#include "game.hpp"
// function 8525
Value w12(const Call& c) { Globals& G = *now_; (void)c;   const bool all6_7102 = truthy(c.fn->held_()[0]); const Value b_7101 = c.fn->held_()[1]; const Value a2_7100 = c.fn->held_()[2];  Value i_7103 = c[0]; 
return ({ const Value t160 = ({ const Value t152 = G.HARD_250; ({ const Value t153[] = {get(i_7103, NM(56), SITE(95))}; invoke(t152, NM(57), SITE(96), t153, uint32_t(1)); }); }); !truthy(t160) ? t160 : (all6_7102 ? Value((({ Value t154 = get(i_7103, NM(7), SITE(97)); less(t154, add(b_7101, Value(260.0)), 0); }) && ({ Value t157 = ({ Value t156 = get(i_7103, NM(7), SITE(98)); add(t156, ({ const Value t155 = get(i_7103, NM(58), SITE(99)); truthy(t155) ? t155 : Value(0.0); })); }); less(t157, Value((num(a2_7100) - 260.0)), 1); }))) : ({ const Value t158 = listed({a2_7100, b_7101}); ({ const Value t159[] = {Value(function(w13, "", 1, {i_7103}, 2))}; invoke(t158, NM(55), SITE(100), t159, uint32_t(1)); }); })); });
}
// function 9353
Value w45(const Call& c) { (void)c;   const double X_7311 = num(c.fn->held_()[0]);  Value t_7320 = c[0]; 
return Value((less(Value(X_7311), add(get(t_7320, NM(95), SITE(332)), Value(5.0)), 1) && (X_7311 < (num(get(t_7320, NM(96), SITE(333))) - 5.0))));
}
// h4 17160
Value f296(double n3_9395, Value sd_9381, Box* g_9385) { Globals& G = *now_; 
return ({ const Value t4258[] = {sd_9381, Value((1740.0 + n3_9395)), g_9385->v}; call(G.hash_224, undefined, t4258, uint32_t(3)); });
}
// lights3 19401
Value f359(Value out10_9773, Value put6_9774, Box* seed2_9420) { Globals& G = *now_; 
Value L3_9775 = get(out10_9773, NM(171), SITE(3097)); Value gap3_9776 = get(get(out10_9773, NM(90), SITE(3098)), NM(72), SITE(3099));
{ Box* x_9777 = box(Value((500.0 + (num(gap3_9776) * (0.3 + (0.5 * num(({ const Value t4957[] = {seed2_9420->v, Value(981.0), get(out10_9773, NM(49), SITE(3100))}; call(G.hash_224, undefined, t4957, uint32_t(3)); })))))))); double k_9778 = 0.0;
for (bool t4956 = false;; t4956 = true) { if (t4956) { x_9777 = box(x_9777->v); (k_9778 = (k_9778 + 1.0));
 } if (!({ Value t4958 = x_9777->v; less(t4958, Value((num(L3_9775) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t4959 = get(out10_9773, NM(440), SITE(3101)); ({ const Value t4960[] = {Value(function(w360, "", 1, {Value(reinterpret_cast<uint64_t>(x_9777), 0)}, 2))}; invoke(t4959, NM(55), SITE(3102), t4960, uint32_t(1)); }); }))) {
{
double long5_9780 = (62.0 + (24.0 * num(({ const Value t4961[] = {seed2_9420->v, Value(982.0), get(out10_9773, NM(49), SITE(3103))}; call(G.hash_224, undefined, t4961, uint32_t(3)); })))); double v_9781 = (num(({ const Value t4962 = get(get(out10_9773, NM(90), SITE(3104)), NM(480), SITE(3105)); truthy(t4962) ? t4962 : Value(13.0); })) * 0.95);
(void)({ const Value t4963[] = {TX(196), x_9777->v, made(SHAPE(62), {Value(k_9778), Value(long5_9780), Value((0.52 + (0.12 * num(({ const Value t4964[] = {seed2_9420->v, Value(983.0), get(out10_9773, NM(49), SITE(3106)), Value(k_9778)}; call(G.hash_224, undefined, t4964, uint32_t(4)); }))))), Value(({ double t4966 = (num(x_9777->v) / v_9781); (t4966 + (6.0 * (num(({ const Value t4965[] = {seed2_9420->v, Value(984.0), get(out10_9773, NM(49), SITE(3107)), Value(k_9778)}; call(G.hash_224, undefined, t4965, uint32_t(4)); })) - 0.5))); }))})}; call(put6_9774, undefined, t4963, uint32_t(3)); });
}
}
(void)(x_9777->v = ({ Value t4968 = x_9777->v; add(t4968, Value((num(gap3_9776) * (0.7 + (0.6 * num(({ const Value t4967[] = {seed2_9420->v, Value(985.0), get(out10_9773, NM(49), SITE(3108)), Value(k_9778)}; call(G.hash_224, undefined, t4967, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// function 19028
Value w383(const Call& c) { (void)c;   Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9858 = c[0]; 
return f362(q2_9858, TX(188), REG_9423);
}
// regionOf 19502
Value f416(Value s2_9956, Box* REG_9423, Box* find2_9460, Box* here3_9459, Box* journeys9_9430, Box* JOURNEYS_9424, Box* seed2_9420, Box* N8_9438, Box* chapters_9432, Box* build9_9456) { 
return element(REG_9423->v, get(f405(s2_9956, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456), NM(89), SITE(3358)));
}
Value w416(const Call& c) { (void)c; Box* REG_9423 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_9460 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_9459 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_9432 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_9456 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f416(c[0], REG_9423, find2_9460, here3_9459, journeys9_9430, JOURNEYS_9424, seed2_9420, N8_9438, chapters_9432, build9_9456)); }
// inside5 22144
Value f505(Value p_10567, Value q2_10568) { 
double a2_10569 = ({ double t6593 = ({ Value t6591 = get(p_10567, NM(77), SITE(4431)); (num(t6591) - num(get(p_10567, NM(182), SITE(4432)))); }); Jmax(t6593, ({ Value t6592 = get(q2_10568, NM(77), SITE(4433)); (num(t6592) - num(get(q2_10568, NM(182), SITE(4434)))); })); }); double b_10570 = ({ Value t6596 = ({ Value t6594 = get(p_10567, NM(77), SITE(4435)); add(t6594, get(p_10567, NM(182), SITE(4436))); }); Jmin(num(t6596), num(({ Value t6595 = get(q2_10568, NM(77), SITE(4437)); add(t6595, get(q2_10568, NM(182), SITE(4438))); }))); });
if ((b_10570 <= a2_10569)) {
return null;
}
double ya_10572 = f506(a2_10569, q2_10568, p_10567); double yb_10573 = f506(b_10570, q2_10568, p_10567); double side7_10574 = (((ya_10572 + yb_10573) >= 0.0) ? 1.0 : (-1.0));
return made(SHAPE(82), {Value((num(({ Value t6597 = get(p_10567, NM(4), SITE(4439)); add(t6597, get(q2_10568, NM(4), SITE(4440))); })) - Jmin((ya_10572 * side7_10574), (yb_10573 * side7_10574)))), Value(side7_10574), Value((b_10570 - a2_10569)), Value(({ Value t6598 = get(q2_10568, NM(77), SITE(4441)); less(t6598, get(p_10567, NM(77), SITE(4442)), 1); }))});
}
// dipped 24754
double f519(double a2_10748, double b_10749, double v_10750, Value gap3_10751) { Globals& G = *now_; if (missing(gap3_10751)) gap3_10751 = Value(0.55); 
if ((a2_10748 < 0.1)) {
return 0.0;
}
double c2_10752 = (b_10749 - (0.05 * a2_10748)); Value w_10753 = add(add(gap3_10751, Value(0.55)), Value((((c2_10752 > 0.0) ? 0.2 : 0.15) * a2_10748))); Value k_10754 = add(add(gap3_10751, Value(1.3)), Value((0.42 * a2_10748))); double e_10755 = ({ double t6981 = (0.76 * std::exp((((-c2_10752) * c2_10752) / (num(w_10753) * num(w_10753))))); (t6981 + (0.24 * std::exp((((-b_10749) * b_10749) / (num(k_10754) * num(k_10754)))))); }); double u_10756 = ((v_10750 + (0.01 * a2_10748)) - (0.1 * num(({ const Value t6982[] = {Value((b_10749 - (0.02 * a2_10748))), Value(0.0), Value((0.1 * a2_10748))}; call(G.clamp4_220, undefined, t6982, uint32_t(3)); }))));
return ({ double t6989 = ({ double t6987 = (e_10755 * ({ double t6985 = (0.64 * num(({ const Value t6983[] = {Value(a2_10748), Value(0.0), Value(2.2)}; call(G.ease_223, undefined, t6983, uint32_t(3)); }))); (t6985 + (0.36 * num(({ const Value t6984[] = {Value(a2_10748), Value(3.0), Value(15.0)}; call(G.ease_223, undefined, t6984, uint32_t(3)); })))); })); (t6987 * std::exp(((-Jmax(0.0, (a2_10748 - 10.0))) / (30.0 + (14.0 * num(({ const Value t6986[] = {Value((b_10749 / a2_10748)), Value(0.0), Value(0.1)}; call(G.ease_223, undefined, t6986, uint32_t(3)); }))))))); }); (t6989 * (1.0 - num(({ const Value t6988[] = {Value(u_10756), Value((-0.03)), Value((0.12 + (0.012 * a2_10748)))}; call(G.ease_223, undefined, t6988, uint32_t(3)); })))); });
}
// function 25288
Value w548(const Call& c) { (void)c;   const Value kit5_10842 = c.fn->held_()[0]; const Value o_10812 = c.fn->held_()[1]; const double R02_10855 = num(c.fn->held_()[2]); const Value skin3_10832 = c.fn->held_()[3]; const Value tint4_10817 = c.fn->held_()[4];   
return f553(kit5_10842, o_10812, R02_10855, skin3_10832, tint4_10817);
}
// function 25291
Value w549(const Call& c) { (void)c;   const Value kit5_10842 = c.fn->held_()[0]; const Value o_10812 = c.fn->held_()[1]; const Value R3_10847 = c.fn->held_()[2]; const Value L3_10848 = c.fn->held_()[3];   
return f554(kit5_10842, get(o_10812, NM(57), SITE(5049)), R3_10847, false, L3_10848);
}
// balls 25948
Value w651(const Call& c) { (void)c;   const Value time_10983 = c.fn->held_()[0]; const Value disc_10980 = c.fn->held_()[1]; const Value S37_10981 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3];   
{ double i_11046 = 0.0;
for (; (i_11046 < 3.0); (i_11046 = (i_11046 + 1.0))) {
{
double u_11047 = Jmod(({ double t8194 = (num(time_10983) * 1.25); (t8194 + (i_11046 / 3.0)); }), 1.0);
(void)({ const Value t8195[] = {add(add(element(S37_10981, 0.0), Value(0.14)), Value((0.2 * u_11047))), Value(((num(element(S37_10981, 1.0)) - 0.1) + (((4.0 * u_11047) * (1.0 - u_11047)) * 0.75))), Value(0.045), ({ const Value t8196[] = {({ Value t8197 = listed({TX(388), TX(389), TX(440)}); element(t8197, i_11046); })}; call(tint4_10976, undefined, t8196, uint32_t(1)); }), Value(false)}; call(disc_10980, undefined, t8195, uint32_t(5)); });
}
} }
return undefined;
}
// function 27883
Value w706(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_11612 = c.fn->held_()[0];  Value h4_11621 = c[0]; 
return ({ const Value t10538[] = {base10_11612, h4_11621, Value(0.75)}; call(G.blend3_880, undefined, t10538, uint32_t(3)); });
}
// function 28130
Value w721(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_11640 = c.fn->held_()[0]; Box* A3_11670 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_11642 = c.fn->held_()[2]; Box* c2_11635 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_11648 = c.fn->held_()[4]; const Value base10_11645 = c.fn->held_()[5]; const Value m0_11638 = c.fn->held_()[6]; const Value skin3_11653 = c.fn->held_()[7]; const Value near13_11647 = c.fn->held_()[8];   
if (truthy(get(q2_11640, NM(778), SITE(6942)))) {
{
(void)({ Value t10843 = c2_11635->v; ({ const double t10842 = ({ Value t10841 = A3_11670->v; (num(t10841) * num(get(K_11642, NM(187), SITE(6943)))); }); set(t10843, NM(45), Value(t10842), SITE(6944)); t10842; }); });
(void)({ Value t10845 = c2_11635->v; ({ const Value t10844 = get(K_11642, NM(48), SITE(6945)); set(t10845, NM(158), t10844, SITE(6946)); t10844; }); });
(void)({ Value t10847 = c2_11635->v; ({ const double t10846 = (num(get(K_11642, NM(829), SITE(6947))) * 2.0); set(t10847, NM(162), Value(t10846), SITE(6948)); t10846; }); });
if (truthy(fine_11648)) {
{
(void)({ const Value t10848 = c2_11635->v; ({ const Value t10849[] = {get(q2_11640, NM(90), SITE(6949))}; invoke(t10848, NM(163), SITE(6950), t10849, uint32_t(1)); }); });
(void)({ const Value t10850 = c2_11635->v; ({ const Value t10851[] = {get(q2_11640, NM(200), SITE(6951))}; invoke(t10850, NM(163), SITE(6952), t10851, uint32_t(1)); }); });
}
}
(void)({ Value t10853 = c2_11635->v; ({ const Value t10852 = A3_11670->v; set(t10853, NM(45), t10852, SITE(6953)); t10852; }); });
(void)({ const Value t10854 = base10_11645; set(c2_11635->v, NM(25), t10854, SITE(6954)); t10854; });
(void)({ const Value t10855 = c2_11635->v; ({ const Value t10856[] = {get(q2_11640, NM(200), SITE(6955))}; invoke(t10855, NM(161), SITE(6956), t10856, uint32_t(1)); }); });
(void)({ Value t10859 = c2_11635->v; ({ const Value t10858 = ({ const Value t10857[] = {base10_11645, TX(584), Value(0.2)}; call(G.blend3_880, undefined, t10857, uint32_t(3)); }); set(t10859, NM(25), t10858, SITE(6957)); t10858; }); });
(void)({ const Value t10860 = c2_11635->v; ({ const Value t10861[] = {get(q2_11640, NM(90), SITE(6958))}; invoke(t10860, NM(161), SITE(6959), t10861, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_11648)) {
{
(void)({ Value t10864 = c2_11635->v; ({ const double t10863 = ({ Value t10862 = A3_11670->v; (num(t10862) * num(get(K_11642, NM(187), SITE(6960)))); }); set(t10864, NM(45), Value(t10863), SITE(6961)); t10863; }); });
(void)({ Value t10866 = c2_11635->v; ({ const Value t10865 = get(K_11642, NM(48), SITE(6962)); set(t10866, NM(158), t10865, SITE(6963)); t10865; }); });
(void)({ Value t10868 = c2_11635->v; ({ const double t10867 = (num(get(K_11642, NM(829), SITE(6964))) * 2.0); set(t10868, NM(162), Value(t10867), SITE(6965)); t10867; }); });
(void)({ const Value t10869 = c2_11635->v; ({ const Value t10870[] = {get(q2_11640, NM(200), SITE(6966))}; invoke(t10869, NM(163), SITE(6967), t10870, uint32_t(1)); }); });
(void)({ Value t10872 = c2_11635->v; ({ const Value t10871 = A3_11670->v; set(t10872, NM(45), t10871, SITE(6968)); t10871; }); });
}
}
(void)({ const Value t10873 = base10_11645; set(c2_11635->v, NM(25), t10873, SITE(6969)); t10873; });
(void)({ const Value t10874 = c2_11635->v; ({ const Value t10875[] = {get(q2_11640, NM(200), SITE(6970))}; invoke(t10874, NM(161), SITE(6971), t10875, uint32_t(1)); }); });
}
}
if ((!truthy(fine_11648) && less(m0_11638, Value(5.0), 1))) {
{
(void)({ const Value t10876 = skin3_11653; set(c2_11635->v, NM(25), t10876, SITE(6972)); t10876; });
(void)({ const Value t10877 = c2_11635->v; ({ const Value t10878[] = {get(q2_11640, NM(283), SITE(6973))}; invoke(t10877, NM(161), SITE(6974), t10878, uint32_t(1)); }); });
}
}
if (truthy(fine_11648)) {
{
if (!truthy(get(q2_11640, NM(778), SITE(6975)))) {
{
(void)({ const Value t10879 = c2_11635->v; invoke(t10879, NM(159), SITE(6976), nullptr, uint32_t(0)); });
(void)({ const Value t10880[] = {c2_11635->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace_927, undefined, t10880, uint32_t(2)); });
(void)({ const Value t10881 = K_11642; ({ const Value t10882[] = {({ const Value t10883[] = {base10_11645, TX(584), Value(0.28)}; call(G.blend3_880, undefined, t10883, uint32_t(3)); })}; invoke(t10881, NM(161), SITE(6977), t10882, uint32_t(1)); }); });
}
}
(void)({ const Value t10884 = skin3_11653; set(c2_11635->v, NM(25), t10884, SITE(6978)); t10884; });
(void)({ const Value t10885 = c2_11635->v; ({ const Value t10886[] = {get(q2_11640, NM(283), SITE(6979))}; invoke(t10885, NM(161), SITE(6980), t10886, uint32_t(1)); }); });
(void)({ const Value t10887 = c2_11635->v; invoke(t10887, NM(159), SITE(6981), nullptr, uint32_t(0)); });
(void)({ const Value t10888 = c2_11635->v; ({ const Value t10889[] = {Value(0.052), Value(0.124)}; invoke(t10888, NM(166), SITE(6982), t10889, uint32_t(2)); }); });
(void)({ const Value t10890 = c2_11635->v; ({ const Value t10891[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t10890, NM(212), SITE(6983), t10891, uint32_t(4)); }); });
(void)({ const Value t10892 = K_11642; ({ const Value t10893[] = {({ const Value t10894[] = {base10_11645, TX(445), Value(0.5)}; call(G.blend3_880, undefined, t10894, uint32_t(3)); }), Value(0.011)}; invoke(t10892, NM(307), SITE(6984), t10893, uint32_t(2)); }); });
}
}
(void)({ Value t10896 = c2_11635->v; ({ const Value t10895 = A3_11670->v; set(t10896, NM(45), t10895, SITE(6985)); t10895; }); });
double ex_11718 = (truthy(get(q2_11640, NM(778), SITE(6986))) ? (-0.012) : (-0.006)); double ey_11719 = (truthy(get(q2_11640, NM(778), SITE(6987))) ? 0.082 : 0.078); double er_11720 = (truthy(get(q2_11640, NM(778), SITE(6988))) ? 0.019 : 0.026);
if (truthy(fine_11648)) {
{
(void)({ const Value t10897 = c2_11635->v; invoke(t10897, NM(159), SITE(6989), nullptr, uint32_t(0)); });
(void)({ const Value t10898 = c2_11635->v; ({ const Value t10899[] = {Value(ex_11718), Value(ey_11719), Value((er_11720 * 0.82)), Value(er_11720), Value(0.25), Value(0.0), Value(G.TAU17_917)}; invoke(t10898, NM(160), SITE(6990), t10899, uint32_t(7)); }); });
(void)({ const Value t10900 = K_11642; ({ const Value t10901[] = {(truthy(get(q2_11640, NM(778), SITE(6991))) ? ({ const Value t10902[] = {base10_11645, TX(585), Value(0.3)}; call(G.blend3_880, undefined, t10902, uint32_t(3)); }) : ({ const Value t10903[] = {skin3_11653, base10_11645, Value(0.25)}; call(G.blend3_880, undefined, t10903, uint32_t(3)); }))}; invoke(t10900, NM(161), SITE(6992), t10901, uint32_t(1)); }); });
}
}
if (truthy(near13_11647)) {
{
(void)({ const Value t10904 = K_11642; ({ const Value t10905[] = {TX(586), get(K_11642, NM(829), SITE(6993))}; invoke(t10904, NM(307), SITE(6994), t10905, uint32_t(2)); }); });
(void)({ const Value t10906 = c2_11635->v; invoke(t10906, NM(159), SITE(6995), nullptr, uint32_t(0)); });
(void)({ const Value t10907 = c2_11635->v; ({ const Value t10908[] = {Value((ex_11718 + 0.003)), Value((ey_11719 - 0.002)), Value((er_11720 * 0.42)), Value((er_11720 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU17_917)}; invoke(t10907, NM(160), SITE(6996), t10908, uint32_t(7)); }); });
(void)({ const Value t10909 = K_11642; ({ const Value t10910[] = {({ const Value t10911[] = {skin3_11653, TX(587), Value(0.4)}; call(G.blend3_880, undefined, t10911, uint32_t(3)); })}; invoke(t10909, NM(161), SITE(6997), t10910, uint32_t(1)); }); });
}
}
return undefined;
}
// at22 28390
Value f729(double X_11794, double Y_11795, Value N8_11760, double turn5_11761) { Globals& G = *now_; 
return listed({Value(({ Value t11223 = ({ Value t11221 = element(N8_11760, 0.0); add(t11221, Value((X_11794 * num(({ const Value t11220[] = {Value(turn5_11761)}; call(G.cos4_919, undefined, t11220, uint32_t(1)); }))))); }); (num(t11223) - (Y_11795 * num(({ const Value t11222[] = {Value(turn5_11761)}; call(G.sin4_918, undefined, t11222, uint32_t(1)); })))); })), ({ Value t11227 = ({ Value t11225 = element(N8_11760, 1.0); add(t11225, Value((X_11794 * num(({ const Value t11224[] = {Value(turn5_11761)}; call(G.sin4_918, undefined, t11224, uint32_t(1)); }))))); }); add(t11227, Value((Y_11795 * num(({ const Value t11226[] = {Value(turn5_11761)}; call(G.cos4_919, undefined, t11226, uint32_t(1)); }))))); })});
}
// side7 29559
Value f762(double s3_12130, Value R3_12110, Value D9_12114) { Globals& G = *now_; 
Value e_12131 = Value(0.0);
for (Walk t12095(get(R3_12110, NM(269), SITE(7768))); t12095.next();) { const Value t12096 = listOf(t12095.now()); Value x2_12132 = element(t12096, 0.0); Value w_12133 = element(t12096, 2.0);
if (((s3_12130 < 0.0) ? less(x2_12132, D9_12114, 0) : less(add(x2_12132, w_12133), D9_12114, 1))) {
(void)(e_12131 = ({ const Value t12097[] = {e_12131, Value(((s3_12130 < 0.0) ? (num(D9_12114) - num(x2_12132)) : (num(add(x2_12132, w_12133)) - num(D9_12114))))}; call(G.max6_1041, undefined, t12097, uint32_t(2)); }));
}
}
return e_12131;
}
// function 30280
Value w830(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12495 = c.fn->held_()[0]; const Value K_12480 = c.fn->held_()[1]; const Value i_12481 = c.fn->held_()[2]; const Value B12_12508 = c.fn->held_()[3]; const Value T4_12498 = c.fn->held_()[4]; const double x_12509 = num(c.fn->held_()[5]);   
return ({ const Value t12951 = ({ const Value t12950 = get(look7_12495, NM(477), SITE(8297)); truthy(t12950) ? t12950 : G.price_6043; }); ({ const Value t12952[] = {K_12480, i_12481, B12_12508, T4_12498, Value(x_12509)}; call(t12951, undefined, t12952, uint32_t(5)); }); });
}
// tint4 30828
Value f838(Value q2_12562, Value K_12538) { Globals& G = *now_; 
return ({ const Value t13108 = K_12538; ({ const Value t13109[] = {({ const Value t13110 = K_12538; ({ const Value t13111[] = {({ const Value t13112 = K_12538; ({ const Value t13113[] = {({ const Value t13114 = get(K_12538, NM(171), SITE(8417)); ({ const Value t13115[] = {({ const Value t13116[] = {q2_12562}; call(G.hx3_1054, undefined, t13116, uint32_t(1)); })}; invoke(t13114, NM(267), SITE(8418), t13115, uint32_t(1)); }); }), get(get(K_12538, NM(171), SITE(8419)), NM(78), SITE(8420)), Value((0.25 * num(get(get(K_12538, NM(171), SITE(8421)), NM(203), SITE(8422)))))}; invoke(t13112, NM(234), SITE(8423), t13113, uint32_t(3)); }); }), ({ const Value t13117[] = {({ const Value t13118[] = {q2_12562}; call(G.hx3_1054, undefined, t13118, uint32_t(1)); })}; call(G.lampOn_1057, undefined, t13117, uint32_t(1)); }), Value((0.8 * num(get(get(K_12538, NM(171), SITE(8424)), NM(203), SITE(8425)))))}; invoke(t13110, NM(234), SITE(8426), t13111, uint32_t(3)); }); })}; invoke(t13108, NM(233), SITE(8427), t13109, uint32_t(1)); }); });
}
Value w838(const Call& c) { (void)c; const Value K_12538 = c.fn->held_()[0]; return Value(f838(c[0], K_12538)); }
// police 32586
static Sleeper g1093(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13260 = c[0]; Value x_13261 = c[1]; Value t16445 = c[2]; if (t16445.undef()) t16445 = Value(false); Value loud_13262 = t16445; 
double s2_13263 = (truthy(loud_13262) ? ({ ({ const Value t16446 = S37_13260; ({ const Value t16447[] = {TX(737), Value((-8.0)), made(SHAPE(197), {Value((num(element(get(S37_13260, NM(322), SITE(10538)), 0.0)) - 20.0)), Value(23.0)})}; invoke(t16446, NM(900), SITE(10539), t16447, uint32_t(3)); }); }); (0.0); }) : 0.0);
(void)({ s2_13263; undefined; });
Value v_13264 = (co_await Each{({ const Value t16448 = S37_13260; ({ const Value t16449[] = {made(SHAPE(214), {TX(932), ({ const Value t16451 = ({ Value t16450 = G.COPS_1098; element(t16450, get(get(S37_13260, NM(937), SITE(10540)), NM(78), SITE(10541))); }); truthy(t16451) ? t16451 : TX(310); }), x_13261, loud_13262})}; invoke(t16448, NM(928), SITE(10542), t16449, uint32_t(1)); }); })});
if (!truthy(v_13264)) {
co_return null;
}
(void)({ const Value t16454 = ({ const Value t16453 = loud_13262; !truthy(t16453) ? t16453 : ({ const Value t16452[] = {S37_13260, TX(1062), v_13264, made(SHAPE(215), {Value(1.5)})}; call(G.ride2_1111, undefined, t16452, uint32_t(4)); }); }); set(v_13264, NM(72), t16454, SITE(10543)); t16454; });
co_return v_13264;
}
Value w1093(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1093(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33128
Value w1170(const Call& c) { (void)c;   const Value outside5_13412 = c.fn->held_()[0];   
return get(outside5_13412, NM(858), SITE(11412));
}
// trip 33823
static Sleeper g1242(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13587 = c[0]; Value kind3_13588 = c[1]; 
Value me_13589 = get(S37_13587, NM(844), SITE(12387)); Value z_13590 = ({ Value t19129 = get(me_13589, NM(108), SITE(12388)); add(t19129, Value((truthy(({ const Value t19127 = G.RIGHT_1112; ({ const Value t19128[] = {get(get(S37_13587, NM(937), SITE(12389)), NM(78), SITE(12390))}; invoke(t19127, NM(277), SITE(12391), t19128, uint32_t(1)); }); })) ? (-1.3) : 1.3))); }); Value x_13591 = add(get(me_13589, NM(7), SITE(12392)), Value(0.25));
(void)({ const Value t19130 = S37_13587; ({ const Value t19131[] = {TX(1127), Value((-13.0)), me_13589}; invoke(t19130, NM(900), SITE(12393), t19131, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19132 = S37_13587; ({ const Value t19133[] = {Value(0.75)}; invoke(t19132, NM(854), SITE(12394), t19133, uint32_t(1)); }); })});
Value a2_13592 = ({ const Value t19137 = ({ const Value t19134 = S37_13587; ({ const Value t19135[] = {({ Obj* t19136 = object(2); copyInto(t19136, G.DRIVER_1078); t19136->put(NM(56), TX(633)); Value{t19136}; }), x_13591, z_13590}; invoke(t19134, NM(448), SITE(12395), t19135, uint32_t(3)); }); }); set(S37_13587, NM(95), t19137, SITE(12396)); t19137; });
(void)({ const double t19138 = 1.0; set(a2_13592, NM(114), Value(t19138), SITE(12397)); t19138; });
(void)({ const Value t19139 = S37_13587; ({ const Value t19140[] = {TX(1066), Value((-13.0)), me_13589, Value(0.7)}; invoke(t19139, NM(900), SITE(12398), t19140, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19141 = S37_13587; ({ const Value t19142[] = {Value(1.0)}; invoke(t19141, NM(854), SITE(12399), t19142, uint32_t(1)); }); })});
if (equal(kind3_13588, TX(1163))) {
{
(void)(co_await Each{({ const Value t19143 = a2_13592; ({ const Value t19144[] = {get(G.WC_1083, NM(859), SITE(12400)), get(G.Z_1125, NM(341), SITE(12401))}; invoke(t19143, NM(916), SITE(12402), t19144, uint32_t(2)); }); })});
(void)({ const Value t19145 = S37_13587; ({ const Value t19146[] = {TX(1127), Value((-22.0)), a2_13592}; invoke(t19145, NM(900), SITE(12403), t19146, uint32_t(3)); }); });
(void)({ const bool t19147 = true; set(a2_13592, NM(950), Value(t19147), SITE(12404)); t19147; });
(void)({ const Value t19148 = S37_13587; ({ const Value t19149[] = {TX(1164), Value((-24.0)), made(SHAPE(197), {get(G.WC_1083, NM(859), SITE(12405)), Value(25.0)}), Value(9.0)}; invoke(t19148, NM(900), SITE(12406), t19149, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19150 = S37_13587; ({ const Value t19151[] = {({ const Value t19152 = S37_13587; ({ const Value t19153[] = {Value(15.0), Value(26.0)}; invoke(t19152, NM(115), SITE(12407), t19153, uint32_t(2)); }); })}; invoke(t19150, NM(854), SITE(12408), t19151, uint32_t(1)); }); })});
(void)({ const Value t19154 = S37_13587; ({ const Value t19155[] = {TX(1165), Value((-20.0)), a2_13592}; invoke(t19154, NM(900), SITE(12409), t19155, uint32_t(3)); }); });
(void)({ const bool t19156 = false; set(a2_13592, NM(950), Value(t19156), SITE(12410)); t19156; });
(void)(co_await Each{({ const Value t19157 = a2_13592; ({ const Value t19158[] = {TX(686), Value(1.8), made(SHAPE(183), {Value((-1.0))})}; invoke(t19157, NM(920), SITE(12411), t19158, uint32_t(3)); }); })});
}
} else {
{
Value T4_13593 = ({ const Value t19159 = get(S37_13587, NM(871), SITE(12412)); ({ const Value t19160[] = {S37_13587, x_13591}; invoke(t19159, NM(957), SITE(12413), t19160, uint32_t(2)); }); }); Value left_13594 = (truthy(T4_13593) ? Value(({ Value t19161 = get(a2_13592, NM(7), SITE(12414)); less(t19161, get(T4_13593, NM(7), SITE(12415)), 0); })) : Value(1.0)); Value X_13595 = (truthy(T4_13593) ? ({ Value t19162 = get(T4_13593, NM(7), SITE(12416)); add(t19162, Value((truthy(left_13594) ? (-G.SEAT_1081) : G.SEAT_1081))); }) : get(a2_13592, NM(7), SITE(12417))); Value back5_13596 = Value(function(w1243, "back5", 0, {S37_13587}, 2));
(void)(co_await Each{({ const Value t19163 = a2_13592; ({ const Value t19164[] = {X_13595, Value((G.TZ_1082 - 0.04)), made(SHAPE(246), {back5_13596})}; invoke(t19163, NM(916), SITE(12418), t19164, uint32_t(3)); }); })});
if (!truthy(get(S37_13587, NM(533), SITE(12419)))) {
{
(void)({ const double t19165 = (truthy(left_13594) ? 1.0 : (-1.0)); set(a2_13592, NM(114), Value(t19165), SITE(12420)); t19165; });

(void)({ const Value t19167 = ({ const Value t19166 = (truthy(T4_13593) ? TX(866) : TX(629)); set(a2_13592, NM(113), t19166, SITE(12421)); t19166; }); set(a2_13592, NM(458), t19167, SITE(12422)); t19167; });
(void)({ const bool t19168 = true; set(S37_13587, NM(958), Value(t19168), SITE(12423)); t19168; });
Value cup4_13598 = ({ const Value t19169 = S37_13587; ({ const Value t19170[] = {TX(623), (truthy(T4_13593) ? ({ Value t19171 = get(T4_13593, NM(7), SITE(12424)); add(t19171, Value((truthy(left_13594) ? (-0.2) : 0.2))); }) : add(get(a2_13592, NM(7), SITE(12425)), Value(0.4))), Value((G.TZ_1082 - 0.06)), made(SHAPE(247), {Value((truthy(T4_13593) ? 0.77 : 0.0))})}; invoke(t19169, NM(925), SITE(12426), t19170, uint32_t(4)); }); });
if (truthy(T4_13593)) {
{
(void)(co_await Each{f1244(TX(866), Value(3.0), undefined, S37_13587, a2_13592)});
while (!truthy(get(S37_13587, NM(533), SITE(12427)))) {
{
Value t_13603 = get(S37_13587, NM(122), SITE(12428)); Value L3_13604 = listed({TX(866), TX(866), TX(1009), TX(1009), TX(1166), TX(1010), TX(866), (less(t_13603, Value(110.0), 1) ? TX(1011) : TX(866)), (less(t_13603, Value(200.0), 1) ? TX(1011) : TX(1009))}); Value p_13605 = ({ const Value t19172 = S37_13587; ({ const Value t19173[] = {L3_13604}; invoke(t19172, NM(917), SITE(12429), t19173, uint32_t(1)); }); });
(void)({ const bool t19174 = equal(p_13605, TX(1009)); set(cup4_13598, NM(950), Value(t19174), SITE(12430)); t19174; });
(void)(co_await Each{({ Value t19179 = (equal(p_13605, TX(1011)) ? ({ const Value t19175 = S37_13587; ({ const Value t19176[] = {Value(18.0), Value(40.0)}; invoke(t19175, NM(115), SITE(12431), t19176, uint32_t(2)); }); }) : ({ const Value t19177 = S37_13587; ({ const Value t19178[] = {Value(5.0), Value(12.0)}; invoke(t19177, NM(115), SITE(12432), t19178, uint32_t(2)); }); })); f1244(p_13605, t19179, made(SHAPE(107), {(equal(p_13605, TX(1009)) ? TX(623) : (equal(p_13605, TX(1166)) ? TX(676) : (equal(p_13605, TX(1010)) ? TX(59) : ({ 0.0; undefined; })))), (equal(p_13605, TX(1166)) ? TX(1167) : ({ 0.0; undefined; }))}), S37_13587, a2_13592); })});
(void)({ const bool t19180 = false; set(cup4_13598, NM(950), Value(t19180), SITE(12433)); t19180; });
}
}
}
} else {
while (!truthy(get(S37_13587, NM(533), SITE(12434)))) {
(void)(co_await Each{f1244(TX(629), Value(8.0), undefined, S37_13587, a2_13592)});
}
}
(void)({ const bool t19181 = true; set(cup4_13598, NM(926), Value(t19181), SITE(12435)); t19181; });
(void)({ const double t19182 = 0.0; set(a2_13592, NM(458), Value(t19182), SITE(12436)); t19182; });
(void)({ const Value t19183 = TX(61); set(a2_13592, NM(113), t19183, SITE(12437)); t19183; });
(void)({ const bool t19184 = false; set(S37_13587, NM(958), Value(t19184), SITE(12438)); t19184; });
(void)(co_await Each{({ const Value t19185 = a2_13592; ({ const Value t19186[] = {TX(730), Value(1.9)}; invoke(t19185, NM(920), SITE(12439), t19186, uint32_t(2)); }); })});
}
}
}
}
(void)({ const bool t19187 = true; set(S37_13587, NM(959), Value(t19187), SITE(12440)); t19187; });
(void)(co_await Each{({ const Value t19188 = a2_13592; ({ const Value t19189[] = {x_13591, z_13590}; invoke(t19188, NM(916), SITE(12441), t19189, uint32_t(2)); }); })});
(void)({ const double t19190 = 1.0; set(a2_13592, NM(114), Value(t19190), SITE(12442)); t19190; });
(void)({ const Value t19191 = S37_13587; ({ const Value t19192[] = {TX(1127), Value((-13.0)), me_13589}; invoke(t19191, NM(900), SITE(12443), t19192, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19193 = S37_13587; ({ const Value t19194[] = {Value(0.8)}; invoke(t19193, NM(854), SITE(12444), t19194, uint32_t(1)); }); })});
(void)({ const bool t19195 = true; set(a2_13592, NM(926), Value(t19195), SITE(12445)); t19195; });
(void)({ const Value t19196 = S37_13587; ({ const Value t19197[] = {TX(1066), Value((-12.0)), me_13589, Value(0.15)}; invoke(t19196, NM(900), SITE(12446), t19197, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19198 = S37_13587; ({ const Value t19199[] = {Value(0.5)}; invoke(t19198, NM(854), SITE(12447), t19199, uint32_t(1)); }); })});
co_return undefined;
}
Value w1242(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1242(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// resting 33947
Value f1247(Value P14_13609) { Globals& G = *now_; 
Value R3_13610 = made(SHAPE(248), {TX(41)}); Value HOT3_13611 = listed({TX(34), TX(33), TX(53), TX(70)}); Value EU_13612 = listed({TX(35), TX(42)});
(void)({ const Value t19222[] = {TX(1168), Value(0.0), ({ Obj* t19223 = object(3); copyInto(t19223, R3_13610); t19223->put(NM(899), TX(663)); t19223->put(NM(104), Value(5.0)); Value{t19223}; }), ({ const Value t19224[] = {made(SHAPE(249), {listed({TX(672), TX(886), TX(944), TX(721), TX(718)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1115, undefined, t19224, uint32_t(1)); })}; call(P14_13609, undefined, t19222, uint32_t(4)); });
(void)({ const Value t19225[] = {TX(1169), Value(0.0), ({ Obj* t19226 = object(3); copyInto(t19226, R3_13610); t19226->put(NM(899), TX(663)); t19226->put(NM(104), Value(3.0)); Value{t19226}; }), ({ const Value t19227[] = {made(SHAPE(250), {listed({TX(39), TX(671), TX(672), TX(886)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0), Value(9.0)})})}; call(G.meal_1115, undefined, t19227, uint32_t(1)); })}; call(P14_13609, undefined, t19225, uint32_t(4)); });
(void)({ const Value t19228[] = {TX(1170), Value(0.0), ({ Obj* t19229 = object(3); copyInto(t19229, R3_13610); t19229->put(NM(899), TX(663)); t19229->put(NM(104), Value(0.0)); Value{t19229}; }), ({ const Value t19230[] = {made(SHAPE(251), {listed({TX(689), TX(679)}), listed({Value(1.0), Value(1.0), Value(2.0)}), TX(9)})}; call(G.meal_1115, undefined, t19230, uint32_t(1)); })}; call(P14_13609, undefined, t19228, uint32_t(4)); });
(void)({ const Value t19231[] = {TX(1171), Value(0.0), ({ Obj* t19232 = object(3); copyInto(t19232, R3_13610); t19232->put(NM(899), TX(663)); t19232->put(NM(104), Value(0.0)); Value{t19232}; }), ({ const Value t19233[] = {made(SHAPE(250), {listed({TX(679), TX(987)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)})})}; call(G.meal_1115, undefined, t19233, uint32_t(1)); })}; call(P14_13609, undefined, t19231, uint32_t(4)); });
(void)({ const Value t19234[] = {TX(1172), Value(0.0), ({ Obj* t19235 = object(3); copyInto(t19235, R3_13610); t19235->put(NM(899), TX(663)); t19235->put(NM(104), Value(12.0)); Value{t19235}; }), ({ const Value t19236[] = {made(SHAPE(252), {listed({TX(943)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1009), TX(694)}), listed({TX(1009), TX(623)}), listed({TX(1166), TX(676), TX(1167)})})})}; call(G.meal_1115, undefined, t19236, uint32_t(1)); })}; call(P14_13609, undefined, t19234, uint32_t(4)); });
(void)({ const Value t19237[] = {TX(1173), Value(0.0), ({ Obj* t19238 = object(3); copyInto(t19238, R3_13610); t19238->put(NM(899), TX(663)); t19238->put(NM(104), Value(10.0)); Value{t19238}; }), ({ const Value t19239[] = {made(SHAPE(252), {listed({TX(718)}), listed({Value(2.0), Value(3.0), Value(4.0)}), listed({listed({TX(1166), TX(676), TX(1167)}), listed({TX(1009), TX(694)}), listed({TX(866), TX(59)})})})}; call(G.meal_1115, undefined, t19239, uint32_t(1)); })}; call(P14_13609, undefined, t19237, uint32_t(4)); });
(void)({ const Value t19240[] = {TX(1174), Value(1.0), ({ Obj* t19241 = object(3); copyInto(t19241, R3_13610); t19241->put(NM(899), TX(663)); t19241->put(NM(104), Value(10.0)); Value{t19241}; }), ({ const Value t19242[] = {made(SHAPE(253), {listed({TX(39), TX(671), TX(672)}), listed({Value(4.0)}), listed({Value(7.0), Value(9.0)}), listed({listed({TX(1010), TX(693)}), listed({TX(866), TX(693)}), listed({TX(866), ({ 0.0; undefined; })})}), Value(function(w1248, "each", 2, {}, 0))})}; call(G.meal_1115, undefined, t19242, uint32_t(1)); })}; call(P14_13609, undefined, t19240, uint32_t(4)); });
(void)({ const Value t19243[] = {TX(1175), Value(0.0), ({ Obj* t19244 = object(3); copyInto(t19244, R3_13610); t19244->put(NM(899), TX(663)); t19244->put(NM(104), Value(4.0)); Value{t19244}; }), ({ const Value t19245[] = {made(SHAPE(254), {listed({Value(1.0), Value(2.0)}), Value(function(w1249, "each", 3, {}, 0))})}; call(G.meal_1115, undefined, t19245, uint32_t(1)); })}; call(P14_13609, undefined, t19243, uint32_t(4)); });
(void)({ const Value t19246[] = {TX(1176), Value(0.0), ({ Obj* t19247 = object(4); copyInto(t19247, R3_13610); t19247->put(NM(899), TX(662)); t19247->put(NM(902), Value(1.0)); t19247->put(NM(488), Value(true)); Value{t19247}; }), Value(function(w1253, "", 1, {}, 0))}; call(P14_13609, undefined, t19246, uint32_t(4)); });
(void)({ const Value t19248[] = {TX(1177), Value(0.0), ({ Obj* t19249 = object(5); copyInto(t19249, R3_13610); t19249->put(NM(899), TX(699)); t19249->put(NM(902), Value(1.0)); t19249->put(NM(488), Value(true)); t19249->put(NM(905), Value(function(w1254, "when", 2, {}, 2))); Value{t19249}; }), Value(function(w1255, "", 1, {}, 0))}; call(P14_13609, undefined, t19248, uint32_t(4)); });
(void)({ const Value t19250[] = {TX(1178), Value(0.0), ({ Obj* t19251 = object(4); copyInto(t19251, R3_13610); t19251->put(NM(899), TX(699)); t19251->put(NM(4), Value(3.0)); t19251->put(NM(104), Value(9.0)); Value{t19251}; }), Value(function(w1256, "", 1, {}, 0))}; call(P14_13609, undefined, t19250, uint32_t(4)); });
(void)({ const Value t19252[] = {TX(1179), Value(0.0), ({ Obj* t19253 = object(4); copyInto(t19253, R3_13610); t19253->put(NM(963), get(G.WC_1083, NM(96), SITE(12464))); t19253->put(NM(899), TX(62)); t19253->put(NM(902), Value(1.0)); Value{t19253}; }), Value(function(w1258, "", 1, {}, 0))}; call(P14_13609, undefined, t19252, uint32_t(4)); });
(void)({ const Value t19254[] = {TX(1180), Value(0.0), ({ Obj* t19255 = object(5); copyInto(t19255, R3_13610); t19255->put(NM(963), Value((num(get(G.WC_1083, NM(859), SITE(12465))) - 2.0))); t19255->put(NM(899), TX(62)); t19255->put(NM(902), Value(1.0)); t19255->put(NM(488), Value(true)); Value{t19255}; }), Value(function(w1259, "", 1, {}, 0))}; call(P14_13609, undefined, t19254, uint32_t(4)); });
(void)({ const Value t19256[] = {TX(1181), Value(0.0), ({ Obj* t19257 = object(5); copyInto(t19257, R3_13610); t19257->put(NM(963), get(G.WC_1083, NM(859), SITE(12466))); t19257->put(NM(899), TX(62)); t19257->put(NM(902), Value(1.0)); t19257->put(NM(488), Value(true)); Value{t19257}; }), Value(function(w1264, "", 1, {}, 0))}; call(P14_13609, undefined, t19256, uint32_t(4)); });
(void)({ const Value t19258[] = {TX(1182), Value(2.0), ({ Obj* t19259 = object(5); copyInto(t19259, R3_13610); t19259->put(NM(963), get(G.WC_1083, NM(859), SITE(12467))); t19259->put(NM(899), TX(62)); t19259->put(NM(902), Value(1.0)); t19259->put(NM(488), Value(true)); Value{t19259}; }), Value(function(w1265, "", 1, {}, 0))}; call(P14_13609, undefined, t19258, uint32_t(4)); });
(void)({ const Value t19260[] = {TX(1183), Value(0.0), ({ Obj* t19261 = object(5); copyInto(t19261, R3_13610); t19261->put(NM(963), Value(G.BOARD_1086)); t19261->put(NM(899), TX(62)); t19261->put(NM(902), Value(1.0)); t19261->put(NM(488), Value(true)); Value{t19261}; }), Value(function(w1266, "", 1, {}, 0))}; call(P14_13609, undefined, t19260, uint32_t(4)); });
(void)({ const Value t19262[] = {TX(1184), Value(0.0), ({ Obj* t19263 = object(5); copyInto(t19263, R3_13610); t19263->put(NM(963), Value(G.SCOPE_1087)); t19263->put(NM(899), TX(662)); t19263->put(NM(902), Value(1.0)); t19263->put(NM(948), listed({TX(55)})); Value{t19263}; }), Value(function(w1272, "", 1, {}, 0))}; call(P14_13609, undefined, t19262, uint32_t(4)); });
(void)({ const Value t19264[] = {TX(1185), Value(0.0), ({ Obj* t19265 = object(3); copyInto(t19265, R3_13610); t19265->put(NM(899), TX(662)); t19265->put(NM(4), Value(3.0)); Value{t19265}; }), Value(function(w1273, "", 1, {}, 0))}; call(P14_13609, undefined, t19264, uint32_t(4)); });
(void)({ const Value t19266[] = {TX(1186), Value(0.0), ({ Obj* t19267 = object(4); copyInto(t19267, R3_13610); t19267->put(NM(899), listed({TX(662), TX(669)})); t19267->put(NM(4), Value(3.4)); t19267->put(NM(104), Value(15.0)); Value{t19267}; }), Value(function(w1275, "", 1, {}, 0))}; call(P14_13609, undefined, t19266, uint32_t(4)); });
(void)({ const Value t19268[] = {TX(1187), Value(0.0), ({ Obj* t19269 = object(4); copyInto(t19269, R3_13610); t19269->put(NM(899), TX(662)); t19269->put(NM(4), Value(4.4)); t19269->put(NM(104), Value(7.0)); Value{t19269}; }), Value(function(w1276, "", 1, {}, 0))}; call(P14_13609, undefined, t19268, uint32_t(4)); });
(void)({ const Value t19270[] = {TX(1188), Value(0.0), ({ Obj* t19271 = object(4); copyInto(t19271, R3_13610); t19271->put(NM(899), TX(662)); t19271->put(NM(4), Value(7.0)); t19271->put(NM(104), Value(8.0)); Value{t19271}; }), Value(function(w1282, "", 1, {}, 0))}; call(P14_13609, undefined, t19270, uint32_t(4)); });
(void)({ const Value t19272[] = {TX(1189), Value(0.0), ({ Obj* t19273 = object(4); copyInto(t19273, R3_13610); t19273->put(NM(899), TX(662)); t19273->put(NM(4), Value(8.0)); t19273->put(NM(104), Value(12.0)); Value{t19273}; }), Value(function(w1285, "", 1, {}, 0))}; call(P14_13609, undefined, t19272, uint32_t(4)); });
(void)({ const Value t19274[] = {TX(1190), Value(0.0), ({ Obj* t19275 = object(3); copyInto(t19275, R3_13610); t19275->put(NM(899), TX(662)); t19275->put(NM(4), Value(7.0)); Value{t19275}; }), Value(function(w1286, "", 1, {}, 0))}; call(P14_13609, undefined, t19274, uint32_t(4)); });
(void)({ const Value t19276[] = {TX(1191), Value(0.0), ({ Obj* t19277 = object(4); copyInto(t19277, R3_13610); t19277->put(NM(899), TX(62)); t19277->put(NM(4), Value(3.0)); t19277->put(NM(104), Value(4.0)); Value{t19277}; }), Value(function(w1287, "", 1, {}, 0))}; call(P14_13609, undefined, t19276, uint32_t(4)); });
(void)({ const Value t19278[] = {TX(1192), Value(0.0), ({ Obj* t19279 = object(4); copyInto(t19279, R3_13610); t19279->put(NM(899), TX(669)); t19279->put(NM(4), Value(4.0)); t19279->put(NM(104), Value(9.0)); Value{t19279}; }), Value(function(w1289, "", 1, {}, 0))}; call(P14_13609, undefined, t19278, uint32_t(4)); });
(void)({ const Value t19280[] = {TX(1193), Value(1.0), ({ Obj* t19281 = object(4); copyInto(t19281, R3_13610); t19281->put(NM(899), listed({TX(669), TX(662)})); t19281->put(NM(4), Value(4.0)); t19281->put(NM(104), Value(7.0)); Value{t19281}; }), Value(function(w1299, "", 1, {}, 0))}; call(P14_13609, undefined, t19280, uint32_t(4)); });
(void)({ const Value t19282[] = {TX(1194), Value(1.0), ({ Obj* t19283 = object(4); t19283->put(NM(903), TX(744)); copyInto(t19283, R3_13610); t19283->put(NM(899), TX(663)); t19283->put(NM(104), Value(12.0)); Value{t19283}; }), Value(function(w1300, "", 1, {}, 0))}; call(P14_13609, undefined, t19282, uint32_t(4)); });
(void)({ const Value t19284[] = {TX(1195), Value(1.0), ({ Obj* t19285 = object(5); copyInto(t19285, R3_13610); t19285->put(NM(899), TX(662)); t19285->put(NM(4), Value(3.0)); t19285->put(NM(104), Value(12.0)); t19285->put(NM(203), Value(false)); Value{t19285}; }), Value(function(w1301, "", 1, {}, 0))}; call(P14_13609, undefined, t19284, uint32_t(4)); });
(void)({ const Value t19286[] = {TX(1196), Value(1.0), ({ Obj* t19287 = object(4); copyInto(t19287, R3_13610); t19287->put(NM(899), TX(662)); t19287->put(NM(4), Value(2.6)); t19287->put(NM(203), Value(false)); Value{t19287}; }), Value(function(w1303, "", 1, {}, 0))}; call(P14_13609, undefined, t19286, uint32_t(4)); });
(void)({ const Value t19288[] = {TX(1197), Value(2.0), ({ Obj* t19289 = object(5); copyInto(t19289, R3_13610); t19289->put(NM(899), TX(662)); t19289->put(NM(4), Value(3.0)); t19289->put(NM(104), Value(23.0)); t19289->put(NM(898), HOT3_13611); Value{t19289}; }), Value(function(w1304, "", 1, {}, 0))}; call(P14_13609, undefined, t19288, uint32_t(4)); });
(void)({ const Value t19290[] = {TX(1198), Value(2.0), ({ Obj* t19291 = object(5); copyInto(t19291, R3_13610); t19291->put(NM(899), listed({TX(62), TX(669)})); t19291->put(NM(4), Value(3.0)); t19291->put(NM(104), Value(13.0)); t19291->put(NM(203), Value(false)); Value{t19291}; }), Value(function(w1305, "", 1, {}, 0))}; call(P14_13609, undefined, t19290, uint32_t(4)); });
(void)({ const Value t19292[] = {TX(1199), Value(2.0), ({ Obj* t19293 = object(3); copyInto(t19293, R3_13610); t19293->put(NM(899), TX(663)); t19293->put(NM(104), Value(3.0)); Value{t19293}; }), Value(function(w1306, "", 1, {}, 0))}; call(P14_13609, undefined, t19292, uint32_t(4)); });
(void)({ const Value t19294[] = {TX(1200), Value(2.0), ({ Obj* t19295 = object(6); t19295->put(NM(903), TX(744)); copyInto(t19295, R3_13610); t19295->put(NM(898), listed({TX(35), TX(42), TX(34), TX(33)})); t19295->put(NM(899), TX(662)); t19295->put(NM(4), Value(6.0)); t19295->put(NM(104), Value(6.0)); Value{t19295}; }), Value(function(w1307, "", 1, {}, 0))}; call(P14_13609, undefined, t19294, uint32_t(4)); });
(void)({ const Value t19296[] = {TX(1201), Value(2.0), ({ Obj* t19297 = object(5); copyInto(t19297, R3_13610); t19297->put(NM(899), TX(663)); t19297->put(NM(104), Value(2.0)); t19297->put(NM(203), Value(false)); t19297->put(NM(898), ({ Arr* t19298 = array(3); spread(t19298, EU_13612); t19298->push(TX(53)); t19298->push(TX(34)); Value{t19298}; })); Value{t19297}; }), Value(function(w1314, "", 1, {}, 0))}; call(P14_13609, undefined, t19296, uint32_t(4)); });
(void)({ const Value t19299[] = {TX(1202), Value(2.0), ({ Obj* t19300 = object(5); copyInto(t19300, R3_13610); t19300->put(NM(899), TX(662)); t19300->put(NM(4), Value(6.0)); t19300->put(NM(898), ({ Arr* t19301 = array(2); spread(t19301, EU_13612); t19301->push(TX(53)); Value{t19301}; })); t19300->put(NM(203), Value(false)); Value{t19300}; }), Value(function(w1317, "", 1, {}, 0))}; call(P14_13609, undefined, t19299, uint32_t(4)); });
(void)({ const Value t19302[] = {TX(1203), Value(0.0), ({ Obj* t19303 = object(3); copyInto(t19303, R3_13610); t19303->put(NM(899), TX(669)); t19303->put(NM(4), Value(2.6)); Value{t19303}; }), Value(function(w1322, "", 1, {}, 0))}; call(P14_13609, undefined, t19302, uint32_t(4)); });
return undefined;
}
// function 34052
Value w1260(const Call& c) { (void)c;   const Value S37_13648 = c.fn->held_()[0];  Value __13651 = c[0]; Value i_13652 = c[1]; 
Value a2_13653 = ({ const Value t19486 = S37_13648; ({ const Value t19487[] = {({ const Value t19488 = S37_13648; ({ const Value t19489[] = {TX(886), TX(671), TX(721), TX(886), TX(718)}; invoke(t19488, NM(917), SITE(12588), t19489, uint32_t(5)); }); }), TX(12)}; invoke(t19486, NM(918), SITE(12589), t19487, uint32_t(2)); }); });
(void)({ const Value t19490 = a2_13653; const Value t19492 = get(t19490, NM(7), SITE(12590)); const double t19493 = (num(t19492) - num(i_13652)); set(t19490, NM(7), Value(t19493), SITE(12591)); t19493; });
return a2_13653;
}
// function 34134
Value w1274(const Call& c) { (void)c;     Value a2_13682 = c[0]; 
return ({ const Value t19698 = a2_13682; invoke(t19698, NM(922), SITE(12716), nullptr, uint32_t(0)); });
}
// R3 34589
Value f1327(Value id_13848, double r_13849, Value o_13850, Value f3_13851, Value P14_13840) { 
return f1326(id_13848, r_13849, ({ Obj* t20646 = object(2); t20646->put(NM(53), TX(41)); copyInto(t20646, o_13850); Value{t20646}; }), f3_13851, P14_13840);
}
// wc2 34589
Value f1328(Value S37_13852) { Globals& G = *now_; 
return made(SHAPE(197), {get(G.WC_1083, NM(859), SITE(13338)), Value(24.2)});
}
// function 34794
static Sleeper g1343(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13907 = c[0]; 
Value l_13908 = ({ const Value t21098[] = {S37_13907, listed({TX(672), TX(886), TX(39), TX(718)}), ({ const Value t21099 = S37_13907; ({ const Value t21100[] = {Value(1.0), Value(2.0)}; invoke(t21099, NM(917), SITE(13633), t21100, uint32_t(2)); }); })}; call(G.group3_1121, undefined, t21098, uint32_t(3)); });
(void)(co_await Each{({ const Value t21101 = S37_13907; ({ Arr* t21102 = array(1); spread(t21102, ({ const Value t21103 = l_13908; ({ const Value t21104[] = {Value(function(w1344, "", 2, {}, 2))}; invoke(t21103, NM(16), SITE(13634), t21104, uint32_t(1)); }); })); const Value t21102r = invoke(t21101, NM(270), SITE(13635), t21102->a, uint32_t(t21102->n)); keep(t21102); t21102r; }); })});
(void)({ const Value t21105 = l_13908; ({ const Value t21106[] = {Value(function(w1345, "", 2, {}, 2))}; invoke(t21105, NM(21), SITE(13636), t21106, uint32_t(1)); }); });
{ double i_13913 = 0.0;
for (; (i_13913 < 3.0); (i_13913 = (i_13913 + 1.0))) {
(void)(co_await Each{({ const Value t21108 = S37_13907; ({ Arr* t21109 = array(1); spread(t21109, ({ const Value t21110 = l_13908; ({ const Value t21111[] = {Value(function(w1346, "", 2, {S37_13907}, 2))}; invoke(t21110, NM(16), SITE(13637), t21111, uint32_t(1)); }); })); const Value t21109r = invoke(t21108, NM(270), SITE(13638), t21109->a, uint32_t(t21109->n)); keep(t21109); t21109r; }); })});
} }
(void)(co_await Each{({ const Value t21112 = S37_13907; ({ Arr* t21113 = array(1); spread(t21113, ({ const Value t21114 = l_13908; ({ const Value t21115[] = {Value(function(w1347, "", 1, {}, 2))}; invoke(t21114, NM(16), SITE(13639), t21115, uint32_t(1)); }); })); const Value t21113r = invoke(t21112, NM(270), SITE(13640), t21113->a, uint32_t(t21113->n)); keep(t21113); t21113r; }); })});
co_return undefined;
}
Value w1343(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1343(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36469
Value w1412(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14139 = c.fn->held_()[0];  Value a2_14141 = c[0]; Value i_14142 = c[1]; 
return ({ const Value t22541 = a2_14141; ({ const Value t22542[] = {Value(({ double t22543 = (num(get(S37_14139, NM(7), SITE(14548))) - 1.4); (t22543 + (num(i_14142) * 1.4)); })), get(S37_14139, NM(108), SITE(14549)), G.slow3_1135}; invoke(t22541, NM(916), SITE(14550), t22542, uint32_t(3)); }); });
}
// function 36638
Value w1436(const Call& c) { (void)c;     Value a2_14199 = c[0]; 
return ({ const Value t22919 = a2_14199; ({ const Value t22920[] = {TX(731), Value(2.0)}; invoke(t22919, NM(920), SITE(14817), t22920, uint32_t(2)); }); });
}
// function 41036
Value w1545(const Call& c) { (void)c;     Value a2_14902 = c[0]; 
return listed({element(a2_14902, 0.0), element(a2_14902, 1.0), add(element(a2_14902, 1.0), Value(4.0))});
}
// function 41722
Value w1562(const Call& c) { (void)c;   const double x12_15065 = num(c.fn->held_()[0]); const double yc_15078 = num(c.fn->held_()[1]);  Value e_15096 = c[0]; 
return listed({listed({Value((x12_15065 - 1.5)), Value(yc_15078)}), listed({Value((x12_15065 + (num(e_15096) / 3.0))), Value((yc_15078 + 0.6))}), listed({add(Value(x12_15065), e_15096), Value((yc_15078 + (num(e_15096) / 3.0)))})});
}
// seam 44970
Value f1653(Value q2_15707, double w_15708, double al_15709, Value lit6_15591, Value lum2_15577, Value ctx_15556, Value o_15561, double u_15582, Value base10_15584, Value topL_15587, Value footL_15588, Value fill_15576, Value d_15563) { 
if ((!truthy(q2_15707) || !truthy(lengthOf(lit6_15591, SITE(17431))))) {
return undefined;
}
(void)({ const Value t26407 = (less(lum2_15577, Value(0.1), 0) ? TX(1492) : TX(1496)); set(ctx_15556, NM(158), t26407, SITE(17432)); t26407; });
(void)f1635(Value(w_15708), Value((al_15709 * 0.85)), u_15582, ctx_15556, base10_15584);
(void)({ const Value t26408 = ctx_15556; ({ const Value t26409[] = {q2_15707}; invoke(t26408, NM(163), SITE(17433), t26409, uint32_t(1)); }); });
if (!truthy(({ const Value t26410 = get(o_15561, NM(1032), SITE(17434)); !truthy(t26410) ? t26410 : Value((w_15708 > 1.3)); }))) {
(void)f1652(q2_15707, (w_15708 * 0.8), (al_15709 * 0.38), 0.0, lit6_15591, ctx_15556, u_15582, topL_15587, footL_15588, lum2_15577, fill_15576, d_15563, base10_15584);
}
return undefined;
}
// grade 45222
Value f1667(double r0_15774, double r12_15775, Value L3_15776, Value ctx_15556, Value tone3_15574) { 
Value g_15777 = ({ const Value t26727 = ctx_15556; ({ const Value t26728[] = {Value(0.0), Value(0.0), Value(r0_15774), Value(0.0), Value(0.0), Value(r12_15775)}; invoke(t26727, NM(42), SITE(17701), t26728, uint32_t(6)); }); });
for (Walk t26729(L3_15776); t26729.next();) { const Value t26730 = listOf(t26729.now()); Value t_15778 = element(t26730, 0.0); Value h4_15779 = element(t26730, 1.0);
(void)({ const Value t26731 = g_15777; ({ const Value t26732[] = {t_15778, ({ const Value t26733[] = {h4_15779}; call(tone3_15574, undefined, t26733, uint32_t(1)); })}; invoke(t26731, NM(43), SITE(17702), t26732, uint32_t(2)); }); });
}
return g_15777;
}
// clean 47414
Value f1715(Value w_16317, Value h4_16318, Value was_16319, Value wasg_16320) { Globals& G = *now_; 
Value t_16321 = call(G.now2_1397, undefined, nullptr, uint32_t(0));
if (truthy(was_16319)) {
(void)f1714(was_16319, wasg_16320);
}
double at14_16322 = (-1.0);
{ double i_16325 = 0.0;
for (; ({ double t27986 = i_16325; less(Value(t27986), lengthOf(G.old_1395, SITE(18315)), 0); }); (i_16325 = (i_16325 + 1.0))) {
{
Value q2_16326 = ({ Value t27987 = G.old_1395; element(t27987, i_16325); });
if (({ double t27988 = (num(t_16321) - num(get(q2_16326, NM(53), SITE(18316)))); (t27988 < G.REST_1392); })) {
break;
}
if ((((at14_16322 < 0.0) && equal(get(get(q2_16326, NM(672), SITE(18317)), NM(27), SITE(18318)), w_16317)) && equal(get(get(q2_16326, NM(672), SITE(18319)), NM(40), SITE(18320)), h4_16318))) {
(void)(at14_16322 = i_16325);
}
}
} }
Value hit2_16323 = ((at14_16322 >= 0.0) ? element(({ const Value t27989 = G.old_1395; ({ const Value t27990[] = {Value(at14_16322), Value(1.0)}; invoke(t27989, NM(318), SITE(18321), t27990, uint32_t(2)); }); }), 0.0) : null);
while (truthy(({ const Value t27994 = lengthOf(G.old_1395, SITE(18322)); !truthy(t27994) ? t27994 : Value((({ double t27991 = (num(t_16321) - num(get(element(G.old_1395, 0.0), NM(53), SITE(18323)))); (t27991 > G.LONG3_1393); }) || (({ Value t27992 = G.held2_1396; less(t27992, Value(G.MOST5_1394), 1); }) && ({ double t27993 = (num(t_16321) - num(get(element(G.old_1395, 0.0), NM(53), SITE(18324)))); (t27993 > G.REST_1392); })))); }))) {
(void)({ const Value t27995[] = {({ const Value t27996 = G.old_1395; invoke(t27996, NM(242), SITE(18325), nullptr, uint32_t(0)); })}; call(G.wipe_1399, undefined, t27995, uint32_t(1)); });
}
if (truthy(hit2_16323)) {
{
(void)(G.held2_1396 = Value(({ Value t27998 = G.held2_1396; (num(t27998) - num(({ const Value t27997[] = {hit2_16323}; call(G.size_1398, undefined, t27997, uint32_t(1)); }))); })));
return hit2_16323;
}
}
Value can5_16324 = ({ const Value t27999 = global(NM(5), SITE(18326)); ({ const Value t28000[] = {TX(18)}; invoke(t27999, NM(39), SITE(18327), t28000, uint32_t(1)); }); });
(void)({ const Value t28001 = w_16317; set(can5_16324, NM(27), t28001, SITE(18328)); t28001; });
(void)({ const Value t28002 = h4_16318; set(can5_16324, NM(40), t28002, SITE(18329)); t28002; });
return made(SHAPE(313), {can5_16324, ({ const Value t28003 = can5_16324; ({ const Value t28004[] = {TX(19)}; invoke(t28003, NM(41), SITE(18330), t28004, uint32_t(1)); }); })});
}
// function 52338
Value w1796(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17146 = c.fn->held_()[0];  Value X_17175 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t29916[] = {sd_17146, Value(1013.0), Value((num(X_17175) / 7.0))}; call(G.noise_225, undefined, t29916, uint32_t(3)); })))));
}
// at14 52436
Value f1808(Value X_17254, Value v_17255, Value PX_17129, Value z_17135, Value m3_17136, Value PY_17130, Value world_17131) { 
return listed({({ const Value t29960[] = {X_17254, z_17135}; call(PX_17129, undefined, t29960, uint32_t(2)); }), Value(({ Value t29961 = f1790(X_17254, PY_17130, world_17131, z_17135); (num(t29961) - (num(v_17255) * num(m3_17136))); }))});
}
// trace3 52997
Value f1851(Value m3_17591, double s0_17592, Value c2_17515, Value PX_17516, Value PY_17517, Value H6_17525) { if (missing(s0_17592)) s0_17592 = 0.0; 
return ({ const Value t30441 = get(m3_17591, NM(221), SITE(19810)); ({ const Value t30442[] = {Value(function(w1852, "", 2, {m3_17591, Value(s0_17592), c2_17515, PX_17516, PY_17517, H6_17525}, 2))}; invoke(t30441, NM(21), SITE(19811), t30442, uint32_t(1)); }); });
}
// function 53223
Value w1900(const Call& c) { (void)c;   const Value blind_17753 = c.fn->held_()[0]; const Value K0_17833 = c.fn->held_()[1]; const Value S37_17733 = c.fn->held_()[2];  Value q2_17841 = c[0]; Value i_17842 = c[1]; 
return ({ const bool t30808 = (f1897(q2_17841, K0_17833, S37_17733) && !f1895(q2_17841)); !t30808 ? Value(t30808) : element(blind_17753, i_17842); });
}
// function 53836
Value w1941(const Call& c) { Globals& G = *now_; (void)c;   const Value co__18102 = c.fn->held_()[0];  Value u_18259 = c[0]; 
return ({ Arr* t31639 = array(1); spread(t31639, f1939((({ double t31642 = Jround(({ Value t31641 = ({ const Value t31640[] = {u_18259}; call(G.clamp4_220, undefined, t31640, uint32_t(1)); }); (num(t31641) * (G.TX_1656 - 1.0)); })); (t31642 * num(G.NV_1630)); }) * 3.0), Value(0.8), co__18102)); const Value t31639r = call(G.rgb5_1637, undefined, t31639->a, uint32_t(t31639->n)); keep(t31639); t31639r; });
}
// sag 57045
Value f2075(Value A4_19690, Value B13_19691, double d_19692, double u_19693, double m3_19561) { 
double q2_19694 = (1.0 - u_19693); double e_19695 = ((num(({ Value t35837 = element(A4_19690, 1.0); add(t35837, element(B13_19691, 1.0)); })) / 2.0) + (d_19692 * m3_19561));
return listed({({ Value t35839 = element(A4_19690, 0.0); add(t35839, Value((({ Value t35838 = element(B13_19691, 0.0); (num(t35838) - num(element(A4_19690, 0.0))); }) * u_19693))); }), Value(({ double t35840 = (((q2_19694 * q2_19694) * num(element(A4_19690, 1.0))) + (((2.0 * q2_19694) * u_19693) * e_19695)); (t35840 + ((u_19693 * u_19693) * num(element(B13_19691, 1.0)))); }))});
}
// near32 55008
Value f2229(Value key7_20729, Box* now4_18647, Box* RG_18580, Box* ra_18618, Box* rb_18619, Box* rt_18620, Box* doy_18612) { Globals& G = *now_; 
return ({ const Value t38531[] = {f2228(element(element(RG_18580->v, ra_18618->v), key7_20729), doy_18612), f2228(element(element(RG_18580->v, rb_18619->v), key7_20729), doy_18612), rt_18620->v}; call(G.mixc2_1626, undefined, t38531, uint32_t(3)); });
}
// function 55536
Value w2271(const Call& c) { (void)c;   Box* s2_18589 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* carX_18597 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value box10_18567 = c.fn->held_()[2]; Box* dz_18579 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* right_18601 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value b_20889 = c[0]; Value i_20890 = c[1]; Value l_20891 = c[2]; 
return Value(((equal(({ const Value t38777 = l_20891; ({ const Value t38778[] = {b_20889}; invoke(t38777, NM(357), SITE(24732), t38778, uint32_t(1)); }); }), i_20890) && ({ Value t38781 = ({ Value t38779 = get(b_20889, NM(77), SITE(24733)); add(t38779, get(b_20889, NM(345), SITE(24734))); }); less(t38781, Value((num(s2_18589->v) - (({ double t38780 = ((num(carX_18597->v) - num(get(box10_18567, NM(7), SITE(24735)))) + 60.0); (t38780 * num(add(get(b_20889, NM(337), SITE(24736)), dz_18579->v))); }) / num(f3_18587->v)))), 1); })) && ({ double t38784 = ({ Value t38782 = get(b_20889, NM(77), SITE(24737)); (num(t38782) - num(get(b_20889, NM(345), SITE(24738)))); }); less(Value(t38784), add(s2_18589->v, Value((({ double t38783 = ((num(right_18601->v) - num(carX_18597->v)) + 60.0); (t38783 * num(add(get(b_20889, NM(337), SITE(24739)), dz_18579->v))); }) / num(f3_18587->v)))), 0); })));
}
// X 63670
Value w2448(const Call& c) { (void)c;   const Value P14_21890 = c.fn->held_()[0];  Value q2_21928 = c[0]; 
return ({ const Value t40746 = P14_21890; ({ const Value t40747[] = {q2_21928}; invoke(t40746, NM(83), SITE(26057), t40747, uint32_t(1)); }); });
}
// hut4 64229
Value f2484(Value K_22244, Value x_22245, Value y_22246, Value m3_22247, Value o_22248) { Globals& G = *now_; 
const Value t41205 = K_22244; needObject(t41205); Value c2_22249 = get(t41205, NM(128), SITE(26352)); Value css12_22250 = get(t41205, NM(233), SITE(26353)); Value mixc16_22251 = get(t41205, NM(234), SITE(26354)); Value L3_22252 = get(t41205, NM(171), SITE(26355)); Value R3_22254 = get(({ const Value t41206 = get(K_22244, NM(119), SITE(26356)); ({ const Value t41207[] = {get(o_22248, NM(83), SITE(26357)), Value(12.0)}; invoke(t41206, NM(53), SITE(26358), t41207, uint32_t(2)); }); }), NM(376), SITE(26359));
(void)({ const Value t41212 = ({ const Value t41208[] = {({ const Value t41209[] = {get(K_22244, NM(48), SITE(26360)), get(L3_22252, NM(274), SITE(26361)), ({ const Value t41210 = K_22244; ({ const Value t41211[] = {get(o_22248, NM(108), SITE(26362))}; invoke(t41210, NM(292), SITE(26363), t41211, uint32_t(1)); }); })}; call(mixc16_22251, undefined, t41209, uint32_t(3)); }), Value(0.5)}; call(css12_22250, undefined, t41208, uint32_t(2)); }); set(c2_22249, NM(158), t41212, SITE(26364)); t41212; });
(void)({ const double t41213 = 0.7; set(c2_22249, NM(162), Value(t41213), SITE(26365)); t41213; });
Value W8_22260 = undefined;
if ((equal(R3_22254, TX(1906)) || equal(R3_22254, TX(38)))) {
{
(void)(W8_22260 = Value((15.0 + (5.0 * num(f2485(2.0, K_22244, o_22248))))));
bool two7_22269 = less(f2485(3.0, K_22244, o_22248), Value(0.5), 0); double H6_22270 = (two7_22269 ? 5.8 : 3.0); Value wall4_22271 = ({ Value t41214 = listed({listed({Value(222.0), Value(200.0), Value(170.0)}), listed({Value(212.0), Value(184.0), Value(150.0)}), listed({Value(230.0), Value(214.0), Value(192.0)}), listed({Value(204.0), Value(172.0), Value(142.0)})}); element(t41214, double(i32((num(f2485(4.0, K_22244, o_22248)) * 4.0)) | i32(0.0))); }); Value tile_22272 = ({ Value t41215 = listed({listed({Value(172.0), Value(108.0), Value(82.0)}), listed({Value(156.0), Value(100.0), Value(80.0)}), listed({Value(148.0), Value(122.0), Value(102.0)})}); element(t41215, double(i32((num(f2485(5.0, K_22244, o_22248)) * 3.0)) | i32(0.0))); });
(void)({ Value t41216 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(H6_22270)}), listed({W8_22260, Value(H6_22270)}), listed({W8_22260, Value((-1.0))})}); f2490(t41216, f2486(wall4_22271, css12_22250, mixc16_22251, K_22244, o_22248, L3_22252), c2_22249, o_22248, x_22245, m3_22247, y_22246); });
(void)({ Value t41217 = listed({listed({Value((-0.7)), Value(H6_22270)}), listed({Value(2.4), Value((H6_22270 + 2.0))}), listed({Value((num(W8_22260) - 2.4)), Value((H6_22270 + 2.0))}), listed({add(W8_22260, Value(0.7)), Value(H6_22270)})}); f2490(t41217, f2487(tile_22272, K_22244, css12_22250, mixc16_22251, o_22248, L3_22252), c2_22249, o_22248, x_22245, m3_22247, y_22246); });
if (two7_22269) {
{
(void)({ Value t41218 = listed({listed({W8_22260, Value((-1.0))}), listed({W8_22260, Value(2.8)}), listed({add(W8_22260, Value(6.0)), Value(2.8)}), listed({add(W8_22260, Value(6.0)), Value((-1.0))})}); f2490(t41218, f2486(wall4_22271, css12_22250, mixc16_22251, K_22244, o_22248, L3_22252), c2_22249, o_22248, x_22245, m3_22247, y_22246); });
(void)({ Value t41219 = listed({listed({W8_22260, Value(2.8)}), listed({W8_22260, Value(4.2)}), listed({add(W8_22260, Value(5.0)), Value(4.2)}), listed({add(W8_22260, Value(6.6)), Value(2.8)})}); f2490(t41219, f2487(tile_22272, K_22244, css12_22250, mixc16_22251, o_22248, L3_22252), c2_22249, o_22248, x_22245, m3_22247, y_22246); });
}
}
(void)({ Value t41220 = listed({listed({Value((-3.0)), Value((-1.0))}), listed({Value((-3.0)), Value(1.2)}), listed({add(W8_22260, Value(9.0)), Value(1.2)}), listed({add(W8_22260, Value(9.0)), Value((-1.0))})}); f2490(t41220, f2486(listed({Value(188.0), Value(164.0), Value(136.0)}), css12_22250, mixc16_22251, K_22244, o_22248, L3_22252), c2_22249, o_22248, x_22245, m3_22247, y_22246); });
}
} else {
if ((equal(R3_22254, TX(1907)) || equal(R3_22254, TX(1908)))) {
{
(void)(W8_22260 = Value((9.0 + (4.0 * num(f2485(2.0, K_22244, o_22248))))));
Value log_22273 = ({ Value t41221 = listed({listed({Value(128.0), Value(88.0), Value(60.0)}), listed({Value(108.0), Value(78.0), Value(58.0)}), listed({Value(146.0), Value(106.0), Value(74.0)})}); element(t41221, double(i32((num(f2485(3.0, K_22244, o_22248)) * 3.0)) | i32(0.0))); });
(void)({ Value t41222 = listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W8_22260) / 2.0)), Value((3.0 + (num(W8_22260) * 0.42)))}), listed({W8_22260, Value(3.0)}), listed({W8_22260, Value((-1.0))})}); f2490(t41222, f2486(log_22273, css12_22250, mixc16_22251, K_22244, o_22248, L3_22252), c2_22249, o_22248, x_22245, m3_22247, y_22246); });
(void)({ Value t41223 = listed({listed({Value((-1.0)), Value(2.4)}), listed({Value((num(W8_22260) / 2.0)), Value((3.9 + (num(W8_22260) * 0.42)))}), listed({add(W8_22260, Value(1.0)), Value(2.4)}), listed({Value((num(W8_22260) / 2.0)), Value((3.0 + (num(W8_22260) * 0.42)))})}); f2490(t41223, f2487(listed({Value(92.0), Value(104.0), Value(92.0)}), K_22244, css12_22250, mixc16_22251, o_22248, L3_22252), c2_22249, o_22248, x_22245, m3_22247, y_22246); });
(void)({ Value t41224 = listed({listed({Value((num(W8_22260) * 0.68)), Value(4.0)}), listed({Value((num(W8_22260) * 0.68)), Value((4.6 + (num(W8_22260) * 0.34)))}), listed({Value((num(W8_22260) * 0.8)), Value((4.6 + (num(W8_22260) * 0.34)))}), listed({Value((num(W8_22260) * 0.8)), Value(4.0)})}); f2490(t41224, f2486(listed({Value(140.0), Value(134.0), Value(126.0)}), css12_22250, mixc16_22251, K_22244, o_22248, L3_22252), c2_22249, o_22248, x_22245, m3_22247, y_22246); });
}
} else {
if (equal(R3_22254, TX(1909))) {
{
(void)(W8_22260 = Value((12.0 + (3.0 * num(f2485(2.0, K_22244, o_22248))))));
(void)({ Value t41226 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(3.4)}), listed({W8_22260, Value(3.4)}), listed({W8_22260, Value((-0.6))})}); f2490(t41226, f2486(({ Value t41225 = listed({listed({Value(226.0), Value(220.0), Value(204.0)}), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(168.0), Value(176.0), Value(170.0)})}); element(t41225, double(i32((num(f2485(3.0, K_22244, o_22248)) * 3.0)) | i32(0.0))); }), css12_22250, mixc16_22251, K_22244, o_22248, L3_22252), c2_22249, o_22248, x_22245, m3_22247, y_22246); });
(void)({ Value t41228 = listed({listed({Value((-0.6)), Value(3.3)}), listed({Value(2.0), Value(6.0)}), listed({Value((num(W8_22260) - 2.0)), Value(6.0)}), listed({add(W8_22260, Value(0.6)), Value(3.3)})}); f2490(t41228, f2487(({ Value t41227 = listed({listed({Value(132.0), Value(92.0), Value(76.0)}), listed({Value(96.0), Value(112.0), Value(104.0)}), listed({Value(128.0), Value(122.0), Value(114.0)})}); element(t41227, double(i32((num(f2485(4.0, K_22244, o_22248)) * 3.0)) | i32(0.0))); }), K_22244, css12_22250, mixc16_22251, o_22248, L3_22252), c2_22249, o_22248, x_22245, m3_22247, y_22246); });
if (less(f2485(5.0, K_22244, o_22248), Value(0.7), 0)) {
{
(void)({ Value t41229 = listed({listed({add(W8_22260, Value(5.0)), Value((-0.6))}), listed({add(W8_22260, Value(5.0)), Value(5.0)}), listed({add(W8_22260, Value(11.0)), Value(8.6)}), listed({add(W8_22260, Value(17.0)), Value(5.0)}), listed({add(W8_22260, Value(17.0)), Value((-0.6))})}); f2490(t41229, f2486((less(f2485(6.0, K_22244, o_22248), Value(0.5), 0) ? listed({Value(158.0), Value(74.0), Value(58.0)}) : listed({Value(176.0), Value(172.0), Value(160.0)})), css12_22250, mixc16_22251, K_22244, o_22248, L3_22252), c2_22249, o_22248, x_22245, m3_22247, y_22246); });
(void)({ Value t41230 = listed({listed({add(W8_22260, Value(4.4)), Value(4.7)}), listed({add(W8_22260, Value(11.0)), Value(9.2)}), listed({add(W8_22260, Value(17.6)), Value(4.7)}), listed({add(W8_22260, Value(11.0)), Value(8.4)})}); f2490(t41230, f2487(listed({Value(150.0), Value(146.0), Value(138.0)}), K_22244, css12_22250, mixc16_22251, o_22248, L3_22252), c2_22249, o_22248, x_22245, m3_22247, y_22246); });
}
}
}
} else {
if (equal(R3_22254, TX(1910))) {
{
(void)(W8_22260 = Value((7.0 + (3.0 * num(f2485(2.0, K_22244, o_22248))))));
Value wall4_22274 = ({ Value t41231 = listed({listed({Value(206.0), Value(188.0), Value(160.0)}), listed({Value(150.0), Value(104.0), Value(84.0)}), listed({Value(142.0), Value(158.0), Value(148.0)}), listed({Value(198.0), Value(166.0), Value(112.0)})}); element(t41231, double(i32((num(f2485(3.0, K_22244, o_22248)) * 4.0)) | i32(0.0))); });
(void)({ Value t41232 = listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value(3.0)}), listed({Value((num(W8_22260) / 2.0)), Value(5.2)}), listed({W8_22260, Value(3.0)}), listed({W8_22260, Value((-2.0))})}); f2490(t41232, f2486(wall4_22274, css12_22250, mixc16_22251, K_22244, o_22248, L3_22252), c2_22249, o_22248, x_22245, m3_22247, y_22246); });
(void)({ Value t41233 = listed({listed({Value((-0.6)), Value(2.7)}), listed({Value((num(W8_22260) / 2.0)), Value(5.7)}), listed({add(W8_22260, Value(0.6)), Value(2.7)}), listed({Value((num(W8_22260) / 2.0)), Value(5.1)})}); f2490(t41233, f2487(listed({Value(134.0), Value(112.0), Value(98.0)}), K_22244, css12_22250, mixc16_22251, o_22248, L3_22252), c2_22249, o_22248, x_22245, m3_22247, y_22246); });
}
} else {
{
(void)(W8_22260 = Value((12.0 + (5.0 * num(f2485(2.0, K_22244, o_22248))))));
(void)({ Value t41235 = listed({listed({Value(0.0), Value((-0.6))}), listed({Value(0.0), Value(2.7)}), listed({W8_22260, Value(2.7)}), listed({W8_22260, Value((-0.6))})}); f2490(t41235, f2486(({ Value t41234 = listed({listed({Value(196.0), Value(170.0), Value(138.0)}), listed({Value(212.0), Value(196.0), Value(170.0)}), listed({Value(170.0), Value(142.0), Value(118.0)})}); element(t41234, double(i32((num(f2485(3.0, K_22244, o_22248)) * 3.0)) | i32(0.0))); }), css12_22250, mixc16_22251, K_22244, o_22248, L3_22252), c2_22249, o_22248, x_22245, m3_22247, y_22246); });
(void)({ Value t41237 = listed({listed({Value((-0.5)), Value(2.7)}), listed({Value(1.0), Value(3.6)}), listed({Value((num(W8_22260) - 1.0)), Value(3.6)}), listed({add(W8_22260, Value(0.5)), Value(2.7)})}); f2490(t41237, f2487(({ Value t41236 = listed({listed({Value(136.0), Value(108.0), Value(90.0)}), listed({Value(150.0), Value(140.0), Value(126.0)})}); element(t41236, double(i32((num(f2485(4.0, K_22244, o_22248)) * 2.0)) | i32(0.0))); }), K_22244, css12_22250, mixc16_22251, o_22248, L3_22252), c2_22249, o_22248, x_22245, m3_22247, y_22246); });
}
}
}
}
}
if (less(get(o_22248, NM(204), SITE(26366)), Value(0.01), 1)) {
{
Value s2_22275 = ({ const Value t41238[] = {Value((1.4 * num(m3_22247))), Value(1.0), Value(2.2)}; call(G.clamp4_220, undefined, t41238, uint32_t(3)); });
(void)({ const Value t41240 = ({ const Value t41239[] = {G.WARM4_392, get(o_22248, NM(204), SITE(26367))}; call(css12_22250, undefined, t41239, uint32_t(2)); }); set(c2_22249, NM(25), t41240, SITE(26368)); t41240; });
(void)({ const Value t41241 = c2_22249; ({ const Value t41242[] = {f2488(Value((num(W8_22260) * 0.2)), x_22245, m3_22247), Value(f2489(Value(2.2), y_22246, m3_22247)), s2_22275, s2_22275}; invoke(t41241, NM(44), SITE(26369), t41242, uint32_t(4)); }); });
if (less(f2485(8.0, K_22244, o_22248), Value(0.6), 0)) {
(void)({ const Value t41243 = c2_22249; ({ const Value t41244[] = {f2488(Value((num(W8_22260) * 0.6)), x_22245, m3_22247), Value(f2489(Value(2.2), y_22246, m3_22247)), s2_22275, s2_22275}; invoke(t41243, NM(44), SITE(26370), t41244, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2484(const Call& c) { (void)c;  return Value(f2484(c[0], c[1], c[2], c[3], c[4])); }
// fronts5 64506
Value f2514(Value K_22410) { Globals& G = *now_; 
Value kinds4_22411 = ({ const Value t41534[] = {({ const Value t41537 = ({ const Value t41535 = get(K_22410, NM(197), SITE(26554)); ({ const Value t41536[] = {Value(function(w2515, "", 1, {}, 2))}; invoke(t41535, NM(52), SITE(26555), t41536, uint32_t(1)); }); }); ({ const Value t41538[] = {Value(function(w2516, "", 1, {K_22410}, 2))}; invoke(t41537, NM(16), SITE(26556), t41538, uint32_t(1)); }); })}; construct(global(NM(454), SITE(26557)), t41534, uint32_t(1)); });
if (truthy(({ const Value t41539 = kinds4_22411; ({ const Value t41540[] = {TX(38)}; invoke(t41539, NM(57), SITE(26558), t41540, uint32_t(1)); }); }))) {
(void)f2517(K_22410);
}
if (truthy(({ const Value t41541 = kinds4_22411; ({ const Value t41542[] = {TX(1922)}; invoke(t41541, NM(57), SITE(26559), t41542, uint32_t(1)); }); }))) {
(void)({ const Value t41543 = get(get(K_22410, NM(119), SITE(26560)), NM(78), SITE(26561)); ({ const Value t41544[] = {K_22410, G.cells2_1985}; invoke(t41543, NM(1532), SITE(26562), t41544, uint32_t(2)); }); });
}
if (truthy(({ const Value t41545 = kinds4_22411; ({ const Value t41546[] = {TX(1906)}; invoke(t41545, NM(57), SITE(26563), t41546, uint32_t(1)); }); }))) {
(void)f2532(K_22410);
}
if (truthy(({ const Value t41547 = kinds4_22411; ({ const Value t41548[] = {TX(52)}; invoke(t41547, NM(57), SITE(26564), t41548, uint32_t(1)); }); }))) {
(void)({ const Value t41549 = G.view3_1941; ({ const Value t41550[] = {K_22410}; invoke(t41549, NM(1365), SITE(26565), t41550, uint32_t(1)); }); });
}
return undefined;
}
Value w2514(const Call& c) { (void)c;  return Value(f2514(c[0])); }
// function 64563
Value w2519(const Call& c) { (void)c;   const double w_22436 = num(c.fn->held_()[0]); const double h4_22435 = num(c.fn->held_()[1]);  Value K3_22439 = c[0]; Value P15_22440 = c[1]; 
return ({ const Value t41726 = P15_22440; ({ const Value t41727[] = {Value(7.0), Value(function(w2520, "", 1, {Value(w_22436), Value(h4_22435), K3_22439}, 2)), Value(2.0), listed({Value(255.0), Value(226.0), Value(150.0)})}; invoke(t41726, NM(258), SITE(26638), t41727, uint32_t(4)); }); });
}
// function 71659
Value w2635(const Call& c) { Globals& G = *now_; (void)c;   const double X_23179 = num(c.fn->held_()[0]);  Value q2_23184 = c[0]; 
return Value(((equal(get(q2_23184, NM(56), SITE(27638)), TX(172)) && less(get(q2_23184, NM(108), SITE(27639)), Value(90.0), 0)) && ({ double t43371 = std::fabs(((X_23179 + 5.0) - num(get(q2_23184, NM(77), SITE(27640))))); less(Value(t43371), add(({ const Value t43370 = ({ Value t43369 = G.ROOM5_2190; element(t43369, get(q2_23184, NM(85), SITE(27641))); }); !t43370.none() ? t43370 : Value(16.0); }), Value(5.0)), 0); })));
}
// jag 71794
double f2648(double q2_23305, Value K_23248, Value n3_23249, Value i0_23251) { Globals& G = *now_; 
return (0.8 + (0.4 * num(({ const Value t43698[] = {get(get(K_23248, NM(119), SITE(27835)), NM(106), SITE(27836)), add(Value(1810.0), n3_23249), add(i0_23251, Value(q2_23305))}; call(G.hash_224, undefined, t43698, uint32_t(3)); }))));
}
// G16 71838
double f2655(double n3_23356, double a2_23357, Value world_23332) { Globals& G = *now_; 
return (60.0 * num(({ const Value t43788[] = {get(world_23332, NM(106), SITE(27905)), Value((1821.0 + n3_23356)), Value((a2_23357 * 1.7))}; call(G.noise_225, undefined, t43788, uint32_t(3)); })));
}
// basket2 72209
Value f2674(Value S37_23549, double x_23550, double y_23551, double w_23552, double h4_23553, Value col_23554) { Globals& G = *now_; if (missing(col_23554)) col_23554 = listed({Value(188.0), Value(150.0), Value(96.0)}); 
const Value t44061 = S37_23549; needObject(t44061); Value P14_23555 = get(t44061, NM(630), SITE(28104)); Value mat5_23556 = get(t44061, NM(240), SITE(28105));
(void)({ const Value t44062 = P14_23555; ({ const Value t44063[] = {listed({listed({Value((x_23550 - (w_23552 * 0.38))), Value(y_23551)}), listed({Value((x_23550 - (w_23552 / 2.0))), Value((y_23551 + h4_23553))}), listed({Value((x_23550 + (w_23552 / 2.0))), Value((y_23551 + h4_23553))}), listed({Value((x_23550 + (w_23552 * 0.38))), Value(y_23551)})}), ({ const Value t44064[] = {col_23554}; call(mat5_23556, undefined, t44064, uint32_t(1)); })}; invoke(t44062, NM(245), SITE(28106), t44063, uint32_t(2)); }); });
if (truthy(get(S37_23549, NM(30), SITE(28107)))) {
(void)({ const Value t44065 = P14_23555; ({ const Value t44066[] = {listed({listed({listed({Value((x_23550 - (w_23552 * 0.45))), Value((y_23551 + (h4_23553 * 0.5)))}), listed({Value((x_23550 + (w_23552 * 0.45))), Value((y_23551 + (h4_23553 * 0.5)))})})}), ({ const Value t44067[] = {S37_23549, Value(0.22)}; call(G.K__2207, undefined, t44067, uint32_t(2)); }), Value(0.7)}; invoke(t44065, NM(246), SITE(28108), t44066, uint32_t(3)); }); });
}
return undefined;
}
// lo 73115
Value f2703(double X_23740, Value PY_23724, Value land_23722, Value n3_23709, Value K_23708, double dx2_23730, Value z2_23727) { 
return ({ const Value t44483[] = {({ Value t44487 = get(({ Value t44484 = get(land_23722, NM(608), SITE(28372)); element(t44484, add(n3_23709, Value(1.0))); }), NM(182), SITE(28373)); element(t44487, ({ const Value t44485 = land_23722; ({ const Value t44486[] = {add(n3_23709, Value(1.0)), get(K_23708, NM(181), SITE(28374)), Value(Jround((X_23740 / dx2_23730)))}; invoke(t44485, NM(1378), SITE(28375), t44486, uint32_t(3)); }); })); }), z2_23727}; call(PY_23724, undefined, t44483, uint32_t(2)); });
}
// r 73502
Value f2744(double n3_24049, Value sd_23990, Value q2_24043, Box* e_24044) { Globals& G = *now_; 
return ({ const Value t45088[] = {sd_23990, Value((1930.0 + n3_24049)), element(q2_24043, 3.0), e_24044->v}; call(G.hash_224, undefined, t45088, uint32_t(4)); });
}
// blanketman 78374
Value f2882(Value K_25319, Value X_25320, Value z_25321, Value i_25322, Value dir_25323, Value walk5_25324) { Globals& G = *now_; if (missing(dir_25323)) dir_25323 = Value(1.0); 
(void)({ const Value t47858 = K_25319; ({ const Value t47859[] = {X_25320, z_25321, ({ Obj* t47860 = object(3); copyInto(t47860, ({ const Value t47861 = K_25319; ({ const Value t47862[] = {i_25322}; invoke(t47861, NM(353), SITE(30224), t47862, uint32_t(1)); }); })); t47860->put(NM(114), dir_25323); t47860->put(NM(111), walk5_25324); Value{t47860}; })}; invoke(t47858, NM(125), SITE(30225), t47859, uint32_t(3)); }); });
Value q2_25325 = ({ Value t47863 = G.WOOL_2374; element(t47863, Jmod(double(i32(num(i_25322)) & i32(255.0)), 5.0)); }); Value P14_25326 = ({ const Value t47864[] = {K_25319, X_25320, z_25321, dir_25323, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_25325}; call(G.cloth_2372, undefined, t47864, uint32_t(6)); });
if (less(get(P14_25326, NM(235), SITE(30226)), Value(4.0), 1)) {
(void)({ const Value t47865 = P14_25326; ({ const Value t47866[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t47867 = K_25319; ({ const Value t47868[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t47867, NM(233), SITE(30227), t47868, uint32_t(2)); }); }), Value(1.0)}; invoke(t47865, NM(246), SITE(30228), t47866, uint32_t(3)); }); });
}
(void)({ const Value t47869[] = {K_25319, P14_25326, Value(0.02), Value(1.7)}; call(G.strawhat_2373, undefined, t47869, uint32_t(4)); });
return undefined;
}
// function 81626
Value w2895(const Call& c) { (void)c;     Value b_25490 = c[0]; 
return ({ const Value t48247 = get(b_25490, NM(371), SITE(30459)); !truthy(t48247) ? t48247 : Value(less(get(b_25490, NM(58), SITE(30460)), Value(1450.0), 1)); });
}
// lev 81668
Value f2898(Value X_25533, Value K_25510, Value world_25517) { 
return ({ Value t48283 = ({ Value t48278; t48278 = ({ const Value t48280 = get(({ Value t48279 = get(K_25510, NM(372), SITE(30492)); element(t48279, get(K_25510, NM(373), SITE(30493))); }), NM(421), SITE(30494)); if (t48280.none()) goto L48277; get(t48280, NM(422), SITE(30495)); }); L48277: t48278; }); add(t48283, Value(Jmax(0.0, (num(({ const Value t48281 = world_25517; ({ const Value t48282[] = {X_25533}; invoke(t48281, NM(40), SITE(30496), t48282, uint32_t(1)); }); })) - 5.5)))); });
}
// kiosk 88791
Value w3034(const Call& c) { (void)c;   const Value U2_26682 = c.fn->held_()[0]; const double X_26684 = num(c.fn->held_()[1]); const double z_26685 = num(c.fn->held_()[2]); const Value kiosk2_26688 = c.fn->held_()[3];  Value k_26720 = c[0]; 
return ({ const Value t50968 = U2_26682; ({ const Value t50969[] = {TX(2110), Value(X_26684), Value(z_26685), Value(3.0), Value(3.0), k_26720, kiosk2_26688}; invoke(t50968, NM(934), SITE(32047), t50969, uint32_t(7)); }); });
}
// edge5 89009
Value f3057(double d2_26894, double n3_26882, double i0_26881, double dx_26880, Value ys_26884, Value c2_26873, double top2_26883, Value Q2_26869, Value z_26870, Value bottom2_26887, Value PX_26876) { Globals& G = *now_; 
{ double i_26895 = 0.0;
for (; (i_26895 < n3_26882); (i_26895 = (i_26895 + 1.0))) {
{
double X_26896 = ((i0_26881 + i_26895) * dx_26880); Value y_26897 = element(ys_26884, i_26895);
(void)({ const Value t51347 = c2_26873; const Value t51348 = element(t51347, (truthy(i_26895) ? TX(102) : TX(103))); ({ const Value t51349[] = {f3056(i_26895, PX_26876, i0_26881, dx_26880, z_26870), (less(y_26897, Value(top2_26883), 2) ? Value(top2_26883) : (less(({ const Value t51351 = Q2_26869; ({ const Value t51352[] = {Value(X_26896), z_26870}; invoke(t51351, NM(249), SITE(32318), t51352, uint32_t(2)); }); }), Value(0.0), 0) ? bottom2_26887 : Value((num(y_26897) - (d2_26894 * (1.0 + (0.7 * num(({ const Value t51350[] = {get(Q2_26869, NM(106), SITE(32317)), Value(7201.0), Value((X_26896 / (9.0 + (num(z_26870) * 0.04))))}; call(G.noise_225, undefined, t51350, uint32_t(3)); })))))))))}; call(t51348, t51347, t51349, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 91592
Value w3288(const Call& c) { (void)c;     Value v_28491 = c[0]; 
return Value((num(v_28491) * 0.7));
}
// function 92706
Value w3324(const Call& c) { (void)c;     Value v_28729 = c[0]; 
return Value((num(v_28729) * 0.62));
}
// mist3 94759
Value f3411(Value K_29414, Value n3_29415, Value z_29416, Value i0_29417, Value N8_29418, Value x02_29419, Value dx_29420, Value SP_29421, Value Y_29422) { Globals& G = *now_; 
const Value t57022 = K_29414; needObject(t57022); Value c2_29423 = get(t57022, NM(128), SITE(35775)); Value L3_29424 = get(t57022, NM(171), SITE(35776)); Value css12_29425 = get(t57022, NM(233), SITE(35777)); Value mixc16_29426 = get(t57022, NM(234), SITE(35778)); Value here3_29427 = get(t57022, NM(120), SITE(35779)); Value t_29428 = ({ const Value t57023[] = {K_29414}; call(G.hourOf_2951, undefined, t57023, uint32_t(1)); }); double dawn_29429 = ({ Value t57026 = ({ const Value t57024[] = {t_29428, Value(3.5), Value(5.8)}; call(G.ease_223, undefined, t57024, uint32_t(3)); }); (num(t57026) * (1.0 - num(({ const Value t57025[] = {t_29428, Value(7.6), Value(10.0)}; call(G.ease_223, undefined, t57025, uint32_t(3)); })))); }); Value sd_29430 = get(get(K_29414, NM(119), SITE(35780)), NM(106), SITE(35781)); double G16_29431 = (num(z_29416) * 0.6); Value T4_29432 = ({ const Value t57027 = K_29414; ({ const Value t57028[] = {add(TX(2205), n3_29415), Value(1.2)}; invoke(t57027, NM(363), SITE(35782), t57028, uint32_t(2)); }); });
(void)({ const Value t57029 = c2_29423; invoke(t57029, NM(31), SITE(35783), nullptr, uint32_t(0)); });
(void)({ const Value t57033 = ({ const Value t57030[] = {({ const Value t57031[] = {get(L3_29424, NM(274), SITE(35784)), ({ const Value t57032[] = {get(L3_29424, NM(48), SITE(35785)), G.WHITE23_2942, Value((0.8 * num(get(L3_29424, NM(263), SITE(35786)))))}; call(mixc16_29426, undefined, t57032, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L3_29424, NM(263), SITE(35787))))))}; call(mixc16_29426, undefined, t57031, uint32_t(3)); })}; call(css12_29425, undefined, t57030, uint32_t(1)); }); set(c2_29423, NM(25), t57033, SITE(35788)); t57033; });
{ Box* i_29433 = box(Value((std::floor((((num(i0_29417) * num(dx_29420)) - num(T4_29432)) / G16_29431)) - 1.0)));
for (bool t57034 = false;; t57034 = true) { if (t57034) { i_29433 = box(i_29433->v); (i_29433->v = Value((num(i_29433->v) + 1.0)));
 } if (!({ Value t57035 = i_29433->v; less(t57035, Value((std::ceil((((num(add(i0_29417, N8_29418)) * num(dx_29420)) - num(T4_29432)) / G16_29431)) + 1.0)), 2); })) break;
{
Value X_29435 = add(Value((num(({ Value t57036 = i_29433->v; add(t57036, f3412(1.0, sd_29430, n3_29415, i_29433)); })) * G16_29431)), T4_29432); double a2_29436 = ({ double t57043 = ({ double t57042 = ({ Value t57040 = ({ const Value t57037 = get(K_29414, NM(119), SITE(35789)); ({ const Value t57038[] = {X_29435, Value(function(w3413, "", 1, {}, 2))}; invoke(t57037, NM(302), SITE(35790), t57038, uint32_t(2)); }); }); (num(t57040) * ({ double t57039 = ((0.06 + (0.6 * dawn_29429)) + (0.42 * num(get(here3_29427, NM(488), SITE(35791))))); (t57039 + (0.2 * num(get(here3_29427, NM(186), SITE(35792))))); })); }); (t57042 * ({ double t57041 = (0.4 + (0.6 * num(get(L3_29424, NM(263), SITE(35793))))); (t57041 + (0.2 * num(get(L3_29424, NM(325), SITE(35794))))); })); }); (t57043 - (num(f3412(0.0, sd_29430, n3_29415, i_29433)) * 0.5)); });
if ((a2_29436 < 0.04)) {
continue;
}
Value x_29437 = ({ const Value t57044 = K_29414; ({ const Value t57045[] = {X_29435, z_29416}; invoke(t57044, NM(296), SITE(35795), t57045, uint32_t(2)); }); }); Value j_29438 = ({ const Value t57046[] = {Value(Jround(((num(x_29437) - num(x02_29419)) / num(SP_29421)))), Value(0.0), Value((num(N8_29418) - 1.0))}; call(G.clamp4_220, undefined, t57046, uint32_t(3)); }); double foot8_29439 = ({ Value t57051 = get(K_29414, NM(294), SITE(35796)); Jmin(num(t57051), num(({ const Value t57047 = K_29414; ({ const Value t57048[] = {Value((num(({ const Value t57049 = get(K_29414, NM(119), SITE(35797)); ({ const Value t57050[] = {X_29435}; invoke(t57049, NM(40), SITE(35798), t57050, uint32_t(1)); }); })) - 1.0)), z_29416}; invoke(t57047, NM(297), SITE(35799), t57048, uint32_t(2)); }); }))); }); Value y_29440 = ({ const Value t57052[] = {Value(foot8_29439), element(Y_29422, j_29438), Value((0.15 + (0.4 * num(f3412(2.0, sd_29430, n3_29415, i_29433)))))}; call(G.mix3_221, undefined, t57052, uint32_t(3)); }); double w_29441 = (50.0 + (100.0 * num(f3412(3.0, sd_29430, n3_29415, i_29433)))); double h4_29442 = (4.0 + (6.0 * num(f3412(4.0, sd_29430, n3_29415, i_29433))));
if ((less(x_29437, Value((num(get(get(K_29414, NM(82), SITE(35800)), NM(7), SITE(35801))) - w_29441)), 0) || less(x_29437, add(get(K_29414, NM(300), SITE(35802)), Value(w_29441)), 1))) {
continue;
}
for (Walk t57053(listed({Value(1.0), Value(0.7), Value(0.44)})); t57053.next();) { Value q2_29445 = t57053.now();
{
(void)({ const double t57054 = (Jmin(0.5, a2_29436) * 0.4); set(c2_29423, NM(45), Value(t57054), SITE(35803)); t57054; });
(void)({ const Value t57055 = c2_29423; invoke(t57055, NM(159), SITE(35804), nullptr, uint32_t(0)); });
(void)({ const Value t57056 = c2_29423; ({ const Value t57057[] = {Value((num(x_29437) - (w_29441 * num(q2_29445)))), y_29440}; invoke(t57056, NM(166), SITE(35805), t57057, uint32_t(2)); }); });
(void)({ const Value t57058 = c2_29423; ({ const Value t57059[] = {Value((num(x_29437) - ((w_29441 * 0.5) * num(q2_29445)))), Value((num(y_29440) - ((h4_29442 * num(q2_29445)) * 1.3))), add(x_29437, Value(((w_29441 * 0.1) * num(q2_29445)))), Value((num(y_29440) - (h4_29442 * num(q2_29445)))), add(x_29437, Value((w_29441 * num(q2_29445)))), add(y_29440, Value((h4_29442 * 0.15)))}; invoke(t57058, NM(213), SITE(35806), t57059, uint32_t(6)); }); });
(void)({ const Value t57060 = c2_29423; ({ const Value t57061[] = {add(x_29437, Value(((w_29441 * 0.4) * num(q2_29445)))), add(y_29440, Value(((h4_29442 * 0.7) * num(q2_29445)))), Value((num(x_29437) - ((w_29441 * 0.5) * num(q2_29445)))), add(y_29440, Value(((h4_29442 * 0.6) * num(q2_29445)))), Value((num(x_29437) - (w_29441 * num(q2_29445)))), y_29440}; invoke(t57060, NM(213), SITE(35807), t57061, uint32_t(6)); }); });
(void)({ const Value t57062 = c2_29423; invoke(t57062, NM(161), SITE(35808), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t57063 = c2_29423; invoke(t57063, NM(38), SITE(35809), nullptr, uint32_t(0)); });
return undefined;
}
// shopfront2 95189
Value f3444(Value K_29712, Value P14_29713, Value a2_29714, double w_29715, double h4_29716, Value s2_29717, Value X_29718, Value o_29719) { Globals& G = *now_; if (missing(o_29719)) o_29719 = Value(object()); 
const Value t57624 = K_29712; needObject(t57624); Value L3_29720 = get(t57624, NM(171), SITE(36184)); Value k_29721 = ({ const Value t57626 = get(o_29719, NM(135), SITE(36185)); !t57626.none() ? t57626 : ({ const Value t57625[] = {s2_29717, Value(1.0)}; call(G.hash_224, undefined, t57625, uint32_t(2)); }); }); Value f3_29722 = ({ const Value t57627[] = {K_29712}; call(G.near6_2235, undefined, t57627, uint32_t(1)); }); bool big3_29723 = less(get(P14_29713, NM(235), SITE(36186)), Value(5.0), 1); Value t_29724 = ({ const Value t57628[] = {K_29712}; call(G.hourOf_2951, undefined, t57628, uint32_t(1)); }); bool open11_29725 = ((less(t_29724, Value((7.0 + (3.0 * num(({ const Value t57629[] = {s2_29717, Value(2.0)}; call(G.hash_224, undefined, t57629, uint32_t(2)); }))))), 1) && less(t_29724, Value((22.5 + (2.0 * num(({ const Value t57630[] = {s2_29717, Value(3.0)}; call(G.hash_224, undefined, t57630, uint32_t(2)); }))))), 0)) || less(t_29724, Value((1.4 * num(({ const Value t57631[] = {s2_29717, Value(4.0)}; call(G.hash_224, undefined, t57631, uint32_t(2)); })))), 0)); Value warm15_29726 = ({ const Value t57632 = K_29712; ({ const Value t57633[] = {({ const Value t57634 = K_29712; ({ const Value t57635[] = {({ const Value t57636 = L3_29720; ({ const Value t57637[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t57636, NM(267), SITE(36187), t57637, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open11_29725 ? ((0.86 * num(({ const Value t57638[] = {K_29712}; call(G.eve3_2962, undefined, t57638, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t57634, NM(234), SITE(36188), t57635, uint32_t(3)); }); })}; invoke(t57632, NM(233), SITE(36189), t57633, uint32_t(1)); }); }); Value cool_29727 = ({ const Value t57639 = K_29712; ({ const Value t57640[] = {({ const Value t57641 = K_29712; ({ const Value t57642[] = {({ const Value t57643 = L3_29720; ({ const Value t57644[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t57643, NM(267), SITE(36190), t57644, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open11_29725 ? ((0.9 * num(({ const Value t57645[] = {K_29712}; call(G.eve3_2962, undefined, t57645, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t57641, NM(234), SITE(36191), t57642, uint32_t(3)); }); })}; invoke(t57639, NM(233), SITE(36192), t57640, uint32_t(1)); }); }); Value q2_29728 = ({ Value t57647 = G.BAND_2949; element(t57647, double(i32((num(({ const Value t57646[] = {s2_29717, Value(5.0)}; call(G.hash_224, undefined, t57646, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open11_29725 && less(({ const Value t57648[] = {K_29712}; call(G.eve3_2962, undefined, t57648, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t57649[] = {K_29712, add(add(X_29718, a2_29714), Value((w_29715 / 2.0))), ({ Value t57650 = G.SHOPLIGHT_3038; element(t57650, (less(k_29721, Value(0.26), 0) ? 0.0 : (less(k_29721, Value(0.46), 0) ? 1.0 : (less(k_29721, Value(0.6), 0) ? 2.0 : (less(k_29721, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine2_3054, undefined, t57649, uint32_t(4)); });
}
if (!open11_29725) {
{
(void)({ const Value t57651 = P14_29713; ({ const Value t57652[] = {a2_29714, Value(0.0), Value(w_29715), Value((h4_29716 - 0.7)), ({ const Value t57653[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_29722, undefined, t57653, uint32_t(1)); })}; invoke(t57651, NM(82), SITE(36193), t57652, uint32_t(5)); }); });
if (big3_29723) {
(void)({ const Value t57654 = P14_29713; ({ const Value t57655[] = {({ const Value t57656 = global(NM(154), SITE(36194)); ({ const Value t57657[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3445, "", 2, {a2_29714, Value(w_29715)}, 2))}; invoke(t57656, NM(100), SITE(36195), t57657, uint32_t(2)); }); }), ({ const Value t57658[] = {K_29712, Value(0.18)}; call(G.shade7_2970, undefined, t57658, uint32_t(2)); }), Value(0.6)}; invoke(t57654, NM(246), SITE(36196), t57655, uint32_t(3)); }); });
}
(void)({ const Value t57659[] = {K_29712, P14_29713, a2_29714, Value((h4_29716 - 0.75)), Value(w_29715), Value(0.75), ({ const Value t57660[] = {get(G.WORD_2959, NM(859), SITE(36197)), s2_29717}; call(G.turnOf_3014, undefined, t57660, uint32_t(2)); }), q2_29728, made(SHAPE(528), {Value(0.1)})}; call(G.plate3_2968, undefined, t57659, uint32_t(9)); });
return undefined;
}
}
if (less(k_29721, Value(0.3), 0)) {
{
(void)({ const Value t57661 = P14_29713; ({ const Value t57662[] = {a2_29714, Value(0.0), Value(w_29715), Value(h4_29716), ({ const Value t57663[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_29722, undefined, t57663, uint32_t(1)); })}; invoke(t57661, NM(82), SITE(36198), t57662, uint32_t(5)); }); });
(void)({ const Value t57664 = P14_29713; ({ const Value t57665[] = {add(a2_29714, Value(0.3)), Value(0.9), Value((w_29715 * 0.5)), Value(1.35), warm15_29726}; invoke(t57664, NM(82), SITE(36199), t57665, uint32_t(5)); }); });
(void)({ const Value t57666 = P14_29713; ({ const Value t57667[] = {add(a2_29714, Value((w_29715 * 0.6))), Value(0.0), Value((w_29715 * 0.32)), Value(2.15), warm15_29726}; invoke(t57666, NM(82), SITE(36200), t57667, uint32_t(5)); }); });
if (big3_29723) {
(void)({ const Value t57668 = P14_29713; ({ const Value t57669[] = {({ Arr* t57670 = array(1); spread(t57670, ({ const Value t57671 = global(NM(154), SITE(36201)); ({ const Value t57672[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w3446, "", 2, {a2_29714, Value(w_29715)}, 2))}; invoke(t57671, NM(100), SITE(36202), t57672, uint32_t(2)); }); })); Value{t57670}; }), ({ const Value t57673[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_29722, undefined, t57673, uint32_t(1)); }), Value(0.8)}; invoke(t57668, NM(246), SITE(36203), t57669, uint32_t(3)); }); });
}
(void)({ const Value t57674[] = {K_29712, P14_29713, add(a2_29714, Value((w_29715 * 0.55))), Value(2.35), Value((w_29715 * 0.42)), Value(0.78), ({ Value t57675 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t57675, (truthy(double(i32(num(s2_29717)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t57676[] = {listed({TX(2217), TX(2218), TX(2219), TX(2220), TX(2221), TX(2220)}), s2_29717}; call(G.turnOf_3014, undefined, t57676, uint32_t(2)); })}; call(G.noren_2976, undefined, t57674, uint32_t(8)); });
(void)({ const Value t57677[] = {K_29712, P14_29713, Value(function(w3447, "", 2, {a2_29714, Value(h4_29716), Value(w_29715), s2_29717}, 2))}; call(G.alive_1679, undefined, t57677, uint32_t(3)); });
(void)({ const Value t57678[] = {K_29712, P14_29713, Value(function(w3448, "", 2, {a2_29714, Value(w_29715), s2_29717}, 2))}; call(G.alive_1679, undefined, t57678, uint32_t(3)); });
if (less(({ const Value t57679[] = {s2_29717, Value(10.0)}; call(G.hash_224, undefined, t57679, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t57680 = P14_29713; ({ const Value t57681[] = {add(a2_29714, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t57682[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_29722, undefined, t57682, uint32_t(1)); })}; invoke(t57680, NM(82), SITE(36204), t57681, uint32_t(5)); }); });
}
}
} else {
if (less(k_29721, Value(0.46), 0)) {
{
(void)({ const Value t57683 = P14_29713; ({ const Value t57684[] = {a2_29714, Value(0.0), Value(w_29715), Value(h4_29716), cool_29727}; invoke(t57683, NM(82), SITE(36205), t57684, uint32_t(5)); }); });
{ double e_29737 = 0.0;
for (; (e_29737 < (w_29715 / 0.62)); (e_29737 = (e_29737 + 1.0))) {
{ double j_29738 = 0.0;
for (; (j_29738 < 3.0); (j_29738 = (j_29738 + 1.0))) {
(void)({ const Value t57687 = P14_29713; ({ const Value t57688[] = {({ Value t57689 = add(a2_29714, Value(0.1)); add(t57689, Value((e_29737 * 0.62))); }), Value((0.1 + (j_29738 * 0.58))), Value(0.5), Value(0.46), ({ const Value t57690[] = {({ Value t57692 = G.BAND_2949; element(t57692, double(i32((num(({ const Value t57691[] = {s2_29717, Value(e_29737), Value((j_29738 + 20.0))}; call(G.hash_224, undefined, t57691, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_29722, undefined, t57690, uint32_t(1)); }), Value(false)}; invoke(t57687, NM(82), SITE(36206), t57688, uint32_t(6)); }); });
} }
} }
(void)({ const Value t57693[] = {K_29712, P14_29713, a2_29714, Value((h4_29716 - 0.95)), Value(w_29715), Value(0.95), ({ const Value t57694[] = {listed({TX(2222), TX(2223), TX(2224), TX(2225), TX(2216), TX(2226)}), s2_29717}; call(G.turnOf_3014, undefined, t57694, uint32_t(2)); }), (less(({ const Value t57695[] = {s2_29717, Value(8.0)}; call(G.hash_224, undefined, t57695, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_29728), made(SHAPE(529), {Value(1.0), (less(({ const Value t57696[] = {s2_29717, Value(8.0)}; call(G.hash_224, undefined, t57696, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate3_2968, undefined, t57693, uint32_t(9)); });
}
} else {
if (less(k_29721, Value(0.53), 0)) {
{
(void)({ const Value t57697 = P14_29713; ({ const Value t57698[] = {a2_29714, Value(0.0), Value(w_29715), Value(h4_29716), ({ const Value t57699 = K_29712; ({ const Value t57700[] = {({ const Value t57701 = K_29712; ({ const Value t57702[] = {({ const Value t57703 = L3_29720; ({ const Value t57704[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t57703, NM(267), SITE(36207), t57704, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t57705[] = {K_29712}; call(G.eve3_2962, undefined, t57705, uint32_t(1)); }))))}; invoke(t57701, NM(234), SITE(36208), t57702, uint32_t(3)); }); })}; invoke(t57699, NM(233), SITE(36209), t57700, uint32_t(1)); }); })}; invoke(t57697, NM(82), SITE(36210), t57698, uint32_t(5)); }); });
{ double e_29739 = 0.0;
for (; (e_29739 < 4.0); (e_29739 = (e_29739 + 1.0))) {
{
(void)({ const Value t57707 = P14_29713; ({ const Value t57708[] = {({ Value t57709 = add(a2_29714, Value(0.3)); add(t57709, Value(((e_29739 * (w_29715 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_29715 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t57710 = K_29712; ({ const Value t57711[] = {({ const Value t57712 = K_29712; ({ const Value t57713[] = {({ const Value t57714 = L3_29720; ({ const Value t57715[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t57714, NM(267), SITE(36211), t57715, uint32_t(1)); }); }), ({ const Value t57716[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t57717[] = {s2_29717, Value(e_29739), Value(3.0)}; call(G.hash_224, undefined, t57717, uint32_t(3)); })}; call(G.pickOf2_3017, undefined, t57716, uint32_t(2)); }), Value(((0.85 * num(({ const Value t57718[] = {K_29712}; call(G.eve3_2962, undefined, t57718, uint32_t(1)); }))) + 0.1))}; invoke(t57712, NM(234), SITE(36212), t57713, uint32_t(3)); }); })}; invoke(t57710, NM(233), SITE(36213), t57711, uint32_t(1)); }); })}; invoke(t57707, NM(82), SITE(36214), t57708, uint32_t(5)); }); });
}
} }
(void)({ const Value t57719[] = {K_29712, P14_29713, a2_29714, Value((h4_29716 - 1.0)), Value(w_29715), Value(1.0), ({ const Value t57720[] = {listed({TX(2227), TX(2228), TX(2229), TX(2230)}), ({ const Value t57721[] = {s2_29717, Value(7.0)}; call(G.hash_224, undefined, t57721, uint32_t(2)); })}; call(G.pickOf2_3017, undefined, t57720, uint32_t(2)); }), ({ const Value t57722[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t57723[] = {s2_29717, Value(8.0)}; call(G.hash_224, undefined, t57723, uint32_t(2)); })}; call(G.pickOf2_3017, undefined, t57722, uint32_t(2)); }), made(SHAPE(529), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate3_2968, undefined, t57719, uint32_t(9)); });
(void)({ const Value t57724[] = {K_29712, P14_29713, ({ const Value t57727 = ({ const Value t57725 = global(NM(154), SITE(36215)); ({ const Value t57726[] = {made(SHAPE(11), {Value(Jmax(3.0, double(i32((w_29715 * 1.4)) | i32(0.0))))}), Value(function(w3449, "", 3, {a2_29714, Value(h4_29716)}, 2))}; invoke(t57725, NM(100), SITE(36216), t57726, uint32_t(2)); }); }); ({ const Value t57728[] = {Value(function(w3450, "", 2, {K_29712}, 2))}; invoke(t57727, NM(52), SITE(36217), t57728, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_2289, undefined, t57724, uint32_t(6)); });
}
} else {
if (less(k_29721, Value(0.8), 0)) {
{
(void)({ const Value t57729 = P14_29713; ({ const Value t57730[] = {a2_29714, Value(0.0), Value(w_29715), Value(h4_29716), ({ const Value t57731[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_29722, undefined, t57731, uint32_t(1)); })}; invoke(t57729, NM(82), SITE(36218), t57730, uint32_t(5)); }); });
(void)({ const Value t57732 = P14_29713; ({ const Value t57733[] = {add(a2_29714, Value(0.3)), Value(0.25), Value((w_29715 - 0.6)), Value((h4_29716 - 1.3)), warm15_29726}; invoke(t57732, NM(82), SITE(36219), t57733, uint32_t(5)); }); });
if (big3_29723) {
{
(void)({ const Value t57734 = P14_29713; ({ const Value t57735[] = {listed({listed({listed({add(a2_29714, Value((w_29715 * 0.5))), Value(0.25)}), listed({add(a2_29714, Value((w_29715 * 0.5))), Value((h4_29716 - 1.05))})})}), ({ const Value t57736[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_29722, undefined, t57736, uint32_t(1)); }), Value(1.0)}; invoke(t57734, NM(246), SITE(36220), t57735, uint32_t(3)); }); });
Value what_29745 = ({ const Value t57737[] = {listed({TX(2231), TX(2232), TX(2233), TX(2234), TX(2235), TX(2236)}), s2_29717}; call(G.turnOf_3014, undefined, t57737, uint32_t(2)); }); Value wood4_29746 = ({ const Value t57738[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_29722, undefined, t57738, uint32_t(1)); });
if (equal(what_29745, TX(2232))) {
{ double e_29747 = 0.0;
for (; (e_29747 < 3.0); (e_29747 = (e_29747 + 1.0))) {
{
Value x_29748 = add(a2_29714, Value((w_29715 * (0.2 + (0.24 * e_29747)))));
(void)({ const Value t57740 = P14_29713; ({ const Value t57741[] = {x_29748, Value(1.62), Value(0.13), ({ const Value t57742[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_29722, undefined, t57742, uint32_t(1)); }), Value(false)}; invoke(t57740, NM(231), SITE(36221), t57741, uint32_t(5)); }); });
(void)({ const Value t57743 = P14_29713; ({ const Value t57744[] = {listed({listed({Value((num(x_29748) - 0.24)), Value(1.44)}), listed({add(x_29748, Value(0.24)), Value(1.44)}), listed({add(x_29748, Value(0.17)), Value(0.6)}), listed({Value((num(x_29748) - 0.17)), Value(0.6)})}), ({ const Value t57745[] = {({ Value t57747 = G.BAND_2949; element(t57747, double(i32((num(({ const Value t57746[] = {s2_29717, Value(e_29747), Value(9.0)}; call(G.hash_224, undefined, t57746, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_29722, undefined, t57745, uint32_t(1)); }), Value(false)}; invoke(t57743, NM(245), SITE(36222), t57744, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_29745, TX(2233)) || equal(what_29745, TX(2235)))) {
{ double e_29749 = 0.0;
for (; (e_29749 < 3.0); (e_29749 = (e_29749 + 1.0))) {
{
Value x_29750 = add(a2_29714, Value((w_29715 * (0.2 + (0.27 * e_29749)))));
(void)({ const Value t57749 = P14_29713; ({ const Value t57750[] = {Value((num(x_29750) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood4_29746, Value(false)}; invoke(t57749, NM(82), SITE(36223), t57750, uint32_t(6)); }); });
(void)({ const Value t57751 = P14_29713; ({ const Value t57752[] = {Value((num(x_29750) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood4_29746, Value(false)}; invoke(t57751, NM(82), SITE(36224), t57752, uint32_t(6)); }); });
for (Walk t57753(listed({Value((-1.0)), Value(1.0)})); t57753.next();) { Value d_29751 = t57753.now();
if (less(({ const Value t57754[] = {s2_29717, Value(e_29749), add(Value(20.0), d_29751)}; call(G.hash_224, undefined, t57754, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t57755 = P14_29713; ({ const Value t57756[] = {add(x_29750, Value((num(d_29751) * 0.66))), Value(1.5), Value(0.12), ({ const Value t57757[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_29722, undefined, t57757, uint32_t(1)); }), Value(false)}; invoke(t57755, NM(231), SITE(36225), t57756, uint32_t(5)); }); });
(void)({ const Value t57758 = P14_29713; ({ const Value t57759[] = {listed({listed({add(x_29750, Value((num(d_29751) * 0.5))), Value(1.36)}), listed({add(x_29750, Value((num(d_29751) * 0.84))), Value(1.36)}), listed({add(x_29750, Value((num(d_29751) * 0.88))), Value(0.7)}), listed({add(x_29750, Value((num(d_29751) * 0.46))), Value(0.7)})}), ({ const Value t57760[] = {({ const Value t57763 = ({ Value t57762 = G.BAND_2949; element(t57762, double(i32((num(({ const Value t57761[] = {s2_29717, Value(e_29749), add(Value(30.0), d_29751)}; call(G.hash_224, undefined, t57761, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t57764[] = {Value(function(w3451, "", 1, {}, 2))}; invoke(t57763, NM(16), SITE(36226), t57764, uint32_t(1)); }); })}; call(f3_29722, undefined, t57760, uint32_t(1)); }), Value(false)}; invoke(t57758, NM(245), SITE(36227), t57759, uint32_t(3)); }); });
}
}
}
(void)({ const Value t57765 = P14_29713; ({ const Value t57766[] = {Value((num(x_29750) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t57767[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_29722, undefined, t57767, uint32_t(1)); }), Value(false)}; invoke(t57765, NM(82), SITE(36228), t57766, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_29745, TX(2236))) {
{ double j_29753 = 0.0;
for (; (j_29753 < 3.0); (j_29753 = (j_29753 + 1.0))) {
{
(void)({ const Value t57769 = P14_29713; ({ const Value t57770[] = {add(a2_29714, Value(0.5)), Value((0.5 + (j_29753 * 0.55))), Value((w_29715 - 1.0)), Value(0.06), wood4_29746, Value(false)}; invoke(t57769, NM(82), SITE(36229), t57770, uint32_t(6)); }); });
{ double e_29754 = 0.0;
for (; (e_29754 < ((w_29715 - 1.2) / 0.3)); (e_29754 = (e_29754 + 1.0))) {
(void)({ const Value t57772 = P14_29713; ({ const Value t57773[] = {({ Value t57774 = add(a2_29714, Value(0.6)); add(t57774, Value((e_29754 * 0.3))); }), Value((0.56 + (j_29753 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t57775[] = {s2_29717, Value(e_29754), Value(j_29753)}; call(G.hash_224, undefined, t57775, uint32_t(3)); }))))), ({ const Value t57776[] = {({ Value t57778 = G.BAND_2949; element(t57778, double(i32((num(({ const Value t57777[] = {s2_29717, Value(e_29754), Value((j_29753 + 40.0))}; call(G.hash_224, undefined, t57777, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_29722, undefined, t57776, uint32_t(1)); }), Value(false)}; invoke(t57772, NM(82), SITE(36230), t57773, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_29745, TX(2234))) {
{ double e_29755 = 0.0;
for (; (e_29755 < 7.0); (e_29755 = (e_29755 + 1.0))) {
{
Value x_29756 = ({ Value t57780 = add(a2_29714, Value(0.8)); add(t57780, Value(((e_29755 * (w_29715 - 1.6)) / 6.0))); }); Value q3_29757 = ({ Value t57782 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t57782, double(i32((num(({ const Value t57781[] = {s2_29717, Value(e_29755), Value(44.0)}; call(G.hash_224, undefined, t57781, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t57783 = P14_29713; ({ const Value t57784[] = {Value((num(x_29756) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t57785[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_29722, undefined, t57785, uint32_t(1)); }), Value(false)}; invoke(t57783, NM(82), SITE(36231), t57784, uint32_t(6)); }); });
(void)({ const Value t57786 = P14_29713; ({ const Value t57787[] = {listed({listed({Value((num(x_29756) - 0.15)), Value(0.7)}), listed({add(x_29756, Value(0.15)), Value(0.7)}), listed({add(x_29756, Value(0.28)), Value(1.15)}), listed({Value((num(x_29756) - 0.28)), Value(1.15)})}), ({ const Value t57788[] = {listed({Value(98.0), Value(118.0), Value(74.0)})}; call(f3_29722, undefined, t57788, uint32_t(1)); }), Value(false)}; invoke(t57786, NM(245), SITE(36232), t57787, uint32_t(3)); }); });
for (Walk t57789(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t57789.next();) { Value d_29758 = t57789.now();
(void)({ const Value t57790 = P14_29713; ({ const Value t57791[] = {add(x_29756, d_29758), Value((1.2 + (0.08 * num(({ const Value t57792[] = {s2_29717, Value(e_29755), Value(((num(d_29758) * 9.0) + 5.0))}; call(G.hash_224, undefined, t57792, uint32_t(3)); }))))), Value(0.1), ({ const Value t57793[] = {q3_29757}; call(f3_29722, undefined, t57793, uint32_t(1)); }), Value(false)}; invoke(t57790, NM(231), SITE(36233), t57791, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_29759 = 0.0;
for (; (j_29759 < 2.0); (j_29759 = (j_29759 + 1.0))) {
{
(void)({ const Value t57795 = P14_29713; ({ const Value t57796[] = {add(a2_29714, Value(0.5)), Value((0.8 + (j_29759 * 0.6))), Value((w_29715 - 1.0)), Value(0.05), ({ const Value t57797[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_29722, undefined, t57797, uint32_t(1)); }), Value(false)}; invoke(t57795, NM(82), SITE(36234), t57796, uint32_t(6)); }); });
{ double e_29760 = 0.0;
for (; (e_29760 < ((w_29715 - 1.4) / 0.62)); (e_29760 = (e_29760 + 1.0))) {
{
(void)({ const Value t57799 = P14_29713; ({ const Value t57800[] = {({ Value t57801 = add(a2_29714, Value(0.7)); add(t57801, Value((e_29760 * 0.62))); }), Value((0.9 + (j_29759 * 0.6))), Value(0.15), Value(0.1), ({ const Value t57802[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_29722, undefined, t57802, uint32_t(1)); }), Value(false)}; invoke(t57799, NM(82), SITE(36235), t57800, uint32_t(6)); }); });
(void)({ const Value t57803 = P14_29713; ({ const Value t57804[] = {({ Value t57805 = add(a2_29714, Value(0.9)); add(t57805, Value((e_29760 * 0.62))); }), Value((0.9 + (j_29759 * 0.6))), Value(0.15), Value(0.1), ({ const Value t57806[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_29722, undefined, t57806, uint32_t(1)); }), Value(false)}; invoke(t57803, NM(82), SITE(36236), t57804, uint32_t(6)); }); });
}
} }
}
} }
}
}
}
}
}
}
(void)({ const Value t57807[] = {K_29712, P14_29713, add(a2_29714, Value(0.2)), Value((h4_29716 - 0.92)), Value((w_29715 - 0.4)), Value(0.74), ({ const Value t57808[] = {listed({TX(2231), TX(2232), TX(2233), TX(2234), TX(2235), TX(2236)}), s2_29717}; call(G.turnOf_3014, undefined, t57808, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(530), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate3_2968, undefined, t57807, uint32_t(9)); });
}
} else {
{
(void)({ const Value t57809 = P14_29713; ({ const Value t57810[] = {a2_29714, Value(0.0), Value(w_29715), Value(h4_29716), ({ const Value t57811[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_29722, undefined, t57811, uint32_t(1)); })}; invoke(t57809, NM(82), SITE(36237), t57810, uint32_t(5)); }); });
(void)({ const Value t57812 = P14_29713; ({ const Value t57813[] = {add(a2_29714, Value((w_29715 * 0.56))), Value(0.0), Value((w_29715 * 0.36)), Value(2.4), cool_29727}; invoke(t57812, NM(82), SITE(36238), t57813, uint32_t(5)); }); });
(void)({ const Value t57814 = P14_29713; ({ const Value t57815[] = {add(a2_29714, Value(0.2)), Value(0.7), Value((w_29715 * 0.3)), Value(1.9), ({ const Value t57816[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_29722, undefined, t57816, uint32_t(1)); })}; invoke(t57814, NM(82), SITE(36239), t57815, uint32_t(5)); }); });
if (big3_29723) {
{ double e_29761 = 0.0;
for (; (e_29761 < 5.0); (e_29761 = (e_29761 + 1.0))) {
(void)({ const Value t57818 = P14_29713; ({ const Value t57819[] = {add(a2_29714, Value(0.28)), Value((0.84 + (e_29761 * 0.34))), Value(((w_29715 * 0.3) - 0.16)), Value(0.26), ({ const Value t57820[] = {K_29712, ({ Value t57822 = G.BAND_2949; element(t57822, double(i32((num(({ const Value t57821[] = {s2_29717, Value(e_29761)}; call(G.hash_224, undefined, t57821, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit5_2964, undefined, t57820, uint32_t(3)); }), Value(false)}; invoke(t57818, NM(82), SITE(36240), t57819, uint32_t(6)); }); });
} }
}
(void)f3452(K_29712, P14_29713, add(a2_29714, Value((w_29715 * 0.36))), s2_29717, MISSING);
(void)({ const Value t57823[] = {K_29712, P14_29713, a2_29714, Value((h4_29716 - 0.7)), Value(w_29715), Value(0.7), ({ const Value t57824[] = {get(G.WORD_2959, NM(1640), SITE(36241)), s2_29717}; call(G.turnOf_3014, undefined, t57824, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(530), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate3_2968, undefined, t57823, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// overCity 95989
Value f3540(Value K_30315, Value n3_30316, Value z_30317, Value i0_30318, Value N8_30319, Value x02_30320, Value dx_30321, Value SP_30322, Value Y_30323) { 
Value A3_30324 = ({ Value t59221 = get(K_30315, NM(372), SITE(36889)); element(t59221, get(K_30315, NM(373), SITE(36890))); }); Value B12_30325 = ({ Value t59222 = get(K_30315, NM(372), SITE(36891)); element(t59222, get(K_30315, NM(375), SITE(36892))); });
if (truthy(({ const bool t59226 = !truthy(get(K_30315, NM(388), SITE(36893))); !t59226 ? Value(t59226) : ({ const Value t59225 = ({ const bool t59223 = equal(z_30317, Value(900.0)); !t59223 ? Value(t59223) : f3541(TX(2268), A3_30324, B12_30325); }); truthy(t59225) ? t59225 : ({ const bool t59224 = equal(z_30317, Value(1800.0)); !t59224 ? Value(t59224) : f3541(TX(2269), A3_30324, B12_30325); }); }); }))) {
for (Walk t59227(listed({Value((num(get(K_30315, NM(77), SITE(36894))) - 2000.0)), get(K_30315, NM(77), SITE(36895)), add(get(K_30315, NM(77), SITE(36896)), Value(2000.0))})); t59227.next();) { Value X_30328 = t59227.now();
{
Value q2_30329 = ({ const Value t59228 = get(K_30315, NM(119), SITE(36897)); ({ const Value t59229[] = {X_30328}; invoke(t59228, NM(87), SITE(36898), t59229, uint32_t(1)); }); });
if ((!equal(X_30328, get(K_30315, NM(77), SITE(36899))) && equal(q2_30329, ({ const Value t59230 = get(K_30315, NM(119), SITE(36900)); ({ const Value t59231[] = {get(K_30315, NM(77), SITE(36901))}; invoke(t59230, NM(87), SITE(36902), t59231, uint32_t(1)); }); })))) {
continue;
}
if (truthy(({ const Value t59232 = get(get(q2_30329, NM(90), SITE(36903)), NM(1637), SITE(36904)); !truthy(t59232) ? t59232 : Value(equal(z_30317, Value(900.0))); }))) {
(void)f3436(K_30315, (num(({ Value t59233 = get(q2_30329, NM(98), SITE(36905)); add(t59233, get(q2_30329, NM(75), SITE(36906))); })) / 2.0), 800.0);
}
if (truthy(({ const Value t59234 = get(get(q2_30329, NM(90), SITE(36907)), NM(1647), SITE(36908)); !truthy(t59234) ? t59234 : Value(equal(z_30317, Value(1800.0))); }))) {
(void)f3439(K_30315, (num(({ Value t59235 = get(q2_30329, NM(98), SITE(36909)); add(t59235, get(q2_30329, NM(75), SITE(36910))); })) / 2.0), 1700.0);
}
}
}
}
if (truthy(({ const bool t59237 = (!truthy(get(K_30315, NM(388), SITE(36911))) && equal(z_30317, Value(1800.0))); !t59237 ? Value(t59237) : ({ const Value t59236 = f3541(TX(1783), A3_30324, B12_30325); truthy(t59236) ? t59236 : f3541(TX(2206), A3_30324, B12_30325); }); }))) {
(void)f3526(K_30315, ({ const Value t59238 = get(K_30315, NM(119), SITE(36912)); ({ const Value t59239[] = {get(K_30315, NM(77), SITE(36913)), Value(function(w3542, "", 1, {}, 2))}; invoke(t59238, NM(302), SITE(36914), t59239, uint32_t(2)); }); }));
}
if (truthy(({ const Value t59241 = ({ const Value t59240 = f3541(TX(1783), A3_30324, B12_30325); !truthy(t59240) ? t59240 : Value(less(z_30317, Value(900.0), 2)); }); !truthy(t59241) ? t59241 : Value(less(z_30317, Value(150.0), 3)); }))) {
(void)f3428(K_30315, z_30317, i0_30318, N8_30319, x02_30320, dx_30321, SP_30322, Y_30323, undefined);
}
if (truthy(({ const Value t59243 = ({ const Value t59242 = f3541(TX(2206), A3_30324, B12_30325); !truthy(t59242) ? t59242 : Value(less(z_30317, Value(900.0), 3)); }); !truthy(t59243) ? t59243 : Value(less(z_30317, Value(3600.0), 2)); }))) {
{
(void)f3428(K_30315, z_30317, i0_30318, N8_30319, x02_30320, dx_30321, SP_30322, Y_30323, TX(2206));
if ((equal(z_30317, Value(900.0)) && !truthy(get(K_30315, NM(388), SITE(36915))))) {
for (Walk t59244(listed({Value((num(get(K_30315, NM(77), SITE(36916))) - 1200.0)), get(K_30315, NM(77), SITE(36917)), add(get(K_30315, NM(77), SITE(36918)), Value(1200.0))})); t59244.next();) { Value X_30331 = t59244.now();
{
Value q2_30332 = ({ const Value t59245 = get(K_30315, NM(119), SITE(36919)); ({ const Value t59246[] = {X_30331}; invoke(t59245, NM(87), SITE(36920), t59246, uint32_t(1)); }); });
if ((!equal(X_30331, get(K_30315, NM(77), SITE(36921))) && equal(q2_30332, ({ const Value t59247 = get(K_30315, NM(119), SITE(36922)); ({ const Value t59248[] = {get(K_30315, NM(77), SITE(36923))}; invoke(t59247, NM(87), SITE(36924), t59248, uint32_t(1)); }); })))) {
continue;
}
if (truthy(get(get(q2_30332, NM(90), SITE(36925)), NM(1648), SITE(36926)))) {
(void)f3441(K_30315, ({ Value t59250 = get(q2_30332, NM(98), SITE(36927)); add(t59250, Value((({ Value t59249 = get(q2_30332, NM(75), SITE(36928)); (num(t59249) - num(get(q2_30332, NM(98), SITE(36929)))); }) * 0.46))); }), 880.0);
}
}
}
}
}
}
return undefined;
}
Value w3540(const Call& c) { (void)c;  return Value(f3540(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r 96166
Value f3554(double n3_30419, double s2_30404) { Globals& G = *now_; 
return ({ const Value t59497[] = {Value(s2_30404), Value(n3_30419), Value(61.0)}; call(G.hash_224, undefined, t59497, uint32_t(3)); });
}
// h4 100909
Value f3653(double q3_31276, Value sd_31267, bool asia2_31265, Box* i_31268, double k_31266, Value n3_31259) { Globals& G = *now_; 
return ({ const Value t61896[] = {sd_31267, Value(((asia2_31265 ? 1400.0 : 3400.0) + q3_31276)), add(i_31268->v, Value(k_31266)), n3_31259}; call(G.hash_224, undefined, t61896, uint32_t(4)); });
}
// flag3 102201
Value f3763(Value q2_32163, double h4_32164, double high4_32165, Value word3_32166, Value col_32167, Value ink_32168, Value L3_31878, Value C5_31885, Value sc_31877, Value out10_31879) { Globals& G = *now_; 
Value G16_32169 = ({ const Value t63313[] = {word3_32166}; call(G.strokes_301, undefined, t63313, uint32_t(1)); }); double k_32170 = (high4_32165 * 0.6); double wide4_32171 = ((num(get(G16_32169, NM(4), SITE(38862))) * k_32170) + (high4_32165 * 0.34)); Value e_32172 = get(q2_32163, NM(84), SITE(38863));
for (Walk t63314(listed({Value((-1.0)), Value(1.0)})); t63314.next();) { Value dir_32173 = t63314.now();
{
Value p_32174 = f3731(({ Value t63315 = get(q2_32163, NM(83), SITE(38864)); add(t63315, Value((num(dir_32173) * 0.07))); }), C5_31885, sc_31877, out10_31879); double o0_32175 = ({ Value t63316 = f3733(p_32174, e_32172); (num(t63316) - (num(e_32172) * (0.06 + wide4_32171))); }); Value lo_32176 = (less(e_32172, Value(0.0), 1) ? Value(o0_32175) : add(f3733(p_32174, e_32172), Value(0.06)));
(void)({ const Value t63317 = L3_31878; ({ const Value t63318[] = {f3732(p_32174, lo_32176, Value(h4_32164), out10_31879), f3732(p_32174, add(lo_32176, Value(wide4_32171)), Value(h4_32164), out10_31879), f3732(p_32174, add(lo_32176, Value(wide4_32171)), Value((h4_32164 + high4_32165)), out10_31879), f3732(p_32174, lo_32176, Value((h4_32164 + high4_32165)), out10_31879), col_32167, Value(2.0)}; invoke(t63317, NM(1623), SITE(38865), t63318, uint32_t(6)); }); });
Value f3_32177 = f3731(({ Value t63319 = get(q2_32163, NM(83), SITE(38866)); add(t63319, Value((num(dir_32173) * 0.1))); }), C5_31885, sc_31877, out10_31879); bool flip4_32178 = less(dir_32173, Value(0.0), 1);
for (Walk t63320(get(G16_32169, NM(183), SITE(38867))); t63320.next();) { const Value t63321 = listOf(t63320.now()); Value x02_32179 = element(t63321, 0.0); Value y02_32180 = element(t63321, 1.0); Value x12_32181 = element(t63321, 2.0); Value y12_32182 = element(t63321, 3.0); Value th2_32183 = element(t63321, 4.0);
{
double dx_32186 = (num(x12_32181) - num(x02_32179)); double dy_32187 = (num(y12_32182) - num(y02_32180)); double z_32188 = ({ const double t63322 = Jhypot(dx_32186, dy_32187); truthy(t63322) ? t63322 : 1.0; }); double nx_32189 = ((((-dy_32187) / z_32188) * num(th2_32183)) / 2.0); double ny_32190 = (((dx_32186 / z_32188) * num(th2_32183)) / 2.0); double ex_32191 = (((dx_32186 / z_32188) * num(th2_32183)) * 0.5); double ey_32192 = (((dy_32187 / z_32188) * num(th2_32183)) * 0.5);
(void)({ const Value t63323 = L3_31878; ({ const Value t63324[] = {({ Value t63325 = f3764(Value(((num(x02_32179) - ex_32191) + nx_32189)), lo_32176, flip4_32178, wide4_32171, high4_32165, k_32170); f3732(f3_32177, t63325, Value(f3765(Value(((num(y02_32180) - ey_32192) + ny_32190)), h4_32164, high4_32165, k_32170)), out10_31879); }), ({ Value t63326 = f3764(add(add(x12_32181, Value(ex_32191)), Value(nx_32189)), lo_32176, flip4_32178, wide4_32171, high4_32165, k_32170); f3732(f3_32177, t63326, Value(f3765(add(add(y12_32182, Value(ey_32192)), Value(ny_32190)), h4_32164, high4_32165, k_32170)), out10_31879); }), ({ Value t63327 = f3764(Value((num(add(x12_32181, Value(ex_32191))) - nx_32189)), lo_32176, flip4_32178, wide4_32171, high4_32165, k_32170); f3732(f3_32177, t63327, Value(f3765(Value((num(add(y12_32182, Value(ey_32192))) - ny_32190)), h4_32164, high4_32165, k_32170)), out10_31879); }), ({ Value t63328 = f3764(Value(((num(x02_32179) - ex_32191) - nx_32189)), lo_32176, flip4_32178, wide4_32171, high4_32165, k_32170); f3732(f3_32177, t63328, Value(f3765(Value(((num(y02_32180) - ey_32192) - ny_32190)), h4_32164, high4_32165, k_32170)), out10_31879); }), ink_32168, Value(2.0)}; invoke(t63323, NM(1623), SITE(38868), t63324, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(236), {Value(wide4_32171)});
}
// marks3 102299
Value f3768(Value w_32241, Value a2_32242, Value b_32243) { Globals& G = *now_; 
Value l_32244 = Value(array());
for (Walk t63337((truthy(get(w_32241, NM(92), SITE(38874))) ? G.NONE4_3272 : ({ const Value t63338 = w_32241; ({ const Value t63339[] = {Value((num(a2_32242) - 90.0)), add(b_32243, Value(90.0)), TX(56)}; invoke(t63338, NM(74), SITE(38873), t63339, uint32_t(3)); }); }))); t63337.next();) { Value q2_32245 = t63337.now();
{
for (Walk t63340(listed({listed({get(q2_32245, NM(77), SITE(38875)), Value(1.0)}), listed({get(q2_32245, NM(75), SITE(38876)), Value((-1.0))})})); t63340.next();) { const Value t63341 = listOf(t63340.now()); Value m3_32246 = element(t63341, 0.0); Value dir_32247 = element(t63341, 1.0);
for (Walk t63342(listed({Value((-0.01)), Value(0.01), Value(1.99), Value(2.01), Value(7.0), Value(15.0), Value(25.0)})); t63342.next();) { Value e_32248 = t63342.now();
(void)({ const Value t63343 = l_32244; ({ const Value t63344[] = {add(m3_32246, Value((num(dir_32247) * num(e_32248))))}; invoke(t63343, NM(2), SITE(38877), t63344, uint32_t(1)); }); });
}
}
if ((({ Value t63345 = get(q2_32245, NM(75), SITE(38878)); (num(t63345) - num(get(q2_32245, NM(77), SITE(38879)))); }) < 160.0)) {
{ Value X_32249 = add(get(q2_32245, NM(77), SITE(38880)), Value(10.0));
for (; ({ Value t63347 = X_32249; less(t63347, Value((num(get(q2_32245, NM(75), SITE(38881))) - 5.0)), 0); }); (void)(X_32249 = add(X_32249, Value(5.0)))) {
(void)({ const Value t63348 = l_32244; ({ const Value t63349[] = {X_32249}; invoke(t63348, NM(2), SITE(38882), t63349, uint32_t(1)); }); });
} }
}
}
}
return l_32244;
}
// dk 102492
Value f3801(Value v_32496, double f3_32497) { 
return ({ const Value t63717 = v_32496; ({ const Value t63718[] = {Value(function(w3802, "", 1, {Value(f3_32497)}, 2))}; invoke(t63717, NM(16), SITE(39094), t63718, uint32_t(1)); }); });
}
// skin2 104676
Value f3823(Value site_32646, Value a2_32647, Value b_32648, Value finish2_32649) { Globals& G = *now_; if (missing(finish2_32649)) finish2_32649 = Value((-999.0)); 
Value out10_32650 = Value(array()); const Value t63933 = listOf(G.EDGE2_3327); Value L3_32651 = element(t63933, 0.0); Value R3_32652 = element(t63933, 1.0); Value q2_32653 = get(site_32646, NM(483), SITE(39219));
if (((equal(q2_32653, TX(32)) || equal(q2_32653, TX(2406))) || equal(q2_32653, TX(2407)))) {
{
double d_32675 = (equal(q2_32653, TX(2407)) ? 10.0 : 5.0);
(void)f3825(d_32675, 0.0, Value(function(w3829, "", 3, {q2_32653, L3_32651, R3_32652, out10_32650, Value(d_32675)}, 2)), a2_32647, b_32648);
(void)f3828(Value((-1.85)), MISSING, MISSING, out10_32650, a2_32647, b_32648);
}
}
if ((equal(q2_32653, TX(39)) || equal(q2_32653, TX(2408)))) {
{
(void)f3825(9.0, 1.0, Value(function(w3830, "", 3, {q2_32653, L3_32651, out10_32650}, 2)), a2_32647, b_32648);
if (equal(q2_32653, TX(39))) {
(void)f3825(17.0, 2.0, Value(function(w3831, "", 3, {out10_32650, L3_32651, R3_32652}, 2)), a2_32647, b_32648);
} else {
(void)f3825(46.0, 3.0, Value(function(w3832, "", 3, {out10_32650}, 2)), a2_32647, b_32648);
}
}
}
if (equal(q2_32653, TX(458))) {
{
Value lime_32700 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH2_32701 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f3825(58.0, 8.0, Value(function(w3840, "", 3, {L3_32651, R3_32652, out10_32650}, 2)), a2_32647, b_32648);
(void)f3825(8.0, 9.0, Value(function(w3841, "", 3, {L3_32651, out10_32650}, 2)), a2_32647, b_32648);
(void)f3825(6.0, 10.0, Value(function(w3843, "", 3, {L3_32651, out10_32650}, 2)), a2_32647, b_32648);

for (Walk t63934(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t63934.next();) { const Value t63935 = listOf(t63934.now()); Value X_32770 = element(t63935, 0.0); Value l_32771 = element(t63935, 1.0); Value o_32772 = element(t63935, 2.0); Value w_32773 = element(t63935, 3.0);
if ((({ Value t63936 = add(X_32770, l_32771); less(t63936, Value((num(a2_32647) - 8.0)), 1); }) && less(X_32770, add(b_32648, Value(1.0)), 0))) {
(void)f3844(X_32770, l_32771, o_32772, w_32773, out10_32650);
}
}
(void)f3825(17.0, 11.0, Value(function(w3845, "", 3, {L3_32651, out10_32650}, 2)), a2_32647, b_32648);
if (truthy(({ const Value t63937 = get(site_32646, NM(1700), SITE(39220)); !t63937.none() ? t63937 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_32647) - 1.0)) && less(Value(131.0), b_32648, 0))) {
{
(void)({ const Value t63938 = out10_32650; ({ const Value t63939[] = {made(SHAPE(580), {listed({listed({Value(128.6), L3_32651}), listed({Value(134.0), L3_32651}), listed({Value(134.6), R3_32652}), listed({Value(129.2), R3_32652})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t63938, NM(2), SITE(39221), t63939, uint32_t(1)); }); });
(void)({ const Value t63940 = out10_32650; ({ const Value t63941[] = {made(SHAPE(580), {listed({listed({Value(130.0), L3_32651}), listed({Value(132.4), L3_32651}), listed({Value(132.8), R3_32652}), listed({Value(130.5), R3_32652})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t63940, NM(2), SITE(39222), t63941, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_32647) - 1.0)) && less(Value(66.0), b_32648, 0))) {
{
double k_32784 = 0.07; Value c2_32785 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t63942(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_32784), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_32784), Value(k_32784), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_32784), Value(0.004), Value(0.74)})})); t63942.next();) { const Value t63943 = listOf(t63942.now()); Value x02_32786 = element(t63943, 0.0); Value x12_32787 = element(t63943, 1.0); Value y02_32788 = element(t63943, 2.0); Value y12_32789 = element(t63943, 3.0); Value g_32790 = element(t63943, 4.0);
(void)({ Value t63945 = listed({listed({x02_32786, L3_32651}), listed({x12_32787, L3_32651}), listed({x12_32787, R3_32652}), listed({x02_32786, R3_32652})}); Value t63946 = ({ const Value t63944[] = {c2_32785, g_32790}; call(G.dim6_3304, undefined, t63944, uint32_t(2)); }); f3834(t63945, t63946, 6.0, listed({y02_32788, y12_32789, y12_32789, y02_32788}), out10_32650); });
}
{ double i_32791 = 0.0;
for (; (i_32791 < 8.0); (i_32791 = (i_32791 + 1.0))) {
if (!(i_32791 == 3.0)) {
{
Value o_32792 = ({ Value t63950 = ({ Value t63948 = add(L3_32651, Value(0.5)); add(t63948, Value((i_32791 * 1.24))); }); add(t63950, Value((0.1 * num(({ const Value t63949[] = {Value(i_32791), Value(651.0)}; call(G.hash_224, undefined, t63949, uint32_t(2)); }))))); }); double w_32793 = (0.4 + (0.16 * num(({ const Value t63951[] = {Value(i_32791), Value(652.0)}; call(G.hash_224, undefined, t63951, uint32_t(2)); }))));
(void)({ Value t63953 = listed({listed({Value(65.45), o_32792}), listed({Value(65.75), add(o_32792, Value(0.05))}), listed({Value(65.75), add(o_32792, Value(w_32793))}), listed({Value(65.45), Value((num(add(o_32792, Value(w_32793))) - 0.06))})}); Value t63954 = ({ const Value t63952[] = {lime_32700, Value(0.8)}; call(G.dim6_3304, undefined, t63952, uint32_t(2)); }); f3834(t63953, t63954, 7.0, listed({Value(0.02), Value((k_32784 + 0.006)), Value((k_32784 + 0.006)), Value(0.02)}), out10_32650); });
(void)({ Value t63956 = listed({listed({Value(65.75), add(o_32792, Value(0.05))}), listed({Value(66.2), add(o_32792, Value(0.1))}), listed({Value(66.2), add(add(o_32792, Value(w_32793)), Value(0.04))}), listed({Value(65.75), add(o_32792, Value(w_32793))})}); Value t63957 = ({ const Value t63955[] = {lime_32700, Value(0.76)}; call(G.dim6_3304, undefined, t63955, uint32_t(2)); }); f3834(t63956, t63957, 7.0, listed({Value((k_32784 + 0.006)), Value((k_32784 + 0.006)), Value((k_32784 + 0.006)), Value((k_32784 + 0.006))}), out10_32650); });
}
}
} }
}
}
}
}
(void)f3825(1.6, 12.0, Value(function(w3846, "", 3, {L3_32651, R3_32652, EARTH2_32701, out10_32650}, 2)), a2_32647, b_32648);
(void)f3825(12.0, 13.0, Value(function(w3848, "", 3, {L3_32651, R3_32652, out10_32650}, 2)), a2_32647, b_32648);
if (less(a2_32647, Value(24.0), 0)) {
{
for (Walk t63958(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t63958.next();) { const Value t63959 = listOf(t63958.now()); Value o_32818 = element(t63959, 0.0); Value x_32819 = element(t63959, 1.0); Value l_32820 = element(t63959, 2.0); Value v_32821 = element(t63959, 3.0);
if ((less(x_32819, a2_32647, 3) && less(x_32819, b_32648, 0))) {
(void)({ const Value t63960 = out10_32650; ({ const Value t63961[] = {made(SHAPE(581), {listed({listed({x_32819, o_32818}), listed({add(x_32819, Value((num(l_32820) * 0.5))), add(o_32818, Value(0.05))}), listed({add(x_32819, l_32820), ({ Value t63962 = add(o_32818, Value(0.02)); add(t63962, Value((0.12 * (num(v_32821) - 0.5)))); })})}), Value(0.19), listed({v_32821, v_32821, v_32821}), Value(2.0)})}; invoke(t63960, NM(2), SITE(39223), t63961, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_32647, Value(1.0), 0) && less(b_32648, Value((-1.0)), 1))) {
{ double i_32822 = 0.0;
for (; (i_32822 < 8.0); (i_32822 = (i_32822 + 1.0))) {
{
Value o0_32823 = ({ Value t63964 = add(L3_32651, Value(0.5)); add(t63964, Value((i_32822 * 1.2))); }); double w_32825 = (0.1 + (0.05 * num(({ const Value t63965[] = {Value(i_32822), Value(659.0)}; call(G.hash_224, undefined, t63965, uint32_t(2)); }))));
(void)({ Value t63967 = listed({listed({Value((f3849(i_32822) - w_32825)), o0_32823}), listed({Value((f3849(i_32822) + w_32825)), o0_32823}), listed({Value((f3849((i_32822 + 1.0)) + w_32825)), add(o0_32823, Value(1.16))}), listed({Value((f3849((i_32822 + 1.0)) - w_32825)), add(o0_32823, Value(1.16))})}); f3834(t63967, ({ const Value t63966[] = {lime_32700, Value((truthy(double(i32(i_32822) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim6_3304, undefined, t63966, uint32_t(2)); }), 7.0, undefined, out10_32650); });
if ((i_32822 < 5.0)) {
(void)({ Value t63969 = listed({listed({Value((f3849(i_32822) - 0.62)), add(o0_32823, Value(0.1))}), listed({Value((f3849(i_32822) - 0.52)), add(o0_32823, Value(0.1))}), listed({Value((f3849((i_32822 + 1.0)) - 0.5)), add(o0_32823, Value(1.2))}), listed({Value((f3849((i_32822 + 1.0)) - 0.6)), add(o0_32823, Value(1.2))})}); f3834(t63969, ({ const Value t63968[] = {lime_32700, Value(0.8)}; call(G.dim6_3304, undefined, t63968, uint32_t(2)); }), 7.0, undefined, out10_32650); });
}
}
} }
}
{

(void)f3825(1.5, 14.0, Value(function(w3852, "", 3, {lime_32700, out10_32650}, 2)), a2_32647, b_32648);
if ((less(Value(86.0), a2_32647, 3) && less(Value(86.0), b_32648, 0))) {
for (Walk t63970(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t63970.next();) { const Value t63971 = listOf(t63970.now()); Value x_32836 = element(t63971, 0.0); Value o_32837 = element(t63971, 1.0); Value r_32838 = element(t63971, 2.0);
(void)f3834(listed({listed({Value((num(x_32836) - num(r_32838))), Value((num(o_32837) - (num(r_32838) * 0.5)))}), listed({add(x_32836, Value((num(r_32838) * 0.4))), Value((num(o_32837) - num(r_32838)))}), listed({add(x_32836, r_32838), add(o_32837, Value((num(r_32838) * 0.6)))}), listed({Value((num(x_32836) - (num(r_32838) * 0.5))), add(o_32837, r_32838)})}), lime_32700, 7.0, undefined, out10_32650);
}
}
}
if ((less(finish2_32649, a2_32647, 3) && less(finish2_32649, b_32648, 0))) {
{
{ Box* i_32839 = box(Value(0.0));
for (bool t63972 = false;; t63972 = true) { if (t63972) { i_32839 = box(i_32839->v); (i_32839->v = Value((num(i_32839->v) + 1.0)));
 } if (!less(i_32839->v, Value(11.0), 0)) break;
for (Walk t63973(listed({Value(0.0), Value(1.0)})); t63973.next();) { Value j_32840 = t63973.now();
if (truthy(double(i32(num(add(i_32839->v, j_32840))) & i32(1.0)))) {
{
double w_32841 = (((num(R3_32652) - num(L3_32651)) - 0.8) / 11.0); Value o_32842 = ({ Value t63974 = add(L3_32651, Value(0.4)); add(t63974, Value((num(i_32839->v) * w_32841))); }); Value g_32843 = Value(function(w3854, "g", 0, {Value(reinterpret_cast<uint64_t>(i_32839), 0), j_32840}, 2)); Value x_32844 = add(finish2_32649, Value((num(j_32840) * 0.74)));
(void)({ Value t63988 = listed({listed({add(x_32844, ({ const Value t63975[] = {Value(0.0)}; call(g_32843, undefined, t63975, uint32_t(1)); })), add(o_32842, ({ const Value t63976[] = {Value(1.0)}; call(g_32843, undefined, t63976, uint32_t(1)); }))}), listed({({ Value t63978 = add(x_32844, Value(0.72)); add(t63978, ({ const Value t63977[] = {Value(2.0)}; call(g_32843, undefined, t63977, uint32_t(1)); })); }), add(o_32842, ({ const Value t63979[] = {Value(3.0)}; call(g_32843, undefined, t63979, uint32_t(1)); }))}), listed({({ Value t63981 = add(x_32844, Value(0.74)); add(t63981, ({ const Value t63980[] = {Value(4.0)}; call(g_32843, undefined, t63980, uint32_t(1)); })); }), ({ Value t63983 = add(o_32842, Value(w_32841)); add(t63983, ({ const Value t63982[] = {Value(5.0)}; call(g_32843, undefined, t63982, uint32_t(1)); })); })}), listed({add(x_32844, ({ const Value t63984[] = {Value(6.0)}; call(g_32843, undefined, t63984, uint32_t(1)); })), ({ Value t63986 = add(o_32842, Value(w_32841)); add(t63986, ({ const Value t63985[] = {Value(7.0)}; call(g_32843, undefined, t63985, uint32_t(1)); })); })})}); f3834(t63988, ({ const Value t63987[] = {lime_32700, Value((truthy(double(i32(num(i_32839->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim6_3304, undefined, t63987, uint32_t(2)); }), 7.0, undefined, out10_32650); });
}
}
}
} }
}
}
(void)({ const Value t63989 = out10_32650; ({ const Value t63990[] = {Value(function(w3855, "", 2, {}, 2))}; invoke(t63989, NM(67), SITE(39224), t63990, uint32_t(1)); }); });
}
}
if (equal(q2_32653, TX(2409))) {
{
(void)f3825(8.0, 11.0, Value(function(w3856, "", 3, {L3_32651, R3_32652, out10_32650}, 2)), a2_32647, b_32648);
(void)f3828(Value((-1.85)), 0.78, 0.03, out10_32650, a2_32647, b_32648);
for (Walk t63991(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t63991.next();) { Value o_32856 = t63991.now();
(void)f3828(o_32856, 0.93, 0.34, out10_32650, a2_32647, b_32648);
}
(void)f3825(11.0, 12.0, Value(function(w3857, "", 3, {L3_32651, R3_32652, out10_32650}, 2)), a2_32647, b_32648);
(void)f3825(24.0, 13.0, Value(function(w3858, "", 2, {out10_32650}, 2)), a2_32647, b_32648);
if (((48.0 >= (num(a2_32647) - 1.0)) && less(Value(48.0), b_32648, 0))) {
{
(void)({ const Value t63992 = out10_32650; ({ const Value t63993[] = {made(SHAPE(582), {listed({listed({Value(47.84), L3_32651}), listed({Value(48.16), L3_32651}), listed({Value(48.16), R3_32652}), listed({Value(47.84), R3_32652})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t63992, NM(2), SITE(39225), t63993, uint32_t(1)); }); });
(void)f3827(Value(48.0), 0.4, 0.05, out10_32650, L3_32651, R3_32652);
{ double i_32874 = 0.0;
for (; (i_32874 < 17.0); (i_32874 = (i_32874 + 1.0))) {
for (Walk t63995(listed({Value(47.88), Value(48.07)})); t63995.next();) { Value x_32875 = t63995.now();
(void)({ const Value t63996 = out10_32650; ({ const Value t63997[] = {made(SHAPE(582), {listed({listed({x_32875, ({ Value t63998 = add(L3_32651, Value(0.3)); add(t63998, Value((i_32874 * 0.6))); })}), listed({add(x_32875, Value(0.06)), ({ Value t63999 = add(L3_32651, Value(0.3)); add(t63999, Value((i_32874 * 0.6))); })}), listed({add(x_32875, Value(0.06)), ({ Value t64000 = add(L3_32651, Value(0.42)); add(t64000, Value((i_32874 * 0.6))); })}), listed({x_32875, ({ Value t64001 = add(L3_32651, Value(0.42)); add(t64001, Value((i_32874 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t63996, NM(2), SITE(39226), t63997, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_32647, Value(1.0), 0) && less(b_32648, Value((-1.0)), 1))) {
(void)f3859((-0.09), 0.18, 1.0, L3_32651, R3_32652, out10_32650);
}
if ((((100.584 >= (num(a2_32647) - 1.0)) && less(Value(100.584), b_32648, 0)) && equal(get(site_32646, NM(1335), SITE(39227)), Value(5.0)))) {
(void)f3859(100.584, 0.26, 2.0, L3_32651, R3_32652, out10_32650);
}
if (((30.0 >= (num(a2_32647) - 6.0)) && less(Value(30.0), b_32648, 0))) {
{
(void)f3824(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_32650);
(void)f3824(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_32650);
}
}
}
}
if (equal(q2_32653, TX(1746))) {
{
(void)f3825(13.0, 4.0, Value(function(w3860, "", 3, {L3_32651, R3_32652, out10_32650}, 2)), a2_32647, b_32648);
(void)f3825(31.0, 5.0, Value(function(w3861, "", 3, {out10_32650, L3_32651, R3_32652}, 2)), a2_32647, b_32648);
}
}
if (equal(q2_32653, TX(2410))) {
{
for (Walk t64002(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t64002.next();) { Value o_32896 = t64002.now();
(void)f3828(o_32896, 0.93, 0.5, out10_32650, a2_32647, b_32648);
}
(void)f3825(4.0, 6.0, Value(function(w3862, "", 3, {L3_32651, R3_32652, out10_32650}, 2)), a2_32647, b_32648);
}
}
if (equal(q2_32653, TX(1747))) {
{
for (Walk t64003(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t64003.next();) { Value o_32904 = t64003.now();
(void)f3828(o_32904, 1.1, 0.45, out10_32650, a2_32647, b_32648);
}
(void)f3825(6.0, 7.0, Value(function(w3863, "", 3, {L3_32651, out10_32650}, 2)), a2_32647, b_32648);
}
}
if ((equal(get(site_32646, NM(66), SITE(39228)), Value(1.0)) && less(a2_32647, Value(30.0), 0))) {
for (Walk t64004(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t64004.next();) { Value o_32909 = t64004.now();
{ double i_32910 = 0.0;
for (; (i_32910 < 5.0); (i_32910 = (i_32910 + 1.0))) {
{
Value X_32911 = ({ double t64007 = ((-3.0) + (i_32910 * 4.2)); add(Value(t64007), ({ const Value t64006[] = {Value(i_32910), Value(660.0), Value((num(o_32909) * 10.0))}; call(G.hash_224, undefined, t64006, uint32_t(3)); })); }); double v_32912 = (equal(q2_32653, TX(2410)) ? 0.8 : 0.78);
if ((less(add(X_32911, Value(5.0)), a2_32647, 1) && less(X_32911, b_32648, 0))) {
(void)({ const Value t64008 = out10_32650; ({ const Value t64009[] = {made(SHAPE(583), {listed({listed({X_32911, Value((num(o_32909) - 0.16))}), listed({add(X_32911, Value(4.5)), Value((num(o_32909) - 0.12))}), listed({add(X_32911, Value(4.5)), add(o_32909, Value(0.12))}), listed({X_32911, add(o_32909, Value(0.16))})}), listed({Value((v_32912 + (i_32910 * 0.04))), Value((v_32912 + (i_32910 * 0.04))), Value((v_32912 + (i_32910 * 0.035)))})})}; invoke(t64008, NM(2), SITE(39229), t64009, uint32_t(1)); }); });
}
}
} }
}
}
return out10_32650;
}
// plate5 104752
Value f3844(Value X_32765, Value l_32766, Value o_32767, Value w_32768, Value out10_32650) { 
Value c2_32769 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t64132 = listed({listed({Value((num(X_32765) - 0.12)), Value((num(o_32767) - 0.1))}), listed({add(add(X_32765, l_32766), Value(0.1)), Value((num(o_32767) - 0.08))}), listed({add(add(X_32765, l_32766), Value(0.08)), add(add(o_32767, w_32768), Value(0.1))}), listed({Value((num(X_32765) - 0.1)), add(add(o_32767, w_32768), Value(0.08))})}); f3834(t64132, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_32650); });
(void)f3834(listed({listed({X_32765, o_32767}), listed({add(X_32765, l_32766), add(o_32767, Value(0.05))}), listed({Value((num(add(X_32765, l_32766)) - 0.05)), add(o_32767, w_32768)}), listed({add(X_32765, Value(0.04)), Value((num(add(o_32767, w_32768)) - 0.04))})}), c2_32769, 4.0, undefined, out10_32650);
(void)({ Value t64133 = listed({add(X_32765, Value((num(l_32766) * 0.48))), o_32767}); Value t64134 = listed({add(X_32765, Value((num(l_32766) * 0.5))), add(o_32767, w_32768)}); f3835(t64133, t64134, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_32650); });
(void)({ Value t64135 = listed({add(X_32765, Value((num(l_32766) * 0.5))), add(o_32767, Value((num(w_32768) * 0.4)))}); Value t64136 = listed({add(X_32765, Value((num(l_32766) * 0.8))), add(o_32767, Value((num(w_32768) * 0.62)))}); f3835(t64135, t64136, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_32650); });
(void)({ Value t64137 = listed({add(X_32765, Value((num(l_32766) * 0.8))), add(o_32767, Value((num(w_32768) * 0.62)))}); Value t64138 = listed({add(X_32765, l_32766), add(o_32767, Value((num(w_32768) * 0.55)))}); f3835(t64137, t64138, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_32650); });
(void)({ Value t64139 = listed({listed({add(X_32765, Value((num(l_32766) * 0.1))), add(o_32767, Value((num(w_32768) * 0.2)))}), listed({add(X_32765, Value((num(l_32766) * 0.34))), add(o_32767, Value((num(w_32768) * 0.16)))}), listed({add(X_32765, Value((num(l_32766) * 0.3))), add(o_32767, Value((num(w_32768) * 0.6)))}), listed({add(X_32765, Value((num(l_32766) * 0.14))), add(o_32767, Value((num(w_32768) * 0.5)))})}); f3834(t64139, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_32650); });
return undefined;
}
// function 104985
Value w3880(const Call& c) { (void)c;   const Value r_32979 = c.fn->held_()[0]; const Value q2_32978 = c.fn->held_()[1];  Value x_32983 = c[0]; Value y_32984 = c[1]; 
return Value(({ double t64434 = (num(x_32983) - num(y_32984)); (t64434 * Jsign(({ Value t64433 = element(r_32979, 1.0); (num(t64433) - num(element(q2_32978, 1.0))); }))); }));
}
// function 105048
Value w3886(const Call& c) { Globals& G = *now_; (void)c;   const double S03_32928 = num(c.fn->held_()[0]); const Value S110_32929 = c.fn->held_()[1]; const Value P14_32926 = c.fn->held_()[2]; const double step4_32933 = num(c.fn->held_()[3]); const Value at14_32927 = c.fn->held_()[4];  Value q2_33039 = c[0]; 
return ((less(element(q2_33039, 0.0), Value((S03_32928 - 0.000001)), 3) && ({ Value t64498 = element(q2_33039, 0.0); less(t64498, add(S110_32929, Value(0.000001)), 2); })) ? ({ Value t64497 = ({ const Value t64495[] = {Value(S03_32928), ({ const Value t64496[] = {S110_32929, element(q2_33039, 0.0)}; call(G.min10_3331, undefined, t64496, uint32_t(2)); })}; call(G.max10_3332, undefined, t64495, uint32_t(2)); }); f3870(t64497, element(q2_33039, 1.0), P14_32926, S03_32928, step4_32933, at14_32927); }) : null);
}
// under5 105111
double f3893(Value v_33084, double d_33085, double across2_33086) { Globals& G = *now_; 
double W8_33087 = ((2.0 * G.ROWS6_3343) + 1.0); double u_33088 = Jmax(0.0, ({ double t64517 = ((2.0 * G.FEET_3341) - 0.001); Jmin(t64517, ({ double t64516 = (d_33085 / G.STEP10_3342); (t64516 + G.FEET_3341); })); })); double q2_33089 = Jmax(0.0, ({ double t64519 = ((2.0 * G.ROWS6_3343) - 0.001); Jmin(t64519, ({ double t64518 = (across2_33086 / G.APART2_3344); (t64518 + G.ROWS6_3343); })); })); double i_33090 = std::floor(u_33088); double j_33091 = std::floor(q2_33089); double a2_33092 = (u_33088 - i_33090); double b_33093 = (q2_33089 - j_33091); Value F6_33094 = get(v_33084, NM(1702), SITE(39391)); double n3_33095 = ((i_33090 * W8_33087) + j_33091);
return ({ double t64522 = (({ double t64520 = (num(element(F6_33094, n3_33095)) * (1.0 - b_33093)); (t64520 + (num(element(F6_33094, (n3_33095 + 1.0))) * b_33093)); }) * (1.0 - a2_33092)); (t64522 + (({ double t64521 = (num(element(F6_33094, (n3_33095 + W8_33087))) * (1.0 - b_33093)); (t64521 + (num(element(F6_33094, ((n3_33095 + W8_33087) + 1.0))) * b_33093)); }) * a2_33092)); });
}
// beam2 105252
Value f3904(Value p_33220, Value q2_33221, double w_33222, Value c2_33223, Value a2_33173, Value m3_33177, Value L3_33169) { 

(void)({ const Value t64801 = L3_33169; ({ const Value t64802[] = {f3905(p_33220, 0.0, (-w_33222), 0.0, a2_33173, m3_33177), f3905(p_33220, 0.0, w_33222, 0.0, a2_33173, m3_33177), f3905(q2_33221, 0.0, w_33222, 0.0, a2_33173, m3_33177), f3905(q2_33221, 0.0, (-w_33222), 0.0, a2_33173, m3_33177), c2_33223, Value(3.0)}; invoke(t64801, NM(1623), SITE(39514), t64802, uint32_t(6)); }); });
(void)({ const Value t64803 = L3_33169; ({ const Value t64804[] = {f3905(p_33220, (-w_33222), 0.0, 0.0, a2_33173, m3_33177), f3905(p_33220, w_33222, 0.0, 0.0, a2_33173, m3_33177), f3905(q2_33221, w_33222, 0.0, 0.0, a2_33173, m3_33177), f3905(q2_33221, (-w_33222), 0.0, 0.0, a2_33173, m3_33177), f3903(c2_33223, 0.84), Value(3.0)}; invoke(t64803, NM(1623), SITE(39515), t64804, uint32_t(6)); }); });
(void)({ const Value t64805 = L3_33169; ({ const Value t64806[] = {f3905(p_33220, 0.0, 0.0, (-w_33222), a2_33173, m3_33177), f3905(p_33220, 0.0, 0.0, w_33222, a2_33173, m3_33177), f3905(q2_33221, 0.0, 0.0, w_33222, a2_33173, m3_33177), f3905(q2_33221, 0.0, 0.0, (-w_33222), a2_33173, m3_33177), f3903(c2_33223, 0.92), Value(3.0)}; invoke(t64805, NM(1623), SITE(39516), t64806, uint32_t(6)); }); });
return undefined;
}
// paintBack 105462
Value f3917(Value K0_33370, Value i_33371, Value X_33372) { Globals& G = *now_; 
Value land_33373 = get(get(K0_33370, NM(119), SITE(39584)), NM(78), SITE(39585)); Value zr_33374 = get(i_33371, NM(1705), SITE(39586)); Value z_33375 = get(i_33371, NM(108), SITE(39587)); double m3_33376 = ({ Value t65029 = get(K0_33370, NM(181), SITE(39588)); (num(t65029) / num(add(z_33375, get(K0_33370, NM(285), SITE(39589))))); }); Value x_33377 = ({ const Value t65030 = K0_33370; ({ const Value t65031[] = {X_33372, z_33375}; invoke(t65030, NM(296), SITE(39590), t65031, uint32_t(2)); }); }); double r_33378 = (((num(get(i_33371, NM(767), SITE(39591))) / 2.0) + 70.0) * m3_33376); Value K_33379 = ({ Obj* t65032 = object(6); copyInto(t65032, K0_33370); t65032->put(NM(295), get(i_33371, NM(295), SITE(39592))); t65032->put(NM(388), Value(true)); t65032->put(NM(1591), Value(less(get(i_33371, NM(84), SITE(39593)), Value(0.0), 1))); t65032->put(NM(82), ({ Obj* t65033 = object(3); copyInto(t65033, get(K0_33370, NM(82), SITE(39594))); t65033->put(NM(7), Value((num(x_33377) - r_33378))); t65033->put(NM(4), Value((2.0 * r_33378))); Value{t65033}; })); t65032->put(NM(300), add(x_33377, Value(r_33378))); Value{t65032}; }); double dx_33380 = ({ double t65034 = (num(get(K_33379, NM(1466), SITE(39595))) * num(zr_33374)); (t65034 / num(get(K_33379, NM(181), SITE(39596)))); }); double i0_33381 = (std::floor(((num(X_33372) - num(get(i_33371, NM(767), SITE(39597)))) / dx_33380)) - 1.0); double N8_33382 = (std::ceil(((2.0 * num(get(i_33371, NM(767), SITE(39598)))) / dx_33380)) + 4.0); Value Y_33383 = ({ const Value t65035[] = {Value((N8_33382 + 2.0))}; construct(global(NM(510), SITE(39599)), t65035, uint32_t(1)); });
{ double e_33384 = 0.0;
for (; (e_33384 < (N8_33382 + 2.0)); (e_33384 = (e_33384 + 1.0))) {
(void)({ double t65042 = e_33384; ({ const Value t65041 = ({ const Value t65037 = K_33379; ({ const Value t65038[] = {({ const Value t65039 = get(K_33379, NM(78), SITE(39600)); ({ const Value t65040[] = {Value(((i0_33381 + e_33384) * dx_33380)), zr_33374}; invoke(t65039, NM(53), SITE(39601), t65040, uint32_t(2)); }); }), zr_33374}; invoke(t65037, NM(297), SITE(39602), t65038, uint32_t(2)); }); }); put(Y_33383, Value(t65042), t65041); t65041; }); });
} }
(void)({ const Value t65046 = ({ const Value t65045 = ({ const Value t65044 = get(i_33371, NM(307), SITE(39603)); truthy(t65044) ? t65044 : ({ Value t65043 = G.DRAW_3367; element(t65043, get(land_33373, NM(49), SITE(39604))); }); }); truthy(t65045) ? t65045 : get(land_33373, NM(479), SITE(39605)); }); ({ const Value t65047[] = {K_33379, ({ const Value t65048 = G.Z5_3368; ({ const Value t65049[] = {zr_33374}; invoke(t65048, NM(357), SITE(39606), t65049, uint32_t(1)); }); }), zr_33374, Value(i0_33381), Value(N8_33382), ({ const Value t65050 = K_33379; ({ const Value t65051[] = {Value((i0_33381 * dx_33380)), zr_33374}; invoke(t65050, NM(296), SITE(39607), t65051, uint32_t(2)); }); }), Value(dx_33380), Value(({ double t65052 = (num(get(K_33379, NM(1466), SITE(39608))) * num(zr_33374)); (t65052 / num(add(zr_33374, get(K_33379, NM(285), SITE(39609))))); })), Y_33383}; call(t65046, undefined, t65047, uint32_t(9)); }); });
return undefined;
}
// flat10 107817
Value f4036(Value q2_33982) { 
return (truthy(get(q2_33982, NM(235), SITE(40916))) ? get(get(q2_33982, NM(235), SITE(40906)), NM(183), SITE(40907)) : listed({listed({get(get(q2_33982, NM(77), SITE(40908)), NM(222), SITE(40909)), get(get(q2_33982, NM(77), SITE(40910)), NM(224), SITE(40911)), get(get(q2_33982, NM(77), SITE(40912)), NM(223), SITE(40913)), get(get(q2_33982, NM(77), SITE(40914)), NM(225), SITE(40915))})}));
}
// build6 108284
Value f4105(Value sc_34408, Value i_34409, Value out10_34410, Value P14_34411) { Globals& G = *now_; 
Value f3_34412 = get(i_34409, NM(381), SITE(41380)); Value c2_34413 = get(i_34409, NM(1726), SITE(41381)); Value t_34414 = get(c2_34413, NM(284), SITE(41382)); Value V3_34415 = ({ Value t66849 = get(P14_34411, NM(6), SITE(41383)); Value t66850 = ({ Obj* t66848 = object(2); copyInto(t66848, t_34414); t66848->put(NM(917), get(c2_34413, NM(917), SITE(41384))); Value{t66848}; }); Value t66851 = ({ 0.0; undefined; }); f3954(f3_34412, c2_34413, t66849, t66850, t66851, get(P14_34411, NM(97), SITE(41385))); });
(void)({ const Value t66853 = ({ const Value t66852[] = {get(c2_34413, NM(1666), SITE(41386)), Value(function(w4106, "", 2, {f3_34412, P14_34411}, 2))}; call(G.vents_3217, undefined, t66852, uint32_t(2)); }); set(i_34409, NM(1666), t66853, SITE(41387)); t66853; });
if (truthy(get(P14_34411, NM(1729), SITE(41388)))) {
(void)f4101(f3_34412, get(({ const Value t66854 = P14_34411; ({ const Value t66855[] = {element(get(f3_34412, NM(183), SITE(41389)), 0.0)}; invoke(t66854, NM(6), SITE(41390), t66855, uint32_t(1)); }); }), NM(53), SITE(41391)), t_34414, V3_34415);
}
(void)({ const Value t66859 = (truthy(get(V3_34415, NM(115), SITE(41395))) ? ({ const Value t66856 = get(sc_34408, NM(312), SITE(41392)); ({ const Value t66857[] = {TX(660), ({ const Value t66858 = V3_34415; invoke(t66858, NM(626), SITE(41393), nullptr, uint32_t(0)); })}; invoke(t66856, NM(1730), SITE(41394), t66857, uint32_t(2)); }); }) : null); set(i_34409, NM(444), t66859, SITE(41396)); t66859; });
Value L3_34418 = Value(array());
Value S37_34419 = (truthy(get(sc_34408, NM(325), SITE(41397))) ? null : Value(array()));
for (Walk t66860(get(f3_34412, NM(1405), SITE(41398))); t66860.next();) { const Value t66861 = listOf(t66860.now()); Box* x02_34427 = box(element(t66861, 0.0)); Value y02_34428 = element(t66861, 1.0); Box* x12_34429 = box(element(t66861, 2.0)); Value y12_34430 = element(t66861, 3.0); Value b_34431 = element(t66861, 4.0); Value mid5_34432 = element(t66861, 5.0); Value low9_34433 = element(t66861, 6.0); Value leafy_34434 = element(t66861, 7.0);
{
if (truthy(get(P14_34411, NM(97), SITE(41399)))) {
{
if (equal(mid5_34432, null)) {
{
(void)(x02_34427->v = Value(({ Value t66862 = x02_34427->v; Jmax(num(t66862), num(element(get(P14_34411, NM(97), SITE(41400)), 0.0))); })));
(void)(x12_34429->v = Value(({ Value t66863 = x12_34429->v; Jmin(num(t66863), num(element(get(P14_34411, NM(97), SITE(41401)), 1.0))); })));
if ((({ Value t66864 = x12_34429->v; (num(t66864) - num(x02_34427->v)); }) < 0.02)) {
continue;
}
}
} else {
if ((less(mid5_34432, element(get(P14_34411, NM(97), SITE(41402)), 0.0), 0) || less(mid5_34432, element(get(P14_34411, NM(97), SITE(41403)), 1.0), 3))) {
continue;
}
}
}
}
Value g_34435 = ({ const Value t66865 = P14_34411; ({ const Value t66866[] = {({ const Value t66868 = mid5_34432; !t66868.none() ? t66868 : Value((num(({ Value t66867 = x02_34427->v; add(t66867, x12_34429->v); })) / 2.0)); }), b_34431, low9_34433}; invoke(t66865, NM(1164), SITE(41404), t66866, uint32_t(3)); }); });
if (truthy(({ const Value t66873 = ({ const Value t66871 = ({ const Value t66870 = ({ const Value t66869 = S37_34419; !truthy(t66869) ? t66869 : low9_34433; }); !truthy(t66870) ? t66870 : Value(less(y12_34430, Value(0.8), 1)); }); !truthy(t66871) ? t66871 : Value(less(get(P14_34411, NM(108), SITE(41405)), Value(420.0), 0)); }); !truthy(t66873) ? t66873 : Value((({ Value t66872 = x12_34429->v; (num(t66872) - num(x02_34427->v)); }) < 60.0)); }))) {
for (Walk t66874(listed({listed({x02_34427->v, y02_34428}), listed({x12_34429->v, y02_34428}), listed({x12_34429->v, y12_34430}), listed({x02_34427->v, y02_34428}), listed({x12_34429->v, y12_34430}), listed({x02_34427->v, y12_34430})})); t66874.next();) { const Value t66875 = listOf(t66874.now()); Value x_34446 = element(t66875, 0.0); Value y_34447 = element(t66875, 1.0);
{
Value q2_34448 = (equal(mid5_34432, null) ? f4110(x_34446, P14_34411, mid5_34432, b_34431, x02_34427, x12_34429, g_34435) : listed({element(g_34435, 0.0), element(g_34435, 2.0)}));
(void)({ const Value t66876 = S37_34419; ({ Arr* t66877 = array(8); t66877->push(element(q2_34448, 0.0)); t66877->push(element(g_34435, 1.0)); t66877->push(element(q2_34448, 1.0)); t66877->push(Value(f4107(x_34446, c2_34413))); t66877->push(Value(f4108(y_34447, c2_34413))); t66877->push(Value((equal(mid5_34432, null) ? 0.0 : (num(x_34446) - num(mid5_34432))))); t66877->push(Value(Jmax(0.0, num(y_34447)))); spread(t66877, get(P14_34411, NM(636), SITE(41406))); const Value t66877r = invoke(t66876, NM(2), SITE(41407), t66877->a, uint32_t(t66877->n)); keep(t66877); t66877r; }); });
}
}
}
if (truthy(leafy_34434)) {
{

(void)({ Value t66878 = f4111(x02_34427->v, g_34435, P14_34411, mid5_34432); f4109(t66878, f4111(x12_34429->v, g_34435, P14_34411, mid5_34432), g_34435, x02_34427, y02_34428, x12_34429, y12_34430, L3_34418, c2_34413); });
continue;
}
}
(void)({ Value t66879 = f4110(x02_34427->v, P14_34411, mid5_34432, b_34431, x02_34427, x12_34429, g_34435); f4109(t66879, f4110(x12_34429->v, P14_34411, mid5_34432, b_34431, x02_34427, x12_34429, g_34435), g_34435, x02_34427, y02_34428, x12_34429, y12_34430, L3_34418, c2_34413); });
if (!equal(mid5_34432, null)) {
{

(void)({ Value t66880 = f4112(x02_34427->v, g_34435, P14_34411, mid5_34432); f4109(t66880, f4112(x12_34429->v, g_34435, P14_34411, mid5_34432), g_34435, x02_34427, y02_34428, x12_34429, y12_34430, L3_34418, c2_34413); });
}
}
}
}
if (truthy(({ Value t66882; t66882 = ({ const Value t66883 = S37_34419; if (t66883.none()) goto L66881; lengthOf(t66883, SITE(41408)); }); L66881: t66882; }))) {
(void)({ const Value t66887 = ({ const Value t66884 = get(sc_34408, NM(312), SITE(41409)); ({ const Value t66885[] = {TX(1354), ({ const Value t66886[] = {S37_34419}; construct(global(NM(510), SITE(41410)), t66886, uint32_t(1)); })}; invoke(t66884, NM(1730), SITE(41411), t66885, uint32_t(2)); }); }); set(i_34409, NM(1033), t66887, SITE(41412)); t66887; });
}
(void)({ const Value t66891 = (truthy(lengthOf(L3_34418, SITE(41416))) ? ({ const Value t66888 = get(sc_34408, NM(312), SITE(41413)); ({ const Value t66889[] = {TX(2420), ({ const Value t66890[] = {L3_34418}; construct(global(NM(510), SITE(41414)), t66890, uint32_t(1)); })}; invoke(t66888, NM(1730), SITE(41415), t66889, uint32_t(2)); }); }) : null); set(i_34409, NM(235), t66891, SITE(41417)); t66891; });
if ((!truthy(get(i_34409, NM(235), SITE(41418))) && !truthy(get(i_34409, NM(444), SITE(41419))))) {
(void)({ const bool t66892 = true; set(i_34409, NM(1731), Value(t66892), SITE(41420)); t66892; });
}
return undefined;
}
// paint 110185
Value w4272(const Call& c) { (void)c;   const Value i_35478 = c.fn->held_()[0]; Box* x_35477 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value W8_35472 = c.fn->held_()[2];  Value K_35479 = c[0]; 
return f3917(K_35479, i_35478, ({ Value t68930 = x_35477->v; add(t68930, Value((num(W8_35472) / 2.0))); }));
}
// fill 112756
Value f4333(double z0_35817, Value z1_35818, Value y_35819, double i_35820, Value D9_35783, Value high4_35766, Value S37_35765, Value A3_35767) { Globals& G = *now_; 
if (less(element(D9_35783, (i_35820 + 3.0)), Value(200.0), 0)) {
return undefined;
}
double a2_35821 = Jround(num(f4328(Value(z0_35817), A3_35767))); double b_35822 = Jround(num(f4328(z1_35818, A3_35767))); double row7_35823 = (num(({ const Value t69445[] = {Value(Jround(f4329(y_35819, A3_35767))), Value(0.0), Value((num(high4_35766) - 1.0))}; call(G.clamp4_220, undefined, t69445, uint32_t(3)); })) * num(S37_35765));
{ double x_35824 = Jmax(0.0, a2_35821);
for (; ({ double t69447 = x_35824; (t69447 <= Jmin((num(S37_35765) - 1.0), b_35822)); }); (x_35824 = (x_35824 + 1.0))) {
{
double q2_35825 = ((row7_35823 + x_35824) * 4.0);
(void)({ const Value t69448 = element(D9_35783, i_35820); put(D9_35783, Value(q2_35825), t69448); t69448; });
(void)({ const Value t69449 = element(D9_35783, (i_35820 + 1.0)); put(D9_35783, Value((q2_35825 + 1.0)), t69449); t69449; });
(void)({ const Value t69450 = element(D9_35783, (i_35820 + 2.0)); put(D9_35783, Value((q2_35825 + 2.0)), t69450); t69450; });
(void)({ const double t69451 = 255.0; put(D9_35783, Value((q2_35825 + 3.0)), Value(t69451)); t69451; });
}
} }
return undefined;
}
// at 113006
Value w4376(const Call& c) { Globals& G = *now_; (void)c;   const double k_36031 = num(c.fn->held_()[0]); const double W8_36032 = num(c.fn->held_()[1]); const Value top2_36036 = c.fn->held_()[2]; const Value low9_36037 = c.fn->held_()[3];  Value x_36053 = c[0]; 
Value i_36054 = ({ const Value t69611[] = {Value(Jround(((num(x_36053) * k_36031) + 4.0))), Value(4.0), Value((W8_36032 - 5.0))}; call(G.clamp4_220, undefined, t69611, uint32_t(3)); });
Value t_36055 = element(top2_36036, i_36054);
for (Walk t69612(listed({Value((num(i_36054) - 1.0)), add(i_36054, Value(1.0))})); t69612.next();) { Value e_36056 = t69612.now();
(void)(t_36055 = Value(({ Value t69614 = t_36055; Jmax(num(t69614), num(({ const Value t69613 = element(top2_36036, e_36056); !t69613.none() ? t69613 : Value(0.0); }))); })));
}
return listed({t_36055, element(low9_36037, i_36054)});
}
// lid7 113259
Value f4415(double z_36280, Value E2_36089, Value Ol_36109, Value len2_36101) { Globals& G = *now_; 
return (truthy(({ const Value t70622 = get(E2_36089, NM(1143), SITE(43686)); !truthy(t70622) ? t70622 : Value(less(Value(z_36280), element(({ const Value t70620 = get(E2_36089, NM(1143), SITE(43687)); ({ const Value t70621[] = {Value((-1.0))}; invoke(t70620, NM(53), SITE(43688), t70621, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t70619[] = {get(E2_36089, NM(1143), SITE(43685)), Value(z_36280)}; call(G.line4_3618, undefined, t70619, uint32_t(2)); }) : f4404(Value(z_36280), Ol_36109, len2_36101));
}
// on13 113499
Value f4477(Value z_36567, double x_36568, Value n3_36346, Value m3_36347, double M7_36341, Value ring6_36345) { Globals& G = *now_; 
double i_36569 = 0.0;
while ((({ double t70929 = i_36569; (t70929 < (num(n3_36346) - 2.0)); }) && less(f4449(Value((i_36569 + 1.0)), ring6_36345), z_36567, 0))) {
(i_36569 = (i_36569 + 1.0));
}
Value u_36570 = ({ const Value t70930[] = {Value(({ double t70932 = (num(z_36567) - num(f4449(Value(i_36569), ring6_36345))); (t70932 / ({ Value t70931 = f4449(Value((i_36569 + 1.0)), ring6_36345); (num(t70931) - num(f4449(Value(i_36569), ring6_36345))); })); }))}; call(G.clamp4_220, undefined, t70930, uint32_t(1)); });
return add(({ const Value t70933[] = {f4478(element(ring6_36345, i_36569), m3_36347, M7_36341, x_36568), f4478(element(ring6_36345, (i_36569 + 1.0)), m3_36347, M7_36341, x_36568), u_36570}; call(G.mix3_221, undefined, t70933, uint32_t(3)); }), Value(0.5));
}
// back5 113721
Value f4517(Value p_36887, double tw_36105, double kE_36107, double S37_36095, double sideY_36104, double th2_36106, double TT_36097) { 
return ({ Value t71070 = element(p_36887, 0.0); f4419(t71070, element(p_36887, 1.0), Value(0.0), tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097); });
}
Value w4517(const Call& c) { (void)c; const double tw_36105 = num(c.fn->held_()[0]); const double kE_36107 = num(c.fn->held_()[1]); const double S37_36095 = num(c.fn->held_()[2]); const double sideY_36104 = num(c.fn->held_()[3]); const double th2_36106 = num(c.fn->held_()[4]); const double TT_36097 = num(c.fn->held_()[5]); return Value(f4517(c[0], tw_36105, kE_36107, S37_36095, sideY_36104, th2_36106, TT_36097)); }
// metal 113743
Value f4523(double t_36925, Value T4_36911, double S37_36095, double N8_36912, double TT_36097) { 
return listed({Value(((equal(get(T4_36911, NM(135), SITE(43877)), Value(6.0)) ? 71.0 : 58.0) / S37_36095)), Value((((S37_36095 - 6.0) - (std::sin((((t_36925 / N8_36912) * 2.0) * M_PI)) * 5.0)) / TT_36097))});
}
// function 113839
Value w4542(const Call& c) { (void)c;     Value q2_37045 = c[0]; 
return Value((equal(get(q2_37045, NM(56), SITE(43906)), TX(46)) || equal(get(q2_37045, NM(56), SITE(43907)), TX(160))));
}
// function 141843
Value w4741(const Call& c) { Globals& G = *now_; (void)c;     Value f3_38251 = c[0]; 
return glue({TX(2700), ({ const Value t73992[] = {f3_38251}; call(G.esc_4311, undefined, t73992, uint32_t(1)); }), TX(2642)});
}
// nearest 150677
Value f4801(Value from3_38535, Value list5_38536, Value dir_38537) { 
Value a2_38538 = ({ const Value t74550 = from3_38535; invoke(t74550, NM(11), SITE(45866), nullptr, uint32_t(0)); }); double ax2_38539 = (num(({ Value t74551 = get(a2_38538, NM(12), SITE(45867)); add(t74551, get(a2_38538, NM(300), SITE(45868))); })) / 2.0); double ay2_38540 = (num(({ Value t74552 = get(a2_38538, NM(13), SITE(45869)); add(t74552, get(a2_38538, NM(1864), SITE(45870))); })) / 2.0);
Value best2_38541 = null; double cost_38542 = 1000000000.0;
for (Walk t74553(list5_38536); t74553.next();) { Value e_38543 = t74553.now();
{
if (equal(e_38543, from3_38535)) {
continue;
}
Value b_38544 = ({ const Value t74554 = e_38543; invoke(t74554, NM(11), SITE(45871), nullptr, uint32_t(0)); }); double dx_38545 = ((num(({ Value t74555 = get(b_38544, NM(12), SITE(45872)); add(t74555, get(b_38544, NM(300), SITE(45873))); })) / 2.0) - ax2_38539); double dy_38546 = ((num(({ Value t74556 = get(b_38544, NM(13), SITE(45874)); add(t74556, get(b_38544, NM(1864), SITE(45875))); })) / 2.0) - ay2_38540); double gap3_38547 = (equal(dir_38537, TX(790)) ? ({ Value t74557 = get(a2_38538, NM(13), SITE(45876)); (num(t74557) - num(get(b_38544, NM(1864), SITE(45877)))); }) : (equal(dir_38537, TX(2717)) ? ({ Value t74558 = get(b_38544, NM(13), SITE(45878)); (num(t74558) - num(get(a2_38538, NM(1864), SITE(45879)))); }) : (equal(dir_38537, TX(12)) ? ({ Value t74559 = get(a2_38538, NM(12), SITE(45880)); (num(t74559) - num(get(b_38544, NM(300), SITE(45881)))); }) : ({ Value t74560 = get(b_38544, NM(12), SITE(45882)); (num(t74560) - num(get(a2_38538, NM(300), SITE(45883)))); }))));
if ((gap3_38547 < (-3.0))) {
continue;
}
double side7_38548 = ((equal(dir_38537, TX(790)) || equal(dir_38537, TX(2717))) ? ((Jmax(0.0, ({ double t74563 = ({ Value t74561 = get(a2_38538, NM(12), SITE(45884)); Jmax(num(t74561), num(get(b_38544, NM(12), SITE(45885)))); }); (t74563 - ({ Value t74562 = get(a2_38538, NM(300), SITE(45886)); Jmin(num(t74562), num(get(b_38544, NM(300), SITE(45887)))); })); })) * 2.0) + (std::fabs(dx_38545) * 0.2)) : ((Jmax(0.0, ({ double t74566 = ({ Value t74564 = get(a2_38538, NM(13), SITE(45888)); Jmax(num(t74564), num(get(b_38544, NM(13), SITE(45889)))); }); (t74566 - ({ Value t74565 = get(a2_38538, NM(1864), SITE(45890)); Jmin(num(t74565), num(get(b_38544, NM(1864), SITE(45891)))); })); })) * 6.0) + (std::fabs(dy_38546) * 0.3))); double c2_38549 = (Jmax(0.0, gap3_38547) + side7_38548);
if ((c2_38549 < cost_38542)) {
{
(void)(cost_38542 = c2_38549);
(void)(best2_38541 = e_38543);
}
}
}
}
return best2_38541;
}
// builder 150953
Value f4803(Value K_38553) { Globals& G = *now_; 
Box* HANDS2_38555 = box();
Box* FAULTS2_38556 = box();
Box* GEAR2_38557 = box();
Box* RIVALS2_38558 = box();
Box* note2_38559 = box();
Box* pay2_38560 = box();
Box* cash3_38561 = box();
Box* known4_38564 = box();
Box* stamp3_38566 = box();
Box* own8_38567 = box();
Box* ready7_38568 = box();
Box* between6_38570 = box();
Box* pick7_38571 = box();
Box* die2_38572 = box();
Box* ch2_38573 = box();
Box* go4_38574 = box();
Box* cond2_38575 = box();
Box* carName2_38576 = box();
Box* ours3_38577 = box();
Box* the2_38578 = box();
Box* a2_38580 = box();
Box* makeCar2_38581 = box();
Box* he2_38582 = box();
Box* his2_38583 = box();
Box* cap4_38584 = box();
Box* low9_38585 = box();
Box* money2_38586 = box();
Box* round53_38587 = box();
Box* clamp52_38588 = box();
Box* sec7_38589 = box();
Box* par_38590 = box();
Box* needs2_38591 = box();
Box* worth3_38593 = box();
Box* canHave2_38594 = box();
Box* show4_38595 = box();
Box* sponsorOffers2_38596 = box();
Box* OWNED2_38613 = box();
Box* bodily_38614 = box();
Box* fell_38622 = box();
Value did_38617 = Value(function(w4808, "did", 5, {Value(reinterpret_cast<uint64_t>(FAULTS2_38556), 0), Value(reinterpret_cast<uint64_t>(cap4_38584), 0), Value(reinterpret_cast<uint64_t>(the2_38578), 0), Value(reinterpret_cast<uint64_t>(canHave2_38594), 0), Value(reinterpret_cast<uint64_t>(bodily_38614), 0), Value(reinterpret_cast<uint64_t>(known4_38564), 0), Value(reinterpret_cast<uint64_t>(stamp3_38566), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_38596), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38613), 0)}, 0));
fell_38622->v = Value(function(w4817, "fell", 3, {Value(reinterpret_cast<uint64_t>(stamp3_38566), 0), Value(reinterpret_cast<uint64_t>(note2_38559), 0)}, 0));
Value answer3_38627 = Value(function(w4822, "answer3", 3, {Value(reinterpret_cast<uint64_t>(stamp3_38566), 0), Value(reinterpret_cast<uint64_t>(note2_38559), 0), Value(reinterpret_cast<uint64_t>(a2_38580), 0), Value(reinterpret_cast<uint64_t>(own8_38567), 0), Value(reinterpret_cast<uint64_t>(cash3_38561), 0), Value(reinterpret_cast<uint64_t>(pay2_38560), 0), Value(reinterpret_cast<uint64_t>(worth3_38593), 0), Value(reinterpret_cast<uint64_t>(bodily_38614), 0), Value(reinterpret_cast<uint64_t>(show4_38595), 0), Value(reinterpret_cast<uint64_t>(money2_38586), 0), Value(reinterpret_cast<uint64_t>(between6_38570), 0), Value(reinterpret_cast<uint64_t>(known4_38564), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38613), 0), Value(reinterpret_cast<uint64_t>(makeCar2_38581), 0), Value(reinterpret_cast<uint64_t>(pick7_38571), 0), Value(reinterpret_cast<uint64_t>(carName2_38576), 0), Value(reinterpret_cast<uint64_t>(low9_38585), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38556), 0)}, 0));
Value week2_38628 = Value(function(w4824, "week2", 1, {Value(reinterpret_cast<uint64_t>(stamp3_38566), 0), Value(reinterpret_cast<uint64_t>(die2_38572), 0), Value(reinterpret_cast<uint64_t>(own8_38567), 0), Value(reinterpret_cast<uint64_t>(fell_38622), 0), Value(reinterpret_cast<uint64_t>(note2_38559), 0), Value(reinterpret_cast<uint64_t>(cap4_38584), 0), Value(reinterpret_cast<uint64_t>(RIVALS2_38558), 0), Value(reinterpret_cast<uint64_t>(he2_38582), 0), Value(reinterpret_cast<uint64_t>(his2_38583), 0), Value(reinterpret_cast<uint64_t>(a2_38580), 0)}, 0));
Value door4_38634 = Value(function(w4830, "door4", 2, {Value(reinterpret_cast<uint64_t>(cap4_38584), 0), Value(reinterpret_cast<uint64_t>(stamp3_38566), 0), Value(reinterpret_cast<uint64_t>(die2_38572), 0)}, 0));
Value page4_38635 = Value(function(w4835, "page4", 2, {Value(reinterpret_cast<uint64_t>(own8_38567), 0), K_38553, Value(reinterpret_cast<uint64_t>(ours3_38577), 0), Value(reinterpret_cast<uint64_t>(cap4_38584), 0), Value(reinterpret_cast<uint64_t>(sec7_38589), 0), Value(reinterpret_cast<uint64_t>(par_38590), 0), Value(reinterpret_cast<uint64_t>(ch2_38573), 0), Value(reinterpret_cast<uint64_t>(go4_38574), 0), Value(reinterpret_cast<uint64_t>(money2_38586), 0), Value(reinterpret_cast<uint64_t>(stamp3_38566), 0), Value(reinterpret_cast<uint64_t>(low9_38585), 0), Value(reinterpret_cast<uint64_t>(HANDS2_38555), 0), Value(reinterpret_cast<uint64_t>(ready7_38568), 0), Value(reinterpret_cast<uint64_t>(cond2_38575), 0), Value(reinterpret_cast<uint64_t>(round53_38587), 0), Value(reinterpret_cast<uint64_t>(clamp52_38588), 0), Value(reinterpret_cast<uint64_t>(needs2_38591), 0), Value(reinterpret_cast<uint64_t>(GEAR2_38557), 0), Value(reinterpret_cast<uint64_t>(die2_38572), 0)}, 0));
Value wonder_38639 = Value(function(w4851, "wonder", 2, {Value(reinterpret_cast<uint64_t>(stamp3_38566), 0), Value(reinterpret_cast<uint64_t>(ours3_38577), 0), K_38553, Value(reinterpret_cast<uint64_t>(ch2_38573), 0)}, 0));
const Value t74573 = K_38553; needObject(t74573); Value CARS5_38554 = get(t74573, NM(1865), SITE(45898)); HANDS2_38555->v = get(t74573, NM(1866), SITE(45899)); FAULTS2_38556->v = get(t74573, NM(1867), SITE(45900)); GEAR2_38557->v = get(t74573, NM(1868), SITE(45901)); RIVALS2_38558->v = get(t74573, NM(1869), SITE(45902)); note2_38559->v = get(t74573, NM(476), SITE(45903)); pay2_38560->v = get(t74573, NM(861), SITE(45904)); cash3_38561->v = get(t74573, NM(701), SITE(45905)); Value evening2_38562 = get(t74573, NM(1870), SITE(45906)); Value need3_38563 = get(t74573, NM(1369), SITE(45907)); known4_38564->v = get(t74573, NM(1871), SITE(45908)); Value learn2_38565 = get(t74573, NM(1872), SITE(45909)); stamp3_38566->v = get(t74573, NM(1340), SITE(45910)); own8_38567->v = get(t74573, NM(94), SITE(45911)); ready7_38568->v = get(t74573, NM(1873), SITE(45912)); Value hit2_38569 = get(t74573, NM(856), SITE(45913)); between6_38570->v = get(t74573, NM(1375), SITE(45914)); pick7_38571->v = get(t74573, NM(917), SITE(45915)); die2_38572->v = get(t74573, NM(1874), SITE(45916)); ch2_38573->v = get(t74573, NM(1151), SITE(45917)); go4_38574->v = get(t74573, NM(916), SITE(45918)); cond2_38575->v = get(t74573, NM(1875), SITE(45919)); carName2_38576->v = get(t74573, NM(1876), SITE(45920)); ours3_38577->v = get(t74573, NM(105), SITE(45921)); the2_38578->v = get(t74573, NM(1877), SITE(45922)); Value The2_38579 = get(t74573, NM(1878), SITE(45923)); a2_38580->v = get(t74573, NM(95), SITE(45924)); makeCar2_38581->v = get(t74573, NM(1879), SITE(45925)); he2_38582->v = get(t74573, NM(772), SITE(45926)); his2_38583->v = get(t74573, NM(1880), SITE(45927)); cap4_38584->v = get(t74573, NM(593), SITE(45928)); low9_38585->v = get(t74573, NM(450), SITE(45929)); money2_38586->v = get(t74573, NM(883), SITE(45930)); round53_38587->v = get(t74573, NM(1881), SITE(45931)); clamp52_38588->v = get(t74573, NM(1479), SITE(45932)); sec7_38589->v = get(t74573, NM(1785), SITE(45933)); par_38590->v = get(t74573, NM(1855), SITE(45934)); needs2_38591->v = get(t74573, NM(1882), SITE(45935)); Value free4_38592 = get(t74573, NM(470), SITE(45936)); worth3_38593->v = get(t74573, NM(1883), SITE(45937)); canHave2_38594->v = get(t74573, NM(1884), SITE(45938)); show4_38595->v = get(t74573, NM(1032), SITE(45939)); sponsorOffers2_38596->v = get(t74573, NM(1885), SITE(45940));





OWNED2_38613->v = listed({TX(2718), TX(1110), TX(2719), TX(2720), TX(2721), TX(2722), TX(2375), TX(2555), TX(2723), TX(2379), TX(2724), TX(2725), TX(2726), TX(2727), TX(2728), TX(2729), TX(2730), TX(2731)}); bodily_38614->v = Value(function(w4873, "bodily", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38556), 0)}, 2));



Value A3_38620 = made(SHAPE(684), {Value(function(w4879, "rumour", 2, {free4_38592, Value(reinterpret_cast<uint64_t>(own8_38567), 0), need3_38563, evening2_38562, Value(reinterpret_cast<uint64_t>(note2_38559), 0), Value(reinterpret_cast<uint64_t>(the2_38578), 0)}, 0)), Value(function(w4881, "engine", 4, {free4_38592, Value(reinterpret_cast<uint64_t>(own8_38567), 0), need3_38563, Value(reinterpret_cast<uint64_t>(ready7_38568), 0), evening2_38562, Value(reinterpret_cast<uint64_t>(FAULTS2_38556), 0), Value(reinterpret_cast<uint64_t>(show4_38595), 0), Value(reinterpret_cast<uint64_t>(note2_38559), 0), Value(reinterpret_cast<uint64_t>(the2_38578), 0), Value(reinterpret_cast<uint64_t>(cash3_38561), 0), Value(reinterpret_cast<uint64_t>(pay2_38560), 0), Value(reinterpret_cast<uint64_t>(between6_38570), 0), Value(reinterpret_cast<uint64_t>(canHave2_38594), 0), hit2_38569, Value(reinterpret_cast<uint64_t>(pick7_38571), 0), Value(reinterpret_cast<uint64_t>(cap4_38584), 0), Value(reinterpret_cast<uint64_t>(money2_38586), 0), Value(reinterpret_cast<uint64_t>(stamp3_38566), 0)}, 0)), Value(function(w4886, "begin", 3, {free4_38592, Value(reinterpret_cast<uint64_t>(own8_38567), 0), need3_38563, Value(reinterpret_cast<uint64_t>(ready7_38568), 0), Value(reinterpret_cast<uint64_t>(cash3_38561), 0), Value(reinterpret_cast<uint64_t>(pay2_38560), 0), K_38553, Value(reinterpret_cast<uint64_t>(stamp3_38566), 0), Value(reinterpret_cast<uint64_t>(bodily_38614), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38613), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38556), 0)}, 0)), Value(function(w4892, "step", 4, {free4_38592, Value(reinterpret_cast<uint64_t>(own8_38567), 0), need3_38563, Value(reinterpret_cast<uint64_t>(stamp3_38566), 0), Value(reinterpret_cast<uint64_t>(cash3_38561), 0), Value(reinterpret_cast<uint64_t>(pay2_38560), 0), K_38553, Value(reinterpret_cast<uint64_t>(note2_38559), 0), The2_38579, hit2_38569, did_38617, Value(reinterpret_cast<uint64_t>(HANDS2_38555), 0), Value(reinterpret_cast<uint64_t>(show4_38595), 0), Value(reinterpret_cast<uint64_t>(clamp52_38588), 0), Value(reinterpret_cast<uint64_t>(round53_38587), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38556), 0), Value(reinterpret_cast<uint64_t>(cap4_38584), 0), Value(reinterpret_cast<uint64_t>(the2_38578), 0), Value(reinterpret_cast<uint64_t>(canHave2_38594), 0), Value(reinterpret_cast<uint64_t>(bodily_38614), 0), Value(reinterpret_cast<uint64_t>(known4_38564), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_38596), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38613), 0)}, 0)), Value(function(w4893, "rest", 2, {free4_38592, Value(reinterpret_cast<uint64_t>(own8_38567), 0), need3_38563, Value(reinterpret_cast<uint64_t>(stamp3_38566), 0), Value(reinterpret_cast<uint64_t>(cash3_38561), 0), Value(reinterpret_cast<uint64_t>(pay2_38560), 0), did_38617, hit2_38569, Value(reinterpret_cast<uint64_t>(HANDS2_38555), 0), Value(reinterpret_cast<uint64_t>(show4_38595), 0), Value(reinterpret_cast<uint64_t>(note2_38559), 0), Value(reinterpret_cast<uint64_t>(carName2_38576), 0), Value(reinterpret_cast<uint64_t>(money2_38586), 0), Value(reinterpret_cast<uint64_t>(round53_38587), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38556), 0), Value(reinterpret_cast<uint64_t>(cap4_38584), 0), Value(reinterpret_cast<uint64_t>(the2_38578), 0), Value(reinterpret_cast<uint64_t>(canHave2_38594), 0), Value(reinterpret_cast<uint64_t>(bodily_38614), 0), Value(reinterpret_cast<uint64_t>(known4_38564), 0), Value(reinterpret_cast<uint64_t>(sponsorOffers2_38596), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38613), 0)}, 0)), Value(function(w4896, "unswap", 2, {free4_38592, Value(reinterpret_cast<uint64_t>(own8_38567), 0), need3_38563, Value(reinterpret_cast<uint64_t>(stamp3_38566), 0), Value(reinterpret_cast<uint64_t>(cash3_38561), 0), Value(reinterpret_cast<uint64_t>(pay2_38560), 0), K_38553}, 0)), Value(function(w4898, "sellengine", 2, {free4_38592, need3_38563, Value(reinterpret_cast<uint64_t>(pay2_38560), 0), Value(reinterpret_cast<uint64_t>(note2_38559), 0), Value(reinterpret_cast<uint64_t>(money2_38586), 0), Value(reinterpret_cast<uint64_t>(round53_38587), 0)}, 0)), Value(function(w4901, "dream", 3, {free4_38592, Value(reinterpret_cast<uint64_t>(own8_38567), 0), need3_38563, Value(reinterpret_cast<uint64_t>(stamp3_38566), 0), Value(reinterpret_cast<uint64_t>(between6_38570), 0), Value(reinterpret_cast<uint64_t>(note2_38559), 0), Value(reinterpret_cast<uint64_t>(die2_38572), 0)}, 0)), Value(function(w4902, "idle", 2, {free4_38592, Value(reinterpret_cast<uint64_t>(own8_38567), 0), need3_38563, Value(reinterpret_cast<uint64_t>(ready7_38568), 0), Value(reinterpret_cast<uint64_t>(fell_38622), 0), Value(reinterpret_cast<uint64_t>(stamp3_38566), 0), Value(reinterpret_cast<uint64_t>(note2_38559), 0)}, 0))});

Value SITS3_38625 = made(SHAPE(685), {made(SHAPE(686), {Value(2.0), Value(function(w4907, "ok", 0, {}, 2))}), made(SHAPE(686), {Value(2.0), Value(function(w4908, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_38567), 0), Value(reinterpret_cast<uint64_t>(stamp3_38566), 0)}, 2))}), made(SHAPE(686), {Value(2.0), Value(function(w4909, "ok", 1, {Value(reinterpret_cast<uint64_t>(own8_38567), 0), Value(reinterpret_cast<uint64_t>(stamp3_38566), 0)}, 2))}), made(SHAPE(686), {Value(2.0), Value(function(w4910, "ok", 0, {}, 2))})});

Value late3_38629 = Value(function(w4912, "late3", 1, {answer3_38627, Value(reinterpret_cast<uint64_t>(stamp3_38566), 0), Value(reinterpret_cast<uint64_t>(note2_38559), 0), Value(reinterpret_cast<uint64_t>(a2_38580), 0), Value(reinterpret_cast<uint64_t>(own8_38567), 0), Value(reinterpret_cast<uint64_t>(cash3_38561), 0), Value(reinterpret_cast<uint64_t>(pay2_38560), 0), Value(reinterpret_cast<uint64_t>(worth3_38593), 0), Value(reinterpret_cast<uint64_t>(bodily_38614), 0), Value(reinterpret_cast<uint64_t>(show4_38595), 0), Value(reinterpret_cast<uint64_t>(money2_38586), 0), Value(reinterpret_cast<uint64_t>(between6_38570), 0), Value(reinterpret_cast<uint64_t>(known4_38564), 0), Value(reinterpret_cast<uint64_t>(OWNED2_38613), 0), Value(reinterpret_cast<uint64_t>(makeCar2_38581), 0), Value(reinterpret_cast<uint64_t>(pick7_38571), 0), Value(reinterpret_cast<uint64_t>(carName2_38576), 0), Value(reinterpret_cast<uint64_t>(low9_38585), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_38556), 0)}, 2));
Value seen2_38630 = Value(function(w4913, "seen2", 2, {Value(reinterpret_cast<uint64_t>(cond2_38575), 0)}, 2));


Value shelfGroup_38640 = Value(function(w4919, "shelfGroup", 1, {Value(reinterpret_cast<uint64_t>(cap4_38584), 0), Value(reinterpret_cast<uint64_t>(ch2_38573), 0), Value(reinterpret_cast<uint64_t>(cond2_38575), 0), Value(reinterpret_cast<uint64_t>(round53_38587), 0)}, 2));
return made(SHAPE(687), {A3_38620, SITS3_38625, week2_38628, late3_38629, answer3_38627, did_38617, fell_38622->v, seen2_38630, door4_38634, page4_38635, wonder_38639, shelfGroup_38640, Value(function(w4924, "price", 1, {}, 2)), Value(function(w4925, "stepOf", 1, {}, 2)), G.kitOf_92, G.doomOf_93, G.bodyOf_87, G.engineOf_88});
}
// function 150993
Value w4810(const Call& c) { (void)c;     Value id_38667 = c[0]; 
return Value((!equal(id_38667, TX(2736)) && !equal(id_38667, TX(2743))));
}
// chance 150969
Value f4869(Value s2_38828, Value c2_38829, Value x_38830, Value who4_38831, Box* clamp52_38588, Box* HANDS2_38555) { 
return (equal(who4_38831, TX(2873)) ? ({ const Value t75110[] = {Value(({ double t75113 = ({ double t75111 = (0.21 * (1.0 - (num(get(s2_38828, NM(1966), SITE(46565))) / 100.0))); (t75111 * (less(get(x_38830, NM(1952), SITE(46566)), Value(3.0), 1) ? 1.3 : 1.0)); }); (t75113 * (1.0 - ((0.4 * num(({ const Value t75112 = get(c2_38829, NM(1967), SITE(46567)); truthy(t75112) ? t75112 : Value(0.0); }))) / 100.0))); })), Value(0.01), Value(0.2)}; call(clamp52_38588->v, undefined, t75110, uint32_t(3)); }) : Value(({ Value t75114 = get(element(HANDS2_38555->v, who4_38831), NM(1968), SITE(46568)); (num(t75114) * (equal(who4_38831, TX(2877)) ? 0.6 : 1.0)); })));
}
// function 151175
Value w4897(const Call& c) { (void)c;   const Value c2_38907 = c.fn->held_()[0];  Value g_38909 = c[0]; 
return Value(({ Value t75389 = get(g_38909, NM(928), SITE(46795)); !equal(t75389, get(c2_38907, NM(49), SITE(46796))); }));
}
// ok 151244
Value w4907(const Call& c) { (void)c;      
return Value(true);
}
// function 151401
Value w4923(const Call& c) { (void)c;     Value t2_38958 = c[0]; 
return made(SHAPE(704), {get(t2_38958, NM(64), SITE(46906)), get(t2_38958, NM(37), SITE(46907)), Value(array())});
}
// function 152505
Value w4943(const Call& c) { (void)c;   const Value q2_39046 = c.fn->held_()[0];  Value k2_39054 = c[0]; 
return Value(!truthy(({ const Value t75695 = q2_39046; ({ const Value t75696[] = {k2_39054}; invoke(t75695, NM(277), SITE(47085), t75696, uint32_t(1)); }); })));
}
// waiting 152362
Value f4954(Value s2_39078, Box* n3_38973, Box* ctx_38974, Value D9_38972) { Globals& G = *now_; 
if ((!truthy(get(s2_39078, NM(1978), SITE(47162))) || (f4948(s2_39078, D9_38972) < 1.0))) {
return null;
}
Value x_39079 = f4949(s2_39078, n3_38973, D9_38972); Value p_39080 = ({ const bool t75740 = less(get(x_39079, NM(115), SITE(47163)), Value(18.0), 0); !t75740 ? Value(t75740) : get(get(s2_39078, NM(1978), SITE(47164)), NM(445), SITE(47165)); }); Value k_39081 = ({ const Value t75741 = G.ORDER2_4580; ({ const Value t75742[] = {Value(function(w4955, "", 1, {p_39080, x_39079}, 2))}; invoke(t75741, NM(355), SITE(47166), t75742, uint32_t(1)); }); });
return ({ const Value t75743 = k_39081; truthy(t75743) ? t75743 : null; });
}
Value w4954(const Call& c) { (void)c; Box* n3_38973 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ctx_38974 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38972 = c.fn->held_()[2]; return Value(f4954(c[0], n3_38973, ctx_38974, D9_38972)); }
// function 153156
Value w5013(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39274 = c.fn->held_()[0];  Value i2_39290 = c[0]; 
return Value(({ Value t76346 = get(element(G.CARS4_4610, i2_39290), NM(1942), SITE(47631)); less(t76346, Value(Jmin(3.0, num(add(({ const Value t76345[] = {s2_39274}; call(G.tier_4769, undefined, t76345, uint32_t(1)); }), Value(1.0))))), 2); }));
}
// function 156660
Value w5291(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40236 = c[0]; 
return ({ const Value t79740[] = {p2_40236, Value(0.14), TX(1661)}; call(G.spanner_1527, undefined, t79740, uint32_t(3)); });
}
// function 157818
Value w5364(const Call& c) { (void)c;   const Value w_40525 = c.fn->held_()[0]; const Value k_40522 = c.fn->held_()[1]; const Value X_40523 = c.fn->held_()[2]; const Value P14_40520 = c.fn->held_()[3];  Value p2_40549 = c[0]; 
double L3_40550 = (num(w_40525) / num(k_40522));
(void)({ const Value t80384 = p2_40549; ({ const Value t80385[] = {Value(0.0), Value(0.0), Value(L3_40550), Value(0.2), TX(3969)}; invoke(t80384, NM(126), SITE(51171), t80385, uint32_t(5)); }); });
(void)({ const Value t80386 = p2_40549; ({ const Value t80387[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(L3_40550), Value(0.02)})}), TX(3970), Value(0.012)}; invoke(t80386, NM(183), SITE(51172), t80387, uint32_t(3)); }); });
{ double a2_40551 = (Jmod((num(({ const Value t80389[] = {get(P14_40520, NM(128), SITE(51173))}; call(X_40523, undefined, t80389, uint32_t(1)); })) / num(k_40522)), 1.5) - 1.5);
for (; (a2_40551 < L3_40550); (void)(a2_40551 = (a2_40551 + 1.5))) {
{
(void)({ const Value t80390 = p2_40549; ({ const Value t80391[] = {Value((a2_40551 + 0.02)), Value((-0.42)), Value(0.14), Value(0.5), TX(3971)}; invoke(t80390, NM(126), SITE(51174), t80391, uint32_t(5)); }); });
(void)({ const Value t80392 = p2_40549; ({ const Value t80393[] = {listed({listed({Value((a2_40551 + 0.16)), Value((-0.4))}), listed({Value((a2_40551 + 0.52)), Value(0.02)})}), TX(3971), Value(0.07)}; invoke(t80392, NM(183), SITE(51175), t80393, uint32_t(3)); }); });
(void)({ const Value t80394 = p2_40549; ({ const Value t80395[] = {listed({listed({Value((a2_40551 + 0.02)), Value((-0.4))}), listed({Value((a2_40551 - 0.34)), Value(0.02)})}), TX(3971), Value(0.07)}; invoke(t80394, NM(183), SITE(51176), t80395, uint32_t(3)); }); });
}
} }
return undefined;
}
// view 160747
Value w5582(const Call& c) { Globals& G = *now_; (void)c;   const Value X_41216 = c.fn->held_()[0]; const double y02_41217 = num(c.fn->held_()[1]);  Value t_41221 = c[0]; 
return (less(t_41221, Value(7.6), 0) ? listed({X_41216, Value(1.0), ({ const Value t82463[] = {Value(1.45), Value(1.7), ({ const Value t82464[] = {t_41221, Value(0.0), Value(6.0)}; call(G.S19_5083, undefined, t82464, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82463, uint32_t(3)); })}) : (less(t_41221, Value(13.1), 0) ? listed({({ const Value t82465[] = {Value((num(X_41216) - 0.05)), add(X_41216, Value(0.1)), ({ const Value t82466[] = {t_41221, Value(10.0), Value(11.4)}; call(G.S19_5083, undefined, t82466, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82465, uint32_t(3)); }), ({ const Value t82467[] = {Value(0.36), Value((y02_41217 + 0.1)), ({ const Value t82468[] = {t_41221, Value(10.0), Value(11.4)}; call(G.S19_5083, undefined, t82468, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82467, uint32_t(3)); }), ({ const Value t82469[] = {Value(4.6), Value(5.2), ({ const Value t82470[] = {t_41221, Value(10.0), Value(11.4)}; call(G.S19_5083, undefined, t82470, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82469, uint32_t(3)); })}) : listed({X_41216, Value(1.0), Value(1.6)})));
}
// roll4 161154
Value f5704(Value n3_41582, Value a2_41583, Value t_41584, Value X_41579, Value P14_41577) { Globals& G = *now_; 
Value u_41585 = ({ const Value t83091[] = {Value(((num(t_41584) - num(a2_41583)) / 5.6))}; call(G.clamp38_5079, undefined, t83091, uint32_t(1)); });
return listed({({ const Value t83092[] = {add(X_41579, Value(4.6)), Value((num(get(P14_41577, NM(12), SITE(52685))) - 0.8)), u_41585}; call(G.mix25_5078, undefined, t83092, uint32_t(3)); }), u_41585});
}
// function 161172
Value w5709(const Call& c) { (void)c;   const Value P14_41577 = c.fn->held_()[0];  Value p_41602 = c[0]; 
(void)({ const Value t83112 = p_41602; ({ const Value t83113[] = {glue({TX(1643), Value((num(get(P14_41577, NM(12), SITE(52695))) - 0.2)), TX(4425), Value((num(get(P14_41577, NM(128), SITE(52696))) - 2.7)), TX(4426), Value((num(get(P14_41577, NM(128), SITE(52697))) - 1.9)), TX(4427), get(P14_41577, NM(128), SITE(52698)), TX(4428), add(get(P14_41577, NM(300), SITE(52699)), Value(1.0)), TX(4429), Value((num(get(P14_41577, NM(12), SITE(52700))) - 0.2)), TX(3689)}), TX(4430), Value(0.0)}; invoke(t83112, NM(217), SITE(52701), t83113, uint32_t(3)); }); });
return undefined;
}
// visit2 162573
Value f5864(Value mem_42207, Value room8_42208, Value q2_42209) { Globals& G = *now_; 
Value n3_42210 = ({ Value t84233 = ({ const Value t84231 = mem_42207; Value t84230 = get(t84231, NM(2256), SITE(53358)); if (!truthy(t84230)) { t84230 = Value(object()); set(t84231, NM(2256), t84230, SITE(53359)); } t84230; }); ({ const Value t84232 = add(({ const Value t84229 = element(get(mem_42207, NM(2256), SITE(53357)), room8_42208); truthy(t84229) ? t84229 : Value(0.0); }), Value(1.0)); put(t84233, room8_42208, t84232); t84232; }); }); Value R3_42211 = ({ const Value t84234[] = {({ Value t84239 = ({ double t84236 = (num(n3_42210) * 7.0); add(Value(t84236), ({ const Value t84235 = element(made(SHAPE(994), {Value(3.0), Value(5.0), Value(11.0)}), room8_42208); truthy(t84235) ? t84235 : Value(0.0); })); }); add(t84239, Value((num(({ const Value t84238 = mem_42207; Value t84237 = get(t84238, NM(106), SITE(53360)); if (!truthy(t84237)) { t84237 = Value(1.0); set(t84238, NM(106), t84237, SITE(53361)); } t84237; })) * 101.0))); })}; call(G.seeded_5178, undefined, t84234, uint32_t(1)); }); Value told5_42212 = ({ const Value t84241 = mem_42207; Value t84240 = get(t84241, NM(1978), SITE(53362)); if (!truthy(t84240)) { t84240 = Value(object()); set(t84241, NM(1978), t84240, SITE(53363)); } t84240; }); Value rare4_42213 = ({ const Value t84243 = mem_42207; Value t84242 = get(t84243, NM(1428), SITE(53364)); if (!truthy(t84242)) { t84242 = Value(object()); set(t84243, NM(1428), t84242, SITE(53365)); } t84242; }); Value said_42214 = ({ const Value t84245 = mem_42207; Value t84244 = get(t84245, NM(2034), SITE(53366)); if (!truthy(t84244)) { t84244 = Value(object()); set(t84245, NM(2034), t84244, SITE(53367)); } t84244; }); Value may_42215 = ({ const Value t84246 = element(G.ROOMS2_5173, room8_42208); ({ const Value t84247[] = {Value(function(w5865, "", 1, {n3_42210, told5_42212, q2_42209}, 2))}; invoke(t84246, NM(52), SITE(53368), t84247, uint32_t(1)); }); }); Value stories_42216 = Value(array());
while (truthy(({ const bool t84248 = less(lengthOf(stories_42216, SITE(53369)), Value(2.0), 0); !t84248 ? Value(t84248) : lengthOf(may_42215, SITE(53370)); }))) {
(void)({ const Value t84249 = stories_42216; ({ Arr* t84250 = array(1); spread(t84250, ({ const Value t84251 = may_42215; ({ const Value t84252[] = {Value(double(i32(({ Value t84253 = call(R3_42211, undefined, nullptr, uint32_t(0)); (num(t84253) * num(lengthOf(may_42215, SITE(53371)))); })) | i32(0.0))), Value(1.0)}; invoke(t84251, NM(318), SITE(53372), t84252, uint32_t(2)); }); })); const Value t84250r = invoke(t84249, NM(2), SITE(53373), t84250->a, uint32_t(t84250->n)); keep(t84250); t84250r; }); });
}
for (Walk t84254(stories_42216); t84254.next();) { Value k_42220 = t84254.now();
(void)({ const Value t84255 = n3_42210; put(told5_42212, k_42220, t84255); t84255; });
}
Value found2_42217 = null;
Value at14_42218 = ({ const Value t84258 = ({ const Value t84256 = global(NM(50), SITE(53374)); ({ const Value t84257[] = {G.RARE4_5174}; invoke(t84256, NM(442), SITE(53375), t84257, uint32_t(1)); }); }); ({ const Value t84259[] = {Value(function(w5866, "", 1, {room8_42208}, 2))}; invoke(t84258, NM(52), SITE(53376), t84259, uint32_t(1)); }); });
for (Walk t84260(at14_42218); t84260.next();) { Value k_42222 = t84260.now();
{
Value p_42223 = call(R3_42211, undefined, nullptr, uint32_t(0));
double long5_42224 = (num(n3_42210) - num(({ const Value t84261 = element(rare4_42213, k_42222); !t84261.none() ? t84261 : Value(0.0); })));
if (truthy(({ const bool t84266 = ((!truthy(found2_42217) && less(p_42223, Value((num(element(element(G.RARE4_5174, k_42222), 1.0)) * (1.0 + (Jmax(0.0, (long5_42224 - 90.0)) / 45.0)))), 0)) && ((num(n3_42210) - num(({ const Value t84262 = element(rare4_42213, k_42222); !t84262.none() ? t84262 : Value((-99.0)); }))) >= 40.0)); !t84266 ? Value(t84266) : ({ const Value t84263 = element(G.RARE4_5174, k_42222); const Value t84264 = element(t84263, Value(2.0)); ({ const Value t84265[] = {q2_42209}; call(t84264, t84263, t84265, uint32_t(1)); }); }); }))) {
{
(void)(found2_42217 = k_42222);
(void)({ const Value t84267 = n3_42210; put(rare4_42213, k_42222, t84267); t84267; });
}
}
}
}
return made(SHAPE(995), {n3_42210, room8_42208, stories_42216, found2_42217, f5860(said_42214, ({ const Value t84271 = ({ Value t84269; t84269 = ({ const Value t84270 = element(G.OWN9_5122, room8_42208); if (t84270.none()) goto L84268; get(t84270, NM(1355), SITE(53377)); }); L84268: t84269; }); truthy(t84271) ? t84271 : room8_42208; }), TX(4533), n3_42210, R3_42211), R3_42211, Value((truthy(get(q2_42209, NM(2220), SITE(53382))) ? (equal(({ const Value t84272 = get(q2_42209, NM(2220), SITE(53378)); invoke(t84272, NM(2259), SITE(53379), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t84273 = get(q2_42209, NM(2220), SITE(53380)); invoke(t84273, NM(2260), SITE(53381), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t84274 = listed({TX(3308), TX(4422), TX(4417)}); element(t84274, Jmod(num(n3_42210), 3.0)); })});
}
// home 164467
Value f5932(Value c2_42522, Value d_42523) { Globals& G = *now_; 
const Value t84824 = c2_42522; needObject(t84824); Value P14_42524 = get(t84824, NM(630), SITE(53836)); Value G16_42525 = get(t84824, NM(425), SITE(53837)); bool first3_42526 = equal(get(d_42523, NM(56), SITE(53838)), TX(4585)); Value a2_42527 = ({ const Value t84825[] = {P14_42524, Value(1.7)}; call(G.spot5_5259, undefined, t84825, uint32_t(2)); }); double stop2_42528 = 3.2; double len2_42529 = 6.6; Value small11_42531 = ({ const Value t84826 = get(G16_42525, NM(1131), SITE(53839)); truthy(t84826) ? t84826 : Value(equal(get(G16_42525, NM(56), SITE(53840)), TX(1226))); }); Value who4_42532 = (first3_42526 ? listed({listed({TX(2877), Value(0.0)})}) : G.crew2_5258);
return made(SHAPE(912), {Value(len2_42529), listed({Value(0.62)}), Value(4.1), Value(function(w5934, "view", 1, {G16_42525, a2_42527}, 2)), Value(array()), (first3_42526 ? listed({listed({Value(1.0), TX(965), Value(3.0), Value(0.2)})}) : listed({listed({Value(0.3), TX(4586), Value(0.0), Value(0.2)}), listed({Value(3.4), TX(4586), Value((-1.0)), Value(0.3)})})), Value(function(w5935, "at", 1, {G16_42525, small11_42531, who4_42532, a2_42527, d_42523, Value(first3_42526), Value(stop2_42528)}, 0))});
}
Value w5932(const Call& c) { (void)c;  return Value(f5932(c[0], c[1])); }
// function 164623
Value w5966(const Call& c) { (void)c;   const Value c2_42655 = c.fn->held_()[0];  Value q2_42658 = c[0]; 
return Value(({ Value t85033 = get(q2_42658, NM(49), SITE(54002)); equal(t85033, ({ Value t85031; t85031 = ({ const Value t85032 = c2_42655; if (t85032.none()) goto L85030; get(t85032, NM(49), SITE(54003)); }); L85030: t85031; })); }));
}
// function 174261
Value w6060(const Call& c) { (void)c;   const Value k_43028 = c.fn->held_()[0];  const Value t86251 = listOf(c[0]); Value v_43031 = element(t86251, 0.0); Value n3_43032 = element(t86251, 1.0); 
return glue({TX(4832), v_43031, TX(4833), (equal(v_43031, k_43028) ? TX(2415) : TX(2)), TX(4791), n3_43032, TX(4834)});
}
// fuelOn 174624
Value f6067() { Globals& G = *now_; 
if ((less(get(get(G.host3_5560, NM(937), SITE(55340)), NM(2375), SITE(55341)), Value(0.0), 2) && less(get(get(G.host3_5560, NM(937), SITE(55342)), NM(1824), SITE(55343)), Value(2.0), 0))) {
return ({ const Value t86400 = G.host3_5560; ({ const Value t86401[] = {TX(40), made(SHAPE(1064), {Value(Jmin(10.0, num(get(get(get(G.S36_5579, NM(928), SITE(55344)), NM(518), SITE(55345)), NM(288), SITE(55346)))))})}; invoke(t86400, NM(2313), SITE(55347), t86401, uint32_t(2)); }); });
}
(void)({ Value t86404 = G.tour_5823; ({ const bool t86403 = ({ const bool t86402 = true; set(G.tour_5823, NM(2376), Value(t86402), SITE(55348)); t86402; }); set(t86404, NM(517), Value(t86403), SITE(55349)); t86403; }); });
(void)({ const Value t86405[] = {Value(15.0)}; call(G.buzz_5616, undefined, t86405, uint32_t(1)); });
if (less(get(G.HUD_63, NM(218), SITE(55350)), Value(2.0), 1)) {
{
(void)({ const Value t86406 = get(G.body2_5553, NM(18), SITE(55351)); ({ const Value t86407[] = {TX(2950)}; invoke(t86406, NM(232), SITE(55352), t86407, uint32_t(1)); }); });
(void)({ const Value t86408[] = {G.tellT_5825}; call(global(NM(1212), SITE(55353)), undefined, t86408, uint32_t(1)); });
(void)(G.tellT_5825 = ({ const Value t86409[] = {Value(function(w6068, "", 0, {}, 2)), Value(2200.0)}; call(global(NM(1028), SITE(55354)), undefined, t86409, uint32_t(2)); }));
}
}
return undefined;
}
// v 63
Value w6119(const Call& c) { (void)c; Value self = c.self;    Value kmh_43179 = c[0]; Value t87387 = c[1]; if (t87387.undef()) t87387 = Value(0.0); Value d_43180 = t87387; 
return ({ const Value t87388 = Value((num(kmh_43179) * num(get(self, NM(135), SITE(56498))))); ({ const Value t87389[] = {d_43180}; invoke(t87388, NM(174), SITE(56499), t87389, uint32_t(1)); }); });
}
// function 303
Value w6141(const Call& c) { (void)c;   const Value F6_43236 = c.fn->held_()[0];  Value id_43240 = c[0]; 
return ({ const Value t87616 = get(F6_43236, NM(628), SITE(56715)); ({ const Value t87617[] = {id_43240}; invoke(t87616, NM(2356), SITE(56716), t87617, uint32_t(1)); }); });
}
// constructor 507
Value w6166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43318 = c[0]; 
(void)({ const Value t87844 = ({ const Value t87843[] = {el2_43318}; construct(G.Surface_48, t87843, uint32_t(1)); }); set(self, NM(77), t87844, SITE(56958)); t87844; });
(void)({ const Value t87845 = Value(object()); set(self, NM(2465), t87845, SITE(56959)); t87845; });
(void)({ const Value t87846 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(757), t87846, SITE(56960)); t87846; });
return self;
}
// function 718
Value w6206(const Call& c) { (void)c; const Value self = c.fn->held_()[8];  const double ch2_43425 = num(c.fn->held_()[0]); const double fs_43428 = num(c.fn->held_()[1]); const Value cw_43424 = c.fn->held_()[2]; const Value row7_43423 = c.fn->held_()[3]; const Value h4_43421 = c.fn->held_()[4]; const double L3_43422 = num(c.fn->held_()[5]); const Value w_43420 = c.fn->held_()[6]; const double y02_43426 = num(c.fn->held_()[7]);  Value b_43442 = c[0]; 
return ({ const Value t88086 = get(self, NM(128), SITE(57195)); ({ const Value t88087[] = {Value(function(w6207, "", 2, {Value(ch2_43425), b_43442, Value(fs_43428), cw_43424, row7_43423, h4_43421, Value(L3_43422), w_43420, Value(y02_43426)}, 2))}; invoke(t88086, NM(21), SITE(57196), t88087, uint32_t(1)); }); });
}
// live 1481
Value w6294(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43688 = c.fn->held_()[0]; const Value water5_43687 = c.fn->held_()[1]; const Value clk2_43682 = c.fn->held_()[2]; const Value clamp52_43684 = c.fn->held_()[3]; const Value num22_43691 = c.fn->held_()[4]; const Value DIN3_43695 = c.fn->held_()[5]; const Value TOP13_43704 = c.fn->held_()[6]; const Value bodyOf3_43694 = c.fn->held_()[7]; const Value U2_43693 = c.fn->held_()[8];  Value p_43938 = c[0]; Value S37_43939 = c[1]; Value D9_43940 = c[2]; Value v_43941 = c[3]; 
Value t_43942 = get(v_43941, NM(122), SITE(57983)); Value R3_43943 = TX(5324);
(void)({ const Value t89194 = p_43938; ({ const Value t89195[] = {element(get(self, NM(83), SITE(57984)), 0.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t89196[] = {t_43942, D9_43940}; call(fuel2_43688, undefined, t89196, uint32_t(2)); }), R3_43943}; invoke(t89194, NM(2509), SITE(57985), t89195, uint32_t(7)); }); });
(void)({ const Value t89197 = p_43938; ({ const Value t89198[] = {element(get(self, NM(83), SITE(57986)), 1.0), Value(26.0), Value(22.0), Value((-56.0)), Value(56.0), ({ const Value t89199[] = {t_43942}; call(water5_43687, undefined, t89199, uint32_t(1)); }), R3_43943}; invoke(t89197, NM(2509), SITE(57987), t89198, uint32_t(7)); }); });
Value a2_43944 = ({ const Value t89200[] = {Value((218.0 - (76.0 * num(({ const Value t89201[] = {Value(((num(({ const Value t89202 = get(t_43942, NM(2318), SITE(57988)); !t89202.none() ? t89202 : Value(20.0); })) - 50.0) / 100.0))}; call(clamp52_43684, undefined, t89201, uint32_t(1)); })))))}; call(clk2_43682, undefined, t89200, uint32_t(1)); }); double c2_43945 = std::cos(num(a2_43944)); double s2_43946 = std::sin(num(a2_43944));
(void)({ const Value t89203 = p_43938; ({ const Value t89204[] = {R3_43943, Value(2.4), Value((60.0 + (c2_43945 * 55.0))), Value(((-14.0) + (s2_43946 * 55.0))), Value((60.0 + (c2_43945 * 42.0))), Value(((-14.0) + (s2_43946 * 42.0)))}; invoke(t89203, NM(48), SITE(57989), t89204, uint32_t(6)); }); });
(void)({ const Value t89205[] = {p_43938, get(v_43941, NM(897), SITE(57990)), Value((-60.0)), Value(21.5), Value(16.0), TX(5312), Value(32.0)}; call(num22_43691, undefined, t89205, uint32_t(7)); });
(void)({ const Value t89206 = p_43938; ({ const Value t89207[] = {get(v_43941, NM(35), SITE(57991)), Value(60.0), Value(10.0), Value(14.0), ({ const Value t89208 = v_43941; ({ const Value t89209[] = {TX(5312), TX(5325)}; invoke(t89208, NM(239), SITE(57992), t89209, uint32_t(2)); }); }), ({ Obj* t89210 = object(2); copyInto(t89210, DIN3_43695); t89210->put(NM(2458), Value(18.0)); Value{t89210}; })}; invoke(t89206, NM(2503), SITE(57993), t89207, uint32_t(6)); }); });
(void)({ const Value t89211 = p_43938; ({ const Value t89212[] = {Value((-134.0)), Value(78.0), Value(3.6), TX(5222), ({ const Value t89213 = get(v_43941, NM(101), SITE(57994)); !truthy(t89213) ? t89213 : Value(!truthy(get(t_43942, NM(2317), SITE(57995)))); }), TX(5223)}; invoke(t89211, NM(257), SITE(57996), t89212, uint32_t(6)); }); });
for (Walk t89214(listed({listed({Value((-60.0)), ({ const Value t89216[] = {Value(((-128.0) + (256.0 * num(f6259(v_43941, f6255(D9_43940, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t89216, uint32_t(1)); })}), listed({Value(60.0), ({ const Value t89217 = p_43938; ({ const Value t89218[] = {S37_43939, get(v_43941, NM(0), SITE(57997))}; invoke(t89217, NM(1383), SITE(57998), t89218, uint32_t(2)); }); })})})); t89214.next();) { const Value t89215 = listOf(t89214.now()); Value x_43947 = element(t89215, 0.0); Value w_43948 = element(t89215, 1.0);
{
(void)({ const Value t89219 = p_43938; ({ const Value t89220[] = {x_43947, Value((-14.0)), w_43948, TX(934), Value(52.0), Value(3.0), R3_43943, Value(0.0)}; invoke(t89219, NM(549), SITE(57999), t89220, uint32_t(8)); }); });
(void)({ const Value t89221 = p_43938; ({ const Value t89222[] = {x_43947, Value((-14.0)), Value(10.5), TX(5326)}; invoke(t89221, NM(231), SITE(58000), t89222, uint32_t(4)); }); });
(void)({ const Value t89223 = p_43938; ({ const Value t89224[] = {x_43947, Value((-14.0)), Value(10.5), Value(1.0), TX(5327)}; invoke(t89223, NM(47), SITE(58001), t89224, uint32_t(5)); }); });
}
}
return undefined;
}
// back 1569
Value w6300(const Call& c) { (void)c;   const Value TAU87_43692 = c.fn->held_()[0];  Value p_43981 = c[0]; Value S37_43982 = c[1]; Value D9_43983 = c[2]; 
Value x_43984 = get(p_43981, NM(7), SITE(58046)); Value W8_43985 = TX(2619);
(void)({ const Value t89304 = p_43981; ({ const Value t89305[] = {row({-150.0, -46.0, -128.0, -78.0, 128.0, -78.0, 150.0, -46.0, 150.0, 76.0, 138.0, 90.0, -138.0, 90.0, -150.0, 76.0}), listed({Value(26.0), Value(30.0), Value(30.0), Value(26.0), Value(10.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t89306 = p_43981; ({ const Value t89307[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(90.0), TX(5343), TX(5344), TX(5345)}; invoke(t89306, NM(1060), SITE(58047), t89307, uint32_t(7)); }); }), TX(5346), Value(1.4)}; invoke(t89304, NM(278), SITE(58048), t89305, uint32_t(5)); }); });
(void)({ const Value t89308 = p_43981; ({ const Value t89309[] = {row({-142.0, -40.0, -124.0, -67.0, 124.0, -67.0, 142.0, -40.0, 142.0, 70.0, 133.0, 81.0, -133.0, 81.0, -142.0, 70.0}), listed({Value(20.0), Value(24.0), Value(24.0), Value(20.0), Value(8.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5347), TX(5348), Value(1.0)}; invoke(t89308, NM(278), SITE(58049), t89309, uint32_t(5)); }); });
for (Walk t89310(listed({Value((-1.0)), Value(1.0)})); t89310.next();) { Value m3_43986 = t89310.now();
{
(void)({ const Value t89311 = p_43981; ({ const Value t89312[] = {Value(((num(m3_43986) * 108.0) - 27.0)), Value((-46.0)), Value(54.0), Value(106.0), Value(7.0), TX(5349), TX(5350), Value(1.0)}; invoke(t89311, NM(82), SITE(58050), t89312, uint32_t(8)); }); });
{ double i_43987 = 0.0;
for (; (i_43987 < 3.0); (i_43987 = (i_43987 + 1.0))) {
{
double Y_43988 = ((-30.0) + (i_43987 * 37.0));
(void)({ const Value t89314 = p_43981; ({ const Value t89315[] = {Value(((num(m3_43986) * 141.0) - 6.0)), Value((Y_43988 - 11.0)), Value(12.0), Value(22.0), Value(4.0), ({ const Value t89316 = p_43981; ({ const Value t89317[] = {Value(((num(m3_43986) * 141.0) - 6.0)), Value(0.0), Value(((num(m3_43986) * 141.0) + 6.0)), Value(0.0), TX(5351), TX(5352), TX(4223)}; invoke(t89316, NM(1060), SITE(58051), t89317, uint32_t(7)); }); }), TX(5353), Value(0.8)}; invoke(t89314, NM(82), SITE(58052), t89315, uint32_t(8)); }); });
(void)({ const Value t89318 = p_43981; ({ const Value t89319[] = {Value((num(m3_43986) * 141.0)), Value(Y_43988), Value(5.4), TX(245)}; invoke(t89318, NM(231), SITE(58053), t89319, uint32_t(4)); }); });
(void)({ const Value t89320 = p_43981; ({ const Value t89321[] = {Value((num(m3_43986) * 141.0)), Value(Y_43988), Value(4.6), Value(1.0), TX(5354)}; invoke(t89320, NM(47), SITE(58054), t89321, uint32_t(5)); }); });
(void)({ const Value t89322 = p_43981; ({ const Value t89323[] = {TX(5352), Value(1.1), Value((num(m3_43986) * 141.0)), Value(Y_43988), Value(((num(m3_43986) * 141.0) + 2.0)), Value((Y_43988 - 3.6))}; invoke(t89322, NM(48), SITE(58055), t89323, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t89324 = p_43981; ({ const Value t89325[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(245)}; invoke(t89324, NM(231), SITE(58056), t89325, uint32_t(4)); }); });
{ double i_43989 = 0.0;
for (; (i_43989 < 150.0); (i_43989 = (i_43989 + 1.0))) {
{
double a2_43990 = ((i_43989 * num(TAU87_43692)) / 150.0); double c2_43991 = std::cos(a2_43990); double s2_43992 = std::sin(a2_43990);
(void)({ const Value t89327 = p_43981; ({ const Value t89328[] = {(truthy(Jmod(i_43989, 2.0)) ? TX(5355) : TX(5318)), Value(1.6), Value((c2_43991 * 92.0)), Value(((-2.0) + (s2_43992 * 92.0))), Value((c2_43991 * 96.4)), Value(((-2.0) + (s2_43992 * 96.4)))}; invoke(t89327, NM(48), SITE(58057), t89328, uint32_t(6)); }); });
}
} }
(void)({ const Value t89329 = p_43981; ({ const Value t89330[] = {Value(0.0), Value((-2.0)), Value(91.0), Value(1.2), TX(5356)}; invoke(t89329, NM(47), SITE(58058), t89330, uint32_t(5)); }); });
(void)({ const Value t89331 = p_43981; ({ const Value t89332[] = {Value(0.0), Value((-2.0)), Value(90.0), (truthy(get(x_43984, NM(42), SITE(58060))) ? ({ const Value t89333 = p_43981; ({ const Value t89334[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(88.0), TX(5161), TX(5357)}; invoke(t89333, NM(1060), SITE(58059), t89334, uint32_t(6)); }); }) : TX(5358))}; invoke(t89331, NM(231), SITE(58061), t89332, uint32_t(4)); }); });
(void)({ const Value t89335 = p_43981; ({ const Value t89336[] = {Value(0.0), Value((-2.0)), Value(82.0), TX(376), TX(5359)}; invoke(t89335, NM(680), SITE(58062), t89336, uint32_t(5)); }); });
(void)({ const Value t89337 = p_43981; ({ const Value t89338[] = {S37_43982, get(S37_43982, NM(1095), SITE(58063)), get(S37_43982, NM(288), SITE(58064)), Value(78.0), Value(3.4), TX(5360)}; invoke(t89337, NM(899), SITE(58065), t89338, uint32_t(6)); }); });
(void)({ const Value t89339 = p_43981; ({ const Value t89340[] = {S37_43982, Value(79.0), made(SHAPE(1107), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.4), Value(1.2), Value(0.0)}), listed({W8_43985, TX(5361), W8_43985}), TX(5362)})}; invoke(t89339, NM(2504), SITE(58066), t89340, uint32_t(3)); }); });
(void)({ const Value t89341 = p_43981; ({ const Value t89342[] = {S37_43982, Value(60.0), Value(10.6), W8_43985, made(SHAPE(1122), {made(SHAPE(1081), {Value(0.8), Value(0.17), Value(0.35)}), TX(5282), Value(1000.0)})}; invoke(t89341, NM(2505), SITE(58067), t89342, uint32_t(5)); }); });
(void)({ const Value t89343 = p_43981; ({ const Value t89344[] = {TX(5166), Value(0.0), Value(21.0), Value(8.0), TX(5363), made(SHAPE(1123), {Value(700.0)})}; invoke(t89343, NM(593), SITE(58068), t89344, uint32_t(6)); }); });
(void)({ const Value t89345 = p_43981; ({ const Value t89346[] = {add(TX(5168), get(S37_43982, NM(2506), SITE(58069))), Value(0.0), Value(30.0), Value(6.6), TX(5361), made(SHAPE(108), {Value(5.4)})}; invoke(t89345, NM(593), SITE(58070), t89346, uint32_t(6)); }); });
return undefined;
}
// max 1915
Value w6322(const Call& c) { (void)c;      
return Value(9000.0);
}
// max 2231
Value w6349(const Call& c) { (void)c;      
return Value(10000.0);
}
// live 2314
Value w6356(const Call& c) { (void)c; Value self = c.self;  const Value oilT2_43686 = c.fn->held_()[0]; const Value volt2_43690 = c.fn->held_()[1]; const Value water5_43687 = c.fn->held_()[2]; const Value fuel2_43688 = c.fn->held_()[3]; const Value clk2_43682 = c.fn->held_()[4]; const Value clamp52_43684 = c.fn->held_()[5]; const Value SANS3_43696 = c.fn->held_()[6]; const Value TOP13_43704 = c.fn->held_()[7]; const Value bodyOf3_43694 = c.fn->held_()[8]; const Value U2_43693 = c.fn->held_()[9];  Value p_44402 = c[0]; Value S37_44403 = c[1]; Value D9_44404 = c[2]; Value v_44405 = c[3]; 
Value t_44406 = get(v_44405, NM(122), SITE(58694)); Value N8_44407 = TX(5566); Value hub2_44408 = TX(5567);
(void)({ const Value t90406 = listed({({ const Value t90402[] = {t_44406}; call(oilT2_43686, undefined, t90402, uint32_t(1)); }), ({ const Value t90403[] = {t_44406}; call(volt2_43690, undefined, t90403, uint32_t(1)); }), ({ const Value t90404[] = {t_44406}; call(water5_43687, undefined, t90404, uint32_t(1)); }), ({ const Value t90405[] = {t_44406, D9_44404}; call(fuel2_43688, undefined, t90405, uint32_t(2)); })}); ({ const Value t90407[] = {Value(function(w6357, "", 2, {p_44402, clk2_43682, clamp52_43684, N8_44407, hub2_44408, self}, 2))}; invoke(t90406, NM(21), SITE(58695), t90407, uint32_t(1)); }); });
(void)({ const Value t90408 = p_44402; ({ const Value t90409[] = {get(v_44405, NM(35), SITE(58696)), Value((-66.0)), Value(40.6), Value(11.0), ({ const Value t90410 = v_44405; ({ const Value t90411[] = {TX(5566), TX(5568)}; invoke(t90410, NM(239), SITE(58697), t90411, uint32_t(2)); }); }), ({ Obj* t90412 = object(2); copyInto(t90412, SANS3_43696); t90412->put(NM(2458), Value(14.0)); Value{t90412}; })}; invoke(t90408, NM(2503), SITE(58698), t90409, uint32_t(6)); }); });
(void)({ const Value t90413 = p_44402; ({ const Value t90414[] = {get(v_44405, NM(897), SITE(58699)), Value(66.0), Value(40.6), Value(11.0), ({ const Value t90415 = v_44405; ({ const Value t90416[] = {TX(5566), TX(5568)}; invoke(t90415, NM(239), SITE(58700), t90416, uint32_t(2)); }); }), ({ Obj* t90417 = object(2); copyInto(t90417, SANS3_43696); t90417->put(NM(2458), Value(32.0)); Value{t90417}; })}; invoke(t90413, NM(2503), SITE(58701), t90414, uint32_t(6)); }); });
for (Walk t90418(listed({listed({Value(66.0), ({ const Value t90420[] = {Value(((-128.0) + (254.0 * num(f6259(v_44405, f6255(D9_44404, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t90420, uint32_t(1)); })}), listed({Value((-66.0)), ({ const Value t90421 = p_44402; ({ const Value t90422[] = {S37_44403, get(v_44405, NM(0), SITE(58702))}; invoke(t90421, NM(1383), SITE(58703), t90422, uint32_t(2)); }); })})})); t90418.next();) { const Value t90419 = listOf(t90418.now()); Value X_44414 = element(t90419, 0.0); Value w_44415 = element(t90419, 1.0);
{
(void)({ const Value t90423 = p_44402; ({ const Value t90424[] = {X_44414, Value(6.0), w_44415, TX(5200), Value(48.0), Value(3.0), N8_44407, Value(0.0)}; invoke(t90423, NM(549), SITE(58704), t90424, uint32_t(8)); }); });
(void)({ const Value t90425 = p_44402; ({ const Value t90426[] = {X_44414, Value(6.0), Value(7.4), hub2_44408}; invoke(t90425, NM(231), SITE(58705), t90426, uint32_t(4)); }); });
(void)({ const Value t90427 = p_44402; ({ const Value t90428[] = {X_44414, Value(6.0), Value(7.4), Value(1.0), TX(5569)}; invoke(t90427, NM(47), SITE(58706), t90428, uint32_t(5)); }); });
}
}
return undefined;
}
// tape2 2458
Value f6369(Value s2_44508, Value x_44509, Value y_44510, double w_44511, Value p_44501) { if (missing(w_44511)) w_44511 = 40.0; 
if (((6.0 * num(get(p_44501, NM(135), SITE(58843)))) <= 5.0)) {
{
Value k_44512 = element(made(SHAPE(1139), {TX(5608), TX(5609), TX(204)}), s2_44508);
if (truthy(k_44512)) {
(void)({ const Value t90676 = p_44501; ({ const Value t90677[] = {k_44512, (equal(s2_44508, TX(5607)) ? x_44509 : add(x_44509, Value(10.0))), (equal(s2_44508, TX(5607)) ? add(y_44510, Value(4.0)) : Value((num(y_44510) - 15.4))), Value((8.6 / num(get(p_44501, NM(135), SITE(58844))))), TX(5610)}; invoke(t90676, NM(379), SITE(58845), t90677, uint32_t(5)); }); });
}
return undefined;
}
}
(void)({ const Value t90678 = p_44501; ({ const Value t90679[] = {Value((num(x_44509) - (w_44511 / 2.0))), Value((num(y_44510) - 4.6)), Value(w_44511), Value(9.2), Value(1.0), TX(5318), TX(5357), Value(0.5)}; invoke(t90678, NM(82), SITE(58846), t90679, uint32_t(8)); }); });
(void)({ const Value t90680 = p_44501; ({ const Value t90681[] = {s2_44508, x_44509, y_44510, Value(6.0), TX(5610), made(SHAPE(1140), {TX(5611), Value(700.0), Value((w_44511 - 5.0)), Value(5.0)})}; invoke(t90680, NM(593), SITE(58847), t90681, uint32_t(6)); }); });
return undefined;
}
// tape2 2525
Value f6374(Value s2_44545, double x_44546, double y_44547, double w_44548, Value p_44540) { 
(void)({ const Value t90784 = p_44540; ({ const Value t90785[] = {Value((x_44546 - (w_44548 / 2.0))), Value((y_44547 - 6.0)), Value(w_44548), Value(12.0), Value(1.0), TX(5633), TX(5248), Value(0.5)}; invoke(t90784, NM(82), SITE(58910), t90785, uint32_t(8)); }); });
(void)({ const Value t90786 = p_44540; ({ const Value t90787[] = {s2_44545, Value(x_44546), Value(y_44547), Value(8.4), TX(5617), made(SHAPE(1140), {TX(5611), Value(700.0), Value((w_44548 - 4.0)), Value(4.5)})}; invoke(t90786, NM(593), SITE(58911), t90787, uint32_t(6)); }); });
return undefined;
}
// function 3022
Value w6422(const Call& c) { (void)c;   const Value p_44858 = c.fn->held_()[0];  const Value t91533 = listOf(c[0]); Value c2_44869 = element(t91533, 0.0); Value on13_44870 = element(t91533, 1.0); Value i_44871 = c[1]; 
(void)({ const Value t91534 = p_44858; ({ const Value t91535[] = {Value((-6.0)), Value(((-64.0) + (num(i_44871) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_44870) ? c2_44869 : TX(248))}; invoke(t91534, NM(82), SITE(59339), t91535, uint32_t(6)); }); });
return undefined;
}
// disc 4091
Value w6472(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45219 = c[0]; Value py2_45220 = c[1]; Value r_45221 = c[2]; Value c2_45222 = c[3]; 
if (truthy(({ const Value t92139 = self; ({ const Value t92140[] = {px3_45219, py2_45220}; invoke(t92139, NM(926), SITE(59714), t92140, uint32_t(2)); }); }))) {
return undefined;
}
Value x_45223 = get(self, NM(7), SITE(59715));
(void)({ const Value t92141 = c2_45222; set(x_45223, NM(25), t92141, SITE(59716)); t92141; });
(void)({ const Value t92142 = x_45223; invoke(t92142, NM(159), SITE(59717), nullptr, uint32_t(0)); });
(void)({ const Value t92143 = x_45223; ({ const Value t92144[] = {px3_45219, py2_45220, r_45221, Value(0.0), Value(G.TAU2_95)}; invoke(t92143, NM(175), SITE(59718), t92144, uint32_t(5)); }); });
(void)({ const Value t92145 = x_45223; invoke(t92145, NM(161), SITE(59719), nullptr, uint32_t(0)); });
return undefined;
}
// function 5337
Value w6602(const Call& c) { (void)c;     Value q2_45879 = c[0]; Value i_45880 = c[1]; 
return add(q2_45879, Value((truthy(double(i32(num(i_45880)) & i32(1.0))) ? 3.0 : 2.0)));
}
// back 6086
Value w6680(const Call& c) { (void)c; Value self = c.self;    Value p_46232 = c[0]; Value S37_46233 = c[1]; 
(void)({ const Value t95060 = p_46232; ({ const Value t95061[] = {row({-162.0, -46.0, -138.0, -80.0, 138.0, -80.0, 162.0, -46.0, 150.0, 78.0, -150.0, 78.0}), Value(16.0), ({ const Value t95062 = p_46232; ({ const Value t95063[] = {Value(0.0), Value(0.0), Value(130.0)}; invoke(t95062, NM(1045), SITE(61600), t95063, uint32_t(3)); }); }), TX(5567), Value(1.0)}; invoke(t95060, NM(278), SITE(61601), t95061, uint32_t(5)); }); });
(void)({ const Value t95064 = p_46232; ({ const Value t95065[] = {row({-155.0, -43.0, -134.0, -73.0, 134.0, -73.0, 155.0, -43.0, 144.0, 71.0, -144.0, 71.0}), Value(13.0), ({ const Value t95066 = p_46232; ({ const Value t95067[] = {Value(0.0), Value((-73.0)), Value(0.0), Value(71.0), TX(6238), TX(6239)}; invoke(t95066, NM(1060), SITE(61602), t95067, uint32_t(6)); }); }), TX(6240)}; invoke(t95064, NM(278), SITE(61603), t95065, uint32_t(4)); }); });
(void)({ const Value t95068 = p_46232; ({ const Value t95069[] = {Value((-141.0)), Value((-9.0)), Value(282.0), Value(24.0), Value(3.0), TX(5299), TX(6241), Value(1.4)}; invoke(t95068, NM(82), SITE(61604), t95069, uint32_t(8)); }); });
double n3_46234 = ({ Value t95070 = get(S37_46233, NM(288), SITE(61605)); (num(t95070) / num(get(S37_46233, NM(2530), SITE(61606)))); });
(void)({ const Value t95071 = p_46232; ({ const Value t95072[] = {({ const Value t95073 = self; ({ const Value t95074[] = {Value(({ Value t95075 = get(S37_46233, NM(1095), SITE(61607)); (num(t95075) / num(get(S37_46233, NM(288), SITE(61608)))); }))}; invoke(t95073, NM(83), SITE(61609), t95074, uint32_t(1)); }); }), Value((-28.0)), Value((133.0 - num(({ const Value t95076 = self; ({ const Value t95077[] = {Value(({ Value t95078 = get(S37_46233, NM(1095), SITE(61610)); (num(t95078) / num(get(S37_46233, NM(288), SITE(61611)))); }))}; invoke(t95076, NM(83), SITE(61612), t95077, uint32_t(1)); }); })))), Value(16.0), TX(6242)}; invoke(t95071, NM(214), SITE(61613), t95072, uint32_t(5)); }); });
{ double i_46236 = 0.0;
for (; (i_46236 <= (n3_46234 * 5.0)); (i_46236 = (i_46236 + 1.0))) {
{
double f3_46237 = ((i_46236 / n3_46234) / 5.0); bool b_46238 = (Jmod(i_46236, 5.0) == 0.0);
(void)({ const Value t95080 = p_46232; ({ const Value t95081[] = {TX(6243), Value((b_46238 ? 2.4 : 1.1)), ({ const Value t95082 = self; ({ const Value t95083[] = {Value(f3_46237)}; invoke(t95082, NM(83), SITE(61614), t95083, uint32_t(1)); }); }), Value((-14.0)), ({ const Value t95084 = self; ({ const Value t95085[] = {Value(f3_46237)}; invoke(t95084, NM(83), SITE(61615), t95085, uint32_t(1)); }); }), Value((b_46238 ? (-25.0) : (-20.0)))}; invoke(t95080, NM(48), SITE(61616), t95081, uint32_t(6)); }); });
}
} }
Value e_46235 = ({ const Value t95086 = p_46232; ({ const Value t95087[] = {S37_46233, Value((264.0 / n3_46234)), Value(12.0), Value(1.02)}; invoke(t95086, NM(304), SITE(61617), t95087, uint32_t(4)); }); });
{ Value i_46239 = Value(0.0);
for (; less(i_46239, Value(n3_46234), 2); (void)(i_46239 = add(i_46239, e_46235))) {
(void)({ const Value t95089 = p_46232; ({ const Value t95090[] = {Value(({ double t95092 = ({ Value t95091 = i_46239; (num(t95091) * num(get(S37_46233, NM(2530), SITE(61618)))); }); (t95092 / num(get(S37_46233, NM(2506), SITE(61619)))); })), ({ const Value t95093 = self; ({ const Value t95094[] = {Value((num(i_46239) / n3_46234))}; invoke(t95093, NM(83), SITE(61620), t95094, uint32_t(1)); }); }), Value((-41.0)), Value(Jmin(18.0, (({ double t95096 = ((264.0 / n3_46234) * num(e_46235)); (t95096 / num(lengthOf(Value(toStr(Value(({ Value t95095 = get(S37_46233, NM(288), SITE(61621)); (num(t95095) / num(get(S37_46233, NM(2506), SITE(61622)))); })))), SITE(61623)))); }) * 0.92))), (({ double t95098 = ({ Value t95097 = i_46239; (num(t95097) * num(get(S37_46233, NM(2530), SITE(61624)))); }); less(Value(t95098), get(S37_46233, NM(1095), SITE(61625)), 3); }) ? TX(5165) : TX(6243)), made(SHAPE(1082), {Value(0.72), Value(0.12), Value(0.9), TX(82)})}; invoke(t95089, NM(2503), SITE(61626), t95090, uint32_t(6)); }); });
} }
(void)({ const Value t95099 = p_46232; ({ const Value t95100[] = {add(TX(6244), get(S37_46233, NM(2506), SITE(61627))), Value(0.0), Value(62.0), Value(7.4), TX(6245), made(SHAPE(1179), {TX(5611)})}; invoke(t95099, NM(593), SITE(61628), t95100, uint32_t(6)); }); });
(void)({ const Value t95101 = p_46232; ({ const Value t95102[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(26.0), Value(3.0), TX(6246), TX(4156)}; invoke(t95101, NM(82), SITE(61629), t95102, uint32_t(7)); }); });
(void)({ const Value t95103 = p_46232; ({ const Value t95104[] = {Value((-15.0)), Value(28.0), Value(61.0), Value(26.0), Value(3.0), TX(6246), TX(4156)}; invoke(t95103, NM(82), SITE(61630), t95104, uint32_t(7)); }); });
return undefined;
}
// X 6102
Value w6681(const Call& c) { (void)c;     Value f3_46240 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_46240))));
}
// on 7014
Value w6781(const Call& c) { Globals& G = *now_; (void)c;     Value p_46724 = c[0]; Value v_46725 = c[1]; 
(void)f8(p_46724, 0.0, 0.0, 4.7, ({ Value t96260 = get(v_46725, NM(897), SITE(62684)); (num(t96260) / num(get(v_46725, NM(2548), SITE(62685)))); }), TX(265), TX(5817));
(void)({ const Value t96261 = p_46724; ({ const Value t96262[] = {get(v_46725, NM(897), SITE(62686)), Value(0.0), Value(0.1), Value(2.1), TX(265)}; invoke(t96261, NM(2435), SITE(62687), t96262, uint32_t(5)); }); });
(void)({ const Value t96263 = p_46724; ({ const Value t96264[] = {get(G.U_21, NM(115), SITE(62688)), Value(0.0), Value(2.6), Value(1.05), TX(6342)}; invoke(t96263, NM(2549), SITE(62689), t96264, uint32_t(5)); }); });
return undefined;
}
// on 7190
Value w6794(const Call& c) { (void)c;     Value p_46796 = c[0]; Value v_46797 = c[1]; Value t_46798 = c[2]; 
(void)({ const Value t96401 = listed({listed({TX(5138), Value((num(add(get(v_46797, NM(1908), SITE(62802)), Value(1.0))) / 2.6))}), listed({TX(3830), Value(((num(get(v_46797, NM(2318), SITE(62803))) - 40.0) / 110.0))}), listed({TX(5128), Value(((num(get(v_46797, NM(1469), SITE(62804))) - 40.0) / 90.0))})}); ({ const Value t96402[] = {Value(function(w6795, "", 2, {v_46797, p_46796}, 2))}; invoke(t96401, NM(21), SITE(62805), t96402, uint32_t(1)); }); });
return undefined;
}
// function 7400
Value w6808(const Call& c) { (void)c;     Value c2_46850 = c[0]; 
return ({ Arr* t96512 = array(4); t96512->push(get(c2_46850, NM(7), SITE(62889))); t96512->push(get(c2_46850, NM(8), SITE(62890))); t96512->push((truthy(get(c2_46850, NM(874), SITE(62892))) ? Value(1.4) : get(c2_46850, NM(126), SITE(62891)))); spread(t96512, (truthy(get(c2_46850, NM(874), SITE(62894))) ? listed({Value(0.0), Value(360.0)}) : get(c2_46850, NM(95), SITE(62893)))); Value{t96512}; });
}
// function 7602
Value w6849(const Call& c) { (void)c;   const Value g_46989 = c.fn->held_()[0]; const Value ink_46965 = c.fn->held_()[1]; const Value tone3_46957 = c.fn->held_()[2]; const Value glow3_46958 = c.fn->held_()[3];  const Value t96858 = listOf(c[0]); Value a2_46990 = element(t96858, 0.0); Value q2_46991 = element(t96858, 1.0); 
return ({ const Value t96859 = g_46989; ({ const Value t96860[] = {a2_46990, f6846(q2_46991, undefined, undefined, tone3_46957, glow3_46958)}; invoke(t96859, NM(43), SITE(63262), t96860, uint32_t(2)); }); });
}
// lone 7790
Value w6870(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47141 = c[0]; Value c2_47142 = c[1]; Value ink_47143 = c[2]; 
const Value t97144 = c2_47142; needObject(t97144); Value r_47144 = get(t97144, NM(126), SITE(63505)); Value k_47145 = get(t97144, NM(135), SITE(63506)); const Value t97145 = listOf(get(c2_47142, NM(77), SITE(63507))); Value lo_47146 = element(t97145, 0.0); Value hi_47147 = element(t97145, 1.0); Value kc_47148 = get(p_47141, NM(2547), SITE(63508)); Value X_47149 = ({ Value t97146 = get(c2_47142, NM(7), SITE(63509)); add(t97146, element(get(c2_47142, NM(852), SITE(63510)), 0.0)); }); Value Y_47150 = ({ Value t97147 = get(c2_47142, NM(241), SITE(63511)); add(t97147, element(get(c2_47142, NM(852), SITE(63512)), 1.0)); }); double least_47151 = (G.LEAST2_157 / num(kc_47148)); double h4_47152 = Jmax((num(r_47144) * num(({ const Value t97148 = get(c2_47142, NM(2560), SITE(63513)); truthy(t97148) ? t97148 : Value(0.24); }))), least_47151); Value I2_47153 = get(c2_47142, NM(2502), SITE(63514));
(void)({ const Value t97149 = k_47145; set(self, NM(53), t97149, SITE(63515)); t97149; });
if ((h4_47152 > (num(r_47144) * 0.42))) {
return undefined;
}
Value lab2_47154 = get(c2_47142, NM(2566), SITE(63516));
if (!truthy(lab2_47154)) {
(void)(lab2_47154 = (equal(k_47145, TX(5063)) ? listed({listed({lo_47146, TX(4031)}), listed({Value((num(add(lo_47146, hi_47147)) / 2.0)), TX(5147)}), listed({hi_47147, TX(5135)})}) : (equal(k_47145, TX(6412)) ? listed({listed({Value(8.0), TX(5137)}), listed({Value(12.0), TX(6393)}), listed({Value(16.0), TX(5139)})}) : (equal(k_47145, TX(4895)) ? ({ const Value t97151 = ({ Arr* t97150 = array(5); t97150->push(listed({Value(std::ceil(num(lo_47146))), Value(toStr(Value(std::fabs(std::ceil(num(lo_47146))))))})); t97150->push(listed({Value(0.0), TX(10)})); t97150->push(listed({Value(1.0), TX(4593)})); spread(t97150, (less(hi_47147, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5604)})}) : Value(array()))); spread(t97150, (less(hi_47147, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6394)})}) : Value(array()))); Value{t97150}; }); ({ const Value t97152[] = {Value(function(w6871, "", 3, {}, 2))}; invoke(t97151, NM(52), SITE(63517), t97152, uint32_t(1)); }); }) : listed({listed({lo_47146, Value(toStr(lo_47146))}), listed({hi_47147, Value(toStr(hi_47147))})})))));
}
if (((equal(k_47145, TX(5063)) && !truthy(get(c2_47142, NM(2566), SITE(63518)))) && less(({ const Value t97153 = G.U_21; ({ const Value t97154[] = {TX(4958), Value(100.0)}; invoke(t97153, NM(302), SITE(63519), t97154, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_47154 = listed({listed({lo_47146, TX(5529)}), listed({Value((num(add(lo_47146, hi_47147)) / 2.0)), TX(6413)}), listed({hi_47147, TX(6414)})}));
}
if ((equal(k_47145, TX(5065)) && equal(({ const Value t97155 = G.U_21; ({ const Value t97156[] = {TX(5038)}; invoke(t97155, NM(64), SITE(63520), t97156, uint32_t(1)); }); }), TX(6415)))) {
(void)(lab2_47154 = ({ const Value t97157 = lab2_47154; ({ const Value t97158[] = {Value(function(w6873, "", 1, {}, 2))}; invoke(t97157, NM(16), SITE(63521), t97158, uint32_t(1)); }); }));
}
Value put6_47155 = Value(array());
for (Walk t97159(lab2_47154); t97159.next();) { const Value t97160 = listOf(t97159.now()); Value v_47162 = element(t97160, 0.0); Value s2_47163 = element(t97160, 1.0);
{
Value a2_47164 = ({ const Value t97161 = self; ({ const Value t97162[] = {c2_47142, v_47162}; invoke(t97161, NM(2559), SITE(63522), t97162, uint32_t(2)); }); }); double C5_47165 = std::cos(num(a2_47164)); double q2_47166 = std::sin(num(a2_47164)); double wd_47167 = ((num(lengthOf(s2_47163, SITE(63523))) * 0.72) * h4_47152); double R3_47168 = (({ Value t97163 = get(c2_47142, NM(2565), SITE(63524)); (num(t97163) - (num(r_47144) * 0.2)); }) - (((std::fabs(C5_47165) * wd_47167) + (std::fabs(q2_47166) * h4_47152)) / 2.0)); Value e_47169 = listed({s2_47163, add(X_47149, Value((C5_47165 * R3_47168))), add(Y_47150, Value((q2_47166 * R3_47168))), Value(wd_47167)});
if (truthy(({ const Value t97164 = put6_47155; ({ const Value t97165[] = {Value(function(w6874, "", 1, {e_47169, Value(wd_47167), Value(h4_47152)}, 2))}; invoke(t97164, NM(304), SITE(63525), t97165, uint32_t(1)); }); }))) {
(void)({ const Value t97166 = put6_47155; ({ const Value t97167[] = {e_47169}; invoke(t97166, NM(2), SITE(63526), t97167, uint32_t(1)); }); });
}
}
}
for (Walk t97168(put6_47155); t97168.next();) { const Value t97169 = listOf(t97168.now()); Value s2_47171 = element(t97169, 0.0); Value a2_47172 = element(t97169, 1.0); Value b_47173 = element(t97169, 2.0);
(void)({ const Value t97170 = self; ({ const Value t97171[] = {p_47141, s2_47171, a2_47172, b_47173, Value(h4_47152), I2_47153, ({ Obj* t97172 = object(2); copyInto(t97172, get(c2_47142, NM(121), SITE(63527))); t97172->put(NM(2480), Value(0.0)); Value{t97172}; })}; invoke(t97170, NM(1741), SITE(63528), t97171, uint32_t(7)); }); });
}
bool top2_47156 = (std::fabs(({ Value t97173 = element(get(c2_47142, NM(95), SITE(63529)), 1.0); (num(t97173) - num(element(get(c2_47142, NM(95), SITE(63530)), 0.0))); })) > 200.0);
if (truthy(({ const Value t97175 = ({ const Value t97174 = get(c2_47142, NM(1500), SITE(63531)); !truthy(t97174) ? t97174 : Value(!equal(get(c2_47142, NM(2567), SITE(63532)), Value(0.0))); }); !truthy(t97175) ? t97175 : Value(!truthy(get(c2_47142, NM(82), SITE(63533)))); }))) {
{
double hi__47174 = ({ double t97177 = (num(r_47144) * 0.42); Jmin(t97177, ({ double t97176 = (num(r_47144) * 0.3); Jmax(t97176, (7.0 / num(kc_47148))); })); }); Value m3_47175 = ({ const Value t97178[] = {Value(((num(({ Value t97179 = element(get(c2_47142, NM(95), SITE(63534)), 0.0); add(t97179, element(get(c2_47142, NM(95), SITE(63535)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_150, undefined, t97178, uint32_t(1)); }); double d_47176 = (truthy(({ const Value t97181 = ({ const bool t97180 = top2_47156; t97180 ? Value(t97180) : element(get(c2_47142, NM(852), SITE(63536)), 0.0); }); truthy(t97181) ? t97181 : element(get(c2_47142, NM(852), SITE(63537)), 1.0); })) ? 0.5 : 0.52); Value iy_47177 = add(Y_47150, Value((num(({ const Value t97186 = ({ Value t97183; t97183 = ({ const Value t97184 = get(c2_47142, NM(2567), SITE(63538)); if (t97184.none()) goto L97182; element(t97184, 1.0); }); L97182: t97183; }); !t97186.none() ? t97186 : Value(((std::sin(num(m3_47175)) * d_47176) * (truthy(({ const Value t97185 = element(get(c2_47142, NM(852), SITE(63539)), 0.0); truthy(t97185) ? t97185 : element(get(c2_47142, NM(852), SITE(63540)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_47144))));
(void)({ const Value t97187 = p_47141; ({ const Value t97188[] = {get(c2_47142, NM(1500), SITE(63541)), add(X_47149, Value((num(({ const Value t97193 = ({ Value t97190; t97190 = ({ const Value t97191 = get(c2_47142, NM(2567), SITE(63542)); if (t97191.none()) goto L97189; element(t97191, 0.0); }); L97189: t97190; }); !t97193.none() ? t97193 : Value(((std::cos(num(m3_47175)) * d_47176) * (truthy(({ const Value t97192 = element(get(c2_47142, NM(852), SITE(63543)), 0.0); truthy(t97192) ? t97192 : element(get(c2_47142, NM(852), SITE(63544)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_47144)))), iy_47177, Value(hi__47174), ({ const Value t97194[] = {get(c2_47142, NM(239), SITE(63545)), get(c2_47142, NM(115), SITE(63546)), Value(0.85)}; call(ink_47143, undefined, t97194, uint32_t(3)); })}; invoke(t97187, NM(1500), SITE(63547), t97188, uint32_t(5)); }); });
if (equal(k_47145, TX(6416))) {
(void)({ const Value t97195 = p_47141; ({ const Value t97196[] = {TX(1440), add(X_47149, Value((num(r_47144) * 0.34))), iy_47177, Value((hi__47174 * 0.8)), ({ const Value t97197[] = {get(c2_47142, NM(239), SITE(63548)), get(c2_47142, NM(115), SITE(63549)), Value(0.85)}; call(ink_47143, undefined, t97197, uint32_t(3)); })}; invoke(t97195, NM(2549), SITE(63550), t97196, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t97200 = ({ const Value t97199 = ({ const Value t97198 = get(c2_47142, NM(1500), SITE(63551)); !truthy(t97198) ? t97198 : Value(!equal(get(c2_47142, NM(2567), SITE(63552)), Value(0.0))); }); !truthy(t97199) ? t97199 : get(c2_47142, NM(82), SITE(63553)); }); !truthy(t97200) ? t97200 : Value(less(element(get(c2_47142, NM(82), SITE(63554)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t97201 = p_47141; ({ const Value t97202[] = {get(c2_47142, NM(1500), SITE(63555)), X_47149, ({ Value t97203 = get(c2_47142, NM(241), SITE(63556)); add(t97203, Value((num(element(get(c2_47142, NM(82), SITE(63557)), 1.0)) * 0.27))); }), Value(({ double t97204 = (num(element(get(c2_47142, NM(82), SITE(63558)), 1.0)) * 0.3); Jmax(t97204, (7.0 / num(kc_47148))); })), ({ const Value t97205[] = {get(c2_47142, NM(239), SITE(63559)), get(c2_47142, NM(115), SITE(63560)), Value(0.85)}; call(ink_47143, undefined, t97205, uint32_t(3)); })}; invoke(t97201, NM(1500), SITE(63561), t97202, uint32_t(5)); }); });
} else {
if (((equal(k_47145, TX(4895)) && !equal(get(c2_47142, NM(2567), SITE(63562)), Value(0.0))) && ({ double t97206 = ((num(r_47144) * 0.3) * num(kc_47148)); (t97206 > G.LEAST2_157); }))) {
(void)({ const Value t97207 = p_47141; ({ const Value t97208[] = {TX(5138), X_47149, add(Y_47150, Value((num(r_47144) * 0.56))), Value(Jmax((num(r_47144) * 0.2), least_47151)), ({ const Value t97209[] = {get(c2_47142, NM(239), SITE(63563)), get(c2_47142, NM(115), SITE(63564)), Value(0.85)}; call(ink_47143, undefined, t97209, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t97207, NM(2549), SITE(63565), t97208, uint32_t(8)); }); });
}
}
}
return undefined;
}
// step 8339
Value w6942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_47379 = c[0]; Value dt_47380 = c[1]; 
if (truthy(({ Value t97942; t97942 = ({ const Value t97943 = q2_47379; if (t97943.none()) goto L97941; get(t97943, NM(2634), SITE(64312)); }); L97941: t97942; }))) {
(void)({ const Value t97944 = self; ({ const Value t97945[] = {get(q2_47379, NM(2634), SITE(64313))}; invoke(t97944, NM(965), SITE(64314), t97945, uint32_t(1)); }); });
}
if (less(get(self, NM(12), SITE(64315)), Value(0.0), 1)) {
{
(void)({ const Value t97946 = self; const Value t97948 = get(t97946, NM(12), SITE(64316)); const double t97949 = (num(t97948) - num(dt_47380)); set(t97946, NM(12), Value(t97949), SITE(64317)); t97949; });
if (truthy(({ Value t97951; t97951 = ({ const Value t97952 = q2_47379; if (t97952.none()) goto L97950; get(t97952, NM(531), SITE(64318)); }); L97950: t97951; }))) {
(void)({ const double t97953 = 0.0; set(self, NM(12), Value(t97953), SITE(64319)); t97953; });
} else {
return made(SHAPE(1211), {Value(true), Value(0.0), get(self, NM(2634), SITE(64320)), Value(true), Value(false)});
}
}
}
if (truthy(({ const Value t97955 = ({ const bool t97954 = !truthy(q2_47379); t97954 ? Value(t97954) : get(q2_47379, NM(101), SITE(64321)); }); truthy(t97955) ? t97955 : Value(!truthy(get(q2_47379, NM(531), SITE(64322)))); }))) {
{
if (truthy(({ const Value t97956 = get(self, NM(122), SITE(64323)); truthy(t97956) ? t97956 : get(self, NM(135), SITE(64324)); }))) {
(void)({ const Value t97957 = self; invoke(t97957, NM(852), SITE(64325), nullptr, uint32_t(0)); });
}
return made(SHAPE(1211), {Value(false), Value((truthy(({ Value t97959; t97959 = ({ const Value t97960 = q2_47379; if (t97960.none()) goto L97958; get(t97960, NM(101), SITE(64326)); }); L97958: t97959; })) ? 1.0 : 0.0)), TX(2), Value(false), Value(false)});
}
}
(void)({ const Value t97961 = self; const Value t97963 = get(t97961, NM(122), SITE(64327)); const Value t97964 = add(t97963, dt_47380); set(t97961, NM(122), t97964, SITE(64328)); t97964; });
Value l_47381 = get(q2_47379, NM(531), SITE(64329)); double k_47382 = ({ Value t97969 = ({ const Value t97965 = l_47381; ({ const Value t97966[] = {Value(function(w6943, "", 2, {}, 2)), Value(0.0)}; invoke(t97965, NM(498), SITE(64330), t97966, uint32_t(2)); }); }); (num(t97969) / num(({ const Value t97967 = l_47381; ({ const Value t97968[] = {Value(function(w6944, "", 2, {}, 2)), Value(0.0)}; invoke(t97967, NM(498), SITE(64331), t97968, uint32_t(2)); }); }))); });
if (less(Value(k_47382), add(get(self, NM(135), SITE(64332)), Value(0.0001)), 1)) {
{
(void)({ const double t97970 = Jmin(1.0, k_47382); set(self, NM(135), Value(t97970), SITE(64333)); t97970; });
(void)({ const double t97971 = 0.0; set(self, NM(523), Value(t97971), SITE(64334)); t97971; });
}
} else {
(void)({ const Value t97972 = self; const Value t97974 = get(t97972, NM(523), SITE(64335)); const Value t97975 = add(t97974, dt_47380); set(t97972, NM(523), t97975, SITE(64336)); t97975; });
}
Value i_47383 = ({ const Value t97976 = l_47381; ({ const Value t97977[] = {Value(function(w6945, "", 1, {}, 2))}; invoke(t97976, NM(500), SITE(64337), t97977, uint32_t(1)); }); });
if (less(i_47383, Value(0.0), 0)) {
(void)(i_47383 = Value((num(lengthOf(l_47381, SITE(64338))) - 1.0)));
}
(void)({ const double t97980 = ({ Value t97979 = get(self, NM(1513), SITE(64339)); Jmax(num(t97979), ({ Value t97978 = i_47383; Jmin(num(t97978), (num(lengthOf(l_47381, SITE(64340))) - 1.0)); })); }); set(self, NM(1513), Value(t97980), SITE(64341)); t97980; });
(void)({ const Value t97985 = ({ const Value t97984 = ({ Value t97982; t97982 = ({ const Value t97983 = element(l_47381, get(self, NM(1513), SITE(64342))); if (t97983.none()) goto L97981; element(t97983, 0.0); }); L97981: t97982; }); truthy(t97984) ? t97984 : TX(2); }); set(self, NM(37), t97985, SITE(64343)); t97985; });
if ((({ Value t97986 = get(self, NM(122), SITE(64344)); less(t97986, Value(G.LATE2_209), 1); }) && less(get(self, NM(135), SITE(64345)), Value(0.999), 0))) {
(void)({ const bool t97987 = true; set(self, NM(1032), Value(t97987), SITE(64346)); t97987; });
}
return made(SHAPE(1212), {get(self, NM(1032), SITE(64347)), get(self, NM(135), SITE(64348)), get(self, NM(37), SITE(64349)), Value(false), Value(true), Value(({ Value t97988 = get(self, NM(523), SITE(64350)); less(t97988, Value(G.GIVE_UP_210), 1); }))});
}
// lookOf 9195
Value w7021(const Call& c) { Globals& G = *now_; (void)c;     Value w_47901 = c[0]; Value X_47902 = c[1]; 
Value M7_47903 = ({ const Value t98945 = w_47901; Value t98944 = get(t98945, NM(2649), SITE(65095)); if (!truthy(t98944)) { t98944 = construct(global(NM(396), SITE(65097)), nullptr, uint32_t(0)); set(t98945, NM(2649), t98944, SITE(65096)); } t98944; }); Value q2_47904 = ({ const Value t98946 = w_47901; ({ const Value t98947[] = {X_47902}; invoke(t98946, NM(87), SITE(65098), t98947, uint32_t(1)); }); }); Value key7_47905 = get(q2_47904, NM(98), SITE(65099));
Value e_47906 = ({ const Value t98948 = M7_47903; ({ const Value t98949[] = {key7_47905}; invoke(t98948, NM(176), SITE(65100), t98949, uint32_t(1)); }); });
if (!truthy(e_47906)) {
{
Value a2_47907 = get(({ const Value t98950 = w_47901; ({ const Value t98951[] = {Value((num(get(q2_47904, NM(98), SITE(65101))) - 5.0))}; invoke(t98950, NM(87), SITE(65102), t98951, uint32_t(1)); }); }), NM(90), SITE(65103)); Value b_47908 = get(({ const Value t98952 = w_47901; ({ const Value t98953[] = {add(get(q2_47904, NM(75), SITE(65104)), Value(5.0))}; invoke(t98952, NM(87), SITE(65105), t98953, uint32_t(1)); }); }), NM(90), SITE(65106));
(void)({ const Value t98954 = M7_47903; ({ const Value t98955[] = {key7_47905, (e_47906 = made(SHAPE(1220), {get(get(q2_47904, NM(90), SITE(65107)), NM(91), SITE(65108)), ({ Value t98956 = get(q2_47904, NM(98), SITE(65109)); add(t98956, Value((truthy(get(a2_47907, NM(91), SITE(65110))) ? 0.0 : G.OPEN_303))); }), Value(({ Value t98957 = get(q2_47904, NM(75), SITE(65111)); (num(t98957) - (truthy(get(b_47908, NM(91), SITE(65112))) ? 0.0 : G.OPEN_303)); })), get(q2_47904, NM(98), SITE(65113)), get(q2_47904, NM(75), SITE(65114)), Value((num(({ Value t98958 = get(q2_47904, NM(98), SITE(65115)); add(t98958, get(q2_47904, NM(75), SITE(65116))); })) / 2.0)), get(q2_47904, NM(90), SITE(65117)), get(get(q2_47904, NM(90), SITE(65118)), NM(1143), SITE(65119)), Value(!!truthy(get(a2_47907, NM(91), SITE(65120)))), Value(!!truthy(get(b_47908, NM(91), SITE(65121))))}))}; invoke(t98954, NM(179), SITE(65122), t98955, uint32_t(2)); }); });
if (less(get(M7_47903, NM(177), SITE(65123)), Value(60.0), 1)) {
(void)({ const Value t98959 = M7_47903; ({ const Value t98960[] = {get(({ const Value t98962 = ({ const Value t98961 = M7_47903; invoke(t98961, NM(442), SITE(65124), nullptr, uint32_t(0)); }); invoke(t98962, NM(494), SITE(65125), nullptr, uint32_t(0)); }), NM(495), SITE(65126))}; invoke(t98959, NM(496), SITE(65127), t98960, uint32_t(1)); }); });
}
}
}
return ((less(X_47902, get(e_47906, NM(95), SITE(65128)), 1) && less(X_47902, get(e_47906, NM(96), SITE(65129)), 0)) ? e_47906 : null);
}
// farm 13495
Value w7298(const Call& c) { Globals& G = *now_; (void)c;     Value K_49322 = c[0]; Value i_49323 = c[1]; Value T4_49324 = c[2]; 
const Value t102062 = T4_49324; needObject(t102062); Value m3_49325 = get(t102062, NM(235), SITE(67194)); Value r_49326 = get(t102062, NM(126), SITE(67195));
(void)({ Value t102064 = get(T4_49324, NM(83), SITE(67196)); Value t102065 = add(get(T4_49324, NM(8), SITE(67197)), Value(1.0)); f231(K_49322, t102064, t102065, m3_49325, made(SHAPE(1246), {Value((14.0 + (4.0 * num(({ const Value t102063[] = {Value(1.0)}; call(r_49326, undefined, t102063, uint32_t(1)); }))))), Value(2.0), get(i_49323, NM(106), SITE(67198)), Value(true), get(T4_49324, NM(240), SITE(67199)), get(T4_49324, NM(48), SITE(67200))})); });
(void)({ const Value t102066[] = {K_49322, ({ Value t102067 = get(T4_49324, NM(83), SITE(67201)); add(t102067, Value((24.0 * num(m3_49325)))); }), add(get(T4_49324, NM(8), SITE(67202)), Value(1.0)), Value((num(m3_49325) * 1.5)), add(get(i_49323, NM(106), SITE(67203)), Value(1.0)), get(T4_49324, NM(240), SITE(67204))}; call(G.hut_549, undefined, t102066, uint32_t(6)); });
if (less(({ const Value t102068[] = {Value(2.0)}; call(r_49326, undefined, t102068, uint32_t(1)); }), Value(0.6), 0)) {
{
const Value t102069 = K_49322; needObject(t102069); Value c2_49327 = get(t102069, NM(128), SITE(67205));
(void)({ const Value t102072 = ({ const Value t102070 = T4_49324; ({ const Value t102071[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t102070, NM(240), SITE(67206), t102071, uint32_t(1)); }); }); set(c2_49327, NM(25), t102072, SITE(67207)); t102072; });
(void)({ const Value t102073 = get(T4_49324, NM(48), SITE(67208)); set(c2_49327, NM(158), t102073, SITE(67209)); t102073; });
(void)({ const Value t102074 = c2_49327; invoke(t102074, NM(159), SITE(67210), nullptr, uint32_t(0)); });
(void)({ const Value t102075 = c2_49327; ({ const Value t102076[] = {Value(({ Value t102077 = get(T4_49324, NM(83), SITE(67211)); (num(t102077) - (6.0 * num(m3_49325))); })), Value(({ Value t102078 = get(T4_49324, NM(8), SITE(67212)); (num(t102078) - (9.0 * num(m3_49325))); })), Value((3.6 * num(m3_49325))), Value((9.4 * num(m3_49325)))}; invoke(t102075, NM(214), SITE(67213), t102076, uint32_t(4)); }); });
(void)({ const Value t102079 = c2_49327; ({ const Value t102080[] = {Value(({ Value t102081 = get(T4_49324, NM(83), SITE(67214)); (num(t102081) - (4.2 * num(m3_49325))); })), Value(({ Value t102082 = get(T4_49324, NM(8), SITE(67215)); (num(t102082) - (9.0 * num(m3_49325))); })), Value((1.8 * num(m3_49325))), Value(M_PI), Value(0.0)}; invoke(t102079, NM(175), SITE(67216), t102080, uint32_t(5)); }); });
(void)({ const Value t102083 = c2_49327; invoke(t102083, NM(161), SITE(67217), nullptr, uint32_t(0)); });
(void)({ const Value t102084 = c2_49327; invoke(t102084, NM(163), SITE(67218), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 13780
Value w7335(const Call& c) { (void)c;   const Value K_49522 = c.fn->held_()[0]; const Value i_49523 = c.fn->held_()[1]; const double w_49533 = num(c.fn->held_()[2]);  Value a2_49555 = c[0]; 
return Value((f7331(a2_49555, K_49522, i_49523, w_49533) - 1.5));
}
// maypole 14638
Value w7377(const Call& c) { Globals& G = *now_; (void)c;     Value K_49890 = c[0]; Value q2_49891 = c[1]; Value T4_49892 = c[2]; 
const Value t103881 = K_49890; needObject(t103881); Value c2_49893 = get(t103881, NM(128), SITE(68556)); const Value t103882 = T4_49892; needObject(t103882); Value x_49894 = get(t103882, NM(7), SITE(68557)); Value y_49895 = get(t103882, NM(8), SITE(68558)); Value m3_49896 = get(t103882, NM(235), SITE(68559));
(void)({ const double t103883 = Jmax(1.4, (0.2 * num(m3_49896))); set(c2_49893, NM(162), Value(t103883), SITE(68560)); t103883; });
{ double e_49897 = 0.0;
for (; (e_49897 < 12.0); (e_49897 = (e_49897 + 1.0))) {
{
(void)({ const Value t103887 = ({ const Value t103885 = T4_49892; ({ const Value t103886[] = {(truthy(double(i32(e_49897) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t103885, NM(161), SITE(68561), t103886, uint32_t(1)); }); }); set(c2_49893, NM(158), t103887, SITE(68562)); t103887; });
(void)({ const Value t103888 = c2_49893; invoke(t103888, NM(159), SITE(68563), nullptr, uint32_t(0)); });
(void)({ const Value t103889 = c2_49893; ({ const Value t103890[] = {x_49894, Value((num(y_49895) - (e_49897 * num(m3_49896))))}; invoke(t103889, NM(166), SITE(68564), t103890, uint32_t(2)); }); });
(void)({ const Value t103891 = c2_49893; ({ const Value t103892[] = {x_49894, Value((num(y_49895) - ((e_49897 + 1.0) * num(m3_49896))))}; invoke(t103891, NM(165), SITE(68565), t103892, uint32_t(2)); }); });
(void)({ const Value t103893 = c2_49893; invoke(t103893, NM(163), SITE(68566), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t103896 = ({ const Value t103894 = T4_49892; ({ const Value t103895[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t103894, NM(161), SITE(68567), t103895, uint32_t(1)); }); }); set(c2_49893, NM(158), t103896, SITE(68568)); t103896; });
(void)({ const double t103897 = Jmax(1.4, (0.24 * num(m3_49896))); set(c2_49893, NM(162), Value(t103897), SITE(68569)); t103897; });
for (Walk t103898(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t103898.next();) { const Value t103899 = listOf(t103898.now()); Value b_49898 = element(t103899, 0.0); Value r_49899 = element(t103899, 1.0);
{
(void)({ const Value t103900 = c2_49893; invoke(t103900, NM(159), SITE(68570), nullptr, uint32_t(0)); });
(void)({ const Value t103901 = c2_49893; ({ const Value t103902[] = {x_49894, Value((num(y_49895) - (num(b_49898) * num(m3_49896)))), Value((num(r_49899) * num(m3_49896))), Value((0.26 * num(m3_49896))), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t103901, NM(160), SITE(68571), t103902, uint32_t(7)); }); });
(void)({ const Value t103903 = c2_49893; invoke(t103903, NM(163), SITE(68572), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t103906 = ({ const Value t103904 = T4_49892; ({ const Value t103905[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t103904, NM(161), SITE(68573), t103905, uint32_t(1)); }); }); set(c2_49893, NM(25), t103906, SITE(68574)); t103906; });
{ double e_49900 = 0.0;
for (; (e_49900 < 3.0); (e_49900 = (e_49900 + 1.0))) {
for (Walk t103908(listed({Value((-1.0)), Value(1.0)})); t103908.next();) { Value d_49901 = t103908.now();
(void)({ const Value t103909 = c2_49893; ({ const Value t103910[] = {add(x_49894, Value(((num(d_49901) * (0.5 + (e_49900 * 0.1))) * num(m3_49896)))), Value((num(y_49895) - ((4.0 + (e_49900 * 1.2)) * num(m3_49896)))), Value((0.5 * num(m3_49896))), Value((0.4 * num(m3_49896)))}; invoke(t103909, NM(44), SITE(68575), t103910, uint32_t(4)); }); });
}
} }
return undefined;
}
// snowpoles 14774
Value w7384(const Call& c) { (void)c;     Value K_49950 = c[0]; Value q2_49951 = c[1]; Value T4_49952 = c[2]; 
const Value t104103 = K_49950; needObject(t104103); Value c2_49953 = get(t104103, NM(128), SITE(68727)); const Value t104104 = T4_49952; needObject(t104104); Value m3_49954 = get(t104104, NM(235), SITE(68728));
{ double j_49955 = 0.0;
for (; (j_49955 < 12.0); (j_49955 = (j_49955 + 1.0))) {
{
const Value t104109 = listOf(({ const Value t104106 = T4_49952; ({ const Value t104107[] = {({ Value t104108 = get(q2_49951, NM(77), SITE(68729)); add(t104108, Value(((j_49955 - 6.0) * 12.0))); })}; invoke(t104106, NM(53), SITE(68730), t104107, uint32_t(1)); }); })); Value x_49956 = element(t104109, 0.0); Value y_49957 = element(t104109, 1.0);
(void)({ const double t104110 = Jmax(1.2, (0.09 * num(m3_49954))); set(c2_49953, NM(162), Value(t104110), SITE(68731)); t104110; });
{ double e_49958 = 0.0;
for (; (e_49958 < 5.0); (e_49958 = (e_49958 + 1.0))) {
{
(void)({ const Value t104114 = ({ const Value t104112 = T4_49952; ({ const Value t104113[] = {(truthy(double(i32(e_49958) & i32(1.0))) ? listed({Value(226.0), Value(226.0), Value(220.0)}) : listed({Value(200.0), Value(64.0), Value(44.0)}))}; invoke(t104112, NM(161), SITE(68732), t104113, uint32_t(1)); }); }); set(c2_49953, NM(158), t104114, SITE(68733)); t104114; });
(void)({ const Value t104115 = c2_49953; invoke(t104115, NM(159), SITE(68734), nullptr, uint32_t(0)); });
(void)({ const Value t104116 = c2_49953; ({ const Value t104117[] = {x_49956, Value((num(y_49957) - ((e_49958 * 0.6) * num(m3_49954))))}; invoke(t104116, NM(166), SITE(68735), t104117, uint32_t(2)); }); });
(void)({ const Value t104118 = c2_49953; ({ const Value t104119[] = {x_49956, Value((num(y_49957) - (((e_49958 + 1.0) * 0.6) * num(m3_49954))))}; invoke(t104118, NM(165), SITE(68736), t104119, uint32_t(2)); }); });
(void)({ const Value t104120 = c2_49953; invoke(t104120, NM(163), SITE(68737), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// tourers 14794
Value w7386(const Call& c) { Globals& G = *now_; (void)c;     Value K_49961 = c[0]; Value q2_49962 = c[1]; Value T4_49963 = c[2]; 
const Value t104137 = K_49961; needObject(t104137); Value c2_49964 = get(t104137, NM(128), SITE(68758));
{ double j_49965 = 0.0;
for (; (j_49965 < 4.0); (j_49965 = (j_49965 + 1.0))) {
{
Value a2_49966 = ({ const Value t104139[] = {K_49961, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t104140 = T4_49963; ({ const Value t104141[] = {Value(1.0)}; invoke(t104140, NM(126), SITE(68759), t104141, uint32_t(1)); }); })) * 2.0))}; call(G.loop_547, undefined, t104139, uint32_t(5)); }); double X_49967 = ({ Value t104144 = ({ Value t104142 = get(q2_49962, NM(77), SITE(68760)); add(t104142, get(a2_49966, NM(7), SITE(68761))); }); (num(t104144) - (({ Value t104143 = get(a2_49966, NM(114), SITE(68762)); (num(t104143) * j_49965); }) * 3.4)); }); const Value t104147 = listOf(({ const Value t104145 = T4_49963; ({ const Value t104146[] = {Value(X_49967)}; invoke(t104145, NM(53), SITE(68763), t104146, uint32_t(1)); }); })); Value x_49968 = element(t104147, 0.0); Value y_49969 = element(t104147, 1.0);
(void)({ const Value t104148 = K_49961; ({ const Value t104149[] = {Value(X_49967), get(q2_49962, NM(108), SITE(68764)), ({ Obj* t104150 = object(7); copyInto(t104150, ({ const Value t104151 = K_49961; ({ const Value t104152[] = {({ Value t104153 = get(q2_49962, NM(110), SITE(68765)); add(t104153, Value(j_49965)); })}; invoke(t104151, NM(353), SITE(68766), t104152, uint32_t(1)); }); })); t104150->put(NM(111), Value(({ double t104154 = (num(get(a2_49966, NM(80), SITE(68767))) * 4.0); (t104154 + j_49965); }))); t104150->put(NM(114), get(a2_49966, NM(114), SITE(68768))); t104150->put(NM(57), TX(619)); t104150->put(NM(143), Value(3.0)); t104150->put(NM(144), ({ Value t104155 = G.HATS_554; element(t104155, j_49965); })); t104150->put(NM(147), TX(381)); Value{t104150}; })}; invoke(t104148, NM(125), SITE(68769), t104149, uint32_t(3)); }); });
(void)({ const Value t104158 = ({ const Value t104156 = T4_49963; ({ const Value t104157[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t104156, NM(161), SITE(68770), t104157, uint32_t(1)); }); }); set(c2_49964, NM(158), t104158, SITE(68771)); t104158; });
(void)({ const double t104159 = 1.0; set(c2_49964, NM(162), Value(t104159), SITE(68772)); t104159; });
(void)({ const Value t104160 = c2_49964; invoke(t104160, NM(159), SITE(68773), nullptr, uint32_t(0)); });
(void)({ const Value t104161 = c2_49964; ({ const Value t104162[] = {Value((num(x_49968) - (0.85 * num(get(T4_49963, NM(235), SITE(68774)))))), add(y_49969, Value(0.4))}; invoke(t104161, NM(166), SITE(68775), t104162, uint32_t(2)); }); });
(void)({ const Value t104163 = c2_49964; ({ const Value t104164[] = {add(x_49968, Value((0.85 * num(get(T4_49963, NM(235), SITE(68776)))))), add(y_49969, Value(0.4))}; invoke(t104163, NM(165), SITE(68777), t104164, uint32_t(2)); }); });
(void)({ const Value t104165 = c2_49964; invoke(t104165, NM(163), SITE(68778), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// launch 15428
Value w7415(const Call& c) { Globals& G = *now_; (void)c;     Value K_50215 = c[0]; Value i_50216 = c[1]; Value T4_50217 = c[2]; 
Value A3_50218 = ({ const Value t104839[] = {K_50215, i_50216, T4_50217, Value(6.0), Value(620.0)}; call(G.afloat_574, undefined, t104839, uint32_t(5)); });
if (!truthy(A3_50218)) {
return undefined;
}
Value P14_50219 = ({ Value t104840 = get(A3_50218, NM(828), SITE(69221)); f126(K_50215, t104840, made(SHAPE(183), {get(A3_50218, NM(114), SITE(69222))})); }); bool f3_50220 = less(({ const Value t104841 = T4_50217; ({ const Value t104842[] = {Value(5.0)}; invoke(t104841, NM(126), SITE(69223), t104842, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t104843[] = {K_50215, P14_50219, Value((-14.0)), Value(24.0)}; call(G.wake2_573, undefined, t104843, uint32_t(4)); });
if (f3_50220) {
{
(void)({ const Value t104844 = P14_50219; ({ const Value t104845[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t104844, NM(245), SITE(69224), t104845, uint32_t(2)); }); });
(void)({ const Value t104846 = P14_50219; ({ const Value t104847[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t104846, NM(82), SITE(69225), t104847, uint32_t(5)); }); });
(void)({ const Value t104848 = P14_50219; ({ const Value t104849[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t104848, NM(82), SITE(69226), t104849, uint32_t(5)); }); });
(void)({ const Value t104850 = P14_50219; ({ const Value t104851[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_50216, NM(106), SITE(69227)), made(SHAPE(427), {Value(1.0)})}; invoke(t104850, NM(254), SITE(69228), t104851, uint32_t(10)); }); });
(void)({ const Value t104852 = P14_50219; ({ const Value t104853[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t104852, NM(82), SITE(69229), t104853, uint32_t(5)); }); });
{ double e_50221 = 0.0;
for (; (e_50221 < 9.0); (e_50221 = (e_50221 + 1.0))) {
if (((less(({ const Value t104855 = T4_50217; ({ const Value t104856[] = {Value(6.0), Value(e_50221)}; invoke(t104855, NM(126), SITE(69230), t104856, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K_50215, NM(120), SITE(69231)), NM(103), SITE(69232)), Value(0.1), 0)) && less(get(get(K_50215, NM(171), SITE(69233)), NM(352), SITE(69234)), Value((-4.0)), 1))) {
(void)({ const Value t104857 = P14_50219; ({ const Value t104858[] = {Value(((-11.0) + (e_50221 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t104859 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t104859, Jmod(e_50221, 3.0)); }), Value(false)}; invoke(t104857, NM(82), SITE(69235), t104858, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t104860 = P14_50219; ({ const Value t104861[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t104860, NM(245), SITE(69236), t104861, uint32_t(2)); }); });
(void)({ const Value t104862 = P14_50219; ({ const Value t104863[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t104862, NM(82), SITE(69237), t104863, uint32_t(5)); }); });
(void)({ const Value t104864 = P14_50219; ({ const Value t104865[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t104864, NM(245), SITE(69238), t104865, uint32_t(2)); }); });
(void)({ const Value t104866 = P14_50219; ({ const Value t104867[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_50216, NM(106), SITE(69239)), made(SHAPE(427), {Value(1.0)})}; invoke(t104866, NM(254), SITE(69240), t104867, uint32_t(10)); }); });
(void)({ const Value t104868 = P14_50219; ({ const Value t104869[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P14_50219, NM(239), SITE(69241)), Value(0.8)}; invoke(t104868, NM(246), SITE(69242), t104869, uint32_t(3)); }); });
}
}
(void)({ const Value t104870[] = {K_50215, P14_50219, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_403, undefined, t104870, uint32_t(5)); });
return undefined;
}
// oldskyline 15701
Value w7432(const Call& c) { Globals& G = *now_; (void)c;     Value K_50359 = c[0]; Value i_50360 = c[1]; Value T4_50361 = c[2]; 
Value g_50362 = ({ const Value t105300 = K_50359; ({ const Value t105301[] = {Value(0.5), get(T4_50361, NM(235), SITE(69503))}; invoke(t105300, NM(30), SITE(69504), t105301, uint32_t(2)); }); }); Value P14_50363 = f126(K_50359, T4_50361, made(SHAPE(803), {g_50362})); Value sand3_50364 = listed({Value(186.0), Value(146.0), Value(116.0)}); Value q2_50365 = (less(get(K_50359, NM(332), SITE(69505)), Value(0.4), 1) ? null : G.TILE_396);
for (Walk t105302(listed({listed({Value(7.0), Value(0.0)}), listed({Value(0.0), Value(9.0)})})); t105302.next();) { const Value t105303 = listOf(t105302.now()); Value h0_50366 = element(t105303, 0.0); Value k_50367 = element(t105303, 1.0);
{ double e_50368 = 0.0;
for (; (e_50368 < 26.0); (e_50368 = (e_50368 + 1.0))) {
{
double a2_50369 = ({ double t105307 = ((e_50368 - 13.0) * 13.0); (t105307 + (6.0 * num(({ const Value t105305 = T4_50361; ({ const Value t105306[] = {add(Value(1.0), k_50367), Value(e_50368)}; invoke(t105305, NM(126), SITE(69506), t105306, uint32_t(2)); }); })))); }); double w_50370 = (9.0 + (5.0 * num(({ const Value t105308 = T4_50361; ({ const Value t105309[] = {add(Value(2.0), k_50367), Value(e_50368)}; invoke(t105308, NM(126), SITE(69507), t105309, uint32_t(2)); }); })))); double h4_50371 = (8.0 + (5.0 * num(({ const Value t105310 = T4_50361; ({ const Value t105311[] = {add(Value(3.0), k_50367), Value(e_50368)}; invoke(t105310, NM(126), SITE(69508), t105311, uint32_t(2)); }); }))));
(void)({ const Value t105312 = P14_50363; ({ const Value t105313[] = {Value(a2_50369), Value((-2.0)), Value(w_50370), add(Value(h4_50371), h0_50366), ({ Value t105316 = listed({listed({Value(214.0), Value(200.0), Value(172.0)}), listed({Value(196.0), Value(168.0), Value(138.0)}), listed({Value(206.0), Value(192.0), Value(176.0)}), listed({Value(178.0), Value(134.0), Value(108.0)})}); element(t105316, double(i32((num(({ const Value t105314 = T4_50361; ({ const Value t105315[] = {add(Value(4.0), k_50367), Value(e_50368)}; invoke(t105314, NM(126), SITE(69509), t105315, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t105312, NM(82), SITE(69510), t105313, uint32_t(5)); }); });
(void)({ const Value t105317 = P14_50363; ({ const Value t105318[] = {listed({listed({Value((a2_50369 - 0.5)), Value((num(add(Value(h4_50371), h0_50366)) - 2.0))}), listed({Value((a2_50369 + (w_50370 / 2.0))), add(add(Value(h4_50371), h0_50366), Value(6.0))}), listed({Value(((a2_50369 + w_50370) + 0.5)), Value((num(add(Value(h4_50371), h0_50366)) - 2.0))})}), ({ const Value t105319 = P14_50363; ({ const Value t105320[] = {({ const Value t105321 = q2_50365; truthy(t105321) ? t105321 : G.TILE_396; })}; invoke(t105319, NM(249), SITE(69511), t105320, uint32_t(1)); }); })}; invoke(t105317, NM(245), SITE(69512), t105318, uint32_t(2)); }); });
if (((num(get(T4_50361, NM(235), SITE(69513))) * num(g_50362)) > 0.4)) {
(void)({ const Value t105322 = P14_50363; ({ const Value t105323[] = {Value((a2_50369 + 1.6)), add(h0_50366, Value(1.4)), Value(3.0), Value(2.0), Value(2.6), Value(3.0), Value(1.0), Value(1.4), add(({ Value t105324 = get(i_50360, NM(106), SITE(69514)); add(t105324, Value(e_50368)); }), k_50367), made(SHAPE(1233), {Value(0.8)})}; invoke(t105322, NM(254), SITE(69515), t105323, uint32_t(10)); }); });
}
}
} }
}
(void)({ const Value t105325 = P14_50363; ({ const Value t105326[] = {listed({listed({Value((-190.0)), Value((-3.0))}), listed({Value((-172.0)), Value(10.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-96.0)), Value(28.0)}), listed({Value((-84.0)), Value(12.0)}), listed({Value((-70.0)), Value((-2.0))})}), (less(get(K_50359, NM(332), SITE(69517)), Value(0.4), 1) ? get(T4_50361, NM(1286), SITE(69516)) : listed({Value(146.0), Value(118.0), Value(96.0)}))}; invoke(t105325, NM(245), SITE(69518), t105326, uint32_t(2)); }); });
(void)({ const Value t105327 = P14_50363; ({ const Value t105328[] = {Value((-160.0)), Value(26.0), Value(40.0), Value(12.0), sand3_50364}; invoke(t105327, NM(82), SITE(69519), t105328, uint32_t(5)); }); });
(void)({ const Value t105329 = P14_50363; ({ const Value t105330[] = {listed({listed({Value((-161.0)), Value(38.0)}), listed({Value((-155.0)), Value(47.0)}), listed({Value((-126.0)), Value(47.0)}), listed({Value((-119.0)), Value(38.0)})}), ({ const Value t105331 = P14_50363; ({ const Value t105332[] = {G.TILE_396}; invoke(t105331, NM(249), SITE(69520), t105332, uint32_t(1)); }); })}; invoke(t105329, NM(245), SITE(69521), t105330, uint32_t(2)); }); });
(void)({ const Value t105333 = P14_50363; ({ const Value t105334[] = {Value((-116.0)), Value(26.0), Value(9.0), Value(30.0), sand3_50364}; invoke(t105333, NM(255), SITE(69522), t105334, uint32_t(5)); }); });
(void)({ const Value t105335 = P14_50363; ({ const Value t105336[] = {listed({listed({Value((-117.0)), Value(56.0)}), listed({Value((-111.5)), Value(66.0)}), listed({Value((-106.0)), Value(56.0)})}), ({ const Value t105337 = P14_50363; ({ const Value t105338[] = {G.TILE_396}; invoke(t105337, NM(249), SITE(69523), t105338, uint32_t(1)); }); })}; invoke(t105335, NM(245), SITE(69524), t105336, uint32_t(2)); }); });
(void)({ const Value t105339 = P14_50363; ({ const Value t105340[] = {Value((-157.0)), Value(30.0), Value(9.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(2.4), add(get(i_50360, NM(106), SITE(69525)), Value(7.0))}; invoke(t105339, NM(254), SITE(69526), t105340, uint32_t(9)); }); });
for (Walk t105341(listed({listed({Value((-26.0)), Value(66.0)}), listed({Value(58.0), Value(72.0)})})); t105341.next();) { const Value t105342 = listOf(t105341.now()); Value a2_50372 = element(t105342, 0.0); Value h4_50373 = element(t105342, 1.0);
{
(void)({ const Value t105343 = P14_50363; ({ const Value t105344[] = {add(a2_50372, Value(12.0)), Value(0.0), Value(34.0), Value(24.0), sand3_50364}; invoke(t105343, NM(82), SITE(69527), t105344, uint32_t(5)); }); });
(void)({ const Value t105345 = P14_50363; ({ const Value t105346[] = {listed({listed({add(a2_50372, Value(12.0)), Value(23.0)}), listed({add(a2_50372, Value(15.0)), Value(40.0)}), listed({add(a2_50372, Value(46.0)), Value(40.0)}), listed({add(a2_50372, Value(47.0)), Value(23.0)})}), ({ const Value t105347 = P14_50363; ({ const Value t105348[] = {G.TILE_396}; invoke(t105347, NM(249), SITE(69528), t105348, uint32_t(1)); }); })}; invoke(t105345, NM(245), SITE(69529), t105346, uint32_t(2)); }); });
for (Walk t105349((less(a2_50372, Value(0.0), 0) ? listed({Value(0.0), Value(12.0)}) : listed({Value(0.0)}))); t105349.next();) { Value d_50374 = t105349.now();
{
(void)({ const Value t105350 = P14_50363; ({ const Value t105351[] = {add(a2_50372, d_50374), Value(0.0), Value(8.4), Value((num(h4_50373) * 0.62)), sand3_50364}; invoke(t105350, NM(82), SITE(69530), t105351, uint32_t(5)); }); });
(void)({ const Value t105352 = P14_50363; ({ const Value t105353[] = {listed({listed({Value((num(add(a2_50372, d_50374)) - 0.4)), Value((num(h4_50373) * 0.62))}), listed({add(add(a2_50372, d_50374), Value(4.2)), h4_50373}), listed({add(add(a2_50372, d_50374), Value(8.8)), Value((num(h4_50373) * 0.62))})}), listed({Value(116.0), Value(124.0), Value(116.0)})}; invoke(t105352, NM(245), SITE(69531), t105353, uint32_t(2)); }); });
}
}
(void)({ const Value t105354 = P14_50363; ({ const Value t105355[] = {listed({listed({a2_50372, Value(0.0)}), listed({a2_50372, Value((num(h4_50373) * 0.62))}), listed({add(a2_50372, Value((less(a2_50372, Value(0.0), 0) ? 20.0 : 8.4))), Value((num(h4_50373) * 0.62))}), listed({add(a2_50372, Value((less(a2_50372, Value(0.0), 0) ? 20.0 : 8.4))), Value(0.0)})}), Value(0.45), Value(0.15)}; invoke(t105354, NM(252), SITE(69532), t105355, uint32_t(3)); }); });
}
}
(void)({ const Value t105356 = P14_50363; ({ const Value t105357[] = {listed({listed({Value((-160.0)), Value(26.0)}), listed({Value((-160.0)), Value(38.0)}), listed({Value((-107.0)), Value(56.0)}), listed({Value((-107.0)), Value(26.0)})}), Value(0.45), Value(0.1)}; invoke(t105356, NM(252), SITE(69533), t105357, uint32_t(3)); }); });
(void)({ const Value t105358 = P14_50363; ({ const Value t105359[] = {Value((-170.0)), Value((-4.0)), Value(340.0), Value(8.0), listed({Value(168.0), Value(130.0), Value(104.0)})}; invoke(t105358, NM(82), SITE(69534), t105359, uint32_t(5)); }); });
{ double e_50375 = 0.0;
for (; (e_50375 < 5.0); (e_50375 = (e_50375 + 1.0))) {
{
double a2_50376 = ((-160.0) + (e_50375 * 78.0));
(void)({ const Value t105361 = P14_50363; ({ const Value t105362[] = {Value(a2_50376), Value((-4.0)), Value(11.0), Value(22.0), sand3_50364}; invoke(t105361, NM(255), SITE(69535), t105362, uint32_t(5)); }); });
(void)({ const Value t105363 = P14_50363; ({ const Value t105364[] = {listed({listed({Value((a2_50376 - 1.0)), Value(18.0)}), listed({Value((a2_50376 + 5.5)), Value(28.0)}), listed({Value((a2_50376 + 12.0)), Value(18.0)})}), ({ const Value t105365 = P14_50363; ({ const Value t105366[] = {G.TILE_396}; invoke(t105365, NM(249), SITE(69536), t105366, uint32_t(1)); }); })}; invoke(t105363, NM(245), SITE(69537), t105364, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 16179
Value w7462(const Call& c) { (void)c;   const double W8_50644 = num(c.fn->held_()[0]);  Value __50647 = c[0]; Value e_50648 = c[1]; 
return listed({listed({Value(((-W8_50644) + (num(e_50648) * 8.7))), Value(0.0)}), listed({Value(((-W8_50644) + (num(e_50648) * 8.7))), Value(10.4)})});
}
// silo 16709
Value w7511(const Call& c) { (void)c;     Value P14_51011 = c[0]; Value r_51012 = c[1]; Value s2_51013 = c[2]; 
double n3_51014 = (5.0 + double(i32((num(({ const Value t107181[] = {Value(2.0)}; call(r_51012, undefined, t107181, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double e_51015 = 0.0;
for (; (e_51015 < n3_51014); (e_51015 = (e_51015 + 1.0))) {
(void)({ const Value t107183 = P14_51011; ({ const Value t107184[] = {Value(((e_51015 - (n3_51014 / 2.0)) * 8.0)), Value((-1.0)), Value(8.0), Value(34.0), listed({Value(204.0), Value(200.0), Value(188.0)})}; invoke(t107183, NM(255), SITE(70600), t107184, uint32_t(5)); }); });
} }
(void)({ const Value t107185 = P14_51011; ({ const Value t107186[] = {Value(((-n3_51014) * 4.0)), Value(33.0), Value((n3_51014 * 8.0)), Value(5.0), listed({Value(190.0), Value(186.0), Value(174.0)})}; invoke(t107185, NM(82), SITE(70601), t107186, uint32_t(5)); }); });
(void)({ const Value t107187 = P14_51011; ({ const Value t107188[] = {Value((n3_51014 * 4.0)), Value((-1.0)), Value(11.0), Value(46.0), listed({Value(198.0), Value(194.0), Value(182.0)})}; invoke(t107187, NM(82), SITE(70602), t107188, uint32_t(5)); }); });
(void)({ const Value t107189 = P14_51011; ({ const Value t107190[] = {Value(((n3_51014 * 4.0) + 2.0)), Value(6.0), Value(2.0), Value(7.0), Value(5.0), Value(5.4), Value(1.8), Value(1.6), s2_51013}; invoke(t107189, NM(254), SITE(70603), t107190, uint32_t(9)); }); });
(void)({ const Value t107191 = P14_51011; ({ const Value t107192[] = {Value(((n3_51014 * 4.0) + 5.0)), Value(46.6), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t107191, NM(257), SITE(70604), t107192, uint32_t(4)); }); });
return undefined;
}
// has 16804
Value w7533(const Call& c) { (void)c;     Value R3_51105 = c[0]; 
return get(R3_51105, NM(2666), SITE(70746));
}
// dockAt 19662
Value w7693(const Call& c) { Globals& G = *now_; (void)c;     Value i_51840 = c[0]; Value n3_51841 = c[1]; 
return ({ Value t109099 = get(i_51840, NM(77), SITE(71812)); add(t109099, Value(({ double t109098 = (num(n3_51841) - ((num(get(G.STOP_672, NM(873), SITE(71813))) - 1.0) / 2.0)); (t109098 * num(get(G.STOP_672, NM(303), SITE(71814)))); }))); });
}
// W0 21312
double f7782(Value moto2_52121, Box* free4_52123, Value T4_52111, Value here3_52109, double wild3_52124, double lim9_52120, Box* over21_52122, double cap4_52117) { 
return ({ Value t109839 = (truthy(moto2_52121) ? free4_52123->v : Value((num(({ const Value t109837 = T4_52111; ({ const Value t109838[] = {here3_52109}; invoke(t109837, NM(480), SITE(72475), t109838, uint32_t(1)); }); })) * wild3_52124))); Jmin(Jmin(num(t109839), (truthy(lim9_52120) ? (lim9_52120 * num(over21_52122->v)) : 1000000000.0)), cap4_52117); });
}
// plan 21500
Value w7799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52219 = c[0]; Value v_52220 = c[1]; Value c2_52221 = c[2]; 
Value T4_52222 = get(self, NM(828), SITE(72778)); Value w_52223 = get(T4_52222, NM(4), SITE(72779));
{ Box* x_52224 = box(add(s2_52219, Value(Jmax(1900.0, (num(v_52220) * num(({ const Value t110110 = self; ({ const Value t110111[] = {Value(55.0), Value(100.0)}; invoke(t110110, NM(431), SITE(72780), t110111, uint32_t(2)); }); }))))))); double n3_52225 = 0.0;
for (bool t110109 = false;; t110109 = true) { if (t110109) { x_52224 = box(x_52224->v); (n3_52225 = (n3_52225 + 1.0));
(void)(x_52224->v = add(x_52224->v, Value(130.0)));
 } if (!(n3_52225 < 60.0)) break;
{
bool ok2_52226 = true;
for (Walk t110112(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t110112.next();) { Value a2_52227 = t110112.now();
{
Value q2_52228 = ({ const Value t110113 = get(T4_52222, NM(80), SITE(72781)); ({ const Value t110114[] = {add(x_52224->v, a2_52227)}; invoke(t110113, NM(53), SITE(72782), t110114, uint32_t(1)); }); });
if (truthy(({ const Value t110122 = ({ const Value t110118 = ({ const Value t110117 = ({ const Value t110116 = ({ const Value t110115 = get(q2_52228, NM(99), SITE(72783)); truthy(t110115) ? t110115 : get(q2_52228, NM(453), SITE(72784)); }); truthy(t110116) ? t110116 : Value(less(get(q2_52228, NM(481), SITE(72785)), Value((1.0 / 420.0)), 1)); }); truthy(t110117) ? t110117 : Value((std::fabs(num(get(q2_52228, NM(391), SITE(72786)))) > 0.045)); }); truthy(t110118) ? t110118 : Value(equal(get(q2_52228, NM(412), SITE(72787)), TX(175))); }); truthy(t110122) ? t110122 : Value(({ Value t110121 = get(q2_52228, NM(1069), SITE(72788)); !equal(t110121, get(({ const Value t110119 = get(T4_52222, NM(80), SITE(72789)); ({ const Value t110120[] = {x_52224->v}; invoke(t110119, NM(53), SITE(72790), t110120, uint32_t(1)); }); }), NM(1069), SITE(72791))); })); }))) {
(void)(ok2_52226 = false);
}
}
}
if (truthy(({ const bool t110123 = ok2_52226; !t110123 ? Value(t110123) : get(T4_52222, NM(289), SITE(72792)); }))) {
{
for (Walk t110124(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t110124.next();) { Value a2_52229 = t110124.now();
if (truthy(({ const Value t110132 = ({ const Value t110129 = ({ const Value t110125 = get(T4_52222, NM(289), SITE(72793)); ({ const Value t110126[] = {add(x_52224->v, a2_52229), Value(1.0)}; invoke(t110125, NM(505), SITE(72794), t110126, uint32_t(2)); }); }); truthy(t110129) ? t110129 : ({ const Value t110127 = get(T4_52222, NM(289), SITE(72795)); ({ const Value t110128[] = {add(x_52224->v, a2_52229), Value(1.0)}; invoke(t110127, NM(382), SITE(72796), t110128, uint32_t(2)); }); }); }); truthy(t110132) ? t110132 : Value(less(({ const Value t110130 = get(T4_52222, NM(289), SITE(72797)); ({ const Value t110131[] = {add(x_52224->v, a2_52229), Value(1.0)}; invoke(t110130, NM(1289), SITE(72798), t110131, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_52226 = false);
}
}
}
}
if (truthy(({ const bool t110137 = !ok2_52226; t110137 ? Value(t110137) : ({ const Value t110135 = ({ const Value t110133 = w_52223; ({ const Value t110134[] = {Value((num(x_52224->v) - 420.0)), add(x_52224->v, Value(420.0))}; invoke(t110133, NM(74), SITE(72799), t110134, uint32_t(2)); }); }); ({ const Value t110136[] = {Value(function(w7800, "", 1, {Value(reinterpret_cast<uint64_t>(x_52224), 0)}, 2))}; invoke(t110135, NM(55), SITE(72800), t110136, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t110138 = made(SHAPE(1317), {x_52224->v, get(c2_52221, NM(183), SITE(72801)), null}); set(self, NM(1983), t110138, SITE(72802)); t110138; });
return undefined;
}
} }
return undefined;
}
// guard 22928
Value w7943(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52984 = c[0]; Value me_52985 = c[1]; 
Value T4_52986 = get(self, NM(828), SITE(74696)); Value S37_52987 = get(self, NM(598), SITE(74697));
if (({ Value t111979 = get(o_52984, NM(1634), SITE(74698)); less(t111979, get(T4_52986, NM(123), SITE(74699)), 1); })) {
return undefined;
}
Value h4_52988 = ({ const Value t111980[] = {o_52984}; call(G.halfOf_798, undefined, t111980, uint32_t(1)); }); Value a2_52989 = ({ const Value t111981 = get(T4_52986, NM(4), SITE(74700)); ({ const Value t111982[] = {get(o_52984, NM(77), SITE(74701)), ({ const Value t111983 = get(o_52984, NM(504), SITE(74702)); !t111983.none() ? t111983 : get(o_52984, NM(53), SITE(74703)); }), get(o_52984, NM(114), SITE(74704))}; invoke(t111981, NM(108), SITE(74705), t111982, uint32_t(3)); }); }); Value z_52990 = ({ const Value t111984 = S37_52987; ({ const Value t111985[] = {o_52984}; invoke(t111984, NM(108), SITE(74706), t111985, uint32_t(1)); }); }); Value e_52991 = element(({ const Value t111990 = ({ const Value t111988 = ({ const Value t111986 = S37_52987; ({ const Value t111987[] = {o_52984, Value(1.7)}; invoke(t111986, NM(977), SITE(74707), t111987, uint32_t(2)); }); }); ({ const Value t111989[] = {Value(function(w7944, "", 1, {o_52984, a2_52989, z_52990, h4_52988}, 2))}; invoke(t111988, NM(52), SITE(74708), t111989, uint32_t(1)); }); }); ({ const Value t111991[] = {Value(function(w7945, "", 2, {}, 2))}; invoke(t111990, NM(67), SITE(74709), t111991, uint32_t(1)); }); }), 0.0);
if (!truthy(e_52991)) {
return undefined;
}
if (({ Value t111992 = get(get(e_52991, NM(551), SITE(74710)), NM(2726), SITE(74711)); !equal(t111992, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t111996 = (({ double t111995 = std::fabs(({ Value t111993 = get(o_52984, NM(77), SITE(74713)); (num(t111993) - num(get(T4_52986, NM(77), SITE(74714)))); })); (t111995 < ((num(({ Value t111994 = get(o_52984, NM(58), SITE(74715)); add(t111994, get(T4_52986, NM(58), SITE(74716))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_52986, NM(123), SITE(74712)), Value(0.4))); set(o_52984, NM(2727), t111996, SITE(74717)); t111996; });
return undefined;
}
}
(void)({ const Value t111997 = add(get(T4_52986, NM(123), SITE(74718)), Value(0.2)); set(o_52984, NM(1634), t111997, SITE(74719)); t111997; });
Value B12_52992 = ({ const Value t112003 = ({ const Value t111998 = self; ({ const Value t111999[] = {o_52984}; invoke(t111998, NM(565), SITE(74720), t111999, uint32_t(1)); }); }); truthy(t112003) ? t112003 : ({ Obj* t112000 = object(3); copyInto(t112000, ({ const Value t112001 = self; ({ const Value t112002[] = {Value(0.0), Value(0.1), o_52984}; invoke(t112001, NM(1167), SITE(74721), t112002, uint32_t(3)); }); })); t112000->put(NM(1136), Value(0.0)); t112000->put(NM(75), Value(9.0)); Value{t112000}; }); }); Value r_52993 = ({ const Value t112004 = self; ({ const Value t112005[] = {o_52984, get(B12_52992, NM(1136), SITE(74722)), B12_52992, Value(2.5)}; invoke(t112004, NM(80), SITE(74723), t112005, uint32_t(4)); }); });
if (truthy(({ const Value t112006 = r_52993; !truthy(t112006) ? t112006 : Value(!less(get(r_52993, NM(854), SITE(74724)), Value(0.0), 1)); }))) {
{
(void)({ const Value t112007 = self; ({ const Value t112008[] = {o_52984, r_52993, get(e_52991, NM(1136), SITE(74725)), (truthy(get(r_52993, NM(852), SITE(74726))) ? TX(6670) : TX(950))}; invoke(t112007, NM(2770), SITE(74727), t112008, uint32_t(4)); }); });
return undefined;
}
}
Value q2_52994 = get(e_52991, NM(551), SITE(74728)); Value m3_52995 = made(SHAPE(1341), {Value((Jmin(num(a2_52989), num(z_52990)) - num(h4_52988))), add(Value(Jmax(num(a2_52989), num(z_52990))), h4_52988), get(e_52991, NM(1137), SITE(74729))}); Value f3_52996 = ({ const Value t112013 = ({ const Value t112009 = S37_52987; ({ const Value t112010[] = {q2_52994, get(e_52991, NM(1136), SITE(74730)), m3_52995, add(get(e_52991, NM(1137), SITE(74731)), Value(1.5))}; invoke(t112009, NM(355), SITE(74732), t112010, uint32_t(4)); }); }); truthy(t112013) ? t112013 : ({ const Value t112011 = S37_52987; ({ const Value t112012[] = {q2_52994, get(e_52991, NM(1136), SITE(74733)), m3_52995, add(get(e_52991, NM(1137), SITE(74734)), Value(1.5))}; invoke(t112011, NM(59), SITE(74735), t112012, uint32_t(4)); }); }); });
if (truthy(f3_52996)) {
{
(void)({ const Value t112014 = self; ({ const Value t112015[] = {q2_52994, f3_52996, get(e_52991, NM(1136), SITE(74736)), (truthy(get(f3_52996, NM(852), SITE(74737))) ? TX(6670) : TX(6671)), Value(G.LONG_749)}; invoke(t112014, NM(2770), SITE(74738), t112015, uint32_t(5)); }); });
(void)({ const Value t112016 = get(T4_52986, NM(831), SITE(74739)); ({ const Value t112017[] = {q2_52994, get(q2_52994, NM(2726), SITE(74740)), add(get(e_52991, NM(1137), SITE(74741)), Value(0.2)), Value(true)}; invoke(t112016, NM(1988), SITE(74742), t112017, uint32_t(4)); }); });
}
} else {
{
(void)({ const double t112018 = 0.5; set(q2_52994, NM(1914), Value(t112018), SITE(74743)); t112018; });
(void)({ const Value t112022 = (({ double t112021 = std::fabs(({ Value t112019 = get(o_52984, NM(77), SITE(74745)); (num(t112019) - num(get(T4_52986, NM(77), SITE(74746)))); })); (t112021 < ((num(({ Value t112020 = get(o_52984, NM(58), SITE(74747)); add(t112020, get(T4_52986, NM(58), SITE(74748))); })) / 2.0) + 2.0)); }) ? Value(0.0) : add(get(T4_52986, NM(123), SITE(74744)), Value(0.4))); set(o_52984, NM(2727), t112022, SITE(74749)); t112022; });
}
}
return undefined;
}
// things3 24463
Value w8026(const Call& c) { Globals& G = *now_; (void)c;     Value more7_53648 = c[0]; 
for (Keys t114421(more7_53648); t114421.next();) { Value k_53649 = t114421.now();
if (!truthy(element(G.LIFE_832, k_53649))) {
(void)({ Value t114425 = G.LIFE_832; ({ const Value t114424 = (G.DOM2_830 ? made(SHAPE(1357), {(truthy(get(element(more7_53648, k_53649), NM(96), SITE(77584))) ? ({ const Value t114422[] = {get(element(more7_53648, k_53649), NM(96), SITE(77583))}; call(G.P4_829, undefined, t114422, uint32_t(1)); }) : null), (truthy(get(element(more7_53648, k_53649), NM(183), SITE(77586))) ? ({ const Value t114423[] = {get(element(more7_53648, k_53649), NM(183), SITE(77585))}; call(G.P4_829, undefined, t114423, uint32_t(1)); }) : null)}) : element(more7_53648, k_53649)); put(t114425, k_53649, t114424); t114424; }); });
}
}
return undefined;
}
// wipe 24964
Value w8109(const Call& c) { Globals& G = *now_; (void)c;     Value t_53789 = c[0]; 
return made(SHAPE(608), {listed({Value((0.44 + (0.08 * num(({ const Value t114648[] = {Value((num(t_53789) * 4.0))}; call(G.sin2_844, undefined, t114648, uint32_t(1)); }))))), Value((0.02 + (0.16 * num(({ const Value t114649[] = {Value((num(t_53789) * 2.6))}; call(G.sin2_844, undefined, t114649, uint32_t(1)); })))))}), listed({Value(0.1), Value((-0.46))}), Value(0.12)});
}
// rgb3 25963
Value w8164(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53862 = c[0]; 
Value q2_53863 = ({ const Value t114759 = G.RGB_877; ({ const Value t114760[] = {s2_53862}; invoke(t114759, NM(176), SITE(77639), t114760, uint32_t(1)); }); });
if (truthy(q2_53863)) {
return q2_53863;
}
if (truthy(({ const Value t114761 = global(NM(154), SITE(77640)); ({ const Value t114762[] = {s2_53862}; invoke(t114761, NM(1464), SITE(77641), t114762, uint32_t(1)); }); }))) {
return s2_53862;
}
if (equal(element(s2_53862, 0.0), TX(1341))) {
(void)(q2_53863 = (less(lengthOf(s2_53862, SITE(77644)), Value(5.0), 0) ? ({ const Value t114763 = listed({Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t114764[] = {Value(function(w8165, "", 1, {s2_53862}, 2))}; invoke(t114763, NM(16), SITE(77642), t114764, uint32_t(1)); }); }) : ({ const Value t114765 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t114766[] = {Value(function(w8166, "", 1, {s2_53862}, 2))}; invoke(t114765, NM(16), SITE(77643), t114766, uint32_t(1)); }); })));
} else {
(void)(q2_53863 = ({ const Value t114772 = ({ const Value t114770 = ({ const Value t114769 = ({ const Value t114767 = s2_53862; ({ const Value t114768[] = {regex(TX(6680), "g")}; invoke(t114767, NM(1043), SITE(77645), t114768, uint32_t(1)); }); }); truthy(t114769) ? t114769 : listed({Value(120.0), Value(100.0), Value(80.0)}); }); ({ const Value t114771[] = {Value(0.0), Value(3.0)}; invoke(t114770, NM(211), SITE(77646), t114771, uint32_t(2)); }); }); ({ const Value t114773[] = {global(NM(1041), SITE(77647))}; invoke(t114772, NM(16), SITE(77648), t114773, uint32_t(1)); }); }));
}
if (less(get(G.RGB_877, NM(177), SITE(77649)), Value(600.0), 1)) {
(void)({ const Value t114774 = G.RGB_877; invoke(t114774, NM(178), SITE(77650), nullptr, uint32_t(0)); });
}
(void)({ const Value t114775 = G.RGB_877; ({ const Value t114776[] = {s2_53862, q2_53863}; invoke(t114775, NM(179), SITE(77651), t114776, uint32_t(2)); }); });
return q2_53863;
}
// function 26164
Value w8184(const Call& c) { Globals& G = *now_; (void)c;     Value __53957 = c[0]; Value i_53958 = c[1]; 
double x_53959 = ({ double t114923 = ((-0.56) + ((0.94 * ({ double t114921 = Jmod(num(i_53958), 10.0); (t114921 + (0.5 * double(i32(num(({ const Value t114920[] = {Value((num(i_53958) / 10.0))}; call(G.floor_874, undefined, t114920, uint32_t(1)); }))) & i32(1.0)))); })) / 10.0)); (t114923 + (0.02 * num(({ const Value t114922[] = {Value(3.0), i_53958}; call(G.hash_224, undefined, t114922, uint32_t(2)); })))); }); double y_53960 = ({ double t114926 = (0.92 - (0.085 * num(({ const Value t114924[] = {Value((num(i_53958) / 10.0))}; call(G.floor_874, undefined, t114924, uint32_t(1)); })))); (t114926 + (0.02 * num(({ const Value t114925[] = {Value(4.0), i_53958}; call(G.hash_224, undefined, t114925, uint32_t(2)); })))); }); double r_53961 = (0.013 + (0.006 * num(({ const Value t114927[] = {Value(8.0), i_53958}; call(G.hash_224, undefined, t114927, uint32_t(2)); }))));
return glue({TX(1643), Value((x_53959 - r_53961)), TX(197), Value(y_53960), TX(1433), Value(r_53961), TX(197), Value(r_53961), TX(2588), Value((2.0 * r_53961)), TX(6683), Value(r_53961), TX(197), Value(r_53961), TX(2588), Value(((-2.0) * r_53961)), TX(6684)});
}
// rail 29166
Value w8246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54218 = c[0]; Value side7_54219 = c[1]; 
double i_54220 = std::floor((num(s2_54218) / G.STEP3_973));
if (!truthy(({ const Value t115350 = self; ({ const Value t115351[] = {Value(i_54220), side7_54219}; invoke(t115350, NM(101), SITE(77987), t115351, uint32_t(2)); }); }))) {
return null;
}
double a2_54221 = i_54220; double b_54222 = (i_54220 + 1.0);
{ double e_54230 = 0.0;
for (; truthy(({ const bool t115355 = (e_54230 < 4.0); !t115355 ? Value(t115355) : ({ const Value t115353 = self; ({ const Value t115354[] = {Value((a2_54221 - 1.0)), side7_54219}; invoke(t115353, NM(101), SITE(77988), t115354, uint32_t(2)); }); }); })); (e_54230 = (e_54230 + 1.0))) {
(a2_54221 = (a2_54221 - 1.0));
} }
{ double e_54231 = 0.0;
for (; truthy(({ const bool t115359 = (e_54231 < 4.0); !t115359 ? Value(t115359) : ({ const Value t115357 = self; ({ const Value t115358[] = {Value(b_54222), side7_54219}; invoke(t115357, NM(101), SITE(77989), t115358, uint32_t(2)); }); }); })); (e_54231 = (e_54231 + 1.0))) {
(b_54222 = (b_54222 + 1.0));
} }
double A3_54223 = ({ double t115360 = a2_54221; (t115360 * G.STEP3_973); }); double B12_54224 = ({ double t115361 = b_54222; (t115361 * G.STEP3_973); }); Value w_54225 = get(self, NM(4), SITE(77990)); Value R3_54226 = ({ Value t115364 = get(get(w_54225, NM(78), SITE(77991)), NM(392), SITE(77992)); element(t115364, get(({ const Value t115362 = w_54225; ({ const Value t115363[] = {s2_54218}; invoke(t115362, NM(87), SITE(77993), t115363, uint32_t(1)); }); }), NM(89), SITE(77994))); }); Value k_54227 = (truthy(get(R3_54226, NM(432), SITE(77996))) ? ({ const Value t115365[] = {get(w_54225, NM(106), SITE(77995)), Value(646.0), Value(std::floor(((i_54220 * G.STEP3_973) / 2600.0)))}; call(G.hash_224, undefined, t115365, uint32_t(3)); }) : Value(0.0));
double left_54228 = (truthy(({ const Value t115370 = ({ const Value t115366 = self; ({ const Value t115367[] = {Value((a2_54221 - 1.0)), side7_54219}; invoke(t115366, NM(101), SITE(77997), t115367, uint32_t(2)); }); }); truthy(t115370) ? t115370 : Value(equal(({ const Value t115368 = self; ({ const Value t115369[] = {Value((A3_54223 - 6.0)), side7_54219}; invoke(t115368, NM(382), SITE(77998), t115369, uint32_t(2)); }); }), TX(56))); })) ? 99.0 : (num(s2_54218) - A3_54223)); double right_54229 = (truthy(({ const Value t115375 = ({ const Value t115371 = self; ({ const Value t115372[] = {Value(b_54222), side7_54219}; invoke(t115371, NM(101), SITE(77999), t115372, uint32_t(2)); }); }); truthy(t115375) ? t115375 : Value(equal(({ const Value t115373 = self; ({ const Value t115374[] = {Value((B12_54224 + 6.0)), side7_54219}; invoke(t115373, NM(382), SITE(78000), t115374, uint32_t(2)); }); }), TX(56))); })) ? 99.0 : (B12_54224 - num(s2_54218)));
return made(SHAPE(1406), {Value(A3_54223), Value(B12_54224), Value((less(k_54227, Value(0.4), 0) ? 0.0 : (less(k_54227, Value(0.7), 0) ? 1.0 : 2.0))), ({ const Value t115376[] = {({ const Value t115377[] = {Value((Jmin(left_54228, right_54229) / 9.0))}; call(G.clamp4_220, undefined, t115377, uint32_t(1)); })}; call(G.S2_222, undefined, t115376, uint32_t(1)); })});
}
// bays 29273
Value w8266(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54321 = c[0]; Value b_54322 = c[1]; Value side7_54323 = c[2]; 
Value out10_54324 = Value(array());
for (Walk t115588(listed({listed({Value(G.SPOT_977), Value(false)}), listed({Value(G.TOWN_971), Value(true)})})); t115588.next();) { const Value t115589 = listOf(t115588.now()); Value G16_54325 = element(t115589, 0.0); Value town2_54326 = element(t115589, 1.0);
{ double n3_54327 = std::floor(((num(a2_54321) - 40.0) / num(G16_54325)));
for (; ({ double t115591 = (n3_54327 * num(G16_54325)); less(Value(t115591), add(b_54322, Value(40.0)), 0); }); (n3_54327 = (n3_54327 + 1.0))) {
{
Value q2_54328 = ({ const Value t115592 = self; ({ const Value t115593[] = {Value(n3_54327), side7_54323, town2_54326}; invoke(t115592, NM(824), SITE(78148), t115593, uint32_t(3)); }); });
if (truthy(({ const Value t115595 = ({ const Value t115594 = q2_54328; !truthy(t115594) ? t115594 : Value(less(get(q2_54328, NM(96), SITE(78149)), a2_54321, 1)); }); !truthy(t115595) ? t115595 : Value(less(get(q2_54328, NM(95), SITE(78150)), b_54322, 0)); }))) {
(void)({ const Value t115596 = out10_54324; ({ const Value t115597[] = {q2_54328}; invoke(t115596, NM(2), SITE(78151), t115597, uint32_t(1)); }); });
}
}
} }
}
return out10_54324;
}
// function 29600
Value w8308(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value G16_54447 = c.fn->held_()[0];  Value x_54451 = c[0]; 
return Value((((less(x_54451, Value((num(element(G16_54447, 0.0)) - 0.3)), 0) || less(x_54451, add(element(G16_54447, 1.0), Value(0.3)), 1)) && less(x_54451, add(get(get(self, NM(2206), SITE(78345)), NM(95), SITE(78346)), Value(0.2)), 1)) && less(x_54451, Value((num(get(get(self, NM(2206), SITE(78347)), NM(96), SITE(78348))) - 0.2)), 0)));
}
// function 30329
Value w8347(const Call& c) { (void)c;   const Value w_54550 = c.fn->held_()[0]; const Value th2_54549 = c.fn->held_()[1];  Value K_54551 = c[0]; Value i_54552 = c[1]; Value B12_54553 = c[2]; Value T4_54554 = c[3]; Value box10_54555 = c[4]; 
const Value t116286 = K_54551; needObject(t116286); Value css12_54556 = get(t116286, NM(233), SITE(78728)); Value L3_54557 = get(t116286, NM(171), SITE(78729)); Value c2_54558 = get(t116286, NM(128), SITE(78730)); Value F6_54559 = ({ const Value t116287[] = {Value(22.0)}; call(box10_54555, undefined, t116287, uint32_t(1)); }); double y_54560 = 4.75;
(void)({ const Value t116288 = c2_54558; invoke(t116288, NM(159), SITE(78731), nullptr, uint32_t(0)); });
(void)({ const Value t116289 = c2_54558; ({ const Value t116290[] = {({ const Value t116291 = B12_54553; ({ const Value t116292[] = {Value((-num(w_54550)))}; invoke(t116291, NM(83), SITE(78732), t116292, uint32_t(1)); }); }), ({ const Value t116293 = B12_54553; ({ const Value t116294[] = {Value(y_54560)}; invoke(t116293, NM(241), SITE(78733), t116294, uint32_t(1)); }); })}; invoke(t116289, NM(166), SITE(78734), t116290, uint32_t(2)); }); });
(void)({ const Value t116295 = c2_54558; ({ const Value t116296[] = {({ const Value t116297 = B12_54553; ({ const Value t116298[] = {w_54550}; invoke(t116297, NM(83), SITE(78735), t116298, uint32_t(1)); }); }), ({ const Value t116299 = B12_54553; ({ const Value t116300[] = {Value(y_54560)}; invoke(t116299, NM(241), SITE(78736), t116300, uint32_t(1)); }); })}; invoke(t116295, NM(165), SITE(78737), t116296, uint32_t(2)); }); });
(void)({ const Value t116301 = c2_54558; ({ const Value t116302[] = {({ const Value t116303 = F6_54559; ({ const Value t116304[] = {w_54550}; invoke(t116303, NM(83), SITE(78738), t116304, uint32_t(1)); }); }), ({ const Value t116305 = F6_54559; ({ const Value t116306[] = {Value(y_54560)}; invoke(t116305, NM(241), SITE(78739), t116306, uint32_t(1)); }); })}; invoke(t116301, NM(165), SITE(78740), t116302, uint32_t(2)); }); });
(void)({ const Value t116307 = c2_54558; ({ const Value t116308[] = {({ const Value t116309 = F6_54559; ({ const Value t116310[] = {Value((-num(w_54550)))}; invoke(t116309, NM(83), SITE(78741), t116310, uint32_t(1)); }); }), ({ const Value t116311 = F6_54559; ({ const Value t116312[] = {Value(y_54560)}; invoke(t116311, NM(241), SITE(78742), t116312, uint32_t(1)); }); })}; invoke(t116307, NM(165), SITE(78743), t116308, uint32_t(2)); }); });
(void)({ const Value t116313 = c2_54558; invoke(t116313, NM(164), SITE(78744), nullptr, uint32_t(0)); });
(void)({ const Value t116319 = ({ const Value t116314[] = {({ const Value t116315 = K_54551; ({ const Value t116316[] = {({ const Value t116317 = T4_54554; ({ const Value t116318[] = {listed({Value(120.0), Value(122.0), Value(122.0)})}; invoke(t116317, NM(630), SITE(78745), t116318, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.55 * num(get(L3_54557, NM(203), SITE(78746)))))}; invoke(t116315, NM(234), SITE(78747), t116316, uint32_t(3)); }); })}; call(css12_54556, undefined, t116314, uint32_t(1)); }); set(c2_54558, NM(25), t116319, SITE(78748)); t116319; });
(void)({ const Value t116320 = c2_54558; invoke(t116320, NM(161), SITE(78749), nullptr, uint32_t(0)); });
(void)({ const Value t116321 = B12_54553; ({ const Value t116322[] = {Value((-num(w_54550))), Value(y_54560), Value((2.0 * num(w_54550))), th2_54549, ({ const Value t116323 = T4_54554; ({ const Value t116324[] = {listed({Value(204.0), Value(206.0), Value(204.0)})}; invoke(t116323, NM(630), SITE(78750), t116324, uint32_t(1)); }); })}; invoke(t116321, NM(214), SITE(78751), t116322, uint32_t(5)); }); });
(void)({ const Value t116325 = B12_54553; ({ const Value t116326[] = {Value((-num(w_54550))), Value((y_54560 + (num(th2_54549) * 0.32))), Value((2.0 * num(w_54550))), Value((num(th2_54549) * 0.36)), ({ const Value t116327[] = {({ const Value t116328 = T4_54554; ({ const Value t116329[] = {get(T4_54554, NM(865), SITE(78752))}; invoke(t116328, NM(630), SITE(78753), t116329, uint32_t(1)); }); })}; call(css12_54556, undefined, t116327, uint32_t(1)); }), Value(false)}; invoke(t116325, NM(214), SITE(78754), t116326, uint32_t(6)); }); });
if (less(get(L3_54557, NM(203), SITE(78755)), Value(0.01), 1)) {
{
(void)({ const Value t116333 = ({ const Value t116330[] = {listed({Value(255.0), Value(226.0), Value(178.0)}), Value((0.9 * num(({ const Value t116331 = L3_54557; ({ const Value t116332[] = {Value(0.3), Value(2.0), Value((-2.0)), Value(1.2)}; invoke(t116331, NM(101), SITE(78756), t116332, uint32_t(4)); }); }))))}; call(css12_54556, undefined, t116330, uint32_t(2)); }); set(c2_54558, NM(25), t116333, SITE(78757)); t116333; });
(void)({ const Value t116334 = c2_54558; ({ const Value t116335[] = {({ const Value t116336 = B12_54553; ({ const Value t116337[] = {Value((-num(w_54550)))}; invoke(t116336, NM(83), SITE(78758), t116337, uint32_t(1)); }); }), Value((num(({ const Value t116338 = B12_54553; ({ const Value t116339[] = {Value(y_54560)}; invoke(t116338, NM(241), SITE(78759), t116339, uint32_t(1)); }); })) - 1.0)), Value(({ double t116340 = (2.0 * num(w_54550)); (t116340 * num(get(B12_54553, NM(235), SITE(78760)))); })), Value(1.4)}; invoke(t116334, NM(44), SITE(78761), t116335, uint32_t(4)); }); });
}
}
return undefined;
}
// r 30465
Value w8360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t116553[] = {get(get(self, NM(4), SITE(78864)), NM(106), SITE(78865)), Value(1450.0), ({ const Value t116557 = ({ Value t116555; t116555 = ({ const Value t116556 = get(self, NM(110), SITE(78866)); if (t116556.none()) goto L116554; get(t116556, NM(106), SITE(78867)); }); L116554: t116555; }); truthy(t116557) ? t116557 : Value(0.0); }), Value(({ const Value t116558 = self; const Value t116560 = get(t116558, NM(115), SITE(78868)); const double t116561 = (num(t116560) + 1.0); set(t116558, NM(115), Value(t116561), SITE(78869)); t116561; }))}; call(G.hash_224, undefined, t116553, uint32_t(4)); });
}
// function 30494
Value w8362(const Call& c) { (void)c;     Value g_54620 = c[0]; 
return Value(!truthy(get(g_54620, NM(2819), SITE(78954))));
}
// steps 31178
Value w8415(const Call& c) { (void)c;     Value who4_54839 = c[0]; Value list5_54840 = c[1]; Value t117335 = c[2]; if (t117335.undef()) t117335 = Value(object()); Value o_54841 = t117335; 
return Value(function(w8416, "", 1, {who4_54839, o_54841, list5_54840}, 0));
}
// function 35493
static Sleeper g8492(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55058 = c[0]; 
Value a2_55059 = ({ const Value t118422 = S37_55058; ({ const Value t118423[] = {TX(684), TX(12)}; invoke(t118422, NM(918), SITE(80506), t118423, uint32_t(2)); }); }); Value b_55060 = ({ const Value t118424 = S37_55058; ({ const Value t118425[] = {TX(684), TX(9)}; invoke(t118424, NM(918), SITE(80507), t118425, uint32_t(2)); }); }); Value d_55061 = ({ const Value t118426 = S37_55058; ({ const Value t118427[] = {({ const Value t118428[] = {S37_55058}; call(G.breed_1128, undefined, t118428, uint32_t(1)); }), a2_55059}; invoke(t118426, NM(919), SITE(80508), t118427, uint32_t(2)); }); }); Value e_55062 = ({ const Value t118429 = S37_55058; ({ const Value t118430[] = {({ const Value t118431[] = {S37_55058}; call(G.breed_1128, undefined, t118431, uint32_t(1)); }), b_55060}; invoke(t118429, NM(919), SITE(80509), t118430, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118432 = S37_55058; ({ const Value t118433[] = {({ const Value t118434 = a2_55059; ({ const Value t118435[] = {Value((num(get(S37_55058, NM(7), SITE(80510))) - 1.4)), get(S37_55058, NM(108), SITE(80511))}; invoke(t118434, NM(916), SITE(80512), t118435, uint32_t(2)); }); }), ({ const Value t118436 = b_55060; ({ const Value t118437[] = {add(get(S37_55058, NM(7), SITE(80513)), Value(1.4)), get(S37_55058, NM(108), SITE(80514))}; invoke(t118436, NM(916), SITE(80515), t118437, uint32_t(2)); }); })}; invoke(t118432, NM(270), SITE(80516), t118433, uint32_t(2)); }); })});
(void)({ const bool t118439 = ({ const bool t118438 = true; set(e_55062, NM(921), Value(t118438), SITE(80517)); t118438; }); set(d_55061, NM(921), Value(t118439), SITE(80518)); t118439; });
Value D9_55063 = add(({ const Value t118440 = S37_55058; ({ const Value t118441[] = {d_55061}; invoke(t118440, NM(345), SITE(80519), t118441, uint32_t(1)); }); }), Value(0.08)); Value F6_55064 = add(({ const Value t118442 = S37_55058; ({ const Value t118443[] = {e_55062}; invoke(t118442, NM(345), SITE(80520), t118443, uint32_t(1)); }); }), Value(0.08));
(void)(co_await Each{({ const Value t118444 = S37_55058; ({ const Value t118445[] = {({ const Value t118446 = d_55061; ({ const Value t118447[] = {Value((num(get(S37_55058, NM(7), SITE(80521))) - num(D9_55063))), Value((num(get(S37_55058, NM(108), SITE(80522))) - 0.5))}; invoke(t118446, NM(916), SITE(80523), t118447, uint32_t(2)); }); }), ({ const Value t118448 = e_55062; ({ const Value t118449[] = {add(get(S37_55058, NM(7), SITE(80524)), F6_55064), Value((num(get(S37_55058, NM(108), SITE(80525))) - 0.5))}; invoke(t118448, NM(916), SITE(80526), t118449, uint32_t(2)); }); })}; invoke(t118444, NM(270), SITE(80527), t118445, uint32_t(2)); }); })});
(void)({ const double t118450 = 1.0; set(d_55061, NM(114), Value(t118450), SITE(80528)); t118450; });
(void)({ const double t118451 = (-1.0); set(e_55062, NM(114), Value(t118451), SITE(80529)); t118451; });
(void)({ const double t118453 = ({ const double t118452 = 0.4; set(e_55062, NM(758), Value(t118452), SITE(80530)); t118452; }); set(d_55061, NM(758), Value(t118453), SITE(80531)); t118453; });
(void)({ const Value t118454[] = {S37_55058, d_55061, Value((-22.0))}; call(G.bark_1129, undefined, t118454, uint32_t(3)); });
Value q2_55065 = ({ const Value t118455 = S37_55058; ({ const Value t118456[] = {({ const Value t118457[] = {S37_55058, a2_55059, b_55060, ({ const Value t118458 = S37_55058; ({ const Value t118459[] = {Value(9.0), Value(18.0)}; invoke(t118458, NM(115), SITE(80532), t118459, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t118457, uint32_t(4)); })}; invoke(t118455, NM(317), SITE(80533), t118456, uint32_t(1)); }); });
{ double i_55066 = 0.0;
for (; (i_55066 < 3.0); (i_55066 = (i_55066 + 1.0))) {
{
(void)(co_await Each{({ const Value t118461 = S37_55058; ({ const Value t118462[] = {({ const Value t118463 = S37_55058; ({ const Value t118464[] = {Value(1.0), Value(3.0)}; invoke(t118463, NM(115), SITE(80534), t118464, uint32_t(2)); }); })}; invoke(t118461, NM(854), SITE(80535), t118462, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t118465 = S37_55058; ({ const Value t118466[] = {({ const Value t118467 = d_55061; ({ const Value t118468[] = {({ Value t118469 = get(S37_55058, NM(7), SITE(80536)); add(t118469, (truthy(double(i32(i_55066) & i32(1.0))) ? Value((-num(D9_55063))) : D9_55063)); }), Value((num(get(S37_55058, NM(108), SITE(80537))) - 0.5))}; invoke(t118467, NM(916), SITE(80538), t118468, uint32_t(2)); }); }), ({ const Value t118470 = e_55062; ({ const Value t118471[] = {({ Value t118472 = get(S37_55058, NM(7), SITE(80539)); add(t118472, (truthy(double(i32(i_55066) & i32(1.0))) ? F6_55064 : Value((-num(F6_55064))))); }), Value((num(get(S37_55058, NM(108), SITE(80540))) - 0.9))}; invoke(t118470, NM(916), SITE(80541), t118471, uint32_t(2)); }); })}; invoke(t118465, NM(270), SITE(80542), t118466, uint32_t(2)); }); })});
(void)({ const double t118474 = (({ Value t118473 = get(d_55061, NM(7), SITE(80543)); less(t118473, get(e_55062, NM(7), SITE(80544)), 0); }) ? 1.0 : (-1.0)); set(d_55061, NM(114), Value(t118474), SITE(80545)); t118474; });
(void)({ const double t118475 = (-num(get(d_55061, NM(114), SITE(80546)))); set(e_55062, NM(114), Value(t118475), SITE(80547)); t118475; });
}
} }
(void)(co_await Each{({ const Value t118476 = S37_55058; ({ const Value t118477[] = {Value(function(w8493, "", 0, {q2_55065}, 2))}; invoke(t118476, NM(933), SITE(80548), t118477, uint32_t(1)); }); })});
(void)({ const double t118479 = ({ const double t118478 = 0.0; set(e_55062, NM(758), Value(t118478), SITE(80549)); t118478; }); set(d_55061, NM(758), Value(t118479), SITE(80550)); t118479; });
(void)({ const bool t118481 = ({ const bool t118480 = false; set(e_55062, NM(921), Value(t118480), SITE(80551)); t118480; }); set(d_55061, NM(921), Value(t118481), SITE(80552)); t118481; });
(void)(co_await Each{({ const Value t118482 = S37_55058; ({ const Value t118483[] = {({ const Value t118484 = a2_55059; ({ const Value t118485[] = {Value(1.0)}; invoke(t118484, NM(922), SITE(80553), t118485, uint32_t(1)); }); }), ({ const Value t118486 = b_55060; ({ const Value t118487[] = {Value((-1.0))}; invoke(t118486, NM(922), SITE(80554), t118487, uint32_t(1)); }); })}; invoke(t118482, NM(270), SITE(80555), t118483, uint32_t(2)); }); })});
co_return undefined;
}
Value w8492(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8492(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35939
Value w8527(const Call& c) { (void)c;   const Value S37_55161 = c.fn->held_()[0];  Value a2_55166 = c[0]; Value i_55167 = c[1]; 
return ({ const Value t119361 = a2_55166; ({ const Value t119362[] = {Value(({ Value t119363 = get(S37_55161, NM(7), SITE(81163)); (num(t119363) - (num(i_55167) * 0.5)); })), get(S37_55161, NM(108), SITE(81164))}; invoke(t119361, NM(916), SITE(81165), t119362, uint32_t(2)); }); });
}
// deep4 37933
Value f8714(Value a2_55767, Value c2_55768, Value P14_55750, Value b_55764) { Globals& G = *now_; 
double X_55769 = ({ Value t121605 = add(a2_55767, P14_55750); (num(t121605) - num(get(b_55764, NM(7), SITE(83085)))); }); double Y_55770 = ({ double t121606 = (30.0 - num(c2_55768)); (t121606 - num(get(b_55764, NM(8), SITE(83086)))); });
return ({ const Value t121607[] = {Value(({ Value t121610 = ({ const Value t121608[] = {Value(({ double t121609 = (X_55769 * num(get(b_55764, NM(128), SITE(83087)))); (t121609 + (Y_55770 * num(get(b_55764, NM(77), SITE(83088))))); }))}; call(G.abs7_1162, undefined, t121608, uint32_t(1)); }); (num(t121610) - num(get(b_55764, NM(95), SITE(83089)))); })), Value(({ Value t121613 = ({ const Value t121611[] = {Value(({ double t121612 = (Y_55770 * num(get(b_55764, NM(128), SITE(83090)))); (t121612 - (X_55769 * num(get(b_55764, NM(77), SITE(83091))))); }))}; call(G.abs7_1162, undefined, t121611, uint32_t(1)); }); (num(t121613) - num(get(b_55764, NM(96), SITE(83092)))); }))}; call(G.max8_1161, undefined, t121607, uint32_t(2)); });
}
// kite 38505
Value w8810(const Call& c) { Globals& G = *now_; (void)c;     Value K_56355 = c[0]; Value a2_56356 = c[1]; Value x_56357 = c[2]; Value y_56358 = c[3]; Value m3_56359 = c[4]; Value t_56360 = c[5]; Value line8_56361 = c[6]; 
Value P14_56362 = ({ const Value t122538[] = {K_56355, a2_56356, x_56357, y_56358, m3_56359, line8_56361}; call(G.pen2_1184, undefined, t122538, uint32_t(6)); }); double s2_56363 = std::sin((num(get(K_56355, NM(123), SITE(83623))) * 1.4)); double X_56364 = (2.6 + (0.5 * s2_56363)); double Y_56365 = (4.2 + (0.3 * std::cos((num(get(K_56355, NM(123), SITE(83624))) * 1.9))));
(void)({ const Value t122539 = P14_56362; ({ const Value t122540[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_56364), Value(Y_56365)})}), ({ const Value t122541 = K_56355; ({ const Value t122542[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t122541, NM(233), SITE(83625), t122542, uint32_t(2)); }); }), Value(0.008)}; invoke(t122539, NM(48), SITE(83626), t122540, uint32_t(3)); }); });
(void)({ const Value t122543 = P14_56362; ({ const Value t122544[] = {listed({listed({Value(X_56364), Value((Y_56365 + 0.45))}), listed({Value((X_56364 + 0.3)), Value(Y_56365)}), listed({Value(X_56364), Value((Y_56365 - 0.5))}), listed({Value((X_56364 - 0.3)), Value(Y_56365)})}), ({ const Value t122545[] = {TX(838)}; call(t_56360, undefined, t122545, uint32_t(1)); })}; invoke(t122543, NM(278), SITE(83627), t122544, uint32_t(2)); }); });
(void)({ const Value t122546 = P14_56362; ({ const Value t122547[] = {listed({listed({Value(X_56364), Value((Y_56365 - 0.5))}), listed({Value(((X_56364 - 0.25) + (0.1 * s2_56363))), Value((Y_56365 - 0.95))}), listed({Value((X_56364 - 0.1)), Value((Y_56365 - 1.4))})}), ({ const Value t122548[] = {TX(389)}; call(t_56360, undefined, t122548, uint32_t(1)); })}; invoke(t122546, NM(48), SITE(83628), t122547, uint32_t(2)); }); });
return undefined;
}
// grill 38536
Value w8817(const Call& c) { Globals& G = *now_; (void)c;     Value K_56408 = c[0]; Value a2_56409 = c[1]; Value x_56410 = c[2]; Value y_56411 = c[3]; Value m3_56412 = c[4]; Value t_56413 = c[5]; Value line8_56414 = c[6]; 
Value P14_56415 = ({ const Value t122597[] = {K_56408, a2_56409, x_56410, y_56411, m3_56412, line8_56414}; call(G.pen2_1184, undefined, t122597, uint32_t(6)); });
(void)({ const Value t122598 = P14_56415; ({ const Value t122599[] = {listed({listed({Value((-0.2)), Value(0.6)}), listed({Value((-0.3)), Value(0.0)})}), ({ const Value t122600[] = {TX(2134)}; call(t_56413, undefined, t122600, uint32_t(1)); })}; invoke(t122598, NM(48), SITE(83648), t122599, uint32_t(2)); }); });
(void)({ const Value t122601 = P14_56415; ({ const Value t122602[] = {listed({listed({Value(0.2), Value(0.6)}), listed({Value(0.3), Value(0.0)})}), ({ const Value t122603[] = {TX(2134)}; call(t_56413, undefined, t122603, uint32_t(1)); })}; invoke(t122601, NM(48), SITE(83649), t122602, uint32_t(2)); }); });
(void)({ const Value t122604 = P14_56415; ({ const Value t122605[] = {listed({listed({Value((-0.38)), Value(0.78)}), listed({Value(0.38), Value(0.78)}), listed({Value(0.26), Value(0.56)}), listed({Value((-0.26)), Value(0.56)})}), ({ const Value t122606[] = {TX(6737)}; call(t_56413, undefined, t122606, uint32_t(1)); })}; invoke(t122604, NM(278), SITE(83650), t122605, uint32_t(2)); }); });
{ double i_56416 = 0.0;
for (; (i_56416 < 4.0); (i_56416 = (i_56416 + 1.0))) {
(void)({ const Value t122608 = P14_56415; ({ const Value t122609[] = {Value(((-0.26) + (i_56416 * 0.14))), Value(0.8), Value(0.1), Value(0.04), ({ const Value t122610[] = {TX(6813)}; call(t_56413, undefined, t122610, uint32_t(1)); }), Value(false)}; invoke(t122608, NM(82), SITE(83651), t122609, uint32_t(6)); }); });
} }
(void)({ const Value t122611 = G.THINGS_1187; ({ const Value t122612[] = {K_56408, made(SHAPE(1474), {Value(0.9), Value(0.25), Value(1.0)}), x_56410, y_56411, m3_56412, t_56413}; invoke(t122611, NM(260), SITE(83652), t122612, uint32_t(6)); }); });
return undefined;
}
// constructor 38572
Value w8819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56422 = c[0]; 
(void)({ const Value t122618 = w_56422; set(self, NM(4), t122618, SITE(83655)); t122618; });
(void)({ const Value t122619 = Value(array()); set(self, NM(183), t122619, SITE(83656)); t122619; });
(void)({ const double t122620 = 0.0; set(self, NM(115), Value(t122620), SITE(83657)); t122620; });
(void)({ const Value t122621 = Value(array()); set(self, NM(1269), t122621, SITE(83658)); t122621; });
(void)({ const double t122622 = 2.0; set(self, NM(854), Value(t122622), SITE(83659)); t122622; });
(void)({ const Value t122623 = Value(array()); set(self, NM(1334), t122623, SITE(83660)); t122623; });
return self;
}
// function 44700
Value w8963(const Call& c) { (void)c;   const Value d_57096 = c.fn->held_()[0];  Value m3_57105 = c[0]; 
return Value(({ double t124308 = ({ Value t124305 = element(m3_57105, 1.0); (num(t124305) * std::cos(num(get(d_57096, NM(766), SITE(84879))))); }); (t124308 - ({ double t124307 = ({ Value t124306 = element(m3_57105, 2.0); (num(t124306) - num(element(element(get(d_57096, NM(580), SITE(84880)), 0.0), 1.0))); }); (t124307 * std::sin(num(get(d_57096, NM(766), SITE(84881))))); })); }));
}
// function 44724
Value w8974(const Call& c) { (void)c;   const Value c2_57124 = c.fn->held_()[0];  Value n3_57125 = c[0]; 
return ({ const Value t124359[] = {({ const Value t124360 = c2_57124; ({ const Value t124361[] = {n3_57125, add(n3_57125, Value(2.0))}; invoke(t124360, NM(211), SITE(84919), t124361, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(84918)), undefined, t124359, uint32_t(2)); });
}
// racer 44782
Value w9012(const Call& c) { Globals& G = *now_; (void)c;     Value i_57212 = c[0]; Value coat3_57213 = c[1]; Value bare6_57214 = c[2]; 
return ({ Obj* t124570 = object(4); t124570->put(NM(133), TX(6916)); t124570->put(NM(132), TX(6917)); t124570->put(NM(143), (truthy(bare6_57214) ? null : TX(1565))); copyInto(t124570, ({ const Value t124571[] = {i_57212, coat3_57213}; call(G.dress_1332, undefined, t124571, uint32_t(2)); })); Value{t124570}; });
}
// chain 46137
Value w9042(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_1520;
}
// torquecase 46176
Value w9081(const Call& c) { Globals& G = *now_; (void)c;      
return G.torquecase_1548;
}
// function 46448
Value w9148(const Call& c) { Globals& G = *now_; (void)c;   const double S03_57359 = num(c.fn->held_()[0]); const Value on13_57382 = c.fn->held_()[1]; const Value w_57357 = c.fn->held_()[2]; const Value near13_57368 = c.fn->held_()[3]; const Value far7_57369 = c.fn->held_()[4]; const Value area5_57365 = c.fn->held_()[5]; const Value free4_57367 = c.fn->held_()[6]; const Value N8_57360 = c.fn->held_()[7]; const bool fresh4_57377 = truthy(c.fn->held_()[8]); const Value D9_57379 = c.fn->held_()[9]; const Value out10_57356 = c.fn->held_()[10];  Value h4_57465 = c[0]; 
double l_57466 = (0.55 + (0.7 * num(({ const Value t125030[] = {Value(0.0)}; call(h4_57465, undefined, t125030, uint32_t(1)); })))); double X_57467 = (S03_57359 + ({ Value t125032 = ({ const Value t125031[] = {Value(1.0)}; call(h4_57465, undefined, t125031, uint32_t(1)); }); (num(t125032) * G.CELL7_1338); }));
if (!truthy(f9144(Value((X_57467 - 3.0)), Value(((X_57467 + l_57466) + 3.0)), free4_57367, N8_57360))) {
return undefined;
}
Value Q2_57468 = ({ const Value t125033 = w_57357; ({ const Value t125034[] = {Value(X_57467)}; invoke(t125033, NM(116), SITE(85286), t125034, uint32_t(1)); }); }); bool all6_57469 = less(get(Q2_57468, NM(505), SITE(85287)), Value(0.5), 0); double n3_57470 = f9135(Value(X_57467), w_57357); double e_57471 = (all6_57469 ? (less(({ const Value t125036[] = {Value(2.0)}; call(h4_57465, undefined, t125036, uint32_t(1)); }), Value(0.3), 0) ? ({ double t125035 = G.LANE_227; (t125035 * (num(get(Q2_57468, NM(115), SITE(85288))) - 0.5)); }) : f9136(Value(X_57467), w_57357)) : ({ double t125037 = G.LANE_227; (t125037 * (num(get(Q2_57468, NM(115), SITE(85289))) - 0.5)); })); double k_57472 = ((num(({ const Value t125038[] = {Value(3.0)}; call(h4_57465, undefined, t125038, uint32_t(1)); })) - 0.5) * 1.4); Value f3_57473 = f9143(({ const Value t125039[] = {Value(4.0)}; call(h4_57465, undefined, t125039, uint32_t(1)); }), fresh4_57377, D9_57379);
(void)({ Value t125040 = listed({listed({Value(X_57467), Value(n3_57470)}), listed({Value((X_57467 + l_57466)), Value(n3_57470)}), listed({Value(((X_57467 + l_57466) + k_57472)), Value(e_57471)}), listed({Value((X_57467 + k_57472)), Value(e_57471)})}); f9132(t125040, f3_57473, made(SHAPE(1512), {Value(0.8), Value(1.0), Value(1.0), Value(1.0)}), out10_57356); });
return undefined;
}
// kh 47094
Value w9219(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57948 = c[0]; Value seed2_57949 = c[1]; Value ph_57950 = c[2]; 
Value r_57951 = ({ const Value t125837[] = {seed2_57949, Value(17.0)}; call(G.dice3_1382, undefined, t125837, uint32_t(2)); }); Value P14_57952 = ({ const Value t125838[] = {Value(0.72), Value(0.92)}; call(r_57951, undefined, t125838, uint32_t(2)); }); Value s2_57953 = ({ const Value t125839[] = {seed2_57949, Value(4.0)}; call(G.hash_224, undefined, t125839, uint32_t(2)); }); Value C5_57954 = Value(array()); double turn5_57955 = (2.7 + (0.2 * std::sin((num(ph_57950) * 0.7))));
{ double i_57956 = (-1.0);
for (; ({ double t125841 = i_57956; (t125841 < ((num(W8_57948) / num(P14_57952)) + 1.0)); }); (i_57956 = (i_57956 + 1.0))) {
(void)({ const Value t125842 = C5_57954; ({ const Value t125843[] = {listed({Value((num(({ double t125845 = (i_57956 + 0.5); add(Value(t125845), ({ const Value t125844[] = {Value((-0.13)), Value(0.13)}; call(r_57951, undefined, t125844, uint32_t(2)); })); })) * num(P14_57952))), add(Value(0.56), ({ const Value t125846[] = {Value((-0.03)), Value(0.05)}; call(r_57951, undefined, t125846, uint32_t(2)); })), ({ const Value t125847[] = {Value(0.75), Value(1.12)}; call(r_57951, undefined, t125847, uint32_t(2)); })})}; invoke(t125842, NM(2), SITE(85419), t125843, uint32_t(1)); }); });
} }
return Value(function(w9220, "", 2, {s2_57953, ph_57950, C5_57954, P14_57952, Value(turn5_57955), W8_57948}, 2));
}
// function 47793
Value w9260(const Call& c) { (void)c;     const Value t126251 = listOf(c[0]); Value z_58305 = element(t126251, 0.0); Value gap3_58306 = element(t126251, 1.0); Value far7_58307 = element(t126251, 2.0); Value i_58308 = c[1]; 
return listed({made(SHAPE(1528), {TX(1602), Value((num(z_58305) * 1.04)), Value((num(gap3_58306) * 1.7)), (truthy(far7_58307) ? listed({Value(4600.0), Value(9400.0)}) : listed({Value(1900.0), Value(4300.0)})), Value((truthy(far7_58307) ? 0.24 : 0.42)), listed({Value(1080.0), Value(1160.0)}), Value(0.0), Value(0.97), i_58308, Value((less(i_58308, Value(4.0), 1) ? 0.7 : 0.82))}), made(SHAPE(1528), {TX(1603), z_58305, gap3_58306, (truthy(far7_58307) ? listed({Value(4600.0), Value(8200.0)}) : listed({Value(480.0), Value(3100.0)})), Value((truthy(far7_58307) ? 0.19 : 0.36)), listed({Value(1040.0), Value(1150.0)}), Value(0.0), Value(0.95), i_58308, Value((less(i_58308, Value(4.0), 1) ? 0.75 : 1.0))})});
}
// film 48519
Value w9287(const Call& c) { (void)c;     Value i_58462 = c[0]; 
return Value((0.2257 * std::sqrt(num(i_58462))));
}
// when 49144
Value w9327(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58678 = c[0]; 
return Value(({ Value t127627 = ({ const Value t127625[] = {get(q2_58678, NM(121), SITE(86831)), Value(0.3), Value(0.8)}; call(G.ease_223, undefined, t127625, uint32_t(3)); }); (num(t127627) * num(({ const Value t127626[] = {get(q2_58678, NM(103), SITE(86832)), Value(0.05), Value(0.3)}; call(G.ease_223, undefined, t127626, uint32_t(3)); }))); }));
}
// function 50454
Value w9448(const Call& c) { (void)c;   const Value R3_59299 = c.fn->held_()[0];  Value i_59355 = c[0]; 
return add(element(get(R3_59299, NM(1384), SITE(88448)), i_59355), Value(0.55));
}
// wide4 50792
double f9468(Value z_59692, Value box10_59677, double E2_59683, Value f3_59678) { 
return ((({ Value t130173 = get(box10_59677, NM(4), SITE(88967)); (num(t130173) * num(add(z_59692, Value(E2_59683)))); }) / num(f3_59678)) + 6.0);
}
// ease5 51010
Value w9482(const Call& c) { Globals& G = *now_; (void)c;     Value u_59993 = c[0]; 
(void)(u_59993 = ({ const Value t130598[] = {u_59993}; call(G.clamp8_1486, undefined, t130598, uint32_t(1)); }));
return Value(({ double t130600 = ({ Value t130599 = u_59993; (num(t130599) * num(u_59993)); }); (t130600 * (3.0 - (2.0 * num(u_59993)))); }));
}
// function 51176
Value w9501(const Call& c) { (void)c;   const Value q2_60076 = c.fn->held_()[0];  const Value t130729 = listOf(c[0]); Value u_60077 = element(t130729, 0.0); Value v_60078 = element(t130729, 1.0); 
return ({ const Value t130730 = q2_60076; ({ const Value t130731[] = {u_60077, v_60078}; invoke(t130730, NM(43), SITE(89364), t130731, uint32_t(2)); }); });
}
// hand7 51733
Value f9561(double u_60307, double l_60308, double w_60309, Value c2_60310, Value p_60301) { Globals& G = *now_; if (missing(c2_60310)) c2_60310 = G.INK3_1489; 
return ({ const Value t131452 = p_60301; ({ const Value t131453[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((std::sin((u_60307 * G.TAU28_1485)) * l_60308)), Value((std::cos((u_60307 * G.TAU28_1485)) * l_60308))})}), c2_60310, Value(w_60309)}; invoke(t131452, NM(183), SITE(89760), t131453, uint32_t(3)); }); });
}
// pan 51838
Value w9579(const Call& c) { (void)c;     Value p_60360 = c[0]; Value t131615 = c[1]; if (t131615.undef()) t131615 = Value(object()); Value s2_60361 = t131615; 
(void)({ const Value t131616 = p_60360; ({ const Value t131617[] = {Value(0.23), Value(0.28), Value(0.4)}; invoke(t131616, NM(315), SITE(89859), t131617, uint32_t(3)); }); });
(void)({ const Value t131618 = p_60360; ({ const Value t131619[] = {listed({listed({Value(0.03), Value(0.0)}), listed({Value(0.43), Value(0.0)}), listed({Value(0.46), Value(0.1)}), listed({Value(0.0), Value(0.1)})}), TX(1629)}; invoke(t131618, NM(221), SITE(89860), t131619, uint32_t(2)); }); });
if (truthy(get(s2_60361, NM(2191), SITE(89861)))) {
(void)({ const Value t131620 = p_60360; ({ const Value t131621[] = {Value(0.23), Value(0.1), Value(0.2), Value(0.012), TX(7124), Value(0.0)}; invoke(t131620, NM(216), SITE(89862), t131621, uint32_t(6)); }); });
}
return undefined;
}
// mesh 52244
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value p_60521 = c[0]; Value x_60522 = c[1]; Value push_60523 = c[2]; Value near13_60524 = c[3]; 
double y12_60525 = 2.0;
for (Walk t131962((truthy(near13_60524) ? listed({Value(0.0), Value(0.26), Value(0.52)}) : listed({Value(0.14), Value(0.4)}))); t131962.next();) { Value q2_60528 = t131962.now();
{
Value l_60529 = Value(array());
{ double y_60530 = 0.0;
for (; (y_60530 <= (y12_60525 + 0.01)); (void)(y_60530 = (y_60530 + 0.1))) {
(void)({ const Value t131964 = l_60529; ({ const Value t131965[] = {listed({({ Value t131966 = f9639(y_60530, x_60522, push_60523, y12_60525, near13_60524); add(t131966, Value((num(q2_60528) * (1.0 - (0.25 * num(push_60523)))))); }), Value(y_60530)})}; invoke(t131964, NM(2), SITE(90056), t131965, uint32_t(1)); }); });
} }
(void)({ const Value t131967 = p_60521; ({ const Value t131968[] = {l_60529, TX(7216), Value(0.04)}; invoke(t131967, NM(183), SITE(90057), t131968, uint32_t(3)); }); });
(void)({ const Value t131969 = p_60521; ({ const Value t131970[] = {l_60529, TX(1719), Value(0.026)}; invoke(t131969, NM(183), SITE(90058), t131970, uint32_t(3)); }); });
}
}
{ double y_60531 = 0.12;
for (; (y_60531 < y12_60525); (void)(y_60531 = (y_60531 + 0.22))) {
(void)({ const Value t131972 = p_60521; ({ const Value t131973[] = {listed({listed({f9639(y_60531, x_60522, push_60523, y12_60525, near13_60524), Value(y_60531)}), listed({({ Value t131975 = f9639(y_60531, x_60522, push_60523, y12_60525, near13_60524); add(t131975, Value(({ double t131974 = (truthy(near13_60524) ? 0.52 : 0.4); (t131974 * (1.0 - (0.25 * num(push_60523)))); }))); }), Value((y_60531 + 0.02))})}), TX(1720), Value(0.02)}; invoke(t131972, NM(183), SITE(90059), t131973, uint32_t(3)); }); });
} }
if (truthy(near13_60524)) {
{
(void)({ const Value t131976 = p_60521; ({ const Value t131977[] = {add(x_60522, Value(0.56)), Value(0.0), Value(0.1), Value(2.2), TX(1734), G.INK4_1558, Value(0.02)}; invoke(t131976, NM(126), SITE(90060), t131977, uint32_t(7)); }); });
{ double y_60532 = 0.2;
for (; (y_60532 < 2.1); (void)(y_60532 = (y_60532 + 0.4))) {
(void)({ const Value t131979 = p_60521; ({ const Value t131980[] = {add(x_60522, Value(0.56)), Value(y_60532), Value(0.1), Value(0.16), TX(1710), Value(0.0)}; invoke(t131979, NM(126), SITE(90061), t131980, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// ready4 52279
Value w9646(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.W2_1582));
}
// hex3 53482
Value w9682(const Call& c) { (void)c;     Value s2_60779 = c[0]; 
return ({ const Value t132413 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t132414[] = {Value(function(w9683, "", 1, {s2_60779}, 2))}; invoke(t132413, NM(16), SITE(90410), t132414, uint32_t(1)); }); });
}
// constructor 54044
Value w9715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t132638 = Value(array()); set(self, NM(193), t132638, SITE(90453)); t132638; });
(void)({ const Value t132639 = null; set(self, NM(171), t132639, SITE(90454)); t132639; });
(void)({ const double t132640 = 0.0; set(self, NM(115), Value(t132640), SITE(90455)); t132640; });
(void)({ const Value t132643 = ({ const Value t132641[] = {Value((({ double t132642 = G.TX_1656; (t132642 * G.TY_1657); }) * 4.0))}; construct(global(NM(510), SITE(90456)), t132641, uint32_t(1)); }); set(self, NM(1319), t132643, SITE(90457)); t132643; });
return self;
}
// one 54511
Value w9745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_61026 = c[0]; Value X_61027 = c[1]; Value z_61028 = c[2]; Value base10_61029 = c[3]; Value k_61030 = c[4]; 
Value sd_61031 = get(get(self, NM(4), SITE(90737)), NM(106), SITE(90738)); Value R3_61032 = element(get(self, NM(372), SITE(90739)), kind3_61026);
if (truthy(get(R3_61032, NM(537), SITE(90740)))) {
return ({ const Value t132934 = R3_61032; ({ const Value t132935[] = {X_61027, z_61028, base10_61029, k_61030, sd_61031, get(self, NM(4), SITE(90741)), self}; invoke(t132934, NM(537), SITE(90742), t132935, uint32_t(7)); }); });
}
const Value t132936 = listOf(get(R3_61032, NM(78), SITE(90743))); Value a2_61033 = element(t132936, 0.0); Value M7_61034 = element(t132936, 1.0); double off3_61035 = Jmax(0.0, (num(z_61028) - 36.0)); double n3_61036 = ({ double t132941 = ({ double t132939 = (num(({ const Value t132937[] = {sd_61031, k_61030, Value((num(X_61027) / ((num(z_61028) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t132937, uint32_t(3)); })) * 0.62); (t132939 + (num(({ const Value t132938[] = {sd_61031, add(k_61030, Value(40.0)), Value((num(X_61027) / ((num(z_61028) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t132938, uint32_t(3)); })) * 0.25)); }); (t132941 + (num(({ const Value t132940[] = {sd_61031, add(k_61030, Value(80.0)), Value((num(X_61027) / ((num(z_61028) * 0.05) + 22.0)))}; call(G.noise_225, undefined, t132940, uint32_t(3)); })) * 0.13)); });
if (truthy(get(R3_61032, NM(417), SITE(90744)))) {
{
Value side7_61038 = ({ const Value t132942[] = {sd_61031, Value(610.0), Value((num(X_61027) / 2300.0))}; call(G.noise_225, undefined, t132942, uint32_t(3)); }); Value near13_61039 = add(add(base10_61029, Value((Jmin(off3_61035, 700.0) * (less(side7_61038, Value(0.0), 1) ? (0.22 * num(side7_61038)) : (0.75 * num(side7_61038)))))), Value(((off3_61035 * 0.05) * n3_61036))); double r_61040 = (1.0 - std::fabs(num(({ const Value t132943[] = {sd_61031, k_61030, Value((num(X_61027) / ((num(z_61028) * 0.33) + 2300.0)))}; call(G.noise_225, undefined, t132943, uint32_t(3)); })))); double r22_61041 = (1.0 - std::fabs(num(({ const Value t132944[] = {sd_61031, add(k_61030, Value(40.0)), Value((num(X_61027) / ((num(z_61028) * 0.12) + 640.0)))}; call(G.noise_225, undefined, t132944, uint32_t(3)); })))); double r32_61042 = (1.0 - std::fabs(num(({ const Value t132945[] = {sd_61031, add(k_61030, Value(60.0)), Value((num(X_61027) / ((num(z_61028) * 0.036) + 150.0)))}; call(G.noise_225, undefined, t132945, uint32_t(3)); })))); double peaks2_61043 = ((((1380.0 + ((1250.0 * r_61040) * r_61040)) + ((520.0 * r22_61041) * r22_61041)) + ((170.0 * r32_61042) * r32_61042)) + (120.0 * n3_61036));
return ({ const Value t132946[] = {near13_61039, Value((Jmax(peaks2_61043, 700.0) + (less(z_61028, Value(9000.0), 1) ? 250.0 : 0.0))), ({ const Value t132947[] = {Value(std::log(num(z_61028))), Value(std::log(750.0)), Value(std::log(8500.0))}; call(G.ease_223, undefined, t132947, uint32_t(3)); })}; call(G.mix3_221, undefined, t132946, uint32_t(3)); });
}
}
double rise_61037 = (num(M7_61034) * (1.0 - std::exp((((-num(a2_61033)) * Jmax(4.0, off3_61035)) / num(M7_61034)))));
if (truthy(get(R3_61032, NM(478), SITE(90745)))) {
{
double q2_61044 = (1.0 - std::fabs(num(({ const Value t132948[] = {sd_61031, k_61030, Value((num(X_61027) / ((num(z_61028) * 0.5) + 600.0)))}; call(G.noise_225, undefined, t132948, uint32_t(3)); }))));
return Value(({ double t132960 = ({ Value t132951 = add(base10_61029, Value(({ double t132950 = (rise_61037 * ((1.5 * num(({ const Value t132949[] = {Value(q2_61044), Value(0.5), Value(1.0)}; call(G.ease_223, undefined, t132949, uint32_t(3)); }))) + (0.12 * n3_61036))); (t132950 * (less(z_61028, Value(2500.0), 1) ? 1.4 : 1.0)); }))); (num(t132951) - ((off3_61035 * 0.0016) * (less(z_61028, Value(2500.0), 0) ? 1.0 : 0.0))); }); (t132960 + ((less(z_61028, Value(1500.0), 1) && less(z_61028, Value(20000.0), 0)) ? ({ double t132959 = ({ double t132953 = (90.0 + (190.0 * num(({ const Value t132952[] = {k_61030, Value(3.0)}; call(G.hash_224, undefined, t132952, uint32_t(2)); })))); (t132953 * (less(z_61028, Value(5000.0), 1) ? 2.1 : 1.0)); }); (t132959 * ({ double t132958 = (0.72 * num(({ const Value t132954[] = {({ const Value t132955[] = {sd_61031, add(k_61030, Value(300.0)), Value((num(X_61027) / ((num(z_61028) * 0.16) + 500.0)))}; call(G.noise_225, undefined, t132955, uint32_t(3)); }), Value(0.16), Value(0.235)}; call(G.ease_223, undefined, t132954, uint32_t(3)); }))); (t132958 + (0.28 * num(({ const Value t132956[] = {({ const Value t132957[] = {sd_61031, add(k_61030, Value(300.0)), Value((num(X_61027) / ((num(z_61028) * 0.16) + 500.0)))}; call(G.noise_225, undefined, t132957, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_223, undefined, t132956, uint32_t(3)); })))); })); }) : 0.0)); }));
}
}
return Value(({ Value t132961 = add(base10_61029, Value((rise_61037 * ((n3_61036 * 0.85) + 0.28)))); (num(t132961) - (num(z_61028) * 0.0006)); }));
}
// lift6 59847
double f9847(Value x_61786, Value a2_61778, double flat10_61781, Value w_61779, Value h4_61780, Value i_61771) { Globals& G = *now_; 
double d_61787 = ({ double t134782 = Jmax(0.0, (std::fabs((num(x_61786) - num(a2_61778))) - flat10_61781)); (t134782 / (num(w_61779) - flat10_61781)); }); double n3_61788 = Jmin(1.0, (d_61787 * 6.0));
return ({ double t134784 = ((num(h4_61780) * (0.98 - (0.98 * Jpow(d_61787, 1.15)))) - 8.0); (t134784 + ((n3_61788 * (1.0 - d_61787)) * ((9.0 * num(({ const Value t134783[] = {get(i_61771, NM(106), SITE(91779)), add(a2_61778, Value(200.0)), Value((num(x_61786) / 13.0))}; call(G.noise_225, undefined, t134783, uint32_t(3)); }))) - 4.0))); });
}
// X 60208
Value w9892(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62036 = c.fn->held_()[0]; const double d_62037 = num(c.fn->held_()[1]); const Value sd_62038 = c.fn->held_()[2];  Value z_62039 = c[0]; 
return ({ Value t135389 = ({ Value t135385 = get(i_62036, NM(77), SITE(92207)); add(t135385, Value(((d_62037 * (num(z_62039) - 70.0)) * 0.1))); }); add(t135389, Value(({ double t135388 = (34.0 * std::sin(({ double t135386 = ((num(z_62039) - 70.0) / 150.0); (t135386 + Jmod(num(sd_62038), 6.0)); }))); (t135388 * num(({ const Value t135387[] = {Value(((num(z_62039) - 70.0) / 260.0))}; call(G.clamp4_220, undefined, t135387, uint32_t(1)); }))); }))); });
}
// apres 60420
Value w9910(const Call& c) { Globals& G = *now_; (void)c;     Value K_62120 = c[0]; Value i_62121 = c[1]; Value T4_62122 = c[2]; 
Value P14_62123 = f126(K_62120, T4_62122, undefined); Value sd_62124 = get(i_62121, NM(106), SITE(92384));
(void)({ Value t135688 = ({ const Value t135684 = P14_62123; ({ const Value t135685[] = {Value((-19.0))}; invoke(t135684, NM(83), SITE(92385), t135685, uint32_t(1)); }); }); Value t135689 = ({ const Value t135686 = P14_62123; ({ const Value t135687[] = {Value(0.0)}; invoke(t135686, NM(241), SITE(92386), t135687, uint32_t(1)); }); }); Value t135690 = get(P14_62123, NM(235), SITE(92387)); f231(K_62120, t135688, t135689, t135690, made(SHAPE(418), {Value(15.0), Value(1.0), sd_62124, Value(true)})); });
(void)({ const Value t135691 = P14_62123; ({ const Value t135692[] = {Value((-17.8)), Value(2.75), Value(12.6), Value(1.35), listed({Value(70.0), Value(46.0), Value(32.0)})}; invoke(t135691, NM(82), SITE(92388), t135692, uint32_t(5)); }); });
(void)({ const Value t135693 = P14_62123; ({ const Value t135694[] = {(truthy(({ const Value t135695[] = {K_62120}; call(G.snowy_1785, undefined, t135695, uint32_t(1)); })) ? TX(7229) : TX(7230)), Value((-11.5)), Value(3.02), Value(1.12), listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t135693, NM(37), SITE(92389), t135694, uint32_t(5)); }); });
(void)({ const Value t135696 = P14_62123; ({ const Value t135697[] = {Value((-3.0)), Value(0.0), Value(22.0), Value(0.35), listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t135696, NM(82), SITE(92390), t135697, uint32_t(5)); }); });
(void)({ const Value t135698 = P14_62123; ({ const Value t135699[] = {listed({listed({Value(1.0), Value(3.0)}), listed({Value(9.0), Value(5.8)}), listed({Value(17.0), Value(3.0)}), listed({Value(16.4), Value(2.5)}), listed({Value(1.6), Value(2.5)})}), G.RED8_1779}; invoke(t135698, NM(245), SITE(92391), t135699, uint32_t(2)); }); });
(void)({ const Value t135700 = P14_62123; ({ const Value t135701[] = {listed({listed({listed({Value(9.0), Value(5.8)}), listed({Value(5.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(13.0), Value(2.5)})}), listed({listed({Value(9.0), Value(5.8)}), listed({Value(9.0), Value(6.8)})})}), get(P14_62123, NM(239), SITE(92392)), Value(1.0)}; invoke(t135700, NM(246), SITE(92393), t135701, uint32_t(3)); }); });
(void)({ const Value t135702 = P14_62123; ({ const Value t135703[] = {listed({listed({listed({Value(2.4), Value(0.3)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(15.6), Value(0.3)}), listed({Value(15.6), Value(2.6)})})}), listed({Value(90.0), Value(70.0), Value(54.0)}), Value(1.6)}; invoke(t135702, NM(246), SITE(92394), t135703, uint32_t(3)); }); });
(void)({ const Value t135704 = P14_62123; ({ const Value t135705[] = {Value(3.6), Value(0.35), Value(10.8), Value(1.1), listed({Value(120.0), Value(84.0), Value(58.0)})}; invoke(t135704, NM(82), SITE(92395), t135705, uint32_t(5)); }); });
(void)({ const Value t135706 = P14_62123; ({ const Value t135707[] = {Value(3.4), Value(1.42), Value(11.2), Value(0.16), listed({Value(168.0), Value(124.0), Value(84.0)})}; invoke(t135706, NM(82), SITE(92396), t135707, uint32_t(5)); }); });
{ double e_62125 = 0.0;
for (; (e_62125 <= 12.0); (e_62125 = (e_62125 + 1.0))) {
(void)({ const Value t135709 = P14_62123; ({ const Value t135710[] = {Value((1.8 + (e_62125 * 1.2))), Value(2.45), Value(2.0), ({ Value t135711 = listed({listed({Value(255.0), Value(200.0), Value(110.0)}), listed({Value(255.0), Value(120.0), Value(90.0)}), listed({Value(130.0), Value(200.0), Value(255.0)})}); element(t135711, Jmod(e_62125, 3.0)); }), Value(1.0), Value(0.3)}; invoke(t135709, NM(257), SITE(92397), t135710, uint32_t(6)); }); });
} }
(void)({ const Value t135712 = P14_62123; ({ const Value t135713[] = {Value(9.0), Value(2.0), Value(9.0), G.WARM4_392, Value(0.42), Value(0.3)}; invoke(t135712, NM(259), SITE(92398), t135713, uint32_t(6)); }); });
(void)({ const Value t135714 = P14_62123; ({ const Value t135715[] = {Value((-11.0)), Value(2.0), Value(9.0), G.WARM4_392, Value(0.3), Value(0.3)}; invoke(t135714, NM(259), SITE(92399), t135715, uint32_t(6)); }); });
if ((less(get(get(K_62120, NM(120), SITE(92400)), NM(103), SITE(92401)), Value(0.5), 0) && less(get(K_62120, NM(102), SITE(92402)), Value(9.5), 1))) {
{
double busy3_62126 = (truthy(({ const Value t135716[] = {K_62120}; call(G.snowy_1785, undefined, t135716, uint32_t(1)); })) ? ((less(get(K_62120, NM(102), SITE(92403)), Value(14.5), 1) && less(get(K_62120, NM(102), SITE(92404)), Value(23.0), 0)) ? 15.0 : 7.0) : 8.0);
{ double e_62127 = 0.0;
for (; (e_62127 < busy3_62126); (e_62127 = (e_62127 + 1.0))) {
(void)({ const Value t135718 = K_62120; ({ const Value t135719[] = {Value(({ double t135722 = ({ double t135720 = (num(get(i_62121, NM(77), SITE(92405))) - 2.0); (t135720 + (e_62127 * 1.45)); }); (t135722 + (0.5 * num(({ const Value t135721[] = {sd_62124, Value(e_62127)}; call(G.hash_224, undefined, t135721, uint32_t(2)); })))); })), Value(({ double t135723 = (num(get(i_62121, NM(108), SITE(92406))) - 1.4); (t135723 - (Jmod(e_62127, 3.0) * 0.7)); })), ({ Obj* t135724 = object(7); copyInto(t135724, ({ const Value t135725 = K_62120; ({ const Value t135726[] = {Value(double(i32(num(add(sd_62124, Value((e_62127 * 5.0))))) & i32(4095.0)))}; invoke(t135725, NM(353), SITE(92407), t135726, uint32_t(1)); }); })); t135724->put(NM(114), Value((truthy(double(i32(e_62127) & i32(1.0))) ? 1.0 : (-1.0)))); t135724->put(NM(113), (truthy(({ const Value t135729 = ({ const Value t135727[] = {K_62120}; call(G.snowy_1785, undefined, t135727, uint32_t(1)); }); !truthy(t135729) ? t135729 : Value((std::sin(({ double t135728 = (num(get(K_62120, NM(123), SITE(92408))) * 3.4); (t135728 + (e_62127 * 1.7)); })) > 0.55)); })) ? TX(959) : ((Jmod(e_62127, 4.0) == 2.0) ? TX(866) : TX(61)))); t135724->put(NM(538), TX(1044)); t135724->put(NM(57), (truthy(double(i32(e_62127) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; }))); t135724->put(NM(143), Value((truthy(({ const Value t135730[] = {K_62120}; call(G.snowy_1785, undefined, t135730, uint32_t(1)); })) ? 3.0 : 0.0))); t135724->put(NM(144), ({ Value t135731 = G.CAPS_1781; element(t135731, Jmod(e_62127, 6.0)); })); Value{t135724}; })}; invoke(t135718, NM(125), SITE(92409), t135719, uint32_t(3)); }); });
} }
}
}
if (truthy(({ const Value t135732[] = {K_62120}; call(G.snowy_1785, undefined, t135732, uint32_t(1)); }))) {
(void)({ const Value t135733 = P14_62123; ({ const Value t135734[] = {({ const Value t135735 = global(NM(154), SITE(92410)); ({ const Value t135736[] = {made(SHAPE(11), {Value(16.0)}), Value(function(w9911, "", 2, {}, 2))}; invoke(t135735, NM(100), SITE(92411), t135736, uint32_t(2)); }); }), ({ Value t135737 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(170.0)})}); element(t135737, double(i32(num(sd_62124)) & i32(1.0))); }), Value(1.1)}; invoke(t135733, NM(246), SITE(92412), t135734, uint32_t(3)); }); });
}
return undefined;
}
// function 60654
Value w9955(const Call& c) { (void)c;   const Value c2_62262 = c.fn->held_()[0];   
return ({ const Value t136074 = c2_62262; invoke(t136074, NM(161), SITE(92607), nullptr, uint32_t(0)); });
}
// function 61097
Value w9993(const Call& c) { Globals& G = *now_; (void)c;     Value e_62439 = c[0]; 
return ({ const Value t136246 = ({ const Value t136245[] = {e_62439}; call(G.open3_1839, undefined, t136245, uint32_t(1)); }); !truthy(t136246) ? t136246 : Value(less(get(get(e_62439, NM(120), SITE(92758)), NM(40), SITE(92759)), Value(2150.0), 0)); });
}
// function 61237
Value w10014(const Call& c) { (void)c;     Value __62524 = c[0]; Value e_62525 = c[1]; 
return listed({add(Value((-4.0)), e_62525), Value((2.1 - (0.3 * std::sin(((num(e_62525) / 8.0) * M_PI)))))});
}
// reservoir 63873
Value w10260(const Call& c) { Globals& G = *now_; (void)c;     Value X_63816 = c[0]; Value z_63817 = c[1]; Value base10_63818 = c[2]; Value k_63819 = c[3]; Value sd_63820 = c[4]; Value more7_63821 = restArgs(c, 5); 
Value h4_63822 = ({ Arr* t139836 = array(6); t139836->push(X_63816); t139836->push(z_63817); t139836->push(base10_63818); t139836->push(k_63819); t139836->push(sd_63820); spread(t139836, more7_63821); const Value t139836r = call(G.shore2_1950, undefined, t139836->a, uint32_t(t139836->n)); keep(t139836); t139836r; }); double up6_63823 = (num(h4_63822) - num(get(G.LEVEL4_1942, NM(1521), SITE(94963))));
if ((less(z_63817, Value(460.0), 0) || (up6_63823 < 4.0))) {
return h4_63822;
}
double w_63824 = ((num(z_63817) * 0.26) + 90.0); double a2_63825 = (1.0 - std::fabs(num(({ const Value t139837[] = {sd_63820, add(Value(1750.0), k_63819), Value((num(X_63816) / w_63824))}; call(G.noise_225, undefined, t139837, uint32_t(3)); })))); double b_63826 = (1.0 - std::fabs(num(({ const Value t139838[] = {sd_63820, add(Value(1755.0), k_63819), Value((num(X_63816) / (w_63824 * 0.34)))}; call(G.noise_225, undefined, t139838, uint32_t(3)); })))); double d_63827 = (1.0 - std::fabs(num(({ const Value t139839[] = {sd_63820, add(Value(1758.0), k_63819), Value((num(X_63816) / (w_63824 * 0.12)))}; call(G.noise_225, undefined, t139839, uint32_t(3)); }))));
return Value((num(h4_63822) - (Jmin((up6_63823 - 3.0), (w_63824 * 0.36)) * (((0.84 - (0.74 * Jpow(a2_63825, 2.2))) - (((0.26 * b_63826) * b_63826) * a2_63825)) - ((0.12 * d_63827) * b_63826)))));
}
// night 64718
Value w10319(const Call& c) { (void)c;     Value e_64041 = c[0]; 
return Value(less(get(e_64041, NM(203), SITE(95161)), Value(0.75), 1));
}
// dip 65241
Value w10347(const Call& c) { Globals& G = *now_; (void)c;     Value z_64087 = c[0]; 
return Value((232.0 * num(({ const Value t140228[] = {z_64087, Value(5000.0), Value(14500.0)}; call(G.ease_223, undefined, t140228, uint32_t(3)); }))));
}
// rim 65247
Value w10349(const Call& c) { Globals& G = *now_; (void)c;     Value X_64091 = c[0]; Value z_64092 = c[1]; Value base10_64093 = c[2]; Value k_64094 = c[3]; Value sd_64095 = c[4]; 
if (less(z_64092, Value(55.0), 0)) {
return base10_64093;
}
Value e_64096 = ({ const Value t140235[] = {sd_64095, X_64091}; call(G.edge3_2017, undefined, t140235, uint32_t(2)); }); Value top2_64097 = (less(z_64092, Value(300.0), 0) ? base10_64093 : Value((num(base10_64093) - 3.0))); double low9_64098 = (G.RIM2_2010 - num(top2_64097));
if (less(z_64092, e_64096, 0)) {
return Value(({ Value t140240 = add(base10_64093, Value(({ double t140237 = (0.4 + (0.012 * (num(z_64092) - 53.0))); (t140237 * num(({ const Value t140236[] = {sd_64095, k_64094, Value((num(X_64091) / 60.0))}; call(G.noise_225, undefined, t140236, uint32_t(3)); }))); }))); (num(t140240) - ({ double t140239 = (num(z_64092) * 0.055); (t140239 * num(({ const Value t140238[] = {Value((num(z_64092) - num(e_64096))), Value((-34.0)), Value(0.0)}; call(G.ease_223, undefined, t140238, uint32_t(3)); }))); })); }));
}
if (less(z_64092, Value(5000.0), 0)) {
{
double at14_64099 = (less(z_64092, Value(100.0), 0) ? 0.0 : (less(z_64092, Value(1000.0), 0) ? 1.0 : 2.0)); double w_64100 = ((num(z_64092) * num(element(listed({Value(0.6), Value(0.8), Value(0.7)}), at14_64099))) + 220.0); double q2_64101 = ({ double t140245 = ({ double t140243 = (Jpow(num(({ const Value t140241[] = {sd_64095, add(Value(1964.0), k_64094), Value((num(X_64091) / w_64100))}; call(G.ridge3_2015, undefined, t140241, uint32_t(3)); })), 1.5) * 0.8); (t140243 + (0.24 * num(({ const Value t140242[] = {sd_64095, add(Value(1970.0), k_64094), Value((num(X_64091) / (w_64100 * 0.3)))}; call(G.ridge3_2015, undefined, t140242, uint32_t(3)); })))); }); (t140245 + (0.05 * num(({ const Value t140244[] = {sd_64095, add(Value(1975.0), k_64094), Value((num(X_64091) / (w_64100 * 0.08)))}; call(G.noise_225, undefined, t140244, uint32_t(3)); })))); }); double u_64102 = (less(z_64092, Value(100.0), 0) ? (-0.4) : (less(z_64092, Value(1000.0), 0) ? ((-0.5) + (1.62 * q2_64101)) : (less(z_64092, Value(2000.0), 0) ? (0.1 + (0.95 * q2_64101)) : (0.28 + (0.72 * q2_64101)))));
return Value(((num(({ const Value t140246[] = {Value(u_64102)}; call(G.strat_2014, undefined, t140246, uint32_t(1)); })) - low9_64098) - ((u_64102 >= 0.925) ? 0.0 : 10.0)));
}
}
if (less(z_64092, Value(9000.0), 0)) {
{
double q2_64103 = ({ double t140251 = ({ double t140249 = (Jpow(num(({ const Value t140247[] = {sd_64095, Value(1980.0), Value((num(X_64091) / 3300.0))}; call(G.ridge3_2015, undefined, t140247, uint32_t(3)); })), 1.4) * 0.62); (t140249 + (0.34 * num(({ const Value t140248[] = {sd_64095, Value(1981.0), Value((num(X_64091) / 1250.0))}; call(G.ridge3_2015, undefined, t140248, uint32_t(3)); })))); }); (t140251 + (0.1 * num(({ const Value t140250[] = {sd_64095, Value(1982.0), Value((num(X_64091) / 420.0))}; call(G.ridge3_2015, undefined, t140250, uint32_t(3)); })))); });
return ({ const Value t140252[] = {Value((0.12 + (0.82 * q2_64103)))}; call(G.strat_2014, undefined, t140252, uint32_t(1)); });
}
}
if (less(z_64092, Value(20000.0), 0)) {
{
double q2_64104 = (0.5 + (0.5 * num(({ const Value t140253[] = {sd_64095, Value(1983.0), Value((num(X_64091) / 5200.0))}; call(G.noise_225, undefined, t140253, uint32_t(3)); })))); double g_64105 = ({ double t140256 = (num(({ const Value t140254[] = {sd_64095, Value(1984.0), Value((num(X_64091) / 1700.0))}; call(G.ridge3_2015, undefined, t140254, uint32_t(3)); })) * 0.5); (t140256 + (0.5 * num(({ const Value t140255[] = {sd_64095, Value(1985.0), Value((num(X_64091) / 620.0))}; call(G.ridge3_2015, undefined, t140255, uint32_t(3)); })))); });
return ({ Value t140259 = ({ const Value t140257[] = {Value(((0.74 + (0.42 * q2_64104)) - (0.3 * (1.0 - g_64105))))}; call(G.strat_2014, undefined, t140257, uint32_t(1)); }); add(t140259, ({ const Value t140258[] = {z_64092}; call(G.dip_2016, undefined, t140258, uint32_t(1)); })); });
}
}
return Value(({ double t140263 = ({ double t140261 = (G.RIM2_2010 + 262.0); (t140261 + (40.0 * num(({ const Value t140260[] = {sd_64095, Value(1986.0), Value((num(X_64091) / 16000.0))}; call(G.noise_225, undefined, t140260, uint32_t(3)); })))); }); (t140263 + (12.0 * num(({ const Value t140262[] = {sd_64095, Value(1987.0), Value((num(X_64091) / 3000.0))}; call(G.noise_225, undefined, t140262, uint32_t(3)); })))); }));
}
// sternwheeler 66619
Value w10464(const Call& c) { Globals& G = *now_; (void)c;     Value K_64770 = c[0]; Value i_64771 = c[1]; Value T4_64772 = c[2]; 
Value o_64773 = ({ const Value t142006[] = {K_64770, i_64771, T4_64772, Value(2.6), Value(900.0)}; call(G.afloat2_1767, undefined, t142006, uint32_t(5)); });
if (!truthy(o_64773)) {
return undefined;
}
Value P14_64774 = ({ const Value t142007[] = {K_64770, get(o_64773, NM(828), SITE(96267)), made(SHAPE(1579), {get(o_64773, NM(114), SITE(96268)), Value(Jmax(1.0, (1.5 / num(get(o_64773, NM(235), SITE(96269))))))})}; call(G.kit3_2039, undefined, t142007, uint32_t(3)); }); Value W8_64775 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t142008 = P14_64774; ({ const Value t142009[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W8_64775}; invoke(t142008, NM(245), SITE(96270), t142009, uint32_t(2)); }); });
(void)({ const Value t142010 = P14_64774; ({ const Value t142011[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W8_64775}; invoke(t142010, NM(82), SITE(96271), t142011, uint32_t(5)); }); });
(void)({ const Value t142012 = P14_64774; ({ const Value t142013[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W8_64775}; invoke(t142012, NM(82), SITE(96272), t142013, uint32_t(5)); }); });
(void)({ const Value t142014 = P14_64774; ({ const Value t142015[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W8_64775}; invoke(t142014, NM(82), SITE(96273), t142015, uint32_t(5)); }); });
for (Walk t142016(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t142016.next();) { const Value t142017 = listOf(t142016.now()); Value a2_64777 = element(t142017, 0.0); Value b_64778 = element(t142017, 1.0); Value n3_64779 = element(t142017, 2.0);
(void)({ const Value t142018 = P14_64774; ({ const Value t142019[] = {a2_64777, b_64778, n3_64779, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_64771, NM(106), SITE(96274)), n3_64779), made(SHAPE(432), {Value(0.95)})}; invoke(t142018, NM(254), SITE(96275), t142019, uint32_t(10)); }); });
}
for (Walk t142020(listed({Value(4.1), Value(6.5)})); t142020.next();) { Value b_64780 = t142020.now();
(void)({ const Value t142021 = P14_64774; ({ const Value t142022[] = {({ Arr* t142023 = array(3); t142023->push(listed({listed({Value((-16.0)), b_64780}), listed({Value(14.0), b_64780})})); t142023->push(listed({listed({Value((-16.0)), add(b_64780, Value(0.9))}), listed({Value(14.0), add(b_64780, Value(0.9))})})); spread(t142023, ({ const Value t142024 = global(NM(154), SITE(96276)); ({ const Value t142025[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w10465, "", 2, {b_64780}, 2))}; invoke(t142024, NM(100), SITE(96277), t142025, uint32_t(2)); }); })); Value{t142023}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t142021, NM(246), SITE(96278), t142022, uint32_t(3)); }); });
}
for (Walk t142026(listed({Value(1.0), Value(5.0)})); t142026.next();) { Value a2_64783 = t142026.now();
{
(void)({ const Value t142027 = P14_64774; ({ const Value t142028[] = {a2_64783, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t142027, NM(255), SITE(96279), t142028, uint32_t(5)); }); });
(void)({ const Value t142029 = P14_64774; ({ const Value t142030[] = {listed({listed({Value((num(a2_64783) - 0.4)), Value(14.1)}), listed({Value((num(a2_64783) - 0.1)), Value(14.8)}), listed({add(a2_64783, Value(1.2)), Value(14.8)}), listed({add(a2_64783, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t142029, NM(245), SITE(96280), t142030, uint32_t(2)); }); });
}
}
if (less(get(get(K_64770, NM(120), SITE(96281)), NM(103), SITE(96282)), Value(0.5), 0)) {
(void)({ const Value t142031 = P14_64774; ({ const Value t142032[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t142031, NM(260), SITE(96283), t142032, uint32_t(7)); }); });
}
double w_64776 = (num(get(K_64770, NM(123), SITE(96284))) * 1.3);
(void)({ const Value t142033 = P14_64774; ({ const Value t142034[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t142033, NM(231), SITE(96285), t142034, uint32_t(4)); }); });
(void)({ const Value t142035 = P14_64774; ({ const Value t142036[] = {({ const Value t142037 = global(NM(154), SITE(96286)); ({ const Value t142038[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w10466, "", 2, {Value(w_64776)}, 2))}; invoke(t142037, NM(100), SITE(96287), t142038, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t142035, NM(246), SITE(96288), t142036, uint32_t(3)); }); });
{ double e_64786 = 0.0;
for (; (e_64786 < 9.0); (e_64786 = (e_64786 + 1.0))) {
(void)({ const Value t142040 = P14_64774; ({ const Value t142041[] = {Value(((-14.0) + (e_64786 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t142040, NM(257), SITE(96289), t142041, uint32_t(4)); }); });
} }
(void)({ const Value t142042[] = {K_64770, P14_64774, Value((-22.0)), Value(26.0)}; call(G.wake3_1768, undefined, t142042, uint32_t(4)); });
(void)({ const Value t142043[] = {K_64770, P14_64774, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_403, undefined, t142043, uint32_t(5)); });
(void)({ const double t142044 = 1.0; set(get(K_64770, NM(128), SITE(96290)), NM(45), Value(t142044), SITE(96291)); t142044; });
return undefined;
}
// grainbins 67059
Value w10508(const Call& c) { Globals& G = *now_; (void)c;     Value K_65057 = c[0]; Value i_65058 = c[1]; Value T4_65059 = c[2]; 
Value P14_65060 = ({ const Value t142804[] = {K_65057, T4_65059, made(SHAPE(183), {Value((less(({ const Value t142805 = T4_65059; ({ const Value t142806[] = {Value(1.0)}; invoke(t142805, NM(126), SITE(96706), t142806, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t142804, uint32_t(3)); }); Value q2_65061 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_65062 = 0.0;
for (; (e_65062 < 4.0); (e_65062 = (e_65062 + 1.0))) {
{
double a2_65063 = ((-20.0) + (e_65062 * 8.6)); double w_65064 = 7.6; Value h4_65065 = ({ Value t142808 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t142808, e_65062); });
(void)({ const Value t142809 = P14_65060; ({ const Value t142810[] = {Value(a2_65063), Value((-0.5)), Value(w_65064), h4_65065, q2_65061}; invoke(t142809, NM(255), SITE(96707), t142810, uint32_t(5)); }); });
(void)({ const Value t142811 = P14_65060; ({ const Value t142812[] = {({ const Value t142813 = global(NM(154), SITE(96708)); ({ const Value t142814[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w10509, "", 2, {Value(a2_65063), h4_65065, Value(w_65064)}, 2))}; invoke(t142813, NM(100), SITE(96709), t142814, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t142811, NM(246), SITE(96710), t142812, uint32_t(3)); }); });
(void)({ const Value t142815 = P14_65060; ({ const Value t142816[] = {listed({listed({Value((a2_65063 - 0.2)), Value((num(h4_65065) - 0.5))}), listed({Value((a2_65063 + (w_65064 * 0.42))), add(h4_65065, Value(2.6))}), listed({Value((a2_65063 + (w_65064 * 0.58))), add(h4_65065, Value(2.6))}), listed({Value(((a2_65063 + w_65064) + 0.2)), Value((num(h4_65065) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t142815, NM(245), SITE(96711), t142816, uint32_t(2)); }); });
}
} }
(void)({ const Value t142817 = P14_65060; ({ const Value t142818[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t142817, NM(82), SITE(96712), t142818, uint32_t(5)); }); });
(void)({ const Value t142819 = P14_65060; ({ const Value t142820[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t142819, NM(246), SITE(96713), t142820, uint32_t(3)); }); });
(void)({ const Value t142821 = P14_65060; ({ const Value t142822[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t142821, NM(257), SITE(96714), t142822, uint32_t(4)); }); });
(void)({ const Value t142823 = P14_65060; ({ const Value t142824[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t142823, NM(82), SITE(96715), t142824, uint32_t(5)); }); });
(void)({ const Value t142825 = P14_65060; ({ const Value t142826[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t142827 = P14_65060; ({ const Value t142828[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t142827, NM(249), SITE(96716), t142828, uint32_t(1)); }); })}; invoke(t142825, NM(245), SITE(96717), t142826, uint32_t(2)); }); });
(void)({ const Value t142829 = K_65057; ({ const Value t142830[] = {made(SHAPE(1258), {TX(7427), Value((num(get(i_65058, NM(77), SITE(96718))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(1882), Value(0.0), Value(1.0)}), Value((num(get(i_65058, NM(108), SITE(96719))) - 1.0)), Value(function(w10510, "", 1, {K_65057, i_65058}, 2))}; invoke(t142829, NM(1473), SITE(96720), t142830, uint32_t(3)); }); });
return undefined;
}
// function 67115
Value w10515(const Call& c) { (void)c;   const Value a2_65090 = c.fn->held_()[0];  Value __65091 = c[0]; Value e_65092 = c[1]; 
return listed({Value(({ Value t142921 = add(a2_65090, Value(3.0)); (num(t142921) - (3.05 * std::cos(((M_PI * num(e_65092)) / 8.0)))); })), Value((16.4 + (2.1 * std::sin(((M_PI * num(e_65092)) / 8.0)))))});
}
// behind3 69196
Value w10731(const Call& c) { (void)c;     Value K_66370 = c[0]; 
(void)f2550(K_66370);
(void)f2570(K_66370);
return undefined;
}
// function 69789
Value w10764(const Call& c) { (void)c;     const Value t146300 = listOf(c[0]); Value a2_66511 = element(t146300, 0.0); Value b_66512 = element(t146300, 1.0); 
return listed({a2_66511, Value((num(b_66512) - 0.008))});
}
// aloe 69894
Value w10782(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66616 = c[0]; 
double T4_66618 = (0.24 + (0.3 * num(f10783(1.0, s2_66616)))); Value L3_66619 = Value(array()); Value W8_66620 = Value(array()); double n3_66621 = 11.0;
{ double i_66623 = 0.0;
for (; (i_66623 < n3_66621); (i_66623 = (i_66623 + 1.0))) {
{
double a2_66624 = ((-1.7) + ((3.4 * i_66623) / (n3_66621 - 1.0))); double r_66625 = (0.36 + (0.06 * num(f10783((3.0 + i_66623), s2_66616)))); double x_66626 = (std::sin(a2_66624) * r_66625); double y_66627 = (T4_66618 + ((std::cos(a2_66624) * r_66625) * 0.8));
(void)({ const Value t146441 = L3_66619; ({ const Value t146442[] = {listed({listed({Value((-0.03)), Value((T4_66618 - 0.02))}), listed({Value((x_66626 * 0.55)), Value(((T4_66618 + ((y_66627 - T4_66618) * 0.55)) + 0.05))}), listed({Value(x_66626), Value((y_66627 + 0.03))}), listed({Value((x_66626 * 0.6)), Value(((T4_66618 + ((y_66627 - T4_66618) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T4_66618 - 0.02))})})}; invoke(t146441, NM(2), SITE(98902), t146442, uint32_t(1)); }); });
}
} }
(void)({ const Value t146443 = L3_66619; ({ const Value t146444[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T4_66618 * 0.8))}), listed({Value((-0.05)), Value(T4_66618)}), listed({Value(0.05), Value(T4_66618)}), listed({Value(0.09), Value((T4_66618 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t146443, NM(2), SITE(98903), t146444, uint32_t(1)); }); });
{ double i_66628 = 0.0;
for (; (i_66628 < 3.0); (i_66628 = (i_66628 + 1.0))) {
{
double x_66629 = ((i_66628 - 1.0) * 0.13);
(void)({ const Value t146446 = W8_66620; ({ const Value t146447[] = {({ const Value t146448[] = {Value((x_66629 * 0.3)), Value((T4_66618 + 0.1)), Value(x_66629), Value((0.74 + (0.06 * num(f10783((30.0 + i_66628), s2_66616))))), Value(0.008)}; call(G.stick2_2116, undefined, t146448, uint32_t(5)); }), listed({listed({Value((x_66629 - 0.035)), Value((0.72 + (0.06 * num(f10783((30.0 + i_66628), s2_66616)))))}), listed({Value((x_66629 - 0.02)), Value((0.96 + (0.04 * num(f10783((40.0 + i_66628), s2_66616)))))}), listed({Value((x_66629 + 0.02)), Value((0.96 + (0.04 * num(f10783((40.0 + i_66628), s2_66616)))))}), listed({Value((x_66629 + 0.035)), Value((0.72 + (0.06 * num(f10783((30.0 + i_66628), s2_66616)))))})})}; invoke(t146446, NM(2), SITE(98904), t146447, uint32_t(2)); }); });
}
} }
return ({ const Value t146449[] = {L3_66619, W8_66620}; call(G.many2_2115, undefined, t146449, uint32_t(2)); });
}
// photo 70723
Value w10924(const Call& c) { Globals& G = *now_; (void)c;     Value K_67177 = c[0]; Value q2_67178 = c[1]; Value T4_67179 = c[2]; 
(void)({ const Value t147738[] = {K_67177, q2_67178, made(SHAPE(1734), {({ Value t147741 = listed({TX(2056), TX(1974), TX(1051), TX(1959)}); element(t147741, double(i32((num(({ const Value t147739 = T4_67179; ({ const Value t147740[] = {Value(1.0)}; invoke(t147739, NM(126), SITE(99666), t147740, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_67178, NM(77), SITE(99667))) - 5.0)), Value(5.0), ({ Value t147744 = listed({TX(7976), TX(1975), TX(7967)}); element(t147744, double(i32((num(({ const Value t147742 = T4_67179; ({ const Value t147743[] = {Value(2.0)}; invoke(t147742, NM(126), SITE(99668), t147743, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); })})}; call(G.van_2172, undefined, t147738, uint32_t(3)); });
{ double j_67180 = 0.0;
for (; ({ double t147748 = j_67180; (t147748 < (2.0 + double(i32((num(({ const Value t147746 = T4_67179; ({ const Value t147747[] = {Value(3.0)}; invoke(t147746, NM(126), SITE(99669), t147747, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_67180 = (j_67180 + 1.0))) {
(void)({ const Value t147749 = K_67177; ({ const Value t147750[] = {({ Value t147751 = get(q2_67178, NM(77), SITE(99670)); add(t147751, Value((j_67180 * 1.4))); }), ({ Value t147752 = get(q2_67178, NM(108), SITE(99671)); add(t147752, Value((0.3 * j_67180))); }), ({ Obj* t147753 = object(6); copyInto(t147753, ({ const Value t147754 = K_67177; ({ const Value t147755[] = {({ Value t147756 = get(q2_67178, NM(110), SITE(99672)); add(t147756, Value(j_67180)); })}; invoke(t147754, NM(353), SITE(99673), t147755, uint32_t(1)); }); })); t147753->put(NM(143), Value((less(({ const Value t147757 = T4_67179; ({ const Value t147758[] = {Value((6.0 + j_67180))}; invoke(t147757, NM(126), SITE(99674), t147758, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t147753->put(NM(144), TX(1977)); t147753->put(NM(113), ((j_67180 == 1.0) ? TX(959) : TX(61))); t147753->put(NM(57), (truthy(j_67180) ? ({ 0.0; undefined; }) : TX(624))); t147753->put(NM(114), Value((truthy(j_67180) ? (-1.0) : 1.0))); Value{t147753}; })}; invoke(t147749, NM(125), SITE(99675), t147750, uint32_t(3)); }); });
} }
return undefined;
}
// P26 72781
Value w11132(const Call& c) { (void)c;     Value t_68131 = c[0]; 
return (equal(Value(kindOf(globalOr(NM(369)))), TX(0)) ? t_68131 : ({ const Value t150651[] = {t_68131}; construct(global(NM(369), SITE(101578)), t150651, uint32_t(1)); }));
}
// SHORE 72892
Value w11150(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68211 = c[0]; Value X_68212 = c[1]; 
return Value(({ double t150812 = (104.0 + (7.0 * num(({ const Value t150810[] = {sd_68211, Value(620.0), Value((num(X_68212) / 900.0))}; call(G.noise_225, undefined, t150810, uint32_t(3)); })))); (t150812 + (2.5 * num(({ const Value t150811[] = {sd_68211, Value(621.0), Value((num(X_68212) / 170.0))}; call(G.noise_225, undefined, t150811, uint32_t(3)); })))); }));
}
// shrinerock 74290
Value w11229(const Call& c) { Globals& G = *now_; (void)c;     Value K_68811 = c[0]; Value i_68812 = c[1]; Value T4_68813 = c[2]; 
Value P14_68814 = ({ const Value t152389[] = {K_68811, get(T4_68813, NM(83), SITE(102645)), add(get(T4_68813, NM(8), SITE(102646)), Value(2.0)), get(T4_68813, NM(235), SITE(102647)), get(T4_68813, NM(48), SITE(102648))}; call(G.pen5_2238, undefined, t152389, uint32_t(5)); }); const Value t152390 = T4_68813; needObject(t152390); Value r_68815 = get(t152390, NM(126), SITE(102649)); const Value t152391 = K_68811; needObject(t152391); Value c2_68816 = get(t152391, NM(128), SITE(102650));
(void)({ const double t152392 = 0.9; set(c2_68816, NM(162), Value(t152392), SITE(102651)); t152392; });
(void)({ const Value t152393 = P14_68814; ({ const Value t152394[] = {listed({listed({Value((-9.0)), Value((-2.0))}), listed({Value((-8.0)), Value(2.6)}), listed({Value((-5.6)), Value(3.4)}), listed({Value((-4.0)), Value(5.0)}), listed({Value((-1.0)), Value(5.4)}), listed({Value(2.0), Value(4.6)}), listed({Value(4.6), Value(4.8)}), listed({Value(7.0), Value(3.0)}), listed({Value(9.0), Value((-2.0))})}), ({ const Value t152395 = T4_68813; ({ const Value t152396[] = {listed({Value(140.0), Value(130.0), Value(112.0)})}; invoke(t152395, NM(240), SITE(102652), t152396, uint32_t(1)); }); })}; invoke(t152393, NM(245), SITE(102653), t152394, uint32_t(2)); }); });
(void)({ const Value t152397 = P14_68814; ({ const Value t152398[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-4.6)), Value(3.0)}), listed({Value((-3.0)), Value(4.0)})}), listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.6), Value(3.0)}), listed({Value(3.0), Value(4.0)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.6), Value(2.6)})})}), ({ const Value t152399 = K_68811; ({ const Value t152400[] = {G.BLACK11_2230, Value(0.3)}; invoke(t152399, NM(233), SITE(102654), t152400, uint32_t(2)); }); }), Value(0.9)}; invoke(t152397, NM(246), SITE(102655), t152398, uint32_t(3)); }); });
Value Q2_68817 = ({ const Value t152401[] = {K_68811, ({ const Value t152402 = P14_68814; ({ const Value t152403[] = {Value((-1.0))}; invoke(t152402, NM(83), SITE(102656), t152403, uint32_t(1)); }); }), ({ const Value t152404 = P14_68814; ({ const Value t152405[] = {Value(5.2)}; invoke(t152404, NM(241), SITE(102657), t152405, uint32_t(1)); }); }), get(T4_68813, NM(235), SITE(102658)), get(T4_68813, NM(48), SITE(102659))}; call(G.pen5_2238, undefined, t152401, uint32_t(5)); });
(void)({ const Value t152406 = Q2_68817; ({ const Value t152407[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.2), ({ const Value t152408 = T4_68813; ({ const Value t152409[] = {listed({Value(198.0), Value(84.0), Value(62.0)})}; invoke(t152408, NM(240), SITE(102660), t152409, uint32_t(1)); }); })}; invoke(t152406, NM(82), SITE(102661), t152407, uint32_t(5)); }); });
(void)({ const Value t152410 = Q2_68817; ({ const Value t152411[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.7), ({ const Value t152412[] = {K_68811, Value(0.05), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t152412, uint32_t(3)); })}; invoke(t152410, NM(82), SITE(102662), t152411, uint32_t(5)); }); });
(void)({ const Value t152413 = Q2_68817; ({ const Value t152414[] = {listed({listed({Value((-3.4)), Value(2.7)}), listed({Value((-2.4)), Value(2.1), Value((-1.6)), Value(3.9)}), listed({Value(1.6), Value(3.9)}), listed({Value(2.4), Value(2.1), Value(3.4), Value(2.7)}), listed({Value(2.4), Value(1.9)}), listed({Value((-2.4)), Value(1.9)})}), ({ const Value t152415 = T4_68813; ({ const Value t152416[] = {listed({Value(198.0), Value(144.0), Value(62.0)})}; invoke(t152415, NM(240), SITE(102663), t152416, uint32_t(1)); }); })}; invoke(t152413, NM(481), SITE(102664), t152414, uint32_t(2)); }); });
(void)({ const Value t152417[] = {K_68811, Q2_68817, listed({listed({Value((-2.9)), Value(1.6)}), listed({Value(2.9), Value(1.6)})}), get(G.NEON3_2233, NM(1095), SITE(102665)), Value(1.0), Value(1.6)}; call(G.lampRow_2289, undefined, t152417, uint32_t(6)); });
(void)({ const Value t152418 = Q2_68817; ({ const Value t152419[] = {listed({listed({listed({Value((-2.9)), Value(1.8)}), listed({Value((-2.9)), Value(2.5)})}), listed({listed({Value(2.9), Value(1.8)}), listed({Value(2.9), Value(2.5)})})}), get(T4_68813, NM(48), SITE(102666)), Value(0.8)}; invoke(t152418, NM(246), SITE(102667), t152419, uint32_t(3)); }); });
for (Walk t152420(listed({Value((-2.9)), Value(2.9)})); t152420.next();) { Value d_68818 = t152420.now();
(void)({ const Value t152421 = Q2_68817; ({ const Value t152422[] = {d_68818, Value(1.6), Value(0.24), ({ const Value t152423 = T4_68813; ({ const Value t152424[] = {listed({Value(196.0), Value(58.0), Value(48.0)})}; invoke(t152423, NM(240), SITE(102668), t152424, uint32_t(1)); }); })}; invoke(t152421, NM(231), SITE(102669), t152422, uint32_t(4)); }); });
}
{ double e_68819 = 0.0;
for (; (e_68819 < 4.0); (e_68819 = (e_68819 + 1.0))) {
{
Value u_68820 = ({ Value t152426 = get(K_68811, NM(123), SITE(102670)); f58(t152426, 0.16, e_68819, Value(4.0), undefined); });
(void)({ Value t152435 = ({ const Value t152427 = Q2_68817; ({ const Value t152428[] = {Value((0.6 + (std::sin(({ double t152429 = (num(u_68820) * 7.0); (t152429 + e_68819); })) * 0.4)))}; invoke(t152427, NM(83), SITE(102671), t152428, uint32_t(1)); }); }); Value t152436 = ({ const Value t152430 = Q2_68817; ({ const Value t152431[] = {Value((0.8 + (num(u_68820) * 5.0)))}; invoke(t152430, NM(241), SITE(102672), t152431, uint32_t(1)); }); }); double t152437 = ({ double t152432 = (0.12 + (num(u_68820) * 0.6)); (t152432 * num(get(T4_68813, NM(235), SITE(102673)))); }); Value t152438 = ({ const Value t152433 = K_68811; ({ const Value t152434[] = {get(get(K_68811, NM(171), SITE(102674)), NM(274), SITE(102675)), G.WHITE12_2228, Value(0.3)}; invoke(t152433, NM(234), SITE(102676), t152434, uint32_t(3)); }); }); double t152439 = (0.38 * (1.0 - num(u_68820))); f66(c2_68816, t152435, t152436, t152437, t152438, Value(t152439), Value(e_68819)); });
}
} }
(void)({ const Value t152440 = P14_68814; ({ const Value t152441[] = {({ const Value t152442[] = {get(i_68812, NM(106), SITE(102677)), Value((-6.4)), Value(4.2), Value(2.6), Value(1.6), Value(13.0), Value(0.3)}; call(G.blob2_2252, undefined, t152442, uint32_t(7)); }), ({ const Value t152443 = T4_68813; ({ const Value t152444[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t152443, NM(240), SITE(102678), t152444, uint32_t(1)); }); })}; invoke(t152440, NM(245), SITE(102679), t152441, uint32_t(2)); }); });
(void)({ const Value t152445 = P14_68814; ({ const Value t152446[] = {({ const Value t152447[] = {add(get(i_68812, NM(106), SITE(102680)), Value(1.0)), Value(5.4), Value(5.4), Value(2.2), Value(1.4), Value(13.0), Value(0.3)}; call(G.blob2_2252, undefined, t152447, uint32_t(7)); }), ({ const Value t152448 = T4_68813; ({ const Value t152449[] = {listed({Value(93.0), Value(110.0), Value(69.0)})}; invoke(t152448, NM(240), SITE(102681), t152449, uint32_t(1)); }); })}; invoke(t152445, NM(245), SITE(102682), t152446, uint32_t(2)); }); });
(void)({ r_68815; undefined; });
return undefined;
}
// kmstone 74610
Value w11254(const Call& c) { Globals& G = *now_; (void)c;     Value K_69035 = c[0]; Value q2_69036 = c[1]; Value T4_69037 = c[2]; 
const Value t153135 = T4_69037; needObject(t153135); Value m3_69038 = get(t153135, NM(235), SITE(103124)); Value P14_69039 = ({ const Value t153136[] = {K_69035, get(T4_69037, NM(7), SITE(103125)), get(T4_69037, NM(8), SITE(103126)), m3_69038, get(T4_69037, NM(239), SITE(103127))}; call(G.pen5_2238, undefined, t153136, uint32_t(5)); }); Value f3_69040 = get(T4_69037, NM(161), SITE(103128)); double km_69041 = (1.0 + Jmod(std::fabs(Jround((num(get(q2_69036, NM(77), SITE(103129))) / 1000.0))), 98.0));
(void)({ const Value t153137 = T4_69037; ({ const Value t153138[] = {get(T4_69037, NM(7), SITE(103130)), get(T4_69037, NM(8), SITE(103131)), Value(0.4)}; invoke(t153137, NM(315), SITE(103132), t153138, uint32_t(3)); }); });
(void)({ const double t153139 = 1.0; set(get(K_69035, NM(128), SITE(103133)), NM(162), Value(t153139), SITE(103134)); t153139; });
(void)({ const Value t153140 = P14_69039; ({ const Value t153141[] = {listed({listed({Value((-0.32)), Value(0.0)}), listed({Value((-0.32)), Value(0.72)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.72)}), listed({Value(0.32), Value(0.0)})}), ({ const Value t153142[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; call(f3_69040, undefined, t153142, uint32_t(1)); })}; invoke(t153140, NM(481), SITE(103135), t153141, uint32_t(2)); }); });
(void)({ const Value t153143 = P14_69039; ({ const Value t153144[] = {listed({listed({Value((-0.32)), Value(0.68)}), listed({Value((-0.32)), Value(1.02), Value(0.0), Value(1.02)}), listed({Value(0.32), Value(1.02), Value(0.32), Value(0.68)})}), ({ const Value t153145[] = {listed({Value(190.0), Value(56.0), Value(46.0)})}; call(f3_69040, undefined, t153145, uint32_t(1)); })}; invoke(t153143, NM(481), SITE(103136), t153144, uint32_t(2)); }); });
(void)({ const Value t153146 = P14_69039; ({ const Value t153147[] = {Value(toStr(Value(km_69041))), Value(0.0), Value(0.3), Value(0.32), ({ const Value t153148 = K_69035; ({ const Value t153149[] = {G.BLACK11_2230, Value(0.8)}; invoke(t153148, NM(233), SITE(103137), t153149, uint32_t(2)); }); })}; invoke(t153146, NM(37), SITE(103138), t153147, uint32_t(5)); }); });
if (less(({ const Value t153150 = T4_69037; ({ const Value t153151[] = {Value(1.0)}; invoke(t153150, NM(126), SITE(103139), t153151, uint32_t(1)); }); }), Value(0.5), 0)) {
{ double e_69042 = 0.0;
for (; (e_69042 < 5.0); (e_69042 = (e_69042 + 1.0))) {
{
double a2_69043 = (0.34 + (e_69042 * 0.07)); double h4_69044 = (0.16 + (0.2 * num(({ const Value t153153[] = {get(q2_69036, NM(110), SITE(103140)), Value(e_69042)}; call(G.hash_224, undefined, t153153, uint32_t(2)); })))); double s2_69045 = ((e_69042 - 2.0) * 0.05);
(void)({ const Value t153154 = P14_69039; ({ const Value t153155[] = {listed({listed({Value((a2_69043 - 0.025)), Value(0.0)}), listed({Value((a2_69043 + s2_69045)), Value(h4_69044)}), listed({Value((a2_69043 + 0.025)), Value(0.0)})}), ({ const Value t153156[] = {listed({Value(110.0), Value(131.0), Value(79.0)})}; call(f3_69040, undefined, t153156, uint32_t(1)); }), Value(false)}; invoke(t153154, NM(245), SITE(103141), t153155, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// louvre 75742
Value w11324(const Call& c) { Globals& G = *now_; (void)c;     Value K_69534 = c[0]; Value P14_69535 = c[1]; Value a2_69536 = c[2]; Value b_69537 = c[3]; Value w_69538 = c[4]; Value h4_69539 = c[5]; Value col_69540 = c[6]; Value k_69541 = c[7]; Value big3_69542 = c[8]; 
(void)({ const Value t154368 = P14_69535; ({ const Value t154369[] = {a2_69536, b_69537, w_69538, h4_69539, (less(k_69541, Value(0.5), 0) ? ({ const Value t154370[] = {K_69534, Value((num(k_69541) * 2.0))}; call(G.pane3_2237, undefined, t154370, uint32_t(2)); }) : col_69540)}; invoke(t154368, NM(82), SITE(103993), t154369, uint32_t(5)); }); });
if (less(k_69541, Value(0.5), 0)) {
{
(void)({ const Value t154371 = P14_69535; ({ const Value t154372[] = {Value((num(a2_69536) - (num(w_69538) * 0.42))), b_69537, Value((num(w_69538) * 0.42)), h4_69539, col_69540}; invoke(t154371, NM(82), SITE(103994), t154372, uint32_t(5)); }); });
(void)({ const Value t154373 = P14_69535; ({ const Value t154374[] = {add(a2_69536, w_69538), b_69537, Value((num(w_69538) * 0.42)), h4_69539, col_69540}; invoke(t154373, NM(82), SITE(103995), t154374, uint32_t(5)); }); });
}
}
if (truthy(big3_69542)) {
{
Value l_69543 = Value(array());
{ double e_69544 = 1.0;
for (; (e_69544 < 6.0); (e_69544 = (e_69544 + 1.0))) {
(void)({ const Value t154376 = l_69543; ({ const Value t154377[] = {listed({listed({add(a2_69536, Value((less(k_69541, Value(0.5), 0) ? ((-num(w_69538)) * 0.42) : 0.0))), add(b_69537, Value(((num(h4_69539) * e_69544) / 6.0)))}), listed({add(a2_69536, (less(k_69541, Value(0.5), 0) ? Value(0.0) : w_69538)), add(b_69537, Value(((num(h4_69539) * e_69544) / 6.0)))})})}; invoke(t154376, NM(2), SITE(103996), t154377, uint32_t(1)); }); });
} }
if (less(k_69541, Value(0.5), 0)) {
{ double e_69545 = 1.0;
for (; (e_69545 < 6.0); (e_69545 = (e_69545 + 1.0))) {
(void)({ const Value t154379 = l_69543; ({ const Value t154380[] = {listed({listed({add(a2_69536, w_69538), add(b_69537, Value(((num(h4_69539) * e_69545) / 6.0)))}), listed({add(a2_69536, Value((num(w_69538) * 1.42))), add(b_69537, Value(((num(h4_69539) * e_69545) / 6.0)))})})}; invoke(t154379, NM(2), SITE(103997), t154380, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t154381 = l_69543; ({ const Value t154382[] = {listed({listed({add(a2_69536, Value((num(w_69538) / 2.0))), b_69537}), listed({add(a2_69536, Value((num(w_69538) / 2.0))), add(b_69537, h4_69539)})})}; invoke(t154381, NM(2), SITE(103998), t154382, uint32_t(1)); }); });
}
(void)({ const Value t154383 = P14_69535; ({ const Value t154384[] = {l_69543, ({ const Value t154385[] = {K_69534, Value(0.26)}; call(G.shade5_2310, undefined, t154385, uint32_t(2)); }), Value(0.6)}; invoke(t154383, NM(246), SITE(103999), t154384, uint32_t(3)); }); });
}
}
return undefined;
}
// function 76195
Value w11335(const Call& c) { (void)c;     const Value t154739 = listOf(c[0]); Value a2_69637 = element(t154739, 0.0); 
return listed({listed({a2_69637, Value(0.9)}), listed({a2_69637, Value(2.3)})});
}
// function 77211
Value w11429(const Call& c) { Globals& G = *now_; (void)c;   const Value far7_70379 = c.fn->held_()[0]; const Value high4_70378 = c.fn->held_()[1];  Value X_70380 = c[0]; Value z_70381 = c[1]; Value base10_70382 = c[2]; Value k_70383 = c[3]; Value sd_70384 = c[4]; 
Value shore5_70385 = ({ const Value t156891[] = {sd_70384, X_70380}; call(G.SHORE_2243, undefined, t156891, uint32_t(2)); }); Value n3_70386 = ({ const Value t156892[] = {sd_70384, k_70383, X_70380, z_70381}; call(G.roll_2354, undefined, t156892, uint32_t(4)); });
if (less(z_70381, shore5_70385, 0)) {
return ({ Value t156897 = ({ const Value t156893[] = {Value((num(base10_70382) - 0.6)), ({ const Value t156894[] = {Value(Jmax(2.2, (num(base10_70382) - 3.4))), Value(0.9), ({ const Value t156895[] = {z_70381, Value(58.0), shore5_70385}; call(G.ease_223, undefined, t156895, uint32_t(3)); })}; call(G.mix3_221, undefined, t156894, uint32_t(3)); }), ({ const Value t156896[] = {z_70381, Value(40.0), Value(57.0)}; call(G.ease_223, undefined, t156896, uint32_t(3)); })}; call(G.mix3_221, undefined, t156893, uint32_t(3)); }); add(t156897, Value((0.2 * num(n3_70386)))); });
}
double c2_70387 = (less(z_70381, far7_70379, 1) ? (num(({ const Value t156898[] = {sd_70384, add(k_70383, Value(200.0)), Value((num(X_70380) / ((num(z_70381) * 0.4) + 900.0)))}; call(G.noise_225, undefined, t156898, uint32_t(3)); })) - 0.22) : (-1.0));
return Value(((c2_70387 > 0.0) ? ({ double t156901 = ((1.0 - std::exp(((-c2_70387) * 3.0))) * num(add(high4_70378, Value(((num(z_70381) * num(high4_70378)) * 0.0003))))); (t156901 * ({ double t156900 = (0.55 + (0.5 * num(({ const Value t156899[] = {sd_70384, add(k_70383, Value(60.0)), Value((num(X_70380) / ((num(z_70381) * 0.1) + 300.0)))}; call(G.ridge4_2355, undefined, t156899, uint32_t(3)); })))); (t156900 + (0.3 * num(n3_70386))); })); }) : (-8.0)));
}
// u 77740
double f11448(double y_70509) { 
return (2.7 - (0.06 * y_70509));
}
// ksar 77949
Value w11470(const Call& c) { Globals& G = *now_; (void)c;     Value K_70657 = c[0]; Value i_70658 = c[1]; Value T4_70659 = c[2]; 
const Value t157637 = T4_70659; needObject(t157637); Value r_70660 = get(t157637, NM(126), SITE(105923)); Value P14_70661 = ({ const Value t157638[] = {K_70657, T4_70659, ({ const Value t157639[] = {T4_70659}; call(G.flip_2350, undefined, t157639, uint32_t(1)); }), Value(2.0)}; call(G.P02_2347, undefined, t157638, uint32_t(4)); }); Value base10_70662 = ({ Value t157641 = G.MUD_2364; element(t157641, double(i32((num(({ const Value t157640[] = {Value(2.0)}; call(r_70660, undefined, t157640, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); bool big3_70663 = less(get(T4_70659, NM(235), SITE(105924)), Value(2.4), 1);
for (Walk t157642(listed({Value((-38.0)), Value((-31.0)), Value(34.0), Value(41.0)})); t157642.next();) { Value a2_70664 = t157642.now();
(void)({ Value t157645 = ({ Value t157643 = get(i_70658, NM(77), SITE(105925)); add(t157643, Value((num(get(P14_70661, NM(114), SITE(105926))) * num(a2_70664)))); }); Value t157646 = add(get(i_70658, NM(108), SITE(105927)), Value(2.0)); double t157647 = (9.0 + (3.0 * num(({ const Value t157644[] = {add(a2_70664, Value(70.0))}; call(r_70660, undefined, t157644, uint32_t(1)); })))); double t157648 = double(i32(num(a2_70664)) & i32(7.0)); f2606(K_70657, TX(8095), t157645, t157646, Value(t157647), Value(t157648), get(T4_70659, NM(240), SITE(105928)), undefined, undefined); });
}
{ Box* y_70665 = box(Value(3.0));
for (bool t157649 = false;; t157649 = true) { if (t157649) { y_70665 = box(y_70665->v); (y_70665->v = Value((num(y_70665->v) - 1.0)));
 } if (!less(y_70665->v, Value(0.0), 3)) break;
{ Box* e_70666 = box(Value(0.0));
for (bool t157650 = false;; t157650 = true) { if (t157650) { e_70666 = box(e_70666->v); (e_70666->v = Value((num(e_70666->v) + 1.0)));
 } if (!({ Value t157651 = e_70666->v; less(t157651, Value((9.0 - num(y_70665->v))), 0); })) break;
{
double a2_70668 = ({ double t157654 = ({ double t157653 = ({ Value t157652 = e_70666->v; (num(t157652) - ((8.0 - num(y_70665->v)) / 2.0)); }); (t157653 * (7.4 - (0.3 * num(y_70665->v)))); }); (t157654 + (1.4 * num(f11471(1.0, i_70658, y_70665, e_70666)))); }); double w_70669 = (5.0 + (3.0 * num(f11471(2.0, i_70658, y_70665, e_70666)))); double b_70670 = (num(y_70665->v) * 3.0); bool tower6_70671 = less(f11471(3.0, i_70658, y_70665, e_70666), Value(0.3), 0); double h4_70672 = (tower6_70671 ? (9.0 + (4.0 * num(f11471(4.0, i_70658, y_70665, e_70666)))) : (4.6 + (3.0 * num(f11471(4.0, i_70658, y_70665, e_70666))))); Value col_70673 = ({ const Value t157655 = T4_70659; ({ const Value t157656[] = {({ const Value t157657 = K_70657; ({ const Value t157658[] = {base10_70662, listed({Value(232.0), Value(180.0), Value(130.0)}), Value((0.3 * num(f11471(5.0, i_70658, y_70665, e_70666))))}; invoke(t157657, NM(234), SITE(105929), t157658, uint32_t(3)); }); })}; invoke(t157655, NM(240), SITE(105930), t157656, uint32_t(1)); }); }); double ww_70674 = (tower6_70671 ? 4.4 : w_70669); double t_70675 = (ww_70674 * 0.1);
(void)({ const Value t157659 = P14_70661; ({ const Value t157660[] = {listed({listed({Value(((a2_70668 - (ww_70674 / 2.0)) - t_70675)), Value((b_70670 - 1.0))}), listed({Value(((a2_70668 - (ww_70674 / 2.0)) + t_70675)), Value((b_70670 + h4_70672))}), listed({Value(((a2_70668 + (ww_70674 / 2.0)) - t_70675)), Value((b_70670 + h4_70672))}), listed({Value(((a2_70668 + (ww_70674 / 2.0)) + t_70675)), Value((b_70670 - 1.0))})}), col_70673}; invoke(t157659, NM(245), SITE(105931), t157660, uint32_t(2)); }); });
if (tower6_70671) {
{
for (Walk t157661(listed({Value((-1.0)), Value(1.0)})); t157661.next();) { Value d_70677 = t157661.now();
(void)({ const Value t157662 = P14_70661; ({ const Value t157663[] = {listed({listed({Value((a2_70668 + (num(d_70677) * ((ww_70674 / 2.0) - t_70675)))), Value((b_70670 + h4_70672))}), listed({Value((a2_70668 + (num(d_70677) * ((ww_70674 / 2.0) - t_70675)))), Value(((b_70670 + h4_70672) + 1.3))}), listed({Value((a2_70668 + (num(d_70677) * (((ww_70674 / 2.0) - t_70675) - 0.5)))), Value(((b_70670 + h4_70672) + 0.9))}), listed({Value((a2_70668 + (num(d_70677) * (((ww_70674 / 2.0) - t_70675) - 0.9)))), Value((b_70670 + h4_70672))})}), col_70673}; invoke(t157662, NM(245), SITE(105932), t157663, uint32_t(2)); }); });
}
if (big3_70663) {
{
Value l_70678 = Value(array());
{ double k_70679 = 0.0;
for (; (k_70679 < 4.0); (k_70679 = (k_70679 + 1.0))) {
(void)({ const Value t157665 = l_70678; ({ const Value t157666[] = {listed({listed({Value(((a2_70668 - (ww_70674 * 0.28)) + ((k_70679 * ww_70674) * 0.19))), Value(((b_70670 + h4_70672) - 1.0))}), listed({Value(((a2_70668 - (ww_70674 * 0.28)) + ((k_70679 * ww_70674) * 0.19))), Value(((b_70670 + h4_70672) - 2.4))})})}; invoke(t157665, NM(2), SITE(105933), t157666, uint32_t(1)); }); });
} }
(void)({ const Value t157667 = P14_70661; ({ const Value t157668[] = {l_70678, ({ const Value t157669[] = {K_70657, Value(0.34)}; call(G.shade6_2349, undefined, t157669, uint32_t(2)); }), Value(Jmax(1.0, (0.22 * num(get(T4_70659, NM(235), SITE(105934))))))}; invoke(t157667, NM(246), SITE(105935), t157668, uint32_t(3)); }); });
(void)({ const Value t157670 = P14_70661; ({ const Value t157671[] = {listed({listed({listed({Value((a2_70668 - (ww_70674 * 0.36))), Value(((b_70670 + h4_70672) - 0.5))}), listed({Value((a2_70668 + (ww_70674 * 0.36))), Value(((b_70670 + h4_70672) - 0.5))})}), listed({listed({Value((a2_70668 - (ww_70674 * 0.36))), Value(((b_70670 + h4_70672) - 2.9))}), listed({Value((a2_70668 + (ww_70674 * 0.36))), Value(((b_70670 + h4_70672) - 2.9))})})}), ({ const Value t157672[] = {K_70657, Value(0.22)}; call(G.shade6_2349, undefined, t157672, uint32_t(2)); }), Value(0.8)}; invoke(t157670, NM(246), SITE(105936), t157671, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t157673 = P14_70661; ({ const Value t157674[] = {Value((a2_70668 - 0.3)), Value((b_70670 + (h4_70672 * 0.5))), Value(0.6), Value(0.8), ({ const Value t157675[] = {K_70657, f11471(6.0, i_70658, y_70665, e_70666), G.OIL_2346}; call(G.pane3_2237, undefined, t157675, uint32_t(3)); })}; invoke(t157673, NM(82), SITE(105937), t157674, uint32_t(5)); }); });
if (less(f11471(7.0, i_70658, y_70665, e_70666), Value(0.5), 0)) {
(void)({ const Value t157676 = P14_70661; ({ const Value t157677[] = {Value((a2_70668 + (ww_70674 * 0.2))), Value((b_70670 + (h4_70672 * 0.62))), Value(0.5), Value(0.6), ({ const Value t157678[] = {K_70657, f11471(8.0, i_70658, y_70665, e_70666), G.OIL_2346}; call(G.pane3_2237, undefined, t157678, uint32_t(3)); })}; invoke(t157676, NM(82), SITE(105938), t157677, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t157679 = P14_70661; ({ const Value t157680[] = {listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value((-36.6)), Value(2.6)}), listed({Value(36.6), Value(2.6)}), listed({Value(37.0), Value((-1.0))})}), ({ const Value t157681 = T4_70659; ({ const Value t157682[] = {base10_70662}; invoke(t157681, NM(240), SITE(105939), t157682, uint32_t(1)); }); })}; invoke(t157679, NM(245), SITE(105940), t157680, uint32_t(2)); }); });
(void)({ const Value t157683 = P14_70661; ({ const Value t157684[] = {listed({listed({Value((-1.4)), Value((-1.0))}), listed({Value((-1.4)), Value(1.2)}), listed({Value((-1.8)), Value(2.4), Value(0.0), Value(2.7)}), listed({Value(1.8), Value(2.4), Value(1.4), Value(1.2)}), listed({Value(1.4), Value((-1.0))})}), ({ const Value t157685[] = {K_70657, Value(0.55)}; call(G.shade6_2349, undefined, t157685, uint32_t(2)); })}; invoke(t157683, NM(481), SITE(105941), t157684, uint32_t(2)); }); });
if (less(get(get(K_70657, NM(171), SITE(105942)), NM(203), SITE(105943)), Value(0.01), 1)) {
(void)({ const Value t157686[] = {K_70657, P14_70661, listed({listed({Value((-2.2)), Value(2.2)}), listed({Value(2.2), Value(2.2)})}), G.OIL_2346, Value(1.0), Value(2.6)}; call(G.lampRow_2289, undefined, t157686, uint32_t(6)); });
}
return undefined;
}
// function 78322
Value w11505(const Call& c) { (void)c;     Value a2_70935 = c[0]; 
return listed({listed({a2_70935, Value(0.0)}), listed({a2_70935, Value(2.5)})});
}
// snowline 79820
Value w11603(const Call& c) { Globals& G = *now_; (void)c;     Value d_71323 = c[0]; 
return Value(((less(d_71323, Value(150.0), 1) && less(d_71323, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t159329[] = {Value(std::fabs((num(d_71323) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_223, undefined, t159329, uint32_t(3)); })))) : 9000.0));
}
// function 80268
Value w11659(const Call& c) { (void)c;   const Value f3_71484 = c.fn->held_()[0];  Value S37_71485 = c[0]; 
(void)({ const bool t159816 = true; set(S37_71485, NM(3026), Value(t159816), SITE(107214)); t159816; });
(void)({ const Value t159817[] = {S37_71485}; call(f3_71484, undefined, t159817, uint32_t(1)); });
return undefined;
}
// N3 80441
Value w11686(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71599 = c[0]; Value k_71600 = c[1]; Value X_71601 = c[2]; Value a2_71602 = c[3]; Value b_71603 = c[4]; Value c2_71604 = c[5]; 
return Value(({ double t160142 = ({ double t160140 = (num(({ const Value t160138[] = {sd_71599, k_71600, Value((num(X_71601) / num(a2_71602)))}; call(G.noise_225, undefined, t160138, uint32_t(3)); })) * 0.6); (t160140 + (num(({ const Value t160139[] = {sd_71599, add(k_71600, Value(40.0)), Value((num(X_71601) / num(b_71603)))}; call(G.noise_225, undefined, t160139, uint32_t(3)); })) * 0.27)); }); (t160142 + (num(({ const Value t160141[] = {sd_71599, add(k_71600, Value(80.0)), Value((num(X_71601) / num(c2_71604)))}; call(G.noise_225, undefined, t160141, uint32_t(3)); })) * 0.13)); }));
}
// baldcypress 81404
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71805 = c[0]; 
Value bark2_71806 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_71807 = listed({bark2_71806});
{ double i_71809 = 0.0;
for (; (i_71809 < 9.0); (i_71809 = (i_71809 + 1.0))) {
{
double y_71810 = (0.42 + ((0.5 * i_71809) / 8.0)); double d_71811 = (truthy(double(i32(i_71809) & i32(1.0))) ? 1.0 : (-1.0)); double w_71812 = ({ double t160393 = (0.17 - ((0.1 * i_71809) / 8.0)); (t160393 * (0.6 + (0.6 * num(({ const Value t160392[] = {s2_71805, Value(i_71809)}; call(G.hash_224, undefined, t160392, uint32_t(2)); }))))); });
(void)({ const Value t160394 = m3_71807; ({ const Value t160395[] = {({ const Value t160396[] = {Value(0.0), Value((y_71810 - 0.02)), Value((d_71811 * w_71812)), Value((y_71810 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_2249, undefined, t160396, uint32_t(6)); })}; invoke(t160394, NM(2), SITE(107523), t160395, uint32_t(1)); }); });
(void)({ const Value t160397 = m3_71807; ({ const Value t160398[] = {({ const Value t160399[] = {Value(({ double t160400 = (num(s2_71805) * 9.0); (t160400 + i_71809); })), Value(((d_71811 * w_71812) * 0.8)), Value((y_71810 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_2252, undefined, t160399, uint32_t(7)); })}; invoke(t160397, NM(2), SITE(107524), t160398, uint32_t(1)); }); });
if (less(({ const Value t160401[] = {s2_71805, Value(i_71809), Value(4.0)}; call(G.hash_224, undefined, t160401, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t160402 = m3_71807; ({ const Value t160403[] = {listed({listed({Value((((d_71811 * w_71812) * 0.7) - 0.01)), Value((y_71810 + 0.01))}), listed({Value(((d_71811 * w_71812) * 0.7)), Value((y_71810 - 0.1))}), listed({Value((((d_71811 * w_71812) * 0.7) + 0.01)), Value((y_71810 + 0.01))})})}; invoke(t160402, NM(2), SITE(107525), t160403, uint32_t(1)); }); });
}
}
} }
for (Walk t160404(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t160404.next();) { Value x_71813 = t160404.now();
(void)({ const Value t160405 = m3_71807; ({ const Value t160406[] = {listed({listed({Value((num(x_71813) - 0.012)), Value(0.0)}), listed({Value((num(x_71813) - 0.004)), Value(0.05)}), listed({add(x_71813, Value(0.005)), Value(0.05)}), listed({add(x_71813, Value(0.012)), Value(0.0)})})}; invoke(t160405, NM(2), SITE(107526), t160406, uint32_t(1)); }); });
}
Value g_71808 = ({ const Value t160407[] = {m3_71807}; call(G.many3_2248, undefined, t160407, uint32_t(1)); });
(void)({ const Value t160408 = bark2_71806; set(g_71808, NM(209), t160408, SITE(107527)); t160408; });
(void)({ const double t160409 = 14.0; set(g_71808, NM(1417), Value(t160409), SITE(107528)); t160409; });
(void)({ const Value t160410 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_71808, NM(337), t160410, SITE(107529)); t160410; });
return g_71808;
}
// function 84714
Value w11984(const Call& c) { (void)c;     Value __73429 = c[0]; Value e_73430 = c[1]; 
return listed({Value(((-36.0) + (num(e_73430) * 9.0))), Value(3.6)});
}
// pirateship 85112
Value w12028(const Call& c) { Globals& G = *now_; (void)c;     Value K_73730 = c[0]; Value i_73731 = c[1]; Value T4_73732 = c[2]; 
const Value t166191 = T4_73732; needObject(t166191); Value mat5_73733 = get(t166191, NM(240), SITE(110921)); Value r_73734 = get(t166191, NM(126), SITE(110922)); const Value t166195 = listOf(({ const Value t166192[] = {({ Value t166194 = get(K_73730, NM(123), SITE(110923)); add(t166194, Value((num(({ const Value t166193[] = {Value(1.0)}; call(r_73734, undefined, t166193, uint32_t(1)); })) * 200.0))); }), Value(1.0), Value(90.0)}; call(G.turn_2509, undefined, t166192, uint32_t(3)); })); Value u_73735 = element(t166195, 0.0); Value dir_73736 = element(t166195, 1.0); Value P14_73737 = ({ const Value t166196[] = {K_73730, ({ const Value t166197 = K_73730; ({ const Value t166198[] = {add(get(i_73731, NM(77), SITE(110924)), u_73735), get(i_73731, NM(108), SITE(110925))}; invoke(t166197, NM(296), SITE(110926), t166198, uint32_t(2)); }); }), ({ const Value t166199 = K_73730; ({ const Value t166200[] = {Value((0.15 * std::sin((num(get(K_73730, NM(123), SITE(110927))) * 0.6)))), get(i_73731, NM(108), SITE(110928))}; invoke(t166199, NM(297), SITE(110929), t166200, uint32_t(2)); }); }), get(T4_73732, NM(235), SITE(110930)), get(T4_73732, NM(48), SITE(110931)), dir_73736}; call(G.pen5_2238, undefined, t166196, uint32_t(6)); }); Value h4_73738 = ({ const Value t166201[] = {listed({Value(96.0), Value(66.0), Value(50.0)})}; call(mat5_73733, undefined, t166201, uint32_t(1)); }); Value g_73739 = ({ const Value t166202[] = {listed({Value(206.0), Value(160.0), Value(76.0)})}; call(mat5_73733, undefined, t166202, uint32_t(1)); });
(void)({ const Value t166203 = P14_73737; ({ const Value t166204[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-21.0)), Value(9.0)}), listed({Value((-13.0)), Value(8.4)}), listed({Value((-12.0)), Value(5.4)}), listed({Value(10.0), Value(5.4)}), listed({Value(11.0), Value(7.4)}), listed({Value(18.0), Value(7.8)}), listed({Value(14.0), Value(3.0), Value(13.0), Value(0.0)})}), h4_73738}; invoke(t166203, NM(481), SITE(110932), t166204, uint32_t(2)); }); });
(void)({ const Value t166205 = P14_73737; ({ const Value t166206[] = {listed({listed({listed({Value((-19.0)), Value(6.6)}), listed({Value((-12.0)), Value(6.0)})}), listed({listed({Value((-15.0)), Value(3.4)}), listed({Value(14.0), Value(3.4)})}), listed({listed({Value(17.0), Value(7.4)}), listed({Value(27.0), Value(11.0)})})}), g_73739, Value(Jmax(1.2, (0.5 * num(get(P14_73737, NM(235), SITE(110933))))))}; invoke(t166205, NM(246), SITE(110934), t166206, uint32_t(3)); }); });
{ double e_73740 = 0.0;
for (; (e_73740 < 7.0); (e_73740 = (e_73740 + 1.0))) {
(void)({ const Value t166208 = P14_73737; ({ const Value t166209[] = {Value(((-10.0) + (e_73740 * 3.1))), Value(3.9), Value(1.1), Value(1.0), ({ const Value t166210[] = {listed({Value(52.0), Value(44.0), Value(40.0)})}; call(mat5_73733, undefined, t166210, uint32_t(1)); })}; invoke(t166208, NM(82), SITE(110935), t166209, uint32_t(5)); }); });
} }
for (Walk t166211(listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})})); t166211.next();) { const Value t166212 = listOf(t166211.now()); Value x_73741 = element(t166212, 0.0); Value H6_73742 = element(t166212, 1.0);
{
(void)({ const Value t166213 = P14_73737; ({ const Value t166214[] = {listed({listed({listed({x_73741, Value(5.0)}), listed({x_73741, H6_73742})})}), h4_73738, Value(Jmax(1.4, (0.5 * num(get(P14_73737, NM(235), SITE(110936))))))}; invoke(t166213, NM(246), SITE(110937), t166214, uint32_t(3)); }); });
for (Walk t166215(listed({Value(0.42), Value(0.7)})); t166215.next();) { Value y_73744 = t166215.now();
{
double w_73745 = (less(y_73744, Value(0.5), 0) ? 5.6 : 4.0);
(void)({ const Value t166216 = P14_73737; ({ const Value t166217[] = {listed({listed({Value((num(x_73741) - w_73745)), Value((num(H6_73742) * num(y_73744)))}), listed({Value((num(x_73741) - (w_73745 * 0.8))), Value((num(H6_73742) * num(add(y_73744, Value(0.22)))))}), listed({add(x_73741, Value((w_73745 * 0.8))), Value((num(H6_73742) * num(add(y_73744, Value(0.22)))))}), listed({add(x_73741, Value(w_73745)), Value((num(H6_73742) * num(y_73744)))}), listed({add(x_73741, Value(0.8)), Value(((num(H6_73742) * num(y_73744)) - 1.4)), Value((num(x_73741) - w_73745)), Value((num(H6_73742) * num(y_73744)))})}), ({ const Value t166218[] = {listed({Value(232.0), Value(222.0), Value(198.0)})}; call(mat5_73733, undefined, t166218, uint32_t(1)); })}; invoke(t166216, NM(481), SITE(110938), t166217, uint32_t(2)); }); });
}
}
double s2_73743 = (0.5 * std::sin(num(add(Value((num(get(K_73730, NM(123), SITE(110939))) * 2.0)), x_73741))));
(void)({ const Value t166219 = P14_73737; ({ const Value t166220[] = {listed({listed({x_73741, add(H6_73742, Value(2.0))}), listed({Value((num(x_73741) - 3.6)), add(add(H6_73742, Value(1.6)), Value(s2_73743))}), listed({Value((num(x_73741) - 3.6)), add(add(H6_73742, Value(0.2)), Value(s2_73743))}), listed({x_73741, H6_73742})}), ({ const Value t166221[] = {(less(x_73741, Value((-5.0)), 0) ? listed({Value(186.0), Value(58.0), Value(52.0)}) : listed({Value(40.0), Value(38.0), Value(42.0)}))}; call(mat5_73733, undefined, t166221, uint32_t(1)); })}; invoke(t166219, NM(245), SITE(110940), t166220, uint32_t(2)); }); });
}
}
(void)({ const Value t166222 = P14_73737; ({ const Value t166223[] = {listed({listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-1.0)), Value(27.0)})}), listed({listed({Value((-1.0)), Value(27.0)}), listed({Value(9.0), Value(23.0)})}), listed({listed({Value(9.0), Value(23.0)}), listed({Value(27.0), Value(11.0)})}), listed({listed({Value((-11.0)), Value(21.0)}), listed({Value((-20.0)), Value(9.0)})})}), ({ const Value t166224[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_73733, undefined, t166224, uint32_t(1)); }), Value(0.9)}; invoke(t166222, NM(246), SITE(110941), t166223, uint32_t(3)); }); });
{ double e_73746 = 0.0;
for (; (e_73746 < 30.0); (e_73746 = (e_73746 + 1.0))) {
{
double x_73747 = ((-9.0) + (e_73746 * 0.9)); double y_73748 = (23.6 - (Jmod(e_73746, 9.0) * 0.3));
(void)({ const Value t166226 = P14_73737; ({ const Value t166227[] = {listed({listed({Value(x_73747), Value(y_73748)}), listed({Value((x_73747 + 0.3)), Value((y_73748 - 0.9))}), listed({Value((x_73747 + 0.6)), Value(y_73748)})}), ({ const Value t166228[] = {({ Value t166229 = G.LOUD_2574; element(t166229, Jmod(e_73746, 8.0)); })}; call(mat5_73733, undefined, t166228, uint32_t(1)); }), Value(false)}; invoke(t166226, NM(245), SITE(110942), t166227, uint32_t(3)); }); });
}
} }
{ double e_73749 = 0.0;
for (; (e_73749 < 6.0); (e_73749 = (e_73749 + 1.0))) {
(void)({ const Value t166231[] = {K_73730, P14_73737, Value(((-9.0) + (e_73749 * 3.4))), Value(5.4), ({ const Value t166232[] = {({ Value t166234 = G.LOUD_2574; element(t166234, Jmod(num(({ double t166233 = e_73749; add(Value(t166233), get(i_73731, NM(106), SITE(110943))); })), 8.0)); })}; call(mat5_73733, undefined, t166232, uint32_t(1)); }), ({ const Value t166235[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_73733, undefined, t166235, uint32_t(1)); }), Value(0.0)}; call(G.body_2550, undefined, t166231, uint32_t(7)); });
} }
{ double e_73750 = 0.0;
for (; (e_73750 < 5.0); (e_73750 = (e_73750 + 1.0))) {
{
double z_73751 = ({ Value t166237 = add(get(i_73731, NM(108), SITE(110944)), Value(20.0)); (num(t166237) - (e_73750 * 12.0)); }); double X_73752 = ({ double t166239 = (num(({ Value t166238 = get(i_73731, NM(77), SITE(110945)); add(t166238, Value((num(u_73735) * 0.8))); })) - 50.0); (t166239 + (e_73750 * 26.0)); }); Value Q2_73753 = ({ const Value t166240[] = {K_73730, ({ const Value t166241 = K_73730; ({ const Value t166242[] = {Value(X_73752), Value(z_73751)}; invoke(t166241, NM(296), SITE(110946), t166242, uint32_t(2)); }); }), ({ const Value t166243 = K_73730; ({ const Value t166244[] = {Value(0.0), Value(z_73751)}; invoke(t166243, NM(297), SITE(110947), t166244, uint32_t(2)); }); }), Value(({ Value t166245 = get(K_73730, NM(181), SITE(110948)); (num(t166245) / num(add(Value(z_73751), get(K_73730, NM(285), SITE(110949))))); })), get(T4_73732, NM(48), SITE(110950)), dir_73736}; call(G.pen5_2238, undefined, t166240, uint32_t(6)); });
(void)({ const Value t166246[] = {K_73730, Q2_73753, Value(0.0), Value(6.4), ({ const Value t166247[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_73733, undefined, t166247, uint32_t(1)); }), made(SHAPE(489), {Value(0.9)})}; call(G.boat2_2463, undefined, t166246, uint32_t(6)); });
(void)({ const Value t166248[] = {K_73730, Q2_73753, Value((-0.6)), Value(0.9), ({ const Value t166249[] = {({ Value t166250 = G.SHADE_2472; element(t166250, e_73750); })}; call(mat5_73733, undefined, t166249, uint32_t(1)); }), ({ const Value t166251[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73733, undefined, t166251, uint32_t(1)); })}; call(G.body_2550, undefined, t166248, uint32_t(6)); });
(void)({ const Value t166252 = Q2_73753; ({ const Value t166253[] = {listed({listed({listed({Value((-2.0)), Value(1.0)}), listed({Value((-2.0)), Value(3.4)})})}), ({ const Value t166254[] = {listed({Value(200.0), Value(200.0), Value(196.0)})}; call(mat5_73733, undefined, t166254, uint32_t(1)); }), Value(0.9)}; invoke(t166252, NM(246), SITE(110951), t166253, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t166255[] = {K_73730}; call(G.day13_2545, undefined, t166255, uint32_t(1)); }))) {
{
double t_73754 = Jmod(num(({ Value t166256 = get(K_73730, NM(123), SITE(110952)); add(t166256, Value(Jmod(num(get(i_73731, NM(106), SITE(110953))), 13.0))); })), 13.0);
if ((t_73754 < 3.0)) {
{ double e_73755 = 0.0;
for (; (e_73755 < 4.0); (e_73755 = (e_73755 + 1.0))) {
(void)({ Value t166264 = get(K_73730, NM(128), SITE(110954)); Value t166265 = ({ const Value t166258 = P14_73737; ({ const Value t166259[] = {Value(((-9.0) + (Jmod(e_73755, 2.0) * 12.0)))}; invoke(t166258, NM(83), SITE(110955), t166259, uint32_t(1)); }); }); Value t166266 = ({ const Value t166260 = P14_73737; ({ const Value t166261[] = {Value(((4.0 + (t_73754 * 1.6)) + e_73755))}; invoke(t166260, NM(241), SITE(110956), t166261, uint32_t(1)); }); }); double t166267 = ((1.6 + (t_73754 * 1.8)) * num(get(P14_73737, NM(235), SITE(110957)))); Value t166268 = ({ const Value t166262 = K_73730; ({ const Value t166263[] = {get(get(K_73730, NM(171), SITE(110958)), NM(274), SITE(110959)), G.WHITE16_2532, Value((0.6 * num(get(get(K_73730, NM(171), SITE(110960)), NM(263), SITE(110961)))))}; invoke(t166262, NM(234), SITE(110962), t166263, uint32_t(3)); }); }); f66(t166264, t166265, t166266, t166267, t166268, Value((0.5 * (1.0 - (t_73754 / 3.0)))), Value(e_73755)); });
} }
}
}
}
(void)({ const Value t166269[] = {K_73730, P14_73737, listed({listed({Value((-19.0)), Value(10.0)}), listed({Value((-1.0)), Value(27.6)}), listed({Value(26.0), Value(11.0)})}), G.WARM16_2533, Value(1.0), Value(3.0)}; call(G.lampRow_2289, undefined, t166269, uint32_t(6)); });
return undefined;
}
// stiltcabin 85456
Value w12060(const Call& c) { Globals& G = *now_; (void)c;     Value K_73967 = c[0]; Value i_73968 = c[1]; Value T4_73969 = c[2]; 
Value P14_73970 = ({ const Value t167040[] = {K_73967, T4_73969}; call(G.P04_2540, undefined, t167040, uint32_t(2)); }); const Value t167041 = T4_73969; needObject(t167041); Value mat5_73971 = get(t167041, NM(240), SITE(111365)); Value r_73972 = get(t167041, NM(126), SITE(111366)); Value wd_73973 = ({ const Value t167042[] = {({ Value t167043 = listed({listed({Value(150.0), Value(130.0), Value(106.0)}), listed({Value(122.0), Value(118.0), Value(110.0)}), listed({Value(160.0), Value(112.0), Value(84.0)})}); element(t167043, Jmod(num(get(i_73968, NM(106), SITE(111367))), 3.0)); })}; call(mat5_73971, undefined, t167042, uint32_t(1)); }); Value tin_73974 = ({ const Value t167044[] = {({ Value t167045 = listed({listed({Value(176.0), Value(112.0), Value(88.0)}), listed({Value(170.0), Value(176.0), Value(176.0)}), listed({Value(104.0), Value(128.0), Value(112.0)})}); element(t167045, Jmod(double(i32(num(get(i_73968, NM(106), SITE(111368)))) >> (u32(2.0) & 31)), 3.0)); })}; call(mat5_73971, undefined, t167044, uint32_t(1)); });
(void)({ const double t167046 = 0.9; set(get(K_73967, NM(128), SITE(111369)), NM(162), Value(t167046), SITE(111370)); t167046; });
(void)({ const Value t167047 = P14_73970; ({ const Value t167048[] = {({ const Value t167049 = listed({Value((-7.0)), Value((-3.4)), Value(0.0), Value(3.4), Value(7.0)}); ({ const Value t167050[] = {Value(function(w12061, "", 1, {}, 2))}; invoke(t167049, NM(16), SITE(111371), t167050, uint32_t(1)); }); }), wd_73973, Value(Jmax(1.6, (0.3 * num(get(P14_73970, NM(235), SITE(111372))))))}; invoke(t167047, NM(246), SITE(111373), t167048, uint32_t(3)); }); });
(void)({ const Value t167051 = P14_73970; ({ const Value t167052[] = {Value((-8.4)), Value(2.0), Value(17.0), Value(0.3), wd_73973}; invoke(t167051, NM(82), SITE(111374), t167052, uint32_t(5)); }); });
(void)({ const Value t167053 = P14_73970; ({ const Value t167054[] = {Value((-6.0)), Value(2.3), Value(10.0), Value(3.0), wd_73973}; invoke(t167053, NM(82), SITE(111375), t167054, uint32_t(5)); }); });
if (less(get(P14_73970, NM(235), SITE(111376)), Value(3.0), 1)) {
(void)({ const Value t167055 = P14_73970; ({ const Value t167056[] = {({ const Value t167057[] = {P14_73970, Value((-6.0)), Value(4.0), Value(14.0), Value(2.3), Value(5.3)}; call(G.rows__2580, undefined, t167057, uint32_t(6)); }), ({ const Value t167058[] = {K_73967, Value(0.14)}; call(G.dark2_2542, undefined, t167058, uint32_t(2)); }), Value(0.7)}; invoke(t167055, NM(246), SITE(111377), t167056, uint32_t(3)); }); });
}
(void)({ const Value t167059 = P14_73970; ({ const Value t167060[] = {listed({listed({Value((-7.0)), Value(5.1)}), listed({Value((-3.4)), Value(7.8)}), listed({Value(1.4), Value(7.8)}), listed({Value(8.6), Value(5.0)})}), tin_73974}; invoke(t167059, NM(245), SITE(111378), t167060, uint32_t(2)); }); });
(void)({ const Value t167061 = P14_73970; ({ const Value t167062[] = {listed({listed({listed({Value(8.0), Value(2.3)}), listed({Value(8.0), Value(5.2)})})}), wd_73973, Value(1.5)}; invoke(t167061, NM(246), SITE(111379), t167062, uint32_t(3)); }); });
for (Walk t167063(listed({Value((-4.8)), Value(1.4)})); t167063.next();) { Value x_73976 = t167063.now();
(void)({ const Value t167064 = P14_73970; ({ const Value t167065[] = {x_73976, Value(3.2), Value(1.4), Value(1.2), ({ const Value t167066[] = {K_73967, ({ const Value t167067[] = {add(x_73976, Value(9.0))}; call(r_73972, undefined, t167067, uint32_t(1)); })}; call(G.pane3_2237, undefined, t167066, uint32_t(2)); })}; invoke(t167064, NM(82), SITE(111380), t167065, uint32_t(5)); }); });
}
(void)({ const Value t167068 = P14_73970; ({ const Value t167069[] = {Value((-2.0)), Value(2.3), Value(1.2), Value(2.2), ({ const Value t167070[] = {listed({Value(92.0), Value(76.0), Value(64.0)})}; call(mat5_73971, undefined, t167070, uint32_t(1)); })}; invoke(t167068, NM(82), SITE(111381), t167069, uint32_t(5)); }); });
(void)({ const Value t167071 = P14_73970; ({ const Value t167072[] = {listed({listed({Value(4.3), Value(4.4)}), listed({Value(6.0), Value(2.9), Value(7.9), Value(4.4)})}), null, ({ const Value t167073[] = {listed({Value(222.0), Value(214.0), Value(196.0)})}; call(mat5_73971, undefined, t167073, uint32_t(1)); })}; invoke(t167071, NM(481), SITE(111382), t167072, uint32_t(3)); }); });
(void)({ const Value t167074 = P14_73970; ({ const Value t167075[] = {listed({listed({listed({Value((-8.4)), Value(2.2)}), listed({Value((-15.0)), Value(0.5)})}), listed({listed({Value((-15.0)), Value(0.5)}), listed({Value((-19.0)), Value(0.5)})}), listed({listed({Value((-17.0)), Value((-0.5))}), listed({Value((-17.0)), Value(1.0)})})}), wd_73973, Value(Jmax(1.5, (0.3 * num(get(P14_73970, NM(235), SITE(111383))))))}; invoke(t167074, NM(246), SITE(111384), t167075, uint32_t(3)); }); });
(void)({ const Value t167076[] = {K_73967, P14_73970, Value((-21.0)), Value(5.0), ({ const Value t167077[] = {listed({Value(92.0), Value(116.0), Value(96.0)})}; call(mat5_73971, undefined, t167077, uint32_t(1)); }), made(SHAPE(489), {Value(0.5)})}; call(G.boat2_2463, undefined, t167076, uint32_t(6)); });
(void)({ const Value t167078[] = {K_73967, P14_73970, listed({listed({Value(4.6), Value(4.7)})}), G.WARM16_2533, Value(1.0), Value(4.0)}; call(G.lampRow_2289, undefined, t167078, uint32_t(6)); });
if (less(get(get(K_73967, NM(171), SITE(111385)), NM(203), SITE(111386)), Value(0.02), 1)) {
{
(void)({ Value t167082 = get(K_73967, NM(128), SITE(111390)); ({ const Value t167081 = ({ const Value t167079 = K_73967; ({ const Value t167080[] = {G.WARM16_2533, Value((0.14 * num(get(get(K_73967, NM(171), SITE(111387)), NM(203), SITE(111388)))))}; invoke(t167079, NM(233), SITE(111389), t167080, uint32_t(2)); }); }); set(t167082, NM(25), t167081, SITE(111391)); t167081; }); });
(void)({ const Value t167083 = get(K_73967, NM(128), SITE(111392)); ({ const Value t167084[] = {({ const Value t167085 = P14_73970; ({ const Value t167086[] = {Value(3.6)}; invoke(t167085, NM(83), SITE(111393), t167086, uint32_t(1)); }); }), ({ const Value t167087 = P14_73970; ({ const Value t167088[] = {Value(0.0)}; invoke(t167087, NM(241), SITE(111394), t167088, uint32_t(1)); }); }), Value((2.0 * num(get(P14_73970, NM(235), SITE(111395))))), Value((3.0 * num(get(P14_73970, NM(235), SITE(111396)))))}; invoke(t167083, NM(44), SITE(111397), t167084, uint32_t(4)); }); });
}
}
if (truthy(({ const bool t167091 = less(({ const Value t167089[] = {Value(3.0)}; call(r_73972, undefined, t167089, uint32_t(1)); }), Value(0.7), 0); !t167091 ? Value(t167091) : ({ const Value t167090[] = {K_73967}; call(G.day13_2545, undefined, t167090, uint32_t(1)); }); }))) {
{
(void)({ const Value t167092[] = {K_73967, P14_73970, Value((-15.6)), Value(0.6), ({ const Value t167093[] = {listed({Value(112.0), Value(128.0), Value(96.0)})}; call(mat5_73971, undefined, t167093, uint32_t(1)); }), ({ const Value t167094[] = {listed({Value(176.0), Value(130.0), Value(100.0)})}; call(mat5_73971, undefined, t167094, uint32_t(1)); })}; call(G.body_2550, undefined, t167092, uint32_t(6)); });
(void)({ const Value t167095 = P14_73970; ({ const Value t167096[] = {listed({listed({listed({Value((-15.4)), Value(1.1)}), listed({Value((-13.0)), Value(2.2)}), listed({Value((-12.4)), Value((-0.1))})})}), ({ const Value t167097[] = {listed({Value(176.0), Value(160.0), Value(130.0)})}; call(mat5_73971, undefined, t167097, uint32_t(1)); }), Value(0.9)}; invoke(t167095, NM(246), SITE(111398), t167096, uint32_t(3)); }); });
}
}
for (Walk t167098(listed({listed({Value((-12.0)), Value(17.0)}), listed({Value(12.0), Value(20.0)}), listed({Value(17.0), Value(15.0)})})); t167098.next();) { const Value t167099 = listOf(t167098.now()); Value x_73977 = element(t167099, 0.0); Value h4_73978 = element(t167099, 1.0);
(void)({ double t167101 = double(i32(num(add(get(i_73968, NM(106), SITE(111399)), x_73977))) & i32(1023.0)); f2910(K_73967, P14_73970, x_73977, h4_73978, Value(t167101), ({ const Value t167100[] = {listed({Value(112.0), Value(122.0), Value(86.0)})}; call(mat5_73971, undefined, t167100, uint32_t(1)); }), TX(8359)); });
}
return undefined;
}
// park4 85930
bool f12106(Value q2_74274, Value sd_74270) { Globals& G = *now_; 
return less(({ const Value t167895[] = {sd_74270, Value(2700.0), q2_74274}; call(G.hash_224, undefined, t167895, uint32_t(3)); }), Value(0.74), 1);
}
// plain5 86230
Value w12146(const Call& c) { Globals& G = *now_; (void)c;     Value X_74420 = c[0]; Value z_74421 = c[1]; Value base10_74422 = c[2]; Value k_74423 = c[3]; Value sd_74424 = c[4]; 
Value n3_74425 = ({ const Value t168213[] = {sd_74424, k_74423, X_74420, Value(((num(z_74421) * 0.42) + 230.0)), Value(((num(z_74421) * 0.15) + 70.0)), Value(((num(z_74421) * 0.05) + 22.0))}; call(G.N32_2620, undefined, t168213, uint32_t(6)); });
return Value(({ double t168216 = ({ double t168214 = (num(base10_74422) - 0.8); (t168214 + ((Jmin(num(z_74421), 1400.0) * 0.0011) * num(n3_74425))); }); (t168216 + (less(z_74421, Value(1500.0), 1) ? (4.0 + ({ double t168215 = (0.0009 * num(z_74421)); (t168215 * num(add(Value(1.0), n3_74425))); })) : 0.0)); }));
}
// palms 86237
Value w12149(const Call& c) { (void)c;     Value r_74428 = c[0]; 
return (less(r_74428, Value(0.5), 0) ? listed({TX(2048), Value(7.0), Value(13.0)}) : (less(r_74428, Value(0.72), 0) ? listed({TX(2059), Value(5.0), Value(10.0)}) : (less(r_74428, Value(0.84), 0) ? listed({TX(2049), Value(11.0), Value(17.0)}) : (less(r_74428, Value(0.94), 0) ? listed({TX(2095), Value(1.6), Value(3.4)}) : listed({TX(8389), Value(0.9), Value(1.8)})))));
}
// underAt 87472
Value w12229(const Call& c) { Globals& G = *now_; (void)c;     Value w_74593 = c[0]; Value s2_74594 = c[1]; 
Value t_74595 = get(({ const Value t168432[] = {w_74593, s2_74594}; call(G.chapter_2661, undefined, t168432, uint32_t(2)); }), NM(1288), SITE(112240));
return (truthy(({ const Value t168434 = ({ const Value t168433 = t_74595; !truthy(t168433) ? t168433 : Value(less(s2_74594, get(t_74595, NM(77), SITE(112241)), 3)); }); !truthy(t168434) ? t168434 : Value(less(s2_74594, get(t_74595, NM(75), SITE(112242)), 2)); })) ? t_74595 : null);
}
// door2 88049
Value w12304(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74992 = c[0]; Value x_74993 = c[1]; Value w_74994 = c[2]; Value h4_74995 = c[3]; Value q2_74996 = c[4]; 
(void)({ const Value t169136 = B12_74992; ({ const Value t169137[] = {Value((num(x_74993) - 0.1)), Value(0.0), add(w_74994, Value(0.2)), add(h4_74995, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t169136, NM(82), SITE(112584), t169137, uint32_t(6)); }); });
(void)({ const Value t169138 = B12_74992; ({ const Value t169139[] = {x_74993, Value(0.0), w_74994, h4_74995, q2_74996, Value(0.5)}; invoke(t169138, NM(82), SITE(112585), t169139, uint32_t(6)); }); });
(void)({ const Value t169140 = B12_74992; ({ const Value t169141[] = {add(x_74993, Value((num(w_74994) * 0.2))), Value((num(h4_74995) * 0.55)), Value((num(w_74994) * 0.6)), Value((num(h4_74995) * 0.32)), ({ const Value t169142 = B12_74992; ({ const Value t169143[] = {G.WARM18_2680, Value(0.9), Value(0.4)}; invoke(t169142, NM(101), SITE(112586), t169143, uint32_t(3)); }); }), Value(0.4)}; invoke(t169140, NM(82), SITE(112587), t169141, uint32_t(6)); }); });
(void)({ const Value t169144 = B12_74992; ({ const Value t169145[] = {add(x_74993, Value((num(w_74994) * 0.85))), Value((num(h4_74995) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t169144, NM(231), SITE(112588), t169145, uint32_t(4)); }); });
return undefined;
}
// old 88266
Value w12322(const Call& c) { (void)c;     Value r_75134 = c[0]; 
return Value((9.6 + (5.4 * num(r_75134))));
}
// shed 88677
Value w12379(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75357 = c[0]; 
(void)({ const Value t170047 = E2_75357; ({ const Value t170048[] = {TX(4449), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_75357, NM(110), SITE(113071)))), 3.0))}; invoke(t170047, NM(448), SITE(113072), t170048, uint32_t(6)); }); });
if (less(get(E2_75357, NM(921), SITE(113073)), Value(0.3), 1)) {
{
(void)({ const Value t170049 = get(E2_75357, NM(630), SITE(113074)); ({ const Value t170050[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t170051 = E2_75357; ({ const Value t170052[] = {G.POST_2720}; invoke(t170051, NM(173), SITE(113075), t170052, uint32_t(1)); }); }), Value(true)}; invoke(t170049, NM(82), SITE(113076), t170050, uint32_t(6)); }); });
(void)({ const Value t170053 = E2_75357; ({ const Value t170054[] = {Value(1.0), Value(2.7), made(SHAPE(1857), {TX(866), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t170053, NM(907), SITE(113077), t170054, uint32_t(3)); }); });
}
}
return undefined;
}
// function 88863
Value w12394(const Call& c) { (void)c;   const Value s2_75395 = c.fn->held_()[0];  Value i_75396 = c[0]; 
return ({ const Value t170152[] = {({ const Value t170153 = s2_75395; ({ const Value t170154[] = {i_75396, add(i_75396, Value(2.0))}; invoke(t170153, NM(211), SITE(113141), t170154, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1104), SITE(113140)), undefined, t170152, uint32_t(2)); });
}
// pumps 91119
Value w12490(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75675 = c[0]; Value w_75676 = c[1]; Value h4_75677 = c[2]; Value sd_75678 = c[3]; 
(void)({ const Value t170633[] = {B12_75675, G.HULL2_2820, G.DADO_2821}; call(G.base5_2819, undefined, t170633, uint32_t(3)); });
(void)({ const Value t170634 = B12_75675; ({ const Value t170635[] = {Value((-5.0)), Value(1.5), Value(10.0), Value(3.4), ({ const Value t170636 = B12_75675; ({ const Value t170637[] = {listed({Value(150.0), Value(196.0), Value(214.0)}), Value(0.9), Value(0.5)}; invoke(t170636, NM(101), SITE(113467), t170637, uint32_t(3)); }); }), Value(0.7)}; invoke(t170634, NM(82), SITE(113468), t170635, uint32_t(6)); }); });
for (Walk t170638(listed({Value((-3.4)), Value(0.0), Value(3.4)})); t170638.next();) { Value x_75679 = t170638.now();
{
(void)({ const Value t170639 = B12_75675; ({ const Value t170640[] = {listed({listed({Value((num(x_75679) - 1.2)), Value(1.5)}), listed({Value((num(x_75679) - 1.2)), Value(2.6)}), listed({Value((num(x_75679) - 1.2)), Value(3.4), x_75679, Value(3.4)}), listed({add(x_75679, Value(1.2)), Value(3.4), add(x_75679, Value(1.2)), Value(2.6)}), listed({add(x_75679, Value(1.2)), Value(1.5)})}), listed({Value(78.0), Value(104.0), Value(124.0)}), Value(0.5)}; invoke(t170639, NM(245), SITE(113469), t170640, uint32_t(3)); }); });
(void)({ const Value t170641 = B12_75675; ({ const Value t170642[] = {x_75679, Value(2.5), Value(0.56), listed({Value(196.0), Value(200.0), Value(200.0)}), Value(0.5)}; invoke(t170641, NM(231), SITE(113470), t170642, uint32_t(5)); }); });
(void)({ const Value t170643 = B12_75675; ({ const Value t170644[] = {x_75679, Value(2.5), Value(0.2), listed({Value(66.0), Value(70.0), Value(76.0)})}; invoke(t170643, NM(231), SITE(113471), t170644, uint32_t(4)); }); });
(void)({ const Value t170645 = B12_75675; ({ const Value t170646[] = {listed({listed({x_75679, Value(3.4)}), listed({x_75679, Value(4.3)}), listed({add(x_75679, Value(1.7)), Value(4.3)})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.24)}; invoke(t170645, NM(48), SITE(113472), t170646, uint32_t(3)); }); });
}
}
for (Walk t170647(listed({Value((-1.7)), Value(1.7)})); t170647.next();) { Value x_75680 = t170647.now();
(void)({ const Value t170648 = B12_75675; ({ const Value t170649[] = {listed({listed({x_75680, Value(1.5)}), listed({x_75680, Value(4.9)})}), listed({Value(110.0), Value(118.0), Value(124.0)}), Value(0.1)}; invoke(t170648, NM(48), SITE(113473), t170649, uint32_t(3)); }); });
}
(void)({ const Value t170650 = B12_75675; ({ const Value t170651[] = {TX(8507), Value(0.0), Value(5.15), Value(0.5), listed({Value(58.0), Value(66.0), Value(74.0)})}; invoke(t170650, NM(37), SITE(113474), t170651, uint32_t(5)); }); });
(void)({ const Value t170652[] = {B12_75675, Value(5.9), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2822, undefined, t170652, uint32_t(4)); });
(void)({ const Value t170653[] = {B12_75675, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2818, undefined, t170653, uint32_t(2)); });
(void)({ sd_75678; undefined; });
return undefined;
}
// F 91660
Value w12511(const Call& c) { (void)c;     Value h4_75773 = c[0]; Value t170892 = c[1]; if (t170892.undef()) t170892 = Value(700.0); Value w2_75774 = t170892; 
return glue({w2_75774, TX(197), h4_75773, TX(5028)});
}
// add5 92102
Value w12552(const Call& c) { Globals& G = *now_; (void)c;     Value name_76019 = c[0]; Value q2_76020 = c[1]; Value can5_76021 = c[2]; 
for (Walk t171625(listed({TX(572), TX(6640), TX(1356), TX(3336), TX(2212), TX(6641), TX(6642)})); t171625.next();) { Value k_76022 = t171625.now();
if (equal(Value(kindOf(element(q2_76020, k_76022))), TX(100))) {
(void)({ const Value t171627 = ({ const Value t171626[] = {element(q2_76020, k_76022)}; call(G.P23_1876, undefined, t171626, uint32_t(1)); }); put(q2_76020, k_76022, t171627); t171627; });
}
}
(void)({ const Value t171629 = G.CARS_723; const Value t171630 = name_76019; Value t171628 = element(t171629, t171630); if (!truthy(t171628)) { t171628 = q2_76020; put(t171629, t171630, t171628); } t171628; });
(void)({ const Value t171632 = G.CAN_755; const Value t171633 = name_76019; Value t171631 = element(t171632, t171633); if (!truthy(t171631)) { t171631 = can5_76021; put(t171632, t171633, t171631); } t171631; });
return undefined;
}
// tone_ 92690
Value w12593(const Call& c) { (void)c;     Value K_76267 = c[0]; 
return Value(function(w12594, "", 1, {K_76267}, 2));
}
// sakura 93941
Value w12681(const Call& c) { Globals& G = *now_; (void)c;     Value d_76755 = c[0]; 
return ({ const Value t173523[] = {d_76755, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_2954, undefined, t173523, uint32_t(5)); });
}
// X 94179
double f12732(double u_77001, double b_76995, Value s2_76994) { 
return ((b_76995 * std::sin((u_77001 * 2.6))) + (0.08 * std::sin(num(add(Value((u_77001 * 7.0)), s2_76994)))));
}
// pick7 96397
Value f12842(double q2_77596, Value seed2_77584) { Globals& G = *now_; 
return ({ Value t174951 = G.BAND_2949; element(t174951, ({ const Value t174950[] = {add(Value((q2_77596 * 5.0)), seed2_77584), Value(8.0)}; call(G.mod2_3016, undefined, t174950, uint32_t(2)); })); });
}
// squidboats 97561
Value w12894(const Call& c) { Globals& G = *now_; (void)c;     Value K_78018 = c[0]; Value i_78019 = c[1]; Value T4_78020 = c[2]; 
const Value t176184 = K_78018; needObject(t176184); Value L3_78021 = get(t176184, NM(171), SITE(116461)); Value y_78022 = ({ const Value t176185 = K_78018; ({ const Value t176186[] = {Value(0.0), get(i_78019, NM(108), SITE(116462))}; invoke(t176185, NM(297), SITE(116463), t176186, uint32_t(2)); }); }); double n3_78023 = 7.0;
{ double e_78024 = 0.0;
for (; (e_78024 < n3_78023); (e_78024 = (e_78024 + 1.0))) {
{
Value x_78025 = ({ Value t176192 = get(T4_78020, NM(83), SITE(116464)); add(t176192, Value(({ double t176191 = ({ double t176190 = ((e_78024 - (n3_78023 / 2.0)) * 230.0); (t176190 + (170.0 * num(({ const Value t176188 = T4_78020; ({ const Value t176189[] = {Value(e_78024)}; invoke(t176188, NM(126), SITE(116465), t176189, uint32_t(1)); }); })))); }); (t176191 * num(get(T4_78020, NM(235), SITE(116466)))); }))); });
if (less(({ const Value t176193[] = {K_78018}; call(G.eve3_2962, undefined, t176193, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t176197 = get(K_78018, NM(128), SITE(116468)); ({ const Value t176196 = ({ const Value t176194 = T4_78020; ({ const Value t176195[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t176194, NM(240), SITE(116467), t176195, uint32_t(1)); }); }); set(t176197, NM(25), t176196, SITE(116469)); t176196; }); });
(void)({ const Value t176198 = get(K_78018, NM(128), SITE(116470)); ({ const Value t176199[] = {Value((num(x_78025) - 2.6)), Value((num(y_78022) - 1.8)), Value(5.2), Value(1.8)}; invoke(t176198, NM(44), SITE(116471), t176199, uint32_t(4)); }); });
}
}
if (less(({ const Value t176200[] = {K_78018}; call(G.eve3_2962, undefined, t176200, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t176201[] = {K_78018, x_78025, Value((num(y_78022) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t176202[] = {K_78018}; call(G.eve3_2962, undefined, t176202, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t176201, uint32_t(6)); });
(void)({ Value t176207 = get(K_78018, NM(128), SITE(116473)); ({ const Value t176206 = ({ const Value t176203 = K_78018; ({ const Value t176204[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t176205[] = {K_78018}; call(G.eve3_2962, undefined, t176205, uint32_t(1)); })}; invoke(t176203, NM(233), SITE(116472), t176204, uint32_t(2)); }); }); set(t176207, NM(25), t176206, SITE(116474)); t176206; }); });
(void)({ const Value t176208 = get(K_78018, NM(128), SITE(116475)); ({ const Value t176209[] = {Value((num(x_78025) - 2.4)), Value((num(y_78022) - 2.8)), Value(4.8), Value(1.4)}; invoke(t176208, NM(44), SITE(116476), t176209, uint32_t(4)); }); });
(void)({ Value t176214 = get(K_78018, NM(128), SITE(116478)); ({ const Value t176213 = ({ const Value t176210 = K_78018; ({ const Value t176211[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t176212[] = {K_78018}; call(G.eve3_2962, undefined, t176212, uint32_t(1)); }))))}; invoke(t176210, NM(233), SITE(116477), t176211, uint32_t(2)); }); }); set(t176214, NM(25), t176213, SITE(116479)); t176213; }); });
(void)({ const Value t176215 = get(K_78018, NM(128), SITE(116480)); ({ const Value t176216[] = {Value((num(x_78025) - 1.2)), y_78022, Value(2.4), Value(5.0)}; invoke(t176215, NM(44), SITE(116481), t176216, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// add7 98112
Value w12937(const Call& c) { Globals& G = *now_; (void)c;     Value o_78337 = c[0]; 
for (Keys t177092(o_78337); t177092.next();) { Value k_78338 = t177092.now();
(void)({ const Value t177094 = G.BEASTS_950; const Value t177095 = k_78338; Value t177093 = element(t177094, t177095); if (!truthy(t177093)) { t177093 = ({ const Value t177096[] = {element(o_78337, k_78338)}; call(G.P28_3105, undefined, t177096, uint32_t(1)); }); put(t177094, t177095, t177093); } t177093; });
}
return undefined;
}
// function 98981
Value w13039(const Call& c) { (void)c;   const Value P14_78972 = c.fn->held_()[0]; const Value W8_78974 = c.fn->held_()[1]; const Value f3_78973 = c.fn->held_()[2];  const Value t178995 = listOf(c[0]); Value t_78980 = element(t178995, 0.0); Value e_78981 = element(t178995, 1.0); 
(void)({ const Value t178996 = P14_78972; ({ const Value t178997[] = {Value(((-1.2) + (num(e_78981) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W8_78974}; invoke(t178996, NM(82), SITE(118028), t178997, uint32_t(5)); }); });
(void)({ const Value t178998 = P14_78972; ({ const Value t178999[] = {t_78980, Value(((-0.84) + (num(e_78981) * 0.86))), Value(3.08), Value(0.5), ({ const Value t179000[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_78973, undefined, t179000, uint32_t(1)); })}; invoke(t178998, NM(37), SITE(118029), t178999, uint32_t(5)); }); });
return undefined;
}
// yen 99382
Value f13081(Value q2_79225) { 
return Value(toStr(Value(Jround((num(q2_79225) * 100.0)))));
}
// N34 99609
Value w13100(const Call& c) { Globals& G = *now_; (void)c;     Value sd_79260 = c[0]; Value k_79261 = c[1]; Value X_79262 = c[2]; Value a2_79263 = c[3]; Value b_79264 = c[4]; Value c2_79265 = c[5]; 
return Value(({ double t179691 = ({ double t179689 = (num(({ const Value t179687[] = {sd_79260, k_79261, Value((num(X_79262) / num(a2_79263)))}; call(G.noise_225, undefined, t179687, uint32_t(3)); })) * 0.6); (t179689 + (num(({ const Value t179688[] = {sd_79260, add(k_79261, Value(40.0)), Value((num(X_79262) / num(b_79264)))}; call(G.noise_225, undefined, t179688, uint32_t(3)); })) * 0.27)); }); (t179691 + (num(({ const Value t179690[] = {sd_79260, add(k_79261, Value(80.0)), Value((num(X_79262) / num(c2_79265)))}; call(G.noise_225, undefined, t179690, uint32_t(3)); })) * 0.13)); }));
}
// function 104244
Value w13429(const Call& c) { (void)c;   const Value K_81039 = c.fn->held_()[0]; const Value SHEET3_81047 = c.fn->held_()[1]; const Value CHAIR_81050 = c.fn->held_()[2];  Value a2_81095 = c[0]; 
(void)({ const Value t183336 = K_81039; ({ const Value t183337[] = {a2_81095, Value(3.6), Value(4.0), Value(3.0), ({ const Value t183338 = K_81039; ({ const Value t183339[] = {SHEET3_81047}; invoke(t183338, NM(917), SITE(120424), t183339, uint32_t(1)); }); })}; invoke(t183336, NM(1164), SITE(120425), t183337, uint32_t(5)); }); });
{ double i_81096 = 0.0;
for (; (i_81096 < 4.0); (i_81096 = (i_81096 + 1.0))) {
(void)({ const Value t183341 = K_81039; ({ const Value t183342[] = {({ Value t183343 = add(a2_81095, Value(0.5)); add(t183343, Value((i_81096 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t183344 = K_81039; invoke(t183344, NM(126), SITE(120426), nullptr, uint32_t(0)); }))))), ({ const Value t183345 = K_81039; ({ const Value t183346[] = {CHAIR_81050}; invoke(t183345, NM(917), SITE(120427), t183346, uint32_t(1)); }); })}; invoke(t183341, NM(538), SITE(120428), t183342, uint32_t(3)); }); });
} }
return undefined;
}
// function 105449
Value w13469(const Call& c) { (void)c;     const Value t183804 = listOf(c[0]); Value a2_81295 = element(t183804, 0.0); Value b_81296 = element(t183804, 1.0); Value c2_81297 = element(t183804, 2.0); Value d_81298 = element(t183804, 3.0); 
return listed({a2_81295, b_81296, c2_81297, d_81298, b_81296});
}
// glowed 105970
Value f13561(Value f3_81737, Value q2_81738, Value fine_81725) { Globals& G = *now_; 
return ({ const Value t184645[] = {q2_81738, Value(({ double t184646 = (0.72 + (0.42 * Jpow(std::cos((((Jmod(num(get(f3_81737, NM(77), SITE(121335))), 24.0) / 24.0) * M_PI) * 2.0)), 2.0))); (t184646 + (truthy(fine_81725) ? 0.0 : 0.1)); }))}; call(G.dim7_3381, undefined, t184645, uint32_t(2)); });
}
// top2 106102
Value f13596(Value o_81905, Value P14_81896) { Globals& G = *now_; 
{ double i_81906 = 1.0;
for (; ({ double t184942 = (i_81906 + 2.0); less(Value(t184942), lengthOf(P14_81896, SITE(121446)), 0); }); (i_81906 = (i_81906 + 1.0))) {
if (((less(o_81905, Value((num(element(element(P14_81896, i_81906), 0.0)) - 0.000001)), 3) && less(o_81905, add(element(element(P14_81896, (i_81906 + 1.0)), 0.0), Value(0.000001)), 2)) && ({ Value t184943 = element(element(P14_81896, (i_81906 + 1.0)), 0.0); less(t184943, element(element(P14_81896, i_81906), 0.0), 1); }))) {
return ({ const Value t184944[] = {element(element(P14_81896, i_81906), 1.0), element(element(P14_81896, (i_81906 + 1.0)), 1.0), Value(({ double t184946 = (num(o_81905) - num(element(element(P14_81896, i_81906), 0.0))); (t184946 / ({ Value t184945 = element(element(P14_81896, (i_81906 + 1.0)), 0.0); (num(t184945) - num(element(element(P14_81896, i_81906), 0.0))); })); }))}; call(G.mix3_221, undefined, t184944, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 106453
Value w13692(const Call& c) { (void)c;   const Value o_82415 = c.fn->held_()[0];  Value f3_82419 = c[0]; 
return Value((num(({ const Value t185557[] = {f3_82419}; call(o_82415, undefined, t185557, uint32_t(1)); })) - 3.0));
}
// at14 106540
Value f13724(Value p_82576, Value o2_82577, Value y_82578, Value pt_82565) { 
return ({ const Value t185725[] = {p_82576, o2_82577, Value((num(y_82578) - num(get(p_82576, NM(200), SITE(121928)))))}; call(pt_82565, undefined, t185725, uint32_t(3)); });
}
Value w13724(const Call& c) { (void)c; const Value pt_82565 = c.fn->held_()[0]; return Value(f13724(c[0], c[1], c[2], pt_82565)); }
// function 107516
Value w13820(const Call& c) { (void)c;   const Value k_83034 = c.fn->held_()[0];  Value v_83035 = c[0]; 
return Value((num(v_83035) * num(k_83034)));
}
// step 108488
Value w13865(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_83092 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_83098 = c[0]; Value pos_83099 = c[1]; Value phase2_83100 = c[2]; 
if ((less(pos_83099, Value((num(get(self, NM(1198), SITE(122705))) - 3.0)), 0) || less(phase2_83100, get(self, NM(2641), SITE(122706)), 0))) {
(void)({ const Value t186557 = self; invoke(t186557, NM(916), SITE(122707), nullptr, uint32_t(0)); });
}
(void)({ const Value t186558 = pos_83099; set(self, NM(1198), t186558, SITE(122708)); t186558; });
(void)({ const Value t186559 = phase2_83100; set(self, NM(2641), t186559, SITE(122709)); t186559; });
(void)({ const Value t186560 = self; const Value t186562 = get(t186560, NM(122), SITE(122710)); const Value t186563 = add(t186562, dt_83098); set(t186560, NM(122), t186563, SITE(122711)); t186563; });
Value what_83101 = ({ const Value t186565 = ({ const Value t186564[] = {pos_83099, phase2_83100}; call(G.call_3451, undefined, t186564, uint32_t(2)); }); set(self, NM(85), t186565, SITE(122712)); t186565; }); Value Q2_83103 = ({ const Value t186566 = _Helper_83092->v; ({ const Value t186567[] = {what_83101, get(self, NM(122), SITE(122713)), pos_83099}; invoke(t186566, NM(499), SITE(122714), t186567, uint32_t(3)); }); }); Value P14_83104 = ({ const Value t186569 = self; Value t186568 = get(t186569, NM(630), SITE(122715)); if (!truthy(t186568)) { t186568 = Q2_83103; set(t186569, NM(630), t186568, SITE(122716)); } t186568; });
(void)({ const Value t186570 = get(Q2_83103, NM(181), SITE(122717)); set(self, NM(181), t186570, SITE(122718)); t186570; });
(void)({ const Value t186576 = made(SHAPE(1986), {({ const Value t186571 = listed({Value(0.0), Value(1.0)}); ({ const Value t186572[] = {Value(function(w13867, "", 1, {P14_83104, Q2_83103, dt_83098}, 2))}; invoke(t186571, NM(16), SITE(122719), t186572, uint32_t(1)); }); }), ({ const Value t186573 = listed({Value(0.0), Value(1.0)}); ({ const Value t186574[] = {Value(function(w13868, "", 1, {P14_83104, Q2_83103, dt_83098}, 2))}; invoke(t186573, NM(16), SITE(122720), t186574, uint32_t(1)); }); }), ({ const Value t186575[] = {get(P14_83104, NM(217), SITE(122721)), get(Q2_83103, NM(217), SITE(122722)), Value(f13866(8.0, dt_83098))}; call(G.mix8_3442, undefined, t186575, uint32_t(3)); })}); set(self, NM(630), t186576, SITE(122723)); t186576; });
bool flee_83105 = less(pos_83099, Value((num(get(self, NM(77), SITE(122724))) - 1.9)), 1); double so_83106 = ((equal(what_83101, TX(2448)) || flee_83105) ? 2.75 : 1.5); double ss_83107 = Jmax(3.4, num(add(pos_83099, Value(2.9)))); Value mo_83108 = ({ const Value t186577[] = {Value((so_83106 - num(get(self, NM(112), SITE(122725))))), Value(((-1.5) * num(dt_83098))), Value(((flee_83105 ? 3.4 : 1.5) * num(dt_83098)))}; call(G.clamp12_3441, undefined, t186577, uint32_t(3)); }); Value ms_83109 = ({ const Value t186578[] = {Value((ss_83107 - num(get(self, NM(77), SITE(122726))))), Value(((-1.2) * num(dt_83098))), Value((1.8 * num(dt_83098)))}; call(G.clamp12_3441, undefined, t186578, uint32_t(3)); });
(void)({ const Value t186579 = self; const Value t186581 = get(t186579, NM(112), SITE(122727)); const Value t186582 = add(t186581, mo_83108); set(t186579, NM(112), t186582, SITE(122728)); t186582; });
(void)({ const Value t186583 = self; const Value t186585 = get(t186583, NM(77), SITE(122729)); const Value t186586 = add(t186585, ms_83109); set(t186583, NM(77), t186586, SITE(122730)); t186586; });
(void)({ const Value t186589 = (((std::fabs(num(mo_83108)) + std::fabs(num(ms_83109))) > (0.3 * num(dt_83098))) ? ({ Value t186588 = ({ const Value t186587 = get(self, NM(111), SITE(122731)); truthy(t186587) ? t186587 : Value(0.0); }); add(t186588, Value((num(dt_83098) * 8.5))); }) : Value(0.0)); set(self, NM(111), t186589, SITE(122732)); t186589; });
(void)({ const bool t186590 = (std::fabs(num(mo_83108)) > (0.3 * num(dt_83098))); set(self, NM(84), Value(t186590), SITE(122733)); t186590; });
return undefined;
}
// left 110490
Value w13946(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_83407 = c[0]; Value z_83408 = c[1]; 
Value h4_83409 = ({ const Value t187405 = self; ({ const Value t187406[] = {X_83407, z_83408}; invoke(t187405, NM(3168), SITE(123335), t187406, uint32_t(2)); }); });
return (truthy(get(get(self, NM(4), SITE(123337)), NM(92), SITE(123338))) ? ({ const Value t187407 = self; ({ const Value t187408[] = {X_83407, Value((num(z_83408) - 30.0)), h4_83409}; invoke(t187407, NM(3169), SITE(123336), t187408, uint32_t(3)); }); }) : h4_83409);
}
// function 111473
Value w14144(const Call& c) { (void)c;     Value i_84474 = c[0]; 
return Value(((equal(get(i_84474, NM(56), SITE(125203)), TX(47)) || equal(get(i_84474, NM(56), SITE(125204)), TX(316))) || equal(get(i_84474, NM(56), SITE(125205)), TX(48))));
}
// at14 111944
Value w14202(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double X_84899 = num(c.fn->held_()[0]); const Value i_84882 = c.fn->held_()[1]; const double ca_84889 = num(c.fn->held_()[2]); const Value out10_84883 = c.fn->held_()[3]; const Value o_84901 = c.fn->held_()[4]; const double sa_84890 = num(c.fn->held_()[5]); const Value p_84900 = c.fn->held_()[6]; const Value down5_84903 = c.fn->held_()[7]; const double rise_84902 = num(c.fn->held_()[8]);  Value x_84911 = c[0]; Value e_84912 = c[1]; 
Value q2_84913 = ({ const Value t190374 = self; ({ const Value t190375[] = {Value((X_84899 - ((num(get(i_84882, NM(84), SITE(126298))) * num(x_84911)) * ca_84889))), out10_84883}; invoke(t190374, NM(173), SITE(126299), t190375, uint32_t(2)); }); }); Value l_84914 = ({ const Value t190376[] = {q2_84913, add(o_84901, Value((num(x_84911) * sa_84890)))}; call(G.bow2_3190, undefined, t190376, uint32_t(2)); });
(void)({ const Value t190381 = ({ Value t190380 = ({ const Value t190377 = self; ({ const Value t190378[] = {q2_84913, add(o_84901, Value((num(x_84911) * sa_84890)))}; invoke(t190377, NM(2164), SITE(126300), t190378, uint32_t(2)); }); }); add(t190380, Value(Jmin(0.0, ({ Value t190379 = get(q2_84913, NM(200), SITE(126301)); (num(t190379) - num(get(p_84900, NM(200), SITE(126302)))); })))); }); put(down5_84903, e_84912, t190381); t190381; });
return listed({({ Value t190382 = get(q2_84913, NM(7), SITE(126303)); add(t190382, Value((num(get(q2_84913, NM(128), SITE(126304))) * num(l_84914)))); }), Value((({ double t190383 = (num(get(p_84900, NM(200), SITE(126305))) - 0.12); (t190383 - num(get(out10_84883, NM(8), SITE(126306)))); }) - rise_84902)), ({ Value t190384 = get(q2_84913, NM(108), SITE(126307)); add(t190384, Value((num(get(q2_84913, NM(115), SITE(126308))) * num(l_84914)))); })});
}
// nose 114150
Value w14333(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85520 = c[0]; 
Value d_85521 = ({ const Value t191775[] = {Value((-70.0)), Value(50.0), Value(70.0), Value(72.0), Value(2.5)}; call(G.bx_3625, undefined, t191775, uint32_t(5)); });
(void)({ const Value t191776[] = {P14_85520, d_85521, Value(50.0), Value(72.0)}; call(G.hole2_3650, undefined, t191776, uint32_t(4)); });
(void)({ const Value t191777[] = {P14_85520, Value(52.0), Value(70.0), Value(5.0), Value(44.0), Value(44.0), TX(2525), Value(0.5)}; call(G.slats_3649, undefined, t191777, uint32_t(8)); });
(void)({ const Value t191778 = P14_85520; ({ const Value t191779[] = {d_85521, Value(1.0), TX(1423), Value(0.8)}; invoke(t191778, NM(183), SITE(127504), t191779, uint32_t(4)); }); });
(void)f4562(P14_85520, TX(180), Value(58.0), 61.0, 8.4, TX(1423), undefined);
(void)({ const Value t191780 = P14_85520; ({ const Value t191781[] = {TX(1857), ({ const Value t191782[] = {Value(60.0), Value(44.4), Value(71.0), Value(48.4), Value(1.0)}; call(G.bx_3625, undefined, t191782, uint32_t(5)); })}; invoke(t191780, NM(257), SITE(127505), t191781, uint32_t(2)); }); });
(void)({ const Value t191783 = P14_85520; ({ const Value t191784[] = {({ const Value t191785[] = {Value(42.0), Value(34.5), Value(45.0), Value(41.5)}; call(G.bx_3625, undefined, t191785, uint32_t(4)); }), TX(2503)}; invoke(t191783, NM(96), SITE(127506), t191784, uint32_t(2)); }); });
return undefined;
}
// back 114360
Value w14347(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85542 = c[0]; 
(void)({ const Value t191947 = P14_85542; ({ const Value t191948[] = {TX(8839), Value(0.5), TX(2498), Value(0.7)}; invoke(t191947, NM(183), SITE(127553), t191948, uint32_t(4)); }); });
(void)({ const Value t191949[] = {P14_85542, TX(8840)}; call(G.line5_3648, undefined, t191949, uint32_t(2)); });
(void)({ const Value t191950 = P14_85542; ({ const Value t191951[] = {({ const Value t191952[] = {Value(66.0), Value(29.5), Value(80.0), Value(31.0), Value(2.5)}; call(G.pan2_3627, undefined, t191952, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t191950, NM(181), SITE(127554), t191951, uint32_t(3)); }); });
(void)({ const Value t191953 = P14_85542; ({ const Value t191954[] = {({ const Value t191955[] = {Value((-87.0)), Value(42.0), Value(87.0), Value(44.4)}; call(G.bx_3625, undefined, t191955, uint32_t(4)); }), TX(2503), Value(0.6)}; invoke(t191953, NM(181), SITE(127555), t191954, uint32_t(3)); }); });
(void)({ const Value t191956[] = {P14_85542, listed({listed({Value(43.0), Value(71.0)}), listed({Value(86.6), Value(71.0)}), listed({Value(85.0), Value(87.0)}), listed({Value(46.0), Value(88.0)})}), TX(8841), Value(false), Value(2.4)}; call(G.lam_6667, undefined, t191956, uint32_t(5)); });
(void)({ const Value t191957 = P14_85542; ({ const Value t191958[] = {TX(1421), ({ const Value t191959[] = {Value((-9.0)), Value(100.6), Value(9.0), Value(102.6), Value(0.8)}; call(G.bx_3625, undefined, t191959, uint32_t(5)); })}; invoke(t191957, NM(257), SITE(127556), t191958, uint32_t(2)); }); });
(void)({ const Value t191960 = P14_85542; ({ const Value t191961[] = {({ const Value t191962[] = {Value(58.0), Value(32.0), Value(70.0), Value(34.6), Value(1.0)}; call(G.bx_3625, undefined, t191962, uint32_t(5)); }), TX(8806)}; invoke(t191960, NM(96), SITE(127557), t191961, uint32_t(2)); }); });
return undefined;
}
// first 115037
Value w14397(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85683 = c[0]; 
(void)({ const Value t192625 = P14_85683; ({ const Value t192626[] = {({ const Value t192627[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3627, undefined, t192627, uint32_t(5)); }), listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t192625, NM(181), SITE(127743), t192626, uint32_t(2)); }); });
(void)({ const Value t192628 = P14_85683; ({ const Value t192629[] = {({ const Value t192630[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3627, undefined, t192630, uint32_t(5)); }), Value(364.0), Value(385.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t192628, NM(236), SITE(127744), t192629, uint32_t(4)); }); });
(void)({ const Value t192631 = P14_85683; ({ const Value t192632[] = {({ const Value t192633[] = {Value(364.0), Value(48.0), Value(385.0), Value(42.0), Value(5.0)}; call(G.pan2_3627, undefined, t192633, uint32_t(5)); }), Value(0.5), TX(2498), Value(0.5)}; invoke(t192631, NM(183), SITE(127745), t192632, uint32_t(4)); }); });
return undefined;
}
// nose 115278
Value w14413(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85715 = c[0]; 
Value v_85716 = listed({Value(132.0), Value(118.0), Value(322.0), Value(108.0), Value(20.0), Value((-2.0)), Value(4.0)});
(void)f4583(P14_85715, v_85716, TX(12), made(SHAPE(661), {Value(192.0), Value(66.0), Value(1.25), Value(0.0), Value(2.4)}));
(void)({ const Value t192986[] = {P14_85715, ({ Arr* t192987 = array(1); spread(t192987, v_85716); const Value t192987r = call(G.pan2_3627, undefined, t192987->a, uint32_t(t192987->n)); keep(t192987); t192987r; }), Value(function(w14414, "", 0, {P14_85715}, 2))}; call(G.inside9_3632, undefined, t192986, uint32_t(3)); });
(void)({ const Value t192988[] = {P14_85715, Value(136.0), Value(112.0)}; call(G.wipe2_3642, undefined, t192988, uint32_t(3)); });
(void)({ Value t192990 = ({ const Value t192989[] = {listed({Value(74.0), Value(80.0), Value(6.0)}), listed({Value(114.0), Value(84.0), Value(10.0)}), listed({Value(123.0), Value(112.0), Value(14.0)}), listed({Value(84.0), Value(104.0), Value(10.0)})}; call(G.pp_3624, undefined, t192989, uint32_t(4)); }); f4563(P14_85715, t192990, Value(80.0), Value(112.0), Value(94.0), Value(94.0), 9.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192991 = P14_85715; ({ const Value t192992[] = {({ const Value t192993[] = {Value(110.0), Value(98.0), Value(5.6)}; call(G.ov_3626, undefined, t192993, uint32_t(3)); }), Value(0.8), TX(2542), Value(0.7)}; invoke(t192991, NM(1799), SITE(127845), t192992, uint32_t(4)); }); });
(void)({ const Value t192994 = P14_85715; ({ const Value t192995[] = {TX(1857), ({ const Value t192996[] = {listed({Value(116.0), Value(86.0), Value(4.0)}), listed({Value(125.0), Value(92.0), Value(4.0)}), listed({Value(124.6), Value(112.0), Value(4.0)}), listed({Value(120.0), Value(110.0), Value(3.0)})}; call(G.pp_3624, undefined, t192996, uint32_t(4)); })}; invoke(t192994, NM(257), SITE(127846), t192995, uint32_t(2)); }); });
(void)({ const Value t192997[] = {P14_85715, ({ const Value t192998[] = {Value(76.0), Value(56.0), Value(92.0), Value(62.0), Value(6.0)}; call(G.pan2_3627, undefined, t192998, uint32_t(5)); }), Value(76.0), Value(92.0)}; call(G.hole2_3650, undefined, t192997, uint32_t(4)); });
(void)({ const Value t192999[] = {P14_85715, Value(78.0), Value(91.0), Value(2.0), Value(54.0), Value(60.0)}; call(G.slats_3649, undefined, t192999, uint32_t(6)); });
(void)({ const Value t193000[] = {P14_85715, Value(42.0), Value(70.0), TX(1446), Value(126.0), Value(112.0), Value(1.0)}; call(G.bump2_6670, undefined, t193000, uint32_t(7)); });
(void)({ const Value t193001[] = {P14_85715, Value(57.0), TX(1830)}; call(G.plate4_6671, undefined, t193001, uint32_t(3)); });
(void)({ const Value t193002 = P14_85715; ({ const Value t193003[] = {({ const Value t193004[] = {Value(88.0), Value(57.0), Value(7.0), Value(6.0)}; call(G.ov_3626, undefined, t193004, uint32_t(4)); }), TX(1424)}; invoke(t193002, NM(96), SITE(127847), t193003, uint32_t(2)); }); });
(void)f4575(P14_85715, 88.0, 57.0, 4.6);
(void)({ const Value t193005 = P14_85715; ({ const Value t193006[] = {({ const Value t193007[] = {Value(94.0), Value(340.0), Value(102.0), Value(344.0), Value(1.4)}; call(G.bx_3625, undefined, t193007, uint32_t(5)); }), TX(1426)}; invoke(t193005, NM(96), SITE(127848), t193006, uint32_t(2)); }); });
return undefined;
}
// function 115513
Value w14432(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85746 = c.fn->held_()[0]; const Value back5_85747 = c.fn->held_()[1]; const Value hats_85750 = c.fn->held_()[2];  const Value t193214 = listOf(c[0]); Value x_85751 = element(t193214, 0.0); Value y_85752 = element(t193214, 1.0); Value col_85753 = element(t193214, 2.0); Value i_85754 = c[1]; 
if (truthy(get(get(P14_85746, NM(112), SITE(127907)), NM(540), SITE(127908)))) {
return undefined;
}
(void)({ Value t193215 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_85754); Value t193216 = ({ 0.0; undefined; }); f4576(P14_85746, x_85751, y_85752, 1.0, col_85753, t193215, t193216, Value(!truthy(back5_85747))); });
Value h4_85755 = element(hats_85750, i_85754);
(void)({ const Value t193217 = P14_85746; ({ const Value t193218[] = {({ const Value t193219[] = {x_85751, add(y_85752, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov_3626, undefined, t193219, uint32_t(4)); }), h4_85755}; invoke(t193217, NM(181), SITE(127909), t193218, uint32_t(2)); }); });
(void)({ const Value t193220 = P14_85746; ({ const Value t193221[] = {glue({TX(1643), Value((num(x_85751) - 8.6)), TX(1), add(y_85752, Value(5.0)), TX(2519), Value((num(x_85751) - 8.0)), TX(1), add(y_85752, Value(15.0)), TX(197), add(x_85751, Value(8.0)), TX(1), add(y_85752, Value(15.0)), TX(197), add(x_85751, Value(8.6)), TX(1), add(y_85752, Value(5.0)), TX(2496)}), h4_85755}; invoke(t193220, NM(181), SITE(127910), t193221, uint32_t(2)); }); });
(void)({ const Value t193222 = P14_85746; ({ const Value t193223[] = {glue({TX(1643), Value((num(x_85751) - 8.6)), TX(1), add(y_85752, Value(5.0)), TX(2519), Value((num(x_85751) - 8.0)), TX(1), add(y_85752, Value(15.0)), TX(197), add(x_85751, Value(8.0)), TX(1), add(y_85752, Value(15.0)), TX(197), add(x_85751, Value(8.6)), TX(1), add(y_85752, Value(5.0)), TX(2496)}), add(y_85752, Value(5.0)), add(y_85752, Value(13.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t193222, NM(236), SITE(127911), t193223, uint32_t(4)); }); });
return undefined;
}
// nose 116636
Value w14518(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85930 = c[0]; 
(void)f4599(P14_85930, made(SHAPE(2057), {Value(121.0), Value(48.0), Value(296.0), TX(2555), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2503)}), ({ const Value t194315[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3710, undefined, t194315, uint32_t(5)); }), Value(1.0)}));
for (Walk t194316(listed({Value(84.0)})); t194316.next();) { Value x_85932 = t194316.now();
{
(void)({ const Value t194317 = P14_85930; ({ const Value t194318[] = {glue({TX(1643), x_85932, TX(8983), Value((num(x_85932) - 6.0)), TX(8984)}), Value(3.0), TX(2503), Value(1.0)}; invoke(t194317, NM(1799), SITE(128220), t194318, uint32_t(4)); }); });
(void)({ const Value t194319 = P14_85930; ({ const Value t194320[] = {({ const Value t194321[] = {Value((num(x_85932) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov_3626, undefined, t194321, uint32_t(3)); }), TX(2503)}; invoke(t194319, NM(96), SITE(128221), t194320, uint32_t(2)); }); });
(void)({ const Value t194322 = P14_85930; ({ const Value t194323[] = {TX(180), ({ const Value t194324[] = {Value((num(x_85932) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov_3626, undefined, t194324, uint32_t(3)); })}; invoke(t194322, NM(257), SITE(128222), t194323, uint32_t(2)); }); });
(void)({ const Value t194325 = P14_85930; ({ const Value t194326[] = {TX(1857), ({ const Value t194327[] = {add(x_85932, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov_3626, undefined, t194327, uint32_t(3)); })}; invoke(t194325, NM(257), SITE(128223), t194326, uint32_t(2)); }); });
}
}
Value b_85931 = ({ const Value t194328[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_3624, undefined, t194328, uint32_t(6)); });
(void)({ const Value t194329 = P14_85930; ({ const Value t194330[] = {b_85931, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t194329, NM(181), SITE(128224), t194330, uint32_t(2)); }); });
(void)({ const Value t194331 = P14_85930; ({ const Value t194332[] = {b_85931, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.35), TX(1424), Value(0.0)}), listed({Value(0.6), TX(1575), Value(0.22)}), listed({Value(0.8), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t194331, NM(236), SITE(128225), t194332, uint32_t(4)); }); });
(void)({ const Value t194333 = P14_85930; ({ const Value t194334[] = {b_85931, Value(0.9), TX(1424), Value(0.6)}; invoke(t194333, NM(183), SITE(128226), t194334, uint32_t(4)); }); });
(void)({ const Value t194335 = P14_85930; ({ const Value t194336[] = {({ const Value t194337[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx_3625, undefined, t194337, uint32_t(5)); }), TX(2524)}; invoke(t194335, NM(181), SITE(128227), t194336, uint32_t(2)); }); });
{ double x_85933 = (-120.0);
for (; (x_85933 < 140.0); (void)(x_85933 = (x_85933 + 44.0))) {
(void)({ const Value t194339 = P14_85930; ({ const Value t194340[] = {glue({TX(1643), Value(x_85933), TX(8985), Value((x_85933 - 2.0)), TX(1), ({ const Value t194341[] = {Value((100.0 + (x_85933 * 0.05)))}; call(G.N4_3622, undefined, t194341, uint32_t(1)); })}), Value(1.0), TX(1424), Value(0.3)}; invoke(t194339, NM(183), SITE(128228), t194340, uint32_t(4)); }); });
} }
for (Walk t194342(listed({Value((-144.0)), Value(144.0)})); t194342.next();) { Value x_85934 = t194342.now();
{
(void)({ const Value t194343 = P14_85930; ({ const Value t194344[] = {({ const Value t194345[] = {Value((num(x_85934) - 3.0)), Value(92.0), add(x_85934, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx_3625, undefined, t194345, uint32_t(5)); }), TX(1575)}; invoke(t194343, NM(181), SITE(128229), t194344, uint32_t(2)); }); });
{ double y_85935 = 96.0;
for (; (y_85935 < 150.0); (void)(y_85935 = (y_85935 + 18.0))) {
(void)({ const Value t194347 = P14_85930; ({ const Value t194348[] = {({ const Value t194349[] = {Value((num(x_85934) - 3.0)), Value(y_85935), add(x_85934, Value(3.0)), Value((y_85935 + 9.0))}; call(G.bx_3625, undefined, t194349, uint32_t(4)); }), TX(45)}; invoke(t194347, NM(181), SITE(128230), t194348, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// function 117135
Value w14562(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86045 = c.fn->held_()[0];   
(void)({ const Value t194854 = P14_86045; ({ const Value t194855[] = {({ const Value t194856[] = {listed({Value(44.0), Value(140.0)}), listed({Value(80.0), Value(140.0)}), listed({Value(80.0), Value(216.0)}), listed({Value(58.0), Value(216.0)})}; call(G.pp_3624, undefined, t194856, uint32_t(4)); }), listed({Value(150.0), Value(146.0), Value(136.0)}), Value(0.32)}; invoke(t194854, NM(96), SITE(128390), t194855, uint32_t(3)); }); });
return undefined;
}
// vannose 117151
Value w14563(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86047 = c[0]; 
(void)({ const Value t194857 = P14_86047; ({ const Value t194858[] = {({ const Value t194859[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3625, undefined, t194859, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t194857, NM(181), SITE(128391), t194858, uint32_t(3)); }); });
(void)({ const Value t194860[] = {P14_86047, ({ const Value t194861[] = {Value(140.0), Value(92.0), Value(214.0), Value(84.0), Value(12.0), Value(0.0), Value(1.6)}; call(G.pan2_3627, undefined, t194861, uint32_t(7)); }), Value(140.0), Value(214.0), Value(2.4)}; call(G.one6_3668, undefined, t194860, uint32_t(5)); });
(void)({ const Value t194862 = P14_86047; ({ const Value t194863[] = {TX(9016), Value(2.6), TX(1424), Value(1.0)}; invoke(t194862, NM(1799), SITE(128392), t194863, uint32_t(4)); }); });
Value d_86048 = ({ const Value t194864[] = {Value(50.0), Value(66.0), Value(112.0), Value(60.0), Value(10.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t194864, uint32_t(7)); });
(void)({ const Value t194865 = P14_86047; ({ const Value t194866[] = {d_86048, Value(0.7), TX(2498), Value(0.7)}; invoke(t194865, NM(183), SITE(128393), t194866, uint32_t(4)); }); });
(void)({ const Value t194867 = P14_86047; ({ const Value t194868[] = {d_86048, Value(50.0), Value(112.0), listed({listed({Value(0.0), TX(1424), Value(0.16)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t194867, NM(236), SITE(128394), t194868, uint32_t(4)); }); });
(void)({ const Value t194869 = P14_86047; ({ const Value t194870[] = {({ const Value t194871[] = {Value(36.0), Value(74.0), Value(44.0), Value(78.0), Value(1.0)}; call(G.bx_3625, undefined, t194871, uint32_t(5)); }), TX(2503)}; invoke(t194869, NM(96), SITE(128395), t194870, uint32_t(2)); }); });
(void)({ const Value t194872 = P14_86047; ({ const Value t194873[] = {({ const Value t194874[] = {Value(100.0), Value(78.0), Value(108.0), Value(82.0), Value(1.0)}; call(G.bx_3625, undefined, t194874, uint32_t(5)); }), TX(1596)}; invoke(t194872, NM(96), SITE(128396), t194873, uint32_t(2)); }); });
(void)({ const Value t194875 = P14_86047; ({ const Value t194876[] = {({ const Value t194877[] = {Value(94.0), Value(238.0), Value(102.0), Value(242.0), Value(1.0)}; call(G.bx_3625, undefined, t194877, uint32_t(5)); }), TX(1596)}; invoke(t194875, NM(96), SITE(128397), t194876, uint32_t(2)); }); });
(void)({ const Value t194878[] = {P14_86047}; call(G.drawbar_3721, undefined, t194878, uint32_t(1)); });
return undefined;
}
// back 118179
Value w14625(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86249 = c[0]; 
(void)({ const Value t196234 = P14_86249; ({ const Value t196235[] = {({ const Value t196236[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3625, undefined, t196236, uint32_t(5)); }), TX(2555), Value(0.8)}; invoke(t196234, NM(181), SITE(128863), t196235, uint32_t(3)); }); });
(void)f4562(P14_86249, TX(46), Value(56.0), 76.0, 10.0, TX(2542), undefined);
(void)f4562(P14_86249, TX(1857), Value(56.0), 56.0, 4.6, TX(2503), undefined);
(void)({ const Value t196237 = P14_86249; ({ const Value t196238[] = {({ const Value t196239[] = {Value(46.0), Value(34.0), Value(90.0), Value(38.0), Value(8.0)}; call(G.pan2_3627, undefined, t196239, uint32_t(5)); }), Value(0.7), TX(2498), Value(0.7)}; invoke(t196237, NM(183), SITE(128864), t196238, uint32_t(4)); }); });
(void)({ const Value t196240[] = {P14_86249, Value((-24.0)), Value(24.0), Value(52.0), Value(62.0), Value(3.0)}; call(G.vents2_3688, undefined, t196240, uint32_t(6)); });
(void)({ const Value t196241[] = {P14_86249, Value(29.0), Value(42.0), TX(2525), Value(73.0), Value(66.0)}; call(G.bump2_6670, undefined, t196241, uint32_t(6)); });
(void)({ const Value t196242 = P14_86249; ({ const Value t196243[] = {TX(1421), ({ const Value t196244[] = {Value((-10.0)), Value(82.0), Value(10.0), Value(85.0), Value(1.2)}; call(G.bx_3625, undefined, t196244, uint32_t(5)); })}; invoke(t196242, NM(257), SITE(128865), t196243, uint32_t(2)); }); });
return undefined;
}
// memo 118889
Value w14693(const Call& c) { Globals& G = *now_; (void)c;     Value k_86379 = c[0]; Value f3_86380 = c[1]; 
Value v_86381 = ({ const Value t196931 = G.kept11_3750; ({ const Value t196932[] = {k_86379}; invoke(t196931, NM(176), SITE(129057), t196932, uint32_t(1)); }); });
if (!truthy(v_86381)) {
(void)({ const Value t196933 = G.kept11_3750; ({ const Value t196934[] = {k_86379, (v_86381 = call(f3_86380, undefined, nullptr, uint32_t(0)))}; invoke(t196933, NM(179), SITE(129058), t196934, uint32_t(2)); }); });
}
return v_86381;
}
// bonnet 120054
Value w14742(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86674 = c[0]; 
Value d_86675 = ({ const Value t199360[] = {TX(9690)}; call(G.s_3754, undefined, t199360, uint32_t(1)); });
(void)({ const Value t199361 = P14_86674; ({ const Value t199362[] = {d_86675}; invoke(t199361, NM(181), SITE(129893), t199362, uint32_t(1)); }); });
(void)({ const Value t199363 = P14_86674; ({ const Value t199364[] = {d_86675, Value((-30.0)), Value((-12.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t199363, NM(236), SITE(129894), t199364, uint32_t(4)); }); });
(void)({ const Value t199365 = P14_86674; ({ const Value t199366[] = {({ const Value t199367[] = {TX(9691)}; call(G.s_3754, undefined, t199367, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.6)}; invoke(t199365, NM(183), SITE(129895), t199366, uint32_t(4)); }); });
return undefined;
}
// function 121106
Value w14782(const Call& c) { Globals& G = *now_; (void)c;     Value s2_86973 = c[0]; 
Value a2_86974 = ({ const Value t201457[] = {s2_86973}; call(G.list2_3776, undefined, t201457, uint32_t(1)); }); Value m3_86975 = ({ const Value t201458[] = {a2_86974}; call(G.flip2_3778, undefined, t201458, uint32_t(1)); });
if (equal(element(element(a2_86974, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t201459 = m3_86975; invoke(t201459, NM(202), SITE(130627), nullptr, uint32_t(0)); });
}
return ({ const Value t201460[] = {({ Arr* t201461 = array(2); spread(t201461, m3_86975); spread(t201461, a2_86974); Value{t201461}; }), Value(false)}; call(G.curve2_3777, undefined, t201460, uint32_t(2)); });
}
// front 121357
Value w14814(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87141 = c[0]; 
(void)({ const Value t201878 = P14_87141; ({ const Value t201879[] = {({ const Value t201880[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_3784, undefined, t201880, uint32_t(4)); }), TX(1424)}; invoke(t201878, NM(181), SITE(130777), t201879, uint32_t(2)); }); });
(void)({ const Value t201881 = P14_87141; ({ const Value t201882[] = {Value(70.4), Value(30.4), Value(21.5)}; invoke(t201881, NM(539), SITE(130778), t201882, uint32_t(3)); }); });
(void)({ const Value t201883[] = {P14_87141, ({ const Value t201884[] = {G.E41f_3809}; call(G.half2_3779, undefined, t201884, uint32_t(1)); }), Value(164.7), Value(16.0), Value(147.2), Value(98.0)}; call(G.paint2_3786, undefined, t201883, uint32_t(6)); });
(void)({ const Value t201885[] = {P14_87141, ({ const Value t201886[] = {TX(10103)}; call(G.half2_3779, undefined, t201886, uint32_t(1)); }), ({ const Value t201887[] = {TX(10104)}; call(G.half2_3779, undefined, t201887, uint32_t(1)); }), Value(101.0), Value(134.0)}; call(G.pane5_3788, undefined, t201885, uint32_t(5)); });
(void)({ const Value t201888 = P14_87141; ({ const Value t201889[] = {({ const Value t201890[] = {TX(10105)}; call(G.shut_3781, undefined, t201890, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.65)}; invoke(t201888, NM(96), SITE(130779), t201889, uint32_t(3)); }); });
(void)({ const Value t201891 = P14_87141; ({ const Value t201892[] = {({ const Value t201893[] = {TX(10106)}; call(G.run4_3782, undefined, t201893, uint32_t(1)); }), Value(0.5), listed({Value(146.0), Value(34.0), Value(30.0)}), Value(0.5)}; invoke(t201891, NM(1799), SITE(130780), t201892, uint32_t(4)); }); });
(void)({ const Value t201894 = P14_87141; ({ const Value t201895[] = {({ const Value t201896[] = {Value((-10.0)), Value(124.6), Value(20.0), Value(6.2), Value(2.0)}; call(G.box6_3784, undefined, t201896, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t201894, NM(181), SITE(130781), t201895, uint32_t(3)); }); });
(void)({ const Value t201897 = P14_87141; ({ const Value t201898[] = {({ const Value t201899[] = {TX(10107)}; call(G.half2_3779, undefined, t201899, uint32_t(1)); }), Value(101.0), Value(106.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(1.0), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.1)})})}; invoke(t201897, NM(236), SITE(130782), t201898, uint32_t(4)); }); });
(void)({ const Value t201900 = P14_87141; ({ const Value t201901[] = {({ const Value t201902[] = {TX(10108)}; call(G.run4_3782, undefined, t201902, uint32_t(1)); }), Value(1.1), TX(1424), Value(1.0)}; invoke(t201900, NM(183), SITE(130783), t201901, uint32_t(4)); }); });
(void)({ const Value t201903 = P14_87141; ({ const Value t201904[] = {({ const Value t201905[] = {TX(10109)}; call(G.run4_3782, undefined, t201905, uint32_t(1)); }), Value(1.1), TX(1424), Value(1.0)}; invoke(t201903, NM(183), SITE(130784), t201904, uint32_t(4)); }); });
(void)({ const Value t201906 = P14_87141; ({ const Value t201907[] = {({ const Value t201908[] = {TX(10110)}; call(G.run4_3782, undefined, t201908, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t201906, NM(183), SITE(130785), t201907, uint32_t(4)); }); });
(void)({ const Value t201909 = P14_87141; ({ const Value t201910[] = {({ const Value t201911[] = {TX(10111)}; call(G.run4_3782, undefined, t201911, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t201909, NM(183), SITE(130786), t201910, uint32_t(4)); }); });
(void)({ const Value t201912 = P14_87141; ({ const Value t201913[] = {({ const Value t201914[] = {TX(10112)}; call(G.half2_3779, undefined, t201914, uint32_t(1)); }), Value(66.0), Value(98.0), listed({listed({Value(0.0), TX(1355), Value(0.26)}), listed({Value(0.25), TX(1355), Value(0.34)}), listed({Value(0.6), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1416), Value(0.12)})})}; invoke(t201912, NM(236), SITE(130787), t201913, uint32_t(4)); }); });
(void)({ const Value t201915 = P14_87141; ({ const Value t201916[] = {({ const Value t201917[] = {TX(10113)}; call(G.arch2_3780, undefined, t201917, uint32_t(1)); }), Value(0.6), TX(2498), Value(0.85)}; invoke(t201915, NM(183), SITE(130788), t201916, uint32_t(4)); }); });
(void)({ const Value t201918 = P14_87141; ({ const Value t201919[] = {({ const Value t201920[] = {TX(10114)}; call(G.run4_3782, undefined, t201920, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.6)}; invoke(t201918, NM(1799), SITE(130789), t201919, uint32_t(4)); }); });
for (Walk t201921(listed({Value((-1.0)), Value(1.0)})); t201921.next();) { Value s2_87143 = t201921.now();
{
Value q2_87144 = ({ const Value t201922[] = {glue({Value((num(s2_87143) * 8.0)), TX(10115), Value((num(s2_87143) * 8.4)), TX(10116), Value((num(s2_87143) * 9.6)), TX(10117), Value((num(s2_87143) * 13.0)), TX(10118), Value((num(s2_87143) * 17.0)), TX(10119), Value((num(s2_87143) * 21.0)), TX(10120)})}; call(G.shut_3781, undefined, t201922, uint32_t(1)); });
(void)({ const Value t201923 = P14_87141; ({ const Value t201924[] = {q2_87144, Value(({ double t201925 = (num(s2_87143) * 8.0); Jmin(t201925, (num(s2_87143) * 21.0)); })), Value(({ double t201926 = (num(s2_87143) * 8.0); Jmax(t201926, (num(s2_87143) * 21.0)); })), (less(s2_87143, Value(0.0), 1) ? listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.22), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.0)})}) : listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.78), TX(1355), Value(0.5)}), listed({Value(1.0), TX(1416), Value(0.4)})}))}; invoke(t201923, NM(1798), SITE(130790), t201924, uint32_t(4)); }); });
}
}
(void)({ const Value t201927 = P14_87141; ({ const Value t201928[] = {({ const Value t201929[] = {Value(62.8), Value(68.0), Value(11.6), Value(13.0)}; call(G.ov2_3783, undefined, t201929, uint32_t(4)); }), Value(55.0), Value(81.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.15)}), listed({Value(1.0), TX(1416), Value(0.3)})})}; invoke(t201927, NM(1800), SITE(130791), t201928, uint32_t(4)); }); });
(void)({ const Value t201930 = P14_87141; ({ const Value t201931[] = {({ const Value t201932[] = {Value(62.8), Value(68.0), Value(10.0), Value(11.4)}; call(G.ov2_3783, undefined, t201932, uint32_t(4)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t201930, NM(96), SITE(130792), t201931, uint32_t(2)); }); });
(void)({ const Value t201933 = P14_87141; ({ const Value t201934[] = {({ const Value t201935[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3783, undefined, t201935, uint32_t(4)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t201933, NM(96), SITE(130793), t201934, uint32_t(2)); }); });
(void)({ const Value t201936 = P14_87141; ({ const Value t201937[] = {({ const Value t201938[] = {Value(62.8), Value(68.0), Value(9.3), Value(10.7)}; call(G.ov2_3783, undefined, t201938, uint32_t(4)); }), Value(57.0), Value(79.0), listed({listed({Value(0.0), TX(1575), Value(0.3)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t201936, NM(1800), SITE(130794), t201937, uint32_t(4)); }); });
(void)({ const Value t201939 = P14_87141; ({ const Value t201940[] = {TX(1857), ({ const Value t201941[] = {TX(10121)}; call(G.shut_3781, undefined, t201941, uint32_t(1)); }), listed({Value(176.0), Value(116.0), Value(58.0)})}; invoke(t201939, NM(257), SITE(130795), t201940, uint32_t(3)); }); });
(void)({ const Value t201942 = P14_87141; ({ const Value t201943[] = {({ const Value t201944[] = {Value(62.8), Value(66.4), Value(7.2), Value(7.8)}; call(G.ov2_3783, undefined, t201944, uint32_t(4)); }), listed({Value(62.0), Value(68.0), Value(72.0)})}; invoke(t201942, NM(96), SITE(130796), t201943, uint32_t(2)); }); });
(void)({ const Value t201945 = P14_87141; ({ const Value t201946[] = {TX(180), ({ const Value t201947[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3783, undefined, t201947, uint32_t(3)); }), listed({Value(176.0), Value(183.0), Value(187.0)})}; invoke(t201945, NM(257), SITE(130797), t201946, uint32_t(3)); }); });
(void)({ const Value t201948 = P14_87141; ({ const Value t201949[] = {TX(8808), TX(10122), listed({Value(226.0), Value(230.0), Value(231.0)})}; invoke(t201948, NM(257), SITE(130798), t201949, uint32_t(3)); }); });
(void)({ const Value t201950 = P14_87141; ({ const Value t201951[] = {({ const Value t201952[] = {Value(62.8), Value(66.4), Value(6.0)}; call(G.ov2_3783, undefined, t201952, uint32_t(3)); }), Value(60.0), Value(73.0), listed({listed({Value(0.0), TX(1575), Value(0.25)}), listed({Value(0.6), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.35)}), listed({Value(1.0), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.5)})})}; invoke(t201950, NM(1800), SITE(130799), t201951, uint32_t(4)); }); });
(void)({ const Value t201953 = P14_87141; ({ const Value t201954[] = {({ const Value t201955[] = {Value(62.8), Value(67.6), Value(1.9)}; call(G.ov2_3783, undefined, t201955, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.8)}; invoke(t201953, NM(96), SITE(130800), t201954, uint32_t(3)); }); });
(void)({ const Value t201956 = P14_87141; ({ const Value t201957[] = {({ const Value t201958[] = {Value(71.8), Value(52.6), Value(6.4), Value(8.2)}; call(G.ov2_3783, undefined, t201958, uint32_t(4)); }), Value(44.0), Value(61.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.4)})})}; invoke(t201956, NM(1800), SITE(130801), t201957, uint32_t(4)); }); });
(void)({ const Value t201959 = P14_87141; ({ const Value t201960[] = {({ const Value t201961[] = {Value(71.8), Value(53.0), Value(4.7), Value(6.2)}; call(G.ov2_3783, undefined, t201961, uint32_t(4)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t201959, NM(96), SITE(130802), t201960, uint32_t(2)); }); });
(void)({ const Value t201962 = P14_87141; ({ const Value t201963[] = {TX(8808), ({ const Value t201964[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3783, undefined, t201964, uint32_t(4)); }), listed({Value(168.0), Value(175.0), Value(179.0)})}; invoke(t201962, NM(257), SITE(130803), t201963, uint32_t(3)); }); });
(void)({ const Value t201965 = P14_87141; ({ const Value t201966[] = {({ const Value t201967[] = {Value(71.8), Value(53.0), Value(4.1), Value(5.6)}; call(G.ov2_3783, undefined, t201967, uint32_t(4)); }), Value(47.0), Value(59.0), listed({listed({Value(0.0), TX(1575), Value(0.35)}), listed({Value(0.5), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.5)})})}; invoke(t201965, NM(1800), SITE(130804), t201966, uint32_t(4)); }); });
(void)({ const Value t201968 = P14_87141; ({ const Value t201969[] = {({ const Value t201970[] = {Value(71.8), Value(51.8), Value(2.6), Value(3.2)}; call(G.ov2_3783, undefined, t201970, uint32_t(4)); }), Value(0.4), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.8)}; invoke(t201968, NM(1799), SITE(130805), t201969, uint32_t(4)); }); });
(void)({ const Value t201971 = P14_87141; ({ const Value t201972[] = {({ const Value t201973[] = {TX(10123)}; call(G.half2_3779, undefined, t201973, uint32_t(1)); }), Value(46.0), Value(63.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(0.9), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.28)})})}; invoke(t201971, NM(236), SITE(130806), t201972, uint32_t(4)); }); });
(void)({ const Value t201974 = P14_87141; ({ const Value t201975[] = {({ const Value t201976[] = {TX(10124)}; call(G.arch2_3780, undefined, t201976, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.35)}; invoke(t201974, NM(183), SITE(130807), t201975, uint32_t(4)); }); });
(void)({ const Value t201977 = P14_87141; ({ const Value t201978[] = {({ const Value t201979[] = {TX(10125)}; call(G.shut_3781, undefined, t201979, uint32_t(1)); }), TX(1423)}; invoke(t201977, NM(96), SITE(130808), t201978, uint32_t(2)); }); });
(void)({ const Value t201980 = P14_87141; ({ const Value t201981[] = {({ const Value t201982[] = {TX(10125)}; call(G.shut_3781, undefined, t201982, uint32_t(1)); }), Value(55.0), Value(59.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(81.0)}), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.7)})})}; invoke(t201980, NM(1800), SITE(130809), t201981, uint32_t(4)); }); });
(void)({ const Value t201983 = P14_87141; ({ const Value t201984[] = {({ const Value t201985[] = {TX(10125)}; call(G.shut_3781, undefined, t201985, uint32_t(1)); }), Value(0.3), TX(2498), Value(0.6)}; invoke(t201983, NM(1799), SITE(130810), t201984, uint32_t(4)); }); });
(void)({ const Value t201986 = P14_87141; ({ const Value t201987[] = {({ const Value t201988[] = {TX(10126)}; call(G.half2_3779, undefined, t201988, uint32_t(1)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t201986, NM(181), SITE(130811), t201987, uint32_t(2)); }); });
(void)({ const Value t201989 = P14_87141; ({ const Value t201990[] = {({ const Value t201991[] = {TX(10126)}; call(G.half2_3779, undefined, t201991, uint32_t(1)); }), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t201989, NM(183), SITE(130812), t201990, uint32_t(4)); }); });
(void)({ const Value t201992 = P14_87141; ({ const Value t201993[] = {({ const Value t201994[] = {TX(10127)}; call(G.half2_3779, undefined, t201994, uint32_t(1)); }), TX(1424)}; invoke(t201992, NM(181), SITE(130813), t201993, uint32_t(2)); }); });
(void)({ const Value t201995 = P14_87141; ({ const Value t201996[] = {({ const Value t201997[] = {TX(10128)}; call(G.arch2_3780, undefined, t201997, uint32_t(1)); }), Value(1.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t201995, NM(183), SITE(130814), t201996, uint32_t(4)); }); });
(void)({ const Value t201998 = P14_87141; ({ const Value t201999[] = {({ const Value t202000[] = {TX(10129)}; call(G.half2_3779, undefined, t202000, uint32_t(1)); }), Value(37.0), Value(45.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t201998, NM(236), SITE(130815), t201999, uint32_t(4)); }); });
(void)({ const Value t202001 = P14_87141; ({ const Value t202002[] = {({ const Value t202003[] = {TX(10130)}; call(G.run4_3782, undefined, t202003, uint32_t(1)); }), Value(0.5), TX(1355), Value(0.4)}; invoke(t202001, NM(1799), SITE(130816), t202002, uint32_t(4)); }); });
Value M7_87142 = ({ const Value t202004[] = {TX(10131)}; call(G.half2_3779, undefined, t202004, uint32_t(1)); });
(void)({ const Value t202005 = P14_87141; ({ const Value t202006[] = {M7_87142, listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t202005, NM(181), SITE(130817), t202006, uint32_t(2)); }); });
(void)({ const Value t202007 = P14_87141; ({ const Value t202008[] = {M7_87142, Value(17.0), Value(38.4), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(95.0)}), Value(0.55)})})}; invoke(t202007, NM(236), SITE(130818), t202008, uint32_t(4)); }); });
(void)({ const Value t202009 = P14_87141; ({ const Value t202010[] = {M7_87142, Value(0.4), TX(2498), Value(0.7)}; invoke(t202009, NM(183), SITE(130819), t202010, uint32_t(4)); }); });
(void)({ const Value t202011 = P14_87141; ({ const Value t202012[] = {({ const Value t202013[] = {TX(10132)}; call(G.half2_3779, undefined, t202013, uint32_t(1)); }), TX(1424)}; invoke(t202011, NM(181), SITE(130820), t202012, uint32_t(2)); }); });
for (Walk t202014(listed({Value(22.6), Value(25.0), Value(27.4), Value(29.8), Value(32.2)})); t202014.next();) { Value y_87145 = t202014.now();
(void)({ const Value t202015 = P14_87141; ({ const Value t202016[] = {glue({TX(1643), ({ const Value t202017[] = {Value(((-41.0) - ((num(y_87145) - 22.0) * 0.6)))}; call(G.R_3775, undefined, t202017, uint32_t(1)); }), TX(1), y_87145, TX(9234), ({ const Value t202018[] = {Value((41.0 + ((num(y_87145) - 22.0) * 0.6)))}; call(G.R_3775, undefined, t202018, uint32_t(1)); })}), Value(0.4), listed({Value(50.0), Value(54.0), Value(58.0)}), Value(0.85)}; invoke(t202015, NM(183), SITE(130821), t202016, uint32_t(4)); }); });
}
(void)({ const Value t202019 = P14_87141; ({ const Value t202020[] = {({ const Value t202021[] = {TX(10133)}; call(G.arch2_3780, undefined, t202021, uint32_t(1)); }), Value(0.6), listed({Value(108.0), Value(114.0), Value(119.0)}), Value(0.7)}; invoke(t202019, NM(183), SITE(130822), t202020, uint32_t(4)); }); });
(void)({ const Value t202022 = P14_87141; ({ const Value t202023[] = {({ const Value t202024[] = {TX(10134)}; call(G.shut_3781, undefined, t202024, uint32_t(1)); }), TX(1424)}; invoke(t202022, NM(96), SITE(130823), t202023, uint32_t(2)); }); });
(void)({ const Value t202025 = P14_87141; ({ const Value t202026[] = {({ const Value t202027[] = {TX(10135)}; call(G.shut_3781, undefined, t202027, uint32_t(1)); }), Value(23.0), Value(30.0), listed({listed({Value(0.0), listed({Value(66.0), Value(71.0), Value(75.0)})}), listed({Value(1.0), listed({Value(30.0), Value(33.0), Value(36.0)})})})}; invoke(t202025, NM(1800), SITE(130824), t202026, uint32_t(4)); }); });
(void)({ const Value t202028 = P14_87141; ({ const Value t202029[] = {({ const Value t202030[] = {TX(10136)}; call(G.run4_3782, undefined, t202030, uint32_t(1)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(123.0)}), Value(0.6)}; invoke(t202028, NM(1799), SITE(130825), t202029, uint32_t(4)); }); });
(void)({ const Value t202031 = P14_87141; ({ const Value t202032[] = {({ const Value t202033[] = {TX(10137)}; call(G.half2_3779, undefined, t202033, uint32_t(1)); }), Value(13.0), Value(18.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t202031, NM(236), SITE(130826), t202032, uint32_t(4)); }); });
(void)({ const Value t202034 = P14_87141; ({ const Value t202035[] = {({ const Value t202036[] = {TX(10138)}; call(G.shut_3781, undefined, t202036, uint32_t(1)); }), Value(13.0), Value(22.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.6), listed({Value(58.0), Value(62.0), Value(66.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t202034, NM(1800), SITE(130827), t202035, uint32_t(4)); }); });
(void)({ const Value t202037 = P14_87141; ({ const Value t202038[] = {({ const Value t202039[] = {TX(10139)}; call(G.run4_3782, undefined, t202039, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.9)}; invoke(t202037, NM(1799), SITE(130828), t202038, uint32_t(4)); }); });
(void)({ const Value t202040 = P14_87141; ({ const Value t202041[] = {Value(0.0), Value(33.4), Value(52.0), Value(11.0)}; invoke(t202040, NM(570), SITE(130829), t202041, uint32_t(4)); }); });
(void)({ const Value t202042 = P14_87141; ({ const Value t202043[] = {({ const Value t202044[] = {TX(10140)}; call(G.run4_3782, undefined, t202044, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.7)}; invoke(t202042, NM(1799), SITE(130830), t202043, uint32_t(4)); }); });
return undefined;
}
// light 126813
Value w15037(const Call& c) { (void)c;     Value t_88355 = c[0]; Value lamps3_88356 = c[1]; 
return Value(!!truthy(lamps3_88356));
}
// rear 127799
Value w15075(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88650 = c[0]; 
Value D9_88651 = ({ const Value t213602[] = {G.B40_3907}; call(G.sym_3830, undefined, t213602, uint32_t(1)); }); Value Q2_88652 = TX(12446);
(void)({ const Value t213603 = P14_88650; ({ const Value t213604[] = {Value(73.6), Value(31.8), Value(20.5)}; invoke(t213603, NM(539), SITE(135117), t213604, uint32_t(3)); }); });
(void)({ const Value t213605[] = {P14_88650, Value(124.0), Value(14.0), Value(36.0)}; call(G.under7_3836, undefined, t213605, uint32_t(4)); });
(void)({ const Value t213606 = P14_88650; ({ const Value t213607[] = {({ const Value t213608[] = {Value(0.0), Value(26.0), Value(88.0), Value(9.0), Value(3.0)}; call(G.box7_3833, undefined, t213608, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t213606, NM(181), SITE(135118), t213607, uint32_t(2)); }); });
(void)({ const Value t213609 = P14_88650; ({ const Value t213610[] = {Q2_88652, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t213609, NM(96), SITE(135119), t213610, uint32_t(2)); }); });
(void)({ const Value t213611 = P14_88650; ({ const Value t213612[] = {D9_88651}; invoke(t213611, NM(181), SITE(135120), t213612, uint32_t(1)); }); });
(void)({ const Value t213613[] = {P14_88650, D9_88651, Value(88.0), Value(27.0), Value(141.6)}; call(G.round11_3834, undefined, t213613, uint32_t(5)); });
(void)({ const Value t213614 = P14_88650; ({ const Value t213615[] = {Q2_88652, Value(0.3), TX(2498), Value(0.7)}; invoke(t213614, NM(1799), SITE(135121), t213615, uint32_t(4)); }); });
Value W8_88653 = TX(12447);
(void)({ const Value t213616 = P14_88650; ({ const Value t213617[] = {W8_88653, listed({Value(15.0), Value(18.0), Value(20.0)})}; invoke(t213616, NM(181), SITE(135122), t213617, uint32_t(2)); }); });
(void)({ const Value t213618 = P14_88650; ({ const Value t213619[] = {TX(12448), Value(98.0), Value(134.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), listed({Value(66.0), Value(81.0), Value(90.0)})})})}; invoke(t213618, NM(236), SITE(135123), t213619, uint32_t(4)); }); });
for (Walk t213620(listed({Value((-36.0)), Value(36.0)})); t213620.next();) { Value x_88662 = t213620.now();
(void)({ const Value t213621 = P14_88650; ({ const Value t213622[] = {({ const Value t213623[] = {x_88662, Value(108.0), Value(24.0), Value(20.0), Value(6.0)}; call(G.box7_3833, undefined, t213623, uint32_t(5)); }), TX(1424), Value(0.3)}; invoke(t213621, NM(181), SITE(135124), t213622, uint32_t(3)); }); });
}
{ double y_88663 = 100.0;
for (; (y_88663 < 132.0); (void)(y_88663 = (y_88663 + 2.6))) {
(void)({ const Value t213625 = P14_88650; ({ const Value t213626[] = {glue({TX(1643), Value(((-55.0) + ((y_88663 - 98.0) * 0.125))), TX(1), Value(y_88663), TX(2495), Value((55.0 - ((y_88663 - 98.0) * 0.125))), TX(1), Value(y_88663)}), Value(0.14), listed({Value(120.0), Value(96.0), Value(66.0)}), Value(0.28)}; invoke(t213625, NM(183), SITE(135125), t213626, uint32_t(4)); }); });
} }
(void)({ const Value t213627 = P14_88650; ({ const Value t213628[] = {W8_88653, Value(0.5), TX(2498), Value(0.8)}; invoke(t213627, NM(183), SITE(135126), t213628, uint32_t(4)); }); });
(void)({ const Value t213629 = P14_88650; ({ const Value t213630[] = {TX(12449), Value(0.9), TX(1424)}; invoke(t213629, NM(183), SITE(135127), t213630, uint32_t(3)); }); });
(void)({ const Value t213631 = P14_88650; ({ const Value t213632[] = {TX(12450), Value(0.6), TX(1424), Value(0.9)}; invoke(t213631, NM(183), SITE(135128), t213632, uint32_t(4)); }); });
(void)({ const Value t213633 = P14_88650; ({ const Value t213634[] = {({ const Value t213635[] = {Value(0.0), Value(97.6), Value(2.0), Value(1.4)}; call(G.ell_3832, undefined, t213635, uint32_t(4)); }), TX(1424)}; invoke(t213633, NM(181), SITE(135129), t213634, uint32_t(2)); }); });
Value G16_88654 = TX(12451);
(void)({ const Value t213636 = P14_88650; ({ const Value t213637[] = {G16_88654, Value(59.0), Value(96.0), listed({listed({Value(0.0), TX(1416), Value(0.12)}), listed({Value(0.6), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t213636, NM(236), SITE(135130), t213637, uint32_t(4)); }); });
(void)({ const Value t213638 = P14_88650; ({ const Value t213639[] = {TX(12452), Value(0.5), TX(2498), Value(0.8)}; invoke(t213638, NM(183), SITE(135131), t213639, uint32_t(4)); }); });
Value N8_88655 = TX(12453);
(void)({ const Value t213640 = P14_88650; ({ const Value t213641[] = {N8_88655, Value(64.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.02)}), listed({Value(0.8), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t213640, NM(236), SITE(135132), t213641, uint32_t(4)); }); });
(void)({ const Value t213642 = P14_88650; ({ const Value t213643[] = {N8_88655, Value(0.35), TX(2498), Value(0.5)}; invoke(t213642, NM(183), SITE(135133), t213643, uint32_t(4)); }); });
Value Y_88656 = TX(12454);
(void)({ const Value t213644 = P14_88650; ({ const Value t213645[] = {Y_88656, Value(83.0), Value(88.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t213644, NM(236), SITE(135134), t213645, uint32_t(4)); }); });
(void)({ const Value t213646 = P14_88650; ({ const Value t213647[] = {Y_88656, Value(0.4), TX(2498), Value(0.6)}; invoke(t213646, NM(183), SITE(135135), t213647, uint32_t(4)); }); });
(void)({ const Value t213648 = P14_88650; ({ const Value t213649[] = {({ const Value t213650[] = {Value(0.0), Value(82.6), Value(50.0), Value(1.0), Value(0.4)}; call(G.box7_3833, undefined, t213650, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t213648, NM(181), SITE(135136), t213649, uint32_t(3)); }); });
(void)({ const Value t213651 = P14_88650; ({ const Value t213652[] = {Value(0.0), Value(73.6), Value(52.0), Value(11.0)}; invoke(t213651, NM(570), SITE(135137), t213652, uint32_t(4)); }); });
(void)({ const Value t213653 = P14_88650; ({ const Value t213654[] = {({ const Value t213655[] = {Value((-52.6)), Value(71.4), Value(15.6), Value(1.8), Value(0.4)}; call(G.box7_3833, undefined, t213655, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t213653, NM(181), SITE(135138), t213654, uint32_t(3)); }); });
(void)({ const Value t213656 = P14_88650; ({ const Value t213657[] = {({ const Value t213658[] = {Value(54.0), Value(73.4), Value(12.0), Value(1.8), Value(0.4)}; call(G.box7_3833, undefined, t213658, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t213656, NM(181), SITE(135139), t213657, uint32_t(3)); }); });
(void)({ const Value t213659 = P14_88650; ({ const Value t213660[] = {({ const Value t213661[] = {Value(54.6), Value(70.0), Value(9.6), Value(1.6), Value(0.4)}; call(G.box7_3833, undefined, t213661, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(0.8)}; invoke(t213659, NM(181), SITE(135140), t213660, uint32_t(3)); }); });


Value L3_88659 = f15077(66.0, 136.4);
(void)({ const Value t213662 = P14_88650; ({ const Value t213663[] = {L3_88659, listed({Value(32.0), Value(12.0), Value(13.0)})}; invoke(t213662, NM(96), SITE(135141), t213663, uint32_t(2)); }); });
(void)({ const Value t213664 = P14_88650; ({ const Value t213665[] = {TX(46), f15077(85.6, 103.4), listed({Value(152.0), Value(22.0), Value(24.0)})}; invoke(t213664, NM(257), SITE(135142), t213665, uint32_t(3)); }); });
(void)({ const Value t213666 = P14_88650; ({ const Value t213667[] = {TX(1857), f15077(104.2, 118.0), listed({Value(214.0), Value(104.0), Value(36.0)})}; invoke(t213666, NM(257), SITE(135143), t213667, uint32_t(3)); }); });
(void)({ const Value t213668 = P14_88650; ({ const Value t213669[] = {TX(2517), f15077(79.0, 85.0), listed({Value(176.0), Value(160.0), Value(156.0)})}; invoke(t213668, NM(257), SITE(135144), t213669, uint32_t(3)); }); });
(void)({ const Value t213670 = P14_88650; ({ const Value t213671[] = {TX(46), f15077(67.0, 78.4), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t213670, NM(257), SITE(135145), t213671, uint32_t(3)); }); });
(void)({ const Value t213672 = P14_88650; ({ const Value t213673[] = {f15077(118.6, 135.8), listed({Value(138.0), Value(20.0), Value(22.0)})}; invoke(t213672, NM(96), SITE(135146), t213673, uint32_t(2)); }); });
{ double y_88677 = 68.0;
for (; (y_88677 < 135.0); (void)(y_88677 = (y_88677 + 1.9))) {
(void)({ const Value t213675 = P14_88650; ({ const Value t213676[] = {glue({TX(1643), add(f15076(y_88677, 0.0), Value(0.6)), TX(1), Value(y_88677), TX(2495), Value((num(f15076(y_88677, 1.0)) - 0.6)), TX(1), Value(y_88677)}), Value(0.22), TX(1424), Value(0.3)}; invoke(t213675, NM(1799), SITE(135147), t213676, uint32_t(4)); }); });
} }
(void)({ const Value t213677 = P14_88650; ({ const Value t213678[] = {L3_88659, Value(66.0), Value(136.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t213677, NM(1800), SITE(135148), t213678, uint32_t(4)); }); });
(void)({ const Value t213679 = P14_88650; ({ const Value t213680[] = {L3_88659, Value(0.5), TX(2498), Value(0.85)}; invoke(t213679, NM(1799), SITE(135149), t213680, uint32_t(4)); }); });
Value U2_88660 = TX(12455);
(void)({ const Value t213681 = P14_88650; ({ const Value t213682[] = {U2_88660, listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t213681, NM(181), SITE(135150), t213682, uint32_t(2)); }); });
(void)({ const Value t213683 = P14_88650; ({ const Value t213684[] = {U2_88660, Value(51.0), Value(60.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(78.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.7)})})}; invoke(t213683, NM(236), SITE(135151), t213684, uint32_t(4)); }); });
(void)({ const Value t213685 = P14_88650; ({ const Value t213686[] = {U2_88660, Value(0.4), TX(2498), Value(0.8)}; invoke(t213685, NM(183), SITE(135152), t213686, uint32_t(4)); }); });
(void)({ const Value t213687 = P14_88650; ({ const Value t213688[] = {TX(12456), Value(44.0), Value(51.0), listed({listed({Value(0.0), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1416), Value(0.14)})})}; invoke(t213687, NM(236), SITE(135153), t213688, uint32_t(4)); }); });
(void)({ const Value t213689 = P14_88650; ({ const Value t213690[] = {TX(12457), Value(0.35), TX(2498), Value(0.4)}; invoke(t213689, NM(183), SITE(135154), t213690, uint32_t(4)); }); });
(void)({ const Value t213691 = P14_88650; ({ const Value t213692[] = {TX(12458), Value(0.4), TX(2498), Value(0.5)}; invoke(t213691, NM(183), SITE(135155), t213692, uint32_t(4)); }); });
(void)({ const Value t213693 = P14_88650; ({ const Value t213694[] = {({ const Value t213695[] = {Value(0.0), Value(38.0), Value(84.0), Value(3.0), Value(1.4)}; call(G.box7_3833, undefined, t213695, uint32_t(5)); }), TX(1416), Value(0.8)}; invoke(t213693, NM(181), SITE(135156), t213694, uint32_t(3)); }); });
(void)({ const Value t213696 = P14_88650; ({ const Value t213697[] = {({ const Value t213698[] = {Value(0.0), Value(37.6), Value(76.0), Value(1.6), Value(0.7)}; call(G.box7_3833, undefined, t213698, uint32_t(5)); }), TX(1424), Value(0.75)}; invoke(t213696, NM(181), SITE(135157), t213697, uint32_t(3)); }); });
(void)({ const Value t213699 = P14_88650; ({ const Value t213700[] = {TX(12459), Value(0.4), TX(2498), Value(0.4)}; invoke(t213699, NM(1799), SITE(135158), t213700, uint32_t(4)); }); });
(void)({ const Value t213701 = P14_88650; ({ const Value t213702[] = {TX(12460), TX(1424)}; invoke(t213701, NM(181), SITE(135159), t213702, uint32_t(2)); }); });
(void)({ const Value t213703 = P14_88650; ({ const Value t213704[] = {Value((-58.0)), Value(32.4), Value(4.2), Value(3.4), Value(false)}; invoke(t213703, NM(740), SITE(135160), t213704, uint32_t(5)); }); });
Value R3_88661 = TX(12461);
(void)({ const Value t213705 = P14_88650; ({ const Value t213706[] = {R3_88661}; invoke(t213705, NM(181), SITE(135161), t213706, uint32_t(1)); }); });
(void)({ const Value t213707 = P14_88650; ({ const Value t213708[] = {R3_88661, Value(137.0), Value(143.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.5), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t213707, NM(236), SITE(135162), t213708, uint32_t(4)); }); });
(void)({ const Value t213709 = P14_88650; ({ const Value t213710[] = {TX(12462), Value(0.5), TX(2498), Value(0.8)}; invoke(t213709, NM(183), SITE(135163), t213710, uint32_t(4)); }); });
return undefined;
}
// draw 130913
Value w15245(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89712 = c[0]; Value L3_89713 = c[1]; Value X_89714 = c[2]; 
const Value t219422 = listOf(({ const Value t219421[] = {P14_89712, L3_89713, X_89714, made(SHAPE(2082), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_3953, undefined, t219421, uint32_t(4)); })); Value x_89715 = element(t219422, 0.0); Value y_89716 = element(t219422, 1.0);
(void)({ const Value t219423[] = {P14_89712, ({ const Value t219424[] = {Value((num(x_89715) * 0.7)), Value(0.0), Value((num(x_89715) * 0.48)), Value((num(y_89716) - 4.0)), Value(3.0)}; call(G.between4_3964, undefined, t219424, uint32_t(5)); }), Value(0.0), y_89716, Value(0.07)}; call(G.raise_3956, undefined, t219423, uint32_t(5)); });
(void)({ const Value t219425[] = {P14_89712, ({ const Value t219426[] = {Value((num(x_89715) * 0.7)), Value(0.0), Value((num(x_89715) * 0.48)), Value((num(y_89716) - 4.0)), Value(3.0)}; call(G.two5_3962, undefined, t219426, uint32_t(5)); }), Value(0.28)}; call(G.fold_3955, undefined, t219425, uint32_t(3)); });
return undefined;
}
// weld 131039
Value w15261(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value m3_89763 = construct(global(NM(396), SITE(137076)), nullptr, uint32_t(0));
for (Walk t219507(get(self, NM(74), SITE(137077))); t219507.next();) { const Value t219508 = listOf(t219507.now()); Value p_89767 = element(t219508, 0.0); Value n3_89768 = element(t219508, 1.0);
{
Value k_89769 = f15262(p_89767); Value l_89770 = ({ const Value t219509 = m3_89763; ({ const Value t219510[] = {k_89769}; invoke(t219509, NM(176), SITE(137078), t219510, uint32_t(1)); }); });
if (!truthy(l_89770)) {
(void)({ const Value t219511 = m3_89763; ({ const Value t219512[] = {k_89769, listed({n3_89768})}; invoke(t219511, NM(179), SITE(137079), t219512, uint32_t(2)); }); });
} else {
if (truthy(({ const Value t219513 = l_89770; ({ const Value t219514[] = {Value(function(w15264, "", 1, {n3_89768}, 2))}; invoke(t219513, NM(304), SITE(137080), t219514, uint32_t(1)); }); }))) {
(void)({ const Value t219515 = l_89770; ({ const Value t219516[] = {n3_89768}; invoke(t219515, NM(2), SITE(137081), t219516, uint32_t(1)); }); });
}
}
}
}
for (Walk t219517(get(self, NM(74), SITE(137082))); t219517.next();) { const Value t219518 = listOf(t219517.now()); Value p_89772 = element(t219518, 0.0); Value uv_89773 = element(t219518, 2.0); Value k_89774 = element(t219518, 3.0);
(void)({ const Value t219519 = get(self, NM(122), SITE(137083)); ({ const Value t219520[] = {p_89772, uv_89773, k_89774, Value(0.0), ({ const Value t219521[] = {({ const Value t219524 = ({ const Value t219522 = m3_89763; ({ const Value t219523[] = {f15262(p_89772)}; invoke(t219522, NM(176), SITE(137084), t219523, uint32_t(1)); }); }); ({ const Value t219525[] = {Value(function(w15265, "", 2, {}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t219524, NM(498), SITE(137085), t219525, uint32_t(2)); }); })}; call(G.unit_3976, undefined, t219521, uint32_t(1)); })}; invoke(t219519, NM(448), SITE(137086), t219520, uint32_t(5)); }); });
}
(void)({ const double t219526 = 0.0; set(get(self, NM(74), SITE(137087)), NM(54), Value(t219526), SITE(137088)); t219526; });
return undefined;
}
// function 131576
Value w15346(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_90070 = restArgs(c, 0); 
return ({ const Value t220135 = get(self, NM(551), SITE(137641)); ({ const Value t220136[] = {q2_90070}; invoke(t220135, NM(2), SITE(137642), t220136, uint32_t(1)); }); });
}
// pools 132494
Value w15449(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90623 = c[0]; Value K_90624 = c[1]; Value s2_90625 = c[2]; 
Value dark5_90626 = ({ const Value t221411 = get(get(K_90624, NM(171), SITE(138661)), NM(203), SITE(138662)); truthy(t221411) ? t221411 : Value(0.0); });
if (truthy(({ const bool t221416 = less(dark5_90626, Value(0.06), 0); t221416 ? Value(t221416) : ({ const bool t221415 = !truthy(get(A3_90623, NM(325), SITE(138663))); !t221415 ? Value(t221415) : ({ const Value t221414 = get(K_90624, NM(124), SITE(138664)); truthy(t221414) ? t221414 : Value((!truthy(({ const Value t221412[] = {get(A3_90623, NM(4), SITE(138665)), add(s2_90625, Value(60.0))}; call(G.glowOf2_318, undefined, t221412, uint32_t(2)); })) && !truthy(({ const Value t221413[] = {get(A3_90623, NM(4), SITE(138666)), s2_90625}; call(G.glowOf2_318, undefined, t221413, uint32_t(2)); })))); }); }); }))) {
return undefined;
}
Value l_90627 = (truthy(get(A3_90623, NM(325), SITE(138669))) ? ({ Value t221417 = get(A3_90623, NM(4), SITE(138667)); double t221418 = (num(s2_90625) - 4.0); f4652(t221417, t221418, add(s2_90625, Value(260.0))); }) : ({ Value t221419 = get(A3_90623, NM(4), SITE(138668)); double t221420 = (num(s2_90625) - 4.0); f42(t221419, t221420, add(s2_90625, Value(260.0))); }));
if (!truthy(lengthOf(l_90627, SITE(138670)))) {
return undefined;
}
const Value t221421 = self; needObject(t221421); Value gl_90628 = get(t221421, NM(312), SITE(138671)); Value g_90629 = get(gl_90628, NM(236), SITE(138672)); Value w_90630 = get(A3_90623, NM(4), SITE(138673)); const Value t221422 = A3_90623; needObject(t221422); Value T4_90631 = get(t221422, NM(1430), SITE(138674)); Value eye4_90632 = get(t221422, NM(802), SITE(138675)); Value F6_90633 = ({ const Value t221424 = self; Value t221423 = get(t221424, NM(216), SITE(138676)); if (!truthy(t221423)) { t221423 = ({ const Value t221425[] = {Value((54.0 * 96.0))}; construct(global(NM(510), SITE(138678)), t221425, uint32_t(1)); }); set(t221424, NM(216), t221423, SITE(138677)); } t221423; });
Box* n3_90634 = box(Value(0.0));

for (Walk t221426(l_90627); t221426.next();) { Value q2_90646 = t221426.now();
{
if (less(n3_90634->v, Value((6.0 * 95.0)), 1)) {
break;
}
for (Walk t221427(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t221427.next();) { const Value t221428 = listOf(t221427.now()); Value u_90647 = element(t221428, 0.0); Value v_90648 = element(t221428, 1.0);
(void)({ Value t221431 = ({ Value t221429 = get(q2_90646, NM(83), SITE(138679)); add(t221429, Value((num(u_90647) * num(get(q2_90646, NM(126), SITE(138680)))))); }); Value t221432 = ({ Value t221430 = get(q2_90646, NM(112), SITE(138681)); add(t221430, Value((num(v_90648) * num(get(q2_90646, NM(127), SITE(138682)))))); }); Value t221433 = get(q2_90646, NM(128), SITE(138683)); f15450(t221431, t221432, u_90647, v_90648, t221433, get(q2_90646, NM(95), SITE(138684)), T4_90631, n3_90634, eye4_90632, F6_90633, w_90630, dark5_90626); });
}
}
}
Value cull_90636 = ({ const Value t221434 = g_90629; ({ const Value t221435[] = {get(g_90629, NM(3272), SITE(138685))}; invoke(t221434, NM(3273), SITE(138686), t221435, uint32_t(1)); }); });
(void)({ const Value t221436 = g_90629; ({ const Value t221437[] = {get(g_90629, NM(3272), SITE(138687))}; invoke(t221436, NM(3218), SITE(138688), t221437, uint32_t(1)); }); });
(void)({ const Value t221438 = g_90629; ({ const Value t221439[] = {Value(false)}; invoke(t221438, NM(1672), SITE(138689), t221439, uint32_t(1)); }); });
(void)({ const Value t221440 = g_90629; ({ const Value t221441[] = {get(g_90629, NM(3229), SITE(138690)), get(g_90629, NM(3274), SITE(138691))}; invoke(t221440, NM(3275), SITE(138692), t221441, uint32_t(2)); }); });
(void)({ const Value t221442 = gl_90628; ({ const Value t221443[] = {TX(13395)}; invoke(t221442, NM(596), SITE(138693), t221443, uint32_t(1)); }); });
(void)({ const Value t221444 = g_90629; ({ const Value t221445[] = {element(get(get(get(get(gl_90628, NM(221), SITE(138694)), NM(314), SITE(138695)), NM(851), SITE(138696)), NM(53), SITE(138697)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t221444, NM(1673), SITE(138698), t221445, uint32_t(4)); }); });
(void)({ const Value t221446 = gl_90628; ({ const Value t221447[] = {TX(13395), F6_90633, Value((num(n3_90634->v) * 9.0))}; invoke(t221446, NM(787), SITE(138699), t221447, uint32_t(3)); }); });
(void)({ const Value t221448 = g_90629; ({ const Value t221449[] = {Value(true)}; invoke(t221448, NM(1672), SITE(138700), t221449, uint32_t(1)); }); });
(void)({ const Value t221450 = g_90629; ({ const Value t221451[] = {get(g_90629, NM(3229), SITE(138701)), get(g_90629, NM(3230), SITE(138702))}; invoke(t221450, NM(3275), SITE(138703), t221451, uint32_t(2)); }); });
if (truthy(cull_90636)) {
(void)({ const Value t221452 = g_90629; ({ const Value t221453[] = {get(g_90629, NM(3272), SITE(138704))}; invoke(t221452, NM(1671), SITE(138705), t221453, uint32_t(1)); }); });
}
(void)({ const Value t221454 = gl_90628; ({ const Value t221455[] = {TX(2420)}; invoke(t221454, NM(596), SITE(138706), t221455, uint32_t(1)); }); });
return undefined;
}
// rested 133274
Value w15498(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91005 = c[0]; Value K_91006 = c[1]; Value s2_91007 = c[2]; Value H6_91008 = c[3]; 
Value w_91009 = get(A3_91005, NM(4), SITE(139779)); Value t_91010 = get(A3_91005, NM(1430), SITE(139780));
for (Walk t222592(({ const Value t222593 = get(get(A3_91005, NM(1665), SITE(139781)), NM(197), SITE(139782)); invoke(t222593, NM(1294), SITE(139783), nullptr, uint32_t(0)); })); t222592.next();) { Value e_91011 = t222592.now();
for (Walk t222594(get(e_91011, NM(440), SITE(139784))); t222594.next();) { Value i_91012 = t222594.now();
{
Value v_91013 = ({ Value t222596; t222596 = ({ const Value t222597 = i_91012; if (t222597.none()) goto L222595; get(t222597, NM(787), SITE(139785)); }); L222595: t222596; });
if (((!truthy(({ Value t222599; t222599 = ({ const Value t222600 = v_91013; if (t222600.none()) goto L222598; get(t222600, NM(1382), SITE(139786)); }); L222598: t222599; })) || ({ Value t222601 = get(i_91012, NM(83), SITE(139787)); less(t222601, Value((num(s2_91007) - 30.0)), 0); })) || ({ Value t222602 = get(i_91012, NM(83), SITE(139788)); less(t222602, add(s2_91007, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t222603 = get(v_91013, NM(1958), SITE(139789)); (num(t222603) - num(get(self, NM(123), SITE(139790)))); })) < 0.4)) {
{
(void)({ const Value t222604 = get(self, NM(123), SITE(139791)); set(v_91013, NM(1958), t222604, SITE(139792)); t222604; });
Value was_91014 = ({ const Value t222605 = get(v_91013, NM(1389), SITE(139793)); truthy(t222605) ? t222605 : Value(array()); });
(void)({ const Value t222612 = ({ const Value t222610 = ({ const Value t222608 = ({ const Value t222606 = K_91006; ({ const Value t222607[] = {made(SHAPE(1960), {get(v_91013, NM(77), SITE(139794)), get(v_91013, NM(108), SITE(139795)), get(v_91013, NM(110), SITE(139796)), get(v_91013, NM(64), SITE(139797)), get(v_91013, NM(1382), SITE(139798)), Value(function(w15499, "r", 1, {w_91009, v_91013}, 2))})}; invoke(t222606, NM(1474), SITE(139799), t222607, uint32_t(1)); }); }); ({ const Value t222609[] = {Value(function(w15500, "", 1, {}, 2))}; invoke(t222608, NM(52), SITE(139800), t222609, uint32_t(1)); }); }); ({ const Value t222611[] = {Value(function(w15501, "", 2, {was_91014, i_91012, v_91013}, 2))}; invoke(t222610, NM(16), SITE(139801), t222611, uint32_t(1)); }); }); set(v_91013, NM(1389), t222612, SITE(139802)); t222612; });
}
}
for (Walk t222613(get(v_91013, NM(1389), SITE(139803))); t222613.next();) { Value o_91019 = t222613.now();
{
double d_91020 = (num(get(o_91019, NM(77), SITE(139804))) - num(s2_91007));
if ((d_91020 < (-14.0))) {
continue;
}
const Value t222617 = listOf(({ const Value t222615 = o_91019; Value t222614 = get(t222615, NM(3300), SITE(139805)); if (!truthy(t222614)) { t222614 = ({ const Value t222616[] = {o_91019, get(get(w_91009, NM(78), SITE(139807)), NM(49), SITE(139808))}; call(G.specOf_3984, undefined, t222616, uint32_t(2)); }); set(t222615, NM(3300), t222614, SITE(139806)); } t222614; })); Value key7_91021 = element(t222617, 0.0); Value spec_91022 = element(t222617, 1.0); Value parts4_91023 = ({ const Value t222618 = get(A3_91005, NM(1665), SITE(139809)); ({ const Value t222619[] = {key7_91021, spec_91022}; invoke(t222618, NM(928), SITE(139810), t222619, uint32_t(2)); }); });
if (!truthy(parts4_91023)) {
continue;
}
Value st4_91024 = ({ const Value t222620[] = {o_91019, Value(function(w15502, "", 0, {o_91019, H6_91008}, 2))}; call(G.sure_4069, undefined, t222620, uint32_t(2)); });
if (truthy(st4_91024)) {
(void)({ const Value t222621 = parts4_91023; ({ const Value t222622[] = {Value(function(w15503, "", 2, {st4_91024, o_91019, t_91010, s2_91007, v_91013, self}, 2))}; invoke(t222621, NM(21), SITE(139811), t222622, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 134300
Value w15589(const Call& c) { (void)c;   const Value s2_91457 = c.fn->held_()[0];  Value q2_91562 = c[0]; 
return ({ const Value t224204 = ({ const Value t224202 = get(q2_91562, NM(444), SITE(141188)); !truthy(t224202) ? t224202 : get(q2_91562, NM(122), SITE(141189)); }); !truthy(t224204) ? t224204 : Value(({ Value t224203 = get(q2_91562, NM(83), SITE(141190)); less(t224203, Value((num(s2_91457) - 20.0)), 1); })); });
}
// function 136711
Value w15814(const Call& c) { (void)c;   const Value v_92515 = c.fn->held_()[0]; const Value L3_92514 = c.fn->held_()[1];  Value n3_92517 = c[0]; Value i_92518 = c[1]; 
return Value(({ double t227392 = (num(n3_92517) * 0.8); (t227392 + ({ Value t227391 = element(v_92515, i_92518); (num(t227391) * (0.035 + (0.05 * num(({ const Value t227390 = get(L3_92514, NM(203), SITE(143098)); truthy(t227390) ? t227390 : Value(0.0); }))))); })); }));
}
// css7 136986
Value w15838(const Call& c) { (void)c;     Value q2_92674 = c[0]; Value a2_92675 = c[1]; 
return glue({TX(85), ({ const Value t227909 = q2_92674; ({ const Value t227910[] = {Value(function(w15839, "", 1, {}, 2))}; invoke(t227909, NM(16), SITE(143667), t227910, uint32_t(1)); }); }), TX(1), a2_92675, TX(21)});
}
// function 138741
Value w15978(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_93298 = c[0]; 
return ({ const Value t229637 = self; ({ const Value t229638[] = {s2_93298}; invoke(t229637, NM(3458), SITE(144814), t229638, uint32_t(1)); }); });
}
// tyres 138933
Value w15993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_93371 = c[0]; Value dt_93372 = c[1]; Value v_93373 = c[2]; Value w_93374 = c[3]; 
Value g_93375 = get(self, NM(3154), SITE(145128)); Value x_93376 = get(self, NM(222), SITE(145129)); double spin_93377 = Jmax(0.0, (num(w_93374) - num(v_93373))); bool slick_93378 = less(get(t_93371, NM(3468), SITE(145130)), Value(100.0), 0); Value warm15_93379 = ({ const Value t229972[] = {Value(((num(({ const Value t229973 = get(t_93371, NM(2393), SITE(145131)); !t229973.none() ? t229973 : Value(60.0); })) - (slick_93378 ? 28.0 : 45.0)) / (slick_93378 ? 32.0 : 70.0))), Value(0.12), Value(1.0)}; call(G.clamp18_4203, undefined, t229972, uint32_t(3)); }); Value ax2_93380 = (equal(get(self, NM(1842), SITE(145134)), Value(1.0)) ? get(g_93375, NM(359), SITE(145132)) : get(g_93375, NM(552), SITE(145133))); Value lock2_93381 = ({ const Value t229974 = get(t_93371, NM(975), SITE(145135)); truthy(t229974) ? t229974 : Value(0.0); }); bool moving_93382 = (less(v_93373, Value(1.2), 1) && !truthy(get(self, NM(1976), SITE(145136)))); Value u_93383 = get(self, NM(596), SITE(145137));
(void)({ const double t229975 = ((less(lock2_93381, Value(0.3), 1) && moving_93382) ? 2.0 : (((spin_93377 > 1.2) && !equal(get(self, NM(1842), SITE(145138)), Value(1.0))) ? 1.0 : 0.0)); put(u_93383, Value(0.0), Value(t229975)); t229975; });
(void)({ const double t229976 = ((less(lock2_93381, Value(0.3), 1) && moving_93382) ? 2.0 : (((spin_93377 > 1.2) && less(get(self, NM(1842), SITE(145139)), Value(0.0), 1)) ? 1.0 : 0.0)); put(u_93383, Value(1.0), Value(t229976)); t229976; });
if (((spin_93377 > 1.2) && !truthy(get(self, NM(1976), SITE(145140))))) {
{
double p_93384 = (num(({ const Value t229977[] = {Value((spin_93377 / 14.0))}; call(G.clamp18_4203, undefined, t229977, uint32_t(1)); })) * num(warm15_93379));
{ Value n3_93385 = ({ const Value t229979 = self; ({ const Value t229980[] = {Value(1.0), Value((8.0 + (44.0 * p_93384))), dt_93372}; invoke(t229979, NM(2792), SITE(145141), t229980, uint32_t(3)); }); });
for (; truthy(({ const double t229981 = num(n3_93385); n3_93385 = Value((t229981 - 1.0)); t229981; })); ) {
{
Value f3_93386 = ((equal(get(self, NM(1842), SITE(145143)), Value(2.0)) && less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) ? get(g_93375, NM(359), SITE(145142)) : ax2_93380);
(void)({ const Value t229982 = self; ({ const Value t229983[] = {Value(0.0), Value(({ double t229984 = (num(add(x_93376, f3_93386)) - 0.15); (t229984 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.12)); })), Value(0.06), Value((num(v_93373) - (spin_93377 * num(({ const Value t229985[] = {Value(0.05), Value(0.16)}; call(G.between3_3466, undefined, t229985, uint32_t(2)); }))))), ({ const Value t229986[] = {Value(0.1), Value(0.5)}; call(G.between3_3466, undefined, t229986, uint32_t(2)); }), ({ const Value t229987[] = {Value(1.0), Value((1.5 + (2.6 * p_93384)))}; call(G.between3_3466, undefined, t229987, uint32_t(2)); }), Value((0.55 + (0.75 * p_93384)))}; invoke(t229982, NM(792), SITE(145144), t229983, uint32_t(7)); }); });
}
} }
if (((less(v_93373, Value(1.0), 0) && !truthy(get(self, NM(59), SITE(145145)))) && less(get(t_93371, NM(2393), SITE(145146)), Value((slick_93378 ? 40.0 : 60.0)), 0))) {
{ Value n3_93387 = ({ const Value t229989 = self; ({ const Value t229990[] = {Value(2.0), Value(10.0), dt_93372}; invoke(t229989, NM(2792), SITE(145147), t229990, uint32_t(3)); }); });
for (; truthy(({ const double t229991 = num(n3_93387); n3_93387 = Value((t229991 - 1.0)); t229991; })); ) {
(void)({ const Value t229992 = self; ({ const Value t229993[] = {Value(7.0), Value((num(add(x_93376, ax2_93380)) - 0.3)), Value(0.05), Value(((-spin_93377) * 0.2)), ({ const Value t229994[] = {Value(0.5), Value(1.6)}; call(G.between3_3466, undefined, t229994, uint32_t(2)); }), Value(0.5), Value(1.0)}; invoke(t229992, NM(792), SITE(145148), t229993, uint32_t(7)); }); });
} }
}
(void)({ const Value t229998 = ({ const Value t229995 = self; ({ const Value t229996[] = {get(self, NM(3433), SITE(145149)), add(x_93376, ax2_93380), ({ const Value t229997[] = {Value((0.25 + (p_93384 * 0.8)))}; call(G.clamp18_4203, undefined, t229997, uint32_t(1)); }), Value(0.0)}; invoke(t229995, NM(754), SITE(145150), t229996, uint32_t(4)); }); }); set(self, NM(3433), t229998, SITE(145151)); t229998; });
}
} else {
if ((!moving_93382 || less(lock2_93381, Value(0.3), 0))) {
(void)({ const double t229999 = (-1.0); set(self, NM(3433), Value(t229999), SITE(145152)); t229999; });
}
}
if ((less(lock2_93381, Value(0.3), 1) && moving_93382)) {
{
double p_93388 = ({ Value t230002 = ({ const Value t230000[] = {Value((num(v_93373) / 30.0))}; call(G.clamp18_4203, undefined, t230000, uint32_t(1)); }); (num(t230002) * num(({ const Value t230001[] = {lock2_93381}; call(G.clamp18_4203, undefined, t230001, uint32_t(1)); }))); });
{ Value n3_93389 = ({ const Value t230004 = self; ({ const Value t230005[] = {Value(3.0), Value((14.0 + (46.0 * p_93388))), dt_93372}; invoke(t230004, NM(2792), SITE(145153), t230005, uint32_t(3)); }); });
for (; truthy(({ const double t230006 = num(n3_93389); n3_93389 = Value((t230006 - 1.0)); t230006; })); ) {
(void)({ const Value t230007 = self; ({ const Value t230008[] = {Value(0.0), Value((num(add(x_93376, (less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.62), 0) ? get(g_93375, NM(359), SITE(145154)) : get(g_93375, NM(552), SITE(145155))))) - 0.1)), Value(0.05), Value((num(v_93373) * num(({ const Value t230009[] = {Value(0.25), Value(0.6)}; call(G.between3_3466, undefined, t230009, uint32_t(2)); })))), ({ const Value t230010[] = {Value(0.1), Value(0.5)}; call(G.between3_3466, undefined, t230010, uint32_t(2)); }), ({ const Value t230011[] = {Value(0.9), Value(2.3)}; call(G.between3_3466, undefined, t230011, uint32_t(2)); }), Value((0.5 + (0.55 * p_93388)))}; invoke(t230007, NM(792), SITE(145156), t230008, uint32_t(7)); }); });
} }
(void)({ const Value t230015 = ({ const Value t230012 = self; ({ const Value t230013[] = {get(self, NM(3432), SITE(145157)), add(x_93376, get(g_93375, NM(359), SITE(145158))), ({ const Value t230014[] = {Value((0.3 + (0.6 * p_93388)))}; call(G.clamp18_4203, undefined, t230014, uint32_t(1)); }), Value(0.0)}; invoke(t230012, NM(754), SITE(145159), t230013, uint32_t(4)); }); }); set(self, NM(3432), t230015, SITE(145160)); t230015; });
(void)({ const Value t230019 = ({ const Value t230016 = self; ({ const Value t230017[] = {get(self, NM(3433), SITE(145161)), add(x_93376, get(g_93375, NM(552), SITE(145162))), ({ const Value t230018[] = {Value((0.2 + (0.5 * p_93388)))}; call(G.clamp18_4203, undefined, t230018, uint32_t(1)); }), Value(0.0)}; invoke(t230016, NM(754), SITE(145163), t230017, uint32_t(4)); }); }); set(self, NM(3433), t230019, SITE(145164)); t230019; });
}
} else {
(void)({ const double t230020 = (-1.0); set(self, NM(3432), Value(t230020), SITE(145165)); t230020; });
}
if (truthy(({ const Value t230022 = ({ const Value t230021 = get(self, NM(59), SITE(145166)); !truthy(t230021) ? t230021 : Value(less(v_93373, Value(4.0), 1)); }); !truthy(t230022) ? t230022 : Value(!truthy(get(self, NM(1976), SITE(145167)))); }))) {
{
Value q2_93390 = ({ const Value t230023[] = {Value(((num(v_93373) - 12.0) / 34.0))}; call(G.clamp18_4203, undefined, t230023, uint32_t(1)); });
{ Value n3_93391 = ({ const Value t230025 = self; ({ const Value t230026[] = {Value(4.0), Value(({ double t230028 = (10.0 + (26.0 * num(({ const Value t230027[] = {Value((num(v_93373) / 45.0))}; call(G.clamp18_4203, undefined, t230027, uint32_t(1)); })))); (t230028 + (46.0 * num(q2_93390))); })), dt_93372}; invoke(t230025, NM(2792), SITE(145168), t230026, uint32_t(3)); }); });
for (; truthy(({ const double t230029 = num(n3_93391); n3_93391 = Value((t230029 - 1.0)); t230029; })); ) {
(void)({ const Value t230030 = self; ({ const Value t230031[] = {Value(5.0), Value(({ double t230032 = (num(add(x_93376, (less(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? get(g_93375, NM(359), SITE(145169)) : get(g_93375, NM(552), SITE(145170))))) - 0.3); (t230032 - ((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * num(v_93373)) * num(dt_93372))); })), Value((0.05 + ({ double t230033 = (0.25 * num(q2_93390)); (t230033 * num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0)))); }))), Value((num(v_93373) * num(({ const Value t230034[] = {Value(0.12), Value(0.4)}; call(G.between3_3466, undefined, t230034, uint32_t(2)); })))), ({ const Value t230035[] = {Value(0.2), Value((1.0 + (0.7 * num(q2_93390))))}; call(G.between3_3466, undefined, t230035, uint32_t(2)); }), ({ const Value t230036[] = {Value(0.9), Value((1.9 + (0.6 * num(q2_93390))))}; call(G.between3_3466, undefined, t230036, uint32_t(2)); }), Value(({ Value t230038 = ({ const Value t230037[] = {Value(0.6), Value(1.3)}; call(G.between3_3466, undefined, t230037, uint32_t(2)); }); (num(t230038) * (1.0 + (0.55 * num(q2_93390)))); }))}; invoke(t230030, NM(792), SITE(145171), t230031, uint32_t(7)); }); });
} }
}
} else {
if ((less(v_93373, Value(22.0), 1) && !truthy(get(self, NM(3469), SITE(145172))))) {
{ Value n3_93392 = ({ const Value t230040 = self; ({ const Value t230041[] = {Value(4.0), Value(({ Value t230043 = ({ const Value t230042[] = {Value(((num(v_93373) - 22.0) / 50.0))}; call(G.clamp18_4203, undefined, t230042, uint32_t(1)); }); (num(t230043) * (equal(get(self, NM(56), SITE(145173)), TX(1285)) ? 9.0 : 4.0)); })), dt_93372}; invoke(t230040, NM(2792), SITE(145174), t230041, uint32_t(3)); }); });
for (; truthy(({ const double t230044 = num(n3_93392); n3_93392 = Value((t230044 - 1.0)); t230044; })); ) {
(void)({ const Value t230045 = self; ({ const Value t230046[] = {Value(5.0), Value((num(add(x_93376, get(g_93375, NM(552), SITE(145175)))) - 0.3)), Value(0.04), Value((num(v_93373) * 0.45)), Value((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.5)), ({ const Value t230047[] = {Value(0.5), Value(0.9)}; call(G.between3_3466, undefined, t230047, uint32_t(2)); }), Value(0.55)}; invoke(t230045, NM(792), SITE(145176), t230046, uint32_t(7)); }); });
} }
}
}
return undefined;
}
// stand 140246
Value w16070(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94001 = c[0]; Value u_94002 = c[1]; Value h4_94003 = c[2]; Value pitch_94004 = c[3]; Value heave_94005 = c[4]; Value lie2_94006 = c[5]; 
Value C5_94007 = get(self, NM(128), SITE(146881)); Value s2_94008 = get(self, NM(106), SITE(146882)); double big3_94009 = Jmin(1.0, num(h4_94003)); Value k_94010 = get(C5_94007, NM(56), SITE(146883)); double heavy_94011 = ((equal(k_94010, TX(1285)) || equal(k_94010, TX(2970))) ? 0.35 : 1.0); double sw_94012 = (1.0 - std::exp(((-Jmax(0.0, (num(u_94002) - 0.03))) * 5.5))); double way3_94013 = ({ const double t231896 = (less(element(s2_94008, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(80), Value(t231896), SITE(146884)); t231896; });
(void)({ const double t231897 = ((((way3_94013 * (0.06 + (0.17 * std::fabs(num(element(s2_94008, 0.0)))))) * big3_94009) * sw_94012) * heavy_94011); set(p_94001, NM(599), Value(t231897), SITE(146885)); t231897; });
(void)({ const double t231900 = ({ double t231899 = (-std::sin(num(get(p_94001, NM(599), SITE(146886))))); (t231899 * ({ double t231898 = (num(get(C5_94007, NM(58), SITE(146887))) / 2.0); (t231898 - num(get(p_94001, NM(1823), SITE(146888)))); })); }); set(p_94001, NM(84), Value(t231900), SITE(146889)); t231900; });
(void)({ const double t231903 = ({ double t231902 = ({ double t231901 = ((((way3_94013 * 0.1) * big3_94009) * heavy_94011) * std::exp(((-num(u_94002)) * 2.6))); (t231901 * std::sin(((num(u_94002) * G.TAU63_4282) * 1.35))); }); (t231902 + ((num(element(s2_94008, 1.0)) * 0.012) * big3_94009)); }); set(p_94001, NM(543), Value(t231903), SITE(146890)); t231903; });
(void)({ const Value t231904 = heave_94005; set(p_94001, NM(632), t231904, SITE(146891)); t231904; });
if (truthy(pitch_94004)) {
(void)({ const Value t231905 = self; ({ const Value t231906[] = {p_94001, pitch_94004, get(C5_94007, NM(359), SITE(146892))}; invoke(t231905, NM(636), SITE(146893), t231906, uint32_t(3)); }); });
}
if (less(lie2_94006, Value(0.0), 1)) {
{
(void)({ const double t231908 = ({ double t231907 = ((way3_94013 * num(lie2_94006)) * 82.0); (t231907 * G.D6_4283); }); set(p_94001, NM(543), Value(t231908), SITE(146894)); t231908; });
(void)({ const Value t231909 = p_94001; const Value t231911 = get(t231909, NM(632), SITE(146895)); const Value t231912 = add(t231911, Value((0.16 * num(lie2_94006)))); set(t231909, NM(632), t231912, SITE(146896)); t231912; });
(void)({ const Value t231913 = p_94001; const Value t231915 = get(t231913, NM(169), SITE(146897)); const double t231916 = (num(t231915) * (1.0 - num(lie2_94006))); set(t231913, NM(169), Value(t231916), SITE(146898)); t231916; });
}
}
return undefined;
}
// function 140275
Value w16073(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_94020 = c.fn->held_()[0];  Value i_94024 = c[0]; 
return Value(((num(({ const Value t231981[] = {add(Value((num(n3_94020) * 7.0)), i_94024)}; call(G.rand_4285, undefined, t231981, uint32_t(1)); })) * 2.0) - 1.0));
}
// lost 140928
Value w16115(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value now4_94437 = c[0]; 
(void)({ const Value t232842 = ({ const Value t232840 = ({ const Value t232839 = get(self, NM(1898), SITE(147702)); truthy(t232839) ? t232839 : Value(array()); }); ({ const Value t232841[] = {Value(function(w16116, "", 1, {now4_94437}, 2))}; invoke(t232840, NM(52), SITE(147703), t232841, uint32_t(1)); }); }); set(self, NM(1898), t232842, SITE(147704)); t232842; });
(void)({ const Value t232843 = get(self, NM(1898), SITE(147705)); ({ const Value t232844[] = {now4_94437}; invoke(t232843, NM(2), SITE(147706), t232844, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1898), SITE(147707)), SITE(147708)), Value(2.0), 1)) {
(void)({ const Value t232845 = TX(13763); set(self, NM(2127), t232845, SITE(147709)); t232845; });
}
return undefined;
}
// function 141029
Value w16134(const Call& c) { (void)c;   const Value r_94499 = c.fn->held_()[0]; const Value l_94498 = c.fn->held_()[1];  Value v_94500 = c[0]; const Value t232969 = listOf(c[1]); Value a2_94501 = element(t232969, 0.0); Value b_94502 = element(t232969, 1.0); Value top2_94503 = element(t232969, 2.0); 
return ((less(a2_94501, r_94499, 0) && less(b_94502, l_94498, 1)) ? Value(Jmin(num(v_94500), num(top2_94503))) : v_94500);
}
// function 142304
Value w16278(const Call& c) { (void)c;   const Value done2_95019 = c.fn->held_()[0];   
return ({ const Value t234839[] = {Value(true)}; call(done2_95019, undefined, t234839, uint32_t(1)); });
}
// alarm 142966
Value w16325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_95157 = get(self, NM(937), SITE(150272));
if (truthy(({ const Value t235393 = get(n3_95157, NM(2043), SITE(150273)); !truthy(t235393) ? t235393 : Value(({ double t235392 = ({ Value t235391 = get(self, NM(122), SITE(150274)); (num(t235391) - num(get(n3_95157, NM(856), SITE(150275)))); }); (t235392 < (G.CALM4_4376 + 1.0)); })); }))) {
{
(void)({ const bool t235394 = false; set(n3_95157, NM(2043), Value(t235394), SITE(150276)); t235394; });
(void)({ const Value t235395 = get(self, NM(122), SITE(150277)); set(n3_95157, NM(3605), t235395, SITE(150278)); t235395; });
(void)({ const Value t235396 = Value(array()); set(self, NM(445), t235396, SITE(150279)); t235396; });
}
}
if (truthy(get(n3_95157, NM(2043), SITE(150280)))) {
{
(void)({ const Value t235397 = self; ({ const Value t235398[] = {Value(3.0), listed({TX(986), TX(13967)}), made(SHAPE(2261), {Value(0.5), Value(true)})}; invoke(t235397, NM(2763), SITE(150281), t235398, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_95157, NM(3605), SITE(150282)))) {
(void)({ const double t235400 = ({ Value t235399 = get(n3_95157, NM(3605), SITE(150283)); Jmax(num(t235399), num(add(get(self, NM(122), SITE(150284)), Value(2.4)))); }); set(n3_95157, NM(3605), Value(t235400), SITE(150285)); t235400; });
}
(void)({ const Value t235401 = self; ({ const Value t235402[] = {Value(3.0), Value(0.4)}; invoke(t235401, NM(2098), SITE(150286), t235402, uint32_t(2)); }); });
(void)({ const double t235403 = Jmax(num(get(self, NM(2133), SITE(150287))), 0.9); set(self, NM(2133), Value(t235403), SITE(150288)); t235403; });
(void)({ const double t235405 = Jmax(num(({ const Value t235404 = get(self, NM(1441), SITE(150289)); truthy(t235404) ? t235404 : Value(0.0); })), 9.0); set(self, NM(1441), Value(t235405), SITE(150290)); t235405; });
(void)({ const Value t235406 = self; ({ const Value t235407[] = {Value(3.0), listed({TX(986), TX(13967), TX(986)}), made(SHAPE(2261), {Value(0.8), Value(true)})}; invoke(t235406, NM(2763), SITE(150291), t235407, uint32_t(3)); }); });
(void)({ const Value t235408 = self; invoke(t235408, NM(3595), SITE(150292), nullptr, uint32_t(0)); });
return undefined;
}
// drop 143331
Value w16372(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95308 = c[0]; Value t236060 = c[1]; if (t236060.undef()) t236060 = Value(0.4); Value s2_95309 = t236060; 
(void)({ const double t236062 = ({ Value t236061 = get(v_95308, NM(504), SITE(150928)); Jmin(num(t236061), num(add(get(self, NM(122), SITE(150929)), s2_95309))); }); set(v_95308, NM(504), Value(t236062), SITE(150930)); t236062; });
(void)({ const Value t236067 = ({ Arr* t236063 = array(2); spread(t236063, ({ const Value t236065 = ({ const Value t236064 = get(self, NM(959), SITE(150931)); truthy(t236064) ? t236064 : Value(array()); }); ({ const Value t236066[] = {Value(function(w16373, "", 1, {v_95308, self}, 2))}; invoke(t236065, NM(52), SITE(150932), t236066, uint32_t(1)); }); })); t236063->push(v_95308); Value{t236063}; }); set(self, NM(959), t236067, SITE(150933)); t236067; });
(void)({ Value t236069; t236069 = ({ const Value t236070 = self; const Value t236071 = get(t236070, NM(1907), SITE(150934)); if (t236071.none()) goto L236068; ({ const Value t236072[] = {made(SHAPE(2277), {get(self, NM(122), SITE(150935)), get(v_95308, NM(49), SITE(150936)), s2_95309})}; call(t236071, t236070, t236072, uint32_t(1)); }); }); L236068: t236069; });
Value g_95310 = get(v_95308, NM(624), SITE(150937));
if (truthy(g_95310)) {
{
Value c2_95313 = get(self, NM(1986), SITE(150938)); Value a2_95314 = get(c2_95313, NM(3619), SITE(150939));
{ try {
(void)({ const Value t236074 = get(g_95310, NM(624), SITE(150940)); ({ const Value t236075[] = {a2_95314}; invoke(t236074, NM(3620), SITE(150941), t236075, uint32_t(1)); }); });
(void)({ const Value t236076 = get(g_95310, NM(624), SITE(150942)); ({ const Value t236077[] = {Value(0.0), a2_95314, Value((num(s2_95309) / 4.0))}; invoke(t236076, NM(3621), SITE(150943), t236077, uint32_t(3)); }); });
(void)({ const Value t236078 = get(v_95308, NM(843), SITE(150944)); ({ const Value t236079[] = {add(a2_95314, Value((num(s2_95309) * 1.2)))}; invoke(t236078, NM(942), SITE(150945), t236079, uint32_t(1)); }); });
}
 catch (Thrown& t236073) { (void)t236073; 
} }
}
} else {
(void)({ const bool t236080 = true; set(v_95308, NM(2127), Value(t236080), SITE(150946)); t236080; });
}
Value i_95311 = ({ const Value t236081 = get(self, NM(1356), SITE(150947)); ({ const Value t236082[] = {v_95308}; invoke(t236081, NM(357), SITE(150948), t236082, uint32_t(1)); }); });
if (less(i_95311, Value(0.0), 3)) {
(void)({ const Value t236083 = get(self, NM(1356), SITE(150949)); ({ const Value t236084[] = {i_95311, Value(1.0)}; invoke(t236083, NM(318), SITE(150950), t236084, uint32_t(2)); }); });
}
return undefined;
}
// function 143429
Value w16389(const Call& c) { (void)c;     Value v_95362 = c[0]; 
(void)({ const Value t236270 = null; set(v_95362, NM(624), t236270, SITE(151138)); t236270; });
return undefined;
}
// function 143731
Value w16484(const Call& c) { Globals& G = *now_; (void)c;     Value e_95512 = c[0]; 
return Value(({ double t237097 = ({ Value t237094 = ({ const Value t237091[] = {e_95512, TX(14015), TX(1903), TX(14016)}; call(G.at12_4388, undefined, t237091, uint32_t(4)); }); (num(t237094) * num(({ const Value t237092 = e_95512; ({ const Value t237093[] = {Value((-2.0)), Value(3.0)}; invoke(t237092, NM(377), SITE(151678), t237093, uint32_t(2)); }); }))); }); (t237097 * num((equal(get(e_95512, NM(376), SITE(151680)), TX(14016)) ? Value(0.7) : ({ const Value t237095 = e_95512; ({ const Value t237096[] = {Value(275.0), Value(105.0)}; invoke(t237095, NM(395), SITE(151679), t237096, uint32_t(2)); }); })))); }));
}
// function 143858
Value w16604(const Call& c) { (void)c;     Value e_95632 = c[0]; 
return Value(((equal(get(e_95632, NM(419), SITE(152079)), TX(156)) || equal(get(e_95632, NM(419), SITE(152080)), TX(1784))) ? 1.0 : (equal(get(e_95632, NM(419), SITE(152078)), TX(1410)) ? 0.5 : (equal(get(e_95632, NM(419), SITE(152077)), TX(655)) ? 0.8 : (truthy(get(e_95632, NM(419), SITE(152076))) ? 0.3 : 0.0)))));
}
// function 143997
Value w16683(const Call& c) { (void)c;     Value e_95719 = c[0]; 
return Value((({ Value t238363 = ({ Value t238360 = ({ Value t238359 = get(e_95719, NM(3658), SITE(152279)); add(t238359, Value((0.5 * num(get(e_95719, NM(3657), SITE(152280)))))); }); add(t238360, Value((0.3 * num(get(e_95719, NM(326), SITE(152281)))))); }); (num(t238363) * num(({ const Value t238361 = e_95719; ({ const Value t238362[] = {Value(125.0), Value(250.0)}; invoke(t238361, NM(395), SITE(152282), t238362, uint32_t(2)); }); }))); }) * 1.2));
}
// F6 146033
Value f16998(Value type_96690, Value f3_96691, double q2_96692, double dB_96693, Value c2_96680) { if (missing(q2_96692)) q2_96692 = 0.7; if (missing(dB_96693)) dB_96693 = 0.0; 
Value b_96694 = ({ const Value t242191 = c2_96680; invoke(t242191, NM(3638), SITE(155683), nullptr, uint32_t(0)); });
(void)({ const Value t242192 = type_96690; set(b_96694, NM(89), t242192, SITE(155684)); t242192; });
(void)({ const Value t242193 = f3_96691; set(get(b_96694, NM(3639), SITE(155685)), NM(495), t242193, SITE(155686)); t242193; });
(void)({ const double t242194 = q2_96692; set(get(b_96694, NM(1152), SITE(155687)), NM(495), Value(t242194), SITE(155688)); t242194; });
(void)({ const double t242195 = dB_96693; set(get(b_96694, NM(624), SITE(155689)), NM(495), Value(t242195), SITE(155690)); t242195; });
return b_96694;
}
// function 146138
Value w17008(const Call& c) { (void)c;      
return Value(object());
}
// setCar 146587
Value w17118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_97011 = c[0]; Value car3_97012 = c[1]; 
if (!equal(i_97011, get(self, NM(110), SITE(156359)))) {
{
(void)({ const Value t243085 = Value(array()); set(self, NM(2189), t243085, SITE(156360)); t243085; });
(void)({ const Value t243086 = Value(array()); set(self, NM(1269), t243086, SITE(156361)); t243086; });
(void)({ const double t243087 = 0.0; set(self, NM(314), Value(t243087), SITE(156362)); t243087; });
(void)({ const Value t243088 = get(self, NM(757), SITE(156363)); invoke(t243088, NM(178), SITE(156364), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243089 = i_97011; set(self, NM(110), t243089, SITE(156365)); t243089; });
(void)({ const Value t243090 = car3_97012; set(self, NM(928), t243090, SITE(156366)); t243090; });
(void)({ const Value t243098 = ({ const Value t243097 = ({ Value t243092; t243092 = ({ const Value t243093 = car3_97012; if (t243093.none()) goto L243091; get(t243093, NM(2307), SITE(156367)); }); L243091: t243092; }); truthy(t243097) ? t243097 : ({ Value t243095; t243095 = ({ const Value t243096 = car3_97012; if (t243096.none()) goto L243094; get(t243096, NM(1917), SITE(156368)); }); L243094: t243095; }); }); set(self, NM(2093), t243098, SITE(156369)); t243098; });
(void)({ const Value t243099 = get(self, NM(1983), SITE(156370)); ({ const Value t243100[] = {i_97011, ({ Obj* t243101 = object(2); copyInto(t243101, car3_97012); t243101->put(NM(1430), null); Value{t243101}; })}; invoke(t243099, NM(2310), SITE(156371), t243100, uint32_t(2)); }); });
if (truthy(get(self, NM(77), SITE(156372)))) {
(void)({ const bool t243102 = true; set(get(self, NM(77), SITE(156373)), NM(2358), Value(t243102), SITE(156374)); t243102; });
}
Value d_97013 = get(self, NM(2093), SITE(156375));
if (truthy(d_97013)) {
{
(void)({ const Value t243105 = ({ const Value t243103 = get(d_97013, NM(1), SITE(156376)); ({ const Value t243104[] = {Value(function(w17119, "", 2, {d_97013}, 2))}; invoke(t243103, NM(16), SITE(156377), t243104, uint32_t(1)); }); }); set(self, NM(1836), t243105, SITE(156378)); t243105; });
(void)({ const Value t243110 = listed({Value((num(({ const Value t243106 = global(NM(14), SITE(156379)); ({ Arr* t243107 = array(1); spread(t243107, get(self, NM(1836), SITE(156380))); const Value t243107r = invoke(t243106, NM(288), SITE(156381), t243107->a, uint32_t(t243107->n)); keep(t243107); t243107r; }); })) * 1.12)), Value((num(({ const Value t243108 = global(NM(14), SITE(156382)); ({ Arr* t243109 = array(1); spread(t243109, get(d_97013, NM(1), SITE(156383))); const Value t243109r = invoke(t243108, NM(288), SITE(156384), t243109->a, uint32_t(t243109->n)); keep(t243109); t243109r; }); })) * 1.12))}); set(self, NM(13), t243110, SITE(156385)); t243110; });
}
}
return undefined;
}
// function 146641
Value w17124(const Call& c) { (void)c;     Value q2_97037 = c[0]; 
return q2_97037;
}
// PY 147943
double f17226(Value H7_97615, Value z_97616, Box* yh_97575, double up6_97591, double f3_97587, double dz_97588) { 
return ({ Value t245096 = yh_97575->v; (num(t245096) - ({ double t245095 = ((num(H7_97615) - up6_97591) * f3_97587); (t245095 / num(add(z_97616, Value(dz_97588)))); })); });
}
Value w17226(const Call& c) { (void)c; Box* yh_97575 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_97591 = num(c.fn->held_()[1]); const double f3_97587 = num(c.fn->held_()[2]); const double dz_97588 = num(c.fn->held_()[3]); return Value(f17226(c[0], c[1], yh_97575, up6_97591, f3_97587, dz_97588)); }
// to 148776
double f17325(Value x_98235, Value goes2_98230) { Globals& G = *now_; 
return (truthy(goes2_98230) ? ({ Value t246404 = ({ const Value t246403[] = {x_98235}; call(G.slip_677, undefined, t246403, uint32_t(1)); }); (num(t246404) * num(get(G.STOP_672, NM(852), SITE(159260)))); }) : 0.0);
}
// visit 149341
Value w17365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_98423 = c[0]; 
(void)({ const Value t247040 = self; invoke(t247040, NM(371), SITE(159888), nullptr, uint32_t(0)); });
(void)({ const Value t247042 = self; Value t247041 = get(t247042, NM(447), SITE(159889)); if (t247041.none()) { t247041 = made(SHAPE(2403), {get(self, NM(179), SITE(159891)), get(self, NM(635), SITE(159892)), get(self, NM(1377), SITE(159893)), get(self, NM(1752), SITE(159894)), get(self, NM(2569), SITE(159895)), get(self, NM(902), SITE(159896)), made(SHAPE(2404), {get(self, NM(263), SITE(159897)), get(self, NM(102), SITE(159898)), get(get(self, NM(179), SITE(159899)), NM(410), SITE(159900)), get(get(self, NM(2237), SITE(159901)), NM(937), SITE(159902))})}); set(t247042, NM(447), t247041, SITE(159890)); } t247041; });
Value H6_98424 = get(self, NM(447), SITE(159903)); Value land_98425 = ({ const Value t247043 = get(o_98423, NM(78), SITE(159904)); !t247043.none() ? t247043 : get(get(H6_98424, NM(179), SITE(159905)), NM(78), SITE(159906)); });
Box* n3_98426 = box(Value(0.0));
(void)({ const Value t247046 = ({ Obj* t247044 = object(3); copyInto(t247044, get(H6_98424, NM(179), SITE(159907))); t247044->put(NM(78), land_98425); t247044->put(NM(410), ({ const Value t247045 = get(o_98423, NM(4), SITE(159908)); !t247045.none() ? t247045 : get(get(H6_98424, NM(179), SITE(159909)), NM(410), SITE(159910)); })); Value{t247044}; }); set(self, NM(179), t247046, SITE(159911)); t247046; });
(void)({ const Value t247049 = ({ Obj* t247047 = object(1); copyInto(t247047, (truthy(get(o_98423, NM(53), SITE(159917))) ? Value(object()) : (equal(land_98425, get(get(H6_98424, NM(179), SITE(159915)), NM(78), SITE(159916))) ? get(H6_98424, NM(635), SITE(159912)) : ({ Value t247048 = get(H6_98424, NM(1377), SITE(159913)); element(t247048, get(element(G.LANDS_3184, land_98425), NM(49), SITE(159914))); })))); Value{t247047}; }); set(self, NM(635), t247049, SITE(159918)); t247049; });
if (truthy(get(o_98423, NM(53), SITE(159919)))) {
(void)({ Value t247051 = get(self, NM(635), SITE(159921)); ({ const Value t247050 = get(o_98423, NM(106), SITE(159920)); set(t247051, NM(106), t247050, SITE(159922)); t247050; }); });
} else {
(void)({ const Value t247053 = get(self, NM(635), SITE(159925)); Value t247052 = get(t247053, NM(106), SITE(159923)); if (t247052.none()) { t247052 = get(o_98423, NM(106), SITE(159926)); set(t247053, NM(106), t247052, SITE(159924)); } t247052; });
}
(void)({ const Value t247055 = (truthy(get(o_98423, NM(53), SITE(159932))) ? Value(5000.0) : (equal(land_98425, get(get(H6_98424, NM(179), SITE(159930)), NM(78), SITE(159931))) ? get(H6_98424, NM(1752), SITE(159927)) : ({ const Value t247054 = get(get(self, NM(635), SITE(159928)), NM(77), SITE(159929)); !t247054.none() ? t247054 : Value(1200.0); }))); set(self, NM(1752), t247055, SITE(159933)); t247055; });
(void)({ const Value t247057 = (equal(land_98425, get(get(H6_98424, NM(179), SITE(159937)), NM(78), SITE(159938))) ? get(H6_98424, NM(2569), SITE(159934)) : ({ const Value t247056 = get(get(self, NM(635), SITE(159935)), NM(2569), SITE(159936)); !t247056.none() ? t247056 : Value(0.0); })); set(self, NM(2569), t247057, SITE(159939)); t247057; });
(void)({ const Value t247058 = made(SHAPE(2405), {get(o_98423, NM(263), SITE(159940)), Value(function(w17366, "rnd", 0, {o_98423, Value(reinterpret_cast<uint64_t>(n3_98426), 0)}, 2))}); set(self, NM(908), t247058, SITE(159941)); t247058; });
(void)({ const Value t247059 = null; set(self, NM(119), t247059, SITE(159942)); t247059; });
(void)({ const Value t247060 = self; invoke(t247060, NM(371), SITE(159943), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_98423, NM(182), SITE(159944)), null)) {
(void)({ const Value t247061 = get(o_98423, NM(182), SITE(159945)); set(self, NM(102), t247061, SITE(159946)); t247061; });
}
return undefined;
}
// on13 150652
bool f17513(Value i_98964, Value p_98956) { Globals& G = *now_; 
return (({ Value t248968 = ({ const Value t248967 = ({ Value t248965; t248965 = ({ const Value t248966 = element(get(p_98956, NM(2450), SITE(162104)), i_98964); if (t248966.none()) goto L248964; get(t248966, NM(495), SITE(162105)); }); L248964: t248965; }); truthy(t248967) ? t248967 : Value(0.0); }); less(t248968, Value(G.ON_4554), 1); }) || !!truthy(({ Value t248970; t248970 = ({ const Value t248971 = element(get(p_98956, NM(2450), SITE(162106)), i_98964); if (t248971.none()) goto L248969; get(t248971, NM(3811), SITE(162107)); }); L248969: t248970; })));
}
// then 151516
Value w17562(const Call& c) { (void)c;     Value x_99053 = c[0]; Value k_99054 = c[1]; 
return (equal(k_99054, TX(8774)) ? listed({listed({TX(2453), TX(14421), TX(13729)}), listed({TX(2453), TX(14422), TX(13729)}), listed({TX(2), TX(14423)})}) : listed({listed({TX(2), TX(14424)}), listed({TX(2453), TX(14425), TX(14426)}), listed({TX(2453), TX(14427), TX(14428)})}));
}
// ask 151908
Value w17688(const Call& c) { Globals& G = *now_; (void)c;     Value x_99161 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t249234[] = {x_99161}; call(G.know_4577, undefined, t249234, uint32_t(1)); })) ? listed({TX(3673), TX(14892), TX(14893)}) : listed({TX(14894), TX(14895), TX(14896)})), listed({TX(8773), TX(14897), TX(14898)})})});
}
// lines 152206
Value w17764(const Call& c) { (void)c;     Value x_99249 = c[0]; 
Value e_99250 = get(get(get(x_99249, NM(77), SITE(162541)), NM(1978), SITE(162542)), NM(75), SITE(162543));
return (equal(e_99250, TX(2957)) ? ({ Arr* t249312 = array(5); t249312->push(listed({TX(2453), TX(15238), TX(162)})); t249312->push(listed({TX(1392), TX(2770)})); t249312->push(listed({TX(2), TX(15239)})); t249312->push(listed({TX(2453), TX(15240), TX(162)})); spread(t249312, (truthy(get(get(x_99249, NM(181), SITE(162544)), NM(1996), SITE(162545))) ? listed({listed({TX(2453), TX(15241), TX(162)})}) : Value(array()))); Value{t249312}; }) : (equal(e_99250, TX(2958)) ? listed({listed({TX(2453), TX(15242), TX(162)}), listed({TX(1392), TX(15243)}), listed({TX(2), TX(15244)}), listed({TX(2453), TX(15245), TX(162)})}) : listed({listed({TX(2453), TX(15246), TX(13729)}), listed({TX(2453), TX(15247), TX(13729)}), listed({TX(1392), TX(4567)}), listed({TX(2), TX(15248)})})));
}
// wearOf 152865
Value w17881(const Call& c) { (void)c;     Value car3_99411 = c[0]; Value part_99412 = c[1]; 
return ({ const Value t249513 = get(car3_99411, NM(1906), SITE(162714)); ({ const Value t249514[] = {Value(function(w17882, "", 2, {part_99412}, 2)), Value(1.0)}; invoke(t249513, NM(498), SITE(162715), t249514, uint32_t(2)); }); });
}
// function 153446
Value w18001(const Call& c) { (void)c;     Value x_99631 = c[0]; Value y_99632 = c[1]; 
return Value((num(x_99631) - num(y_99632)));
}
// ok 153512
Value w18043(const Call& c) { (void)c;     Value s2_99659 = c[0]; 
return ({ const Value t249971 = get(s2_99659, NM(1389), SITE(163058)); ({ const Value t249972[] = {Value(function(w18044, "", 1, {s2_99659}, 2))}; invoke(t249971, NM(55), SITE(163059), t249972, uint32_t(1)); }); });
}
// function 153519
Value w18076(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99679 = c.fn->held_()[0];  Value c2_99680 = c[0]; 
return ({ const bool t250024 = ({ Value t250022 = get(c2_99680, NM(49), SITE(163104)); equal(t250022, ({ Value t250019; t250019 = ({ const Value t250021 = ({ const Value t250020 = get(s2_99679, NM(766), SITE(163105)); if (t250020.none()) goto L250018; get(t250020, NM(236), SITE(163106)); }); if (t250021.none()) goto L250018; get(t250021, NM(928), SITE(163107)); }); L250018: t250019; })); }); !t250024 ? Value(t250024) : ({ const Value t250023[] = {s2_99679, c2_99680}; call(G.fit_4778, undefined, t250023, uint32_t(2)); }); });
}
// function 153731
Value w18112(const Call& c) { (void)c;   const Value v_99749 = c.fn->held_()[0];  Value p2_99753 = c[0]; 
return Value(equal(get(p2_99753, NM(128), SITE(163262)), v_99749));
}
// swap 153929
Value w18130(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99824 = c[0]; Value id_99825 = c[1]; Value k_99826 = c[2]; 
(void)({ const Value t250545[] = {s2_99824}; call(G.free2_4787, undefined, t250545, uint32_t(1)); });
Value c2_99827 = ({ const Value t250546[] = {s2_99824, id_99825}; call(G.own7_4714, undefined, t250546, uint32_t(2)); }); Value n3_99828 = ({ Value t250548; t250548 = ({ Value t250550 = ({ const Value t250549 = c2_99827; if (t250549.none()) goto L250547; get(t250549, NM(868), SITE(163494)); }); element(t250550, num(k_99826)); }); L250547: t250548; });
(void)({ const Value t250551[] = {n3_99828, TX(2917)}; call(G.need2_4786, undefined, t250551, uint32_t(2)); });
(void)({ Value t250553 = get(c2_99827, NM(868), SITE(163496)); double t250554 = num(k_99826); ({ const Value t250552 = get(c2_99827, NM(1693), SITE(163495)); put(t250553, Value(t250554), t250552); t250552; }); });
(void)({ const Value t250555 = n3_99828; set(c2_99827, NM(1693), t250555, SITE(163497)); t250555; });
return undefined;
}
// asLeft 155582
Value w18265(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100142 = c[0]; Value c2_100143 = c[1]; 
return (truthy(({ const bool t251548 = ({ Value t251547 = get(c2_100143, NM(922), SITE(164326)); less(t251547, ({ const Value t251546[] = {s2_100142}; call(G.stamp2_4713, undefined, t251546, uint32_t(1)); }), 1); }); !t251548 ? Value(t251548) : get(c2_100143, NM(2079), SITE(164327)); })) ? ({ Obj* t251545 = object(2); copyInto(t251545, c2_100143); copyInto(t251545, get(c2_100143, NM(2079), SITE(164325))); Value{t251545}; }) : c2_100143);
}
// function 156706
Value w18498(const Call& c) { (void)c;     Value c2_100624 = c[0]; 
return ({ const Value t253500 = c2_100624; ({ const Value t253501[] = {TX(3779), Value(function(w18499, "", 1, {c2_100624}, 2))}; invoke(t253500, NM(2207), SITE(166483), t253501, uint32_t(2)); }); });
}
// function 157262
Value w18584(const Call& c) { (void)c;     Value c2_100871 = c[0]; 
if (truthy(({ Value t254142; t254142 = ({ const Value t254143 = get(get(c2_100871, NM(77), SITE(167140)), NM(1442), SITE(167141)); if (t254143.none()) goto L254141; ({ const Value t254144[] = {TX(797)}; invoke(t254143, NM(277), SITE(167142), t254144, uint32_t(1)); }); }); L254141: t254142; }))) {
return undefined;
}
Value st4_100872 = get(c2_100871, NM(1490), SITE(167143)); Value a2_100873 = get(st4_100872, NM(490), SITE(167144)); Value t_100874 = get(st4_100872, NM(123), SITE(167145));
(void)({ const double t254145 = (0.1 + (0.06 * std::sin((num(get(c2_100871, NM(122), SITE(167146))) * 0.5)))); set(st4_100872, NM(490), Value(t254145), SITE(167147)); t254145; });
(void)({ const Value t254146 = get(c2_100871, NM(122), SITE(167148)); set(st4_100872, NM(123), t254146, SITE(167149)); t254146; });
(void)({ const double t254147 = (num(get(c2_100871, NM(122), SITE(167150))) * 3.0); set(st4_100872, NM(2151), Value(t254147), SITE(167151)); t254147; });
(void)({ const double t254149 = ({ double t254148 = (9.25 * num(get(c2_100871, NM(122), SITE(167152)))); (t254148 - (2.7 * std::cos((num(get(c2_100871, NM(122), SITE(167153))) * 0.5)))); }); set(st4_100872, NM(3757), Value(t254149), SITE(167154)); t254149; });
(void)({ const double t254151 = ({ double t254150 = (1.35 * num(get(c2_100871, NM(122), SITE(167155)))); (t254150 - (1.62 * std::cos((num(get(c2_100871, NM(122), SITE(167156))) * 0.5)))); }); set(st4_100872, NM(926), Value(t254151), SITE(167157)); t254151; });
(void)({ const Value t254152 = st4_100872; ({ const Value t254153[] = {get(c2_100871, NM(7), SITE(167158))}; invoke(t254152, NM(3766), SITE(167159), t254153, uint32_t(1)); }); });
(void)({ const Value t254154 = a2_100873; set(st4_100872, NM(490), t254154, SITE(167160)); t254154; });
(void)({ const Value t254155 = t_100874; set(st4_100872, NM(123), t254155, SITE(167161)); t254155; });
return undefined;
}
// strokes2 157335
Value w18594(const Call& c) { Globals& G = *now_; (void)c;     Value a2_100895 = c[0]; Value b_100896 = c[1]; 
Value l_100897 = Value(array());
{ double q2_100898 = (M_PI / 18.0);
for (; ({ double t254191 = q2_100898; (t254191 < (num(b_100896) - 0.25)); }); (void)(q2_100898 = ({ double t254189 = q2_100898; (t254189 + G.TICK2_4917); }))) {
if (less(Value(q2_100898), a2_100895, 3)) {
(void)({ const Value t254192 = l_100897; ({ const Value t254193[] = {Value(q2_100898)}; invoke(t254192, NM(2), SITE(167184), t254193, uint32_t(1)); }); });
}
} }
return l_100897;
}
// covered 157408
Value w18623(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_4970;
}
// heightFor 157444
Value w18648(const Call& c) { (void)c;     Value G16_100946 = c[0]; 
return Value((equal(get(G16_100946, NM(56), SITE(167251)), TX(1285)) ? 0.0 : 0.36));
}
// function 158194
Value w18712(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101136 = c.fn->held_()[0];  Value p_101137 = c[0]; 
if (!truthy(get(get(c2_101136, NM(77), SITE(167572)), NM(3922), SITE(167573)))) {
(void)({ const Value t254818[] = {p_101137, get(c2_101136, NM(122), SITE(167574)), get(get(c2_101136, NM(77), SITE(167575)), NM(3923), SITE(167576))}; call(G.kettle_4967, undefined, t254818, uint32_t(3)); });
}
return undefined;
}
// side5 158384
Value w18746(const Call& c) { (void)c;     Value G16_101248 = c[0]; 
return Value((truthy(get(G16_101248, NM(552), SITE(167791))) ? (-1.0) : 1.0));
}
// function 159410
Value w18925(const Call& c) { (void)c;     Value p2_101577 = c[0]; 
for (Walk t256019(listed({Value((-0.2)), Value(0.22)})); t256019.next();) { Value a2_101578 = t256019.now();
(void)({ const Value t256020 = p2_101577; ({ const Value t256021[] = {a2_101578, Value(0.08), Value(0.08), TX(210)}; invoke(t256020, NM(112), SITE(168492), t256021, uint32_t(4)); }); });
}
(void)({ const Value t256022 = p2_101577; ({ const Value t256023[] = {TX(16484), TX(3902)}; invoke(t256022, NM(217), SITE(168493), t256023, uint32_t(2)); }); });
(void)({ const Value t256024 = p2_101577; ({ const Value t256025[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(3974)}; invoke(t256024, NM(126), SITE(168494), t256025, uint32_t(5)); }); });
(void)({ const Value t256026 = p2_101577; ({ const Value t256027[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(210)}; invoke(t256026, NM(126), SITE(168495), t256027, uint32_t(5)); }); });
{ double n3_101579 = 0.0;
for (; (n3_101579 < 4.0); (n3_101579 = (n3_101579 + 1.0))) {
(void)({ const Value t256029 = p2_101577; ({ const Value t256030[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_101579 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_101579 * 0.03)))})}), TX(16469), Value(0.008)}; invoke(t256029, NM(183), SITE(168496), t256030, uint32_t(3)); }); });
} }
(void)({ const Value t256031 = p2_101577; ({ const Value t256032[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1697), Value(0.022)}; invoke(t256031, NM(255), SITE(168497), t256032, uint32_t(3)); }); });
(void)({ const Value t256033 = p2_101577; ({ const Value t256034[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(210)}; invoke(t256033, NM(112), SITE(168498), t256034, uint32_t(4)); }); });
return undefined;
}
// state3 159880
Value w18969(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_101684 = c[0]; Value s2_101685 = c[1]; Value r_101686 = c[2]; Value touch2_101687 = c[3]; Value n3_101688 = c[4]; 
Value H6_101689 = ({ const Value t256280 = get(get(shop2_101684, NM(551), SITE(168715)), NM(447), SITE(168716)); truthy(t256280) ? t256280 : G.NONE7_5045; });
if (truthy(({ Value t256282; t256282 = ({ const Value t256283 = get(shop2_101684, NM(445), SITE(168717)); if (t256283.none()) goto L256281; get(t256283, NM(922), SITE(168718)); }); L256281: t256282; }))) {
return ({ Obj* t256284 = object(2); copyInto(t256284, ({ const Value t256285[] = {shop2_101684, s2_101685}; call(G.state2_5028, undefined, t256285, uint32_t(2)); })); t256284->put(NM(3936), ({ const Value t256286[] = {({ Obj* t256287 = object(2); copyInto(t256287, s2_101685); t256287->put(NM(72), Value(1.0)); Value{t256287}; })}; call(G.key5_5022, undefined, t256286, uint32_t(1)); })); Value{t256284}; });
}
return made(SHAPE(2592), {Value((truthy(({ const bool t256290 = less(({ const Value t256288[] = {TX(4178)}; call(touch2_101687, undefined, t256288, uint32_t(1)); }), Value(8.0), 0); t256290 ? Value(t256290) : ({ const Value t256289 = get(s2_101685, NM(3944), SITE(168719)); !truthy(t256289) ? t256289 : Value((Jmod(std::floor((num(get(shop2_101684, NM(122), SITE(168720))) / 40.0)), 2.0) == 0.0)); }); })) ? 1.0 : 0.0)), Value(0.0), Value(less(({ const Value t256291[] = {TX(639)}; call(touch2_101687, undefined, t256291, uint32_t(1)); }), Value(5.0), 0)), Value(!truthy(double(i32(num(({ const Value t256292[] = {TX(3775)}; call(n3_101688, undefined, t256292, uint32_t(1)); }))) & i32(1.0)))), Value(equal(r_101686, TX(16517))), (truthy(lengthOf(get(H6_101689, NM(1964), SITE(168725)), SITE(168726))) ? ({ const Value t256300 = ({ Value t256294; t256294 = ({ const Value t256295 = get(shop2_101684, NM(2187), SITE(168721)); const Value t256296 = get(t256295, NM(1905), SITE(168722)); if (t256296.none()) goto L256293; ({ const Value t256297[] = {({ const Value t256298 = get(H6_101689, NM(1964), SITE(168723)); ({ const Value t256299[] = {Value((-1.0))}; invoke(t256298, NM(53), SITE(168724), t256299, uint32_t(1)); }); })}; call(t256296, t256295, t256297, uint32_t(1)); }); }); L256293: t256294; }); !t256300.none() ? t256300 : Value(7.0); }) : ({ 0.0; undefined; })), ({ const Value t256305 = listed({Value(double(i32((num(get(H6_101689, NM(1966), SITE(168727))) / 5.0)) | i32(0.0))), get(H6_101689, NM(2032), SITE(168728)), get(H6_101689, NM(1010), SITE(168729)), lengthOf(get(H6_101689, NM(1964), SITE(168730)), SITE(168731)), lengthOf(get(H6_101689, NM(1359), SITE(168732)), SITE(168733)), get(H6_101689, NM(1389), SITE(168734)), ({ const Value t256303 = ({ const Value t256301 = global(NM(50), SITE(168735)); ({ const Value t256302[] = {get(H6_101689, NM(35), SITE(168736))}; invoke(t256301, NM(442), SITE(168737), t256302, uint32_t(1)); }); }); ({ const Value t256304[] = {TX(2)}; invoke(t256303, NM(17), SITE(168738), t256304, uint32_t(1)); }); })}); ({ const Value t256306[] = {TX(2794)}; invoke(t256305, NM(17), SITE(168739), t256306, uint32_t(1)); }); }), Value(less(({ const Value t256307[] = {TX(1334)}; call(touch2_101687, undefined, t256307, uint32_t(1)); }), Value(0.5), 0)), Value((truthy(({ const double t256310 = double(i32(num(({ const Value t256308[] = {TX(1334)}; call(n3_101688, undefined, t256308, uint32_t(1)); }))) & i32(1.0)); !truthy(t256310) ? Value(t256310) : Value(less(({ const Value t256309[] = {TX(1334)}; call(touch2_101687, undefined, t256309, uint32_t(1)); }), Value(0.5), 1)); })) ? 1.0 : 0.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t256311[] = {TX(1334)}; call(touch2_101687, undefined, t256311, uint32_t(1)); })) / 4.0)))), Value((less(({ const Value t256312[] = {TX(3779)}; call(touch2_101687, undefined, t256312, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.0)), Value(equal(r_101686, TX(16518))), Value(equal(r_101686, TX(16519))), Value(equal(r_101686, TX(1021))), Value(equal(r_101686, TX(2420))), Value(equal(r_101686, TX(16520))), Value(equal(r_101686, TX(16521))), Value(equal(r_101686, TX(16522))), Value(equal(r_101686, TX(206))), Value(equal(r_101686, TX(16523)))});
}
// function 160083
Value w19002(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_101766 = c.fn->held_()[0]; const Value u_101771 = c.fn->held_()[1]; const double v_101772 = num(c.fn->held_()[2]);  Value p_101773 = c[0]; 
return ({ const Value t256553 = p_101773; ({ const Value t256554[] = {({ const Value t256555[] = {add(get(P14_101766, NM(183), SITE(168907)), Value(0.5)), add(get(P14_101766, NM(128), SITE(168908)), Value(0.2)), Value((1.0 - ({ double t256556 = (1.0 - num(u_101771)); (t256556 * (1.0 - num(u_101771))); })))}; call(G.mix24_5031, undefined, t256555, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_101772 * 9.0))) * 0.16) * std::exp(((-v_101772) * 2.4))))), Value(function(w19003, "", 1, {}, 2)), Value(((-v_101772) * 9.0))}; invoke(t256553, NM(431), SITE(168909), t256554, uint32_t(4)); }); });
}
// function 160786
Value w19134(const Call& c) { (void)c;   const Value G16_102102 = c.fn->held_()[0]; const Value j_102105 = c.fn->held_()[1];  Value p2_102109 = c[0]; 
return ({ const Value t257493 = p2_102109; ({ const Value t257494[] = {Value((num(get(G16_102102, NM(532), SITE(169462))) - 0.74)), add(Value((0.5 - num(get(get(G16_102102, NM(533), SITE(169463)), NM(126), SITE(169464))))), j_102105), Value(function(w19135, "", 1, {}, 2))}; invoke(t257493, NM(431), SITE(169465), t257494, uint32_t(3)); }); });
}
// function 162546
Value w19318(const Call& c) { (void)c;      
return Value(1.0);
}
// function 163292
Value w19405(const Call& c) { (void)c;   const Value x_102841 = c.fn->held_()[0];   
(void)eraseName(x_102841, NM(29));
return undefined;
}
// frame 163514
Value w19436(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t259712 = listOf(c[0]); Value m3_102919 = element(t259712, 0.0); Value y_102920 = element(t259712, 1.0); Value z_102921 = element(t259712, 2.0); 
Value V3_102922 = get(self, NM(2201), SITE(171396)); Value X_102923 = ({ const Value t259713 = V3_102922; ({ const Value t259714[] = {m3_102919}; invoke(t259713, NM(83), SITE(171397), t259714, uint32_t(1)); }); }); double Y_102924 = ({ Value t259715 = get(V3_102922, NM(8), SITE(171398)); (num(t259715) - (num(y_102920) * num(get(V3_102922, NM(135), SITE(171399))))); });
(void)(z_102921 = Value(({ Value t259717 = z_102921; Jmin(num(t259717), (({ Value t259716 = get(V3_102922, NM(4), SITE(171400)); (num(t259716) / num(get(V3_102922, NM(135), SITE(171401)))); }) / 3.4)); })));
return made(SHAPE(2651), {z_102921, ({ const Value t259718[] = {X_102923, Value(({ double t259719 = (num(get(V3_102922, NM(4), SITE(171402))) / 2.0); (t259719 / num(z_102921)); })), Value(({ Value t259721 = get(V3_102922, NM(4), SITE(171403)); (num(t259721) - ({ double t259720 = (num(get(V3_102922, NM(4), SITE(171404))) / 2.0); (t259720 / num(z_102921)); })); }))}; call(G.clamp42_5206, undefined, t259718, uint32_t(3)); }), ({ const Value t259722[] = {Value(Y_102924), Value(({ double t259723 = (num(get(V3_102922, NM(182), SITE(171405))) / 2.0); (t259723 / num(z_102921)); })), Value(({ Value t259725 = get(V3_102922, NM(182), SITE(171406)); (num(t259725) - ({ double t259724 = (num(get(V3_102922, NM(182), SITE(171407))) / 2.0); (t259724 / num(z_102921)); })); }))}; call(G.clamp42_5206, undefined, t259722, uint32_t(3)); })});
}
// S37 163582
Value w19453(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_102955 = c[0]; Value t259879 = c[1]; if (t259879.undef()) t259879 = Value(0.0); Value dB_102956 = t259879; Value t259880 = c[2]; if (t259880.undef()) t259880 = Value(function(w19454, "due2", 0, {}, 2)); Value due2_102957 = t259880; 
return ({ Value t259882; t259882 = ({ const Value t259883 = get(self, NM(2187), SITE(171555)); const Value t259884 = get(t259883, NM(2111), SITE(171556)); if (t259884.none()) goto L259881; ({ const Value t259885[] = {k_102955, dB_102956, ({ const Value t259886 = self; ({ const Value t259887[] = {get(self, NM(3972), SITE(171557))}; invoke(t259886, NM(2005), SITE(171558), t259887, uint32_t(1)); }); }), due2_102957, null, Value(object())}; call(t259884, t259883, t259885, uint32_t(6)); }); }); L259881: t259882; });
}
// hen 164861
Value w19675(const Call& c) { Globals& G = *now_; (void)c;     Value p_103552 = c[0]; Value a2_103553 = c[1]; Value b_103554 = c[2]; Value o_103555 = c[3]; 
return ({ const Value t261555[] = {p_103552, a2_103553, b_103554, Value(function(w19676, "", 2, {o_103555}, 2))}; call(G.px2_5290, undefined, t261555, uint32_t(4)); });
}
// hem 164987
double f19698(Value a2_103659, Value u_103652) { 
return ({ double t261777 = ({ double t261774 = (0.2 + (0.035 * std::sin((num(a2_103659) * 5.1)))); (t261774 + (0.02 * std::sin(((num(a2_103659) * 11.0) + 1.0)))); }); (t261777 + ({ double t261776 = (0.05 * std::sin(({ double t261775 = (num(u_103652) * 9.0); (t261775 + (num(a2_103659) * 2.0)); }))); (t261776 * Jmin(1.0, (num(u_103652) * 6.0))); })); });
}
// function 165114
Value w19706(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103731 = c[0]; 
(void)({ const Value t261940 = p2_103731; ({ const Value t261941[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU81_5278), TX(1697), Value(0.035)}; invoke(t261940, NM(175), SITE(173255), t261941, uint32_t(7)); }); });
return undefined;
}
// spot 166331
Value w19844(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_104379 = c[0]; Value u_104380 = c[1]; Value v_104381 = c[2]; Value z_104382 = c[3]; 
const Value t263756 = self; needObject(t263756); Value L3_104383 = get(t263756, NM(171), SITE(174756)); Value k_104384 = get(L3_104383, NM(135), SITE(174757)); Value cx_104385 = element(get(L3_104383, NM(1056), SITE(174758)), n3_104379); double sh3_104386 = ({ double t263760 = ({ double t263759 = ({ double t263757 = G.F5_5340; (t263757 * ((num(get(self, NM(4), SITE(174759))) / 2.0) - num(cx_104385))); }); (t263759 / Jmax(60.0, ({ Value t263758 = get(L3_104383, NM(1055), SITE(174760)); (num(t263758) - num(get(L3_104383, NM(2463), SITE(174761)))); }))); }); (t263760 * num(get(L3_104383, NM(636), SITE(174762)))); });
return listed({add(cx_104385, Value((num(k_104384) * num(add(u_104380, Value((sh3_104386 * num(v_104381)))))))), Value(({ double t263763 = ({ Value t263761 = get(L3_104383, NM(1055), SITE(174763)); (num(t263761) - ((num(k_104384) * G.F5_5340) * num(v_104381))); }); (t263763 - ({ double t263762 = (num(z_104382) * num(k_104384)); (t263762 * G.UP2_5341); })); }))});
}
// function 166534
Value w19898(const Call& c) { (void)c;   const Value keep4_104557 = c.fn->held_()[0];  Value q2_104566 = c[0]; 
return ({ const Value t264079 = keep4_104557; ({ const Value t264080[] = {q2_104566}; invoke(t264079, NM(57), SITE(174916), t264080, uint32_t(1)); }); });
}
// sheets 166692
Value w19911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_104590 = c[0]; Value low9_104591 = c[1]; 
double d_104592 = Jmin(2.0, num(({ const Value t264183 = get(self, NM(2587), SITE(175023)); truthy(t264183) ? t264183 : Value(1.0); }))); Value w_104593 = get(self, NM(4), SITE(175024)); double h4_104594 = Jround((num(w_104593) * num(high4_104590)));
(void)({ Value t264185 = get(self, NM(128), SITE(175025)); ({ const double t264184 = Jround((num(w_104593) * d_104592)); set(t264185, NM(27), Value(t264184), SITE(175026)); t264184; }); });
(void)({ const double t264186 = Jround((h4_104594 * d_104592)); set(get(self, NM(128), SITE(175027)), NM(40), Value(t264186), SITE(175028)); t264186; });
(void)({ const double t264187 = (num(w_104593) * d_104592); set(self, NM(135), Value(t264187), SITE(175029)); t264187; });
(void)({ const double t264189 = ({ Value t264188 = get(get(self, NM(128), SITE(175030)), NM(40), SITE(175031)); (num(t264188) - (num(low9_104591) * num(get(self, NM(135), SITE(175032))))); }); set(self, NM(224), Value(t264189), SITE(175033)); t264189; });
(void)({ const Value t264190 = f19912(w_104593, d_104592, h4_104594); set(self, NM(88), t264190, SITE(175034)); t264190; });
(void)({ const Value t264191 = f19912(w_104593, d_104592, h4_104594); set(self, NM(271), t264191, SITE(175035)); t264191; });
return listed({get(self, NM(88), SITE(175036)), get(self, NM(271), SITE(175037)), Value(d_104592)});
}
// function 167159
Value w19975(const Call& c) { Globals& G = *now_; (void)c;   const Value W8_104812 = c.fn->held_()[0]; const Value b_104810 = c.fn->held_()[1];  Value p_104834 = c[0]; 
for (Walk t264873(listed({listed({Value((-5.4)), Value(3.4), Value(2.3), Value(1.7)}), listed({Value(2.2), Value(4.0), Value(2.6), Value(1.8)})})); t264873.next();) { const Value t264874 = listOf(t264873.now()); Value a2_104835 = element(t264874, 0.0); Value W0_104836 = element(t264874, 1.0); Value H0_104837 = element(t264874, 2.0); Value r_104838 = element(t264874, 3.0);
{
Value m3_104839 = add(a2_104835, Value((num(W0_104836) / 2.0)));
(void)({ const Value t264875 = p_104834; ({ const Value t264876[] = {listed({listed({Value((num(a2_104835) - 0.3)), Value((num(H0_104837) - 0.08))}), listed({m3_104839, add(add(H0_104837, r_104838), Value(0.08))}), listed({add(add(a2_104835, W0_104836), Value(0.3)), Value((num(H0_104837) - 0.08))}), listed({add(add(a2_104835, W0_104836), Value(0.1)), Value((num(H0_104837) - 0.05))}), listed({m3_104839, Value((num(add(H0_104837, r_104838)) - 0.5))}), listed({Value((num(a2_104835) - 0.1)), Value((num(H0_104837) - 0.05))})}), W8_104812, Value(0.0)}; invoke(t264875, NM(221), SITE(175505), t264876, uint32_t(3)); }); });
(void)({ const Value t264877 = p_104834; ({ const Value t264878[] = {Value((num(add(a2_104835, Value((num(W0_104836) * 0.68)))) - 0.04)), Value((num(add(H0_104837, Value((num(r_104838) * 1.1)))) - 0.02)), Value(0.42), Value(0.12), W8_104812, Value(0.0), Value(0.05)}; invoke(t264877, NM(126), SITE(175506), t264878, uint32_t(7)); }); });
}
}
(void)({ const Value t264879 = get(p_104834, NM(7), SITE(175507)); invoke(t264879, NM(159), SITE(175508), nullptr, uint32_t(0)); });
(void)({ const Value t264880 = get(p_104834, NM(7), SITE(175509)); ({ const Value t264881[] = {element(b_104810, 0.0), Value((-4.0))}; invoke(t264880, NM(166), SITE(175510), t264881, uint32_t(2)); }); });
{ Value a2_104840 = element(b_104810, 0.0);
for (; ({ Value t264883 = a2_104840; less(t264883, element(b_104810, 1.0), 2); }); (void)(a2_104840 = add(a2_104840, Value(0.15)))) {
(void)({ const Value t264884 = get(p_104834, NM(7), SITE(175511)); ({ const Value t264885[] = {a2_104840, Value(({ double t264886 = (0.2 + (0.05 * std::sin((num(a2_104840) * 1.7)))); (t264886 + (0.03 * std::sin((num(a2_104840) * 4.1)))); }))}; invoke(t264884, NM(165), SITE(175512), t264885, uint32_t(2)); }); });
} }
(void)({ const Value t264887 = get(p_104834, NM(7), SITE(175513)); ({ const Value t264888[] = {element(b_104810, 1.0), Value((-4.0))}; invoke(t264887, NM(165), SITE(175514), t264888, uint32_t(2)); }); });
(void)({ const Value t264889 = get(p_104834, NM(7), SITE(175515)); invoke(t264889, NM(164), SITE(175516), nullptr, uint32_t(0)); });
(void)({ Value t264893 = get(p_104834, NM(7), SITE(175518)); ({ const Value t264892 = ({ const Value t264890 = p_104834; ({ const Value t264891[] = {Value(0.0), Value(0.2), Value(0.0), Value((-1.5)), listed({Value(0.0), TX(17240)}), listed({Value(1.0), TX(17241)})}; invoke(t264890, NM(236), SITE(175517), t264891, uint32_t(6)); }); }); set(t264893, NM(25), t264892, SITE(175519)); t264892; }); });
(void)({ const Value t264894 = get(p_104834, NM(7), SITE(175520)); invoke(t264894, NM(161), SITE(175521), nullptr, uint32_t(0)); });
{ double i_104841 = 0.0;
for (; (i_104841 < 26.0); (i_104841 = (i_104841 + 1.0))) {
(void)({ const Value t264896 = p_104834; ({ const Value t264897[] = {({ const Value t264898[] = {element(b_104810, 0.0), element(b_104810, 1.0), ({ const Value t264899[] = {Value(41.0), Value(i_104841)}; call(G.hash_224, undefined, t264899, uint32_t(2)); })}; call(G.mix37_5388, undefined, t264898, uint32_t(3)); }), Value(((-0.1) - (1.2 * num(({ const Value t264900[] = {Value(42.0), Value(i_104841)}; call(G.hash_224, undefined, t264900, uint32_t(2)); }))))), Value((0.25 + (0.3 * num(({ const Value t264901[] = {Value(43.0), Value(i_104841)}; call(G.hash_224, undefined, t264901, uint32_t(2)); }))))), Value(0.025), TX(17242), Value(0.0)}; invoke(t264896, NM(216), SITE(175522), t264897, uint32_t(6)); }); });
} }
{ Value a2_104842 = element(b_104810, 0.0);
for (; ({ Value t264903 = a2_104842; less(t264903, element(b_104810, 1.0), 0); }); (void)(a2_104842 = add(a2_104842, Value(0.16)))) {
if (((std::fabs(num(add(a2_104842, Value(1.55)))) > 0.16) && (std::fabs((num(a2_104842) - 1.55)) > 0.12))) {
(void)({ const Value t264904 = p_104834; ({ const Value t264905[] = {a2_104842, Value(({ double t264907 = (1.14 + (0.06 * std::sin((num(a2_104842) * 3.0)))); (t264907 + (0.03 * num(({ const Value t264906[] = {Value(44.0), Value(Jround((num(a2_104842) * 9.0)))}; call(G.hash_224, undefined, t264906, uint32_t(2)); })))); })), Value(0.11), W8_104812, Value(0.0)}; invoke(t264904, NM(112), SITE(175523), t264905, uint32_t(5)); }); });
}
} }
{ double a2_104843 = std::ceil(num(element(b_104810, 0.0)));
for (; ({ double t264909 = a2_104843; less(Value(t264909), element(b_104810, 1.0), 0); }); (void)(a2_104843 = (a2_104843 + 1.5))) {
(void)({ const Value t264910 = p_104834; ({ const Value t264911[] = {Value((a2_104843 - 0.02)), Value(1.04), Value(0.14), Value(0.08), W8_104812, Value(0.0), Value(0.04)}; invoke(t264910, NM(126), SITE(175524), t264911, uint32_t(7)); }); });
} }
for (Walk t264912(listed({Value(0.42), Value(0.92)})); t264912.next();) { Value y_104844 = t264912.now();
(void)({ const Value t264913 = p_104834; ({ const Value t264914[] = {listed({listed({element(b_104810, 0.0), y_104844}), listed({element(b_104810, 1.0), y_104844})}), W8_104812, Value(0.045)}; invoke(t264913, NM(183), SITE(175525), t264914, uint32_t(3)); }); });
}
(void)({ const Value t264915 = p_104834; ({ const Value t264916[] = {Value((-1.8)), Value(0.1), Value(0.5), Value(0.16), W8_104812, Value(0.0), Value(0.07)}; invoke(t264915, NM(126), SITE(175526), t264916, uint32_t(7)); }); });
(void)({ const Value t264917 = p_104834; ({ const Value t264918[] = {Value(1.42), Value(0.12), Value(0.27), Value(0.1), W8_104812, Value(0.0), Value(0.05)}; invoke(t264917, NM(126), SITE(175527), t264918, uint32_t(7)); }); });
(void)({ const Value t264919 = p_104834; ({ const Value t264920[] = {TX(17243), W8_104812, Value(0.0)}; invoke(t264919, NM(217), SITE(175528), t264920, uint32_t(3)); }); });
return undefined;
}
// rain 167389
Value w20003(const Call& c) { Globals& G = *now_; (void)c;     Value p_104989 = c[0]; Value t_104990 = c[1]; Value w_104991 = c[2]; Value h4_104992 = c[3]; Value n3_104993 = c[4]; Value t265192 = c[5]; if (t265192.undef()) t265192 = Value(0.0); Value seed2_104994 = t265192; 
Value x_104995 = get(p_104989, NM(7), SITE(175722));
(void)({ const Value t265193 = TX(17248); set(x_104995, NM(158), t265193, SITE(175723)); t265193; });
(void)({ const Value t265196 = ({ const Value t265194 = p_104989; ({ const Value t265195[] = {Value(0.011)}; invoke(t265194, NM(4), SITE(175724), t265195, uint32_t(1)); }); }); set(x_104995, NM(162), t265196, SITE(175725)); t265196; });
(void)({ const Value t265197 = x_104995; invoke(t265197, NM(159), SITE(175726), nullptr, uint32_t(0)); });
{ double i_104996 = 0.0;
for (; less(Value(i_104996), n3_104993, 0); (i_104996 = (i_104996 + 1.0))) {
{
const Value t265199 = listOf(f59(t_104990, Value(1.5), Value(i_104996), seed2_104994)); Value u_104997 = element(t265199, 0.0); Value r_104998 = element(t265199, 1.0); double a2_104999 = ({ Value t265201 = ({ const Value t265200[] = {Value(1.0)}; call(r_104998, undefined, t265200, uint32_t(1)); }); (num(t265201) * num(add(w_104991, Value(0.5)))); }); Value y_105000 = ({ const Value t265202[] = {add(h4_104992, Value(0.2)), Value(((-0.3) * num(({ const Value t265203[] = {Value(2.0)}; call(r_104998, undefined, t265203, uint32_t(1)); })))), u_104997}; call(G.mix38_5410, undefined, t265202, uint32_t(3)); });
(void)({ const Value t265204 = x_104995; ({ const Value t265205[] = {Value(a2_104999), y_105000}; invoke(t265204, NM(166), SITE(175727), t265205, uint32_t(2)); }); });
(void)({ const Value t265206 = x_104995; ({ const Value t265207[] = {Value((a2_104999 - 0.035)), ({ Value t265209 = add(y_105000, Value(0.17)); add(t265209, Value((0.08 * num(({ const Value t265208[] = {Value(3.0)}; call(r_104998, undefined, t265208, uint32_t(1)); }))))); })}; invoke(t265206, NM(165), SITE(175728), t265207, uint32_t(2)); }); });
}
} }
(void)({ const Value t265210 = x_104995; invoke(t265210, NM(163), SITE(175729), nullptr, uint32_t(0)); });
return undefined;
}
// fore 167461
Value w20016(const Call& c) { Globals& G = *now_; (void)c;     Value p_105071 = c[0]; Value w_105072 = c[1]; Value h4_105073 = c[2]; Value t265312 = c[3]; if (t265312.undef()) t265312 = Value(object()); Value o_105074 = t265312; 
(void)({ const Value t265313[] = {p_105071, w_105072, h4_105073, TX(17265), TX(17266)}; call(G.night10_5427, undefined, t265313, uint32_t(5)); });
{ double i_105076 = 0.0;
for (; (i_105076 < 14.0); (i_105076 = (i_105076 + 1.0))) {
(void)({ const Value t265315 = p_105071; ({ const Value t265316[] = {Value(({ double t265318 = ((i_105076 * 0.9) - 0.2); (t265318 + (0.4 * num(({ const Value t265317[] = {Value(6.0), Value(i_105076)}; call(G.hash_224, undefined, t265317, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t265319[] = {Value(7.0), Value(i_105076)}; call(G.hash_224, undefined, t265319, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t265320[] = {Value(8.0), Value(i_105076)}; call(G.hash_224, undefined, t265320, uint32_t(2)); }))))), TX(17267), Value(0.0)}; invoke(t265315, NM(112), SITE(175759), t265316, uint32_t(5)); }); });
} }
Value a2_105075 = ({ const Value t265321 = get(o_105074, NM(360), SITE(175760)); !t265321.none() ? t265321 : Value(6.2); });
(void)({ const Value t265322 = p_105071; ({ const Value t265323[] = {a2_105075, Value(0.0), Value(((num(w_105072) - num(a2_105075)) + 0.2)), h4_105073, TX(16191), G.INK20_5408}; invoke(t265322, NM(126), SITE(175761), t265323, uint32_t(6)); }); });
(void)({ const Value t265324 = p_105071; ({ const Value t265325[] = {a2_105075, Value(0.0), Value(((num(w_105072) - num(a2_105075)) + 0.2)), Value(0.5), TX(17268), Value(0.0)}; invoke(t265324, NM(126), SITE(175762), t265325, uint32_t(6)); }); });
(void)({ const Value t265326 = p_105071; ({ const Value t265327[] = {add(a2_105075, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17269), G.INK20_5408}; invoke(t265326, NM(126), SITE(175763), t265327, uint32_t(6)); }); });
for (Walk t265328(listed({Value(0.6), Value(1.0), Value(1.4)})); t265328.next();) { Value y_105077 = t265328.now();
{
(void)({ const Value t265329 = p_105071; ({ const Value t265330[] = {add(a2_105075, Value(0.34)), y_105077, Value(2.82), Value(0.03), TX(4068), Value(0.0)}; invoke(t265329, NM(126), SITE(175764), t265330, uint32_t(6)); }); });
{ double i_105078 = 0.0;
for (; (i_105078 < 17.0); (i_105078 = (i_105078 + 1.0))) {
(void)({ const Value t265332 = p_105071; ({ const Value t265333[] = {({ Value t265334 = add(a2_105075, Value(0.38)); add(t265334, Value((i_105078 * 0.163))); }), add(y_105077, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t265335[] = {Value(double(i32((num(y_105077) * 9.0)) | i32(0.0))), Value(i_105078)}; call(G.hash_224, undefined, t265335, uint32_t(2)); }))))), ({ Value t265337 = listed({TX(17270), TX(17271), TX(16534), TX(17272), TX(3849), TX(17273)}); element(t265337, double(i32((num(({ const Value t265336[] = {Value(i_105078), Value(double(i32((num(y_105077) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_224, undefined, t265336, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t265332, NM(126), SITE(175765), t265333, uint32_t(6)); }); });
} }
}
}
for (Walk t265338(listed({Value(1.0), Value(2.0)})); t265338.next();) { Value b_105079 = t265338.now();
(void)({ const Value t265339 = p_105071; ({ const Value t265340[] = {add(add(a2_105075, Value(0.3)), b_105079), Value(0.55), Value(0.05), Value(1.5), TX(17274), Value(0.0)}; invoke(t265339, NM(126), SITE(175766), t265340, uint32_t(6)); }); });
}
(void)({ const Value t265341 = p_105071; ({ const Value t265342[] = {add(a2_105075, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17275), G.INK20_5408}; invoke(t265341, NM(126), SITE(175767), t265342, uint32_t(6)); }); });
(void)({ const Value t265343 = p_105071; ({ const Value t265344[] = {add(a2_105075, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17276), Value(0.0)}; invoke(t265343, NM(126), SITE(175768), t265344, uint32_t(6)); }); });
(void)({ const Value t265345 = p_105071; ({ const Value t265346[] = {add(a2_105075, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17277), Value(0.0)}; invoke(t265345, NM(126), SITE(175769), t265346, uint32_t(6)); }); });
(void)({ const Value t265347 = p_105071; ({ const Value t265348[] = {TX(7746), add(a2_105075, Value(3.92)), Value(1.6), Value(0.16), TX(16847)}; invoke(t265347, NM(122), SITE(175770), t265348, uint32_t(5)); }); });
(void)({ const Value t265349[] = {p_105071, w_105072, TX(17278)}; call(G.tarmac2_5429, undefined, t265349, uint32_t(3)); });
for (Walk t265350(({ const Value t265351 = get(o_105074, NM(879), SITE(175771)); truthy(t265351) ? t265351 : listed({Value(2.05), Value(5.9)}); })); t265350.next();) { Value b_105080 = t265350.now();
{
(void)({ const Value t265352 = p_105071; ({ const Value t265353[] = {Value((num(b_105080) - 0.1)), Value((G.BACK6_5412 - 0.04)), Value(0.2), h4_105073, ({ const Value t265354 = p_105071; ({ const Value t265355[] = {Value((num(b_105080) - 0.1)), Value(0.0), add(b_105080, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17279)}), listed({Value(0.4), TX(17280)}), listed({Value(1.0), TX(17281)})}; invoke(t265354, NM(236), SITE(175772), t265355, uint32_t(7)); }); }), G.INK20_5408}; invoke(t265352, NM(126), SITE(175773), t265353, uint32_t(6)); }); });
(void)({ const Value t265356 = p_105071; ({ const Value t265357[] = {Value((num(b_105080) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(16847), Value(0.0)}; invoke(t265356, NM(126), SITE(175774), t265357, uint32_t(6)); }); });
}
}
for (Walk t265358(({ const Value t265360 = get(o_105074, NM(876), SITE(175775)); truthy(t265360) ? t265360 : listed({listed({Value(3.0), Value(3.3)})}); })); t265358.next();) { const Value t265359 = listOf(t265358.now()); Value n3_105081 = element(t265359, 0.0); Value b_105082 = element(t265359, 1.0);
(void)({ const Value t265361[] = {p_105071, b_105082, n3_105081}; call(G.pumpAt_5431, undefined, t265361, uint32_t(3)); });
}
return undefined;
}
// function 168281
Value w20145(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105441 = c[0]; 
(void)({ const Value t266345 = p2_105441; ({ const Value t266346[] = {Value(0.2), Value(0.5), Value(0.4)}; invoke(t266345, NM(315), SITE(176173), t266346, uint32_t(3)); }); });
(void)({ const Value t266347 = p2_105441; ({ const Value t266348[] = {listed({listed({Value((-0.35)), Value(0.0)}), listed({Value(0.62), Value(0.0)}), listed({Value(0.55), Value(0.06)}), listed({Value((-0.28)), Value(0.06)})}), TX(1662)}; invoke(t266347, NM(221), SITE(176174), t266348, uint32_t(2)); }); });
(void)({ const Value t266349 = p2_105441; ({ const Value t266350[] = {Value((-0.12)), Value(0.05), Value(0.16), Value(0.1), TX(4037), G.INK20_5408, Value(0.02)}; invoke(t266349, NM(126), SITE(176175), t266350, uint32_t(7)); }); });
(void)({ const Value t266351 = p2_105441; ({ const Value t266352[] = {Value(0.12), Value(0.1), Value(0.05), TX(3845)}; invoke(t266351, NM(112), SITE(176176), t266352, uint32_t(4)); }); });
(void)({ const Value t266353 = p2_105441; ({ const Value t266354[] = {Value(0.26), Value(0.08), Value(0.03), TX(1636)}; invoke(t266353, NM(112), SITE(176177), t266354, uint32_t(4)); }); });
(void)({ const Value t266355 = p2_105441; ({ const Value t266356[] = {listed({listed({Value(0.36), Value(0.07)}), listed({Value(0.5), Value(0.08)})}), TX(1661), Value(0.025)}; invoke(t266355, NM(183), SITE(176178), t266356, uint32_t(3)); }); });
(void)({ const Value t266357 = p2_105441; ({ const Value t266358[] = {Value((-0.27)), Value(0.06), Value(0.07), Value(0.05), TX(3845)}; invoke(t266357, NM(126), SITE(176179), t266358, uint32_t(5)); }); });
return undefined;
}
// function 168597
Value w20196(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105574 = c[0]; 
(void)({ const Value t266788 = p3_105574; ({ const Value t266789[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3845), Value(0.01)}; invoke(t266788, NM(112), SITE(176326), t266789, uint32_t(6)); }); });
(void)({ const Value t266790 = p3_105574; ({ const Value t266791[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(1661), G.INK20_5408, Value(0.0), Value(0.005)}; invoke(t266790, NM(126), SITE(176327), t266791, uint32_t(8)); }); });
(void)({ const Value t266792 = p3_105574; ({ const Value t266793[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4473), G.INK20_5408, Value(0.015), Value(0.005)}; invoke(t266792, NM(126), SITE(176328), t266793, uint32_t(8)); }); });
(void)({ const Value t266794 = p3_105574; ({ const Value t266795[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(4066), G.INK20_5408, Value(0.008), Value(0.005)}; invoke(t266794, NM(126), SITE(176329), t266795, uint32_t(8)); }); });
return undefined;
}
// bike 169445
Value w20303(const Call& c) { Globals& G = *now_; (void)c;     Value p_105965 = c[0]; Value a2_105966 = c[1]; Value dir_105967 = c[2]; Value t267661 = c[3]; if (t267661.undef()) t267661 = Value(object()); Value o_105968 = t267661; 
return ({ const Value t267662[] = {p_105965, made(SHAPE(1039), {Value(14.0), Value(1.0)}), a2_105966, dir_105967, ({ Obj* t267663 = object(2); t267663->put(NM(1100), Value(false)); copyInto(t267663, o_105968); Value{t267663}; })}; call(G.auto_5422, undefined, t267662, uint32_t(5)); });
}
// magnet 169457
Value w20308(const Call& c) { Globals& G = *now_; (void)c;     Value p_105982 = c[0]; Value a2_105983 = c[1]; Value b_105984 = c[2]; Value c2_105985 = c[3]; 
(void)({ const Value t267679 = p_105982; ({ const Value t267680[] = {a2_105983, b_105984, Value(0.011), c2_105985, G.INK21_5463, Value(0.001)}; invoke(t267679, NM(112), SITE(176846), t267680, uint32_t(6)); }); });
(void)({ const Value t267681 = p_105982; ({ const Value t267682[] = {Value((num(a2_105983) - 0.003)), add(b_105984, Value(0.003)), Value(0.004), TX(6055), Value(0.0)}; invoke(t267681, NM(112), SITE(176847), t267682, uint32_t(5)); }); });
return undefined;
}
// mick 169683
Value w20352(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t268015[] = {Value(false)}; call(G.SHED_5495, undefined, t268015, uint32_t(1)); });
}
// FAR13 170336
Value w20452(const Call& c) { Globals& G = *now_; (void)c;     Value p_106318 = c[0]; Value w_106319 = c[1]; Value h4_106320 = c[2]; Value t268814 = c[3]; if (t268814.undef()) t268814 = Value(object()); Value o_106321 = t268814; 
double y_106322 = (num(h4_106320) * num(({ const Value t268815 = get(o_106321, NM(8), SITE(177320)); !t268815.none() ? t268815 : Value(0.4); }))); Value k_106323 = ({ const Value t268816 = get(o_106321, NM(135), SITE(177321)); truthy(t268816) ? t268816 : Value(0.36); });
(void)({ Arr* t268817 = array(4); t268817->push(p_106318); t268817->push(w_106319); t268817->push(h4_106320); spread(t268817, ({ const Value t268818 = get(o_106321, NM(321), SITE(177322)); truthy(t268818) ? t268818 : listed({TX(17611), TX(17612)}); })); const Value t268817r = call(G.night10_5427, undefined, t268817->a, uint32_t(t268817->n)); keep(t268817); t268817r; });
if (truthy(get(o_106321, NM(2294), SITE(177323)))) {
(void)({ const Value t268819[] = {p_106318, w_106319, h4_106320, Value((y_106322 + 0.3)), get(o_106321, NM(2294), SITE(177324))}; call(G.stars_5475, undefined, t268819, uint32_t(5)); });
}
if (truthy(get(o_106321, NM(262), SITE(177325)))) {
(void)({ const Value t268820 = p_106318; ({ const Value t268821[] = {Value((num(element(get(o_106321, NM(262), SITE(177326)), 0.0)) * num(w_106319))), add(Value(y_106322), element(get(o_106321, NM(262), SITE(177327)), 1.0)), Value(0.5), listed({Value(255.0), Value(224.0), Value(170.0)}), Value(0.8)}; invoke(t268820, NM(314), SITE(177328), t268821, uint32_t(5)); }); });
}
(void)({ const Value t268822 = p_106318; ({ const Value t268823[] = {Value(0.0), Value(y_106322), Value(function(w20453, "", 1, {w_106319, k_106323, o_106321}, 2)), Value(0.0), k_106323}; invoke(t268822, NM(431), SITE(177329), t268823, uint32_t(5)); }); });
(void)({ const Value t268824 = p_106318; ({ const Value t268825[] = {Value((-0.1)), Value((-0.2)), add(w_106319, Value(0.2)), Value((y_106322 + 0.22)), ({ const Value t268826 = get(o_106321, NM(337), SITE(177330)); truthy(t268826) ? t268826 : TX(17272); }), Value(0.0)}; invoke(t268824, NM(126), SITE(177331), t268825, uint32_t(6)); }); });
if (!equal(get(o_106321, NM(412), SITE(177332)), Value(0.0))) {
{
(void)({ const Value t268827 = p_106318; ({ const Value t268828[] = {listed({listed({Value((-0.1)), Value((y_106322 - 0.05))}), listed({add(w_106319, Value(0.1)), Value((y_106322 - 0.02))}), listed({add(w_106319, Value(0.1)), Value((y_106322 - 0.2))}), listed({Value((-0.1)), Value((y_106322 - 0.3))})}), ({ const Value t268829 = get(o_106321, NM(412), SITE(177333)); truthy(t268829) ? t268829 : TX(17613); }), Value(0.0)}; invoke(t268827, NM(221), SITE(177334), t268828, uint32_t(3)); }); });
(void)({ const Value t268830 = p_106318; ({ const Value t268831[] = {listed({listed({Value((-0.1)), Value((y_106322 - 0.05))}), listed({add(w_106319, Value(0.1)), Value((y_106322 - 0.02))})}), TX(17614), Value(0.008)}; invoke(t268830, NM(183), SITE(177335), t268831, uint32_t(3)); }); });
}
}
return undefined;
}
// live 170968
Value w20590(const Call& c) { Globals& G = *now_; (void)c;     Value p_106769 = c[0]; Value t_106770 = c[1]; Value q3_106771 = c[2]; 
double y_106772 = ((num(get(q3_106771, NM(200), SITE(177829))) / 2.0) - 0.09);
(void)({ const Value t269883 = p_106769; ({ const Value t269884[] = {Value(0.27), Value(y_106772), Value(0.15), Value(0.15), ({ const Value t269885 = p_106769; ({ const Value t269886[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4156)}), listed({Value(0.4), TX(17938)}), listed({Value(1.0), TX(4156)})}; invoke(t269885, NM(236), SITE(177830), t269886, uint32_t(7)); }); }), G.INK21_5463, Value(0.008), Value(0.0025)}; invoke(t269883, NM(126), SITE(177831), t269884, uint32_t(8)); }); });
(void)({ const Value t269887 = p_106769; ({ const Value t269888[] = {Value(0.27), Value((y_106772 + 0.03)), Value(0.15), Value(0.085), TX(17675), G.INK21_5463, Value(0.0), Value(0.0018)}; invoke(t269887, NM(126), SITE(177832), t269888, uint32_t(8)); }); });
(void)({ const Value t269889 = p_106769; ({ const Value t269890[] = {TX(4147), Value(0.345), Value((y_106772 + 0.08)), Value(0.026), TX(17581)}; invoke(t269889, NM(122), SITE(177833), t269890, uint32_t(5)); }); });
(void)({ const Value t269891 = p_106769; ({ const Value t269892[] = {TX(2199), Value(0.345), Value((y_106772 + 0.04)), Value(0.04), TX(17559)}; invoke(t269891, NM(122), SITE(177834), t269892, uint32_t(5)); }); });
(void)({ const Value t269893 = p_106769; ({ const Value t269894[] = {Value(0.345), Value((y_106772 + 0.15)), Value(0.075), Value(0.014), TX(4473), G.INK21_5463, Value(0.002)}; invoke(t269893, NM(216), SITE(177835), t269894, uint32_t(7)); }); });
(void)({ const Value t269895 = p_106769; ({ const Value t269896[] = {Value(0.42), Value((y_106772 + 0.152)), Value(function(w20591, "", 1, {}, 2)), Value((-0.35))}; invoke(t269895, NM(431), SITE(177836), t269896, uint32_t(4)); }); });
{ double i_106774 = 0.0;
for (; (i_106774 < 5.0); (i_106774 = (i_106774 + 1.0))) {
{
double u_106775 = Jmod(({ double t269898 = (num(t_106770) * 0.22); (t269898 + (i_106774 / 5.0)); }), 1.0);
(void)({ const Value t269899 = p_106769; ({ const Value t269900[] = {Value(({ double t269902 = (0.12 + (i_106774 * 0.115)); (t269902 + (0.02 * num(({ const Value t269901[] = {add(t_106770, Value(i_106774))}; call(G.sin11_5466, undefined, t269901, uint32_t(1)); })))); })), Value(((y_106772 + 0.2) + (0.1 * u_106775))), Value((0.03 + (0.04 * u_106775))), Value((0.016 + (0.02 * u_106775))), glue({TX(18004), Value((0.3 * (1.0 - u_106775))), TX(21)}), Value(0.0)}; invoke(t269899, NM(216), SITE(177837), t269900, uint32_t(6)); }); });
}
} }
(void)f5991(p_106769, TX(4673), Value(0.16), Value((y_106772 + 0.05)), Value(0.05), 1.0, get(G.CUFF_5515, NM(2054), SITE(177838)));
(void)({ const Value t269903[] = {p_106769, t_106770, Value(0.7), get(q3_106771, NM(200), SITE(177839)), Value(14.0)}; call(G.drops_5485, undefined, t269903, uint32_t(5)); });
return undefined;
}
// function 172051
Value w20770(const Call& c) { (void)c;     Value c2_107182 = c[0]; 
return Value(!truthy(get(c2_107182, NM(1923), SITE(179375))));
}
// welcome 172662
Value w20947(const Call& c) { Globals& G = *now_; (void)c;      
if ((equal(get(G.S36_5579, NM(322), SITE(180537)), TX(38)) && !less(get(get(G.host3_5560, NM(937), SITE(180538)), NM(1753), SITE(180539)), Value(1.0), 3))) {
(void)({ const Value t272636 = G.pa_5561; ({ const Value t272637[] = {Value(1.0), Value(0.8), TX(18394), Value(0.35), TX(26), add(TX(2518), ({ const Value t272638[] = {get(G.S36_5579, NM(110), SITE(180540))}; call(G.engineOf_88, undefined, t272638, uint32_t(1)); }))}; invoke(t272636, NM(965), SITE(180541), t272637, uint32_t(6)); }); });
}
return undefined;
}
// function 172817
Value w20959(const Call& c) { Globals& G = *now_; (void)c;     Value e_107551 = c[0]; Value a2_107552 = c[1]; Value b_107553 = c[2]; 
if (equal(get(G.S36_5579, NM(1017), SITE(180579)), TX(2780))) {
(void)({ const Value t272679 = G.tour_5823; ({ const Value t272680[] = {e_107551, a2_107552, b_107553}; invoke(t272679, NM(2030), SITE(180580), t272680, uint32_t(3)); }); });
} else {
if (equal(get(G.S36_5579, NM(1017), SITE(180581)), TX(2201))) {
(void)({ const Value t272681 = G.stage_5572; ({ const Value t272682[] = {e_107551, a2_107552, b_107553}; invoke(t272681, NM(2030), SITE(180582), t272682, uint32_t(3)); }); });
} else {
(void)({ const Value t272683 = G.strip4_5571; ({ const Value t272684[] = {e_107551, a2_107552, b_107553}; invoke(t272683, NM(2030), SITE(180583), t272684, uint32_t(3)); }); });
}
}
(void)({ const Value t272685 = G.stand7_5562; ({ const Value t272686[] = {e_107551, made(SHAPE(1339), {a2_107552, b_107553})}; invoke(t272685, NM(101), SITE(180584), t272686, uint32_t(2)); }); });
Value r_107554 = get(G.S36_5579, NM(336), SITE(180585));
{ const Value t272687 = e_107551; int t272688 = -1; if (t272688 < 0 && equal(t272687, Value(1.0))) t272688 = 0; if (t272688 < 0 && equal(t272687, Value(2.0))) t272688 = 1; if (t272688 < 0 && equal(t272687, Value(3.0))) t272688 = 2; if (t272688 < 0 && equal(t272687, Value(4.0))) t272688 = 3; if (t272688 < 0 && equal(t272687, Value(5.0))) t272688 = 4; if (t272688 < 0 && equal(t272687, Value(6.0))) t272688 = 5; if (t272688 < 0 && equal(t272687, Value(7.0))) t272688 = 6; if (t272688 < 0 && equal(t272687, Value(9.0))) t272688 = 7; if (t272688 < 0 && equal(t272687, Value(10.0))) t272688 = 8; if (t272688 < 0 && equal(t272687, Value(11.0))) t272688 = 9; if (t272688 < 0 && equal(t272687, Value(12.0))) t272688 = 10; if (t272688 < 0 && equal(t272687, Value(13.0))) t272688 = 11; if (t272688 < 0 && equal(t272687, Value(14.0))) t272688 = 12; if (t272688 < 0 && equal(t272687, Value(15.0))) t272688 = 13; if (t272688 < 0 && equal(t272687, Value(16.0))) t272688 = 14; if (t272688 < 0 && equal(t272687, Value(17.0))) t272688 = 15; if (t272688 < 0 && equal(t272687, Value(18.0))) t272688 = 16; if (t272688 < 0 && equal(t272687, Value(19.0))) t272688 = 17; if (t272688 < 0 && equal(t272687, Value(21.0))) t272688 = 18; if (t272688 < 0 && equal(t272687, Value(22.0))) t272688 = 19; if (t272688 < 0 && equal(t272687, Value(23.0))) t272688 = 20; if (t272688 < 0 && equal(t272687, Value(24.0))) t272688 = 21; if (t272688 < 0 && equal(t272687, Value(25.0))) t272688 = 22; if (t272688 < 0 && equal(t272687, Value(26.0))) t272688 = 23; if (t272688 < 0 && equal(t272687, Value(28.0))) t272688 = 24; if (t272688 < 0 && equal(t272687, Value(29.0))) t272688 = 25; if (t272688 < 0 && equal(t272687, Value(30.0))) t272688 = 26; if (t272688 < 0 && equal(t272687, Value(31.0))) t272688 = 27; if (t272688 < 0 && equal(t272687, Value(20.0))) t272688 = 28; switch (t272688) {
case 0: {
if (((less(get(get(G.host3_5560, NM(937), SITE(180586)), NM(35), SITE(180587)), Value(0.0), 0) || less(a2_107552, Value(3.0), 1)) || !less(get(get(G.host3_5560, NM(937), SITE(180588)), NM(2317), SITE(180589)), Value(0.0), 1))) {
{
(void)({ const Value t272689[] = {Value(10.0)}; call(G.buzz_5616, undefined, t272689, uint32_t(1)); });
break;
}
}
(void)({ const Value t272690 = get(r_107554, NM(2019), SITE(180590)); ({ const Value t272691[] = {listed({a2_107552, b_107553})}; invoke(t272690, NM(2), SITE(180591), t272691, uint32_t(1)); }); });
if (truthy(({ const bool t272696 = less(lengthOf(get(r_107554, NM(2019), SITE(180592)), SITE(180593)), Value(2.0), 1); !t272696 ? Value(t272696) : ({ const Value t272694 = ({ const Value t272692 = get(r_107554, NM(2019), SITE(180594)); ({ const Value t272693[] = {Value((-3.0))}; invoke(t272692, NM(211), SITE(180595), t272693, uint32_t(1)); }); }); ({ const Value t272695[] = {Value(function(w20960, "", 1, {}, 2))}; invoke(t272694, NM(304), SITE(180596), t272695, uint32_t(1)); }); }); }))) {
(void)({ const Value t272697 = G.pa_5561; ({ const Value t272698[] = {Value(0.0), TX(3324)}; invoke(t272697, NM(965), SITE(180597), t272698, uint32_t(2)); }); });
}
if (truthy(({ const Value t272699 = get(get(G.S36_5579, NM(2323), SITE(180598)), NM(271), SITE(180599)); truthy(t272699) ? t272699 : get(get(G.S36_5579, NM(2323), SITE(180600)), NM(1046), SITE(180601)); }))) {
(void)({ const Value t272700[] = {element(listed({glue({TX(18399), Value(double(i32(num(b_107553)) | i32(0.0)))}), glue({TX(18400), Value(double(i32(num(b_107553)) | i32(0.0)))}), glue({TX(18401), Value(double(i32(num(b_107553)) | i32(0.0)))}), glue({TX(18402), Value(double(i32(num(b_107553)) | i32(0.0)))})}), a2_107552), (equal(a2_107552, Value(3.0)) ? TX(2779) : (equal(a2_107552, Value(2.0)) ? TX(2) : TX(4960))), Value(900.0)}; call(G.say3_6970, undefined, t272700, uint32_t(3)); });
}
(void)({ const Value t272701[] = {Value((equal(a2_107552, Value(3.0)) ? 25.0 : 10.0))}; call(G.buzz_5616, undefined, t272701, uint32_t(1)); });
break;
}
case 1: {
if (truthy(get(G.S36_5579, NM(1781), SITE(180602)))) {
({ const Value t272702 = get(G.S36_5579, NM(1781), SITE(180603)); const Value t272704 = get(t272702, NM(3896), SITE(180604)); const double t272705 = (num(t272704) + 1.0); set(t272702, NM(3896), Value(t272705), SITE(180605)); t272705; });
}
(void)({ const Value t272706 = get(r_107554, NM(1724), SITE(180606)); ({ const Value t272707[] = {TX(18403)}; invoke(t272706, NM(2), SITE(180607), t272707, uint32_t(1)); }); });
(void)({ const Value t272708 = G.pa_5561; ({ const Value t272709[] = {Value(1.0), TX(14221)}; invoke(t272708, NM(965), SITE(180608), t272709, uint32_t(2)); }); });
(void)({ const Value t272710[] = {TX(18404), TX(2747), Value(1400.0)}; call(G.say3_6970, undefined, t272710, uint32_t(3)); });
(void)({ const Value t272711[] = {listed({Value(40.0), Value(30.0), Value(40.0)})}; call(G.buzz_5616, undefined, t272711, uint32_t(1)); });
break;
}
case 2: {
(void)({ const Value t272712 = get(r_107554, NM(1724), SITE(180609)); ({ const Value t272713[] = {TX(18405)}; invoke(t272712, NM(2), SITE(180610), t272713, uint32_t(1)); }); });
(void)({ const Value t272714 = G.pa_5561; ({ const Value t272715[] = {Value(0.0), TX(4517)}; invoke(t272714, NM(965), SITE(180611), t272715, uint32_t(2)); }); });
(void)({ const Value t272716[] = {TX(18406), TX(2747), Value(1400.0)}; call(G.say3_6970, undefined, t272716, uint32_t(3)); });
(void)({ const Value t272717[] = {Value(80.0)}; call(G.buzz_5616, undefined, t272717, uint32_t(1)); });
break;
}
case 3: {
(void)({ const Value t272719 = add(({ const Value t272718 = get(r_107554, NM(1700), SITE(180612)); truthy(t272718) ? t272718 : Value(0.0); }), Value(1.0)); set(r_107554, NM(1700), t272719, SITE(180613)); t272719; });
if (equal(get(r_107554, NM(1700), SITE(180614)), Value(3.0))) {
(void)({ const Value t272720 = G.pa_5561; ({ const Value t272721[] = {Value(0.0), TX(3019)}; invoke(t272720, NM(965), SITE(180615), t272721, uint32_t(2)); }); });
}
(void)({ const Value t272722[] = {TX(18407), TX(4960), Value(700.0)}; call(G.say3_6970, undefined, t272722, uint32_t(3)); });
break;
}
case 4: {
{
Value w_107556 = ({ const Value t272723 = element(listed({TX(2), TX(18408), TX(18409), TX(18410), TX(2), TX(18411)}), b_107553); truthy(t272723) ? t272723 : TX(18412); });
(void)({ const Value t272724 = get(r_107554, NM(1724), SITE(180616)); ({ const Value t272725[] = {glue({TX(18413), w_107556, TX(2699), Value(double(i32(num(a2_107552)) | i32(0.0))), TX(2667)})}; invoke(t272724, NM(2), SITE(180617), t272725, uint32_t(1)); }); });
(void)({ const Value t272726[] = {glue({TX(18413), w_107556}), TX(2747), Value(4000.0)}; call(G.say3_6970, undefined, t272726, uint32_t(3)); });
(void)({ const Value t272727[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5619, undefined, t272727, uint32_t(2)); });
(void)({ const Value t272728 = G.pa_5561; ({ const Value t272729[] = {Value(2.0), Value(0.5), (equal(b_107553, Value(2.0)) ? TX(1144) : (equal(b_107553, Value(3.0)) ? TX(4504) : TX(825)))}; invoke(t272728, NM(965), SITE(180618), t272729, uint32_t(3)); }); });
(void)({ const Value t272730[] = {Value(400.0)}; call(G.buzz_5616, undefined, t272730, uint32_t(1)); });
(void)({ const double t272731 = 1.0; set(G.strip4_5571, NM(2212), Value(t272731), SITE(180619)); t272731; });
if (equal(get(G.S36_5579, NM(1017), SITE(180620)), TX(38))) {
(void)({ const Value t272732[] = {Value(function(w20961, "", 0, {}, 2)), Value(9000.0)}; call(global(NM(1028), SITE(180621)), undefined, t272732, uint32_t(2)); });
}
break;
}
}
case 5: {
{
Value w_107557 = ({ const Value t272733 = element(listed({TX(2), TX(18414), TX(18415), TX(18416)}), b_107553); truthy(t272733) ? t272733 : TX(18417); });
(void)({ const Value t272734 = get(r_107554, NM(1724), SITE(180622)); ({ const Value t272735[] = {w_107557}; invoke(t272734, NM(2), SITE(180623), t272735, uint32_t(1)); }); });
(void)({ const Value t272736[] = {w_107557, TX(2747), Value(4000.0)}; call(G.say3_6970, undefined, t272736, uint32_t(3)); });
(void)({ const Value t272737[] = {Value(24.0), Value(0.7)}; call(G.crowd3_5619, undefined, t272737, uint32_t(2)); });
(void)({ const Value t272738 = G.pa_5561; ({ const Value t272739[] = {Value(2.0), Value(0.4), (equal(b_107553, Value(2.0)) ? TX(13760) : (equal(b_107553, Value(3.0)) ? TX(2721) : TX(51)))}; invoke(t272738, NM(965), SITE(180624), t272739, uint32_t(3)); }); });
(void)({ const Value t272740[] = {Value(300.0)}; call(G.buzz_5616, undefined, t272740, uint32_t(1)); });
break;
}
}
case 6: {
(void)({ const Value t272741 = G.pa_5561; ({ const Value t272742[] = {Value(2.0), (truthy(get(G.S36_5579, NM(2339), SITE(180625))) ? TX(13957) : TX(18418))}; invoke(t272741, NM(965), SITE(180626), t272742, uint32_t(2)); }); });
break;
}
case 7: {
(void)({ const Value t272743[] = {TX(15836), TX(2779), Value(700.0)}; call(G.say3_6970, undefined, t272743, uint32_t(3)); });
(void)({ const Value t272744[] = {Value(23.0), Value(0.55)}; call(G.crowd3_5619, undefined, t272744, uint32_t(2)); });
break;
}
case 8: {
(void)({ const Value t272745[] = {TX(18419), TX(2747), Value(2500.0)}; call(G.say3_6970, undefined, t272745, uint32_t(3)); });
(void)({ const Value t272746[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5619, undefined, t272746, uint32_t(2)); });
(void)({ const Value t272747 = G.pa_5561; ({ const Value t272748[] = {Value(2.0), TX(3171)}; invoke(t272747, NM(965), SITE(180627), t272748, uint32_t(2)); }); });
(void)({ const Value t272749[] = {Value(200.0)}; call(G.buzz_5616, undefined, t272749, uint32_t(1)); });
break;
}
case 9: {
(void)({ Value t272751 = get(r_107554, NM(2335), SITE(180628)); double t272752 = std::floor((num(a2_107552) / 1000.0)); ({ const Value t272750 = listed({b_107553, Value(Jmod(num(a2_107552), 1000.0))}); put(t272751, Value(t272752), t272750); t272750; }); });
{
double k_107558 = std::floor((num(a2_107552) / 1000.0)); Value o_107559 = ({ Value t272754; t272754 = ({ const Value t272757 = ({ const Value t272756 = ({ const Value t272755[] = {get(G.S36_5579, NM(110), SITE(180629))}; call(G.best_5608, undefined, t272755, uint32_t(1)); }); if (t272756.none()) goto L272753; get(t272756, NM(2335), SITE(180630)); }); if (t272757.none()) goto L272753; element(t272757, k_107558); }); L272753: t272754; });
if (truthy(({ const bool t272758 = (k_107558 == 1.0); !t272758 ? Value(t272758) : o_107559; }))) {
(void)({ const Value t272759 = G.pa_5561; ({ const Value t272760[] = {Value(0.0), Value(0.1), (less(b_107553, element(o_107559, 0.0), 0) ? TX(18420) : (less(b_107553, add(element(o_107559, 0.0), Value(0.12)), 1) ? TX(18421) : TX(4985)))}; invoke(t272759, NM(965), SITE(180631), t272760, uint32_t(3)); }); });
}
}
if (({ Value t272762 = element(({ Value t272761 = G.SPLITS_26; element(t272761, std::floor((num(a2_107552) / 1000.0))); }), 1.0); less(t272762, Value((num(get(get(get(G.S36_5579, NM(928), SITE(180632)), NM(1430), SITE(180633)), NM(1701), SITE(180634))) - 1.0)), 0); })) {
(void)({ const Value t272763[] = {glue({element(({ Value t272764 = G.SPLITS_26; element(t272764, std::floor((num(a2_107552) / 1000.0))); }), 0.0), TX(18422), ({ const Value t272765[] = {b_107553}; call(G.f2_5617, undefined, t272765, uint32_t(1)); })}), TX(2), Value(900.0)}; call(G.say3_6970, undefined, t272763, uint32_t(3)); });
}
if ((less(a2_107552, Value(1000.0), 0) && !truthy(get(get(G.host3_5560, NM(937), SITE(180635)), NM(1751), SITE(180636))))) {
{
Value rt_107560 = get(get(G.host3_5560, NM(937), SITE(180637)), NM(1468), SITE(180638));
(void)({ const Value t272766 = G.pa_5561; ({ const Value t272767[] = {Value(1.0), (less(rt_107560, Value(0.12), 0) ? TX(18423) : (less(rt_107560, Value(0.6), 1) ? TX(3224) : TX(13970)))}; invoke(t272766, NM(965), SITE(180639), t272767, uint32_t(2)); }); });
}
}
break;
}
case 10: {
(void)({ const Value t272768 = a2_107552; set(r_107554, NM(2047), t272768, SITE(180640)); t272768; });
(void)({ const Value t272769 = b_107553; set(r_107554, NM(1856), t272769, SITE(180641)); t272769; });
(void)({ const Value t272770[] = {glue({({ const Value t272771[] = {a2_107552}; call(G.f2_5617, undefined, t272771, uint32_t(1)); }), TX(13888), ({ const Value t272772 = G.U_21; ({ const Value t272773[] = {b_107553, Value(1.0)}; invoke(t272772, NM(167), SITE(180642), t272773, uint32_t(2)); }); }), TX(197), get(G.U_21, NM(115), SITE(180643)), (truthy(get(get(G.S36_5579, NM(2323), SITE(180644)), NM(1046), SITE(180645))) ? TX(18424) : TX(2))}), TX(2779), Value(1800.0)}; call(G.say3_6970, undefined, t272770, uint32_t(3)); });
(void)f6035(a2_107552, b_107553);
break;
}
case 11: {
(void)({ const Value t272774[] = {TX(18425), TX(2779), Value(1400.0)}; call(G.say3_6970, undefined, t272774, uint32_t(3)); });
(void)({ const Value t272775 = G.pa_5561; ({ const Value t272776[] = {Value(0.0), TX(3029)}; invoke(t272775, NM(965), SITE(180646), t272776, uint32_t(2)); }); });
break;
}
case 12: {
(void)({ const Value t272777 = get(r_107554, NM(1724), SITE(180647)); ({ const Value t272778[] = {glue({TX(18426), ({ const Value t272779 = G.U_21; ({ const Value t272780[] = {a2_107552}; invoke(t272779, NM(167), SITE(180648), t272780, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(180649))})}; invoke(t272777, NM(2), SITE(180650), t272778, uint32_t(1)); }); });
(void)({ const Value t272781[] = {TX(18427), TX(2747), Value(2500.0)}; call(G.say3_6970, undefined, t272781, uint32_t(3)); });
(void)({ const Value t272782 = G.pa_5561; ({ const Value t272783[] = {Value(2.0), TX(13962)}; invoke(t272782, NM(965), SITE(180651), t272783, uint32_t(2)); }); });
(void)({ const Value t272784[] = {Value(200.0)}; call(G.buzz_5616, undefined, t272784, uint32_t(1)); });
break;
}
case 13: {
(void)({ const Value t272785 = a2_107552; set(r_107554, NM(1976), t272785, SITE(180652)); t272785; });
(void)({ Value t272787 = G.strip4_5571; ({ const double t272786 = Jmin(1.6, (num(a2_107552) / 60.0)); set(t272787, NM(2212), Value(t272786), SITE(180653)); t272786; }); });
(void)({ const Value t272788[] = {Value(500.0)}; call(G.buzz_5616, undefined, t272788, uint32_t(1)); });
(void)({ const Value t272789[] = {glue({TX(3352), ({ const Value t272790 = G.U_21; ({ const Value t272791[] = {a2_107552}; invoke(t272790, NM(167), SITE(180654), t272791, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(180655))}), TX(2747), Value(4000.0)}; call(G.say3_6970, undefined, t272789, uint32_t(3)); });
(void)({ const Value t272792[] = {Value(24.0), Value(1.0)}; call(G.crowd3_5619, undefined, t272792, uint32_t(2)); });
if (less(a2_107552, Value(25.0), 1)) {
(void)({ const Value t272793 = G.pa_5561; ({ const Value t272794[] = {Value(2.0), Value(0.7), TX(8443)}; invoke(t272793, NM(965), SITE(180656), t272794, uint32_t(3)); }); });
} else {
(void)({ const Value t272795 = G.pa_5561; ({ const Value t272796[] = {Value(1.0), Value(0.4), TX(6836)}; invoke(t272795, NM(965), SITE(180657), t272796, uint32_t(3)); }); });
}
break;
}
case 14: {
(void)({ const Value t272797 = b_107553; set(r_107554, NM(12), t272797, SITE(180658)); t272797; });
if (!looseEqual(get(r_107554, NM(2047), SITE(180659)), null)) {
{
if (less(b_107553, Value(8.0), 0)) {
(void)({ const Value t272798 = G.pa_5561; ({ const Value t272799[] = {Value(1.0), TX(678)}; invoke(t272798, NM(965), SITE(180660), t272799, uint32_t(2)); }); });
} else {
(void)({ const Value t272800 = G.pa_5561; ({ const Value t272801[] = {Value(0.0), TX(3337)}; invoke(t272800, NM(965), SITE(180661), t272801, uint32_t(2)); }); });
}
(void)({ const Value t272802[] = {Value(23.0), Value(0.3)}; call(G.crowd3_5619, undefined, t272802, uint32_t(2)); });
}
}
break;
}
case 15: {
(void)({ const Value t272803 = G.pa_5561; ({ const Value t272804[] = {Value(0.0), TX(13959)}; invoke(t272803, NM(965), SITE(180662), t272804, uint32_t(2)); }); });
(void)({ const Value t272805[] = {glue({TX(18428), Value(double(i32(num(a2_107552)) | i32(0.0)))}), TX(2747), Value(2000.0)}; call(G.say3_6970, undefined, t272805, uint32_t(3)); });
(void)({ const Value t272806[] = {Value(150.0)}; call(G.buzz_5616, undefined, t272806, uint32_t(1)); });
break;
}
case 16: {
(void)({ const Value t272807[] = {({ const Value t272809 = ({ Value t272808 = listed({TX(18429), (equal(get(G.S36_5579, NM(110), SITE(180663)), Value(0.0)) ? TX(18430) : TX(18431)), TX(18432), TX(18433)}); element(t272808, double(i32(num(a2_107552)) | i32(0.0))); }); truthy(t272809) ? t272809 : TX(18429); }), TX(4960), Value((less(a2_107552, Value(0.0), 1) ? 2000.0 : 900.0))}; call(G.say3_6970, undefined, t272807, uint32_t(3)); });
break;
}
case 17: {
(void)({ const Value t272810 = G.pa_5561; ({ const Value t272811[] = {Value(0.0), TX(4509)}; invoke(t272810, NM(965), SITE(180664), t272811, uint32_t(2)); }); });
break;
}
case 18: {
(void)({ const Value t272812[] = {Value(30.0)}; call(G.buzz_5616, undefined, t272812, uint32_t(1)); });
if (equal(get(G.S36_5579, NM(1017), SITE(180665)), TX(38))) {
(void)({ const Value t272813 = G.pa_5561; ({ const Value t272814[] = {Value(0.0), Value(0.6), (truthy(({ Value t272816; t272816 = ({ const Value t272817 = get(G.S36_5579, NM(2337), SITE(180666)); if (t272817.none()) goto L272815; get(t272817, NM(1688), SITE(180667)); }); L272815: t272816; })) ? TX(18434) : TX(2743))}; invoke(t272813, NM(965), SITE(180668), t272814, uint32_t(3)); }); });
}
break;
}
case 19: {
if ((less(get(get(G.host3_5560, NM(937), SITE(180669)), NM(2375), SITE(180670)), Value(0.02), 0) && equal(get(G.S36_5579, NM(1017), SITE(180671)), TX(2780)))) {
{
(void)({ const Value t272818[] = {G.DRY3_5868, TX(2747), Value(3500.0)}; call(G.say3_6970, undefined, t272818, uint32_t(3)); });
(void)({ const Value t272819[] = {Value(60.0)}; call(G.buzz_5616, undefined, t272819, uint32_t(1)); });
break;
}
}
{
Value g_107561 = get(get(G.host3_5560, NM(937), SITE(180672)), NM(35), SITE(180673)); Value how_107562 = ({ const Value t272821 = ({ const Value t272820[] = {g_107561}; call(G.stuckIn_5867, undefined, t272820, uint32_t(1)); }); truthy(t272821) ? t272821 : TX(18435); });
(void)({ const Value t272822[] = {(less(g_107561, Value(0.0), 0) ? glue({TX(18436), how_107562}) : (less(g_107561, Value(1.0), 1) ? glue({TX(18437), g_107561, ({ const Value t272823 = element(listed({TX(2), TX(1599), TX(15664), TX(15665)}), g_107561); truthy(t272823) ? t272823 : TX(15663); }), TX(2755), how_107562}) : glue({TX(18438), how_107562}))), TX(2747), Value(3200.0)}; call(G.say3_6970, undefined, t272822, uint32_t(3)); });
(void)({ const Value t272824[] = {Value(60.0)}; call(G.buzz_5616, undefined, t272824, uint32_t(1)); });
}
(void)({ const double t272827 = 1.0; set(({ const Value t272826 = G.S36_5579; Value t272825 = get(t272826, NM(2337), SITE(180674)); if (!truthy(t272825)) { t272825 = Value(object()); set(t272826, NM(2337), t272825, SITE(180675)); } t272825; }), NM(1688), Value(t272827), SITE(180676)); t272827; });
if (equal(get(G.S36_5579, NM(1017), SITE(180677)), TX(38))) {
(void)({ const Value t272828 = G.pa_5561; ({ const Value t272829[] = {Value(1.0), TX(7565)}; invoke(t272828, NM(965), SITE(180678), t272829, uint32_t(2)); }); });
}
break;
}
case 20: {
(void)({ const Value t272830 = get(r_107554, NM(1724), SITE(180679)); ({ const Value t272831[] = {TX(4955)}; invoke(t272830, NM(2), SITE(180680), t272831, uint32_t(1)); }); });
(void)({ const Value t272832[] = {(equal(get(G.S36_5579, NM(1017), SITE(180681)), TX(2780)) ? G.DRY3_5868 : TX(4955)), TX(2747), Value(3500.0)}; call(G.say3_6970, undefined, t272832, uint32_t(3)); });
if (equal(get(G.S36_5579, NM(1017), SITE(180682)), TX(38))) {
(void)({ const Value t272833 = G.pa_5561; ({ const Value t272834[] = {Value(1.0), TX(13964)}; invoke(t272833, NM(965), SITE(180683), t272834, uint32_t(2)); }); });
}
break;
}
case 21: {
(void)({ const Value t272835 = get(r_107554, NM(1724), SITE(180684)); ({ const Value t272836[] = {glue({TX(18439), ({ const Value t272837 = G.U_21; ({ const Value t272838[] = {a2_107552}; invoke(t272837, NM(167), SITE(180685), t272838, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(180686))})}; invoke(t272835, NM(2), SITE(180687), t272836, uint32_t(1)); }); });
(void)({ const Value t272839[] = {(truthy(get(get(G.S36_5579, NM(2323), SITE(180688)), NM(1046), SITE(180689))) ? TX(18440) : TX(18441)), TX(2747), Value(3500.0)}; call(G.say3_6970, undefined, t272839, uint32_t(3)); });
(void)({ const Value t272840[] = {listed({Value(200.0), Value(60.0), Value(100.0), Value(60.0), Value(100.0)})}; call(G.buzz_5616, undefined, t272840, uint32_t(1)); });
(void)({ const double t272841 = 0.8; set(G.strip4_5571, NM(2212), Value(t272841), SITE(180690)); t272841; });
(void)({ const Value t272842[] = {Value(24.0), Value(0.8)}; call(G.crowd3_5619, undefined, t272842, uint32_t(2)); });
(void)({ const Value t272843 = G.pa_5561; ({ const Value t272844[] = {Value(2.0), Value(0.4), TX(13963)}; invoke(t272843, NM(965), SITE(180691), t272844, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t272845 = get(r_107554, NM(1724), SITE(180692)); ({ const Value t272846[] = {TX(18442)}; invoke(t272845, NM(2), SITE(180693), t272846, uint32_t(1)); }); });
(void)({ const Value t272847[] = {TX(18443), TX(2747), Value(3500.0)}; call(G.say3_6970, undefined, t272847, uint32_t(3)); });
(void)({ const Value t272848[] = {Value(250.0)}; call(G.buzz_5616, undefined, t272848, uint32_t(1)); });
(void)({ const Value t272849[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5619, undefined, t272849, uint32_t(2)); });
(void)({ const Value t272850 = G.pa_5561; ({ const Value t272851[] = {Value(2.0), Value(0.5), TX(2719)}; invoke(t272850, NM(965), SITE(180694), t272851, uint32_t(3)); }); });
break;
}
case 23: {
(void)({ const Value t272852 = get(r_107554, NM(1724), SITE(180695)); ({ const Value t272853[] = {TX(18444)}; invoke(t272852, NM(2), SITE(180696), t272853, uint32_t(1)); }); });
(void)({ const Value t272854[] = {TX(18445), TX(2747), Value(3000.0)}; call(G.say3_6970, undefined, t272854, uint32_t(3)); });
(void)({ const Value t272855[] = {Value(24.0), Value(0.6)}; call(G.crowd3_5619, undefined, t272855, uint32_t(2)); });
(void)({ const Value t272856 = G.pa_5561; ({ const Value t272857[] = {Value(1.0), Value(0.4), TX(13762)}; invoke(t272856, NM(965), SITE(180697), t272857, uint32_t(3)); }); });
break;
}
case 24: {
if ((equal(get(G.S36_5579, NM(1017), SITE(180698)), TX(38)) || (equal(get(G.S36_5579, NM(1017), SITE(180699)), TX(2780)) && less(get(get(G.host3_5560, NM(937), SITE(180700)), NM(2385), SITE(180701)), Value(35.0), 1)))) {
break;
}
(void)({ const Value t272858[] = {glue({TX(18446), ({ const Value t272859 = G.U_21; ({ const Value t272860[] = {TX(4981), get(get(G.host3_5560, NM(937), SITE(180702)), NM(2375), SITE(180703)), Value(1.0)}; invoke(t272859, NM(77), SITE(180704), t272860, uint32_t(3)); }); })}), TX(4960), Value(3000.0)}; call(G.say3_6970, undefined, t272858, uint32_t(3)); });
break;
}
case 25: {
(void)({ const Value t272861[] = {(less(b_107553, Value(1.0), 1) ? TX(4989) : (truthy(({ const Value t272862 = G.BIKE_5664; ({ const Value t272863[] = {get(G.S36_5579, NM(110), SITE(180705))}; invoke(t272862, NM(277), SITE(180706), t272863, uint32_t(1)); }); })) ? TX(18447) : (less(b_107553, Value(0.0), 1) ? TX(18448) : TX(18449)))), TX(4960), Value(1500.0)}; call(G.say3_6970, undefined, t272861, uint32_t(3)); });
(void)({ const Value t272864[] = {listed({Value(20.0), Value(30.0), Value(20.0)})}; call(G.buzz_5616, undefined, t272864, uint32_t(1)); });
break;
}
case 26: {
(void)({ const Value t272865[] = {TX(18450), TX(4960), Value(1800.0)}; call(G.say3_6970, undefined, t272865, uint32_t(3)); });
(void)({ const Value t272866[] = {Value(60.0)}; call(G.buzz_5616, undefined, t272866, uint32_t(1)); });
break;
}
case 27: {
(void)({ const Value t272867[] = {TX(18451), TX(2779), Value(1200.0)}; call(G.say3_6970, undefined, t272867, uint32_t(3)); });
break;
}
case 28: {
(void)({ const Value t272868 = get(r_107554, NM(1724), SITE(180707)); ({ const Value t272869[] = {TX(18452)}; invoke(t272868, NM(2), SITE(180708), t272869, uint32_t(1)); }); });
(void)({ const Value t272870[] = {TX(18453), TX(2747), Value(1800.0)}; call(G.say3_6970, undefined, t272870, uint32_t(3)); });
(void)({ const double t272871 = 0.4; set(G.strip4_5571, NM(2212), Value(t272871), SITE(180709)); t272871; });
(void)({ const Value t272872 = G.pa_5561; ({ const Value t272873[] = {Value(1.0), TX(13961)}; invoke(t272872, NM(965), SITE(180710), t272873, uint32_t(2)); }); });
break;
}
} }
return undefined;
}
// power 173653
Value w21037(const Call& c) { Globals& G = *now_; (void)c;     Value v_107654 = c[0]; 
(void)({ const Value t273348 = G.host3_5560; ({ const Value t273349[] = {TX(2662), made(SHAPE(61), {v_107654})}; invoke(t273348, NM(2313), SITE(181197), t273349, uint32_t(2)); }); });
if (truthy(v_107654)) {
(void)({ const Value t273350[] = {Value(15.0)}; call(G.buzz_5616, undefined, t273350, uint32_t(1)); });
}
return undefined;
}
// function 173829
Value w21086(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107682 = c.fn->held_()[0];   
return ({ const Value t273524[] = {e_107682}; call(G.atLine_5747, undefined, t273524, uint32_t(1)); });
}
// function 174772
Value w21282(const Call& c) { Globals& G = *now_; (void)c;     Value e_107903 = c[0]; 
Value k_107904 = get(e_107903, NM(1256), SITE(182344));
if ((!truthy(({ const Value t274564 = G.held4_5833; ({ const Value t274565[] = {k_107904}; invoke(t274564, NM(496), SITE(182345), t274565, uint32_t(1)); }); })) || !truthy(get(G.S36_5579, NM(2333), SITE(182346))))) {
return undefined;
}
if ((equal(k_107904, TX(18901)) || equal(k_107904, TX(18897)))) {
(void)({ const Value t274566[] = {Value(0.0)}; call(G.setGas_5636, undefined, t274566, uint32_t(1)); });
}
if ((equal(k_107904, TX(18902)) || equal(k_107904, TX(18898)))) {
(void)({ const Value t274567[] = {Value(0.0)}; call(G.setBrake_5637, undefined, t274567, uint32_t(1)); });
}
if ((equal(k_107904, TX(18903)) || equal(k_107904, TX(18900)))) {
(void)call(G.upUp_5663, undefined, nullptr, uint32_t(0));
}
if ((equal(k_107904, TX(18904)) || equal(k_107904, TX(18899)))) {
(void)call(G.downUp_5734, undefined, nullptr, uint32_t(0));
}
if (equal(k_107904, TX(18919))) {
(void)({ const Value t274568[] = {Value(false)}; call(G.crank6_5721, undefined, t274568, uint32_t(1)); });
}
if (equal(k_107904, TX(18907))) {
(void)call(G.handUp_5683, undefined, nullptr, uint32_t(0));
}
if (equal(k_107904, TX(18908))) {
(void)({ const Value t274569[] = {Value(false)}; call(G.horn2_5694, undefined, t274569, uint32_t(1)); });
}
if (equal(k_107904, TX(18909))) {
(void)f6073();
}
if (equal(k_107904, TX(18910))) {
(void)call(G.lampUp_5701, undefined, nullptr, uint32_t(0));
}
if (equal(k_107904, TX(18832))) {
(void)call(G.aUp_5717, undefined, nullptr, uint32_t(0));
}
if (equal(k_107904, TX(18905))) {
{
(void)(G.byKey_5660 = 0.0);
(void)call(G.foot7_5661, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 174891
Value w21334(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still11_5845, undefined, nullptr, uint32_t(0))) ? ({ const Value t274677[] = {Value(1.0)}; call(G.next2_5740, undefined, t274677, uint32_t(1)); }) : ({ const bool t274678 = equal(get(G.S36_5579, NM(322), SITE(182417)), TX(2780)); !t274678 ? Value(t274678) : call(G.togDemo_5764, undefined, nullptr, uint32_t(0)); }));
}
void endOf63() {}
extern const Place PLACES63[] = {{(const void*)w12, "roadshape.js:52 function"},
{(const void*)w45, "townfolk.js:50 function"},
{(const void*)f296, "germanyland.js:146 h4"},
{(const void*)f359, "road.js:161 lights3"},
{(const void*)w383, "road.js:38 function"},
{(const void*)f416, "road.js:182 regionOf"}, {(const void*)w416, "road.js:182 regionOf"},
{(const void*)f505, "roadsolid.js:26 inside5"},
{(const void*)f519, "lampmap.js:6 dipped"},
{(const void*)w548, "figure.js:174 function"},
{(const void*)w549, "figure.js:175 function"},
{(const void*)w651, "figure.js:215 balls"},
{(const void*)w706, "wildkin.js:14 function"},
{(const void*)w721, "wildkin.js:65 function"},
{(const void*)f729, "wildkin.js:104 at22"},
{(const void*)f762, "stationroom.js:11 side7"},
{(const void*)w830, "roadstop.js:56 function"},
{(const void*)f838, "roadstop.js:192 tint4"}, {(const void*)w838, "roadstop.js:192 tint4"},
{(const void*)g1093, "stationwild.js:8 police"}, {(const void*)w1093, "stationwild.js:8 police"},
{(const void*)w1170, "stationwild.js:42 function"},
{(const void*)g1242, "stationrest.js:10 trip"}, {(const void*)w1242, "stationrest.js:10 trip"},
{(const void*)f1247, "stationrest.js:39 resting"},
{(const void*)w1260, "stationrest.js:51 function"},
{(const void*)w1274, "stationrest.js:56 function"},
{(const void*)f1327, "stationmoonrest.js:13 R3"},
{(const void*)f1328, "stationmoonrest.js:13 wc2"},
{(const void*)g1343, "stationmoonrest.js:32 function"}, {(const void*)w1343, "stationmoonrest.js:32 function"},
{(const void*)w1412, "stationmoon.js:20 function"},
{(const void*)w1436, "stationmoon.js:30 function"},
{(const void*)w1545, "bodylight.js:34 function"},
{(const void*)w1562, "carpipes.js:26 function"},
{(const void*)f1653, "carart.js:1385 seam"},
{(const void*)f1667, "carart.js:1411 grade"},
{(const void*)f1715, "leaf.js:8 clean"},
{(const void*)w1796, "roadcut.js:18 function"},
{(const void*)f1808, "roadcut.js:35 at14"},
{(const void*)f1851, "roadpaint.js:30 trace3"},
{(const void*)w1900, "roadpaint.js:74 function"},
{(const void*)w1941, "light.js:111 function"},
{(const void*)f2075, "roadview.js:464 sag"},
{(const void*)f2229, "roadview.js:171 near32"},
{(const void*)w2271, "roadview.js:271 function"},
{(const void*)w2448, "nevadaview.js:321 X"},
{(const void*)f2484, "nevadaland.js:89 hut4"}, {(const void*)w2484, "nevadaland.js:89 hut4"},
{(const void*)f2514, "nevadaland.js:145 fronts5"}, {(const void*)w2514, "nevadaland.js:145 fronts5"},
{(const void*)w2519, "nevadaland.js:159 function"},
{(const void*)w2635, "africaview.js:97 function"},
{(const void*)f2648, "africaview.js:126 jag"},
{(const void*)f2655, "africaview.js:134 G16"},
{(const void*)f2674, "stalls.js:41 basket2"},
{(const void*)f2703, "asiaview.js:81 lo"},
{(const void*)f2744, "asiaview.js:142 r"},
{(const void*)f2882, "africaplaces.js:199 blanketman"},
{(const void*)w2895, "floridaview.js:85 function"},
{(const void*)f2898, "floridaview.js:91 lev"},
{(const void*)w3034, "moontown.js:142 kiosk"},
{(const void*)f3057, "mooncity.js:45 edge5"},
{(const void*)w3288, "moonlockview.js:101 function"},
{(const void*)w3324, "dreamview.js:21 function"},
{(const void*)f3411, "japankit.js:183 mist3"},
{(const void*)f3444, "japantokyo.js:92 shopfront2"},
{(const void*)f3540, "japantokyo.js:235 overCity"}, {(const void*)w3540, "japantokyo.js:235 overCity"},
{(const void*)f3554, "japantowns.js:29 r"},
{(const void*)f3653, "coarse.js:13 h4"},
{(const void*)f3763, "borewall.js:57 flag3"},
{(const void*)f3768, "bridges.js:10 marks3"},
{(const void*)f3801, "fans.js:31 dk"},
{(const void*)f3823, "sites.js:311 skin2"},
{(const void*)f3844, "sites.js:323 plate5"},
{(const void*)w3880, "mend.js:19 function"},
{(const void*)w3886, "mend.js:23 function"},
{(const void*)f3893, "alive.js:8 under5"},
{(const void*)f3904, "stop.js:35 beam2"},
{(const void*)f3917, "backs.js:17 paintBack"},
{(const void*)f4036, "form3.js:167 flat10"},
{(const void*)f4105, "houses.js:51 build6"},
{(const void*)w4272, "skyline.js:14 paint"},
{(const void*)f4333, "skin.js:21 fill"},
{(const void*)w4376, "solid.js:19 at"},
{(const void*)f4415, "solid.js:52 lid7"},
{(const void*)f4477, "solid.js:81 on13"},
{(const void*)f4517, "solid.js:129 back5"}, {(const void*)w4517, "solid.js:129 back5"},
{(const void*)f4523, "solid.js:132 metal"},
{(const void*)w4542, "solid.js:148 function"},
{(const void*)w4741, "carbook.js:20 function"},
{(const void*)f4801, "pad.js:66 nearest"},
{(const void*)f4803, "builder.js:12 builder"},
{(const void*)w4810, "builder.js:28 function"},
{(const void*)f4869, "builder.js:17 chance"},
{(const void*)w4897, "builder.js:53 function"},
{(const void*)w4907, "builder.js:69 ok"},
{(const void*)w4923, "builder.js:135 function"},
{(const void*)w4943, "story.js:573 function"},
{(const void*)f4954, "story.js:537 waiting"}, {(const void*)w4954, "story.js:537 waiting"},
{(const void*)w5013, "career.js:361 function"},
{(const void*)w5291, "shoprudy.js:50 function"},
{(const void*)w5364, "shopollie.js:56 function"},
{(const void*)w5582, "shopshed.js:136 view"},
{(const void*)f5704, "shopshed.js:276 roll4"},
{(const void*)w5709, "shopshed.js:280 function"},
{(const void*)f5864, "shoplife.js:71 visit2"},
{(const void*)f5932, "shopbig.js:22 home"}, {(const void*)w5932, "shopbig.js:22 home"},
{(const void*)w5966, "shopbig.js:72 function"},
{(const void*)w6060, "main.js:417 function"},
{(const void*)f6067, "main.js:465 fuelOn"},
{(const void*)w6119, "units.js:18 v"},
{(const void*)w6141, "draw.js:39 function"},
{(const void*)w6166, "draw.js:112 constructor"},
{(const void*)w6206, "draw.js:188 function"},
{(const void*)w6294, "dials2.js:89 live"},
{(const void*)w6300, "dials2.js:105 back"},
{(const void*)w6322, "dials2.js:175 max"},
{(const void*)w6349, "dials2.js:244 max"},
{(const void*)w6356, "dials2.js:264 live"},
{(const void*)f6369, "dials2.js:295 tape2"},
{(const void*)f6374, "dials2.js:310 tape2"},
{(const void*)w6422, "dials2.js:414 function"},
{(const void*)w6472, "dials.js:77 disc"},
{(const void*)w6602, "dials.js:318 function"},
{(const void*)w6680, "dials.js:430 back"},
{(const void*)w6681, "dials.js:433 X"},
{(const void*)w6781, "clocks.js:58 on"},
{(const void*)w6794, "clocks.js:118 on"},
{(const void*)w6808, "clocks.js:203 function"},
{(const void*)w6849, "clocks.js:250 function"},
{(const void*)w6870, "clocks.js:299 lone"},
{(const void*)w6942, "ready.js:17 step"},
{(const void*)w7021, "built.js:11 lookOf"},
{(const void*)w7298, "alpsview.js:39 farm"},
{(const void*)w7335, "alpsview.js:79 function"},
{(const void*)w7377, "alpsview.js:150 maypole"},
{(const void*)w7384, "alpsview.js:157 snowpoles"},
{(const void*)w7386, "alpsview.js:159 tourers"},
{(const void*)w7415, "germanysights.js:58 launch"},
{(const void*)w7432, "germanysights.js:86 oldskyline"},
{(const void*)w7462, "germanysights.js:133 function"},
{(const void*)w7511, "germanyland.js:46 silo"},
{(const void*)w7533, "germanyland.js:69 has"},
{(const void*)w7693, "road.js:249 dockAt"},
{(const void*)f7782, "roadfast.js:29 W0"},
{(const void*)w7799, "roadfast.js:66 plan"},
{(const void*)w7943, "roadhand.js:81 guard"},
{(const void*)w8026, "roadlife.js:21 things3"},
{(const void*)w8109, "figure.js:85 wipe"},
{(const void*)w8164, "fauna.js:10 rgb3"},
{(const void*)w8184, "fauna.js:118 function"},
{(const void*)w8246, "roadside.js:53 rail"},
{(const void*)w8266, "roadside.js:92 bays"},
{(const void*)w8308, "stationroom.js:22 function"},
{(const void*)w8347, "roadstop.js:74 function"},
{(const void*)w8360, "roadstop.js:110 r"},
{(const void*)w8362, "roadstop.js:115 function"},
{(const void*)w8415, "stationlocal.js:5 steps"},
{(const void*)g8492, "stationplays.js:80 function"}, {(const void*)w8492, "stationplays.js:80 function"},
{(const void*)w8527, "stationplays.js:101 function"},
{(const void*)f8714, "stationlife.js:200 deep4"},
{(const void*)w8810, "stationlife.js:266 kite"},
{(const void*)w8817, "stationlife.js:266 grill"},
{(const void*)w8819, "roadsky.js:31 constructor"},
{(const void*)w8963, "carart.js:1312 function"},
{(const void*)w8974, "carart.js:1322 function"},
{(const void*)w9012, "carart.js:1348 racer"},
{(const void*)w9042, "shopthings.js:1 chain"},
{(const void*)w9081, "shopthings.js:1 torquecase"},
{(const void*)w9148, "roadage.js:109 function"},
{(const void*)w9219, "cloudpaint.js:131 kh"},
{(const void*)w9260, "clouds.js:85 function"},
{(const void*)w9287, "weather.js:45 film"},
{(const void*)w9327, "wild.js:9 when"},
{(const void*)w9448, "weatherview.js:83 function"},
{(const void*)f9468, "weatherview.js:144 wide4"},
{(const void*)w9482, "shopthings.js:5 ease5"},
{(const void*)w9501, "shopthings.js:33 function"},
{(const void*)f9561, "shopthings.js:120 hand7"},
{(const void*)w9579, "shopthings.js:136 pan"},
{(const void*)w9638, "shopwrecks.js:116 mesh"},
{(const void*)w9646, "outside.js:13 ready4"},
{(const void*)w9682, "light.js:10 hex3"},
{(const void*)w9715, "light.js:186 constructor"},
{(const void*)w9745, "roadview.js:59 one"},
{(const void*)f9847, "alpssights.js:80 lift6"},
{(const void*)w9892, "alpsvillage.js:30 X"},
{(const void*)w9910, "alpsvillage.js:72 apres"},
{(const void*)w9955, "alpsland.js:37 function"},
{(const void*)w9993, "alpsregions.js:41 function"},
{(const void*)w10014, "alpslittles.js:25 function"},
{(const void*)w10260, "nevadaland.js:20 reservoir"},
{(const void*)w10319, "nevadaregions.js:6 night"},
{(const void*)w10347, "nevadacanyon.js:10 dip"},
{(const void*)w10349, "nevadacanyon.js:14 rim"},
{(const void*)w10464, "nevadasights.js:112 sternwheeler"},
{(const void*)w10508, "nevadasights.js:159 grainbins"},
{(const void*)w10515, "nevadasights.js:163 function"},
{(const void*)w10731, "nevadacity.js:145 behind3"},
{(const void*)w10764, "africaplants.js:14 function"},
{(const void*)w10782, "africaplants.js:28 aloe"},
{(const void*)w10924, "africalittles.js:92 photo"},
{(const void*)w11132, "asiaview.js:7 P26"},
{(const void*)w11150, "asiaview.js:23 SHORE"},
{(const void*)w11229, "asiaview.js:283 shrinerock"},
{(const void*)w11254, "asiaview.js:317 kmstone"},
{(const void*)w11324, "asiaplaces.js:85 louvre"},
{(const void*)w11335, "asiaplaces.js:164 function"},
{(const void*)w11429, "africaplaces.js:22 function"},
{(const void*)f11448, "africaplaces.js:128 u"},
{(const void*)w11470, "africaplaces.js:150 ksar"},
{(const void*)w11505, "africaplaces.js:188 function"},
{(const void*)w11603, "africa.js:169 snowline"},
{(const void*)w11659, "asiabazaar.js:55 function"},
{(const void*)w11686, "asia.js:7 N3"},
{(const void*)w11743, "floridaview.js:24 baldcypress"},
{(const void*)w11984, "floridaplaces.js:174 function"},
{(const void*)w12028, "floridaplaces.js:215 pirateship"},
{(const void*)w12060, "floridaplaces.js:245 stiltcabin"},
{(const void*)f12106, "floridacity.js:7 park4"},
{(const void*)w12146, "florida.js:18 plain5"},
{(const void*)w12149, "florida.js:23 palms"},
{(const void*)w12229, "moonplace.js:26 underAt"},
{(const void*)w12304, "moontown.js:15 door2"},
{(const void*)w12322, "moontown.js:45 old"},
{(const void*)w12379, "moontown.js:110 shed"},
{(const void*)w12394, "mooncity.js:5 function"},
{(const void*)w12490, "moonlockview.js:24 pumps"},
{(const void*)w12511, "moonlockview.js:118 F"},
{(const void*)w12552, "mooncars.js:4 add5"},
{(const void*)w12593, "dreamview.js:15 tone_"},
{(const void*)w12681, "japankit.js:15 sakura"},
{(const void*)f12732, "japankit.js:91 X"},
{(const void*)f12842, "japansights.js:26 pick7"},
{(const void*)w12894, "japanplaces.js:64 squidboats"},
{(const void*)w12937, "japanlittles.js:5 add7"},
{(const void*)w13039, "japanlittles.js:126 function"},
{(const void*)f13081, "japancars.js:40 yen"},
{(const void*)w13100, "japan.js:6 N34"},
{(const void*)w13429, "sites.js:230 function"},
{(const void*)w13469, "backs.js:4 function"},
{(const void*)f13561, "moon.js:69 glowed"},
{(const void*)f13596, "moon.js:96 top2"},
{(const void*)w13692, "moon.js:158 function"},
{(const void*)f13724, "moon.js:167 at14"}, {(const void*)w13724, "moon.js:167 at14"},
{(const void*)w13820, "form3.js:101 function"},
{(const void*)w13865, "lineup.js:34 step"},
{(const void*)w13946, "scene.js:37 left"},
{(const void*)w14144, "scene.js:237 function"},
{(const void*)w14202, "scene.js:318 at14"},
{(const void*)w14333, "traffic.js:75 nose"},
{(const void*)w14347, "traffic.js:101 back"},
{(const void*)w14397, "traffic.js:215 first"},
{(const void*)w14413, "traffic.js:237 nose"},
{(const void*)w14432, "traffic.js:267 function"},
{(const void*)w14518, "traffic.js:416 nose"},
{(const void*)w14562, "traffic.js:484 function"},
{(const void*)w14563, "traffic.js:487 vannose"},
{(const void*)w14625, "traffic.js:605 back"},
{(const void*)w14693, "eight.js:3 memo"},
{(const void*)w14742, "eight.js:423 bonnet"},
{(const void*)w14782, "young.js:12 function"},
{(const void*)w14814, "young.js:90 front"},
{(const void*)w15037, "tells.js:5 light"},
{(const void*)w15075, "cars3.js:283 rear"},
{(const void*)w15245, "hoods.js:109 draw"},
{(const void*)w15261, "out.js:17 weld"},
{(const void*)w15346, "mirror.js:16 function"},
{(const void*)w15449, "folk.js:14 pools"},
{(const void*)w15498, "others.js:49 rested"},
{(const void*)w15589, "view.js:62 function"},
{(const void*)w15814, "cab.js:44 function"},
{(const void*)w15838, "glass.js:3 css7"},
{(const void*)w15978, "scene.js:394 function"},
{(const void*)w15993, "scene.js:439 tyres"},
{(const void*)w16070, "crash.js:25 stand"},
{(const void*)w16073, "crash.js:33 function"},
{(const void*)w16115, "ride.js:17 lost"},
{(const void*)w16134, "ride.js:52 function"},
{(const void*)w16278, "garage.js:72 function"},
{(const void*)w16325, "crowd.js:130 alarm"},
{(const void*)w16372, "crowd.js:249 drop"},
{(const void*)w16389, "crowd.js:270 function"},
{(const void*)w16484, "surroundlife.js:83 function"},
{(const void*)w16604, "surroundlife.js:203 function"},
{(const void*)w16683, "surround.js:81 function"},
{(const void*)f16998, "radio.js:53 F6"},
{(const void*)w17008, "announcer.js:27 function"},
{(const void*)w17118, "stage.js:24 setCar"},
{(const void*)w17124, "stage.js:35 function"},
{(const void*)f17226, "venue.js:76 PY"}, {(const void*)w17226, "venue.js:76 PY"},
{(const void*)f17325, "roaddock.js:47 to"},
{(const void*)w17365, "tour.js:35 visit"},
{(const void*)f17513, "pad.js:59 on13"},
{(const void*)w17562, "story.js:68 then"},
{(const void*)w17688, "story.js:290 ask"},
{(const void*)w17764, "story.js:419 lines"},
{(const void*)w17881, "career.js:202 wearOf"},
{(const void*)w18001, "career.js:464 function"},
{(const void*)w18043, "career.js:496 ok"},
{(const void*)w18076, "career.js:503 function"},
{(const void*)w18112, "career.js:559 function"},
{(const void*)w18130, "career.js:577 swap"},
{(const void*)w18265, "career.js:959 asLeft"},
{(const void*)w18498, "shoprudy.js:62 function"},
{(const void*)w18584, "shopmarta.js:44 function"},
{(const void*)w18594, "shopway.js:13 strokes2"},
{(const void*)w18623, "shopollie.js:1 covered"},
{(const void*)w18648, "shopunder.js:9 heightFor"},
{(const void*)w18712, "shopollie.js:105 function"},
{(const void*)w18746, "shopollie.js:138 side5"},
{(const void*)w18925, "shophome.js:39 function"},
{(const void*)w18969, "shophome.js:103 state3"},
{(const void*)w19002, "shophome.js:136 function"},
{(const void*)w19134, "shopshed.js:156 function"},
{(const void*)w19318, "shoplife.js:57 function"},
{(const void*)w19405, "shop.js:14 function"},
{(const void*)w19436, "shop.js:55 frame"},
{(const void*)w19453, "shop.js:64 S37"},
{(const void*)w19675, "firstplaces.js:12 hen"},
{(const void*)f19698, "firstplaces.js:48 hem"},
{(const void*)w19706, "firstplaces.js:68 function"},
{(const void*)w19844, "firstevening.js:162 spot"},
{(const void*)w19898, "tin.js:16 function"},
{(const void*)w19911, "tin.js:54 sheets"},
{(const void*)w19975, "lastweek.js:55 function"},
{(const void*)w20003, "weekcard.js:28 rain"},
{(const void*)w20016, "weekcard.js:41 fore"},
{(const void*)w20145, "weekcard.js:151 function"},
{(const void*)w20196, "weekcard.js:186 function"},
{(const void*)w20303, "storyart.js:81 bike"},
{(const void*)w20308, "storyart.js:86 magnet"},
{(const void*)w20352, "storyart.js:105 mick"},
{(const void*)w20452, "storyart.js:159 FAR13"},
{(const void*)w20590, "storyart.js:214 live"},
{(const void*)w20770, "careerview.js:146 function"},
{(const void*)w20947, "main.js:90 welcome"},
{(const void*)w20959, "main.js:125 function"},
{(const void*)w21037, "main.js:284 power"},
{(const void*)w21086, "main.js:304 function"},
{(const void*)w21282, "main.js:486 function"},
{(const void*)w21334, "main.js:502 function"},
{(const void*)endOf63, nullptr}};
extern const size_t PLACED63 = sizeof PLACES63 / sizeof(Place);
