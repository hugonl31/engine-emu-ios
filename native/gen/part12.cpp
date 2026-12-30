#include "game.hpp"
// ground 611
Value f7(Value x_7054, double l_7055, double t_7056, Value r_7057, Value b_7058, double a2_7059) { Globals& G = *now_; if (missing(a2_7059)) a2_7059 = 0.6; 
double R3_7060 = 14.0; double q2_7061 = 2.0; double s2_7062 = (((R3_7060 * 2.0) * q2_7061) + 2.0);
if ((((num(r_7057) - l_7055) < (2.0 * R3_7060)) || ((num(b_7058) - t_7056) < (2.0 * R3_7060)))) {
return undefined;
}
if (!truthy(G.pad_58)) {
{
(void)(G.pad_58 = ({ const Value t75 = global(NM(5), SITE(64)); ({ const Value t76[] = {TX(18)}; invoke(t75, NM(39), SITE(65), t76, uint32_t(1)); }); }));
(void)({ Value t79 = G.pad_58; ({ const double t78 = ({ const double t77 = s2_7062; set(G.pad_58, NM(40), Value(t77), SITE(66)); t77; }); set(t79, NM(27), Value(t78), SITE(67)); t78; }); });
Value c2_7065 = ({ const Value t80 = G.pad_58; ({ const Value t81[] = {TX(19)}; invoke(t80, NM(41), SITE(68), t81, uint32_t(1)); }); }); double m3_7066 = (R3_7060 * q2_7061);
for (Walk t82(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t82.next();) { const Value t83 = listOf(t82.now()); Value X2_7067 = element(t83, 0.0); Value Y2_7068 = element(t83, 1.0);
{
Value g_7069 = ({ const Value t84 = c2_7065; ({ const Value t85[] = {Value((m3_7066 + (num(X2_7067) * 2.0))), Value((m3_7066 + (num(Y2_7068) * 2.0))), Value(0.0), Value((m3_7066 + (num(X2_7067) * 2.0))), Value((m3_7066 + (num(Y2_7068) * 2.0))), Value(m3_7066)}; invoke(t84, NM(42), SITE(69), t85, uint32_t(6)); }); });
for (Walk t86(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t86.next();) { const Value t87 = listOf(t86.now()); Value f3_7070 = element(t87, 0.0); Value v_7071 = element(t87, 1.0);
(void)({ const Value t88 = g_7069; ({ const Value t89[] = {f3_7070, glue({TX(20), v_7071, TX(21)})}; invoke(t88, NM(43), SITE(70), t89, uint32_t(2)); }); });
}
(void)({ const Value t90 = g_7069; set(c2_7065, NM(25), t90, SITE(71)); t90; });
(void)({ const Value t91 = c2_7065; ({ const Value t92[] = {Value((num(X2_7067) * (m3_7066 + 1.0))), Value((num(Y2_7068) * (m3_7066 + 1.0))), Value((m3_7066 + 1.0)), Value((m3_7066 + 1.0))}; invoke(t91, NM(44), SITE(72), t92, uint32_t(4)); }); });
}
}
}
}
Value X_7063 = listed({listed({Value(0.0), Value((R3_7060 * q2_7061)), Value(l_7055), Value(R3_7060)}), listed({Value((R3_7060 * q2_7061)), Value(2.0), Value((l_7055 + R3_7060)), Value(((num(r_7057) - l_7055) - (2.0 * R3_7060)))}), listed({Value(((R3_7060 * q2_7061) + 2.0)), Value((R3_7060 * q2_7061)), Value((num(r_7057) - R3_7060)), Value(R3_7060)})}); Value Y_7064 = listed({listed({Value(0.0), Value((R3_7060 * q2_7061)), Value(t_7056), Value(R3_7060)}), listed({Value((R3_7060 * q2_7061)), Value(2.0), Value((t_7056 + R3_7060)), Value(((num(b_7058) - t_7056) - (2.0 * R3_7060)))}), listed({Value(((R3_7060 * q2_7061) + 2.0)), Value((R3_7060 * q2_7061)), Value((num(b_7058) - R3_7060)), Value(R3_7060)})});
(void)({ const Value t93 = x_7054; invoke(t93, NM(31), SITE(73), nullptr, uint32_t(0)); });
(void)({ const Value t94 = x_7054; const Value t96 = get(t94, NM(45), SITE(74)); const double t97 = (num(t96) * a2_7059); set(t94, NM(45), Value(t97), SITE(75)); t97; });
for (Walk t98(Y_7064); t98.next();) { const Value t99 = listOf(t98.now()); Value sy_7072 = element(t99, 0.0); Value sh3_7073 = element(t99, 1.0); Value dy_7074 = element(t99, 2.0); Value dh_7075 = element(t99, 3.0);
for (Walk t100(X_7063); t100.next();) { const Value t101 = listOf(t100.now()); Value sx_7076 = element(t101, 0.0); Value sw_7077 = element(t101, 1.0); Value dx_7078 = element(t101, 2.0); Value dw_7079 = element(t101, 3.0);
(void)({ const Value t102 = x_7054; ({ const Value t103[] = {G.pad_58, sx_7076, sy_7072, sw_7077, sh3_7073, dx_7078, dy_7074, dw_7079, dh_7075}; invoke(t102, NM(46), SITE(76), t103, uint32_t(9)); }); });
}
}
(void)({ const Value t104 = x_7054; invoke(t104, NM(38), SITE(77), nullptr, uint32_t(0)); });
return undefined;
}
// function 9905
Value w81(const Call& c) { (void)c;     Value a2_7570 = c[0]; Value b_7571 = c[1]; 
return Value(({ const double t749 = ({ Value t747 = element(a2_7570, 0.0); (num(t747) - num(element(b_7571, 0.0))); }); truthy(t749) ? t749 : ({ Value t748 = element(a2_7570, 1.0); (num(t748) - num(element(b_7571, 1.0))); }); }));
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
// has9 19011
Value f362(Value c2_9806, Value k_9807, Box* REG_9429) { 
return element(element(REG_9429->v, get(c2_9806, NM(89), SITE(3153))), k_9807);
}
// code 19071
Value f390(Value t_9879) { 
return ({ const Value t5109 = ({ Arr* t5108 = array(1); spread(t5108, t_9879); Value{t5108}; }); ({ const Value t5110[] = {Value(function(w391, "", 2, {}, 2)), Value(7.0)}; invoke(t5109, NM(498), SITE(3230), t5110, uint32_t(2)); }); });
}
// thing 25584
Value f554(Value K_10975, Value name_10976, Value R3_10977, bool far7_10978, Value L3_10979) { 
const Value t7719 = K_10975; needObject(t7719); Value c2_10980 = get(t7719, NM(128), SITE(5274)); Value w_10981 = get(t7719, NM(4), SITE(5275)); Value t_10982 = get(t7719, NM(122), SITE(5276)); Value tint4_10983 = get(t7719, NM(291), SITE(5277)); Value line8_10984 = get(t7719, NM(48), SITE(5278)); Value bone2_10985 = get(t7719, NM(646), SITE(5279)); Value area5_10986 = get(t7719, NM(245), SITE(5280)); Value disc_10987 = get(t7719, NM(231), SITE(5281)); Value S37_10988 = get(t7719, NM(601), SITE(5282)); Value o_10989 = get(t7719, NM(112), SITE(5283)); Value time_10990 = get(t7719, NM(123), SITE(5284)); const Value t7720 = listOf(R3_10977); Value x_10991 = element(t7720, 0.0); Value y_10992 = element(t7720, 1.0); Value it_10993 = ({ const Value t7721[] = {({ const Value t7722 = get(o_10989, NM(149), SITE(5285)); truthy(t7722) ? t7722 : TX(338); })}; call(tint4_10983, undefined, t7721, uint32_t(1)); });

Value T4_10997 = element(({ Obj* t7723 = object(92); t7723->put(NM(670), Value(function(w559, "lid", 0, {x_10991, y_10992, c2_10980, tint4_10983, o_10989, w_10981, line8_10984, area5_10986}, 2))); t7723->put(NM(671), Value(function(w561, "carton", 0, {x_10991, y_10992, it_10993, tint4_10983, area5_10986, S37_10988, c2_10980, w_10981, line8_10984}, 2))); t7723->put(NM(672), Value(function(w562, "pouch", 0, {area5_10986, x_10991, y_10992, it_10993, S37_10988, tint4_10983, c2_10980, w_10981, line8_10984}, 2))); t7723->put(NM(673), Value(function(w563, "foil", 0, {area5_10986, x_10991, y_10992, tint4_10983, it_10993, S37_10988, c2_10980, w_10981, line8_10984}, 2))); t7723->put(NM(674), Value(function(w564, "cup", 0, {x_10991, y_10992, tint4_10983, o_10989, area5_10986}, 2))); t7723->put(NM(675), Value(function(w565, "can", 0, {x_10991, y_10992, it_10993, area5_10986}, 2))); t7723->put(NM(676), Value(function(w566, "bottle", 0, {x_10991, y_10992, tint4_10983, o_10989, t_10982, c2_10980, w_10981, time_10990, S37_10988, area5_10986}, 2))); t7723->put(NM(677), Value(function(w567, "beer", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(678), Value(function(w568, "cone", 0, {area5_10986, x_10991, y_10992, tint4_10983, disc_10987, o_10989}, 2))); t7723->put(NM(679), Value(function(w569, "bread", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(680), Value(function(w570, "pretzel", 0, {tint4_10983, c2_10980, x_10991, y_10992}, 2))); t7723->put(NM(681), Value(function(w571, "banana", 0, {tint4_10983, c2_10980, x_10991, y_10992}, 2))); t7723->put(NM(682), Value(function(w572, "melon", 0, {area5_10986, x_10991, y_10992, tint4_10983}, 2))); t7723->put(NM(683), Value(function(w573, "bowl", 0, {area5_10986, x_10991, y_10992, tint4_10983}, 2))); t7723->put(NM(684), Value(function(w574, "corn", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(685), Value(function(w575, "cig", 0, {x_10991, y_10992, tint4_10983, c2_10980, time_10990, disc_10987, line8_10984, w_10981}, 2))); t7723->put(NM(686), Value(function(w576, "phone", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(687), Value(function(w577, "camera", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(688), Value(function(w578, "binoc", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(145), Value(function(w579, "bag", 0, {x_10991, y_10992, tint4_10983, o_10989, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(689), Value(function(w580, "case", 0, {x_10991, y_10992, tint4_10983, o_10989, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(690), Value(function(w581, "gascan", 0, {x_10991, y_10992, tint4_10983, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(691), Value(function(w582, "bucket", 0, {area5_10986, x_10991, y_10992, tint4_10983, o_10989, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(692), Value(function(w583, "ext", 0, {x_10991, y_10992, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(693), Value(function(w584, "broom", 0, {x_10991, y_10992, tint4_10983, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(694), Value(function(w585, "shovel", 0, {x_10991, y_10992, tint4_10983, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(695), Value(function(w586, "rake", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(696), Value(function(w587, "squeegee", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(697), Value(function(w588, "rag", 0, {area5_10986, x_10991, y_10992, tint4_10983, o_10989}, 2))); t7723->put(NM(698), Value(function(w589, "hose", 0, {x_10991, y_10992, tint4_10983, c2_10980, w_10981, time_10990, line8_10984}, 2))); t7723->put(NM(699), Value(function(w590, "nozzle", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(148), Value(function(w591, "umbrella", 0, {x_10991, y_10992, S37_10988, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(16), Value(function(w592, "map", 0, {area5_10986, x_10991, y_10992, tint4_10983}, 2))); t7723->put(NM(700), Value(function(w593, "paper", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(701), Value(function(w594, "book", 0, {x_10991, y_10992, it_10993, area5_10986}, 2))); t7723->put(NM(702), Value(function(w595, "pistol", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(703), Value(function(w596, "loot", 0, {disc_10987, x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(704), Value(function(w597, "cash", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(705), Value(function(w598, "sticks", 0, {L3_10979, x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(706), Value(function(w599, "skis", 0, {S37_10988, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(707), Value(function(w600, "stick", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(708), Value(function(w601, "cane", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(709), Value(function(w602, "ball", 0, {disc_10987, x_10991, y_10992, tint4_10983, o_10989}, 2))); t7723->put(NM(710), Value(function(w603, "bigball", 0, {disc_10987, x_10991, y_10992, it_10993}, 2))); t7723->put(NM(711), Value(function(w604, "club", 0, {K_10975, x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(712), Value(function(w605, "balloon", 0, {time_10990, x_10991, y_10992, c2_10980, it_10993, tint4_10983, line8_10984, w_10981}, 2))); t7723->put(NM(713), Value(function(w606, "flowers", 0, {x_10991, y_10992, tint4_10983, disc_10987, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(714), Value(function(w607, "fish", 0, {c2_10980, x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(715), Value(function(w608, "rod", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(716), Value(function(w609, "handfan", 0, {area5_10986, x_10991, y_10992, it_10993}, 2))); t7723->put(NM(717), Value(function(w610, "hammer", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(718), Value(function(w611, "wrench", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(719), Value(function(w612, "ratchet", 0, {x_10991, y_10992, tint4_10983, disc_10987, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(720), Value(function(w613, "grinder", 0, {bone2_10985, x_10991, y_10992, tint4_10983, disc_10987, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(721), Value(function(w614, "torch", 0, {x_10991, y_10992, tint4_10983, c2_10980, area5_10986, line8_10984, w_10981}, 2))); t7723->put(NM(722), Value(function(w615, "jack", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(723), Value(function(w616, "knife", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(724), Value(function(w617, "cuffs", 0, {disc_10987, x_10991, y_10992, tint4_10983}, 2))); t7723->put(NM(725), Value(function(w618, "ticket", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(726), Value(function(w619, "mic", 0, {x_10991, y_10992, tint4_10983, disc_10987, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(143), Value(function(w620, "hat", 0, {area5_10986, x_10991, y_10992, tint4_10983, o_10989}, 2))); t7723->put(NM(727), Value(function(w621, "tray", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(728), Value(function(w622, "basket", 0, {area5_10986, x_10991, y_10992, tint4_10983, disc_10987}, 2))); t7723->put(NM(729), Value(function(w623, "guitar", 0, {S37_10988, L3_10979, tint4_10983, disc_10987, o_10989, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(730), Value(function(w624, "accordion", 0, {S37_10988, L3_10979, tint4_10983, area5_10986}, 2))); t7723->put(NM(731), Value(function(w625, "fiddle", 0, {S37_10988, L3_10979, tint4_10983, disc_10987, x_10991, y_10992, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(732), Value(function(w626, "trumpet", 0, {S37_10988, tint4_10983, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(733), Value(function(w627, "flute", 0, {S37_10988, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(734), Value(function(w628, "harp", 0, {S37_10988, tint4_10983, area5_10986}, 2))); t7723->put(NM(735), Value(function(w629, "gun", 0, {x_10991, y_10992, tint4_10983, it_10993, line8_10984, c2_10980, w_10981, area5_10986}, 2))); t7723->put(NM(736), Value(function(w630, "spraygun", 0, {x_10991, y_10992, tint4_10983, area5_10986, it_10993, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(737), Value(function(w631, "stinger", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(576), Value(function(w632, "bar", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(738), Value(function(w633, "probe", 0, {x_10991, y_10992, tint4_10983, disc_10987, it_10993, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(739), Value(function(w634, "pad", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(740), Value(function(w635, "plug", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(741), Value(function(w636, "pan", 0, {tint4_10983, area5_10986, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(742), Value(function(w637, "gongs", 0, {tint4_10983, disc_10987, line8_10984, c2_10980, w_10981, area5_10986}, 2))); t7723->put(NM(743), Value(function(w638, "pipe", 0, {x_10991, y_10992, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(734), Value(function(w639, "harp", 0, {x_10991, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(744), Value(function(w640, "drum", 0, {area5_10986, tint4_10983}, 2))); t7723->put(NM(82), Value(function(w641, "box", 0, {S37_10988, y_10992, tint4_10983, o_10989, area5_10986}, 2))); t7723->put(NM(745), Value(function(w642, "crate", 0, {S37_10988, y_10992, tint4_10983, disc_10987, o_10989, area5_10986}, 2))); t7723->put(NM(746), Value(function(w643, "baby", 0, {bone2_10985, x_10991, y_10992, tint4_10983, o_10989, disc_10987}, 2))); t7723->put(NM(747), Value(function(w644, "case2", 0, {S37_10988, y_10992, tint4_10983, area5_10986}, 2))); t7723->put(NM(748), Value(function(w645, "sack", 0, {c2_10980, S37_10988, tint4_10983, w_10981, line8_10984}, 2))); t7723->put(NM(706), Value(function(w646, "skis", 0, {x_10991, y_10992, it_10993, tint4_10983, line8_10984, c2_10980, w_10981}, 2))); t7723->put(NM(749), Value(function(w647, "surf", 0, {c2_10980, x_10991, y_10992, it_10993, line8_10984, w_10981}, 2))); t7723->put(NM(750), Value(function(w648, "tyre", 0, {disc_10987, x_10991, y_10992, tint4_10983}, 2))); t7723->put(NM(751), Value(function(w649, "headload", 0, {area5_10986, S37_10988, tint4_10983, disc_10987}, 2))); t7723->put(NM(752), Value(function(w650, "jerry", 0, {S37_10988, tint4_10983, area5_10986}, 2))); t7723->put(NM(753), Value(function(w651, "balls", 0, {time_10990, disc_10987, S37_10988, tint4_10983}, 2))); Value{t7723}; }), name_10976);
(void)({ Value t7725; t7725 = ({ const Value t7726 = T4_10997; if (t7726.none()) goto L7724; call(t7726, undefined, nullptr, uint32_t(0)); }); L7724: t7725; });
return undefined;
}
// carton 25626
Value w561(const Call& c) { (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value it_10993 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value area5_10986 = c.fn->held_()[4]; const Value S37_10988 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7]; const Value line8_10984 = c.fn->held_()[8];   
(void)({ double t7773 = (num(x_10991) - 0.035); f555(Value(t7773), Value((num(y_10992) - 0.05)), 0.085, 0.13, it_10993, undefined, area5_10986); });
(void)({ double t7775 = (num(x_10991) - 0.035); double t7776 = (num(y_10992) - 0.01); f555(Value(t7775), Value(t7776), 0.085, 0.04, ({ const Value t7774[] = {TX(339)}; call(tint4_10983, undefined, t7774, uint32_t(1)); }), Value(false), area5_10986); });
(void)({ Value t7777 = add(x_10991, Value(0.02)); f558(t7777, add(y_10992, Value(0.08)), S37_10988, tint4_10983, c2_10980, w_10981, line8_10984); });
return undefined;
}
// function 27420
Value w697(const Call& c) { (void)c;     Value p_11526 = c[0]; 
return Value((less(p_11526, Value(0.5), 0) ? (1.0 - (num(p_11526) * 4.0)) : ((-3.0) + (num(p_11526) * 4.0))));
}
// run9 30920
Value f847(Value z_12612, double al_12613, double w_12614, Value c2_12572, double n3_12585, Value XS_12584, Value css12_12574, Value mark_12591, Value PX_12577, Value PY_12578, Value world_12573) { 
(void)({ const Value t13237 = c2_12572; invoke(t13237, NM(159), SITE(8519), nullptr, uint32_t(0)); });
{ double q2_12615 = 0.0;
for (; (q2_12615 <= n3_12585); (q2_12615 = (q2_12615 + 1.0))) {
{
Value X_12616 = element(XS_12584, q2_12615);
(void)({ const Value t13239 = c2_12572; const Value t13240 = element(t13239, (truthy(q2_12615) ? TX(102) : TX(103))); ({ Arr* t13241 = array(1); spread(t13241, f842(X_12616, ({ const Value t13242[] = {X_12616}; call(z_12612, undefined, t13242, uint32_t(1)); }), PX_12577, PY_12578, world_12573)); const Value t13241r = call(t13240, t13239, t13241->a, uint32_t(t13241->n)); keep(t13241); t13241r; }); });
}
} }
(void)({ const Value t13244 = ({ const Value t13243[] = {mark_12591, Value(al_12613)}; call(css12_12574, undefined, t13243, uint32_t(2)); }); set(c2_12572, NM(158), t13244, SITE(8520)); t13244; });
(void)({ const double t13245 = w_12614; set(c2_12572, NM(162), Value(t13245), SITE(8521)); t13245; });
(void)({ const Value t13246 = c2_12572; invoke(t13246, NM(163), SITE(8522), nullptr, uint32_t(0)); });
return undefined;
}
// function 31692
Value w941(const Call& c) { (void)c;     Value a2_12954 = c[0]; 
return ({ const Value t14482 = a2_12954; ({ const Value t14483[] = {Value(1.0)}; invoke(t14482, NM(924), SITE(9201), t14483, uint32_t(1)); }); });
}
// function 32159
Value w1021(const Call& c) { (void)c;   const Value S37_13112 = c.fn->held_()[0];  Value a2_13115 = c[0]; Value i_13116 = c[1]; 
return ({ const Value t15473 = a2_13115; ({ const Value t15474[] = {Value(({ double t15475 = (num(get(S37_13112, NM(7), SITE(9888))) - 1.4); (t15475 + (num(i_13116) * 1.4)); })), get(S37_13112, NM(108), SITE(9889))}; invoke(t15473, NM(918), SITE(9890), t15474, uint32_t(2)); }); });
}
// function 32422
Value w1067(const Call& c) { (void)c;     Value a2_13206 = c[0]; 
return get(a2_13206, NM(928), SITE(10297));
}
// function 32532
static Sleeper g1087(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13251 = c[0]; 
Value a2_13252 = ({ const Value t16347 = S37_13251; ({ const Value t16348[] = {({ const Value t16349 = S37_13251; ({ const Value t16350[] = {TX(672), made(SHAPE(213), {TX(1057), TX(1057), Value(1.0), Value(1.0), Value(6.0), TX(1058), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t16349, NM(909), SITE(10477), t16350, uint32_t(2)); }); }), TX(12)}; invoke(t16347, NM(920), SITE(10478), t16348, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16351 = a2_13252; ({ const Value t16352[] = {get(S37_13251, NM(7), SITE(10479)), get(S37_13251, NM(108), SITE(10480))}; invoke(t16351, NM(918), SITE(10481), t16352, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16353 = a2_13252; ({ const Value t16354[] = {TX(1059), Value(6.0)}; invoke(t16353, NM(922), SITE(10482), t16354, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16355 = a2_13252; ({ const Value t16356[] = {TX(908), Value(3.4)}; invoke(t16355, NM(922), SITE(10483), t16356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16357 = a2_13252; ({ const Value t16358[] = {Value(1.0)}; invoke(t16357, NM(924), SITE(10484), t16358, uint32_t(1)); }); })});
co_return undefined;
}
Value w1087(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1087(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33201
static Sleeper g1174(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13446 = c[0]; 
Value v_13447 = (co_await Each{({ const Value t17758 = S37_13446; ({ const Value t17759[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17758, NM(930), SITE(11427), t17759, uint32_t(1)); }); })});
if (!truthy(v_13447)) {
co_return undefined;
}
Value a2_13448 = ({ const Value t17760 = v_13447; ({ const Value t17761[] = {TX(684)}; invoke(t17760, NM(924), SITE(11428), t17761, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17762 = a2_13448; ({ const Value t17763[] = {add(get(v_13447, NM(533), SITE(11429)), Value(0.5)), get(v_13447, NM(84), SITE(11430))}; invoke(t17762, NM(918), SITE(11431), t17763, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17764 = a2_13448; ({ const Value t17765[] = {TX(657), Value(12.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17764, NM(922), SITE(11432), t17765, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17766 = a2_13448; ({ const Value t17767[] = {({ const Value t17768[] = {S37_13446}; call(G.door_1111, undefined, t17768, uint32_t(1)); }), get(G.Z_1127, NM(341), SITE(11433))}; invoke(t17766, NM(918), SITE(11434), t17767, uint32_t(2)); }); })});
(void)({ const Value t17769 = S37_13446; ({ const Value t17770[] = {TX(1136), Value((-20.0)), a2_13448}; invoke(t17769, NM(902), SITE(11435), t17770, uint32_t(3)); }); });
Value buy2_13449 = ({ const Value t17771 = S37_13446; ({ const Value t17772[] = {({ const Value t17773 = a2_13448; ({ const Value t17774[] = {Value(60.0)}; invoke(t17773, NM(360), SITE(11436), t17774, uint32_t(1)); }); })}; invoke(t17771, NM(317), SITE(11437), t17772, uint32_t(1)); }); });
Value t_13450 = ({ const Value t17775 = S37_13446; ({ const Value t17776[] = {({ Obj* t17777 = object(4); copyInto(t17777, ({ const Value t17778 = S37_13446; ({ const Value t17779[] = {TX(1137)}; invoke(t17778, NM(909), SITE(11438), t17779, uint32_t(1)); }); })); t17777->put(NM(662), Value(0.0)); t17777->put(NM(143), Value(1.0)); t17777->put(NM(144), TX(1143)); Value{t17777}; }), TX(12)}; invoke(t17775, NM(920), SITE(11439), t17776, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17780 = t_13450; ({ const Value t17781[] = {Value((num(get(v_13447, NM(533), SITE(11440))) - 1.4)), get(v_13447, NM(84), SITE(11441)), made(SHAPE(181), {Value(1.0)})}; invoke(t17780, NM(918), SITE(11442), t17781, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17782 = t_13450; ({ const Value t17783[] = {TX(60), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t17782, NM(922), SITE(11443), t17783, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17784 = t_13450; ({ const Value t17785[] = {TX(180), Value(1.4), made(SHAPE(183), {Value(1.0)})}; invoke(t17784, NM(922), SITE(11444), t17785, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17786 = v_13447; ({ const Value t17787[] = {t_13450}; invoke(t17786, NM(931), SITE(11445), t17787, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17788 = S37_13446; ({ const Value t17789[] = {Value(0.6)}; invoke(t17788, NM(856), SITE(11446), t17789, uint32_t(1)); }); })});
(void)({ const Value t17790 = v_13447; invoke(t17790, NM(932), SITE(11447), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17791 = S37_13446; ({ const Value t17792[] = {Value(1.1)}; invoke(t17791, NM(856), SITE(11448), t17792, uint32_t(1)); }); })});
(void)({ const Value t17793 = S37_13446; ({ const Value t17794[] = {TX(1144), Value((-12.0)), v_13447}; invoke(t17793, NM(902), SITE(11449), t17794, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17795 = S37_13446; ({ const Value t17796[] = {Value(1.0)}; invoke(t17795, NM(856), SITE(11450), t17796, uint32_t(1)); }); })});
(void)({ const Value t17797 = v_13447; invoke(t17797, NM(955), SITE(11451), nullptr, uint32_t(0)); });
(void)({ const bool t17798 = true; set(buy2_13449, NM(860), Value(t17798), SITE(11452)); t17798; });
Value LR_13451 = get(get(S37_13446, NM(873), SITE(11453)), NM(419), SITE(11454));
if (truthy(LR_13451)) {
(void)({ const Value t17801 = ({ const Value t17799 = get(LR_13451, NM(554), SITE(11455)); ({ const Value t17800[] = {Value(function(w1175, "", 1, {a2_13448}, 2))}; invoke(t17799, NM(52), SITE(11456), t17800, uint32_t(1)); }); }); set(LR_13451, NM(554), t17801, SITE(11457)); t17801; });
}
(void)({ const bool t17802 = false; set(a2_13448, NM(952), Value(t17802), SITE(11458)); t17802; });
(void)({ const Value t17803 = ({ 0.0; undefined; }); set(a2_13448, NM(57), t17803, SITE(11459)); t17803; });
(void)({ const double t17804 = 0.0; set(a2_13448, NM(145), Value(t17804), SITE(11460)); t17804; });
if (!truthy(get(a2_13448, NM(431), SITE(11461)))) {
{
(void)({ const Value t17806 = ({ const Value t17805[] = {S37_13446}; call(G.door_1111, undefined, t17805, uint32_t(1)); }); set(a2_13448, NM(7), t17806, SITE(11462)); t17806; });
(void)({ const Value t17807 = get(G.Z_1127, NM(111), SITE(11463)); set(a2_13448, NM(108), t17807, SITE(11464)); t17807; });
}
}
(void)({ const Value t17808 = S37_13446; ({ const Value t17809[] = {TX(1053), Value((-8.0)), a2_13448}; invoke(t17808, NM(902), SITE(11465), t17809, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17810 = a2_13448; ({ const Value t17811[] = {add(({ const Value t17812[] = {S37_13446}; call(G.door_1111, undefined, t17812, uint32_t(1)); }), Value(5.0)), get(G.Z_1127, NM(111), SITE(11466)), made(SHAPE(191), {Value(true)})}; invoke(t17810, NM(918), SITE(11467), t17811, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17813 = a2_13448; ({ const Value t17814[] = {TX(926), Value(2.5)}; invoke(t17813, NM(922), SITE(11468), t17814, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17815 = a2_13448; ({ const Value t17816[] = {TX(923), Value(2.4)}; invoke(t17815, NM(922), SITE(11469), t17816, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17817 = a2_13448; ({ const Value t17818[] = {TX(735), Value(6.0), made(SHAPE(104), {TX(59)})}; invoke(t17817, NM(922), SITE(11470), t17818, uint32_t(3)); }); })});
Value c2_13452 = ({ const Value t17823 = ({ const Value t17819 = S37_13446; ({ const Value t17820[] = {Value(0.7)}; invoke(t17819, NM(221), SITE(11471), t17820, uint32_t(1)); }); }); !truthy(t17823) ? t17823 : (co_await Each{({ const Value t17821[] = {S37_13446, Value((num(({ const Value t17822[] = {S37_13446}; call(G.door_1111, undefined, t17822, uint32_t(1)); })) - 4.0)), Value(true)}; call(G.police_6062, undefined, t17821, uint32_t(3)); })}); });
if (truthy(c2_13452)) {
{
Value p_13454 = ({ const Value t17824 = c2_13452; ({ const Value t17825[] = {({ const Value t17826 = S37_13446; invoke(t17826, NM(953), SITE(11472), nullptr, uint32_t(0)); })}; invoke(t17824, NM(924), SITE(11473), t17825, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17827 = S37_13446; ({ const Value t17828[] = {({ const Value t17829 = p_13454; ({ const Value t17830[] = {Value((num(get(a2_13448, NM(7), SITE(11474))) - 0.9)), get(G.Z_1127, NM(111), SITE(11475)), made(SHAPE(191), {Value(true)})}; invoke(t17829, NM(918), SITE(11476), t17830, uint32_t(3)); }); }), ({ const Value t17831 = a2_13448; ({ const Value t17832[] = {TX(762), Value(3.0)}; invoke(t17831, NM(922), SITE(11477), t17832, uint32_t(2)); }); })}; invoke(t17827, NM(270), SITE(11478), t17828, uint32_t(2)); }); })});
(void)({ const double t17833 = (-1.0); set(a2_13448, NM(114), Value(t17833), SITE(11479)); t17833; });
(void)(co_await Each{({ const Value t17834 = S37_13446; ({ const Value t17835[] = {({ const Value t17836 = p_13454; ({ const Value t17837[] = {TX(920), Value(6.0), made(SHAPE(210), {TX(693), Value(1.0)})}; invoke(t17836, NM(922), SITE(11480), t17837, uint32_t(3)); }); }), ({ const Value t17838 = a2_13448; ({ const Value t17839[] = {TX(923), Value(6.0)}; invoke(t17838, NM(922), SITE(11481), t17839, uint32_t(2)); }); })}; invoke(t17834, NM(270), SITE(11482), t17835, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17840 = a2_13448; ({ const Value t17841[] = {TX(470), Value(2.0), made(SHAPE(183), {Value(1.0)})}; invoke(t17840, NM(922), SITE(11483), t17841, uint32_t(3)); }); })});
(void)({ const Value t17842 = S37_13446; ({ const Value t17843[] = {({ const Value t17844 = Value(function(w1176, "", 0, {a2_13448, c2_13452}, 0)); call(t17844, undefined, nullptr, uint32_t(0)); })}; invoke(t17842, NM(317), SITE(11484), t17843, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17845 = c2_13452; ({ const Value t17846[] = {p_13454}; invoke(t17845, NM(931), SITE(11485), t17846, uint32_t(1)); }); })});
(void)({ const Value t17847 = c2_13452; invoke(t17847, NM(932), SITE(11486), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17848 = S37_13446; ({ const Value t17849[] = {Value(2.0)}; invoke(t17848, NM(856), SITE(11487), t17849, uint32_t(1)); }); })});
(void)({ const Value t17850 = S37_13446; ({ const Value t17851[] = {TX(737), Value((-10.0)), c2_13452}; invoke(t17850, NM(902), SITE(11488), t17851, uint32_t(3)); }); });
(void)({ const Value t17852 = c2_13452; invoke(t17852, NM(955), SITE(11489), nullptr, uint32_t(0)); });
}
} else {
(void)(co_await Each{({ const Value t17853 = a2_13448; ({ const Value t17854[] = {Value(1.0)}; invoke(t17853, NM(924), SITE(11490), t17854, uint32_t(1)); }); })});
}
co_return undefined;
}
Value w1174(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1174(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34501
Value w1312(const Call& c) { (void)c;     Value a2_13802 = c[0]; 
return ({ const Value t20439 = a2_13802; ({ const Value t20440[] = {TX(908), Value(3.0)}; invoke(t20439, NM(922), SITE(13225), t20440, uint32_t(2)); }); });
}
// function 34790
Value w1341(const Call& c) { (void)c;     Value q2_13910 = c[0]; 
return Value(!truthy(get(q2_13910, NM(860), SITE(13611))));
}
// pee 35035
static Sleeper g1373(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13989 = c[0]; Value d_13990 = c[1]; Value t21617 = c[2]; if (t21617.undef()) t21617 = ({ const Value t21618 = S37_13989; ({ const Value t21619[] = {Value(0.4)}; invoke(t21618, NM(221), SITE(13957), t21619, uint32_t(1)); }); }); Value girl_13991 = t21617; 
(void)({ const bool t21620 = true; set(d_13990, NM(923), Value(t21620), SITE(13958)); t21620; });
if (truthy(girl_13991)) {
(void)({ const double t21621 = 0.8; set(d_13990, NM(762), Value(t21621), SITE(13959)); t21621; });
} else {
(void)({ const bool t21622 = true; set(d_13990, NM(971), Value(t21622), SITE(13960)); t21622; });
}
(void)({ const Value t21623 = S37_13989; ({ const Value t21624[] = {TX(1204), Value((-30.0)), d_13990, Value(0.4)}; invoke(t21623, NM(902), SITE(13961), t21624, uint32_t(4)); }); });
Value secs_13992 = ({ const Value t21625 = S37_13989; ({ const Value t21626[] = {Value(2.2), Value(5.0)}; invoke(t21625, NM(115), SITE(13962), t21626, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21627 = S37_13989; ({ const Value t21628[] = {Value((num(secs_13992) * 0.4))}; invoke(t21627, NM(856), SITE(13963), t21628, uint32_t(1)); }); })});
(void)({ const Value t21629 = S37_13989; ({ const Value t21630[] = {TX(995), Value(({ Value t21631 = get(d_13990, NM(7), SITE(13964)); (num(t21631) - (num(get(d_13990, NM(114), SITE(13965))) * 0.3)); })), add(get(d_13990, NM(108), SITE(13966)), Value(0.05)), Value(90.0), made(SHAPE(196), {({ const Value t21632 = S37_13989; ({ const Value t21633[] = {Value(0.18), Value(0.4)}; invoke(t21632, NM(115), SITE(13967), t21633, uint32_t(2)); }); })})}; invoke(t21629, NM(933), SITE(13968), t21630, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21634 = S37_13989; ({ const Value t21635[] = {Value((num(secs_13992) * 0.6))}; invoke(t21634, NM(856), SITE(13969), t21635, uint32_t(1)); }); })});
(void)({ const double t21636 = 0.0; set(d_13990, NM(762), Value(t21636), SITE(13970)); t21636; });
(void)({ const bool t21637 = false; set(d_13990, NM(971), Value(t21637), SITE(13971)); t21637; });
(void)({ const bool t21638 = false; set(d_13990, NM(923), Value(t21638), SITE(13972)); t21638; });
co_return undefined;
}
Value w1373(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1373(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put6 41801
Value f1567(double dy_15137, double w_15138, Value col_15139, double a2_15140, Value A3_15126, Value c2_15124, Value tone3_15127, Value l_15130, Value n3_15132) { if (missing(a2_15140)) a2_15140 = 1.0; 
(void)({ const double t25131 = (num(A3_15126) * a2_15140); set(c2_15124, NM(45), Value(t25131), SITE(16475)); t25131; });
(void)({ const Value t25133 = ({ const Value t25132[] = {col_15139}; call(tone3_15127, undefined, t25132, uint32_t(1)); }); set(c2_15124, NM(158), t25133, SITE(16476)); t25133; });
(void)({ const double t25134 = w_15138; set(c2_15124, NM(162), Value(t25134), SITE(16477)); t25134; });
(void)f1566(dy_15137, c2_15124, l_15130, n3_15132);
(void)({ const Value t25135 = c2_15124; invoke(t25135, NM(163), SITE(16478), nullptr, uint32_t(0)); });
return undefined;
}
// bend3 44321
Value f1586(Value s2_15302, double g_15303) { 
return (truthy(get(s2_15302, NM(1063), SITE(16693))) ? ({ Value t25403 = get(s2_15302, NM(1063), SITE(16690)); f1584(s2_15302, t25403, ({ Value t25402 = get(s2_15302, NM(553), SITE(16691)); add(t25402, Value((g_15303 * num(get(s2_15302, NM(1064), SITE(16692)))))); })); }) : null);
}
// function 44676
Value w1623(const Call& c) { (void)c;     Value t_15537 = c[0]; 
return ({ const Value t25857 = t_15537; invoke(t25857, NM(1056), SITE(16933), nullptr, uint32_t(0)); });
}
// still12 48271
double f1728(Value X_16661, Value z_16662, Value kind3_16663, Value calm2_16645, Value stay_16635) { Globals& G = *now_; 
double k_16664 = 1.0;
for (Walk t28755(calm2_16645); t28755.next();) { const Value t28756 = listOf(t28755.now()); Value x_16665 = element(t28756, 0.0); Value half5_16666 = element(t28756, 1.0); Value Z6_16667 = element(t28756, 2.0); Value on13_16668 = element(t28756, 3.0);
(void)(k_16664 = ({ double t28761 = k_16664; (t28761 * (1.0 - ({ double t28760 = ({ double t28758 = (num(on13_16668) * ((equal(kind3_16663, TX(1603)) && !truthy(({ const Value t28757 = stay_16635; !truthy(t28757) ? t28757 : Value(less(z_16662, Value((num(Z6_16667) * 0.5)), 0)); }))) ? 0.45 : 0.92)); (t28758 * std::exp((-Jpow(((num(X_16661) - num(x_16665)) / num(half5_16666)), 4.0)))); }); (t28760 * num((truthy(stay_16635) ? Value(1.0) : ({ const Value t28759[] = {z_16662, Value((num(Z6_16667) * 0.22)), Value((num(Z6_16667) * 0.42))}; call(G.ease_225, undefined, t28759, uint32_t(3)); })))); }))); }));
}
return k_16664;
}
// function 53230
Value w1896(const Call& c) { (void)c;     Value q2_17838 = c[0]; 
return Value((less(get(q2_17838, NM(553), SITE(20039)), Value(0.4), 1) && less(get(q2_17838, NM(505), SITE(20040)), Value(0.4), 0)));
}
// w2 57067
double f2076(double k2_19709, double m3_19568) { 
return ((3.4 - (2.5 * k2_19709)) * m3_19568);
}
// field4 57251
Value f2093(Value X2_19800, Value z_19773, Value world_18575, Box* land_18591) { 
return (less(z_19773, Value(52.0), 0) ? ({ const Value t36236 = world_18575; ({ const Value t36237[] = {X2_19800}; invoke(t36236, NM(40), SITE(23234), t36237, uint32_t(1)); }); }) : ({ const Value t36238 = land_18591->v; ({ const Value t36239[] = {X2_19800, z_19773}; invoke(t36238, NM(53), SITE(23235), t36239, uint32_t(2)); }); }));
}
Value w2093(const Call& c) { (void)c; const Value z_19773 = c.fn->held_()[0]; const Value world_18575 = c.fn->held_()[1]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2093(c[0], z_19773, world_18575, land_18591)); }
// top2 57782
double f2117(double X_20016, Value world_18575, Box* white2_18624) { Globals& G = *now_; 
Value h5_20017 = ({ const Value t36656 = world_18575; ({ const Value t36657[] = {Value(X_20016)}; invoke(t36656, NM(40), SITE(23492), t36657, uint32_t(1)); }); }); double high4_20018 = ({ double t36662 = ({ Value t36661 = ({ const Value t36658[] = {h5_20017, Value(1500.0), Value(2150.0)}; call(G.ease_225, undefined, t36658, uint32_t(3)); }); (num(t36661) * num(({ const Value t36659[] = {({ const Value t36660[] = {get(world_18575, NM(106), SITE(23493)), Value(830.0), Value((X_20016 / 700.0))}; call(G.noise_227, undefined, t36660, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_225, undefined, t36659, uint32_t(3)); }))); }); (t36662 * (less(white2_18624->v, Value(0.8), 1) ? 1.0 : 0.0)); });
return ({ double t36667 = (({ double t36665 = (0.32 + (0.22 * num(({ const Value t36663[] = {get(world_18575, NM(106), SITE(23494)), Value(831.0), Value((X_20016 / 7.0))}; call(G.noise_227, undefined, t36663, uint32_t(3)); })))); (t36665 + (0.1 * num(({ const Value t36664[] = {get(world_18575, NM(106), SITE(23495)), Value(832.0), Value((X_20016 / 1.7))}; call(G.noise_227, undefined, t36664, uint32_t(3)); })))); }) * num(white2_18624->v)); (t36667 + (high4_20018 * (1.7 + (0.25 * num(({ const Value t36666[] = {get(world_18575, NM(106), SITE(23496)), Value(833.0), Value((X_20016 / 60.0))}; call(G.noise_227, undefined, t36666, uint32_t(3)); })))))); });
}
// guards 57828
Value f2124(Value world_18575, Box* land_18591, Box* X02_18707, Box* X12_18708, Value rail3_18800, Box* f3_18594, Box* dz_18586, Box* smear_18673, Box* PX_18609, Box* PY_18610, Box* c2_18573, Box* along3_18784, Box* L3_18630, Box* pale2_18667, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { 
Value zf_20036 = Value(function(w2125, "zf", 1, {world_18575}, 2));
for (Walk t36735(({ const Value t36736 = get(land_18591->v, NM(84), SITE(23536)); ({ const Value t36737[] = {Value((num(X02_18707->v) - 20.0)), add(X12_18708->v, Value(20.0)), Value((-1.0))}; invoke(t36736, NM(1450), SITE(23537), t36737, uint32_t(3)); }); })); t36735.next();) { Value g_20039 = t36735.now();
if (truthy(get(g_20039, NM(56), SITE(23538)))) { (void)f2126(g_20039, zf_20036, X02_18707, X12_18708, f3_18594, dz_18586, smear_18673, PX_18609, PY_18610, world_18575, c2_18573, along3_18784, L3_18630, carX_18604, s2_18596, yh_18606, H0_18603);
 } else { (void)({ Value t36738 = get(g_20039, NM(95), SITE(23539)); Value t36739 = get(g_20039, NM(96), SITE(23540)); f2138(t36738, t36739, zf_20036, Value(0.75), Value(1.0), get(g_20039, NM(635), SITE(23541)), X02_18707, X12_18708, f3_18594, dz_18586, c2_18573, along3_18784, PX_18609, PY_18610, world_18575, L3_18630, pale2_18667, smear_18673, carX_18604, s2_18596, yh_18606, H0_18603); });
 }
}
return undefined;
}
// function 57982
Value w2148(const Call& c) { (void)c;   Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20161 = c[0]; Value i_20162 = c[1]; 
return ({ const Value t37155 = c2_18573->v; const Value t37156 = element(t37155, (truthy(i_20162) ? TX(102) : TX(103))); ({ Arr* t37157 = array(1); spread(t37157, p_20161); const Value t37157r = call(t37156, t37155, t37157->a, uint32_t(t37157->n)); keep(t37157); t37157r; }); });
}
// beamOf 55018
Value f2227(Value o_20734, Box* L3_18630, Value world_18575, Box* need3_18638) { Globals& G = *now_; 
return (f2226(o_20734) ? Value(0.0) : ({ const Value t38534[] = {L3_18630->v, ({ const Value t38535[] = {get(world_18575, NM(106), SITE(24582)), Value(991.0), Value(double(i32(num(get(o_20734, NM(49), SITE(24583)))) | i32(0.0)))}; call(G.hash_226, undefined, t38535, uint32_t(3)); }), need3_18638->v}; call(G.driver2_1668, undefined, t38534, uint32_t(3)); }));
}
// little 55599
Value w2283(const Call& c) { (void)c;   Box* rests_18577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_18575 = c.fn->held_()[5]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* SOFT8_18633 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* LEAFS2_18657 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[28].b); const Value st4_18576 = c.fn->held_()[29]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[38].b); const Value box10_18574 = c.fn->held_()[39]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* note2_18677 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* gone__18589 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* snowy7_18661 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* mo_18580 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* need3_18638 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_18617 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_18578 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value q2_20932 = c[0]; 
return f2087(q2_20932, rests_18577, f3_18594, dz_18586, PX_18609, PY_18610, world_18575, land_18591, line8_18668, airy2_18670, tone3_18672, L3_18630, c2_18573, SOFT8_18633, herd_18781, time_18588, here3_18601, dust2_18782, veh_18823, turn5_18590, white2_18624, blinkOn_18783, folk3_18777, looks_18776, RG_18587, v_18583, s2_18596, frost_18662, LEAFS2_18657, stroll2_18778, st4_18576, carX_18604, yh_18606, H0_18603, keep4_18683, big3_18676, sunX_18615, view10_18611, along3_18784, inTunnel_18689, box10_18574, right_18608, vel_18582, k_18593, bot_18607, X02_18707, X12_18708, pale2_18667, here__18628, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, across2_18743, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, lives_18773, animal_18779, headlamp_18825, near13_18715, clearOf_18722, kit__18679, WX_18631, note2_18677, gone__18589, snowy7_18661, mo_18580, need3_18638, facing_18617, w_18578);
}
// function 57719
Value w2308(const Call& c) { (void)c;   const Value RR__18792 = c.fn->held_()[0]; const Value st4_18576 = c.fn->held_()[1]; Box* keep4_18683 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* big3_18676 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* turn5_18590 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* sunX_18615 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* view10_18611 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* along3_18784 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* inTunnel_18689 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_18575 = c.fn->held_()[12]; Box* land_18591 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_18583 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_18582 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_18593 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_18708 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L3_18630 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_18667 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_18624 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_18601 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__18628 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_18588 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_18612 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_18643 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_18640 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_18647 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_18649 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_18652 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_18648 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_18675 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_18619 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_18613 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_18621 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_18620 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_18622 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_18625 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_18626 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_18627 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_18587 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now4_18654 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_18581 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len2_18592 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_18688 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_18697 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_18702 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_18703 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_18672 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_18743 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_18670 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_18662 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_18663 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground5_18665 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_18666 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride5_18821 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_18823 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_18777 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_18773 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_18781 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_18779 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_18778 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_18776 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_18782 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_18783 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_18825 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_18715 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_18722 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__18679 = reinterpret_cast<Box*>(c.fn->held_()[79].b);   
return f1837(f2238(st4_18576, keep4_18683, big3_18676, turn5_18590, sunX_18615, view10_18611, along3_18784, inTunnel_18689, c2_18573, box10_18574, right_18608, world_18575, land_18591, s2_18596, v_18583, vel_18582, f3_18594, k_18593, dz_18586, PX_18609, PY_18610, H0_18603, yh_18606, bot_18607, X02_18707, X12_18708, L3_18630, line8_18668, pale2_18667, white2_18624, here3_18601, here__18628, time_18588, sky2_18612, lamps3_18643, lampK_18640, glare_18647, thick_18649, win3_18652, hour_18648, dew_18675, doy_18619, sunEl_18613, bare6_18621, autumn2_18620, snow2_18622, ra_18625, rb_18626, rt_18627, RG_18587, now4_18654, own8_18581, len2_18592, water5_18688, seaNow_18697, FARS2_18702, motor_18703, tone3_18672, across2_18743, airy2_18670, frost_18662, dry6_18663, ground5_18665, rock3_18666, smear_18673, ride5_18821, veh_18823, folk3_18777, lives_18773, herd_18781, animal_18779, stroll2_18778, looks_18776, dust2_18782, blinkOn_18783, headlamp_18825, near13_18715, clearOf_18722, kit__18679), RR__18792);
}
// line8 59092
Value f2341(Value l_21248, Value c2_21229, Value x_21233, double a2_21238, Value b_21239, Value w_21235, double base10_21254, Box* lo_21249, double span7_21253, Value h4_21236, Value air_21251) { 
return ({ const Value t39327 = l_21248; ({ const Value t39328[] = {Value(function(w2342, "", 2, {c2_21229, x_21233, Value(a2_21238), b_21239, w_21235, Value(base10_21254), Value(reinterpret_cast<uint64_t>(lo_21249), 0), Value(span7_21253), h4_21236, air_21251}, 2))}; invoke(t39327, NM(21), SITE(25175), t39328, uint32_t(1)); }); });
}
// feet3 59116
Value f2343(Value v_21295, Value st4_21232) { 
return (equal(get(st4_21232, NM(865), SITE(25176)), TX(659)) ? add(Value(Jround((num(v_21295) * 3.281))), TX(1840)) : add(v_21295, TX(1759)));
}
// function 62584
Value w2427(const Call& c) { (void)c;   const Value c2_21763 = c.fn->held_()[0];  Value p_21792 = c[0]; Value e_21793 = c[1]; 
return ({ const Value t40292 = c2_21763; const Value t40293 = element(t40292, (truthy(e_21793) ? TX(102) : TX(103))); ({ const Value t40294[] = {element(p_21792, 0.0), element(p_21792, 1.0)}; call(t40293, t40292, t40294, uint32_t(2)); }); });
}
// r 64652
Value f2529(double n4_22488, double s2_22478) { Globals& G = *now_; 
return ({ const Value t41787[] = {Value(s2_22478), Value(n4_22488)}; call(G.hash_226, undefined, t41787, uint32_t(2)); });
}
// r 64714
Value f2540(Value n3_22531, Value sd_22519, Box* i_22525) { Globals& G = *now_; 
return ({ const Value t41894[] = {sd_22519, add(Value(1895.0), n3_22531), i_22525->v}; call(G.hash_226, undefined, t41894, uint32_t(3)); });
}
Value w2540(const Call& c) { (void)c; const Value sd_22519 = c.fn->held_()[0]; Box* i_22525 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2540(c[0], sd_22519, i_22525)); }
// mk 69265
Value f2576(Value K2_22840, Value x_22836, Value y_22837, double m3_22819, Value z_22814, Value L3_22812, Value zr_22808, Value r_22831) { Globals& G = *now_; 
return f126(K2_22840, made(SHAPE(33), {x_22836, y_22837, Value(m3_22819), ({ const Value t42594[] = {K2_22840, z_22814}; call(G.near23_1823, undefined, t42594, uint32_t(2)); }), ({ const Value t42595 = K2_22840; ({ const Value t42596[] = {({ const Value t42597 = K2_22840; ({ const Value t42598[] = {get(K2_22840, NM(48), SITE(27195)), get(L3_22812, NM(274), SITE(27196)), ({ const Value t42599 = K2_22840; ({ const Value t42600[] = {z_22814}; invoke(t42599, NM(292), SITE(27197), t42600, uint32_t(1)); }); })}; invoke(t42597, NM(234), SITE(27198), t42598, uint32_t(3)); }); }), Value((less(zr_22808, Value(480.0), 2) ? 0.6 : 0.4))}; invoke(t42595, NM(233), SITE(27199), t42596, uint32_t(2)); }); }), r_22831}), undefined);
}
Value w2576(const Call& c) { (void)c; const Value x_22836 = c.fn->held_()[0]; const Value y_22837 = c.fn->held_()[1]; const double m3_22819 = num(c.fn->held_()[2]); const Value z_22814 = c.fn->held_()[3]; const Value L3_22812 = c.fn->held_()[4]; const Value zr_22808 = c.fn->held_()[5]; const Value r_22831 = c.fn->held_()[6]; return Value(f2576(c[0], x_22836, y_22837, m3_22819, z_22814, L3_22812, zr_22808, r_22831)); }
// hid 69296
Value f2585(Value X_22882, Value K_22861) { 
return ({ const Value t42697 = get(K_22861, NM(197), SITE(27272)); ({ const Value t42698[] = {Value(function(w2586, "", 1, {X_22882}, 2))}; invoke(t42697, NM(55), SITE(27273), t42698, uint32_t(1)); }); });
}
Value w2585(const Call& c) { (void)c; const Value K_22861 = c.fn->held_()[0]; return Value(f2585(c[0], K_22861)); }
// function 72260
Value w2683(const Call& c) { (void)c;   const Value n3_23621 = c.fn->held_()[0];  Value q2_23631 = c[0]; 
return ({ const double t44176 = Jmod(num(n3_23621), num(q2_23631)); truthy(t44176) ? Value(t44176) : Value(equal(q2_23631, Value(1.0))); });
}
// hut6 77477
Value f2856(Value K_25130, Value x_25131, Value y_25132, Value m3_25133, Value o_25134) { Globals& G = *now_; 
Value R3_25135 = get(get(({ const Value t47360 = get(K_25130, NM(119), SITE(29994)); ({ const Value t47361[] = {get(o_25134, NM(83), SITE(29995))}; invoke(t47360, NM(87), SITE(29996), t47361, uint32_t(1)); }); }), NM(90), SITE(29997)), NM(1414), SITE(29998));
if (!truthy(R3_25135)) {
return ({ const Value t47362 = G.view4_2198; ({ const Value t47363[] = {K_25130, x_25131, y_25132, m3_25133, o_25134}; invoke(t47362, NM(1414), SITE(29999), t47363, uint32_t(5)); }); });
}
const Value t47364 = o_25134; needObject(t47364); Value i_25136 = get(t47364, NM(110), SITE(30000)); Value n3_25137 = get(t47364, NM(115), SITE(30001)); Value z_25138 = get(t47364, NM(108), SITE(30002)); Value lit6_25139 = get(t47364, NM(204), SITE(30003)); Value P14_25140 = ({ const Value t47365[] = {K_25130, x_25131, y_25132, m3_25133, ({ const Value t47366 = K_25130; ({ const Value t47367[] = {({ const Value t47368 = K_25130; ({ const Value t47369[] = {({ const Value t47370 = K_25130; ({ const Value t47371[] = {get(get(K_25130, NM(171), SITE(30004)), NM(78), SITE(30005)), listed({Value(8.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t47370, NM(234), SITE(30006), t47371, uint32_t(3)); }); }), get(get(K_25130, NM(171), SITE(30007)), NM(274), SITE(30008)), ({ const Value t47372 = K_25130; ({ const Value t47373[] = {z_25138}; invoke(t47372, NM(292), SITE(30009), t47373, uint32_t(1)); }); })}; invoke(t47368, NM(234), SITE(30010), t47369, uint32_t(3)); }); }), Value((0.6 * (1.0 - num(({ const Value t47374 = K_25130; ({ const Value t47375[] = {z_25138}; invoke(t47374, NM(292), SITE(30011), t47375, uint32_t(1)); }); })))))}; invoke(t47366, NM(233), SITE(30012), t47367, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t47365, uint32_t(5)); }); Value mat5_25141 = Value(function(w2857, "mat5", 1, {K_25130, z_25138}, 2)); Value r_25142 = Value(function(w2858, "r", 1, {i_25136, n3_25137}, 2));
(void)({ const double t47376 = 0.7; set(get(K_25130, NM(128), SITE(30013)), NM(162), Value(t47376), SITE(30014)); t47376; });
(void)({ lit6_25139; undefined; });
if (equal(R3_25135, TX(2025))) {
(void)({ double t47377 = (13.0 + (5.0 * num(f2858(Value(1.0), i_25136, n3_25137)))); f2854(K_25130, P14_25140, mat5_25141, r_25142, t47377, double(i32((num(f2858(Value(2.0), i_25136, n3_25137)) * 3.0)) | i32(0.0))); });
} else {
if (equal(R3_25135, TX(1745))) {
{ Box* e_25145 = box(Value(0.0));
for (bool t47378 = false;; t47378 = true) { if (t47378) { e_25145 = box(e_25145->v); (e_25145->v = Value((num(e_25145->v) + 1.0)));
 } if (!({ Value t47379 = e_25145->v; less(t47379, Value((1.0 + double(i32((num(f2858(Value(3.0), i_25136, n3_25137)) * 3.0)) | i32(0.0)))), 0); })) break;
{
Value Q2_25146 = ({ const Value t47380[] = {K_25130, add(x_25131, Value(((num(e_25145->v) * 8.0) * num(m3_25133)))), y_25132, m3_25133, get(P14_25140, NM(239), SITE(30015))}; call(G.pen5_2241, undefined, t47380, uint32_t(5)); });
(void)({ Value t47382 = Value(function(w2859, "", 1, {r_25142, Value(reinterpret_cast<uint64_t>(e_25145), 0), i_25136, n3_25137}, 2)); double t47383 = (5.0 + (3.0 * num(f2858(add(Value(4.0), e_25145->v), i_25136, n3_25137)))); double t47384 = (3.0 + (2.6 * num(f2858(add(Value(9.0), e_25145->v), i_25136, n3_25137)))); Value t47385 = ({ Value t47381 = G.MUD_2367; element(t47381, double(i32((num(f2858(Value(20.0), i_25136, n3_25137)) * 4.0)) | i32(0.0))); }); f2855(K_25130, Q2_25146, mat5_25141, t47382, Value(t47383), Value(t47384), t47385, less(m3_25133, Value(3.0), 1)); });
}
} }
} else {
(void)({ const Value t47386[] = {K_25130, P14_25140, mat5_25141, Value((num(i_25136) * 5.0)), made(SHAPE(449), {Value((-4.0)), Value((8.0 + (4.0 * num(f2858(Value(5.0), i_25136, n3_25137))))), ({ Value t47387 = G.LIME_2368; element(t47387, double(i32((num(f2858(Value(6.0), i_25136, n3_25137)) * 3.0)) | i32(0.0))); }), ({ Value t47388 = listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(122.0), Value(132.0), Value(136.0)}), listed({Value(146.0), Value(84.0), Value(68.0)})}); element(t47388, double(i32((num(f2858(Value(7.0), i_25136, n3_25137)) * 3.0)) | i32(0.0))); }), lit6_25139, Value(less(f2858(Value(8.0), i_25136, n3_25137), Value(0.5), 0))})}; call(G.tinhouse_6242, undefined, t47386, uint32_t(5)); });
}
}
return undefined;
}
Value w2856(const Call& c) { (void)c;  return Value(f2856(c[0], c[1], c[2], c[3], c[4])); }
// function 83439
Value w2934(const Call& c) { (void)c;     Value v_25860 = c[0]; 
return Value((num(v_25860) * 0.5));
}
// function 84264
Value w2977(const Call& c) { (void)c;   const Value w_26256 = c.fn->held_()[0];  Value __26285 = c[0]; Value e_26286 = c[1]; 
return listed({listed({Value(((num(e_26286) * num(w_26256)) / 16.0)), Value(4.2)}), listed({Value(((num(e_26286) * num(w_26256)) / 16.0)), Value(5.0)})});
}
// seacow 84349
Value f2987(Value K_26360, Value x_26361, Value y_26362, double m3_26363, Value dir_26364, double k_26365, Value T4_26366) { Globals& G = *now_; 
Value f3_26367 = ({ const Value t50055 = get(T4_26366, NM(240), SITE(31419)); truthy(t50055) ? t50055 : get(T4_26366, NM(161), SITE(31420)); }); Value P14_26368 = ({ const Value t50056[] = {K_26360, x_26361, y_26362, Value((m3_26363 * k_26365)), TX(1443), dir_26364}; call(G.pen5_2241, undefined, t50056, uint32_t(6)); }); const Value t50057 = K_26360; needObject(t50057); Value c2_26369 = get(t50057, NM(128), SITE(31421)); double a2_26370 = (num(get(K_26360, NM(123), SITE(31422))) * 0.8); Value g0_26371 = get(c2_26369, NM(45), SITE(31423));
(void)({ const double t50058 = (num(g0_26371) * 0.85); set(c2_26369, NM(45), Value(t50058), SITE(31424)); t50058; });
(void)({ const Value t50059 = P14_26368; ({ const Value t50060[] = {listed({listed({Value(1.6), Value((-0.1))}), listed({Value(1.5), Value(0.3), Value(0.8), Value(0.32)}), listed({Value((-0.6)), Value(0.42), Value((-1.2)), Value(0.06)}), listed({Value((-1.7)), Value((0.3 + (0.1 * std::sin(a2_26370)))), Value((-2.0)), Value(0.02)}), listed({Value((-1.8)), Value((-0.28)), Value((-1.2)), Value((-0.12))}), listed({Value((-0.4)), Value((-0.5)), Value(0.8), Value((-0.36))}), listed({Value(1.5), Value((-0.34)), Value(1.6), Value((-0.1))})}), ({ const Value t50061[] = {listed({Value(104.0), Value(104.0), Value(98.0)})}; call(f3_26367, undefined, t50061, uint32_t(1)); }), Value(false)}; invoke(t50059, NM(481), SITE(31425), t50060, uint32_t(3)); }); });
(void)({ const Value t50062 = P14_26368; ({ const Value t50063[] = {listed({listed({Value(0.5), Value((-0.2))}), listed({Value(0.2), Value((-0.6)), Value((-0.1)), Value((-0.62))}), listed({Value(0.1), Value((-0.3)), Value(0.3), Value((-0.2))})}), ({ const Value t50064[] = {listed({Value(84.0), Value(86.0), Value(82.0)})}; call(f3_26367, undefined, t50064, uint32_t(1)); }), Value(false)}; invoke(t50062, NM(481), SITE(31426), t50063, uint32_t(3)); }); });
(void)({ const Value t50065 = g0_26371; set(c2_26369, NM(45), t50065, SITE(31427)); t50065; });
if ((std::sin(((num(get(K_26360, NM(123), SITE(31428))) * 0.4) + (k_26365 * 9.0))) > 0.5)) {
{
(void)({ const Value t50066 = P14_26368; ({ const Value t50067[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t50068[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_26367, undefined, t50068, uint32_t(1)); }), Value(false)}; invoke(t50066, NM(481), SITE(31429), t50067, uint32_t(3)); }); });
(void)({ const Value t50073 = ({ const Value t50069 = K_26360; ({ const Value t50070[] = {({ const Value t50071 = K_26360; ({ const Value t50072[] = {get(get(K_26360, NM(171), SITE(31430)), NM(274), SITE(31431)), G.WHITE16_2535, Value(0.4)}; invoke(t50071, NM(234), SITE(31432), t50072, uint32_t(3)); }); }), Value(((0.5 * num(get(get(K_26360, NM(171), SITE(31433)), NM(263), SITE(31434)))) + 0.1))}; invoke(t50069, NM(233), SITE(31435), t50070, uint32_t(2)); }); }); set(c2_26369, NM(25), t50073, SITE(31436)); t50073; });
(void)({ const Value t50074 = c2_26369; invoke(t50074, NM(159), SITE(31437), nullptr, uint32_t(0)); });
(void)({ const Value t50075 = c2_26369; ({ const Value t50076[] = {({ const Value t50077 = P14_26368; ({ const Value t50078[] = {Value(1.6)}; invoke(t50077, NM(83), SITE(31438), t50078, uint32_t(1)); }); }), ({ const Value t50079 = P14_26368; ({ const Value t50080[] = {Value(0.02)}; invoke(t50079, NM(241), SITE(31439), t50080, uint32_t(1)); }); }), Value((0.9 * m3_26363)), Value((0.14 * m3_26363)), Value(0.0), Value(0.0), Value(G.TAU43_2534)}; invoke(t50075, NM(160), SITE(31440), t50076, uint32_t(7)); }); });
(void)({ const Value t50081 = c2_26369; invoke(t50081, NM(161), SITE(31441), nullptr, uint32_t(0)); });
(void)({ const Value t50082 = P14_26368; ({ const Value t50083[] = {listed({listed({Value(1.2), Value(0.06)}), listed({Value(1.4), Value(0.4), Value(1.7), Value(0.3)}), listed({Value(1.86), Value(0.16), Value(1.7), Value(0.04)})}), ({ const Value t50084[] = {listed({Value(128.0), Value(124.0), Value(114.0)})}; call(f3_26367, undefined, t50084, uint32_t(1)); }), Value(false)}; invoke(t50082, NM(481), SITE(31442), t50083, uint32_t(3)); }); });
}
}
return undefined;
}
// function 87278
Value w3009(const Call& c) { (void)c;     Value a2_26562 = c[0]; Value b_26563 = c[1]; 
return Value(({ Value t50807 = get(b_26563, NM(77), SITE(31933)); (num(t50807) - num(get(a2_26562, NM(77), SITE(31934)))); }));
}
// function 87334
Value w3015(const Call& c) { (void)c;   Box* S37_26505 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_26589 = c[0]; Value __26590 = c[1]; Value k_26591 = c[2]; 
return add(a2_26589, Value((f3013(k_26591, S37_26505) ? 1.0 : 0.0)));
}
// heap4 89706
Value f3143(Value K_27352, Value Q2_27353, Value U2_27354, Value X_27355, Value i_27356) { Globals& G = *now_; 
if (truthy(get(K_27352, NM(1595), SITE(32972)))) {
return ({ const Value t52432[] = {K_27352, Q2_27353, TX(1605), G.heap4_6395, X_27355, Value(55.0), i_27356, Value(22.0), Value(7.0)}; call(G.still5_2773, undefined, t52432, uint32_t(9)); });
}
double z_27357 = 55.0; const Value t52434 = listOf(({ const Value t52433[] = {K_27352, Q2_27353, U2_27354, X_27355, Value(z_27357)}; call(G.spot3_2774, undefined, t52433, uint32_t(5)); })); Value P14_27358 = element(t52434, 0.0); Value m3_27359 = element(t52434, 1.0); Value t_27360 = element(t52434, 2.0); const Value t52435 = K_27352; needObject(t52435); Value time_27361 = get(t52435, NM(123), SITE(32973)); double u_27362 = Jmod(num(({ double t52437 = (num(time_27361) * 0.09); add(Value(t52437), ({ const Value t52436[] = {i_27356, Value(4.0)}; call(G.hash_226, undefined, t52436, uint32_t(2)); })); })), 1.0); Value reach7_27363 = ((u_27362 < 0.5) ? ({ const Value t52438[] = {Value(u_27362), Value(0.04), Value(0.4)}; call(G.ease_225, undefined, t52438, uint32_t(3)); }) : Value((1.0 - num(({ const Value t52439[] = {Value(u_27362), Value(0.55), Value(0.92)}; call(G.ease_225, undefined, t52439, uint32_t(3)); }))))); bool full_27364 = ((u_27362 > 0.3) && (u_27362 < 0.88));
(void)({ const Value t52440 = P14_27358; ({ const Value t52441[] = {listed({listed({Value(1.0), Value(0.0)}), listed({Value(2.4), Value(1.6)}), listed({Value(4.4), Value(3.0)}), listed({Value(6.4), Value(2.4)}), listed({Value(8.4), Value(0.9)}), listed({Value(9.4), Value(0.0)})}), ({ const Value t52442[] = {listed({Value(120.0), Value(110.0), Value(104.0)})}; call(t_27360, undefined, t52442, uint32_t(1)); })}; invoke(t52440, NM(245), SITE(32974), t52441, uint32_t(2)); }); });
{ double e2_27368 = 0.0;
for (; (e2_27368 < 14.0); (e2_27368 = (e2_27368 + 1.0))) {
(void)({ const Value t52444 = P14_27358; ({ const Value t52445[] = {Value((1.8 + (6.4 * num(({ const Value t52446[] = {i_27356, Value(e2_27368)}; call(G.hash_226, undefined, t52446, uint32_t(2)); }))))), Value((0.2 + ({ double t52449 = (1.6 * num(({ const Value t52447[] = {i_27356, Value(e2_27368), Value(2.0)}; call(G.hash_226, undefined, t52447, uint32_t(3)); }))); (t52449 * (1.0 - (std::fabs((num(({ const Value t52448[] = {i_27356, Value(e2_27368)}; call(G.hash_226, undefined, t52448, uint32_t(2)); })) - 0.45)) * 1.4))); }))), Value((0.16 + (0.2 * num(({ const Value t52450[] = {i_27356, Value(e2_27368), Value(3.0)}; call(G.hash_226, undefined, t52450, uint32_t(3)); }))))), ({ const Value t52451[] = {(truthy(Jmod(e2_27368, 5.0)) ? listed({Value(146.0), Value(134.0), Value(126.0)}) : listed({Value(110.0), Value(160.0), Value(176.0)}))}; call(t_27360, undefined, t52451, uint32_t(1)); }), Value(true)}; invoke(t52444, NM(231), SITE(32975), t52445, uint32_t(5)); }); });
} }
(void)({ const Value t52452 = P14_27358; ({ const Value t52453[] = {Value((-4.6)), Value(0.0), Value(4.0), Value(0.8), ({ const Value t52454[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_27360, undefined, t52454, uint32_t(1)); }), Value(true)}; invoke(t52452, NM(82), SITE(32976), t52453, uint32_t(6)); }); });
(void)({ const Value t52455 = P14_27358; ({ const Value t52456[] = {Value((-4.4)), Value(0.8), Value(3.4), Value(0.5), ({ const Value t52457[] = {listed({Value(204.0), Value(118.0), Value(44.0)})}; call(t_27360, undefined, t52457, uint32_t(1)); }), Value(true)}; invoke(t52455, NM(82), SITE(32977), t52456, uint32_t(6)); }); });
(void)({ const Value t52458 = P14_27358; ({ const Value t52459[] = {Value((-4.2)), Value(1.3), Value(1.9), Value(1.7), ({ const Value t52460[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_27360, undefined, t52460, uint32_t(1)); }), Value(true)}; invoke(t52458, NM(82), SITE(32978), t52459, uint32_t(6)); }); });
(void)({ const Value t52461 = P14_27358; ({ const Value t52462[] = {Value((-3.4)), Value(1.9), Value(1.0), Value(0.9), ({ const Value t52463 = K_27352; ({ const Value t52464[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t52463, NM(233), SITE(32979), t52464, uint32_t(2)); }); }), Value(true)}; invoke(t52461, NM(82), SITE(32980), t52462, uint32_t(6)); }); });
Value a2_27365 = ({ const Value t52465[] = {Value(1.15), Value(0.5), reach7_27363}; call(G.mix3_223, undefined, t52465, uint32_t(3)); }); Value e_27366 = listed({Value(((-1.8) + (std::cos(num(a2_27365)) * 3.0))), Value((1.5 + (std::sin(num(a2_27365)) * 3.0)))}); Value q2_27367 = listed({({ Value t52467 = element(e_27366, 0.0); add(t52467, ({ const Value t52466[] = {Value(0.5), Value(2.0), reach7_27363}; call(G.mix3_223, undefined, t52466, uint32_t(3)); })); }), Value(({ Value t52469 = element(e_27366, 1.0); (num(t52469) - num(({ const Value t52468[] = {Value(1.2), Value(2.2), reach7_27363}; call(G.mix3_223, undefined, t52468, uint32_t(3)); }))); }))});
(void)({ const Value t52470 = P14_27358; ({ const Value t52471[] = {listed({listed({listed({Value((-1.8)), Value(1.5)}), e_27366, q2_27367})}), ({ const Value t52472[] = {listed({Value(226.0), Value(140.0), Value(50.0)})}; call(t_27360, undefined, t52472, uint32_t(1)); }), Value(Jmax(2.0, (0.36 * num(m3_27359))))}; invoke(t52470, NM(246), SITE(32981), t52471, uint32_t(3)); }); });
(void)({ const Value t52473 = P14_27358; ({ const Value t52474[] = {listed({listed({Value((num(element(q2_27367, 0.0)) - 0.5)), add(element(q2_27367, 1.0), Value(0.1))}), listed({Value((num(element(q2_27367, 0.0)) - 0.35)), Value((num(element(q2_27367, 1.0)) - 0.75))}), listed({add(element(q2_27367, 0.0), Value(0.5)), Value((num(element(q2_27367, 1.0)) - 0.8))}), listed({add(element(q2_27367, 0.0), Value(0.6)), element(q2_27367, 1.0)})}), ({ const Value t52475[] = {listed({Value(80.0), Value(84.0), Value(90.0)})}; call(t_27360, undefined, t52475, uint32_t(1)); })}; invoke(t52473, NM(245), SITE(32982), t52474, uint32_t(2)); }); });
if (full_27364) {
(void)({ const Value t52476 = P14_27358; ({ const Value t52477[] = {add(element(q2_27367, 0.0), Value(0.05)), add(element(q2_27367, 1.0), Value(0.05)), Value(0.4), ({ const Value t52478[] = {listed({Value(146.0), Value(134.0), Value(126.0)})}; call(t_27360, undefined, t52478, uint32_t(1)); }), Value(true)}; invoke(t52476, NM(231), SITE(32983), t52477, uint32_t(5)); }); });
}
(void)({ const Value t52479[] = {K_27352, P14_27358, Value(2.6), Value(0.8), Value(1.6), m3_27359, add(i_27356, Value(7.0)), Value(4.0)}; call(G.dusty_2775, undefined, t52479, uint32_t(8)); });
if (less(({ const Value t52480[] = {i_27356, Value(6.0)}; call(G.hash_226, undefined, t52480, uint32_t(2)); }), Value(0.6), 0)) {
(void)({ double t52484 = (num(X_27355) - 6.2); f3070(K_27352, Value(t52484), Value((z_27357 - 0.1)), ({ Obj* t52481 = object(4); copyInto(t52481, ({ const Value t52482 = get(G.LOOKS2_2771, NM(1619), SITE(32984)); ({ const Value t52483[] = {Value(((num(i_27356) * 17.0) + 3.0))}; invoke(t52482, NM(91), SITE(32985), t52483, uint32_t(1)); }); })); t52481->put(NM(113), element(listed({TX(470), TX(762), TX(2141)}), Jmod(std::fabs(num(i_27356)), 3.0))); t52481->put(NM(114), Value(1.0)); t52481->put(NM(49), Value(double(i32(num(i_27356)) & i32(31.0)))); Value{t52481}; }), MISSING); });
}
return undefined;
}
Value w3143(const Call& c) { (void)c;  return Value(f3143(c[0], c[1], c[2], c[3], c[4])); }
// at14 90740
Value f3252(double y02_28087, double wide4_28088, double a3_28089, Value col_28090, double streak2_28091, double v_28078, double u_28077, Box* R3_28080, Box* G16_28081, Box* B12_28082) { Globals& G = *now_; 
double q2_28092 = ((v_28078 - y02_28087) / wide4_28088);
double k_28093 = ((a3_28089 * std::exp(((-q2_28092) * q2_28092))) * (1.0 + (streak2_28091 * num(({ const Value t54193[] = {Value(77.0), Value(3.0), Value((q2_28092 * 3.1)), Value((u_28077 * 1.3))}; call(G.noise_227, undefined, t54193, uint32_t(4)); })))));
(void)(R3_28080->v = ({ Value t54194 = R3_28080->v; add(t54194, Value((num(element(col_28090, 0.0)) * k_28093))); }));
(void)(G16_28081->v = ({ Value t54195 = G16_28081->v; add(t54195, Value((num(element(col_28090, 1.0)) * k_28093))); }));
(void)(B12_28082->v = ({ Value t54196 = B12_28082->v; add(t54196, Value((num(element(col_28090, 2.0)) * k_28093))); }));
return undefined;
}
// lockWalls 91258
Value f3265(Value K_28271) { Globals& G = *now_; 
for (Walk t54471(({ const Value t54472[] = {K_28271}; call(G.seen_2820, undefined, t54472, uint32_t(1)); })); t54471.next();) { Value q2_28272 = t54471.now();
{
Value S37_28273 = ({ const Value t54473[] = {get(K_28271, NM(119), SITE(34273)), q2_28272}; call(G.lockState_2656, undefined, t54473, uint32_t(2)); }); const Value t54474 = K_28271; needObject(t54474); Value c2_28274 = get(t54474, NM(128), SITE(34274)); Value f3_28275 = get(t54474, NM(181), SITE(34275)); Value dz_28276 = get(t54474, NM(285), SITE(34276)); Value PX_28277 = get(t54474, NM(296), SITE(34277)); Value PY_28278 = get(t54474, NM(297), SITE(34278)); Value world_28279 = get(t54474, NM(119), SITE(34279)); double m1_28280 = (num(f3_28275) / num(add(G.Z1_2807, dz_28276))); double m0_28281 = (num(f3_28275) / num(add(G.Z0_2806, dz_28276))); double a2_28283 = ({ Value t54475 = get(q2_28272, NM(95), SITE(34280)); Jmax(num(t54475), (num(get(K_28271, NM(117), SITE(34281))) - 14.0)); }); double b_28284 = ({ Value t54476 = get(q2_28272, NM(96), SITE(34282)); Jmin(num(t54476), num(add(get(K_28271, NM(118), SITE(34283)), Value(14.0)))); }); bool stone2_28285 = !equal(get(q2_28272, NM(56), SITE(34284)), TX(1410)); Value cold3_28286 = ({ const Value t54477[] = {Value(0.0)}; call(G.tone_2817, undefined, t54477, uint32_t(1)); });
if (!stone2_28285) {
(void)f3271(K_28271, q2_28272, a2_28283, b_28284);
} else {
(void)f3274(K_28271, q2_28272, a2_28283, b_28284);
}
{ double i_28288 = 0.0;
for (; ({ double t54479 = i_28288; less(Value(t54479), get(q2_28272, NM(1586), SITE(34285)), 0); }); (i_28288 = (i_28288 + 1.0))) {
{
Value x02_28289 = ({ Value t54480 = get(q2_28272, NM(1585), SITE(34286)); element(t54480, i_28288); }); Value x12_28290 = ({ Value t54481 = get(q2_28272, NM(1585), SITE(34287)); element(t54481, (i_28288 + 1.0)); });
if ((less(x12_28290, Value(a2_28283), 0) || less(x02_28289, Value(b_28284), 1))) {
continue;
}
Value p_28291 = ({ Value t54482 = get(S37_28273, NM(221), SITE(34288)); element(t54482, i_28288); }); Value T4_28292 = (truthy(get(q2_28272, NM(84), SITE(34289))) ? ({ const Value t54483[] = {p_28291}; call(G.tone_2817, undefined, t54483, uint32_t(1)); }) : listed({Value(255.0), Value(226.0), Value(180.0)})); double n3_28293 = Jround(({ double t54484 = (num(x12_28290) - num(x02_28289)); (t54484 / G.P12_2814); })); double W8_28294 = ((num(x12_28290) - num(x02_28289)) / n3_28293); Value u_28295 = ({ const Value t54485[] = {q2_28272, Value(i_28288)}; call(G.role_2818, undefined, t54485, uint32_t(2)); });
{ double j_28302 = 0.0;
for (; (j_28302 < n3_28293); (j_28302 = (j_28302 + 1.0))) {
{
Value X_28303 = add(x02_28289, Value(((j_28302 + 0.5) * W8_28294))); Value k_28304 = ({ const Value t54487[] = {q2_28272, Value(i_28288), Value(j_28302)}; call(G.panelAt_2829, undefined, t54487, uint32_t(3)); }); double sd_28305 = (equal(k_28304, TX(2168)) ? i_28288 : ({ double t54494 = Jmod(num(({ Value t54490 = ({ Value t54489 = ({ const Value t54488[] = {q2_28272}; call(G.sum2_2830, undefined, t54488, uint32_t(1)); }); add(t54489, Value((i_28288 * 5.0))); }); add(t54490, Value(j_28302)); })), 8.0); (t54494 + (!equal(k_28304, TX(2167)) ? 0.0 : (equal(({ Value t54492; t54492 = ({ const Value t54493 = get(q2_28272, NM(1584), SITE(34291)); if (t54493.none()) goto L54491; get(t54493, NM(56), SITE(34292)); }); L54491: t54492; }), TX(1784)) ? 8.0 : (less(get(q2_28272, NM(84), SITE(34290)), Value(0.0), 0) ? 16.0 : 0.0)))); }));
if ((less(add(X_28303, Value(7.0)), Value(a2_28283), 0) || ((num(X_28303) - 7.0) > b_28284))) {
continue;
}
Value x_28306 = ({ const Value t54495[] = {X_28303, G.Z1_2807}; call(PX_28277, undefined, t54495, uint32_t(2)); }); Value y_28307 = ({ const Value t54496[] = {f3266(X_28303, world_28279), G.Z1_2807}; call(PY_28278, undefined, t54496, uint32_t(2)); });
(void)({ const Value t54497[] = {K_28271, glue({TX(2169), k_28304, TX(488), Value(sd_28305)}), Value(12.02), Value(0.0), Value(G.H3_2808), x_28306, y_28307, Value(((m1_28280 * W8_28294) / 12.0)), Value(function(w3267, "", 1, {k_28304, Value(sd_28305)}, 2)), Value(0.3)}; call(G.lay_6361, undefined, t54497, uint32_t(10)); });
(void)f3268(K_28271, q2_28272, S37_28273, Value(i_28288), k_28304, X_28303, x_28306, y_28307, ((m1_28280 * W8_28294) / 12.0), p_28291, T4_28292);
}
} }
double l_28296 = Jmax(num(x02_28289), a2_28283); double r_28297 = Jmin(num(x12_28290), b_28284); double beat3_28298 = ((std::fabs(num(({ Value t54498 = get(S37_28273, NM(217), SITE(34294)); element(t54498, i_28288); }))) > 0.012) ? (0.5 + (0.5 * std::sin((num(get(K_28271, NM(123), SITE(34293))) * 7.0)))) : 0.0);
(void)({ const Value t54499 = c2_28274; invoke(t54499, NM(159), SITE(34295), nullptr, uint32_t(0)); });
(void)({ const Value t54500 = c2_28274; ({ const Value t54501[] = {({ const Value t54502[] = {Value(l_28296), G.Z1_2807}; call(PX_28277, undefined, t54502, uint32_t(2)); }), ({ const Value t54503[] = {({ Value t54504 = f3266(Value(l_28296), world_28279); add(t54504, Value(G.H3_2808)); }), G.Z1_2807}; call(PY_28278, undefined, t54503, uint32_t(2)); })}; invoke(t54500, NM(166), SITE(34296), t54501, uint32_t(2)); }); });
(void)({ const Value t54505 = c2_28274; ({ const Value t54506[] = {({ const Value t54507[] = {Value(r_28297), G.Z1_2807}; call(PX_28277, undefined, t54507, uint32_t(2)); }), ({ const Value t54508[] = {({ Value t54509 = f3266(Value(r_28297), world_28279); add(t54509, Value(G.H3_2808)); }), G.Z1_2807}; call(PY_28278, undefined, t54508, uint32_t(2)); })}; invoke(t54505, NM(165), SITE(34297), t54506, uint32_t(2)); }); });
(void)({ const Value t54510 = c2_28274; ({ const Value t54511[] = {({ const Value t54512[] = {Value(r_28297), G.Z1_2807}; call(PX_28277, undefined, t54512, uint32_t(2)); }), ({ const Value t54513[] = {f3266(Value(r_28297), world_28279), G.Z1_2807}; call(PY_28278, undefined, t54513, uint32_t(2)); })}; invoke(t54510, NM(165), SITE(34298), t54511, uint32_t(2)); }); });
(void)({ const Value t54514 = c2_28274; ({ const Value t54515[] = {({ const Value t54516[] = {Value(l_28296), G.Z1_2807}; call(PX_28277, undefined, t54516, uint32_t(2)); }), ({ const Value t54517[] = {f3266(Value(l_28296), world_28279), G.Z1_2807}; call(PY_28278, undefined, t54517, uint32_t(2)); })}; invoke(t54514, NM(165), SITE(34299), t54515, uint32_t(2)); }); });
(void)({ const Value t54518 = c2_28274; invoke(t54518, NM(164), SITE(34300), nullptr, uint32_t(0)); });
{ double j_28309 = 0.0;
for (; (j_28309 < n3_28293); (j_28309 = (j_28309 + 1.0))) {
if (equal(({ const Value t54520[] = {q2_28272, Value(i_28288), Value(j_28309)}; call(G.panelAt_2829, undefined, t54520, uint32_t(3)); }), TX(166))) {
for (Walk t54521(listed({Value((-5.1)), Value(0.5)})); t54521.next();) { Value e_28310 = t54521.now();
{
Value X_28311 = add(add(x02_28289, Value(((j_28309 + 0.5) * W8_28294))), e_28310);
if ((less(add(X_28311, Value(5.0)), Value(l_28296), 0) || less(X_28311, Value(r_28297), 1))) {
continue;
}
Value y_28312 = ({ const Value t54522[] = {add(f3266(X_28311, world_28279), Value(4.75)), G.Z1_2807}; call(PY_28278, undefined, t54522, uint32_t(2)); }); double h4_28313 = (3.0 * m1_28280);
(void)({ const Value t54523 = c2_28274; ({ const Value t54524[] = {({ const Value t54525[] = {X_28311, G.Z1_2807}; call(PX_28277, undefined, t54525, uint32_t(2)); }), y_28312}; invoke(t54523, NM(166), SITE(34301), t54524, uint32_t(2)); }); });
(void)({ const Value t54526 = c2_28274; ({ const Value t54527[] = {({ const Value t54528[] = {X_28311, G.Z1_2807}; call(PX_28277, undefined, t54528, uint32_t(2)); }), add(y_28312, Value(h4_28313))}; invoke(t54526, NM(165), SITE(34302), t54527, uint32_t(2)); }); });
(void)({ const Value t54529 = c2_28274; ({ const Value t54530[] = {({ const Value t54531[] = {add(X_28311, Value(4.6)), G.Z1_2807}; call(PX_28277, undefined, t54531, uint32_t(2)); }), add(y_28312, Value(h4_28313))}; invoke(t54529, NM(165), SITE(34303), t54530, uint32_t(2)); }); });
(void)({ const Value t54532 = c2_28274; ({ const Value t54533[] = {({ const Value t54534[] = {add(X_28311, Value(4.6)), G.Z1_2807}; call(PX_28277, undefined, t54534, uint32_t(2)); }), y_28312}; invoke(t54532, NM(165), SITE(34304), t54533, uint32_t(2)); }); });
(void)({ const Value t54535 = c2_28274; invoke(t54535, NM(164), SITE(34305), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t54538 = ({ const Value t54536 = K_28271; ({ const Value t54537[] = {T4_28292, Value(((0.06 + (0.2 * (1.0 - num(p_28291)))) + (0.08 * beat3_28298)))}; invoke(t54536, NM(233), SITE(34306), t54537, uint32_t(2)); }); }); set(c2_28274, NM(25), t54538, SITE(34307)); t54538; });
(void)({ const Value t54539 = c2_28274; ({ const Value t54540[] = {TX(207)}; invoke(t54539, NM(161), SITE(34308), t54540, uint32_t(1)); }); });
(void)({ const Value t54541 = c2_28274; invoke(t54541, NM(159), SITE(34309), nullptr, uint32_t(0)); });
(void)({ const Value t54542 = c2_28274; ({ const Value t54543[] = {({ const Value t54544[] = {Value(l_28296), G.Z0_2806}; call(PX_28277, undefined, t54544, uint32_t(2)); }), ({ const Value t54545[] = {({ Value t54546 = f3266(Value(l_28296), world_28279); add(t54546, Value(G.H3_2808)); }), G.Z0_2806}; call(PY_28278, undefined, t54545, uint32_t(2)); })}; invoke(t54542, NM(166), SITE(34310), t54543, uint32_t(2)); }); });
(void)({ const Value t54547 = c2_28274; ({ const Value t54548[] = {({ const Value t54549[] = {Value(r_28297), G.Z0_2806}; call(PX_28277, undefined, t54549, uint32_t(2)); }), ({ const Value t54550[] = {({ Value t54551 = f3266(Value(r_28297), world_28279); add(t54551, Value(G.H3_2808)); }), G.Z0_2806}; call(PY_28278, undefined, t54550, uint32_t(2)); })}; invoke(t54547, NM(165), SITE(34311), t54548, uint32_t(2)); }); });
(void)({ const Value t54552 = c2_28274; ({ const Value t54553[] = {({ const Value t54554[] = {Value(r_28297), G.Z1_2807}; call(PX_28277, undefined, t54554, uint32_t(2)); }), ({ const Value t54555[] = {({ Value t54556 = f3266(Value(r_28297), world_28279); add(t54556, Value(G.H3_2808)); }), G.Z1_2807}; call(PY_28278, undefined, t54555, uint32_t(2)); })}; invoke(t54552, NM(165), SITE(34312), t54553, uint32_t(2)); }); });
(void)({ const Value t54557 = c2_28274; ({ const Value t54558[] = {({ const Value t54559[] = {Value(l_28296), G.Z1_2807}; call(PX_28277, undefined, t54559, uint32_t(2)); }), ({ const Value t54560[] = {({ Value t54561 = f3266(Value(l_28296), world_28279); add(t54561, Value(G.H3_2808)); }), G.Z1_2807}; call(PY_28278, undefined, t54560, uint32_t(2)); })}; invoke(t54557, NM(165), SITE(34313), t54558, uint32_t(2)); }); });
(void)({ const Value t54562 = c2_28274; invoke(t54562, NM(164), SITE(34314), nullptr, uint32_t(0)); });
(void)({ const Value t54564 = ({ const Value t54563[] = {K_28271, listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.62), T4_28292}; call(G.lit4_2816, undefined, t54563, uint32_t(4)); }); set(c2_28274, NM(25), t54564, SITE(34315)); t54564; });
(void)({ const Value t54565 = c2_28274; invoke(t54565, NM(161), SITE(34316), nullptr, uint32_t(0)); });
double zl_28299 = 33.0; Value y02_28300 = ({ const Value t54566[] = {Value((num(({ Value t54567 = f3266(Value(l_28296), world_28279); add(t54567, Value(G.H3_2808)); })) - 0.06)), Value(zl_28299)}; call(PY_28278, undefined, t54566, uint32_t(2)); }); Value y12_28301 = ({ const Value t54568[] = {Value((num(({ Value t54569 = f3266(Value(r_28297), world_28279); add(t54569, Value(G.H3_2808)); })) - 0.06)), Value(zl_28299)}; call(PY_28278, undefined, t54568, uint32_t(2)); });
(void)({ const Value t54570 = c2_28274; invoke(t54570, NM(159), SITE(34317), nullptr, uint32_t(0)); });
{ double X_28314 = (std::ceil((l_28296 / 6.0)) * 6.0);
for (; (X_28314 < r_28297); (void)(X_28314 = (X_28314 + 6.0))) {
{
if ((({ double t54572 = (X_28314 - 1.9); less(Value(t54572), add(x02_28289, Value(1.0)), 0); }) || ({ double t54573 = (X_28314 + 1.9); (t54573 > (num(x12_28290) - 1.0)); }))) {
continue;
}
(void)({ const Value t54574 = c2_28274; ({ const Value t54575[] = {({ const Value t54576[] = {Value((X_28314 - 1.9)), Value(zl_28299)}; call(PX_28277, undefined, t54576, uint32_t(2)); }), ({ const Value t54577[] = {Value((num(({ Value t54578 = f3266(Value(X_28314), world_28279); add(t54578, Value(G.H3_2808)); })) - 0.06)), Value(zl_28299)}; call(PY_28278, undefined, t54577, uint32_t(2)); })}; invoke(t54574, NM(166), SITE(34318), t54575, uint32_t(2)); }); });
(void)({ const Value t54579 = c2_28274; ({ const Value t54580[] = {({ const Value t54581[] = {Value((X_28314 + 1.9)), Value(zl_28299)}; call(PX_28277, undefined, t54581, uint32_t(2)); }), ({ const Value t54582[] = {Value((num(({ Value t54583 = f3266(Value(X_28314), world_28279); add(t54583, Value(G.H3_2808)); })) - 0.06)), Value(zl_28299)}; call(PY_28278, undefined, t54582, uint32_t(2)); })}; invoke(t54579, NM(165), SITE(34319), t54580, uint32_t(2)); }); });
}
} }
(void)({ const Value t54588 = ({ const Value t54584 = K_28271; ({ const Value t54585[] = {({ const Value t54586 = K_28271; ({ const Value t54587[] = {T4_28292, G.WHITE19_2810, Value(0.45)}; invoke(t54586, NM(234), SITE(34320), t54587, uint32_t(3)); }); }), Value(0.95)}; invoke(t54584, NM(233), SITE(34321), t54585, uint32_t(2)); }); }); set(c2_28274, NM(158), t54588, SITE(34322)); t54588; });
(void)({ const double t54589 = Jmax(1.4, (0.14 * m0_28281)); set(c2_28274, NM(162), Value(t54589), SITE(34323)); t54589; });
(void)({ const Value t54590 = c2_28274; invoke(t54590, NM(163), SITE(34324), nullptr, uint32_t(0)); });
(void)({ const Value t54593 = ({ const Value t54591 = K_28271; ({ const Value t54592[] = {T4_28292, Value(0.22)}; invoke(t54591, NM(233), SITE(34325), t54592, uint32_t(2)); }); }); set(c2_28274, NM(158), t54593, SITE(34326)); t54593; });
(void)({ const double t54594 = Jmax(5.0, (0.7 * m0_28281)); set(c2_28274, NM(162), Value(t54594), SITE(34327)); t54594; });
(void)({ const Value t54595 = c2_28274; invoke(t54595, NM(163), SITE(34328), nullptr, uint32_t(0)); });
(void)({ y02_28300; undefined; });
(void)({ y12_28301; undefined; });
(void)({ u_28295; undefined; });
}
} }
for (Walk t54596(get(q2_28272, NM(1585), SITE(34329))); t54596.next();) { Value x_28315 = t54596.now();
if ((less(x_28315, Value((a2_28283 - 4.0)), 1) && less(x_28315, Value((b_28284 + 4.0)), 0))) {
(void)f3276(K_28271, q2_28272, S37_28273, x_28315);
}
}
(void)({ cold3_28286; undefined; });
}
}
return undefined;
}
// G16 91260
Value f3266(Value X_28287, Value world_28279) { 
return ({ const Value t54597 = world_28279; ({ const Value t54598[] = {X_28287}; invoke(t54597, NM(40), SITE(34330), t54598, uint32_t(1)); }); });
}
// mat5 93557
Value f3363(Value q2_29047, Value K_29029, Box* mat5_29046) { 
return ({ const Value t56242 = K_29029; ({ const Value t56243[] = {({ const Value t56244 = mat5_29046->v; ({ const Value t56245[] = {q2_29047}; invoke(t56244, NM(1631), SITE(35335), t56245, uint32_t(1)); }); })}; invoke(t56242, NM(233), SITE(35336), t56243, uint32_t(1)); }); });
}
Value w3363(const Call& c) { (void)c; const Value K_29029 = c.fn->held_()[0]; Box* mat5_29046 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3363(c[0], K_29029, mat5_29046)); }
// function 93593
Value w3374(const Call& c) { (void)c;   const Value u_29087 = c.fn->held_()[0];  Value __29088 = c[0]; Value e_29089 = c[1]; 
double a2_29090 = ((M_PI * num(e_29089)) / 12.0);
return listed({Value((9.0 + ((std::cos(a2_29090) * 9.0) * num(u_29087)))), Value(((std::sin(a2_29090) * 9.2) * num(u_29087)))});
}
// seen2 94968
Value f3425(double a2_29511, double b_29512, Value K_29494, double L0_29501, double nb_29502, Value hide_29503) { Globals& G = *now_; 
if (truthy(get(K_29494, NM(388), SITE(35930)))) {
return Value(100000.0);
}
Value t_29513 = Value((-100000.0));
{ Value q2_29514 = ({ const Value t57216[] = {Value(std::floor(((a2_29511 - L0_29501) / G.BIN2_3038))), Value(0.0), Value((nb_29502 - 1.0))}; call(G.clamp4_222, undefined, t57216, uint32_t(3)); });
for (; ({ Value t57218 = q2_29514; less(t57218, ({ const Value t57217[] = {Value(std::floor(((b_29512 - L0_29501) / G.BIN2_3038))), Value(0.0), Value((nb_29502 - 1.0))}; call(G.clamp4_222, undefined, t57217, uint32_t(3)); }), 2); }); (q2_29514 = Value((num(q2_29514) + 1.0)))) {
if (({ Value t57219 = element(hide_29503, q2_29514); less(t57219, t_29513, 1); })) {
(void)(t_29513 = element(hide_29503, q2_29514));
}
} }
return t_29513;
}
// half5 95126
Value f3442(double h4_29678) { Globals& G = *now_; 
return ((h4_29678 < 300.0) ? ({ const Value t57537[] = {Value(34.0), Value(15.0), Value(Jpow((h4_29678 / 300.0), 0.7))}; call(G.mix3_223, undefined, t57537, uint32_t(3)); }) : ((h4_29678 < 497.0) ? ({ const Value t57538[] = {Value(15.0), Value(9.0), Value(((h4_29678 - 300.0) / 197.0))}; call(G.mix3_223, undefined, t57538, uint32_t(3)); }) : ({ const Value t57539[] = {Value(4.0), Value(1.6), Value(((h4_29678 - 497.0) / 137.0))}; call(G.mix3_223, undefined, t57539, uint32_t(3)); })));
}
// villa_ 95556
Value f3487(Value K_29962, Value P14_29963, Value a2_29964, Value w_29965, Value s2_29966, Value X_29967) { Globals& G = *now_; 
const Value t58357 = K_29962; needObject(t58357); Value L3_29968 = get(t58357, NM(171), SITE(36449)); Value f3_29969 = ({ const Value t58358[] = {K_29962}; call(G.near6_2238, undefined, t58358, uint32_t(1)); }); double b_29971 = (num(w_29965) * 0.62); Value ti_29972 = ({ Value t58359 = listed({listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(208.0), Value(204.0), Value(194.0)}), listed({Value(196.0), Value(176.0), Value(146.0)}), listed({Value(226.0), Value(224.0), Value(216.0)})}); element(t58359, double(i32((num(f3488(1.0, s2_29966)) * 4.0)) | i32(0.0))); }); Value tile_29973 = ({ const Value t58360[] = {({ Value t58361 = listed({listed({Value(72.0), Value(92.0), Value(124.0)}), listed({Value(92.0), Value(98.0), Value(104.0)}), listed({Value(122.0), Value(78.0), Value(62.0)}), listed({Value(84.0), Value(104.0), Value(98.0)})}); element(t58361, double(i32((num(f3488(2.0, s2_29966)) * 4.0)) | i32(0.0))); })}; call(f3_29969, undefined, t58360, uint32_t(1)); }); Value x_29974 = ({ Value t58363 = add(a2_29964, Value(0.5)); add(t58363, Value(({ double t58362 = ((num(w_29965) - b_29971) - 1.0); (t58362 * (less(f3488(3.0, s2_29966), Value(0.5), 0) ? 1.0 : 0.0)); }))); }); double y_29975 = 2.9;
(void)({ const Value t58364[] = {K_29962, P14_29963, X_29967, x_29974, Value(b_29971), Value(5.7), Value(G.FZ_3018), Value(8.0), ({ const Value t58365[] = {({ const Value t58366 = ti_29972; ({ const Value t58367[] = {Value(function(w3489, "", 1, {}, 2))}; invoke(t58366, NM(16), SITE(36450), t58367, uint32_t(1)); }); })}; call(f3_29969, undefined, t58365, uint32_t(1)); })}; call(G.flank2_3026, undefined, t58364, uint32_t(9)); });
(void)({ const Value t58368 = P14_29963; ({ const Value t58369[] = {x_29974, Value(0.0), Value(b_29971), Value(5.7), ({ const Value t58370[] = {ti_29972}; call(f3_29969, undefined, t58370, uint32_t(1)); })}; invoke(t58368, NM(82), SITE(36451), t58369, uint32_t(5)); }); });
(void)({ const Value t58371 = P14_29963; ({ const Value t58372[] = {Value((num(x_29974) - 0.6)), Value((y_29975 - 0.1)), Value((b_29971 + 1.2)), Value(0.2), ({ const Value t58373[] = {({ const Value t58374 = ti_29972; ({ const Value t58375[] = {Value(function(w3490, "", 1, {}, 2))}; invoke(t58374, NM(16), SITE(36452), t58375, uint32_t(1)); }); })}; call(f3_29969, undefined, t58373, uint32_t(1)); })}; invoke(t58371, NM(82), SITE(36453), t58372, uint32_t(5)); }); });
(void)({ const Value t58376 = P14_29963; ({ const Value t58377[] = {listed({listed({Value((num(x_29974) - 0.8)), Value(y_29975)}), listed({Value((num(x_29974) - 0.1)), Value((y_29975 + 0.7))}), listed({add(add(x_29974, Value(b_29971)), Value(0.1)), Value((y_29975 + 0.7))}), listed({add(add(x_29974, Value(b_29971)), Value(0.8)), Value(y_29975)})}), tile_29973}; invoke(t58376, NM(245), SITE(36454), t58377, uint32_t(2)); }); });
(void)({ const Value t58378[] = {K_29962, P14_29963, add(x_29974, Value(0.5)), Value(0.2), Value((b_29971 - 1.0)), Value(2.7), Value(3.0), Value(1.0), s2_29966, made(SHAPE(531), {Value(0.7), Value(0.7), Value(0.4)})}; call(G.panes4_2972, undefined, t58378, uint32_t(10)); });
(void)({ const Value t58379[] = {K_29962, P14_29963, add(x_29974, Value(0.5)), Value(3.4), Value((b_29971 - 1.0)), Value(2.3), Value(3.0), Value(1.0), add(s2_29966, Value(1.0)), made(SHAPE(531), {Value(0.7), Value(0.62), Value(0.3)})}; call(G.panes4_2972, undefined, t58379, uint32_t(10)); });
(void)({ const Value t58380 = P14_29963; ({ const Value t58381[] = {add(x_29974, Value((b_29971 * 0.3))), Value((y_29975 + 0.7)), Value((b_29971 * 0.6)), Value(0.8), ({ const Value t58382[] = {listed({Value(232.0), Value(230.0), Value(224.0)})}; call(f3_29969, undefined, t58382, uint32_t(1)); })}; invoke(t58380, NM(82), SITE(36455), t58381, uint32_t(5)); }); });
if (((less(get(get(K_29962, NM(120), SITE(36456)), NM(103), SITE(36457)), Value(0.05), 0) && less(get(L3_29968, NM(263), SITE(36458)), Value(0.4), 1)) && less(f3488(4.0, s2_29966), Value(0.6), 0))) {
{
(void)({ const Value t58383 = P14_29963; ({ const Value t58384[] = {add(x_29974, Value((b_29971 * 0.36))), Value((y_29975 + 0.8)), Value(1.4), Value(1.0), ({ const Value t58385[] = {listed({Value(236.0), Value(220.0), Value(216.0)})}; call(f3_29969, undefined, t58385, uint32_t(1)); }), Value(false)}; invoke(t58383, NM(82), SITE(36459), t58384, uint32_t(6)); }); });
(void)({ const Value t58386 = P14_29963; ({ const Value t58387[] = {add(add(x_29974, Value((b_29971 * 0.36))), Value(1.6)), Value((y_29975 + 0.8)), Value(1.4), Value(1.0), ({ const Value t58388[] = {listed({Value(206.0), Value(216.0), Value(230.0)})}; call(f3_29969, undefined, t58388, uint32_t(1)); }), Value(false)}; invoke(t58386, NM(82), SITE(36460), t58387, uint32_t(6)); }); });
}
}
(void)({ const Value t58389[] = {K_29962, P14_29963, add(x_29974, Value((b_29971 / 2.0))), Value(b_29971), Value(5.6), Value(2.1), tile_29973, made(SHAPE(537), {(less(f3488(5.0, s2_29966), Value(0.6), 0) ? TX(163) : TX(158)), Value(0.8), Value(0.5)})}; call(G.roof2_2974, undefined, t58389, uint32_t(8)); });
Value cx_29976 = (less(f3488(3.0, s2_29966), Value(0.5), 0) ? add(a2_29964, Value(((num(w_29965) - b_29971) / 2.0))) : add(({ Value t58390 = add(a2_29964, Value(b_29971)); add(t58390, Value(((num(w_29965) - b_29971) / 2.0))); }), Value(0.3)));
if (less(f3488(6.0, s2_29966), Value(0.6), 0)) {
{
(void)({ const Value t58391 = K_29962; ({ const Value t58392[] = {made(SHAPE(476), {(less(f3488(7.0, s2_29966), Value(0.5), 0) ? TX(2252) : TX(2253)), s2_29966, add(X_29967, cx_29976), Value((less(f3488(8.0, s2_29966), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.4), ({ Value t58393 = get(get(get(get(K_29962, NM(119), SITE(36461)), NM(78), SITE(36462)), NM(586), SITE(36463)), NM(267), SITE(36464)); element(t58393, double(i32((num(f3488(9.0, s2_29966)) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3018 - 0.4)), Value(function(w3491, "", 1, {K_29962}, 2))}; invoke(t58391, NM(1476), SITE(36465), t58392, uint32_t(3)); }); });
(void)({ const Value t58394 = P14_29963; ({ const Value t58395[] = {listed({listed({listed({Value((num(cx_29976) - 1.7)), Value(0.0)}), listed({Value((num(cx_29976) - 1.7)), Value(2.3)}), listed({add(cx_29976, Value(1.9)), Value(2.5)})})}), ({ const Value t58396[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; call(f3_29969, undefined, t58396, uint32_t(1)); }), Value(1.6)}; invoke(t58394, NM(246), SITE(36466), t58395, uint32_t(3)); }); });
}
} else {
(void)({ const Value t58397[] = {K_29962, P14_29963, cx_29976, Value(4.6), TX(2254), ({ const Value t58398[] = {s2_29966, Value(6.0)}; call(G.mod2_3019, undefined, t58398, uint32_t(2)); })}; call(G.grow2_3006, undefined, t58397, uint32_t(6)); });
}
Value l_29977 = ({ const Value t58399[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(f3_29969, undefined, t58399, uint32_t(1)); });
(void)({ const Value t58400 = P14_29963; ({ const Value t58401[] = {Value((num(a2_29964) - 0.2)), Value(0.0), Value((num(w_29965) * 0.4)), Value(1.2), l_29977}; invoke(t58400, NM(82), SITE(36467), t58401, uint32_t(5)); }); });
(void)({ const Value t58402 = P14_29963; ({ const Value t58403[] = {listed({listed({listed({Value((num(a2_29964) - 0.2)), Value(0.4)}), listed({Value(({ double t58404 = (num(a2_29964) - 0.2); (t58404 + (num(w_29965) * 0.4)); })), Value(0.4)})}), listed({listed({Value((num(a2_29964) - 0.2)), Value(0.8)}), listed({Value(({ double t58405 = (num(a2_29964) - 0.2); (t58405 + (num(w_29965) * 0.4)); })), Value(0.8)})})}), ({ const Value t58406[] = {K_29962, Value(0.16)}; call(G.shade7_2973, undefined, t58406, uint32_t(2)); }), Value(0.6)}; invoke(t58402, NM(246), SITE(36468), t58403, uint32_t(3)); }); });
{ double e_29982 = 0.0;
for (; (e_29982 < 3.0); (e_29982 = (e_29982 + 1.0))) {
(void)({ const Value t58408 = P14_29963; ({ const Value t58409[] = {({ const Value t58410[] = {Value(({ double t58411 = (num(s2_29966) * 5.0); (t58411 + e_29982); })), ({ Value t58412 = add(a2_29964, Value(0.5)); add(t58412, Value((e_29982 * 1.3))); }), Value(1.5), Value(0.8), Value(0.6), Value(9.0), Value(0.3)}; call(G.blob2_2255, undefined, t58410, uint32_t(7)); }), ({ const Value t58413[] = {listed({Value(86.0), Value(104.0), Value(65.0)})}; call(f3_29969, undefined, t58413, uint32_t(1)); }), Value(false)}; invoke(t58408, NM(245), SITE(36469), t58409, uint32_t(3)); }); });
} }
return undefined;
}
Value w3487(const Call& c) { (void)c;  return Value(f3487(c[0], c[1], c[2], c[3], c[4], c[5])); }
// x 104822
double f3851(double k_32836) { 
return ((0.13 * std::sin((k_32836 * 1.7))) - 0.05);
}
// ground3 105193
Value f3896(Value sc_33106, Value L3_33107, Value i_33108, Value at14_33109, Value out10_33110) { Globals& G = *now_; 
Value T4_33111 = ({ const Value t64533[] = {sc_33106, L3_33107, at14_33109, out10_33110}; call(G.tools_3365, undefined, t64533, uint32_t(4)); }); const Value t64534 = T4_33111; needObject(t64534); Value a2_33112 = get(t64534, NM(95), SITE(39404)); Value flat10_33113 = get(t64534, NM(637), SITE(39405)); Value box10_33114 = get(t64534, NM(82), SITE(39406)); Value S03_33115 = get(out10_33110, NM(77), SITE(39407)); Value S110_33116 = ({ Value t64535 = get(out10_33110, NM(77), SITE(39408)); add(t64535, get(out10_33110, NM(58), SITE(39409))); }); bool fuel2_33117 = equal(get(i_33108, NM(56), SITE(39410)), TX(40)); bool seen2_33120 = less(get(sc_33106, NM(332), SITE(39411)), Value(0.3), 0);
Value C5_33123 = get(({ const Value t64536 = sc_33106; ({ const Value t64537[] = {get(i_33108, NM(77), SITE(39412)), Value(36.0), ({ const Value t64538 = sc_33106; ({ const Value t64539[] = {get(i_33108, NM(77), SITE(39413)), Value(36.0)}; invoke(t64538, NM(300), SITE(39414), t64539, uint32_t(2)); }); }), Value(1.0)}; invoke(t64536, NM(1706), SITE(39415), t64537, uint32_t(4)); }); }), NM(128), SITE(39416));
Value was_33124 = null;
{ double s2_33141 = Jmax(num(S03_33115), ({ Value t64541 = get(i_33108, NM(77), SITE(39417)); (num(t64541) - num(get(G.STOP_674, NM(100), SITE(39418)))); })); double e_33142 = Jmin(num(S110_33116), num(({ Value t64542 = get(i_33108, NM(77), SITE(39419)); add(t64542, get(G.STOP_674, NM(100), SITE(39420))); })));
for (; (s2_33141 <= e_33142); (void)(s2_33141 = ((s2_33141 < e_33142) ? Jmin((s2_33141 + 5.0), e_33142) : (e_33142 + 1.0)))) {
{
Value v_33143 = f3900(s2_33141, i_33108, sc_33106, out10_33110); bool on13_33144 = (({ Value t64543 = element(v_33143, 1.0); (num(t64543) - num(element(v_33143, 0.0))); }) > 0.5);
if (truthy(({ const Value t64545 = was_33124; !truthy(t64545) ? t64545 : ({ const bool t64544 = on13_33144; t64544 ? Value(t64544) : get(was_33124, NM(101), SITE(39421)); }); }))) {
{
const Value t64546 = listOf(get(was_33124, NM(167), SITE(39422))); Value x02_33145 = element(t64546, 0.0); Value y02_33146 = element(t64546, 1.0); const Value t64547 = listOf(v_33143); Value x12_33147 = element(t64547, 0.0); Value y12_33148 = element(t64547, 1.0); Value g_33149 = ({ const Value t64548 = sc_33106; ({ const Value t64549[] = {listed({Value((num(element(C5_33123, 0.0)) * 0.95)), Value((num(element(C5_33123, 1.0)) * 0.95)), Value((num(element(C5_33123, 2.0)) * 0.95))})}; invoke(t64548, NM(281), SITE(39423), t64549, uint32_t(1)); }); }); double h4_33150 = 0.13;
(void)({ const Value t64550 = L3_33107; ({ const Value t64551[] = {({ const Value t64552[] = {get(was_33124, NM(77), SITE(39424)), x02_33145, Value(h4_33150)}; call(a2_33112, undefined, t64552, uint32_t(3)); }), ({ const Value t64553[] = {get(was_33124, NM(77), SITE(39425)), y02_33146, Value(h4_33150)}; call(a2_33112, undefined, t64553, uint32_t(3)); }), ({ const Value t64554[] = {Value(s2_33141), y12_33148, Value(h4_33150)}; call(a2_33112, undefined, t64554, uint32_t(3)); }), ({ const Value t64555[] = {Value(s2_33141), x12_33147, Value(h4_33150)}; call(a2_33112, undefined, t64555, uint32_t(3)); }), g_33149, Value(0.0), listed({Value((({ Value t64556 = get(was_33124, NM(77), SITE(39426)); (num(t64556) - num(get(i_33108, NM(77), SITE(39427)))); }) + 500.0)), add(Value(30.0), x02_33145)}), listed({Value((({ Value t64557 = get(was_33124, NM(77), SITE(39428)); (num(t64557) - num(get(i_33108, NM(77), SITE(39429)))); }) + 500.0)), add(Value(30.0), y02_33146)}), listed({Value((({ double t64558 = s2_33141; (t64558 - num(get(i_33108, NM(77), SITE(39430)))); }) + 500.0)), add(Value(30.0), y12_33148)}), listed({Value((({ double t64559 = s2_33141; (t64559 - num(get(i_33108, NM(77), SITE(39431)))); }) + 500.0)), add(Value(30.0), x12_33147)})}; invoke(t64550, NM(1626), SITE(39432), t64551, uint32_t(10)); }); });
for (Walk t64560(listed({listed({x02_33145, x12_33147, Value(1.0)}), listed({y02_33146, y12_33148, Value((-1.0))})})); t64560.next();) { const Value t64561 = listOf(t64560.now()); Value p_33151 = element(t64561, 0.0); Value q2_33152 = element(t64561, 1.0); Value e2_33153 = element(t64561, 2.0);
{
(void)({ const Value t64562 = L3_33107; ({ const Value t64563[] = {({ const Value t64564[] = {get(was_33124, NM(77), SITE(39433)), p_33151, Value(0.0)}; call(a2_33112, undefined, t64564, uint32_t(3)); }), ({ const Value t64565[] = {Value(s2_33141), q2_33152, Value(0.0)}; call(a2_33112, undefined, t64565, uint32_t(3)); }), ({ const Value t64566[] = {Value(s2_33141), q2_33152, Value((h4_33150 + 0.01))}; call(a2_33112, undefined, t64566, uint32_t(3)); }), ({ const Value t64567[] = {get(was_33124, NM(77), SITE(39434)), p_33151, Value((h4_33150 + 0.01))}; call(a2_33112, undefined, t64567, uint32_t(3)); }), listed({Value((num(element(G.KERB4_3352, 0.0)) * 0.8)), Value((num(element(G.KERB4_3352, 1.0)) * 0.8)), Value((num(element(G.KERB4_3352, 2.0)) * 0.8))}), Value(3.0)}; invoke(t64562, NM(1626), SITE(39435), t64563, uint32_t(6)); }); });
(void)({ const Value t64568 = L3_33107; ({ const Value t64569[] = {({ const Value t64570[] = {get(was_33124, NM(77), SITE(39436)), p_33151, Value((h4_33150 + 0.012))}; call(a2_33112, undefined, t64570, uint32_t(3)); }), ({ const Value t64571[] = {get(was_33124, NM(77), SITE(39437)), add(p_33151, Value((num(e2_33153) * 0.16))), Value((h4_33150 + 0.012))}; call(a2_33112, undefined, t64571, uint32_t(3)); }), ({ const Value t64572[] = {Value(s2_33141), add(q2_33152, Value((num(e2_33153) * 0.16))), Value((h4_33150 + 0.012))}; call(a2_33112, undefined, t64572, uint32_t(3)); }), ({ const Value t64573[] = {Value(s2_33141), q2_33152, Value((h4_33150 + 0.012))}; call(a2_33112, undefined, t64573, uint32_t(3)); }), G.KERB4_3352, Value(3.0)}; invoke(t64568, NM(1626), SITE(39438), t64569, uint32_t(6)); }); });
}
}
}
}
(void)(was_33124 = made(SHAPE(590), {Value(s2_33141), v_33143, Value(on13_33144)}));
}
} }
(void)({ double t64576 = (({ Value t64574 = get(i_33108, NM(77), SITE(39439)); (num(t64574) - num(get(G.STOP_674, NM(100), SITE(39440)))); }) - 28.0); Value t64577 = add(({ Value t64575 = get(i_33108, NM(77), SITE(39441)); add(t64575, get(G.STOP_674, NM(100), SITE(39442))); }), Value(28.0)); f3899(t64576, t64577, Value(function(w3901, "", 1, {i_33108, Value(fuel2_33117), sc_33106, out10_33110}, 2)), 0.08, undefined, seen2_33120, S03_33115, S110_33116, flat10_33113); });
if (seen2_33120) {
for (Walk t64578(listed({Value((-1.0)), Value(1.0)})); t64578.next();) { Value e_33157 = t64578.now();
{ double q2_33158 = 104.0;
for (; ({ double t64580 = q2_33158; less(Value(t64580), add(get(G.STOP_674, NM(100), SITE(39443)), Value(20.0)), 0); }); (void)(q2_33158 = (q2_33158 + 6.0))) {
{
Value s2_33159 = ({ Value t64581 = get(i_33108, NM(77), SITE(39444)); add(t64581, Value((num(e_33157) * q2_33158))); });
if (((f3898(s2_33159, S03_33115, S110_33116) && ({ double t64584 = (({ Value t64583 = ({ const Value t64582[] = {Value(q2_33158)}; call(G.slip_679, undefined, t64582, uint32_t(1)); }); (num(t64583) * num(get(G.YARD_1002, NM(771), SITE(39445)))); }) - 1.75); less(Value(t64584), add(f3897(s2_33159, sc_33106, out10_33110), Value(1.0)), 0); })) && ({ double t64588 = ({ Value t64587 = ({ const Value t64585[] = {i_33108, s2_33159}; call(G.tar4_3361, undefined, t64585, uint32_t(2)); }); Jmin(num(t64587), num(({ const Value t64586[] = {i_33108, add(s2_33159, Value(3.0))}; call(G.tar4_3361, undefined, t64586, uint32_t(2)); }))); }); less(Value(t64588), add(f3897(s2_33159, sc_33106, out10_33110), Value(0.25)), 1); }))) {
(void)({ const Value t64589[] = {s2_33159, add(s2_33159, Value(3.0)), Value((num(f3897(s2_33159, sc_33106, out10_33110)) - 0.1)), add(f3897(s2_33159, sc_33106, out10_33110), Value(0.22)), G.WHITE26_3351}; call(flat10_33113, undefined, t64589, uint32_t(5)); });
}
}
} }
}
}
if (seen2_33120) {
for (Walk t64590((fuel2_33117 ? listed({Value(15.6), Value(8.6)}) : listed({Value(12.6)}))); t64590.next();) { Value o_33160 = t64590.now();
{ double q2_33161 = (-58.0);
for (; (q2_33161 < 58.0); (void)(q2_33161 = (q2_33161 + 4.5))) {
{
Value s2_33162 = ({ Value t64592 = get(i_33108, NM(77), SITE(39446)); add(t64592, Value(q2_33161)); });
if (f3898(s2_33162, S03_33115, S110_33116)) {
(void)({ const Value t64593[] = {s2_33162, add(s2_33162, Value(2.4)), Value((num(({ const Value t64594[] = {Value(q2_33161), o_33160}; call(G.lat_1007, undefined, t64594, uint32_t(2)); })) - 0.06)), add(({ const Value t64595[] = {Value(q2_33161), o_33160}; call(G.lat_1007, undefined, t64595, uint32_t(2)); }), Value(0.06)), G.WHITE26_3351, Value(0.03), Value(3.0), Value((num(({ const Value t64596[] = {Value((q2_33161 + 2.4)), o_33160}; call(G.lat_1007, undefined, t64596, uint32_t(2)); })) - 0.06)), add(({ const Value t64597[] = {Value((q2_33161 + 2.4)), o_33160}; call(G.lat_1007, undefined, t64597, uint32_t(2)); }), Value(0.06))}; call(flat10_33113, undefined, t64593, uint32_t(9)); });
}
}
} }
}
}
if (seen2_33120) {
for (Walk t64598((fuel2_33117 ? listed({Value(17.1), Value(7.4)}) : listed({Value(14.1)}))); t64598.next();) { Value o_33163 = t64598.now();
for (Walk t64599(listed({Value((-96.0)), Value((-34.0)), Value(24.0), Value(70.0)})); t64599.next();) { Value q2_33164 = t64599.now();
{
Value s2_33165 = add(get(i_33108, NM(77), SITE(39447)), q2_33164); Value z_33166 = ({ const Value t64600[] = {q2_33164, o_33163}; call(G.lat_1007, undefined, t64600, uint32_t(2)); });
if (!f3898(s2_33165, S03_33115, S110_33116)) {
continue;
}
(void)({ const Value t64601[] = {Value((num(s2_33165) - 1.9)), add(s2_33165, Value(0.4)), Value((num(z_33166) - 0.1)), add(z_33166, Value(0.1)), G.WHITE26_3351}; call(flat10_33113, undefined, t64601, uint32_t(5)); });
(void)({ const Value t64602 = L3_33107; ({ const Value t64603[] = {({ const Value t64604[] = {add(s2_33165, Value(0.4)), Value((num(z_33166) - 0.48)), Value(0.03)}; call(a2_33112, undefined, t64604, uint32_t(3)); }), ({ const Value t64605[] = {add(s2_33165, Value(0.4)), add(z_33166, Value(0.48)), Value(0.03)}; call(a2_33112, undefined, t64605, uint32_t(3)); }), ({ const Value t64606[] = {add(s2_33165, Value(2.0)), ({ const Value t64607[] = {add(q2_33164, Value(2.0)), o_33163}; call(G.lat_1007, undefined, t64607, uint32_t(2)); }), Value(0.03)}; call(a2_33112, undefined, t64606, uint32_t(3)); }), ({ const Value t64608[] = {add(s2_33165, Value(2.0)), ({ const Value t64609[] = {add(q2_33164, Value(2.0)), o_33163}; call(G.lat_1007, undefined, t64609, uint32_t(2)); }), Value(0.03)}; call(a2_33112, undefined, t64608, uint32_t(3)); }), G.WHITE26_3351, Value(3.0)}; invoke(t64602, NM(1626), SITE(39448), t64603, uint32_t(6)); }); });
}
}
}
}
if (fuel2_33117) {
{
if (seen2_33120) {
{
for (Walk t64610(G.BAYS_3357); t64610.next();) { const Value t64611 = listOf(t64610.now()); Value b0_33167 = element(t64611, 0.0); Value b1_33168 = element(t64611, 1.0);
{ Value q2_33169 = b0_33167;
for (; ({ Value t64614 = q2_33169; less(t64614, add(b1_33168, Value(0.1)), 2); }); (void)(q2_33169 = ({ Value t64612 = q2_33169; add(t64612, Value(G.BAY3_3355)); }))) {
if (f3898(({ Value t64615 = get(i_33108, NM(77), SITE(39449)); add(t64615, q2_33169); }), S03_33115, S110_33116)) {
{
Value s2_33170 = ({ Value t64616 = get(i_33108, NM(77), SITE(39450)); add(t64616, q2_33169); }); double e_33171 = ({ double t64619 = (num(({ const Value t64617[] = {i_33108, Value((num(s2_33170) - 0.1))}; call(G.tar4_3361, undefined, t64617, uint32_t(2)); })) - 0.12); Jmin(Jmin(24.0, t64619), (num(({ const Value t64618[] = {i_33108, add(s2_33170, Value(0.1))}; call(G.tar4_3361, undefined, t64618, uint32_t(2)); })) - 0.12)); });
if ((e_33171 > 20.0)) {
(void)({ const Value t64620[] = {Value((num(s2_33170) - 0.05)), add(s2_33170, Value(0.05)), Value(19.1), Value(e_33171), G.WHITE26_3351}; call(flat10_33113, undefined, t64620, uint32_t(5)); });
}
}
}
} }
}
}
}
{ double q2_33172 = (-70.0);
for (; (q2_33172 < 70.0); (void)(q2_33172 = (q2_33172 + 5.0))) {
if (f3898(({ Value t64622 = get(i_33108, NM(77), SITE(39451)); add(t64622, Value(q2_33172)); }), S03_33115, S110_33116)) {
{
Value t_33173 = listed({({ const Value t64623[] = {i_33108, ({ Value t64624 = get(i_33108, NM(77), SITE(39452)); add(t64624, Value(q2_33172)); })}; call(G.tar4_3361, undefined, t64623, uint32_t(2)); }), ({ const Value t64625[] = {i_33108, add(({ Value t64626 = get(i_33108, NM(77), SITE(39453)); add(t64626, Value(q2_33172)); }), Value(5.0))}; call(G.tar4_3361, undefined, t64625, uint32_t(2)); })});
if (less(({ const Value t64627 = global(NM(14), SITE(39454)); ({ Arr* t64628 = array(1); spread(t64628, t_33173); const Value t64628r = invoke(t64627, NM(287), SITE(39455), t64628->a, uint32_t(t64628->n)); keep(t64628); t64628r; }); }), Value(23.6), 0)) {
continue;
}
(void)({ const Value t64629[] = {({ Value t64630 = get(i_33108, NM(77), SITE(39456)); add(t64630, Value(q2_33172)); }), add(({ Value t64631 = get(i_33108, NM(77), SITE(39457)); add(t64631, Value(q2_33172)); }), Value(5.0)), element(t_33173, 0.0), add(element(t_33173, 0.0), Value(1.9)), G.WALK2_3353, Value(0.14), Value(5.0), element(t_33173, 1.0), add(element(t_33173, 1.0), Value(1.9))}; call(flat10_33113, undefined, t64629, uint32_t(9)); });
(void)({ const Value t64632 = L3_33107; ({ const Value t64633[] = {({ const Value t64634[] = {({ Value t64635 = get(i_33108, NM(77), SITE(39458)); add(t64635, Value(q2_33172)); }), element(t_33173, 0.0), Value(0.0)}; call(a2_33112, undefined, t64634, uint32_t(3)); }), ({ const Value t64636[] = {add(({ Value t64637 = get(i_33108, NM(77), SITE(39459)); add(t64637, Value(q2_33172)); }), Value(5.0)), element(t_33173, 1.0), Value(0.0)}; call(a2_33112, undefined, t64636, uint32_t(3)); }), ({ const Value t64638[] = {add(({ Value t64639 = get(i_33108, NM(77), SITE(39460)); add(t64639, Value(q2_33172)); }), Value(5.0)), element(t_33173, 1.0), Value(0.14)}; call(a2_33112, undefined, t64638, uint32_t(3)); }), ({ const Value t64640[] = {({ Value t64641 = get(i_33108, NM(77), SITE(39461)); add(t64641, Value(q2_33172)); }), element(t_33173, 0.0), Value(0.14)}; call(a2_33112, undefined, t64640, uint32_t(3)); }), G.KERB4_3352, Value(3.0)}; invoke(t64632, NM(1626), SITE(39462), t64633, uint32_t(6)); }); });
}
}
} }
}
}
for (Walk t64642((fuel2_33117 ? listed({Value((-88.0)), Value((-58.0)), Value((-28.0)), Value(28.0), Value(58.0), Value(88.0)}) : listed({Value((-60.0)), Value((-20.0)), Value(20.0), Value(60.0)}))); t64642.next();) { Value q2_33174 = t64642.now();
{
Value s2_33175 = add(get(i_33108, NM(77), SITE(39463)), q2_33174); Value o_33176 = ({ Value t64645 = ({ const Value t64643[] = {i_33108, s2_33175}; call(G.tar4_3361, undefined, t64643, uint32_t(2)); }); add(t64645, Value(((fuel2_33117 && less(({ const Value t64644[] = {q2_33174}; call(G.abs9_3356, undefined, t64644, uint32_t(1)); }), Value(60.0), 0)) ? 1.2 : 0.8))); });
if (!f3898(s2_33175, S03_33115, S110_33116)) {
continue;
}
Value p_33177 = ({ const Value t64646 = sc_33106; ({ const Value t64647[] = {s2_33175, out10_33110}; invoke(t64646, NM(173), SITE(39464), t64647, uint32_t(2)); }); });
(void)({ const Value t64648 = sc_33106; ({ const Value t64649[] = {L3_33107, p_33177, at14_33109, o_33176, Value(0.16), Value(7.7), Value(0.16), G.POLE3_3354, Value((-0.1))}; invoke(t64648, NM(882), SITE(39465), t64649, uint32_t(9)); }); });
(void)({ const Value t64650 = sc_33106; ({ const Value t64651[] = {L3_33107, p_33177, at14_33109, Value((num(o_33176) - 0.9)), Value(1.9), Value(0.1), Value(0.12), G.POLE3_3354, Value(7.5)}; invoke(t64650, NM(882), SITE(39466), t64651, uint32_t(9)); }); });
(void)({ const Value t64652 = sc_33106; ({ const Value t64653[] = {L3_33107, p_33177, at14_33109, Value((num(o_33176) - 1.7)), Value(0.8), Value(0.12), Value(0.3), listed({Value(190.0), Value(194.0), Value(194.0)}), Value(7.4)}; invoke(t64652, NM(882), SITE(39467), t64653, uint32_t(9)); }); });
(void)({ const Value t64654 = get(out10_33110, NM(258), SITE(39468)); ({ const Value t64655[] = {made(SHAPE(591), {({ const Value t64656[] = {s2_33175, Value((num(o_33176) - 1.7)), Value(7.36)}; call(a2_33112, undefined, t64656, uint32_t(3)); }), Value(3.2), listed({Value(1.0), Value(0.92), Value(0.78)}), Value(0.7), add(Value(40.0), ({ const Value t64657[] = {q2_33174}; call(G.abs9_3356, undefined, t64657, uint32_t(1)); })), ({ const Value t64658[] = {s2_33175, Value((num(o_33176) - 3.0)), Value(0.05)}; call(a2_33112, undefined, t64658, uint32_t(3)); })})}; invoke(t64654, NM(2), SITE(39469), t64655, uint32_t(1)); }); });
}
}
return undefined;
}
// near13 105194
Value f3897(Value s2_33125, Value sc_33106, Value out10_33110) { 
Value p_33126 = ({ const Value t64659 = sc_33106; ({ const Value t64660[] = {s2_33125, out10_33110}; invoke(t64659, NM(173), SITE(39470), t64660, uint32_t(2)); }); });
return get(p_33126, NM(1678), SITE(39471));
}
// roof4 107541
Value w3962(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_33572 = c.fn->held_()[0]; const Value c1_33573 = c.fn->held_()[1]; const Value s2_33588 = c.fn->held_()[2]; Box* D9_33601 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* B12_33600 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* col_33599 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value tone3_33569 = c.fn->held_()[6]; Box* over21_33606 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value cut3_33571 = c.fn->held_()[8]; Box* ex_33595 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* eb_33596 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value U2_33578 = c.fn->held_()[11]; const Value V3_33570 = c.fn->held_()[12]; Box* at14_33594 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value f3_33566 = c.fn->held_()[14];  Value r4_33609 = c[0]; Value wall4_33610 = c[1]; 
if (equal(get(r4_33609, NM(56), SITE(40618)), TX(1857))) {
return undefined;
}
Value rp_33611 = (({ Value t65905 = get(r4_33609, NM(533), SITE(40621)); !equal(t65905, ({ 0.0; undefined; })); }) ? get(r4_33609, NM(221), SITE(40619)) : f3957(get(r4_33609, NM(221), SITE(40620)), cut3_33571, c0_33572, c1_33573));
if (!truthy(rp_33611)) {
return undefined;
}
double X02_33612 = Jmax(num(get(r4_33609, NM(222), SITE(40622))), num(c0_33572)); double X12_33613 = Jmin(num(get(r4_33609, NM(223), SITE(40623))), num(c1_33573)); bool hill2_33614 = ({ Value t65906 = get(r4_33609, NM(533), SITE(40624)); !equal(t65906, ({ 0.0; undefined; })); }); Value o_33615 = (hill2_33614 ? Value(0.0) : ({ const Value t65907[] = {Value((({ Value t65908 = get(r4_33609, NM(4), SITE(40625)); (num(t65908) - num(get(s2_33588, NM(4), SITE(40626)))); }) / 2.0)), Value(0.2), Value(1.4)}; call(G.clamp4_222, undefined, t65907, uint32_t(3)); })); Value rise_33616 = get(r4_33609, NM(182), SITE(40627)); Value back5_33617 = ({ const Value t65910 = get(r4_33609, NM(533), SITE(40628)); !t65910.none() ? t65910 : Value(({ Value t65909 = add(Value((num(D9_33601->v) / 2.0)), o_33615); Jmin(num(t65909), ((1.2 * num(get(r4_33609, NM(182), SITE(40629)))) + 0.3)); })); }); Value rear2_33618 = (hill2_33614 ? back5_33617 : Value((num(add(D9_33601->v, Value((2.0 * num(o_33615))))) - num(back5_33617)))); Value bf_33619 = Value(function(w3963, "bf", 1, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), o_33615, r4_33609, rise_33616, back5_33617}, 2)); Value bb_33620 = Value(function(w3964, "bb", 1, {Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), o_33615, r4_33609, rise_33616, rear2_33618}, 2)); double g_33621 = Jhypot(num(rise_33616), num(back5_33617)); Value rc2_33622 = (hill2_33614 ? col_33599->v : ({ const Value t65915 = f3993(get(r4_33609, NM(128), SITE(40630)), tone3_33569); truthy(t65915) ? t65915 : ({ const Value t65911 = tone3_33569; ({ const Value t65912[] = {Value((num(({ Value t65913 = get(r4_33609, NM(222), SITE(40631)); add(t65913, get(r4_33609, NM(223), SITE(40632))); })) / 2.0)), ({ Value t65914 = get(r4_33609, NM(224), SITE(40633)); add(t65914, Value((0.3 * num(get(r4_33609, NM(182), SITE(40634)))))); })}; invoke(t65911, NM(919), SITE(40635), t65912, uint32_t(2)); }); }); })); Value C5_33623 = ({ const Value t65916 = get(tone3_33569, NM(243), SITE(40636)); truthy(t65916) ? t65916 : rc2_33622; }); Value uv_33624 = Value(function(w3965, "uv", 2, {r4_33609, Value(g_33621), rise_33616}, 2));
(void)({ const double t65917 = 0.0; set(over21_33606->v, NM(54), Value(t65917), SITE(40637)); t65917; });
(void)({ const double t65918 = 0.0; set(over21_33606->v, NM(860), Value(t65918), SITE(40638)); t65918; });
(void)f3996(rp_33611, bf_33619, ({ double t65919 = (num(back5_33617) / g_33621); f3991(Value(0.0), t65919, ((-num(rise_33616)) / g_33621), ex_33595, eb_33596); }), rc2_33622, U2_33578, over21_33606, f3_33566, s2_33588, V3_33570, at14_33594);
for (Walk t65920(({ const Value t65921[] = {rp_33611}; call(G.pieces2_3424, undefined, t65921, uint32_t(1)); })); t65920.next();) { Value q2_33632 = t65920.now();
(void)({ Value t65925 = ({ const Value t65922 = q2_33632; ({ const Value t65923[] = {Value(function(w3966, "", 1, {bb_33620, Value(reinterpret_cast<uint64_t>(B12_33600), 0), Value(reinterpret_cast<uint64_t>(D9_33601), 0), o_33615, r4_33609, rise_33616, rear2_33618}, 2))}; invoke(t65922, NM(16), SITE(40639), t65923, uint32_t(1)); }); }); double t65926 = G.ROOF6_3430; f3994(t65925, t65926, C5_33623, ({ double t65924 = (num(back5_33617) / g_33621); f3991(Value(0.0), t65924, (num(rise_33616) / g_33621), ex_33595, eb_33596); }), uv_33624, undefined, V3_33570, at14_33594); });
}
Value tp_33625 = ({ const Value t65927[] = {get(r4_33609, NM(221), SITE(40640)), Value((num(get(r4_33609, NM(225), SITE(40641))) - 0.02))}; call(G.span5_3406, undefined, t65927, uint32_t(2)); });
if (truthy(({ const bool t65928 = (hill2_33614 && less(back5_33617, Value(((num(D9_33601->v) / 2.0) - 0.1)), 0)); !t65928 ? Value(t65928) : tp_33625; }))) {
(void)({ Value t65931 = listed({listed({element(tp_33625, 0.0), get(r4_33609, NM(225), SITE(40642)), add(B12_33600->v, back5_33617)}), listed({element(tp_33625, 1.0), get(r4_33609, NM(225), SITE(40643)), add(B12_33600->v, back5_33617)}), listed({element(tp_33625, 1.0), get(r4_33609, NM(225), SITE(40644)), Value((num(add(B12_33600->v, D9_33601->v)) - num(back5_33617)))}), listed({element(tp_33625, 0.0), get(r4_33609, NM(225), SITE(40645)), Value((num(add(B12_33600->v, D9_33601->v)) - num(back5_33617)))})}); double t65932 = G.PLAIN4_3431; Value t65933 = ({ const Value t65930 = get(tone3_33569, NM(243), SITE(40646)); truthy(t65930) ? t65930 : ({ const Value t65929[] = {col_33599->v, Value(1.05)}; call(G.dark3_3434, undefined, t65929, uint32_t(2)); }); }); f3994(t65931, t65932, t65933, listed({Value(0.0), Value(1.0), Value(0.0)}), undefined, undefined, V3_33570, at14_33594); });
}
if (!hill2_33614) {
(void)({ Value t65935 = listed({listed({Value(X02_33612), get(r4_33609, NM(224), SITE(40647)), Value((num(B12_33600->v) - num(o_33615)))}), listed({Value(X12_33613), get(r4_33609, NM(224), SITE(40648)), Value((num(B12_33600->v) - num(o_33615)))}), listed({Value(X12_33613), get(r4_33609, NM(224), SITE(40649)), add(add(B12_33600->v, D9_33601->v), o_33615)}), listed({Value(X02_33612), get(r4_33609, NM(224), SITE(40650)), add(add(B12_33600->v, D9_33601->v), o_33615)})}); double t65936 = G.PLAIN4_3431; Value t65937 = ({ const Value t65934[] = {col_33599->v, Value(0.42)}; call(G.dark3_3434, undefined, t65934, uint32_t(2)); }); f3994(t65935, t65936, t65937, f3991(Value(0.0), (-1.0), 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
Value ys_33626 = ({ const Value t65944 = ({ const Value t65942 = ({ Arr* t65938 = array(1); spread(t65938, ({ const Value t65939[] = {({ const Value t65940 = get(r4_33609, NM(221), SITE(40651)); ({ const Value t65941[] = {Value(function(w3967, "", 1, {}, 2))}; invoke(t65940, NM(16), SITE(40652), t65941, uint32_t(1)); }); })}; construct(global(NM(454), SITE(40653)), t65939, uint32_t(1)); })); Value{t65938}; }); ({ const Value t65943[] = {Value(function(w3968, "", 2, {}, 2))}; invoke(t65942, NM(67), SITE(40654), t65943, uint32_t(1)); }); }); ({ const Value t65945[] = {Value(function(w3969, "", 3, {}, 2))}; invoke(t65944, NM(52), SITE(40655), t65945, uint32_t(1)); }); });
if (less(lengthOf(ys_33626, SITE(40656)), Value(2.0), 0)) {
return undefined;
}
Value lv_33627 = ({ const Value t65946 = ys_33626; ({ const Value t65947[] = {Value(function(w3970, "", 2, {r4_33609, ys_33626}, 2))}; invoke(t65946, NM(16), SITE(40657), t65947, uint32_t(1)); }); });
for (Walk t65948(listed({listed({Value(0.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)})})); t65948.next();) { const Value t65949 = listOf(t65948.now()); Value i_33642 = element(t65949, 0.0); Value sx_33643 = element(t65949, 1.0);
{
if ((truthy(i_33642) ? less(get(r4_33609, NM(223), SITE(40658)), c1_33573, 1) : less(get(r4_33609, NM(222), SITE(40659)), c0_33572, 0))) {
continue;
}
Value inset2_33644 = (truthy(i_33642) ? get(r4_33609, NM(1709), SITE(40660)) : get(r4_33609, NM(194), SITE(40661))); bool hip_33645 = (hill2_33614 || less(inset2_33644, Value(Jmin((0.34 * num(rise_33616)), 1.7)), 1));
{ double k_33646 = 0.0;
for (; ({ double t65951 = (k_33646 + 1.0); less(Value(t65951), lengthOf(lv_33627, SITE(40662)), 0); }); (k_33646 = (k_33646 + 1.0))) {
{
const Value t65952 = listOf(element(lv_33627, k_33646)); Value ya_33647 = element(t65952, 0.0); Value a2_33648 = element(t65952, 1.0); const Value t65953 = listOf(element(lv_33627, (k_33646 + 1.0))); Value yb_33649 = element(t65953, 0.0); Value b_33650 = element(t65953, 1.0); Value q2_33651 = listed({listed({element(a2_33648, i_33642), ya_33647, Value(f3963(ya_33647, B12_33600, o_33615, r4_33609, rise_33616, back5_33617))}), listed({element(a2_33648, i_33642), ya_33647, Value(f3964(ya_33647, B12_33600, D9_33601, o_33615, r4_33609, rise_33616, rear2_33618))}), listed({element(b_33650, i_33642), yb_33649, Value(f3964(yb_33649, B12_33600, D9_33601, o_33615, r4_33609, rise_33616, rear2_33618))}), listed({element(b_33650, i_33642), yb_33649, Value(f3963(yb_33649, B12_33600, o_33615, r4_33609, rise_33616, back5_33617))})});
if (hip_33645) {
{
double h4_33652 = (num(yb_33649) - num(ya_33647)); double d_33653 = (num(sx_33643) * ({ Value t65954 = element(a2_33648, i_33642); (num(t65954) - num(element(b_33650, i_33642))); })); double e_33654 = ({ const double t65955 = Jhypot(h4_33652, d_33653); truthy(t65955) ? t65955 : 1.0; });
(void)({ double t65956 = G.ROOF6_3430; Value t65957 = f3991(Value(((num(sx_33643) * h4_33652) / e_33654)), (d_33653 / e_33654), 0.0, ex_33595, eb_33596); f3994(q2_33651, t65956, C5_33623, t65957, Value(function(w3971, "", 3, {r4_33609, Value(g_33621), rise_33616}, 2)), undefined, V3_33570, at14_33594); });
}
} else {
for (Walk t65958(listed({bf_33619, bb_33620})); t65958.next();) { Value t_33658 = t65958.now();
(void)({ Value t65964 = listed({listed({element(a2_33648, i_33642), Value((num(ya_33647) - 0.24)), ({ const Value t65959[] = {ya_33647}; call(t_33658, undefined, t65959, uint32_t(1)); })}), listed({element(a2_33648, i_33642), ya_33647, ({ const Value t65960[] = {ya_33647}; call(t_33658, undefined, t65960, uint32_t(1)); })}), listed({element(b_33650, i_33642), yb_33649, ({ const Value t65961[] = {yb_33649}; call(t_33658, undefined, t65961, uint32_t(1)); })}), listed({element(b_33650, i_33642), Value((num(yb_33649) - 0.24)), ({ const Value t65962[] = {yb_33649}; call(t_33658, undefined, t65962, uint32_t(1)); })})}); double t65965 = G.PLAIN4_3431; Value t65966 = ({ const Value t65963[] = {rc2_33622, Value(0.78)}; call(G.dark3_3434, undefined, t65963, uint32_t(2)); }); f3994(t65964, t65965, t65966, f3991(sx_33643, 0.0, 0.0, ex_33595, eb_33596), undefined, undefined, V3_33570, at14_33594); });
}
}
}
} }
if (!hip_33645) {
{
Value x_33659 = element(({ const Value t65968 = ({ const Value t65967[] = {get(s2_33588, NM(221), SITE(40663)), Value((num(get(s2_33588, NM(225), SITE(40664))) - 0.06))}; call(G.span5_3406, undefined, t65967, uint32_t(2)); }); truthy(t65968) ? t65968 : listed({get(s2_33588, NM(222), SITE(40665)), get(s2_33588, NM(223), SITE(40666))}); }), i_33642); double e_33660 = ({ Value t65969 = get(r4_33609, NM(224), SITE(40667)); Jmin(num(t65969), num(get(s2_33588, NM(225), SITE(40668)))); });
(void)({ const Value t65970[] = {listed({listed({x_33659, Value(e_33660), B12_33600->v}), listed({x_33659, Value(e_33660), add(B12_33600->v, D9_33601->v)}), listed({x_33659, Value((num(get(r4_33609, NM(225), SITE(40669))) - 0.12)), add(add(Value((num(B12_33600->v) - num(o_33615))), back5_33617), Value(0.01))}), listed({x_33659, Value((num(get(r4_33609, NM(225), SITE(40670))) - 0.12)), Value((num(add(Value((num(B12_33600->v) - num(o_33615))), back5_33617)) - 0.01))})}), x_33659, sx_33643}; call(wall4_33610, undefined, t65970, uint32_t(3)); });
}
}
}
}
return undefined;
}
// function 107603
Value w3983(const Call& c) { (void)c;     Value v_33725 = c[0]; 
return Value((Jround((num(v_33725) * 20.0)) / 20.0));
}
// function 107603
Value w3984(const Call& c) { (void)c;     Value a2_33726 = c[0]; Value b_33727 = c[1]; 
return Value((num(a2_33726) - num(b_33727)));
}
// yy 107776
Value f4026(Value v_33952, Value xx_33942, Value t_33929, Value ax0_33936) { Globals& G = *now_; 
return ({ const Value t66196[] = {Value(f4025(xx_33942, true, t_33929)), get(t_33929, NM(225), SITE(40808)), Value(({ double t66198 = (num(v_33952) - num(xx_33942)); (t66198 / ({ const double t66197 = (num(ax0_33936) - num(xx_33942)); truthy(t66197) ? t66197 : 1.0; })); }))}; call(G.mix3_223, undefined, t66196, uint32_t(3)); });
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
// island 108285
Value f4103(Value f3_34390, Value at14_34391, Value t_34392, Value V3_34393) { Globals& G = *now_; 
double n3_34394 = 36.0; double cx_34395 = (num(({ Value t66840 = get(f3_34390, NM(222), SITE(41376)); add(t66840, get(f3_34390, NM(223), SITE(41377))); })) / 2.0); double cb_34396 = (num(({ Value t66841 = get(f3_34390, NM(1716), SITE(41378)); add(t66841, get(f3_34390, NM(1717), SITE(41379))); })) / 2.0); Value soil_34397 = ({ const Value t66842 = get(t_34392, NM(78), SITE(41380)); ({ const Value t66843[] = {Value(function(w4104, "", 2, {t_34392}, 2))}; invoke(t66842, NM(16), SITE(41381), t66843, uint32_t(1)); }); }); Value up6_34398 = listed({Value(0.0), Value(1.0), Value(0.0)}); Value no_34399 = listed({Value(0.0), Value(0.0)});
Value top2_34401 = f4105(11.0, 0.0, n3_34394, cx_34395, at14_34391, f3_34390, cb_34396); Value foot8_34402 = f4105(14.0, (-1.6), n3_34394, cx_34395, at14_34391, f3_34390, cb_34396); Value m3_34403 = ({ const Value t66844[] = {Value(cx_34395), Value(0.0), Value(cb_34396)}; call(at14_34391, undefined, t66844, uint32_t(3)); });
{ double e_34414 = 0.0;
for (; (e_34414 < n3_34394); (e_34414 = (e_34414 + 1.0))) {
{
double g_34415 = Jmod((e_34414 + 1.0), n3_34394);
for (Walk t66846(listed({m3_34403, element(top2_34401, e_34414), element(top2_34401, g_34415)})); t66846.next();) { Value p_34416 = t66846.now();
(void)({ const Value t66847 = V3_34393; ({ const Value t66848[] = {p_34416, no_34399, get(t_34392, NM(78), SITE(41382)), Value(G.PLAIN4_3431), up6_34398}; invoke(t66847, NM(448), SITE(41383), t66848, uint32_t(5)); }); });
}
for (Walk t66849(listed({element(top2_34401, e_34414), element(foot8_34402, e_34414), element(foot8_34402, g_34415), element(top2_34401, e_34414), element(foot8_34402, g_34415), element(top2_34401, g_34415)})); t66849.next();) { Value p_34417 = t66849.now();
(void)({ const Value t66850 = V3_34393; ({ const Value t66851[] = {p_34417, no_34399, soil_34397, Value(G.PLAIN4_3431), up6_34398}; invoke(t66850, NM(448), SITE(41384), t66851, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// lanesEach 109370
Value w4163(const Call& c) { (void)c;      
return Value(2.0);
}
// sideOf 112962
Value f4359(Value o_36002) { Globals& G = *now_; 
if (({ Value t69511 = get(o_36002, NM(1393), SITE(43023)); !equal(t69511, ({ 0.0; undefined; })); })) {
{
Value A3_36010 = ({ Value t69512 = G.ART_1315; element(t69512, get(o_36002, NM(1393), SITE(43024))); });
return made(SHAPE(634), {Value(true), Value((({ Value t69513 = get(A3_36010, NM(532), SITE(43025)); (num(t69513) - num(get(A3_36010, NM(534), SITE(43026)))); }) * 100.0)), ({ const Value t69514 = get(A3_36010, NM(583), SITE(43027)); ({ const Value t69515[] = {Value(function(w4360, "", 1, {A3_36010}, 2))}; invoke(t69514, NM(16), SITE(43028), t69515, uint32_t(1)); }); }), get(A3_36010, NM(371), SITE(43029)), (truthy(({ const Value t69521 = ({ const Value t69520 = get(A3_36010, NM(550), SITE(43046)); !truthy(t69520) ? t69520 : Value(!truthy(get(A3_36010, NM(1785), SITE(43047)))); }); !truthy(t69521) ? t69521 : Value(!truthy(get(o_36002, NM(540), SITE(43048)))); })) ? made(SHAPE(635), {Value((({ Value t69516 = element(get(A3_36010, NM(550), SITE(43030)), 0.0); (num(t69516) - num(get(A3_36010, NM(534), SITE(43031)))); }) * 100.0)), Value((num(element(get(A3_36010, NM(550), SITE(43032)), 1.0)) * 100.0)), get(A3_36010, NM(420), SITE(43033))}) : (truthy(({ const Value t69519 = get(A3_36010, NM(1092), SITE(43044)); !truthy(t69519) ? t69519 : Value(!truthy(get(o_36002, NM(540), SITE(43045)))); })) ? made(SHAPE(636), {Value(({ double t69517 = (num(element(get(A3_36010, NM(1659), SITE(43034)), 0.0)) * 100.0); (t69517 - (num(get(A3_36010, NM(534), SITE(43035))) * 100.0)); })), (truthy(get(o_36002, NM(1784), SITE(43041))) ? get(({ const Value t69518[] = {get(o_36002, NM(1393), SITE(43036)), get(get(o_36002, NM(267), SITE(43037)), NM(128), SITE(43038))}; call(G.racer_1336, undefined, t69518, uint32_t(2)); }), NM(161), SITE(43039)) : get(G.DRIVES_1337, NM(161), SITE(43040))), Value((num(element(get(A3_36010, NM(1659), SITE(43042)), 1.0)) * 100.0)), Value(!truthy(get(o_36002, NM(1784), SITE(43043)))), Value(true)}) : null)), Value(function(w4361, "wing", 1, {A3_36010}, 2)), Value(function(w4362, "draw", 3, {o_36002, A3_36010}, 2))});
}
}
if (({ Value t69522 = get(o_36002, NM(1786), SITE(43049)); !equal(t69522, ({ 0.0; undefined; })); })) {
{
Value K2_36017 = ({ Value t69523 = get(o_36002, NM(56), SITE(43050)); f470(t69523, get(o_36002, NM(555), SITE(43051))); }); Value p2_36018 = ({ Value t69524 = get(K2_36017, NM(531), SITE(43052)); element(t69524, get(o_36002, NM(1786), SITE(43053))); }); double tail3_36019 = (truthy(get(o_36002, NM(1786), SITE(43057))) ? 0.0 : ({ Value t69526 = get(p2_36018, NM(533), SITE(43054)); (num(t69526) - ({ Value t69525 = get(K2_36017, NM(553), SITE(43055)); (num(t69525) - (num(get(K2_36017, NM(58), SITE(43056))) / 2.0)); })); })); Value all6_36020 = f4359(({ Obj* t69527 = object(3); copyInto(t69527, o_36002); t69527->put(NM(1786), ({ 0.0; undefined; })); t69527->put(NM(112), ({ Obj* t69528 = object(2); copyInto(t69528, get(o_36002, NM(112), SITE(43058))); t69528->put(NM(295), get(o_36002, NM(1786), SITE(43059))); Value{t69528}; })); Value{t69527}; }));
return made(SHAPE(637), {Value((({ Value t69529 = get(p2_36018, NM(532), SITE(43060)); (num(t69529) - num(get(p2_36018, NM(533), SITE(43061)))); }) * 100.0)), Value((num(get(p2_36018, NM(428), SITE(43062))) * 100.0)), Value(true), ({ const Value t69530 = get(p2_36018, NM(4), SITE(43063)); ({ const Value t69531[] = {Value(function(w4364, "", 1, {p2_36018}, 2))}; invoke(t69530, NM(16), SITE(43064), t69531, uint32_t(1)); }); }), Value(function(w4365, "draw", 2, {Value(tail3_36019), all6_36020}, 2))});
}
}
Value K_36003 = ({ Value t69532 = get(o_36002, NM(56), SITE(43065)); f470(t69532, get(o_36002, NM(555), SITE(43066))); }); double len2_36004 = (num(get(K_36003, NM(58), SITE(43067))) * 100.0); double back5_36005 = ((num(get(K_36003, NM(553), SITE(43068))) * 100.0) - (len2_36004 / 2.0)); Value axles_36006 = ({ const Value t69533 = get(K_36003, NM(531), SITE(43069)); ({ const Value t69534[] = {Value(function(w4366, "", 2, {K_36003, Value(back5_36005)}, 2))}; invoke(t69533, NM(472), SITE(43070), t69534, uint32_t(1)); }); });
Value p_36008 = ({ const Value t69535 = get(o_36002, NM(1086), SITE(43071)); truthy(t69535) ? t69535 : TX(1848); });
Value wear4_36009 = ({ Value t69537 = made(SHAPE(638), {made(SHAPE(639), {p_36008, TX(2493), TX(2494)}), made(SHAPE(640), {TX(2495), TX(2495), p_36008}), made(SHAPE(640), {TX(2495), TX(2495), TX(2496)}), made(SHAPE(641), {({ const Value t69536 = get(o_36002, NM(1790), SITE(43072)); truthy(t69536) ? t69536 : p_36008; }), TX(2497), TX(2498), TX(2499)})}); element(t69537, get(o_36002, NM(56), SITE(43073))); });
return made(SHAPE(642), {Value(len2_36004), axles_36006, Value((num(get(K_36003, NM(428), SITE(43074))) * 100.0)), get(element(get(K_36003, NM(531), SITE(43075)), 0.0), NM(344), SITE(43076)), Value(function(w4370, "draw", 2, {o_36002, wear4_36009, p_36008, K_36003}, 2))});
}
// a2 113032
double f4381(double q2_36075, double H6_36044, Value d_36045, double W8_36043, double i2_36072) { 
return (((q2_36075 >= 0.0) && (q2_36075 < H6_36044)) ? (num(element(d_36045, ((q2_36075 * W8_36043) + i2_36072))) / 255.0) : 0.0);
}
// function 113104
Value w4394(const Call& c) { (void)c;     Value v_36166 = c[0]; 
return Value((num(v_36166) * 0.3));
}
// function 113573
Value w4490(const Call& c) { Globals& G = *now_; (void)c;   const Value len2_36112 = c.fn->held_()[0]; const Value E2_36100 = c.fn->held_()[1]; const Value wheelsF_36126 = c.fn->held_()[2]; const Value wheels2_36125 = c.fn->held_()[3]; const Value w_36110 = c.fn->held_()[4]; const Value skin3_36368 = c.fn->held_()[5]; const Value X__36367 = c.fn->held_()[6]; const Value big3_36103 = c.fn->held_()[7]; const Value put6_36151 = c.fn->held_()[8]; const Value W8_36343 = c.fn->held_()[9]; const Value V3_36150 = c.fn->held_()[10]; const double kS_36114 = num(c.fn->held_()[11]); const double S37_36106 = num(c.fn->held_()[12]); const double sideY_36115 = num(c.fn->held_()[13]); const double TT_36108 = num(c.fn->held_()[14]);  Value a2_36645 = c[0]; 
bool rear2_36646 = ({ Value t70967 = get(a2_36645, NM(7), SITE(43846)); less(t70967, Value((num(len2_36112) / 2.0)), 0); }); Value pl_36647 = ({ const Value t70968[] = {get(E2_36100, NM(445), SITE(43847)), Value((num(get(a2_36645, NM(7), SITE(43848))) / num(len2_36112)))}; call(G.line4_3621, undefined, t70968, uint32_t(2)); }); bool out10_36648 = less(pl_36647, Value(0.8), 0); Value from3_36649 = (truthy(({ const bool t70969 = !rear2_36646; !t70969 ? Value(t70969) : lengthOf(wheelsF_36126, SITE(43849)); })) ? wheelsF_36126 : wheels2_36125); double near13_36650 = num(({ const Value t70970 = global(NM(14), SITE(43850)); ({ Arr* t70971 = array(1); spread(t70971, ({ const Value t70972 = from3_36649; ({ const Value t70973[] = {Value(function(w4491, "", 1, {a2_36645}, 2))}; invoke(t70972, NM(16), SITE(43851), t70973, uint32_t(1)); }); })); const Value t70971r = invoke(t70970, NM(287), SITE(43852), t70971->a, uint32_t(t70971->n)); keep(t70971); t70971r; }); })); Value all6_36651 = ({ const Value t70974 = from3_36649; ({ const Value t70975[] = {Value(function(w4492, "", 1, {a2_36645, Value(near13_36650)}, 2))}; invoke(t70974, NM(52), SITE(43853), t70975, uint32_t(1)); }); }); Value one8_36652 = ({ const Value t70978 = ({ const Value t70976 = all6_36651; ({ const Value t70977[] = {Value(function(w4493, "", 2, {}, 2)), null}; invoke(t70976, NM(498), SITE(43854), t70977, uint32_t(2)); }); }); truthy(t70978) ? t70978 : listed({Value(((num(w_36110) / 2.0) - 13.0)), Value(32.0), Value(22.0)}); });
for (Walk t70979((truthy(({ const bool t70980 = (out10_36648 && rear2_36646); !t70980 ? Value(t70980) : lengthOf(all6_36651, SITE(43855)); })) ? all6_36651 : listed({one8_36652}))); t70979.next();) { Value wr_36657 = t70979.now();
{
Value tyre2_36658 = element(wr_36657, 2.0); double o_36659 = ({ double t70984 = (({ double t70982 = ((num(w_36110) / 2.0) - 1.5); Jmin(t70982, num(({ Value t70981 = element(wr_36657, 0.0); add(t70981, Value((num(element(wr_36657, 2.0)) / 2.0))); }))); }) * num((out10_36648 ? Value(1.0) : pl_36647))); Jmax(t70984, (truthy(skin3_36368) ? (num(({ double t70983 = (num(get(a2_36645, NM(126), SITE(43856))) * 1.3); f4452(Value(t70983), get(a2_36645, NM(7), SITE(43857)), W8_36343, E2_36100, len2_36112); })) - 1.5) : 0.0)); }); Value r_36660 = get(a2_36645, NM(126), SITE(43858)); double G16_36661 = (truthy(({ const Value t70985 = big3_36103; !truthy(t70985) ? t70985 : Value(out10_36648); })) ? 40.0 : 14.0);
for (Walk t70986(listed({Value(1.0), Value((-1.0))})); t70986.next();) { Value sx_36662 = t70986.now();
{ double e_36663 = 0.0;
for (; (e_36663 < G16_36661); (e_36663 = (e_36663 + 1.0))) {
{
double A3_36664 = (((e_36663 / G16_36661) * 2.0) * M_PI); double B12_36665 = ((((e_36663 + 1.0) / G16_36661) * 2.0) * M_PI); Value q2_36667 = listed({f4494(A3_36664, o_36659, sx_36662, r_36660, a2_36645), f4494(B12_36665, o_36659, sx_36662, r_36660, a2_36645), f4494(B12_36665, (o_36659 - num(tyre2_36658)), sx_36662, r_36660, a2_36645), f4494(A3_36664, (o_36659 - num(tyre2_36658)), sx_36662, r_36660, a2_36645)}); Value l_36669 = listed({listed({element(q2_36667, 0.0), f4495(A3_36664)}), listed({element(q2_36667, 1.0), f4495(B12_36665)}), listed({element(q2_36667, 2.0), f4495(B12_36665)}), listed({element(q2_36667, 0.0), f4495(A3_36664)}), listed({element(q2_36667, 2.0), f4495(B12_36665)}), listed({element(q2_36667, 3.0), f4495(A3_36664)})});
for (Walk t70988(l_36669); t70988.next();) { const Value t70989 = listOf(t70988.now()); Value p_36673 = element(t70989, 0.0); Value nn_36674 = element(t70989, 1.0);
(void)f4422(p_36673, listed({Value(0.0), Value(0.0)}), Value(3.0), Value(0.0), nn_36674, V3_36150, len2_36112);
}
for (Walk t70990(listed({f4494(A3_36664, o_36659, sx_36662, r_36660, a2_36645), f4494(B12_36665, o_36659, sx_36662, r_36660, a2_36645), listed({Value((num(sx_36662) * o_36659)), r_36660, get(a2_36645, NM(7), SITE(43859))})})); t70990.next();) { Value p_36675 = t70990.now();
(void)({ Value t70992 = ({ Value t70991 = element(p_36675, 2.0); f4420(t70991, element(p_36675, 1.0), kS_36114, S37_36106, sideY_36115, TT_36108); }); f4422(p_36675, t70992, Value(0.0), Value(0.0), listed({sx_36662, Value(0.0), Value(0.0)}), V3_36150, len2_36112); });
}
for (Walk t70993(listed({f4494(A3_36664, (o_36659 - num(tyre2_36658)), sx_36662, r_36660, a2_36645), f4494(B12_36665, (o_36659 - num(tyre2_36658)), sx_36662, r_36660, a2_36645), listed({Value((num(sx_36662) * (o_36659 - num(tyre2_36658)))), r_36660, get(a2_36645, NM(7), SITE(43860))})})); t70993.next();) { Value p_36676 = t70993.now();
(void)({ Value t70994 = listed({Value(0.0), Value(0.0)}); f4422(p_36676, t70994, Value(4.0), Value(0.0), listed({Value((-num(sx_36662))), Value(0.0), Value(0.0)}), V3_36150, len2_36112); });
}
}
} }
}
}
}
return undefined;
}
// out_ 113735
Value w4515(const Call& c) { (void)c;     Value a2_36882 = c[0]; Value b_36883 = c[1]; Value d_36884 = c[2]; Value n4_36885 = c[3]; 
Value e_36886 = ({ const Value t71061 = b_36883; ({ const Value t71062[] = {Value(function(w4516, "", 2, {a2_36882}, 2))}; invoke(t71061, NM(16), SITE(43891), t71062, uint32_t(1)); }); }); Value f3_36887 = ({ const Value t71063 = d_36884; ({ const Value t71064[] = {Value(function(w4517, "", 2, {a2_36882}, 2))}; invoke(t71063, NM(16), SITE(43892), t71064, uint32_t(1)); }); });
return Value((({ double t71078 = ({ double t71073 = ({ double t71068 = ({ double t71067 = ({ Value t71065 = element(e_36886, 1.0); (num(t71065) * num(element(f3_36887, 2.0))); }); (t71067 - ({ Value t71066 = element(e_36886, 2.0); (num(t71066) * num(element(f3_36887, 1.0))); })); }); (t71068 * num(element(n4_36885, 0.0))); }); (t71073 + ({ double t71072 = ({ double t71071 = ({ Value t71069 = element(e_36886, 2.0); (num(t71069) * num(element(f3_36887, 0.0))); }); (t71071 - ({ Value t71070 = element(e_36886, 0.0); (num(t71070) * num(element(f3_36887, 2.0))); })); }); (t71072 * num(element(n4_36885, 1.0))); })); }); (t71078 + ({ double t71077 = ({ double t71076 = ({ Value t71074 = element(e_36886, 0.0); (num(t71074) * num(element(f3_36887, 1.0))); }); (t71076 - ({ Value t71075 = element(e_36886, 1.0); (num(t71075) * num(element(f3_36887, 0.0))); })); }); (t71077 * num(element(n4_36885, 2.0))); })); }) >= 0.0));
}
// glass2 113955
Value f4553(Value P14_37076, Value d_37077, Value y02_37078, Value y12_37079, Value f3_37080) { Globals& G = *now_; if (missing(f3_37080)) f3_37080 = Value(1.6); 
(void)({ const Value t71159 = P14_37076; ({ const Value t71160[] = {d_37077, Value((2.0 * num(f3_37080))), TX(1424), Value(1.0)}; invoke(t71159, NM(183), SITE(43938), t71160, uint32_t(4)); }); });
(void)({ const Value t71161 = P14_37076; ({ const Value t71162[] = {d_37077, y02_37078, y12_37079, listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)})}), listed({Value(0.55), listed({Value(38.0), Value(48.0), Value(55.0)})}), listed({Value(1.0), G.SKY3_3638})})}; invoke(t71161, NM(236), SITE(43939), t71162, uint32_t(4)); }); });
return undefined;
}
// out10 131804
Value f4638(Value l_37530, Value all6_37531, Value span7_37532) { 
return made(SHAPE(671), {l_37530, glue({TX(2598), all6_37531, TX(2599)}), Value(function(w4639, "of", 1, {span7_37532}, 2))});
}
// function 132146
Value w4658(const Call& c) { (void)c;     Value d_37599 = c[0]; 
return listed({add(get(d_37599, NM(77), SITE(44614)), Value(40.0)), Value((num(get(d_37599, NM(75), SITE(44615))) - 40.0))});
}
// engine 151149
Value w4883(const Call& c) { (void)c;   const Value free4_38603 = c.fn->held_()[0]; Box* own8_38578 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_38574 = c.fn->held_()[2]; Box* ready7_38579 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value evening2_38573 = c.fn->held_()[4]; Box* FAULTS2_38567 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* show4_38606 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* note2_38570 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* the2_38589 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* cash3_38572 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* pay2_38571 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_38581 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* canHave2_38605 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value hit2_38580 = c.fn->held_()[13]; Box* pick7_38582 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* cap4_38595 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* money2_38597 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[17].b);  Value s2_38864 = c[0]; Value id_38865 = c[1]; Value k_38866 = c[2]; Value from3_38867 = c[3]; 
(void)({ const Value t75177[] = {s2_38864}; call(free4_38603, undefined, t75177, uint32_t(1)); });
Value c2_38868 = ({ const Value t75178[] = {s2_38864, id_38865}; call(own8_38578->v, undefined, t75178, uint32_t(2)); }); Value q2_38869 = f4880(s2_38864, c2_38868, k_38866, need3_38574, stamp3_38577); const Value t75181 = listOf(({ const Value t75179 = Value(toStr(from3_38867)); ({ const Value t75180[] = {TX(115)}; invoke(t75179, NM(20), SITE(46626), t75180, uint32_t(1)); }); })); Value w_38870 = element(t75181, 0.0); Value donor_38871 = element(t75181, 1.0); Value f3_38872 = element(get(q2_38869, NM(100), SITE(46627)), w_38870);
(void)({ const Value t75182[] = {f3_38872, TX(2913)}; call(need3_38574, undefined, t75182, uint32_t(2)); });
(void)({ const Value t75183[] = {Value(less(lengthOf(f4854(s2_38864), SITE(46628)), Value(2.0), 0)), TX(2914)}; call(need3_38574, undefined, t75183, uint32_t(2)); });
Value e_38873 = made(SHAPE(724), {Value(({ const Value t75184 = s2_38864; const double t75186 = num(get(t75184, NM(49), SITE(46629))); const double t75187 = (t75186 + 1.0); set(t75184, NM(49), Value(t75187), SITE(46630)); t75186; })), k_38866, Value(100.0), Value(9999.0), Value(array()), null});
if (equal(w_38870, TX(1351))) {
{
Value d_38874 = ({ const Value t75188[] = {s2_38864, donor_38871}; call(own8_38578->v, undefined, t75188, uint32_t(2)); });
(void)({ const Value t75189[] = {({ const Value t75200 = ({ const Value t75195 = ({ const Value t75194 = ({ const Value t75192 = ({ const Value t75190 = f4858(s2_38864, d_38874, stamp3_38577); !truthy(t75190) ? t75190 : Value(!equal(d_38874, c2_38868)); }); !truthy(t75192) ? t75192 : Value(({ Value t75191 = get(d_38874, NM(110), SITE(46631)); equal(t75191, get(q2_38869, NM(1840), SITE(46632))); })); }); !truthy(t75194) ? t75194 : ({ const Value t75193[] = {s2_38864, d_38874}; call(ready7_38579->v, undefined, t75193, uint32_t(2)); }); }); !truthy(t75195) ? t75195 : Value(!truthy(get(d_38874, NM(1959), SITE(46633)))); }); !truthy(t75200) ? t75200 : Value(({ Value t75199 = ({ Value t75197; t75197 = ({ const Value t75198 = get(s2_38864, NM(1960), SITE(46634)); if (t75198.none()) goto L75196; get(t75198, NM(101), SITE(46635)); }); L75196: t75197; }); !equal(t75199, get(d_38874, NM(49), SITE(46636))); })); }), TX(2915)}; call(need3_38574, undefined, t75189, uint32_t(2)); });
(void)({ const Value t75201[] = {s2_38864}; call(evening2_38573, undefined, t75201, uint32_t(1)); });
Value mine5_38875 = Value(function(w4884, "mine5", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2));
(void)({ const Value t75202 = global(NM(50), SITE(46637)); ({ const Value t75203[] = {e_38873, made(SHAPE(725), {Value(Jround(num(get(d_38874, NM(1840), SITE(46638))))), Value(Jround(num(get(d_38874, NM(1921), SITE(46639))))), get(d_38874, NM(1501), SITE(46640)), get(d_38874, NM(1920), SITE(46641)), ({ const Value t75204 = get(d_38874, NM(1912), SITE(46642)); ({ const Value t75205[] = {mine5_38875}; invoke(t75204, NM(52), SITE(46643), t75205, uint32_t(1)); }); }), Value(1.0)})}; invoke(t75202, NM(427), SITE(46644), t75203, uint32_t(2)); }); });
(void)({ const Value t75208 = ({ const Value t75206 = get(d_38874, NM(1912), SITE(46645)); ({ const Value t75207[] = {Value(function(w4885, "", 1, {mine5_38875, Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2))}; invoke(t75206, NM(52), SITE(46646), t75207, uint32_t(1)); }); }); set(d_38874, NM(1912), t75208, SITE(46647)); t75208; });
(void)({ const Value t75209 = global(NM(50), SITE(46648)); ({ const Value t75210[] = {d_38874, made(SHAPE(726), {Value(0.0), Value(0.0), Value(1.0), null, Value(0.0)})}; invoke(t75209, NM(427), SITE(46649), t75210, uint32_t(2)); }); });
(void)({ const Value t75213 = ({ const Value t75211 = get(s2_38864, NM(1935), SITE(46650)); ({ const Value t75212[] = {Value(function(w4886, "", 1, {d_38874}, 2))}; invoke(t75211, NM(52), SITE(46651), t75212, uint32_t(1)); }); }); set(s2_38864, NM(1935), t75213, SITE(46652)); t75213; });
(void)({ const Value t75214[] = {s2_38864, TX(2880), get(d_38874, NM(110), SITE(46653)), TX(2916), listed({TX(1110)}), Value(3.0)}; call(show4_38606->v, undefined, t75214, uint32_t(6)); });
(void)({ const Value t75215[] = {s2_38864, glue({TX(2917), ({ const Value t75216[] = {get(d_38874, NM(110), SITE(46654))}; call(the2_38589->v, undefined, t75216, uint32_t(1)); }), TX(2918)})}; call(note2_38570->v, undefined, t75215, uint32_t(2)); });
}
} else {
{
(void)({ const Value t75217[] = {s2_38864, get(f3_38872, NM(477), SITE(46655))}; call(cash3_38572->v, undefined, t75217, uint32_t(2)); });
(void)({ const Value t75218[] = {s2_38864, Value((-num(get(f3_38872, NM(477), SITE(46656))))), TX(2919)}; call(pay2_38571->v, undefined, t75218, uint32_t(3)); });
const Value t75219 = listOf(get(f3_38872, NM(1917), SITE(46657))); Value l_38879 = element(t75219, 0.0); Value h4_38880 = element(t75219, 1.0);
(void)({ const double t75221 = Jround(num(({ const Value t75220[] = {s2_38864, l_38879, h4_38880}; call(between6_38581->v, undefined, t75220, uint32_t(3)); }))); set(e_38873, NM(1917), Value(t75221), SITE(46658)); t75221; });
if (truthy(get(f3_38872, NM(1976), SITE(46659)))) {
(void)({ const double t75222 = 0.0; set(e_38873, NM(1501), Value(t75222), SITE(46660)); t75222; });
} else {
{
(void)({ const double t75223 = 1.0; set(e_38873, NM(403), Value(t75223), SITE(46661)); t75223; });
(void)({ const double t75225 = Jround(num(({ const Value t75224[] = {s2_38864, Value(35.0), Value(90.0)}; call(between6_38581->v, undefined, t75224, uint32_t(3)); }))); set(e_38873, NM(1918), Value(t75225), SITE(46662)); t75225; });
Value can5_38881 = ({ const Value t75227 = ({ const Value t75226[] = {get(q2_38869, NM(929), SITE(46663))}; call(canHave2_38605->v, undefined, t75226, uint32_t(1)); }); ({ const Value t75228[] = {Value(function(w4887, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_38567), 0)}, 2))}; invoke(t75227, NM(52), SITE(46664), t75228, uint32_t(1)); }); });
if (truthy(({ const Value t75229[] = {s2_38864, Value(0.4)}; call(hit2_38580, undefined, t75229, uint32_t(2)); }))) {
(void)({ const Value t75230 = get(e_38873, NM(1912), SITE(46665)); ({ const Value t75231[] = {made(SHAPE(696), {({ const Value t75232[] = {s2_38864, can5_38881}; call(pick7_38582->v, undefined, t75232, uint32_t(2)); }), Value(false)})}; invoke(t75230, NM(2), SITE(46666), t75231, uint32_t(1)); }); });
}
}
}
(void)({ const Value t75233[] = {s2_38864, (truthy(get(f3_38872, NM(1976), SITE(46671))) ? glue({({ const Value t75234[] = {get(q2_38869, NM(140), SITE(46667))}; call(cap4_38595->v, undefined, t75234, uint32_t(1)); }), TX(2920), ({ const Value t75235[] = {get(f3_38872, NM(477), SITE(46668))}; call(money2_38597->v, undefined, t75235, uint32_t(1)); }), TX(2921)}) : glue({({ const Value t75236[] = {get(q2_38869, NM(140), SITE(46669))}; call(cap4_38595->v, undefined, t75236, uint32_t(1)); }), TX(2922), ({ const Value t75237[] = {get(f3_38872, NM(477), SITE(46670))}; call(money2_38597->v, undefined, t75237, uint32_t(1)); }), TX(2923)}))}; call(note2_38570->v, undefined, t75233, uint32_t(2)); });
}
}
(void)f4856(s2_38864, TX(2739), e_38873);
return undefined;
}
// joining 152471
Value f4932(Value w_39008, Box* SPARE_38990, Box* TELL_38989, Box* FIXED_38991) { Globals& G = *now_; 
{ double k_39009 = 0.0;
for (; ({ double t75561 = k_39009; less(Value(t75561), lengthOf(SPARE_38990->v, SITE(46968)), 2); }); (k_39009 = (k_39009 + 1.0))) {
{
Value gone2_39010 = ({ const Value t75564 = ({ const Value t75562 = SPARE_38990->v; ({ const Value t75563[] = {Value(0.0), Value(k_39009)}; invoke(t75562, NM(211), SITE(46969), t75563, uint32_t(2)); }); }); ({ const Value t75565[] = {Value(function(w4933, "", 1, {}, 2))}; invoke(t75564, NM(472), SITE(46970), t75565, uint32_t(1)); }); }); Value plan8_39011 = Value(object());
Value at14_39012 = w_39008; double room8_39013 = 2.0; bool ok2_39014 = true;
for (Walk t75566(G.ORDER2_4585); t75566.next();) { Value id_39016 = t75566.now();
{
Value c2_39017 = element(G.SCENES_4584, id_39016);
if (truthy(({ const bool t75569 = less(get(c2_39017, NM(115), SITE(46971)), Value(17.0), 1); t75569 ? Value(t75569) : ({ const Value t75567 = gone2_39010; ({ const Value t75568[] = {id_39016}; invoke(t75567, NM(277), SITE(46972), t75568, uint32_t(1)); }); }); }))) {
continue;
}
if (equal(id_39016, TX(2977))) {
{
(void)({ const Value t75570 = get(plan8_39011, NM(1584), SITE(46973)); set(plan8_39011, NM(1993), t75570, SITE(46974)); t75570; });
continue;
}
}
if (truthy(({ const Value t75573 = ({ const Value t75571 = TELL_38989->v; ({ const Value t75572[] = {id_39016}; invoke(t75571, NM(277), SITE(46975), t75572, uint32_t(1)); }); }); !truthy(t75573) ? t75573 : Value(!equal(id_39016, element(TELL_38989->v, 0.0))); }))) {
{
(void)({ const Value t75574 = element(plan8_39011, element(TELL_38989->v, 0.0)); put(plan8_39011, id_39016, t75574); t75574; });
continue;
}
}
if (!truthy(room8_39013)) {
{
(at14_39012 = Value((num(at14_39012) + 1.0)));
(void)(room8_39013 = 2.0);
}
}
if (({ Value t75575 = get(c2_39017, NM(115), SITE(46976)); less(t75575, at14_39012, 1); })) {
{
(void)(at14_39012 = get(c2_39017, NM(115), SITE(46977)));
(void)(room8_39013 = 2.0);
}
}
(room8_39013 = (room8_39013 - 1.0));
(void)({ const Value t75576 = at14_39012; put(plan8_39011, id_39016, t75576); t75576; });
if (truthy(({ const bool t75579 = less(at14_39012, Value(17.0), 1); t75579 ? Value(t75579) : ({ const Value t75578 = element(FIXED_38991->v, id_39016); !truthy(t75578) ? t75578 : Value(({ Value t75577 = at14_39012; !equal(t75577, element(FIXED_38991->v, id_39016)); })); }); }))) {
(void)(ok2_39014 = false);
}
}
}
if ((ok2_39014 && !({ Value t75580 = get(plan8_39011, NM(1994), SITE(46978)); less(t75580, Value((num(get(plan8_39011, NM(1995), SITE(46979))) - 3.0)), 1); }))) {
return made(SHAPE(737), {plan8_39011, gone2_39010});
}
}
} }
return null;
}
// function 153115
Value w4996(const Call& c) { (void)c;     Value l_39248 = c[0]; 
return get(l_39248, NM(115), SITE(47530));
}
// run7 154559
Value w5075(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39510 = c[0]; Value name_39511 = c[1]; Value x_39512 = restArgs(c, 2); 
if (!truthy(element(G.A2_4795, name_39511))) {
(void)({ const Value t77056[] = {add(TX(3220), name_39511)}; call(G.stop_4790, undefined, t77056, uint32_t(1)); });
}
(void)({ const Value t77057 = Value(array()); set(s2_39510, NM(2047), t77057, SITE(48282)); t77057; });
(void)eraseName(s2_39510, NM(1034));
(void)({ const Value t77058 = G.A2_4795; const Value t77059 = element(t77058, name_39511); ({ Arr* t77060 = array(2); t77060->push(s2_39510); spread(t77060, x_39512); const Value t77060r = call(t77059, t77058, t77060->a, uint32_t(t77060->n)); keep(t77060); t77060r; }); });
return s2_39510;
}
// winter2 155462
Value f5160(Value s2_39847, Value k_39848) { Globals& G = *now_; 
Value w_39849 = element(made(SHAPE(822), {Value(function(w5161, "work", 0, {s2_39847}, 2)), Value(function(w5162, "build", 0, {s2_39847}, 2)), Value(function(w5165, "south", 0, {s2_39847}, 2))}), k_39848);
(void)({ const Value t78633[] = {w_39849, TX(3597)}; call(G.need2_4791, undefined, t78633, uint32_t(2)); });
(void)call(w_39849, undefined, nullptr, uint32_t(0));
(void)({ const Value t78634 = null; set(s2_39847, NM(479), t78634, SITE(49959)); t78634; });
({ const Value t78635 = s2_39847; const Value t78637 = get(t78635, NM(395), SITE(49960)); const double t78638 = (num(t78637) + 1.0); set(t78635, NM(395), Value(t78638), SITE(49961)); t78638; });
(void)({ const double t78639 = 1.0; set(s2_39847, NM(1901), Value(t78639), SITE(49962)); t78639; });
(void)({ const Value t78640 = Value(object()); set(s2_39847, NM(1949), t78640, SITE(49963)); t78640; });
(void)({ const Value t78643 = ({ const Value t78641 = global(NM(50), SITE(49964)); ({ const Value t78642[] = {G.CLASSES_4651}; invoke(t78641, NM(442), SITE(49965), t78642, uint32_t(1)); }); }); ({ const Value t78644[] = {Value(function(w5167, "", 1, {s2_39847}, 2))}; invoke(t78643, NM(21), SITE(49966), t78644, uint32_t(1)); }); });
for (Keys t78645(get(s2_39847, NM(1951), SITE(49967))); t78645.next();) { Value id_39863 = t78645.now();
{
Value m3_39864 = element(get(s2_39847, NM(1951), SITE(49968)), id_39863);
(void)({ const Value t78646 = get(element(G.RIVALS_4668, id_39863), NM(2019), SITE(49969)); set(m3_39864, NM(2019), t78646, SITE(49970)); t78646; });
(void)({ const double t78647 = 0.0; set(m3_39864, NM(924), Value(t78647), SITE(49971)); t78647; });
(void)({ const double t78648 = 0.0; set(m3_39864, NM(2044), Value(t78648), SITE(49972)); t78648; });
(void)({ const double t78649 = 0.0; set(m3_39864, NM(2148), Value(t78649), SITE(49973)); t78649; });
(void)({ const double t78650 = Jmax(0.0, (num(get(m3_39864, NM(2042), SITE(49974))) - 1.0)); set(m3_39864, NM(2042), Value(t78650), SITE(49975)); t78650; });
}
}
(void)({ const double t78651 = Jmax(0.0, (num(get(s2_39847, NM(2028), SITE(49976))) - 1.0)); set(s2_39847, NM(2028), Value(t78651), SITE(49977)); t78651; });
(void)({ const double t78652 = 0.0; set(s2_39847, NM(2029), Value(t78652), SITE(49978)); t78652; });
(void)({ const Value t78653 = Value(array()); set(s2_39847, NM(1928), t78653, SITE(49979)); t78653; });
(void)({ const Value t78654 = Value(array()); set(s2_39847, NM(1927), t78654, SITE(49980)); t78654; });
(void)({ const double t78655 = 0.0; set(s2_39847, NM(2034), Value(t78655), SITE(49981)); t78655; });
for (Walk t78656(get(s2_39847, NM(1391), SITE(49982))); t78656.next();) { Value c2_39865 = t78656.now();
{
(void)({ const double t78657 = 0.0; set(c2_39865, NM(924), Value(t78657), SITE(49983)); t78657; });
(void)({ const Value t78658 = null; set(c2_39865, NM(1879), t78658, SITE(49984)); t78658; });
(void)eraseName(c2_39865, NM(2084));
if (truthy(({ const Value t78659 = get(c2_39865, NM(1915), SITE(49985)); !truthy(t78659) ? t78659 : Value(!equal(get(get(c2_39865, NM(1915), SITE(49986)), NM(85), SITE(49987)), TX(2742))); }))) {
(void)({ Value t78661 = get(c2_39865, NM(1915), SITE(49990)); ({ const double t78660 = Jmax(1.0, num(get(get(c2_39865, NM(1915), SITE(49988)), NM(12), SITE(49989)))); set(t78661, NM(12), Value(t78660), SITE(49991)); t78660; }); });
}
}
}
for (Walk t78662(({ const Value t78663 = global(NM(50), SITE(49992)); ({ const Value t78664[] = {get(s2_39847, NM(1926), SITE(49993))}; invoke(t78663, NM(442), SITE(49994), t78664, uint32_t(1)); }); })); t78662.next();) { Value x_39866 = t78662.now();
if (truthy(({ const Value t78667 = ({ const Value t78665 = x_39866; ({ const Value t78666[] = {TX(2783)}; invoke(t78665, NM(354), SITE(49995), t78666, uint32_t(1)); }); }); !truthy(t78667) ? t78667 : Value(!equal(x_39866, TX(3598))); }))) {
(void)eraseAt(get(s2_39847, NM(1926), SITE(49996)), x_39866);
}
}
(void)f5040(s2_39847);
(void)({ const Value t78668[] = {s2_39847, glue({TX(3599), get(s2_39847, NM(395), SITE(49997)), TX(2762), ({ const Value t78669[] = {s2_39847, TX(2710), listed({TX(3600), TX(3601), TX(3602)})}; call(G.say2_4613, undefined, t78669, uint32_t(3)); })})}; call(G.note_4681, undefined, t78668, uint32_t(2)); });
return undefined;
}
// function 155609
Value w5185(const Call& c) { Globals& G = *now_; (void)c;     Value i_39911 = c[0]; 
return element(get(element(G.T3_4620, i_39911), NM(1861), SITE(50253)), 2.0);
}
// function 156772
Value w5294(const Call& c) { Globals& G = *now_; (void)c;   const Value b_40226 = c.fn->held_()[0]; const Value a2_40225 = c.fn->held_()[1];  Value p2_40249 = c[0]; 
double L3_40250 = (num(b_40226) - num(a2_40225)); double D9_40251 = G.DEEP5_4894;
(void)({ const Value t79755 = p2_40249; ({ const Value t79756[] = {Value((-0.12)), Value(((-D9_40251) - 0.12)), Value((L3_40250 + 0.24)), Value((D9_40251 + 0.12)), TX(3875)}; invoke(t79755, NM(126), SITE(50763), t79756, uint32_t(5)); }); });
(void)({ const Value t79757 = p2_40249; ({ const Value t79758[] = {Value(0.0), Value((-D9_40251)), Value(L3_40250), Value(D9_40251), ({ const Value t79759 = p2_40249; ({ const Value t79760[] = {Value(0.0), Value(0.0), Value(0.0), Value((-D9_40251)), listed({Value(0.0), TX(3876)}), listed({Value(0.5), TX(3877)}), listed({Value(1.0), TX(3878)})}; invoke(t79759, NM(236), SITE(50764), t79760, uint32_t(7)); }); })}; invoke(t79757, NM(126), SITE(50765), t79758, uint32_t(5)); }); });
{ double n3_40252 = 0.0;
for (; (n3_40252 < 5.0); (n3_40252 = (n3_40252 + 1.0))) {
(void)({ const Value t79762 = p2_40249; ({ const Value t79763[] = {listed({listed({Value(0.0), Value((((-0.3) * n3_40252) - 0.15))}), listed({Value(L3_40250), Value((((-0.3) * n3_40252) - 0.15))})}), TX(3879), Value(0.01)}; invoke(t79762, NM(183), SITE(50766), t79763, uint32_t(3)); }); });
} }
(void)({ const Value t79764 = p2_40249; ({ const Value t79765[] = {Value((L3_40250 * 0.72)), Value(((-D9_40251) + 0.012)), Value(0.42), Value(0.02), TX(3880), Value(0.0)}; invoke(t79764, NM(216), SITE(50767), t79765, uint32_t(6)); }); });
(void)({ const Value t79766 = p2_40249; ({ const Value t79767[] = {listed({listed({Value((L3_40250 * 0.62)), Value(((-D9_40251) + 0.016))}), listed({Value((L3_40250 * 0.74)), Value(((-D9_40251) + 0.016))})}), TX(3881), Value(0.006)}; invoke(t79766, NM(183), SITE(50768), t79767, uint32_t(3)); }); });
{ double n3_40253 = 0.0;
for (; (n3_40253 < 5.0); (n3_40253 = (n3_40253 + 1.0))) {
(void)({ const Value t79769 = p2_40249; ({ const Value t79770[] = {listed({listed({Value(0.06), Value(((-0.25) - (n3_40253 * 0.27)))}), listed({Value(0.06), Value(((-0.2) - (n3_40253 * 0.27)))}), listed({Value(0.3), Value(((-0.2) - (n3_40253 * 0.27)))}), listed({Value(0.3), Value(((-0.25) - (n3_40253 * 0.27)))})}), TX(3882), Value(0.022)}; invoke(t79769, NM(183), SITE(50769), t79770, uint32_t(3)); }); });
} }
(void)({ const Value t79771 = p2_40249; ({ const Value t79772[] = {TX(3883), Value((L3_40250 * 0.5)), Value((-0.36)), Value(0.1), TX(3884)}; invoke(t79771, NM(122), SITE(50770), t79772, uint32_t(5)); }); });
(void)({ const Value t79773 = p2_40249; ({ const Value t79774[] = {Value((L3_40250 * 0.28)), Value((-D9_40251)), Value(function(w5295, "", 1, {}, 2))}; invoke(t79773, NM(431), SITE(50771), t79774, uint32_t(3)); }); });
(void)({ const Value t79775 = p2_40249; ({ const Value t79776[] = {Value((L3_40250 - 0.5)), Value((-1.02)), Value(0.5), Value(0.03), TX(3835)}; invoke(t79775, NM(126), SITE(50772), t79776, uint32_t(5)); }); });
(void)({ const Value t79777 = p2_40249; ({ const Value t79778[] = {Value((L3_40250 - 0.42)), Value((-0.99)), Value(function(w5296, "", 1, {}, 2))}; invoke(t79777, NM(431), SITE(50773), t79778, uint32_t(3)); }); });
return undefined;
}
// function 157970
Value w5371(const Call& c) { (void)c;   const Value r_40582 = c.fn->held_()[0];  Value p3_40585 = c[0]; 
return ({ const Value t80434 = p3_40585; ({ const Value t80435[] = {Value((-0.006)), Value((num(r_40582) - 0.004)), Value(0.012), Value(0.014), TX(3984), Value(0.0)}; invoke(t80434, NM(126), SITE(51203), t80435, uint32_t(6)); }); });
}
// function 158036
Value w5382(const Call& c) { (void)c;     Value p2_40613 = c[0]; 
return ({ const Value t80527 = p2_40613; ({ const Value t80528[] = {Value(0.2), Value(0.28), Value(function(w5383, "", 1, {}, 2)), Value((-0.03))}; invoke(t80527, NM(431), SITE(51250), t80528, uint32_t(4)); }); });
}
// function 158910
Value w5456(const Call& c) { (void)c;   const Value d_40818 = c.fn->held_()[0]; const Value dim12_40819 = c.fn->held_()[1];  Value p2_40877 = c[0]; 
(void)({ const Value t81214 = p2_40877; ({ const Value t81215[] = {Value(0.06), Value(0.0), Value(0.06), Value(0.28), TX(210)}; invoke(t81214, NM(126), SITE(51630), t81215, uint32_t(5)); }); });
(void)({ const Value t81216 = p2_40877; ({ const Value t81217[] = {Value(0.02), Value(0.02), Value(0.14), Value(0.2), (less(d_40818, Value(0.4), 0) ? TX(4118) : ({ const Value t81218[] = {TX(4119)}; call(dim12_40819, undefined, t81218, uint32_t(1)); })), Value(1.0), Value(0.02)}; invoke(t81216, NM(126), SITE(51631), t81217, uint32_t(7)); }); });
if (less(d_40818, Value(0.4), 0)) {
(void)({ const Value t81219 = p2_40877; ({ const Value t81220[] = {Value(0.09), Value(0.1), Value(1.5), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.38)}; invoke(t81219, NM(314), SITE(51632), t81220, uint32_t(5)); }); });
}
return undefined;
}
// function 159019
Value w5469(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40919 = c[0]; 
(void)({ const Value t81414 = p2_40919; ({ const Value t81415[] = {listed({listed({Value(0.1), Value(0.0)}), listed({Value(0.3), Value(1.2)})}), ({ const Value t81416[] = {TX(3835)}; call(dim12_40819, undefined, t81416, uint32_t(1)); }), Value(0.04)}; invoke(t81414, NM(183), SITE(51699), t81415, uint32_t(3)); }); });
(void)({ const Value t81417 = p2_40919; ({ const Value t81418[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.5), Value(1.2)})}), ({ const Value t81419[] = {TX(3835)}; call(dim12_40819, undefined, t81419, uint32_t(1)); }), Value(0.04)}; invoke(t81417, NM(183), SITE(51700), t81418, uint32_t(3)); }); });
(void)({ const Value t81420 = p2_40919; ({ const Value t81421[] = {Value(0.02), Value(0.42), Value(0.76), Value(0.82), ({ const Value t81422[] = {TX(4156)}; call(dim12_40819, undefined, t81422, uint32_t(1)); }), G.INK11_5017, Value(0.02)}; invoke(t81420, NM(126), SITE(51701), t81421, uint32_t(7)); }); });
(void)({ const Value t81423 = p2_40919; ({ const Value t81424[] = {TX(4157), Value(0.4), Value(1.06), Value(0.1), TX(4158)}; invoke(t81423, NM(122), SITE(51702), t81424, uint32_t(5)); }); });
(void)({ const Value t81425 = p2_40919; ({ const Value t81426[] = {TX(4159), Value(0.4), Value(0.9), Value(0.07), TX(4158)}; invoke(t81425, NM(122), SITE(51703), t81426, uint32_t(5)); }); });
(void)({ const Value t81427 = p2_40919; ({ const Value t81428[] = {TX(4160), Value(0.4), Value(0.77), Value(0.07), TX(4158)}; invoke(t81427, NM(122), SITE(51704), t81428, uint32_t(5)); }); });
(void)({ const Value t81429 = p2_40919; ({ const Value t81430[] = {TX(4161), Value(0.4), Value(0.64), Value(0.07), TX(4109)}; invoke(t81429, NM(122), SITE(51705), t81430, uint32_t(5)); }); });
return undefined;
}
// at 160804
Value w5569(const Call& c) { Globals& G = *now_; (void)c;   const Value z_41202 = c.fn->held_()[0]; const Value r_41201 = c.fn->held_()[1]; const Value y_41203 = c.fn->held_()[2]; const Value X_41200 = c.fn->held_()[3];  Value t_41205 = c[0]; 
Value u_41206 = ({ const Value t82360[] = {t_41205, Value(2.8), Value(3.9)}; call(G.S19_5088, undefined, t82360, uint32_t(3)); }); Value M7_41207 = listed({({ const Value t82361 = z_41202; ({ const Value t82362[] = {t_41205}; invoke(t82361, NM(53), SITE(52201), t82362, uint32_t(1)); }); }), ({ const Value t82363 = r_41201; ({ const Value t82364[] = {t_41205}; invoke(t82363, NM(53), SITE(52202), t82364, uint32_t(1)); }); }), ({ const Value t82365 = y_41203; ({ const Value t82366[] = {t_41205}; invoke(t82365, NM(53), SITE(52203), t82366, uint32_t(1)); }); })});
if (truthy(({ const Value t82367[] = {t_41205, Value(2.7), Value(3.9)}; call(G.on6_5089, undefined, t82367, uint32_t(3)); }))) {
(void)({ Value t82370 = element(M7_41207, 1.0); Value t82371 = ({ const Value t82368[] = {add(X_41200, Value(0.5)), add(X_41200, Value(0.72)), u_41206}; call(G.mix25_5083, undefined, t82368, uint32_t(3)); }); Value t82372 = ({ const Value t82369[] = {Value(0.62), Value(0.9), u_41206}; call(G.mix25_5083, undefined, t82369, uint32_t(3)); }); f5323(t82370, t82371, t82372, made(SHAPE(856), {Value(1.0)})); });
}
if ((less(t_41205, Value(3.9), 1) && less(t_41205, Value(12.9), 0))) {
(void)({ Value t82373 = element(M7_41207, 1.0); Value t82374 = add(X_41200, Value(0.74)); f5323(t82373, t82374, Value(0.95), made(SHAPE(856), {Value(1.0)})); });
}
if (less(t_41205, Value(13.0), 1)) {
{
(void)({ const Value t82375 = TX(1111); set(element(M7_41207, 1.0), NM(113), t82375, SITE(52204)); t82375; });
(void)({ const double t82376 = 0.0; set(element(M7_41207, 1.0), NM(122), Value(t82376), SITE(52205)); t82376; });
(void)({ const Value t82377 = TX(988); set(element(M7_41207, 2.0), NM(113), t82377, SITE(52206)); t82377; });
}
}
return made(SHAPE(886), {Value(1.0), M7_41207, listed({Value(function(w5570, "", 1, {X_41200}, 2))}), listed({Value(function(w5572, "", 1, {t_41205, X_41200, u_41206}, 2))})});
}
// function 161207
Value w5685(const Call& c) { (void)c;   const Value t_41536 = c.fn->held_()[0]; const bool off3_41541 = truthy(c.fn->held_()[1]);  Value p2_41545 = c[0]; 
return f1786(p2_41545, made(SHAPE(928), {Value(less(t_41536, Value(3.6), 1)), Value(off3_41541)}));
}
// function 164512
Value w5925(const Call& c) { (void)c;     Value q2_42507 = c[0]; 
return get(q2_42507, NM(122), SITE(53820));
}
// fx 164553
Value w5933(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42526 = c.fn->held_()[0]; const Value e_42520 = c.fn->held_()[1];  Value x_42529 = c[0]; Value V3_42530 = c[1]; 
{ double n3_42531 = 0.0;
for (; (n3_42531 < 8.0); (n3_42531 = (n3_42531 + 1.0))) {
{
Value f3_42532 = f58(t_42526, 0.9, n3_42531, Value(8.0), undefined);
(void)({ const Value t84829[] = {x_42529, Value(({ Value t84833 = ({ const Value t84830 = V3_42530; ({ const Value t84831[] = {get(e_42520, NM(7), SITE(53845))}; invoke(t84830, NM(83), SITE(53846), t84831, uint32_t(1)); }); }); (num(t84833) - ({ double t84832 = (num(f3_42532) * 0.9); (t84832 * num(get(V3_42530, NM(135), SITE(53847)))); })); })), Value(({ Value t84836 = get(V3_42530, NM(8), SITE(53848)); (num(t84836) - ({ Value t84835 = ({ Value t84834 = get(e_42520, NM(8), SITE(53849)); add(t84834, Value((num(f3_42532) * 0.35))); }); (num(t84835) * num(get(V3_42530, NM(135), SITE(53850)))); })); })), Value(({ double t84837 = (0.05 + (num(f3_42532) * 0.2)); (t84837 * num(get(V3_42530, NM(135), SITE(53851)))); })), listed({Value(206.0), Value(208.0), Value(208.0)}), Value((0.4 * (1.0 - num(f3_42532))))}; call(G.puff2_5260, undefined, t84829, uint32_t(6)); });
}
} }
return undefined;
}
// at 164569
Value w5937(const Call& c) { (void)c;   const Value G16_42536 = c.fn->held_()[0]; const Value small11_42542 = c.fn->held_()[1]; const Value who4_42543 = c.fn->held_()[2]; const Value a2_42538 = c.fn->held_()[3]; const Value d_42534 = c.fn->held_()[4]; const bool first3_42537 = truthy(c.fn->held_()[5]); const double stop2_42539 = num(c.fn->held_()[6]);  Value t_42546 = c[0]; 
double g_42547 = f5935(t_42546, stop2_42539); Value y_42548 = (less(t_42546, Value(5.0), 1) ? made(SHAPE(1016), {TX(2880), ({ Value t84844 = get(G16_42536, NM(128), SITE(53858)); add(t84844, Value((truthy(small11_42542) ? 0.1 : 0.0))); }), Value(1.0), TX(791), TX(4594), Value((num(t_42546) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1017), {made(SHAPE(1018), {Value(g_42547), Value((g_42547 / num(get(get(G16_42536, NM(359), SITE(53859)), NM(126), SITE(53860))))), Value((g_42547 / num(get(get(G16_42536, NM(359), SITE(53861)), NM(126), SITE(53862))))), Value(0.0), Value(true), Value((less(t_42546, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_42546, Value(4.1), 0) ? (0.003 * std::sin((num(t_42546) * 90.0))) : 0.0))}), ({ Arr* t84845 = array(2); spread(t84845, (truthy(y_42548) ? listed({y_42548}) : Value(array()))); spread(t84845, ({ const Value t84846 = who4_42543; ({ const Value t84847[] = {Value(function(w5938, "", 2, {a2_42538, t_42546}, 2))}; invoke(t84846, NM(16), SITE(53863), t84847, uint32_t(1)); }); })); Value{t84845}; }), made(SHAPE(1019), {get(d_42534, NM(2052), SITE(53864)), Value((first3_42537 ? 0.06 : (less(t_42546, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// planOf 166636
Value f5979(Value from3_42701, Value moves_42702) { Globals& G = *now_; 
Value P14_42703 = made(SHAPE(1032), {Value(array()), listed({listed({Value((-1.0)), from3_42701})}), listed({listed({Value((-1.0)), from3_42701})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_42701, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T4_42704 = Value(0.35); Value v_42705 = from3_42701;
for (Walk t85090(moves_42702); t85090.next();) { const Value t85091 = listOf(t85090.now()); Value what_42707 = element(t85091, 0.0); Value d_42708 = element(t85091, 1.0);
{
Value a2_42709 = ({ const Value t85092[] = {v_42705}; call(G.heapOf_5384, undefined, t85092, uint32_t(1)); }); Value b_42710 = ({ const Value t85093[] = {add(v_42705, d_42708)}; call(G.heapOf_5384, undefined, t85093, uint32_t(1)); }); Value H6_42711 = get(P14_42703, NM(552), SITE(54057)); bool big3_42712 = (std::fabs(num(d_42708)) >= G.PACK_5371); double cross5_42713 = ({ Value t85094 = get(b_42710, NM(2283), SITE(54058)); (num(t85094) - num(get(a2_42709, NM(2283), SITE(54059)))); }); double notes_42714 = Jmin(5.0, std::ceil((std::fabs(num(d_42708)) / 400.0))); Value some2_42715 = ((std::fabs(num(d_42708)) < 100.0) ? TX(4622) : Value(notes_42714)); Value half5_42716 = ((std::fabs(cross5_42713) > 4.0) ? TX(2020) : TX(72)); Value stack3_42717 = (equal(half5_42716, TX(2020)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross5_42713 > 0.0) ? b_42710 : a2_42709), NM(2283), SITE(54060))), 10.0)))))})); Value t0_42718 = T4_42704;
Box* t_42719 = box(T4_42704);
if ((less(v_42705, Value(0.0), 2) && less(add(v_42705, d_42708), Value(0.0), 1))) {
{
(void)({ const Value t85095 = get(P14_42703, NM(793), SITE(54061)); ({ const Value t85096[] = {listed({t_42719->v, Value(0.0)})}; invoke(t85095, NM(2), SITE(54062), t85096, uint32_t(1)); }); });
(void)({ const Value t85097 = get(P14_42703, NM(2116), SITE(54063)); ({ const Value t85098[] = {listed({add(t_42719->v, Value(0.3)), TX(4403), Value((-6.0)), Value(0.8)})}; invoke(t85097, NM(2), SITE(54064), t85098, uint32_t(1)); }); });
(void)(t_42719->v = add(t_42719->v, Value(0.25)));
}
}
Value go4_42720 = Value(function(w5980, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_42719), 0), H6_42711}, 2));
(void)({ const Value t85099 = H6_42711; ({ const Value t85100[] = {({ Arr* t85101 = array(3); t85101->push(t_42719->v); spread(t85101, G.OFF3_5377); t85101->push((less(d_42708, Value(0.0), 1) ? (((cross5_42713 > 0.0) && big3_42712) ? half5_42716 : some2_42715) : Value(0.0))); Value{t85101}; })}; invoke(t85099, NM(2), SITE(54065), t85100, uint32_t(1)); }); });
if ((less(d_42708, Value(0.0), 1) && big3_42712)) {
{
if ((cross5_42713 > 0.0)) {
{
(void)({ Arr* t85102 = array(3); spread(t85102, stack3_42717); t85102->push(Value(0.0)); t85102->push(Value(0.5)); const Value t85102r = call(go4_42720, undefined, t85102->a, uint32_t(t85102->n)); keep(t85102); t85102r; });
(void)f5981(Value(({ Value t85103 = get(b_42710, NM(2283), SITE(54066)); (num(t85103) * G.PACK_5371); })), TX(673), P14_42703, t_42719);
}
}
(void)({ const Value t85104[] = {Value(G.TIN5_5375), Value(0.25), Value(0.0), Value(0.3)}; call(go4_42720, undefined, t85104, uint32_t(4)); });
(void)f5981(add(v_42705, d_42708), TX(693), P14_42703, t_42719);
}
} else {
if (less(d_42708, Value(0.0), 1)) {
{
(void)({ const Value t85105[] = {Value(G.TIN5_5375), Value(0.27), some2_42715}; call(go4_42720, undefined, t85105, uint32_t(3)); });
(void)({ const Value t85106[] = {Value(G.TIN5_5375), Value(0.215), Value(0.0), Value(0.14)}; call(go4_42720, undefined, t85106, uint32_t(4)); });
(void)({ Value t85108 = ((cross5_42713 > 0.0) ? Value((({ Value t85107 = get(b_42710, NM(2283), SITE(54067)); (num(t85107) * G.PACK_5371); }) - 1.0)) : add(v_42705, d_42708)); f5981(t85108, (equal(some2_42715, TX(4622)) ? TX(951) : TX(693)), P14_42703, t_42719); });
if ((cross5_42713 > 0.0)) {
{
(void)({ const Value t85109[] = {Value(G.TIN5_5375), Value(0.2), TX(72), Value(0.16)}; call(go4_42720, undefined, t85109, uint32_t(4)); });
(void)f5981(({ double t85111 = ({ Value t85110 = get(a2_42709, NM(2283), SITE(54068)); (num(t85110) * G.PACK_5371); }); add(Value(t85111), get(b_42710, NM(1408), SITE(54069))); }), TX(693), P14_42703, t_42719);
(void)({ Arr* t85112 = array(3); spread(t85112, stack3_42717); t85112->push(Value(0.0)); t85112->push(Value(0.34)); const Value t85112r = call(go4_42720, undefined, t85112->a, uint32_t(t85112->n)); keep(t85112); t85112r; });
(void)f5981(add(v_42705, d_42708), TX(673), P14_42703, t_42719);
}
}
}
} else {
if (truthy(({ const bool t85113 = (cross5_42713 < 0.0); !t85113 ? Value(t85113) : get(a2_42709, NM(2283), SITE(54070)); }))) {
{
(void)({ Arr* t85114 = array(3); spread(t85114, stack3_42717); t85114->push((big3_42712 ? half5_42716 : TX(72))); t85114->push(Value(0.5)); const Value t85114r = call(go4_42720, undefined, t85114->a, uint32_t(t85114->n)); keep(t85114); t85114r; });
(void)f5981(({ Value t85116 = get(a2_42709, NM(1408), SITE(54071)); add(t85116, Value(({ Value t85115 = get(b_42710, NM(2283), SITE(54072)); (num(t85115) * G.PACK_5371); }))); }), TX(673), P14_42703, t_42719);
(void)({ const Value t85117[] = {Value(G.TIN5_5375), Value(0.24), (big3_42712 ? half5_42716 : Value(notes_42714)), Value(0.34)}; call(go4_42720, undefined, t85117, uint32_t(4)); });
(void)f5981(add(v_42705, d_42708), TX(693), P14_42703, t_42719);
}
} else {
{
(void)({ const Value t85118[] = {Value(G.TIN5_5375), Value(0.27), Value(0.0)}; call(go4_42720, undefined, t85118, uint32_t(3)); });
(void)({ const Value t85119[] = {Value(G.TIN5_5375), Value(0.205), (less(get(a2_42709, NM(167), SITE(54073)), Value(0.0), 1) ? some2_42715 : Value(0.0)), Value(0.14)}; call(go4_42720, undefined, t85119, uint32_t(4)); });
(void)({ Value t85120 = add(v_42705, d_42708); f5981(t85120, (equal(some2_42715, TX(4622)) ? TX(951) : TX(693)), P14_42703, t_42719); });
(void)({ const Value t85121[] = {Value(G.TIN5_5375), Value(0.27), (less(get(a2_42709, NM(167), SITE(54074)), Value(0.0), 1) ? some2_42715 : Value(0.0)), Value(0.12)}; call(go4_42720, undefined, t85121, uint32_t(4)); });
}
}
}
}
(void)({ const Value t85122 = get(P14_42703, NM(2104), SITE(54075)); ({ const Value t85123[] = {listed({element(({ const Value t85124 = get(P14_42703, NM(520), SITE(54076)); ({ const Value t85125[] = {Value((-1.0))}; invoke(t85124, NM(53), SITE(54077), t85125, uint32_t(1)); }); }), 0.0), add(v_42705, d_42708)})}; invoke(t85122, NM(2), SITE(54078), t85123, uint32_t(1)); }); });
(void)({ Arr* t85126 = array(3); spread(t85126, G.OFF3_5377); t85126->push(Value(0.0)); t85126->push(Value(0.4)); const Value t85126r = call(go4_42720, undefined, t85126->a, uint32_t(t85126->n)); keep(t85126); t85126r; });
(void)({ const Value t85127 = get(P14_42703, NM(909), SITE(54079)); ({ const Value t85128[] = {listed({t0_42718, what_42707})}; invoke(t85127, NM(2), SITE(54080), t85128, uint32_t(1)); }); });
(void)({ const Value t85129 = get(P14_42703, NM(1994), SITE(54081)); ({ const Value t85130[] = {listed({add(t0_42718, Value(0.1)), what_42707, d_42708})}; invoke(t85129, NM(2), SITE(54082), t85130, uint32_t(1)); }); });
(void)({ const Value t85131 = get(P14_42703, NM(2116), SITE(54083)); ({ const Value t85132[] = {listed({add(t0_42718, Value(0.2)), TX(4408), Value((-9.0)), Value(0.4)})}; invoke(t85131, NM(2), SITE(54084), t85132, uint32_t(1)); }); });
(void)(v_42705 = add(v_42705, d_42708));
if ((less(v_42705, Value(0.0), 2) && ((num(v_42705) - num(d_42708)) > 0.0))) {
{
(void)({ const Value t85133 = get(P14_42703, NM(793), SITE(54085)); ({ const Value t85134[] = {listed({t_42719->v, Value(1.0)})}; invoke(t85133, NM(2), SITE(54086), t85134, uint32_t(1)); }); });
(void)({ const Value t85135 = get(P14_42703, NM(2116), SITE(54087)); ({ const Value t85136[] = {listed({add(t_42719->v, Value(0.36)), TX(4403), Value((-2.0)), Value(0.85)})}; invoke(t85135, NM(2), SITE(54088), t85136, uint32_t(1)); }); });
(void)({ const Value t85137 = add(t_42719->v, Value(0.45)); set(P14_42703, NM(2284), t85137, SITE(54089)); t85137; });
}
}
(void)(T4_42704 = add(t_42719->v, Value(0.04)));
}
}
double f3_42706 = Jmin(1.0, (6.4 / num(T4_42704)));
for (Walk t85138(listed({TX(4623), TX(4624), TX(4625), TX(2748), TX(4626), TX(4627), TX(4628)})); t85138.next();) { Value k_42728 = t85138.now();
for (Walk t85139(element(P14_42703, k_42728)); t85139.next();) { Value q2_42729 = t85139.now();
if (less(element(q2_42729, 0.0), Value(0.0), 1)) {
(void)({ const Value t85140 = q2_42729; const Value t85141 = Value(0.0); const Value t85142 = element(t85140, t85141); const double t85143 = (num(t85142) * f3_42706); put(t85140, t85141, Value(t85143)); t85143; });
}
}
}
if (truthy(get(P14_42703, NM(2284), SITE(54090)))) {
(void)({ const Value t85144 = P14_42703; const Value t85146 = get(t85144, NM(2284), SITE(54091)); const double t85147 = (num(t85146) * f3_42706); set(t85144, NM(2284), Value(t85147), SITE(54092)); t85147; });
}
(void)({ const double t85149 = ({ double t85148 = (num(T4_42704) * f3_42706); (t85148 + (truthy(get(P14_42703, NM(2284), SITE(54093))) ? 3.0 : 0.9)); }); set(P14_42703, NM(75), Value(t85149), SITE(54094)); t85149; });
return P14_42703;
}
// function 169016
Value w5989(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_42784 = c.fn->held_()[0];  Value p3_42803 = c[0]; 
return ({ const Value t85383[] = {p3_42803, Value(0.0), Value(0.0), Value(0.043), get(f3_42784, NM(661), SITE(54293)), Value(less(get(f3_42784, NM(1136), SITE(54294)), Value(0.3), 1))}; call(G.patch4_5463, undefined, t85383, uint32_t(6)); });
}
// hud 175229
Value f6086(Value t_43096) { Globals& G = *now_; 
bool st4_43097 = equal(get(G.S36_5584, NM(1019), SITE(55562)), TX(38)); Value ph_43098 = get(t_43096, NM(1756), SITE(55563)); Value tn_43099 = get(get(G.S36_5584, NM(930), SITE(55564)), NM(2117), SITE(55565)); Value moving_43100 = (st4_43097 ? ({ const bool t86623 = ((less(ph_43098, Value(1.0), 3) && less(ph_43098, Value(3.0), 2)) && !truthy(get(get(G.S36_5584, NM(336), SITE(55566)), NM(329), SITE(55567)))); t86623 ? Value(t86623) : ({ const Value t86622 = ({ const Value t86619 = ({ const bool t86615 = (!truthy(ph_43098) && !truthy(G.sheet9_5780)); !t86615 ? Value(t86615) : ({ const Value t86613 = get(G.body2_5558, NM(18), SITE(55568)); ({ const Value t86614[] = {TX(4754)}; invoke(t86613, NM(2345), SITE(55569), t86614, uint32_t(1)); }); }); }); !truthy(t86619) ? t86619 : Value(!truthy(({ Value t86617; t86617 = ({ const Value t86618 = get(G.S36_5584, NM(1784), SITE(55570)); if (t86618.none()) goto L86616; get(t86618, NM(2386), SITE(55571)); }); L86616: t86617; }))); }); !truthy(t86622) ? t86622 : Value((({ Value t86621 = ({ const Value t86620 = global(NM(1028), SITE(55572)); invoke(t86620, NM(939), SITE(55573), nullptr, uint32_t(0)); }); (num(t86621) - num(G.woke_5749)); }) > 5000.0)); }); }) : Value(((less(get(t_43096, NM(1830), SITE(55574)), Value(4.0), 1) || less(get(G.S36_5584, NM(1866), SITE(55575)), Value(0.1), 1)) || (((equal(get(G.S36_5584, NM(322), SITE(55576)), TX(2787)) && !truthy(G.sheet9_5780)) && (({ Value t86625 = ({ const Value t86624 = global(NM(1028), SITE(55577)); invoke(t86624, NM(939), SITE(55578), nullptr, uint32_t(0)); }); (num(t86625) - num(G.woke_5749)); }) > 5000.0)) && !truthy(({ Value t86627; t86627 = ({ const Value t86628 = get(G.S36_5584, NM(1784), SITE(55579)); if (t86628.none()) goto L86626; get(t86628, NM(2075), SITE(55580)); }); L86626: t86627; }))))));
(void)({ const Value t86629 = get(G.body2_5558, NM(18), SITE(55581)); ({ const Value t86630[] = {TX(4885), ({ const bool t86631 = !truthy(call(G.away2_5828, undefined, nullptr, uint32_t(0))); !t86631 ? Value(t86631) : moving_43100; })}; invoke(t86629, NM(19), SITE(55582), t86630, uint32_t(2)); }); });
(void)({ const Value t86632 = get(G.body2_5558, NM(18), SITE(55583)); ({ const Value t86633[] = {TX(1795), Value(less(get(t_43096, NM(1830), SITE(55584)), Value(4.0), 1))}; invoke(t86632, NM(19), SITE(55585), t86633, uint32_t(2)); }); });
(void)({ const Value t86634 = get(G.body2_5558, NM(18), SITE(55586)); ({ const Value t86635[] = {TX(4927), Value((!less(get(t_43096, NM(2322), SITE(55587)), Value(0.0), 1) && !less(get(t_43096, NM(1830), SITE(55588)), Value(4.0), 1)))}; invoke(t86634, NM(19), SITE(55589), t86635, uint32_t(2)); }); });
(void)f6053();
(void)f6054();
(void)({ const Value t86636 = get(G.body2_5558, NM(18), SITE(55590)); ({ const Value t86637[] = {TX(4928), Value((equal(get(get(G.S36_5584, NM(2327), SITE(55591)), NM(2328), SITE(55592)), Value(0.0)) || ((less(get(t_43096, NM(1840), SITE(55593)), Value(99.0), 1) && less(get(t_43096, NM(1847), SITE(55594)), Value(99.0), 1)) && less(get(t_43096, NM(1696), SITE(55595)), Value(99.0), 1))))}; invoke(t86636, NM(19), SITE(55596), t86637, uint32_t(2)); }); });
Value tips_43101 = get(get(G.S36_5584, NM(2327), SITE(55597)), NM(1048), SITE(55598)); Value light4_43102 = get(get(G.S36_5584, NM(2327), SITE(55599)), NM(271), SITE(55600));
if (truthy(({ const Value t86638 = G.cranking_5726; !truthy(t86638) ? t86638 : Value(less(get(t_43096, NM(2322), SITE(55601)), Value(0.0), 1)); }))) {
(void)({ const Value t86639[] = {Value(false)}; call(G.crank6_5727, undefined, t86639, uint32_t(1)); });
}
if (((((((((st4_43097 && equal(ph_43098, Value(0.0))) && less(get(t_43096, NM(2322), SITE(55602)), Value(0.0), 1)) && !equal(get(t_43096, NM(35), SITE(55603)), Value(1.0))) && less(get(t_43096, NM(35), SITE(55604)), Value(0.0), 3)) && !truthy(get(t_43096, NM(2387), SITE(55605)))) && less(get(G.S36_5584, NM(535), SITE(55606)), Value(0.4), 1)) && !truthy(call(G.pro_5659, undefined, nullptr, uint32_t(0)))) && ({ Value t86642 = ({ const Value t86640 = global(NM(1028), SITE(55607)); invoke(t86640, NM(939), SITE(55608), nullptr, uint32_t(0)); }); less(t86642, ({ const Value t86641 = get(G.S36_5584, NM(457), SITE(55609)); truthy(t86641) ? t86641 : Value(0.0); }), 1); }))) {
{
(void)({ Value t86645 = G.S36_5584; ({ const Value t86644 = add(({ const Value t86643 = global(NM(1028), SITE(55610)); invoke(t86643, NM(939), SITE(55611), nullptr, uint32_t(0)); }), Value(600.0)); set(t86645, NM(457), t86644, SITE(55612)); t86644; }); });
(void)({ const Value t86646 = G.host3_5565; ({ const Value t86647[] = {TX(4889), made(SHAPE(61), {Value((less(get(t_43096, NM(35), SITE(55613)), Value(1.0), 1) ? (-1.0) : 1.0))})}; invoke(t86646, NM(2318), SITE(55614), t86647, uint32_t(2)); }); });
}
}
bool dead2_43103 = less(get(t_43096, NM(1840), SITE(55615)), Value(0.0), 2); bool idle5_43104 = (!less(get(t_43096, NM(2322), SITE(55616)), Value(0.0), 1) && !dead2_43103);
(void)({ const Value t86648 = get(G.body2_5558, NM(18), SITE(55617)); ({ const Value t86649[] = {TX(4929), Value(dead2_43103)}; invoke(t86648, NM(19), SITE(55618), t86649, uint32_t(2)); }); });
(void)({ const Value t86650 = get(G.body2_5558, NM(18), SITE(55619)); ({ const Value t86651[] = {TX(4930), Value(!less(get(t_43096, NM(1394), SITE(55620)), Value(0.0), 1))}; invoke(t86650, NM(19), SITE(55621), t86651, uint32_t(2)); }); });
(void)({ const Value t86652 = get(G.body2_5558, NM(18), SITE(55622)); ({ const Value t86653[] = {TX(180), Value(((!st4_43097 && less(get(t_43096, NM(2388), SITE(55623)), Value(30.0), 0)) && less(get(t_43096, NM(1830), SITE(55624)), Value(3.0), 0)))}; invoke(t86652, NM(19), SITE(55625), t86653, uint32_t(2)); }); });
(void)({ const Value t86655 = get(({ const Value t86654[] = {TX(4806)}; call(G.__5557, undefined, t86654, uint32_t(1)); }), NM(18), SITE(55626)); ({ const Value t86656[] = {TX(3235), Value((idle5_43104 && !truthy(G.cranking_5726)))}; invoke(t86655, NM(19), SITE(55627), t86656, uint32_t(2)); }); });
if (less(get(t_43096, NM(499), SITE(55628)), Value(0.0), 1)) {
{
double m3_43111 = Jround((Jmin(0.97, num(get(t_43096, NM(499), SITE(55629)))) * 100.0));
if (!equal(Value(m3_43111), get(G.S36_5584, NM(757), SITE(55630)))) {
{
(void)({ const double t86657 = m3_43111; set(G.S36_5584, NM(757), Value(t86657), SITE(55631)); t86657; });
(void)({ Value t86660 = get(({ const Value t86658[] = {TX(4931)}; call(G.__5557, undefined, t86658, uint32_t(1)); }), NM(22), SITE(55632)); ({ const Value t86659 = add(Value(m3_43111), TX(4815)); set(t86660, NM(1870), t86659, SITE(55633)); t86659; }); });
}
}
}
}
if (idle5_43104) {
{
(void)({ Value t86661 = G.slotA_5859; f6083(t86661, (less(get(t_43096, NM(1394), SITE(55634)), Value(0.0), 1) ? TX(4932) : TX(4933))); });
(void)({ const bool t86662 = false; set(G.slotA_5859, NM(2389), Value(t86662), SITE(55635)); t86662; });
(void)({ const Value t86663 = get(G.slotA_5859, NM(18), SITE(55636)); ({ const Value t86664[] = {TX(4830), Value(!less(get(t_43096, NM(1394), SITE(55637)), Value(0.0), 1))}; invoke(t86663, NM(19), SITE(55638), t86664, uint32_t(2)); }); });
}
} else {
if ((st4_43097 && equal(ph_43098, Value(0.0)))) {
{
(void)f6083(G.slotA_5859, TX(4934));
(void)({ Value t86666 = G.slotA_5859; ({ const bool t86665 = less(get(t_43096, NM(1840), SITE(55639)), Value(0.0), 2); set(t86666, NM(2389), Value(t86665), SITE(55640)); t86665; }); });
(void)({ const Value t86667 = get(G.slotA_5859, NM(18), SITE(55641)); ({ const Value t86668[] = {TX(4830), Value((!!truthy(tips_43101) && equal(({ const Value t86669[] = {t_43096}; call(G.warmth_5624, undefined, t86669, uint32_t(1)); }), Value(0.0))))}; invoke(t86667, NM(19), SITE(55642), t86668, uint32_t(2)); }); });
}
} else {
{
(void)f6083(G.slotA_5859, TX(4935));
(void)({ const bool t86670 = st4_43097; set(G.slotA_5859, NM(2389), Value(t86670), SITE(55643)); t86670; });
(void)({ const Value t86671 = get(G.slotA_5859, NM(18), SITE(55644)); ({ const Value t86672[] = {TX(4830)}; invoke(t86671, NM(2375), SITE(55645), t86672, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t86674 = (!idle5_43104 && !(st4_43097 && equal(ph_43098, Value(0.0)))); !t86674 ? Value(t86674) : ({ const Value t86673[] = {t_43096}; call(G.isHand_5721, undefined, t86673, uint32_t(1)); }); }))) {
{
(void)({ Value t86675 = G.slotA_5859; f6083(t86675, call(G.handName_5672, undefined, nullptr, uint32_t(0))); });
(void)({ const bool t86676 = false; set(G.slotA_5859, NM(2389), Value(t86676), SITE(55646)); t86676; });
}
}
(void)({ Value t86678 = G.slotA_5859; ({ const bool t86677 = (((st4_43097 && less(ph_43098, Value(0.0), 1)) && !idle5_43104) || (!!truthy(get(get(G.S36_5584, NM(930), SITE(55647)), NM(927), SITE(55648))) && less(get(t_43096, NM(1830), SITE(55649)), Value(4.0), 1))); set(t86678, NM(952), Value(t86677), SITE(55650)); t86677; }); });
Value am_43105 = call(G.auto2_5741, undefined, nullptr, uint32_t(0)); Value bot_43106 = ({ const bool t86679 = less(get(tn_43099, NM(2051), SITE(55651)), Value(0.0), 1); !t86679 ? Value(t86679) : call(G.nosNow_5640, undefined, nullptr, uint32_t(0)); });
(void)({ Value t86685 = G.up5_5861; ({ const Value t86684 = ({ const Value t86683 = ({ const bool t86682 = !!truthy(get(get(G.S36_5584, NM(930), SITE(55652)), NM(927), SITE(55653))); t86682 ? Value(t86682) : ({ const Value t86681 = ({ const Value t86680 = am_43105; !truthy(t86680) ? t86680 : Value(less(get(t_43096, NM(35), SITE(55654)), Value(0.0), 1)); }); !truthy(t86681) ? t86681 : Value(!truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0)))); }); }); truthy(t86683) ? t86683 : Value(((idle5_43104 && !truthy(G.cranking_5726)) && !truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0))))); }); set(t86685, NM(952), t86684, SITE(55655)); t86684; }); });
bool ch2_43107 = (st4_43097 && less(get(get(get(G.S36_5584, NM(930), SITE(55656)), NM(1433), SITE(55657)), NM(2390), SITE(55658)), Value(0.0), 1));
if (truthy(get(G.pad2_5854, NM(101), SITE(55659)))) {
{
(void)({ const Value t86686[] = {G.slotA_5859, (truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0))) ? ((st4_43097 && equal(ph_43098, Value(0.0))) ? TX(4902) : TX(3036)) : (idle5_43104 ? TX(4574) : ((st4_43097 && equal(ph_43098, Value(0.0))) ? TX(4902) : (st4_43097 ? TX(2) : TX(4574)))))}; call(G.hint2_5856, undefined, t86686, uint32_t(2)); });
(void)({ const Value t86687[] = {G.slotB_5860, (truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0))) ? TX(2724) : (idle5_43104 ? TX(4574) : (truthy(bot_43106) ? TX(4902) : ((ch2_43107 && less(ph_43098, Value(2.0), 3)) ? TX(3036) : TX(2724)))))}; call(G.hint2_5856, undefined, t86687, uint32_t(2)); });
}
}
if (idle5_43104) {
{
(void)({ Value t86688 = G.slotB_5860; f6083(t86688, (less(get(t_43096, NM(2391), SITE(55660)), Value(0.0), 1) ? TX(4936) : (truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0))) ? TX(4937) : TX(4938)))); });
(void)({ const bool t86689 = false; set(G.slotB_5860, NM(2389), Value(t86689), SITE(55661)); t86689; });
(void)({ const Value t86690 = get(G.slotB_5860, NM(18), SITE(55662)); ({ const Value t86691[] = {TX(1426)}; invoke(t86690, NM(232), SITE(55663), t86691, uint32_t(1)); }); });
}
} else {
if (truthy(bot_43106)) {
{
(void)({ Value t86692 = G.slotB_5860; f6083(t86692, (less(get(t_43096, NM(676), SITE(55665)), Value(0.0), 1) ? (less(get(t_43096, NM(2051), SITE(55664)), Value(0.1), 1) ? TX(4939) : TX(4940)) : TX(4941))); });
(void)({ const bool t86693 = false; set(G.slotB_5860, NM(2389), Value(t86693), SITE(55666)); t86693; });
(void)({ const Value t86694 = get(G.slotB_5860, NM(18), SITE(55667)); ({ const Value t86695[] = {TX(1426), Value(less(get(t_43096, NM(2051), SITE(55668)), Value(0.1), 1))}; invoke(t86694, NM(19), SITE(55669), t86695, uint32_t(2)); }); });
(void)({ Value t86697 = get(get(G.slotB_5860, NM(2364), SITE(55671)), NM(22), SITE(55672)); ({ const Value t86696 = add(get(t_43096, NM(676), SITE(55670)), TX(4815)); set(t86697, NM(27), t86696, SITE(55673)); t86696; }); });
}
} else {
{
if (truthy(get(G.slotB_5860, NM(2364), SITE(55674)))) { (void)({ const double t86698 = 0.0; set(get(get(G.slotB_5860, NM(2364), SITE(55675)), NM(22), SITE(55676)), NM(27), Value(t86698), SITE(55677)); t86698; });
 }
(void)({ Value t86700 = G.slotB_5860; f6083(t86700, ((ch2_43107 && less(ph_43098, Value(2.0), 3)) ? (equal(get(t_43096, NM(1773), SITE(55679)), Value(1.0)) ? TX(4942) : (equal(get(t_43096, NM(1773), SITE(55678)), Value(2.0)) ? TX(4943) : TX(4944))) : ({ const Value t86699[] = {t_43096, am_43105}; call(G.lower_5867, undefined, t86699, uint32_t(2)); }))); });
(void)({ const Value t86701 = get(G.slotB_5860, NM(18), SITE(55680)); ({ const Value t86702[] = {TX(1426), Value(((((!!truthy(tips_43101) && ch2_43107) && equal(ph_43098, Value(3.0))) && equal(get(t_43096, NM(1773), SITE(55681)), Value(0.0))) && ({ Value t86703 = get(t_43096, NM(1830), SITE(55682)); less(t86703, get(get(get(G.S36_5584, NM(930), SITE(55683)), NM(1433), SITE(55684)), NM(2390), SITE(55685)), 0); })))}; invoke(t86701, NM(19), SITE(55686), t86702, uint32_t(2)); }); });
(void)({ Value t86709 = G.slotB_5860; ({ const Value t86708 = ({ const Value t86707 = ({ const bool t86705 = ((ch2_43107 && less(ph_43098, Value(2.0), 3)) && less(get(t_43096, NM(1773), SITE(55687)), Value(0.0), 1)); t86705 ? Value(t86705) : ({ const Value t86704 = am_43105; !truthy(t86704) ? t86704 : Value(less(get(t_43096, NM(35), SITE(55688)), Value(0.0), 0)); }); }); truthy(t86707) ? t86707 : ({ const Value t86706[] = {t_43096}; call(G.noBack_5735, undefined, t86706, uint32_t(1)); }); }); set(t86709, NM(2389), t86708, SITE(55689)); t86708; }); });
}
}
}
if (truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0)))) {
{
Value k_43112 = ({ const Value t86710[] = {TX(4898)}; call(G.__5557, undefined, t86710, uint32_t(1)); }); bool pw_43113 = less(get(t_43096, NM(1394), SITE(55690)), Value(0.0), 1);
(void)f6083(k_43112, ((dead2_43103 && !truthy(get(G.S36_5584, NM(1784), SITE(55695)))) ? ((st4_43097 && less(get(get(G.S36_5584, NM(2327), SITE(55691)), NM(2328), SITE(55692)), Value(2.0), 0)) ? TX(4945) : TX(4946)) : (less(get(t_43096, NM(2391), SITE(55694)), Value(0.0), 1) ? TX(4936) : ((!pw_43113 && !truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0)))) ? TX(4947) : (less(get(t_43096, NM(2322), SITE(55693)), Value(0.0), 1) ? TX(4935) : (truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0))) ? TX(4937) : TX(4938)))))));
(void)({ const Value t86711 = get(k_43112, NM(18), SITE(55696)); ({ const Value t86712[] = {TX(4830), Value((!pw_43113 || !less(get(t_43096, NM(2322), SITE(55697)), Value(0.0), 1)))}; invoke(t86711, NM(19), SITE(55698), t86712, uint32_t(2)); }); });
(void)({ const Value t86713 = get(k_43112, NM(18), SITE(55699)); ({ const Value t86714[] = {TX(1426), Value(less(get(t_43096, NM(2391), SITE(55700)), Value(0.0), 1))}; invoke(t86713, NM(19), SITE(55701), t86714, uint32_t(2)); }); });
bool burn2_43114 = ((st4_43097 && equal(ph_43098, Value(0.0))) && !truthy(call(G.weak_5724, undefined, nullptr, uint32_t(0))));
(void)({ Value t86716 = G.slotA_5859; ({ const bool t86715 = (!burn2_43114 && !((ch2_43107 && less(ph_43098, Value(2.0), 3)) && less(ph_43098, Value(4.0), 0))); set(t86716, NM(952), Value(t86715), SITE(55702)); t86715; }); });
if (burn2_43114) {
{
(void)f6083(G.slotA_5859, TX(4934));
(void)({ Value t86718 = G.slotA_5859; ({ const bool t86717 = less(get(t_43096, NM(1840), SITE(55703)), Value(0.0), 2); set(t86718, NM(2389), Value(t86717), SITE(55704)); t86717; }); });
(void)({ const Value t86719 = get(G.slotA_5859, NM(18), SITE(55705)); ({ const Value t86720[] = {TX(4830), Value((!!truthy(tips_43101) && less(({ const Value t86721[] = {t_43096}; call(G.warmth_5624, undefined, t86721, uint32_t(1)); }), Value(0.0), 0)))}; invoke(t86719, NM(19), SITE(55706), t86720, uint32_t(2)); }); });
(void)({ const Value t86722 = get(G.slotA_5859, NM(18), SITE(55707)); ({ const Value t86723[] = {TX(2415), Value(less(get(t_43096, NM(260), SITE(55708)), Value(0.2), 1))}; invoke(t86722, NM(19), SITE(55709), t86723, uint32_t(2)); }); });
}
} else {
if (!truthy(get(G.slotA_5859, NM(952), SITE(55710)))) {
{
(void)({ Value t86724 = G.slotA_5859; f6083(t86724, (equal(get(t_43096, NM(1773), SITE(55712)), Value(1.0)) ? TX(4942) : (equal(get(t_43096, NM(1773), SITE(55711)), Value(2.0)) ? TX(4943) : TX(4944)))); });
(void)({ Value t86726 = G.slotA_5859; ({ const bool t86725 = less(get(t_43096, NM(1773), SITE(55713)), Value(0.0), 1); set(t86726, NM(2389), Value(t86725), SITE(55714)); t86725; }); });
(void)({ const Value t86727 = get(G.slotA_5859, NM(18), SITE(55715)); ({ const Value t86728[] = {TX(4830), Value((((!!truthy(tips_43101) && equal(ph_43098, Value(3.0))) && equal(get(t_43096, NM(1773), SITE(55716)), Value(0.0))) && ({ Value t86729 = get(t_43096, NM(1830), SITE(55717)); less(t86729, get(get(get(G.S36_5584, NM(930), SITE(55718)), NM(1433), SITE(55719)), NM(2390), SITE(55720)), 0); })))}; invoke(t86727, NM(19), SITE(55721), t86728, uint32_t(2)); }); });
}
}
}
(void)({ Value t86732 = ({ const Value t86730[] = {TX(4897)}; call(G.__5557, undefined, t86730, uint32_t(1)); }); ({ const bool t86731 = (!truthy(get(G.slotA_5859, NM(952), SITE(55722))) || !!truthy(get(get(G.S36_5584, NM(930), SITE(55723)), NM(927), SITE(55724)))); set(t86732, NM(952), Value(t86731), SITE(55725)); t86731; }); });
(void)({ Value t86734 = G.slotB_5860; ({ const bool t86733 = !!truthy(get(get(G.S36_5584, NM(930), SITE(55726)), NM(927), SITE(55727))); set(t86734, NM(952), Value(t86733), SITE(55728)); t86733; }); });
(void)({ Value t86736 = G.slotB_5860; f6083(t86736, ({ const Value t86735[] = {t_43096, am_43105}; call(G.lower_5867, undefined, t86735, uint32_t(2)); })); });
(void)({ Value t86741 = G.slotB_5860; ({ const Value t86740 = ({ const Value t86739 = ({ const Value t86737 = am_43105; !truthy(t86737) ? t86737 : Value(less(get(t_43096, NM(35), SITE(55729)), Value(0.0), 0)); }); truthy(t86739) ? t86739 : ({ const Value t86738[] = {t_43096}; call(G.noBack_5735, undefined, t86738, uint32_t(1)); }); }); set(t86741, NM(2389), t86740, SITE(55730)); t86740; }); });
(void)({ const Value t86742 = get(G.slotB_5860, NM(18), SITE(55731)); ({ const Value t86743[] = {TX(1426)}; invoke(t86742, NM(2375), SITE(55732), t86743, uint32_t(1)); }); });
(void)({ const Value t86745 = get(({ const Value t86744[] = {TX(4806)}; call(G.__5557, undefined, t86744, uint32_t(1)); }), NM(18), SITE(55733)); ({ const Value t86746[] = {TX(3235)}; invoke(t86745, NM(2375), SITE(55734), t86746, uint32_t(1)); }); });
}
} else {
{
(void)({ const bool t86748 = true; set(({ const Value t86747[] = {TX(4897)}; call(G.__5557, undefined, t86747, uint32_t(1)); }), NM(952), Value(t86748), SITE(55735)); t86748; });
(void)({ const bool t86749 = false; set(G.slotB_5860, NM(952), Value(t86749), SITE(55736)); t86749; });
}
}
(void)({ Value t86752 = G.up5_5861; ({ const Value t86751 = ({ const Value t86750 = am_43105; !truthy(t86750) ? t86750 : Value(less(get(t_43096, NM(35), SITE(55737)), Value(0.0), 1)); }); set(t86752, NM(2389), t86751, SITE(55738)); t86751; }); });
(void)({ const Value t86753 = get(G.up5_5861, NM(18), SITE(55739)); ({ const Value t86754[] = {TX(4948), ({ const Value t86755 = am_43105; !truthy(t86755) ? t86755 : Value(less(get(t_43096, NM(35), SITE(55740)), Value(0.0), 1)); })}; invoke(t86753, NM(19), SITE(55741), t86754, uint32_t(2)); }); });
(void)({ Value t86758 = ({ const Value t86756[] = {TX(4898)}; call(G.__5557, undefined, t86756, uint32_t(1)); }); ({ const bool t86757 = !truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0))); set(t86758, NM(952), Value(t86757), SITE(55742)); t86757; }); });
{
Value l_43115 = ({ const Value t86759[] = {TX(4949)}; call(G.__5557, undefined, t86759, uint32_t(1)); });
(void)({ const bool t86760 = ((!equal(get(G.S36_5584, NM(1019), SITE(55743)), TX(2787)) || !!truthy(get(G.S36_5584, NM(1784), SITE(55744)))) || less(get(t_43096, NM(1830), SITE(55745)), Value(15.0), 1)); set(l_43115, NM(952), Value(t86760), SITE(55746)); t86760; });
if (({ Value t86762 = get(get(l_43115, NM(2362), SITE(55747)), NM(77), SITE(55748)); !equal(t86762, ({ Value t86761 = G.LANDS5_4525; element(t86761, get(get(G.tour_5829, NM(179), SITE(55749)), NM(78), SITE(55750))); })); })) {
{
(void)({ Value t86765 = get(l_43115, NM(2362), SITE(55753)); ({ const Value t86764 = ({ Value t86763 = G.LANDS5_4525; element(t86763, get(get(G.tour_5829, NM(179), SITE(55751)), NM(78), SITE(55752))); }); set(t86765, NM(77), t86764, SITE(55754)); t86764; }); });
(void)({ Value t86769 = get(l_43115, NM(2392), SITE(55758)); ({ const Value t86768 = ({ const Value t86766 = get(get(l_43115, NM(2362), SITE(55755)), NM(77), SITE(55756)); ({ const Value t86767[] = {TX(4950), TX(2)}; invoke(t86766, NM(1537), SITE(55757), t86767, uint32_t(2)); }); }); set(t86769, NM(2317), t86768, SITE(55759)); t86768; }); });
}
}
}
(void)({ Value t86772 = ({ const Value t86770[] = {TX(4899)}; call(G.__5557, undefined, t86770, uint32_t(1)); }); ({ const bool t86771 = !!truthy(get(get(G.S36_5584, NM(930), SITE(55760)), NM(927), SITE(55761))); set(t86772, NM(952), Value(t86771), SITE(55762)); t86771; }); });
(void)({ Value t86774 = ({ const Value t86773[] = {TX(4897)}; call(G.__5557, undefined, t86773, uint32_t(1)); }); f6083(t86774, call(G.handName_5672, undefined, nullptr, uint32_t(0))); });
(void)({ const Value t86776 = get(({ const Value t86775[] = {TX(4897)}; call(G.__5557, undefined, t86775, uint32_t(1)); }), NM(18), SITE(55763)); ({ const Value t86777[] = {TX(2415), G.handOn_5673}; invoke(t86776, NM(19), SITE(55764), t86777, uint32_t(2)); }); });
(void)({ const Value t86778 = get(G.slotA_5859, NM(18), SITE(55765)); ({ const Value t86779[] = {TX(2415), ({ const Value t86782 = ({ const Value t86781 = ({ const bool t86780 = !truthy(call(G.live2_5671, undefined, nullptr, uint32_t(0))); !t86780 ? Value(t86780) : G.handOn_5673; }); !truthy(t86781) ? t86781 : Value(!idle5_43104); }); !truthy(t86782) ? t86782 : Value(!(st4_43097 && equal(ph_43098, Value(0.0)))); })}; invoke(t86778, NM(19), SITE(55766), t86779, uint32_t(2)); }); });
if (({ Value t86786 = get(get(G.up5_5861, NM(2362), SITE(55767)), NM(77), SITE(55768)); !equal(t86786, ({ Value t86785 = get(G.up5_5861, NM(2362), SITE(55769)); ({ const Value t86784 = ({ const Value t86783[] = {t_43096, am_43105}; call(G.higher_5868, undefined, t86783, uint32_t(2)); }); set(t86785, NM(77), t86784, SITE(55770)); t86784; }); })); })) {
(void)({ Value t86788 = get(G.up5_5861, NM(2392), SITE(55773)); ({ const Value t86787 = get(get(G.up5_5861, NM(2362), SITE(55771)), NM(77), SITE(55772)); set(t86788, NM(2317), t86787, SITE(55774)); t86787; }); });
}
(void)({ const Value t86790 = get(({ const Value t86789[] = {TX(4901)}; call(G.__5557, undefined, t86789, uint32_t(1)); }), NM(18), SITE(55775)); ({ const Value t86791[] = {TX(2415), Value(less(get(t_43096, NM(260), SITE(55776)), Value(0.2), 1))}; invoke(t86790, NM(19), SITE(55777), t86791, uint32_t(2)); }); });
if (less(get(tn_43099, NM(2051), SITE(55778)), Value(0.0), 1)) {
{
Value g_43116 = ({ const Value t86792[] = {TX(4951)}; call(G.__5557, undefined, t86792, uint32_t(1)); }); Value s2_43117 = (truthy(({ const Value t86793 = call(G.live2_5671, undefined, nullptr, uint32_t(0)); !truthy(t86793) ? t86793 : bot_43106; })) ? (less(get(t_43096, NM(676), SITE(55780)), Value(0.0), 1) ? (less(get(t_43096, NM(2051), SITE(55779)), Value(0.1), 1) ? TX(4939) : TX(4940)) : TX(4941)) : TX(4952));
if (!equal(get(g_43116, NM(2317), SITE(55781)), s2_43117)) {
(void)({ const Value t86794 = s2_43117; set(g_43116, NM(2317), t86794, SITE(55782)); t86794; });
}
}
}
(void)({ const Value t86795 = get(G.up5_5861, NM(18), SITE(55783)); ({ const Value t86796[] = {TX(4953), Value((((!!truthy(light4_43102) && less(get(t_43096, NM(2393), SITE(55784)), Value(0.0), 1)) && ({ Value t86798 = get(t_43096, NM(0), SITE(55785)); less(t86798, Value(({ Value t86797 = get(t_43096, NM(2393), SITE(55786)); (num(t86797) - (num(get(t_43096, NM(1845), SITE(55787))) * 0.02)); })), 1); })) && !truthy(get(t_43096, NM(2387), SITE(55788)))))}; invoke(t86795, NM(19), SITE(55789), t86796, uint32_t(2)); }); });
if (((!st4_43097 && equal(get(get(G.S36_5584, NM(2327), SITE(55790)), NM(2328), SITE(55791)), Value(0.0))) && ((dead2_43103 || less(get(t_43096, NM(1847), SITE(55792)), Value(0.0), 2)) || less(get(t_43096, NM(2071), SITE(55793)), Value(0.0), 1)))) {
{
if (!truthy(get(G.S36_5584, NM(2394), SITE(55794)))) {
(void)({ Value t86800 = G.S36_5584; ({ const Value t86799 = get(t_43096, NM(122), SITE(55795)); set(t86800, NM(2394), t86799, SITE(55796)); t86799; }); });
} else {
if ((({ double t86802 = ({ Value t86801 = get(t_43096, NM(122), SITE(55797)); (num(t86801) - num(get(G.S36_5584, NM(2394), SITE(55798)))); }); (t86802 > (truthy(get(get(G.S36_5584, NM(1034), SITE(55799)), NM(2367), SITE(55800))) ? 14.0 : 4.0)); }) || ({ Value t86803 = get(t_43096, NM(122), SITE(55801)); less(t86803, get(G.S36_5584, NM(2394), SITE(55802)), 0); }))) {
{
(void)({ const double t86804 = 0.0; set(G.S36_5584, NM(2394), Value(t86804), SITE(55803)); t86804; });
(void)f6024();
if (dead2_43103) {
(void)({ const Value t86805 = G.host3_5565; ({ const Value t86806[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t86805, NM(2318), SITE(55804), t86806, uint32_t(2)); }); });
}
}
}
}
}
} else {
(void)({ const double t86807 = 0.0; set(G.S36_5584, NM(2394), Value(t86807), SITE(55805)); t86807; });
}
Value fixIt_43108 = (equal(get(get(G.S36_5584, NM(2327), SITE(55808)), NM(2328), SITE(55809)), Value(0.0)) ? TX(4954) : ((equal(get(get(G.S36_5584, NM(2327), SITE(55806)), NM(2328), SITE(55807)), Value(1.0)) && st4_43097) ? TX(4955) : TX(4956)));
if (st4_43097) {
{
if (less(get(t_43096, NM(1840), SITE(55810)), Value(0.0), 2)) {
(void)({ const Value t86808[] = {add(TX(4957), fixIt_43108), TX(2754)}; call(G.say3_6976, undefined, t86808, uint32_t(2)); });
} else {
if (less(get(t_43096, NM(1847), SITE(55811)), Value(0.0), 2)) {
(void)({ const Value t86809[] = {add(TX(4958), fixIt_43108), TX(2754)}; call(G.say3_6976, undefined, t86809, uint32_t(2)); });
} else {
if (((equal(ph_43098, Value(0.0)) && ({ Value t86810 = get(t_43096, NM(2395), SITE(55812)); less(t86810, Value(G.ASTRAY_3451), 1); })) && less(get(t_43096, NM(1830), SITE(55813)), Value(1.0), 0))) {
{
(void)({ const Value t86811 = G.host3_5565; ({ const Value t86812[] = {TX(4803)}; invoke(t86811, NM(2318), SITE(55814), t86812, uint32_t(1)); }); });
(void)({ const Value t86813[] = {TX(4959), TX(2), Value(3000.0)}; call(G.say3_6976, undefined, t86813, uint32_t(3)); });
}
} else {
if (truthy(({ const Value t86816 = ({ const bool t86814 = (((equal(ph_43098, Value(0.0)) && !idle5_43104) && !equal(get(t_43096, NM(35), SITE(55815)), Value(1.0))) && !truthy(get(t_43096, NM(2387), SITE(55816)))); !t86814 ? Value(t86814) : call(G.pro_5659, undefined, nullptr, uint32_t(0)); }); !truthy(t86816) ? t86816 : Value(!truthy(get(({ const Value t86815[] = {get(t_43096, NM(2395), SITE(55817))}; call(G.beams2_3452, undefined, t86815, uint32_t(1)); }), NM(479), SITE(55818)))); }))) {
(void)({ const Value t86817[] = {glue({TX(4960), (truthy(get(({ const Value t86818[] = {get(t_43096, NM(2395), SITE(55819))}; call(G.beams2_3452, undefined, t86818, uint32_t(1)); }), NM(1493), SITE(55820))) ? TX(2) : TX(4961))}), TX(2)}; call(G.say3_6976, undefined, t86817, uint32_t(2)); });
} else {
if ((equal(ph_43098, Value(0.0)) && idle5_43104)) {
(void)({ const Value t86819[] = {({ const Value t86820[] = {t_43096}; call(G.wake4_5875, undefined, t86820, uint32_t(1)); }), (less(get(t_43096, NM(2391), SITE(55821)), Value(0.0), 1) ? TX(2786) : TX(2))}; call(G.say3_6976, undefined, t86819, uint32_t(2)); });
} else {
if ((idle5_43104 && less(ph_43098, Value(4.0), 0))) {
(void)({ const Value t86821[] = {(less(get(t_43096, NM(2378), SITE(55822)), Value(0.0), 2) ? TX(4962) : TX(4963)), TX(2754)}; call(G.say3_6976, undefined, t86821, uint32_t(2)); });
} else {
if (truthy(({ const bool t86823 = (equal(ph_43098, Value(0.0)) && less(get(t_43096, NM(260), SITE(55823)), Value(0.1), 0)); !t86823 ? Value(t86823) : ({ const Value t86822[] = {get(t_43096, NM(2395), SITE(55824)), get(get(G.S36_5584, NM(2327), SITE(55825)), NM(1452), SITE(55826))}; call(G.word2_3453, undefined, t86822, uint32_t(2)); }); }))) {
(void)({ Arr* t86824 = array(1); spread(t86824, ({ const Value t86825[] = {get(t_43096, NM(2395), SITE(55827)), get(get(G.S36_5584, NM(2327), SITE(55828)), NM(1452), SITE(55829)), get(G.S36_5584, NM(1748), SITE(55830)), Value(equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(2.0)))}; call(G.word2_3453, undefined, t86825, uint32_t(4)); })); const Value t86824r = call(G.say3_6976, undefined, t86824->a, uint32_t(t86824->n)); keep(t86824); t86824r; });
} else {
if (!truthy(tips_43101)) {
(void)({ const Value t86826[] = {(equal(ph_43098, Value(0.0)) ? glue({TX(4964), ({ const Value t86827 = G.U_21; ({ const Value t86828[] = {TX(4965), get(t_43096, NM(2396), SITE(55831))}; invoke(t86827, NM(77), SITE(55832), t86828, uint32_t(2)); }); })}) : ((equal(ph_43098, Value(3.0)) && less(get(t_43096, NM(984), SITE(55833)), Value(0.8), 0)) ? TX(4966) : TX(2))), (equal(ph_43098, Value(3.0)) ? TX(4967) : TX(2))}; call(G.say3_6976, undefined, t86826, uint32_t(2)); });
} else {
if (truthy(({ const Value t86834 = ({ const Value t86833 = ({ const bool t86832 = equal(ph_43098, Value(0.0)); !t86832 ? Value(t86832) : ({ Value t86830; t86830 = ({ const Value t86831 = get(G.venue_5830, NM(1035), SITE(55834)); if (t86831.none()) goto L86829; get(t86831, NM(923), SITE(55835)); }); L86829: t86830; }); }); !truthy(t86833) ? t86833 : Value(less(get(t_43096, NM(1755), SITE(55836)), Value((-1.0)), 1)); }); !truthy(t86834) ? t86834 : Value(less(get(t_43096, NM(1830), SITE(55837)), Value(1.0), 0)); }))) {
(void)({ const Value t86835[] = {TX(4968), TX(4967)}; call(G.say3_6976, undefined, t86835, uint32_t(2)); });
} else {
if (equal(ph_43098, Value(0.0))) {
{
Value w_43119 = ({ const Value t86836[] = {t_43096}; call(G.warmth_5624, undefined, t86836, uint32_t(1)); }); Value T4_43120 = glue({TX(4964), ({ const Value t86837 = G.U_21; ({ const Value t86838[] = {TX(4965), get(t_43096, NM(2396), SITE(55838))}; invoke(t86837, NM(77), SITE(55839), t86838, uint32_t(2)); }); })});
(void)({ const Value t86839[] = {(truthy(({ const bool t86843 = less(w_43119, Value(0.0), 0); !t86843 ? Value(t86843) : call(G.weak_5724, undefined, nullptr, uint32_t(0)); })) ? glue({T4_43120, TX(4969)}) : (less(w_43119, Value(0.0), 0) ? glue({T4_43120, TX(4970), ({ const Value t86840 = G.U_21; ({ const Value t86841[] = {TX(4965), Value(std::ceil(num(({ const Value t86842 = get(t_43096, NM(2397), SITE(55840)); !t86842.none() ? t86842 : Value(78.0); }))))}; invoke(t86840, NM(77), SITE(55841), t86841, uint32_t(2)); }); }), TX(4971)}) : (less(w_43119, Value(0.0), 1) ? glue({T4_43120, TX(4972)}) : glue({T4_43120, TX(4973)})))), (truthy(w_43119) ? TX(2) : TX(2786))}; call(G.say3_6976, undefined, t86839, uint32_t(2)); });
}
} else {
if (truthy(({ const bool t86846 = equal(ph_43098, Value(1.0)); !t86846 ? Value(t86846) : ({ const Value t86844 = G.runs4_5837; ({ const Value t86845[] = {t_43096}; invoke(t86844, NM(1516), SITE(55842), t86845, uint32_t(1)); }); }); }))) {
(void)({ const Value t86847[] = {({ const Value t86848 = G.runs4_5837; ({ const Value t86849[] = {t_43096}; invoke(t86848, NM(1516), SITE(55843), t86849, uint32_t(1)); }); }), TX(4967)}; call(G.say3_6976, undefined, t86847, uint32_t(2)); });
} else {
if (equal(ph_43098, Value(1.0))) {
(void)({ const Value t86850[] = {(truthy(get(G.S36_5584, NM(1738), SITE(55844))) ? TX(4974) : TX(4975))}; call(G.say3_6976, undefined, t86850, uint32_t(1)); });
} else {
if (equal(ph_43098, Value(2.0))) {
(void)({ const Value t86851[] = {((equal(get(t_43096, NM(35), SITE(55845)), Value(0.0)) && !truthy(get(t_43096, NM(2387), SITE(55846)))) ? TX(4976) : TX(2))}; call(G.say3_6976, undefined, t86851, uint32_t(1)); });
} else {
if (equal(ph_43098, Value(3.0))) {
(void)({ const Value t86852[] = {((ch2_43107 && equal(get(t_43096, NM(1773), SITE(55860)), Value(0.0))) ? (({ Value t86855 = get(t_43096, NM(1830), SITE(55852)); less(t86855, get(get(get(G.S36_5584, NM(930), SITE(55853)), NM(1433), SITE(55854)), NM(2390), SITE(55855)), 1); }) ? glue({TX(4977), ({ const Value t86853 = G.U_21; ({ const Value t86854[] = {get(get(get(G.S36_5584, NM(930), SITE(55847)), NM(1433), SITE(55848)), NM(2390), SITE(55849))}; invoke(t86853, NM(167), SITE(55850), t86854, uint32_t(1)); }); }), TX(197), get(G.U_21, NM(115), SITE(55851)), TX(4978)}) : TX(4979)) : (less(get(t_43096, NM(2071), SITE(55859)), Value(0.0), 1) ? TX(4980) : ((less(get(t_43096, NM(977), SITE(55857)), Value(0.4), 1) && !truthy(get(t_43096, NM(2398), SITE(55858)))) ? TX(4981) : (less(get(t_43096, NM(984), SITE(55856)), Value(0.8), 0) ? TX(4966) : TX(2))))), ((less(get(t_43096, NM(977), SITE(55861)), Value(0.4), 1) || less(get(t_43096, NM(984), SITE(55862)), Value(0.8), 0)) ? TX(4967) : TX(2))}; call(G.say3_6976, undefined, t86852, uint32_t(2)); });
} else {
if (less(ph_43098, Value(4.0), 3)) {
(void)({ const Value t86856[] = {TX(2)}; call(G.say3_6976, undefined, t86856, uint32_t(1)); });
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
if ((equal(ph_43098, Value(0.0)) && !idle5_43104)) {
(void)({ const Value t86857 = G.pa_5566; ({ const Value t86858[] = {TX(60), TX(4982), TX(3335), (less(get(t_43096, NM(2323), SITE(55863)), Value(45.0), 0) ? TX(4983) : TX(4984))}; invoke(t86857, NM(1864), SITE(55864), t86858, uint32_t(4)); }); });
}
if ((((equal(ph_43098, Value(2.0)) && !truthy(get(get(G.S36_5584, NM(2340), SITE(55865)), NM(854), SITE(55866)))) && less(get(t_43096, NM(1755), SITE(55867)), Value(1.0), 1)) && less(get(t_43096, NM(1755), SITE(55868)), Value(25.0), 0))) {
{
if (less(get(t_43096, NM(1994), SITE(55869)), Value(0.6), 1)) {
{
(void)({ const double t86859 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55870)), NM(854), Value(t86859), SITE(55871)); t86859; });
(void)({ const Value t86860 = G.pa_5566; ({ const Value t86861[] = {Value(0.0), TX(4985)}; invoke(t86860, NM(967), SITE(55872), t86861, uint32_t(2)); }); });
}
} else {
if ((({ Value t86862 = get(t_43096, NM(0), SITE(55873)); less(t86862, Value((num(get(get(G.S36_5584, NM(930), SITE(55874)), NM(1864), SITE(55875))) * 1.25)), 0); }) && less(get(t_43096, NM(547), SITE(55876)), Value(0.5), 1))) {
{
(void)({ const double t86863 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55877)), NM(854), Value(t86863), SITE(55878)); t86863; });
(void)({ const Value t86864 = G.pa_5566; ({ const Value t86865[] = {Value(0.0), TX(4986)}; invoke(t86864, NM(967), SITE(55879), t86865, uint32_t(2)); }); });
}
}
}
}
}
if ((((equal(ph_43098, Value(0.0)) && !idle5_43104) && !truthy(get(get(G.S36_5584, NM(2340), SITE(55880)), NM(441), SITE(55881)))) && ({ Value t86866 = get(t_43096, NM(2378), SITE(55882)); less(t86866, call(G.lasts_5594, undefined, nullptr, uint32_t(0)), 0); }))) {
{
(void)({ const double t86867 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55883)), NM(441), Value(t86867), SITE(55884)); t86867; });
(void)({ const Value t86868[] = {glue({TX(4987), ({ const Value t86869 = G.U_21; ({ const Value t86870[] = {TX(4988), get(t_43096, NM(2378), SITE(55885)), Value(1.0)}; invoke(t86869, NM(77), SITE(55886), t86870, uint32_t(3)); }); })}), TX(4967), Value(4000.0)}; call(G.say3_6976, undefined, t86868, uint32_t(3)); });
}
}
if ((((((equal(ph_43098, Value(0.0)) && !idle5_43104) && !truthy(get(get(G.S36_5584, NM(2340), SITE(55887)), NM(1493), SITE(55888)))) && less(get(G.S36_5584, NM(535), SITE(55889)), Value(0.3), 1)) && less(get(t_43096, NM(1755), SITE(55890)), Value((-3.0)), 1)) && less(get(t_43096, NM(1830), SITE(55891)), Value(0.3), 1))) {
{
(void)({ const double t86871 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55892)), NM(1493), Value(t86871), SITE(55893)); t86871; });
(void)({ const Value t86872 = G.pa_5566; ({ const Value t86873[] = {Value(0.0), TX(4989)}; invoke(t86872, NM(967), SITE(55894), t86873, uint32_t(2)); }); });
}
}
(void)({ const Value t86874[] = {t_43096}; call(G.rein_5633, undefined, t86874, uint32_t(1)); });
(void)({ const Value t86875[] = {t_43096}; call(G.reach6_5734, undefined, t86875, uint32_t(1)); });
if (less(ph_43098, Value(1.0), 3)) {
(void)f6084(t_43096);
}
bool over21_43118 = (((less(ph_43098, Value(1.0), 3) && less(ph_43098, Value(4.0), 0)) && less(get(t_43096, NM(1830), SITE(55895)), Value(1.0), 0)) && ((dead2_43103 || less(get(t_43096, NM(1847), SITE(55896)), Value(0.0), 2)) || less(get(t_43096, NM(2378), SITE(55897)), Value(0.0), 2)));
if (((equal(ph_43098, Value(3.0)) && !truthy(get(get(G.S36_5584, NM(2340), SITE(55898)), NM(2399), SITE(55899)))) && !truthy(get(get(G.S36_5584, NM(336), SITE(55900)), NM(329), SITE(55901))))) {
{
double left_43121 = ({ Value t86877 = ({ Value t86876 = get(get(get(G.S36_5584, NM(930), SITE(55902)), NM(1433), SITE(55903)), NM(1704), SITE(55904)); add(t86876, get(get(get(G.S36_5584, NM(930), SITE(55905)), NM(1433), SITE(55906)), NM(1863), SITE(55907))); }); (num(t86877) - num(get(t_43096, NM(1755), SITE(55908)))); }); double v_43122 = (num(get(t_43096, NM(1830), SITE(55909))) / 3.6);
if ((((((v_43122 * v_43122) / 2.0) / Jmax(1.0, left_43121)) > ((less(get(get(get(G.S36_5584, NM(930), SITE(55910)), NM(1433), SITE(55911)), NM(2400), SITE(55912)), Value(1.0), 0) && !equal(get(t_43096, NM(1773), SITE(55913)), Value(1.0))) ? 9.0 : 7.2)) && less(get(t_43096, NM(1830), SITE(55914)), Value(60.0), 1))) {
{
(void)({ const double t86878 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55915)), NM(2399), Value(t86878), SITE(55916)); t86878; });
(void)({ const Value t86879 = G.pa_5566; ({ const Value t86880[] = {Value(0.0), TX(4085)}; invoke(t86879, NM(967), SITE(55917), t86880, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t86882 = ({ const bool t86881 = equal(ph_43098, Value(2.0)); !t86881 ? Value(t86881) : get(G.S36_5584, NM(2342), SITE(55918)); }); !truthy(t86882) ? t86882 : Value(!looseEqual(get(get(G.S36_5584, NM(336), SITE(55919)), NM(303), SITE(55920)), null)); }))) {
{
double q2_43123 = ({ Value t86883 = get(t_43096, NM(1755), SITE(55921)); (num(t86883) / num(get(get(get(G.S36_5584, NM(930), SITE(55922)), NM(1433), SITE(55923)), NM(1704), SITE(55924)))); });
Value d0_43124 = get(get(G.S36_5584, NM(336), SITE(55925)), NM(303), SITE(55926)); double side7_43125 = ((std::fabs(num(d0_43124)) < 0.04) ? 0.0 : (less(d0_43124, Value(0.0), 0) ? 1.0 : (-1.0)));
if (truthy(({ const double t86884 = side7_43125; !truthy(t86884) ? Value(t86884) : Value(less(get(t_43096, NM(1755), SITE(55927)), Value(40.0), 1)); }))) {
{
if (truthy(({ const Value t86885 = get(get(G.S36_5584, NM(2340), SITE(55928)), NM(84), SITE(55929)); !truthy(t86885) ? t86885 : Value(!equal(get(get(G.S36_5584, NM(2340), SITE(55930)), NM(84), SITE(55931)), Value(side7_43125))); }))) {
(void)({ const Value t86886 = G.pa_5566; ({ const Value t86887[] = {Value(0.0), ((side7_43125 > 0.0) ? TX(4990) : TX(3342))}; invoke(t86886, NM(967), SITE(55932), t86887, uint32_t(2)); }); });
}
(void)({ const double t86888 = side7_43125; set(get(G.S36_5584, NM(2340), SITE(55933)), NM(84), Value(t86888), SITE(55934)); t86888; });
}
}
if (((q2_43123 > 0.8) && !truthy(get(get(G.S36_5584, NM(2340), SITE(55935)), NM(30), SITE(55936))))) {
{
(void)({ const double t86889 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55937)), NM(30), Value(t86889), SITE(55938)); t86889; });
(void)({ const Value t86890 = G.pa_5566; ({ const Value t86891[] = {Value(0.0), TX(4991)}; invoke(t86890, NM(967), SITE(55939), t86891, uint32_t(2)); }); });
}
}
if (((q2_43123 > 0.5) && !truthy(get(get(G.S36_5584, NM(2340), SITE(55940)), NM(345), SITE(55941))))) {
{
(void)({ const double t86892 = 1.0; set(get(G.S36_5584, NM(2340), SITE(55942)), NM(345), Value(t86892), SITE(55943)); t86892; });
Value d_43126 = get(get(G.S36_5584, NM(336), SITE(55944)), NM(303), SITE(55945));
(void)({ const Value t86893 = G.pa_5566; ({ const Value t86894[] = {Value(0.0), ((std::fabs(num(d_43126)) < 0.08) ? TX(4992) : (less(d_43126, Value(0.0), 0) ? TX(4859) : TX(4923)))}; invoke(t86893, NM(967), SITE(55946), t86894, uint32_t(2)); }); });
}
}
}
}
if (((less(ph_43098, Value(4.0), 3) || over21_43118) && !truthy(get(get(G.S36_5584, NM(336), SITE(55947)), NM(329), SITE(55948))))) {
{
(void)({ const Value t86896 = get(G.S36_5584, NM(336), SITE(55951)); Value t86895 = get(t86896, NM(856), SITE(55949)); if (!truthy(t86895)) { t86895 = ({ const Value t86897 = global(NM(1028), SITE(55952)); invoke(t86897, NM(939), SITE(55953), nullptr, uint32_t(0)); }); set(t86896, NM(856), t86895, SITE(55950)); } t86895; });
double w_43127 = ({ Value t86899 = ({ const Value t86898 = global(NM(1028), SITE(55954)); invoke(t86898, NM(939), SITE(55955), nullptr, uint32_t(0)); }); (num(t86899) - num(get(get(G.S36_5584, NM(336), SITE(55956)), NM(856), SITE(55957)))); });
if ((w_43127 > (over21_43118 ? 3000.0 : 850.0))) {
(void)f6039(t_43096);
}
}
}
if (truthy(({ const Value t86904 = ({ const Value t86901 = get(get(G.S36_5584, NM(336), SITE(55958)), NM(329), SITE(55959)); !truthy(t86901) ? t86901 : Value(({ Value t86900 = get(get(G.S36_5584, NM(336), SITE(55960)), NM(1729), SITE(55961)); equal(t86900, ({ 0.0; undefined; })); })); }); !truthy(t86904) ? t86904 : Value((({ Value t86903 = ({ const Value t86902 = global(NM(1028), SITE(55962)); invoke(t86902, NM(939), SITE(55963), nullptr, uint32_t(0)); }); (num(t86903) - num(get(get(G.S36_5584, NM(336), SITE(55964)), NM(856), SITE(55965)))); }) > 1700.0)); }))) {
{
if (!truthy(get(get(G.strip4_5576, NM(1989), SITE(55966)), NM(2401), SITE(55967)))) {
(void)f6038(true);
} else {
if (truthy(({ const bool t86908 = (({ Value t86906 = ({ const Value t86905 = global(NM(1028), SITE(55968)); invoke(t86905, NM(939), SITE(55969), nullptr, uint32_t(0)); }); (num(t86906) - num(get(get(G.S36_5584, NM(336), SITE(55970)), NM(856), SITE(55971)))); }) > 3500.0); !t86908 ? Value(t86908) : get(({ const Value t86907[] = {TX(4763)}; call(G.__5557, undefined, t86907, uint32_t(1)); }), NM(952), SITE(55972)); }))) {
(void)({ const bool t86910 = false; set(({ const Value t86909[] = {TX(4763)}; call(G.__5557, undefined, t86909, uint32_t(1)); }), NM(952), Value(t86910), SITE(55973)); t86910; });
}
}
}
}
}
} else {
(void)f6085(t_43096);
}
{
bool o_43128 = (equal(get(G.S36_5584, NM(1019), SITE(55974)), TX(2787)) && !!truthy(get(G.tour_5829, NM(924), SITE(55975))));
if (!(o_43128 == G.shut2_5599)) {
{
(void)(G.shut2_5599 = o_43128);
(void)({ const Value t86911 = get(G.body2_5558, NM(18), SITE(55976)); ({ const Value t86912[] = {TX(62), Value(o_43128)}; invoke(t86911, NM(19), SITE(55977), t86912, uint32_t(2)); }); });
if (!o_43128) {
{
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
if (truthy(G.inD_5833)) {
(void)({ const Value t86913 = G.host3_5565; ({ const Value t86914[] = {TX(4889), made(SHAPE(61), {Value(1.0)})}; invoke(t86913, NM(2318), SITE(55978), t86914, uint32_t(2)); }); });
}
(void)(G.inD_5833 = Value(false));
}
}
}
}
if (truthy(({ const Value t86917 = ({ const bool t86915 = equal(get(G.S36_5584, NM(1019), SITE(55979)), TX(2787)); !t86915 ? Value(t86915) : get(G.tour_5829, NM(119), SITE(55980)); }); !truthy(t86917) ? t86917 : Value(({ Value t86916 = G.parkedIn_5691; !equal(t86916, get(G.tour_5829, NM(119), SITE(55981))); })); }))) {
{
bool first3_43129 = !truthy(G.parkedIn_5691);
(void)(G.parkedIn_5691 = get(G.tour_5829, NM(119), SITE(55982)));
(void)({ const Value t86918[] = {Value(!first3_43129)}; call(G.parkIt_5692, undefined, t86918, uint32_t(1)); });
}
}
if (!o_43128) {
(void)({ const Value t86919[] = {t_43096}; call(G.unpark_5694, undefined, t86919, uint32_t(1)); });
}
}
(void)({ const Value t86920[] = {({ const Value t86921 = global(NM(1028), SITE(55983)); invoke(t86921, NM(939), SITE(55984), nullptr, uint32_t(0)); })}; call(G.parks_5690, undefined, t86920, uint32_t(1)); });
Value place9_43109 = ({ const bool t86923 = equal(get(G.S36_5584, NM(1019), SITE(55985)), TX(2787)); !t86923 ? Value(t86923) : ({ const Value t86922 = get(G.tour_5829, NM(924), SITE(55986)); truthy(t86922) ? t86922 : get(G.tour_5829, NM(2380), SITE(55987)); }); }); Value tw_43110 = (truthy(({ const bool t86927 = equal(get(G.S36_5584, NM(1019), SITE(55989)), TX(2787)); !t86927 ? Value(t86927) : ({ const Value t86926 = place9_43109; truthy(t86926) ? t86926 : Value(((!idle5_43104 && !dead2_43103) && less(get(t_43096, NM(1847), SITE(55990)), Value(0.0), 1))); }); })) ? ({ const Value t86924 = G.tour_5829; ({ const Value t86925[] = {t_43096}; invoke(t86924, NM(1516), SITE(55988), t86925, uint32_t(1)); }); }) : null);
if (equal(get(G.S36_5584, NM(1019), SITE(55991)), TX(2787))) {
{
Value fs_43130 = get(get(G.tour_5829, NM(441), SITE(55992)), NM(520), SITE(55993)); bool rs_43131 = ((equal(({ Value t86929; t86929 = ({ const Value t86930 = get(get(G.tour_5829, NM(441), SITE(55994)), NM(522), SITE(55995)); if (t86930.none()) goto L86928; get(t86930, NM(56), SITE(55996)); }); L86928: t86929; }), TX(41)) && !equal(fs_43130, TX(203))) && less(get(t_43096, NM(2378), SITE(55997)), Value(0.0), 1)); Value w_43132 = (truthy(get(G.tour_5829, NM(924), SITE(55999))) ? TX(4993) : (truthy(get(G.tour_5829, NM(2380), SITE(55998))) ? TX(3651) : (rs_43131 ? TX(4994) : TX(4886)))); Value f3_43133 = ({ const Value t86931[] = {TX(4888)}; call(G.__5557, undefined, t86931, uint32_t(1)); });
if (!equal(get(f3_43133, NM(2317), SITE(56000)), w_43132)) {
(void)({ const Value t86932 = w_43132; set(f3_43133, NM(2317), t86932, SITE(56001)); t86932; });
}
Value on13_43134 = ({ const bool t86935 = (!!truthy(get(G.tour_5829, NM(883), SITE(56002))) && !truthy(get(get(G.tour_5829, NM(883), SITE(56003)), NM(431), SITE(56004)))); !t86935 ? Value(t86935) : ({ const Value t86934 = ({ const Value t86933 = get(get(G.tour_5829, NM(883), SITE(56005)), NM(363), SITE(56006)); truthy(t86933) ? t86933 : Value(equal(get(get(G.tour_5829, NM(883), SITE(56007)), NM(494), SITE(56008)), (rs_43131 ? TX(41) : TX(40)))); }); truthy(t86934) ? t86934 : Value((!!truthy(get(get(G.tour_5829, NM(883), SITE(56009)), NM(494), SITE(56010))) && equal(fs_43130, TX(203)))); }); });
if (!equal(({ const Value t86936 = get(f3_43133, NM(18), SITE(56011)); ({ const Value t86937[] = {TX(4995)}; invoke(t86936, NM(2345), SITE(56012), t86937, uint32_t(1)); }); }), on13_43134)) {
{
(void)({ const Value t86938 = get(f3_43133, NM(18), SITE(56013)); ({ const Value t86939[] = {TX(4995), on13_43134}; invoke(t86938, NM(19), SITE(56014), t86939, uint32_t(2)); }); });
(void)({ const Value t86940 = f3_43133; ({ const Value t86941[] = {TX(4854), on13_43134}; invoke(t86940, NM(2356), SITE(56015), t86941, uint32_t(2)); }); });
}
}
(void)({ const Value t86942 = get(f3_43133, NM(18), SITE(56016)); ({ const Value t86943[] = {TX(4830), ({ const Value t86947 = ({ const Value t86946 = ({ const Value t86944 = listed({TX(205), TX(26), TX(204), TX(206), TX(2748), TX(656), TX(41)}); ({ const Value t86945[] = {fs_43130}; invoke(t86944, NM(277), SITE(56017), t86945, uint32_t(1)); }); }); truthy(t86946) ? t86946 : Value(!!truthy(get(G.tour_5829, NM(924), SITE(56018)))); }); truthy(t86947) ? t86947 : Value(less(get(t_43096, NM(2378), SITE(56019)), Value(0.0), 2)); })}; invoke(t86942, NM(19), SITE(56020), t86943, uint32_t(2)); }); });
}
}
if ((((((equal(get(G.S36_5584, NM(1019), SITE(56021)), TX(2787)) && !idle5_43104) && !dead2_43103) && less(get(t_43096, NM(35), SITE(56022)), Value(0.0), 3)) && less(get(t_43096, NM(1402), SITE(56023)), Value((-1.0)), 0)) && !G.shut2_5599)) {
(void)({ const Value t86948[] = {TX(4996), TX(4967)}; call(G.say3_6976, undefined, t86948, uint32_t(2)); });
} else {
if (truthy(({ const Value t86949[] = {t_43096}; call(G.pressed_5871, undefined, t86949, uint32_t(1)); }))) {
(void)({ const Value t86950[] = {TX(4997)}; call(G.say3_6976, undefined, t86950, uint32_t(1)); });
} else {
if (truthy(({ const Value t86951[] = {t_43096}; call(G.idleRev_5872, undefined, t86951, uint32_t(1)); }))) {
(void)({ const Value t86952[] = {(truthy(call(G.auto2_5741, undefined, nullptr, uint32_t(0))) ? TX(4998) : TX(4999)), TX(4967)}; call(G.say3_6976, undefined, t86952, uint32_t(2)); });
} else {
if (truthy(tw_43110)) {
(void)({ const Value t86953[] = {element(tw_43110, 0.0), element(tw_43110, 1.0)}; call(G.say3_6976, undefined, t86953, uint32_t(2)); });
} else {
if (truthy(({ const Value t86961 = ({ const Value t86960 = ({ const Value t86959 = ({ const Value t86958 = ({ const Value t86957 = ({ const Value t86956 = ({ const Value t86955 = ({ const bool t86954 = st4_43097; !t86954 ? Value(t86954) : G.handOn_5673; }); !truthy(t86955) ? t86955 : Value(!G.pulled_5678); }); !truthy(t86956) ? t86956 : Value(!idle5_43104); }); !truthy(t86957) ? t86957 : Value(!dead2_43103); }); !truthy(t86958) ? t86958 : Value(less(get(G.S36_5584, NM(1866), SITE(56024)), Value(0.2), 1)); }); !truthy(t86959) ? t86959 : Value(!equal(get(t_43096, NM(35), SITE(56025)), Value(0.0))); }); !truthy(t86960) ? t86960 : Value(less(get(t_43096, NM(1830), SITE(56026)), Value(2.0), 0)); }); !truthy(t86961) ? t86961 : Value(!less(get(t_43096, NM(260), SITE(56027)), Value(0.2), 1)); }))) {
(void)({ const Value t86962[] = {glue({call(G.handName_5672, undefined, nullptr, uint32_t(0)), TX(5000)}), TX(4967)}; call(G.say3_6976, undefined, t86962, uint32_t(2)); });
} else {
if (!st4_43097) {
(void)({ const Value t86963[] = {(equal(get(G.host3_5565, NM(2116), SITE(56047)), TX(5010)) ? TX(5001) : (less(get(t_43096, NM(1840), SITE(56046)), Value(0.0), 2) ? add(TX(5002), fixIt_43108) : (less(get(t_43096, NM(1847), SITE(56045)), Value(0.0), 2) ? add(TX(5003), fixIt_43108) : (truthy(get(get(G.S36_5584, NM(930), SITE(56043)), NM(927), SITE(56044))) ? TX(2) : (idle5_43104 ? ({ const Value t86964[] = {t_43096}; call(G.wake4_5875, undefined, t86964, uint32_t(1)); }) : (truthy(({ const Value t86980 = ({ const Value t86978 = ({ const Value t86977 = G.handOn_5673; !truthy(t86977) ? t86977 : Value(((equal(get(G.S36_5584, NM(1019), SITE(56040)), TX(2787)) && G.handSelf_5676) || !G.pulled_5678)); }); !truthy(t86978) ? t86978 : Value(less(get(t_43096, NM(1830), SITE(56041)), Value(1.0), 0)); }); !truthy(t86980) ? t86980 : ({ const bool t86979 = (!truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0))) || !equal(get(t_43096, NM(35), SITE(56042)), Value(0.0))); t86979 ? Value(t86979) : call(G.auto2_5741, undefined, nullptr, uint32_t(0)); }); })) ? (truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0))) ? glue({call(G.handName_5672, undefined, nullptr, uint32_t(0)), TX(5004)}) : (truthy(get(G.S36_5584, NM(1748), SITE(56028))) ? TX(5005) : glue({call(G.handName_5672, undefined, nullptr, uint32_t(0)), TX(5006)}))) : (truthy(({ const Value t86976 = ({ const Value t86974 = tips_43101; !truthy(t86974) ? t86974 : Value(less(get(t_43096, NM(2323), SITE(56037)), Value(45.0), 0)); }); !truthy(t86976) ? t86976 : Value(({ Value t86975 = get(t_43096, NM(0), SITE(56038)); less(t86975, Value((num(get(t_43096, NM(1845), SITE(56039))) * 0.6)), 1); })); })) ? TX(5007) : (truthy(({ const Value t86973 = ({ const Value t86972 = ({ const Value t86971 = ({ const Value t86970 = tips_43101; !truthy(t86970) ? t86970 : Value(equal(get(t_43096, NM(35), SITE(56034)), Value(0.0))); }); !truthy(t86971) ? t86971 : get(t_43096, NM(2322), SITE(56035)); }); !truthy(t86972) ? t86972 : Value(!equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(0.0))); }); !truthy(t86973) ? t86973 : Value(less(get(t_43096, NM(1830), SITE(56036)), Value(2.0), 0)); })) ? TX(5008) : (truthy(({ const Value t86969 = ({ const Value t86968 = ({ const Value t86967 = ({ const Value t86966 = ({ const Value t86965 = tips_43101; !truthy(t86965) ? t86965 : Value(equal(get(t_43096, NM(35), SITE(56029)), Value(0.0))); }); !truthy(t86966) ? t86966 : get(t_43096, NM(2322), SITE(56030)); }); !truthy(t86967) ? t86967 : Value(less(get(t_43096, NM(1830), SITE(56031)), Value(2.0), 0)); }); !truthy(t86968) ? t86968 : Value(equal(get(G.S36_5584, NM(1019), SITE(56032)), TX(2201))); }); !truthy(t86969) ? t86969 : Value(!truthy(get(G.S36_5584, NM(2324), SITE(56033)))); })) ? TX(5009) : TX(2)))))))))), ((less(get(t_43096, NM(1840), SITE(56048)), Value(0.0), 2) || less(get(t_43096, NM(1847), SITE(56049)), Value(0.0), 2)) ? TX(2754) : TX(2))}; call(G.say3_6976, undefined, t86963, uint32_t(2)); });
}
}
}
}
}
}
return undefined;
}
// layer 383
Value w6151(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_43272 = c[0]; 
if (truthy(({ const bool t87727 = !truthy(get(self, NM(533), SITE(56851))); t87727 ? Value(t87727) : get(self, NM(2361), SITE(56852)); }))) {
{
Value b_43273 = ({ const Value t87729 = self; Value t87728 = get(t87729, NM(533), SITE(56853)); if (!truthy(t87728)) { t87728 = ({ const Value t87730 = global(NM(5), SITE(56855)); ({ const Value t87731[] = {TX(18)}; invoke(t87730, NM(39), SITE(56856), t87731, uint32_t(1)); }); }); set(t87729, NM(533), t87728, SITE(56854)); } t87728; });
(void)({ const Value t87732 = get(get(self, NM(324), SITE(56857)), NM(27), SITE(56858)); set(b_43273, NM(27), t87732, SITE(56859)); t87732; });
(void)({ const Value t87733 = get(get(self, NM(324), SITE(56860)), NM(40), SITE(56861)); set(b_43273, NM(40), t87733, SITE(56862)); t87733; });
Value x_43274 = ({ const Value t87734 = b_43273; ({ const Value t87735[] = {TX(19), get(self, NM(790), SITE(56863))}; invoke(t87734, NM(41), SITE(56864), t87735, uint32_t(2)); }); });
(void)({ const Value t87736 = x_43274; invoke(t87736, NM(31), SITE(56865), nullptr, uint32_t(0)); });
(void)({ const Value t87737 = x_43274; ({ const Value t87738[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t87737, NM(1039), SITE(56866), t87738, uint32_t(6)); }); });
(void)({ const Value t87739 = x_43274; ({ const Value t87740[] = {Value(0.0), Value(0.0), get(b_43273, NM(27), SITE(56867)), get(b_43273, NM(40), SITE(56868))}; invoke(t87739, NM(1771), SITE(56869), t87740, uint32_t(4)); }); });
(void)({ const Value t87741 = x_43274; ({ const Value t87742[] = {get(self, NM(217), SITE(56870)), Value(0.0), Value(0.0), get(self, NM(217), SITE(56871)), Value(0.0), Value(0.0)}; invoke(t87741, NM(1039), SITE(56872), t87742, uint32_t(6)); }); });
(void)({ const Value t87743[] = {x_43274}; call(paint4_43272, undefined, t87743, uint32_t(1)); });
(void)({ const Value t87744 = x_43274; invoke(t87744, NM(38), SITE(56873), nullptr, uint32_t(0)); });
(void)({ const bool t87745 = false; set(self, NM(2361), Value(t87745), SITE(56874)); t87745; });
}
}
(void)({ const Value t87746 = get(self, NM(7), SITE(56875)); invoke(t87746, NM(31), SITE(56876), nullptr, uint32_t(0)); });
(void)({ const Value t87747 = get(self, NM(7), SITE(56877)); ({ const Value t87748[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t87747, NM(1039), SITE(56878), t87748, uint32_t(6)); }); });
(void)({ const Value t87749 = get(self, NM(7), SITE(56879)); ({ const Value t87750[] = {get(self, NM(533), SITE(56880)), Value(0.0), Value(0.0)}; invoke(t87749, NM(46), SITE(56881), t87750, uint32_t(3)); }); });
(void)({ const Value t87751 = get(self, NM(7), SITE(56882)); invoke(t87751, NM(38), SITE(56883), nullptr, uint32_t(0)); });
return undefined;
}
// worry 683
Value w6195(const Call& c) { Globals& G = *now_; (void)c;     Value k_43411 = c[0]; Value v_43412 = c[1]; Value warn_43413 = c[2]; Value alarm_43414 = c[3]; 
return (equal(k_43411, TX(3094)) ? (less(v_43412, Value(15.0), 2) ? get(G.C_30, NM(1097), SITE(57137)) : (less(v_43412, Value(35.0), 2) ? get(G.C_30, NM(36), SITE(57138)) : get(G.C_30, NM(857), SITE(57139)))) : (truthy(({ const Value t88022 = alarm_43414; !truthy(t88022) ? t88022 : Value(less(v_43412, alarm_43414, 3)); })) ? get(G.C_30, NM(1097), SITE(57140)) : (truthy(({ const Value t88021 = warn_43413; !truthy(t88021) ? t88021 : Value(less(v_43412, warn_43413, 3)); })) ? get(G.C_30, NM(36), SITE(57141)) : get(G.C_30, NM(857), SITE(57142)))));
}
// draw 706
Value w6204(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43429 = c[0]; 
Value x_43430 = ({ const Value t88066 = get(self, NM(77), SITE(57175)); invoke(t88066, NM(1188), SITE(57176), nullptr, uint32_t(0)); });
if (truthy(({ const bool t88070 = (!truthy(x_43430) || !truthy(get(self, NM(128), SITE(57177)))); t88070 ? Value(t88070) : ({ const Value t88069 = ({ const Value t88067 = get(G.HUD_63, NM(218), SITE(57178)); !truthy(t88067) ? t88067 : Value(!truthy(get(self, NM(568), SITE(57179)))); }); !truthy(t88069) ? t88069 : Value(!truthy(({ const Value t88068 = get(G.EYE_75, NM(1784), SITE(57180)); !truthy(t88068) ? t88068 : get(G.low_60, NM(2365), SITE(57181)); }))); }); }))) {
return undefined;
}
if (truthy(({ const Value t88071 = get(self, NM(568), SITE(57182)); truthy(t88071) ? t88071 : get(G.low_60, NM(2365), SITE(57183)); }))) {
return ({ const Value t88072 = self; ({ const Value t88073[] = {x_43430, t_43429}; invoke(t88072, NM(246), SITE(57184), t88073, uint32_t(2)); }); });
}
const Value t88074 = get(self, NM(77), SITE(57185)); needObject(t88074); Value w_43431 = get(t88074, NM(4), SITE(57186)); Value h4_43432 = get(t88074, NM(182), SITE(57187)); double L3_43433 = std::ceil((num(lengthOf(get(self, NM(128), SITE(57188)), SITE(57189))) / 2.0)); Value row7_43434 = ({ const Value t88075 = get(self, NM(1380), SITE(57190)); !truthy(t88075) ? t88075 : lengthOf(get(self, NM(128), SITE(57191)), SITE(57192)); }); Value cw_43435 = (truthy(row7_43434) ? Value(((num(w_43431) - (14.0 * (num(row7_43434) - 1.0))) / num(row7_43434))) : ({ const Value t88076[] = {w_43431}; call(G.flank_71, undefined, t88076, uint32_t(1)); })); double ch2_43436 = (truthy(row7_43434) ? 62.0 : Jmin(66.0, (num(h4_43432) / 4.0))); double y02_43437 = ((num(h4_43432) - (ch2_43436 * 4.0)) / 2.0); double fs_43439 = Jmin(Jmin(25.0, (ch2_43436 * 0.42)), Jmax(13.0, ((ch2_43436 - 31.0) / 0.82)));
if (truthy(({ const Value t88077 = get(get(self, NM(77), SITE(57193)), NM(2361), SITE(57194)); truthy(t88077) ? t88077 : Value(!truthy(get(self, NM(2472), SITE(57195)))); }))) {
{
(void)({ const Value t88079 = ({ const Value t88078[] = {Value(100.0), Value(600.0)}; call(G.F_31, undefined, t88078, uint32_t(2)); }); set(x_43430, NM(24), t88079, SITE(57196)); t88079; });
double n3_43441 = (num(get(({ const Value t88080 = x_43430; ({ const Value t88081[] = {TX(10)}; invoke(t88080, NM(26), SITE(57197), t88081, uint32_t(1)); }); }), NM(27), SITE(57198))) / 100.0); double dot3_43442 = (num(get(({ const Value t88082 = x_43430; ({ const Value t88083[] = {TX(2801)}; invoke(t88082, NM(26), SITE(57199), t88083, uint32_t(1)); }); }), NM(27), SITE(57200))) / 100.0); double minus_43443 = (num(get(({ const Value t88084 = x_43430; ({ const Value t88085[] = {TX(4796)}; invoke(t88084, NM(26), SITE(57201), t88085, uint32_t(1)); }); }), NM(27), SITE(57202))) / 100.0);
(void)({ const Value t88087 = ({ const Value t88086[] = {Value(12.0)}; call(G.F_31, undefined, t88086, uint32_t(1)); }); set(x_43430, NM(24), t88087, SITE(57203)); t88087; });
(void)({ const Value t88090 = ({ const Value t88088 = get(self, NM(128), SITE(57204)); ({ const Value t88089[] = {Value(function(w6206, "", 1, {Value(dot3_43442), Value(minus_43443), Value(n3_43441), Value(fs_43439), cw_43435, x_43430}, 2))}; invoke(t88088, NM(16), SITE(57205), t88089, uint32_t(1)); }); }); set(self, NM(2472), t88090, SITE(57206)); t88090; });
}
}
(void)({ const Value t88091 = get(self, NM(77), SITE(57207)); ({ const Value t88092[] = {Value(function(w6209, "", 1, {Value(ch2_43436), Value(fs_43439), cw_43435, row7_43434, h4_43432, Value(L3_43433), w_43431, Value(y02_43437), self}, 2))}; invoke(t88091, NM(2469), SITE(57208), t88092, uint32_t(1)); }); });
if (truthy(get(G.EYE_75, NM(101), SITE(57209)))) {
{
(void)({ const Value t88093 = TX(1869); set(x_43430, NM(220), t88093, SITE(57210)); t88093; });
(void)({ const Value t88094 = glue({TX(5099), Value((1.0 - (0.72 * num(get(G.EYE_75, NM(101), SITE(57211)))))), TX(21)}); set(x_43430, NM(25), t88094, SITE(57212)); t88094; });
(void)({ const Value t88095 = x_43430; ({ const Value t88096[] = {Value(0.0), Value(0.0), w_43431, h4_43432}; invoke(t88095, NM(44), SITE(57213), t88096, uint32_t(4)); }); });
(void)({ const Value t88097 = TX(97); set(x_43430, NM(220), t88097, SITE(57214)); t88097; });
}
}
(void)({ const Value t88098 = get(self, NM(128), SITE(57215)); ({ const Value t88099[] = {Value(function(w6211, "", 2, {Value(ch2_43436), t_43429, cw_43435, x_43430, row7_43434, h4_43432, Value(L3_43433), w_43431, Value(y02_43437), self}, 2))}; invoke(t88098, NM(21), SITE(57216), t88099, uint32_t(1)); }); });
(void)({ const double t88100 = 1.0; set(x_43430, NM(45), Value(t88100), SITE(57217)); t88100; });
return undefined;
}
// function 1000
Value w6245(const Call& c) { (void)c;   const Value b_43633 = c.fn->held_()[0]; const Value X_43627 = c.fn->held_()[1]; const Value Y_43640 = c.fn->held_()[2]; const Value ys2_43646 = c.fn->held_()[3];  Value r_43650 = c[0]; Value i_43651 = c[1]; 
return (truthy(i_43651) ? ({ const Value t88558 = b_43633; ({ const Value t88559[] = {({ const Value t88560[] = {r_43650}; call(X_43627, undefined, t88560, uint32_t(1)); }), ({ const Value t88561[] = {element(ys2_43646, i_43651)}; call(Y_43640, undefined, t88561, uint32_t(1)); })}; invoke(t88558, NM(165), SITE(57614), t88559, uint32_t(2)); }); }) : ({ const Value t88562 = b_43633; ({ const Value t88563[] = {({ const Value t88564[] = {r_43650}; call(X_43627, undefined, t88564, uint32_t(1)); }), ({ const Value t88565[] = {element(ys2_43646, i_43651)}; call(Y_43640, undefined, t88565, uint32_t(1)); })}; invoke(t88562, NM(166), SITE(57615), t88563, uint32_t(2)); }); }));
}
// function 1365
Value w6289(const Call& c) { (void)c;   const Value clamp52_43700 = c.fn->held_()[0]; const Value p_43897 = c.fn->held_()[1];  Value f3_43902 = c[0]; Value i_43903 = c[1]; 
double x_43904 = ({ double t89053 = ((-119.0) + (num(i_43903) * 66.0)); (t89053 + (40.0 * num(({ const Value t89052[] = {f3_43902}; call(clamp52_43700, undefined, t89052, uint32_t(1)); })))); });
(void)({ const Value t89054 = p_43897; ({ const Value t89055[] = {TX(5276), Value(2.4), Value(x_43904), Value(71.0), Value(x_43904), Value(83.0)}; invoke(t89054, NM(48), SITE(57923), t89055, uint32_t(6)); }); });
return undefined;
}
// function 1852
Value w6320(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44128 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44133 = c.fn->held_()[3]; const Value hub2_44134 = c.fn->held_()[4];  Value f3_44135 = c[0]; Value i_44136 = c[1]; 
const Value t89743 = listOf(element(get(self, NM(1154), SITE(58322)), i_44136)); Value X_44137 = element(t89743, 0.0); Value y_44138 = element(t89743, 1.0);
(void)({ const Value t89744 = p_44128; ({ const Value t89745[] = {X_44137, add(y_44138, Value(8.0)), ({ const Value t89746[] = {Value(((-56.0) + (112.0 * num(({ const Value t89747[] = {f3_44135, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t89747, uint32_t(3)); })))))}; call(clk2_43698, undefined, t89746, uint32_t(1)); }), TX(934), Value(18.0), Value(2.0), N8_44133, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89744, NM(552), SITE(58323), t89745, uint32_t(9)); }); });
(void)({ const Value t89748 = p_44128; ({ const Value t89749[] = {X_44137, add(y_44138, Value(8.0)), Value(3.6), hub2_44134}; invoke(t89748, NM(231), SITE(58324), t89749, uint32_t(4)); }); });
return undefined;
}
// live 1960
Value w6327(const Call& c) { (void)c; Value self = c.self;  const Value water5_43703 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value SANS3_43712 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value TOP13_43720 = c.fn->held_()[6]; const Value bodyOf3_43710 = c.fn->held_()[7]; const Value U2_43709 = c.fn->held_()[8];  Value p_44187 = c[0]; Value S37_44188 = c[1]; Value D9_44189 = c[2]; Value v_44190 = c[3]; 
Value t_44191 = get(v_44190, NM(122), SITE(58399)); Value N8_44192 = TX(5471); Value hub2_44193 = TX(5472);
(void)({ const Value t89875 = listed({({ const Value t89873[] = {t_44191}; call(water5_43703, undefined, t89873, uint32_t(1)); }), ({ const Value t89874[] = {t_44191, D9_44189}; call(fuel2_43704, undefined, t89874, uint32_t(2)); })}); ({ const Value t89876[] = {Value(function(w6328, "", 2, {p_44187, clk2_43698, clamp52_43700, N8_44192, hub2_44193, self}, 2))}; invoke(t89875, NM(21), SITE(58400), t89876, uint32_t(1)); }); });
(void)({ const Value t89882 = listed({listed({TX(5473), ({ const Value t89877 = get(v_44190, NM(101), SITE(58401)); !truthy(t89877) ? t89877 : Value(!truthy(get(t_44191, NM(2322), SITE(58402)))); })}), listed({TX(5473), ({ const Value t89880 = ({ const Value t89878 = get(v_44190, NM(101), SITE(58403)); !truthy(t89878) ? t89878 : get(t_44191, NM(2322), SITE(58404)); }); !truthy(t89880) ? t89880 : Value(less(({ const Value t89879 = get(t_44191, NM(2481), SITE(58405)); truthy(t89879) ? t89879 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t89881 = get(v_44190, NM(101), SITE(58406)); !truthy(t89881) ? t89881 : Value(!!truthy(get(t_44191, NM(2522), SITE(58407)))); })}), listed({TX(5473), Value(!!truthy(get(t_44191, NM(552), SITE(58408))))})}); ({ const Value t89883[] = {Value(function(w6329, "", 2, {p_44187}, 2))}; invoke(t89882, NM(21), SITE(58409), t89883, uint32_t(1)); }); });
(void)f6257(p_44187, get(v_44190, NM(899), SITE(58410)), Value(28.0), Value(38.0), 12.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t89884 = p_44187; ({ const Value t89885[] = {get(v_44190, NM(35), SITE(58411)), Value((-98.0)), Value(28.0), Value(12.0), ({ const Value t89886 = v_44190; ({ const Value t89887[] = {TX(5462), TX(5474)}; invoke(t89886, NM(239), SITE(58412), t89887, uint32_t(2)); }); }), ({ Obj* t89888 = object(2); copyInto(t89888, SANS3_43712); t89888->put(NM(2461), Value(14.0)); Value{t89888}; })}; invoke(t89884, NM(2508), SITE(58413), t89885, uint32_t(6)); }); });
for (Walk t89889(listed({listed({Value((-98.0)), Value(6.0), Value(51.0), ({ const Value t89891 = p_44187; ({ const Value t89892[] = {S37_44188, get(v_44190, NM(0), SITE(58414))}; invoke(t89891, NM(1385), SITE(58415), t89892, uint32_t(2)); }); })}), listed({Value(28.0), Value(2.0), Value(51.0), ({ const Value t89893[] = {Value(((-126.0) + (252.0 * num(f6262(v_44190, f6258(D9_44189, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t89893, uint32_t(1)); })})})); t89889.next();) { const Value t89890 = listOf(t89889.now()); Value X_44201 = element(t89890, 0.0); Value y_44202 = element(t89890, 1.0); Value L3_44203 = element(t89890, 2.0); Value w_44204 = element(t89890, 3.0);
{
(void)({ const Value t89894 = p_44187; ({ const Value t89895[] = {X_44201, y_44202, w_44204, TX(5178), L3_44203, Value(4.0), N8_44192, Value(6.0)}; invoke(t89894, NM(552), SITE(58416), t89895, uint32_t(8)); }); });
(void)({ const Value t89896 = p_44187; ({ const Value t89897[] = {X_44201, y_44202, Value(11.0), hub2_44193}; invoke(t89896, NM(231), SITE(58417), t89897, uint32_t(4)); }); });
(void)({ const Value t89898 = p_44187; ({ const Value t89899[] = {X_44201, y_44202, Value(11.0), Value(0.9), TX(4529)}; invoke(t89898, NM(47), SITE(58418), t89899, uint32_t(5)); }); });
}
}
return undefined;
}
// Y 3978
double f6466(double i_45144, double T4_45132, Value q2_45139, double ih_45131, Value jit_45122, Value py2_45109, Box* h4_45110) { 
return ({ double t92043 = (T4_45132 + (num(element(q2_45139, ((i_45144 * 2.0) + 1.0))) * ih_45131)); (t92043 + (truthy(jit_45122) ? ({ double t92042 = (std::cos(num(add(Value((i_45144 * 5.1)), py2_45109))) * num(jit_45122)); (t92042 * num(h4_45110->v)); }) : 0.0)); });
}
// crystal 4423
Value w6515(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_45471 = c[0]; 
Value h4_45472 = ({ const Value t92610[] = {q2_45471}; call(G.hue_111, undefined, t92610, uint32_t(1)); });
return Value((((({ Value t92611 = get(h4_45472, NM(236), SITE(60062)); (num(t92611) - num(get(h4_45472, NM(126), SITE(60063)))); }) >= 6.0) && (({ Value t92612 = get(h4_45472, NM(236), SITE(60064)); (num(t92612) - num(get(h4_45472, NM(96), SITE(60065)))); }) >= 7.0)) && less(get(h4_45472, NM(183), SITE(60066)), Value(0.4), 1)));
}
// text 4427
Value w6516(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_45473 = c[0]; Value px3_45474 = c[1]; Value py2_45475 = c[2]; Value size2_45476 = c[3]; Value color_45477 = c[4]; Value o_45478 = c[5]; 
(void)({ const Value t92613[] = {s2_45473, px3_45474, py2_45475, size2_45476, ({ const Value t92614 = self; ({ const Value t92615[] = {color_45477}; invoke(t92614, NM(128), SITE(60067), t92615, uint32_t(1)); }); }), o_45478}; call(superGet(HOMECLASS, NM(37), false, self), self, t92613, uint32_t(6)); });
return undefined;
}
// live 5614
Value w6620(const Call& c) { Globals& G = *now_; (void)c;     Value p_46016 = c[0]; Value S37_46017 = c[1]; Value D9_46018 = c[2]; Value v_46019 = c[3]; 
Value s2_46020 = ({ const Value t94417 = Value(toStr(get(v_46019, NM(899), SITE(61180)))); ({ const Value t94418[] = {Value(3.0), TX(10)}; invoke(t94417, NM(987), SITE(61181), t94418, uint32_t(2)); }); });
if (truthy(get(p_46016, NM(326), SITE(61182)))) {
(void)({ const Value t94419 = p_46016; ({ const Value t94420[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6025)}; invoke(t94419, NM(214), SITE(61183), t94420, uint32_t(5)); }); });
}
(void)({ const Value t94421 = p_46016; ({ const Value t94422[] = {get(v_46019, NM(35), SITE(61184)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_46016, NM(326), SITE(61187))) ? ({ const Value t94423 = v_46019; ({ const Value t94424[] = {TX(6115), TX(6124)}; invoke(t94423, NM(239), SITE(61185), t94424, uint32_t(2)); }); }) : ({ const Value t94425 = v_46019; ({ const Value t94426[] = {TX(6125), TX(6126)}; invoke(t94425, NM(239), SITE(61186), t94426, uint32_t(2)); }); })), ({ Obj* t94427 = object(2); copyInto(t94427, G.SANS_128); t94427->put(NM(2461), Value(14.0)); Value{t94427}; })}; invoke(t94421, NM(2508), SITE(61188), t94422, uint32_t(6)); }); });
(void)({ const Value t94428 = p_46016; ({ const Value t94429[] = {(truthy(get(p_46016, NM(2103), SITE(61189))) ? TX(2) : s2_46020), Value(11.5), Value(23.5), Value(13.0), TX(6115), ({ Obj* t94430 = object(3); copyInto(t94430, G.SANS_128); t94430->put(NM(303), Value(0.42)); t94430->put(NM(2461), Value(39.0)); Value{t94430}; })}; invoke(t94428, NM(2508), SITE(61190), t94429, uint32_t(6)); }); });
(void)({ const Value t94431 = p_46016; ({ const Value t94432[] = {get(v_46019, NM(2517), SITE(61191)), Value(9.0), Value(39.0), Value(6.4), TX(6120), made(SHAPE(1117), {Value(1.0), Value(40.0)})}; invoke(t94431, NM(37), SITE(61192), t94432, uint32_t(6)); }); });
(void)({ const Value t94433 = p_46016; ({ const Value t94434[] = {Value(0.0), Value(0.0), ({ const Value t94435 = p_46016; ({ const Value t94436[] = {S37_46017, get(v_46019, NM(0), SITE(61193))}; invoke(t94435, NM(1385), SITE(61194), t94436, uint32_t(2)); }); }), TX(934), Value(78.0), Value(3.8), TX(6127), Value(12.0)}; invoke(t94433, NM(552), SITE(61195), t94434, uint32_t(8)); }); });
(void)({ const Value t94437 = p_46016; ({ const Value t94438[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t94439 = p_46016; ({ const Value t94440[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t94439, NM(1047), SITE(61196), t94440, uint32_t(3)); }); })}; invoke(t94437, NM(231), SITE(61197), t94438, uint32_t(4)); }); });
return undefined;
}
// back 6290
Value w6704(const Call& c) { Globals& G = *now_; (void)c;     Value p_46339 = c[0]; Value S37_46340 = c[1]; 
Value x_46341 = get(p_46339, NM(7), SITE(61848));
(void)({ const Value t95395 = x_46341; invoke(t95395, NM(159), SITE(61849), nullptr, uint32_t(0)); });
(void)({ const Value t95396 = x_46341; ({ const Value t95397[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_97)}; invoke(t95396, NM(160), SITE(61850), t95397, uint32_t(7)); }); });
(void)({ const Value t95400 = ({ const Value t95398 = p_46339; ({ const Value t95399[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5596), TX(5160)}; invoke(t95398, NM(1062), SITE(61851), t95399, uint32_t(6)); }); }); set(x_46341, NM(25), t95400, SITE(61852)); t95400; });
(void)({ const Value t95401 = x_46341; invoke(t95401, NM(161), SITE(61853), nullptr, uint32_t(0)); });
(void)({ const Value t95402 = TX(5835); set(x_46341, NM(158), t95402, SITE(61854)); t95402; });
(void)({ const double t95403 = 1.4; set(x_46341, NM(162), Value(t95403), SITE(61855)); t95403; });
(void)({ const Value t95404 = x_46341; invoke(t95404, NM(163), SITE(61856), nullptr, uint32_t(0)); });
(void)({ const Value t95405 = x_46341; invoke(t95405, NM(159), SITE(61857), nullptr, uint32_t(0)); });
(void)({ const Value t95406 = x_46341; ({ const Value t95407[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_97)}; invoke(t95406, NM(160), SITE(61858), t95407, uint32_t(7)); }); });
(void)({ const Value t95408 = TX(5439); set(x_46341, NM(25), t95408, SITE(61859)); t95408; });
(void)({ const Value t95409 = x_46341; invoke(t95409, NM(161), SITE(61860), nullptr, uint32_t(0)); });
for (Walk t95410(listed({Value((-1.0)), Value(1.0)})); t95410.next();) { Value m3_46342 = t95410.now();
{
(void)({ const Value t95411 = p_46339; ({ const Value t95412[] = {Value(((num(m3_46342) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6293), TX(5523), Value(1.2)}; invoke(t95411, NM(82), SITE(61861), t95412, uint32_t(8)); }); });
{ double i_46343 = 0.0;
for (; (i_46343 < 3.0); (i_46343 = (i_46343 + 1.0))) {
(void)({ const Value t95414 = p_46339; ({ const Value t95415[] = {Value(((num(m3_46342) * 146.0) - 8.0)), Value(((-34.0) + (i_46343 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_46343 == 1.0) ? TX(6294) : TX(3708))}; invoke(t95414, NM(82), SITE(61862), t95415, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t95416 = p_46339; ({ const Value t95417[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5158)}; invoke(t95416, NM(231), SITE(61863), t95417, uint32_t(4)); }); });
(void)({ const Value t95418 = p_46339; ({ const Value t95419[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t95420 = p_46339; ({ const Value t95421[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t95420, NM(1047), SITE(61864), t95421, uint32_t(3)); }); })}; invoke(t95418, NM(47), SITE(61865), t95419, uint32_t(5)); }); });
(void)({ const Value t95422 = p_46339; ({ const Value t95423[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5158)}; invoke(t95422, NM(231), SITE(61866), t95423, uint32_t(4)); }); });
(void)({ const Value t95424 = p_46339; ({ const Value t95425[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t95426 = p_46339; ({ const Value t95427[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t95426, NM(1047), SITE(61867), t95427, uint32_t(3)); }); })}; invoke(t95424, NM(47), SITE(61868), t95425, uint32_t(5)); }); });
(void)({ const Value t95428 = p_46339; ({ const Value t95429[] = {add(TX(5268), get(S37_46340, NM(2511), SITE(61869))), Value((-50.0)), Value(45.0), Value(7.4), TX(6295)}; invoke(t95428, NM(596), SITE(61870), t95429, uint32_t(5)); }); });
return undefined;
}
// back 6367
Value w6708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46366 = c[0]; Value S37_46367 = c[1]; 
(void)({ const Value t95492 = p_46366; ({ const Value t95493[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(4048), TX(5523), Value(1.4)}; invoke(t95492, NM(82), SITE(61910), t95493, uint32_t(8)); }); });
(void)({ const Value t95494 = p_46366; ({ const Value t95495[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(6303), TX(6304)}; invoke(t95494, NM(82), SITE(61911), t95495, uint32_t(7)); }); });
(void)({ const Value t95496 = self; ({ const Value t95497[] = {p_46366, S37_46367, Value(function(w6709, "", 1, {S37_46367}, 2))}; invoke(t95496, NM(175), SITE(61912), t95497, uint32_t(3)); }); });
(void)({ const Value t95498 = p_46366; ({ const Value t95499[] = {S37_46367, Value(104.0), Value(10.5), TX(6305), made(SHAPE(1188), {({ Obj* t95500 = object(2); copyInto(t95500, G.SQUARE_131); t95500->put(NM(122), Value(0.13)); Value{t95500}; }), TX(6259), Value(((({ Value t95501 = get(S37_46367, NM(288), SITE(61913)); (num(t95501) / num(get(S37_46367, NM(2534), SITE(61914)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t95498, NM(2510), SITE(61915), t95499, uint32_t(5)); }); });
(void)({ const Value t95502 = p_46366; ({ const Value t95503[] = {add(TX(5224), get(S37_46367, NM(2511), SITE(61916))), Value(0.0), Value((-23.0)), Value(7.8), TX(6306)}; invoke(t95502, NM(596), SITE(61917), t95503, uint32_t(5)); }); });
(void)({ const Value t95504 = p_46366; ({ const Value t95505[] = {TX(5134), Value((-123.0)), Value(74.0), Value(7.6), TX(6306), made(SHAPE(1189), {Value(0.0)})}; invoke(t95504, NM(596), SITE(61918), t95505, uint32_t(6)); }); });
(void)({ const Value t95506 = p_46366; ({ const Value t95507[] = {TX(5131), Value(18.0), Value(74.0), Value(7.6), TX(6306)}; invoke(t95506, NM(596), SITE(61919), t95507, uint32_t(5)); }); });
(void)({ const Value t95508 = p_46366; ({ const Value t95509[] = {TX(6307), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t95508, NM(48), SITE(61920), t95509, uint32_t(6)); }); });
return undefined;
}
// function 8236
Value w6928(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_47357 = c[0]; 
if (!truthy(get(r_47357, NM(1215), SITE(64270)))) {
throw Thrown{get(r_47357, NM(2636), SITE(64271))};
}
(void)({ const double t97888 = 0.0; set(self, NM(2575), Value(t97888), SITE(64272)); t97888; });
return undefined;
}
// tick 8271
Value w6936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_47364 = c[0]; 
if (((equal(get(self, NM(122), SITE(64300)), null) || ((num(ts_47364) - num(get(self, NM(1271), SITE(64301)))) > 250.0)) || less(ts_47364, get(self, NM(1271), SITE(64302)), 0))) {
{
(void)({ const double t97917 = ((equal(get(self, NM(122), SITE(64304)), null) || less(ts_47364, get(self, NM(1271), SITE(64305)), 0)) ? 0.0 : (num(ts_47364) - num(get(self, NM(1271), SITE(64303))))); set(self, NM(2413), Value(t97917), SITE(64306)); t97917; });
(void)({ const Value t97919 = ({ const Value t97918 = ts_47364; set(self, NM(1271), t97918, SITE(64307)); t97918; }); set(self, NM(122), t97919, SITE(64308)); t97919; });
return get(self, NM(122), SITE(64309));
}
}
double d_47365 = (num(ts_47364) - num(get(self, NM(1271), SITE(64310))));
(void)({ const Value t97920 = ts_47364; set(self, NM(1271), t97920, SITE(64311)); t97920; });
Value P14_47366 = get(self, NM(633), SITE(64312));
if (!truthy(P14_47366)) {
{
(void)(P14_47366 = ({ const Value t97923 = ({ const Value t97921 = self; ({ const Value t97922[] = {Value(d_47365)}; invoke(t97921, NM(1878), SITE(64313), t97922, uint32_t(1)); }); }); set(self, NM(633), t97923, SITE(64314)); t97923; }));
if (!truthy(P14_47366)) {
{
(void)({ const double t97924 = (num(ts_47364) - num(get(self, NM(122), SITE(64315)))); set(self, NM(2413), Value(t97924), SITE(64316)); t97924; });
return ({ const Value t97925 = ts_47364; set(self, NM(122), t97925, SITE(64317)); t97925; });
}
}
}
}
double n3_47367 = Jround((d_47365 / num(P14_47366)));
if (((n3_47367 < 1.0) || ({ double t97927 = std::fabs((d_47365 - ({ double t97926 = n3_47367; (t97926 * num(P14_47366)); }))); (t97927 > ((0.22 * num(P14_47366)) + 0.6)); }))) {
{
({ const Value t97928 = self; const Value t97930 = get(t97928, NM(895), SITE(64318)); const double t97931 = (num(t97930) + 1.0); set(t97928, NM(895), Value(t97931), SITE(64319)); t97931; });
if (less(get(self, NM(895), SITE(64320)), Value(6.0), 1)) {
{
(void)({ const double t97932 = 0.0; set(self, NM(633), Value(t97932), SITE(64321)); t97932; });
(void)({ const Value t97933 = Value(array()); set(self, NM(457), t97933, SITE(64322)); t97933; });
(void)({ const double t97934 = 0.0; set(self, NM(895), Value(t97934), SITE(64323)); t97934; });
}
}
(void)(n3_47367 = Jmax(1.0, n3_47367));
}
} else {
{
(void)({ const double t97935 = Jmax(0.0, (num(get(self, NM(895), SITE(64324))) - 0.5)); set(self, NM(895), Value(t97935), SITE(64325)); t97935; });
(void)({ const Value t97936 = self; const Value t97938 = get(t97936, NM(633), SITE(64326)); const Value t97939 = add(t97938, Value(({ double t97941 = (({ double t97940 = (d_47365 / n3_47367); (t97940 - num(P14_47366)); }) * 0.03); (t97941 / n3_47367); }))); set(t97936, NM(633), t97939, SITE(64327)); t97939; });
}
}
Value to_47368 = ({ Value t97943 = get(self, NM(122), SITE(64328)); add(t97943, Value(({ double t97942 = n3_47367; (t97942 * num(P14_47366)); }))); }); double e_47369 = (num(ts_47364) - num(to_47368));
if ((std::fabs(e_47369) > Jmax(6.0, (0.8 * num(P14_47366))))) {
(void)(to_47368 = ts_47364);
} else {
(void)(to_47368 = add(to_47368, Value((e_47369 * 0.06))));
}
(void)({ const double t97945 = Jmax(0.0, ({ Value t97944 = to_47368; (num(t97944) - num(get(self, NM(122), SITE(64329)))); })); set(self, NM(2413), Value(t97945), SITE(64330)); t97945; });
return ({ const Value t97946 = to_47368; set(self, NM(122), t97946, SITE(64331)); t97946; });
}
// lanesOf 8500
Value w6971(const Call& c) { (void)c;     Value q2_47496 = c[0]; Value dir_47497 = c[1]; 
return Value(std::floor(num(add((less(dir_47497, Value(0.0), 1) ? get(q2_47496, NM(115), SITE(64489)) : get(q2_47496, NM(235), SITE(64490))), Value(0.02)))));
}
// ground 8849
Value w6998(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47613 = c[0]; Value X_47614 = c[1]; Value eye4_47615 = c[2]; Value k_47616 = c[3]; Value w_47617 = c[4]; Value y02_47618 = c[5]; Value y12_47619 = c[6]; Value col_47620 = c[7]; Value t98521 = c[8]; if (t98521.undef()) t98521 = Value(6.0); Value n3_47621 = t98521; 
double v_47622 = std::fabs(num(get(self, NM(167), SITE(64748)))); Value q2_47623 = ({ const Value t98522[] = {Value(v_47622), Value(8.0), Value(30.0)}; call(G.ease_225, undefined, t98522, uint32_t(3)); });
if ((!truthy(get(self, NM(1458), SITE(64749))) || less(q2_47623, Value(0.02), 0))) {
return undefined;
}
double sm_47624 = (v_47622 * 0.03);
(void)({ const Value t98523 = col_47620; set(c2_47613, NM(158), t98523, SITE(64750)); t98523; });
(void)({ const double t98524 = 1.0; set(c2_47613, NM(162), Value(t98524), SITE(64751)); t98524; });
(void)({ const Value t98525 = c2_47613; const Value t98527 = get(t98525, NM(45), SITE(64752)); const double t98528 = (num(t98527) * num(q2_47623)); set(t98525, NM(45), Value(t98528), SITE(64753)); t98528; });
(void)({ const Value t98529 = c2_47613; invoke(t98529, NM(159), SITE(64754), nullptr, uint32_t(0)); });
{ double e_47625 = 0.0;
for (; less(Value(e_47625), n3_47621, 0); (e_47625 = (e_47625 + 1.0))) {
{
Value y_47626 = ({ const Value t98531[] = {y02_47618, y12_47619, Value(((e_47625 + 0.5) / num(n3_47621)))}; call(G.mix3_223, undefined, t98531, uint32_t(3)); }); double gap3_47627 = (6.0 + (1.7 * e_47625));
{ double i_47628 = (std::floor(((num(eye4_47615) - sm_47624) / gap3_47627)) - 1.0);
for (; ({ double t98533 = (i_47628 * gap3_47627); less(Value(t98533), add(add(eye4_47615, Value((num(w_47617) / num(k_47616)))), Value(sm_47624)), 0); }); (i_47628 = (i_47628 + 1.0))) {
{
Value r_47629 = ({ const Value t98534[] = {Value(77.0), Value((1600.0 + e_47625)), Value(i_47628)}; call(G.hash_226, undefined, t98534, uint32_t(3)); });
if (less(r_47629, Value(0.55), 1)) {
continue;
}
double m3_47630 = (({ double t98535 = i_47628; (t98535 + (num(r_47629) / 0.55)); }) * gap3_47627); double l_47631 = (0.2 + (sm_47624 * (0.4 + (0.77 * num(({ const Value t98536[] = {Value(78.0), Value((1600.0 + e_47625)), Value(i_47628)}; call(G.hash_226, undefined, t98536, uint32_t(3)); }))))));
(void)({ const Value t98537 = c2_47613; ({ const Value t98538[] = {({ const Value t98539[] = {Value((m3_47630 - l_47631))}; call(X_47614, undefined, t98539, uint32_t(1)); }), y_47626}; invoke(t98537, NM(166), SITE(64755), t98538, uint32_t(2)); }); });
(void)({ const Value t98540 = c2_47613; ({ const Value t98541[] = {({ const Value t98542[] = {Value((m3_47630 + l_47631))}; call(X_47614, undefined, t98542, uint32_t(1)); }), y_47626}; invoke(t98540, NM(165), SITE(64756), t98541, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t98543 = c2_47613; invoke(t98543, NM(163), SITE(64757), nullptr, uint32_t(0)); });
(void)({ const Value t98544 = c2_47613; const Value t98546 = get(t98544, NM(45), SITE(64758)); const double t98547 = (num(t98546) / num(q2_47623)); set(t98544, NM(45), Value(t98547), SITE(64759)); t98547; });
return undefined;
}
// panes 16858
Value w7544(const Call& c) { (void)c;     Value c2_51166 = c[0]; Value walls2_51167 = c[1]; Value X_51168 = c[2]; Value Y_51169 = c[3]; Value m3_51170 = c[4]; Value dim12_51171 = c[5]; Value t107488 = c[6]; if (t107488.undef()) t107488 = Value(true); Value barns_51172 = t107488; 
Value pane9_51173 = Value(array()); Value gate3_51174 = Value(array());
(void)({ const Value t107489 = walls2_51167; ({ const Value t107490[] = {Value(function(w7545, "", 2, {barns_51172, gate3_51174, pane9_51173}, 2))}; invoke(t107489, NM(21), SITE(70818), t107490, uint32_t(1)); }); });
for (Walk t107491(listed({listed({pane9_51173, listed({Value(70.0), Value(82.0), Value(92.0)})}), listed({gate3_51174, listed({Value(92.0), Value(72.0), Value(58.0)})})})); t107491.next();) { const Value t107492 = listOf(t107491.now()); Value l_51186 = element(t107492, 0.0); Value q2_51187 = element(t107492, 1.0);
{
(void)({ const Value t107493 = c2_51166; invoke(t107493, NM(159), SITE(70819), nullptr, uint32_t(0)); });
for (Walk t107494(l_51186); t107494.next();) { const Value t107495 = listOf(t107494.now()); Value a2_51188 = element(t107495, 0.0); Value b_51189 = element(t107495, 1.0); Value w_51190 = element(t107495, 2.0); Value H6_51191 = element(t107495, 3.0);
(void)({ const Value t107496 = c2_51166; ({ const Value t107497[] = {({ const Value t107498[] = {a2_51188}; call(X_51168, undefined, t107498, uint32_t(1)); }), ({ const Value t107499[] = {add(b_51189, H6_51191)}; call(Y_51169, undefined, t107499, uint32_t(1)); }), Value((num(w_51190) * num(m3_51170))), Value((num(H6_51191) * num(m3_51170)))}; invoke(t107496, NM(214), SITE(70820), t107497, uint32_t(4)); }); });
}
(void)({ const Value t107501 = ({ const Value t107500[] = {q2_51187}; call(dim12_51171, undefined, t107500, uint32_t(1)); }); set(c2_51166, NM(25), t107501, SITE(70821)); t107501; });
(void)({ const Value t107502 = c2_51166; invoke(t107502, NM(161), SITE(70822), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// town 17338
Value w7578(const Call& c) { (void)c;     Value more7_51296 = c[0]; 
return ({ Obj* t107739 = object(27); t107739->put(NM(422), Value(0.0)); t107739->put(NM(70), Value(3000.0)); t107739->put(NM(474), Value(6.0)); t107739->put(NM(397), listed({Value(380.0), Value(500.0)})); t107739->put(NM(475), Value(2.0)); t107739->put(NM(288), Value(3.5)); t107739->put(NM(415), Value(55.0)); t107739->put(NM(416), Value(26.0)); t107739->put(NM(126), listed({Value(460.0), Value(1700.0)})); t107739->put(NM(437), Value(0.55)); t107739->put(NM(441), Value(6.0)); t107739->put(NM(273), Value(2.6)); t107739->put(NM(412), listed({TX(52)})); t107739->put(NM(99), Value(true)); t107739->put(NM(423), Value(5.0)); t107739->put(NM(350), Value(0.0)); t107739->put(NM(449), Value(array())); t107739->put(NM(364), listed({Value(88.0), Value(96.0), Value(72.0)})); t107739->put(NM(850), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t107739->put(NM(1410), Value(0.3)); t107739->put(NM(339), listed({Value(118.0), Value(110.0), Value(94.0)})); t107739->put(NM(78), listed({Value(0.014), Value(90.0)})); t107739->put(NM(219), Value(0.28)); t107739->put(NM(86), Value(0.5)); t107739->put(NM(1356), Value(0.0)); t107739->put(NM(892), Value(function(w7579, "species", 1, {}, 2))); copyInto(t107739, more7_51296); Value{t107739}; });
}
// function 17497
Value w7583(const Call& c) { (void)c;     Value e_51301 = c[0]; 
return Value((less(get(e_51301, NM(333), SITE(70999)), Value(255.0), 1) && less(get(e_51301, NM(333), SITE(71000)), Value(290.0), 0)));
}
// farmshop 18174
Value w7632(const Call& c) { Globals& G = *now_; (void)c;     Value K_51557 = c[0]; Value q2_51558 = c[1]; Value T4_51559 = c[2]; 
Value P14_51560 = f126(K_51557, T4_51559, undefined);
(void)({ const Value t108333 = P14_51560; ({ const Value t108334[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_398, Value(0.5)}; invoke(t108333, NM(253), SITE(71361), t108334, uint32_t(8)); }); });
(void)({ const Value t108335 = P14_51560; ({ const Value t108336[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t108335, NM(82), SITE(71362), t108336, uint32_t(5)); }); });
(void)({ const Value t108337 = P14_51560; ({ const Value t108338[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_51558, NM(110), SITE(71363))}; invoke(t108337, NM(254), SITE(71364), t108338, uint32_t(9)); }); });
(void)({ const Value t108339 = P14_51560; ({ const Value t108340[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_51558, NM(110), SITE(71365)), Value(1.0))}; invoke(t108339, NM(254), SITE(71366), t108340, uint32_t(9)); }); });
(void)({ const Value t108341 = P14_51560; ({ const Value t108342[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t108341, NM(82), SITE(71367), t108342, uint32_t(5)); }); });
(void)({ const Value t108343 = P14_51560; ({ const Value t108344[] = {TX(6614), Value(0.0), Value(3.17), Value(0.56)}; invoke(t108343, NM(37), SITE(71368), t108344, uint32_t(4)); }); });
bool fall3_51561 = (less(({ const Value t108345[] = {K_51557}; call(G.doyOf_402, undefined, t108345, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t108346[] = {K_51557}; call(G.doyOf_402, undefined, t108346, uint32_t(1)); }), Value(325.0), 0));
{ double e_51562 = 0.0;
for (; (e_51562 < 5.0); (e_51562 = (e_51562 + 1.0))) {
if (fall3_51561) {
(void)({ const Value t108348 = P14_51560; ({ const Value t108349[] = {Value((3.7 + (e_51562 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t108350 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t108350, double(i32(e_51562) & i32(1.0))); })}; invoke(t108348, NM(248), SITE(71369), t108349, uint32_t(5)); }); });
} else {
if ((e_51562 < 3.0)) {
{
(void)({ const Value t108351 = P14_51560; ({ const Value t108352[] = {Value((3.4 + (e_51562 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t108351, NM(82), SITE(71370), t108352, uint32_t(5)); }); });
(void)({ const Value t108353[] = {({ Obj* t108354 = object(2); copyInto(t108354, P14_51560); t108354->put(NM(231), Value(function(w7633, "disc", 5, {P14_51560}, 2))); Value{t108354}; }), Value((3.52 + (e_51562 * 1.15))), Value(0.78), Value(6.0), ({ Value t108355 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t108355, e_51562); }), Value(0.11)}; call(G.heap_651, undefined, t108353, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t108356 = P14_51560; ({ const Value t108357[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t108356, NM(245), SITE(71371), t108357, uint32_t(2)); }); });
(void)({ const Value t108358 = P14_51560; ({ const Value t108359[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P14_51560, NM(239), SITE(71372)), Value(0.9)}; invoke(t108358, NM(246), SITE(71373), t108359, uint32_t(3)); }); });
if (truthy(({ const Value t108360[] = {K_51557}; call(G.out_642, undefined, t108360, uint32_t(1)); }))) {
{
(void)({ const Value t108361[] = {K_51557, q2_51558, Value(2.2), made(SHAPE(187), {Value((-1.0)), TX(623)})}; call(G.one2_644, undefined, t108361, uint32_t(4)); });
if (less(({ const Value t108362 = T4_51559; ({ const Value t108363[] = {Value(3.0)}; invoke(t108362, NM(126), SITE(71374), t108363, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t108364[] = {K_51557, q2_51558, Value((-4.8)), made(SHAPE(183), {Value(1.0)}), Value(2.0)}; call(G.one2_644, undefined, t108364, uint32_t(5)); });
}
}
}
return undefined;
}
// terrace 18593
Value w7668(const Call& c) { Globals& G = *now_; (void)c;     Value sd_51796 = c[0]; Value X_51797 = c[1]; 
return ({ const Value t109087[] = {({ const Value t109088[] = {sd_51796, Value(1470.0), Value((num(X_51797) / 520.0))}; call(G.noise_227, undefined, t109088, uint32_t(3)); }), Value(0.2), Value(0.34)}; call(G.ease_225, undefined, t109087, uint32_t(3)); });
}
// function 21311
Value w7784(const Call& c) { (void)c;   const Value art2_52134 = c.fn->held_()[0];  Value e_52136 = c[0]; 
return ({ const bool t109835 = less(element(e_52136, 1.0), Value(0.0), 1); !t109835 ? Value(t109835) : ({ const bool t109834 = (!equal(Value(kindOf(element(e_52136, 0.0))), TX(1754)) || !truthy(art2_52134)); t109834 ? Value(t109834) : element(art2_52134, element(e_52136, 0.0)); }); });
}
// end 21538
Value w7806(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52267 = c[0]; Value st4_52268 = c[1]; 
Value T4_52269 = get(self, NM(830), SITE(72857)); Value q2_52270 = get(self, NM(1989), SITE(72858)); double d_52271 = (num(get(q2_52270, NM(77), SITE(72859))) - num(s2_52267));
if (((d_52271 < (-1000.0)) || (d_52271 > 14000.0))) {
{
(void)({ const Value t110211 = null; set(self, NM(1989), t110211, SITE(72860)); t110211; });
return undefined;
}
}
if (truthy(({ const Value t110213 = ({ const Value t110212 = get(q2_52270, NM(183), SITE(72861)); truthy(t110212) ? t110212 : Value((d_52271 > 950.0)); }); truthy(t110213) ? t110213 : Value((d_52271 < 420.0)); }))) {
{
if ((!truthy(get(q2_52270, NM(183), SITE(72862))) && (d_52271 < 420.0))) {
(void)({ const Value t110214 = null; set(self, NM(1989), t110214, SITE(72863)); t110214; });
}
return undefined;
}
}
(void)({ st4_52268; undefined; });
Value A3_52272 = ({ const Value t110215 = get(T4_52269, NM(4), SITE(72864)); ({ const Value t110216[] = {get(q2_52270, NM(77), SITE(72865))}; invoke(t110215, NM(116), SITE(72866), t110216, uint32_t(1)); }); }); double at14_52273 = (less(get(A3_52272, NM(1307), SITE(72868)), Value(1.5), 1) ? (-1.08) : ((-0.66) - (Jmax(0.0, num(get(A3_52272, NM(1307), SITE(72867)))) * 0.2)));
(void)({ const Value t110217 = Value(array()); set(q2_52270, NM(183), t110217, SITE(72869)); t110217; });
Box* x_52274 = box(get(q2_52270, NM(77), SITE(72870)));
(void)({ const Value t110218 = get(q2_52270, NM(1391), SITE(72871)); ({ const Value t110219[] = {Value(function(w7807, "", 2, {q2_52270, Value(reinterpret_cast<uint64_t>(x_52274), 0), Value(at14_52273), T4_52269}, 2))}; invoke(t110218, NM(21), SITE(72872), t110219, uint32_t(1)); }); });
({ const Value t110220 = get(self, NM(2278), SITE(72873)); const Value t110222 = get(t110220, NM(1989), SITE(72874)); const double t110223 = (num(t110222) + 1.0); set(t110220, NM(1989), Value(t110223), SITE(72875)); t110223; });
return undefined;
}
// function 21836
Value w7844(const Call& c) { (void)c;     Value i_52451 = c[0]; 
return Value((((equal(get(i_52451, NM(56), SITE(73396)), TX(40)) || equal(get(i_52451, NM(56), SITE(73397)), TX(41))) || equal(get(i_52451, NM(56), SITE(73398)), TX(173))) || equal(get(i_52451, NM(56), SITE(73399)), TX(56))));
}
// eat 24867
Value w8055(const Call& c) { Globals& G = *now_; (void)c;     Value t_53751 = c[0]; 
Value u_53752 = ({ const Value t114583[] = {t_53751, Value(3.4), Value(0.5)}; call(G.tog_857, undefined, t114583, uint32_t(3)); });
return made(SHAPE(1367), {({ const Value t114584[] = {listed({Value(0.27), Value((-0.18))}), listed({Value(0.15), Value(0.1)}), u_53752}; call(G.mid2_858, undefined, t114584, uint32_t(3)); }), listed({Value(0.2), Value((-0.28))}), Value((0.1 + ({ double t114586 = (0.05 * num(({ const Value t114585[] = {Value((num(t_53751) * 9.0))}; call(G.sin2_846, undefined, t114585, uint32_t(1)); }))); (t114586 * (1.0 - num(u_53752))); })))});
}
// doze 24926
Value w8077(const Call& c) { Globals& G = *now_; (void)c;     Value t_53786 = c[0]; 
return made(SHAPE(1374), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t114638[] = {Value((num(t_53786) * 1.3))}; call(G.sin2_846, undefined, t114638, uint32_t(1)); })))))});
}
// P5 26023
Value w8177(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53929 = c[0]; 
return (G.DOM3_878 ? ({ const Value t114882[] = {s2_53929}; construct(global(NM(369), SITE(77724)), t114882, uint32_t(1)); }) : s2_53929);
}
// lin 29013
Value w8227(const Call& c) { (void)c;     Value v_54166 = c[0]; 
(void)(v_54166 = Value((num(v_54166) / 255.0)));
return Value((less(v_54166, Value(0.04045), 2) ? (num(v_54166) / 12.92) : Jpow((num(add(v_54166, Value(0.055))) / 1.055), 2.4)));
}
// cap4 29205
Value w8254(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value side7_54274 = c.fn->held_()[0];  Value X_54278 = c[0]; Value d_54279 = c[1]; 
return Value((!truthy(({ const Value t115465 = self; ({ const Value t115466[] = {Value(std::floor(({ Value t115467 = add(X_54278, d_54279); (num(t115467) / G.STEP3_975); }))), side7_54274}; invoke(t115465, NM(101), SITE(78067), t115466, uint32_t(2)); }); })) && !equal(({ const Value t115468 = self; ({ const Value t115469[] = {add(X_54278, d_54279), side7_54274}; invoke(t115468, NM(382), SITE(78068), t115469, uint32_t(2)); }); }), TX(56))));
}
// function 29639
Value w8322(const Call& c) { (void)c;     Value a2_54502 = c[0]; 
return ({ const bool t115955 = !truthy(get(a2_54502, NM(928), SITE(78445))); !t115955 ? Value(t115955) : lengthOf(get(get(a2_54502, NM(601), SITE(78446)), NM(1495), SITE(78447)), SITE(78448)); });
}
// function 29648
Value w8327(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_54511 = c[0]; 
return Value(!truthy(({ const Value t115972 = ({ const Value t115971 = get(self, NM(873), SITE(78472)); invoke(t115971, NM(270), SITE(78473), nullptr, uint32_t(0)); }); ({ const Value t115973[] = {Value(function(w8328, "", 1, {q2_54511}, 2))}; invoke(t115972, NM(55), SITE(78474), t115973, uint32_t(1)); }); })));
}
// inside12 29750
Value f8336(Value S37_54538, Value k_54541) { 
return lengthOf(({ const Value t116154 = get(S37_54538, NM(183), SITE(78633)); ({ const Value t116155[] = {Value(function(w8337, "", 1, {k_54541}, 2))}; invoke(t116154, NM(52), SITE(78634), t116155, uint32_t(1)); }); }), SITE(78635));
}
// function 30455
Value w8362(const Call& c) { (void)c;     Value y_54642 = c[0]; 
return listed({listed({Value((-5.2)), y_54642}), listed({Value((-1.8)), y_54642})});
}
// function 30714
Value w8397(const Call& c) { (void)c;   Box* plan8_54773 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value g_54735 = c.fn->held_()[1];  Value t_54796 = c[0]; 
return ({ const Value t117258 = ({ const Value t117255 = get(plan8_54773->v, NM(183), SITE(79619)); ({ const Value t117256[] = {Value(function(w8398, "", 1, {t_54796}, 2))}; invoke(t117255, NM(55), SITE(79620), t117256, uint32_t(1)); }); }); !truthy(t117258) ? t117258 : Value(!({ Value t117257 = get(g_54735, NM(82), SITE(79621)); f755(t117257, get(t_54796, NM(82), SITE(79622)), Value((-0.1)), undefined); })); });
}
// function 31288
static Sleeper g8435(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_54924 = c.fn->held_()[0]; const Value eat_54925 = c.fn->held_()[1]; Value S37_54926 = c[0]; 
Value c2_54927 = ({ const Value t117604 = S37_54926; ({ const Value t117605[] = {TX(1159), get(S37_54926, NM(7), SITE(79913)), get(S37_54926, NM(108), SITE(79914)), ({ Obj* t117606 = object(2); t117606->put(NM(299), Value(1.6)); copyInto(t117606, get(o_54924, NM(908), SITE(79915))); Value{t117606}; })}; invoke(t117604, NM(927), SITE(79916), t117605, uint32_t(4)); }); }); Value a2_54928 = ({ const Value t117607 = S37_54926; ({ const Value t117608[] = {({ const Value t117609 = get(o_54924, NM(909), SITE(79917)); truthy(t117609) ? t117609 : TX(714); }), TX(12), add(get(S37_54926, NM(108), SITE(79918)), Value(0.12))}; invoke(t117607, NM(920), SITE(79919), t117608, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t117610 = a2_54928; ({ const Value t117611[] = {Value((num(get(S37_54926, NM(7), SITE(79920))) - 0.3)), add(get(S37_54926, NM(108), SITE(79921)), Value(0.12))}; invoke(t117610, NM(918), SITE(79922), t117611, uint32_t(2)); }); })});
(void)({ const double t117612 = 1.0; set(a2_54928, NM(114), Value(t117612), SITE(79923)); t117612; });
{ double i_54929 = 0.0;
for (; ({ double t117616 = i_54929; less(Value(t117616), ({ const Value t117614 = S37_54926; ({ const Value t117615[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t117614, NM(919), SITE(79924), t117615, uint32_t(3)); }); }), 0); }); (i_54929 = (i_54929 + 1.0))) {
{
Value b_54930 = ({ const Value t117617 = S37_54926; ({ const Value t117618[] = {({ const Value t117619 = get(o_54924, NM(910), SITE(79925)); truthy(t117619) ? t117619 : TX(684); }), TX(9)}; invoke(t117617, NM(920), SITE(79926), t117618, uint32_t(2)); }); });
if (truthy(get(o_54924, NM(902), SITE(79927)))) {
(void)({ const Value t117620 = S37_54926; ({ const Value t117621[] = {get(o_54924, NM(902), SITE(79928)), ({ const Value t117622 = get(o_54924, NM(903), SITE(79929)); truthy(t117622) ? t117622 : Value((-24.0)); }), c2_54927}; invoke(t117620, NM(902), SITE(79930), t117621, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t117623 = S37_54926; ({ const Value t117624[] = {({ const Value t117625 = b_54930; ({ const Value t117626[] = {add(get(S37_54926, NM(7), SITE(79931)), Value(1.5)), get(S37_54926, NM(108), SITE(79932))}; invoke(t117625, NM(918), SITE(79933), t117626, uint32_t(2)); }); }), ({ const Value t117627 = a2_54928; ({ const Value t117628[] = {({ const Value t117629 = S37_54926; ({ const Value t117630[] = {TX(180), TX(692), TX(762), TX(797)}; invoke(t117629, NM(919), SITE(79934), t117630, uint32_t(4)); }); }), ({ const Value t117631 = S37_54926; ({ const Value t117632[] = {Value(4.0), Value(8.0)}; invoke(t117631, NM(115), SITE(79935), t117632, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t117627, NM(922), SITE(79936), t117628, uint32_t(3)); }); })}; invoke(t117623, NM(270), SITE(79937), t117624, uint32_t(2)); }); })});
(void)({ const double t117633 = (-1.0); set(b_54930, NM(114), Value(t117633), SITE(79938)); t117633; });
(void)(co_await Each{({ const Value t117634 = b_54930; ({ const Value t117635[] = {TX(470), Value(1.4)}; invoke(t117634, NM(922), SITE(79939), t117635, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117636 = S37_54926; ({ const Value t117637[] = {({ const Value t117638 = a2_54928; ({ const Value t117639[] = {({ const Value t117640 = get(o_54924, NM(1189), SITE(79940)); truthy(t117640) ? t117640 : TX(180); }), ({ const Value t117641 = S37_54926; ({ const Value t117642[] = {Value(3.0), Value(6.0)}; invoke(t117641, NM(115), SITE(79941), t117642, uint32_t(2)); }); })}; invoke(t117638, NM(922), SITE(79942), t117639, uint32_t(2)); }); }), ({ const Value t117643 = b_54930; ({ const Value t117644[] = {TX(60), ({ const Value t117645 = S37_54926; ({ const Value t117646[] = {Value(3.0), Value(5.0)}; invoke(t117645, NM(115), SITE(79943), t117646, uint32_t(2)); }); })}; invoke(t117643, NM(922), SITE(79944), t117644, uint32_t(2)); }); })}; invoke(t117636, NM(270), SITE(79945), t117637, uint32_t(2)); }); })});
(void)({ const Value t117648 = ({ const Value t117647 = get(o_54924, NM(57), SITE(79946)); truthy(t117647) ? t117647 : TX(832); }); set(b_54930, NM(57), t117648, SITE(79947)); t117648; });
if (truthy(get(o_54924, NM(149), SITE(79948)))) {
(void)({ const Value t117651 = ({ const Value t117649 = S37_54926; ({ const Value t117650[] = {get(o_54924, NM(149), SITE(79949))}; invoke(t117649, NM(919), SITE(79950), t117650, uint32_t(1)); }); }); set(b_54930, NM(149), t117651, SITE(79951)); t117651; });
}
(void)(co_await Each{({ const Value t117652 = b_54930; ({ const Value t117653[] = {({ Value t117656 = get(S37_54926, NM(7), SITE(79952)); add(t117656, ({ const Value t117654 = S37_54926; ({ const Value t117655[] = {Value(2.0), Value(3.0)}; invoke(t117654, NM(115), SITE(79953), t117655, uint32_t(2)); }); })); }), get(S37_54926, NM(108), SITE(79954))}; invoke(t117652, NM(918), SITE(79955), t117653, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t117657 = b_54930; ({ const Value t117658[] = {eat_54925, ({ const Value t117659 = S37_54926; ({ const Value t117660[] = {Value(6.0), Value(14.0)}; invoke(t117659, NM(115), SITE(79956), t117660, uint32_t(2)); }); })}; invoke(t117657, NM(922), SITE(79957), t117658, uint32_t(2)); }); })});
if (truthy(({ const Value t117661 = S37_54926; ({ const Value t117662[] = {Value(0.35)}; invoke(t117661, NM(221), SITE(79958), t117662, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t117663 = b_54930; ({ const Value t117664[] = {TX(816), Value(1.6)}; invoke(t117663, NM(922), SITE(79959), t117664, uint32_t(2)); }); })});
}
(void)({ const Value t117665 = ({ 0.0; undefined; }); set(b_54930, NM(57), t117665, SITE(79960)); t117665; });
(void)({ const Value t117666 = S37_54926; ({ const Value t117667[] = {({ const Value t117668 = b_54930; ({ const Value t117669[] = {Value(1.0)}; invoke(t117668, NM(924), SITE(79961), t117669, uint32_t(1)); }); })}; invoke(t117666, NM(317), SITE(79962), t117667, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t117670 = a2_54928; ({ const Value t117671[] = {TX(762), Value(3.0)}; invoke(t117670, NM(922), SITE(79963), t117671, uint32_t(2)); }); })});
(void)({ const bool t117672 = true; set(c2_54927, NM(928), Value(t117672), SITE(79964)); t117672; });
(void)(co_await Each{({ const Value t117673 = a2_54928; ({ const Value t117674[] = {Value((-1.0))}; invoke(t117673, NM(924), SITE(79965), t117674, uint32_t(1)); }); })});
co_return undefined;
}
Value w8435(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8435(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36285
static Sleeper g8572(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55307 = c[0]; 
Value a2_55308 = ({ const Value t120068 = S37_55307; ({ const Value t120069[] = {({ const Value t120070 = S37_55307; ({ const Value t120071[] = {TX(672), TX(886), TX(907)}; invoke(t120070, NM(919), SITE(81666), t120071, uint32_t(3)); }); })}; invoke(t120068, NM(920), SITE(81667), t120069, uint32_t(1)); }); });
(void)({ const Value t120072 = TX(982); set(a2_55308, NM(57), t120072, SITE(81668)); t120072; });
(void)(co_await Each{({ const Value t120073 = a2_55308; ({ const Value t120074[] = {get(S37_55307, NM(7), SITE(81669)), get(S37_55307, NM(108), SITE(81670)), made(SHAPE(181), {Value(1.0)})}; invoke(t120073, NM(918), SITE(81671), t120074, uint32_t(3)); }); })});
Value f3_55309 = ({ const Value t120075 = S37_55307; ({ const Value t120076[] = {TX(1113), add(get(S37_55307, NM(7), SITE(81672)), Value(1.0)), get(S37_55307, NM(108), SITE(81673))}; invoke(t120075, NM(927), SITE(81674), t120076, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120077 = a2_55308; ({ const Value t120078[] = {TX(180), Value(4.0), made(SHAPE(183), {Value(1.0)})}; invoke(t120077, NM(922), SITE(81675), t120078, uint32_t(3)); }); })});
(void)({ const Value t120079 = S37_55307; ({ const Value t120080[] = {TX(983), Value((-24.0)), a2_55308}; invoke(t120079, NM(902), SITE(81676), t120080, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t120081 = a2_55308; ({ const Value t120082[] = {TX(762), Value(3.0)}; invoke(t120081, NM(922), SITE(81677), t120082, uint32_t(2)); }); })});
if (truthy(({ const Value t120083 = S37_55307; ({ const Value t120084[] = {Value(0.4)}; invoke(t120083, NM(221), SITE(81678), t120084, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t120085 = a2_55308; ({ const Value t120086[] = {TX(789), Value(5.0), made(SHAPE(183), {Value(1.0)})}; invoke(t120085, NM(922), SITE(81679), t120086, uint32_t(3)); }); })});
}
(void)({ const Value t120087 = TX(982); set(a2_55308, NM(57), t120087, SITE(81680)); t120087; });
(void)(co_await Each{({ const Value t120088 = a2_55308; invoke(t120088, NM(924), SITE(81681), nullptr, uint32_t(0)); })});
(void)({ const bool t120089 = true; set(f3_55309, NM(928), Value(t120089), SITE(81682)); t120089; });
co_return undefined;
}
Value w8572(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8572(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// L4 36760
Value w8580(const Call& c) { (void)c;     Value r_55332 = c[0]; Value f3_55333 = c[1]; Value H6_55334 = c[2]; Value T4_55335 = c[3]; Value t120218 = c[4]; if (t120218.undef()) t120218 = Value(0.08); Value g_55336 = t120218; 
return listed({listed({Value((num(r_55332) - num(g_55336))), H6_55334, T4_55335}), listed({r_55332, H6_55334, T4_55335}), listed({Value((num(f3_55333) - num(g_55336))), H6_55334, T4_55335}), listed({f3_55333, H6_55334, T4_55335})});
}
// function 37627
Value w8656(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return (!truthy(get(self, NM(929), SITE(82517))) ? Value(array()) : ({ const Value t121085 = ({ const Value t121083 = ({ const Value t121082 = self; invoke(t121082, NM(270), SITE(82514), nullptr, uint32_t(0)); }); ({ const Value t121084[] = {Value(function(w8657, "", 1, {}, 2))}; invoke(t121083, NM(52), SITE(82515), t121084, uint32_t(1)); }); }); ({ const Value t121086[] = {Value(function(w8658, "", 1, {self}, 2))}; invoke(t121085, NM(16), SITE(82516), t121086, uint32_t(1)); }); }));
}
// rnd 38607
Value w8826(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t122696[] = {get(get(self, NM(4), SITE(83717)), NM(106), SITE(83718)), Value(830.0), Value(({ const Value t122697 = self; const Value t122699 = get(t122697, NM(115), SITE(83719)); const double t122700 = (num(t122699) + 1.0); set(t122697, NM(115), Value(t122700), SITE(83720)); t122700; }))}; call(G.hash_226, undefined, t122696, uint32_t(3)); });
}
// function 44769
Value w8989(const Call& c) { (void)c;     Value a2_57184 = c[0]; Value b2_57185 = c[1]; 
return add(a2_57184, element(b2_57185, 1.0));
}
// function 44775
Value w8992(const Call& c) { (void)c;     Value t_57188 = c[0]; 
return ({ const Value t124504[] = {element(({ const Value t124505 = t_57188; ({ const Value t124506[] = {TX(1)}; invoke(t124505, NM(20), SITE(85012), t124506, uint32_t(1)); }); }), 1.0)}; call(global(NM(228), SITE(85011)), undefined, t124504, uint32_t(1)); });
}
// engine 46173
Value w9057(const Call& c) { Globals& G = *now_; (void)c;      
return G.engine_6156;
}
// radio 46196
Value w9080(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_1537;
}
// function 46274
Value w9101(const Call& c) { (void)c;     Value a2_57282 = c[0]; Value c2_57283 = c[1]; 
return Value(double(i32(num(({ double t124696 = (num(a2_57282) * 31.0); add(Value(t124696), ({ const Value t124694 = c2_57283; ({ const Value t124695[] = {Value(0.0)}; invoke(t124694, NM(150), SITE(85116), t124695, uint32_t(1)); }); })); }))) | i32(0.0)));
}
// function 46609
Value w9178(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_57640 = c.fn->held_()[0]; const Value dirt2_57647 = c.fn->held_()[1]; const Value j_57639 = c.fn->held_()[2]; const Value line8_57644 = c.fn->held_()[3];  Value h4_57653 = c[0]; 
Value X_57654 = add(S03_57640, Value(({ Value t125387 = ({ const Value t125386[] = {Value(0.0)}; call(h4_57653, undefined, t125386, uint32_t(1)); }); (num(t125387) * G.CELL7_1340); })));
double n3_57655 = double(i32((10.0 + (12.0 * num(({ const Value t125388[] = {Value(1.0)}; call(h4_57653, undefined, t125388, uint32_t(1)); }))))) | i32(0.0)); double c2_57656 = (less(({ const Value t125389[] = {Value(2.0)}; call(h4_57653, undefined, t125389, uint32_t(1)); }), Value(0.6), 0) ? 0.0 : G.LANE_229); double u_57657 = (0.55 + (0.28 * num(({ const Value t125390[] = {Value(3.0)}; call(h4_57653, undefined, t125390, uint32_t(1)); }))));
if ((!truthy(({ const Value t125391[] = {X_57654}; call(dirt2_57647, undefined, t125391, uint32_t(1)); })) || !truthy(({ const Value t125392[] = {add(X_57654, Value((n3_57655 * u_57657)))}; call(dirt2_57647, undefined, t125392, uint32_t(1)); })))) {
return undefined;
}
{ double i_57658 = 0.0;
for (; (i_57658 < n3_57655); (i_57658 = (i_57658 + 1.0))) {
{
Value m3_57659 = ({ const Value t125394[] = {Value(((M_PI * (i_57658 + 0.5)) / n3_57655))}; call(G.sin8_1349, undefined, t125394, uint32_t(1)); }); double a2_57660 = ({ double t125397 = (1.5 * (0.5 + (0.5 * num(m3_57659)))); (t125397 * (0.8 + (0.3 * num(({ const Value t125395 = self; ({ const Value t125396[] = {Value(207.0), j_57639, Value(i_57658)}; invoke(t125395, NM(182), SITE(85404), t125396, uint32_t(3)); }); }))))); });
(void)({ const Value t125398[] = {listed({listed({X_57654, Value((c2_57656 - a2_57660))}), listed({({ Value t125401 = X_57654; add(t125401, Value(((num(({ const Value t125399 = self; ({ const Value t125400[] = {Value(208.0), j_57639, Value(i_57658)}; invoke(t125399, NM(182), SITE(85405), t125400, uint32_t(3)); }); })) - 0.5) * 0.16))); }), Value((c2_57656 + (a2_57660 * 0.9)))})}), Value(0.16), Value(0.9), made(SHAPE(1512), {Value(1.0)})}; call(line8_57644, undefined, t125398, uint32_t(4)); });
(void)(X_57654 = ({ Value t125404 = X_57654; add(t125404, Value((u_57657 * (0.85 + (0.3 * num(({ const Value t125402 = self; ({ const Value t125403[] = {Value(209.0), j_57639, Value(i_57658)}; invoke(t125402, NM(182), SITE(85406), t125403, uint32_t(3)); }); }))))))); }));
}
} }
return undefined;
}
// bell2 47739
Value w9263(const Call& c) { (void)c;     Value x_58337 = c[0]; const Value t126318 = listOf(c[1]); Value m3_58338 = element(t126318, 0.0); Value w_58339 = element(t126318, 1.0); 
return Value(std::exp((-Jpow(((num(x_58337) - num(m3_58338)) / num(w_58339)), 2.0))));
}
// fits 48641
Value w9302(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_58527 = c[0]; 
Value T4_58528 = ({ const Value t126912 = ({ const Value t126911 = get(self, NM(508), SITE(86170)); !t126911.none() ? t126911 : get(self, NM(2442), SITE(86171)); }); !t126912.none() ? t126912 : Value(12.0); }); double h4_58529 = Jmod((Jmod(num(get(self, NM(122), SITE(86172))), 24.0) + 24.0), 24.0); double night11_58530 = (((h4_58529 < 7.5) || (h4_58529 > 21.0)) ? 1.0 : 0.0); Value arid_58531 = ({ const Value t126913 = get(self, NM(478), SITE(86173)); truthy(t126913) ? t126913 : Value(0.0); }); double sea_58532 = (((equal(get(get(self, NM(78), SITE(86174)), NM(49), SITE(86175)), TX(33)) || equal(get(get(self, NM(78), SITE(86176)), NM(49), SITE(86177)), TX(653))) || equal(get(get(self, NM(78), SITE(86178)), NM(49), SITE(86179)), TX(70))) ? 1.0 : 0.0);
if (equal(k_58527, TX(6934))) {
return Value((truthy(arid_58531) ? 0.0 : ({ double t126914 = (((h4_58529 > 1.0) && (h4_58529 < 8.0)) ? 1.0 : ((((h4_58529 > 22.0) || (h4_58529 <= 1.0)) || ((h4_58529 < 10.0) && less(T4_58528, Value(8.0), 0))) ? 0.5 : 0.0)); (t126914 * (less(T4_58528, Value(22.0), 1) ? 0.1 : (less(T4_58528, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_58527, TX(6935))) {
return Value((truthy(({ const bool t126916 = less(T4_58528, Value((-1.0)), 0); !t126916 ? Value(t126916) : ({ const double t126915 = night11_58530; truthy(t126915) ? Value(t126915) : Value((h4_58529 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_58527, TX(3225))) {
return Value((((less(T4_58528, Value(24.0), 1) && (h4_58529 > 10.0)) && (h4_58529 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_58527, TX(6936))) {
return Value((less(T4_58528, Value(14.0), 1) ? (((h4_58529 > 13.0) && (h4_58529 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_58527, TX(6937))) {
return Value((less(T4_58528, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_58527, TX(6938))) {
return Value(((less(T4_58528, Value(16.0), 1) && !truthy(sea_58532)) ? 1.0 : (less(T4_58528, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_58527, TX(6939))) {
return Value((truthy(({ const double t126917 = sea_58532; !truthy(t126917) ? Value(t126917) : Value(less(T4_58528, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_58527, TX(6940))) {
return Value((less(T4_58528, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_58527, TX(6941))) {
return arid_58531;
}
if ((((equal(k_58527, TX(6942)) || equal(k_58527, TX(6943))) || equal(k_58527, TX(6944))) || equal(k_58527, TX(3222)))) {
return Value((truthy(arid_58531) ? 0.35 : 1.0));
}
return Value(1.0);
}
// follow 48661
Value w9305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_58538 = ({ const Value t126927 = global(NM(50), SITE(86182)); ({ const Value t126928[] = {get(({ const Value t126930 = ({ Value t126929 = G.COURSE_1456; element(t126929, get(self, NM(939), SITE(86183))); }); truthy(t126930) ? t126930 : get(G.COURSE_1456, NM(2900), SITE(86184)); }), NM(1219), SITE(86185))}; invoke(t126927, NM(51), SITE(86186), t126928, uint32_t(1)); }); }); Value n3_58540 = get(self, NM(939), SITE(86187));
if ((equal(n3_58540, TX(3221)) || equal(n3_58540, TX(6932)))) {
{
(void)f9306(TX(6934), 6.0, l_58538);
(void)f9306(TX(6935), 5.0, l_58538);
(void)f9306(TX(3225), 5.0, l_58538);
}
}
if (equal(n3_58540, TX(3225))) {
(void)f9306(TX(6936), 6.0, l_58538);
}
if (((equal(n3_58540, TX(6932)) || equal(n3_58540, TX(3222))) || equal(n3_58540, TX(6944)))) {
(void)f9306(TX(6936), 1.2, l_58538);
}
if (equal(n3_58540, TX(6936))) {
{
(void)f9306(TX(6937), 2.0, l_58538);
(void)f9306(TX(6938), 0.8, l_58538);
}
}
if (equal(n3_58540, TX(6943))) {
{
(void)f9306(TX(6939), 0.8, l_58538);
(void)f9306(TX(6940), 2.0, l_58538);
}
}
if (equal(n3_58540, TX(3224))) {
(void)f9306(TX(6941), 4.0, l_58538);
}
Value f3_58541 = ({ const Value t126933 = ({ const Value t126931 = l_58538; ({ const Value t126932[] = {Value(function(w9307, "", 1, {self}, 2))}; invoke(t126931, NM(16), SITE(86188), t126932, uint32_t(1)); }); }); ({ const Value t126934[] = {Value(function(w9308, "", 1, {}, 2))}; invoke(t126933, NM(52), SITE(86189), t126934, uint32_t(1)); }); });
return ({ const Value t126935 = self; ({ const Value t126936[] = {(truthy(lengthOf(f3_58541, SITE(86190))) ? f3_58541 : listed({listed({TX(6932), Value(1.0)})}))}; invoke(t126935, NM(919), SITE(86191), t126936, uint32_t(1)); }); });
}
// step 49204
Value w9350(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58736 = c[0]; Value dt_58737 = c[1]; 
(void)({ const Value t127751 = K_58736; set(self, NM(2917), t127751, SITE(86933)); t127751; });
Value o_58738 = get(K_58736, NM(120), SITE(86934)); Value q2_58739 = ({ const Value t127754 = ({ const Value t127752 = self; ({ const Value t127753[] = {o_58738}; invoke(t127752, NM(520), SITE(86935), t127753, uint32_t(1)); }); }); set(self, NM(554), t127754, SITE(86936)); t127754; }); Value r_58740 = get(self, NM(1269), SITE(86937));
if (less(dt_58737, Value(0.0), 1)) {
for (Keys t127755(G.RATES2_1472); t127755.next();) { Value k_58741 = t127755.now();
{
Value R3_58742 = element(G.RATES2_1472, k_58741); Value on13_58743 = (truthy(get(o_58738, NM(453), SITE(86939))) ? Value(0.0) : ({ const Value t127756 = R3_58742; ({ const Value t127757[] = {q2_58739}; invoke(t127756, NM(907), SITE(86938), t127757, uint32_t(1)); }); }));
if (({ Value t127758 = element(get(self, NM(2711), SITE(86940)), k_58741); equal(t127758, ({ 0.0; undefined; })); })) {
(void)({ Value t127762 = get(self, NM(2711), SITE(86945)); ({ const Value t127761 = (truthy(get(R3_58742, NM(457), SITE(86944))) ? ({ const Value t127759[] = {element(get(R3_58742, NM(457), SITE(86941)), 0.0), element(get(R3_58742, NM(457), SITE(86942)), 1.0), call(r_58740, undefined, nullptr, uint32_t(0))}; call(G.mix3_223, undefined, t127759, uint32_t(3)); }) : Value((({ double t127760 = ((-std::log((1.0 - (0.999 * num(call(r_58740, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t127760 / num(get(R3_58742, NM(182), SITE(86943)))); }) * 0.7))); put(t127762, k_58741, t127761); t127761; }); });
}
if (less(on13_58743, Value(0.02), 0)) {
continue;
}
(void)({ const Value t127763 = get(self, NM(2711), SITE(86946)); const Value t127764 = k_58741; const Value t127765 = element(t127763, t127764); const double t127766 = (num(t127765) - (num(dt_58737) * num(on13_58743))); put(t127763, t127764, Value(t127766)); t127766; });
if (less(element(get(self, NM(2711), SITE(86947)), k_58741), Value(0.0), 2)) {
{
(void)({ Value t127771 = get(self, NM(2711), SITE(86951)); ({ const double t127770 = ({ Value t127769 = get(R3_58742, NM(1550), SITE(86948)); (num(t127769) - ({ double t127768 = std::log((1.0 - (0.999 * num(call(r_58740, undefined, nullptr, uint32_t(0)))))); (t127768 * Jmax(10.0, ({ double t127767 = (3600.0 / num(get(R3_58742, NM(182), SITE(86949)))); (t127767 - num(get(R3_58742, NM(1550), SITE(86950)))); }))); })); }); put(t127771, k_58741, Value(t127770)); t127770; }); });
if (less(lengthOf(get(self, NM(183), SITE(86952)), SITE(86953)), Value(9.0), 0)) {
(void)({ const Value t127772 = self; ({ const Value t127773[] = {K_58736, k_58741}; invoke(t127772, NM(2344), SITE(86954), t127773, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_58744 = lengthOf(get(self, NM(183), SITE(86955)), SITE(86956));
for (; truthy(({ const double t127775 = num(i_58744); i_58744 = Value((t127775 - 1.0)); t127775; })); ) {
{
Value e_58745 = ({ Value t127776 = get(self, NM(183), SITE(86957)); element(t127776, i_58744); });
(void)({ const Value t127777 = e_58745; const Value t127779 = get(t127777, NM(122), SITE(86958)); const Value t127780 = add(t127779, dt_58737); set(t127777, NM(122), t127780, SITE(86959)); t127780; });
(void)({ const Value t127781 = e_58745; const Value t127783 = get(t127781, NM(83), SITE(86960)); const Value t127784 = add(t127783, Value((num(({ Value t127787 = get(e_58745, NM(2918), SITE(86961)); add(t127787, Value(({ double t127786 = (0.16 * num(get(e_58745, NM(2919), SITE(86962)))); (t127786 * num(({ const Value t127785[] = {get(e_58745, NM(49), SITE(86963)), Value(3.0), Value((num(get(e_58745, NM(122), SITE(86964))) * 0.9))}; call(G.noise_227, undefined, t127785, uint32_t(3)); }))); }))); })) * num(dt_58737)))); set(t127781, NM(83), t127784, SITE(86965)); t127784; });
Value x_58746 = ({ const Value t127788 = K_58736; ({ const Value t127789[] = {get(e_58745, NM(83), SITE(86966)), get(e_58745, NM(108), SITE(86967))}; invoke(t127788, NM(296), SITE(86968), t127789, uint32_t(2)); }); }); double pad3_58747 = ({ double t127791 = (5.0 * num(get(K_58736, NM(181), SITE(86969)))); (t127791 / num(({ Value t127790 = get(e_58745, NM(108), SITE(86970)); add(t127790, get(K_58736, NM(285), SITE(86971))); }))); });
if (((less(get(e_58745, NM(122), SITE(86972)), Value(45.0), 1) || (less(get(e_58745, NM(114), SITE(86976)), Value(0.0), 0) ? less(x_58746, Value((num(get(get(K_58736, NM(82), SITE(86973)), NM(7), SITE(86974))) - pad3_58747)), 0) : less(x_58746, add(get(K_58736, NM(300), SITE(86975)), Value(pad3_58747)), 1))) || (less(get(e_58745, NM(114), SITE(86980)), Value(0.0), 0) ? less(x_58746, add(get(K_58736, NM(300), SITE(86977)), Value(900.0)), 1) : less(x_58746, Value((num(get(get(K_58736, NM(82), SITE(86978)), NM(7), SITE(86979))) - 900.0)), 0)))) {
(void)({ const Value t127792 = get(self, NM(183), SITE(86981)); ({ const Value t127793[] = {i_58744, Value(1.0)}; invoke(t127792, NM(318), SITE(86982), t127793, uint32_t(2)); }); });
} else {
if (((equal(get(e_58745, NM(135), SITE(86983)), TX(451)) && !truthy(get(e_58745, NM(2039), SITE(86984)))) && (std::fabs((num(x_58746) - (num(({ Value t127794 = get(get(K_58736, NM(82), SITE(86985)), NM(7), SITE(86986)); add(t127794, get(K_58736, NM(300), SITE(86987))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t127795 = true; set(e_58745, NM(2039), Value(t127795), SITE(86988)); t127795; });
(void)({ const Value t127796 = get(self, NM(1336), SITE(86989)); ({ const Value t127797[] = {made(SHAPE(346), {TX(6960), Value((num(get(e_58745, NM(108), SITE(86990))) * 0.6)), Value(0.0)})}; invoke(t127796, NM(2), SITE(86991), t127797, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// wrap2 50804
double f9476(double v_59724, double from4_59725, double n3_59726) { 
return (from4_59725 + Jmod((Jmod((v_59724 - from4_59725), n3_59726) + n3_59726), n3_59726));
}
// at 50806
Value w9479(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value f3_59708 = c.fn->held_()[0]; const Value dz_59709 = c.fn->held_()[1]; const Value o_59720 = c.fn->held_()[2]; const Value PX_59710 = c.fn->held_()[3]; const Value box10_59707 = c.fn->held_()[4]; const Value PY_59711 = c.fn->held_()[5]; const Value here3_59712 = c.fn->held_()[6]; const Value g_59715 = c.fn->held_()[7]; const Value own8_59714 = c.fn->held_()[8]; const double E2_59713 = num(c.fn->held_()[9]); const Value K_59706 = c.fn->held_()[10]; const Value c0_59716 = c.fn->held_()[11];  Value z_59729 = c[0]; Value a2_59730 = c[1]; Value id_59731 = c[2]; Value k_59732 = c[3]; Value sx_59733 = c[4]; Value sy_59734 = c[5]; 
double m3_59735 = ({ const double t130246 = (num(f3_59708) / num(add(z_59729, dz_59709))); set(o_59720, NM(235), Value(t130246), SITE(89022)); t130246; }); double W8_59736 = f9474(z_59729, box10_59707, E2_59713, f3_59708); double HH2_59737 = f9475(z_59729, box10_59707, E2_59713, f3_59708); double x02_59738 = f9477(z_59729, K_59706, box10_59707, c0_59716, dz_59709, f3_59708); double g0_59739 = ((num(add(Value(({ double t130247 = (num(a2_59730) * W8_59736); (t130247 - num(get(self, NM(1192), SITE(89023)))); })), sx_59733)) - x02_59738) / W8_59736); double j_59740 = std::floor(g0_59739); double X_59741 = (x02_59738 + ((g0_59739 - j_59740) * W8_59736)); Value b_59742 = ({ const Value t130248[] = {id_59731, Value(31.0), Value(j_59740)}; call(G.hash_226, undefined, t130248, uint32_t(3)); });
(void)({ const Value t130250 = ({ const Value t130249[] = {Value(X_59741), z_59729}; call(PX_59710, undefined, t130249, uint32_t(2)); }); set(o_59720, NM(7), t130250, SITE(89024)); t130250; });
if (({ Value t130252 = get(o_59720, NM(7), SITE(89025)); less(t130252, add(({ Value t130251 = get(box10_59707, NM(7), SITE(89026)); add(t130251, get(box10_59707, NM(4), SITE(89027))); }), Value(40.0)), 1); })) {
return null;
}
Value y02_59743 = ({ const Value t130253[] = {Value(0.0), z_59729}; call(PY_59711, undefined, t130253, uint32_t(2)); }); double Y_59744 = ({ double t130256 = (({ double t130254 = (num(b_59742) * HH2_59737); (t130254 - (num(get(self, NM(1930), SITE(89028))) * num(k_59732))); }) - num(sy_59734)); f9476(t130256, ((({ double t130255 = (num(y02_59743) - num(get(box10_59707, NM(8), SITE(89029)))); (t130255 - num(get(box10_59707, NM(182), SITE(89030)))); }) / m3_59735) - 1.0), HH2_59737); });
if (less(Value(Y_59744), ({ Value t130257 = get(here3_59712, NM(40), SITE(89031)); add(t130257, Value((num(g_59715) * (X_59741 - num(own8_59714))))); }), 0)) {
return null;
}
(void)({ const Value t130259 = ({ const Value t130258[] = {Value(Y_59744), z_59729}; call(PY_59711, undefined, t130258, uint32_t(2)); }); set(o_59720, NM(8), t130259, SITE(89032)); t130259; });
return (({ Value t130260 = get(o_59720, NM(8), SITE(89033)); less(t130260, Value((num(get(box10_59707, NM(8), SITE(89034))) - 20.0)), 0); }) ? null : o_59720);
}
// function 51580
Value w9546(const Call& c) { Globals& G = *now_; (void)c;   const double L3_60259 = num(c.fn->held_()[0]); const Value n3_60256 = c.fn->held_()[1];  Value p2_60260 = c[0]; 
return ({ const Value t131251[] = {p2_60260, Value(L3_60259), (equal(n3_60256, Value(10.0)) ? TX(4077) : TX(4044))}; call(G.spanner_1530, undefined, t131251, uint32_t(3)); });
}
// function 52050
Value w9606(const Call& c) { (void)c;   const Value s2_60424 = c.fn->held_()[0];  Value p2_60426 = c[0]; 
return f1784(p2_60426, s2_60424);
}
// still 52107
Value w9626(const Call& c) { Globals& G = *now_; (void)c;     Value x_60479 = c[0]; Value V3_60480 = c[1]; Value P14_60481 = c[2]; Value s2_60482 = c[3]; 
const Value t131852 = V3_60480; needObject(t131852); Value k_60483 = get(t131852, NM(135), SITE(90009)); Value X_60484 = get(t131852, NM(83), SITE(90010)); Value g_60485 = get(t131852, NM(8), SITE(90011)); Value w_60486 = get(t131852, NM(4), SITE(90012)); Value h4_60487 = get(t131852, NM(182), SITE(90013)); Value B12_60488 = get(V3_60480, NM(88), SITE(90014)); Value R3_60489 = ({ const Value t131853[] = {Value(53.0)}; call(G.rng_1562, undefined, t131853, uint32_t(1)); }); Value p_60490 = ({ const Value t131854[] = {x_60479, k_60483}; construct(G.Pen2_1496, t131854, uint32_t(2)); }); double L3_60491 = (num(w_60486) / num(k_60483)); bool late3_60492 = less(get(s2_60482, NM(102), SITE(90015)), Value(18.0), 1);
Value G16_60493 = ({ const Value t131855 = x_60479; ({ const Value t131856[] = {Value(0.0), Value(0.0), Value(0.0), B12_60488}; invoke(t131855, NM(265), SITE(90016), t131856, uint32_t(4)); }); });
(void)({ const Value t131857 = G16_60493; ({ const Value t131858[] = {Value(0.0), (late3_60492 ? TX(7175) : TX(7176))}; invoke(t131857, NM(43), SITE(90017), t131858, uint32_t(2)); }); });
(void)({ const Value t131859 = G16_60493; ({ const Value t131860[] = {Value(1.0), (late3_60492 ? TX(7177) : TX(7178))}; invoke(t131859, NM(43), SITE(90018), t131860, uint32_t(2)); }); });
(void)({ const Value t131861 = G16_60493; set(x_60479, NM(25), t131861, SITE(90019)); t131861; });
(void)({ const Value t131862 = x_60479; ({ const Value t131863[] = {Value(0.0), Value(0.0), w_60486, B12_60488}; invoke(t131862, NM(44), SITE(90020), t131863, uint32_t(4)); }); });

(void)({ const Value t131864 = p_60490; ({ const Value t131865[] = {Value(0.0), B12_60488, Value(function(w9628, "", 1, {Value(L3_60491), R3_60489, Value(late3_60492)}, 2))}; invoke(t131864, NM(53), SITE(90021), t131865, uint32_t(3)); }); });
(void)(G16_60493 = ({ const Value t131866 = x_60479; ({ const Value t131867[] = {Value(0.0), B12_60488, Value(0.0), h4_60487}; invoke(t131866, NM(265), SITE(90022), t131867, uint32_t(4)); }); }));
(void)({ const Value t131868 = G16_60493; ({ const Value t131869[] = {Value(0.0), f9627(TX(7179), TX(7180), late3_60492)}; invoke(t131868, NM(43), SITE(90023), t131869, uint32_t(2)); }); });
(void)({ const Value t131870 = G16_60493; ({ const Value t131871[] = {Value(1.0), f9627(TX(7181), TX(7182), late3_60492)}; invoke(t131870, NM(43), SITE(90024), t131871, uint32_t(2)); }); });
(void)({ const Value t131872 = G16_60493; set(x_60479, NM(25), t131872, SITE(90025)); t131872; });
(void)({ const Value t131873 = x_60479; ({ const Value t131874[] = {Value(0.0), B12_60488, w_60486, Value((num(h4_60487) - num(B12_60488)))}; invoke(t131873, NM(44), SITE(90026), t131874, uint32_t(4)); }); });
{ double n3_60507 = 0.0;
for (; (n3_60507 < 7.0); (n3_60507 = (n3_60507 + 1.0))) {
{
Value y_60508 = add(B12_60488, Value(({ double t131876 = (num(h4_60487) - num(B12_60488)); (t131876 * Jpow((n3_60507 / 7.0), 1.5)); })));
(void)({ const Value t131877 = TX(7183); set(x_60479, NM(25), t131877, SITE(90027)); t131877; });
(void)({ const Value t131878 = x_60479; ({ const Value t131879[] = {Value(0.0), y_60508, w_60486, Value((2.0 + (n3_60507 * 1.2)))}; invoke(t131878, NM(44), SITE(90028), t131879, uint32_t(4)); }); });
{ double a2_60509 = (num(call(R3_60489, undefined, nullptr, uint32_t(0))) * 20.0);
for (; less(Value(a2_60509), w_60486, 0); (void)(a2_60509 = ({ double t131880 = a2_60509; (t131880 + ((0.16 + (0.06 * n3_60507)) * num(k_60483))); }))) {
{
double q2_60510 = ((0.05 + (0.022 * n3_60507)) * num(k_60483));
(void)({ const Value t131883 = f9627(({ Value t131882 = listed({TX(7139), TX(4355), TX(7184)}); element(t131882, std::floor((num(call(R3_60489, undefined, nullptr, uint32_t(0))) * 3.0))); }), TX(7185), late3_60492); set(x_60479, NM(25), t131883, SITE(90029)); t131883; });
(void)({ const Value t131884 = x_60479; invoke(t131884, NM(159), SITE(90030), nullptr, uint32_t(0)); });
(void)({ const Value t131885 = x_60479; ({ const Value t131886[] = {Value(a2_60509), y_60508, Value(q2_60510), Value(M_PI), G.TAU29_1560}; invoke(t131885, NM(175), SITE(90031), t131886, uint32_t(5)); }); });
(void)({ const Value t131887 = x_60479; ({ const Value t131888[] = {Value((a2_60509 + q2_60510)), Value((num(y_60508) - (q2_60510 * 0.25))), Value((q2_60510 * 0.7)), Value(M_PI), G.TAU29_1560}; invoke(t131887, NM(175), SITE(90032), t131888, uint32_t(5)); }); });
(void)({ const Value t131889 = x_60479; invoke(t131889, NM(161), SITE(90033), nullptr, uint32_t(0)); });
}
} }
}
} }
return undefined;
}
// ridge2 52185
Value w9632(const Call& c) { (void)c;     Value p_60511 = c[0]; Value a2_60512 = c[1]; Value b_60513 = c[2]; Value t131927 = c[3]; if (t131927.undef()) t131927 = Value(0.0); Value t_60514 = t131927; 
{ Value x_60515 = a2_60512; double n3_60516 = 0.0;
for (; less(x_60515, b_60513, 0); (void)(x_60515 = add(x_60515, Value(0.3))), (n3_60516 = (n3_60516 + 1.0))) {
{
(void)({ const Value t131929 = p_60511; ({ const Value t131930[] = {glue({TX(1643), Value((num(x_60515) - 0.2)), TX(3920), x_60515, TX(197), Value((0.1 + (0.03 * std::sin((n3_60516 * 5.0))))), TX(197), add(x_60515, Value(0.2)), TX(7202)}), (truthy(double(i32(n3_60516) & i32(1.0))) ? TX(7181) : TX(7203)), Value(0.0)}; invoke(t131929, NM(217), SITE(90050), t131930, uint32_t(3)); }); });
if (truthy(Jmod(n3_60516, 3.0))) {
for (Walk t131931(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t131931.next();) { Value d_60517 = t131931.now();
(void)({ const Value t131932 = p_60511; ({ const Value t131933[] = {add(x_60515, d_60517), Value((0.06 + (0.02 * std::sin(({ double t131934 = n3_60516; (t131934 + (num(d_60517) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t131936 = listed({TX(7139), TX(4355), TX(7184)}); element(t131936, Jmod(({ double t131935 = n3_60516; (t131935 + (less(d_60517, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(7204), Value(0.006)}; invoke(t131932, NM(216), SITE(90051), t131933, uint32_t(7)); }); });
}
} else {
(void)({ const Value t131937 = p_60511; ({ const Value t131938[] = {x_60515, Value(0.02), Value(function(w9633, "", 1, {}, 2))}; invoke(t131937, NM(431), SITE(90052), t131938, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// rgb5 53520
Value w9695(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60829 = c[0]; Value a2_60830 = c[1]; Value b_60831 = c[2]; 
double l_60832 = Jpow(num(({ Value t132501 = add(L3_60829, Value((0.3963377774 * num(a2_60830)))); add(t132501, Value((0.2158037573 * num(b_60831)))); })), 3.0); double m3_60833 = Jpow(({ double t132502 = (num(L3_60829) - (0.1055613458 * num(a2_60830))); (t132502 - (0.0638541728 * num(b_60831))); }), 3.0); double s2_60834 = Jpow(({ double t132503 = (num(L3_60829) - (0.0894841775 * num(a2_60830))); (t132503 - (1.291485548 * num(b_60831))); }), 3.0);
return listed({({ const Value t132504[] = {Value((((4.0767416621 * l_60832) - (3.3077115913 * m3_60833)) + (0.2309699292 * s2_60834)))}; call(G.s8_1638, undefined, t132504, uint32_t(1)); }), ({ const Value t132505[] = {Value(((((-1.2684380046) * l_60832) + (2.6097574011 * m3_60833)) - (0.3413193965 * s2_60834)))}; call(G.s8_1638, undefined, t132505, uint32_t(1)); }), ({ const Value t132506[] = {Value(((((-0.0041960863) * l_60832) - (0.7034186147 * m3_60833)) + (1.707614701 * s2_60834)))}; call(G.s8_1638, undefined, t132506, uint32_t(1)); })});
}
// driver2 53937
Value w9714(const Call& c) { Globals& G = *now_; (void)c;     Value L3_60909 = c[0]; Value r_60910 = c[1]; Value t132639 = c[2]; if (t132639.undef()) t132639 = Value(0.0); Value need3_60911 = t132639; 
return Value(({ Value t132642 = ({ const Value t132640[] = {get(L3_60909, NM(352), SITE(90474)), Value((num(r_60910) * num(r_60910))), Value(3.6), Value((-2.6))}; call(G.lampAt_1664, undefined, t132640, uint32_t(4)); }); Jmax(num(t132642), num(({ const Value t132641[] = {need3_60911}; call(G.clamp4_222, undefined, t132641, uint32_t(1)); }))); }));
}
// pine 54757
Value w9771(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61233 = c[0]; 
double b_61234 = (0.06 * (num(({ const Value t133363[] = {s2_61233, Value(1.0)}; call(G.hash_226, undefined, t133363, uint32_t(2)); })) - 0.3)); Value l_61235 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_61234)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_61234)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t133364 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_61234)), Value(0.66)}), listed({Value((0.018 + b_61234)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_61235, NM(209), t133364, SITE(91013)); t133364; });
return l_61235;
}
// function 54888
Value w9795(const Call& c) { (void)c;   Box* l_61340 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a3_61344 = c[0]; Value b_61345 = c[1]; 
return Value(less(lengthOf(({ const Value t133570 = l_61340->v; ({ const Value t133571[] = {a3_61344, b_61345}; invoke(t133570, NM(1356), SITE(91109), t133571, uint32_t(2)); }); }), SITE(91110)), Value(0.0), 1));
}
// function 59870
Value w9854(const Call& c) { (void)c;   const Value a2_61808 = c.fn->held_()[0]; const double flat10_61811 = num(c.fn->held_()[1]);  Value q2_61821 = c[0]; 
return Value((({ Value t134851 = element(q2_61821, 0.0); less(t134851, add(a2_61808, Value((flat10_61811 * 0.4))), 1); }) && less(element(q2_61821, 1.0), Value((-15.0)), 1)));
}
// function 60354
Value w9906(const Call& c) { (void)c;   const Value a2_62099 = c.fn->held_()[0];  Value __62100 = c[0]; Value e_62101 = c[1]; 
return listed({listed({({ Value t135647 = add(a2_62099, Value(0.3)); add(t135647, Value((num(e_62101) * 0.27))); }), Value(0.0)}), listed({({ Value t135648 = add(a2_62099, Value(0.2)); add(t135648, Value((num(e_62101) * 0.28))); }), Value(1.72)})});
}
// p 60380
Value f9913(double u_62124, Value K_62111, Value i_62112, double d_62114) { 
return listed({({ const Value t135733 = K_62111; ({ const Value t135734[] = {f9911(u_62124, i_62112, d_62114), Value(f9910(u_62124))}; invoke(t135733, NM(296), SITE(92422), t135734, uint32_t(2)); }); }), ({ const Value t135735 = K_62111; ({ const Value t135736[] = {f9912(u_62124, K_62111, i_62112, d_62114), Value(f9910(u_62124))}; invoke(t135735, NM(297), SITE(92423), t135736, uint32_t(2)); }); })});
}
// function 60667
Value w9961(const Call& c) { (void)c;   const Value c2_62292 = c.fn->held_()[0];   
return ({ const Value t136140 = c2_62292; invoke(t136140, NM(161), SITE(92656), nullptr, uint32_t(0)); });
}
// function 61362
Value w10029(const Call& c) { (void)c;   const Value K_62607 = c.fn->held_()[0]; const Value q2_62608 = c.fn->held_()[1];  Value X_62613 = c[0]; 
return ({ const Value t136612 = get(K_62607, NM(78), SITE(92981)); ({ const Value t136613[] = {X_62613, get(q2_62608, NM(108), SITE(92982))}; invoke(t136612, NM(53), SITE(92983), t136613, uint32_t(2)); }); });
}
// iceposts 61443
Value w10038(const Call& c) { Globals& G = *now_; (void)c;     Value K_62660 = c[0]; Value q2_62661 = c[1]; Value T4_62662 = c[2]; 
Value P14_62663 = f126(K_62660, T4_62662, undefined);
(void)({ const Value t136709 = listed({listed({TX(7378), Value((-8.0))}), listed({TX(7379), Value(0.0)}), listed({TX(7380), Value(8.0)})}); ({ const Value t136710[] = {Value(function(w10039, "", 1, {P14_62663}, 2))}; invoke(t136709, NM(21), SITE(93042), t136710, uint32_t(1)); }); });
if (truthy(({ const Value t136711[] = {K_62660}; call(G.out4_1856, undefined, t136711, uint32_t(1)); }))) {
{
(void)({ const Value t136712[] = {K_62660, q2_62661, Value(2.0), made(SHAPE(187), {Value((-1.0)), TX(72)})}; call(G.one3_1859, undefined, t136712, uint32_t(4)); });
(void)({ const Value t136713[] = {K_62660, q2_62661, Value(3.0), made(SHAPE(187), {Value((-1.0)), TX(624)}), Value(1.0)}; call(G.one3_1859, undefined, t136713, uint32_t(5)); });
}
}
return undefined;
}
// cold 61626
Value w10058(const Call& c) { (void)c;     Value e_62770 = c[0]; 
return Value(less(get(e_62770, NM(332), SITE(93213)), Value(0.5), 1));
}
// pen4 62064
Value w10096(const Call& c) { (void)c;     Value K_62874 = c[0]; Value x_62875 = c[1]; Value y_62876 = c[2]; Value m3_62877 = c[3]; Value ink_62878 = c[4]; Value t137219 = c[5]; if (t137219.undef()) t137219 = Value(1.0); Value dir_62879 = t137219; 
const Value t137220 = K_62874; needObject(t137220); Value c2_62880 = get(t137220, NM(128), SITE(93355)); Value X_62881 = Value(function(w10097, "X", 1, {x_62875, m3_62877, dir_62879}, 2)); Value Y_62882 = Value(function(w10098, "Y", 1, {y_62876, m3_62877}, 2));
return made(SHAPE(1616), {X_62881, Y_62882, m3_62877, ink_62878, dir_62879, Value(function(w10099, "area", 2, {c2_62880, X_62881, Y_62882, ink_62878, x_62875, m3_62877, dir_62879, y_62876}, 0)), Value(function(w10100, "lines", 3, {c2_62880, X_62881, Y_62882, ink_62878, x_62875, m3_62877, dir_62879, y_62876}, 0)), Value(function(w10101, "box", 6, {}, 0)), Value(function(w10102, "disc", 5, {c2_62880, X_62881, Y_62882, m3_62877, ink_62878, x_62875, dir_62879, y_62876}, 0)), Value(function(w10103, "text", 5, {m3_62877, K_62874, c2_62880, X_62881, Y_62882, x_62875, dir_62879, y_62876}, 0))});
}
// pad3 62200
Value f10118(double x_62997, double y_62998, double a2_62999, double r_63000, double deep4_63001, Value m3_62995, Value s2_62994) { Globals& G = *now_; 
Value l_63002 = Value(array()); double cx_63003 = (x_62997 + (std::sin(a2_62999) * r_63000)); double cy_63004 = (y_62998 + (std::cos(a2_62999) * r_63000));
{ double e_63005 = 0.0;
for (; (e_63005 < 8.0); (e_63005 = (e_63005 + 1.0))) {
{
double t_63006 = ({ double t137398 = (e_63005 / 8.0); (t137398 * G.TAU34_1884); });
(void)({ const Value t137399 = l_63002; ({ const Value t137400[] = {listed({Value(((cx_63003 + (((std::cos(t_63006) * r_63000) * 0.72) * std::cos(a2_62999))) + ((std::sin(t_63006) * r_63000) * std::sin(a2_62999)))), Value(Jmax(0.0, ((cy_63004 - (((std::cos(t_63006) * r_63000) * 0.72) * std::sin(a2_62999))) + ((std::sin(t_63006) * r_63000) * std::cos(a2_62999)))))})}; invoke(t137399, NM(2), SITE(93447), t137400, uint32_t(1)); }); });
}
} }
(void)({ const Value t137401 = m3_62995; ({ const Value t137402[] = {l_63002}; invoke(t137401, NM(2), SITE(93448), t137402, uint32_t(1)); }); });
if (truthy(deep4_63001)) {
{
for (Walk t137403(listed({Value((-1.0)), Value(1.0)})); t137403.next();) { Value d_63007 = t137403.now();
if (less(({ const Value t137404[] = {s2_62994, lengthOf(m3_62995, SITE(93449))}; call(G.hash_226, undefined, t137404, uint32_t(2)); }), Value(0.82), 0)) {
(void)f10118((x_62997 + ((std::sin(a2_62999) * r_63000) * 1.8)), (y_62998 + ((std::cos(a2_62999) * r_63000) * 1.8)), (a2_62999 + (num(d_63007) * (0.45 + (0.4 * num(({ const Value t137405[] = {s2_62994, lengthOf(m3_62995, SITE(93450)), Value(2.0)}; call(G.hash_226, undefined, t137405, uint32_t(3)); })))))), (r_63000 * 0.82), (deep4_63001 - 1.0), m3_62995, s2_62994);
}
}
}
}
return undefined;
}
// motel 62681
Value w10144(const Call& c) { Globals& G = *now_; (void)c;     Value K_63093 = c[0]; Value i_63094 = c[1]; Value T4_63095 = c[2]; 
const Value t137526 = T4_63095; needObject(t137526); Value r_63096 = get(t137526, NM(126), SITE(93493)); Value P14_63097 = ({ const Value t137527[] = {K_63093, get(T4_63095, NM(83), SITE(93494)), add(get(T4_63095, NM(8), SITE(93495)), Value(1.0)), get(T4_63095, NM(235), SITE(93496)), get(T4_63095, NM(48), SITE(93497))}; call(G.pen4_1892, undefined, t137527, uint32_t(5)); }); Value mat5_63098 = ({ const Value t137528[] = {K_63093}; call(G.near5_1890, undefined, t137528, uint32_t(1)); }); double n3_63099 = 7.0; Value wall4_63100 = ({ const Value t137529[] = {({ Value t137531 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t137531, double(i32((num(({ const Value t137530[] = {Value(1.0)}; call(r_63096, undefined, t137530, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_63098, undefined, t137529, uint32_t(1)); }); Value door4_63101 = ({ const Value t137532[] = {({ Value t137534 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t137534, double(i32((num(({ const Value t137533[] = {Value(2.0)}; call(r_63096, undefined, t137533, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_63098, undefined, t137532, uint32_t(1)); }); Value roof4_63102 = ({ const Value t137535[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_63098, undefined, t137535, uint32_t(1)); }); const Value t137536 = K_63093; needObject(t137536); Value c2_63103 = get(t137536, NM(128), SITE(93498));
(void)({ const double t137537 = 0.9; set(c2_63103, NM(162), Value(t137537), SITE(93499)); t137537; });
(void)({ const Value t137538 = P14_63097; ({ const Value t137539[] = {Value(4.0), Value(0.0), Value((n3_63099 * 4.3)), Value(2.9), wall4_63100}; invoke(t137538, NM(82), SITE(93500), t137539, uint32_t(5)); }); });
{ double e_63105 = 0.0;
for (; (e_63105 < n3_63099); (e_63105 = (e_63105 + 1.0))) {
{
double a2_63106 = (4.0 + (e_63105 * 4.3));
(void)({ const Value t137541 = P14_63097; ({ const Value t137542[] = {Value((a2_63106 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_63101}; invoke(t137541, NM(82), SITE(93501), t137542, uint32_t(5)); }); });
(void)({ const Value t137543 = P14_63097; ({ const Value t137544[] = {Value((a2_63106 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t137545[] = {K_63093, ({ const Value t137546[] = {Value((20.0 + e_63105))}; call(r_63096, undefined, t137546, uint32_t(1)); })}; call(G.pane2_1891, undefined, t137545, uint32_t(2)); }), Value(true)}; invoke(t137543, NM(82), SITE(93502), t137544, uint32_t(6)); }); });
(void)({ const Value t137547 = P14_63097; ({ const Value t137548[] = {Value((a2_63106 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t137549[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_63098, undefined, t137549, uint32_t(1)); }), Value(false)}; invoke(t137547, NM(82), SITE(93503), t137548, uint32_t(6)); }); });
if (less(get(get(K_63093, NM(171), SITE(93504)), NM(203), SITE(93505)), Value(0.01), 1)) {
{
(void)({ const Value t137552 = ({ const Value t137550 = K_63093; ({ const Value t137551[] = {G.WARM9_1886, get(get(K_63093, NM(171), SITE(93506)), NM(203), SITE(93507))}; invoke(t137550, NM(233), SITE(93508), t137551, uint32_t(2)); }); }); set(c2_63103, NM(25), t137552, SITE(93509)); t137552; });
(void)({ const Value t137553 = c2_63103; ({ const Value t137554[] = {Value((num(({ const Value t137555 = P14_63097; ({ const Value t137556[] = {Value((a2_63106 + 1.62))}; invoke(t137555, NM(83), SITE(93510), t137556, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t137557 = P14_63097; ({ const Value t137558[] = {Value(2.2)}; invoke(t137557, NM(241), SITE(93511), t137558, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t137553, NM(44), SITE(93512), t137554, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t137559 = P14_63097; ({ const Value t137560[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_63099 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_63099 * 4.3))), Value(2.8)})}), roof4_63102}; invoke(t137559, NM(245), SITE(93513), t137560, uint32_t(2)); }); });
if (less(get(get(K_63093, NM(171), SITE(93514)), NM(203), SITE(93515)), Value(0.01), 1)) {
(void)({ const Value t137561[] = {K_63093, P14_63097, listed({listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_63099 * 4.3))), Value(3.3)})})}), ({ Value t137563 = G.NEON2_1889; element(t137563, ({ Value t137562 = G.COLS2_1922; element(t137562, Jmod(num(get(i_63094, NM(106), SITE(93516))), 6.0)); })); }), Value(1.0)}; call(G.tube3_1894, undefined, t137561, uint32_t(5)); });
}
(void)({ const Value t137564 = P14_63097; ({ const Value t137565[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall4_63100}; invoke(t137564, NM(245), SITE(93517), t137565, uint32_t(2)); }); });
(void)({ const Value t137566 = P14_63097; ({ const Value t137567[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof4_63102}; invoke(t137566, NM(245), SITE(93518), t137567, uint32_t(2)); }); });
(void)({ const Value t137568 = P14_63097; ({ const Value t137569[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t137570 = K_63093; ({ const Value t137571[] = {({ const Value t137572 = K_63093; ({ const Value t137573[] = {({ const Value t137574 = get(K_63093, NM(171), SITE(93519)); ({ const Value t137575[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t137574, NM(267), SITE(93520), t137575, uint32_t(1)); }); }), G.WARM9_1886, Value((0.75 * num(get(get(K_63093, NM(171), SITE(93521)), NM(203), SITE(93522)))))}; invoke(t137572, NM(234), SITE(93523), t137573, uint32_t(3)); }); })}; invoke(t137570, NM(233), SITE(93524), t137571, uint32_t(1)); }); })}; invoke(t137568, NM(245), SITE(93525), t137569, uint32_t(2)); }); });
(void)({ const Value t137576 = P14_63097; ({ const Value t137577[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t137576, NM(246), SITE(93526), t137577, uint32_t(1)); }); });
(void)({ const Value t137578 = P14_63097; ({ const Value t137579[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_63101}; invoke(t137578, NM(82), SITE(93527), t137579, uint32_t(5)); }); });
(void)({ const Value t137580 = P14_63097; ({ const Value t137581[] = {TX(7409), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t137582 = K_63093; ({ const Value t137583[] = {G.WHITE9_1885, Value(0.8)}; invoke(t137582, NM(233), SITE(93528), t137583, uint32_t(2)); }); })}; invoke(t137580, NM(37), SITE(93529), t137581, uint32_t(5)); }); });
if (less(({ const Value t137584[] = {Value(3.0)}; call(r_63096, undefined, t137584, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t137585 = P14_63097; ({ const Value t137586[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t137587[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_63098, undefined, t137587, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T4_63095, NM(235), SITE(93530))))))}; invoke(t137585, NM(246), SITE(93531), t137586, uint32_t(3)); }); });
Value l2_63107 = Value(array());
{ double e_63108 = 0.0;
for (; (e_63108 < 11.0); (e_63108 = (e_63108 + 1.0))) {
{
double t_63109 = ((-0.35) + ((e_63108 / 10.0) * 3.85));
(void)({ const Value t137589 = l2_63107; ({ const Value t137590[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_63109) * 1.4))), Value((8.3 + (std::sin(t_63109) * 1.2)))}), listed({Value((37.2 + (std::cos(t_63109) * 2.3))), Value((7.9 + (std::sin(t_63109) * 1.0)))})})}; invoke(t137589, NM(2), SITE(93532), t137590, uint32_t(1)); }); });
}
} }
(void)({ const Value t137591 = P14_63097; ({ const Value t137592[] = {l2_63107, ({ const Value t137593[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_63098, undefined, t137593, uint32_t(1)); }), Value(1.5)}; invoke(t137591, NM(246), SITE(93533), t137592, uint32_t(3)); }); });
}
}
(void)f2437(K_63093, P14_63097, (-17.0), made(SHAPE(1619), {get(i_63094, NM(106), SITE(93534)), ({ Value t137594 = get(G.NAMES5_1921, NM(2986), SITE(93535)); element(t137594, Jmod(num(get(i_63094, NM(106), SITE(93536))), 6.0)); })}));
Value l_63104 = Value(array());
{ double e_63110 = 0.0;
for (; (e_63110 < 4.0); (e_63110 = (e_63110 + 1.0))) {
if (less(({ const Value t137596[] = {Value((40.0 + e_63110))}; call(r_63096, undefined, t137596, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t137597 = l_63104; ({ const Value t137598[] = {listed({Value((7.0 + (e_63110 * 8.2))), ({ Value t137600 = listed({TX(1284), TX(1959), TX(2056), TX(6554), TX(312)}); element(t137600, double(i32((num(({ const Value t137599[] = {Value((44.0 + e_63110))}; call(r_63096, undefined, t137599, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t137602 = listed({TX(1963), TX(1960), TX(362), TX(7410), TX(7411)}); element(t137602, double(i32((num(({ const Value t137601[] = {Value((48.0 + e_63110))}; call(r_63096, undefined, t137601, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t137603[] = {Value((52.0 + e_63110))}; call(r_63096, undefined, t137603, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t137597, NM(2), SITE(93537), t137598, uint32_t(1)); }); });
}
} }
(void)({ const Value t137604[] = {K_63093, i_63094, Value((num(get(i_63094, NM(108), SITE(93538))) - 6.0)), l_63104}; call(G.cars_1923, undefined, t137604, uint32_t(4)); });
if (less(({ const Value t137605[] = {Value(6.0)}; call(r_63096, undefined, t137605, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t137606[] = {K_63093, Value((1.0 - num(({ const Value t137607[] = {K_63093, ({ const Value t137608[] = {Value(61.0)}; call(r_63096, undefined, t137608, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__1924, undefined, t137607, uint32_t(4)); })))), Value(function(w10145, "", 0, {K_63093, i_63094, r_63096}, 2))}; call(G.shown_1925, undefined, t137606, uint32_t(3)); });
}
return undefined;
}
// pinnacle 63168
Value w10177(const Call& c) { Globals& G = *now_; (void)c;     Value K_63361 = c[0]; Value i_63362 = c[1]; Value T4_63363 = c[2]; 
double w_63364 = (200.0 * num(get(T4_63363, NM(235), SITE(94169)))); double h4_63365 = (105.0 * num(get(T4_63363, NM(235), SITE(94170))));
(void)({ Value t138667 = get(T4_63363, NM(83), SITE(94171)); Value t138668 = add(get(T4_63363, NM(8), SITE(94172)), Value((h4_63365 * 0.22))); f2399(K_63361, t138667, t138668, (w_63364 * 1.7), (h4_63365 * 1.25), made(SHAPE(1623), {get(i_63362, NM(106), SITE(94173)), Value((h4_63365 * 0.9)), (less(({ const Value t138663 = T4_63363; ({ const Value t138664[] = {Value(1.0)}; invoke(t138663, NM(126), SITE(94174), t138664, uint32_t(1)); }); }), Value(0.5), 0) ? TX(1885) : TX(1787)), get(i_63362, NM(108), SITE(94175)), ({ const Value t138665[] = {K_63361}; call(G.sunSide_1918, undefined, t138665, uint32_t(1)); }), Value((num(({ const Value t138666[] = {K_63361}; call(G.dusk_1919, undefined, t138666, uint32_t(1)); })) * 0.6)), listed({Value(150.0), Value(112.0), Value(96.0)})})); });
return undefined;
}
// lyingDog 63290
Value w10194(const Call& c) { Globals& G = *now_; (void)c;     Value K_63463 = c[0]; Value P14_63464 = c[1]; Value a2_63465 = c[2]; Value seed2_63466 = c[3]; 
Value col_63467 = ({ const Value t138961 = K_63463; ({ const Value t138962[] = {({ const Value t138963 = K_63463; ({ const Value t138964[] = {({ const Value t138965 = get(K_63463, NM(171), SITE(94412)); ({ const Value t138966[] = {({ Value t138967 = listed({listed({Value(150.0), Value(112.0), Value(74.0)}), listed({Value(64.0), Value(56.0), Value(52.0)}), listed({Value(196.0), Value(176.0), Value(142.0)})}); element(t138967, Jmod(num(seed2_63466), 3.0)); })}; invoke(t138965, NM(267), SITE(94413), t138966, uint32_t(1)); }); }), get(get(K_63463, NM(171), SITE(94414)), NM(78), SITE(94415)), Value(0.15)}; invoke(t138963, NM(234), SITE(94416), t138964, uint32_t(3)); }); })}; invoke(t138961, NM(233), SITE(94417), t138962, uint32_t(1)); }); }); double b_63468 = (0.01 * std::sin(num(add(Value((num(get(K_63463, NM(123), SITE(94418))) * 2.1)), seed2_63466)))); double up6_63469 = ((std::sin(num(add(Value((num(get(K_63463, NM(123), SITE(94419))) * 0.23)), seed2_63466))) > 0.72) ? 0.14 : 0.0); double tail3_63470 = (truthy(up6_63469) ? (0.05 * std::sin((num(get(K_63463, NM(123), SITE(94420))) * 14.0))) : 0.0);
(void)({ const Value t138968 = P14_63464; ({ const Value t138969[] = {listed({listed({listed({Value((num(a2_63465) - 0.4)), Value(0.09)}), listed({Value((num(a2_63465) - 0.62)), Value((0.05 + tail3_63470))}), listed({Value((num(a2_63465) - 0.72)), Value((0.1 + tail3_63470))})})}), col_63467, Value(Jmax(1.2, (0.05 * num(get(P14_63464, NM(235), SITE(94421))))))}; invoke(t138968, NM(246), SITE(94422), t138969, uint32_t(3)); }); });
(void)({ const Value t138970 = P14_63464; ({ const Value t138971[] = {listed({listed({Value((num(a2_63465) - 0.44)), Value(0.01)}), listed({Value((num(a2_63465) - 0.48)), Value(0.12)}), listed({Value((num(a2_63465) - 0.4)), Value(0.22)}), listed({Value((num(a2_63465) - 0.26)), Value((0.265 + b_63468))}), listed({Value((num(a2_63465) - 0.05)), Value((0.24 + b_63468))}), listed({add(a2_63465, Value(0.14)), Value((0.25 + b_63468))}), listed({add(a2_63465, Value(0.24)), Value(0.22)}), listed({add(a2_63465, Value(0.28)), Value(0.1)}), listed({add(a2_63465, Value(0.5)), Value(0.06)}), listed({add(a2_63465, Value(0.5)), Value(0.01)})}), col_63467}; invoke(t138970, NM(245), SITE(94423), t138971, uint32_t(2)); }); });
(void)({ const Value t138972 = P14_63464; ({ const Value t138973[] = {listed({listed({listed({Value((num(a2_63465) - 0.1)), Value(0.02)}), listed({Value((num(a2_63465) - 0.2)), Value(0.11)}), listed({Value((num(a2_63465) - 0.36)), Value(0.1)})})}), ({ const Value t138974 = K_63463; ({ const Value t138975[] = {G.BLACK8_1887, Value(0.3)}; invoke(t138974, NM(233), SITE(94424), t138975, uint32_t(2)); }); }), Value(0.9)}; invoke(t138972, NM(246), SITE(94425), t138973, uint32_t(3)); }); });
{
double h4_63471 = (up6_63469 * 0.9);
(void)({ const Value t138976 = P14_63464; ({ const Value t138977[] = {listed({listed({add(a2_63465, Value(0.14)), Value(0.2)}), listed({add(a2_63465, Value(0.17)), Value((0.3 + h4_63471))}), listed({add(a2_63465, Value(0.25)), Value((0.36 + h4_63471))}), listed({add(a2_63465, Value(0.35)), Value((0.35 + h4_63471))}), listed({add(a2_63465, Value(0.41)), Value((0.27 + h4_63471))}), listed({add(a2_63465, Value(0.55)), Value((0.24 + h4_63471))}), listed({add(a2_63465, Value(0.57)), Value((0.18 + h4_63471))}), listed({add(a2_63465, Value(0.52)), Value((0.14 + h4_63471))}), listed({add(a2_63465, Value(0.34)), Value((0.12 + h4_63471))}), listed({add(a2_63465, Value(0.24)), Value(0.1)})}), col_63467}; invoke(t138976, NM(245), SITE(94426), t138977, uint32_t(2)); }); });
(void)({ const Value t138978 = P14_63464; ({ const Value t138979[] = {listed({listed({add(a2_63465, Value(0.22)), Value((0.34 + h4_63471))}), listed({add(a2_63465, Value(0.16)), Value((0.2 + h4_63471))}), listed({add(a2_63465, Value(0.22)), Value((0.15 + h4_63471))}), listed({add(a2_63465, Value(0.28)), Value((0.3 + h4_63471))})}), ({ const Value t138980 = K_63463; ({ const Value t138981[] = {({ const Value t138982 = K_63463; ({ const Value t138983[] = {({ const Value t138984 = get(K_63463, NM(171), SITE(94427)); ({ const Value t138985[] = {({ Value t138986 = listed({listed({Value(118.0), Value(84.0), Value(54.0)}), listed({Value(44.0), Value(38.0), Value(36.0)}), listed({Value(160.0), Value(138.0), Value(106.0)})}); element(t138986, Jmod(num(seed2_63466), 3.0)); })}; invoke(t138984, NM(267), SITE(94428), t138985, uint32_t(1)); }); }), get(get(K_63463, NM(171), SITE(94429)), NM(78), SITE(94430)), Value(0.15)}; invoke(t138982, NM(234), SITE(94431), t138983, uint32_t(3)); }); })}; invoke(t138980, NM(233), SITE(94432), t138981, uint32_t(1)); }); }), Value(false)}; invoke(t138978, NM(245), SITE(94433), t138979, uint32_t(3)); }); });
(void)({ const Value t138987 = P14_63464; ({ const Value t138988[] = {add(a2_63465, Value(0.56)), Value((0.22 + h4_63471)), Value(0.022), ({ const Value t138989 = K_63463; ({ const Value t138990[] = {G.BLACK8_1887, Value(0.8)}; invoke(t138989, NM(233), SITE(94434), t138990, uint32_t(2)); }); })}; invoke(t138987, NM(231), SITE(94435), t138988, uint32_t(4)); }); });
(void)({ const Value t138991 = P14_63464; ({ const Value t138992[] = {listed({listed({listed({add(a2_63465, Value(0.37)), Value((0.27 + h4_63471))}), listed({add(a2_63465, Value(0.41)), Value((0.265 + h4_63471))})})}), ({ const Value t138993 = K_63463; ({ const Value t138994[] = {G.BLACK8_1887, Value(0.6)}; invoke(t138993, NM(233), SITE(94436), t138994, uint32_t(2)); }); }), Value(0.9)}; invoke(t138991, NM(246), SITE(94437), t138992, uint32_t(3)); }); });
}
return undefined;
}
// devil 63495
Value w10227(const Call& c) { Globals& G = *now_; (void)c;     Value K_63631 = c[0]; Value q2_63632 = c[1]; Value T4_63633 = c[2]; 
const Value t139433 = K_63631; needObject(t139433); Value c2_63634 = get(t139433, NM(128), SITE(94746)); double u_63635 = Jmod(num(({ double t139436 = (num(get(K_63631, NM(123), SITE(94747))) * 0.035); add(Value(t139436), ({ const Value t139434 = T4_63633; ({ const Value t139435[] = {Value(1.0)}; invoke(t139434, NM(126), SITE(94748), t139435, uint32_t(1)); }); })); })), 1.0); Value X_63636 = add(get(q2_63632, NM(77), SITE(94749)), Value(((u_63635 - 0.5) * 260.0))); const Value t139439 = listOf(({ const Value t139437 = T4_63633; ({ const Value t139438[] = {X_63636}; invoke(t139437, NM(53), SITE(94750), t139438, uint32_t(1)); }); })); Value x_63637 = element(t139439, 0.0); Value y_63638 = element(t139439, 1.0); double life_63639 = ({ Value t139442 = ({ const Value t139440[] = {Value(u_63635), Value(0.0), Value(0.15)}; call(G.ease_225, undefined, t139440, uint32_t(3)); }); (num(t139442) * (1.0 - num(({ const Value t139441[] = {Value(u_63635), Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t139441, uint32_t(3)); })))); }); double H6_63640 = ({ double t139445 = (26.0 + (40.0 * num(({ const Value t139443 = T4_63633; ({ const Value t139444[] = {Value(2.0)}; invoke(t139443, NM(126), SITE(94751), t139444, uint32_t(1)); }); })))); (t139445 * num(get(T4_63633, NM(235), SITE(94752)))); }); Value dust2_63641 = ({ const Value t139446 = K_63631; ({ const Value t139447[] = {({ const Value t139448 = K_63631; ({ const Value t139449[] = {get(q2_63632, NM(108), SITE(94753)), ({ const Value t139450 = get(K_63631, NM(171), SITE(94754)); ({ const Value t139451[] = {listed({Value(206.0), Value(172.0), Value(130.0)})}; invoke(t139450, NM(267), SITE(94755), t139451, uint32_t(1)); }); })}; invoke(t139448, NM(284), SITE(94756), t139449, uint32_t(2)); }); }), get(get(K_63631, NM(171), SITE(94757)), NM(274), SITE(94758)), Value(0.22)}; invoke(t139446, NM(234), SITE(94759), t139447, uint32_t(3)); }); }); double n3_63642 = 26.0;
{ double j_63643 = 0.0;
for (; (j_63643 < n3_63642); (j_63643 = (j_63643 + 1.0))) {
{
double v_63644 = (j_63643 / n3_63642); double w_63645 = ({ double t139454 = ((1.6 + ((9.0 * v_63644) * v_63644)) + (1.2 * std::sin(({ double t139453 = (j_63643 * 1.7); (t139453 + (num(get(K_63631, NM(123), SITE(94760))) * 3.0)); })))); (t139454 * num(get(T4_63633, NM(235), SITE(94761)))); }); double sway2_63646 = ({ double t139456 = (({ double t139455 = (std::sin(((num(get(K_63631, NM(123), SITE(94762))) * 0.7) + (v_63644 * 3.2))) * 5.0); (t139455 * num(get(T4_63633, NM(235), SITE(94763)))); }) * v_63644); (t139456 + (((v_63644 * v_63644) * 9.0) * num(get(T4_63633, NM(235), SITE(94764))))); }); double a2_63647 = ({ double t139457 = (num(get(K_63631, NM(123), SITE(94765))) * 6.0); (t139457 - (j_63643 * 0.8)); });
(void)({ const Value t139460 = ({ const Value t139458 = K_63631; ({ const Value t139459[] = {dust2_63641, Value(((0.3 * life_63639) * (1.0 - (v_63644 * 0.72))))}; invoke(t139458, NM(233), SITE(94766), t139459, uint32_t(2)); }); }); set(c2_63634, NM(25), t139460, SITE(94767)); t139460; });
(void)({ const Value t139461 = c2_63634; invoke(t139461, NM(159), SITE(94768), nullptr, uint32_t(0)); });
(void)({ const Value t139462 = c2_63634; ({ const Value t139463[] = {add(add(x_63637, Value(sway2_63646)), Value(((std::cos(a2_63647) * w_63645) * 0.28))), Value((num(y_63638) - (v_63644 * H6_63640))), Value(w_63645), Value(Jmax(1.4, ((H6_63640 / n3_63642) * 1.2))), Value((0.1 * std::sin(a2_63647))), Value(0.0), Value(G.TAU34_1884)}; invoke(t139462, NM(160), SITE(94769), t139463, uint32_t(7)); }); });
(void)({ const Value t139464 = c2_63634; invoke(t139464, NM(161), SITE(94770), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t139467 = ({ const Value t139465 = K_63631; ({ const Value t139466[] = {dust2_63641, Value((0.3 * life_63639))}; invoke(t139465, NM(233), SITE(94771), t139466, uint32_t(2)); }); }); set(c2_63634, NM(25), t139467, SITE(94772)); t139467; });
(void)({ const Value t139468 = c2_63634; invoke(t139468, NM(159), SITE(94773), nullptr, uint32_t(0)); });
(void)({ const Value t139469 = c2_63634; ({ const Value t139470[] = {x_63637, y_63638, Value((7.0 * num(get(T4_63633, NM(235), SITE(94774))))), Value((1.7 * num(get(T4_63633, NM(235), SITE(94775))))), Value(0.0), Value(0.0), Value(G.TAU34_1884)}; invoke(t139469, NM(160), SITE(94776), t139470, uint32_t(7)); }); });
(void)({ const Value t139471 = c2_63634; invoke(t139471, NM(161), SITE(94777), nullptr, uint32_t(0)); });
return undefined;
}
// function 63548
Value w10232(const Call& c) { (void)c;     const Value t139585 = listOf(c[0]); Value a2_63680 = element(t139585, 0.0); Value b_63681 = element(t139585, 1.0); 
return listed({add(a2_63680, Value((num(b_63681) * 0.2))), b_63681});
}
// function 63838
Value w10254(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_63771 = c.fn->held_()[0]; const Value b_63772 = c.fn->held_()[1];  Value doy_63773 = c[0]; 
double on13_63774 = ({ Value t139838 = ({ const Value t139836[] = {doy_63773, Value(254.0), Value(272.0)}; call(G.ease_225, undefined, t139836, uint32_t(3)); }); (num(t139838) * (1.0 - num(({ const Value t139837[] = {doy_63773, Value(292.0), Value(308.0)}; call(G.ease_225, undefined, t139837, uint32_t(3)); })))); }); Value off3_63775 = ({ Value t139841 = ({ const Value t139839[] = {doy_63773, Value(292.0), Value(308.0)}; call(G.ease_225, undefined, t139839, uint32_t(3)); }); add(t139841, Value((1.0 - num(({ const Value t139840[] = {doy_63773, Value(120.0), Value(150.0)}; call(G.ease_225, undefined, t139840, uint32_t(3)); }))))); }); Value dry6_63776 = ({ const Value t139842 = a2_63771; ({ const Value t139843[] = {Value(function(w10255, "", 2, {}, 2))}; invoke(t139842, NM(16), SITE(95010), t139843, uint32_t(1)); }); });
return ({ const Value t139844 = a2_63771; ({ const Value t139845[] = {Value(function(w10256, "", 2, {dry6_63776, off3_63775, b_63772, Value(on13_63774)}, 2))}; invoke(t139844, NM(16), SITE(95011), t139845, uint32_t(1)); }); });
}
// function 64301
Value w10296(const Call& c) { Globals& G = *now_; (void)c;   const Value l_63958 = c.fn->held_()[0]; const Value q2_63959 = c.fn->held_()[1]; const Value w_63960 = c.fn->held_()[2];  Value K2_63962 = c[0]; Value P15_63963 = c[1]; 
return ({ const Value t140058[] = {K2_63962, P15_63963, l_63958, ({ const Value t140059[] = {K2_63962, q2_63959}; call(G.hue2_1976, undefined, t140059, uint32_t(2)); }), w_63960}; call(G.lightLine_1977, undefined, t140058, uint32_t(5)); });
}
// kindOf3 64544
Value w10319(const Call& c) { Globals& G = *now_; (void)c;     Value K_64057 = c[0]; Value i_64058 = c[1]; 
return (equal(i_64058, element(({ const Value t140215[] = {get(K_64057, NM(119), SITE(95190)), ({ const Value t140216[] = {K_64057, Value((num(i_64058) * 24.0))}; call(G.townAt_369, undefined, t140216, uint32_t(2)); }), Value(24.0), Value(1.0), Value(2.0)}; call(G.once_368, undefined, t140215, uint32_t(5)); }), 0.0)) ? Value(0.5) : ({ Value t140214 = G.ROW__1993; element(t140214, Jmod((Jmod(num(add(i_64058, Value(double(i32((num(({ const Value t140213[] = {get(get(K_64057, NM(119), SITE(95188)), NM(106), SITE(95189)), Value(1859.0), Value(std::floor((num(i_64058) / 13.0)))}; call(G.hash_226, undefined, t140213, uint32_t(3)); })) * 13.0)) | i32(0.0))))), 13.0) + 13.0), 13.0)); }));
}
// species 64773
Value w10335(const Call& c) { (void)c;     Value r_64090 = c[0]; 
return (less(r_64090, Value(0.7), 0) ? listed({TX(1810), Value(0.3), Value(0.8)}) : listed({TX(1829), Value(0.3), Value(0.7)}));
}
// fossilhall 66956
Value w10500(const Call& c) { Globals& G = *now_; (void)c;     Value K_65013 = c[0]; Value i_65014 = c[1]; Value T4_65015 = c[2]; 
Value P14_65016 = ({ const Value t142640[] = {K_65013, T4_65015}; call(G.kit3_2042, undefined, t142640, uint32_t(2)); }); Value q2_65017 = listed({Value(206.0), Value(172.0), Value(140.0)});
(void)({ const Value t142641 = P14_65016; ({ const Value t142642[] = {Value((-22.0)), Value((-0.5)), Value(42.0), Value(4.2), q2_65017}; invoke(t142641, NM(82), SITE(96615), t142642, uint32_t(5)); }); });
(void)({ const Value t142643 = P14_65016; ({ const Value t142644[] = {Value((-24.0)), Value(3.7), Value(46.0), Value(1.0), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t142643, NM(82), SITE(96616), t142644, uint32_t(5)); }); });
(void)({ const Value t142645 = P14_65016; ({ const Value t142646[] = {listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value(10.0), Value(7.0)}), listed({Value(10.0), Value(0.0)})}), ({ const Value t142647 = K_65013; ({ const Value t142648[] = {({ const Value t142649 = K_65013; ({ const Value t142650[] = {({ const Value t142651 = get(K_65013, NM(171), SITE(96617)); ({ const Value t142652[] = {listed({Value(110.0), Value(134.0), Value(140.0)})}; invoke(t142651, NM(267), SITE(96618), t142652, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.75 * num(({ const Value t142653 = get(K_65013, NM(171), SITE(96619)); ({ const Value t142654[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t142653, NM(101), SITE(96620), t142654, uint32_t(4)); }); }))))}; invoke(t142649, NM(234), SITE(96621), t142650, uint32_t(3)); }); })}; invoke(t142647, NM(233), SITE(96622), t142648, uint32_t(1)); }); })}; invoke(t142645, NM(245), SITE(96623), t142646, uint32_t(2)); }); });
(void)({ const Value t142655 = P14_65016; ({ const Value t142656[] = {Value((-6.6)), Value(7.0), Value(17.2), Value(0.8), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t142655, NM(82), SITE(96624), t142656, uint32_t(5)); }); });
Value b_65018 = listed({Value(226.0), Value(214.0), Value(190.0)});
(void)({ const Value t142657 = P14_65016; ({ const Value t142658[] = {({ Arr* t142659 = array(4); t142659->push(listed({listed({Value((-4.6)), Value(3.6)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(1.0), Value(4.2)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.0), Value(4.9)}), listed({Value(7.6), Value(5.6)})})); t142659->push(listed({listed({Value(1.0), Value(4.2)}), listed({Value(0.6), Value(0.3)})})); t142659->push(listed({listed({Value(3.6), Value(4.0)}), listed({Value(4.0), Value(0.3)})})); spread(t142659, ({ const Value t142660 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t142661[] = {Value(function(w10501, "", 1, {}, 2))}; invoke(t142660, NM(16), SITE(96625), t142661, uint32_t(1)); }); })); Value{t142659}; }), b_65018, Value(Jmax(1.4, (0.3 * num(get(P14_65016, NM(235), SITE(96626))))))}; invoke(t142657, NM(246), SITE(96627), t142658, uint32_t(3)); }); });
(void)({ const Value t142662 = P14_65016; ({ const Value t142663[] = {listed({listed({Value(7.2), Value(5.2)}), listed({Value(7.6), Value(6.1)}), listed({Value(9.2), Value(5.7)}), listed({Value(9.2), Value(5.2)})}), b_65018, Value(false)}; invoke(t142662, NM(245), SITE(96628), t142663, uint32_t(3)); }); });
(void)({ const Value t142664 = P14_65016; ({ const Value t142665[] = {({ const Value t142666 = listed({Value((-2.0)), Value(2.0), Value(6.0)}); ({ const Value t142667[] = {Value(function(w10502, "", 1, {}, 2))}; invoke(t142666, NM(16), SITE(96629), t142667, uint32_t(1)); }); }), listed({Value(150.0), Value(100.0), Value(80.0)}), Value(1.0)}; invoke(t142664, NM(246), SITE(96630), t142665, uint32_t(3)); }); });
(void)({ const Value t142668 = P14_65016; ({ const Value t142669[] = {Value((-20.0)), Value(1.0), Value(4.0), Value(1.0), Value(3.6), Value(0.0), Value(2.2), Value(1.5), get(i_65014, NM(106), SITE(96631))}; invoke(t142668, NM(254), SITE(96632), t142669, uint32_t(9)); }); });
(void)({ const Value t142670 = P14_65016; ({ const Value t142671[] = {Value((-18.0)), Value(4.7), Value(8.0), Value(1.7), listed({Value(150.0), Value(100.0), Value(80.0)})}; invoke(t142670, NM(82), SITE(96633), t142671, uint32_t(5)); }); });
(void)({ const Value t142672 = P14_65016; ({ const Value t142673[] = {TX(7782), Value((-14.0)), Value(4.95), Value(1.3), listed({Value(240.0), Value(226.0), Value(200.0)})}; invoke(t142672, NM(37), SITE(96634), t142673, uint32_t(5)); }); });
(void)({ const Value t142674 = P14_65016; ({ const Value t142675[] = {listed({listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.0), Value(9.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.0)}; invoke(t142674, NM(246), SITE(96635), t142675, uint32_t(3)); }); });
(void)({ const Value t142676 = P14_65016; ({ const Value t142677[] = {listed({listed({Value(25.0), Value(9.0)}), listed({Value(28.0), Value(8.8)}), listed({Value(28.0), Value(7.2)}), listed({Value(25.0), Value(7.2)})}), listed({Value(80.0), Value(110.0), Value(140.0)})}; invoke(t142676, NM(245), SITE(96636), t142677, uint32_t(2)); }); });
(void)({ const Value t142678 = K_65013; ({ const Value t142679[] = {made(SHAPE(434), {TX(7767), Value((num(get(i_65014, NM(77), SITE(96637))) - 15.0)), Value(1.0), Value(0.0), Value(10.6), TX(7768), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_65014, NM(108), SITE(96638))) - 1.0)), Value(function(w10503, "", 1, {K_65013, i_65014}, 2))}; invoke(t142678, NM(1476), SITE(96639), t142679, uint32_t(3)); }); });
(void)({ const Value t142680[] = {K_65013, i_65014, Value((num(get(i_65014, NM(108), SITE(96640))) - 1.0)), listed({listed({Value((-5.0)), made(SHAPE(1651), {Value(0.72), Value(1.0)})}), listed({Value((-3.8)), made(SHAPE(1651), {Value(0.7), Value(1.0)})}), listed({Value((-2.6)), made(SHAPE(1651), {Value(0.74), Value(1.0)})}), listed({Value((-1.0)), made(SHAPE(1596), {Value((-1.0)), Value(2.0), TX(304)})})})}; call(G.people3_2048, undefined, t142680, uint32_t(4)); });
return undefined;
}
// warm10 69326
Value w10744(const Call& c) { Globals& G = *now_; (void)c;     Value e_66406 = c[0]; 
return ({ const Value t146223 = ({ const Value t146222[] = {e_66406}; call(G.day9_2104, undefined, t146222, uint32_t(1)); }); !truthy(t146223) ? t146223 : Value(less(get(get(e_66406, NM(120), SITE(98890)), NM(104), SITE(98891)), Value(9.0), 1)); });
}
// function 69676
Value w10756(const Call& c) { (void)c;     Value k_66442 = c[0]; 
return listed({k_66442, listed({listed({TX(7907), TX(7908), TX(7909), TX(7910), TX(7911), TX(7912), TX(7913), TX(7914), TX(7915), TX(7916), TX(7917), TX(7918), TX(7919), TX(7920), TX(7921), TX(7922), TX(7923), TX(7924), TX(7925), TX(7926), TX(7927), TX(7928), TX(7929), TX(7930)}), listed({TX(7931), TX(7932), TX(7933), TX(7934), TX(7935), TX(7936), TX(7937), TX(7938), TX(7939), TX(7940), TX(7941), TX(7917), TX(7942), TX(7943)})})});
}
// h4 69764
Value f10767(double n4_66493, Value s2_66486) { Globals& G = *now_; 
return ({ const Value t146311[] = {s2_66486, Value(n4_66493)}; call(G.hash_226, undefined, t146311, uint32_t(2)); });
}
// karoobush 69898
Value w10787(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66640 = c[0]; 
Value L3_66641 = Value(array()); Value W8_66642 = Value(array()); double n3_66643 = 5.0;
{ double i_66644 = 0.0;
for (; (i_66644 < n3_66643); (i_66644 = (i_66644 + 1.0))) {
{
double u_66645 = ((((i_66644 + 0.5) / n3_66643) * 2.0) - 1.0);
(void)({ const Value t146494 = W8_66642; ({ const Value t146495[] = {({ const Value t146496[] = {Value(0.0), Value(0.0), Value((u_66645 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_2119, undefined, t146496, uint32_t(6)); })}; invoke(t146494, NM(2), SITE(98949), t146495, uint32_t(1)); }); });
(void)({ const Value t146497 = L3_66641; ({ const Value t146498[] = {({ const Value t146499[] = {Value(({ double t146500 = (num(s2_66640) * 5.0); (t146500 + i_66644); })), Value((u_66645 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_66645 * u_66645)))) + (0.1 * num(({ const Value t146501[] = {s2_66640, Value(i_66644)}; call(G.hash_226, undefined, t146501, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t146502[] = {s2_66640, Value(i_66644), Value(2.0)}; call(G.hash_226, undefined, t146502, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t146503[] = {s2_66640, Value(i_66644), Value(3.0)}; call(G.hash_226, undefined, t146503, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_2120, undefined, t146499, uint32_t(7)); })}; invoke(t146497, NM(2), SITE(98950), t146498, uint32_t(1)); }); });
}
} }
return ({ const Value t146504[] = {({ const Value t146505[] = {L3_66641, W8_66642}; call(G.many2_2118, undefined, t146505, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_2122, undefined, t146504, uint32_t(2)); });
}
// dogs 74635
Value w11261(const Call& c) { Globals& G = *now_; (void)c;     Value K_69076 = c[0]; Value q2_69077 = c[1]; Value T4_69078 = c[2]; 
const Value t153223 = T4_69078; needObject(t153223); Value r_69079 = get(t153223, NM(126), SITE(103191)); Value m3_69080 = get(t153223, NM(235), SITE(103192)); double n3_69081 = (1.0 + double(i32((num(({ const Value t153224[] = {Value(1.0)}; call(r_69079, undefined, t153224, uint32_t(1)); })) * 2.0)) | i32(0.0))); Value P14_69082 = ({ const Value t153225[] = {K_69076, get(T4_69078, NM(7), SITE(103193)), get(T4_69078, NM(8), SITE(103194)), m3_69080, get(T4_69078, NM(239), SITE(103195))}; call(G.pen5_2241, undefined, t153225, uint32_t(5)); }); Value f3_69083 = get(T4_69078, NM(161), SITE(103196));
{ double j_69084 = 0.0;
for (; (j_69084 < n3_69081); (j_69084 = (j_69084 + 1.0))) {
{
double u_69085 = Jmod(double(i32(({ double t153228 = (num(({ const Value t153227[] = {Value(8.0)}; call(r_69079, undefined, t153227, uint32_t(1)); })) * 3.0); (t153228 + j_69084); })) | i32(0.0)), 3.0); Value c0_69086 = element(listed({listed({Value(186.0), Value(144.0), Value(92.0)}), listed({Value(84.0), Value(70.0), Value(58.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}), u_69085);
if (less(({ const Value t153229[] = {Value((3.0 + j_69084))}; call(r_69079, undefined, t153229, uint32_t(1)); }), Value(0.5), 0)) {
{
double a2_69087 = (j_69084 * 1.6);
(void)({ const Value t153230 = P14_69082; ({ const Value t153231[] = {listed({listed({Value((a2_69087 - 0.5)), Value(0.02)}), listed({Value((a2_69087 - 0.5)), Value(0.34), Value((a2_69087 - 0.1)), Value(0.34)}), listed({Value((a2_69087 + 0.3)), Value(0.32), Value((a2_69087 + 0.38)), Value(0.02)})}), ({ const Value t153232[] = {c0_69086}; call(f3_69083, undefined, t153232, uint32_t(1)); })}; invoke(t153230, NM(481), SITE(103197), t153231, uint32_t(2)); }); });
(void)({ const Value t153233 = P14_69082; ({ const Value t153234[] = {listed({listed({Value((a2_69087 + 0.3)), Value(0.04)}), listed({Value((a2_69087 + 0.4)), Value(0.26), Value((a2_69087 + 0.6)), Value(0.16)}), listed({Value((a2_69087 + 0.74)), Value(0.06)}), listed({Value((a2_69087 + 0.6)), Value(0.0)})}), ({ const Value t153235[] = {c0_69086}; call(f3_69083, undefined, t153235, uint32_t(1)); })}; invoke(t153233, NM(481), SITE(103198), t153234, uint32_t(2)); }); });
(void)({ const Value t153236 = P14_69082; ({ const Value t153237[] = {listed({listed({listed({Value((a2_69087 - 0.48)), Value(0.06)}), listed({Value((a2_69087 - 0.84)), Value((0.1 + (0.05 * std::sin(({ double t153238 = (num(get(K_69076, NM(123), SITE(103199))) * 2.0); (t153238 + j_69084); })))))})})}), ({ const Value t153239[] = {c0_69086}; call(f3_69083, undefined, t153239, uint32_t(1)); }), Value(Jmax(1.1, (0.07 * num(m3_69080))))}; invoke(t153236, NM(246), SITE(103200), t153237, uint32_t(3)); }); });
}
} else {
{
double w_69088 = ({ double t153241 = (num(get(K_69076, NM(123), SITE(103201))) * 0.2); (t153241 + (num(({ const Value t153240[] = {Value(5.0)}; call(r_69079, undefined, t153240, uint32_t(1)); })) * 9.0)); });
(void)({ const Value t153242 = K_69076; ({ const Value t153243[] = {TX(513), ({ Value t153244 = add(get(q2_69077, NM(77), SITE(103202)), Value((std::sin(w_69088) * 3.0))); add(t153244, Value((j_69084 * 1.4))); }), get(q2_69077, NM(108), SITE(103203)), made(SHAPE(399), {Value(((std::cos(w_69088) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K_69076, NM(123), SITE(103204))) * 5.0)), element(listed({TX(8048), TX(8049), TX(8050)}), u_69085), Value((num(get(K_69076, NM(123), SITE(103205))) * 5.0))})}; invoke(t153242, NM(946), SITE(103206), t153243, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 76967
Value w11405(const Call& c) { (void)c;   const double u_70214 = num(c.fn->held_()[0]); const double R3_70224 = num(c.fn->held_()[1]);  Value __70227 = c[0]; Value e_70228 = c[1]; 
double g_70229 = (((num(e_70228) * M_PI) / 6.0) + (u_70214 / R3_70224));
return listed({listed({Value(((-0.5) - (std::cos(g_70229) * R3_70224))), Value((R3_70224 - (std::sin(g_70229) * R3_70224)))}), listed({Value(((-0.5) + (std::cos(g_70229) * R3_70224))), Value((R3_70224 + (std::sin(g_70229) * R3_70224)))})});
}
// function 78463
Value w11528(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71050 = c.fn->held_()[0]; const Value q2_71051 = c.fn->held_()[1]; const double dir_71053 = num(c.fn->held_()[2]); const Value u_71054 = c.fn->held_()[3]; const double n3_71056 = num(c.fn->held_()[4]); const Value T4_71052 = c.fn->held_()[5]; const Value f3_71057 = c.fn->held_()[6];   
(void)({ Value t158887 = ({ Value t158886 = get(q2_71051, NM(77), SITE(106667)); add(t158886, Value((dir_71053 * num(add(u_71054, Value(3.0)))))); }); double t158888 = (num(get(q2_71051, NM(108), SITE(106668))) - 0.2); Value t158889 = get(q2_71051, NM(110), SITE(106669)); f2883(K_71050, t158887, Value(t158888), t158889, Value(dir_71053), Value((num(u_71054) * 4.0))); });
{ double j_71058 = 0.0;
for (; (j_71058 < n3_71056); (j_71058 = (j_71058 + 1.0))) {
{
Value X_71059 = ({ Value t158891 = get(q2_71051, NM(77), SITE(106670)); add(t158891, Value((dir_71053 * (num(u_71054) - (j_71058 * 4.0))))); }); const Value t158893 = listOf(({ const Value t158892[] = {K_71050, X_71059, get(q2_71051, NM(108), SITE(106671))}; call(G.foot4_2283, undefined, t158892, uint32_t(3)); })); Value x_71060 = element(t158893, 0.0); Value y_71061 = element(t158893, 1.0); Value m3_71062 = element(t158893, 2.0); Value P14_71063 = ({ const Value t158894[] = {K_71050, x_71060, y_71061, m3_71062, get(T4_71052, NM(239), SITE(106672)), Value(dir_71053)}; call(G.pen5_2241, undefined, t158894, uint32_t(6)); });
(void)({ const Value t158895 = K_71050; ({ const Value t158896[] = {TX(1972), X_71059, get(q2_71051, NM(108), SITE(106673)), made(SHAPE(1797), {Value(dir_71053), Value(({ double t158897 = (num(u_71054) * 1.2); (t158897 + j_71058); })), ({ Value t158898 = get(K_71050, NM(123), SITE(106674)); add(t158898, Value(j_71058)); }), ({ Value t158900 = listed({TX(8107), TX(8108), TX(8109), TX(8110)}); element(t158900, Jmod(double(i32(num(({ double t158899 = j_71058; add(Value(t158899), get(q2_71051, NM(110), SITE(106675))); }))) & i32(255.0)), 4.0)); })})}; invoke(t158895, NM(946), SITE(106676), t158896, uint32_t(4)); }); });
(void)({ const Value t158901 = P14_71063; ({ const Value t158902[] = {listed({listed({Value((-0.62)), Value(1.7)}), listed({Value((-0.5)), Value(2.3), Value(0.0), Value(2.34)}), listed({Value(0.5), Value(2.3), Value(0.56), Value(1.7)}), listed({Value(0.4), Value(1.16)}), listed({Value((-0.46)), Value(1.16)})}), ({ const Value t158903[] = {({ Value t158904 = listed({listed({Value(176.0), Value(62.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(128.0)}), listed({Value(206.0), Value(150.0), Value(70.0)})}); element(t158904, Jmod(j_71058, 3.0)); })}; call(f3_71057, undefined, t158903, uint32_t(1)); })}; invoke(t158901, NM(481), SITE(106677), t158902, uint32_t(2)); }); });
(void)({ const Value t158905 = P14_71063; ({ const Value t158906[] = {listed({listed({listed({Value((-0.55)), Value(1.5)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t158907[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_71057, undefined, t158907, uint32_t(1)); }), Value(1.0)}; invoke(t158905, NM(246), SITE(106678), t158906, uint32_t(3)); }); });
(void)({ const Value t158908 = P14_71063; ({ const Value t158909[] = {listed({listed({listed({Value(1.8), Value(1.96)}), listed({Value(3.3), Value(1.7)})})}), get(T4_71052, NM(239), SITE(106679)), Value(0.7)}; invoke(t158908, NM(246), SITE(106680), t158909, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 78485
Value w11531(const Call& c) { (void)c;   const Value c2_71071 = c.fn->held_()[0]; const Value T4_71066 = c.fn->held_()[1]; const Value K_71064 = c.fn->held_()[2]; const Value q2_71065 = c.fn->held_()[3];  const Value t158931 = listOf(c[0]); Value a2_71077 = element(t158931, 0.0); Value b_71078 = element(t158931, 1.0); Value k_71079 = element(t158931, 2.0); Value j_71080 = c[1]; 
(void)({ const Value t158932 = c2_71071; invoke(t158932, NM(31), SITE(106706), nullptr, uint32_t(0)); });
(void)({ const Value t158933 = c2_71071; ({ const Value t158934[] = {Value(0.0), Value(({ double t158935 = (-num(b_71078)); (t158935 * num(get(T4_71066, NM(235), SITE(106707)))); }))}; invoke(t158933, NM(180), SITE(106708), t158934, uint32_t(2)); }); });
(void)f11530(a2_71077, b_71078, k_71079, j_71080, K_71064, q2_71065);
(void)({ const Value t158936 = c2_71071; invoke(t158936, NM(38), SITE(106709), nullptr, uint32_t(0)); });
return undefined;
}
// roll2 78655
Value w11557(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71211 = c[0]; Value k_71212 = c[1]; Value X_71213 = c[2]; Value z_71214 = c[3]; 
return Value(({ double t159271 = ({ double t159269 = (num(({ const Value t159267[] = {sd_71211, k_71212, Value((num(X_71213) / ((num(z_71214) * 0.42) + 230.0)))}; call(G.noise_227, undefined, t159267, uint32_t(3)); })) * 0.6); (t159269 + (num(({ const Value t159268[] = {sd_71211, add(k_71212, Value(40.0)), Value((num(X_71213) / ((num(z_71214) * 0.15) + 70.0)))}; call(G.noise_227, undefined, t159268, uint32_t(3)); })) * 0.28)); }); (t159271 + (num(({ const Value t159270[] = {sd_71211, add(k_71212, Value(80.0)), Value((num(X_71213) / ((num(z_71214) * 0.05) + 22.0)))}; call(G.noise_227, undefined, t159270, uint32_t(3)); })) * 0.12)); }));
}
// fish 80043
Value w11629(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71406 = c[0]; 
const Value t159550 = S37_71406; needObject(t159550); Value P14_71407 = get(t159550, NM(633), SITE(107050)); Value mat5_71408 = get(t159550, NM(240), SITE(107051)); Value K_71409 = get(t159550, NM(988), SITE(107052));
if (less(({ const Value t159551 = S37_71406; ({ const Value t159552[] = {Value(1.0)}; invoke(t159551, NM(126), SITE(107053), t159552, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t159553[] = {S37_71406, Value(0.0), Value(3.9), Value(2.0), listed({Value(70.0), Value(112.0), Value(160.0)})}; call(G.tarp_6263, undefined, t159553, uint32_t(5)); });
}
(void)({ const Value t159554 = S37_71406; ({ const Value t159555[] = {Value(function(w11630, "", 0, {P14_71407, mat5_71408, S37_71406, K_71409}, 2))}; invoke(t159554, NM(1034), SITE(107054), t159555, uint32_t(1)); }); });
(void)({ const Value t159556[] = {S37_71406, Value(0.1)}; call(G.seller2_2418, undefined, t159556, uint32_t(2)); });
(void)({ const Value t159557[] = {S37_71406, listed({Value((-2.4)), Value(1.9)})}; call(G.buyers2_2419, undefined, t159557, uint32_t(2)); });
(void)({ const Value t159558 = S37_71406; ({ const Value t159559[] = {Value(0.0), Value(1.85)}; invoke(t159558, NM(1548), SITE(107055), t159559, uint32_t(2)); }); });
return undefined;
}
// grill 80062
Value w11631(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71415 = c[0]; 
const Value t159581 = S37_71415; needObject(t159581); Value P14_71416 = get(t159581, NM(633), SITE(107067)); Value mat5_71417 = get(t159581, NM(240), SITE(107068)); Value K_71418 = get(t159581, NM(988), SITE(107069));
(void)({ const Value t159582[] = {S37_71415, Value(0.2), ({ const Value t159583 = S37_71415; ({ const Value t159584[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t159583, NM(919), SITE(107070), t159584, uint32_t(2)); }); }), made(SHAPE(1763), {G.WHITE11_2201})}; call(G.sunshade_6264, undefined, t159582, uint32_t(4)); });
(void)({ const Value t159585[] = {S37_71415, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2421, undefined, t159585, uint32_t(4)); });
(void)({ const Value t159586 = P14_71416; ({ const Value t159587[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t159588[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_71417, undefined, t159588, uint32_t(1)); })}; invoke(t159586, NM(82), SITE(107071), t159587, uint32_t(5)); }); });
(void)({ const Value t159589 = S37_71415; ({ const Value t159590[] = {Value(function(w11632, "", 0, {P14_71416, K_71418, S37_71415, mat5_71417}, 2))}; invoke(t159589, NM(1034), SITE(107072), t159590, uint32_t(1)); }); });
(void)f2679(S37_71415, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_71415, NM(204), SITE(107073)), Value(0.03), 1)) {
(void)({ const Value t159591[] = {K_71418, ({ const Value t159592 = P14_71416; ({ const Value t159593[] = {Value(0.0)}; invoke(t159592, NM(83), SITE(107074), t159593, uint32_t(1)); }); }), ({ const Value t159594 = P14_71416; ({ const Value t159595[] = {Value(1.3)}; invoke(t159594, NM(241), SITE(107075), t159595, uint32_t(1)); }); }), Value((3.4 * num(get(S37_71415, NM(235), SITE(107076))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t159596 = (0.3 * num(get(S37_71415, NM(204), SITE(107077)))); (t159596 * num(get(S37_71415, NM(924), SITE(107078)))); }))}; call(G.glow2_2242, undefined, t159591, uint32_t(6)); });
}
(void)({ const Value t159597[] = {S37_71415, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2419, undefined, t159597, uint32_t(2)); });
(void)({ const Value t159598 = S37_71415; ({ const Value t159599[] = {Value(0.2), Value(2.0)}; invoke(t159598, NM(1548), SITE(107079), t159599, uint32_t(2)); }); });
return undefined;
}
// roadboards 82532
Value w11830(const Call& c) { Globals& G = *now_; (void)c;     Value K_72381 = c[0]; Value i_72382 = c[1]; Value T4_72383 = c[2]; 
const Value t162243 = T4_72383; needObject(t162243); Value r_72384 = get(t162243, NM(126), SITE(108595)); Value P14_72385 = ({ const Value t162244[] = {K_72381, i_72382, T4_72383}; call(G.begin_2479, undefined, t162244, uint32_t(3)); }); Value mat5_72386 = ({ const Value t162245[] = {K_72381}; call(G.near6_2238, undefined, t162245, uint32_t(1)); }); const Value t162246 = K_72381; needObject(t162246); Value c2_72387 = get(t162246, NM(128), SITE(108596)); Value L3_72388 = get(t162246, NM(171), SITE(108597));
{ double j_72389 = 0.0;
for (; (j_72389 < 3.0); (j_72389 = (j_72389 + 1.0))) {
{
double a2_72390 = ((-22.0) + (j_72389 * 17.0)); double h4_72391 = (5.0 + (2.0 * num(({ const Value t162248[] = {Value(j_72389)}; call(r_72384, undefined, t162248, uint32_t(1)); })))); double k_72392 = Jmod(num(({ Value t162249 = get(i_72382, NM(106), SITE(108598)); add(t162249, Value((j_72389 * 3.0))); })), 9.0); Value back5_72393 = ({ const Value t162250[] = {element(listed({listed({Value(46.0), Value(96.0), Value(128.0)}), listed({Value(226.0), Value(176.0), Value(72.0)}), listed({Value(206.0), Value(92.0), Value(82.0)}), listed({Value(236.0), Value(230.0), Value(214.0)}), listed({Value(54.0), Value(124.0), Value(104.0)}), listed({Value(58.0), Value(52.0), Value(78.0)}), listed({Value(232.0), Value(150.0), Value(78.0)}), listed({Value(240.0), Value(236.0), Value(224.0)}), listed({Value(92.0), Value(156.0), Value(176.0)})}), k_72392)}; call(mat5_72386, undefined, t162250, uint32_t(1)); });
(void)({ const Value t162251 = P14_72385; ({ const Value t162252[] = {listed({listed({listed({Value((a2_72390 + 2.5)), Value(0.0)}), listed({Value((a2_72390 + 2.5)), Value(h4_72391)})}), listed({listed({Value((a2_72390 + 10.5)), Value(0.0)}), listed({Value((a2_72390 + 10.5)), Value(h4_72391)})})}), ({ const Value t162253[] = {listed({Value(128.0), Value(128.0), Value(124.0)})}; call(mat5_72386, undefined, t162253, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_72385, NM(235), SITE(108599))))))}; invoke(t162251, NM(246), SITE(108600), t162252, uint32_t(3)); }); });
(void)({ const Value t162254 = P14_72385; ({ const Value t162255[] = {Value(a2_72390), Value(h4_72391), Value(13.0), Value(4.6), back5_72393}; invoke(t162254, NM(82), SITE(108601), t162255, uint32_t(5)); }); });
Value t_72394 = element(listed({listed({TX(8256), TX(8257)}), listed({TX(8258), TX(8259)}), listed({TX(8260), TX(8261)}), listed({TX(8245), TX(8262)}), listed({TX(8263), TX(8264)}), listed({TX(8265), TX(8266)}), listed({TX(8267), TX(8268)}), listed({TX(8269), TX(8270)}), listed({TX(8271), TX(8272)})}), k_72392); Value dark5_72395 = (truthy(({ const Value t162256 = listed({Value(3.0), Value(7.0), Value(1.0)}); ({ const Value t162257[] = {Value(k_72392)}; invoke(t162256, NM(277), SITE(108602), t162257, uint32_t(1)); }); })) ? listed({Value(40.0), Value(48.0), Value(60.0)}) : listed({Value(244.0), Value(240.0), Value(228.0)}));
(void)({ const Value t162258 = P14_72385; ({ const Value t162259[] = {element(t_72394, 0.0), Value((a2_72390 + 6.5)), Value((h4_72391 + 2.5)), Value(Jmin(1.5, (14.0 / num(lengthOf(element(t_72394, 0.0), SITE(108603)))))), ({ const Value t162260 = K_72381; ({ const Value t162261[] = {dark5_72395, Value(0.97)}; invoke(t162260, NM(233), SITE(108604), t162261, uint32_t(2)); }); })}; invoke(t162258, NM(37), SITE(108605), t162259, uint32_t(5)); }); });
(void)({ const Value t162262 = P14_72385; ({ const Value t162263[] = {element(t_72394, 1.0), Value((a2_72390 + 6.5)), Value((h4_72391 + 0.9)), Value(Jmin(1.0, (14.0 / num(lengthOf(element(t_72394, 1.0), SITE(108606)))))), ({ const Value t162264 = K_72381; ({ const Value t162265[] = {dark5_72395, Value(0.9)}; invoke(t162264, NM(233), SITE(108607), t162265, uint32_t(2)); }); })}; invoke(t162262, NM(37), SITE(108608), t162263, uint32_t(5)); }); });
if (less(get(L3_72388, NM(203), SITE(108609)), Value(0.02), 1)) {
{
(void)({ const Value t162268 = ({ const Value t162266 = K_72381; ({ const Value t162267[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.2 * num(get(L3_72388, NM(203), SITE(108610)))))}; invoke(t162266, NM(233), SITE(108611), t162267, uint32_t(2)); }); }); set(c2_72387, NM(25), t162268, SITE(108612)); t162268; });
(void)({ const Value t162269 = c2_72387; ({ const Value t162270[] = {({ const Value t162271 = P14_72385; ({ const Value t162272[] = {Value(a2_72390)}; invoke(t162271, NM(83), SITE(108613), t162272, uint32_t(1)); }); }), ({ const Value t162273 = P14_72385; ({ const Value t162274[] = {Value((h4_72391 + 4.6))}; invoke(t162273, NM(241), SITE(108614), t162274, uint32_t(1)); }); }), Value((13.0 * num(get(P14_72385, NM(235), SITE(108615))))), Value((4.6 * num(get(P14_72385, NM(235), SITE(108616)))))}; invoke(t162269, NM(44), SITE(108617), t162270, uint32_t(4)); }); });
}
}
(void)({ const Value t162275[] = {K_72381, P14_72385, listed({listed({Value((a2_72390 + 2.0)), Value((h4_72391 - 0.3))}), listed({Value((a2_72390 + 6.5)), Value((h4_72391 - 0.3))}), listed({Value((a2_72390 + 11.0)), Value((h4_72391 - 0.3))})}), G.WARM15_2469, Value(1.0), Value(1.6)}; call(G.lampRow_2292, undefined, t162275, uint32_t(6)); });
}
} }
return undefined;
}
// gullflock 82876
Value w11856(const Call& c) { Globals& G = *now_; (void)c;     Value K_72618 = c[0]; Value q2_72619 = c[1]; Value T4_72620 = c[2]; 
double n3_72621 = (9.0 + double(i32((num(({ const Value t162939 = T4_72620; ({ const Value t162940[] = {Value(1.0)}; invoke(t162939, NM(126), SITE(108992), t162940, uint32_t(1)); }); })) * 8.0)) | i32(0.0))); double close3_72622 = ((((std::fabs(({ Value t162941 = get(K_72618, NM(77), SITE(108993)); (num(t162941) - num(get(q2_72619, NM(77), SITE(108994)))); })) < 26.0) && less(get(K_72618, NM(167), SITE(108995)), Value(14.0), 1)) && less(get(q2_72619, NM(108), SITE(108996)), Value(74.0), 0)) ? 1.0 : 0.0);
(void)({ close3_72622; undefined; });
{ double j_72623 = 0.0;
for (; (j_72623 < n3_72621); (j_72623 = (j_72623 + 1.0))) {
{
Value X_72624 = ({ Value t162948 = ({ Value t162945 = get(q2_72619, NM(77), SITE(108997)); add(t162945, Value(((num(({ const Value t162943 = T4_72620; ({ const Value t162944[] = {Value((3.0 + j_72623))}; invoke(t162943, NM(126), SITE(108998), t162944, uint32_t(1)); }); })) - 0.5) * 16.0))); }); add(t162948, Value(((std::sin(({ double t162947 = (num(get(K_72618, NM(123), SITE(109000))) * 0.5); (t162947 + (j_72623 * 3.0)); })) > 0.7) ? (0.3 * std::sin(({ double t162946 = (num(get(K_72618, NM(123), SITE(108999))) * 3.0); (t162946 + j_72623); }))) : 0.0))); }); double z_72625 = ({ Value t162951 = get(q2_72619, NM(108), SITE(109001)); (num(t162951) - (4.0 * num(({ const Value t162949 = T4_72620; ({ const Value t162950[] = {Value((30.0 + j_72623))}; invoke(t162949, NM(126), SITE(109002), t162950, uint32_t(1)); }); })))); }); const Value t162953 = listOf(({ const Value t162952[] = {K_72618, X_72624, Value(z_72625)}; call(G.foot4_2283, undefined, t162952, uint32_t(3)); })); Value x_72626 = element(t162953, 0.0); Value y_72627 = element(t162953, 1.0); Value m3_72628 = element(t162953, 2.0); Value P14_72629 = ({ const Value t162954[] = {K_72618, x_72626, y_72627, m3_72628, get(T4_72620, NM(239), SITE(109003)), Value((less(({ const Value t162955 = T4_72620; ({ const Value t162956[] = {Value((50.0 + j_72623))}; invoke(t162955, NM(126), SITE(109004), t162956, uint32_t(1)); }); }), Value(0.7), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2241, undefined, t162954, uint32_t(6)); });
(void)({ const Value t162957 = P14_72629; ({ const Value t162958[] = {listed({listed({Value((-0.26)), Value(0.2)}), listed({Value(0.0), Value(0.08), Value(0.16), Value(0.16)}), listed({Value(0.24), Value(0.3), Value(0.14), Value(0.34)}), listed({Value(0.04), Value(0.36), Value(0.02), Value(0.28)}), listed({Value((-0.1)), Value(0.28), Value((-0.26)), Value(0.2)})}), ({ const Value t162959 = T4_72620; ({ const Value t162960[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; invoke(t162959, NM(161), SITE(109005), t162960, uint32_t(1)); }); }), Value(less(m3_72628, Value(7.0), 1))}; invoke(t162957, NM(481), SITE(109006), t162958, uint32_t(3)); }); });
(void)({ const Value t162961 = P14_72629; ({ const Value t162962[] = {listed({listed({listed({Value((-0.28)), Value(0.22)}), listed({Value(0.0), Value(0.26)})})}), ({ const Value t162963 = T4_72620; ({ const Value t162964[] = {listed({Value(130.0), Value(138.0), Value(144.0)})}; invoke(t162963, NM(161), SITE(109007), t162964, uint32_t(1)); }); }), Value(Jmax(1.0, (0.07 * num(m3_72628))))}; invoke(t162961, NM(246), SITE(109008), t162962, uint32_t(3)); }); });
}
} }
return undefined;
}
// shower 82935
Value w11862(const Call& c) { Globals& G = *now_; (void)c;     Value K_72676 = c[0]; Value q2_72677 = c[1]; Value T4_72678 = c[2]; 
Value P14_72679 = ({ const Value t163064[] = {K_72676, T4_72678}; call(G.small6_2480, undefined, t163064, uint32_t(2)); });
(void)({ const Value t163065 = P14_72679; ({ const Value t163066[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t163067 = T4_72678; ({ const Value t163068[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t163067, NM(161), SITE(109082), t163068, uint32_t(1)); }); }), Value(1.6)}; invoke(t163065, NM(246), SITE(109083), t163066, uint32_t(3)); }); });
(void)({ const Value t163069 = P14_72679; ({ const Value t163070[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t163071 = T4_72678; ({ const Value t163072[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t163071, NM(161), SITE(109084), t163072, uint32_t(1)); }); })}; invoke(t163069, NM(82), SITE(109085), t163070, uint32_t(5)); }); });
if ((less(get(get(K_72676, NM(171), SITE(109086)), NM(203), SITE(109087)), Value(0.5), 0) && less(get(get(K_72676, NM(120), SITE(109088)), NM(104), SITE(109089)), Value(20.0), 1))) {
{
(void)({ const Value t163073[] = {K_72676, add(get(q2_72677, NM(77), SITE(109090)), Value(0.3)), get(q2_72677, NM(108), SITE(109091)), get(q2_72677, NM(110), SITE(109092)), made(SHAPE(1814), {TX(61), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_72676, NM(123), SITE(109093))) * 6.0)))))})})}; call(G.swim_2486, undefined, t163073, uint32_t(5)); });
(void)({ const Value t163074 = P14_72679; ({ const Value t163075[] = {({ const Value t163076 = global(NM(154), SITE(109094)); ({ const Value t163077[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11863, "", 2, {K_72676, q2_72677}, 2))}; invoke(t163076, NM(100), SITE(109095), t163077, uint32_t(2)); }); }), ({ const Value t163078 = K_72676; ({ const Value t163079[] = {G.WHITE15_2468, Value(0.5)}; invoke(t163078, NM(233), SITE(109096), t163079, uint32_t(2)); }); }), Value(0.8)}; invoke(t163074, NM(246), SITE(109097), t163075, uint32_t(3)); }); });
}
}
return undefined;
}
// function 83788
Value w11945(const Call& c) { Globals& G = *now_; (void)c;     Value i_73144 = c[0]; 
return listed({get(i_73144, NM(77), SITE(109994)), ({ Value t164383 = G.SHORES_2558; element(t164383, get(i_73144, NM(85), SITE(109995))); })});
}
// lagoon 83803
Value w11947(const Call& c) { Globals& G = *now_; (void)c;     Value X_73157 = c[0]; Value z_73158 = c[1]; Value base10_73159 = c[2]; Value k_73160 = c[3]; Value sd_73161 = c[4]; 
Value n3_73162 = ({ const Value t164405[] = {sd_73161, k_73160, X_73157, z_73158}; call(G.roll3_2554, undefined, t164405, uint32_t(4)); }); double end_73163 = (72.0 + (16.0 * num(({ const Value t164406[] = {sd_73161, Value(1627.0), Value((num(X_73157) / 420.0))}; call(G.noise_227, undefined, t164406, uint32_t(3)); }))));
if (less(z_73158, Value((end_73163 + 16.0)), 0)) {
return ({ const Value t164407[] = {({ Value t164410 = ({ const Value t164408[] = {Value((num(base10_73159) - 0.6)), Value(Jmax(1.4, (num(base10_73159) - 3.0))), ({ const Value t164409[] = {z_73158, Value(40.0), Value(60.0)}; call(G.ease_225, undefined, t164409, uint32_t(3)); })}; call(G.mix3_223, undefined, t164408, uint32_t(3)); }); add(t164410, Value((0.2 * num(n3_73162)))); }), Value((-5.0)), ({ const Value t164411[] = {z_73158, Value((end_73163 - 6.0)), Value((end_73163 + 16.0))}; call(G.ease_225, undefined, t164411, uint32_t(3)); })}; call(G.mix3_223, undefined, t164407, uint32_t(3)); });
}
if (less(z_73158, Value(640.0), 0)) {
return Value(((less(z_73158, Value(200.0), 1) && less(({ const Value t164412[] = {sd_73161, add(k_73160, Value(220.0)), Value((num(X_73157) / ((num(z_73158) * 0.5) + 60.0)))}; call(G.noise_227, undefined, t164412, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_73162))) : (-8.0)));
}
return Value(({ double t164413 = (2.2 + (0.0006 * num(z_73158))); (t164413 + (0.5 * num(n3_73162))); }));
}
// function 84530
Value w11973(const Call& c) { (void)c;   const double y_73346 = num(c.fn->held_()[0]);  Value x_73347 = c[0]; 
return listed({listed({x_73347, Value(y_73346)}), listed({x_73347, Value((y_73346 + 3.0))})});
}
// function 85240
Value w12041(const Call& c) { (void)c;     Value __73851 = c[0]; Value e_73852 = c[1]; 
return listed({add(Value(20.0), e_73852), Value((3.3 + (truthy(double(i32(num(e_73852)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// at14 85393
Value f12055(double a2_73947, double k_73948, double R3_73940, double H6_73941) { if (missing(k_73948)) k_73948 = 1.0; 
return listed({Value(((std::cos(a2_73947) * R3_73940) * k_73948)), Value((H6_73941 + ((std::sin(a2_73947) * R3_73940) * k_73948)))});
}
// x 85593
double f12080(double u_74094, double a2_74088, double d_74091) { 
return (a2_74088 + (u_74094 * d_74091));
}
// function 86832
Value w12190(const Call& c) { Globals& G = *now_; (void)c;     Value e_74492 = c[0]; 
return ({ const Value t168308 = ({ const Value t168307 = ({ const Value t168306[] = {e_74492}; call(G.night6_2619, undefined, t168306, uint32_t(1)); }); !truthy(t168307) ? t168307 : Value(less(get(e_74492, NM(333), SITE(112110)), Value(80.0), 1)); }); !truthy(t168308) ? t168308 : Value(less(get(e_74492, NM(333), SITE(112111)), Value(170.0), 0)); });
}
// beds 88460
Value w12359(const Call& c) { (void)c;     Value E2_75276 = c[0]; 
for (Walk t169795(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t169795.next();) { const Value t169796 = listOf(t169795.now()); Value e_75277 = element(t169796, 0.0); Value dz_75278 = element(t169796, 1.0);
(void)({ const Value t169797 = E2_75276; ({ const Value t169798[] = {TX(8481), e_75277, dz_75278, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_75276, NM(110), SITE(112878))) * 3.0)), e_75277), Value(9.0)))) & i32(3.0)))}; invoke(t169797, NM(448), SITE(112879), t169798, uint32_t(6)); }); });
}
if (less(get(E2_75276, NM(923), SITE(112880)), Value(0.3), 1)) {
{
(void)({ const Value t169799 = E2_75276; ({ const Value t169800[] = {Value(1.0), Value((-1.2)), made(SHAPE(1839), {(truthy(double(i32(num(get(E2_75276, NM(110), SITE(112881)))) & i32(1.0))) ? TX(789) : TX(6747)), Value(2.0), TX(750), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t169799, NM(909), SITE(112882), t169800, uint32_t(4)); }); });
if (less(({ const Value t169801 = E2_75276; ({ const Value t169802[] = {Value(3.0)}; invoke(t169801, NM(126), SITE(112883), t169802, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t169803 = E2_75276; ({ const Value t169804[] = {Value(2.0), Value(3.6), made(SHAPE(1840), {TX(762), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t169803, NM(909), SITE(112884), t169804, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 88767
Value w12393(const Call& c) { Globals& G = *now_; (void)c;   const Value sq_75406 = c.fn->held_()[0]; const double k_75410 = num(c.fn->held_()[1]); const Value seed2_75407 = c.fn->held_()[2]; const double b_75409 = num(c.fn->held_()[3]);  Value e_75411 = c[0]; Value j_75412 = c[1]; 
return ({ const Value t170204 = ({ const Value t170200 = get(sq_75406, NM(440), SITE(113182)); ({ const Value t170201[] = {Value(function(w12394, "", 1, {e_75411}, 2))}; invoke(t170200, NM(55), SITE(113183), t170201, uint32_t(1)); }); }); !truthy(t170204) ? t170204 : Value((k_75410 == ({ double t170203 = ((num(j_75412) * 20.0) + 5.0); (t170203 + (2.0 * std::floor((5.0 * num(({ const Value t170202[] = {seed2_75407, add(Value(7460.0), j_75412), Value(b_75409)}; call(G.hash_226, undefined, t170202, uint32_t(3)); })))))); }))); });
}
// look 89592
Value w12438(const Call& c) { (void)c;     Value id_75540 = c[0]; 
return (truthy(Jmod(num(id_75540), 9.0)) ? f3067(id_75540) : ({ Obj* t170424 = object(6); copyInto(t170424, f3067(id_75540)); t170424->put(NM(135), Value(1.0)); t170424->put(NM(653), TX(1330)); t170424->put(NM(143), Value(4.0)); t170424->put(NM(144), TX(7808)); t170424->put(NM(145), Value(0.0)); Value{t170424}; }));
}
// role 91034
Value w12484(const Call& c) { (void)c;     Value q2_75645 = c[0]; Value i_75646 = c[1]; 
return (less(get(q2_75645, NM(84), SITE(113453)), Value(0.0), 1) ? i_75646 : Value((less(get(q2_75645, NM(84), SITE(113452)), Value(0.0), 0) ? ((num(get(q2_75645, NM(1586), SITE(113451))) - 1.0) - num(i_75646)) : 4.0)));
}
// arc2 91747
Value f12535(double k_75853, double a2_75854, Value c2_75842, Value X_75845, double R3_75847, Value y_75849, double H6_75848) { if (missing(a2_75854)) a2_75854 = 0.0; 
(void)({ const Value t171082 = c2_75842; invoke(t171082, NM(159), SITE(113712), nullptr, uint32_t(0)); });
{ double e_75855 = 0.0;
for (; (e_75855 <= 28.0); (e_75855 = (e_75855 + 1.0))) {
{
double u_75856 = (M_PI * (1.0 - (e_75855 / 28.0)));
(void)({ const Value t171084 = c2_75842; ({ const Value t171085[] = {add(X_75845, Value(((std::cos(u_75856) * R3_75847) * k_75853))), Value(((num(y_75849) - ((Jpow(std::sin(u_75856), 0.86) * H6_75848) * k_75853)) + a2_75854))}; invoke(t171084, NM(165), SITE(113713), t171085, uint32_t(2)); }); });
}
} }
(void)({ const Value t171086 = c2_75842; invoke(t171086, NM(164), SITE(113714), nullptr, uint32_t(0)); });
return undefined;
}
// function 95518
Value w12812(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77408 = c.fn->held_()[0]; const Value P14_77409 = c.fn->held_()[1]; const Value G16_77412 = c.fn->held_()[2]; const double n3_77415 = num(c.fn->held_()[3]); const Value X_77413 = c.fn->held_()[4];   
return ({ const Value t174638[] = {K_77408, P14_77409, Value((num(G16_77412) * 0.5)), Value((num(G16_77412) * 0.5)), Value((n3_77415 + 1.0)), X_77413}; call(G.townhouse2_3050, undefined, t174638, uint32_t(6)); });
}
// stretch 95876
Value w12819(const Call& c) { Globals& G = *now_; (void)c;     Value K_77435 = c[0]; Value X_77436 = c[1]; 
return Value(less(({ const Value t174650[] = {get(get(K_77435, NM(119), SITE(115678)), NM(106), SITE(115679)), Value(4720.0), Value(std::floor((num(X_77436) / 620.0)))}; call(G.hash_226, undefined, t174650, uint32_t(3)); }), Value(0.55), 0));
}
// low9 97110
double f12857(Value x_77699, Box* l_77691) { Globals& G = *now_; 
Value e_77700 = ({ const Value t175179[] = {Value(((num(x_77699) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp4_222, undefined, t175179, uint32_t(3)); }); double n3_77701 = std::floor(num(e_77700));
return (({ double t175182 = ({ Value t175181 = ({ const Value t175180[] = {element(get(l_77691->v, NM(236), SITE(115951)), n3_77701), element(get(l_77691->v, NM(236), SITE(115952)), (n3_77701 + 1.0)), Value((num(e_77700) - n3_77701))}; call(G.mix3_223, undefined, t175180, uint32_t(3)); }); (num(t175181) - (num(get(l_77691->v, NM(135), SITE(115953))) * num(x_77699))); }); (t175182 - num(get(l_77691->v, NM(635), SITE(115954)))); }) - 1.0);
}
Value w12857(const Call& c) { (void)c; Box* l_77691 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f12857(c[0], l_77691)); }
// waterfall 97306
Value w12879(const Call& c) { Globals& G = *now_; (void)c;     Value K_77848 = c[0]; Value i_77849 = c[1]; Value T4_77850 = c[2]; 
Value P14_77851 = ({ const Value t175622[] = {K_77848, T4_77850}; call(G.at6_3072, undefined, t175622, uint32_t(2)); }); const Value t175623 = K_77848; needObject(t175623); Value c2_77852 = get(t175623, NM(128), SITE(116182)); Value L3_77853 = get(t175623, NM(171), SITE(116183)); Value q2_77854 = get(T4_77850, NM(240), SITE(116184)); double H6_77855 = (34.0 + (26.0 * num(({ const Value t175624 = T4_77850; ({ const Value t175625[] = {Value(1.0)}; invoke(t175624, NM(126), SITE(116185), t175625, uint32_t(1)); }); })))); double W8_77856 = (5.0 + (4.0 * num(({ const Value t175626 = T4_77850; ({ const Value t175627[] = {Value(2.0)}; invoke(t175626, NM(126), SITE(116186), t175627, uint32_t(1)); }); })))); Value white2_77857 = ({ const Value t175628 = K_77848; ({ const Value t175629[] = {({ const Value t175630 = K_77848; ({ const Value t175631[] = {get(i_77849, NM(108), SITE(116187)), ({ const Value t175632 = get(K_77848, NM(171), SITE(116188)); ({ const Value t175633[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t175632, NM(267), SITE(116189), t175633, uint32_t(1)); }); })}; invoke(t175630, NM(284), SITE(116190), t175631, uint32_t(2)); }); }), Value(0.92)}; invoke(t175628, NM(233), SITE(116191), t175629, uint32_t(2)); }); });
(void)({ const Value t175634 = P14_77851; ({ const Value t175635[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H6_77855 * 0.3)), Value((-40.0)), Value((H6_77855 * 0.62))}), listed({Value((-20.0)), Value((H6_77855 * 1.16)), Value((-4.0)), Value((H6_77855 * 1.12))}), listed({Value(16.0), Value((H6_77855 * 1.2)), Value(40.0), Value((H6_77855 * 0.6))}), listed({Value(54.0), Value((H6_77855 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t175636[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_77854, undefined, t175636, uint32_t(1)); })}; invoke(t175634, NM(481), SITE(116192), t175635, uint32_t(2)); }); });
{ double e_77859 = 0.0;
for (; (e_77859 < 26.0); (e_77859 = (e_77859 + 1.0))) {
{
double x_77860 = ((-66.0) + (e_77859 * 5.3));
if ((std::fabs(x_77860) > 17.0)) {
(void)({ const Value t175638[] = {K_77848, P14_77851, Value(x_77860), Value((10.0 + (7.0 * num(({ const Value t175639 = T4_77850; ({ const Value t175640[] = {Value((60.0 + e_77859))}; invoke(t175639, NM(126), SITE(116193), t175640, uint32_t(1)); }); }))))), (truthy(Jmod(e_77859, 3.0)) ? TX(2330) : TX(8545)), ({ const Value t175641[] = {({ Value t175642 = get(i_77849, NM(106), SITE(116194)); add(t175642, Value(e_77859)); }), Value(6.0)}; call(G.mod2_3019, undefined, t175641, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H6_77855 * 1.02) * std::exp((-Jpow((x_77860 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t175643 = T4_77850; ({ const Value t175644[] = {Value((90.0 + e_77859))}; invoke(t175643, NM(126), SITE(116195), t175644, uint32_t(1)); }); }))))))}; call(G.grow2_3006, undefined, t175638, uint32_t(8)); });
}
}
} }
(void)({ const Value t175645 = P14_77851; ({ const Value t175646[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H6_77855 * 0.4))}), listed({Value((-12.0)), Value((H6_77855 * 0.8))}), listed({Value((-6.0)), Value((H6_77855 + 3.0))}), listed({Value(7.0), Value((H6_77855 + 4.0))}), listed({Value(14.0), Value((H6_77855 * 0.82))}), listed({Value(17.0), Value((H6_77855 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t175647[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_77854, undefined, t175647, uint32_t(1)); })}; invoke(t175645, NM(245), SITE(116196), t175646, uint32_t(2)); }); });
(void)({ const Value t175648 = P14_77851; ({ const Value t175649[] = {listed({listed({listed({Value((-12.0)), Value((H6_77855 * 0.7))}), listed({Value((-9.0)), Value((H6_77855 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H6_77855 * 0.74))}), listed({Value(10.0), Value((H6_77855 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H6_77855 * 0.4))}), listed({Value((-12.0)), Value((H6_77855 * 0.2))})})}), ({ const Value t175650[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_77854, undefined, t175650, uint32_t(1)); }), Value(1.0)}; invoke(t175648, NM(246), SITE(116197), t175649, uint32_t(3)); }); });
(void)({ const Value t175651 = P14_77851; ({ const Value t175652[] = {listed({listed({Value(((-W8_77856) / 2.0)), Value(H6_77855)}), listed({Value((W8_77856 / 2.0)), Value(H6_77855)}), listed({Value((W8_77856 * 0.62)), Value((H6_77855 * 0.5))}), listed({Value((W8_77856 * 0.8)), Value(0.0)}), listed({Value(((-W8_77856) * 0.8)), Value(0.0)}), listed({Value(((-W8_77856) * 0.56)), Value((H6_77855 * 0.5))})}), white2_77857, Value(false)}; invoke(t175651, NM(245), SITE(116198), t175652, uint32_t(3)); }); });
Value l_77858 = Value(array());
{ double e_77861 = 0.0;
for (; (e_77861 < 16.0); (e_77861 = (e_77861 + 1.0))) {
{
Value u_77862 = ({ Value t175654 = get(K_77848, NM(123), SITE(116199)); double t175655 = e_77861; f58(t175654, 0.5, t175655, Value(16.0), get(i_77849, NM(106), SITE(116200))); }); double x_77863 = (((num(({ const Value t175656 = T4_77850; ({ const Value t175657[] = {Value((20.0 + e_77861))}; invoke(t175656, NM(126), SITE(116201), t175657, uint32_t(1)); }); })) - 0.5) * W8_77856) * 1.1);
(void)({ const Value t175658 = l_77858; ({ const Value t175659[] = {listed({listed({Value(x_77863), Value((H6_77855 * (1.0 - num(u_77862))))}), listed({Value((x_77863 * 1.05)), Value(Jmax(0.0, ((H6_77855 * (1.0 - num(u_77862))) - 4.0)))})})}; invoke(t175658, NM(2), SITE(116202), t175659, uint32_t(1)); }); });
}
} }
(void)({ const Value t175660 = P14_77851; ({ const Value t175661[] = {l_77858, ({ const Value t175662 = K_77848; ({ const Value t175663[] = {({ const Value t175664 = K_77848; ({ const Value t175665[] = {get(i_77849, NM(108), SITE(116203)), ({ const Value t175666 = get(K_77848, NM(171), SITE(116204)); ({ const Value t175667[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t175666, NM(267), SITE(116205), t175667, uint32_t(1)); }); })}; invoke(t175664, NM(284), SITE(116206), t175665, uint32_t(2)); }); }), Value(0.7)}; invoke(t175662, NM(233), SITE(116207), t175663, uint32_t(2)); }); }), Value(1.0)}; invoke(t175660, NM(246), SITE(116208), t175661, uint32_t(3)); }); });
(void)({ const Value t175668[] = {K_77848, P14_77851, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_77849, NM(106), SITE(116209))}; call(G.steam_3014, undefined, t175668, uint32_t(8)); });
{ double e_77864 = 0.0;
for (; (e_77864 < 10.0); (e_77864 = (e_77864 + 1.0))) {
{
double x_77865 = ((e_77864 < 5.0) ? ((-26.0) + (e_77864 * 4.0)) : (10.0 + ((e_77864 - 5.0) * 4.0)));
(void)({ const Value t175670[] = {K_77848, P14_77851, Value(x_77865), Value((8.0 + (6.0 * num(({ const Value t175671 = T4_77850; ({ const Value t175672[] = {Value((40.0 + e_77864))}; invoke(t175671, NM(126), SITE(116210), t175672, uint32_t(1)); }); }))))), (truthy(Jmod(e_77864, 3.0)) ? TX(2330) : TX(2293)), ({ const Value t175673[] = {({ Value t175674 = get(i_77849, NM(106), SITE(116211)); add(t175674, Value(e_77864)); }), Value(6.0)}; call(G.mod2_3019, undefined, t175673, uint32_t(2)); }), null, Value((H6_77855 * (0.1 + (0.72 * ((e_77864 < 5.0) ? (e_77864 / 5.0) : (1.0 - ((e_77864 - 5.0) / 5.0)))))))}; call(G.grow2_3006, undefined, t175670, uint32_t(8)); });
}
} }
if (less(({ const Value t175675 = T4_77850; ({ const Value t175676[] = {Value(5.0)}; invoke(t175675, NM(126), SITE(116212), t175676, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t175677[] = {K_77848, P14_77851, Value(((-W8_77856) - 6.0)), Value(4.0), G.VERM_2950, Value(object())}; call(G.torii_2976, undefined, t175677, uint32_t(6)); });
}
}
return undefined;
}
// function 97647
Value w12905(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_78089 = c.fn->held_()[0]; const double R3_78090 = num(c.fn->held_()[1]);  Value __78091 = c[0]; Value e_78092 = c[1]; 
return listed({listed({Value(2.8), Value(2.5)}), listed({Value((2.8 + ((std::cos(num(add(a2_78089, Value(((num(e_78092) * G.TAU53_2944) / 10.0))))) * R3_78090) * 1.08))), Value((2.5 - ((std::sin(num(add(a2_78089, Value(((num(e_78092) * G.TAU53_2944) / 10.0))))) * R3_78090) * 1.08)))})});
}
// function 98140
Value w12946(const Call& c) { (void)c;   const Value q2_78379 = c.fn->held_()[0];  Value e_78380 = c[0]; 
return ({ const Value t177181[] = {({ const Value t177182 = q2_78379; ({ const Value t177183[] = {e_78380, add(e_78380, Value(2.0))}; invoke(t177182, NM(211), SITE(116991), t177183, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(116990)), undefined, t177181, uint32_t(2)); });
}
// mast3 98196
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value K_78422 = c[0]; Value P14_78423 = c[1]; Value a2_78424 = c[2]; Value h4_78425 = c[3]; 
return ({ const Value t177262 = P14_78423; ({ const Value t177263[] = {listed({listed({listed({a2_78424, Value(0.0)}), listed({a2_78424, h4_78425})})}), ({ const Value t177265 = ({ const Value t177264[] = {K_78422}; call(G.near6_2238, undefined, t177264, uint32_t(1)); }); ({ const Value t177266[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t177265, undefined, t177266, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_78423, NM(235), SITE(117026))))))}; invoke(t177262, NM(246), SITE(117027), t177263, uint32_t(3)); }); });
}
// function 98586
Value w13000(const Call& c) { (void)c;   const double n3_78703 = num(c.fn->held_()[0]); const Value K_78700 = c.fn->held_()[1]; const Value q2_78701 = c.fn->held_()[2];  Value X_78704 = c[0]; Value d_78705 = c[1]; Value u_78706 = c[2]; 
{ double j_78707 = 0.0;
for (; (j_78707 < n3_78703); (j_78707 = (j_78707 + 1.0))) {
(void)({ const Value t178127 = K_78700; ({ const Value t178128[] = {TX(8646), Value((num(X_78704) - ((num(d_78705) * j_78707) * 0.9))), get(q2_78701, NM(108), SITE(117521)), made(SHAPE(1918), {d_78705, Value(({ double t178129 = (num(u_78706) * 8.0); (t178129 + j_78707); })), TX(8647), TX(8648), Value((truthy(j_78707) ? 0.8 : 1.0))})}; invoke(t178127, NM(946), SITE(117522), t178128, uint32_t(4)); }); });
} }
return undefined;
}
// function 99409
Value w13089(const Call& c) { Globals& G = *now_; (void)c;     Value K_79261 = c[0]; Value X_79262 = c[1]; 
double m3_79263 = ({ Value t179736 = get(K_79261, NM(181), SITE(118433)); (num(t179736) / num(add(Value(62.0), get(K_79261, NM(285), SITE(118434))))); }); Value P14_79264 = ({ const Value t179737[] = {K_79261, ({ const Value t179738 = K_79261; ({ const Value t179739[] = {X_79262, Value(62.0)}; invoke(t179738, NM(296), SITE(118435), t179739, uint32_t(2)); }); }), ({ const Value t179740 = K_79261; ({ const Value t179741[] = {({ const Value t179742 = get(K_79261, NM(119), SITE(118436)); ({ const Value t179743[] = {X_79262}; invoke(t179742, NM(40), SITE(118437), t179743, uint32_t(1)); }); }), Value(62.0)}; invoke(t179740, NM(297), SITE(118438), t179741, uint32_t(2)); }); }), Value(m3_79263)}; call(G.pen6_2956, undefined, t179737, uint32_t(4)); });
(void)({ const double t179744 = 0.9; set(get(K_79261, NM(128), SITE(118439)), NM(162), Value(t179744), SITE(118440)); t179744; });
(void)f3545(K_79261, P14_79264, 0.0, 28.0, made(SHAPE(558), {Value(1.0), TX(2314)}));
return undefined;
}
// inside 100427
Value w13152(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79459 = c[0]; Value o_79460 = c[1]; 
double u_79461 = ((num(s2_79459) - num(get(self, NM(98), SITE(118568)))) / 50.0); double i_79462 = std::floor(u_79461); double t_79463 = (u_79461 - i_79462); Value get_79464 = Value(function(w13153, "get", 1, {self}, 2)); Value a2_79465 = ({ const Value t180014[] = {Value(i_79462)}; call(get_79464, undefined, t180014, uint32_t(1)); }); Value b_79466 = ({ const Value t180015[] = {Value((i_79462 + 1.0))}; call(get_79464, undefined, t180015, uint32_t(1)); });
(void)({ const Value t180018 = ({ Value t180017 = element(a2_79465, 0.0); add(t180017, Value((({ Value t180016 = element(b_79466, 0.0); (num(t180016) - num(element(a2_79465, 0.0))); }) * t_79463))); }); set(o_79460, NM(3083), t180018, SITE(118569)); t180018; });
(void)({ const Value t180021 = ({ Value t180020 = element(a2_79465, 1.0); add(t180020, Value((({ Value t180019 = element(b_79466, 1.0); (num(t180019) - num(element(a2_79465, 1.0))); }) * t_79463))); }); set(o_79460, NM(1412), t180021, SITE(118570)); t180021; });
return o_79460;
}
// function 100609
Value w13180(const Call& c) { (void)c;   const double q2_79604 = num(c.fn->held_()[0]);  Value n3_79605 = c[0]; 
return Value(less(n3_79605, Value(q2_79604), 3));
}
// place9 101578
Value f13252(double X_79939, Value h4_79930, Value l_79929, double end_79935, Value T4_79924, Value o_79934, Value E2_79925) { Globals& G = *now_; 
double k_79940 = std::floor((X_79939 / 100.0)); Value H6_79941 = ({ const Value t180780 = h4_79930; ({ const Value t180781[] = {Value(k_79940)}; invoke(t180780, NM(176), SITE(119202), t180781, uint32_t(1)); }); });
if ((!truthy(H6_79941) || (std::fabs((X_79939 - num(get(l_79929, NM(77), SITE(119203))))) > end_79935))) {
return null;
}
double u_79942 = ((X_79939 - (k_79940 * 100.0)) / G.PACE2_3242); double i_79943 = Jmin((num(lengthOf(H6_79941, SITE(119204))) - 2.0), std::floor(u_79942)); Value p_79944 = ({ const Value t180782 = T4_79924; ({ const Value t180783[] = {Value(X_79939), Value(object())}; invoke(t180782, NM(53), SITE(119205), t180783, uint32_t(2)); }); }); Value b_79945 = ({ const Value t180784[] = {({ Obj* t180785 = object(2); copyInto(t180785, p_79944); copyInto(t180785, ({ const Value t180786 = T4_79924; ({ const Value t180787[] = {Value(X_79939), Value(object())}; invoke(t180786, NM(981), SITE(119206), t180787, uint32_t(2)); }); })); Value{t180785}; }), o_79934}; call(G.bow2_3193, undefined, t180784, uint32_t(2)); });
return listed({Value(({ Value t180789 = ({ Value t180788 = get(p_79944, NM(7), SITE(119207)); add(t180788, Value((std::cos(num(get(p_79944, NM(95), SITE(119208)))) * num(b_79945)))); }); (num(t180789) - num(element(E2_79925, 0.0))); })), Value(({ Value t180791 = add(({ const Value t180790[] = {element(H6_79941, i_79943), element(H6_79941, (i_79943 + 1.0)), Value((u_79942 - i_79943))}; call(G.mix3_223, undefined, t180790, uint32_t(3)); }), Value(0.16)); (num(t180791) - num(element(E2_79925, 1.0))); })), Value(({ Value t180793 = ({ Value t180792 = get(p_79944, NM(108), SITE(119209)); add(t180792, Value((std::sin(num(get(p_79944, NM(95), SITE(119210)))) * num(b_79945)))); }); (num(t180793) - num(element(E2_79925, 2.0))); }))});
}
// panes5 101626
Value f13265(double a2_80030, double z_80031, double y02_80032, double y12_80033, double w2_80034, double every_80035, double wide4_80036, Value far7_79978, Value glass3_79995, double gk_79996, Value L3_79980, double near13_79988, Value m3_79985, Value U2_79983, Value V3_79984) { Globals& G = *now_; 
if ((std::fabs(num(far7_79978)) > 700.0)) {
{
(void)f13262(Value(a2_80030), Value(z_80031), y02_80032, y12_80033, w2_80034, ({ const Value t180903[] = {glass3_79995, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_3244, undefined, t180903, uint32_t(3)); }), gk_79996, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984);
return undefined;
}
}
{ double u_80037 = a2_80030;
for (; ((u_80037 + wide4_80036) <= (z_80031 + 0.01)); (void)(u_80037 = (u_80037 + every_80035))) {
(void)({ double t180905 = u_80037; f13262(Value(t180905), Value((u_80037 + wide4_80036)), y02_80032, y12_80033, w2_80034, glass3_79995, gk_79996, 0.02, L3_79980, near13_79988, m3_79985, U2_79983, V3_79984); });
} }
return undefined;
}
// pole 102826
Value w13301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80195 = c[0]; Value d_80196 = c[1]; Value y02_80197 = c[2]; Value y12_80198 = c[3]; Value w_80199 = c[4]; Value c2_80200 = c[5]; 
(void)({ const Value t181043 = self; ({ const Value t181044[] = {Value((num(X_80195) - (num(w_80199) / 2.0))), add(X_80195, Value((num(w_80199) / 2.0))), y02_80197, y12_80198, d_80196, c2_80200}; invoke(t181043, NM(341), SITE(119351), t181044, uint32_t(6)); }); });
(void)({ const Value t181045 = self; ({ const Value t181046[] = {X_80195, Value((num(d_80196) - (num(w_80199) / 2.0))), add(d_80196, Value((num(w_80199) / 2.0))), y02_80197, y12_80198, ({ const Value t181047[] = {c2_80200, Value(0.8)}; call(G.dim6_3307, undefined, t181047, uint32_t(2)); })}; invoke(t181045, NM(84), SITE(119352), t181046, uint32_t(6)); }); });
return undefined;
}
// nose 102929
Value w13313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80289 = c[0]; Value d_80290 = c[1]; Value c2_80291 = c[2]; Value t181200 = c[3]; if (t181200.undef()) t181200 = Value(0.0); Value h4_80292 = t181200; 
(void)({ const Value t181201 = self; ({ const Value t181202[] = {add(X_80289, Value(1.2)), d_80290}; invoke(t181201, NM(53), SITE(119433), t181202, uint32_t(2)); }); });
double w_80293 = 1.76; Value x_80294 = add(X_80289, Value(0.35)); Value D9_80295 = add(d_80290, Value(4.2)); double T4_80296 = (less(h4_80292, Value(0.4), 0) ? 1.62 : 1.4); bool on13_80297 = less(h4_80292, Value(0.5), 0);
(void)({ const Value t181203 = self; ({ const Value t181204[] = {x_80294, add(x_80294, Value(w_80293)), d_80290, D9_80295, Value(0.28), Value(0.82), c2_80291}; invoke(t181203, NM(82), SITE(119434), t181204, uint32_t(7)); }); });
(void)({ const Value t181205 = self; ({ const Value t181206[] = {listed({listed({add(x_80294, Value(0.1)), Value(0.82), add(d_80290, Value((on13_80297 ? 0.5 : 1.1)))}), listed({Value((num(add(x_80294, Value(w_80293))) - 0.1)), Value(0.82), add(d_80290, Value((on13_80297 ? 0.5 : 1.1)))}), listed({Value((num(add(x_80294, Value(w_80293))) - 0.24)), Value(T4_80296), add(d_80290, Value((on13_80297 ? 0.95 : 1.9)))}), listed({add(x_80294, Value(0.24)), Value(T4_80296), add(d_80290, Value((on13_80297 ? 0.95 : 1.9)))})}), get(G.C2_3308, NM(266), SITE(119435))}; invoke(t181205, NM(644), SITE(119436), t181206, uint32_t(2)); }); });
(void)({ const Value t181207 = self; ({ const Value t181208[] = {add(x_80294, Value(0.24)), Value((num(add(x_80294, Value(w_80293))) - 0.24)), add(d_80290, Value((on13_80297 ? 0.95 : 1.9))), Value((num(D9_80295) - 1.0)), Value(T4_80296), Value(T4_80296), ({ const Value t181209[] = {c2_80291, Value(1.05)}; call(G.dim6_3307, undefined, t181209, uint32_t(2)); })}; invoke(t181207, NM(418), SITE(119437), t181208, uint32_t(7)); }); });
for (Walk t181210(listed({listed({add(x_80294, Value(0.1)), Value(0.7)}), listed({Value((num(add(x_80294, Value(w_80293))) - 0.1)), Value(0.78)})})); t181210.next();) { const Value t181211 = listOf(t181210.now()); Value q2_80298 = element(t181211, 0.0); Value f3_80299 = element(t181211, 1.0);
(void)({ const Value t181212 = self; ({ const Value t181213[] = {listed({listed({q2_80298, Value(0.82), add(d_80290, Value(0.6))}), listed({q2_80298, Value(0.82), Value((num(D9_80295) - 0.4))}), listed({add(q2_80298, Value((less(f3_80299, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T4_80296), Value((num(D9_80295) - 1.0))}), listed({add(q2_80298, Value((less(f3_80299, Value(0.75), 0) ? 0.14 : (-0.14)))), Value(T4_80296), add(d_80290, Value(1.4))})}), ({ const Value t181214[] = {get(G.C2_3308, NM(266), SITE(119438)), f3_80299}; call(G.dim6_3307, undefined, t181214, uint32_t(2)); })}; invoke(t181212, NM(644), SITE(119439), t181213, uint32_t(2)); }); });
}
for (Walk t181215(listed({Value(0.08), Value((w_80293 - 0.42))})); t181215.next();) { Value q2_80300 = t181215.now();
(void)({ const Value t181216 = self; ({ const Value t181217[] = {add(x_80294, q2_80300), add(add(x_80294, q2_80300), Value(0.34)), Value(0.52), Value(0.66), Value((num(d_80290) - 0.015)), (on13_80297 ? listed({Value(136.0), Value(40.0), Value(34.0)}) : listed({Value(186.0), Value(190.0), Value(184.0)}))}; invoke(t181216, NM(341), SITE(119440), t181217, uint32_t(6)); }); });
}
(void)({ const Value t181218 = self; ({ const Value t181219[] = {Value((num(add(x_80294, Value((w_80293 / 2.0)))) - 0.26)), add(add(x_80294, Value((w_80293 / 2.0))), Value(0.26)), Value(0.42), Value(0.54), Value((num(d_80290) - 0.015)), listed({Value(206.0), Value(204.0), Value(190.0)})}; invoke(t181218, NM(341), SITE(119441), t181219, uint32_t(6)); }); });
for (Walk t181220(listed({Value(0.06), Value((w_80293 - 0.28))})); t181220.next();) { Value q2_80301 = t181220.now();
(void)({ const Value t181221 = self; ({ const Value t181222[] = {add(x_80294, q2_80301), add(add(x_80294, q2_80301), Value(0.22)), Value(0.0), Value(0.3), add(d_80290, Value(0.1)), get(G.C2_3308, NM(750), SITE(119442))}; invoke(t181221, NM(341), SITE(119443), t181222, uint32_t(6)); }); });
}
(void)({ const Value t181223 = self; ({ const Value t181224[] = {Value((num(x_80294) - 0.01)), add(d_80290, Value(0.5)), add(d_80290, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3308, NM(750), SITE(119444))}; invoke(t181223, NM(84), SITE(119445), t181224, uint32_t(6)); }); });
(void)({ const Value t181225 = self; ({ const Value t181226[] = {Value((num(x_80294) - 0.01)), Value((num(D9_80295) - 1.2)), Value((num(D9_80295) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3308, NM(750), SITE(119446))}; invoke(t181225, NM(84), SITE(119447), t181226, uint32_t(6)); }); });
(void)({ const Value t181227 = self; ({ const Value t181228[] = {add(add(x_80294, Value(w_80293)), Value(0.01)), add(d_80290, Value(0.5)), add(d_80290, Value(1.1)), Value(0.0), Value(0.6), get(G.C2_3308, NM(750), SITE(119448))}; invoke(t181227, NM(84), SITE(119449), t181228, uint32_t(6)); }); });
(void)({ const Value t181229 = self; ({ const Value t181230[] = {add(add(x_80294, Value(w_80293)), Value(0.01)), Value((num(D9_80295) - 1.2)), Value((num(D9_80295) - 0.6)), Value(0.0), Value(0.6), get(G.C2_3308, NM(750), SITE(119450))}; invoke(t181229, NM(84), SITE(119451), t181230, uint32_t(6)); }); });
return undefined;
}
// up 103849
Value w13411(const Call& c) { (void)c;      
return TX(2405);
}
// function 104230
Value w13429(const Call& c) { (void)c;   const Value K_81069 = c.fn->held_()[0]; const Value SHEET3_81077 = c.fn->held_()[1];  Value q2_81116 = c[0]; 
return ({ const Value t183367 = K_81069; ({ const Value t183368[] = {q2_81116, Value(3.1), element(SHEET3_81077, 3.0)}; invoke(t183367, NM(1555), SITE(120456), t183368, uint32_t(3)); }); });
}
// function 104257
Value w13435(const Call& c) { (void)c;   const Value K_81069 = c.fn->held_()[0]; const Value SHEET3_81077 = c.fn->held_()[1]; const Value CHAIR_81080 = c.fn->held_()[2];  Value a2_81125 = c[0]; 
(void)({ const Value t183402 = K_81069; ({ const Value t183403[] = {a2_81125, Value(3.6), Value(4.0), Value(3.0), ({ const Value t183404 = K_81069; ({ const Value t183405[] = {SHEET3_81077}; invoke(t183404, NM(919), SITE(120473), t183405, uint32_t(1)); }); })}; invoke(t183402, NM(1166), SITE(120474), t183403, uint32_t(5)); }); });
{ double i_81126 = 0.0;
for (; (i_81126 < 4.0); (i_81126 = (i_81126 + 1.0))) {
(void)({ const Value t183407 = K_81069; ({ const Value t183408[] = {({ Value t183409 = add(a2_81125, Value(0.5)); add(t183409, Value((i_81126 * 0.95))); }), Value((4.0 + (0.5 * num(({ const Value t183410 = K_81069; invoke(t183410, NM(126), SITE(120475), nullptr, uint32_t(0)); }))))), ({ const Value t183411 = K_81069; ({ const Value t183412[] = {CHAIR_81080}; invoke(t183411, NM(919), SITE(120476), t183412, uint32_t(1)); }); })}; invoke(t183407, NM(538), SITE(120477), t183408, uint32_t(3)); }); });
} }
return undefined;
}
// Q2 106255
Value f13628(Value A3_82117, Value B12_82118, Value col_82119, Value L3_82013, Value pt_82015, double h1_82110) { 
return ({ const Value t185206 = L3_82013; ({ const Value t185207[] = {({ const Value t185208[] = {element(A3_82117, 0.0), element(A3_82117, 1.0), element(A3_82117, 2.0)}; call(pt_82015, undefined, t185208, uint32_t(3)); }), ({ const Value t185209[] = {element(B12_82118, 0.0), element(B12_82118, 1.0), element(A3_82117, 2.0)}; call(pt_82015, undefined, t185209, uint32_t(3)); }), ({ const Value t185210[] = {element(B12_82118, 0.0), element(B12_82118, 1.0), Value(h1_82110)}; call(pt_82015, undefined, t185210, uint32_t(3)); }), ({ const Value t185211[] = {element(A3_82117, 0.0), element(A3_82117, 1.0), Value(h1_82110)}; call(pt_82015, undefined, t185211, uint32_t(3)); }), col_82119, Value(3.0)}; invoke(t185206, NM(1626), SITE(121574), t185207, uint32_t(6)); }); });
}
// function 106464
Value w13697(const Call& c) { (void)c;   const Value h4_82438 = c.fn->held_()[0];  Value s2_82448 = c[0]; 
return Value((less(s2_82448, add(get(h4_82438, NM(95), SITE(121863)), Value(12.0)), 1) && less(s2_82448, Value((num(get(h4_82438, NM(96), SITE(121864))) - 12.0)), 0)));
}
// function 106500
Value w13716(const Call& c) { (void)c;   const Value o_82496 = c.fn->held_()[0];  Value f3_82501 = c[0]; 
return add(({ const Value t185660[] = {f3_82501}; call(o_82496, undefined, t185660, uint32_t(1)); }), Value(1.15));
}
// function 106555
Value w13732(const Call& c) { (void)c;   const Value o_82601 = c.fn->held_()[0]; const Value e_82610 = c.fn->held_()[1];  Value f3_82611 = c[0]; 
return add(({ const Value t185792[] = {f3_82611}; call(o_82601, undefined, t185792, uint32_t(1)); }), e_82610);
}
// P14 106576
Value f13737(double e_82643, double r_82644, double u_82645, Value pt_82638, Value f3_82639, Value o_82640, Value Q2_82628, Value wd_82632) { 
Value p_82646 = ({ const Value t185813[] = {f3_82639, add(add(o_82640, Value((num(get(Q2_82628, NM(84), SITE(121996))) * 9.0))), Value(((std::sin(e_82643) * r_82644) * 24.0))), Value(u_82645)}; call(pt_82638, undefined, t185813, uint32_t(3)); }); double d_82647 = (((std::cos(e_82643) * r_82644) * num(wd_82632)) * 1.15);
return listed({({ Value t185814 = element(p_82646, 0.0); add(t185814, Value((num(get(f3_82639, NM(115), SITE(121997))) * d_82647))); }), element(p_82646, 1.0), Value(({ Value t185815 = element(p_82646, 2.0); (num(t185815) - (num(get(f3_82639, NM(128), SITE(121998))) * d_82647)); }))});
}
// mesh 106885
Value w13767(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82787 = c[0]; Value out10_82788 = c[1]; Value i_82789 = c[2]; 
Value V3_82790 = Value(array()); Value N8_82791 = get(self, NM(3148), SITE(122374)); Value NH2_82792 = get(self, NM(3149), SITE(122375)); Value T4_82793 = get(self, NM(1302), SITE(122376)); double o0_82794 = (({ Value t186144 = get(i_82789, NM(135), SITE(122377)); (num(t186144) * G.CHUNK_3381); }) - 60.0); Value l_82795 = ({ const Value t186152 = ({ const Value t186150 = ({ const Value t186148 = ({ const Value t186147 = ({ const Value t186145 = get(self, NM(909), SITE(122378)); ({ const Value t186146[] = {get(i_82789, NM(135), SITE(122379))}; invoke(t186145, NM(176), SITE(122380), t186146, uint32_t(1)); }); }); truthy(t186147) ? t186147 : Value(array()); }); ({ const Value t186149[] = {Value(function(w13768, "", 1, {}, 2))}; invoke(t186148, NM(52), SITE(122381), t186149, uint32_t(1)); }); }); ({ const Value t186151[] = {Value(function(w13769, "", 1, {Value(o0_82794)}, 2))}; invoke(t186150, NM(16), SITE(122382), t186151, uint32_t(1)); }); }); ({ const Value t186153[] = {Value(function(w13770, "", 2, {}, 2))}; invoke(t186152, NM(67), SITE(122383), t186153, uint32_t(1)); }); });
for (Walk t186154(l_82795); t186154.next();) { const Value t186155 = listOf(t186154.now()); Value e_82800 = element(t186155, 1.0);
{
const Value t186156 = e_82800; needObject(t186156); Value d_82801 = get(t186156, NM(217), SITE(122384)); Value s2_82802 = get(t186156, NM(77), SITE(122385)); Value side7_82803 = get(t186156, NM(84), SITE(122386));
if (truthy(({ const bool t186159 = (less(side7_82803, Value(0.0), 1) && less(get(e_82800, NM(108), SITE(122387)), Value(130.0), 0)); !t186159 ? Value(t186159) : ({ const Value t186157 = get(i_82789, NM(2800), SITE(122388)); ({ const Value t186158[] = {Value(function(w13771, "", 1, {s2_82802}, 2))}; invoke(t186157, NM(55), SITE(122389), t186158, uint32_t(1)); }); }); }))) {
continue;
}
Value f3_82804 = ({ const Value t186160 = sc_82787; ({ const Value t186161[] = {s2_82802, out10_82788}; invoke(t186160, NM(173), SITE(122390), t186161, uint32_t(2)); }); }); bool wall4_82805 = equal(get(d_82801, NM(56), SITE(122391)), TX(1078)); Value lat2_82806 = ({ const Value t186162 = T4_82793; ({ const Value t186163[] = {side7_82803, f3_82804, (wall4_82805 ? Value((num(get(e_82800, NM(108), SITE(122392))) - 33.0)) : get(e_82800, NM(108), SITE(122393)))}; invoke(t186162, NM(394), SITE(122394), t186163, uint32_t(3)); }); }); Value o_82807 = ({ const Value t186164[] = {f3_82804, lat2_82806}; call(G.bow2_3193, undefined, t186164, uint32_t(2)); }); Value x_82808 = ({ Value t186165 = get(f3_82804, NM(7), SITE(122395)); add(t186165, Value((num(get(f3_82804, NM(128), SITE(122396))) * num(o_82807)))); }); Value z_82809 = ({ Value t186166 = get(f3_82804, NM(108), SITE(122397)); add(t186166, Value((num(get(f3_82804, NM(115), SITE(122398))) * num(o_82807)))); }); double y_82810 = ({ Value t186167 = get(e_82800, NM(182), SITE(122399)); (num(t186167) - num(get(out10_82788, NM(8), SITE(122400)))); }); const Value t186168 = listOf(get(d_82801, NM(82), SITE(122401))); Value a2_82813 = element(t186168, 0.0); Value b0_82814 = element(t186168, 1.0); Value b_82815 = element(t186168, 2.0); Value t_82816 = element(t186168, 3.0);
if ((!wall4_82805 && !truthy(get(d_82801, NM(1802), SITE(122402))))) {
{
for (Walk t186169(listed({listed({a2_82813, b0_82814}), listed({b_82815, b0_82814}), listed({b_82815, t_82816}), listed({a2_82813, b0_82814}), listed({b_82815, t_82816}), listed({a2_82813, t_82816})})); t186169.next();) { const Value t186170 = listOf(t186169.now()); Value m3_82824 = element(t186170, 0.0); Value h4_82825 = element(t186170, 1.0);
(void)({ const Value t186171 = V3_82790; ({ const Value t186172[] = {x_82808, add(Value(y_82810), h4_82825), z_82809, Value(f13772(m3_82824, d_82801, e_82800, N8_82791)), Value(f13773(h4_82825, d_82801, NH2_82792)), m3_82824, Value(1.0)}; invoke(t186171, NM(2), SITE(122403), t186172, uint32_t(7)); }); });
}
continue;
}
}
Value F6_82817 = Value(function(w13774, "F6", 5, {side7_82803, V3_82790, x_82808, f3_82804, Value(y_82810), z_82809, b0_82814, t_82816, d_82801, e_82800, N8_82791, NH2_82792}, 2));
double deep4_82819 = (equal(get(d_82801, NM(56), SITE(122404)), TX(664)) ? 10.0 : Jmin(26.0, (8.0 + ((num(b_82815) - num(a2_82813)) * 0.4)))); double near13_82820 = (less(side7_82803, Value(0.0), 0) ? 2.0 : 3.0);
if (truthy(get(d_82801, NM(1802), SITE(122405)))) {
for (Walk t186173(get(d_82801, NM(1802), SITE(122406))); t186173.next();) { Value g_82837 = t186173.now();
{
Value m3_82838 = element(g_82837, near13_82820); Value w_82839 = add(m3_82838, Value(({ double t186175 = (less(side7_82803, Value(0.0), 0) ? 1.0 : (-1.0)); (t186175 * Jmin(deep4_82819, (({ Value t186174 = element(g_82837, 3.0); (num(t186174) - num(element(g_82837, 2.0))); }) * 0.9))); })));
(void)({ Value t186176 = listed({m3_82838, Value(deep4_82819), element(g_82837, 0.0), w_82839, Value(0.7)}); Value t186177 = listed({m3_82838, Value(0.02), element(g_82837, 0.0), m3_82838, Value(0.7)}); Value t186178 = listed({m3_82838, Value(0.02), element(g_82837, 1.0), m3_82838, Value(0.7)}); f13775(t186176, t186177, t186178, listed({m3_82838, Value(deep4_82819), element(g_82837, 1.0), w_82839, Value(0.7)}), F6_82817); });
if (equal(get(d_82801, NM(56), SITE(122407)), TX(2111))) {
(void)({ Value t186179 = listed({element(g_82837, 2.0), Value(0.02), add(element(g_82837, 0.0), Value(0.01)), element(g_82837, 2.0), Value(0.42)}); Value t186180 = listed({element(g_82837, 3.0), Value(0.02), add(element(g_82837, 0.0), Value(0.01)), element(g_82837, 3.0), Value(0.42)}); Value t186181 = listed({element(g_82837, 3.0), Value(deep4_82819), add(element(g_82837, 0.0), Value(0.01)), element(g_82837, 3.0), Value(0.42)}); f13775(t186179, t186180, t186181, listed({element(g_82837, 2.0), Value(deep4_82819), add(element(g_82837, 0.0), Value(0.01)), element(g_82837, 2.0), Value(0.42)}), F6_82817); });
}
}
}
}
(void)({ Value t186182 = listed({a2_82813, Value(0.0), b0_82814, a2_82813, Value(1.0)}); Value t186183 = listed({b_82815, Value(0.0), b0_82814, b_82815, Value(1.0)}); Value t186184 = listed({b_82815, Value(0.0), t_82816, b_82815, Value(1.0)}); f13775(t186182, t186183, t186184, listed({a2_82813, Value(0.0), t_82816, a2_82813, Value(1.0)}), F6_82817); });
}
}
return V3_82790;
}
// lean2 107343
Value w13810(const Call& c) { Globals& G = *now_; (void)c;     Value s2_83005 = c[0]; Value y_83006 = c[1]; 
return (equal(get(s2_83005, NM(56), SITE(122600)), TX(631)) ? ({ Value t186400 = get(s2_83005, NM(96), SITE(122582)); add(t186400, Value(({ Value t186399 = ({ const Value t186395[] = {Value(({ double t186396 = (num(y_83006) - num(get(s2_83005, NM(224), SITE(122583)))); (t186396 / num(get(s2_83005, NM(182), SITE(122584)))); }))}; call(G.clamp4_222, undefined, t186395, uint32_t(1)); }); (num(t186399) * num(({ const Value t186397[] = {Value((({ Value t186398 = get(s2_83005, NM(4), SITE(122585)); (num(t186398) - num(get(s2_83005, NM(13), SITE(122586)))); }) / 2.0)), Value(0.0), Value((num(get(s2_83005, NM(862), SITE(122587))) / 2.0))}; call(G.clamp4_222, undefined, t186397, uint32_t(3)); }))); }))); }) : (truthy(({ const Value t186406 = ({ const Value t186405 = get(s2_83005, NM(249), SITE(122595)); !truthy(t186405) ? t186405 : Value(!equal(get(get(s2_83005, NM(249), SITE(122596)), NM(56), SITE(122597)), TX(1857))); }); !truthy(t186406) ? t186406 : Value(less(y_83006, get(get(s2_83005, NM(249), SITE(122598)), NM(224), SITE(122599)), 1)); })) ? ({ Value t186404 = get(s2_83005, NM(96), SITE(122588)); add(t186404, Value((({ Value t186403 = ({ const Value t186401[] = {Value(({ double t186402 = (num(y_83006) - num(get(get(s2_83005, NM(249), SITE(122589)), NM(224), SITE(122590)))); (t186402 / num(get(get(s2_83005, NM(249), SITE(122591)), NM(182), SITE(122592)))); }))}; call(G.clamp4_222, undefined, t186401, uint32_t(1)); }); (num(t186403) * num(get(s2_83005, NM(862), SITE(122593)))); }) / 2.0))); }) : get(s2_83005, NM(96), SITE(122594))));
}
// ccw 107412
Value w13811(const Call& c) { Globals& G = *now_; (void)c;     Value p_83007 = c[0]; 
return (less(({ const Value t186409[] = {p_83007}; call(G.area4_3405, undefined, t186409, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t186408 = ({ const Value t186407 = p_83007; invoke(t186407, NM(211), SITE(122601), nullptr, uint32_t(0)); }); invoke(t186408, NM(201), SITE(122602), nullptr, uint32_t(0)); }) : p_83007);
}
// function 111668
Value w14176(const Call& c) { (void)c;   const Value i_84525 = c.fn->held_()[0]; const bool sight_84553 = truthy(c.fn->held_()[1]); const Value q2_84548 = c.fn->held_()[2]; const Value ground5_84551 = c.fn->held_()[3]; const Value Q2_84552 = c.fn->held_()[4];  Value K_84618 = c[0]; 
if (!truthy(get(i_84525, NM(637), SITE(125860)))) {
{
if (sight_84553) { (void)({ const Value t189985 = K_84618; ({ const Value t189986[] = {q2_84548}; invoke(t189985, NM(936), SITE(125861), t189986, uint32_t(1)); }); });
 } else { if (truthy(get(i_84525, NM(3196), SITE(125862)))) { (void)({ const Value t189987 = K_84618; ({ const Value t189988[] = {q2_84548}; invoke(t189987, NM(1477), SITE(125863), t189988, uint32_t(1)); }); });
 } else { (void)({ const Value t189989 = K_84618; ({ const Value t189990[] = {q2_84548}; invoke(t189989, NM(1365), SITE(125864), t189990, uint32_t(1)); }); });
 }
 }
return undefined;
}
}
(void)({ const Value t189991 = ground5_84551; set(get(K_84618, NM(78), SITE(125865)), NM(422), t189991, SITE(125866)); t189991; });
{ Finally fin_189992([&] {
(void)({ Value t189994 = get(K_84618, NM(78), SITE(125867)); ({ const Value t189993 = ({ 0.0; undefined; }); set(t189994, NM(422), t189993, SITE(125868)); t189993; }); });
});
{
if (sight_84553) { (void)({ const Value t189995 = K_84618; ({ const Value t189996[] = {q2_84548}; invoke(t189995, NM(936), SITE(125869), t189996, uint32_t(1)); }); });
 } else { if (truthy(get(i_84525, NM(3196), SITE(125870)))) { (void)({ const Value t189997 = K_84618; ({ const Value t189998[] = {Q2_84552}; invoke(t189997, NM(1477), SITE(125871), t189998, uint32_t(1)); }); });
 } else { (void)({ const Value t189999 = K_84618; ({ const Value t190000[] = {Q2_84552}; invoke(t189999, NM(1365), SITE(125872), t190000, uint32_t(1)); }); });
 }
 }
}
}
return undefined;
}
// at14 111807
Value w14183(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_84684 = c.fn->held_()[0]; const Value c2_84682 = c.fn->held_()[1]; const Value i_84679 = c.fn->held_()[2]; const Value out10_84680 = c.fn->held_()[3]; const Value q2_84683 = c.fn->held_()[4]; const Value ground5_84681 = c.fn->held_()[5];  Value e_84688 = c[0]; 
double u_84689 = (num(e_84688) / num(n3_84684)); Value x_84690 = ({ const Value t190085[] = {get(c2_84682, NM(222), SITE(126019)), get(c2_84682, NM(223), SITE(126020)), Value(u_84689)}; call(G.mix3_223, undefined, t190085, uint32_t(3)); }); double X_84691 = ({ Value t190086 = get(i_84679, NM(83), SITE(126021)); (num(t190086) - (num(get(i_84679, NM(84), SITE(126022))) * num(x_84690))); }); Value p_84692 = ({ const Value t190087 = self; ({ const Value t190088[] = {Value(X_84691), out10_84680}; invoke(t190087, NM(173), SITE(126023), t190088, uint32_t(2)); }); }); double lat2_84693 = ({ Value t190090 = get(i_84679, NM(84), SITE(126024)); (num(t190090) * ({ double t190089 = std::fabs(num(get(i_84679, NM(394), SITE(126025)))); Jmax(t190089, num(add((less(get(i_84679, NM(84), SITE(126028)), Value(0.0), 0) ? get(p_84692, NM(1665), SITE(126026)) : get(p_84692, NM(1666), SITE(126027))), Value(12.0)))); })); }); Value o_84694 = ({ const Value t190091[] = {p_84692, Value(lat2_84693)}; call(G.bow2_3193, undefined, t190091, uint32_t(2)); }); Value s2_84695 = add(get(q2_84683, NM(77), SITE(126029)), x_84690);
return listed({({ Value t190092 = get(p_84692, NM(7), SITE(126030)); add(t190092, Value((num(get(p_84692, NM(128), SITE(126031))) * num(o_84694)))); }), add(Value(({ double t190100 = ({ Value t190095 = ({ const Value t190093 = self; ({ const Value t190094[] = {p_84692, get(i_84679, NM(84), SITE(126032)), Value(std::fabs(lat2_84693)), Value(X_84691)}; invoke(t190093, NM(1166), SITE(126033), t190094, uint32_t(4)); }); }); (num(t190095) - num(get(out10_84680, NM(8), SITE(126034)))); }); (t190100 - num((truthy(get(i_84679, NM(637), SITE(126042))) ? add(ground5_84681, Value((equal(get(i_84679, NM(56), SITE(126035)), TX(4192)) ? 0.25 : 0.15))) : (less(get(q2_84683, NM(108), SITE(126041)), Value(53.0), 0) ? ({ const Value t190096 = get(self, NM(4), SITE(126036)); ({ const Value t190097[] = {s2_84695}; invoke(t190096, NM(40), SITE(126037), t190097, uint32_t(1)); }); }) : ({ const Value t190098 = get(self, NM(3096), SITE(126038)); ({ const Value t190099[] = {s2_84695, get(q2_84683, NM(108), SITE(126039))}; invoke(t190098, NM(53), SITE(126040), t190099, uint32_t(2)); }); }))))); })), ground5_84681), ({ Value t190101 = get(p_84692, NM(108), SITE(126043)); add(t190101, Value((num(get(p_84692, NM(115), SITE(126044))) * num(o_84694)))); }), Value(u_84689)});
}
// one8 112190
Value w14236(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  Box* kind3_85106 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value stay_85102 = c.fn->held_()[1]; const Value c2_85096 = c.fn->held_()[2]; const Value W8_85098 = c.fn->held_()[3]; const Value H6_85099 = c.fn->held_()[4]; const Value q2_85095 = c.fn->held_()[5]; const Value F6_85100 = c.fn->held_()[6]; const Value a2_85097 = c.fn->held_()[7]; const double low9_85103 = num(c.fn->held_()[8]); Box* r_85104 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value dry6_85116 = c[0]; 
Value was_85117 = get(kind3_85106->v, NM(949), SITE(126839));
(void)({ const bool t190872 = true; set(kind3_85106->v, NM(949), Value(t190872), SITE(126840)); t190872; });
(void)({ const double t190873 = 0.0; set(get(stay_85102, NM(74), SITE(126841)), NM(54), Value(t190873), SITE(126842)); t190873; });
(void)({ const Value t190874 = c2_85096; invoke(t190874, NM(31), SITE(126843), nullptr, uint32_t(0)); });
{ Finally fin_190875([&] {
(void)({ const Value t190876 = c2_85096; invoke(t190876, NM(38), SITE(126844), nullptr, uint32_t(0)); });
(void)({ const Value t190877 = was_85117; set(kind3_85106->v, NM(949), t190877, SITE(126845)); t190877; });
});
{
(void)({ const Value t190878 = c2_85096; ({ const Value t190879[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t190878, NM(1039), SITE(126846), t190879, uint32_t(6)); }); });
if (truthy(dry6_85116)) {
{
(void)({ const Value t190880 = c2_85096; invoke(t190880, NM(159), SITE(126847), nullptr, uint32_t(0)); });
(void)({ const Value t190881 = c2_85096; ({ const Value t190882[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t190881, NM(214), SITE(126848), t190882, uint32_t(4)); }); });
(void)({ const Value t190883 = c2_85096; invoke(t190883, NM(290), SITE(126849), nullptr, uint32_t(0)); });
}
}
(void)(r_85104->v = ({ Value t190889 = made(SHAPE(1927), {Value(0.0), Value(0.0), W8_85098, H6_85099}); Value t190890 = get(self, NM(4), SITE(126850)); f1974(c2_85096, t190889, t190890, ({ Obj* t190884 = object(14); copyInto(t190884, get(q2_85095, NM(121), SITE(126851))); t190884->put(NM(123), ({ const Value t190885 = self; const Value t190887 = get(t190885, NM(1999), SITE(126852)); const Value t190888 = add(t190887, Value(0.2)); set(t190885, NM(1999), t190888, SITE(126853)); t190888; })); t190884->put(NM(1339), null); t190884->put(NM(53), Value(0.5)); t190884->put(NM(155), Value((num(F6_85100) / 30.0))); t190884->put(NM(1340), Value(1.0)); t190884->put(NM(197), Value(0.0)); t190884->put(NM(91), Value(0.0)); t190884->put(NM(854), Value(0.0)); t190884->put(NM(322), a2_85097); t190884->put(NM(295), TX(1268)); t190884->put(NM(450), Value(low9_85103)); t190884->put(NM(15), Value(true)); t190884->put(NM(914), stay_85102); Value{t190884}; })); }));
}
}
return undefined;
}
// sheet10 112233
Value w14237(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_85119 = c[0]; Value canvas2_85120 = c[1]; 
Value t_85121 = (less(lengthOf(l_85119, SITE(126855)), Value(1.0), 1) ? ({ const Value t190891 = l_85119; invoke(t190891, NM(242), SITE(126854), nullptr, uint32_t(0)); }) : null);
Value w_85122 = get(canvas2_85120, NM(27), SITE(126856)); Value h4_85123 = get(canvas2_85120, NM(40), SITE(126857));
if (((!truthy(t_85121) || !equal(get(t_85121, NM(3214), SITE(126858)), w_85122)) || !equal(get(t_85121, NM(3215), SITE(126859)), h4_85123))) {
{
if (truthy(t_85121)) {
(void)({ const Value t190892 = get(self, NM(312), SITE(126860)); ({ const Value t190893[] = {t_85121}; invoke(t190892, NM(928), SITE(126861), t190893, uint32_t(1)); }); });
}
(void)(t_85121 = ({ const Value t190894 = get(self, NM(312), SITE(126862)); ({ const Value t190895[] = {w_85122, h4_85123, Value(false)}; invoke(t190894, NM(1321), SITE(126863), t190895, uint32_t(3)); }); }));
(void)({ const Value t190896 = w_85122; set(t_85121, NM(3214), t190896, SITE(126864)); t190896; });
(void)({ const Value t190897 = h4_85123; set(t_85121, NM(3215), t190897, SITE(126865)); t190897; });
}
}
(void)({ const Value t190898 = l_85119; ({ const Value t190899[] = {t_85121}; invoke(t190898, NM(2), SITE(126866), t190899, uint32_t(1)); }); });
(void)({ const Value t190900 = get(self, NM(312), SITE(126867)); ({ const Value t190901[] = {t_85121, canvas2_85120, Value(0.0), Value(0.0), Value(false)}; invoke(t190900, NM(161), SITE(126868), t190901, uint32_t(5)); }); });
return get(t_85121, NM(49), SITE(126869));
}
// hi 112478
double f14253(Value e_85220) { 
return ({ Value t191305 = get(e_85220, NM(612), SITE(127282)); (num(t191305) / num(get(e_85220, NM(200), SITE(127283)))); });
}
// face 115353
Value w14422(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85756 = c[0]; 
(void)({ const Value t193096 = P14_85756; ({ const Value t193097[] = {({ const Value t193098[] = {Value((-86.0)), Value(58.0), Value(86.0), Value(64.0)}; call(G.bx_3628, undefined, t193098, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t193096, NM(181), SITE(127908), t193097, uint32_t(3)); }); });
return undefined;
}
// back 115548
Value w14439(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85793 = c[0]; 
(void)({ const Value t193295 = P14_85793; ({ const Value t193296[] = {({ const Value t193297[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx_3628, undefined, t193297, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.8)}; invoke(t193295, NM(183), SITE(127966), t193296, uint32_t(4)); }); });
(void)({ const Value t193298 = P14_85793; ({ const Value t193299[] = {({ const Value t193300[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx_3628, undefined, t193300, uint32_t(5)); }), TX(2510)}; invoke(t193298, NM(96), SITE(127967), t193299, uint32_t(2)); }); });
(void)({ const Value t193301[] = {P14_85793, Value(20.0), Value(104.0), Value(36.0), TX(2532)}; call(G.spare_3674, undefined, t193301, uint32_t(5)); });
(void)({ const Value t193302[] = {P14_85793, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(8932), Value(true), Value(1.2), TX(2510)}; call(G.lam_6673, undefined, t193302, uint32_t(6)); });
(void)({ const Value t193303 = P14_85793; ({ const Value t193304[] = {({ const Value t193305[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx_3628, undefined, t193305, uint32_t(5)); }), TX(2510)}; invoke(t193303, NM(181), SITE(127968), t193304, uint32_t(2)); }); });
(void)({ const Value t193306[] = {P14_85793, Value(92.0), TX(1830), Value((-46.0))}; call(G.plate4_6677, undefined, t193306, uint32_t(4)); });
(void)({ const Value t193307 = P14_85793; ({ const Value t193308[] = {({ const Value t193309[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx_3628, undefined, t193309, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t193307, NM(181), SITE(127969), t193308, uint32_t(3)); }); });
(void)({ const Value t193310 = P14_85793; ({ const Value t193311[] = {TX(8941), Value(2.6), TX(2510), Value(1.0)}; invoke(t193310, NM(183), SITE(127970), t193311, uint32_t(4)); }); });
(void)({ const Value t193312[] = {P14_85793, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_3643, undefined, t193312, uint32_t(4)); });
return undefined;
}
// nose 115988
Value w14479(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85860 = c[0]; 
(void)({ Value t193860 = listed({Value(104.0), Value(63.0), Value(162.0), Value(56.0), Value(7.0), Value((-1.0)), Value(1.2)}); f4585(P14_85860, t193860, TX(9), made(SHAPE(2053), {Value(136.0), Value(29.0), Value(0.82)})); });
(void)({ Value t193862 = ({ const Value t193861[] = {listed({Value(46.0), Value(68.0), Value(3.0)}), listed({Value(70.0), Value(69.0), Value(3.0)}), listed({Value(71.0), Value(86.0), Value(4.0)}), listed({Value(48.0), Value(86.0), Value(3.0)})}; call(G.pp_3627, undefined, t193861, uint32_t(4)); }); f4565(P14_85860, t193862, Value(68.0), Value(86.0), Value(58.0), Value(77.0), 6.4, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t193863 = P14_85860; ({ const Value t193864[] = {TX(1857), ({ const Value t193865[] = {Value(61.0), Value(56.0), Value(71.0), Value(61.0), Value(1.4)}; call(G.bx_3628, undefined, t193865, uint32_t(5)); })}; invoke(t193863, NM(257), SITE(128120), t193864, uint32_t(2)); }); });
(void)({ const Value t193866 = P14_85860; ({ const Value t193867[] = {({ const Value t193868[] = {Value((-42.0)), Value(72.0), Value(42.0), Value(84.0), Value(3.0)}; call(G.bx_3628, undefined, t193868, uint32_t(5)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t193866, NM(183), SITE(128121), t193867, uint32_t(4)); }); });
(void)({ const Value t193869[] = {P14_85860, ({ const Value t193870[] = {Value((-32.0)), Value(56.0), Value(32.0), Value(60.0), Value(1.4)}; call(G.bx_3628, undefined, t193870, uint32_t(5)); }), Value(56.0), Value(60.0)}; call(G.hole2_3653, undefined, t193869, uint32_t(4)); });
(void)({ const Value t193871[] = {P14_85860, Value(34.0), Value(53.0), TX(2532), Value(73.0), Value(64.0)}; call(G.bump2_6676, undefined, t193871, uint32_t(6)); });
(void)({ const Value t193872[] = {P14_85860, Value(44.0)}; call(G.keip_3699, undefined, t193872, uint32_t(2)); });
return undefined;
}
// nose 117935
Value w14616(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86239 = c[0]; 
Value v_86240 = ({ const Value t195985[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan2_3630, undefined, t195985, uint32_t(7)); });
(void)({ const Value t195986[] = {P14_86239, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_3741, undefined, t195986, uint32_t(3)); });
if (!truthy(get(get(P14_86239, NM(112), SITE(128803)), NM(540), SITE(128804)))) {
{
(void)({ Value t195987 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t195988 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4578(P14_86239, Value(0.0), Value(152.0), 0.95, t195987, t195988, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t195989 = P14_86239; ({ const Value t195990[] = {v_86240, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3638, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t195989, NM(236), SITE(128805), t195990, uint32_t(4)); }); });
(void)({ const Value t195991 = P14_86239; ({ const Value t195992[] = {v_86240, Value(2.6), TX(2510), Value(1.0)}; invoke(t195991, NM(183), SITE(128806), t195992, uint32_t(4)); }); });
(void)({ const Value t195993 = P14_86239; ({ const Value t195994[] = {v_86240, Value(0.8), TX(1423), Value(0.8)}; invoke(t195993, NM(183), SITE(128807), t195994, uint32_t(4)); }); });
(void)({ const Value t195995 = P14_86239; ({ const Value t195996[] = {TX(9102), Value(1.1), TX(1424), Value(0.95)}; invoke(t195995, NM(183), SITE(128808), t195996, uint32_t(4)); }); });
Value f3_86241 = ({ const Value t195997[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_3627, undefined, t195997, uint32_t(6)); });
(void)({ const Value t195998 = P14_86239; ({ const Value t195999[] = {({ const Value t196000[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_3627, undefined, t196000, uint32_t(4)); }), TX(1424), Value(0.34)}; invoke(t195998, NM(181), SITE(128809), t195999, uint32_t(3)); }); });
(void)({ const Value t196001 = P14_86239; ({ const Value t196002[] = {f3_86241, TX(1446)}; invoke(t196001, NM(181), SITE(128810), t196002, uint32_t(2)); }); });
(void)({ const Value t196003 = P14_86239; ({ const Value t196004[] = {f3_86241, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(0.5), G.SH_3636, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196003, NM(236), SITE(128811), t196004, uint32_t(4)); }); });
(void)({ const Value t196005 = P14_86239; ({ const Value t196006[] = {f3_86241, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_3636, Value(0.3)}), listed({Value(0.25), G.SH_3636, Value(0.0)}), listed({Value(0.75), G.SH_3636, Value(0.0)}), listed({Value(1.0), G.SH_3636, Value(0.3)})})}; invoke(t196005, NM(1804), SITE(128812), t196006, uint32_t(4)); }); });
(void)({ const Value t196007 = P14_86239; ({ const Value t196008[] = {f3_86241, Value(0.6), TX(2505), Value(0.7)}; invoke(t196007, NM(183), SITE(128813), t196008, uint32_t(4)); }); });
(void)({ const Value t196009 = P14_86239; ({ const Value t196010[] = {({ const Value t196011[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan2_3630, undefined, t196011, uint32_t(5)); }), TX(2562)}; invoke(t196009, NM(181), SITE(128814), t196010, uint32_t(2)); }); });
(void)({ const Value t196012 = P14_86239; ({ const Value t196013[] = {TX(9103), Value(3.0), TX(2531), Value(1.0)}; invoke(t196012, NM(183), SITE(128815), t196013, uint32_t(4)); }); });
Value m3_86242 = TX(9104);
(void)({ const Value t196014 = P14_86239; ({ const Value t196015[] = {m3_86242, TX(1446)}; invoke(t196014, NM(181), SITE(128816), t196015, uint32_t(2)); }); });
(void)({ const Value t196016 = P14_86239; ({ const Value t196017[] = {m3_86242, Value(0.5), TX(2505), Value(0.7)}; invoke(t196016, NM(183), SITE(128817), t196017, uint32_t(4)); }); });
(void)({ const Value t196018 = P14_86239; ({ const Value t196019[] = {({ const Value t196020[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3629, undefined, t196020, uint32_t(3)); }), TX(1423)}; invoke(t196018, NM(181), SITE(128818), t196019, uint32_t(2)); }); });
(void)({ const Value t196021 = P14_86239; ({ const Value t196022[] = {TX(180), glue({TX(9105)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t196021, NM(257), SITE(128819), t196022, uint32_t(3)); }); });
(void)({ const Value t196023 = P14_86239; ({ const Value t196024[] = {({ const Value t196025[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3629, undefined, t196025, uint32_t(3)); }), Value(0.5), TX(1424), Value(0.6)}; invoke(t196023, NM(183), SITE(128820), t196024, uint32_t(4)); }); });
(void)({ const Value t196026 = P14_86239; ({ const Value t196027[] = {TX(1857), ({ const Value t196028[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov_3629, undefined, t196028, uint32_t(3)); })}; invoke(t196026, NM(257), SITE(128821), t196027, uint32_t(2)); }); });
(void)({ const Value t196029 = P14_86239; ({ const Value t196030[] = {({ const Value t196031[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov_3629, undefined, t196031, uint32_t(3)); }), Value(1.0), TX(1423), Value(0.9)}; invoke(t196029, NM(1805), SITE(128822), t196030, uint32_t(4)); }); });
(void)({ const Value t196032 = P14_86239; ({ const Value t196033[] = {TX(9106), Value(1.8), TX(1423), Value(1.0)}; invoke(t196032, NM(1805), SITE(128823), t196033, uint32_t(4)); }); });
(void)({ const Value t196034 = P14_86239; ({ const Value t196035[] = {({ const Value t196036[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx_3628, undefined, t196036, uint32_t(5)); }), TX(2510)}; invoke(t196034, NM(96), SITE(128824), t196035, uint32_t(2)); }); });
return undefined;
}
// moonrig 118370
Value w14646(const Call& c) { Globals& G = *now_; (void)c;     Value q2_86303 = c[0]; 
return f4579(({ Obj* t196434 = object(5); t196434->put(NM(135), Value(0.35)); t196434->put(NM(445), G.BOX5_3650); t196434->put(NM(84), TX(12)); copyInto(t196434, q2_86303); t196434->put(NM(1615), ({ Obj* t196435 = object(2); t196435->put(NM(1034), listed({TX(7984), TX(9116)})); copyInto(t196435, ({ const Value t196436 = get(q2_86303, NM(1615), SITE(128950)); truthy(t196436) ? t196436 : Value(object()); })); Value{t196435}; })); Value{t196434}; }));
}
// back 118506
Value w14660(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86347 = c[0]; 
for (Walk t196597(listed({Value((-34.0)), Value(34.0)})); t196597.next();) { Value x_86349 = t196597.now();
{
(void)f4613(P14_86347, x_86349, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t196598 = P14_86347; ({ const Value t196599[] = {({ const Value t196600[] = {Value((num(x_86349) - 25.0)), Value(72.0), add(x_86349, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3628, undefined, t196600, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t196598, NM(181), SITE(129000), t196599, uint32_t(2)); }); });
{ double i_86350 = 0.0;
for (; (i_86350 < 5.0); (i_86350 = (i_86350 + 1.0))) {
(void)({ const Value t196602 = P14_86347; ({ const Value t196603[] = {glue({TX(1643), Value((num(x_86349) - 23.0)), TX(1), Value((80.0 + (i_86350 * 9.0))), TX(2502), add(x_86349, Value(23.0)), TX(1), Value((80.0 + (i_86350 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t196602, NM(183), SITE(129001), t196603, uint32_t(4)); }); });
} }
(void)({ const Value t196604 = P14_86347; ({ const Value t196605[] = {({ const Value t196606[] = {Value((num(x_86349) - 25.0)), Value(72.0), add(x_86349, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx_3628, undefined, t196606, uint32_t(5)); }), Value(2.2), TX(2549), Value(1.0)}; invoke(t196604, NM(183), SITE(129002), t196605, uint32_t(4)); }); });
}
}
Value t_86348 = ({ const Value t196607[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx_3628, undefined, t196607, uint32_t(5)); });
(void)({ const Value t196608 = P14_86347; ({ const Value t196609[] = {t_86348, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t196608, NM(181), SITE(129003), t196609, uint32_t(2)); }); });
(void)({ const Value t196610 = P14_86347; ({ const Value t196611[] = {t_86348, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196610, NM(236), SITE(129004), t196611, uint32_t(4)); }); });
for (Walk t196612(listed({Value((-20.0)), Value(18.0)})); t196612.next();) { Value x_86351 = t196612.now();
(void)({ const Value t196613 = P14_86347; ({ const Value t196614[] = {glue({TX(1643), x_86351, TX(9135), add(x_86351, Value(3.0)), TX(9136)}), Value(0.6), TX(1424), Value(0.4)}; invoke(t196613, NM(183), SITE(129005), t196614, uint32_t(4)); }); });
}
(void)({ const Value t196615 = P14_86347; ({ const Value t196616[] = {t_86348, Value(0.6), TX(1424), Value(0.7)}; invoke(t196615, NM(183), SITE(129006), t196616, uint32_t(4)); }); });
(void)({ const Value t196617[] = {P14_86347, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(9029), Value(false), Value(2.0)}; call(G.lam_6673, undefined, t196617, uint32_t(5)); });
(void)({ const Value t196618 = P14_86347; ({ const Value t196619[] = {({ const Value t196620[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx_3628, undefined, t196620, uint32_t(5)); }), TX(2562), Value(0.9)}; invoke(t196618, NM(181), SITE(129007), t196619, uint32_t(3)); }); });
return undefined;
}
// dash 119251
Value w14723(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86513 = c[0]; 
(void)({ const Value t197667 = P14_86513; ({ const Value t197668[] = {({ const Value t197669[] = {TX(9312)}; call(G.s_3757, undefined, t197669, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t197667, NM(181), SITE(129342), t197668, uint32_t(2)); }); });
(void)({ const Value t197670 = P14_86513; ({ const Value t197671[] = {({ const Value t197672[] = {TX(9313)}; call(G.s_3757, undefined, t197672, uint32_t(1)); }), Value((-33.0)), Value((-19.6)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(78.0), Value(83.0), Value(88.0)}), Value(0.9)})})}; invoke(t197670, NM(236), SITE(129343), t197671, uint32_t(4)); }); });
(void)({ const Value t197673 = P14_86513; ({ const Value t197674[] = {({ const Value t197675[] = {TX(9314)}; call(G.s_3757, undefined, t197675, uint32_t(1)); }), TX(2549)}; invoke(t197673, NM(181), SITE(129344), t197674, uint32_t(2)); }); });
(void)({ const Value t197676 = P14_86513; ({ const Value t197677[] = {({ const Value t197678[] = {TX(9314)}; call(G.s_3757, undefined, t197678, uint32_t(1)); }), Value((-42.0)), Value((-32.0)), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t197676, NM(236), SITE(129345), t197677, uint32_t(4)); }); });
(void)({ const Value t197679 = P14_86513; ({ const Value t197680[] = {({ const Value t197681[] = {TX(9315)}; call(G.s_3757, undefined, t197681, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.7)}; invoke(t197679, NM(183), SITE(129346), t197680, uint32_t(4)); }); });
(void)({ const Value t197682 = P14_86513; ({ const Value t197683[] = {({ const Value t197684[] = {TX(9316)}; call(G.s_3757, undefined, t197684, uint32_t(1)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t197682, NM(183), SITE(129347), t197683, uint32_t(4)); }); });
(void)({ const Value t197685 = P14_86513; ({ const Value t197686[] = {({ const Value t197687[] = {TX(9317)}; call(G.s_3757, undefined, t197687, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t197685, NM(181), SITE(129348), t197686, uint32_t(2)); }); });
(void)({ const Value t197688 = P14_86513; ({ const Value t197689[] = {({ const Value t197690[] = {TX(9318)}; call(G.s_3757, undefined, t197690, uint32_t(1)); }), TX(1424)}; invoke(t197688, NM(181), SITE(129349), t197689, uint32_t(2)); }); });
{ double y_86515 = (-23.4);
for (; (y_86515 > (-36.0)); (void)(y_86515 = (y_86515 - 2.1))) {
(void)({ const Value t197692 = P14_86513; ({ const Value t197693[] = {glue({TX(9319), Value(y_86515), TX(2502), Value((45.0 + (((-23.0) - y_86515) * 0.24))), TX(1), Value((y_86515 - 0.3))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t197692, NM(183), SITE(129350), t197693, uint32_t(4)); }); });
} }
(void)({ const Value t197694 = P14_86513; ({ const Value t197695[] = {({ const Value t197696[] = {TX(9320)}; call(G.s_3757, undefined, t197696, uint32_t(1)); }), listed({Value(84.0), Value(89.0), Value(94.0)})}; invoke(t197694, NM(181), SITE(129351), t197695, uint32_t(2)); }); });
(void)({ const Value t197697 = P14_86513; ({ const Value t197698[] = {({ const Value t197699[] = {TX(9321)}; call(G.s_3757, undefined, t197699, uint32_t(1)); }), TX(1424)}; invoke(t197697, NM(181), SITE(129352), t197698, uint32_t(2)); }); });
{ double q2_86516 = 0.0;
for (; (q2_86516 < 4.0); (q2_86516 = (q2_86516 + 1.0))) {
(void)({ const Value t197701 = P14_86513; ({ const Value t197702[] = {glue({TX(1643), Value((69.8 - (q2_86516 * 0.7))), TX(1), Value(((-40.0) - (q2_86516 * 1.9))), TX(2502), Value((76.0 - (q2_86516 * 1.5))), TX(1), Value(((-40.4) - (q2_86516 * 1.9)))}), Value(0.35), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t197701, NM(183), SITE(129353), t197702, uint32_t(4)); }); });
} }
(void)({ const Value t197703 = P14_86513; ({ const Value t197704[] = {({ const Value t197705[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3760, undefined, t197705, uint32_t(3)); }), TX(1424)}; invoke(t197703, NM(181), SITE(129354), t197704, uint32_t(2)); }); });
(void)({ const Value t197706 = P14_86513; ({ const Value t197707[] = {({ const Value t197708[] = {Value(54.6), Value((-45.6)), Value(4.0)}; call(G.ring3_3760, undefined, t197708, uint32_t(3)); }), Value(0.5), TX(2549), Value(0.8)}; invoke(t197706, NM(183), SITE(129355), t197707, uint32_t(4)); }); });
(void)({ const Value t197709 = P14_86513; ({ const Value t197710[] = {({ const Value t197711[] = {Value(62.8), Value((-44.6)), Value(1.8)}; call(G.ring3_3760, undefined, t197711, uint32_t(3)); }), TX(1424)}; invoke(t197709, NM(181), SITE(129356), t197710, uint32_t(2)); }); });
Value H6_86514 = ({ const Value t197712[] = {TX(9322)}; call(G.m_3758, undefined, t197712, uint32_t(1)); });
(void)({ const Value t197713 = P14_86513; ({ const Value t197714[] = {H6_86514, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t197713, NM(181), SITE(129357), t197714, uint32_t(2)); }); });
(void)({ const Value t197715 = P14_86513; ({ const Value t197716[] = {({ const Value t197717[] = {TX(9323)}; call(G.s_3757, undefined, t197717, uint32_t(1)); }), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.9)}; invoke(t197715, NM(183), SITE(129358), t197716, uint32_t(4)); }); });
(void)({ const Value t197718 = P14_86513; ({ const Value t197719[] = {({ const Value t197720[] = {TX(9324)}; call(G.s_3757, undefined, t197720, uint32_t(1)); }), Value(0.25), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t197718, NM(1805), SITE(129359), t197719, uint32_t(4)); }); });
(void)({ const Value t197721 = P14_86513; ({ const Value t197722[] = {({ const Value t197723[] = {TX(9325)}; call(G.s_3757, undefined, t197723, uint32_t(1)); }), TX(1424)}; invoke(t197721, NM(96), SITE(129360), t197722, uint32_t(2)); }); });
(void)({ const Value t197724 = P14_86513; ({ const Value t197725[] = {({ const Value t197726[] = {TX(9326)}; call(G.s_3757, undefined, t197726, uint32_t(1)); }), listed({Value(16.0), Value(26.0), Value(32.0)})}; invoke(t197724, NM(96), SITE(129361), t197725, uint32_t(2)); }); });
(void)({ const Value t197727 = P14_86513; ({ const Value t197728[] = {({ const Value t197729[] = {Value(0.0), Value((-24.8)), Value(12.2)}; call(G.ring3_3760, undefined, t197729, uint32_t(3)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t197727, NM(181), SITE(129362), t197728, uint32_t(2)); }); });
(void)({ const Value t197730 = P14_86513; ({ const Value t197731[] = {({ const Value t197732[] = {Value(0.0), Value((-24.8)), Value(11.8)}; call(G.ring3_3760, undefined, t197732, uint32_t(3)); }), Value(0.6), listed({Value(86.0), Value(92.0), Value(96.0)}), Value(0.7)}; invoke(t197730, NM(183), SITE(129363), t197731, uint32_t(4)); }); });
(void)({ const Value t197733 = P14_86513; ({ const Value t197734[] = {({ const Value t197735[] = {Value(0.0), Value((-24.8)), Value(10.2)}; call(G.ring3_3760, undefined, t197735, uint32_t(3)); }), TX(1424)}; invoke(t197733, NM(181), SITE(129364), t197734, uint32_t(2)); }); });
(void)({ const Value t197736 = P14_86513; ({ const Value t197737[] = {({ const Value t197738[] = {TX(9327)}; call(G.s_3757, undefined, t197738, uint32_t(1)); }), listed({Value(122.0), Value(128.0), Value(133.0)})}; invoke(t197736, NM(181), SITE(129365), t197737, uint32_t(2)); }); });
(void)({ const Value t197739 = P14_86513; ({ const Value t197740[] = {({ const Value t197741[] = {TX(9328)}; call(G.s_3757, undefined, t197741, uint32_t(1)); }), TX(1424)}; invoke(t197739, NM(181), SITE(129366), t197740, uint32_t(2)); }); });
{ double y_86517 = (-27.0);
for (; (y_86517 > (-36.6)); (void)(y_86517 = (y_86517 - 2.1))) {
(void)({ const Value t197743 = P14_86513; ({ const Value t197744[] = {glue({TX(9329), Value(y_86517), TX(9330), Value((y_86517 + 0.4))}), Value(0.4), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.9)}; invoke(t197743, NM(183), SITE(129367), t197744, uint32_t(4)); }); });
} }
(void)({ const Value t197745 = P14_86513; ({ const Value t197746[] = {({ const Value t197747[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_3761, undefined, t197747, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t197745, NM(181), SITE(129368), t197746, uint32_t(2)); }); });
(void)({ const Value t197748 = P14_86513; ({ const Value t197749[] = {({ const Value t197750[] = {Value((-38.0)), Value((-47.0)), Value(21.0), Value(9.0), Value(3.0)}; call(G.box5_3761, undefined, t197750, uint32_t(5)); }), Value(0.3), listed({Value(196.0), Value(176.0), Value(70.0)}), Value(0.55)}; invoke(t197748, NM(183), SITE(129369), t197749, uint32_t(4)); }); });
for (Walk t197751(listed({Value((-42.6)), Value((-33.6))})); t197751.next();) { Value x_86518 = t197751.now();
{
(void)({ const Value t197752 = P14_86513; ({ const Value t197753[] = {({ const Value t197754[] = {x_86518, Value((-47.0)), Value(3.0)}; call(G.ring3_3760, undefined, t197754, uint32_t(3)); }), TX(1424)}; invoke(t197752, NM(181), SITE(129370), t197753, uint32_t(2)); }); });
(void)({ const Value t197755 = P14_86513; ({ const Value t197756[] = {({ const Value t197757[] = {x_86518, Value((-47.0)), Value(3.0)}; call(G.ring3_3760, undefined, t197757, uint32_t(3)); }), Value(0.45), TX(2549), Value(0.7)}; invoke(t197755, NM(183), SITE(129371), t197756, uint32_t(4)); }); });
}
}
(void)({ const Value t197758 = P14_86513; ({ const Value t197759[] = {({ const Value t197760[] = {TX(9331)}; call(G.s_3757, undefined, t197760, uint32_t(1)); }), TX(1424)}; invoke(t197758, NM(181), SITE(129372), t197759, uint32_t(2)); }); });
(void)({ const Value t197761 = P14_86513; ({ const Value t197762[] = {({ const Value t197763[] = {TX(9332)}; call(G.s_3757, undefined, t197763, uint32_t(1)); }), TX(1424)}; invoke(t197761, NM(181), SITE(129373), t197762, uint32_t(2)); }); });
(void)({ const Value t197764 = P14_86513; ({ const Value t197765[] = {({ const Value t197766[] = {TX(9333)}; call(G.s_3757, undefined, t197766, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t197764, NM(181), SITE(129374), t197765, uint32_t(2)); }); });
return undefined;
}
// q2 120332
Value f14756(double r_86768, double w_86769, double c2_86764, double t_86765) { Globals& G = *now_; 
return glue({({ const Value t200010[] = {Value(((c2_86764 * r_86768) - (t_86765 * w_86769)))}; call(G.n2_3755, undefined, t200010, uint32_t(1)); }), TX(1), ({ const Value t200011[] = {Value(((t_86765 * r_86768) + (c2_86764 * w_86769)))}; call(G.n2_3755, undefined, t200011, uint32_t(1)); }), TX(1396)});
}
// bonnet 121856
Value w14831(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87266 = c[0]; 
Value b_87267 = ({ const Value t203029[] = {TX(10314)}; call(G.shut_3784, undefined, t203029, uint32_t(1)); });
(void)({ const Value t203030 = P14_87266; ({ const Value t203031[] = {b_87267, Value((-30.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t203030, NM(236), SITE(131188), t203031, uint32_t(4)); }); });
(void)({ const Value t203032 = P14_87266; ({ const Value t203033[] = {({ const Value t203034[] = {TX(10315)}; call(G.run4_3785, undefined, t203034, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t203032, NM(183), SITE(131189), t203033, uint32_t(4)); }); });
(void)({ const Value t203035 = P14_87266; ({ const Value t203036[] = {({ const Value t203037[] = {TX(10316)}; call(G.run4_3785, undefined, t203037, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203035, NM(183), SITE(131190), t203036, uint32_t(4)); }); });
(void)({ const Value t203038 = P14_87266; ({ const Value t203039[] = {({ const Value t203040[] = {TX(10317)}; call(G.run4_3785, undefined, t203040, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t203038, NM(183), SITE(131191), t203039, uint32_t(4)); }); });
(void)({ const Value t203041 = P14_87266; ({ const Value t203042[] = {({ const Value t203043[] = {TX(10318)}; call(G.shut_3784, undefined, t203043, uint32_t(1)); }), Value((-22.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t203041, NM(236), SITE(131192), t203042, uint32_t(4)); }); });
return undefined;
}
// scales 126920
Value w15052(const Call& c) { (void)c;     Value P14_88447 = c[0]; Value d_88448 = c[1]; Value x02_88449 = c[2]; Value x12_88450 = c[3]; Value y02_88451 = c[4]; Value y12_88452 = c[5]; Value w_88453 = c[6]; Value h4_88454 = c[7]; Value col_88455 = c[8]; Value t212077 = c[9]; if (t212077.undef()) t212077 = Value(0.8); Value a2_88456 = t212077; 
Value c2_88457 = get(P14_88447, NM(128), SITE(134542));
(void)({ const Value t212078 = c2_88457; invoke(t212078, NM(31), SITE(134543), nullptr, uint32_t(0)); });
(void)({ const Value t212079 = c2_88457; ({ const Value t212080[] = {({ const Value t212081[] = {d_88448}; construct(global(NM(369), SITE(134544)), t212081, uint32_t(1)); })}; invoke(t212079, NM(290), SITE(134545), t212080, uint32_t(1)); }); });
{ Value y_88458 = y02_88451; double i_88459 = 0.0;
for (; less(y_88458, y12_88452, 0); (void)(y_88458 = add(y_88458, h4_88454)), (i_88459 = (i_88459 + 1.0))) {
{ Value x_88460 = Value((num(x02_88449) - ((Jmod(i_88459, 2.0) * num(w_88453)) / 2.0)));
for (; less(x_88460, x12_88450, 0); (void)(x_88460 = add(x_88460, w_88453))) {
(void)({ const Value t212084 = P14_88447; ({ const Value t212085[] = {glue({TX(1643), x_88460, TX(1), ({ Value t212086 = y_88458; add(t212086, Value((num(h4_88454) * 0.5))); }), TX(8818), ({ Value t212087 = x_88460; add(t212087, Value((num(w_88453) * 0.5))); }), TX(1), Value(({ Value t212088 = y_88458; (num(t212088) - (num(h4_88454) * 0.55)); })), TX(197), add(x_88460, w_88453), TX(1), ({ Value t212089 = y_88458; add(t212089, Value((num(h4_88454) * 0.5))); })}), Value(0.55), col_88455, a2_88456}; invoke(t212084, NM(183), SITE(134546), t212085, uint32_t(4)); }); });
} }
} }
(void)({ const Value t212090 = c2_88457; invoke(t212090, NM(38), SITE(134547), nullptr, uint32_t(0)); });
return undefined;
}
// bonnet 128978
Value w15122(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88967 = c[0]; 
(void)({ const Value t215812[] = {P14_88967, get(get(P14_88967, NM(112), SITE(135963)), NM(1056), SITE(135964)), Value(function(w15123, "", 0, {P14_88967}, 2))}; call(G.dress6_3792, undefined, t215812, uint32_t(3)); });
return undefined;
}
// draw 130566
Value w15201(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89483 = c[0]; Value L3_89484 = c[1]; Value X_89485 = c[2]; 
const Value t218877 = listOf(({ const Value t218876[] = {P14_89483, L3_89484, X_89485, made(SHAPE(2086), {Value(0.9), Value(0.92), Value(7.0), Value(4.0), Value(1.0)})}; call(G.gap2_3956, undefined, t218876, uint32_t(4)); })); Value x_89486 = element(t218877, 0.0); Value y_89487 = element(t218877, 1.0);
for (Walk t218878(listed({Value(1.0), Value((-1.0))})); t218878.next();) { Value s2_89488 = t218878.now();
(void)({ const Value t218879[] = {P14_89483, listed({listed({Value((num(s2_89488) * 15.6)), Value((num(y_89487) * 0.56))}), listed({Value((num(s2_89488) * 26.0)), Value((num(y_89487) * 0.84))}), listed({Value((num(s2_89488) * 5.0)), Value((num(y_89487) * 0.84))}), listed({Value((num(s2_89488) * 13.6)), Value((num(y_89487) * 0.56))})}), made(SHAPE(2090), {Value(1.0), Value(1.7)})}; call(G.hole3_3960, undefined, t218879, uint32_t(3)); });
}
(void)({ const Value t218880[] = {P14_89483, listed({listed({Value((-7.0)), Value((num(y_89487) * 0.52))}), listed({Value(7.0), Value((num(y_89487) * 0.52))}), listed({Value(1.0), Value((num(y_89487) * 0.74))}), listed({Value((-1.0)), Value((num(y_89487) * 0.74))})}), made(SHAPE(2090), {Value(1.0), Value(1.7)})}; call(G.hole3_3960, undefined, t218880, uint32_t(3)); });
(void)({ const Value t218881[] = {P14_89483, listed({listed({Value(15.0), Value((num(y_89487) * 0.08))}), listed({Value(42.0), Value((num(y_89487) * 0.08))}), listed({Value(42.0), Value((num(y_89487) * 0.19))}), listed({Value(15.0), Value((num(y_89487) * 0.19))})}), made(SHAPE(2091), {Value(1.7)})}; call(G.hole3_3960, undefined, t218881, uint32_t(3)); });
(void)({ const Value t218882[] = {P14_89483, listed({listed({Value(42.0), Value((num(y_89487) * 0.905))}), listed({Value(66.0), Value((num(y_89487) * 0.905))}), listed({Value(66.0), Value((num(y_89487) * 0.955))}), listed({Value(42.0), Value((num(y_89487) * 0.955))})}), made(SHAPE(2090), {Value(1.0), Value(1.7)})}; call(G.hole3_3960, undefined, t218882, uint32_t(3)); });
(void)({ const Value t218883[] = {P14_89483, Value((num(x_89486) * 0.55)), Value((num(y_89487) * 0.34)), Value((num(y_89487) * 0.7)), Value(9.0), Value(5.0), Value(false), Value((-9.0))}; call(G.slits_3961, undefined, t218883, uint32_t(8)); });
for (Walk t218884(listed({Value(0.8)})); t218884.next();) { Value e_89489 = t218884.now();
{
(void)({ const Value t218885 = P14_89483; ({ const Value t218886[] = {({ const Value t218887[] = {Value(((num(x_89486) * num(e_89489)) - 2.0)), Value((num(y_89487) - 9.0)), Value(((num(x_89486) * num(e_89489)) + 2.0)), Value((num(y_89487) - 5.0)), Value(1.9)}; call(G.box8_3962, undefined, t218887, uint32_t(5)); }), TX(1423)}; invoke(t218885, NM(96), SITE(137007), t218886, uint32_t(2)); }); });
(void)({ const Value t218888 = P14_89483; ({ const Value t218889[] = {glue({TX(1643), ({ const Value t218890[] = {Value(((num(x_89486) * num(e_89489)) - 1.4))}; call(G.N5_3952, undefined, t218890, uint32_t(1)); }), TX(1), ({ const Value t218891[] = {Value((num(y_89487) - 7.0))}; call(G.N5_3952, undefined, t218891, uint32_t(1)); }), TX(13361)}), Value(0.5), TX(1424), Value(0.9)}; invoke(t218888, NM(1805), SITE(137008), t218889, uint32_t(4)); }); });
}
}
(void)({ const Value t218892[] = {P14_89483, ({ const Value t218893[] = {Value((num(x_89486) * 0.8)), Value(0.0), Value((num(x_89486) * 0.78)), Value((num(y_89487) - 12.0))}; call(G.two5_3965, undefined, t218893, uint32_t(4)); }), Value(0.18)}; call(G.fold_3958, undefined, t218892, uint32_t(3)); });
return undefined;
}
// draw 130707
Value w15219(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89579 = c[0]; Value L3_89580 = c[1]; Value X_89581 = c[2]; 
const Value t219101 = listOf(({ const Value t219100[] = {P14_89579, L3_89580, X_89581, made(SHAPE(2086), {Value(0.5), Value(0.44), Value(18.0), Value(16.0), Value(7.0)})}; call(G.gap2_3956, undefined, t219100, uint32_t(4)); })); Value x_89582 = element(t219101, 0.0); Value y_89583 = element(t219101, 1.0);
(void)({ const Value t219102[] = {P14_89579, ({ const Value t219103[] = {Value((num(x_89582) * 0.8)), Value(0.0), Value((num(x_89582) * 0.3)), y_89583, Value(3.0)}; call(G.between4_3967, undefined, t219103, uint32_t(5)); }), Value(0.0), y_89583, Value(0.1)}; call(G.raise_3959, undefined, t219102, uint32_t(5)); });
(void)({ const Value t219104[] = {P14_89579, ({ const Value t219105[] = {Value((num(x_89582) * 0.8)), Value(0.0), Value((num(x_89582) * 0.3)), y_89583, Value(3.0)}; call(G.two5_3965, undefined, t219105, uint32_t(5)); }), Value(0.5), Value(1.4)}; call(G.fold_3958, undefined, t219104, uint32_t(4)); });
(void)({ const Value t219106[] = {P14_89579, ({ const Value t219107[] = {Value((num(x_89582) * 1.55)), Value(0.0), Value((num(x_89582) * 1.62)), y_89583, Value(4.0)}; call(G.two5_3965, undefined, t219107, uint32_t(5)); }), Value(0.36), Value(1.8)}; call(G.fold_3958, undefined, t219106, uint32_t(4)); });
(void)({ const Value t219108[] = {P14_89579, Value((num(x_89582) * 1.62)), Value((num(x_89582) * 1.7)), Value(0.0), add(L3_89580, Value(20.0)), Value(6.0), Value(28.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3954, undefined, t219108, uint32_t(8)); });
(void)({ const Value t219109 = P14_89579; ({ const Value t219110[] = {glue({TX(1643), ({ const Value t219111[] = {Value((num(x_89582) * 0.3))}; call(G.N5_3952, undefined, t219111, uint32_t(1)); }), TX(1), ({ const Value t219112[] = {add(y_89583, Value(10.0))}; call(G.N5_3952, undefined, t219112, uint32_t(1)); }), TX(2502), ({ const Value t219113[] = {Value((num(x_89582) * 0.95))}; call(G.N5_3952, undefined, t219113, uint32_t(1)); }), TX(1), ({ const Value t219114[] = {add(y_89583, Value(4.0))}; call(G.N5_3952, undefined, t219114, uint32_t(1)); }), TX(2502), ({ const Value t219115[] = {Value((num(x_89582) * 0.88))}; call(G.N5_3952, undefined, t219115, uint32_t(1)); }), TX(1), ({ const Value t219116[] = {add(y_89583, Value(8.0))}; call(G.N5_3952, undefined, t219116, uint32_t(1)); }), TX(2502), ({ const Value t219117[] = {Value((num(x_89582) * 0.34))}; call(G.N5_3952, undefined, t219117, uint32_t(1)); }), TX(1), ({ const Value t219118[] = {add(y_89583, Value(13.0))}; call(G.N5_3952, undefined, t219118, uint32_t(1)); }), TX(2503)}), TX(1424), Value(0.85)}; invoke(t219109, NM(96), SITE(137038), t219110, uint32_t(3)); }); });
return undefined;
}
// draw 130859
Value w15240(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89685 = c[0]; Value L3_89686 = c[1]; Value X_89687 = c[2]; 
Value q2_89688 = ({ const Value t219346[] = {Value((num(L3_89686) * 0.5))}; call(X_89687, undefined, t219346, uint32_t(1)); }); Value y_89689 = ({ const Value t219347 = get(get(P14_89685, NM(112), SITE(137059)), NM(568), SITE(137060)); truthy(t219347) ? t219347 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t219348 = P14_89685; ({ const Value t219349[] = {({ const Value t219350[] = {Value(((-num(q2_89688)) * 0.13)), Value((num(L3_89686) * 0.02)), Value((num(q2_89688) * 0.13)), Value((num(L3_89686) * 0.97)), Value(0.0)}; call(G.box8_3962, undefined, t219350, uint32_t(5)); }), y_89689}; invoke(t219348, NM(181), SITE(137061), t219349, uint32_t(2)); }); });
(void)({ const Value t219351 = P14_89685; ({ const Value t219352[] = {({ const Value t219353[] = {Value(((-num(q2_89688)) * 0.48)), Value((num(L3_89686) * 0.6)), Value((num(q2_89688) * 0.48)), Value((num(L3_89686) * 0.84)), Value((num(q2_89688) * 0.44))}; call(G.box8_3962, undefined, t219353, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t219351, NM(181), SITE(137062), t219352, uint32_t(2)); }); });
(void)({ const Value t219354 = P14_89685; ({ const Value t219355[] = {({ const Value t219356[] = {Value(((-num(q2_89688)) * 0.07)), Value((num(L3_89686) * 0.2)), Value((num(q2_89688) * 0.07)), Value((num(L3_89686) * 0.235)), Value(1.0)}; call(G.box8_3962, undefined, t219356, uint32_t(5)); }), TX(1424)}; invoke(t219354, NM(181), SITE(137063), t219355, uint32_t(2)); }); });
(void)({ const Value t219357 = P14_89685; ({ const Value t219358[] = {glue({TX(1643), ({ const Value t219359[] = {Value(((-num(q2_89688)) * 0.9))}; call(G.N5_3952, undefined, t219359, uint32_t(1)); }), TX(1), ({ const Value t219360[] = {Value((num(L3_89686) * 0.34))}; call(G.N5_3952, undefined, t219360, uint32_t(1)); }), TX(2502), ({ const Value t219361[] = {Value((num(q2_89688) * 0.9))}; call(G.N5_3952, undefined, t219361, uint32_t(1)); }), TX(1), ({ const Value t219362[] = {Value((num(L3_89686) * 0.34))}; call(G.N5_3952, undefined, t219362, uint32_t(1)); })}), Value(0.4), TX(1424), Value(0.5)}; invoke(t219357, NM(183), SITE(137064), t219358, uint32_t(4)); }); });
return undefined;
}
// key7 131059
Value f15268(Value p_89801) { 
return ({ const Value t219600 = ({ const Value t219598 = p_89801; ({ const Value t219599[] = {Value(function(w15269, "", 1, {}, 2))}; invoke(t219598, NM(16), SITE(137143), t219599, uint32_t(1)); }); }); invoke(t219600, NM(17), SITE(137144), nullptr, uint32_t(0)); });
}
// shows 133151
Value w15490(const Call& c) { (void)c;     Value q2_90942 = c[0]; Value A3_90943 = c[1]; 
Value o_90944 = get(q2_90942, NM(112), SITE(139443)); Value e_90945 = get(A3_90943, NM(805), SITE(139444)); Value a2_90946 = get(q2_90942, NM(95), SITE(139445)); double back5_90947 = ({ double t222256 = (({ Value t222254 = element(e_90945, 0.0); (num(t222254) - num(get(q2_90942, NM(7), SITE(139446)))); }) * (-std::sin(num(a2_90946)))); (t222256 + (({ Value t222255 = element(e_90945, 2.0); (num(t222255) - num(get(q2_90942, NM(108), SITE(139447)))); }) * std::cos(num(a2_90946)))); });
return Value(((back5_90947 > (((-num(get(get(q2_90942, NM(221), SITE(139448)), NM(58), SITE(139449)))) / 2.0) - 0.5)) && (!truthy(o_90944) || ({ Value t222264 = get(q2_90942, NM(115), SITE(139450)); equal(t222264, Value((num(({ const Value t222263 = ({ Value t222258; t222258 = ({ const Value t222262 = ({ const Value t222261 = ({ const Value t222259 = get(get(A3_90943, NM(1668), SITE(139451)), NM(1391), SITE(139452)); ({ const Value t222260[] = {element(get(o_90944, NM(3305), SITE(139453)), 0.0)}; invoke(t222259, NM(176), SITE(139454), t222260, uint32_t(1)); }); }); if (t222261.none()) goto L222257; get(t222261, NM(531), SITE(139455)); }); if (t222262.none()) goto L222257; lengthOf(t222262, SITE(139456)); }); L222257: t222258; }); truthy(t222263) ? t222263 : Value(1.0); })) - 1.0))); }))));
}
// edge5 133657
Value f15544(Value side7_91305, Value R3_91296) { 
return (less(side7_91305, Value(0.0), 1) ? element(get(R3_91296, NM(80), SITE(140300)), 0.0) : element(get(R3_91296, NM(80), SITE(140301)), 1.0));
}
// canAhead 133958
Value w15559(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4116, null)) {
{
(void)({ const Value t223306 = G.GL2_4055; invoke(t223306, NM(508), SITE(140363), nullptr, uint32_t(0)); });
(void)(G.can4_4116 = Value(!!truthy(get(G.GL2_4055, NM(565), SITE(140364)))));
}
}
return G.can4_4116;
}
// crank3 135884
Value w15754(const Call& c) { (void)c;     Value D9_92360 = c[0]; Value b_92361 = c[1]; Value h4_92362 = c[2]; Value x_92363 = c[3]; Value y_92364 = c[4]; Value t226529 = c[5]; if (t226529.undef()) t226529 = TX(2549); Value col_92365 = t226529; Value t226530 = c[6]; if (t226530.undef()) t226530 = TX(1424); Value tip2_92366 = t226530; 
(void)({ const Value t226531 = D9_92360; ({ const Value t226532[] = {({ const Value t226533 = D9_92360; ({ const Value t226534[] = {b_92361, h4_92362, Value(2.4)}; invoke(t226533, NM(15), SITE(142678), t226534, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t226531, NM(181), SITE(142679), t226532, uint32_t(4)); }); });
(void)({ const Value t226535 = D9_92360; ({ const Value t226536[] = {({ const Value t226537 = D9_92360; ({ const Value t226538[] = {b_92361, h4_92362, Value(2.4)}; invoke(t226537, NM(15), SITE(142680), t226538, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t226535, NM(47), SITE(142681), t226536, uint32_t(5)); }); });
(void)({ const Value t226539 = D9_92360; ({ const Value t226540[] = {listed({listed({b_92361, h4_92362}), listed({add(b_92361, x_92363), add(h4_92362, y_92364)})}), Value(1.8), col_92365, Value(1.0), Value(3.0)}; invoke(t226539, NM(183), SITE(142682), t226540, uint32_t(5)); }); });
(void)({ const Value t226541 = D9_92360; ({ const Value t226542[] = {listed({listed({Value((num(b_92361) - 0.3)), h4_92362}), listed({Value((num(add(b_92361, x_92363)) - 0.3)), add(h4_92362, y_92364)})}), Value(0.3), TX(1575), Value(0.3), Value(3.0)}; invoke(t226541, NM(183), SITE(142683), t226542, uint32_t(5)); }); });
(void)({ const Value t226543 = D9_92360; ({ const Value t226544[] = {({ const Value t226545 = D9_92360; ({ const Value t226546[] = {add(b_92361, x_92363), add(h4_92362, y_92364), Value(2.0)}; invoke(t226545, NM(15), SITE(142684), t226546, uint32_t(3)); }); }), tip2_92366, Value(1.0), Value(6.0)}; invoke(t226543, NM(181), SITE(142685), t226544, uint32_t(4)); }); });
(void)({ const Value t226547 = D9_92360; ({ const Value t226548[] = {({ const Value t226549 = D9_92360; ({ const Value t226550[] = {add(b_92361, x_92363), add(h4_92362, y_92364), Value(2.0)}; invoke(t226549, NM(15), SITE(142686), t226550, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t226547, NM(47), SITE(142687), t226548, uint32_t(5)); }); });
return undefined;
}
// door 135994
Value w15760(const Call& c) { (void)c;     Value D9_92381 = c[0]; 
Value I2_92382 = TX(13609);
(void)({ const Value t226657 = D9_92381; ({ const Value t226658[] = {I2_92382, listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t226657, NM(181), SITE(142737), t226658, uint32_t(2)); }); });
(void)({ const Value t226659 = D9_92381; ({ const Value t226660[] = {I2_92382, Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.75)}; invoke(t226659, NM(47), SITE(142738), t226660, uint32_t(4)); }); });
(void)({ const Value t226661 = D9_92381; ({ const Value t226662[] = {TX(13610), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.5)})})}; invoke(t226661, NM(236), SITE(142739), t226662, uint32_t(2)); }); });
(void)({ const Value t226663 = D9_92381; ({ const Value t226664[] = {TX(13611), Value(0.4), listed({Value(54.0), Value(58.0), Value(62.0)}), Value(0.6)}; invoke(t226663, NM(183), SITE(142740), t226664, uint32_t(4)); }); });
(void)({ const Value t226665 = D9_92381; ({ const Value t226666[] = {({ const Value t226667 = D9_92381; ({ const Value t226668[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t226667, NM(15), SITE(142741), t226668, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(3.0)}; invoke(t226665, NM(181), SITE(142742), t226666, uint32_t(4)); }); });
(void)({ const Value t226669 = D9_92381; ({ const Value t226670[] = {({ const Value t226671 = D9_92381; ({ const Value t226672[] = {Value(7.0), Value(5.4), Value(2.2)}; invoke(t226671, NM(15), SITE(142743), t226672, uint32_t(3)); }); }), Value(0.4), TX(2549), Value(0.7), Value(3.0)}; invoke(t226669, NM(47), SITE(142744), t226670, uint32_t(5)); }); });
(void)({ const Value t226673 = D9_92381; ({ const Value t226674[] = {({ const Value t226675 = D9_92381; ({ const Value t226676[] = {Value(15.0), Value(4.6), Value(23.0), Value(7.4), Value(1.0)}; invoke(t226675, NM(82), SITE(142745), t226676, uint32_t(5)); }); }), TX(2531), Value(0.9), Value(1.2)}; invoke(t226673, NM(181), SITE(142746), t226674, uint32_t(4)); }); });
return undefined;
}
// before 136011
Value w15761(const Call& c) { (void)c;     Value D9_92383 = c[0]; Value P14_92384 = c[1]; Value isFar_92385 = c[2]; 
Value p_92386 = (truthy(isFar_92385) ? listed({listed({Value(78.0), Value((-6.0))}), listed({Value(104.0), Value((-7.0))})}) : listed({listed({Value(56.0), Value((-5.0))}), listed({Value(100.0), Value((-10.0))})}));
(void)({ const Value t226677 = P14_92384; ({ const Value t226678[] = {({ const Value t226679 = D9_92383; ({ const Value t226680[] = {p_92386, Value(false)}; invoke(t226679, NM(221), SITE(142747), t226680, uint32_t(2)); }); }), Value(1.7), TX(1416), Value(1.0)}; invoke(t226677, NM(183), SITE(142748), t226678, uint32_t(4)); }); });
(void)({ const Value t226681 = P14_92384; ({ const Value t226682[] = {({ const Value t226683 = D9_92383; ({ const Value t226684[] = {({ const Value t226685 = p_92386; ({ const Value t226686[] = {Value(function(w15762, "", 1, {}, 2))}; invoke(t226685, NM(16), SITE(142749), t226686, uint32_t(1)); }); }), Value(false)}; invoke(t226683, NM(221), SITE(142750), t226684, uint32_t(2)); }); }), Value(0.5), TX(1424), Value(0.9)}; invoke(t226681, NM(183), SITE(142751), t226682, uint32_t(4)); }); });
if (!truthy(isFar_92385)) {
{
(void)({ const Value t226687 = P14_92384; ({ const Value t226688[] = {({ const Value t226689 = D9_92383; ({ const Value t226690[] = {TX(13612)}; invoke(t226689, NM(221), SITE(142752), t226690, uint32_t(1)); }); }), TX(1424)}; invoke(t226687, NM(181), SITE(142753), t226688, uint32_t(2)); }); });
}
}
return undefined;
}
// aside4 136620
Value w15796(const Call& c) { Globals& G = *now_; (void)c;     Value i_92489 = c[0]; Value box10_92490 = c[1]; Value k_92491 = c[2]; 
Value E2_92492 = element(G.ENDS_3971, i_92489); Value C5_92493 = ({ Value t227388; t227388 = ({ const Value t227389 = E2_92492; if (t227389.none()) goto L227387; get(t227389, NM(1451), SITE(143103)); }); L227387: t227388; });
if (truthy(({ const Value t227391 = ({ const bool t227390 = !truthy(C5_92493); t227390 ? Value(t227390) : get(E2_92492, NM(637), SITE(143104)); }); truthy(t227391) ? t227391 : Value(equal(get(C5_92493, NM(84), SITE(143105)), TX(1421))); }))) {
return Value(0.0);
}
double s2_92494 = (equal(get(C5_92493, NM(84), SITE(143106)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t227392[] = {box10_92490}; call(G.upright2_4156, undefined, t227392, uint32_t(1)); }))) {
{
Value q2_92500 = element(G.SIDES2_4149, i_92489); Value f3_92501 = ({ Value t227394; t227394 = ({ const Value t227397 = ({ const Value t227396 = ({ const Value t227395 = q2_92500; if (t227395.none()) goto L227393; get(t227395, NM(337), SITE(143107)); }); if (t227396.none()) goto L227393; get(t227396, NM(188), SITE(143108)); }); if (t227397.none()) goto L227393; element(t227397, 0.0); }); L227393: t227394; });
return Value(((-s2_92494) * ({ Value t227399 = element(G.LEAN3_4158, 1.0); Jmin(num(t227399), ({ Value t227398 = element(G.LEAN3_4158, 0.0); Jmax(num(t227398), (truthy(f3_92501) ? ((((num(get(box10_92490, NM(4), SITE(143109))) / 2.0) / num(k_92491)) + 1.5) - num(f3_92501)) : 0.0)); })); })));
}
}
Value u_92495 = ({ Value t227401; t227401 = ({ const Value t227404 = ({ const Value t227403 = ({ const Value t227402 = element(G.SIDES2_4149, i_92489); if (t227402.none()) goto L227400; get(t227402, NM(197), SITE(143110)); }); if (t227403.none()) goto L227400; get(t227403, NM(188), SITE(143111)); }); if (t227404.none()) goto L227400; element(t227404, 0.0); }); L227400: t227401; }); double half5_92496 = (((num(get(box10_92490, NM(4), SITE(143112))) / 2.0) / num(k_92491)) - 0.8); const Value t227406 = listOf(({ const Value t227405[] = {i_92489, C5_92493, Value((half5_92496 * 2.0))}; call(G.core_187, undefined, t227405, uint32_t(3)); })); Value l_92497 = element(t227406, 0.0); Value r_92498 = element(t227406, 1.0); double m3_92499 = (truthy(u_92495) ? (s2_92494 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_92490, NM(4), SITE(143113))) / 2.0) / num(k_92491)) + 1.0) - num(u_92495))))) : 0.0);
return ({ const Value t227407[] = {i_92489, C5_92493, ({ const Value t227408[] = {Value(m3_92499), Value((num(r_92498) - half5_92496)), Value(({ double t227409 = (num(r_92498) - half5_92496); Jmax(t227409, num(add(l_92497, Value(half5_92496)))); }))}; call(G.clamp14_4151, undefined, t227408, uint32_t(3)); }), Value(half5_92496), Value((num(r_92498) - half5_92496)), Value(({ double t227410 = (num(r_92498) - half5_92496); Jmax(t227410, num(add(l_92497, Value(half5_92496)))); })), (truthy(u_92495) ? Value((s2_92494 * ((((num(get(box10_92490, NM(4), SITE(143114))) / 2.0) / num(k_92491)) + 1.0) - num(u_92495)))) : null), Value(s2_92494)}; call(G.whole2_4161, undefined, t227407, uint32_t(8)); });
}
// getUp 138668
Value w15973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93259 = c[0]; 
return listed({({ const Value t229376[] = {Value(0.0), Value(0.0), Value(0.16), Value((-14.0)), Value(8.0), listed({Value(0.62), Value(G.AN_4224), Value(34.0)}), listed({Value(0.44), Value(G.AN_4224), Value(6.0)}), TX(13722), TX(13722), Value(180.0)}; call(G.key3_4250, undefined, t229376, uint32_t(10)); }), ({ const Value t229377[] = {Value((0.45 / num(w_93259))), Value(0.0), Value(0.22), Value(24.0), Value(14.0), listed({Value(0.4), Value(G.AN_4224), Value(0.0)}), listed({Value(0.3), Value(G.AN_4224), Value(0.0)}), TX(13718), TX(13722), Value(180.0)}; call(G.key3_4250, undefined, t229377, uint32_t(10)); }), ({ const Value t229378[] = {Value((1.0 / num(w_93259))), Value((-0.22)), Value(0.44), Value(40.0), Value(10.0), listed({Value(0.18), Value(G.AN_4224), Value(0.0)}), listed({Value((-0.2)), Value(0.1), Value((-50.0))}), TX(13718), TX(13718), Value(180.0)}; call(G.key3_4250, undefined, t229378, uint32_t(10)); }), ({ const Value t229379[] = {Value((1.6 / num(w_93259))), Value((-0.36)), Value(0.72), Value(26.0), Value(8.0), listed({Value(0.04), Value(G.AN_4224), Value(0.0)}), listed({Value((-0.05)), Value(0.09), Value((-25.0))}), TX(13718), TX(13719), Value(180.0)}; call(G.key3_4250, undefined, t229379, uint32_t(10)); }), ({ const Value t229380[] = {Value((2.1 / num(w_93259))), Value((-0.4)), Value(G.STAND2_4228), Value(2.0), Value(6.0), listed({Value(0.0), Value(G.AN_4224), Value(0.0)}), listed({Value(0.0), Value(G.AN_4224), Value(0.0)}), TX(2111), TX(2111), Value(180.0)}; call(G.key3_4250, undefined, t229380, uint32_t(10)); })});
}
// arm 139844
Value w16043(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93869 = c[0]; Value ox_93870 = c[1]; Value y_93871 = c[2]; Value k_93872 = c[3]; 
Value f3_93873 = get(self, NM(2858), SITE(146446)); Value q2_93874 = ({ const Value t231394 = self; invoke(t231394, NM(1104), SITE(146447), nullptr, uint32_t(0)); }); Value s2_93875 = get(q2_93874, NM(635), SITE(146448)); Value how_93876 = get(self, NM(2291), SITE(146449));
if (less(s2_93875, Value(0.02), 0)) {
return undefined;
}
Value W8_93877 = (equal(how_93876, TX(1332)) ? null : ({ const Value t231395[] = {get(self, NM(110), SITE(146450)), element(get(self, NM(538), SITE(146451)), 0.0)}; call(G.ownPane_4215, undefined, t231395, uint32_t(2)); })); Value sx_93878 = element(get(self, NM(538), SITE(146452)), 0.0); Value look7_93879 = ({ const Value t231396 = self; invoke(t231396, NM(641), SITE(146453), nullptr, uint32_t(0)); }); Value T4_93880 = ({ const Value t231397 = get(self, NM(284), SITE(146454)); truthy(t231397) ? t231397 : Value(function(w16044, "", 1, {}, 2)); }); Value line8_93881 = ({ const Value t231398 = get(self, NM(2548), SITE(146455)); truthy(t231398) ? t231398 : TX(1550); }); Value cloth4_93882 = ({ const Value t231399[] = {get(look7_93879, NM(161), SITE(146456))}; call(T4_93880, undefined, t231399, uint32_t(1)); }); Value skin3_93883 = ({ const Value t231400[] = {get(look7_93879, NM(133), SITE(146457))}; call(T4_93880, undefined, t231400, uint32_t(1)); }); Value was_93884 = G.Fk_4254;
(void)({ const Value t231401 = x_93869; invoke(t231401, NM(31), SITE(146458), nullptr, uint32_t(0)); });
(void)({ const Value t231403 = ({ const Value t231402 = TX(82); set(x_93869, NM(156), t231402, SITE(146459)); t231402; }); set(x_93869, NM(157), t231403, SITE(146460)); t231403; });
Value a2_93887 = undefined; Value b_93888 = undefined; Box* c2_93889 = box(undefined);
double w_93890 = (num(get(q2_93874, NM(80), SITE(146461))) * 0.12);
if (equal(how_93876, TX(1332))) {
{
Value h4_93901 = ({ const Value t231404 = self; invoke(t231404, NM(550), SITE(146462), nullptr, uint32_t(0)); });
(void)(a2_93887 = listed({Value((num(element(h4_93901, 0.0)) - 0.06)), Value((num(element(h4_93901, 1.0)) - 0.3))}));
(void)(b_93888 = listed({add(element(h4_93901, 0.0), Value(0.1)), ({ const Value t231405[] = {Value((num(element(h4_93901, 1.0)) - 0.34)), add(element(h4_93901, 1.0), Value(0.02)), s2_93875}; call(G.mix13_4207, undefined, t231405, uint32_t(3)); })}));
(void)(c2_93889->v = listed({add(add(element(h4_93901, 0.0), Value(0.12)), Value(w_93890)), ({ const Value t231406[] = {Value((num(element(h4_93901, 1.0)) - 0.3)), ({ Value t231407 = add(element(h4_93901, 1.0), Value(0.29)); add(t231407, get(q2_93874, NM(880), SITE(146463))); }), s2_93875}; call(G.mix13_4207, undefined, t231406, uint32_t(3)); })}));
}
} else {
{
Value v_93902 = ({ const Value t231408[] = {add(sx_93878, Value(0.22)), add(element(W8_93877, 0.0), Value(0.16)), Value((num(element(W8_93877, 2.0)) - 0.16))}; call(G.clamp18_4206, undefined, t231408, uint32_t(3)); }); Value low9_93903 = element(W8_93877, 1.0);
{
(void)({ const Value t231409 = x_93869; invoke(t231409, NM(31), SITE(146464), nullptr, uint32_t(0)); });
(void)({ const Value t231410 = x_93869; invoke(t231410, NM(159), SITE(146465), nullptr, uint32_t(0)); });
(void)({ const Value t231411 = x_93869; ({ const Value t231412[] = {f16045(Value((num(element(W8_93877, 0.0)) - 0.02)), ox_93870, k_93872), Value(f16046(add(element(W8_93877, 3.0), Value(0.02)), y_93871, k_93872)), Value(((({ Value t231413 = element(W8_93877, 2.0); (num(t231413) - num(element(W8_93877, 0.0))); }) + 0.04) * num(k_93872))), Value(({ double t231415 = (((num(element(W8_93877, 3.0)) - num(low9_93903)) + 0.04) * num(k_93872)); (t231415 * num(({ const Value t231414[] = {Value((num(s2_93875) * 1.6))}; call(G.clamp18_4206, undefined, t231414, uint32_t(1)); }))); }))}; invoke(t231411, NM(214), SITE(146466), t231412, uint32_t(4)); }); });
(void)({ const Value t231416 = x_93869; invoke(t231416, NM(290), SITE(146467), nullptr, uint32_t(0)); });
(void)({ const Value t231417 = x_93869; ({ const Value t231418[] = {ox_93870, y_93871}; invoke(t231417, NM(180), SITE(146468), t231418, uint32_t(2)); }); });
(void)({ const Value t231419 = x_93869; ({ const Value t231420[] = {Value((num(k_93872) / 100.0)), Value(((-num(k_93872)) / 100.0))}; invoke(t231419, NM(155), SITE(146469), t231420, uint32_t(2)); }); });
(void)({ const Value t231421 = TX(252); set(x_93869, NM(25), t231421, SITE(146470)); t231421; });
(void)({ const Value t231422 = x_93869; ({ const Value t231423[] = {element(W8_93877, 4.0)}; invoke(t231422, NM(161), SITE(146471), t231423, uint32_t(1)); }); });
(void)({ const Value t231424 = x_93869; invoke(t231424, NM(38), SITE(146472), nullptr, uint32_t(0)); });
}
(void)(a2_93887 = listed({Value((num(v_93902) - 0.2)), add(low9_93903, Value(0.07))}));
(void)(b_93888 = listed({add(v_93902, Value(0.02)), ({ const Value t231425[] = {Value((num(low9_93903) - 0.04)), add(low9_93903, Value(0.1)), s2_93875}; call(G.mix13_4207, undefined, t231425, uint32_t(3)); })}));
(void)(c2_93889->v = listed({add(add(v_93902, Value(0.07)), Value((w_93890 * 0.8))), ({ const Value t231426[] = {Value((num(low9_93903) - 0.02)), ({ Value t231427 = element(b_93888, 1.0); add(t231427, add(Value(0.27), get(q2_93874, NM(880), SITE(146473)))); }), s2_93875}; call(G.mix13_4207, undefined, t231426, uint32_t(3)); })}));
if (less(s2_93875, Value(1.0), 0)) {
{
(void)({ const Value t231428 = x_93869; invoke(t231428, NM(159), SITE(146474), nullptr, uint32_t(0)); });
(void)({ const Value t231429 = x_93869; ({ const Value t231430[] = {f16045(Value((num(element(W8_93877, 0.0)) - 1.0)), ox_93870, k_93872), Value(f16046(add(low9_93903, Value(3.0)), y_93871, k_93872)), Value((5.0 * num(k_93872))), Value((3.0 * num(k_93872)))}; invoke(t231429, NM(214), SITE(146475), t231430, uint32_t(4)); }); });
(void)({ const Value t231431 = x_93869; invoke(t231431, NM(290), SITE(146476), nullptr, uint32_t(0)); });
}
}
}
}
(void)(G.Fk_4254 = k_93872);
(void)({ Value t231432 = f16045(element(a2_93887, 0.0), ox_93870, k_93872); double t231433 = f16046(element(a2_93887, 1.0), y_93871, k_93872); Value t231434 = f16045(element(b_93888, 0.0), ox_93870, k_93872); double t231435 = f16046(element(b_93888, 1.0), y_93871, k_93872); Value t231436 = f16045(element(c2_93889->v, 0.0), ox_93870, k_93872); f4709(x_93869, 0.082, t231432, Value(t231433), t231434, Value(t231435), t231436, Value(f16046(element(c2_93889->v, 1.0), y_93871, k_93872)), line8_93881, cloth4_93882); });
double dx_93891 = ({ Value t231437 = element(c2_93889->v, 0.0); (num(t231437) - num(element(b_93888, 0.0))); }); double dy_93892 = ({ Value t231438 = element(c2_93889->v, 1.0); (num(t231438) - num(element(b_93888, 1.0))); }); double l_93893 = ({ const double t231439 = Jhypot(dx_93891, dy_93892); truthy(t231439) ? t231439 : 1.0; }); double ux_93894 = (dx_93891 / l_93893); double uy_93895 = (dy_93892 / l_93893); Value at14_93896 = Value(function(w16047, "at14", 2, {Value(reinterpret_cast<uint64_t>(c2_93889), 0), Value(ux_93894), Value(uy_93895), ox_93870, k_93872, y_93871}, 2));
(void)f16048((less(k_93872, Value(14.0), 0) ? 0.8 : 1.6), line8_93881, k_93872, x_93869, at14_93896, f3_93873);
(void)f16048(0.0, skin3_93883, k_93872, x_93869, at14_93896, f3_93873);
(void)(G.Fk_4254 = was_93884);
(void)({ const Value t231440 = x_93869; invoke(t231440, NM(38), SITE(146477), nullptr, uint32_t(0)); });
return undefined;
}
// chip2 142111
Value w16247(const Call& c) { (void)c;     Value p_94976 = c[0]; 
return glue({TX(13832), (truthy(get(p_94976, NM(13), SITE(149426))) ? glue({TX(13833), get(p_94976, NM(13), SITE(149423)), TX(13834), get(p_94976, NM(128), SITE(149424)), TX(13835)}) : get(p_94976, NM(128), SITE(149425))), TX(13836)});
}
// constructor 142691
Value w16315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_95170 = c[0]; Value t235141 = c[1]; if (t235141.undef()) t235141 = Value(object()); const Value t235142 = t235141; needObject(t235142); Value t235143 = get(t235142, NM(1270), SITE(150048)); if (t235143.undef()) t235143 = get(global(NM(14), SITE(150049)), NM(1270), SITE(150050)); Value random_95171 = t235143; Value t235144 = get(t235142, NM(1913), SITE(150051)); if (t235144.undef()) t235144 = null; Value log_95172 = t235144; 
(void)({ const Value t235145 = host4_95170; set(self, NM(182), t235145, SITE(150052)); t235145; });
(void)({ const Value t235146 = random_95171; set(self, NM(1269), t235146, SITE(150053)); t235146; });
(void)({ const Value t235147 = log_95172; set(self, NM(1913), t235147, SITE(150054)); t235147; });
(void)({ const Value t235148 = Value(array()); set(self, NM(3578), t235148, SITE(150055)); t235148; });
(void)({ const Value t235149 = Value(object()); set(self, NM(1506), t235149, SITE(150056)); t235149; });
(void)({ const Value t235150 = construct(global(NM(396), SITE(150057)), nullptr, uint32_t(0)); set(self, NM(2956), t235150, SITE(150058)); t235150; });
(void)({ const Value t235151 = Value(object()); set(self, NM(552), t235151, SITE(150059)); t235151; });
(void)({ const double t235152 = 0.7; set(self, NM(2329), Value(t235152), SITE(150060)); t235152; });
(void)({ const double t235153 = 0.6; set(self, NM(3579), Value(t235153), SITE(150061)); t235153; });
(void)({ const double t235154 = 0.5; set(self, NM(1041), Value(t235154), SITE(150062)); t235154; });
(void)({ const Value t235155 = TX(3235); set(self, NM(1019), t235155, SITE(150063)); t235155; });
(void)({ const double t235156 = 0.0; set(self, NM(3580), Value(t235156), SITE(150064)); t235156; });
(void)({ const double t235157 = 0.0; set(self, NM(930), Value(t235157), SITE(150065)); t235157; });
(void)({ const double t235158 = 402.0; set(self, NM(1704), Value(t235158), SITE(150066)); t235158; });
(void)({ const double t235159 = 0.0; set(self, NM(726), Value(t235159), SITE(150067)); t235159; });
(void)({ const double t235160 = 0.0; set(self, NM(122), Value(t235160), SITE(150068)); t235160; });
(void)({ const double t235161 = 0.0; set(self, NM(336), Value(t235161), SITE(150069)); t235161; });
(void)({ const Value t235162 = Value(object()); set(self, NM(2877), t235162, SITE(150070)); t235162; });
(void)({ const Value t235163 = Value(object()); set(self, NM(458), t235163, SITE(150071)); t235163; });
(void)({ const Value t235164 = Value(object()); set(self, NM(3581), t235164, SITE(150072)); t235164; });
(void)({ const Value t235165 = Value(array()); set(self, NM(3582), t235165, SITE(150073)); t235165; });
(void)({ const Value t235166 = Value(object()); set(self, NM(538), t235166, SITE(150074)); t235166; });
(void)({ const Value t235167 = Value(object()); set(self, NM(2039), t235167, SITE(150075)); t235167; });
(void)({ const Value t235168 = Value(object()); set(self, NM(490), t235168, SITE(150076)); t235168; });
(void)({ const Value t235169 = Value(array()); set(self, NM(1358), t235169, SITE(150077)); t235169; });
(void)({ const Value t235170 = Value(array()); set(self, NM(445), t235170, SITE(150078)); t235170; });
(void)({ const double t235171 = 0.2; set(self, NM(3583), Value(t235171), SITE(150079)); t235171; });
(void)({ const double t235172 = 0.0; set(self, NM(3584), Value(t235172), SITE(150080)); t235172; });
(void)({ const double t235173 = 0.0; set(self, NM(2138), Value(t235173), SITE(150081)); t235173; });
(void)({ const double t235174 = 0.0; set(self, NM(3585), Value(t235174), SITE(150082)); t235174; });
(void)({ const Value t235175 = made(SHAPE(2263), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value((-9.0)), Value((-999.0))}); set(self, NM(2758), t235175, SITE(150083)); t235175; });
(void)({ const Value t235176 = self; invoke(t235176, NM(1273), SITE(150084), nullptr, uint32_t(0)); });
(void)({ const double t235177 = 6.0; set(self, NM(3590), Value(t235177), SITE(150085)); t235177; });
return self;
}
// tick 143152
Value w16346(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95241 = c[0]; Value dt_95242 = c[1]; Value t235680 = c[2]; if (t235680.undef()) t235680 = null; Value gap3_95243 = t235680; 
Value wall4_95244 = (truthy(get(self, NM(341), SITE(150543))) ? ({ const Value t235681 = self; invoke(t235681, NM(341), SITE(150540), nullptr, uint32_t(0)); }) : (!equal(Value(kindOf(globalOr(NM(1028)))), TX(0)) ? ({ const Value t235682 = global(NM(1028), SITE(150541)); invoke(t235682, NM(939), SITE(150542), nullptr, uint32_t(0)); }) : Value(0.0)));
if (truthy(({ const Value t235684 = ({ const Value t235683 = get(self, NM(1125), SITE(150544)); !truthy(t235683) ? t235683 : Value(((num(wall4_95244) - num(get(self, NM(1125), SITE(150545)))) > 1500.0)); }); !truthy(t235684) ? t235684 : Value(!truthy(get(self, NM(1913), SITE(150546)))); }))) {
(void)({ const Value t235685 = self; invoke(t235685, NM(2377), SITE(150547), nullptr, uint32_t(0)); });
}
(void)({ const Value t235686 = wall4_95244; set(self, NM(1125), t235686, SITE(150548)); t235686; });
(void)({ const Value t235687 = self; const Value t235689 = get(t235687, NM(122), SITE(150549)); const Value t235690 = add(t235689, dt_95242); set(t235687, NM(122), t235690, SITE(150550)); t235690; });
if (!truthy(({ const Value t235691 = self; invoke(t235691, NM(3593), SITE(150551), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_95245 = get(self, NM(939), SITE(150552)); Value here3_95246 = ({ const Value t235692 = self; invoke(t235692, NM(120), SITE(150553), nullptr, uint32_t(0)); }); double ph_95247 = Jround(num(({ const Value t235693 = get(t_95241, NM(1756), SITE(150554)); truthy(t235693) ? t235693 : Value(0.0); })));
{ Value i_95248 = lengthOf(get(self, NM(1358), SITE(150555)), SITE(150556));
for (; truthy(({ const double t235695 = num(i_95248); i_95248 = Value((t235695 - 1.0)); t235695; })); ) {
if (({ Value t235697 = get(({ Value t235696 = get(self, NM(1358), SITE(150557)); element(t235696, i_95248); }), NM(504), SITE(150558)); less(t235697, get(self, NM(122), SITE(150559)), 2); })) {
(void)({ const Value t235698 = get(self, NM(1358), SITE(150560)); ({ const Value t235699[] = {i_95248, Value(1.0)}; invoke(t235698, NM(318), SITE(150561), t235699, uint32_t(2)); }); });
}
} }
if (truthy(here3_95246)) {
(void)({ const Value t235700 = self; ({ const Value t235701[] = {t_95241, dt_95242, gap3_95243, Value(ph_95247), n3_95245}; invoke(t235700, NM(3460), SITE(150562), t235701, uint32_t(5)); }); });
}
(void)({ const double t235702 = ph_95247; set(self, NM(2646), Value(t235702), SITE(150563)); t235702; });
(void)({ const Value t235703 = self; ({ const Value t235704[] = {t_95241, dt_95242, Value(ph_95247)}; invoke(t235703, NM(3617), SITE(150564), t235704, uint32_t(3)); }); });
{ Value i_95249 = lengthOf(get(self, NM(445), SITE(150565)), SITE(150566));
for (; truthy(({ const double t235706 = num(i_95249); i_95249 = Value((t235706 - 1.0)); t235706; })); ) {
if (({ Value t235708 = get(({ Value t235707 = get(self, NM(445), SITE(150567)); element(t235707, i_95249); }), NM(53), SITE(150568)); less(t235708, get(self, NM(122), SITE(150569)), 2); })) {
(void)({ const Value t235709 = self; ({ const Value t235710[] = {element(({ const Value t235711 = get(self, NM(445), SITE(150570)); ({ const Value t235712[] = {i_95249, Value(1.0)}; invoke(t235711, NM(318), SITE(150571), t235712, uint32_t(2)); }); }), 0.0)}; invoke(t235709, NM(932), SITE(150572), t235710, uint32_t(1)); }); });
}
} }
if (truthy(get(self, NM(182), SITE(150573)))) {
(void)({ const Value t235713 = self; ({ const Value t235714[] = {t_95241, dt_95242}; invoke(t235713, NM(588), SITE(150574), t235714, uint32_t(2)); }); });
}
(void)({ const Value t235715 = self; ({ const Value t235716[] = {dt_95242}; invoke(t235715, NM(3618), SITE(150575), t235716, uint32_t(1)); }); });
return undefined;
}
// function 143744
Value w16442(const Call& c) { Globals& G = *now_; (void)c;     Value e_95524 = c[0]; 
return Value(({ double t236840 = ({ double t236838 = ({ Value t236835 = ({ Value t236833 = ({ const Value t236830[] = {e_95524, TX(2022), TX(6574)}; call(G.at12_4391, undefined, t236830, uint32_t(3)); }); add(t236833, Value(({ double t236832 = (0.4 * num(({ const Value t236831[] = {e_95524, TX(6577), TX(6573)}; call(G.at12_4391, undefined, t236831, uint32_t(3)); }))); (t236832 * num(get(e_95524, NM(1620), SITE(151588)))); }))); }); (num(t236835) * num(({ Value t236834 = get(e_95524, NM(326), SITE(151589)); add(t236834, Value((0.7 * num(get(e_95524, NM(3665), SITE(151590)))))); }))); }); (t236838 * num(({ const Value t236836 = e_95524; ({ const Value t236837[] = {Value(102.0), Value(172.0), Value(8.0)}; invoke(t236836, NM(395), SITE(151591), t236837, uint32_t(3)); }); }))); }); (t236840 * num(({ const Value t236839[] = {get(e_95524, NM(104), SITE(151592)), Value(9.0), Value(14.0)}; call(G.up3_4389, undefined, t236839, uint32_t(3)); }))); }));
}
// function 143824
Value w16516(const Call& c) { (void)c;     Value e_95598 = c[0]; 
return Value(({ Value t237356 = ({ Value t237352 = ({ const Value t237348 = e_95598; ({ const Value t237349[] = {TX(3334), TX(57)}; invoke(t237348, NM(53), SITE(151839), t237349, uint32_t(2)); }); }); add(t237352, Value((0.4 * num(({ const Value t237350 = e_95598; ({ const Value t237351[] = {TX(182)}; invoke(t237350, NM(53), SITE(151840), t237351, uint32_t(1)); }); }))))); }); (num(t237356) * num(({ Value t237355 = ({ Value t237354 = ({ Value t237353 = get(e_95598, NM(3664), SITE(151841)); add(t237353, get(e_95598, NM(3665), SITE(151842))); }); add(t237354, Value((0.35 * num(get(e_95598, NM(326), SITE(151843)))))); }); add(t237355, Value((0.15 * num(get(e_95598, NM(263), SITE(151844)))))); }))); }));
}
// function 143832
Value w16524(const Call& c) { (void)c;     Value e_95606 = c[0]; 
return Value((({ Value t237405 = ({ const Value t237400 = e_95606; ({ const Value t237401[] = {TX(3334), TX(182), TX(52)}; invoke(t237400, NM(53), SITE(151865), t237401, uint32_t(3)); }); }); (num(t237405) * num(({ Value t237404 = ({ const Value t237402 = e_95606; ({ const Value t237403[] = {Value((-3.0)), Value(2.0)}; invoke(t237402, NM(377), SITE(151866), t237403, uint32_t(2)); }); }); add(t237404, Value((0.08 * num(get(e_95606, NM(326), SITE(151867)))))); }))); }) * 0.8));
}
// function 143892
Value w16580(const Call& c) { Globals& G = *now_; (void)c;     Value e_95662 = c[0]; 
return Value((({ Value t237877 = ({ const Value t237872 = ({ const Value t237865 = e_95662; ({ const Value t237866[] = {TX(14059), Value(800.0)}; invoke(t237865, NM(2193), SITE(152063), t237866, uint32_t(2)); }); }); truthy(t237872) ? t237872 : Value((0.5 * num(({ const Value t237871 = ({ const Value t237867 = e_95662; ({ const Value t237868[] = {TX(7590), Value(800.0)}; invoke(t237867, NM(2193), SITE(152064), t237868, uint32_t(2)); }); }); truthy(t237871) ? t237871 : ({ const Value t237869 = e_95662; ({ const Value t237870[] = {TX(1014), Value(800.0)}; invoke(t237869, NM(2193), SITE(152065), t237870, uint32_t(2)); }); }); })))); }); (num(t237877) * num(({ Value t237876 = get(e_95662, NM(263), SITE(152066)); add(t237876, (equal(get(e_95662, NM(78), SITE(152069)), TX(653)) ? ({ Value t237875 = get(e_95662, NM(3665), SITE(152067)); add(t237875, Value(({ double t237874 = (0.7 * num(get(e_95662, NM(326), SITE(152068)))); (t237874 * num(({ const Value t237873[] = {e_95662, Value(18.0), Value(21.5)}; call(G.hours_4392, undefined, t237873, uint32_t(3)); }))); }))); }) : Value(0.0))); }))); }) * 0.8));
}
// function 143893
Value w16581(const Call& c) { Globals& G = *now_; (void)c;     Value e_95663 = c[0]; 
return Value((({ double t237890 = ({ Value t237888 = ({ Value t237884 = ({ const Value t237878[] = {e_95663, TX(1906), TX(52), TX(8428), TX(14014)}; call(G.at12_4391, undefined, t237878, uint32_t(5)); }); add(t237884, ({ const Value t237883 = ({ const Value t237879 = e_95663; ({ const Value t237880[] = {TX(7590), Value(700.0)}; invoke(t237879, NM(2193), SITE(152070), t237880, uint32_t(2)); }); }); truthy(t237883) ? t237883 : ({ const Value t237881 = e_95663; ({ const Value t237882[] = {TX(1014), Value(700.0)}; invoke(t237881, NM(2193), SITE(152071), t237882, uint32_t(2)); }); }); })); }); (num(t237888) * num(({ Value t237887 = ({ const Value t237885[] = {e_95663, Value(4.8), Value(8.2)}; call(G.hours_4392, undefined, t237885, uint32_t(3)); }); add(t237887, ({ const Value t237886[] = {e_95663, Value(19.0), Value(22.0)}; call(G.hours_4392, undefined, t237886, uint32_t(3)); })); }))); }); (t237890 * num(({ const Value t237889[] = {get(e_95663, NM(104), SITE(152072)), Value(10.0), Value(15.0)}; call(G.up3_4389, undefined, t237889, uint32_t(3)); }))); }) * 0.6));
}
// function 143900
Value w16587(const Call& c) { (void)c;     Value e_95669 = c[0]; 
return Value(({ double t237917 = ({ double t237916 = ({ Value t237913 = ({ const Value t237911 = e_95669; ({ const Value t237912[] = {TX(1854), TX(1799), TX(205)}; invoke(t237911, NM(53), SITE(152084), t237912, uint32_t(3)); }); }); (num(t237913) * num(get(e_95669, NM(326), SITE(152085)))); }); (t237916 * num(({ const Value t237914 = e_95669; ({ const Value t237915[] = {Value(345.0), Value(55.0)}; invoke(t237914, NM(395), SITE(152086), t237915, uint32_t(2)); }); }))); }); (t237917 * double(less(get(e_95669, NM(182), SITE(152087)), Value(1800.0), 0))); }));
}
// function 144077
Value w16702(const Call& c) { (void)c;     Value e_95792 = c[0]; 
return Value(({ Value t238562 = ({ Value t238559 = ({ const Value t238555 = e_95792; ({ const Value t238556[] = {TX(182), TX(52), TX(7993), TX(1799)}; invoke(t238555, NM(53), SITE(152416), t238556, uint32_t(4)); }); }); add(t238559, Value((0.5 * num(({ const Value t238557 = e_95792; ({ const Value t238558[] = {TX(88), TX(1746), TX(199)}; invoke(t238557, NM(53), SITE(152417), t238558, uint32_t(3)); }); }))))); }); (num(t238562) * num(({ const Value t238560 = e_95792; ({ const Value t238561[] = {Value((-1.0)), Value(4.0)}; invoke(t238560, NM(377), SITE(152418), t238561, uint32_t(2)); }); }))); }));
}
// function 144083
Value w16708(const Call& c) { (void)c;     Value e_95798 = c[0]; 
return Value((({ Value t238593 = ({ const Value t238591 = e_95798; ({ const Value t238592[] = {TX(88), TX(52), TX(1799), TX(1903)}; invoke(t238591, NM(53), SITE(152432), t238592, uint32_t(4)); }); }); (num(t238593) * num(get(e_95798, NM(326), SITE(152433)))); }) * 1.0));
}
// function 144096
Value w16720(const Call& c) { (void)c;     Value e_95810 = c[0]; 
return Value((({ double t238665 = ({ Value t238664 = ({ Value t238661 = get(e_95810, NM(326), SITE(152477)); add(t238661, Value((0.6 * num(get(e_95810, NM(3665), SITE(152478)))))); }); (num(t238664) * num(({ const Value t238662 = e_95810; ({ const Value t238663[] = {TX(8154), TX(182), TX(3334), TX(52)}; invoke(t238662, NM(53), SITE(152479), t238663, uint32_t(4)); }); }))); }); (t238665 * double(less(get(e_95810, NM(104), SITE(152480)), Value(18.0), 1))); }) * 1.4));
}
// function 144132
Value w16753(const Call& c) { (void)c;     Value e_95843 = c[0]; 
return Value((({ double t238885 = ({ Value t238882 = ({ const Value t238877 = e_95843; ({ const Value t238878[] = {TX(52), TX(2047), TX(199)}; invoke(t238877, NM(53), SITE(152602), t238878, uint32_t(3)); }); }); (num(t238882) * num(({ Value t238881 = ({ const Value t238879 = e_95843; ({ const Value t238880[] = {Value((-4.0)), Value(1.0)}; invoke(t238879, NM(377), SITE(152603), t238880, uint32_t(2)); }); }); add(t238881, Value((0.12 * num(get(e_95843, NM(326), SITE(152604)))))); }))); }); (t238885 * num(add(Value(0.3), ({ const Value t238883 = e_95843; ({ const Value t238884[] = {Value(40.0), Value(220.0)}; invoke(t238883, NM(395), SITE(152605), t238884, uint32_t(2)); }); })))); }) * 1.1));
}
// function 144145
Value w16767(const Call& c) { (void)c;     Value e_95857 = c[0]; 
return Value((({ double t238994 = ({ double t238993 = ({ Value t238990 = ({ const Value t238986 = e_95857; ({ const Value t238987[] = {Value(145.0), Value(268.0), Value(10.0)}; invoke(t238986, NM(395), SITE(152660), t238987, uint32_t(3)); }); }); (num(t238990) * num(add(({ const Value t238988 = e_95857; ({ const Value t238989[] = {Value((-5.0)), Value(1.0)}; invoke(t238988, NM(377), SITE(152661), t238989, uint32_t(2)); }); }), Value(0.1)))); }); (t238993 * num(({ const Value t238991 = e_95857; ({ const Value t238992[] = {TX(14007)}; invoke(t238991, NM(53), SITE(152662), t238992, uint32_t(1)); }); }))); }); (t238994 * double((less(get(e_95857, NM(182), SITE(152663)), Value(2300.0), 0) && less(get(e_95857, NM(182), SITE(152664)), Value(900.0), 1)))); }) * 0.9));
}
// sun_ 144245
Value w16798(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_95898 = c.fn->held_()[0];  Value a3_95908 = c[0]; Value b_95909 = c[1]; 
return ({ const Value t239319[] = {sun_95898, a3_95908, b_95909}; call(G.up4_4411, undefined, t239319, uint32_t(3)); });
}
// now 146257
Value w17026(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(({ Value t242479; t242479 = ({ const Value t242480 = get(self, NM(633), SITE(155936)); if (t242480.none()) goto L242478; get(t242480, NM(94), SITE(155937)); }); L242478: t242479; })) ? ({ Obj* t242477 = object(1); { const Name k_ = nameOf(get(get(self, NM(633), SITE(155931)), NM(49), SITE(155932))); t242477->put(k_, get(get(self, NM(633), SITE(155933)), NM(2206), SITE(155934))); } Value{t242477}; }) : get(self, NM(167), SITE(155935)));
}
// function 148370
Value w17279(const Call& c) { (void)c;     Value v_97995 = c[0]; 
return Value((num(v_97995) * 255.0));
}
// function 148422
Value w17286(const Call& c) { (void)c;   const Value far7_98032 = c.fn->held_()[0];  Value q2_98045 = c[0]; 
return Value((truthy(far7_98032) ? less(get(q2_98045, NM(112), SITE(158757)), Value((-7.15)), 0) : less(get(q2_98045, NM(112), SITE(158758)), Value((-7.15)), 3)));
}
// r 148588
Value f17310(Value a2_98181, Value b_98182, double y02_98183, double y12_98184, Value q2_98185, Value ink_98177, Value c2_98179, Value x_98174, Value m3_98176, Value y_98175) { 
(void)({ const Value t246195 = ({ const Value t246194[] = {q2_98185}; call(ink_98177, undefined, t246194, uint32_t(1)); }); set(c2_98179, NM(25), t246195, SITE(158990)); t246195; });
(void)({ const Value t246196 = c2_98179; ({ const Value t246197[] = {add(x_98174, Value((num(a2_98181) * num(m3_98176)))), Value((num(y_98175) - (y12_98184 * num(m3_98176)))), Value(((num(b_98182) - num(a2_98181)) * num(m3_98176))), Value(((y12_98184 - y02_98183) * num(m3_98176)))}; invoke(t246196, NM(44), SITE(158991), t246197, uint32_t(4)); }); });
return undefined;
}
// settle 149624
Value w17405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98540 = c[0]; Value dt_98541 = c[1]; 
(void)({ const bool t247406 = ((!!truthy(({ Value t247404; t247404 = ({ const Value t247405 = get(self, NM(883), SITE(160331)); if (t247405.none()) goto L247403; get(t247405, NM(431), SITE(160332)); }); L247403: t247404; })) && (std::fabs(num(v_98540)) < 0.3)) && less(get(get(self, NM(883), SITE(160333)), NM(854), SITE(160334)), Value(9.0), 1)); set(self, NM(2824), Value(t247406), SITE(160335)); t247406; });
if (!truthy(get(self, NM(2824), SITE(160336)))) {
{
(void)({ const double t247407 = 0.0; set(self, NM(3799), Value(t247407), SITE(160337)); t247407; });
(void)({ const double t247408 = 0.0; set(self, NM(1096), Value(t247408), SITE(160338)); t247408; });
}
}
{
Value o_98543 = get(self, NM(924), SITE(160339)); Value a2_98544 = ({ Value t247410; t247410 = ({ const Value t247411 = o_98543; if (t247411.none()) goto L247409; get(t247411, NM(95), SITE(160340)); }); L247409: t247410; }); Value V3_98545 = ({ Value t247413; t247413 = ({ const Value t247414 = get(self, NM(873), SITE(160341)); if (t247414.none()) goto L247412; get(t247414, NM(322), SITE(160342)); }); L247412: t247413; });
if (truthy(({ const Value t247418 = ({ const Value t247415 = a2_98544; !truthy(t247415) ? t247415 : V3_98545; }); !truthy(t247418) ? t247418 : ({ const bool t247417 = ({ Value t247416 = get(a2_98544, NM(111), SITE(160343)); !equal(t247416, ({ 0.0; undefined; })); }); t247417 ? Value(t247417) : get(a2_98544, NM(952), SITE(160344)); }); }))) {
{
Value lo_98546 = add(element(V3_98545, 0.0), Value(4.5)); double hi_98547 = (num(element(V3_98545, 1.0)) - 4.5); double d_98548 = (less(get(a2_98544, NM(7), SITE(160348)), lo_98546, 0) ? (num(get(a2_98544, NM(7), SITE(160345))) - num(lo_98546)) : (less(get(a2_98544, NM(7), SITE(160347)), Value(hi_98547), 1) ? (num(get(a2_98544, NM(7), SITE(160346))) - hi_98547) : 0.0));
(void)({ const Value t247422 = ({ const Value t247419[] = {({ Value t247421 = get(self, NM(3799), SITE(160349)); add(t247421, Value(((num(({ const Value t247420[] = {Value(d_98548), Value((-3.0)), Value(3.0)}; call(G.clamp26_4535, undefined, t247420, uint32_t(3)); })) * num(dt_98541)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp26_4535, undefined, t247419, uint32_t(3)); }); set(self, NM(3799), t247422, SITE(160350)); t247422; });
(void)({ const bool t247423 = true; set(self, NM(3803), Value(t247423), SITE(160351)); t247423; });
}
} else {
if (truthy(({ const bool t247424 = !truthy(o_98543); !t247424 ? Value(t247424) : get(self, NM(3803), SITE(160352)); }))) {
{
(void)({ const bool t247425 = false; set(self, NM(3803), Value(t247425), SITE(160353)); t247425; });
(void)({ const double t247426 = 0.0; set(self, NM(3799), Value(t247426), SITE(160354)); t247426; });
}
}
}
}

(void)({ const Value t247428 = (truthy(get(self, NM(2824), SITE(160356))) ? add(({ const Value t247427 = get(self, NM(523), SITE(160355)); truthy(t247427) ? t247427 : Value(0.0); }), dt_98541) : Value(0.0)); set(self, NM(523), t247428, SITE(160357)); t247428; });
(void)({ const Value t247436 = ({ Value t247434 = get(self, NM(833), SITE(160358)); double t247435 = (less(get(self, NM(523), SITE(160363)), Value(0.8), 1) ? (truthy(({ const Value t247433 = ({ const Value t247432 = ({ Value t247430; t247430 = ({ const Value t247431 = get(self, NM(873), SITE(160359)); if (t247431.none()) goto L247429; get(t247431, NM(299), SITE(160360)); }); L247429: t247430; }); !truthy(t247432) ? t247432 : Value(!truthy(get(self, NM(1096), SITE(160361)))); }); !truthy(t247433) ? t247433 : Value((std::fabs(num(get(self, NM(91), SITE(160362)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f17406(t247434, Value(t247435), (truthy(get(self, NM(2824), SITE(160364))) ? 1.3 : 0.9), dt_98541); }); set(self, NM(833), t247436, SITE(160365)); t247436; });
(void)({ const Value t247439 = ({ Value t247437 = get(self, NM(91), SITE(160366)); Value t247438 = get(self, NM(3799), SITE(160367)); f17406(t247437, t247438, (truthy(get(self, NM(2824), SITE(160368))) ? 0.12 : 0.6), dt_98541); }); set(self, NM(91), t247439, SITE(160369)); t247439; });
return undefined;
}
// event 149658
Value w17409(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_98554 = c[0]; Value a2_98555 = c[1]; Value b_98556 = c[2]; 
(void)({ const Value t247449 = get(self, NM(1989), SITE(160379)); ({ const Value t247450[] = {e_98554, a2_98555, b_98556}; invoke(t247449, NM(2035), SITE(160380), t247450, uint32_t(3)); }); });
(void)({ const Value t247451 = get(self, NM(1339), SITE(160381)); ({ const Value t247452[] = {e_98554, a2_98555, b_98556}; invoke(t247451, NM(2035), SITE(160382), t247452, uint32_t(3)); }); });
return undefined;
}
// word 149873
Value w17421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_98640 = c[0]; 
(void)({ const Value t247870 = get(t_98640, NM(1830), SITE(160883)); set(self, NM(3825), t247870, SITE(160884)); t247870; });
Value g_98641 = ({ const Value t247871 = self; ({ const Value t247872[] = {Value(function(w17422, "", 1, {}, 2))}; invoke(t247871, NM(1453), SITE(160885), t247872, uint32_t(1)); }); });
return (truthy(({ Value t247877; t247877 = ({ const Value t247878 = g_98641; if (t247878.none()) goto L247876; get(t247878, NM(457), SITE(160887)); }); L247876: t247877; })) ? g_98641 : ({ const Value t247875 = ({ const Value t247873 = self; ({ const Value t247874[] = {t_98640}; invoke(t247873, NM(3826), SITE(160886), t247874, uint32_t(1)); }); }); truthy(t247875) ? t247875 : g_98641; }));
}
// function 150179
Value w17463(const Call& c) { (void)c;     Value q3_98864 = c[0]; 
return element(q3_98864, 1.0);
}
// function 150688
Value w17522(const Call& c) { (void)c;     Value b_99033 = c[0]; Value i_99034 = c[1]; 
return (truthy(({ const Value t249139 = get(b_99033, NM(3819), SITE(162247)); truthy(t249139) ? t249139 : Value(less(get(b_99033, NM(495), SITE(162248)), Value(0.3), 1)); })) ? i_99034 : Value((-1.0)));
}
// function 150929
Value w17544(const Call& c) { (void)c;      
return undefined;
}
// monthOf 151045
Value w17548(const Call& c) { Globals& G = *now_; (void)c;     Value week2_99113 = c[0]; 
return Value(Jmin(11.0, std::floor(((num(({ const Value t249371[] = {week2_99113}; call(G.yearDay_4567, undefined, t249371, uint32_t(1)); })) - 1.0) / 30.44))));
}
// log 151567
Value w17565(const Call& c) { (void)c;     Value x_99131 = c[0]; Value k_99132 = c[1]; 
return glue({TX(14378), (equal(k_99132, TX(9)) ? TX(14379) : TX(14380)), TX(14381)});
}
// log 151662
Value w17592(const Call& c) { (void)c;     Value x_99157 = c[0]; Value k_99158 = c[1]; 
return (equal(k_99158, TX(3230)) ? TX(14493) : TX(14494));
}
// act 151786
Value w17630(const Call& c) { (void)c;     Value x_99190 = c[0]; 
(void)({ const double t249407 = 1.0; set(get(x_99190, NM(181), SITE(162519)), NM(1905), Value(t249407), SITE(162520)); t249407; });
return undefined;
}
// none 151988
Value w17699(const Call& c) { (void)c;      
return TX(14885);
}
// lines 152022
Value w17709(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14929)}), listed({TX(2973), TX(14930), TX(14931)}), listed({TX(1392), TX(14932)}), listed({TX(2973), TX(14933), TX(6407)}), listed({TX(2973), TX(14934), TX(6407)}), listed({TX(2973), TX(14935), TX(14936)})});
}
// only 152073
Value w17723(const Call& c) { (void)c;     Value x_99273 = c[0]; 
return Value(equal(get(get(x_99273, NM(181), SITE(162596)), NM(445), SITE(162597)), TX(2964)));
}
// tease 152261
Value w17765(const Call& c) { (void)c;      
return TX(15181);
}
// expected 153033
Value w17921(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99556 = c[0]; Value t249827 = c[1]; if (t249827.undef()) t249827 = Value(2.0); Value dist_99557 = t249827; Value t249828 = c[2]; if (t249828.undef()) t249828 = TX(2); Value ground5_99558 = t249828; 
Value l_99559 = ({ const Value t249829[] = {car3_99556, dist_99557, ground5_99558}; call(G.lastRuns_4711, undefined, t249829, uint32_t(3)); }); Value own22_99560 = (truthy(get(car3_99556, NM(151), SITE(162984))) ? Value(1.0) : ({ const Value t249830[] = {get(car3_99556, NM(110), SITE(162983))}; call(G.shortK_4707, undefined, t249830, uint32_t(1)); }));
if (truthy(ground5_99558)) {
return (truthy(lengthOf(l_99559, SITE(162986))) ? f17922(l_99559) : Value(({ Value t249833 = ({ const Value t249831[] = {car3_99556, dist_99557}; call(G.expected_4712, undefined, t249831, uint32_t(2)); }); (num(t249833) * num(({ const Value t249832[] = {get(car3_99556, NM(110), SITE(162985)), dist_99557, ground5_99558}; call(G.over19_4704, undefined, t249832, uint32_t(3)); }))); })));
}
if (truthy(lengthOf(l_99559, SITE(162987)))) {
return f17922(l_99559);
}
for (Walk t249834(listed({Value(2.0), Value(0.0), Value(1.0), Value(3.0)})); t249834.next();) { Value d_99566 = t249834.now();
if (!equal(d_99566, dist_99557)) {
{
Value o_99567 = ({ const Value t249835[] = {car3_99556, d_99566}; call(G.lastRuns_4711, undefined, t249835, uint32_t(2)); });
if (less(lengthOf(o_99567, SITE(162988)), Value(2.0), 3)) {
return Value(({ double t249841 = ({ double t249840 = (({ double t249839 = ({ Value t249837 = f17922(o_99567); (num(t249837) * num(element(get(({ Value t249836 = G.T3_4620; element(t249836, get(car3_99556, NM(110), SITE(162989))); }), NM(1861), SITE(162990)), dist_99557))); }); (t249839 / num(element(get(({ Value t249838 = G.T3_4620; element(t249838, get(car3_99556, NM(110), SITE(162991))); }), NM(1861), SITE(162992)), d_99566))); }) * 1.004); (t249840 * (equal(d_99566, Value(2.0)) ? (1.0 / num(own22_99560)) : 1.0)); }); (t249841 * num((equal(dist_99557, Value(2.0)) ? own22_99560 : Value(1.0)))); }));
}
}
}
}
double w_99562 = std::sin(({ double t249846 = ({ double t249844 = (num((equal(get(car3_99556, NM(49), SITE(162994)), TX(15348)) ? Value(7.0) : ({ const Value t249842 = get(car3_99556, NM(49), SITE(162993)); truthy(t249842) ? t249842 : Value(1.0); }))) * 12.9898); (t249844 + (num(lengthOf(({ const Value t249843[] = {car3_99556}; call(G.setting_4701, undefined, t249843, uint32_t(1)); }), SITE(162995))) * 4.1)); }); (t249846 + (num(({ const Value t249845 = get(car3_99556, NM(1922), SITE(162996)); truthy(t249845) ? t249845 : Value(1.0); })) * 31.0)); }));
return Value(({ double t249849 = ({ double t249847 = f4986(car3_99556, dist_99557, undefined); (t249847 * num((equal(dist_99557, Value(2.0)) ? own22_99560 : Value(1.0)))); }); (t249849 * (1.0 + ((0.01 + (0.02 * w_99562)) * (1.0 - (num(({ const Value t249848 = get(car3_99556, NM(1973), SITE(162997)); truthy(t249848) ? t249848 : Value(0.0); })) / 100.0))))); }));
}
// hornsFor 153157
Value w17953(const Call& c) { Globals& G = *now_; (void)c;     Value i_99626 = c[0]; 
return (truthy(({ const Value t249947[] = {i_99626}; call(G.roadable_4691, undefined, t249947, uint32_t(1)); })) ? ({ const Value t249945 = G.HORNS2_4728; ({ const Value t249946[] = {Value(function(w17954, "", 1, {i_99626}, 2))}; invoke(t249945, NM(52), SITE(163060), t249946, uint32_t(1)); }); }) : Value(array()));
}
// shownPace 153496
Value w18004(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99697 = c[0]; Value i_99698 = c[1]; Value dist_99699 = c[2]; 
Value t_99700 = element(get(s2_99697, NM(329), SITE(163192)), i_99698);
return (truthy(t_99700) ? Value(({ double t250120 = (num(t_99700) * num(element(get(element(G.T3_4620, i_99698), NM(1861), SITE(163193)), dist_99699))); (t250120 / num(element(get(element(G.T3_4620, i_99698), NM(1861), SITE(163194)), 2.0))); })) : null);
}
// ok 153614
Value w18067(const Call& c) { (void)c;     Value s2_99755 = c[0]; 
return Value((less(get(s2_99755, NM(1901), SITE(163259)), Value(3.0), 1) && looseEqual(get(get(s2_99755, NM(1926), SITE(163260)), NM(2077), SITE(163261)), null)));
}
// ch 155662
Value w18274(const Call& c) { (void)c;     Value label2_100219 = c[0]; Value d_100220 = c[1]; Value t251741 = c[2]; if (t251741.undef()) t251741 = Value(object()); Value x_100221 = t251741; 
return ({ Obj* t251742 = object(7); t251742->put(NM(1954), label2_100219); t251742->put(NM(922), d_100220); t251742->put(NM(476), TX(2)); t251742->put(NM(477), Value(0.0)); t251742->put(NM(1958), Value(0.0)); t251742->put(NM(854), TX(2)); copyInto(t251742, x_100221); Value{t251742}; });
}
// function 155679
Value w18279(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_100228 = c.fn->held_()[0]; const Value s2_100229 = c.fn->held_()[1];  Value v_100231 = c[0]; 
return ({ const Value t251763[] = {(truthy(get(q2_100228, NM(910), SITE(164517))) ? v_100231 : ({ const Value t251764[] = {s2_100229, v_100231}; call(G.pays_4851, undefined, t251764, uint32_t(2)); }))}; call(G.money_4604, undefined, t251763, uint32_t(1)); });
}
// function 155697
Value w18296(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100261 = c[0]; 
return ({ const Value t251917[] = {glue({TX(15743), ({ const Value t251918[] = {get(c2_100261, NM(110), SITE(164698))}; call(G.the_4625, undefined, t251918, uint32_t(1)); })}), listed({TX(1110), Value(toStr(get(c2_100261, NM(49), SITE(164699))))}), made(SHAPE(710), {TX(15744)})}; call(G.go_4862, undefined, t251917, uint32_t(3)); });
}
// function 155874
Value w18413(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100484 = c.fn->held_()[0];  Value v_100491 = c[0]; 
return ({ const Value t253090[] = {(less(v_100491, get(get(s2_100484, NM(1960), SITE(165878)), NM(12), SITE(165879)), 3) ? TX(16135) : glue({TX(16136), ({ const Value t253091[] = {v_100491}; call(G.money_4604, undefined, t253091, uint32_t(1)); })})), listed({TX(16137), v_100491}), made(SHAPE(2533), {v_100491, (less(v_100491, get(get(s2_100484, NM(1960), SITE(165880)), NM(12), SITE(165881)), 3) ? TX(16138) : TX(16139))})}; call(G.ch_4861, undefined, t253090, uint32_t(3)); });
}
// function 156801
Value w18509(const Call& c) { (void)c;     Value c2_100710 = c[0]; 
return ({ const Value t253709 = c2_100710; ({ const Value t253710[] = {TX(1229), Value(function(w18510, "", 1, {c2_100710}, 2))}; invoke(t253709, NM(2212), SITE(166669), t253710, uint32_t(2)); }); });
}
// put 157204
Value w18576(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100915 = c[0]; Value car3_100916 = c[1]; Value w_100917 = c[2]; Value h4_100918 = c[3]; 
if ((!equal(get(self, NM(110), SITE(167188)), i_100915) || !equal(get(self, NM(930), SITE(167189)), car3_100916))) {
(void)({ const Value t254258 = self; ({ const Value t254259[] = {i_100915, car3_100916}; invoke(t254258, NM(2315), SITE(167190), t254259, uint32_t(2)); }); });
}
(void)({ const Value t254260 = self; ({ const Value t254261[] = {w_100917, h4_100918}; invoke(t254260, NM(445), SITE(167191), t254261, uint32_t(2)); }); });
return self;
}
// function 158166
Value w18705(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_101169 = c.fn->held_()[0]; const double deck4_101167 = num(c.fn->held_()[1]);  Value p3_101172 = c[0]; 
return ({ const Value t254903[] = {p3_101172, R3_101169, Value(deck4_101167), Value(0.0)}; call(G.posts2_4986, undefined, t254903, uint32_t(4)); });
}
// HALF 158718
Value w18827(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_5047);
}
// function 160513
Value w19072(const Call& c) { (void)c;   const Value shop2_101933 = c.fn->held_()[0]; const bool truck3_101945 = truthy(c.fn->held_()[1]);  Value p2_101985 = c[0]; 
if (equal(get(get(shop2_101933, NM(554), SITE(169338)), NM(1929), SITE(169339)), TX(2585))) {
{
(void)({ const Value t257205 = p2_101985; ({ const Value t257206[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t257205, NM(315), SITE(169340), t257206, uint32_t(3)); }); });
(void)({ const Value t257207 = p2_101985; ({ const Value t257208[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(7019)}; invoke(t257207, NM(221), SITE(169341), t257208, uint32_t(2)); }); });
(void)({ const Value t257209 = p2_101985; ({ const Value t257210[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(7019)}; invoke(t257209, NM(221), SITE(169342), t257210, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_101933, NM(554), SITE(169343)), NM(1929), SITE(169344)), TX(4394))) {
{
(void)({ const Value t257211 = p2_101985; ({ const Value t257212[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t257211, NM(315), SITE(169345), t257212, uint32_t(3)); }); });
for (Walk t257213(listed({Value((-0.3)), Value(0.3)})); t257213.next();) { Value a2_101986 = t257213.now();
(void)({ const Value t257214 = p2_101985; ({ const Value t257215[] = {a2_101986, Value(0.0), Value(function(w19073, "", 1, {}, 2))}; invoke(t257214, NM(431), SITE(169346), t257215, uint32_t(3)); }); });
}
}
} else {
if (truck3_101945) {
{
(void)({ const Value t257216 = p2_101985; ({ const Value t257217[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(7019)}; invoke(t257216, NM(126), SITE(169347), t257217, uint32_t(5)); }); });
for (Walk t257218(listed({Value((-0.7)), Value(0.55)})); t257218.next();) { Value a2_101988 = t257218.now();
(void)({ const Value t257219 = p2_101985; ({ const Value t257220[] = {a2_101988, Value((-0.02)), Value(0.16), Value(0.14), TX(16558)}; invoke(t257219, NM(126), SITE(169348), t257220, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t257221 = p2_101985; ({ const Value t257222[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t257221, NM(315), SITE(169349), t257222, uint32_t(3)); }); });
for (Walk t257223(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t257223.next();) { Value a2_101989 = t257223.now();
(void)({ const Value t257224 = p2_101985; ({ const Value t257225[] = {a2_101989, Value(0.0), Value(0.1), Value(0.1), TX(7019)}; invoke(t257224, NM(126), SITE(169350), t257225, uint32_t(5)); }); });
}
(void)({ const Value t257226 = p2_101985; ({ const Value t257227[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(16599)}; invoke(t257226, NM(126), SITE(169351), t257227, uint32_t(5)); }); });
(void)({ const Value t257228 = p2_101985; ({ const Value t257229[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(16600)}; invoke(t257228, NM(126), SITE(169352), t257229, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// function 160541
Value w19078(const Call& c) { (void)c;   const Value c2_101998 = c.fn->held_()[0]; const double a2_101999 = num(c.fn->held_()[1]);  Value p_102000 = c[0]; 
return ({ const Value t257237 = p_102000; ({ const Value t257238[] = {Value(0.0), Value(0.0), Value(function(w19079, "", 1, {c2_101998}, 2)), Value(a2_101999)}; invoke(t257237, NM(431), SITE(169366), t257238, uint32_t(4)); }); });
}
// function 160977
Value w19159(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102225 = c[0]; 
(void)({ const Value t257770 = p3_102225; ({ const Value t257771[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1637), Value(0.016)}; invoke(t257770, NM(183), SITE(169685), t257771, uint32_t(3)); }); });
(void)({ const Value t257772 = p3_102225; ({ const Value t257773[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.15), Value(0.0)})}), TX(1661), Value(0.009)}; invoke(t257772, NM(183), SITE(169686), t257773, uint32_t(3)); }); });
(void)({ const Value t257774 = p3_102225; ({ const Value t257775[] = {Value(0.143), Value((-0.006)), Value(0.012), Value(0.012), TX(1661), Value(0.0)}; invoke(t257774, NM(126), SITE(169687), t257775, uint32_t(6)); }); });
(void)({ const Value t257776 = p3_102225; ({ const Value t257777[] = {Value((-0.1)), Value((-0.018)), Value(0.105), Value(0.036), TX(16544), G.INK13_5087, Value(0.012)}; invoke(t257776, NM(126), SITE(169688), t257777, uint32_t(7)); }); });
(void)({ const Value t257778 = p3_102225; ({ const Value t257779[] = {TX(16), Value((-0.05)), Value((-0.009)), Value(0.022), TX(5903)}; invoke(t257778, NM(122), SITE(169689), t257779, uint32_t(5)); }); });
return undefined;
}
// function 162469
Value w19273(const Call& c) { (void)c;   const Value front6_102542 = c.fn->held_()[0]; const Value gone2_102543 = c.fn->held_()[1];  Value q3_102546 = c[0]; 
return Value((({ Value t258363 = element(q3_102546, 0.0); less(t258363, Value((num(front6_102542) - 0.1)), 0); }) && ({ Value t258364 = element(q3_102546, 0.0); less(t258364, add(gone2_102543, Value(0.3)), 1); })));
}
// function 163255
Value w19407(const Call& c) { (void)c;   const Value v_102894 = c.fn->held_()[0]; const Value s2_102899 = c.fn->held_()[1]; const Value g_102897 = c.fn->held_()[2]; const Value p_102898 = c.fn->held_()[3];   
(void)({ const bool t259384 = true; set(v_102894, NM(928), Value(t259384), SITE(171002)); t259384; });
for (Walk t259385(listed({s2_102899, g_102897, p_102898})); t259385.next();) { Value q2_102905 = t259385.now();
{ try {
(void)({ Value t259388; t259388 = ({ const Value t259389 = q2_102905; if (t259389.none()) goto L259387; invoke(t259389, NM(3563), SITE(171003), nullptr, uint32_t(0)); }); L259387: t259388; });
}
 catch (Thrown& t259386) { (void)t259386; 
} }
}
return undefined;
}
// constructor 163398
Value w19421(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_102941 = c[0]; Value t259531 = c[1]; if (t259531.undef()) t259531 = Value(object()); Value host4_102942 = t259531; 
(void)({ const Value t259533 = (truthy(el2_102941) ? ({ const Value t259532[] = {el2_102941}; construct(G.Surface_48, t259532, uint32_t(1)); }) : null); set(self, NM(77), t259533, SITE(171161)); t259533; });
(void)({ const Value t259534 = host4_102942; set(self, NM(2192), t259534, SITE(171162)); t259534; });
(void)({ const Value t259540 = ({ const Value t259539 = ({ Value t259536; t259536 = ({ const Value t259537 = host4_102942; const Value t259538 = get(t259537, NM(570), SITE(171163)); if (t259538.none()) goto L259535; call(t259538, t259537, nullptr, uint32_t(0)); }); L259535: t259536; }); truthy(t259539) ? t259539 : Value(object()); }); set(self, NM(2626), t259540, SITE(171164)); t259540; });
(void)({ const double t259541 = 0.0; set(self, NM(122), Value(t259541), SITE(171165)); t259541; });
(void)({ const Value t259542 = made(SHAPE(2656), {Value(1.0), Value(0.0), Value(0.0)}); set(self, NM(1343), t259542, SITE(171166)); t259542; });
(void)({ const Value t259543 = null; set(self, NM(504), t259543, SITE(171167)); t259543; });
(void)({ const Value t259544 = construct(G.ShopCar_4907, nullptr, uint32_t(0)); set(self, NM(930), t259544, SITE(171168)); t259544; });
(void)({ const Value t259545 = construct(G.Hall_4914, nullptr, uint32_t(0)); set(self, NM(1584), t259545, SITE(171169)); t259545; });
(void)({ const Value t259546 = Value(object()); set(self, NM(1326), t259546, SITE(171170)); t259546; });
(void)({ const Value t259547 = null; set(self, NM(2039), t259547, SITE(171171)); t259547; });
(void)({ const Value t259548 = null; set(self, NM(419), t259548, SITE(171172)); t259548; });
(void)({ const double t259549 = 2.0; set(self, NM(2367), Value(t259549), SITE(171173)); t259549; });
(void)({ const Value t259550 = Value(object()); set(self, NM(3974), t259550, SITE(171174)); t259550; });
(void)({ const double t259551 = 0.0; set(self, NM(3590), Value(t259551), SITE(171175)); t259551; });
return self;
}
// function 164028
Value w19526(const Call& c) { (void)c;     Value f3_103267 = c[0]; 
return Value(equal(get(f3_103267, NM(181), SITE(172416)), TX(3218)));
}
// spot4 164376
Value w19603(const Call& c) { (void)c;     Value P14_103451 = c[0]; 
return Value(({ Value t261275 = add(get(P14_103451, NM(126), SITE(172887)), Value(0.3)); Jmin(num(t261275), (num(get(P14_103451, NM(300), SITE(172888))) - 1.6)); }));
}
// pushed2 164419
Value w19609(const Call& c) { (void)c;     Value G16_103466 = c[0]; 
return get(G16_103466, NM(1133), SITE(172900));
}
// function 164425
Value w19615(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103480 = c[0]; 
(void)({ const Value t261297 = p2_103480; ({ const Value t261298[] = {Value(0.0), Value(0.0), Value(0.034), Value(0.0), TX(1631), Value(0.012)}; invoke(t261297, NM(112), SITE(172911), t261298, uint32_t(6)); }); });
(void)({ const Value t261299 = p2_103480; ({ const Value t261300[] = {listed({listed({Value(0.02), Value((-0.03))}), listed({Value(0.07), Value((-0.12))})}), TX(3852), Value(0.02)}; invoke(t261299, NM(183), SITE(172912), t261300, uint32_t(3)); }); });
(void)({ const Value t261301 = p2_103480; ({ const Value t261302[] = {listed({listed({Value((-0.01)), Value((-0.035))}), listed({Value((-0.02)), Value((-0.13))})}), TX(1631), Value(0.016)}; invoke(t261301, NM(183), SITE(172913), t261302, uint32_t(3)); }); });
(void)({ const Value t261303 = p2_103480; ({ const Value t261304[] = {Value((-0.09)), Value((-0.09)), Value(0.05), Value(0.07), TX(4140), G.INK14_5231, Value(0.01)}; invoke(t261303, NM(126), SITE(172914), t261304, uint32_t(7)); }); });
return undefined;
}
// function 164838
Value w19670(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103609 = c[0]; 
(void)({ const Value t261603 = e_103609; invoke(t261603, NM(3573), SITE(173143), nullptr, uint32_t(0)); });
if (truthy(({ const Value t261608 = ({ const Value t261604 = get(e_103609, NM(3549), SITE(173144)); ({ const Value t261605[] = {TX(13838)}; invoke(t261604, NM(3550), SITE(173145), t261605, uint32_t(1)); }); }); truthy(t261608) ? t261608 : ({ const Value t261606 = get(e_103609, NM(3549), SITE(173146)); ({ const Value t261607[] = {TX(16764)}; invoke(t261606, NM(3550), SITE(173147), t261607, uint32_t(1)); }); }); }))) {
(void)({ const Value t261609 = self; invoke(t261609, NM(833), SITE(173148), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 165208
Value w19720(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103819 = c[0]; 
return ({ const Value t262159[] = {p2_103819, listed({listed({Value(0.0), Value(0.13), Value(0.19), TX(4068), TX(3854)}), listed({Value(0.17), Value(0.11), Value(0.15), TX(1630)}), listed({Value(0.32), Value(0.15), Value(0.22), TX(16929), TX(16930)}), listed({Value(0.52), Value(0.1), Value(0.13), TX(7000)})})}; call(G.tins_1543, undefined, t262159, uint32_t(2)); });
}
// out10 165314
Value f19733(Value b_103888, double n3_103889, double big3_103890, Value col_103891, double al_103892, Value life_103893, Value t_103871, Value ex_103875, Value p_103868) { Globals& G = *now_; 
double a2_103894 = (num(t_103871) - num(b_103888));
if (((a2_103894 <= 0.0) || less(Value(a2_103894), life_103893, 1))) {
return undefined;
}
double q2_103895 = (a2_103894 / num(life_103893)); double s2_103896 = (1.0 - std::exp(((-a2_103894) * 1.9))); double X_103897 = (({ double t262283 = (num(get(ex_103875, NM(7), SITE(173513))) - 0.05); (t262283 - (((big3_103890 * 1.15) * s2_103896) * (0.7 + (0.5 * num(({ const Value t262282[] = {Value(9.0), Value(n3_103889)}; call(G.hash_226, undefined, t262282, uint32_t(2)); })))))); }) - (0.1 * a2_103894)); Value Y_103898 = add(({ Value t262285 = get(ex_103875, NM(8), SITE(173514)); add(t262285, Value(((0.16 + (0.3 * num(({ const Value t262284[] = {Value(8.0), Value(n3_103889)}; call(G.hash_226, undefined, t262284, uint32_t(2)); })))) * a2_103894))); }), Value((0.05 * std::sin(((a2_103894 * 2.0) + n3_103889))))); double g_103899 = f19732(X_103897, Y_103898);
(void)({ const Value t262286[] = {p_103868, Value(X_103897), Value(Jmax(num(Y_103898), 0.05)), Value(((0.05 + ((big3_103890 * 0.5) * std::sqrt(q2_103895))) * (0.7 + (0.5 * num(({ const Value t262287[] = {Value(7.0), Value(n3_103889)}; call(G.hash_226, undefined, t262287, uint32_t(2)); })))))), ({ const Value t262288 = col_103891; ({ const Value t262289[] = {Value(function(w19734, "", 1, {Value(g_103899)}, 2))}; invoke(t262288, NM(16), SITE(173515), t262289, uint32_t(1)); }); }), Value(((al_103892 * Jmin(1.0, (a2_103894 * 9.0))) * Jpow((1.0 - q2_103895), 1.1))), Value(n3_103889)}; call(G.smoke4_5298, undefined, t262286, uint32_t(7)); });
return undefined;
}
// function 165330
Value w19736(const Call& c) { (void)c;   const double g_103912 = num(c.fn->held_()[0]);  Value v_103913 = c[0]; 
return Value((num(v_103913) * g_103912));
}
// wall 166052
Value w19833(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263344 = self; needObject(t263344); Value L3_104237 = get(t263344, NM(171), SITE(174361)); Value w_104238 = get(t263344, NM(4), SITE(174362)); Value pd_104239 = get(t263344, NM(3793), SITE(174363)); double s2_104240 = ({ double t263345 = (1700.0 / (num(w_104238) * num(pd_104239))); Jmin(t263345, num((truthy(get(self, NM(450), SITE(174365))) ? Value(1.0) : get(L3_104237, NM(2), SITE(174364))))); }); Value c2_104241 = ({ const Value t263346 = self; ({ const Value t263347[] = {Value(((num(w_104238) * num(pd_104239)) * s2_104240)), Value(((num(get(L3_104237, NM(830), SITE(174366))) * num(pd_104239)) * s2_104240))}; invoke(t263346, NM(1498), SITE(174367), t263347, uint32_t(2)); }); }); Value x_104242 = ({ const Value t263348 = c2_104241; ({ const Value t263349[] = {TX(19)}; invoke(t263348, NM(41), SITE(174368), t263349, uint32_t(1)); }); }); Value P14_104243 = get(L3_104237, NM(2680), SITE(174369)); Value R3_104244 = ({ const Value t263350[] = {Value(5.0)}; call(G.rng8_5348, undefined, t263350, uint32_t(1)); }); Value r_104245 = get(L3_104237, NM(419), SITE(174370));
(void)({ const Value t263351 = x_104242; ({ const Value t263352[] = {Value((num(pd_104239) * s2_104240)), Value((num(pd_104239) * s2_104240))}; invoke(t263351, NM(155), SITE(174371), t263352, uint32_t(2)); }); });
(void)({ const Value t263353 = TX(17051); set(x_104242, NM(25), t263353, SITE(174372)); t263353; });
(void)({ const Value t263354 = x_104242; ({ const Value t263355[] = {Value(0.0), Value(0.0), w_104238, get(L3_104237, NM(830), SITE(174373))}; invoke(t263354, NM(44), SITE(174374), t263355, uint32_t(4)); }); });
{ double a2_104255 = 0.0;
for (; less(Value(a2_104255), w_104238, 0); (void)(a2_104255 = ({ double t263356 = a2_104255; (t263356 + (num(r_104245) * 0.11)); }))) {
{
(void)({ const Value t263358 = TX(17052); set(x_104242, NM(25), t263358, SITE(174375)); t263358; });
(void)({ const Value t263359 = x_104242; ({ const Value t263360[] = {Value(a2_104255), Value(0.0), Value((num(r_104245) * 0.05)), get(L3_104237, NM(830), SITE(174376))}; invoke(t263359, NM(44), SITE(174377), t263360, uint32_t(4)); }); });
}
} }
{ double i_104256 = 0.0;
for (; ({ double t263362 = i_104256; (t263362 < ((num(w_104238) * num(get(L3_104237, NM(830), SITE(174378)))) / 900.0)); }); (i_104256 = (i_104256 + 1.0))) {
{
(void)({ const Value t263363 = (less(call(R3_104244, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17053) : TX(17054)); set(x_104242, NM(25), t263363, SITE(174379)); t263363; });
(void)({ const Value t263364 = x_104242; ({ const Value t263365[] = {Value((num(call(R3_104244, undefined, nullptr, uint32_t(0))) * num(w_104238))), Value(({ Value t263366 = call(R3_104244, undefined, nullptr, uint32_t(0)); (num(t263366) * num(get(L3_104237, NM(830), SITE(174380)))); })), Value((2.0 + (5.0 * num(call(R3_104244, undefined, nullptr, uint32_t(0)))))), Value(1.2)}; invoke(t263364, NM(44), SITE(174381), t263365, uint32_t(4)); }); });
}
} }
double q2_104246 = (num(r_104245) * 0.1); Value y02_104247 = ({ Value t263368 = ({ Value t263367 = get(P14_104243, NM(8), SITE(174382)); add(t263367, get(P14_104243, NM(182), SITE(174383))); }); add(t263368, Value((num(r_104245) * 0.07))); });
(void)({ const Value t263369 = TX(17055); set(x_104242, NM(25), t263369, SITE(174384)); t263369; });
(void)({ const Value t263370 = x_104242; ({ const Value t263371[] = {Value(0.0), y02_104247, w_104238, Value((num(get(L3_104237, NM(830), SITE(174385))) - num(y02_104247)))}; invoke(t263370, NM(44), SITE(174386), t263371, uint32_t(4)); }); });
{ Value y2_104257 = y02_104247; double n3_104258 = 0.0;
for (; ({ Value t263373 = y2_104257; less(t263373, get(L3_104237, NM(830), SITE(174387)), 0); }); (void)(y2_104257 = add(y2_104257, Value(q2_104246))), (n3_104258 = (n3_104258 + 1.0))) {
{ double a2_104259 = (-Jmod((num(w_104238) / 2.0), q2_104246));
for (; less(Value(a2_104259), w_104238, 0); (void)(a2_104259 = (a2_104259 + q2_104246))) {
{
(void)({ const Value t263377 = glue({TX(85), (less(call(R3_104244, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17056) : TX(17057)), TX(1), ({ const Value t263375 = Value((0.12 * num(call(R3_104244, undefined, nullptr, uint32_t(0))))); ({ const Value t263376[] = {Value(3.0)}; invoke(t263375, NM(174), SITE(174388), t263376, uint32_t(1)); }); }), TX(21)}); set(x_104242, NM(25), t263377, SITE(174389)); t263377; });
(void)({ const Value t263378 = x_104242; ({ const Value t263379[] = {Value(a2_104259), y2_104257, Value(q2_104246), Value(q2_104246)}; invoke(t263378, NM(44), SITE(174390), t263379, uint32_t(4)); }); });
(void)({ const Value t263380 = TX(17058); set(x_104242, NM(158), t263380, SITE(174391)); t263380; });
(void)({ const double t263381 = 1.0; set(x_104242, NM(162), Value(t263381), SITE(174392)); t263381; });
(void)({ const Value t263382 = x_104242; ({ const Value t263383[] = {Value(a2_104259), y2_104257, Value(q2_104246), Value(q2_104246)}; invoke(t263382, NM(361), SITE(174393), t263383, uint32_t(4)); }); });
if (!truthy(n3_104258)) {
{
(void)({ const Value t263384 = TX(4141); set(x_104242, NM(25), t263384, SITE(174394)); t263384; });
(void)({ const Value t263385 = x_104242; ({ const Value t263386[] = {Value((a2_104259 + 1.0)), y2_104257, Value((q2_104246 - 2.0)), Value((num(r_104245) * 0.022))}; invoke(t263385, NM(44), SITE(174395), t263386, uint32_t(4)); }); });
}
}
}
} }
} }
double f3_104248 = (num(r_104245) * 0.062); double g_104249 = (num(r_104245) * 0.045);
(void)({ const Value t263387 = TX(16557); set(x_104242, NM(25), t263387, SITE(174396)); t263387; });
(void)({ const Value t263388 = x_104242; ({ const Value t263389[] = {Value((((num(get(P14_104243, NM(7), SITE(174397))) - f3_104248) - g_104249) + 3.0)), Value((((num(get(P14_104243, NM(8), SITE(174398))) - f3_104248) - g_104249) + 4.0)), add(get(P14_104243, NM(4), SITE(174399)), Value((2.0 * (f3_104248 + g_104249)))), add(get(P14_104243, NM(182), SITE(174400)), Value((2.0 * (f3_104248 + g_104249))))}; invoke(t263388, NM(44), SITE(174401), t263389, uint32_t(4)); }); });
(void)({ double t263390 = ((num(get(P14_104243, NM(7), SITE(174402))) - f3_104248) - g_104249); double t263391 = ((num(get(P14_104243, NM(8), SITE(174403))) - f3_104248) - g_104249); Value t263392 = add(get(P14_104243, NM(4), SITE(174404)), Value((2.0 * (f3_104248 + g_104249)))); f19834(Value(t263390), Value(t263391), t263392, add(add(add(get(P14_104243, NM(182), SITE(174405)), Value(f3_104248)), Value(g_104249)), Value(g_104249)), TX(17059), x_104242); });
(void)({ double t263393 = (num(get(P14_104243, NM(7), SITE(174406))) - g_104249); double t263394 = (num(get(P14_104243, NM(8), SITE(174407))) - g_104249); Value t263395 = add(get(P14_104243, NM(4), SITE(174408)), Value((2.0 * g_104249))); f19834(Value(t263393), Value(t263394), t263395, add(get(P14_104243, NM(182), SITE(174409)), Value((2.0 * g_104249))), TX(17060), x_104242); });
(void)({ const Value t263396 = TX(17061); set(x_104242, NM(25), t263396, SITE(174410)); t263396; });
(void)({ const Value t263397 = x_104242; ({ const Value t263398[] = {Value((num(get(P14_104243, NM(7), SITE(174411))) - g_104249)), Value((num(get(P14_104243, NM(8), SITE(174412))) - g_104249)), add(get(P14_104243, NM(4), SITE(174413)), Value((2.0 * g_104249))), Value((g_104249 * 0.35))}; invoke(t263397, NM(44), SITE(174414), t263398, uint32_t(4)); }); });
(void)({ Value t263401 = add(({ Value t263399 = get(P14_104243, NM(7), SITE(174415)); add(t263399, get(P14_104243, NM(4), SITE(174416))); }), Value((g_104249 * 0.22))); Value t263402 = ({ Value t263400 = get(P14_104243, NM(8), SITE(174417)); add(t263400, Value((num(get(P14_104243, NM(182), SITE(174418))) * 0.46))); }); f19834(t263401, t263402, Value((g_104249 * 0.5)), Value((num(r_104245) * 0.05)), TX(16997), x_104242); });
(void)({ const Value t263403 = x_104242; invoke(t263403, NM(159), SITE(174419), nullptr, uint32_t(0)); });
(void)({ const Value t263404 = x_104242; ({ const Value t263405[] = {add(({ Value t263406 = get(P14_104243, NM(7), SITE(174420)); add(t263406, get(P14_104243, NM(4), SITE(174421))); }), Value((g_104249 * 0.3))), ({ Value t263408 = ({ Value t263407 = get(P14_104243, NM(8), SITE(174422)); add(t263407, Value((num(get(P14_104243, NM(182), SITE(174423))) * 0.46))); }); add(t263408, Value((num(r_104245) * 0.01))); }), Value((g_104249 * 0.34)), Value((num(r_104245) * 0.13)), Value(2.0)}; invoke(t263404, NM(1508), SITE(174424), t263405, uint32_t(5)); }); });
(void)({ const Value t263409 = TX(1559); set(x_104242, NM(25), t263409, SITE(174425)); t263409; });
(void)({ const Value t263410 = x_104242; invoke(t263410, NM(161), SITE(174426), nullptr, uint32_t(0)); });
(void)({ const Value t263411 = x_104242; invoke(t263411, NM(163), SITE(174427), nullptr, uint32_t(0)); });
(void)({ double t263415 = ({ double t263412 = ((num(get(P14_104243, NM(7), SITE(174428))) - f3_104248) - g_104249); (t263412 - (num(r_104245) * 0.05)); }); Value t263416 = add(({ Value t263413 = get(P14_104243, NM(8), SITE(174429)); add(t263413, get(P14_104243, NM(182), SITE(174430))); }), Value(g_104249)); Value t263417 = ({ Value t263414 = add(get(P14_104243, NM(4), SITE(174431)), Value((2.0 * (f3_104248 + g_104249)))); add(t263414, Value((num(r_104245) * 0.1))); }); f19834(Value(t263415), t263416, t263417, Value((num(r_104245) * 0.05)), TX(17062), x_104242); });
(void)({ const Value t263418 = TX(17063); set(x_104242, NM(25), t263418, SITE(174432)); t263418; });
(void)({ const Value t263419 = x_104242; ({ const Value t263420[] = {Value(({ double t263421 = ((num(get(P14_104243, NM(7), SITE(174433))) - f3_104248) - g_104249); (t263421 - (num(r_104245) * 0.05)); })), ({ Value t263423 = add(({ Value t263422 = get(P14_104243, NM(8), SITE(174434)); add(t263422, get(P14_104243, NM(182), SITE(174435))); }), Value(g_104249)); add(t263423, Value((num(r_104245) * 0.05))); }), ({ Value t263424 = add(get(P14_104243, NM(4), SITE(174436)), Value((2.0 * (f3_104248 + g_104249)))); add(t263424, Value((num(r_104245) * 0.1))); }), Value((num(r_104245) * 0.02))}; invoke(t263419, NM(44), SITE(174437), t263420, uint32_t(4)); }); });
Value m3_104251 = ({ const Value t263425 = self; ({ const Value t263426[] = {Value((num(w_104238) / 4.0)), Value((num(get(L3_104237, NM(830), SITE(174438))) / 4.0))}; invoke(t263425, NM(1498), SITE(174439), t263426, uint32_t(2)); }); }); Value y_104252 = ({ const Value t263427 = m3_104251; ({ const Value t263428[] = {TX(19)}; invoke(t263427, NM(41), SITE(174440), t263428, uint32_t(1)); }); });
(void)({ const Value t263429 = y_104252; ({ const Value t263430[] = {Value(0.25), Value(0.25)}; invoke(t263429, NM(155), SITE(174441), t263430, uint32_t(2)); }); });
(void)({ const Value t263431 = TX(17064); set(y_104252, NM(25), t263431, SITE(174442)); t263431; });
(void)({ const Value t263432 = y_104252; ({ const Value t263433[] = {Value(0.0), Value(0.0), w_104238, get(L3_104237, NM(830), SITE(174443))}; invoke(t263432, NM(44), SITE(174444), t263433, uint32_t(4)); }); });
(void)({ const Value t263434 = TX(296); set(y_104252, NM(220), t263434, SITE(174445)); t263434; });
Value lx2_104253 = get(get(L3_104237, NM(257), SITE(174446)), NM(7), SITE(174447)); double D9_104254 = Jmax(num(w_104238), num(get(L3_104237, NM(830), SITE(174448))));
(void)({ Value t263435 = add(get(L3_104237, NM(830), SITE(174449)), Value((D9_104254 * 0.04))); f1760(y_104252, lx2_104253, t263435, Value((D9_104254 * 0.62)), Value((D9_104254 * 0.52)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.62)); });
(void)({ Value t263437 = ({ Value t263436 = get(get(L3_104237, NM(257), SITE(174450)), NM(8), SITE(174451)); add(t263436, get(get(L3_104237, NM(257), SITE(174452)), NM(126), SITE(174453))); }); f1760(y_104252, lx2_104253, t263437, Value((D9_104254 * 0.3)), Value((D9_104254 * 0.34)), listed({Value(255.0), Value(208.0), Value(140.0)}), Value(0.3)); });
(void)({ Value t263440 = ({ Value t263438 = get(get(L3_104237, NM(1120), SITE(174454)), NM(7), SITE(174455)); add(t263438, Value((num(get(get(L3_104237, NM(1120), SITE(174456)), NM(4), SITE(174457))) / 2.0))); }); Value t263441 = ({ Value t263439 = get(get(L3_104237, NM(1120), SITE(174458)), NM(8), SITE(174459)); add(t263439, Value((num(get(get(L3_104237, NM(1120), SITE(174460)), NM(4), SITE(174461))) * 0.7))); }); double t263442 = (num(get(get(L3_104237, NM(1120), SITE(174462)), NM(4), SITE(174463))) * 1.3); double t263443 = (num(get(get(L3_104237, NM(1120), SITE(174464)), NM(4), SITE(174465))) * 1.5); f1760(y_104252, t263440, t263441, Value(t263442), Value(t263443), listed({Value(255.0), Value(214.0), Value(156.0)}), Value(0.3)); });
(void)({ const Value t263444 = TX(1868); set(x_104242, NM(220), t263444, SITE(174466)); t263444; });
(void)({ const Value t263445 = x_104242; ({ const Value t263446[] = {m3_104251, Value(1.0), Value(1.0), Value((num(get(m3_104251, NM(27), SITE(174467))) - 2.0)), Value((num(get(m3_104251, NM(40), SITE(174468))) - 2.0)), Value(0.0), Value(0.0), w_104238, get(L3_104237, NM(830), SITE(174469))}; invoke(t263445, NM(46), SITE(174470), t263446, uint32_t(9)); }); });
(void)({ const Value t263447 = TX(97); set(x_104242, NM(220), t263447, SITE(174471)); t263447; });
(void)({ const Value t263448 = x_104242; ({ const Value t263449[] = {get(P14_104243, NM(7), SITE(174472)), get(P14_104243, NM(8), SITE(174473)), get(P14_104243, NM(4), SITE(174474)), get(P14_104243, NM(182), SITE(174475))}; invoke(t263448, NM(1771), SITE(174476), t263449, uint32_t(4)); }); });
return made(SHAPE(570), {c2_104241});
}
// at14 166117
double f19836(double a2_104281, double y2_104282, double vx_104273, double hz_104274, double H6_104269) { 
return (vx_104273 + (((a2_104281 - vx_104273) * (y2_104282 - hz_104274)) / (H6_104269 - hz_104274)));
}
// function 166466
Value w19866(const Call& c) { Globals& G = *now_; (void)c;   const Value e_104504 = c.fn->held_()[0];  Value p2_104506 = c[0]; 
return ({ const Value t264043[] = {p2_104506, made(SHAPE(2717), {Value(less(e_104504, Value(0.008), 0)), (less(e_104504, Value(0.008), 0) ? TX(17121) : TX(16857))})}; call(G.tractor_5304, undefined, t264043, uint32_t(2)); });
}
// make6 166793
Value f19927(Value w_104683, double d_104682, double h4_104684) { 
Value c2_104686 = ({ const Value t264412 = global(NM(5), SITE(175231)); ({ const Value t264413[] = {TX(18)}; invoke(t264412, NM(39), SITE(175232), t264413, uint32_t(1)); }); });
(void)({ const double t264414 = Jround((num(w_104683) * d_104682)); set(c2_104686, NM(27), Value(t264414), SITE(175233)); t264414; });
(void)({ const double t264415 = Jround((h4_104684 * d_104682)); set(c2_104686, NM(40), Value(t264415), SITE(175234)); t264415; });
return c2_104686;
}
// function 167031
Value w19964(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W8_104818 = num(c.fn->held_()[0]); const double H6_104819 = num(c.fn->held_()[1]); const double r_104820 = num(c.fn->held_()[2]); const Value q2_104810 = c.fn->held_()[3]; const Value tip2_104817 = c.fn->held_()[4]; const Value arm3_104811 = c.fn->held_()[5];  Value p4_104825 = c[0]; 
return ({ const Value t264810 = p4_104825; ({ const Value t264811[] = {Value((-W8_104818)), Value(0.0), Value(function(w19965, "", 1, {Value(H6_104819), Value(W8_104818), Value(r_104820), q2_104810, tip2_104817, arm3_104811, self}, 2))}; invoke(t264810, NM(431), SITE(175512), t264811, uint32_t(3)); }); });
}
// moth 167088
Value w19970(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104839 = c[0]; 
double u_104840 = ({ Value t264888 = get(self, NM(122), SITE(175586)); (num(t264888) - num(get(get(self, NM(633), SITE(175587)), NM(2284), SITE(175588)))); });
if (((u_104840 < 0.0) || (u_104840 > 2.7))) {
return undefined;
}
double a2_104841 = ((((G.TIN5_5375 + 0.2) + (0.06 * std::sin((u_104840 * 3.1)))) - (0.13 * u_104840)) + (0.012 * std::sin((u_104840 * 11.0)))); double b_104842 = ((0.07 + (0.15 * u_104840)) + (0.022 * std::sin((u_104840 * 7.3)))); double f3_104843 = std::fabs(std::sin((u_104840 * 19.0)));
(void)({ const Value t264889 = p_104839; ({ const Value t264890[] = {Value(a2_104841), Value(b_104842), Value(function(w19971, "", 1, {Value(f3_104843)}, 2)), Value((0.3 * std::sin((u_104840 * 5.0))))}; invoke(t264889, NM(431), SITE(175589), t264890, uint32_t(4)); }); });
return undefined;
}
// function 167956
Value w20088(const Call& c) { Globals& G = *now_; (void)c;   const double a2_105345 = num(c.fn->held_()[0]); const Value how_105339 = c.fn->held_()[1]; const Value t_105338 = c.fn->held_()[2];  Value p2_105346 = c[0]; 
return ({ const Value t266077[] = {p2_105346, Value(a2_105345), element(how_105339, 2.0), made(SHAPE(2739), {t_105338, element(how_105339, 3.0), (less(t_105338, Value(3.0), 0) ? TX(61) : ({ const Value t266078 = element(how_105339, 4.0); truthy(t266078) ? t266078 : TX(58); }))})}; call(G.man2_5423, undefined, t266077, uint32_t(4)); });
}
// trees2 169171
Value w20255(const Call& c) { Globals& G = *now_; (void)c;     Value p_105815 = c[0]; Value w_105816 = c[1]; Value y_105817 = c[2]; Value t267309 = c[3]; if (t267309.undef()) t267309 = TX(17552); Value c2_105818 = t267309; Value t267310 = c[4]; if (t267310.undef()) t267310 = Value(16.0); Value n3_105819 = t267310; 
{ double i_105820 = 0.0;
for (; less(Value(i_105820), n3_105819, 0); (i_105820 = (i_105820 + 1.0))) {
{
double r_105821 = (0.22 + (0.2 * num(({ const Value t267312[] = {Value(5.0), Value(i_105820)}; call(G.hash_226, undefined, t267312, uint32_t(2)); }))));
(void)({ const Value t267313 = p_105815; ({ const Value t267314[] = {Value(((({ double t267316 = (i_105820 + 0.5); (t267316 + (0.4 * (num(({ const Value t267315[] = {Value(6.0), Value(i_105820)}; call(G.hash_226, undefined, t267315, uint32_t(2)); })) - 0.5))); }) / num(n3_105819)) * num(w_105816))), add(y_105817, Value((r_105821 * 0.7))), Value(r_105821), c2_105818, Value(0.0)}; invoke(t267313, NM(112), SITE(176743), t267314, uint32_t(5)); }); });
}
} }
(void)({ const Value t267317 = p_105815; ({ const Value t267318[] = {Value((-0.1)), Value((num(y_105817) - 0.2)), add(w_105816, Value(0.2)), Value(0.32), c2_105818, Value(0.0)}; invoke(t267317, NM(126), SITE(176744), t267318, uint32_t(6)); }); });
return undefined;
}
// martas 169785
Value w20369(const Call& c) { (void)c;      
return made(SHAPE(1041), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4403), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(17613), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w20370, "back", 3, {}, 2)), Value(function(w20372, "live", 3, {}, 2))});
}
// function 170059
Value w20414(const Call& c) { (void)c;     Value p2_106273 = c[0]; 
(void)({ const Value t268615 = p2_106273; ({ const Value t268616[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17273)}; invoke(t268615, NM(221), SITE(177324), t268616, uint32_t(2)); }); });
(void)({ const Value t268617 = p2_106273; ({ const Value t268618[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5340), Value(0.008)}; invoke(t268617, NM(183), SITE(177325), t268618, uint32_t(3)); }); });
(void)({ const Value t268619 = p2_106273; ({ const Value t268620[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5340), Value(0.008)}; invoke(t268619, NM(183), SITE(177326), t268620, uint32_t(3)); }); });
return undefined;
}
// live 170138
Value w20428(const Call& c) { Globals& G = *now_; (void)c;     Value p_106305 = c[0]; Value t_106306 = c[1]; Value q2_106307 = c[2]; 
(void)({ const Value t268711 = p_106305; ({ const Value t268712[] = {Value(4.1), Value((-0.05)), Value(function(w20429, "", 1, {}, 2))}; invoke(t268711, NM(431), SITE(177364), t268712, uint32_t(3)); }); });
(void)({ const Value t268713 = q2_106307; ({ const Value t268714[] = {p_106305, t_106306, TX(2451), Value(4.1), made(SHAPE(2811), {TX(925), TX(693), Value(1.0), Value(0.0)}), Value(0.37)}; invoke(t268713, NM(1977), SITE(177365), t268714, uint32_t(6)); }); });
(void)({ const Value t268715 = q2_106307; ({ const Value t268716[] = {p_106305, t_106306, TX(14385), Value(2.0), made(SHAPE(2812), {TX(941), Value((truthy(get(q2_106307, NM(919), SITE(177366))) ? (-1.0) : 1.0)), Value(1.0)}), Value((-0.12))}; invoke(t268715, NM(1977), SITE(177367), t268716, uint32_t(6)); }); });
(void)({ const Value t268717 = q2_106307; ({ const Value t268718[] = {p_106305, t_106306, TX(15043), Value(0.65), made(SHAPE(551), {TX(762)}), Value((-0.1))}; invoke(t268717, NM(1977), SITE(177368), t268718, uint32_t(6)); }); });
(void)({ const Value t268719 = q2_106307; ({ const Value t268720[] = {p_106305, t_106306, TX(3322), Value(1.3), made(SHAPE(551), {TX(941)}), Value((-0.14))}; invoke(t268719, NM(1977), SITE(177369), t268720, uint32_t(6)); }); });
(void)({ const Value t268721 = q2_106307; ({ const Value t268722[] = {p_106305, t_106306, TX(14551), Value(2.8), made(SHAPE(1038), {TX(941), Value(1.0)}), Value((-0.08))}; invoke(t268721, NM(1977), SITE(177370), t268722, uint32_t(6)); }); });
(void)({ const Value t268723 = q2_106307; ({ const Value t268724[] = {p_106305, t_106306, TX(14555), Value(3.35), (truthy(({ const Value t268725 = get(q2_106307, NM(120), SITE(177371)); ({ const Value t268726[] = {TX(2975)}; invoke(t268725, NM(57), SITE(177372), t268726, uint32_t(1)); }); })) ? made(SHAPE(1606), {Value((-1.0)), TX(925), TX(693)}) : made(SHAPE(1288), {Value(1.0), TX(60)})), Value((-0.14))}; invoke(t268723, NM(1977), SITE(177373), t268724, uint32_t(6)); }); });
Value held5_106308 = ({ const Value t268727 = get(q2_106307, NM(120), SITE(177374)); ({ const Value t268728[] = {TX(14600)}; invoke(t268727, NM(57), SITE(177375), t268728, uint32_t(1)); }); });
(void)({ const Value t268729 = q2_106307; ({ const Value t268730[] = {p_106305, t_106306, TX(2453), Value(6.25), made(SHAPE(1048), {Value((truthy(({ const bool t268735 = ({ Value t268734 = ({ Value t268732; t268732 = ({ const Value t268733 = get(q2_106307, NM(457), SITE(177376)); if (t268733.none()) goto L268731; get(t268733, NM(1986), SITE(177377)); }); L268731: t268732; }); !equal(t268734, ({ 0.0; undefined; })); }); t268735 ? Value(t268735) : held5_106308; })) ? 1.0 : (-1.0))), (truthy(held5_106308) ? TX(919) : TX(941)), Value(1.0)}), Value((-0.1))}; invoke(t268729, NM(1977), SITE(177378), t268730, uint32_t(6)); }); });
(void)({ const Value t268736 = q2_106307; ({ const Value t268737[] = {p_106305, t_106306, TX(2452), Value((truthy(held5_106308) ? 7.15 : 7.35)), made(SHAPE(2813), {Value((-1.0)), (truthy(held5_106308) ? TX(919) : TX(60)), Value(9.2)}), Value((-0.12))}; invoke(t268736, NM(1977), SITE(177379), t268737, uint32_t(6)); }); });
if (truthy(held5_106308)) {
{
(void)({ const Value t268738 = p_106305; ({ const Value t268739[] = {Value(6.56), Value(0.96), Value(0.3), Value(0.06), TX(1661), G.INK21_5468, Value(0.01)}; invoke(t268738, NM(126), SITE(177380), t268739, uint32_t(7)); }); });
(void)({ const Value t268740 = p_106305; ({ const Value t268741[] = {Value(6.8), Value(0.96), Value(0.05), Value(0.2), TX(1661), G.INK21_5468, Value(0.01)}; invoke(t268740, NM(126), SITE(177381), t268741, uint32_t(7)); }); });
}
}
return undefined;
}
// function 170606
Value w20511(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106550 = c[0]; 
(void)({ const Value t269327 = p2_106550; ({ const Value t269328[] = {Value((-0.15)), Value((-0.125)), Value(0.3), Value(0.25), TX(17897), G.INK21_5468, Value(0.002), Value(0.0015)}; invoke(t269327, NM(126), SITE(177656), t269328, uint32_t(8)); }); });
(void)({ const Value t269329 = p2_106550; ({ const Value t269330[] = {TX(17898), Value(0.0), Value(0.092), Value(0.02), TX(3823)}; invoke(t269329, NM(122), SITE(177657), t269330, uint32_t(5)); }); });
(void)({ const Value t269331 = p2_106550; ({ const Value t269332[] = {TX(4154), Value(0.0), Value(0.068), Value(0.014), TX(17177)}; invoke(t269331, NM(122), SITE(177658), t269332, uint32_t(5)); }); });
(void)({ const Value t269333 = p2_106550; ({ const Value t269334[] = {TX(17703), Value(0.0), Value(0.015), Value(0.056), TX(5340)}; invoke(t269333, NM(122), SITE(177659), t269334, uint32_t(5)); }); });
(void)({ const Value t269335 = p2_106550; ({ const Value t269336[] = {listed({listed({Value((-0.125)), Value((-0.036))}), listed({Value((-0.015)), Value((-0.036))})}), TX(1636), Value(0.0012)}; invoke(t269335, NM(183), SITE(177660), t269336, uint32_t(3)); }); });
(void)({ const Value t269337 = p2_106550; ({ const Value t269338[] = {listed({listed({Value(0.015), Value((-0.036))}), listed({Value(0.125), Value((-0.036))})}), TX(1636), Value(0.0012)}; invoke(t269337, NM(183), SITE(177661), t269338, uint32_t(3)); }); });
(void)({ const Value t269339 = p2_106550; ({ const Value t269340[] = {TX(17899), Value((-0.07)), Value((-0.054)), Value(0.011), TX(1636), TX(11), Value(500.0)}; invoke(t269339, NM(122), SITE(177662), t269340, uint32_t(7)); }); });
(void)({ const Value t269341 = p2_106550; ({ const Value t269342[] = {TX(17899), Value(0.07), Value((-0.054)), Value(0.011), TX(1636), TX(11), Value(500.0)}; invoke(t269341, NM(122), SITE(177663), t269342, uint32_t(7)); }); });
(void)({ const Value t269343[] = {p2_106550, TX(17900), Value((-0.122)), Value((-0.03)), Value(0.022), TX(17639), Value(0.05)}; call(G.hand5_5512, undefined, t269343, uint32_t(7)); });
(void)({ const Value t269344[] = {p2_106550, TX(17658), Value((-0.13)), Value((-0.105)), Value(0.015), TX(17177)}; call(G.hand5_5512, undefined, t269344, uint32_t(6)); });
return undefined;
}
// ninety4 170852
Value w20560(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106718 = c[0]; 
return ({ const Value t269759[] = {Value(0.86), Value(0.0), Value(function(w20561, "", 3, {}, 2)), made(SHAPE(2824), {listed({Value(58.0), Value(66.0), Value(92.0)}), listed({listed({Value(0.42), Value(0.3), Value(0.4), Value(0.32), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(1.0)})}), listed({listed({Value(0.0), TX(6955), Value((-8.0)), Value(0.5), Value(0.3)}), listed({Value(2.4), TX(1760), Value((-18.0)), Value(0.2), Value(0.9)})}), Value(function(w20562, "live", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269759, uint32_t(4)); });
}
// teonear 170970
Value w20587(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106798 = c[0]; 
return ({ const Value t269948[] = {Value(1.7), Value(0.0), Value(function(w20588, "", 3, {}, 2)), made(SHAPE(2835), {listed({Value(86.0), Value(90.0), Value(108.0)}), listed({listed({Value(0.6), Value(0.9), Value(0.9), Value(0.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.85)})}), listed({listed({Value(0.8), TX(4404), Value((-18.0)), Value(0.5)}), listed({Value(2.4), TX(17786), Value((-18.0)), Value(0.9), Value(0.9)})}), Value(function(w20589, "live", 3, {}, 2)), Value(function(w20591, "over", 3, {}, 2))})}; call(G.FLAT2_5511, undefined, t269948, uint32_t(4)); });
}
// function 171101
Value w20611(const Call& c) { Globals& G = *now_; (void)c;   const Value u_106875 = c.fn->held_()[0]; const Value v_106876 = c.fn->held_()[1];  Value p2_106877 = c[0]; 
if (less(u_106875, Value(0.0), 1)) {
(void)({ const Value t270152 = p2_106877; ({ const Value t270153[] = {(less(u_106875, Value(0.4), 0) ? listed({listed({Value(0.225), Value(0.165)}), listed({({ const Value t270154[] = {Value(0.225), Value(0.24), Value((num(u_106875) / 0.4))}; call(G.mix39_5470, undefined, t270154, uint32_t(3)); }), ({ const Value t270155[] = {Value(0.165), Value(0.145), Value((num(u_106875) / 0.4))}; call(G.mix39_5470, undefined, t270155, uint32_t(3)); })})}) : listed({listed({Value(0.225), Value(0.165)}), listed({Value(0.24), Value(0.145)}), listed({({ const Value t270156[] = {Value(0.24), Value(0.278), Value(((num(u_106875) - 0.4) / 0.6))}; call(G.mix39_5470, undefined, t270156, uint32_t(3)); }), ({ const Value t270157[] = {Value(0.145), Value(0.2), Value(((num(u_106875) - 0.4) / 0.6))}; call(G.mix39_5470, undefined, t270157, uint32_t(3)); })})})), TX(17761), Value(0.0055)}; invoke(t270152, NM(183), SITE(178043), t270153, uint32_t(3)); }); });
}
(void)({ const Value t270158 = p2_106877; ({ const Value t270159[] = {Value(0.0), Value(0.0), Value((0.3 * num(v_106876))), Value(0.09), Value(function(w20612, "", 1, {}, 2))}; invoke(t270158, NM(290), SITE(178044), t270159, uint32_t(5)); }); });
return undefined;
}
// function 172247
Value w20832(const Call& c) { (void)c;     Value g_107378 = c[0]; 
return Value(!truthy(get(g_107378, NM(2054), SITE(179971))));
}
// function 172374
Value w20900(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value more7_107516 = c.fn->held_()[0];   
return ({ const Value t272470 = ({ const Value t272468 = more7_107516; ({ const Value t272469[] = {Value(function(w20901, "", 1, {self}, 2))}; invoke(t272468, NM(16), SITE(180341), t272469, uint32_t(1)); }); }); ({ const Value t272471[] = {TX(2)}; invoke(t272470, NM(17), SITE(180342), t272471, uint32_t(1)); }); });
}
// function 173376
Value w21003(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_107698 = G.owed_5651;
(void)(G.owed_5651 = null);
if (!truthy(q2_107698)) {
return undefined;
}
(void)({ const Value t273273 = q2_107698; invoke(t273273, NM(4030), SITE(181078), nullptr, uint32_t(0)); });
(void)(G.given2_5652 = q2_107698);
(void)(G.givenAt_5653 = ({ const Value t273274 = global(NM(1028), SITE(181079)); invoke(t273274, NM(939), SITE(181080), nullptr, uint32_t(0)); }));
return undefined;
}
// keyUp 173747
Value w21052(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_5713)) {
{
(void)({ const Value t273562[] = {G.keyT_5713}; call(global(NM(1214), SITE(181381)), undefined, t273562, uint32_t(1)); });
(void)(G.keyT_5713 = Value(0.0));
if (equal(G.keyIs_5714, TX(2750))) {
if (truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t273563[] = {Value(true)}; call(G.crank6_5727, undefined, t273563, uint32_t(1)); });
 } else { (void)({ const Value t273564[] = {Value(false)}; call(G.power_5719, undefined, t273564, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_5714, TX(3235))) {
(void)({ const Value t273565[] = {TX(18483), TX(2), Value(1500.0)}; call(G.say3_6976, undefined, t273565, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t273566 = G.cranking_5726; !truthy(t273566) ? t273566 : Value(!truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t273567[] = {Value(false)}; call(G.crank6_5727, undefined, t273567, uint32_t(1)); });
if (((equal(G.keyIs_5714, TX(2750)) && ({ double t273570 = ({ Value t273569 = ({ const Value t273568 = global(NM(1028), SITE(181382)); invoke(t273568, NM(939), SITE(181383), nullptr, uint32_t(0)); }); (num(t273569) - num(G.keyAt_5715)); }); (t273570 < G.TAP2_5712); })) && !less(get(get(G.host3_5565, NM(939), SITE(181384)), NM(2322), SITE(181385)), Value(0.0), 1))) {
(void)({ const Value t273571[] = {Value(false)}; call(G.power_5719, undefined, t273571, uint32_t(1)); });
}
}
}
(void)(G.keyIs_5714 = TX(2));
return undefined;
}
// downUp 173841
Value w21073(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273639[] = {Value(false)}; call(G.walk4_5733, undefined, t273639, uint32_t(1)); });
if (!truthy(G.downFoot_5738)) {
return undefined;
}
(void)(G.downFoot_5738 = Value(false));
if (truthy(({ const double t273640 = G.byDown_5664; !truthy(t273640) ? Value(t273640) : Value(less(get(get(G.host3_5565, NM(939), SITE(181456)), NM(35), SITE(181457)), Value(0.0), 3)); }))) {
(void)call(G.down4_5736, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_5664 = 0.0);
(void)call(G.foot7_5667, undefined, nullptr, uint32_t(0));
return undefined;
}
// homeland 173872
Value w21082(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107756 = ({ const Value t273673 = get(G.S36_5584, NM(1746), SITE(181483)); !truthy(t273673) ? t273673 : ({ const Value t273672 = ({ Value t273668; t273668 = ({ const Value t273670 = ({ Value t273669 = G.SITES_3322; element(t273669, get(G.S36_5584, NM(1746), SITE(181484))); }); if (t273670.none()) goto L273667; get(t273670, NM(78), SITE(181485)); }); L273667: t273668; }); truthy(t273672) ? t273672 : ({ Value t273671 = G.LANDOF_5586; element(t273671, get(G.S36_5584, NM(1746), SITE(181486))); }); }); });
if (truthy(({ const Value t273677 = l_107756; !truthy(t273677) ? t273677 : Value(!equal(({ Value t273675; t273675 = get(({ const Value t273676 = get(G.tour_5829, NM(119), SITE(181487)); if (t273676.none()) goto L273674; get(t273676, NM(78), SITE(181488)); }), NM(49), SITE(181489)); L273674: t273675; }), l_107756)); }))) {
(void)f6012(TX(2), Value(true));
}
return undefined;
}
// ears3 173925
Value w21100(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(18485), (truthy(({ const Value t273710 = G.BIKE_5670; ({ const Value t273711[] = {get(G.S36_5584, NM(110), SITE(181516))}; invoke(t273710, NM(277), SITE(181517), t273711, uint32_t(1)); }); })) ? TX(2659) : TX(18486)), (truthy(({ Value t273713; t273713 = ({ const Value t273715 = ({ Value t273714 = G.ART_1315; element(t273714, get(G.S36_5584, NM(110), SITE(181518))); }); if (t273715.none()) goto L273712; get(t273715, NM(371), SITE(181519)); }); L273712: t273713; })) ? TX(18487) : TX(18488))});
}
// function 174256
Value w21166(const Call& c) { Globals& G = *now_; (void)c;     Value k_107855 = c[0]; 
return ({ const Value t274118 = G.U_21; ({ const Value t274119[] = {k_107855}; invoke(t274118, NM(64), SITE(181975), t274119, uint32_t(1)); }); });
}
// function 174444
Value w21235(const Call& c) { Globals& G = *now_; (void)c;     const Value t274635 = listOf(c[0]); Value a2_107948 = element(t274635, 0.0); Value c2_107949 = element(t274635, 1.0); 
return listed({a2_107948, ({ const Value t274639 = ({ const Value t274637 = ({ const Value t274636[] = {c2_107949}; call(G.codes_4551, undefined, t274636, uint32_t(1)); }); ({ const Value t274638[] = {Value(function(w21236, "", 1, {}, 2))}; invoke(t274637, NM(52), SITE(182386), t274638, uint32_t(1)); }); }); invoke(t274639, NM(17), SITE(182387), nullptr, uint32_t(0)); })});
}
// function 174921
Value w21305(const Call& c) { (void)c;     Value e_107997 = c[0]; 
return ({ const Value t274827 = get(e_107997, NM(4074), SITE(182567)); !truthy(t274827) ? t274827 : lengthOf(({ const Value t274826 = e_107997; invoke(t274826, NM(4075), SITE(182568), nullptr, uint32_t(0)); }), SITE(182569)); });
}
// chips 175736
Value w21375(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2912), {get(G.CHIP_43, NM(283), SITE(182776)), (equal(get(G.S36_5584, NM(1019), SITE(182779)), TX(38)) ? get(G.strip4_5576, NM(1475), SITE(182777)) : get(G.tour_5829, NM(1475), SITE(182778))), ({ Value t275041; t275041 = ({ const Value t275042 = (equal(get(G.S36_5584, NM(1019), SITE(182782)), TX(38)) ? get(G.strip4_5576, NM(1475), SITE(182780)) : get(G.tour_5829, NM(1475), SITE(182781))); if (t275042.none()) goto L275040; get(t275042, NM(1385), SITE(182783)); }); L275040: t275041; }), ({ const Value t275043 = Value(function(w21376, "", 1, {}, 2)); ({ const Value t275044[] = {(equal(get(G.S36_5584, NM(1019), SITE(182784)), TX(38)) ? G.strip4_5576 : G.tour_5829)}; call(t275043, undefined, t275044, uint32_t(1)); }); })});
}
void endOf12() {}
extern const Place PLACES12[] = {{(const void*)f7, "draw.js:153 ground"},
{(const void*)w81, "shadows.js:40 function"},
{(const void*)f230, "alpsview.js:10 flag"},
{(const void*)f362, "road.js:19 has9"},
{(const void*)f390, "road.js:48 code"},
{(const void*)f554, "figure.js:199 thing"},
{(const void*)w561, "figure.js:205 carton"},
{(const void*)w697, "fauna.js:278 function"},
{(const void*)f847, "restplace.js:23 run9"},
{(const void*)w941, "stationlocal.js:70 function"},
{(const void*)w1021, "stationlocal.js:123 function"},
{(const void*)w1067, "stationlocal.js:149 function"},
{(const void*)g1087, "stationlocal.js:162 function"}, {(const void*)w1087, "stationlocal.js:162 function"},
{(const void*)g1174, "stationwild.js:47 function"}, {(const void*)w1174, "stationwild.js:47 function"},
{(const void*)w1312, "stationrest.js:71 function"},
{(const void*)w1341, "stationmoonrest.js:30 function"},
{(const void*)g1373, "stationplays.js:18 pee"}, {(const void*)w1373, "stationplays.js:18 pee"},
{(const void*)f1567, "carpipes.js:44 put6"},
{(const void*)f1586, "carart.js:1220 bend3"},
{(const void*)w1623, "carart.js:1300 function"},
{(const void*)f1728, "clouds.js:191 still12"},
{(const void*)w1896, "roadpaint.js:72 function"},
{(const void*)f2076, "roadview.js:464 w2"},
{(const void*)f2093, "roadview.js:491 field4"}, {(const void*)w2093, "roadview.js:491 field4"},
{(const void*)f2117, "roadview.js:580 top2"},
{(const void*)f2124, "roadview.js:586 guards"},
{(const void*)w2148, "roadview.js:612 function"},
{(const void*)f2227, "roadview.js:170 beamOf"},
{(const void*)w2283, "roadview.js:281 little"},
{(const void*)w2308, "roadview.js:564 function"},
{(const void*)f2341, "roadview.js:787 line8"},
{(const void*)f2343, "roadview.js:790 feet3"},
{(const void*)w2427, "nevadaview.js:126 function"},
{(const void*)f2529, "nevadaland.js:169 r"},
{(const void*)f2540, "nevadaland.js:181 r"}, {(const void*)w2540, "nevadaland.js:181 r"},
{(const void*)f2576, "nevadacity.js:154 mk"}, {(const void*)w2576, "nevadacity.js:154 mk"},
{(const void*)f2585, "nevadacity.js:160 hid"}, {(const void*)w2585, "nevadacity.js:160 hid"},
{(const void*)w2683, "stalls.js:55 function"},
{(const void*)f2856, "africaplaces.js:75 hut6"}, {(const void*)w2856, "africaplaces.js:75 hut6"},
{(const void*)w2934, "floridaview.js:326 function"},
{(const void*)w2977, "floridaplaces.js:118 function"},
{(const void*)f2987, "floridaplaces.js:140 seacow"},
{(const void*)w3009, "moonlock.js:48 function"},
{(const void*)w3015, "moonlock.js:61 function"},
{(const void*)f3143, "mooncity.js:138 heap4"}, {(const void*)w3143, "mooncity.js:138 heap4"},
{(const void*)f3252, "moonsky.js:48 at14"},
{(const void*)f3265, "moonlockview.js:37 lockWalls"},
{(const void*)f3266, "moonlockview.js:38 G16"},
{(const void*)f3363, "dreamview.js:170 mat5"}, {(const void*)w3363, "dreamview.js:170 mat5"},
{(const void*)w3374, "dreamview.js:181 function"},
{(const void*)f3425, "japantokyo.js:47 seen2"},
{(const void*)f3442, "japantokyo.js:77 half5"},
{(const void*)f3487, "japantokyo.js:164 villa_"}, {(const void*)w3487, "japantokyo.js:164 villa_"},
{(const void*)f3851, "sites.js:334 x"},
{(const void*)f3896, "stop.js:15 ground3"},
{(const void*)f3897, "stop.js:16 near13"},
{(const void*)w3962, "form3.js:136 roof4"},
{(const void*)w3983, "form3.js:151 function"},
{(const void*)w3984, "form3.js:151 function"},
{(const void*)f4026, "form3.js:131 yy"},
{(const void*)f4052, "form3.js:187 loose"},
{(const void*)f4103, "houses.js:46 island"},
{(const void*)w4163, "meet.js:10 lanesEach"},
{(const void*)f4359, "solid.js:7 sideOf"},
{(const void*)f4381, "solid.js:20 a2"},
{(const void*)w4394, "solid.js:35 function"},
{(const void*)w4490, "solid.js:93 function"},
{(const void*)w4515, "solid.js:130 out_"},
{(const void*)f4553, "traffic.js:20 glass2"},
{(const void*)f4638, "rows.js:7 out10"},
{(const void*)w4658, "moonview.js:38 function"},
{(const void*)w4883, "builder.js:40 engine"},
{(const void*)f4932, "story.js:541 joining"},
{(const void*)w4996, "career.js:283 function"},
{(const void*)w5075, "career.js:651 run7"},
{(const void*)f5160, "career.js:885 winter2"},
{(const void*)w5185, "career.js:923 function"},
{(const void*)w5294, "shoprudy.js:53 function"},
{(const void*)w5371, "shopollie.js:62 function"},
{(const void*)w5382, "shopollie.js:68 function"},
{(const void*)w5456, "shopdrive.js:38 function"},
{(const void*)w5469, "shopdrive.js:48 function"},
{(const void*)w5569, "shopshed.js:121 at"},
{(const void*)w5685, "shopshed.js:263 function"},
{(const void*)w5925, "shopdeal.js:115 function"},
{(const void*)w5933, "shopbig.js:17 fx"},
{(const void*)w5937, "shopbig.js:24 at"},
{(const void*)f5979, "tin.js:18 planOf"},
{(const void*)w5989, "storynear.js:70 function"},
{(const void*)f6086, "main.js:546 hud"},
{(const void*)w6151, "draw.js:61 layer"},
{(const void*)w6195, "draw.js:181 worry"},
{(const void*)w6204, "draw.js:186 draw"},
{(const void*)w6245, "draw.js:259 function"},
{(const void*)w6289, "dials2.js:64 function"},
{(const void*)w6320, "dials2.js:159 function"},
{(const void*)w6327, "dials2.js:182 live"},
{(const void*)f6466, "dials.js:51 Y"},
{(const void*)w6515, "dials.js:135 crystal"},
{(const void*)w6516, "dials.js:136 text"},
{(const void*)w6620, "dials.js:360 live"},
{(const void*)w6704, "dials.js:455 back"},
{(const void*)w6708, "dials.js:462 back"},
{(const void*)w6928, "report.js:47 function"},
{(const void*)w6936, "beat.js:12 tick"},
{(const void*)w6971, "roadshape.js:22 lanesOf"},
{(const void*)w6998, "motion.js:79 ground"},
{(const void*)w7544, "germanyland.js:77 panes"},
{(const void*)w7578, "germanyregions.js:8 town"},
{(const void*)w7583, "germanyregions.js:29 function"},
{(const void*)w7632, "germanylittles.js:71 farmshop"},
{(const void*)w7668, "europe.js:15 terrace"},
{(const void*)w7784, "roadfast.js:24 function"},
{(const void*)w7806, "roadfast.js:69 end"},
{(const void*)w7844, "roadclose.js:55 function"},
{(const void*)w8055, "figure.js:24 eat"},
{(const void*)w8077, "figure.js:47 doze"},
{(const void*)w8177, "fauna.js:14 P5"},
{(const void*)w8227, "nature.js:6 lin"},
{(const void*)w8254, "roadside.js:59 cap4"},
{(const void*)w8322, "stationroom.js:24 function"},
{(const void*)w8327, "stationroom.js:26 function"},
{(const void*)f8336, "stationroom.js:47 inside12"},
{(const void*)w8362, "roadstop.js:98 function"},
{(const void*)w8397, "roadstop.js:163 function"},
{(const void*)g8435, "stationlocal.js:19 function"}, {(const void*)w8435, "stationlocal.js:19 function"},
{(const void*)g8572, "stationplays.js:122 function"}, {(const void*)w8572, "stationplays.js:122 function"},
{(const void*)w8580, "pets.js:3 L4"},
{(const void*)w8656, "stationlife.js:124 function"},
{(const void*)w8826, "roadsky.js:32 rnd"},
{(const void*)w8989, "carart.js:1331 function"},
{(const void*)w8992, "carart.js:1333 function"},
{(const void*)w9057, "shopthings.js:1 engine"},
{(const void*)w9080, "shopthings.js:1 radio"},
{(const void*)w9101, "roadage.js:49 function"},
{(const void*)w9178, "roadage.js:142 function"},
{(const void*)w9263, "clouds.js:50 bell2"},
{(const void*)w9302, "weather.js:70 fits"},
{(const void*)w9305, "weather.js:78 follow"},
{(const void*)w9350, "wild.js:33 step"},
{(const void*)f9476, "weatherview.js:144 wrap2"},
{(const void*)w9479, "weatherview.js:145 at"},
{(const void*)w9546, "shopthings.js:103 function"},
{(const void*)w9606, "shopwrecks.js:62 function"},
{(const void*)w9626, "shopwrecks.js:84 still"},
{(const void*)w9632, "shopwrecks.js:101 ridge2"},
{(const void*)w9695, "light.js:18 rgb5"},
{(const void*)w9714, "light.js:152 driver2"},
{(const void*)w9771, "roadview.js:108 pine"},
{(const void*)w9795, "roadview.js:133 function"},
{(const void*)w9854, "alpssights.js:80 function"},
{(const void*)w9906, "alpsvillage.js:57 function"},
{(const void*)f9913, "alpsvillage.js:67 p"},
{(const void*)w9961, "alpsland.js:37 function"},
{(const void*)w10029, "alpslittles.js:40 function"},
{(const void*)w10038, "alpslittles.js:56 iceposts"},
{(const void*)w10058, "alps.js:4 cold"},
{(const void*)w10096, "nevadaview.js:11 pen4"},
{(const void*)f10118, "nevadaview.js:33 pad3"},
{(const void*)w10144, "nevadaview.js:153 motel"},
{(const void*)w10177, "nevadaview.js:231 pinnacle"},
{(const void*)w10194, "nevadaview.js:257 lyingDog"},
{(const void*)w10227, "nevadaview.js:289 devil"},
{(const void*)w10232, "nevadaview.js:295 function"},
{(const void*)w10254, "nevadaland.js:6 function"},
{(const void*)w10296, "nevadaland.js:102 function"},
{(const void*)w10319, "nevadaland.js:153 kindOf3"},
{(const void*)w10335, "nevadaregions.js:12 species"},
{(const void*)w10500, "nevadasights.js:146 fossilhall"},
{(const void*)w10744, "nevada.js:4 warm10"},
{(const void*)w10756, "nevada.js:65 function"},
{(const void*)f10767, "africaplants.js:9 h4"},
{(const void*)w10787, "africaplants.js:26 karoobush"},
{(const void*)w11261, "asiaview.js:318 dogs"},
{(const void*)w11405, "asiaplaces.js:235 function"},
{(const void*)w11528, "africaplaces.js:213 function"},
{(const void*)w11531, "africaplaces.js:215 function"},
{(const void*)w11557, "africa.js:12 roll2"},
{(const void*)w11629, "asiabazaar.js:19 fish"},
{(const void*)w11631, "asiabazaar.js:21 grill"},
{(const void*)w11830, "floridaview.js:202 roadboards"},
{(const void*)w11856, "floridaview.js:235 gullflock"},
{(const void*)w11862, "floridaview.js:242 shower"},
{(const void*)w11945, "floridaplaces.js:29 function"},
{(const void*)w11947, "floridaplaces.js:32 lagoon"},
{(const void*)w11973, "floridaplaces.js:158 function"},
{(const void*)w12041, "floridaplaces.js:224 function"},
{(const void*)f12055, "floridaplaces.js:238 at14"},
{(const void*)f12080, "floridaplaces.js:262 x"},
{(const void*)w12190, "florida.js:89 function"},
{(const void*)w12359, "moontown.js:78 beds"},
{(const void*)w12393, "moontown.js:133 function"},
{(const void*)w12438, "mooncity.js:123 look"},
{(const void*)w12484, "moonlockview.js:11 role"},
{(const void*)f12535, "moonsights.js:10 arc2"},
{(const void*)w12812, "japantokyo.js:156 function"},
{(const void*)w12819, "japantokyo.js:208 stretch"},
{(const void*)f12857, "japanplaces.js:23 low9"}, {(const void*)w12857, "japanplaces.js:23 low9"},
{(const void*)w12879, "japanplaces.js:41 waterfall"},
{(const void*)w12905, "japanplaces.js:69 function"},
{(const void*)w12946, "japanlittles.js:18 function"},
{(const void*)w12956, "japanlittles.js:30 mast3"},
{(const void*)w13000, "japanlittles.js:81 function"},
{(const void*)w13089, "japanview.js:7 function"},
{(const void*)w13152, "track.js:28 inside"},
{(const void*)w13180, "stamps.js:27 function"},
{(const void*)f13252, "rails.js:62 place9"},
{(const void*)f13265, "rails.js:77 panes5"},
{(const void*)w13301, "sites.js:30 pole"},
{(const void*)w13313, "sites.js:47 nose"},
{(const void*)w13411, "sites.js:184 up"},
{(const void*)w13429, "sites.js:228 function"},
{(const void*)w13435, "sites.js:230 function"},
{(const void*)f13628, "moon.js:120 Q2"},
{(const void*)w13697, "moon.js:158 function"},
{(const void*)w13716, "moon.js:161 function"},
{(const void*)w13732, "moon.js:167 function"},
{(const void*)f13737, "moon.js:170 P14"},
{(const void*)w13767, "moon.js:220 mesh"},
{(const void*)w13810, "form3.js:73 lean2"},
{(const void*)w13811, "form3.js:88 ccw"},
{(const void*)w14176, "scene.js:258 function"},
{(const void*)w14183, "scene.js:275 at14"},
{(const void*)w14236, "sky.js:16 one8"},
{(const void*)w14237, "sky.js:20 sheet10"},
{(const void*)f14253, "sky.js:65 hi"},
{(const void*)w14422, "traffic.js:248 face"},
{(const void*)w14439, "traffic.js:268 back"},
{(const void*)w14479, "traffic.js:317 nose"},
{(const void*)w14616, "traffic.js:575 nose"},
{(const void*)w14646, "traffic.js:626 moonrig"},
{(const void*)w14660, "traffic.js:644 back"},
{(const void*)w14723, "eight.js:143 dash"},
{(const void*)f14756, "eight.js:509 q2"},
{(const void*)w14831, "young.js:255 bonnet"},
{(const void*)w15052, "cars3.js:37 scales"},
{(const void*)w15122, "cars2.js:190 bonnet"},
{(const void*)w15201, "hoods.js:46 draw"},
{(const void*)w15219, "hoods.js:73 draw"},
{(const void*)w15240, "hoods.js:97 draw"},
{(const void*)f15268, "out.js:17 key7"},
{(const void*)w15490, "others.js:17 shows"},
{(const void*)f15544, "rear.js:36 edge5"},
{(const void*)w15559, "view.js:5 canAhead"},
{(const void*)w15754, "icons.js:3 crank3"},
{(const void*)w15760, "icons.js:34 door"},
{(const void*)w15761, "icons.js:40 before"},
{(const void*)w15796, "cab.js:11 aside4"},
{(const void*)w15973, "scene.js:354 getUp"},
{(const void*)w16043, "scene.js:616 arm"},
{(const void*)w16247, "garage.js:16 chip2"},
{(const void*)w16315, "crowd.js:32 constructor"},
{(const void*)w16346, "crowd.js:164 tick"},
{(const void*)w16442, "surroundlife.js:30 function"},
{(const void*)w16516, "surroundlife.js:108 function"},
{(const void*)w16524, "surroundlife.js:116 function"},
{(const void*)w16580, "surroundlife.js:175 function"},
{(const void*)w16581, "surroundlife.js:176 function"},
{(const void*)w16587, "surroundlife.js:183 function"},
{(const void*)w16702, "surround.js:93 function"},
{(const void*)w16708, "surround.js:99 function"},
{(const void*)w16720, "surround.js:112 function"},
{(const void*)w16753, "surround.js:147 function"},
{(const void*)w16767, "surround.js:161 function"},
{(const void*)w16798, "surround.js:186 sun_"},
{(const void*)w17026, "announcer.js:44 now"},
{(const void*)w17279, "venue.js:139 function"},
{(const void*)w17286, "venue.js:151 function"},
{(const void*)f17310, "venue.js:174 r"},
{(const void*)w17405, "tour.js:82 settle"},
{(const void*)w17409, "tour.js:89 event"},
{(const void*)w17421, "tour.js:132 word"},
{(const void*)w17463, "tour.js:221 function"},
{(const void*)w17522, "pad.js:48 function"},
{(const void*)w17544, "rumble.js:41 function"},
{(const void*)w17548, "yearday.js:4 monthOf"},
{(const void*)w17565, "story.js:40 log"},
{(const void*)w17592, "story.js:95 log"},
{(const void*)w17630, "story.js:162 act"},
{(const void*)w17699, "story.js:281 none"},
{(const void*)w17709, "story.js:301 lines"},
{(const void*)w17723, "story.js:326 only"},
{(const void*)w17765, "story.js:391 tease"},
{(const void*)w17921, "career.js:240 expected"},
{(const void*)w17953, "career.js:300 hornsFor"},
{(const void*)w18004, "career.js:432 shownPace"},
{(const void*)w18067, "career.js:498 ok"},
{(const void*)w18274, "career.js:950 ch"},
{(const void*)w18279, "career.js:957 function"},
{(const void*)w18296, "career.js:967 function"},
{(const void*)w18413, "career.js:1048 function"},
{(const void*)w18509, "shoprudy.js:61 function"},
{(const void*)w18576, "shopmarta.js:6 put"},
{(const void*)w18705, "shopollie.js:84 function"},
{(const void*)w18827, "shophome.js:1 HALF"},
{(const void*)w19072, "shopshed.js:54 function"},
{(const void*)w19078, "shopshed.js:57 function"},
{(const void*)w19159, "shopshed.js:177 function"},
{(const void*)w19273, "shoplife.js:35 function"},
{(const void*)w19407, "shopsound.js:51 function"},
{(const void*)w19421, "shop.js:17 constructor"},
{(const void*)w19526, "shopview.js:13 function"},
{(const void*)w19603, "shopdeal.js:58 spot4"},
{(const void*)w19609, "shopdeal.js:81 pushed2"},
{(const void*)w19615, "shopdeal.js:83 function"},
{(const void*)w19670, "shopfilm.js:37 function"},
{(const void*)w19720, "firstplaces.js:68 function"},
{(const void*)f19733, "firstplaces.js:92 out10"},
{(const void*)w19736, "firstplaces.js:94 function"},
{(const void*)w19833, "firstevening.js:99 wall"},
{(const void*)f19836, "firstevening.js:112 at14"},
{(const void*)w19866, "firstevening.js:168 function"},
{(const void*)f19927, "tin.js:54 make6"},
{(const void*)w19964, "tin.js:110 function"},
{(const void*)w19970, "tin.js:118 moth"},
{(const void*)w20088, "weekcard.js:107 function"},
{(const void*)w20255, "storyart.js:22 trees2"},
{(const void*)w20369, "storyart.js:106 martas"},
{(const void*)w20414, "storyart.js:130 function"},
{(const void*)w20428, "storyart.js:135 live"},
{(const void*)w20511, "storyart.js:183 function"},
{(const void*)w20560, "storyart.js:200 ninety4"},
{(const void*)w20587, "storyart.js:209 teonear"},
{(const void*)w20611, "storyart.js:216 function"},
{(const void*)w20832, "careerview.js:197 function"},
{(const void*)w20900, "careerview.js:259 function"},
{(const void*)w21003, "main.js:227 function"},
{(const void*)w21052, "main.js:282 keyUp"},
{(const void*)w21073, "main.js:293 downUp"},
{(const void*)w21082, "main.js:298 homeland"},
{(const void*)w21100, "main.js:303 ears3"},
{(const void*)w21166, "main.js:375 function"},
{(const void*)w21235, "main.js:425 function"},
{(const void*)w21305, "main.js:492 function"},
{(const void*)w21375, "main.js:654 chips"},
{(const void*)endOf12, nullptr}};
extern const size_t PLACED12 = sizeof PLACES12 / sizeof(Place);
