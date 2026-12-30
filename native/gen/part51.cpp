#include "game.hpp"
// mast 13133
Value f229(Value K_8816, Value P14_8817, Value a2_8818, double H6_8819, double on13_8820) { 
(void)({ const Value t2853 = P14_8817; ({ const Value t2854[] = {listed({listed({Value((num(a2_8818) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8818) - 1.6)), Value(H6_8819)})}), listed({listed({add(a2_8818, Value(2.6)), Value((-1.0))}), listed({add(a2_8818, Value(1.6)), Value(H6_8819)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P14_8817, NM(235), SITE(1830))))))}; invoke(t2853, NM(256), SITE(1831), t2854, uint32_t(5)); }); });
(void)({ const Value t2855 = P14_8817; ({ const Value t2856[] = {listed({listed({listed({Value((num(a2_8818) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8818) - 1.6)), Value(H6_8819)})}), listed({listed({add(a2_8818, Value(2.6)), Value((-1.0))}), listed({add(a2_8818, Value(1.6)), Value(H6_8819)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P14_8817, NM(235), SITE(1832))))))}; invoke(t2855, NM(246), SITE(1833), t2856, uint32_t(3)); }); });
(void)({ const Value t2857 = P14_8817; ({ const Value t2858[] = {Value((num(a2_8818) - 5.0)), Value(H6_8819), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t2857, NM(82), SITE(1834), t2858, uint32_t(5)); }); });
if ((on13_8820 > 0.02)) {
{
(void)({ const Value t2859 = P14_8817; ({ const Value t2860[] = {Value((num(a2_8818) - 4.6)), Value((H6_8819 + 0.4)), Value(9.2), Value(4.2), ({ const Value t2861 = K_8816; ({ const Value t2862[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_8820))}; invoke(t2861, NM(233), SITE(1835), t2862, uint32_t(2)); }); }), Value(false)}; invoke(t2859, NM(82), SITE(1836), t2860, uint32_t(6)); }); });
Value c2_8821 = get(K_8816, NM(128), SITE(1837)); double r_8822 = (26.0 * num(get(P14_8817, NM(235), SITE(1838)))); Value x_8823 = ({ const Value t2863 = P14_8817; ({ const Value t2864[] = {a2_8818}; invoke(t2863, NM(83), SITE(1839), t2864, uint32_t(1)); }); }); Value y_8824 = ({ const Value t2865 = P14_8817; ({ const Value t2866[] = {Value((H6_8819 + 2.5))}; invoke(t2865, NM(241), SITE(1840), t2866, uint32_t(1)); }); }); Value g_8825 = ({ const Value t2867 = c2_8821; ({ const Value t2868[] = {x_8823, y_8824, Value(0.0), x_8823, y_8824, Value(r_8822)}; invoke(t2867, NM(42), SITE(1841), t2868, uint32_t(6)); }); });
(void)({ const Value t2869 = g_8825; ({ const Value t2870[] = {Value(0.0), ({ const Value t2871 = K_8816; ({ const Value t2872[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_8820))}; invoke(t2871, NM(233), SITE(1842), t2872, uint32_t(2)); }); })}; invoke(t2869, NM(43), SITE(1843), t2870, uint32_t(2)); }); });
(void)({ const Value t2873 = g_8825; ({ const Value t2874[] = {Value(0.25), ({ const Value t2875 = K_8816; ({ const Value t2876[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_8820))}; invoke(t2875, NM(233), SITE(1844), t2876, uint32_t(2)); }); })}; invoke(t2873, NM(43), SITE(1845), t2874, uint32_t(2)); }); });
(void)({ const Value t2877 = g_8825; ({ const Value t2878[] = {Value(0.6), ({ const Value t2879 = K_8816; ({ const Value t2880[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_8820))}; invoke(t2879, NM(233), SITE(1846), t2880, uint32_t(2)); }); })}; invoke(t2877, NM(43), SITE(1847), t2878, uint32_t(2)); }); });
(void)({ const Value t2881 = g_8825; ({ const Value t2882[] = {Value(1.0), ({ const Value t2883 = K_8816; ({ const Value t2884[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t2883, NM(233), SITE(1848), t2884, uint32_t(2)); }); })}; invoke(t2881, NM(43), SITE(1849), t2882, uint32_t(2)); }); });
(void)({ const Value t2885 = g_8825; set(c2_8821, NM(25), t2885, SITE(1850)); t2885; });
(void)({ const Value t2886 = c2_8821; ({ const Value t2887[] = {Value((num(x_8823) - r_8822)), Value((num(y_8824) - r_8822)), Value((2.0 * r_8822)), Value((2.0 * r_8822))}; invoke(t2886, NM(44), SITE(1851), t2887, uint32_t(4)); }); });
}
}
return undefined;
}
// Y 13390
double f240(double b_8933, Value y_8910, Value m3_8911) { 
return (num(y_8910) - (b_8933 * num(m3_8911)));
}
// next3 19049
Value f375(Value c2_9845, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426) { 
return (({ Value t5054 = add(get(c2_9845, NM(110), SITE(3187)), Value(1.0)); less(t5054, lengthOf(f368(get(c2_9845, NM(356), SITE(3188)), journeys9_9436, JOURNEYS_9430, seed2_9426), SITE(3189)), 0); }) ? ({ Value t5053 = f368(get(c2_9845, NM(356), SITE(3184)), journeys9_9436, JOURNEYS_9430, seed2_9426); element(t5053, add(get(c2_9845, NM(110), SITE(3185)), Value(1.0))); }) : element(f368(add(get(c2_9845, NM(356), SITE(3186)), Value(1.0)), journeys9_9436, JOURNEYS_9430, seed2_9426), 0.0));
}
// function 19065
Value w388(const Call& c) { (void)c;   Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value c2_9875 = c[0]; 
return f362(c2_9875, TX(175), REG_9429);
}
// seek 19449
Value f406(Value l_9908, double x_9909) { 
double a2_9910 = 0.0;
while ((({ double t5151 = (a2_9910 + 1.0); less(Value(t5151), lengthOf(l_9908, SITE(3256)), 0); }) && less(get(element(l_9908, (a2_9910 + 1.0)), NM(7), SITE(3257)), Value(x_9909), 2))) {
(a2_9910 = (a2_9910 + 1.0));
}
return element(l_9908, a2_9910);
}
// function 19557
Value w426(const Call& c) { (void)c;     Value R3_9998 = c[0]; 
return Value((truthy(get(R3_9998, NM(478), SITE(3383))) ? 1.0 : 0.0));
}
// stand 20213
Value f472(Value k_10286, Value rear2_10287, Value s2_10288, Value dir_10289, Value H6_10290) { 
const Value t5833 = f470(k_10286, rear2_10287); needObject(t5833); Value parts4_10291 = get(t5833, NM(531), SITE(3762)); Value mid5_10292 = get(t5833, NM(553), SITE(3763)); const Value t5834 = listOf(parts4_10291); Value q2_10294 = element(t5834, 0.0); Value r_10295 = element(t5834, 1.0);
const Value t5835 = listOf(f474(get(q2_10294, NM(4), SITE(3764)), undefined)); Value xa_10298 = element(t5835, 0.0); Value xb_10299 = element(t5835, 1.0); const Value t5841 = listOf(({ Value t5838 = f473(xa_10298, s2_10288, dir_10289, mid5_10292); Value t5839 = ({ const Value t5836[] = {f473(xa_10298, s2_10288, dir_10289, mid5_10292)}; call(H6_10290, undefined, t5836, uint32_t(1)); }); Value t5840 = f473(xb_10299, s2_10288, dir_10289, mid5_10292); f476(t5838, t5839, t5840, ({ const Value t5837[] = {f473(xb_10299, s2_10288, dir_10289, mid5_10292)}; call(H6_10290, undefined, t5837, uint32_t(1)); })); })); Value g_10300 = element(t5841, 0.0); Value y_10301 = element(t5841, 1.0); Value out10_10302 = listed({made(SHAPE(77), {q2_10294, f473(Value(0.0), s2_10288, dir_10289, mid5_10292), ({ const Value t5842[] = {f473(Value(0.0), s2_10288, dir_10289, mid5_10292)}; call(y_10301, undefined, t5842, uint32_t(1)); }), Value(std::atan(num(g_10300)))})});
if (!truthy(r_10295)) {
return out10_10302;
}
Value Xp_10303 = f473(element(get(q2_10294, NM(436), SITE(3765)), 0.0), s2_10288, dir_10289, mid5_10292); Value hp_10304 = ({ const Value t5843[] = {Xp_10303}; call(y_10301, undefined, t5843, uint32_t(1)); }); Value w_10305 = ({ Value t5844 = get(r_10295, NM(4), SITE(3766)); f474(t5844, element(get(q2_10294, NM(436), SITE(3767)), 0.0)); }); Value Xw_10306 = f473(Value((num(({ Value t5845 = element(w_10305, 0.0); add(t5845, element(w_10305, 1.0)); })) / 2.0)), s2_10288, dir_10289, mid5_10292); const Value t5847 = listOf(f476(Xw_10306, ({ const Value t5846[] = {Xw_10306}; call(H6_10290, undefined, t5846, uint32_t(1)); }), Xp_10303, hp_10304)); Value g2_10307 = element(t5847, 0.0);
(void)({ const Value t5848 = out10_10302; ({ const Value t5849[] = {made(SHAPE(77), {r_10295, Xp_10303, hp_10304, Value(std::atan(num(g2_10307)))})}; invoke(t5848, NM(2), SITE(3768), t5849, uint32_t(1)); }); });
return out10_10302;
}
// belt2 24593
Value f517(Value h4_10669, double rag_10670, double id_10671, Value col_10672, double holes2_10673, Value bot_10624, Value K_10615, Value c2_10625, double N8_10620, double i0_10619, Value sd_10633, double n3_10616, Value Y_10623, double SP_10622, Value css12_10626, double g_10632, Value x02_10621) { Globals& G = *now_; if (missing(holes2_10673)) holes2_10673 = 0.0; 
double top2_10674 = f512(add(h4_10669, Value(rag_10670)), K_10615, g_10632);
if (less(Value(top2_10674), bot_10624, 3)) {
return undefined;
}
double big3_10675 = Jmax(1.0, (num(get(K_10615, NM(181), SITE(4740))) / 900.0));
Value was_10676 = null;
(void)({ const Value t6944 = c2_10625; invoke(t6944, NM(159), SITE(4741), nullptr, uint32_t(0)); });
(void)({ const Value t6945 = c2_10625; ({ const Value t6946[] = {f513(0.0, x02_10621, SP_10622), bot_10624}; invoke(t6945, NM(166), SITE(4742), t6946, uint32_t(2)); }); });
{ double i_10677 = 0.0;
for (; (i_10677 < N8_10620); (i_10677 = (i_10677 + 1.0))) {
{
double j_10678 = (i0_10619 + i_10677); double l_10679 = f512(Value(({ Value t6954 = ({ Value t6950 = add(h4_10669, Value((rag_10670 * num(({ const Value t6948[] = {sd_10633, Value((id_10671 + n3_10616)), Value((j_10678 / 6.3))}; call(G.noise_227, undefined, t6948, uint32_t(3)); }))))); add(t6950, Value(((rag_10670 * 0.45) * (num(({ const Value t6949[] = {sd_10633, Value(((id_10671 + n3_10616) + 20.0)), Value(j_10678)}; call(G.hash_226, undefined, t6949, uint32_t(3)); })) - 0.5)))); }); (num(t6954) - (truthy(holes2_10673) ? ({ double t6953 = ((1.9 * rag_10670) * (0.6 - num(({ const Value t6951[] = {sd_10633, Value(((id_10671 + n3_10616) + 110.0)), Value((j_10678 / 11.0))}; call(G.noise_227, undefined, t6951, uint32_t(3)); })))); (t6953 + ((0.5 * rag_10670) * num(({ const Value t6952[] = {sd_10633, Value(((id_10671 + n3_10616) + 120.0)), Value(std::floor((j_10678 / 1.7)))}; call(G.hash_226, undefined, t6952, uint32_t(3)); })))); }) : 0.0)); })), K_10615, g_10632); Value gap3_10680 = (truthy(holes2_10673) ? ({ const Value t6955[] = {({ Value t6960 = ({ Value t6958 = ({ const Value t6956[] = {sd_10633, Value(((id_10671 + n3_10616) + 40.0)), Value((j_10678 / 14.0))}; call(G.noise_227, undefined, t6956, uint32_t(3)); }); add(t6958, Value((0.26 * num(({ const Value t6957[] = {sd_10633, Value(((id_10671 + n3_10616) + 60.0)), Value((j_10678 / 2.1))}; call(G.noise_227, undefined, t6957, uint32_t(3)); }))))); }); add(t6960, Value((0.22 * (num(({ const Value t6959[] = {sd_10633, Value(((id_10671 + n3_10616) + 80.0)), Value(j_10678)}; call(G.hash_226, undefined, t6959, uint32_t(3)); })) - 0.5)))); }), Value((holes2_10673 - 0.55)), Value((holes2_10673 + 0.75))}; call(G.ease_225, undefined, t6955, uint32_t(3)); }) : Value(0.0));
double yy_10681 = ({ double t6963 = ({ double t6961 = Jmax(num(element(Y_10623, i_10677)), l_10679); (t6961 + (((num(gap3_10680) * num(gap3_10680)) * 46.0) * big3_10675)); }); (t6963 + ((less(gap3_10680, Value(0.03), 1) && less(gap3_10680, Value(0.8), 0)) ? (5.0 * num(({ const Value t6962[] = {sd_10633, Value(((id_10671 + n3_10616) + 90.0)), Value(j_10678)}; call(G.hash_226, undefined, t6962, uint32_t(3)); }))) : 0.0)); });
if (truthy(({ const Value t6965 = ({ const double t6964 = holes2_10673; !truthy(t6964) ? Value(t6964) : Value(!equal(was_10676, null)); }); !truthy(t6965) ? t6965 : Value(less(Value(yy_10681), bot_10624, 0)); }))) {
{
double T4_10682 = Jmax(2.0, Jmin(9.0, Jround((SP_10622 / 2.6))));
{ double k_10683 = 1.0;
for (; (k_10683 < T4_10682); (k_10683 = (k_10683 + 1.0))) {
(void)({ const Value t6967 = c2_10625; ({ const Value t6968[] = {({ Value t6969 = f513((i_10677 - 1.0), x02_10621, SP_10622); add(t6969, Value(((SP_10622 * k_10683) / T4_10682))); }), ({ Value t6973 = ({ const Value t6970[] = {was_10676, Value(yy_10681), Value((k_10683 / T4_10682))}; call(G.mix3_223, undefined, t6970, uint32_t(3)); }); add(t6973, Value(({ double t6972 = ((truthy(double(i32(k_10683) & i32(1.0))) ? (-1.0) : 0.7) * big3_10675); (t6972 * (0.5 + (1.5 * num(({ const Value t6971[] = {sd_10633, Value(((id_10671 + n3_10616) + 130.0)), Value(j_10678), Value(k_10683)}; call(G.hash_226, undefined, t6971, uint32_t(4)); }))))); }))); })}; invoke(t6967, NM(165), SITE(4743), t6968, uint32_t(2)); }); });
} }
}
}
(void)(was_10676 = Value(yy_10681));
(void)({ const Value t6974 = c2_10625; ({ const Value t6975[] = {f513(i_10677, x02_10621, SP_10622), Value(yy_10681)}; invoke(t6974, NM(165), SITE(4744), t6975, uint32_t(2)); }); });
}
} }
(void)({ const Value t6976 = c2_10625; ({ const Value t6977[] = {f513((N8_10620 - 1.0), x02_10621, SP_10622), bot_10624}; invoke(t6976, NM(165), SITE(4745), t6977, uint32_t(2)); }); });
(void)({ const Value t6979 = ({ const Value t6978[] = {col_10672}; call(css12_10626, undefined, t6978, uint32_t(1)); }); set(c2_10625, NM(25), t6979, SITE(4746)); t6979; });
(void)({ const Value t6980 = c2_10625; invoke(t6980, NM(161), SITE(4747), nullptr, uint32_t(0)); });
return undefined;
}
// head 25362
Value f553(Value K_10954, Value o_10955, double R3_10956, Value skin3_10957, Value tint4_10958) { Globals& G = *now_; 
const Value t7479 = K_10954; needObject(t7479); Value c2_10959 = get(t7479, NM(128), SITE(5080)); Value w_10960 = get(t7479, NM(4), SITE(5081)); Value line8_10961 = get(t7479, NM(48), SITE(5082)); Value disc_10962 = get(t7479, NM(231), SITE(5083)); Value area5_10963 = get(t7479, NM(245), SITE(5084)); Value hair_10964 = ({ const Value t7481 = ({ const Value t7480 = get(o_10955, NM(644), SITE(5085)); truthy(t7480) ? t7480 : tint4_10958; }); ({ const Value t7482[] = {({ const Value t7483 = get(o_10955, NM(132), SITE(5086)); truthy(t7483) ? t7483 : TX(79); })}; call(t7481, undefined, t7482, uint32_t(1)); }); }); Value hc_10965 = ({ const Value t7484[] = {({ const Value t7485 = get(o_10955, NM(144), SITE(5087)); truthy(t7485) ? t7485 : TX(317); })}; call(tint4_10958, undefined, t7484, uint32_t(1)); });
if (truthy(get(o_10955, NM(151), SITE(5088)))) {
{
(void)({ const Value t7486 = hair_10964; set(c2_10959, NM(25), t7486, SITE(5089)); t7486; });
(void)({ const Value t7487 = c2_10959; invoke(t7487, NM(159), SITE(5090), nullptr, uint32_t(0)); });
(void)({ const Value t7488 = c2_10959; ({ const Value t7489[] = {Value(((-R3_10956) * 0.55)), Value(((-R3_10956) * 0.75)), Value((R3_10956 * 0.62)), Value((R3_10956 * 1.5)), Value(0.0), Value(0.0), Value(G.TAU15_845)}; invoke(t7488, NM(160), SITE(5091), t7489, uint32_t(7)); }); });
(void)({ const Value t7490 = c2_10959; invoke(t7490, NM(161), SITE(5092), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10955, NM(534), SITE(5093)))) {
{
(void)({ const Value t7491 = hair_10964; set(c2_10959, NM(158), t7491, SITE(5094)); t7491; });
(void)({ const double t7492 = (R3_10956 * 0.5); set(c2_10959, NM(162), Value(t7492), SITE(5095)); t7492; });
(void)({ const Value t7493 = c2_10959; invoke(t7493, NM(159), SITE(5096), nullptr, uint32_t(0)); });
(void)({ const Value t7494 = c2_10959; ({ const Value t7495[] = {Value(((-R3_10956) * 0.8)), Value((R3_10956 * 0.3))}; invoke(t7494, NM(166), SITE(5097), t7495, uint32_t(2)); }); });
(void)({ const Value t7496 = c2_10959; ({ const Value t7497[] = {Value(((-R3_10956) * 1.9)), Value(0.0), Value(((-R3_10956) * 1.5)), Value(((-R3_10956) * 1.2))}; invoke(t7496, NM(212), SITE(5098), t7497, uint32_t(4)); }); });
(void)({ const Value t7498 = c2_10959; invoke(t7498, NM(163), SITE(5099), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10955, NM(152), SITE(5100)))) {
{
(void)({ const Value t7499 = hair_10964; set(c2_10959, NM(25), t7499, SITE(5101)); t7499; });
(void)({ const Value t7500 = c2_10959; invoke(t7500, NM(159), SITE(5102), nullptr, uint32_t(0)); });
(void)({ const Value t7501 = c2_10959; ({ const Value t7502[] = {Value(((-R3_10956) * 0.5)), Value(((-R3_10956) * 0.32)), Value((R3_10956 * 0.66)), Value((R3_10956 * 0.98)), Value(0.0), Value(0.0), Value(G.TAU15_845)}; invoke(t7501, NM(160), SITE(5103), t7502, uint32_t(7)); }); });
(void)({ const Value t7503 = c2_10959; invoke(t7503, NM(161), SITE(5104), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10955, NM(153), SITE(5105)))) {
(void)({ const Value t7504[] = {Value(((-R3_10956) * 0.9)), Value((R3_10956 * 0.7)), Value((R3_10956 * 0.5)), hair_10964, Value(false)}; call(disc_10962, undefined, t7504, uint32_t(5)); });
}
bool near13_10966 = less(w_10960, Value((1.0 / G.NEAR_864)), 0); bool open11_10967 = (((!truthy(get(o_10955, NM(662), SITE(5106))) && !truthy(get(o_10955, NM(663), SITE(5107)))) && !truthy(get(o_10955, NM(664), SITE(5108)))) && !truthy(get(o_10955, NM(665), SITE(5109))));
if ((near13_10966 && open11_10967)) {
{
(void)({ const Value t7505 = c2_10959; invoke(t7505, NM(159), SITE(5110), nullptr, uint32_t(0)); });
(void)({ const Value t7506 = c2_10959; ({ const Value t7507[] = {Value((R3_10956 * 0.9)), Value((R3_10956 * 0.12))}; invoke(t7506, NM(166), SITE(5111), t7507, uint32_t(2)); }); });
(void)({ const Value t7508 = c2_10959; ({ const Value t7509[] = {Value((R3_10956 * 1.12)), Value(((-R3_10956) * 0.1)), Value((R3_10956 * 1.17)), Value(((-R3_10956) * 0.24))}; invoke(t7508, NM(212), SITE(5112), t7509, uint32_t(4)); }); });
(void)({ const Value t7510 = c2_10959; ({ const Value t7511[] = {Value((R3_10956 * 1.1)), Value(((-R3_10956) * 0.36)), Value((R3_10956 * 0.9)), Value(((-R3_10956) * 0.34))}; invoke(t7510, NM(212), SITE(5113), t7511, uint32_t(4)); }); });
(void)({ const Value t7512 = skin3_10957; set(c2_10959, NM(25), t7512, SITE(5114)); t7512; });
(void)({ const Value t7513 = c2_10959; invoke(t7513, NM(161), SITE(5115), nullptr, uint32_t(0)); });
(void)({ const Value t7514 = line8_10961; set(c2_10959, NM(158), t7514, SITE(5116)); t7514; });
(void)({ const double t7515 = (0.8 * num(w_10960)); set(c2_10959, NM(162), Value(t7515), SITE(5117)); t7515; });
(void)({ const Value t7516 = c2_10959; invoke(t7516, NM(163), SITE(5118), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7517[] = {Value(0.0), Value(0.0), Value(R3_10956), skin3_10957}; call(disc_10962, undefined, t7517, uint32_t(4)); });
if ((near13_10966 && open11_10967)) {
{
(void)({ const Value t7518 = c2_10959; invoke(t7518, NM(159), SITE(5119), nullptr, uint32_t(0)); });
(void)({ const Value t7519 = c2_10959; ({ const Value t7520[] = {Value((R3_10956 * 0.92)), Value((R3_10956 * 0.02))}; invoke(t7519, NM(166), SITE(5120), t7520, uint32_t(2)); }); });
(void)({ const Value t7521 = c2_10959; ({ const Value t7522[] = {Value((R3_10956 * 0.92)), Value(((-R3_10956) * 0.3))}; invoke(t7521, NM(165), SITE(5121), t7522, uint32_t(2)); }); });
(void)({ const Value t7523 = skin3_10957; set(c2_10959, NM(158), t7523, SITE(5122)); t7523; });
(void)({ const double t7524 = (R3_10956 * 0.16); set(c2_10959, NM(162), Value(t7524), SITE(5123)); t7524; });
(void)({ const Value t7525 = c2_10959; invoke(t7525, NM(163), SITE(5124), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_10955, NM(666), SITE(5125)))) {
{
(void)({ const Value t7526 = hair_10964; set(c2_10959, NM(25), t7526, SITE(5126)); t7526; });
(void)({ const Value t7527 = c2_10959; invoke(t7527, NM(159), SITE(5127), nullptr, uint32_t(0)); });
(void)({ const Value t7528 = c2_10959; ({ const Value t7529[] = {Value((-0.01)), Value(0.01), Value((R3_10956 * 1.07)), Value(0.35), ({ Value t7533 = G.PI3_851; add(t7533, Value((truthy(({ const Value t7532 = ({ const Value t7531 = ({ const Value t7530 = get(o_10955, NM(151), SITE(5128)); truthy(t7530) ? t7530 : get(o_10955, NM(153), SITE(5129)); }); truthy(t7531) ? t7531 : get(o_10955, NM(534), SITE(5130)); }); truthy(t7532) ? t7532 : get(o_10955, NM(152), SITE(5131)); })) ? 0.75 : 0.55))); })}; invoke(t7528, NM(175), SITE(5132), t7529, uint32_t(5)); }); });
(void)({ const Value t7534 = c2_10959; invoke(t7534, NM(161), SITE(5133), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t7535 = hair_10964; set(c2_10959, NM(158), t7535, SITE(5134)); t7535; });
(void)({ const double t7536 = (R3_10956 * 0.3); set(c2_10959, NM(162), Value(t7536), SITE(5135)); t7536; });
(void)({ const Value t7537 = c2_10959; invoke(t7537, NM(159), SITE(5136), nullptr, uint32_t(0)); });
(void)({ const Value t7538 = c2_10959; ({ const Value t7539[] = {Value(0.0), Value(0.0), Value((R3_10956 * 0.92)), Value((num(G.PI3_851) * 0.8)), Value((num(G.PI3_851) * 1.2))}; invoke(t7538, NM(175), SITE(5137), t7539, uint32_t(5)); }); });
(void)({ const Value t7540 = c2_10959; invoke(t7540, NM(163), SITE(5138), nullptr, uint32_t(0)); });
}
}
if ((near13_10966 && open11_10967)) {
{
double y_10969 = (truthy(get(o_10955, NM(143), SITE(5139))) ? (-0.13) : 0.06); Value dark5_10970 = TX(325); bool shut3_10971 = (Jmod(num(add(get(K_10954, NM(123), SITE(5140)), Value((R3_10956 * 40.0)))), 4.7) < 0.13);
if (((!truthy(get(o_10955, NM(151), SITE(5141))) && !truthy(get(o_10955, NM(152), SITE(5142)))) && !equal(get(o_10955, NM(143), SITE(5143)), Value(8.0)))) {
{
(void)({ const Value t7541 = c2_10959; invoke(t7541, NM(159), SITE(5144), nullptr, uint32_t(0)); });
(void)({ const Value t7542 = c2_10959; ({ const Value t7543[] = {Value(((-R3_10956) * 0.1)), Value(((-R3_10956) * 0.2)), Value((R3_10956 * 0.14)), Value((R3_10956 * 0.2)), Value(0.15), Value(0.0), Value(G.TAU15_845)}; invoke(t7542, NM(160), SITE(5145), t7543, uint32_t(7)); }); });
(void)({ const Value t7544 = skin3_10957; set(c2_10959, NM(25), t7544, SITE(5146)); t7544; });
(void)({ const Value t7545 = c2_10959; invoke(t7545, NM(161), SITE(5147), nullptr, uint32_t(0)); });
(void)({ const Value t7546 = line8_10961; set(c2_10959, NM(158), t7546, SITE(5148)); t7546; });
(void)({ const double t7547 = (0.8 * num(w_10960)); set(c2_10959, NM(162), Value(t7547), SITE(5149)); t7547; });
(void)({ const Value t7548 = c2_10959; invoke(t7548, NM(163), SITE(5150), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_10955, NM(667), SITE(5151)))) {
{
if (!shut3_10971) {
{
(void)({ const Value t7549 = c2_10959; invoke(t7549, NM(159), SITE(5152), nullptr, uint32_t(0)); });
(void)({ const Value t7550 = c2_10959; ({ const Value t7551[] = {Value((R3_10956 * 0.64)), Value((R3_10956 * y_10969)), Value((R3_10956 * 0.13)), Value((R3_10956 * 0.085)), Value(0.0), Value(0.0), Value(G.TAU15_845)}; invoke(t7550, NM(160), SITE(5153), t7551, uint32_t(7)); }); });
(void)({ const Value t7553 = ({ const Value t7552[] = {TX(326)}; call(tint4_10958, undefined, t7552, uint32_t(1)); }); set(c2_10959, NM(25), t7553, SITE(5154)); t7553; });
(void)({ const Value t7554 = c2_10959; invoke(t7554, NM(161), SITE(5155), nullptr, uint32_t(0)); });
(void)({ const Value t7555 = c2_10959; invoke(t7555, NM(159), SITE(5156), nullptr, uint32_t(0)); });
(void)({ const Value t7556 = c2_10959; ({ const Value t7557[] = {Value((R3_10956 * 0.69)), Value((R3_10956 * y_10969)), Value((R3_10956 * 0.07)), Value(0.0), Value(G.TAU15_845)}; invoke(t7556, NM(175), SITE(5157), t7557, uint32_t(5)); }); });
(void)({ const Value t7558 = TX(327); set(c2_10959, NM(25), t7558, SITE(5158)); t7558; });
(void)({ const Value t7559 = c2_10959; invoke(t7559, NM(161), SITE(5159), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7560 = c2_10959; invoke(t7560, NM(159), SITE(5160), nullptr, uint32_t(0)); });
(void)({ const Value t7561 = c2_10959; ({ const Value t7562[] = {Value((R3_10956 * 0.5)), Value((R3_10956 * (y_10969 + (shut3_10971 ? 0.0 : 0.09))))}; invoke(t7561, NM(166), SITE(5161), t7562, uint32_t(2)); }); });
(void)({ const Value t7563 = c2_10959; ({ const Value t7564[] = {Value((R3_10956 * 0.64)), Value((R3_10956 * (y_10969 + (shut3_10971 ? (-0.03) : 0.13)))), Value((R3_10956 * 0.8)), Value((R3_10956 * (y_10969 + (shut3_10971 ? 0.0 : 0.06))))}; invoke(t7563, NM(212), SITE(5162), t7564, uint32_t(4)); }); });
(void)({ const Value t7565 = dark5_10970; set(c2_10959, NM(158), t7565, SITE(5163)); t7565; });
(void)({ const double t7566 = (R3_10956 * 0.045); set(c2_10959, NM(162), Value(t7566), SITE(5164)); t7566; });
(void)({ const Value t7567 = c2_10959; invoke(t7567, NM(163), SITE(5165), nullptr, uint32_t(0)); });
(void)({ const Value t7568 = c2_10959; invoke(t7568, NM(159), SITE(5166), nullptr, uint32_t(0)); });
(void)({ const Value t7569 = c2_10959; ({ const Value t7570[] = {Value((R3_10956 * 0.46)), Value((R3_10956 * (y_10969 + 0.24)))}; invoke(t7569, NM(166), SITE(5167), t7570, uint32_t(2)); }); });
(void)({ const Value t7571 = c2_10959; ({ const Value t7572[] = {Value((R3_10956 * 0.64)), Value((R3_10956 * (y_10969 + 0.33))), Value((R3_10956 * 0.84)), Value((R3_10956 * (y_10969 + 0.24)))}; invoke(t7571, NM(212), SITE(5168), t7572, uint32_t(4)); }); });
(void)({ const Value t7573 = hair_10964; set(c2_10959, NM(158), t7573, SITE(5169)); t7573; });
(void)({ const double t7574 = (R3_10956 * 0.08); set(c2_10959, NM(162), Value(t7574), SITE(5170)); t7574; });
(void)({ const Value t7575 = c2_10959; invoke(t7575, NM(163), SITE(5171), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_10955, NM(139), SITE(5172)))) {
{
(void)({ const Value t7576 = c2_10959; invoke(t7576, NM(159), SITE(5173), nullptr, uint32_t(0)); });
(void)({ const Value t7577 = c2_10959; ({ const Value t7578[] = {Value((R3_10956 * 0.56)), Value(((-R3_10956) * 0.55))}; invoke(t7577, NM(166), SITE(5174), t7578, uint32_t(2)); }); });
(void)({ const Value t7579 = c2_10959; ({ const Value t7580[] = {Value((R3_10956 * 0.7)), Value(((-R3_10956) * 0.59)), Value((R3_10956 * 0.82)), Value(((-R3_10956) * 0.53))}; invoke(t7579, NM(212), SITE(5175), t7580, uint32_t(4)); }); });
(void)({ const Value t7581 = dark5_10970; set(c2_10959, NM(158), t7581, SITE(5176)); t7581; });
(void)({ const double t7582 = (R3_10956 * 0.055); set(c2_10959, NM(162), Value(t7582), SITE(5177)); t7582; });
(void)({ const Value t7583 = c2_10959; invoke(t7583, NM(163), SITE(5178), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(get(o_10955, NM(139), SITE(5179)))) {
{
(void)({ const Value t7584 = hair_10964; set(c2_10959, NM(25), t7584, SITE(5180)); t7584; });
(void)({ const Value t7585 = c2_10959; invoke(t7585, NM(159), SITE(5181), nullptr, uint32_t(0)); });
(void)({ const Value t7586 = c2_10959; ({ const Value t7587[] = {Value((R3_10956 * 0.1)), Value(((-R3_10956) * 0.1)), Value((R3_10956 * 1.05)), Value((-1.75)), Value(0.05)}; invoke(t7586, NM(175), SITE(5182), t7587, uint32_t(5)); }); });
(void)({ const Value t7588 = c2_10959; invoke(t7588, NM(161), SITE(5183), nullptr, uint32_t(0)); });
if (less(get(o_10955, NM(139), SITE(5184)), Value(1.0), 1)) {
(void)({ const Value t7589[] = {listed({listed({Value((R3_10956 * 0.9)), Value(((-R3_10956) * 0.4))}), listed({Value((R3_10956 * 0.5)), Value(((-R3_10956) * 2.4))}), listed({Value(((-R3_10956) * 0.1)), Value(((-R3_10956) * 0.9))})}), hair_10964, Value(false)}; call(area5_10963, undefined, t7589, uint32_t(3)); });
}
}
}
if (truthy(get(o_10955, NM(667), SITE(5185)))) {
{
(void)({ const Value t7590 = TX(328); set(c2_10959, NM(158), t7590, SITE(5186)); t7590; });
(void)({ const double t7591 = (R3_10956 * 0.34); set(c2_10959, NM(162), Value(t7591), SITE(5187)); t7591; });
(void)({ const Value t7592 = c2_10959; invoke(t7592, NM(159), SITE(5188), nullptr, uint32_t(0)); });
(void)({ const Value t7593 = c2_10959; ({ const Value t7594[] = {Value((R3_10956 * 0.25)), Value((R3_10956 * 0.18))}; invoke(t7593, NM(166), SITE(5189), t7594, uint32_t(2)); }); });
(void)({ const Value t7595 = c2_10959; ({ const Value t7596[] = {Value((R3_10956 * 0.95)), Value((R3_10956 * 0.18))}; invoke(t7595, NM(165), SITE(5190), t7596, uint32_t(2)); }); });
(void)({ const Value t7597 = c2_10959; invoke(t7597, NM(163), SITE(5191), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10955, NM(668), SITE(5192)))) {
{
(void)({ const Value t7598 = hair_10964; set(c2_10959, NM(158), t7598, SITE(5193)); t7598; });
(void)({ const double t7599 = (R3_10956 * 0.3); set(c2_10959, NM(162), Value(t7599), SITE(5194)); t7599; });
(void)({ const Value t7600 = c2_10959; invoke(t7600, NM(159), SITE(5195), nullptr, uint32_t(0)); });
(void)({ const Value t7601 = c2_10959; ({ const Value t7602[] = {Value((R3_10956 * 0.5)), Value(((-R3_10956) * 0.35))}; invoke(t7601, NM(166), SITE(5196), t7602, uint32_t(2)); }); });
(void)({ const Value t7603 = c2_10959; ({ const Value t7604[] = {Value((R3_10956 * 1.05)), Value(((-R3_10956) * 0.42))}; invoke(t7603, NM(165), SITE(5197), t7604, uint32_t(2)); }); });
(void)({ const Value t7605 = c2_10959; invoke(t7605, NM(163), SITE(5198), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10955, NM(663), SITE(5199)))) {
{
(void)({ const Value t7607 = ({ const Value t7606[] = {TX(329)}; call(tint4_10958, undefined, t7606, uint32_t(1)); }); set(c2_10959, NM(25), t7607, SITE(5200)); t7607; });
(void)({ const Value t7608 = line8_10961; set(c2_10959, NM(158), t7608, SITE(5201)); t7608; });
(void)({ const double t7609 = (0.7 * num(w_10960)); set(c2_10959, NM(162), Value(t7609), SITE(5202)); t7609; });
(void)({ const Value t7610 = c2_10959; invoke(t7610, NM(159), SITE(5203), nullptr, uint32_t(0)); });
(void)({ const Value t7611 = c2_10959; ({ const Value t7612[] = {Value(((-R3_10956) * 0.2)), Value((R3_10956 * 1.2))}; invoke(t7611, NM(166), SITE(5204), t7612, uint32_t(2)); }); });
(void)({ const Value t7613 = c2_10959; ({ const Value t7614[] = {Value((R3_10956 * 0.9)), Value((R3_10956 * 1.05))}; invoke(t7613, NM(165), SITE(5205), t7614, uint32_t(2)); }); });
(void)({ const Value t7615 = c2_10959; ({ const Value t7616[] = {Value((R3_10956 * 1.35)), Value(((-R3_10956) * 0.2))}; invoke(t7615, NM(165), SITE(5206), t7616, uint32_t(2)); }); });
(void)({ const Value t7617 = c2_10959; ({ const Value t7618[] = {Value((R3_10956 * 0.8)), Value(((-R3_10956) * 1.45))}; invoke(t7617, NM(165), SITE(5207), t7618, uint32_t(2)); }); });
(void)({ const Value t7619 = c2_10959; ({ const Value t7620[] = {Value(((-R3_10956) * 0.1)), Value(((-R3_10956) * 0.8))}; invoke(t7619, NM(165), SITE(5208), t7620, uint32_t(2)); }); });
(void)({ const Value t7621 = c2_10959; invoke(t7621, NM(164), SITE(5209), nullptr, uint32_t(0)); });
(void)({ const Value t7622 = c2_10959; invoke(t7622, NM(161), SITE(5210), nullptr, uint32_t(0)); });
(void)({ const Value t7623 = c2_10959; invoke(t7623, NM(163), SITE(5211), nullptr, uint32_t(0)); });
(void)({ const Value t7624 = TX(330); set(c2_10959, NM(25), t7624, SITE(5212)); t7624; });
(void)({ const Value t7625 = c2_10959; ({ const Value t7626[] = {Value((R3_10956 * 0.82)), Value((R3_10956 * 0.05)), Value((R3_10956 * 0.36)), Value((R3_10956 * 0.5))}; invoke(t7625, NM(44), SITE(5213), t7626, uint32_t(4)); }); });
}
}
if (truthy(get(o_10955, NM(665), SITE(5214)))) {
{
(void)({ const Value t7627[] = {listed({listed({Value((R3_10956 * 0.55)), Value((R3_10956 * 0.12))}), listed({Value((R3_10956 * 1.12)), Value(((-R3_10956) * 0.1))}), listed({Value((R3_10956 * 1.2)), Value(((-R3_10956) * 0.42))}), listed({Value((R3_10956 * 0.5)), Value(((-R3_10956) * 0.82))})}), ({ const Value t7628[] = {TX(331)}; call(tint4_10958, undefined, t7628, uint32_t(1)); })}; call(area5_10963, undefined, t7627, uint32_t(2)); });
(void)({ const Value t7630 = ({ const Value t7629[] = {TX(332)}; call(tint4_10958, undefined, t7629, uint32_t(1)); }); set(c2_10959, NM(158), t7630, SITE(5215)); t7630; });
(void)({ const double t7631 = (0.8 * num(w_10960)); set(c2_10959, NM(162), Value(t7631), SITE(5216)); t7631; });
(void)({ const Value t7632 = c2_10959; invoke(t7632, NM(159), SITE(5217), nullptr, uint32_t(0)); });
(void)({ const Value t7633 = c2_10959; ({ const Value t7634[] = {Value((R3_10956 * 0.5)), Value(((-R3_10956) * 0.3))}; invoke(t7633, NM(166), SITE(5218), t7634, uint32_t(2)); }); });
(void)({ const Value t7635 = c2_10959; ({ const Value t7636[] = {Value(((-R3_10956) * 0.85)), Value((R3_10956 * 0.1))}; invoke(t7635, NM(165), SITE(5219), t7636, uint32_t(2)); }); });
(void)({ const Value t7637 = c2_10959; invoke(t7637, NM(163), SITE(5220), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_10955, NM(664), SITE(5221)))) {
{
(void)({ const Value t7638[] = {listed({listed({Value((R3_10956 * 0.5)), Value((R3_10956 * 0.1))}), listed({Value((R3_10956 * 1.05)), Value((R3_10956 * 0.02))}), listed({Value((R3_10956 * 1.25)), Value(((-R3_10956) * 0.5))}), listed({Value((R3_10956 * 0.4)), Value(((-R3_10956) * 0.9))})}), ({ const Value t7639[] = {TX(333)}; call(tint4_10958, undefined, t7639, uint32_t(1)); })}; call(area5_10963, undefined, t7638, uint32_t(2)); });
(void)({ const Value t7640[] = {Value((R3_10956 * 0.72)), Value(((-R3_10956) * 0.5)), Value((R3_10956 * 0.36)), ({ const Value t7641[] = {TX(334)}; call(tint4_10958, undefined, t7641, uint32_t(1)); })}; call(disc_10962, undefined, t7640, uint32_t(4)); });
(void)({ const Value t7642[] = {Value((R3_10956 * 0.72)), Value(((-R3_10956) * 0.5)), Value((R3_10956 * 0.17)), ({ const Value t7643[] = {TX(335)}; call(tint4_10958, undefined, t7643, uint32_t(1)); }), Value(false)}; call(disc_10962, undefined, t7642, uint32_t(5)); });
}
}
if (truthy(get(o_10955, NM(662), SITE(5222)))) {
{
(void)({ const Value t7644 = TX(336); set(c2_10959, NM(25), t7644, SITE(5223)); t7644; });
(void)({ const Value t7645 = c2_10959; invoke(t7645, NM(159), SITE(5224), nullptr, uint32_t(0)); });
(void)({ const Value t7646 = c2_10959; ({ const Value t7647[] = {Value(0.0), Value(0.0), Value((R3_10956 * 1.1)), Value(0.0), Value(G.TAU15_845)}; invoke(t7646, NM(175), SITE(5225), t7647, uint32_t(5)); }); });
(void)({ const Value t7648 = c2_10959; invoke(t7648, NM(161), SITE(5226), nullptr, uint32_t(0)); });
(void)({ const Value t7649 = skin3_10957; set(c2_10959, NM(25), t7649, SITE(5227)); t7649; });
(void)({ const Value t7650 = c2_10959; ({ const Value t7651[] = {Value((R3_10956 * 0.3)), Value((R3_10956 * 0.05)), Value((R3_10956 * 0.8)), Value((R3_10956 * 0.35))}; invoke(t7650, NM(44), SITE(5228), t7651, uint32_t(4)); }); });
}
}
if (truthy(get(o_10955, NM(669), SITE(5229)))) {
{
bool u_10972 = less(get(o_10955, NM(669), SITE(5230)), Value(1.0), 1);
(void)({ const Value t7652 = TX(337); set(c2_10959, NM(158), t7652, SITE(5231)); t7652; });
(void)({ const Value t7654 = ({ const Value t7653[] = {Value((R3_10956 * 0.22)), Value((1.1 * num(w_10960)))}; call(G.max2_849, undefined, t7653, uint32_t(2)); }); set(c2_10959, NM(162), t7654, SITE(5232)); t7654; });
(void)({ const Value t7655 = c2_10959; invoke(t7655, NM(159), SITE(5233), nullptr, uint32_t(0)); });
if (u_10972) {
(void)({ const Value t7656 = c2_10959; ({ const Value t7657[] = {Value(0.0), Value(0.0), Value((R3_10956 * 1.14)), Value(0.25), Value((num(G.PI3_851) * 0.97))}; invoke(t7656, NM(175), SITE(5234), t7657, uint32_t(5)); }); });
} else {
(void)({ const Value t7658 = c2_10959; ({ const Value t7659[] = {Value((R3_10956 * 0.05)), Value(((-R3_10956) * 1.35)), Value((R3_10956 * 0.75)), Value((num(G.PI3_851) * 0.95)), Value((G.TAU15_845 * 0.99))}; invoke(t7658, NM(175), SITE(5235), t7659, uint32_t(5)); }); });
}
(void)({ const Value t7660 = c2_10959; invoke(t7660, NM(163), SITE(5236), nullptr, uint32_t(0)); });
(void)({ const Value t7661[] = {Value((u_10972 ? ((-R3_10956) * 0.22) : ((-R3_10956) * 0.55))), Value((u_10972 ? ((-R3_10956) * 0.06) : ((-R3_10956) * 1.45))), Value((R3_10956 * 0.36)), TX(337)}; call(disc_10962, undefined, t7661, uint32_t(4)); });
}
}
Value H6_10968 = get(o_10955, NM(143), SITE(5237));
if (!truthy(H6_10968)) {
return undefined;
}
(void)({ const Value t7662 = hc_10965; set(c2_10959, NM(25), t7662, SITE(5238)); t7662; });
(void)({ const Value t7663 = line8_10961; set(c2_10959, NM(158), t7663, SITE(5239)); t7663; });
(void)({ const double t7664 = (0.7 * num(w_10960)); set(c2_10959, NM(162), Value(t7664), SITE(5240)); t7664; });
(void)({ const Value t7665 = c2_10959; invoke(t7665, NM(159), SITE(5241), nullptr, uint32_t(0)); });
if ((equal(H6_10968, Value(5.0)) || equal(H6_10968, Value(9.0)))) {
{
double W8_10973 = (equal(H6_10968, Value(9.0)) ? 3.1 : 2.05); double T4_10974 = (equal(H6_10968, Value(9.0)) ? 1.9 : 1.6);
(void)({ const Value t7666 = c2_10959; ({ const Value t7667[] = {Value(((-R3_10956) * W8_10973)), Value((R3_10956 * 0.75))}; invoke(t7666, NM(166), SITE(5242), t7667, uint32_t(2)); }); });
(void)({ const Value t7668 = c2_10959; ({ const Value t7669[] = {Value(((-R3_10956) * 1.2)), Value((R3_10956 * 0.35)), Value(0.0), Value((R3_10956 * 0.4))}; invoke(t7668, NM(212), SITE(5243), t7669, uint32_t(4)); }); });
(void)({ const Value t7670 = c2_10959; ({ const Value t7671[] = {Value((R3_10956 * 1.2)), Value((R3_10956 * 0.35)), Value((R3_10956 * W8_10973)), Value((R3_10956 * 0.75))}; invoke(t7670, NM(212), SITE(5244), t7671, uint32_t(4)); }); });
(void)({ const Value t7672 = c2_10959; ({ const Value t7673[] = {Value((R3_10956 * 1.2)), Value((R3_10956 * 0.7)), Value((R3_10956 * 0.8)), Value((R3_10956 * 0.75))}; invoke(t7672, NM(212), SITE(5245), t7673, uint32_t(4)); }); });
(void)({ const Value t7674 = c2_10959; ({ const Value t7675[] = {Value((R3_10956 * 0.55)), Value((R3_10956 * T4_10974))}; invoke(t7674, NM(165), SITE(5246), t7675, uint32_t(2)); }); });
(void)({ const Value t7676 = c2_10959; ({ const Value t7677[] = {Value(0.0), Value((R3_10956 * (T4_10974 - 0.25))), Value(((-R3_10956) * 0.55)), Value((R3_10956 * T4_10974))}; invoke(t7676, NM(212), SITE(5247), t7677, uint32_t(4)); }); });
(void)({ const Value t7678 = c2_10959; ({ const Value t7679[] = {Value(((-R3_10956) * 0.8)), Value((R3_10956 * 0.75))}; invoke(t7678, NM(165), SITE(5248), t7679, uint32_t(2)); }); });
(void)({ const Value t7680 = c2_10959; invoke(t7680, NM(164), SITE(5249), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10968, Value(6.0))) {
{
(void)({ const Value t7681 = c2_10959; ({ const Value t7682[] = {Value(((-R3_10956) * 2.0)), Value((R3_10956 * 0.2))}; invoke(t7681, NM(166), SITE(5250), t7682, uint32_t(2)); }); });
(void)({ const Value t7683 = c2_10959; ({ const Value t7684[] = {Value(0.0), Value((R3_10956 * 1.75))}; invoke(t7683, NM(165), SITE(5251), t7684, uint32_t(2)); }); });
(void)({ const Value t7685 = c2_10959; ({ const Value t7686[] = {Value((R3_10956 * 2.0)), Value((R3_10956 * 0.2))}; invoke(t7685, NM(165), SITE(5252), t7686, uint32_t(2)); }); });
(void)({ const Value t7687 = c2_10959; invoke(t7687, NM(164), SITE(5253), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10968, Value(7.0))) {
{
(void)({ const Value t7688 = c2_10959; ({ const Value t7689[] = {Value(0.0), Value((R3_10956 * 0.7)), Value((R3_10956 * 1.25)), Value((R3_10956 * 0.72)), Value(0.0), Value(0.0), Value(G.TAU15_845)}; invoke(t7688, NM(160), SITE(5254), t7689, uint32_t(7)); }); });
}
} else {
if (equal(H6_10968, Value(8.0))) {
{
(void)({ const Value t7690 = c2_10959; ({ const Value t7691[] = {Value((-0.01)), Value(0.01), Value((R3_10956 * 1.13)), Value(0.3), add(G.PI3_851, Value(1.1))}; invoke(t7690, NM(175), SITE(5255), t7691, uint32_t(5)); }); });
(void)({ const Value t7692 = c2_10959; ({ const Value t7693[] = {Value(((-R3_10956) * 0.9)), Value(((-R3_10956) * 1.5))}; invoke(t7692, NM(165), SITE(5256), t7693, uint32_t(2)); }); });
(void)({ const Value t7694 = c2_10959; invoke(t7694, NM(164), SITE(5257), nullptr, uint32_t(0)); });
}
} else {
if (equal(H6_10968, Value(4.0))) {
{
(void)({ const Value t7695 = c2_10959; ({ const Value t7696[] = {Value(0.0), Value((R3_10956 * 0.1)), Value((R3_10956 * 1.25)), Value((-0.35)), add(G.PI3_851, Value(0.3))}; invoke(t7695, NM(175), SITE(5258), t7696, uint32_t(5)); }); });
(void)({ const Value t7697 = c2_10959; invoke(t7697, NM(164), SITE(5259), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t7698 = c2_10959; ({ const Value t7699[] = {Value(0.0), Value(0.02), Value((R3_10956 * 1.08)), Value(0.0), G.PI3_851}; invoke(t7698, NM(175), SITE(5260), t7699, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t7700 = c2_10959; invoke(t7700, NM(161), SITE(5261), nullptr, uint32_t(0)); });
if (equal(H6_10968, Value(2.0))) {
(void)({ const Value t7701 = c2_10959; ({ const Value t7702[] = {Value(((-R3_10956) * 1.8)), Value(0.02), Value((R3_10956 * 3.6)), Value(0.035)}; invoke(t7701, NM(44), SITE(5262), t7702, uint32_t(4)); }); });
}
if (equal(H6_10968, Value(1.0))) {
(void)({ const Value t7703 = c2_10959; ({ const Value t7704[] = {Value(0.0), Value(0.02), Value((R3_10956 * 1.8)), Value(0.03)}; invoke(t7703, NM(44), SITE(5263), t7704, uint32_t(4)); }); });
}
if (equal(H6_10968, Value(3.0))) {
{
(void)({ const Value t7705 = c2_10959; invoke(t7705, NM(159), SITE(5264), nullptr, uint32_t(0)); });
(void)({ const Value t7706 = c2_10959; ({ const Value t7707[] = {Value(0.0), Value((R3_10956 + 0.05)), Value(0.045), Value(0.0), Value(G.TAU15_845)}; invoke(t7706, NM(175), SITE(5265), t7707, uint32_t(5)); }); });
(void)({ const Value t7708 = c2_10959; invoke(t7708, NM(161), SITE(5266), nullptr, uint32_t(0)); });
}
}
if ((less(H6_10968, Value(3.0), 1) && less(w_10960, Value(0.12), 0))) {
(void)({ const Value t7709 = c2_10959; invoke(t7709, NM(163), SITE(5267), nullptr, uint32_t(0)); });
}
if ((near13_10966 && equal(H6_10968, Value(3.0)))) {
{
(void)({ const Value t7710 = c2_10959; invoke(t7710, NM(159), SITE(5268), nullptr, uint32_t(0)); });
(void)({ const Value t7711 = c2_10959; ({ const Value t7712[] = {Value(0.0), Value(0.02), Value((R3_10956 * 1.08)), Value(0.0), G.PI3_851}; invoke(t7711, NM(175), SITE(5269), t7712, uint32_t(5)); }); });
(void)({ const Value t7713 = c2_10959; invoke(t7713, NM(164), SITE(5270), nullptr, uint32_t(0)); });
(void)({ const Value t7714 = c2_10959; invoke(t7714, NM(163), SITE(5271), nullptr, uint32_t(0)); });
(void)({ const Value t7715 = c2_10959; ({ const Value t7716[] = {Value(((-R3_10956) * 1.14)), Value(((-R3_10956) * 0.06)), Value((R3_10956 * 2.28)), Value((R3_10956 * 0.34))}; invoke(t7715, NM(44), SITE(5272), t7716, uint32_t(4)); }); });
(void)({ const Value t7717 = c2_10959; ({ const Value t7718[] = {Value(((-R3_10956) * 1.14)), Value(((-R3_10956) * 0.06)), Value((R3_10956 * 2.28)), Value((R3_10956 * 0.34))}; invoke(t7717, NM(361), SITE(5273), t7718, uint32_t(4)); }); });
}
}
return undefined;
}
// ratchet 25820
Value w612(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ Value t7991 = listed({listed({Value((num(x_10991) - 0.05)), Value((num(y_10992) - 0.012))}), listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.008))})}); f556(t7991, 0.034, ({ const Value t7990[] = {TX(75)}; call(tint4_10983, undefined, t7990, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ Value t7993 = listed({listed({add(x_10991, Value(0.05)), add(y_10992, Value(0.006))}), listed({add(x_10991, Value(0.17)), add(y_10992, Value(0.028))})}); f556(t7993, 0.02, ({ const Value t7992[] = {TX(395)}; call(tint4_10983, undefined, t7992, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t7994[] = {add(x_10991, Value(0.185)), add(y_10992, Value(0.032)), Value(0.026), ({ const Value t7995[] = {TX(394)}; call(tint4_10983, undefined, t7995, uint32_t(1)); })}; call(disc_10987, undefined, t7994, uint32_t(4)); });
return undefined;
}
// function 31005
Value w866(const Call& c) { (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value r_12640 = c.fn->held_()[2];  Value K2_12687 = c[0]; Value B12_12688 = c[1]; 
return f890(K2_12687, B12_12688, look7_12638, P14_12639, r_12640);
}
// function 31010
Value w868(const Call& c) { (void)c;   const Value K_12626 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value r_12640 = c.fn->held_()[2];  Value B12_12690 = c[0]; 
return f892(K_12626, B12_12690, P14_12639, r_12640);
}
// function 31138
Value w885(const Call& c) { (void)c;   const Value a2_12784 = c.fn->held_()[0]; const Value b_12785 = c.fn->held_()[1];  Value y_12789 = c[0]; 
return listed({listed({a2_12784, y_12789}), listed({b_12785, y_12789})});
}
// function 31163
Value w887(const Call& c) { (void)c;     Value v_12803 = c[0]; 
return Value((num(v_12803) * 0.7));
}
// function 31711
Value w944(const Call& c) { (void)c;     Value S37_12960 = c[0]; 
return ({ Obj* t14516 = object(5); copyInto(t14516, ({ const Value t14517 = S37_12960; ({ const Value t14518[] = {TX(672)}; invoke(t14517, NM(909), SITE(9223), t14518, uint32_t(1)); }); })); t14516->put(NM(143), Value(2.0)); t14516->put(NM(144), TX(964)); t14516->put(NM(141), Value(1.0)); t14516->put(NM(653), TX(317)); Value{t14516}; });
}
// function 32211
static Sleeper g1032(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13135 = c[0]; 
Value c2_13136 = ({ const Value t15572 = S37_13135; ({ const Value t15573[] = {TX(1006), get(S37_13135, NM(7), SITE(9967)), add(get(S37_13135, NM(108), SITE(9968)), Value(0.04)), made(SHAPE(189), {TX(829)})}; invoke(t15572, NM(927), SITE(9969), t15573, uint32_t(4)); }); }); Value a2_13137 = ({ const Value t15574 = S37_13135; ({ const Value t15575[] = {TX(907), TX(687)}; invoke(t15574, NM(920), SITE(9970), t15575, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15576 = a2_13137; ({ const Value t15577[] = {get(S37_13135, NM(7), SITE(9971)), get(S37_13135, NM(108), SITE(9972))}; invoke(t15576, NM(918), SITE(9973), t15577, uint32_t(2)); }); })});
(void)({ const double t15578 = 1.0; set(a2_13137, NM(114), Value(t15578), SITE(9974)); t15578; });
(void)({ const Value t15579 = TX(1011); set(a2_13137, NM(458), t15579, SITE(9975)); t15579; });
(void)({ const Value t15580 = S37_13135; ({ const Value t15581[] = {TX(1007), Value((-24.0)), a2_13137}; invoke(t15580, NM(902), SITE(9976), t15581, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15582 = a2_13137; ({ const Value t15583[] = {TX(1011), ({ const Value t15584 = S37_13135; ({ const Value t15585[] = {Value(15.0), Value(30.0)}; invoke(t15584, NM(115), SITE(9977), t15585, uint32_t(2)); }); })}; invoke(t15582, NM(922), SITE(9978), t15583, uint32_t(2)); }); })});
if (truthy(({ const Value t15588 = get(get(S37_13135, NM(939), SITE(9979)), NM(787), SITE(9980)); truthy(t15588) ? t15588 : ({ const Value t15586 = S37_13135; ({ const Value t15587[] = {Value(0.4)}; invoke(t15586, NM(221), SITE(9981), t15587, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t15589 = S37_13135; ({ const Value t15590[] = {TX(986), Value((-22.0)), a2_13137}; invoke(t15589, NM(902), SITE(9982), t15590, uint32_t(3)); }); });
(void)({ const double t15591 = 0.0; set(a2_13137, NM(458), Value(t15591), SITE(9983)); t15591; });
(void)(co_await Each{({ const Value t15592 = a2_13137; ({ const Value t15593[] = {TX(950), Value(1.0)}; invoke(t15592, NM(922), SITE(9984), t15593, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15594 = a2_13137; ({ const Value t15595[] = {TX(1025), Value(2.0)}; invoke(t15594, NM(922), SITE(9985), t15595, uint32_t(2)); }); })});
}
}
(void)({ const double t15596 = 0.0; set(a2_13137, NM(458), Value(t15596), SITE(9986)); t15596; });
(void)(co_await Each{({ const Value t15597 = a2_13137; ({ const Value t15598[] = {TX(730), Value(3.0)}; invoke(t15597, NM(922), SITE(9987), t15598, uint32_t(2)); }); })});
(void)({ const bool t15599 = true; set(c2_13136, NM(928), Value(t15599), SITE(9988)); t15599; });
(void)(co_await Each{({ const Value t15600 = a2_13137; invoke(t15600, NM(447), SITE(9989), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1032(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1032(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// cuff 32634
static Sleeper g1096(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13276 = c[0]; Value c2_13277 = c[1]; Value r_13278 = c[2]; 
(void)(co_await Each{({ const Value t16488 = c2_13277; ({ const Value t16489[] = {Value(({ Value t16490 = get(r_13278, NM(7), SITE(10569)); (num(t16490) - (num(get(r_13278, NM(114), SITE(10570))) * 0.55)); })), get(r_13278, NM(108), SITE(10571)), made(SHAPE(191), {Value(true)})}; invoke(t16488, NM(918), SITE(10572), t16489, uint32_t(3)); }); })});
(void)({ const double t16492 = (({ Value t16491 = get(r_13278, NM(7), SITE(10573)); less(t16491, get(c2_13277, NM(7), SITE(10574)), 1); }) ? 1.0 : (-1.0)); set(c2_13277, NM(114), Value(t16492), SITE(10575)); t16492; });
(void)({ const Value t16493 = get(c2_13277, NM(114), SITE(10576)); set(r_13278, NM(114), t16493, SITE(10577)); t16493; });
(void)({ const Value t16494 = S37_13276; ({ const Value t16495[] = {TX(1063), Value((-16.0)), r_13278}; invoke(t16494, NM(902), SITE(10578), t16495, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16496 = S37_13276; ({ const Value t16497[] = {({ const Value t16498 = c2_13277; ({ const Value t16499[] = {TX(1064), Value(3.0)}; invoke(t16498, NM(922), SITE(10579), t16499, uint32_t(2)); }); }), ({ const Value t16500 = r_13278; ({ const Value t16501[] = {TX(1065), Value(3.0)}; invoke(t16500, NM(922), SITE(10580), t16501, uint32_t(2)); }); })}; invoke(t16496, NM(270), SITE(10581), t16497, uint32_t(2)); }); })});
(void)({ const Value t16503 = ({ const Value t16502 = TX(1065); set(r_13278, NM(113), t16502, SITE(10582)); t16502; }); set(r_13278, NM(458), t16503, SITE(10583)); t16503; });
(void)({ const double t16504 = 0.0; set(r_13278, NM(662), Value(t16504), SITE(10584)); t16504; });
co_return undefined;
}
Value w1096(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1096(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32695
Value w1107(const Call& c) { (void)c;     Value a2_13299 = c[0]; 
return ({ const Value t16695 = a2_13299; ({ const Value t16696[] = {TX(973), Value(6.0)}; invoke(t16695, NM(922), SITE(10682), t16696, uint32_t(2)); }); });
}
// function 32835
static Sleeper g1126(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13340 = c[0]; 
Value a2_13341 = ({ const Value t17019 = S37_13340; ({ const Value t17020[] = {TX(718), TX(12)}; invoke(t17019, NM(920), SITE(10900), t17020, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17021 = a2_13341; ({ const Value t17022[] = {get(S37_13340, NM(7), SITE(10901)), get(S37_13340, NM(108), SITE(10902))}; invoke(t17021, NM(918), SITE(10903), t17022, uint32_t(2)); }); })});
(void)({ const Value t17023 = S37_13340; ({ const Value t17024[] = {({ const Value t17025 = a2_13341; ({ const Value t17026[] = {TX(973), Value(26.0)}; invoke(t17025, NM(922), SITE(10904), t17026, uint32_t(2)); }); })}; invoke(t17023, NM(317), SITE(10905), t17024, uint32_t(1)); }); });
Value l_13342 = Value(array());
{ double i_13343 = 0.0;
for (; (i_13343 < 5.0); (i_13343 = (i_13343 + 1.0))) {
{
Value b_13344 = ({ const Value t17028 = S37_13340; ({ const Value t17029[] = {TX(684), ({ const Value t17030 = S37_13340; ({ const Value t17031[] = {TX(12), TX(9)}; invoke(t17030, NM(919), SITE(10906), t17031, uint32_t(2)); }); })}; invoke(t17028, NM(920), SITE(10907), t17029, uint32_t(2)); }); });
(void)({ const Value t17032 = l_13342; ({ const Value t17033[] = {b_13344}; invoke(t17032, NM(2), SITE(10908), t17033, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17034 = b_13344; ({ const Value t17035[] = {({ Value t17037 = get(S37_13340, NM(7), SITE(10909)); add(t17037, Value(({ double t17036 = (truthy(double(i32(i_13343) & i32(1.0))) ? 1.0 : (-1.0)); (t17036 * (0.9 + (double(i32(i_13343) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_13340, NM(108), SITE(10910))}; invoke(t17034, NM(918), SITE(10911), t17035, uint32_t(2)); }); })});
(void)({ const double t17038 = 1.0; set(b_13344, NM(114), Value(t17038), SITE(10912)); t17038; });
(void)({ const Value t17039 = S37_13340; ({ const Value t17040[] = {({ const Value t17041 = b_13344; ({ const Value t17042[] = {TX(973), Value((26.0 - (i_13343 * 3.0)))}; invoke(t17041, NM(922), SITE(10913), t17042, uint32_t(2)); }); })}; invoke(t17039, NM(317), SITE(10914), t17040, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t17043 = S37_13340; ({ const Value t17044[] = {Value(4.0)}; invoke(t17043, NM(856), SITE(10915), t17044, uint32_t(1)); }); })});
for (Walk t17045(listed({TX(975), TX(974), TX(790)})); t17045.next();) { Value p_13345 = t17045.now();
(void)(co_await Each{({ const Value t17046 = S37_13340; ({ Arr* t17047 = array(1); spread(t17047, ({ const Value t17048 = l_13342; ({ const Value t17049[] = {Value(function(w1127, "", 1, {p_13345}, 2))}; invoke(t17048, NM(16), SITE(10916), t17049, uint32_t(1)); }); })); const Value t17047r = invoke(t17046, NM(270), SITE(10917), t17047->a, uint32_t(t17047->n)); keep(t17047); t17047r; }); })});
}
(void)({ const Value t17050 = S37_13340; ({ const Value t17051[] = {TX(791), Value((-14.0)), a2_13341}; invoke(t17050, NM(902), SITE(10918), t17051, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17052 = S37_13340; ({ Arr* t17053 = array(2); t17053->push(({ const Value t17054 = a2_13341; ({ const Value t17055[] = {TX(908), Value(2.0)}; invoke(t17054, NM(922), SITE(10919), t17055, uint32_t(2)); }); })); spread(t17053, ({ const Value t17056 = l_13342; ({ const Value t17057[] = {Value(function(w1128, "", 1, {}, 2))}; invoke(t17056, NM(16), SITE(10920), t17057, uint32_t(1)); }); })); const Value t17053r = invoke(t17052, NM(270), SITE(10921), t17053->a, uint32_t(t17053->n)); keep(t17053); t17053r; }); })});
(void)(co_await Each{({ const Value t17058 = S37_13340; ({ Arr* t17059 = array(2); t17059->push(({ const Value t17060 = a2_13341; ({ const Value t17061[] = {Value(1.0)}; invoke(t17060, NM(924), SITE(10922), t17061, uint32_t(1)); }); })); spread(t17059, ({ const Value t17062 = l_13342; ({ const Value t17063[] = {Value(function(w1129, "", 1, {}, 2))}; invoke(t17062, NM(16), SITE(10923), t17063, uint32_t(1)); }); })); const Value t17059r = invoke(t17058, NM(270), SITE(10924), t17059->a, uint32_t(t17059->n)); keep(t17059); t17059r; }); })});
co_return undefined;
}
Value w1126(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1126(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33108
Value w1163(const Call& c) { (void)c;   const Value n3_13415 = c.fn->held_()[0]; const Value l_13416 = c.fn->held_()[1];  Value a2_13432 = c[0]; 
(void)({ const double t17725 = 0.0; set(a2_13432, NM(458), Value(t17725), SITE(11397)); t17725; });
(void)({ const Value t17726 = ((equal(n3_13415, Value(1.0)) || !equal(a2_13432, element(l_13416, 0.0))) ? TX(1142) : TX(1138)); set(a2_13432, NM(57), t17726, SITE(11398)); t17726; });
return undefined;
}
// function 33767
Value w1226(const Call& c) { (void)c;   const Value l_13562 = c.fn->held_()[0];   
return ({ const Value t18946 = l_13562; ({ const Value t18947[] = {Value(function(w1227, "", 1, {}, 2))}; invoke(t18946, NM(304), SITE(12274), t18947, uint32_t(1)); }); });
}
// function 34051
static Sleeper g1256(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13647 = c[0]; 
Value a2_13648 = ({ const Value t19422 = S37_13647; ({ const Value t19423[] = {TX(689), TX(9)}; invoke(t19422, NM(920), SITE(12552), t19423, uint32_t(2)); }); });
(void)({ const Value t19424 = TX(623); set(a2_13648, NM(57), t19424, SITE(12553)); t19424; });
(void)(co_await Each{({ const Value t19425 = a2_13648; ({ const Value t19426[] = {get(S37_13647, NM(7), SITE(12554)), Value(23.8)}; invoke(t19425, NM(918), SITE(12555), t19426, uint32_t(2)); }); })});
Value c2_13649 = ({ const Value t19427 = S37_13647; ({ const Value t19428[] = {TX(1006), get(a2_13648, NM(7), SITE(12556)), Value(23.84)}; invoke(t19427, NM(927), SITE(12557), t19428, uint32_t(3)); }); }); Value s2_13650 = ({ const Value t19429 = S37_13647; ({ const Value t19430[] = {TX(1044), add(get(a2_13648, NM(7), SITE(12558)), Value(0.75)), Value(23.8), made(SHAPE(189), {TX(81)})}; invoke(t19429, NM(927), SITE(12559), t19430, uint32_t(4)); }); }); Value b_13651 = ({ const Value t19431 = S37_13647; ({ const Value t19432[] = {TX(832), add(get(a2_13648, NM(7), SITE(12560)), Value(0.75)), Value(23.78), made(SHAPE(247), {Value(0.4)})}; invoke(t19431, NM(927), SITE(12561), t19432, uint32_t(4)); }); });
(void)({ const double t19433 = 1.0; set(a2_13648, NM(114), Value(t19433), SITE(12562)); t19433; });
(void)({ const Value t19434 = TX(866); set(a2_13648, NM(458), t19434, SITE(12563)); t19434; });
(void)({ const Value t19435 = S37_13647; ({ const Value t19436[] = {({ const Value t19437 = Value(function(w1257, "", 0, {S37_13647}, 0)); call(t19437, undefined, nullptr, uint32_t(0)); })}; invoke(t19435, NM(317), SITE(12564), t19436, uint32_t(1)); }); });
{ double i_13652 = 0.0;
for (; ({ double t19441 = i_13652; less(Value(t19441), ({ const Value t19439 = S37_13647; ({ const Value t19440[] = {Value(4.0), Value(6.0)}; invoke(t19439, NM(919), SITE(12565), t19440, uint32_t(2)); }); }), 0); }); (i_13652 = (i_13652 + 1.0))) {
(void)(co_await Each{({ const Value t19442 = a2_13648; ({ const Value t19443[] = {({ const Value t19444 = S37_13647; ({ const Value t19445[] = {TX(1009), TX(1166), TX(866), TX(1011)}; invoke(t19444, NM(919), SITE(12566), t19445, uint32_t(4)); }); }), ({ const Value t19446 = S37_13647; ({ const Value t19447[] = {Value(5.0), Value(11.0)}; invoke(t19446, NM(115), SITE(12567), t19447, uint32_t(2)); }); }), made(SHAPE(104), {({ const Value t19448 = S37_13647; ({ const Value t19449[] = {TX(623), ({ 0.0; undefined; })}; invoke(t19448, NM(919), SITE(12568), t19449, uint32_t(2)); }); })})}; invoke(t19442, NM(922), SITE(12569), t19443, uint32_t(3)); }); })});
} }
(void)({ const double t19450 = 0.0; set(a2_13648, NM(458), Value(t19450), SITE(12570)); t19450; });
(void)(co_await Each{({ const Value t19451 = a2_13648; ({ const Value t19452[] = {TX(1054), Value(2.4)}; invoke(t19451, NM(922), SITE(12571), t19452, uint32_t(2)); }); })});
(void)({ const bool t19455 = ({ const bool t19454 = ({ const bool t19453 = true; set(b_13651, NM(928), Value(t19453), SITE(12572)); t19453; }); set(s2_13650, NM(928), Value(t19454), SITE(12573)); t19454; }); set(c2_13649, NM(928), Value(t19455), SITE(12574)); t19455; });
(void)(co_await Each{({ const Value t19456 = a2_13648; ({ const Value t19457[] = {Value(1.0)}; invoke(t19456, NM(924), SITE(12575), t19457, uint32_t(1)); }); })});
co_return undefined;
}
Value w1256(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1256(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34139
static Sleeper g1272(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13684 = c[0]; 
Value a2_13685 = ({ const Value t19626 = S37_13684; ({ const Value t19627[] = {({ const Value t19628 = S37_13684; ({ const Value t19629[] = {TX(944), TX(39), TX(672), TX(721)}; invoke(t19628, NM(919), SITE(12680), t19629, uint32_t(4)); }); }), TX(12)}; invoke(t19626, NM(920), SITE(12681), t19627, uint32_t(2)); }); }); Value b_13686 = (truthy(({ const Value t19634 = S37_13684; ({ const Value t19635[] = {Value(0.5)}; invoke(t19634, NM(221), SITE(12684), t19635, uint32_t(1)); }); })) ? ({ const Value t19630 = S37_13684; ({ const Value t19631[] = {({ const Value t19632 = S37_13684; ({ const Value t19633[] = {TX(886), TX(672)}; invoke(t19632, NM(919), SITE(12682), t19633, uint32_t(2)); }); }), TX(12)}; invoke(t19630, NM(920), SITE(12683), t19631, uint32_t(2)); }); }) : null);
if (truthy(b_13686)) {
(void)({ const Value t19636 = S37_13684; ({ const Value t19637[] = {({ const Value t19638 = b_13686; ({ const Value t19639[] = {Value((G.SCOPE_1089 - 1.6)), Value(27.0)}; invoke(t19638, NM(918), SITE(12685), t19639, uint32_t(2)); }); })}; invoke(t19636, NM(317), SITE(12686), t19637, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t19640 = a2_13685; ({ const Value t19641[] = {Value((G.SCOPE_1089 - 0.55)), Value(27.35)}; invoke(t19640, NM(918), SITE(12687), t19641, uint32_t(2)); }); })});
(void)({ const double t19642 = 1.0; set(a2_13685, NM(114), Value(t19642), SITE(12688)); t19642; });
if (less(get(a2_13685, NM(135), SITE(12689)), Value(0.8), 0)) {
(void)({ const double t19643 = 0.0; set(a2_13685, NM(635), Value(t19643), SITE(12690)); t19643; });
}
(void)({ const Value t19644 = S37_13684; ({ const Value t19645[] = {TX(951), Value((-28.0)), a2_13685}; invoke(t19644, NM(902), SITE(12691), t19645, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19646 = a2_13685; ({ const Value t19647[] = {TX(682), Value(1.0)}; invoke(t19646, NM(922), SITE(12692), t19647, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19648 = a2_13685; ({ const Value t19649[] = {TX(960), ({ const Value t19650 = S37_13684; ({ const Value t19651[] = {Value(9.0), Value(18.0)}; invoke(t19650, NM(115), SITE(12693), t19651, uint32_t(2)); }); })}; invoke(t19648, NM(922), SITE(12694), t19649, uint32_t(2)); }); })});
if (truthy(b_13686)) {
{
(void)({ const double t19652 = 1.0; set(b_13686, NM(114), Value(t19652), SITE(12695)); t19652; });
(void)(co_await Each{({ const Value t19653 = S37_13684; ({ const Value t19654[] = {({ const Value t19655 = a2_13685; ({ const Value t19656[] = {TX(470), Value(2.4)}; invoke(t19655, NM(922), SITE(12696), t19656, uint32_t(2)); }); }), ({ const Value t19657 = b_13686; ({ const Value t19658[] = {TX(959), Value(1.6)}; invoke(t19657, NM(922), SITE(12697), t19658, uint32_t(2)); }); })}; invoke(t19653, NM(270), SITE(12698), t19654, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t19659 = S37_13684; ({ Arr* t19660 = array(2); t19660->push(({ const Value t19661 = a2_13685; ({ const Value t19662[] = {Value((-1.0))}; invoke(t19661, NM(924), SITE(12699), t19662, uint32_t(1)); }); })); spread(t19660, (truthy(b_13686) ? listed({({ const Value t19663 = b_13686; ({ const Value t19664[] = {Value((-1.0))}; invoke(t19663, NM(924), SITE(12700), t19664, uint32_t(1)); }); })}) : Value(array()))); const Value t19660r = invoke(t19659, NM(270), SITE(12701), t19660->a, uint32_t(t19660->n)); keep(t19660); t19660r; }); })});
co_return undefined;
}
Value w1272(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1272(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34262
static Sleeper g1288(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_13730 = c.fn->held_()[0]; const Value p_13732 = c.fn->held_()[1];  
while (!truthy(get(a2_13730, NM(928), SITE(12888)))) {
{
(void)({ const Value t19960 = ({ Value t19959 = get(a2_13730, NM(7), SITE(12889)); add(t19959, Value((num(get(a2_13730, NM(114), SITE(12890))) * 0.8))); }); set(p_13732, NM(7), t19960, SITE(12891)); t19960; });
(void)({ const Value t19961 = get(a2_13730, NM(114), SITE(12892)); set(p_13732, NM(114), t19961, SITE(12893)); t19961; });
(void)({ const Value t19962 = get(a2_13730, NM(952), SITE(12894)); set(p_13732, NM(952), t19962, SITE(12895)); t19962; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t19963 = true; set(p_13732, NM(928), Value(t19963), SITE(12896)); t19963; });
co_return undefined;
}
Value w1288(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1288(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// bound 36360
static Sleeper g1388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_14074 = c[0]; Value a2_14075 = c[1]; Value x_14076 = c[2]; Value t22170 = c[3]; if (t22170.undef()) t22170 = Value(0.34); Value high4_14077 = t22170; 
double d_14078 = (less(x_14076, get(a2_14075, NM(7), SITE(14327)), 1) ? 1.0 : (-1.0));
(void)({ const double t22171 = d_14078; set(a2_14075, NM(114), Value(t22171), SITE(14328)); t22171; });
while ((((num(x_14076) - num(get(a2_14075, NM(7), SITE(14329)))) * d_14078) > 0.05)) {
{
{ double n3_14083 = 0.0;
for (; truthy(({ const bool t22176 = (n3_14083 < 600.0); !t22176 ? Value(t22176) : ({ const Value t22173 = get(S37_14074, NM(873), SITE(14330)); ({ const Value t22174[] = {({ Value t22175 = get(a2_14075, NM(7), SITE(14331)); add(t22175, Value((d_14078 * Jmin(1.8, (std::fabs((num(x_14076) - num(get(a2_14075, NM(7), SITE(14332))))) + 0.3))))); }), get(a2_14075, NM(108), SITE(14333)), get(a2_14075, NM(7), SITE(14334)), get(a2_14075, NM(108), SITE(14335))}; invoke(t22173, NM(941), SITE(14336), t22174, uint32_t(4)); }); }); })); (n3_14083 = (n3_14083 + 1.0))) {
(void)(co_await Rest{undefined});
} }
double t_14079 = 0.0;
Value x02_14080 = get(a2_14075, NM(7), SITE(14337)); double w_14081 = Jmin(1.5, std::fabs((num(x_14076) - num(x02_14080)))); double T4_14082 = (2.0 * std::sqrt(((2.0 * num(high4_14077)) / 1.62)));
(void)({ const Value t22177 = TX(950); set(a2_14075, NM(113), t22177, SITE(14338)); t22177; });
while ((t_14079 < 1.0)) {
{
(void)(t_14079 = Jmin(1.0, ({ double t22178 = t_14079; (t22178 + (num((co_await Rest{undefined})) / T4_14082)); })));
(void)({ const Value t22179 = add(x02_14080, Value(((d_14078 * w_14081) * t_14079))); set(a2_14075, NM(7), t22179, SITE(14339)); t22179; });
(void)({ const double t22182 = ({ double t22181 = ({ double t22180 = (4.0 * num(high4_14077)); (t22180 * t_14079); }); (t22181 * (1.0 - t_14079)); }); set(a2_14075, NM(635), Value(t22182), SITE(14340)); t22182; });
}
}
(void)({ const double t22183 = 0.0; set(a2_14075, NM(635), Value(t22183), SITE(14341)); t22183; });
(void)({ const Value t22184 = TX(61); set(a2_14075, NM(113), t22184, SITE(14342)); t22184; });
(void)(co_await Each{({ const Value t22185 = S37_14074; ({ const Value t22186[] = {Value(0.16)}; invoke(t22185, NM(856), SITE(14343), t22186, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44384
Value w1592(const Call& c) { (void)c;     Value t_15362 = c[0]; 
return ({ const Value t25561 = t_15362; invoke(t25561, NM(1056), SITE(16762), nullptr, uint32_t(0)); });
}
// ray 44419
Value f1604(Value P14_15413, double t_15414, double r0_15415, Value w0_15416, Value r12_15417, Value w1_15418) { 
double c2_15419 = std::cos(t_15414); double s2_15420 = std::sin(t_15414);
(void)({ const Value t25661 = P14_15413; ({ Arr* t25662 = array(1); spread(t25662, f1605(Value(r0_15415), w0_15416, c2_15419, s2_15420)); const Value t25662r = invoke(t25661, NM(166), SITE(16805), t25662->a, uint32_t(t25662->n)); keep(t25662); t25662r; }); });
(void)({ const Value t25663 = P14_15413; ({ Arr* t25664 = array(1); spread(t25664, f1605(r12_15417, w1_15418, c2_15419, s2_15420)); const Value t25664r = invoke(t25663, NM(165), SITE(16806), t25664->a, uint32_t(t25664->n)); keep(t25664); t25664r; }); });
return undefined;
}
// find2 49124
Value f1755(double a2_16951, double b_16952, Value world_16945, double day17_16946, double el2_16947) { 
if ((({ double t29100 = f1754(a2_16951, world_16945, day17_16946, el2_16947); (t29100 * f1754(b_16952, world_16945, day17_16946, el2_16947)); }) > 0.0)) {
return null;
}
bool up6_16953 = (f1754(b_16952, world_16945, day17_16946, el2_16947) > 0.0);
{ double i_16954 = 0.0;
for (; (i_16954 < 24.0); (i_16954 = (i_16954 + 1.0))) {
{
double m3_16955 = (({ double t29102 = a2_16951; (t29102 + b_16952); }) / 2.0);
if (((f1754(m3_16955, world_16945, day17_16946, el2_16947) > 0.0) == up6_16953)) {
(void)(b_16952 = m3_16955);
} else {
(void)(a2_16951 = m3_16955);
}
}
} }
return Value((({ double t29103 = a2_16951; (t29103 + b_16952); }) / 2.0));
}
// function 52355
Value w1801(const Call& c) { (void)c;   const Value c2_17132 = c.fn->held_()[0];  Value p_17191 = c[0]; Value i_17192 = c[1]; 
return ({ const Value t29931 = c2_17132; const Value t29932 = element(t29931, (truthy(i_17192) ? TX(102) : TX(103))); ({ const Value t29933[] = {element(p_17191, 0.0), element(p_17191, 1.0)}; call(t29932, t29931, t29933, uint32_t(2)); }); });
}
// solid3 53159
Value f1876(Value z_17772, Value k_17773, double a2_17774, double W8_17775, Value on13_17776, double w_17777, Value parts4_17749, Value c2_17721, Value M7_17734, Value bare6_17747, Value Q2_17733, Value PX_17722, Value PY_17723, Value H6_17739, Value X02_17735, Value dX_17737, Value css12_17725, Value smear_17730, Value A_2_17748, Value mixc16_17726, Value WHITE32_17728, Value L3_17727, Value white2_17744) { Globals& G = *now_; if (missing(w_17777)) w_17777 = 1.0; 
for (Walk t30728(parts4_17749); t30728.next();) { Value q2_17778 = t30728.now();
{
if (equal(get(get(q2_17778, NM(135), SITE(19986)), NM(56), SITE(19987)), TX(28))) {
continue;
}
Value l_17779 = ({ Value t30729 = get(q2_17778, NM(95), SITE(19988)); f1875(w_17777, t30729, get(q2_17778, NM(96), SITE(19989)), smear_17730, A_2_17748); });
Value from3_17780 = get(q2_17778, NM(95), SITE(19990)); Box* any2_17781 = box(Value(false));
(void)({ const Value t30730 = c2_17721; invoke(t30730, NM(159), SITE(19991), nullptr, uint32_t(0)); });
for (Walk t30731(({ Arr* t30733 = array(2); spread(t30733, l_17779); t30733->push(listed({get(q2_17778, NM(96), SITE(19992)), get(q2_17778, NM(96), SITE(19993))})); Value{t30733}; })); t30731.next();) { const Value t30732 = listOf(t30731.now()); Value g0_17782 = element(t30732, 0.0); Value g1_17783 = element(t30732, 1.0);
{
if (less(g0_17782, add(from3_17780, Value(0.05)), 1)) {
{
Box* pen7_17784 = box(Value(false));
double i0_17786 = (std::floor(((num(from3_17780) - num(X02_17735)) / num(dX_17737))) + 1.0); double i1_17787 = (std::ceil(((num(g0_17782) - num(X02_17735)) / num(dX_17737))) - 1.0);
(void)({ Value t30735 = from3_17780; f1877(t30735, ({ const Value t30734[] = {Value((i0_17786 - 1.0)), Value(0.0), M7_17734}; call(G.clamp11_1609, undefined, t30734, uint32_t(3)); }), M7_17734, bare6_17747, on13_17776, Q2_17733, pen7_17784, z_17772, PX_17722, PY_17723, H6_17739, c2_17721, any2_17781); });
{ double i_17793 = i0_17786;
for (; (i_17793 <= i1_17787); (i_17793 = (i_17793 + 1.0))) {
(void)({ Value t30737 = add(X02_17735, Value((i_17793 * num(dX_17737)))); f1877(t30737, Value(i_17793), M7_17734, bare6_17747, on13_17776, Q2_17733, pen7_17784, z_17772, PX_17722, PY_17723, H6_17739, c2_17721, any2_17781); });
} }
(void)f1877(g0_17782, ({ const Value t30738[] = {Value((i1_17787 + 1.0)), Value(0.0), M7_17734}; call(G.clamp11_1609, undefined, t30738, uint32_t(3)); }), M7_17734, bare6_17747, on13_17776, Q2_17733, pen7_17784, z_17772, PX_17722, PY_17723, H6_17739, c2_17721, any2_17781);
}
}
(void)(from3_17780 = Value(Jmax(num(from3_17780), num(g1_17783))));
}
}
if (!truthy(any2_17781->v)) {
continue;
}
(void)({ const Value t30740 = ({ const Value t30739[] = {f1872(k_17773, mixc16_17726, WHITE32_17728, L3_17727, white2_17744), Value((a2_17774 * f1874(get(get(q2_17778, NM(135), SITE(19994)), NM(267), SITE(19995)))))}; call(css12_17725, undefined, t30739, uint32_t(2)); }); set(c2_17721, NM(158), t30740, SITE(19996)); t30740; });
(void)({ const double t30741 = W8_17775; set(c2_17721, NM(162), Value(t30741), SITE(19997)); t30741; });
(void)({ const Value t30742 = c2_17721; invoke(t30742, NM(163), SITE(19998), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// deg 55279
double f1976(Value Y2_18842, Box* yh_18606, Box* f3_18594) { Globals& G = *now_; 
return ({ double t33530 = std::atan(((num(yh_18606->v) - num(Y2_18842)) / num(f3_18594->v))); (t33530 / G.RAD7_1692); });
}
Value w1976(const Call& c) { (void)c; Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f1976(c[0], yh_18606, f3_18594)); }
// pave2 56233
Value f2026(Value t_19269, Box* X02_18707, Box* X12_18708, Box* along3_18784, Value world_18575, Box* frost_18662, Box* L3_18630, Box* FARS2_18702, Box* c2_18573, Box* PX_18609, Box* PY_18610, Box* smear_18673, Box* line8_18668, Box* snowy7_18661, Box* white2_18624, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double a2_19270 = ({ double t34460 = (num(X02_18707->v) - 12.0); Jmax(t34460, num(add(get(t_19269, NM(77), SITE(22198)), Value(60.0)))); }); double b_19271 = ({ Value t34461 = add(X12_18708->v, Value(12.0)); Jmin(num(t34461), (num(get(t_19269, NM(75), SITE(22199))) - 80.0)); });
if ((b_19271 <= a2_19270)) {
return undefined;
}
Value XS_19272 = f2108(Value(a2_19270), Value(b_19271), Value(5.0)); double n3_19273 = (num(lengthOf(XS_19272, SITE(22200))) - 1.0); double z0_19274 = 60.5; Value yd_19275 = ({ const Value t34465 = get(get(({ const Value t34462 = world_18575; ({ const Value t34463[] = {Value((num(({ Value t34464 = get(t_19269, NM(77), SITE(22201)); add(t34464, get(t_19269, NM(75), SITE(22202))); })) / 2.0))}; invoke(t34462, NM(87), SITE(22203), t34463, uint32_t(1)); }); }), NM(90), SITE(22204)), NM(1415), SITE(22205)); !t34465.none() ? t34465 : get(get(world_18575, NM(78), SITE(22206)), NM(1415), SITE(22207)); }); Value q2_19276 = f2232(({ const Value t34466 = L3_18630->v; ({ const Value t34467[] = {({ const Value t34468 = yd_19275; truthy(t34468) ? t34468 : listed({Value(112.0), Value(108.0), Value(101.0)}); })}; invoke(t34466, NM(267), SITE(22208), t34467, uint32_t(1)); }); }), Value(0.7), snowy7_18661, white2_18624); Value z1_19277 = add(FARS2_18702->v, Value(0.4));
(void)({ const Value t34469 = c2_18573->v; invoke(t34469, NM(159), SITE(22209), nullptr, uint32_t(0)); });
{ double i_19278 = 0.0;
for (; (i_19278 <= n3_19273); (i_19278 = (i_19278 + 1.0))) {
{
Value X_19279 = element(XS_19272, i_19278);
(void)({ const Value t34471 = c2_18573->v; ({ const Value t34472[] = {f2216(X_19279, Value(z0_19274), carX_18604, s2_18596, f3_18594, dz_18586), Value((f2217(({ const Value t34473 = world_18575; ({ const Value t34474[] = {X_19279}; invoke(t34473, NM(40), SITE(22210), t34474, uint32_t(1)); }); }), Value(z0_19274), yh_18606, H0_18603, f3_18594, dz_18586) + 1.5))}; invoke(t34471, NM(165), SITE(22211), t34472, uint32_t(2)); }); });
}
} }
{ double i_19280 = n3_19273;
for (; (i_19280 >= 0.0); (i_19280 = (i_19280 - 1.0))) {
{
Value X_19281 = element(XS_19272, i_19280);
(void)({ const Value t34476 = c2_18573->v; ({ const Value t34477[] = {f2216(X_19281, z1_19277, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t34478 = world_18575; ({ const Value t34479[] = {X_19281}; invoke(t34478, NM(40), SITE(22212), t34479, uint32_t(1)); }); }), z1_19277, yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t34476, NM(165), SITE(22213), t34477, uint32_t(2)); }); });
}
} }
(void)({ const Value t34480 = c2_18573->v; invoke(t34480, NM(164), SITE(22214), nullptr, uint32_t(0)); });
(void)({ Value t34484 = c2_18573->v; ({ const Value t34483 = ({ const Value t34481[] = {({ const Value t34482[] = {q2_19276, get(L3_18630->v, NM(78), SITE(22215)), Value((0.5 * (1.0 - num(get(L3_18630->v, NM(263), SITE(22216))))))}; call(G.mixc2_1629, undefined, t34482, uint32_t(3)); })}; call(G.css2_1628, undefined, t34481, uint32_t(1)); }); set(t34484, NM(25), t34483, SITE(22217)); t34483; }); });
(void)({ const Value t34485[] = {Value(function(w2027, "", 0, {Value(reinterpret_cast<uint64_t>(c2_18573), 0)}, 2))}; call(G.plain_440, undefined, t34485, uint32_t(1)); });
if (truthy(yd_19275)) {
return undefined;
}
(void)({ const Value t34486 = c2_18573->v; invoke(t34486, NM(159), SITE(22218), nullptr, uint32_t(0)); });
{ double X_19282 = (std::ceil((a2_19270 / 3.0)) * 3.0);
for (; (X_19282 < b_19271); (void)(X_19282 = (X_19282 + 3.0))) {
{
(void)({ const Value t34488 = c2_18573->v; ({ const Value t34489[] = {f2216(Value(X_19282), Value(z0_19274), carX_18604, s2_18596, f3_18594, dz_18586), Value((f2217(({ const Value t34490 = world_18575; ({ const Value t34491[] = {Value(X_19282)}; invoke(t34490, NM(40), SITE(22219), t34491, uint32_t(1)); }); }), Value(z0_19274), yh_18606, H0_18603, f3_18594, dz_18586) + 1.5))}; invoke(t34488, NM(166), SITE(22220), t34489, uint32_t(2)); }); });
(void)({ const Value t34492 = c2_18573->v; ({ const Value t34493[] = {f2216(Value(X_19282), z1_19277, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t34494 = world_18575; ({ const Value t34495[] = {Value(X_19282)}; invoke(t34494, NM(40), SITE(22221), t34495, uint32_t(1)); }); }), z1_19277, yh_18606, H0_18603, f3_18594, dz_18586))}; invoke(t34492, NM(165), SITE(22222), t34493, uint32_t(2)); }); });
}
} }
for (Walk t34496(listed({Value(52.0), Value(45.0), Value(40.0)})); t34496.next();) { Value z_19283 = t34496.now();
{ double i_19284 = 0.0;
for (; (i_19284 <= n3_19273); (i_19284 = (i_19284 + 1.0))) {
{
Value X_19285 = element(XS_19272, i_19284);
(void)({ const Value t34498 = c2_18573->v; const Value t34499 = element(t34498, (truthy(i_19284) ? TX(102) : TX(103))); ({ const Value t34500[] = {f2216(X_19285, z_19283, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(({ const Value t34501 = world_18575; ({ const Value t34502[] = {X_19285}; invoke(t34501, NM(40), SITE(22223), t34502, uint32_t(1)); }); }), z_19283, yh_18606, H0_18603, f3_18594, dz_18586))}; call(t34499, t34498, t34500, uint32_t(2)); }); });
}
} }
}
(void)({ Value t34506 = c2_18573->v; ({ const Value t34505 = ({ const Value t34503[] = {G.BLACK7_1705, Value((0.13 * (1.0 - num(({ const Value t34504[] = {Value(((num(smear_18673->v) - 0.6) / 0.6))}; call(G.clamp4_222, undefined, t34504, uint32_t(1)); })))))}; call(G.css2_1628, undefined, t34503, uint32_t(2)); }); set(t34506, NM(158), t34505, SITE(22224)); t34505; }); });
(void)({ const double t34507 = 0.7; set(c2_18573->v, NM(162), Value(t34507), SITE(22225)); t34507; });
(void)({ const Value t34508 = c2_18573->v; invoke(t34508, NM(163), SITE(22226), nullptr, uint32_t(0)); });
(void)({ const Value t34509 = c2_18573->v; invoke(t34509, NM(159), SITE(22227), nullptr, uint32_t(0)); });
{ double i_19286 = 0.0;
for (; (i_19286 <= n3_19273); (i_19286 = (i_19286 + 1.0))) {
{
Value X_19287 = element(XS_19272, i_19286);
(void)({ const Value t34511 = c2_18573->v; const Value t34512 = element(t34511, (truthy(i_19286) ? TX(102) : TX(103))); ({ const Value t34513[] = {f2216(X_19287, z1_19277, carX_18604, s2_18596, f3_18594, dz_18586), Value(f2217(add(({ const Value t34514 = world_18575; ({ const Value t34515[] = {X_19287}; invoke(t34514, NM(40), SITE(22228), t34515, uint32_t(1)); }); }), Value(0.12)), z1_19277, yh_18606, H0_18603, f3_18594, dz_18586))}; call(t34512, t34511, t34513, uint32_t(2)); }); });
}
} }
(void)({ Value t34519 = c2_18573->v; ({ const Value t34518 = ({ const Value t34516[] = {({ const Value t34517[] = {line8_18668->v, get(L3_18630->v, NM(78), SITE(22229)), Value(0.3)}; call(G.mixc2_1629, undefined, t34517, uint32_t(3)); }), Value(0.8)}; call(G.css2_1628, undefined, t34516, uint32_t(2)); }); set(t34519, NM(158), t34518, SITE(22230)); t34518; }); });
(void)({ const double t34520 = 1.2; set(c2_18573->v, NM(162), Value(t34520), SITE(22231)); t34520; });
(void)({ const Value t34521 = c2_18573->v; invoke(t34521, NM(163), SITE(22232), nullptr, uint32_t(0)); });
return undefined;
}
// box_ 56684
Value f2070(Value x_19591, Value yy_19592, Value ww_19593, Value hh_19594, Box* c2_18573, Box* X_19569, double m3_19568, Box* y_19570) { 
return ({ const Value t35812 = c2_18573->v; ({ const Value t35813[] = {({ Value t35814 = X_19569->v; add(t35814, Value((num(x_19591) * m3_19568))); }), Value(({ Value t35815 = y_19570->v; (num(t35815) - (num(add(yy_19592, hh_19594)) * m3_19568)); })), Value((num(ww_19593) * m3_19568)), Value((num(hh_19594) * m3_19568))}; invoke(t35812, NM(214), SITE(23001), t35813, uint32_t(4)); }); });
}
Value w2070(const Call& c) { (void)c; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X_19569 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_19568 = num(c.fn->held_()[2]); Box* y_19570 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2070(c[0], c[1], c[2], c[3], c2_18573, X_19569, m3_19568, y_19570)); }
// function 58590
Value w2196(const Call& c) { (void)c;   const Value st4_18576 = c.fn->held_()[0]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_18829 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_18828 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_18817 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_18830 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine5_18833 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t37994 = st4_18576; ({ const Value t37995[] = {c2_18573->v, myX_18829->v, carY_18828->v, me_18817->v, pitch_18830->v, mine5_18833->v}; invoke(t37994, NM(930), SITE(24299), t37995, uint32_t(6)); }); });
}
// low9 58890
Value f2209(Value X_20669, Value A4_20654, Value B13_20655, Value world_18575) { Globals& G = *now_; 
return ({ const Value t38482[] = {Value(({ double t38485 = ({ double t38483 = (num(X_20669) - num(A4_20654)); Jmin(t38483, (num(B13_20655) - num(X_20669))); }); (t38485 + (1.6 * num(({ const Value t38484[] = {get(world_18575, NM(106), SITE(24565)), Value(745.0), Value((num(X_20669) * 0.9))}; call(G.noise_227, undefined, t38484, uint32_t(3)); })))); })), Value(0.4), Value(9.0)}; call(G.ease_225, undefined, t38482, uint32_t(3)); });
}
// course 58904
Value f2212(double u_20677, Value col_20678, double al_20679, double w2_20680, Box* c2_18573, Value XS_20667, Value world_18575, Value q2_20504, Value A4_20654, Value B13_20655, Box* PX_18609, double z_20521, Box* PY_18610, double m3_20522, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
(void)({ const Value t38492 = c2_18573->v; invoke(t38492, NM(159), SITE(24568), nullptr, uint32_t(0)); });
bool on13_20681 = false;
for (Walk t38493(XS_20667); t38493.next();) { Value X_20682 = t38493.now();
{
if ((f2210(X_20682, world_18575, q2_20504, A4_20654, B13_20655) > (u_20677 + 0.07))) {
{
(void)({ const Value t38494 = c2_18573->v; const Value t38495 = element(t38494, (on13_20681 ? TX(102) : TX(103))); ({ Arr* t38496 = array(1); spread(t38496, f2211(X_20682, Value(u_20677), PX_18609, z_20521, PY_18610, m3_20522, carX_18604, s2_18596, f3_18594, dz_18586, world_18575, yh_18606, H0_18603)); const Value t38496r = call(t38495, t38494, t38496->a, uint32_t(t38496->n)); keep(t38496); t38496r; }); });
(void)(on13_20681 = true);
}
} else {
(void)(on13_20681 = false);
}
}
}
(void)({ Value t38499 = c2_18573->v; ({ const Value t38498 = ({ const Value t38497[] = {col_20678, Value(al_20679)}; call(G.css2_1628, undefined, t38497, uint32_t(2)); }); set(t38499, NM(158), t38498, SITE(24569)); t38498; }); });
(void)({ const double t38500 = w2_20680; set(c2_18573->v, NM(162), Value(t38500), SITE(24570)); t38500; });
(void)({ const Value t38501 = c2_18573->v; invoke(t38501, NM(163), SITE(24571), nullptr, uint32_t(0)); });
return undefined;
}
// nearAt 55502
Value f2260(Value X_20870, Value world_18575) { Globals& G = *now_; 
return ({ const Value t38763[] = {({ const Value t38764 = world_18575; ({ const Value t38765[] = {X_20870}; invoke(t38764, NM(116), SITE(24708), t38765, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t38763, uint32_t(1)); });
}
// function 55841
Value w2297(const Call& c) { Globals& G = *now_; (void)c;   const Value z_20941 = c.fn->held_()[0]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20940 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_18575 = c.fn->held_()[3];  Value X_21029 = c[0]; 
return (less(z_20941, Value(80.0), 1) ? ({ const Value t38881 = land_18591->v; ({ const Value t38882[] = {X_21029, ({ Value t38883 = G.Z3_1696; element(t38883, add(n3_20940->v, Value(1.0))); })}; invoke(t38881, NM(53), SITE(24800), t38882, uint32_t(2)); }); }) : ({ const Value t38884[] = {({ const Value t38885 = land_18591->v; ({ const Value t38886[] = {X_21029, Value(53.0)}; invoke(t38885, NM(53), SITE(24801), t38886, uint32_t(2)); }); }), ({ const Value t38887 = world_18575; ({ const Value t38888[] = {X_21029}; invoke(t38887, NM(40), SITE(24802), t38888, uint32_t(1)); }); }), Value(0.5)}; call(G.mix3_223, undefined, t38884, uint32_t(3)); }));
}
// function 58138
Value w2316(const Call& c) { (void)c;   const Value X_21124 = c.fn->held_()[0];  Value i_21125 = c[0]; 
return Value(((equal(get(i_21125, NM(56), SITE(24822)), TX(52)) && less(X_21124, get(i_21125, NM(77), SITE(24823)), 1)) && less(X_21124, get(i_21125, NM(75), SITE(24824)), 0)));
}
// function 59092
Value w2342(const Call& c) { (void)c;   const Value c2_21229 = c.fn->held_()[0]; const Value x_21233 = c.fn->held_()[1]; const double a2_21238 = num(c.fn->held_()[2]); const Value b_21239 = c.fn->held_()[3]; const Value w_21235 = c.fn->held_()[4]; const double base10_21254 = num(c.fn->held_()[5]); Box* lo_21249 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double span7_21253 = num(c.fn->held_()[7]); const Value h4_21236 = c.fn->held_()[8]; const Value air_21251 = c.fn->held_()[9];  Value q2_21290 = c[0]; Value i_21291 = c[1]; 
return ({ const Value t39329 = c2_21229; const Value t39330 = element(t39329, (truthy(i_21291) ? TX(102) : TX(103))); ({ const Value t39331[] = {f2338(element(q2_21290, 0.0), x_21233, a2_21238, b_21239, w_21235), Value(f2339(element(q2_21290, 1.0), base10_21254, lo_21249, span7_21253, h4_21236, air_21251))}; call(t39330, t39329, t39331, uint32_t(2)); }); });
}
// ok2 62530
bool f2419(double X_21746, Value K_21709) { 
return less(({ const Value t40239 = get(K_21709, NM(119), SITE(25795)); ({ const Value t40240[] = {Value(X_21746), Value(function(w2420, "", 1, {}, 2))}; invoke(t40239, NM(302), SITE(25796), t40240, uint32_t(2)); }); }), Value(0.5), 1);
}
// sash 63653
Value f2447(double a2_21922, double b_21923, double w_21924, double h4_21925, double u_21926, Value P14_21900, Value K_21899, Value r_21901, bool all6_21911) { Globals& G = *now_; 
(void)({ const Value t40715 = P14_21900; ({ const Value t40716[] = {Value(a2_21922), Value(b_21923), Value(w_21924), Value(h4_21925), ({ const Value t40717[] = {K_21899, ({ const Value t40718[] = {Value(u_21926)}; call(r_21901, undefined, t40718, uint32_t(1)); })}; call(G.pane2_1891, undefined, t40717, uint32_t(2)); })}; invoke(t40715, NM(82), SITE(26045), t40716, uint32_t(5)); }); });
if (all6_21911) {
(void)({ const Value t40719 = P14_21900; ({ const Value t40720[] = {listed({listed({listed({Value((a2_21922 + (w_21924 / 2.0))), Value(b_21923)}), listed({Value((a2_21922 + (w_21924 / 2.0))), Value((b_21923 + h4_21925))})}), listed({listed({Value(a2_21922), Value((b_21923 + (h4_21925 * 0.5)))}), listed({Value((a2_21922 + w_21924)), Value((b_21923 + (h4_21925 * 0.5)))})})}), ({ const Value t40721 = K_21899; ({ const Value t40722[] = {G.BLACK8_1887, Value(0.3)}; invoke(t40721, NM(233), SITE(26046), t40722, uint32_t(2)); }); }), Value(0.6)}; invoke(t40719, NM(246), SITE(26047), t40720, uint32_t(3)); }); });
}
return undefined;
}
// function 64631
Value w2525(const Call& c) { (void)c;     Value __22470 = c[0]; Value e_22471 = c[1]; 
return listed({listed({Value((num(e_22471) * 1.05)), Value(3.1)}), listed({Value((num(e_22471) * 1.05)), Value(4.0)})});
}
// Q2 70834
Value f2621(Value a2_23129, Value K_23119, Value X_23120, Value z_23121) { Globals& G = *now_; 
return ({ const Value t43199[] = {K_23119, add(X_23120, a2_23129), z_23121}; call(G.spot_2155, undefined, t43199, uint32_t(3)); });
}
Value w2621(const Call& c) { (void)c; const Value K_23119 = c.fn->held_()[0]; const Value X_23120 = c.fn->held_()[1]; const Value z_23121 = c.fn->held_()[2]; return Value(f2621(c[0], K_23119, X_23120, z_23121)); }
// y 71754
Value f2648(double k_23283, Value V3_23280, double M7_23277) { 
return element(V3_23280, (k_23283 + (2.0 * M7_23277)));
}
// part 71807
Value f2651(double a2_23316, double b_23317, Value N8_23262, Value T_2_23300) { Globals& G = *now_; 
return (((b_23317 < 0.0) || less(Value(b_23317), N8_23262, 3)) ? Value(0.0) : ({ const Value t43709[] = {Value(({ double t43712 = (num(f2649(a2_23316, T_2_23300)) - 0.84); (t43712 / ({ const double t43711 = ({ Value t43710 = f2649(a2_23316, T_2_23300); (num(t43710) - num(f2649(b_23317, T_2_23300))); }); truthy(t43711) ? t43711 : 1.0; })); }))}; call(G.clamp4_222, undefined, t43709, uint32_t(1)); }));
}
// top2 76001
double f2826(Value X_24857, Value PY_24835, Value world_24833, double z_24839, double m3_24840) { Globals& G = *now_; 
return ({ Value t46986 = ({ const Value t46983[] = {({ const Value t46984 = world_24833; ({ const Value t46985[] = {X_24857}; invoke(t46984, NM(40), SITE(29771), t46985, uint32_t(1)); }); }), Value(z_24839)}; call(PY_24835, undefined, t46983, uint32_t(2)); }); (num(t46986) - (G.DECK_2334 * m3_24840)); });
}
// street3 77638
Value f2871(Value K_25258, double G16_25259, Value draw4_25260, double free4_25261, Value rooms2_25262) { Globals& G = *now_; 
const Value t47739 = K_25258; needObject(t47739); Value world_25263 = get(t47739, NM(119), SITE(30157)); Value right_25264 = get(t47739, NM(300), SITE(30158)); Value box10_25265 = get(t47739, NM(82), SITE(30159)); Value PX_25266 = get(t47739, NM(296), SITE(30160)); Value PY_25267 = get(t47739, NM(297), SITE(30161)); Value f3_25268 = get(t47739, NM(181), SITE(30162)); Value dz_25269 = get(t47739, NM(285), SITE(30163)); Value s2_25270 = get(t47739, NM(77), SITE(30164)); Value around_25271 = get(t47739, NM(197), SITE(30165)); Value clearOf_25272 = get(t47739, NM(305), SITE(30166)); Value c2_25273 = get(t47739, NM(128), SITE(30167)); double z_25274 = 60.0; double m3_25275 = (num(f3_25268) / num(add(Value(z_25274), dz_25269))); double a2_25276 = (std::floor(((num(s2_25270) - ((({ Value t47741 = ({ const Value t47740[] = {s2_25270, Value(z_25274)}; call(PX_25266, undefined, t47740, uint32_t(2)); }); (num(t47741) - num(get(box10_25265, NM(7), SITE(30168)))); }) + 60.0) / m3_25275)) / G16_25259)) - 1.0); double b_25277 = std::ceil((num(add(s2_25270, Value((((num(right_25264) - num(({ const Value t47742[] = {s2_25270, Value(z_25274)}; call(PX_25266, undefined, t47742, uint32_t(2)); }))) + 40.0) / m3_25275)))) / G16_25259)); Value mat5_25278 = ({ const Value t47743[] = {K_25258}; call(G.near6_2238, undefined, t47743, uint32_t(1)); }); Value ink_25279 = ({ const Value t47744 = K_25258; ({ const Value t47745[] = {get(K_25258, NM(48), SITE(30169)), Value(0.7)}; invoke(t47744, NM(233), SITE(30170), t47745, uint32_t(2)); }); });
(void)({ const double t47746 = 0.9; set(c2_25273, NM(162), Value(t47746), SITE(30171)); t47746; });
(void)({ const Value t47747 = ink_25279; set(c2_25273, NM(158), t47747, SITE(30172)); t47747; });
{ Box* i_25280 = box(Value(a2_25276));
for (bool t47748 = false;; t47748 = true) { if (t47748) { i_25280 = box(i_25280->v); (i_25280->v = Value((num(i_25280->v) + 1.0)));
 } if (!less(i_25280->v, Value(b_25277), 2)) break;
{
double X_25281 = (num(i_25280->v) * G16_25259); Value r_25282 = Value(function(w2872, "r", 1, {world_25263, Value(reinterpret_cast<uint64_t>(i_25280), 0)}, 2)); Value t_25283 = ({ const Value t47749[] = {K_25258, Value(X_25281), Value((X_25281 + G16_25259))}; call(G.homeAt_310, undefined, t47749, uint32_t(3)); });
if (truthy(({ const bool t47753 = ((!truthy(t_25283) || less(f2872(Value(0.0), world_25263, i_25280), Value(free4_25261), 1)) || !truthy(({ const Value t47750[] = {Value((X_25281 + (G16_25259 / 2.0))), Value(((G16_25259 / 2.0) + 18.0))}; call(clearOf_25272, undefined, t47750, uint32_t(2)); }))); t47753 ? Value(t47753) : ({ const Value t47751 = around_25271; ({ const Value t47752[] = {Value(function(w2873, "", 1, {Value(X_25281), Value(G16_25259), rooms2_25262}, 2))}; invoke(t47751, NM(55), SITE(30173), t47752, uint32_t(1)); }); }); }))) {
continue;
}
Value x_25284 = ({ const Value t47754[] = {Value(X_25281), Value(z_25274)}; call(PX_25266, undefined, t47754, uint32_t(2)); }); Value y_25285 = add(({ const Value t47755[] = {({ const Value t47756 = world_25263; ({ const Value t47757[] = {Value((X_25281 + (G16_25259 / 2.0)))}; invoke(t47756, NM(40), SITE(30174), t47757, uint32_t(1)); }); }), Value(z_25274)}; call(PY_25267, undefined, t47755, uint32_t(2)); }), Value(2.0));
(void)({ const Value t47758[] = {K_25258, ({ Value t47759 = get(draw4_25260, NM(64), SITE(30175)); add(t47759, i_25280->v); }), x_25284, y_25285, Value(m3_25275), listed({Value((-6.0)), Value(130.0), Value((G16_25259 + 8.0)), Value(2.0)}), Value(function(w2874, "", 2, {ink_25279, draw4_25260, r_25282, Value(reinterpret_cast<uint64_t>(i_25280), 0), Value(G16_25259), Value(X_25281)}, 2)), Value(function(w2875, "", 1, {x_25284, y_25285, Value(m3_25275), ink_25279}, 2))}; call(G.kept4_1684, undefined, t47758, uint32_t(8)); });
}
} }
return undefined;
}
// X 77659
Value w2877(const Call& c) { (void)c;   const Value P14_25292 = c.fn->held_()[0]; const Value w_25298 = c.fn->held_()[1];  Value a2_25302 = c[0]; 
return ({ const Value t47821 = P14_25292; ({ const Value t47822[] = {add(a2_25302, Value((num(w_25298) / 2.0)))}; invoke(t47821, NM(83), SITE(30196), t47822, uint32_t(1)); }); });
}
// tar2 83425
Value f2929(Value K_25804) { Globals& G = *now_; 
if (truthy(({ const bool t48761 = !truthy(({ const Value t48760[] = {K_25804, TX(52)}; call(G.either_2503, undefined, t48760, uint32_t(2)); })); t48761 ? Value(t48761) : get(K_25804, NM(124), SITE(30838)); }))) {
return undefined;
}
const Value t48762 = K_25804; needObject(t48762); Value world_25805 = get(t48762, NM(119), SITE(30839)); Value box10_25806 = get(t48762, NM(82), SITE(30840)); Value right_25807 = get(t48762, NM(300), SITE(30841)); Value PX_25808 = get(t48762, NM(296), SITE(30842)); Value f3_25809 = get(t48762, NM(181), SITE(30843)); Value dz_25810 = get(t48762, NM(285), SITE(30844)); Value s2_25811 = get(t48762, NM(77), SITE(30845)); Value z_25812 = add(get(K_25804, NM(1473), SITE(30846)), Value(3.6)); double m3_25813 = (num(f3_25809) / num(add(z_25812, dz_25810))); double G16_25814 = 7.4; double a2_25815 = (std::floor(((num(s2_25811) - (({ Value t48764 = ({ const Value t48763[] = {s2_25811, z_25812}; call(PX_25808, undefined, t48763, uint32_t(2)); }); (num(t48764) - num(get(box10_25806, NM(7), SITE(30847)))); }) / m3_25813)) / G16_25814)) - 1.0); double b_25816 = (std::ceil((num(add(s2_25811, Value(((num(right_25807) - num(({ const Value t48765[] = {s2_25811, z_25812}; call(PX_25808, undefined, t48765, uint32_t(2)); }))) / m3_25813)))) / G16_25814)) + 1.0);
{ Box* i_25817 = box(Value(a2_25815));
for (bool t48766 = false;; t48766 = true) { if (t48766) { i_25817 = box(i_25817->v); (i_25817->v = Value((num(i_25817->v) + 1.0)));
 } if (!less(i_25817->v, Value(b_25816), 2)) break;
{
double X_25818 = (num(i_25817->v) * G16_25814); Value t_25821 = ({ const Value t48767[] = {K_25804, Value(X_25818), Value((X_25818 + 9.0))}; call(G.homeAt_310, undefined, t48767, uint32_t(3)); });
if (((!truthy(t_25821) || !truthy(({ const Value t48768 = K_25804; ({ const Value t48769[] = {Value(X_25818), Value(20.0)}; invoke(t48768, NM(305), SITE(30848), t48769, uint32_t(2)); }); }))) || ({ Value t48772 = f2930(0.0, world_25805, i_25817); less(t48772, Value((equal(get(({ const Value t48770 = world_25805; ({ const Value t48771[] = {Value(X_25818), Value(12.0)}; invoke(t48770, NM(53), SITE(30849), t48771, uint32_t(2)); }); }), NM(376), SITE(30850)), TX(2055)) ? 0.5 : 0.22)), 1); }))) {
continue;
}
Value k_25822 = ({ Value t48773 = listed({Value(0.0), TX(205), TX(205), Value(1.0), TX(1959), TX(2056), Value(12.0), TX(1284), TX(2057), TX(2058)}); element(t48773, double(i32((f2931(1.0, i_25817, world_25805) * 10.0)) | i32(0.0))); });
(void)({ const Value t48774[] = {K_25804, made(SHAPE(434), {k_25822, Value(X_25818), Value((less(f2930(2.0, world_25805, i_25817), Value(0.85), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t48775 = G.COATS4_2484; element(t48775, double(i32((f2931(3.0, i_25817, world_25805) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), z_25812, Value(function(w2932, "", 1, {world_25805}, 2))}; call(G.park_2483, undefined, t48774, uint32_t(4)); });
}
} }
return undefined;
}
Value w2929(const Call& c) { (void)c;  return Value(f2929(c[0])); }
// ok2 83922
bool f2952(double X_26024, Value K_26002) { Globals& G = *now_; 
return less(({ const Value t49206[] = {K_26002, Value(X_26024), TX(2061)}; call(G.share4_2573, undefined, t49206, uint32_t(3)); }), Value(0.6), 1);
}
// side7 90223
Value f3187(Value X_27716, double d_27717, double u_27718, Value l_27711, Value h4_27708, Value world_27701) { Globals& G = *now_; 
(void)({ const Value t53437 = l_27711; ({ const Value t53438[] = {listed({X_27716, Value((num(f3186(X_27716, world_27701)) - 2.0))})}; invoke(t53437, NM(2), SITE(33553), t53438, uint32_t(1)); }); });
(void)({ const Value t53439 = l_27711; ({ const Value t53440[] = {listed({X_27716, add(f3186(X_27716, world_27701), Value(6.2))})}; invoke(t53439, NM(2), SITE(33554), t53440, uint32_t(1)); }); });
{ double e_27719 = 0.0;
for (; (e_27719 <= 12.0); (e_27719 = (e_27719 + 1.0))) {
{
double H6_27720 = (6.2 + (e_27719 * 2.4));
(void)({ const Value t53442 = l_27711; ({ const Value t53443[] = {listed({add(X_27716, Value((d_27717 * ({ double t53445 = ((0.4 + (H6_27720 * 0.16)) + (1.3 * num(({ const Value t53444[] = {get(h4_27708, NM(106), SITE(33555)), Value((7700.0 + u_27718)), Value((H6_27720 / 5.0))}; call(G.noise_227, undefined, t53444, uint32_t(3)); })))); (t53445 - (truthy(e_27719) ? 0.0 : 0.4)); })))), add(f3186(X_27716, world_27701), Value(H6_27720))})}; invoke(t53442, NM(2), SITE(33556), t53443, uint32_t(1)); }); });
}
} }
return undefined;
}
// G16 90263
Value f3192(double X_27745, Value world_27733) { 
return ({ const Value t53531 = world_27733; ({ const Value t53532[] = {Value(X_27745)}; invoke(t53531, NM(40), SITE(33603), t53532, uint32_t(1)); }); });
}
// function 90396
Value w3205(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_27829 = c.fn->held_()[0]; const double u_27830 = num(c.fn->held_()[1]);  Value v_27832 = c[0]; Value i_27833 = c[1]; 
return ({ const Value t53806[] = {v_27832, element(q2_27829, i_27833), Value(u_27830)}; call(G.mix3_223, undefined, t53806, uint32_t(3)); });
}
// function 91393
Value w3273(const Call& c) { Globals& G = *now_; (void)c;   Box* i_28370 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_28372 = c[0]; 
return ({ const Value t54731[] = {B12_28372, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_28370->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_2833, undefined, t54731, uint32_t(4)); });
}
// function 92713
Value w3324(const Call& c) { Globals& G = *now_; (void)c;   const Value K_28715 = c.fn->held_()[0];  Value v_28727 = c[0]; 
return ({ const Value t55645 = K_28715; ({ const Value t55646[] = {({ const Value t55647 = K_28715; ({ const Value t55648[] = {({ const Value t55649[] = {v_28727}; call(G.hx6_2907, undefined, t55649, uint32_t(1)); }), listed({Value(30.0), Value(24.0), Value(20.0)}), Value(0.25)}; invoke(t55647, NM(234), SITE(34922), t55648, uint32_t(3)); }); })}; invoke(t55645, NM(233), SITE(34923), t55646, uint32_t(1)); }); });
}
// rock 93341
Value f3358(Value K_29002, Value x_29003, double y_29004, double R3_29005, Value sd_29006, double a2_29007, Value col_29008, Value ink_29009) { Globals& G = *now_; 
const Value t56168 = K_29002; needObject(t56168); Value c2_29010 = get(t56168, NM(128), SITE(35286)); Value css12_29011 = get(t56168, NM(233), SITE(35287)); Value mixc16_29012 = get(t56168, NM(234), SITE(35288)); Value L3_29013 = get(t56168, NM(171), SITE(35289)); Value l_29014 = ({ const Value t56169[] = {sd_29006, Value(9.0), Value(1.0)}; call(G.pts_2921, undefined, t56169, uint32_t(3)); }); double C5_29015 = std::cos(a2_29007); double S37_29016 = std::sin(a2_29007); Value q2_29017 = ({ const Value t56170 = l_29014; ({ const Value t56171[] = {Value(function(w3359, "", 1, {x_29003, Value(C5_29015), Value(S37_29016), Value(R3_29005), Value(y_29004)}, 2))}; invoke(t56170, NM(16), SITE(35290), t56171, uint32_t(1)); }); });
(void)({ const Value t56172 = c2_29010; invoke(t56172, NM(159), SITE(35291), nullptr, uint32_t(0)); });
(void)({ const Value t56173 = q2_29017; ({ const Value t56174[] = {Value(function(w3360, "", 2, {c2_29010}, 2))}; invoke(t56173, NM(21), SITE(35292), t56174, uint32_t(1)); }); });
(void)({ const Value t56175 = c2_29010; invoke(t56175, NM(164), SITE(35293), nullptr, uint32_t(0)); });
(void)({ const Value t56177 = ({ const Value t56176[] = {col_29008}; call(css12_29011, undefined, t56176, uint32_t(1)); }); set(c2_29010, NM(25), t56177, SITE(35294)); t56177; });
(void)({ const Value t56178 = c2_29010; invoke(t56178, NM(161), SITE(35295), nullptr, uint32_t(0)); });
if ((R3_29005 > 3.0)) {
{
(void)({ const Value t56179 = c2_29010; invoke(t56179, NM(31), SITE(35296), nullptr, uint32_t(0)); });
(void)({ const Value t56180 = c2_29010; invoke(t56180, NM(290), SITE(35297), nullptr, uint32_t(0)); });
Value s2_29022 = ({ const Value t56181 = get(L3_29013, NM(84), SITE(35298)); truthy(t56181) ? t56181 : Value(0.5); });
(void)({ const Value t56182 = c2_29010; invoke(t56182, NM(159), SITE(35299), nullptr, uint32_t(0)); });
(void)({ const Value t56183 = c2_29010; ({ const Value t56184[] = {Value((num(x_29003) - ((num(s2_29022) * R3_29005) * 0.9))), Value((y_29004 + (R3_29005 * 0.55))), Value((R3_29005 * 1.05)), Value((R3_29005 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU52_2888)}; invoke(t56183, NM(160), SITE(35300), t56184, uint32_t(7)); }); });
(void)({ const Value t56187 = ({ const Value t56185[] = {({ const Value t56186[] = {col_29008, G.BLACK19_2891, Value(0.6)}; call(mixc16_29012, undefined, t56186, uint32_t(3)); }), Value(0.62)}; call(css12_29011, undefined, t56185, uint32_t(2)); }); set(c2_29010, NM(25), t56187, SITE(35301)); t56187; });
(void)({ const Value t56188 = c2_29010; invoke(t56188, NM(161), SITE(35302), nullptr, uint32_t(0)); });
if ((R3_29005 > 9.0)) {
{
(void)({ const Value t56191 = ({ const Value t56189[] = {({ const Value t56190[] = {col_29008, G.BLACK19_2891, Value(0.5)}; call(mixc16_29012, undefined, t56190, uint32_t(3)); }), Value(0.6)}; call(css12_29011, undefined, t56189, uint32_t(2)); }); set(c2_29010, NM(158), t56191, SITE(35303)); t56191; });
(void)({ const double t56192 = 0.8; set(c2_29010, NM(162), Value(t56192), SITE(35304)); t56192; });
{ double e_29023 = 0.0;
for (; (e_29023 < 4.0); (e_29023 = (e_29023 + 1.0))) {
{
double u_29024 = ((num(({ const Value t56194[] = {sd_29006, Value(e_29023), Value(5.0)}; call(G.hash_226, undefined, t56194, uint32_t(3)); })) - 0.5) * 1.1); double v_29025 = ((num(({ const Value t56195[] = {sd_29006, Value(e_29023), Value(6.0)}; call(G.hash_226, undefined, t56195, uint32_t(3)); })) - 0.5) * 1.1); double r_29026 = ((0.08 + (0.12 * num(({ const Value t56196[] = {sd_29006, Value(e_29023), Value(7.0)}; call(G.hash_226, undefined, t56196, uint32_t(3)); })))) * R3_29005);
(void)({ const Value t56197 = c2_29010; invoke(t56197, NM(159), SITE(35305), nullptr, uint32_t(0)); });
(void)({ const Value t56198 = c2_29010; ({ const Value t56199[] = {add(x_29003, Value((((u_29024 * C5_29015) - (v_29025 * S37_29016)) * R3_29005))), Value((y_29004 + (((u_29024 * S37_29016) + (v_29025 * C5_29015)) * R3_29005))), Value(r_29026), Value((r_29026 * 0.8)), Value(a2_29007), Value(0.0), Value(G.TAU52_2888)}; invoke(t56198, NM(160), SITE(35306), t56199, uint32_t(7)); }); });
(void)({ const Value t56200 = c2_29010; invoke(t56200, NM(163), SITE(35307), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t56201 = c2_29010; invoke(t56201, NM(38), SITE(35308), nullptr, uint32_t(0)); });
(void)({ const Value t56202 = c2_29010; invoke(t56202, NM(159), SITE(35309), nullptr, uint32_t(0)); });
(void)({ const Value t56203 = q2_29017; ({ const Value t56204[] = {Value(function(w3361, "", 2, {c2_29010}, 2))}; invoke(t56203, NM(21), SITE(35310), t56204, uint32_t(1)); }); });
(void)({ const Value t56205 = c2_29010; invoke(t56205, NM(164), SITE(35311), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56206 = ink_29009; set(c2_29010, NM(158), t56206, SITE(35312)); t56206; });
(void)({ const double t56207 = 0.8; set(c2_29010, NM(162), Value(t56207), SITE(35313)); t56207; });
(void)({ const Value t56208 = c2_29010; invoke(t56208, NM(163), SITE(35314), nullptr, uint32_t(0)); });
return undefined;
}
// function 93368
Value w3361(const Call& c) { (void)c;   const Value c2_29010 = c.fn->held_()[0];  Value p_29027 = c[0]; Value e_29028 = c[1]; 
return ({ const Value t56215 = c2_29010; const Value t56216 = element(t56215, (truthy(e_29028) ? TX(102) : TX(103))); ({ const Value t56217[] = {element(p_29027, 0.0), element(p_29027, 1.0)}; call(t56216, t56215, t56217, uint32_t(2)); }); });
}
// house5 93568
Value f3367(Value K_29056, Value P14_29057, Value r_29058, Value mat5_29059, double i_29060, double G16_29061, Value name_29062) { Globals& G = *now_; 
const Value t56251 = K_29056; needObject(t56251); Value L3_29063 = get(t56251, NM(171), SITE(35344)); Value c2_29064 = get(t56251, NM(128), SITE(35345)); Value kind3_29066 = (truthy(double(i32(i_29060) & i32(1.0))) ? ({ const Value t56254 = ({ const Value t56252 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t56253[] = {Value(function(w3369, "", 1, {Value(i_29060), K_29056}, 2))}; invoke(t56252, NM(16), SITE(35346), t56253, uint32_t(1)); }); }); ({ const Value t56255[] = {Value(function(w3370, "", 1, {Value(i_29060), K_29056}, 2))}; invoke(t56254, NM(355), SITE(35347), t56255, uint32_t(1)); }); }) : Value(f3368(i_29060, K_29056))); Value wall4_29067 = ({ const Value t56256[] = {({ Value t56258 = G.HULL4_2897; element(t56258, double(i32((num(({ const Value t56257[] = {Value(2.0)}; call(r_29058, undefined, t56257, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_29059, undefined, t56256, uint32_t(1)); }); Value dark5_29068 = ({ const Value t56259[] = {listed({Value(92.0), Value(96.0), Value(104.0)})}; call(mat5_29059, undefined, t56259, uint32_t(1)); }); Value col_29069 = ({ Value t56261 = listed({G.CYAN2_2892, G.AMBER3_2894, G.ROSE3_2895, G.MINT2_2896, G.VIOLET2_2893}); element(t56261, double(i32((num(({ const Value t56260[] = {Value(3.0)}; call(r_29058, undefined, t56260, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); Value warm15_29070 = ({ const Value t56262 = K_29056; ({ const Value t56263[] = {({ const Value t56264 = K_29056; ({ const Value t56265[] = {({ const Value t56266 = mat5_29059; ({ const Value t56267[] = {listed({Value(84.0), Value(96.0), Value(106.0)})}; invoke(t56266, NM(1631), SITE(35348), t56267, uint32_t(1)); }); }), G.WARM21_2889, Value((0.82 * num(({ const Value t56268 = L3_29063; ({ const Value t56269[] = {({ const Value t56270[] = {Value(4.0)}; call(r_29058, undefined, t56270, uint32_t(1)); }), Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t56268, NM(101), SITE(35349), t56269, uint32_t(4)); }); }))))}; invoke(t56264, NM(234), SITE(35350), t56265, uint32_t(3)); }); })}; invoke(t56262, NM(233), SITE(35351), t56263, uint32_t(1)); }); });

if (equal(kind3_29066, Value(0.0))) {
{
(void)f3349(K_29056, P14_29057, Value(9.0), Value(8.4), made(SHAPE(518), {mat5_29059, Value(i_29060), Value(0.9), listed({Value(180.0), Value(240.0), Value(200.0)})}));
(void)f3373(9.0, MISSING, P14_29057, dark5_29068, warm15_29070, L3_29063, K_29056);
(void)f3371(9.0, 8.6, 1.1, MISSING, P14_29057, name_29062, mat5_29059, K_29056, col_29069, L3_29063, r_29058);
}
} else {
if (equal(kind3_29066, Value(1.0))) {
{
for (Walk t56271(({ Arr* t56273 = array(3); t56273->push(listed({Value(0.0), Value(0.0), Value(18.0)})); t56273->push(listed({Value(2.0), Value(4.6), Value(14.0)})); spread(t56273, (less(({ const Value t56274[] = {Value(6.0)}; call(r_29058, undefined, t56274, uint32_t(1)); }), Value(0.6), 0) ? listed({listed({Value(4.0), Value(9.2), Value(9.0)})}) : Value(array()))); Value{t56273}; })); t56271.next();) { const Value t56272 = listOf(t56271.now()); Value x_29083 = element(t56272, 0.0); Value y_29084 = element(t56272, 1.0); Value w_29085 = element(t56272, 2.0);
{
(void)({ const Value t56275 = P14_29057; ({ const Value t56276[] = {listed({listed({add(x_29083, Value(1.0)), y_29084}), listed({x_29083, add(y_29084, Value(0.4)), x_29083, add(y_29084, Value(2.2))}), listed({x_29083, add(y_29084, Value(4.2)), add(x_29083, Value(1.2)), add(y_29084, Value(4.4))}), listed({Value((num(add(x_29083, w_29085)) - 1.2)), add(y_29084, Value(4.4))}), listed({add(x_29083, w_29085), add(y_29084, Value(4.2)), add(x_29083, w_29085), add(y_29084, Value(2.2))}), listed({add(x_29083, w_29085), add(y_29084, Value(0.4)), Value((num(add(x_29083, w_29085)) - 1.0)), y_29084})}), wall4_29067}; invoke(t56275, NM(481), SITE(35352), t56276, uint32_t(2)); }); });
(void)({ const Value t56277 = P14_29057; ({ const Value t56278[] = {listed({listed({listed({add(x_29083, Value((num(w_29085) * 0.3))), add(y_29084, Value(0.1))}), listed({add(x_29083, Value((num(w_29085) * 0.3))), add(y_29084, Value(4.3))})}), listed({listed({add(x_29083, Value((num(w_29085) * 0.7))), add(y_29084, Value(0.1))}), listed({add(x_29083, Value((num(w_29085) * 0.7))), add(y_29084, Value(4.3))})})}), null, Value(0.7)}; invoke(t56277, NM(246), SITE(35353), t56278, uint32_t(3)); }); });
{ double e_29086 = 0.0;
for (; ({ double t56280 = e_29086; (t56280 < std::floor((num(w_29085) / 3.4))); }); (e_29086 = (e_29086 + 1.0))) {
if (truthy(({ const Value t56282 = y_29084; truthy(t56282) ? t56282 : Value((std::fabs((num(({ Value t56281 = add(x_29083, Value(2.0)); add(t56281, Value((e_29086 * 3.4))); })) - 9.0)) > 2.0)); }))) {
(void)({ const Value t56283 = P14_29057; ({ const Value t56284[] = {({ Value t56285 = add(x_29083, Value(2.0)); add(t56285, Value((e_29086 * 3.4))); }), add(y_29084, Value(2.5)), Value(0.85), ({ const Value t56286[] = {K_29056, ({ const Value t56287[] = {Value(i_29060), Value(e_29086), Value(double(i32(num(y_29084)) | i32(0.0)))}; call(G.hash_226, undefined, t56287, uint32_t(3)); })}; call(G.pane3_2240, undefined, t56286, uint32_t(2)); }), Value(true)}; invoke(t56283, NM(231), SITE(35354), t56284, uint32_t(5)); }); });
}
} }
}
}
(void)f3373(9.0, MISSING, P14_29057, dark5_29068, warm15_29070, L3_29063, K_29056);
(void)f3371(9.0, (less(({ const Value t56288[] = {Value(6.0)}; call(r_29058, undefined, t56288, uint32_t(1)); }), Value(0.6), 0) ? 14.2 : 9.6), MISSING, MISSING, P14_29057, name_29062, mat5_29059, K_29056, col_29069, L3_29063, r_29058);
}
} else {
if (equal(kind3_29066, Value(2.0))) {
{
(void)({ const Value t56289 = P14_29057; ({ const Value t56290[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(9.4), Value(9.0), Value(9.6)}), listed({Value(18.0), Value(9.4), Value(18.0), Value(0.0)})}), wall4_29067}; invoke(t56289, NM(481), SITE(35355), t56290, uint32_t(2)); }); });
for (Walk t56291(listed({Value(0.82), Value(0.64)})); t56291.next();) { Value u_29087 = t56291.now();
(void)({ const Value t56292 = P14_29057; ({ const Value t56293[] = {listed({({ const Value t56294 = global(NM(154), SITE(35356)); ({ const Value t56295[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w3374, "", 2, {u_29087}, 2))}; invoke(t56294, NM(100), SITE(35357), t56295, uint32_t(2)); }); })}), null, Value(0.7)}; invoke(t56292, NM(246), SITE(35358), t56293, uint32_t(3)); }); });
}
(void)({ const Value t56296 = P14_29057; ({ const Value t56297[] = {listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.6), Value(5.8), Value(9.0), Value(6.0)}), listed({Value(14.4), Value(5.8), Value(14.6), Value(0.0)})}), warm15_29070}; invoke(t56296, NM(481), SITE(35359), t56297, uint32_t(2)); }); });
(void)({ const Value t56298 = P14_29057; ({ const Value t56299[] = {listed({listed({listed({Value(6.2), Value(0.0)}), listed({Value(6.2), Value(5.2)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(6.0)})}), listed({listed({Value(11.8), Value(0.0)}), listed({Value(11.8), Value(5.2)})})}), null, Value(0.8)}; invoke(t56298, NM(246), SITE(35360), t56299, uint32_t(3)); }); });
if (less(({ const Value t56300[] = {Value(7.0)}; call(r_29058, undefined, t56300, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t56301 = P14_29057; ({ const Value t56302[] = {listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(3.2)}), listed({Value(7.8), Value(4.4), Value(9.0), Value(4.6)}), listed({Value(10.2), Value(4.4), Value(10.6), Value(3.2)}), listed({Value(10.6), Value(0.0)})}), ({ const Value t56303[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_29059, undefined, t56303, uint32_t(1)); })}; invoke(t56301, NM(481), SITE(35361), t56302, uint32_t(2)); }); });
}
}
(void)f3371(9.0, 7.3, 1.05, 0.0, P14_29057, name_29062, mat5_29059, K_29056, col_29069, L3_29063, r_29058);
}
} else {
if (equal(kind3_29066, Value(3.0))) {
{
double h4_29091 = (8.0 + (5.0 * num(({ const Value t56304[] = {Value(8.0)}; call(r_29058, undefined, t56304, uint32_t(1)); }))));
(void)({ const Value t56305 = P14_29057; ({ const Value t56306[] = {listed({listed({Value(0.4), Value(0.0)}), listed({Value(1.4), Value((h4_29091 * 0.6))}), listed({Value(1.6), Value(h4_29091), Value(5.0), Value(h4_29091)}), listed({Value(11.0), Value((h4_29091 * 1.04))}), listed({Value(16.6), Value(h4_29091), Value(16.8), Value((h4_29091 * 0.6))}), listed({Value(17.8), Value(0.0)})}), wall4_29067}; invoke(t56305, NM(481), SITE(35362), t56306, uint32_t(2)); }); });
(void)({ const Value t56307 = c2_29064; const Value t56309 = get(t56307, NM(45), SITE(35363)); const double t56310 = (num(t56309) * 0.45); set(t56307, NM(45), Value(t56310), SITE(35364)); t56310; });
(void)({ const Value t56311 = P14_29057; ({ const Value t56312[] = {({ const Value t56313 = global(NM(154), SITE(35365)); ({ const Value t56314[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w3375, "", 2, {Value(h4_29091)}, 2))}; invoke(t56313, NM(100), SITE(35366), t56314, uint32_t(2)); }); }), null, Value(0.7)}; invoke(t56311, NM(246), SITE(35367), t56312, uint32_t(3)); }); });
(void)({ const Value t56315 = c2_29064; const Value t56317 = get(t56315, NM(45), SITE(35368)); const double t56318 = (num(t56317) / 0.45); set(t56315, NM(45), Value(t56318), SITE(35369)); t56318; });
{ double y_29094 = 4.0;
for (; (y_29094 < (h4_29091 - 2.0)); (void)(y_29094 = (y_29094 + 3.4))) {
{ double e_29095 = 0.0;
for (; (e_29095 < 4.0); (e_29095 = (e_29095 + 1.0))) {
(void)({ const Value t56321 = P14_29057; ({ const Value t56322[] = {listed({listed({Value((3.4 + (e_29095 * 3.4))), Value(y_29094)}), listed({Value((3.4 + (e_29095 * 3.4))), Value((y_29094 + 1.7)), Value((4.2 + (e_29095 * 3.4))), Value((y_29094 + 1.7))}), listed({Value((5.0 + (e_29095 * 3.4))), Value((y_29094 + 1.7)), Value((5.0 + (e_29095 * 3.4))), Value(y_29094)})}), ({ const Value t56323[] = {K_29056, ({ const Value t56324[] = {Value(i_29060), Value(e_29095), Value(double(i32(y_29094) | i32(0.0)))}; call(G.hash_226, undefined, t56324, uint32_t(3)); })}; call(G.pane3_2240, undefined, t56323, uint32_t(2)); })}; invoke(t56321, NM(481), SITE(35370), t56322, uint32_t(2)); }); });
} }
} }
(void)f3373(9.0, MISSING, P14_29057, dark5_29068, warm15_29070, L3_29063, K_29056);
(void)f3371(9.0, (h4_29091 + 0.8), MISSING, MISSING, P14_29057, name_29062, mat5_29059, K_29056, col_29069, L3_29063, r_29058);
}
} else {
{
double tall2_29096 = (2.0 + double(i32((num(({ const Value t56325[] = {Value(9.0)}; call(r_29058, undefined, t56325, uint32_t(1)); })) * 2.0)) | i32(0.0)));
(void)f3371(9.0, (1.55 + (tall2_29096 * 4.0)), 1.1, 0.7, P14_29057, name_29062, mat5_29059, K_29056, col_29069, L3_29063, r_29058);
{ double e_29097 = 0.0;
for (; (e_29097 < 3.0); (e_29097 = (e_29097 + 1.0))) {
{ double y_29098 = 0.0;
for (; (y_29098 < tall2_29096); (y_29098 = (y_29098 + 1.0))) {
{
(void)({ const Value t56328 = P14_29057; ({ const Value t56329[] = {Value((0.6 + (e_29097 * 5.8))), Value((1.2 + (y_29098 * 4.0))), Value(5.2), Value(3.7), (truthy(({ double t56331 = double(i32(y_29098) & i32(1.0)); double(i32(t56331) ^ i32(double(i32(e_29097) & i32(1.0)))); })) ? wall4_29067 : ({ const Value t56330[] = {listed({Value(186.0), Value(190.0), Value(194.0)})}; call(mat5_29059, undefined, t56330, uint32_t(1)); }))}; invoke(t56328, NM(82), SITE(35371), t56329, uint32_t(5)); }); });
if (truthy(({ const bool t56332 = !(e_29097 == 1.0); t56332 ? Value(t56332) : Value(y_29098); }))) {
(void)({ const Value t56333 = P14_29057; ({ const Value t56334[] = {Value((1.6 + (e_29097 * 5.8))), Value((2.2 + (y_29098 * 4.0))), Value(3.2), Value(1.6), ({ const Value t56335[] = {K_29056, ({ const Value t56336[] = {Value(i_29060), Value(e_29097), Value(y_29098)}; call(G.hash_226, undefined, t56336, uint32_t(3)); })}; call(G.pane3_2240, undefined, t56335, uint32_t(2)); })}; invoke(t56333, NM(82), SITE(35372), t56334, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t56337 = P14_29057; ({ const Value t56338[] = {listed({listed({listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.2)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(1.2)})}), listed({listed({Value(12.0), Value(0.0)}), listed({Value(12.0), Value(1.2)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(17.0), Value(1.2)})})}), null, Value(1.6)}; invoke(t56337, NM(246), SITE(35373), t56338, uint32_t(3)); }); });
(void)({ const Value t56339 = P14_29057; ({ const Value t56340[] = {listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.5), Value(0.4)}), listed({Value(7.5), Value(0.8)}), listed({Value(7.9), Value(0.8)}), listed({Value(7.9), Value(1.25)}), listed({Value(10.1), Value(1.25)}), listed({Value(10.1), Value(0.8)}), listed({Value(10.5), Value(0.8)}), listed({Value(10.5), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), ({ const Value t56341[] = {listed({Value(150.0), Value(154.0), Value(160.0)})}; call(mat5_29059, undefined, t56341, uint32_t(1)); })}; invoke(t56339, NM(245), SITE(35374), t56340, uint32_t(2)); }); });
(void)f3373(9.0, 1.25, P14_29057, dark5_29068, warm15_29070, L3_29063, K_29056);
(void)f3353(K_29056, P14_29057, 15.0, Value(14.0), Value(1.7), Value(0.8), ({ const Value t56342[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_29059, undefined, t56342, uint32_t(1)); }), dark5_29068);
}
}
}
}
}
return undefined;
}
// woods3 94663
Value f3400(Value K_29318, Value n3_29319, Value z_29320, Value i0_29321, Value N8_29322, Value x02_29323, Value dx_29324, Value SP_29325, Value Y_29326) { Globals& G = *now_; 
const Value t56808 = K_29318; needObject(t56808); Value c2_29327 = get(t56808, NM(128), SITE(35662)); Value L3_29328 = get(t56808, NM(171), SITE(35663)); Value css12_29329 = get(t56808, NM(233), SITE(35664)); Value mixc16_29330 = get(t56808, NM(234), SITE(35665)); Value world_29331 = get(t56808, NM(119), SITE(35666)); Value land_29332 = get(t56808, NM(78), SITE(35667)); Value PY_29333 = get(t56808, NM(297), SITE(35668)); Value tone3_29334 = get(t56808, NM(284), SITE(35669)); Value G16_29335 = element(G.CROWN_3012, z_29320); double m3_29336 = ({ Value t56809 = get(K_29318, NM(181), SITE(35670)); (num(t56809) / num(add(z_29320, get(K_29318, NM(285), SITE(35671))))); }); Value sd_29337 = get(world_29331, NM(106), SITE(35672)); Value R3_29338 = element(get(land_29332, NM(611), SITE(35673)), n3_29319); double a2_29339 = (std::floor(((num(i0_29321) * num(dx_29324)) / num(G16_29335))) - 13.0); double b_29340 = (std::ceil(((num(add(i0_29321, N8_29322)) * num(dx_29324)) / num(G16_29335))) + 13.0); Value W_2_29341 = construct(global(NM(396), SITE(35674)), nullptr, uint32_t(0)); Value fall3_29344 = ({ const Value t56810[] = {K_29318}; call(G.seasonHue_3013, undefined, t56810, uint32_t(1)); }); Value top2_29345 = Value(array()); Value kind3_29346 = Value(array()); Value all6_29347 = Value(array()); Value TH2_29348 = Value(array()); Value low9_29349 = (truthy(({ const Value t56814 = get(({ Value t56812 = get(K_29318, NM(372), SITE(35675)); element(t56812, get(K_29318, NM(373), SITE(35676))); }), NM(459), SITE(35677)); truthy(t56814) ? t56814 : get(({ Value t56813 = get(K_29318, NM(372), SITE(35678)); element(t56813, get(K_29318, NM(375), SITE(35679))); }), NM(459), SITE(35680)); })) ? ({ const Value t56811[] = {Value(0.6), z_29320}; call(PY_29333, undefined, t56811, uint32_t(2)); }) : Value(1000000000.0)); Value B12_29350 = get(get(world_29331, NM(78), SITE(35681)), NM(976), SITE(35682)); Value room8_29351 = ({ const Value t56819 = ({ const Value t56817 = ({ const Value t56815 = get(K_29318, NM(197), SITE(35683)); ({ const Value t56816[] = {Value(function(w3405, "", 1, {z_29320, world_29331}, 2))}; invoke(t56815, NM(52), SITE(35684), t56816, uint32_t(1)); }); }); ({ const Value t56818[] = {Value(function(w3406, "", 1, {B12_29350, z_29320}, 2))}; invoke(t56817, NM(16), SITE(35685), t56818, uint32_t(1)); }); }); ({ const Value t56820[] = {({ const Value t56823 = ({ const Value t56821 = get(K_29318, NM(197), SITE(35686)); ({ const Value t56822[] = {Value(function(w3407, "", 1, {}, 2))}; invoke(t56821, NM(52), SITE(35687), t56822, uint32_t(1)); }); }); ({ const Value t56824[] = {Value(function(w3408, "", 1, {z_29320}, 2))}; invoke(t56823, NM(16), SITE(35688), t56824, uint32_t(1)); }); })}; invoke(t56819, NM(386), SITE(35689), t56820, uint32_t(1)); }); });
bool any2_29352 = false; double left_29353 = 16.0;
{ double i_29375 = a2_29339;
for (; (i_29375 <= b_29340); (i_29375 = (i_29375 + 1.0))) {
{
double X_29376 = (i_29375 * num(G16_29335)); Value H6_29377 = f3403(((X_29376 / num(dx_29324)) - num(i0_29321)), R3_29338, land_29332, n3_29319, K_29318, i0_29321); double k0_29378 = std::floor((X_29376 / 160.0)); double up6_29379 = (num(H6_29377) - num(({ const Value t56826 = world_29331; ({ const Value t56827[] = {Value(X_29376)}; invoke(t56826, NM(40), SITE(35690), t56827, uint32_t(1)); }); }))); Value D9_29380 = f3399(world_29331, n3_29319, i_29375, X_29376); Value g_29381 = get(D9_29380, NM(236), SITE(35691)); Value p_29382 = ({ const Value t56828[] = {f3401(k0_29378, W_2_29341, world_29331), f3401((k0_29378 + 1.0), W_2_29341, world_29331), Value(((X_29376 / 160.0) - k0_29378))}; call(G.mix3_223, undefined, t56828, uint32_t(3)); });
(void)({ double t56833 = (i_29375 - a2_29339); ({ const double t56832 = (less(p_29382, Value(0.05), 0) ? 0.0 : ({ Value t56831 = ({ const Value t56829[] = {Value((up6_29379 + (7.0 * num(g_29381)))), Value(3.5), Value(9.0)}; call(G.ease_225, undefined, t56829, uint32_t(3)); }); (num(t56831) * num(({ const Value t56830[] = {add(p_29382, Value((num(g_29381) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_225, undefined, t56830, uint32_t(3)); }))); })); put(top2_29345, Value(t56833), Value(t56832)); t56832; }); });
for (Walk t56834(room8_29351); t56834.next();) { const Value t56835 = listOf(t56834.now()); Value S37_29383 = element(t56835, 0.0); Value W8_29384 = element(t56835, 1.0);
{
double e_29385 = (std::fabs((X_29376 - num(S37_29383))) - num(W8_29384));
if ((e_29385 < 14.0)) {
(void)({ const Value t56836 = top2_29345; const Value t56837 = Value((i_29375 - a2_29339)); const Value t56838 = element(t56836, t56837); const double t56839 = (num(t56838) * num(({ const Value t56840[] = {Value((e_29385 / 14.0))}; call(G.clamp4_222, undefined, t56840, uint32_t(1)); }))); put(t56836, t56837, Value(t56839)); t56839; });
}
}
}
(void)({ double t56842 = (i_29375 - a2_29339); ({ const Value t56841 = get(D9_29380, NM(56), SITE(35692)); put(kind3_29346, Value(t56842), t56841); t56841; }); });
(void)({ const Value t56843 = D9_29380; put(all6_29347, Value((i_29375 - a2_29339)), t56843); t56843; });
if (less(element(top2_29345, (i_29375 - a2_29339)), Value(0.1), 1)) {
(void)(any2_29352 = true);
}
}
} }
if (!any2_29352) {
return undefined;
}
Value z2_29354 = element(made(SHAPE(522), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_29320); double dx2_29355 = ({ double t56844 = (5.0 * num(z2_29354)); (t56844 / num(get(K_29318, NM(181), SITE(35693)))); }); Value n22_29356 = add(n3_29319, Value(1.0)); Value R22_29357 = element(get(land_29332, NM(611), SITE(35694)), n22_29356); Value p0_29358 = ({ const Value t56845 = K_29318; ({ const Value t56846[] = {get(K_29318, NM(77), SITE(35695)), z2_29354}; invoke(t56845, NM(296), SITE(35696), t56846, uint32_t(2)); }); }); double bands_29361 = (less(z_29320, Value(1000.0), 1) ? 6.0 : (less(z_29320, Value(200.0), 1) ? 11.0 : 7.0)); Value base10_29362 = listed({({ const Value t56847[] = {z_29320, ({ const Value t56848 = K_29318; ({ const Value t56849[] = {({ const Value t56850 = L3_29328; ({ const Value t56851[] = {listed({Value(58.0), Value(73.0), Value(46.0)})}; invoke(t56850, NM(267), SITE(35697), t56851, uint32_t(1)); }); }), Value(0.8)}; invoke(t56848, NM(281), SITE(35698), t56849, uint32_t(2)); }); })}; call(tone3_29334, undefined, t56847, uint32_t(2)); }), ({ const Value t56852[] = {z_29320, ({ const Value t56853 = K_29318; ({ const Value t56854[] = {({ const Value t56855 = L3_29328; ({ const Value t56856[] = {listed({Value(68.0), Value(84.0), Value(54.0)})}; invoke(t56855, NM(267), SITE(35699), t56856, uint32_t(1)); }); }), Value(0.8)}; invoke(t56853, NM(281), SITE(35700), t56854, uint32_t(2)); }); })}; call(tone3_29334, undefined, t56852, uint32_t(2)); }), ({ const Value t56857[] = {z_29320, ({ const Value t56858 = K_29318; ({ const Value t56859[] = {({ const Value t56860 = L3_29328; ({ const Value t56861[] = {element(fall3_29344, 0.0)}; invoke(t56860, NM(267), SITE(35701), t56861, uint32_t(1)); }); }), Value(0.9)}; invoke(t56858, NM(281), SITE(35702), t56859, uint32_t(2)); }); })}; call(tone3_29334, undefined, t56857, uint32_t(2)); }), ({ const Value t56862[] = {z_29320, ({ const Value t56863 = K_29318; ({ const Value t56864[] = {({ const Value t56865 = L3_29328; ({ const Value t56866[] = {element(fall3_29344, 1.0)}; invoke(t56865, NM(267), SITE(35703), t56866, uint32_t(1)); }); }), Value(0.9)}; invoke(t56863, NM(281), SITE(35704), t56864, uint32_t(2)); }); })}; call(tone3_29334, undefined, t56862, uint32_t(2)); })});
(void)({ const Value t56867 = c2_29327; invoke(t56867, NM(31), SITE(35705), nullptr, uint32_t(0)); });
(void)({ const double t56868 = 0.7; set(c2_29327, NM(162), Value(t56868), SITE(35706)); t56868; });

{ Box* q2_29394 = box(Value(0.0));
for (bool t56869 = false;; t56869 = true) { if (t56869) { q2_29394 = box(q2_29394->v); (q2_29394->v = Value((num(q2_29394->v) + 1.0)));
 } if (!less(q2_29394->v, Value(bands_29361), 0)) break;
{
Value sets2_29395 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_29396 = box(Value(a2_29339));
for (bool t56870 = false;; t56870 = true) { if (t56870) { i_29396 = box(i_29396->v); (i_29396->v = Value((num(i_29396->v) + 1.0)));
 } if (!less(i_29396->v, Value(b_29340), 2)) break;
{
Value t_29397 = ({ Value t56871 = i_29396->v; f3411(num(t56871), num(q2_29394->v), a2_29339, b_29340, TH2_29348, all6_29347, sd_29337, n3_29319, top2_29345); });
if (less(t_29397, Value(0.1), 0)) {
continue;
}
Value H_2_29398 = get(element(all6_29347, (num(i_29396->v) - a2_29339)), NM(182), SITE(35707)); double X_29400 = (num(({ Value t56873 = ({ Value t56872 = i_29396->v; add(t56872, Value((0.5 * double(i32(num(q2_29394->v)) & i32(1.0))))); }); add(t56873, Value((0.5 * (num(f3412(0.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398)) - 0.5)))); })) * num(G16_29335)); double u_29401 = ((X_29400 / num(dx_29324)) - num(i0_29321)); double j_29402 = std::floor(u_29401); Value y_29403 = ({ Value t56878 = (((j_29402 >= 0.0) && (j_29402 < (num(N8_29322) - 1.0))) ? ({ const Value t56874[] = {element(Y_29326, j_29402), element(Y_29326, (j_29402 + 1.0)), Value((u_29401 - j_29402))}; call(G.mix3_223, undefined, t56874, uint32_t(3)); }) : ({ const Value t56875[] = {f3403(u_29401, R3_29338, land_29332, n3_29319, K_29318, i0_29321), z_29320}; call(PY_29333, undefined, t56875, uint32_t(2)); })); add(t56878, Value(({ double t56877 = (({ double t56876 = (num(q2_29394->v) * num(G16_29335)); (t56876 * (0.8 + (0.28 * num(q2_29394->v)))); }) * m3_29336); (t56877 * (1.0 + (0.35 * (num(f3412(5.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398)) - 0.5)))); }))); }); bool leafy_29404 = less(({ Value t56879 = element(kind3_29346, (num(i_29396->v) - a2_29339)); add(t56879, Value((0.5 * (num(f3412(7.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398)) - 0.5)))); }), Value((-0.05)), 2); double T4_29405 = ({ double t56880 = (((!leafy_29404 ? (15.0 + (8.0 * num(f3412(1.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398)))) : (9.0 + (5.0 * num(f3412(1.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398))))) * m3_29336) * num(t_29397)); (t56880 * (0.8 + (0.07 * num(q2_29394->v)))); });
if (truthy(({ const Value t56891 = ({ const Value t56887 = ({ const Value t56884 = ({ const bool t56883 = ({ double t56881 = (num(y_29403) - T4_29405); less(Value(t56881), get(K_29318, NM(294), SITE(35708)), 1); }); t56883 ? Value(t56883) : ({ const Value t56882 = q2_29394->v; !truthy(t56882) ? t56882 : Value(less(t_29397, Value(0.75), 0)); }); }); truthy(t56884) ? t56884 : Value(less(y_29403, low9_29349, 1)); }); truthy(t56887) ? t56887 : ({ const Value t56886 = q2_29394->v; !truthy(t56886) ? t56886 : Value(({ double t56885 = (num(y_29403) - T4_29405); less(Value(t56885), f3410(X_29400, PY_29333, R22_29357, land_29332, n22_29356, K_29318, dx2_29355, z2_29354, z_29320, p0_29358), 1); })); }); }); truthy(t56891) ? t56891 : Value((less(q2_29394->v, Value(3.0), 1) && less(y_29403, ({ const Value t56888[] = {add(({ const Value t56889 = world_29331; ({ const Value t56890[] = {Value(X_29400)}; invoke(t56889, NM(40), SITE(35709), t56890, uint32_t(1)); }); }), Value(2.0)), z_29320}; call(PY_29333, undefined, t56888, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_29406 = (!leafy_29404 ? (less(f3412(2.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3412(2.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t56892 = element(sets2_29395, k_29406); ({ const Value t56893[] = {({ const Value t56894 = K_29318; ({ const Value t56895[] = {Value(X_29400), z_29320}; invoke(t56894, NM(296), SITE(35710), t56895, uint32_t(2)); }); }), y_29403, Value(T4_29405), f3412(3.0, sd_29337, n3_29319, i_29396, q2_29394, H_2_29398), Value((((less(add(q2_29394->v, Value(1.0)), Value(bands_29361), 0) && less(add(y_29403, Value(((num(G16_29335) * (0.8 + (0.28 * num(q2_29394->v)))) * m3_29336))), low9_29349, 0)) && (({ Value t56899 = ({ double t56896 = (num(i_29396->v) - 1.0); f3411(t56896, num(add(q2_29394->v, Value(1.0))), a2_29339, b_29340, TH2_29348, all6_29347, sd_29337, n3_29319, top2_29345); }); Value t56900 = ({ Value t56897 = i_29396->v; f3411(num(t56897), num(add(q2_29394->v, Value(1.0))), a2_29339, b_29340, TH2_29348, all6_29347, sd_29337, n3_29319, top2_29345); }); Jmin(Jmin(num(t56899), num(t56900)), num(({ Value t56898 = add(i_29396->v, Value(1.0)); f3411(num(t56898), num(add(q2_29394->v, Value(1.0))), a2_29339, b_29340, TH2_29348, all6_29347, sd_29337, n3_29319, top2_29345); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_29347, (num(i_29396->v) - a2_29339)), NM(924), SITE(35711))}; invoke(t56892, NM(2), SITE(35712), t56893, uint32_t(6)); }); });
}
} }
{ double k_29408 = 0.0;
for (; (k_29408 < 4.0); (k_29408 = (k_29408 + 1.0))) {
{
Value l_29409 = element(sets2_29395, k_29408);
if (!truthy(lengthOf(l_29409, SITE(35713)))) {
continue;
}
(void)({ const Value t56902 = c2_29327; invoke(t56902, NM(159), SITE(35714), nullptr, uint32_t(0)); });
{ double e_29410 = 0.0;
for (; ({ double t56904 = e_29410; less(Value(t56904), lengthOf(l_29409, SITE(35715)), 0); }); (void)(e_29410 = (e_29410 + 6.0))) {
{
Value x_29411 = element(l_29409, e_29410); Value y_29412 = element(l_29409, (e_29410 + 1.0)); Value T4_29413 = element(l_29409, (e_29410 + 2.0)); Value r_29414 = element(l_29409, (e_29410 + 3.0)); Value foot8_29415 = element(l_29409, (e_29410 + 4.0)); double u_29416 = Jmax(0.35, (num(T4_29413) * 0.035)); double W8_29417 = ({ double t56906 = ({ double t56905 = (num(G16_29335) * m3_29336); (t56905 * ((k_29408 < 2.0) ? 0.56 : 0.78)); }); (t56906 * (0.9 + (0.3 * num(r_29414)))); }); double F6_29418 = Jmin(num(low9_29349), num(add(y_29412, Value(((1.1 * num(G16_29335)) * m3_29336)))));
Value O2_29419 = null;
if (truthy(({ const bool t56907 = equal(get(c2_29327, NM(312), SITE(35716)), Value(true)); !t56907 ? Value(t56907) : get(G.KEPT_361, NM(101), SITE(35717)); }))) {
{
Value out10_29420 = element(l_29409, (e_29410 + 5.0)); Value was_29421 = element(out10_29420, q2_29394->v);
if (truthy(({ const Value t56913 = ({ const Value t56912 = ({ const Value t56911 = ({ const Value t56910 = ({ const Value t56908 = was_29421; !truthy(t56908) ? t56908 : Value(equal(get(was_29421, NM(235), SITE(35718)), Value(m3_29336))); }); !truthy(t56910) ? t56910 : Value(({ Value t56909 = get(was_29421, NM(135), SITE(35719)); equal(t56909, Value(k_29408)); })); }); !truthy(t56911) ? t56911 : Value(equal(get(was_29421, NM(188), SITE(35720)), foot8_29415)); }); !truthy(t56912) ? t56912 : Value((std::fabs((num(get(was_29421, NM(830), SITE(35721))) - num(T4_29413))) < 0.02)); }); !truthy(t56913) ? t56913 : Value((std::fabs(num(add(Value((num(get(was_29421, NM(283), SITE(35722))) - F6_29418)), y_29412))) < 0.02)); }))) {
{
if (truthy(({ const Value t56916 = get(was_29421, NM(200), SITE(35723)); !truthy(t56916) ? t56916 : ({ const Value t56914 = c2_29327; ({ const Value t56915[] = {get(was_29421, NM(200), SITE(35724)), x_29411, y_29412}; invoke(t56914, NM(1637), SITE(35725), t56915, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_29419 = was_29421);
}
} else {
(void)({ Value t56918 = q2_29394->v; ({ const Value t56917 = made(SHAPE(523), {Value(m3_29336), Value(k_29408), foot8_29415, T4_29413, Value((F6_29418 - num(y_29412))), null}); put(out10_29420, t56918, t56917); t56917; }); });
}
}
}
if ((k_29408 < 2.0)) {
{
if (truthy(foot8_29415)) {
{
(void)({ const Value t56919 = c2_29327; ({ const Value t56920[] = {Value((num(x_29411) - u_29416)), y_29412}; invoke(t56919, NM(166), SITE(35726), t56920, uint32_t(2)); }); });
(void)({ const Value t56921 = c2_29327; ({ const Value t56922[] = {Value((num(x_29411) - u_29416)), Value((num(y_29412) - (num(T4_29413) * 0.1)))}; invoke(t56921, NM(165), SITE(35727), t56922, uint32_t(2)); }); });
(void)({ const Value t56923 = c2_29327; ({ const Value t56924[] = {Value((num(x_29411) - (W8_29417 * 0.55))), Value((num(y_29412) - (num(T4_29413) * 0.07)))}; invoke(t56923, NM(165), SITE(35728), t56924, uint32_t(2)); }); });
}
} else {
(void)({ const Value t56925 = c2_29327; ({ const Value t56926[] = {Value((num(x_29411) - W8_29417)), Value(F6_29418)}; invoke(t56925, NM(166), SITE(35729), t56926, uint32_t(2)); }); });
}
(void)({ const Value t56927 = c2_29327; ({ const Value t56928[] = {Value((num(x_29411) - (W8_29417 * 0.96))), Value((num(y_29412) - (num(T4_29413) * (truthy(foot8_29415) ? 0.13 : 0.3))))}; invoke(t56927, NM(165), SITE(35730), t56928, uint32_t(2)); }); });
(void)({ const Value t56929 = c2_29327; ({ const Value t56930[] = {Value((num(x_29411) - (W8_29417 * 0.5))), Value((num(y_29412) - (num(T4_29413) * 0.74)))}; invoke(t56929, NM(165), SITE(35731), t56930, uint32_t(2)); }); });
(void)({ const Value t56931 = c2_29327; ({ const Value t56932[] = {add(x_29411, Value(((W8_29417 * 0.1) * (num(r_29414) - 0.5)))), Value((num(y_29412) - num(T4_29413)))}; invoke(t56931, NM(165), SITE(35732), t56932, uint32_t(2)); }); });
(void)({ const Value t56933 = c2_29327; ({ const Value t56934[] = {add(x_29411, Value((W8_29417 * 0.52))), Value((num(y_29412) - (num(T4_29413) * 0.7)))}; invoke(t56933, NM(165), SITE(35733), t56934, uint32_t(2)); }); });
(void)({ const Value t56935 = c2_29327; ({ const Value t56936[] = {add(x_29411, Value(W8_29417)), Value((num(y_29412) - (num(T4_29413) * (truthy(foot8_29415) ? 0.11 : 0.26))))}; invoke(t56935, NM(165), SITE(35734), t56936, uint32_t(2)); }); });
if (truthy(foot8_29415)) {
{
(void)({ const Value t56937 = c2_29327; ({ const Value t56938[] = {add(x_29411, Value((W8_29417 * 0.5))), Value((num(y_29412) - (num(T4_29413) * 0.06)))}; invoke(t56937, NM(165), SITE(35735), t56938, uint32_t(2)); }); });
(void)({ const Value t56939 = c2_29327; ({ const Value t56940[] = {add(x_29411, Value(u_29416)), Value((num(y_29412) - (num(T4_29413) * 0.1)))}; invoke(t56939, NM(165), SITE(35736), t56940, uint32_t(2)); }); });
(void)({ const Value t56941 = c2_29327; ({ const Value t56942[] = {add(x_29411, Value(u_29416)), y_29412}; invoke(t56941, NM(165), SITE(35737), t56942, uint32_t(2)); }); });
}
} else {
(void)({ const Value t56943 = c2_29327; ({ const Value t56944[] = {add(x_29411, Value(W8_29417)), Value(F6_29418)}; invoke(t56943, NM(165), SITE(35738), t56944, uint32_t(2)); }); });
}
}
} else {
{
double o_29422 = (((num(r_29414) - 0.5) * W8_29417) * 0.7); double H6_29423 = (num(T4_29413) * (0.86 + (0.3 * num(r_29414))));
if (truthy(foot8_29415)) {
{
(void)({ const Value t56945 = c2_29327; ({ const Value t56946[] = {Value((num(x_29411) - u_29416)), y_29412}; invoke(t56945, NM(166), SITE(35739), t56946, uint32_t(2)); }); });
(void)({ const Value t56947 = c2_29327; ({ const Value t56948[] = {Value((num(x_29411) - u_29416)), Value((num(y_29412) - (num(T4_29413) * 0.16)))}; invoke(t56947, NM(165), SITE(35740), t56948, uint32_t(2)); }); });
(void)({ const Value t56949 = c2_29327; ({ const Value t56950[] = {Value((num(x_29411) - (W8_29417 * 0.95))), Value((num(y_29412) - (num(T4_29413) * 0.06))), Value((num(x_29411) - (W8_29417 * 1.02))), Value((num(y_29412) - (H6_29423 * 0.3)))}; invoke(t56949, NM(212), SITE(35741), t56950, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t56951 = c2_29327; ({ const Value t56952[] = {Value((num(x_29411) - (W8_29417 * 0.6))), Value(F6_29418)}; invoke(t56951, NM(166), SITE(35742), t56952, uint32_t(2)); }); });
(void)({ const Value t56953 = c2_29327; ({ const Value t56954[] = {Value((num(x_29411) - (W8_29417 * 1.12))), add(y_29412, Value((num(T4_29413) * 0.1))), Value((num(x_29411) - (W8_29417 * 1.02))), Value((num(y_29412) - (H6_29423 * 0.22)))}; invoke(t56953, NM(212), SITE(35743), t56954, uint32_t(4)); }); });
}
}
(void)({ const Value t56955 = c2_29327; ({ const Value t56956[] = {Value((num(x_29411) - (W8_29417 * 1.04))), Value((num(y_29412) - (H6_29423 * 0.56))), Value(((num(x_29411) - (W8_29417 * 0.62)) + (o_29422 * 0.4))), Value((num(y_29412) - (H6_29423 * 0.6)))}; invoke(t56955, NM(212), SITE(35744), t56956, uint32_t(4)); }); });
(void)({ const Value t56957 = c2_29327; ({ const Value t56958[] = {Value(((num(x_29411) - (W8_29417 * 0.6)) + o_29422)), Value((num(y_29412) - (H6_29423 * 0.96))), Value(((num(x_29411) - (W8_29417 * 0.12)) + o_29422)), Value((num(y_29412) - (H6_29423 * 0.98)))}; invoke(t56957, NM(212), SITE(35745), t56958, uint32_t(4)); }); });
(void)({ const Value t56959 = c2_29327; ({ const Value t56960[] = {add(add(x_29411, Value((W8_29417 * 0.38))), Value(o_29422)), Value((num(y_29412) - (H6_29423 * 1.02))), add(add(x_29411, Value((W8_29417 * 0.48))), Value((o_29422 * 0.5))), Value((num(y_29412) - (H6_29423 * 0.7)))}; invoke(t56959, NM(212), SITE(35746), t56960, uint32_t(4)); }); });
(void)({ const Value t56961 = c2_29327; ({ const Value t56962[] = {add(x_29411, Value((W8_29417 * 0.98))), Value((num(y_29412) - (H6_29423 * 0.68))), add(x_29411, Value((W8_29417 * 1.02))), Value((num(y_29412) - (H6_29423 * 0.26)))}; invoke(t56961, NM(212), SITE(35747), t56962, uint32_t(4)); }); });
if (truthy(foot8_29415)) {
{
(void)({ const Value t56963 = c2_29327; ({ const Value t56964[] = {add(x_29411, Value((W8_29417 * 0.95))), Value((num(y_29412) - (num(T4_29413) * 0.05))), add(x_29411, Value(u_29416)), Value((num(y_29412) - (num(T4_29413) * 0.16)))}; invoke(t56963, NM(212), SITE(35748), t56964, uint32_t(4)); }); });
(void)({ const Value t56965 = c2_29327; ({ const Value t56966[] = {add(x_29411, Value(u_29416)), y_29412}; invoke(t56965, NM(165), SITE(35749), t56966, uint32_t(2)); }); });
}
} else {
(void)({ const Value t56967 = c2_29327; ({ const Value t56968[] = {add(x_29411, Value((W8_29417 * 1.1))), add(y_29412, Value((num(T4_29413) * 0.08))), add(x_29411, Value((W8_29417 * 0.62))), Value(F6_29418)}; invoke(t56967, NM(212), SITE(35750), t56968, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t56969 = O2_29419; !truthy(t56969) ? t56969 : Value((left_29353 > 0.0)); }))) {
{
(left_29353 = (left_29353 - 1.0));
(void)({ Value t56973 = O2_29419; ({ const Value t56972 = ({ const Value t56970 = c2_29327; ({ const Value t56971[] = {x_29411, y_29412}; invoke(t56970, NM(638), SITE(35751), t56971, uint32_t(2)); }); }); set(t56973, NM(200), t56972, SITE(35752)); t56972; }); });
}
}
}
} }
(void)({ const Value t56977 = ({ const Value t56974[] = {({ const Value t56975[] = {element(base10_29362, k_29408), G.BLACK20_2948, Value((0.05 + (0.055 * Jmod(({ double t56976 = (num(q2_29394->v) * 2.0); (t56976 + k_29408); }), 3.0))))}; call(mixc16_29330, undefined, t56975, uint32_t(3)); })}; call(css12_29329, undefined, t56974, uint32_t(1)); }); set(c2_29327, NM(25), t56977, SITE(35753)); t56977; });
(void)({ const Value t56978 = c2_29327; invoke(t56978, NM(161), SITE(35754), nullptr, uint32_t(0)); });
if ((less(z_29320, Value(120.0), 0) && less(get(L3_29328, NM(263), SITE(35755)), Value(0.3), 1))) {
{
(void)({ const Value t56981 = ({ const Value t56979[] = {({ const Value t56980[] = {element(base10_29362, k_29408), G.BLACK20_2948, Value(0.3)}; call(mixc16_29330, undefined, t56980, uint32_t(3)); }), Value(0.5)}; call(css12_29329, undefined, t56979, uint32_t(2)); }); set(c2_29327, NM(158), t56981, SITE(35756)); t56981; });
(void)({ const Value t56982 = c2_29327; invoke(t56982, NM(163), SITE(35757), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t56983 = c2_29327; invoke(t56983, NM(38), SITE(35758), nullptr, uint32_t(0)); });
return undefined;
}
// r 94978
Value f3426(Value e_29552, Value sd_29500, Value z_29519, Box* i_29523) { Globals& G = *now_; 
return ({ const Value t57220[] = {sd_29500, add(add(Value(4300.0), z_29519), e_29552), i_29523->v}; call(G.hash_226, undefined, t57220, uint32_t(3)); });
}
Value w3426(const Call& c) { (void)c; const Value sd_29500 = c.fn->held_()[0]; const Value z_29519 = c.fn->held_()[1]; Box* i_29523 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3426(c[0], sd_29500, z_29519, i_29523)); }
// function 96516
Value w3576(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_30582 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_30570 = c.fn->held_()[1]; const Value P14_30573 = c.fn->held_()[2]; const Value d_30585 = c.fn->held_()[3]; const double k_30583 = num(c.fn->held_()[4]); const double y_30584 = num(c.fn->held_()[5]); const Value s2_30577 = c.fn->held_()[6];   
if (!truthy(q2_30582->v)) {
return undefined;
}
(void)({ const Value t60028[] = {K_30570, P14_30573, Value((((num(d_30585) * 4.5) * k_30583) - (0.8 * k_30583))), Value(((3.4 * k_30583) + y_30584)), Value((1.6 * k_30583)), Value((1.0 * k_30583)), ({ const Value t60029[] = {({ const Value t60030 = get(G.WORD_2962, NM(861), SITE(37252)); ({ const Value t60031[] = {Value(function(w3577, "", 1, {}, 2))}; invoke(t60030, NM(52), SITE(37253), t60031, uint32_t(1)); }); }), ({ const Value t60032[] = {s2_30577, q2_30582->v, add(d_30585, Value(2.0))}; call(G.hash_226, undefined, t60032, uint32_t(3)); })}; call(G.pickOf2_3020, undefined, t60029, uint32_t(2)); }), ({ Value t60034 = G.BAND_2952; element(t60034, ({ const Value t60033[] = {add(add(s2_30577, Value((num(q2_30582->v) * 2.0))), d_30585), Value(8.0)}; call(G.mod2_3019, undefined, t60033, uint32_t(2)); })); }), made(SHAPE(528), {Value(0.8)})}; call(G.plate3_2971, undefined, t60028, uint32_t(9)); });
if (less(q2_30582->v, Value(5.0), 0)) {
(void)({ const Value t60035[] = {K_30570, P14_30573, Value(((num(d_30585) * 2.4) * k_30583)), Value(((6.0 * k_30583) + y_30584)), Value((0.7 * k_30583)), Value((0.9 * k_30583)), TX(2)}; call(G.chochin_2978, undefined, t60035, uint32_t(7)); });
}
return undefined;
}
// f3 101937
Value f3731(double t2_31884, Value yy_31885, Value hh_31886, Value a2_31865, Value b_31866, Value side7_31851, Value out10_31741) { 
return ({ Value t62787 = f3728(a2_31865, Value(Jmin(num(yy_31885), num(hh_31886))), MISSING, side7_31851, out10_31741); f3729(t62787, f3728(b_31866, Value(Jmin(num(yy_31885), num(hh_31886))), MISSING, side7_31851, out10_31741), t2_31884); });
}
// function 102409
Value w3789(const Call& c) { (void)c;   const Value X_32408 = c.fn->held_()[0]; const Value z_32407 = c.fn->held_()[1]; const Value side7_32404 = c.fn->held_()[2]; const Value sc_32377 = c.fn->held_()[3]; const Value out10_32379 = c.fn->held_()[4];  Value e_32414 = c[0]; 
return f3788(add(X_32408, e_32414), z_32407, side7_32404, sc_32377, out10_32379);
}
// tape2 104882
Value f3861(double x_32886, double w_32887, double n3_32888, Value L3_32661, Value R3_32662, Value out10_32660) { 
{ double i_32889 = 0.0;
for (; (i_32889 < 24.0); (i_32889 = (i_32889 + 1.0))) {
{ double j_32890 = 0.0;
for (; (j_32890 < n3_32888); (j_32890 = (j_32890 + 1.0))) {
{
Value o_32891 = add(L3_32661, Value((({ double t64242 = (num(R3_32662) - num(L3_32661)); (t64242 * i_32889); }) / 24.0))); Value e_32892 = add(L3_32661, Value((({ double t64243 = (num(R3_32662) - num(L3_32661)); (t64243 * (i_32889 + 1.0)); }) / 24.0))); double u_32893 = (x_32886 + (j_32890 * w_32887));
(void)({ const Value t64244 = out10_32660; ({ const Value t64245[] = {made(SHAPE(582), {listed({listed({Value(u_32893), o_32891}), listed({Value((u_32893 + w_32887)), o_32891}), listed({Value((u_32893 + w_32887)), e_32892}), listed({Value(u_32893), e_32892})}), (truthy(double(i32(({ double t64246 = i_32889; (t64246 + j_32890); })) & i32(1.0))) ? listed({Value(214.0), Value(172.0), Value(44.0)}) : listed({Value(34.0), Value(34.0), Value(36.0)}))})}; invoke(t64244, NM(2), SITE(39273), t64245, uint32_t(1)); }); });
}
} }
} }
return undefined;
}
// loose 107910
Value f4052(Value c2_34050, Value card3_34051, Value f3_34052, Value sheet10_34053, Value hint3_34054) { Globals& G = *now_; if (missing(hint3_34054)) hint3_34054 = Value(object()); 
if (truthy(get(hint3_34054, NM(276), SITE(40994)))) {
return Value(array());
}
double W8_34055 = ({ Value t66383 = get(card3_34051, NM(223), SITE(40995)); (num(t66383) - num(get(card3_34051, NM(222), SITE(40996)))); }); double H6_34056 = ({ Value t66384 = get(card3_34051, NM(225), SITE(40997)); (num(t66384) - num(get(card3_34051, NM(224), SITE(40998)))); }); double k_34057 = Jmin(Jmin((420.0 / W8_34055), (320.0 / H6_34056)), 12.0); double w_34058 = std::ceil((W8_34055 * k_34057)); double h4_34059 = std::ceil((H6_34056 * k_34057)); Value g_34060 = ({ const Value t66385[] = {Value(w_34058), Value(h4_34059)}; call(sheet10_34053, undefined, t66385, uint32_t(2)); });
(void)({ const Value t66386 = g_34060; ({ const Value t66387[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t66386, NM(1039), SITE(40999), t66387, uint32_t(6)); }); });
(void)({ const Value t66388 = TX(2418); set(g_34060, NM(220), t66388, SITE(41000)); t66388; });
(void)({ const Value t66389 = g_34060; ({ const Value t66390[] = {get(c2_34050, NM(1498), SITE(41001)), Value(0.0), Value(0.0), Value(w_34058), Value(h4_34059)}; invoke(t66389, NM(46), SITE(41002), t66390, uint32_t(5)); }); });
(void)({ const Value t66391 = TX(2419); set(g_34060, NM(220), t66391, SITE(41003)); t66391; });
(void)({ const double t66393 = Jmax(Jmax(4.5, (0.55 * k_34057)), ((3.0 / num(({ const Value t66392 = get(card3_34051, NM(1505), SITE(41004)); truthy(t66392) ? t66392 : Value(9.0); }))) * k_34057)); set(g_34060, NM(162), Value(t66393), SITE(41005)); t66393; });
(void)({ const Value t66394 = TX(82); set(g_34060, NM(156), t66394, SITE(41006)); t66394; });
(void)({ const Value t66396 = ({ const Value t66395 = TX(14); set(g_34060, NM(158), t66395, SITE(41007)); t66395; }); set(g_34060, NM(25), t66396, SITE(41008)); t66396; });
Value line8_34061 = get(g_34060, NM(162), SITE(41009));
for (Walk t66397(get(f3_34052, NM(183), SITE(41010))); t66397.next();) { Value s2_34073 = t66397.now();
for (Walk t66398(listed({listed({get(s2_34073, NM(221), SITE(41011)), get(s2_34073, NM(15), SITE(41012))}), listed({({ Value t66401; t66401 = ({ const Value t66402 = get(s2_34073, NM(249), SITE(41013)); if (t66402.none()) goto L66400; get(t66402, NM(221), SITE(41014)); }); L66400: t66401; }), ({ Value t66404; t66404 = ({ const Value t66405 = get(s2_34073, NM(249), SITE(41015)); if (t66405.none()) goto L66403; get(t66405, NM(15), SITE(41016)); }); L66403: t66404; })}), listed({({ Value t66407; t66407 = ({ const Value t66408 = get(s2_34073, NM(1169), SITE(41017)); if (t66408.none()) goto L66406; get(t66408, NM(221), SITE(41018)); }); L66406: t66407; }), ({ Value t66410; t66410 = ({ const Value t66411 = get(s2_34073, NM(1169), SITE(41019)); if (t66411.none()) goto L66409; get(t66411, NM(15), SITE(41020)); }); L66409: t66410; })})})); t66398.next();) { const Value t66399 = listOf(t66398.now()); Value p_34074 = element(t66399, 0.0); Value r_34075 = element(t66399, 1.0);
if (truthy(p_34074)) {
{
(void)({ const Value t66412 = (truthy(r_34075) ? Value(Jmax(num(line8_34061), ((0.06 * num(get(s2_34073, NM(4), SITE(41021)))) * k_34057))) : line8_34061); set(g_34060, NM(162), t66412, SITE(41022)); t66412; });
(void)({ const Value t66413 = g_34060; invoke(t66413, NM(159), SITE(41023), nullptr, uint32_t(0)); });
(void)({ const Value t66414 = p_34074; ({ const Value t66415[] = {Value(function(w4053, "", 2, {g_34060, card3_34051, Value(k_34057)}, 2))}; invoke(t66414, NM(21), SITE(41024), t66415, uint32_t(1)); }); });
(void)({ const Value t66416 = g_34060; invoke(t66416, NM(164), SITE(41025), nullptr, uint32_t(0)); });
(void)({ const Value t66417 = g_34060; invoke(t66417, NM(161), SITE(41026), nullptr, uint32_t(0)); });
(void)({ const Value t66418 = g_34060; invoke(t66418, NM(163), SITE(41027), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t66419 = TX(97); set(g_34060, NM(220), t66419, SITE(41028)); t66419; });
Value d_34062 = get(({ const Value t66420 = g_34060; ({ const Value t66421[] = {Value(0.0), Value(0.0), Value(w_34058), Value(h4_34059)}; invoke(t66420, NM(1040), SITE(41029), t66421, uint32_t(4)); }); }), NM(629), SITE(41030)); double q2_34063 = 4.0; double nx_34064 = std::ceil((w_34058 / q2_34063)); double ny_34065 = std::ceil((h4_34059 / q2_34063)); Value on13_34066 = ({ const Value t66422[] = {Value((nx_34064 * ny_34065))}; construct(global(NM(1137), SITE(41031)), t66422, uint32_t(1)); });
{ double y_34079 = 0.0;
for (; (y_34079 < h4_34059); (y_34079 = (y_34079 + 1.0))) {
{ double x_34080 = 0.0;
for (; (x_34080 < w_34058); (x_34080 = (x_34080 + 1.0))) {
if (less(element(d_34062, ((({ double t66425 = (y_34079 * w_34058); (t66425 + x_34080); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t66427 = 1.0; put(on13_34066, Value(({ double t66426 = (double(i32((y_34079 / q2_34063)) | i32(0.0)) * nx_34064); (t66426 + double(i32((x_34080 / q2_34063)) | i32(0.0))); })), Value(t66427)); t66427; });
}
} }
} }
Value tr_34067 = ({ const Value t66428[] = {Value((nx_34064 * ny_34065))}; construct(global(NM(1137), SITE(41032)), t66428, uint32_t(1)); }); Value woods4_34068 = ({ const Value t66432 = ({ Value t66430; t66430 = ({ const Value t66431 = get(card3_34051, NM(1727), SITE(41033)); if (t66431.none()) goto L66429; get(t66431, NM(219), SITE(41034)); }); L66429: t66430; }); truthy(t66432) ? t66432 : Value(array()); });
(void)({ const Value t66433 = woods4_34068; ({ const Value t66434[] = {Value(function(w4054, "", 2, {card3_34051, Value(k_34057), Value(q2_34063), Value(ny_34065), Value(nx_34064), on13_34066, tr_34067}, 2))}; invoke(t66433, NM(21), SITE(41035), t66434, uint32_t(1)); }); });
Value id_34069 = ({ const Value t66435[] = {Value((nx_34064 * ny_34065))}; construct(global(NM(1286), SITE(41036)), t66435, uint32_t(1)); }); Value out10_34070 = Value(array()); Value lumps_34071 = Value(array());
double n3_34072 = 0.0;
{ double i_34092 = 0.0;
for (; ({ double t66437 = i_34092; less(Value(t66437), lengthOf(on13_34066, SITE(41037)), 0); }); (i_34092 = (i_34092 + 1.0))) {
{
if (truthy(({ const bool t66438 = !truthy(element(on13_34066, i_34092)); t66438 ? Value(t66438) : element(id_34069, i_34092); }))) {
continue;
}
Value st4_34093 = listed({Value(i_34092)}); Value l_34094 = Value(array());
(void)({ double t66440 = i_34092; ({ const double t66439 = (n3_34072 = (n3_34072 + 1.0)); put(id_34069, Value(t66440), Value(t66439)); t66439; }); });
while (truthy(lengthOf(st4_34093, SITE(41038)))) {
{
Value e_34116 = ({ const Value t66441 = st4_34093; invoke(t66441, NM(202), SITE(41039), nullptr, uint32_t(0)); }); double x_34117 = Jmod(num(e_34116), nx_34064); double y_34118 = double(i32((num(e_34116) / nx_34064)) | i32(0.0));
(void)({ const Value t66442 = l_34094; ({ const Value t66443[] = {e_34116}; invoke(t66442, NM(2), SITE(41040), t66443, uint32_t(1)); }); });
{ double dy_34119 = (-1.0);
for (; (dy_34119 < 2.0); (dy_34119 = (dy_34119 + 1.0))) {
{ double dx_34120 = (-1.0);
for (; (dx_34120 < 2.0); (dx_34120 = (dx_34120 + 1.0))) {
{
double X_34121 = (x_34117 + dx_34120); double Y2_34122 = (y_34118 + dy_34119);
if (((((X_34121 < 0.0) || (Y2_34122 < 0.0)) || (X_34121 >= nx_34064)) || (Y2_34122 >= ny_34065))) {
continue;
}
double o_34123 = ((Y2_34122 * nx_34064) + X_34121);
if (truthy(({ const Value t66448 = ({ const Value t66446 = element(on13_34066, o_34123); !truthy(t66446) ? t66446 : Value(!truthy(element(id_34069, o_34123))); }); !truthy(t66448) ? t66448 : Value(({ Value t66447 = element(tr_34067, o_34123); equal(t66447, element(tr_34067, i_34092)); })); }))) {
{
(void)({ const double t66449 = n3_34072; put(id_34069, Value(o_34123), Value(t66449)); t66449; });
(void)({ const Value t66450 = st4_34093; ({ const Value t66451[] = {Value(o_34123)}; invoke(t66450, NM(2), SITE(41041), t66451, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_34095 = box(Value(nx_34064)); Box* x12_34096 = box(Value(0.0)); Box* y02_34097 = box(Value(ny_34065)); Box* y12_34098 = box(Value(0.0));
for (Walk t66452(l_34094); t66452.next();) { Value e_34124 = t66452.now();
{
double x_34125 = Jmod(num(e_34124), nx_34064); double y_34126 = double(i32((num(e_34124) / nx_34064)) | i32(0.0));
(void)(x02_34095->v = Value(Jmin(num(x02_34095->v), x_34125)));
(void)(x12_34096->v = Value(Jmax(num(x12_34096->v), (x_34125 + 1.0))));
(void)(y02_34097->v = Value(Jmin(num(y02_34097->v), y_34126)));
(void)(y12_34098->v = Value(Jmax(num(y12_34098->v), (y_34126 + 1.0))));
}
}
double low9_34101 = f4058(num(y12_34098->v), card3_34051, q2_34063, k_34057); double top2_34102 = f4058(num(y02_34097->v), card3_34051, q2_34063, k_34057); double wide4_34103 = ({ Value t66453 = f4057(x12_34096->v, card3_34051, q2_34063, k_34057); (num(t66453) - num(f4057(x02_34095->v, card3_34051, q2_34063, k_34057))); });
if (((top2_34102 < 0.45) || ((((top2_34102 - low9_34101) * wide4_34103) < 0.12) && less(lengthOf(l_34094, SITE(41042)), Value(2.0), 0)))) {
continue;
}
Box* b_34104 = box(Value(0.0));
double mid5_34105 = (truthy(element(tr_34067, i_34092)) ? (num(({ Value t66454 = element(element(woods4_34068, (num(element(tr_34067, i_34092)) - 1.0)), 0.0); add(t66454, element(element(woods4_34068, (num(element(tr_34067, i_34092)) - 1.0)), 1.0)); })) / 2.0) : (num(({ Value t66455 = f4057(x02_34095->v, card3_34051, q2_34063, k_34057); add(t66455, f4057(x12_34096->v, card3_34051, q2_34063, k_34057)); })) / 2.0));
if (less(Value(low9_34101), add((truthy(get(hint3_34054, NM(364), SITE(41044))) ? ({ const Value t66456 = hint3_34054; ({ const Value t66457[] = {Value(mid5_34105)}; invoke(t66456, NM(364), SITE(41043), t66457, uint32_t(1)); }); }) : Value(0.0)), Value(1.4)), 0)) {
{
(void)(b_34104->v = Value((num(({ const Value t66458 = global(NM(14), SITE(41045)); ({ Arr* t66459 = array(2); t66459->push(Value(0.0)); spread(t66459, ({ const Value t66462 = ({ const Value t66460 = get(f3_34052, NM(183), SITE(41046)); ({ const Value t66461[] = {Value(function(w4059, "", 1, {Value(reinterpret_cast<uint64_t>(x02_34095), 0), Value(reinterpret_cast<uint64_t>(x12_34096), 0), card3_34051, Value(q2_34063), Value(k_34057)}, 2))}; invoke(t66460, NM(52), SITE(41047), t66461, uint32_t(1)); }); }); ({ const Value t66463[] = {Value(function(w4060, "", 1, {}, 2))}; invoke(t66462, NM(16), SITE(41048), t66463, uint32_t(1)); }); })); const Value t66459r = invoke(t66458, NM(287), SITE(41049), t66459->a, uint32_t(t66459->n)); keep(t66459); t66459r; }); })) - 0.12)));
}
} else {
{
Value t_34131 = Value((-9.0));
for (Walk t66464(get(f3_34052, NM(183), SITE(41050))); t66464.next();) { Value s2_34132 = t66464.now();
{
Value y_34133 = (truthy(get(s2_34132, NM(249), SITE(41054))) ? get(get(s2_34132, NM(249), SITE(41051)), NM(225), SITE(41052)) : get(s2_34132, NM(225), SITE(41053)));
if (((((mid5_34105 > (num(get(s2_34132, NM(222), SITE(41055))) - 0.5)) && less(Value(mid5_34105), add(get(s2_34132, NM(223), SITE(41056)), Value(0.5)), 0)) && less(y_34133, t_34131, 1)) && less(Value(low9_34101), get(s2_34132, NM(224), SITE(41057)), 1))) {
{
(void)(t_34131 = y_34133);
(void)(b_34104->v = (((equal(get(s2_34132, NM(56), SITE(41060)), TX(2417)) || equal(get(s2_34132, NM(56), SITE(41061)), TX(1857))) || ((low9_34101 > (num(y_34133) - 0.7)) && !equal(get(s2_34132, NM(56), SITE(41062)), TX(631)))) ? ({ Value t66465 = get(s2_34132, NM(96), SITE(41058)); add(t66465, Value((num(get(s2_34132, NM(862), SITE(41059))) / 2.0))); }) : Value((num(({ const Value t66466[] = {s2_34132, Value(low9_34101)}; call(G.lean2_3419, undefined, t66466, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
Value soil_34106 = (truthy(get(hint3_34054, NM(364), SITE(41064))) ? ({ const Value t66467 = hint3_34054; ({ const Value t66468[] = {Value(mid5_34105)}; invoke(t66467, NM(364), SITE(41063), t66468, uint32_t(1)); }); }) : Value(0.0)); bool foot8_34107 = less(Value(low9_34101), add(soil_34106, Value(1.4)), 0); bool thick_34108 = (({ Value t66472 = lengthOf(l_34094, SITE(41065)); (num(t66472) / ({ double t66471 = ({ Value t66469 = x12_34096->v; (num(t66469) - num(x02_34095->v)); }); (t66471 * ({ Value t66470 = y12_34098->v; (num(t66470) - num(y02_34097->v)); })); })); }) > 0.42); Value plant5_34109 = ({ const Value t66473 = Value(function(w4061, "", 0, {Value(nx_34064), Value(reinterpret_cast<uint64_t>(y12_34098), 0), Value(reinterpret_cast<uint64_t>(y02_34097), 0), l_34094}, 2)); call(t66473, undefined, nullptr, uint32_t(0)); }); Value twin_34110 = ((((((((!truthy(get(hint3_34054, NM(1728), SITE(41066))) && !thick_34108) && !truthy(plant5_34109)) && (wide4_34103 > (0.42 * (top2_34102 - low9_34101)))) && (low9_34101 < 1.4)) && ((top2_34102 - low9_34101) > 9.0)) && (wide4_34103 > 5.0)) && (wide4_34103 < (6.0 * (top2_34102 - low9_34101)))) ? ({ const Value t66474[] = {Value((0.2 * wide4_34103)), Value(1.6), Value(9.0)}; call(G.clamp4_222, undefined, t66474, uint32_t(3)); }) : Value(0.0)); Value leafy_34111 = ({ const Value t66479 = ({ const Value t66478 = ({ const Value t66477 = ({ const Value t66476 = ({ const bool t66475 = thick_34108; t66475 ? Value(t66475) : plant5_34109; }); truthy(t66476) ? t66476 : element(tr_34067, i_34092); }); !truthy(t66477) ? t66477 : Value(foot8_34107); }); !truthy(t66478) ? t66478 : Value((wide4_34103 < 15.0)); }); !truthy(t66479) ? t66479 : Value(less(Value(top2_34102), add(soil_34106, Value(0.8)), 1)); }); bool turn5_34112 = (((!truthy(twin_34110) && !truthy(leafy_34111)) && ((top2_34102 - low9_34101) > 3.5)) && (wide4_34103 < (0.42 * (top2_34102 - low9_34101)))); Value row7_34113 = construct(global(NM(396), SITE(41067)), nullptr, uint32_t(0)); Value from3_34114 = lengthOf(out10_34070, SITE(41068));
for (Walk t66480(l_34094); t66480.next();) { Value e_34142 = t66480.now();
{
double y_34143 = double(i32((num(e_34142) / nx_34064)) | i32(0.0));
(void)({ const Value t66488 = ({ const Value t66487 = ({ const Value t66481 = row7_34113; ({ const Value t66482[] = {Value(y_34143)}; invoke(t66481, NM(176), SITE(41069), t66482, uint32_t(1)); }); }); truthy(t66487) ? t66487 : ({ const Value t66485 = ({ const Value t66483 = row7_34113; ({ const Value t66484[] = {Value(y_34143), Value(array())}; invoke(t66483, NM(179), SITE(41070), t66484, uint32_t(2)); }); }); ({ const Value t66486[] = {Value(y_34143)}; invoke(t66485, NM(176), SITE(41071), t66486, uint32_t(1)); }); }); }); ({ const Value t66489[] = {Value(Jmod(num(e_34142), nx_34064))}; invoke(t66488, NM(2), SITE(41072), t66489, uint32_t(1)); }); });
}
}
Value open11_34115 = Value(array());
{ double y_34144 = num(y02_34097->v);
for (; ({ double t66491 = y_34144; less(Value(t66491), y12_34098->v, 2); }); (y_34144 = (y_34144 + 1.0))) {
{
Value xs_34145 = ({ const Value t66495 = ({ const Value t66494 = ({ const Value t66492 = row7_34113; ({ const Value t66493[] = {Value(y_34144)}; invoke(t66492, NM(176), SITE(41073), t66493, uint32_t(1)); }); }); truthy(t66494) ? t66494 : Value(array()); }); ({ const Value t66496[] = {Value(function(w4062, "", 2, {}, 2))}; invoke(t66495, NM(67), SITE(41074), t66496, uint32_t(1)); }); }); Value runs5_34146 = Value(array());
for (Walk t66497(xs_34145); t66497.next();) { Value x_34150 = t66497.now();
{
Value r_34151 = element(runs5_34146, (num(lengthOf(runs5_34146, SITE(41075))) - 1.0));
if (truthy(({ const Value t66498 = r_34151; !truthy(t66498) ? t66498 : Value(less(x_34150, add(element(r_34151, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t66499 = add(x_34150, Value(1.0)); put(r_34151, Value(1.0), t66499); t66499; });
} else {
(void)({ const Value t66500 = runs5_34146; ({ const Value t66501[] = {listed({x_34150, add(x_34150, Value(1.0))})}; invoke(t66500, NM(2), SITE(41076), t66501, uint32_t(1)); }); });
}
}
}
Value next3_34147 = Value(array());
for (Walk t66502(runs5_34146); t66502.next();) { Value r_34152 = t66502.now();
{
Value i2_34153 = ({ const Value t66503 = open11_34115; ({ const Value t66504[] = {Value(function(w4063, "", 1, {r_34152}, 2))}; invoke(t66503, NM(500), SITE(41077), t66504, uint32_t(1)); }); });
if (less(i2_34153, Value(0.0), 3)) {
(void)({ const Value t66505 = next3_34147; ({ const Value t66506[] = {element(({ const Value t66507 = open11_34115; ({ const Value t66508[] = {i2_34153, Value(1.0)}; invoke(t66507, NM(318), SITE(41078), t66508, uint32_t(2)); }); }), 0.0)}; invoke(t66505, NM(2), SITE(41079), t66506, uint32_t(1)); }); });
} else {
(void)({ const Value t66509 = next3_34147; ({ const Value t66510[] = {listed({element(r_34152, 0.0), element(r_34152, 1.0), Value(y_34144)})}; invoke(t66509, NM(2), SITE(41080), t66510, uint32_t(1)); }); });
}
}
}
for (Walk t66511(open11_34115); t66511.next();) { Value o_34155 = t66511.now();
(void)({ const Value t66512 = out10_34070; ({ const Value t66513[] = {listed({f4057(element(o_34155, 0.0), card3_34051, q2_34063, k_34057), Value(f4058((y_34144 + 0.2), card3_34051, q2_34063, k_34057)), f4057(element(o_34155, 1.0), card3_34051, q2_34063, k_34057), Value(f4058((num(element(o_34155, 2.0)) - 0.2), card3_34051, q2_34063, k_34057)), b_34104->v, (truthy(({ const bool t66514 = turn5_34112; t66514 ? Value(t66514) : leafy_34111; })) ? Value(mid5_34105) : null), Value(foot8_34107), leafy_34111})}; invoke(t66512, NM(2), SITE(41081), t66513, uint32_t(1)); }); });
if (truthy(twin_34110)) { (void)({ const Value t66515 = out10_34070; ({ const Value t66516[] = {listed({f4057(element(o_34155, 0.0), card3_34051, q2_34063, k_34057), Value(f4058((y_34144 + 0.2), card3_34051, q2_34063, k_34057)), f4057(element(o_34155, 1.0), card3_34051, q2_34063, k_34057), Value(f4058((num(element(o_34155, 2.0)) - 0.2), card3_34051, q2_34063, k_34057)), add(b_34104->v, twin_34110), null, Value(true)})}; invoke(t66515, NM(2), SITE(41082), t66516, uint32_t(1)); }); });
 }
}
(void)(open11_34115 = next3_34147);
}
} }
if (truthy(({ const Value t66519 = leafy_34111; !truthy(t66519) ? t66519 : ({ const Value t66517 = get(f3_34052, NM(183), SITE(41083)); ({ const Value t66518[] = {Value(function(w4064, "", 1, {Value(reinterpret_cast<uint64_t>(b_34104), 0), Value(mid5_34105), Value(low9_34101)}, 2))}; invoke(t66517, NM(55), SITE(41084), t66518, uint32_t(1)); }); }); }))) {
{
(void)(b_34104->v = Value((num(b_34104->v) - Jmax(0.0, ((0.46 * wide4_34103) - 0.12)))));
{ Value e_34157 = from3_34114;
for (; ({ Value t66521 = e_34157; less(t66521, lengthOf(out10_34070, SITE(41085)), 0); }); (e_34157 = Value((num(e_34157) + 1.0)))) {
(void)({ Value t66523 = element(out10_34070, e_34157); ({ const Value t66522 = b_34104->v; put(t66523, Value(4.0), t66522); t66522; }); });
} }
}
}
(void)({ const Value t66524 = lumps_34071; ({ const Value t66525[] = {made(SHAPE(600), {({ const Value t66526 = out10_34070; ({ const Value t66527[] = {from3_34114}; invoke(t66526, NM(211), SITE(41086), t66527, uint32_t(1)); }); }), b_34104->v, Value(foot8_34107)})}; invoke(t66524, NM(2), SITE(41087), t66525, uint32_t(1)); }); });
}
} }
(void)f4031(f3_34052, lumps_34071, ((((num(line8_34061) / 2.0) / k_34057) + ((1.5 * q2_34063) / k_34057)) + 0.1), ((2.2 * q2_34063) / k_34057));
return out10_34070;
}
// function 107970
Value w4059(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_34095 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_34096 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card3_34051 = c.fn->held_()[2]; const double q2_34063 = num(c.fn->held_()[3]); const double k_34057 = num(c.fn->held_()[4]);  Value s2_34129 = c[0]; 
return Value(less(({ const Value t66542[] = {get(s2_34129, NM(222), SITE(41094)), get(s2_34129, NM(223), SITE(41095)), f4057(x02_34095->v, card3_34051, q2_34063, k_34057), f4057(x12_34096->v, card3_34051, q2_34063, k_34057)}; call(G.cross3_3413, undefined, t66542, uint32_t(4)); }), Value(0.0), 1));
}
// deep4 108211
double f4090(Value s2_34319, Value off3_34287, Value sg_34291, Value sc_34283, Value M7_34292, Value cols_34293, Value out10_34285) { 
double v_34320 = 1000000000.0;
for (Walk t66760(listed({get(s2_34319, NM(222), SITE(41289)), Value((num(({ Value t66761 = get(s2_34319, NM(222), SITE(41290)); add(t66761, get(s2_34319, NM(223), SITE(41291))); })) / 2.0)), get(s2_34319, NM(223), SITE(41292))})); t66760.next();) { Value x_34321 = t66760.now();
for (Walk t66762(listed({get(s2_34319, NM(96), SITE(41293)), ({ Value t66763 = get(s2_34319, NM(96), SITE(41294)); add(t66763, Value((num(get(s2_34319, NM(862), SITE(41295))) / 2.0))); }), ({ Value t66764 = get(s2_34319, NM(96), SITE(41296)); add(t66764, get(s2_34319, NM(862), SITE(41297))); })})); t66762.next();) { Value b_34322 = t66762.now();
{
Value p_34323 = f4086(x_34321, cols_34293, sc_34283, M7_34292, sg_34291, out10_34285); double o_34324 = std::fabs(num(({ Value t66766 = ({ const Value t66765[] = {p_34323}; call(off3_34287, undefined, t66765, uint32_t(1)); }); add(t66766, Value((num(sg_34291) * num(b_34322)))); }))); Value e_34325 = (less(sg_34291, Value(0.0), 0) ? get(p_34323, NM(1665), SITE(41298)) : get(p_34323, NM(1666), SITE(41299)));
(void)(v_34320 = ({ double t66769 = v_34320; Jmin(t66769, num((less(Value(o_34324), add(e_34325, Value(0.3)), 0) ? get(p_34323, NM(200), SITE(41300)) : ({ const Value t66767 = sc_34283; ({ const Value t66768[] = {p_34323, sg_34291, Value(o_34324), Value((num(M7_34292) - (num(sg_34291) * num(x_34321))))}; invoke(t66767, NM(1166), SITE(41301), t66768, uint32_t(4)); }); })))); }));
}
}
}
return v_34320;
}
// function 109067
Value w4144(const Call& c) { (void)c;     Value a2_34672 = c[0]; Value b_34673 = c[1]; 
return Value(({ Value t67469 = get(b_34673, NM(217), SITE(41831)); (num(t67469) - num(get(a2_34672, NM(217), SITE(41832)))); }));
}
// disc 109585
Value f4181(double X_34845, Value o_34846, Value y_34847, double r_34848, Value c2_34849, Value L3_34763, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { 
{ double i_34850 = 0.0;
for (; (i_34850 < 6.0); (i_34850 = (i_34850 + 1.0))) {
{
double t_34851 = ((i_34850 * M_PI) / 3.0); double u_34852 = (t_34851 + (M_PI / 3.0));
(void)({ const Value t68040 = L3_34763; ({ const Value t68041[] = {f4182(t_34851, 1.0, X_34845, o_34846, r_34848, y_34847, out10_34764, cache2_34769, sc_34762, S03_34766), f4182(u_34852, 1.0, X_34845, o_34846, r_34848, y_34847, out10_34764, cache2_34769, sc_34762, S03_34766), f4182(u_34852, 0.02, X_34845, o_34846, r_34848, y_34847, out10_34764, cache2_34769, sc_34762, S03_34766), f4182(t_34851, 0.02, X_34845, o_34846, r_34848, y_34847, out10_34764, cache2_34769, sc_34762, S03_34766), c2_34849, Value(2.0)}; invoke(t68040, NM(1626), SITE(42095), t68041, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 110199
Value w4273(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_35474 = c.fn->held_()[0]; const Value id_35468 = c.fn->held_()[1];  const Value t68932 = listOf(c[0]); Value zr_35481 = element(t68932, 0.0); Value W8_35482 = element(t68932, 1.0); Value high4_35483 = element(t68932, 2.0); Value per_35484 = element(t68932, 3.0); Value t68933 = element(t68932, 4.0); if (t68933.undef()) t68933 = zr_35481; Value z_35485 = t68933; 
Value q2_35486 = Value(array());
{ Box* x_35487 = box(Value((std::ceil(((num(get(c2_35474, NM(98), SITE(42727))) / num(W8_35482)) - 0.5)) * num(W8_35482))));
for (bool t68934 = false;; t68934 = true) { if (t68934) { x_35487 = box(x_35487->v); (void)(x_35487->v = add(x_35487->v, W8_35482));
 } if (!({ Value t68936 = ({ Value t68935 = x_35487->v; add(t68935, Value((num(W8_35482) / 2.0))); }); less(t68936, get(c2_35474, NM(75), SITE(42728)), 2); })) break;
{
Value i_35488 = made(SHAPE(628), {zr_35481, z_35485, W8_35482, Value((-1.0)), element(G.DRAW2_3555, id_35468)});
(void)({ const Value t68937 = q2_35486; ({ const Value t68938[] = {made(SHAPE(629), {({ Value t68939 = x_35487->v; add(t68939, Value((num(W8_35482) / 2.0))); }), z_35485, listed({add(W8_35482, Value(1.0)), high4_35483, per_35484}), Value(function(w4274, "paint", 1, {i_35488, Value(reinterpret_cast<uint64_t>(x_35487), 0), W8_35482}, 2))})}; invoke(t68937, NM(2), SITE(42729), t68938, uint32_t(1)); }); });
}
} }
return q2_35486;
}
// function 112983
Value w4374(const Call& c) { (void)c;      
return Value(0.0);
}
// W8 113320
Value f4425(Value y_36379, Value E2_36100) { Globals& G = *now_; 
Value s2_36380 = get(E2_36100, NM(1791), SITE(43709));
if (less(y_36379, element(element(s2_36380, 0.0), 1.0), 2)) {
return element(element(s2_36380, 0.0), 0.0);
}
{ double i_36381 = 1.0;
for (; ({ double t70648 = i_36381; less(Value(t70648), lengthOf(s2_36380, SITE(43710)), 0); }); (i_36381 = (i_36381 + 1.0))) {
if (less(y_36379, element(element(s2_36380, i_36381), 1.0), 2)) {
return ({ const Value t70649[] = {element(element(s2_36380, (i_36381 - 1.0)), 0.0), element(element(s2_36380, i_36381), 0.0), Value(({ double t70651 = (num(y_36379) - num(element(element(s2_36380, (i_36381 - 1.0)), 1.0))); (t70651 / Jmax(0.01, ({ Value t70650 = element(element(s2_36380, i_36381), 1.0); (num(t70650) - num(element(element(s2_36380, (i_36381 - 1.0)), 1.0))); }))); }))}; call(G.mix3_223, undefined, t70649, uint32_t(3)); });
}
} }
return Value(0.0);
}
Value w4425(const Call& c) { (void)c; const Value E2_36100 = c.fn->held_()[0]; return Value(f4425(c[0], E2_36100)); }
// pipe6 113378
bool f4438(double z_36430, double y_36431, Value pz_36360, Value py2_36361) { 
return (less(Value(z_36430), pz_36360, 0) && less(Value(y_36431), py2_36361, 0));
}
// m4 113781
Value f4529(Value p_36972, Value s2_36967) { 
return listed({Value((num(s2_36967) * num(element(p_36972, 0.0)))), element(p_36972, 1.0), element(p_36972, 2.0)});
}
Value w4529(const Call& c) { (void)c; const Value s2_36967 = c.fn->held_()[0]; return Value(f4529(c[0], s2_36967)); }
// function 136576
Value w4688(const Call& c) { (void)c;   const double s2_37807 = num(c.fn->held_()[0]);  const Value t73061 = listOf(c[0]); Value u_37816 = element(t73061, 0.0); Value v_37817 = element(t73061, 1.0); 
return listed({Value(((-num(u_37816)) * s2_37807)), v_37817});
}
// slowed 142476
Value w4763(const Call& c) { Globals& G = *now_; (void)c;     Value g_38333 = c[0]; Value G16_38334 = c[1]; Value t74166 = c[2]; if (t74166.undef()) t74166 = Value(object()); const Value t74167 = t74166; needObject(t74167); Value t74168 = get(t74167, NM(110), SITE(45678)); if (t74168.undef()) t74168 = Value((-1.0)); Value i_38335 = t74168; Value t74169 = get(t74167, NM(60), SITE(45679)); if (t74169.undef()) t74169 = null; Value share6_38336 = t74169; Value t74170 = get(t74167, NM(273), SITE(45680)); if (t74170.undef()) t74170 = Value(0.0); Value wind_38337 = t74170; Value t74171 = get(t74167, NM(1857), SITE(45681)); if (t74171.undef()) t74171 = Value(0.0); Value mm_38338 = t74171; Value t74172 = get(t74167, NM(1858), SITE(45682)); if (t74172.undef()) t74172 = Value(false); Value through_38339 = t74172; 
if (((!truthy(g_38333) || less(lengthOf(g_38333, SITE(45683)), Value(20.0), 0)) || ((((!truthy(through_38339) && !truthy(share6_38336)) && !truthy(wind_38337)) && !truthy(get(G16_38334, NM(1859), SITE(45684)))) && equal(get(G16_38334, NM(642), SITE(45685)), Value(1.0))))) {
return g_38333;
}
Value n3_38340 = lengthOf(g_38333, SITE(45686)); Value V3_38341 = Value(array()); Value A3_38342 = Value(array());
{ double k2_38351 = 0.0;
for (; less(Value(k2_38351), n3_38340, 0); (k2_38351 = (k2_38351 + 1.0))) {
(void)({ const Value t74174 = V3_38341; ({ const Value t74175[] = {Value((({ double t74180 = ({ Value t74177 = element(g_38333, ({ double t74176 = (num(n3_38340) - 1.0); Jmin(t74176, (k2_38351 + 2.0)); })); (num(t74177) - num(element(g_38333, Jmax(0.0, (k2_38351 - 2.0))))); }); (t74180 / ({ double t74179 = ({ double t74178 = (num(n3_38340) - 1.0); Jmin(t74178, (k2_38351 + 2.0)); }); (t74179 - Jmax(0.0, (k2_38351 - 2.0))); })); }) * 10.0))}; invoke(t74174, NM(2), SITE(45687), t74175, uint32_t(1)); }); });
} }
{ double k2_38352 = 0.0;
for (; less(Value(k2_38352), n3_38340, 0); (k2_38352 = (k2_38352 + 1.0))) {
{
double a2_38353 = Jmax(0.0, (k2_38352 - 2.0)); double b_38354 = ({ double t74182 = (num(n3_38340) - 1.0); Jmin(t74182, (k2_38352 + 2.0)); });
(void)({ const Value t74183 = A3_38342; ({ const Value t74184[] = {Value(((({ Value t74185 = element(V3_38341, b_38354); (num(t74185) - num(element(V3_38341, a2_38353))); }) / (b_38354 - a2_38353)) * 10.0))}; invoke(t74183, NM(2), SITE(45688), t74184, uint32_t(1)); }); });
}
} }
double top2_38343 = num(({ const Value t74186 = global(NM(14), SITE(45689)); ({ Arr* t74187 = array(2); t74187->push(Value(5.2)); spread(t74187, ({ const Value t74188 = A3_38342; ({ const Value t74189[] = {Value(0.0), Value(40.0)}; invoke(t74188, NM(211), SITE(45690), t74189, uint32_t(2)); }); })); const Value t74187r = invoke(t74186, NM(288), SITE(45691), t74187->a, uint32_t(t74187->n)); keep(t74187); t74187r; }); })); double go4_38344 = Jmax(0.0, num(({ const Value t74190 = g_38333; ({ const Value t74191[] = {Value(function(w4764, "", 1, {}, 2))}; invoke(t74190, NM(500), SITE(45692), t74191, uint32_t(1)); }); }))); Value out10_38345 = ({ const Value t74192 = g_38333; ({ const Value t74193[] = {Value(0.0), Value((go4_38344 + 1.0))}; invoke(t74192, NM(211), SITE(45693), t74193, uint32_t(2)); }); }); Value end_38346 = element(g_38333, (num(n3_38340) - 1.0));
Value p_38347 = ({ const Value t74194 = element(out10_38345, go4_38344); !t74194.none() ? t74194 : Value(0.0); }); Value v_38348 = ({ const Value t74195 = element(V3_38341, go4_38344); truthy(t74195) ? t74195 : Value(0.0); }); double k_38349 = go4_38344;
Value lay3_38350 = (truthy(get(G16_38334, NM(1859), SITE(45695))) ? ({ const Value t74196 = Value(function(w4765, "", 1, {Value(top2_38343)}, 2)); ({ const Value t74197[] = {Value((({ double t74200 = ({ Value t74198 = get(G16_38334, NM(1859), SITE(45694)); (num(t74198) * G.HOLD_4357); }); (t74200 * num(({ const Value t74199[] = {i_38335}; call(G.bears2_4358, undefined, t74199, uint32_t(1)); }))); }) * 9.81))}; call(t74196, undefined, t74197, uint32_t(1)); }); }) : Value(function(w4767, "", 2, {Value(top2_38343), G16_38334}, 2)));
while ((less(p_38347, end_38346, 0) && less(lengthOf(out10_38345, SITE(45696)), Value(1800.0), 0))) {
{
{ double e_38361 = 0.0;
for (; (e_38361 < 5.0); (e_38361 = (e_38361 + 1.0))) {
{
while ((({ double t74202 = k_38349; (t74202 < (num(n3_38340) - 2.0)); }) && ({ Value t74203 = element(V3_38341, k_38349); less(t74203, v_38348, 0); }))) {
(k_38349 = (k_38349 + 1.0));
}
double a2_38362 = ({ double t74212 = ({ double t74210 = ({ double t74206 = Jmax(num(element(A3_38342, k_38349)), 0.05); Jmin(t74206, num(({ const Value t74204[] = {p_38347, (truthy(share6_38336) ? ({ const Value t74205[] = {v_38348}; call(share6_38336, undefined, t74205, uint32_t(1)); }) : Value(1.0))}; call(lay3_38350, undefined, t74204, uint32_t(2)); }))); }); (t74210 - (0.00035 * ({ double t74209 = ({ Value t74207 = add(v_38348, wind_38337); (num(t74207) * std::fabs(num(add(v_38348, wind_38337)))); }); (t74209 - ({ Value t74208 = v_38348; (num(t74208) * num(v_38348)); })); }))); }); (t74212 - ({ double t74211 = ((0.000105 * Jmax(0.0, (Jmin(200.0, num(mm_38338)) - 1.0))) * num(v_38348)); (t74211 * num(v_38348)); })); });
(void)(v_38348 = Value(Jmax(1.0, num(add(v_38348, Value((a2_38362 * 0.02)))))));
(void)(p_38347 = ({ Value t74213 = p_38347; add(t74213, Value((num(v_38348) * 0.02))); }));
}
} }
(void)({ const Value t74214 = out10_38345; ({ const Value t74215[] = {p_38347}; invoke(t74214, NM(2), SITE(45697), t74215, uint32_t(1)); }); });
}
}
return out10_38345;
}
// function 152764
Value w4975(const Call& c) { (void)c;     Value y_39144 = c[0]; 
return get(y_39144, NM(638), SITE(47300));
}
// function 153669
Value w5069(const Call& c) { (void)c;   const Value what_39491 = c.fn->held_()[0];  Value x_39501 = c[0]; 
return Value(equal(get(x_39501, NM(181), SITE(48273)), what_39491));
}
// function 155613
Value w5191(const Call& c) { (void)c;   const Value day17_39919 = c.fn->held_()[0];  Value r_39923 = c[0]; 
return Value(equal(get(get(r_39923, NM(554), SITE(50262)), NM(263), SITE(50263)), day17_39919));
}
// function 155646
Value w5211(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_39947 = c.fn->held_()[0];  Value c2_39951 = c[0]; 
return ({ const Value t79061[] = {s2_39947, c2_39951}; call(G.ready6_4716, undefined, t79061, uint32_t(2)); });
}
// function 156676
Value w5263(const Call& c) { (void)c;     Value p2_40191 = c[0]; 
return ({ const Value t79615 = p2_40191; ({ const Value t79616[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3835)}; invoke(t79615, NM(126), SITE(50694), t79616, uint32_t(5)); }); });
}
// function 156712
Value w5281(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p3_40209 = c[0]; 
return ({ const Value t79667[] = {p3_40209, ({ Obj* t79668 = object(3); t79668->put(NM(2178), Value(1.0)); t79668->put(NM(128), TX(3856)); copyInto(t79668, get(s2_40132, NM(2171), SITE(50719))); Value{t79668}; })}; call(G.mug_1532, undefined, t79667, uint32_t(2)); });
}
// lying3 157546
Value f5324(Value id_40395, Value c2_40396, Value ACTS3_40397) { 
const Value t80068 = c2_40396; needObject(t80068); Value G16_40398 = get(t80068, NM(425), SITE(51008));
if (truthy(get(G16_40398, NM(1133), SITE(51009)))) {
return null;
}
Value who4_40399 = get(c2_40396, NM(909), SITE(51010));
if ((equal(id_40395, TX(2727)) || equal(id_40395, TX(2728)))) {
return (equal(get(G16_40398, NM(56), SITE(51011)), TX(1285)) ? f5331(c2_40396, id_40395) : f5325(c2_40396, id_40395));
}
if (truthy(({ const bool t80069 = equal(id_40395, TX(3930)); !t80069 ? Value(t80069) : ACTS3_40397; }))) {
return f5337(c2_40396, ACTS3_40397);
}
if (equal(id_40395, TX(3931))) {
return f5343(c2_40396);
}
if (truthy(({ const Value t80072 = ({ const Value t80071 = ({ const bool t80070 = !equal(get(G16_40398, NM(56), SITE(51012)), TX(1285)); !t80070 ? Value(t80070) : get(G16_40398, NM(2169), SITE(51013)); }); !truthy(t80071) ? t80071 : Value((equal(id_40395, TX(1110)) || equal(id_40395, TX(2742)))); }); !truthy(t80072) ? t80072 : ACTS3_40397; }))) {
return f5350(c2_40396, id_40395, ACTS3_40397);
}
return null;
}
// at 158533
Value w5433(const Call& c) { Globals& G = *now_; (void)c;   const double y02_40758 = num(c.fn->held_()[0]); const Value clear2_40759 = c.fn->held_()[1]; const Value far7_40760 = c.fn->held_()[2]; const Value d_40757 = c.fn->held_()[3]; const Value mx_40761 = c.fn->held_()[4]; const Value G16_40752 = c.fn->held_()[5]; const Value i1_40753 = c.fn->held_()[6]; const Value i2_40754 = c.fn->held_()[7]; const Value H1_40755 = c.fn->held_()[8]; const Value H22_40756 = c.fn->held_()[9];  Value t_40765 = c[0]; 
bool old3_40766 = less(t_40765, Value(3.75), 0); Value y_40767 = (old3_40766 ? ({ const Value t80871[] = {Value(y02_40758), clear2_40759, ({ const Value t80872[] = {t_40765, Value(0.3), Value(2.1)}; call(G.S17_4951, undefined, t80872, uint32_t(3)); })}; call(G.mix22_4947, undefined, t80871, uint32_t(3)); }) : ({ const Value t80873[] = {clear2_40759, Value(y02_40758), ({ const Value t80874[] = {t_40765, Value(5.4), Value(7.0)}; call(G.S17_4951, undefined, t80874, uint32_t(3)); })}; call(G.mix22_4947, undefined, t80873, uint32_t(3)); })); double dx_40768 = (old3_40766 ? (1.5 * num(({ const Value t80875[] = {t_40765, Value(2.3), Value(3.7)}; call(G.S17_4951, undefined, t80875, uint32_t(3)); }))) : (less(t_40765, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t80876[] = {t_40765, Value(3.8), Value(5.3)}; call(G.S17_4951, undefined, t80876, uint32_t(3)); })))) : (1.2 * num(({ const Value t80877[] = {t_40765, Value(7.5), Value(8.6)}; call(G.S17_4951, undefined, t80877, uint32_t(3)); }))))); Value pull2_40769 = ({ const Value t80880 = ({ const Value t80878[] = {t_40765, Value(0.3), Value(2.1)}; call(G.on4_4952, undefined, t80878, uint32_t(3)); }); truthy(t80880) ? t80880 : ({ const Value t80879[] = {t_40765, Value(5.4), Value(7.0)}; call(G.on4_4952, undefined, t80879, uint32_t(3)); }); }); Value a2_40770 = add(far7_40760, Value((num(d_40757) * 0.07))); Value turn5_40771 = ({ const Value t80881[] = {t_40765, Value(9.7), Value(10.6)}; call(G.on4_4952, undefined, t80881, uint32_t(3)); }); bool run9_40772 = less(t_40765, Value(10.6), 1);
Value m3_40773 = undefined;
if (less(t_40765, Value(8.7), 0)) {
{
(void)(m3_40773 = made(SHAPE(855), {TX(2885), add(mx_40761, Value((truthy(pull2_40769) ? 0.0 : ({ double t80883 = (num(d_40757) * 0.2); (t80883 * num(({ const Value t80882[] = {Value(dx_40768), Value(0.0), Value(1.0)}; call(G.S17_4951, undefined, t80882, uint32_t(3)); }))); })))), Value((-num(d_40757))), t_40765, TX(4082)}));
if (truthy(pull2_40769)) {
(void)({ const Value t80884[] = {m3_40773, a2_40770, t_40765}; call(G.haul2_5004, undefined, t80884, uint32_t(3)); });
}
}
} else {
(void)(m3_40773 = ({ Value t80885 = listed({listed({Value(8.7), add(far7_40760, Value((num(d_40757) * 0.55))), TX(4082)}), listed({Value(9.0), add(far7_40760, Value((num(d_40757) * 0.55))), TX(662), made(SHAPE(871), {Value(1.0)})}), listed({Value(9.7), add(far7_40760, Value((num(d_40757) * 1.3))), TX(662)}), listed({Value(10.7), add(far7_40760, Value((num(d_40757) * 1.3))), TX(662)}), listed({Value(11.4), add(far7_40760, Value((num(d_40757) * 1.3))), TX(974)})}); f5322(t_40765, TX(2885), t80885, made(SHAPE(183), {Value((-num(d_40757)))})); }));
}
double gx_40774 = ({ Value t80886 = get(G16_40752, NM(128), SITE(51437)); (num(t80886) - (num(d_40757) * 0.9)); }); Value g_40775 = ({ Value t80887 = (less(t_40765, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_40774), TX(941)})}) : listed({listed({Value(7.1), Value(gx_40774), TX(941)}), listed({Value(8.9), Value(gx_40774), TX(61), Value(object())}), listed({Value(9.6), Value((gx_40774 - (num(d_40757) * 0.6))), TX(662)}), listed({Value(11.3), Value((gx_40774 - (num(d_40757) * 0.6))), TX(974)})})); f5322(t_40765, TX(3315), t80887, made(SHAPE(872), {d_40757, Value(1.0)})); });
return made(SHAPE(873), {made(SHAPE(874), {Value(less(t_40765, Value(8.7), 0)), Value(less(t_40765, Value(7.2), 0)), Value((truthy(turn5_40771) ? (std::sin((num(t_40765) * 24.0)) * 0.018) : (run9_40772 ? ({ double t80888 = (std::sin((num(t_40765) * 61.0)) * 0.012); (t80888 * (1.0 + (2.0 * std::exp(((-(num(t_40765) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_40772)}), Value(less(t_40765, Value(8.7), 0)), listed({m3_40773, g_40775}), (less(t_40765, Value(8.7), 0) ? listed({({ const Value t80889[] = {G16_40752, (old3_40766 ? i1_40753 : (less(t_40765, Value(7.2), 0) ? i2_40754 : ({ 0.0; undefined; }))), y_40767, ({ Value t80890 = get(G16_40752, NM(1916), SITE(51438)); add(t80890, Value((num(d_40757) * dx_40768))); }), (old3_40766 ? H1_40755 : H22_40756), t_40765, Value((truthy(pull2_40769) ? 1.0 : 0.0)), made(SHAPE(875), {Value((0.03 * std::sin((num(t_40765) * 4.0)))), Value((old3_40766 && equal(i1_40753, ({ const Value t80891[] = {get(G16_40752, NM(110), SITE(51439))}; call(G.bodyOf_89, undefined, t80891, uint32_t(1)); }))))}), d_40757}; call(G.slung_5003, undefined, t80889, uint32_t(9)); })}) : Value(array())), (truthy(pull2_40769) ? listed({({ const Value t80892[] = {({ Value t80893 = get(G16_40752, NM(1916), SITE(51440)); add(t80893, Value((num(d_40757) * 0.1))); }), a2_40770, t_40765}; call(G.handchain_5006, undefined, t80892, uint32_t(3)); })}) : Value(array())), (run9_40772 ? made(SHAPE(771), {Value((num(t_40765) - 10.6))}) : null)});
}
// function 159727
Value w5514(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41047 = c[0]; 
(void)({ const Value t81915 = p2_41047; ({ const Value t81916[] = {TX(4274), TX(4263)}; invoke(t81915, NM(217), SITE(51971), t81916, uint32_t(2)); }); });
(void)({ const Value t81917 = p2_41047; ({ const Value t81918[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK12_5038, Value(0.005)}; invoke(t81917, NM(183), SITE(51972), t81918, uint32_t(3)); }); });
(void)({ const Value t81919 = p2_41047; ({ const Value t81920[] = {TX(4275), Value(0.15), Value(0.003), Value(0.017), TX(4245)}; invoke(t81919, NM(122), SITE(51973), t81920, uint32_t(5)); }); });
return undefined;
}
// function 159750
Value w5522(const Call& c) { (void)c;     Value p3_41059 = c[0]; 
(void)({ const Value t81970 = p3_41059; ({ const Value t81971[] = {Value((-0.018)), Value(0.16), Value(0.036), Value(0.13), TX(4072), Value(1.0), Value(0.012)}; invoke(t81970, NM(126), SITE(51995), t81971, uint32_t(7)); }); });
(void)({ const Value t81972 = p3_41059; ({ const Value t81973[] = {listed({listed({Value(0.0), Value(0.16)}), listed({Value(0.0), Value(0.0)})}), TX(1697), Value(0.012)}; invoke(t81972, NM(183), SITE(51996), t81973, uint32_t(3)); }); });
return undefined;
}
// function 159790
Value w5529(const Call& c) { (void)c;   const Value e_41068 = c.fn->held_()[0];  Value p3_41073 = c[0]; 
return f1767(p3_41073, e_41068, made(SHAPE(882), {Value(0.0), Value(1.0)}));
}
// at 160864
Value w5593(const Call& c) { Globals& G = *now_; (void)c;   const Value r_41243 = c.fn->held_()[0]; const Value y_41244 = c.fn->held_()[1]; const Value X_41242 = c.fn->held_()[2];  Value t_41246 = c[0]; 
Value u_41247 = ({ const Value t82543[] = {t_41246, Value(3.0), Value(4.2)}; call(G.S19_5088, undefined, t82543, uint32_t(3)); }); Value M7_41248 = listed({({ const Value t82544 = r_41243; ({ const Value t82545[] = {t_41246}; invoke(t82544, NM(53), SITE(52276), t82545, uint32_t(1)); }); }), ({ const Value t82546 = y_41244; ({ const Value t82547[] = {t_41246}; invoke(t82546, NM(53), SITE(52277), t82547, uint32_t(1)); }); })});
if (truthy(({ const Value t82548[] = {t_41246, Value(3.0), Value(4.2)}; call(G.on6_5089, undefined, t82548, uint32_t(3)); }))) {
(void)({ Value t82551 = element(M7_41248, 0.0); Value t82552 = ({ const Value t82549[] = {add(X_41242, Value(0.55)), add(X_41242, Value(0.82)), u_41247}; call(G.mix25_5083, undefined, t82549, uint32_t(3)); }); Value t82553 = ({ const Value t82550[] = {Value(0.95), Value(0.92), u_41247}; call(G.mix25_5083, undefined, t82550, uint32_t(3)); }); f5323(t82551, t82552, t82553, made(SHAPE(856), {Value(1.0)})); });
}
if (truthy(({ const Value t82554[] = {t_41246, Value(4.2), Value(12.2)}; call(G.on6_5089, undefined, t82554, uint32_t(3)); }))) {
(void)({ Value t82555 = element(M7_41248, 0.0); Value t82556 = add(X_41242, Value(0.84)); f5323(t82555, t82556, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_41246, Value(12.3), 1)) {
(void)({ const Value t82557 = TX(988); set(element(M7_41248, 1.0), NM(113), t82557, SITE(52278)); t82557; });
}
return made(SHAPE(886), {Value(1.0), M7_41248, listed({Value(function(w5594, "", 1, {X_41242}, 2))}), listed({Value(function(w5596, "", 1, {t_41246, X_41242, u_41247}, 2))})});
}
// function 161032
Value w5622(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41336 = c.fn->held_()[0]; const double t1_41331 = num(c.fn->held_()[1]); const Value G16_41328 = c.fn->held_()[2]; const Value f3_41333 = c.fn->held_()[3];  Value p_41347 = c[0]; 
double j_41348 = (0.012 * std::sin((num(t_41336) * 34.0)));
if (less(t_41336, Value(t1_41331), 1)) {
{
for (Walk t82723(listed({listed({add(get(G16_41328, NM(532), SITE(52404)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G16_41328, NM(532), SITE(52405))) - 0.1)), Value(0.015)}), listed({add(get(f3_41333, NM(7), SITE(52406)), Value(0.5)), Value(0.018)})})); t82723.next();) { const Value t82724 = listOf(t82723.now()); Value q2_41349 = element(t82724, 0.0); Value b_41350 = element(t82724, 1.0);
(void)({ const Value t82725 = p_41347; ({ const Value t82726[] = {listed({listed({q2_41349, Value(0.0)}), listed({add(q2_41349, Value(0.06)), Value(0.0)}), listed({add(q2_41349, Value(0.04)), Value((num(b_41350) * 2.0))})}), TX(1624), G.INK13_5087, Value(0.006)}; invoke(t82725, NM(221), SITE(52407), t82726, uint32_t(4)); }); });
}
(void)({ const Value t82727 = p_41347; ({ const Value t82728[] = {Value((({ Value t82729 = get(f3_41333, NM(7), SITE(52408)); (num(t82729) - num(get(f3_41333, NM(126), SITE(52409)))); }) - 0.1)), Value(0.03), Value(function(w5623, "", 1, {}, 2))}; invoke(t82727, NM(431), SITE(52410), t82728, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t82730[] = {t_41336, Value(1.0), Value(12.4)}; call(G.on6_5089, undefined, t82730, uint32_t(3)); }))) {
(void)({ const Value t82731 = p_41347; ({ const Value t82732[] = {Value((num(get(G16_41328, NM(532), SITE(52411))) - 0.5)), add(get(G16_41328, NM(2181), SITE(52412)), Value(0.02)), Value(function(w5624, "", 1, {Value(j_41348)}, 2))}; invoke(t82731, NM(431), SITE(52413), t82732, uint32_t(3)); }); });
}
return undefined;
}
// x 161045
double f5626(Value t_41364) { Globals& G = *now_; 
return ((-9.0) * ({ double t82742 = (1.0 - (num(({ const Value t82740[] = {Value(Jmin(1.0, (num(t_41364) / 4.0)))}; call(G.ease17_5085, undefined, t82740, uint32_t(1)); })) * 0.2)); (t82742 - (0.8 * (1.0 - Jpow((1.0 - num(({ const Value t82741[] = {Value((num(t_41364) / 4.0))}; call(G.clamp38_5084, undefined, t82741, uint32_t(1)); }))), 2.0)))); }));
}
// sink 161045
Value f5627(Value t_41365, double dead2_41360) { Globals& G = *now_; 
return ({ const Value t82743[] = {Value((-0.05)), Value(G.CHIN_5109), Value(Jpow(num(({ const Value t82744[] = {Value((((num(t_41365) - dead2_41360) + 0.2) / 1.1))}; call(G.clamp38_5084, undefined, t82744, uint32_t(1)); })), 2.0))}; call(G.mix25_5083, undefined, t82743, uint32_t(3)); });
}
// at 161836
Value w5831(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_42075 = c.fn->held_()[0]; const double mx_42078 = num(c.fn->held_()[1]); const double wx_42079 = num(c.fn->held_()[2]); const double wy_42080 = num(c.fn->held_()[3]); const bool cage_42081 = truthy(c.fn->held_()[4]);  Value t_42082 = c[0]; 
Value arc2_42083 = ({ const Value t84012 = ({ const Value t84010[] = {t_42082, Value(0.5), Value(1.5)}; call(G.on8_5147, undefined, t84010, uint32_t(3)); }); truthy(t84012) ? t84012 : ({ const Value t84011[] = {t_42082, Value(1.8), Value(3.0)}; call(G.on8_5147, undefined, t84011, uint32_t(3)); }); }); double f3_42084 = (truthy(arc2_42083) ? (0.55 + (0.45 * std::fabs(({ double t84013 = std::sin((num(t_42082) * 91.0)); (t84013 * std::sin(((num(t_42082) * 57.0) + 1.0))); })))) : 0.0); Value m3_42085 = ({ Value t84014 = get(c2_42075, NM(909), SITE(53235)); Value t84015 = listed({listed({Value(0.0), Value(mx_42078), TX(2139), made(SHAPE(981), {TX(4519), Value(1.0)})}), listed({Value(3.2), Value(mx_42078), TX(2139), made(SHAPE(104), {TX(3932)})}), listed({Value(4.1), Value(mx_42078), TX(3934)})}); f5322(t_42082, t84014, t84015, made(SHAPE(183), {Value(1.0)})); });
if (less(t_42082, Value(3.2), 0)) {
(void)f5323(m3_42085, Value((wx_42079 - 0.16)), Value(((wy_42080 + 0.02) + (0.012 * std::sin((num(t_42082) * 21.0))))), undefined);
} else {
(void)f5323(m3_42085, Value((wx_42079 - 0.14)), Value(((wy_42080 + 0.03) + (0.04 * num(({ const Value t84016[] = {Value(Jmin(num(t_42082), 4.1)), Value(3.27)}; call(G.swing2_4923, undefined, t84016, uint32_t(2)); }))))), undefined);
}
return made(SHAPE(982), {made(SHAPE(983), {Value(1.0), ({ const Value t84017[] = {Value((num(t_42082) / 3.0))}; call(G.clamp40_5143, undefined, t84017, uint32_t(1)); }), Value(cage_42081), Value(f3_42084)}), listed({m3_42085}), made(SHAPE(984), {Value(wx_42079), Value(wy_42080), Value(f3_42084)}), Value(function(w5832, "fx", 3, {arc2_42083, Value(wx_42079), Value(wy_42080), t_42082}, 2))});
}
// people8 175475
Value f6087(Value t_43135, double dt_43136) { Globals& G = *now_; 
Value sc_43137 = (equal(get(G.S36_5584, NM(1019), SITE(56055)), TX(38)) ? get(G.strip4_5576, NM(1989), SITE(56054)) : null); Value out10_43138 = ({ const Value t86985 = ({ Value t86983; t86983 = ({ const Value t86984 = sc_43137; if (t86984.none()) goto L86982; get(t86984, NM(2402), SITE(56056)); }); L86982: t86983; }); truthy(t86985) ? t86985 : Value(0.0); }); Value jet_43139 = ({ const Value t86989 = ({ Value t86987; t86987 = ({ const Value t86988 = sc_43137; if (t86988.none()) goto L86986; get(t86988, NM(2241), SITE(56057)); }); L86986: t86987; }); truthy(t86989) ? t86989 : Value(0.0); });
if (!equal(jet_43139, G.wasJet_5879)) {
(void)({ const Value t86990 = G.host3_5565; ({ const Value t86991[] = {TX(2732), made(SHAPE(1052), {Value(77.0), (G.wasJet_5879 = jet_43139)})}; invoke(t86990, NM(2318), SITE(56058), t86991, uint32_t(2)); }); });
}
if ((!equal(out10_43138, G.wasOut_5878) && (((std::fabs((num(out10_43138) - num(G.wasOut_5878))) > 0.02) || equal(out10_43138, Value(1.0))) || equal(out10_43138, Value(0.0))))) {
{
(void)({ const Value t86992 = G.host3_5565; ({ const Value t86993[] = {TX(2732), made(SHAPE(1052), {Value(74.0), out10_43138})}; invoke(t86992, NM(2318), SITE(56059), t86993, uint32_t(2)); }); });
if (equal(out10_43138, Value(1.0))) {
(void)({ const Value t86994 = G.stand7_5567; ({ const Value t86995[] = {TX(5013)}; invoke(t86994, NM(101), SITE(56060), t86995, uint32_t(1)); }); });
}
(void)(G.wasOut_5878 = out10_43138);
}
}
Value m3_43140 = (equal(get(G.S36_5584, NM(1019), SITE(56063)), TX(38)) ? get(get(G.strip4_5576, NM(1989), SITE(56061)), NM(1659), SITE(56062)) : null);
if (!equal(m3_43140, G.man3_5876)) {
{
(void)(G.man3_5876 = m3_43140);
(void)(G.gone_5877 = false);
if (truthy(m3_43140)) {
(void)({ const Value t86996 = G.stand7_5567; ({ const Value t86997[] = {TX(2743)}; invoke(t86996, NM(101), SITE(56064), t86997, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t87005 = ({ const Value t87001 = ({ const Value t86999 = ({ const Value t86998 = G.man3_5876; !truthy(t86998) ? t86998 : Value(!G.gone_5877); }); !truthy(t86999) ? t86999 : get(G.man3_5876, NM(554), SITE(56065)); }); !truthy(t87001) ? t87001 : Value(({ Value t87000 = get(G.man3_5876, NM(135), SITE(56066)); less(t87000, Value((num(lengthOf(get(G.man3_5876, NM(554), SITE(56067)), SITE(56068))) - 2.0)), 3); })); }); !truthy(t87005) ? t87005 : Value(equal(({ Value t87003; t87003 = ({ const Value t87004 = get(G.man3_5876, NM(221), SITE(56069)); if (t87004.none()) goto L87002; get(t87004, NM(918), SITE(56070)); }); L87002: t87003; }), TX(62))); }))) {
{
(void)(G.gone_5877 = true);
(void)({ const Value t87006 = G.stand7_5567; ({ const Value t87007[] = {TX(62)}; invoke(t87006, NM(101), SITE(56071), t87007, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87009 = ({ const bool t87008 = equal(get(G.S36_5584, NM(1019), SITE(56072)), TX(2787)); !t87008 ? Value(t87008) : get(G.S36_5584, NM(2337), SITE(56073)); }); !truthy(t87009) ? t87009 : Value(!truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_5829, NM(119), SITE(56074)))) {
(void)({ const Value t87010 = G.tour_5829; invoke(t87010, NM(371), SITE(56075), nullptr, uint32_t(0)); });
}
Value w_43141 = get(G.tour_5829, NM(119), SITE(56076)); double o_43142 = ({ Value t87012 = G.station4_5568; ({ const double t87011 = (double(i32(num(get(G.station4_5568, NM(115), SITE(56077)))) | i32(0.0)) + 1.0); set(t87012, NM(115), Value(t87011), SITE(56078)); t87011; }); });
if (((Jmod(o_43142, 15.0) == 1.0) || !truthy(get(G.station4_5568, NM(490), SITE(56079))))) {
(void)({ Value t87016 = G.station4_5568; ({ const Value t87015 = ({ const Value t87013 = w_43141; ({ const Value t87014[] = {get(G.tour_5829, NM(1755), SITE(56080)), get(G.tour_5829, NM(102), SITE(56081))}; invoke(t87013, NM(53), SITE(56082), t87014, uint32_t(2)); }); }); set(t87016, NM(490), t87015, SITE(56083)); t87015; }); });
}
Value a2_43143 = get(G.station4_5568, NM(490), SITE(56084));
{
double f3_43144 = (truthy(({ Value t87018; t87018 = ({ const Value t87019 = get(G.tour_5829, NM(1475), SITE(56086)); if (t87019.none()) goto L87017; get(t87019, NM(2404), SITE(56087)); }); L87017: t87018; })) ? (truthy(get(G.tour_5829, NM(2403), SITE(56085))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_43144), get(G.station4_5568, NM(359), SITE(56088))) || (Jmod(o_43142, 90.0) == 2.0))) {
{
(void)({ const double t87020 = f3_43144; set(G.station4_5568, NM(359), Value(t87020), SITE(56089)); t87020; });
(void)({ const Value t87021 = G.host3_5565; ({ const Value t87022[] = {TX(2732), made(SHAPE(1052), {Value(83.0), Value(f3_43144)})}; invoke(t87021, NM(2318), SITE(56090), t87022, uint32_t(2)); }); });
}
}
}
(void)({ Value t87027 = G.station4_5568; ({ const bool t87026 = equal(({ Value t87024; t87024 = ({ const Value t87025 = get(get(G.tour_5829, NM(441), SITE(56091)), NM(522), SITE(56092)); if (t87025.none()) goto L87023; get(t87025, NM(56), SITE(56093)); }); L87023: t87024; }), TX(41)); set(t87027, NM(2405), Value(t87026), SITE(56094)); t87026; }); });
(void)({ const Value t87028 = G.station4_5568; ({ const Value t87029[] = {({ Obj* t87030 = object(18); copyInto(t87030, get(G.tour_5829, NM(441), SITE(56095))); t87030->put(NM(197), (equal(({ Value t87037; t87037 = ({ const Value t87038 = get(get(G.tour_5829, NM(441), SITE(56102)), NM(522), SITE(56103)); if (t87038.none()) goto L87036; get(t87038, NM(56), SITE(56104)); }); L87036: t87037; }), TX(41)) ? Value(({ Value t87035 = ({ const Value t87031 = get(get(G.tour_5829, NM(441), SITE(56096)), NM(197), SITE(56097)); truthy(t87031) ? t87031 : Value(0.0); }); (num(t87035) * (truthy(({ Value t87033; t87033 = ({ const Value t87034 = get(G.tour_5829, NM(924), SITE(56098)); if (t87034.none()) goto L87032; get(t87034, NM(960), SITE(56099)); }); L87032: t87033; })) ? 0.5 : 0.36)); })) : get(get(G.tour_5829, NM(441), SITE(56100)), NM(197), SITE(56101)))); t87030->put(NM(78), ({ Value t87040; t87040 = ({ const Value t87041 = get(w_43141, NM(78), SITE(56105)); if (t87041.none()) goto L87039; get(t87041, NM(49), SITE(56106)); }); L87039: t87040; })); t87030->put(NM(1830), get(t_43135, NM(1830), SITE(56107))); t87030->put(NM(103), (truthy(get(a2_43143, NM(243), SITE(56109))) ? Value(0.0) : get(a2_43143, NM(103), SITE(56108)))); t87030->put(NM(104), get(a2_43143, NM(104), SITE(56110))); t87030->put(NM(453), Value(!!truthy(get(a2_43143, NM(453), SITE(56111))))); t87030->put(NM(203), Value((truthy(get(G.tour_5829, NM(203), SITE(56112))) ? 1.0 : 0.0))); t87030->put(NM(459), ({ const Value t87042 = regex(TX(5014), ""); ({ const Value t87043[] = {get(a2_43143, NM(376), SITE(56113))}; invoke(t87042, NM(210), SITE(56114), t87043, uint32_t(1)); }); })); t87030->put(NM(1399), get(G.tour_5829, NM(1399), SITE(56115))); t87030->put(NM(119), w_43141); t87030->put(NM(1755), get(G.tour_5829, NM(1755), SITE(56116))); t87030->put(NM(102), get(G.tour_5829, NM(102), SITE(56117))); t87030->put(NM(263), get(w_43141, NM(351), SITE(56118))); t87030->put(NM(490), a2_43143); t87030->put(NM(123), get(G.tour_5829, NM(123), SITE(56119))); t87030->put(NM(787), get(G.tour_5829, NM(2406), SITE(56120))); t87030->put(NM(2407), get(G.tour_5829, NM(197), SITE(56121))); Value{t87030}; })}; invoke(t87028, NM(1989), SITE(56122), t87029, uint32_t(1)); }); });
(void)(G.nearN_5698 = Jmod((G.nearN_5698 + 1.0), 6.0));
if (!truthy(G.nearN_5698)) {
for (Walk t87044(({ const Value t87045 = get(G.tour_5829, NM(197), SITE(56123)); truthy(t87045) ? t87045 : Value(array()); })); t87044.next();) { Value n3_43145 = t87044.now();
(void)({ const Value t87046 = G.host3_5565; ({ const Value t87047[] = {TX(678), n3_43145}; invoke(t87046, NM(2318), SITE(56124), t87047, uint32_t(2)); }); });
}
}
for (Walk t87048(({ const Value t87053 = ({ Value t87050; t87050 = ({ const Value t87051 = get(G.tour_5829, NM(1336), SITE(56125)); if (t87051.none()) goto L87049; ({ const Value t87052[] = {Value(0.0)}; invoke(t87051, NM(318), SITE(56126), t87052, uint32_t(1)); }); }); L87049: t87050; }); truthy(t87053) ? t87053 : Value(array()); })); t87048.next();) { Value n3_43146 = t87048.now();
{
if ((!G.airless_5597 && ((equal(get(n3_43146, NM(85), SITE(56127)), TX(306)) || equal(get(n3_43146, NM(85), SITE(56128)), TX(175))) || equal(get(n3_43146, NM(85), SITE(56129)), TX(1760))))) {
(void)({ const Value t87054 = G.host3_5565; ({ const Value t87055[] = {get(n3_43146, NM(85), SITE(56130)), n3_43146}; invoke(t87054, NM(2318), SITE(56131), t87055, uint32_t(2)); }); });
}
if ((!equal(get(n3_43146, NM(85), SITE(56132)), TX(306)) && !equal(get(n3_43146, NM(85), SITE(56133)), TX(175)))) {
(void)({ const Value t87056 = G.station4_5568; ({ const Value t87057[] = {n3_43146}; invoke(t87056, NM(1301), SITE(56134), t87057, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_5829, NM(873), SITE(56135)))) {
(void)({ const Value t87058 = G.station4_5568; ({ const Value t87059[] = {get(G.tour_5829, NM(873), SITE(56136)), get(G.tour_5829, NM(91), SITE(56137))}; invoke(t87058, NM(873), SITE(56138), t87059, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_5568, NM(359), SITE(56139)))) {
{
(void)({ const double t87060 = 0.0; set(G.station4_5568, NM(359), Value(t87060), SITE(56140)); t87060; });
(void)({ const Value t87061 = G.host3_5565; ({ const Value t87062[] = {TX(2732), made(SHAPE(1052), {Value(83.0), Value(0.0)})}; invoke(t87061, NM(2318), SITE(56141), t87062, uint32_t(2)); }); });
}
}
(void)({ const Value t87063 = G.station4_5568; ({ const Value t87064[] = {made(SHAPE(787), {Value(true)})}; invoke(t87063, NM(1989), SITE(56142), t87064, uint32_t(1)); }); });
}
}
{
bool road6_43147 = equal(get(G.S36_5584, NM(1019), SITE(56143)), TX(2787)); double off3_43148 = (road6_43147 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t87069 = ({ const Value t87068 = ({ Value t87066; t87066 = ({ const Value t87067 = get(G.tour_5829, NM(883), SITE(56144)); if (t87067.none()) goto L87065; get(t87067, NM(854), SITE(56145)); }); L87065: t87066; }); truthy(t87068) ? t87068 : Value(0.0); }); (num(t87069) / num(get(G.STOP_674, NM(854), SITE(56146)))); }))))) / 20.0) : 0.0); bool foot8_43149 = ((road6_43147 && !!truthy(get(G.tour_5829, NM(924), SITE(56147)))) || ((equal(get(G.S36_5584, NM(1019), SITE(56148)), TX(38)) && !!truthy(({ Value t87071; t87071 = ({ const Value t87072 = get(G.strip4_5576, NM(1989), SITE(56149)); if (t87072.none()) goto L87070; get(t87072, NM(1659), SITE(56150)); }); L87070: t87071; }))) && !truthy(get(get(G.strip4_5576, NM(1989), SITE(56151)), NM(872), SITE(56152)))));
if ((!(off3_43148 == G.aside5_5595) || !(foot8_43149 == G.afoot_5596))) {
{
(void)(G.aside5_5595 = off3_43148);
(void)(G.afoot_5596 = foot8_43149);
(void)f6025();
}
}
}
{
Value a2_43150 = (equal(get(G.S36_5584, NM(1019), SITE(56154)), TX(2787)) ? ({ const Value t87073 = get(G.station4_5568, NM(344), SITE(56153)); !t87073.none() ? t87073 : Value(1.0); }) : Value(1.0)); bool q2_43151 = ({ bool t87074 = G.airless_5597; !(t87074 == (equal(get(G.S36_5584, NM(1019), SITE(56155)), TX(2787)) && !!truthy(get(G.station4_5568, NM(917), SITE(56156))))); });
if ((q2_43151 || (!equal(a2_43150, G.thin_5598) && ((std::fabs((num(a2_43150) - num(G.thin_5598))) > 0.07) || equal(a2_43150, Value(1.0)))))) {
{
if (q2_43151) {
(void)(G.airless_5597 = !G.airless_5597);
}
(void)(G.thin_5598 = ({ const Value t87075 = a2_43150; truthy(t87075) ? t87075 : Value(1.0); }));
(void)f6025();
}
}
}
if (((equal(get(G.S36_5584, NM(1019), SITE(56157)), TX(38)) && equal(get(t_43135, NM(1756), SITE(56158)), Value(2.0))) && less(({ const Value t87080 = ({ Value t87077; t87077 = ({ const Value t87079 = ({ const Value t87078 = get(G.strip4_5576, NM(1989), SITE(56159)); if (t87078.none()) goto L87076; get(t87078, NM(2408), SITE(56160)); }); if (t87079.none()) goto L87076; get(t87079, NM(1087), SITE(56161)); }); L87076: t87077; }); truthy(t87080) ? t87080 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t87081 = G.stand7_5567; ({ const Value t87082[] = {TX(5015)}; invoke(t87081, NM(101), SITE(56162), t87082, uint32_t(1)); }); });
}
if (truthy(({ const Value t87083 = call(G.racing_5608, undefined, nullptr, uint32_t(0)); !truthy(t87083) ? t87083 : get(G.venue_5830, NM(120), SITE(56163)); }))) {
(void)({ const Value t87084 = G.pa_5566; ({ const Value t87085[] = {get(G.venue_5830, NM(49), SITE(56164))}; invoke(t87084, NM(53), SITE(56165), t87085, uint32_t(1)); }); });
}
(void)({ const Value t87086 = G.pa_5566; ({ const Value t87087[] = {({ const Value t87088 = call(G.racing_5608, undefined, nullptr, uint32_t(0)); !truthy(t87088) ? t87088 : Value(!truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0)))); }), G.welcome_5610}; invoke(t87086, NM(2409), SITE(56166), t87087, uint32_t(2)); }); });
if (truthy(({ const Value t87092 = ({ const Value t87091 = ({ const Value t87090 = ({ const Value t87089 = get(G.pa_5566, NM(551), SITE(56167)); !truthy(t87089) ? t87089 : get(G.pa_5566, NM(1879), SITE(56168)); }); !truthy(t87090) ? t87090 : call(G.racing_5608, undefined, nullptr, uint32_t(0)); }); !truthy(t87091) ? t87091 : Value(!truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0)))); }); !truthy(t87092) ? t87092 : Value(less(get(G.S36_5584, NM(1450), SITE(56169)), Value(0.0), 1)); }))) {
{
(void)({ const bool t87093 = false; set(G.pa_5566, NM(551), Value(t87093), SITE(56170)); t87093; });
(void)call(G.welcome_5610, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t87094 = G.stand7_5567; ({ const Value t87095[] = {made(SHAPE(1069), {(truthy(({ const Value t87097 = ({ const Value t87096 = call(G.away2_5828, undefined, nullptr, uint32_t(0)); truthy(t87096) ? t87096 : Value(!truthy(get(G.S36_5584, NM(2337), SITE(56171)))); }); truthy(t87097) ? t87097 : Value(!truthy(call(G.racing_5608, undefined, nullptr, uint32_t(0)))); })) ? TX(2448) : TX(38))})}; invoke(t87094, NM(1989), SITE(56172), t87095, uint32_t(1)); }); });
(void)({ const Value t87098 = G.stand7_5567; ({ const Value t87099[] = {t_43135, Value(dt_43136), (truthy(({ const Value t87101 = get(G.S36_5584, NM(2342), SITE(56175)); !truthy(t87101) ? t87101 : Value(equal(get(t_43135, NM(1756), SITE(56176)), Value(2.0))); })) ? Value(({ Value t87100 = get(t_43135, NM(1755), SITE(56173)); (num(t87100) - num(get(f6035(t_43135), NM(1755), SITE(56174)))); })) : null)}; invoke(t87098, NM(2410), SITE(56177), t87099, uint32_t(3)); }); });
return undefined;
}
// Clocks 21
Value w6109(const Call& c) { Globals& G = *now_; (void)c;      
return G.Clocks_195;
}
// end 363
Value w6149(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_43267 = get(G.CHIP_43, NM(283), SITE(56820));
if (equal(({ Value t87710; t87710 = ({ const Value t87711 = F6_43267; if (t87711.none()) goto L87709; get(t87711, NM(2192), SITE(56821)); }); L87709: t87710; }), self)) {
(void)({ const Value t87712 = F6_43267; invoke(t87712, NM(75), SITE(56822), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 883
Value w6226(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_43555 = num(c.fn->held_()[0]); const Value x_43552 = c.fn->held_()[1]; const double cnt_43559 = num(c.fn->held_()[2]); const double W8_43558 = num(c.fn->held_()[3]); const double dx_43560 = num(c.fn->held_()[4]); const Value t_43551 = c.fn->held_()[5]; const Value w_43553 = c.fn->held_()[6];  const Value t88340 = listOf(c[0]); Value k_43565 = element(t88340, 0.0); Value top2_43566 = element(t88340, 2.0); Value col_43567 = element(t88340, 3.0); Value low9_43568 = element(t88340, 4.0); Value mul_43569 = element(t88340, 5.0); Value unit3_43570 = element(t88340, 6.0); Value t88341 = element(t88340, 7.0); if (t88341.undef()) t88341 = Value(0.0); Value plus2_43571 = t88341; Value dec_43572 = element(t88340, 8.0); Value q2_43573 = c[1]; 
double y02_43574 = ((num(add(q2_43573, Value(1.0))) * lh_43555) - 4.0); double H6_43575 = (lh_43555 - 9.0); Value B12_43576 = element(get(self, NM(2477), SITE(57440)), k_43565);
(void)({ const Value t88342 = col_43567; set(x_43552, NM(158), t88342, SITE(57441)); t88342; });
(void)({ const double t88343 = 1.5; set(x_43552, NM(162), Value(t88343), SITE(57442)); t88343; });
(void)({ const Value t88344 = TX(82); set(x_43552, NM(156), t88344, SITE(57443)); t88344; });
(void)({ const Value t88345 = x_43552; invoke(t88345, NM(159), SITE(57444), nullptr, uint32_t(0)); });
{ double j_43579 = 0.0;
for (; (j_43579 < cnt_43559); (j_43579 = (j_43579 + 1.0))) {
{
Value v2_43580 = element(B12_43576, ({ double t88348 = ({ double t88347 = (num(get(self, NM(110), SITE(57445))) - cnt_43559); (t88347 + j_43579); }); Jmod(t88348, num(get(self, NM(115), SITE(57446)))); })); double px3_43581 = (W8_43558 - (((cnt_43559 - 1.0) - j_43579) * dx_43560)); double py2_43582 = (y02_43574 - (num(({ const Value t88349[] = {Value(({ double t88350 = (num(v2_43580) - num(low9_43568)); (t88350 / (num(top2_43566) - num(low9_43568))); }))}; call(G.clamp_34, undefined, t88349, uint32_t(1)); })) * H6_43575));
if (truthy(j_43579)) { (void)({ const Value t88351 = x_43552; ({ const Value t88352[] = {Value(px3_43581), Value(py2_43582)}; invoke(t88351, NM(165), SITE(57447), t88352, uint32_t(2)); }); });
 } else { (void)({ const Value t88353 = x_43552; ({ const Value t88354[] = {Value(px3_43581), Value(py2_43582)}; invoke(t88353, NM(166), SITE(57448), t88354, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t88355 = x_43552; invoke(t88355, NM(163), SITE(57449), nullptr, uint32_t(0)); });
Value v_43577 = ({ const Value t88356 = element(t_43551, k_43565); !t88356.none() ? t88356 : Value(0.0); });
(void)({ const Value t88357 = col_43567; set(x_43552, NM(25), t88357, SITE(57450)); t88357; });
(void)({ const Value t88358 = x_43552; invoke(t88358, NM(159), SITE(57451), nullptr, uint32_t(0)); });
(void)({ const Value t88359 = x_43552; ({ const Value t88360[] = {Value(W8_43558), Value((y02_43574 - (num(({ const Value t88361[] = {Value(({ double t88362 = (num(v_43577) - num(low9_43568)); (t88362 / (num(top2_43566) - num(low9_43568))); }))}; call(G.clamp_34, undefined, t88361, uint32_t(1)); })) * H6_43575))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t88359, NM(175), SITE(57452), t88360, uint32_t(5)); }); });
(void)({ const Value t88363 = x_43552; invoke(t88363, NM(161), SITE(57453), nullptr, uint32_t(0)); });
Value D9_43578 = ({ const Value t88364 = dec_43572; !t88364.none() ? t88364 : Value((equal(k_43565, TX(1356)) ? 2.0 : 0.0)); });
(void)({ Value t88369 = ({ const Value t88365[] = {({ const Value t88366 = get(self, NM(760), SITE(57454)); ({ const Value t88367[] = {k_43565, add(Value((num(v_43577) * num(mul_43569))), plus2_43571), Value(((num(top2_43566) - num(low9_43568)) * num(mul_43569))), D9_43578}; invoke(t88366, NM(53), SITE(57455), t88367, uint32_t(4)); }); }), D9_43578}; call(G.fix_32, undefined, t88365, uint32_t(2)); }); double t88370 = (num(w_43553) - 2.0); double t88371 = ((num(q2_43573) * lh_43555) + Jmin((lh_43555 - 4.0), 32.0)); Value t88372 = ({ const Value t88368[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t88368, uint32_t(2)); }); f4(x_43552, t88369, Value(t88370), Value(t88371), t88372, get(G.C_30, NM(37), SITE(57456)), undefined); });
if ((lh_43555 > 52.0)) {
(void)({ const Value t88373[] = {x_43552, unit3_43570, Value((num(w_43553) - 2.0)), Value(((num(q2_43573) * lh_43555) + 45.0)), Value(11.0), get(G.C_30, NM(250), SITE(57457)), TX(9)}; call(G.label_52, undefined, t88373, uint32_t(7)); });
}
return undefined;
}
// max 1210
Value w6274(const Call& c) { (void)c;     Value r_43833 = c[0]; 
return Value(((std::ceil(((num(r_43833) * 1.12) / 1000.0)) * 1000.0) + 1000.0));
}
// max 1582
Value w6302(const Call& c) { (void)c;      
return Value(14000.0);
}
// back 2250
Value w6353(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1];  Value p_44364 = c[0]; Value S37_44365 = c[1]; Value D9_44366 = c[2]; 
Value I2_44367 = TX(5162); Value st4_44368 = made(SHAPE(1085), {Value(0.6), Value(0.15), Value(0.9)}); const Value t90311 = listOf(get(self, NM(770), SITE(58662))); Value X_44369 = element(t90311, 0.0); Value Y_44370 = element(t90311, 1.0); Value w_44371 = element(t90311, 2.0); Value h4_44372 = element(t90311, 3.0);
(void)({ const Value t90312 = p_44364; ({ const Value t90313[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t90314 = p_44364; ({ const Value t90315[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5546), TX(5547), TX(5287)}; invoke(t90314, NM(1062), SITE(58663), t90315, uint32_t(7)); }); }), TX(5187), Value(1.4)}; invoke(t90312, NM(278), SITE(58664), t90313, uint32_t(5)); }); });
(void)({ const Value t90316 = p_44364; ({ const Value t90317[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t90318 = p_44364; ({ const Value t90319[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5548), TX(5549), TX(5550)}; invoke(t90318, NM(1062), SITE(58665), t90319, uint32_t(7)); }); }), TX(5160), Value(1.2)}; invoke(t90316, NM(278), SITE(58666), t90317, uint32_t(5)); }); });
for (Walk t90320(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(90), SITE(58667))})); t90320.next();) { const Value t90321 = listOf(t90320.now()); Value x_44376 = element(t90321, 0.0); Value y_44377 = element(t90321, 1.0); Value r4_44378 = element(t90321, 2.0);
{
(void)({ const Value t90322 = p_44364; ({ const Value t90323[] = {x_44376, y_44377, add(r4_44378, Value(3.4)), TX(5551)}; invoke(t90322, NM(231), SITE(58668), t90323, uint32_t(4)); }); });
(void)({ const Value t90324 = p_44364; ({ const Value t90325[] = {x_44376, y_44377, add(r4_44378, Value(2.0)), ({ const Value t90326 = p_44364; ({ const Value t90327[] = {x_44376, y_44377, add(r4_44378, Value(2.0))}; invoke(t90326, NM(1699), SITE(58669), t90327, uint32_t(3)); }); })}; invoke(t90324, NM(231), SITE(58670), t90325, uint32_t(4)); }); });
(void)({ const Value t90328 = p_44364; ({ const Value t90329[] = {x_44376, y_44377, r4_44378, TX(5552), TX(5553)}; invoke(t90328, NM(683), SITE(58671), t90329, uint32_t(5)); }); });
}
}
(void)({ const Value t90330 = p_44364; ({ const Value t90331[] = {S37_44365, get(S37_44365, NM(1097), SITE(58672)), get(S37_44365, NM(288), SITE(58673)), Value(63.0), Value(5.0), TX(5554)}; invoke(t90330, NM(901), SITE(58674), t90331, uint32_t(6)); }); });
(void)({ const Value t90332 = p_44364; ({ const Value t90333[] = {S37_44365, Value(65.0), made(SHAPE(1111), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_44367, I2_44367, I2_44367}), TX(5555)})}; invoke(t90332, NM(2509), SITE(58675), t90333, uint32_t(3)); }); });
(void)({ const Value t90334 = p_44364; ({ const Value t90335[] = {S37_44365, Value(45.0), Value(11.4), I2_44367, made(SHAPE(1112), {st4_44368, TX(5556)})}; invoke(t90334, NM(2510), SITE(58676), t90335, uint32_t(5)); }); });
(void)({ const Value t90336 = p_44364; ({ const Value t90337[] = {TX(5105), Value((-76.0)), Value(14.0), Value(6.6), TX(5557), made(SHAPE(1115), {Value(34.0)})}; invoke(t90336, NM(596), SITE(58677), t90337, uint32_t(6)); }); });
(void)({ const Value t90338 = p_44364; ({ const Value t90339[] = {add(TX(5177), get(S37_44365, NM(2511), SITE(58678))), Value((-76.0)), Value(22.6), Value(6.0), TX(5557), made(SHAPE(1115), {Value(34.0)})}; invoke(t90338, NM(596), SITE(58679), t90339, uint32_t(6)); }); });
const Value t90340 = listOf(get(self, NM(90), SITE(58680))); Value a2_44373 = element(t90340, 0.0); Value b_44374 = element(t90340, 1.0); Value r_44375 = element(t90340, 2.0);
(void)({ const Value t90341[] = {p_44364, a2_44373, b_44374, r_44375, Value(280.0), made(SHAPE(1139), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_44368, I2_44367, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_43728, undefined, t90341, uint32_t(6)); });
(void)({ const Value t90342 = p_44364; ({ const Value t90343[] = {get(U2_43709, NM(115), SITE(58681)), a2_44373, add(b_44374, Value(27.0)), Value(6.6), TX(5557), made(SHAPE(1115), {Value(34.0)})}; invoke(t90342, NM(596), SITE(58682), t90343, uint32_t(6)); }); });
(void)({ const Value t90344 = p_44364; ({ const Value t90345[] = {Value(((num(X_44369) - (num(w_44371) / 2.0)) - 3.0)), Value(((num(Y_44370) - (num(h4_44372) / 2.0)) - 3.0)), add(w_44371, Value(6.0)), add(h4_44372, Value(6.0)), Value(5.0), TX(5162), TX(5187)}; invoke(t90344, NM(82), SITE(58683), t90345, uint32_t(7)); }); });
(void)({ const Value t90346 = p_44364; ({ const Value t90347[] = {Value((num(X_44369) - (num(w_44371) / 2.0))), Value((num(Y_44370) - (num(h4_44372) / 2.0))), w_44371, h4_44372, Value(3.0), TX(5558), TX(5559)}; invoke(t90346, NM(82), SITE(58684), t90347, uint32_t(7)); }); });
return undefined;
}
// amp 3882
Value w6455(const Call& c) { (void)c;     Value p_45057 = c[0]; Value x_45058 = c[1]; Value y_45059 = c[2]; Value h4_45060 = c[3]; Value c2_45061 = c[4]; Value w_45062 = c[5]; 
double q2_45063 = (num(h4_45060) / 2.0);
(void)({ const Value t91895 = p_45057; ({ const Value t91896[] = {c2_45061, w_45062, Value((num(x_45058) - (q2_45063 * 0.62))), add(y_45059, Value((q2_45063 * 0.85))), x_45058, Value((num(y_45059) - (q2_45063 * 0.85))), add(x_45058, Value((q2_45063 * 0.62))), add(y_45059, Value((q2_45063 * 0.85)))}; invoke(t91895, NM(48), SITE(59571), t91896, uint32_t(8)); }); });
(void)({ const Value t91897 = p_45057; ({ const Value t91898[] = {c2_45061, w_45062, Value((num(x_45058) - (q2_45063 * 0.38))), add(y_45059, Value((q2_45063 * 0.2))), add(x_45058, Value((q2_45063 * 0.38))), add(y_45059, Value((q2_45063 * 0.2)))}; invoke(t91897, NM(48), SITE(59572), t91898, uint32_t(6)); }); });
return undefined;
}
// point 4392
Value w6507(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45441 = c[0]; Value py2_45442 = c[1]; Value r_45443 = c[2]; Value a0_45444 = c[3]; Value a1_45445 = c[4]; Value f3_45446 = c[5]; Value c2_45447 = c[6]; Value t92565 = c[7]; if (t92565.undef()) t92565 = Value(0.09); Value w_45448 = t92565; Value t92566 = c[8]; if (t92566.undef()) t92566 = Value(object()); Value o_45449 = t92566; 
(void)({ const Value t92567 = self; ({ const Value t92568[] = {px3_45441, py2_45442, ({ const Value t92569[] = {({ const Value t92570[] = {a0_45444, a1_45445, ({ const Value t92571[] = {f3_45446, Value((-0.02)), Value(1.02)}; call(G.clamp2_98, undefined, t92571, uint32_t(3)); })}; call(G.mix_100, undefined, t92570, uint32_t(3)); })}; call(G.clk_99, undefined, t92569, uint32_t(1)); }), ({ const Value t92572 = get(o_45449, NM(135), SITE(60040)); truthy(t92572) ? t92572 : TX(5180); }), Value((num(r_45443) * 0.76)), Value(((num(r_45443) * num(w_45448)) * 1.5)), c2_45447, Value((num(r_45443) * 0.16)), made(SHAPE(1124), {Value(less(r_45443, Value(24.0), 0))})}; invoke(t92567, NM(552), SITE(60041), t92568, uint32_t(9)); }); });
(void)({ const Value t92573 = self; ({ const Value t92574[] = {px3_45441, py2_45442, Value((num(r_45443) * 0.13)), ({ const Value t92575 = get(o_45449, NM(1073), SITE(60042)); truthy(t92575) ? t92575 : TX(5310); })}; invoke(t92573, NM(231), SITE(60043), t92574, uint32_t(4)); }); });
return undefined;
}
// live 5279
Value w6595(const Call& c) { Globals& G = *now_; (void)c;     Value p_45856 = c[0]; Value S37_45857 = c[1]; Value D9_45858 = c[2]; Value v_45859 = c[3]; 
(void)({ const Value t93942 = p_45856; ({ const Value t93943[] = {get(v_45859, NM(35), SITE(60893)), Value((-19.0)), Value(62.5), Value(14.0), ({ const Value t93944 = v_45859; ({ const Value t93945[] = {TX(6028), TX(6038)}; invoke(t93944, NM(239), SITE(60894), t93945, uint32_t(2)); }); }), ({ Obj* t93946 = object(2); copyInto(t93946, G.AIR2_133); t93946->put(NM(2461), Value(15.0)); Value{t93946}; })}; invoke(t93942, NM(2508), SITE(60895), t93943, uint32_t(6)); }); });
(void)({ const Value t93947 = p_45856; ({ const Value t93948[] = {get(v_45859, NM(899), SITE(60896)), Value(10.0), Value(58.6), Value(11.0), TX(6028), ({ Obj* t93949 = object(2); copyInto(t93949, G.AIR2_133); t93949->put(NM(2461), Value(34.0)); Value{t93949}; })}; invoke(t93947, NM(2508), SITE(60897), t93948, uint32_t(6)); }); });
(void)({ const Value t93950 = p_45856; ({ const Value t93951[] = {get(v_45859, NM(2517), SITE(60898)), Value(10.0), Value(69.4), Value(5.6), TX(6029), made(SHAPE(1117), {Value(1.0), Value(34.0)})}; invoke(t93950, NM(37), SITE(60899), t93951, uint32_t(6)); }); });
(void)({ const Value t93952 = p_45856; ({ const Value t93953[] = {Value(0.0), Value(0.0), ({ const Value t93954 = p_45856; ({ const Value t93955[] = {S37_45857, get(v_45859, NM(0), SITE(60900))}; invoke(t93954, NM(1385), SITE(60901), t93955, uint32_t(2)); }); }), TX(5255), Value(72.0), Value(7.0), TX(6039), Value(15.0)}; invoke(t93952, NM(552), SITE(60902), t93953, uint32_t(8)); }); });
(void)({ const Value t93956 = p_45856; ({ const Value t93957[] = {Value(0.0), Value(0.0), Value(7.0), TX(6040)}; invoke(t93956, NM(231), SITE(60903), t93957, uint32_t(4)); }); });
(void)({ const Value t93958 = p_45856; ({ const Value t93959[] = {Value(0.0), Value(0.0), Value(7.0), Value(1.0), TX(6041)}; invoke(t93958, NM(47), SITE(60904), t93959, uint32_t(5)); }); });
return undefined;
}
// function 6384
Value w6712(const Call& c) { (void)c;   const Value v_46377 = c.fn->held_()[0]; const Value S37_46375 = c.fn->held_()[1];  Value f3_46379 = c[0]; 
return (truthy(({ const Value t95536 = v_46377; ({ const Value t95537[] = {f3_46379}; invoke(t95536, NM(204), SITE(61941), t95537, uint32_t(1)); }); })) ? (less(f3_46379, get(S37_46375, NM(1097), SITE(61940)), 3) ? TX(5499) : TX(6307)) : Value(0.0));
}
// S 6945
Value w6774(const Call& c) { (void)c;     Value k_46683 = c[0]; Value x_46684 = c[1]; Value y_46685 = c[2]; Value r_46686 = c[3]; Value o_46687 = c[4]; 
return ({ Obj* t96238 = object(5); t96238->put(NM(135), k_46683); t96238->put(NM(7), x_46684); t96238->put(NM(8), y_46685); t96238->put(NM(126), r_46686); copyInto(t96238, o_46687); Value{t96238}; });
}
// X 7129
double f6791(double i_46781, double n3_46775) { 
return ((-13.2) + ((i_46781 / n3_46775) * 26.4));
}
// step 7829
Value w6878(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_47196 = c[0]; Value dt_47197 = c[1]; 
Value on13_47198 = ({ const Value t97260[] = {t_47196}; call(G.lit_196, undefined, t97260, uint32_t(1)); });
if (truthy(get(self, NM(1273), SITE(63619)))) {
{
(void)({ const Value t97261 = on13_47198; set(self, NM(101), t97261, SITE(63620)); t97261; });
}
} else {
if (truthy(({ const Value t97262 = on13_47198; !truthy(t97262) ? t97262 : Value(!truthy(get(self, NM(101), SITE(63621)))); }))) {
(void)({ const double t97263 = 1.5; set(self, NM(608), Value(t97263), SITE(63622)); t97263; });
}
}
(void)({ const Value t97264 = on13_47198; set(self, NM(101), t97264, SITE(63623)); t97264; });
if (less(get(self, NM(608), SITE(63624)), Value(0.0), 1)) {
(void)({ const Value t97265 = self; const Value t97267 = get(t97265, NM(608), SITE(63625)); const double t97268 = (num(t97267) - num(dt_47197)); set(t97265, NM(608), Value(t97268), SITE(63626)); t97268; });
}
double sw_47199 = (less(get(self, NM(608), SITE(63628)), Value(0.3), 1) ? std::sin((num(({ const Value t97269[] = {Value(((1.5 - num(get(self, NM(608), SITE(63627)))) / 1.2))}; call(G.clamp3_150, undefined, t97269, uint32_t(1)); })) * M_PI)) : 0.0); Value quick2_47200 = ({ const Value t97270 = get(self, NM(1273), SITE(63629)); truthy(t97270) ? t97270 : Value(less(dt_47197, Value(0.3), 1)); });
(void)({ const double t97271 = 0.0; set(self, NM(1273), Value(t97271), SITE(63630)); t97271; });
(void)({ const Value t97272 = self; const Value t97274 = get(t97272, NM(80), SITE(63631)); const Value t97275 = add(t97274, Value(((std::fabs(num(({ const Value t97276 = get(t_47196, NM(1830), SITE(63632)); truthy(t97276) ? t97276 : Value(0.0); }))) * num(dt_47197)) / 3600.0))); set(t97272, NM(80), t97275, SITE(63633)); t97275; });
Value v_47201 = get(self, NM(167), SITE(63634));
for (Walk t97277(get(self, NM(171), SITE(63635))); t97277.next();) { Value c2_47204 = t97277.now();
{
if (!truthy(get(c2_47204, NM(167), SITE(63636)))) {
continue;
}
if (truthy(get(c2_47204, NM(1962), SITE(63637)))) {
{
bool wheel5_47205 = (equal(get(c2_47204, NM(135), SITE(63638)), TX(5106)) && equal(get(c2_47204, NM(2504), SITE(63639)), TX(5124)));
Value aim2_47206 = (truthy(({ const Value t97280 = on13_47198; truthy(t97280) ? t97280 : Value(wheel5_47205); })) ? ({ const Value t97278 = c2_47204; ({ const Value t97279[] = {t_47196}; invoke(t97278, NM(167), SITE(63640), t97279, uint32_t(1)); }); }) : Value(0.0));
if (truthy(({ const Value t97281 = get(c2_47204, NM(608), SITE(63641)); !truthy(t97281) ? t97281 : Value(sw_47199); }))) {
(void)(aim2_47206 = Value(({ Value t97282 = aim2_47206; Jmax(num(t97282), (sw_47199 * num(get(c2_47204, NM(624), SITE(63642))))); })));
}
(void)(aim2_47206 = Value(({ Value t97283 = aim2_47206; Jmin(num(t97283), (num(get(c2_47204, NM(624), SITE(63643))) * 1.02)); })));
if (truthy(quick2_47200)) {
{
(void)({ const Value t97284 = aim2_47206; set(c2_47204, NM(2555), t97284, SITE(63644)); t97284; });
(void)({ const double t97285 = 0.0; set(c2_47204, NM(983), Value(t97285), SITE(63645)); t97285; });
}
} else {
{
const Value t97288 = listOf(({ const Value t97287 = ({ Value t97286 = G.MOVE2_168; element(t97286, get(c2_47204, NM(2504), SITE(63646))); }); truthy(t97287) ? t97287 : get(G.MOVE2_168, NM(414), SITE(63647)); })); Value q2_47207 = element(t97288, 0.0); Value z_47208 = element(t97288, 1.0); double m3_47209 = std::ceil((Jmin(num(dt_47197), 0.1) / 0.008)); double e_47210 = (Jmin(num(dt_47197), 0.1) / m3_47209);
{ double i_47211 = 0.0;
for (; (i_47211 < m3_47209); (i_47211 = (i_47211 + 1.0))) {
{
(void)({ const Value t97290 = c2_47204; const Value t97292 = get(t97290, NM(983), SITE(63648)); const Value t97293 = add(t97292, Value((({ double t97297 = ({ double t97295 = (num(q2_47207) * num(q2_47207)); (t97295 * ({ Value t97294 = aim2_47206; (num(t97294) - num(get(c2_47204, NM(2555), SITE(63649)))); })); }); (t97297 - ({ double t97296 = ((2.0 * num(z_47208)) * num(q2_47207)); (t97296 * num(get(c2_47204, NM(983), SITE(63650)))); })); }) * e_47210))); set(t97290, NM(983), t97293, SITE(63651)); t97293; });
(void)({ const Value t97298 = c2_47204; const Value t97300 = get(t97298, NM(2555), SITE(63652)); const Value t97301 = add(t97300, Value((num(get(c2_47204, NM(983), SITE(63653))) * e_47210))); set(t97298, NM(2555), t97301, SITE(63654)); t97301; });
}
} }
if (!(std::fabs(num(get(c2_47204, NM(2555), SITE(63655)))) < 1000000.0)) {
{
(void)({ const Value t97302 = aim2_47206; set(c2_47204, NM(2555), t97302, SITE(63656)); t97302; });
(void)({ const double t97303 = 0.0; set(c2_47204, NM(983), Value(t97303), SITE(63657)); t97303; });
}
}
}
}
}
} else {
{
Value aim2_47212 = (truthy(on13_47198) ? ({ const Value t97304[] = {({ const Value t97305 = c2_47204; ({ const Value t97306[] = {t_47196, get(self, NM(2211), SITE(63658))}; invoke(t97305, NM(167), SITE(63659), t97306, uint32_t(2)); }); }), element(get(c2_47204, NM(77), SITE(63660)), 0.0), element(get(c2_47204, NM(77), SITE(63661)), 1.0)}; call(G.clamp3_150, undefined, t97304, uint32_t(3)); }) : ({ const Value t97307 = get(c2_47204, NM(458), SITE(63662)); !t97307.none() ? t97307 : element(get(c2_47204, NM(77), SITE(63663)), 0.0); }));
if (truthy(({ const Value t97308 = get(c2_47204, NM(608), SITE(63664)); !truthy(t97308) ? t97308 : Value(sw_47199); }))) {
(void)(aim2_47212 = Value(({ Value t97310 = aim2_47212; Jmax(num(t97310), num(({ const Value t97309[] = {element(get(c2_47204, NM(77), SITE(63665)), 0.0), element(get(c2_47204, NM(77), SITE(63666)), 1.0), Value(sw_47199)}; call(G.mix2_151, undefined, t97309, uint32_t(3)); }))); })));
}
(void)({ const Value t97314 = (truthy(quick2_47200) ? aim2_47212 : ({ Value t97313 = get(c2_47204, NM(2555), SITE(63667)); add(t97313, Value(({ double t97312 = ({ Value t97311 = aim2_47212; (num(t97311) - num(get(c2_47204, NM(2555), SITE(63668)))); }); (t97312 * Jmin(1.0, (num(dt_47197) * num(get(c2_47204, NM(554), SITE(63669)))))); }))); })); set(c2_47204, NM(2555), t97314, SITE(63670)); t97314; });
}
}
}
}
double f3_47202 = (truthy(quick2_47200) ? 1.0 : Jmin(1.0, (num(dt_47197) * 14.0)));
(void)({ const Value t97315 = v_47201; const Value t97317 = get(t97315, NM(0), SITE(63671)); const Value t97318 = add(t97317, Value((({ Value t97320 = ({ const Value t97319 = get(t_47196, NM(0), SITE(63672)); truthy(t97319) ? t97319 : Value(0.0); }); (num(t97320) - num(get(v_47201, NM(0), SITE(63673)))); }) * f3_47202))); set(t97315, NM(0), t97318, SITE(63674)); t97318; });
double s2_47203 = ({ double t97322 = std::fabs(num(({ const Value t97321 = get(t_47196, NM(1830), SITE(63675)); truthy(t97321) ? t97321 : Value(0.0); }))); (t97322 * num(get(G.U_21, NM(135), SITE(63676)))); });
if ((std::fabs((s2_47203 - num(get(v_47201, NM(899), SITE(63677))))) > 0.62)) {
(void)({ const double t97323 = Jround(s2_47203); set(v_47201, NM(899), Value(t97323), SITE(63678)); t97323; });
}
(void)({ const Value t97324 = (equal(get(t_47196, NM(35), SITE(63681)), Value((-1.0))) ? TX(16) : (!truthy(get(t_47196, NM(35), SITE(63680))) ? TX(17) : Value(toStr(get(t_47196, NM(35), SITE(63679)))))); set(v_47201, NM(35), t97324, SITE(63682)); t97324; });
(void)({ const Value t97326 = ({ const Value t97325 = get(t_47196, NM(2515), SITE(63683)); !t97325.none() ? t97325 : Value(20.0); }); set(v_47201, NM(1472), t97326, SITE(63684)); t97326; });
(void)({ const Value t97328 = ({ const Value t97327 = get(t_47196, NM(2323), SITE(63685)); !t97327.none() ? t97327 : Value(20.0); }); set(v_47201, NM(2323), t97328, SITE(63686)); t97328; });
(void)({ const Value t97330 = ({ const Value t97329 = get(t_47196, NM(1914), SITE(63687)); truthy(t97329) ? t97329 : Value(0.0); }); set(v_47201, NM(1914), t97330, SITE(63688)); t97330; });
(void)({ const Value t97334 = ({ const Value t97331[] = {({ const Value t97332 = get(G.KIND_167, NM(441), SITE(63689)); ({ const Value t97333[] = {t_47196, get(self, NM(2211), SITE(63690))}; invoke(t97332, NM(167), SITE(63691), t97333, uint32_t(2)); }); })}; call(G.clamp3_150, undefined, t97331, uint32_t(1)); }); set(v_47201, NM(441), t97334, SITE(63692)); t97334; });
(void)({ const Value t97335 = get(self, NM(1097), SITE(63693)); set(v_47201, NM(1097), t97335, SITE(63694)); t97335; });
(void)({ const Value t97336 = get(self, NM(13), SITE(63695)); set(v_47201, NM(288), t97336, SITE(63696)); t97336; });
(void)({ const double t97337 = (less(get(G.U_21, NM(135), SITE(63697)), Value(1.0), 0) ? 220.0 : 350.0); set(v_47201, NM(2552), Value(t97337), SITE(63698)); t97337; });
(void)({ const Value t97338 = (less(get(t_47196, NM(2393), SITE(63701)), Value(0.0), 1) ? get(t_47196, NM(2393), SITE(63699)) : Value((num(get(self, NM(1097), SITE(63700))) * 0.985))); set(v_47201, NM(2007), t97338, SITE(63702)); t97338; });
return undefined;
}
// say 8350
Value w6944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value words2_47396 = c[0]; 
(void)({ const Value t97979 = self; invoke(t97979, NM(854), SITE(64360), nullptr, uint32_t(0)); });
(void)({ const Value t97980 = words2_47396; set(self, NM(2638), t97980, SITE(64361)); t97980; });
(void)({ const double t97981 = 6.0; set(self, NM(12), Value(t97981), SITE(64362)); t97981; });
return undefined;
}
// clamp4 8443
Value w6957(const Call& c) { (void)c;     Value x_47452 = c[0]; Value t98148 = c[1]; if (t98148.undef()) t98148 = Value(0.0); Value a2_47453 = t98148; Value t98149 = c[2]; if (t98149.undef()) t98149 = Value(1.0); Value b_47454 = t98149; 
return (less(x_47452, a2_47453, 0) ? a2_47453 : (less(x_47452, b_47454, 1) ? b_47454 : x_47452));
}
// wantOf 8541
Value w6974(const Call& c) { Globals& G = *now_; (void)c;     Value land_47503 = c[0]; Value R3_47504 = c[1]; Value road6_47505 = c[2]; 
Value a2_47506 = ({ const Value t98218 = ({ Value t98215; t98215 = ({ const Value t98217 = ({ Value t98216 = G.USE_242; element(t98216, get(land_47503, NM(49), SITE(64508))); }); if (t98217.none()) goto L98214; element(t98217, road6_47505); }); L98214: t98215; }); truthy(t98218) ? t98218 : Value(object()); }); Value b_47507 = ({ const Value t98220 = get(R3_47504, NM(2641), SITE(64509)); truthy(t98220) ? t98220 : ((equal(get(R3_47504, NM(407), SITE(64511)), Value(3.0)) && equal(road6_47505, TX(174))) ? made(SHAPE(1219), {Value(1.0)}) : ((equal(get(R3_47504, NM(407), SITE(64510)), Value(2.0)) && !equal(road6_47505, TX(174))) ? ({ Obj* t98219 = object(1); { const Name k_ = nameOf((equal(road6_47505, TX(52)) ? TX(2113) : TX(6457))); t98219->put(k_, Value(1.0)); } Value{t98219}; }) : null)); });
return (truthy(b_47507) ? b_47507 : a2_47506);
}
// resetTransform 11056
Value w7111(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;     
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99441 = get(G.P2_406, NM(2654), SITE(65460)); ({ const Value t99442[] = {self}; invoke(t99441, NM(226), SITE(65461), t99442, uint32_t(1)); }); });
return undefined;
}
// r 11251
Value f7125(double n3_48294, Value sd_48287, Value i_48284, Value t_48285) { Globals& G = *now_; 
return ({ const Value t99529[] = {sd_48287, Value((2600.0 + n3_48294)), i_48284, t_48285}; call(G.hash_226, undefined, t99529, uint32_t(4)); });
}
// stall 11861
Value w7165(const Call& c) { Globals& G = *now_; (void)c;     Value K_48552 = c[0]; Value i_48553 = c[1]; Value T4_48554 = c[2]; 
const Value t100186 = T4_48554; needObject(t100186); Value r_48555 = get(t100186, NM(126), SITE(66026)); Value m3_48556 = get(T4_48554, NM(235), SITE(66027)); Value P14_48557 = ({ const Value t100187[] = {K_48552, get(T4_48554, NM(83), SITE(66028)), add(get(T4_48554, NM(8), SITE(66029)), Value(1.0)), m3_48556, get(T4_48554, NM(48), SITE(66030))}; call(G.pen_465, undefined, t100187, uint32_t(5)); }); Value wood4_48558 = ({ const Value t100188 = T4_48554; ({ const Value t100189[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t100188, NM(240), SITE(66031), t100189, uint32_t(1)); }); }); double w_48559 = (17.0 + (5.0 * num(({ const Value t100190[] = {Value(1.0)}; call(r_48555, undefined, t100190, uint32_t(1)); }))));
(void)({ Value t100192 = get(K_48552, NM(128), SITE(66032)); ({ const double t100191 = (less(m3_48556, Value(2.5), 1) ? 1.0 : 0.8); set(t100192, NM(162), Value(t100191), SITE(66033)); t100191; }); });
(void)({ const Value t100193 = P14_48557; ({ const Value t100194[] = {Value(0.0), Value((-0.3)), Value(w_48559), Value(2.2), wood4_48558}; invoke(t100193, NM(82), SITE(66034), t100194, uint32_t(5)); }); });
if (less(m3_48556, Value(2.0), 1)) {
{
Value l_48560 = Value(array());
{ double a2_48561 = 0.8;
for (; (a2_48561 < w_48559); (void)(a2_48561 = (a2_48561 + 0.8))) {
(void)({ const Value t100196 = l_48560; ({ const Value t100197[] = {listed({listed({Value(a2_48561), Value(0.0)}), listed({Value(a2_48561), Value(1.7)})})}; invoke(t100196, NM(2), SITE(66035), t100197, uint32_t(1)); }); });
} }
(void)({ const Value t100198 = P14_48557; ({ const Value t100199[] = {l_48560, ({ const Value t100200 = K_48552; ({ const Value t100201[] = {G.BLACK4_463, Value(0.22)}; invoke(t100200, NM(233), SITE(66036), t100201, uint32_t(2)); }); }), Value(0.6)}; invoke(t100198, NM(246), SITE(66037), t100199, uint32_t(3)); }); });
}
}
(void)({ const Value t100202 = P14_48557; ({ const Value t100203[] = {Value((w_48559 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t100204 = T4_48554; ({ const Value t100205[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t100204, NM(240), SITE(66038), t100205, uint32_t(1)); }); })}; invoke(t100202, NM(82), SITE(66039), t100203, uint32_t(5)); }); });
(void)({ const Value t100206[] = {K_48552, P14_48557, Value((-0.8)), Value((w_48559 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K_48552, NM(332), SITE(66042)), Value(0.4), 1) ? ({ const Value t100207 = T4_48554; ({ const Value t100208[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t100207, NM(240), SITE(66040), t100208, uint32_t(1)); }); }) : ({ const Value t100209 = T4_48554; ({ const Value t100210[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t100209, NM(240), SITE(66041), t100210, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_467, undefined, t100206, uint32_t(9)); });
(void)({ const Value t100211 = P14_48557; ({ const Value t100212[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_48559 - 2.4)), Value(7.9)}), listed({Value((w_48559 - 2.6)), Value(7.2)})}), ({ const Value t100213 = T4_48554; ({ const Value t100214[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t100213, NM(240), SITE(66043), t100214, uint32_t(1)); }); })}; invoke(t100211, NM(245), SITE(66044), t100212, uint32_t(2)); }); });
if (less(({ const Value t100215[] = {Value(2.0)}; call(r_48555, undefined, t100215, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_48562 = 0.0;
for (; (e_48562 < 9.0); (e_48562 = (e_48562 + 1.0))) {
(void)({ const Value t100217 = P14_48557; ({ const Value t100218[] = {listed({listed({listed({Value(((w_48559 + 2.0) + (e_48562 * 1.8))), Value(0.0)}), listed({Value(((w_48559 + 2.0) + (e_48562 * 1.8))), Value(1.1)})})}), get(T4_48554, NM(48), SITE(66045)), Value(0.9)}; invoke(t100217, NM(246), SITE(66046), t100218, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 12890
Value w7273(const Call& c) { (void)c;   const Value c2_49099 = c.fn->held_()[0];  Value v_49127 = c[0]; Value e_49128 = c[1]; 
return ({ const Value t101636 = c2_49099; const Value t101637 = element(t101636, (truthy(e_49128) ? TX(102) : TX(103))); ({ const Value t101638[] = {element(v_49127, 0.0), element(v_49127, 1.0)}; call(t101637, t101636, t101638, uint32_t(2)); }); });
}
// refuge 13545
Value w7305(const Call& c) { Globals& G = *now_; (void)c;     Value K_49368 = c[0]; Value i_49369 = c[1]; Value T4_49370 = c[2]; 
const Value t102185 = K_49368; needObject(t102185); Value c2_49371 = get(t102185, NM(128), SITE(67311)); const Value t102186 = T4_49370; needObject(t102186); Value m3_49372 = get(t102186, NM(235), SITE(67312)); Value X_49373 = get(t102186, NM(83), SITE(67313)); Value y_49374 = get(t102186, NM(8), SITE(67314)); Value mat5_49375 = get(t102186, NM(240), SITE(67315)); double w_49376 = 17.0;
(void)({ const Value t102187 = get(T4_49370, NM(48), SITE(67316)); set(c2_49371, NM(158), t102187, SITE(67317)); t102187; });
(void)({ const double t102188 = 0.8; set(c2_49371, NM(162), Value(t102188), SITE(67318)); t102188; });

(void)({ Value t102190 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_49376), Value(0.0)}), listed({Value((w_49376 + 4.0)), Value((-4.0))})}); f7306(t102190, ({ const Value t102189[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_49375, undefined, t102189, uint32_t(1)); }), c2_49371, X_49373, m3_49372, y_49374); });
(void)({ Value t102192 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_49376), Value(7.5)}), listed({Value(w_49376), Value(0.0)})}); f7306(t102192, ({ const Value t102191[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_49375, undefined, t102191, uint32_t(1)); }), c2_49371, X_49373, m3_49372, y_49374); });
(void)({ Value t102195 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_49376 - 2.0)), Value(11.5)}), listed({Value((w_49376 + 1.0)), Value(7.3)})}); f7306(t102195, (less(get(K_49368, NM(332), SITE(67319)), Value(0.3), 1) ? ({ const Value t102193[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49375, undefined, t102193, uint32_t(1)); }) : ({ const Value t102194[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_49375, undefined, t102194, uint32_t(1)); })), c2_49371, X_49373, m3_49372, y_49374); });
{ double f3_49383 = 0.0;
for (; (f3_49383 < 2.0); (f3_49383 = (f3_49383 + 1.0))) {
{ double e_49384 = 0.0;
for (; (e_49384 < 6.0); (e_49384 = (e_49384 + 1.0))) {
{
(void)({ const Value t102209 = ({ const Value t102198 = K_49368; ({ const Value t102199[] = {({ const Value t102200[] = {K_49368, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t102201 = get(K_49368, NM(171), SITE(67320)); ({ const Value t102202[] = {({ const Value t102203 = T4_49370; ({ const Value t102204[] = {Value(4.0), Value(({ double t102205 = (e_49384 * 2.0); (t102205 + f3_49383); }))}; invoke(t102203, NM(126), SITE(67321), t102204, uint32_t(2)); }); }), ({ const Value t102206 = T4_49370; ({ const Value t102207[] = {Value(14.0), Value(({ double t102208 = (e_49384 * 2.0); (t102208 + f3_49383); }))}; invoke(t102206, NM(126), SITE(67322), t102207, uint32_t(2)); }); })}; invoke(t102201, NM(269), SITE(67323), t102202, uint32_t(2)); }); }))))}; call(G.lamp_548, undefined, t102200, uint32_t(3)); })}; invoke(t102198, NM(233), SITE(67324), t102199, uint32_t(1)); }); }); set(c2_49371, NM(25), t102209, SITE(67325)); t102209; });
(void)({ const Value t102210 = c2_49371; ({ const Value t102211[] = {add(X_49373, Value(((1.4 + (e_49384 * 2.7)) * num(m3_49372)))), Value((num(y_49374) - ((2.6 + (f3_49383 * 3.2)) * num(m3_49372)))), Value(Jmax(1.0, (1.1 * num(m3_49372)))), Value(Jmax(1.0, (1.3 * num(m3_49372))))}; invoke(t102210, NM(44), SITE(67326), t102211, uint32_t(4)); }); });
if (less(m3_49372, Value(1.0), 1)) {
{
(void)({ const Value t102213 = ({ const Value t102212[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_49375, undefined, t102212, uint32_t(1)); }); set(c2_49371, NM(25), t102213, SITE(67327)); t102213; });
(void)({ const Value t102214 = c2_49371; ({ const Value t102215[] = {add(X_49373, Value(((0.9 + (e_49384 * 2.7)) * num(m3_49372)))), Value((num(y_49374) - ((2.6 + (f3_49383 * 3.2)) * num(m3_49372)))), Value((0.45 * num(m3_49372))), Value((1.3 * num(m3_49372)))}; invoke(t102214, NM(44), SITE(67328), t102215, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t102217 = ({ const Value t102216[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_49375, undefined, t102216, uint32_t(1)); }); set(c2_49371, NM(25), t102217, SITE(67329)); t102217; });
if (less(m3_49372, Value(0.7), 1)) {
(void)({ const Value t102218 = c2_49371; ({ const Value t102219[] = {add(X_49373, Value((7.9 * num(m3_49372)))), Value((num(y_49374) - (2.3 * num(m3_49372)))), Value((1.3 * num(m3_49372))), Value((2.3 * num(m3_49372)))}; invoke(t102218, NM(44), SITE(67330), t102219, uint32_t(4)); }); });
}
(void)({ Value t102220 = add(X_49373, Value(((w_49376 + 2.5) * num(m3_49372)))); f230(K_49368, t102220, y_49374, Value(Jmax(num(m3_49372), 0.8)), 8.0, get(i_49369, NM(106), SITE(67331))); });
return undefined;
}
// rim4 13800
Value f7338(Value q2_49586, double d_49587, double n3_49573, Value c2_49561, Value X_49565, double w_49569, Value m3_49564, Value y_49566) { 
{ double e_49588 = 0.0;
for (; (e_49588 <= n3_49573); (e_49588 = (e_49588 + 1.0))) {
{
double u_49589 = (((((d_49587 > 0.0) ? e_49588 : (n3_49573 - e_49588)) / n3_49573) * 2.0) - 1.0);
(void)({ const Value t102834 = c2_49561; ({ const Value t102835[] = {add(X_49565, Value(((u_49589 * w_49569) * num(m3_49564)))), Value((num(y_49566) - (num(({ const Value t102836[] = {Value(u_49589)}; call(q2_49586, undefined, t102836, uint32_t(1)); })) * num(m3_49564))))}; invoke(t102834, NM(165), SITE(67764), t102835, uint32_t(2)); }); });
}
} }
return undefined;
}
// afloat 15226
Value w7408(const Call& c) { Globals& G = *now_; (void)c;     Value K_50108 = c[0]; Value i_50109 = c[1]; Value T4_50110 = c[2]; Value v_50111 = c[3]; Value way3_50112 = c[4]; Value t104516 = c[5]; if (t104516.undef()) t104516 = get(i_50109, NM(108), SITE(69050)); Value z_50113 = t104516; 
Value R3_50114 = ({ const Value t104517[] = {K_50108}; call(G.river2_571, undefined, t104517, uint32_t(1)); });
if (!truthy(R3_50114)) {
return null;
}
double dir_50115 = (less(({ const Value t104518 = T4_50110; ({ const Value t104519[] = {Value(2.0)}; invoke(t104518, NM(126), SITE(69051), t104519, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_50116 = ({ Value t104523 = get(i_50109, NM(77), SITE(69052)); add(t104523, (truthy(v_50111) ? ({ const Value t104520[] = {K_50108, way3_50112, v_50111, ({ const Value t104521 = T4_50110; ({ const Value t104522[] = {Value(3.0)}; invoke(t104521, NM(126), SITE(69053), t104522, uint32_t(1)); }); }), Value(dir_50115)}; call(G.run_400, undefined, t104520, uint32_t(5)); }) : Value(0.0))); }); double m3_50117 = ({ Value t104524 = get(K_50108, NM(181), SITE(69054)); (num(t104524) / num(add(z_50113, get(K_50108, NM(285), SITE(69055))))); }); Value X_50118 = ({ const Value t104525 = K_50108; ({ const Value t104526[] = {x_50116, z_50113}; invoke(t104525, NM(296), SITE(69056), t104526, uint32_t(2)); }); });
Value deep4_50119 = ({ const Value t104527[] = {Value(({ Value t104530 = get(R3_50114, NM(422), SITE(69057)); (num(t104530) - num(({ const Value t104528 = get(K_50108, NM(78), SITE(69058)); ({ const Value t104529[] = {x_50116, z_50113}; invoke(t104528, NM(53), SITE(69059), t104529, uint32_t(2)); }); }))); })), Value(0.3), Value(1.6)}; call(G.ease_225, undefined, t104527, uint32_t(3)); });
if (less(deep4_50119, Value(0.03), 0)) {
return null;
}
(void)({ const Value t104531 = get(K_50108, NM(128), SITE(69060)); const Value t104533 = get(t104531, NM(45), SITE(69061)); const double t104534 = (num(t104533) * num(deep4_50119)); set(t104531, NM(45), Value(t104534), SITE(69062)); t104534; });
return made(SHAPE(1265), {Value(dir_50115), X_50118, ({ const Value t104535 = K_50108; ({ const Value t104536[] = {get(R3_50114, NM(422), SITE(69063)), z_50113}; invoke(t104535, NM(297), SITE(69064), t104536, uint32_t(2)); }); }), Value(m3_50117), ({ Obj* t104537 = object(4); copyInto(t104537, T4_50110); t104537->put(NM(83), X_50118); t104537->put(NM(8), ({ const Value t104538 = K_50108; ({ const Value t104539[] = {get(R3_50114, NM(422), SITE(69065)), z_50113}; invoke(t104538, NM(297), SITE(69066), t104539, uint32_t(2)); }); })); t104537->put(NM(235), Value(m3_50117)); Value{t104537}; })});
}
// function 16344
Value w7478(const Call& c) { Globals& G = *now_; (void)c;     Value K_50756 = c[0]; Value i_50757 = c[1]; Value T4_50758 = c[2]; 
double g_50759 = (num(({ const Value t106563 = K_50756; ({ const Value t106564[] = {Value(0.55), get(T4_50758, NM(235), SITE(70277))}; invoke(t106563, NM(30), SITE(70278), t106564, uint32_t(2)); }); })) * 1.15); Value B12_50760 = f126(K_50756, T4_50758, made(SHAPE(807), {Value(g_50759)})); double up6_50761 = 30.0; double k_50762 = double(i32((num(({ const Value t106565 = T4_50758; ({ const Value t106566[] = {Value(1.0)}; invoke(t106565, NM(126), SITE(70279), t106566, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_50763 = (less(({ const Value t106567 = T4_50758; ({ const Value t106568[] = {Value(2.0)}; invoke(t106567, NM(126), SITE(70280), t106568, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_50764 = f126(K_50756, T4_50758, made(SHAPE(1273), {Value(g_50759), Value(up6_50761), Value(dir_50763)})); Value wall4_50765 = ({ Value t106571 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t106571, double(i32((num(({ const Value t106569 = T4_50758; ({ const Value t106570[] = {Value(3.0)}; invoke(t106569, NM(126), SITE(70281), t106570, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade8_50766 = ({ const Value t106572 = wall4_50765; ({ const Value t106573[] = {Value(function(w7479, "", 1, {}, 2))}; invoke(t106572, NM(16), SITE(70282), t106573, uint32_t(1)); }); }); Value roof4_50767 = (less(({ const Value t106574 = T4_50758; ({ const Value t106575[] = {Value(4.0)}; invoke(t106574, NM(126), SITE(70283), t106575, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_398 : G.SLATE_397);
(void)({ const Value t106576 = B12_50760; ({ const Value t106577[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_50761 + 1.0))}), listed({Value(44.0), Value((up6_50761 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T4_50758, NM(1288), SITE(70284))}; invoke(t106576, NM(245), SITE(70285), t106577, uint32_t(2)); }); });
(void)({ const Value t106578 = B12_50760; ({ const Value t106579[] = {listed({listed({Value(30.0), Value(up6_50761)}), listed({Value(44.0), Value((up6_50761 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t106578, NM(250), SITE(70286), t106579, uint32_t(2)); }); });
{ double e_50777 = 0.0;
for (; (e_50777 < 9.0); (e_50777 = (e_50777 + 1.0))) {
{
double a2_50778 = ({ double t106583 = ((-92.0) + (e_50777 * 23.0)); (t106583 + (9.0 * num(({ const Value t106581 = T4_50758; ({ const Value t106582[] = {Value(5.0), Value(e_50777)}; invoke(t106581, NM(126), SITE(70287), t106582, uint32_t(2)); }); })))); }); double b_50779 = ((std::fabs(a2_50778) < 44.0) ? (10.0 + (8.0 * num(({ const Value t106584 = T4_50758; ({ const Value t106585[] = {Value(6.0), Value(e_50777)}; invoke(t106584, NM(126), SITE(70288), t106585, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_50778) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t106586 = B12_50760; ({ const Value t106587[] = {Value(a2_50778), Value(b_50779), Value((9.0 + (6.0 * num(({ const Value t106588 = T4_50758; ({ const Value t106589[] = {Value(7.0), Value(e_50777)}; invoke(t106588, NM(126), SITE(70289), t106589, uint32_t(2)); }); }))))), (less(({ const Value t106590 = T4_50758; ({ const Value t106591[] = {Value(8.0), Value(e_50777)}; invoke(t106590, NM(126), SITE(70290), t106591, uint32_t(2)); }); }), Value(0.4), 0) ? TX(105) : TX(82)), Value(e_50777)}; invoke(t106586, NM(261), SITE(70291), t106587, uint32_t(5)); }); });
}
} }
(void)({ const Value t106592 = P14_50764; ({ const Value t106593[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t106592, NM(245), SITE(70292), t106593, uint32_t(2)); }); });
if ((k_50762 == 0.0)) {
{
(void)({ const Value t106594 = P14_50764; ({ const Value t106595[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade8_50766}; invoke(t106594, NM(255), SITE(70293), t106595, uint32_t(5)); }); });
(void)({ const Value t106596 = P14_50764; ({ const Value t106597[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t106598 = P14_50764; ({ const Value t106599[] = {roof4_50767}; invoke(t106598, NM(249), SITE(70294), t106599, uint32_t(1)); }); })}; invoke(t106596, NM(245), SITE(70295), t106597, uint32_t(2)); }); });
(void)({ const Value t106600 = P14_50764; ({ const Value t106601[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_50757, NM(106), SITE(70296))}; invoke(t106600, NM(254), SITE(70297), t106601, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t106602 = P14_50764; ({ const Value t106603[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_50762 == 1.0) ? 29.0 : 32.0)), shade8_50766}; invoke(t106602, NM(82), SITE(70298), t106603, uint32_t(5)); }); });
(void)({ const Value t106604 = P14_50764; ({ const Value t106605[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_50757, NM(106), SITE(70299))}; invoke(t106604, NM(254), SITE(70300), t106605, uint32_t(9)); }); });
if ((k_50762 == 1.0)) {
(void)({ const Value t106606 = P14_50764; ({ const Value t106607[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t106608 = P14_50764; ({ const Value t106609[] = {roof4_50767}; invoke(t106608, NM(249), SITE(70301), t106609, uint32_t(1)); }); })}; invoke(t106606, NM(245), SITE(70302), t106607, uint32_t(2)); }); });
} else {
{
(void)({ const Value t106610 = P14_50764; ({ const Value t106611[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade8_50766}; invoke(t106610, NM(82), SITE(70303), t106611, uint32_t(5)); }); });
(void)f7480((-7.8), 32.4, 12.6, shade8_50766, P14_50764, T4_50758, g_50759);
}
}
}
}
(void)({ const Value t106612 = P14_50764; ({ const Value t106613[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall4_50765, roof4_50767, Value(1.5)}; invoke(t106612, NM(151), SITE(70304), t106613, uint32_t(8)); }); });
(void)({ const Value t106614 = P14_50764; ({ const Value t106615[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_50757, NM(106), SITE(70305)), Value(1.0))}; invoke(t106614, NM(254), SITE(70306), t106615, uint32_t(9)); }); });
(void)({ const Value t106616 = P14_50764; ({ const Value t106617[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_50757, NM(106), SITE(70307)), Value(2.0))}; invoke(t106616, NM(254), SITE(70308), t106617, uint32_t(9)); }); });
(void)({ const Value t106618 = P14_50764; ({ const Value t106619[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall4_50765, roof4_50767, Value(1.0)}; invoke(t106618, NM(151), SITE(70309), t106619, uint32_t(8)); }); });
(void)({ const Value t106620 = P14_50764; ({ const Value t106621[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_50757, NM(106), SITE(70310)), Value(3.0))}; invoke(t106620, NM(254), SITE(70311), t106621, uint32_t(9)); }); });
(void)({ const Value t106622 = P14_50764; ({ const Value t106623[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall4_50765}; invoke(t106622, NM(82), SITE(70312), t106623, uint32_t(5)); }); });
(void)f7480((-38.0), 5.6, 80.0, wall4_50765, P14_50764, T4_50758, g_50759);
(void)({ const Value t106624 = P14_50764; ({ const Value t106625[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_50757, NM(106), SITE(70313)), Value(5.0)), made(SHAPE(1279), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t106624, NM(254), SITE(70314), t106625, uint32_t(10)); }); });
for (Walk t106626(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t106626.next();) { const Value t106627 = listOf(t106626.now()); Value a2_50780 = element(t106627, 0.0); Value h4_50781 = element(t106627, 1.0);
{
(void)({ const Value t106628 = P14_50764; ({ const Value t106629[] = {a2_50780, Value((-5.0)), Value(8.0), add(h4_50781, Value(5.0)), wall4_50765}; invoke(t106628, NM(255), SITE(70315), t106629, uint32_t(5)); }); });
(void)({ const Value t106630 = P14_50764; ({ const Value t106631[] = {listed({listed({Value((num(a2_50780) - 0.7)), Value((num(h4_50781) - 0.2))}), listed({add(a2_50780, Value(4.0)), add(h4_50781, Value(8.0))}), listed({add(a2_50780, Value(8.7)), Value((num(h4_50781) - 0.2))})}), ({ const Value t106632 = P14_50764; ({ const Value t106633[] = {roof4_50767}; invoke(t106632, NM(249), SITE(70316), t106633, uint32_t(1)); }); })}; invoke(t106630, NM(245), SITE(70317), t106631, uint32_t(2)); }); });
(void)({ const Value t106634 = P14_50764; ({ const Value t106635[] = {add(a2_50780, Value(3.3)), Value((num(h4_50781) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_50757, NM(106), SITE(70318)), a2_50780)}; invoke(t106634, NM(254), SITE(70319), t106635, uint32_t(9)); }); });
}
}
(void)({ const Value t106636 = P14_50764; ({ const Value t106637[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall4_50765}; invoke(t106636, NM(82), SITE(70320), t106637, uint32_t(5)); }); });
(void)({ const Value t106638 = P14_50764; ({ const Value t106639[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t106640 = P14_50764; ({ const Value t106641[] = {roof4_50767}; invoke(t106640, NM(249), SITE(70321), t106641, uint32_t(1)); }); })}; invoke(t106638, NM(245), SITE(70322), t106639, uint32_t(2)); }); });
(void)({ const Value t106642 = P14_50764; ({ const Value t106643[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t106642, NM(245), SITE(70323), t106643, uint32_t(2)); }); });
(void)({ const Value t106644 = P14_50764; ({ const Value t106645[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_50762)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_50762)})})}), get(P14_50764, NM(239), SITE(70324)), Value(0.9)}; invoke(t106644, NM(246), SITE(70325), t106645, uint32_t(3)); }); });
Value f3_50769 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_50762); double t_50770 = (num(get(K_50756, NM(123), SITE(70326))) * 2.6);
(void)({ const Value t106646 = P14_50764; ({ const Value t106647[] = {listed({listed({Value((-1.5)), f3_50769}), listed({Value(2.6), Value(((num(f3_50769) - 0.4) + (0.3 * std::sin(t_50770))))}), listed({Value(2.6), Value(((num(f3_50769) - 2.2) + (0.3 * std::sin(t_50770))))}), listed({Value((-1.5)), Value((num(f3_50769) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t106646, NM(245), SITE(70327), t106647, uint32_t(2)); }); });
(void)({ const Value t106648 = P14_50764; ({ const Value t106649[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t106648, NM(252), SITE(70328), t106649, uint32_t(3)); }); });
(void)({ const Value t106650 = P14_50764; ({ const Value t106651[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t106650, NM(252), SITE(70329), t106651, uint32_t(3)); }); });
(void)({ const Value t106652 = P14_50764; ({ const Value t106653[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t106652, NM(252), SITE(70330), t106653, uint32_t(3)); }); });
return undefined;
}
// on13 16835
double f7539(Value X_51144, Value sd_51127, Value K_51118) { Globals& G = *now_; 
return ({ Value t107476 = ({ const Value t107473[] = {sd_51127, X_51144}; call(G.pit_588, undefined, t107473, uint32_t(2)); }); (num(t107476) * num(({ const Value t107474 = get(K_51118, NM(119), SITE(70811)); ({ const Value t107475[] = {X_51144, Value(function(w7540, "", 1, {}, 2))}; invoke(t107474, NM(302), SITE(70812), t107475, uint32_t(2)); }); }))); });
}
Value w7539(const Call& c) { (void)c; const Value sd_51127 = c.fn->held_()[0]; const Value K_51118 = c.fn->held_()[1]; return Value(f7539(c[0], sd_51127, K_51118)); }
// species 17338
Value w7579(const Call& c) { (void)c;     Value r_51297 = c[0]; 
return (less(r_51297, Value(0.75), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(88), Value(1.5), Value(3.0)}));
}
// yard 20866
Value w7749(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_52010 = c[0]; Value z_52011 = c[1]; 
(void)({ const Value t109452 = g_52010; Value t109451 = get(t109452, NM(49), SITE(72047)); if (t109451.none()) { t109451 = get(g_52010, NM(106), SITE(72049)); set(t109452, NM(49), t109451, SITE(72048)); } t109451; });
return ({ const Value t109453 = self; ({ const Value t109454[] = {made(SHAPE(1312), {get(g_52010, NM(135), SITE(72050)), get(g_52010, NM(58), SITE(72051)), get(g_52010, NM(49), SITE(72052)), get(g_52010, NM(77), SITE(72053)), Value(0.0), Value(1.0), z_52011}), ({ const Value t109455 = self; ({ const Value t109456[] = {({ const Value t109457[] = {get(get(self, NM(1154), SITE(72054)), NM(2687), SITE(72055)), ({ const Value t109458 = self; invoke(t109458, NM(1269), SITE(72056), nullptr, uint32_t(0)); })}; call(G.pickWay_754, undefined, t109457, uint32_t(2)); })}; invoke(t109455, NM(1324), SITE(72057), t109456, uint32_t(1)); }); }), TX(2848)}; invoke(t109453, NM(2683), SITE(72058), t109454, uint32_t(3)); }); });
}
// m3 22559
Value w7913(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value r_52832 = c.fn->held_()[0]; const Value o_52822 = c.fn->held_()[1]; const Value h4_52834 = c.fn->held_()[2];  Value k_52841 = c[0]; 
return made(SHAPE(1343), {Value(({ double t111532 = (num(get(r_52832, NM(108), SITE(74214))) - num(k_52841)); Jmin(t111532, (num(({ const Value t111530 = self; ({ const Value t111531[] = {o_52822}; invoke(t111530, NM(108), SITE(74215), t111531, uint32_t(1)); }); })) - num(h4_52834))); })), Value(({ Value t111535 = add(get(r_52832, NM(108), SITE(74216)), k_52841); Jmax(num(t111535), num(add(({ const Value t111533 = self; ({ const Value t111534[] = {o_52822}; invoke(t111533, NM(108), SITE(74217), t111534, uint32_t(1)); }); }), h4_52834))); }))});
}
// down 24414
Value w8029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53660 = c[0]; Value dt_53661 = c[1]; Value s2_53662 = c[2]; Value v_53663 = c[3]; const Value t114390 = c[4]; needObject(t114390); Value want_53664 = get(t114390, NM(2314), SITE(77507)); Value odd3_53665 = get(t114390, NM(2688), SITE(77508)); Value idler_53666 = get(t114390, NM(2689), SITE(77509)); Value inLane2_53667 = get(t114390, NM(2806), SITE(77510)); Value m3_53668 = get(t114390, NM(235), SITE(77511)); Value me_53669 = get(t114390, NM(846), SITE(77512)); Value q2_53670 = get(t114390, NM(554), SITE(77513)); 
if ((less(get(o_53660, NM(2803), SITE(77514)), Value(0.0), 1) && ({ Value t114392 = get(o_53660, NM(77), SITE(77515)); less(t114392, add(({ Value t114391 = add(s2_53662, me_53669); add(t114391, Value((num(get(o_53660, NM(58), SITE(77516))) / 2.0))); }), Value(5.0)), 0); }))) {
return undefined;
}
if (truthy(({ const Value t114396 = m3_53668; !truthy(t114396) ? t114396 : Value((std::fabs(({ Value t114395 = get(o_53660, NM(53), SITE(77517)); (num(t114395) - num(({ const Value t114393 = self; ({ const Value t114394[] = {o_53660, get(o_53660, NM(519), SITE(77518)), q2_53670}; invoke(t114393, NM(447), SITE(77519), t114394, uint32_t(3)); }); }))); })) > 0.3)); }))) {
return undefined;
}
{
bool ours3_53671 = less(get(o_53660, NM(114), SITE(77520)), Value(0.0), 1); Value B12_53672 = ({ const Value t114397 = self; ({ const Value t114398[] = {o_53660, (truthy(m3_53668) ? ({ const Value t114399 = self; ({ const Value t114400[] = {o_53660, Value((num(get(o_53660, NM(519), SITE(77521))) - 1.0)), q2_53670}; invoke(t114399, NM(447), SITE(77522), t114400, uint32_t(3)); }); }) : Value(0.0)), G.F2_829}; invoke(t114397, NM(91), SITE(77523), t114398, uint32_t(3)); }); });
bool clear2_53673 = (((({ Value t114403 = get(B12_53672, NM(359), SITE(77524)); less(t114403, Value(({ double t114402 = (9.0 + (0.35 * num(get(o_53660, NM(167), SITE(77525))))); (t114402 + (Jmax(0.0, ({ Value t114401 = get(o_53660, NM(167), SITE(77526)); (num(t114401) - num(get(B12_53672, NM(2795), SITE(77527)))); })) * 6.0)); })), 1); }) && ({ Value t114406 = get(B12_53672, NM(533), SITE(77528)); less(t114406, Value(({ double t114405 = (4.0 + (0.16 * num(get(o_53660, NM(167), SITE(77529))))); (t114405 + (Jmax(0.0, ({ Value t114404 = get(B12_53672, NM(2794), SITE(77530)); (num(t114404) - num(get(o_53660, NM(167), SITE(77531)))); })) * 3.0)); })), 1); })) && less(get(o_53660, NM(2303), SITE(77532)), Value(1.2), 1)) && ((!truthy(m3_53668) || less(want_53664, add(get(B12_53672, NM(2795), SITE(77533)), Value(1.5)), 0)) || ({ Value t114410 = get(B12_53672, NM(359), SITE(77534)); less(t114410, Value(({ double t114409 = (34.0 + (({ Value t114407 = get(o_53660, NM(167), SITE(77535)); (num(t114407) * num(get(o_53660, NM(303), SITE(77536)))); }) * 1.35)); (t114409 + (Jmax(0.0, ({ Value t114408 = get(o_53660, NM(167), SITE(77537)); (num(t114408) - num(get(B12_53672, NM(2795), SITE(77538)))); })) * 7.0)); })), 1); })));
if (truthy(({ const Value t114413 = ({ const Value t114412 = ({ const bool t114411 = !clear2_53673; !t114411 ? Value(t114411) : m3_53668; }); !truthy(t114412) ? t114412 : Value(less(get(o_53660, NM(2303), SITE(77539)), Value(0.6), 1)); }); !truthy(t114413) ? t114413 : Value(!truthy(get(o_53660, NM(578), SITE(77540)))); }))) {
{
Value C5_53674 = ({ const Value t114414 = self; ({ const Value t114415[] = {o_53660, ({ const Value t114416 = self; ({ const Value t114417[] = {o_53660, get(o_53660, NM(519), SITE(77541)), q2_53670}; invoke(t114416, NM(447), SITE(77542), t114417, uint32_t(3)); }); }), G.F1_828}; invoke(t114414, NM(91), SITE(77543), t114415, uint32_t(3)); }); }); double behind6_53675 = (truthy(({ const Value t114421 = ({ const bool t114420 = ours3_53671; !t114420 ? Value(t114420) : inLane2_53667; }); !truthy(t114421) ? t114421 : Value(less(s2_53662, get(o_53660, NM(77), SITE(77547)), 0)); })) ? ({ double t114419 = ({ double t114418 = ((num(get(o_53660, NM(77), SITE(77544))) - num(s2_53662)) - num(me_53669)); (t114418 - (num(get(o_53660, NM(58), SITE(77545))) / 2.0)); }); (t114419 / Jmax(0.1, (num(v_53663) - num(get(o_53660, NM(167), SITE(77546)))))); }) : 99.0);
if (((((({ Value t114422 = get(C5_53674, NM(533), SITE(77548)); less(t114422, get(C5_53674, NM(846), SITE(77549)), 0); }) && (({ Value t114424 = get(C5_53674, NM(533), SITE(77550)); (num(t114424) / Jmax(0.1, ({ Value t114423 = get(C5_53674, NM(2794), SITE(77551)); (num(t114423) - num(get(o_53660, NM(167), SITE(77552)))); }))); }) < 6.0)) && ({ Value t114425 = get(C5_53674, NM(2794), SITE(77553)); less(t114425, add(get(o_53660, NM(167), SITE(77554)), Value(1.0)), 1); })) || ((behind6_53675 > 0.0) && less(Value(behind6_53675), (truthy(get(get(self, NM(552), SITE(77557)), NM(101), SITE(77558))) ? ({ const Value t114426 = get(self, NM(552), SITE(77555)); ({ const Value t114427[] = {o_53660}; invoke(t114426, NM(1645), SITE(77556), t114427, uint32_t(1)); }); }) : Value(5.0)), 0))) || less(get(o_53660, NM(2700), SITE(77559)), Value(0.0), 1))) {
(void)(clear2_53673 = (({ Value t114430 = get(B12_53672, NM(359), SITE(77560)); less(t114430, Value(({ double t114429 = (6.0 + (0.22 * num(get(o_53660, NM(167), SITE(77561))))); (t114429 + (Jmax(0.0, ({ Value t114428 = get(o_53660, NM(167), SITE(77562)); (num(t114428) - num(get(B12_53672, NM(2795), SITE(77563)))); })) * 1.8)); })), 1); }) && ({ Value t114433 = get(B12_53672, NM(533), SITE(77564)); less(t114433, Value(({ double t114432 = (3.0 + (0.1 * num(get(o_53660, NM(167), SITE(77565))))); (t114432 + (Jmax(0.0, ({ Value t114431 = get(B12_53672, NM(2794), SITE(77566)); (num(t114431) - num(get(o_53660, NM(167), SITE(77567)))); })) * 2.0)); })), 1); })));
}
}
}
if (truthy(({ const Value t114446 = ({ const Value t114441 = ({ const Value t114439 = ({ const Value t114438 = ({ const Value t114437 = ({ const Value t114436 = ({ const Value t114435 = ({ const bool t114434 = clear2_53673; !t114434 ? Value(t114434) : get(get(self, NM(552), SITE(77568)), NM(101), SITE(77569)); }); !truthy(t114435) ? t114435 : m3_53668; }); !truthy(t114436) ? t114436 : Value(ours3_53671); }); !truthy(t114437) ? t114437 : inLane2_53667; }); !truthy(t114438) ? t114438 : Value(less(s2_53662, get(o_53660, NM(77), SITE(77570)), 0)); }); !truthy(t114439) ? t114439 : Value(less(v_53663, get(o_53660, NM(167), SITE(77571)), 1)); }); !truthy(t114441) ? t114441 : Value((std::fabs(({ Value t114440 = get(get(self, NM(552), SITE(77572)), NM(519), SITE(77573)); (num(t114440) - num(get(o_53660, NM(519), SITE(77574)))); })) < 0.6)); }); !truthy(t114446) ? t114446 : ({ const Value t114442 = get(self, NM(552), SITE(77575)); ({ const Value t114443[] = {o_53660, Value(({ double t114445 = ({ double t114444 = ((num(get(o_53660, NM(77), SITE(77576))) - num(s2_53662)) - num(me_53669)); (t114444 - (num(get(o_53660, NM(58), SITE(77577))) / 2.0)); }); (t114445 / (num(v_53663) - num(get(o_53660, NM(167), SITE(77578))))); }))}; invoke(t114442, NM(1588), SITE(77579), t114443, uint32_t(2)); }); }); }))) {
(void)(clear2_53673 = false);
}
if (({ Value t114447 = get(B12_53672, NM(846), SITE(77580)); less(t114447, Value((3.0 + (Jmax(0.0, (num(v_53663) - num(get(o_53660, NM(167), SITE(77581))))) * 2.0))), 0); })) {
(void)(clear2_53673 = false);
}
if (truthy(({ const Value t114451 = ({ const Value t114450 = odd3_53665; !truthy(t114450) ? t114450 : Value(({ Value t114449 = get(o_53660, NM(77), SITE(77582)); less(t114449, ({ Value t114448 = add(s2_53662, Value(9.0)); add(t114448, Value((num(get(o_53660, NM(58), SITE(77583))) / 2.0))); }), 0); })); }); !truthy(t114451) ? t114451 : Value(((num(s2_53662) - num(get(o_53660, NM(77), SITE(77584)))) < 90.0)); }))) {
(void)(clear2_53673 = false);
}
if (truthy(({ const Value t114455 = ({ const Value t114453 = ({ const Value t114452 = idler_53666; !truthy(t114452) ? t114452 : Value(!truthy(odd3_53665)); }); !truthy(t114453) ? t114453 : Value(ours3_53671); }); !truthy(t114455) ? t114455 : Value(({ double t114454 = std::fabs((num(get(o_53660, NM(77), SITE(77585))) - num(s2_53662))); (t114454 < (14.0 + (num(get(o_53660, NM(58), SITE(77586))) / 2.0))); })); }))) {
(void)(clear2_53673 = false);
}
if (truthy(({ const Value t114456 = get(o_53660, NM(914), SITE(77587)); truthy(t114456) ? t114456 : Value(less(get(o_53660, NM(2701), SITE(77588)), Value(0.0), 1)); }))) {
(void)(clear2_53673 = false);
}
(void)({ const Value t114457 = o_53660; const Value t114459 = get(t114457, NM(2701), SITE(77589)); const double t114460 = (num(t114459) - num(dt_53661)); set(t114457, NM(2701), Value(t114460), SITE(77590)); t114460; });
if (clear2_53673) {
{
({ const Value t114461 = o_53660; const Value t114463 = get(t114461, NM(519), SITE(77591)); const double t114464 = (num(t114463) - 1.0); set(t114461, NM(519), Value(t114464), SITE(77592)); t114464; });
(void)({ const double t114465 = 0.0; set(o_53660, NM(2303), Value(t114465), SITE(77593)); t114465; });
}
}
}
return undefined;
}
// swat 25036
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value t_53863 = c[0]; 
return made(SHAPE(1368), {listed({Value((0.3 + (0.16 * num(({ const Value t114768[] = {Value((num(t_53863) * 11.0))}; call(G.sin2_846, undefined, t114768, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t114769[] = {Value((num(t_53863) * 9.0))}; call(G.cos2_847, undefined, t114769, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t114770[] = {Value((num(t_53863) * 8.0))}; call(G.sin2_846, undefined, t114770, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t114771[] = {Value((num(t_53863) * 4.0))}; call(G.sin2_846, undefined, t114771, uint32_t(1)); })))), Value((0.05 * num(({ const Value t114772[] = {Value((num(t_53863) * 6.0))}; call(G.sin2_846, undefined, t114772, uint32_t(1)); }))))});
}
// spot 29645
Value w8324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_54504 = c[0]; 
Value p_54505 = get(self, NM(221), SITE(78452)); Value l_54506 = ({ const Value t115958 = ({ const Value t115956 = get(p_54505, NM(865), SITE(78453)); ({ const Value t115957[] = {Value(function(w8325, "", 1, {}, 2))}; invoke(t115956, NM(52), SITE(78454), t115957, uint32_t(1)); }); }); ({ const Value t115959[] = {Value(function(w8326, "", 1, {}, 2))}; invoke(t115958, NM(16), SITE(78455), t115959, uint32_t(1)); }); });
if (truthy(get(p_54505, NM(425), SITE(78456)))) {
{ Value x_54510 = add(element(get(p_54505, NM(425), SITE(78457)), 0.0), Value(0.3));
for (; ({ Value t115961 = x_54510; less(t115961, element(get(p_54505, NM(425), SITE(78458)), 1.0), 0); }); (void)(x_54510 = add(x_54510, Value(0.9)))) {
(void)({ const Value t115962 = l_54506; ({ const Value t115963[] = {made(SHAPE(185), {x_54510, get(G.IN_1051, NM(359), SITE(78459)), TX(150)}), made(SHAPE(185), {x_54510, get(G.IN_1051, NM(533), SITE(78460)), TX(150)})}; invoke(t115962, NM(2), SITE(78461), t115963, uint32_t(2)); }); });
} }
}
Value f3_54507 = ({ const Value t115964 = l_54506; ({ const Value t115965[] = {Value(function(w8327, "", 1, {self}, 2))}; invoke(t115964, NM(52), SITE(78462), t115965, uint32_t(1)); }); });
return ({ const Value t115966 = S37_54504; ({ const Value t115967[] = {(truthy(lengthOf(f3_54507, SITE(78463))) ? f3_54507 : l_54506)}; invoke(t115966, NM(919), SITE(78464), t115967, uint32_t(1)); }); });
}
// function 29648
Value w8328(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_54511 = c.fn->held_()[0];  Value a2_54512 = c[0]; 
return ({ const Value t115978 = ({ const Value t115975 = ({ const Value t115972 = get(a2_54512, NM(431), SITE(78474)); !truthy(t115972) ? t115972 : Value(!truthy(get(a2_54512, NM(928), SITE(78475)))); }); !truthy(t115975) ? t115975 : Value(less(({ const Value t115973[] = {Value(({ Value t115974 = get(a2_54512, NM(7), SITE(78476)); (num(t115974) - num(get(q2_54511, NM(7), SITE(78477)))); }))}; call(G.abs5_1044, undefined, t115973, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t115978) ? t115978 : Value(less(({ const Value t115976[] = {Value(({ Value t115977 = get(a2_54512, NM(108), SITE(78478)); (num(t115977) - num(get(q2_54511, NM(108), SITE(78479)))); }))}; call(G.abs5_1044, undefined, t115976, uint32_t(1)); }), Value(0.5), 0)); });
}
// shop 30436
Value w8359(const Call& c) { Globals& G = *now_; (void)c;     Value K_54630 = c[0]; Value i_54631 = c[1]; Value B12_54632 = c[2]; Value T4_54633 = c[3]; 
(void)({ const Value t116514 = B12_54632; ({ const Value t116515[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(3.9), ({ const Value t116516 = T4_54633; ({ const Value t116517[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; invoke(t116516, NM(633), SITE(78863), t116517, uint32_t(1)); }); })}; invoke(t116514, NM(214), SITE(78864), t116515, uint32_t(5)); }); });
(void)({ const Value t116518 = B12_54632; ({ const Value t116519[] = {Value((-9.4)), Value(3.9), Value(23.8), Value(0.8), ({ const Value t116520 = T4_54633; ({ const Value t116521[] = {listed({Value(78.0), Value(84.0), Value(90.0)})}; invoke(t116520, NM(633), SITE(78865), t116521, uint32_t(1)); }); })}; invoke(t116518, NM(214), SITE(78866), t116519, uint32_t(5)); }); });
(void)({ const Value t116522 = T4_54633; ({ const Value t116523[] = {B12_54632}; invoke(t116522, NM(419), SITE(78867), t116523, uint32_t(1)); }); });
(void)({ const Value t116524 = B12_54632; ({ const Value t116525[] = {TX(6721), Value((-8.0)), Value(4.06), Value(0.56), ({ const Value t116526 = K_54630; ({ const Value t116527[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.92)}; invoke(t116526, NM(233), SITE(78868), t116527, uint32_t(2)); }); })}; invoke(t116524, NM(37), SITE(78869), t116525, uint32_t(5)); }); });
(void)({ const Value t116528[] = {B12_54632, T4_54633, listed({listed({TX(4817), Value((-8.8))}), listed({TX(641), Value(5.1)}), listed({TX(930), Value(7.95)}), listed({TX(6719), Value(8.6)}), listed({TX(6720), Value(12.9)})})}; call(G.front_1063, undefined, t116528, uint32_t(3)); });
return undefined;
}
// function 30563
Value w8380(const Call& c) { Globals& G = *now_; (void)c;   const Value x_54699 = c.fn->held_()[0]; const Value len2_54684 = c.fn->held_()[1]; const Value lane3_54683 = c.fn->held_()[2]; const bool rest5_54688 = truthy(c.fn->held_()[3]);  const Value t116806 = listOf(c[0]); Value s2_54700 = element(t116806, 0.0); Value n3_54701 = element(t116806, 1.0); Value t116807 = element(t116806, 2.0); if (t116807.undef()) t116807 = Value(0.0); Value in__54702 = t116807; 
return Value((less(s2_54700, x_54699, 1) ? ({ double t116811 = (num(s2_54700) - num(x_54699)); (t116811 >= (({ double t116810 = (num(add(n3_54701, len2_54684)) / 2.0); (t116810 + ({ double t116809 = G.KEEP3_1004; Jmax(Jmax(t116809, num(add(({ const Value t116808[] = {len2_54684}; call(G.need_1025, undefined, t116808, uint32_t(1)); }), Value(0.15)))), num(in__54702)); })); }) - 0.01)); }) : (({ double t116816 = (num(x_54699) - num(s2_54700)); (t116816 >= ({ double t116815 = (num(add(n3_54701, len2_54684)) / 2.0); (t116815 + ({ Value t116814 = ({ const Value t116812[] = {len2_54684}; call(G.into_1023, undefined, t116812, uint32_t(1)); }); Jmax(num(t116814), num(add(({ const Value t116813[] = {n3_54701}; call(G.need_1025, undefined, t116813, uint32_t(1)); }), Value(0.15)))); })); })); }) && ((!equal(lane3_54683, TX(1108)) || rest5_54688) || less(len2_54684, Value(5.6), 0)))));
}
// function 30576
Value w8390(const Call& c) { (void)c;     Value q2_54727 = c[0]; 
return Value(equal(Value(kindOf(element(q2_54727, 0.0))), TX(100)));
}
// mix32 30955
Value w8416(const Call& c) { (void)c;     Value a2_54849 = c[0]; Value b_54850 = c[1]; Value u_54851 = c[2]; 
return ({ const Value t117357 = a2_54849; ({ const Value t117358[] = {Value(function(w8417, "", 2, {b_54850, u_54851}, 2))}; invoke(t117357, NM(16), SITE(79735), t117358, uint32_t(1)); }); });
}
// function 31325
static Sleeper g8439(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_54932 = c.fn->held_()[0]; const double i_54943 = num(c.fn->held_()[1]); const Value o_54931 = c.fn->held_()[2]; const Value h4_54936 = c.fn->held_()[3];  
Value b_54944 = ({ const Value t117727 = S37_54932; ({ const Value t117728[] = {TX(684), ({ const Value t117729 = S37_54932; ({ const Value t117730[] = {TX(12), TX(9)}; invoke(t117729, NM(919), SITE(80012), t117730, uint32_t(2)); }); })}; invoke(t117727, NM(920), SITE(80013), t117728, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t117731 = b_54944; ({ const Value t117732[] = {add(add(get(S37_54932, NM(7), SITE(80014)), Value(1.5)), Value((Jmod(i_54943, 4.0) * 0.75))), get(S37_54932, NM(108), SITE(80015))}; invoke(t117731, NM(918), SITE(80016), t117732, uint32_t(2)); }); })});
(void)({ const double t117733 = (-1.0); set(b_54944, NM(114), Value(t117733), SITE(80017)); t117733; });
Value how_54945 = ({ const Value t117734 = S37_54932; ({ const Value t117735[] = {TX(974), TX(973), TX(736), TX(60), TX(976), TX(620), TX(975)}; invoke(t117734, NM(919), SITE(80018), t117735, uint32_t(7)); }); });
if (truthy(({ const bool t117736 = equal(how_54945, TX(736)); !t117736 ? Value(t117736) : get(o_54931, NM(915), SITE(80019)); }))) {
(void)({ const Value t117737 = S37_54932; ({ const Value t117738[] = {TX(732), Value((-26.0)), b_54944}; invoke(t117737, NM(902), SITE(80020), t117738, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t117739 = b_54944; ({ const Value t117740[] = {how_54945, ({ const Value t117741 = S37_54932; ({ const Value t117742[] = {Value(6.0), Value(18.0)}; invoke(t117741, NM(115), SITE(80021), t117742, uint32_t(2)); }); }), made(SHAPE(104), {(equal(how_54945, TX(620)) ? TX(59) : ({ 0.0; undefined; }))})}; invoke(t117739, NM(922), SITE(80022), t117740, uint32_t(3)); }); })});
if (truthy(({ const Value t117743 = S37_54932; ({ const Value t117744[] = {Value(0.6)}; invoke(t117743, NM(221), SITE(80023), t117744, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t117745 = b_54944; ({ const Value t117746[] = {add(get(h4_54936, NM(7), SITE(80024)), Value(0.5)), get(S37_54932, NM(108), SITE(80025))}; invoke(t117745, NM(918), SITE(80026), t117746, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117747 = b_54944; ({ const Value t117748[] = {TX(788), Value(1.2), made(SHAPE(183), {Value((-1.0))})}; invoke(t117747, NM(922), SITE(80027), t117748, uint32_t(3)); }); })});
(void)({ const Value t117749 = S37_54932; ({ const Value t117750[] = {TX(951), Value((-22.0)), h4_54936}; invoke(t117749, NM(902), SITE(80028), t117750, uint32_t(3)); }); });
({ const Value t117751 = h4_54936; const Value t117753 = get(t117751, NM(2831), SITE(80029)); const double t117754 = (num(t117753) + 1.0); set(t117751, NM(2831), Value(t117754), SITE(80030)); t117754; });
}
}
if (truthy(({ const Value t117755 = S37_54932; ({ const Value t117756[] = {Value(0.4)}; invoke(t117755, NM(221), SITE(80031), t117756, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117757 = b_54944; ({ const Value t117758[] = {TX(816), Value(1.3)}; invoke(t117757, NM(922), SITE(80032), t117758, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t117759 = b_54944; invoke(t117759, NM(924), SITE(80033), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// P8 35020
Value w8480(const Call& c) { Globals& G = *now_; (void)c;     Value id_55042 = c[0]; Value r_55043 = c[1]; Value o_55044 = c[2]; Value play_55045 = c[3]; 
return ({ const Value t118133 = G.PLAYS_1125; ({ const Value t118134[] = {({ Obj* t118135 = object(4); t118135->put(NM(49), id_55042); t118135->put(NM(126), r_55043); copyInto(t118135, o_55044); t118135->put(NM(890), play_55045); Value{t118135}; })}; invoke(t118133, NM(2), SITE(80302), t118134, uint32_t(1)); }); });
}
// function 36151
static Sleeper g8557(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55270 = c[0]; 
Value a2_55271 = ({ const Value t119780 = S37_55270; ({ const Value t119781[] = {TX(684)}; invoke(t119780, NM(920), SITE(81469), t119781, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t119782 = a2_55271; ({ const Value t119783[] = {get(S37_55270, NM(7), SITE(81470)), get(S37_55270, NM(108), SITE(81471))}; invoke(t119782, NM(918), SITE(81472), t119783, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119784 = a2_55271; ({ const Value t119785[] = {TX(682), Value(6.0)}; invoke(t119784, NM(922), SITE(81473), t119785, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119786 = a2_55271; ({ const Value t119787[] = {TX(797), ({ const Value t119788 = S37_55270; ({ const Value t119789[] = {Value(6.0), Value(12.0)}; invoke(t119788, NM(115), SITE(81474), t119789, uint32_t(2)); }); }), made(SHAPE(104), {(truthy(({ const Value t119792 = S37_55270; ({ const Value t119793[] = {Value(0.4)}; invoke(t119792, NM(221), SITE(81476), t119793, uint32_t(1)); }); })) ? TX(1012) : (truthy(({ const Value t119790 = S37_55270; ({ const Value t119791[] = {Value(0.5)}; invoke(t119790, NM(221), SITE(81475), t119791, uint32_t(1)); }); })) ? TX(748) : ({ 0.0; undefined; })))})}; invoke(t119786, NM(922), SITE(81477), t119787, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119794 = a2_55271; ({ const Value t119795[] = {TX(674), Value(6.0), made(SHAPE(104), {TX(814)})}; invoke(t119794, NM(922), SITE(81478), t119795, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119796 = a2_55271; invoke(t119796, NM(924), SITE(81479), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8557(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8557(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moved 37153
Value w8596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55405 = c[0]; Value v_55406 = c[1]; 
(void)({ const Value t120394 = add(({ const Value t120393 = get(self, NM(80), SITE(81937)); truthy(t120393) ? t120393 : Value(0.0); }), q2_55405); set(self, NM(80), t120394, SITE(81938)); t120394; });
(void)({ const bool t120395 = less(v_55406, Value(2.4), 1); set(self, NM(336), Value(t120395), SITE(81939)); t120395; });
(void)({ const Value t120402 = (truthy(get(self, NM(946), SITE(81947))) ? get(self, NM(80), SITE(81940)) : Value(({ double t120401 = ({ double t120399 = ({ Value t120398 = get(self, NM(80), SITE(81941)); (num(t120398) / ({ double t120397 = (truthy(get(self, NM(336), SITE(81942))) ? 1.05 : 0.72); (t120397 * (truthy(({ const Value t120396 = get(get(self, NM(873), SITE(81943)), NM(917), SITE(81944)); !truthy(t120396) ? t120396 : Value(!truthy(get(self, NM(431), SITE(81945)))); })) ? 1.5 : 1.0)); })); }); (t120399 * num(G.PI8_1166)); }); (t120401 / num(({ const Value t120400 = get(self, NM(135), SITE(81946)); truthy(t120400) ? t120400 : Value(1.0); }))); }))); set(self, NM(111), t120402, SITE(81948)); t120402; });
return undefined;
}
// toner 38067
Value w8744(const Call& c) { (void)c;     Value K_55887 = c[0]; Value t121889 = c[1]; if (t121889.undef()) t121889 = Value(0.0); Value k_55888 = t121889; 
return (truthy(get(K_55887, NM(872), SITE(83304))) ? Value(function(w8745, "", 1, {K_55887}, 2)) : Value(function(w8746, "", 1, {K_55887, k_55888}, 2)));
}
// function 38166
Value w8759(const Call& c) { (void)c;   const Value c2_55905 = c.fn->held_()[0]; const Value X_55907 = c.fn->held_()[1]; const Value Y_55908 = c.fn->held_()[2]; const Value x_55901 = c.fn->held_()[3]; const Value m3_55903 = c.fn->held_()[4]; const Value d_55906 = c.fn->held_()[5]; const Value y_55902 = c.fn->held_()[6];  const Value t121968 = listOf(c[0]); Value u_55931 = element(t121968, 0.0); Value v_55932 = element(t121968, 1.0); Value i_55933 = c[1]; 
return ({ const Value t121969 = c2_55905; const Value t121970 = element(t121969, (truthy(i_55933) ? TX(102) : TX(103))); ({ const Value t121971[] = {f8752(u_55931, x_55901, m3_55903, d_55906), Value(f8753(v_55932, y_55902, m3_55903))}; call(t121970, t121969, t121971, uint32_t(2)); }); });
}
// bin 38331
Value w8791(const Call& c) { Globals& G = *now_; (void)c;     Value K_56188 = c[0]; Value a2_56189 = c[1]; Value x_56190 = c[2]; Value y_56191 = c[3]; Value m3_56192 = c[4]; Value t_56193 = c[5]; Value line8_56194 = c[6]; 
Value P14_56195 = ({ const Value t122256[] = {K_56188, a2_56189, x_56190, y_56191, m3_56192, line8_56194}; call(G.pen2_1186, undefined, t122256, uint32_t(6)); });
if (truthy(get(a2_56189, NM(945), SITE(83480)))) {
(void)({ const Value t122257 = P14_56195; ({ const Value t122258[] = {Value((-0.45)), Value(0.0), Value(0.9), Value(0.45), ({ const Value t122259[] = {TX(6811)}; call(t_56193, undefined, t122259, uint32_t(1)); })}; invoke(t122257, NM(82), SITE(83481), t122258, uint32_t(5)); }); });
} else {
{
(void)({ const Value t122260 = P14_56195; ({ const Value t122261[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.85), ({ const Value t122262[] = {TX(6811)}; call(t_56193, undefined, t122262, uint32_t(1)); })}; invoke(t122260, NM(82), SITE(83482), t122261, uint32_t(5)); }); });
(void)({ const Value t122263 = P14_56195; ({ const Value t122264[] = {Value((-0.27)), Value(0.85), Value(0.54), Value(0.08), ({ const Value t122265[] = {TX(6812)}; call(t_56193, undefined, t122265, uint32_t(1)); })}; invoke(t122263, NM(82), SITE(83483), t122264, uint32_t(5)); }); });
}
}
return undefined;
}
// function 38650
Value w8830(const Call& c) { (void)c;     Value q2_56489 = c[0]; Value r_56490 = c[1]; 
return add(q2_56489, element(r_56490, 1.0));
}
// cloudy 41321
Value w8905(const Call& c) { (void)c;     Value x_56851 = c[0]; Value w_56852 = c[1]; Value h4_56853 = c[2]; Value r_56854 = c[3]; Value cols_56855 = c[4]; Value n3_56856 = c[5]; Value s2_56857 = c[6]; 
{ double i_56858 = 0.0;
for (; less(Value(i_56858), n3_56856, 0); (i_56858 = (i_56858 + 1.0))) {
{
double X_56859 = (num(call(r_56854, undefined, nullptr, uint32_t(0))) * num(w_56852)); double Y_56860 = (num(call(r_56854, undefined, nullptr, uint32_t(0))) * num(h4_56853)); double R3_56861 = (num(add(s2_56857, Value((num(call(r_56854, undefined, nullptr, uint32_t(0))) * num(s2_56857))))) * num(h4_56853)); Value g_56862 = ({ const Value t123819 = x_56851; ({ const Value t123820[] = {Value(X_56859), Value(Y_56860), Value(0.0), Value(X_56859), Value(Y_56860), Value(R3_56861)}; invoke(t123819, NM(42), SITE(84645), t123820, uint32_t(6)); }); }); Value c2_56863 = element(cols_56855, ({ double t123821 = i_56858; Jmod(t123821, num(lengthOf(cols_56855, SITE(84646)))); }));
(void)({ const Value t123822 = g_56862; ({ const Value t123823[] = {Value(0.0), add(c2_56863, TX(6850))}; invoke(t123822, NM(43), SITE(84647), t123823, uint32_t(2)); }); });
(void)({ const Value t123824 = g_56862; ({ const Value t123825[] = {Value(1.0), add(c2_56863, TX(2433))}; invoke(t123824, NM(43), SITE(84648), t123825, uint32_t(2)); }); });
(void)({ const Value t123826 = g_56862; set(x_56851, NM(25), t123826, SITE(84649)); t123826; });
(void)({ const Value t123827 = x_56851; ({ const Value t123828[] = {Value((X_56859 - R3_56861)), Value((Y_56860 - R3_56861)), Value((2.0 * R3_56861)), Value((2.0 * R3_56861))}; invoke(t123827, NM(44), SITE(84650), t123828, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 44143
Value w8947(const Call& c) { (void)c;   const Value q2_57044 = c.fn->held_()[0];  Value b_57051 = c[0]; Value i_57052 = c[1]; 
return Value(({ const double t124249 = Jpow(({ double t124248 = ({ Value t124246 = get(b_57051, NM(7), SITE(84840)); (num(t124246) - num(get(element(q2_57044, i_57052), NM(7), SITE(84841)))); }); Jhypot(t124248, ({ Value t124247 = get(b_57051, NM(8), SITE(84842)); (num(t124247) - num(get(element(q2_57044, i_57052), NM(8), SITE(84843)))); })); }), 0.7); truthy(t124249) ? t124249 : 0.000001; }));
}
// tins 46202
Value w9086(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_1543;
}
// far7 46413
double f9142(Value X_57441, Value w_57397) { Globals& G = *now_; 
return ({ Value t125031 = ({ const Value t125028[] = {({ const Value t125029 = w_57397; ({ const Value t125030[] = {X_57441}; invoke(t125029, NM(116), SITE(85325), t125030, uint32_t(1)); }); })}; call(G.farOf_240, undefined, t125028, uint32_t(1)); }); (num(t125031) - G.OURS_230); });
}
Value w9142(const Call& c) { (void)c; const Value w_57397 = c.fn->held_()[0]; return Value(f9142(c[0], w_57397)); }
// function 46643
Value w9183(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_57672 = c.fn->held_()[0]; const Value on13_57679 = c.fn->held_()[1]; const Value near13_57677 = c.fn->held_()[2]; const Value far7_57678 = c.fn->held_()[3]; const Value j_57671 = c.fn->held_()[4]; const Value area5_57675 = c.fn->held_()[5]; const Value k_57673 = c.fn->held_()[6];  Value h4_57691 = c[0]; 
Value X_57692 = add(S03_57672, Value(({ Value t125474 = ({ const Value t125473[] = {Value(0.0)}; call(h4_57691, undefined, t125473, uint32_t(1)); }); (num(t125474) * G.CELL7_1340); }))); double l_57693 = (7.0 + (24.0 * Jpow(num(({ const Value t125475[] = {Value(1.0)}; call(h4_57691, undefined, t125475, uint32_t(1)); })), 1.4))); double side7_57694 = (less(({ const Value t125476[] = {Value(2.0)}; call(h4_57691, undefined, t125476, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t125477[] = {X_57692, add(X_57692, Value(l_57693))}; call(on13_57679, undefined, t125477, uint32_t(2)); }))) {
(void)({ const Value t125478 = self; ({ const Value t125479[] = {X_57692, Value(l_57693), Value((0.3 + (0.8 * num(({ const Value t125480[] = {Value(3.0)}; call(h4_57691, undefined, t125480, uint32_t(1)); }))))), Value(side7_57694), near13_57677, far7_57678, j_57671, ({ const Value t125481[] = {Value(4.0)}; call(h4_57691, undefined, t125481, uint32_t(1)); }), Value(function(w9184, "", 1, {area5_57675, k_57673}, 2))}; invoke(t125478, NM(2863), SITE(85428), t125479, uint32_t(9)); }); });
}
return undefined;
}
// fb 46757
Value w9203(const Call& c) { Globals& G = *now_; (void)c;     Value x_57770 = c[0]; Value y_57771 = c[1]; 
return ({ const Value t125561[] = {G.F3_1370, x_57770, y_57771}; call(G.read2_1377, undefined, t125561, uint32_t(3)); });
}
// within2 46912
Value w9210(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57809 = c[0]; Value x_57810 = c[1]; Value wa_57811 = c[2]; 
double m3_57812 = ({ double t125617 = (num(W8_57809) * 0.5); Jmin(t125617, (({ double t125616 = (num(wa_57811) * 1.12); (t125616 + (num(W8_57809) * 0.035)); }) + 0.05)); });
return ({ const Value t125618[] = {x_57810, Value(m3_57812), Value((num(W8_57809) - m3_57812))}; call(G.clamp4_222, undefined, t125618, uint32_t(3)); });
}
// function 47220
Value w9238(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_58140 = c.fn->held_()[0]; const Value ph_58139 = c.fn->held_()[1]; const Value s22_58141 = c.fn->held_()[2]; const Value W8_58137 = c.fn->held_()[3];  Value x_58142 = c[0]; Value y_58143 = c[1]; 
Value m3_58144 = ({ const Value t126076[] = {add(Value((num(x_58142) * 0.24)), s2_58140), Value(({ double t126077 = (num(y_58143) * 0.3); (t126077 + (num(ph_58139) * 0.02)); }))}; call(G.fb_1378, undefined, t126076, uint32_t(2)); }); Value f3_58145 = ({ const Value t126078[] = {add(Value((num(x_58142) * 0.7)), s22_58141), Value(({ double t126079 = (num(y_58143) * 1.1); (t126079 + (num(ph_58139) * 0.03)); }))}; call(G.fb_1378, undefined, t126078, uint32_t(2)); }); double u_58146 = (((num(x_58142) / num(W8_58137)) - 0.5) * 2.0); double top2_58147 = ({ double t126080 = ((0.72 - ((0.45 * u_58146) * u_58146)) * (0.78 + (0.75 * num(m3_58144)))); (t126080 + (0.1 * num(f3_58145))); });
(void)(G.A_1380 = Value(({ double t126086 = ({ double t126085 = ({ double t126083 = (1.0 - num(({ const Value t126081[] = {y_58143, Value((top2_58147 * 0.35)), Value((top2_58147 + 0.1))}; call(G.ease_225, undefined, t126081, uint32_t(3)); }))); (t126083 * num(({ const Value t126082[] = {y_58143, Value((-0.02)), Value(0.16)}; call(G.ease_225, undefined, t126082, uint32_t(3)); }))); }); (t126085 * (1.0 - num(({ const Value t126084[] = {Value((std::fabs(u_58146) + (0.3 * num(m3_58144)))), Value(0.5), Value(1.0)}; call(G.ease_225, undefined, t126084, uint32_t(3)); })))); }); (t126086 * (0.82 + (0.5 * num(f3_58145)))); })));
(void)(G.H2_1381 = Value(0.0));
(void)(G.O_1382 = Value(({ double t126087 = (0.3 * (1.0 - num(y_58143))); (t126087 + (0.1 * num(f3_58145))); })));
return undefined;
}
// seeing 48548
Value w9294(const Call& c) { Globals& G = *now_; (void)c;     Value base10_58503 = c[0]; Value rain2_58504 = c[1]; Value snowy7_58505 = c[2]; Value fog_58506 = c[3]; Value sand3_58507 = c[4]; 
Value i_58508 = ({ const Value t126810[] = {rain2_58504}; call(G.mmh_1458, undefined, t126810, uint32_t(1)); });
double k_58509 = ({ double t126812 = ({ double t126811 = (3.912 / num(base10_58503)); (t126811 + (((1.0 - num(snowy7_58505)) * 0.00036) * Jpow(num(i_58508), 0.63))); }); (t126812 + ((num(snowy7_58505) * 0.009) * Jpow(num(rain2_58504), 1.5))); });
if (less(fog_58506, Value(0.0), 1)) {
(void)(k_58509 = ({ double t126816 = k_58509; (t126816 + ({ double t126815 = (num(({ const Value t126813[] = {fog_58506, Value(0.0), Value(0.12)}; call(G.ease_225, undefined, t126813, uint32_t(3)); })) * 3.912); (t126815 / std::exp(num(({ const Value t126814[] = {Value(std::log(30000.0)), Value(std::log(62.0)), Value(Jpow(num(fog_58506), 0.55))}; call(G.mix3_223, undefined, t126814, uint32_t(3)); })))); })); }));
}
if (less(sand3_58507, Value(0.0), 1)) {
(void)(k_58509 = ({ double t126820 = k_58509; (t126820 + ({ double t126819 = (num(({ const Value t126817[] = {sand3_58507, Value(0.0), Value(0.12)}; call(G.ease_225, undefined, t126817, uint32_t(3)); })) * 3.912); (t126819 / std::exp(num(({ const Value t126818[] = {Value(std::log(20000.0)), Value(std::log(110.0)), Value(Jpow(num(sand3_58507), 0.6))}; call(G.mix3_223, undefined, t126818, uint32_t(3)); })))); })); }));
}
return Value((3.912 / k_58509));
}
// twisters 48953
Value w9322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58637 = c[0]; Value o_58638 = c[1]; 
Value q2_58639 = get(self, NM(2892), SITE(86652));
bool on13_58640 = less(get(o_58638, NM(1345), SITE(86653)), Value(0.4), 1); Value r_58641 = get(self, NM(1269), SITE(86654));
if (!truthy(q2_58639)) {
{
if (truthy(({ const Value t127448 = ({ const bool t127443 = !on13_58640; t127443 ? Value(t127443) : get(o_58638, NM(453), SITE(86655)); }); truthy(t127448) ? t127448 : Value((({ const Value t127444 = self; const Value t127446 = get(t127444, NM(2893), SITE(86656)); const double t127447 = (num(t127446) - num(dt_58637)); set(t127444, NM(2893), Value(t127447), SITE(86657)); t127447; }) > 0.0)); }))) {
return undefined;
}
bool near13_58645 = less(call(r_58641, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_58646 = (near13_58645 ? ({ double t127449 = (210.0 + (160.0 * num(call(r_58641, undefined, nullptr, uint32_t(0))))); (t127449 + (3.0 * num(get(self, NM(167), SITE(86658))))); }) : ({ double t127450 = (480.0 + (700.0 * num(call(r_58641, undefined, nullptr, uint32_t(0))))); (t127450 + (5.0 * num(get(self, NM(167), SITE(86659))))); }));
(void)(q2_58639 = ({ const Value t127453 = made(SHAPE(1549), {Value(0.0), Value(z_58646), ({ Value t127452 = ({ Value t127451 = get(self, NM(77), SITE(86660)); add(t127451, Value(((0.14 + (0.16 * num(call(r_58641, undefined, nullptr, uint32_t(0))))) * z_58646))); }); add(t127452, Value((num(get(self, NM(167), SITE(86661))) * 1.5))); }), Value((near13_58645 ? (9.0 + (9.0 * num(call(r_58641, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_58641, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_58641, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_58641, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_58641, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_58641, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2892), t127453, SITE(86662)); t127453; }));
}
}
(void)({ const Value t127454 = q2_58639; const Value t127456 = get(t127454, NM(122), SITE(86663)); const Value t127457 = add(t127456, dt_58637); set(t127454, NM(122), t127457, SITE(86664)); t127457; });
double back5_58642 = ({ Value t127458 = get(self, NM(77), SITE(86665)); (num(t127458) - num(get(q2_58639, NM(83), SITE(86666)))); });
if ((((!on13_58640 || (back5_58642 > (num(get(q2_58639, NM(108), SITE(86667))) * 0.75))) || (back5_58642 < ((-num(get(q2_58639, NM(108), SITE(86668)))) * 1.6))) && (({ Value t127459 = get(q2_58639, NM(873), SITE(86669)); (num(t127459) - num(get(q2_58639, NM(122), SITE(86670)))); }) > 9.0))) {
(void)({ Value t127461 = q2_58639; ({ const Value t127460 = add(get(q2_58639, NM(122), SITE(86671)), Value(9.0)); set(t127461, NM(873), t127460, SITE(86672)); t127460; }); });
}
Value n3_58643 = ({ const Value t127462[] = {get(self, NM(106), SITE(86673)), Value(121.0), ({ double t127463 = (num(get(q2_58639, NM(122), SITE(86674))) / 14.0); add(Value(t127463), get(q2_58639, NM(106), SITE(86675))); })}; call(G.noise_227, undefined, t127462, uint32_t(3)); }); Value n22_58644 = ({ const Value t127464[] = {get(self, NM(106), SITE(86676)), Value(122.0), ({ double t127465 = (num(get(q2_58639, NM(122), SITE(86677))) / 9.0); add(Value(t127465), get(q2_58639, NM(106), SITE(86678))); })}; call(G.noise_227, undefined, t127464, uint32_t(3)); });
(void)({ const Value t127466 = q2_58639; const Value t127468 = get(t127466, NM(83), SITE(86679)); const Value t127469 = add(t127468, Value((num(({ double t127477 = ({ double t127471 = ({ double t127470 = (num(get(self, NM(167), SITE(86680))) * 0.85); (t127470 + (4.0 * num(get(q2_58639, NM(114), SITE(86681))))); }); (t127471 + (9.0 * num(n3_58643))); }); add(Value(t127477), ({ const Value t127472[] = {Value((({ double t127476 = ({ Value t127475 = ({ Value t127474 = get(self, NM(77), SITE(86682)); add(t127474, Value(({ Value t127473 = get(q2_58639, NM(108), SITE(86683)); (num(t127473) * (0.1 + (0.2 * num(n22_58644)))); }))); }); (num(t127475) - num(get(q2_58639, NM(83), SITE(86684)))); }); (t127476 / num(get(q2_58639, NM(108), SITE(86685)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(167), SITE(86686)))))), Value((7.0 + (0.3 * num(get(self, NM(167), SITE(86687))))))}; call(G.clamp4_222, undefined, t127472, uint32_t(3)); })); })) * num(dt_58637)))); set(t127466, NM(83), t127469, SITE(86688)); t127469; });
(void)({ Value t127481 = q2_58639; ({ const Value t127480 = ({ const Value t127478[] = {({ Value t127479 = get(q2_58639, NM(108), SITE(86689)); add(t127479, Value(((7.0 * num(n22_58644)) * num(dt_58637)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_222, undefined, t127478, uint32_t(3)); }); set(t127481, NM(108), t127480, SITE(86690)); t127480; }); });
(void)({ Value t127486 = q2_58639; ({ const double t127485 = ({ Value t127484 = ({ const Value t127482[] = {get(q2_58639, NM(122), SITE(86691)), Value(1.0), Value(11.0)}; call(G.ease_225, undefined, t127482, uint32_t(3)); }); (num(t127484) * (1.0 - num(({ const Value t127483[] = {get(q2_58639, NM(122), SITE(86692)), Value((num(get(q2_58639, NM(873), SITE(86693))) - 9.0)), get(q2_58639, NM(873), SITE(86694))}; call(G.ease_225, undefined, t127483, uint32_t(3)); })))); }); set(t127486, NM(853), Value(t127485), SITE(86695)); t127485; }); });
(void)({ Value t127489 = q2_58639; ({ const Value t127488 = ({ const Value t127487[] = {get(q2_58639, NM(122), SITE(86696)), Value((num(get(q2_58639, NM(873), SITE(86697))) - 26.0)), Value((num(get(q2_58639, NM(873), SITE(86698))) - 4.0))}; call(G.ease_225, undefined, t127487, uint32_t(3)); }); set(t127489, NM(344), t127488, SITE(86699)); t127488; }); });
(void)({ Value t127498 = q2_58639; ({ const Value t127497 = ({ Value t127496 = ({ const Value t127490 = get(q2_58639, NM(1799), SITE(86700)); truthy(t127490) ? t127490 : Value(0.0); }); add(t127496, Value(({ double t127495 = ({ double t127494 = ({ double t127492 = (num(n3_58643) * 0.9); (t127492 + ({ double t127491 = (0.5 * num(get(q2_58639, NM(114), SITE(86701)))); (t127491 * num(get(q2_58639, NM(639), SITE(86702)))); })); }); (t127494 - num(({ const Value t127493 = get(q2_58639, NM(1799), SITE(86703)); truthy(t127493) ? t127493 : Value(0.0); }))); }); (t127495 * (1.0 - std::exp(((-num(dt_58637)) / 3.0)))); }))); }); set(t127498, NM(1799), t127497, SITE(86704)); t127497; }); });
if (({ Value t127499 = get(q2_58639, NM(122), SITE(86705)); less(t127499, get(q2_58639, NM(873), SITE(86706)), 1); })) {
{
(void)({ const Value t127500 = null; set(self, NM(2892), t127500, SITE(86707)); t127500; });
(void)({ const double t127501 = (9.0 + (26.0 * num(call(r_58641, undefined, nullptr, uint32_t(0))))); set(self, NM(2893), Value(t127501), SITE(86708)); t127501; });
}
}
return undefined;
}
// can 51605
Value w9548(const Call& c) { (void)c;     Value p_60264 = c[0]; Value t131269 = c[1]; if (t131269.undef()) t131269 = TX(7031); Value c2_60265 = t131269; 
(void)({ const Value t131270 = p_60264; ({ const Value t131271[] = {Value((-0.033)), Value(0.0), Value(0.066), Value(0.115), c2_60265, Value(1.0), Value(0.01)}; invoke(t131270, NM(126), SITE(89675), t131271, uint32_t(7)); }); });
(void)({ const Value t131272 = p_60264; ({ const Value t131273[] = {Value((-0.026)), Value(0.112), Value(0.052), Value(0.008), TX(1661), Value(0.0)}; invoke(t131272, NM(126), SITE(89676), t131273, uint32_t(6)); }); });
return undefined;
}
// dice4 52718
Value w9657(const Call& c) { (void)c;     Box* seed2_60578 = box(c[0]); 
return Value(function(w9658, "", 0, {Value(reinterpret_cast<uint64_t>(seed2_60578), 0)}, 2));
}
// clamp10 52724
Value w9659(const Call& c) { (void)c;     Value x_60579 = c[0]; Value t132082 = c[1]; if (t132082.undef()) t132082 = Value(0.0); Value a2_60580 = t132082; Value t132083 = c[2]; if (t132083.undef()) t132083 = Value(1.0); Value b_60581 = t132083; 
return (less(x_60579, a2_60580, 0) ? a2_60580 : (less(x_60579, b_60581, 1) ? b_60581 : x_60579));
}
// css2 53495
Value w9690(const Call& c) { (void)c;     Value c2_60811 = c[0]; Value t132482 = c[1]; if (t132482.undef()) t132482 = Value(1.0); Value a2_60812 = t132482; 
return glue({TX(85), Value(double(i32(num(element(c2_60811, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_60811, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(c2_60811, 2.0))) | i32(0.0))), TX(1), (less(a2_60812, Value(0.004), 0) ? Value(0.0) : ({ const Value t132483 = a2_60812; ({ const Value t132484[] = {Value(3.0)}; invoke(t132483, NM(174), SITE(90461), t132484, uint32_t(1)); }); })), TX(21)});
}
// lab 53516
Value w9694(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60822 = c[0]; 
Value r_60823 = ({ const Value t132490[] = {element(c2_60822, 0.0)}; call(G.lin1_1636, undefined, t132490, uint32_t(1)); }); Value g_60824 = ({ const Value t132491[] = {element(c2_60822, 1.0)}; call(G.lin1_1636, undefined, t132491, uint32_t(1)); }); Value b_60825 = ({ const Value t132492[] = {element(c2_60822, 2.0)}; call(G.lin1_1636, undefined, t132492, uint32_t(1)); }); double l_60826 = Jcbrt(({ double t132494 = ({ double t132493 = (0.4122214708 * num(r_60823)); (t132493 + (0.5363325363 * num(g_60824))); }); (t132494 + (0.0514459929 * num(b_60825))); })); double m3_60827 = Jcbrt(({ double t132496 = ({ double t132495 = (0.2119034982 * num(r_60823)); (t132495 + (0.6806995451 * num(g_60824))); }); (t132496 + (0.1073969566 * num(b_60825))); })); double s2_60828 = Jcbrt(({ double t132498 = ({ double t132497 = (0.0883024619 * num(r_60823)); (t132497 + (0.2817188376 * num(g_60824))); }); (t132498 + (0.6299787005 * num(b_60825))); }));
return listed({Value((((0.2104542553 * l_60826) + (0.793617785 * m3_60827)) - (0.0040720468 * s2_60828))), Value((((1.9779984951 * l_60826) - (2.428592205 * m3_60827)) + (0.4505937099 * s2_60828))), Value((((0.0259040371 * l_60826) + (0.7827717662 * m3_60827)) - (0.808675766 * s2_60828)))});
}
// joshua 54784
Value w9775(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61257 = c[0]; 
Value m3_61258 = Value(array());
(void)f9776(0.0, 0.0, ((num(({ const Value t133379[] = {s2_61257, Value(1.0)}; call(G.hash_226, undefined, t133379, uint32_t(2)); })) - 0.5) * 0.14), 0.4, 0.045, 2.0, m3_61258, s2_61257);
return ({ const Value t133380 = global(NM(50), SITE(91016)); ({ const Value t133381[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {m3_61258})}; invoke(t133380, NM(427), SITE(91017), t133381, uint32_t(2)); }); });
}
// palewall 59663
Value w9838(const Call& c) { Globals& G = *now_; (void)c;     Value K_61667 = c[0]; Value i_61668 = c[1]; Value T4_61669 = c[2]; 
Value g_61670 = ({ const Value t134373 = K_61667; ({ const Value t134374[] = {Value(0.3), get(T4_61669, NM(235), SITE(91569)), Value(3.2)}; invoke(t134373, NM(30), SITE(91570), t134374, uint32_t(3)); }); }); Value P14_61671 = f126(K_61667, T4_61669, made(SHAPE(1274), {g_61670, Value((less(({ const Value t134375 = T4_61669; ({ const Value t134376[] = {Value(1.0)}; invoke(t134375, NM(126), SITE(91571), t134376, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_61672 = get(i_61668, NM(106), SITE(91572)); Value l_61673 = listed({listed({Value((-560.0)), Value((-190.0))}), listed({Value((-470.0)), Value(10.0)})});
{ double e_61676 = 0.0;
for (; (e_61676 <= 34.0); (e_61676 = (e_61676 + 1.0))) {
{
double u_61677 = (e_61676 / 34.0);
(void)({ const Value t134378 = l_61673; ({ const Value t134379[] = {listed({Value(((-440.0) + (880.0 * u_61677))), Value(({ double t134382 = ((66.0 + (78.0 * Jpow(std::sin((u_61677 * M_PI)), 0.8))) * (0.8 + (0.5 * num(({ const Value t134380[] = {h4_61672, Value((60.0 + double(i32(e_61676) >> (u32(1.0) & 31))))}; call(G.hash_226, undefined, t134380, uint32_t(2)); }))))); (t134382 + (16.0 * num(({ const Value t134381[] = {h4_61672, Value((90.0 + e_61676))}; call(G.hash_226, undefined, t134381, uint32_t(2)); })))); }))})}; invoke(t134378, NM(2), SITE(91573), t134379, uint32_t(1)); }); });
}
} }
(void)({ const Value t134383 = l_61673; ({ const Value t134384[] = {listed({Value(470.0), Value(10.0)}), listed({Value(560.0), Value((-190.0))})}; invoke(t134383, NM(2), SITE(91574), t134384, uint32_t(2)); }); });
(void)({ const Value t134385 = P14_61671; ({ const Value t134386[] = {l_61673, ({ const Value t134387 = K_61667; ({ const Value t134388[] = {({ const Value t134389 = G.PALE2_1767; ({ const Value t134390[] = {Value(function(w9839, "", 1, {}, 2))}; invoke(t134389, NM(16), SITE(91575), t134390, uint32_t(1)); }); }), Value(0.22)}; invoke(t134387, NM(281), SITE(91576), t134388, uint32_t(2)); }); })}; invoke(t134385, NM(245), SITE(91577), t134386, uint32_t(2)); }); });
Value v_61674 = Value(array());
{ double e_61679 = 0.0;
for (; (e_61679 < 24.0); (e_61679 = (e_61679 + 1.0))) {
{
double a3_61680 = ({ double t134393 = ((-410.0) + (e_61679 * 35.0)); (t134393 + (16.0 * num(({ const Value t134392[] = {h4_61672, Value((130.0 + e_61679))}; call(G.hash_226, undefined, t134392, uint32_t(2)); })))); }); double y_61681 = (30.0 + (60.0 * num(({ const Value t134394[] = {h4_61672, Value((160.0 + e_61679))}; call(G.hash_226, undefined, t134394, uint32_t(2)); }))));
(void)({ const Value t134395 = v_61674; ({ const Value t134396[] = {listed({listed({Value(a3_61680), Value(y_61681)}), listed({Value((a3_61680 + 3.0)), Value(((y_61681 + 26.0) + (26.0 * num(({ const Value t134397[] = {h4_61672, Value((190.0 + e_61679))}; call(G.hash_226, undefined, t134397, uint32_t(2)); })))))})})}; invoke(t134395, NM(2), SITE(91578), t134396, uint32_t(1)); }); });
}
} }
(void)({ const Value t134398 = P14_61671; ({ const Value t134399[] = {v_61674, ({ const Value t134400 = K_61667; ({ const Value t134401[] = {G.BLACK2_395, Value(0.2)}; invoke(t134400, NM(233), SITE(91579), t134401, uint32_t(2)); }); }), Value(0.8)}; invoke(t134398, NM(246), SITE(91580), t134399, uint32_t(3)); }); });
double a2_61675 = (-400.0);
{ double e_61682 = 0.0;
for (; ((a2_61675 < 380.0) && (e_61682 < 9.0)); (e_61682 = (e_61682 + 1.0))) {
{
double u_61683 = ((a2_61675 + 420.0) / 840.0); double w_61684 = (70.0 + (130.0 * Jpow(num(({ const Value t134403 = T4_61669; ({ const Value t134404[] = {Value(7.0), Value(e_61682)}; invoke(t134403, NM(126), SITE(91581), t134404, uint32_t(2)); }); })), 1.5)));
(void)({ const Value t134405[] = {K_61667, P14_61671, Value((a2_61675 + (w_61684 / 2.0))), Value(w_61684), Value(((96.0 + (104.0 * std::sin((u_61683 * M_PI)))) * (0.72 + (0.56 * num(({ const Value t134406 = T4_61669; ({ const Value t134407[] = {Value(8.0), Value(e_61682)}; invoke(t134406, NM(126), SITE(91582), t134407, uint32_t(2)); }); })))))), add(h4_61672, Value((e_61682 * 3.0)))}; call(G.tower2_1777, undefined, t134405, uint32_t(6)); });
(void)(a2_61675 = ({ double t134410 = a2_61675; (t134410 + (((w_61684 * 0.8) + 8.0) + (70.0 * Jpow(num(({ const Value t134408 = T4_61669; ({ const Value t134409[] = {Value(6.0), Value(e_61682)}; invoke(t134408, NM(126), SITE(91583), t134409, uint32_t(2)); }); })), 2.0)))); }));
}
} }
(void)({ const Value t134411[] = {K_61667, P14_61671, Value(500.0), Value(40.0), add(h4_61672, Value(9.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_1778, undefined, t134411, uint32_t(6)); });
return undefined;
}
// h4 60137
Value f9881(Value q2_61990, Value T4_61985, Value p_61986) { Globals& G = *now_; 
return ({ const Value t135284[] = {({ double t135285 = (num(get(T4_61985, NM(236), SITE(92150))) * 7.0); add(Value(t135285), get(p_61986, NM(110), SITE(92151))); }), Value(double(i32(num(get(T4_61985, NM(108), SITE(92152)))) | i32(0.0))), q2_61990}; call(G.hash_226, undefined, t135284, uint32_t(3)); });
}
Value w9881(const Call& c) { (void)c; const Value T4_61985 = c.fn->held_()[0]; const Value p_61986 = c.fn->held_()[1]; return Value(f9881(c[0], T4_61985, p_61986)); }
// function 60560
Value w9942(const Call& c) { Globals& G = *now_; (void)c;     Value P14_62261 = c[0]; Value p_62262 = c[1]; Value T4_62263 = c[2]; 
if (less(({ const Value t135934 = T4_62263; ({ const Value t135935[] = {Value(1.0)}; invoke(t135934, NM(126), SITE(92529), t135935, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t135936[] = {P14_62261, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_62262, NM(182), SITE(92530)))))), Value(double(i32(num(({ Value t135937 = get(p_62262, NM(110), SITE(92531)); add(t135937, get(T4_62263, NM(236), SITE(92532))); }))) & i32(15.0)))}; call(G.palm_1773, undefined, t135936, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_62262, NM(110), SITE(92533)))) & i32(1.0)))) {
(void)({ const Value t135938[] = {P14_62261, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_62262, NM(182), SITE(92534)))))), get(p_62262, NM(110), SITE(92535))}; call(G.cypress_1772, undefined, t135938, uint32_t(5)); });
} else {
{
double h4_62264 = (2.2 + (0.8 * num(get(p_62262, NM(182), SITE(92536))))); double w_62265 = (1.5 + (0.5 * num(get(p_62262, NM(182), SITE(92537)))));
(void)({ const Value t135939 = P14_62261; ({ const Value t135940[] = {Value(0.0), Value((-0.1)), Value(h4_62264), TX(88), get(p_62262, NM(110), SITE(92538))}; invoke(t135939, NM(261), SITE(92539), t135940, uint32_t(5)); }); });
bool day17_62266 = (less(get(get(P14_62261, NM(988), SITE(92540)), NM(280), SITE(92541)), Value(0.6), 0) && less(get(get(P14_62261, NM(988), SITE(92542)), NM(332), SITE(92543)), Value(0.3), 0));
if (day17_62266) {
{ double e_62267 = 0.0;
for (; (e_62267 < 11.0); (e_62267 = (e_62267 + 1.0))) {
{
Value u_62268 = ({ const Value t135942[] = {Value(e_62267), get(p_62262, NM(110), SITE(92544)), get(T4_62263, NM(236), SITE(92545))}; call(G.hash_226, undefined, t135942, uint32_t(3)); }); Value v_62269 = ({ const Value t135943[] = {Value(e_62267), get(p_62262, NM(110), SITE(92546)), add(get(T4_62263, NM(236), SITE(92547)), Value(1.0))}; call(G.hash_226, undefined, t135943, uint32_t(3)); }); double t_62270 = (num(u_62268) * G.TAU7_392);
(void)({ const Value t135944 = P14_62261; ({ const Value t135945[] = {Value((((std::cos(t_62270) * w_62265) * 0.55) * std::sqrt(num(v_62269)))), Value(((h4_62264 * 0.56) + (((std::sin(t_62270) * h4_62264) * 0.3) * std::sqrt(num(v_62269))))), Value((0.17 + (0.07 * num(u_62268)))), ({ Value t135946 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t135946, double(i32(num(get(T4_62263, NM(236), SITE(92548)))) & i32(1.0))); }), Value(false)}; invoke(t135944, NM(231), SITE(92549), t135945, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// has 60641
Value w9954(const Call& c) { (void)c;     Value R3_62336 = c[0]; 
return get(R3_62336, NM(1824), SITE(92650));
}
// wet3 60859
Value w9972(const Call& c) { (void)c;     Value K_62417 = c[0]; Value i_62418 = c[1]; 
Value R3_62419 = ({ const Value t136249 = get(({ Value t136247 = get(K_62417, NM(372), SITE(92735)); element(t136247, get(K_62417, NM(373), SITE(92736))); }), NM(421), SITE(92737)); truthy(t136249) ? t136249 : get(({ Value t136248 = get(K_62417, NM(372), SITE(92738)); element(t136248, get(K_62417, NM(375), SITE(92739))); }), NM(421), SITE(92740)); });
return ({ const Value t136254 = ({ const Value t136250 = R3_62419; !truthy(t136250) ? t136250 : Value(less(get(i_62418, NM(108), SITE(92741)), Value(70.0), 1)); }); !truthy(t136254) ? t136254 : Value(({ Value t136253 = ({ const Value t136251 = get(K_62417, NM(78), SITE(92742)); ({ const Value t136252[] = {get(i_62418, NM(77), SITE(92743)), get(i_62418, NM(108), SITE(92744))}; invoke(t136251, NM(53), SITE(92745), t136252, uint32_t(2)); }); }); less(t136253, add(get(R3_62419, NM(422), SITE(92746)), Value(0.3)), 0); })); });
}
// cars 62640
Value w10139(const Call& c) { (void)c;     Value K_63070 = c[0]; Value i_63071 = c[1]; Value z_63072 = c[2]; Value list5_63073 = c[3]; 
for (Walk t137503(list5_63073); t137503.next();) { const Value t137504 = listOf(t137503.now()); Value x_63074 = element(t137504, 0.0); Value k_63075 = element(t137504, 1.0); Value col_63076 = element(t137504, 2.0); Value dir_63077 = element(t137504, 3.0);
(void)({ const Value t137505 = K_63070; ({ const Value t137506[] = {made(SHAPE(434), {k_63075, add(get(i_63071, NM(77), SITE(93477)), x_63074), ({ const Value t137507 = dir_63077; truthy(t137507) ? t137507 : Value(1.0); }), Value(0.0), Value(5.0), col_63076, Value(0.0), Value(1.0), Value(true)}), z_63072, Value(function(w10140, "", 1, {K_63070, z_63072}, 2))}; invoke(t137505, NM(1476), SITE(93478), t137506, uint32_t(3)); }); });
}
return undefined;
}
// function 63123
Value w10169(const Call& c) { Globals& G = *now_; (void)c;   const Value K_63320 = c.fn->held_()[0]; const Value i_63321 = c.fn->held_()[1];   
return ({ const Value t138528[] = {K_63320, i_63321, Value(3.0), Value((num(get(i_63321, NM(108), SITE(94081))) - 3.0)), Value(Jmod(num(get(i_63321, NM(106), SITE(94082))), 71.0)), made(SHAPE(1294), {TX(61), TX(624), Value((-1.0))})}; call(G.people2_1926, undefined, t138528, uint32_t(6)); });
}
// function 63150
Value w10175(const Call& c) { (void)c;   const Value a2_63355 = c.fn->held_()[0]; const Value k_63356 = c.fn->held_()[1];  Value b_63357 = c[0]; 
return listed({listed({Value((num(a2_63355) - (3.3 * num(k_63356)))), Value((num(b_63357) * num(k_63356)))}), listed({add(a2_63355, Value((3.3 * num(k_63356)))), Value((num(b_63357) * num(k_63356)))})});
}
// rockdome 65903
Value w10409(const Call& c) { Globals& G = *now_; (void)c;     Value K_64389 = c[0]; Value i_64390 = c[1]; Value T4_64391 = c[2]; 
Value P14_64392 = ({ const Value t140782[] = {K_64389, T4_64391, made(SHAPE(1274), {({ const Value t140783 = K_64389; ({ const Value t140784[] = {Value(0.62), get(T4_64391, NM(235), SITE(95500))}; invoke(t140783, NM(30), SITE(95501), t140784, uint32_t(2)); }); }), Value((less(({ const Value t140785 = T4_64391; ({ const Value t140786[] = {Value(1.0)}; invoke(t140785, NM(126), SITE(95502), t140786, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t140782, uint32_t(3)); }); Value s2_64393 = get(i_64390, NM(106), SITE(95503)); Value l_64394 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_64396 = 0.0;
for (; (e_64396 <= 18.0); (e_64396 = (e_64396 + 1.0))) {
{
double u_64397 = (e_64396 / 18.0);
(void)({ const Value t140788 = l_64394; ({ const Value t140789[] = {listed({Value(((-74.0) + (150.0 * u_64397))), Value(({ double t140792 = ((52.0 * Jpow(std::sin((M_PI * ((u_64397 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t140790[] = {s2_64393, Value(double(i32(e_64396) >> (u32(1.0) & 31)))}; call(G.hash_226, undefined, t140790, uint32_t(2)); }))))); (t140792 + (2.0 * num(({ const Value t140791[] = {s2_64393, Value(e_64396), Value(3.0)}; call(G.hash_226, undefined, t140791, uint32_t(3)); })))); }))})}; invoke(t140788, NM(2), SITE(95504), t140789, uint32_t(1)); }); });
}
} }
(void)({ const Value t140793 = l_64394; ({ const Value t140794[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t140793, NM(2), SITE(95505), t140794, uint32_t(2)); }); });
(void)({ const Value t140795 = P14_64392; ({ const Value t140796[] = {l_64394, ({ const Value t140797 = K_64389; ({ const Value t140798[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t140797, NM(281), SITE(95506), t140798, uint32_t(2)); }); })}; invoke(t140795, NM(245), SITE(95507), t140796, uint32_t(2)); }); });
(void)({ const Value t140799[] = {K_64389, P14_64392, l_64394, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_2055, undefined, t140799, uint32_t(5)); });
Value c2_64395 = Value(array());
{ double e_64398 = 0.0;
for (; (e_64398 < 7.0); (e_64398 = (e_64398 + 1.0))) {
{
double a2_64399 = ({ double t140802 = ((-56.0) + (e_64398 * 18.0)); (t140802 + (8.0 * num(({ const Value t140801[] = {s2_64393, Value(e_64398), Value(5.0)}; call(G.hash_226, undefined, t140801, uint32_t(3)); })))); }); double top2_64400 = (44.0 * std::cos((a2_64399 / 60.0)));
(void)({ const Value t140803 = c2_64395; ({ const Value t140804[] = {listed({listed({Value(a2_64399), Value(top2_64400)}), listed({Value((a2_64399 + (3.0 * (num(({ const Value t140805[] = {s2_64393, Value(e_64398), Value(6.0)}; call(G.hash_226, undefined, t140805, uint32_t(3)); })) - 0.5)))), Value((top2_64400 * 0.55))}), listed({Value((a2_64399 + (6.0 * (num(({ const Value t140806[] = {s2_64393, Value(e_64398), Value(7.0)}; call(G.hash_226, undefined, t140806, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t140803, NM(2), SITE(95508), t140804, uint32_t(1)); }); });
}
} }
(void)({ const Value t140807 = P14_64392; ({ const Value t140808[] = {c2_64395, ({ const Value t140809 = K_64389; ({ const Value t140810[] = {get(get(K_64389, NM(171), SITE(95509)), NM(78), SITE(95510)), Value(0.36)}; invoke(t140809, NM(233), SITE(95511), t140810, uint32_t(2)); }); }), Value(1.0)}; invoke(t140807, NM(246), SITE(95512), t140808, uint32_t(3)); }); });
(void)({ const Value t140811 = P14_64392; ({ const Value t140812[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t140813 = K_64389; ({ const Value t140814[] = {get(get(K_64389, NM(171), SITE(95513)), NM(78), SITE(95514)), Value(0.22)}; invoke(t140813, NM(233), SITE(95515), t140814, uint32_t(2)); }); }), Value(0.9)}; invoke(t140811, NM(246), SITE(95516), t140812, uint32_t(3)); }); });
{ double e_64401 = 0.0;
for (; (e_64401 < 9.0); (e_64401 = (e_64401 + 1.0))) {
(void)({ const Value t140816[] = {K_64389, P14_64392, Value(({ double t140818 = ((-78.0) + (e_64401 * 19.0)); (t140818 + (6.0 * num(({ const Value t140817[] = {s2_64393, Value(e_64401), Value(9.0)}; call(G.hash_226, undefined, t140817, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t140819[] = {s2_64393, Value(e_64401), Value(10.0)}; call(G.hash_226, undefined, t140819, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t140820[] = {s2_64393, Value(e_64401), Value(11.0)}; call(G.hash_226, undefined, t140820, uint32_t(3)); }))))), add(s2_64393, Value((e_64401 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_2053, undefined, t140816, uint32_t(8)); });
} }
if (truthy(({ const Value t140822 = ({ const Value t140821[] = {K_64389}; call(G.day6_2043, undefined, t140821, uint32_t(1)); }); !truthy(t140822) ? t140822 : Value(less(get(P14_64392, NM(235), SITE(95517)), Value(0.55), 1)); }))) {
{ double e_64402 = 0.0;
for (; (e_64402 < 2.0); (e_64402 = (e_64402 + 1.0))) {
{
double b_64403 = ({ double t140825 = (14.0 + (e_64402 * 13.0)); (t140825 + (3.0 * std::sin(({ double t140824 = (num(get(K_64389, NM(123), SITE(95518))) * 0.05); (t140824 + e_64402); })))); }); double a2_64404 = ((-20.0) + (e_64402 * 2.0));
(void)({ const Value t140826 = P14_64392; ({ const Value t140827[] = {listed({listed({listed({Value(a2_64404), Value(b_64403)}), listed({Value((a2_64404 + 0.3)), Value((b_64403 + 1.5))})})}), (truthy(e_64402) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t140826, NM(246), SITE(95519), t140827, uint32_t(3)); }); });
(void)({ const Value t140828 = P14_64392; ({ const Value t140829[] = {listed({listed({listed({Value(a2_64404), Value((b_64403 + 1.4))}), listed({Value((a2_64404 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t140828, NM(246), SITE(95520), t140829, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// y 66211
double f10436(double a2_64591) { 
return ((22.0 + (13.0 * std::sin((a2_64591 * 0.09)))) + (6.0 * std::sin((a2_64591 * 0.21))));
}
// sheepwagon 66558
Value w10465(const Call& c) { Globals& G = *now_; (void)c;     Value K_64764 = c[0]; Value i_64765 = c[1]; Value T4_64766 = c[2]; 
Value P14_64767 = ({ const Value t141951[] = {K_64764, T4_64766}; call(G.kit3_2042, undefined, t141951, uint32_t(2)); });
(void)({ const Value t141952 = P14_64767; ({ const Value t141953[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t141952, NM(82), SITE(96234), t141953, uint32_t(5)); }); });
(void)({ const Value t141954 = P14_64767; ({ const Value t141955[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t141954, NM(245), SITE(96235), t141955, uint32_t(2)); }); });
(void)({ const Value t141956 = P14_64767; ({ const Value t141957[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t141956, NM(246), SITE(96236), t141957, uint32_t(3)); }); });
(void)({ const Value t141958 = P14_64767; ({ const Value t141959[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_64765, NM(106), SITE(96237)), made(SHAPE(427), {Value(1.0)})}; invoke(t141958, NM(254), SITE(96238), t141959, uint32_t(10)); }); });
for (Walk t141960(listed({Value((-1.6)), Value(1.6)})); t141960.next();) { Value a2_64768 = t141960.now();
{
(void)({ const Value t141961 = P14_64767; ({ const Value t141962[] = {a2_64768, Value(0.6), Value(0.6), null}; invoke(t141961, NM(231), SITE(96239), t141962, uint32_t(4)); }); });
(void)({ const Value t141963 = P14_64767; ({ const Value t141964[] = {({ const Value t141965 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t141966[] = {Value(function(w10466, "", 1, {a2_64768}, 2))}; invoke(t141965, NM(16), SITE(96240), t141966, uint32_t(1)); }); }), get(P14_64767, NM(239), SITE(96241)), Value(0.9)}; invoke(t141963, NM(246), SITE(96242), t141964, uint32_t(3)); }); });
}
}
(void)({ const Value t141967 = P14_64767; ({ const Value t141968[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P14_64767, NM(239), SITE(96243))}; invoke(t141967, NM(82), SITE(96244), t141968, uint32_t(5)); }); });
if (less(get(get(K_64764, NM(120), SITE(96245)), NM(104), SITE(96246)), Value(14.0), 0)) {
(void)({ const Value t141969 = P14_64767; ({ const Value t141970[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t141969, NM(260), SITE(96247), t141970, uint32_t(7)); }); });
}
(void)({ const Value t141971 = K_64764; ({ const Value t141972[] = {({ Obj* t141973 = object(4); copyInto(t141973, i_64765); t141973->put(NM(77), add(get(i_64765, NM(77), SITE(96248)), Value(22.0))); t141973->put(NM(110), get(i_64765, NM(106), SITE(96249))); t141973->put(NM(126), get(T4_64766, NM(126), SITE(96250))); Value{t141973}; }), TX(1235), made(SHAPE(1253), {Value(14.0), Value(22.0)})}; invoke(t141971, NM(1447), SITE(96251), t141972, uint32_t(3)); }); });
if (truthy(({ const Value t141974[] = {K_64764}; call(G.day6_2043, undefined, t141974, uint32_t(1)); }))) {
{
(void)({ const Value t141975 = K_64764; ({ const Value t141976[] = {Value((num(get(i_64765, NM(77), SITE(96252))) - 5.0)), get(i_64765, NM(108), SITE(96253)), ({ Obj* t141977 = object(4); copyInto(t141977, ({ const Value t141978 = K_64764; ({ const Value t141979[] = {get(i_64765, NM(106), SITE(96254))}; invoke(t141978, NM(353), SITE(96255), t141979, uint32_t(1)); }); })); t141977->put(NM(57), TX(934)); t141977->put(NM(143), Value(2.0)); t141977->put(NM(114), Value(1.0)); Value{t141977}; })}; invoke(t141975, NM(125), SITE(96256), t141976, uint32_t(3)); }); });
(void)({ const Value t141980 = K_64764; ({ const Value t141981[] = {TX(513), Value((num(get(i_64765, NM(77), SITE(96257))) - 3.6)), get(i_64765, NM(108), SITE(96258)), made(SHAPE(1649), {Value(1.0), TX(7781), Value((num(get(K_64764, NM(123), SITE(96259))) * 5.0))})}; invoke(t141980, NM(946), SITE(96260), t141981, uint32_t(4)); }); });
}
}
return undefined;
}
// tint 67209
Value w10533(const Call& c) { (void)c;   const Value K_65166 = c.fn->held_()[0]; const Value z_65167 = c.fn->held_()[1];  Value q2_65173 = c[0]; 
return (equal(element(q2_65173, 0.0), TX(1341)) ? ({ const Value t143104 = K_65166; ({ const Value t143105[] = {({ const Value t143106 = K_65166; ({ const Value t143107[] = {({ const Value t143108 = K_65166; ({ const Value t143109[] = {z_65167, ({ const Value t143110 = get(K_65166, NM(171), SITE(96923)); ({ const Value t143111[] = {({ const Value t143112 = K_65166; ({ const Value t143113[] = {q2_65173}; invoke(t143112, NM(1474), SITE(96924), t143113, uint32_t(1)); }); })}; invoke(t143110, NM(267), SITE(96925), t143111, uint32_t(1)); }); })}; invoke(t143108, NM(284), SITE(96926), t143109, uint32_t(2)); }); }), get(get(K_65166, NM(171), SITE(96927)), NM(78), SITE(96928)), Value((0.3 * num(get(get(K_65166, NM(171), SITE(96929)), NM(203), SITE(96930)))))}; invoke(t143106, NM(234), SITE(96931), t143107, uint32_t(3)); }); })}; invoke(t143104, NM(233), SITE(96932), t143105, uint32_t(1)); }); }) : q2_65173);
}
// car 67277
Value w10547(const Call& c) { (void)c;     Value P14_65259 = c[0]; Value a2_65260 = c[1]; Value len2_65261 = c[2]; Value q2_65262 = c[3]; Value t143231 = c[4]; if (t143231.undef()) t143231 = Value(1.45); Value top2_65263 = t143231; Value t143232 = c[5]; if (t143232.undef()) t143232 = Value(object()); Value o_65264 = t143232; 
(void)({ const Value t143233 = P14_65259; ({ const Value t143234[] = {listed({listed({Value((num(a2_65260) - (num(len2_65261) / 2.0))), Value(0.35)}), listed({Value((num(a2_65260) - (num(len2_65261) / 2.0))), Value(0.85)}), listed({Value(((num(a2_65260) - (num(len2_65261) / 2.0)) + 0.35)), Value(1.0)}), listed({Value((num(a2_65260) - (num(len2_65261) * 0.33))), Value(1.02)}), listed({Value((num(a2_65260) - (num(len2_65261) * 0.24))), top2_65263}), listed({add(a2_65260, Value((num(len2_65261) * num(({ const Value t143235 = get(o_65264, NM(151), SITE(97022)); truthy(t143235) ? t143235 : Value(0.16); }))))), top2_65263}), listed({add(a2_65260, Value((num(len2_65261) * num(add(({ const Value t143236 = get(o_65264, NM(151), SITE(97023)); truthy(t143236) ? t143236 : Value(0.16); }), Value(0.09)))))), Value(1.0)}), listed({Value((num(add(a2_65260, Value((num(len2_65261) / 2.0)))) - 0.3)), Value(0.9)}), listed({add(a2_65260, Value((num(len2_65261) / 2.0))), Value(0.7)}), listed({add(a2_65260, Value((num(len2_65261) / 2.0))), Value(0.35)})}), q2_65262}; invoke(t143233, NM(245), SITE(97024), t143234, uint32_t(2)); }); });
(void)({ const Value t143237 = P14_65259; ({ const Value t143238[] = {listed({listed({Value((num(a2_65260) - (num(len2_65261) * 0.3))), Value(1.02)}), listed({Value((num(a2_65260) - (num(len2_65261) * 0.225))), Value((num(top2_65263) - 0.1))}), listed({add(a2_65260, Value((num(len2_65261) * (num(({ const Value t143239 = get(o_65264, NM(151), SITE(97025)); truthy(t143239) ? t143239 : Value(0.16); })) - 0.01)))), Value((num(top2_65263) - 0.1))}), listed({add(a2_65260, Value((num(len2_65261) * num(add(({ const Value t143240 = get(o_65264, NM(151), SITE(97026)); truthy(t143240) ? t143240 : Value(0.16); }), Value(0.065)))))), Value(1.02)})}), listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t143237, NM(245), SITE(97027), t143238, uint32_t(2)); }); });
for (Walk t143241(listed({Value((((-num(len2_65261)) / 2.0) + 0.85)), Value(((num(len2_65261) / 2.0) - 0.95))})); t143241.next();) { Value b_65265 = t143241.now();
{
(void)({ const Value t143242 = P14_65259; ({ const Value t143243[] = {add(a2_65260, b_65265), Value(0.33), Value(0.33), listed({Value(40.0), Value(40.0), Value(42.0)})}; invoke(t143242, NM(231), SITE(97028), t143243, uint32_t(4)); }); });
(void)({ const Value t143244 = P14_65259; ({ const Value t143245[] = {add(a2_65260, b_65265), Value(0.33), Value(0.16), listed({Value(176.0), Value(178.0), Value(178.0)}), Value(false)}; invoke(t143244, NM(231), SITE(97029), t143245, uint32_t(5)); }); });
}
}
(void)({ const Value t143246 = P14_65259; ({ const Value t143247[] = {add(a2_65260, Value((num(len2_65261) / 2.0))), Value(0.68), Value(1.6), listed({Value(255.0), Value(240.0), Value(210.0)})}; invoke(t143246, NM(257), SITE(97030), t143247, uint32_t(4)); }); });
(void)({ const Value t143248 = P14_65259; ({ const Value t143249[] = {Value((num(a2_65260) - (num(len2_65261) / 2.0))), Value(0.74), Value(1.4), listed({Value(255.0), Value(60.0), Value(46.0)})}; invoke(t143248, NM(257), SITE(97031), t143249, uint32_t(4)); }); });
return undefined;
}
// function 68869
Value w10715(const Call& c) { (void)c;     Value __66251 = c[0]; Value e_66252 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_66252) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_66252) * 4.0))), Value(1.9)})});
}
// wing3 68947
Value f10724(double a2_66313, double w_66314, double f3_66315, Value P14_66308, Value st4_66310, Value log_66309, Value i_66306, Value rf_66311) { 
(void)({ const Value t145998 = P14_66308; ({ const Value t145999[] = {Value(a2_66313), Value(0.0), Value(w_66314), Value(2.6), st4_66310}; invoke(t145998, NM(82), SITE(98713), t145999, uint32_t(5)); }); });
(void)({ const Value t146000 = P14_66308; ({ const Value t146001[] = {Value(a2_66313), Value(2.6), Value(w_66314), Value((3.0 * f3_66315)), log_66309}; invoke(t146000, NM(82), SITE(98714), t146001, uint32_t(5)); }); });
if (less(get(P14_66308, NM(235), SITE(98715)), Value(5.0), 1)) {
(void)({ const Value t146002 = P14_66308; ({ const Value t146003[] = {({ const Value t146004 = global(NM(154), SITE(98716)); ({ const Value t146005[] = {made(SHAPE(11), {Value((6.0 * f3_66315))}), Value(function(w10725, "", 2, {Value(a2_66313), Value(w_66314)}, 2))}; invoke(t146004, NM(100), SITE(98717), t146005, uint32_t(2)); }); }), listed({Value(76.0), Value(54.0), Value(42.0)}), Value(0.8)}; invoke(t146002, NM(246), SITE(98718), t146003, uint32_t(3)); }); });
}
{ double e_66318 = 0.0;
for (; (e_66318 < f3_66315); (e_66318 = (e_66318 + 1.0))) {
(void)({ const Value t146007 = P14_66308; ({ const Value t146008[] = {Value((a2_66313 + 1.3)), Value((3.3 + (e_66318 * 3.0))), Value(std::floor(((w_66314 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.7), ({ Value t146009 = add(get(i_66306, NM(106), SITE(98719)), Value(a2_66313)); add(t146009, Value(e_66318)); }), made(SHAPE(30), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t146007, NM(254), SITE(98720), t146008, uint32_t(10)); }); });
} }
(void)({ const Value t146010 = P14_66308; ({ const Value t146011[] = {Value((a2_66313 + 1.3)), Value(0.6), Value(std::floor(((w_66314 - 1.0) / 2.7))), Value(1.0), Value(2.7), Value(0.0), Value(1.2), Value(1.4), add(add(get(i_66306, NM(106), SITE(98721)), Value(a2_66313)), Value(9.0)), made(SHAPE(30), {listed({Value(226.0), Value(214.0), Value(186.0)})})}; invoke(t146010, NM(254), SITE(98722), t146011, uint32_t(10)); }); });
(void)({ const Value t146012 = P14_66308; ({ const Value t146013[] = {listed({listed({Value((a2_66313 - 1.1)), Value(((2.6 + (3.0 * f3_66315)) - 0.4))}), listed({Value((a2_66313 + 1.6)), Value(((2.6 + (3.0 * f3_66315)) + 3.2))}), listed({Value(((a2_66313 + w_66314) - 1.6)), Value(((2.6 + (3.0 * f3_66315)) + 3.2))}), listed({Value(((a2_66313 + w_66314) + 1.1)), Value(((2.6 + (3.0 * f3_66315)) - 0.4))})}), ({ const Value t146014 = P14_66308; ({ const Value t146015[] = {rf_66311}; invoke(t146014, NM(249), SITE(98723), t146015, uint32_t(1)); }); })}; invoke(t146012, NM(245), SITE(98724), t146013, uint32_t(2)); }); });
for (Walk t146016(listed({Value(0.22), Value(0.78)})); t146016.next();) { Value e_66319 = t146016.now();
(void)({ const Value t146017 = P14_66308; ({ const Value t146018[] = {Value(((a2_66313 + (num(e_66319) * w_66314)) - 1.2)), Value(((2.6 + (3.0 * f3_66315)) + 0.4)), Value(2.4), Value(1.2), Value(1.0), log_66309, rf_66311, Value(0.3)}; invoke(t146017, NM(253), SITE(98725), t146018, uint32_t(8)); }); });
}
return undefined;
}
// function 69733
Value w10760(const Call& c) { (void)c;   const Value f3_66448 = c.fn->held_()[0];  Value __66449 = c[0]; Value i_66450 = c[1]; 
return ({ const Value t146260[] = {add(i_66450, Value(1.0))}; call(f3_66448, undefined, t146260, uint32_t(1)); });
}
// walkOf 70255
Value w10842(const Call& c) { (void)c;     Value K_66799 = c[0]; Value q2_66800 = c[1]; Value T4_66801 = c[2]; Value reach7_66802 = c[3]; Value v_66803 = c[4]; 
double F6_66804 = ((num(reach7_66802) * 2.0) / num(v_66803)); double u_66805 = Jmod(num(({ double t146724 = (num(get(K_66799, NM(123), SITE(99037))) / F6_66804); add(Value(t146724), ({ const Value t146722 = T4_66801; ({ const Value t146723[] = {Value(1.0)}; invoke(t146722, NM(126), SITE(99038), t146723, uint32_t(1)); }); })); })), 2.0); double go4_66806 = ((u_66805 < 1.0) ? u_66805 : (2.0 - u_66805));
return listed({({ Value t146725 = get(q2_66800, NM(77), SITE(99039)); add(t146725, Value((((go4_66806 - 0.5) * 2.0) * num(reach7_66802)))); }), Value(((u_66805 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_66806 * num(reach7_66802)) * 2.0) / 0.72) * M_PI))});
}
// pupils 70486
Value w10897(const Call& c) { Globals& G = *now_; (void)c;     Value K_67035 = c[0]; Value q2_67036 = c[1]; Value T4_67037 = c[2]; 
const Value t147128 = listOf(({ const Value t147127[] = {K_67035, q2_67036, T4_67037, Value(40.0), Value(1.1)}; call(G.walkOf_2169, undefined, t147127, uint32_t(5)); })); Value X_67038 = element(t147128, 0.0); Value dir_67039 = element(t147128, 1.0); Value walk5_67040 = element(t147128, 2.0); Value col_67041 = ({ Value t147131 = listed({listed({TX(7961), TX(7962)}), listed({TX(7963), TX(7964)}), listed({TX(556), TX(7965)})}); element(t147131, double(i32((num(({ const Value t147129 = T4_67037; ({ const Value t147130[] = {Value(3.0)}; invoke(t147129, NM(126), SITE(99288), t147130, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_67042 = ({ const Value t147132[] = {T4_67037, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_2162, undefined, t147132, uint32_t(4)); });
{ double j_67043 = 0.0;
for (; less(Value(j_67043), n3_67042, 0); (j_67043 = (j_67043 + 1.0))) {
(void)({ const Value t147134 = K_67035; ({ const Value t147135[] = {Value((num(X_67038) - (num(dir_67039) * ({ double t147137 = (j_67043 * 0.95); (t147137 + (({ double t147136 = j_67043; (t147136 == (num(n3_67042) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_67035, NM(123), SITE(99289))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t147138 = get(q2_67036, NM(108), SITE(99290)); add(t147138, Value((0.5 * Jmod(j_67043, 3.0)))); })) - 0.4)), ({ Obj* t147139 = object(8); copyInto(t147139, ({ const Value t147140 = K_67035; ({ const Value t147141[] = {({ Value t147142 = get(q2_67036, NM(110), SITE(99291)); add(t147142, Value(j_67043)); })}; invoke(t147140, NM(353), SITE(99292), t147141, uint32_t(1)); }); })); t147139->put(NM(130), element(col_67041, 0.0)); t147139->put(NM(131), element(col_67041, 1.0)); t147139->put(NM(135), Value((0.66 + (0.18 * num(({ const Value t147143 = T4_67037; ({ const Value t147144[] = {Value((10.0 + j_67043))}; invoke(t147143, NM(126), SITE(99293), t147144, uint32_t(1)); }); })))))); t147139->put(NM(114), dir_67039); t147139->put(NM(111), Value(({ double t147145 = (num(walk5_67040) * 1.35); (t147145 + (j_67043 * 2.0)); }))); t147139->put(NM(57), (truthy(double(i32(j_67043) & i32(1.0))) ? TX(72) : ({ 0.0; undefined; }))); t147139->put(NM(147), TX(7966)); Value{t147139}; })}; invoke(t147134, NM(125), SITE(99294), t147135, uint32_t(3)); }); });
} }
return undefined;
}
// weddingtaxi 70638
Value w10919(const Call& c) { Globals& G = *now_; (void)c;     Value K_67144 = c[0]; Value q2_67145 = c[1]; Value T4_67146 = c[2]; 
Value P14_67147 = ({ const Value t147543[] = {K_67144, q2_67145, T4_67146}; call(G.straight2_2161, undefined, t147543, uint32_t(3)); });
(void)({ const Value t147544[] = {K_67144, q2_67145, made(SHAPE(1744), {TX(1051), get(q2_67145, NM(77), SITE(99547)), Value(4.9), TX(7980), TX(7981)})}; call(G.van_2175, undefined, t147544, uint32_t(3)); });
{ double e_67148 = 0.0;
for (; (e_67148 < 9.0); (e_67148 = (e_67148 + 1.0))) {
(void)({ const Value t147546 = P14_67147; ({ const Value t147547[] = {Value(((-2.2) + (e_67148 * 0.55))), Value((2.22 + (0.12 * double(i32(e_67148) & i32(1.0))))), Value(0.13), ({ const Value t147548 = T4_67146; ({ const Value t147549[] = {({ Value t147550 = listed({listed({Value(222.0), Value(84.0), Value(120.0)}), listed({Value(238.0), Value(220.0), Value(120.0)}), listed({Value(236.0), Value(234.0), Value(228.0)})}); element(t147550, Jmod(e_67148, 3.0)); })}; invoke(t147548, NM(161), SITE(99548), t147549, uint32_t(1)); }); }), Value(true)}; invoke(t147546, NM(231), SITE(99549), t147547, uint32_t(5)); }); });
} }
{ double j_67149 = 0.0;
for (; (j_67149 < 7.0); (j_67149 = (j_67149 + 1.0))) {
{
Value X_67150 = ({ Value t147552 = add(get(q2_67145, NM(77), SITE(99550)), Value(3.4)); add(t147552, Value((j_67149 * 0.9))); }); double t_67151 = ({ double t147553 = (num(get(K_67144, NM(123), SITE(99551))) * 4.4); (t147553 + j_67149); });
if (truthy(double(i32(j_67149) & i32(1.0)))) { (void)({ const Value t147554 = K_67144; ({ const Value t147555[] = {X_67150, get(q2_67145, NM(108), SITE(99552)), ({ Obj* t147556 = object(4); copyInto(t147556, ({ const Value t147557 = K_67144; ({ const Value t147558[] = {({ Value t147559 = get(q2_67145, NM(110), SITE(99553)); add(t147559, Value(j_67149)); })}; invoke(t147557, NM(353), SITE(99554), t147558, uint32_t(1)); }); })); t147556->put(NM(113), TX(959)); t147556->put(NM(111), ({ 0.0; undefined; })); t147556->put(NM(114), Value(((std::sin((t_67151 * 0.3)) > 0.0) ? 1.0 : (-1.0)))); Value{t147556}; })}; invoke(t147554, NM(125), SITE(99555), t147555, uint32_t(3)); }); });
 } else { (void)({ Value t147561 = get(q2_67145, NM(108), SITE(99556)); Value t147562 = ({ Value t147560 = get(q2_67145, NM(110), SITE(99557)); add(t147560, Value(j_67149)); }); f2612(K_67144, X_67150, t147561, t147562, made(SHAPE(1257), {Value(t_67151), Value((truthy(Jmod(j_67149, 4.0)) ? 1.0 : (-1.0)))})); });
 }
}
} }
return undefined;
}
// SKIRT 70856
Value w10939(const Call& c) { Globals& G = *now_; (void)c;     Value K_67265 = c[0]; 
return ({ const Value t147938 = K_67265; ({ const Value t147939[] = {G.BLACK9_2151, Value(0.22)}; invoke(t147938, NM(233), SITE(99794), t147939, uint32_t(2)); }); });
}
// function 72392
Value w11089(const Call& c) { (void)c;   const Value P14_67995 = c.fn->held_()[0]; const Value mat5_67996 = c.fn->held_()[1];   
{ double e_68005 = 0.0;
for (; (e_68005 < 3.0); (e_68005 = (e_68005 + 1.0))) {
{
double x_68006 = (1.5 + (e_68005 * 0.62)); double h4_68007 = 1.05;
(void)({ const Value t150156 = P14_67995; ({ const Value t150157[] = {listed({listed({Value((x_68006 - 0.24)), Value(0.0)}), listed({Value((x_68006 - 0.3)), Value(0.6)}), listed({Value((x_68006 - 0.2)), Value(h4_68007)}), listed({Value((x_68006 + 0.2)), Value(h4_68007)}), listed({Value((x_68006 + 0.3)), Value(0.6)}), listed({Value((x_68006 + 0.24)), Value(0.0)})}), ({ const Value t150158[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_67996, undefined, t150158, uint32_t(1)); })}; invoke(t150156, NM(245), SITE(101289), t150157, uint32_t(2)); }); });
(void)({ const Value t150159 = P14_67995; ({ const Value t150160[] = {listed({listed({Value((x_68006 - 0.22)), Value((h4_68007 - 0.04))}), listed({Value((x_68006 - 0.1)), Value((h4_68007 + 0.2))}), listed({Value((x_68006 + 0.12)), Value((h4_68007 + 0.2))}), listed({Value((x_68006 + 0.22)), Value((h4_68007 - 0.04))})}), ({ const Value t150161[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_67996, undefined, t150161, uint32_t(1)); })}; invoke(t150159, NM(245), SITE(101290), t150160, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 73080
Value w11178(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_68390 = c.fn->held_()[0];  Value s2_68391 = c[0]; 
Value g_68392 = ({ const Value t151089[] = {s2_68391}; call(f3_68390, undefined, t151089, uint32_t(1)); });
(void)(G.FINE2_2253 = 0.0);
(void)({ const Value t151091 = ({ const Value t151090[] = {s2_68391}; call(f3_68390, undefined, t151090, uint32_t(1)); }); set(g_68392, NM(553), t151091, SITE(101795)); t151091; });
(void)(G.FINE2_2253 = 1.0);
return g_68392;
}
// pupils 74671
Value w11265(const Call& c) { Globals& G = *now_; (void)c;     Value K_69109 = c[0]; Value q2_69110 = c[1]; Value T4_69111 = c[2]; 
double dir_69112 = (less(({ const Value t153294 = T4_69111; ({ const Value t153295[] = {Value(3.0)}; invoke(t153294, NM(126), SITE(103250), t153295, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69113 = (Jmod(({ double t153298 = (num(get(K_69109, NM(123), SITE(103251))) * 2.6); (t153298 + (num(({ const Value t153296 = T4_69111; ({ const Value t153297[] = {Value(1.0)}; invoke(t153296, NM(126), SITE(103252), t153297, uint32_t(1)); }); })) * 400.0)); }), 120.0) - 60.0); double n3_69114 = (3.0 + double(i32((num(({ const Value t153299 = T4_69111; ({ const Value t153300[] = {Value(2.0)}; invoke(t153299, NM(126), SITE(103253), t153300, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_69115 = double(i32((num(({ const Value t153301 = T4_69111; ({ const Value t153302[] = {Value(5.0)}; invoke(t153301, NM(126), SITE(103254), t153302, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double j_69116 = 0.0;
for (; (j_69116 < n3_69114); (j_69116 = (j_69116 + 1.0))) {
{
Value X_69117 = ({ Value t153306 = ({ Value t153304 = add(get(q2_69110, NM(77), SITE(103255)), Value((dir_69112 * u_69113))); add(t153304, Value((j_69116 * 2.3))); }); add(t153306, Value((0.4 * std::sin(({ double t153305 = (num(get(K_69109, NM(123), SITE(103256))) * 0.4); (t153305 + j_69116); }))))); }); Value z_69118 = ({ Value t153307 = get(q2_69110, NM(108), SITE(103257)); add(t153307, Value((double(i32(j_69116) & i32(1.0)) * 0.5))); });
(void)({ const Value t153308 = K_69109; ({ const Value t153309[] = {made(SHAPE(1773), {TX(1969), X_69117, Value(dir_69112), Value(2.6), Value(1.8), ({ Value t153310 = G.BIKES_2295; element(t153310, Jmod((k_69115 + j_69116), 7.0)); }), TX(7773), Value(u_69113), Value(1.0), Value(1.0)}), z_69118, get(get(K_69109, NM(119), SITE(103258)), NM(40), SITE(103259))}; invoke(t153308, NM(1476), SITE(103260), t153309, uint32_t(3)); }); });
const Value t153312 = listOf(({ const Value t153311[] = {K_69109, X_69117, z_69118}; call(G.foot4_2283, undefined, t153311, uint32_t(3)); })); Value x_69119 = element(t153312, 0.0); Value y_69120 = element(t153312, 1.0); Value m3_69121 = element(t153312, 2.0); Value P14_69122 = ({ const Value t153313[] = {K_69109, x_69119, y_69120, m3_69121, get(T4_69111, NM(239), SITE(103261)), Value(dir_69112)}; call(G.pen5_2241, undefined, t153313, uint32_t(6)); }); double fl_69123 = (0.1 * std::sin(({ double t153314 = (num(get(K_69109, NM(123), SITE(103262))) * 7.0); (t153314 + j_69116); })));
if (less(m3_69121, Value(4.0), 1)) {
{
(void)({ const Value t153315 = P14_69122; ({ const Value t153316[] = {listed({listed({Value((-0.46)), Value(1.0)}), listed({Value((-0.9)), Value((0.72 + fl_69123))}), listed({Value((-0.86)), Value((0.5 + fl_69123))}), listed({Value((-0.34)), Value(0.78)})}), ({ const Value t153317 = T4_69111; ({ const Value t153318[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t153317, NM(161), SITE(103263), t153318, uint32_t(1)); }); })}; invoke(t153315, NM(245), SITE(103264), t153316, uint32_t(2)); }); });
if ((Jmod(j_69116, 2.0) == 0.0)) {
(void)({ const Value t153319[] = {K_69109, add(x_69119, Value(((0.1 * num(m3_69121)) * dir_69112))), y_69120, m3_69121, Value(1.72), Value(0.24)}; call(G.cone4_2282, undefined, t153319, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// basketboats 74940
Value w11286(const Call& c) { Globals& G = *now_; (void)c;     Value K_69321 = c[0]; Value q2_69322 = c[1]; Value T4_69323 = c[2]; 
Value P14_69324 = ({ const Value t153871[] = {K_69321, get(T4_69323, NM(7), SITE(103678)), get(T4_69323, NM(8), SITE(103679)), get(T4_69323, NM(235), SITE(103680)), get(T4_69323, NM(239), SITE(103681))}; call(G.pen5_2241, undefined, t153871, uint32_t(5)); }); Value f3_69325 = get(T4_69323, NM(161), SITE(103682)); double n3_69326 = (3.0 + double(i32((num(({ const Value t153872 = T4_69323; ({ const Value t153873[] = {Value(1.0)}; invoke(t153872, NM(126), SITE(103683), t153873, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t153874 = 0.9; set(get(K_69321, NM(128), SITE(103684)), NM(162), Value(t153874), SITE(103685)); t153874; });
{ double j_69327 = 0.0;
for (; (j_69327 < n3_69326); (j_69327 = (j_69327 + 1.0))) {
{
double a2_69328 = ((j_69327 - (n3_69326 / 2.0)) * 2.6);
(void)({ const Value t153876 = P14_69324; ({ const Value t153877[] = {listed({listed({Value((a2_69328 - 1.05)), Value(0.0)}), listed({Value((a2_69328 - 1.0)), Value(0.82), Value(a2_69328), Value(0.85)}), listed({Value((a2_69328 + 1.0)), Value(0.82), Value((a2_69328 + 1.05)), Value(0.0)})}), ({ const Value t153878[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_69325, undefined, t153878, uint32_t(1)); })}; invoke(t153876, NM(481), SITE(103686), t153877, uint32_t(2)); }); });
if (less(get(T4_69323, NM(235), SITE(103687)), Value(3.4), 1)) {
for (Walk t153879(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t153879.next();) { Value u_69329 = t153879.now();
(void)({ const Value t153880 = P14_69324; ({ const Value t153881[] = {listed({listed({add(Value(a2_69328), u_69329), Value(0.02)}), listed({Value((a2_69328 + (num(u_69329) * 0.7))), Value(0.5), Value((a2_69328 + (num(u_69329) * 0.3))), Value(0.82)})}), null, ({ const Value t153882 = K_69321; ({ const Value t153883[] = {G.BLACK11_2233, Value(0.2)}; invoke(t153882, NM(233), SITE(103688), t153883, uint32_t(2)); }); })}; invoke(t153880, NM(481), SITE(103689), t153881, uint32_t(3)); }); });
}
}
}
} }
{
Value X_69330 = ({ Value t153884 = add(get(q2_69322, NM(77), SITE(103690)), Value(7.0)); add(t153884, Value((3.0 * std::sin((num(get(K_69321, NM(123), SITE(103691))) * 0.1))))); }); const Value t153886 = listOf(({ const Value t153885[] = {K_69321, X_69330, get(q2_69322, NM(108), SITE(103692))}; call(G.foot4_2283, undefined, t153885, uint32_t(3)); })); Value x_69331 = element(t153886, 0.0); Value y_69332 = element(t153886, 1.0); Value m3_69333 = element(t153886, 2.0); Value Q2_69334 = ({ const Value t153887[] = {K_69321, x_69331, y_69332, m3_69333, get(T4_69323, NM(239), SITE(103693))}; call(G.pen5_2241, undefined, t153887, uint32_t(5)); });
(void)({ const Value t153888 = K_69321; ({ const Value t153889[] = {X_69330, get(q2_69322, NM(108), SITE(103694)), ({ Obj* t153890 = object(3); copyInto(t153890, ({ const Value t153891 = K_69321; ({ const Value t153892[] = {get(q2_69322, NM(110), SITE(103695))}; invoke(t153891, NM(353), SITE(103696), t153892, uint32_t(1)); }); })); t153890->put(NM(111), Value((num(get(K_69321, NM(123), SITE(103697))) * 2.4))); t153890->put(NM(114), Value(((std::cos((num(get(K_69321, NM(123), SITE(103698))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t153890}; })}; invoke(t153888, NM(125), SITE(103699), t153889, uint32_t(3)); }); });
(void)({ const Value t153893 = Q2_69334; ({ const Value t153894[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t153895[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_69325, undefined, t153895, uint32_t(1)); })}; invoke(t153893, NM(481), SITE(103700), t153894, uint32_t(2)); }); });
}
return undefined;
}
// PT 75422
Value w11312(const Call& c) { Globals& G = *now_; (void)c;     Value K_69469 = c[0]; Value i_69470 = c[1]; Value T4_69471 = c[2]; 
(void)({ const double t154300 = 0.9; set(get(K_69469, NM(128), SITE(103990)), NM(162), Value(t154300), SITE(103991)); t154300; });
return ({ const Value t154301[] = {K_69469, get(T4_69471, NM(83), SITE(103992)), add(({ const Value t154302 = K_69469; ({ const Value t154303[] = {({ const Value t154304 = get(K_69469, NM(119), SITE(103993)); ({ const Value t154305[] = {get(i_69470, NM(77), SITE(103994))}; invoke(t154304, NM(40), SITE(103995), t154305, uint32_t(1)); }); }), get(i_69470, NM(108), SITE(103996))}; invoke(t154302, NM(297), SITE(103997), t154303, uint32_t(2)); }); }), Value(2.0)), get(T4_69471, NM(235), SITE(103998)), get(T4_69471, NM(48), SITE(103999))}; call(G.pen5_2241, undefined, t154301, uint32_t(5)); });
}
// region 75426
Value w11313(const Call& c) { (void)c;     Value K_69472 = c[0]; Value X_69473 = c[1]; 
return get(({ const Value t154306 = get(K_69472, NM(119), SITE(104000)); ({ const Value t154307[] = {X_69473}; invoke(t154306, NM(87), SITE(104001), t154307, uint32_t(1)); }); }), NM(90), SITE(104002));
}
// function 76441
Value w11363(const Call& c) { (void)c;     Value __69840 = c[0]; Value e_69841 = c[1]; 
return listed({listed({Value(((-26.0) + (num(e_69841) * 4.3))), Value(13.4)}), listed({Value(((-24.4) + (num(e_69841) * 4.05))), Value(16.4)})});
}
// dragonboat 77115
Value w11419(const Call& c) { Globals& G = *now_; (void)c;     Value K_70339 = c[0]; Value q2_70340 = c[1]; Value T4_70341 = c[2]; 
Value river4_70342 = ({ const Value t156851 = ({ Value t156848; t156848 = ({ const Value t156850 = get(({ Value t156849 = get(K_70339, NM(372), SITE(105508)); element(t156849, get(K_70339, NM(373), SITE(105509))); }), NM(421), SITE(105510)); if (t156850.none()) goto L156847; get(t156850, NM(422), SITE(105511)); }); L156847: t156848; }); truthy(t156851) ? t156851 : Value(0.0); }); Value z_70343 = get(q2_70340, NM(108), SITE(105512)); double dir_70344 = (less(({ const Value t156852 = T4_70341; ({ const Value t156853[] = {Value(1.0)}; invoke(t156852, NM(126), SITE(105513), t156853, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70345 = (Jmod((Jmod(({ double t156856 = (num(get(K_70339, NM(123), SITE(105514))) * 3.4); (t156856 + (num(({ const Value t156854 = T4_70341; ({ const Value t156855[] = {Value(2.0)}; invoke(t156854, NM(126), SITE(105515), t156855, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_70346 = ({ Value t156857 = get(K_70339, NM(181), SITE(105516)); (num(t156857) / num(add(z_70343, get(K_70339, NM(285), SITE(105517))))); }); Value P14_70347 = ({ const Value t156858[] = {K_70339, ({ const Value t156859 = K_70339; ({ const Value t156860[] = {add(get(q2_70340, NM(77), SITE(105518)), Value((dir_70344 * u_70345))), z_70343}; invoke(t156859, NM(296), SITE(105519), t156860, uint32_t(2)); }); }), ({ const Value t156861 = K_70339; ({ const Value t156862[] = {river4_70342, z_70343}; invoke(t156861, NM(297), SITE(105520), t156862, uint32_t(2)); }); }), Value(m3_70346), get(T4_70341, NM(239), SITE(105521)), Value(dir_70344)}; call(G.pen5_2241, undefined, t156858, uint32_t(6)); }); Value f3_70348 = get(T4_70341, NM(161), SITE(105522)); double b_70349 = (num(get(K_70339, NM(123), SITE(105523))) * 5.4); const Value t156863 = K_70339; needObject(t156863); Value c2_70350 = get(t156863, NM(128), SITE(105524)); Value a2_70351 = get(c2_70350, NM(45), SITE(105525));
(void)({ const double t156865 = (num(a2_70351) * num(({ const Value t156864[] = {Value(std::fabs(u_70345)), Value(64.0), Value(54.0)}; call(G.ease_225, undefined, t156864, uint32_t(3)); }))); set(c2_70350, NM(45), Value(t156865), SITE(105526)); t156865; });
(void)({ const double t156866 = 0.9; set(c2_70350, NM(162), Value(t156866), SITE(105527)); t156866; });
(void)({ const Value t156867[] = {K_70339, ({ const Value t156868 = P14_70347; ({ const Value t156869[] = {Value(0.0)}; invoke(t156868, NM(83), SITE(105528), t156869, uint32_t(1)); }); }), ({ const Value t156870 = P14_70347; ({ const Value t156871[] = {Value(0.0)}; invoke(t156870, NM(241), SITE(105529), t156871, uint32_t(1)); }); }), Value((19.0 * m3_70346)), Value((0.8 * m3_70346))}; call(G.mirrorOf_2289, undefined, t156867, uint32_t(5)); });
(void)({ const Value t156872 = P14_70347; ({ const Value t156873[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t156874[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_70348, undefined, t156874, uint32_t(1)); })}; invoke(t156872, NM(481), SITE(105530), t156873, uint32_t(2)); }); });
(void)({ const Value t156875 = P14_70347; ({ const Value t156876[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t156877[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_70348, undefined, t156877, uint32_t(1)); }), Value(1.2)}; invoke(t156875, NM(246), SITE(105531), t156876, uint32_t(3)); }); });
(void)({ const Value t156878 = P14_70347; ({ const Value t156879[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t156880[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_70348, undefined, t156880, uint32_t(1)); })}; invoke(t156878, NM(481), SITE(105532), t156879, uint32_t(2)); }); });
(void)({ const Value t156881 = P14_70347; ({ const Value t156882[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t156883[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_70348, undefined, t156883, uint32_t(1)); }), Value(1.4)}; invoke(t156881, NM(246), SITE(105533), t156882, uint32_t(3)); }); });
(void)({ const Value t156884 = P14_70347; ({ const Value t156885[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t156886[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_70348, undefined, t156886, uint32_t(1)); }), Value(false)}; invoke(t156884, NM(231), SITE(105534), t156885, uint32_t(5)); }); });
{ double e_70352 = 0.0;
for (; (e_70352 < 9.0); (e_70352 = (e_70352 + 1.0))) {
{
double x_70353 = ((-6.4) + (e_70352 * 1.45)); double s2_70354 = (std::sin(b_70349) * 0.3);
(void)({ const Value t156888 = P14_70347; ({ const Value t156889[] = {listed({listed({Value((x_70353 - 0.2)), Value(0.5)}), listed({Value(((x_70353 - 0.08) + (s2_70354 * 0.5))), Value(1.24)}), listed({Value(((x_70353 + 0.22) + (s2_70354 * 0.5))), Value(1.24)}), listed({Value((x_70353 + 0.22)), Value(0.5)})}), ({ const Value t156890[] = {(truthy(double(i32(e_70352) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_70348, undefined, t156890, uint32_t(1)); }), Value(false)}; invoke(t156888, NM(245), SITE(105535), t156889, uint32_t(3)); }); });
(void)({ const Value t156891 = P14_70347; ({ const Value t156892[] = {Value(((x_70353 + 0.1) + (s2_70354 * 0.6))), Value(1.42), Value(0.13), ({ const Value t156893[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70348, undefined, t156893, uint32_t(1)); }), Value(false)}; invoke(t156891, NM(231), SITE(105536), t156892, uint32_t(5)); }); });
(void)({ const Value t156894 = P14_70347; ({ const Value t156895[] = {listed({listed({listed({Value(((x_70353 + 0.2) + (s2_70354 * 0.5))), Value(1.1)}), listed({Value(((x_70353 + 0.5) + (s2_70354 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_70349))))))})})}), get(T4_70341, NM(239), SITE(105537)), Value(1.0)}; invoke(t156894, NM(246), SITE(105538), t156895, uint32_t(3)); }); });
}
} }
(void)({ const Value t156896 = a2_70351; set(c2_70350, NM(45), t156896, SITE(105539)); t156896; });
return undefined;
}
// dunes 78665
Value w11560(const Call& c) { Globals& G = *now_; (void)c;     Value X_71228 = c[0]; Value z_71229 = c[1]; Value base10_71230 = c[2]; Value k_71231 = c[3]; Value sd_71232 = c[4]; 
if (less(z_71229, Value(60.0), 0)) {
return base10_71230;
}
Value n3_71233 = ({ const Value t159285[] = {sd_71232, k_71231, X_71228, z_71229}; call(G.roll2_2393, undefined, t159285, uint32_t(4)); }); double W8_71234 = 410.0; double u_71235 = (({ double t159290 = ({ double t159288 = ({ double t159286 = (num(z_71229) * 0.86); (t159286 + (num(X_71228) * 0.62)); }); (t159288 + (60.0 * num(({ const Value t159287[] = {sd_71232, Value(612.0), Value((num(X_71228) / 900.0))}; call(G.noise_227, undefined, t159287, uint32_t(3)); })))); }); (t159290 + (46.0 * num(({ const Value t159289[] = {sd_71232, Value(613.0), Value((num(z_71229) / 700.0))}; call(G.noise_227, undefined, t159289, uint32_t(3)); })))); }) / W8_71234); double a2_71236 = (1.0 - std::fabs((((u_71235 - std::floor(u_71235)) * 2.0) - 1.0))); double tall2_71237 = (14.0 + (7.0 * num(({ const Value t159291[] = {sd_71232, Value(614.0), Value(((std::floor(u_71235) * 3.7) + (num(X_71228) / 5200.0)))}; call(G.noise_227, undefined, t159291, uint32_t(3)); })))); double far7_71238 = (less(z_71229, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t159296 = (num(add(base10_71230, Value(({ double t159295 = ({ double t159294 = ((tall2_71237 * far7_71238) * num(({ const Value t159292[] = {z_71229, Value(60.0), Value(130.0)}; call(G.ease_225, undefined, t159292, uint32_t(3)); }))); (t159294 * num(({ const Value t159293[] = {Value(a2_71236), Value(0.16), Value(1.0)}; call(G.ease_225, undefined, t159293, uint32_t(3)); }))); }); (t159295 * (0.84 + (0.22 * num(n3_71233)))); })))) - 2.0); (t159296 + (less(z_71229, Value(9000.0), 1) ? (30.0 * num(n3_71233)) : 0.0)); }));
}
// function 78840
Value w11577(const Call& c) { (void)c;     Value q2_71319 = c[0]; 
return Value(!equal(element(q2_71319, 0.0), TX(8126)));
}
// function 80017
Value w11626(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71394 = c.fn->held_()[0]; const Value r_71397 = c.fn->held_()[1];   
{ double e_71398 = 0.0;
for (; (e_71398 < 4.0); (e_71398 = (e_71398 + 1.0))) {
(void)({ double t159525 = ((-1.3) + (e_71398 * 0.86)); double t159526 = (0.36 + (0.14 * num(({ const Value t159522[] = {Value((20.0 + e_71398))}; call(r_71397, undefined, t159522, uint32_t(1)); })))); Value t159527 = ({ Value t159524 = G.FRUITS_2415; element(t159524, Jmod(double(i32(num(({ double t159523 = (e_71398 * 3.0); add(Value(t159523), get(S37_71394, NM(110), SITE(107037))); }))) & i32(63.0)), 7.0)); }); f2674(S37_71394, t159525, 0.51, 0.8, t159526, t159527, 4.0, (e_71398 * 7.0)); });
} }
{ double e_71399 = 0.0;
for (; (e_71399 < 3.0); (e_71399 = (e_71399 + 1.0))) {
{
(void)f2676(S37_71394, ((-1.3) + (e_71399 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t159531 = ((-1.3) + (e_71399 * 0.86)); Value t159532 = ({ Value t159530 = G.FRUITS_2415; element(t159530, Jmod(double(i32(num(({ double t159529 = ((e_71399 * 2.0) + 1.0); add(Value(t159529), get(S37_71394, NM(110), SITE(107038))); }))) & i32(63.0)), 7.0)); }); f2674(S37_71394, t159531, 0.22, 0.58, 0.2, t159532, 4.0, ((e_71399 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// function 81303
Value w11733(const Call& c) { (void)c;     Value p_71743 = c[0]; 
return ({ const Value t160319 = Value(((Jround((num(p_71743) * 250.0)) * 50.0) / 1000.0)); ({ const Value t160320[] = {Value(3.0)}; invoke(t160319, NM(174), SITE(107477), t160320, uint32_t(1)); }); });
}
// slashpine 81386
Value w11747(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71816 = c[0]; 
Value bark2_71817 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.008)), Value(0.9)}), listed({Value(0.004), Value(0.9)}), listed({Value(0.012), Value(0.0)})}); Value m3_71818 = listed({bark2_71817}); double n3_71819 = 8.0;
{ double i_71821 = 0.0;
for (; (i_71821 < n3_71819); (i_71821 = (i_71821 + 1.0))) {
{
double u_71822 = (i_71821 / (n3_71819 - 1.0)); double y_71823 = (0.58 + (0.38 * u_71822)); double d_71824 = (truthy(double(i32(i_71821) & i32(1.0))) ? 1.0 : (-1.0)); double w_71825 = ((0.17 - (0.11 * u_71822)) * (0.6 + (0.6 * num(({ const Value t160420[] = {s2_71816, Value(i_71821)}; call(G.hash_226, undefined, t160420, uint32_t(2)); })))));
(void)({ const Value t160421 = m3_71818; ({ const Value t160422[] = {({ const Value t160423[] = {Value(0.0), Value((y_71823 - 0.03)), Value(((d_71824 * w_71825) * 0.8)), Value((y_71823 + 0.02)), Value(0.005), Value(0.003)}; call(G.stick3_2252, undefined, t160423, uint32_t(6)); })}; invoke(t160421, NM(2), SITE(107559), t160422, uint32_t(1)); }); });
(void)({ const Value t160424 = m3_71818; ({ const Value t160425[] = {({ const Value t160426[] = {Value(({ double t160427 = (num(s2_71816) * 17.0); (t160427 + i_71821); })), Value((d_71824 * w_71825)), Value((y_71823 + 0.03)), Value((0.085 - (0.03 * u_71822))), Value(0.036), Value(9.0), Value(0.5)}; call(G.blob2_2255, undefined, t160426, uint32_t(7)); })}; invoke(t160424, NM(2), SITE(107560), t160425, uint32_t(1)); }); });
}
} }
(void)({ const Value t160428 = m3_71818; ({ const Value t160429[] = {({ const Value t160430[] = {Value((num(s2_71816) * 5.0)), Value(0.0), Value(0.965), Value(0.055), Value(0.04), Value(9.0), Value(0.5)}; call(G.blob2_2255, undefined, t160430, uint32_t(7)); })}; invoke(t160428, NM(2), SITE(107561), t160429, uint32_t(1)); }); });
Value g_71820 = ({ const Value t160431[] = {m3_71818}; call(G.many3_2251, undefined, t160431, uint32_t(1)); });
(void)({ const Value t160432 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.009)), Value(0.82)}), listed({Value(0.005), Value(0.82)}), listed({Value(0.012), Value(0.0)})}); set(g_71820, NM(209), t160432, SITE(107562)); t160432; });
(void)({ const double t160433 = 16.0; set(g_71820, NM(1420), Value(t160433), SITE(107563)); t160433; });
(void)({ const Value t160434 = listed({listed({Value((-0.01)), Value(0.0)}), listed({Value((-0.008)), Value(0.56)}), listed({Value((-0.18)), Value(0.6)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.05)), Value(0.96)}), listed({Value(0.03), Value(1.0)}), listed({Value(0.13), Value(0.82)}), listed({Value(0.19), Value(0.64)}), listed({Value(0.008), Value(0.56)}), listed({Value(0.01), Value(0.0)})}); set(g_71820, NM(337), t160434, SITE(107564)); t160434; });
return g_71820;
}
// folkAt 83737
Value w11936(const Call& c) { Globals& G = *now_; (void)c;     Value K_73081 = c[0]; Value P14_73082 = c[1]; Value X_73083 = c[2]; Value z_73084 = c[3]; Value o_73085 = c[4]; 
const Value t164273 = K_73081; needObject(t164273); Value c2_73086 = get(t164273, NM(128), SITE(109942));
(void)({ const Value t164274 = c2_73086; invoke(t164274, NM(31), SITE(109943), nullptr, uint32_t(0)); });
(void)({ const Value t164275 = c2_73086; ({ const Value t164276[] = {Value(0.0), Value(({ Value t164280 = ({ const Value t164277 = P14_73082; ({ const Value t164278[] = {Value(0.0)}; invoke(t164277, NM(241), SITE(109944), t164278, uint32_t(1)); }); }); (num(t164280) - num(element(({ const Value t164279[] = {K_73081, X_73083, z_73084}; call(G.foot4_2283, undefined, t164279, uint32_t(3)); }), 1.0))); }))}; invoke(t164275, NM(180), SITE(109945), t164276, uint32_t(2)); }); });
(void)({ const Value t164281 = K_73081; ({ const Value t164282[] = {X_73083, z_73084, o_73085}; invoke(t164281, NM(125), SITE(109946), t164282, uint32_t(3)); }); });
(void)({ const Value t164283 = c2_73086; invoke(t164283, NM(38), SITE(109947), nullptr, uint32_t(0)); });
return undefined;
}
// glass 83744
Value w11937(const Call& c) { Globals& G = *now_; (void)c;     Value K_73087 = c[0]; Value h4_73088 = c[1]; 
return ({ const Value t164284 = K_73087; ({ const Value t164285[] = {({ const Value t164286 = K_73087; ({ const Value t164287[] = {({ const Value t164288 = get(K_73087, NM(171), SITE(109948)); ({ const Value t164289[] = {listed({Value(70.0), Value(96.0), Value(104.0)})}; invoke(t164288, NM(267), SITE(109949), t164289, uint32_t(1)); }); }), G.WARM16_2536, Value(({ double t164290 = (0.75 * num(get(get(K_73087, NM(171), SITE(109950)), NM(203), SITE(109951)))); (t164290 * (less(h4_73088, Value(0.7), 0) ? 1.0 : 0.2)); }))}; invoke(t164286, NM(234), SITE(109952), t164287, uint32_t(3)); }); })}; invoke(t164284, NM(233), SITE(109953), t164285, uint32_t(1)); }); });
}
// body 83755
Value w11939(const Call& c) { (void)c;     Value K_73109 = c[0]; Value P14_73110 = c[1]; Value a2_73111 = c[2]; Value b_73112 = c[3]; Value c1_73113 = c[4]; Value c2_73114 = c[5]; Value t164327 = c[6]; if (t164327.undef()) t164327 = Value(1.0); Value seated_73115 = t164327; 
(void)({ const Value t164328 = P14_73110; ({ const Value t164329[] = {Value((num(a2_73111) - 0.2)), b_73112, Value(0.4), Value((truthy(seated_73115) ? 0.58 : 0.8)), c1_73113, Value(false)}; invoke(t164328, NM(82), SITE(109971), t164329, uint32_t(6)); }); });
(void)({ const Value t164330 = P14_73110; ({ const Value t164331[] = {a2_73111, add(b_73112, Value((truthy(seated_73115) ? 0.74 : 0.98))), Value(0.15), c2_73114, Value(false)}; invoke(t164330, NM(231), SITE(109972), t164331, uint32_t(5)); }); });
return undefined;
}
// flat5 83833
Value w11953(const Call& c) { Globals& G = *now_; (void)c;     Value X_73192 = c[0]; Value z_73193 = c[1]; Value base10_73194 = c[2]; Value k_73195 = c[3]; Value sd_73196 = c[4]; 
Value n3_73197 = ({ const Value t164440[] = {sd_73196, k_73195, X_73192, z_73193}; call(G.roll3_2554, undefined, t164440, uint32_t(4)); });
return Value(({ double t164443 = ({ double t164441 = (num(base10_73194) - 0.8); (t164441 + ((Jmin(num(z_73193), 1400.0) * 0.0008) * num(n3_73197))); }); (t164443 + (less(z_73193, Value(1500.0), 1) ? (3.0 + ({ double t164442 = (0.0009 * num(z_73193)); (t164442 * num(add(Value(1.0), n3_73197))); })) : 0.0)); }));
}
// oysterdock 84822
Value w11999(const Call& c) { Globals& G = *now_; (void)c;     Value K_73517 = c[0]; Value i_73518 = c[1]; Value T4_73519 = c[2]; 
Value F6_73520 = ({ const Value t165497[] = {K_73517, i_73518, T4_73519}; call(G.float_2481, undefined, t165497, uint32_t(3)); }); Value P14_73521 = ({ const Value t165498[] = {K_73517, ({ const Value t165499 = F6_73520; ({ const Value t165500[] = {Value(0.0)}; invoke(t165499, NM(83), SITE(110552), t165500, uint32_t(1)); }); }), ({ const Value t165501 = F6_73520; ({ const Value t165502[] = {Value(1.2)}; invoke(t165501, NM(241), SITE(110553), t165502, uint32_t(1)); }); }), get(F6_73520, NM(235), SITE(110554)), get(T4_73519, NM(48), SITE(110555))}; call(G.pen5_2241, undefined, t165498, uint32_t(5)); }); const Value t165503 = T4_73519; needObject(t165503); Value mat5_73522 = get(t165503, NM(240), SITE(110556)); Value r_73523 = get(t165503, NM(126), SITE(110557)); Value wood4_73524 = ({ const Value t165504[] = {listed({Value(150.0), Value(132.0), Value(108.0)})}; call(mat5_73522, undefined, t165504, uint32_t(1)); }); Value Q2_73525 = ({ const Value t165505[] = {K_73517, i_73518, T4_73519, add(get(i_73518, NM(108), SITE(110558)), Value(6.0))}; call(G.float_2481, undefined, t165505, uint32_t(4)); });
(void)({ const Value t165506 = P14_73521; ({ const Value t165507[] = {Value((-24.0)), Value(0.7), Value(44.0), Value(0.3), wood4_73524}; invoke(t165506, NM(82), SITE(110559), t165507, uint32_t(5)); }); });
(void)({ const Value t165508 = P14_73521; ({ const Value t165509[] = {({ const Value t165510[] = {P14_73521, Value((-24.0)), Value(20.0), Value(11.0), Value((-2.5)), Value(1.0)}; call(G.rows__2583, undefined, t165510, uint32_t(6)); }), wood4_73524, Value(Jmax(1.3, (0.24 * num(get(P14_73521, NM(235), SITE(110560))))))}; invoke(t165508, NM(246), SITE(110561), t165509, uint32_t(3)); }); });
(void)({ const Value t165511[] = {K_73517, P14_73521, Value((-20.0)), Value(1.0), Value(13.0), Value(3.4), ({ const Value t165512[] = {listed({Value(190.0), Value(200.0), Value(196.0)})}; call(mat5_73522, undefined, t165512, uint32_t(1)); }), ({ const Value t165513[] = {listed({Value(172.0), Value(100.0), Value(76.0)})}; call(mat5_73522, undefined, t165513, uint32_t(1)); }), Value(double(i32(num(get(i_73518, NM(106), SITE(110562)))) & i32(1023.0))), made(SHAPE(1823), {Value(3.0), Value(2.0)})}; call(G.cabin_2582, undefined, t165511, uint32_t(10)); });
(void)({ const Value t165514 = P14_73521; ({ const Value t165515[] = {({ Value t165516 = listed({TX(8353), TX(8354), TX(8355)}); element(t165516, Jmod(num(get(i_73518, NM(106), SITE(110563))), 3.0)); }), Value((-13.5)), Value(4.8), Value(1.1), ({ const Value t165517[] = {listed({Value(246.0), Value(242.0), Value(226.0)})}; call(mat5_73522, undefined, t165517, uint32_t(1)); })}; invoke(t165514, NM(37), SITE(110564), t165515, uint32_t(5)); }); });
(void)({ const Value t165518 = P14_73521; ({ const Value t165519[] = {listed({listed({Value((-4.0)), Value(1.0)}), listed({Value((-1.6)), Value(3.8)}), listed({Value(0.8), Value(4.4)}), listed({Value(3.6), Value(2.8)}), listed({Value(6.0), Value(1.0)})}), ({ const Value t165520[] = {listed({Value(226.0), Value(224.0), Value(212.0)})}; call(mat5_73522, undefined, t165520, uint32_t(1)); })}; invoke(t165518, NM(245), SITE(110565), t165519, uint32_t(2)); }); });
{ double e_73526 = 0.0;
for (; (e_73526 < 14.0); (e_73526 = (e_73526 + 1.0))) {
(void)({ const Value t165522 = P14_73521; ({ const Value t165523[] = {Value(((-2.6) + (7.0 * num(({ const Value t165524[] = {Value(e_73526)}; call(r_73523, undefined, t165524, uint32_t(1)); }))))), Value((1.3 + (1.6 * num(({ const Value t165525[] = {Value((e_73526 + 20.0))}; call(r_73523, undefined, t165525, uint32_t(1)); }))))), Value(0.2), ({ const Value t165526[] = {(truthy(double(i32(e_73526) & i32(1.0))) ? listed({Value(198.0), Value(194.0), Value(184.0)}) : listed({Value(244.0), Value(242.0), Value(234.0)}))}; call(mat5_73522, undefined, t165526, uint32_t(1)); }), Value(false)}; invoke(t165522, NM(231), SITE(110566), t165523, uint32_t(5)); }); });
} }
{ double e_73527 = 0.0;
for (; (e_73527 < 3.0); (e_73527 = (e_73527 + 1.0))) {
{
double x_73528 = (10.0 + (e_73527 * 9.0)); double b_73529 = (0.06 * std::sin(num(({ Value t165528 = get(K_73517, NM(123), SITE(110567)); add(t165528, Value((e_73527 * 2.0))); })))); Value B12_73530 = ({ const Value t165529[] = {K_73517, ({ const Value t165530 = Q2_73525; ({ const Value t165531[] = {Value(0.0)}; invoke(t165530, NM(83), SITE(110568), t165531, uint32_t(1)); }); }), ({ const Value t165532 = Q2_73525; ({ const Value t165533[] = {Value(b_73529)}; invoke(t165532, NM(241), SITE(110569), t165533, uint32_t(1)); }); }), get(Q2_73525, NM(235), SITE(110570)), get(Q2_73525, NM(239), SITE(110571))}; call(G.pen5_2241, undefined, t165529, uint32_t(5)); });
(void)({ const Value t165534[] = {K_73517, B12_73530, Value(x_73528), Value(6.6), ({ const Value t165535[] = {(truthy(double(i32(e_73527) & i32(1.0))) ? listed({Value(120.0), Value(150.0), Value(150.0)}) : listed({Value(232.0), Value(232.0), Value(226.0)}))}; call(mat5_73522, undefined, t165535, uint32_t(1)); }), made(SHAPE(489), {Value(0.6)})}; call(G.boat2_2466, undefined, t165534, uint32_t(6)); });
(void)({ const Value t165536 = B12_73530; ({ const Value t165537[] = {Value((x_73528 + 0.6)), Value(0.7), Value(1.4), Value(1.5), ({ const Value t165538[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; call(mat5_73522, undefined, t165538, uint32_t(1)); })}; invoke(t165536, NM(82), SITE(110572), t165537, uint32_t(5)); }); });
if (truthy(({ const bool t165540 = !(e_73527 == 1.0); !t165540 ? Value(t165540) : ({ const Value t165539[] = {K_73517}; call(G.day13_2548, undefined, t165539, uint32_t(1)); }); }))) {
{
(void)({ const Value t165541[] = {K_73517, B12_73530, Value((x_73528 - 1.6)), Value(0.7), ({ const Value t165542[] = {listed({Value(222.0), Value(124.0), Value(62.0)})}; call(mat5_73522, undefined, t165542, uint32_t(1)); }), ({ const Value t165543[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_73522, undefined, t165543, uint32_t(1)); }), Value(0.0)}; call(G.body_2553, undefined, t165541, uint32_t(7)); });
double s2_73531 = (0.4 * std::sin(({ double t165544 = (num(get(K_73517, NM(123), SITE(110573))) * 1.4); (t165544 + e_73527); })));
(void)({ const Value t165545 = B12_73530; ({ const Value t165546[] = {listed({listed({listed({Value((x_73528 - 1.5)), Value(1.6)}), listed({Value((x_73528 - 4.6)), Value(((-0.3) + (s2_73531 * 0.2)))})}), listed({listed({Value((x_73528 - 1.7)), Value((3.6 + s2_73531))}), listed({Value((x_73528 - 3.9)), Value((-0.3))})})}), ({ const Value t165547[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_73522, undefined, t165547, uint32_t(1)); }), Value(1.2)}; invoke(t165545, NM(246), SITE(110574), t165546, uint32_t(3)); }); });
}
} else {
(void)({ const Value t165548 = B12_73530; ({ const Value t165549[] = {listed({listed({listed({Value((x_73528 - 3.0)), Value(1.0)}), listed({Value((x_73528 + 1.0)), Value(3.4)})})}), ({ const Value t165550[] = {listed({Value(206.0), Value(180.0), Value(136.0)})}; call(mat5_73522, undefined, t165550, uint32_t(1)); }), Value(1.2)}; invoke(t165548, NM(246), SITE(110575), t165549, uint32_t(3)); }); });
}
}
} }
for (Walk t165551(listed({Value(7.0), Value(13.0)})); t165551.next();) { Value a2_73532 = t165551.now();
(void)({ const Value t165552 = K_73517; ({ const Value t165553[] = {TX(802), add(get(i_73518, NM(77), SITE(110576)), a2_73532), get(i_73518, NM(108), SITE(110577)), made(SHAPE(1809), {({ const Value t165554 = P14_73521; ({ const Value t165555[] = {Value(1.05)}; invoke(t165554, NM(241), SITE(110578), t165555, uint32_t(1)); }); }), Value(1.0), TX(8304)})}; invoke(t165552, NM(946), SITE(110579), t165553, uint32_t(4)); }); });
}
(void)({ const Value t165556[] = {K_73517, P14_73521, listed({listed({Value((-7.4)), Value(4.0)}), listed({Value(18.0), Value(3.0)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165556, uint32_t(6)); });
return undefined;
}
// trainingtrack 84876
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value K_73551 = c[0]; Value i_73552 = c[1]; Value T4_73553 = c[2]; 
Value P14_73554 = ({ const Value t165624[] = {K_73551, T4_73553}; call(G.P04_2543, undefined, t165624, uint32_t(2)); }); const Value t165625 = T4_73553; needObject(t165625); Value mat5_73555 = get(t165625, NM(240), SITE(110622)); Value r_73556 = get(t165625, NM(126), SITE(110623));
(void)({ const Value t165626 = P14_73554; ({ const Value t165627[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t165628[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_73555, undefined, t165628, uint32_t(1)); }), Value(false)}; invoke(t165626, NM(245), SITE(110624), t165627, uint32_t(3)); }); });
Value w_73557 = ({ const Value t165629[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_73555, undefined, t165629, uint32_t(1)); });
(void)({ const Value t165630 = P14_73554; ({ const Value t165631[] = {({ Arr* t165632 = array(2); t165632->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t165632, ({ const Value t165633[] = {P14_73554, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__2583, undefined, t165633, uint32_t(6)); })); Value{t165632}; }), w_73557, Value(1.1)}; invoke(t165630, NM(246), SITE(110625), t165631, uint32_t(3)); }); });
{ double e_73559 = 0.0;
for (; (e_73559 < 5.0); (e_73559 = (e_73559 + 1.0))) {
{
double x_73560 = ((-80.0) + (e_73559 * 40.0));
(void)({ const Value t165635 = P14_73554; ({ const Value t165636[] = {Value((x_73560 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_73557}; invoke(t165635, NM(82), SITE(110626), t165636, uint32_t(5)); }); });
(void)({ const Value t165637 = P14_73554; ({ const Value t165638[] = {Value((x_73560 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t165639[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_73555, undefined, t165639, uint32_t(1)); }), Value(false)}; invoke(t165637, NM(82), SITE(110627), t165638, uint32_t(6)); }); });
(void)({ const Value t165640 = P14_73554; ({ const Value t165641[] = {Value((x_73560 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t165642[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_73555, undefined, t165642, uint32_t(1)); }), Value(false)}; invoke(t165640, NM(82), SITE(110628), t165641, uint32_t(6)); }); });
}
} }
(void)({ const Value t165643 = P14_73554; ({ const Value t165644[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t165645[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_73555, undefined, t165645, uint32_t(1)); })}; invoke(t165643, NM(82), SITE(110629), t165644, uint32_t(5)); }); });
(void)({ const Value t165646 = P14_73554; ({ const Value t165647[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_73557, Value(1.3)}; invoke(t165646, NM(246), SITE(110630), t165647, uint32_t(3)); }); });
(void)({ const Value t165648 = P14_73554; ({ const Value t165649[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t165650[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_73555, undefined, t165650, uint32_t(1)); })}; invoke(t165648, NM(245), SITE(110631), t165649, uint32_t(2)); }); });
{ double e_73561 = 0.0;
for (; (e_73561 < 3.0); (e_73561 = (e_73561 + 1.0))) {
(void)({ const Value t165652[] = {K_73551, P14_73554, Value(((-12.4) + (e_73561 * 2.6))), Value(5.4), ({ const Value t165653[] = {({ Value t165655 = G.SHADE_2475; element(t165655, Jmod(num(({ Value t165654 = get(i_73552, NM(106), SITE(110632)); add(t165654, Value(e_73561)); })), 6.0)); })}; call(mat5_73555, undefined, t165653, uint32_t(1)); }), ({ const Value t165656[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73555, undefined, t165656, uint32_t(1)); }), Value(0.0)}; call(G.body_2553, undefined, t165652, uint32_t(7)); });
} }
bool early2_73558 = (less(get(get(K_73551, NM(121), SITE(110633)), NM(122), SITE(110634)), Value(6.0), 1) && less(get(get(K_73551, NM(121), SITE(110635)), NM(122), SITE(110636)), Value(12.5), 0));
if ((early2_73558 || (less(get(get(K_73551, NM(121), SITE(110637)), NM(122), SITE(110638)), Value(17.0), 0) && less(get(get(K_73551, NM(121), SITE(110639)), NM(122), SITE(110640)), Value(14.0), 1)))) {
{
Value t_73562 = ({ Value t165658 = get(K_73551, NM(123), SITE(110641)); add(t165658, Value((num(({ const Value t165657[] = {Value(1.0)}; call(r_73556, undefined, t165657, uint32_t(1)); })) * 50.0))); });
{ double e_73563 = 2.0;
for (; (e_73563 >= 0.0); (e_73563 = (e_73563 - 1.0))) {
{
const Value t165661 = listOf(({ const Value t165660[] = {Value((num(t_73562) - (e_73563 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2036, undefined, t165660, uint32_t(4)); })); Value u_73564 = element(t165661, 0.0); Value off3_73565 = element(t165661, 1.0); Value h4_73566 = element(t165661, 2.0);
(void)({ Value t165666 = add(get(i_73552, NM(77), SITE(110642)), u_73564); double t165667 = ({ double t165663 = ({ double t165662 = (num(get(i_73552, NM(108), SITE(110643))) - 3.0); (t165662 - (e_73563 * 1.1)); }); (t165663 + (num(off3_73565) * 0.4)); }); Value t165668 = ({ Value t165664 = get(i_73552, NM(106), SITE(110644)); add(t165664, Value(e_73563)); }); double t165669 = (less(h4_73566, Value(0.0), 0) ? (-1.0) : 1.0); f2986(K_73551, t165666, Value(t165667), t165668, t165669, ({ double t165665 = ((num(t_73562) * 12.0) * 0.55); (t165665 + e_73563); }), T4_73553, true); });
}
} }
}
}
(void)({ const Value t165670 = P14_73554; ({ const Value t165671[] = {({ Arr* t165672 = array(2); t165672->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t165672, ({ const Value t165673[] = {P14_73554, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__2583, undefined, t165673, uint32_t(6)); })); Value{t165672}; }), w_73557, Value(1.1)}; invoke(t165670, NM(246), SITE(110645), t165671, uint32_t(3)); }); });
return undefined;
}
// function 85074
Value w12030(const Call& c) { (void)c;     Value x_73729 = c[0]; 
return listed({x_73729, Value((f12022(x_73729) + 6.0))});
}
// isCity 85947
Value w12115(const Call& c) { (void)c;     Value K_74309 = c[0]; Value X_74310 = c[1]; 
return Value(equal(get(({ const Value t167963 = get(K_74309, NM(119), SITE(111886)); ({ const Value t167964[] = {X_74310, Value(12.0)}; invoke(t167963, NM(53), SITE(111887), t167964, uint32_t(2)); }); }), NM(376), SITE(111888)), TX(54)));
}
// function 87446
Value w12228(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74593 = c[0]; Value k_74594 = c[1]; 
return add(q2_74593, get(element(G.HALL_2660, k_74594), NM(60), SITE(112236)));
}
// door2 88062
Value w12310(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75022 = c[0]; Value x_75023 = c[1]; Value w_75024 = c[2]; Value h4_75025 = c[3]; Value q2_75026 = c[4]; 
(void)({ const Value t169200 = B12_75022; ({ const Value t169201[] = {Value((num(x_75023) - 0.1)), Value(0.0), add(w_75024, Value(0.2)), add(h4_75025, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t169200, NM(82), SITE(112632), t169201, uint32_t(6)); }); });
(void)({ const Value t169202 = B12_75022; ({ const Value t169203[] = {x_75023, Value(0.0), w_75024, h4_75025, q2_75026, Value(0.5)}; invoke(t169202, NM(82), SITE(112633), t169203, uint32_t(6)); }); });
(void)({ const Value t169204 = B12_75022; ({ const Value t169205[] = {add(x_75023, Value((num(w_75024) * 0.2))), Value((num(h4_75025) * 0.55)), Value((num(w_75024) * 0.6)), Value((num(h4_75025) * 0.32)), ({ const Value t169206 = B12_75022; ({ const Value t169207[] = {G.WARM18_2683, Value(0.9), Value(0.4)}; invoke(t169206, NM(101), SITE(112634), t169207, uint32_t(3)); }); }), Value(0.4)}; invoke(t169204, NM(82), SITE(112635), t169205, uint32_t(6)); }); });
(void)({ const Value t169208 = B12_75022; ({ const Value t169209[] = {add(x_75023, Value((num(w_75024) * 0.85))), Value((num(h4_75025) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t169208, NM(231), SITE(112636), t169209, uint32_t(4)); }); });
return undefined;
}
// nameAt 88081
Value w12314(const Call& c) { Globals& G = *now_; (void)c;     Value l_75040 = c[0]; Value n3_75041 = c[1]; 
double b_75042 = std::floor((num(n3_75041) / 22.0)); double p_75043 = (num(n3_75041) - (b_75042 * 22.0)); double u_75044 = ((p_75043 < 11.0) ? 0.0 : 1.0); double at14_75045 = (1.0 + std::floor((10.0 * num(({ const Value t169234[] = {Value(7910.0), Value(b_75042), Value(u_75044)}; call(G.hash_226, undefined, t169234, uint32_t(3)); }))))); double off3_75046 = std::floor((11.0 * num(({ const Value t169235[] = {Value(7911.0), Value(b_75042), Value(u_75044)}; call(G.hash_226, undefined, t169235, uint32_t(3)); }))));
return element(l_75040, ((u_75044 * 11.0) + Jmod((((p_75043 - (u_75044 * 11.0)) * at14_75045) + off3_75046), 11.0)));
}
// hx5 88876
Value w12399(const Call& c) { (void)c;     Value s2_75425 = c[0]; 
return ({ const Value t170214 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t170215[] = {Value(function(w12400, "", 1, {s2_75425}, 2))}; invoke(t170214, NM(16), SITE(113187), t170215, uint32_t(1)); }); });
}
// PLANTER 89316
Value w12431(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75510 = c[0]; Value w_75511 = c[1]; Value h4_75512 = c[2]; Value sd_75513 = c[3]; 
(void)({ const Value t170322 = B12_75510; ({ const Value t170323[] = {Value(((-num(w_75511)) / 2.0)), Value(0.0), w_75511, Value(0.5), element(G.STONE3_2690, 2.0)}; invoke(t170322, NM(82), SITE(113277), t170323, uint32_t(5)); }); });
(void)({ const Value t170324 = B12_75510; ({ const Value t170325[] = {Value(((-num(w_75511)) / 2.0)), Value(0.5), w_75511, h4_75512, sd_75513, Value(1.1)}; invoke(t170324, NM(71), SITE(113278), t170325, uint32_t(6)); }); });
Value c2_75514 = get(B12_75510, NM(128), SITE(113279));
(void)({ const Value t170326 = c2_75514; invoke(t170326, NM(159), SITE(113280), nullptr, uint32_t(0)); });
{ double i_75515 = 0.0;
for (; ({ double t170328 = i_75515; (t170328 < (num(w_75511) * 4.0)); }); (i_75515 = (i_75515 + 1.0))) {
{
double x_75516 = ({ double t170330 = ((-num(w_75511)) / 2.0); (t170330 + (num(w_75511) * num(({ const Value t170329[] = {sd_75513, Value(i_75515)}; call(G.hash_226, undefined, t170329, uint32_t(2)); })))); }); double y_75517 = (0.6 + (num(h4_75512) * num(({ const Value t170331[] = {sd_75513, Value(i_75515), Value(2.0)}; call(G.hash_226, undefined, t170331, uint32_t(3)); }))));
(void)({ const Value t170332 = c2_75514; ({ const Value t170333[] = {Value((x_75516 + 0.09)), Value(y_75517)}; invoke(t170332, NM(166), SITE(113281), t170333, uint32_t(2)); }); });
(void)({ const Value t170334 = c2_75514; ({ const Value t170335[] = {Value(x_75516), Value(y_75517), Value(0.09), Value(0.0), Value(G.TAU47_2736)}; invoke(t170334, NM(175), SITE(113282), t170335, uint32_t(5)); }); });
}
} }
(void)({ const Value t170339 = ({ const Value t170336 = B12_75510; ({ const Value t170337[] = {({ Value t170338 = listed({listed({Value(232.0), Value(120.0), Value(110.0)}), listed({Value(240.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(226.0), Value(236.0)}), listed({Value(186.0), Value(140.0), Value(220.0)})}); element(t170338, double(i32(num(sd_75513)) & i32(3.0))); })}; invoke(t170336, NM(554), SITE(113283), t170337, uint32_t(1)); }); }); set(c2_75514, NM(25), t170339, SITE(113284)); t170339; });
(void)({ const Value t170340 = c2_75514; invoke(t170340, NM(161), SITE(113285), nullptr, uint32_t(0)); });
return undefined;
}
// lookOf5 89370
Value w12436(const Call& c) { Globals& G = *now_; (void)c;     Value K_75535 = c[0]; Value Q2_75536 = c[1]; 
return ({ const Value t170413 = Q2_75536; Value t170412 = get(t170413, NM(91), SITE(113336)); if (!truthy(t170412)) { t170412 = ({ ({ const Value t170418 = (truthy(get(Q2_75536, NM(217), SITE(113347))) ? ({ const Value t170414[] = {get(K_75535, NM(119), SITE(113338)), get(Q2_75536, NM(217), SITE(113339))}; call(G.charOf_2706, undefined, t170414, uint32_t(2)); }) : ({ const Value t170415[] = {get(K_75535, NM(119), SITE(113340)), ({ const Value t170416[] = {get(K_75535, NM(119), SITE(113341)), Value((num(({ Value t170417 = get(get(Q2_75536, NM(182), SITE(113342)), NM(95), SITE(113343)); add(t170417, get(get(Q2_75536, NM(182), SITE(113344)), NM(96), SITE(113345))); })) / 2.0))}; call(G.underAt_2665, undefined, t170416, uint32_t(2)); }), get(Q2_75536, NM(182), SITE(113346))}; call(G.charHall_2707, undefined, t170415, uint32_t(3)); })); set(Q2_75536, NM(1153), t170418, SITE(113348)); t170418; }); (({ Obj* t170419 = object(2); copyInto(t170419, ({ Value t170420 = G.LOOKS2_2771; element(t170420, get(Q2_75536, NM(56), SITE(113349))); })); copyInto(t170419, ({ Value t170421 = G.SQUARE2_2731; element(t170421, get(Q2_75536, NM(1153), SITE(113350))); })); Value{t170419}; })); }); set(t170413, NM(91), t170412, SITE(113337)); } t170412; });
}
// farcity 91737
Value w12533(const Call& c) { Globals& G = *now_; (void)c;     Value K_75839 = c[0]; Value i_75840 = c[1]; Value T4_75841 = c[2]; 
const Value t170990 = K_75839; needObject(t170990); Value c2_75842 = get(t170990, NM(128), SITE(113648)); Value L3_75843 = get(t170990, NM(171), SITE(113649)); Value m3_75844 = get(T4_75841, NM(235), SITE(113650)); Value X_75845 = get(T4_75841, NM(83), SITE(113651)); double R3_75847 = ((330.0 + (190.0 * num(f12534(1.0, i_75840)))) * num(m3_75844)); double H6_75848 = (R3_75847 * 0.42); Value y_75849 = add(get(T4_75841, NM(8), SITE(113652)), Value(2.0)); Value n3_75850 = get(L3_75843, NM(203), SITE(113653));
if ((({ Value t170991 = add(X_75845, Value((R3_75847 * 1.8))); less(t170991, get(get(K_75839, NM(82), SITE(113654)), NM(7), SITE(113655)), 0); }) || ({ double t170992 = (num(X_75845) - (R3_75847 * 1.8)); less(Value(t170992), get(K_75839, NM(300), SITE(113656)), 1); }))) {
return undefined;
}
if (less(n3_75850, Value(0.02), 1)) {
{
(void)({ const Value t170993 = c2_75842; invoke(t170993, NM(31), SITE(113657), nullptr, uint32_t(0)); });
(void)({ const Value t170994 = c2_75842; ({ const Value t170995[] = {X_75845, y_75849}; invoke(t170994, NM(180), SITE(113658), t170995, uint32_t(2)); }); });
(void)({ const Value t170996 = c2_75842; ({ const Value t170997[] = {Value(1.0), Value(0.16)}; invoke(t170996, NM(155), SITE(113659), t170997, uint32_t(2)); }); });
(void)({ const Value t170998[] = {K_75839, Value(0.0), Value(0.0), Value((R3_75847 * 1.5)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.5 * num(n3_75850)))}; call(G.glow2_2242, undefined, t170998, uint32_t(6)); });
(void)({ const Value t170999 = c2_75842; invoke(t170999, NM(38), SITE(113660), nullptr, uint32_t(0)); });
}
}

(void)f12535(1.0, MISSING, c2_75842, X_75845, R3_75847, y_75849, H6_75848);
(void)({ const Value t171008 = ({ const Value t171000 = K_75839; ({ const Value t171001[] = {({ const Value t171002 = K_75839; ({ const Value t171003[] = {({ const Value t171004 = K_75839; ({ const Value t171005[] = {({ const Value t171006 = L3_75843; ({ const Value t171007[] = {listed({Value(112.0), Value(130.0), Value(146.0)})}; invoke(t171006, NM(267), SITE(113661), t171007, uint32_t(1)); }); }), get(L3_75843, NM(78), SITE(113662)), Value(0.3)}; invoke(t171004, NM(234), SITE(113663), t171005, uint32_t(3)); }); }), listed({Value(96.0), Value(84.0), Value(74.0)}), Value((0.5 * num(n3_75850)))}; invoke(t171002, NM(234), SITE(113664), t171003, uint32_t(3)); }); }), Value(0.8)}; invoke(t171000, NM(233), SITE(113665), t171001, uint32_t(2)); }); }); set(c2_75842, NM(25), t171008, SITE(113666)); t171008; });
(void)({ const Value t171009 = c2_75842; invoke(t171009, NM(161), SITE(113667), nullptr, uint32_t(0)); });
(void)({ const Value t171010 = c2_75842; invoke(t171010, NM(31), SITE(113668), nullptr, uint32_t(0)); });
(void)f12535(0.985, MISSING, c2_75842, X_75845, R3_75847, y_75849, H6_75848);
(void)({ const Value t171011 = c2_75842; invoke(t171011, NM(290), SITE(113669), nullptr, uint32_t(0)); });
if (less(n3_75850, Value(0.02), 1)) {
{
Value g_75857 = ({ const Value t171012 = c2_75842; ({ const Value t171013[] = {Value(0.0), Value((num(y_75849) - H6_75848)), Value(0.0), y_75849}; invoke(t171012, NM(265), SITE(113670), t171013, uint32_t(4)); }); });
(void)({ const Value t171014 = g_75857; ({ const Value t171015[] = {Value(0.0), ({ const Value t171016 = K_75839; ({ const Value t171017[] = {listed({Value(120.0), Value(104.0), Value(92.0)}), Value((0.5 * num(n3_75850)))}; invoke(t171016, NM(233), SITE(113671), t171017, uint32_t(2)); }); })}; invoke(t171014, NM(43), SITE(113672), t171015, uint32_t(2)); }); });
(void)({ const Value t171018 = g_75857; ({ const Value t171019[] = {Value(1.0), ({ const Value t171020 = K_75839; ({ const Value t171021[] = {listed({Value(255.0), Value(200.0), Value(130.0)}), Value((0.85 * num(n3_75850)))}; invoke(t171020, NM(233), SITE(113673), t171021, uint32_t(2)); }); })}; invoke(t171018, NM(43), SITE(113674), t171019, uint32_t(2)); }); });
(void)({ const Value t171022 = g_75857; set(c2_75842, NM(25), t171022, SITE(113675)); t171022; });
(void)({ const Value t171023 = c2_75842; ({ const Value t171024[] = {Value((num(X_75845) - R3_75847)), Value((num(y_75849) - H6_75848)), Value((2.0 * R3_75847)), Value(H6_75848)}; invoke(t171023, NM(44), SITE(113676), t171024, uint32_t(4)); }); });
}
}
{ Box* e_75858 = box(Value(0.0));
for (bool t171025 = false;; t171025 = true) { if (t171025) { e_75858 = box(e_75858->v); (e_75858->v = Value((num(e_75858->v) + 1.0)));
 } if (!less(e_75858->v, Value(15.0), 0)) break;
{
double u_75859 = (((num(add(e_75858->v, Value(0.5))) / 15.0) * 1.8) - 0.9); double top2_75860 = (Jpow(std::sin(std::acos(u_75859)), 0.86) * H6_75848); double h4_75861 = Jmin((top2_75860 * 0.82), ((30.0 + ((110.0 * num(({ const Value t171026[] = {get(i_75840, NM(106), SITE(113677)), e_75858->v, Value(2.0)}; call(G.hash_226, undefined, t171026, uint32_t(3)); }))) * (1.0 - (0.5 * std::fabs(u_75859))))) * num(m3_75844))); double w_75862 = ((14.0 + (14.0 * num(({ const Value t171027[] = {get(i_75840, NM(106), SITE(113678)), e_75858->v, Value(3.0)}; call(G.hash_226, undefined, t171027, uint32_t(3)); })))) * num(m3_75844)); Value k_75863 = ({ Value t171029 = listed({TX(8530), TX(809), TX(2149), TX(2150), TX(2151)}); element(t171029, double(i32((num(({ const Value t171028[] = {get(i_75840, NM(106), SITE(113679)), e_75858->v, Value(4.0)}; call(G.hash_226, undefined, t171028, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); double hm_75864 = Jmax(16.0, (Jround(((h4_75861 / num(m3_75844)) / 12.0)) * 12.0)); double wm_75865 = Jmax(12.0, (Jround(((w_75862 / num(m3_75844)) / 4.0)) * 4.0));
(void)({ const Value t171030[] = {K_75839, glue({TX(8531), k_75863, TX(488), Value(wm_75865), TX(488), Value(hm_75864), TX(488), Value(Jmod(num(e_75858->v), 5.0))}), Value((wm_75865 * 1.4)), Value((-2.0)), Value((hm_75864 + 8.0)), add(X_75845, Value((u_75859 * R3_75847))), y_75849, m3_75844, Value(function(w12536, "", 1, {k_75863, Value(wm_75865), Value(hm_75864), Value(reinterpret_cast<uint64_t>(e_75858), 0)}, 2))}; call(G.lay_6361, undefined, t171030, uint32_t(9)); });
}
} }
(void)({ const Value t171037 = ({ const Value t171031 = K_75839; ({ const Value t171032[] = {({ const Value t171033 = K_75839; ({ const Value t171034[] = {({ const Value t171035 = L3_75843; ({ const Value t171036[] = {listed({Value(92.0), Value(124.0), Value(74.0)})}; invoke(t171035, NM(267), SITE(113680), t171036, uint32_t(1)); }); }), listed({Value(120.0), Value(140.0), Value(90.0)}), Value((0.3 * num(n3_75850)))}; invoke(t171033, NM(234), SITE(113681), t171034, uint32_t(3)); }); })}; invoke(t171031, NM(233), SITE(113682), t171032, uint32_t(1)); }); }); set(c2_75842, NM(25), t171037, SITE(113683)); t171037; });
(void)({ const Value t171038 = c2_75842; ({ const Value t171039[] = {Value((num(X_75845) - R3_75847)), Value((num(y_75849) - (7.0 * num(m3_75844)))), Value((2.0 * R3_75847)), Value(9.0)}; invoke(t171038, NM(44), SITE(113684), t171039, uint32_t(4)); }); });
(void)({ const Value t171040 = c2_75842; invoke(t171040, NM(38), SITE(113685), nullptr, uint32_t(0)); });
(void)({ const Value t171047 = ({ const Value t171041 = K_75839; ({ const Value t171042[] = {({ const Value t171043 = K_75839; ({ const Value t171044[] = {({ const Value t171045 = L3_75843; ({ const Value t171046[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t171045, NM(267), SITE(113686), t171046, uint32_t(1)); }); }), G.WHITE20_2844, Value((0.3 * num(n3_75850)))}; invoke(t171043, NM(234), SITE(113687), t171044, uint32_t(3)); }); }), Value(0.6)}; invoke(t171041, NM(233), SITE(113688), t171042, uint32_t(2)); }); }); set(c2_75842, NM(158), t171047, SITE(113689)); t171047; });
(void)({ const double t171048 = 0.9; set(c2_75842, NM(162), Value(t171048), SITE(113690)); t171048; });
(void)f12535(1.0, MISSING, c2_75842, X_75845, R3_75847, y_75849, H6_75848);
(void)({ const Value t171049 = c2_75842; invoke(t171049, NM(163), SITE(113691), nullptr, uint32_t(0)); });
(void)({ const Value t171050 = c2_75842; invoke(t171050, NM(159), SITE(113692), nullptr, uint32_t(0)); });
for (Walk t171051(listed({Value((-0.75)), Value((-0.45)), Value((-0.15)), Value(0.15), Value(0.45), Value(0.75)})); t171051.next();) { Value u_75867 = t171051.now();
{ double e_75868 = 0.0;
for (; (e_75868 <= 10.0); (e_75868 = (e_75868 + 1.0))) {
{
double a2_75869 = (((e_75868 / 10.0) * M_PI) / 2.0); Value x_75870 = add(X_75845, Value(((num(u_75867) * R3_75847) * std::cos(a2_75869)))); double yy_75871 = (num(y_75849) - (Jpow(std::sin(a2_75869), 0.86) * H6_75848));
(void)({ const Value t171053 = c2_75842; const Value t171054 = element(t171053, (truthy(e_75868) ? TX(102) : TX(103))); ({ const Value t171055[] = {x_75870, Value(yy_75871)}; call(t171054, t171053, t171055, uint32_t(2)); }); });
}
} }
}
for (Walk t171056(listed({Value(0.4), Value(0.75)})); t171056.next();) { Value v_75872 = t171056.now();
{
double h4_75873 = (Jpow(std::sin(num(v_75872)), 0.86) * H6_75848);
(void)({ const Value t171057 = c2_75842; ({ const Value t171058[] = {Value((num(X_75845) - (R3_75847 * std::cos(num(v_75872))))), Value((num(y_75849) - h4_75873))}; invoke(t171057, NM(166), SITE(113693), t171058, uint32_t(2)); }); });
(void)({ const Value t171059 = c2_75842; ({ const Value t171060[] = {add(X_75845, Value((R3_75847 * std::cos(num(v_75872))))), Value((num(y_75849) - h4_75873))}; invoke(t171059, NM(165), SITE(113694), t171060, uint32_t(2)); }); });
}
}
(void)({ const Value t171067 = ({ const Value t171061 = K_75839; ({ const Value t171062[] = {({ const Value t171063 = K_75839; ({ const Value t171064[] = {({ const Value t171065 = L3_75843; ({ const Value t171066[] = {listed({Value(206.0), Value(216.0), Value(224.0)})}; invoke(t171065, NM(267), SITE(113695), t171066, uint32_t(1)); }); }), G.WHITE20_2844, Value(0.3)}; invoke(t171063, NM(234), SITE(113696), t171064, uint32_t(3)); }); }), Value(0.3)}; invoke(t171061, NM(233), SITE(113697), t171062, uint32_t(2)); }); }); set(c2_75842, NM(158), t171067, SITE(113698)); t171067; });
(void)({ const double t171068 = 0.7; set(c2_75842, NM(162), Value(t171068), SITE(113699)); t171068; });
(void)({ const Value t171069 = c2_75842; invoke(t171069, NM(163), SITE(113700), nullptr, uint32_t(0)); });
if (less(get(L3_75843, NM(282), SITE(113701)), Value(0.1), 1)) {
{
(void)({ const Value t171072 = ({ const Value t171070 = K_75839; ({ const Value t171071[] = {G.WHITE20_2844, Value((0.7 * num(get(L3_75843, NM(282), SITE(113702)))))}; invoke(t171070, NM(233), SITE(113703), t171071, uint32_t(2)); }); }); set(c2_75842, NM(158), t171072, SITE(113704)); t171072; });
(void)({ const double t171073 = 2.0; set(c2_75842, NM(162), Value(t171073), SITE(113705)); t171073; });
(void)({ const Value t171074 = c2_75842; invoke(t171074, NM(159), SITE(113706), nullptr, uint32_t(0)); });
double a0_75874 = (less(get(L3_75843, NM(84), SITE(113707)), Value(0.0), 1) ? 0.5 : 2.2);
{ double e_75875 = 0.0;
for (; (e_75875 <= 8.0); (e_75875 = (e_75875 + 1.0))) {
{
double u_75876 = (a0_75874 + ((e_75875 / 8.0) * 0.45));
(void)({ const Value t171076 = c2_75842; ({ const Value t171077[] = {add(X_75845, Value(((std::cos(u_75876) * R3_75847) * 0.93))), Value((num(y_75849) - ((Jpow(std::sin(u_75876), 0.86) * H6_75848) * 0.93)))}; invoke(t171076, NM(165), SITE(113708), t171077, uint32_t(2)); }); });
}
} }
(void)({ const Value t171078 = c2_75842; invoke(t171078, NM(163), SITE(113709), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// doors 92524
Value w12589(const Call& c) { (void)c;     Value K_76266 = c[0]; Value i_76267 = c[1]; 
Value L3_76268 = get(get(get(K_76266, NM(119), SITE(114439)), NM(78), SITE(114440)), NM(873), SITE(114441)); Value l_76269 = (truthy(({ const Value t172375 = ({ Value t172372; t172372 = ({ const Value t172373 = L3_76268; if (t172373.none()) goto L172371; get(t172373, NM(929), SITE(114443)); }); L172371: t172372; }); !truthy(t172375) ? t172375 : Value((std::fabs(({ Value t172374 = get(get(L3_76268, NM(929), SITE(114444)), NM(77), SITE(114445)); (num(t172374) - num(get(i_76267, NM(77), SITE(114446)))); })) < 1.0)); })) ? ({ const Value t172370 = L3_76268; invoke(t172370, NM(270), SITE(114442), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w12590, "", 1, {l_76269}, 2));
}
// hopper 93376
Value w12642(const Call& c) { Globals& G = *now_; (void)c;     Value K_76553 = c[0]; Value q2_76554 = c[1]; Value T4_76555 = c[2]; 
const Value t173074 = q2_76554; needObject(t173074); Value r_76556 = get(t173074, NM(126), SITE(114870)); const Value t173079 = listOf(({ const Value t173075[] = {({ Value t173077 = get(K_76553, NM(123), SITE(114871)); add(t173077, Value((300.0 * num(({ const Value t173076[] = {Value(1.0)}; call(r_76556, undefined, t173076, uint32_t(1)); }))))); }), Value(1.25), Value((16.0 + (10.0 * num(({ const Value t173078[] = {Value(2.0)}; call(r_76556, undefined, t173078, uint32_t(1)); })))))}; call(G.turn2_2903, undefined, t173075, uint32_t(3)); })); Value u_76557 = element(t173079, 0.0); Value dir_76558 = element(t173079, 1.0);
(void)({ const Value t173080[] = {K_76553, add(get(q2_76554, NM(77), SITE(114872)), u_76557), get(q2_76554, NM(108), SITE(114873)), ({ Obj* t173081 = object(3); t173081->put(NM(114), dir_76558); t173081->put(NM(49), Value(((num(get(q2_76554, NM(110), SITE(114874))) * 7.0) + 1.0))); copyInto(t173081, ({ const Value t173082[] = {K_76553, get(q2_76554, NM(77), SITE(114875)), ({ const Value t173083[] = {Value(3.0)}; call(r_76556, undefined, t173083, uint32_t(1)); })}; call(G.leap2_2911, undefined, t173082, uint32_t(3)); })); Value{t173081}; })}; call(G.who_2910, undefined, t173080, uint32_t(4)); });
if (less(({ const Value t173084[] = {Value(4.0)}; call(r_76556, undefined, t173084, uint32_t(1)); }), Value(0.55), 0)) {
(void)({ const Value t173085[] = {K_76553, Value(({ Value t173086 = add(get(q2_76554, NM(77), SITE(114876)), u_76557); (num(t173086) - (num(dir_76558) * 2.6)); })), get(q2_76554, NM(108), SITE(114877)), ({ Obj* t173087 = object(3); t173087->put(NM(114), dir_76558); t173087->put(NM(49), Value(((num(get(q2_76554, NM(110), SITE(114878))) * 7.0) + 2.0))); copyInto(t173087, ({ const Value t173088[] = {K_76553, get(q2_76554, NM(77), SITE(114879)), add(({ const Value t173089[] = {Value(5.0)}; call(r_76556, undefined, t173089, uint32_t(1)); }), Value(0.4))}; call(G.leap2_2911, undefined, t173088, uint32_t(3)); })); Value{t173087}; })}; call(G.who_2910, undefined, t173085, uint32_t(4)); });
}
(void)({ T4_76555; undefined; });
return undefined;
}
// bigflag 93416
Value w12646(const Call& c) { Globals& G = *now_; (void)c;     Value K_76596 = c[0]; Value q2_76597 = c[1]; Value T4_76598 = c[2]; 
Value P14_76599 = ({ const Value t173182[] = {K_76596, T4_76598}; call(G.small8_2901, undefined, t173182, uint32_t(2)); }); Value c2_76600 = ({ Value t173183 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(84.0), Value(128.0), Value(156.0)}), listed({Value(208.0), Value(164.0), Value(82.0)})}); element(t173183, Jmod(num(get(q2_76597, NM(110), SITE(114953))), 3.0)); });
(void)({ const Value t173184 = P14_76599; ({ const Value t173185[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.1)})}), listed({listed({Value(0.0), Value(3.0)}), listed({Value(2.0), Value(3.0)})})}), null, Value(1.2)}; invoke(t173184, NM(246), SITE(114954), t173185, uint32_t(3)); }); });
(void)({ const Value t173186 = P14_76599; ({ const Value t173187[] = {listed({listed({Value(0.0), Value(3.0)}), listed({Value(0.5), Value(2.9), Value(1.0), Value(3.0)}), listed({Value(1.5), Value(3.06), Value(2.0), Value(3.0)}), listed({Value(1.95), Value(1.9)}), listed({Value(1.4), Value(1.75), Value(1.0), Value(1.86)}), listed({Value(0.5), Value(1.96), Value(0.0), Value(1.84)})}), ({ const Value t173189 = ({ const Value t173188 = get(T4_76598, NM(161), SITE(114955)); truthy(t173188) ? t173188 : Value(function(w12647, "", 1, {K_76596}, 2)); }); ({ const Value t173190[] = {c2_76600}; call(t173189, undefined, t173190, uint32_t(1)); }); })}; invoke(t173186, NM(481), SITE(114956), t173187, uint32_t(2)); }); });
(void)({ const Value t173191 = P14_76599; ({ const Value t173192[] = {Value(1.0), Value(2.42), Value(0.3), ({ const Value t173193 = K_76596; ({ const Value t173194[] = {G.WHITE22_2890, Value(0.9)}; invoke(t173193, NM(233), SITE(114957), t173194, uint32_t(2)); }); }), Value(false)}; invoke(t173191, NM(231), SITE(114958), t173192, uint32_t(5)); }); });
return undefined;
}
// steam 94792
Value w12768(const Call& c) { Globals& G = *now_; (void)c;     Value K_77199 = c[0]; Value P14_77200 = c[1]; Value a2_77201 = c[2]; Value b_77202 = c[3]; Value w_77203 = c[4]; Value h4_77204 = c[5]; Value t174338 = c[6]; if (t174338.undef()) t174338 = Value(1.0); Value k_77205 = t174338; Value t174339 = c[7]; if (t174339.undef()) t174339 = Value(0.0); Value seed2_77206 = t174339; Value t174340 = c[8]; if (t174340.undef()) t174340 = null; Value q2_77207 = t174340; 
const Value t174341 = K_77199; needObject(t174341); Value c2_77208 = get(t174341, NM(128), SITE(115526)); double n3_77209 = 8.0; Value wind_77210 = ({ const Value t174342[] = {Value((num(({ const Value t174347 = ({ const Value t174346 = ({ Value t174344; t174344 = ({ const Value t174345 = get(get(K_77199, NM(120), SITE(115527)), NM(273), SITE(115528)); if (t174345.none()) goto L174343; get(t174345, NM(899), SITE(115529)); }); L174343: t174344; }); !t174346.none() ? t174346 : get(get(K_77199, NM(120), SITE(115530)), NM(273), SITE(115531)); }); !t174347.none() ? t174347 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_222, undefined, t174342, uint32_t(3)); }); Value col_77211 = ({ const Value t174350 = q2_77207; truthy(t174350) ? t174350 : ({ const Value t174348 = K_77199; ({ const Value t174349[] = {get(get(K_77199, NM(171), SITE(115532)), NM(274), SITE(115533)), G.WHITE23_2945, Value((0.25 + (0.5 * num(get(get(K_77199, NM(171), SITE(115534)), NM(263), SITE(115535))))))}; invoke(t174348, NM(234), SITE(115536), t174349, uint32_t(3)); }); }); });
if (truthy(({ const Value t174351[] = {c2_77208, ({ const Value t174352 = P14_77200; ({ const Value t174353[] = {a2_77201}; invoke(t174352, NM(83), SITE(115537), t174353, uint32_t(1)); }); }), ({ const Value t174354 = P14_77200; ({ const Value t174355[] = {b_77202}; invoke(t174354, NM(241), SITE(115538), t174355, uint32_t(1)); }); }), Value(({ Value t174360 = ({ const Value t174356 = P14_77200; ({ const Value t174357[] = {add(a2_77201, Value(((0.7 * num(h4_77204)) * num(wind_77210))))}; invoke(t174356, NM(83), SITE(115539), t174357, uint32_t(1)); }); }); (num(t174360) - num(({ const Value t174358 = P14_77200; ({ const Value t174359[] = {a2_77201}; invoke(t174358, NM(83), SITE(115540), t174359, uint32_t(1)); }); }))); })), Value(({ Value t174365 = ({ const Value t174361 = P14_77200; ({ const Value t174362[] = {add(b_77202, h4_77204)}; invoke(t174361, NM(241), SITE(115541), t174362, uint32_t(1)); }); }); (num(t174365) - num(({ const Value t174363 = P14_77200; ({ const Value t174364[] = {b_77202}; invoke(t174363, NM(241), SITE(115542), t174364, uint32_t(1)); }); }))); })), Value(({ double t174366 = (num(w_77203) * 0.5); (t174366 * num(get(P14_77200, NM(235), SITE(115543)))); })), Value(({ double t174367 = (num(w_77203) * 2.0); (t174367 * num(get(P14_77200, NM(235), SITE(115544)))); })), col_77211, Value((0.5 * num(k_77205)))}; call(G.source_347, undefined, t174351, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_77203) * num(get(P14_77200, NM(235), SITE(115545)))) < 0.8)) {
return undefined;
}
{ double e_77212 = 0.0;
for (; (e_77212 < n3_77209); (e_77212 = (e_77212 + 1.0))) {
{
Value u_77213 = ({ Value t174369 = get(K_77199, NM(123), SITE(115546)); double t174370 = e_77212; f58(t174369, 0.09, t174370, Value(n3_77209), Value((num(seed2_77206) * 0.37))); }); double al_77214 = ({ double t174373 = ({ double t174371 = (0.34 * num(k_77205)); (t174371 * Jpow((1.0 - num(u_77213)), 1.4)); }); (t174373 * num(({ const Value t174372[] = {u_77213, Value(0.0), Value(0.16)}; call(G.ease_225, undefined, t174372, uint32_t(3)); }))); });
if ((al_77214 < 0.01)) {
continue;
}
double r_77215 = ({ double t174374 = (num(w_77203) * (0.5 + (1.5 * num(u_77213)))); (t174374 * num(get(P14_77200, NM(235), SITE(115547)))); }); Value x_77216 = ({ const Value t174375 = P14_77200; ({ const Value t174376[] = {({ Value t174381 = ({ Value t174378 = add(a2_77201, Value((((num(({ const Value t174377[] = {seed2_77206, Value(e_77212)}; call(G.hash_226, undefined, t174377, uint32_t(2)); })) - 0.5) * num(w_77203)) * 0.5))); add(t174378, Value((((num(u_77213) * num(u_77213)) * num(h4_77204)) * num(wind_77210)))); }); add(t174381, Value(({ double t174380 = (0.3 * num(w_77203)); (t174380 * std::sin(({ double t174379 = (num(u_77213) * 5.0); (t174379 + e_77212); }))); }))); })}; invoke(t174375, NM(83), SITE(115548), t174376, uint32_t(1)); }); }); Value y_77217 = ({ const Value t174382 = P14_77200; ({ const Value t174383[] = {add(b_77202, Value((num(u_77213) * num(h4_77204))))}; invoke(t174382, NM(241), SITE(115549), t174383, uint32_t(1)); }); }); Value g_77218 = ({ const Value t174384 = c2_77208; ({ const Value t174385[] = {x_77216, y_77217, Value(0.0), x_77216, y_77217, Value(r_77215)}; invoke(t174384, NM(42), SITE(115550), t174385, uint32_t(6)); }); });
(void)({ const Value t174386 = g_77218; ({ const Value t174387[] = {Value(0.0), ({ const Value t174388 = K_77199; ({ const Value t174389[] = {col_77211, Value(al_77214)}; invoke(t174388, NM(233), SITE(115551), t174389, uint32_t(2)); }); })}; invoke(t174386, NM(43), SITE(115552), t174387, uint32_t(2)); }); });
(void)({ const Value t174390 = g_77218; ({ const Value t174391[] = {Value(0.5), ({ const Value t174392 = K_77199; ({ const Value t174393[] = {col_77211, Value((al_77214 * 0.55))}; invoke(t174392, NM(233), SITE(115553), t174393, uint32_t(2)); }); })}; invoke(t174390, NM(43), SITE(115554), t174391, uint32_t(2)); }); });
(void)({ const Value t174394 = g_77218; ({ const Value t174395[] = {Value(1.0), ({ const Value t174396 = K_77199; ({ const Value t174397[] = {col_77211, Value(0.0)}; invoke(t174396, NM(233), SITE(115555), t174397, uint32_t(2)); }); })}; invoke(t174394, NM(43), SITE(115556), t174395, uint32_t(2)); }); });
(void)({ const Value t174398 = g_77218; set(c2_77208, NM(25), t174398, SITE(115557)); t174398; });
(void)({ const Value t174399 = c2_77208; ({ const Value t174400[] = {Value((num(x_77216) - r_77215)), Value((num(y_77217) - r_77215)), Value((2.0 * r_77215)), Value((2.0 * r_77215))}; invoke(t174399, NM(44), SITE(115558), t174400, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 96256
Value w12833(const Call& c) { Globals& G = *now_; (void)c;   const Value l_77518 = c.fn->held_()[0]; const Value K_77517 = c.fn->held_()[1];  Value X_77519 = c[0]; 
return ({ const Value t174774 = l_77518; ({ const Value t174775[] = {({ Value t174777; t174777 = ({ const Value t174779 = ({ const Value t174778[] = {K_77517, X_77519}; call(G.lookAt2_3022, undefined, t174778, uint32_t(2)); }); if (t174779.none()) goto L174776; get(t174779, NM(91), SITE(115740)); }); L174776: t174777; })}; invoke(t174774, NM(277), SITE(115741), t174775, uint32_t(1)); }); });
}
// tetra 97905
Value w12928(const Call& c) { (void)c;     Value P14_78263 = c[0]; Value a2_78264 = c[1]; Value b_78265 = c[2]; Value q2_78266 = c[3]; Value t176976 = c[4]; if (t176976.undef()) t176976 = Value(1.0); Value k_78267 = t176976; 
(void)({ const Value t176977 = P14_78263; ({ const Value t176978[] = {listed({listed({Value((num(a2_78264) - (1.0 * num(k_78267)))), b_78265}), listed({Value((num(a2_78264) - (0.55 * num(k_78267)))), add(b_78265, Value((0.15 * num(k_78267))))}), listed({Value((num(a2_78264) - (0.25 * num(k_78267)))), add(b_78265, Value((0.8 * num(k_78267))))}), listed({Value((num(a2_78264) - (0.28 * num(k_78267)))), add(b_78265, Value((1.6 * num(k_78267))))}), listed({add(a2_78264, Value((0.28 * num(k_78267)))), add(b_78265, Value((1.6 * num(k_78267))))}), listed({add(a2_78264, Value((0.25 * num(k_78267)))), add(b_78265, Value((0.8 * num(k_78267))))}), listed({add(a2_78264, Value((0.55 * num(k_78267)))), add(b_78265, Value((0.15 * num(k_78267))))}), listed({add(a2_78264, Value((1.0 * num(k_78267)))), b_78265}), listed({add(a2_78264, Value((0.8 * num(k_78267)))), Value((num(b_78265) - (0.4 * num(k_78267))))}), listed({a2_78264, add(b_78265, Value((0.1 * num(k_78267))))}), listed({Value((num(a2_78264) - (0.8 * num(k_78267)))), Value((num(b_78265) - (0.4 * num(k_78267))))})}), q2_78266}; invoke(t176977, NM(245), SITE(116866), t176978, uint32_t(2)); }); });
return undefined;
}
// netpile 98953
Value w13040(const Call& c) { Globals& G = *now_; (void)c;     Value K_78975 = c[0]; Value q2_78976 = c[1]; Value T4_78977 = c[2]; 
Value P14_78978 = ({ const Value t178952[] = {K_78975, T4_78977}; call(G.at7_3111, undefined, t178952, uint32_t(2)); }); Value f3_78979 = ({ const Value t178953[] = {K_78975}; call(G.near6_2238, undefined, t178953, uint32_t(1)); });
(void)({ const Value t178954 = T4_78977; ({ const Value t178955[] = {get(T4_78977, NM(7), SITE(118034)), get(T4_78977, NM(8), SITE(118035)), Value(1.6)}; invoke(t178954, NM(315), SITE(118036), t178955, uint32_t(3)); }); });
(void)({ const Value t178956 = P14_78978; ({ const Value t178957[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t178958[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_78979, undefined, t178958, uint32_t(1)); })}; invoke(t178956, NM(481), SITE(118037), t178957, uint32_t(2)); }); });
(void)({ const Value t178959 = P14_78978; ({ const Value t178960[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t178961[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_78979, undefined, t178961, uint32_t(1)); }), Value(0.8)}; invoke(t178959, NM(246), SITE(118038), t178960, uint32_t(3)); }); });
{ double e_78980 = 0.0;
for (; (e_78980 < 5.0); (e_78980 = (e_78980 + 1.0))) {
(void)({ const Value t178963 = P14_78978; ({ const Value t178964[] = {Value(((-1.0) + (e_78980 * 0.5))), Value((0.5 + (0.2 * double(i32(e_78980) & i32(1.0))))), Value(0.13), ({ const Value t178965[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_78979, undefined, t178965, uint32_t(1)); }), Value(false)}; invoke(t178963, NM(231), SITE(118039), t178964, uint32_t(5)); }); });
} }
{ double e_78981 = 0.0;
for (; (e_78981 < 3.0); (e_78981 = (e_78981 + 1.0))) {
(void)({ const Value t178967 = P14_78978; ({ const Value t178968[] = {Value((1.8 + (e_78981 * 0.1))), Value((e_78981 * 0.3)), Value(0.8), Value(0.28), ({ const Value t178969[] = {({ Value t178970 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t178970, e_78981); })}; call(f3_78979, undefined, t178969, uint32_t(1)); })}; invoke(t178967, NM(82), SITE(118040), t178968, uint32_t(5)); }); });
} }
(void)({ const Value t178971 = P14_78978; ({ const Value t178972[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t178973[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_78979, undefined, t178973, uint32_t(1)); })}; invoke(t178971, NM(231), SITE(118041), t178972, uint32_t(4)); }); });
return undefined;
}
// power 103331
Value w13351(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80613 = c[0]; Value d_80614 = c[1]; 
(void)({ const Value t181870 = self; ({ const Value t181871[] = {X_80613, d_80614}; invoke(t181870, NM(53), SITE(119735), t181871, uint32_t(2)); }); });
(void)({ const Value t181872 = self; ({ const Value t181873[] = {X_80613, add(X_80613, Value(1.5)), d_80614, add(d_80614, Value(0.8)), Value(0.3), Value(1.05), listed({Value(84.0), Value(108.0), Value(82.0)})}; invoke(t181872, NM(82), SITE(119736), t181873, uint32_t(7)); }); });
(void)({ const Value t181874 = self; ({ const Value t181875[] = {add(X_80613, Value(0.15)), add(X_80613, Value(0.7)), add(d_80614, Value(0.1)), add(d_80614, Value(0.7)), Value(1.05), Value(1.3), listed({Value(70.0), Value(74.0), Value(74.0)})}; invoke(t181874, NM(82), SITE(119737), t181875, uint32_t(7)); }); });
(void)({ const Value t181876 = self; ({ const Value t181877[] = {add(X_80613, Value(0.82)), add(X_80613, Value(1.35)), Value(0.5), Value(0.9), Value((num(d_80614) - 0.015)), listed({Value(58.0), Value(62.0), Value(62.0)})}; invoke(t181876, NM(341), SITE(119738), t181877, uint32_t(6)); }); });
(void)({ const Value t181878 = self; ({ const Value t181879[] = {add(X_80613, Value(1.08)), Value(0.7), Value(0.17), Value((num(d_80614) - 0.02)), listed({Value(150.0), Value(146.0), Value(128.0)})}; invoke(t181878, NM(231), SITE(119739), t181879, uint32_t(5)); }); });
for (Walk t181880(listed({add(X_80613, Value(0.3)), add(X_80613, Value(1.2))})); t181880.next();) { Value q2_80615 = t181880.now();
(void)({ const Value t181881 = self; ({ const Value t181882[] = {q2_80615, Value(0.2), Value(0.2), add(d_80614, Value(0.05)), get(G.C2_3308, NM(750), SITE(119740))}; invoke(t181881, NM(231), SITE(119741), t181882, uint32_t(5)); }); });
}
(void)({ const Value t181883 = self; ({ const Value t181884[] = {add(X_80613, Value(0.35)), add(d_80614, Value(0.3)), Value(1.3), Value(1.95), Value(0.07), get(G.C2_3308, NM(2258), SITE(119742))}; invoke(t181883, NM(460), SITE(119743), t181884, uint32_t(6)); }); });
(void)({ const Value t181885 = self; ({ const Value t181886[] = {add(X_80613, Value(1.75)), add(X_80613, Value(2.1)), add(d_80614, Value(0.2)), add(d_80614, Value(0.5)), Value(0.0), Value(0.46), listed({Value(150.0), Value(60.0), Value(46.0)})}; invoke(t181885, NM(82), SITE(119744), t181886, uint32_t(7)); }); });
(void)({ const Value t181887 = get(self, NM(1763), SITE(119745)); ({ const Value t181888[] = {made(SHAPE(1944), {add(X_80613, Value(0.35)), add(d_80614, Value(0.3)), Value(1.95), listed({Value(86.0), Value(86.0), Value(88.0)}), Value(0.34), Value(0.16), Value(1.7)})}; invoke(t181887, NM(2), SITE(119746), t181888, uint32_t(1)); }); });
return undefined;
}
// function 103659
Value w13396(const Call& c) { (void)c;   const Value K_80778 = c.fn->held_()[0]; const Value bam_80783 = c.fn->held_()[1];  Value X_80890 = c[0]; Value i_80891 = c[1]; Value h4_80892 = c[2]; 
Value c2_80893 = listed({listed({Value(166.0), Value(66.0), Value(52.0)}), listed({Value(206.0), Value(178.0), Value(112.0)}), listed({Value(82.0), Value(118.0), Value(110.0)}), listed({Value(206.0), Value(178.0), Value(112.0)})}); Value E2_80894 = add(X_80890, Value(1.9));
(void)f13379(X_80890, 0.22, 1.5, 0.04, K_80778, bam_80783);
{ double e_80895 = 0.0;
for (; (e_80895 < 4.0); (e_80895 = (e_80895 + 1.0))) {
{
Value u_80896 = add(X_80890, Value((e_80895 * 0.475))); double y_80897 = (0.12 + (0.06 * std::sin((num(u_80896) * 2.1))));
(void)({ const Value t182392 = K_80778; ({ const Value t182393[] = {listed({listed({u_80896, Value(y_80897), Value((0.2 + (0.05 * double(i32(e_80895) & i32(1.0)))))}), listed({add(u_80896, Value(0.475)), Value((y_80897 + 0.02)), Value((0.25 - (0.05 * double(i32(e_80895) & i32(1.0)))))}), listed({add(u_80896, Value(0.475)), Value(1.18), Value((0.25 - (0.05 * double(i32(e_80895) & i32(1.0)))))}), listed({u_80896, Value(1.2), Value((0.2 + (0.05 * double(i32(e_80895) & i32(1.0)))))})}), element(c2_80893, Jmod(({ double t182394 = (num(i_80891) * 4.0); (t182394 + e_80895); }), 4.0))}; invoke(t182392, NM(644), SITE(119951), t182393, uint32_t(2)); }); });
}
} }
(void)({ const Value t182395 = K_80778; ({ const Value t182396[] = {X_80890, E2_80894, Value(1.1), Value(1.24), Value(0.17), listed({Value(120.0), Value(52.0), Value(58.0)})}; invoke(t182395, NM(341), SITE(119952), t182396, uint32_t(6)); }); });
return undefined;
}
// P14 103729
Value f13405(double u_80941, double v_80942, double z_80943, Value e_80937, Value D9_80932) { Globals& G = *now_; 
return (truthy(e_80937) ? listed({Value(((num(get(G.TOWER3_3327, NM(83), SITE(120011))) - 0.02) - z_80943)), add(get(G.TOWER3_3327, NM(8), SITE(120012)), Value(v_80942)), Value((num(add(D9_80932, get(G.TOWER3_3327, NM(431), SITE(120013)))) - u_80941))}) : listed({add(({ Value t182520 = get(G.TOWER3_3327, NM(83), SITE(120014)); add(t182520, get(G.TOWER3_3327, NM(101), SITE(120015))); }), Value(u_80941)), add(get(G.TOWER3_3327, NM(8), SITE(120016)), Value(v_80942)), Value(((num(D9_80932) - 0.02) - z_80943))}));
}
// hut8 104286
double f13441(Value a2_81144, double d_81145, double i_81146, Value o_81147, Value h4_81083, Value K_81069, Value WALLS_81078, Value n3_81073, bool L3_81074, Value PAINTS2_81079, Value near13_81071) { if (missing(o_81147)) o_81147 = Value(object()); 
double w_81148 = (5.4 + (2.4 * num(({ const Value t183458[] = {Value(i_81146), Value(1.0)}; call(h4_81083, undefined, t183458, uint32_t(2)); })))); double y_81149 = (2.75 + (0.5 * num(({ const Value t183459[] = {Value(i_81146), Value(2.0)}; call(h4_81083, undefined, t183459, uint32_t(2)); }))));
(void)({ const Value t183460 = K_81069; ({ const Value t183461[] = {a2_81144, Value(d_81145), Value(w_81148), Value(y_81149), element(WALLS_81078, Jmod(((((num(n3_81073) * 2.0) + i_81146) + (L3_81074 ? 0.0 : 3.0)) + 12.0), 6.0)), element(PAINTS2_81079, Jmod(num(add(add(n3_81073, Value((i_81146 * 2.0))), Value(10.0))), 5.0)), o_81147}; invoke(t183460, NM(1414), SITE(120499), t183461, uint32_t(7)); }); });
if (truthy(({ const Value t183462 = get(o_81147, NM(125), SITE(120500)); !truthy(t183462) ? t183462 : Value(less(near13_81071, Value(0.2), 1)); }))) {
(void)f13440(a2_81144, w_81148, d_81145, (y_81149 + 0.1), get(o_81147, NM(125), SITE(120501)), h4_81083, near13_81071, K_81069);
}
return w_81148;
}
// function 105671
Value w13510(const Call& c) { (void)c;   const Value s2_81459 = c.fn->held_()[0];  Value q2_81476 = c[0]; 
return Value((less(s2_81459, add(get(q2_81476, NM(77), SITE(121034)), Value(40.0)), 1) && less(s2_81459, Value((num(get(q2_81476, NM(75), SITE(121035))) - 40.0)), 0)));
}
// function 106010
Value w13580(const Call& c) { (void)c;   const Value fine_81755 = c.fn->held_()[0];  Value f3_81795 = c[0]; 
return f13567(f3_81795, listed({Value(84.0), Value(78.0), Value(52.0)}), fine_81755);
}
// street 106374
Value w13659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82286 = c[0]; Value q2_82287 = c[1]; Value a2_82288 = c[2]; Value b_82289 = c[3]; Value U2_82290 = c[4]; Value stopNear_82291 = c[5]; 
const Value t185374 = k_82286; needObject(t185374); Value sc_82292 = get(t185374, NM(1146), SITE(121678)); Value L3_82293 = get(t185374, NM(171), SITE(121679)); Value F6_82294 = get(t185374, NM(283), SITE(121680)); Value pt_82295 = get(t185374, NM(3137), SITE(121681)); Value out10_82296 = get(t185374, NM(924), SITE(121682)); Value fine_82297 = get(t185374, NM(832), SITE(121683));
if (!truthy(fine_82297)) {
return undefined;
}
bool hall5_82298 = ({ Value t185375 = get(q2_82287, NM(95), SITE(121684)); !equal(t185375, ({ 0.0; undefined; })); }); Value kind3_82299 = (hall5_82298 ? get(q2_82287, NM(56), SITE(121685)) : TX(1410)); Value col_82300 = ({ const Value t185376 = element(made(SHAPE(494), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_82299); truthy(t185376) ? t185376 : G.WARM18_2683; }); Value steel_82301 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at14_82302 = Value(function(w13660, "at14", 3, {pt_82295}, 2)); Value w_82303 = get(self, NM(4), SITE(121686)); Value st4_82304 = ({ const Value t185377[] = {made(SHAPE(1634), {w_82303}), ({ const Value t185378[] = {w_82303, q2_82287, Value((-1.0))}; call(G.place32_2782, undefined, t185378, uint32_t(3)); })}; call(G.lookAt_2784, undefined, t185377, uint32_t(2)); });
{ Box* s2_82310 = box(Value((std::ceil((num(a2_82288) / 32.0)) * 32.0)));
for (bool t185379 = false;; t185379 = true) { if (t185379) { s2_82310 = box(s2_82310->v); (void)(s2_82310->v = add(s2_82310->v, Value(32.0)));
 } if (!less(s2_82310->v, b_82289, 0)) break;
{
if (truthy(({ const bool t185387 = (({ Value t185381 = s2_82310->v; less(t185381, add(({ const Value t185380 = get(q2_82287, NM(95), SITE(121687)); !t185380.none() ? t185380 : get(q2_82287, NM(77), SITE(121688)); }), Value(14.0)), 0); }) || ({ Value t185383 = s2_82310->v; less(t185383, Value((num(({ const Value t185382 = get(q2_82287, NM(96), SITE(121689)); !t185382.none() ? t185382 : get(q2_82287, NM(75), SITE(121690)); })) - 14.0)), 1); })); t185387 ? Value(t185387) : ({ const Value t185385 = ({ const Value t185384[] = {w_82303, Value((num(s2_82310->v) - 4.0)), add(s2_82310->v, Value(4.0))}; call(G.locksNear_2649, undefined, t185384, uint32_t(3)); }); ({ const Value t185386[] = {Value(function(w13661, "", 1, {Value(reinterpret_cast<uint64_t>(s2_82310), 0)}, 2))}; invoke(t185385, NM(55), SITE(121691), t185386, uint32_t(1)); }); }); }))) {
continue;
}
Value p_82311 = ({ const Value t185388[] = {s2_82310->v}; call(F6_82294, undefined, t185388, uint32_t(1)); });
for (Walk t185389(listed({Value((-1.0)), Value(1.0)})); t185389.next();) { Value side7_82313 = t185389.now();
{
if (truthy(({ const bool t185391 = less(side7_82313, Value(0.0), 1); !t185391 ? Value(t185391) : ({ const Value t185390[] = {s2_82310->v}; call(stopNear_82291, undefined, t185390, uint32_t(1)); }); }))) {
continue;
}
Value o_82314 = ({ const Value t185392 = self; ({ const Value t185393[] = {side7_82313, p_82311, Value(37.3)}; invoke(t185392, NM(394), SITE(121692), t185393, uint32_t(3)); }); }); double e_82315 = (-num(side7_82313));
(void)({ const Value t185394 = sc_82292; ({ const Value t185395[] = {L3_82293, p_82311, at14_82302, o_82314, Value(0.15), Value(6.4), Value(0.15), steel_82301, Value(0.0), add(U2_82290, Value(3.0))}; invoke(t185394, NM(882), SITE(121693), t185395, uint32_t(10)); }); });
(void)({ const Value t185396 = sc_82292; ({ const Value t185397[] = {L3_82293, p_82311, at14_82302, add(o_82314, Value((e_82315 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_82301, Value(6.4), add(U2_82290, Value(3.0))}; invoke(t185396, NM(882), SITE(121694), t185397, uint32_t(10)); }); });
(void)({ const Value t185398 = sc_82292; ({ const Value t185399[] = {L3_82293, p_82311, at14_82302, add(o_82314, Value((e_82315 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_82290, Value(3.0))}; invoke(t185398, NM(882), SITE(121695), t185399, uint32_t(10)); }); });
(void)({ const Value t185400 = L3_82293; ({ const Value t185401[] = {({ const Value t185402[] = {p_82311, add(o_82314, Value((e_82315 * 0.9))), Value(6.29)}; call(pt_82295, undefined, t185402, uint32_t(3)); }), ({ const Value t185403[] = {p_82311, add(o_82314, Value((e_82315 * 2.2))), Value(6.29)}; call(pt_82295, undefined, t185403, uint32_t(3)); }), ({ const Value t185404[] = {({ const Value t185405[] = {add(s2_82310->v, Value(0.34))}; call(F6_82294, undefined, t185405, uint32_t(1)); }), add(o_82314, Value((e_82315 * 2.2))), Value(6.29)}; call(pt_82295, undefined, t185404, uint32_t(3)); }), ({ const Value t185406[] = {({ const Value t185407[] = {add(s2_82310->v, Value(0.34))}; call(F6_82294, undefined, t185407, uint32_t(1)); }), add(o_82314, Value((e_82315 * 0.9))), Value(6.29)}; call(pt_82295, undefined, t185406, uint32_t(3)); }), col_82300, Value(17.0)}; invoke(t185400, NM(1626), SITE(121696), t185401, uint32_t(6)); }); });
(void)({ const Value t185408 = get(out10_82296, NM(258), SITE(121697)); ({ const Value t185409[] = {made(SHAPE(591), {({ const Value t185410[] = {p_82311, add(o_82314, Value((e_82315 * 1.5))), Value(6.2)}; call(pt_82295, undefined, t185410, uint32_t(3)); }), Value(3.2), ({ const Value t185411 = col_82300; ({ const Value t185412[] = {Value(function(w13662, "", 1, {}, 2))}; invoke(t185411, NM(16), SITE(121698), t185412, uint32_t(1)); }); }), Value(0.75), Value(({ double t185413 = (Jround((num(s2_82310->v) / 32.0)) * 2.0); (t185413 + (less(side7_82313, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t185414[] = {p_82311, add(o_82314, Value((e_82315 * 1.5))), Value(0.12)}; call(pt_82295, undefined, t185414, uint32_t(3)); })})}; invoke(t185408, NM(2), SITE(121699), t185409, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_82304, NM(1367), SITE(121700)))) {
return undefined;
}
Value A3_82305 = ({ const Value t185415 = get(q2_82287, NM(95), SITE(121701)); !t185415.none() ? t185415 : get(q2_82287, NM(77), SITE(121702)); }); Value B12_82306 = ({ const Value t185416 = get(q2_82287, NM(96), SITE(121703)); !t185416.none() ? t185416 : get(q2_82287, NM(75), SITE(121704)); });
{ double s2_82317 = (std::ceil((num(get(out10_82296, NM(77), SITE(121705))) / 50.0)) * 50.0);
for (; ({ double t185419 = s2_82317; less(Value(t185419), ({ Value t185418 = get(out10_82296, NM(77), SITE(121706)); add(t185418, get(out10_82296, NM(58), SITE(121707))); }), 0); }); (void)(s2_82317 = (s2_82317 + 50.0))) {
{
if ((({ double t185420 = (s2_82317 + 50.0); less(Value(t185420), add(A3_82305, Value(4.0)), 0); }) || ({ double t185421 = s2_82317; (t185421 > (num(B12_82306) - 4.0)); }))) {
continue;
}
for (Walk t185422(listed({Value((-1.0)), Value(1.0)})); t185422.next();) { Value side7_82318 = t185422.now();
if ((less(side7_82318, Value(0.0), 0) || !truthy(({ const Value t185423[] = {Value((s2_82317 + 25.0))}; call(stopNear_82291, undefined, t185423, uint32_t(1)); })))) {
(void)({ const Value t185424 = get(out10_82296, NM(440), SITE(121708)); ({ const Value t185425[] = {made(SHAPE(1978), {TX(664), q2_82287, Value(s2_82317), side7_82318, Value(1.0), Value(24.4), Value((hall5_82298 ? 11.0 : 3.0))})}; invoke(t185424, NM(2), SITE(121709), t185425, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 106455
Value w13690(const Call& c) { (void)c;   const Value o_82420 = c.fn->held_()[0]; const Value e_82424 = c.fn->held_()[1];  Value f3_82426 = c[0]; 
return add(({ const Value t185591[] = {f3_82426}; call(o_82420, undefined, t185591, uint32_t(1)); }), e_82424);
}
// P14 106519
Value f13724(Value e_82544, double r_82545, double u_82546, Value pt_82532, Value f3_82540, Value o_82541) { 
Value p_82547 = ({ const Value t185714[] = {f3_82540, add(o_82541, Value(((std::sin(num(e_82544)) * r_82545) * 0.5))), Value(u_82546)}; call(pt_82532, undefined, t185714, uint32_t(3)); }); double d_82548 = (std::cos(num(e_82544)) * r_82545);
return listed({({ Value t185715 = element(p_82547, 0.0); add(t185715, Value((num(get(f3_82540, NM(115), SITE(121931))) * d_82548))); }), element(p_82547, 1.0), Value(({ Value t185716 = element(p_82547, 2.0); (num(t185716) - (num(get(f3_82540, NM(128), SITE(121932))) * d_82548)); }))});
}
// zOf 110545
Value w13960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83471 = c[0]; Value lat2_83472 = c[1]; 
return Value((less(lat2_83472, Value(0.0), 0) ? (30.0 - num(({ const Value t187548[] = {p_83471, lat2_83472}; call(G.bow2_3193, undefined, t187548, uint32_t(2)); }))) : ({ Value t187550 = add(Value(35.6), ({ const Value t187549[] = {p_83471, lat2_83472}; call(G.bow2_3193, undefined, t187549, uint32_t(2)); })); (num(t187550) - num(get(p_83471, NM(1666), SITE(123433)))); })));
}
// stopAt 110721
Value f13996(Value s2_83701, Value stops2_83675) { 
return ({ const Value t188233 = stops2_83675; ({ const Value t188234[] = {Value(function(w13997, "", 1, {s2_83701}, 2))}; invoke(t188233, NM(355), SITE(124066), t188234, uint32_t(1)); }); });
}
// function 110866
Value w14015(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_83768 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_83815 = c[0]; Value i2_83816 = c[1]; 
return ({ const Value t188357[] = {v_83815, element(q2_83768->v, i2_83816), Value(0.2)}; call(G.mix3_223, undefined, t188357, uint32_t(3)); });
}
// function 110945
Value w14042(const Call& c) { (void)c;   const Value at14_83683 = c.fn->held_()[0]; const Value oy_83663 = c.fn->held_()[1];  Value p_83882 = c[0]; Value o_83883 = c[1]; Value h4_83884 = c[2]; Value along3_83885 = c[3]; 
Value q2_83886 = f14000(p_83882, o_83883, h4_83884, oy_83663);
return listed({({ Value t188395 = element(q2_83886, 0.0); add(t188395, Value((num(get(p_83882, NM(115), SITE(124256))) * num(along3_83885)))); }), element(q2_83886, 1.0), Value(({ Value t188396 = element(q2_83886, 2.0); (num(t188396) - (num(get(p_83882, NM(128), SITE(124257))) * num(along3_83885))); }))});
}
// function 111146
Value w14084(const Call& c) { (void)c;   Box* X_84096 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_84099 = c[0]; 
return Value((({ Value t188827 = X_84096->v; less(t188827, Value((num(get(i_84099, NM(77), SITE(124596))) - 5.0)), 1); }) && ({ Value t188828 = X_84096->v; less(t188828, add(get(i_84099, NM(75), SITE(124597)), Value(5.0)), 0); })));
}
// function 111582
Value w14165(const Call& c) { (void)c;   const Value i_84525 = c.fn->held_()[0];  Value K_84574 = c[0]; 
return f3919(K_84574, i_84525, get(i_84525, NM(1777), SITE(125829)));
}
// function 111629
Value w14173(const Call& c) { (void)c;   const Value st4_84534 = c.fn->held_()[0];  Value K_84590 = c[0]; 
return ({ const Value t189979 = get(get(st4_84534, NM(4), SITE(125850)), NM(78), SITE(125851)); ({ const Value t189980[] = {K_84590}; invoke(t189979, NM(542), SITE(125852), t189980, uint32_t(1)); }); });
}
// tend 112311
Value w14242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85146 = c[0]; Value tex2_85147 = c[1]; Value all6_85148 = c[2]; 
Value q2_85149 = get(self, NM(1631), SITE(126898));
if (!truthy(q2_85149)) {
return undefined;
}
(void)({ const Value t190929 = tex2_85147; set(self, NM(1321), t190929, SITE(126899)); t190929; });
Value A3_85150 = ({ const Value t190930 = tex2_85147; ({ const Value t190931[] = {get(q2_85149, NM(49), SITE(126900))}; invoke(t190930, NM(176), SITE(126901), t190931, uint32_t(1)); }); }); Value g_85151 = get(gl_85146, NM(236), SITE(126902));
if (!truthy(A3_85150)) {
return undefined;
}
if (!truthy(get(self, NM(1380), SITE(126903)))) {
{
(void)({ const Value t190933 = self; Value t190932 = get(t190933, NM(1677), SITE(126904)); if (!truthy(t190932)) { t190932 = Value(array()); set(t190933, NM(1677), t190932, SITE(126905)); } t190932; });
Value i_85153 = ({ const Value t190934 = get(self, NM(1677), SITE(126906)); ({ const Value t190935[] = {Value(function(w14243, "", 1, {self}, 2))}; invoke(t190934, NM(500), SITE(126907), t190935, uint32_t(1)); }); });
Value t_85154 = (less(i_85153, Value(0.0), 0) ? null : element(get(self, NM(1677), SITE(126908)), i_85153));
if (((!truthy(t_85154) || ({ Value t190936 = get(t_85154, NM(4), SITE(126909)); !equal(t190936, get(A3_85150, NM(4), SITE(126910))); })) || ({ Value t190937 = get(t_85154, NM(182), SITE(126911)); !equal(t190937, get(A3_85150, NM(182), SITE(126912))); }))) {
{
if (truthy(t_85154)) {
{
(void)({ const Value t190938 = gl_85146; ({ const Value t190939[] = {t_85154}; invoke(t190938, NM(928), SITE(126913), t190939, uint32_t(1)); }); });
(void)({ const Value t190940 = get(self, NM(1677), SITE(126914)); ({ const Value t190941[] = {i_85153, Value(1.0)}; invoke(t190940, NM(318), SITE(126915), t190941, uint32_t(2)); }); });
}
}
(void)({ const Value t190942 = get(self, NM(1677), SITE(126916)); ({ const Value t190943[] = {(t_85154 = ({ const Value t190944 = gl_85146; ({ const Value t190945[] = {get(A3_85150, NM(4), SITE(126917)), get(A3_85150, NM(182), SITE(126918))}; invoke(t190944, NM(1498), SITE(126919), t190945, uint32_t(2)); }); }))}; invoke(t190942, NM(2), SITE(126920), t190943, uint32_t(1)); }); });
}
}
(void)({ const Value t190946 = t_85154; set(q2_85149, NM(122), t190946, SITE(126921)); t190946; });
}
}
Value n3_85152 = (truthy(({ const Value t190947 = all6_85148; truthy(t190947) ? t190947 : Value(!truthy(element(get(self, NM(135), SITE(126923)), 0.0))); })) ? get(A3_85150, NM(182), SITE(126922)) : Value(128.0));
(void)({ const Value t190948 = g_85151; ({ const Value t190949[] = {get(g_85151, NM(3217), SITE(126924)), get(get(q2_85149, NM(122), SITE(126925)), NM(181), SITE(126926))}; invoke(t190948, NM(3218), SITE(126927), t190949, uint32_t(2)); }); });
(void)({ const Value t190950 = g_85151; ({ const Value t190951[] = {Value(0.0), Value(0.0), get(A3_85150, NM(4), SITE(126928)), get(A3_85150, NM(182), SITE(126929))}; invoke(t190950, NM(3219), SITE(126930), t190951, uint32_t(4)); }); });
(void)({ const Value t190952 = g_85151; ({ const Value t190953[] = {get(g_85151, NM(3220), SITE(126931))}; invoke(t190952, NM(1674), SITE(126932), t190953, uint32_t(1)); }); });
(void)({ const Value t190954 = g_85151; ({ const Value t190955[] = {Value(0.0), get(self, NM(1380), SITE(126933)), get(A3_85150, NM(4), SITE(126934)), n3_85152}; invoke(t190954, NM(3221), SITE(126935), t190955, uint32_t(4)); }); });
(void)({ const Value t190956 = g_85151; ({ const Value t190957[] = {get(g_85151, NM(1673), SITE(126936))}; invoke(t190956, NM(3222), SITE(126937), t190957, uint32_t(1)); }); });
(void)({ const Value t190958 = g_85151; ({ const Value t190959[] = {get(g_85151, NM(3223), SITE(126938))}; invoke(t190958, NM(3222), SITE(126939), t190959, uint32_t(1)); }); });
(void)({ const Value t190960 = gl_85146; ({ const Value t190961[] = {A3_85150, Value(0.0)}; invoke(t190960, NM(919), SITE(126940), t190961, uint32_t(2)); }); });
(void)({ const Value t190962 = gl_85146; ({ const Value t190963[] = {TX(2382), made(SHAPE(2044), {Value(0.0)})}; invoke(t190962, NM(599), SITE(126941), t190963, uint32_t(2)); }); });
(void)({ const Value t190964 = g_85151; ({ const Value t190965[] = {get(get(gl_85146, NM(1626), SITE(126942)), NM(167), SITE(126943))}; invoke(t190964, NM(3224), SITE(126944), t190965, uint32_t(1)); }); });
(void)({ const Value t190966 = g_85151; ({ const Value t190967[] = {get(g_85151, NM(3225), SITE(126945)), Value(0.0), Value(4.0)}; invoke(t190966, NM(3226), SITE(126946), t190967, uint32_t(3)); }); });
(void)({ const Value t190968 = g_85151; ({ const Value t190969[] = {get(g_85151, NM(3220), SITE(126947))}; invoke(t190968, NM(3222), SITE(126948), t190969, uint32_t(1)); }); });
(void)({ const Value t190970 = g_85151; ({ const Value t190971[] = {get(g_85151, NM(3217), SITE(126949)), null}; invoke(t190970, NM(3218), SITE(126950), t190971, uint32_t(2)); }); });
(void)({ const Value t190972 = g_85151; ({ const Value t190973[] = {null}; invoke(t190972, NM(3224), SITE(126951), t190973, uint32_t(1)); }); });
(void)({ const Value t190974 = self; const Value t190976 = get(t190974, NM(1380), SITE(126952)); const Value t190977 = add(t190976, n3_85152); set(t190974, NM(1380), t190977, SITE(126953)); t190977; });
if (({ Value t190978 = get(self, NM(1380), SITE(126954)); less(t190978, get(A3_85150, NM(182), SITE(126955)), 3); })) {
{
(void)({ const Value t190979 = null; set(self, NM(1631), t190979, SITE(126956)); t190979; });
(void)({ const Value t190980 = self; ({ const Value t190981[] = {q2_85149}; invoke(t190980, NM(1034), SITE(126957), t190981, uint32_t(1)); }); });
}
}
return undefined;
}
// lb 112606
Value w14274(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85292 = c[0]; Value t191418 = c[1]; if (t191418.undef()) t191418 = Value(0.5); Value w_85293 = t191418; Value t191419 = c[2]; if (t191419.undef()) t191419 = TX(2505); Value col_85294 = t191419; Value t191420 = c[3]; if (t191420.undef()) t191420 = Value(0.8); Value a2_85295 = t191420; 
(void)({ const Value t191421 = self; ({ const Value t191422[] = {element(({ const Value t191423[] = {d_85292}; call(G.path3_3606, undefined, t191423, uint32_t(1)); }), 1.0), w_85293, col_85294, a2_85295}; invoke(t191421, NM(48), SITE(127366), t191422, uint32_t(4)); }); });
return undefined;
}
// one6 114670
Value w14379(const Call& c) { (void)c;     Value P14_85632 = c[0]; Value d_85633 = c[1]; Value y02_85634 = c[2]; Value y12_85635 = c[3]; Value t192306 = c[4]; if (t192306.undef()) t192306 = Value(1.4); Value f3_85636 = t192306; 
return f4553(P14_85632, d_85633, y02_85634, y12_85635, f3_85636);
}
// first 117378
Value w14583(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86119 = c[0]; 
for (Walk t195179(listed({Value(0.0)})); t195179.next();) { Value x_86120 = t195179.now();
{
Value d_86121 = ({ const Value t195180[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan2_3630, undefined, t195180, uint32_t(5)); });
(void)({ const Value t195181 = P14_86119; ({ const Value t195182[] = {d_86121, TX(1355)}; invoke(t195181, NM(181), SITE(128523), t195182, uint32_t(2)); }); });
(void)({ const Value t195183 = P14_86119; ({ const Value t195184[] = {d_86121, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t195183, NM(236), SITE(128524), t195184, uint32_t(4)); }); });
(void)({ const Value t195185 = P14_86119; ({ const Value t195186[] = {d_86121, Value(0.5), TX(2505), Value(0.6)}; invoke(t195185, NM(183), SITE(128525), t195186, uint32_t(4)); }); });
}
}
return undefined;
}
// back 117394
Value w14586(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86124 = c[0]; 
(void)({ const Value t195195[] = {P14_86124, ({ const Value t195196[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0), Value(0.0), Value(1.0)}; call(G.pan2_3630, undefined, t195196, uint32_t(7)); }), Value(236.0), Value(292.0), Value(2.4)}; call(G.one6_3671, undefined, t195195, uint32_t(5)); });
(void)({ const Value t195197[] = {P14_86124, ({ const Value t195198[] = {Value(236.0), Value(74.0), Value(292.0), Value(72.0), Value(9.0)}; call(G.pan2_3630, undefined, t195198, uint32_t(5)); }), Value(function(w14587, "", 0, {P14_86124}, 2))}; call(G.inside9_3635, undefined, t195197, uint32_t(3)); });
(void)({ const Value t195199[] = {P14_86124, Value((-86.0)), Value(86.0), Value(92.0), Value(150.0), Value(9.0)}; call(G.vents2_3691, undefined, t195199, uint32_t(6)); });
(void)({ const Value t195200 = P14_86124; ({ const Value t195201[] = {({ const Value t195202[] = {Value((-98.0)), Value(84.0), Value(98.0), Value(222.0), Value(5.0)}; call(G.bx_3628, undefined, t195202, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.7)}; invoke(t195200, NM(183), SITE(128530), t195201, uint32_t(4)); }); });
(void)({ const Value t195203[] = {P14_86124, listed({listed({Value(106.0), Value(98.0)}), listed({Value(121.0), Value(98.0)}), listed({Value(121.0), Value(158.0)}), listed({Value(106.0), Value(158.0)})}), TX(9044), Value(true), Value(3.0)}; call(G.lam_6673, undefined, t195203, uint32_t(5)); });
(void)({ const Value t195204[] = {P14_86124, Value(36.0), Value(66.0), TX(1446), Value(126.0), Value(121.0)}; call(G.bump2_6676, undefined, t195204, uint32_t(6)); });
(void)({ const Value t195205 = P14_86124; ({ const Value t195206[] = {Value(0.0), Value(74.0), Value(30.5), Value(14.0)}; invoke(t195205, NM(573), SITE(128531), t195206, uint32_t(4)); }); });
(void)({ const Value t195207 = P14_86124; ({ const Value t195208[] = {TX(1421), ({ const Value t195209[] = {Value((-14.0)), Value(342.0), Value(14.0), Value(345.0), Value(1.0)}; call(G.bx_3628, undefined, t195209, uint32_t(5)); })}; invoke(t195207, NM(257), SITE(128532), t195208, uint32_t(2)); }); });
for (Walk t195210(listed({Value((-12.0)), Value(0.0), Value(12.0)})); t195210.next();) { Value x_86125 = t195210.now();
(void)({ const Value t195211 = P14_86124; ({ const Value t195212[] = {({ const Value t195213[] = {Value((num(x_86125) - 4.0)), Value(349.0), add(x_86125, Value(4.0)), Value(352.4), Value(1.0)}; call(G.bx_3628, undefined, t195213, uint32_t(5)); }), TX(45)}; invoke(t195211, NM(181), SITE(128533), t195212, uint32_t(2)); }); });
}
(void)({ const Value t195214[] = {P14_86124, Value(108.0), Value(340.0)}; call(G.tops_3707, undefined, t195214, uint32_t(3)); });
(void)({ const Value t195215[] = {P14_86124, Value(60.0), Value(88.0), Value(226.0), Value(356.0), Value(7.0), TX(2549)}; call(G.rungs_3672, undefined, t195215, uint32_t(7)); });
(void)({ const Value t195216[] = {P14_86124, Value((-84.0)), Value(33.0), Value(5.0)}; call(G.pipe2_3643, undefined, t195216, uint32_t(4)); });
(void)({ const Value t195217 = P14_86124; ({ const Value t195218[] = {({ const Value t195219[] = {Value(100.0), Value(44.0), Value(118.0), Value(47.0), Value(1.0)}; call(G.bx_3628, undefined, t195219, uint32_t(5)); }), TX(8816)}; invoke(t195217, NM(96), SITE(128534), t195218, uint32_t(2)); }); });
(void)({ const Value t195220 = P14_86124; ({ const Value t195221[] = {({ const Value t195222[] = {Value((-14.0)), Value(316.0), Value(14.0), Value(324.0), Value(2.0)}; call(G.bx_3628, undefined, t195222, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t195220, NM(181), SITE(128535), t195221, uint32_t(3)); }); });
return undefined;
}
// function 118306
Value w14644(const Call& c) { (void)c;   const Value P14_86300 = c.fn->held_()[0];   
return f4554(P14_86300, Value(0.0), Value(122.0), Value(0.66), 0.5);
}
// lid 118539
Value w14662(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86353 = c[0]; 
(void)f4618(P14_86353);
(void)({ const Value t196633 = P14_86353; ({ const Value t196634[] = {({ const Value t196635[] = {Value((-132.0)), Value(126.0), Value(132.0), Value(148.0)}; call(G.bx_3628, undefined, t196635, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196633, NM(181), SITE(129011), t196634, uint32_t(3)); }); });
return undefined;
}
// function 118610
Value w14671(const Call& c) { (void)c;   const Value P14_86363 = c.fn->held_()[0];   
return f4603(P14_86363, 48.0, 60.0, 82.0);
}
// nose 118722
Value w14680(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86388 = c[0]; 
(void)({ const Value t196846[] = {P14_86388, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3750, undefined, t196846, uint32_t(5)); });
(void)({ const Value t196847[] = {P14_86388, ({ const Value t196848[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3628, undefined, t196848, uint32_t(4)); }), Value(function(w14681, "", 0, {P14_86388}, 2))}; call(G.inside9_3635, undefined, t196847, uint32_t(3)); });
(void)({ const Value t196849[] = {P14_86388, TX(180), ({ const Value t196850[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx_3628, undefined, t196850, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196849, uint32_t(3)); });
(void)({ const Value t196851[] = {P14_86388, TX(1857), ({ const Value t196852[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx_3628, undefined, t196852, uint32_t(5)); })}; call(G.strip2_3745, undefined, t196851, uint32_t(3)); });
return undefined;
}
// front 120200
Value w14752(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86735 = c[0]; 
Value B12_86736 = ({ const Value t199695[] = {G.S1_3769, TX(9726)}; call(G.hull4_3759, undefined, t199695, uint32_t(2)); }); Value Q2_86737 = ({ const Value t199696[] = {Value(68.0), Value(40.6), Value(36.0), Value(81.2), Value(7.0)}; call(G.box5_3761, undefined, t199696, uint32_t(5)); });
(void)({ const Value t199697 = P14_86735; ({ const Value t199698[] = {Q2_86737, TX(2551)}; invoke(t199697, NM(96), SITE(130039), t199698, uint32_t(2)); }); });
(void)({ const Value t199699 = P14_86735; ({ const Value t199700[] = {Q2_86737, Value(0.0), Value(81.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(0.5), TX(1424), Value(0.15)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t199699, NM(1806), SITE(130040), t199700, uint32_t(4)); }); });
(void)({ const Value t199701 = P14_86735; ({ const Value t199702[] = {({ const Value t199703[] = {TX(9745)}; call(G.m_3758, undefined, t199703, uint32_t(1)); }), TX(1424)}; invoke(t199701, NM(181), SITE(130041), t199702, uint32_t(2)); }); });
(void)({ const Value t199704 = P14_86735; ({ const Value t199705[] = {B12_86736}; invoke(t199704, NM(181), SITE(130042), t199705, uint32_t(1)); }); });
(void)({ const Value t199706[] = {P14_86735, B12_86736, Value(124.0), Value(140.0), Value(38.0), Value(76.0)}; call(G.round10_3762, undefined, t199706, uint32_t(6)); });
Value G16_86738 = ({ const Value t199707[] = {TX(9746)}; call(G.m_3758, undefined, t199707, uint32_t(1)); });
(void)({ const Value t199708 = P14_86735; ({ const Value t199709[] = {G16_86738, TX(1424)}; invoke(t199708, NM(181), SITE(130043), t199709, uint32_t(2)); }); });
(void)({ const Value t199710 = P14_86735; ({ const Value t199711[] = {({ const Value t199712[] = {TX(9747)}; call(G.m_3758, undefined, t199712, uint32_t(1)); }), Value(107.0), Value(133.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t199710, NM(236), SITE(130044), t199711, uint32_t(4)); }); });
(void)({ const Value t199713 = P14_86735; ({ const Value t199714[] = {G16_86738, Value(0.4), TX(2505), Value(0.6)}; invoke(t199713, NM(183), SITE(130045), t199714, uint32_t(4)); }); });
(void)({ const Value t199715 = P14_86735; ({ const Value t199716[] = {({ const Value t199717[] = {TX(9748)}; call(G.s_3757, undefined, t199717, uint32_t(1)); }), Value(96.0), Value(110.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t199715, NM(1806), SITE(130046), t199716, uint32_t(4)); }); });
Value F6_86739 = ({ const Value t199718[] = {TX(9749)}; call(G.m_3758, undefined, t199718, uint32_t(1)); });
(void)({ const Value t199719 = P14_86735; ({ const Value t199720[] = {F6_86739, listed({Value(22.0), Value(24.0), Value(27.0)})}; invoke(t199719, NM(181), SITE(130047), t199720, uint32_t(2)); }); });
(void)({ const Value t199721 = P14_86735; ({ const Value t199722[] = {F6_86739, Value(0.5), TX(2505), Value(0.8)}; invoke(t199721, NM(183), SITE(130048), t199722, uint32_t(4)); }); });
(void)({ const Value t199723 = P14_86735; ({ const Value t199724[] = {({ const Value t199725[] = {TX(9750)}; call(G.s_3757, undefined, t199725, uint32_t(1)); }), Value(0.9), TX(1355), Value(0.35)}; invoke(t199723, NM(1805), SITE(130049), t199724, uint32_t(4)); }); });
(void)({ const Value t199726 = P14_86735; ({ const Value t199727[] = {({ const Value t199728[] = {TX(9751)}; call(G.m_3758, undefined, t199728, uint32_t(1)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t199726, NM(181), SITE(130050), t199727, uint32_t(2)); }); });
(void)({ const Value t199729 = P14_86735; ({ const Value t199730[] = {({ const Value t199731[] = {TX(9751)}; call(G.m_3758, undefined, t199731, uint32_t(1)); }), Value(24.0), Value(58.0), listed({listed({Value(0.0), TX(1424), Value(0.75)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t199729, NM(236), SITE(130051), t199730, uint32_t(4)); }); });
(void)({ const Value t199732 = P14_86735; ({ const Value t199733[] = {({ const Value t199734[] = {TX(9752)}; call(G.s_3757, undefined, t199734, uint32_t(1)); }), listed({Value(104.0), Value(110.0), Value(115.0)})}; invoke(t199732, NM(96), SITE(130052), t199733, uint32_t(2)); }); });
(void)({ const Value t199735 = P14_86735; ({ const Value t199736[] = {({ const Value t199737[] = {TX(9753)}; call(G.s_3757, undefined, t199737, uint32_t(1)); }), TX(1423)}; invoke(t199735, NM(96), SITE(130053), t199736, uint32_t(2)); }); });
(void)({ const Value t199738 = P14_86735; ({ const Value t199739[] = {({ const Value t199740[] = {TX(9753)}; call(G.s_3757, undefined, t199740, uint32_t(1)); }), Value(65.0), Value(82.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.1)}), listed({Value(0.8), TX(1575), Value(0.35)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t199738, NM(1806), SITE(130054), t199739, uint32_t(4)); }); });
(void)({ const Value t199741 = P14_86735; ({ const Value t199742[] = {({ const Value t199743[] = {TX(9753)}; call(G.s_3757, undefined, t199743, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.6)}; invoke(t199741, NM(1805), SITE(130055), t199742, uint32_t(4)); }); });
(void)({ const Value t199744 = P14_86735; ({ const Value t199745[] = {TX(9754), Value(0.8), TX(45), Value(0.9)}; invoke(t199744, NM(1805), SITE(130056), t199745, uint32_t(4)); }); });
(void)({ const Value t199746 = P14_86735; ({ const Value t199747[] = {TX(9755), Value(0.8), TX(45), Value(0.9)}; invoke(t199746, NM(1805), SITE(130057), t199747, uint32_t(4)); }); });
Value H6_86740 = ({ const Value t199748[] = {TX(9756)}; call(G.s_3757, undefined, t199748, uint32_t(1)); });
(void)({ const Value t199749 = P14_86735; ({ const Value t199750[] = {H6_86740, Value(7.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(1.0)}; invoke(t199749, NM(1805), SITE(130058), t199750, uint32_t(4)); }); });
(void)({ const Value t199751 = P14_86735; ({ const Value t199752[] = {H6_86740, Value(6.0), TX(2531), Value(1.0)}; invoke(t199751, NM(1805), SITE(130059), t199752, uint32_t(4)); }); });
(void)({ const Value t199753 = P14_86735; ({ const Value t199754[] = {({ const Value t199755[] = {TX(9757)}; call(G.s_3757, undefined, t199755, uint32_t(1)); }), Value(1.6), TX(1575), Value(0.6)}; invoke(t199753, NM(1805), SITE(130060), t199754, uint32_t(4)); }); });
(void)({ const Value t199756 = P14_86735; ({ const Value t199757[] = {({ const Value t199758[] = {TX(9758)}; call(G.s_3757, undefined, t199758, uint32_t(1)); }), Value(1.4), TX(1424), Value(0.4)}; invoke(t199756, NM(1805), SITE(130061), t199757, uint32_t(4)); }); });
(void)({ const Value t199759 = P14_86735; ({ const Value t199760[] = {({ const Value t199761[] = {Value(60.6), Value(19.2), Value(2.2), Value(3.0)}; call(G.ring3_3760, undefined, t199761, uint32_t(4)); }), TX(1424)}; invoke(t199759, NM(96), SITE(130062), t199760, uint32_t(2)); }); });
(void)({ const Value t199762 = P14_86735; ({ const Value t199763[] = {({ const Value t199764[] = {TX(9759)}; call(G.m_3758, undefined, t199764, uint32_t(1)); }), TX(2531)}; invoke(t199762, NM(181), SITE(130063), t199763, uint32_t(2)); }); });
(void)({ const Value t199765 = P14_86735; ({ const Value t199766[] = {({ const Value t199767[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_3761, undefined, t199767, uint32_t(5)); }), listed({Value(166.0), Value(172.0), Value(177.0)})}; invoke(t199765, NM(181), SITE(130064), t199766, uint32_t(2)); }); });
(void)({ const Value t199768 = P14_86735; ({ const Value t199769[] = {({ const Value t199770[] = {Value(0.0), Value(92.6), Value(29.0), Value(17.0), Value(1.6)}; call(G.box5_3761, undefined, t199770, uint32_t(5)); }), Value(84.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t199768, NM(236), SITE(130065), t199769, uint32_t(4)); }); });
for (Walk t199771(listed({Value(86.6), Value(90.0), Value(93.4), Value(96.8)})); t199771.next();) { Value y_86746 = t199771.now();
(void)({ const Value t199772 = P14_86735; ({ const Value t199773[] = {glue({TX(8974), y_86746, TX(9760)}), Value(0.5), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.9)}; invoke(t199772, NM(1805), SITE(130066), t199773, uint32_t(4)); }); });
}
Value Z6_86741 = ({ const Value t199774[] = {TX(9761)}; call(G.m_3758, undefined, t199774, uint32_t(1)); });
(void)({ const Value t199775 = P14_86735; ({ const Value t199776[] = {Z6_86741}; invoke(t199775, NM(181), SITE(130067), t199776, uint32_t(1)); }); });
(void)({ const Value t199777 = P14_86735; ({ const Value t199778[] = {Z6_86741, Value(101.0), Value(122.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t199777, NM(236), SITE(130068), t199778, uint32_t(4)); }); });
(void)({ const Value t199779 = P14_86735; ({ const Value t199780[] = {Z6_86741, Value(0.4), TX(2505), Value(0.7)}; invoke(t199779, NM(183), SITE(130069), t199780, uint32_t(4)); }); });
Value Y_86742 = ({ const Value t199781[] = {TX(9762)}; call(G.m_3758, undefined, t199781, uint32_t(1)); });
(void)({ const Value t199782 = P14_86735; ({ const Value t199783[] = {Y_86742, TX(1424)}; invoke(t199782, NM(181), SITE(130070), t199783, uint32_t(2)); }); });
(void)({ const Value t199784 = P14_86735; ({ const Value t199785[] = {Y_86742, Value(103.0), Value(119.0), listed({listed({Value(0.0), listed({Value(46.0), Value(50.0), Value(54.0)}), Value(0.8)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t199784, NM(236), SITE(130071), t199785, uint32_t(4)); }); });
(void)({ const Value t199786 = P14_86735; ({ const Value t199787[] = {Y_86742, Value(0.5), TX(2549), Value(0.55)}; invoke(t199786, NM(183), SITE(130072), t199787, uint32_t(4)); }); });
for (Walk t199788(listed({Value((-6.4)), Value(6.4)})); t199788.next();) { Value x_86747 = t199788.now();
(void)({ const Value t199789 = P14_86735; ({ const Value t199790[] = {glue({TX(1643), x_86747, TX(9763)}), Value(0.7), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.8)}; invoke(t199789, NM(183), SITE(130073), t199790, uint32_t(4)); }); });
}
(void)({ const Value t199791 = P14_86735; ({ const Value t199792[] = {({ const Value t199793[] = {TX(9764)}; call(G.s_3757, undefined, t199793, uint32_t(1)); }), Value(2.2), TX(2531), Value(1.0)}; invoke(t199791, NM(1805), SITE(130074), t199792, uint32_t(4)); }); });
(void)({ const Value t199794 = P14_86735; ({ const Value t199795[] = {({ const Value t199796[] = {TX(9765)}; call(G.s_3757, undefined, t199796, uint32_t(1)); }), Value(0.5), TX(1575), Value(0.4)}; invoke(t199794, NM(1805), SITE(130075), t199795, uint32_t(4)); }); });
(void)({ const Value t199797 = P14_86735; ({ const Value t199798[] = {TX(9766), Value(1.4), TX(2531), Value(1.0)}; invoke(t199797, NM(1805), SITE(130076), t199798, uint32_t(4)); }); });
Value N8_86743 = ({ const Value t199799[] = {Value(0.0), Value(55.0), Value(34.0), Value(20.0), Value(7.0)}; call(G.box5_3761, undefined, t199799, uint32_t(5)); });
(void)({ const Value t199800 = P14_86735; ({ const Value t199801[] = {N8_86743, TX(2549)}; invoke(t199800, NM(181), SITE(130077), t199801, uint32_t(2)); }); });
(void)({ const Value t199802 = P14_86735; ({ const Value t199803[] = {N8_86743, Value(45.0), Value(65.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(0.45), TX(1424), Value(0.05)}), listed({Value(0.75), TX(1575), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t199802, NM(236), SITE(130078), t199803, uint32_t(4)); }); });
(void)({ const Value t199804 = P14_86735; ({ const Value t199805[] = {N8_86743, Value(0.4), TX(1424), Value(0.6)}; invoke(t199804, NM(183), SITE(130079), t199805, uint32_t(4)); }); });
for (Walk t199806(listed({Value(10.0)})); t199806.next();) { Value x_86748 = t199806.now();
(void)({ const Value t199807 = P14_86735; ({ const Value t199808[] = {({ const Value t199809[] = {x_86748, Value(55.0), Value(1.6), Value(20.4), Value(0.3)}; call(G.box5_3761, undefined, t199809, uint32_t(5)); }), TX(1424)}; invoke(t199807, NM(96), SITE(130080), t199808, uint32_t(2)); }); });
}
(void)({ const Value t199810 = P14_86735; ({ const Value t199811[] = {TX(9767), Value(4.6), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(1.0)}; invoke(t199810, NM(183), SITE(130081), t199811, uint32_t(4)); }); });
(void)({ const Value t199812 = P14_86735; ({ const Value t199813[] = {TX(9767), Value(3.6), TX(2531), Value(1.0)}; invoke(t199812, NM(183), SITE(130082), t199813, uint32_t(4)); }); });
(void)({ const Value t199814 = P14_86735; ({ const Value t199815[] = {TX(9768), Value(0.8), TX(1575), Value(0.45)}; invoke(t199814, NM(183), SITE(130083), t199815, uint32_t(4)); }); });
(void)({ const Value t199816 = P14_86735; ({ const Value t199817[] = {TX(9769), Value(0.8), TX(1424), Value(0.35)}; invoke(t199816, NM(183), SITE(130084), t199817, uint32_t(4)); }); });
(void)({ const Value t199818 = P14_86735; ({ const Value t199819[] = {TX(9770), Value(1.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(1.0)}; invoke(t199818, NM(183), SITE(130085), t199819, uint32_t(4)); }); });
(void)({ const Value t199820 = P14_86735; ({ const Value t199821[] = {({ const Value t199822[] = {Value(57.6), Value(29.0), Value(4.0), Value(13.0), Value(1.0)}; call(G.box5_3761, undefined, t199822, uint32_t(5)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t199820, NM(96), SITE(130086), t199821, uint32_t(2)); }); });
Value J4_86744 = ({ const Value t199823[] = {Value(66.0), Value(29.0), Value(9.6), Value(58.0), Value(4.4)}; call(G.box5_3761, undefined, t199823, uint32_t(5)); });
(void)({ const Value t199824 = P14_86735; ({ const Value t199825[] = {({ const Value t199826[] = {Value(61.0), Value(29.0), Value(2.0), Value(30.0), Value(0.8)}; call(G.box5_3761, undefined, t199826, uint32_t(5)); }), TX(2549)}; invoke(t199824, NM(96), SITE(130087), t199825, uint32_t(2)); }); });
(void)({ const Value t199827 = P14_86735; ({ const Value t199828[] = {J4_86744, TX(2551)}; invoke(t199827, NM(96), SITE(130088), t199828, uint32_t(2)); }); });
(void)({ const Value t199829 = P14_86735; ({ const Value t199830[] = {J4_86744, Value(0.0), Value(58.0), listed({listed({Value(0.0), TX(1424), Value(0.7)}), listed({Value(0.6), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.4)})})}; invoke(t199829, NM(1806), SITE(130089), t199830, uint32_t(4)); }); });
for (Walk t199831(listed({Value(63.8), Value(66.0), Value(68.2)})); t199831.next();) { Value x_86749 = t199831.now();
(void)({ const Value t199832 = P14_86735; ({ const Value t199833[] = {glue({TX(1643), x_86749, TX(9771)}), Value(0.4), TX(1424), Value(0.8)}; invoke(t199832, NM(1805), SITE(130090), t199833, uint32_t(4)); }); });
}
(void)({ const Value t199834 = P14_86735; ({ const Value t199835[] = {J4_86744, Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.55)}; invoke(t199834, NM(1805), SITE(130091), t199835, uint32_t(4)); }); });
Value K_86745 = ({ const Value t199836[] = {TX(9772)}; call(G.m_3758, undefined, t199836, uint32_t(1)); });
(void)({ const Value t199837 = P14_86735; ({ const Value t199838[] = {K_86745}; invoke(t199837, NM(181), SITE(130092), t199838, uint32_t(1)); }); });
(void)({ const Value t199839 = P14_86735; ({ const Value t199840[] = {K_86745, Value(54.0), Value(99.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.4), TX(1416), Value(0.12)}), listed({Value(0.7), TX(1355), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t199839, NM(236), SITE(130093), t199840, uint32_t(4)); }); });
(void)({ const Value t199841 = P14_86735; ({ const Value t199842[] = {K_86745, Value((-27.4)), Value(27.4), listed({listed({Value(0.0), TX(1766), Value(0.6)}), listed({Value(0.2), TX(1766), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.2)}), listed({Value(0.8), TX(1766), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t199841, NM(1804), SITE(130094), t199842, uint32_t(4)); }); });
(void)({ const Value t199843 = P14_86735; ({ const Value t199844[] = {K_86745, Value(0.5), TX(2505), Value(0.8)}; invoke(t199843, NM(183), SITE(130095), t199844, uint32_t(4)); }); });
return undefined;
}
// pane6 123530
Value w14900(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87584 = c[0]; Value frame5_87585 = c[1]; Value glass3_87586 = c[2]; Value y02_87587 = c[3]; Value y12_87588 = c[4]; Value t206374 = c[5]; if (t206374.undef()) t206374 = Value(array()); Value heads2_87589 = t206374; 
(void)({ const Value t206375 = P14_87584; ({ const Value t206376[] = {frame5_87585, TX(1424)}; invoke(t206375, NM(181), SITE(132294), t206376, uint32_t(2)); }); });
(void)({ const Value t206377 = P14_87584; ({ const Value t206378[] = {glass3_87586, y02_87587, y12_87588, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t206377, NM(236), SITE(132295), t206378, uint32_t(4)); }); });
for (Walk t206379(heads2_87589); t206379.next();) { const Value t206380 = listOf(t206379.now()); Value x_87590 = element(t206380, 0.0); Value y_87591 = element(t206380, 1.0); Value w_87592 = element(t206380, 2.0); Value h4_87593 = element(t206380, 3.0);
(void)({ const Value t206381 = P14_87584; ({ const Value t206382[] = {({ const Value t206383[] = {x_87590, y_87591, w_87592, h4_87593, Value((Jmin(num(w_87592), num(h4_87593)) * 0.3))}; call(G.box7_3836, undefined, t206383, uint32_t(5)); }), TX(1424), Value(0.34)}; invoke(t206381, NM(96), SITE(132296), t206382, uint32_t(3)); }); });
}
return undefined;
}
// f3 124263
Value f14927(double d_87741, Value x_87739) { 
return glue({TX(1643), Value((num(add(x_87739, Value(0.2))) - d_87741)), TX(1), Value((66.6 - d_87741)), TX(2502), add(add(x_87739, Value(6.2)), Value(d_87741)), TX(1), Value((66.6 - d_87741)), TX(2526), add(add(x_87739, Value(6.8)), Value(d_87741)), TX(1), Value((66.6 - d_87741)), TX(197), add(add(x_87739, Value(7.0)), Value(d_87741)), TX(1), Value((67.0 - d_87741)), TX(197), add(add(x_87739, Value(7.0)), Value(d_87741)), TX(1), Value(67.6), TX(2526), add(add(x_87739, Value(6.8)), Value(d_87741)), TX(11230), add(add(x_87739, Value(7.6)), Value(d_87741)), TX(11231), add(add(x_87739, Value(8.6)), Value(d_87741)), TX(1), Value(78.6), TX(2526), add(add(x_87739, Value(8.8)), Value(d_87741)), TX(1), Value((79.4 + d_87741)), TX(197), add(add(x_87739, Value(8.4)), Value(d_87741)), TX(1), Value((79.8 + d_87741)), TX(197), add(add(x_87739, Value(7.6)), Value(d_87741)), TX(1), Value((79.8 + d_87741)), TX(2502), Value((num(add(x_87739, Value(2.6))) - d_87741)), TX(1), Value((79.8 + d_87741)), TX(2526), Value((num(add(x_87739, Value(1.8))) - d_87741)), TX(1), Value((79.8 + d_87741)), TX(197), Value((num(add(x_87739, Value(1.4))) - d_87741)), TX(1), Value((79.4 + d_87741)), TX(197), Value((num(add(x_87739, Value(1.2))) - d_87741)), TX(11232), Value((num(add(x_87739, Value(0.2))) - d_87741)), TX(11231), Value(((num(x_87739) - 0.6) - d_87741)), TX(11230), Value(((num(x_87739) - 0.6) - d_87741)), TX(11233), Value(((num(x_87739) - 0.6) - d_87741)), TX(1), Value((67.0 - d_87741)), TX(197), Value(((num(x_87739) - 0.4) - d_87741)), TX(1), Value((66.6 - d_87741)), TX(197), Value((num(add(x_87739, Value(0.2))) - d_87741)), TX(1), Value((66.6 - d_87741)), TX(2503)});
}
// rear 124557
Value w14940(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87798 = c[0]; 
Value D9_87799 = ({ const Value t208045[] = {G.B22_3855}; call(G.sym_3833, undefined, t208045, uint32_t(1)); }); Value R3_87800 = ({ const Value t208046[] = {TX(11329)}; call(G.sym_3833, undefined, t208046, uint32_t(1)); });
(void)({ const Value t208047 = P14_87798; ({ const Value t208048[] = {Value(70.4), Value(32.5), Value(17.5)}; invoke(t208047, NM(539), SITE(132965), t208048, uint32_t(3)); }); });
(void)({ const Value t208049[] = {P14_87798, Value(124.0), Value(14.0), Value(37.0)}; call(G.under7_3839, undefined, t208049, uint32_t(4)); });
(void)({ const Value t208050 = P14_87798; ({ const Value t208051[] = {TX(11330), TX(2531)}; invoke(t208050, NM(181), SITE(132966), t208051, uint32_t(2)); }); });
(void)({ const Value t208052 = P14_87798; ({ const Value t208053[] = {({ const Value t208054[] = {Value((-66.0)), Value(26.6), Value(2.6), Value(1.6)}; call(G.ell_3835, undefined, t208054, uint32_t(4)); }), TX(1424)}; invoke(t208052, NM(181), SITE(132967), t208053, uint32_t(2)); }); });
(void)({ const Value t208055 = P14_87798; ({ const Value t208056[] = {D9_87799}; invoke(t208055, NM(181), SITE(132968), t208056, uint32_t(1)); }); });
(void)({ const Value t208057[] = {P14_87798, D9_87799, Value(86.0), Value(36.0), Value(182.0)}; call(G.round11_3837, undefined, t208057, uint32_t(5)); });
(void)({ const Value t208058[] = {P14_87798, D9_87799, Value(90.0), Value(112.0), Value(125.0), TX(1355), Value(0.22)}; call(G.band4_3838, undefined, t208058, uint32_t(7)); });
(void)({ const Value t208059 = P14_87798; ({ const Value t208060[] = {R3_87800, TX(2562)}; invoke(t208059, NM(181), SITE(132969), t208060, uint32_t(2)); }); });
(void)({ const Value t208061 = P14_87798; ({ const Value t208062[] = {R3_87800, Value(177.6), Value(195.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208061, NM(236), SITE(132970), t208062, uint32_t(4)); }); });
(void)({ const Value t208063 = P14_87798; ({ const Value t208064[] = {({ const Value t208065[] = {TX(11331)}; call(G.sym_3833, undefined, t208065, uint32_t(1)); })}; invoke(t208063, NM(181), SITE(132971), t208064, uint32_t(1)); }); });
(void)({ const Value t208066 = P14_87798; ({ const Value t208067[] = {({ const Value t208068[] = {TX(11331)}; call(G.sym_3833, undefined, t208068, uint32_t(1)); }), Value(176.4), Value(178.4), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t208066, NM(236), SITE(132972), t208067, uint32_t(4)); }); });
Value m3_87801 = ({ const Value t208069[] = {TX(11332)}; call(G.sym_3833, undefined, t208069, uint32_t(1)); });
(void)({ const Value t208070 = P14_87798; ({ const Value t208071[] = {m3_87801, Value(126.6), Value(134.0), listed({listed({Value(0.0), TX(1416), Value(0.7)}), listed({Value(0.25), TX(1416), Value(0.1)}), listed({Value(0.7), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.0)})})}; invoke(t208070, NM(236), SITE(132973), t208071, uint32_t(4)); }); });
(void)({ const Value t208072 = P14_87798; ({ const Value t208073[] = {TX(11333), Value(0.45), TX(2505), Value(0.55)}; invoke(t208072, NM(183), SITE(132974), t208073, uint32_t(4)); }); });
(void)({ const Value t208074 = P14_87798; ({ const Value t208075[] = {TX(11334), Value(0.55), TX(2505), Value(0.85)}; invoke(t208074, NM(1805), SITE(132975), t208075, uint32_t(4)); }); });
Value W8_87802 = TX(11335);
(void)({ const Value t208076[] = {P14_87798, W8_87802, TX(11336), Value(136.0), Value(172.0), listed({listed({Value(33.0), Value(143.0), Value(38.0), Value(13.0)})})}; call(G.pane6_3840, undefined, t208076, uint32_t(6)); });
(void)({ const Value t208077 = P14_87798; ({ const Value t208078[] = {W8_87802, Value(0.5), TX(2505), Value(0.7)}; invoke(t208077, NM(183), SITE(132976), t208078, uint32_t(4)); }); });
(void)({ const Value t208079 = P14_87798; ({ const Value t208080[] = {({ const Value t208081[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_3836, undefined, t208081, uint32_t(5)); }), TX(1423)}; invoke(t208079, NM(181), SITE(132977), t208080, uint32_t(2)); }); });
(void)({ const Value t208082 = P14_87798; ({ const Value t208083[] = {({ const Value t208084[] = {Value(0.0), Value(100.0), Value(2.6), Value(2.6), Value(1.0)}; call(G.box7_3836, undefined, t208084, uint32_t(5)); }), TX(2532), Value(0.8)}; invoke(t208082, NM(181), SITE(132978), t208083, uint32_t(3)); }); });
(void)({ const Value t208085 = P14_87798; ({ const Value t208086[] = {({ const Value t208087[] = {Value(0.0), Value(101.6), Value(4.0), Value(7.2), Value(1.8)}; call(G.box7_3836, undefined, t208087, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.7)}; invoke(t208085, NM(183), SITE(132979), t208086, uint32_t(4)); }); });
(void)({ const Value t208088 = P14_87798; ({ const Value t208089[] = {TX(11337), Value(0.5), TX(2505), Value(0.8)}; invoke(t208088, NM(1805), SITE(132980), t208089, uint32_t(4)); }); });
Value N8_87803 = ({ const Value t208090[] = {TX(11338)}; call(G.sym_3833, undefined, t208090, uint32_t(1)); });
(void)({ const Value t208091 = P14_87798; ({ const Value t208092[] = {N8_87803, Value(52.0), Value(84.4), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(0.6), TX(1416), Value(0.15)}), listed({Value(0.88), TX(1766), Value(0.55)}), listed({Value(1.0), TX(1766), Value(0.8)})})}; invoke(t208091, NM(236), SITE(132981), t208092, uint32_t(4)); }); });
(void)({ const Value t208093 = P14_87798; ({ const Value t208094[] = {TX(11339), Value(0.4), TX(1416), Value(0.7)}; invoke(t208093, NM(183), SITE(132982), t208094, uint32_t(4)); }); });
(void)({ const Value t208095 = P14_87798; ({ const Value t208096[] = {TX(11340), Value(0.5), TX(1355), Value(0.35)}; invoke(t208095, NM(183), SITE(132983), t208096, uint32_t(4)); }); });
(void)({ const Value t208097 = P14_87798; ({ const Value t208098[] = {({ const Value t208099[] = {Value(0.0), Value(84.0), Value(14.0), Value(1.2), Value(0.3)}; call(G.box7_3836, undefined, t208099, uint32_t(5)); }), TX(2532)}; invoke(t208097, NM(181), SITE(132984), t208098, uint32_t(2)); }); });
(void)({ const Value t208100 = P14_87798; ({ const Value t208101[] = {Value(0.0), Value(74.0), Value(33.0), Value(16.0)}; invoke(t208100, NM(573), SITE(132985), t208101, uint32_t(4)); }); });
Value T4_87804 = TX(11341); Value t_87805 = TX(11342);
(void)({ const Value t208102 = P14_87798; ({ const Value t208103[] = {T4_87804, TX(2549)}; invoke(t208102, NM(96), SITE(132986), t208103, uint32_t(2)); }); });
(void)({ const Value t208104 = P14_87798; ({ const Value t208105[] = {T4_87804, Value(0.35), TX(2505), Value(0.7)}; invoke(t208104, NM(1805), SITE(132987), t208105, uint32_t(4)); }); });
(void)({ const Value t208106 = P14_87798; ({ const Value t208107[] = {TX(46), t_87805, listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t208106, NM(257), SITE(132988), t208107, uint32_t(3)); }); });
(void)({ const Value t208108 = P14_87798; ({ const Value t208109[] = {TX(1857), TX(11343), listed({Value(146.0), Value(48.0), Value(28.0)})}; invoke(t208108, NM(257), SITE(132989), t208109, uint32_t(3)); }); });
{ double x_87808 = 59.0;
for (; (x_87808 < 67.6); (void)(x_87808 = (x_87808 + 1.3))) {
(void)({ const Value t208111 = P14_87798; ({ const Value t208112[] = {glue({TX(1643), Value(x_87808), TX(11344), Value(x_87808), TX(1), Value((77.8 - (Jpow(std::fabs((x_87808 - 62.8)), 2.0) * 0.11)))}), Value(0.25), TX(8816), Value(0.7)}; invoke(t208111, NM(1805), SITE(132990), t208112, uint32_t(4)); }); });
} }
Value V3_87806 = ({ const Value t208113[] = {Value(63.0), Value(84.0), Value(12.4), Value(5.6), Value(1.0)}; call(G.box7_3836, undefined, t208113, uint32_t(5)); });
(void)({ const Value t208114 = P14_87798; ({ const Value t208115[] = {V3_87806, TX(2549)}; invoke(t208114, NM(96), SITE(132991), t208115, uint32_t(2)); }); });
(void)({ const Value t208116 = P14_87798; ({ const Value t208117[] = {V3_87806, Value(0.35), TX(2505), Value(0.7)}; invoke(t208116, NM(1805), SITE(132992), t208117, uint32_t(4)); }); });
(void)({ const Value t208118 = P14_87798; ({ const Value t208119[] = {TX(2524), ({ const Value t208120[] = {Value(63.0), Value(84.0), Value(9.4), Value(3.8), Value(0.7)}; call(G.box7_3836, undefined, t208120, uint32_t(5)); }), listed({Value(196.0), Value(198.0), Value(190.0)})}; invoke(t208118, NM(257), SITE(132993), t208119, uint32_t(3)); }); });
{ double x_87809 = 59.6;
for (; (x_87809 < 67.0); (void)(x_87809 = (x_87809 + 1.2))) {
(void)({ const Value t208122 = P14_87798; ({ const Value t208123[] = {glue({TX(1643), Value(x_87809), TX(11345)}), Value(0.25), TX(2532), Value(0.6)}; invoke(t208122, NM(1805), SITE(132994), t208123, uint32_t(4)); }); });
} }
Value K_87807 = ({ const Value t208124[] = {TX(11346)}; call(G.sym_3833, undefined, t208124, uint32_t(1)); });
(void)({ const Value t208125 = P14_87798; ({ const Value t208126[] = {K_87807, listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t208125, NM(181), SITE(132995), t208126, uint32_t(2)); }); });
(void)({ const Value t208127 = P14_87798; ({ const Value t208128[] = {K_87807, Value(33.0), Value(53.0), listed({listed({Value(0.0), TX(2505), Value(0.6)}), listed({Value(0.25), TX(2505), Value(0.22)}), listed({Value(0.5), TX(1575), Value(0.1)}), listed({Value(0.66), TX(1575), Value(0.5)}), listed({Value(0.8), TX(2505), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t208127, NM(236), SITE(132996), t208128, uint32_t(4)); }); });
(void)({ const Value t208129 = P14_87798; ({ const Value t208130[] = {K_87807, Value(0.4), TX(2505), Value(0.7)}; invoke(t208129, NM(183), SITE(132997), t208130, uint32_t(4)); }); });
return undefined;
}
// front 124750
Value w14946(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87837 = c[0]; 
Value D9_87838 = ({ const Value t208394[] = {G.F11_3858}; call(G.sym_3833, undefined, t208394, uint32_t(1)); }); Value up6_87839 = ({ const Value t208399 = ({ const Value t208395 = get(get(P14_87837, NM(112), SITE(133100)), NM(476), SITE(133101)); truthy(t208395) ? t208395 : Value(equal(get(get(P14_87837, NM(112), SITE(133102)), NM(204), SITE(133103)), TX(8819))); }); truthy(t208399) ? t208399 : Value(less(({ Value t208397; t208397 = ({ const Value t208398 = get(get(P14_87837, NM(112), SITE(133104)), NM(204), SITE(133105)); if (t208398.none()) goto L208396; get(t208398, NM(450), SITE(133106)); }); L208396: t208397; }), Value(0.0), 1)); });
(void)({ const Value t208400 = P14_87837; ({ const Value t208401[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t208400, NM(539), SITE(133107), t208401, uint32_t(3)); }); });
(void)({ const Value t208402 = P14_87837; ({ const Value t208403[] = {D9_87838}; invoke(t208402, NM(181), SITE(133108), t208403, uint32_t(1)); }); });
(void)({ const Value t208404[] = {P14_87837, D9_87838, Value(84.5), Value(18.0), Value(126.8)}; call(G.round11_3837, undefined, t208404, uint32_t(5)); });
Value W8_87840 = TX(11403);
(void)({ const Value t208405[] = {P14_87837, W8_87840, TX(11404), Value(87.0), Value(120.0), listed({listed({Value(33.0), Value(101.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3840, undefined, t208405, uint32_t(6)); });
(void)({ const Value t208406 = P14_87837; ({ const Value t208407[] = {({ const Value t208408[] = {Value(0.0), Value(115.4), Value(19.0), Value(4.4), Value(1.4)}; call(G.box7_3836, undefined, t208408, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t208406, NM(181), SITE(133109), t208407, uint32_t(3)); }); });
(void)({ const Value t208409 = P14_87837; ({ const Value t208410[] = {TX(11405), Value(0.9), TX(1424), Value(1.0)}; invoke(t208409, NM(183), SITE(133110), t208410, uint32_t(4)); }); });
(void)({ const Value t208411 = P14_87837; ({ const Value t208412[] = {TX(11406), Value(0.9), TX(1424), Value(1.0)}; invoke(t208411, NM(183), SITE(133111), t208412, uint32_t(4)); }); });
Value N8_87841 = TX(11407);
(void)({ const Value t208413 = P14_87837; ({ const Value t208414[] = {N8_87841, Value(63.0), Value(88.0), listed({listed({Value(0.0), TX(1355), Value(0.55)}), listed({Value(0.4), TX(1355), Value(0.28)}), listed({Value(1.0), TX(1416), Value(0.2)})})}; invoke(t208413, NM(236), SITE(133112), t208414, uint32_t(4)); }); });
(void)({ const Value t208415 = P14_87837; ({ const Value t208416[] = {TX(11408), Value(0.5), TX(2505), Value(0.8)}; invoke(t208415, NM(1805), SITE(133113), t208416, uint32_t(4)); }); });
(void)({ const Value t208417 = P14_87837; ({ const Value t208418[] = {TX(11409), Value(63.0), Value(90.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t208417, NM(1806), SITE(133114), t208418, uint32_t(4)); }); });
(void)({ const Value t208419 = P14_87837; ({ const Value t208420[] = {TX(11410), Value(75.0), Value(81.0), listed({listed({Value(0.0), TX(1446), Value(0.6)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t208419, NM(236), SITE(133115), t208420, uint32_t(4)); }); });
(void)({ const Value t208421 = P14_87837; ({ const Value t208422[] = {TX(11411), TX(1424)}; invoke(t208421, NM(181), SITE(133116), t208422, uint32_t(2)); }); });
(void)({ const Value t208423 = P14_87837; ({ const Value t208424[] = {TX(11412), Value(0.4), TX(2505), Value(0.6)}; invoke(t208423, NM(183), SITE(133117), t208424, uint32_t(4)); }); });
(void)({ const Value t208425 = P14_87837; ({ const Value t208426[] = {TX(11413), Value(0.55), TX(2505), Value(0.85)}; invoke(t208425, NM(183), SITE(133118), t208426, uint32_t(4)); }); });
(void)({ const Value t208427 = P14_87837; ({ const Value t208428[] = {TX(11414), Value(0.45), TX(2505), Value(0.8)}; invoke(t208427, NM(1805), SITE(133119), t208428, uint32_t(4)); }); });
if (truthy(up6_87839)) {
{
(void)({ const Value t208429 = P14_87837; ({ const Value t208430[] = {TX(11415), TX(1424)}; invoke(t208429, NM(96), SITE(133120), t208430, uint32_t(2)); }); });
(void)({ const Value t208431 = P14_87837; ({ const Value t208432[] = {TX(11416)}; invoke(t208431, NM(96), SITE(133121), t208432, uint32_t(1)); }); });
(void)({ const Value t208433 = P14_87837; ({ const Value t208434[] = {({ const Value t208435[] = {Value(58.0), Value(73.0), Value(20.6), Value(14.6), Value(2.6)}; call(G.box7_3836, undefined, t208435, uint32_t(5)); }), TX(2549)}; invoke(t208433, NM(96), SITE(133122), t208434, uint32_t(2)); }); });
(void)({ const Value t208436 = P14_87837; ({ const Value t208437[] = {TX(180), ({ const Value t208438[] = {Value(58.0), Value(73.0), Value(19.0), Value(13.0), Value(2.0)}; call(G.box7_3836, undefined, t208438, uint32_t(5)); }), listed({Value(206.0), Value(212.0), Value(212.0)})}; invoke(t208436, NM(257), SITE(133123), t208437, uint32_t(3)); }); });
{ double x_87845 = 50.6;
for (; (x_87845 < 67.0); (void)(x_87845 = (x_87845 + 1.9))) {
(void)({ const Value t208440 = P14_87837; ({ const Value t208441[] = {glue({TX(1643), Value(x_87845), TX(11417)}), Value(0.22), TX(2532), Value(0.5)}; invoke(t208440, NM(1805), SITE(133124), t208441, uint32_t(4)); }); });
} }
}
}
Value L3_87842 = TX(11418);
(void)({ const Value t208442 = P14_87837; ({ const Value t208443[] = {L3_87842, TX(1424)}; invoke(t208442, NM(96), SITE(133125), t208443, uint32_t(2)); }); });
(void)({ const Value t208444 = P14_87837; ({ const Value t208445[] = {TX(8818), TX(11419), listed({Value(172.0), Value(178.0), Value(172.0)})}; invoke(t208444, NM(257), SITE(133126), t208445, uint32_t(3)); }); });
for (Walk t208446(listed({Value(52.8), Value(53.9)})); t208446.next();) { Value y_87846 = t208446.now();
(void)({ const Value t208447 = P14_87837; ({ const Value t208448[] = {glue({TX(11420), add(y_87846, Value(0.4)), TX(11421), Value((num(y_87846) - 0.1))}), Value(0.25), TX(2532), Value(0.7)}; invoke(t208447, NM(1805), SITE(133127), t208448, uint32_t(4)); }); });
}
Value S37_87843 = TX(11422);
(void)({ const Value t208449 = P14_87837; ({ const Value t208450[] = {S37_87843, TX(2510)}; invoke(t208449, NM(181), SITE(133128), t208450, uint32_t(2)); }); });
(void)({ const Value t208451 = P14_87837; ({ const Value t208452[] = {S37_87843, Value(41.0), Value(48.6), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t208451, NM(236), SITE(133129), t208452, uint32_t(4)); }); });
(void)({ const Value t208453 = P14_87837; ({ const Value t208454[] = {TX(11423), Value(0.5), TX(1424), Value(0.8)}; invoke(t208453, NM(183), SITE(133130), t208454, uint32_t(4)); }); });
(void)({ const Value t208455 = P14_87837; ({ const Value t208456[] = {TX(11424), Value(0.5), TX(1424), Value(0.8)}; invoke(t208455, NM(183), SITE(133131), t208456, uint32_t(4)); }); });
(void)({ const Value t208457 = P14_87837; ({ const Value t208458[] = {S37_87843, Value(0.4), TX(2505), Value(0.7)}; invoke(t208457, NM(183), SITE(133132), t208458, uint32_t(4)); }); });
(void)({ const Value t208459 = P14_87837; ({ const Value t208460[] = {TX(1857), ({ const Value t208461[] = {Value(56.4), Value(44.9), Value(21.0), Value(6.2), Value(0.6)}; call(G.box7_3836, undefined, t208461, uint32_t(5)); }), listed({Value(214.0), Value(104.0), Value(28.0)})}; invoke(t208459, NM(257), SITE(133133), t208460, uint32_t(3)); }); });
{ double x_87847 = 48.0;
for (; (x_87847 < 66.0); (void)(x_87847 = (x_87847 + 2.0))) {
(void)({ const Value t208463 = P14_87837; ({ const Value t208464[] = {glue({TX(1643), Value(x_87847), TX(11425)}), Value(0.22), TX(2505), Value(0.28)}; invoke(t208463, NM(1805), SITE(133134), t208464, uint32_t(4)); }); });
} }
(void)({ const Value t208465 = P14_87837; ({ const Value t208466[] = {TX(11426), Value(37.0), Value(40.8), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.45)})})}; invoke(t208465, NM(1806), SITE(133135), t208466, uint32_t(4)); }); });
Value M7_87844 = TX(11427);
(void)({ const Value t208467 = P14_87837; ({ const Value t208468[] = {M7_87844, TX(1424)}; invoke(t208467, NM(181), SITE(133136), t208468, uint32_t(2)); }); });
for (Walk t208469(listed({Value((-26.0)), Value((-9.0)), Value(9.0), Value(26.0)})); t208469.next();) { Value x_87848 = t208469.now();
(void)({ const Value t208470 = P14_87837; ({ const Value t208471[] = {glue({TX(1643), x_87848, TX(11428)}), Value(0.8), TX(2510), Value(1.0)}; invoke(t208470, NM(183), SITE(133137), t208471, uint32_t(4)); }); });
}
(void)({ const Value t208472 = P14_87837; ({ const Value t208473[] = {TX(11429), TX(1446)}; invoke(t208472, NM(181), SITE(133138), t208473, uint32_t(2)); }); });
(void)({ const Value t208474 = P14_87837; ({ const Value t208475[] = {TX(11429), TX(1416), Value(0.55)}; invoke(t208474, NM(181), SITE(133139), t208475, uint32_t(3)); }); });
(void)({ const Value t208476 = P14_87837; ({ const Value t208477[] = {M7_87844, Value(0.45), TX(2505), Value(0.7)}; invoke(t208476, NM(183), SITE(133140), t208477, uint32_t(4)); }); });
(void)({ const Value t208478 = P14_87837; ({ const Value t208479[] = {TX(11430), TX(1424)}; invoke(t208478, NM(96), SITE(133141), t208479, uint32_t(2)); }); });
(void)({ const Value t208480 = P14_87837; ({ const Value t208481[] = {({ const Value t208482[] = {TX(11431)}; call(G.sym_3833, undefined, t208482, uint32_t(1)); }), TX(1424)}; invoke(t208480, NM(181), SITE(133142), t208481, uint32_t(2)); }); });
(void)({ const Value t208483 = P14_87837; ({ const Value t208484[] = {({ const Value t208485[] = {Value(0.0), Value(43.6), Value(32.0), Value(16.4), Value(0.6)}; call(G.box7_3836, undefined, t208485, uint32_t(5)); }), TX(1424)}; invoke(t208483, NM(181), SITE(133143), t208484, uint32_t(2)); }); });
(void)({ const Value t208486 = P14_87837; ({ const Value t208487[] = {Value(0.0), Value(43.6), Value(30.5), Value(15.2)}; invoke(t208486, NM(573), SITE(133144), t208487, uint32_t(4)); }); });
return undefined;
}
// vent5 125120
Value w14976(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88010 = c[0]; Value x_88011 = c[1]; Value y_88012 = c[2]; Value w_88013 = c[3]; Value h4_88014 = c[4]; Value t209039 = c[5]; if (t209039.undef()) t209039 = Value(4.0); Value n3_88015 = t209039; Value t209040 = c[6]; if (t209040.undef()) t209040 = Value(0.0); Value up6_88016 = t209040; 
(void)({ const Value t209041 = P14_88010; ({ const Value t209042[] = {({ const Value t209043[] = {x_88011, y_88012, w_88013, h4_88014, Value(0.8)}; call(G.rr_3867, undefined, t209043, uint32_t(5)); }), TX(1424)}; invoke(t209041, NM(181), SITE(133368), t209042, uint32_t(2)); }); });
{ double i_88017 = 1.0;
for (; less(Value(i_88017), n3_88015, 2); (i_88017 = (i_88017 + 1.0))) {
(void)({ const Value t209045 = P14_88010; ({ const Value t209046[] = {glue({TX(1643), add(x_88011, Value(0.9)), TX(1), add(y_88012, Value(({ double t209047 = (num(h4_88014) * i_88017); (t209047 / num(add(n3_88015, Value(1.0)))); }))), TX(2502), Value((num(add(x_88011, w_88013)) - 0.9)), TX(1), add(y_88012, Value(({ double t209048 = (num(h4_88014) * i_88017); (t209048 / num(add(n3_88015, Value(1.0)))); })))}), Value(((num(h4_88014) / num(add(n3_88015, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t209045, NM(183), SITE(133369), t209046, uint32_t(4)); }); });
} }
if (truthy(up6_88016)) {
(void)({ const Value t209049 = P14_88010; ({ const Value t209050[] = {glue({TX(1643), add(x_88011, Value((num(w_88013) / 2.0))), TX(1), add(y_88012, Value(0.5)), TX(2502), add(x_88011, Value((num(w_88013) / 2.0))), TX(1), Value((num(add(y_88012, h4_88014)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t209049, NM(183), SITE(133370), t209050, uint32_t(4)); }); });
}
(void)({ const Value t209051 = P14_88010; ({ const Value t209052[] = {({ const Value t209053[] = {x_88011, y_88012, w_88013, h4_88014, Value(0.8)}; call(G.rr_3867, undefined, t209053, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t209051, NM(183), SITE(133371), t209052, uint32_t(4)); }); });
return undefined;
}
// draw 129208
Value w15130(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89013 = c[0]; 
(void)({ const Value t216300[] = {P14_89013, Value(3.8), Value(25.0)}; call(G.stalks_3796, undefined, t216300, uint32_t(3)); });
Value c2_89014 = listed({Value(44.0), Value(47.0), Value(50.0)});
for (Walk t216301(listed({Value((-1.0)), Value(1.0)})); t216301.next();) { Value k_89016 = t216301.now();
{
(void)({ const Value t216302[] = {P14_89013, listed({listed({Value((num(k_89016) * 6.0)), Value(2.6)}), listed({Value((num(k_89016) * 17.4)), Value(4.2)})}), Value(6.4), Value(4.4), c2_89014}; call(G.spoke2_3794, undefined, t216302, uint32_t(5)); });
(void)({ const Value t216303[] = {P14_89013, listed({listed({Value((num(k_89016) * 6.0)), Value((-5.0))}), listed({Value((num(k_89016) * 14.4)), Value((-11.2))})}), Value(6.0), Value(4.4), c2_89014}; call(G.spoke2_3794, undefined, t216303, uint32_t(5)); });
}
}
(void)({ const Value t216304[] = {P14_89013, Value(18.8), Value(2.9), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3793, undefined, t216304, uint32_t(4)); });
Value h4_89015 = ({ const Value t216305[] = {TX(12964)}; call(G.half2_3782, undefined, t216305, uint32_t(1)); });
(void)({ const Value t216306 = P14_89013; ({ const Value t216307[] = {h4_89015, Value((-9.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(54.0), Value(58.0), Value(61.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t216306, NM(236), SITE(136125), t216307, uint32_t(4)); }); });
(void)({ const Value t216308 = P14_89013; ({ const Value t216309[] = {h4_89015, Value(0.45), TX(1424), Value(0.8)}; invoke(t216308, NM(183), SITE(136126), t216309, uint32_t(4)); }); });
(void)({ const Value t216310 = P14_89013; ({ const Value t216311[] = {({ const Value t216312[] = {TX(12965)}; call(G.arch2_3783, undefined, t216312, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.55)}; invoke(t216310, NM(183), SITE(136127), t216311, uint32_t(4)); }); });
return undefined;
}
// screws 129778
Value w15147(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89144 = c[0]; Value l_89145 = c[1]; Value t217430 = c[2]; if (t217430.undef()) t217430 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_89146 = t217430; 
for (Walk t217431(l_89145); t217431.next();) { const Value t217432 = listOf(t217431.now()); Value x_89147 = element(t217432, 0.0); Value y_89148 = element(t217432, 1.0);
(void)({ const Value t217433 = P14_89144; ({ const Value t217434[] = {({ const Value t217435[] = {x_89147, y_89148, Value(0.45)}; call(G.ov2_3786, undefined, t217435, uint32_t(3)); }), c2_89146}; invoke(t217433, NM(181), SITE(136499), t217434, uint32_t(2)); }); });
}
return undefined;
}
// function 130444
Value w15183(const Call& c) { (void)c;     Value q2_89380 = c[0]; 
return element(q2_89380, 1.0);
}
// draw 130542
Value w15198(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89468 = c[0]; Value L3_89469 = c[1]; Value X_89470 = c[2]; 
const Value t218846 = listOf(({ const Value t218845[] = {P14_89468, L3_89469, X_89470, made(SHAPE(2086), {Value(0.78), Value(0.7), Value(14.0), Value(18.0), Value(8.0)})}; call(G.gap2_3956, undefined, t218845, uint32_t(4)); })); Value x_89471 = element(t218846, 0.0); Value y_89472 = element(t218846, 1.0);
(void)({ const Value t218847[] = {P14_89468, ({ const Value t218848[] = {Value((num(x_89471) * 0.44)), Value(0.0), Value((num(x_89471) * 0.3)), Value((num(y_89472) - 4.0)), Value(4.0)}; call(G.between4_3967, undefined, t218848, uint32_t(5)); }), Value(0.0), y_89472, Value(0.1)}; call(G.raise_3959, undefined, t218847, uint32_t(5)); });
(void)({ const Value t218849[] = {P14_89468, ({ const Value t218850[] = {Value((num(x_89471) * 0.44)), Value(0.0), Value((num(x_89471) * 0.3)), Value((num(y_89472) - 4.0)), Value(4.0)}; call(G.two5_3965, undefined, t218850, uint32_t(5)); }), Value(0.42), Value(1.3)}; call(G.fold_3958, undefined, t218849, uint32_t(4)); });
(void)({ const Value t218851[] = {P14_89468, Value((num(x_89471) * 0.6)), Value((num(x_89471) * 0.52)), Value((num(y_89472) * 0.26)), Value((num(y_89472) * 0.92)), Value((-2.4)), Value((num(x_89471) * 0.24)), made(SHAPE(2087), {Value(4.0), Value(22.0), Value(10.0)})}; call(G.wing2_3954, undefined, t218851, uint32_t(8)); });
(void)({ const Value t218852[] = {P14_89468, Value((num(x_89471) * 1.16)), Value((num(x_89471) * 1.2)), Value(0.0), add(L3_89469, Value(20.0)), Value(4.0), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3954, undefined, t218852, uint32_t(8)); });
(void)({ const Value t218853[] = {P14_89468, listed({listed({Value(65.0), Value(42.0)}), listed({Value(68.0), Value(44.0)}), listed({Value(66.0), Value(50.0)}), listed({Value(58.0), Value(62.0)}), listed({Value(48.0), Value(71.0)}), listed({Value(44.0), Value(72.0)}), listed({Value(45.0), Value(68.0)}), listed({Value(54.0), Value(56.0)})}), made(SHAPE(2088), {Value(0.3)})}; call(G.hole3_3960, undefined, t218853, uint32_t(3)); });
return undefined;
}
// step 131401
Value w15331(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t219964 = c[0]; if (t219964.undef()) t219964 = Value(10.0); Value budget_90049 = t219964; Value t219965 = c[1]; if (t219965.undef()) t219965 = Value(3.0); Value most_90050 = t219965; 
if (truthy(get(self, NM(1915), SITE(137385)))) {
{
Value j_90061 = get(self, NM(1915), SITE(137386)); Value r_90062 = ({ const Value t219966 = get(j_90061, NM(3252), SITE(137387)); invoke(t219966, NM(494), SITE(137388), nullptr, uint32_t(0)); });
if (truthy(get(r_90062, NM(860), SITE(137389)))) {
{
(void)({ const Value t219967 = null; set(self, NM(1915), t219967, SITE(137390)); t219967; });
(void)({ const Value t219968 = self; ({ const Value t219969[] = {TX(1268), get(j_90061, NM(115), SITE(137391)), get(r_90062, NM(495), SITE(137392))}; invoke(t219968, NM(967), SITE(137393), t219969, uint32_t(3)); }); });
(void)({ const Value t219970 = get(self, NM(312), SITE(137394)); invoke(t219970, NM(540), SITE(137395), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_90062, NM(495), SITE(137396)))) {
(void)({ const Value t219971 = self; ({ const Value t219972[] = {TX(13386), get(j_90061, NM(115), SITE(137397)), get(r_90062, NM(495), SITE(137398))}; invoke(t219971, NM(967), SITE(137399), t219972, uint32_t(3)); }); });
}
}
}
}
Value l_90051 = ({ const Value t219973 = get(self, NM(1391), SITE(137400)); truthy(t219973) ? t219973 : Value(array()); }); Value own8_90052 = ({ const Value t219974 = l_90051; ({ const Value t219975[] = {Value(function(w15332, "", 1, {}, 2))}; invoke(t219974, NM(500), SITE(137401), t219975, uint32_t(1)); }); }); Value car3_90053 = Value(function(w15333, "car3", 1, {l_90051, self}, 2));
if (less(own8_90052, Value(0.0), 3)) {
return ({ const Value t219976[] = {own8_90052}; call(car3_90053, undefined, t219976, uint32_t(1)); });
}
if (truthy(({ const Value t219978 = lengthOf(l_90051, SITE(137402)); !truthy(t219978) ? t219978 : Value(({ const bool t219977 = !truthy(get(self, NM(363), SITE(137403))); set(self, NM(363), Value(t219977), SITE(137404)); t219977; })); }))) {
return ({ const Value t219979[] = {Value(0.0)}; call(car3_90053, undefined, t219979, uint32_t(1)); });
}
Value q2_90054 = get(self, NM(554), SITE(137405));
if ((!truthy(q2_90054) || !truthy(get(self, NM(2616), SITE(137406))))) {
return (truthy(lengthOf(l_90051, SITE(137408))) ? ({ const Value t219980[] = {Value(0.0)}; call(car3_90053, undefined, t219980, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1915), SITE(137407)))));
}
Value st4_90055 = get(self, NM(3251), SITE(137409));
(void)({ const Value t219981 = get(q2_90054, NM(122), SITE(137410)); set(st4_90055, NM(102), t219981, SITE(137411)); t219981; });
(void)({ const Value t219982 = get(q2_90054, NM(123), SITE(137412)); set(st4_90055, NM(123), t219982, SITE(137413)); t219982; });
(void)({ const Value t219983 = get(q2_90054, NM(77), SITE(137414)); set(st4_90055, NM(53), t219983, SITE(137415)); t219983; });
(void)({ const Value t219984 = get(q2_90054, NM(204), SITE(137416)); set(st4_90055, NM(204), t219984, SITE(137417)); t219984; });
if (!equal(get(self, NM(3253), SITE(137418)), q2_90054)) {
{
(void)({ const Value t219985 = q2_90054; set(self, NM(3253), t219985, SITE(137419)); t219985; });
(void)({ const Value t219986 = st4_90055; ({ const Value t219987[] = {get(q2_90054, NM(77), SITE(137420))}; invoke(t219986, NM(3254), SITE(137421), t219987, uint32_t(1)); }); });
}
}
Value sc_90056 = ({ const Value t219989 = self; Value t219988 = get(t219989, NM(1989), SITE(137422)); if (!truthy(t219988)) { t219988 = ({ const Value t219990[] = {get(self, NM(312), SITE(137424)), get(self, NM(4), SITE(137425)), get(self, NM(1433), SITE(137426)), st4_90055, get(q2_90054, NM(77), SITE(137427))}; construct(G.Scene2_3590, t219990, uint32_t(5)); }); set(t219989, NM(1989), t219988, SITE(137423)); } t219988; });
(void)({ const Value t219991 = get(q2_90054, NM(332), SITE(137428)); set(sc_90056, NM(332), t219991, SITE(137429)); t219991; });
(void)({ const Value t219992 = get(q2_90054, NM(333), SITE(137430)); set(sc_90056, NM(333), t219992, SITE(137431)); t219992; });
(void)({ const Value t219993 = get(q2_90054, NM(596), SITE(137432)); set(sc_90056, NM(596), t219993, SITE(137433)); t219993; });
double lead_90057 = (less(get(q2_90054, NM(167), SITE(137436)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_90054, NM(167), SITE(137434))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_90054, NM(167), SITE(137435)))) * 1.6)));
if (truthy(({ const Value t220000 = get(self, NM(3255), SITE(137437)); !truthy(t220000) ? t220000 : Value(((({ double t219998 = ({ double t219996 = std::fabs(({ Value t219994 = element(get(self, NM(3255), SITE(137438)), 0.0); (num(t219994) - num(element(get(q2_90054, NM(204), SITE(137439)), 0.0))); })); (t219996 + std::fabs(({ Value t219995 = element(get(self, NM(3255), SITE(137440)), 1.0); (num(t219995) - num(element(get(q2_90054, NM(204), SITE(137441)), 1.0))); }))); }); (t219998 + std::fabs(({ Value t219997 = element(get(self, NM(3255), SITE(137442)), 2.0); (num(t219997) - num(element(get(q2_90054, NM(204), SITE(137443)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t219999 = get(self, NM(3256), SITE(137444)); (num(t219999) - num(get(q2_90054, NM(203), SITE(137445)))); })) > 0.14))); }))) {
{
(void)({ const Value t220001 = sc_90056; invoke(t220001, NM(3210), SITE(137446), nullptr, uint32_t(0)); });
(void)({ const Value t220002 = null; set(self, NM(3255), t220002, SITE(137447)); t220002; });
}
}
if (!truthy(get(self, NM(3255), SITE(137448)))) {
{
(void)({ const Value t220003 = get(q2_90054, NM(204), SITE(137449)); set(self, NM(3255), t220003, SITE(137450)); t220003; });
(void)({ const Value t220004 = get(q2_90054, NM(203), SITE(137451)); set(self, NM(3256), t220004, SITE(137452)); t220004; });
}
}
Value t0_90058 = ({ const Value t220005 = global(NM(1028), SITE(137453)); invoke(t220005, NM(939), SITE(137454), nullptr, uint32_t(0)); });
Value n3_90059 = Value(0.0); Value m3_90060 = undefined;
do {
{
(void)(m3_90060 = (truthy(({ const Value t220008 = sc_90056; ({ const Value t220009[] = {get(q2_90054, NM(77), SITE(137457)), Value(lead_90057)}; invoke(t220008, NM(276), SITE(137458), t220009, uint32_t(2)); }); })) ? ({ const Value t220006 = sc_90056; ({ const Value t220007[] = {get(q2_90054, NM(77), SITE(137455)), Value(1.0), budget_90049, Value(lead_90057)}; invoke(t220006, NM(1189), SITE(137456), t220007, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t220010 = m3_90060; if (!truthy(t220010)) { t220010 = ({ const Value t220011 = sc_90056; ({ const Value t220012[] = {get(q2_90054, NM(77), SITE(137459)), Value(1.0), Value(lead_90057)}; invoke(t220011, NM(2314), SITE(137460), t220012, uint32_t(3)); }); }); m3_90060 = t220010; } t220010; });
if (!truthy(m3_90060)) {
(void)(m3_90060 = ({ Value t220015 = m3_90060; add(t220015, ({ const Value t220013 = sc_90056; ({ const Value t220014[] = {get(q2_90054, NM(77), SITE(137461)), Value(2.0), budget_90049, Value(lead_90057)}; invoke(t220013, NM(1189), SITE(137462), t220014, uint32_t(4)); }); })); }));
}
if (!truthy(m3_90060)) {
(void)(m3_90060 = ({ Value t220018 = m3_90060; add(t220018, ({ const Value t220016 = sc_90056; ({ const Value t220017[] = {get(q2_90054, NM(77), SITE(137463))}; invoke(t220016, NM(2989), SITE(137464), t220017, uint32_t(1)); }); })); }));
}
(void)(n3_90059 = ({ Value t220019 = n3_90059; add(t220019, m3_90060); }));
}
} while (truthy(({ const Value t220022 = ({ const Value t220021 = m3_90060; !truthy(t220021) ? t220021 : Value(less(Value((num(({ const Value t220020 = global(NM(1028), SITE(137465)); invoke(t220020, NM(939), SITE(137466), nullptr, uint32_t(0)); })) - num(t0_90058))), budget_90049, 0)); }); !truthy(t220022) ? t220022 : Value(less(n3_90059, most_90050, 0)); })));
(void)({ const Value t220023 = self; ({ const Value t220024[] = {sc_90056}; invoke(t220023, NM(2112), SITE(137467), t220024, uint32_t(1)); }); });
return Value(((less(n3_90059, Value(0.0), 1) || less(lengthOf(l_90051, SITE(137468)), Value(0.0), 1)) || !!truthy(get(self, NM(1915), SITE(137469)))));
}
// get 131559
Value w15348(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value id_90103 = c[0]; 
return ({ const Value t220177 = get(self, NM(112), SITE(137662)); ({ const Value t220178[] = {id_90103}; invoke(t220177, NM(176), SITE(137663), t220178, uint32_t(1)); }); });
}
// function 131576
Value w15350(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t220183; t220183 = ({ const Value t220184 = get(self, NM(635), SITE(137668)); if (t220184.none()) goto L220182; invoke(t220184, NM(3260), SITE(137669), nullptr, uint32_t(0)); }); L220182: t220183; });
(void)({ const Value t220185 = null; set(self, NM(635), t220185, SITE(137670)); t220185; });
Value s2_90105 = get(self, NM(321), SITE(137671));
if (truthy(s2_90105)) {
(void)({ const double t220186 = 0.0; set(s2_90105, NM(2710), Value(t220186), SITE(137672)); t220186; });
}
return undefined;
}
// step 131666
Value w15363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t220269 = c[0]; if (t220269.undef()) t220269 = Value(1200000.0); Value most_90127 = t220269; Value t220270 = c[1]; if (t220270.undef()) t220270 = Value(6.0); Value made4_90128 = t220270; Value t220271 = c[2]; if (t220271.undef()) t220271 = Value(5.0); Value long5_90129 = t220271; 
Value gl_90130 = get(self, NM(312), SITE(137765));
if (truthy(get(self, NM(235), SITE(137766)))) {
(void)({ const Value t220274 = ({ const Value t220272 = get(self, NM(235), SITE(137767)); ({ const Value t220273[] = {made4_90128, Value(2.0)}; invoke(t220272, NM(397), SITE(137768), t220273, uint32_t(2)); }); }); set(self, NM(1615), t220274, SITE(137769)); t220274; });
}
Value n3_90131 = Value(0.0); double i_90132 = 0.0; Value up6_90133 = Value(0.0);
Value t0_90134 = ({ const Value t220275 = global(NM(1028), SITE(137770)); invoke(t220275, NM(939), SITE(137771), nullptr, uint32_t(0)); });
if (((less(most_90127, Value(2000000.0), 0) && ((num(t0_90134) - num(({ const Value t220276 = get(self, NM(1219), SITE(137772)); truthy(t220276) ? t220276 : t0_90134; }))) > 22.0)) && less(lengthOf(get(self, NM(554), SITE(137773)), SITE(137774)), Value(240.0), 0))) {
(void)(most_90127 = Value(Jmin(num(most_90127), 400000.0)));
}
(void)({ const Value t220277 = t0_90134; set(self, NM(1219), t220277, SITE(137775)); t220277; });
{ for (; (({ double t220279 = i_90132; less(Value(t220279), lengthOf(get(self, NM(554), SITE(137776)), SITE(137777)), 0); }) && (({ Value t220280 = n3_90131; less(t220280, most_90127, 0); }) && less(Value((num(({ const Value t220281 = global(NM(1028), SITE(137778)); invoke(t220281, NM(939), SITE(137779), nullptr, uint32_t(0)); })) - num(t0_90134))), long5_90129, 0))); (i_90132 = (i_90132 + 1.0))) {
{
Value b_90135 = ({ const Value t220285 = ({ const Value t220282 = self; ({ const Value t220283[] = {({ Value t220284 = get(self, NM(554), SITE(137780)); element(t220284, i_90132); })}; invoke(t220282, NM(852), SITE(137781), t220283, uint32_t(1)); }); }); truthy(t220285) ? t220285 : Value(0.0); });
(void)(n3_90131 = add(n3_90131, b_90135));
if (truthy(get(({ Value t220286 = get(self, NM(554), SITE(137782)); element(t220286, i_90132); }), NM(635), SITE(137783)))) {
(void)(up6_90133 = add(up6_90133, b_90135));
}
}
} }
if (truthy(i_90132)) {
(void)({ const Value t220287 = get(self, NM(554), SITE(137784)); ({ const Value t220288[] = {Value(0.0), Value(i_90132)}; invoke(t220287, NM(318), SITE(137785), t220288, uint32_t(2)); }); });
}
while (truthy(({ const Value t220289 = lengthOf(get(self, NM(1645), SITE(137786)), SITE(137787)); !truthy(t220289) ? t220289 : Value((((num(t0_90134) - num(element(element(get(self, NM(1645), SITE(137788)), 0.0), 0.0))) > 2500.0) || less(lengthOf(get(self, NM(1645), SITE(137789)), SITE(137790)), Value(400.0), 1))); }))) {
{
const Value t220291 = listOf(({ const Value t220290 = get(self, NM(1645), SITE(137791)); invoke(t220290, NM(242), SITE(137792), nullptr, uint32_t(0)); })); Value w_90136 = element(t220291, 1.0); Value q2_90137 = element(t220291, 2.0);
if (equal(w_90136, TX(4740))) { (void)({ const Value t220292 = gl_90130; ({ const Value t220293[] = {q2_90137}; invoke(t220292, NM(470), SITE(137793), t220293, uint32_t(1)); }); });
 } else { (void)({ const Value t220294 = gl_90130; ({ const Value t220295[] = {q2_90137}; invoke(t220294, NM(928), SITE(137794), t220295, uint32_t(1)); }); });
 }
}
}
if (truthy(({ const bool t220297 = ({ Value t220296 = n3_90131; less(t220296, up6_90133, 1); }); !t220297 ? Value(t220297) : get(self, NM(135), SITE(137795)); }))) {
(void)({ const Value t220298 = get(self, NM(135), SITE(137796)); ({ const Value t220299[] = {made(SHAPE(2131), {Value(({ Value t220300 = n3_90131; (num(t220300) - num(up6_90133)); }))})}; invoke(t220298, NM(2585), SITE(137797), t220299, uint32_t(1)); }); });
}
if (truthy(({ const Value t220301 = up6_90133; !truthy(t220301) ? t220301 : get(self, NM(635), SITE(137798)); }))) {
(void)({ const Value t220302 = get(self, NM(635), SITE(137799)); ({ const Value t220303[] = {made(SHAPE(2131), {up6_90133})}; invoke(t220302, NM(2585), SITE(137800), t220303, uint32_t(1)); }); });
}
return n3_90131;
}
// function 133277
Value w15502(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_91024 = c.fn->held_()[0]; const bool still12_91023 = truthy(c.fn->held_()[1]); const Value o_91018 = c.fn->held_()[2]; const Value t_90989 = c.fn->held_()[3]; const Value i_91017 = c.fn->held_()[4]; const Value l_90990 = c.fn->held_()[5]; const Value s2_90986 = c.fn->held_()[6]; const Value H6_90992 = c.fn->held_()[7]; const Value lie2_91025 = c.fn->held_()[8]; const Value w_90988 = c.fn->held_()[9];  Value p_91026 = c[0]; Value n3_91027 = c[1]; 
Value q2_91028 = ({ const Value t222647 = element(st4_91024, n3_91027); truthy(t222647) ? t222647 : element(st4_91024, 0.0); }); Value X_91029 = (still12_91023 ? get(o_91018, NM(77), SITE(139810)) : ({ Value t222648 = get(q2_91028, NM(83), SITE(139811)); add(t222648, (truthy(get(o_91018, NM(1393), SITE(139813))) ? Value(0.0) : get(p_91026, NM(553), SITE(139812)))); })); Value at14_91030 = ({ const Value t222649 = t_90989; ({ const Value t222650[] = {X_91029, Value(object())}; invoke(t222649, NM(53), SITE(139814), t222650, uint32_t(2)); }); }); Value y_91031 = (still12_91023 ? get(o_91018, NM(854), SITE(139815)) : ({ const Value t222651[] = {Value((num(X_91029) - num(get(i_91017, NM(77), SITE(139816))))), get(o_91018, NM(854), SITE(139817))}; call(G.lat_1007, undefined, t222651, uint32_t(2)); }));
(void)({ const Value t222652 = l_90990; ({ const Value t222653[] = {made(SHAPE(2151), {o_91018, p_91026, n3_91027, Value((num(X_91029) - num(s2_90986))), ({ Value t222654 = get(at14_91030, NM(7), SITE(139818)); add(t222654, Value((std::cos(num(get(at14_91030, NM(95), SITE(139819)))) * num(y_91031)))); }), (still12_91023 ? f15496(get(o_91018, NM(77), SITE(139820)), w_90988) : ({ Value t222656 = get(q2_91028, NM(182), SITE(139821)); add(t222656, Value(({ double t222655 = (num(X_91029) - num(get(q2_91028, NM(83), SITE(139822)))); (t222655 * std::tan(num(get(q2_91028, NM(95), SITE(139823))))); }))); })), ({ Value t222657 = get(at14_91030, NM(108), SITE(139824)); add(t222657, Value((std::sin(num(get(at14_91030, NM(95), SITE(139825)))) * num(y_91031)))); }), ({ Value t222659 = add(get(at14_91030, NM(95), SITE(139826)), lie2_91025); add(t222659, ({ const Value t222658 = get(o_91018, NM(602), SITE(139827)); truthy(t222658) ? t222658 : Value(0.0); })); }), (still12_91023 ? Value(0.0) : get(q2_91028, NM(95), SITE(139828))), Value(0.0)})}; invoke(t222652, NM(2), SITE(139829), t222653, uint32_t(1)); }); });
return undefined;
}
// mod3 133399
Value w15518(const Call& c) { (void)c;     Value a2_91136 = c[0]; Value b_91137 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_91136), num(b_91137))), b_91137)), num(b_91137)));
}
// at14 133657
double f15543(Value v_91304, Value R3_91296) { 
return (num(get(R3_91296, NM(77), SITE(140298))) - num(v_91304));
}
// of3 134006
Value f15565(Value R3_91383, Value K_91367) { 
Value g2_91384 = ({ Value t223390; t223390 = ({ const Value t223391 = R3_91383; if (t223391.none()) goto L223389; get(t223391, NM(364), SITE(140448)); }); L223389: t223390; });
return ({ const Value t223393 = (equal(Value(kindOf(g2_91384)), TX(111)) ? ({ const Value t223392[] = {get(K_91367, NM(333), SITE(140449))}; call(g2_91384, undefined, t223392, uint32_t(1)); }) : g2_91384); truthy(t223393) ? t223393 : listed({Value(120.0), Value(124.0), Value(108.0)}); });
}
// function 134021
Value w15571(const Call& c) { (void)c;   const Value L3_91397 = c.fn->held_()[0];  Value v_91403 = c[0]; Value i_91404 = c[1]; 
return Value(({ double t223427 = (0.6 * num(v_91403)); (t223427 + (0.4 * num(element(get(L3_91397, NM(314), SITE(140478)), i_91404)))); }));
}
// O2 134242
Value f15586(Value q2_91574, Value ex_91517, Value ey_91518, Value ez_91519) { 
return listed({Value((num(get(q2_91574, NM(7), SITE(141228))) - num(ex_91517))), Value((num(get(q2_91574, NM(8), SITE(141229))) - num(ey_91518))), Value((num(get(q2_91574, NM(108), SITE(141230))) - num(ez_91519)))});
}
Value w15586(const Call& c) { (void)c; const Value ex_91517 = c.fn->held_()[0]; const Value ey_91518 = c.fn->held_()[1]; const Value ez_91519 = c.fn->held_()[2]; return Value(f15586(c[0], ex_91517, ey_91518, ez_91519)); }
// function 134319
Value w15595(const Call& c) { (void)c;   const Value s2_91493 = c.fn->held_()[0];  Value q2_91598 = c[0]; 
return ({ const Value t224273 = ({ const Value t224271 = get(q2_91598, NM(444), SITE(141242)); !truthy(t224271) ? t224271 : get(q2_91598, NM(122), SITE(141243)); }); !truthy(t224273) ? t224273 : Value(({ Value t224272 = get(q2_91598, NM(83), SITE(141244)); less(t224272, Value((num(s2_91493) - 20.0)), 1); })); });
}
// high 134934
Value w15667(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_92001 = c[0]; Value o_92002 = c[1]; 
Value y_92003 = ({ const Value t225171 = (equal(Value(kindOf(t_92001)), TX(100)) ? ({ const Value t225170[] = {t_92001}; call(G.list3_4126, undefined, t225170, uint32_t(1)); }) : t_92001); ({ const Value t225172[] = {Value(function(w15668, "", 1, {o_92002, self}, 2))}; invoke(t225171, NM(16), SITE(141990), t225172, uint32_t(1)); }); });
return listed({({ const Value t225173 = global(NM(14), SITE(141991)); ({ Arr* t225174 = array(1); spread(t225174, y_92003); const Value t225174r = invoke(t225173, NM(287), SITE(141992), t225174->a, uint32_t(t225174->n)); keep(t225174); t225174r; }); }), ({ const Value t225175 = global(NM(14), SITE(141993)); ({ Arr* t225176 = array(1); spread(t225176, y_92003); const Value t225176r = invoke(t225175, NM(288), SITE(141994), t225176->a, uint32_t(t225176->n)); keep(t225176); t225176r; }); })});
}
// door 135325
Value w15716(const Call& c) { (void)c;     Value D9_92240 = c[0]; 
(void)({ const Value t225791 = D9_92240; ({ const Value t225792[] = {TX(13494), Value(0.5), TX(1424), Value(0.7)}; invoke(t225791, NM(183), SITE(142329), t225792, uint32_t(4)); }); });
(void)({ const Value t225793 = D9_92240; ({ const Value t225794[] = {TX(13495), listed({Value(122.0), Value(112.0), Value(92.0)})}; invoke(t225793, NM(181), SITE(142330), t225794, uint32_t(2)); }); });
(void)({ const Value t225795 = D9_92240; ({ const Value t225796[] = {TX(13495), listed({listed({Value(0.0), TX(1575), Value(0.08)}), listed({Value(0.5), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.35)})})}; invoke(t225795, NM(236), SITE(142331), t225796, uint32_t(2)); }); });
(void)({ const Value t225797 = D9_92240; ({ const Value t225798[] = {TX(13495), Value(0.4), TX(1424), Value(0.7)}; invoke(t225797, NM(47), SITE(142332), t225798, uint32_t(4)); }); });
(void)({ const Value t225799 = D9_92240; ({ const Value t225800[] = {({ const Value t225801 = D9_92240; ({ const Value t225802[] = {Value(13.0), Value(9.6), Value(26.0), Value(14.4), Value(1.0)}; invoke(t225801, NM(82), SITE(142333), t225802, uint32_t(5)); }); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t225799, NM(181), SITE(142334), t225800, uint32_t(2)); }); });
(void)({ const Value t225803 = D9_92240; ({ const Value t225804[] = {({ const Value t225805 = D9_92240; ({ const Value t225806[] = {Value(14.6), Value(10.8), Value(24.0), Value(13.0), Value(0.7)}; invoke(t225805, NM(82), SITE(142335), t225806, uint32_t(5)); }); }), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(1.0), Value(1.5)}; invoke(t225803, NM(181), SITE(142336), t225804, uint32_t(4)); }); });
(void)({ const Value t225807 = D9_92240; ({ const Value t225808[] = {TX(13496), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0), Value(4.0)}; invoke(t225807, NM(181), SITE(142337), t225808, uint32_t(4)); }); });
(void)({ const Value t225809 = D9_92240; ({ const Value t225810[] = {TX(13497), Value(0.5), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.5), Value(4.0)}; invoke(t225809, NM(183), SITE(142338), t225810, uint32_t(5)); }); });
(void)({ const Value t225811 = D9_92240; ({ const Value t225812[] = {({ const Value t225813 = D9_92240; ({ const Value t225814[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t225813, NM(15), SITE(142339), t225814, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t225811, NM(181), SITE(142340), t225812, uint32_t(2)); }); });
(void)({ const Value t225815 = D9_92240; ({ const Value t225816[] = {({ const Value t225817 = D9_92240; ({ const Value t225818[] = {Value(6.0), Value(32.0), Value(6.6)}; invoke(t225817, NM(15), SITE(142341), t225818, uint32_t(3)); }); }), Value(0.4), TX(2532), Value(0.35)}; invoke(t225815, NM(47), SITE(142342), t225816, uint32_t(4)); }); });
(void)({ const Value t225819 = D9_92240; ({ const Value t225820[] = {TX(13498), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t225819, NM(181), SITE(142343), t225820, uint32_t(2)); }); });
(void)({ const Value t225821 = D9_92240; ({ const Value t225822[] = {TX(13498), Value(0.35), TX(1424), Value(0.7)}; invoke(t225821, NM(47), SITE(142344), t225822, uint32_t(4)); }); });
return undefined;
}
// door 136383
Value w15780(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92444 = c[0]; 
(void)({ const Value t227113 = D9_92444; ({ const Value t227114[] = {TX(13459), Value(0.5), TX(1424), Value(0.7)}; invoke(t227113, NM(183), SITE(142953), t227114, uint32_t(4)); }); });
{ double k_92446 = (-20.0);
for (; (k_92446 < 80.0); (void)(k_92446 = (k_92446 + 3.0))) {
{
(void)({ const Value t227116 = D9_92444; ({ const Value t227117[] = {listed({listed({Value(k_92446), Value(6.0)}), listed({Value((k_92446 + 24.0)), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t227116, NM(183), SITE(142954), t227117, uint32_t(4)); }); });
(void)({ const Value t227118 = D9_92444; ({ const Value t227119[] = {listed({listed({Value((k_92446 + 24.0)), Value(6.0)}), listed({Value(k_92446), Value(50.0)})}), Value(0.3), listed({Value(84.0), Value(86.0), Value(80.0)}), Value(0.3)}; invoke(t227118, NM(183), SITE(142955), t227119, uint32_t(4)); }); });
}
} }
Value I2_92445 = TX(13685);
(void)({ const Value t227120 = D9_92444; ({ const Value t227121[] = {I2_92445, listed({Value(24.0), Value(25.0), Value(25.0)})}; invoke(t227120, NM(181), SITE(142956), t227121, uint32_t(2)); }); });
(void)({ const Value t227122 = D9_92444; ({ const Value t227123[] = {I2_92445, Value(0.6), listed({Value(110.0), Value(112.0), Value(106.0)}), Value(0.6)}; invoke(t227122, NM(47), SITE(142957), t227123, uint32_t(4)); }); });
(void)({ const Value t227124 = D9_92444; ({ const Value t227125[] = {TX(13686), Value(0.7), TX(1424), Value(1.0), Value(3.0)}; invoke(t227124, NM(183), SITE(142958), t227125, uint32_t(5)); }); });
(void)({ const Value t227126 = D9_92444; ({ const Value t227127[] = {TX(13687), Value(0.3), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.7), Value(3.0)}; invoke(t227126, NM(183), SITE(142959), t227127, uint32_t(5)); }); });
(void)({ const Value t227128[] = {D9_92444, Value(8.0), Value(19.0), Value(3.0), Value(9.0), listed({Value(26.0), Value(28.0), Value(30.0)})}; call(G.crank5_4147, undefined, t227128, uint32_t(6)); });
(void)({ const Value t227129 = D9_92444; ({ const Value t227130[] = {TX(13688), Value(0.4), TX(1424), Value(0.8)}; invoke(t227129, NM(183), SITE(142960), t227130, uint32_t(4)); }); });
for (Walk t227131(listed({listed({Value(3.0), Value(9.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(30.0), Value(9.0)}), listed({Value(56.0), Value(9.0)})})); t227131.next();) { const Value t227132 = listOf(t227131.now()); Value b_92447 = element(t227132, 0.0); Value h4_92448 = element(t227132, 1.0);
(void)({ const Value t227133 = D9_92444; ({ const Value t227134[] = {({ const Value t227135 = D9_92444; ({ const Value t227136[] = {b_92447, h4_92448, Value(0.8)}; invoke(t227135, NM(15), SITE(142961), t227136, uint32_t(3)); }); }), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t227133, NM(181), SITE(142962), t227134, uint32_t(3)); }); });
}
return undefined;
}
// waveBoth 137707
Value w15903(const Call& c) { Globals& G = *now_; (void)c;     Value o_92978 = c[0]; Value u_92979 = c[1]; 
(void)({ const Value t228473[] = {o_92978, Value(G.STAND2_4228), Value((-3.0)), Value((-10.0)), TX(959), TX(959)}; call(G.pose2_4244, undefined, t228473, uint32_t(6)); });
double s2_92980 = std::sin(((num(u_92979) * G.TAU62_4201) * 1.1));
(void)({ const Value t228474 = o_92978; const Value t228475 = Value(11.0); const Value t228476 = element(t228474, t228475); const Value t228477 = add(t228476, Value((0.14 * s2_92980))); put(t228474, t228475, t228477); t228477; });
(void)({ const Value t228478 = o_92978; const Value t228479 = Value(9.0); const Value t228480 = element(t228478, t228479); const Value t228481 = add(t228480, Value((0.14 * s2_92980))); put(t228478, t228479, t228481); t228481; });
(void)({ const double t228482 = 1.0; put(o_92978, Value(13.0), Value(t228482)); t228482; });
return undefined;
}
// act 138342
Value w15943(const Call& c) { (void)c;     Value n3_93124 = c[0]; Value d_93125 = c[1]; 
return made(SHAPE(2191), {TX(13725), n3_93124, d_93125});
}
// event 138516
Value w15963(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_93183 = c[0]; Value t229083 = c[1]; if (t229083.undef()) t229083 = Value(0.0); Value a2_93184 = t229083; Value t229084 = c[2]; if (t229084.undef()) t229084 = Value(0.0); Value b_93185 = t229084; 
if ((!truthy(get(self, NM(422), SITE(144479))) || !truthy(get(self, NM(3158), SITE(144480))))) {
return undefined;
}
Value g_93186 = get(self, NM(3158), SITE(144481)); Value x_93187 = get(self, NM(222), SITE(144482)); Value v_93188 = get(self, NM(167), SITE(144483)); Value t_93189 = get(self, NM(939), SITE(144484)); Value e0_93190 = get(get(self, NM(128), SITE(144485)), NM(1916), SITE(144486));
if (equal(e_93183, Value(15.0))) {
(void)({ const Value t229085 = self; ({ const Value t229086[] = {a2_93184}; invoke(t229085, NM(858), SITE(144487), t229086, uint32_t(1)); }); });
}
if (equal(e_93183, Value(5.0))) {
(void)({ const Value t229087 = self; ({ const Value t229088[] = {({ const Value t229089 = b_93185; truthy(t229089) ? t229089 : Value(1.0); })}; invoke(t229087, NM(3443), SITE(144488), t229088, uint32_t(1)); }); });
}
if (equal(e_93183, Value(6.0))) {
(void)({ const Value t229090 = self; ({ const Value t229091[] = {({ const Value t229092 = b_93185; truthy(t229092) ? t229092 : Value(1.0); })}; invoke(t229090, NM(3444), SITE(144489), t229091, uint32_t(1)); }); });
}
if (equal(e_93183, Value(25.0))) {
(void)({ const double t229093 = 0.0; set(self, NM(3422), Value(t229093), SITE(144490)); t229093; });
}
if (equal(e_93183, Value(23.0))) {
(void)({ const bool t229094 = true; set(self, NM(350), Value(t229094), SITE(144491)); t229094; });
}
if (equal(e_93183, Value(16.0))) {
(void)({ const Value t229095 = b_93185; set(self, NM(3435), t229095, SITE(144492)); t229095; });
}
if (equal(e_93183, Value(101.0))) {
(void)({ const bool t229096 = true; set(self, NM(2007), Value(t229096), SITE(144493)); t229096; });
}
if (equal(e_93183, Value(102.0))) {
(void)({ const bool t229097 = true; set(self, NM(2008), Value(t229097), SITE(144494)); t229097; });
}
if (truthy(({ const Value t229103 = ({ const Value t229101 = ({ const Value t229100 = ({ const Value t229099 = ({ const bool t229098 = less(e_93183, Value(100.0), 1); !t229098 ? Value(t229098) : get(self, NM(2340), SITE(144495)); }); !truthy(t229099) ? t229099 : Value(!truthy(lengthOf(get(self, NM(129), SITE(144496)), SITE(144497)))); }); !truthy(t229100) ? t229100 : Value(!truthy(get(self, NM(1982), SITE(144498)))); }); !truthy(t229101) ? t229101 : get(get(self, NM(2408), SITE(144499)), NM(1102), SITE(144500)); }); !truthy(t229103) ? t229103 : Value(!truthy(({ const Value t229102 = get(self, NM(2857), SITE(144501)); !truthy(t229102) ? t229102 : Value(equal(get(get(self, NM(2857), SITE(144502)), NM(56), SITE(144503)), TX(13727))); }))); }))) {
(void)({ const Value t229104 = made(SHAPE(2197), {Value(0.0), (equal(e_93183, Value(101.0)) ? TX(13727) : TX(959))}); set(self, NM(2857), t229104, SITE(144504)); t229104; });
}
if (equal(e_93183, Value(13.0))) {
(void)({ const Value t229105 = made(SHAPE(2198), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_93186, NM(1773), SITE(144505)), NM(8), SITE(144506)), Value(0.5), Value(1.0)}); set(self, NM(1773), t229105, SITE(144507)); t229105; });
}
if (equal(e_93183, Value(14.0))) {
(void)({ const Value t229106 = made(SHAPE(2199), {Value(0.0), Value(true), Value((num(add(x_93187, get(get(g_93186, NM(1773), SITE(144508)), NM(7), SITE(144509)))) - 3.0)), Value(1.4), Value((num(v_93188) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1773), t229106, SITE(144510)); t229106; });
}
if (equal(e_93183, Value(19.0))) {
(void)({ const double t229107 = 1.0; set(self, NM(202), Value(t229107), SITE(144511)); t229107; });
}
if (truthy(({ const Value t229109 = ({ const bool t229108 = equal(e_93183, Value(7.0)); !t229108 ? Value(t229108) : get(get(self, NM(3420), SITE(144512)), NM(2117), SITE(144513)); }); !truthy(t229109) ? t229109 : Value(less(get(get(get(self, NM(3420), SITE(144514)), NM(2117), SITE(144515)), NM(2051), SITE(144516)), Value(0.0), 1)); }))) {
(void)({ const double t229110 = 1.0; set(self, NM(3430), Value(t229110), SITE(144517)); t229110; });
}
if (equal(e_93183, Value(20.0))) {
{
(void)({ const double t229111 = 1.6; set(self, NM(202), Value(t229111), SITE(144518)); t229111; });
{ double n3_93191 = 0.0;
for (; (n3_93191 < 9.0); (n3_93191 = (n3_93191 + 1.0))) {
(void)({ const Value t229113 = self; ({ const Value t229114[] = {Value(2.0), add(x_93187, e0_93190), Value((num(get(g_93186, NM(428), SITE(144519))) * 0.6)), add(v_93188, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t229113, NM(795), SITE(144520), t229114, uint32_t(7)); }); });
} }
(void)({ const Value t229115 = get(self, NM(2408), SITE(144521)); const Value t229117 = get(t229115, NM(3442), SITE(144522)); const double t229118 = (num(t229117) - 0.5); set(t229115, NM(3442), Value(t229118), SITE(144523)); t229118; });
}
}
if ((equal(e_93183, Value(21.0)) && less(({ const Value t229119 = get(t_93189, NM(2515), SITE(144524)); !t229119.none() ? t229119 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_93192 = 0.0;
for (; (n3_93192 < 5.0); (n3_93192 = (n3_93192 + 1.0))) {
(void)({ const Value t229121 = self; ({ const Value t229122[] = {Value((truthy(get(get(self, NM(3420), SITE(144525)), NM(2022), SITE(144526))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t229121, NM(3446), SITE(144527), t229122, uint32_t(3)); }); });
} }
}
if (equal(e_93183, Value(22.0))) {
(void)({ const Value t229123 = get(self, NM(2408), SITE(144528)); const Value t229125 = get(t229123, NM(3442), SITE(144529)); const Value t229126 = add(t229125, Value(((equal(get(self, NM(1848), SITE(144530)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t229123, NM(3442), t229126, SITE(144531)); t229126; });
}
if ((equal(e_93183, Value(2.0)) || equal(e_93183, Value(3.0)))) {
(void)({ const Value t229127 = get(self, NM(2408), SITE(144532)); const Value t229129 = get(t229127, NM(3442), SITE(144533)); const Value t229130 = add(t229129, Value((0.25 * num(call(G.bi_3468, undefined, nullptr, uint32_t(0)))))); set(t229127, NM(3442), t229130, SITE(144534)); t229130; });
}
if (truthy(({ const bool t229131 = equal(e_93183, Value(24.0)); !t229131 ? Value(t229131) : get(self, NM(872), SITE(144535)); }))) {
{
(void)({ const Value t229132 = made(SHAPE(2200), {Value(0.0), Value((equal(get(self, NM(1848), SITE(144536)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2071), t229132, SITE(144537)); t229132; });
Value wx_93193 = add(x_93187, (truthy(get(get(self, NM(2071), SITE(144540)), NM(53), SITE(144541))) ? get(g_93186, NM(359), SITE(144538)) : get(g_93186, NM(555), SITE(144539)))); double s2_93194 = Jmax(4.0, std::fabs(num(({ const Value t229133 = get(self, NM(3447), SITE(144542)); truthy(t229133) ? t229133 : Value(0.0); }))));
{ double n3_93195 = 0.0;
for (; (n3_93195 < 12.0); (n3_93195 = (n3_93195 + 1.0))) {
(void)({ const Value t229135 = self; ({ const Value t229136[] = {get(G.BIT_3475, NM(1169), SITE(144543)), Value(({ double t229137 = (num(wx_93193) - 0.1); (t229137 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t229139 = ((-s2_93194) * num(({ const Value t229138[] = {Value(0.03), Value(0.24)}; call(G.between3_3469, undefined, t229138, uint32_t(2)); }))); (t229139 + ((n3_93195 > 8.0) ? (s2_93194 * 0.25) : 0.0)); })), ({ const Value t229140[] = {Value(1.0), Value(5.5)}; call(G.between3_3469, undefined, t229140, uint32_t(2)); }), ((n3_93195 < 2.0) ? ({ const Value t229141[] = {Value(0.48), Value(0.66)}; call(G.between3_3469, undefined, t229141, uint32_t(2)); }) : ((n3_93195 < 5.0) ? ({ const Value t229142[] = {Value(0.2), Value(0.32)}; call(G.between3_3469, undefined, t229142, uint32_t(2)); }) : ({ const Value t229143[] = {Value(0.06), Value(0.13)}; call(G.between3_3469, undefined, t229143, uint32_t(2)); }))), Value(((n3_93195 < 5.0) ? 0.05 : 0.04))}; invoke(t229135, NM(3159), SITE(144544), t229136, uint32_t(7)); }); });
} }
{ double n3_93196 = 0.0;
for (; (n3_93196 < 12.0); (n3_93196 = (n3_93196 + 1.0))) {
(void)({ const Value t229145 = self; ({ const Value t229146[] = {Value(0.0), wx_93193, Value(0.2), Value((-num(({ const Value t229147[] = {Value(0.0), Value(3.0)}; call(G.between3_3469, undefined, t229147, uint32_t(2)); })))), Value((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t229145, NM(795), SITE(144545), t229146, uint32_t(6)); }); });
} }
(void)({ const Value t229148 = get(self, NM(2408), SITE(144546)); const Value t229150 = get(t229148, NM(3442), SITE(144547)); const Value t229151 = add(t229150, Value(0.5)); set(t229148, NM(3442), t229151, SITE(144548)); t229151; });
(void)({ const Value t229152 = get(self, NM(2408), SITE(144549)); const Value t229154 = get(t229152, NM(3441), SITE(144550)); const double t229155 = (num(t229154) - 0.4); set(t229152, NM(3441), Value(t229155), SITE(144551)); t229155; });
}
} else {
if (equal(e_93183, Value(24.0))) {
{
(void)({ const Value t229156 = made(SHAPE(2200), {Value(0.0), Value((equal(get(self, NM(1848), SITE(144552)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2071), t229156, SITE(144553)); t229156; });
Value wx_93197 = add(x_93187, (truthy(get(get(self, NM(2071), SITE(144556)), NM(53), SITE(144557))) ? get(g_93186, NM(359), SITE(144554)) : get(g_93186, NM(555), SITE(144555))));
{ double n3_93198 = 0.0;
for (; (n3_93198 < 10.0); (n3_93198 = (n3_93198 + 1.0))) {
(void)({ const Value t229158 = self; ({ const Value t229159[] = {get(G.BIT_3475, NM(1169), SITE(144558)), add(wx_93197, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_93188) * num(({ const Value t229160[] = {Value(0.4), Value(0.95)}; call(G.between3_3469, undefined, t229160, uint32_t(2)); })))), ({ const Value t229161[] = {Value(1.0), Value(5.0)}; call(G.between3_3469, undefined, t229161, uint32_t(2)); }), ((n3_93198 < 2.0) ? ({ const Value t229162[] = {Value(0.45), Value(0.7)}; call(G.between3_3469, undefined, t229162, uint32_t(2)); }) : ((n3_93198 < 5.0) ? ({ const Value t229163[] = {Value(0.18), Value(0.32)}; call(G.between3_3469, undefined, t229163, uint32_t(2)); }) : ({ const Value t229164[] = {Value(0.06), Value(0.13)}; call(G.between3_3469, undefined, t229164, uint32_t(2)); }))), Value(((n3_93198 < 5.0) ? 0.05 : 0.04))}; invoke(t229158, NM(3159), SITE(144559), t229159, uint32_t(7)); }); });
} }
{ double n3_93199 = 0.0;
for (; (n3_93199 < 12.0); (n3_93199 = (n3_93199 + 1.0))) {
(void)({ const Value t229166 = self; ({ const Value t229167[] = {Value(0.0), wx_93197, Value(0.2), Value(({ double t229168 = (num(v_93188) * 0.6); (t229168 + (num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t229166, NM(795), SITE(144560), t229167, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// engineGoes 138569
Value w15965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_93212 = c[0]; 
Value g_93213 = get(self, NM(3158), SITE(144576)); Value x_93214 = ({ Value t229186 = get(self, NM(222), SITE(144577)); add(t229186, get(get(self, NM(128), SITE(144578)), NM(1916), SITE(144579))); }); Value v_93215 = get(self, NM(167), SITE(144580)); double up6_93216 = (equal(get(self, NM(56), SITE(144581)), TX(8798)) ? 1.7 : 0.4); Value big3_93217 = ({ const Value t229187[] = {Value(Jpow((num(({ const Value t229188 = get(get(self, NM(3420), SITE(144582)), NM(521), SITE(144583)); truthy(t229188) ? t229188 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp18_4206, undefined, t229187, uint32_t(3)); });
(void)({ const Value t229189 = made(SHAPE(2201), {mode_93212, Value(0.0)}); set(self, NM(2021), t229189, SITE(144584)); t229189; });
(void)({ const double t229190 = (equal(mode_93212, Value(1.0)) ? 1.0 : (equal(mode_93212, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2196), Value(t229190), SITE(144585)); t229190; });
if (equal(mode_93212, Value(1.0))) {
{
(void)({ const Value t229191 = self; ({ const Value t229192[] = {get(G.BIT_3475, NM(715), SITE(144586)), x_93214, Value(up6_93216), Value((num(v_93215) * 0.9)), Value(2.5), Value((0.2 * num(big3_93217))), Value(0.05)}; invoke(t229191, NM(3159), SITE(144587), t229192, uint32_t(7)); }); });
(void)({ const Value t229193 = self; ({ const Value t229194[] = {get(G.BIT_3475, NM(3448), SITE(144588)), add(x_93214, Value(0.1)), Value(up6_93216), Value((num(v_93215) * 0.8)), Value(1.4), Value((0.1 * num(big3_93217))), Value((0.08 * num(big3_93217)))}; invoke(t229193, NM(3159), SITE(144589), t229194, uint32_t(7)); }); });
{ double n3_93218 = 0.0;
for (; (n3_93218 < 6.0); (n3_93218 = (n3_93218 + 1.0))) {
(void)({ const Value t229196 = self; ({ const Value t229197[] = {get(G.BIT_3475, NM(3160), SITE(144590)), add(x_93214, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_93216 - 0.1) + (num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_93215) * num(({ const Value t229198[] = {Value(0.6), Value(1.0)}; call(G.between3_3469, undefined, t229198, uint32_t(2)); })))), ({ const Value t229199[] = {Value((-1.0)), Value(3.5)}; call(G.between3_3469, undefined, t229199, uint32_t(2)); }), Value((num(({ const Value t229200[] = {Value(0.02), Value(0.07)}; call(G.between3_3469, undefined, t229200, uint32_t(2)); })) * num(big3_93217))), Value(0.03)}; invoke(t229196, NM(3159), SITE(144591), t229197, uint32_t(7)); }); });
} }
(void)({ const double t229201 = 0.8; set(self, NM(3431), Value(t229201), SITE(144592)); t229201; });
}
}
if (equal(mode_93212, Value(2.0))) {
{ double n3_93219 = 0.0;
for (; (n3_93219 < 4.0); (n3_93219 = (n3_93219 + 1.0))) {
(void)({ const Value t229203 = self; ({ const Value t229204[] = {get(G.BIT_3475, NM(3160), SITE(144593)), add(x_93214, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_93216 - 0.1)), Value((num(v_93215) * num(({ const Value t229205[] = {Value(0.7), Value(1.0)}; call(G.between3_3469, undefined, t229205, uint32_t(2)); })))), ({ const Value t229206[] = {Value((-1.0)), Value(2.0)}; call(G.between3_3469, undefined, t229206, uint32_t(2)); }), Value((num(({ const Value t229207[] = {Value(0.03), Value(0.07)}; call(G.between3_3469, undefined, t229207, uint32_t(2)); })) * num(big3_93217))), Value(0.04)}; invoke(t229203, NM(3159), SITE(144594), t229204, uint32_t(7)); }); });
} }
}
{ double n3_93220 = (equal(mode_93212, Value(3.0)) ? 5.0 : (equal(mode_93212, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t229209 = n3_93220; n3_93220 = (t229209 - 1.0); t229209; })); ) {
(void)({ const Value t229210 = self; ({ const Value t229211[] = {Value((equal(mode_93212, Value(3.0)) ? 1.0 : 3.0)), add(x_93214, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_93213, NM(428), SITE(144595))) * 0.5)), add(v_93215, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t229212[] = {Value(0.5), Value(3.0)}; call(G.between3_3469, undefined, t229212, uint32_t(2)); }), ({ const Value t229213[] = {Value(1.4), Value(2.6)}; call(G.between3_3469, undefined, t229213, uint32_t(2)); }), Value(1.2)}; invoke(t229210, NM(795), SITE(144596), t229211, uint32_t(7)); }); });
} }
(void)({ const Value t229214 = get(self, NM(2408), SITE(144597)); const Value t229216 = get(t229214, NM(3442), SITE(144598)); const Value t229217 = add(t229216, Value(((equal(mode_93212, Value(5.0)) || equal(mode_93212, Value(2.0))) ? (-0.9) : 0.4))); set(t229214, NM(3442), t229217, SITE(144599)); t229217; });
return undefined;
}
// function 139826
Value w16039(const Call& c) { (void)c;   const Value n3_93843 = c.fn->held_()[0]; const Value x_93827 = c.fn->held_()[1]; const Value ox_93828 = c.fn->held_()[2]; const Value k_93830 = c.fn->held_()[3]; const Value y_93829 = c.fn->held_()[4];  Value p_93857 = c[0]; Value i_93858 = c[1]; 
return ({ const Value t231376 = ({ const Value t231373 = i_93858; !truthy(t231373) ? t231373 : Value(less(i_93858, Value((num(n3_93843) - 1.0)), 0)); }); !truthy(t231376) ? t231376 : ({ const Value t231374 = x_93827; ({ const Value t231375[] = {add(ox_93828, Value((num(element(p_93857, 0.0)) * num(k_93830)))), Value((num(y_93829) - ((num(element(p_93857, 1.0)) - 0.012) * num(k_93830))))}; invoke(t231374, NM(165), SITE(146423), t231375, uint32_t(2)); }); }); });
}
// css8 140813
Value w16112(const Call& c) { (void)c;     Value c2_94488 = c[0]; Value t232921 = c[1]; if (t232921.undef()) t232921 = Value(1.0); Value a2_94489 = t232921; 
return glue({TX(85), ({ const Value t232922 = c2_94488; ({ const Value t232923[] = {Value(function(w16113, "", 1, {}, 2))}; invoke(t232922, NM(16), SITE(147756), t232923, uint32_t(1)); }); }), TX(1), a2_94489, TX(21)});
}
// paved2 142446
Value w16298(const Call& c) { (void)c;     Value t235082 = c[0]; if (t235082.undef()) t235082 = Value(object()); Value o_95123 = t235082; 
return ({ Obj* t235083 = object(9); t235083->put(NM(1290), Value(0.0)); t235083->put(NM(293), Value(0.0)); t235083->put(NM(3575), Value((-1.0))); t235083->put(NM(1860), Value(1000000000.0)); t235083->put(NM(642), Value(1.0)); t235083->put(NM(1859), Value(0.0)); t235083->put(NM(419), Value(1.0)); t235083->put(NM(193), TX(2)); copyInto(t235083, o_95123); Value{t235083}; });
}
// function 143076
Value w16339(const Call& c) { (void)c;     Value p_95225 = c[0]; 
return Value(!equal(get(p_95225, NM(3609), SITE(150437)), Value(2.0)));
}
// function 143794
Value w16489(const Call& c) { Globals& G = *now_; (void)c;     Value e_95571 = c[0]; 
return Value((({ Value t237195 = ({ Value t237192 = ({ const Value t237189 = e_95571; ({ const Value t237190[] = {TX(14020)}; invoke(t237189, NM(53), SITE(151760), t237190, uint32_t(1)); }); }); add(t237192, ({ const Value t237191[] = {e_95571, TX(14021)}; call(G.at12_4391, undefined, t237191, uint32_t(2)); })); }); (num(t237195) * num(({ Value t237194 = ({ Value t237193 = get(e_95571, NM(263), SITE(151761)); add(t237193, get(e_95571, NM(3664), SITE(151762))); }); add(t237194, Value((0.2 * num(get(e_95571, NM(326), SITE(151763)))))); }))); }) * 0.7));
}
// function 143909
Value w16595(const Call& c) { (void)c;     Value e_95677 = c[0]; 
return Value((equal(get(e_95677, NM(419), SITE(152118)), TX(1784)) ? 0.8 : (equal(get(e_95677, NM(419), SITE(152117)), TX(2107)) ? 0.2 : 0.0)));
}
// function 143924
Value w16610(const Call& c) { Globals& G = *now_; (void)c;     Value e_95692 = c[0]; 
return Value(({ double t238066 = ({ double t238063 = ({ double t238061 = ({ double t238060 = ({ Value t238057 = ({ const Value t238054 = e_95692; ({ const Value t238055[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t238054, NM(395), SITE(152161), t238055, uint32_t(3)); }); }); (num(t238057) * num(({ const Value t238056[] = {get(e_95692, NM(104), SITE(152162)), Value(24.0), Value(28.0)}; call(G.up3_4389, undefined, t238056, uint32_t(3)); }))); }); (t238060 * num(({ const Value t238058 = e_95692; ({ const Value t238059[] = {Value(8.0), Value(20.0)}; invoke(t238058, NM(377), SITE(152163), t238059, uint32_t(2)); }); }))); }); (t238061 * double(less(get(e_95692, NM(102), SITE(152164)), Value(11.5), 0))); }); (t238063 * num(({ const Value t238062[] = {e_95692, TX(155), TX(1985), TX(14045), TX(14046), TX(1906)}; call(G.at12_4391, undefined, t238062, uint32_t(6)); }))); }); (t238066 * num(({ const Value t238064 = e_95692; ({ const Value t238065[] = {Value(45.0)}; invoke(t238064, NM(70), SITE(152165), t238065, uint32_t(1)); }); }))); }));
}
// function 144022
Value w16650(const Call& c) { (void)c;     Value e_95740 = c[0]; 
return Value(({ double t238166 = ({ Value t238163 = ({ const Value t238157 = e_95740; ({ const Value t238158[] = {TX(1854), TX(1799), TX(52), TX(14003)}; invoke(t238157, NM(53), SITE(152205), t238158, uint32_t(4)); }); }); (num(t238163) * ({ double t238162 = ({ double t238160 = ({ double t238159 = (num(get(e_95740, NM(3664), SITE(152206))) * 2.6); (t238159 + (num(get(e_95740, NM(3663), SITE(152207))) * 2.2)); }); (t238160 + (0.25 * num(get(e_95740, NM(263), SITE(152208))))); }); (t238162 + ({ double t238161 = (truthy(get(e_95740, NM(1328), SITE(152209))) ? 0.9 : 0.0); (t238161 * num(get(e_95740, NM(263), SITE(152210)))); })); })); }); (t238166 * num(({ const Value t238164 = e_95740; ({ const Value t238165[] = {Value(60.0), Value(200.0)}; invoke(t238164, NM(395), SITE(152211), t238165, uint32_t(2)); }); }))); }));
}
// function 144045
Value w16673(const Call& c) { (void)c;     Value e_95763 = c[0]; 
return Value((({ double t238346 = ({ double t238343 = ({ Value t238340 = ({ const Value t238338 = e_95763; ({ const Value t238339[] = {TX(1854), TX(14009)}; invoke(t238338, NM(53), SITE(152296), t238339, uint32_t(2)); }); }); (num(t238340) * (equal(get(e_95763, NM(78), SITE(152297)), TX(42)) ? 1.0 : 0.5)); }); (t238343 * num(({ Value t238342 = ({ Value t238341 = get(e_95763, NM(326), SITE(152298)); add(t238341, get(e_95763, NM(3664), SITE(152299))); }); add(t238342, get(e_95763, NM(3663), SITE(152300))); }))); }); (t238346 * num(({ const Value t238344 = e_95763; ({ const Value t238345[] = {Value(255.0), Value(287.0), Value(7.0)}; invoke(t238344, NM(395), SITE(152301), t238345, uint32_t(3)); }); }))); }) * 2.0));
}
// function 144130
Value w16751(const Call& c) { (void)c;     Value e_95841 = c[0]; 
return Value((({ Value t238869 = ({ const Value t238865 = e_95841; ({ const Value t238866[] = {TX(199), TX(14020)}; invoke(t238865, NM(53), SITE(152597), t238866, uint32_t(2)); }); }); (num(t238869) * num(({ const Value t238867 = e_95841; ({ const Value t238868[] = {Value(1.0), Value(6.0)}; invoke(t238867, NM(377), SITE(152598), t238868, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144151
Value w16788(const Call& c) { (void)c;     Value e_95878 = c[0]; 
return Value((equal(get(e_95878, NM(419), SITE(152747)), TX(181)) ? 1.0 : (equal(get(e_95878, NM(419), SITE(152746)), TX(156)) ? 0.5 : 0.0)));
}
// function 144401
Value w16819(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_95980 = c.fn->held_()[0];  Value i_95993 = c[0]; 
return Value(({ double t239643 = ({ double t239642 = ({ Value t239641 = get(i_95993, NM(77), SITE(153190)); (num(t239641) - num(get(self, NM(1755), SITE(153191)))); }); Jhypot(t239642, num(get(i_95993, NM(108), SITE(153192)))); }); (t239643 < (num(b_95980) * 1.6)); }));
}
// function 144735
Value w16860(const Call& c) { (void)c;     Value a2_96163 = c[0]; Value b_96164 = c[1]; 
return Value(({ Value t240260 = get(b_96164, NM(3691), SITE(153787)); (num(t240260) - num(get(a2_96163, NM(3691), SITE(153788)))); }));
}
// function 145250
Value w16920(const Call& c) { (void)c;   const Value late3_96367 = c.fn->held_()[0];  Value k2_96383 = c[0]; 
return Value(!equal(k2_96383, element(late3_96367, 0.0)));
}
// function 145403
Value w16941(const Call& c) { (void)c;   const Value c2_96436 = c.fn->held_()[0]; const Value b_96437 = c.fn->held_()[1];  Value ok2_96438 = c[0]; Value no_96439 = c[1]; 
Value p_96440 = ({ const Value t241274 = c2_96436; ({ const Value t241275[] = {({ const Value t241276 = b_96437; ({ const Value t241277[] = {Value(0.0)}; invoke(t241276, NM(211), SITE(154757), t241277, uint32_t(1)); }); }), ok2_96438, no_96439}; invoke(t241274, NM(3646), SITE(154758), t241275, uint32_t(3)); }); });
(void)({ Value t241279; t241279 = ({ const Value t241280 = p_96440; if (t241280.none()) goto L241278; const Value t241281 = get(t241280, NM(1219), SITE(154759)); if (t241281.none()) goto L241278; ({ const Value t241282[] = {ok2_96438, no_96439}; call(t241281, t241280, t241282, uint32_t(2)); }); }); L241278: t241279; });
return undefined;
}
// function 146016
Value w16993(const Call& c) { (void)c;   const Value m3_96707 = c.fn->held_()[0];  const Value t242176 = listOf(c[0]); Value style_96711 = element(t242176, 0.0); Value l_96712 = element(t242176, 1.0); 
return ({ const Value t242181 = ({ const Value t242179 = ({ const Value t242177 = global(NM(50), SITE(155637)); ({ const Value t242178[] = {l_96712}; invoke(t242177, NM(442), SITE(155638), t242178, uint32_t(1)); }); }); ({ const Value t242180[] = {Value(function(w16994, "", 1, {m3_96707}, 2))}; invoke(t242179, NM(52), SITE(155639), t242180, uint32_t(1)); }); }); ({ const Value t242182[] = {Value(function(w16995, "", 1, {style_96711, m3_96707}, 2))}; invoke(t242181, NM(16), SITE(155640), t242182, uint32_t(1)); }); });
}
// function 146405
Value w17069(const Call& c) { (void)c;   const Value ago_96921 = c.fn->held_()[0]; const Value old3_96922 = c.fn->held_()[1]; const Value past_96919 = c.fn->held_()[2]; const double rare4_96920 = num(c.fn->held_()[3]);  Value c2_96942 = c[0]; 
return Value(less(Value(f17067(c2_96942, past_96919, rare4_96920)), old3_96922, 3));
}
// plan 146893
Value w17151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_97179 = c[0]; Value h4_97180 = c[1]; 
Value A3_97181 = ({ Value t243529 = G.ART_1315; element(t243529, get(self, NM(110), SITE(156861))); }); Value v_97182 = get(self, NM(167), SITE(156862)); Value len2_97183 = lengthOf(A3_97181, SITE(156863)); double k_97184 = ({ double t243532 = (num(w_97179) / num(({ Value t243530 = add(len2_97183, Value(G.LEFT2_4470)); add(t243530, Value(G.RIGHT2_4471)); }))); double t243533 = ({ double t243531 = (num(h4_97180) * 0.43); (t243531 / num(get(A3_97181, NM(40), SITE(156864)))); }); Jmin(Jmin(t243532, t243533), (num(h4_97180) * 0.3)); }); double g_97185 = Jround((num(h4_97180) - num(({ const Value t243534[] = {Value((0.96 * k_97184)), Value((num(h4_97180) * 0.15)), Value((num(h4_97180) * 0.27))}; call(G.clamp22_4466, undefined, t243534, uint32_t(3)); })))); double rest5_97186 = (num(w_97179) - (k_97184 * num(({ Value t243535 = add(len2_97183, Value(G.LEFT2_4470)); add(t243535, Value(G.RIGHT2_4471)); }))));
(void)({ const double t243536 = k_97184; set(v_97182, NM(135), Value(t243536), SITE(156865)); t243536; });
(void)({ const double t243537 = g_97185; set(v_97182, NM(8), Value(t243537), SITE(156866)); t243537; });
(void)({ const Value t243538 = w_97179; set(v_97182, NM(4), t243538, SITE(156867)); t243538; });
(void)({ const Value t243539 = h4_97180; set(v_97182, NM(182), t243539, SITE(156868)); t243539; });
(void)({ const double t243541 = ({ double t243540 = ((G.LEFT2_4470 * k_97184) + (rest5_97186 * 0.47)); (t243540 - (num(get(A3_97181, NM(534), SITE(156869))) * k_97184)); }); set(self, NM(1058), Value(t243541), SITE(156870)); t243541; });
(void)({ const double t243542 = (rest5_97186 / k_97184); set(self, NM(3768), Value(t243542), SITE(156871)); t243542; });
(void)({ const double t243543 = (g_97185 - (0.3 * k_97184)); set(self, NM(533), Value(t243543), SITE(156872)); t243543; });
(void)({ const double t243544 = (g_97185 - (0.2 * k_97184)); set(self, NM(88), Value(t243544), SITE(156873)); t243544; });
Value sw_97187 = ({ const Value t243545[] = {Value((num(w_97179) * 0.42)), Value(130.0), Value(290.0)}; call(G.clamp22_4466, undefined, t243545, uint32_t(3)); });
double y02_97188 = Jmax(15.0, (num(h4_97180) * 0.1)); Value sh3_97189 = ({ const Value t243546[] = {Value((((g_97185 - (num(get(A3_97181, NM(40), SITE(156874))) * k_97184)) - 7.0) - y02_97188)), Value(38.0), Value((num(sw_97187) * 0.46))}; call(G.clamp22_4466, undefined, t243546, uint32_t(3)); });
Value E2_97190 = ({ Value t243548; t243548 = ({ const Value t243549 = get(A3_97181, NM(1049), SITE(156875)); if (t243549.none()) goto L243547; element(t243549, 0.0); }); L243547: t243548; }); double hose2_97191 = (truthy(({ const Value t243558 = ({ const Value t243556 = ({ const Value t243555 = ({ const Value t243554 = E2_97190; !truthy(t243554) ? t243554 : Value(!truthy(({ const Value t243553[] = {get(self, NM(110), SITE(156880))}; call(G.stubs_1590, undefined, t243553, uint32_t(1)); }))); }); !truthy(t243555) ? t243555 : Value(!equal(get(get(self, NM(1989), SITE(156881)), NM(56), SITE(156882)), TX(8798))); }); !truthy(t243556) ? t243556 : Value(less(get(E2_97190, NM(8), SITE(156883)), Value(1.6), 2)); }); !truthy(t243558) ? t243558 : Value(({ Value t243557 = get(E2_97190, NM(7), SITE(156884)); less(t243557, add(get(A3_97181, NM(534), SITE(156885)), Value(0.5)), 2); })); })) ? (num(({ const Value t243550 = get(self, NM(167), SITE(156876)); ({ const Value t243551[] = {Value(({ Value t243552 = get(E2_97190, NM(7), SITE(156877)); Jmin(num(t243552), num(get(A3_97181, NM(534), SITE(156878)))); }))}; invoke(t243550, NM(83), SITE(156879), t243551, uint32_t(1)); }); })) - (0.7 * k_97184)) : 0.0);
if (truthy(hose2_97191)) {
(void)(sw_97187 = ({ const Value t243559[] = {Value((num(add(({ const Value t243560 = get(self, NM(167), SITE(156886)); ({ const Value t243561[] = {get(A3_97181, NM(532), SITE(156887))}; invoke(t243560, NM(83), SITE(156888), t243561, uint32_t(1)); }); }), Value((1.95 * k_97184)))) - hose2_97191)), Value(Jmin(130.0, num(sw_97187))), sw_97187}; call(G.clamp22_4466, undefined, t243559, uint32_t(3)); }));
}
(void)({ const Value t243567 = listed({({ const Value t243562[] = {Value(Jmax(({ Value t243566 = ({ const Value t243563 = get(self, NM(167), SITE(156889)); ({ const Value t243564[] = {Value((num(({ Value t243565 = get(A3_97181, NM(534), SITE(156890)); add(t243565, get(A3_97181, NM(532), SITE(156891))); })) / 2.0))}; invoke(t243563, NM(83), SITE(156892), t243564, uint32_t(1)); }); }); (num(t243566) - (num(sw_97187) / 2.0)); }), hose2_97191)), Value(8.0), Value(((num(w_97179) - num(sw_97187)) - 8.0))}; call(G.clamp22_4466, undefined, t243562, uint32_t(3)); }), Value(y02_97188), sw_97187, sh3_97189}); set(self, NM(341), t243567, SITE(156893)); t243567; });
if (truthy(({ const Value t243569 = get(self, NM(77), SITE(156894)); !truthy(t243569) ? t243569 : ({ const Value t243568[] = {get(self, NM(110), SITE(156895))}; call(G.stubs_1590, undefined, t243568, uint32_t(1)); }); }))) {
{
double a2_97192 = (num(({ const Value t243570 = get(self, NM(167), SITE(156896)); ({ const Value t243571[] = {get(element(({ const Value t243572[] = {get(self, NM(110), SITE(156897))}; call(G.pipesOf2_1589, undefined, t243572, uint32_t(1)); }), 0.0), NM(7), SITE(156898))}; invoke(t243570, NM(83), SITE(156899), t243571, uint32_t(1)); }); })) - 8.0);
if (((a2_97192 - num(sw_97187)) < 8.0)) {
(void)(sw_97187 = Value(Jmax(100.0, (a2_97192 - 8.0))));
}
(void)({ const Value t243574 = listed({Value(Jmax(8.0, ({ Value t243573 = element(get(self, NM(341), SITE(156900)), 0.0); Jmin(num(t243573), (a2_97192 - num(sw_97187))); }))), Value(y02_97188), sw_97187, sh3_97189}); set(self, NM(341), t243574, SITE(156901)); t243574; });
}
}
return undefined;
}
// mood 147901
Value w17207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_97587 = get(get(self, NM(3519), SITE(157912)), NM(102), SITE(157913));
return made(SHAPE(2381), {Value((less(h4_97587, Value(5.5), 1) && less(h4_97587, Value(17.5), 0))), Value(less(({ const Value t244921 = ({ Value t244919; t244919 = ({ const Value t244920 = get(self, NM(120), SITE(157914)); if (t244920.none()) goto L244918; get(t244920, NM(104), SITE(157915)); }); L244918: t244919; }); !t244921.none() ? t244921 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(364), SITE(157916)), NM(1290), SITE(157917)), Value(2.0), 3))});
}
// PY 148010
double f17234(Value H7_97677, Value z_97678, Box* yh_97637, double up6_97653, double f3_97649, double dz_97650) { 
return ({ Value t245218 = yh_97637->v; (num(t245218) - ({ double t245217 = ((num(H7_97677) - up6_97653) * f3_97649); (t245217 / num(add(z_97678, Value(dz_97650)))); })); });
}
Value w17234(const Call& c) { (void)c; Box* yh_97637 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double up6_97653 = num(c.fn->held_()[1]); const double f3_97649 = num(c.fn->held_()[2]); const double dz_97650 = num(c.fn->held_()[3]); return Value(f17234(c[0], c[1], yh_97637, up6_97653, f3_97649, dz_97650)); }
// tone3 148271
Value f17268(Value q2_97913, double e_97914, Value k_97915, Value t_97916, Value I2_97891, Value hz_97885, Value L3_97873, Value lit6_97876, double warm15_97888, Value cover3_97886, Value snow2_97879, Value here3_97874) { Globals& G = *now_; 
Value id_97917 = add(Value(({ double t245753 = ((({ double t245752 = ({ double t245751 = double(int32_t(u32(num(element(q2_97913, 0.0))) << (u32(16.0) & 31))); double(i32(t245751) | i32(double(int32_t(u32(num(element(q2_97913, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t245752) | i32(num(element(q2_97913, 2.0)))); }) * 32.0) + (e_97914 * 4.0)); (t245753 + (equal(k_97915, Value(2.0)) ? 2.0 : 0.0)); })), t_97916);
Value v_97918 = ({ const Value t245754 = I2_97891; ({ const Value t245755[] = {id_97917}; invoke(t245754, NM(176), SITE(158633), t245755, uint32_t(1)); }); });
if (({ Value t245756 = v_97918; equal(t245756, ({ 0.0; undefined; })); })) {
{
Value far8_97919 = f17266(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_97914), here3_97874); Value own8_97920 = (equal(k_97915, Value(2.0)) ? ({ const Value t245757[] = {({ const Value t245758 = L3_97873; ({ const Value t245759[] = {((less(element(q2_97913, 0.0), Value(200.0), 1) && less(element(q2_97913, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t245760[] = {q2_97913, Value(0.8)}; call(G.dim11_4489, undefined, t245760, uint32_t(2)); }))}; invoke(t245758, NM(267), SITE(158634), t245759, uint32_t(1)); }); }), q2_97913, lit6_97876}; call(G.mixc2_1629, undefined, t245757, uint32_t(3)); }) : ({ const Value t245761[] = {({ const Value t245762 = L3_97873; ({ const Value t245763[] = {q2_97913}; invoke(t245762, NM(267), SITE(158635), t245763, uint32_t(1)); }); }), q2_97913, Value((warm15_97888 * num(lit6_97876)))}; call(G.mixc2_1629, undefined, t245761, uint32_t(3)); }));
(void)({ const Value t245764 = I2_97891; ({ const Value t245765[] = {id_97917, (v_97918 = ({ const Value t245766[] = {({ const Value t245767[] = {(truthy(({ const Value t245769 = t_97916; !truthy(t245769) ? t245769 : Value(less(cover3_97886, Value(0.02), 1)); })) ? ({ const Value t245768[] = {own8_97920, snow2_97879, Value((0.88 * num(cover3_97886)))}; call(G.mixc2_1629, undefined, t245768, uint32_t(3)); }) : own8_97920), get(L3_97873, NM(274), SITE(158636)), Value((num(far8_97919) * (equal(k_97915, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc2_1629, undefined, t245767, uint32_t(3)); })}; call(G.css2_1628, undefined, t245766, uint32_t(1)); }))}; invoke(t245764, NM(179), SITE(158637), t245765, uint32_t(2)); }); });
}
}
return v_97918;
}
// flat10 148520
Value w17302(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_98141 = c[0]; 
return ({ const Value t246140[] = {({ const Value t246141 = self; ({ const Value t246142[] = {q2_98141}; invoke(t246141, NM(3777), SITE(158963), t246142, uint32_t(1)); }); })}; call(G.css2_1628, undefined, t246140, uint32_t(1)); });
}
// function 150180
Value w17465(const Call& c) { (void)c;   const Value x_98704 = c.fn->held_()[0];  Value s2_98865 = c[0]; Value q3_98866 = c[1]; 
return add(add(s2_98865, f17461(q3_98866, x_98704)), Value(7.0));
}
// seasonOf 151041
Value w17547(const Call& c) { Globals& G = *now_; (void)c;     Value week2_99111 = c[0]; 
Value d_99112 = ({ const Value t249368[] = {week2_99111}; call(G.yearDay_4567, undefined, t249368, uint32_t(1)); });
return (less(d_99112, Value(316.0), 3) ? TX(4062) : (less(d_99112, Value(152.0), 0) ? TX(4063) : (less(d_99112, Value(244.0), 0) ? TX(4064) : TX(4060))));
}
// ask 151706
Value w17605(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(120), TX(14534), TX(14535)}), listed({TX(14536), TX(14537), TX(14538)})})});
}
// log 151927
Value w17674(const Call& c) { (void)c;      
return TX(14835);
}
// then 152060
Value w17719(const Call& c) { (void)c;     Value x_99266 = c[0]; Value k_99267 = c[1]; 
return (equal(k_99267, TX(2964)) ? listed({listed({TX(2885), TX(14990), TX(2382)})}) : (equal(k_99267, TX(2963)) ? listed({listed({TX(2451), TX(14991), TX(2057)}), listed({TX(14553), TX(14992), TX(14993)})}) : (equal(k_99267, TX(2397)) ? listed({listed({TX(2451), TX(14994), TX(180)}), listed({TX(14553), TX(14995), TX(14996)})}) : listed({listed({TX(2451), TX(14997), TX(14401)}), listed({TX(2), TX(14998)})}))));
}
// none 152194
Value w17747(const Call& c) { (void)c;     Value x_99300 = c[0]; Value D9_99301 = c[1]; 
(void)({ const Value t249494 = TX(2397); set(get(get(x_99300, NM(77), SITE(162644)), NM(1984), SITE(162645)), NM(75), t249494, SITE(162646)); t249494; });
(void)({ const double t249495 = 1.0; set(get(x_99300, NM(181), SITE(162647)), NM(2002), Value(t249495), SITE(162648)); t249495; });
(void)({ const Value t249496 = D9_99301; ({ const Value t249497[] = {get(x_99300, NM(77), SITE(162649))}; invoke(t249496, NM(2504), SITE(162650), t249497, uint32_t(1)); }); });
return TX(15116);
}
// kindOf6 152777
Value w17862(const Call& c) { Globals& G = *now_; (void)c;     Value i_99449 = c[0]; 
return ({ const Value t249637 = ({ Value t249635; t249635 = ({ const Value t249636 = element(G.CARS4_4615, i_99449); if (t249636.none()) goto L249634; get(t249636, NM(56), SITE(162850)); }); L249634: t249635; }); truthy(t249637) ? t249637 : TX(2525); });
}
// groundOf 153026
Value w17913(const Call& c) { (void)c;     Value e_99541 = c[0]; 
return (truthy(({ Value t249802; t249802 = ({ const Value t249803 = e_99541; if (t249803.none()) goto L249801; get(t249803, NM(488), SITE(162966)); }); L249801: t249802; })) ? TX(14201) : ({ const Value t249800 = ({ Value t249795; t249795 = ({ const Value t249796 = e_99541; if (t249796.none()) goto L249794; get(t249796, NM(364), SITE(162964)); }); L249794: t249795; }); truthy(t249800) ? t249800 : (truthy(({ Value t249798; t249798 = ({ const Value t249799 = e_99541; if (t249799.none()) goto L249797; get(t249799, NM(337), SITE(162965)); }); L249797: t249798; })) ? TX(3680) : TX(2)); }));
}
// shortK 153028
Value w17914(const Call& c) { Globals& G = *now_; (void)c;     Value i_99542 = c[0]; 
return Value((truthy(element(G.T3_4620, i_99542)) ? (1.0 - ({ double t249805 = ({ double t249804 = G.SHORT4_4706; (t249804 / (num(element(get(element(G.T3_4620, i_99542), NM(1862), SITE(162967)), 2.0)) / 3.6)); }); (t249805 / num(element(get(element(G.T3_4620, i_99542), NM(1861), SITE(162968)), 2.0))); })) : 1.0));
}
// rounds 153530
Value w18006(const Call& c) { (void)c;     Value s2_99703 = c[0]; Value t250120 = c[1]; if (t250120.undef()) t250120 = Value(8.0); Value n3_99704 = t250120; 
return made(SHAPE(2468), {TX(3175), n3_99704, glue({TX(15375), n3_99704, TX(15376)})});
}
// title 153616
Value w18075(const Call& c) { (void)c;      
return TX(15421);
}
// function 153617
Value w18083(const Call& c) { (void)c;     Value x_99764 = c[0]; 
return Value(!truthy(get(x_99764, NM(1877), SITE(163283))));
}
// base9 155677
Value w18277(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100227 = c[0]; 
return ({ Arr* t251749 = array(3); t251749->push(listed({TX(3653), ({ const Value t251750[] = {get(s2_100227, NM(885), SITE(164504))}; call(G.money_4604, undefined, t251750, uint32_t(1)); })})); t251749->push(listed({TX(2850), Value(toStr(get(s2_100227, NM(1958), SITE(164505))))})); spread(t251749, (truthy(get(s2_100227, NM(1960), SITE(164508))) ? listed({listed({TX(15716), ({ const Value t251751[] = {get(get(s2_100227, NM(1960), SITE(164506)), NM(12), SITE(164507))}; call(G.money_4604, undefined, t251751, uint32_t(1)); })})}) : Value(array()))); Value{t251749}; });
}
// function 155779
Value w18342(const Call& c) { (void)c;     Value c3_100365 = c[0]; 
return Value(less(get(c3_100365, NM(1840), SITE(165207)), Value(20.0), 1));
}
// function 155810
Value w18367(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100369 = c.fn->held_()[0]; const Value f3_100410 = c.fn->held_()[1]; const Value gone2_100373 = c.fn->held_()[2];  Value h4_100411 = c[0]; 
return ({ const Value t252777[] = {({ Value t252779 = ({ const Value t252778[] = {get(c2_100369, NM(110), SITE(165540)), f3_100410}; call(G.finalName_4800, undefined, t252778, uint32_t(2)); }); add(t252779, (equal(h4_100411, TX(2880)) ? TX(2) : TX(16030))); }), listed({TX(4532), get(c2_100369, NM(49), SITE(165541)), f3_100410, h4_100411}), made(SHAPE(716), {({ const Value t252780[] = {get(c2_100369, NM(110), SITE(165542)), h4_100411}; call(G.finalPrice_4798, undefined, t252780, uint32_t(2)); }), Value((equal(h4_100411, TX(2880)) ? 1.0 : 0.0)), ({ const Value t252781[] = {c2_100369, f3_100410, h4_100411}; call(G.finalNote_4801, undefined, t252781, uint32_t(3)); }), gone2_100373})}; call(G.ch_4861, undefined, t252777, uint32_t(3)); });
}
// function 157446
Value w18614(const Call& c) { (void)c;   const Value k_100998 = c.fn->held_()[0]; const Value dB_100999 = c.fn->held_()[1]; const Value at14_101000 = c.fn->held_()[2];  Value t_101001 = c[0]; 
return listed({t_101001, k_100998, dB_100999, at14_101000});
}
// DECK 157496
Value w18626(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.DECK3_4958);
}
// function 157540
Value w18662(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101035 = c[0]; 
(void)({ const Value t254478 = p2_101035; ({ const Value t254479[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t254478, NM(315), SITE(167442), t254479, uint32_t(3)); }); });
(void)({ const Value t254480[] = {p2_101035}; call(G.creeper_1511, undefined, t254480, uint32_t(1)); });
return undefined;
}
// function 157852
Value w18690(const Call& c) { Globals& G = *now_; (void)c;   const Value t_101112 = c.fn->held_()[0]; const Value f3_101114 = c.fn->held_()[1]; const Value d_101115 = c.fn->held_()[2]; const double ear_101117 = num(c.fn->held_()[3]);  Value p2_101118 = c[0]; 
return ({ const Value t254751[] = {p2_101118, t_101112, f3_101114, d_101115, Value(1.0), Value(ear_101117)}; call(G.face3_4978, undefined, t254751, uint32_t(6)); });
}
// OWNED 158722
Value w18831(const Call& c) { Globals& G = *now_; (void)c;      
return G.OWNED_5051;
}
// function 160584
Value w19089(const Call& c) { (void)c;   const double L3_102029 = num(c.fn->held_()[0]); const Value R3_102027 = c.fn->held_()[1];  Value p2_102031 = c[0]; 
{ double a2_102032 = (-0.2);
for (; (a2_102032 < L3_102029); (void)(a2_102032 = (a2_102032 + 0.5))) {
(void)({ const Value t257320 = p2_102031; ({ const Value t257321[] = {Value(a2_102032), Value((0.7 + (num(call(R3_102027, undefined, nullptr, uint32_t(0))) * 0.5))), Value(0.55), glue({TX(2404), Value(double(i32((70.0 + (num(call(R3_102027, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((100.0 + (num(call(R3_102027, undefined, nullptr, uint32_t(0))) * 20.0))) | i32(0.0))), TX(1), Value(double(i32((66.0 + (num(call(R3_102027, undefined, nullptr, uint32_t(0))) * 10.0))) | i32(0.0))), TX(21)}), Value(0.0)}; invoke(t257320, NM(112), SITE(169435), t257321, uint32_t(5)); }); });
} }
(void)({ const Value t257322 = p2_102031; ({ const Value t257323[] = {Value(0.0), Value(0.0), Value(L3_102029), Value(0.8), TX(16617), Value(0.0)}; invoke(t257322, NM(126), SITE(169436), t257323, uint32_t(6)); }); });
(void)({ const Value t257324 = p2_102031; ({ const Value t257325[] = {Value(0.0), Value(0.2), Value(L3_102029), Value(0.3), TX(1728), Value(0.0)}; invoke(t257324, NM(126), SITE(169437), t257325, uint32_t(6)); }); });
(void)({ const Value t257326 = p2_102031; ({ const Value t257327[] = {Value(0.0), Value(0.26), Value(L3_102029), Value(0.05), TX(4139), Value(0.0)}; invoke(t257326, NM(126), SITE(169438), t257327, uint32_t(6)); }); });
{ double a2_102033 = 0.1;
for (; (a2_102033 < L3_102029); (void)(a2_102033 = (a2_102033 + 1.5))) {
(void)({ const Value t257329 = p2_102031; ({ const Value t257330[] = {Value(a2_102033), Value(0.0), Value(0.06), Value(2.1), TX(1636), Value(0.0)}; invoke(t257329, NM(126), SITE(169439), t257330, uint32_t(6)); }); });
} }
{ double y_102034 = 0.55;
for (; (y_102034 < 2.1); (void)(y_102034 = (y_102034 + 0.13))) {
(void)({ const Value t257332 = p2_102031; ({ const Value t257333[] = {listed({listed({Value(0.0), Value(y_102034)}), listed({Value(L3_102029), Value(y_102034)})}), TX(16618), Value(0.007)}; invoke(t257332, NM(183), SITE(169440), t257333, uint32_t(3)); }); });
} }
{ double a2_102035 = 0.0;
for (; (a2_102035 < L3_102029); (void)(a2_102035 = (a2_102035 + 0.13))) {
(void)({ const Value t257335 = p2_102031; ({ const Value t257336[] = {listed({listed({Value(a2_102035), Value(0.5)}), listed({Value(a2_102035), Value(2.1)})}), TX(16619), Value(0.006)}; invoke(t257335, NM(183), SITE(169441), t257336, uint32_t(3)); }); });
} }
(void)({ const Value t257337 = p2_102031; ({ const Value t257338[] = {Value((L3_102029 * 0.3)), Value(1.45), Value(1.7), Value(0.56), TX(4166)}; invoke(t257337, NM(126), SITE(169442), t257338, uint32_t(5)); }); });
(void)({ const Value t257339 = p2_102031; ({ const Value t257340[] = {TX(16620), Value(((L3_102029 * 0.3) + 0.85)), Value(1.72), Value(0.17), TX(7203), TX(11), Value(600.0)}; invoke(t257339, NM(122), SITE(169443), t257340, uint32_t(7)); }); });
(void)({ const Value t257341 = p2_102031; ({ const Value t257342[] = {TX(16621), Value(((L3_102029 * 0.3) + 0.85)), Value(1.53), Value(0.1), TX(1636)}; invoke(t257341, NM(122), SITE(169444), t257342, uint32_t(5)); }); });
return undefined;
}
// plan 160646
Value w19094(const Call& c) { (void)c;     Value i_102056 = c[0]; Value wide4_102057 = c[1]; Value G16_102058 = c[2]; 
return made(SHAPE(1568), {Value(array()), Value(object()), get(G16_102058, NM(128), SITE(169463)), Value((num(get(G16_102058, NM(128), SITE(169464))) - 2.2)), add(get(G16_102058, NM(128), SITE(169465)), Value(2.2)), Value((num(get(G16_102058, NM(128), SITE(169466))) - 2.6)), Value((num(get(G16_102058, NM(128), SITE(169467))) - 1.35))});
}
// function 160736
Value w19107(const Call& c) { Globals& G = *now_; (void)c;   const Value what_102108 = c.fn->held_()[0]; const Value t_102105 = c.fn->held_()[1];  Value p2_102113 = c[0]; 
(void)({ const Value t257543[] = {p2_102113, listed({Value(0.0), Value(0.0)}), listed({Value((-0.2)), Value((-0.32))})}; call(G.chain_1523, undefined, t257543, uint32_t(3)); });
(void)({ const Value t257544[] = {p2_102113, listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value((-0.32))})}; call(G.chain_1523, undefined, t257544, uint32_t(3)); });
(void)({ const Value t257545 = p2_102113; ({ const Value t257546[] = {Value(0.0), Value((-1.38)), Value(function(w19108, "", 1, {what_102108}, 2)), Value((0.04 * std::sin((num(t_102105) * 2.2))))}; invoke(t257545, NM(431), SITE(169557), t257546, uint32_t(4)); }); });
return undefined;
}
// function 162406
Value w19254(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102485 = c[0]; 
const Value t258201 = c2_102485; needObject(t258201); Value P14_102486 = get(t258201, NM(633), SITE(170003)); double x_102487 = (num(get(get(get(P14_102486, NM(53), SITE(170004)), NM(379), SITE(170005)), NM(7), SITE(170006))) - 0.3); Value w_102488 = ({ const Value t258202[] = {TX(2884), get(P14_102486, NM(447), SITE(170007)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258202, uint32_t(3)); }); Value h4_102489 = ({ const Value t258203[] = {TX(2884), get(P14_102486, NM(447), SITE(170008))}; construct(G.Way2_4929, t258203, uint32_t(2)); });
(void)({ const Value t258216 = ({ const Value t258214 = ({ const Value t258212 = ({ const Value t258210 = ({ const Value t258208 = ({ const Value t258206 = ({ const Value t258204 = w_102488; ({ const Value t258205[] = {Value(x_102487)}; invoke(t258204, NM(918), SITE(170009), t258205, uint32_t(1)); }); }); ({ const Value t258207[] = {Value(1.0)}; invoke(t258206, NM(644), SITE(170010), t258207, uint32_t(1)); }); }); ({ const Value t258209[] = {TX(762), Value(1.4)}; invoke(t258208, NM(922), SITE(170011), t258209, uint32_t(2)); }); }); ({ const Value t258211[] = {TX(790), Value(1.6), made(SHAPE(883), {made(SHAPE(1367), {listed({Value(0.42), Value(0.42)}), listed({Value(0.3), Value(0.4)}), Value((-0.3))})})}; invoke(t258210, NM(922), SITE(170012), t258211, uint32_t(3)); }); }); ({ const Value t258213[] = {TX(762), Value(2.0)}; invoke(t258212, NM(922), SITE(170013), t258213, uint32_t(2)); }); }); ({ const Value t258215[] = {get(P14_102486, NM(447), SITE(170014))}; invoke(t258214, NM(918), SITE(170015), t258215, uint32_t(1)); }); }); invoke(t258216, NM(75), SITE(170016), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_102488, NM(122), SITE(170017)), listed({listed({Value((((x_102487 - num(get(P14_102486, NM(447), SITE(170018)))) / 1.15) + 3.4)), TX(2884), TX(16687)})}), Value(array()), Value(function(w19255, "at", 1, {w_102488, Value(x_102487), P14_102486}, 2))});
}
// function 163501
Value w19436(const Call& c) { (void)c;     Value p2_102972 = c[0]; 
(void)({ const Value t259721 = p2_102972; ({ const Value t259722[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(16730), Value(1.0)}; invoke(t259721, NM(126), SITE(171377), t259722, uint32_t(6)); }); });
(void)({ const Value t259723 = p2_102972; ({ const Value t259724[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(16730), Value(1.0)}; invoke(t259723, NM(126), SITE(171378), t259724, uint32_t(6)); }); });
return undefined;
}
// function 164148
Value w19564(const Call& c) { (void)c;   const Value step4_103337 = c.fn->held_()[0];  Value q2_103348 = c[0]; 
return Value(equal(get(q2_103348, NM(49), SITE(172687)), step4_103337));
}
// function 164383
Value w19608(const Call& c) { (void)c;   const Value G16_103460 = c.fn->held_()[0]; const Value m3_103461 = c.fn->held_()[1]; const Value t_103462 = c.fn->held_()[2];  Value p_103465 = c[0]; 
return f5883(p_103465, G16_103460, m3_103461, t_103462);
}
// X 165264
Value w19729(const Call& c) { (void)c;   const double K_103860 = num(c.fn->held_()[0]);  Value m3_103861 = c[0]; 
return Value((num(m3_103861) * K_103860));
}
// function 166525
Value w19880(const Call& c) { (void)c;   const double w_104531 = num(c.fn->held_()[0]); const double h4_104532 = num(c.fn->held_()[1]); const Value col_104556 = c.fn->held_()[2]; const Value line8_104557 = c.fn->held_()[3]; const double rot_104533 = num(c.fn->held_()[4]);  Value p_104558 = c[0]; 
return ({ const Value t264161 = p_104558; ({ const Value t264162[] = {Value(0.0), Value(0.0), Value(function(w19881, "", 1, {Value(w_104531), Value(h4_104532), col_104556, line8_104557}, 2)), Value(rot_104533)}; invoke(t264161, NM(431), SITE(175041), t264162, uint32_t(4)); }); });
}
// begin 166730
Value w19919(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104665 = c[0]; Value P14_104666 = c[1]; Value runs5_104667 = c[2]; 
(void)({ const Value t264327 = d_104665; set(self, NM(217), t264327, SITE(175135)); t264327; });
(void)({ const Value t264328 = P14_104666; set(self, NM(633), t264328, SITE(175136)); t264328; });
(void)({ const Value t264330 = (truthy(({ const Value t264329 = runs5_104667; !truthy(t264329) ? t264329 : Value(!truthy(get(self, NM(523), SITE(175138)))); })) ? Value(0.0) : get(P14_104666, NM(75), SITE(175137))); set(self, NM(122), t264330, SITE(175139)); t264330; });
(void)({ const double t264331 = 0.0; set(self, NM(3622), Value(t264331), SITE(175140)); t264331; });
(void)({ const Value t264332 = get(P14_104666, NM(2116), SITE(175141)); ({ const Value t264333[] = {Value(function(w19920, "", 2, {}, 2))}; invoke(t264332, NM(67), SITE(175142), t264333, uint32_t(1)); }); });
(void)({ const Value t264334 = null; set(self, NM(88), t264334, SITE(175143)); t264334; });
(void)({ const bool t264335 = true; set(self, NM(1273), Value(t264335), SITE(175144)); t264335; });
(void)({ const Value t264336 = self; invoke(t264336, NM(2278), SITE(175145), nullptr, uint32_t(0)); });
return undefined;
}
// function 166784
Value w19925(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value till2_104679 = c.fn->held_()[0];   
return Value((num(till2_104679) - num(get(self, NM(122), SITE(175214)))));
}
// tin 167027
Value w19959(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104809 = c[0]; Value q2_104810 = c[1]; Value arm3_104811 = c[2]; 
Value L3_104812 = ({ const Value t264782 = get(get(self, NM(633), SITE(175496)), NM(793), SITE(175497)); ({ const Value t264783[] = {Value(function(w19960, "", 1, {self}, 2))}; invoke(t264782, NM(52), SITE(175498), t264783, uint32_t(1)); }); }); Value e_104813 = ({ const Value t264784 = L3_104812; ({ const Value t264785[] = {Value((-1.0))}; invoke(t264784, NM(53), SITE(175499), t264785, uint32_t(1)); }); }); double u_104814 = ({ Value t264786 = get(self, NM(122), SITE(175500)); (num(t264786) - num(element(e_104813, 0.0))); }); Value from3_104815 = (less(lengthOf(L3_104812, SITE(175502)), Value(1.0), 1) ? element(({ const Value t264787 = L3_104812; ({ const Value t264788[] = {Value((-2.0))}; invoke(t264787, NM(53), SITE(175501), t264788, uint32_t(1)); }); }), 1.0) : element(e_104813, 1.0)); Value f3_104816 = ({ const Value t264789[] = {Value((u_104814 / 0.42))}; call(G.clamp48_5367, undefined, t264789, uint32_t(1)); }); Value tip2_104817 = (equal(from3_104815, element(e_104813, 1.0)) ? element(e_104813, 1.0) : Value((truthy(element(e_104813, 1.0)) ? (less(f3_104816, Value(1.0), 0) ? (num(f3_104816) * num(f3_104816)) : (1.0 - ((0.07 * std::exp(((-7.0) * (u_104814 - 0.42)))) * std::fabs(std::sin(((u_104814 - 0.42) * 13.0)))))) : (1.0 - num(({ const Value t264790[] = {f3_104816}; call(G.ease25_5369, undefined, t264790, uint32_t(1)); })))))); double W8_104818 = 0.08; double H6_104819 = G.TOP11_5376; double r_104820 = 0.013;
(void)({ const Value t264791 = p_104809; ({ const Value t264792[] = {Value(G.TIN5_5375), Value(0.0), Value(function(w19961, "", 1, {tip2_104817}, 2))}; invoke(t264791, NM(431), SITE(175503), t264792, uint32_t(3)); }); });
(void)({ const Value t264793 = p_104809; ({ const Value t264794[] = {Value(({ double t264795 = G.TIN5_5375; (t264795 + (W8_104818 * num(tip2_104817))); })), Value((({ double t264796 = (W8_104818 * num(tip2_104817)); (t264796 * std::sin(((num(tip2_104817) * M_PI) / 2.0))); }) * 0.02)), Value(function(w19962, "", 1, {Value(W8_104818), tip2_104817, Value(H6_104819), Value(r_104820), q2_104810, arm3_104811, self}, 2))}; invoke(t264793, NM(431), SITE(175504), t264794, uint32_t(3)); }); });
if (truthy(arm3_104811)) {
{
(void)({ const Value t264797 = self; ({ const Value t264798[] = {p_104809, arm3_104811}; invoke(t264797, NM(642), SITE(175505), t264798, uint32_t(2)); }); });
(void)({ const Value t264799 = self; ({ const Value t264800[] = {p_104809, arm3_104811}; invoke(t264799, NM(198), SITE(175506), t264800, uint32_t(2)); }); });
}
}
return undefined;
}
// put 167162
Value w19974(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104852 = c[0]; 
(void)({ const Value t264902 = get(self, NM(82), SITE(175593)); ({ const Value t264903[] = {TX(4822), get(d_104852, NM(37), SITE(175594))}; invoke(t264902, NM(2356), SITE(175595), t264903, uint32_t(2)); }); });
if (({ Value t264907 = ({ Value t264905; t264905 = ({ const Value t264906 = get(self, NM(217), SITE(175596)); if (t264906.none()) goto L264904; get(t264906, NM(193), SITE(175597)); }); L264904: t264905; }); equal(t264907, get(d_104852, NM(193), SITE(175598))); })) {
{
(void)({ const Value t264908 = d_104852; set(self, NM(217), t264908, SITE(175599)); t264908; });
return undefined;
}
}
(void)({ const Value t264909 = self; ({ const Value t264910[] = {d_104852, ({ Value t264911 = lengthOf(get(d_104852, NM(2276), SITE(175600)), SITE(175601)); f5982(t264911, get(d_104852, NM(3157), SITE(175602))); }), Value(true)}; invoke(t264909, NM(1188), SITE(175603), t264910, uint32_t(3)); }); });
return undefined;
}
// fore 167561
Value w20031(const Call& c) { Globals& G = *now_; (void)c;     Value p_105161 = c[0]; Value w_105162 = c[1]; Value h4_105163 = c[2]; Value t265530 = c[3]; if (t265530.undef()) t265530 = Value(object()); Value o_105164 = t265530; 
(void)({ const Value t265531[] = {p_105161, w_105162, h4_105163, TX(17277), TX(17278)}; call(G.night10_5432, undefined, t265531, uint32_t(5)); });
{ double i_105166 = 0.0;
for (; (i_105166 < 14.0); (i_105166 = (i_105166 + 1.0))) {
(void)({ const Value t265533 = p_105161; ({ const Value t265534[] = {Value(({ double t265536 = ((i_105166 * 0.9) - 0.2); (t265536 + (0.4 * num(({ const Value t265535[] = {Value(6.0), Value(i_105166)}; call(G.hash_226, undefined, t265535, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t265537[] = {Value(7.0), Value(i_105166)}; call(G.hash_226, undefined, t265537, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t265538[] = {Value(8.0), Value(i_105166)}; call(G.hash_226, undefined, t265538, uint32_t(2)); }))))), TX(17279), Value(0.0)}; invoke(t265533, NM(112), SITE(175951), t265534, uint32_t(5)); }); });
} }
Value a2_105165 = ({ const Value t265539 = get(o_105164, NM(360), SITE(175952)); !t265539.none() ? t265539 : Value(6.2); });
(void)({ const Value t265540 = p_105161; ({ const Value t265541[] = {a2_105165, Value(0.0), Value(((num(w_105162) - num(a2_105165)) + 0.2)), h4_105163, TX(16203), G.INK20_5413}; invoke(t265540, NM(126), SITE(175953), t265541, uint32_t(6)); }); });
(void)({ const Value t265542 = p_105161; ({ const Value t265543[] = {a2_105165, Value(0.0), Value(((num(w_105162) - num(a2_105165)) + 0.2)), Value(0.5), TX(17280), Value(0.0)}; invoke(t265542, NM(126), SITE(175954), t265543, uint32_t(6)); }); });
(void)({ const Value t265544 = p_105161; ({ const Value t265545[] = {add(a2_105165, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17281), G.INK20_5413}; invoke(t265544, NM(126), SITE(175955), t265545, uint32_t(6)); }); });
for (Walk t265546(listed({Value(0.6), Value(1.0), Value(1.4)})); t265546.next();) { Value y_105167 = t265546.now();
{
(void)({ const Value t265547 = p_105161; ({ const Value t265548[] = {add(a2_105165, Value(0.34)), y_105167, Value(2.82), Value(0.03), TX(4075), Value(0.0)}; invoke(t265547, NM(126), SITE(175956), t265548, uint32_t(6)); }); });
{ double i_105168 = 0.0;
for (; (i_105168 < 17.0); (i_105168 = (i_105168 + 1.0))) {
(void)({ const Value t265550 = p_105161; ({ const Value t265551[] = {({ Value t265552 = add(a2_105165, Value(0.38)); add(t265552, Value((i_105168 * 0.163))); }), add(y_105167, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t265553[] = {Value(double(i32((num(y_105167) * 9.0)) | i32(0.0))), Value(i_105168)}; call(G.hash_226, undefined, t265553, uint32_t(2)); }))))), ({ Value t265555 = listed({TX(17282), TX(17283), TX(16546), TX(17284), TX(3856), TX(17285)}); element(t265555, double(i32((num(({ const Value t265554[] = {Value(i_105168), Value(double(i32((num(y_105167) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_226, undefined, t265554, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t265550, NM(126), SITE(175957), t265551, uint32_t(6)); }); });
} }
}
}
for (Walk t265556(listed({Value(1.0), Value(2.0)})); t265556.next();) { Value b_105169 = t265556.now();
(void)({ const Value t265557 = p_105161; ({ const Value t265558[] = {add(add(a2_105165, Value(0.3)), b_105169), Value(0.55), Value(0.05), Value(1.5), TX(17286), Value(0.0)}; invoke(t265557, NM(126), SITE(175958), t265558, uint32_t(6)); }); });
}
(void)({ const Value t265559 = p_105161; ({ const Value t265560[] = {add(a2_105165, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17287), G.INK20_5413}; invoke(t265559, NM(126), SITE(175959), t265560, uint32_t(6)); }); });
(void)({ const Value t265561 = p_105161; ({ const Value t265562[] = {add(a2_105165, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17288), Value(0.0)}; invoke(t265561, NM(126), SITE(175960), t265562, uint32_t(6)); }); });
(void)({ const Value t265563 = p_105161; ({ const Value t265564[] = {add(a2_105165, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17289), Value(0.0)}; invoke(t265563, NM(126), SITE(175961), t265564, uint32_t(6)); }); });
(void)({ const Value t265565 = p_105161; ({ const Value t265566[] = {TX(7756), add(a2_105165, Value(3.92)), Value(1.6), Value(0.16), TX(16859)}; invoke(t265565, NM(122), SITE(175962), t265566, uint32_t(5)); }); });
(void)({ const Value t265567[] = {p_105161, w_105162, TX(17290)}; call(G.tarmac2_5434, undefined, t265567, uint32_t(3)); });
for (Walk t265568(({ const Value t265569 = get(o_105164, NM(881), SITE(175963)); truthy(t265569) ? t265569 : listed({Value(2.05), Value(5.9)}); })); t265568.next();) { Value b_105170 = t265568.now();
{
(void)({ const Value t265570 = p_105161; ({ const Value t265571[] = {Value((num(b_105170) - 0.1)), Value((G.BACK6_5417 - 0.04)), Value(0.2), h4_105163, ({ const Value t265572 = p_105161; ({ const Value t265573[] = {Value((num(b_105170) - 0.1)), Value(0.0), add(b_105170, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17291)}), listed({Value(0.4), TX(17292)}), listed({Value(1.0), TX(17293)})}; invoke(t265572, NM(236), SITE(175964), t265573, uint32_t(7)); }); }), G.INK20_5413}; invoke(t265570, NM(126), SITE(175965), t265571, uint32_t(6)); }); });
(void)({ const Value t265574 = p_105161; ({ const Value t265575[] = {Value((num(b_105170) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(16859), Value(0.0)}; invoke(t265574, NM(126), SITE(175966), t265575, uint32_t(6)); }); });
}
}
for (Walk t265576(({ const Value t265578 = get(o_105164, NM(878), SITE(175967)); truthy(t265578) ? t265578 : listed({listed({Value(3.0), Value(3.3)})}); })); t265576.next();) { const Value t265577 = listOf(t265576.now()); Value n3_105171 = element(t265577, 0.0); Value b_105172 = element(t265577, 1.0);
(void)({ const Value t265579[] = {p_105161, b_105172, n3_105171}; call(G.pumpAt_5436, undefined, t265579, uint32_t(3)); });
}
return undefined;
}
// function 167923
Value w20080(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105326 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_105327 = c[0]; 
return ({ const Value t266029[] = {p3_105327, Value((0.16 + (0.022 * num(i_105326->v))))}; call(G.spanner_1530, undefined, t266029, uint32_t(2)); });
}
// function 167999
Value w20096(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105365 = c[0]; 
return ({ const Value t266096 = p3_105365; ({ const Value t266097[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(17375), G.INK20_5413, Value(0.004), Value(0.008)}; invoke(t266096, NM(126), SITE(176182), t266097, uint32_t(8)); }); });
}
// live 168209
Value w20129(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105454 = c.fn->held_()[0];  Value p_105455 = c[0]; Value t_105456 = c[1]; 
(void)({ const Value t266327[] = {p_105455, get(q2_105454, NM(846), SITE(176289)), Value(6.5)}; call(G.auto_5427, undefined, t266327, uint32_t(3)); });
(void)({ const Value t266328[] = {p_105455, t_105456, TX(39), listed({listed({Value(0.0), Value(0.2)}), listed({Value(2.6), Value(1.45)}), listed({Value(9.5), Value(1.45)})}), (less(t_105456, Value(3.4), 0) ? made(SHAPE(551), {TX(61)}) : (less(t_105456, Value(5.4), 0) ? made(SHAPE(883), {made(SHAPE(1378), {listed({Value(0.3), Value((-0.42))}), listed({Value(0.26), Value((-0.44))}), Value(0.1), Value(0.05)})}) : made(SHAPE(883), {made(SHAPE(1378), {listed({({ const Value t266329[] = {Value(0.3), Value(0.16), ({ const Value t266330[] = {t_105456, Value(5.4), Value(6.2)}; call(G.st3_5370, undefined, t266330, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266329, uint32_t(3)); }), ({ const Value t266331[] = {Value((-0.42)), Value(0.06), ({ const Value t266332[] = {t_105456, Value(5.4), Value(6.2)}; call(G.st3_5370, undefined, t266332, uint32_t(3)); })}; call(G.mix38_5415, undefined, t266331, uint32_t(3)); })}), listed({Value(0.26), Value((-0.44))}), Value(0.08), Value(0.12)})})))}; call(G.walk3_5424, undefined, t266328, uint32_t(5)); });
(void)({ const Value t266333 = p_105455; ({ const Value t266334[] = {Value(0.0), Value(0.02), Value(2.3), Value(0.06), TX(17394)}; invoke(t266333, NM(126), SITE(176290), t266334, uint32_t(5)); }); });
{ double a2_105457 = 0.06;
for (; (a2_105457 < 2.3); (void)(a2_105457 = (a2_105457 + 0.24))) {
{
(void)({ const Value t266336 = p_105455; ({ const Value t266337[] = {listed({listed({Value(a2_105457), Value(0.0)}), listed({Value((a2_105457 + 0.14)), Value(0.0)}), listed({Value((a2_105457 + 0.14)), Value(0.82)}), listed({Value((a2_105457 + 0.07)), Value(0.92)}), listed({Value(a2_105457), Value(0.82)})}), TX(3856)}; invoke(t266336, NM(221), SITE(176291), t266337, uint32_t(2)); }); });
}
} }
for (Walk t266338(listed({Value(0.24), Value(0.64)})); t266338.next();) { Value y_105458 = t266338.now();
(void)({ const Value t266339 = p_105455; ({ const Value t266340[] = {Value(0.0), y_105458, Value(2.32), Value(0.07), TX(17395)}; invoke(t266339, NM(126), SITE(176292), t266340, uint32_t(5)); }); });
}
return undefined;
}
// back 168526
Value w20184(const Call& c) { Globals& G = *now_; (void)c;     Value p_105593 = c[0]; Value w_105594 = c[1]; Value h4_105595 = c[2]; 
(void)({ const Value t266762 = p_105593; ({ const Value t266763[] = {Value((-0.1)), Value(0.0), add(w_105594, Value(0.2)), add(h4_105595, Value(0.1)), TX(17053), Value(0.0)}; invoke(t266762, NM(126), SITE(176427), t266763, uint32_t(6)); }); });
{ double a2_105596 = 0.0;
for (; less(Value(a2_105596), w_105594, 0); (void)(a2_105596 = (a2_105596 + 0.3))) {
(void)({ const Value t266765 = p_105593; ({ const Value t266766[] = {Value(a2_105596), Value(0.0), Value(0.14), h4_105595, TX(17165), Value(0.0)}; invoke(t266765, NM(126), SITE(176428), t266766, uint32_t(6)); }); });
} }
(void)({ const Value t266767 = p_105593; ({ const Value t266768[] = {Value((-0.1)), Value(0.0), add(w_105594, Value(0.2)), Value(0.7), TX(17464), Value(0.0)}; invoke(t266767, NM(126), SITE(176429), t266768, uint32_t(6)); }); });
(void)({ const Value t266769 = p_105593; ({ const Value t266770[] = {Value((-0.1)), Value(0.7), add(w_105594, Value(0.2)), Value(0.03), TX(17465), Value(0.0)}; invoke(t266769, NM(126), SITE(176430), t266770, uint32_t(6)); }); });
(void)({ const Value t266771 = p_105593; ({ const Value t266772[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17061)}; invoke(t266771, NM(126), SITE(176431), t266772, uint32_t(5)); }); });
(void)({ const Value t266773 = p_105593; ({ const Value t266774[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t266775 = p_105593; ({ const Value t266776[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(17466)}), listed({Value(1.0), TX(17467)})}; invoke(t266775, NM(236), SITE(176432), t266776, uint32_t(6)); }); }), G.INK20_5413}; invoke(t266773, NM(126), SITE(176433), t266774, uint32_t(6)); }); });
for (Walk t266777(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t266777.next();) { const Value t266778 = listOf(t266777.now()); Value a2_105597 = element(t266778, 0.0); Value z_105598 = element(t266778, 1.0);
{
(void)({ const Value t266779 = p_105593; ({ const Value t266780[] = {a2_105597, Value(1.07), Value(0.4), Value((num(z_105598) * 0.6)), TX(17468), Value(0.0)}; invoke(t266779, NM(126), SITE(176434), t266780, uint32_t(6)); }); });
(void)({ const Value t266781 = p_105593; ({ const Value t266782[] = {listed({listed({Value((num(a2_105597) - 0.04)), Value((1.07 + (num(z_105598) * 0.6)))}), listed({add(a2_105597, Value(0.2)), add(Value(1.07), z_105598)}), listed({add(a2_105597, Value(0.44)), Value((1.07 + (num(z_105598) * 0.6)))})}), TX(17469), Value(0.0)}; invoke(t266781, NM(221), SITE(176435), t266782, uint32_t(3)); }); });
(void)({ const Value t266783 = p_105593; ({ const Value t266784[] = {add(a2_105597, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4109), Value(0.0)}; invoke(t266783, NM(126), SITE(176436), t266784, uint32_t(6)); }); });
}
}
(void)({ const Value t266785 = p_105593; ({ const Value t266786[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17061), G.INK20_5413}; invoke(t266785, NM(126), SITE(176437), t266786, uint32_t(6)); }); });
(void)({ const Value t266787 = p_105593; ({ const Value t266788[] = {TX(17470), TX(4073), G.INK20_5413, Value(0.008)}; invoke(t266787, NM(217), SITE(176438), t266788, uint32_t(4)); }); });
(void)({ const Value t266789 = p_105593; ({ const Value t266790[] = {TX(17471), TX(4073), G.INK20_5413, Value(0.008)}; invoke(t266789, NM(217), SITE(176439), t266790, uint32_t(4)); }); });
(void)({ const Value t266791 = p_105593; ({ const Value t266792[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17295)}; invoke(t266791, NM(126), SITE(176440), t266792, uint32_t(5)); }); });
for (Walk t266793(listed({listed({Value(4.4), TX(4073)}), listed({Value(4.62), TX(3856)}), listed({Value(4.84), TX(3831)}), listed({Value(5.06), TX(4282)})})); t266793.next();) { const Value t266794 = listOf(t266793.now()); Value a2_105599 = element(t266794, 0.0); Value c2_105600 = element(t266794, 1.0);
(void)({ const Value t266795 = p_105593; ({ const Value t266796[] = {a2_105599, Value(1.45), Value(function(w20185, "", 1, {c2_105600}, 2))}; invoke(t266795, NM(431), SITE(176441), t266796, uint32_t(3)); }); });
}
(void)({ const Value t266797 = p_105593; ({ const Value t266798[] = {Value(0.35), Value(1.05), Value(function(w20186, "", 1, {}, 2))}; invoke(t266797, NM(431), SITE(176442), t266798, uint32_t(3)); }); });
return undefined;
}
// function 169652
Value w20343(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106112 = c[0]; 
(void)({ const Value t268071 = p2_106112; ({ const Value t268072[] = {Value(0.0), Value(0.0), Value(2.1), Value(0.05), ({ const Value t268073 = p2_106112; ({ const Value t268074[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.05), listed({Value(0.0), TX(17672)}), listed({Value(0.5), TX(17673)}), listed({Value(1.0), TX(17674)})}; invoke(t268073, NM(236), SITE(177109), t268074, uint32_t(7)); }); }), G.INK21_5468, Value(0.002), Value(0.003)}; invoke(t268071, NM(126), SITE(177110), t268072, uint32_t(8)); }); });
{ double i_106113 = 0.0;
for (; (i_106113 < 210.0); (i_106113 = (i_106113 + 1.0))) {
(void)({ const Value t268076 = p2_106112; ({ const Value t268077[] = {listed({listed({Value((i_106113 * 0.01)), Value(0.05)}), listed({Value((i_106113 * 0.01)), Value((truthy(Jmod(i_106113, 10.0)) ? 0.042 : 0.032))})}), TX(5342), Value(0.001)}; invoke(t268076, NM(183), SITE(177111), t268077, uint32_t(3)); }); });
} }
{ double i_106114 = 0.0;
for (; (i_106114 < 83.0); (i_106114 = (i_106114 + 1.0))) {
(void)({ const Value t268079 = p2_106112; ({ const Value t268080[] = {listed({listed({Value((i_106114 * 0.0254)), Value(0.0)}), listed({Value((i_106114 * 0.0254)), Value((truthy(Jmod(i_106114, 12.0)) ? 0.008 : 0.018))})}), TX(3823), Value(0.001)}; invoke(t268079, NM(183), SITE(177112), t268080, uint32_t(3)); }); });
} }
{ double i_106115 = 0.0;
for (; (i_106115 < 20.0); (i_106115 = (i_106115 + 1.0))) {
(void)({ const Value t268082 = p2_106112; ({ const Value t268083[] = {Value(toStr(Value((60.0 + (i_106115 * 10.0))))), Value(((i_106115 * 0.1) + 0.02)), Value(0.02), Value(0.014), TX(5342)}; invoke(t268082, NM(122), SITE(177113), t268083, uint32_t(5)); }); });
} }
(void)({ const Value t268084 = p2_106112; ({ const Value t268085[] = {TX(1393), Value(0.73), Value(0.026), Value(0.02), TX(5342)}; invoke(t268084, NM(122), SITE(177114), t268085, uint32_t(5)); }); });
(void)({ const Value t268086 = p2_106112; ({ const Value t268087[] = {TX(14288), Value(1.15), Value(0.004), Value(0.016), TX(3823)}; invoke(t268086, NM(122), SITE(177115), t268087, uint32_t(5)); }); });
return undefined;
}
// slipOf 170494
Value w20478(const Call& c) { (void)c;     Value p_106455 = c[0]; Value a2_106456 = c[1]; Value b_106457 = c[2]; Value rot_106458 = c[3]; Value f3_106459 = c[4]; 
return ({ const Value t269138 = p_106455; ({ const Value t269139[] = {a2_106456, b_106457, Value(function(w20479, "", 1, {f3_106459}, 2)), rot_106458}; invoke(t269138, NM(431), SITE(177567), t269139, uint32_t(4)); }); });
}
// function 170646
Value w20516(const Call& c) { Globals& G = *now_; (void)c;   const double x_106574 = num(c.fn->held_()[0]); const double y_106572 = num(c.fn->held_()[1]);  Value p2_106575 = c[0]; 
return f5993(p2_106575, TX(470), Value(x_106574), Value((y_106572 - 0.03)), Value(0.02), 1.05, get(G.CUFF_5520, NM(2004), SITE(177690)));
}
// live 170740
Value w20534(const Call& c) { Globals& G = *now_; (void)c;     Value p_106634 = c[0]; Value t_106635 = c[1]; Value q3_106636 = c[2]; 
(void)({ const Value t269583[] = {p_106634, Value(1.22), Value(((num(get(q3_106636, NM(200), SITE(177771))) * 0.14) + 0.03)), TX(17276), Value(1.5)}; call(G.MUG_5528, undefined, t269583, uint32_t(5)); });
(void)({ const Value t269584[] = {p_106634, t_106635, Value(1.22), Value(((num(get(q3_106636, NM(200), SITE(177772))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_5431, undefined, t269584, uint32_t(5)); });
(void)({ double t269588 = (num(({ const Value t269585[] = {q3_106636, Value(1.25)}; call(G.pit2_5515, undefined, t269585, uint32_t(2)); })) - 0.04); f5985(p_106634, TX(14553), 0.56, Value(t269588), 1.25, made(SHAPE(2838), {t_106635, TX(919), listed({Value(0.26), Value((-0.3))}), TX(4680), Value(function(w20535, "what", 2, {}, 2)), ({ const Value t269586 = q3_106636; ({ const Value t269587[] = {TX(14553), t_106635}; invoke(t269586, NM(2286), SITE(177773), t269587, uint32_t(2)); }); }), (equal(get(q3_106636, NM(919), SITE(177774)), TX(7988)) ? TX(2) : ((Jmod(num(t_106635), 8.0) > 4.0) ? TX(2724) : TX(2))), TX(4652)})); });
return undefined;
}
// over 170979
Value w20591(const Call& c) { (void)c;     Value p_106807 = c[0]; Value t_106808 = c[1]; Value q3_106809 = c[2]; 
(void)({ const Value t269963 = p_106807; ({ const Value t269964[] = {Value(0.96), Value((num(get(q3_106809, NM(200), SITE(177955))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t269963, NM(314), SITE(177956), t269964, uint32_t(5)); }); });
return undefined;
}
// function 171064
Value w20602(const Call& c) { (void)c;     Value p_106849 = c[0]; Value t_106850 = c[1]; Value q3_106851 = c[2]; 
return ({ const Value t270093 = p_106849; ({ const Value t270094[] = {Value(0.9), Value((num(get(q3_106851, NM(200), SITE(178017))) * 0.4)), Value(0.5), listed({Value(255.0), Value(246.0), Value(214.0)}), Value((equal(get(q3_106851, NM(919), SITE(178018)), TX(2868)) ? 0.06 : 0.35))}; invoke(t270093, NM(314), SITE(178019), t270094, uint32_t(5)); }); });
}
// open 171551
Value w20689(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107112 = c[0]; 
Value S37_107113 = ({ const Value t270797 = ({ const Value t270795 = get(self, NM(3526), SITE(178544)); ({ const Value t270796[] = {id_107112}; invoke(t270795, NM(1989), SITE(178545), t270796, uint32_t(1)); }); }); set(self, NM(601), t270797, SITE(178546)); t270797; });
(void)({ const Value t270798 = id_107112; set(self, NM(49), t270798, SITE(178547)); t270798; });
(void)({ const bool t270799 = true; set(self, NM(101), Value(t270799), SITE(178548)); t270799; });
(void)({ const bool t270800 = false; set(self, NM(2340), Value(t270800), SITE(178549)); t270800; });
(void)({ const Value t270801 = Value(array()); set(self, NM(1615), t270801, SITE(178550)); t270801; });
(void)({ const Value t270803 = ({ const Value t270802 = get(S37_107113, NM(246), SITE(178551)); invoke(t270802, NM(211), SITE(178552), nullptr, uint32_t(0)); }); set(self, NM(246), t270803, SITE(178553)); t270803; });
(void)({ const Value t270804 = get(S37_107113, NM(517), SITE(178554)); set(self, NM(517), t270804, SITE(178555)); t270804; });
(void)({ const Value t270805 = get(S37_107113, NM(179), SITE(178556)); set(self, NM(179), t270805, SITE(178557)); t270805; });
(void)({ Value t270807 = get(self, NM(1939), SITE(178559)); ({ const Value t270806 = get(S37_107113, NM(1939), SITE(178558)); set(t270807, NM(2317), t270806, SITE(178560)); t270806; }); });
(void)({ Value t270809; t270809 = ({ const Value t270810 = get(get(self, NM(3526), SITE(178561)), NM(2158), SITE(178562)); if (t270810.none()) goto L270808; ({ const Value t270811[] = {({ const Value t270812[] = {({ const Value t270815 = ({ const Value t270813 = get(S37_107113, NM(246), SITE(178563)); ({ const Value t270814[] = {Value(function(w20690, "", 1, {}, 2))}; invoke(t270813, NM(52), SITE(178564), t270814, uint32_t(1)); }); }); ({ const Value t270816[] = {Value(function(w20691, "", 1, {}, 2))}; invoke(t270815, NM(16), SITE(178565), t270816, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178566)), t270812, uint32_t(1)); })}; invoke(t270810, NM(570), SITE(178567), t270811, uint32_t(1)); }); }); L270808: t270809; });
(void)({ const Value t270817 = TX(2); set(get(self, NM(2088), SITE(178568)), NM(2351), t270817, SITE(178569)); t270817; });
(void)({ const Value t270818 = TX(2); set(self, NM(1200), t270818, SITE(178570)); t270818; });
(void)({ const bool t270819 = false; set(get(self, NM(7), SITE(178571)), NM(952), Value(t270819), SITE(178572)); t270819; });
(void)({ const Value t270820 = get(self, NM(82), SITE(178573)); ({ const Value t270821[] = {TX(4822), get(S37_107113, NM(1939), SITE(178574))}; invoke(t270820, NM(2356), SITE(178575), t270821, uint32_t(2)); }); });
(void)({ const Value t270822 = get(get(self, NM(324), SITE(178576)), NM(18), SITE(178577)); ({ const Value t270823[] = {TX(18082)}; invoke(t270822, NM(232), SITE(178578), t270823, uint32_t(1)); }); });
(void)({ const Value t270824 = get(self, NM(324), SITE(178579)); ({ const Value t270825[] = {get(self, NM(82), SITE(178580))}; invoke(t270824, NM(2346), SITE(178581), t270825, uint32_t(1)); }); });
(void)({ Value t270827; t270827 = ({ const Value t270828 = get(get(self, NM(3526), SITE(178582)), NM(902), SITE(178583)); if (t270828.none()) goto L270826; invoke(t270828, NM(3967), SITE(178584), nullptr, uint32_t(0)); }); L270826: t270827; });
(void)({ const Value t270829 = self; ({ const Value t270830[] = {get(self, NM(1393), SITE(178585)), S37_107113}; invoke(t270829, NM(448), SITE(178586), t270830, uint32_t(2)); }); });
(void)({ const Value t270831 = self; invoke(t270831, NM(494), SITE(178587), nullptr, uint32_t(0)); });
(void)({ const Value t270832 = self; invoke(t270832, NM(2514), SITE(178588), nullptr, uint32_t(0)); });
return undefined;
}
// frame 172116
Value w20770(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107238 = c[0]; 
if (truthy(get(get(self, NM(324), SITE(179414)), NM(952), SITE(179415)))) {
return undefined;
}
if (truthy(get(get(self, NM(509), SITE(179416)), NM(101), SITE(179417)))) {
(void)({ const Value t271565 = get(self, NM(509), SITE(179418)); ({ const Value t271566[] = {dt_107238}; invoke(t271565, NM(268), SITE(179419), t271566, uint32_t(1)); }); });
} else {
if (truthy(get(get(self, NM(2340), SITE(179420)), NM(101), SITE(179421)))) {
(void)({ const Value t271567 = get(self, NM(2340), SITE(179422)); ({ const Value t271568[] = {dt_107238}; invoke(t271567, NM(268), SITE(179423), t271568, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(77), SITE(179424)))) {
(void)({ const Value t271569 = get(self, NM(4027), SITE(179425)); ({ const Value t271570[] = {dt_107238}; invoke(t271569, NM(268), SITE(179426), t271570, uint32_t(1)); }); });
} else {
{
(void)({ const Value t271571 = get(self, NM(1742), SITE(179427)); ({ const Value t271572[] = {dt_107238}; invoke(t271571, NM(268), SITE(179428), t271572, uint32_t(1)); }); });
(void)({ const Value t271573 = get(self, NM(75), SITE(179429)); ({ const Value t271574[] = {dt_107238}; invoke(t271573, NM(268), SITE(179430), t271574, uint32_t(1)); }); });
if (truthy(({ const Value t271575 = get(get(self, NM(1742), SITE(179431)), NM(923), SITE(179432)); !truthy(t271575) ? t271575 : get(get(get(self, NM(1742), SITE(179433)), NM(82), SITE(179434)), NM(1856), SITE(179435)); }))) {
(void)({ const Value t271576 = get(self, NM(939), SITE(179436)); invoke(t271576, NM(499), SITE(179437), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t271577 = get(self, NM(939), SITE(179438)); ({ const Value t271578[] = {dt_107238}; invoke(t271577, NM(268), SITE(179439), t271578, uint32_t(1)); }); });
}
(void)({ const Value t271579 = get(self, NM(2340), SITE(179440)); ({ const Value t271580[] = {dt_107238}; invoke(t271579, NM(268), SITE(179441), t271580, uint32_t(1)); }); });
(void)({ const Value t271581 = get(self, NM(360), SITE(179442)); ({ const Value t271582[] = {dt_107238}; invoke(t271581, NM(268), SITE(179443), t271582, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 172328
Value w20866(const Call& c) { Globals& G = *now_; (void)c;     Value x_107465 = c[0]; 
return glue({TX(18216), ({ const Value t272280[] = {x_107465}; call(G.h3_5544, undefined, t272280, uint32_t(1)); }), TX(2649)});
}
// function 172378
Value w20903(const Call& c) { (void)c;     Value g_107536 = c[0]; 
return get(g_107536, NM(1953), SITE(180419));
}
// warmth 173117
Value w20979(const Call& c) { (void)c;     Value t_107653 = c[0]; 
return Value((({ Value t273101 = get(t_107653, NM(2396), SITE(180906)); less(t273101, ({ const Value t273100 = get(t_107653, NM(2397), SITE(180907)); !t273100.none() ? t273100 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t273099 = get(t_107653, NM(2396), SITE(180904)); less(t273099, ({ const Value t273098 = get(t_107653, NM(3474), SITE(180905)); !t273098.none() ? t273098 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// function 173133
Value w20981(const Call& c) { Globals& G = *now_; (void)c;     Value t_107656 = c[0]; Value k_107657 = c[1]; 
Value r_107658 = get(G.S36_5584, NM(336), SITE(180915));
if (truthy(({ const Value t273109 = ({ const Value t273108 = r_107658; !truthy(t273108) ? t273108 : Value(less(get(t_107656, NM(1756), SITE(180916)), Value(1.0), 3)); }); !truthy(t273109) ? t273109 : Value(less(get(t_107656, NM(1756), SITE(180917)), Value(3.0), 2)); }))) {
{
Value q2_107659 = ({ const Value t273111 = r_107658; Value t273110 = get(t273111, NM(4053), SITE(180918)); if (!truthy(t273110)) { t273110 = listed({({ const Value t273112[] = {get(r_107658, NM(982), SITE(180920)), Value(10.0), Value(3.0)}; construct(G.Tape_4365, t273112, uint32_t(3)); }), ({ const Value t273113[] = {get(r_107658, NM(0), SITE(180921)), Value(20.0), Value(0.0)}; construct(G.Tape_4365, t273113, uint32_t(3)); }), ({ const Value t273114[] = {get(r_107658, NM(1866), SITE(180922)), Value(20.0), Value(2.0)}; construct(G.Tape_4365, t273114, uint32_t(3)); })}); set(t273111, NM(4053), t273110, SITE(180919)); } t273110; });
(void)({ const Value t273115 = element(q2_107659, 0.0); ({ const Value t273116[] = {get(t_107656, NM(71), SITE(180923)), get(t_107656, NM(1755), SITE(180924)), Value(1400.0)}; invoke(t273115, NM(232), SITE(180925), t273116, uint32_t(3)); }); });
(void)({ const Value t273117 = element(q2_107659, 1.0); ({ const Value t273118[] = {get(t_107656, NM(71), SITE(180926)), get(t_107656, NM(0), SITE(180927)), Value(2800.0)}; invoke(t273117, NM(232), SITE(180928), t273118, uint32_t(3)); }); });
(void)({ const Value t273119 = element(q2_107659, 2.0); ({ const Value t273120[] = {get(t_107656, NM(71), SITE(180929)), get(t_107656, NM(547), SITE(180930)), Value(2800.0)}; invoke(t273119, NM(232), SITE(180931), t273120, uint32_t(3)); }); });
}
}
return undefined;
}
// function 174983
Value w21333(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274896[] = {Value(false)}; call(G.horn2_5700, undefined, t274896, uint32_t(1)); });
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)f229, "germanydom.js:98 mast"},
{(const void*)f240, "alpsview.js:27 Y"},
{(const void*)f375, "road.js:32 next3"},
{(const void*)w388, "road.js:43 function"},
{(const void*)f406, "road.js:165 seek"},
{(const void*)w426, "road.js:192 function"},
{(const void*)f472, "roadcars.js:74 stand"},
{(const void*)f517, "massif.js:26 belt2"},
{(const void*)f553, "figure.js:184 head"},
{(const void*)w612, "figure.js:212 ratchet"},
{(const void*)w866, "restplace.js:44 function"},
{(const void*)w868, "restplace.js:45 function"},
{(const void*)w885, "restplace.js:73 function"},
{(const void*)w887, "restplace.js:79 function"},
{(const void*)w944, "stationlocal.js:73 function"},
{(const void*)g1032, "stationlocal.js:126 function"}, {(const void*)w1032, "stationlocal.js:126 function"},
{(const void*)g1096, "stationwild.js:11 cuff"}, {(const void*)w1096, "stationwild.js:11 cuff"},
{(const void*)w1107, "stationwild.js:17 function"},
{(const void*)g1126, "stationwild.js:24 function"}, {(const void*)w1126, "stationwild.js:24 function"},
{(const void*)w1163, "stationwild.js:39 function"},
{(const void*)w1226, "stationwild.js:62 function"},
{(const void*)g1256, "stationrest.js:49 function"}, {(const void*)w1256, "stationrest.js:49 function"},
{(const void*)g1272, "stationrest.js:55 function"}, {(const void*)w1272, "stationrest.js:55 function"},
{(const void*)g1288, "stationrest.js:62 function"}, {(const void*)w1288, "stationrest.js:62 function"},
{(const void*)g1388, "stationmoon.js:9 bound"}, {(const void*)w1388, "stationmoon.js:9 bound"},
{(const void*)w1592, "carart.js:1234 function"},
{(const void*)f1604, "carart.js:1243 ray"},
{(const void*)f1755, "weather.js:219 find2"},
{(const void*)w1801, "roadcut.js:21 function"},
{(const void*)f1876, "roadpaint.js:61 solid3"},
{(const void*)f1976, "roadview.js:214 deg"}, {(const void*)w1976, "roadview.js:214 deg"},
{(const void*)f2026, "roadview.js:376 pave2"},
{(const void*)f2070, "roadview.js:445 box_"}, {(const void*)w2070, "roadview.js:445 box_"},
{(const void*)w2196, "roadview.js:707 function"},
{(const void*)f2209, "roadview.js:742 low9"},
{(const void*)f2212, "roadview.js:743 course"},
{(const void*)f2260, "roadview.js:258 nearAt"},
{(const void*)w2297, "roadview.js:312 function"},
{(const void*)w2316, "roadview.js:630 function"},
{(const void*)w2342, "roadview.js:787 function"},
{(const void*)f2419, "nevadaview.js:115 ok2"},
{(const void*)f2447, "nevadaview.js:317 sash"},
{(const void*)w2525, "nevadaland.js:163 function"},
{(const void*)f2621, "africalittles.js:106 Q2"}, {(const void*)w2621, "africalittles.js:106 Q2"},
{(const void*)f2648, "africaview.js:120 y"},
{(const void*)f2651, "africaview.js:126 part"},
{(const void*)f2826, "asiaplaces.js:129 top2"},
{(const void*)f2871, "africaplaces.js:106 street3"},
{(const void*)w2877, "africaplaces.js:113 X"},
{(const void*)f2929, "floridaview.js:321 tar2"}, {(const void*)w2929, "floridaview.js:321 tar2"},
{(const void*)f2952, "floridaplaces.js:62 ok2"},
{(const void*)f3187, "mooncity.js:193 side7"},
{(const void*)f3192, "mooncity.js:199 G16"},
{(const void*)w3205, "mooncity.js:212 function"},
{(const void*)w3273, "moonlockview.js:67 function"},
{(const void*)w3324, "dreamview.js:18 function"},
{(const void*)f3358, "dreamview.js:131 rock"},
{(const void*)w3361, "dreamview.js:131 function"},
{(const void*)f3367, "dreamview.js:173 house5"},
{(const void*)f3400, "japankit.js:169 woods3"},
{(const void*)f3426, "japantokyo.js:51 r"}, {(const void*)w3426, "japantokyo.js:51 r"},
{(const void*)w3576, "japansights.js:39 function"},
{(const void*)f3731, "portal.js:54 f3"},
{(const void*)w3789, "bridges.js:40 function"},
{(const void*)f3861, "sites.js:344 tape2"},
{(const void*)f4052, "form3.js:187 loose"},
{(const void*)w4059, "form3.js:195 function"},
{(const void*)f4090, "houses.js:34 deep4"},
{(const void*)w4144, "storypeople.js:35 function"},
{(const void*)f4181, "meet.js:61 disc"},
{(const void*)w4273, "skyline.js:14 function"},
{(const void*)w4374, "solid.js:12 function"},
{(const void*)f4425, "solid.js:61 W8"}, {(const void*)w4425, "solid.js:61 W8"},
{(const void*)f4438, "solid.js:66 pipe6"},
{(const void*)f4529, "solid.js:137 m4"}, {(const void*)w4529, "solid.js:137 m4"},
{(const void*)w4688, "sides.js:10 function"},
{(const void*)w4763, "ground.js:26 slowed"},
{(const void*)w4975, "career.js:75 function"},
{(const void*)w5069, "career.js:533 function"},
{(const void*)w5191, "career.js:924 function"},
{(const void*)w5211, "career.js:941 function"},
{(const void*)w5263, "shoprudy.js:35 function"},
{(const void*)w5281, "shoprudy.js:40 function"},
{(const void*)f5324, "shopunder.js:11 lying3"},
{(const void*)w5433, "shopollie.js:161 at"},
{(const void*)w5514, "shophome.js:63 function"},
{(const void*)w5522, "shophome.js:64 function"},
{(const void*)w5529, "shophome.js:67 function"},
{(const void*)w5593, "shopshed.js:143 at"},
{(const void*)w5622, "shopshed.js:193 function"},
{(const void*)f5626, "shopshed.js:198 x"},
{(const void*)f5627, "shopshed.js:198 sink"},
{(const void*)w5831, "shopacts.js:111 at"},
{(const void*)f6087, "main.js:601 people8"},
{(const void*)w6109, "clocks.js:1 Clocks"},
{(const void*)w6149, "draw.js:59 end"},
{(const void*)w6226, "draw.js:221 function"},
{(const void*)w6274, "dials2.js:32 max"},
{(const void*)w6302, "dials2.js:104 max"},
{(const void*)w6353, "dials2.js:245 back"},
{(const void*)w6455, "dials.js:30 amp"},
{(const void*)w6507, "dials.js:125 point"},
{(const void*)w6595, "dials.js:305 live"},
{(const void*)w6712, "dials.js:464 function"},
{(const void*)w6774, "clocks.js:27 S"},
{(const void*)f6791, "clocks.js:92 X"},
{(const void*)w6878, "clocks.js:308 step"},
{(const void*)w6944, "ready.js:17 say"},
{(const void*)w6957, "noise.js:2 clamp4"},
{(const void*)w6974, "roadshape.js:45 wantOf"},
{(const void*)w7111, "form.js:44 resetTransform"},
{(const void*)f7125, "water.js:52 r"},
{(const void*)w7165, "germanyview.js:69 stall"},
{(const void*)w7273, "germanydom.js:66 function"},
{(const void*)w7305, "alpsview.js:41 refuge"},
{(const void*)f7338, "alpsview.js:78 rim4"},
{(const void*)w7408, "germanysights.js:11 afloat"},
{(const void*)w7478, "germanysights.js:160 function"},
{(const void*)f7539, "germanyland.js:70 on13"}, {(const void*)w7539, "germanyland.js:70 on13"},
{(const void*)w7579, "germanyregions.js:8 species"},
{(const void*)w7749, "roadhorn.js:26 yard"},
{(const void*)w7913, "roadroom.js:66 m3"},
{(const void*)w8029, "traffic.js:199 down"},
{(const void*)w8145, "figure.js:115 swat"},
{(const void*)w8324, "stationroom.js:26 spot"},
{(const void*)w8328, "stationroom.js:26 function"},
{(const void*)w8359, "roadstop.js:96 shop"},
{(const void*)w8380, "roadstop.js:129 function"},
{(const void*)w8390, "roadstop.js:136 function"},
{(const void*)w8416, "restplace.js:30 mix32"},
{(const void*)g8439, "stationlocal.js:25 function"}, {(const void*)w8439, "stationlocal.js:25 function"},
{(const void*)w8480, "stationplays.js:11 P8"},
{(const void*)g8557, "stationplays.js:113 function"}, {(const void*)w8557, "stationplays.js:113 function"},
{(const void*)w8596, "stationlife.js:46 moved"},
{(const void*)w8744, "stationlife.js:228 toner"},
{(const void*)w8759, "stationlife.js:247 function"},
{(const void*)w8791, "stationlife.js:262 bin"},
{(const void*)w8830, "roadsky.js:42 function"},
{(const void*)w8905, "paint.js:73 cloudy"},
{(const void*)w8947, "carart.js:1165 function"},
{(const void*)w9086, "shopthings.js:1 tins"},
{(const void*)f9142, "roadage.js:90 far7"}, {(const void*)w9142, "roadage.js:90 far7"},
{(const void*)w9183, "roadage.js:150 function"},
{(const void*)w9203, "cloudpaint.js:19 fb"},
{(const void*)w9210, "cloudpaint.js:72 within2"},
{(const void*)w9238, "cloudpaint.js:157 function"},
{(const void*)w9294, "weather.js:48 seeing"},
{(const void*)w9322, "weather.js:145 twisters"},
{(const void*)w9548, "shopthings.js:105 can"},
{(const void*)w9657, "roaddust.js:6 dice4"},
{(const void*)w9659, "roaddust.js:6 clamp10"},
{(const void*)w9690, "light.js:10 css2"},
{(const void*)w9694, "light.js:17 lab"},
{(const void*)w9775, "roadview.js:115 joshua"},
{(const void*)w9838, "alpssights.js:55 palewall"},
{(const void*)f9881, "alpsvillage.js:12 h4"}, {(const void*)w9881, "alpsvillage.js:12 h4"},
{(const void*)w9942, "alpsland.js:19 function"},
{(const void*)w9954, "alpsland.js:31 has"},
{(const void*)w9972, "alpsland.js:88 wet3"},
{(const void*)w10139, "nevadaview.js:139 cars"},
{(const void*)w10169, "nevadaview.js:224 function"},
{(const void*)w10175, "nevadaview.js:229 function"},
{(const void*)w10409, "nevadasights.js:38 rockdome"},
{(const void*)f10436, "nevadasights.js:68 y"},
{(const void*)w10465, "nevadasights.js:104 sheepwagon"},
{(const void*)w10533, "nevadalittles.js:14 tint"},
{(const void*)w10547, "nevadalittles.js:26 car"},
{(const void*)w10715, "nevadacity.js:79 function"},
{(const void*)f10724, "nevadacity.js:101 wing3"},
{(const void*)w10760, "africaplants.js:3 function"},
{(const void*)w10842, "africalittles.js:19 walkOf"},
{(const void*)w10897, "africalittles.js:62 pupils"},
{(const void*)w10919, "africalittles.js:79 weddingtaxi"},
{(const void*)w10939, "africaview.js:5 SKIRT"},
{(const void*)w11089, "africamarket.js:21 function"},
{(const void*)w11178, "asiaview.js:52 function"},
{(const void*)w11265, "asiaview.js:323 pupils"},
{(const void*)w11286, "asiaview.js:360 basketboats"},
{(const void*)w11312, "asiaplaces.js:8 PT"},
{(const void*)w11313, "asiaplaces.js:9 region"},
{(const void*)w11363, "asiaplaces.js:187 function"},
{(const void*)w11419, "asiaplaces.js:254 dragonboat"},
{(const void*)w11560, "africa.js:16 dunes"},
{(const void*)w11577, "africa.js:56 function"},
{(const void*)w11626, "asiabazaar.js:15 function"},
{(const void*)w11733, "asia.js:150 function"},
{(const void*)w11747, "floridaview.js:22 slashpine"},
{(const void*)w11936, "floridaplaces.js:13 folkAt"},
{(const void*)w11937, "floridaplaces.js:14 glass"},
{(const void*)w11939, "floridaplaces.js:17 body"},
{(const void*)w11953, "floridaplaces.js:41 flat5"},
{(const void*)w11999, "floridaplaces.js:185 oysterdock"},
{(const void*)w12002, "floridaplaces.js:190 trainingtrack"},
{(const void*)w12030, "floridaplaces.js:209 function"},
{(const void*)w12115, "floridacity.js:8 isCity"},
{(const void*)w12228, "moonplace.js:12 function"},
{(const void*)w12310, "moontown.js:15 door2"},
{(const void*)w12314, "moontown.js:19 nameAt"},
{(const void*)w12399, "mooncity.js:5 hx5"},
{(const void*)w12431, "mooncity.js:87 PLANTER"},
{(const void*)w12436, "mooncity.js:92 lookOf5"},
{(const void*)w12533, "moonsights.js:8 farcity"},
{(const void*)w12589, "moonrest.js:11 doors"},
{(const void*)w12642, "dreamview.js:138 hopper"},
{(const void*)w12646, "dreamview.js:145 bigflag"},
{(const void*)w12768, "japankit.js:186 steam"},
{(const void*)w12833, "japantowns.js:37 function"},
{(const void*)w12928, "japanplaces.js:94 tetra"},
{(const void*)w13040, "japanlittles.js:121 netpile"},
{(const void*)w13351, "sites.js:102 power"},
{(const void*)w13396, "sites.js:147 function"},
{(const void*)f13405, "sites.js:165 P14"},
{(const void*)f13441, "sites.js:234 hut8"},
{(const void*)w13510, "close.js:26 function"},
{(const void*)w13580, "moon.js:74 function"},
{(const void*)w13659, "moon.js:144 street"},
{(const void*)w13690, "moon.js:157 function"},
{(const void*)f13724, "moon.js:163 P14"},
{(const void*)w13960, "scene.js:47 zOf"},
{(const void*)f13996, "scene.js:100 stopAt"},
{(const void*)w14015, "scene.js:116 function"},
{(const void*)w14042, "scene.js:125 function"},
{(const void*)w14084, "scene.js:163 function"},
{(const void*)w14165, "scene.js:250 function"},
{(const void*)w14173, "scene.js:253 function"},
{(const void*)w14242, "sky.js:37 tend"},
{(const void*)w14274, "pen.js:28 lb"},
{(const void*)w14379, "traffic.js:149 one6"},
{(const void*)w14583, "traffic.js:508 first"},
{(const void*)w14586, "traffic.js:510 back"},
{(const void*)w14644, "traffic.js:619 function"},
{(const void*)w14662, "traffic.js:648 lid"},
{(const void*)w14671, "traffic.js:654 function"},
{(const void*)w14680, "traffic.js:663 nose"},
{(const void*)w14752, "eight.js:466 front"},
{(const void*)w14900, "street.js:15 pane6"},
{(const void*)f14927, "street.js:277 f3"},
{(const void*)w14940, "street.js:376 rear"},
{(const void*)w14946, "street.js:445 front"},
{(const void*)w14976, "icons.js:25 vent5"},
{(const void*)w15130, "cars2.js:261 draw"},
{(const void*)w15147, "groupc.js:3 screws"},
{(const void*)w15183, "hoods.js:16 function"},
{(const void*)w15198, "hoods.js:41 draw"},
{(const void*)w15331, "maker.js:22 step"},
{(const void*)w15348, "mirror.js:11 get"},
{(const void*)w15350, "mirror.js:13 function"},
{(const void*)w15363, "mirror.js:26 step"},
{(const void*)w15502, "others.js:44 function"},
{(const void*)w15518, "fall.js:5 mod3"},
{(const void*)f15543, "rear.js:36 at14"},
{(const void*)f15565, "view.js:12 of3"},
{(const void*)w15571, "view.js:18 function"},
{(const void*)f15586, "view.js:53 O2"}, {(const void*)w15586, "view.js:53 O2"},
{(const void*)w15595, "view.js:62 function"},
{(const void*)w15667, "room.js:27 high"},
{(const void*)w15716, "young.js:53 door"},
{(const void*)w15780, "cars2.js:21 door"},
{(const void*)w15903, "scene.js:131 waveBoth"},
{(const void*)w15943, "scene.js:252 act"},
{(const void*)w15963, "scene.js:302 event"},
{(const void*)w15965, "scene.js:315 engineGoes"},
{(const void*)w16039, "scene.js:609 function"},
{(const void*)w16112, "crash.js:126 css8"},
{(const void*)w16298, "ground.js:6 paved2"},
{(const void*)w16339, "crowd.js:141 function"},
{(const void*)w16489, "surroundlife.js:79 function"},
{(const void*)w16595, "surroundlife.js:192 function"},
{(const void*)w16610, "surroundlife.js:202 function"},
{(const void*)w16650, "surround.js:39 function"},
{(const void*)w16673, "surround.js:62 function"},
{(const void*)w16751, "surround.js:145 function"},
{(const void*)w16788, "surround.js:166 function"},
{(const void*)w16819, "surround.js:222 function"},
{(const void*)w16860, "surround.js:286 function"},
{(const void*)w16920, "station.js:127 function"},
{(const void*)w16941, "station.js:155 function"},
{(const void*)w16993, "radio.js:34 function"},
{(const void*)w17069, "announcer.js:82 function"},
{(const void*)w17151, "stage.js:76 plan"},
{(const void*)w17207, "venue.js:39 mood"},
{(const void*)f17234, "venue.js:76 PY"}, {(const void*)w17234, "venue.js:76 PY"},
{(const void*)f17268, "venue.js:123 tone3"},
{(const void*)w17302, "venue.js:164 flat10"},
{(const void*)w17465, "tour.js:221 function"},
{(const void*)w17547, "yearday.js:3 seasonOf"},
{(const void*)w17605, "story.js:119 ask"},
{(const void*)w17674, "story.js:248 log"},
{(const void*)w17719, "story.js:319 then"},
{(const void*)w17747, "story.js:363 none"},
{(const void*)w17862, "career.js:81 kindOf6"},
{(const void*)w17913, "career.js:234 groundOf"},
{(const void*)w17914, "career.js:237 shortK"},
{(const void*)w18006, "career.js:457 rounds"},
{(const void*)w18075, "career.js:500 title"},
{(const void*)w18083, "career.js:501 function"},
{(const void*)w18277, "career.js:956 base9"},
{(const void*)w18342, "career.js:1007 function"},
{(const void*)w18367, "career.js:1020 function"},
{(const void*)w18614, "shopway.js:18 function"},
{(const void*)w18626, "shopollie.js:1 DECK"},
{(const void*)w18662, "shopunder.js:8 function"},
{(const void*)w18690, "shopollie.js:42 function"},
{(const void*)w18831, "shophome.js:1 OWNED"},
{(const void*)w19089, "shopshed.js:69 function"},
{(const void*)w19094, "shopshed.js:80 plan"},
{(const void*)w19107, "shopshed.js:94 function"},
{(const void*)w19254, "shoplife.js:29 function"},
{(const void*)w19436, "shop.js:33 function"},
{(const void*)w19564, "shopview.js:47 function"},
{(const void*)w19608, "shopdeal.js:60 function"},
{(const void*)w19729, "firstplaces.js:80 X"},
{(const void*)w19880, "firstevening.js:178 function"},
{(const void*)w19919, "tin.js:44 begin"},
{(const void*)w19925, "tin.js:51 function"},
{(const void*)w19959, "tin.js:107 tin"},
{(const void*)w19974, "lastweek.js:25 put"},
{(const void*)w20031, "weekcard.js:41 fore"},
{(const void*)w20080, "weekcard.js:101 function"},
{(const void*)w20096, "weekcard.js:112 function"},
{(const void*)w20129, "weekcard.js:133 live"},
{(const void*)w20184, "weekcard.js:173 back"},
{(const void*)w20343, "storyart.js:94 function"},
{(const void*)w20478, "storyart.js:167 slipOf"},
{(const void*)w20516, "storyart.js:185 function"},
{(const void*)w20534, "storyart.js:190 live"},
{(const void*)w20591, "storyart.js:209 over"},
{(const void*)w20602, "storyart.js:213 function"},
{(const void*)w20689, "storyview.js:42 open"},
{(const void*)w20770, "careerview.js:135 frame"},
{(const void*)w20866, "careerview.js:239 function"},
{(const void*)w20903, "careerview.js:263 function"},
{(const void*)w20979, "main.js:160 warmth"},
{(const void*)w20981, "main.js:167 function"},
{(const void*)w21333, "main.js:501 function"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
