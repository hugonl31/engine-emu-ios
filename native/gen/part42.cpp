#include "game.hpp"
// function 10747
Value w98(const Call& c) { Globals& G = *now_; (void)c;   const Value x_8842 = c.fn->held_()[0]; Box* nx_8849 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value y_8843 = c.fn->held_()[2]; Box* ny_8850 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value t2_8853 = c[0]; 
return ({ const Value t1043[] = {t2_8853, Value((num(x_8842) - (num(nx_8849->v) * 0.02))), Value((num(y_8843) - (num(ny_8850->v) * 0.02)))}; call(G.inside2_444, undefined, t1043, uint32_t(3)); });
}
// function 10780
Value w101(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_8769 = c.fn->held_()[0]; const Value sh3_8764 = c.fn->held_()[1]; const Value out10_8767 = c.fn->held_()[2]; const double s2_8765 = num(c.fn->held_()[3]);  Value l_8880 = c[0]; Value n3_8881 = c[1]; 
const Value t1050 = listOf(({ const Value t1049[] = {listed({l_8880})}; call(G.box_445, undefined, t1049, uint32_t(1)); })); Value a2_8882 = element(t1050, 0.0); Value b_8883 = element(t1050, 1.0); Value d_8884 = element(t1050, 2.0); Value e_8885 = element(t1050, 3.0); double k_8886 = Jmax(6.0, Jround(((num(b_8883) - num(a2_8882)) / 0.05))); Value T6_8887 = Value(array()); Value U2_8888 = Value(array());
{ double i_8890 = 0.0;
for (; (i_8890 <= k_8886); (i_8890 = (i_8890 + 1.0))) {
{
Value x_8891 = ({ const Value t1052[] = {a2_8882, b_8883, Value((0.03 + ((0.94 * i_8890) / k_8886)))}; call(G.mix3_261, undefined, t1052, uint32_t(3)); }); Value g_8892 = ({ const Value t1053[] = {listed({l_8880}), x_8891, Value(0.0)}; call(G.span2_446, undefined, t1053, uint32_t(3)); });
if (truthy(({ const Value t1055 = g_8892; !truthy(t1055) ? t1055 : Value(({ Value t1054 = element(g_8892, 1.0); less(t1054, add(low9_8769, Value(0.12)), 1); })); }))) {
{
double v_8893 = ({ Value t1057 = element(g_8892, 0.0); double t1058 = ({ Value t1056 = element(g_8892, 1.0); (num(t1056) - ((num(e_8885) - num(d_8884)) * 0.9)); }); Jmax(Jmax(num(t1057), t1058), num((truthy(get(sh3_8764, NM(229), SITE(752))) ? Value(0.0) : add(low9_8769, Value(0.1))))); });
(void)({ const Value t1059 = T6_8887; ({ const Value t1060[] = {listed({x_8891, element(g_8892, 1.0), Value((num(element(g_8892, 1.0)) - v_8893))})}; invoke(t1059, NM(2), SITE(753), t1060, uint32_t(1)); }); });
(void)({ const Value t1061 = U2_8888; ({ const Value t1062[] = {listed({x_8891, Value(v_8893)})}; invoke(t1061, NM(2), SITE(754), t1062, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T6_8887, SITE(755)), Value(4.0), 0)) {
return undefined;
}
Value dark5_8889 = ({ const Value t1063 = U2_8888; ({ const Value t1064[] = {Value(function(w102, "", 2, {}, 2))}; invoke(t1063, NM(16), SITE(756), t1064, uint32_t(1)); }); });
{ Value i_8896 = lengthOf(U2_8888, SITE(757));
for (; truthy(({ const double t1066 = num(i_8896); i_8896 = Value((t1066 - 1.0)); t1066; })); ) {
(void)({ const Value t1067 = dark5_8889; ({ const Value t1068[] = {listed({element(element(U2_8888, i_8896), 0.0), ({ Value t1072 = element(element(U2_8888, i_8896), 1.0); add(t1072, Value(({ double t1071 = ({ Value t1069 = element(element(T6_8887, i_8896), 2.0); (num(t1069) * (truthy(double(i32(num(i_8896)) & i32(1.0))) ? 0.46 : 0.28)); }); (t1071 * (0.8 + (0.4 * num(f94(({ double t1070 = (num(n3_8881) * 40.0); add(Value(t1070), i_8896); }), 4.0, s2_8765))))); }))); })})}; invoke(t1067, NM(2), SITE(758), t1068, uint32_t(1)); }); });
} }
(void)({ const Value t1073 = get(out10_8767, NM(224), SITE(759)); ({ const Value t1074[] = {dark5_8889}; invoke(t1073, NM(2), SITE(760), t1074, uint32_t(1)); }); });
for (Walk t1075(listed({Value(0.0), Value(1.0)})); t1075.next();) { Value o_8897 = t1075.now();
{
double from3_8898 = (truthy(o_8897) ? std::floor((num(lengthOf(T6_8887, SITE(761))) * 0.3)) : 0.0); Value to2_8899 = (truthy(o_8897) ? lengthOf(T6_8887, SITE(762)) : Value(std::ceil((num(lengthOf(T6_8887, SITE(763))) * 0.7)))); Value q2_8900 = ({ const Value t1076 = T6_8887; ({ const Value t1077[] = {Value(from3_8898), to2_8899}; invoke(t1076, NM(232), SITE(764), t1077, uint32_t(2)); }); }); Value l2_8901 = ({ const Value t1078 = q2_8900; ({ const Value t1079[] = {Value(function(w103, "", 1, {}, 2))}; invoke(t1078, NM(16), SITE(765), t1079, uint32_t(1)); }); });
{ Value i_8903 = lengthOf(q2_8900, SITE(766));
for (; truthy(({ const double t1081 = num(i_8903); i_8903 = Value((t1081 - 1.0)); t1081; })); ) {
(void)({ const Value t1082 = l2_8901; ({ const Value t1083[] = {listed({element(element(q2_8900, i_8903), 0.0), Value(({ Value t1087 = element(element(q2_8900, i_8903), 1.0); (num(t1087) - ({ Value t1086 = element(element(q2_8900, i_8903), 2.0); (num(t1086) * (truthy(({ const Value t1085 = i_8903; !truthy(t1085) ? t1085 : Value(({ Value t1084 = i_8903; less(t1084, Value((num(lengthOf(q2_8900, SITE(767))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_8903)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t1082, NM(2), SITE(768), t1083, uint32_t(1)); }); });
} }
(void)({ const Value t1088 = element(get(out10_8767, NM(225), SITE(769)), o_8897); ({ const Value t1089[] = {l2_8901}; invoke(t1088, NM(2), SITE(770), t1089, uint32_t(1)); }); });
}
}
{ double i_8904 = 0.0;
for (; (i_8904 < (k_8886 * 1.5)); (i_8904 = (i_8904 + 1.0))) {
{
Value x_8905 = ({ const Value t1091[] = {a2_8882, b_8883, f94(Value(({ double t1092 = (num(n3_8881) * 60.0); (t1092 + i_8904); })), 5.0, s2_8765)}; call(G.mix3_261, undefined, t1091, uint32_t(3)); }); Value y_8906 = ({ const Value t1093[] = {d_8884, e_8885, f94(Value(({ double t1094 = (num(n3_8881) * 60.0); (t1094 + i_8904); })), 6.0, s2_8765)}; call(G.mix3_261, undefined, t1093, uint32_t(3)); }); double q2_8907 = (0.012 + (0.01 * num(f94(Value(i_8904), 7.0, s2_8765))));
if (truthy(({ const Value t1096 = ({ const Value t1095[] = {l_8880, x_8905, y_8906}; call(G.inside2_444, undefined, t1095, uint32_t(3)); }); !truthy(t1096) ? t1096 : Value(less(y_8906, low9_8769, 1)); }))) {
{
Value v_8908 = listed({listed({Value((num(x_8905) - q2_8907)), Value((num(y_8906) - (q2_8907 * 0.6)))}), listed({add(x_8905, Value((q2_8907 * 0.2))), add(y_8906, Value((q2_8907 * 0.9)))}), listed({add(x_8905, Value(q2_8907)), Value((num(y_8906) - (q2_8907 * 0.3)))})});
if (truthy(double(i32(i_8904) & i32(1.0)))) { (void)({ const Value t1097 = get(out10_8767, NM(224), SITE(771)); ({ const Value t1098[] = {v_8908}; invoke(t1097, NM(2), SITE(772), t1098, uint32_t(1)); }); });
 } else { (void)({ const Value t1099 = element(get(out10_8767, NM(226), SITE(773)), 0.0); ({ const Value t1100[] = {v_8908}; invoke(t1099, NM(2), SITE(774), t1100, uint32_t(1)); }); });
(void)({ const Value t1101 = element(get(out10_8767, NM(226), SITE(775)), 1.0); ({ const Value t1102[] = {v_8908}; invoke(t1101, NM(2), SITE(776), t1102, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// churchAt 13218
Value f224(Value world_9899, Value type_9900, Value rows5_9901, Value every2_9902, Value z_9903, Value g_9904, Value G21_9905) { Globals& G = *now_; 
double X_9906 = (num(add(g_9904, Value(0.5))) * num(G21_9905)); Value c2_9907 = ({ const Value t2781 = world_9899; ({ const Value t2782[] = {Value(X_9906)}; invoke(t2781, NM(118), SITE(1828), t2782, uint32_t(1)); }); });
if (!equal(get(c2_9907, NM(120), SITE(1829)), type_9900)) {
return null;
}
Value id_9908 = glue({get(world_9899, NM(137), SITE(1830)), TX(129), Value(double(i32(num(get(c2_9907, NM(129), SITE(1831)))) | i32(0.0))), TX(129), type_9900});
Value l_9909 = ({ const Value t2783 = G.made_573; ({ const Value t2784[] = {id_9908}; invoke(t2783, NM(197), SITE(1832), t2784, uint32_t(1)); }); });
if (!truthy(l_9909)) {
{
Value dom_9910 = ({ const Value t2785 = type_9900; ({ const Value t2786[] = {TX(130)}; invoke(t2785, NM(380), SITE(1833), t2786, uint32_t(1)); }); }); Value all6_9911 = ({ const Value t2787 = G.NAMES3_571; ({ const Value t2788[] = {Value(function(w225, "", 1, {type_9900}, 2))}; invoke(t2787, NM(53), SITE(1834), t2788, uint32_t(1)); }); }); double L5_9912 = ({ Value t2789 = get(c2_9907, NM(76), SITE(1835)); (num(t2789) - num(get(c2_9907, NM(129), SITE(1836)))); }); Value n3_9913 = ({ const Value t2790[] = {Value(Jround((L5_9912 / num(every2_9902)))), Value(1.0), (truthy(dom_9910) ? Value(5.0) : lengthOf(all6_9911, SITE(1837)))}; call(G.clamp4_260, undefined, t2790, uint32_t(3)); }); Value R5_9916 = f227(({ Arr* t2791 = array(1); spread(t2791, G.RHINE_572); Value{t2791}; }), world_9899, dom_9910, c2_9907); Value o_9917 = f227(({ const Value t2792 = all6_9911; ({ const Value t2793[] = {Value(function(w229, "", 1, {}, 2))}; invoke(t2792, NM(53), SITE(1838), t2793, uint32_t(1)); }); }), world_9899, dom_9910, c2_9907); Value order3_9918 = (!truthy(dom_9910) ? f227(all6_9911, world_9899, dom_9910, c2_9907) : (equal(type_9900, TX(131)) ? listed({element(R5_9916, 0.0), element(o_9917, 0.0), element(R5_9916, 1.0), element(o_9917, 1.0), element(o_9917, 2.0)}) : listed({element(R5_9916, 2.0), element(o_9917, 3.0), element(o_9917, 4.0), element(o_9917, 5.0), element(o_9917, 6.0)})));
(void)(l_9909 = Value(array()));
{ double k_9926 = 0.0;
for (; less(Value(k_9926), n3_9913, 0); (k_9926 = (k_9926 + 1.0))) {
(void)({ const Value t2795 = l_9909; ({ const Value t2796[] = {made(SHAPE(30), {({ Value t2799 = get(c2_9907, NM(129), SITE(1839)); add(t2799, Value(((({ double t2798 = (k_9926 + 0.5); (t2798 + (0.56 * (num(({ double t2797 = (2.0 + (equal(type_9900, TX(132)) ? 4.0 : 0.0)); f226(t2797, Value(k_9926), world_9899, dom_9910, c2_9907); })) - 0.5))); }) * L5_9912) / num(n3_9913)))); }), element(rows5_9901, double(i32(({ Value t2800 = f226(3.0, Value(k_9926), world_9899, dom_9910, c2_9907); (num(t2800) * num(lengthOf(rows5_9901, SITE(1840)))); })) | i32(0.0))), element(order3_9918, k_9926)})}; invoke(t2795, NM(2), SITE(1841), t2796, uint32_t(1)); }); });
} }
if (less(get(G.made_573, NM(198), SITE(1842)), Value(40.0), 1)) {
(void)({ const Value t2801 = G.made_573; invoke(t2801, NM(199), SITE(1843), nullptr, uint32_t(0)); });
}
(void)({ const Value t2802 = G.made_573; ({ const Value t2803[] = {id_9908, l_9909}; invoke(t2802, NM(200), SITE(1844), t2803, uint32_t(2)); }); });
}
}
return ({ const Value t2809 = ({ Value t2805; t2805 = ({ const Value t2808 = ({ const Value t2806 = l_9909; ({ const Value t2807[] = {Value(function(w230, "", 1, {z_9903, G21_9905, g_9904}, 2))}; invoke(t2806, NM(381), SITE(1845), t2807, uint32_t(1)); }); }); if (t2808.none()) goto L2804; get(t2808, NM(57), SITE(1846)); }); L2804: t2805; }); truthy(t2809) ? t2809 : null; });
}
// line10 15342
Value f264(double u0_10192, double u1_10193, Value up6_10194, Value c2_10169, Value X_10173, double d_10176, double W9_10178, Value m3_10172, Value y_10174, double H6_10179, Value i_10166) { 
{ double e_10195 = 0.0;
for (; (e_10195 <= 26.0); (e_10195 = (e_10195 + 1.0))) {
{
double u_10196 = (u0_10192 + (((u1_10193 - u0_10192) * e_10195) / 26.0));
(void)({ const Value t3641 = c2_10169; ({ const Value t3642[] = {add(X_10173, Value((((d_10176 * W9_10178) * u_10196) * num(m3_10172)))), Value((num(y_10174) - (num(({ double t3644 = f263(u_10196, H6_10179, i_10166); add(Value(t3644), ({ const Value t3643[] = {Value(u_10196)}; call(up6_10194, undefined, t3643, uint32_t(1)); })); })) * num(m3_10172))))}; invoke(t3641, NM(186), SITE(2360), t3642, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 18412
Value w306(const Call& c) { (void)c;     Value v_10553 = c[0]; 
return Value((num(v_10553) * 0.7));
}
// place9 20674
bool f354(Value x2_10948, Value len3_10949, double gap3_10950, Value L5_10779, Value taken_10819) { 
double a2_10951 = ((num(x2_10948) - (num(len3_10949) / 2.0)) - gap3_10950); Value b_10952 = add(add(x2_10948, Value((num(len3_10949) / 2.0))), Value(gap3_10950));
if (truthy(({ const bool t5213 = ((a2_10951 < 150.0) || less(b_10952, Value((num(L5_10779) - 150.0)), 1)); t5213 ? Value(t5213) : ({ const Value t5211 = taken_10819; ({ const Value t5212[] = {Value(function(w355, "", 1, {Value(a2_10951), b_10952}, 2))}; invoke(t5211, NM(56), SITE(3286), t5212, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t5214 = taken_10819; ({ const Value t5215[] = {listed({Value(a2_10951), b_10952})}; invoke(t5214, NM(2), SITE(3287), t5215, uint32_t(1)); }); });
return true;
}
// function 20854
Value w395(const Call& c) { (void)c;     Value a2_11070 = c[0]; Value b_11071 = c[1]; 
return Value(({ Value t5331 = get(a2_11070, NM(7), SITE(3371)); (num(t5331) - num(get(b_11071, NM(7), SITE(3372)))); }));
}
// nameOf3 20491
Value f437(Value t_11202) { Globals& G = *now_; 
return ({ const Value t5518 = element(G.SAME_437, t_11202); truthy(t5518) ? t5518 : t_11202; });
}
// function 21784
Value w530(const Call& c) { (void)c;   const Value f3_11717 = c.fn->held_()[0]; const Value x_11718 = c.fn->held_()[1]; const Value y_11719 = c.fn->held_()[2];  Value q2_11721 = c[0]; 
return Value(((((({ Value t6203 = get(q2_11721, NM(164), SITE(3985)); (num(t6203) * num(get(f3_11717, NM(164), SITE(3986)))); }) > 0.0) && ({ Value t6204 = get(q2_11721, NM(580), SITE(3987)); equal(t6204, get(f3_11717, NM(580), SITE(3988))); })) && (std::fabs((num(element(({ Value t6205 = get(q2_11721, NM(192), SITE(3989)); element(t6205, (num(lengthOf(get(q2_11721, NM(192), SITE(3990)), SITE(3991))) - 1.0)); }), 0.0)) - num(x_11718))) < 26.0)) && (std::fabs((num(element(({ Value t6206 = get(q2_11721, NM(192), SITE(3992)); element(t6206, (num(lengthOf(get(q2_11721, NM(192), SITE(3993)), SITE(3994))) - 1.0)); }), 1.0)) - num(y_11719))) < 5.0)));
}
// function 23787
Value w604(const Call& c) { (void)c;     Value a2_12367 = c[0]; Value b_12368 = c[1]; 
return add(a2_12367, b_12368);
}
// rimOf2 27339
Value f708(Value sp_13062, Value m3_13063, Value roll5_12859, Value dir_12841, Value base11_12860, Value ctx_12832, Value o_12837, Value tone3_12850, Value lv_12845, double fin2_12847, Value P15_12849) { Globals& G = *now_; 
double back6_13064 = (num(roll5_12859) * num(dir_12841));
(void)({ const Value t8988 = base11_12860; set(ctx_12832, NM(30), t8988, SITE(5898)); t8988; });
(void)({ const Value t8989 = ctx_12832; invoke(t8989, NM(180), SITE(5899), nullptr, uint32_t(0)); });
(void)({ const Value t8990 = ctx_12832; ({ const Value t8991[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_997)}; invoke(t8990, NM(196), SITE(5900), t8991, uint32_t(5)); }); });
(void)({ const Value t8992 = G.VOID_1002; set(ctx_12832, NM(27), t8992, SITE(5901)); t8992; });
(void)({ const Value t8993 = ctx_12832; invoke(t8993, NM(182), SITE(5902), nullptr, uint32_t(0)); });
if (({ Value t8994 = get(o_12837, NM(322), SITE(5903)); !equal(t8994, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t8996 = ({ const Value t8995[] = {TX(492)}; call(tone3_12850, undefined, t8995, uint32_t(1)); }); set(ctx_12832, NM(179), t8996, SITE(5904)); t8996; });
(void)({ const double t8997 = 0.12; set(ctx_12832, NM(183), Value(t8997), SITE(5905)); t8997; });
(void)({ const Value t8998 = ctx_12832; invoke(t8998, NM(180), SITE(5906), nullptr, uint32_t(0)); });
(void)({ const Value t8999 = ctx_12832; ({ const Value t9000[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU12_997)}; invoke(t8999, NM(196), SITE(5907), t9000, uint32_t(5)); }); });
(void)({ const Value t9001 = ctx_12832; invoke(t9001, NM(184), SITE(5908), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_13062, NM(665), SITE(5909)))) {
{
double C7_13066 = (({ Value t9002 = element(get(get(sp_13062, NM(665), SITE(5910)), NM(739), SITE(5911)), 0.0); (num(t9002) * G.TAU12_997); }) / 360.0);
(void)({ const Value t9004 = ({ const Value t9003[] = {TX(493)}; call(tone3_12850, undefined, t9003, uint32_t(1)); }); set(ctx_12832, NM(27), t9004, SITE(5912)); t9004; });
(void)({ const Value t9005 = ctx_12832; invoke(t9005, NM(180), SITE(5913), nullptr, uint32_t(0)); });
(void)({ const Value t9006 = ctx_12832; ({ const Value t9007[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU12_997)}; invoke(t9006, NM(196), SITE(5914), t9007, uint32_t(5)); }); });
(void)({ const Value t9008 = ctx_12832; invoke(t9008, NM(182), SITE(5915), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9009 = get(o_12837, NM(594), SITE(5916)); !truthy(t9009) ? t9009 : get(ctx_12832, NM(738), SITE(5917)); }))) {
{
(void)({ const Value t9010 = f704((back6_13064 + 0.7), 0.12, ctx_12832); set(ctx_12832, NM(27), t9010, SITE(5918)); t9010; });
(void)({ const Value t9011 = ctx_12832; invoke(t9011, NM(182), SITE(5919), nullptr, uint32_t(0)); });
}
}
if (equal(lv_12845, Value(2.0))) {
{
(void)({ const Value t9013 = ({ const Value t9012[] = {TX(494)}; call(tone3_12850, undefined, t9012, uint32_t(1)); }); set(ctx_12832, NM(27), t9013, SITE(5920)); t9013; });
(void)({ const Value t9014 = ctx_12832; invoke(t9014, NM(180), SITE(5921), nullptr, uint32_t(0)); });
{ double k2_13068 = 0.0;
for (; (k2_13068 < 72.0); (k2_13068 = (k2_13068 + 1.0))) {
{
Value R5_13069 = ({ Value t9016 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t9016, Jmod(k2_13068, 4.0)); }); double t_13070 = (({ double t9017 = k2_13068; (t9017 * G.TAU12_997); }) / 72.0);
(void)({ const Value t9018 = ctx_12832; ({ const Value t9019[] = {Value(((num(R5_13069) * std::cos(t_13070)) + 0.009)), Value((num(R5_13069) * std::sin(t_13070)))}; invoke(t9018, NM(187), SITE(5922), t9019, uint32_t(2)); }); });
(void)({ const Value t9020 = ctx_12832; ({ const Value t9021[] = {Value((num(R5_13069) * std::cos(t_13070))), Value((num(R5_13069) * std::sin(t_13070))), Value(0.009), Value(0.0), Value(G.TAU12_997)}; invoke(t9020, NM(196), SITE(5923), t9021, uint32_t(5)); }); });
}
} }
(void)({ const double t9022 = (num(base11_12860) * fin2_12847); set(ctx_12832, NM(30), Value(t9022), SITE(5924)); t9022; });
(void)({ const Value t9023 = ctx_12832; invoke(t9023, NM(182), SITE(5925), nullptr, uint32_t(0)); });
(void)({ const Value t9024 = base11_12860; set(ctx_12832, NM(30), t9024, SITE(5926)); t9024; });
}
}
(void)({ const Value t9026 = ({ const Value t9025[] = {TX(495)}; call(tone3_12850, undefined, t9025, uint32_t(1)); }); set(ctx_12832, NM(27), t9026, SITE(5927)); t9026; });
(void)({ const Value t9027 = ctx_12832; invoke(t9027, NM(180), SITE(5928), nullptr, uint32_t(0)); });
(void)({ const Value t9028 = ctx_12832; ({ const Value t9029[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU12_997)}; invoke(t9028, NM(196), SITE(5929), t9029, uint32_t(5)); }); });
(void)({ const Value t9030 = ctx_12832; invoke(t9030, NM(182), SITE(5930), nullptr, uint32_t(0)); });
(void)({ const Value t9031 = ctx_12832; invoke(t9031, NM(35), SITE(5931), nullptr, uint32_t(0)); });
(void)({ const Value t9032 = ctx_12832; ({ const Value t9033[] = {Value(((back6_13064 + (less(dir_12841, Value(0.0), 0) ? 0.0 : 0.0)) + C7_13066))}; invoke(t9032, NM(629), SITE(5932), t9033, uint32_t(1)); }); });
(void)({ const Value t9034 = TX(335); set(ctx_12832, NM(178), t9034, SITE(5933)); t9034; });

(void)({ const Value t9035 = TX(91); set(ctx_12832, NM(177), t9035, SITE(5934)); t9035; });
(void)f709(0.5, 0.775, 0.74, TX(405), MISSING, ctx_12832, tone3_12850, base11_12860);
(void)f709(0.6, 0.755, 0.71, ({ const Value t9036[] = {get(P15_12849, NM(704), SITE(5935)), TX(453), Value(0.3)}; call(G.mix4_1031, undefined, t9036, uint32_t(3)); }), MISSING, ctx_12832, tone3_12850, base11_12860);
(void)f709(0.515, 0.755, 0.56, get(P15_12849, NM(704), SITE(5936)), MISSING, ctx_12832, tone3_12850, base11_12860);
(void)f709(0.7, 0.755, 0.53, ({ const Value t9037[] = {get(P15_12849, NM(704), SITE(5937)), TX(398), Value(0.45)}; call(G.mix4_1031, undefined, t9037, uint32_t(3)); }), MISSING, ctx_12832, tone3_12850, base11_12860);
(void)f709(0.515, 0.56, 0.53, ({ const Value t9038[] = {get(P15_12849, NM(704), SITE(5938)), TX(453), Value(0.42)}; call(G.mix4_1031, undefined, t9038, uint32_t(3)); }), MISSING, ctx_12832, tone3_12850, base11_12860);
if (equal(lv_12845, Value(2.0))) {
{
for (Walk t9039(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t9039.next();) { Value e_13076 = t9039.now();
{
(void)({ const Value t9040 = ctx_12832; invoke(t9040, NM(180), SITE(5939), nullptr, uint32_t(0)); });
(void)({ const Value t9041 = ctx_12832; ({ const Value t9042[] = {Value((0.6 * std::cos(num(e_13076)))), Value((0.6 * std::sin(num(e_13076)))), Value(0.062), Value(0.0), Value(G.TAU12_997)}; invoke(t9041, NM(196), SITE(5940), t9042, uint32_t(5)); }); });
(void)({ const Value t9045 = ({ const Value t9043[] = {({ const Value t9044[] = {get(P15_12849, NM(704), SITE(5941)), TX(453), Value(0.2)}; call(G.mix4_1031, undefined, t9044, uint32_t(3)); })}; call(tone3_12850, undefined, t9043, uint32_t(1)); }); set(ctx_12832, NM(27), t9045, SITE(5942)); t9045; });
(void)({ const double t9046 = ((num(base11_12860) * fin2_12847) * 0.8); set(ctx_12832, NM(30), Value(t9046), SITE(5943)); t9046; });
(void)({ const Value t9047 = ctx_12832; invoke(t9047, NM(182), SITE(5944), nullptr, uint32_t(0)); });
(void)({ const Value t9048 = ctx_12832; invoke(t9048, NM(180), SITE(5945), nullptr, uint32_t(0)); });
(void)({ const Value t9049 = ctx_12832; ({ const Value t9050[] = {Value((0.608 * std::cos(num(e_13076)))), Value((0.608 * std::sin(num(e_13076)))), Value(0.046), Value(0.0), Value(G.TAU12_997)}; invoke(t9049, NM(196), SITE(5946), t9050, uint32_t(5)); }); });
(void)({ const Value t9053 = ({ const Value t9051[] = {({ const Value t9052[] = {get(P15_12849, NM(704), SITE(5947)), TX(398), Value(0.18)}; call(G.mix4_1031, undefined, t9052, uint32_t(3)); })}; call(tone3_12850, undefined, t9051, uint32_t(1)); }); set(ctx_12832, NM(27), t9053, SITE(5948)); t9053; });
(void)({ const Value t9054 = ctx_12832; invoke(t9054, NM(182), SITE(5949), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9056 = ({ const Value t9055[] = {TX(405)}; call(tone3_12850, undefined, t9055, uint32_t(1)); }); set(ctx_12832, NM(27), t9056, SITE(5950)); t9056; });
for (Walk t9057(listed({Value((-0.63)), Value(0.63)})); t9057.next();) { Value e_13077 = t9057.now();
{
(void)({ const Value t9058 = ctx_12832; invoke(t9058, NM(180), SITE(5951), nullptr, uint32_t(0)); });
(void)({ const Value t9059 = ctx_12832; ({ const Value t9060[] = {Value((0.68 * std::cos(num(e_13077)))), Value((0.68 * std::sin(num(e_13077)))), Value(0.024), Value(0.0), Value(G.TAU12_997)}; invoke(t9059, NM(196), SITE(5952), t9060, uint32_t(5)); }); });
(void)({ const Value t9061 = ctx_12832; invoke(t9061, NM(182), SITE(5953), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9062 = base11_12860; set(ctx_12832, NM(30), t9062, SITE(5954)); t9062; });
(void)({ const Value t9063 = ctx_12832; invoke(t9063, NM(40), SITE(5955), nullptr, uint32_t(0)); });
(void)({ const Value t9064 = TX(91); set(ctx_12832, NM(178), t9064, SITE(5956)); t9064; });
}
} else {
if (truthy(({ const Value t9065 = element(sp_13062, 3.0); truthy(t9065) ? t9065 : element(sp_13062, 4.0); }))) {
{
(void)({ const Value t9067 = ({ const Value t9066[] = {TX(496)}; call(tone3_12850, undefined, t9066, uint32_t(1)); }); set(ctx_12832, NM(27), t9067, SITE(5957)); t9067; });
(void)({ const Value t9068 = ctx_12832; invoke(t9068, NM(180), SITE(5958), nullptr, uint32_t(0)); });
(void)({ const Value t9069 = ctx_12832; ({ const Value t9070[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU12_997)}; invoke(t9069, NM(196), SITE(5959), t9070, uint32_t(5)); }); });
(void)({ const Value t9071 = ctx_12832; invoke(t9071, NM(182), SITE(5960), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9072 = get(o_12837, NM(594), SITE(5961)); !truthy(t9072) ? t9072 : get(ctx_12832, NM(738), SITE(5962)); }))) {
{
(void)({ const Value t9073 = f704((back6_13064 + 0.7), 0.8, ctx_12832); set(ctx_12832, NM(27), t9073, SITE(5963)); t9073; });
(void)({ const Value t9074 = ctx_12832; invoke(t9074, NM(182), SITE(5964), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9076 = ({ const Value t9075[] = {TX(497)}; call(tone3_12850, undefined, t9075, uint32_t(1)); }); set(ctx_12832, NM(27), t9076, SITE(5965)); t9076; });
(void)({ const Value t9077 = ctx_12832; invoke(t9077, NM(180), SITE(5966), nullptr, uint32_t(0)); });
(void)({ const Value t9078 = ctx_12832; ({ const Value t9079[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU12_997)}; invoke(t9078, NM(196), SITE(5967), t9079, uint32_t(5)); }); });
(void)({ const Value t9080 = ctx_12832; invoke(t9080, NM(182), SITE(5968), nullptr, uint32_t(0)); });
(void)({ const Value t9081 = ctx_12832; invoke(t9081, NM(35), SITE(5969), nullptr, uint32_t(0)); });
(void)({ const Value t9082 = ctx_12832; ({ const Value t9083[] = {Value(back6_13064)}; invoke(t9082, NM(629), SITE(5970), t9083, uint32_t(1)); }); });
(void)({ const Value t9085 = ({ const Value t9084[] = {get(P15_12849, NM(704), SITE(5971))}; call(tone3_12850, undefined, t9084, uint32_t(1)); }); set(ctx_12832, NM(179), t9085, SITE(5972)); t9085; });
(void)({ const Value t9086 = TX(335); set(ctx_12832, NM(178), t9086, SITE(5973)); t9086; });
(void)({ const double t9087 = 0.24; set(ctx_12832, NM(183), Value(t9087), SITE(5974)); t9087; });
(void)({ const Value t9088 = ctx_12832; invoke(t9088, NM(180), SITE(5975), nullptr, uint32_t(0)); });
(void)({ const Value t9089 = ctx_12832; ({ const Value t9090[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t9089, NM(196), SITE(5976), t9090, uint32_t(5)); }); });
(void)({ const Value t9091 = ctx_12832; invoke(t9091, NM(184), SITE(5977), nullptr, uint32_t(0)); });
(void)({ const Value t9092 = ctx_12832; invoke(t9092, NM(40), SITE(5978), nullptr, uint32_t(0)); });
(void)({ const Value t9093 = TX(91); set(ctx_12832, NM(178), t9093, SITE(5979)); t9093; });
}
}
}
}
Value g_13065 = ({ const Value t9094 = ctx_12832; ({ const Value t9095[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t9094, NM(44), SITE(5980), t9095, uint32_t(6)); }); });
(void)({ const Value t9096 = g_13065; ({ const Value t9097[] = {Value(0.0), ({ const Value t9098[] = {({ const Value t9099[] = {m3_13063, TX(453), Value(0.3)}; call(G.mix4_1031, undefined, t9099, uint32_t(3)); })}; call(tone3_12850, undefined, t9098, uint32_t(1)); })}; invoke(t9096, NM(45), SITE(5981), t9097, uint32_t(2)); }); });
(void)({ const Value t9100 = g_13065; ({ const Value t9101[] = {Value(0.35), ({ const Value t9102[] = {m3_13063}; call(tone3_12850, undefined, t9102, uint32_t(1)); })}; invoke(t9100, NM(45), SITE(5982), t9101, uint32_t(2)); }); });
(void)({ const Value t9103 = g_13065; ({ const Value t9104[] = {Value(0.82), ({ const Value t9105[] = {({ const Value t9106[] = {m3_13063, TX(453), Value(0.18)}; call(G.mix4_1031, undefined, t9106, uint32_t(3)); })}; call(tone3_12850, undefined, t9105, uint32_t(1)); })}; invoke(t9103, NM(45), SITE(5983), t9104, uint32_t(2)); }); });
(void)({ const Value t9107 = g_13065; ({ const Value t9108[] = {Value(0.93), ({ const Value t9109[] = {({ const Value t9110[] = {m3_13063, TX(398), Value(0.28)}; call(G.mix4_1031, undefined, t9110, uint32_t(3)); })}; call(tone3_12850, undefined, t9109, uint32_t(1)); })}; invoke(t9107, NM(45), SITE(5984), t9108, uint32_t(2)); }); });
(void)({ const Value t9111 = g_13065; ({ const Value t9112[] = {Value(1.0), ({ const Value t9113[] = {({ const Value t9114[] = {m3_13063, TX(453), Value(0.4)}; call(G.mix4_1031, undefined, t9114, uint32_t(3)); })}; call(tone3_12850, undefined, t9113, uint32_t(1)); })}; invoke(t9111, NM(45), SITE(5985), t9112, uint32_t(2)); }); });
if (truthy(element(sp_13062, 4.0))) {
{
(void)({ const Value t9115 = g_13065; set(ctx_12832, NM(179), t9115, SITE(5986)); t9115; });
(void)({ const Value t9116 = TX(335); set(ctx_12832, NM(178), t9116, SITE(5987)); t9116; });
(void)({ const Value t9117 = element(sp_13062, 4.0); set(ctx_12832, NM(183), t9117, SITE(5988)); t9117; });
(void)({ const Value t9118 = ctx_12832; ({ const Value t9119[] = {element(sp_13062, 0.0)}; invoke(t9118, NM(184), SITE(5989), t9119, uint32_t(1)); }); });
(void)({ const double t9120 = 0.11; set(ctx_12832, NM(183), Value(t9120), SITE(5990)); t9120; });
(void)({ const Value t9121 = ctx_12832; invoke(t9121, NM(180), SITE(5991), nullptr, uint32_t(0)); });
(void)({ const Value t9122 = ctx_12832; ({ const Value t9123[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU12_997)}; invoke(t9122, NM(196), SITE(5992), t9123, uint32_t(5)); }); });
(void)({ const Value t9124 = ctx_12832; invoke(t9124, NM(184), SITE(5993), nullptr, uint32_t(0)); });
(void)({ const Value t9125 = TX(91); set(ctx_12832, NM(178), t9125, SITE(5994)); t9125; });
(void)({ const Value t9128 = ({ const Value t9126[] = {({ const Value t9127[] = {m3_13063, TX(453), Value(0.25)}; call(G.mix4_1031, undefined, t9127, uint32_t(3)); })}; call(tone3_12850, undefined, t9126, uint32_t(1)); }); set(ctx_12832, NM(27), t9128, SITE(5995)); t9128; });
(void)({ const Value t9129 = ctx_12832; invoke(t9129, NM(180), SITE(5996), nullptr, uint32_t(0)); });
(void)({ const Value t9130 = ctx_12832; ({ const Value t9131[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU12_997)}; invoke(t9130, NM(196), SITE(5997), t9131, uint32_t(5)); }); });
(void)({ const Value t9132 = ctx_12832; invoke(t9132, NM(182), SITE(5998), nullptr, uint32_t(0)); });
(void)({ const Value t9135 = ({ const Value t9133[] = {({ const Value t9134[] = {m3_13063, TX(453), Value(0.7)}; call(G.mix4_1031, undefined, t9134, uint32_t(3)); })}; call(tone3_12850, undefined, t9133, uint32_t(1)); }); set(ctx_12832, NM(27), t9135, SITE(5999)); t9135; });
(void)({ const Value t9136 = ctx_12832; invoke(t9136, NM(180), SITE(6000), nullptr, uint32_t(0)); });
(void)({ const Value t9137 = ctx_12832; ({ const Value t9138[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU12_997)}; invoke(t9137, NM(196), SITE(6001), t9138, uint32_t(5)); }); });
(void)({ const Value t9139 = ctx_12832; invoke(t9139, NM(182), SITE(6002), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t9140 = g_13065; set(ctx_12832, NM(27), t9140, SITE(6003)); t9140; });
if (truthy(element(sp_13062, 3.0))) {
{
(void)({ const Value t9141 = ctx_12832; ({ const Value t9142[] = {element(sp_13062, 3.0), TX(288)}; invoke(t9141, NM(182), SITE(6004), t9142, uint32_t(2)); }); });
if (truthy(({ const Value t9143 = get(o_12837, NM(594), SITE(6005)); !truthy(t9143) ? t9143 : get(ctx_12832, NM(738), SITE(6006)); }))) {
{
(void)({ const Value t9144 = ctx_12832; invoke(t9144, NM(35), SITE(6007), nullptr, uint32_t(0)); });
(void)({ const Value t9145 = ctx_12832; invoke(t9145, NM(180), SITE(6008), nullptr, uint32_t(0)); });
(void)({ const Value t9146 = ctx_12832; ({ const Value t9147[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_997)}; invoke(t9146, NM(196), SITE(6009), t9147, uint32_t(5)); }); });
double hub2_13078 = (truthy(get(sp_13062, NM(665), SITE(6010))) ? 0.1 : 0.3);
(void)({ const Value t9148 = ctx_12832; ({ const Value t9149[] = {Value(hub2_13078), Value(0.0)}; invoke(t9148, NM(187), SITE(6011), t9149, uint32_t(2)); }); });
(void)({ const Value t9150 = ctx_12832; ({ const Value t9151[] = {Value(0.0), Value(0.0), Value(hub2_13078), Value(0.0), Value(G.TAU12_997)}; invoke(t9150, NM(196), SITE(6012), t9151, uint32_t(5)); }); });
(void)({ const Value t9152 = ctx_12832; ({ const Value t9153[] = {TX(288)}; invoke(t9152, NM(317), SITE(6013), t9153, uint32_t(1)); }); });
(void)({ const Value t9156 = f704(back6_13064, ({ Value t9155 = ({ const Value t9154[] = {m3_13063}; call(G.lumOf_1041, undefined, t9154, uint32_t(1)); }); (num(t9155) * (truthy(get(sp_13062, NM(665), SITE(6014))) ? 0.6 : 1.0)); }), ctx_12832); set(ctx_12832, NM(27), t9156, SITE(6015)); t9156; });
(void)({ const Value t9157 = ctx_12832; ({ const Value t9158[] = {element(sp_13062, 3.0), TX(288)}; invoke(t9157, NM(182), SITE(6016), t9158, uint32_t(2)); }); });
(void)({ const Value t9159 = ctx_12832; invoke(t9159, NM(40), SITE(6017), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_13062, NM(665), SITE(6018)))) {
{
Value S37_13079 = get(sp_13062, NM(665), SITE(6019)); Value up6_13081 = listed({Value(std::sin(back6_13064)), Value(std::cos(back6_13064))});
if (equal(lv_12845, Value(2.0))) {
{
(void)({ const Value t9160 = ctx_12832; invoke(t9160, NM(35), SITE(6020), nullptr, uint32_t(0)); });
(void)({ const Value t9161 = ctx_12832; ({ const Value t9162[] = {element(sp_13062, 3.0), TX(288)}; invoke(t9161, NM(317), SITE(6021), t9162, uint32_t(2)); }); });
(void)({ const Value t9165 = ({ const Value t9163[] = {({ const Value t9164[] = {m3_13063, TX(453), Value(0.62)}; call(G.mix4_1031, undefined, t9164, uint32_t(3)); })}; call(tone3_12850, undefined, t9163, uint32_t(1)); }); set(ctx_12832, NM(179), t9165, SITE(6022)); t9165; });
for (Walk t9166(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t9166.next();) { const Value t9167 = listOf(t9166.now()); Value w_13094 = element(t9167, 0.0); Value v_13095 = element(t9167, 1.0);
{
(void)({ const Value t9168 = w_13094; set(ctx_12832, NM(183), t9168, SITE(6023)); t9168; });
(void)({ const double t9169 = ((num(base11_12860) * fin2_12847) * num(v_13095)); set(ctx_12832, NM(30), Value(t9169), SITE(6024)); t9169; });
(void)({ const Value t9170 = ctx_12832; ({ const Value t9171[] = {element(sp_13062, 0.0)}; invoke(t9170, NM(184), SITE(6025), t9171, uint32_t(1)); }); });
}
}
(void)({ const double t9172 = (num(base11_12860) * fin2_12847); set(ctx_12832, NM(30), Value(t9172), SITE(6026)); t9172; });
for (Walk t9173(listed({listed({Value(0.91), Value(0.04), TX(498), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(499), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(398), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(499), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(398), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(498), Value(0.6)})})); t9173.next();) { const Value t9174 = listOf(t9173.now()); Value R6_13096 = element(t9174, 0.0); Value w_13097 = element(t9174, 1.0); Value h4_13098 = element(t9174, 2.0); Value v_13099 = element(t9174, 3.0);
{
(void)({ const Value t9175 = ctx_12832; invoke(t9175, NM(180), SITE(6027), nullptr, uint32_t(0)); });
{ double k2_13100 = 0.0;
for (; (k2_13100 < 5.0); (k2_13100 = (k2_13100 + 1.0))) {
{
double t_13101 = ({ double t9178 = ((G.TAU12_997 / 4.0) - (back6_13064 * 0.0)); (t9178 + (({ double t9177 = k2_13100; (t9177 * G.TAU12_997); }) / 5.0)); }); double e_13102 = 0.0;
(void)({ const Value t9179 = ctx_12832; ({ const Value t9180[] = {Value((num(R6_13096) * std::cos((t_13101 + e_13102)))), Value((num(R6_13096) * std::sin((t_13101 + e_13102))))}; invoke(t9179, NM(187), SITE(6028), t9180, uint32_t(2)); }); });
(void)({ const Value t9181 = ctx_12832; ({ const Value t9182[] = {Value(0.0), Value(0.0), R6_13096, Value((t_13101 + e_13102)), Value(((t_13101 + (G.TAU12_997 / 5.0)) - e_13102))}; invoke(t9181, NM(196), SITE(6029), t9182, uint32_t(5)); }); });
}
} }
(void)({ const Value t9184 = ({ const Value t9183[] = {h4_13098}; call(tone3_12850, undefined, t9183, uint32_t(1)); }); set(ctx_12832, NM(179), t9184, SITE(6030)); t9184; });
(void)({ const Value t9185 = w_13097; set(ctx_12832, NM(183), t9185, SITE(6031)); t9185; });
(void)({ const Value t9186 = TX(335); set(ctx_12832, NM(178), t9186, SITE(6032)); t9186; });
(void)({ const double t9187 = ((num(base11_12860) * fin2_12847) * num(v_13099)); set(ctx_12832, NM(30), Value(t9187), SITE(6033)); t9187; });
(void)({ const Value t9188 = ctx_12832; invoke(t9188, NM(184), SITE(6034), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9189 = TX(91); set(ctx_12832, NM(178), t9189, SITE(6035)); t9189; });
(void)({ const Value t9190 = ctx_12832; invoke(t9190, NM(40), SITE(6036), nullptr, uint32_t(0)); });
(void)({ const double t9191 = (num(base11_12860) * fin2_12847); set(ctx_12832, NM(30), Value(t9191), SITE(6037)); t9191; });
(void)({ const Value t9192 = g_13065; set(ctx_12832, NM(27), t9192, SITE(6038)); t9192; });
(void)({ const Value t9193 = ctx_12832; ({ const Value t9194[] = {get(S37_13079, NM(662), SITE(6039))}; invoke(t9193, NM(182), SITE(6040), t9194, uint32_t(1)); }); });
if (truthy(get(ctx_12832, NM(738), SITE(6041)))) {
{
(void)({ const Value t9196 = f704(back6_13064, (num(({ const Value t9195[] = {m3_13063}; call(G.lumOf_1041, undefined, t9195, uint32_t(1)); })) * 0.6), ctx_12832); set(ctx_12832, NM(27), t9196, SITE(6042)); t9196; });
(void)({ const Value t9197 = ctx_12832; ({ const Value t9198[] = {get(S37_13079, NM(662), SITE(6043))}; invoke(t9197, NM(182), SITE(6044), t9198, uint32_t(1)); }); });
}
}
(void)({ const double t9199 = 0.012; set(ctx_12832, NM(183), Value(t9199), SITE(6045)); t9199; });
(void)({ const Value t9202 = ({ const Value t9200[] = {({ const Value t9201[] = {m3_13063, TX(453), Value(0.6)}; call(G.mix4_1031, undefined, t9201, uint32_t(3)); })}; call(tone3_12850, undefined, t9200, uint32_t(1)); }); set(ctx_12832, NM(179), t9202, SITE(6046)); t9202; });
(void)({ const double t9203 = ((num(base11_12860) * fin2_12847) * 0.6); set(ctx_12832, NM(30), Value(t9203), SITE(6047)); t9203; });
(void)({ const Value t9204 = ctx_12832; ({ const Value t9205[] = {get(S37_13079, NM(664), SITE(6048))}; invoke(t9204, NM(184), SITE(6049), t9205, uint32_t(1)); }); });
for (Walk t9206(listed({listed({Value(0.042), TX(398), Value(0.2)}), listed({Value(0.013), TX(398), Value(0.55)})})); t9206.next();) { const Value t9207 = listOf(t9206.now()); Value w_13103 = element(t9207, 0.0); Value h4_13104 = element(t9207, 1.0); Value v_13105 = element(t9207, 2.0);
{
(void)({ const Value t9208 = w_13103; set(ctx_12832, NM(183), t9208, SITE(6050)); t9208; });
(void)({ const Value t9210 = ({ const Value t9209[] = {h4_13104}; call(tone3_12850, undefined, t9209, uint32_t(1)); }); set(ctx_12832, NM(179), t9210, SITE(6051)); t9210; });
(void)({ const double t9211 = ((num(base11_12860) * fin2_12847) * num(v_13105)); set(ctx_12832, NM(30), Value(t9211), SITE(6052)); t9211; });
(void)({ const Value t9212 = ctx_12832; ({ const Value t9213[] = {get(S37_13079, NM(663), SITE(6053))}; invoke(t9212, NM(184), SITE(6054), t9213, uint32_t(1)); }); });
}
}
(void)({ const Value t9215 = ({ const Value t9214[] = {TX(499)}; call(tone3_12850, undefined, t9214, uint32_t(1)); }); set(ctx_12832, NM(179), t9215, SITE(6055)); t9215; });
(void)({ const double t9216 = 0.036; set(ctx_12832, NM(183), Value(t9216), SITE(6056)); t9216; });
(void)({ const double t9217 = ((num(base11_12860) * fin2_12847) * 0.3); set(ctx_12832, NM(30), Value(t9217), SITE(6057)); t9217; });
(void)({ const Value t9218 = ctx_12832; invoke(t9218, NM(180), SITE(6058), nullptr, uint32_t(0)); });
{ double k2_13106 = 0.0;
for (; (k2_13106 < 5.0); (k2_13106 = (k2_13106 + 1.0))) {
{
double t_13107 = ({ double t9221 = (G.TAU12_997 / 4.0); (t9221 + (({ double t9220 = k2_13106; (t9220 * G.TAU12_997); }) / 5.0)); });
(void)({ const Value t9222 = ctx_12832; ({ const Value t9223[] = {Value((0.36 * std::cos(t_13107))), Value((0.36 * std::sin(t_13107)))}; invoke(t9222, NM(187), SITE(6059), t9223, uint32_t(2)); }); });
(void)({ const Value t9224 = ctx_12832; ({ const Value t9225[] = {Value((0.21 * std::cos(t_13107))), Value((0.21 * std::sin(t_13107)))}; invoke(t9224, NM(186), SITE(6060), t9225, uint32_t(2)); }); });
}
} }
(void)({ const Value t9226 = ctx_12832; invoke(t9226, NM(184), SITE(6061), nullptr, uint32_t(0)); });
}
}
const Value t9227 = listOf(get(S37_13079, NM(740), SITE(6062))); Value N9_13082 = element(t9227, 0.0); Value R5_13083 = element(t9227, 1.0); Value size3_13084 = element(t9227, 2.0); Value from3_13085 = element(t9227, 3.0);
(void)({ const double t9228 = (num(base11_12860) * (equal(lv_12845, Value(2.0)) ? fin2_12847 : 0.6)); set(ctx_12832, NM(30), Value(t9228), SITE(6063)); t9228; });
{ double k2_13108 = 0.0;
for (; less(Value(k2_13108), N9_13082, 0); (k2_13108 = (k2_13108 + 1.0))) {
{
double t_13109 = (({ Value t9230 = add(from3_13085, Value(((k2_13108 * 360.0) / num(N9_13082)))); (num(t9230) * G.TAU12_997); }) / 360.0); double x2_13110 = ((num(R5_13083) / 100.0) * std::cos(t_13109)); double y2_13111 = ((num(R5_13083) / 100.0) * std::sin(t_13109)); double z_13112 = (num(size3_13084) / 100.0);
(void)({ const Value t9231 = ctx_12832; invoke(t9231, NM(180), SITE(6064), nullptr, uint32_t(0)); });
(void)({ const Value t9232 = ctx_12832; ({ const Value t9233[] = {Value(x2_13110), Value(y2_13111), Value((z_13112 * 1.25)), Value(0.0), Value(G.TAU12_997)}; invoke(t9232, NM(196), SITE(6065), t9233, uint32_t(5)); }); });
(void)({ const Value t9235 = ({ const Value t9234[] = {TX(500)}; call(tone3_12850, undefined, t9234, uint32_t(1)); }); set(ctx_12832, NM(27), t9235, SITE(6066)); t9235; });
(void)({ const Value t9236 = ctx_12832; invoke(t9236, NM(182), SITE(6067), nullptr, uint32_t(0)); });
(void)({ const Value t9237 = ctx_12832; invoke(t9237, NM(180), SITE(6068), nullptr, uint32_t(0)); });
(void)({ const Value t9238 = ctx_12832; ({ const Value t9239[] = {Value(x2_13110), Value(y2_13111), Value((z_13112 * 0.86)), Value(0.0), Value(G.TAU12_997)}; invoke(t9238, NM(196), SITE(6069), t9239, uint32_t(5)); }); });
(void)({ const Value t9242 = ({ double t9240 = (x2_13110 + ((num(element(up6_13081, 0.0)) * z_13112) * 0.3)); double t9241 = (y2_13111 + ((num(element(up6_13081, 1.0)) * z_13112) * 0.3)); f710(t9240, t9241, z_13112, listed({listed({Value(0.0), TX(501)}), listed({Value(0.55), TX(502)}), listed({Value(1.0), TX(503)})}), ctx_12832, tone3_12850); }); set(ctx_12832, NM(27), t9242, SITE(6070)); t9242; });
(void)({ const Value t9243 = ctx_12832; invoke(t9243, NM(182), SITE(6071), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t9244 = base11_12860; set(ctx_12832, NM(30), t9244, SITE(6072)); t9244; });
double c2_13086 = (num(element(get(S37_13079, NM(109), SITE(6073)), 0.0)) / 100.0);
(void)({ const Value t9245 = ctx_12832; invoke(t9245, NM(180), SITE(6074), nullptr, uint32_t(0)); });
(void)({ const Value t9246 = ctx_12832; ({ const Value t9247[] = {Value(0.0), Value(0.0), Value((c2_13086 * 1.12)), Value(0.0), Value(G.TAU12_997)}; invoke(t9246, NM(196), SITE(6075), t9247, uint32_t(5)); }); });
(void)({ const Value t9250 = ({ const Value t9248[] = {({ const Value t9249[] = {m3_13063, TX(453), Value(0.55)}; call(G.mix4_1031, undefined, t9249, uint32_t(3)); })}; call(tone3_12850, undefined, t9248, uint32_t(1)); }); set(ctx_12832, NM(27), t9250, SITE(6076)); t9250; });
(void)({ const Value t9251 = ctx_12832; invoke(t9251, NM(182), SITE(6077), nullptr, uint32_t(0)); });
(void)({ const Value t9252 = ctx_12832; invoke(t9252, NM(180), SITE(6078), nullptr, uint32_t(0)); });
(void)({ const Value t9253 = ctx_12832; ({ const Value t9254[] = {Value(0.0), Value(0.0), Value(c2_13086), Value(0.0), Value(G.TAU12_997)}; invoke(t9253, NM(196), SITE(6079), t9254, uint32_t(5)); }); });
(void)({ const Value t9259 = ({ double t9257 = ((num(element(up6_13081, 0.0)) * c2_13086) * 0.4); double t9258 = ((num(element(up6_13081, 1.0)) * c2_13086) * 0.4); f710(t9257, t9258, (c2_13086 * 1.5), listed({listed({Value(0.0), ({ const Value t9255[] = {element(get(S37_13079, NM(109), SITE(6080)), 1.0), TX(398), Value(0.25)}; call(G.mix4_1031, undefined, t9255, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_13079, NM(109), SITE(6081)), 1.0)}), listed({Value(1.0), ({ const Value t9256[] = {element(get(S37_13079, NM(109), SITE(6082)), 1.0), TX(453), Value(0.3)}; call(G.mix4_1031, undefined, t9256, uint32_t(3)); })})}), ctx_12832, tone3_12850); }); set(ctx_12832, NM(27), t9259, SITE(6083)); t9259; });
(void)({ const Value t9260 = ctx_12832; invoke(t9260, NM(182), SITE(6084), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t9261 = ctx_12832; invoke(t9261, NM(180), SITE(6085), nullptr, uint32_t(0)); });
(void)({ const Value t9262 = ctx_12832; ({ const Value t9263[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_997)}; invoke(t9262, NM(196), SITE(6086), t9263, uint32_t(5)); }); });
(void)({ const Value t9264 = ctx_12832; invoke(t9264, NM(182), SITE(6087), nullptr, uint32_t(0)); });
if (less(element(sp_13062, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t9265 = G.VOID_1002; set(ctx_12832, NM(27), t9265, SITE(6088)); t9265; });
(void)({ const Value t9266 = ctx_12832; ({ const Value t9267[] = {element(sp_13062, 0.0)}; invoke(t9266, NM(182), SITE(6089), t9267, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 27956
Value w729(const Call& c) { (void)c;   const Value ctx_12832 = c.fn->held_()[0];  Value e_13203 = c[0]; Value n3_13204 = c[1]; 
return ({ const Value t9733 = ctx_12832; const Value t9734 = element(t9733, (truthy(n3_13204) ? TX(116) : TX(117))); ({ Arr* t9735 = array(1); spread(t9735, e_13203); const Value t9735r = call(t9734, t9733, t9735->a, uint32_t(t9735->n)); keep(t9735); t9735r; }); });
}
// function 28030
Value w734(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_12849 = c.fn->held_()[0];  Value c2_13217 = c[0]; 
return ({ const Value t9743[] = {c2_13217, get(P15_12849, NM(160), SITE(6427))}; call(G.rubyOf_1033, undefined, t9743, uint32_t(2)); });
}
// cuffs 35447
Value w909(const Call& c) { (void)c;   const Value disc_14207 = c.fn->held_()[0]; const Value x_14211 = c.fn->held_()[1]; const Value y_14212 = c.fn->held_()[2]; const Value tint4_14203 = c.fn->held_()[3];   
(void)({ const Value t12468[] = {add(x_14211, Value(0.05)), y_14212, Value(0.04), ({ const Value t12469[] = {TX(755)}; call(tint4_14203, undefined, t12469, uint32_t(1)); })}; call(disc_14207, undefined, t12468, uint32_t(4)); });
return undefined;
}
// function 35861
Value w947(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_14348 = c.fn->held_()[0]; const Value elb_14349 = c.fn->held_()[1]; const Value q2_14298 = c.fn->held_()[2]; const Value leap3_14333 = c.fn->held_()[3]; const bool step5_14306 = truthy(c.fn->held_()[4]); const double ph_14332 = num(c.fn->held_()[5]); const Value OFF6_14335 = c.fn->held_()[6]; const Value o_14297 = c.fn->held_()[7]; const Value duty_14336 = c.fn->held_()[8]; const double down5_14338 = num(c.fn->held_()[9]); const bool fine2_14307 = truthy(c.fn->held_()[10]); const Value id_14304 = c.fn->held_()[11]; const double rise_14340 = num(c.fn->held_()[12]); const Value sit2_14341 = c.fn->held_()[13]; const Value itch_14324 = c.fn->held_()[14]; const Value T6_14305 = c.fn->held_()[15];  Value i_14390 = c[0]; 
bool hind_14391 = less(i_14390, Value(2.0), 0); bool far8_14392 = !truthy(double(i32(num(i_14390)) & i32(1.0)));
Value top3_14393 = (hind_14391 ? hip_14348 : elb_14349);
Value rest5_14394 = (hind_14391 ? get(q2_14298, NM(606), SITE(8594)) : get(q2_14298, NM(609), SITE(8595))); Value H6_14395 = element(rest5_14394, 1.0); Value X02_14396 = add(add(element(rest5_14394, 0.0), Value((hind_14391 ? (-0.05) : 0.01))), Value((far8_14392 ? (hind_14391 ? 0.07 : (-0.06)) : 0.0))); Value w_14397 = (hind_14391 ? get(q2_14298, NM(956), SITE(8596)) : get(q2_14298, NM(294), SITE(8597)));
Value fx2_14398 = X02_14396; Value fy2_14399 = Value(0.0);
if (truthy(leap3_14333)) {
{
double e_14406 = (far8_14392 ? 0.06 : 0.0);
if (hind_14391) {
{
(void)(fx2_14398 = ({ Value t13039 = fx2_14398; add(t13039, Value((num(({ const Value t13038[] = {Value((-0.36)), Value(0.16), leap3_14333}; call(G.mix3_261, undefined, t13038, uint32_t(3)); })) - e_14406))); }));
(void)(fy2_14399 = Value((num(({ const Value t13040[] = {Value(0.04), Value(0.3), leap3_14333}; call(G.mix3_261, undefined, t13040, uint32_t(3)); })) * num(H6_14395))));
}
} else {
{
(void)(fx2_14398 = ({ Value t13042 = fx2_14398; add(t13042, add(({ const Value t13041[] = {Value(0.02), Value(0.26), leap3_14333}; call(G.mix3_261, undefined, t13041, uint32_t(3)); }), Value(e_14406))); }));
(void)(fy2_14399 = Value((num(({ const Value t13043[] = {Value(0.42), Value(0.06), leap3_14333}; call(G.mix3_261, undefined, t13043, uint32_t(3)); })) * num(H6_14395))));
}
}
}
} else {
if (step5_14306) {
{
Value f3_14407 = ({ const Value t13044[] = {add(Value(ph_14332), element(OFF6_14335, i_14390)), ({ const Value t13045[] = {q2_14298, get(o_14297, NM(362), SITE(8598)), duty_14336}; call(G.reach__1356, undefined, t13045, uint32_t(3)); }), duty_14336, Value(((hind_14391 ? 0.1 : 0.13) * (truthy(get(o_14297, NM(362), SITE(8599))) ? 1.7 : 1.0)))}; call(G.foot__1359, undefined, t13044, uint32_t(4)); });
(void)(fx2_14398 = ({ Value t13046 = fx2_14398; add(t13046, element(f3_14407, 0.0)); }));
(void)(fy2_14399 = ({ Value t13047 = fy2_14399; add(t13047, element(f3_14407, 1.0)); }));
(void)(top3_14393 = listed({({ Value t13048 = element(top3_14393, 0.0); add(t13048, Value((num(element(f3_14407, 0.0)) * (hind_14391 ? 0.12 : 0.3)))); }), element(top3_14393, 1.0)}));
}
} else {
if ((!truthy(down5_14338) && fine2_14307)) {
(void)(fx2_14398 = ({ Value t13050 = fx2_14398; add(t13050, Value(((num(({ const Value t13049[] = {id_14304, add(Value(60.0), i_14390)}; call(G.hash_264, undefined, t13049, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t13051 = !hind_14391; !t13051 ? Value(t13051) : Value(rise_14340); }))) {
{
(void)(fy2_14399 = add(fy2_14399, Value(rise_14340)));
(void)(fx2_14398 = add(fx2_14398, Value(0.06)));
}
}
if (truthy(({ const Value t13052 = get(o_14297, NM(951), SITE(8600)); !truthy(t13052) ? t13052 : Value(hind_14391); }))) {
(void)(fx2_14398 = ({ Value t13053 = fx2_14398; add(t13053, Value((0.16 * num(get(o_14297, NM(951), SITE(8601)))))); }));
}
if (truthy(({ const Value t13054 = sit2_14341; !truthy(t13054) ? t13054 : Value(hind_14391); }))) {
{
Value hk_14408 = listed({add(add(element(top3_14393, 0.0), Value(0.06)), Value((far8_14392 ? 0.07 : 0.0))), Value((num(element(w_14397, 2.0)) * 1.3))}); Value kn2_14409 = listed({add(({ Value t13055 = element(top3_14393, 0.0); add(t13055, Value((0.36 * num(H6_14395)))); }), Value((far8_14392 ? 0.06 : 0.0))), ({ Value t13056 = element(top3_14393, 1.0); add(t13056, Value((0.28 * num(H6_14395)))); })});
return made(SHAPE(150), {Value(far8_14392), Value(hind_14391), listed({top3_14393, kn2_14409, hk_14408, listed({({ Value t13057 = element(hk_14408, 0.0); add(t13057, Value((0.14 * num(H6_14395)))); }), element(w_14397, 2.0)}), listed({({ Value t13058 = element(hk_14408, 0.0); add(t13058, Value((0.34 * num(H6_14395)))); }), Value((num(element(w_14397, 3.0)) * 0.8))})}), listed({Value((num(element(w_14397, 0.0)) * 1.15)), Value((num(element(w_14397, 1.0)) * 1.7)), Value((num(element(w_14397, 2.0)) * 1.2)), element(w_14397, 2.0), element(w_14397, 3.0)})});
}
}
if (truthy(down5_14338)) {
{
if (hind_14391) {
{
Value hk_14411 = listed({Value((num(add(element(get(q2_14298, NM(606), SITE(8602)), 0.0), Value(0.02))) - (far8_14392 ? (-0.08) : 0.0))), add(element(w_14397, 2.0), Value(0.01))});
return made(SHAPE(150), {Value(far8_14392), Value(hind_14391), listed({top3_14393, ({ const Value t13059[] = {element(top3_14393, 0.0), element(top3_14393, 1.0), element(hk_14411, 0.0), element(hk_14411, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_1353, undefined, t13059, uint32_t(7)); }), hk_14411, listed({({ Value t13060 = element(hk_14411, 0.0); add(t13060, Value((num(H6_14395) * 0.36))); }), element(w_14397, 2.0)}), listed({({ Value t13061 = element(hk_14411, 0.0); add(t13061, Value((num(H6_14395) * 0.42))); }), Value((num(element(w_14397, 3.0)) * 0.8))})}), listed({Value((num(element(w_14397, 0.0)) * 1.1)), Value((num(element(w_14397, 1.0)) * 1.2)), element(w_14397, 2.0), element(w_14397, 2.0), element(w_14397, 3.0)})});
}
}
Value kn2_14410 = listed({add(({ Value t13062 = element(get(q2_14298, NM(609), SITE(8603)), 0.0); add(t13062, Value((num(H6_14395) * 0.34))); }), Value((far8_14392 ? 0.1 : 0.0))), add(element(w_14397, 2.0), Value(0.01))});
return made(SHAPE(150), {Value(far8_14392), Value(hind_14391), listed({top3_14393, listed({({ const Value t13063[] = {element(top3_14393, 0.0), element(kn2_14410, 0.0), Value(0.55)}; call(G.mix3_261, undefined, t13063, uint32_t(3)); }), ({ const Value t13064[] = {element(top3_14393, 1.0), element(kn2_14410, 1.0), Value(0.7)}; call(G.mix3_261, undefined, t13064, uint32_t(3)); })}), kn2_14410, listed({Value(({ Value t13065 = element(kn2_14410, 0.0); (num(t13065) - (num(H6_14395) * 0.3)); })), Value((num(element(w_14397, 2.0)) * 0.9))}), listed({Value(({ Value t13066 = element(kn2_14410, 0.0); (num(t13066) - (num(H6_14395) * 0.36)); })), Value((num(element(w_14397, 3.0)) * 0.7))})}), listed({element(w_14397, 0.0), element(w_14397, 1.0), Value((num(element(w_14397, 1.0)) * 0.9)), element(w_14397, 2.0), element(w_14397, 3.0)})});
}
}
double turn7_14400 = 0.0;
if (truthy(({ const Value t13067 = get(o_14297, NM(839), SITE(8604)); !truthy(t13067) ? t13067 : Value(equal(i_14390, Value(1.0))); }))) {
{
(void)(fx2_14398 = Value(({ Value t13068 = element(get(q2_14298, NM(606), SITE(8605)), 0.0); (num(t13068) - (0.62 * num(H6_14395))); })));
(void)(fy2_14399 = Value((num(H6_14395) * 0.78)));
(void)(turn7_14400 = 1.35);
}
}
if (truthy(({ const Value t13069 = itch_14324; !truthy(t13069) ? t13069 : Value(equal(i_14390, Value(1.0))); }))) {
{
(void)(fx2_14398 = ({ const Value t13070[] = {fx2_14398, add(element(get(q2_14298, NM(609), SITE(8606)), 0.0), Value(0.12)), itch_14324}; call(G.mix3_261, undefined, t13070, uint32_t(3)); }));
(void)(fy2_14399 = ({ const Value t13071[] = {fy2_14399, Value((0.86 + (0.05 * num(({ const Value t13072[] = {Value((num(T6_14305) * 40.0))}; call(G.sin3_1321, undefined, t13072, uint32_t(1)); }))))), itch_14324}; call(G.mix3_261, undefined, t13071, uint32_t(3)); }));
(void)(turn7_14400 = ((-1.2) * num(itch_14324)));
}
}
double pn_14401 = (truthy(get(q2_14298, NM(955), SITE(8607))) ? 0.085 : 0.075); double up6_14402 = ({ Value t13074 = fy2_14399; (num(t13074) - (truthy(({ const double t13073 = rise_14340; !truthy(t13073) ? Value(t13073) : Value(!hind_14391); })) ? rise_14340 : 0.0)); });
if (hind_14391) {
{
Value lean5_14412 = ({ Value t13076 = add(({ const Value t13075[] = {Value(((num(X02_14396) - num(fx2_14398)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_260, undefined, t13075, uint32_t(3)); }), Value((up6_14402 * 1.6))); add(t13076, Value(turn7_14400)); }); double Mt_14413 = (num(H6_14395) * (truthy(get(q2_14298, NM(955), SITE(8608))) ? 0.3 : 0.33)); Value ft2_14414 = listed({Value(((num(fx2_14398) - 0.02) - (0.25 * up6_14402))), add(fy2_14399, Value(pn_14401))}); Value hk_14415 = listed({Value(({ Value t13079 = ({ Value t13078 = element(ft2_14414, 0.0); add(t13078, Value((num(({ const Value t13077[] = {lean5_14412}; call(G.sin3_1321, undefined, t13077, uint32_t(1)); })) * Mt_14413))); }); (num(t13079) - (truthy(get(q2_14298, NM(955), SITE(8609))) ? 0.045 : 0.02)); })), ({ Value t13081 = element(ft2_14414, 1.0); add(t13081, Value((num(({ const Value t13080[] = {lean5_14412}; call(G.cos3_1322, undefined, t13080, uint32_t(1)); })) * Mt_14413))); })}); Value d2_14416 = ({ const Value t13082[] = {Value(((num(element(get(q2_14298, NM(606), SITE(8610)), 0.0)) - num(X02_14396)) + 0.02)), Value(((num(H6_14395) - pn_14401) - Mt_14413))}; call(G.hypot3_1328, undefined, t13082, uint32_t(2)); }); double la_14417 = (num(d2_14416) * 0.56); double lb_14418 = (num(d2_14416) * 0.54);
return made(SHAPE(150), {Value(far8_14392), Value(hind_14391), listed({top3_14393, ({ const Value t13083[] = {element(top3_14393, 0.0), element(top3_14393, 1.0), element(hk_14415, 0.0), element(hk_14415, 1.0), Value(la_14417), Value(lb_14418), Value(1.0)}; call(G.bend_1353, undefined, t13083, uint32_t(7)); }), hk_14415, ft2_14414, listed({({ Value t13084 = fx2_14398; add(t13084, Value((truthy(get(q2_14298, NM(955), SITE(8611))) ? 0.03 : 0.012))); }), add(fy2_14399, Value(0.02))})}), listed({element(w_14397, 0.0), Value((num(element(w_14397, 1.0)) * 1.45)), Value((num(element(w_14397, 1.0)) * 0.8)), element(w_14397, 2.0), element(w_14397, 3.0)})});
}
}
Value ft_14403 = listed({Value(((num(fx2_14398) - 0.012) - (0.5 * up6_14402))), add(fy2_14399, Value(pn_14401))}); double d_14404 = (num(H6_14395) - pn_14401); Value kn_14405 = ({ const Value t13085[] = {element(top3_14393, 0.0), element(top3_14393, 1.0), element(ft_14403, 0.0), element(ft_14403, 1.0), Value((d_14404 * 0.52)), Value((d_14404 * 0.492)), Value(1.0)}; call(G.bend_1353, undefined, t13085, uint32_t(7)); });
return made(SHAPE(150), {Value(far8_14392), Value(hind_14391), listed({top3_14393, listed({({ const Value t13086[] = {element(top3_14393, 0.0), element(kn_14405, 0.0), Value(0.5)}; call(G.mix3_261, undefined, t13086, uint32_t(3)); }), ({ const Value t13087[] = {element(top3_14393, 1.0), element(kn_14405, 1.0), Value(0.5)}; call(G.mix3_261, undefined, t13087, uint32_t(3)); })}), kn_14405, ft_14403, listed({({ Value t13088 = fx2_14398; add(t13088, Value((truthy(get(q2_14298, NM(955), SITE(8612))) ? 0.03 : 0.012))); }), add(fy2_14399, Value(0.02))})}), listed({element(w_14397, 0.0), Value((num(element(w_14397, 1.0)) * 1.12)), Value((num(element(w_14397, 1.0)) * 0.88)), element(w_14397, 2.0), element(w_14397, 3.0)})});
}
// tamed 38645
Value f1035(Value q2_15219, bool dry6_15220) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_15219)), TX(125))) {
{
Box* day17_15221 = box(Value(NAN)); Box* was_15222 = box(null);
return Value(function(w1036, "", 1, {Value(reinterpret_cast<uint64_t>(day17_15221), 0), Value(reinterpret_cast<uint64_t>(was_15222), 0), q2_15219, Value(dry6_15220)}, 2));
}
}
return (truthy(({ const Value t16243[] = {q2_15219}; call(G.colour_1425, undefined, t16243, uint32_t(1)); })) ? f1034(q2_15219, Value(dry6_15220)) : q2_15219);
}
// function 40580
Value w1145(const Call& c) { Globals& G = *now_; (void)c;   const Value B13_15881 = c.fn->held_()[0]; const Value K2_15879 = c.fn->held_()[1]; const Value i_15880 = c.fn->held_()[2]; const bool m3_15884 = truthy(c.fn->held_()[3]); const Value x_15883 = c.fn->held_()[4];  Value p_15886 = c[0]; Value n3_15887 = c[1]; 
return ({ const Value t17800 = B13_15881; ({ const Value t17801[] = {({ const Value t17805 = ({ const Value t17802[] = {get(K2_15879, NM(150), SITE(11584)), get(i_15880, NM(78), SITE(11585)), p_15886}; call(G.moneyAt_347, undefined, t17802, uint32_t(3)); }); !t17805.none() ? t17805 : ({ const Value t17803 = (m3_15884 ? Value((num(p_15886) * 1.9)) : p_15886); ({ const Value t17804[] = {Value(2.0)}; invoke(t17803, NM(195), SITE(11586), t17804, uint32_t(1)); }); }); }), x_15883, Value((4.55 - (num(n3_15887) * 0.72))), Value(0.62), ({ const Value t17806 = K2_15879; ({ const Value t17807[] = {(truthy(n3_15887) ? listed({Value(226.0), Value(214.0), Value(160.0)}) : listed({Value(255.0), Value(205.0), Value(96.0)})), Value(0.95)}; invoke(t17806, NM(263), SITE(11587), t17807, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t17800, NM(39), SITE(11588), t17801, uint32_t(7)); }); });
}
// show4 41215
Value f1162(double z_15991, double x02_15992, Value x12_15993, Value draw4_15994, Value box11_15980, Value out10_15981, Value c2_15972) { 
Value B13_15995 = ({ const Value t18014[] = {Value(z_15991)}; call(box11_15980, undefined, t18014, uint32_t(1)); });
if (truthy(({ const Value t18015 = B13_15995; ({ const Value t18016[] = {Value(x02_15992), x12_15993}; invoke(t18015, NM(1052), SITE(11757), t18016, uint32_t(2)); }); }))) {
(void)({ const Value t18017 = out10_15981; ({ const Value t18018[] = {listed({Value(z_15991), Value(function(w1163, "", 0, {c2_15972, draw4_15994, B13_15995}, 2))})}; invoke(t18017, NM(2), SITE(11758), t18018, uint32_t(1)); }); });
}
return undefined;
}
// restCard 41283
Value f1187(Value K2_16053, Value i_16054, Value level2_16055) { Globals& G = *now_; 
const Value t18144 = K2_16053; needObject(t18144); Value c2_16056 = get(t18144, NM(160), SITE(11812)); Value world_16057 = get(t18144, NM(150), SITE(11813)); Value css12_16058 = get(t18144, NM(263), SITE(11814)); Value mixc17_16059 = get(t18144, NM(264), SITE(11815)); Value L5_16060 = get(t18144, NM(192), SITE(11816)); Value line10_16061 = get(t18144, NM(49), SITE(11817)); Value ink2_16062 = ({ const Value t18145[] = {({ const Value t18146[] = {line10_16061, listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc17_16059, undefined, t18146, uint32_t(3)); }), Value(0.9)}; call(css12_16058, undefined, t18145, uint32_t(2)); }); Value look7_16063 = ({ Obj* t18147 = object(3); copyInto(t18147, ({ const Value t18148[] = {world_16057, i_16054}; call(G.lookOf3_1572, undefined, t18148, uint32_t(2)); })); t18147->put(NM(273), get(K2_16053, NM(358), SITE(11818))); t18147->put(NM(1064), ({ const Value t18149[] = {get(L5_16060, NM(79), SITE(11819)), listed({Value(214.0), Value(223.0), Value(231.0)}), Value(({ double t18150 = (0.2 + (0.16 * num(get(L5_16060, NM(351), SITE(11820))))); (t18150 + (0.64 * num(get(L5_16060, NM(293), SITE(11821))))); }))}; call(mixc17_16059, undefined, t18149, uint32_t(3)); })); Value{t18147}; }); Value n3_16064 = get(L5_16060, NM(224), SITE(11822));
(void)({ const Value t18151 = c2_16056; invoke(t18151, NM(35), SITE(11823), nullptr, uint32_t(0)); });
(void)({ const Value t18153 = ({ const Value t18152 = get(look7_16063, NM(482), SITE(11824)); truthy(t18152) ? t18152 : G.house_7112; }); ({ const Value t18154[] = {K2_16053, ({ const Value t18155 = f1117(K2_16053, i_16054, ink2_16062, level2_16055); ({ const Value t18156[] = {get(G.WC_1563, NM(139), SITE(11825))}; call(t18155, undefined, t18156, uint32_t(1)); }); }), look7_16063, ({ const Value t18157[] = {K2_16053}; call(G.paintOf2_1574, undefined, t18157, uint32_t(1)); }), Value(function(w1188, "", 0, {css12_16058, n3_16064}, 2)), i_16054, G.WC_1563}; call(t18153, undefined, t18154, uint32_t(7)); }); });
(void)({ const Value t18158 = c2_16056; invoke(t18158, NM(40), SITE(11826), nullptr, uint32_t(0)); });
return undefined;
}
// function 41421
Value w1198(const Call& c) { (void)c;     Value v_16148 = c[0]; 
return Value((num(v_16148) * 0.7));
}
// function 41900
Value w1233(const Call& c) { (void)c;     Value a2_16272 = c[0]; 
return ({ const Value t19078 = a2_16272; ({ const Value t19079[] = {Value(1.0), made(SHAPE(269), {Value(true)})}; invoke(t19078, NM(590), SITE(12317), t19079, uint32_t(2)); }); });
}
// function 42015
Value w1266(const Call& c) { (void)c;     Value q2_16326 = c[0]; 
return get(q2_16326, NM(1033), SITE(12492));
}
// function 42153
Value w1288(const Call& c) { (void)c;     Value S37_16369 = c[0]; 
return ({ Obj* t19647 = object(4); copyInto(t19647, ({ const Value t19648 = S37_16369; ({ const Value t19649[] = {({ const Value t19650 = S37_16369; ({ const Value t19651[] = {TX(1023), TX(1246), TX(1069)}; invoke(t19650, NM(1090), SITE(12690), t19651, uint32_t(3)); }); })}; invoke(t19648, NM(731), SITE(12691), t19649, uint32_t(1)); }); })); t19647->put(NM(94), Value(1.0)); t19647->put(NM(101), Value(1.0)); t19647->put(NM(632), Value(1.0)); Value{t19647}; });
}
// function 42948
static Sleeper g1420(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16646 = c[0]; 
const Value t21392 = listOf(({ const Value t21391[] = {S37_16646, Value(function(w1421, "", 2, {}, 2)), Value(2.0)}; call(G.group3_1592, undefined, t21391, uint32_t(3)); })); Value w_16647 = element(t21392, 0.0); Value m3_16648 = element(t21392, 1.0);
(void)(co_await Each{({ const Value t21393 = S37_16646; ({ const Value t21394[] = {({ const Value t21395 = w_16647; ({ const Value t21396[] = {add(get(S37_16646, NM(7), SITE(13863)), Value(0.5)), get(S37_16646, NM(139), SITE(13864))}; invoke(t21395, NM(1089), SITE(13865), t21396, uint32_t(2)); }); }), ({ const Value t21397 = m3_16648; ({ const Value t21398[] = {Value((num(get(S37_16646, NM(7), SITE(13866))) - 0.5)), get(S37_16646, NM(139), SITE(13867))}; invoke(t21397, NM(1089), SITE(13868), t21398, uint32_t(2)); }); })}; invoke(t21393, NM(300), SITE(13869), t21394, uint32_t(2)); }); })});
(void)({ const double t21399 = (-1.0); set(w_16647, NM(145), Value(t21399), SITE(13870)); t21399; });
(void)({ const double t21400 = 1.0; set(m3_16648, NM(145), Value(t21400), SITE(13871)); t21400; });
(void)(co_await Each{({ const Value t21401 = m3_16648; ({ const Value t21402[] = {TX(1346), Value(2.0)}; invoke(t21401, NM(1093), SITE(13872), t21402, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21403 = S37_16646; ({ const Value t21404[] = {({ const Value t21405 = m3_16648; ({ const Value t21406[] = {TX(1472), Value(5.0), made(SHAPE(169), {TX(1400)})}; invoke(t21405, NM(1093), SITE(13873), t21406, uint32_t(3)); }); }), ({ const Value t21407 = w_16647; ({ const Value t21408[] = {TX(1286), Value(5.0)}; invoke(t21407, NM(1093), SITE(13874), t21408, uint32_t(2)); }); })}; invoke(t21403, NM(300), SITE(13875), t21404, uint32_t(2)); }); })});
if (truthy(({ const Value t21409 = S37_16646; ({ const Value t21410[] = {Value(0.8)}; invoke(t21409, NM(254), SITE(13876), t21410, uint32_t(1)); }); }))) {
{
(void)({ const Value t21411 = S37_16646; ({ const Value t21412[] = {TX(1140), Value((-16.0)), w_16647}; invoke(t21411, NM(1075), SITE(13877), t21412, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21413 = S37_16646; ({ const Value t21414[] = {({ const Value t21415 = m3_16648; ({ const Value t21416[] = {TX(1140), Value(2.0)}; invoke(t21415, NM(1093), SITE(13878), t21416, uint32_t(2)); }); }), ({ const Value t21417 = w_16647; ({ const Value t21418[] = {TX(1308), Value(2.0)}; invoke(t21417, NM(1093), SITE(13879), t21418, uint32_t(2)); }); })}; invoke(t21413, NM(300), SITE(13880), t21414, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21419 = w_16647; ({ const Value t21420[] = {Value((num(get(S37_16646, NM(7), SITE(13881))) - 0.1)), get(S37_16646, NM(139), SITE(13882)), made(SHAPE(269), {Value(true)})}; invoke(t21419, NM(1089), SITE(13883), t21420, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21421 = S37_16646; ({ const Value t21422[] = {({ const Value t21423 = m3_16648; ({ const Value t21424[] = {TX(1473), Value(4.0)}; invoke(t21423, NM(1093), SITE(13884), t21424, uint32_t(2)); }); }), ({ const Value t21425 = w_16647; ({ const Value t21426[] = {TX(1473), Value(4.0)}; invoke(t21425, NM(1093), SITE(13885), t21426, uint32_t(2)); }); })}; invoke(t21421, NM(300), SITE(13886), t21422, uint32_t(2)); }); })});
(void)({ const Value t21427 = S37_16646; ({ const Value t21428[] = {TX(1323), Value((-18.0)), m3_16648}; invoke(t21427, NM(1075), SITE(13887), t21428, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21429 = S37_16646; ({ const Value t21430[] = {({ const Value t21431 = w_16647; ({ const Value t21432[] = {Value(1.0)}; invoke(t21431, NM(590), SITE(13888), t21432, uint32_t(1)); }); }), ({ const Value t21433 = m3_16648; ({ const Value t21434[] = {Value(1.0)}; invoke(t21433, NM(590), SITE(13889), t21434, uint32_t(1)); }); })}; invoke(t21429, NM(300), SITE(13890), t21430, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t21435 = w_16647; ({ const Value t21436[] = {TX(1141), Value(2.4)}; invoke(t21435, NM(1093), SITE(13891), t21436, uint32_t(2)); }); })});
(void)({ const Value t21437 = S37_16646; ({ const Value t21438[] = {({ const Value t21439 = w_16647; ({ const Value t21440[] = {Value(1.0), made(SHAPE(258), {Value(1.9)})}; invoke(t21439, NM(590), SITE(13892), t21440, uint32_t(2)); }); })}; invoke(t21437, NM(343), SITE(13893), t21438, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21441 = m3_16648; ({ const Value t21442[] = {TX(1472), Value(3.0)}; invoke(t21441, NM(1093), SITE(13894), t21442, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21443 = m3_16648; ({ const Value t21444[] = {TX(1224), Value(0.1)}; invoke(t21443, NM(1093), SITE(13895), t21444, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21445 = m3_16648; ({ const Value t21446[] = {TX(1474), Value(4.0)}; invoke(t21445, NM(1093), SITE(13896), t21446, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21447 = m3_16648; ({ const Value t21448[] = {TX(1037), Value(2.0)}; invoke(t21447, NM(1093), SITE(13897), t21448, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21449 = m3_16648; ({ const Value t21450[] = {Value(12.0)}; invoke(t21449, NM(388), SITE(13898), t21450, uint32_t(1)); }); })});
(void)({ const Value t21451 = TX(1044); set(m3_16648, NM(58), t21451, SITE(13899)); t21451; });
(void)(co_await Each{({ const Value t21452 = m3_16648; ({ const Value t21453[] = {TX(1025), Value(6.0), made(SHAPE(169), {TX(1044)})}; invoke(t21452, NM(1093), SITE(13900), t21453, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21454 = m3_16648; ({ const Value t21455[] = {Value((-1.0))}; invoke(t21454, NM(590), SITE(13901), t21455, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1420(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1420(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44408
Value w1584(const Call& c) { (void)c;     Value a2_17037 = c[0]; 
return ({ const Value t24397 = a2_17037; invoke(t24397, NM(590), SITE(15900), nullptr, uint32_t(0)); });
}
// function 45024
static Sleeper g1647(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17252 = c[0]; 
Value a2_17253 = ({ const Value t25699 = S37_17252; ({ const Value t25700[] = {TX(1035), ({ const Value t25701 = S37_17252; ({ const Value t25702[] = {TX(13), TX(9)}; invoke(t25701, NM(1090), SITE(16760), t25702, uint32_t(2)); }); })}; invoke(t25699, NM(1091), SITE(16761), t25700, uint32_t(2)); }); });
(void)({ const Value t25703 = ({ 0.0; undefined; }); set(a2_17253, NM(58), t25703, SITE(16762)); t25703; });
(void)(co_await Each{({ const Value t25704 = a2_17253; ({ const Value t25705[] = {({ Value t25708 = get(G.WC_1563, NM(1034), SITE(16763)); add(t25708, Value((num(({ const Value t25706 = S37_17252; ({ const Value t25707[] = {Value((-1.0)), Value(1.0)}; invoke(t25706, NM(1090), SITE(16764), t25707, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_1601}; invoke(t25704, NM(1089), SITE(16765), t25705, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t25709[] = {S37_17252, a2_17253}; call(G.toilet_7125, undefined, t25709, uint32_t(2)); })});
if (truthy(({ const Value t25710 = S37_17252; ({ const Value t25711[] = {Value(0.4)}; invoke(t25710, NM(254), SITE(16766), t25711, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25712 = a2_17253; ({ const Value t25713[] = {TX(1082), Value(3.0)}; invoke(t25712, NM(1093), SITE(16767), t25713, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t25714 = a2_17253; ({ const Value t25715[] = {Value(0.0), G.slow2_1601}; invoke(t25714, NM(590), SITE(16768), t25715, uint32_t(2)); }); })});
co_return undefined;
}
Value w1647(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1647(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45130
Value w1665(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_17287 = c.fn->held_()[0];  Value a2_17290 = c[0]; Value i_17291 = c[1]; 
return ({ const Value t26028 = a2_17290; ({ const Value t26029[] = {add(Value((num(get(S37_17287, NM(7), SITE(16949))) - 2.0)), i_17291), ({ Value t26030 = get(S37_17287, NM(139), SITE(16950)); add(t26030, Value(((num(i_17291) - 1.0) * 0.12))); }), G.slow2_1601}; invoke(t26028, NM(1089), SITE(16951), t26029, uint32_t(3)); }); });
}
// function 45192
static Sleeper g1680(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17320 = c[0]; 
Value a2_17321 = ({ const Value t26168 = S37_17320; ({ const Value t26169[] = {({ const Value t26170 = S37_17320; ({ const Value t26171[] = {TX(1023), TX(1272)}; invoke(t26170, NM(1090), SITE(17038), t26171, uint32_t(2)); }); }), TX(13)}; invoke(t26168, NM(1091), SITE(17039), t26169, uint32_t(2)); }); });
(void)({ const Value t26172 = ({ 0.0; undefined; }); set(a2_17321, NM(58), t26172, SITE(17040)); t26172; });
(void)(co_await Each{({ const Value t26173 = a2_17321; ({ const Value t26174[] = {get(G.WC_1563, NM(1034), SITE(17041)), Value(24.2), G.slow2_1601}; invoke(t26173, NM(1089), SITE(17042), t26174, uint32_t(3)); }); })});
(void)({ const bool t26175 = true; set(a2_17321, NM(1120), Value(t26175), SITE(17043)); t26175; });
(void)(co_await Each{({ const Value t26176 = S37_17320; ({ const Value t26177[] = {Value(8.0)}; invoke(t26176, NM(1030), SITE(17044), t26177, uint32_t(1)); }); })});
(void)({ const Value t26178 = S37_17320; ({ const Value t26179[] = {TX(1410), Value((-20.0)), f1638(S37_17320)}; invoke(t26178, NM(1075), SITE(17045), t26179, uint32_t(3)); }); });
Value b_17322 = ({ const Value t26180 = S37_17320; ({ const Value t26181[] = {TX(1246), TX(13)}; invoke(t26180, NM(1091), SITE(17046), t26181, uint32_t(2)); }); }); Value c2_17323 = ({ const Value t26182 = S37_17320; ({ const Value t26183[] = {TX(1030), TX(9)}; invoke(t26182, NM(1091), SITE(17047), t26183, uint32_t(2)); }); });
(void)({ const Value t26184 = ({ 0.0; undefined; }); set(b_17322, NM(58), t26184, SITE(17048)); t26184; });
(void)({ const Value t26185 = TX(183); set(c2_17323, NM(58), t26185, SITE(17049)); t26185; });
(void)(co_await Each{({ const Value t26186 = b_17322; ({ const Value t26187[] = {Value((num(get(G.WC_1563, NM(1034), SITE(17050))) - 1.0)), Value(24.2), G.slow2_1601}; invoke(t26186, NM(1089), SITE(17051), t26187, uint32_t(3)); }); })});
(void)({ const double t26188 = 1.0; set(b_17322, NM(145), Value(t26188), SITE(17052)); t26188; });
(void)(co_await Each{({ const Value t26189 = b_17322; ({ const Value t26190[] = {TX(1113), Value(2.0)}; invoke(t26189, NM(1093), SITE(17053), t26190, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26191 = b_17322; ({ const Value t26192[] = {TX(1141), Value(2.0)}; invoke(t26191, NM(1093), SITE(17054), t26192, uint32_t(2)); }); })});
(void)({ const Value t26193 = S37_17320; ({ const Value t26194[] = {TX(1424), Value((-24.0)), b_17322}; invoke(t26193, NM(1075), SITE(17055), t26194, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26195 = c2_17323; ({ const Value t26196[] = {add(get(G.WC_1563, NM(1034), SITE(17056)), Value(1.1)), Value(24.2), G.slow2_1601}; invoke(t26195, NM(1089), SITE(17057), t26196, uint32_t(3)); }); })});
(void)({ const double t26197 = (-1.0); set(c2_17323, NM(145), Value(t26197), SITE(17058)); t26197; });
(void)(co_await Each{({ const Value t26198 = c2_17323; ({ const Value t26199[] = {TX(216), Value(5.0)}; invoke(t26198, NM(1093), SITE(17059), t26199, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26200 = c2_17323; ({ const Value t26201[] = {TX(1113), Value(1.6)}; invoke(t26200, NM(1093), SITE(17060), t26201, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26202 = c2_17323; ({ const Value t26203[] = {TX(1116), Value(1.4)}; invoke(t26202, NM(1093), SITE(17061), t26203, uint32_t(2)); }); })});
(void)({ const Value t26204 = S37_17320; ({ const Value t26205[] = {TX(1487), Value((-20.0)), c2_17323}; invoke(t26204, NM(1075), SITE(17062), t26205, uint32_t(3)); }); });
(void)({ const bool t26206 = false; set(a2_17321, NM(1120), Value(t26206), SITE(17063)); t26206; });
(void)({ const double t26207 = 24.2; set(a2_17321, NM(139), Value(t26207), SITE(17064)); t26207; });
(void)({ const Value t26208 = get(G.WC_1563, NM(1034), SITE(17065)); set(a2_17321, NM(7), t26208, SITE(17066)); t26208; });
(void)(co_await Each{({ const Value t26209 = S37_17320; ({ const Value t26210[] = {({ const Value t26211 = a2_17321; ({ const Value t26212[] = {TX(376), Value(2.0)}; invoke(t26211, NM(1093), SITE(17067), t26212, uint32_t(2)); }); }), ({ const Value t26213 = b_17322; ({ const Value t26214[] = {TX(1332), Value(2.0)}; invoke(t26213, NM(1093), SITE(17068), t26214, uint32_t(2)); }); }), ({ const Value t26215 = c2_17323; ({ const Value t26216[] = {TX(1268), Value(2.0)}; invoke(t26215, NM(1093), SITE(17069), t26216, uint32_t(2)); }); })}; invoke(t26209, NM(300), SITE(17070), t26210, uint32_t(3)); }); })});
(void)({ const Value t26217 = S37_17320; ({ const Value t26218[] = {TX(1392), Value((-20.0)), b_17322}; invoke(t26217, NM(1075), SITE(17071), t26218, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26219 = S37_17320; ({ const Value t26220[] = {({ const Value t26221 = a2_17321; ({ const Value t26222[] = {Value((-1.0)), G.slow2_1601}; invoke(t26221, NM(590), SITE(17072), t26222, uint32_t(2)); }); }), ({ const Value t26223 = b_17322; ({ const Value t26224[] = {Value((-1.0)), G.slow2_1601}; invoke(t26223, NM(590), SITE(17073), t26224, uint32_t(2)); }); }), ({ const Value t26225 = c2_17323; ({ const Value t26226[] = {Value(1.0), G.slow2_1601}; invoke(t26225, NM(590), SITE(17074), t26226, uint32_t(2)); }); })}; invoke(t26219, NM(300), SITE(17075), t26220, uint32_t(3)); }); })});
co_return undefined;
}
Value w1680(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1680(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// B13 46662
Value f1704(Value id_17453, double r_17454, Value o_17455, Value f3_17456, Value P15_17440, Value MO_17441) { 
return ({ const Value t26932[] = {id_17453, Value(r_17454), ({ Obj* t26933 = object(4); t26933->put(NM(1073), MO_17441); t26933->put(NM(351), Value(1.0)); t26933->put(NM(529), Value(true)); copyInto(t26933, o_17455); Value{t26933}; }), f3_17456}; call(P15_17440, undefined, t26932, uint32_t(4)); });
}
// heap5 57483
double f1973(Value X_19614, Value sd_19411) { Globals& G = *now_; 
return ({ double t31920 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t31918[] = {sd_19411, Value(1080.0), Value((num(X_19614) / 4.3))}; call(G.noise_265, undefined, t31918, uint32_t(3)); }))))); (t31920 + (0.16 * Jmax(0.0, num(({ const Value t31919[] = {sd_19411, Value(1081.0), Value((num(X_19614) / 1.3))}; call(G.noise_265, undefined, t31919, uint32_t(3)); }))))); });
}
// function 58032
Value w2003(const Call& c) { (void)c;     Value v_19849 = c[0]; 
return Value(Jround((num(v_19849) * 24.0)));
}
// function 58143
Value w2016(const Call& c) { (void)c;   const Value R5_19908 = c.fn->held_()[0]; const Value a2_19909 = c.fn->held_()[1]; const Value b_19910 = c.fn->held_()[2];  Value i_19923 = c[0]; 
Value X_19924 = ({ Value t32422 = get(R5_19908, NM(148), SITE(21191)); add(t32422, Value((num(i_19923) * num(get(R5_19908, NM(1377), SITE(21192)))))); });
return Value((less(X_19924, a2_19909, 3) && less(X_19924, b_19910, 2)));
}
// function 58309
Value w2051(const Call& c) { (void)c;   Box* l_20115 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20116 = c[0]; 
return Value(({ Value t32739 = get(q2_20116, NM(146), SITE(21380)); less(t32739, add(l_20115->v, Value(0.55)), 1); }));
}
// function 58429
Value w2088(const Call& c) { Globals& G = *now_; (void)c;   const Value R5_20198 = c.fn->held_()[0];  Value i_20207 = c[0]; 
return ({ const Value t32825[] = {element(get(R5_20198, NM(1216), SITE(21432)), i_20207)}; call(G.nearOf_278, undefined, t32825, uint32_t(1)); });
}
// function 58988
Value w2117(const Call& c) { (void)c;   const Value M22_20447 = c.fn->held_()[0]; const double grey2_20424 = num(c.fn->held_()[1]); const Value land2_20448 = c.fn->held_()[2]; const Value dusty2_20426 = c.fn->held_()[3]; const Value share__20433 = c.fn->held_()[4];  Value o_20585 = c[0]; 
return f2114(o_20585, M22_20447, grey2_20424, land2_20448, dusty2_20426, share__20433);
}
// inner 64870
Value f2357(Value l_22811, Value name_22812, Value paint4_22813, Value leaf4_22814, Value z_22815, double crisp_22816, Box* c2_21661, Box* L5_21718, Box* airy2_21759, Box* WX_21719, Value st6_21664, Box* here3_21689) { Globals& G = *now_; 
double s0_22818 = f2358(0.0, l_22811);
{ double i_22831 = 5.0;
for (; ({ double t38596 = i_22831; less(Value(t38596), lengthOf(l_22811, SITE(24589)), 0); }); (void)(i_22831 = (i_22831 + 5.0))) {
if (!(f2358(i_22831, l_22811) == s0_22818)) {
{
Value parts5_22832 = construct(global(NM(439), SITE(24590)), nullptr, uint32_t(0));
{ double e_22833 = 0.0;
for (; ({ double t38598 = e_22833; less(Value(t38598), lengthOf(l_22811, SITE(24591)), 0); }); (void)(e_22833 = (e_22833 + 5.0))) {
{
double k3_22834 = f2358(e_22833, l_22811);
if ((k3_22834 > 0.0)) {
(void)({ const Value t38606 = ({ const Value t38605 = ({ const Value t38599 = parts5_22832; ({ const Value t38600[] = {Value(k3_22834)}; invoke(t38599, NM(197), SITE(24592), t38600, uint32_t(1)); }); }); truthy(t38605) ? t38605 : ({ const Value t38603 = ({ const Value t38601 = parts5_22832; ({ const Value t38602[] = {Value(k3_22834), Value(array())}; invoke(t38601, NM(200), SITE(24593), t38602, uint32_t(2)); }); }); ({ const Value t38604[] = {Value(k3_22834)}; invoke(t38603, NM(197), SITE(24594), t38604, uint32_t(1)); }); }); }); ({ const Value t38607[] = {element(l_22811, e_22833), element(l_22811, (e_22833 + 1.0)), element(l_22811, (e_22833 + 2.0)), element(l_22811, (e_22833 + 3.0)), element(l_22811, (e_22833 + 4.0))}; invoke(t38606, NM(2), SITE(24595), t38607, uint32_t(5)); }); });
}
}
} }
for (Walk t38608(({ const Value t38609 = parts5_22832; invoke(t38609, NM(1374), SITE(24596), nullptr, uint32_t(0)); })); t38608.next();) { Value p_22835 = t38608.now();
(void)f2357(p_22835, name_22812, paint4_22813, leaf4_22814, z_22815, crisp_22816, c2_21661, L5_21718, airy2_21759, WX_21719, st6_21664, here3_21689);
}
return undefined;
}
}
} }
Value P16_22819 = ({ const Value t38610 = global(NM(51), SITE(24597)); ({ const Value t38611[] = {c2_21661->v}; invoke(t38610, NM(233), SITE(24598), t38611, uint32_t(1)); }); }); Value move__22820 = ({ const Value t38612 = get(P16_22819, NM(187), SITE(24599)); truthy(t38612) ? t38612 : get(c2_21661->v, NM(187), SITE(24600)); }); Value line_2_22821 = ({ const Value t38613 = get(P16_22819, NM(186), SITE(24601)); truthy(t38613) ? t38613 : get(c2_21661->v, NM(186), SITE(24602)); });
double day17_22822 = (0.28 + (0.72 * num(get(L5_21718->v, NM(293), SITE(24603))))); double k2_22823 = (less(get(L5_21718->v, NM(115), SITE(24604)), Value(0.0), 1) ? 1.0 : 0.0); Value sun_22824 = ({ const Value t38614[] = {Value((0.45 + (0.55 * ({ Value t38616 = get(L5_21718->v, NM(292), SITE(24605)); Jmax(num(t38616), ({ const double t38615 = (0.7 * num(get(L5_21718->v, NM(311), SITE(24606)))); truthy(t38615) ? t38615 : 0.0; })); }))))}; call(G.clamp4_260, undefined, t38614, uint32_t(1)); }); Value big5_22826 = ({ const Value t38617 = l_22811; ({ const Value t38618[] = {Value(function(w2360, "", 3, {l_22811}, 2)), Value(0.0)}; invoke(t38617, NM(429), SITE(24607), t38618, uint32_t(2)); }); }); double A4_22827 = ({ double t38619 = ((crisp_22816 * num(f2359(big5_22826))) * day17_22822); (t38619 * (1.0 - f2547(z_22815, st6_21664, here3_21689))); });
if ((A4_22827 < 0.03)) {
return undefined;
}

if (((crisp_22816 * num(f2359(big5_22826))) <= 0.85)) {
(void)({ Value t38620 = Value(function(w2363, "", 1, {}, 2)); f2361(t38620, paint4_22813, (crisp_22816 * num(f2359(big5_22826))), 22.0, c2_21661, l_22811, name_22812, WX_21719, line_2_22821, move__22820); });
} else {
{
(void)({ Value t38623 = c2_21661->v; ({ const Value t38622 = ({ const Value t38621[] = {paint4_22813, Value((crisp_22816 * num(f2359(big5_22826))))}; call(G.css2_2023, undefined, t38621, uint32_t(2)); }); set(t38623, NM(27), t38622, SITE(24608)); t38622; }); });
{ Box* i_22855 = box(Value(0.0));
for (bool t38624 = false;; t38624 = true) { if (t38624) { i_22855 = box(i_22855->v); (void)(i_22855->v = add(i_22855->v, Value(5.0)));
 } if (!({ Value t38625 = i_22855->v; less(t38625, lengthOf(l_22811, SITE(24609)), 0); })) break;
{
Value T7_22856 = element(l_22811, add(i_22855->v, Value(3.0))); Value X_22857 = element(l_22811, add(i_22855->v, Value(1.0))); Value Y2_22858 = element(l_22811, add(i_22855->v, Value(2.0))); Value w2_22859 = ({ const Value t38626[] = {name_22812, element(l_22811, i_22855->v)}; call(G.workOf_448, undefined, t38626, uint32_t(2)); });
if ((!truthy(w2_22859) || !truthy(lengthOf(get(w2_22859, NM(227), SITE(24610)), SITE(24611))))) {
continue;
}
if (truthy(WX_21719->v)) {
(void)(G.BEND_2205 = ({ const Value t38627 = WX_21719->v; ({ const Value t38628[] = {X_22857, element(l_22811, add(i_22855->v, Value(4.0))), name_22812}; invoke(t38627, NM(476), SITE(24612), t38628, uint32_t(3)); }); }));
}
const Value t38632 = listOf(({ const Value t38630 = w2_22859; Value t38629 = get(t38630, NM(113), SITE(24613)); if (!truthy(t38629)) { t38629 = ({ const Value t38631 = Value(function(w2364, "", 0, {l_22811, Value(reinterpret_cast<uint64_t>(i_22855), 0)}, 2)); call(t38631, undefined, nullptr, uint32_t(0)); }); set(t38630, NM(113), t38629, SITE(24614)); } t38629; })); Value a2_22860 = element(t38632, 0.0); Value b_22861 = element(t38632, 1.0); Value d_22862 = element(t38632, 2.0); Value e_22863 = element(t38632, 3.0);
(void)({ const Value t38633 = c2_21661->v; invoke(t38633, NM(180), SITE(24615), nullptr, uint32_t(0)); });
for (Walk t38634(get(w2_22859, NM(227), SITE(24616))); t38634.next();) { Value q2_22871 = t38634.now();
{ double o_22872 = 0.0;
for (; ({ double t38636 = o_22872; less(Value(t38636), lengthOf(q2_22871, SITE(24617)), 0); }); (o_22872 = (o_22872 + 1.0))) {
{
Value y_22873 = element(element(q2_22871, o_22872), 1.0); Value x_22874 = add(X_22857, Value((num(({ Value t38637 = element(element(q2_22871, o_22872), 0.0); add(t38637, Value(((num(G.BEND_2205) * num(y_22873)) * num(y_22873)))); })) * num(T7_22856))));
if (truthy(o_22872)) { (void)({ const Value t38638 = c2_21661->v; ({ const Value t38639[] = {x_22874, Value((num(Y2_22858) - (num(y_22873) * num(T7_22856))))}; invoke(t38638, NM(186), SITE(24618), t38639, uint32_t(2)); }); });
 } else { (void)({ const Value t38640 = c2_21661->v; ({ const Value t38641[] = {x_22874, Value((num(Y2_22858) - (num(y_22873) * num(T7_22856))))}; invoke(t38640, NM(187), SITE(24619), t38641, uint32_t(2)); }); });
 }
}
} }
}
(void)({ const Value t38642[] = {add(X_22857, Value((num(a2_22860) * num(T7_22856)))), Value((num(Y2_22858) - (num(e_22863) * num(T7_22856)))), add(X_22857, Value((num(b_22861) * num(T7_22856)))), Value((num(Y2_22858) - (num(d_22862) * num(T7_22856)))), Value(function(w2365, "", 0, {Value(reinterpret_cast<uint64_t>(c2_21661), 0)}, 2))}; call(G.partOf_511, undefined, t38642, uint32_t(5)); });
}
} }
}
}
(void)({ Value t38644 = Value(function(w2366, "", 1, {}, 2)); f2361(t38644, ({ const Value t38643[] = {paint4_22813, G.BLACK8_2169, Value(0.36)}; call(G.mixc2_2024, undefined, t38643, uint32_t(3)); }), (0.6 * A4_22827), MISSING, c2_21661, l_22811, name_22812, WX_21719, line_2_22821, move__22820); });
Value light5_22829 = ({ const Value t38645[] = {paint4_22813, ({ const Value t38646[] = {({ const Value t38647 = L5_21718->v; ({ const Value t38648[] = {leaf4_22814}; invoke(t38647, NM(225), SITE(24620), t38648, uint32_t(1)); }); }), get(L5_21718->v, NM(262), SITE(24621)), Value(0.22)}; call(G.mixc2_2024, undefined, t38646, uint32_t(3)); }), Value(0.62)}; call(G.mixc2_2024, undefined, t38645, uint32_t(3)); });
(void)({ Value t38649 = Value(function(w2367, "", 1, {Value(k2_22823)}, 2)); f2361(t38649, light5_22829, ((0.72 * A4_22827) * num(sun_22824)), MISSING, c2_21661, l_22811, name_22812, WX_21719, line_2_22821, move__22820); });
(void)({ Value t38650 = Value(function(w2368, "", 1, {Value(k2_22823)}, 2)); f2361(t38650, light5_22829, ((0.8 * A4_22827) * num(sun_22824)), 44.0, c2_21661, l_22811, name_22812, WX_21719, line_2_22821, move__22820); });
(void)({ Value t38652 = Value(function(w2369, "", 1, {}, 2)); f2361(t38652, ({ const Value t38651[] = {paint4_22813, G.BLACK8_2169, Value(0.72)}; call(G.mixc2_2024, undefined, t38651, uint32_t(3)); }), (0.6 * A4_22827), 34.0, c2_21661, l_22811, name_22812, WX_21719, line_2_22821, move__22820); });
return undefined;
}
// bed3 66358
double f2464(double y_23548, double X_23549, Box* PY_21698, Value world_21663, double TZ2_23521, Value a2_23522, Box* yh_21694, Box* H0_21691, Box* f3_21682, Box* dz_21674) { Globals& G = *now_; 
return f2529(Value(({ double t40801 = ({ double t40799 = ((f2465(Value(X_23549), world_21663, a2_23522) - 7.0) + (y_23548 * 1.15)); (t40799 + (1.9 * num(({ const Value t40798[] = {get(world_21663, NM(137), SITE(25854)), Value(680.0), Value(((X_23549 / 60.0) + (y_23548 * 0.13)))}; call(G.noise_265, undefined, t40798, uint32_t(3)); })))); }); (t40801 + (0.5 * num(({ const Value t40800[] = {get(world_21663, NM(137), SITE(25855)), Value((684.0 + y_23548)), Value((X_23549 / 11.0))}; call(G.noise_265, undefined, t40800, uint32_t(3)); })))); })), Value(TZ2_23521), yh_21694, H0_21691, f3_21682, dz_21674);
}
// function 66742
Value w2485(const Call& c) { (void)c;     Value a2_23746 = c[0]; Value q2_23747 = c[1]; 
return Value(Jmax(num(a2_23746), num(element(q2_23747, 1.0))));
}
// function 63041
Value w2536(const Call& c) { Globals& G = *now_; (void)c;   Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_24105 = c[0]; Value i_24106 = c[1]; 
return Value(Jmax(num(q2_24105), ({ Value t42132 = ({ const Value t42130[] = {Value((num(own9_21669->v) - num(get(i_24106, NM(78), SITE(26653))))), Value((-3.0)), Value(12.0)}; call(G.ease_263, undefined, t42130, uint32_t(3)); }); (num(t42132) * (1.0 - num(({ const Value t42131[] = {Value((num(own9_21669->v) - num(get(i_24106, NM(76), SITE(26654))))), Value(0.0), Value(30.0)}; call(G.ease_263, undefined, t42131, uint32_t(3)); })))); })));
}
// edge7 65933
Value f2612(Value z_24411, Value up6_24412, double M7_21798, Box* PX_21697, Box* X02_21796, double dX_21795, Box* PY_21698, Value P15_21799, Box* c2_21661, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691) { if (missing(up6_24412)) up6_24412 = Value(0.0); 
{ double i_24413 = 0.0;
for (; (i_24413 <= M7_21798); (i_24413 = (i_24413 + 1.0))) {
{
Value q2_24414 = f2611(i_24413, z_24411); Value x_24415 = f2528(add(X02_21796->v, Value((i_24413 * dX_21795))), q2_24414, carX_21692, s2_21684, f3_21682, dz_21674); double y_24416 = f2529(add(element(P15_21799, i_24413), up6_24412), q2_24414, yh_21694, H0_21691, f3_21682, dz_21674);
if (truthy(i_24413)) { (void)({ const Value t42492 = c2_21661->v; ({ const Value t42493[] = {x_24415, Value(y_24416)}; invoke(t42492, NM(186), SITE(26883), t42493, uint32_t(2)); }); });
 } else { (void)({ const Value t42494 = c2_21661->v; ({ const Value t42495[] = {x_24415, Value(y_24416)}; invoke(t42494, NM(187), SITE(26884), t42495, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
Value w2612(const Call& c) { (void)c; const double M7_21798 = num(c.fn->held_()[0]); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double dX_21795 = num(c.fn->held_()[3]); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P15_21799 = c.fn->held_()[5]; Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2612(c[0], c[1], M7_21798, PX_21697, X02_21796, dX_21795, PY_21698, P15_21799, c2_21661, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691)); }
// free4 67479
Value f2662(double l2_24691, double t_24692, Value r_24693, double b2_24694, Value ax2_24648, double ay2_24649) { Globals& G = *now_; 
return ({ const Value t42961[] = {Value(((({ double t42962 = ((l2_24691 - num(ax2_24648)) - 4.0); Jmax(Jmax(Jmax(t42962, ((num(ax2_24648) - 4.0) - num(r_24693))), ((t_24692 - ay2_24649) + 1.0)), ((ay2_24649 - 8.0) - b2_24694)); }) - 0.5) / 6.0))}; call(G.clamp4_260, undefined, t42961, uint32_t(1)); });
}
// X 69070
Value f2689(Value a2_24836, Value x_24811, Value m3_24813) { 
return add(x_24811, Value((num(a2_24836) * num(m3_24813))));
}
Value w2689(const Call& c) { (void)c; const Value x_24811 = c.fn->held_()[0]; const Value m3_24813 = c.fn->held_()[1]; return Value(f2689(c[0], x_24811, m3_24813)); }
// r 69215
Value f2704(Value n3_24903, Value sd_24869, Box* g_24880, Box* e_24891) { Globals& G = *now_; 
return ({ const Value t43402[] = {sd_24869, add(Value(1745.0), n3_24903), ({ double t43403 = (num(g_24880->v) * 9.0); add(Value(t43403), e_24891->v); })}; call(G.hash_264, undefined, t43402, uint32_t(3)); });
}
Value w2704(const Call& c) { (void)c; const Value sd_24869 = c.fn->held_()[0]; Box* g_24880 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_24891 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2704(c[0], sd_24869, g_24880, e_24891)); }
// function 70711
Value w2719(const Call& c) { (void)c;   const Value x_24944 = c.fn->held_()[0]; const double w_24946 = num(c.fn->held_()[1]); const Value y_24945 = c.fn->held_()[2]; const double h4_24947 = num(c.fn->held_()[3]); const Value o_24948 = c.fn->held_()[4];  const Value t43617 = listOf(c[0]); Value a2_24978 = element(t43617, 0.0); Value b_24979 = element(t43617, 1.0); Value i_24980 = c[1]; 
return listed({add(x_24944, Value(((num(f2718(a2_24978, i_24980, o_24948)) * w_24946) * 0.5))), Value((num(y_24945) - ({ double t43618 = (num(f2718(b_24979, add(i_24980, Value(40.0)), o_24948)) * h4_24947); (t43618 * (truthy(b_24979) ? 1.0 : 0.0)); })))});
}
// function 70927
Value w2735(const Call& c) { (void)c;     Value q2_25131 = c[0]; 
return Value((truthy(get(q2_25131, NM(664), SITE(27891))) ? 1.0 : 0.0));
}
// function 72837
Value w2813(const Call& c) { (void)c;   const Value W9_25672 = c.fn->held_()[0]; const Value H6_25673 = c.fn->held_()[1];  const Value t44999 = listOf(c[0]); Value u_25720 = element(t44999, 0.0); Value h4_25721 = element(t44999, 1.0); 
return listed({Value((num(W9_25672) * num(u_25720))), Value((num(H6_25673) * num(h4_25721)))});
}
// function 73788
Value w2861(const Call& c) { (void)c;     Value q2_25979 = c[0]; Value e_25980 = c[1]; 
return e_25980;
}
// function 77559
Value w2880(const Call& c) { (void)c;     Value a2_26137 = c[0]; Value b_26138 = c[1]; 
return Value(({ Value t46061 = lengthOf(b_26138, SITE(29149)); (num(t46061) - num(lengthOf(a2_26137, SITE(29150)))); }));
}
// shops 84390
Value f3133(double a2_28102, double w_28103, double h4_28104, double i_28075, Value P15_28072, Value K2_28071, Value L5_28078, bool big4_28081, double X_28077) { Globals& G = *now_; if (missing(h4_28104)) h4_28104 = 3.4; 
double n3_28105 = Jmax(2.0, double(i32((w_28103 / 4.6)) | i32(0.0)));
{ double e_28106 = 0.0;
for (; (e_28106 < n3_28105); (e_28106 = (e_28106 + 1.0))) {
{
double x_28107 = (a2_28102 + ((w_28103 * e_28106) / n3_28105)); double ww_28108 = ((w_28103 / n3_28105) - 0.15); Value q2_28109 = ({ Value t50314 = G.NEON3_2702; element(t50314, ({ Value t50313 = G.COLS3_2703; element(t50313, Jmod(double(i32((i_28075 + e_28106)) & i32(255.0)), 7.0)); })); });
(void)({ const Value t50315 = P15_28072; ({ const Value t50316[] = {Value(x_28107), Value(0.0), Value(ww_28108), Value(h4_28104), ({ const Value t50317 = K2_28071; ({ const Value t50318[] = {({ const Value t50319 = K2_28071; ({ const Value t50320[] = {({ const Value t50321 = L5_28078; ({ const Value t50322[] = {listed({Value(70.0), Value(74.0), Value(78.0)})}; invoke(t50321, NM(297), SITE(31665), t50322, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(({ double t50325 = (0.8 * num(get(L5_28078, NM(224), SITE(31666)))); (t50325 * num(({ const Value t50323 = L5_28078; ({ const Value t50324[] = {Value(0.3), Value(0.6)}; invoke(t50323, NM(299), SITE(31667), t50324, uint32_t(2)); }); }))); }))}; invoke(t50319, NM(264), SITE(31668), t50320, uint32_t(3)); }); })}; invoke(t50317, NM(263), SITE(31669), t50318, uint32_t(1)); }); })}; invoke(t50315, NM(113), SITE(31670), t50316, uint32_t(5)); }); });
(void)({ const Value t50326 = P15_28072; ({ const Value t50327[] = {Value(x_28107), Value((h4_28104 - 0.75)), Value(ww_28108), Value(0.75), ({ const Value t50328 = K2_28071; ({ const Value t50329[] = {({ const Value t50330 = K2_28071; ({ const Value t50331[] = {({ const Value t50332 = L5_28078; ({ const Value t50333[] = {({ const Value t50334 = K2_28071; ({ const Value t50335[] = {q2_28109, listed({Value(90.0), Value(90.0), Value(96.0)}), Value(0.45)}; invoke(t50334, NM(264), SITE(31671), t50335, uint32_t(3)); }); })}; invoke(t50332, NM(297), SITE(31672), t50333, uint32_t(1)); }); }), q2_28109, Value((0.55 * num(get(L5_28078, NM(224), SITE(31673)))))}; invoke(t50330, NM(264), SITE(31674), t50331, uint32_t(3)); }); })}; invoke(t50328, NM(263), SITE(31675), t50329, uint32_t(1)); }); })}; invoke(t50326, NM(113), SITE(31676), t50327, uint32_t(5)); }); });
if (big4_28081) {
{
Value name_28110 = ({ const Value t50336[] = {K2_28071, Value((X_28077 + x_28107)), Value(((i_28075 * 3.0) + e_28106))}; call(G.shopAt_2747, undefined, t50336, uint32_t(3)); });
(void)({ const Value t50337 = P15_28072; ({ const Value t50338[] = {name_28110, Value((x_28107 + (ww_28108 / 2.0))), Value((h4_28104 - 0.58)), ({ const Value t50339[] = {name_28110, Value((ww_28108 - 0.4)), Value(0.44)}; call(G.fitOf_358, undefined, t50339, uint32_t(3)); }), ({ const Value t50340 = K2_28071; ({ const Value t50341[] = {G.WHITE16_2779, Value(0.95)}; invoke(t50340, NM(263), SITE(31677), t50341, uint32_t(2)); }); })}; invoke(t50337, NM(39), SITE(31678), t50338, uint32_t(5)); }); });
if (less(({ const Value t50342[] = {Value(i_28075), Value(e_28106), Value(4.0)}; call(G.hash_264, undefined, t50342, uint32_t(3)); }), Value(0.4), 0)) {
(void)({ const Value t50343 = K2_28071; ({ const Value t50344[] = {Value(((X_28077 + x_28107) + (ww_28108 * 0.5))), Value(60.0), ({ Obj* t50345 = object(3); copyInto(t50345, ({ const Value t50346 = K2_28071; ({ const Value t50347[] = {Value(((i_28075 * 5.0) + e_28106))}; invoke(t50346, NM(379), SITE(31679), t50347, uint32_t(1)); }); })); t50345->put(NM(144), (less(({ const Value t50348[] = {Value(i_28075), Value(e_28106), Value(5.0)}; call(G.hash_264, undefined, t50348, uint32_t(3)); }), Value(0.4), 0) ? TX(68) : TX(70))); t50345->put(NM(145), Value((truthy(double(i32(e_28106) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t50345}; })}; invoke(t50343, NM(157), SITE(31680), t50344, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// at18 97940
Value f3408(Value z_30512, Value f__30513, Value row8_30457) { 
return ({ const Value t55589 = row8_30457; ({ const Value t55590[] = {listed({z_30512, f__30513})}; invoke(t55589, NM(2), SITE(34793), t55590, uint32_t(1)); }); });
}
Value w3408(const Call& c) { (void)c; const Value row8_30457 = c.fn->held_()[0]; return Value(f3408(c[0], c[1], row8_30457)); }
// inside6 98330
Value f3465(Value K2_30763, Value Q6_30764) { Globals& G = *now_; 
const Value t56272 = Q6_30764; needObject(t56272); Value h4_30765 = get(t56272, NM(203), SITE(35144)); const Value t56273 = K2_30763; needObject(t56273); Value L5_30766 = get(t56273, NM(192), SITE(35145)); Value css12_30767 = get(t56273, NM(263), SITE(35146)); Value mixc17_30768 = get(t56273, NM(264), SITE(35147)); Value box11_30769 = get(t56273, NM(113), SITE(35148)); Value right2_30770 = get(t56273, NM(327), SITE(35149)); Value bot_30771 = get(t56273, NM(321), SITE(35150)); Value yh_30772 = get(t56273, NM(814), SITE(35151)); Value c2_30773 = get(t56273, NM(160), SITE(35152)); Value time_30774 = get(t56273, NM(154), SITE(35153)); Value day17_30775 = ({ const Value t56274[] = {get(K2_30763, NM(133), SITE(35154))}; call(G.lampDay_3214, undefined, t56274, uint32_t(1)); }); Value D10_30776 = get(h4_30765, NM(159), SITE(35155)); Value warm16_30779 = ({ Value t56275 = made(SHAPE(552), {listed({Value(150.0), Value(140.0), Value(134.0)}), listed({Value(120.0), Value(144.0), Value(154.0)}), listed({Value(96.0), Value(92.0), Value(130.0)}), listed({Value(160.0), Value(122.0), Value(92.0)})}); element(t56275, get(h4_30765, NM(57), SITE(35156))); }); Value fog_30780 = ({ const Value t56276[] = {({ const Value t56277[] = {warm16_30779, listed({Value(18.0), Value(24.0), Value(44.0)}), Value(0.62)}; call(mixc17_30768, undefined, t56277, uint32_t(3)); }), warm16_30779, day17_30775}; call(mixc17_30768, undefined, t56276, uint32_t(3)); });
Value back6_30783 = ({ const Value t56278[] = {f3466(0.9, mixc17_30768, day17_30775), fog_30780, Value(0.5)}; call(mixc17_30768, undefined, t56278, uint32_t(3)); });
(void)({ const Value t56280 = ({ const Value t56279[] = {back6_30783}; call(css12_30767, undefined, t56279, uint32_t(1)); }); set(c2_30773, NM(27), t56280, SITE(35157)); t56280; });
(void)({ const Value t56281 = c2_30773; ({ const Value t56282[] = {get(box11_30769, NM(7), SITE(35158)), get(box11_30769, NM(8), SITE(35159)), Value((num(right2_30770) - num(get(box11_30769, NM(7), SITE(35160))))), Value((num(bot_30771) - num(get(box11_30769, NM(8), SITE(35161)))))}; invoke(t56281, NM(46), SITE(35162), t56282, uint32_t(4)); }); });
(void)({ yh_30772; undefined; });
{
Value z_30791 = D10_30776; double T6_30792 = 150.0; const Value t56284 = listOf(({ const Value t56283[] = {K2_30763, z_30791, Value(T6_30792)}; call(G.span3_3213, undefined, t56283, uint32_t(3)); })); Value x02_30793 = element(t56284, 0.0); Value x12_30794 = element(t56284, 1.0); double hi_30795 = Jmin(num(({ const Value t56285[] = {K2_30763, z_30791}; call(G.up2_3226, undefined, t56285, uint32_t(2)); })), 240.0);
{ double i_30796 = std::floor((num(x02_30793) / T6_30792));
for (; ({ double t56287 = i_30796; (t56287 <= std::ceil((num(x12_30794) / T6_30792))); }); (i_30796 = (i_30796 + 1.0))) {
{
double v_30797 = std::floor((num(({ const Value t56288[] = {get(h4_30765, NM(137), SITE(35163)), Value(7500.0), Value(i_30796)}; call(G.hash_264, undefined, t56288, uint32_t(3)); })) * 4.0)); double X_30798 = ((i_30796 + 0.5) * T6_30792);
(void)({ const Value t56289[] = {K2_30763, glue({TX(2283), get(h4_30765, NM(57), SITE(35164)), TX(348), get(h4_30765, NM(137), SITE(35165)), TX(348), Value(v_30797), TX(348), Value(hi_30795)}), Value((T6_30792 + 1.0)), Value((-4.0)), Value(hi_30795), ({ const Value t56290 = K2_30763; ({ const Value t56291[] = {Value(X_30798), z_30791}; invoke(t56290, NM(323), SITE(35166), t56291, uint32_t(2)); }); }), ({ const Value t56292 = K2_30763; ({ const Value t56293[] = {({ const Value t56294 = Q6_30764; ({ const Value t56295[] = {Value(X_30798)}; invoke(t56294, NM(392), SITE(35167), t56295, uint32_t(1)); }); }), z_30791}; invoke(t56292, NM(324), SITE(35168), t56293, uint32_t(2)); }); }), Value(({ Value t56296 = get(K2_30763, NM(202), SITE(35169)); (num(t56296) / num(add(z_30791, get(K2_30763, NM(314), SITE(35170))))); })), Value(function(w3470, "", 1, {Value(T6_30792), h4_30765, Value(v_30797)}, 2))}; call(G.lay_7423, undefined, t56289, uint32_t(9)); });
}
} }
}
(void)({ Value t56299 = ({ const Value t56297[] = {f3466(0.8, mixc17_30768, day17_30775), fog_30780, Value(0.4)}; call(mixc17_30768, undefined, t56297, uint32_t(3)); }); f3371(K2_30763, Q6_30764, D10_30776, t56299, ({ const Value t56298[] = {f3467(0.8, mixc17_30768, day17_30775), fog_30780, Value(0.3)}; call(mixc17_30768, undefined, t56298, uint32_t(3)); })); });

if (equal(get(h4_30765, NM(57), SITE(35171)), TX(188))) {
{
{ double i_30802 = 0.0;
for (; (i_30802 < 3.0); (i_30802 = (i_30802 + 1.0))) {
(void)({ Value t56307 = ({ Value t56305 = get(h4_30765, NM(126), SITE(35172)); add(t56305, Value(({ double t56304 = ({ Value t56301 = get(h4_30765, NM(127), SITE(35173)); (num(t56301) - num(get(h4_30765, NM(126), SITE(35174)))); }); (t56304 * ({ double t56303 = (0.2 + (0.3 * i_30802)); (t56303 + (0.08 * num(({ const Value t56302[] = {get(h4_30765, NM(137), SITE(35175)), Value(i_30802)}; call(G.hash_264, undefined, t56302, uint32_t(2)); })))); })); }))); }); double t56308 = (num(D10_30776) - 6.0); f3379(K2_30763, Q6_30764, t56307, t56308, 22.0, 120.0, ({ Value t56306 = get(h4_30765, NM(137), SITE(35176)); add(t56306, Value(i_30802)); })); });
} }
(void)({ const Value t56309[] = {K2_30763, fog_30780, Value(0.2)}; call(G.haze_3227, undefined, t56309, uint32_t(3)); });
(void)f3368(K2_30763, Q6_30764, Value(690.0), f3469(690.0, listed({Value(120.0), Value(118.0), Value(116.0)}), 0.55, mixc17_30768, fog_30780, L5_30766), MISSING);
(void)f3367(K2_30763, Q6_30764, 690.0, made(SHAPE(553), {Value(330.0), Value(0.5)}));
(void)f3359(K2_30763, Q6_30764, Value(680.0), made(SHAPE(554), {Value(44.0), Value(0.92), listed({Value(60.0), Value(190.0)}), Value(0.14)}));
(void)f3364(K2_30763, Q6_30764, 624.0, made(SHAPE(555), {Value(90.0), listed({Value(50.0), Value(100.0)}), Value(0.5)}));
(void)f3471(620.0, 0.7, K2_30763, Q6_30764, mixc17_30768, fog_30780, day17_30775);
(void)f3374(K2_30763, Q6_30764, 600.0, 190.0, day17_30775, MISSING);
(void)({ const Value t56310[] = {K2_30763, fog_30780, Value(0.16)}; call(G.haze_3227, undefined, t56310, uint32_t(3)); });
(void)f3368(K2_30763, Q6_30764, Value(500.0), f3469(500.0, listed({Value(112.0), Value(114.0), Value(112.0)}), 0.42, mixc17_30768, fog_30780, L5_30766), MISSING);
(void)f3375(K2_30763, Q6_30764, Value(505.0), MISSING);
(void)f3359(K2_30763, Q6_30764, Value(480.0), made(SHAPE(554), {Value(40.0), Value(0.86), listed({Value(40.0), Value(150.0)}), Value(0.14)}));
(void)f3364(K2_30763, Q6_30764, 424.0, made(SHAPE(555), {Value(84.0), listed({Value(40.0), Value(90.0)}), Value(0.42)}));
(void)f3376(K2_30763, Q6_30764, 430.0, 44.0, undefined);
(void)f3471(420.0, 0.5, K2_30763, Q6_30764, mixc17_30768, fog_30780, day17_30775);
(void)f3374(K2_30763, Q6_30764, 400.0, 170.0, day17_30775, MISSING);
(void)({ const Value t56311[] = {K2_30763, fog_30780, Value(0.13)}; call(G.haze_3227, undefined, t56311, uint32_t(3)); });
(void)f3368(K2_30763, Q6_30764, Value(350.0), f3469(350.0, listed({Value(104.0), Value(108.0), Value(104.0)}), 0.3, mixc17_30768, fog_30780, L5_30766), MISSING);
(void)f3367(K2_30763, Q6_30764, 345.0, made(SHAPE(553), {Value(260.0), Value(0.42)}));
(void)f3359(K2_30763, Q6_30764, Value(330.0), made(SHAPE(554), {Value(38.0), Value(0.74), listed({Value(26.0), Value(110.0)}), Value(0.16)}));
(void)f3364(K2_30763, Q6_30764, 294.0, made(SHAPE(555), {Value(96.0), listed({Value(40.0), Value(80.0)}), Value(0.4)}));
(void)f3471(290.0, 0.35, K2_30763, Q6_30764, mixc17_30768, fog_30780, day17_30775);
(void)f3374(K2_30763, Q6_30764, 270.0, 150.0, day17_30775, MISSING);
(void)({ const Value t56312[] = {K2_30763, fog_30780, Value(0.1)}; call(G.haze_3227, undefined, t56312, uint32_t(3)); });
(void)f3368(K2_30763, Q6_30764, Value(235.0), f3469(235.0, listed({Value(100.0), Value(104.0), Value(100.0)}), 0.2, mixc17_30768, fog_30780, L5_30766), MISSING);
(void)f3375(K2_30763, Q6_30764, Value(240.0), 0.7);
(void)f3359(K2_30763, Q6_30764, Value(220.0), made(SHAPE(554), {Value(36.0), Value(0.6), listed({Value(16.0), Value(74.0)}), Value(0.16)}));
(void)f3364(K2_30763, Q6_30764, 173.0, made(SHAPE(556), {Value(120.0), listed({Value(26.0), Value(60.0)}), Value(0.34), Value(40.0)}));
(void)f3471(170.0, 0.22, K2_30763, Q6_30764, mixc17_30768, fog_30780, day17_30775);
(void)({ const Value t56313[] = {K2_30763, fog_30780, Value(0.06)}; call(G.haze_3227, undefined, t56313, uint32_t(3)); });
(void)f3368(K2_30763, Q6_30764, Value(160.0), f3469(160.0, listed({Value(92.0), Value(112.0), Value(80.0)}), 0.14, mixc17_30768, fog_30780, L5_30766), MISSING);
(void)f3474(K2_30763, Q6_30764, 150.0, 0.7);
(void)f3359(K2_30763, Q6_30764, Value(140.0), made(SHAPE(557), {Value(40.0), Value(0.5), listed({Value(12.0), Value(40.0)})}));
(void)f3376(K2_30763, Q6_30764, 112.0, 15.0, made(SHAPE(558), {Value(1.0)}));
(void)f3368(K2_30763, Q6_30764, Value(105.0), f3469(105.0, listed({Value(98.0), Value(102.0), Value(98.0)}), 0.08, mixc17_30768, fog_30780, L5_30766), MISSING);
(void)f3375(K2_30763, Q6_30764, Value(104.0), 0.75);
(void)f3359(K2_30763, Q6_30764, Value(92.0), made(SHAPE(559), {TX(216), Value(46.0), Value(0.7), listed({Value(9.0), Value(17.0)})}));
(void)f3474(K2_30763, Q6_30764, 78.0, 0.6);
}
} else {
if (equal(get(h4_30765, NM(57), SITE(35177)), TX(217))) {
{
{ double i_30803 = 0.0;
for (; (i_30803 < 5.0); (i_30803 = (i_30803 + 1.0))) {
(void)({ Value t56323 = ({ Value t56319 = get(h4_30765, NM(126), SITE(35178)); add(t56319, Value(({ double t56318 = ({ Value t56315 = get(h4_30765, NM(127), SITE(35179)); (num(t56315) - num(get(h4_30765, NM(126), SITE(35180)))); }); (t56318 * ({ double t56317 = (0.1 + (0.2 * i_30803)); (t56317 + (0.08 * num(({ const Value t56316[] = {get(h4_30765, NM(137), SITE(35181)), Value(i_30803)}; call(G.hash_264, undefined, t56316, uint32_t(2)); })))); })); }))); }); double t56324 = (num(D10_30776) - 6.0); double t56325 = (10.0 + (16.0 * num(({ const Value t56320[] = {get(h4_30765, NM(137), SITE(35182)), Value(i_30803), Value(2.0)}; call(G.hash_264, undefined, t56320, uint32_t(3)); })))); double t56326 = (60.0 + (40.0 * num(({ const Value t56321[] = {get(h4_30765, NM(137), SITE(35183)), Value(i_30803), Value(3.0)}; call(G.hash_264, undefined, t56321, uint32_t(3)); })))); f3379(K2_30763, Q6_30764, t56323, t56324, t56325, t56326, ({ Value t56322 = get(h4_30765, NM(137), SITE(35184)); add(t56322, Value(i_30803)); })); });
} }
(void)({ const Value t56327[] = {K2_30763, fog_30780, Value(0.2)}; call(G.haze_3227, undefined, t56327, uint32_t(3)); });
(void)f3368(K2_30763, Q6_30764, Value(600.0), f3469(600.0, listed({Value(98.0), Value(114.0), Value(92.0)}), 0.5, mixc17_30768, fog_30780, L5_30766), MISSING);
(void)f3359(K2_30763, Q6_30764, Value(585.0), made(SHAPE(554), {Value(52.0), Value(0.7), listed({Value(18.0), Value(80.0)}), Value(0.1)}));
(void)f3364(K2_30763, Q6_30764, 544.0, made(SHAPE(555), {Value(150.0), listed({Value(30.0), Value(60.0)}), Value(0.3)}));
(void)f3471(540.0, 0.65, K2_30763, Q6_30764, mixc17_30768, fog_30780, day17_30775);
(void)f3374(K2_30763, Q6_30764, 520.0, 200.0, day17_30775, MISSING);
(void)({ const Value t56328[] = {K2_30763, fog_30780, Value(0.12)}; call(G.haze_3227, undefined, t56328, uint32_t(3)); });
(void)f3474(K2_30763, Q6_30764, 500.0, 0.6);
(void)f3477(K2_30763, Q6_30764, day17_30775, fog_30780);
for (Walk t56329(listed({Value(330.0), Value(205.0)})); t56329.next();) { Value z_30804 = t56329.now();
{
(void)f3479(K2_30763, Q6_30764, z_30804, fog_30780);
(void)({ double t56330 = (num(z_30804) - 30.0); f3471(t56330, (num(z_30804) / 700.0), K2_30763, Q6_30764, mixc17_30768, fog_30780, day17_30775); });
(void)f3374(K2_30763, Q6_30764, (num(z_30804) - 40.0), 170.0, day17_30775, MISSING);
}
}
(void)f3483(K2_30763, Q6_30764, 255.0);
(void)f3485(K2_30763, Q6_30764);
(void)f3489(K2_30763, Q6_30764);
(void)f3368(K2_30763, Q6_30764, Value(62.0), f3468(listed({Value(110.0), Value(108.0), Value(104.0)}), mixc17_30768, L5_30766), MISSING);
}
} else {
if (equal(get(h4_30765, NM(57), SITE(35185)), TX(2245))) {
{
(void)({ const Value t56331[] = {K2_30763, fog_30780, Value(0.16)}; call(G.haze_3227, undefined, t56331, uint32_t(3)); });

(void)f3368(K2_30763, Q6_30764, Value(330.0), f3469(330.0, listed({Value(70.0), Value(68.0), Value(80.0)}), 0.3, mixc17_30768, fog_30780, L5_30766), MISSING);
(void)f3472(325.0, 46.0, K2_30763, Q6_30764);
(void)f3473(300.0, 60.0, 26.0, 58.0, 0.8, K2_30763, Q6_30764);
(void)f3364(K2_30763, Q6_30764, 263.0, made(SHAPE(560), {TX(2284), Value(70.0), listed({Value(18.0), Value(34.0)}), Value(0.5), Value(20.0)}));
(void)f3471(260.0, 0.6, K2_30763, Q6_30764, mixc17_30768, fog_30780, day17_30775);
(void)({ const Value t56332[] = {K2_30763, fog_30780, Value(0.12)}; call(G.haze_3227, undefined, t56332, uint32_t(3)); });
(void)f3368(K2_30763, Q6_30764, Value(215.0), f3469(215.0, listed({Value(66.0), Value(64.0), Value(76.0)}), 0.2, mixc17_30768, fog_30780, L5_30766), MISSING);
(void)f3473(205.0, 52.0, 18.0, 46.0, 0.7, K2_30763, Q6_30764);
(void)f3376(K2_30763, Q6_30764, 180.0, 9.0, made(SHAPE(558), {Value(1.0)}));
(void)f3471(160.0, 0.4, K2_30763, Q6_30764, mixc17_30768, fog_30780, day17_30775);
(void)({ const Value t56333[] = {K2_30763, fog_30780, Value(0.07)}; call(G.haze_3227, undefined, t56333, uint32_t(3)); });
(void)f3368(K2_30763, Q6_30764, Value(142.0), f3469(142.0, listed({Value(60.0), Value(60.0), Value(72.0)}), 0.1, mixc17_30768, fog_30780, L5_30766), MISSING);
(void)f3472(140.0, 11.0, K2_30763, Q6_30764);
(void)f3490(K2_30763, Q6_30764, 120.0);
(void)f3473(108.0, 44.0, 8.0, 26.0, 0.6, K2_30763, Q6_30764);
(void)f3359(K2_30763, Q6_30764, Value(100.0), made(SHAPE(559), {TX(216), Value(130.0), Value(0.4), listed({Value(5.0), Value(8.0)})}));
(void)f3368(K2_30763, Q6_30764, Value(84.0), f3468(listed({Value(64.0), Value(62.0), Value(70.0)}), mixc17_30768, L5_30766), MISSING);
(void)f3473(72.0, 38.0, 3.0, 12.0, 0.6, K2_30763, Q6_30764);
(void)f3471(66.0, 0.15, K2_30763, Q6_30764, mixc17_30768, fog_30780, day17_30775);
}
} else {
{
(void)({ const Value t56334[] = {K2_30763, fog_30780, Value(0.2)}; call(G.haze_3227, undefined, t56334, uint32_t(3)); });
(void)f3368(K2_30763, Q6_30764, Value(420.0), f3469(420.0, listed({Value(96.0), Value(92.0), Value(90.0)}), 0.4, mixc17_30768, fog_30780, L5_30766), MISSING);
(void)f3359(K2_30763, Q6_30764, Value(410.0), made(SHAPE(557), {Value(46.0), Value(0.95), listed({Value(30.0), Value(84.0)})}));
(void)f3471(360.0, 0.6, K2_30763, Q6_30764, mixc17_30768, fog_30780, day17_30775);
(void)f3374(K2_30763, Q6_30764, 350.0, 120.0, Value((0.5 + (0.5 * num(day17_30775)))), 0.3);
(void)({ const Value t56335[] = {K2_30763, fog_30780, Value(0.14)}; call(G.haze_3227, undefined, t56335, uint32_t(3)); });
(void)f3368(K2_30763, Q6_30764, Value(290.0), f3469(290.0, listed({Value(92.0), Value(90.0), Value(88.0)}), 0.26, mixc17_30768, fog_30780, L5_30766), MISSING);
(void)f3359(K2_30763, Q6_30764, Value(280.0), made(SHAPE(557), {Value(44.0), Value(0.8), listed({Value(22.0), Value(64.0)})}));
(void)f3491(K2_30763, Q6_30764, 240.0, 46.0);
(void)f3471(210.0, 0.35, K2_30763, Q6_30764, mixc17_30768, fog_30780, day17_30775);
(void)({ const Value t56336[] = {K2_30763, fog_30780, Value(0.08)}; call(G.haze_3227, undefined, t56336, uint32_t(3)); });
(void)f3368(K2_30763, Q6_30764, Value(190.0), f3469(190.0, listed({Value(88.0), Value(86.0), Value(84.0)}), 0.14, mixc17_30768, fog_30780, L5_30766), MISSING);
(void)f3359(K2_30763, Q6_30764, Value(180.0), made(SHAPE(557), {Value(48.0), Value(0.66), listed({Value(16.0), Value(40.0)})}));
(void)f3494(K2_30763, Q6_30764, 140.0);
(void)f3368(K2_30763, Q6_30764, Value(122.0), f3468(listed({Value(84.0), Value(84.0), Value(84.0)}), mixc17_30768, L5_30766), MISSING);
(void)f3375(K2_30763, Q6_30764, Value(126.0), 0.5);
(void)f3359(K2_30763, Q6_30764, Value(104.0), made(SHAPE(557), {Value(52.0), Value(0.6), listed({Value(10.0), Value(22.0)})}));
(void)f3491(K2_30763, Q6_30764, 88.0, 19.0);
{ double k_30814 = std::floor(((num(get(K2_30763, NM(78), SITE(35186))) - 150.0) / 140.0));
for (; ({ double t56338 = (k_30814 * 140.0); less(Value(t56338), add(get(K2_30763, NM(78), SITE(35187)), Value(240.0)), 0); }); (k_30814 = (k_30814 + 1.0))) {
(void)({ double t56341 = ((k_30814 * 140.0) + 40.0); Value t56342 = add(({ const Value t56339 = Q6_30764; ({ const Value t56340[] = {Value(((k_30814 * 140.0) + 40.0))}; invoke(t56339, NM(392), SITE(35188), t56340, uint32_t(1)); }); }), Value(10.0)); f3380(K2_30763, t56341, 104.0, t56342, 1.4, (5.0 + double(i32(k_30814) & i32(15.0)))); });
} }
}
}
}
}
if (truthy(get(K2_30763, NM(1701), SITE(35189)))) {
return undefined;
}
(void)f3397(K2_30763, Q6_30764);
(void)({ Value t56344 = ({ const Value t56343[] = {f3466(0.0, mixc17_30768, day17_30775), G.BLACK17_3211, Value(0.12)}; call(mixc17_30768, undefined, t56343, uint32_t(3)); }); f3371(K2_30763, Q6_30764, Value(41.0), t56344, f3467(0.0, mixc17_30768, day17_30775)); });
return undefined;
}
// strip6 100027
Value f3599(Value a2_31780, Value b_31781, double d0_31782, double d1_31783, Value col_31784, Value c2_31777, Value p_31778) { 
(void)({ const Value t58483 = c2_31777; invoke(t58483, NM(180), SITE(36527), nullptr, uint32_t(0)); });
(void)({ const Value t58484 = c2_31777; ({ Arr* t58485 = array(1); spread(t58485, ({ const Value t58486[] = {a2_31780, Value(0.02), Value(d0_31782)}; call(p_31778, undefined, t58486, uint32_t(3)); })); const Value t58485r = invoke(t58484, NM(187), SITE(36528), t58485->a, uint32_t(t58485->n)); keep(t58485); t58485r; }); });
(void)({ const Value t58487 = c2_31777; ({ Arr* t58488 = array(1); spread(t58488, ({ const Value t58489[] = {b_31781, Value(0.02), Value(d0_31782)}; call(p_31778, undefined, t58489, uint32_t(3)); })); const Value t58488r = invoke(t58487, NM(186), SITE(36529), t58488->a, uint32_t(t58488->n)); keep(t58488); t58488r; }); });
(void)({ const Value t58490 = c2_31777; ({ Arr* t58491 = array(1); spread(t58491, ({ const Value t58492[] = {b_31781, Value(0.02), Value(d1_31783)}; call(p_31778, undefined, t58492, uint32_t(3)); })); const Value t58491r = invoke(t58490, NM(186), SITE(36530), t58491->a, uint32_t(t58491->n)); keep(t58491); t58491r; }); });
(void)({ const Value t58493 = c2_31777; ({ Arr* t58494 = array(1); spread(t58494, ({ const Value t58495[] = {a2_31780, Value(0.02), Value(d1_31783)}; call(p_31778, undefined, t58495, uint32_t(3)); })); const Value t58494r = invoke(t58493, NM(186), SITE(36531), t58494->a, uint32_t(t58494->n)); keep(t58494); t58494r; }); });
(void)({ const Value t58496 = c2_31777; invoke(t58496, NM(185), SITE(36532), nullptr, uint32_t(0)); });
(void)({ const Value t58497 = col_31784; set(c2_31777, NM(27), t58497, SITE(36533)); t58497; });
(void)({ const Value t58498 = c2_31777; invoke(t58498, NM(182), SITE(36534), nullptr, uint32_t(0)); });
return undefined;
}
// lockPanels 100189
Value f3613(Value q2_31899) { Globals& G = *now_; 
Value l_31900 = Value(array());
{ Box* i_31901 = box(Value(0.0));
for (bool t58755 = false;; t58755 = true) { if (t58755) { i_31901 = box(i_31901->v); (i_31901->v = Value((num(i_31901->v) + 1.0)));
 } if (!({ Value t58756 = i_31901->v; less(t58756, get(q2_31899, NM(1692), SITE(36690)), 0); })) break;
{
Value x02_31902 = ({ Value t58757 = get(q2_31899, NM(1691), SITE(36691)); element(t58757, i_31901->v); }); Value x12_31903 = ({ Value t58758 = get(q2_31899, NM(1691), SITE(36692)); element(t58758, add(i_31901->v, Value(1.0))); }); double n3_31904 = Jround(({ double t58759 = (num(x12_31903) - num(x02_31902)); (t58759 / G.P12_3287); })); double W9_31905 = ((num(x12_31903) - num(x02_31902)) / n3_31904);
{ double j_31906 = 0.0;
for (; (j_31906 < n3_31904); (j_31906 = (j_31906 + 1.0))) {
{
Value k_31907 = ({ const Value t58761[] = {q2_31899, i_31901->v, Value(j_31906)}; call(G.panelAt_3302, undefined, t58761, uint32_t(3)); }); double raw_31908 = ({ double t58768 = Jmod(num(({ Value t58764 = ({ Value t58763 = ({ const Value t58762[] = {q2_31899}; call(G.sum2_3303, undefined, t58762, uint32_t(1)); }); add(t58763, Value((num(i_31901->v) * 5.0))); }); add(t58764, Value(j_31906)); })), 8.0); (t58768 + (!equal(k_31907, TX(2304)) ? 0.0 : (equal(({ Value t58766; t58766 = ({ const Value t58767 = get(q2_31899, NM(1690), SITE(36694)); if (t58767.none()) goto L58765; get(t58767, NM(57), SITE(36695)); }); L58765: t58766; }), TX(1931)) ? 8.0 : (less(get(q2_31899, NM(115), SITE(36693)), Value(0.0), 0) ? 16.0 : 0.0)))); }); double sd_31909 = num((equal(k_31907, TX(2305)) ? i_31901->v : Value(((equal(k_31907, TX(2304)) || equal(k_31907, TX(2324))) ? raw_31908 : (equal(k_31907, TX(2329)) ? Jmod(raw_31908, 2.0) : (equal(k_31907, TX(2328)) ? Jmod(raw_31908, 5.0) : 0.0))))));
(void)({ const Value t58769 = l_31900; ({ const Value t58770[] = {made(SHAPE(584), {i_31901->v, Value(j_31906), add(x02_31902, Value(((j_31906 + 0.5) * W9_31905))), Value(W9_31905), k_31907, glue({k_31907, TX(348), Value(sd_31909)}), Value(function(w3614, "paint", 1, {k_31907, Value(sd_31909), q2_31899, Value(reinterpret_cast<uint64_t>(i_31901), 0)}, 2))})}; invoke(t58769, NM(2), SITE(36696), t58770, uint32_t(1)); }); });
}
} }
}
} }
return l_31900;
}
// woods3 103134
Value f3711(Value K2_32634, Value n3_32635, Value z_32636, Value i0_32637, Value N9_32638, Value x02_32639, Value dx_32640, Value SP_32641, Value Y_32642) { Globals& G = *now_; 
const Value t60283 = K2_32634; needObject(t60283); Value c2_32643 = get(t60283, NM(160), SITE(37629)); Value L5_32644 = get(t60283, NM(192), SITE(37630)); Value css12_32645 = get(t60283, NM(263), SITE(37631)); Value mixc17_32646 = get(t60283, NM(264), SITE(37632)); Value world_32647 = get(t60283, NM(150), SITE(37633)); Value land2_32648 = get(t60283, NM(79), SITE(37634)); Value PY_32649 = get(t60283, NM(324), SITE(37635)); Value tone3_32650 = get(t60283, NM(313), SITE(37636)); Value G21_32651 = element(G.CROWN_3483, z_32636); double m3_32652 = ({ Value t60284 = get(K2_32634, NM(202), SITE(37637)); (num(t60284) / num(add(z_32636, get(K2_32634, NM(314), SITE(37638))))); }); Value sd_32653 = get(world_32647, NM(137), SITE(37639)); Value R5_32654 = element(get(land2_32648, NM(813), SITE(37640)), n3_32635); double a2_32655 = (std::floor(((num(i0_32637) * num(dx_32640)) / num(G21_32651))) - 13.0); double b_32656 = (std::ceil(((num(add(i0_32637, N9_32638)) * num(dx_32640)) / num(G21_32651))) + 13.0); Value W_2_32657 = construct(global(NM(439), SITE(37641)), nullptr, uint32_t(0)); Value fall3_32660 = ({ const Value t60285[] = {K2_32634}; call(G.seasonHue_3484, undefined, t60285, uint32_t(1)); }); Value top3_32661 = Value(array()); Value kind3_32662 = Value(array()); Value all6_32663 = Value(array()); Value TH2_32664 = Value(array()); Value low9_32665 = (truthy(({ const Value t60289 = get(({ Value t60287 = get(K2_32634, NM(400), SITE(37642)); element(t60287, get(K2_32634, NM(401), SITE(37643))); }), NM(497), SITE(37644)); truthy(t60289) ? t60289 : get(({ Value t60288 = get(K2_32634, NM(400), SITE(37645)); element(t60288, get(K2_32634, NM(403), SITE(37646))); }), NM(497), SITE(37647)); })) ? ({ const Value t60286[] = {Value(0.6), z_32636}; call(PY_32649, undefined, t60286, uint32_t(2)); }) : Value(1000000000.0)); Value B13_32666 = get(get(world_32647, NM(79), SITE(37648)), NM(1145), SITE(37649)); Value room9_32667 = ({ const Value t60294 = ({ const Value t60292 = ({ const Value t60290 = get(K2_32634, NM(218), SITE(37650)); ({ const Value t60291[] = {Value(function(w3716, "", 1, {z_32636, world_32647}, 2))}; invoke(t60290, NM(53), SITE(37651), t60291, uint32_t(1)); }); }); ({ const Value t60293[] = {Value(function(w3717, "", 1, {B13_32666, z_32636}, 2))}; invoke(t60292, NM(16), SITE(37652), t60293, uint32_t(1)); }); }); ({ const Value t60295[] = {({ const Value t60298 = ({ const Value t60296 = get(K2_32634, NM(218), SITE(37653)); ({ const Value t60297[] = {Value(function(w3718, "", 1, {}, 2))}; invoke(t60296, NM(53), SITE(37654), t60297, uint32_t(1)); }); }); ({ const Value t60299[] = {Value(function(w3719, "", 1, {z_32636}, 2))}; invoke(t60298, NM(16), SITE(37655), t60299, uint32_t(1)); }); })}; invoke(t60294, NM(413), SITE(37656), t60295, uint32_t(1)); }); });
bool any2_32668 = false; double left_32669 = 16.0;
{ double i_32691 = a2_32655;
for (; (i_32691 <= b_32656); (i_32691 = (i_32691 + 1.0))) {
{
double X_32692 = (i_32691 * num(G21_32651)); Value H6_32693 = f3714(((X_32692 / num(dx_32640)) - num(i0_32637)), R5_32654, land2_32648, n3_32635, K2_32634, i0_32637); double k0_32694 = std::floor((X_32692 / 160.0)); double up6_32695 = (num(H6_32693) - num(({ const Value t60301 = world_32647; ({ const Value t60302[] = {Value(X_32692)}; invoke(t60301, NM(42), SITE(37657), t60302, uint32_t(1)); }); }))); Value D10_32696 = f3710(world_32647, n3_32635, i_32691, X_32692); Value g_32697 = get(D10_32696, NM(266), SITE(37658)); Value p_32698 = ({ const Value t60303[] = {f3712(k0_32694, W_2_32657, world_32647), f3712((k0_32694 + 1.0), W_2_32657, world_32647), Value(((X_32692 / 160.0) - k0_32694))}; call(G.mix3_261, undefined, t60303, uint32_t(3)); });
(void)({ double t60308 = (i_32691 - a2_32655); ({ const double t60307 = (less(p_32698, Value(0.05), 0) ? 0.0 : ({ Value t60306 = ({ const Value t60304[] = {Value((up6_32695 + (7.0 * num(g_32697)))), Value(3.5), Value(9.0)}; call(G.ease_263, undefined, t60304, uint32_t(3)); }); (num(t60306) * num(({ const Value t60305[] = {add(p_32698, Value((num(g_32697) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_263, undefined, t60305, uint32_t(3)); }))); })); put(top3_32661, Value(t60308), Value(t60307)); t60307; }); });
for (Walk t60309(room9_32667); t60309.next();) { const Value t60310 = listOf(t60309.now()); Value S37_32699 = element(t60310, 0.0); Value W9_32700 = element(t60310, 1.0);
{
double e_32701 = (std::fabs((X_32692 - num(S37_32699))) - num(W9_32700));
if ((e_32701 < 14.0)) {
(void)({ const Value t60311 = top3_32661; const Value t60312 = Value((i_32691 - a2_32655)); const Value t60313 = element(t60311, t60312); const double t60314 = (num(t60313) * num(({ const Value t60315[] = {Value((e_32701 / 14.0))}; call(G.clamp4_260, undefined, t60315, uint32_t(1)); }))); put(t60311, t60312, Value(t60314)); t60314; });
}
}
}
(void)({ double t60317 = (i_32691 - a2_32655); ({ const Value t60316 = get(D10_32696, NM(57), SITE(37659)); put(kind3_32662, Value(t60317), t60316); t60316; }); });
(void)({ const Value t60318 = D10_32696; put(all6_32663, Value((i_32691 - a2_32655)), t60318); t60318; });
if (less(element(top3_32661, (i_32691 - a2_32655)), Value(0.1), 1)) {
(void)(any2_32668 = true);
}
}
} }
if (!any2_32668) {
return undefined;
}
Value z2_32670 = element(made(SHAPE(594), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_32636); double dx2_32671 = ({ double t60319 = (5.0 * num(z2_32670)); (t60319 / num(get(K2_32634, NM(202), SITE(37660)))); }); Value n22_32672 = add(n3_32635, Value(1.0)); Value R22_32673 = element(get(land2_32648, NM(813), SITE(37661)), n22_32672); Value p0_32674 = ({ const Value t60320 = K2_32634; ({ const Value t60321[] = {get(K2_32634, NM(78), SITE(37662)), z2_32670}; invoke(t60320, NM(323), SITE(37663), t60321, uint32_t(2)); }); }); double bands_32677 = (less(z_32636, Value(1000.0), 1) ? 6.0 : (less(z_32636, Value(200.0), 1) ? 11.0 : 7.0)); Value base11_32678 = listed({({ const Value t60322[] = {z_32636, ({ const Value t60323 = K2_32634; ({ const Value t60324[] = {({ const Value t60325 = L5_32644; ({ const Value t60326[] = {listed({Value(58.0), Value(73.0), Value(46.0)})}; invoke(t60325, NM(297), SITE(37664), t60326, uint32_t(1)); }); }), Value(0.8)}; invoke(t60323, NM(310), SITE(37665), t60324, uint32_t(2)); }); })}; call(tone3_32650, undefined, t60322, uint32_t(2)); }), ({ const Value t60327[] = {z_32636, ({ const Value t60328 = K2_32634; ({ const Value t60329[] = {({ const Value t60330 = L5_32644; ({ const Value t60331[] = {listed({Value(68.0), Value(84.0), Value(54.0)})}; invoke(t60330, NM(297), SITE(37666), t60331, uint32_t(1)); }); }), Value(0.8)}; invoke(t60328, NM(310), SITE(37667), t60329, uint32_t(2)); }); })}; call(tone3_32650, undefined, t60327, uint32_t(2)); }), ({ const Value t60332[] = {z_32636, ({ const Value t60333 = K2_32634; ({ const Value t60334[] = {({ const Value t60335 = L5_32644; ({ const Value t60336[] = {element(fall3_32660, 0.0)}; invoke(t60335, NM(297), SITE(37668), t60336, uint32_t(1)); }); }), Value(0.9)}; invoke(t60333, NM(310), SITE(37669), t60334, uint32_t(2)); }); })}; call(tone3_32650, undefined, t60332, uint32_t(2)); }), ({ const Value t60337[] = {z_32636, ({ const Value t60338 = K2_32634; ({ const Value t60339[] = {({ const Value t60340 = L5_32644; ({ const Value t60341[] = {element(fall3_32660, 1.0)}; invoke(t60340, NM(297), SITE(37670), t60341, uint32_t(1)); }); }), Value(0.9)}; invoke(t60338, NM(310), SITE(37671), t60339, uint32_t(2)); }); })}; call(tone3_32650, undefined, t60337, uint32_t(2)); })});
(void)({ const Value t60342 = c2_32643; invoke(t60342, NM(35), SITE(37672), nullptr, uint32_t(0)); });
(void)({ const double t60343 = 0.7; set(c2_32643, NM(183), Value(t60343), SITE(37673)); t60343; });

{ Box* q2_32710 = box(Value(0.0));
for (bool t60344 = false;; t60344 = true) { if (t60344) { q2_32710 = box(q2_32710->v); (q2_32710->v = Value((num(q2_32710->v) + 1.0)));
 } if (!less(q2_32710->v, Value(bands_32677), 0)) break;
{
Value sets2_32711 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_32712 = box(Value(a2_32655));
for (bool t60345 = false;; t60345 = true) { if (t60345) { i_32712 = box(i_32712->v); (i_32712->v = Value((num(i_32712->v) + 1.0)));
 } if (!less(i_32712->v, Value(b_32656), 2)) break;
{
Value t_32713 = ({ Value t60346 = i_32712->v; f3722(num(t60346), num(q2_32710->v), a2_32655, b_32656, TH2_32664, all6_32663, sd_32653, n3_32635, top3_32661); });
if (less(t_32713, Value(0.1), 0)) {
continue;
}
Value H_3_32714 = get(element(all6_32663, (num(i_32712->v) - a2_32655)), NM(203), SITE(37674)); double X_32716 = (num(({ Value t60348 = ({ Value t60347 = i_32712->v; add(t60347, Value((0.5 * double(i32(num(q2_32710->v)) & i32(1.0))))); }); add(t60348, Value((0.5 * (num(f3723(0.0, sd_32653, n3_32635, i_32712, q2_32710, H_3_32714)) - 0.5)))); })) * num(G21_32651)); double u_32717 = ((X_32716 / num(dx_32640)) - num(i0_32637)); double j_32718 = std::floor(u_32717); Value y_32719 = ({ Value t60353 = (((j_32718 >= 0.0) && (j_32718 < (num(N9_32638) - 1.0))) ? ({ const Value t60349[] = {element(Y_32642, j_32718), element(Y_32642, (j_32718 + 1.0)), Value((u_32717 - j_32718))}; call(G.mix3_261, undefined, t60349, uint32_t(3)); }) : ({ const Value t60350[] = {f3714(u_32717, R5_32654, land2_32648, n3_32635, K2_32634, i0_32637), z_32636}; call(PY_32649, undefined, t60350, uint32_t(2)); })); add(t60353, Value(({ double t60352 = (({ double t60351 = (num(q2_32710->v) * num(G21_32651)); (t60351 * (0.8 + (0.28 * num(q2_32710->v)))); }) * m3_32652); (t60352 * (1.0 + (0.35 * (num(f3723(5.0, sd_32653, n3_32635, i_32712, q2_32710, H_3_32714)) - 0.5)))); }))); }); bool leafy_32720 = less(({ Value t60354 = element(kind3_32662, (num(i_32712->v) - a2_32655)); add(t60354, Value((0.5 * (num(f3723(7.0, sd_32653, n3_32635, i_32712, q2_32710, H_3_32714)) - 0.5)))); }), Value((-0.05)), 2); double T6_32721 = ({ double t60355 = (((!leafy_32720 ? (15.0 + (8.0 * num(f3723(1.0, sd_32653, n3_32635, i_32712, q2_32710, H_3_32714)))) : (9.0 + (5.0 * num(f3723(1.0, sd_32653, n3_32635, i_32712, q2_32710, H_3_32714))))) * m3_32652) * num(t_32713)); (t60355 * (0.8 + (0.07 * num(q2_32710->v)))); });
if (truthy(({ const Value t60366 = ({ const Value t60362 = ({ const Value t60359 = ({ const bool t60358 = ({ double t60356 = (num(y_32719) - T6_32721); less(Value(t60356), get(K2_32634, NM(321), SITE(37675)), 1); }); t60358 ? Value(t60358) : ({ const Value t60357 = q2_32710->v; !truthy(t60357) ? t60357 : Value(less(t_32713, Value(0.75), 0)); }); }); truthy(t60359) ? t60359 : Value(less(y_32719, low9_32665, 1)); }); truthy(t60362) ? t60362 : ({ const Value t60361 = q2_32710->v; !truthy(t60361) ? t60361 : Value(({ double t60360 = (num(y_32719) - T6_32721); less(Value(t60360), f3721(X_32716, PY_32649, R22_32673, land2_32648, n22_32672, K2_32634, dx2_32671, z2_32670, z_32636, p0_32674), 1); })); }); }); truthy(t60366) ? t60366 : Value((less(q2_32710->v, Value(3.0), 1) && less(y_32719, ({ const Value t60363[] = {add(({ const Value t60364 = world_32647; ({ const Value t60365[] = {Value(X_32716)}; invoke(t60364, NM(42), SITE(37676), t60365, uint32_t(1)); }); }), Value(2.0)), z_32636}; call(PY_32649, undefined, t60363, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_32722 = (!leafy_32720 ? (less(f3723(2.0, sd_32653, n3_32635, i_32712, q2_32710, H_3_32714), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3723(2.0, sd_32653, n3_32635, i_32712, q2_32710, H_3_32714), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t60367 = element(sets2_32711, k_32722); ({ const Value t60368[] = {({ const Value t60369 = K2_32634; ({ const Value t60370[] = {Value(X_32716), z_32636}; invoke(t60369, NM(323), SITE(37677), t60370, uint32_t(2)); }); }), y_32719, Value(T6_32721), f3723(3.0, sd_32653, n3_32635, i_32712, q2_32710, H_3_32714), Value((((less(add(q2_32710->v, Value(1.0)), Value(bands_32677), 0) && less(add(y_32719, Value(((num(G21_32651) * (0.8 + (0.28 * num(q2_32710->v)))) * m3_32652))), low9_32665, 0)) && (({ Value t60374 = ({ double t60371 = (num(i_32712->v) - 1.0); f3722(t60371, num(add(q2_32710->v, Value(1.0))), a2_32655, b_32656, TH2_32664, all6_32663, sd_32653, n3_32635, top3_32661); }); Value t60375 = ({ Value t60372 = i_32712->v; f3722(num(t60372), num(add(q2_32710->v, Value(1.0))), a2_32655, b_32656, TH2_32664, all6_32663, sd_32653, n3_32635, top3_32661); }); Jmin(Jmin(num(t60374), num(t60375)), num(({ Value t60373 = add(i_32712->v, Value(1.0)); f3722(num(t60373), num(add(q2_32710->v, Value(1.0))), a2_32655, b_32656, TH2_32664, all6_32663, sd_32653, n3_32635, top3_32661); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_32663, (num(i_32712->v) - a2_32655)), NM(590), SITE(37678))}; invoke(t60367, NM(2), SITE(37679), t60368, uint32_t(6)); }); });
}
} }
{ double k_32724 = 0.0;
for (; (k_32724 < 4.0); (k_32724 = (k_32724 + 1.0))) {
{
Value l_32725 = element(sets2_32711, k_32724);
if (!truthy(lengthOf(l_32725, SITE(37680)))) {
continue;
}
(void)({ const Value t60377 = c2_32643; invoke(t60377, NM(180), SITE(37681), nullptr, uint32_t(0)); });
{ double e_32726 = 0.0;
for (; ({ double t60379 = e_32726; less(Value(t60379), lengthOf(l_32725, SITE(37682)), 0); }); (void)(e_32726 = (e_32726 + 6.0))) {
{
Value x_32727 = element(l_32725, e_32726); Value y_32728 = element(l_32725, (e_32726 + 1.0)); Value T6_32729 = element(l_32725, (e_32726 + 2.0)); Value r_32730 = element(l_32725, (e_32726 + 3.0)); Value foot8_32731 = element(l_32725, (e_32726 + 4.0)); double u_32732 = Jmax(0.35, (num(T6_32729) * 0.035)); double W9_32733 = ({ double t60381 = ({ double t60380 = (num(G21_32651) * m3_32652); (t60380 * ((k_32724 < 2.0) ? 0.56 : 0.78)); }); (t60381 * (0.9 + (0.3 * num(r_32730)))); }); double F7_32734 = Jmin(num(low9_32665), num(add(y_32728, Value(((1.1 * num(G21_32651)) * m3_32652)))));
Value O2_32735 = null;
if (truthy(({ const bool t60382 = equal(get(c2_32643, NM(339), SITE(37683)), Value(true)); !t60382 ? Value(t60382) : get(G.KEPT_431, NM(132), SITE(37684)); }))) {
{
Value out10_32736 = element(l_32725, (e_32726 + 5.0)); Value was_32737 = element(out10_32736, q2_32710->v);
if (truthy(({ const Value t60388 = ({ const Value t60387 = ({ const Value t60386 = ({ const Value t60385 = ({ const Value t60383 = was_32737; !truthy(t60383) ? t60383 : Value(equal(get(was_32737, NM(265), SITE(37685)), Value(m3_32652))); }); !truthy(t60385) ? t60385 : Value(({ Value t60384 = get(was_32737, NM(164), SITE(37686)); equal(t60384, Value(k_32724)); })); }); !truthy(t60386) ? t60386 : Value(equal(get(was_32737, NM(209), SITE(37687)), foot8_32731)); }); !truthy(t60387) ? t60387 : Value((std::fabs((num(get(was_32737, NM(571), SITE(37688))) - num(T6_32729))) < 0.02)); }); !truthy(t60388) ? t60388 : Value((std::fabs(num(add(Value((num(get(was_32737, NM(312), SITE(37689))) - F7_32734)), y_32728))) < 0.02)); }))) {
{
if (truthy(({ const Value t60391 = get(was_32737, NM(221), SITE(37690)); !truthy(t60391) ? t60391 : ({ const Value t60389 = c2_32643; ({ const Value t60390[] = {get(was_32737, NM(221), SITE(37691)), x_32727, y_32728}; invoke(t60389, NM(1737), SITE(37692), t60390, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_32735 = was_32737);
}
} else {
(void)({ Value t60393 = q2_32710->v; ({ const Value t60392 = made(SHAPE(595), {Value(m3_32652), Value(k_32724), foot8_32731, T6_32729, Value((F7_32734 - num(y_32728))), null}); put(out10_32736, t60393, t60392); t60392; }); });
}
}
}
if ((k_32724 < 2.0)) {
{
if (truthy(foot8_32731)) {
{
(void)({ const Value t60394 = c2_32643; ({ const Value t60395[] = {Value((num(x_32727) - u_32732)), y_32728}; invoke(t60394, NM(187), SITE(37693), t60395, uint32_t(2)); }); });
(void)({ const Value t60396 = c2_32643; ({ const Value t60397[] = {Value((num(x_32727) - u_32732)), Value((num(y_32728) - (num(T6_32729) * 0.1)))}; invoke(t60396, NM(186), SITE(37694), t60397, uint32_t(2)); }); });
(void)({ const Value t60398 = c2_32643; ({ const Value t60399[] = {Value((num(x_32727) - (W9_32733 * 0.55))), Value((num(y_32728) - (num(T6_32729) * 0.07)))}; invoke(t60398, NM(186), SITE(37695), t60399, uint32_t(2)); }); });
}
} else {
(void)({ const Value t60400 = c2_32643; ({ const Value t60401[] = {Value((num(x_32727) - W9_32733)), Value(F7_32734)}; invoke(t60400, NM(187), SITE(37696), t60401, uint32_t(2)); }); });
}
(void)({ const Value t60402 = c2_32643; ({ const Value t60403[] = {Value((num(x_32727) - (W9_32733 * 0.96))), Value((num(y_32728) - (num(T6_32729) * (truthy(foot8_32731) ? 0.13 : 0.3))))}; invoke(t60402, NM(186), SITE(37697), t60403, uint32_t(2)); }); });
(void)({ const Value t60404 = c2_32643; ({ const Value t60405[] = {Value((num(x_32727) - (W9_32733 * 0.5))), Value((num(y_32728) - (num(T6_32729) * 0.74)))}; invoke(t60404, NM(186), SITE(37698), t60405, uint32_t(2)); }); });
(void)({ const Value t60406 = c2_32643; ({ const Value t60407[] = {add(x_32727, Value(((W9_32733 * 0.1) * (num(r_32730) - 0.5)))), Value((num(y_32728) - num(T6_32729)))}; invoke(t60406, NM(186), SITE(37699), t60407, uint32_t(2)); }); });
(void)({ const Value t60408 = c2_32643; ({ const Value t60409[] = {add(x_32727, Value((W9_32733 * 0.52))), Value((num(y_32728) - (num(T6_32729) * 0.7)))}; invoke(t60408, NM(186), SITE(37700), t60409, uint32_t(2)); }); });
(void)({ const Value t60410 = c2_32643; ({ const Value t60411[] = {add(x_32727, Value(W9_32733)), Value((num(y_32728) - (num(T6_32729) * (truthy(foot8_32731) ? 0.11 : 0.26))))}; invoke(t60410, NM(186), SITE(37701), t60411, uint32_t(2)); }); });
if (truthy(foot8_32731)) {
{
(void)({ const Value t60412 = c2_32643; ({ const Value t60413[] = {add(x_32727, Value((W9_32733 * 0.5))), Value((num(y_32728) - (num(T6_32729) * 0.06)))}; invoke(t60412, NM(186), SITE(37702), t60413, uint32_t(2)); }); });
(void)({ const Value t60414 = c2_32643; ({ const Value t60415[] = {add(x_32727, Value(u_32732)), Value((num(y_32728) - (num(T6_32729) * 0.1)))}; invoke(t60414, NM(186), SITE(37703), t60415, uint32_t(2)); }); });
(void)({ const Value t60416 = c2_32643; ({ const Value t60417[] = {add(x_32727, Value(u_32732)), y_32728}; invoke(t60416, NM(186), SITE(37704), t60417, uint32_t(2)); }); });
}
} else {
(void)({ const Value t60418 = c2_32643; ({ const Value t60419[] = {add(x_32727, Value(W9_32733)), Value(F7_32734)}; invoke(t60418, NM(186), SITE(37705), t60419, uint32_t(2)); }); });
}
}
} else {
{
double o_32738 = (((num(r_32730) - 0.5) * W9_32733) * 0.7); double H6_32739 = (num(T6_32729) * (0.86 + (0.3 * num(r_32730))));
if (truthy(foot8_32731)) {
{
(void)({ const Value t60420 = c2_32643; ({ const Value t60421[] = {Value((num(x_32727) - u_32732)), y_32728}; invoke(t60420, NM(187), SITE(37706), t60421, uint32_t(2)); }); });
(void)({ const Value t60422 = c2_32643; ({ const Value t60423[] = {Value((num(x_32727) - u_32732)), Value((num(y_32728) - (num(T6_32729) * 0.16)))}; invoke(t60422, NM(186), SITE(37707), t60423, uint32_t(2)); }); });
(void)({ const Value t60424 = c2_32643; ({ const Value t60425[] = {Value((num(x_32727) - (W9_32733 * 0.95))), Value((num(y_32728) - (num(T6_32729) * 0.06))), Value((num(x_32727) - (W9_32733 * 1.02))), Value((num(y_32728) - (H6_32739 * 0.3)))}; invoke(t60424, NM(243), SITE(37708), t60425, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t60426 = c2_32643; ({ const Value t60427[] = {Value((num(x_32727) - (W9_32733 * 0.6))), Value(F7_32734)}; invoke(t60426, NM(187), SITE(37709), t60427, uint32_t(2)); }); });
(void)({ const Value t60428 = c2_32643; ({ const Value t60429[] = {Value((num(x_32727) - (W9_32733 * 1.12))), add(y_32728, Value((num(T6_32729) * 0.1))), Value((num(x_32727) - (W9_32733 * 1.02))), Value((num(y_32728) - (H6_32739 * 0.22)))}; invoke(t60428, NM(243), SITE(37710), t60429, uint32_t(4)); }); });
}
}
(void)({ const Value t60430 = c2_32643; ({ const Value t60431[] = {Value((num(x_32727) - (W9_32733 * 1.04))), Value((num(y_32728) - (H6_32739 * 0.56))), Value(((num(x_32727) - (W9_32733 * 0.62)) + (o_32738 * 0.4))), Value((num(y_32728) - (H6_32739 * 0.6)))}; invoke(t60430, NM(243), SITE(37711), t60431, uint32_t(4)); }); });
(void)({ const Value t60432 = c2_32643; ({ const Value t60433[] = {Value(((num(x_32727) - (W9_32733 * 0.6)) + o_32738)), Value((num(y_32728) - (H6_32739 * 0.96))), Value(((num(x_32727) - (W9_32733 * 0.12)) + o_32738)), Value((num(y_32728) - (H6_32739 * 0.98)))}; invoke(t60432, NM(243), SITE(37712), t60433, uint32_t(4)); }); });
(void)({ const Value t60434 = c2_32643; ({ const Value t60435[] = {add(add(x_32727, Value((W9_32733 * 0.38))), Value(o_32738)), Value((num(y_32728) - (H6_32739 * 1.02))), add(add(x_32727, Value((W9_32733 * 0.48))), Value((o_32738 * 0.5))), Value((num(y_32728) - (H6_32739 * 0.7)))}; invoke(t60434, NM(243), SITE(37713), t60435, uint32_t(4)); }); });
(void)({ const Value t60436 = c2_32643; ({ const Value t60437[] = {add(x_32727, Value((W9_32733 * 0.98))), Value((num(y_32728) - (H6_32739 * 0.68))), add(x_32727, Value((W9_32733 * 1.02))), Value((num(y_32728) - (H6_32739 * 0.26)))}; invoke(t60436, NM(243), SITE(37714), t60437, uint32_t(4)); }); });
if (truthy(foot8_32731)) {
{
(void)({ const Value t60438 = c2_32643; ({ const Value t60439[] = {add(x_32727, Value((W9_32733 * 0.95))), Value((num(y_32728) - (num(T6_32729) * 0.05))), add(x_32727, Value(u_32732)), Value((num(y_32728) - (num(T6_32729) * 0.16)))}; invoke(t60438, NM(243), SITE(37715), t60439, uint32_t(4)); }); });
(void)({ const Value t60440 = c2_32643; ({ const Value t60441[] = {add(x_32727, Value(u_32732)), y_32728}; invoke(t60440, NM(186), SITE(37716), t60441, uint32_t(2)); }); });
}
} else {
(void)({ const Value t60442 = c2_32643; ({ const Value t60443[] = {add(x_32727, Value((W9_32733 * 1.1))), add(y_32728, Value((num(T6_32729) * 0.08))), add(x_32727, Value((W9_32733 * 0.62))), Value(F7_32734)}; invoke(t60442, NM(243), SITE(37717), t60443, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t60444 = O2_32735; !truthy(t60444) ? t60444 : Value((left_32669 > 0.0)); }))) {
{
(left_32669 = (left_32669 - 1.0));
(void)({ Value t60448 = O2_32735; ({ const Value t60447 = ({ const Value t60445 = c2_32643; ({ const Value t60446[] = {x_32727, y_32728}; invoke(t60445, NM(710), SITE(37718), t60446, uint32_t(2)); }); }); set(t60448, NM(221), t60447, SITE(37719)); t60447; }); });
}
}
}
} }
(void)({ const Value t60452 = ({ const Value t60449[] = {({ const Value t60450[] = {element(base11_32678, k_32724), G.BLACK21_3419, Value((0.05 + (0.055 * Jmod(({ double t60451 = (num(q2_32710->v) * 2.0); (t60451 + k_32724); }), 3.0))))}; call(mixc17_32646, undefined, t60450, uint32_t(3)); })}; call(css12_32645, undefined, t60449, uint32_t(1)); }); set(c2_32643, NM(27), t60452, SITE(37720)); t60452; });
(void)({ const Value t60453 = c2_32643; invoke(t60453, NM(182), SITE(37721), nullptr, uint32_t(0)); });
if ((less(z_32636, Value(120.0), 0) && less(get(L5_32644, NM(293), SITE(37722)), Value(0.3), 1))) {
{
(void)({ const Value t60456 = ({ const Value t60454[] = {({ const Value t60455[] = {element(base11_32678, k_32724), G.BLACK21_3419, Value(0.3)}; call(mixc17_32646, undefined, t60455, uint32_t(3)); }), Value(0.5)}; call(css12_32645, undefined, t60454, uint32_t(2)); }); set(c2_32643, NM(179), t60456, SITE(37723)); t60456; });
(void)({ const Value t60457 = c2_32643; invoke(t60457, NM(184), SITE(37724), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t60458 = c2_32643; invoke(t60458, NM(40), SITE(37725), nullptr, uint32_t(0)); });
return undefined;
}
// function 103301
Value w3732(const Call& c) { Globals& G = *now_; (void)c;   const Value world_32778 = c.fn->held_()[0]; const double Z6_32773 = num(c.fn->held_()[1]); const Value i_32800 = c.fn->held_()[2];  Value n3_32806 = c[0]; 
return ({ const Value t60596[] = {get(world_32778, NM(137), SITE(37826)), add(add(Value(4000.0), n3_32806), Value(Z6_32773)), i_32800}; call(G.hash_264, undefined, t60596, uint32_t(3)); });
}
// function 103789
Value w3769(const Call& c) { (void)c;     Value v_33134 = c[0]; 
return Value((num(v_33134) * 0.55));
}
// traincar 104250
Value f3825(Value K2_33459, Value x_33460, Value y_33461, double m3_33462, Value q2_33463, Value dir_33464, double end2_33465, double e_33466, Value o_33467) { Globals& G = *now_; if (missing(o_33467)) o_33467 = Value(object()); 
const Value t62300 = K2_33459; needObject(t62300); Value c2_33468 = get(t62300, NM(160), SITE(38621)); Value L5_33469 = get(t62300, NM(192), SITE(38622)); Value css12_33470 = get(t62300, NM(263), SITE(38623)); Value P15_33471 = ({ const Value t62301[] = {K2_33459, x_33460, y_33461, Value(m3_33462), ({ const Value t62302[] = {get(K2_33459, NM(49), SITE(38624)), Value(0.55)}; call(css12_33470, undefined, t62302, uint32_t(2)); })}; call(G.pen6_3427, undefined, t62301, uint32_t(5)); }); Value f3_33472 = ({ const Value t62303[] = {K2_33459}; call(G.near6_2704, undefined, t62303, uint32_t(1)); }); double h4_33473 = 3.62; double w_33474 = 9.85;
(void)({ const Value t62304 = P15_33471; ({ const Value t62305[] = {Value((-w_33474)), Value(0.55), Value((2.0 * w_33474)), Value((h4_33473 - 0.75)), ({ const Value t62306[] = {({ const Value t62307 = get(o_33467, NM(6), SITE(38625)); truthy(t62307) ? t62307 : listed({Value(206.0), Value(210.0), Value(212.0)}); })}; call(f3_33472, undefined, t62306, uint32_t(1)); })}; invoke(t62304, NM(113), SITE(38626), t62305, uint32_t(5)); }); });
(void)({ const Value t62308 = P15_33471; ({ const Value t62309[] = {Value((-w_33474)), Value(((h4_33473 - 0.75) + 0.5)), Value((2.0 * w_33474)), Value(0.28), ({ const Value t62310[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(f3_33472, undefined, t62310, uint32_t(1)); }), Value(false)}; invoke(t62308, NM(113), SITE(38627), t62309, uint32_t(6)); }); });
if (!equal(get(o_33467, NM(725), SITE(38628)), Value(false))) {
(void)({ const Value t62311 = P15_33471; ({ const Value t62312[] = {Value((-w_33474)), Value(2.95), Value((2.0 * w_33474)), Value(0.34), ({ const Value t62313[] = {q2_33463}; call(f3_33472, undefined, t62313, uint32_t(1)); }), Value(false)}; invoke(t62311, NM(113), SITE(38629), t62312, uint32_t(6)); }); });
}
(void)({ const Value t62314 = P15_33471; ({ const Value t62315[] = {Value(((-w_33474) + 0.5)), Value(0.1), Value(((2.0 * w_33474) - 1.0)), Value(0.5), ({ const Value t62316[] = {listed({Value(66.0), Value(70.0), Value(74.0)})}; call(f3_33472, undefined, t62316, uint32_t(1)); }), Value(false)}; invoke(t62314, NM(113), SITE(38630), t62315, uint32_t(6)); }); });
Value g_33475 = ({ const Value t62317[] = {({ const Value t62318 = K2_33459; ({ const Value t62319[] = {({ const Value t62320 = L5_33469; ({ const Value t62321[] = {listed({Value(58.0), Value(70.0), Value(80.0)})}; invoke(t62320, NM(297), SITE(38631), t62321, uint32_t(1)); }); }), listed({Value(246.0), Value(250.0), Value(255.0)}), Value((0.94 * num(({ const Value t62322[] = {K2_33459}; call(G.eve3_3436, undefined, t62322, uint32_t(1)); }))))}; invoke(t62318, NM(264), SITE(38632), t62319, uint32_t(3)); }); })}; call(css12_33470, undefined, t62317, uint32_t(1)); });
(void)({ const Value t62323 = c2_33468; invoke(t62323, NM(180), SITE(38633), nullptr, uint32_t(0)); });
{ double j_33476 = 0.0;
for (; (j_33476 < 4.0); (j_33476 = (j_33476 + 1.0))) {
{
double a2_33477 = (((-w_33474) + 1.6) + (j_33476 * 4.95));
(void)({ const Value t62325 = c2_33468; ({ const Value t62326[] = {({ const Value t62327 = P15_33471; ({ const Value t62328[] = {Value((a2_33477 + 1.9))}; invoke(t62327, NM(114), SITE(38634), t62328, uint32_t(1)); }); }), ({ const Value t62329 = P15_33471; ({ const Value t62330[] = {Value(2.72)}; invoke(t62329, NM(271), SITE(38635), t62330, uint32_t(1)); }); }), Value((2.0 * m3_33462)), Value((1.05 * m3_33462))}; invoke(t62325, NM(245), SITE(38636), t62326, uint32_t(4)); }); });
}
} }
(void)({ const Value t62331 = g_33475; set(c2_33468, NM(27), t62331, SITE(38637)); t62331; });
(void)({ const Value t62332 = c2_33468; invoke(t62332, NM(182), SITE(38638), nullptr, uint32_t(0)); });
(void)({ const Value t62333 = c2_33468; invoke(t62333, NM(180), SITE(38639), nullptr, uint32_t(0)); });
{ double j_33478 = 0.0;
for (; (j_33478 < 4.0); (j_33478 = (j_33478 + 1.0))) {
{
double a2_33479 = (((-w_33474) + 1.5) + (j_33478 * 4.95));
(void)({ const Value t62335 = c2_33468; ({ const Value t62336[] = {({ const Value t62337 = P15_33471; ({ const Value t62338[] = {Value(a2_33479)}; invoke(t62337, NM(114), SITE(38640), t62338, uint32_t(1)); }); }), ({ const Value t62339 = P15_33471; ({ const Value t62340[] = {Value(2.75)}; invoke(t62339, NM(271), SITE(38641), t62340, uint32_t(1)); }); }), Value((0.62 * m3_33462)), Value((1.1 * m3_33462))}; invoke(t62335, NM(245), SITE(38642), t62336, uint32_t(4)); }); });
(void)({ const Value t62341 = c2_33468; ({ const Value t62342[] = {({ const Value t62343 = P15_33471; ({ const Value t62344[] = {Value((a2_33479 + 0.7))}; invoke(t62343, NM(114), SITE(38643), t62344, uint32_t(1)); }); }), ({ const Value t62345 = P15_33471; ({ const Value t62346[] = {Value(2.75)}; invoke(t62345, NM(271), SITE(38644), t62346, uint32_t(1)); }); }), Value((0.62 * m3_33462)), Value((1.1 * m3_33462))}; invoke(t62341, NM(245), SITE(38645), t62342, uint32_t(4)); }); });
}
} }
(void)({ const Value t62347 = c2_33468; invoke(t62347, NM(182), SITE(38646), nullptr, uint32_t(0)); });
if ((m3_33462 > 4.0)) {
{
Value l_33480 = Value(array());
{ double j_33481 = 0.0;
for (; (j_33481 < 4.0); (j_33481 = (j_33481 + 1.0))) {
{
double a2_33482 = (((-w_33474) + 1.42) + (j_33481 * 4.95));
(void)({ const Value t62349 = P15_33471; ({ const Value t62350[] = {Value(a2_33482), Value(0.7), Value(1.48), Value(2.2), (equal(get(o_33467, NM(725), SITE(38647)), Value(false)) ? ({ const Value t62351[] = {q2_33463}; call(f3_33472, undefined, t62351, uint32_t(1)); }) : TX(397))}; invoke(t62349, NM(113), SITE(38648), t62350, uint32_t(5)); }); });
if (!equal(get(o_33467, NM(725), SITE(38649)), Value(false))) {
(void)({ const Value t62352 = P15_33471; ({ const Value t62353[] = {Value(a2_33482), Value(0.7), Value(1.48), Value(0.85), ({ const Value t62354[] = {q2_33463}; call(f3_33472, undefined, t62354, uint32_t(1)); }), Value(false)}; invoke(t62352, NM(113), SITE(38650), t62353, uint32_t(6)); }); });
}
(void)({ const Value t62355 = l_33480; ({ const Value t62356[] = {listed({listed({Value((a2_33482 + 0.74)), Value(0.7)}), listed({Value((a2_33482 + 0.74)), Value(2.9)})})}; invoke(t62355, NM(2), SITE(38651), t62356, uint32_t(1)); }); });
}
} }
(void)({ const Value t62357 = P15_33471; ({ const Value t62358[] = {l_33480, ({ const Value t62359[] = {get(K2_33459, NM(49), SITE(38652)), Value(0.4)}; call(css12_33470, undefined, t62359, uint32_t(2)); }), Value(0.7)}; invoke(t62357, NM(276), SITE(38653), t62358, uint32_t(3)); }); });
}
}
if (truthy(end2_33465)) {
{
double d_33483 = (end2_33465 * num(dir_33464));
(void)({ const Value t62360 = P15_33471; ({ const Value t62361[] = {listed({listed({Value((d_33483 * w_33474)), Value(0.5)}), listed({Value((d_33483 * (w_33474 + 0.1))), Value((h4_33473 - 0.3))}), listed({Value((d_33483 * (w_33474 - 1.0))), Value((h4_33473 - 0.3))}), listed({Value((d_33483 * (w_33474 - 1.0))), Value(0.5)})}), ({ const Value t62362[] = {q2_33463}; call(f3_33472, undefined, t62362, uint32_t(1)); })}; invoke(t62360, NM(275), SITE(38654), t62361, uint32_t(2)); }); });
(void)({ const Value t62363 = P15_33471; ({ const Value t62364[] = {listed({listed({Value((d_33483 * (w_33474 + 0.08))), Value(1.6)}), listed({Value((d_33483 * (w_33474 + 0.08))), Value(3.0)}), listed({Value((d_33483 * (w_33474 - 0.8))), Value(3.0)}), listed({Value((d_33483 * (w_33474 - 0.8))), Value(1.6)})}), ({ const Value t62365[] = {listed({Value(34.0), Value(38.0), Value(44.0)})}; call(f3_33472, undefined, t62365, uint32_t(1)); })}; invoke(t62363, NM(275), SITE(38655), t62364, uint32_t(2)); }); });
if (less(({ const Value t62366[] = {K2_33459}; call(G.eve3_3436, undefined, t62366, uint32_t(1)); }), Value(0.03), 1)) {
(void)({ const Value t62367[] = {K2_33459, ({ const Value t62368 = P15_33471; ({ const Value t62369[] = {Value((d_33483 * w_33474))}; invoke(t62368, NM(114), SITE(38656), t62369, uint32_t(1)); }); }), ({ const Value t62370 = P15_33471; ({ const Value t62371[] = {Value(1.2)}; invoke(t62370, NM(271), SITE(38657), t62371, uint32_t(1)); }); }), Value((((end2_33465 > 0.0) ? 5.0 : 2.0) * m3_33462)), ((end2_33465 > 0.0) ? listed({Value(255.0), Value(244.0), Value(214.0)}) : G.RED16_3420), Value((0.7 * num(({ const Value t62372[] = {K2_33459}; call(G.eve3_3436, undefined, t62372, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t62367, uint32_t(6)); });
}
}
}
if ((Jmod(e_33466, 3.0) == 1.0)) {
(void)({ const Value t62373 = P15_33471; ({ const Value t62374[] = {listed({listed({listed({Value((-1.4)), Value(h4_33473)}), listed({Value(0.0), Value((h4_33473 + 1.3))}), listed({Value(1.4), Value(h4_33473)})}), listed({listed({Value((-0.9)), Value((h4_33473 + 1.3))}), listed({Value(0.9), Value((h4_33473 + 1.3))})})}), ({ const Value t62375[] = {listed({Value(84.0), Value(88.0), Value(92.0)})}; call(f3_33472, undefined, t62375, uint32_t(1)); }), Value(1.2)}; invoke(t62373, NM(276), SITE(38658), t62374, uint32_t(3)); }); });
}
return undefined;
}
// put3 110518
Value f4098(Value L5_35696, Value l_35697, double kind3_35698, Value col_35699, Value W9_35700, Value second4_35701, Value share9_35702) { Globals& G = *now_; 
for (Walk t67112(G.T3_3765); t67112.next();) { Value t_35703 = t67112.now();
for (Walk t67113(t_35703); t67113.next();) { Value i_35704 = t67113.now();
{
Value e_35705 = element(l_35697, i_35704); Value w_35706 = ({ const Value t67114[] = {e_35705}; call(W9_35700, undefined, t67114, uint32_t(1)); });
(void)({ const Value t67115 = L5_35696; ({ const Value t67116[] = {get(e_35705, NM(254), SITE(41219)), ({ const Value t67117[] = {e_35705}; call(col_35699, undefined, t67117, uint32_t(1)); }), Value(kind3_35698), element(w_35706, 0.0), element(w_35706, 1.0), (truthy(second4_35701) ? ({ const Value t67118[] = {e_35705}; call(second4_35701, undefined, t67118, uint32_t(1)); }) : null), (truthy(second4_35701) ? ({ const Value t67119[] = {e_35705, i_35704}; call(share9_35702, undefined, t67119, uint32_t(2)); }) : Value(0.0))}; invoke(t67115, NM(486), SITE(41220), t67116, uint32_t(7)); }); });
}
}
}
return undefined;
}
// function 110567
Value w4112(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35736 = c.fn->held_()[0];  Value e_35761 = c[0]; 
return ({ const Value t67275[] = {sc_35736, get(e_35761, NM(1157), SITE(41398))}; call(G.G__3761, undefined, t67275, uint32_t(2)); });
}
// face5 110698
Value f4163(Value sc_35875, Value L5_35876, Value a2_35877, Value b_35878, Value c2_35879, Value d_35880, Value cut3_35881, Value o_35882, Value rough_35883, Value afar2_35884) { Globals& G = *now_; if (missing(rough_35883)) rough_35883 = listed({Value(1.0), Value(1.0)}); if (missing(afar2_35884)) afar2_35884 = Value(false); 
Value Q6_35885 = f4162(sc_35875, cut3_35881); Value sd_35886 = get(get(sc_35875, NM(4), SITE(41613)), NM(137), SITE(41614)); double len3_35887 = ({ Value t67420 = get(b_35878, NM(78), SITE(41615)); (num(t67420) - num(get(a2_35877, NM(78), SITE(41616)))); }); Value id_35888 = get(get(get(sc_35875, NM(4), SITE(41617)), NM(79), SITE(41618)), NM(50), SITE(41619)); Value base11_35889 = ({ const Value t67421 = sc_35875; ({ const Value t67422[] = {({ const Value t67424 = ({ const Value t67423[] = {id_35888, get(cut3_35881, NM(57), SITE(41620))}; call(G.soilOf2_1987, undefined, t67423, uint32_t(2)); }); truthy(t67424) ? t67424 : get(get(a2_35877, NM(1157), SITE(41621)), NM(365), SITE(41622)); })}; invoke(t67421, NM(586), SITE(41623), t67422, uint32_t(1)); }); }); double n3_35890 = Jmax(1.0, Jround((len3_35887 / (truthy(afar2_35884) ? 3.4 : 1.15)))); double high4_35891 = ({ double t67427 = ({ Value t67425 = get(d_35880, NM(203), SITE(41624)); (num(t67425) - num(get(a2_35877, NM(203), SITE(41625)))); }); Jmax(t67427, ({ Value t67426 = get(c2_35879, NM(203), SITE(41626)); (num(t67426) - num(get(b_35878, NM(203), SITE(41627)))); })); }); double mAll_35893 = f4164(high4_35891, afar2_35884); double mid5_35894 = (num(({ Value t67428 = get(cut3_35881, NM(126), SITE(41628)); add(t67428, get(cut3_35881, NM(127), SITE(41629))); })) / 2.0); Value G21_35895 = Value(array());
Value body3_35897 = ({ const Value t67429 = sc_35875; ({ const Value t67430[] = {base11_35889, Value(0.32)}; invoke(t67429, NM(310), SITE(41630), t67430, uint32_t(2)); }); }); Value pale2_35898 = ({ const Value t67431 = sc_35875; ({ const Value t67432[] = {({ const Value t67433[] = {base11_35889, listed({Value(222.0), Value(212.0), Value(190.0)}), Value(0.16)}; call(G.mixc6_3741, undefined, t67433, uint32_t(3)); }), Value(0.5)}; invoke(t67431, NM(310), SITE(41631), t67432, uint32_t(2)); }); }); Value dark5_35899 = ({ const Value t67434[] = {({ const Value t67435 = sc_35875; ({ const Value t67436[] = {base11_35889, Value(0.2)}; invoke(t67435, NM(310), SITE(41632), t67436, uint32_t(2)); }); }), Value(0.62)}; call(G.dim4_3742, undefined, t67434, uint32_t(2)); });


{ double i_35926 = (-1.0);
for (; (i_35926 <= (n3_35890 + 1.0)); (i_35926 = (i_35926 + 1.0))) {
{
bool whole3_35927 = ((i_35926 <= 0.0) || (i_35926 >= n3_35890)); Value X_35928 = ({ Value t67441 = get(a2_35877, NM(78), SITE(41633)); add(t67441, Value(((len3_35887 * ({ double t67440 = i_35926; (t67440 + (whole3_35927 ? 0.0 : (0.62 * (num(({ const Value t67438[] = {sd_35886, Value(995.0), Value(({ double t67439 = Jround((num(get(a2_35877, NM(78), SITE(41634))) * 2.0)); (t67439 + i_35926); }))}; call(G.hash_264, undefined, t67438, uint32_t(3)); })) - 0.5)))); })) / n3_35890))); }); double u_35929 = ((num(X_35928) - num(get(a2_35877, NM(78), SITE(41635)))) / len3_35887); Value F7_35930 = ({ const Value t67442[] = {get(a2_35877, NM(254), SITE(41636)), get(b_35878, NM(254), SITE(41637)), Value(u_35929)}; call(G.lerp32_3772, undefined, t67442, uint32_t(3)); }); Value K2_35931 = ({ const Value t67443[] = {get(d_35880, NM(254), SITE(41638)), get(c2_35879, NM(254), SITE(41639)), Value(u_35929)}; call(G.lerp32_3772, undefined, t67443, uint32_t(3)); }); double H6_35932 = ({ Value t67444 = element(K2_35931, 1.0); (num(t67444) - num(element(F7_35930, 1.0))); }); double ox_35933 = (({ Value t67445 = element(K2_35931, 0.0); (num(t67445) - num(element(F7_35930, 0.0))); }) / 2.5); double oz_35934 = (({ Value t67446 = element(K2_35931, 2.0); (num(t67446) - num(element(F7_35930, 2.0))); }) / 2.5); Value big4_35935 = ({ const Value t67447[] = {Value((H6_35932 / 3.5))}; call(G.clamp4_260, undefined, t67447, uint32_t(1)); }); double lip_35936 = (equal(get(Q6_35885, NM(164), SITE(41640)), Value(23.0)) ? 0.0 : ({ double t67449 = (num(big4_35935) * Jmin(1.7, (H6_35932 * 0.24))); (t67449 * num(({ Value t67448 = f4167(985.0, (num(X_35928) / 8.5), sd_35886); add(t67448, Value((0.7 * num(f4167(986.0, (num(X_35928) / 2.6), sd_35886))))); }))); })); double rib_35937 = Jpow((1.0 - std::fabs(num(f4167(987.0, (num(X_35928) / num(get(Q6_35885, NM(71), SITE(41641)))), sd_35886)))), 2.0); double rib2_35938 = std::fabs(num(f4167(988.0, (num(X_35928) / (num(get(Q6_35885, NM(71), SITE(41642))) * 0.32)), sd_35886))); double rub3_35939 = ({ double t67454 = ({ double t67452 = (num(get(Q6_35885, NM(209), SITE(41643))) * num(big4_35935)); (t67452 * num(({ const Value t67450[] = {Value(({ double t67451 = (0.2 + (1.2 * num(f4167(989.0, (num(X_35928) / 6.2), sd_35886)))); (t67451 + (0.6 * num(f4167(992.0, (num(X_35928) / 2.1), sd_35886)))); })), Value(0.0), Value(1.3)}; call(G.clamp4_260, undefined, t67450, uint32_t(3)); }))); }); (t67454 * (0.6 + (0.55 * num(({ const Value t67453[] = {sd_35886, Value(997.0), Value(Jround((num(X_35928) * 4.0)))}; call(G.hash_264, undefined, t67453, uint32_t(3)); }))))); }); Value l_35940 = Value(array()); double T03_35941 = Jmax(1.0, (H6_35932 / num(get(Q6_35885, NM(776), SITE(41644))))); Value end2_35942 = ((i_35926 <= 0.0) ? element(rough_35883, 0.0) : ((i_35926 >= n3_35890) ? element(rough_35883, 1.0) : Value(1.0))); double m3_35943 = (!truthy(end2_35942) ? 1.0 : (whole3_35927 ? f4164(H6_35932, afar2_35884) : mAll_35893));
(void)({ const Value t67455 = G21_35895; ({ const Value t67456[] = {l_35940}; invoke(t67455, NM(2), SITE(41645), t67456, uint32_t(1)); }); });
if (!truthy(end2_35942)) {
{
for (Walk t67457(listed({Value(0.0), Value(1.0)})); t67457.next();) { Value e_35944 = t67457.now();
(void)({ const Value t67458 = l_35940; ({ const Value t67459[] = {made(SHAPE(651), {(truthy(e_35944) ? K2_35931 : F7_35930), X_35928, Value((num(e_35944) * H6_35932)), Value(f4166(X_35928, (num(e_35944) * H6_35932), mid5_35894, Q6_35885, cut3_35881, sd_35886)), Value(0.5), Value(0.0), Value(H6_35932), null, Value(0.0), null, e_35944})}; invoke(t67458, NM(2), SITE(41646), t67459, uint32_t(1)); }); });
}
continue;
}
}
{ double e_35945 = 0.0;
for (; (e_35945 <= m3_35943); (e_35945 = (e_35945 + 1.0))) {
{
double v_35946 = (e_35945 / m3_35943); double y_35947 = ((e_35945 == m3_35943) ? H6_35932 : Jmax(0.0, (((H6_35932 * 0.985) + lip_35936) * (v_35946 + (((whole3_35927 || !truthy(e_35945)) || (e_35945 >= (m3_35943 - 1.0))) ? 0.0 : ((0.62 / m3_35943) * (num(({ const Value t67461[] = {sd_35886, Value(993.0), Value(Jround((num(X_35928) * 4.0))), Value(e_35945)}; call(G.hash_264, undefined, t67461, uint32_t(4)); })) - 0.5))))))); double bed3_35948 = f4166(X_35928, y_35947, mid5_35894, Q6_35885, cut3_35881, sd_35886); double k_35949 = std::floor(bed3_35948); Value t_35950 = ({ const Value t67462[] = {get(cut3_35881, NM(141), SITE(41647)), Value(k_35949), Value(2.0)}; call(G.hash_264, undefined, t67462, uint32_t(3)); }); Value block7_35951 = ({ const Value t67463[] = {Value(((num(get(cut3_35881, NM(141), SITE(41648))) * 31.0) + k_35949)), Value(std::floor(({ Value t67465 = add(X_35928, Value((3.0 * num(({ const Value t67464[] = {get(cut3_35881, NM(141), SITE(41649)), Value(k_35949), Value(9.0)}; call(G.hash_264, undefined, t67464, uint32_t(3)); }))))); (num(t67465) / ((num(get(Q6_35885, NM(776), SITE(41650))) * 1.3) + 1.1)); }))), Value(4.0)}; call(G.hash_264, undefined, t67463, uint32_t(3)); }); Value stair_35952 = (equal(get(Q6_35885, NM(164), SITE(41651)), Value(21.0)) ? ({ const Value t67466[] = {Value(v_35946), ({ const Value t67467[] = {Value((((k_35949 + 0.5) + (0.5 * num(t_35950))) / T03_35941))}; call(G.clamp4_260, undefined, t67467, uint32_t(1)); }), Value(0.75)}; call(G.mix3_261, undefined, t67466, uint32_t(3)); }) : Value(v_35946));
Value back6_35953 = Value(({ double t67472 = (0.12 + (num(get(Q6_35885, NM(605), SITE(41652))) * num(stair_35952))); (t67472 + (num(big4_35935) * ({ double t67471 = ({ double t67468 = ((num(get(Q6_35885, NM(661), SITE(41653))) * (1.0 - rib_35937)) * (0.45 + (0.4 * v_35946))); (t67468 + ((0.35 * num(get(Q6_35885, NM(661), SITE(41654)))) * rib2_35938)); }); (t67471 + ({ Value t67470 = get(Q6_35885, NM(590), SITE(41655)); (num(t67470) * (({ double t67469 = (0.55 * num(block7_35951)); (t67469 + (0.45 * num(t_35950))); }) - 0.3)); })); }))); }));
if ((e_35945 == 0.0)) {
(void)(back6_35953 = Value(((-0.12) - (0.75 * rub3_35939))));
} else {
if ((y_35947 < rub3_35939)) {
(void)(back6_35953 = Value(({ Value t67474 = back6_35953; Jmin(num(t67474), (((-0.05) - (0.75 * (rub3_35939 - y_35947))) + (0.32 * (num(({ const Value t67473[] = {sd_35886, Value(998.0), Value(Jround((num(X_35928) * 4.0))), Value(e_35945)}; call(G.hash_264, undefined, t67473, uint32_t(4)); })) - 0.5)))); })));
}
}
(void)(back6_35953 = ((e_35945 == m3_35943) ? Value(2.5) : ({ const Value t67475[] = {back6_35953, Value((-0.8)), Value(2.3)}; call(G.clamp4_260, undefined, t67475, uint32_t(3)); })));
if ((e_35945 == (m3_35943 - 1.0))) {
(void)(back6_35953 = ({ const Value t67476[] = {back6_35953, Value(1.0), Value(2.2)}; call(G.clamp4_260, undefined, t67476, uint32_t(3)); }));
}
(void)({ const Value t67477 = l_35940; ({ const Value t67478[] = {made(SHAPE(651), {listed({({ Value t67479 = element(F7_35930, 0.0); add(t67479, Value((ox_35933 * num(back6_35953)))); }), Value(({ Value t67480 = add(element(F7_35930, 1.0), Value(y_35947)); (num(t67480) - ((e_35945 == 0.0) ? 0.08 : 0.0)); })), ({ Value t67481 = element(F7_35930, 2.0); add(t67481, Value((oz_35934 * num(back6_35953)))); })}), X_35928, Value(y_35947), Value(bed3_35948), t_35950, Value(((y_35947 < (rub3_35939 * 1.05)) ? 1.0 : 0.0)), Value(H6_35932), null, Value(0.0), null, Value(v_35946)})}; invoke(t67477, NM(2), SITE(41656), t67478, uint32_t(1)); }); });
}
} }
}
} }
double ax2_35902 = ({ Value t67482 = element(get(b_35878, NM(254), SITE(41657)), 0.0); (num(t67482) - num(element(get(a2_35877, NM(254), SITE(41658)), 0.0))); }); double az_35903 = ({ Value t67483 = element(get(b_35878, NM(254), SITE(41659)), 2.0); (num(t67483) - num(element(get(a2_35877, NM(254), SITE(41660)), 2.0))); }); double al_35904 = ({ const double t67484 = Jhypot(ax2_35902, az_35903); truthy(t67484) ? t67484 : 1.0; }); double dx_35905 = (ax2_35902 / al_35904); double dz_35906 = (az_35903 / al_35904); double ux_35907 = ({ Value t67485 = element(get(d_35880, NM(254), SITE(41661)), 0.0); (num(t67485) - num(element(get(a2_35877, NM(254), SITE(41662)), 0.0))); }); double uz_35908 = ({ Value t67486 = element(get(d_35880, NM(254), SITE(41663)), 2.0); (num(t67486) - num(element(get(a2_35877, NM(254), SITE(41664)), 2.0))); }); double ul_35909 = ({ const double t67487 = Jhypot(ux_35907, uz_35908); truthy(t67487) ? t67487 : 1.0; }); double bx4_35910 = (ux_35907 / ul_35909); double bz_35911 = (uz_35908 / ul_35909);

{ double i_35956 = 1.0;
for (; ({ double t67489 = i_35956; (t67489 < (num(lengthOf(G21_35895, SITE(41665))) - 1.0)); }); (i_35956 = (i_35956 + 1.0))) {
{ double e_35957 = 0.0; double m3_35958 = (num(lengthOf(element(G21_35895, i_35956), SITE(41666))) - 1.0);
for (; (e_35957 <= m3_35958); (e_35957 = (e_35957 + 1.0))) {
{
Value q2_35959 = ({ Value t67491 = element(G21_35895, i_35956); element(t67491, e_35957); }); Value l_35960 = ({ Value t67492 = element(G21_35895, (i_35956 - 1.0)); f4168(t67492, (e_35957 / m3_35958)); }); Value r_35961 = ({ Value t67493 = element(G21_35895, (i_35956 + 1.0)); f4168(t67493, (e_35957 / m3_35958)); }); Value up6_35962 = get(({ Value t67494 = element(G21_35895, i_35956); element(t67494, Jmin(m3_35958, (e_35957 + 1.0))); }), NM(254), SITE(41667)); Value lo_35963 = get(({ Value t67495 = element(G21_35895, i_35956); element(t67495, Jmax(0.0, (e_35957 - 1.0))); }), NM(254), SITE(41668)); double lean5_35966 = ({ double t67498 = ({ double t67496 = f4169(up6_35962, bx4_35910, bz_35911); (t67496 - f4169(lo_35963, bx4_35910, bz_35911)); }); (t67498 / Jmax(0.15, ({ Value t67497 = element(up6_35962, 1.0); (num(t67497) - num(element(lo_35963, 1.0))); }))); }); double deep4_35967 = ({ double t67502 = (({ double t67501 = ({ double t67500 = ({ double t67499 = f4169(l_35960, bx4_35910, bz_35911); (t67499 + f4169(r_35961, bx4_35910, bz_35911)); }); (t67500 + f4169(up6_35962, bx4_35910, bz_35911)); }); (t67501 + f4169(lo_35963, bx4_35910, bz_35911)); }) / 4.0); (t67502 - f4169(get(q2_35959, NM(254), SITE(41669)), bx4_35910, bz_35911)); });
double k_35968 = ({ double t67509 = ({ double t67505 = (1.0 + (0.34 * num(({ const Value t67503[] = {Value(deep4_35967), Value((-0.6)), Value(0.5)}; call(G.clamp4_260, undefined, t67503, uint32_t(3)); })))); (t67505 * (1.0 + (({ Value t67504 = get(Q6_35885, NM(313), SITE(41670)); (num(t67504) * (num(get(q2_35959, NM(153), SITE(41671))) - 0.5)); }) * 2.0))); }); (t67509 * num(({ const Value t67506[] = {Value(0.86), Value(1.04), ({ const Value t67507[] = {get(q2_35959, NM(8), SITE(41672)), Value(0.0), ({ const Value t67508[] = {Value((num(get(q2_35959, NM(221), SITE(41673))) * 0.6)), Value(0.1), Value(3.5)}; call(G.clamp4_260, undefined, t67508, uint32_t(3)); })}; call(G.ease_263, undefined, t67507, uint32_t(3)); })}; call(G.mix3_261, undefined, t67506, uint32_t(3)); }))); });
if (truthy(get(q2_35959, NM(209), SITE(41674)))) {
{
Value h5_35971 = ({ const Value t67510[] = {sd_35886, Value(999.0), Value(Jround((num(get(q2_35959, NM(114), SITE(41675))) * 4.0))), Value(e_35957)}; call(G.hash_264, undefined, t67510, uint32_t(4)); });
(void)({ const Value t67513 = ({ const Value t67511[] = {({ const Value t67512[] = {body3_35897, pale2_35898, Value((0.7 * num(h5_35971)))}; call(G.mixc6_3741, undefined, t67512, uint32_t(3)); }), Value((k_35968 * (0.8 + (0.22 * num(h5_35971)))))}; call(G.dim4_3742, undefined, t67511, uint32_t(2)); }); set(q2_35959, NM(160), t67513, SITE(41676)); t67513; });
(void)({ const Value t67517 = ((less(h5_35971, Value(0.45), 0) && less(get(Q6_35885, NM(72), SITE(41679)), Value(0.2), 1)) ? ({ const Value t67514[] = {f4165(({ const Value t67515[] = {Value((({ Value t67516 = get(q2_35959, NM(114), SITE(41677)); (num(t67516) - num(get(a2_35877, NM(78), SITE(41678)))); }) / len3_35887))}; call(G.clamp4_260, undefined, t67515, uint32_t(1)); }), sc_35875, d_35880, c2_35879), Value(k_35968)}; call(G.dim4_3742, undefined, t67514, uint32_t(2)); }) : dark5_35899); set(q2_35959, NM(1791), t67517, SITE(41680)); t67517; });
(void)({ const double t67518 = (less(h5_35971, Value(0.45), 0) ? 0.36 : 0.2); set(q2_35959, NM(78), Value(t67518), SITE(41681)); t67518; });
}
} else {
{
(void)({ const Value t67521 = ({ const Value t67519[] = {({ const Value t67520[] = {body3_35897, pale2_35898, Value((0.5 * num(get(q2_35959, NM(153), SITE(41682)))))}; call(G.mixc6_3741, undefined, t67520, uint32_t(3)); }), Value(k_35968)}; call(G.dim4_3742, undefined, t67519, uint32_t(2)); }); set(q2_35959, NM(160), t67521, SITE(41683)); t67521; });
Value flat12_35972 = ({ const Value t67522[] = {Value(((lean5_35966 - 0.45) * 1.1))}; call(G.clamp4_260, undefined, t67522, uint32_t(1)); }); Value g_35973 = ((e_35957 >= (m3_35958 - 1.0)) ? Value(((e_35957 == m3_35958) ? 1.0 : 0.55)) : ({ const Value t67523[] = {Value(({ double t67526 = ({ Value t67524 = get(Q6_35885, NM(72), SITE(41684)); (num(t67524) * num(add(flat12_35972, Value((0.35 * num(get(q2_35959, NM(188), SITE(41685)))))))); }); (t67526 * (0.4 + (1.6 * num(({ const Value t67525[] = {sd_35886, Value(994.0), Value((num(get(q2_35959, NM(114), SITE(41686))) / 5.0)), Value((num(get(q2_35959, NM(8), SITE(41687))) / 3.0))}; call(G.noise2_266, undefined, t67525, uint32_t(4)); }))))); }))}; call(G.clamp4_260, undefined, t67523, uint32_t(1)); }));
(void)({ const Value t67527 = g_35973; set(q2_35959, NM(78), t67527, SITE(41688)); t67527; });
(void)({ const Value t67532 = (less(g_35973, Value(0.0), 1) ? ({ const Value t67528[] = {f4165(({ const Value t67529[] = {Value((({ Value t67530 = get(q2_35959, NM(114), SITE(41689)); (num(t67530) - num(get(a2_35877, NM(78), SITE(41690)))); }) / len3_35887))}; call(G.clamp4_260, undefined, t67529, uint32_t(1)); }), sc_35875, d_35880, c2_35879), ({ const Value t67531[] = {Value(k_35968), Value(0.8), Value(1.08)}; call(G.clamp4_260, undefined, t67531, uint32_t(3)); })}; call(G.dim4_3742, undefined, t67528, uint32_t(2)); }) : dark5_35899); set(q2_35959, NM(1791), t67532, SITE(41691)); t67532; });
}
}
}
} }
} }

Value S37_35914 = get(Q6_35885, NM(164), SITE(41692));
{ double i_35989 = 1.0;
for (; ({ double t67534 = i_35989; (t67534 < (num(lengthOf(G21_35895, SITE(41693))) - 2.0)); }); (i_35989 = (i_35989 + 1.0))) {
{
Value A3_35990 = element(G21_35895, i_35989); Value B13_35991 = element(G21_35895, (i_35989 + 1.0)); double ma_35992 = (num(lengthOf(A3_35990, SITE(41694))) - 2.0); double mb_35993 = (num(lengthOf(B13_35991, SITE(41695))) - 2.0);
if ((ma_35992 == mb_35993)) {
{
{ double e_35994 = 0.0;
for (; (e_35994 < ma_35992); (e_35994 = (e_35994 + 1.0))) {
{
Value p_35995 = element(A3_35990, e_35994); Value q2_35996 = element(B13_35991, e_35994); Value r_35997 = element(B13_35991, (e_35994 + 1.0)); Value t_35998 = element(A3_35990, (e_35994 + 1.0));
if (less(({ const Value t67536[] = {sd_35886, Value(996.0), Value(Jround((num(get(p_35995, NM(114), SITE(41696))) * 4.0))), Value(e_35994)}; call(G.hash_264, undefined, t67536, uint32_t(4)); }), Value(0.5), 0)) {
{
(void)f4172(t_35998, p_35995, q2_35996, L5_35876, S37_35914, o_35882, bx4_35910, bz_35911, Q6_35885, dx_35905, dz_35906);
(void)f4172(t_35998, q2_35996, r_35997, L5_35876, S37_35914, o_35882, bx4_35910, bz_35911, Q6_35885, dx_35905, dz_35906);
}
} else {
{
(void)f4172(p_35995, q2_35996, r_35997, L5_35876, S37_35914, o_35882, bx4_35910, bz_35911, Q6_35885, dx_35905, dz_35906);
(void)f4172(p_35995, r_35997, t_35998, L5_35876, S37_35914, o_35882, bx4_35910, bz_35911, Q6_35885, dx_35905, dz_35906);
}
}
}
} }
}
} else {
{ double x_35999 = 0.0; double y_36000 = 0.0;
for (; ((x_35999 < ma_35992) || (y_36000 < mb_35993)); ) {
if (((y_36000 >= mb_35993) || ((x_35999 < ma_35992) && ({ double t67538 = ((x_35999 + 1.0) / ma_35992); (t67538 <= ((y_36000 + 1.0) / mb_35993)); })))) {
{
(void)({ Value t67539 = element(A3_35990, (x_35999 + 1.0)); Value t67540 = element(A3_35990, x_35999); f4172(t67539, t67540, element(B13_35991, y_36000), L5_35876, S37_35914, o_35882, bx4_35910, bz_35911, Q6_35885, dx_35905, dz_35906); });
(x_35999 = (x_35999 + 1.0));
}
} else {
{
(void)({ Value t67541 = element(B13_35991, (y_36000 + 1.0)); Value t67542 = element(A3_35990, x_35999); f4172(t67541, t67542, element(B13_35991, y_36000), L5_35876, S37_35914, o_35882, bx4_35910, bz_35911, Q6_35885, dx_35905, dz_35906); });
(y_36000 = (y_36000 + 1.0));
}
}
} }
}
}
} }
Value D10_35916 = ({ Value t67543 = element(G21_35895, 1.0); element(t67543, (num(lengthOf(element(G21_35895, 1.0), SITE(41697))) - 1.0)); }); Value C7_35917 = ({ Value t67544 = element(G21_35895, (num(lengthOf(G21_35895, SITE(41698))) - 2.0)); element(t67544, (num(lengthOf(element(G21_35895, (num(lengthOf(G21_35895, SITE(41699))) - 2.0)), SITE(41700))) - 1.0)); }); Value top3_35918 = ({ const Value t67547 = ({ const Value t67545 = G21_35895; ({ const Value t67546[] = {Value(1.0), Value((-1.0))}; invoke(t67545, NM(232), SITE(41701), t67546, uint32_t(2)); }); }); ({ const Value t67548[] = {Value(function(w4173, "", 1, {}, 2))}; invoke(t67547, NM(16), SITE(41702), t67548, uint32_t(1)); }); }); double h4_35919 = double(i32(num(lengthOf(top3_35918, SITE(41703)))) >> (u32(1.0) & 31));
{ double i_36002 = 0.0;
for (; ({ double t67550 = (i_36002 + 1.0); less(Value(t67550), lengthOf(top3_35918, SITE(41704)), 0); }); (i_36002 = (i_36002 + 1.0))) {
(void)({ Value t67551 = ((i_36002 < h4_35919) ? D10_35916 : C7_35917); Value t67552 = element(top3_35918, i_36002); f4172(t67551, t67552, element(top3_35918, (i_36002 + 1.0)), L5_35876, S37_35914, o_35882, bx4_35910, bz_35911, Q6_35885, dx_35905, dz_35906); });
} }
(void)f4172(D10_35916, element(top3_35918, h4_35919), C7_35917, L5_35876, S37_35914, o_35882, bx4_35910, bz_35911, Q6_35885, dx_35905, dz_35906);
return undefined;
}
// rows5 110699
double f4164(double H6_35920, Value afar2_35884) { 
return (truthy(afar2_35884) ? ((H6_35920 < 1.2) ? 3.0 : 4.0) : ((H6_35920 < 1.2) ? 3.0 : Jmin(11.0, (4.0 + Jround((H6_35920 * 0.8))))));
}
// function 111406
Value w4201(const Call& c) { Globals& G = *now_; (void)c;   const Value lit8_36244 = c.fn->held_()[0];  Value v_36255 = c[0]; Value k2_36256 = c[1]; 
return ({ const Value t68019[] = {Value((num(v_36255) / Jmax(0.04, num(element(lit8_36244, k2_36256))))), Value(0.4), Value(2.5)}; call(G.clamp4_260, undefined, t68019, uint32_t(3)); });
}
// function 112219
Value w4258(const Call& c) { (void)c;     Value u_36701 = c[0]; 
return u_36701;
}
// function 112454
Value w4286(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36929 = c.fn->held_()[0]; const double k_36932 = num(c.fn->held_()[1]); const Value c2_36931 = c.fn->held_()[2];  Value v_36933 = c[0]; Value i_36934 = c[1]; 
return ({ const Value t69105[] = {Value(1.95), Value(({ double t69107 = (num(v_36933) * num(element(t_36929, i_36934))); (t69107 / ({ double t69106 = (k_36932 * num(element(c2_36931, i_36934))); (t69106 + ((1.0 - k_36932) * num(element(t_36929, i_36934)))); })); }))}; call(G.min10_3861, undefined, t69105, uint32_t(2)); });
}
// P15 112731
Value f4319(Value q2_37229, double x_37230, Value y_37231, Value at18_37213, Value p_37212) { 
return ({ const Value t69416[] = {q2_37229, Value(x_37230), add(get(p_37212, NM(221), SITE(42666)), y_37231)}; call(at18_37213, undefined, t69416, uint32_t(3)); });
}
// stake 112737
Value f4320(Value S37_37232, Value L5_37233, Value p_37234, Value at18_37235, double o_37236, Value side8_37237, Value kind3_37238, Value out10_37239, Value q2_37240) { Globals& G = *now_; 
if (equal(kind3_37238, TX(663))) {
{
Value e_37247 = (less(side8_37237, Value(0.0), 0) ? get(p_37234, NM(1764), SITE(42667)) : get(p_37234, NM(1765), SITE(42668)));
if (truthy(({ Value t69418; t69418 = ({ const Value t69419 = q2_37240; if (t69419.none()) goto L69417; get(t69419, NM(34), SITE(42669)); }); L69417: t69418; }))) {
(void)({ double t69421 = (o_37236 + ({ double t69420 = (num(side8_37237) * 0.38); (t69420 * (num(get(q2_37240, NM(34), SITE(42670))) - 1.0)); })); Value t69422 = get(q2_37240, NM(34), SITE(42671)); Value t69423 = get(q2_37240, NM(122), SITE(42672)); f4324(S37_37232, L5_37233, p_37234, at18_37235, t69421, side8_37237, out10_37239, t69422, t69423, get(q2_37240, NM(1016), SITE(42673))); });
} else {
(void)f4324(S37_37232, L5_37233, p_37234, at18_37235, (num(side8_37237) * Jmax(num(add(e_37247, Value(0.5))), (std::fabs(o_37236) - 0.35))), side8_37237, out10_37239, undefined, undefined, undefined);
}
return undefined;
}
}
Value K2_37241 = ({ const Value t69424 = element(G.POST_1179, kind3_37238); truthy(t69424) ? t69424 : get(G.POST_1179, NM(1189), SITE(42674)); }); Value w_37242 = get(K2_37241, NM(4), SITE(42675)); Value H6_37243 = get(K2_37241, NM(471), SITE(42676)); Value face7_37244 = (less(side8_37237, Value(0.0), 1) ? get(K2_37241, NM(125), SITE(42677)) : get(K2_37241, NM(363), SITE(42678))); Value f3_37245 = ({ const Value t69425 = S37_37232; ({ const Value t69426[] = {p_37234, Value(0.03)}; invoke(t69425, NM(694), SITE(42679), t69426, uint32_t(2)); }); });
if (truthy(get(K2_37241, NM(616), SITE(42680)))) {
{
bool top3_37250 = ({ Value t69427 = element(get(K2_37241, NM(616), SITE(42681)), 1.0); less(t69427, Value((num(H6_37243) - 0.01)), 3); });
(void)({ const Value t69428 = S37_37232; ({ const Value t69429[] = {L5_37233, p_37234, at18_37235, Value(o_37236), w_37242, (top3_37250 ? element(get(K2_37241, NM(616), SITE(42682)), 0.0) : H6_37243), Value((num(w_37242) * 0.8)), get(K2_37241, NM(6), SITE(42683))}; invoke(t69428, NM(1059), SITE(42684), t69429, uint32_t(8)); }); });
(void)({ double t69430 = (num(w_37242) * 1.12); double t69431 = (num(w_37242) * 0.9); Value t69432 = element(get(K2_37241, NM(616), SITE(42685)), 0.0); Value t69433 = element(get(K2_37241, NM(616), SITE(42686)), 1.0); Value t69434 = get(K2_37241, NM(1190), SITE(42687)); f4318(S37_37232, L5_37233, p_37234, at18_37235, o_37236, t69430, t69431, t69432, t69433, t69434, get(K2_37241, NM(194), SITE(42688))); });
if (top3_37250) {
{
Value a2_37251 = ({ const Value t69435 = S37_37232; ({ const Value t69436[] = {p_37234, Value(0.02)}; invoke(t69435, NM(694), SITE(42689), t69436, uint32_t(2)); }); }); Value b_37252 = ({ const Value t69437 = S37_37232; ({ const Value t69438[] = {p_37234, Value(((-num(w_37242)) * 0.9))}; invoke(t69437, NM(694), SITE(42690), t69438, uint32_t(2)); }); }); double l_37253 = (o_37236 - (num(w_37242) * 0.56)); double r_37254 = (o_37236 + (num(w_37242) * 0.56));
(void)({ const Value t69439 = L5_37233; ({ const Value t69440[] = {({ const Value t69441[] = {a2_37251, Value(l_37253), add(get(p_37234, NM(221), SITE(42691)), H6_37243)}; call(at18_37235, undefined, t69441, uint32_t(3)); }), ({ const Value t69442[] = {a2_37251, Value(r_37254), add(get(p_37234, NM(221), SITE(42692)), H6_37243)}; call(at18_37235, undefined, t69442, uint32_t(3)); }), ({ const Value t69443[] = {b_37252, Value(r_37254), add(get(p_37234, NM(221), SITE(42693)), H6_37243)}; call(at18_37235, undefined, t69443, uint32_t(3)); }), ({ const Value t69444[] = {b_37252, Value(l_37253), add(get(p_37234, NM(221), SITE(42694)), H6_37243)}; call(at18_37235, undefined, t69444, uint32_t(3)); }), ({ const Value t69445[] = {get(K2_37241, NM(194), SITE(42695)), Value(1.06)}; call(G.dim9_3893, undefined, t69445, uint32_t(2)); }), Value(3.0)}; invoke(t69439, NM(1437), SITE(42696), t69440, uint32_t(6)); }); });
}
}
}
} else {
(void)({ const Value t69446 = S37_37232; ({ const Value t69447[] = {L5_37233, p_37234, at18_37235, Value(o_37236), w_37242, H6_37243, Value((num(w_37242) * 0.8)), get(K2_37241, NM(6), SITE(42697))}; invoke(t69446, NM(1059), SITE(42698), t69447, uint32_t(8)); }); });
}
if (truthy(({ const Value t69448 = face7_37244; !truthy(t69448) ? t69448 : get(K2_37241, NM(15), SITE(42699)); }))) {
{
Value R5_37255 = get(K2_37241, NM(15), SITE(42700)); double n3_37256 = 8.0; Value y_37257 = get(K2_37241, NM(633), SITE(42701)); Value q3_37258 = ({ const Value t69449 = global(NM(175), SITE(42702)); ({ const Value t69450[] = {made(SHAPE(12), {Value(n3_37256)}), Value(function(w4322, "", 2, {Value(o_37236), R5_37255, Value(n3_37256), y_37257, at18_37235, f3_37245, p_37234}, 2))}; invoke(t69449, NM(131), SITE(42703), t69450, uint32_t(2)); }); });
{ double i_37261 = 1.0;
for (; ((i_37261 + 2.0) < n3_37256); (void)(i_37261 = (i_37261 + 2.0))) {
(void)({ const Value t69452 = L5_37233; ({ const Value t69453[] = {element(q3_37258, 0.0), element(q3_37258, i_37261), element(q3_37258, (i_37261 + 1.0)), element(q3_37258, (i_37261 + 2.0)), face7_37244, Value(3.0)}; invoke(t69452, NM(1437), SITE(42704), t69453, uint32_t(6)); }); });
} }
}
} else {
if (truthy(({ const Value t69454 = face7_37244; !truthy(t69454) ? t69454 : Value(equal(kind3_37238, TX(659))); }))) {
{
(void)({ const Value t69455 = S37_37232; ({ const Value t69456[] = {L5_37233, ({ const Value t69457 = S37_37232; ({ const Value t69458[] = {p_37234, Value(0.03)}; invoke(t69457, NM(694), SITE(42705), t69458, uint32_t(2)); }); }), at18_37235, Value(o_37236), Value(0.11), Value(0.13), Value(0.05), face7_37244, Value(1.05)}; invoke(t69455, NM(1059), SITE(42706), t69456, uint32_t(9)); }); });
}
} else {
if (truthy(face7_37244)) {
{
Value y_37262 = get(K2_37241, NM(633), SITE(42707));
if ((((!equal(kind3_37238, TX(660)) && !equal(kind3_37238, TX(661))) && !equal(kind3_37238, TX(536))) && less(side8_37237, Value(0.0), 0))) {
{
(void)f4323(add(y_37262, Value(0.055)), 0.032, L5_37233, o_37236, w_37242, face7_37244, at18_37235, f3_37245, p_37234);
(void)f4323(Value((num(y_37262) - 0.055)), 0.032, L5_37233, o_37236, w_37242, face7_37244, at18_37235, f3_37245, p_37234);
}
} else {
(void)f4323(y_37262, 0.085, L5_37233, o_37236, w_37242, face7_37244, at18_37235, f3_37245, p_37234);
}
}
}
}
}
(void)({ const Value t69459 = get(out10_37239, NM(1050), SITE(42708)); ({ const Value t69460[] = {made(SHAPE(662), {({ const Value t69461[] = {({ const Value t69462 = S37_37232; ({ const Value t69463[] = {p_37234, Value(0.14)}; invoke(t69462, NM(694), SITE(42709), t69463, uint32_t(2)); }); }), Value(o_37236), ({ Value t69464 = get(p_37234, NM(221), SITE(42710)); add(t69464, get(K2_37241, NM(633), SITE(42711))); })}; call(at18_37235, undefined, t69461, uint32_t(3)); }), side8_37237, ({ const Value t69466 = ({ const Value t69465[] = {face7_37244}; call(G.shine4_3894, undefined, t69465, uint32_t(1)); }); truthy(t69466) ? t69466 : (equal(kind3_37238, TX(98)) ? listed({Value(1.0), Value(0.42), Value(0.34)}) : null); })})}; invoke(t69459, NM(2), SITE(42712), t69460, uint32_t(1)); }); });
return undefined;
}
// function 114767
Value w4360(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37639 = c.fn->held_()[0]; const double mid5_37641 = num(c.fn->held_()[1]);  Value s2_37648 = c[0]; 
return ({ const bool t70367 = (((({ Value t70359 = get(q2_37639, NM(255), SITE(43364)); less(t70359, Value((num(get(s2_37648, NM(255), SITE(43365))) - 0.35)), 1); }) && ({ Value t70360 = get(q2_37639, NM(256), SITE(43366)); less(t70360, add(get(s2_37648, NM(256), SITE(43367)), Value(0.35)), 0); })) && ({ Value t70361 = get(q2_37639, NM(257), SITE(43368)); less(t70361, Value((num(get(s2_37648, NM(257), SITE(43369))) - 0.5)), 1); })) && ({ Value t70362 = get(q2_37639, NM(258), SITE(43370)); less(t70362, add(get(s2_37648, NM(258), SITE(43371)), Value(0.25)), 0); })); !t70367 ? Value(t70367) : ({ const Value t70363[] = {get(s2_37648, NM(254), SITE(43372)), ({ const Value t70364[] = {Value(mid5_37641), add(get(s2_37648, NM(255), SITE(43373)), Value(0.02)), Value((num(get(s2_37648, NM(256), SITE(43374))) - 0.02))}; call(G.clamp4_260, undefined, t70364, uint32_t(3)); }), Value(({ double t70366 = (num(({ Value t70365 = get(q2_37639, NM(257), SITE(43375)); add(t70365, get(q2_37639, NM(258), SITE(43376))); })) / 2.0); Jmin(t70366, (num(get(s2_37648, NM(258), SITE(43377))) - 0.05)); }))}; call(G.inside8_3956, undefined, t70363, uint32_t(3)); }); });
}
// U2 115227
Value f4406(Value x_37827, Value y_37828, Value card5_37808, double W9_37817, double T6_37818) { 
return listed({Value(((num(x_37827) - num(get(card5_37808, NM(255), SITE(43985)))) / W9_37817)), Value(((num(get(card5_37808, NM(258), SITE(43986))) - num(y_37828)) / T6_37818))});
}
Value w4406(const Call& c) { (void)c; const Value card5_37808 = c.fn->held_()[0]; const double W9_37817 = num(c.fn->held_()[1]); const double T6_37818 = num(c.fn->held_()[2]); return Value(f4406(c[0], c[1], card5_37808, W9_37817, T6_37818)); }
// function 115703
Value w4504(const Call& c) { (void)c;   Box* b_38332 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid5_38333 = num(c.fn->held_()[1]); const double low9_38329 = num(c.fn->held_()[2]);  Value s2_38384 = c[0]; 
return Value(((((({ Value t71602 = get(s2_38384, NM(127), SITE(44500)); less(t71602, add(b_38332->v, Value(1.0)), 0); }) && (mid5_38333 > (num(get(s2_38384, NM(255), SITE(44501))) - 0.9))) && less(Value(mid5_38333), add(get(s2_38384, NM(256), SITE(44502)), Value(0.9)), 0)) && less(get(s2_38384, NM(257), SITE(44503)), Value((low9_38329 + 2.0)), 0)) && !equal(get(s2_38384, NM(1825), SITE(44504)), TX(2518))));
}
// at18 115885
Value f4528(Value x_38545, Value b_38546, Value off3_38525, Value sg_38529, Value cols3_38531, Value sc_38521, Value M7_38530, Value out10_38523) { Globals& G = *now_; 
Value p_38547 = f4527(x_38545, cols3_38531, sc_38521, M7_38530, sg_38529, out10_38523); Value o_38548 = ({ const Value t71803[] = {p_38547, ({ Value t71805 = ({ const Value t71804[] = {p_38547}; call(off3_38525, undefined, t71804, uint32_t(1)); }); add(t71805, Value((num(sg_38529) * num(b_38546)))); })}; call(G.lay2_3677, undefined, t71803, uint32_t(2)); });
return listed({({ Value t71806 = get(p_38547, NM(7), SITE(44687)); add(t71806, element(o_38548, 0.0)); }), ({ Value t71807 = get(p_38547, NM(139), SITE(44688)); add(t71807, element(o_38548, 1.0)); })});
}
Value w4528(const Call& c) { (void)c; const Value off3_38525 = c.fn->held_()[0]; const Value sg_38529 = c.fn->held_()[1]; const Value cols3_38531 = c.fn->held_()[2]; const Value sc_38521 = c.fn->held_()[3]; const Value M7_38530 = c.fn->held_()[4]; const Value out10_38523 = c.fn->held_()[5]; return Value(f4528(c[0], c[1], off3_38525, sg_38529, cols3_38531, sc_38521, M7_38530, out10_38523)); }
// sheet 115972
Value w4543(const Call& c) { (void)c;   const Value at18_38588 = c.fn->held_()[0]; const Value f3_38585 = c.fn->held_()[1]; const Value lots_38590 = c.fn->held_()[2]; const Value out10_38579 = c.fn->held_()[3]; const Value off3_38581 = c.fn->held_()[4]; const Value cols3_38586 = c.fn->held_()[5]; const Value sc_38577 = c.fn->held_()[6]; const Value mid5_38580 = c.fn->held_()[7]; const double sg_38582 = num(c.fn->held_()[8]); const Value walk6_38584 = c.fn->held_()[9];  Value x_38621 = c[0]; Value b_38622 = c[1]; Value low9_38623 = c[2]; 
Value q2_38624 = f4538(x_38621, b_38622, off3_38581, cols3_38586, sc_38577, mid5_38580, sg_38582, out10_38579);
Value y_38625 = Value(0.0);
if (truthy(low9_38623)) {
(void)(y_38625 = f4539(x_38621, b_38622, walk6_38584, sc_38577, off3_38581, mid5_38580, sg_38582, cols3_38586, out10_38579));
} else {
{
Value s2_38626 = null;
for (Walk t71887(get(f3_38585, NM(204), SITE(44768))); t71887.next();) { Value e_38627 = t71887.now();
if (((less(x_38621, Value((num(get(e_38627, NM(255), SITE(44769))) - 1.0)), 1) && less(x_38621, add(get(e_38627, NM(256), SITE(44770)), Value(1.0)), 0)) && !truthy(({ const Value t71889 = s2_38626; !truthy(t71889) ? t71889 : Value(({ Value t71888 = get(s2_38626, NM(258), SITE(44771)); less(t71888, get(e_38627, NM(258), SITE(44772)), 1); })); })))) {
(void)(s2_38626 = e_38627);
}
}
(void)(y_38625 = ({ const Value t71896 = ({ const Value t71895 = s2_38626; !truthy(t71895) ? t71895 : ({ Value t71891; t71891 = ({ const Value t71894 = ({ const Value t71892 = lots_38590; ({ const Value t71893[] = {get(s2_38626, NM(1274), SITE(44773))}; invoke(t71892, NM(197), SITE(44774), t71893, uint32_t(1)); }); }); if (t71894.none()) goto L71890; element(t71894, 3.0); }); L71890: t71891; }); }); truthy(t71896) ? t71896 : f4539(x_38621, b_38622, walk6_38584, sc_38577, off3_38581, mid5_38580, sg_38582, cols3_38586, out10_38579); }));
}
}
return listed({element(q2_38624, 0.0), Value(({ Value t71897 = y_38625; (num(t71897) - num(get(out10_38579, NM(8), SITE(44775)))); })), element(q2_38624, 1.0)});
}
// disc 117303
Value f4625(double X_39108, Value o_39109, Value y_39110, double r_39111, Value c2_39112, Value L5_39026, Value out10_39027, Value cache2_39032, Value sc_39025, Value S03_39029) { 
{ double i_39113 = 0.0;
for (; (i_39113 < 6.0); (i_39113 = (i_39113 + 1.0))) {
{
double t_39114 = ((i_39113 * M_PI) / 3.0); double u_39115 = (t_39114 + (M_PI / 3.0));
(void)({ const Value t73133 = L5_39026; ({ const Value t73134[] = {f4626(t_39114, 1.0, X_39108, o_39109, r_39111, y_39110, out10_39027, cache2_39032, sc_39025, S03_39029), f4626(u_39115, 1.0, X_39108, o_39109, r_39111, y_39110, out10_39027, cache2_39032, sc_39025, S03_39029), f4626(u_39115, 0.02, X_39108, o_39109, r_39111, y_39110, out10_39027, cache2_39032, sc_39025, S03_39029), f4626(t_39114, 0.02, X_39108, o_39109, r_39111, y_39110, out10_39027, cache2_39032, sc_39025, S03_39029), c2_39112, Value(2.0)}; invoke(t73133, NM(1437), SITE(45552), t73134, uint32_t(6)); }); });
}
} }
return undefined;
}
// V5 117624
Value f4672(Value p_39476, double u_39477, double v_39478, Value b_39470, Value e_39468) { 
return ({ const Value t73663 = b_39470; ({ const Value t73664[] = {Value(({ Value t73665 = element(p_39476, 0.0); (num(t73665) - num(element(e_39468, 0.0))); })), Value(({ Value t73666 = element(p_39476, 1.0); (num(t73666) - num(element(e_39468, 1.0))); })), Value(({ Value t73667 = element(p_39476, 2.0); (num(t73667) - num(element(e_39468, 2.0))); })), Value(u_39477), Value(v_39478)}; invoke(t73663, NM(2), SITE(45946), t73664, uint32_t(5)); }); });
}
// quad2 117968
Value f4733(Value P42_39836, Value C42_39837, double k_39838, Value W42_39839, Value side8_39768, Value L5_39756) { 
for (Walk t74129((less(side8_39768, Value(0.0), 0) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(1.0), Value(0.0), Value(3.0), Value(1.0), Value(3.0), Value(2.0)}))); t74129.next();) { Value v_39840 = t74129.now();
(void)({ const Value t74130 = L5_39756; ({ const Value t74131[] = {element(P42_39836, v_39840), element(C42_39837, v_39840), Value(k_39838), element(element(W42_39839, v_39840), 0.0), element(element(W42_39839, v_39840), 1.0)}; invoke(t74130, NM(486), SITE(46244), t74131, uint32_t(5)); }); });
}
return undefined;
}
// function 121121
Value w4763(const Call& c) { (void)c;   const Value from3_39994 = c.fn->held_()[0]; const Value len3_39993 = c.fn->held_()[1]; const Value corner4_39998 = c.fn->held_()[2]; const Value turn7_40002 = c.fn->held_()[3]; const Value W9_39990 = c.fn->held_()[4]; const double reach9_40001 = num(c.fn->held_()[5]); const Value X_39991 = c.fn->held_()[6];  Value y_40026 = c[0]; 
return f4760(y_40026, (-1.0), from3_39994, len3_39993, corner4_39998, turn7_40002, W9_39990, reach9_40001, X_39991);
}
// function 121286
Value w4798(const Call& c) { (void)c;   const Value y_40231 = c.fn->held_()[0]; const Value trim__40074 = c.fn->held_()[1]; const Value two10_40059 = c.fn->held_()[2]; const Value body__40073 = c.fn->held_()[3];  Value v_40235 = c[0]; Value e_40236 = c[1]; 
return Value((num(element(f4778(add(y_40231, Value(2.0)), trim__40074, two10_40059, body__40073), e_40236)) - num(v_40235)));
}
// Q6 122047
Value f4956(Value q2_41053, double k_41054, Value n4_41055, Value put7_40446, Value V5_40445, Value len3_40404) { 
for (Walk t76300(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t76300.next();) { Value i_41056 = t76300.now();
(void)({ Value t76301 = element(q2_41053, i_41056); f4868(t76301, listed({Value(0.0), Value(0.0)}), Value(k_41054), Value(0.0), n4_41055, V5_40445, len3_40404); });
}
return undefined;
}
// function 142787
Value w5146(const Call& c) { (void)c;   const Value k_42256 = c.fn->held_()[0];  Value n4_42259 = c[0]; Value i_42260 = c[1]; 
return Value((num(n4_42259) * num(element(k_42256, i_42260))));
}
// function 158563
Value w5298(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_43235 = c.fn->held_()[0];  Value k_43242 = c[0]; 
return ({ const Value t80433[] = {L5_43235, k_43242}; call(G.of3_5177, undefined, t80433, uint32_t(2)); });
}
// heights 158651
Value f5309(Value h4_43301, Value world_43302) { 
Value c2_43303 = get(h4_43301, NM(1805), SITE(49994));
if ((equal(({ Value t80509; t80509 = ({ const Value t80510 = get(h4_43301, NM(1460), SITE(49995)); if (t80510.none()) goto L80508; get(t80510, NM(160), SITE(49996)); }); L80508: t80509; }), c2_43303) && equal(get(get(h4_43301, NM(1460), SITE(49997)), NM(4), SITE(49998)), world_43302))) {
return get(get(h4_43301, NM(1460), SITE(49999)), NM(204), SITE(50000));
}
double n3_43304 = 96.0; Value l_43305 = ({ const Value t80511 = global(NM(175), SITE(50001)); ({ const Value t80512[] = {({ const Value t80513 = world_43302; ({ const Value t80514[] = {get(c2_43303, NM(78), SITE(50002)), ({ Value t80515 = get(c2_43303, NM(78), SITE(50003)); add(t80515, get(c2_43303, NM(59), SITE(50004))); }), Value(n3_43304)}; invoke(t80513, NM(443), SITE(50005), t80514, uint32_t(3)); }); })}; invoke(t80511, NM(131), SITE(50006), t80512, uint32_t(1)); }); });
(void)({ const Value t80516 = made(SHAPE(786), {c2_43303, world_43302, l_43305}); set(h4_43301, NM(1460), t80516, SITE(50007)); t80516; });
return l_43305;
}
// echo 159321
Value f5336(Value world_43448, Value s2_43449) { Globals& G = *now_; 
Value room9_43450 = (truthy(get(get(world_43448, NM(79), SITE(50283)), NM(2017), SITE(50284))) ? ({ const Value t80792 = get(world_43448, NM(79), SITE(50281)); ({ const Value t80793[] = {world_43448, s2_43449}; invoke(t80792, NM(2017), SITE(50282), t80793, uint32_t(2)); }); }) : null);
if (equal(room9_43450, TX(2))) {
return G.none_5215;
}
if (truthy(room9_43450)) {
{
Value h4_43452 = (equal(room9_43450, TX(1004)) ? null : ({ Value t80795; t80795 = ({ const Value t80800 = ({ const Value t80799 = ({ const Value t80796 = get(world_43448, NM(79), SITE(50285)); const Value t80797 = get(t80796, NM(2018), SITE(50286)); if (t80797.none()) goto L80794; ({ const Value t80798[] = {world_43448, s2_43449}; call(t80797, t80796, t80798, uint32_t(2)); }); }); if (t80799.none()) goto L80794; get(t80799, NM(77), SITE(50287)); }); ({ const Value t80801[] = {Value(function(w5337, "", 1, {s2_43449}, 2))}; invoke(t80800, NM(381), SITE(50288), t80801, uint32_t(1)); }); }); L80794: t80795; })); Value q2_43453 = ({ const Value t80802 = element(G.HALL2_5214, room9_43450); truthy(t80802) ? t80802 : get(G.HALL2_5214, NM(416), SITE(50289)); });
return (truthy(h4_43452) ? listed({element(q2_43453, 3.0), element(q2_43453, 2.0), ({ const Value t80803[] = {({ const Value t80804 = get(h4_43452, NM(159), SITE(50290)); truthy(t80804) ? t80804 : element(q2_43453, 0.0); }), Value(20.0), Value(60.0)}; call(G.clamp4_260, undefined, t80803, uint32_t(3)); }), ({ const Value t80805[] = {({ const Value t80806 = get(h4_43452, NM(471), SITE(50291)); truthy(t80806) ? t80806 : element(q2_43453, 1.0); }), Value(12.0), Value(60.0)}; call(G.clamp4_260, undefined, t80805, uint32_t(3)); })}) : listed({Value(({ Value t80814 = element(q2_43453, 3.0); (num(t80814) * num((equal(room9_43450, TX(1004)) ? ({ const Value t80807[] = {({ const Value t80813 = ({ Value t80809; t80809 = ({ const Value t80810 = get(world_43448, NM(79), SITE(50292)); const Value t80811 = get(t80810, NM(2019), SITE(50293)); if (t80811.none()) goto L80808; ({ const Value t80812[] = {world_43448, s2_43449}; call(t80811, t80810, t80812, uint32_t(2)); }); }); L80808: t80809; }); !t80813.none() ? t80813 : Value(1.0); })}; call(G.clamp4_260, undefined, t80807, uint32_t(1)); }) : Value(1.0)))); })), element(q2_43453, 2.0), element(q2_43453, 0.0), element(q2_43453, 1.0)}));
}
}
Value best2_43451 = G.none_5215;
for (Walk t80815(({ const Value t80816 = world_43448; ({ const Value t80817[] = {Value((num(s2_43449) - 60.0)), add(s2_43449, Value(60.0))}; invoke(t80816, NM(75), SITE(50294), t80817, uint32_t(2)); }); })); t80815.next();) { Value i_43455 = t80815.now();
{
if ((!equal(get(i_43455, NM(57), SITE(50295)), TX(48)) && !equal(get(i_43455, NM(57), SITE(50296)), TX(49)))) {
continue;
}
bool open11_43456 = equal(get(i_43455, NM(57), SITE(50297)), TX(49)); double k_43457 = (({ Value t80820 = ({ const Value t80818[] = {Value((num(s2_43449) - num(get(i_43455, NM(78), SITE(50298)))))}; call(G.deep3_5216, undefined, t80818, uint32_t(1)); }); (num(t80820) * num(({ const Value t80819[] = {Value((num(get(i_43455, NM(76), SITE(50299))) - num(s2_43449)))}; call(G.deep3_5216, undefined, t80819, uint32_t(1)); }))); }) * (open11_43456 ? 0.65 : 1.0));
if (((k_43457 < 0.004) || less(Value(k_43457), element(best2_43451, 0.0), 2))) {
continue;
}
const Value t80825 = listOf(({ const Value t80824 = ({ Value t80823 = G.SIZE2_5213; element(t80823, get(({ const Value t80821 = world_43448; ({ const Value t80822[] = {get(i_43455, NM(78), SITE(50300))}; invoke(t80821, NM(54), SITE(50301), t80822, uint32_t(1)); }); }), NM(456), SITE(50302))); }); truthy(t80824) ? t80824 : get(G.SIZE2_5213, NM(509), SITE(50303)); })); Value w_43458 = element(t80825, 0.0); Value h4_43459 = element(t80825, 1.0);
(void)(best2_43451 = listed({Value(k_43457), ({ const Value t80826[] = {Value(({ Value t80827 = get(i_43455, NM(76), SITE(50304)); (num(t80827) - num(get(i_43455, NM(78), SITE(50305)))); })), w_43458, h4_43459, Value((open11_43456 ? 0.2 : G.WALL5_5209))}; call(G.fades_5212, undefined, t80826, uint32_t(4)); }), w_43458, h4_43459, Value((open11_43456 ? G.BAY4_5211 : 0.0))}));
}
}
return best2_43451;
}
// wall5 163453
Value f5350(Value o_43614, Value track3_43615, Value damage_43616, double round14_43617) { Globals& G = *now_; 
if (!truthy(track3_43615)) {
return undefined;
}
double x_43618 = ({ Value t81053 = get(o_43614, NM(78), SITE(50460)); (num(t81053) - num(get(track3_43615, NM(129), SITE(50461)))); }); Value k_43619 = ({ const Value t81054 = track3_43615; ({ const Value t81055[] = {Value(x_43618)}; invoke(t81054, NM(164), SITE(50462), t81055, uint32_t(1)); }); }); Value h4_43620 = ({ const Value t81056[] = {o_43614}; call(G.halfWide_5337, undefined, t81056, uint32_t(1)); });
(void)({ const Value t81057 = add(element(get(track3_43615, NM(2037), SITE(50463)), k_43619), h4_43620); set(o_43614, NM(2035), t81057, SITE(50464)); t81057; });
(void)({ const double t81058 = (num(element(get(track3_43615, NM(2038), SITE(50465)), k_43619)) - num(h4_43620)); set(o_43614, NM(2034), Value(t81058), SITE(50466)); t81058; });
if (truthy(get(o_43614, NM(1023), SITE(50467)))) {
return undefined;
}
bool low9_43621 = ({ Value t81059 = get(o_43614, NM(8), SITE(50468)); less(t81059, get(o_43614, NM(2035), SITE(50469)), 0); }); bool high4_43622 = ({ Value t81060 = get(o_43614, NM(8), SITE(50470)); less(t81060, get(o_43614, NM(2034), SITE(50471)), 1); });
if ((!low9_43621 && !high4_43622)) {
return undefined;
}
(void)({ const Value t81061 = (low9_43621 ? get(o_43614, NM(2035), SITE(50472)) : get(o_43614, NM(2034), SITE(50473))); set(o_43614, NM(8), t81061, SITE(50474)); t81061; });
Value u_43623 = (low9_43621 ? Value((-num(get(o_43614, NM(808), SITE(50475))))) : get(o_43614, NM(808), SITE(50476)));
if ((less(u_43623, Value(0.0), 1) && !truthy(round14_43617))) {
{
if (less(u_43623, Value(G.FREE2_5340), 3)) {
(void)f5344(o_43614, G.WALL6_5338, u_43623, damage_43616);
}
(void)({ const double t81064 = Jmax(0.0, ({ Value t81063 = get(o_43614, NM(188), SITE(50477)); (num(t81063) - ({ Value t81062 = get(o_43614, NM(188), SITE(50478)); Jmin(num(t81062), (0.5 * num(u_43623))); })); })); set(o_43614, NM(188), Value(t81064), SITE(50479)); t81064; });
(void)({ const double t81065 = ((low9_43621 ? 1.0 : (-1.0)) * Jmin(1.0, (0.2 * num(u_43623)))); set(o_43614, NM(808), Value(t81065), SITE(50480)); t81065; });
}
} else {
if (less(u_43623, Value(0.0), 1)) {
(void)({ const double t81066 = 0.0; set(o_43614, NM(808), Value(t81066), SITE(50481)); t81066; });
}
}
return undefined;
}
// luck 165010
Value f5386(Value n3_43891, Box* die2_43759, Value s2_43885, Value now4_43886) { 
return ({ const Value t81482[] = {({ const Value t81483 = get(s2_43885, NM(137), SITE(50966)); truthy(t81483) ? t81483 : Value(1.0); }), now4_43886, n3_43891}; call(die2_43759->v, undefined, t81482, uint32_t(3)); });
}
// restOf 164925
Value f5464(Value c2_44112, Box* round53_43774, Box* HANDS3_43742) { Globals& G = *now_; 
Value l_44113 = ({ const Value t82094 = get(({ Value t82093 = G.KITS_126; element(t82093, get(get(c2_44112, NM(487), SITE(51544)), NM(164), SITE(51545))); }), NM(827), SITE(51546)); ({ const Value t82095[] = {Value(function(w5465, "", 1, {c2_44112}, 2))}; invoke(t82094, NM(53), SITE(51547), t82095, uint32_t(1)); }); });
return made(SHAPE(839), {({ const Value t82096[] = {({ const Value t82097 = l_44113; ({ const Value t82098[] = {Value(function(w5466, "", 2, {Value(reinterpret_cast<uint64_t>(HANDS3_43742), 0)}, 2)), Value(0.0)}; invoke(t82097, NM(429), SITE(51548), t82098, uint32_t(2)); }); })}; call(round53_43774->v, undefined, t82096, uint32_t(1)); }), Value((1.0 + std::ceil((num(({ const Value t82099 = l_44113; ({ const Value t82100[] = {Value(function(w5467, "", 2, {}, 2)), Value(0.0)}; invoke(t82099, NM(429), SITE(51549), t82100, uint32_t(2)); }); })) / 8.0))))});
}
// known5 166231
Value f5507(Value s2_44244, Box* ctx_44161, Box* n3_44160, Value D10_44159) { Globals& G = *now_; 
Value x_44245 = f5510(s2_44244, n3_44160, D10_44159); Value l_44246 = Value(array()); Value f3_44248 = get(x_44245, NM(202), SITE(51811)); Value d_44249 = get(x_44245, NM(248), SITE(51812));
if (!truthy(get(s2_44244, NM(2156), SITE(51813)))) {
return l_44246;
}
(void)f5508(get(d_44249, NM(531), SITE(51814)), TX(3221), l_44246);
(void)({ Value t82362 = get(d_44249, NM(2171), SITE(51815)); f5508(t82362, (truthy(get(f3_44248, NM(803), SITE(51816))) ? TX(3222) : TX(3223)), l_44246); });
(void)f5508(get(d_44249, NM(1575), SITE(51817)), TX(3224), l_44246);
(void)f5508(({ const Value t82364 = get(d_44249, NM(302), SITE(51818)); truthy(t82364) ? t82364 : Value(({ Value t82363 = get(f3_44248, NM(64), SITE(51819)); !equal(t82363, ({ 0.0; undefined; })); })); }), TX(3225), l_44246);
(void)({ Value t82368 = ({ const Value t82365 = get(x_44245, NM(485), SITE(51820)); !truthy(t82365) ? t82365 : get(x_44245, NM(363), SITE(51821)); }); f5508(t82368, glue({TX(3226), ({ const Value t82366[] = {get(x_44245, NM(485), SITE(51822))}; call(G.sec4_5407, undefined, t82366, uint32_t(1)); }), TX(3227), ({ const Value t82367[] = {get(x_44245, NM(363), SITE(51823))}; call(G.sec4_5407, undefined, t82367, uint32_t(1)); }), TX(3228)}), l_44246); });
(void)f5508(get(d_44249, NM(544), SITE(51824)), TX(3229), l_44246);
(void)f5508(get(f3_44248, NM(2172), SITE(51825)), TX(3230), l_44246);
(void)f5508(({ const Value t82369 = get(f3_44248, NM(1690), SITE(51826)); !truthy(t82369) ? t82369 : Value(!truthy(get(f3_44248, NM(2172), SITE(51827)))); }), TX(3231), l_44246);
(void)({ Value t82370 = get(d_44249, NM(2165), SITE(51828)); f5508(t82370, (truthy(get(f3_44248, NM(754), SITE(51829))) ? TX(3232) : TX(3233)), l_44246); });
(void)f5508(get(d_44249, NM(465), SITE(51830)), TX(3234), l_44246);
(void)f5508(({ const Value t82371 = get(f3_44248, NM(2083), SITE(51831)); !truthy(t82371) ? t82371 : Value(!truthy(get(f3_44248, NM(2173), SITE(51832)))); }), TX(3235), l_44246);
(void)f5508(({ const Value t82372 = get(d_44249, NM(116), SITE(51833)); !truthy(t82372) ? t82372 : Value(!truthy(get(f3_44248, NM(2173), SITE(51834)))); }), TX(3236), l_44246);
(void)({ Value t82373 = get(f3_44248, NM(2173), SITE(51835)); f5508(t82373, glue({TX(3237), (truthy(get(get(get(x_44245, NM(78), SITE(51836)), NM(2156), SITE(51837)), NM(49), SITE(51838))) ? TX(3238) : TX(3239)), TX(235), G.FOOT4_5406, TX(3240)}), l_44246); });
(void)f5508(get(f3_44248, NM(2158), SITE(51839)), TX(3241), l_44246);
(void)f5508(({ const Value t82374 = get(f3_44248, NM(2174), SITE(51840)); !truthy(t82374) ? t82374 : get(f3_44248, NM(2173), SITE(51841)); }), TX(3242), l_44246);
(void)f5508(get(f3_44248, NM(2175), SITE(51842)), TX(3243), l_44246);
(void)f5508(get(f3_44248, NM(2176), SITE(51843)), TX(3244), l_44246);
(void)f5508(({ const Value t82375 = get(f3_44248, NM(2177), SITE(51844)); !truthy(t82375) ? t82375 : get(d_44249, NM(2178), SITE(51845)); }), TX(3245), l_44246);
(void)f5508(get(get(s2_44244, NM(2156), SITE(51846)), NM(49), SITE(51847)), TX(3246), l_44246);
return l_44246;
}
Value w5507(const Call& c) { (void)c; Box* ctx_44161 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_44160 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D10_44159 = c.fn->held_()[2]; return Value(f5507(c[0], ctx_44161, n3_44160, D10_44159)); }
// short 166262
Value w5524(const Call& c) { (void)c;     Value s2_44295 = c[0]; 
return Value(!truthy(({ Value t82456; t82456 = ({ const Value t82457 = get(s2_44295, NM(2156), SITE(51930)); if (t82457.none()) goto L82455; get(t82457, NM(49), SITE(51931)); }); L82455: t82456; })));
}
// slow5 167166
Value f5635(Value part3_44702, double v_44703, Value c2_44667) { 
(void)({ const double t83697 = ({ double t83696 = Jmin(num(element(c2_44667, part3_44702)), 2.0); Jmax(t83696, (num(element(c2_44667, part3_44702)) - v_44703)); }); put(c2_44667, part3_44702, Value(t83697)); t83697; });
return undefined;
}
// function 167336
Value w5650(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44747 = c.fn->held_()[0];  Value i_44753 = c[0]; 
return Value(less(get(element(G.CARS6_5463, i_44753), NM(2122), SITE(53165)), t_44747, 2));
}
// rick 170465
Value f5845(Value p_45448, double g_45449, bool out10_45450, Value dim15_45451) { Globals& G = *now_; 
double k_45452 = 0.13; double x_45453 = ((out10_45450 ? 0.17 : 0.05) - (num(get(element(G.ART_1027, 22.0), NM(703), SITE(55730))) * k_45452)); double y_45454 = (g_45449 * 0.55); double tail3_45455 = (x_45453 + (num(get(element(G.ART_1027, 22.0), NM(703), SITE(55731))) * k_45452));
(void)({ const Value t86519 = p_45448; ({ const Value t86520[] = {Value(22.0), Value(x_45453), Value(y_45454), Value(k_45452), made(SHAPE(954), {Value(0.0), Value(1.0)})}; invoke(t86519, NM(1099), SITE(55732), t86520, uint32_t(5)); }); });
if (!out10_45450) {
return undefined;
}
(void)({ const Value t86521 = p_45448; ({ const Value t86522[] = {listed({listed({Value((tail3_45455 - 0.002)), Value((y_45454 + 0.034))}), listed({Value((tail3_45455 + 0.012)), Value((y_45454 + 0.034))}), listed({Value((tail3_45455 + 0.01)), Value((y_45454 + 0.088))}), listed({Value((tail3_45455 + 0.002)), Value((y_45454 + 0.092))})}), TX(490), Value(0.0)}; invoke(t86521, NM(254), SITE(55733), t86522, uint32_t(3)); }); });
(void)({ const Value t86523 = p_45448; ({ const Value t86524[] = {listed({listed({Value((tail3_45455 + 0.003)), Value((y_45454 + 0.092))}), listed({Value((tail3_45455 - 0.05)), Value((y_45454 + 0.112))})}), ({ const Value t86525[] = {listed({Value(168.0), Value(46.0), Value(38.0)})}; call(dim15_45451, undefined, t86525, uint32_t(1)); }), Value(0.008)}; invoke(t86523, NM(204), SITE(55734), t86524, uint32_t(3)); }); });
(void)({ const Value t86526 = p_45448; ({ const Value t86527[] = {listed({listed({Value((tail3_45455 + 0.012)), Value((y_45454 + 0.088))}), listed({Value((tail3_45455 - 0.03)), Value((y_45454 + 0.105))})}), TX(506), Value(0.003)}; invoke(t86526, NM(204), SITE(55735), t86527, uint32_t(3)); }); });
(void)({ const Value t86528 = p_45448; ({ const Value t86529[] = {Value((tail3_45455 - 0.115)), Value((y_45454 - 0.004)), Value(0.085), Value(0.012), ({ const Value t86530[] = {listed({Value(150.0), Value(116.0), Value(74.0)})}; call(dim15_45451, undefined, t86530, uint32_t(1)); }), Value(0.0)}; invoke(t86528, NM(158), SITE(55736), t86529, uint32_t(6)); }); });
(void)({ const Value t86531 = p_45448; ({ const Value t86532[] = {Value((tail3_45455 - 0.073)), Value((y_45454 + 0.008)), Value(function(w5846, "", 1, {}, 2)), Value(0.0), Value(k_45452)}; invoke(t86531, NM(419), SITE(55737), t86532, uint32_t(5)); }); });
return undefined;
}
// function 170663
Value w5887(const Call& c) { Globals& G = *now_; (void)c;     Value p3_45567 = c[0]; 
return ({ const Value t86760[] = {p3_45567}; call(G.can_1924, undefined, t86760, uint32_t(1)); });
}
// function 171203
Value w5920(const Call& c) { (void)c;   const Value P15_45694 = c.fn->held_()[0];  Value p2_45710 = c[0]; 
return ({ const Value t87054 = p2_45710; ({ const Value t87055[] = {Value((-0.05)), Value(0.0), add(get(get(get(P15_45694, NM(54), SITE(56099)), NM(749), SITE(56100)), NM(4), SITE(56101)), Value(0.1)), Value(0.05), TX(4182)}; invoke(t87054, NM(158), SITE(56102), t87055, uint32_t(5)); }); });
}
// extras 172395
Value f6018(Value c2_46047, Value where_46048, Value at18_46049) { 
const Value t87837 = c2_46047; needObject(t87837); Value p_46050 = get(t87837, NM(254), SITE(56501)); Value P15_46051 = get(t87837, NM(832), SITE(56502)); Value V5_46052 = get(t87837, NM(570), SITE(56503)); Value X_46053 = get(t87837, NM(114), SITE(56504)); Value s2_46054 = get(t87837, NM(78), SITE(56505)); Value t_46055 = get(t87837, NM(153), SITE(56506)); Value k_46056 = get(V5_46052, NM(164), SITE(56507)); Value G21_46057 = get(c2_46047, NM(468), SITE(56508));
if (equal(where_46048, TX(1435))) {
{
if (truthy(get(s2_46054, NM(2217), SITE(56509)))) {
(void)({ const Value t87838[] = {add(get(get(get(P15_46051, NM(54), SITE(56510)), NM(2391), SITE(56511)), NM(7), SITE(56512)), Value(0.1)), Value((num(get(get(get(P15_46051, NM(54), SITE(56513)), NM(2391), SITE(56514)), NM(8), SITE(56515))) - 0.2)), Value(function(w6019, "", 1, {}, 2))}; call(at18_46049, undefined, t87838, uint32_t(3)); });
}
if (truthy(get(s2_46054, NM(2360), SITE(56516)))) {
(void)({ const Value t87839[] = {add(add(add(get(get(get(P15_46051, NM(54), SITE(56517)), NM(2392), SITE(56518)), NM(7), SITE(56519)), Value(0.01)), Value((2.0 * 0.198))), Value(0.03)), Value(((num(add(get(get(get(P15_46051, NM(54), SITE(56520)), NM(2392), SITE(56521)), NM(8), SITE(56522)), Value(0.5))) - (2.0 * 0.163)) + 0.13)), Value(function(w6020, "", 1, {}, 2))}; call(at18_46049, undefined, t87839, uint32_t(3)); });
}
}
}
if (equal(where_46048, TX(1013))) {
{
if (truthy(({ const bool t87840 = equal(get(s2_46054, NM(2393), SITE(56523)), TX(1466)); !t87840 ? Value(t87840) : get(s2_46054, NM(861), SITE(56524)); }))) {
{
const Value t87841 = listOf(get(s2_46054, NM(861), SITE(56525))); Value x_46061 = element(t87841, 0.0); Value y_46062 = element(t87841, 1.0); Value r_46063 = element(t87841, 2.0);
(void)({ const Value t87842 = p_46050; ({ const Value t87843[] = {({ const Value t87844[] = {x_46061}; call(X_46053, undefined, t87844, uint32_t(1)); }), Value(({ Value t87846 = get(V5_46052, NM(8), SITE(56526)); (num(t87846) - (num(add(y_46062, ({ const Value t87845 = get(c2_46047, NM(614), SITE(56527)); truthy(t87845) ? t87845 : Value(0.0); }))) * num(k_46056))); })), Value(function(w6022, "", 1, {t_46055, s2_46054, r_46063}, 2))}; invoke(t87842, NM(54), SITE(56528), t87843, uint32_t(3)); }); });
}
}
if (truthy(get(s2_46054, NM(2394), SITE(56529)))) {
(void)({ const Value t87847 = c2_46047; ({ const Value t87848[] = {TX(4224), Value(function(w6024, "", 1, {}, 2))}; invoke(t87847, NM(2395), SITE(56530), t87848, uint32_t(2)); }); });
}
if (truthy(get(s2_46054, NM(2396), SITE(56531)))) {
(void)({ const Value t87849 = c2_46047; ({ const Value t87850[] = {TX(4214), Value(function(w6026, "", 1, {}, 2))}; invoke(t87849, NM(2395), SITE(56532), t87850, uint32_t(2)); }); });
}
if (truthy(({ const Value t87851 = get(s2_46054, NM(352), SITE(56533)); !truthy(t87851) ? t87851 : Value(!truthy(get(c2_46047, NM(362), SITE(56534)))); }))) {
(void)({ const Value t87852 = c2_46047; ({ const Value t87853[] = {TX(4214), Value(function(w6028, "", 1, {t_46055}, 2))}; invoke(t87852, NM(2395), SITE(56535), t87853, uint32_t(2)); }); });
}
}
}
return undefined;
}
Value w6018(const Call& c) { (void)c;  return Value(f6018(c[0], c[1], c[2])); }
// function 172398
Value w6019(const Call& c) { (void)c;     Value p2_46058 = c[0]; 
(void)({ const Value t87854 = p2_46058; ({ const Value t87855[] = {Value(0.0), Value(0.0), Value(0.22), Value(0.13), TX(4348)}; invoke(t87854, NM(158), SITE(56536), t87855, uint32_t(5)); }); });
(void)({ const Value t87856 = p2_46058; ({ const Value t87857[] = {listed({listed({Value(0.0), Value(0.13)}), listed({Value(0.11), Value(0.06)}), listed({Value(0.22), Value(0.13)})}), TX(4349), Value(0.006)}; invoke(t87856, NM(204), SITE(56537), t87857, uint32_t(3)); }); });
(void)({ const Value t87858 = p2_46058; ({ const Value t87859[] = {Value(0.17), Value(0.085), Value(0.035), Value(0.035), TX(4342), Value(0.0)}; invoke(t87858, NM(158), SITE(56538), t87859, uint32_t(6)); }); });
(void)({ const Value t87860 = p2_46058; ({ const Value t87861[] = {TX(4350), Value(0.11), Value(0.02), Value(0.017), TX(4274)}; invoke(t87860, NM(153), SITE(56539), t87861, uint32_t(5)); }); });
return undefined;
}
// view 174799
Value w6192(const Call& c) { Globals& G = *now_; (void)c;   const Value X_46587 = c.fn->held_()[0]; const double y02_46588 = num(c.fn->held_()[1]);  Value t_46592 = c[0]; 
return (less(t_46592, Value(7.6), 0) ? listed({X_46587, Value(1.0), ({ const Value t89573[] = {Value(1.45), Value(1.7), ({ const Value t89574[] = {t_46592, Value(0.0), Value(6.0)}; call(G.S19_5938, undefined, t89574, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89573, uint32_t(3)); })}) : (less(t_46592, Value(13.1), 0) ? listed({({ const Value t89575[] = {Value((num(X_46587) - 0.05)), add(X_46587, Value(0.1)), ({ const Value t89576[] = {t_46592, Value(10.0), Value(11.4)}; call(G.S19_5938, undefined, t89576, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89575, uint32_t(3)); }), ({ const Value t89577[] = {Value(0.36), Value((y02_46588 + 0.1)), ({ const Value t89578[] = {t_46592, Value(10.0), Value(11.4)}; call(G.S19_5938, undefined, t89578, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89577, uint32_t(3)); }), ({ const Value t89579[] = {Value(4.6), Value(5.2), ({ const Value t89580[] = {t_46592, Value(10.0), Value(11.4)}; call(G.S19_5938, undefined, t89580, uint32_t(3)); })}; call(G.mix25_5933, undefined, t89579, uint32_t(3)); })}) : listed({X_46587, Value(1.0), Value(1.6)})));
}
// function 175051
Value w6251(const Call& c) { (void)c;   const Value G21_46755 = c.fn->held_()[0];  Value p_46773 = c[0]; 
return ({ const Value t89906 = p_46773; ({ const Value t89907[] = {add(get(G21_46755, NM(752), SITE(57637)), Value(0.1)), Value(1.36), Value(function(w6252, "", 1, {}, 2))}; invoke(t89906, NM(419), SITE(57638), t89907, uint32_t(3)); }); });
}
// at 175572
Value w6379(const Call& c) { Globals& G = *now_; (void)c;   const Value cx_47235 = c.fn->held_()[0]; const Value cy_47236 = c.fn->held_()[1]; const Value c2_47233 = c.fn->held_()[2]; const Value mx_47237 = c.fn->held_()[3];  Value t_47238 = c[0]; 
double u_47239 = ({ Value t90751 = ({ const Value t90749[] = {t_47238, Value(0.7), Value(1.2)}; call(G.S21_5996, undefined, t90749, uint32_t(3)); }); (num(t90751) * (1.0 - num(({ const Value t90750[] = {t_47238, Value(2.6), Value(3.1)}; call(G.S21_5996, undefined, t90750, uint32_t(3)); })))); }); Value x_47240 = add(cx_47235, Value((0.13 * u_47239))); Value y_47241 = add(cy_47236, Value((0.05 * u_47239))); Value f3_47242 = ({ const Value t90752[] = {Value(((num(t_47238) - 1.4) / 0.32))}; call(G.clamp50_5993, undefined, t90752, uint32_t(1)); }); Value m3_47243 = ({ Value t90753 = get(c2_47233, NM(731), SITE(58217)); Value t90754 = listed({listed({Value(0.0), mx_47237, TX(4767), made(SHAPE(169), {TX(4206)})}), listed({Value(0.7), mx_47237, TX(4208)}), listed({Value(3.1), mx_47237, TX(4767), made(SHAPE(169), {TX(4206)})}), listed({Value(3.9), mx_47237, TX(4208)})}); f5930(t_47238, t90753, t90754, made(SHAPE(260), {Value((-1.0))})); });
(void)({ Value t90758 = add(x_47240, Value(0.05)); Value t90759 = add(y_47241, Value((less(t_47238, Value(0.7), 0) ? (0.03 * num(({ const Value t90755[] = {t_47238, Value(0.02)}; call(G.swing2_5773, undefined, t90755, uint32_t(2)); }))) : (truthy(({ const Value t90757[] = {t_47238, Value(3.1), Value(3.9)}; call(G.on8_5997, undefined, t90757, uint32_t(3)); })) ? (0.03 * num(({ const Value t90756[] = {t_47238, Value(3.12)}; call(G.swing2_5773, undefined, t90756, uint32_t(2)); }))) : 0.0)))); f5931(m3_47243, t90758, t90759, made(SHAPE(981), {Value(1.0)})); });
return made(SHAPE(982), {listed({m3_47243}), listed({Value(function(w6380, "", 1, {x_47240, y_47241, Value(u_47239), t_47238, f3_47242}, 2))})});
}
// function 175575
Value w6380(const Call& c) { Globals& G = *now_; (void)c;   const Value x_47240 = c.fn->held_()[0]; const Value y_47241 = c.fn->held_()[1]; const double u_47239 = num(c.fn->held_()[2]); const Value t_47238 = c.fn->held_()[3]; const Value f3_47242 = c.fn->held_()[4];  Value p_47244 = c[0]; 
(void)({ const Value t90760[] = {p_47244, x_47240, y_47241, Value((0.5 + (0.5 * u_47239)))}; call(G.caliper_1897, undefined, t90760, uint32_t(4)); });
if (less(t_47238, Value(1.4), 1)) {
for (Walk t90761(listed({Value(0.0), Value(1.0)})); t90761.next();) { Value n3_47245 = t90761.now();
(void)({ const Value t90762 = p_47244; ({ const Value t90763[] = {Value(({ double t90765 = (num(x_47240) - 0.02); (t90765 + ({ double t90764 = (num(n3_47245) * 0.07); (t90764 * num(add(Value(1.0), f3_47242))); })); })), ({ const Value t90766[] = {Value((num(y_47241) - 0.04)), Value(0.0), Value((num(f3_47242) * num(f3_47242)))}; call(G.mix27_5992, undefined, t90766, uint32_t(3)); }), Value(0.045), Value((less(f3_47242, Value(1.0), 0) ? 0.03 : 0.008)), TX(4771), Value(0.6)}; invoke(t90762, NM(158), SITE(58218), t90763, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t90767[] = {t_47238, Value(2.0), Value(2.6)}; call(G.on8_5997, undefined, t90767, uint32_t(3)); }))) {
(void)({ const Value t90768 = p_47244; ({ const Value t90769[] = {({ const Value t90770[] = {add(x_47240, Value(0.12)), Value((num(x_47240) - 0.02)), ({ const Value t90771[] = {t_47238, Value(2.0), Value(2.5)}; call(G.S21_5996, undefined, t90771, uint32_t(3)); })}; call(G.mix27_5992, undefined, t90770, uint32_t(3)); }), Value((num(y_47241) - 0.02)), Value(0.04), Value(0.045), TX(4772), Value(0.8)}; invoke(t90768, NM(158), SITE(58219), t90769, uint32_t(6)); }); });
}
return undefined;
}
// function 175647
Value w6400(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47308 = c.fn->held_()[0];  Value p2_47314 = c[0]; 
return ({ const Value t90897[] = {p2_47314, made(SHAPE(983), {Value(less(t_47308, Value(1.4), 1))})}; call(G.pan_1944, undefined, t90897, uint32_t(2)); });
}
// at 175831
Value w6445(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_47464 = c.fn->held_()[0]; const Value c2_47462 = c.fn->held_()[1]; const double mx_47466 = num(c.fn->held_()[2]); const Value wy_47465 = c.fn->held_()[3];  Value t_47467 = c[0]; 
Value arc2_47468 = ({ const Value t91137 = ({ const Value t91135[] = {t_47467, Value(0.5), Value(1.5)}; call(G.on8_5997, undefined, t91135, uint32_t(3)); }); truthy(t91137) ? t91137 : ({ const Value t91136[] = {t_47467, Value(1.8), Value(3.0)}; call(G.on8_5997, undefined, t91136, uint32_t(3)); }); }); double f3_47469 = (truthy(arc2_47468) ? (0.55 + (0.45 * std::fabs(({ double t91138 = std::sin((num(t_47467) * 91.0)); (t91138 * std::sin(((num(t_47467) * 57.0) + 1.0))); })))) : 0.0); Value wux_47470 = add(wx_47464, Value((0.2 * num(({ const Value t91139[] = {Value(((num(t_47467) - 0.5) / 2.5))}; call(G.clamp50_5993, undefined, t91139, uint32_t(1)); }))))); Value m3_47471 = ({ Value t91140 = get(c2_47462, NM(731), SITE(58423)); Value t91141 = listed({listed({Value(0.0), Value(mx_47466), TX(2277), made(SHAPE(1107), {TX(4788), Value(1.0)})}), listed({Value(3.15), Value(mx_47466), TX(2277), made(SHAPE(1107), {TX(4794), Value(1.0)})})}); f5930(t_47467, t91140, t91141, made(SHAPE(260), {Value(1.0)})); }); Value gr_47472 = ({ const Value t91142[] = {t_47467, Value(3.4), Value(4.3)}; call(G.on8_5997, undefined, t91142, uint32_t(3)); }); Value gx_47473 = ({ Value t91144 = add(wx_47464, Value(0.02)); add(t91144, Value((0.17 * num(({ const Value t91143[] = {t_47467, Value(3.4), Value(4.3)}; call(G.S21_5996, undefined, t91143, uint32_t(3)); }))))); }); double lift6_47474 = ({ double t91147 = (0.1 * (1.0 - num(({ const Value t91145[] = {t_47467, Value(3.15), Value(3.4)}; call(G.S21_5996, undefined, t91145, uint32_t(3)); })))); (t91147 + (0.12 * num(({ const Value t91146[] = {t_47467, Value(4.3), Value(4.5)}; call(G.S21_5996, undefined, t91146, uint32_t(3)); })))); });
if (less(t_47467, Value(3.15), 0)) {
(void)({ double t91149 = (num(wux_47470) - 0.16); f5931(m3_47471, Value(t91149), ({ Value t91148 = add(wy_47465, Value(0.05)); add(t91148, Value((0.008 * std::sin((num(t_47467) * 21.0))))); }), undefined); });
} else {
(void)({ double t91150 = (num(gx_47473) - 0.19); Value t91151 = add(add(wy_47465, Value(0.1)), Value(lift6_47474)); f5931(m3_47471, Value(t91150), t91151, made(SHAPE(1069), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(1111), {Value(object()), listed({m3_47471}), listed({Value(function(w6446, "", 1, {wx_47464, wy_47465, t_47467, wux_47470, arc2_47468, gx_47473}, 2))}), made(SHAPE(1110), {wux_47470, wy_47465, Value(f3_47469)}), gr_47472, Value(function(w6447, "fx", 3, {arc2_47468, wux_47470, wy_47465, t_47467, gr_47472, gx_47473}, 2))});
}
// function 175904
Value w6463(const Call& c) { (void)c;     Value l_47548 = c[0]; 
return Value(!equal(element(l_47548, 1.0), TX(3117)));
}
// function 175916
Value w6467(const Call& c) { (void)c;     Value q2_47556 = c[0]; 
return (truthy(element(q2_47556, 4.0)) ? ({ Arr* t91299 = array(2); spread(t91299, ({ const Value t91300 = q2_47556; ({ const Value t91301[] = {Value(0.0), Value(4.0)}; invoke(t91300, NM(232), SITE(58517), t91301, uint32_t(2)); }); })); t91299->push(Value(4.0)); Value{t91299}; }) : q2_47556);
}
// at18 178198
Value f6496(Value l_47714, Value y_47715) { Globals& G = *now_; 
Value s2_47716 = ({ const Value t91582 = ({ Arr* t91581 = array(1); spread(t91581, l_47714); Value{t91581}; }); ({ const Value t91583[] = {Value(function(w6497, "", 2, {}, 2))}; invoke(t91582, NM(68), SITE(58727), t91583, uint32_t(1)); }); });
{ double n3_47719 = 1.0;
for (; ({ double t91585 = n3_47719; less(Value(t91585), lengthOf(s2_47716, SITE(58728)), 0); }); (n3_47719 = (n3_47719 + 1.0))) {
if (less(element(element(s2_47716, n3_47719), 1.0), y_47715, 3)) {
return ({ const Value t91586[] = {element(element(s2_47716, (n3_47719 - 1.0)), 0.0), element(element(s2_47716, n3_47719), 0.0), Value(({ double t91589 = (num(y_47715) - num(element(element(s2_47716, (n3_47719 - 1.0)), 1.0))); (t91589 / ({ const double t91588 = ({ Value t91587 = element(element(s2_47716, n3_47719), 1.0); (num(t91587) - num(element(element(s2_47716, (n3_47719 - 1.0)), 1.0))); }); truthy(t91588) ? t91588 : 1.0; })); }))}; call(G.mix30_6079, undefined, t91586, uint32_t(3)); });
}
} }
return element(({ const Value t91590 = s2_47716; ({ const Value t91591[] = {Value((-1.0))}; invoke(t91590, NM(54), SITE(58729), t91591, uint32_t(1)); }); }), 0.0);
}
// dx 178520
double f6543(Value t_47904, double stop2_47899) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t91937[] = {Value((num(t_47904) / stop2_47899))}; call(G.clamp54_6104, undefined, t91937, uint32_t(1)); }))), 2.0));
}
// fx 178544
Value w6555(const Call& c) { Globals& G = *now_; (void)c;   const Value t_47927 = c.fn->held_()[0]; const Value shots_47923 = c.fn->held_()[1];  Value x_47952 = c[0]; Value V5_47953 = c[1]; 
return ({ const Value t91990[] = {x_47952, V5_47953, t_47927, shots_47923}; call(G.flash3_6115, undefined, t91990, uint32_t(4)); });
}
// hushed 187660
Value f6648() { Globals& G = *now_; 
Value own9_48306 = get(get(G.S36_6506, NM(787), SITE(59868)), NM(125), SITE(59869));
{ Box* n3_48307 = box(Value(1.0));
for (bool t92900 = false;; t92900 = true) { if (t92900) { n3_48307 = box(n3_48307->v); (n3_48307->v = Value((num(n3_48307->v) + 1.0)));
 } if (!less(n3_48307->v, Value(6.0), 0)) break;
(void)({ const Value t92901[] = {Value(function(w6649, "", 0, {own9_48306, Value(reinterpret_cast<uint64_t>(n3_48307), 0)}, 2)), Value((num(n3_48307->v) * 22.0))}; call(global(NM(588), SITE(59870)), undefined, t92901, uint32_t(2)); });
} }
(void)({ const Value t92902[] = {G.sets_8100, Value(140.0)}; call(global(NM(588), SITE(59871)), undefined, t92902, uint32_t(2)); });
return undefined;
}
// setRival 187726
Value f6655() { Globals& G = *now_; 
Value b_48319 = ({ const Value t92960[] = {get(G.S36_6506, NM(141), SITE(59932))}; call(G.best_6536, undefined, t92960, uint32_t(1)); }); Value c2_48320 = ({ Value t92961 = G.cars5_6484; element(t92961, get(G.S36_6506, NM(141), SITE(59933))); }); Value tr_48321 = ({ const Value t92962[] = {get(G.S36_6506, NM(141), SITE(59934))}; call(G.track2_6511, undefined, t92962, uint32_t(1)); }); Value mine6_48322 = ({ const Value t92964 = ({ const bool t92963 = equal(get(G.S36_6506, NM(1866), SITE(59935)), TX(5019)); !t92963 ? Value(t92963) : b_48319; }); !truthy(t92964) ? t92964 : get(G.venue_6801, NM(376), SITE(59936)); });
(void)({ const Value t92965 = null; set(G.S36_6506, NM(2517), t92965, SITE(59937)); t92965; });
if (truthy(({ const Value t92967 = ({ const Value t92966 = call(G.friend_5010, undefined, nullptr, uint32_t(0)); !truthy(t92966) ? t92966 : Value(equal(get(G.S36_6506, NM(1183), SITE(59938)), TX(39))); }); !truthy(t92967) ? t92967 : Value(!truthy(get(G.S36_6506, NM(440), SITE(59939)))); }))) {
{
Value n3_48328 = call(G.friend_5010, undefined, nullptr, uint32_t(0));
(void)({ Value t92970 = G.S36_6506; ({ const Value t92969 = ({ Value t92968 = G.cars5_6484; f5261(n3_48328, t92968, G.shape11_4947); }); set(t92970, NM(2517), t92969, SITE(59940)); t92969; }); });
(void)({ const Value t92971 = G.host4_6487; ({ const Value t92972[] = {TX(3039), (truthy(get(G.S36_6506, NM(2517), SITE(59943))) ? made(SHAPE(1189), {get(get(G.S36_6506, NM(2517), SITE(59941)), NM(141), SITE(59942)), Value(3000.0), listed({Value(0.0), Value(0.0)}), listed({Value(900.0), Value(900.0)}), listed({Value(0.0), Value(0.0)})}) : made(SHAPE(1190), {Value((-1.0))}))}; invoke(t92971, NM(2494), SITE(59944), t92972, uint32_t(2)); }); });
(void)call(G.back4_5016, undefined, nullptr, uint32_t(0));
return undefined;
}
}
if ((!equal(get(G.S36_6506, NM(1183), SITE(59945)), TX(39)) || equal(get(G.S36_6506, NM(1866), SITE(59946)), TX(3524)))) {
{
(void)({ const Value t92973 = G.host4_6487; ({ const Value t92974[] = {TX(3039), made(SHAPE(1190), {Value((-1.0))})}; invoke(t92973, NM(2494), SITE(59947), t92974, uint32_t(2)); }); });
return undefined;
}
}
if (truthy(get(G.S36_6506, NM(440), SITE(59948)))) {
{
Value r_48329 = ({ Value t92977 = G.S36_6506; ({ const Value t92976 = ({ const Value t92975 = G.runs4_6808; invoke(t92975, NM(1866), SITE(59949), nullptr, uint32_t(0)); }); set(t92977, NM(2517), t92976, SITE(59950)); t92976; }); });
if (truthy(r_48329)) {
{
(void)({ const Value t92979 = ({ const Value t92978[] = {get(r_48329, NM(141), SITE(59951))}; call(G.shape11_4947, undefined, t92978, uint32_t(1)); }); set(r_48329, NM(57), t92979, SITE(59952)); t92979; });
(void)({ const Value t92982 = ({ const Value t92980[] = {get(r_48329, NM(57), SITE(59953)), ({ const Value t92981[] = {get(r_48329, NM(65), SITE(59954))}; call(G.idOf_936, undefined, t92981, uint32_t(1)); }), null}; call(G.other_939, undefined, t92980, uint32_t(3)); }); set(r_48329, NM(1185), t92982, SITE(59955)); t92982; });
}
}
(void)({ const Value t92983 = G.host4_6487; ({ const Value t92984[] = {TX(3039), (truthy(r_48329) ? get(r_48329, NM(2494), SITE(59956)) : made(SHAPE(1190), {Value((-1.0))}))}; invoke(t92983, NM(2494), SITE(59957), t92984, uint32_t(2)); }); });
return undefined;
}
}
Value g_48323 = (truthy(mine6_48322) ? f5252(get(b_48319, NM(1151), SITE(59958)), MISSING) : ({ const Value t92985 = G.venue_6801; ({ const Value t92986[] = {({ const Value t92987[] = {f5252(get(c2_48320, NM(1151), SITE(59959)), MISSING), ({ Value t92988 = G.SKILL2_6539; element(t92988, get(G.S36_6506, NM(2519), SITE(59960))); })}; call(G.paced_6540, undefined, t92987, uint32_t(2)); }), get(G.S36_6506, NM(141), SITE(59961))}; invoke(t92985, NM(1116), SITE(59962), t92986, uint32_t(2)); }); })); Value car3_48324 = f6635(get(G.S36_6506, NM(141), SITE(59963)), TX(39)); Value own9_48325 = (truthy(mine6_48322) ? car3_48324 : ({ Obj* t92989 = object(3); copyInto(t92989, car3_48324); t92989->put(NM(1993), get(get(c2_48320, NM(1230), SITE(59964)), NM(1993), SITE(59965))); t92989->put(NM(2042), get(c2_48320, NM(2042), SITE(59966))); Value{t92989}; })); Value pos_48326 = ({ Value t92991 = get(tr_48321, NM(1808), SITE(59967)); f5257(g_48323, t92991, ({ Value t92990 = get(tr_48321, NM(1808), SITE(59968)); add(t92990, get(tr_48321, NM(1991), SITE(59969))); })); }); Value v_48327 = (truthy(({ const Value t92994 = mine6_48322; !truthy(t92994) ? t92994 : get(b_48319, NM(0), SITE(59975)); })) ? made(SHAPE(770), {get(b_48319, NM(0), SITE(59970)), get(b_48319, NM(1994), SITE(59971))}) : ({ Value t92992 = get(own9_48325, NM(2042), SITE(59972)); Value t92993 = get(c2_48320, NM(2518), SITE(59973)); f5259(own9_48325, t92992, t92993, pos_48326, get(tr_48321, NM(1808), SITE(59974))); }));
(void)({ Value t92998 = G.S36_6506; ({ const Value t92997 = made(SHAPE(1191), {(truthy(mine6_48322) ? TX(5020) : TX(5021)), pos_48326, ({ const Value t92995[] = {get(G.S36_6506, NM(141), SITE(59976))}; call(G.shape11_4947, undefined, t92995, uint32_t(1)); }), ({ const Value t92996[] = {pos_48326, get(tr_48321, NM(1808), SITE(59977))}; call(G.crossing_5006, undefined, t92996, uint32_t(2)); })}); set(t92998, NM(2517), t92997, SITE(59978)); t92997; }); });
(void)({ const Value t92999 = G.host4_6487; ({ const Value t93000[] = {TX(3039), made(SHAPE(1189), {get(G.S36_6506, NM(141), SITE(59979)), ({ Value t93003 = get(own9_48325, NM(1992), SITE(59980)); add(t93003, Value(({ Value t93002 = get(c2_48320, NM(2518), SITE(59981)); (num(t93002) * ({ Value t93001 = get(own9_48325, NM(1973), SITE(59982)); (num(t93001) - num(get(own9_48325, NM(1992), SITE(59983)))); })); }))); }), pos_48326, get(v_48327, NM(0), SITE(59984)), get(v_48327, NM(1994), SITE(59985))})}; invoke(t92999, NM(2494), SITE(59986), t93000, uint32_t(2)); }); });
return undefined;
}
Value w6655(const Call& c) { (void)c;  return Value(f6655()); }
// pedal 188173
Value f6667(Value el2_48396, Value key7_48397) { 
Box* id_48398 = box(null); Box* box11_48399 = box(Value(false));
Value set8_48400 = Value(function(w6668, "set8", 1, {key7_48397, el2_48396}, 2));

(void)({ const Value t93223 = el2_48396; ({ const Value t93224[] = {TX(5069), Value(function(w6670, "", 1, {Value(reinterpret_cast<uint64_t>(id_48398), 0), el2_48396, Value(reinterpret_cast<uint64_t>(box11_48399), 0), key7_48397, set8_48400}, 2))}; invoke(t93223, NM(2528), SITE(60200), t93224, uint32_t(2)); }); });
(void)({ const Value t93225 = el2_48396; ({ const Value t93226[] = {TX(5070), Value(function(w6671, "", 1, {Value(reinterpret_cast<uint64_t>(id_48398), 0), el2_48396, key7_48397, Value(reinterpret_cast<uint64_t>(box11_48399), 0), set8_48400}, 2))}; invoke(t93225, NM(2528), SITE(60201), t93226, uint32_t(2)); }); });
for (Walk t93227(listed({TX(5071), TX(5072), TX(5073)})); t93227.next();) { Value n3_48412 = t93227.now();
(void)({ const Value t93228 = el2_48396; ({ const Value t93229[] = {n3_48412, Value(function(w6672, "", 1, {Value(reinterpret_cast<uint64_t>(id_48398), 0), key7_48397, set8_48400, el2_48396}, 2))}; invoke(t93228, NM(2528), SITE(60202), t93229, uint32_t(2)); }); });
}
return set8_48400;
}
// createElement 11
Value w6743(const Call& c) { (void)c;   const Value el2_48628 = c.fn->held_()[0]; const Value no_48627 = c.fn->held_()[1];  Value k_48629 = c[0]; 
return (equal(k_48629, TX(19)) ? ({ const Value t94862[] = {Value(1.0), Value(1.0)}; construct(global(NM(2021), SITE(62022)), t94862, uint32_t(2)); }) : f6740(no_48627));
}
// function 1373
Value w6946(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_49354 = num(c.fn->held_()[0]); const Value b_49361 = c.fn->held_()[1]; const Value w_49351 = c.fn->held_()[2]; const Value X_49355 = c.fn->held_()[3]; const Value hi_49356 = c.fn->held_()[4]; const Value best2_49357 = c.fn->held_()[5];  Value n3_49365 = c[0]; Value k_49366 = c[1]; 
double y02_49367 = (H6_49354 * num(add(k_49366, Value(1.0)))); Value Y_49368 = Value(function(w6947, "Y", 1, {Value(y02_49367), k_49366, Value(H6_49354), self}, 2));
(void)({ const Value t96608 = get(G.C_30, NM(49), SITE(63678)); set(b_49361, NM(27), t96608, SITE(63679)); t96608; });
(void)({ const Value t96609 = b_49361; ({ const Value t96610[] = {Value(0.0), Value(y02_49367), w_49351, Value(1.0)}; invoke(t96609, NM(46), SITE(63680), t96610, uint32_t(4)); }); });


if (truthy(get(self, NM(2490), SITE(63681)))) {
(void)({ Value t96611 = get(self, NM(2659), SITE(63682)); Value t96612 = f6950(get(self, NM(2659), SITE(63683)), k_49366); f6948(t96611, t96612, TX(5413), 1.2, listed({Value(3.0), Value(3.0)}), b_49361, X_49355, Y_49368); });
}
Value ys_49371 = f6950(hi_49356, k_49366);
(void)({ Value t96613 = (truthy(k_49366) ? get(G.C_30, NM(1072), SITE(63684)) : get(G.C_30, NM(1614), SITE(63685))); f6948(hi_49356, ys_49371, t96613, 2.0, Value(array()), b_49361, X_49355, Y_49368); });
(void)({ const Value t96614[] = {b_49361, n3_49365, Value(0.0), Value(((H6_49354 * num(k_49366)) + 14.0)), Value(12.5)}; call(G.label_59, undefined, t96614, uint32_t(5)); });
(void)({ const Value t96615[] = {b_49361, glue({({ const Value t96616 = G.U_21; ({ const Value t96617[] = {(truthy(k_49366) ? TX(2799) : TX(2796)), element(element(best2_49357, k_49366), 1.0)}; invoke(t96616, NM(78), SITE(63686), t96617, uint32_t(2)); }); }), TX(2833), element(element(best2_49357, k_49366), 0.0)}), Value(44.0), Value(((H6_49354 * num(k_49366)) + 14.0)), Value(13.0), get(G.C_30, NM(39), SITE(63687)), TX(13), Value(600.0)}; call(G.label_59, undefined, t96615, uint32_t(8)); });
return undefined;
}
// function 3366
Value w7122(const Call& c) { (void)c;   const Value clk2_49426 = c.fn->held_()[0]; const Value p_50557 = c.fn->held_()[1]; const Value W9_50560 = c.fn->held_()[2]; const Value dim15_50562 = c.fn->held_()[3];  const Value t99542 = listOf(c[0]); Value X_50572 = element(t99542, 0.0); Value y_50573 = element(t99542, 1.0); Value i_50574 = c[1]; 
{ double k_50575 = 0.0;
for (; (k_50575 <= 4.0); (k_50575 = (k_50575 + 1.0))) {
{
Value w_50576 = ({ const Value t99544[] = {Value(((-52.0) + (k_50575 * 26.0)))}; call(clk2_49426, undefined, t99544, uint32_t(1)); }); double c2_50577 = std::cos(num(w_50576)); double s2_50578 = std::sin(num(w_50576));
(void)({ const Value t99545 = p_50557; ({ const Value t99546[] = {((truthy(i_50574) ? (k_50575 == 0.0) : (k_50575 == 4.0)) ? TX(6015) : W9_50560), Value((truthy(Jmod(k_50575, 2.0)) ? 1.0 : 2.0)), add(X_50572, Value((c2_50577 * 24.0))), add(add(y_50573, Value(5.0)), Value((s2_50578 * 24.0))), add(X_50572, Value((c2_50577 * 18.5))), add(add(y_50573, Value(5.0)), Value((s2_50578 * 18.5)))}; invoke(t99545, NM(49), SITE(65404), t99546, uint32_t(6)); }); });
}
} }
(void)({ const Value t99547 = p_50557; ({ const Value t99548[] = {(truthy(i_50574) ? TX(5425) : TX(5428)), X_50572, add(y_50573, Value(17.0)), Value(6.0), dim15_50562}; invoke(t99547, NM(109), SITE(65405), t99548, uint32_t(5)); }); });
return undefined;
}
// function 3428
Value w7130(const Call& c) { (void)c;   const Value p_50608 = c.fn->held_()[0];  const Value t99661 = listOf(c[0]); Value c2_50619 = element(t99661, 0.0); Value on13_50620 = element(t99661, 1.0); Value i_50621 = c[1]; 
(void)({ const Value t99662 = p_50608; ({ const Value t99663[] = {Value((-6.0)), Value(((-64.0) + (num(i_50621) * 21.0))), Value(12.0), Value(14.0), Value(2.0), (truthy(on13_50620) ? c2_50619 : TX(586))}; invoke(t99662, NM(113), SITE(65479), t99663, uint32_t(6)); }); });
return undefined;
}
// cell 4253
Value w7158(const Call& c) { (void)c;     Value p_50775 = c[0]; Value x_50776 = c[1]; Value y_50777 = c[2]; Value h4_50778 = c[3]; Value c2_50779 = c[4]; Value w_50780 = c[5]; 
double q2_50781 = (num(h4_50778) / 2.0);
(void)({ const Value t99963 = c2_50779; set(get(p_50775, NM(7), SITE(65651)), NM(179), t99963, SITE(65652)); t99963; });
(void)({ const Value t99964 = w_50780; set(get(p_50775, NM(7), SITE(65653)), NM(183), t99964, SITE(65654)); t99964; });
(void)({ const Value t99965 = get(p_50775, NM(7), SITE(65655)); ({ const Value t99966[] = {Value((num(x_50776) - (q2_50781 * 0.9))), Value((num(y_50777) - (q2_50781 * 0.4))), Value((q2_50781 * 1.8)), Value((q2_50781 * 1.1))}; invoke(t99965, NM(389), SITE(65656), t99966, uint32_t(4)); }); });
for (Walk t99967(listed({Value((-1.0)), Value(1.0)})); t99967.next();) { Value m3_50782 = t99967.now();
{
(void)({ const Value t99968 = p_50775; ({ const Value t99969[] = {c2_50779, w_50780, add(x_50776, Value(((num(m3_50782) * q2_50781) * 0.5))), Value((num(y_50777) - (q2_50781 * 0.4))), add(x_50776, Value(((num(m3_50782) * q2_50781) * 0.5))), Value((num(y_50777) - (q2_50781 * 0.7)))}; invoke(t99968, NM(49), SITE(65657), t99969, uint32_t(6)); }); });
(void)({ const Value t99970 = p_50775; ({ const Value t99971[] = {c2_50779, w_50780, Value((num(add(x_50776, Value(((num(m3_50782) * q2_50781) * 0.5)))) - (q2_50781 * 0.2))), add(y_50777, Value((q2_50781 * 0.15))), add(add(x_50776, Value(((num(m3_50782) * q2_50781) * 0.5))), Value((q2_50781 * 0.2))), add(y_50777, Value((q2_50781 * 0.15)))}; invoke(t99970, NM(49), SITE(65658), t99971, uint32_t(6)); }); });
}
}
(void)({ const Value t99972 = p_50775; ({ const Value t99973[] = {c2_50779, w_50780, add(x_50776, Value((q2_50781 * 0.5))), Value((num(y_50777) - (q2_50781 * 0.05))), add(x_50776, Value((q2_50781 * 0.5))), add(y_50777, Value((q2_50781 * 0.35)))}; invoke(t99972, NM(49), SITE(65659), t99973, uint32_t(6)); }); });
return undefined;
}
// seg 4390
Value w7172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_50805 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Box* s2_50883 = box(c[0]); Value px3_50884 = c[1]; Value py2_50885 = c[2]; Value h4_50886 = c[3]; Value on13_50887 = c[4]; Value ghost2_50888 = c[5]; Value t100133 = c[6]; if (t100133.undef()) t100133 = Value(object()); Value o_50889 = t100133; 
if (truthy(({ const Value t100134 = get(self, NM(2298), SITE(65764)); !truthy(t100134) ? t100134 : Value(equal(s2_50883->v, TX(2))); }))) {
return undefined;
}
if (truthy(get(self, NM(556), SITE(65765)))) {
(void)({ const Value t100135 = self; ({ const Value t100136[] = {s2_50883->v, px3_50884, py2_50885}; invoke(t100135, NM(2142), SITE(65766), t100136, uint32_t(3)); }); });
}
if (truthy(({ const Value t100138 = get(self, NM(125), SITE(65767)); !truthy(t100138) ? t100138 : ({ const Value t100137[] = {on13_50887}; call(G.bright_146, undefined, t100137, uint32_t(1)); }); }))) {
(void)({ const Value t100139 = get(self, NM(125), SITE(65768)); ({ const Value t100140[] = {Value(function(w7173, "", 0, {Value(reinterpret_cast<uint64_t>(s2_50883), 0), px3_50884, py2_50885, h4_50886, on13_50887, o_50889, self}, 2))}; invoke(t100139, NM(2), SITE(65769), t100140, uint32_t(1)); }); });
}
Value x_50890 = get(self, NM(7), SITE(65770)); Value n3_50891 = ({ const Value t100141 = get(o_50889, NM(1716), SITE(65771)); truthy(t100141) ? t100141 : Value(0.0); }); Value sl_50892 = ({ const Value t100142 = get(o_50889, NM(2665), SITE(65772)); !t100142.none() ? t100142 : Value(0.1); });
(void)(s2_50883->v = Value(toStr(s2_50883->v)));
if (truthy(n3_50891)) {
(void)(s2_50883->v = ({ const Value t100143 = s2_50883->v; ({ const Value t100144[] = {n3_50891, TX(235)}; invoke(t100143, NM(1156), SITE(65773), t100144, uint32_t(2)); }); }));
}
double w_50893 = (num(h4_50886) * num(({ const Value t100145 = get(o_50889, NM(4), SITE(65774)); truthy(t100145) ? t100145 : Value(0.54); }))); double g_50894 = (num(h4_50886) * 0.2); double th2_50895 = (num(h4_50886) * num(({ const Value t100146 = get(o_50889, NM(153), SITE(65775)); truthy(t100146) ? t100146 : Value(0.13); }))); double W9_50896 = ((num(lengthOf(s2_50883->v, SITE(65776))) * (w_50893 + g_50894)) - g_50894); double sx_50897 = (truthy(get(o_50889, NM(1912), SITE(65778))) ? Jmin(1.0, ({ Value t100147 = get(o_50889, NM(1912), SITE(65777)); (num(t100147) / (W9_50896 + (num(h4_50886) * num(sl_50892)))); })) : 1.0); Value al_50898 = ({ const Value t100148 = get(o_50889, NM(301), SITE(65779)); truthy(t100148) ? t100148 : Value(0.0); });
(void)({ const Value t100149 = x_50890; invoke(t100149, NM(35), SITE(65780), nullptr, uint32_t(0)); });
(void)({ const Value t100150 = x_50890; ({ const Value t100151[] = {px3_50884, py2_50885}; invoke(t100150, NM(201), SITE(65781), t100151, uint32_t(2)); }); });
(void)({ const Value t100152 = x_50890; ({ const Value t100153[] = {Value(sx_50897), Value(1.0)}; invoke(t100152, NM(176), SITE(65782), t100153, uint32_t(2)); }); });
(void)({ const Value t100154 = x_50890; ({ const Value t100155[] = {Value(1.0), Value(0.0), Value((-num(sl_50892))), Value(1.0), Value(0.0), Value(0.0)}; invoke(t100154, NM(1605), SITE(65783), t100155, uint32_t(6)); }); });
double p0_50899 = (truthy(al_50898) ? (less(al_50898, Value(0.0), 1) ? (-W9_50896) : 0.0) : ((-W9_50896) / 2.0));
(void)({ const Value t100156 = TX(335); set(x_50890, NM(178), t100156, SITE(65784)); t100156; });
(void)({ const double t100157 = th2_50895; set(x_50890, NM(183), Value(t100157), SITE(65785)); t100157; });
for (Walk t100158(listed({Value(0.0), Value(1.0)})); t100158.next();) { Value lit8_50900 = t100158.now();
{
Value col_50901 = (truthy(lit8_50900) ? on13_50887 : ghost2_50888);
if (!truthy(col_50901)) {
continue;
}
(void)({ const Value t100159 = col_50901; set(x_50890, NM(179), t100159, SITE(65786)); t100159; });
(void)({ const Value t100160 = x_50890; invoke(t100160, NM(180), SITE(65787), nullptr, uint32_t(0)); });
double p_50902 = p0_50899;
for (Walk t100161(s2_50883->v); t100161.next();) { Value ch2_50903 = t100161.now();
{
Value m3_50904 = ({ const Value t100162 = element(G.SEG_138, ch2_50903); !t100162.none() ? t100162 : Value(0.0); }); double t_50905 = (((-num(h4_50886)) / 2.0) + (th2_50895 / 2.0)); double b_50906 = ((num(h4_50886) / 2.0) - (th2_50895 / 2.0)); double l_50907 = (p_50902 + (th2_50895 / 2.0)); double r_50908 = ((p_50902 + w_50893) - (th2_50895 / 2.0)); double e_50909 = (th2_50895 * 0.58); Value z_50910 = listed({listed({Value(l_50907), Value(t_50905), Value(r_50908), Value(t_50905)}), listed({Value(r_50908), Value(t_50905), Value(r_50908), Value(0.0)}), listed({Value(r_50908), Value(0.0), Value(r_50908), Value(b_50906)}), listed({Value(l_50907), Value(b_50906), Value(r_50908), Value(b_50906)}), listed({Value(l_50907), Value(0.0), Value(l_50907), Value(b_50906)}), listed({Value(l_50907), Value(t_50905), Value(l_50907), Value(0.0)}), listed({Value(l_50907), Value(0.0), Value(r_50908), Value(0.0)})});
{ double i_50911 = 0.0;
for (; (i_50911 < 7.0); (i_50911 = (i_50911 + 1.0))) {
if (equal(Value(double(i32(double(i32(num(m3_50904)) >> (u32(i_50911) & 31))) & i32(1.0))), lit8_50900)) {
{
const Value t100164 = listOf(element(z_50910, i_50911)); Value ax2_50912 = element(t100164, 0.0); Value ay2_50913 = element(t100164, 1.0); Value bx4_50914 = element(t100164, 2.0); Value by3_50915 = element(t100164, 3.0); double dx_50916 = (equal(ax2_50912, bx4_50914) ? 0.0 : e_50909); double dy_50917 = (equal(ay2_50913, by3_50915) ? 0.0 : e_50909);
(void)({ const Value t100165 = x_50890; ({ const Value t100166[] = {add(ax2_50912, Value(dx_50916)), add(ay2_50913, Value(dy_50917))}; invoke(t100165, NM(187), SITE(65788), t100166, uint32_t(2)); }); });
(void)({ const Value t100167 = x_50890; ({ const Value t100168[] = {Value((num(bx4_50914) - dx_50916)), Value((num(by3_50915) - dy_50917))}; invoke(t100167, NM(186), SITE(65789), t100168, uint32_t(2)); }); });
}
}
} }
if (truthy(({ const Value t100169 = lit8_50900; !truthy(t100169) ? t100169 : Value(equal(ch2_50903, TX(17))); }))) {
{
(void)({ const Value t100170 = x_50890; ({ const Value t100171[] = {Value(((l_50907 + r_50908) / 2.0)), Value((e_50909 * 0.6))}; invoke(t100170, NM(187), SITE(65790), t100171, uint32_t(2)); }); });
(void)({ const Value t100172 = x_50890; ({ const Value t100173[] = {Value((r_50908 - (th2_50895 * 0.1))), Value((b_50906 + (th2_50895 / 2.0)))}; invoke(t100172, NM(186), SITE(65791), t100173, uint32_t(2)); }); });
}
}
(void)(p_50902 = (p_50902 + (w_50893 + g_50894)));
}
}
(void)({ const Value t100174 = x_50890; invoke(t100174, NM(184), SITE(65792), nullptr, uint32_t(0)); });
}
}
if (!truthy(get(o_50889, NM(2708), SITE(65793)))) {
(void)({ Value t100176; t100176 = ({ const Value t100177 = _Pen_50805->v; const Value t100178 = get(t100177, NM(516), SITE(65794)); if (t100178.none()) goto L100175; ({ const Value t100179[] = {x_50890, ({ const Value t100180 = s2_50883->v; invoke(t100180, NM(652), SITE(65795), nullptr, uint32_t(0)); }), Value((p0_50899 + (({ Value t100182 = lengthOf(s2_50883->v, SITE(65796)); (num(t100182) - num(lengthOf(({ const Value t100181 = s2_50883->v; invoke(t100181, NM(2709), SITE(65797), nullptr, uint32_t(0)); }), SITE(65798)))); }) * (w_50893 + g_50894)))), Value(((-num(h4_50886)) / 2.0)), Value(((num(lengthOf(({ const Value t100183 = s2_50883->v; invoke(t100183, NM(652), SITE(65799), nullptr, uint32_t(0)); }), SITE(65800))) * (w_50893 + g_50894)) - g_50894)), h4_50886}; call(t100178, t100177, t100179, uint32_t(6)); }); }); L100175: t100176; });
}
(void)({ const Value t100184 = x_50890; invoke(t100184, NM(40), SITE(65801), nullptr, uint32_t(0)); });
return undefined;
}
// poly 4562
Value w7187(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51009 = c[0]; Value r_51010 = c[1]; Value c2_51011 = c[2]; Value e_51012 = c[3]; Value t100337 = c[4]; if (t100337.undef()) t100337 = Value(1.0); Value ew_51013 = t100337; 
Value x_51014 = get(self, NM(7), SITE(65908));
(void)({ const Value t100338 = self; ({ const Value t100339[] = {q2_51009, r_51010}; invoke(t100338, NM(274), SITE(65909), t100339, uint32_t(2)); }); });
if (truthy(c2_51011)) {
{
(void)({ const Value t100340 = c2_51011; set(x_51014, NM(27), t100340, SITE(65910)); t100340; });
(void)({ const Value t100341 = x_51014; invoke(t100341, NM(182), SITE(65911), nullptr, uint32_t(0)); });
}
}
if (truthy(e_51012)) {
{
(void)({ const Value t100342 = e_51012; set(x_51014, NM(179), t100342, SITE(65912)); t100342; });
(void)({ const Value t100343 = ew_51013; set(x_51014, NM(183), t100343, SITE(65913)); t100343; });
(void)({ const Value t100344 = x_51014; invoke(t100344, NM(184), SITE(65914), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// back 4912
Value w7246(const Call& c) { Globals& G = *now_; (void)c;     Value p_51288 = c[0]; Value S37_51289 = c[1]; 
(void)({ const Value t100824 = p_51288; ({ const Value t100825[] = {Value(0.0), Value(0.0), Value(100.0), TX(6078)}; invoke(t100824, NM(262), SITE(66246), t100825, uint32_t(4)); }); });
(void)({ const Value t100826 = p_51288; ({ const Value t100827[] = {Value(0.0), Value(0.0), Value(98.0), TX(463), TX(2895)}; invoke(t100826, NM(873), SITE(66247), t100827, uint32_t(5)); }); });
(void)({ const Value t100828 = p_51288; ({ const Value t100829[] = {S37_51289, get(S37_51289, NM(24), SITE(66248)), get(S37_51289, NM(251), SITE(66249)), Value(93.0), Value(5.0), TX(407)}; invoke(t100828, NM(1074), SITE(66250), t100829, uint32_t(6)); }); });
(void)({ const Value t100830 = p_51288; ({ const Value t100831[] = {S37_51289, Value(95.0), made(SHAPE(1003), {listed({TX(525), TX(6079), TX(6080)})})}; invoke(t100830, NM(2688), SITE(66251), t100831, uint32_t(3)); }); });
(void)({ const Value t100832 = p_51288; ({ const Value t100833[] = {S37_51289, Value(71.0), Value(13.0), TX(525), made(SHAPE(1259), {G.DIN_163, TX(407)})}; invoke(t100832, NM(2689), SITE(66252), t100833, uint32_t(5)); }); });
(void)({ const Value t100834 = p_51288; ({ const Value t100835[] = {add(TX(5730), get(S37_51289, NM(2690), SITE(66253))), Value(0.0), Value((-36.0)), Value(8.0), TX(6081)}; invoke(t100834, NM(109), SITE(66254), t100835, uint32_t(5)); }); });
return undefined;
}
// back 6281
Value w7354(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51866 = c[0]; Value S37_51867 = c[1]; 
(void)({ const Value t102884 = p_51866; ({ const Value t102885[] = {row({-150.0, -60.0, -132.0, -99.0, 132.0, -99.0, 150.0, -60.0, 150.0, 99.0, -150.0, 99.0}), Value(12.0), TX(5531), TX(5817), Value(1.4)}; invoke(t102884, NM(307), SITE(67543), t102885, uint32_t(5)); }); });
(void)({ const Value t102886 = p_51866; ({ const Value t102887[] = {Value((-140.0)), Value((-88.0)), Value(280.0), Value(178.0), Value(6.0), TX(6477), TX(6478)}; invoke(t102886, NM(113), SITE(67544), t102887, uint32_t(7)); }); });
(void)({ const Value t102888[] = {Value(46.0), Value(function(w7355, "", 2, {p_51866, S37_51867, self}, 2))}; call(G.rowOf_171, undefined, t102888, uint32_t(2)); });
Value x_51868 = get(p_51866, NM(7), SITE(67545));
(void)({ const Value t102889 = TX(5431); set(x_51868, NM(179), t102889, SITE(67546)); t102889; });
(void)({ const double t102890 = 1.8; set(x_51868, NM(183), Value(t102890), SITE(67547)); t102890; });
(void)({ const Value t102891 = x_51868; invoke(t102891, NM(180), SITE(67548), nullptr, uint32_t(0)); });
double R5_51869 = ({ Value t102892 = get(S37_51867, NM(24), SITE(67549)); (num(t102892) / num(get(S37_51867, NM(251), SITE(67550)))); });
(void)({ const Value t102893 = x_51868; ({ const Value t102894[] = {({ const Value t102895 = self; ({ const Value t102896[] = {Value(R5_51869)}; invoke(t102895, NM(114), SITE(67551), t102896, uint32_t(1)); }); }), Value(20.0)}; invoke(t102893, NM(187), SITE(67552), t102894, uint32_t(2)); }); });
{ double i_51874 = 0.0;
for (; (i_51874 <= 12.0); (i_51874 = (i_51874 + 1.0))) {
{
Value f3_51875 = ({ const Value t102898[] = {Value(R5_51869), Value(1.0), Value((i_51874 / 12.0))}; call(G.mix_134, undefined, t102898, uint32_t(3)); });
(void)({ const Value t102899 = x_51868; ({ const Value t102900[] = {({ const Value t102901 = self; ({ const Value t102902[] = {f3_51875}; invoke(t102901, NM(114), SITE(67553), t102902, uint32_t(1)); }); }), Value((num(({ const Value t102903 = self; ({ const Value t102904[] = {f3_51875}; invoke(t102903, NM(571), SITE(67554), t102904, uint32_t(1)); }); })) - 3.0))}; invoke(t102899, NM(186), SITE(67555), t102900, uint32_t(2)); }); });
}
} }
(void)({ const Value t102905 = x_51868; ({ const Value t102906[] = {({ const Value t102907 = self; ({ const Value t102908[] = {Value(1.0)}; invoke(t102907, NM(114), SITE(67556), t102908, uint32_t(1)); }); }), Value(20.0)}; invoke(t102905, NM(186), SITE(67557), t102906, uint32_t(2)); }); });
(void)({ const Value t102909 = x_51868; invoke(t102909, NM(184), SITE(67558), nullptr, uint32_t(0)); });
double n3_51870 = ({ Value t102910 = get(S37_51867, NM(251), SITE(67559)); (num(t102910) / num(get(S37_51867, NM(2710), SITE(67560)))); }); Value e_51871 = ({ const Value t102911 = p_51866; ({ const Value t102912[] = {S37_51867, Value((260.0 / n3_51870)), Value(10.5)}; invoke(t102911, NM(331), SITE(67561), t102912, uint32_t(3)); }); });
{ Value i_51876 = Value(0.0);
for (; less(i_51876, Value(n3_51870), 2); (void)(i_51876 = add(i_51876, e_51871))) {
(void)({ const Value t102914 = p_51866; ({ const Value t102915[] = {Value(({ double t102917 = ({ Value t102916 = i_51876; (num(t102916) * num(get(S37_51867, NM(2710), SITE(67562)))); }); (t102917 / num(get(S37_51867, NM(2690), SITE(67563)))); })), ({ const Value t102918[] = {({ const Value t102919 = self; ({ const Value t102920[] = {Value((num(i_51876) / n3_51870))}; invoke(t102919, NM(114), SITE(67564), t102920, uint32_t(1)); }); }), Value((-127.0)), Value(127.0)}; call(G.clamp2_132, undefined, t102918, uint32_t(3)); }), Value(31.0), Value(10.5), (({ double t102922 = ({ Value t102921 = i_51876; (num(t102921) * num(get(S37_51867, NM(2710), SITE(67565)))); }); less(Value(t102922), get(S37_51867, NM(24), SITE(67566)), 3); }) ? TX(1901) : TX(6479)), ({ Obj* t102923 = object(2); copyInto(t102923, G.SQUARE_165); t102923->put(NM(153), Value(0.12)); Value{t102923}; })}; invoke(t102914, NM(2687), SITE(67567), t102915, uint32_t(6)); }); });
} }
(void)({ const Value t102924 = p_51866; ({ const Value t102925[] = {add(add(TX(5468), get(S37_51867, NM(2690), SITE(67568))), TX(2801)), Value((-98.0)), Value((-74.0)), Value(7.6), TX(6480)}; invoke(t102924, NM(109), SITE(67569), t102925, uint32_t(5)); }); });
(void)({ const Value t102926 = p_51866; ({ const Value t102927[] = {TX(5425), Value(116.0), Value(48.0), Value(7.4), TX(6480), made(SHAPE(1272), {Value(6.0), Value(26.0)})}; invoke(t102926, NM(109), SITE(67570), t102927, uint32_t(6)); }); });
(void)({ const Value t102928 = p_51866; ({ const Value t102929[] = {Value((-20.0)), Value(44.0), Value(110.0), Value(40.0), Value(4.0), null, TX(6481), Value(1.4)}; invoke(t102928, NM(113), SITE(67571), t102929, uint32_t(8)); }); });
(void)({ const Value t102930 = p_51866; ({ const Value t102931[] = {Value((-126.0)), Value(44.0), Value(42.0), Value(40.0), Value(4.0), null, TX(6481), Value(1.4)}; invoke(t102930, NM(113), SITE(67572), t102931, uint32_t(8)); }); });
return undefined;
}
// cell 6352
Value w7367(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_51907 = c[0]; Value m3_51908 = c[1]; Value f3_51909 = c[2]; Value c2_51910 = c[3]; Value t103007 = c[4]; if (t103007.undef()) t103007 = Value(26.0); Value n3_51911 = t103007; 
const Value t103010 = listOf(({ const Value t103008 = self; ({ const Value t103009[] = {m3_51908, f3_51909}; invoke(t103008, NM(832), SITE(67624), t103009, uint32_t(2)); }); })); Value x_51912 = element(t103010, 0.0); Value y_51913 = element(t103010, 1.0); Value w_51914 = ({ const Value t103011[] = {Value(20.0), Value(9.0), f3_51909}; call(G.mix_134, undefined, t103011, uint32_t(3)); }); double h4_51915 = ((100.0 / num(n3_51911)) * 0.74);
(void)({ const Value t103012 = p_51907; ({ const Value t103013[] = {listed({Value((num(x_51912) - ({ double t103014 = (num(w_51914) / 2.0); (t103014 * (less(m3_51908, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_51913, Value((h4_51915 / 2.0))), add(x_51912, Value((num(w_51914) / 2.0))), add(y_51913, Value((h4_51915 / 2.0))), Value(({ Value t103015 = add(x_51912, Value((num(w_51914) / 2.0))); (num(t103015) - ((num(m3_51908) * h4_51915) * 0.6)); })), Value((num(y_51913) - (h4_51915 / 2.0))), Value(({ double t103016 = (num(x_51912) - (num(w_51914) / 2.0)); (t103016 - ((num(m3_51908) * h4_51915) * 0.6)); })), Value((num(y_51913) - (h4_51915 / 2.0)))})}; invoke(t103012, NM(274), SITE(67625), t103013, uint32_t(1)); }); });
(void)({ const Value t103017 = c2_51910; set(get(p_51907, NM(7), SITE(67626)), NM(27), t103017, SITE(67627)); t103017; });
(void)({ const Value t103018 = get(p_51907, NM(7), SITE(67628)); invoke(t103018, NM(182), SITE(67629), nullptr, uint32_t(0)); });
return undefined;
}
// live 6716
Value w7412(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_52089 = c[0]; Value S37_52090 = c[1]; Value D10_52091 = c[2]; Value v_52092 = c[3]; 
Value x_52093 = get(p_52089, NM(7), SITE(67988));
(void)({ const Value t103532 = x_52093; invoke(t103532, NM(35), SITE(67989), nullptr, uint32_t(0)); });
(void)({ const Value t103533 = x_52093; invoke(t103533, NM(180), SITE(67990), nullptr, uint32_t(0)); });
(void)({ const Value t103534 = x_52093; ({ const Value t103535[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_131)}; invoke(t103534, NM(196), SITE(67991), t103535, uint32_t(5)); }); });
(void)({ const Value t103536 = x_52093; invoke(t103536, NM(317), SITE(67992), nullptr, uint32_t(0)); });
(void)({ const Value t103537 = p_52089; ({ const Value t103538[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t103539 = p_52089; ({ const Value t103540[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5623), TX(6587), TX(6588), TX(6587), TX(5623)}; invoke(t103539, NM(658), SITE(67993), t103540, uint32_t(9)); }); })}; invoke(t103537, NM(245), SITE(67994), t103538, uint32_t(5)); }); });
{ double q2_52095 = 0.0;
for (; ({ double t103543 = q2_52095; less(Value(t103543), add(get(S37_52090, NM(251), SITE(67996)), Value(1.0)), 2); }); (void)(q2_52095 = ({ double t103541 = q2_52095; (t103541 + (num(get(S37_52090, NM(2710), SITE(67995))) / 10.0)); }))) {
{
const Value t103546 = listOf(({ const Value t103544 = self; ({ const Value t103545[] = {S37_52090, Value(q2_52095), get(v_52092, NM(0), SITE(67997))}; invoke(t103544, NM(832), SITE(67998), t103545, uint32_t(3)); }); })); Value a2_52096 = element(t103546, 0.0); Value px3_52097 = element(t103546, 1.0);
if ((std::fabs(num(a2_52096)) > 1.45)) {
continue;
}
double c2_52098 = std::cos(num(a2_52096)); double i_52099 = Jround(({ double t103547 = q2_52095; (t103547 / (num(get(S37_52090, NM(2710), SITE(67999))) / 10.0)); })); bool red_52100 = ({ double t103548 = q2_52095; (t103548 >= (num(get(S37_52090, NM(24), SITE(68000))) - 1.0)); }); double h4_52101 = ((Jmod(i_52099, 10.0) == 0.0) ? 14.0 : ((Jmod(i_52099, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t103549 = p_52089; ({ const Value t103550[] = {Value((num(px3_52097) - (1.2 * c2_52098))), Value((-34.0)), Value((2.4 * c2_52098)), Value(h4_52101), (red_52100 ? TX(5561) : TX(6589))}; invoke(t103549, NM(245), SITE(68001), t103550, uint32_t(5)); }); });
if ((Jmod(i_52099, 10.0) == 0.0)) {
{
(void)({ const Value t103551 = x_52093; invoke(t103551, NM(35), SITE(68002), nullptr, uint32_t(0)); });
(void)({ const Value t103552 = x_52093; ({ const Value t103553[] = {px3_52097, Value(7.0)}; invoke(t103552, NM(201), SITE(68003), t103553, uint32_t(2)); }); });
(void)({ const Value t103554 = x_52093; ({ const Value t103555[] = {Value((Jmax(0.25, c2_52098) * (1.0 + (0.12 * c2_52098)))), Value((1.0 + (0.12 * c2_52098)))}; invoke(t103554, NM(176), SITE(68004), t103555, uint32_t(2)); }); });
(void)({ const Value t103556 = p_52089; ({ const Value t103557[] = {Value(({ double t103558 = q2_52095; (t103558 / num(get(S37_52090, NM(2690), SITE(68005)))); })), Value(0.0), Value(0.0), Value(30.0), (red_52100 ? TX(5561) : TX(6589)), ({ Obj* t103559 = object(2); copyInto(t103559, G.AIR2_167); t103559->put(NM(1912), Value(44.0)); Value{t103559}; })}; invoke(t103556, NM(2687), SITE(68006), t103557, uint32_t(6)); }); });
(void)({ const Value t103560 = x_52093; invoke(t103560, NM(40), SITE(68007), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_52094 = ({ const Value t103561 = x_52093; ({ const Value t103562[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t103561, NM(44), SITE(68008), t103562, uint32_t(6)); }); });
(void)({ const Value t103563 = g_52094; ({ const Value t103564[] = {Value(0.0), TX(6590)}; invoke(t103563, NM(45), SITE(68009), t103564, uint32_t(2)); }); });
(void)({ const Value t103565 = g_52094; ({ const Value t103566[] = {Value(0.45), TX(6591)}; invoke(t103565, NM(45), SITE(68010), t103566, uint32_t(2)); }); });
(void)({ const Value t103567 = g_52094; ({ const Value t103568[] = {Value(1.0), TX(4385)}; invoke(t103567, NM(45), SITE(68011), t103568, uint32_t(2)); }); });
(void)({ const Value t103569 = g_52094; set(x_52093, NM(27), t103569, SITE(68012)); t103569; });
(void)({ const Value t103570 = x_52093; ({ const Value t103571[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t103570, NM(46), SITE(68013), t103571, uint32_t(4)); }); });
(void)({ const Value t103572 = x_52093; invoke(t103572, NM(40), SITE(68014), nullptr, uint32_t(0)); });
(void)({ const Value t103573 = p_52089; ({ const Value t103574[] = {TX(5496), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t103573, NM(49), SITE(68015), t103574, uint32_t(6)); }); });
(void)({ const Value t103575 = p_52089; ({ const Value t103576[] = {TX(5496), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t103575, NM(49), SITE(68016), t103576, uint32_t(6)); }); });
(void)({ const Value t103577 = p_52089; ({ const Value t103578[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5779)}; invoke(t103577, NM(113), SITE(68017), t103578, uint32_t(6)); }); });
(void)({ const Value t103579 = p_52089; ({ const Value t103580[] = {get(v_52092, NM(1072), SITE(68018)), Value(66.0), Value((-17.0)), Value(20.0), TX(6589), ({ Obj* t103581 = object(2); copyInto(t103581, G.AIR2_167); t103581->put(NM(1912), Value(50.0)); Value{t103581}; })}; invoke(t103579, NM(2687), SITE(68019), t103580, uint32_t(6)); }); });
(void)({ const Value t103582 = p_52089; ({ const Value t103583[] = {get(v_52092, NM(2695), SITE(68020)), Value(66.0), Value(6.0), Value(8.4), TX(6586), made(SHAPE(1262), {Value(40.0)})}; invoke(t103582, NM(39), SITE(68021), t103583, uint32_t(6)); }); });
(void)({ const Value t103584 = p_52089; ({ const Value t103585[] = {get(v_52092, NM(38), SITE(68022)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t103586 = v_52092; ({ const Value t103587[] = {TX(6592), TX(6593)}; invoke(t103586, NM(269), SITE(68023), t103587, uint32_t(2)); }); }), ({ Obj* t103588 = object(1); copyInto(t103588, G.AIR2_167); Value{t103588}; })}; invoke(t103584, NM(2687), SITE(68024), t103585, uint32_t(6)); }); });
return undefined;
}
// function 7355
Value w7466(const Call& c) { (void)c;   const Value c2_52439 = c.fn->held_()[0];  Value i_52441 = c[0]; 
return ({ const Value t104388[] = {({ const Value t104389 = c2_52439; ({ const Value t104390[] = {i_52441, add(i_52441, Value(2.0))}; invoke(t104389, NM(232), SITE(68914), t104390, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(68913)), undefined, t104388, uint32_t(2)); });
}
// function 7882
Value w7527(const Call& c) { (void)c;     Value c2_52666 = c[0]; 
return Value(({ Value t104779 = get(c2_52666, NM(7), SITE(69222)); (num(t104779) - num(f7526(c2_52666))); }));
}
// function 8149
Value w7572(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_52833 = c.fn->held_()[0]; const Value f3_52829 = c.fn->held_()[1];  Value v_52838 = c[0]; Value j_52839 = c[1]; 
return ({ const Value t105198[] = {v_52838, element(q2_52833, j_52839), f3_52829}; call(G.blend_192, undefined, t105198, uint32_t(3)); });
}
// function 8373
Value w7593(const Call& c) { (void)c;     Value d_53027 = c[0]; 
return ({ Value t105671 = ({ const Value t105669 = d_53027; invoke(t105669, NM(1345), SITE(70107), nullptr, uint32_t(0)); }); add(t105671, Value((num(({ const Value t105670 = d_53027; invoke(t105670, NM(1346), SITE(70108), nullptr, uint32_t(0)); })) / 60.0))); });
}
// function 8829
Value w7659(const Call& c) { (void)c;     Value a2_53198 = c[0]; const Value t106244 = listOf(c[1]); Value g_53199 = element(t106244, 2.0); 
return add(a2_53198, g_53199);
}
// letter 9622
Value w7735(const Call& c) { (void)c;     Value s2_53720 = c[0]; 
return glue({TX(6748), s2_53720, TX(6749)});
}
// constructor 10205
Value w7783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t107365 = construct(global(NM(439), SITE(71519)), nullptr, uint32_t(0)); set(self, NM(265), t107365, SITE(71520)); t107365; });
(void)({ const double t107366 = 0.0; set(self, NM(2592), Value(t107366), SITE(71521)); t107366; });
(void)({ const double t107367 = 0.0; set(self, NM(146), Value(t107367), SITE(71522)); t107367; });
return self;
}
// kids 11405
Value w7829(const Call& c) { (void)c;     Value K2_54015 = c[0]; Value i_54016 = c[1]; Value o_54017 = c[2]; 
return ({ Obj* t107602 = object(3); copyInto(t107602, ({ const Value t107603 = K2_54015; ({ const Value t107604[] = {i_54016}; invoke(t107603, NM(379), SITE(71661), t107604, uint32_t(1)); }); })); t107602->put(NM(164), Value(0.7)); copyInto(t107602, o_54017); Value{t107602}; });
}
// hallig 12617
Value w7911(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54434 = c[0]; Value i_54435 = c[1]; Value T6_54436 = c[2]; 
const Value t108555 = T6_54436; needObject(t108555); Value r_54437 = get(t108555, NM(158), SITE(72359)); double m3_54438 = Jmax(num(get(T6_54436, NM(265), SITE(72360))), 0.3); Value y_54439 = ({ const Value t108556 = K2_54434; ({ const Value t108557[] = {Value(0.0), get(i_54435, NM(139), SITE(72361))}; invoke(t108556, NM(324), SITE(72362), t108557, uint32_t(2)); }); }); Value P15_54440 = ({ const Value t108558[] = {K2_54434, get(T6_54436, NM(114), SITE(72363)), y_54439, Value(m3_54438), get(T6_54436, NM(49), SITE(72364))}; call(G.pen_537, undefined, t108558, uint32_t(5)); });
(void)({ const double t108559 = 0.8; set(get(K2_54434, NM(160), SITE(72365)), NM(183), Value(t108559), SITE(72366)); t108559; });
(void)({ const Value t108560 = P15_54440; ({ const Value t108561[] = {listed({listed({Value((-190.0)), Value(0.0)}), listed({Value((-150.0)), Value(2.2)}), listed({Value((-46.0)), Value(2.4)}), listed({Value((-28.0)), Value(7.0)}), listed({Value(26.0), Value(7.0)}), listed({Value(44.0), Value(2.4)}), listed({Value(160.0), Value(2.0)}), listed({Value(210.0), Value(0.0)})}), ({ const Value t108562 = K2_54434; ({ const Value t108563[] = {({ const Value t108564 = K2_54434; ({ const Value t108565[] = {get(i_54435, NM(139), SITE(72367)), ({ const Value t108566 = K2_54434; ({ const Value t108567[] = {({ const Value t108568 = get(K2_54434, NM(192), SITE(72368)); ({ const Value t108569[] = {listed({Value(102.0), Value(118.0), Value(76.0)})}; invoke(t108568, NM(297), SITE(72369), t108569, uint32_t(1)); }); })}; invoke(t108566, NM(310), SITE(72370), t108567, uint32_t(1)); }); })}; invoke(t108564, NM(313), SITE(72371), t108565, uint32_t(2)); }); })}; invoke(t108562, NM(263), SITE(72372), t108563, uint32_t(1)); }); })}; invoke(t108560, NM(275), SITE(72373), t108561, uint32_t(2)); }); });
{ double e_54441 = 0.0;
for (; (e_54441 < 4.0); (e_54441 = (e_54441 + 1.0))) {
{
double a2_54442 = ((-23.0) + (e_54441 * 12.4)); double w_54443 = (8.0 + (3.0 * num(({ const Value t108571[] = {Value(e_54441)}; call(r_54437, undefined, t108571, uint32_t(1)); }))));
(void)({ const Value t108572 = P15_54440; ({ const Value t108573[] = {Value(a2_54442), Value(6.6), Value(w_54443), Value(4.0), ({ const Value t108574 = T6_54436; ({ const Value t108575[] = {(less(({ const Value t108576[] = {Value((e_54441 + 9.0))}; call(r_54437, undefined, t108576, uint32_t(1)); }), Value(0.6), 0) ? listed({Value(146.0), Value(78.0), Value(62.0)}) : listed({Value(208.0), Value(202.0), Value(190.0)}))}; invoke(t108574, NM(270), SITE(72374), t108575, uint32_t(1)); }); })}; invoke(t108572, NM(113), SITE(72375), t108573, uint32_t(5)); }); });
(void)({ const Value t108577 = P15_54440; ({ const Value t108578[] = {listed({listed({Value((a2_54442 - 0.8)), Value(10.4)}), listed({Value((a2_54442 + 2.0)), Value(16.0)}), listed({Value(((a2_54442 + w_54443) - 2.0)), Value(16.0)}), listed({Value(((a2_54442 + w_54443) + 0.8)), Value(10.4)})}), ({ const Value t108579 = T6_54436; ({ const Value t108580[] = {listed({Value(116.0), Value(98.0), Value(82.0)})}; invoke(t108579, NM(270), SITE(72376), t108580, uint32_t(1)); }); })}; invoke(t108577, NM(275), SITE(72377), t108578, uint32_t(2)); }); });
}
} }
(void)({ Value t108584 = get(K2_54434, NM(160), SITE(72379)); ({ const Value t108583 = ({ const Value t108581 = T6_54436; ({ const Value t108582[] = {listed({Value(70.0), Value(82.0), Value(57.0)})}; invoke(t108581, NM(270), SITE(72378), t108582, uint32_t(1)); }); }); set(t108584, NM(27), t108583, SITE(72380)); t108583; }); });
(void)({ const Value t108585 = get(K2_54434, NM(160), SITE(72381)); invoke(t108585, NM(180), SITE(72382), nullptr, uint32_t(0)); });
(void)({ const Value t108586 = get(K2_54434, NM(160), SITE(72383)); ({ const Value t108587[] = {({ const Value t108588 = P15_54440; ({ const Value t108589[] = {Value(30.0)}; invoke(t108588, NM(114), SITE(72384), t108589, uint32_t(1)); }); }), ({ const Value t108590 = P15_54440; ({ const Value t108591[] = {Value(9.6)}; invoke(t108590, NM(271), SITE(72385), t108591, uint32_t(1)); }); }), Value((3.6 * m3_54438)), Value(0.0), Value(G.TAU10_532)}; invoke(t108586, NM(196), SITE(72386), t108587, uint32_t(5)); }); });
(void)({ const Value t108592 = get(K2_54434, NM(160), SITE(72387)); invoke(t108592, NM(182), SITE(72388), nullptr, uint32_t(0)); });
if (less(get(get(K2_54434, NM(192), SITE(72389)), NM(224), SITE(72390)), Value(0.01), 1)) {
{
(void)({ Value t108596 = get(K2_54434, NM(160), SITE(72392)); ({ const Value t108595 = ({ const Value t108593 = T6_54436; ({ const Value t108594[] = {Value(0.9)}; invoke(t108593, NM(225), SITE(72391), t108594, uint32_t(1)); }); }); set(t108596, NM(27), t108595, SITE(72393)); t108595; }); });
for (Walk t108597(listed({Value((-19.0)), Value((-7.0)), Value(6.0)})); t108597.next();) { Value a2_54444 = t108597.now();
(void)({ const Value t108598 = get(K2_54434, NM(160), SITE(72394)); ({ const Value t108599[] = {({ const Value t108600 = P15_54440; ({ const Value t108601[] = {a2_54444}; invoke(t108600, NM(114), SITE(72395), t108601, uint32_t(1)); }); }), ({ const Value t108602 = P15_54440; ({ const Value t108603[] = {Value(9.4)}; invoke(t108602, NM(271), SITE(72396), t108603, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t108598, NM(46), SITE(72397), t108599, uint32_t(4)); }); });
}
}
}
return undefined;
}
// hives 12948
Value w7942(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54618 = c[0]; Value q2_54619 = c[1]; Value T6_54620 = c[2]; 
double n3_54621 = (5.0 + double(i32((num(({ const Value t108930 = T6_54620; ({ const Value t108931[] = {Value(1.0)}; invoke(t108930, NM(158), SITE(72647), t108931, uint32_t(1)); }); })) * 6.0)) | i32(0.0)));
{ double e_54622 = 0.0;
for (; (e_54622 < n3_54621); (e_54622 = (e_54622 + 1.0))) {
{
const Value t108936 = listOf(({ const Value t108933 = T6_54620; ({ const Value t108934[] = {({ Value t108935 = get(T6_54620, NM(114), SITE(72648)); add(t108935, Value(((e_54622 - (n3_54621 / 2.0)) * 1.05))); })}; invoke(t108933, NM(54), SITE(72649), t108934, uint32_t(1)); }); })); Value x_54623 = element(t108936, 0.0); Value y_54624 = element(t108936, 1.0); Value m3_54625 = get(T6_54620, NM(265), SITE(72650)); Value P15_54626 = ({ const Value t108937[] = {K2_54618, x_54623, y_54624, m3_54625, get(T6_54620, NM(269), SITE(72651))}; call(G.pen_537, undefined, t108937, uint32_t(5)); });
(void)({ const double t108938 = 0.9; set(get(K2_54618, NM(160), SITE(72652)), NM(183), Value(t108938), SITE(72653)); t108938; });
(void)({ const Value t108939 = P15_54626; ({ const Value t108940[] = {Value((-0.3)), Value(0.2), Value(0.7), Value(0.95), ({ const Value t108941 = T6_54620; ({ const Value t108942[] = {({ Value t108944 = listed({listed({Value(168.0), Value(138.0), Value(92.0)}), listed({Value(120.0), Value(142.0), Value(140.0)}), listed({Value(190.0), Value(178.0), Value(140.0)})}); element(t108944, double(i32((num(({ const Value t108943[] = {get(q2_54619, NM(141), SITE(72654)), Value(e_54622)}; call(G.hash_264, undefined, t108943, uint32_t(2)); })) * 3.0)) | i32(0.0))); })}; invoke(t108941, NM(182), SITE(72655), t108942, uint32_t(1)); }); })}; invoke(t108939, NM(113), SITE(72656), t108940, uint32_t(5)); }); });
(void)({ const Value t108945 = P15_54626; ({ const Value t108946[] = {Value((-0.4)), Value(1.1), Value(0.9), Value(0.14), ({ const Value t108947 = T6_54620; ({ const Value t108948[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t108947, NM(182), SITE(72657), t108948, uint32_t(1)); }); })}; invoke(t108945, NM(113), SITE(72658), t108946, uint32_t(5)); }); });
}
} }
return undefined;
}
// on13 13374
Value f7985(double y_54846, double u_54847, Value hue3_54848, Box* g_54842, Value css12_54833, Value mixc17_54834, Value b_54844, double k_54843, Value v_54835) { 
return ({ const Value t109555 = g_54842->v; ({ const Value t109556[] = {Value(y_54846), ({ const Value t109557[] = {({ const Value t109558[] = {b_54844, ({ const Value t109559 = hue3_54848; ({ const Value t109560[] = {Value(function(w7986, "", 1, {Value(k_54843)}, 2))}; invoke(t109559, NM(16), SITE(72970), t109560, uint32_t(1)); }); }), Value((u_54847 * num(v_54835)))}; call(mixc17_54834, undefined, t109558, uint32_t(3)); })}; call(css12_54833, undefined, t109557, uint32_t(1)); })}; invoke(t109555, NM(45), SITE(72971), t109556, uint32_t(2)); }); });
}
// foot8 14939
double f8168(double X_55700, Value K2_55669, Value z_55677) { 
return (num(({ const Value t111827 = get(K2_55669, NM(79), SITE(74470)); ({ const Value t111828[] = {Value(X_55700), z_55677}; invoke(t111827, NM(54), SITE(74471), t111828, uint32_t(2)); }); })) - 1.0);
}
// cattledrive 15835
Value w8233(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56127 = c[0]; Value q2_56128 = c[1]; Value T6_56129 = c[2]; 
double a2_56130 = (Jmod(({ double t113058 = (num(get(K2_56127, NM(154), SITE(75355))) * 1.05); (t113058 + (num(({ const Value t113056 = T6_56129; ({ const Value t113057[] = {Value(1.0)}; invoke(t113056, NM(158), SITE(75356), t113057, uint32_t(1)); }); })) * 200.0)); }), 240.0) - 120.0); const Value t113059 = K2_56127; needObject(t113059); Value c2_56131 = get(t113059, NM(160), SITE(75357)); const Value t113060 = T6_56129; needObject(t113060); Value m3_56132 = get(t113060, NM(265), SITE(75358));
(void)({ const Value t113061 = c2_56131; const Value t113063 = get(t113061, NM(30), SITE(75359)); const double t113064 = (num(t113063) * num(({ const Value t113065[] = {Value(((119.0 - std::fabs(a2_56130)) / 9.0))}; call(G.clamp4_260, undefined, t113065, uint32_t(1)); }))); set(t113061, NM(30), Value(t113064), SITE(75360)); t113064; });
{ double j_56133 = 0.0;
for (; (j_56133 < 8.0); (j_56133 = (j_56133 + 1.0))) {
{
double X_56134 = ({ double t113068 = ({ Value t113067 = add(get(q2_56128, NM(78), SITE(75361)), Value(a2_56130)); (num(t113067) - (j_56133 * 3.1)); }); (t113068 - (truthy(j_56133) ? 2.0 : 0.0)); }); const Value t113071 = listOf(({ const Value t113069 = T6_56129; ({ const Value t113070[] = {Value(X_56134)}; invoke(t113069, NM(54), SITE(75362), t113070, uint32_t(1)); }); })); Value x_56135 = element(t113071, 0.0); Value y_56136 = element(t113071, 1.0);
if (!truthy(j_56133)) {
{
(void)({ const Value t113072 = K2_56127; ({ const Value t113073[] = {Value((X_56134 + 1.8)), get(q2_56128, NM(139), SITE(75363)), made(SHAPE(1413), {TX(723), TX(465), Value(2.0), TX(6858), Value((num(get(K2_56127, NM(154), SITE(75364))) * 4.6)), TX(1293), Value(1.0)})}; invoke(t113072, NM(157), SITE(75365), t113073, uint32_t(3)); }); });
}
}
(void)({ const Value t113074 = K2_56127; ({ const Value t113075[] = {TX(809), Value(X_56134), get(q2_56128, NM(139), SITE(75366)), made(SHAPE(1414), {Value(1.0), Value(({ double t113076 = (num(get(K2_56127, NM(154), SITE(75367))) * 3.4); (t113076 + (j_56133 * 1.3)); })), ({ Value t113077 = listed({TX(6841), TX(6842), TX(6844)}); element(t113077, Jmod(j_56133, 3.0)); }), ((Jmod(j_56133, 3.0) == 2.0) ? TX(6845) : null), Value(true), ({ Value t113078 = get(K2_56127, NM(154), SITE(75368)); add(t113078, Value(j_56133)); })})}; invoke(t113074, NM(1114), SITE(75369), t113075, uint32_t(4)); }); });
{ double e_56137 = 0.0;
for (; (e_56137 < 7.0); (e_56137 = (e_56137 + 1.0))) {
{
(void)({ const Value t113084 = ({ const Value t113080 = T6_56129; ({ const Value t113081[] = {({ Value t113083 = listed({listed({Value(214.0), Value(70.0), Value(70.0)}), listed({Value(232.0), Value(200.0), Value(80.0)}), listed({Value(236.0), Value(232.0), Value(224.0)}), listed({Value(127.0), Value(147.0), Value(94.0)})}); element(t113083, Jmod(({ double t113082 = e_56137; (t113082 + j_56133); }), 4.0)); })}; invoke(t113080, NM(182), SITE(75370), t113081, uint32_t(1)); }); }); set(c2_56131, NM(27), t113084, SITE(75371)); t113084; });
(void)({ const Value t113085 = c2_56131; invoke(t113085, NM(180), SITE(75372), nullptr, uint32_t(0)); });
(void)({ const Value t113086 = c2_56131; ({ const Value t113087[] = {add(x_56135, Value(((1.12 + (Jmod(e_56137, 4.0) * 0.14)) * num(m3_56132)))), Value((num(y_56136) - (({ double t113088 = (1.7 + ((e_56137 > 3.0) ? 0.2 : 0.0)); (t113088 + (truthy(j_56133) ? 0.0 : 0.12)); }) * num(m3_56132)))), Value((0.1 * num(m3_56132))), Value(0.0), Value(G.TAU11_682)}; invoke(t113086, NM(196), SITE(75373), t113087, uint32_t(5)); }); });
(void)({ const Value t113089 = c2_56131; invoke(t113089, NM(182), SITE(75374), nullptr, uint32_t(0)); });
}
} }
}
} }
(void)({ const Value t113090 = K2_56127; ({ const Value t113091[] = {({ Obj* t113092 = object(2); copyInto(t113092, q2_56128); t113092->put(NM(78), Value(((num(add(get(q2_56128, NM(78), SITE(75375)), Value(a2_56130))) - 28.0) + 0.0))); Value{t113092}; }), Value(0.01), Value(9.0), ({ Obj* t113093 = object(4); copyInto(t113093, ({ const Value t113094 = K2_56127; ({ const Value t113095[] = {get(q2_56128, NM(141), SITE(75376))}; invoke(t113094, NM(379), SITE(75377), t113095, uint32_t(1)); }); })); t113093->put(NM(58), TX(1293)); t113093->put(NM(104), Value(2.0)); t113093->put(NM(105), TX(6858)); Value{t113093}; }), null}; invoke(t113090, NM(1585), SITE(75378), t113091, uint32_t(5)); }); });
return undefined;
}
// camp 16247
Value w8258(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56333 = c[0]; Value q2_56334 = c[1]; Value T6_56335 = c[2]; 
const Value t113823 = K2_56333; needObject(t113823); Value c2_56336 = get(t113823, NM(160), SITE(75957)); Value css12_56337 = get(t113823, NM(263), SITE(75958)); Value L5_56338 = get(t113823, NM(192), SITE(75959)); const Value t113824 = T6_56335; needObject(t113824); Value x_56339 = get(t113824, NM(7), SITE(75960)); Value y_56340 = get(t113824, NM(8), SITE(75961)); Value m3_56341 = get(t113824, NM(265), SITE(75962));
for (Walk t113825(listed({listed({Value(0.0), listed({Value(190.0), Value(110.0), Value(50.0)})}), listed({Value(6.0), listed({Value(84.0), Value(124.0), Value(150.0)})})})); t113825.next();) { const Value t113826 = listOf(t113825.now()); Value e_56342 = element(t113826, 0.0); Value a2_56343 = element(t113826, 1.0);
{
Value X_56344 = add(x_56339, Value((num(e_56342) * num(m3_56341))));
(void)({ const Value t113827 = c2_56336; invoke(t113827, NM(180), SITE(75963), nullptr, uint32_t(0)); });
(void)({ const Value t113828 = c2_56336; ({ const Value t113829[] = {Value((num(X_56344) - (1.8 * num(m3_56341)))), y_56340}; invoke(t113828, NM(187), SITE(75964), t113829, uint32_t(2)); }); });
(void)({ const Value t113830 = c2_56336; ({ const Value t113831[] = {X_56344, Value((num(y_56340) - (2.6 * num(m3_56341)))), add(X_56344, Value((1.8 * num(m3_56341)))), y_56340}; invoke(t113830, NM(243), SITE(75965), t113831, uint32_t(4)); }); });
(void)({ const Value t113832 = c2_56336; invoke(t113832, NM(185), SITE(75966), nullptr, uint32_t(0)); });
(void)({ const Value t113846 = (truthy(e_56342) ? ({ const Value t113833 = T6_56335; ({ const Value t113834[] = {a2_56343}; invoke(t113833, NM(182), SITE(75967), t113834, uint32_t(1)); }); }) : ({ const Value t113835[] = {({ const Value t113836 = K2_56333; ({ const Value t113837[] = {({ const Value t113838 = L5_56338; ({ const Value t113839[] = {a2_56343}; invoke(t113838, NM(297), SITE(75968), t113839, uint32_t(1)); }); }), G.WARM7_684, Value((0.5 * num(({ const Value t113840 = L5_56338; ({ const Value t113841[] = {({ const Value t113842 = T6_56335; ({ const Value t113843[] = {Value(20.0)}; invoke(t113842, NM(158), SITE(75969), t113843, uint32_t(1)); }); }), ({ const Value t113844 = T6_56335; ({ const Value t113845[] = {Value(21.0)}; invoke(t113844, NM(158), SITE(75970), t113845, uint32_t(1)); }); })}; invoke(t113840, NM(299), SITE(75971), t113841, uint32_t(2)); }); }))))}; invoke(t113836, NM(264), SITE(75972), t113837, uint32_t(3)); }); })}; call(css12_56337, undefined, t113835, uint32_t(1)); })); set(c2_56336, NM(27), t113846, SITE(75973)); t113846; });
(void)({ const Value t113847 = c2_56336; invoke(t113847, NM(182), SITE(75974), nullptr, uint32_t(0)); });
(void)({ const Value t113848 = get(T6_56335, NM(269), SITE(75975)); set(c2_56336, NM(179), t113848, SITE(75976)); t113848; });
(void)({ const double t113849 = 0.9; set(c2_56336, NM(183), Value(t113849), SITE(75977)); t113849; });
(void)({ const Value t113850 = c2_56336; invoke(t113850, NM(184), SITE(75978), nullptr, uint32_t(0)); });
(void)({ const Value t113851 = c2_56336; invoke(t113851, NM(180), SITE(75979), nullptr, uint32_t(0)); });
(void)({ const Value t113852 = c2_56336; ({ const Value t113853[] = {add(X_56344, Value((0.2 * num(m3_56341)))), Value((num(y_56340) - (1.3 * num(m3_56341))))}; invoke(t113852, NM(187), SITE(75980), t113853, uint32_t(2)); }); });
(void)({ const Value t113854 = c2_56336; ({ const Value t113855[] = {Value((num(X_56344) - (0.3 * num(m3_56341)))), y_56340}; invoke(t113854, NM(186), SITE(75981), t113855, uint32_t(2)); }); });
(void)({ const Value t113856 = c2_56336; ({ const Value t113857[] = {add(X_56344, Value((0.2 * num(m3_56341)))), Value((num(y_56340) - (1.3 * num(m3_56341))))}; invoke(t113856, NM(187), SITE(75982), t113857, uint32_t(2)); }); });
(void)({ const Value t113858 = c2_56336; ({ const Value t113859[] = {add(X_56344, Value((0.7 * num(m3_56341)))), y_56340}; invoke(t113858, NM(186), SITE(75983), t113859, uint32_t(2)); }); });
(void)({ const Value t113860 = c2_56336; invoke(t113860, NM(184), SITE(75984), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t113861 = K2_56333; ({ const Value t113862[] = {add(get(q2_56334, NM(78), SITE(75985)), Value(2.6)), get(q2_56334, NM(139), SITE(75986)), ({ Obj* t113863 = object(3); copyInto(t113863, ({ const Value t113864 = K2_56333; ({ const Value t113865[] = {get(q2_56334, NM(141), SITE(75987))}; invoke(t113864, NM(379), SITE(75988), t113865, uint32_t(1)); }); })); t113863->put(NM(144), TX(1224)); t113863->put(NM(756), TX(2117)); Value{t113863}; })}; invoke(t113861, NM(157), SITE(75989), t113862, uint32_t(3)); }); });
(void)({ const Value t113866 = K2_56333; ({ const Value t113867[] = {add(get(q2_56334, NM(78), SITE(75990)), Value(4.2)), get(q2_56334, NM(139), SITE(75991)), ({ Obj* t113868 = object(4); copyInto(t113868, ({ const Value t113869 = K2_56333; ({ const Value t113870[] = {add(get(q2_56334, NM(141), SITE(75992)), Value(1.0))}; invoke(t113869, NM(379), SITE(75993), t113870, uint32_t(1)); }); })); t113868->put(NM(144), TX(1224)); t113868->put(NM(756), TX(2117)); t113868->put(NM(145), Value((-1.0))); Value{t113868}; })}; invoke(t113866, NM(157), SITE(75994), t113867, uint32_t(3)); }); });
if (less(get(L5_56338, NM(224), SITE(75995)), Value(0.01), 1)) {
{
Value X_56345 = add(x_56339, Value((3.5 * num(m3_56341))));
(void)({ const Value t113874 = ({ const Value t113871[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.85 * num(({ const Value t113872 = L5_56338; ({ const Value t113873[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t113872, NM(132), SITE(75996), t113873, uint32_t(4)); }); }))))}; call(css12_56337, undefined, t113871, uint32_t(2)); }); set(c2_56336, NM(27), t113874, SITE(75997)); t113874; });
(void)({ const Value t113875 = c2_56336; invoke(t113875, NM(180), SITE(75998), nullptr, uint32_t(0)); });
(void)({ const Value t113876 = c2_56336; ({ const Value t113877[] = {Value((num(X_56345) - (0.25 * num(m3_56341)))), y_56340}; invoke(t113876, NM(187), SITE(75999), t113877, uint32_t(2)); }); });
(void)({ const Value t113878 = c2_56336; ({ const Value t113879[] = {add(X_56345, Value(({ double t113880 = (0.05 * num(m3_56341)); (t113880 * std::sin((num(get(K2_56333, NM(154), SITE(76000))) * 9.0))); }))), Value((num(y_56340) - ((0.6 + (0.14 * std::sin((num(get(K2_56333, NM(154), SITE(76001))) * 13.0)))) * num(m3_56341))))}; invoke(t113878, NM(186), SITE(76002), t113879, uint32_t(2)); }); });
(void)({ const Value t113881 = c2_56336; ({ const Value t113882[] = {add(X_56345, Value((0.25 * num(m3_56341)))), y_56340}; invoke(t113881, NM(186), SITE(76003), t113882, uint32_t(2)); }); });
(void)({ const Value t113883 = c2_56336; invoke(t113883, NM(182), SITE(76004), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// onionchurch 16968
Value w8291(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56635 = c[0]; Value i_56636 = c[1]; Value T6_56637 = c[2]; 
(void)({ Value t114645 = get(T6_56637, NM(114), SITE(76453)); Value t114646 = add(get(T6_56637, NM(8), SITE(76454)), Value(1.0)); double t114647 = (num(get(T6_56637, NM(265), SITE(76455))) * 1.16); f256(K2_56635, t114645, t114646, Value(t114647), made(SHAPE(1426), {get(i_56636, NM(137), SITE(76456)), Value(true), get(T6_56637, NM(270), SITE(76457)), get(T6_56637, NM(49), SITE(76458))})); });
Value P15_56638 = f139(K2_56635, T6_56637, made(SHAPE(1392), {Value(1.0)}));
(void)({ const Value t114648 = P15_56638; ({ const Value t114649[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_470, Value(1.5)}; invoke(t114648, NM(96), SITE(76459), t114649, uint32_t(8)); }); });
(void)({ const Value t114650 = P15_56638; ({ const Value t114651[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_56636, NM(137), SITE(76460))}; invoke(t114650, NM(284), SITE(76461), t114651, uint32_t(9)); }); });
(void)({ const Value t114652 = P15_56638; ({ const Value t114653[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t114652, NM(113), SITE(76462), t114653, uint32_t(5)); }); });
(void)({ const Value t114654 = P15_56638; ({ const Value t114655[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(91), Value(Jmod(num(get(i_56636, NM(137), SITE(76463))), 5.0))}; invoke(t114654, NM(291), SITE(76464), t114655, uint32_t(5)); }); });
(void)({ const Value t114656 = P15_56638; ({ const Value t114657[] = {Value(46.0), Value(0.0), Value(13.0), TX(91), Value(2.0)}; invoke(t114656, NM(291), SITE(76465), t114657, uint32_t(5)); }); });
return undefined;
}
// function 17671
Value w8339(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57034 = c[0]; Value i_57035 = c[1]; Value T6_57036 = c[2]; 
double g_57037 = (num(({ const Value t115986 = K2_57034; ({ const Value t115987[] = {Value(0.55), get(T6_57036, NM(265), SITE(77261))}; invoke(t115986, NM(34), SITE(77262), t115987, uint32_t(2)); }); })) * 1.15); Value B13_57038 = f139(K2_57034, T6_57036, made(SHAPE(932), {Value(g_57037)})); double up6_57039 = 30.0; double k_57040 = double(i32((num(({ const Value t115988 = T6_57036; ({ const Value t115989[] = {Value(1.0)}; invoke(t115988, NM(158), SITE(77263), t115989, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_57041 = (less(({ const Value t115990 = T6_57036; ({ const Value t115991[] = {Value(2.0)}; invoke(t115990, NM(158), SITE(77264), t115991, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_57042 = f139(K2_57034, T6_57036, made(SHAPE(1427), {Value(g_57037), Value(up6_57039), Value(dir_57041)})); Value wall6_57043 = ({ Value t115994 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t115994, double(i32((num(({ const Value t115992 = T6_57036; ({ const Value t115993[] = {Value(3.0)}; invoke(t115992, NM(158), SITE(77265), t115993, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade10_57044 = ({ const Value t115995 = wall6_57043; ({ const Value t115996[] = {Value(function(w8340, "", 1, {}, 2))}; invoke(t115995, NM(16), SITE(77266), t115996, uint32_t(1)); }); }); Value roof6_57045 = (less(({ const Value t115997 = T6_57036; ({ const Value t115998[] = {Value(4.0)}; invoke(t115997, NM(158), SITE(77267), t115998, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_470 : G.SLATE_469);
(void)({ const Value t115999 = B13_57038; ({ const Value t116000[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_57039 + 1.0))}), listed({Value(44.0), Value((up6_57039 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T6_57036, NM(1368), SITE(77268))}; invoke(t115999, NM(275), SITE(77269), t116000, uint32_t(2)); }); });
(void)({ const Value t116001 = B13_57038; ({ const Value t116002[] = {listed({listed({Value(30.0), Value(up6_57039)}), listed({Value(44.0), Value((up6_57039 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t116001, NM(280), SITE(77270), t116002, uint32_t(2)); }); });
{ double e_57055 = 0.0;
for (; (e_57055 < 9.0); (e_57055 = (e_57055 + 1.0))) {
{
double a2_57056 = ({ double t116006 = ((-92.0) + (e_57055 * 23.0)); (t116006 + (9.0 * num(({ const Value t116004 = T6_57036; ({ const Value t116005[] = {Value(5.0), Value(e_57055)}; invoke(t116004, NM(158), SITE(77271), t116005, uint32_t(2)); }); })))); }); double b_57057 = ((std::fabs(a2_57056) < 44.0) ? (10.0 + (8.0 * num(({ const Value t116007 = T6_57036; ({ const Value t116008[] = {Value(6.0), Value(e_57055)}; invoke(t116007, NM(158), SITE(77272), t116008, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_57056) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t116009 = B13_57038; ({ const Value t116010[] = {Value(a2_57056), Value(b_57057), Value((9.0 + (6.0 * num(({ const Value t116011 = T6_57036; ({ const Value t116012[] = {Value(7.0), Value(e_57055)}; invoke(t116011, NM(158), SITE(77273), t116012, uint32_t(2)); }); }))))), (less(({ const Value t116013 = T6_57036; ({ const Value t116014[] = {Value(8.0), Value(e_57055)}; invoke(t116013, NM(158), SITE(77274), t116014, uint32_t(2)); }); }), Value(0.4), 0) ? TX(119) : TX(91)), Value(e_57055)}; invoke(t116009, NM(291), SITE(77275), t116010, uint32_t(5)); }); });
}
} }
(void)({ const Value t116015 = P15_57042; ({ const Value t116016[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t116015, NM(275), SITE(77276), t116016, uint32_t(2)); }); });
if ((k_57040 == 0.0)) {
{
(void)({ const Value t116017 = P15_57042; ({ const Value t116018[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade10_57044}; invoke(t116017, NM(285), SITE(77277), t116018, uint32_t(5)); }); });
(void)({ const Value t116019 = P15_57042; ({ const Value t116020[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t116021 = P15_57042; ({ const Value t116022[] = {roof6_57045}; invoke(t116021, NM(279), SITE(77278), t116022, uint32_t(1)); }); })}; invoke(t116019, NM(275), SITE(77279), t116020, uint32_t(2)); }); });
(void)({ const Value t116023 = P15_57042; ({ const Value t116024[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_57035, NM(137), SITE(77280))}; invoke(t116023, NM(284), SITE(77281), t116024, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t116025 = P15_57042; ({ const Value t116026[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_57040 == 1.0) ? 29.0 : 32.0)), shade10_57044}; invoke(t116025, NM(113), SITE(77282), t116026, uint32_t(5)); }); });
(void)({ const Value t116027 = P15_57042; ({ const Value t116028[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_57035, NM(137), SITE(77283))}; invoke(t116027, NM(284), SITE(77284), t116028, uint32_t(9)); }); });
if ((k_57040 == 1.0)) {
(void)({ const Value t116029 = P15_57042; ({ const Value t116030[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t116031 = P15_57042; ({ const Value t116032[] = {roof6_57045}; invoke(t116031, NM(279), SITE(77285), t116032, uint32_t(1)); }); })}; invoke(t116029, NM(275), SITE(77286), t116030, uint32_t(2)); }); });
} else {
{
(void)({ const Value t116033 = P15_57042; ({ const Value t116034[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade10_57044}; invoke(t116033, NM(113), SITE(77287), t116034, uint32_t(5)); }); });
(void)f8341((-7.8), 32.4, 12.6, shade10_57044, P15_57042, T6_57036, g_57037);
}
}
}
}
(void)({ const Value t116035 = P15_57042; ({ const Value t116036[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall6_57043, roof6_57045, Value(1.5)}; invoke(t116035, NM(96), SITE(77288), t116036, uint32_t(8)); }); });
(void)({ const Value t116037 = P15_57042; ({ const Value t116038[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_57035, NM(137), SITE(77289)), Value(1.0))}; invoke(t116037, NM(284), SITE(77290), t116038, uint32_t(9)); }); });
(void)({ const Value t116039 = P15_57042; ({ const Value t116040[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_57035, NM(137), SITE(77291)), Value(2.0))}; invoke(t116039, NM(284), SITE(77292), t116040, uint32_t(9)); }); });
(void)({ const Value t116041 = P15_57042; ({ const Value t116042[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall6_57043, roof6_57045, Value(1.0)}; invoke(t116041, NM(96), SITE(77293), t116042, uint32_t(8)); }); });
(void)({ const Value t116043 = P15_57042; ({ const Value t116044[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_57035, NM(137), SITE(77294)), Value(3.0))}; invoke(t116043, NM(284), SITE(77295), t116044, uint32_t(9)); }); });
(void)({ const Value t116045 = P15_57042; ({ const Value t116046[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall6_57043}; invoke(t116045, NM(113), SITE(77296), t116046, uint32_t(5)); }); });
(void)f8341((-38.0), 5.6, 80.0, wall6_57043, P15_57042, T6_57036, g_57037);
(void)({ const Value t116047 = P15_57042; ({ const Value t116048[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_57035, NM(137), SITE(77297)), Value(5.0)), made(SHAPE(1433), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t116047, NM(284), SITE(77298), t116048, uint32_t(10)); }); });
for (Walk t116049(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t116049.next();) { const Value t116050 = listOf(t116049.now()); Value a2_57058 = element(t116050, 0.0); Value h4_57059 = element(t116050, 1.0);
{
(void)({ const Value t116051 = P15_57042; ({ const Value t116052[] = {a2_57058, Value((-5.0)), Value(8.0), add(h4_57059, Value(5.0)), wall6_57043}; invoke(t116051, NM(285), SITE(77299), t116052, uint32_t(5)); }); });
(void)({ const Value t116053 = P15_57042; ({ const Value t116054[] = {listed({listed({Value((num(a2_57058) - 0.7)), Value((num(h4_57059) - 0.2))}), listed({add(a2_57058, Value(4.0)), add(h4_57059, Value(8.0))}), listed({add(a2_57058, Value(8.7)), Value((num(h4_57059) - 0.2))})}), ({ const Value t116055 = P15_57042; ({ const Value t116056[] = {roof6_57045}; invoke(t116055, NM(279), SITE(77300), t116056, uint32_t(1)); }); })}; invoke(t116053, NM(275), SITE(77301), t116054, uint32_t(2)); }); });
(void)({ const Value t116057 = P15_57042; ({ const Value t116058[] = {add(a2_57058, Value(3.3)), Value((num(h4_57059) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_57035, NM(137), SITE(77302)), a2_57058)}; invoke(t116057, NM(284), SITE(77303), t116058, uint32_t(9)); }); });
}
}
(void)({ const Value t116059 = P15_57042; ({ const Value t116060[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall6_57043}; invoke(t116059, NM(113), SITE(77304), t116060, uint32_t(5)); }); });
(void)({ const Value t116061 = P15_57042; ({ const Value t116062[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t116063 = P15_57042; ({ const Value t116064[] = {roof6_57045}; invoke(t116063, NM(279), SITE(77305), t116064, uint32_t(1)); }); })}; invoke(t116061, NM(275), SITE(77306), t116062, uint32_t(2)); }); });
(void)({ const Value t116065 = P15_57042; ({ const Value t116066[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t116065, NM(275), SITE(77307), t116066, uint32_t(2)); }); });
(void)({ const Value t116067 = P15_57042; ({ const Value t116068[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_57040)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_57040)})})}), get(P15_57042, NM(269), SITE(77308)), Value(0.9)}; invoke(t116067, NM(276), SITE(77309), t116068, uint32_t(3)); }); });
Value f3_57047 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_57040); double t_57048 = (num(get(K2_57034, NM(154), SITE(77310))) * 2.6);
(void)({ const Value t116069 = P15_57042; ({ const Value t116070[] = {listed({listed({Value((-1.5)), f3_57047}), listed({Value(2.6), Value(((num(f3_57047) - 0.4) + (0.3 * std::sin(t_57048))))}), listed({Value(2.6), Value(((num(f3_57047) - 2.2) + (0.3 * std::sin(t_57048))))}), listed({Value((-1.5)), Value((num(f3_57047) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t116069, NM(275), SITE(77311), t116070, uint32_t(2)); }); });
(void)({ const Value t116071 = P15_57042; ({ const Value t116072[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t116071, NM(282), SITE(77312), t116072, uint32_t(3)); }); });
(void)({ const Value t116073 = P15_57042; ({ const Value t116074[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t116073, NM(282), SITE(77313), t116074, uint32_t(3)); }); });
(void)({ const Value t116075 = P15_57042; ({ const Value t116076[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t116075, NM(282), SITE(77314), t116076, uint32_t(3)); }); });
return undefined;
}
// sandstone 17814
Value w8358(const Call& c) { Globals& G = *now_; (void)c;     Value X_57141 = c[0]; Value z_57142 = c[1]; Value base11_57143 = c[2]; Value k_57144 = c[3]; Value sd_57145 = c[4]; Value w_57146 = c[5]; 
Value V5_57147 = get(G.LEVEL2_729, NM(2835), SITE(77404)); Value B13_57148 = ({ const Value t116280[] = {w_57146, X_57141}; call(G.far2_549, undefined, t116280, uint32_t(2)); }); Value R5_57149 = ({ const Value t116281[] = {sd_57145, add(Value(1430.0), k_57144), Value((num(X_57141) / ((num(z_57142) * 0.9) + 300.0)))}; call(G.noise_265, undefined, t116281, uint32_t(3)); }); Value q2_57150 = ({ const Value t116282[] = {sd_57145, add(Value(1440.0), k_57144), Value((num(X_57141) / ((num(z_57142) * 0.16) + 60.0)))}; call(G.noise_265, undefined, t116282, uint32_t(3)); });
if (less(z_57142, Value(62.0), 0)) {
return Value(({ double t116284 = ({ Value t116283 = add(V5_57147, Value(2.0)); Jmax(num(t116283), (num(base11_57143) - 5.0)); }); (t116284 + (0.4 * num(q2_57150))); }));
}
if (less(z_57142, Value(80.0), 0)) {
return Value(({ double t116286 = ({ Value t116285 = add(V5_57147, Value(1.6)); Jmax(num(t116285), (num(base11_57143) - 7.0)); }); (t116286 + (0.4 * num(q2_57150))); }));
}
if ((less(z_57142, Value(262.0), 0) && less(z_57142, B13_57148, 0))) {
return Value((num(V5_57147) - 4.0));
}
if (less(z_57142, Value(400.0), 0)) {
return ({ Value t116287 = add(V5_57147, Value(4.0)); add(t116287, Value((2.0 * num(q2_57150)))); });
}
if (less(z_57142, Value(700.0), 0)) {
return ({ Value t116289 = ({ Value t116288 = add(V5_57147, Value(15.0)); add(t116288, Value((9.0 * num(add(R5_57149, Value(0.5)))))); }); add(t116289, Value((3.0 * num(q2_57150)))); });
}
Value M7_57151 = ({ const Value t116290[] = {sd_57145, X_57141, z_57142}; call(G.mesa_732, undefined, t116290, uint32_t(3)); });
if (less(z_57142, Value(1200.0), 0)) {
return ({ Value t116293 = ({ Value t116292 = ({ Value t116291 = add(V5_57147, Value(44.0)); add(t116291, Value((18.0 * num(R5_57149)))); }); add(t116292, Value((116.0 * num(M7_57151)))); }); add(t116293, Value((7.0 * num(q2_57150)))); });
}
if (less(z_57142, Value(2400.0), 0)) {
return ({ Value t116296 = ({ Value t116295 = ({ Value t116294 = add(V5_57147, Value(105.0)); add(t116294, Value((26.0 * num(R5_57149)))); }); add(t116295, Value((100.0 * num(M7_57151)))); }); add(t116296, Value((6.0 * num(q2_57150)))); });
}
return ({ Value t116299 = ({ Value t116298 = ({ Value t116297 = add(V5_57147, Value(190.0)); add(t116297, Value((30.0 * num(R5_57149)))); }); add(t116298, Value((((less(z_57142, Value(5000.0), 0) ? 130.0 : 170.0) * num(M7_57151)) * num(M7_57151)))); }); add(t116299, Value((7.0 * num(q2_57150)))); });
}
// lookOf2 18298
Value w8407(const Call& c) { Globals& G = *now_; (void)c;     Value w_57470 = c[0]; Value X_57471 = c[1]; Value i_57472 = c[2]; 
Value c2_57473 = ({ const Value t116940 = w_57470; ({ const Value t116941[] = {X_57471}; invoke(t116940, NM(118), SITE(77812), t116941, uint32_t(1)); }); }); Value own9_57474 = ({ Value t116942 = G.LOOK_751; element(t116942, get(c2_57473, NM(120), SITE(77813))); });
if (truthy(own9_57474)) {
return own9_57474;
}
Value q2_57475 = get(({ const Value t116946 = ({ const Value t116943 = w_57470; ({ const Value t116944[] = {(less(X_57471, Value((num(({ Value t116945 = get(c2_57473, NM(129), SITE(77816)); add(t116945, get(c2_57473, NM(76), SITE(77817))); })) / 2.0)), 0) ? Value((num(get(c2_57473, NM(129), SITE(77814))) - 1.0)) : add(get(c2_57473, NM(76), SITE(77815)), Value(1.0)))}; invoke(t116943, NM(118), SITE(77818), t116944, uint32_t(1)); }); }); truthy(t116946) ? t116946 : Value(object()); }), NM(120), SITE(77819));
return (less(({ const Value t116948[] = {get(w_57470, NM(137), SITE(77820)), Value(1730.0), i_57472}; call(G.hash_264, undefined, t116948, uint32_t(3)); }), Value(0.3), 0) ? TX(202) : ({ const Value t116947 = element(G.LOOK_751, q2_57475); truthy(t116947) ? t116947 : TX(202); }));
}
// adcolumn 19587
Value w8501(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57880 = c[0]; Value q2_57881 = c[1]; Value T6_57882 = c[2]; 
Value P15_57883 = f139(K2_57880, T6_57882, undefined);
(void)({ const Value t117884 = T6_57882; ({ const Value t117885[] = {get(T6_57882, NM(7), SITE(78428)), get(T6_57882, NM(8), SITE(78429)), Value(1.0)}; invoke(t117884, NM(341), SITE(78430), t117885, uint32_t(3)); }); });
(void)({ const Value t117886 = P15_57883; ({ const Value t117887[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(3.0), listed({Value(206.0), Value(200.0), Value(184.0)})}; invoke(t117886, NM(285), SITE(78431), t117887, uint32_t(5)); }); });
{ double e_57884 = 0.0;
for (; (e_57884 < 5.0); (e_57884 = (e_57884 + 1.0))) {
(void)({ const Value t117889 = P15_57883; ({ const Value t117890[] = {Value(((-0.62) + (Jmod(e_57884, 2.0) * 0.6))), Value((0.35 + (double(i32(e_57884) >> (u32(1.0) & 31)) * 0.85))), Value(0.56), Value(0.75), ({ Value t117892 = listed({listed({Value(196.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(222.0), Value(188.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(110.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}); element(t117892, Jmod(double(i32(num(({ double t117891 = e_57884; add(Value(t117891), get(q2_57881, NM(141), SITE(78432))); }))) & i32(7.0)), 5.0)); }), Value(false)}; invoke(t117889, NM(113), SITE(78433), t117890, uint32_t(6)); }); });
} }
(void)({ const Value t117893 = P15_57883; ({ const Value t117894[] = {listed({listed({Value((-0.85)), Value(3.0)}), listed({Value((-0.7)), Value(3.3)}), listed({Value(0.0), Value(3.7)}), listed({Value(0.7), Value(3.3)}), listed({Value(0.85), Value(3.0)})}), listed({Value(92.0), Value(112.0), Value(100.0)})}; invoke(t117893, NM(275), SITE(78434), t117894, uint32_t(2)); }); });
if (truthy(({ const Value t117895[] = {K2_57880}; call(G.out_787, undefined, t117895, uint32_t(1)); }))) {
(void)({ const Value t117896 = K2_57880; ({ const Value t117897[] = {({ Obj* t117898 = object(2); copyInto(t117898, q2_57881); t117898->put(NM(78), add(get(q2_57881, NM(78), SITE(78435)), Value(3.0))); Value{t117898}; }), Value(26.0), Value(1.2), ({ const Value t117899 = K2_57880; ({ const Value t117900[] = {get(q2_57881, NM(141), SITE(78436))}; invoke(t117899, NM(379), SITE(78437), t117900, uint32_t(1)); }); }), TX(869), null}; invoke(t117896, NM(1585), SITE(78438), t117897, uint32_t(6)); }); });
}
return undefined;
}
// r 20413
Value f8555(Value a2_58144, Value b_58145, Value c2_58146, Box* n3_58147) { Globals& G = *now_; 
return ({ const Value t118607[] = {a2_58144, b_58145, c2_58146, (n3_58147->v = Value((num(n3_58147->v) + 1.0)))}; call(G.hash_264, undefined, t118607, uint32_t(4)); });
}
Value w8555(const Call& c) { (void)c; const Value a2_58144 = c.fn->held_()[0]; const Value b_58145 = c.fn->held_()[1]; const Value c2_58146 = c.fn->held_()[2]; Box* n3_58147 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f8555(a2_58144, b_58145, c2_58146, n3_58147)); }
// mown 21191
Value w8573(const Call& c) { Globals& G = *now_; (void)c;     Value id_58206 = c[0]; Value c2_58207 = c[1]; Value doy_58208 = c[2]; Value die2_58209 = c[3]; Value die22_58210 = c[4]; 
Value l_58211 = element(G.CUTS_846, id_58206);
if ((!truthy(l_58211) || less(die22_58210, Value(0.75), 1))) {
return c2_58207;
}
Value grass4_58212 = ({ const Value t118689[] = {Value(({ Value t118691 = element(c2_58207, 1.0); (num(t118691) - ({ Value t118690 = element(c2_58207, 0.0); Jmax(num(t118690), num(element(c2_58207, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_263, undefined, t118689, uint32_t(3)); });
if (!truthy(grass4_58212)) {
return c2_58207;
}
double age2_58213 = 99.0;
for (Walk t118692(l_58211); t118692.next();) { Value d_58215 = t118692.now();
{
double a2_58216 = ({ double t118693 = (num(doy_58208) - num(d_58215)); (t118693 - (28.0 * (num(die2_58209) - 0.5))); });
if ((a2_58216 >= 0.0)) {
(void)(age2_58213 = Jmin(age2_58213, a2_58216));
}
}
}
double k_58214 = ({ double t118695 = (0.82 * num(grass4_58212)); (t118695 * (1.0 - num(({ const Value t118694[] = {Value(age2_58213), Value(5.0), Value(24.0)}; call(G.ease_263, undefined, t118694, uint32_t(3)); })))); });
return ((k_58214 > 0.01) ? listed({Value((num(element(c2_58207, 0.0)) * (1.0 + (0.52 * k_58214)))), Value((num(element(c2_58207, 1.0)) * (1.0 + (0.27 * k_58214)))), Value(({ double t118697 = (num(element(c2_58207, 2.0)) * (1.0 + (0.72 * k_58214))); Jmin(t118697, ({ Value t118696 = element(c2_58207, 2.0); Jmax(num(t118696), ((0.6 * num(element(c2_58207, 1.0))) * (1.0 + (0.27 * k_58214)))); })); }))}) : c2_58207);
}
// hole 21642
Value w8615(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58352 = c[0]; 
Value h4_58353 = ({ const Value t118906 = G.holes_885; ({ const Value t118907[] = {q2_58352}; invoke(t118906, NM(197), SITE(78971), t118907, uint32_t(1)); }); });
if (!truthy(h4_58353)) {
{
(void)(h4_58353 = construct(global(NM(397), SITE(78972)), nullptr, uint32_t(0)));
(void)({ const Value t118908 = h4_58353; ({ const Value t118909[] = {Value((-4000.0)), Value((-4000.0)), Value(8000.0), Value(8000.0)}; invoke(t118908, NM(245), SITE(78973), t118909, uint32_t(4)); }); });
(void)({ const Value t118910 = h4_58353; ({ const Value t118911[] = {q2_58352}; invoke(t118910, NM(692), SITE(78974), t118911, uint32_t(1)); }); });
(void)({ const Value t118912 = G.holes_885; ({ const Value t118913[] = {q2_58352, h4_58353}; invoke(t118912, NM(200), SITE(78975), t118913, uint32_t(2)); }); });
}
}
return h4_58353;
}
// TORSO 23274
Value w8687(const Call& c) { (void)c;     Value J4_58662 = c[0]; 
Value n3_58663 = listed({Value((-num(element(get(J4_58662, NM(614), SITE(79235)), 1.0)))), element(get(J4_58662, NM(614), SITE(79236)), 0.0), Value(0.0)}); Value c2_58665 = get(J4_58662, NM(15), SITE(79237));
return listed({listed({f8688((-0.12), Value(1.5), 8.6, 13.5, J4_58662, n3_58663), f8688(0.02, Value(1.0), 10.6, 16.0, J4_58662, n3_58663), f8688(0.2, Value(0.8), 10.6, 15.4, J4_58662, n3_58663)}), listed({f8688(0.1, Value(0.8), 11.6, 16.6, J4_58662, n3_58663), f8688(0.35, Value((num(c2_58665) * 0.7)), 10.6, 14.8, J4_58662, n3_58663), f8688(0.62, c2_58665, 11.8, 16.6, J4_58662, n3_58663), f8688(0.84, Value((num(c2_58665) * 0.8)), 11.4, 18.2, J4_58662, n3_58663), f8688(1.0, Value(0.8), 8.4, 15.0, J4_58662, n3_58663), f8688(1.08, Value(0.0), 5.8, 7.0, J4_58662, n3_58663)})});
}
// sitting 23541
Value w8708(const Call& c) { Globals& G = *now_; (void)c;     Value S37_58722 = c[0]; 
return f559(({ const Value t119551[] = {S37_58722}; call(G.seatOf_974, undefined, t119551, uint32_t(1)); }));
}
// function 23543
Value w8711(const Call& c) { (void)c;   const Value g_58727 = c.fn->held_()[0];  Value q2_58728 = c[0]; 
return ({ const Value t119554 = q2_58728; ({ const Value t119555[] = {Value(function(w8712, "", 1, {g_58727}, 2))}; invoke(t119554, NM(16), SITE(79341), t119555, uint32_t(1)); }); });
}
// function 23556
Value w8722(const Call& c) { (void)c;     Value q2_58757 = c[0]; 
return Value(equal(lengthOf(q2_58757, SITE(79360)), Value(2.0)));
}
// at18 26585
Value f8756(Value x_58882, Value y_58883, Value B13_58865, Value P15_58866) { 
(void)({ const double t119871 = Jmin(num(element(B13_58865, 0.0)), num(x_58882)); put(B13_58865, Value(0.0), Value(t119871)); t119871; });
(void)({ const double t119872 = Jmin(num(element(B13_58865, 1.0)), num(y_58883)); put(B13_58865, Value(1.0), Value(t119872)); t119872; });
(void)({ const double t119873 = Jmax(num(element(B13_58865, 2.0)), num(x_58882)); put(B13_58865, Value(2.0), Value(t119873)); t119873; });
(void)({ const double t119874 = Jmax(num(element(B13_58865, 3.0)), num(y_58883)); put(B13_58865, Value(3.0), Value(t119874)); t119874; });
if (less(lengthOf(P15_58866, SITE(79478)), Value(400.0), 0)) {
(void)({ const Value t119875 = P15_58866; ({ const Value t119876[] = {listed({x_58882, y_58883})}; invoke(t119875, NM(2), SITE(79479), t119876, uint32_t(1)); }); });
}
return undefined;
}
// box 28617
Value w8868(const Call& c) { (void)c;     Value c2_59124 = c[0]; Value a2_59125 = c[1]; Value b_59126 = c[2]; Value y_59127 = c[3]; 
(void)({ const Value t120387 = c2_59124; ({ const Value t120388[] = {a2_59125, add(y_59127, Value(0.1))}; invoke(t120387, NM(187), SITE(79779), t120388, uint32_t(2)); }); });
(void)({ const Value t120389 = c2_59124; ({ const Value t120390[] = {a2_59125, add(y_59127, Value(0.38)), add(a2_59125, Value(0.2)), add(y_59127, Value(0.4))}; invoke(t120389, NM(243), SITE(79780), t120390, uint32_t(4)); }); });
(void)({ const Value t120391 = c2_59124; ({ const Value t120392[] = {Value((num(b_59126) - 0.3)), add(y_59127, Value(0.4))}; invoke(t120391, NM(186), SITE(79781), t120392, uint32_t(2)); }); });
(void)({ const Value t120393 = c2_59124; ({ const Value t120394[] = {add(b_59126, Value(0.2)), add(y_59127, Value(0.34)), add(b_59126, Value(0.3)), add(y_59127, Value(0.1))}; invoke(t120393, NM(243), SITE(79782), t120394, uint32_t(4)); }); });
(void)({ const Value t120395 = c2_59124; invoke(t120395, NM(185), SITE(79783), nullptr, uint32_t(0)); });
return Value(true);
}
// useHorns 29207
Value w8883(const Call& c) { Globals& G = *now_; (void)c;     Value map_59177 = c[0]; 
return ({ const Value t120495 = global(NM(51), SITE(79833)); ({ const Value t120496[] = {G.number_1126, map_59177}; invoke(t120495, NM(470), SITE(79834), t120496, uint32_t(2)); }); });
}
// function 30658
Value w9012(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value s2_59748 = c.fn->held_()[0]; Box* far8_59749 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_59750 = c[0]; Value i_59751 = c[1]; 
if (({ double t122068 = std::fabs((num(get(q2_59750, NM(78), SITE(81527))) - num(s2_59748))); (t122068 > std::fabs((num(get(({ Value t122067 = get(self, NM(204), SITE(81528)); element(t122067, far8_59749->v); }), NM(78), SITE(81529))) - num(s2_59748)))); })) {
(void)(far8_59749->v = i_59751);
}
return undefined;
}
// word 30848
Value w9023(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_59800 = get(self, NM(571), SITE(81665));
return (((({ Value t122206 = get(T6_59800, NM(154), SITE(81666)); (num(t122206) - num(get(self, NM(1494), SITE(81667)))); }) < 1.6) && ({ Value t122207 = get(T6_59800, NM(154), SITE(81668)); less(t122207, get(self, NM(1494), SITE(81669)), 3); })) ? listed({TX(7097), TX(5238)}) : null);
}
// need 32412
Value w9151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60633 = c[0]; Value t124436 = c[1]; if (t124436.undef()) t124436 = Value((truthy(({ const Value t124437[] = {o_60633}; call(G.heavy_1245, undefined, t124437, uint32_t(1)); })) ? (G.AIR4_1241 + 0.1) : G.AIR4_1241)); Value air_60634 = t124436; 
return Value(({ Value t124440 = add(({ Value t124439 = get(self, NM(1278), SITE(83936)); add(t124439, ({ const Value t124438[] = {o_60633}; call(G.halfOf_1216, undefined, t124438, uint32_t(1)); })); }), air_60634); (num(t124440) / G.LANE4_1239); }));
}
// slimmer 32771
Value w9179(const Call& c) { Globals& G = *now_; (void)c;     Value o_60776 = c[0]; 
return Value(less(({ const Value t124863[] = {o_60776}; call(G.halfOf_1216, undefined, t124863, uint32_t(1)); }), Value(0.5), 0));
}
// function 32813
Value w9181(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t124919 = self; invoke(t124919, NM(1347), SITE(84429), nullptr, uint32_t(0)); });
}
// wish 32837
Value w9186(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60784 = c[0]; Value p_60785 = c[1]; 
Value v_60786 = (truthy(get(p_60785, NM(668), SITE(84474))) ? get(o_60784, NM(508), SITE(84470)) : Value(({ double t124946 = ({ Value t124944 = ({ const Value t124942 = self; ({ const Value t124943[] = {p_60785}; invoke(t124942, NM(521), SITE(84471), t124943, uint32_t(1)); }); }); (num(t124944) * num(get(o_60784, NM(202), SITE(84472)))); }); (t124946 * num(({ const Value t124945 = get(o_60784, NM(604), SITE(84473)); truthy(t124945) ? t124945 : Value(1.0); }))); })));
if (({ Value t124947 = v_60786; less(t124947, get(o_60784, NM(109), SITE(84475)), 1); })) {
(void)(v_60786 = get(o_60784, NM(109), SITE(84476)));
}
if (truthy(get(p_60785, NM(506), SITE(84477)))) {
(void)(v_60786 = Value(({ Value t124949 = v_60786; Jmin(num(t124949), ({ double t124948 = (num(get(p_60785, NM(506), SITE(84478))) / 3.6); (t124948 * num(get(o_60784, NM(520), SITE(84479)))); })); })));
}
if (less(get(p_60785, NM(522), SITE(84480)), Value(0.0001), 1)) {
(void)(v_60786 = Value(({ Value t124951 = v_60786; Jmin(num(t124951), std::sqrt(({ Value t124950 = get(o_60784, NM(115), SITE(84481)); (num(t124950) / num(get(p_60785, NM(522), SITE(84482)))); }))); })));
}
return Value(({ Value t124956 = v_60786; (num(t124956) * (1.0 - num(({ const Value t124955 = ({ Value t124953; t124953 = ({ const Value t124954 = get(get(self, NM(4), SITE(84483)), NM(454), SITE(84484)); if (t124954.none()) goto L124952; get(t124954, NM(521), SITE(84485)); }); L124952: t124953; }); truthy(t124955) ? t124955 : Value(0.0); })))); }));
}
// lean 33018
Value w9205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60876 = c[0]; Value to2_60877 = c[1]; 
for (Walk t125275(get(self, NM(204), SITE(84802))); t125275.next();) { Value q2_60878 = t125275.now();
if ((({ Value t125276 = get(q2_60878, NM(145), SITE(84803)); !equal(t125276, get(o_60876, NM(145), SITE(84804))); }) && !truthy(get(q2_60878, NM(562), SITE(84805))))) {
{
double d_60879 = ({ double t125280 = ({ double t125278 = ({ Value t125277 = get(q2_60878, NM(78), SITE(84806)); (num(t125277) - num(get(o_60876, NM(78), SITE(84807)))); }); (t125278 * num(get(o_60876, NM(145), SITE(84808)))); }); (t125280 - (num(({ Value t125279 = get(q2_60878, NM(59), SITE(84809)); add(t125279, get(o_60876, NM(59), SITE(84810))); })) / 2.0)); });
if (((d_60879 < (({ double t125281 = (-num(get(q2_60878, NM(59), SITE(84811)))); (t125281 - num(get(o_60876, NM(59), SITE(84812)))); }) - 2.0)) || (d_60879 > (({ Value t125283 = ({ Value t125282 = get(q2_60878, NM(188), SITE(84813)); add(t125282, get(o_60876, NM(188), SITE(84814))); }); (num(t125283) * (truthy(get(o_60876, NM(792), SITE(84815))) ? 5.0 : 3.2)); }) + 6.0)))) {
continue;
}
double y_60880 = ({ double t125294 = ({ double t125293 = (({ double t125292 = ({ double t125290 = std::fabs(({ Value t125288 = ({ const Value t125284 = get(self, NM(4), SITE(84816)); ({ const Value t125285[] = {get(q2_60878, NM(78), SITE(84817)), get(q2_60878, NM(54), SITE(84818)), get(q2_60878, NM(145), SITE(84819))}; invoke(t125284, NM(139), SITE(84820), t125285, uint32_t(3)); }); }); (num(t125288) - num(({ const Value t125286 = get(self, NM(4), SITE(84821)); ({ const Value t125287[] = {get(o_60876, NM(78), SITE(84822)), Value(0.0), get(o_60876, NM(145), SITE(84823))}; invoke(t125286, NM(139), SITE(84824), t125287, uint32_t(3)); }); }))); })); (t125290 - num(({ const Value t125289[] = {q2_60878}; call(G.halfOf_1216, undefined, t125289, uint32_t(1)); }))); }); (t125292 - num(({ const Value t125291[] = {o_60876}; call(G.halfOf_1216, undefined, t125291, uint32_t(1)); }))); }) - 0.35); (t125293 - (less(get(o_60876, NM(59), SITE(84825)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t125294 - (less(get(q2_60878, NM(59), SITE(84826)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to2_60877 = Value(({ Value t125297 = to2_60877; Jmin(num(t125297), ((y_60880 / 3.7) - num(({ const Value t125295 = self; ({ const Value t125296[] = {q2_60878}; invoke(t125295, NM(2399), SITE(84827), t125296, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to2_60877)));
}
// cough 34481
Value w9286(const Call& c) { Globals& G = *now_; (void)c;     Value t_61382 = c[0]; 
double j_61383 = ({ Value t126987 = ({ const Value t126985[] = {Value(0.0), ({ const Value t126986[] = {Value((num(t_61382) * 11.0))}; call(G.sin2_1299, undefined, t126986, uint32_t(1)); })}; call(G.max2_1302, undefined, t126985, uint32_t(2)); }); (num(t126987) * ((Jmod(num(t_61382), 2.6) < 1.2) ? 1.0 : 0.0)); });
return made(SHAPE(1565), {Value((0.12 + (0.16 * j_61383))), listed({Value(0.13), Value(0.1)}), listed({Value(0.04), Value((-0.32))}), Value((0.3 * j_61383))});
}
// trumpet 34564
Value w9320(const Call& c) { Globals& G = *now_; (void)c;     Value t_61433 = c[0]; 
return made(SHAPE(1579), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t127077[] = {Value((num(t_61433) * 12.0))}; call(G.sin2_1299, undefined, t127077, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// shake 34608
Value w9355(const Call& c) { Globals& G = *now_; (void)c;     Value t_61465 = c[0]; 
return made(SHAPE(682), {listed({Value(0.46), Value(((-0.28) + (0.05 * num(({ const Value t127126[] = {Value((num(t_61465) * 9.0))}; call(G.sin2_1299, undefined, t127126, uint32_t(1)); })))))}), G.E_1313, Value(0.05)});
}
// curveTo 37019
Value w9421(const Call& c) { (void)c;     Value c2_61655 = c[0]; Value a2_61656 = c[1]; Value b_61657 = c[2]; Value d_61658 = c[3]; 
return ({ const Value t127433 = c2_61655; ({ Arr* t127434 = array(3); t127434->push(a2_61656); t127434->push(b_61657); spread(t127434, d_61658); const Value t127434r = invoke(t127433, NM(243), SITE(87076), t127434->a, uint32_t(t127434->n)); keep(t127434); t127434r; }); });
}
// hx2 39235
Value w9545(const Call& c) { (void)c;     Value v_62136 = c[0]; 
return (equal(Value(kindOf(v_62136)), TX(112)) ? ({ const Value t128387 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t128388[] = {Value(function(w9546, "", 1, {v_62136}, 2))}; invoke(t128387, NM(16), SITE(87735), t128388, uint32_t(1)); }); }) : v_62136);
}
// locked 39305
Value w9557(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(get(self, NM(1044), SITE(87779)), NM(1088), SITE(87780))) ? ({ const Value t128445 = ({ const Value t128444 = get(self, NM(1044), SITE(87776)); invoke(t128444, NM(300), SITE(87777), nullptr, uint32_t(0)); }); ({ const Value t128446[] = {Value(function(w9558, "", 1, {}, 2))}; invoke(t128445, NM(53), SITE(87778), t128446, uint32_t(1)); }); }) : Value(array()));
}
// spot 39317
Value w9564(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_62175 = c[0]; 
Value p_62176 = get(self, NM(254), SITE(87824)); Value l_62177 = ({ const Value t128476 = ({ const Value t128474 = get(p_62176, NM(1038), SITE(87825)); ({ const Value t128475[] = {Value(function(w9565, "", 1, {}, 2))}; invoke(t128474, NM(53), SITE(87826), t128475, uint32_t(1)); }); }); ({ const Value t128477[] = {Value(function(w9566, "", 1, {}, 2))}; invoke(t128476, NM(16), SITE(87827), t128477, uint32_t(1)); }); });
if (truthy(get(p_62176, NM(468), SITE(87828)))) {
{ Value x_62181 = add(element(get(p_62176, NM(468), SITE(87829)), 0.0), Value(0.3));
for (; ({ Value t128479 = x_62181; less(t128479, element(get(p_62176, NM(468), SITE(87830)), 1.0), 0); }); (void)(x_62181 = add(x_62181, Value(0.9)))) {
(void)({ const Value t128480 = l_62177; ({ const Value t128481[] = {made(SHAPE(262), {x_62181, get(G.IN_1512, NM(387), SITE(87831)), TX(182)}), made(SHAPE(262), {x_62181, get(G.IN_1512, NM(694), SITE(87832)), TX(182)})}; invoke(t128480, NM(2), SITE(87833), t128481, uint32_t(2)); }); });
} }
}
Value f3_62178 = ({ const Value t128482 = l_62177; ({ const Value t128483[] = {Value(function(w9567, "", 1, {self}, 2))}; invoke(t128482, NM(53), SITE(87834), t128483, uint32_t(1)); }); });
return ({ const Value t128484 = S37_62175; ({ const Value t128485[] = {(truthy(lengthOf(f3_62178, SITE(87835))) ? f3_62178 : l_62177)}; invoke(t128484, NM(1090), SITE(87836), t128485, uint32_t(1)); }); });
}
// guest 39498
static Sleeper g9583(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_62235 = c[0]; Value there2_62236 = c[1]; Value t128779 = c[2]; if (t128779.undef()) t128779 = Value(0.0); Value i_62237 = t128779; 
Value p_62238 = get(self, NM(254), SITE(88092));
Value a2_62239 = undefined;
if (truthy(there2_62236)) {
{
(void)(a2_62239 = ({ const Value t128780 = S37_62235; ({ const Value t128781[] = {({ const Value t128782 = S37_62235; ({ const Value t128783[] = {TX(1035)}; invoke(t128782, NM(731), SITE(88093), t128783, uint32_t(1)); }); }), ({ Value t128784 = get(p_62238, NM(1035), SITE(88094)); add(t128784, Value((truthy(double(i32(num(i_62237)) & i32(1.0))) ? (-0.6) : 0.6))); }), get(G.IN_1512, NM(387), SITE(88095))}; invoke(t128780, NM(486), SITE(88096), t128781, uint32_t(3)); }); }));
(void)({ const bool t128785 = true; set(a2_62239, NM(419), Value(t128785), SITE(88097)); t128785; });
if (equal(get(a2_62239, NM(58), SITE(88098)), TX(7154))) {
(void)({ Value t128787 = a2_62239; ({ const Value t128786 = ({ 0.0; undefined; }); set(t128787, NM(58), t128786, SITE(88099)); t128786; }); });
}
if (truthy(({ const Value t128794 = ({ const bool t128791 = !looseEqual(get(p_62238, NM(571), SITE(88100)), null); !t128791 ? Value(t128791) : ({ const bool t128790 = equal(i_62237, Value(0.0)); t128790 ? Value(t128790) : ({ const Value t128788 = S37_62235; ({ const Value t128789[] = {Value(0.35)}; invoke(t128788, NM(254), SITE(88101), t128789, uint32_t(1)); }); }); }); }); !truthy(t128794) ? t128794 : ({ const Value t128792 = get(self, NM(1127), SITE(88102)); ({ const Value t128793[] = {null}; invoke(t128792, NM(306), SITE(88103), t128793, uint32_t(1)); }); }); }))) {
{
(void)({ Value t128797 = a2_62239; ({ const Value t128796 = ({ Value t128795 = get(p_62238, NM(571), SITE(88104)); add(t128795, Value((truthy(element(get(self, NM(1127), SITE(88105)), 0.0)) ? 0.62 : (-0.62)))); }); set(t128797, NM(7), t128796, SITE(88106)); t128796; }); });
(void)({ Value t128799 = a2_62239; ({ const Value t128798 = add(get(G.IN_1512, NM(387), SITE(88107)), Value(0.3)); set(t128799, NM(139), t128798, SITE(88108)); t128798; }); });
(void)(co_await Each{({ const Value t128800 = self; ({ const Value t128801[] = {a2_62239, ({ const Value t128802 = S37_62235; ({ const Value t128803[] = {Value(20.0), Value(80.0)}; invoke(t128802, NM(146), SITE(88109), t128803, uint32_t(2)); }); })}; invoke(t128800, NM(603), SITE(88110), t128801, uint32_t(2)); }); })});
}
} else {
{
Value q2_62240 = ({ const Value t128804 = self; ({ const Value t128805[] = {S37_62235}; invoke(t128804, NM(1005), SITE(88111), t128805, uint32_t(1)); }); });
(void)({ Value t128807 = a2_62239; ({ const Value t128806 = get(q2_62240, NM(7), SITE(88112)); set(t128807, NM(7), t128806, SITE(88113)); t128806; }); });
(void)({ Value t128809 = a2_62239; ({ const Value t128808 = get(q2_62240, NM(139), SITE(88114)); set(t128809, NM(139), t128808, SITE(88115)); t128808; }); });
(void)(co_await Each{({ const Value t128810 = a2_62239; ({ const Value t128811[] = {({ const Value t128812 = S37_62235; ({ const Value t128813[] = {TX(216), TX(1346), TX(1113)}; invoke(t128812, NM(1090), SITE(88116), t128813, uint32_t(3)); }); }), ({ const Value t128814 = S37_62235; ({ const Value t128815[] = {Value(1.0), Value(5.0)}; invoke(t128814, NM(146), SITE(88117), t128815, uint32_t(2)); }); })}; invoke(t128810, NM(1093), SITE(88118), t128811, uint32_t(2)); }); })});
}
}
}
} else {
(void)(a2_62239 = ({ const Value t128816 = S37_62235; ({ const Value t128817[] = {TX(1035), ({ const Value t128818 = S37_62235; ({ const Value t128819[] = {TX(13), TX(9)}; invoke(t128818, NM(1090), SITE(88119), t128819, uint32_t(2)); }); }), Value(23.7)}; invoke(t128816, NM(1091), SITE(88120), t128817, uint32_t(3)); }); }));
}
if (!truthy(there2_62236)) {
{
(void)(co_await Each{({ const Value t128820 = a2_62239; ({ const Value t128821[] = {get(p_62238, NM(1035), SITE(88121)), Value(24.2)}; invoke(t128820, NM(1089), SITE(88122), t128821, uint32_t(2)); }); })});
(void)({ const Value t128822 = S37_62235; ({ const Value t128823[] = {TX(1493), Value((-20.0)), a2_62239}; invoke(t128822, NM(1075), SITE(88123), t128823, uint32_t(3)); }); });
}
}
(void)(co_await Each{({ const Value t128824 = self; ({ const Value t128825[] = {a2_62239, ({ const Value t128826 = S37_62235; ({ const Value t128827[] = {Value(9.0), Value(38.0)}; invoke(t128826, NM(146), SITE(88124), t128827, uint32_t(2)); }); })}; invoke(t128824, NM(2555), SITE(88125), t128825, uint32_t(2)); }); })});
if (truthy(({ const bool t128830 = !truthy(there2_62236); !t128830 ? Value(t128830) : ({ const Value t128828 = S37_62235; ({ const Value t128829[] = {Value(0.6)}; invoke(t128828, NM(254), SITE(88126), t128829, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t128831 = self; ({ const Value t128832[] = {a2_62239, ({ const Value t128833 = S37_62235; ({ const Value t128834[] = {Value(40.0), Value(150.0)}; invoke(t128833, NM(146), SITE(88127), t128834, uint32_t(2)); }); })}; invoke(t128831, NM(603), SITE(88128), t128832, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t128835 = a2_62239; ({ const Value t128836[] = {get(p_62238, NM(1035), SITE(88129)), Value(24.2)}; invoke(t128835, NM(1089), SITE(88130), t128836, uint32_t(2)); }); })});
(void)({ const Value t128837 = S37_62235; ({ const Value t128838[] = {TX(1493), Value((-22.0)), a2_62239}; invoke(t128837, NM(1075), SITE(88131), t128838, uint32_t(3)); }); });
if (truthy(({ const Value t128839 = S37_62235; ({ const Value t128840[] = {Value(0.25)}; invoke(t128839, NM(254), SITE(88132), t128840, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t128841 = a2_62239; ({ const Value t128842[] = {({ const Value t128843 = S37_62235; ({ const Value t128844[] = {TX(1025), TX(68), TX(1026), TX(1082)}; invoke(t128843, NM(1090), SITE(88133), t128844, uint32_t(4)); }); }), ({ const Value t128845 = S37_62235; ({ const Value t128846[] = {Value(3.0), Value(9.0)}; invoke(t128845, NM(146), SITE(88134), t128846, uint32_t(2)); }); }), made(SHAPE(169), {({ const Value t128847 = S37_62235; ({ const Value t128848[] = {TX(977), TX(68), TX(1027)}; invoke(t128847, NM(1090), SITE(88135), t128848, uint32_t(3)); }); })})}; invoke(t128841, NM(1093), SITE(88136), t128842, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t128849 = a2_62239; ({ const Value t128850[] = {Value(0.0), made(SHAPE(547), {Value(23.7)})}; invoke(t128849, NM(590), SITE(88137), t128850, uint32_t(2)); }); })});
co_return undefined;
}
Value w9583(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9583(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 40686
Value w9645(const Call& c) { (void)c;     Value y_62601 = c[0]; 
return listed({listed({Value((-5.2)), y_62601}), listed({Value((-1.8)), y_62601})});
}
// roofBird 41528
Value w9716(const Call& c) { (void)c;     Value kind3_62885 = c[0]; Value t130939 = c[1]; if (t130939.undef()) t130939 = Value(object()); Value o_62886 = t130939; 
return Value(function(w9717, "", 1, {kind3_62885, o_62886}, 0));
}
// function 41604
Value w9725(const Call& c) { (void)c;     Value q2_62917 = c[0]; 
return Value(!truthy(get(q2_62917, NM(1033), SITE(89845))));
}
// function 46111
Value w9807(const Call& c) { (void)c;     Value a2_63144 = c[0]; 
return ({ const Value t132537 = a2_63144; ({ const Value t132538[] = {Value(1.0)}; invoke(t132537, NM(590), SITE(90827), t132538, uint32_t(1)); }); });
}
// function 47422
Value w9881(const Call& c) { (void)c;   const Value R5_63376 = c.fn->held_()[0];   
return Value(less(get(R5_63376, NM(399), SITE(91756)), Value(0.9), 1));
}
// n 47610
Value w9899(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_63443 = c[0]; Value b_63444 = c[1]; 
return add(a2_63443, Value(({ double t134012 = (num(b_63444) - num(a2_63443)); (t134012 * num(({ const Value t134011 = self; invoke(t134011, NM(158), SITE(91937), nullptr, uint32_t(0)); }))); })));
}
// function 48133
Value w9975(const Call& c) { (void)c;     Value S37_63671 = c[0]; 
return Value(less(get(get(S37_63671, NM(1065), SITE(92718)), NM(158), SITE(92719)), Value(1.0), 1));
}
// caliper 50471
Value w10196(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_1897;
}
// function 51012
Value w10337(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value S03_65199 = c.fn->held_()[0]; const Value on13_65206 = c.fn->held_()[1]; const Value near14_65204 = c.fn->held_()[2]; const Value far8_65205 = c.fn->held_()[3]; const Value j_65198 = c.fn->held_()[4]; const Value area5_65202 = c.fn->held_()[5]; const Value k_65200 = c.fn->held_()[6];  Value h4_65218 = c[0]; 
Value X_65219 = add(S03_65199, Value(({ Value t137990 = ({ const Value t137989[] = {Value(0.0)}; call(h4_65218, undefined, t137989, uint32_t(1)); }); (num(t137990) * G.CELL7_1708); }))); double l_65220 = (7.0 + (24.0 * Jpow(num(({ const Value t137991[] = {Value(1.0)}; call(h4_65218, undefined, t137991, uint32_t(1)); })), 1.4))); double side8_65221 = (less(({ const Value t137992[] = {Value(2.0)}; call(h4_65218, undefined, t137992, uint32_t(1)); }), Value(0.55), 0) ? 1.0 : (-1.0));
if (truthy(({ const Value t137993[] = {X_65219, add(X_65219, Value(l_65220))}; call(on13_65206, undefined, t137993, uint32_t(2)); }))) {
(void)({ const Value t137994 = self; ({ const Value t137995[] = {X_65219, Value(l_65220), Value((0.3 + (0.8 * num(({ const Value t137996[] = {Value(3.0)}; call(h4_65218, undefined, t137996, uint32_t(1)); }))))), Value(side8_65221), near14_65204, far8_65205, j_65198, ({ const Value t137997[] = {Value(4.0)}; call(h4_65218, undefined, t137997, uint32_t(1)); }), Value(function(w10338, "", 1, {area5_65202, k_65200}, 2))}; invoke(t137994, NM(3080), SITE(94791), t137995, uint32_t(9)); }); });
}
return undefined;
}
// function 51293
Value w10371(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_65343 = c.fn->held_()[0]; const Value ox_65356 = c.fn->held_()[1]; const Value oy_65357 = c.fn->held_()[2]; const Value foot8_65348 = c.fn->held_()[3]; const Value torn_65350 = c.fn->held_()[4]; const Value crisp_65349 = c.fn->held_()[5]; const Value base11_65353 = c.fn->held_()[6]; const Value hazy2_65354 = c.fn->held_()[7]; const Value airy2_65355 = c.fn->held_()[8]; const Value Z6_65344 = c.fn->held_()[9]; const Value dark5_65351 = c.fn->held_()[10]; const Value high4_65352 = c.fn->held_()[11]; const Value C7_65345 = c.fn->held_()[12];  Value x_65358 = c[0]; Value y_65359 = c[1]; Value o_65360 = c[2]; 
Value s2_65361 = element(S37_65343, o_65360);
if (less(s2_65361, Value((-0.075)), 0)) {
{
(void)(G.A_1748 = (G.H2_1749 = (G.O_1750 = Value(0.0))));
(void)(G.F__1751 = Value(0.0));
return undefined;
}
}
(void)(G.F__1751 = ({ const Value t138161[] = {s2_65361, Value((-0.012)), Value(0.035)}; call(G.ease_263, undefined, t138161, uint32_t(3)); }));
Value g_65362 = ({ const Value t138162[] = {add(Value((num(x_65358) * 0.95)), ox_65356), add(Value((num(y_65359) * 0.95)), oy_65357)}; call(G.wo_1747, undefined, t138162, uint32_t(2)); }); Value f3_65363 = ({ const Value t138163[] = {add(Value((num(x_65358) * 1.3)), ox_65356), add(Value((num(y_65359) * 1.3)), oy_65357)}; call(G.fb_1746, undefined, t138163, uint32_t(2)); }); Value f22_65364 = ({ const Value t138164[] = {add(Value((num(x_65358) * 4.3)), oy_65357), add(Value((num(y_65359) * 4.3)), ox_65356)}; call(G.fb_1746, undefined, t138164, uint32_t(2)); }); Value f32_65365 = ({ const Value t138165[] = {add(Value((num(x_65358) * 9.1)), ox_65356), add(Value((num(y_65359) * 9.1)), oy_65357)}; call(G.fb_1746, undefined, t138165, uint32_t(2)); }); double low9_65366 = (1.0 - num(({ const Value t138166[] = {y_65359, foot8_65348, add(foot8_65348, Value(0.22))}; call(G.ease_263, undefined, t138166, uint32_t(3)); }))); Value t_65367 = ({ const Value t138167[] = {add(torn_65350, Value((0.5 * low9_65366)))}; call(G.clamp4_260, undefined, t138167, uint32_t(1)); }); double q2_65368 = (num(({ Value t138170 = ({ Value t138169 = ({ Value t138168 = add(s2_65361, Value((0.012 * (num(g_65362) - 0.52)))); add(t138168, Value(((0.012 + (0.022 * num(t_65367))) * num(f22_65364)))); }); add(t138169, Value(((0.008 + (0.008 * num(t_65367))) * num(f32_65365)))); }); add(t138170, Value((num(torn_65350) * ((0.05 * num(f3_65363)) - 0.012)))); })) - (0.01 * low9_65366)); double e_65369 = ({ double t138171 = ((0.022 + (0.035 * (1.0 - num(crisp_65349)))) + (0.055 * low9_65366)); (t138171 + (0.045 * num(torn_65350))); });
(void)(G.A_1748 = Value(({ double t138185 = ({ double t138182 = ({ Value t138178 = ({ const Value t138172[] = {Value(q2_65368), Value((-0.004)), Value(e_65369)}; call(G.ease_263, undefined, t138172, uint32_t(3)); }); Jmax(num(t138178), ({ double t138177 = (0.42 * num(({ const Value t138173[] = {({ Value t138174 = add(s2_65361, Value((0.03 * num(f3_65363)))); add(t138174, Value((0.034 * num(f22_65364)))); }), Value((-0.045)), Value(0.02)}; call(G.ease_263, undefined, t138173, uint32_t(3)); }))); (t138177 * num(({ const Value t138175[] = {({ Value t138176 = add(Value(0.55), f3_65363); add(t138176, Value((0.8 * num(f22_65364)))); })}; call(G.clamp4_260, undefined, t138175, uint32_t(1)); }))); })); }); (t138182 * num(({ const Value t138179[] = {y_65359, Value(({ double t138180 = (num(foot8_65348) - 0.016); (t138180 + (num(base11_65353) * num(f3_65363))); })), ({ Value t138181 = add(foot8_65348, Value(0.03)); add(t138181, Value((num(base11_65353) * num(add(Value(1.4), f3_65363))))); })}; call(G.ease_263, undefined, t138179, uint32_t(3)); }))); }); (t138185 * num(({ const Value t138183[] = {Value((1.0 - num(hazy2_65354))), Value(1.0), ({ const Value t138184[] = {y_65359, foot8_65348, add(foot8_65348, Value(0.3))}; call(G.ease_263, undefined, t138184, uint32_t(3)); })}; call(G.mix3_261, undefined, t138183, uint32_t(3)); }))); })));
if (less(airy2_65355, Value(0.0), 1)) {
(void)(G.A_1748 = Value(({ Value t138188 = G.A_1748; (num(t138188) * (1.0 - (num(airy2_65355) * (1.0 - num(({ const Value t138186[] = {({ Value t138187 = add(s2_65361, Value((0.03 * num(f3_65363)))); add(t138187, Value((0.02 * num(f22_65364)))); }), Value(0.0), Value(0.13)}; call(G.ease_263, undefined, t138186, uint32_t(3)); })))))); })));
}
(void)(G.H2_1749 = ({ Value t138190 = ({ Value t138189 = element(Z6_65344, o_65360); add(t138189, Value((0.004 * num(g_65362)))); }); add(t138190, Value((0.01 * num(f3_65363)))); }));
(void)(G.O_1750 = ({ const Value t138191[] = {({ Value t138197 = ({ Value t138196 = ({ Value t138195 = ({ double t138194 = (num(dark5_65351) * (1.0 - num(({ const Value t138192[] = {y_65359, foot8_65348, add(foot8_65348, high4_65352)}; call(G.ease_263, undefined, t138192, uint32_t(3)); })))); add(Value(t138194), ({ const Value t138193[] = {element(C7_65345, o_65360)}; call(G.clamp4_260, undefined, t138193, uint32_t(1)); })); }); add(t138195, Value((0.5 * Jmin(0.0, num(element(C7_65345, o_65360)))))); }); add(t138196, Value((0.05 * (1.0 - num(g_65362))))); }); add(t138197, Value((0.1 * num(f3_65363)))); })}; call(G.clamp4_260, undefined, t138191, uint32_t(1)); }));
return undefined;
}
// dent 53786
Value w10509(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_66356 = c[0]; 
Value h4_66357 = Value(function(w10510, "h4", 1, {i_66356, self}, 2)); Value w_66358 = get(self, NM(150), SITE(96505)); double s2_66359 = ({ double t140559 = ((num(i_66356) * G.CELL8_1837) + 8.0); (t140559 + ({ double t140558 = (G.CELL8_1837 - 16.0); (t140558 * num(({ const Value t140557[] = {Value(2102.0)}; call(h4_66357, undefined, t140557, uint32_t(1)); }))); })); }); Value r_66360 = ({ const Value t140560[] = {Value(2104.0)}; call(h4_66357, undefined, t140560, uint32_t(1)); }); Value q2_66361 = ({ const Value t140561 = w_66358; ({ const Value t140562[] = {Value(s2_66359)}; invoke(t140561, NM(147), SITE(96506), t140562, uint32_t(1)); }); }); double right2_66362 = ({ double t140564 = G.OURS_269; (t140564 - num(({ const Value t140563[] = {q2_66361}; call(G.nearOf_278, undefined, t140563, uint32_t(1)); }))); }); double left_66363 = ({ double t140566 = G.OURS_269; (t140566 - num(({ const Value t140565[] = {q2_66361}; call(G.farOf_279, undefined, t140565, uint32_t(1)); }))); });
if (truthy(({ const Value t140580 = ({ const Value t140571 = lengthOf(({ const Value t140567 = w_66358; ({ const Value t140568[] = {Value((s2_66359 - 8.0)), Value((s2_66359 + 8.0)), TX(48)}; invoke(t140567, NM(75), SITE(96507), t140568, uint32_t(3)); }); }), SITE(96508)); truthy(t140571) ? t140571 : lengthOf(({ const Value t140569 = w_66358; ({ const Value t140570[] = {Value((s2_66359 - 8.0)), Value((s2_66359 + 8.0)), TX(65)}; invoke(t140569, NM(75), SITE(96509), t140570, uint32_t(3)); }); }), SITE(96510)); }); truthy(t140580) ? t140580 : ({ const Value t140572 = regex(TX(7329), ""); ({ const Value t140573[] = {({ const Value t140579 = ({ Value t140575; t140575 = ({ const Value t140576 = w_66358; const Value t140577 = get(t140576, NM(67), SITE(96511)); if (t140577.none()) goto L140574; ({ const Value t140578[] = {Value(s2_66359)}; call(t140577, t140576, t140578, uint32_t(1)); }); }); L140574: t140575; }); truthy(t140579) ? t140579 : TX(2); })}; invoke(t140572, NM(231), SITE(96512), t140573, uint32_t(1)); }); }); }))) {
return null;
}
double edge7_66364 = (((less(r_66360, Value(0.5), 1) && less(r_66360, Value(0.74), 0)) && (right2_66362 < 2.6)) ? 1.0 : (less(r_66360, Value(0.9), 1) ? (-1.0) : 0.0)); double L5_66365 = (1.15 + (1.35 * Jpow(num(({ const Value t140581[] = {Value(2103.0)}; call(h4_66357, undefined, t140581, uint32_t(1)); })), 0.8))); double W9_66366 = Jmin((truthy(edge7_66364) ? (0.52 + (0.18 * num(({ const Value t140582[] = {Value(2105.0)}; call(h4_66357, undefined, t140582, uint32_t(1)); })))) : (0.46 + (0.24 * num(({ const Value t140583[] = {Value(2105.0)}; call(h4_66357, undefined, t140583, uint32_t(1)); }))))), (L5_66365 * 0.5)); double way4_66368 = (less(({ const Value t140584[] = {Value(2107.0)}; call(h4_66357, undefined, t140584, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double end2_66369 = (({ Value t140589 = ({ const Value t140585 = w_66358; ({ const Value t140586[] = {Value((s2_66359 + 4.0))}; invoke(t140585, NM(42), SITE(96513), t140586, uint32_t(1)); }); }); less(t140589, ({ const Value t140587 = w_66358; ({ const Value t140588[] = {Value((s2_66359 - 4.0))}; invoke(t140587, NM(42), SITE(96514), t140588, uint32_t(1)); }); }), 1); }) ? (-1.0) : 1.0); double off3_66370 = (less(({ const Value t140590[] = {Value(2108.0)}; call(h4_66357, undefined, t140590, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
double y02_66371 = ((way4_66368 * L5_66365) * num(f10511(2109.0, 0.05, 0.2, h4_66357))); double y12_66372 = (y02_66371 - ((way4_66368 * L5_66365) * num(f10511(2110.0, 0.52, 0.68, h4_66357)))); double y2_66373 = (y02_66371 + ((way4_66368 * L5_66365) * num(f10511(2111.0, 0.42, 0.56, h4_66357)))); double side8_66374 = ((edge7_66364 * W9_66366) * 0.55);
Value B13_66375 = listed({Value((side8_66374 + (W9_66366 * num(f10511(2112.0, (-0.12), 0.12, h4_66357))))), Value(y02_66371), Value((W9_66366 * num(f10511(2113.0, 0.74, 0.88, h4_66357)))), Value((L5_66365 * num(f10511(2114.0, 0.36, 0.46, h4_66357)))), Value((truthy(edge7_66364) ? (side8_66374 - ((edge7_66364 * W9_66366) * 0.1)) : ((off3_66370 * W9_66366) * num(f10511(2115.0, 0.3, 0.55, h4_66357))))), Value(y12_66372), Value((W9_66366 * num(f10511(2116.0, 0.42, 0.62, h4_66357)))), Value((L5_66365 * num(f10511(2117.0, 0.22, 0.32, h4_66357)))), Value((truthy(edge7_66364) ? (side8_66374 + ((edge7_66364 * W9_66366) * 0.1)) : (((-off3_66370) * W9_66366) * num(f10511(2118.0, 0.35, 0.62, h4_66357))))), Value(y2_66373), Value((W9_66366 * num(f10511(2119.0, 0.32, 0.5, h4_66357)))), Value((L5_66365 * num(f10511(2120.0, 0.15, 0.25, h4_66357)))), Value((side8_66374 + ((off3_66370 * W9_66366) * num(f10511(2121.0, 0.05, 0.3, h4_66357))))), Value(((end2_66369 * L5_66365) * num(f10511(2122.0, 0.78, 0.92, h4_66357)))), f10511(2123.0, 0.13, 0.19, h4_66357), Value((L5_66365 * num(f10511(2124.0, 0.22, 0.34, h4_66357))))});
double cut3_66376 = (edge7_66364 * W9_66366); double x_66377 = (truthy(edge7_66364) ? ((edge7_66364 > 0.0) ? ((right2_66362 - 0.04) - W9_66366) : ((left_66363 + 0.04) + W9_66366)) : Jmax((left_66363 + (W9_66366 * 1.25)), Jmin((right2_66362 - (W9_66366 * 1.25)), (less(r_66360, Value(0.27), 0) ? 0.78 : (less(r_66360, Value(0.5), 0) ? (-0.78) : (less(r_66360, Value(0.74), 0) ? 0.85 : ({ double t140591 = (-G.LANE_268); (t140591 + (less(r_66360, Value(0.84), 0) ? 0.72 : (-0.8))); })))))));
const Value t140592 = listOf(f1839(B13_66375)); Value len3_66378 = element(t140592, 0.0); Value wide4_66379 = element(t140592, 1.0);
if (truthy(({ const Value t140595 = ({ const Value t140593 = self; ({ const Value t140594[] = {Value((s2_66359 - num(len3_66378))), add(Value(s2_66359), len3_66378)}; invoke(t140593, NM(3131), SITE(96515), t140594, uint32_t(2)); }); }); ({ const Value t140596[] = {Value(function(w10512, "", 1, {Value(x_66377), wide4_66379}, 2))}; invoke(t140595, NM(56), SITE(96516), t140596, uint32_t(1)); }); }))) {
return null;
}
return made(SHAPE(1742), {i_66356, Value(s2_66359), Value(x_66377), len3_66378, wide4_66379, Value((0.6 + (5.0 * num(({ const Value t140597[] = {Value(2101.0)}; call(h4_66357, undefined, t140597, uint32_t(1)); }))))), Value((40.0 * num(({ const Value t140598[] = {Value(2106.0)}; call(h4_66357, undefined, t140598, uint32_t(1)); })))), Value(cut3_66376), B13_66375, B13_66375, Value((-1.0)), Value(0.0)});
}
// when 54029
Value w10528(const Call& c) { Globals& G = *now_; (void)c;     Value q2_66446 = c[0]; 
return ({ const Value t140767[] = {get(q2_66446, NM(152), SITE(96648)), Value(0.4), Value(0.8)}; call(G.ease_263, undefined, t140767, uint32_t(3)); });
}
// dwarf 54369
Value w10560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_66601 = c[0]; Value P15_66602 = c[1]; Value y_66603 = c[2]; Value t141275 = c[3]; if (t141275.undef()) t141275 = Value(1.0); Value k_66604 = t141275; 
(void)({ const Value t141276 = c2_66601; invoke(t141276, NM(35), SITE(97036), nullptr, uint32_t(0)); });
(void)({ const Value t141277 = c2_66601; ({ const Value t141278[] = {Value(0.0), y_66603}; invoke(t141277, NM(201), SITE(97037), t141278, uint32_t(2)); }); });
(void)({ const Value t141279 = c2_66601; ({ const Value t141280[] = {k_66604, k_66604}; invoke(t141279, NM(176), SITE(97038), t141280, uint32_t(2)); }); });
(void)({ const Value t141282 = ({ const Value t141281[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P15_66602, undefined, t141281, uint32_t(1)); }); set(c2_66601, NM(27), t141282, SITE(97039)); t141282; });
(void)({ const Value t141283 = c2_66601; invoke(t141283, NM(180), SITE(97040), nullptr, uint32_t(0)); });
(void)({ const Value t141284 = c2_66601; ({ const Value t141285[] = {Value((-0.17)), Value(0.0)}; invoke(t141284, NM(187), SITE(97041), t141285, uint32_t(2)); }); });
(void)({ const Value t141286 = c2_66601; ({ const Value t141287[] = {Value((-0.14)), Value(0.32)}; invoke(t141286, NM(186), SITE(97042), t141287, uint32_t(2)); }); });
(void)({ const Value t141288 = c2_66601; ({ const Value t141289[] = {Value(0.12), Value(0.32)}; invoke(t141288, NM(186), SITE(97043), t141289, uint32_t(2)); }); });
(void)({ const Value t141290 = c2_66601; ({ const Value t141291[] = {Value(0.16), Value(0.0)}; invoke(t141290, NM(186), SITE(97044), t141291, uint32_t(2)); }); });
(void)({ const Value t141292 = c2_66601; invoke(t141292, NM(185), SITE(97045), nullptr, uint32_t(0)); });
(void)({ const Value t141293 = c2_66601; invoke(t141293, NM(182), SITE(97046), nullptr, uint32_t(0)); });
(void)({ const Value t141294 = c2_66601; invoke(t141294, NM(184), SITE(97047), nullptr, uint32_t(0)); });
(void)({ const Value t141296 = ({ const Value t141295[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P15_66602, undefined, t141295, uint32_t(1)); }); set(c2_66601, NM(27), t141296, SITE(97048)); t141296; });
(void)({ const Value t141297 = c2_66601; invoke(t141297, NM(180), SITE(97049), nullptr, uint32_t(0)); });
(void)({ const Value t141298 = c2_66601; ({ const Value t141299[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU27_1862)}; invoke(t141298, NM(196), SITE(97050), t141299, uint32_t(5)); }); });
(void)({ const Value t141300 = c2_66601; invoke(t141300, NM(182), SITE(97051), nullptr, uint32_t(0)); });
(void)({ const Value t141302 = ({ const Value t141301[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P15_66602, undefined, t141301, uint32_t(1)); }); set(c2_66601, NM(27), t141302, SITE(97052)); t141302; });
(void)({ const Value t141303 = c2_66601; invoke(t141303, NM(180), SITE(97053), nullptr, uint32_t(0)); });
(void)({ const Value t141304 = c2_66601; ({ const Value t141305[] = {Value((-0.06)), Value(0.38)}; invoke(t141304, NM(187), SITE(97054), t141305, uint32_t(2)); }); });
(void)({ const Value t141306 = c2_66601; ({ const Value t141307[] = {Value(0.12), Value(0.4)}; invoke(t141306, NM(186), SITE(97055), t141307, uint32_t(2)); }); });
(void)({ const Value t141308 = c2_66601; ({ const Value t141309[] = {Value(0.07), Value(0.2)}; invoke(t141308, NM(186), SITE(97056), t141309, uint32_t(2)); }); });
(void)({ const Value t141310 = c2_66601; invoke(t141310, NM(185), SITE(97057), nullptr, uint32_t(0)); });
(void)({ const Value t141311 = c2_66601; invoke(t141311, NM(182), SITE(97058), nullptr, uint32_t(0)); });
(void)({ const Value t141313 = ({ const Value t141312[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P15_66602, undefined, t141312, uint32_t(1)); }); set(c2_66601, NM(27), t141313, SITE(97059)); t141313; });
(void)({ const Value t141314 = c2_66601; invoke(t141314, NM(180), SITE(97060), nullptr, uint32_t(0)); });
(void)({ const Value t141315 = c2_66601; ({ const Value t141316[] = {Value((-0.12)), Value(0.44)}; invoke(t141315, NM(187), SITE(97061), t141316, uint32_t(2)); }); });
(void)({ const Value t141317 = c2_66601; ({ const Value t141318[] = {Value(0.13), Value(0.44)}; invoke(t141317, NM(186), SITE(97062), t141318, uint32_t(2)); }); });
(void)({ const Value t141319 = c2_66601; ({ const Value t141320[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t141319, NM(243), SITE(97063), t141320, uint32_t(4)); }); });
(void)({ const Value t141321 = c2_66601; invoke(t141321, NM(185), SITE(97064), nullptr, uint32_t(0)); });
(void)({ const Value t141322 = c2_66601; invoke(t141322, NM(182), SITE(97065), nullptr, uint32_t(0)); });
(void)({ const Value t141323 = c2_66601; invoke(t141323, NM(184), SITE(97066), nullptr, uint32_t(0)); });
(void)({ const Value t141324 = c2_66601; invoke(t141324, NM(180), SITE(97067), nullptr, uint32_t(0)); });
(void)({ const Value t141325 = c2_66601; ({ const Value t141326[] = {Value(0.1), Value(0.24)}; invoke(t141325, NM(187), SITE(97068), t141326, uint32_t(2)); }); });
(void)({ const Value t141327 = c2_66601; ({ const Value t141328[] = {Value(0.62), Value(0.56)}; invoke(t141327, NM(186), SITE(97069), t141328, uint32_t(2)); }); });
(void)({ const Value t141329 = c2_66601; ({ const Value t141330[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t141329, NM(243), SITE(97070), t141330, uint32_t(4)); }); });
(void)({ const Value t141331 = c2_66601; invoke(t141331, NM(184), SITE(97071), nullptr, uint32_t(0)); });
(void)({ const Value t141332 = c2_66601; invoke(t141332, NM(40), SITE(97072), nullptr, uint32_t(0)); });
return undefined;
}
// function 54602
Value w10578(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_66628 = c.fn->held_()[0]; const double side8_66646 = num(c.fn->held_()[1]); const Value st6_66636 = c.fn->held_()[2]; const Value time_66631 = c.fn->held_()[3]; const Value P15_66633 = c.fn->held_()[4]; const Value snow2_66644 = c.fn->held_()[5];   
(void)({ const Value t141632 = c2_66628; ({ const Value t141633[] = {Value(({ double t141635 = ((side8_66646 * 0.35) * num(({ const Value t141634[] = {st6_66636, Value(0.42), Value(0.55)}; call(G.ease_263, undefined, t141634, uint32_t(3)); }))); (t141635 * std::fabs(std::sin((num(time_66631) * 2.2)))); }))}; invoke(t141632, NM(629), SITE(97283), t141633, uint32_t(1)); }); });
(void)({ const Value t141636 = c2_66628; invoke(t141636, NM(180), SITE(97284), nullptr, uint32_t(0)); });
for (Walk t141637(listed({Value((-1.6)), Value((-0.6)), Value(0.6), Value(1.6)})); t141637.next();) { Value X_66670 = t141637.now();
{
(void)({ const Value t141638 = c2_66628; ({ const Value t141639[] = {X_66670, Value(0.0)}; invoke(t141638, NM(187), SITE(97285), t141639, uint32_t(2)); }); });
(void)({ const Value t141640 = c2_66628; ({ const Value t141641[] = {Value((num(X_66670) * 0.95)), Value(0.82)}; invoke(t141640, NM(186), SITE(97286), t141641, uint32_t(2)); }); });
}
}
(void)({ const Value t141642 = c2_66628; invoke(t141642, NM(184), SITE(97287), nullptr, uint32_t(0)); });
(void)({ const Value t141644 = ({ const Value t141643[] = {listed({Value(64.0), Value(108.0), Value(160.0)})}; call(P15_66633, undefined, t141643, uint32_t(1)); }); set(c2_66628, NM(27), t141644, SITE(97288)); t141644; });
(void)({ const Value t141645 = c2_66628; invoke(t141645, NM(180), SITE(97289), nullptr, uint32_t(0)); });
(void)({ const Value t141646 = c2_66628; ({ const Value t141647[] = {Value(0.0), Value(0.86), Value(1.8), Value(0.12), Value(0.0), Value(0.0), Value(G.TAU27_1862)}; invoke(t141646, NM(181), SITE(97290), t141647, uint32_t(7)); }); });
(void)({ const Value t141648 = c2_66628; invoke(t141648, NM(182), SITE(97291), nullptr, uint32_t(0)); });
(void)({ const Value t141649 = snow2_66644; set(c2_66628, NM(27), t141649, SITE(97292)); t141649; });
(void)({ const Value t141650 = c2_66628; invoke(t141650, NM(182), SITE(97293), nullptr, uint32_t(0)); });
(void)({ const Value t141651 = c2_66628; invoke(t141651, NM(184), SITE(97294), nullptr, uint32_t(0)); });
return undefined;
}
// wiper 54787
Value w10591(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66742 = c[0]; Value g_66743 = c[1]; Value m3_66744 = c[2]; Value u_66745 = c[3]; Value t141909 = c[4]; if (t141909.undef()) t141909 = Value(1.0); Value a2_66746 = t141909; 
if (less(a2_66746, Value(0.02), 0)) {
return undefined;
}
const Value t141910 = K2_66742; needObject(t141910); Value c2_66747 = get(t141910, NM(160), SITE(97522)); Value was_66748 = get(c2_66747, NM(30), SITE(97523)); double k_66749 = (0.22 + (0.6 * num(u_66745))); double x02_66750 = (num(add(element(g_66743, 0.0), Value(0.03))) * num(m3_66744)); double y02_66751 = ((-num(add(element(g_66743, 1.0), Value(0.02)))) * num(m3_66744)); double x12_66752 = ({ double t141912 = (num(({ const Value t141911[] = {element(g_66743, 0.0), element(g_66743, 2.0), Value(k_66749)}; call(G.mix3_261, undefined, t141911, uint32_t(3)); })) * num(m3_66744)); (t141912 + (0.05 * num(m3_66744))); }); double y12_66753 = ({ double t141914 = ((-num(({ const Value t141913[] = {element(g_66743, 1.0), element(g_66743, 3.0), Value(k_66749)}; call(G.mix3_261, undefined, t141913, uint32_t(3)); }))) * num(m3_66744)); (t141914 - (0.05 * num(m3_66744))); });
(void)({ const double t141915 = (num(was_66748) * num(a2_66746)); set(c2_66747, NM(30), Value(t141915), SITE(97524)); t141915; });
(void)({ const Value t141918 = ({ const Value t141916 = K2_66742; ({ const Value t141917[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t141916, NM(263), SITE(97525), t141917, uint32_t(2)); }); }); set(c2_66747, NM(179), t141918, SITE(97526)); t141918; });
(void)({ const double t141919 = Jmax(1.5, (0.07 * num(m3_66744))); set(c2_66747, NM(183), Value(t141919), SITE(97527)); t141919; });
(void)({ const Value t141920 = TX(91); set(c2_66747, NM(178), t141920, SITE(97528)); t141920; });
(void)({ const Value t141921 = c2_66747; invoke(t141921, NM(180), SITE(97529), nullptr, uint32_t(0)); });
(void)({ const Value t141922 = c2_66747; ({ const Value t141923[] = {Value(x02_66750), Value(y02_66751)}; invoke(t141922, NM(187), SITE(97530), t141923, uint32_t(2)); }); });
(void)({ const Value t141924 = c2_66747; ({ const Value t141925[] = {Value(x12_66752), Value(y12_66753)}; invoke(t141924, NM(186), SITE(97531), t141925, uint32_t(2)); }); });
(void)({ const Value t141926 = c2_66747; invoke(t141926, NM(184), SITE(97532), nullptr, uint32_t(0)); });
(void)({ const Value t141927 = get(K2_66742, NM(269), SITE(97533)); set(c2_66747, NM(179), t141927, SITE(97534)); t141927; });
(void)({ const double t141928 = 0.7; set(c2_66747, NM(183), Value(t141928), SITE(97535)); t141928; });
(void)({ const Value t141929 = c2_66747; invoke(t141929, NM(184), SITE(97536), nullptr, uint32_t(0)); });
(void)({ const Value t141930 = was_66748; set(c2_66747, NM(30), t141930, SITE(97537)); t141930; });
return undefined;
}
// wake 55588
Value w10659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_67361 = c[0]; Value X_67362 = c[1]; Value Y_67363 = c[2]; Value m3_67364 = c[3]; Value len3_67365 = c[4]; 
const Value t143140 = K2_67361; needObject(t143140); Value c2_67366 = get(t143140, NM(160), SITE(98610)); Value css12_67367 = get(t143140, NM(263), SITE(98611)); Value mixc17_67368 = get(t143140, NM(264), SITE(98612)); Value L5_67369 = get(t143140, NM(192), SITE(98613)); Value here3_67370 = get(t143140, NM(151), SITE(98614)); Value v_67371 = get(t143140, NM(188), SITE(98615)); Value WHITE36_67372 = get(t143140, NM(1187), SITE(98616)); Value time_67373 = get(t143140, NM(154), SITE(98617)); Value LAMP10_67374 = get(t143140, NM(1406), SITE(98618)); Value W9_67375 = get(self, NM(957), SITE(98619)); Value mm_67376 = ({ const Value t143141 = get(W9_67375, NM(3130), SITE(98620)); truthy(t143141) ? t143141 : Value(0.0); }); Value cloud3_67377 = ({ const Value t143142[] = {get(L5_67369, NM(303), SITE(98621)), WHITE36_67372, Value((0.3 + (0.2 * num(get(L5_67369, NM(293), SITE(98622))))))}; call(mixc17_67368, undefined, t143142, uint32_t(3)); }); Value fast_67378 = ({ const Value t143143[] = {Value((num(v_67371) / 32.0))}; call(G.clamp4_260, undefined, t143143, uint32_t(1)); });
if (truthy(get(here3_67370, NM(491), SITE(98623)))) {
return undefined;
}
(void)({ LAMP10_67374; undefined; });
if (((less(get(here3_67370, NM(529), SITE(98624)), Value(0.25), 1) && less(get(L5_67369, NM(224), SITE(98625)), Value(0.02), 1)) && less(get(K2_67361, NM(1391), SITE(98626)), Value(0.02), 1))) {
(void)({ const Value t143144 = self; ({ const Value t143145[] = {K2_67361, add(X_67362, Value(((num(len3_67365) * 0.46) * num(m3_67364)))), Value((num(X_67362) - ((num(len3_67365) * 0.46) * num(m3_67364)))), Y_67363, m3_67364}; invoke(t143144, NM(707), SITE(98627), t143145, uint32_t(5)); }); });
}
if (less(v_67371, Value(3.0), 0)) {
return undefined;
}
Value deep4_67379 = ({ const Value t143146[] = {Value(((num(mm_67376) - 1.2) / 5.0))}; call(G.clamp4_260, undefined, t143146, uint32_t(1)); });
(void)({ const double t143149 = Jmax(({ Value t143148 = ({ const Value t143147 = get(self, NM(1031), SITE(98628)); truthy(t143147) ? t143147 : Value(0.0); }); (num(t143148) * std::exp(((-num(get(self, NM(2592), SITE(98629)))) * 5.0))); }), num(deep4_67379)); set(self, NM(1031), Value(t143149), SITE(98630)); t143149; });
if ((less(get(here3_67370, NM(529), SITE(98631)), Value(0.3), 1) && less(get(here3_67370, NM(1349), SITE(98632)), Value(0.5), 0))) {
{ double j_67380 = 0.0;
for (; (j_67380 < 5.0); (j_67380 = (j_67380 + 1.0))) {
{
Value go4_67381 = ({ double t143154 = ({ double t143152 = (num(time_67373) * 2.3); (t143152 * (0.8 + (0.4 * num(({ const Value t143151[] = {Value(j_67380), Value(94.0)}; call(G.hash_264, undefined, t143151, uint32_t(2)); }))))); }); add(Value(t143154), ({ const Value t143153[] = {Value(j_67380), Value(95.0)}; call(G.hash_264, undefined, t143153, uint32_t(2)); })); }); Value u_67382 = ({ const Value t143155[] = {go4_67381}; call(G.frac2_1869, undefined, t143155, uint32_t(1)); }); Value w_67383 = ({ const Value t143156[] = {Value(j_67380), Value(96.0), Value(std::floor(num(go4_67381)))}; call(G.hash_264, undefined, t143156, uint32_t(3)); });
(void)({ double t143164 = (num(X_67362) - (({ double t143157 = (num(len3_67365) * 0.4); (t143157 + ((num(u_67382) * num(v_67371)) * 0.17)); }) * num(m3_67364))); double t143165 = (num(Y_67363) - (({ double t143158 = (0.12 + (0.16 * num(w_67383))); (t143158 + ((0.3 + (0.5 * num(w_67383))) * num(u_67382))); }) * num(m3_67364))); double t143166 = (num(({ double t143160 = ({ double t143159 = (0.5 + (0.4 * num(w_67383))); (t143159 + (num(add(Value(1.1), w_67383)) * num(u_67382))); }); add(Value(t143160), get(self, NM(1031), SITE(98633))); })) * num(m3_67364)); double t143167 = (({ double t143161 = (0.35 + (0.75 * num(u_67382))); (t143161 + (0.5 * num(get(self, NM(1031), SITE(98634))))); }) * num(m3_67364)); f1914(c2_67366, Value(t143164), Value(t143165), Value(t143166), Value(t143167), cloud3_67377, Value(({ double t143163 = (({ double t143162 = (0.3 + (0.3 * num(get(self, NM(1031), SITE(98635))))); (t143162 * (1.0 - num(u_67382))); }) * num(fast_67378)); (t143163 * num(get(here3_67370, NM(529), SITE(98636)))); }))); });
}
} }
}
if ((less(get(here3_67370, NM(1349), SITE(98637)), Value(0.15), 1) || less(get(here3_67370, NM(857), SITE(98638)), Value(0.12), 1))) {
{
Value col_67384 = (less(get(here3_67370, NM(1349), SITE(98642)), Value(0.15), 1) ? ({ const Value t143168[] = {get(L5_67369, NM(79), SITE(98639)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L5_67369, NM(293), SITE(98640))))))}; call(mixc17_67368, undefined, t143168, uint32_t(3)); }) : ({ const Value t143169 = L5_67369; ({ const Value t143170[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t143169, NM(297), SITE(98641), t143170, uint32_t(1)); }); })); Value a2_67385 = (less(get(here3_67370, NM(1349), SITE(98645)), Value(0.15), 1) ? get(here3_67370, NM(1349), SITE(98643)) : get(here3_67370, NM(857), SITE(98644)));
{ double j_67386 = 0.0;
for (; (j_67386 < 6.0); (j_67386 = (j_67386 + 1.0))) {
{
Value go4_67387 = ({ double t143175 = ({ double t143173 = (num(time_67373) * 1.6); (t143173 * (0.8 + (0.4 * num(({ const Value t143172[] = {Value(j_67386), Value(97.0)}; call(G.hash_264, undefined, t143172, uint32_t(2)); }))))); }); add(Value(t143175), ({ const Value t143174[] = {Value(j_67386), Value(98.0)}; call(G.hash_264, undefined, t143174, uint32_t(2)); })); }); Value u_67388 = ({ const Value t143176[] = {go4_67387}; call(G.frac2_1869, undefined, t143176, uint32_t(1)); }); Value w_67389 = ({ const Value t143177[] = {Value(j_67386), Value(99.0), Value(std::floor(num(go4_67387)))}; call(G.hash_264, undefined, t143177, uint32_t(3)); });
(void)({ double t143182 = (num(X_67362) - (({ double t143178 = (num(len3_67365) * 0.42); (t143178 + ((num(u_67388) * num(v_67371)) * 0.24)); }) * num(m3_67364))); double t143183 = (num(Y_67363) - (({ double t143179 = (0.12 + (0.16 * num(w_67389))); (t143179 + ((0.4 + (0.8 * num(w_67389))) * num(u_67388))); }) * num(m3_67364))); double t143184 = (({ double t143180 = (0.4 + (0.4 * num(w_67389))); (t143180 + ((1.3 + (1.2 * num(w_67389))) * num(u_67388))); }) * num(m3_67364)); double t143185 = ((0.4 + (1.1 * num(u_67388))) * num(m3_67364)); f1914(c2_67366, Value(t143182), Value(t143183), Value(t143184), Value(t143185), col_67384, Value((({ double t143181 = (0.36 * num(a2_67385)); (t143181 * (1.0 - num(u_67388))); }) * num(fast_67378)))); });
}
} }
}
}
if (less(get(self, NM(1031), SITE(98646)), Value(0.06), 1)) {
{
(void)({ const Value t143188 = ({ const Value t143186[] = {({ const Value t143187[] = {cloud3_67377, WHITE36_67372, Value(0.3)}; call(mixc17_67368, undefined, t143187, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(1031), SITE(98647))) * 1.6))))}; call(css12_67367, undefined, t143186, uint32_t(2)); }); set(c2_67366, NM(179), t143188, SITE(98648)); t143188; });
(void)({ const double t143189 = 1.1; set(c2_67366, NM(183), Value(t143189), SITE(98649)); t143189; });
(void)({ const Value t143190 = c2_67366; invoke(t143190, NM(180), SITE(98650), nullptr, uint32_t(0)); });
for (Walk t143191(listed({listed({Value((num(len3_67365) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_67365)) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_67365)) * 0.3)), Value((-1.0))})})); t143191.next();) { const Value t143192 = listOf(t143191.now()); Value x02_67390 = element(t143192, 0.0); Value dir_67391 = element(t143192, 1.0);
{ double i_67392 = 0.0;
for (; (i_67392 < 9.0); (i_67392 = (i_67392 + 1.0))) {
{
Value go4_67393 = ({ double t143196 = (num(time_67373) * (2.5 + (1.3 * num(({ const Value t143194[] = {Value(i_67392), Value(4.0)}; call(G.hash_264, undefined, t143194, uint32_t(2)); }))))); add(Value(t143196), ({ const Value t143195[] = {Value(i_67392), Value(5.0)}; call(G.hash_264, undefined, t143195, uint32_t(2)); })); }); Value u_67394 = ({ const Value t143197[] = {go4_67393}; call(G.frac2_1869, undefined, t143197, uint32_t(1)); }); double a2_67395 = (0.25 + (1.05 * num(({ const Value t143198[] = {Value(i_67392), Value(3.0), Value((less(x02_67390, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_67393)))}; call(G.hash_264, undefined, t143198, uint32_t(4)); })))); double p_67396 = ({ double t143199 = ((0.5 + (1.5 * num(get(self, NM(1031), SITE(98651))))) * num(fast_67378)); (t143199 * num(add(Value(0.4), u_67394))); }); Value x_67397 = add(X_67362, Value(((num(x02_67390) - (less(dir_67391, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_67364)))); double dx_67398 = ({ double t143201 = ({ double t143200 = ((std::cos(a2_67395) * p_67396) * num(m3_67364)); (t143200 * (less(dir_67391, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t143201 - (((num(u_67394) * num(v_67371)) * 0.012) * num(m3_67364))); }); double dy_67399 = ({ double t143202 = ((std::sin(a2_67395) * p_67396) * num(m3_67364)); (t143202 * (1.1 - (0.8 * num(u_67394)))); });
(void)({ const Value t143203 = c2_67366; ({ const Value t143204[] = {add(x_67397, Value((dx_67398 * 0.5))), Value((num(Y_67363) - (dy_67399 * 0.55)))}; invoke(t143203, NM(187), SITE(98652), t143204, uint32_t(2)); }); });
(void)({ const Value t143205 = c2_67366; ({ const Value t143206[] = {add(x_67397, Value(dx_67398)), Value((num(Y_67363) - dy_67399))}; invoke(t143205, NM(186), SITE(98653), t143206, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t143207 = c2_67366; invoke(t143207, NM(184), SITE(98654), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// leaf 56823
Value w10793(const Call& c) { (void)c;     Value p_68176 = c[0]; Value h4_68177 = c[1]; 
(void)({ const Value t144865 = p_68176; ({ const Value t144866[] = {glue({TX(1825), Value((num(h4_68177) * 0.1)), TX(235), Value((num(h4_68177) * 0.5)), TX(235), Value(((-num(h4_68177)) * 0.08)), TX(235), h4_68177}), Value(0.0), TX(7508), Value(0.012)}; invoke(t144865, NM(248), SITE(99749), t144866, uint32_t(4)); }); });
for (Walk t144867(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t144867.next();) { const Value t144868 = listOf(t144867.now()); Value y_68178 = element(t144868, 0.0); Value d_68179 = element(t144868, 1.0);
(void)({ const Value t144869 = p_68176; ({ const Value t144870[] = {glue({TX(4332), Value((num(h4_68177) * num(y_68178))), TX(7509), Value(((num(d_68179) * num(h4_68177)) * 0.16)), TX(235), Value((num(h4_68177) * 0.16)), TX(235), Value(((num(d_68179) * num(h4_68177)) * 0.34)), TX(235), Value((num(h4_68177) * 0.04)), TX(7509), Value((((-num(d_68179)) * num(h4_68177)) * 0.14)), TX(235), Value(((-num(h4_68177)) * 0.16)), TX(235), Value((((-num(d_68179)) * num(h4_68177)) * 0.34)), TX(235), Value(((-num(h4_68177)) * 0.04)), TX(3972)}), TX(4625), TX(7510), Value(0.005)}; invoke(t144869, NM(248), SITE(99750), t144870, uint32_t(4)); }); });
}
return undefined;
}
// ridge2 57098
Value w10822(const Call& c) { (void)c;     Value p_68268 = c[0]; Value a2_68269 = c[1]; Value b_68270 = c[2]; Value t145037 = c[3]; if (t145037.undef()) t145037 = Value(0.0); Value t_68271 = t145037; 
{ Value x_68272 = a2_68269; double n3_68273 = 0.0;
for (; less(x_68272, b_68270, 0); (void)(x_68272 = add(x_68272, Value(0.3))), (n3_68273 = (n3_68273 + 1.0))) {
{
(void)({ const Value t145039 = p_68268; ({ const Value t145040[] = {glue({TX(264), Value((num(x_68272) - 0.2)), TX(4194), x_68272, TX(235), Value((0.1 + (0.03 * std::sin((n3_68273 * 5.0))))), TX(235), add(x_68272, Value(0.2)), TX(7571)}), (truthy(double(i32(n3_68273) & i32(1.0))) ? TX(7550) : TX(7572)), Value(0.0)}; invoke(t145039, NM(248), SITE(99858), t145040, uint32_t(3)); }); });
if (truthy(Jmod(n3_68273, 3.0))) {
for (Walk t145041(listed({Value((-0.08)), Value(0.02), Value(0.1)})); t145041.next();) { Value d_68274 = t145041.now();
(void)({ const Value t145042 = p_68268; ({ const Value t145043[] = {add(x_68272, d_68274), Value((0.06 + (0.02 * std::sin(({ double t145044 = n3_68273; (t145044 + (num(d_68274) * 30.0)); }))))), Value(0.075), Value(0.05), ({ Value t145046 = listed({TX(7508), TX(4625), TX(7553)}); element(t145046, Jmod(({ double t145045 = n3_68273; (t145045 + (less(d_68274, Value(0.0), 1) ? 1.0 : 0.0)); }), 3.0)); }), TX(7573), Value(0.006)}; invoke(t145042, NM(247), SITE(99859), t145043, uint32_t(7)); }); });
}
} else {
(void)({ const Value t145047 = p_68268; ({ const Value t145048[] = {x_68272, Value(0.02), Value(function(w10823, "", 1, {}, 2))}; invoke(t145047, NM(419), SITE(99860), t145048, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// lean 62379
Value w11125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_69990 = c[0]; Value z_69991 = c[1]; Value side8_69992 = c[2]; 
double k_69993 = ((num(({ const Value t149093[] = {Value(double(i32(num(get(b_69990, NM(78), SITE(102086)))) | i32(0.0))), Value(3.0)}; call(G.hash_264, undefined, t149093, uint32_t(2)); })) - 0.5) * 0.9); double bow4_69994 = ((less(z_69991, Value(56.0), 1) && !truthy(get(b_69990, NM(399), SITE(102089)))) ? ({ double t149097 = ({ double t149095 = Jmin(70.0, (num(get(b_69990, NM(59), SITE(102087))) * 0.3)); (t149095 * num(({ const Value t149094[] = {z_69991, Value(56.0), Value(170.0)}; call(G.ease_263, undefined, t149094, uint32_t(3)); }))); }); (t149097 * num(({ const Value t149096[] = {Value(double(i32(num(get(b_69990, NM(78), SITE(102088)))) | i32(0.0))), Value((less(side8_69992, Value(0.0), 1) ? 1721.0 : 1720.0)), Value((num(z_69991) / 130.0))}; call(G.noise_265, undefined, t149096, uint32_t(3)); }))); }) : 0.0);
return Value(((truthy(side8_69992) ? ({ double t149098 = ((-num(side8_69992)) * k_69993); (t149098 * num((less(z_69991, Value(53.0), 0) ? Value(((Jmax(0.0, (num(z_69991) - 30.0)) * 53.0) / 23.0)) : z_69991))); }) : (less(z_69991, Value((G.FAR5_2163 + 2.0)), 1) ? (num(z_69991) * k_69993) : 0.0)) + bow4_69994));
}
// function 62505
Value w11138(const Call& c) { (void)c;     Value i_70119 = c[0]; 
return Value((((!equal(get(i_70119, NM(116), SITE(102211)), TX(1922)) && !equal(get(i_70119, NM(116), SITE(102212)), TX(1925))) && !equal(get(i_70119, NM(116), SITE(102213)), TX(1934))) && !equal(get(i_70119, NM(116), SITE(102214)), TX(1926))));
}
// pine 62780
Value w11163(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70316 = c[0]; 
double b_70317 = (0.06 * (num(({ const Value t149752[] = {s2_70316, Value(1.0)}; call(G.hash_264, undefined, t149752, uint32_t(2)); })) - 0.3)); Value l_70318 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_70317)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_70317)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t149753 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_70317)), Value(0.66)}), listed({Value((0.018 + b_70317)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_70318, NM(230), t149753, SITE(102492)); t149753; });
return l_70318;
}
// palm2 67682
Value w11203(const Call& c) { Globals& G = *now_; (void)c;     Value P15_70512 = c[0]; Value a2_70513 = c[1]; Value b_70514 = c[2]; Value h4_70515 = c[3]; Value t150129 = c[4]; if (t150129.undef()) t150129 = Value(0.0); Value n3_70516 = t150129; 
double lean5_70517 = ((num(({ const Value t150130[] = {n3_70516, Value(71.0)}; call(G.hash_264, undefined, t150130, uint32_t(2)); })) - 0.5) * 0.5); Value X_70518 = add(a2_70513, Value(lean5_70517)); Value Y_70519 = add(b_70514, h4_70515); bool near14_70520 = less(get(P15_70512, NM(265), SITE(102693)), Value(3.0), 1); Value bark2_70521 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t150131 = P15_70512; ({ const Value t150132[] = {listed({listed({Value((num(a2_70513) - 0.27)), b_70514}), listed({Value((num(add(a2_70513, Value((lean5_70517 * 0.5)))) - 0.19)), add(b_70514, Value((num(h4_70515) * 0.5)))}), listed({Value((num(X_70518) - 0.17)), Y_70519}), listed({add(X_70518, Value(0.17)), Y_70519}), listed({add(add(a2_70513, Value((lean5_70517 * 0.5))), Value(0.19)), add(b_70514, Value((num(h4_70515) * 0.5)))}), listed({add(a2_70513, Value(0.27)), b_70514})}), bark2_70521, Value(near14_70520)}; invoke(t150131, NM(275), SITE(102694), t150132, uint32_t(3)); }); });
if (less(get(P15_70512, NM(265), SITE(102695)), Value(9.0), 1)) {
(void)({ const Value t150133 = P15_70512; ({ const Value t150134[] = {({ const Value t150135 = global(NM(175), SITE(102696)); ({ const Value t150136[] = {made(SHAPE(12), {Value(double(i32((num(h4_70515) * 2.2)) | i32(0.0)))}), Value(function(w11204, "", 2, {h4_70515, a2_70513, Value(lean5_70517), b_70514}, 2))}; invoke(t150135, NM(131), SITE(102697), t150136, uint32_t(2)); }); }), ({ const Value t150137 = get(P15_70512, NM(1157), SITE(102698)); ({ const Value t150138[] = {G.BLACK2_467, Value(0.28)}; invoke(t150137, NM(263), SITE(102699), t150138, uint32_t(2)); }); }), Value(0.8)}; invoke(t150133, NM(276), SITE(102700), t150134, uint32_t(3)); }); });
}

{ double e_70539 = 0.0;
for (; (e_70539 < 8.0); (e_70539 = (e_70539 + 1.0))) {
(void)({ double t150143 = ((-0.2) + ((1.4 * ({ double t150141 = e_70539; (t150141 + (0.5 * num(({ const Value t150140[] = {n3_70516, Value(e_70539), Value(3.0)}; call(G.hash_264, undefined, t150140, uint32_t(3)); })))); })) / 7.5)); double t150144 = (1.7 + (0.35 * num(({ const Value t150142[] = {n3_70516, Value(e_70539)}; call(G.hash_264, undefined, t150142, uint32_t(2)); })))); f11205(t150143, t150144, listed({Value(58.0), Value(84.0), Value(50.0)}), X_70518, Y_70519, P15_70512); });
} }
(void)({ const Value t150145 = P15_70512; ({ const Value t150146[] = {listed({listed({Value((num(X_70518) - 0.18)), Value((num(Y_70519) - 1.05))}), listed({Value((num(X_70518) - 0.42)), Value((num(Y_70519) - 0.3))}), listed({Value((num(X_70518) - 0.3)), add(Y_70519, Value(0.12))}), listed({add(X_70518, Value(0.3)), add(Y_70519, Value(0.12))}), listed({add(X_70518, Value(0.42)), Value((num(Y_70519) - 0.3))}), listed({add(X_70518, Value(0.18)), Value((num(Y_70519) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near14_70520)}; invoke(t150145, NM(275), SITE(102701), t150146, uint32_t(3)); }); });
{ double e_70540 = 0.0;
for (; (e_70540 < 9.0); (e_70540 = (e_70540 + 1.0))) {
(void)({ double t150151 = ((-0.12) + ((1.24 * ({ double t150149 = e_70540; (t150149 + (0.5 * num(({ const Value t150148[] = {n3_70516, Value(e_70540), Value(4.0)}; call(G.hash_264, undefined, t150148, uint32_t(3)); })))); })) / 8.5)); double t150152 = (1.9 + (0.4 * num(({ const Value t150150[] = {n3_70516, Value(e_70540), Value(1.0)}; call(G.hash_264, undefined, t150150, uint32_t(3)); })))); f11205(t150151, t150152, listed({Value(78.0), Value(108.0), Value(62.0)}), X_70518, Y_70519, P15_70512); });
} }
return undefined;
}
// function 68097
Value w11236(const Call& c) { Globals& G = *now_; (void)c;   const Value at18_70798 = c.fn->held_()[0]; const Value l_70799 = c.fn->held_()[1]; const Value d_70797 = c.fn->held_()[2]; const Value i_70782 = c.fn->held_()[3];  const Value t150984 = listOf(c[0]); Value a2_70805 = element(t150984, 0.0); Value b_70806 = element(t150984, 1.0); Value e_70807 = c[1]; 
const Value t150986 = listOf(element(at18_70798, ({ double t150985 = (num(lengthOf(at18_70798, SITE(103173))) - 1.0); Jmin(t150985, num(add(e_70807, Value(1.0)))); }))); Value a22_70808 = element(t150986, 0.0); Value b2_70809 = element(t150986, 1.0);
{ double q2_70810 = 0.0;
for (; (q2_70810 < 4.0); (q2_70810 = (q2_70810 + 1.0))) {
{
double u_70811 = (q2_70810 / 4.0);
(void)({ const Value t150988 = l_70799; ({ const Value t150989[] = {listed({Value((num(d_70797) * num(({ Value t150993 = ({ const Value t150990[] = {a2_70805, a22_70808, Value(u_70811)}; call(G.mix3_261, undefined, t150990, uint32_t(3)); }); add(t150993, Value((9.0 * (num(({ const Value t150991[] = {get(i_70782, NM(137), SITE(103174)), Value(({ double t150992 = (num(e_70807) * 4.0); (t150992 + q2_70810); })), d_70797}; call(G.hash_264, undefined, t150991, uint32_t(3)); })) - 0.5)))); })))), ({ Value t150997 = ({ const Value t150994[] = {b_70806, b2_70809, Value(u_70811)}; call(G.mix3_261, undefined, t150994, uint32_t(3)); }); add(t150997, Value((less(b_70806, Value(0.0), 1) ? (26.0 * (num(({ const Value t150995[] = {get(i_70782, NM(137), SITE(103175)), Value(({ double t150996 = (num(e_70807) * 4.0); (t150996 + q2_70810); })), add(d_70797, Value(7.0))}; call(G.hash_264, undefined, t150995, uint32_t(3)); })) - 0.5)) : 0.0))); })})}; invoke(t150988, NM(2), SITE(103176), t150989, uint32_t(1)); }); });
}
} }
return undefined;
}
// function 68731
Value w11299(const Call& c) { (void)c;   const Value a2_71182 = c.fn->held_()[0];  Value __71185 = c[0]; Value e_71186 = c[1]; 
return listed({listed({({ Value t152038 = add(a2_71182, Value(0.44)); add(t152038, Value((num(e_71186) * 0.62))); }), Value(0.0)}), listed({({ Value t152039 = add(a2_71182, Value(0.4)); add(t152039, Value((num(e_71186) * 0.62))); }), Value(1.66)})});
}
// bathing 69685
Value w11417(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71666 = c[0]; Value q2_71667 = c[1]; Value T6_71668 = c[2]; 
if ((!less(get(get(K2_71666, NM(151), SITE(104403)), NM(135), SITE(104404)), Value(20.0), 1) || !truthy(({ const Value t152909[] = {K2_71666}; call(G.out4_2323, undefined, t152909, uint32_t(1)); })))) {
return undefined;
}
Value P15_71669 = f139(K2_71666, T6_71668, undefined);
(void)({ const Value t152910 = P15_71669; ({ const Value t152911[] = {Value((-5.0)), Value(0.0), Value(10.0), Value(0.4), listed({Value(168.0), Value(136.0), Value(98.0)})}; invoke(t152910, NM(113), SITE(104405), t152911, uint32_t(5)); }); });
{ double e_71670 = 0.0;
for (; (e_71670 < 4.0); (e_71670 = (e_71670 + 1.0))) {
{
(void)({ const Value t152913 = P15_71669; ({ const Value t152914[] = {Value(((-4.6) + (e_71670 * 2.2))), Value(0.4), Value(1.8), Value(0.08), ({ Value t152915 = listed({listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(196.0), Value(90.0)}), listed({Value(120.0), Value(160.0), Value(120.0)})}); element(t152915, e_71670); }), Value(false)}; invoke(t152913, NM(113), SITE(104406), t152914, uint32_t(6)); }); });
if (less(({ const Value t152916 = T6_71668; ({ const Value t152917[] = {Value(e_71670)}; invoke(t152916, NM(158), SITE(104407), t152917, uint32_t(1)); }); }), Value(0.8), 0)) {
{
double d_71671 = (truthy(double(i32(e_71670) & i32(1.0))) ? 1.0 : (-1.0)); double a2_71672 = ((-3.6) + (e_71670 * 2.2)); Value col_71673 = ({ Value t152918 = listed({TX(6899), TX(7774), TX(7775), TX(7776)}); element(t152918, e_71670); });
(void)({ const Value t152919 = K2_71666; ({ const Value t152920[] = {add(get(q2_71667, NM(78), SITE(104408)), Value(a2_71672)), get(q2_71667, NM(139), SITE(104409)), ({ Obj* t152921 = object(6); copyInto(t152921, ({ const Value t152922 = K2_71666; ({ const Value t152923[] = {({ Value t152924 = get(q2_71667, NM(141), SITE(104410)); add(t152924, Value(e_71670)); })}; invoke(t152922, NM(379), SITE(104411), t152923, uint32_t(1)); }); })); t152921->put(NM(144), TX(1224)); t152921->put(NM(92), (truthy(Jmod(e_71670, 3.0)) ? col_71673 : TX(461))); t152921->put(NM(98), TX(461)); t152921->put(NM(90), TX(461)); t152921->put(NM(145), Value(d_71671)); Value{t152921}; })}; invoke(t152919, NM(157), SITE(104412), t152920, uint32_t(3)); }); });
if ((Jmod(e_71670, 3.0) == 0.0)) {
(void)({ const Value t152925 = P15_71669; ({ const Value t152926[] = {Value(Jmin((a2_71672 - (d_71671 * 0.11)), (a2_71672 + (d_71671 * 0.27)))), Value(0.4), Value(0.38), Value(0.17), ({ Value t152927 = listed({listed({Value(168.0), Value(60.0), Value(50.0)}), Value(0.0), Value(0.0), listed({Value(192.0), Value(128.0), Value(48.0)})}); element(t152927, e_71670); }), Value(false)}; invoke(t152925, NM(113), SITE(104413), t152926, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t152928[] = {P15_71669, Value(4.2), Value(2.3), Value(1.3), listed({Value(214.0), Value(96.0), Value(80.0)})}; call(G.umbrella2_2327, undefined, t152928, uint32_t(5)); });
return undefined;
}
// hitch 71866
Value w11619(const Call& c) { (void)c;      
return undefined;
}
// function 72937
Value w11707(const Call& c) { Globals& G = *now_; (void)c;   const Value p_73131 = c.fn->held_()[0]; const Value T6_73130 = c.fn->held_()[1];  Value K4_73134 = c[0]; Value P16_73135 = c[1]; 
return ({ const Value t156643 = P16_73135; ({ const Value t156644[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t156645[] = {K4_73134, Value((double(i32(num(({ Value t156646 = get(p_73131, NM(141), SITE(106669)); add(t156646, get(T6_73130, NM(266), SITE(106670))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue2_2445, undefined, t156645, uint32_t(3)); }), Value(0.16)}; invoke(t156643, NM(289), SITE(106671), t156644, uint32_t(5)); }); });
}
// species 73299
Value w11737(const Call& c) { (void)c;     Value r_73203 = c[0]; 
return (less(r_73203, Value(0.8), 0) ? listed({TX(8123), Value(9.0), Value(16.0)}) : listed({TX(8124), Value(3.0), Value(6.0)}));
}
// localcasino 74748
Value w11842(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73756 = c[0]; Value i_73757 = c[1]; Value T6_73758 = c[2]; 
(void)({ const Value t158006[] = {K2_73756, i_73757, Value(function(w11843, "", 0, {K2_73756, T6_73758, i_73757}, 2))}; call(G.rooted_2520, undefined, t158006, uint32_t(3)); });
(void)({ const Value t158007[] = {K2_73756, i_73757, Value(Jmax(53.0, (num(get(i_73757, NM(139), SITE(107476))) - 5.0))), ({ const Value t158008 = global(NM(175), SITE(107477)); ({ const Value t158009[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w11844, "", 2, {i_73757}, 2))}; invoke(t158008, NM(131), SITE(107478), t158009, uint32_t(2)); }); })}; call(G.cars2_2518, undefined, t158007, uint32_t(4)); });
return undefined;
}
// function 74982
Value w11864(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_73879 = c.fn->held_()[0]; const Value T6_73881 = c.fn->held_()[1]; const Value i_73880 = c.fn->held_()[2];   
Value P15_73882 = ({ const Value t158417[] = {K2_73879, T6_73881}; call(G.kit3_2511, undefined, t158417, uint32_t(2)); }); Value log_73883 = listed({Value(126.0), Value(86.0), Value(58.0)});
(void)({ const Value t158418 = P15_73882; ({ const Value t158419[] = {Value((-24.0)), Value((-1.0)), Value(22.0), Value(7.0), Value(4.6), log_73883, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(0.0), Value(1.0)}; invoke(t158418, NM(96), SITE(107747), t158419, uint32_t(9)); }); });
(void)({ const Value t158420 = P15_73882; ({ const Value t158421[] = {Value((-4.0)), Value((-1.0)), Value(16.0), Value(8.4), Value(6.0), log_73883, listed({Value(96.0), Value(108.0), Value(96.0)}), Value(1.2)}; invoke(t158420, NM(283), SITE(107748), t158421, uint32_t(8)); }); });
(void)({ const Value t158422 = P15_73882; ({ const Value t158423[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(4.0), Value(11.4)}), listed({Value(6.0), Value(9.0)}), listed({Value(6.0), Value(0.0)})}), ({ const Value t158424 = K2_73879; ({ const Value t158425[] = {({ const Value t158426 = K2_73879; ({ const Value t158427[] = {({ const Value t158428 = get(K2_73879, NM(192), SITE(107749)); ({ const Value t158429[] = {listed({Value(84.0), Value(100.0), Value(106.0)})}; invoke(t158428, NM(297), SITE(107750), t158429, uint32_t(1)); }); }), G.WARM4_466, Value((0.85 * num(({ const Value t158430 = get(K2_73879, NM(192), SITE(107751)); ({ const Value t158431[] = {Value(0.3), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t158430, NM(132), SITE(107752), t158431, uint32_t(4)); }); }))))}; invoke(t158426, NM(264), SITE(107753), t158427, uint32_t(3)); }); })}; invoke(t158424, NM(263), SITE(107754), t158425, uint32_t(1)); }); })}; invoke(t158422, NM(275), SITE(107755), t158423, uint32_t(2)); }); });
(void)({ const Value t158432 = P15_73882; ({ const Value t158433[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(11.0)})}), listed({listed({Value(2.0), Value(4.0)}), listed({Value(6.0), Value(4.0)})}), listed({listed({Value(2.0), Value(7.4)}), listed({Value(6.0), Value(7.4)})})}), log_73883, Value(1.4)}; invoke(t158432, NM(276), SITE(107756), t158433, uint32_t(3)); }); });
(void)({ const Value t158434 = P15_73882; ({ const Value t158435[] = {Value(8.4), Value((-1.0)), Value(2.4), Value(17.0), listed({Value(148.0), Value(142.0), Value(134.0)})}; invoke(t158434, NM(113), SITE(107757), t158435, uint32_t(5)); }); });
(void)({ const Value t158436 = P15_73882; ({ const Value t158437[] = {Value((-22.0)), Value(1.0), Value(5.0), Value(2.0), Value(3.8), Value(3.2), Value(1.7), Value(1.6), get(i_73880, NM(137), SITE(107758))}; invoke(t158436, NM(284), SITE(107759), t158437, uint32_t(9)); }); });
(void)({ const Value t158438 = P15_73882; ({ const Value t158439[] = {Value(9.6), Value(16.4), Value(0.5), Value(2.2), Value(12.0), Value(0.4), Value(11.0)}; invoke(t158438, NM(290), SITE(107760), t158439, uint32_t(7)); }); });
(void)({ const Value t158440 = P15_73882; ({ const Value t158441[] = {listed({listed({listed({Value(2.6), Value(9.9)}), listed({Value(1.4), Value(11.4)})}), listed({listed({Value(2.0), Value(10.6)}), listed({Value(1.2), Value(10.7)})}), listed({listed({Value(5.4), Value(9.9)}), listed({Value(6.6), Value(11.4)})}), listed({listed({Value(6.0), Value(10.6)}), listed({Value(6.8), Value(10.7)})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(1.2)}; invoke(t158440, NM(276), SITE(107761), t158441, uint32_t(3)); }); });
for (Walk t158442(listed({listed({Value((-32.0)), Value(15.0)}), listed({Value((-28.0)), Value(12.0)}), listed({Value(16.0), Value(16.0)}), listed({Value(21.0), Value(13.0)}), listed({Value(25.0), Value(10.0)})})); t158442.next();) { const Value t158443 = listOf(t158442.now()); Value a2_73884 = element(t158443, 0.0); Value h4_73885 = element(t158443, 1.0);
(void)({ const Value t158444 = P15_73882; ({ const Value t158445[] = {a2_73884, Value((-1.0)), h4_73885, TX(119), Value(double(i32(num(a2_73884)) & i32(7.0)))}; invoke(t158444, NM(291), SITE(107762), t158445, uint32_t(5)); }); });
}
return undefined;
}
// golfcart 76179
Value w11997(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74658 = c[0]; Value q2_74659 = c[1]; Value T6_74660 = c[2]; 
Value g_74661 = ({ const Value t160397[] = {K2_74658, Value(60.0), Value(4.2), Value((num(({ const Value t160398 = T6_74660; ({ const Value t160399[] = {Value(1.0)}; invoke(t160398, NM(158), SITE(108980), t160399, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t160397, uint32_t(4)); }); const Value t160403 = listOf(({ const Value t160400 = T6_74660; ({ const Value t160401[] = {({ Value t160402 = get(q2_74659, NM(78), SITE(108981)); add(t160402, get(g_74661, NM(7), SITE(108982))); })}; invoke(t160400, NM(54), SITE(108983), t160401, uint32_t(1)); }); })); Value x_74662 = element(t160403, 0.0); Value y_74663 = element(t160403, 1.0); Value P15_74664 = ({ Value t160405 = ({ Obj* t160404 = object(3); copyInto(t160404, T6_74660); t160404->put(NM(7), x_74662); t160404->put(NM(8), y_74663); Value{t160404}; }); f139(K2_74658, t160405, made(SHAPE(260), {get(g_74661, NM(145), SITE(108984))})); });
(void)({ const Value t160406 = T6_74660; ({ const Value t160407[] = {x_74662, y_74663, Value(1.4)}; invoke(t160406, NM(341), SITE(108985), t160407, uint32_t(3)); }); });
(void)({ const Value t160408 = P15_74664; ({ const Value t160409[] = {Value((-0.5)), Value(0.4), Value(0.5), Value(0.4), listed({Value(150.0), Value(146.0), Value(136.0)})}; invoke(t160408, NM(113), SITE(108986), t160409, uint32_t(5)); }); });
(void)({ const Value t160410[] = {K2_74658, get(q2_74659, NM(139), SITE(108987)), ({ const Value t160411 = P15_74664; ({ const Value t160412[] = {Value((-0.3))}; invoke(t160411, NM(114), SITE(108988), t160412, uint32_t(1)); }); }), ({ const Value t160413 = P15_74664; ({ const Value t160414[] = {Value(0.36)}; invoke(t160413, NM(271), SITE(108989), t160414, uint32_t(1)); }); }), get(q2_74659, NM(141), SITE(108990)), made(SHAPE(1445), {TX(2335), ({ const Value t160415 = get(g_74661, NM(145), SITE(108991)); truthy(t160415) ? t160415 : Value(1.0); }), Value(1.0), TX(2235)})}; call(G.manAt_2538, undefined, t160410, uint32_t(6)); });
(void)({ const Value t160416 = P15_74664; ({ const Value t160417[] = {listed({listed({listed({Value(0.62), Value(0.8)}), listed({Value(0.3), Value(1.12)})})}), get(P15_74664, NM(269), SITE(108992)), Value(1.0)}; invoke(t160416, NM(276), SITE(108993), t160417, uint32_t(3)); }); });
(void)({ const Value t160418 = P15_74664; ({ const Value t160419[] = {listed({listed({Value((-1.2)), Value(0.3)}), listed({Value((-1.2)), Value(0.75)}), listed({Value((-0.4)), Value(0.75)}), listed({Value((-0.3)), Value(0.45)}), listed({Value(0.5), Value(0.45)}), listed({Value(0.7), Value(0.85)}), listed({Value(1.15), Value(0.8)}), listed({Value(1.25), Value(0.3)})}), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t160418, NM(275), SITE(108994), t160419, uint32_t(2)); }); });
(void)({ const Value t160420 = P15_74664; ({ const Value t160421[] = {listed({listed({listed({Value((-0.9)), Value(0.75)}), listed({Value((-0.8)), Value(1.9)})}), listed({listed({Value(0.72), Value(0.85)}), listed({Value(0.5), Value(1.9)})})}), get(P15_74664, NM(269), SITE(108995)), Value(1.0)}; invoke(t160420, NM(276), SITE(108996), t160421, uint32_t(3)); }); });
(void)({ const Value t160422 = P15_74664; ({ const Value t160423[] = {Value((-1.1)), Value(1.88), Value(1.9), Value(0.1), listed({Value(232.0), Value(230.0), Value(220.0)})}; invoke(t160422, NM(113), SITE(108997), t160423, uint32_t(5)); }); });
for (Walk t160424(listed({Value((-0.8)), Value(0.85)})); t160424.next();) { Value a2_74665 = t160424.now();
(void)({ const Value t160425 = P15_74664; ({ const Value t160426[] = {a2_74665, Value(0.24), Value(0.24), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t160425, NM(262), SITE(108998), t160426, uint32_t(4)); }); });
}
return undefined;
}
// schoolkids 76206
Value w12000(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74674 = c[0]; Value q2_74675 = c[1]; Value T6_74676 = c[2]; 
if (less(get(get(K2_74674, NM(151), SITE(109016)), NM(134), SITE(109017)), Value(0.4), 1)) {
return undefined;
}
Value P15_74677 = f139(K2_74674, T6_74676, undefined);
(void)({ const Value t160462 = P15_74677; ({ const Value t160463[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P15_74677, NM(269), SITE(109018)), Value(1.1)}; invoke(t160462, NM(276), SITE(109019), t160463, uint32_t(3)); }); });
(void)({ const Value t160464 = P15_74677; ({ const Value t160465[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t160464, NM(275), SITE(109020), t160465, uint32_t(2)); }); });
for (Walk t160466(listed({Value((-0.15)), Value(0.14)})); t160466.next();) { Value a2_74678 = t160466.now();
{
(void)({ const Value t160467 = P15_74677; ({ const Value t160468[] = {a2_74678, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t160467, NM(262), SITE(109021), t160468, uint32_t(5)); }); });
(void)({ const Value t160469 = P15_74677; ({ const Value t160470[] = {listed({listed({listed({a2_74678, Value(2.1)}), listed({a2_74678, Value(1.96)}), listed({Value((num(a2_74678) - 0.07)), Value(1.8)})}), listed({listed({a2_74678, Value(1.96)}), listed({add(a2_74678, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t160469, NM(276), SITE(109022), t160470, uint32_t(3)); }); });
}
}
{ double e_74679 = 0.0;
for (; (e_74679 < 5.0); (e_74679 = (e_74679 + 1.0))) {
(void)({ const Value t160472 = K2_74674; ({ const Value t160473[] = {({ Value t160474 = add(get(q2_74675, NM(78), SITE(109023)), Value(1.2)); add(t160474, Value((e_74679 * 0.8))); }), get(q2_74675, NM(139), SITE(109024)), ({ const Value t160475[] = {K2_74674, ({ Value t160476 = get(q2_74675, NM(141), SITE(109025)); add(t160476, Value(e_74679)); }), made(SHAPE(1900), {Value((truthy(Jmod(e_74679, 2.0)) ? 1.0 : (-1.0))), TX(81), ({ Value t160477 = listed({TX(8223), TX(1319), TX(1347)}); element(t160477, Jmod(e_74679, 3.0)); })})}; call(G.kids_475, undefined, t160475, uint32_t(3)); })}; invoke(t160472, NM(157), SITE(109026), t160473, uint32_t(3)); }); });
} }
(void)({ const Value t160478[] = {K2_74674, q2_74675, Value((-1.4)), made(SHAPE(264), {Value(1.0), TX(977)})}; call(G.one4_2537, undefined, t160478, uint32_t(4)); });
return undefined;
}
// sleddogs 76336
Value w12014(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74742 = c[0]; Value q2_74743 = c[1]; Value T6_74744 = c[2]; 
Value g_74745 = ({ const Value t160649[] = {K2_74742, Value(160.0), Value(4.6), Value((num(({ const Value t160650 = T6_74744; ({ const Value t160651[] = {Value(1.0)}; invoke(t160650, NM(158), SITE(109140), t160651, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t160649, uint32_t(4)); }); Value d_74746 = ({ const Value t160652 = get(g_74745, NM(145), SITE(109141)); truthy(t160652) ? t160652 : Value(1.0); }); Value X_74747 = ({ Value t160653 = get(q2_74743, NM(78), SITE(109142)); add(t160653, get(g_74745, NM(7), SITE(109143))); }); const Value t160656 = listOf(({ const Value t160654 = T6_74744; ({ const Value t160655[] = {X_74747}; invoke(t160654, NM(54), SITE(109144), t160655, uint32_t(1)); }); })); Value x_74748 = element(t160656, 0.0); Value y_74749 = element(t160656, 1.0); Value P15_74750 = ({ Value t160658 = ({ Obj* t160657 = object(3); copyInto(t160657, T6_74744); t160657->put(NM(7), x_74748); t160657->put(NM(8), y_74749); Value{t160657}; }); f139(K2_74742, t160658, made(SHAPE(260), {d_74746})); });
{ double e_74751 = 0.0;
for (; (e_74751 < 8.0); (e_74751 = (e_74751 + 1.0))) {
(void)({ const Value t160660 = K2_74742; ({ const Value t160661[] = {TX(869), add(X_74747, Value((num(d_74746) * ({ double t160662 = (3.4 + (double(i32(e_74751) >> (u32(1.0) & 31)) * 1.6)); (t160662 + (double(i32(e_74751) & i32(1.0)) * 0.3)); })))), ({ Value t160663 = get(q2_74743, NM(139), SITE(109145)); add(t160663, Value((double(i32(e_74751) & i32(1.0)) * 0.5))); }), made(SHAPE(501), {d_74746, Value(({ double t160664 = (num(get(K2_74742, NM(154), SITE(109146))) * 9.0); (t160664 + e_74751); })), ({ Value t160665 = listed({TX(8231), TX(8232), TX(8233), TX(1124)}); element(t160665, Jmod(e_74751, 4.0)); }), TX(8234)})}; invoke(t160660, NM(1114), SITE(109147), t160661, uint32_t(4)); }); });
} }
(void)({ const Value t160666 = P15_74750; ({ const Value t160667[] = {listed({listed({listed({Value(1.2), Value(0.5)}), listed({Value(9.4), Value(0.45)})})}), get(P15_74750, NM(269), SITE(109148)), Value(0.8)}; invoke(t160666, NM(276), SITE(109149), t160667, uint32_t(3)); }); });
(void)({ const Value t160668 = P15_74750; ({ const Value t160669[] = {listed({listed({listed({Value((-1.4)), Value(0.12)}), listed({Value(1.3), Value(0.12)}), listed({Value(1.6), Value(0.4)})}), listed({listed({Value((-1.2)), Value(0.12)}), listed({Value((-1.3)), Value(1.0)})}), listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(110.0), Value(74.0)}), Value(1.6)}; invoke(t160668, NM(276), SITE(109150), t160669, uint32_t(3)); }); });
(void)({ const Value t160670 = P15_74750; ({ const Value t160671[] = {Value((-0.6)), Value(0.4), Value(1.6), Value(0.4), listed({Value(60.0), Value(100.0), Value(130.0)})}; invoke(t160670, NM(113), SITE(109151), t160671, uint32_t(5)); }); });
(void)({ const Value t160672 = K2_74742; ({ const Value t160673[] = {Value((num(X_74747) - (1.5 * num(d_74746)))), get(q2_74743, NM(139), SITE(109152)), ({ Obj* t160674 = object(4); copyInto(t160674, ({ const Value t160675 = K2_74742; ({ const Value t160676[] = {get(q2_74743, NM(141), SITE(109153))}; invoke(t160675, NM(379), SITE(109154), t160676, uint32_t(1)); }); })); t160674->put(NM(145), d_74746); t160674->put(NM(104), Value(3.0)); t160674->put(NM(92), TX(8235)); Value{t160674}; })}; invoke(t160672, NM(157), SITE(109155), t160673, uint32_t(3)); }); });
return undefined;
}
// oldadit 76564
Value w12042(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74884 = c[0]; Value q2_74885 = c[1]; Value T6_74886 = c[2]; 
Value P15_74887 = f139(K2_74884, T6_74886, undefined);
(void)({ const Value t160987 = P15_74887; ({ const Value t160988[] = {listed({listed({Value((-5.0)), Value((-0.3))}), listed({Value((-3.6)), Value(2.4)}), listed({Value((-1.4)), Value(4.0)}), listed({Value(1.6), Value(3.9)}), listed({Value(3.8), Value(2.2)}), listed({Value(5.2), Value((-0.3))})}), ({ const Value t160989 = K2_74884; ({ const Value t160990[] = {({ const Value t160991 = get(K2_74884, NM(192), SITE(109327)); ({ const Value t160992[] = {({ const Value t160997 = ({ Value t160994; t160994 = ({ const Value t160996 = ({ Value t160995 = get(K2_74884, NM(400), SITE(109328)); element(t160995, get(get(K2_74884, NM(151), SITE(109329)), NM(404), SITE(109330))); }); if (t160996.none()) goto L160993; get(t160996, NM(365), SITE(109331)); }); L160993: t160994; }); truthy(t160997) ? t160997 : listed({Value(176.0), Value(132.0), Value(104.0)}); })}; invoke(t160991, NM(297), SITE(109332), t160992, uint32_t(1)); }); }), Value(0.3)}; invoke(t160989, NM(310), SITE(109333), t160990, uint32_t(2)); }); })}; invoke(t160987, NM(275), SITE(109334), t160988, uint32_t(2)); }); });
(void)({ const Value t160998 = P15_74887; ({ const Value t160999[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(1.1), Value(2.3)}), listed({Value(1.4), Value(0.0)})}), listed({Value(34.0), Value(30.0), Value(30.0)})}; invoke(t160998, NM(275), SITE(109335), t160999, uint32_t(2)); }); });
(void)({ const Value t161000 = P15_74887; ({ const Value t161001[] = {listed({listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.1)), Value(2.4)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.1), Value(2.4)})}), listed({listed({Value((-1.6)), Value(2.4)}), listed({Value(1.6), Value(2.4)})})}), listed({Value(140.0), Value(106.0), Value(76.0)}), Value(Jmax(2.0, (0.24 * num(get(T6_74886, NM(265), SITE(109336))))))}; invoke(t161000, NM(276), SITE(109337), t161001, uint32_t(3)); }); });
(void)({ const Value t161002 = P15_74887; ({ const Value t161003[] = {listed({listed({listed({Value((-1.2)), Value(0.4)}), listed({Value(1.2), Value(1.5)})}), listed({listed({Value((-1.2)), Value(1.5)}), listed({Value(1.2), Value(0.4)})})}), listed({Value(150.0), Value(118.0), Value(88.0)}), Value(Jmax(1.6, (0.18 * num(get(T6_74886, NM(265), SITE(109338))))))}; invoke(t161002, NM(276), SITE(109339), t161003, uint32_t(3)); }); });
(void)({ const Value t161004[] = {P15_74887, TX(8265), Value(0.0), Value(2.55), Value(0.32), listed({Value(150.0), Value(46.0), Value(40.0)})}; call(G.board4_2543, undefined, t161004, uint32_t(6)); });
(void)({ const Value t161005 = P15_74887; ({ const Value t161006[] = {listed({listed({Value(2.0), Value((-0.1))}), listed({Value(3.4), Value(0.9)}), listed({Value(4.8), Value((-0.1))})}), listed({Value(170.0), Value(146.0), Value(120.0)})}; invoke(t161005, NM(275), SITE(109340), t161006, uint32_t(2)); }); });
if (((less(({ const Value t161007 = T6_74886; ({ const Value t161008[] = {Value(3.0)}; invoke(t161007, NM(158), SITE(109341), t161008, uint32_t(1)); }); }), Value(0.4), 0) && less(get(get(K2_74884, NM(192), SITE(109342)), NM(378), SITE(109343)), Value(2.0), 0)) && less(get(get(K2_74884, NM(192), SITE(109344)), NM(378), SITE(109345)), Value((-7.0)), 1))) {
{ double e_74888 = 0.0;
for (; (e_74888 < 5.0); (e_74888 = (e_74888 + 1.0))) {
{
double t_74889 = ({ double t161010 = (num(get(K2_74884, NM(154), SITE(109346))) * 1.4); (t161010 + (e_74888 * 1.3)); }); double a2_74890 = (2.6 * std::sin(((t_74889 * 0.7) + e_74888))); double b_74891 = ((3.0 + (1.6 * std::sin(t_74889))) + (e_74888 * 0.5)); double f3_74892 = (0.2 * std::sin(({ double t161011 = (num(get(K2_74884, NM(154), SITE(109347))) * 16.0); (t161011 + e_74888); })));
(void)({ const Value t161012 = P15_74887; ({ const Value t161013[] = {listed({listed({Value((a2_74890 - 0.32)), Value((b_74891 + f3_74892))}), listed({Value(a2_74890), Value(b_74891)}), listed({Value((a2_74890 + 0.32)), Value((b_74891 + f3_74892))}), listed({Value(a2_74890), Value((b_74891 - 0.14))})}), listed({Value(44.0), Value(40.0), Value(44.0)}), Value(false)}; invoke(t161012, NM(275), SITE(109348), t161013, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 77117
Value w12101(const Call& c) { Globals& G = *now_; (void)c;   const double s2_75258 = num(c.fn->held_()[0]);  Value u_75262 = c[0]; 
return listed({Value((s2_75258 * ({ Value t161992 = f12098((num(u_75262) * 56.0)); (num(t161992) - num(({ const Value t161991[] = {Value(11.0), Value(7.0), u_75262}; call(G.mix3_261, undefined, t161991, uint32_t(3)); }))); }))), Value(({ double t161993 = (num(u_75262) * 56.0); (t161993 - (truthy(u_75262) ? 0.0 : 8.0)); }))});
}
// big4 77274
Value f12113(Value t_75361, double a2_75362, double b_75363, double h4_75364, Value q2_75365, double on13_75366, double tilt2_75367, Value K2_75354, Value P15_75357, Value d_75358) { Globals& G = *now_; if (missing(tilt2_75367)) tilt2_75367 = 0.0; 
Value c2_75368 = get(K2_75354, NM(160), SITE(110126));
(void)({ const Value t162291 = c2_75368; invoke(t162291, NM(35), SITE(110127), nullptr, uint32_t(0)); });
(void)({ const Value t162292 = c2_75368; ({ const Value t162293[] = {({ const Value t162294 = P15_75357; ({ const Value t162295[] = {Value(a2_75362)}; invoke(t162294, NM(114), SITE(110128), t162295, uint32_t(1)); }); }), ({ const Value t162296 = P15_75357; ({ const Value t162297[] = {Value(b_75363)}; invoke(t162296, NM(271), SITE(110129), t162297, uint32_t(1)); }); })}; invoke(t162292, NM(201), SITE(110130), t162293, uint32_t(2)); }); });
(void)({ const Value t162298 = c2_75368; ({ const Value t162299[] = {Value(tilt2_75367)}; invoke(t162298, NM(629), SITE(110131), t162299, uint32_t(1)); }); });
(void)({ const Value t162302 = ({ const Value t162300 = K2_75354; ({ const Value t162301[] = {Value((h4_75364 * num(get(P15_75357, NM(265), SITE(110132))))), Value(700.0)}; invoke(t162300, NM(312), SITE(110133), t162301, uint32_t(2)); }); }); set(c2_75368, NM(26), t162302, SITE(110134)); t162302; });
(void)({ const Value t162303 = TX(11); set(c2_75368, NM(31), t162303, SITE(110135)); t162303; });
(void)({ const Value t162304 = TX(91); set(c2_75368, NM(177), t162304, SITE(110136)); t162304; });
(void)({ const Value t162307 = ({ const Value t162305 = P15_75357; ({ const Value t162306[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t162305, NM(194), SITE(110137), t162306, uint32_t(1)); }); }); set(c2_75368, NM(179), t162307, SITE(110138)); t162307; });
(void)({ const double t162308 = Jmax(2.0, (0.3 * num(get(P15_75357, NM(265), SITE(110139))))); set(c2_75368, NM(183), Value(t162308), SITE(110140)); t162308; });
(void)({ const Value t162309 = c2_75368; ({ const Value t162310[] = {t_75361, Value(0.0), Value(0.0)}; invoke(t162309, NM(1850), SITE(110141), t162310, uint32_t(3)); }); });
(void)({ const Value t162319 = ({ const Value t162311 = K2_75354; ({ const Value t162312[] = {({ const Value t162313 = K2_75354; ({ const Value t162314[] = {({ const Value t162315 = get(K2_75354, NM(192), SITE(110142)); ({ const Value t162316[] = {q2_75365}; invoke(t162315, NM(297), SITE(110143), t162316, uint32_t(1)); }); }), ({ const Value t162317 = K2_75354; ({ const Value t162318[] = {q2_75365, G.WHITE2_465, Value(0.4)}; invoke(t162317, NM(264), SITE(110144), t162318, uint32_t(3)); }); }), Value((num(d_75358) * on13_75366))}; invoke(t162313, NM(264), SITE(110145), t162314, uint32_t(3)); }); })}; invoke(t162311, NM(263), SITE(110146), t162312, uint32_t(1)); }); }); set(c2_75368, NM(27), t162319, SITE(110147)); t162319; });
(void)({ const Value t162320 = c2_75368; ({ const Value t162321[] = {t_75361, Value(0.0), Value(0.0)}; invoke(t162320, NM(33), SITE(110148), t162321, uint32_t(3)); }); });
(void)({ const Value t162322 = c2_75368; invoke(t162322, NM(40), SITE(110149), nullptr, uint32_t(0)); });
if (truthy(on13_75366)) {
(void)({ const Value t162323 = P15_75357; ({ const Value t162324[] = {Value(a2_75362), Value((b_75363 + (h4_75364 * 0.4))), Value((h4_75364 * 1.4)), q2_75365, Value(0.3)}; invoke(t162323, NM(289), SITE(110150), t162324, uint32_t(5)); }); });
}
return undefined;
}
// function 77308
Value w12115(const Call& c) { (void)c;     Value __75373 = c[0]; Value e_75374 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_75374) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_75374) * 4.0))), Value(1.9)})});
}
// walkOf 78711
Value w12244(const Call& c) { (void)c;     Value K2_75949 = c[0]; Value q2_75950 = c[1]; Value T6_75951 = c[2]; Value reach9_75952 = c[3]; Value v_75953 = c[4]; 
double F7_75954 = ((num(reach9_75952) * 2.0) / num(v_75953)); double u_75955 = Jmod(num(({ double t163233 = (num(get(K2_75949, NM(154), SITE(110569))) / F7_75954); add(Value(t163233), ({ const Value t163231 = T6_75951; ({ const Value t163232[] = {Value(1.0)}; invoke(t163231, NM(158), SITE(110570), t163232, uint32_t(1)); }); })); })), 2.0); double go4_75956 = ((u_75955 < 1.0) ? u_75955 : (2.0 - u_75955));
return listed({({ Value t163234 = get(q2_75950, NM(78), SITE(110571)); add(t163234, Value((((go4_75956 - 0.5) * 2.0) * num(reach9_75952)))); }), Value(((u_75955 < 1.0) ? 1.0 : (-1.0))), Value(((((go4_75956 * num(reach9_75952)) * 2.0) / 0.72) * M_PI))});
}
// vulturetree 78797
Value w12268(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76044 = c[0]; Value q2_76045 = c[1]; Value T6_76046 = c[2]; 
Value P15_76047 = ({ const Value t163347[] = {K2_76044, q2_76045, T6_76046}; call(G.straight2_2630, undefined, t163347, uint32_t(3)); }); Value wood5_76048 = ({ const Value t163348 = T6_76046; ({ const Value t163349[] = {listed({Value(126.0), Value(108.0), Value(92.0)})}; invoke(t163348, NM(182), SITE(110640), t163349, uint32_t(1)); }); }); double h4_76049 = 5.4;
(void)({ const Value t163350 = P15_76047; ({ const Value t163351[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(2.0)}), listed({Value((-0.1)), Value(3.4)}), listed({Value((-0.6)), Value(h4_76049)})}), listed({listed({Value(0.1), Value(1.9)}), listed({Value(1.3), Value(3.2)}), listed({Value(2.0), Value(3.7)})}), listed({listed({Value((-0.05)), Value(2.8)}), listed({Value((-1.4)), Value(3.8)}), listed({Value((-1.9)), Value(4.1)})}), listed({listed({Value(1.3), Value(3.2)}), listed({Value(1.5), Value(4.4)})})}), wood5_76048, Value(Jmax(1.8, (0.16 * num(get(P15_76047, NM(265), SITE(110641))))))}; invoke(t163350, NM(276), SITE(110642), t163351, uint32_t(3)); }); });
(void)({ const Value t163352 = listed({listed({Value((-0.6)), Value(h4_76049)}), listed({Value(1.9), Value(3.7)}), listed({Value((-1.8)), Value(4.1)}), listed({Value(1.5), Value(4.4)})}); ({ const Value t163353[] = {Value(function(w12269, "", 2, {T6_76046, K2_76044, q2_76045, P15_76047}, 2))}; invoke(t163352, NM(21), SITE(110643), t163353, uint32_t(1)); }); });
if ((std::fabs(({ Value t163354 = get(q2_76045, NM(78), SITE(110644)); (num(t163354) - num(get(K2_76044, NM(78), SITE(110645)))); })) < 90.0)) {
{
double u_76053 = Jmod(num(({ double t163357 = (num(get(K2_76044, NM(154), SITE(110646))) * 0.06); add(Value(t163357), ({ const Value t163355 = T6_76046; ({ const Value t163356[] = {Value(2.0)}; invoke(t163355, NM(158), SITE(110647), t163356, uint32_t(1)); }); })); })), 1.0); double a2_76054 = (u_76053 * G.TAU39_2617);
(void)({ const Value t163358 = get(K2_76044, NM(160), SITE(110648)); invoke(t163358, NM(180), SITE(110649), nullptr, uint32_t(0)); });
(void)({ const Value t163359 = K2_76044; ({ const Value t163360[] = {get(K2_76044, NM(160), SITE(110650)), ({ const Value t163361 = P15_76047; ({ const Value t163362[] = {Value((9.0 * std::cos(a2_76054)))}; invoke(t163361, NM(114), SITE(110651), t163362, uint32_t(1)); }); }), ({ const Value t163363 = P15_76047; ({ const Value t163364[] = {Value((11.0 + (1.5 * std::sin(a2_76054))))}; invoke(t163363, NM(271), SITE(110652), t163364, uint32_t(1)); }); }), Value((1.1 * num(get(P15_76047, NM(265), SITE(110653))))), Value(0.0), Value(0.0), Value((0.8 * std::sin(a2_76054))), Value(2.0)}; invoke(t163359, NM(1591), SITE(110654), t163360, uint32_t(8)); }); });
(void)({ Value t163368 = get(K2_76044, NM(160), SITE(110656)); ({ const Value t163367 = ({ const Value t163365 = K2_76044; ({ const Value t163366[] = {G.BLACK10_2620, Value(0.85)}; invoke(t163365, NM(263), SITE(110655), t163366, uint32_t(2)); }); }); set(t163368, NM(179), t163367, SITE(110657)); t163367; }); });
(void)({ Value t163370 = get(K2_76044, NM(160), SITE(110659)); ({ const double t163369 = Jmax(1.6, (0.16 * num(get(P15_76047, NM(265), SITE(110658))))); set(t163370, NM(183), Value(t163369), SITE(110660)); t163369; }); });
(void)({ const Value t163371 = get(K2_76044, NM(160), SITE(110661)); invoke(t163371, NM(184), SITE(110662), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// busstop 78946
Value w12300(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76194 = c[0]; Value q2_76195 = c[1]; Value T6_76196 = c[2]; 
Value P15_76197 = ({ const Value t163655[] = {K2_76194, q2_76195, T6_76196}; call(G.straight2_2630, undefined, t163655, uint32_t(3)); });
(void)({ const Value t163656[] = {K2_76194, P15_76197, Value(0.0), Value(3.4), Value(2.3), ({ const Value t163657 = T6_76196; ({ const Value t163658[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t163657, NM(182), SITE(110827), t163658, uint32_t(1)); }); })}; call(G.shade5_2640, undefined, t163656, uint32_t(6)); });
(void)({ const Value t163659 = P15_76197; ({ const Value t163660[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t163661 = T6_76196; ({ const Value t163662[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t163661, NM(182), SITE(110828), t163662, uint32_t(1)); }); })}; invoke(t163659, NM(113), SITE(110829), t163660, uint32_t(5)); }); });
{ double j_76198 = 0.0;
for (; ({ double t163665 = j_76198; less(Value(t163665), ({ const Value t163664[] = {T6_76196, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2631, undefined, t163664, uint32_t(4)); }), 0); }); (j_76198 = (j_76198 + 1.0))) {
if ((j_76198 < 2.0)) { (void)({ const Value t163666 = K2_76194; ({ const Value t163667[] = {Value(({ double t163668 = (num(get(q2_76195, NM(78), SITE(110830))) - 0.9); (t163668 + (j_76198 * 1.1)); })), get(q2_76195, NM(139), SITE(110831)), ({ Obj* t163669 = object(2); copyInto(t163669, ({ const Value t163670 = K2_76194; ({ const Value t163671[] = {({ Value t163672 = get(q2_76195, NM(141), SITE(110832)); add(t163672, Value(j_76198)); })}; invoke(t163670, NM(379), SITE(110833), t163671, uint32_t(1)); }); })); t163669->put(NM(144), TX(1224)); Value{t163669}; })}; invoke(t163666, NM(157), SITE(110834), t163667, uint32_t(3)); }); });
 } else { if ((j_76198 == 2.0)) { (void)({ Value t163674 = add(get(q2_76195, NM(78), SITE(110835)), Value(2.3)); Value t163675 = get(q2_76195, NM(139), SITE(110836)); Value t163676 = ({ Value t163673 = get(q2_76195, NM(141), SITE(110837)); add(t163673, Value(j_76198)); }); f2927(K2_76194, t163674, t163675, t163676, made(SHAPE(260), {Value(1.0)})); });
 } else { (void)({ const Value t163677 = K2_76194; ({ const Value t163678[] = {Value((num(get(q2_76195, NM(78), SITE(110838))) - 2.4)), get(q2_76195, NM(139), SITE(110839)), ({ Obj* t163679 = object(2); copyInto(t163679, ({ const Value t163680 = K2_76194; ({ const Value t163681[] = {({ Value t163682 = get(q2_76195, NM(141), SITE(110840)); add(t163682, Value(j_76198)); })}; invoke(t163680, NM(379), SITE(110841), t163681, uint32_t(1)); }); })); t163679->put(NM(144), ((std::sin((num(get(K2_76194, NM(154), SITE(110842))) * 0.4)) > 0.4) ? TX(68) : TX(70))); Value{t163679}; })}; invoke(t163677, NM(157), SITE(110843), t163678, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t163683 = get(q2_76195, NM(78), SITE(110844)); (num(t163683) - num(get(K2_76194, NM(78), SITE(110845)))); })) < 60.0) && less(({ const Value t163684 = T6_76196; ({ const Value t163685[] = {Value(5.0)}; invoke(t163684, NM(158), SITE(110846), t163685, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t163686 = K2_76194; ({ const Value t163687[] = {add(get(q2_76195, NM(78), SITE(110847)), Value(3.2)), Value((num(get(q2_76195, NM(139), SITE(110848))) - 0.4)), ({ Obj* t163688 = object(2); copyInto(t163688, ({ const Value t163689 = K2_76194; ({ const Value t163690[] = {add(get(q2_76195, NM(141), SITE(110849)), Value(8.0))}; invoke(t163689, NM(379), SITE(110850), t163690, uint32_t(1)); }); })); t163688->put(NM(144), TX(1317)); Value{t163688}; })}; invoke(t163686, NM(157), SITE(110851), t163687, uint32_t(3)); }); });
}
(void)({ const Value t163691 = P15_76197; ({ const Value t163692[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t163693 = T6_76196; ({ const Value t163694[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t163693, NM(182), SITE(110852), t163694, uint32_t(1)); }); })}; invoke(t163691, NM(113), SITE(110853), t163692, uint32_t(5)); }); });
return undefined;
}
// pumpWheel 79333
Value w12347(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76438 = c[0]; Value P15_76439 = c[1]; Value mat5_76440 = c[2]; Value x_76441 = c[3]; Value t164483 = c[4]; if (t164483.undef()) t164483 = Value(8.4); Value h4_76442 = t164483; 
Value steel_76443 = ({ const Value t164484[] = {listed({Value(146.0), Value(148.0), Value(144.0)})}; call(mat5_76440, undefined, t164484, uint32_t(1)); });
(void)({ const Value t164485 = P15_76439; ({ const Value t164486[] = {listed({listed({listed({Value((num(x_76441) - 1.2)), Value(0.0)}), listed({x_76441, h4_76442})}), listed({listed({add(x_76441, Value(1.2)), Value(0.0)}), listed({x_76441, h4_76442})}), listed({listed({Value((num(x_76441) - 0.85)), Value((num(h4_76442) * 0.3))}), listed({add(x_76441, Value(0.85)), Value((num(h4_76442) * 0.3))})}), listed({listed({Value((num(x_76441) - 0.55)), Value((num(h4_76442) * 0.56))}), listed({add(x_76441, Value(0.55)), Value((num(h4_76442) * 0.56))})}), listed({listed({Value((num(x_76441) - 1.15)), Value(0.1)}), listed({add(x_76441, Value(0.8)), Value((num(h4_76442) * 0.3))})}), listed({listed({add(x_76441, Value(0.85)), Value((num(h4_76442) * 0.3))}), listed({Value((num(x_76441) - 0.55)), Value((num(h4_76442) * 0.56))})})}), steel_76443, Value(Jmax(1.0, (0.11 * num(get(P15_76439, NM(265), SITE(111362))))))}; invoke(t164485, NM(276), SITE(111363), t164486, uint32_t(3)); }); });
(void)({ const Value t164487 = P15_76439; ({ const Value t164488[] = {listed({listed({Value((num(x_76441) - 1.2)), add(h4_76442, Value(0.1))}), listed({Value((num(x_76441) - 3.1)), add(h4_76442, Value(0.8))}), listed({Value((num(x_76441) - 3.1)), Value((num(h4_76442) - 0.5))})}), steel_76443}; invoke(t164487, NM(275), SITE(111364), t164488, uint32_t(2)); }); });
(void)({ const Value t164489[] = {K2_76438, P15_76439, x_76441, add(h4_76442, Value(0.1)), Value(1.7), Value(14.0), steel_76443}; call(G.wheel5_2652, undefined, t164489, uint32_t(7)); });
return undefined;
}
// dome3 79924
Value f12411(double x_76827, double y_76828, double r_76829, Value P15_76820, Value g_76822) { 
Value l_76830 = Value(array());
{ double e_76831 = 0.0;
for (; (e_76831 <= 12.0); (e_76831 = (e_76831 + 1.0))) {
{
double a2_76832 = (M_PI * (1.0 - (e_76831 / 12.0)));
(void)({ const Value t165787 = l_76830; ({ const Value t165788[] = {listed({Value((x_76827 + ((std::cos(a2_76832) * r_76829) * (1.0 + ((0.12 * std::sin((a2_76832 * 2.0))) * Jsign(std::cos(a2_76832))))))), Value(((y_76828 + ((std::sin(a2_76832) * r_76829) * 1.1)) + ((e_76831 == 6.0) ? (r_76829 * 0.3) : 0.0)))})}; invoke(t165787, NM(2), SITE(112288), t165788, uint32_t(1)); }); });
}
} }
(void)({ const Value t165789 = P15_76820; ({ const Value t165790[] = {l_76830, g_76822}; invoke(t165789, NM(275), SITE(112289), t165790, uint32_t(2)); }); });
return undefined;
}
// up6 80582
Value f12450(Value X_77048, Value z_77049, Value go4_77050, Value c2_77038, Value K2_77032, Value i_77033) { 
(void)({ const Value t166459 = c2_77038; invoke(t166459, NM(35), SITE(112712), nullptr, uint32_t(0)); });
(void)({ const Value t166460 = c2_77038; ({ const Value t166461[] = {Value(0.0), Value(f12449(X_77048, z_77049, K2_77032, i_77033))}; invoke(t166460, NM(201), SITE(112713), t166461, uint32_t(2)); }); });
(void)call(go4_77050, undefined, nullptr, uint32_t(0));
(void)({ const Value t166462 = c2_77038; invoke(t166462, NM(40), SITE(112714), nullptr, uint32_t(0)); });
return undefined;
}
// greens 80788
Value w12482(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77133 = c[0]; 
const Value t166634 = S37_77133; needObject(t166634); Value P15_77134 = get(t166634, NM(832), SITE(112802)); Value mat5_77135 = get(t166634, NM(270), SITE(112803));
if (less(({ const Value t166635 = S37_77133; ({ const Value t166636[] = {Value(1.0)}; invoke(t166635, NM(158), SITE(112804), t166636, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t166637[] = {S37_77133, Value((-0.6)), ({ const Value t166638 = S37_77133; ({ const Value t166639[] = {G.CLOTHS_2671, Value(2.0)}; invoke(t166638, NM(1090), SITE(112805), t166639, uint32_t(2)); }); })}; call(G.sunshade_7326, undefined, t166637, uint32_t(3)); });
}
(void)({ const Value t166640 = P15_77134; ({ const Value t166641[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.8)), Value(0.1)}), listed({Value(1.9), Value(0.1)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t166642[] = {listed({Value(196.0), Value(178.0), Value(132.0)})}; call(mat5_77135, undefined, t166642, uint32_t(1)); })}; invoke(t166640, NM(275), SITE(112806), t166641, uint32_t(2)); }); });
(void)({ const Value t166643 = S37_77133; ({ const Value t166644[] = {Value(function(w12483, "", 0, {S37_77133}, 2))}; invoke(t166643, NM(594), SITE(112807), t166644, uint32_t(1)); }); });
(void)({ const Value t166645[] = {S37_77133, listed({Value((-2.2)), Value(2.4)})}; call(G.buyers_2686, undefined, t166645, uint32_t(2)); });
return undefined;
}
// function 80916
Value w12503(const Call& c) { (void)c;   const Value P15_77193 = c.fn->held_()[0]; const Value mat5_77194 = c.fn->held_()[1]; const Value S37_77192 = c.fn->held_()[2];   
{ double k_77196 = 0.0;
for (; (k_77196 < 2.0); (k_77196 = (k_77196 + 1.0))) {
{ double e_77197 = 0.0;
for (; (e_77197 < 9.0); (e_77197 = (e_77197 + 1.0))) {
{
double x_77198 = ({ double t166864 = ((-1.75) + (e_77197 * 0.43)); (t166864 + (k_77196 * 0.06)); }); double y_77199 = (0.08 + (k_77196 * 0.22));
(void)({ const Value t166865 = P15_77193; ({ const Value t166866[] = {listed({listed({Value((x_77198 - 0.15)), Value(y_77199)}), listed({Value((x_77198 - 0.15)), Value((y_77199 + 0.13))}), listed({Value(x_77198), Value((y_77199 + 0.1))}), listed({Value((x_77198 + 0.16)), Value((y_77199 + 0.05))}), listed({Value((x_77198 + 0.16)), Value(y_77199)})}), ({ const Value t166867[] = {({ Value t166870 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t166870, Jmod(double(i32(num(({ double t166869 = ({ double t166868 = (e_77197 * 2.0); (t166868 + k_77196); }); add(Value(t166869), get(S37_77192, NM(141), SITE(112951))); }))) & i32(31.0)), 5.0)); })}; call(mat5_77194, undefined, t166867, uint32_t(1)); }), Value(false)}; invoke(t166865, NM(275), SITE(112952), t166866, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// lanterns 81056
Value w12521(const Call& c) { Globals& G = *now_; (void)c;     Value S37_77255 = c[0]; 
const Value t167062 = S37_77255; needObject(t167062); Value P15_77256 = get(t167062, NM(832), SITE(113052)); Value mat5_77257 = get(t167062, NM(270), SITE(113053)); Value K2_77258 = get(t167062, NM(1157), SITE(113054));
(void)({ const Value t167063 = P15_77256; ({ const Value t167064[] = {listed({listed({listed({Value((-1.9)), Value(0.0)}), listed({Value((-1.9)), Value(2.4)})}), listed({listed({Value(1.9), Value(0.0)}), listed({Value(1.9), Value(2.4)})}), listed({listed({Value((-2.0)), Value(2.35)}), listed({Value(2.0), Value(2.35)})})}), get(S37_77255, NM(823), SITE(113055)), get(S37_77255, NM(717), SITE(113056))}; invoke(t167063, NM(276), SITE(113057), t167064, uint32_t(3)); }); });
{ double e_77259 = 0.0;
for (; (e_77259 < 5.0); (e_77259 = (e_77259 + 1.0))) {
{
double x_77260 = ((-1.5) + (e_77259 * 0.76)); double h4_77261 = (1.9 - (0.28 * double(i32(e_77259) & i32(1.0)))); Value q2_77262 = ({ Value t167066 = listed({listed({Value(206.0), Value(164.0), Value(84.0)}), listed({Value(186.0), Value(120.0), Value(74.0)}), listed({Value(120.0), Value(150.0), Value(150.0)})}); element(t167066, Jmod(e_77259, 3.0)); });
(void)({ const Value t167067 = P15_77256; ({ const Value t167068[] = {listed({listed({listed({Value(x_77260), Value(2.35)}), listed({Value(x_77260), Value((h4_77261 + 0.26))})})}), get(S37_77255, NM(269), SITE(113058)), Value(0.8)}; invoke(t167067, NM(276), SITE(113059), t167068, uint32_t(3)); }); });
(void)({ const Value t167069 = P15_77256; ({ const Value t167070[] = {listed({listed({Value((x_77260 - 0.09)), Value((h4_77261 - 0.3))}), listed({Value((x_77260 - 0.2)), Value(h4_77261)}), listed({Value((x_77260 - 0.1)), Value((h4_77261 + 0.26))}), listed({Value((x_77260 + 0.1)), Value((h4_77261 + 0.26))}), listed({Value((x_77260 + 0.2)), Value(h4_77261)}), listed({Value((x_77260 + 0.09)), Value((h4_77261 - 0.3))})}), ({ const Value t167071 = K2_77258; ({ const Value t167072[] = {({ const Value t167073 = K2_77258; ({ const Value t167074[] = {({ const Value t167075 = get(K2_77258, NM(192), SITE(113060)); ({ const Value t167076[] = {q2_77262}; invoke(t167075, NM(297), SITE(113061), t167076, uint32_t(1)); }); }), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(({ double t167077 = (0.8 * num(get(S37_77255, NM(225), SITE(113062)))); (t167077 * num(get(S37_77255, NM(590), SITE(113063)))); }))}; invoke(t167073, NM(264), SITE(113064), t167074, uint32_t(3)); }); })}; invoke(t167071, NM(263), SITE(113065), t167072, uint32_t(1)); }); })}; invoke(t167069, NM(275), SITE(113066), t167070, uint32_t(2)); }); });
if (less(get(S37_77255, NM(225), SITE(113067)), Value(0.03), 1)) {
(void)({ const Value t167078[] = {K2_77258, ({ const Value t167079 = P15_77256; ({ const Value t167080[] = {Value(x_77260)}; invoke(t167079, NM(114), SITE(113068), t167080, uint32_t(1)); }); }), ({ const Value t167081 = P15_77256; ({ const Value t167082[] = {Value(h4_77261)}; invoke(t167081, NM(271), SITE(113069), t167082, uint32_t(1)); }); }), Value((1.3 * num(get(S37_77255, NM(265), SITE(113070))))), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(({ double t167083 = (0.34 * num(get(S37_77255, NM(225), SITE(113071)))); (t167083 * num(get(S37_77255, NM(590), SITE(113072)))); }))}; call(G.glow2_2360, undefined, t167078, uint32_t(6)); });
}
}
} }
(void)({ const Value t167084 = S37_77255; ({ const Value t167085[] = {Value(function(w12522, "", 0, {P15_77256, mat5_77257, S37_77255}, 2))}; invoke(t167084, NM(594), SITE(113073), t167085, uint32_t(1)); }); });
(void)({ const Value t167086[] = {S37_77255, Value(0.0), Value(3.8), Value(0.5)}; call(G.board5_2676, undefined, t167086, uint32_t(4)); });
(void)({ const Value t167087[] = {S37_77255, Value(2.5)}; call(G.seller_2685, undefined, t167087, uint32_t(2)); });
(void)({ const Value t167088[] = {S37_77255, listed({Value((-0.6))})}; call(G.buyers_2686, undefined, t167088, uint32_t(2)); });
return undefined;
}
// banyan 81609
Value w12595(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167763[] = {Value(5.0), ({ const Value t167764[] = {G.banyan_2728}; call(G.mid3_2736, undefined, t167764, uint32_t(1)); })}; call(G.set7_2715, undefined, t167763, uint32_t(2)); });
}
// tw 82507
Value f12640(double a2_77876, double w_77877, double h4_77878, double u_77879, Value r_77868, Value P15_77870, Value st6_77871, Value K2_77865, Value T6_77867) { Globals& G = *now_; 
Value l_77880 = listed({listed({Value((a2_77876 - w_77877)), Value(0.0)})}); double n3_77881 = 6.0;
{ double e_77883 = 0.0;
for (; (e_77883 <= n3_77881); (e_77883 = (e_77883 + 1.0))) {
{
double v_77884 = (e_77883 / n3_77881); double x_77885 = ((w_77877 * Jpow((1.0 - v_77884), 0.55)) * (1.0 - (0.06 * num(({ const Value t168513[] = {Value((u_77879 + e_77883))}; call(r_77868, undefined, t168513, uint32_t(1)); })))));
(void)({ const Value t168514 = l_77880; ({ const Value t168515[] = {listed({Value(((a2_77876 - x_77885) - 0.25)), Value(((h4_77878 * (0.3 + (0.7 * v_77884))) - 0.5))}), listed({Value((a2_77876 - x_77885)), Value((h4_77878 * (0.3 + (0.7 * v_77884))))})}; invoke(t168514, NM(2), SITE(113891), t168515, uint32_t(2)); }); });
}
} }
{ double e_77886 = n3_77881;
for (; (e_77886 >= 0.0); (e_77886 = (e_77886 - 1.0))) {
{
double v_77887 = (e_77886 / n3_77881); double x_77888 = ((w_77877 * Jpow((1.0 - v_77887), 0.55)) * (1.0 - (0.06 * num(({ const Value t168517[] = {Value(((u_77879 + 9.0) + e_77886))}; call(r_77868, undefined, t168517, uint32_t(1)); })))));
(void)({ const Value t168518 = l_77880; ({ const Value t168519[] = {listed({Value((a2_77876 + x_77888)), Value((h4_77878 * (0.3 + (0.7 * v_77887))))}), listed({Value(((a2_77876 + x_77888) + 0.25)), Value(((h4_77878 * (0.3 + (0.7 * v_77887))) - 0.5))})}; invoke(t168518, NM(2), SITE(113892), t168519, uint32_t(2)); }); });
}
} }
(void)({ const Value t168520 = l_77880; ({ const Value t168521[] = {listed({Value((a2_77876 + w_77877)), Value(0.0)})}; invoke(t168520, NM(2), SITE(113893), t168521, uint32_t(1)); }); });
(void)({ const Value t168522 = P15_77870; ({ const Value t168523[] = {l_77880, st6_77871}; invoke(t168522, NM(275), SITE(113894), t168523, uint32_t(2)); }); });
Value b_77882 = Value(array());
{ double e_77889 = 1.0;
for (; (e_77889 < 9.0); (e_77889 = (e_77889 + 1.0))) {
(void)({ const Value t168525 = b_77882; ({ const Value t168526[] = {listed({listed({Value((a2_77876 - ((w_77877 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_77889 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_77878 * e_77889) / 9.0))}), listed({Value((a2_77876 + ((w_77877 * 0.9) * Jpow((1.0 - (Jmax(0.0, ((e_77889 / 9.0) - 0.3)) / 0.7)), 0.55)))), Value(((h4_77878 * e_77889) / 9.0))})})}; invoke(t168525, NM(2), SITE(113895), t168526, uint32_t(1)); }); });
} }
(void)({ const Value t168527 = P15_77870; ({ const Value t168528[] = {b_77882, ({ const Value t168529 = K2_77865; ({ const Value t168530[] = {G.BLACK12_2699, Value(0.2)}; invoke(t168529, NM(263), SITE(113896), t168530, uint32_t(2)); }); }), Value(0.7)}; invoke(t168527, NM(276), SITE(113897), t168528, uint32_t(3)); }); });
if (((h4_77878 > 11.0) && less(get(T6_77867, NM(265), SITE(113898)), Value(1.6), 1))) {
{
(void)({ const Value t168531 = P15_77870; ({ const Value t168532[] = {listed({listed({Value((a2_77876 - 1.5)), Value((h4_77878 * 0.62))}), listed({Value((a2_77876 - 1.0)), Value((h4_77878 * 0.56)), Value((a2_77876 - 0.5)), Value((h4_77878 * 0.6))})}), null, ({ const Value t168533 = K2_77865; ({ const Value t168534[] = {G.BLACK12_2699, Value(0.5)}; invoke(t168533, NM(263), SITE(113899), t168534, uint32_t(2)); }); })}; invoke(t168531, NM(522), SITE(113900), t168532, uint32_t(3)); }); });
(void)({ const Value t168535 = P15_77870; ({ const Value t168536[] = {listed({listed({Value((a2_77876 + 0.5)), Value((h4_77878 * 0.6))}), listed({Value((a2_77876 + 1.0)), Value((h4_77878 * 0.56)), Value((a2_77876 + 1.5)), Value((h4_77878 * 0.62))})}), null, ({ const Value t168537 = K2_77865; ({ const Value t168538[] = {G.BLACK12_2699, Value(0.5)}; invoke(t168537, NM(263), SITE(113901), t168538, uint32_t(2)); }); })}; invoke(t168535, NM(522), SITE(113902), t168536, uint32_t(3)); }); });
(void)({ const Value t168539 = P15_77870; ({ const Value t168540[] = {listed({listed({Value((a2_77876 - 1.1)), Value((h4_77878 * 0.45))}), listed({Value(a2_77876), Value((h4_77878 * 0.41)), Value((a2_77876 + 1.1)), Value((h4_77878 * 0.45))})}), null, ({ const Value t168541 = K2_77865; ({ const Value t168542[] = {G.BLACK12_2699, Value(0.5)}; invoke(t168541, NM(263), SITE(113903), t168542, uint32_t(2)); }); })}; invoke(t168539, NM(522), SITE(113904), t168540, uint32_t(3)); }); });
(void)({ const Value t168543 = P15_77870; ({ const Value t168544[] = {listed({listed({listed({Value((a2_77876 - 0.1)), Value((h4_77878 * 0.58))}), listed({Value((a2_77876 - 0.35)), Value((h4_77878 * 0.5))}), listed({Value((a2_77876 + 0.3)), Value((h4_77878 * 0.5))})})}), ({ const Value t168545 = K2_77865; ({ const Value t168546[] = {G.BLACK12_2699, Value(0.4)}; invoke(t168545, NM(263), SITE(113905), t168546, uint32_t(2)); }); }), Value(0.8)}; invoke(t168543, NM(276), SITE(113906), t168544, uint32_t(3)); }); });
}
}
return undefined;
}
// junk 82721
Value w12650(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78023 = c[0]; Value i_78024 = c[1]; Value T6_78025 = c[2]; 
const Value t168985 = T6_78025; needObject(t168985); Value r_78026 = get(t168985, NM(158), SITE(114195)); const Value t168986 = K2_78023; needObject(t168986); Value c2_78027 = get(t168986, NM(160), SITE(114196)); Value css12_78028 = get(t168986, NM(263), SITE(114197)); Value L5_78029 = get(t168986, NM(192), SITE(114198)); const Value t168990 = listOf(({ const Value t168987[] = {({ Value t168989 = get(K2_78023, NM(154), SITE(114199)); add(t168989, Value((400.0 * num(({ const Value t168988[] = {Value(1.0)}; call(r_78026, undefined, t168988, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2505, undefined, t168987, uint32_t(4)); })); Value u_78030 = element(t168990, 0.0); Value off3_78031 = element(t168990, 1.0); Value turned3_78032 = element(t168990, 2.0); Value y_78033 = ({ const Value t168991 = K2_78023; ({ const Value t168992[] = {Value(0.0), add(get(i_78024, NM(139), SITE(114200)), off3_78031)}; invoke(t168991, NM(324), SITE(114201), t168992, uint32_t(2)); }); }); Value x_78034 = ({ const Value t168993 = K2_78023; ({ const Value t168994[] = {add(get(i_78024, NM(78), SITE(114202)), u_78030), add(get(i_78024, NM(139), SITE(114203)), off3_78031)}; invoke(t168993, NM(323), SITE(114204), t168994, uint32_t(2)); }); }); double m3_78035 = Jmax((({ Value t168996 = get(K2_78023, NM(202), SITE(114205)); (num(t168996) / num(({ Value t168995 = add(get(i_78024, NM(139), SITE(114206)), off3_78031); add(t168995, get(K2_78023, NM(314), SITE(114207))); }))); }) * 1.25), 0.5); Value P15_78036 = ({ const Value t168997[] = {K2_78023, x_78034, y_78033, Value(m3_78035), get(T6_78025, NM(49), SITE(114208)), ({ const Value t168998[] = {turned3_78032, Value(0.3)}; call(G.broad_2507, undefined, t168998, uint32_t(2)); })}; call(G.pen5_2707, undefined, t168997, uint32_t(6)); });
(void)({ const double t168999 = 0.9; set(c2_78027, NM(183), Value(t168999), SITE(114209)); t168999; });
(void)({ const Value t169000[] = {K2_78023, x_78034, y_78033, Value((27.0 * m3_78035)), Value((3.0 * m3_78035)), Value(0.3)}; call(G.mirrorOf_2760, undefined, t169000, uint32_t(6)); });
(void)({ const Value t169001 = P15_78036; ({ const Value t169002[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t169003 = T6_78025; ({ const Value t169004[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t169003, NM(270), SITE(114210), t169004, uint32_t(1)); }); })}; invoke(t169001, NM(522), SITE(114211), t169002, uint32_t(2)); }); });
(void)({ const Value t169005 = P15_78036; ({ const Value t169006[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t169007 = T6_78025; ({ const Value t169008[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t169007, NM(270), SITE(114212), t169008, uint32_t(1)); }); })}; invoke(t169005, NM(113), SITE(114213), t169006, uint32_t(5)); }); });
if ((m3_78035 > 0.8)) {
{ double e_78042 = 0.0;
for (; (e_78042 < 7.0); (e_78042 = (e_78042 + 1.0))) {
(void)({ const Value t169010 = P15_78036; ({ const Value t169011[] = {Value(((-8.4) + (e_78042 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t169012[] = {K2_78023, ({ const Value t169013[] = {Value((10.0 + e_78042))}; call(r_78026, undefined, t169013, uint32_t(1)); })}; call(G.pane3_2706, undefined, t169012, uint32_t(2)); }), Value(false)}; invoke(t169010, NM(113), SITE(114214), t169011, uint32_t(6)); }); });
} }
}
(void)f12651((-7.0), 14.0, 6.5, P15_78036, T6_78025, m3_78035, css12_78028);
(void)f12651(0.6, 19.0, 8.6, P15_78036, T6_78025, m3_78035, css12_78028);
(void)f12651(8.8, 13.0, 6.0, P15_78036, T6_78025, m3_78035, css12_78028);
if (less(get(L5_78029, NM(224), SITE(114215)), Value(0.01), 1)) {
{
(void)({ const Value t169014[] = {K2_78023, P15_78036, ({ const Value t169015 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t169016[] = {Value(function(w12653, "", 1, {}, 2))}; invoke(t169015, NM(16), SITE(114216), t169016, uint32_t(1)); }); }), G.WARM14_2698, Value(1.0), Value(1.4)}; call(G.lampRow_2763, undefined, t169014, uint32_t(6)); });
(void)({ const Value t169018 = ({ const Value t169017[] = {G.WARM14_2698, Value((0.2 * num(get(L5_78029, NM(224), SITE(114217)))))}; call(css12_78028, undefined, t169017, uint32_t(2)); }); set(c2_78027, NM(27), t169018, SITE(114218)); t169018; });
for (Walk t169019(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t169019.next();) { Value a2_78044 = t169019.now();
(void)({ const Value t169020 = c2_78027; ({ const Value t169021[] = {({ const Value t169022 = P15_78036; ({ const Value t169023[] = {a2_78044}; invoke(t169022, NM(114), SITE(114219), t169023, uint32_t(1)); }); }), add(y_78033, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t169020, NM(46), SITE(114220), t169021, uint32_t(4)); }); });
}
}
}
return undefined;
}
// groves2 83984
Value w12748(const Call& c) { Globals& G = *now_; (void)c;     Value X_78775 = c[0]; Value z_78776 = c[1]; Value base11_78777 = c[2]; Value k_78778 = c[3]; Value sd_78779 = c[4]; 
double n3_78780 = ({ double t171081 = (num(({ const Value t171079[] = {sd_78779, k_78778, Value((num(X_78775) / ((num(z_78776) * 0.42) + 200.0)))}; call(G.noise_265, undefined, t171079, uint32_t(3)); })) * 0.65); (t171081 + (num(({ const Value t171080[] = {sd_78779, add(k_78778, Value(40.0)), Value((num(X_78775) / ((num(z_78776) * 0.15) + 60.0)))}; call(G.noise_265, undefined, t171080, uint32_t(3)); })) * 0.35)); }); double off3_78781 = Jmax(0.0, (num(z_78776) - 46.0)); double r_78782 = (1.06 - Jhypot(num(({ const Value t171082[] = {sd_78779, add(k_78778, Value(100.0)), Value((num(X_78775) / ((num(z_78776) * 0.3) + 420.0)))}; call(G.noise_265, undefined, t171082, uint32_t(3)); })), 0.18));
return Value(({ double t171083 = ((num(base11_78777) - 0.6) + ((Jmin(off3_78781, 1500.0) * 0.045) * (0.3 + n3_78780))); (t171083 + (less(z_78776, Value(2500.0), 0) ? 0.0 : ((((less(z_78776, Value(9000.0), 0) ? 130.0 : 460.0) * r_78782) * r_78782) + (60.0 * n3_78780)))); }));
}
// function 84606
Value w12755(const Call& c) { (void)c;   const double b_78838 = num(c.fn->held_()[0]);  Value e_78839 = c[0]; 
return listed({listed({listed({Value((b_78838 + (num(e_78839) * 4.0))), Value(0.3)}), listed({Value((b_78838 + (num(e_78839) * 4.0))), Value(0.9)})}), listed({listed({Value(b_78838), Value((0.4 + (double(i32(num(e_78839)) & i32(1.0)) * 0.4)))}), listed({Value((b_78838 + 12.0)), Value((0.4 + (double(i32(num(e_78839)) & i32(1.0)) * 0.4)))})})});
}
// caverock 84652
Value w12757(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78857 = c[0]; Value i_78858 = c[1]; Value T6_78859 = c[2]; 
const Value t171334 = T6_78859; needObject(t171334); Value r_78860 = get(t171334, NM(158), SITE(115775)); Value P15_78861 = ({ const Value t171335[] = {K2_78857, T6_78859, Value((less(({ const Value t171336[] = {Value(1.0)}; call(r_78860, undefined, t171336, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(2.0)}; call(G.P0_2783, undefined, t171335, uint32_t(4)); }); const Value t171337 = K2_78857; needObject(t171337); Value c2_78862 = get(t171337, NM(160), SITE(115776)); double W9_78863 = (17.0 + (5.0 * num(({ const Value t171338[] = {Value(2.0)}; call(r_78860, undefined, t171338, uint32_t(1)); })))); double H6_78864 = (20.0 + (9.0 * num(({ const Value t171339[] = {Value(3.0)}; call(r_78860, undefined, t171339, uint32_t(1)); })))); Value st6_78865 = ({ const Value t171340 = T6_78859; ({ const Value t171341[] = {listed({Value(176.0), Value(168.0), Value(148.0)})}; invoke(t171340, NM(270), SITE(115777), t171341, uint32_t(1)); }); }); Value dk_78866 = ({ const Value t171342 = T6_78859; ({ const Value t171343[] = {listed({Value(112.0), Value(108.0), Value(94.0)})}; invoke(t171342, NM(270), SITE(115778), t171343, uint32_t(1)); }); }); Value leaf4_78867 = ({ const Value t171344 = T6_78859; ({ const Value t171345[] = {listed({Value(83.0), Value(100.0), Value(63.0)})}; invoke(t171344, NM(270), SITE(115779), t171345, uint32_t(1)); }); }); Value leaf22_78868 = ({ const Value t171346 = T6_78859; ({ const Value t171347[] = {listed({Value(100.0), Value(118.0), Value(74.0)})}; invoke(t171346, NM(270), SITE(115780), t171347, uint32_t(1)); }); }); Value l_78869 = listed({listed({Value(((-W9_78863) - 2.0)), Value((-1.0))})});
{ double e_78873 = 0.0;
for (; (e_78873 <= 14.0); (e_78873 = (e_78873 + 1.0))) {
{
double u_78874 = (((e_78873 / 14.0) * 2.0) - 1.0); double h4_78875 = ((H6_78864 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_78874), 3.4))), 0.6)) * (1.0 + (0.14 * (num(({ const Value t171349[] = {Value((20.0 + e_78873))}; call(r_78860, undefined, t171349, uint32_t(1)); })) - 0.5))));
(void)({ const Value t171350 = l_78869; ({ const Value t171351[] = {listed({Value((u_78874 * W9_78863)), Value(Jmax(0.4, h4_78875))})}; invoke(t171350, NM(2), SITE(115781), t171351, uint32_t(1)); }); });
}
} }
(void)({ const Value t171352 = l_78869; ({ const Value t171353[] = {listed({Value((W9_78863 + 2.0)), Value((-1.0))})}; invoke(t171352, NM(2), SITE(115782), t171353, uint32_t(1)); }); });
(void)({ const Value t171354 = P15_78861; ({ const Value t171355[] = {l_78869, st6_78865}; invoke(t171354, NM(275), SITE(115783), t171355, uint32_t(2)); }); });
{ double e_78876 = 0.0;
for (; (e_78876 < 7.0); (e_78876 = (e_78876 + 1.0))) {
{
double a2_78877 = (((num(({ const Value t171357[] = {Value((40.0 + e_78876))}; call(r_78860, undefined, t171357, uint32_t(1)); })) - 0.5) * 1.6) * W9_78863); double b_78878 = (H6_78864 * (0.35 + (0.5 * num(({ const Value t171358[] = {Value((50.0 + e_78876))}; call(r_78860, undefined, t171358, uint32_t(1)); })))));
(void)({ const Value t171359 = P15_78861; ({ const Value t171360[] = {listed({listed({Value(a2_78877), Value(b_78878)}), listed({Value((a2_78877 + 1.4)), Value((b_78878 + 1.0))}), listed({Value((a2_78877 + 2.0)), Value((b_78878 - 3.0))}), listed({Value((a2_78877 + 1.2)), Value((b_78878 - 6.4))}), listed({Value((a2_78877 + 0.3)), Value((b_78878 - 4.0))})}), dk_78866, Value(false)}; invoke(t171359, NM(275), SITE(115784), t171360, uint32_t(3)); }); });
}
} }
(void)({ const Value t171361 = P15_78861; ({ const Value t171362[] = {({ const Value t171363 = global(NM(175), SITE(115785)); ({ const Value t171364[] = {made(SHAPE(12), {Value(12.0)}), Value(function(w12758, "", 2, {r_78860, Value(W9_78863), Value(H6_78864)}, 2))}; invoke(t171363, NM(131), SITE(115786), t171364, uint32_t(2)); }); }), ({ const Value t171365[] = {K2_78857, Value(0.32)}; call(G.shade6_2784, undefined, t171365, uint32_t(2)); }), Value(0.9)}; invoke(t171361, NM(276), SITE(115787), t171362, uint32_t(3)); }); });
{ double e_78883 = 0.0;
for (; (e_78883 < 11.0); (e_78883 = (e_78883 + 1.0))) {
{
double u_78884 = (((e_78883 / 10.0) * 2.0) - 1.0); double h4_78885 = (H6_78864 * Jpow(Jmax(0.0, (1.0 - Jpow(std::fabs(u_78884), 3.4))), 0.6));
(void)({ const Value t171367 = P15_78861; ({ const Value t171368[] = {({ const Value t171369[] = {({ Value t171370 = get(i_78858, NM(137), SITE(115788)); add(t171370, Value(e_78883)); }), Value((u_78884 * W9_78863)), Value(Jmax(1.4, (h4_78885 + 0.5))), Value((2.4 + (1.8 * num(({ const Value t171371[] = {Value((100.0 + e_78883))}; call(r_78860, undefined, t171371, uint32_t(1)); }))))), Value((1.4 + (1.1 * num(({ const Value t171372[] = {Value((112.0 + e_78883))}; call(r_78860, undefined, t171372, uint32_t(1)); }))))), Value(13.0), Value(0.3)}; call(G.blob2_2721, undefined, t171369, uint32_t(7)); }), (truthy(double(i32(e_78883) & i32(1.0))) ? leaf4_78867 : leaf22_78868)}; invoke(t171367, NM(275), SITE(115789), t171368, uint32_t(2)); }); });
}
} }
double cy_78870 = 5.4;
(void)({ const Value t171373 = P15_78861; ({ const Value t171374[] = {listed({listed({Value((-4.4)), Value(cy_78870)}), listed({Value((-5.0)), Value((cy_78870 + 4.6)), Value((-1.6)), Value((cy_78870 + 6.0))}), listed({Value(1.4), Value((cy_78870 + 6.8)), Value(3.6), Value((cy_78870 + 4.0))}), listed({Value(4.6), Value((cy_78870 + 2.0)), Value(3.8), Value(cy_78870)})}), ({ const Value t171375 = K2_78857; ({ const Value t171376[] = {({ const Value t171377 = K2_78857; ({ const Value t171378[] = {G.BLACK13_2781, get(get(K2_78857, NM(192), SITE(115790)), NM(79), SITE(115791)), Value(0.4)}; invoke(t171377, NM(264), SITE(115792), t171378, uint32_t(3)); }); }), Value(0.92)}; invoke(t171375, NM(263), SITE(115793), t171376, uint32_t(2)); }); })}; invoke(t171373, NM(522), SITE(115794), t171374, uint32_t(2)); }); });
{ double e_78886 = 0.0;
for (; (e_78886 < 5.0); (e_78886 = (e_78886 + 1.0))) {
(void)({ const Value t171380 = P15_78861; ({ const Value t171381[] = {listed({listed({Value(((-3.0) + (e_78886 * 1.4))), Value(((cy_78870 + 5.6) - (0.3 * std::fabs((e_78886 - 2.0)))))}), listed({Value(((-2.7) + (e_78886 * 1.4))), add(Value((cy_78870 + 3.8)), ({ const Value t171382[] = {Value((130.0 + e_78886))}; call(r_78860, undefined, t171382, uint32_t(1)); }))}), listed({Value(((-2.4) + (e_78886 * 1.4))), Value(((cy_78870 + 5.6) - (0.3 * std::fabs((e_78886 - 2.0)))))})}), st6_78865, Value(false)}; invoke(t171380, NM(275), SITE(115795), t171381, uint32_t(3)); }); });
} }
Value gold2_78871 = ({ const Value t171383 = T6_78859; ({ const Value t171384[] = {listed({Value(226.0), Value(182.0), Value(84.0)})}; invoke(t171383, NM(270), SITE(115796), t171384, uint32_t(1)); }); });
(void)({ const Value t171385 = P15_78861; ({ const Value t171386[] = {listed({listed({Value((-1.4)), Value(cy_78870)}), listed({Value((-1.5)), Value((cy_78870 + 0.6)), Value((-0.6)), Value((cy_78870 + 0.7))}), listed({Value((-0.8)), Value((cy_78870 + 1.7)), Value((-0.3)), Value((cy_78870 + 1.9))}), listed({Value((-0.4)), Value((cy_78870 + 2.5)), Value(0.0), Value((cy_78870 + 2.8))}), listed({Value(0.4), Value((cy_78870 + 2.5)), Value(0.3), Value((cy_78870 + 1.9))}), listed({Value(0.8), Value((cy_78870 + 1.7)), Value(0.6), Value((cy_78870 + 0.7))}), listed({Value(1.5), Value((cy_78870 + 0.6)), Value(1.4), Value(cy_78870)})}), gold2_78871}; invoke(t171385, NM(522), SITE(115797), t171386, uint32_t(2)); }); });
if (less(get(get(K2_78857, NM(192), SITE(115798)), NM(224), SITE(115799)), Value(0.01), 1)) {
{
(void)({ const Value t171387[] = {K2_78857, ({ const Value t171388 = P15_78861; ({ const Value t171389[] = {Value(0.0)}; invoke(t171388, NM(114), SITE(115800), t171389, uint32_t(1)); }); }), ({ const Value t171390 = P15_78861; ({ const Value t171391[] = {Value((cy_78870 + 1.6))}; invoke(t171390, NM(271), SITE(115801), t171391, uint32_t(1)); }); }), Value((5.0 * num(get(T6_78859, NM(265), SITE(115802))))), listed({Value(255.0), Value(196.0), Value(110.0)}), Value((0.6 * num(get(get(K2_78857, NM(192), SITE(115803)), NM(224), SITE(115804)))))}; call(G.glow3_2708, undefined, t171387, uint32_t(6)); });
(void)({ const Value t171392[] = {K2_78857, P15_78861, listed({listed({Value((-3.0)), Value((cy_78870 + 0.5))}), listed({Value(3.0), Value((cy_78870 + 0.5))})}), G.WARM15_2780, Value(1.0), Value(1.2)}; call(G.lampRow_2763, undefined, t171392, uint32_t(6)); });
}
}
(void)({ const Value t171393 = P15_78861; ({ const Value t171394[] = {listed({listed({Value(3.6), Value((cy_78870 + 0.1))}), listed({Value((-4.6)), Value((cy_78870 + 0.1))}), listed({Value((-12.6)), Value((-1.0))}), listed({Value((-9.4)), Value((-1.0))})}), ({ const Value t171395 = T6_78859; ({ const Value t171396[] = {listed({Value(206.0), Value(200.0), Value(182.0)})}; invoke(t171395, NM(270), SITE(115805), t171396, uint32_t(1)); }); })}; invoke(t171393, NM(275), SITE(115806), t171394, uint32_t(2)); }); });
(void)({ const Value t171397 = P15_78861; ({ const Value t171398[] = {({ Arr* t171399 = array(2); t171399->push(listed({listed({Value((-4.6)), Value((cy_78870 + 1.0))}), listed({Value((-12.4)), Value(0.2)})})); spread(t171399, ({ const Value t171400 = global(NM(175), SITE(115807)); ({ const Value t171401[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12759, "", 2, {Value(cy_78870)}, 2))}; invoke(t171400, NM(131), SITE(115808), t171401, uint32_t(2)); }); })); Value{t171399}; }), ({ const Value t171402 = T6_78859; ({ const Value t171403[] = {listed({Value(196.0), Value(84.0), Value(62.0)})}; invoke(t171402, NM(270), SITE(115809), t171403, uint32_t(1)); }); }), Value(Jmax(1.0, (0.1 * num(get(T6_78859, NM(265), SITE(115810))))))}; invoke(t171397, NM(276), SITE(115811), t171398, uint32_t(3)); }); });
Value f3_78872 = Value(array());
{ double e_78889 = 0.0;
for (; (e_78889 <= 8.0); (e_78889 = (e_78889 + 1.0))) {
(void)({ const Value t171405 = f3_78872; ({ const Value t171406[] = {listed({Value((4.0 + (e_78889 * 1.1))), Value(({ double t171407 = ((cy_78870 + 4.0) - (e_78889 * 0.55)); (t171407 - (0.7 * std::sin(((e_78889 / 8.0) * M_PI)))); }))})}; invoke(t171405, NM(2), SITE(115812), t171406, uint32_t(1)); }); });
} }
(void)({ const Value t171408 = P15_78861; ({ const Value t171409[] = {listed({f3_78872}), get(T6_78859, NM(49), SITE(115813)), Value(0.7)}; invoke(t171408, NM(276), SITE(115814), t171409, uint32_t(3)); }); });
(void)({ const Value t171410 = f3_78872; ({ const Value t171411[] = {Value(function(w12760, "", 2, {P15_78861, K2_78857, T6_78859}, 2))}; invoke(t171410, NM(21), SITE(115815), t171411, uint32_t(1)); }); });
if ((less(get(T6_78859, NM(265), SITE(115816)), Value(3.0), 1) && less(get(get(K2_78857, NM(192), SITE(115817)), NM(224), SITE(115818)), Value(0.7), 0))) {
{
(void)({ const Value t171412 = K2_78857; ({ const Value t171413[] = {Value(({ Value t171414 = get(i_78858, NM(78), SITE(115819)); (num(t171414) - (num(get(P15_78861, NM(145), SITE(115820))) * 13.5)); })), Value((num(get(i_78858, NM(139), SITE(115821))) - 1.6)), ({ Obj* t171415 = object(3); copyInto(t171415, ({ const Value t171416 = K2_78857; ({ const Value t171417[] = {get(i_78858, NM(137), SITE(115822))}; invoke(t171416, NM(379), SITE(115823), t171417, uint32_t(1)); }); })); t171415->put(NM(145), get(P15_78861, NM(145), SITE(115824))); t171415->put(NM(58), TX(978)); Value{t171415}; })}; invoke(t171412, NM(157), SITE(115825), t171413, uint32_t(3)); }); });
(void)({ const Value t171418 = K2_78857; ({ const Value t171419[] = {Value(({ Value t171420 = get(i_78858, NM(78), SITE(115826)); (num(t171420) - (num(get(P15_78861, NM(145), SITE(115827))) * 14.6)); })), Value((num(get(i_78858, NM(139), SITE(115828))) - 1.6)), ({ Obj* t171421 = object(3); copyInto(t171421, ({ const Value t171422 = K2_78857; ({ const Value t171423[] = {add(get(i_78858, NM(137), SITE(115829)), Value(3.0))}; invoke(t171422, NM(379), SITE(115830), t171423, uint32_t(1)); }); })); t171421->put(NM(145), get(P15_78861, NM(145), SITE(115831))); t171421->put(NM(164), Value(0.64)); Value{t171421}; })}; invoke(t171418, NM(157), SITE(115832), t171419, uint32_t(3)); }); });
}
}
(void)({ c2_78862; undefined; });
return undefined;
}
// at18 85119
Value f12804(double a2_79239, Value z_79240, Value K2_79213, Value X_79221, Value H6_79224) { 
return listed({({ const Value t172553 = K2_79213; ({ const Value t172554[] = {add(X_79221, Value(a2_79239)), z_79240}; invoke(t172553, NM(323), SITE(116483), t172554, uint32_t(2)); }); }), add(({ const Value t172555 = K2_79213; ({ const Value t172556[] = {H6_79224, z_79240}; invoke(t172555, NM(324), SITE(116484), t172556, uint32_t(2)); }); }), Value(1.0))});
}
// whales 86280
Value w12878(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79789 = c[0]; Value i_79790 = c[1]; Value T6_79791 = c[2]; 
const Value t173960 = K2_79789; needObject(t173960); Value c2_79792 = get(t173960, NM(160), SITE(117323)); Value L5_79793 = get(t173960, NM(192), SITE(117324)); const Value t173961 = T6_79791; needObject(t173961); Value r_79794 = get(t173961, NM(158), SITE(117325));
{ double j_79795 = 0.0;
for (; (j_79795 < 2.0); (j_79795 = (j_79795 + 1.0))) {
{
double u_79796 = Jmod(num(({ Value t173965 = ({ double t173964 = (num(get(K2_79789, NM(154), SITE(117326))) / 17.0); add(Value(t173964), ({ const Value t173963[] = {Value(j_79795)}; call(r_79794, undefined, t173963, uint32_t(1)); })); }); add(t173965, Value((j_79795 * 0.4))); })), 1.0); Value x_79797 = ({ const Value t173966 = K2_79789; ({ const Value t173967[] = {Value((num(({ Value t173968 = get(i_79790, NM(78), SITE(117327)); add(t173968, Value((j_79795 * 60.0))); })) - 30.0)), get(i_79790, NM(139), SITE(117328))}; invoke(t173966, NM(323), SITE(117329), t173967, uint32_t(2)); }); }); Value y_79798 = ({ const Value t173969 = K2_79789; ({ const Value t173970[] = {Value(0.0), get(i_79790, NM(139), SITE(117330))}; invoke(t173969, NM(324), SITE(117331), t173970, uint32_t(2)); }); }); Value m3_79799 = get(T6_79791, NM(265), SITE(117332)); double a2_79800 = std::sin((Jmin(1.0, (u_79796 * 1.6)) * M_PI));
if ((a2_79800 <= 0.02)) {
continue;
}
Value P15_79801 = ({ const Value t173971[] = {K2_79789, x_79797, y_79798, m3_79799, get(T6_79791, NM(49), SITE(117333)), Value((truthy(j_79795) ? 1.0 : (-1.0)))}; call(G.pen5_2707, undefined, t173971, uint32_t(6)); }); Value q2_79802 = ({ const Value t173972 = T6_79791; ({ const Value t173973[] = {listed({Value(54.0), Value(60.0), Value(68.0)})}; invoke(t173972, NM(270), SITE(117334), t173973, uint32_t(1)); }); });
(void)({ const Value t173974 = c2_79792; invoke(t173974, NM(35), SITE(117335), nullptr, uint32_t(0)); });
(void)({ const Value t173975 = c2_79792; invoke(t173975, NM(180), SITE(117336), nullptr, uint32_t(0)); });
(void)({ const Value t173976 = c2_79792; ({ const Value t173977[] = {Value((num(x_79797) - (14.0 * num(m3_79799)))), Value((num(y_79798) - (20.0 * num(m3_79799)))), Value((28.0 * num(m3_79799))), Value((20.0 * num(m3_79799)))}; invoke(t173976, NM(245), SITE(117337), t173977, uint32_t(4)); }); });
(void)({ const Value t173978 = c2_79792; invoke(t173978, NM(317), SITE(117338), nullptr, uint32_t(0)); });
if ((u_79796 < 0.36)) {
(void)({ const Value t173979 = P15_79801; ({ const Value t173980[] = {listed({listed({Value((-7.0)), Value((-0.4))}), listed({Value((-5.0)), Value((2.2 * a2_79800)), Value(0.0), Value((2.4 * a2_79800))}), listed({Value(5.0), Value((2.2 * a2_79800)), Value(7.0), Value((-0.4))})}), q2_79802}; invoke(t173979, NM(522), SITE(117339), t173980, uint32_t(2)); }); });
} else {
{
(void)({ const Value t173981 = P15_79801; ({ const Value t173982[] = {listed({listed({Value((-0.7)), Value((-0.4))}), listed({Value((-0.5)), Value((2.0 * a2_79800)), Value((-0.3)), Value((3.2 * a2_79800))}), listed({Value((-2.0)), Value((4.0 * a2_79800)), Value((-3.2)), Value((4.6 * a2_79800))}), listed({Value((-1.4)), Value((5.0 * a2_79800)), Value(0.0), Value((3.9 * a2_79800))}), listed({Value(1.4), Value((5.0 * a2_79800)), Value(3.2), Value((4.6 * a2_79800))}), listed({Value(2.0), Value((4.0 * a2_79800)), Value(0.3), Value((3.2 * a2_79800))}), listed({Value(0.5), Value((2.0 * a2_79800)), Value(0.7), Value((-0.4))})}), q2_79802}; invoke(t173981, NM(522), SITE(117340), t173982, uint32_t(2)); }); });
}
}
(void)({ const Value t173983 = c2_79792; invoke(t173983, NM(40), SITE(117341), nullptr, uint32_t(0)); });
if ((u_79796 < 0.3)) {
{ double e_79803 = 0.0;
for (; (e_79803 < 5.0); (e_79803 = (e_79803 + 1.0))) {
(void)({ Value t173987 = add(x_79797, Value((((e_79803 - 2.0) * 0.5) * num(m3_79799)))); double t173988 = (num(y_79798) - ((2.4 + (((5.4 * u_79796) / 0.3) * (0.6 + (0.1 * e_79803)))) * num(m3_79799))); double t173989 = ((0.7 + (3.0 * u_79796)) * num(m3_79799)); Value t173990 = ({ const Value t173985 = K2_79789; ({ const Value t173986[] = {get(L5_79793, NM(303), SITE(117342)), G.WHITE17_2816, Value(0.6)}; invoke(t173985, NM(264), SITE(117343), t173986, uint32_t(3)); }); }); f69(c2_79792, t173987, Value(t173988), t173989, t173990, Value((0.6 * (1.0 - (u_79796 / 0.3)))), Value(e_79803)); });
} }
}
(void)({ const Value t173991 = P15_79801; ({ const Value t173992[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.0)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(9.0), Value(0.0)})})}), ({ const Value t173993 = K2_79789; ({ const Value t173994[] = {G.WHITE17_2816, Value(((0.5 * num(get(L5_79793, NM(293), SITE(117344)))) + 0.1))}; invoke(t173993, NM(263), SITE(117345), t173994, uint32_t(2)); }); }), Value(1.0)}; invoke(t173991, NM(276), SITE(117346), t173992, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 88585
Value w13057(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_80661 = c.fn->held_()[0]; const Value S37_80660 = c.fn->held_()[1]; const Value mat5_80662 = c.fn->held_()[2];   
(void)({ const Value t176325 = P15_80661; ({ const Value t176326[] = {({ const Value t176327 = global(NM(175), SITE(118705)); ({ const Value t176328[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w13058, "", 2, {S37_80660}, 2))}; invoke(t176327, NM(131), SITE(118706), t176328, uint32_t(2)); }); }), ({ const Value t176329[] = {listed({Value(157.0), Value(159.0), Value(101.0)})}; call(mat5_80662, undefined, t176329, uint32_t(1)); }), Value(Jmax(1.4, (0.07 * num(get(S37_80660, NM(265), SITE(118707))))))}; invoke(t176325, NM(276), SITE(118708), t176326, uint32_t(3)); }); });
(void)({ const Value t176330 = P15_80661; ({ const Value t176331[] = {Value(0.2), Value(1.12), Value(0.5), Value(0.4), ({ const Value t176332[] = {listed({Value(206.0), Value(72.0), Value(60.0)})}; call(mat5_80662, undefined, t176332, uint32_t(1)); })}; invoke(t176330, NM(113), SITE(118709), t176331, uint32_t(5)); }); });
(void)({ const Value t176333 = S37_80660; ({ const Value t176334[] = {Value((-1.3)), made(SHAPE(1983), {Value(0.1), TX(979), Value(1.0)})}; invoke(t176333, NM(157), SITE(118710), t176334, uint32_t(2)); }); });
(void)({ const Value t176335[] = {S37_80660, Value(2.6), Value(2.0), made(SHAPE(264), {Value((-1.0)), TX(977)})}; call(G.sit_2888, undefined, t176335, uint32_t(4)); });
return undefined;
}
// eve2 88949
Value w13114(const Call& c) { (void)c;     Value e_80869 = c[0]; 
return Value(less(get(e_80869, NM(224), SITE(119028)), Value(0.3), 1));
}
// body 92257
Value w13368(const Call& c) { (void)c;     Value K2_82353 = c[0]; Value P15_82354 = c[1]; Value a2_82355 = c[2]; Value b_82356 = c[3]; Value c1_82357 = c[4]; Value c2_82358 = c[5]; Value t181026 = c[6]; if (t181026.undef()) t181026 = Value(1.0); Value seated2_82359 = t181026; 
(void)({ const Value t181027 = P15_82354; ({ const Value t181028[] = {Value((num(a2_82355) - 0.2)), b_82356, Value(0.4), Value((truthy(seated2_82359) ? 0.58 : 0.8)), c1_82357, Value(false)}; invoke(t181027, NM(113), SITE(121578), t181028, uint32_t(6)); }); });
(void)({ const Value t181029 = P15_82354; ({ const Value t181030[] = {a2_82355, add(b_82356, Value((truthy(seated2_82359) ? 0.74 : 0.98))), Value(0.15), c2_82358, Value(false)}; invoke(t181029, NM(262), SITE(121579), t181030, uint32_t(5)); }); });
return undefined;
}
// w 93539
Value f13445(double y_82930, double H6_82928) { Globals& G = *now_; 
return ({ const Value t182741[] = {Value(4.4), Value(1.7), Value((y_82930 / H6_82928))}; call(G.mix3_261, undefined, t182741, uint32_t(3)); });
}
// function 93563
Value w13456(const Call& c) { (void)c;     const Value t182836 = listOf(c[0]); Value x_82962 = element(t182836, 0.0); Value y_82963 = element(t182836, 1.0); 
return listed({x_82962, Value((num(y_82963) - 3.0))});
}
// function 94751
Value w13584(const Call& c) { Globals& G = *now_; (void)c;     Value e_83702 = c[0]; 
return ({ const Value t184987 = ({ const Value t184986[] = {e_83702}; call(G.night6_3092, undefined, t184986, uint32_t(1)); }); !truthy(t184987) ? t184987 : Value(less(get(get(e_83702, NM(151), SITE(123681)), NM(134), SITE(123682)), Value(0.05), 0)); });
}
// stack 96360
Value w13714(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84101 = c[0]; Value w_84102 = c[1]; Value h4_84103 = c[2]; Value sd_84104 = c[3]; 
double n3_84105 = Jmax(2.0, Jround((num(h4_84103) / 10.0))); double hh_84106 = (num(h4_84103) / n3_84105);
{ Box* i_84107 = box(Value(0.0));
for (bool t185604 = false;; t185604 = true) { if (t185604) { i_84107 = box(i_84107->v); (i_84107->v = Value((num(i_84107->v) + 1.0)));
 } if (!less(i_84107->v, Value(n3_84105), 0)) break;
{
double W9_84109 = (num(w_84102) * (0.66 + (0.3 * num(f13715(1.0, sd_84104, i_84107))))); double x_84110 = ({ double t185605 = (num(w_84102) - W9_84109); (t185605 * (num(f13715(2.0, sd_84104, i_84107)) - 0.5)); }); Value q2_84111 = ({ Value t185606 = listed({element(G.STONE3_3163, 0.0), element(G.STONE3_3163, 2.0), listed({Value(168.0), Value(122.0), Value(96.0)}), listed({Value(118.0), Value(140.0), Value(146.0)}), element(G.STONE3_3163, 4.0)}); element(t185606, double(i32((num(f13715(3.0, sd_84104, i_84107)) * 5.0)) | i32(0.0))); });
(void)({ const Value t185607 = B13_84101; ({ const Value t185608[] = {Value((x_84110 - (W9_84109 / 2.0))), Value((num(i_84107->v) * hh_84106)), Value(W9_84109), Value((hh_84106 - 0.7)), q2_84111}; invoke(t185607, NM(113), SITE(124122), t185608, uint32_t(5)); }); });
(void)({ const Value t185609 = B13_84101; ({ const Value t185610[] = {Value(((x_84110 - (W9_84109 / 2.0)) + 0.7)), Value(((x_84110 + (W9_84109 / 2.0)) - 0.7)), Value(((num(i_84107->v) * hh_84106) + 0.8)), Value(((num(add(i_84107->v, Value(1.0))) * hh_84106) - 1.4)), Value(3.3), Value(3.4), Value(0.68), Value(0.56), add(sd_84104, i_84107->v), Value(0.66)}; invoke(t185609, NM(1711), SITE(124123), t185610, uint32_t(10)); }); });
if (less(f13715(4.0, sd_84104, i_84107), Value(0.7), 0)) {
(void)({ const Value t185611 = B13_84101; ({ const Value t185612[] = {Value((x_84110 - (W9_84109 / 2.0))), Value(((num(add(i_84107->v, Value(1.0))) * hh_84106) - 0.8)), Value((W9_84109 * (0.4 + (0.6 * num(f13715(5.0, sd_84104, i_84107)))))), Value(1.5), add(sd_84104, i_84107->v)}; invoke(t185611, NM(72), SITE(124124), t185612, uint32_t(5)); }); });
}
if (less(f13715(6.0, sd_84104, i_84107), Value(0.3), 0)) {
(void)({ const Value t185613 = B13_84101; ({ const Value t185614[] = {Value((x_84110 + (W9_84109 * 0.2))), Value(((num(i_84107->v) * hh_84106) + 1.0)), Value((W9_84109 * 0.2)), Value((hh_84106 - 3.0)), ({ const Value t185615 = B13_84101; ({ const Value t185616[] = {G.ROSE_3158, Value(0.5), Value(0.3)}; invoke(t185615, NM(132), SITE(124125), t185616, uint32_t(3)); }); }), Value(0.0)}; invoke(t185613, NM(113), SITE(124126), t185614, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t185617[] = {B13_84101, Value((num(w_84102) * 0.5)), h4_84103, sd_84104}; call(G.roofing_3172, undefined, t185617, uint32_t(4)); });
return undefined;
}
// function 96574
Value w13742(const Call& c) { (void)c;     Value p_84282 = c[0]; 
return element(p_84282, 0.0);
}
// icecream 97236
Value w13819(const Call& c) { Globals& G = *now_; (void)c;     Value E2_84647 = c[0]; 
(void)({ const Value t186878 = E2_84647; ({ const Value t186879[] = {Value(2.0)}; invoke(t186878, NM(1703), SITE(124775), t186879, uint32_t(1)); }); });
if (less(get(E2_84647, NM(1094), SITE(124776)), Value(0.25), 1)) {
{
(void)({ const Value t186880 = E2_84647; ({ const Value t186881[] = {Value(1.0), Value((-2.1)), made(SHAPE(4), {TX(69), Value(1.0)})}; invoke(t186880, NM(731), SITE(124777), t186881, uint32_t(3)); }); });
(void)({ const Value t186882[] = {E2_84647, Value(2.0), Value((-2.9)), made(SHAPE(4), {TX(1140), Value(1.0)})}; call(G.kid2_3202, undefined, t186882, uint32_t(4)); });
(void)({ const Value t186883 = E2_84647; ({ const Value t186884[] = {Value(3.0), Value(2.4), made(SHAPE(2061), {TX(1313), TX(901), Value(1.0), Value(0.0)})}; invoke(t186883, NM(731), SITE(124778), t186884, uint32_t(3)); }); });
}
}
return undefined;
}
// port 99619
Value w13925(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84935 = c[0]; Value w_84936 = c[1]; Value h4_84937 = c[2]; Value sd_84938 = c[3]; 
Value col_84939 = G.HULL2_3296;
(void)({ const Value t187376 = B13_84935; ({ const Value t187377[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_3297, Value(0.3)}; invoke(t187376, NM(113), SITE(125116), t187377, uint32_t(6)); }); });
for (Walk t187378(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_3281 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_3281 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_3281 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_3281 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_3281 - 4.75))})})); t187378.next();) { const Value t187379 = listOf(t187378.now()); Value x_84940 = element(t187379, 0.0); Value y_84941 = element(t187379, 1.0); Value W9_84942 = element(t187379, 2.0); Value h__84943 = element(t187379, 3.0);
(void)({ const Value t187380 = B13_84935; ({ const Value t187381[] = {x_84940, y_84941, W9_84942, h__84943, col_84939, Value(0.0)}; invoke(t187380, NM(113), SITE(125117), t187381, uint32_t(6)); }); });
}
for (Walk t187382(listed({Value((-5.1)), Value(0.5)})); t187382.next();) { Value x_84944 = t187382.now();
{
for (Walk t187383(listed({listed({x_84944, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_84944, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_84944, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_84944, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t187383.next();) { const Value t187384 = listOf(t187383.now()); Value px3_84945 = element(t187384, 0.0); Value py2_84946 = element(t187384, 1.0); Value sx_84947 = element(t187384, 2.0); Value sy_84948 = element(t187384, 3.0);
(void)({ const Value t187385 = B13_84935; ({ const Value t187386[] = {listed({listed({px3_84945, py2_84946}), listed({add(px3_84945, Value((num(sx_84947) * 0.7))), py2_84946}), listed({px3_84945, py2_84946, px3_84945, add(py2_84946, Value((num(sy_84948) * 0.7)))})}), col_84939, Value(0.0)}; invoke(t187385, NM(275), SITE(125118), t187386, uint32_t(3)); }); });
}
(void)({ const Value t187387 = B13_84935; ({ const Value t187388[] = {listed({listed({add(x_84944, Value(0.7)), Value(1.75)}), listed({add(x_84944, Value(3.9)), Value(1.75)}), listed({add(x_84944, Value(4.6)), Value(1.75), add(x_84944, Value(4.6)), Value(2.45)}), listed({add(x_84944, Value(4.6)), Value(4.05)}), listed({add(x_84944, Value(4.6)), Value(4.75), add(x_84944, Value(3.9)), Value(4.75)}), listed({add(x_84944, Value(0.7)), Value(4.75)}), listed({x_84944, Value(4.75), x_84944, Value(4.05)}), listed({x_84944, Value(2.45)}), listed({x_84944, Value(1.75), add(x_84944, Value(0.7)), Value(1.75)})}), TX(8951), Value(0.75)}; invoke(t187387, NM(275), SITE(125119), t187388, uint32_t(3)); }); });
(void)({ const Value t187389 = B13_84935; ({ const Value t187390[] = {listed({listed({add(x_84944, Value(0.5)), Value(2.2)}), listed({add(x_84944, Value(2.1)), Value(4.5)})}), G.WHITE22_3283, Value(0.1), Value(0.16)}; invoke(t187389, NM(49), SITE(125120), t187390, uint32_t(4)); }); });
(void)({ const Value t187391 = B13_84935; ({ const Value t187392[] = {listed({listed({add(x_84944, Value(1.0)), Value(2.1)}), listed({add(x_84944, Value(2.7)), Value(4.6)})}), G.WHITE22_3283, Value(0.22), Value(0.1)}; invoke(t187391, NM(49), SITE(125121), t187392, uint32_t(4)); }); });
{ double e_84949 = 0.0;
for (; (e_84949 < 9.0); (e_84949 = (e_84949 + 1.0))) {
{
(void)({ const Value t187394 = B13_84935; ({ const Value t187395[] = {({ Value t187396 = add(x_84944, Value(0.25)); add(t187396, Value((e_84949 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t187394, NM(262), SITE(125122), t187395, uint32_t(4)); }); });
(void)({ const Value t187397 = B13_84935; ({ const Value t187398[] = {({ Value t187399 = add(x_84944, Value(0.25)); add(t187399, Value((e_84949 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t187397, NM(262), SITE(125123), t187398, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t187400[] = {B13_84935, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_3298, undefined, t187400, uint32_t(4)); });
(void)({ const Value t187401[] = {B13_84935, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_3294, undefined, t187401, uint32_t(2)); });
(void)({ sd_84938; undefined; });
return undefined;
}
// function 101591
Value w14054(const Call& c) { (void)c;     Value __85644 = c[0]; Value e_85645 = c[1]; 
return Value((Jmod(num(e_85645), 2.0) == 0.0));
}
// function 102439
Value w14138(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_86056 = c.fn->held_()[0]; const Value b_86057 = c.fn->held_()[1]; const Value t_86058 = c.fn->held_()[2];  Value i_86059 = c[0]; 
return ({ const Value t190311[] = {element(a2_86056, i_86059), element(b_86057, i_86059), t_86058}; call(G.mix3_261, undefined, t190311, uint32_t(3)); });
}
// eve3 102474
Value w14142(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86076 = c[0]; 
return ({ const Value t190348 = K2_86076; Value t190347 = get(t190348, NM(3300), SITE(126827)); if (t190347.none()) { t190347 = Value(({ Value t190350 = get(get(K2_86076, NM(192), SITE(126829)), NM(224), SITE(126830)); Jmax(num(t190350), (0.9 * num(({ const Value t190349[] = {Value((-num(get(get(get(K2_86076, NM(347), SITE(126831)), NM(292), SITE(126832)), NM(350), SITE(126833))))), Value((-0.13)), Value(0.03)}; call(G.ease_263, undefined, t190349, uint32_t(3)); })))); })); set(t190348, NM(3300), t190347, SITE(126828)); } t190347; });
}
// sasa 102773
Value w14184(const Call& c) { Globals& G = *now_; (void)c;     Value set__86383 = c[0]; Value h4_86384 = c[1]; Value all6_86385 = c[2]; 
(void)(G.POOL3_3470 = all6_86385);
Value l_86386 = ({ const Value t190871[] = {Value(6.0), G.sasa_3466}; call(set__86383, undefined, t190871, uint32_t(2)); });
(void)({ const bool t190872 = true; set(l_86386, NM(305), Value(t190872), SITE(127057)); t190872; });
return l_86386;
}
// whole 103304
Value w14209(const Call& c) { Globals& G = *now_; (void)c;     Value n3_86502 = c[0]; Value f3_86503 = c[1]; Value K2_86504 = c[2]; Value P15_86505 = c[3]; Value a2_86506 = c[4]; Value w_86507 = c[5]; Value s2_86508 = c[6]; Value X_86509 = c[7]; Value o_86510 = restArgs(c, 8); 
return ({ const Value t191130[] = {K2_86504, glue({n3_86502, s2_86508, TX(129), Value(Jround(num(add(X_86509, a2_86506))))}), ({ const Value t191131 = P15_86505; ({ const Value t191132[] = {Value(0.0)}; invoke(t191131, NM(114), SITE(127175), t191132, uint32_t(1)); }); }), ({ const Value t191133 = P15_86505; ({ const Value t191134[] = {Value(0.0)}; invoke(t191133, NM(271), SITE(127176), t191134, uint32_t(1)); }); }), get(P15_86505, NM(265), SITE(127177)), listed({Value((num(a2_86506) - 5.0)), Value(90.0), add(add(a2_86506, w_86507), Value(5.0)), Value(2.0)}), Value(function(w14210, "", 2, {f3_86503, a2_86506, w_86507, s2_86508, X_86509, o_86510}, 2)), Value(function(w14211, "", 1, {P15_86505}, 2))}; call(G.kept4_2079, undefined, t191130, uint32_t(8)); });
}
// function 106622
Value w14383(const Call& c) { Globals& G = *now_; (void)c;     Value v_87648 = c[0]; 
return ({ const Value t193911 = ({ const Value t193909 = Value(Jround(num(({ const Value t193908[] = {v_87648, Value(0.0), Value(255.0)}; call(G.clamp4_260, undefined, t193908, uint32_t(3)); })))); ({ const Value t193910[] = {Value(16.0)}; invoke(t193909, NM(1155), SITE(128613), t193910, uint32_t(1)); }); }); ({ const Value t193912[] = {Value(2.0), TX(10)}; invoke(t193911, NM(1156), SITE(128614), t193912, uint32_t(2)); }); });
}
// teapickers 107553
Value w14489(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88334 = c[0]; Value q2_88335 = c[1]; Value T6_88336 = c[2]; 
double n3_88337 = (3.0 + double(i32((num(({ const Value t195945 = T6_88336; ({ const Value t195946[] = {Value(1.0)}; invoke(t195945, NM(158), SITE(129764), t195946, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P15_88338 = ({ const Value t195947[] = {K2_88334, T6_88336}; call(G.at10_3582, undefined, t195947, uint32_t(2)); }); Value f3_88339 = ({ const Value t195948[] = {K2_88334}; call(G.near6_2704, undefined, t195948, uint32_t(1)); });
{ double j_88340 = 0.0;
for (; (j_88340 < n3_88337); (j_88340 = (j_88340 + 1.0))) {
{
double a2_88341 = ((j_88340 - (n3_88337 / 2.0)) * 1.8);
(void)({ const Value t195950 = K2_88334; ({ const Value t195951[] = {add(get(q2_88335, NM(78), SITE(129765)), Value(a2_88341)), get(q2_88335, NM(139), SITE(129766)), ({ Obj* t195952 = object(8); copyInto(t195952, ({ const Value t195953 = K2_88334; ({ const Value t195954[] = {({ Value t195955 = get(q2_88335, NM(141), SITE(129767)); add(t195955, Value(j_88340)); })}; invoke(t195953, NM(379), SITE(129768), t195954, uint32_t(1)); }); })); t195952->put(NM(92), TX(9075)); t195952->put(NM(98), TX(9075)); t195952->put(NM(104), Value(2.0)); t195952->put(NM(105), TX(8209)); t195952->put(NM(144), TX(979)); t195952->put(NM(154), Value(({ double t195956 = (num(get(K2_88334, NM(154), SITE(129769))) * 0.5); (t195956 + j_88340); }))); t195952->put(NM(145), Value((truthy(double(i32(j_88340) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t195952}; })}; invoke(t195950, NM(157), SITE(129770), t195951, uint32_t(3)); }); });
(void)({ const Value t195957 = P15_88338; ({ const Value t195958[] = {listed({listed({listed({Value((a2_88341 - 0.16)), Value(1.3)}), listed({Value((a2_88341 + 0.16)), Value(1.0)})})}), ({ const Value t195959[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_88339, undefined, t195959, uint32_t(1)); }), Value(1.4)}; invoke(t195957, NM(276), SITE(129771), t195958, uint32_t(3)); }); });
(void)({ const Value t195960 = P15_88338; ({ const Value t195961[] = {listed({listed({Value((a2_88341 + (truthy(double(i32(j_88340) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_88341 + (truthy(double(i32(j_88340) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_88341 + (truthy(double(i32(j_88340) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_88341 + (truthy(double(i32(j_88340) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t195962[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_88339, undefined, t195962, uint32_t(1)); })}; invoke(t195960, NM(275), SITE(129772), t195961, uint32_t(2)); }); });
}
} }
return undefined;
}
// SHORE2 108155
Value w14553(const Call& c) { Globals& G = *now_; (void)c;     Value sd_88636 = c[0]; Value X_88637 = c[1]; 
return Value(({ double t196557 = (92.0 + (14.0 * num(({ const Value t196555[] = {sd_88636, Value(620.0), Value((num(X_88637) / 420.0))}; call(G.noise_265, undefined, t196555, uint32_t(3)); })))); (t196557 + (5.0 * num(({ const Value t196556[] = {sd_88636, Value(621.0), Value((num(X_88637) / 120.0))}; call(G.noise_265, undefined, t196556, uint32_t(3)); })))); }));
}
// softly2 108166
Value w14556(const Call& c) { (void)c;     Value z_88655 = c[0]; Value f3_88656 = c[1]; 
if (less(z_88655, Value(100.0), 0)) {
return ({ const Value t196576[] = {Value(0.0)}; call(f3_88656, undefined, t196576, uint32_t(1)); });
}
double r_88657 = Jmin((num(z_88655) * 0.42), 520.0);
return Value((num(({ Value t196587 = ({ Value t196585 = ({ Value t196583 = ({ Value t196581 = ({ Value t196579 = ({ const Value t196577[] = {Value((-r_88657))}; call(f3_88656, undefined, t196577, uint32_t(1)); }); add(t196579, ({ const Value t196578[] = {Value(((-r_88657) * 0.6))}; call(f3_88656, undefined, t196578, uint32_t(1)); })); }); add(t196581, ({ const Value t196580[] = {Value(((-r_88657) * 0.2))}; call(f3_88656, undefined, t196580, uint32_t(1)); })); }); add(t196583, ({ const Value t196582[] = {Value((r_88657 * 0.2))}; call(f3_88656, undefined, t196582, uint32_t(1)); })); }); add(t196585, ({ const Value t196584[] = {Value((r_88657 * 0.6))}; call(f3_88656, undefined, t196584, uint32_t(1)); })); }); add(t196587, ({ const Value t196586[] = {Value(r_88657)}; call(f3_88656, undefined, t196586, uint32_t(1)); })); })) / 6.0));
}
// tools 109214
Value w14624(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_88915 = c[0]; Value f3_88916 = c[1]; Value t197147 = c[2]; if (t197147.undef()) t197147 = Value(900.0); Value w_88917 = t197147; Value t197148 = c[3]; if (t197148.undef()) t197148 = Value(3.0); Value scale_88918 = t197148; 
(void)({ const Value t197149 = get(self, NM(122), SITE(130450)); invoke(t197149, NM(35), SITE(130451), nullptr, uint32_t(0)); });
{ Finally fin_197150([&] {
(void)({ const Value t197151 = get(self, NM(122), SITE(130452)); invoke(t197151, NM(40), SITE(130453), nullptr, uint32_t(0)); });
});
{
return ({ const Value t197152 = self; ({ const Value t197153[] = {get(self, NM(122), SITE(130454)), w_88917, Value(300.0), made(SHAPE(2147), {s2_88915, scale_88918}), f3_88916}; invoke(t197152, NM(2029), SITE(130455), t197153, uint32_t(5)); }); });
}
}
}
// tube 111163
Value w14772(const Call& c) { Globals& G = *now_; (void)c;     Value l_89702 = c[0]; 
double s2_89703 = (-2.6);
(void)({ const Value t198315[] = {l_89702, Value(s2_89703), Value(27.6), Value(3.6), Value(7.8), Value(9.2), listed({Value(186.0), Value(174.0), Value(152.0)})}; call(G.onEnd_3789, undefined, t198315, uint32_t(7)); });
for (Walk t198316(listed({Value(6.5), Value(9.5)})); t198316.next();) { Value y_89704 = t198316.now();
(void)({ const Value t198317[] = {l_89702, Value(s2_89703), Value(27.6), y_89704, Value(7.8), Value(0.22), listed({Value(164.0), Value(154.0), Value(136.0)}), Value(0.08)}; call(G.onEnd_3789, undefined, t198317, uint32_t(8)); });
}
(void)({ const Value t198318[] = {l_89702, Value(s2_89703), Value(31.6), Value(9.72), Value(0.9), Value(3.08), listed({Value(160.0), Value(150.0), Value(132.0)}), Value(0.08)}; call(G.onEnd_3789, undefined, t198318, uint32_t(8)); });
return undefined;
}
// flanks2 111187
Value w14775(const Call& c) { Globals& G = *now_; (void)c;     Value land2_89717 = c[0]; Value i_89718 = c[1]; Value mid5_89719 = c[2]; Value front6_89720 = c[3]; 
Value l_89721 = Value(array());
(void)({ Value t198333; t198333 = ({ const Value t198334 = G.ENDS_3792; const Value t198335 = element(t198334, ({ const Value t198336[] = {land2_89717, i_89718}; call(G.kindOf_647, undefined, t198336, uint32_t(2)); })); if (t198335.none()) goto L198332; ({ const Value t198337[] = {l_89721, i_89718}; call(t198335, t198334, t198337, uint32_t(2)); }); }); L198332: t198333; });
return (truthy(lengthOf(l_89721, SITE(131214))) ? ({ const Value t198338 = l_89721; ({ const Value t198339[] = {Value(function(w14776, "", 1, {mid5_89719, i_89718, front6_89720}, 2))}; invoke(t198338, NM(16), SITE(131213), t198339, uint32_t(1)); }); }) : null);
}
// metro 111729
Value w14821(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_89960 = c[0]; const Value t198714 = c[1]; needObject(t198714); Value h4_89961 = get(t198714, NM(203), SITE(131503)); Value o_89962 = get(t198714, NM(143), SITE(131504)); Value T6_89963 = c[2]; Value E2_89964 = c[3]; Value s2_89965 = c[4]; Value time_89966 = c[5]; 
for (Walk t198715(listed({Value(0.0), Value(1.0)})); t198715.next();) { Value k_89967 = t198715.now();
{
Value t_89968 = ({ Value t198716 = get(l_89960, NM(126), SITE(131505)); f68(t198716, get(l_89960, NM(127), SITE(131506)), k_89967, time_89966); });
if (!truthy(t_89968)) {
continue;
}

(void)({ const Value t198717 = get(t_89968, NM(194), SITE(131507)); set(self, NM(725), t198717, SITE(131508)); t198717; });
{ double j_89978 = 0.0;
for (; ({ double t198719 = j_89978; less(Value(t198719), get(G.METRO_409, NM(193), SITE(131509)), 0); }); (j_89978 = (j_89978 + 1.0))) {
{
Value X_89979 = ({ Value t198722 = get(t_89968, NM(7), SITE(131510)); add(t198722, Value(({ double t198721 = ((less(get(t_89968, NM(145), SITE(131512)), Value(0.0), 1) ? ({ double t198720 = (num(get(G.METRO_409, NM(193), SITE(131511))) - 1.0); (t198720 - j_89978); }) : j_89978) + 0.5); (t198721 * num(get(G.METRO_409, NM(192), SITE(131513)))); }))); });
if ((less(X_89979, Value((num(s2_89965) - 60.0)), 0) || less(X_89979, add(s2_89965, Value(1900.0)), 1))) {
continue;
}
Value f3_89980 = f14822(add(X_89979, Value((num(get(t_89968, NM(145), SITE(131514))) * 9.85))), h4_89961, o_89962, l_89960, T6_89963, k_89967, E2_89964); Value b_89981 = f14822(Value((num(X_89979) - (num(get(t_89968, NM(145), SITE(131515))) * 9.85))), h4_89961, o_89962, l_89960, T6_89963, k_89967, E2_89964);
if (truthy(({ const Value t198723 = f3_89980; !truthy(t198723) ? t198723 : b_89981; }))) {
(void)({ const Value t198724 = self; ({ const Value t198725[] = {TX(9152), Value(j_89978), get(G.METRO_409, NM(193), SITE(131516)), f3_89980, b_89981, Value(function(w14823, "", 0, {}, 2)), Value((num(X_89979) - num(s2_89965))), Value(0.0)}; invoke(t198724, NM(2845), SITE(131517), t198725, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// place9 111733
Value f14822(Value X_89970, Value h4_89961, Value o_89962, Value l_89960, Value T6_89963, Value k_89967, Value E2_89964) { Globals& G = *now_; 
double n3_89971 = std::floor((num(X_89970) / 100.0)); Value H6_89972 = ({ const Value t198726 = h4_89961; ({ const Value t198727[] = {Value(n3_89971)}; invoke(t198726, NM(197), SITE(131518), t198727, uint32_t(1)); }); }); Value O2_89973 = ({ const Value t198728 = o_89962; ({ const Value t198729[] = {Value(n3_89971)}; invoke(t198728, NM(197), SITE(131519), t198729, uint32_t(1)); }); });
if ((((!truthy(H6_89972) || !truthy(O2_89973)) || less(X_89970, get(l_89960, NM(131), SITE(131520)), 0)) || less(X_89970, get(l_89960, NM(543), SITE(131521)), 1))) {
return null;
}
double u_89974 = ({ double t198730 = (num(X_89970) - (n3_89971 * 100.0)); (t198730 / G.PACE3_3829); }); double i_89975 = Jmin((num(lengthOf(H6_89972, SITE(131522))) - 2.0), std::floor(u_89974)); Value p_89976 = ({ const Value t198731 = T6_89963; ({ const Value t198732[] = {X_89970, Value(object())}; invoke(t198731, NM(54), SITE(131523), t198732, uint32_t(2)); }); }); Value b_89977 = ({ const Value t198733 = T6_89963; ({ const Value t198734[] = {p_89976, X_89970, Value(({ Value t198736 = ({ const Value t198735[] = {element(O2_89973, i_89975), element(O2_89973, (i_89975 + 1.0)), Value((u_89974 - i_89975))}; call(G.mix3_261, undefined, t198735, uint32_t(3)); }); (num(t198736) - num(element(get(l_89960, NM(1443), SITE(131524)), k_89967))); }))}; invoke(t198733, NM(2417), SITE(131525), t198734, uint32_t(3)); }); });
return listed({Value(({ Value t198738 = ({ Value t198737 = get(p_89976, NM(7), SITE(131526)); add(t198737, element(b_89977, 0.0)); }); (num(t198738) - num(element(E2_89964, 0.0))); })), Value(({ Value t198740 = ({ const Value t198739[] = {element(H6_89972, i_89975), element(H6_89972, (i_89975 + 1.0)), Value((u_89974 - i_89975))}; call(G.mix3_261, undefined, t198739, uint32_t(3)); }); (num(t198740) - num(element(E2_89964, 1.0))); })), Value(({ Value t198742 = ({ Value t198741 = get(p_89976, NM(139), SITE(131527)); add(t198741, element(b_89977, 1.0)); }); (num(t198742) - num(element(E2_89964, 2.0))); }))});
}
// flat 112817
Value w14869(const Call& c) { (void)c;   const Value L5_90201 = c.fn->held_()[0]; const Value a2_90204 = c.fn->held_()[1]; const Value sc_90200 = c.fn->held_()[2]; const Value out10_90203 = c.fn->held_()[3]; const Value at18_90202 = c.fn->held_()[4];  Value s0_90217 = c[0]; Value s1_90218 = c[1]; Value o0_90219 = c[2]; Value o1_90220 = c[3]; Value c2_90221 = c[4]; Value t198971 = c[5]; if (t198971.undef()) t198971 = Value(0.03); Value h4_90222 = t198971; Value t198972 = c[6]; if (t198972.undef()) t198972 = Value(3.0); Value k_90223 = t198972; Value t198973 = c[7]; if (t198973.undef()) t198973 = o0_90219; Value o2_90224 = t198973; Value t198974 = c[8]; if (t198974.undef()) t198974 = o1_90220; Value o3_90225 = t198974; 
return ({ const Value t198975 = L5_90201; ({ const Value t198976[] = {f14866(s0_90217, o0_90219, h4_90222, sc_90200, out10_90203, at18_90202), f14866(s0_90217, o1_90220, h4_90222, sc_90200, out10_90203, at18_90202), f14866(s1_90218, o3_90225, h4_90222, sc_90200, out10_90203, at18_90202), f14866(s1_90218, o2_90224, h4_90222, sc_90200, out10_90203, at18_90202), c2_90221, k_90223}; invoke(t198975, NM(1437), SITE(131669), t198976, uint32_t(6)); }); });
}
// function 113681
Value w14982(const Call& c) { (void)c;     Value f3_90716 = c[0]; 
return add(get(f3_90716, NM(1779), SITE(132321)), Value(0.8));
}
// function 114093
Value w15074(const Call& c) { (void)c;   const Value o_91265 = c.fn->held_()[0]; const Value e_91274 = c.fn->held_()[1];  Value f3_91279 = c[0]; 
return add(({ const Value t200665[] = {f3_91279}; call(o_91265, undefined, t200665, uint32_t(1)); }), e_91274);
}
// bit 116506
Value w15295(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_92133 = c[0]; Value x_92134 = c[1]; Value y_92135 = c[2]; Value vx_92136 = c[3]; Value vy_92137 = c[4]; Value a2_92138 = c[5]; Value b_92139 = c[6]; Value t201905 = c[7]; if (t201905.undef()) t201905 = Value(0.0); Value spin_92140 = t201905; 
Value s2_92141 = get(self, NM(684), SITE(133796)); double i_92142 = (num(get(self, NM(3375), SITE(133797))) * 11.0);
(void)({ const double t201907 = ({ Value t201906 = add(get(self, NM(3375), SITE(133798)), Value(1.0)); Jmod(num(t201906), G.NB_4025); }); set(self, NM(3375), Value(t201907), SITE(133799)); t201907; });
(void)({ const Value t201908 = x_92134; put(s2_92141, Value(i_92142), t201908); t201908; });
(void)({ const Value t201909 = y_92135; put(s2_92141, Value((i_92142 + 1.0)), t201909); t201909; });
(void)({ const Value t201910 = vx_92136; put(s2_92141, Value((i_92142 + 2.0)), t201910); t201910; });
(void)({ const Value t201911 = vy_92137; put(s2_92141, Value((i_92142 + 3.0)), t201911); t201911; });
(void)({ const double t201913 = ({ Value t201912 = call(G.rnd2_4019, undefined, nullptr, uint32_t(0)); (num(t201912) * G.TAU56_4014); }); put(s2_92141, Value((i_92142 + 4.0)), Value(t201913)); t201913; });
(void)({ const Value t201915 = ({ const Value t201914 = spin_92140; truthy(t201914) ? t201914 : Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 14.0)); }); put(s2_92141, Value((i_92142 + 5.0)), t201915); t201915; });
(void)({ const Value t201916 = a2_92138; put(s2_92141, Value((i_92142 + 6.0)), t201916); t201916; });
(void)({ const Value t201917 = b_92139; put(s2_92141, Value((i_92142 + 7.0)), t201917); t201917; });
(void)({ const Value t201918 = type_92133; put(s2_92141, Value((i_92142 + 8.0)), t201918); t201918; });
(void)({ const double t201919 = 1.0; put(s2_92141, Value((i_92142 + 9.0)), Value(t201919)); t201919; });
(void)({ const double t201920 = 0.0; put(s2_92141, Value((i_92142 + 10.0)), Value(t201920)); t201920; });
{
Value Z6_92143 = get(self, NM(825), SITE(133800)); double j_92144 = ((i_92142 / 11.0) * 3.0); Value q2_92145 = ({ const Value t201921[] = {({ const Value t201923 = add(({ const Value t201922 = get(self, NM(1940), SITE(133801)); truthy(t201922) ? t201922 : Value(0.0); }), Value(1.0)); set(self, NM(1940), t201923, SITE(133802)); t201923; })}; call(G.aside3_4031, undefined, t201921, uint32_t(1)); });
(void)({ const Value t201924 = element(q2_92145, 0.0); put(Z6_92143, Value(j_92144), t201924); t201924; });
(void)({ const double t201927 = ({ Value t201926 = element(q2_92145, 1.0); (num(t201926) * num(({ const Value t201925 = element(G.WIDE11_4030, type_92133); truthy(t201925) ? t201925 : Value(1.0); }))); }); put(Z6_92143, Value((j_92144 + 1.0)), Value(t201927)); t201927; });
(void)({ const Value t201928 = element(q2_92145, 2.0); put(Z6_92143, Value((j_92144 + 2.0)), t201928); t201928; });
}
return Value(i_92142);
}
// fly 116633
Value w15298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_92182 = c[0]; 
Value g_92183 = get(self, NM(3379), SITE(133832)); double X_92184 = ({ Value t202091 = ({ Value t202089 = get(self, NM(752), SITE(133833)); add(t202089, get(self, NM(267), SITE(133834))); }); (num(t202091) - (num(({ const Value t202090 = get(c2_92182, NM(202), SITE(133835)); truthy(t202090) ? t202090 : Value(0.0); })) * 0.3)); }); Value h4_92185 = get(c2_92182, NM(421), SITE(133836)); Value k_92186 = get(self, NM(57), SITE(133837)); Value v_92187 = get(c2_92182, NM(188), SITE(133838)); double many4_92188 = Jmin(1.0, num(h4_92185)); bool boxy_92189 = (equal(k_92186, TX(672)) || equal(k_92186, TX(669)));
if ((less(get(c2_92182, NM(1959), SITE(133839)), Value(35.0), 1) && (((equal(k_92186, TX(2649)) || boxy_92189) || equal(k_92186, TX(9192))) || equal(k_92186, TX(9193))))) {
{ double n3_92190 = 0.0;
for (; (n3_92190 < ((16.0 * many4_92188) + 4.0)); (n3_92190 = (n3_92190 + 1.0))) {
(void)({ const Value t202093 = self; ({ const Value t202094[] = {get(G.BIT_4027, NM(296), SITE(133840)), Value(((X_92184 - 1.2) + (num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.4))), Value(({ Value t202096 = get(g_92183, NM(471), SITE(133841)); (num(t202096) * num(({ const Value t202095[] = {Value(0.65), Value(0.95)}; call(G.between3_4021, undefined, t202095, uint32_t(2)); }))); })), Value((num(({ const Value t202097[] = {Value((-0.06)), Value(0.34)}; call(G.between3_4021, undefined, t202097, uint32_t(2)); })) * num(v_92187))), ({ const Value t202098[] = {Value(0.5), Value(4.5)}; call(G.between3_4021, undefined, t202098, uint32_t(2)); }), ({ const Value t202099[] = {Value(0.025), Value(0.06)}; call(G.between3_4021, undefined, t202099, uint32_t(2)); }), Value(0.02)}; invoke(t202093, NM(3380), SITE(133842), t202094, uint32_t(7)); }); });
} }
}
if (less(get(c2_92182, NM(1959), SITE(133843)), Value(12.0), 1)) {
{ double n3_92191 = 0.0;
for (; (n3_92191 < ((9.0 * many4_92188) + 1.0)); (n3_92191 = (n3_92191 + 1.0))) {
(void)({ const Value t202101 = self; ({ const Value t202102[] = {get(G.BIT_4027, NM(3377), SITE(133844)), Value(((X_92184 - 0.1) - (num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))) * 0.5))), ({ const Value t202103[] = {Value(0.2), Value(0.8)}; call(G.between3_4021, undefined, t202103, uint32_t(2)); }), Value((num(({ const Value t202104[] = {Value((-0.13)), Value(0.22)}; call(G.between3_4021, undefined, t202104, uint32_t(2)); })) * num(v_92187))), ({ const Value t202105[] = {Value(1.0), Value((3.0 + (4.0 * many4_92188)))}; call(G.between3_4021, undefined, t202105, uint32_t(2)); }), ({ const Value t202106[] = {Value(0.06), Value(0.26)}; call(G.between3_4021, undefined, t202106, uint32_t(2)); }), ({ const Value t202107[] = {Value(0.03), Value(0.1)}; call(G.between3_4021, undefined, t202107, uint32_t(2)); })}; invoke(t202101, NM(3380), SITE(133845), t202102, uint32_t(7)); }); });
} }
}
{ double n3_92192 = 0.0;
for (; (n3_92192 < (5.0 * many4_92188)); (n3_92192 = (n3_92192 + 1.0))) {
(void)({ const Value t202109 = self; ({ const Value t202110[] = {get(G.BIT_4027, NM(3381), SITE(133846)), Value((X_92184 - 0.2)), ({ const Value t202111[] = {Value(0.2), Value(0.6)}; call(G.between3_4021, undefined, t202111, uint32_t(2)); }), Value((num(({ const Value t202112[] = {Value((-0.4)), Value(0.1)}; call(G.between3_4021, undefined, t202112, uint32_t(2)); })) * num(v_92187))), ({ const Value t202113[] = {Value(0.5), Value(5.0)}; call(G.between3_4021, undefined, t202113, uint32_t(2)); }), ({ const Value t202114[] = {Value(0.02), Value(0.05)}; call(G.between3_4021, undefined, t202114, uint32_t(2)); }), Value(0.03)}; invoke(t202109, NM(3380), SITE(133847), t202110, uint32_t(7)); }); });
} }
if ((less(h4_92185, Value(0.3), 1) && (equal(k_92186, TX(2649)) || boxy_92189))) {
(void)({ const Value t202115 = self; ({ const Value t202116[] = {get(G.BIT_4027, NM(3382), SITE(133848)), Value((X_92184 - 0.1)), Value(0.45), Value((((-0.07) * num(v_92187)) - 0.5)), Value((2.2 + (2.0 * many4_92188))), Value((equal(k_92186, TX(669)) ? 1.2 : 0.9)), Value(0.1), Value((-4.0))}; invoke(t202115, NM(3380), SITE(133849), t202116, uint32_t(8)); }); });
}
if ((equal(k_92186, TX(9194)) && less(get(c2_92182, NM(1959), SITE(133850)), Value(20.0), 1))) {
{
(void)({ const Value t202117 = self; ({ const Value t202118[] = {get(G.BIT_4027, NM(107), SITE(133851)), Value((X_92184 - 0.1)), Value(0.3), Value(((-0.1) * num(v_92187))), Value((3.0 + (2.0 * many4_92188))), Value(0.75), Value(0.16), Value(5.0)}; invoke(t202117, NM(3380), SITE(133852), t202118, uint32_t(8)); }); });
(void)({ const Value t202119 = self; ({ const Value t202120[] = {get(G.BIT_4027, NM(701), SITE(133853)), Value((X_92184 - 0.1)), Value(0.2), Value(((-0.16) * num(v_92187))), Value((4.0 + (2.0 * many4_92188))), Value(0.5), Value(0.05), Value(9.0)}; invoke(t202119, NM(3380), SITE(133854), t202120, uint32_t(8)); }); });
}
}
if (equal(k_92186, TX(144))) {
{ double n3_92193 = 0.0;
for (; (n3_92193 < 3.0); (n3_92193 = (n3_92193 + 1.0))) {
(void)({ const Value t202122 = self; ({ const Value t202123[] = {get(G.BIT_4027, NM(1520), SITE(133855)), Value((X_92184 - 0.1)), Value((1.9 + (num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.6))), Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 7.0)), ({ const Value t202124[] = {Value(3.0), Value(9.0)}; call(G.between3_4021, undefined, t202124, uint32_t(2)); }), Value(0.7), Value(0.09), Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 16.0))}; invoke(t202122, NM(3380), SITE(133856), t202123, uint32_t(8)); }); });
} }
}
if (((equal(get(c2_92182, NM(2122), SITE(133857)), Value(2.0)) && equal(k_92186, TX(2649))) && less(call(G.rnd2_4019, undefined, nullptr, uint32_t(0)), Value(0.55), 0))) {
{
(void)({ const double t202125 = 1.0; set(self, NM(741), Value(t202125), SITE(133858)); t202125; });
(void)({ const Value t202126 = self; ({ const Value t202127[] = {get(G.BIT_4027, NM(754), SITE(133859)), ({ Value t202128 = get(self, NM(255), SITE(133860)); add(t202128, get(g_92183, NM(387), SITE(133861))); }), add(get(g_92183, NM(3383), SITE(133862)), Value(0.1)), Value((-num(({ const Value t202129[] = {Value(3.0), Value(6.5)}; call(G.between3_4021, undefined, t202129, uint32_t(2)); })))), ({ const Value t202130[] = {Value(1.5), Value(3.2)}; call(G.between3_4021, undefined, t202130, uint32_t(2)); }), get(g_92183, NM(3383), SITE(133863)), get(g_92183, NM(3383), SITE(133864)), Value(1.0)}; invoke(t202126, NM(3380), SITE(133865), t202127, uint32_t(8)); }); });
}
}
if ((less(h4_92185, Value(0.75), 1) && !truthy(get(c2_92182, NM(581), SITE(133866))))) {
{ double n3_92194 = 0.0;
for (; (n3_92194 < 3.0); (n3_92194 = (n3_92194 + 1.0))) {
(void)({ const Value t202132 = self; ({ const Value t202133[] = {get(G.BIT_4027, NM(939), SITE(133867)), Value(((X_92184 + 0.6) + (n3_92194 * 0.5))), Value(1.1), Value((num(({ const Value t202134[] = {Value(0.05), Value(0.22)}; call(G.between3_4021, undefined, t202134, uint32_t(2)); })) * num(v_92187))), ({ const Value t202135[] = {Value(2.5), Value(6.0)}; call(G.between3_4021, undefined, t202135, uint32_t(2)); }), Value(0.31), Value(0.1), Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 6.0))}; invoke(t202132, NM(3380), SITE(133868), t202133, uint32_t(8)); }); });
} }
}
{ double n3_92195 = 0.0;
for (; (n3_92195 < ((12.0 * many4_92188) + 3.0)); (n3_92195 = (n3_92195 + 1.0))) {
(void)({ const Value t202137 = self; ({ const Value t202138[] = {Value(5.0), Value((X_92184 - num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))))), Value((0.1 + (num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))) * 0.5))), Value(((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 3.0) - 1.0)), Value((num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))) * 2.2)), ({ const Value t202139[] = {Value(1.2), Value(2.6)}; call(G.between3_4021, undefined, t202139, uint32_t(2)); }), Value(1.1)}; invoke(t202137, NM(979), SITE(133869), t202138, uint32_t(7)); }); });
} }
{ double n3_92196 = 0.0;
for (; (n3_92196 < (16.0 * many4_92188)); (n3_92196 = (n3_92196 + 1.0))) {
(void)({ const Value t202141 = self; ({ const Value t202142[] = {Value((X_92184 - 0.1)), ({ const Value t202143[] = {Value(0.15), Value(0.7)}; call(G.between3_4021, undefined, t202143, uint32_t(2)); }), Value(((-num(({ const Value t202144[] = {Value(0.05), Value(0.35)}; call(G.between3_4021, undefined, t202144, uint32_t(2)); }))) * num(v_92187))), ({ const Value t202145[] = {Value(0.0), Value(5.0)}; call(G.between3_4021, undefined, t202145, uint32_t(2)); }), ({ const Value t202146[] = {Value(0.2), Value(0.6)}; call(G.between3_4021, undefined, t202146, uint32_t(2)); })}; invoke(t202141, NM(3384), SITE(133870), t202142, uint32_t(5)); }); });
} }
return Value(less(get(self, NM(741), SITE(133871)), Value(0.0), 1));
}
// cuts 117759
Value w15323(const Call& c) { (void)c;     Value sc_92286 = c[0]; Value out10_92287 = c[1]; Value a2_92288 = c[2]; Value b_92289 = c[3]; 
Value l_92290 = listed({a2_92288});
{ double X_92291 = ((std::floor(((num(a2_92288) / 10.0) + 0.000001)) * 10.0) + 10.0);
for (; ({ double t202404 = X_92291; (t202404 < (num(b_92289) - 0.01)); }); (void)(X_92291 = (X_92291 + 10.0))) {
(void)({ const Value t202405 = l_92290; ({ const Value t202406[] = {Value(X_92291)}; invoke(t202405, NM(2), SITE(134099), t202406, uint32_t(1)); }); });
} }
(void)({ const Value t202407 = l_92290; ({ const Value t202408[] = {b_92289}; invoke(t202407, NM(2), SITE(134100), t202408, uint32_t(1)); }); });
return ({ const Value t202409 = l_92290; ({ const Value t202410[] = {Value(function(w15324, "", 1, {sc_92286, out10_92287}, 2))}; invoke(t202409, NM(16), SITE(134101), t202410, uint32_t(1)); }); });
}
// function 118174
Value w15354(const Call& c) { (void)c;     Value __92363 = c[0]; Value i_92364 = c[1]; 
return Value((num(i_92364) * 10.0));
}
// function 118217
Value w15360(const Call& c) { (void)c;     Value q2_92378 = c[0]; 
return q2_92378;
}
// lowOf 118331
Value w15379(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_92432 = c[0]; 
Value M7_92433 = ({ const Value t202800 = self; Value t202799 = get(t202800, NM(1330), SITE(134432)); if (t202799.none()) { t202799 = construct(global(NM(439), SITE(134434)), nullptr, uint32_t(0)); set(t202800, NM(1330), t202799, SITE(134433)); } t202799; });
Value v_92434 = ({ const Value t202801 = M7_92433; ({ const Value t202802[] = {s2_92432}; invoke(t202801, NM(197), SITE(134435), t202802, uint32_t(1)); }); });
if (({ Value t202803 = v_92434; equal(t202803, ({ 0.0; undefined; })); })) {
{
(void)(v_92434 = Value(1000000000.0));
{ double e_92435 = (-2400.0);
for (; (e_92435 <= 6400.0); (void)(e_92435 = (e_92435 + 400.0))) {
(void)(v_92434 = Value(({ Value t202807 = v_92434; Jmin(num(t202807), num(({ const Value t202805 = get(self, NM(4), SITE(134436)); ({ const Value t202806[] = {add(s2_92432, Value(e_92435))}; invoke(t202805, NM(42), SITE(134437), t202806, uint32_t(1)); }); }))); })));
} }
(void)(v_92434 = Value((num(v_92434) - 40.0)));
if (less(get(M7_92433, NM(198), SITE(134438)), Value(600.0), 1)) {
(void)({ const Value t202808 = M7_92433; invoke(t202808, NM(199), SITE(134439), nullptr, uint32_t(0)); });
}
(void)({ const Value t202809 = M7_92433; ({ const Value t202810[] = {s2_92432, v_92434}; invoke(t202809, NM(200), SITE(134440), t202810, uint32_t(2)); }); });
}
}
return v_92434;
}
// freeOf 118868
double f15457(Value X2_92969, Value z_92970, Value seen2_92936) { Globals& G = *now_; 
double k2_92971 = 1.0;
for (Walk t204114(seen2_92936); t204114.next();) { Value g_92972 = t204114.now();
(void)(k2_92971 = ({ double t204120 = k2_92971; Jmin(t204120, ({ Value t204118 = ({ const Value t204115[] = {Value((num(get(g_92972, NM(78), SITE(135516))) - num(X2_92969))), Value(150.0), Value(230.0)}; call(G.ease_263, undefined, t204115, uint32_t(3)); }); Value t204119 = ({ const Value t204116[] = {Value((num(X2_92969) - num(get(g_92972, NM(78), SITE(135517))))), Value(14.0), Value(50.0)}; call(G.ease_263, undefined, t204116, uint32_t(3)); }); Jmax(Jmax(num(t204118), num(t204119)), num(({ const Value t204117[] = {z_92970, add(get(g_92972, NM(139), SITE(135518)), Value(36.0)), add(get(g_92972, NM(139), SITE(135519)), Value(70.0))}; call(G.ease_263, undefined, t204117, uint32_t(3)); }))); })); }));
}
return k2_92971;
}
// crowned 119658
Value w15600(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_93738 = c[0]; Value z_93739 = c[1]; Value side8_93740 = c[2]; Value half6_93741 = c[3]; Value out10_93742 = c[4]; 
if (truthy(({ const Value t205271 = get(self, NM(351), SITE(136531)); truthy(t205271) ? t205271 : get(get(self, NM(4), SITE(136532)), NM(123), SITE(136533)); }))) {
return Value(0.0);
}
Value w_93743 = get(self, NM(4), SITE(136534)); Value M7_93744 = construct(global(NM(439), SITE(136535)), nullptr, uint32_t(0)); Value tops2_93745 = Value(function(w15601, "tops2", 3, {M7_93744, out10_93742, side8_93740, w_93743, self}, 2));
double most2_93746 = 0.0;
for (Walk t205272(listed({Value((num(X_93738) - num(half6_93741))), X_93738, add(X_93738, half6_93741)})); t205272.next();) { Value x_93756 = t205272.now();
{
Value D10_93757 = ({ const Value t205273 = self; ({ const Value t205274[] = {Value(std::floor((num(x_93756) / G.PIECE_4115)))}; invoke(t205273, NM(3409), SITE(136536), t205274, uint32_t(1)); }); }); Value p_93758 = ({ const Value t205275 = self; ({ const Value t205276[] = {x_93756, out10_93742}; invoke(t205275, NM(194), SITE(136537), t205276, uint32_t(2)); }); }); double a2_93759 = (std::floor((num(x_93756) / 10.0)) * 10.0); double u_93760 = ((num(x_93756) - a2_93759) / 10.0); double d0_93761 = ({ double t205277 = (num(z_93739) - num((less(side8_93740, Value(0.0), 0) ? add(Value(30.0), get(p_93758, NM(1764), SITE(136538))) : Value(35.6)))); Jmax(t205277, num(add(half6_93741, Value(3.0)))); });
for (Walk t205278(listed({Value(d0_93761), Value((d0_93761 + 10.0))})); t205278.next();) { Value d_93762 = t205278.now();
{
double j_93763 = 0.0;
while ((({ double t205279 = j_93763; (t205279 < (num(lengthOf(D10_93757, SITE(136539))) - 2.0)); }) && less(element(D10_93757, (j_93763 + 1.0)), d_93762, 0))) {
(j_93763 = (j_93763 + 1.0));
}
Value v_93764 = ({ const Value t205280[] = {Value(({ double t205282 = (num(d_93762) - num(element(D10_93757, j_93763))); (t205282 / ({ Value t205281 = element(D10_93757, (j_93763 + 1.0)); (num(t205281) - num(element(D10_93757, j_93763))); })); }))}; call(G.clamp4_260, undefined, t205280, uint32_t(1)); }); Value A3_93765 = ({ const Value t205283[] = {Value(a2_93759), Value(j_93763), D10_93757}; call(tops2_93745, undefined, t205283, uint32_t(3)); }); Value B13_93766 = ({ const Value t205284[] = {Value(a2_93759), Value((j_93763 + 1.0)), D10_93757}; call(tops2_93745, undefined, t205284, uint32_t(3)); }); Value C7_93767 = ({ const Value t205285[] = {Value((a2_93759 + 10.0)), Value(j_93763), D10_93757}; call(tops2_93745, undefined, t205285, uint32_t(3)); }); Value E2_93768 = ({ const Value t205286[] = {Value((a2_93759 + 10.0)), Value((j_93763 + 1.0)), D10_93757}; call(tops2_93745, undefined, t205286, uint32_t(3)); });
(void)(most2_93746 = ({ double t205290 = most2_93746; Jmax(t205290, num(({ const Value t205287[] = {({ const Value t205288[] = {A3_93765, B13_93766, v_93764}; call(G.mix3_261, undefined, t205288, uint32_t(3)); }), ({ const Value t205289[] = {C7_93767, E2_93768, v_93764}; call(G.mix3_261, undefined, t205289, uint32_t(3)); }), Value(u_93760)}; call(G.mix3_261, undefined, t205287, uint32_t(3)); }))); }));
}
}
}
}
return Value(most2_93746);
}
// pt 120170
Value w15659(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value out10_94131 = c.fn->held_()[0];  Value X_94153 = c[0]; Value o_94154 = c[1]; Value h4_94155 = c[2]; 
Value p_94156 = ({ const Value t206284 = self; ({ const Value t206285[] = {X_94153, out10_94131}; invoke(t206284, NM(194), SITE(137763), t206285, uint32_t(2)); }); }); Value l_94157 = ({ const Value t206286[] = {p_94156, o_94154}; call(G.lay2_3677, undefined, t206286, uint32_t(2)); });
return listed({({ Value t206287 = get(p_94156, NM(7), SITE(137764)); add(t206287, element(l_94157, 0.0)); }), Value((num(h4_94155) - num(get(out10_94131, NM(8), SITE(137765))))), ({ Value t206288 = get(p_94156, NM(139), SITE(137766)); add(t206288, element(l_94157, 1.0)); })});
}
// function 124372
Value w15962(const Call& c) { (void)c;   const Value P15_95371 = c.fn->held_()[0]; const Value s2_95372 = c.fn->held_()[1];   
return ({ double t209845 = ((-num(s2_95372)) * 38.0); Value t209846 = listed({Value(104.0), Value(96.0), Value(68.0)}); Value t209847 = listed({Value(104.0), Value(70.0), Value(50.0)}); f5044(P15_95371, Value(t209845), Value(172.0), 1.0, t209846, t209847, ({ 0.0; undefined; }), Value(true)); });
}
// nose 124863
Value w16000(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95440 = c[0]; 
(void)({ Value t210398 = ({ const Value t210397[] = {listed({Value(46.0), Value(70.0), Value(3.0)}), listed({Value(76.0), Value(73.0), Value(5.0)}), listed({Value(80.6), Value(88.0), Value(7.0)}), listed({Value(52.0), Value(85.0), Value(4.0)})}; call(G.pp_4222, undefined, t210397, uint32_t(4)); }); f5033(P15_95440, t210398, Value(70.0), Value(88.0), Value(62.0), Value(78.0), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t210399 = P15_95440; ({ const Value t210400[] = {TX(1999), ({ const Value t210401[] = {listed({Value(76.0), Value(74.0), Value(2.0)}), listed({Value(83.4), Value(77.0), Value(3.0)}), listed({Value(82.0), Value(89.0), Value(4.0)}), listed({Value(78.0), Value(87.0), Value(2.0)})}; call(G.pp_4222, undefined, t210401, uint32_t(4)); })}; invoke(t210399, NM(287), SITE(139937), t210400, uint32_t(2)); }); });
Value d_95441 = ({ const Value t210402[] = {Value(62.0), Value(40.0), Value(80.0), Value(45.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4225, undefined, t210402, uint32_t(7)); });
(void)({ const Value t210403[] = {P15_95440, d_95441, Value(62.0), Value(80.0)}; call(G.hole2_4248, undefined, t210403, uint32_t(4)); });
(void)({ const Value t210404[] = {P15_95440, Value(63.0), Value(80.0), Value(4.0), Value(40.0), Value(44.0), TX(2672), Value(0.75), Value(1.4)}; call(G.slats_4247, undefined, t210404, uint32_t(9)); });
(void)({ const Value t210405 = P15_95440; ({ const Value t210406[] = {d_95441, Value(1.1), TX(378), Value(0.8)}; invoke(t210405, NM(204), SITE(139938), t210406, uint32_t(4)); }); });
(void)({ const Value t210407[] = {P15_95440, ({ const Value t210408[] = {Value(29.0), Value(44.0), Value(37.0), Value(47.0), Value(3.0)}; call(G.pan2_4225, undefined, t210408, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_4248, undefined, t210407, uint32_t(4)); });
(void)({ const Value t210409 = P15_95440; ({ const Value t210410[] = {({ const Value t210411[] = {Value(16.0), Value(108.0), Value(40.0), Value(116.0), Value(1.0)}; call(G.bx3_4223, undefined, t210411, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t210409, NM(202), SITE(139939), t210410, uint32_t(2)); }); });
(void)({ const Value t210412 = P15_95440; ({ const Value t210413[] = {({ const Value t210414[] = {Value(18.0), Value(109.4), Value(38.0), Value(114.8), Value(0.6)}; call(G.bx3_4223, undefined, t210414, uint32_t(5)); }), listed({Value(190.0), Value(70.0), Value(52.0)}), Value(0.75)}; invoke(t210412, NM(202), SITE(139940), t210413, uint32_t(3)); }); });
(void)f5052(P15_95440);
(void)({ const Value t210415[] = {P15_95440, Value(44.0), TX(662), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)})}; call(G.plate5_7767, undefined, t210415, uint32_t(5)); });
return undefined;
}
// bonnet 128568
Value w16254(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96223 = c[0]; 
Value d_96224 = ({ const Value t215271[] = {TX(9985)}; call(G.s_4354, undefined, t215271, uint32_t(1)); });
(void)({ const Value t215272 = P15_96223; ({ const Value t215273[] = {d_96224}; invoke(t215272, NM(202), SITE(141572), t215273, uint32_t(1)); }); });
(void)({ const Value t215274 = P15_96223; ({ const Value t215275[] = {d_96224, Value((-30.0)), Value((-14.6)), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.55), TX(293), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t215274, NM(266), SITE(141573), t215275, uint32_t(4)); }); });
return undefined;
}
// rear 128689
Value w16260(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96261 = c[0]; 
(void)({ const Value t215528 = P15_96261; ({ const Value t215529[] = {Value(75.4), Value(31.8), Value(25.5)}; invoke(t215528, NM(754), SITE(141665), t215529, uint32_t(3)); }); });
(void)({ const Value t215530 = P15_96261; ({ const Value t215531[] = {({ const Value t215532[] = {TX(10037)}; call(G.m_4355, undefined, t215532, uint32_t(1)); }), TX(246)}; invoke(t215530, NM(202), SITE(141666), t215531, uint32_t(2)); }); });
Value Q6_96262 = ({ const Value t215533[] = {G.S72_4365, TX(10038)}; call(G.hull4_4356, undefined, t215533, uint32_t(2)); });
(void)({ const Value t215534 = P15_96261; ({ const Value t215535[] = {Q6_96262}; invoke(t215534, NM(202), SITE(141667), t215535, uint32_t(1)); }); });
(void)({ const Value t215536[] = {P15_96261, Q6_96262, Value(181.0), Value(127.8), Value(26.0), Value(72.0)}; call(G.round11_4359, undefined, t215536, uint32_t(6)); });
(void)({ const Value t215537 = P15_96261; ({ const Value t215538[] = {({ const Value t215539[] = {TX(10039)}; call(G.m_4355, undefined, t215539, uint32_t(1)); }), TX(246)}; invoke(t215537, NM(202), SITE(141668), t215538, uint32_t(2)); }); });
(void)({ const Value t215540 = P15_96261; ({ const Value t215541[] = {({ const Value t215542[] = {TX(10040)}; call(G.m_4355, undefined, t215542, uint32_t(1)); }), Value(99.0), Value(122.0), listed({listed({Value(0.0), TX(364)}), listed({Value(1.0), listed({Value(66.0), Value(80.0), Value(88.0)})})})}; invoke(t215540, NM(266), SITE(141669), t215541, uint32_t(4)); }); });
{ double y_96265 = 102.4;
for (; (y_96265 < 120.0); (void)(y_96265 = (y_96265 + 1.6))) {
(void)({ const Value t215544 = P15_96261; ({ const Value t215545[] = {glue({TX(264), Value((-(50.0 - ((y_96265 - 101.0) * 0.5)))), TX(1), Value(y_96265), TX(9638), Value((50.0 - ((y_96265 - 101.0) * 0.5)))}), Value(0.16), listed({Value(92.0), Value(78.0), Value(66.0)}), Value(0.5)}; invoke(t215544, NM(204), SITE(141670), t215545, uint32_t(4)); }); });
} }
(void)({ const Value t215546 = P15_96261; ({ const Value t215547[] = {({ const Value t215548[] = {TX(10041)}; call(G.s_4354, undefined, t215548, uint32_t(1)); }), Value(95.0), Value(125.0), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.5), TX(371), Value(0.02)}), listed({Value(1.0), TX(293), Value(0.28)})})}; invoke(t215546, NM(1923), SITE(141671), t215547, uint32_t(4)); }); });
(void)({ const Value t215549 = P15_96261; ({ const Value t215550[] = {({ const Value t215551[] = {TX(10042)}; call(G.s_4354, undefined, t215551, uint32_t(1)); }), Value(72.0), Value(92.0), listed({listed({Value(0.0), TX(293), Value(0.0)}), listed({Value(0.6), TX(293), Value(0.16)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t215549, NM(1923), SITE(141672), t215550, uint32_t(4)); }); });
(void)({ const Value t215552 = P15_96261; ({ const Value t215553[] = {TX(10043), Value(1.5), TX(246)}; invoke(t215552, NM(204), SITE(141673), t215553, uint32_t(3)); }); });
(void)({ const Value t215554 = P15_96261; ({ const Value t215555[] = {TX(10044), Value(0.8), TX(246)}; invoke(t215554, NM(204), SITE(141674), t215555, uint32_t(3)); }); });
(void)({ const Value t215556 = P15_96261; ({ const Value t215557[] = {TX(10045), Value(0.5), listed({Value(40.0), Value(45.0), Value(49.0)})}; invoke(t215556, NM(204), SITE(141675), t215557, uint32_t(3)); }); });
Value K2_96263 = ({ const Value t215558[] = {TX(10046)}; call(G.m_4355, undefined, t215558, uint32_t(1)); });
(void)({ const Value t215559 = P15_96261; ({ const Value t215560[] = {K2_96263, Value(82.0), Value(100.0), listed({listed({Value(0.0), TX(371), Value(0.16)}), listed({Value(0.5), TX(293), Value(0.04)}), listed({Value(1.0), TX(293), Value(0.46)})})}; invoke(t215559, NM(266), SITE(141676), t215560, uint32_t(4)); }); });
(void)({ const Value t215561 = P15_96261; ({ const Value t215562[] = {({ const Value t215563[] = {TX(10047)}; call(G.s_4354, undefined, t215563, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.8)}; invoke(t215561, NM(579), SITE(141677), t215562, uint32_t(4)); }); });
(void)({ const Value t215564 = P15_96261; ({ const Value t215565[] = {TX(10048), Value(0.5), TX(2629), Value(0.85)}; invoke(t215564, NM(204), SITE(141678), t215565, uint32_t(4)); }); });
(void)({ const Value t215566 = P15_96261; ({ const Value t215567[] = {({ const Value t215568[] = {Value(0.0), Value(95.2), Value(40.4), Value(3.2), Value(1.5)}; call(G.box6_4358, undefined, t215568, uint32_t(5)); }), listed({Value(92.0), Value(98.0), Value(103.0)})}; invoke(t215566, NM(202), SITE(141679), t215567, uint32_t(2)); }); });
(void)({ const Value t215569 = P15_96261; ({ const Value t215570[] = {TX(377), ({ const Value t215571[] = {Value(0.0), Value(95.2), Value(38.8), Value(2.2), Value(1.0)}; call(G.box6_4358, undefined, t215571, uint32_t(5)); }), listed({Value(178.0), Value(174.0), Value(172.0)})}; invoke(t215569, NM(287), SITE(141680), t215570, uint32_t(3)); }); });
{ double x_96266 = (-18.0);
for (; (x_96266 < 19.0); (void)(x_96266 = (x_96266 + 1.8))) {
(void)({ const Value t215573 = P15_96261; ({ const Value t215574[] = {glue({TX(264), Value(x_96266), TX(10049)}), Value(0.18), TX(246), Value(0.3)}; invoke(t215573, NM(204), SITE(141681), t215574, uint32_t(4)); }); });
} }
Value L5_96264 = ({ const Value t215575[] = {TX(10050)}; call(G.s_4354, undefined, t215575, uint32_t(1)); });
(void)({ const Value t215576 = P15_96261; ({ const Value t215577[] = {L5_96264, TX(246)}; invoke(t215576, NM(127), SITE(141682), t215577, uint32_t(2)); }); });
(void)({ const Value t215578 = P15_96261; ({ const Value t215579[] = {L5_96264, Value(75.0), Value(88.0), listed({listed({Value(0.0), listed({Value(78.0), Value(84.0), Value(89.0)}), Value(0.5)}), listed({Value(0.5), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)})})}; invoke(t215578, NM(1923), SITE(141683), t215579, uint32_t(4)); }); });
(void)({ const Value t215580 = P15_96261; ({ const Value t215581[] = {L5_96264, Value(0.7), TX(246), Value(0.95)}; invoke(t215580, NM(579), SITE(141684), t215581, uint32_t(4)); }); });
(void)({ const Value t215582 = P15_96261; ({ const Value t215583[] = {TX(1999), ({ const Value t215584[] = {Value(57.2), Value(81.0), Value(4.5)}; call(G.ring4_4357, undefined, t215584, uint32_t(3)); })}; invoke(t215582, NM(287), SITE(141685), t215583, uint32_t(2)); }); });
(void)({ const Value t215585 = P15_96261; ({ const Value t215586[] = {TX(47), ({ const Value t215587[] = {Value(47.0), Value(81.2), Value(5.0)}; call(G.ring4_4357, undefined, t215587, uint32_t(3)); })}; invoke(t215585, NM(287), SITE(141686), t215586, uint32_t(2)); }); });
(void)({ const Value t215588 = P15_96261; ({ const Value t215589[] = {TX(47), ({ const Value t215590[] = {Value(36.4), Value(81.3), Value(5.0)}; call(G.ring4_4357, undefined, t215590, uint32_t(3)); }), listed({Value(128.0), Value(20.0), Value(22.0)})}; invoke(t215588, NM(287), SITE(141687), t215589, uint32_t(3)); }); });
(void)({ const Value t215591 = P15_96261; ({ const Value t215592[] = {TX(2648), ({ const Value t215593[] = {Value(25.8), Value(81.2), Value(4.8)}; call(G.ring4_4357, undefined, t215593, uint32_t(3)); }), listed({Value(160.0), Value(167.0), Value(172.0)})}; invoke(t215591, NM(287), SITE(141688), t215592, uint32_t(3)); }); });
(void)({ const Value t215594 = P15_96261; ({ const Value t215595[] = {({ const Value t215596[] = {Value(47.0), Value(81.2), Value(3.7)}; call(G.ring4_4357, undefined, t215596, uint32_t(3)); }), Value(0.8), TX(9213), Value(0.8)}; invoke(t215594, NM(579), SITE(141689), t215595, uint32_t(4)); }); });
for (Walk t215597(listed({Value(57.2), Value(36.4), Value(25.8)})); t215597.next();) { Value x_96267 = t215597.now();
{ double i_96268 = (-3.0);
for (; (i_96268 < 4.0); (i_96268 = (i_96268 + 1.0))) {
{
double h4_96269 = std::sqrt((20.0 - (({ double t215599 = i_96268; (t215599 * i_96268); }) * 1.44)));
(void)({ const Value t215600 = P15_96261; ({ const Value t215601[] = {glue({TX(264), add(x_96267, Value((i_96268 * 1.2))), TX(1), Value((81.2 - (h4_96269 * 0.8))), TX(9975), Value((81.2 + (h4_96269 * 0.8)))}), Value(0.2), TX(246), Value(0.3)}; invoke(t215600, NM(579), SITE(141690), t215601, uint32_t(4)); }); });
}
} }
}
for (Walk t215602(listed({Value(57.2), Value(47.0), Value(36.4), Value(25.8)})); t215602.next();) { Value x_96270 = t215602.now();
(void)({ const Value t215603 = P15_96261; ({ const Value t215604[] = {({ const Value t215605[] = {x_96270, Value(81.2), Value(4.6)}; call(G.ring4_4357, undefined, t215605, uint32_t(3)); }), Value(0.3), TX(267), Value(0.16)}; invoke(t215603, NM(579), SITE(141691), t215604, uint32_t(4)); }); });
}
(void)({ const Value t215606 = P15_96261; ({ const Value t215607[] = {({ const Value t215608[] = {TX(10051)}; call(G.s_4354, undefined, t215608, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.7)}; invoke(t215606, NM(579), SITE(141692), t215607, uint32_t(4)); }); });
(void)({ const Value t215609 = P15_96261; ({ const Value t215610[] = {({ const Value t215611[] = {TX(10052)}; call(G.s_4354, undefined, t215611, uint32_t(1)); }), Value(31.0), Value(80.0), listed({listed({Value(0.0), TX(371), Value(0.5)}), listed({Value(0.6), TX(371), Value(0.34)}), listed({Value(1.0), TX(371), Value(0.0)})})}; invoke(t215609, NM(1923), SITE(141693), t215610, uint32_t(4)); }); });
(void)({ const Value t215612 = P15_96261; ({ const Value t215613[] = {({ const Value t215614[] = {TX(10053)}; call(G.s_4354, undefined, t215614, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.45)}; invoke(t215612, NM(579), SITE(141694), t215613, uint32_t(4)); }); });
(void)({ const Value t215615[] = {P15_96261, Q6_96262, Value(66.0), Value(74.6), TX(293), Value(0.42)}; call(G.band5_4360, undefined, t215615, uint32_t(6)); });
(void)({ const Value t215616 = P15_96261; ({ const Value t215617[] = {({ const Value t215618[] = {TX(10054)}; call(G.m_4355, undefined, t215618, uint32_t(1)); }), Value(60.0), Value(67.0), listed({listed({Value(0.0), TX(371), Value(0.0)}), listed({Value(1.0), TX(1913), Value(0.45)})})}; invoke(t215616, NM(266), SITE(141695), t215617, uint32_t(4)); }); });
(void)({ const Value t215619 = P15_96261; ({ const Value t215620[] = {({ const Value t215621[] = {TX(10055)}; call(G.s_4354, undefined, t215621, uint32_t(1)); }), Value(47.0), Value(66.6), listed({listed({Value(0.0), TX(371), Value(0.06)}), listed({Value(0.6), TX(371), Value(0.3)}), listed({Value(1.0), TX(1913), Value(0.4)})})}; invoke(t215619, NM(1923), SITE(141696), t215620, uint32_t(4)); }); });
(void)({ const Value t215622 = P15_96261; ({ const Value t215623[] = {({ const Value t215624[] = {TX(10056)}; call(G.m_4355, undefined, t215624, uint32_t(1)); }), Value(45.6), Value(49.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t215622, NM(266), SITE(141697), t215623, uint32_t(4)); }); });
(void)({ const Value t215625 = P15_96261; ({ const Value t215626[] = {({ const Value t215627[] = {TX(10057)}; call(G.s_4354, undefined, t215627, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.5)}; invoke(t215625, NM(204), SITE(141698), t215626, uint32_t(4)); }); });
(void)({ const Value t215628 = P15_96261; ({ const Value t215629[] = {Value(0.0), Value(57.6), Value(33.0), Value(16.5)}; invoke(t215628, NM(670), SITE(141699), t215629, uint32_t(4)); }); });
(void)({ const Value t215630[] = {P15_96261, Q6_96262, Value(34.0), Value(42.0), TX(293), Value(0.3)}; call(G.band5_4360, undefined, t215630, uint32_t(6)); });
(void)({ const Value t215631 = P15_96261; ({ const Value t215632[] = {({ const Value t215633[] = {TX(10058)}; call(G.s_4354, undefined, t215633, uint32_t(1)); }), TX(246)}; invoke(t215631, NM(202), SITE(141700), t215632, uint32_t(2)); }); });
(void)({ const Value t215634 = P15_96261; ({ const Value t215635[] = {Value((-53.0)), Value(28.6), Value(5.4), Value(3.9), Value(false)}; invoke(t215634, NM(932), SITE(141701), t215635, uint32_t(5)); }); });
(void)({ const Value t215636 = P15_96261; ({ const Value t215637[] = {({ const Value t215638[] = {Value((-53.0)), Value(28.6), Value(5.0), Value(3.5)}; call(G.ring4_4357, undefined, t215638, uint32_t(4)); }), Value(0.5), TX(378), Value(0.9)}; invoke(t215636, NM(204), SITE(141702), t215637, uint32_t(4)); }); });
if (!truthy(get(get(P15_96261, NM(143), SITE(141703)), NM(1147), SITE(141704)))) {
{
Value W9_96271 = ({ const Value t215639[] = {TX(10059)}; call(G.m_4355, undefined, t215639, uint32_t(1)); });
(void)({ const Value t215640 = P15_96261; ({ const Value t215641[] = {W9_96271}; invoke(t215640, NM(202), SITE(141705), t215641, uint32_t(1)); }); });
(void)({ const Value t215642 = P15_96261; ({ const Value t215643[] = {W9_96271, Value(92.0), Value(123.0), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(0.7), TX(371), Value(0.24)}), listed({Value(0.86), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t215642, NM(266), SITE(141706), t215643, uint32_t(4)); }); });
(void)({ const Value t215644 = P15_96261; ({ const Value t215645[] = {W9_96271, Value(0.4), TX(2629), Value(0.75)}; invoke(t215644, NM(204), SITE(141707), t215645, uint32_t(4)); }); });
(void)({ const Value t215646 = P15_96261; ({ const Value t215647[] = {({ const Value t215648[] = {TX(10060)}; call(G.s_4354, undefined, t215648, uint32_t(1)); }), Value(0.35), TX(2629), Value(0.4)}; invoke(t215646, NM(579), SITE(141708), t215647, uint32_t(4)); }); });
(void)({ const Value t215649 = P15_96261; ({ const Value t215650[] = {TX(10061), Value(0.3), TX(2629), Value(0.5)}; invoke(t215649, NM(579), SITE(141709), t215650, uint32_t(4)); }); });
}
}
return undefined;
}
// redTurn 129977
Value w16327(const Call& c) { (void)c;     Value P15_96710 = c[0]; Value d_96711 = c[1]; 
Value t_96712 = (equal(get(get(P15_96710, NM(143), SITE(142558)), NM(225), SITE(142559)), TX(9216)) ? Value(1.0) : ({ const Value t218079 = ({ Value t218077; t218077 = ({ const Value t218078 = get(get(P15_96710, NM(143), SITE(142555)), NM(225), SITE(142556)); if (t218078.none()) goto L218076; get(t218078, NM(391), SITE(142557)); }); L218076: t218077; }); truthy(t218079) ? t218079 : Value(0.0); }));
if (less(t_96712, Value(0.01), 1)) {
(void)({ const Value t218080 = P15_96710; ({ const Value t218081[] = {d_96711, listed({Value(255.0), Value(72.0), Value(56.0)}), t_96712}; invoke(t218080, NM(127), SITE(142560), t218081, uint32_t(3)); }); });
}
return undefined;
}
// rear 137260
Value w16621(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98467 = c[0]; 
(void)({ const Value t231130 = P15_98467; ({ const Value t231131[] = {({ const Value t231132[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box7_4384, undefined, t231132, uint32_t(4)); }), TX(246)}; invoke(t231130, NM(202), SITE(147416), t231131, uint32_t(2)); }); });
(void)({ const Value t231133 = P15_98467; ({ const Value t231134[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t231133, NM(754), SITE(147417), t231134, uint32_t(3)); }); });
(void)({ const Value t231135[] = {P15_98467, ({ const Value t231136[] = {G.E45r_4521}; call(G.half2_4379, undefined, t231136, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint2_4386, undefined, t231135, uint32_t(6)); });
Value T6_98468 = ({ const Value t231137[] = {TX(13041)}; call(G.half2_4379, undefined, t231137, uint32_t(1)); });
(void)({ const Value t231138 = P15_98467; ({ const Value t231139[] = {T6_98468, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t231138, NM(202), SITE(147418), t231139, uint32_t(2)); }); });
(void)({ const Value t231140 = P15_98467; ({ const Value t231141[] = {T6_98468, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t231140, NM(266), SITE(147419), t231141, uint32_t(4)); }); });
(void)({ const Value t231142 = P15_98467; ({ const Value t231143[] = {({ const Value t231144[] = {TX(13042)}; call(G.shut_4381, undefined, t231144, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(371), Value(0.2)}), listed({Value(0.6), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.5)})})}; invoke(t231142, NM(1923), SITE(147420), t231143, uint32_t(4)); }); });
(void)({ const Value t231145 = P15_98467; ({ const Value t231146[] = {({ const Value t231147[] = {TX(13043)}; call(G.shut_4381, undefined, t231147, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(293), Value(0.3)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t231145, NM(1923), SITE(147421), t231146, uint32_t(4)); }); });
(void)({ const Value t231148 = P15_98467; ({ const Value t231149[] = {({ const Value t231150[] = {TX(13044)}; call(G.run4_4382, undefined, t231150, uint32_t(1)); }), Value(0.45), TX(2629), Value(0.6)}; invoke(t231148, NM(579), SITE(147422), t231149, uint32_t(4)); }); });
(void)({ const Value t231151 = P15_98467; ({ const Value t231152[] = {({ const Value t231153[] = {TX(13045)}; call(G.half2_4379, undefined, t231153, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t231151, NM(202), SITE(147423), t231152, uint32_t(2)); }); });
(void)({ const Value t231154 = P15_98467; ({ const Value t231155[] = {({ const Value t231156[] = {TX(13046)}; call(G.half2_4379, undefined, t231156, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(364)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t231154, NM(266), SITE(147424), t231155, uint32_t(4)); }); });
Value l_98469 = ({ const Value t231157[] = {TX(13047)}; call(G.half2_4379, undefined, t231157, uint32_t(1)); });
(void)({ const Value t231158 = P15_98467; ({ const Value t231159[] = {l_98469, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(371), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.3)})})}; invoke(t231158, NM(266), SITE(147425), t231159, uint32_t(4)); }); });
(void)({ const Value t231160 = P15_98467; ({ const Value t231161[] = {({ const Value t231162[] = {TX(13048)}; call(G.run4_4382, undefined, t231162, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.55)}; invoke(t231160, NM(204), SITE(147426), t231161, uint32_t(4)); }); });
(void)({ const Value t231163 = P15_98467; ({ const Value t231164[] = {({ const Value t231165[] = {TX(13049)}; call(G.shut_4381, undefined, t231165, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t231163, NM(127), SITE(147427), t231164, uint32_t(2)); }); });
for (Walk t231166(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t231166.next();) { Value y_98474 = t231166.now();
(void)({ const Value t231167 = P15_98467; ({ const Value t231168[] = {glue({TX(13050), y_98474, TX(13051)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t231167, NM(579), SITE(147428), t231168, uint32_t(4)); }); });
}
Value lip_98470 = ({ const Value t231169[] = {TX(13052)}; call(G.half2_4379, undefined, t231169, uint32_t(1)); });
(void)({ const Value t231170 = P15_98467; ({ const Value t231171[] = {lip_98470}; invoke(t231170, NM(202), SITE(147429), t231171, uint32_t(1)); }); });
(void)({ const Value t231172 = P15_98467; ({ const Value t231173[] = {lip_98470, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(371), Value(0.3)}), listed({Value(0.5), TX(293), Value(0.06)}), listed({Value(1.0), TX(293), Value(0.55)})})}; invoke(t231172, NM(266), SITE(147430), t231173, uint32_t(4)); }); });
(void)({ const Value t231174 = P15_98467; ({ const Value t231175[] = {({ const Value t231176[] = {TX(13053)}; call(G.arch2_4380, undefined, t231176, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.8)}; invoke(t231174, NM(204), SITE(147431), t231175, uint32_t(4)); }); });
(void)({ const Value t231177 = P15_98467; ({ const Value t231178[] = {({ const Value t231179[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box7_4384, undefined, t231179, uint32_t(5)); }), TX(246), Value(0.7)}; invoke(t231177, NM(127), SITE(147432), t231178, uint32_t(3)); }); });
(void)({ const Value t231180 = P15_98467; ({ const Value t231181[] = {TX(377), ({ const Value t231182[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box7_4384, undefined, t231182, uint32_t(5)); }), TX(9213)}; invoke(t231180, NM(287), SITE(147433), t231181, uint32_t(3)); }); });
Value h4_98471 = ({ const Value t231183[] = {TX(13054)}; call(G.half2_4379, undefined, t231183, uint32_t(1)); });
(void)({ const Value t231184 = P15_98467; ({ const Value t231185[] = {h4_98471, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(293), Value(0.14)}), listed({Value(0.5), TX(371), Value(0.06)}), listed({Value(1.0), TX(1913), Value(0.6)})})}; invoke(t231184, NM(266), SITE(147434), t231185, uint32_t(4)); }); });
(void)({ const Value t231186 = P15_98467; ({ const Value t231187[] = {({ const Value t231188[] = {TX(13055)}; call(G.arch2_4380, undefined, t231188, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.5)}; invoke(t231186, NM(204), SITE(147435), t231187, uint32_t(4)); }); });
for (Walk t231189(listed({listed({Value(55.6), Value(71.6), TX(47)}), listed({Value(40.0), Value(72.6), TX(1999)})})); t231189.next();) { const Value t231190 = listOf(t231189.now()); Value x_98475 = element(t231190, 0.0); Value y_98476 = element(t231190, 1.0); Value k_98477 = element(t231190, 2.0);
{
(void)({ const Value t231191 = P15_98467; ({ const Value t231192[] = {({ const Value t231193[] = {x_98475, y_98476, Value(7.0)}; call(G.ov4_4383, undefined, t231193, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t231191, NM(127), SITE(147436), t231192, uint32_t(2)); }); });
(void)({ const Value t231194 = P15_98467; ({ const Value t231195[] = {TX(192), ({ const Value t231196[] = {x_98475, y_98476, Value(5.9)}; call(G.ov4_4383, undefined, t231196, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t231194, NM(287), SITE(147437), t231195, uint32_t(3)); }); });
if (equal(k_98477, TX(47))) {
(void)({ const Value t231197 = P15_98467; ({ const Value t231198[] = {TX(5163), ({ const Value t231199[] = {x_98475, y_98476, Value(3.5)}; call(G.ov4_4383, undefined, t231199, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t231197, NM(287), SITE(147438), t231198, uint32_t(3)); }); });
} else {
(void)({ const Value t231200 = P15_98467; ({ const Value t231201[] = {TX(1999), ({ const Value t231202[] = {x_98475, y_98476, Value(3.2)}; call(G.ov4_4383, undefined, t231202, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t231200, NM(287), SITE(147439), t231201, uint32_t(3)); }); });
}
(void)({ const Value t231203 = P15_98467; ({ const Value t231204[] = {({ const Value t231205[] = {x_98475, y_98476, Value(4.2)}; call(G.ov4_4383, undefined, t231205, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t231203, NM(579), SITE(147440), t231204, uint32_t(4)); }); });
(void)({ const Value t231206 = P15_98467; ({ const Value t231207[] = {({ const Value t231208[] = {x_98475, y_98476, Value(5.9)}; call(G.ov4_4383, undefined, t231208, uint32_t(3)); }), Value((num(y_98476) - 6.0)), add(y_98476, Value(6.0)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.55), TX(267), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.12)})})}; invoke(t231206, NM(1923), SITE(147441), t231207, uint32_t(4)); }); });
(void)({ const Value t231209 = P15_98467; ({ const Value t231210[] = {({ const Value t231211[] = {Value((num(x_98475) - 1.8)), add(y_98476, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov4_4383, undefined, t231211, uint32_t(4)); }), TX(267), Value(0.4)}; invoke(t231209, NM(127), SITE(147442), t231210, uint32_t(3)); }); });
}
}
(void)({ const Value t231212 = P15_98467; ({ const Value t231213[] = {({ const Value t231214[] = {TX(13056)}; call(G.run4_4382, undefined, t231214, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.6)}; invoke(t231212, NM(204), SITE(147443), t231213, uint32_t(4)); }); });
(void)({ const Value t231215 = P15_98467; ({ const Value t231216[] = {({ const Value t231217[] = {TX(13057)}; call(G.run4_4382, undefined, t231217, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.6)}; invoke(t231215, NM(204), SITE(147444), t231216, uint32_t(4)); }); });
Value M7_98472 = ({ const Value t231218[] = {TX(13058)}; call(G.half2_4379, undefined, t231218, uint32_t(1)); });
(void)({ const Value t231219 = P15_98467; ({ const Value t231220[] = {M7_98472, TX(246)}; invoke(t231219, NM(202), SITE(147445), t231220, uint32_t(2)); }); });
(void)({ const Value t231221 = P15_98467; ({ const Value t231222[] = {M7_98472, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t231221, NM(266), SITE(147446), t231222, uint32_t(4)); }); });
(void)({ const Value t231223 = P15_98467; ({ const Value t231224[] = {({ const Value t231225[] = {TX(13059)}; call(G.arch2_4380, undefined, t231225, uint32_t(1)); }), Value(0.8), TX(293), Value(0.3)}; invoke(t231223, NM(204), SITE(147447), t231224, uint32_t(4)); }); });
(void)({ const Value t231226 = P15_98467; ({ const Value t231227[] = {({ const Value t231228[] = {TX(13060)}; call(G.arch2_4380, undefined, t231228, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.9)}; invoke(t231226, NM(204), SITE(147448), t231227, uint32_t(4)); }); });
{ double y_98478 = 31.0;
for (; (y_98478 < 53.0); (void)(y_98478 = (y_98478 + 1.7))) {
{
double w_98479 = ((y_98478 < 42.0) ? (60.0 - ((y_98478 - 31.0) * 0.42)) : (55.0 - ((y_98478 - 42.0) * 2.1)));
if ((w_98479 > 27.0)) {
(void)({ const Value t231230 = P15_98467; ({ const Value t231231[] = {glue({TX(13061), Value(y_98478), TX(9638), Value(Jround(w_98479))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t231230, NM(579), SITE(147449), t231231, uint32_t(4)); }); });
}
}
} }
{ double x_98480 = 29.0;
for (; (x_98480 < 58.0); (void)(x_98480 = (x_98480 + 2.2))) {
(void)({ const Value t231233 = P15_98467; ({ const Value t231234[] = {glue({TX(264), Value(x_98480), TX(13062), Value(Jround(((x_98480 < 44.0) ? 51.0 : (50.0 - ((x_98480 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t231233, NM(579), SITE(147450), t231234, uint32_t(4)); }); });
} }
(void)({ const Value t231235 = P15_98467; ({ const Value t231236[] = {TX(13063), ({ const Value t231237[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box7_4384, undefined, t231237, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t231235, NM(287), SITE(147451), t231236, uint32_t(3)); }); });
(void)({ const Value t231238 = P15_98467; ({ const Value t231239[] = {TX(13063), ({ const Value t231240[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box7_4384, undefined, t231240, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t231238, NM(287), SITE(147452), t231239, uint32_t(3)); }); });
(void)({ const Value t231241 = P15_98467; ({ const Value t231242[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t231241, NM(670), SITE(147453), t231242, uint32_t(4)); }); });
Value D10_98473 = ({ const Value t231243[] = {TX(13064)}; call(G.half2_4379, undefined, t231243, uint32_t(1)); });
(void)({ const Value t231244 = P15_98467; ({ const Value t231245[] = {D10_98473, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t231244, NM(266), SITE(147454), t231245, uint32_t(4)); }); });
(void)({ const Value t231246 = P15_98467; ({ const Value t231247[] = {({ const Value t231248[] = {TX(13064)}; call(G.half2_4379, undefined, t231248, uint32_t(1)); }), Value(0.4), TX(2629), Value(0.8)}; invoke(t231246, NM(204), SITE(147455), t231247, uint32_t(4)); }); });
for (Walk t231249(listed({Value(18.0), Value(32.0), Value(46.0)})); t231249.next();) { Value x_98481 = t231249.now();
(void)({ const Value t231250 = P15_98467; ({ const Value t231251[] = {glue({TX(264), x_98481, TX(13065), Value((num(x_98481) - 0.6)), TX(1), Value((less(x_98481, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t231250, NM(579), SITE(147456), t231251, uint32_t(4)); }); });
}
(void)({ const Value t231252 = P15_98467; ({ const Value t231253[] = {({ const Value t231254[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box7_4384, undefined, t231254, uint32_t(5)); }), TX(246)}; invoke(t231252, NM(202), SITE(147457), t231253, uint32_t(2)); }); });
(void)({ const Value t231255 = P15_98467; ({ const Value t231256[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t231255, NM(932), SITE(147458), t231256, uint32_t(5)); }); });
(void)({ const Value t231257 = P15_98467; ({ const Value t231258[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t231257, NM(932), SITE(147459), t231258, uint32_t(5)); }); });
(void)({ const Value t231259 = P15_98467; ({ const Value t231260[] = {({ const Value t231261[] = {TX(13066)}; call(G.half2_4379, undefined, t231261, uint32_t(1)); }), TX(246), Value(0.85)}; invoke(t231259, NM(202), SITE(147460), t231260, uint32_t(3)); }); });
(void)({ const Value t231262 = P15_98467; ({ const Value t231263[] = {({ const Value t231264[] = {TX(13067)}; call(G.run4_4382, undefined, t231264, uint32_t(1)); }), Value(0.55), TX(2629), Value(0.7)}; invoke(t231262, NM(579), SITE(147461), t231263, uint32_t(4)); }); });
return undefined;
}
// between4 139217
Value w16709(const Call& c) { Globals& G = *now_; (void)c;     Value x02_99006 = c[0]; Value y02_99007 = c[1]; Value x12_99008 = c[2]; Value y12_99009 = c[3]; Value t234974 = c[4]; if (t234974.undef()) t234974 = Value(0.0); Value b_99010 = t234974; 
return get((G.lane2_4563 = made(SHAPE(2284), {x02_99006, x12_99008, y02_99007, y12_99009, b_99010, glue({({ const Value t234975[] = {x02_99006, y02_99007, x12_99008, y12_99009, b_99010}; call(G.two8_4562, undefined, t234975, uint32_t(5)); }), TX(245), ({ const Value t234976[] = {Value((-num(x12_99008)))}; call(G.N5_4549, undefined, t234976, uint32_t(1)); }), TX(1), ({ const Value t234977[] = {y12_99009}; call(G.N5_4549, undefined, t234977, uint32_t(1)); }), TX(265), ({ const Value t234978[] = {Value((((-num(add(x02_99006, x12_99008))) / 2.0) - num(b_99010)))}; call(G.N5_4549, undefined, t234978, uint32_t(1)); }), TX(1), ({ const Value t234979[] = {Value((num(add(y02_99007, y12_99009)) / 2.0))}; call(G.N5_4549, undefined, t234979, uint32_t(1)); }), TX(235), ({ const Value t234980[] = {Value((-num(x02_99006)))}; call(G.N5_4549, undefined, t234980, uint32_t(1)); }), TX(1), ({ const Value t234981[] = {y02_99007}; call(G.N5_4549, undefined, t234981, uint32_t(1)); }), TX(266)})})), NM(248), SITE(148753));
}
// draw 139624
Value w16764(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99298 = c[0]; Value L5_99299 = c[1]; Value X_99300 = c[2]; 
double y_99301 = (num(L5_99299) - 4.0); double q2_99302 = (num(({ const Value t235664[] = {Value((y_99301 - 6.0))}; call(X_99300, undefined, t235664, uint32_t(1)); })) * 0.74);
(void)({ const Value t235665 = P15_99298; ({ const Value t235666[] = {glue({TX(264), ({ const Value t235667[] = {Value((-q2_99302))}; call(G.N5_4549, undefined, t235667, uint32_t(1)); }), TX(1), ({ const Value t235668[] = {Value((y_99301 - 8.0))}; call(G.N5_4549, undefined, t235668, uint32_t(1)); }), TX(265), ({ const Value t235669[] = {Value(((-q2_99302) * 0.5))}; call(G.N5_4549, undefined, t235669, uint32_t(1)); }), TX(1), ({ const Value t235670[] = {Value((y_99301 + 0.6))}; call(G.N5_4549, undefined, t235670, uint32_t(1)); }), TX(2680), ({ const Value t235671[] = {Value((y_99301 + 1.0))}; call(G.N5_4549, undefined, t235671, uint32_t(1)); }), TX(265), ({ const Value t235672[] = {Value((q2_99302 * 0.5))}; call(G.N5_4549, undefined, t235672, uint32_t(1)); }), TX(1), ({ const Value t235673[] = {Value((y_99301 + 0.6))}; call(G.N5_4549, undefined, t235673, uint32_t(1)); }), TX(235), ({ const Value t235674[] = {Value(q2_99302)}; call(G.N5_4549, undefined, t235674, uint32_t(1)); }), TX(1), ({ const Value t235675[] = {Value((y_99301 - 8.0))}; call(G.N5_4549, undefined, t235675, uint32_t(1)); })}), Value(0.7), TX(246), Value(0.85)}; invoke(t235665, NM(204), SITE(148842), t235666, uint32_t(4)); }); });
(void)({ const Value t235676[] = {P15_99298, Value(26.0), Value(3.0)}; call(G.jets_4561, undefined, t235676, uint32_t(3)); });
return undefined;
}
// fill 139983
Value w16842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_99595 = c[0]; Value canvas2_99596 = c[1]; Value t236119 = c[2]; if (t236119.undef()) t236119 = Value(0.0); Value x_99597 = t236119; Value t236120 = c[3]; if (t236120.undef()) t236120 = Value(0.0); Value y_99598 = t236120; Value t236121 = c[4]; if (t236121.undef()) t236121 = Value(true); Value mips_99599 = t236121; 
Value w_99600 = get(canvas2_99596, NM(29), SITE(149067)); Value h4_99601 = get(canvas2_99596, NM(42), SITE(149068)); Value c2_99602 = ({ const Value t236122 = canvas2_99596; ({ const Value t236123[] = {TX(20)}; invoke(t236122, NM(43), SITE(149069), t236123, uint32_t(1)); }); }); double row8_99603 = Jmax(1.0, std::floor((262144.0 / num(w_99600))));
{ double a2_99604 = 0.0;
for (; less(Value(a2_99604), h4_99601, 0); (void)(a2_99604 = (a2_99604 + row8_99603))) {
{
double n3_99605 = Jmin(row8_99603, (num(h4_99601) - a2_99604)); Value d_99606 = get(({ const Value t236125 = c2_99602; ({ const Value t236126[] = {Value(0.0), Value(a2_99604), w_99600, Value(n3_99605)}; invoke(t236125, NM(601), SITE(149070), t236126, uint32_t(4)); }); }), NM(596), SITE(149071)); Value u_99607 = ({ const Value t236127[] = {get(d_99606, NM(1761), SITE(149072))}; construct(global(NM(1762), SITE(149073)), t236127, uint32_t(1)); });
{ double i_99608 = 0.0; double j_99609 = 3.0;
for (; ({ double t236129 = i_99608; less(Value(t236129), lengthOf(u_99607, SITE(149074)), 0); }); (i_99608 = (i_99608 + 1.0)), (void)(j_99609 = (j_99609 + 4.0))) {
{
Value k_99610 = element(d_99606, j_99609);
if (equal(k_99610, Value(255.0))) {
continue;
}
if (equal(k_99610, Value(0.0))) {
{
(void)({ const double t236130 = 0.0; put(u_99607, Value(i_99608), Value(t236130)); t236130; });
continue;
}
}
(void)({ double t236132 = (j_99609 - 3.0); ({ const double t236131 = ((num(element(d_99606, (j_99609 - 3.0))) * num(k_99610)) / 255.0); put(d_99606, Value(t236132), Value(t236131)); t236131; }); });
(void)({ double t236134 = (j_99609 - 2.0); ({ const double t236133 = ((num(element(d_99606, (j_99609 - 2.0))) * num(k_99610)) / 255.0); put(d_99606, Value(t236134), Value(t236133)); t236133; }); });
(void)({ double t236136 = (j_99609 - 1.0); ({ const double t236135 = ((num(element(d_99606, (j_99609 - 1.0))) * num(k_99610)) / 255.0); put(d_99606, Value(t236136), Value(t236135)); t236135; }); });
}
} }
(void)({ const Value t236137 = self; ({ const Value t236138[] = {TX(107), get(t_99595, NM(50), SITE(149075)), ({ const Value t236139[] = {get(d_99606, NM(1761), SITE(149076))}; construct(global(NM(1199), SITE(149077)), t236139, uint32_t(1)); }), w_99600, Value(n3_99605), x_99597, add(y_99598, Value(a2_99604))}; invoke(t236137, NM(1135), SITE(149078), t236138, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t236140 = get(t_99595, NM(3337), SITE(149079)); !truthy(t236140) ? t236140 : mips_99599; }))) {
(void)({ const Value t236141 = self; ({ const Value t236142[] = {TX(13726), get(t_99595, NM(50), SITE(149080))}; invoke(t236141, NM(1135), SITE(149081), t236142, uint32_t(2)); }); });
}
return undefined;
}
// step 140068
Value w16852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t236209 = c[0]; if (t236209.undef()) t236209 = Value(10.0); Value budget_99626 = t236209; Value t236210 = c[1]; if (t236210.undef()) t236210 = Value(3.0); Value most2_99627 = t236210; 
if (truthy(get(self, NM(2092), SITE(149172)))) {
{
Value j_99638 = get(self, NM(2092), SITE(149173)); Value r_99639 = ({ const Value t236211 = get(j_99638, NM(2879), SITE(149174)); invoke(t236211, NM(535), SITE(149175), nullptr, uint32_t(0)); });
if (truthy(get(r_99639, NM(1033), SITE(149176)))) {
{
(void)({ const Value t236212 = null; set(self, NM(2092), t236212, SITE(149177)); t236212; });
(void)({ const Value t236213 = self; ({ const Value t236214[] = {TX(1622), get(j_99638, NM(146), SITE(149178)), get(r_99639, NM(536), SITE(149179))}; invoke(t236213, NM(1135), SITE(149180), t236214, uint32_t(3)); }); });
(void)({ const Value t236215 = get(self, NM(339), SITE(149181)); invoke(t236215, NM(757), SITE(149182), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_99639, NM(536), SITE(149183)))) {
(void)({ const Value t236216 = self; ({ const Value t236217[] = {TX(13728), get(j_99638, NM(146), SITE(149184)), get(r_99639, NM(536), SITE(149185))}; invoke(t236216, NM(1135), SITE(149186), t236217, uint32_t(3)); }); });
}
}
}
}
Value l_99628 = ({ const Value t236218 = get(self, NM(1503), SITE(149187)); truthy(t236218) ? t236218 : Value(array()); }); Value own9_99629 = ({ const Value t236219 = l_99628; ({ const Value t236220[] = {Value(function(w16853, "", 1, {}, 2))}; invoke(t236219, NM(480), SITE(149188), t236220, uint32_t(1)); }); }); Value car3_99630 = Value(function(w16854, "car3", 1, {l_99628, self}, 2));
if (less(own9_99629, Value(0.0), 3)) {
return ({ const Value t236221[] = {own9_99629}; call(car3_99630, undefined, t236221, uint32_t(1)); });
}
if (truthy(({ const Value t236223 = lengthOf(l_99628, SITE(149189)); !truthy(t236223) ? t236223 : Value(({ const bool t236222 = !truthy(get(self, NM(391), SITE(149190))); set(self, NM(391), Value(t236222), SITE(149191)); t236222; })); }))) {
return ({ const Value t236224[] = {Value(0.0)}; call(car3_99630, undefined, t236224, uint32_t(1)); });
}
Value q2_99631 = get(self, NM(763), SITE(149192));
if ((!truthy(q2_99631) || !truthy(get(self, NM(1941), SITE(149193))))) {
return (truthy(lengthOf(l_99628, SITE(149195))) ? ({ const Value t236225[] = {Value(0.0)}; call(car3_99630, undefined, t236225, uint32_t(1)); }) : Value(!!truthy(get(self, NM(2092), SITE(149194)))));
}
Value st6_99632 = get(self, NM(3496), SITE(149196));
(void)({ const Value t236226 = get(q2_99631, NM(153), SITE(149197)); set(st6_99632, NM(133), t236226, SITE(149198)); t236226; });
(void)({ const Value t236227 = get(q2_99631, NM(154), SITE(149199)); set(st6_99632, NM(154), t236227, SITE(149200)); t236227; });
(void)({ const Value t236228 = get(q2_99631, NM(78), SITE(149201)); set(st6_99632, NM(54), t236228, SITE(149202)); t236228; });
(void)({ const Value t236229 = get(q2_99631, NM(225), SITE(149203)); set(st6_99632, NM(225), t236229, SITE(149204)); t236229; });
if (!equal(get(self, NM(3497), SITE(149205)), q2_99631)) {
{
(void)({ const Value t236230 = q2_99631; set(self, NM(3497), t236230, SITE(149206)); t236230; });
(void)({ const Value t236231 = st6_99632; ({ const Value t236232[] = {get(q2_99631, NM(78), SITE(149207))}; invoke(t236231, NM(3498), SITE(149208), t236232, uint32_t(1)); }); });
}
}
Value sc_99633 = ({ const Value t236234 = self; Value t236233 = get(t236234, NM(2161), SITE(149209)); if (!truthy(t236233)) { t236233 = ({ const Value t236235[] = {get(self, NM(339), SITE(149211)), get(self, NM(4), SITE(149212)), get(self, NM(1443), SITE(149213)), st6_99632, get(q2_99631, NM(78), SITE(149214))}; construct(G.Scene2_4155, t236235, uint32_t(5)); }); set(t236234, NM(2161), t236233, SITE(149210)); } t236233; });
(void)({ const Value t236236 = get(q2_99631, NM(358), SITE(149215)); set(sc_99633, NM(358), t236236, SITE(149216)); t236236; });
(void)({ const Value t236237 = get(q2_99631, NM(359), SITE(149217)); set(sc_99633, NM(359), t236237, SITE(149218)); t236237; });
(void)({ const Value t236238 = get(q2_99631, NM(109), SITE(149219)); set(sc_99633, NM(109), t236238, SITE(149220)); t236238; });
double lead_99634 = (less(get(q2_99631, NM(188), SITE(149223)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_99631, NM(188), SITE(149221))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_99631, NM(188), SITE(149222)))) * 1.6)));
if (truthy(({ const Value t236245 = get(self, NM(3499), SITE(149224)); !truthy(t236245) ? t236245 : Value(((({ double t236243 = ({ double t236241 = std::fabs(({ Value t236239 = element(get(self, NM(3499), SITE(149225)), 0.0); (num(t236239) - num(element(get(q2_99631, NM(225), SITE(149226)), 0.0))); })); (t236241 + std::fabs(({ Value t236240 = element(get(self, NM(3499), SITE(149227)), 1.0); (num(t236240) - num(element(get(q2_99631, NM(225), SITE(149228)), 1.0))); }))); }); (t236243 + std::fabs(({ Value t236242 = element(get(self, NM(3499), SITE(149229)), 2.0); (num(t236242) - num(element(get(q2_99631, NM(225), SITE(149230)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t236244 = get(self, NM(3500), SITE(149231)); (num(t236244) - num(get(q2_99631, NM(224), SITE(149232)))); })) > 0.14))); }))) {
{
(void)({ const Value t236246 = sc_99633; invoke(t236246, NM(3452), SITE(149233), nullptr, uint32_t(0)); });
(void)({ const Value t236247 = null; set(self, NM(3499), t236247, SITE(149234)); t236247; });
}
}
if (!truthy(get(self, NM(3499), SITE(149235)))) {
{
(void)({ const Value t236248 = get(q2_99631, NM(225), SITE(149236)); set(self, NM(3499), t236248, SITE(149237)); t236248; });
(void)({ const Value t236249 = get(q2_99631, NM(224), SITE(149238)); set(self, NM(3500), t236249, SITE(149239)); t236249; });
}
}
Value t0_99635 = ({ const Value t236250 = global(NM(585), SITE(149240)); invoke(t236250, NM(586), SITE(149241), nullptr, uint32_t(0)); });
Value n3_99636 = Value(0.0); Value m3_99637 = undefined;
do {
{
(void)(m3_99637 = (truthy(({ const Value t236253 = sc_99633; ({ const Value t236254[] = {get(q2_99631, NM(78), SITE(149244)), Value(lead_99634)}; invoke(t236253, NM(305), SITE(149245), t236254, uint32_t(2)); }); })) ? ({ const Value t236251 = sc_99633; ({ const Value t236252[] = {get(q2_99631, NM(78), SITE(149242)), Value(1.0), budget_99626, Value(lead_99634)}; invoke(t236251, NM(1252), SITE(149243), t236252, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t236255 = m3_99637; if (!truthy(t236255)) { t236255 = ({ const Value t236256 = sc_99633; ({ const Value t236257[] = {get(q2_99631, NM(78), SITE(149246)), Value(1.0), Value(lead_99634)}; invoke(t236256, NM(2491), SITE(149247), t236257, uint32_t(3)); }); }); m3_99637 = t236255; } t236255; });
if (!truthy(m3_99637)) {
(void)(m3_99637 = ({ Value t236260 = m3_99637; add(t236260, ({ const Value t236258 = sc_99633; ({ const Value t236259[] = {get(q2_99631, NM(78), SITE(149248)), Value(2.0), budget_99626, Value(lead_99634)}; invoke(t236258, NM(1252), SITE(149249), t236259, uint32_t(4)); }); })); }));
}
if (!truthy(m3_99637)) {
(void)(m3_99637 = ({ Value t236263 = m3_99637; add(t236263, ({ const Value t236261 = sc_99633; ({ const Value t236262[] = {get(q2_99631, NM(78), SITE(149250))}; invoke(t236261, NM(3236), SITE(149251), t236262, uint32_t(1)); }); })); }));
}
(void)(n3_99636 = ({ Value t236264 = n3_99636; add(t236264, m3_99637); }));
}
} while (truthy(({ const Value t236267 = ({ const Value t236266 = m3_99637; !truthy(t236266) ? t236266 : Value(less(Value((num(({ const Value t236265 = global(NM(585), SITE(149252)); invoke(t236265, NM(586), SITE(149253), nullptr, uint32_t(0)); })) - num(t0_99635))), budget_99626, 0)); }); !truthy(t236267) ? t236267 : Value(less(n3_99636, most2_99627, 0)); })));
(void)({ const Value t236268 = self; ({ const Value t236269[] = {sc_99633}; invoke(t236268, NM(2306), SITE(149254), t236269, uint32_t(1)); }); });
return Value(((less(n3_99636, Value(0.0), 1) || less(lengthOf(l_99628, SITE(149255)), Value(0.0), 1)) || !!truthy(get(self, NM(2092), SITE(149256)))));
}
// id 140127
Value f16856(Value m3_99649) { 
return ({ const Value t236336 = ({ Value t236334; t236334 = ({ const Value t236335 = m3_99649; if (t236335.none()) goto L236333; get(t236335, NM(50), SITE(149343)); }); L236333: t236334; }); truthy(t236336) ? t236336 : Value(0.0); });
}
// changed 140527
Value w16890(const Call& c) { Globals& G = *now_; (void)c;     Value level2_99748 = c[0]; Value r_99749 = c[1]; 
Value l_99750 = element(G.LEVELS3_4609, level2_99748);
return ({ const Value t236734 = ({ const Value t236732 = G.RULES_4606; ({ const Value t236733[] = {Value(function(w16891, "", 1, {}, 2))}; invoke(t236732, NM(16), SITE(149747), t236733, uint32_t(1)); }); }); ({ const Value t236735[] = {Value(function(w16892, "", 1, {l_99750, r_99749}, 2))}; invoke(t236734, NM(53), SITE(149748), t236735, uint32_t(1)); }); });
}
// function 140625
Value w16915(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_99783 = c.fn->held_()[0]; const Value g_99809 = c.fn->held_()[1];   
return f1829(K2_99783, ({ Value t236934 = get(g_99809, NM(78), SITE(149925)); (num(t236934) - G.SIGN2_1696); }), g_99809);
}
// function 143121
Value w17092(const Call& c) { Globals& G = *now_; (void)c;     Value o_101005 = c[0]; 
return ({ const Value t239786[] = {o_101005, Value(0.52)}; call(G.put5_4747, undefined, t239786, uint32_t(2)); });
}
// function 143212
Value w17111(const Call& c) { (void)c;   const double k__101049 = num(c.fn->held_()[0]); const Value S37_101050 = c.fn->held_()[1]; const Value o_101056 = c.fn->held_()[2];  Value v_101057 = c[0]; Value i_101058 = c[1]; 
return Value(({ double t239924 = (num(v_101057) * (1.0 - (0.6 * k__101049))); (t239924 + ({ double t239923 = (k__101049 * num(element(S37_101050, i_101058))); (t239923 * (0.45 + ((0.55 * num(element(o_101056, i_101058))) / 230.0))); })); }));
}
// lamps_ 144051
Value w17190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_101580 = c[0]; Value s2_101581 = c[1]; Value st6_101582 = c[2]; Value dt_101583 = c[3]; const Value t241625 = c[4]; needObject(t241625); Value me_101584 = get(t241625, NM(1023), SITE(153993)); Value side8_101585 = get(t241625, NM(115), SITE(153994)); Value gr_101586 = get(t241625, NM(1782), SITE(153995)); 
Value e_101587 = get(self, NM(633), SITE(153996)); Value own9_101588 = get(get(self, NM(1148), SITE(153997)), NM(1023), SITE(153998)); Value all6_101589 = get(get(self, NM(1148), SITE(153999)), NM(204), SITE(154000));
const Value t241633 = listOf((truthy(own9_101588) ? f17194(own9_101588, e_101587) : listed({listed({Value(({ Value t241628 = ({ Value t241627 = ({ Value t241626 = get(me_101584, NM(7), SITE(154001)); add(t241626, Value((std::sin(num(get(me_101584, NM(126), SITE(154002)))) * 2.1))); }); add(t241627, Value((std::cos(num(get(me_101584, NM(126), SITE(154003)))) * num(side8_101585)))); }); (num(t241628) - num(element(e_101587, 0.0))); })), Value(({ Value t241629 = add(get(me_101584, NM(8), SITE(154004)), Value(0.66)); (num(t241629) - num(element(e_101587, 1.0))); })), Value(({ double t241632 = ({ double t241631 = ({ Value t241630 = get(me_101584, NM(139), SITE(154005)); (num(t241630) - (std::cos(num(get(me_101584, NM(126), SITE(154006)))) * 2.1)); }); (t241631 + (std::sin(num(get(me_101584, NM(126), SITE(154007)))) * num(side8_101585))); }); (t241632 - num(element(e_101587, 2.0))); })), Value(0.55)}), listed({Value(std::sin(num(get(me_101584, NM(126), SITE(154008))))), gr_101586, Value((-std::cos(num(get(me_101584, NM(126), SITE(154009))))))})}))); Value at18_101592 = element(t241633, 0.0); Value to2_101593 = element(t241633, 1.0); Value out10_101594 = made(SHAPE(2378), {({ const Value t241634 = at18_101592; ({ const Value t241635[] = {Value(0.0), Value(3.0)}; invoke(t241634, NM(232), SITE(154010), t241635, uint32_t(2)); }); }), to2_101593, listed({get(K2_101580, NM(1391), SITE(154011)), Value(({ Value t241638 = get(K2_101580, NM(1484), SITE(154012)); Jmax(num(t241638), num(({ const Value t241636 = self; ({ const Value t241637[] = {K2_101580, st6_101582, dt_101583, all6_101589}; invoke(t241636, NM(1889), SITE(154013), t241637, uint32_t(4)); }); }))); })), Value(({ double t241645 = (0.9 * num(get(K2_101580, NM(1407), SITE(154014)))); (t241645 * ({ double t241644 = (truthy(({ Value t241640; t241640 = ({ const Value t241641 = get(get(self, NM(4), SITE(154015)), NM(1856), SITE(154016)); if (t241641.none()) goto L241639; get(t241641, NM(67), SITE(154017)); }); L241639: t241640; })) ? 0.5 : 1.0); Jmin(t241644, (1.0 - (0.5 * num(({ const Value t241642[] = {({ const Value t241643 = get(get(K2_101580, NM(151), SITE(154018)), NM(1024), SITE(154019)); truthy(t241643) ? t241643 : Value(0.0); }), Value(0.1), Value(0.7)}; call(G.ease_263, undefined, t241642, uint32_t(3)); }))))); })); })), element(at18_101592, 3.0)}), Value(0.0), ({ const Value t241647 = self; Value t241646 = get(t241647, NM(3624), SITE(154020)); if (!truthy(t241646)) { t241646 = ({ const Value t241648[] = {Value(16.0)}; construct(global(NM(549), SITE(154022)), t241648, uint32_t(1)); }); set(t241647, NM(3624), t241646, SITE(154021)); } t241646; }), ({ const Value t241650 = self; Value t241649 = get(t241650, NM(2550), SITE(154023)); if (!truthy(t241649)) { t241649 = ({ const Value t241651[] = {Value(16.0)}; construct(global(NM(549), SITE(154025)), t241651, uint32_t(1)); }); set(t241650, NM(2550), t241649, SITE(154024)); } t241649; })});
(void)({ const Value t241653 = listed({get(out10_101594, NM(3619), SITE(154026)), to2_101593, ({ const Value t241652[] = {get(K2_101580, NM(1391), SITE(154027))}; call(G.clamp4_260, undefined, t241652, uint32_t(1)); })}); set(self, NM(3625), t241653, SITE(154028)); t241653; });
Value near14_101595 = Value(array());
for (Walk t241654((truthy(({ Value t241657; t241657 = ({ const Value t241658 = get(get(self, NM(1148), SITE(154031)), NM(703), SITE(154032)); if (t241658.none()) goto L241656; lengthOf(t241658, SITE(154033)); }); L241656: t241657; })) ? ({ Arr* t241655 = array(2); spread(t241655, all6_101589); spread(t241655, get(get(self, NM(1148), SITE(154029)), NM(703), SITE(154030))); Value{t241655}; }) : all6_101589)); t241654.next();) { Value q2_101606 = t241654.now();
if (truthy(({ const Value t241661 = ({ const Value t241660 = ({ const bool t241659 = equal(get(q2_101606, NM(146), SITE(154034)), Value(0.0)); !t241659 ? Value(t241659) : get(q2_101606, NM(143), SITE(154035)); }); !truthy(t241660) ? t241660 : Value(less(get(q2_101606, NM(248), SITE(154036)), Value(260.0), 0)); }); !truthy(t241661) ? t241661 : get(get(self, NM(1148), SITE(154037)), NM(277), SITE(154038)); }))) {
{
Value lit8_101607 = ({ const Value t241662 = get(self, NM(1148), SITE(154039)); ({ const Value t241663[] = {get(q2_101606, NM(143), SITE(154040)), self, K2_101580, get(K2_101580, NM(192), SITE(154041))}; invoke(t241662, NM(277), SITE(154042), t241663, uint32_t(4)); }); });
if ((less(lit8_101607, Value(0.05), 1) || less(get(get(q2_101606, NM(143), SITE(154043)), NM(3551), SITE(154044)), Value(0.02), 1))) {
(void)({ const Value t241664 = near14_101595; ({ const Value t241665[] = {listed({Value(({ double t241666 = std::fabs((num(get(q2_101606, NM(248), SITE(154045))) - 12.0)); (t241666 + (less(get(get(q2_101606, NM(143), SITE(154046)), NM(145), SITE(154047)), Value(0.0), 0) ? 0.0 : 12.0)); })), q2_101606, lit8_101607})}; invoke(t241664, NM(2), SITE(154048), t241665, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t241667 = near14_101595; ({ const Value t241668[] = {Value(function(w17195, "", 2, {}, 2))}; invoke(t241667, NM(68), SITE(154049), t241668, uint32_t(1)); }); });
double n3_101596 = 0.0;
double go4_101597 = Jmin(1.0, (num(dt_101583) * 4.0));
(void)({ const Value t241669 = near14_101595; ({ const Value t241670[] = {Value(function(w17196, "", 2, {st6_101582, Value(go4_101597)}, 2))}; invoke(t241669, NM(21), SITE(154050), t241670, uint32_t(1)); }); });
(void)({ const Value t241671 = near14_101595; ({ const Value t241672[] = {Value(function(w17197, "", 2, {}, 2))}; invoke(t241671, NM(68), SITE(154051), t241672, uint32_t(1)); }); });
for (Walk t241673(({ const Value t241675 = near14_101595; ({ const Value t241676[] = {Value(0.0), Value(4.0)}; invoke(t241675, NM(232), SITE(154052), t241676, uint32_t(2)); }); })); t241673.next();) { const Value t241674 = listOf(t241673.now()); Value q2_101615 = element(t241674, 1.0);
{
if (less(get(get(q2_101615, NM(143), SITE(154053)), NM(3551), SITE(154054)), Value(0.02), 0)) {
continue;
}
const Value t241677 = listOf(f17194(q2_101615, e_101587)); Value a2_101616 = element(t241677, 0.0); Value t_101617 = element(t241677, 1.0);
(void)({ const Value t241678 = element(out10_101594, TX(13803)); ({ const Value t241679[] = {a2_101616, Value((n3_101596 * 4.0))}; invoke(t241678, NM(200), SITE(154055), t241679, uint32_t(2)); }); });
(void)({ const Value t241680 = element(out10_101594, TX(13804)); ({ const Value t241681[] = {({ Arr* t241682 = array(2); spread(t241682, t_101617); t241682->push(get(get(q2_101615, NM(143), SITE(154056)), NM(3551), SITE(154057))); Value{t241682}; }), Value((n3_101596 * 4.0))}; invoke(t241680, NM(200), SITE(154058), t241681, uint32_t(2)); }); });
(n3_101596 = (n3_101596 + 1.0));
}
}
(void)({ const double t241683 = n3_101596; set(out10_101594, NM(3621), Value(t241683), SITE(154059)); t241683; });
return out10_101594;
}
// side8 144342
Value w17243(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H6_101883 = num(c.fn->held_()[0]); const Value base11_101885 = c.fn->held_()[1]; const Value vf_101880 = c.fn->held_()[2];  Value k_101893 = c[0]; Value t242205 = c[1]; if (t242205.undef()) t242205 = Value(0.0); Value o_101894 = t242205; Value t242206 = c[2]; if (t242206.undef()) t242206 = Value(0.0); Value g_101895 = t242206; 
return ({ const Value t242207 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H6_101883 * 0.25)), Value(0.0)}), listed({Value((H6_101883 * 0.5)), Value(0.0)}), listed({Value((H6_101883 * 0.75)), Value(0.0)}), listed({Value(H6_101883), Value(0.0)}), listed({Value((H6_101883 * 1.35)), Value(0.0)})}); ({ const Value t242208[] = {Value(function(w17244, "", 1, {Value(H6_101883), k_101893, base11_101885, g_101895, vf_101880, o_101894, self}, 2))}; invoke(t242207, NM(16), SITE(154335), t242208, uint32_t(1)); }); });
}
// layers 146079
Value w17376(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W9_102340 = c[0]; Value H6_102341 = c[1]; Value k_102342 = c[2]; Value hy2_102343 = c[3]; Value i_102344 = c[4]; Value paint4_102345 = c[5]; Value L5_102346 = c[6]; Value own9_102347 = c[7]; Value t244307 = c[8]; if (t244307.undef()) t244307 = Value((num(W9_102340) / 2.0)); Value cx_102348 = t244307; Value t244308 = c[9]; if (t244308.undef()) t244308 = get(self, NM(694), SITE(155411)); Value back6_102349 = t244308; Value t244309 = c[10]; if (t244309.undef()) t244309 = get(self, NM(227), SITE(155412)); Value rim4_102350 = t244309; Value t244310 = c[11]; if (t244310.undef()) t244310 = get(self, NM(3644), SITE(155413)); Value behind6_102351 = t244310; 
Value E2_102352 = element(G.ENDS2_4567, i_102344); Value C7_102353 = get(E2_102352, NM(1560), SITE(155414)); Value drawn2_102354 = (truthy(get(C7_102353, NM(1268), SITE(155415))) ? ({ Obj* t244311 = object(2); copyInto(t244311, C7_102353); t244311->put(NM(115), TX(9)); Value{t244311}; }) : C7_102353); Value f3_102355 = ({ const Value t244312 = self; ({ const Value t244313[] = {L5_102346}; invoke(t244312, NM(313), SITE(155416), t244313, uint32_t(1)); }); }); Value out10_102356 = Value(function(w17377, "out10", 1, {L5_102346}, 2)); const Value t244317 = listOf((truthy(lengthOf(G.COLOUR_4569, SITE(155422))) ? listed({({ const Value t244314[] = {get(paint4_102345, NM(160), SITE(155417))}; call(G.hex10_4797, undefined, t244314, uint32_t(1)); }), (truthy(get(paint4_102345, NM(13), SITE(155421))) ? ({ const Value t244315[] = {get(paint4_102345, NM(13), SITE(155418))}; call(G.hex10_4797, undefined, t244315, uint32_t(1)); }) : (truthy(get(paint4_102345, NM(538), SITE(155420))) ? ({ const Value t244316[] = {get(paint4_102345, NM(538), SITE(155419))}; call(G.hex10_4797, undefined, t244316, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_102357 = element(t244317, 0.0); Value trim_102358 = element(t244317, 1.0); Value o_102359 = made(SHAPE(2383), {body3_102357, trim_102358, behind6_102351, Value(array())});
if (equal(back6_102349, get(self, NM(694), SITE(155423)))) {
(void)({ const Value t244318 = get(o_102359, NM(2469), SITE(155424)); set(self, NM(2469), t244318, SITE(155425)); t244318; });
}
(void)({ const Value t244319 = W9_102340; set(back6_102349, NM(29), t244319, SITE(155426)); t244319; });
(void)({ const Value t244320 = H6_102341; set(back6_102349, NM(42), t244320, SITE(155427)); t244320; });
Value c2_102360 = ({ const Value t244321[] = {back6_102349}; call(G.blank2_4796, undefined, t244321, uint32_t(1)); });
(void)({ const Value t244322 = c2_102360; ({ const Value t244323[] = {(truthy(get(C7_102353, NM(1268), SITE(155428))) ? Value((-num(k_102342))) : k_102342), Value(0.0), Value(0.0), Value((-num(k_102342))), cx_102348, hy2_102343}; invoke(t244322, NM(577), SITE(155429), t244323, uint32_t(6)); }); });
Value tall2_102361 = ({ const Value t244324[] = {made(SHAPE(606), {W9_102340, H6_102341})}; call(G.upright3_4798, undefined, t244324, uint32_t(1)); }); Value P15_102362 = ({ const Value t244325[] = {c2_102360, o_102359, f3_102355}; construct(G.Tinted_4806, t244325, uint32_t(3)); }); Value O2_102363 = ({ const Value t244326[] = {c2_102360, o_102359, out10_102356}; construct(G.Tinted_4806, t244326, uint32_t(3)); }); Value S37_102364 = (truthy(get(E2_102352, NM(582), SITE(155430))) ? null : f5164(i_102344, drawn2_102354, P15_102362, O2_102363));
if (truthy(get(self, NM(736), SITE(155431)))) {
{
(void)({ const Value t244327 = c2_102360; invoke(t244327, NM(35), SITE(155432), nullptr, uint32_t(0)); });
(void)({ const Value t244328 = c2_102360; ({ const Value t244329[] = {Value(0.0), Value((-num(get(self, NM(736), SITE(155433)))))}; invoke(t244328, NM(201), SITE(155434), t244329, uint32_t(2)); }); });
}
}
(void)({ const Value t244330 = c2_102360; invoke(t244330, NM(35), SITE(155435), nullptr, uint32_t(0)); });
(void)({ Value t244332; t244332 = ({ const Value t244333 = S37_102364; if (t244333.none()) goto L244331; ({ const Value t244334[] = {c2_102360, TX(1466)}; invoke(t244333, NM(317), SITE(155436), t244334, uint32_t(2)); }); }); L244331: t244332; });
if (truthy(get(C7_102353, NM(2398), SITE(155437)))) {
{
(void)({ const bool t244335 = !truthy(get(E2_102352, NM(582), SITE(155438))); set(O2_102363, NM(1228), Value(t244335), SITE(155439)); t244335; });
(void)({ const Value t244336 = C7_102353; ({ const Value t244337[] = {O2_102363}; invoke(t244336, NM(2398), SITE(155440), t244337, uint32_t(1)); }); });
(void)({ const bool t244338 = false; set(O2_102363, NM(1228), Value(t244338), SITE(155441)); t244338; });
}
}
(void)f5090(O2_102363, get(own9_102347, NM(1098), SITE(155442)));
(void)({ const Value t244339 = c2_102360; invoke(t244339, NM(40), SITE(155443), nullptr, uint32_t(0)); });
if (!truthy(get(E2_102352, NM(582), SITE(155444)))) {
(void)({ const Value t244340 = P15_102362; ({ const Value t244341[] = {TX(14062), TX(246)}; invoke(t244340, NM(202), SITE(155445), t244341, uint32_t(2)); }); });
}
(void)({ const Value t244342 = c2_102360; invoke(t244342, NM(35), SITE(155446), nullptr, uint32_t(0)); });
(void)({ Value t244344; t244344 = ({ const Value t244345 = S37_102364; if (t244345.none()) goto L244343; ({ const Value t244346[] = {c2_102360, TX(13791)}; invoke(t244345, NM(317), SITE(155447), t244346, uint32_t(2)); }); }); L244343: t244344; });
{
Value up6_102368 = (truthy(({ const Value t244350 = ({ const Value t244348 = G.OWN7_4801; ({ const Value t244349[] = {i_102344}; invoke(t244348, NM(58), SITE(155448), t244349, uint32_t(1)); }); }); truthy(t244350) ? t244350 : get(E2_102352, NM(582), SITE(155449)); })) ? (truthy(tall2_102361) ? ({ const Value t244347 = element(G.TOP10_4802, i_102344); !t244347.none() ? t244347 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t244351 = c2_102360; invoke(t244351, NM(180), SITE(155450), nullptr, uint32_t(0)); });
(void)({ const Value t244352 = c2_102360; ({ const Value t244353[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_102368)}; invoke(t244352, NM(245), SITE(155451), t244353, uint32_t(4)); }); });
(void)({ const Value t244354 = c2_102360; invoke(t244354, NM(317), SITE(155452), nullptr, uint32_t(0)); });
}
(void)({ const Value t244355 = C7_102353; ({ const Value t244356[] = {P15_102362}; invoke(t244355, NM(1123), SITE(155453), t244356, uint32_t(1)); }); });
(void)({ const Value t244357 = c2_102360; invoke(t244357, NM(40), SITE(155454), nullptr, uint32_t(0)); });
if (truthy(get(E2_102352, NM(582), SITE(155455)))) {
(void)({ const Value t244358[] = {P15_102362, i_102344}; call(G.seatOf2_4808, undefined, t244358, uint32_t(2)); });
} else {
(void)({ const Value t244359[] = {P15_102362, i_102344, C7_102353}; call(G.foot5_4807, undefined, t244359, uint32_t(3)); });
}
(void)({ Value t244361; t244361 = ({ const Value t244362 = S37_102364; if (t244362.none()) goto L244360; ({ const Value t244363[] = {tall2_102361}; invoke(t244362, NM(334), SITE(155456), t244363, uint32_t(1)); }); }); L244360: t244361; });
if (truthy(get(self, NM(736), SITE(155457)))) {
(void)({ const Value t244364 = c2_102360; invoke(t244364, NM(40), SITE(155458), nullptr, uint32_t(0)); });
}
if ((((!truthy(tall2_102361) && !truthy(get(E2_102352, NM(582), SITE(155459)))) && !truthy(({ Value t244366; t244366 = ({ const Value t244367 = element(G.ART_1027, i_102344); if (t244367.none()) goto L244365; get(t244367, NM(399), SITE(155460)); }); L244365: t244366; }))) && !truthy(get(C7_102353, NM(399), SITE(155461))))) {
(void)({ double t244368 = (num(hy2_102343) / num(k_102342)); f5171(P15_102362, i_102344, t244368, get(drawn2_102354, NM(115), SITE(155462))); });
}
(void)({ const Value t244369 = c2_102360; ({ const Value t244370[] = {k_102342, Value(0.0), Value(0.0), k_102342, cx_102348, hy2_102343}; invoke(t244369, NM(577), SITE(155463), t244370, uint32_t(6)); }); });
(void)({ const Value t244371 = get(self, NM(2321), SITE(155464)); ({ const Value t244372[] = {c2_102360, get(own9_102347, NM(240), SITE(155465)), ({ const Value t244373[] = {i_102344, C7_102353}; call(G.chief_232, undefined, t244373, uint32_t(2)); })}; invoke(t244371, NM(289), SITE(155466), t244372, uint32_t(3)); }); });
(void)({ const Value t244374 = get(self, NM(2321), SITE(155467)); ({ const Value t244375[] = {c2_102360, ({ Obj* t244376 = object(3); t244376->put(NM(313), f3_102355); t244376->put(NM(164), k_102342); copyInto(t244376, own9_102347); Value{t244376}; })}; invoke(t244374, NM(297), SITE(155468), t244375, uint32_t(2)); }); });
(void)({ const Value t244377 = c2_102360; invoke(t244377, NM(40), SITE(155469), nullptr, uint32_t(0)); });
double R5_102365 = ({ const double t244378 = std::ceil((num((truthy(get(E2_102352, NM(582), SITE(155472))) ? Value(92.0) : add(get(get(C7_102353, NM(754), SITE(155470)), NM(158), SITE(155471)), Value(3.0)))) * num(k_102342))); set(self, NM(121), Value(t244378), SITE(155473)); t244378; });
(void)({ const double t244380 = ({ const double t244379 = (R5_102365 * 2.0); set(rim4_102350, NM(42), Value(t244379), SITE(155474)); t244379; }); set(rim4_102350, NM(29), Value(t244380), SITE(155475)); t244380; });
Value r_102366 = ({ const Value t244381[] = {rim4_102350}; call(G.blank2_4796, undefined, t244381, uint32_t(1)); });
(void)({ const Value t244382 = r_102366; ({ const Value t244383[] = {k_102342, Value(0.0), Value(0.0), Value((-num(k_102342))), Value(R5_102365), Value(R5_102365)}; invoke(t244382, NM(577), SITE(155476), t244383, uint32_t(6)); }); });
(void)({ const bool t244384 = true; set(o_102359, NM(1016), Value(t244384), SITE(155477)); t244384; });
(void)({ const Value t244385 = get(C7_102353, NM(754), SITE(155478)); ({ const Value t244386[] = {({ const Value t244387[] = {r_102366, o_102359, f3_102355}; construct(G.Tinted_4806, t244387, uint32_t(3)); })}; invoke(t244385, NM(334), SITE(155479), t244386, uint32_t(1)); }); });
(void)({ const Value t244388 = r_102366; invoke(t244388, NM(40), SITE(155480), nullptr, uint32_t(0)); });
return undefined;
}
// crossed 147064
Value w17454(const Call& c) { Globals& G = *now_; (void)c;     Value o_102754 = c[0]; Value u_102755 = c[1]; 
(void)({ const Value t245292[] = {o_102754, Value(G.STAND2_4867), Value((-3.0)), Value(8.0), TX(1300), TX(1300)}; call(G.pose3_4883, undefined, t245292, uint32_t(6)); });
(void)({ const Value t245293 = o_102754; const Value t245294 = Value(2.0); const Value t245295 = element(t245293, t245294); const Value t245296 = add(t245295, Value(({ double t245297 = (std::sin((num(u_102755) * 3.0)) * 2.0); (t245297 * G.D6_4844); }))); put(t245293, t245294, t245296); t245296; });
return undefined;
}
// kick 147110
Value w17463(const Call& c) { Globals& G = *now_; (void)c;     Value o_102777 = c[0]; Value u_102778 = c[1]; 
(void)({ const Value t245348[] = {o_102777, Value(G.STAND2_4867), Value(0.0), Value(14.0), TX(2249), TX(2249)}; call(G.pose3_4883, undefined, t245348, uint32_t(6)); });
double b_102779 = ({ Value t245351 = ({ const Value t245349[] = {Value((num(u_102778) * 3.4))}; call(G.ease10_4850, undefined, t245349, uint32_t(1)); }); (num(t245351) * (1.0 - num(({ const Value t245350[] = {Value(((num(u_102778) * 6.0) - 2.4))}; call(G.ease10_4850, undefined, t245350, uint32_t(1)); })))); }); double f3_102780 = ({ Value t245354 = ({ const Value t245352[] = {Value(((num(u_102778) * 6.0) - 2.4))}; call(G.ease10_4850, undefined, t245352, uint32_t(1)); }); (num(t245354) * (1.0 - num(({ const Value t245353[] = {Value(((num(u_102778) * 3.0) - 2.0))}; call(G.ease10_4850, undefined, t245353, uint32_t(1)); })))); });
(void)({ const double t245355 = (((6.0 * b_102779) - (9.0 * f3_102780)) * G.D6_4844); put(o_102777, Value(1.0), Value(t245355)); t245355; });
(void)({ const double t245356 = (((-0.34) * b_102779) + (0.5 * f3_102780)); put(o_102777, Value(6.0), Value(t245356)); t245356; });
(void)({ const double t245357 = ((G.AN_4863 + (0.2 * b_102779)) + (0.2 * f3_102780)); put(o_102777, Value(7.0), Value(t245357)); t245357; });
(void)({ const double t245358 = ((((-42.0) * b_102779) + (14.0 * f3_102780)) * G.D6_4844); put(o_102777, Value(8.0), Value(t245358)); t245358; });
(void)({ const double t245359 = (0.05 + (0.22 * f3_102780)); put(o_102777, Value(9.0), Value(t245359)); t245359; });
(void)({ const double t245360 = (0.03 - (0.2 * f3_102780)); put(o_102777, Value(11.0), Value(t245360)); t245360; });
return undefined;
}
// run5 147674
Value w17488(const Call& c) { (void)c;     Value x_102883 = c[0]; Value t245670 = c[1]; if (t245670.undef()) t245670 = Value(3.6); Value v_102884 = t245670; 
return made(SHAPE(2393), {TX(71), x_102883, Value(true), v_102884});
}
// function 149519
Value w17613(const Call& c) { (void)c;   const Value q2_103786 = c.fn->held_()[0];  Value i_103787 = c[0]; 
return ({ const Value t248648[] = {({ const Value t248649 = element(q2_103786, 1.0); ({ const Value t248650[] = {i_103787, add(i_103787, Value(2.0))}; invoke(t248649, NM(232), SITE(159053), t248650, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(159052)), undefined, t248648, uint32_t(2)); });
}
// wants 150258
Value w17660(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(153), SITE(159987)), NM(590), SITE(159988))));
}
// function 150454
Value w17690(const Call& c) { Globals& G = *now_; (void)c;     Value n3_104344 = c[0]; Value k_104345 = c[1]; 
return Value(((num(n3_104344) * num(element(G.LAMPS_326, k_104345))) * 1.18));
}
// waits 150558
Value w17705(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t250147; t250147 = ({ const Value t250148 = get(self, NM(3771), SITE(160512)); if (t250148.none()) goto L250146; get(t250148, NM(3772), SITE(160513)); }); L250146: t250147; }))) {
return made(SHAPE(2427), {get(get(self, NM(3771), SITE(160514)), NM(3772), SITE(160515))});
}
return ((!truthy(get(self, NM(1428), SITE(160519))) || !truthy(get(self, NM(2349), SITE(160520)))) ? null : (truthy(get(self, NM(1582), SITE(160518))) ? ({ const Value t250149 = get(self, NM(1582), SITE(160516)); invoke(t250149, NM(1694), SITE(160517), nullptr, uint32_t(0)); }) : made(SHAPE(2327), {G.START_248})));
}
// function 151688
Value w17825(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_104832 = c.fn->held_()[0];  Value inp_104861 = c[0]; 
Value k_104862 = get(get(inp_104861, NM(80), SITE(162197)), NM(164), SITE(162198)); double g_104863 = ((equal(element(k_104862, 0.0), TX(294)) && less(lengthOf(k_104862, SITE(162200)), Value(4.0), 0)) ? num(({ const Value t251823 = k_104862; ({ const Value t251824[] = {Value(1.0)}; invoke(t251823, NM(232), SITE(162199), t251824, uint32_t(1)); }); })) : (-1.0));
(void)({ const Value t251826 = ((g_104863 >= 0.0) ? ({ const Value t251825 = element(get(t_104832, NM(2041), SITE(162201)), g_104863); !t251825.none() ? t251825 : Value(1.0); }) : element(t_104832, k_104862)); set(inp_104861, NM(536), t251826, SITE(162202)); t251826; });
(void)({ const Value t251827 = Value(function(w17826, "", 0, {Value(g_104863), inp_104861, t_104832, k_104862, self}, 2)); set(inp_104861, NM(3813), t251827, SITE(162203)); t251827; });
return undefined;
}
// function 153454
Value w18018(const Call& c) { (void)c;     Value e_105428 = c[0]; 
return Value(({ double t254055 = ({ double t254054 = ({ Value t254051 = ({ const Value t254047 = e_105428; ({ const Value t254048[] = {TX(1996)}; invoke(t254047, NM(54), SITE(164459), t254048, uint32_t(1)); }); }); (num(t254051) * num(({ const Value t254049 = e_105428; ({ const Value t254050[] = {Value((-1.0)), Value(4.0)}; invoke(t254049, NM(405), SITE(164460), t254050, uint32_t(2)); }); }))); }); (t254054 * (0.15 + (0.6 * num(({ const Value t254052 = e_105428; ({ const Value t254053[] = {Value(25.0), Value(150.0)}; invoke(t254052, NM(438), SITE(164461), t254053, uint32_t(2)); }); }))))); }); (t254055 * double(less(get(e_105428, NM(203), SITE(164462)), Value(1900.0), 0))); }));
}
// function 153460
Value w18024(const Call& c) { Globals& G = *now_; (void)c;     Value e_105434 = c[0]; 
return Value(({ double t254111 = (({ Value t254110 = ({ const Value t254107 = get(e_105434, NM(1725), SITE(164484)); truthy(t254107) ? t254107 : ({ const Value t254106[] = {e_105434, TX(2160), TX(6820), TX(198), TX(2017), TX(14441), TX(132)}; call(G.at15_5054, undefined, t254106, uint32_t(7)); }); }); (num(t254110) * num(({ Value t254109 = ({ Value t254108 = get(e_105434, NM(293), SITE(164485)); add(t254108, get(e_105434, NM(732), SITE(164486))); }); add(t254109, Value((0.25 * num(get(e_105434, NM(352), SITE(164487)))))); }))); }) * 0.7); (t254111 * double(less(get(e_105434, NM(203), SITE(164488)), Value(1500.0), 0))); }));
}
// function 153647
Value w18199(const Call& c) { Globals& G = *now_; (void)c;     Value e_105609 = c[0]; 
return Value(({ double t255400 = ({ double t255397 = ({ double t255395 = ({ double t255394 = ({ Value t255391 = ({ const Value t255388 = e_105609; ({ const Value t255389[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t255388, NM(438), SITE(165093), t255389, uint32_t(3)); }); }); (num(t255391) * num(({ const Value t255390[] = {get(e_105609, NM(135), SITE(165094)), Value(24.0), Value(28.0)}; call(G.up3_5052, undefined, t255390, uint32_t(3)); }))); }); (t255394 * num(({ const Value t255392 = e_105609; ({ const Value t255393[] = {Value(8.0), Value(20.0)}; invoke(t255392, NM(405), SITE(165095), t255393, uint32_t(2)); }); }))); }); (t255395 * double(less(get(e_105609, NM(133), SITE(165096)), Value(11.5), 0))); }); (t255397 * num(({ const Value t255396[] = {e_105609, TX(187), TX(1193), TX(14472), TX(14473), TX(2047)}; call(G.at15_5054, undefined, t255396, uint32_t(6)); }))); }); (t255400 * num(({ const Value t255398 = e_105609; ({ const Value t255399[] = {Value(45.0)}; invoke(t255398, NM(71), SITE(165097), t255399, uint32_t(1)); }); }))); }));
}
// function 153758
Value w18252(const Call& c) { (void)c;     Value e_105670 = c[0]; 
return Value((({ Value t255598 = ({ const Value t255594 = e_105670; ({ const Value t255595[] = {TX(187)}; invoke(t255594, NM(54), SITE(165185), t255595, uint32_t(1)); }); }); (num(t255598) * num(({ const Value t255596 = e_105670; ({ const Value t255597[] = {Value((-5.0)), Value(0.0)}; invoke(t255596, NM(405), SITE(165186), t255597, uint32_t(2)); }); }))); }) * 1.3));
}
// function 153769
Value w18263(const Call& c) { (void)c;     Value e_105681 = c[0]; 
return Value((({ double t255690 = ({ double t255687 = ({ double t255684 = ({ double t255683 = (equal(get(e_105681, NM(79), SITE(165235)), TX(43)) ? 1.0 : double(equal(get(e_105681, NM(404), SITE(165234)), TX(211)))); (t255683 * num(({ const Value t255681 = e_105681; ({ const Value t255682[] = {TX(14444), TX(666)}; invoke(t255681, NM(54), SITE(165236), t255682, uint32_t(2)); }); }))); }); (t255684 * double(less(get(e_105681, NM(203), SITE(165237)), Value(2350.0), 0))); }); (t255687 * num(({ const Value t255685 = e_105681; ({ const Value t255686[] = {Value(140.0), Value(275.0), Value(15.0)}; invoke(t255685, NM(438), SITE(165238), t255686, uint32_t(3)); }); }))); }); (t255690 * num(add(({ const Value t255688 = e_105681; ({ const Value t255689[] = {Value((-6.0)), Value(0.0)}; invoke(t255688, NM(405), SITE(165239), t255689, uint32_t(2)); }); }), Value(0.22)))); }) * 1.6));
}
// function 153874
Value w18378(const Call& c) { (void)c;     Value e_105796 = c[0]; 
return Value((equal(get(e_105796, NM(430), SITE(165682)), TX(364)) ? 0.8 : (equal(get(e_105796, NM(430), SITE(165681)), TX(2245)) ? 0.6 : (equal(get(e_105796, NM(430), SITE(165680)), TX(188)) ? 0.5 : 0.0))));
}
// constructor 153883
Value w18380(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host5_105799 = c[0]; Value t256480 = c[1]; if (t256480.undef()) t256480 = Value(object()); const Value t256481 = t256480; needObject(t256481); Value t256482 = get(t256481, NM(1348), SITE(165685)); if (t256482.undef()) t256482 = get(global(NM(14), SITE(165686)), NM(1348), SITE(165687)); Value random_105800 = t256482; Value t256483 = get(t256481, NM(2091), SITE(165688)); if (t256483.undef()) t256483 = null; Value log_105801 = t256483; 
(void)({ const Value t256484 = host5_105799; set(self, NM(143), t256484, SITE(165689)); t256484; });
(void)({ const Value t256485 = random_105800; set(self, NM(1347), t256485, SITE(165690)); t256485; });
(void)({ const Value t256486 = log_105801; set(self, NM(2091), t256486, SITE(165691)); t256486; });
(void)({ const Value t256487 = self; invoke(t256487, NM(199), SITE(165692), nullptr, uint32_t(0)); });
return self;
}
// year 153969
Value w18388(const Call& c) { Globals& G = *now_; (void)c;   const double doy_105813 = num(c.fn->held_()[0]);  Value a3_105827 = c[0]; Value b_105828 = c[1]; Value t256652 = c[2]; if (t256652.undef()) t256652 = Value(14.0); Value f3_105829 = t256652; 
double n3_105830 = 365.0; double d_105831 = Jmod(((doy_105813 - num(a3_105827)) + n3_105830), n3_105830); double L5_105832 = Jmod(((num(b_105828) - num(a3_105827)) + n3_105830), n3_105830);
return ((d_105831 <= L5_105832) ? Value(1.0) : ({ const Value t256653[] = {Value((1.0 - (Jmin((d_105831 - L5_105832), (n3_105830 - d_105831)) / num(f3_105829))))}; call(G.lim4_5073, undefined, t256653, uint32_t(1)); }));
}
// one9 154331
Value w18441(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_106023 = c.fn->held_()[0]; const double L5_106025 = num(c.fn->held_()[1]);  Value x_106034 = c[0]; Value z2_106035 = c[1]; Value wait_106036 = c[2]; 
return ({ const Value t257358 = get(self, NM(2121), SITE(166498)); ({ const Value t257359[] = {made(SHAPE(2510), {add(get(self, NM(153), SITE(166499)), wait_106036), Value(function(w18442, "do", 0, {k_106023, x_106034, z2_106035, Value(L5_106025), self}, 2))})}; invoke(t257358, NM(2), SITE(166500), t257359, uint32_t(1)); }); });
}
// pick 154968
Value w18500(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value H6_106279 = ({ const Value t258353 = self; Value t258352 = get(t258353, NM(2074), SITE(167433)); if (!truthy(t258352)) { t258352 = Value(object()); set(t258353, NM(2074), t258352, SITE(167434)); } t258352; }); Value L5_106280 = ({ const Value t258356 = ({ const Value t258354 = global(NM(51), SITE(167435)); ({ const Value t258355[] = {get(self, NM(3989), SITE(167436))}; invoke(t258354, NM(479), SITE(167437), t258355, uint32_t(1)); }); }); ({ const Value t258357[] = {Value(function(w18501, "", 1, {self}, 2))}; invoke(t258356, NM(53), SITE(167438), t258357, uint32_t(1)); }); });
if (!truthy(lengthOf(L5_106280, SITE(167439)))) {
return null;
}
Value old3_106281 = ({ const Value t258358 = L5_106280; ({ const Value t258359[] = {Value(function(w18502, "", 1, {H6_106279}, 2))}; invoke(t258358, NM(53), SITE(167440), t258359, uint32_t(1)); }); }); double base11_106282 = num((truthy(lengthOf(old3_106281, SITE(167444))) ? ({ const Value t258360 = global(NM(14), SITE(167441)); ({ Arr* t258361 = array(1); spread(t258361, ({ const Value t258362 = old3_106281; ({ const Value t258363[] = {Value(function(w18503, "", 1, {H6_106279}, 2))}; invoke(t258362, NM(16), SITE(167442), t258363, uint32_t(1)); }); })); const Value t258361r = invoke(t258360, NM(252), SITE(167443), t258361->a, uint32_t(t258361->n)); keep(t258361); t258361r; }); }) : Value(0.0)));
for (Walk t258364(L5_106280); t258364.next();) { Value k2_106293 = t258364.now();
(void)({ const Value t258366 = H6_106279; const Value t258367 = k2_106293; Value t258365 = element(t258366, t258367); if (!truthy(t258365)) { t258365 = listed({Value(base11_106282), Value(0.0)}); put(t258366, t258367, t258365); } t258365; });
}
double few2_106283 = num(({ const Value t258368 = global(NM(14), SITE(167445)); ({ Arr* t258369 = array(1); spread(t258369, ({ const Value t258370 = L5_106280; ({ const Value t258371[] = {Value(function(w18504, "", 1, {H6_106279}, 2))}; invoke(t258370, NM(16), SITE(167446), t258371, uint32_t(1)); }); })); const Value t258369r = invoke(t258368, NM(252), SITE(167447), t258369->a, uint32_t(t258369->n)); keep(t258369); t258369r; }); })); Value late3_106284 = ({ const Value t258377 = ({ const Value t258375 = ({ const Value t258373 = ({ Arr* t258372 = array(1); spread(t258372, L5_106280); Value{t258372}; }); ({ const Value t258374[] = {Value(function(w18505, "", 1, {H6_106279}, 2))}; invoke(t258373, NM(53), SITE(167448), t258374, uint32_t(1)); }); }); ({ const Value t258376[] = {Value(function(w18506, "", 2, {H6_106279}, 2))}; invoke(t258375, NM(68), SITE(167449), t258376, uint32_t(1)); }); }); ({ const Value t258378[] = {Value(0.0), Value(Jmax(1.0, double(i32((num(lengthOf(L5_106280, SITE(167450))) / 3.0)) | i32(0.0))))}; invoke(t258377, NM(232), SITE(167451), t258378, uint32_t(2)); }); }); Value F7_106285 = ({ const Value t258379 = L5_106280; ({ const Value t258380[] = {Value(function(w18507, "", 1, {H6_106279, Value(few2_106283)}, 2))}; invoke(t258379, NM(53), SITE(167452), t258380, uint32_t(1)); }); }); Value G21_106286 = ({ const Value t258381 = F7_106285; ({ const Value t258382[] = {Value(function(w18508, "", 1, {late3_106284}, 2))}; invoke(t258381, NM(53), SITE(167453), t258382, uint32_t(1)); }); }); Value N9_106287 = ({ const Value t258383 = F7_106285; ({ const Value t258384[] = {Value(function(w18509, "", 1, {late3_106284}, 2))}; invoke(t258383, NM(53), SITE(167454), t258384, uint32_t(1)); }); });
Value from3_106288 = (truthy(lengthOf(G21_106286, SITE(167456))) ? G21_106286 : (truthy(lengthOf(N9_106287, SITE(167455))) ? N9_106287 : F7_106285)); Value k_106289 = element(from3_106288, double(i32(({ Value t258386 = ({ const Value t258385 = self; invoke(t258385, NM(1347), SITE(167457), nullptr, uint32_t(0)); }); (num(t258386) * num(lengthOf(from3_106288, SITE(167458)))); })) | i32(0.0)));
(void)({ const Value t258389 = listed({Value((few2_106283 + 1.0)), ({ const Value t258388 = add(({ const Value t258387 = get(H6_106279, NM(54), SITE(167459)); truthy(t258387) ? t258387 : Value(0.0); }), Value(1.0)); set(H6_106279, NM(54), t258388, SITE(167460)); t258388; })}); put(H6_106279, k_106289, t258389); t258389; });
(void)({ Value t258391; t258391 = ({ const Value t258392 = self; const Value t258393 = get(t258392, NM(3071), SITE(167461)); if (t258393.none()) goto L258390; ({ const Value t258394[] = {H6_106279}; call(t258393, t258392, t258394, uint32_t(1)); }); }); L258390: t258391; });
return k_106289;
}
// function 154971
Value w18502(const Call& c) { (void)c;   const Value H6_106279 = c.fn->held_()[0];  Value k2_106291 = c[0]; 
return element(H6_106279, k2_106291);
}
// whereabouts 155259
Value w18542(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_106397 = c[0]; 
Value p_106398 = get(v_106397, NM(254), SITE(167891)); Value e_106399 = ({ const Value t258773 = get(get(self, NM(3992), SITE(167892)), NM(247), SITE(167893)); truthy(t258773) ? t258773 : made(SHAPE(2555), {Value(15.0), TX(36), TX(243)}); }); double dx_106400 = ({ Value t258774 = get(get(p_106398, NM(54), SITE(167894)), NM(7), SITE(167895)); (num(t258774) - num(get(get(self, NM(3992), SITE(167896)), NM(1864), SITE(167897)))); }); double d_106401 = Jmax(5.0, ({ Value t258775 = get(get(p_106398, NM(54), SITE(167898)), NM(139), SITE(167899)); Jhypot({dx_106400, num(t258775), num(get(get(p_106398, NM(54), SITE(167900)), NM(203), SITE(167901)))}); })); Value t_106402 = get(self, NM(153), SITE(167902)); double sway2_106403 = (Jmin(3.2, (d_106401 / 260.0)) * ({ double t258780 = ({ double t258778 = (std::sin(num(({ double t258776 = (num(t_106402) * 0.83); add(Value(t258776), get(p_106398, NM(137), SITE(167903))); }))) * 0.5); (t258778 + (std::sin(({ double t258777 = (num(t_106402) * 2.1); (t258777 + (num(get(p_106398, NM(137), SITE(167904))) * 3.0)); })) * 0.3)); }); (t258780 + (std::sin(({ double t258779 = (num(t_106402) * 0.31); (t258779 + (num(get(p_106398, NM(137), SITE(167905))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2556), {Value(d_106401), ({ const Value t258781[] = {Value(({ double t258787 = (num(({ const Value t258782 = self; ({ const Value t258783[] = {Value(dx_106400), get(get(p_106398, NM(54), SITE(167906)), NM(139), SITE(167907)), get(p_106398, NM(131), SITE(167908))}; invoke(t258782, NM(4020), SITE(167909), t258783, uint32_t(3)); }); })) * 0.85); (t258787 * (1.0 - ({ Value t258786 = ({ const Value t258784 = get(p_106398, NM(326), SITE(167910)); truthy(t258784) ? t258784 : Value(0.0); }); (num(t258786) / num(add(add(Value(d_106401), ({ const Value t258785 = get(p_106398, NM(326), SITE(167911)); truthy(t258785) ? t258785 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5086, undefined, t258781, uint32_t(3)); }), Value(({ double t258789 = (({ Value t258788 = get(p_106398, NM(1076), SITE(167912)); (num(t258788) - (14.0 * std::log10((d_106401 / num(get(p_106398, NM(338), SITE(167913))))))); }) + (sway2_106403 * 0.8)); (t258789 + (8.0 * num(get(get(self, NM(3992), SITE(167914)), NM(635), SITE(167915))))); })), Value(({ double t258796 = ({ Value t258793 = get(e_106399, NM(135), SITE(167916)); f5267(Value(d_106401), t258793, ({ Value t258792 = ({ Value t258790 = G.HUMID_5097; element(t258790, get(self, NM(79), SITE(167917))); }); add(t258792, Value((20.0 * num(({ const Value t258791[] = {Value((num(get(self, NM(134), SITE(167918))) * 2.0))}; call(G.lim5_5086, undefined, t258791, uint32_t(1)); }))))); })); }); (t258796 * num(({ const Value t258794 = self; ({ const Value t258795[] = {Value(d_106401), get(p_106398, NM(137), SITE(167919))}; invoke(t258794, NM(4021), SITE(167920), t258795, uint32_t(2)); }); }))); })), ({ const Value t258797 = self; ({ const Value t258798[] = {Value(d_106401), get(get(p_106398, NM(54), SITE(167921)), NM(203), SITE(167922))}; invoke(t258797, NM(392), SITE(167923), t258798, uint32_t(2)); }); }), Value(({ Value t258800 = add(get(({ Value t258799 = G.ECHO_5078; element(t258799, get(e_106399, NM(3961), SITE(167924))); }), NM(529), SITE(167925)), Value((7.0 * std::log10((d_106401 / 300.0))))); (num(t258800) - (truthy(get(e_106399, NM(3960), SITE(167926))) ? 9.0 : 0.0)); })), (truthy(get(p_106398, NM(2817), SITE(167930))) ? Value(({ double t258803 = ({ Value t258801 = get(p_106398, NM(1696), SITE(167927)); (num(t258801) * G.SOUND_5089); }); (t258803 / ({ double t258802 = G.SOUND_5089; (t258802 + ((dx_106400 * num(get(p_106398, NM(2817), SITE(167928)))) / d_106401)); })); })) : get(p_106398, NM(1696), SITE(167929)))});
}
// function 155449
Value w18553(const Call& c) { (void)c;   const Value g_106482 = c.fn->held_()[0]; const Value s2_106481 = c.fn->held_()[1];   
{ try {
(void)({ const Value t259089 = g_106482; invoke(t259089, NM(3811), SITE(168194), nullptr, uint32_t(0)); });
(void)({ const Value t259090 = s2_106481; invoke(t259090, NM(3811), SITE(168195), nullptr, uint32_t(0)); });
}
 catch (Thrown& t259088) { (void)t259088; 
} }
return undefined;
}
// function 156057
Value w18635(const Call& c) { (void)c;   const Value c2_106795 = c.fn->held_()[0];  Value q3_106797 = c[0]; 
return Value(({ Value t260045 = get(q3_106797, NM(65), SITE(169019)); equal(t260045, get(c2_106795, NM(65), SITE(169020))); }));
}
// function 156123
Value w18652(const Call& c) { (void)c;   const Value lim9_106833 = c.fn->held_()[0];  Value c2_106851 = c[0]; 
return Value(({ Value t260158 = get(c2_106851, NM(604), SITE(169085)); less(t260158, add(lim9_106833, Value(0.001)), 2); }));
}
// function 156199
Value w18681(const Call& c) { (void)c;     Value c2_106912 = c[0]; 
return get(c2_106912, NM(39), SITE(169237));
}
// function 158022
Value w18863(const Call& c) { (void)c;      
return Value(0.0);
}
// function 158145
Value w18875(const Call& c) { (void)c;   const Value far8_107949 = c.fn->held_()[0];  Value q2_107962 = c[0]; 
return Value((truthy(far8_107949) ? less(get(q2_107962, NM(143), SITE(171688)), Value((-7.15)), 0) : less(get(q2_107962, NM(143), SITE(171689)), Value((-7.15)), 3)));
}
// thin 158459
Value w18918(const Call& c) { (void)c;     Value x_108155 = c[0]; 
if (truthy(get(x_108155, NM(25), SITE(171977)))) {
{
(void)({ const Value t263604 = TX(14644); set(x_108155, NM(37), t263604, SITE(171978)); t263604; });
(void)({ const double t263605 = 4.0; set(x_108155, NM(25), Value(t263605), SITE(171979)); t263605; });
}
}
return undefined;
}
// clock3 158850
Value w18943(const Call& c) { (void)c;     Value t_108274 = c[0]; 
return (looseEqual(t_108274, null) ? TX(2886) : (less(t_108274, Value(60.0), 3) ? glue({Value(std::floor((num(t_108274) / 60.0))), TX(129), ({ const Value t263827 = ({ const Value t263825 = Value(Jmod(num(t_108274), 60.0)); ({ const Value t263826[] = {Value(1.0)}; invoke(t263825, NM(195), SITE(172204), t263826, uint32_t(1)); }); }); ({ const Value t263828[] = {Value(4.0), TX(10)}; invoke(t263827, NM(1156), SITE(172205), t263828, uint32_t(2)); }); })}) : ({ const Value t263829 = t_108274; ({ const Value t263830[] = {Value(1.0)}; invoke(t263829, NM(195), SITE(172206), t263830, uint32_t(1)); }); })));
}
// tick 158973
Value w18958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_108317 = c[0]; const Value t263933 = c[1]; needObject(t263933); Value v_108318 = get(t263933, NM(188), SITE(172267)); Value t263934 = get(t263933, NM(556), SITE(172268)); if (t263934.undef()) t263934 = Value(0.0); Value ask2_108319 = t263934; Value t263935 = get(t263933, NM(522), SITE(172269)); if (t263935.undef()) t263935 = Value(0.0); Value curve9_108320 = t263935; Value t263936 = get(t263933, NM(1987), SITE(172270)); if (t263936.undef()) t263936 = Value(0.9); Value mu_108321 = t263936; Value t263937 = get(t263933, NM(775), SITE(172271)); if (t263937.undef()) t263937 = Value(1.0); Value load_108322 = t263937; Value t263938 = get(t263933, NM(430), SITE(172272)); if (t263938.undef()) t263938 = listed({Value((-1.0)), Value(1.0)}); Value room9_108323 = t263938; Value t263939 = get(t263933, NM(367), SITE(172273)); if (t263939.undef()) t263939 = null; Value wall6_108324 = t263939; Value t263940 = get(t263933, NM(1521), SITE(172274)); if (t263940.undef()) t263940 = Value(0.5); Value loose3_108325 = t263940; Value t263941 = get(t263933, NM(394), SITE(172275)); if (t263941.undef()) t263941 = Value(0.0); Value along4_108326 = t263941; Value t263942 = get(t263933, NM(1994), SITE(172276)); if (t263942.undef()) t263942 = Value(0.0); Value gas_108327 = t263942; Value t263943 = get(t263933, NM(704), SITE(172277)); if (t263943.undef()) t263943 = Value(0.0); Value brake_108328 = t263943; Value t263944 = get(t263933, NM(604), SITE(172278)); if (t263944.undef()) t263944 = Value(false); Value wild3_108329 = t263944; Value t263945 = get(t263933, NM(366), SITE(172279)); if (t263945.undef()) t263945 = Value(0.0); Value bank7_108330 = t263945; Value t263946 = get(t263933, NM(421), SITE(172280)); if (t263946.undef()) t263946 = null; Value hard_108331 = t263946; 
double a2_108332 = std::fabs(num(v_108318)); double beyond_108333 = ({ double t263949 = ({ Value t263947 = element(room9_108323, 0.0); (num(t263947) - num(get(self, NM(8), SITE(172281)))); }); Jmax(Jmax(t263949, ({ Value t263948 = get(self, NM(8), SITE(172282)); (num(t263948) - num(element(room9_108323, 1.0))); })), 0.0); }); Value off3_108334 = ({ const Value t263951 = ({ const Value t263950[] = {Value((beyond_108333 / 1.6))}; call(G.clamp25_5188, undefined, t263950, uint32_t(1)); }); set(self, NM(742), t263951, SITE(172283)); t263951; }); double A3_108335 = (({ double t263953 = ({ double t263952 = (num(mu_108321) * num(load_108322)); (t263952 * G.G18_5187); }); (t263953 * (1.0 - (num(off3_108334) * (1.0 - num(loose3_108325))))); }) + 0.000001);
double out10_108336 = ({ double t263954 = ((num(v_108318) * num(v_108318)) * num(curve9_108320)); (t263954 - (G.G18_5187 * std::sin(num(bank7_108330)))); });
if (truthy(get(self, NM(2003), SITE(172284)))) {
{
if ((!truthy(beyond_108333) || (a2_108332 < 2.0))) {
(void)({ const double t263955 = 0.0; set(self, NM(2003), Value(t263955), SITE(172285)); t263955; });
} else {
{
(void)(ask2_108319 = Value(((-0.7) * num(get(self, NM(2003), SITE(172286))))));
(void)(out10_108336 = 0.0);
}
}
}
}
Value lon_108337 = ({ const Value t263956[] = {Value((std::fabs(num(along4_108326)) / (A3_108335 * 1.1)))}; call(G.clamp25_5188, undefined, t263956, uint32_t(1)); }); double have2_108338 = (A3_108335 * Jmax(0.6, std::sqrt((1.0 - (num(lon_108337) * num(lon_108337))))));
if (truthy(get(self, NM(391), SITE(172287)))) {
return ({ const Value t263957 = self; ({ const Value t263958[] = {h4_108317, Value(a2_108332), Value(A3_108335), Value(out10_108336), wall6_108324}; invoke(t263957, NM(15), SITE(172288), t263958, uint32_t(5)); }); });
}
(void)({ const Value t263959 = self; const Value t263961 = get(t263959, NM(578), SITE(172289)); const Value t263962 = add(t263961, Value(({ double t263966 = ({ Value t263964 = ({ const Value t263963[] = {ask2_108319, Value((-1.0)), Value(1.0)}; call(G.clamp25_5188, undefined, t263963, uint32_t(3)); }); (num(t263964) - num(get(self, NM(578), SITE(172290)))); }); (t263966 * (1.0 - std::exp(({ double t263965 = (-num(h4_108317)); (t263965 / num(get(self, NM(1508), SITE(172291)))); })))); }))); set(t263959, NM(578), t263962, SITE(172292)); t263962; });
double top3_108339 = Jmin((0.26 * a2_108332), (5.4 * std::sqrt(Jmin(1.2, (A3_108335 / G.G18_5187))))); double firm2_108340 = (0.6 * have2_108338); Value want_108341 = ({ const Value t263967[] = {Value(({ double t263969 = ({ double t263968 = (num(get(self, NM(578), SITE(172293))) * top3_108339); (t263968 - num(get(self, NM(808), SITE(172294)))); }); (t263969 / num(get(self, NM(1201), SITE(172295)))); })), Value((-firm2_108340)), Value(firm2_108340)}; call(G.clamp25_5188, undefined, t263967, uint32_t(3)); });
(void)({ const Value t263970 = self; const Value t263972 = get(t263970, NM(152), SITE(172296)); const Value t263973 = add(t263972, Value(({ double t263975 = (num(want_108341) - num(get(self, NM(152), SITE(172297)))); (t263975 * (1.0 - std::exp(({ double t263974 = (-num(h4_108317)); (t263974 / num(get(self, NM(2004), SITE(172298)))); })))); }))); set(t263970, NM(152), t263973, SITE(172299)); t263973; });
double need3_108342 = ({ Value t263976 = get(self, NM(152), SITE(172300)); (num(t263976) - out10_108336); }); double use_108343 = ({ const double t263977 = (std::fabs(need3_108342) / have2_108338); set(self, NM(797), Value(t263977), SITE(172301)); t263977; }); Value over24_108344 = ({ const Value t263978[] = {Value(use_108343), Value(1.0), Value(1.5)}; call(G.ease13_5189, undefined, t263978, uint32_t(3)); }); double all6_108345 = (A3_108335 * (1.0 - (0.07 * num(over24_108344)))); double scrub2_108346 = ((a2_108332 < 1.0) ? 0.0 : Jmin((0.45 * A3_108335), ({ double t263981 = (((have2_108338 * 0.12) * Jpow(Jmin(1.0, use_108343), 2.0)) + ((0.24 * A3_108335) * num(over24_108344))); (t263981 + ({ double t263980 = (num(off3_108334) * 1.2); (t263980 * num(({ const Value t263979[] = {Value(a2_108332), Value(1.0), Value(9.0)}; call(G.ease13_5189, undefined, t263979, uint32_t(3)); }))); })); }))); double got_108347 = ({ const double t263983 = (Jsign(need3_108342) * Jmin((have2_108338 * num(({ const Value t263982[] = {Value(use_108343)}; call(G.give_5199, undefined, t263982, uint32_t(1)); }))), std::sqrt(((all6_108345 * all6_108345) - (scrub2_108346 * scrub2_108346))))); set(self, NM(809), Value(t263983), SITE(172302)); t263983; });
(void)({ const double t263984 = scrub2_108346; set(self, NM(4066), Value(t263984), SITE(172303)); t263984; });
(void)({ const double t263985 = (1.0 - std::sqrt(Jmax(0.0, (1.0 - Jpow((got_108347 / A3_108335), 2.0))))); set(self, NM(3333), Value(t263985), SITE(172304)); t263985; });
(void)({ const Value t263986 = self; const Value t263988 = get(t263986, NM(808), SITE(172305)); const Value t263989 = add(t263988, Value(((got_108347 + out10_108336) * num(h4_108317)))); set(t263986, NM(808), t263989, SITE(172306)); t263989; });
double most2_108348 = (0.5 * a2_108332);
if ((std::fabs(num(get(self, NM(808), SITE(172307)))) > most2_108348)) {
(void)({ const double t263990 = (Jsign(num(get(self, NM(808), SITE(172308)))) * most2_108348); set(self, NM(808), Value(t263990), SITE(172309)); t263990; });
}
(void)({ const Value t263991 = self; const Value t263993 = get(t263991, NM(8), SITE(172310)); const Value t263994 = add(t263993, Value((num(get(self, NM(808), SITE(172311))) * num(h4_108317)))); set(t263991, NM(8), t263994, SITE(172312)); t263994; });
(void)({ const Value t263999 = ((a2_108332 < 4.0) ? Value(0.0) : ({ const Value t263995[] = {Value(({ double t263998 = (0.38 * num(({ const Value t263996[] = {Value(use_108343), Value(0.7), Value(1.06)}; call(G.ease13_5189, undefined, t263996, uint32_t(3)); }))); (t263998 + (0.62 * num(({ const Value t263997[] = {Value((std::fabs(out10_108336) / have2_108338)), Value(0.95), Value(1.4)}; call(G.ease13_5189, undefined, t263997, uint32_t(3)); })))); }))}; call(G.clamp25_5188, undefined, t263995, uint32_t(1)); })); set(self, NM(586), t263999, SITE(172313)); t263999; });
(void)({ const Value t264000 = self; const Value t264002 = get(t264000, NM(703), SITE(172314)); const Value t264003 = add(t264002, Value(({ double t264008 = ({ double t264007 = (truthy(get(self, NM(538), SITE(172315))) ? 0.0 : ({ double t264006 = (((-Jsign(got_108347)) * 0.07) * num(({ const Value t264004[] = {Value(use_108343), Value(0.6), Value(1.3)}; call(G.ease13_5189, undefined, t264004, uint32_t(3)); }))); (t264006 * num(({ const Value t264005[] = {Value(a2_108332), Value(5.0), Value(14.0)}; call(G.ease13_5189, undefined, t264005, uint32_t(3)); }))); })); (t264007 - num(get(self, NM(703), SITE(172316)))); }); (t264008 * (1.0 - std::exp(((-num(h4_108317)) / 0.16)))); }))); set(t264000, NM(703), t264003, SITE(172317)); t264003; });
(void)({ const Value t264010 = ({ double t264009 = ((a2_108332 > 0.5) ? (-std::atan2(num(get(self, NM(808), SITE(172318))), Jmax(4.0, a2_108332))) : 0.0); add(Value(t264009), get(self, NM(703), SITE(172319))); }); set(self, NM(805), t264010, SITE(172320)); t264010; });
Value bad_108349 = ({ const Value t264017 = ({ const Value t264016 = ({ const Value t264012 = ({ const Value t264011 = wild3_108329; !truthy(t264011) ? t264011 : Value(!truthy(get(self, NM(538), SITE(172321)))); }); !truthy(t264012) ? t264012 : Value((a2_108332 > 14.0)); }); !truthy(t264016) ? t264016 : Value(({ double t264015 = std::fabs(out10_108336); (t264015 > ({ double t264014 = ({ double t264013 = ((1.3 * num(mu_108321)) * num(load_108322)); (t264013 * G.G18_5187); }); (t264014 * (1.0 - (0.3 * num(off3_108334)))); })); })); }); !truthy(t264017) ? t264017 : Value((less(gas_108327, Value(0.85), 1) || less(brake_108328, Value(0.9), 1))); });
(void)({ const Value t264019 = (truthy(bad_108349) ? add(get(self, NM(1969), SITE(172322)), h4_108317) : Value(Jmax(0.0, ({ Value t264018 = get(self, NM(1969), SITE(172323)); (num(t264018) - (2.0 * num(h4_108317))); })))); set(self, NM(1969), t264019, SITE(172324)); t264019; });
if (less(get(self, NM(1969), SITE(172325)), Value(0.7), 1)) {
{
(void)({ const double t264020 = 0.0; set(self, NM(1969), Value(t264020), SITE(172326)); t264020; });
(void)({ const Value t264023 = made(SHAPE(2614), {Value(0.0), ({ const Value t264021[] = {Value((a2_108332 / (0.6 * A3_108335))), Value(1.4), Value(7.0)}; call(G.clamp25_5188, undefined, t264021, uint32_t(3)); }), Value(({ const double t264022 = Jsign(num(curve9_108320)); truthy(t264022) ? t264022 : 1.0; })), Value(((2.0 * M_PI) * ((a2_108332 > 36.0) ? 2.0 : 1.0)))}); set(self, NM(391), t264023, SITE(172327)); t264023; });
}
}
(void)({ const Value t264024 = self; ({ const Value t264025[] = {wall6_108324, h4_108317, hard_108331}; invoke(t264024, NM(1112), SITE(172328), t264025, uint32_t(3)); }); });
return undefined;
}
// clamp27 159343
Value w18988(const Call& c) { (void)c;     Value x_108481 = c[0]; Value t264412 = c[1]; if (t264412.undef()) t264412 = Value(0.0); Value a2_108482 = t264412; Value t264413 = c[2]; if (t264413.undef()) t264413 = Value(1.0); Value b_108483 = t264413; 
return (less(x_108481, a2_108482, 0) ? a2_108482 : (less(x_108481, b_108483, 1) ? b_108483 : x_108481));
}
// wake4 159923
Value w19028(const Call& c) { Globals& G = *now_; (void)c;     Value gap3_108699 = c[0]; Value dy_108700 = c[1]; Value t265215 = c[2]; if (t265215.undef()) t265215 = Value(false); Value big4_108701 = t265215; 
return Value(((less(gap3_108699, Value(0.0), 0) || less(gap3_108699, Value(45.0), 1)) ? 0.0 : ({ double t265219 = ({ double t265217 = (truthy(big4_108701) ? 0.42 : 0.32); (t265217 * std::exp(({ double t265216 = (-num(gap3_108699)); (t265216 / (truthy(big4_108701) ? 16.0 : 9.0)); }))); }); (t265219 * num(({ const Value t265218[] = {Value(((1.7 - std::fabs(num(dy_108700))) / 0.9))}; call(G.clamp28_5237, undefined, t265218, uint32_t(1)); }))); })));
}
// take 159977
Value w19038(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_108717 = c[0]; 
if (equal(get(self, NM(571), SITE(173581)), T6_108717)) {
return undefined;
}
(void)({ const Value t265254 = self; invoke(t265254, NM(1102), SITE(173582), nullptr, uint32_t(0)); });
(void)({ const Value t265255 = T6_108717; set(self, NM(571), t265255, SITE(173583)); t265255; });
(void)({ const Value t265256 = Value(function(w19039, "", 0, {T6_108717}, 2)); set(T6_108717, NM(2491), t265256, SITE(173584)); t265256; });
(void)({ const Value t265258 = ({ const Value t265257[] = {T6_108717}; construct(G.Cast2_5236, t265257, uint32_t(1)); }); set(self, NM(595), t265258, SITE(173585)); t265258; });
(void)({ const Value t265259 = Value(function(w19040, "", 1, {T6_108717, self}, 2)); set(T6_108717, NM(441), t265259, SITE(173586)); t265259; });
(void)({ const Value t265260 = self; invoke(t265260, NM(486), SITE(173587), nullptr, uint32_t(0)); });
return undefined;
}
// hard 161095
Value w19133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(({ const Value t266952 = get(({ const Value t266951 = get(self, NM(3778), SITE(175462)); invoke(t266951, NM(4077), SITE(175463), nullptr, uint32_t(0)); }), NM(465), SITE(175464)); !t266952.none() ? t266952 : Value(0.0); }), Value(2.0), 1));
}
// function 161400
Value w19162(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q3_109336 = c[0]; 
return (equal(Value(kindOf(q3_109336)), TX(125)) ? ({ const Value t267992[] = {get(self, NM(293), SITE(176860))}; call(q3_109336, undefined, t267992, uint32_t(1)); }) : q3_109336);
}
// function 162787
Value w19311(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_109945 = c[0]; Value i_109946 = c[1]; 
if (less(v_109945, Value((-0.9)), 0)) {
(void)({ const double t269361 = (-1.0); put(get(self, NM(496), SITE(178008)), i_109946, Value(t269361)); t269361; });
}
return undefined;
}
// code 162794
Value w19314(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side8_109942 = c.fn->held_()[0]; const Value p_109940 = c.fn->held_()[1];  Value c2_109949 = c[0]; 
return ({ const Value t269372 = ({ const Value t269371[] = {c2_109949}; call(G.codes_5299, undefined, t269371, uint32_t(1)); }); ({ const Value t269373[] = {Value(function(w19315, "", 1, {side8_109942, p_109940, self}, 2))}; invoke(t269372, NM(56), SITE(178014), t269373, uint32_t(1)); }); });
}
// apart 164115
Value w19396(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_110382 = c[0]; 
Value T6_110383 = get(self, NM(571), SITE(178944)); Value p_110384 = ({ const Value t270399 = get(T6_110383, NM(4), SITE(178945)); ({ const Value t270400[] = {s2_110382, Value(12.0)}; invoke(t270399, NM(54), SITE(178946), t270400, uint32_t(2)); }); }); Value per_110385 = ({ const Value t270401 = T6_110383; ({ const Value t270402[] = {p_110384}; invoke(t270401, NM(2118), SITE(178947), t270402, uint32_t(1)); }); }); double flow2_110386 = ({ double t270408 = (({ Value t270407 = ({ const Value t270404 = ({ Value t270403 = get(get(T6_110383, NM(571), SITE(178948)), NM(425), SITE(178949)); element(t270403, get(p_110384, NM(456), SITE(178950))); }); truthy(t270404) ? t270404 : Value(200.0); }); (num(t270407) * num(({ const Value t270406 = get(({ Value t270405 = get(get(get(T6_110383, NM(4), SITE(178951)), NM(79), SITE(178952)), NM(435), SITE(178953)); element(t270405, get(p_110384, NM(404), SITE(178954))); }), NM(61), SITE(178955)); !t270406.none() ? t270406 : Value(1.0); }))); }) / 3600.0); (t270408 * num(get(self, NM(61), SITE(178956)))); });
return listed({p_110384, ({ const Value t270409[] = {Value((num(per_110385) / Jmax(0.01, flow2_110386))), Value(45.0), Value(900.0)}; call(G.clamp4_260, undefined, t270409, uint32_t(3)); })});
}
// ask 165322
Value w19485(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(152), TX(15089), TX(15090)}), listed({TX(14829), TX(15091), TX(15092)})})});
}
// log 165935
Value w19663(const Call& c) { (void)c;     Value x_110833 = c[0]; Value k_110834 = c[1]; 
return (equal(k_110834, TX(3194)) ? TX(15835) : (equal(k_110834, TX(2586)) ? TX(15836) : TX(15837)));
}
// function 166025
Value w19693(const Call& c) { (void)c;     Value x_110849 = c[0]; 
return get(get(x_110849, NM(202), SITE(180162)), NM(2177), SITE(180163));
}
// function 166315
Value w19729(const Call& c) { (void)c;   const Value id_110889 = c.fn->held_()[0];  Value c2_110890 = c[0]; 
return Value(equal(get(c2_110890, NM(50), SITE(180238)), id_110889));
}
// coatOf2 166857
Value w19794(const Call& c) { Globals& G = *now_; (void)c;     Value c2_111018 = c[0]; 
return ({ const Value t271536 = get(c2_111018, NM(1185), SITE(180330)); !t271536.none() ? t271536 : ({ const Value t271535[] = {Value(7.0), get(c2_111018, NM(141), SITE(180331)), get(c2_111018, NM(50), SITE(180332))}; call(G.coatFor_5541, undefined, t271535, uint32_t(3)); }); });
}
// setting 166893
Value w19801(const Call& c) { (void)c;     Value car3_111030 = c[0]; 
return glue({({ const Value t271559 = ({ Value t271557; t271557 = ({ const Value t271558 = get(car3_111030, NM(200), SITE(180357)); if (t271558.none()) goto L271556; get(t271558, NM(2251), SITE(180358)); }); L271556: t271557; }); truthy(t271559) ? t271559 : Value(0.0); }), TX(349), ({ const Value t271563 = ({ Value t271561; t271561 = ({ const Value t271562 = get(car3_111030, NM(200), SITE(180359)); if (t271562.none()) goto L271560; get(t271562, NM(2043), SITE(180360)); }); L271560: t271561; }); truthy(t271563) ? t271563 : Value(1.0); }), TX(349), get(get(car3_111030, NM(1422), SITE(180361)), NM(57), SITE(180362))});
}
// told3 167044
Value w19852(const Call& c) { Globals& G = *now_; (void)c;     Value car3_111131 = c[0]; 
return ({ const Value t271758[] = {Value(((num(({ const Value t271759 = get(car3_111131, NM(2145), SITE(180485)); truthy(t271759) ? t271759 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp39_5448, undefined, t271758, uint32_t(1)); });
}
// ok 167473
Value w19921(const Call& c) { (void)c;     Value s2_111229 = c[0]; 
return Value((less(get(s2_111229, NM(65), SITE(180633)), Value(15.0), 1) && (Jmod(num(get(s2_111229, NM(2079), SITE(180634))), 2.0) == 0.0)));
}
// ok 167495
Value w19986(const Call& c) { (void)c;      
return Value(true);
}
// part 167924
Value w20038(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111420 = c[0]; Value id_111421 = c[1]; Value k_111422 = c[2]; 
(void)({ const Value t272565[] = {s2_111420}; call(G.free2_5640, undefined, t272565, uint32_t(1)); });
(void)({ const Value t272566[] = {Value(!truthy(({ Value t272568; t272568 = ({ const Value t272570 = ({ const Value t272569[] = {s2_111420, id_111421}; call(G.own8_5567, undefined, t272569, uint32_t(2)); }); if (t272570.none()) goto L272567; get(t272570, NM(2105), SITE(181104)); }); L272567: t272568; }))), TX(16076)}; call(G.need2_5639, undefined, t272566, uint32_t(2)); });
Value c2_111423 = ({ const Value t272571[] = {s2_111420, id_111421}; call(G.own8_5567, undefined, t272571, uint32_t(2)); }); Value p_111424 = ({ const Value t272572 = element(G.PARTS2_5644, k_111422); ({ const Value t272573[] = {({ Value t272575; t272575 = ({ const Value t272576 = c2_111423; if (t272576.none()) goto L272574; get(t272576, NM(141), SITE(181105)); }); L272574: t272575; })}; invoke(t272572, NM(517), SITE(181106), t272573, uint32_t(1)); }); });
(void)({ const Value t272577[] = {({ const Value t272581 = ({ const Value t272578 = c2_111423; !truthy(t272578) ? t272578 : Value(!truthy(element(get(c2_111423, NM(751), SITE(181107)), k_111422))); }); !truthy(t272581) ? t272581 : ({ const Value t272579 = element(G.PARTS2_5644, k_111422); ({ const Value t272580[] = {get(c2_111423, NM(141), SITE(181108))}; invoke(t272579, NM(2931), SITE(181109), t272580, uint32_t(1)); }); }); }), TX(16062)}; call(G.need2_5639, undefined, t272577, uint32_t(2)); });
(void)({ const Value t272582[] = {s2_111420, p_111424}; call(G.cash_5642, undefined, t272582, uint32_t(2)); });
(void)f5589(s2_111420, Value((-num(p_111424))), TX(3156));
(void)({ const double t272583 = 1.0; put(get(c2_111423, NM(751), SITE(181110)), k_111422, Value(t272583)); t272583; });
if (equal(k_111422, TX(4785))) {
(void)({ const double t272584 = 5.0; set(c2_111423, NM(867), Value(t272584), SITE(181111)); t272584; });
}
return undefined;
}
// fits 168412
Value w20094(const Call& c) { Globals& G = *now_; (void)c;     Value i_111567 = c[0]; 
return Value(equal(get(element(G.CARS6_5463, i_111567), NM(57), SITE(181614)), TX(2649)));
}
// function 169763
Value w20305(const Call& c) { Globals& G = *now_; (void)c;     const Value t274882 = listOf(c[0]); Value k_111990 = element(t274882, 0.0); Value v_111991 = element(t274882, 1.0); 
return listed({({ const Value t274883[] = {k_111990}; call(G.cap3_5526, undefined, t274883, uint32_t(1)); }), ({ const Value t274884[] = {v_111991}; call(G.money_5452, undefined, t274884, uint32_t(1)); })});
}
// function 169823
Value w20337(const Call& c) { (void)c;     Value c2_112039 = c[0]; 
return glue({TX(14176), ({ const Value t274947 = c2_112039; ({ const Value t274948[] = {Value(0.0)}; invoke(t274947, NM(172), SITE(183350), t274948, uint32_t(1)); }); }), TX(337)});
}
// function 169886
Value w20351(const Call& c) { (void)c;   const Value n3_112078 = c.fn->held_()[0];  Value x_112079 = c[0]; 
return Value(equal(element(x_112079, 0.0), n3_112078));
}
// function 170754
Value w20421(const Call& c) { Globals& G = *now_; (void)c;     Value p3_112250 = c[0]; 
return ({ const Value t275607[] = {p3_112250, listed({listed({TX(16749), Value(0.15), Value(0.12)}), listed({TX(16750), Value(0.055), Value(0.062), TX(7447)})})}; call(G.plate3_1932, undefined, t275607, uint32_t(2)); });
}
// drawing 170872
Value w20459(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_5767;
}
// backs2 171382
Value w20517(const Call& c) { Globals& G = *now_; (void)c;     Value a2_112518 = c[0]; Value b_112519 = c[1]; 
Value l_112520 = Value(array());
{ Value q2_112521 = a2_112518;
for (; less(add(q2_112521, Value(0.3)), b_112519, 2); (void)(q2_112521 = ({ Value t276293 = q2_112521; add(t276293, Value(G.TICK2_5772)); }))) {
(void)({ const Value t276295 = l_112520; ({ const Value t276296[] = {q2_112521}; invoke(t276295, NM(2), SITE(184934), t276296, uint32_t(1)); }); });
} }
return l_112520;
}
// key 171466
Value w20553(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_5846;
}
// function 172233
Value w20629(const Call& c) { (void)c;     Value c2_112754 = c[0]; 
return ({ const Value t276894 = get(get(c2_112754, NM(832), SITE(185299)), NM(288), SITE(185300)); ({ const Value t276895[] = {Value(function(w20630, "", 2, {c2_112754}, 2))}; invoke(t276894, NM(21), SITE(185301), t276895, uint32_t(1)); }); });
}
// function 172619
Value w20716(const Call& c) { Globals& G = *now_; (void)c;     Value c2_112976 = c[0]; 
const Value t277411 = c2_112976; needObject(t277411); Value P15_112977 = get(t277411, NM(832), SITE(185713)); double a2_112978 = (num(get(P15_112977, NM(160), SITE(185714))) - 0.9); Value k_112979 = ({ const Value t277412[] = {TX(1303), Value((num(get(P15_112977, NM(12), SITE(185715))) - 0.5))}; construct(G.Way2_5779, t277412, uint32_t(2)); }); Value h4_112980 = ({ const Value t277413[] = {TX(3122), get(P15_112977, NM(485), SITE(185716))}; construct(G.Way2_5779, t277413, uint32_t(2)); });
(void)({ const Value t277416 = ({ const Value t277414 = k_112979; ({ const Value t277415[] = {add(get(P15_112977, NM(485), SITE(185717)), Value(0.85)), Value(1.2)}; invoke(t277414, NM(1089), SITE(185718), t277415, uint32_t(2)); }); }); ({ const Value t277417[] = {Value((-1.0))}; invoke(t277416, NM(838), SITE(185719), t277417, uint32_t(1)); }); });
Value t0_112981 = get(k_112979, NM(153), SITE(185720));
(void)({ const Value t277426 = ({ const Value t277424 = ({ const Value t277422 = ({ const Value t277420 = ({ const Value t277418 = k_112979; ({ const Value t277419[] = {TX(67), Value(2.2)}; invoke(t277418, NM(1093), SITE(185721), t277419, uint32_t(2)); }); }); ({ const Value t277421[] = {TX(69), Value(7.4)}; invoke(t277420, NM(1093), SITE(185722), t277421, uint32_t(2)); }); }); ({ const Value t277423[] = {TX(1286), Value(1.6)}; invoke(t277422, NM(1093), SITE(185723), t277423, uint32_t(2)); }); }); ({ const Value t277425[] = {Value((num(get(P15_112977, NM(12), SITE(185724))) - 0.5)), Value(1.5)}; invoke(t277424, NM(1089), SITE(185725), t277425, uint32_t(2)); }); }); ({ const Value t277427[] = {Value(1.0)}; invoke(t277426, NM(76), SITE(185726), t277427, uint32_t(1)); }); });
(void)({ const Value t277440 = ({ const Value t277438 = ({ const Value t277436 = ({ const Value t277434 = ({ const Value t277432 = ({ const Value t277430 = ({ const Value t277428 = h4_112980; ({ const Value t277429[] = {t0_112981}; invoke(t277428, NM(1104), SITE(185727), t277429, uint32_t(1)); }); }); ({ const Value t277431[] = {Value(1.0)}; invoke(t277430, NM(838), SITE(185728), t277431, uint32_t(1)); }); }); ({ const Value t277433[] = {TX(1300), Value(2.4)}; invoke(t277432, NM(1093), SITE(185729), t277433, uint32_t(2)); }); }); ({ const Value t277435[] = {TX(1025), Value(6.0), made(SHAPE(172), {TX(977), TX(4347)})}; invoke(t277434, NM(1093), SITE(185730), t277435, uint32_t(3)); }); }); ({ const Value t277437[] = {TX(1165), Value(1.6)}; invoke(t277436, NM(1093), SITE(185731), t277437, uint32_t(2)); }); }); ({ const Value t277439[] = {TX(1113), Value(1.6)}; invoke(t277438, NM(1093), SITE(185732), t277439, uint32_t(2)); }); }); invoke(t277440, NM(76), SITE(185733), nullptr, uint32_t(0)); });
return made(SHAPE(2847), {({ const Value t277441[] = {k_112979, h4_112980}; call(G.longest_5780, undefined, t277441, uint32_t(2)); }), listed({listed({add(t0_112981, Value(0.2)), TX(1303), TX(16933)}), listed({add(t0_112981, Value(2.6)), TX(3122), TX(16934)}), listed({add(t0_112981, Value(8.4)), TX(3122), TX(16935)})}), Value(array()), Value(function(w20717, "at", 1, {h4_112980, k_112979}, 2))});
}
// state2 173229
Value w20813(const Call& c) { (void)c;     Value shop2_113117 = c[0]; Value s2_113118 = c[1]; 
return ({ Obj* t277788 = object(2); t277788->put(NM(73), Value(1.0)); copyInto(t277788, (({ Value t277789 = get(get(shop2_113117, NM(763), SITE(186056)), NM(529), SITE(186057)); !equal(t277789, ({ 0.0; undefined; })); }) ? made(SHAPE(1762), {get(get(shop2_113117, NM(763), SITE(186054)), NM(529), SITE(186055))}) : Value(0.0))); Value{t277788}; });
}
// at 174043
Value w20902(const Call& c) { (void)c;   const Value a2_113331 = c.fn->held_()[0];  Value t_113333 = c[0]; 
Value q2_113334 = ({ const Value t278452 = a2_113331; ({ const Value t278453[] = {t_113333}; invoke(t278452, NM(54), SITE(186521), t278453, uint32_t(1)); }); });
return ({ Obj* t278454 = object(2); copyInto(t278454, q2_113334); t278454->put(NM(694), ({ Arr* t278455 = array(1); spread(t278455, ({ const Value t278456 = get(q2_113334, NM(694), SITE(186522)); truthy(t278456) ? t278456 : Value(array()); })); Value{t278455}; })); Value{t278454}; });
}
// extras 174208
Value w20960(const Call& c) { (void)c;      
return undefined;
}
// function 174426
Value w20976(const Call& c) { (void)c;     Value p4_113512 = c[0]; 
(void)({ const Value t279063 = p4_113512; ({ const Value t279064[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(17141)}; invoke(t279063, NM(158), SITE(186884), t279064, uint32_t(5)); }); });
for (Walk t279065(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t279065.next();) { const Value t279066 = listOf(t279065.now()); Value a2_113513 = element(t279066, 0.0); Value b_113514 = element(t279066, 1.0);
(void)({ const Value t279067 = p4_113512; ({ const Value t279068[] = {a2_113513, b_113514, Value(0.018), TX(1771)}; invoke(t279067, NM(143), SITE(186885), t279068, uint32_t(4)); }); });
}
(void)({ const Value t279069 = p4_113512; ({ const Value t279070[] = {TX(4715), Value(0.0), Value(0.12), Value(0.04), TX(1820)}; invoke(t279069, NM(153), SITE(186886), t279070, uint32_t(5)); }); });
return undefined;
}
// function 174836
Value w21056(const Call& c) { Globals& G = *now_; (void)c;   const Value d_113728 = c.fn->held_()[0]; const Value o_113733 = c.fn->held_()[1]; const Value dx_113731 = c.fn->held_()[2]; const Value G21_113729 = c.fn->held_()[3]; const Value pitch_113730 = c.fn->held_()[4]; const Value j_113732 = c.fn->held_()[5];  Value p_113734 = c[0]; 
if (truthy(({ const Value t279593 = ({ Value t279591 = G.outside2_1966; element(t279591, get(d_113728, NM(164), SITE(187200))); }); !truthy(t279593) ? t279593 : Value(!truthy(({ const Value t279592 = get(o_113733, NM(1097), SITE(187201)); !truthy(t279592) ? t279592 : Value(equal(get(d_113728, NM(164), SITE(187202)), TX(4664))); }))); }))) {
(void)({ const Value t279594 = p_113734; ({ const Value t279595[] = {dx_113731, Value(0.0), Value(function(w21057, "", 1, {d_113728, G21_113729, pitch_113730, j_113732, o_113733}, 2))}; invoke(t279594, NM(419), SITE(187203), t279595, uint32_t(3)); }); });
}
if (equal(get(d_113728, NM(164), SITE(187204)), TX(669))) {
(void)({ const Value t279596 = p_113734; ({ const Value t279597[] = {dx_113731, get(get(G21_113729, NM(694), SITE(187205)), NM(158), SITE(187206)), Value(function(w21058, "", 1, {G21_113729, j_113732}, 2)), pitch_113730}; invoke(t279596, NM(419), SITE(187207), t279597, uint32_t(4)); }); });
}
return undefined;
}
// backseat 174938
Value w21069(const Call& c) { (void)c;     Value p_113763 = c[0]; Value x_113764 = c[1]; Value y_113765 = c[2]; 
(void)({ const Value t279668 = p_113763; ({ const Value t279669[] = {Value((num(x_113764) - 0.9)), Value((num(y_113765) - 0.7)), Value(1.8), Value(1.4), TX(463), Value(0.0)}; invoke(t279668, NM(158), SITE(187248), t279669, uint32_t(6)); }); });
(void)({ const Value t279670 = p_113763; ({ const Value t279671[] = {x_113764, y_113765, Value(function(w21070, "", 1, {}, 2))}; invoke(t279670, NM(419), SITE(187249), t279671, uint32_t(3)); }); });
return undefined;
}
// hose 175367
Value w21089(const Call& c) { (void)c;     Value m3_113833 = c[0]; Value to2_113834 = c[1]; Value y_113835 = c[2]; Value col_113836 = c[3]; 
return Value(function(w21090, "", 1, {m3_113833, col_113836, to2_113834, y_113835}, 2));
}
// at 176385
Value w21174(const Call& c) { Globals& G = *now_; (void)c;   const Value w_114051 = c.fn->held_()[0]; const Value t0_114052 = c.fn->held_()[1]; const double x_114050 = num(c.fn->held_()[2]);  Value t_114054 = c[0]; 
return made(SHAPE(2895), {({ const Value t280171 = w_114051; ({ const Value t280172[] = {t_114054}; invoke(t280171, NM(54), SITE(187632), t280172, uint32_t(1)); }); }), made(SHAPE(2904), {(less(t_114054, add(t0_114052, Value(1.39)), 1) ? Value(1.0) : ({ 0.0; undefined; })), Value((less(t_114054, add(t0_114052, Value(1.7)), 1) ? 0.05 : 1.0))}), (truthy(({ const Value t280173[] = {t_114054, t0_114052, add(t0_114052, Value(1.8))}; call(G.on9_6024, undefined, t280173, uint32_t(3)); })) ? listed({Value(function(w21175, "", 1, {t_114054, t0_114052, Value(x_114050)}, 2))}) : Value(array()))});
}
// function 176592
Value w21236(const Call& c) { (void)c;      
return Value(1.0);
}
// line 177549
Value w21356(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who3_114540 = c[0]; Value id_114541 = c[1]; 
Value w_114542 = who3_114540; Value got_114543 = (truthy(element(G.BY_6017, id_114541)) ? id_114541 : ({ Value t281809 = ({ const Value t281808 = get(self, NM(2795), SITE(189117)); Value t281807 = get(t281808, NM(2198), SITE(189115)); if (!truthy(t281807)) { t281807 = Value(object()); set(t281808, NM(2198), t281807, SITE(189116)); } t281807; }); f6470(t281809, who3_114540, id_114541, get(get(self, NM(188), SITE(189118)), NM(146), SITE(189119)), undefined); }));
if (truthy(got_114543)) {
(void)({ const Value t281810 = self; ({ const Value t281811[] = {w_114542, got_114543}; invoke(t281810, NM(4262), SITE(189120), t281811, uint32_t(2)); }); });
}
return undefined;
}
// h 177578
Value w21363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t281850 = ({ const Value t281849 = ({ Value t281844; t281844 = ({ const Value t281845 = get(self, NM(78), SITE(189163)); if (t281845.none()) goto L281843; get(t281845, NM(203), SITE(189164)); }); L281843: t281844; }); truthy(t281849) ? t281849 : ({ Value t281847; t281847 = ({ const Value t281848 = get(self, NM(198), SITE(189165)); if (t281848.none()) goto L281846; element(t281848, 1.0); }); L281846: t281847; }); }); truthy(t281850) ? t281850 : Value(0.0); });
}
// f3 178637
Value f21548(double a2_115075, double b_115076, double l_115077, double w_115078, Value p2_115072) { 
return ({ const Value t283318 = p2_115072; ({ const Value t283319[] = {Value(a2_115075), Value(b_115076), Value(function(w21549, "", 1, {Value(w_115078), Value(l_115077)}, 2))}; invoke(t283318, NM(419), SITE(190547), t283319, uint32_t(3)); }); });
}
// function 179285
Value w21646(const Call& c) { (void)c;   const double say6_115415 = num(c.fn->held_()[0]); const Value c2_115406 = c.fn->held_()[1];  Value x_115451 = c[0]; 
return f5279(x_115451, TX(17487), Value(0.0), 0.0, Value(100000.0), Jmin(Jmin(1.0, (say6_115415 * 5.0)), ((4.4 - say6_115415) * 4.0)), Value((truthy(get(c2_115406, NM(488), SITE(191074))) ? 150.0 : 128.0)));
}
// function 179665
Value w21705(const Call& c) { Globals& G = *now_; (void)c;   const Value p_115657 = c.fn->held_()[0]; const Value a2_115659 = c.fn->held_()[1]; const Value z_115661 = c.fn->held_()[2]; const Value b_115660 = c.fn->held_()[3]; const Value col_115662 = c.fn->held_()[4]; const Value w_115663 = c.fn->held_()[5];  Value c2_115664 = c[0]; Value n3_115665 = c[1]; 
return ({ const Value t284767[] = {p_115657, ({ const Value t284768 = element(G.HAND5_6210, c2_115664); ({ const Value t284769[] = {Value(function(w21706, "", 1, {a2_115659, n3_115665, z_115661, b_115660}, 2))}; invoke(t284768, NM(16), SITE(191442), t284769, uint32_t(1)); }); }), Value(1.0), col_115662, w_115663}; call(G.inked_6207, undefined, t284767, uint32_t(5)); });
}
// function 179905
Value w21729(const Call& c) { (void)c;   const Value t_115710 = c.fn->held_()[0];  const Value t285111 = listOf(c[0]); Value a2_115713 = element(t285111, 0.0); Value d_115714 = element(t285111, 1.0); 
return Value((less(t_115710, a2_115713, 3) && less(t_115710, add(a2_115713, d_115714), 0)));
}
// function 180850
Value w21849(const Call& c) { Globals& G = *now_; (void)c;   const Value w_116283 = c.fn->held_()[0]; const Value h4_116284 = c.fn->held_()[1]; const Value c2_116285 = c.fn->held_()[2]; const Value e_116286 = c.fn->held_()[3];  Value p3_116287 = c[0]; 
(void)({ const Value t286485 = p3_116287; ({ const Value t286486[] = {Value(0.0), Value((num(w_116283) * 1.4)), Value(0.45), Value(0.007)}; invoke(t286485, NM(341), SITE(192939), t286486, uint32_t(4)); }); });
(void)({ const Value t286487 = p3_116287; ({ const Value t286488[] = {Value((-num(w_116283))), Value(0.0), Value((2.0 * num(w_116283))), h4_116284, ({ const Value t286489 = p3_116287; ({ const Value t286490[] = {Value((-num(w_116283))), Value(0.0), w_116283, Value(0.0), listed({Value(0.0), TX(17732)}), listed({Value(0.35), c2_116285}), listed({Value(1.0), TX(17733)})}; invoke(t286489, NM(266), SITE(192940), t286490, uint32_t(7)); }); }), Value(1.0), Value(0.006), Value(0.0018)}; invoke(t286487, NM(158), SITE(192941), t286488, uint32_t(8)); }); });
(void)({ const Value t286491 = p3_116287; ({ const Value t286492[] = {Value(((-num(w_116283)) - 0.002)), Value((num(h4_116284) - 0.004)), Value(((2.0 * num(w_116283)) + 0.004)), Value(0.016), ({ const Value t286493 = p3_116287; ({ const Value t286494[] = {Value((-num(w_116283))), Value(0.0), w_116283, Value(0.0), listed({Value(0.0), TX(17734)}), listed({Value(0.35), e_116286}), listed({Value(1.0), TX(17735)})}; invoke(t286493, NM(266), SITE(192942), t286494, uint32_t(7)); }); }), Value(1.0), Value(0.004), Value(0.0016)}; invoke(t286491, NM(158), SITE(192943), t286492, uint32_t(8)); }); });
(void)({ const Value t286495 = p3_116287; ({ const Value t286496[] = {Value(0.0), add(h4_116284, Value(0.018)), Value(0.008), e_116286, G.INK19_6216, Value(0.0014)}; invoke(t286495, NM(143), SITE(192944), t286496, uint32_t(6)); }); });
(void)({ const Value t286497 = p3_116287; ({ const Value t286498[] = {Value(((-num(w_116283)) + 0.001)), Value(0.012), Value(((2.0 * num(w_116283)) - 0.002)), Value(0.006), e_116286, Value(0.0)}; invoke(t286497, NM(158), SITE(192945), t286498, uint32_t(6)); }); });
return undefined;
}
// function 180978
Value w21871(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_116360 = num(c.fn->held_()[0]); const Value tip2_116359 = c.fn->held_()[1]; const double H6_116361 = num(c.fn->held_()[2]); const double r_116362 = num(c.fn->held_()[3]); const Value q2_116352 = c.fn->held_()[4]; const Value arm3_116353 = c.fn->held_()[5];  Value p2_116365 = c[0]; 
return ({ const Value t286695 = p2_116365; ({ const Value t286696[] = {Value(((-W9_116360) * num(tip2_116359))), Value(0.0), Value(function(w21872, "", 1, {Value(W9_116360), Value(H6_116361), Value(r_116362), q2_116352, tip2_116359, arm3_116353, self}, 2))}; invoke(t286695, NM(419), SITE(193077), t286696, uint32_t(3)); }); });
}
// man2 181418
Value w21921(const Call& c) { Globals& G = *now_; (void)c;     Value p_116593 = c[0]; Value a2_116594 = c[1]; Value who3_116595 = c[2]; Value t287262 = c[3]; if (t287262.undef()) t287262 = Value(object()); Value o_116596 = t287262; Value t287263 = c[4]; if (t287263.undef()) t287263 = Value(0.0); Value y_116597 = t287263; 
Value q2_116598 = ({ Obj* t287264 = object(2); copyInto(t287264, ({ const Value t287266 = ({ const Value t287265 = element(G.WHO2_6272, who3_116595); truthy(t287265) ? t287265 : element(G.LOOKS5_6025, who3_116595); }); truthy(t287266) ? t287266 : get(G.LOOKS5_6025, NM(1081), SITE(193460)); })); copyInto(t287264, o_116596); Value{t287264}; });
(void)({ const Value t287269 = ({ const Value t287268 = ({ const Value t287267 = get(o_116596, NM(153), SITE(193461)); truthy(t287267) ? t287267 : Value(0.0); }); set(q2_116598, NM(153), t287268, SITE(193462)); t287268; }); set(q2_116598, NM(154), t287269, SITE(193463)); t287269; });
if ((!truthy(y_116597) && !equal(get(o_116596, NM(341), SITE(193464)), Value(0.0)))) {
(void)({ const Value t287270 = p_116593; ({ const Value t287271[] = {a2_116594, Value(0.32), Value(0.42), Value(0.045)}; invoke(t287270, NM(341), SITE(193465), t287271, uint32_t(4)); }); });
}
(void)({ const Value t287272[] = {p_116593, a2_116594, y_116597, Value(function(w21922, "", 2, {q2_116598}, 2))}; call(G.px2_6145, undefined, t287272, uint32_t(4)); });
return undefined;
}
// function 181653
Value w21957(const Call& c) { Globals& G = *now_; (void)c;   const double C7_116782 = num(c.fn->held_()[0]); const Value q2_116778 = c.fn->held_()[1];  Value p2_116797 = c[0]; 
(void)({ const Value t287702 = p2_116797; ({ const Value t287703[] = {Value((-2.35)), Value(0.16), Value(4.7), Value(0.13), TX(1747)}; invoke(t287702, NM(158), SITE(193634), t287703, uint32_t(5)); }); });
{ double a2_116798 = (-2.2);
for (; (a2_116798 < 2.2); (void)(a2_116798 = (a2_116798 + 0.5))) {
(void)({ const Value t287705 = p2_116797; ({ const Value t287706[] = {Value(a2_116798), Value(0.19), Value(0.3), Value(0.04), ((a2_116798 > 1.6) ? TX(17879) : TX(848)), Value(0.0)}; invoke(t287705, NM(158), SITE(193635), t287706, uint32_t(6)); }); });
} }
(void)({ const Value t287707 = p2_116797; ({ const Value t287708[] = {listed({listed({Value(2.3), Value(0.2)}), listed({Value(3.35), Value(0.1)}), listed({Value(3.35), Value(0.17)}), listed({Value(2.3), Value(0.28)})}), TX(7345)}; invoke(t287707, NM(254), SITE(193636), t287708, uint32_t(2)); }); });
(void)({ const Value t287709 = p2_116797; ({ const Value t287710[] = {Value(3.1), Value((-0.24)), Value(0.05), Value(0.4), TX(1736)}; invoke(t287709, NM(158), SITE(193637), t287710, uint32_t(5)); }); });
if (truthy(C7_116782)) {
(void)({ const Value t287711[] = {p2_116797, get(q2_116778, NM(2879), SITE(193638)), Value((-0.15)), Value(1.0), Value(object()), Value(0.29)}; call(G.auto_6277, undefined, t287711, uint32_t(6)); });
} else {
{
for (Walk t287712(listed({Value((-2.3)), Value(2.28)})); t287712.next();) { Value a2_116799 = t287712.now();
(void)({ const Value t287713 = p2_116797; ({ const Value t287714[] = {a2_116799, Value(0.28), Value(0.05), Value(0.5), TX(1747)}; invoke(t287713, NM(158), SITE(193639), t287714, uint32_t(5)); }); });
}
}
}
return undefined;
}
// back 181864
Value w21987(const Call& c) { Globals& G = *now_; (void)c;     Value p_116863 = c[0]; Value w_116864 = c[1]; Value h4_116865 = c[2]; 
(void)({ const Value t287895 = p_116863; ({ const Value t287896[] = {Value((-0.1)), Value(0.0), add(w_116864, Value(0.2)), add(h4_116865, Value(0.1)), TX(17910), Value(0.0)}; invoke(t287895, NM(158), SITE(193709), t287896, uint32_t(6)); }); });
(void)({ const Value t287897 = p_116863; ({ const Value t287898[] = {Value((-0.1)), Value(0.0), add(w_116864, Value(0.2)), Value(0.8), TX(17911), Value(0.0)}; invoke(t287897, NM(158), SITE(193710), t287898, uint32_t(6)); }); });
(void)({ const Value t287899 = p_116863; ({ const Value t287900[] = {Value((-0.1)), Value(0.8), add(w_116864, Value(0.2)), Value(0.03), TX(17912), Value(0.0)}; invoke(t287899, NM(158), SITE(193711), t287900, uint32_t(6)); }); });
{ double a2_116866 = 0.4;
for (; less(Value(a2_116866), w_116864, 0); (void)(a2_116866 = (a2_116866 + 1.2))) {
(void)({ const Value t287902 = p_116863; ({ const Value t287903[] = {listed({listed({Value(a2_116866), Value(0.83)}), listed({Value(a2_116866), h4_116865})}), TX(17913), Value(0.01)}; invoke(t287902, NM(204), SITE(193712), t287903, uint32_t(3)); }); });
} }
(void)({ const Value t287904 = p_116863; ({ const Value t287905[] = {Value(0.5), Value(1.05), Value(function(w21988, "", 1, {}, 2))}; invoke(t287904, NM(419), SITE(193713), t287905, uint32_t(3)); }); });
(void)({ const Value t287906 = p_116863; ({ const Value t287907[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(17914), G.INK21_6263, Value(0.01)}; invoke(t287906, NM(158), SITE(193714), t287907, uint32_t(7)); }); });
(void)({ const Value t287908 = p_116863; ({ const Value t287909[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(17821), Value(0.014)}; invoke(t287908, NM(204), SITE(193715), t287909, uint32_t(3)); }); });
(void)({ const Value t287910 = p_116863; ({ const Value t287911[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(7345), Value(0.008)}; invoke(t287910, NM(204), SITE(193716), t287911, uint32_t(3)); }); });
(void)({ const Value t287912 = p_116863; ({ const Value t287913[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(7345), Value(0.008)}; invoke(t287912, NM(204), SITE(193717), t287913, uint32_t(3)); }); });
(void)({ const Value t287914[] = {p_116863, w_116864, TX(17915), Value(0.06)}; call(G.tarmac2_6284, undefined, t287914, uint32_t(4)); });
return undefined;
}
// function 181883
Value w21993(const Call& c) { Globals& G = *now_; (void)c;     Value p3_116874 = c[0]; 
return ({ const Value t287931[] = {p3_116874, made(SHAPE(1003), {TX(1848)})}; call(G.mug_1923, undefined, t287931, uint32_t(2)); });
}
// live 181979
Value w22012(const Call& c) { Globals& G = *now_; (void)c;     Value p_116926 = c[0]; Value t_116927 = c[1]; 
Value u_116928 = ({ const Value t288007[] = {t_116927, Value(2.6), Value(3.6)}; call(G.st5_6220, undefined, t288007, uint32_t(3)); }); Value v_116929 = ({ const Value t288008[] = {t_116927, Value(4.0), Value(4.8)}; call(G.st5_6220, undefined, t288008, uint32_t(3)); }); Value x_116930 = ({ const Value t288009[] = {Value(3.05), Value(2.35), u_116928}; call(G.mix38_6265, undefined, t288009, uint32_t(3)); });
(void)({ const Value t288010[] = {p_116926, x_116930, TX(17920), made(SHAPE(3014), {t_116927, Value((less(t_116927, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_116927, Value(2.5), 0) ? made(SHAPE(1568), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_116927, Value(5.0), 0) ? made(SHAPE(1568), {listed({({ const Value t288011[] = {Value(0.3), Value(0.46), v_116929}; call(G.mix38_6265, undefined, t288011, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1579), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t288012[] = {Value((num(t_116927) * 5.0))}; call(G.sin9_6268, undefined, t288012, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t288013[] = {Value((num(t_116927) * 2.0))}; call(G.sin9_6268, undefined, t288013, uint32_t(1)); }))))})))})}; call(G.man2_6273, undefined, t288010, uint32_t(4)); });
(void)({ const Value t288014[] = {p_116926, Value(5.0), Value(0.6)}; call(G.bar3_6292, undefined, t288014, uint32_t(3)); });
(void)({ const Value t288015[] = {p_116926, Value(0.75)}; call(G.till_6293, undefined, t288015, uint32_t(2)); });
if (less(t_116927, Value(2.5), 0)) {
(void)({ const Value t288016[] = {p_116926, Value(3.5), Value(1.09), TX(1848)}; call(G.cup3_6283, undefined, t288016, uint32_t(4)); });
} else {
if (less(t_116927, Value(4.8), 0)) {
(void)({ const Value t288017[] = {p_116926, Value((num(x_116930) - num(({ const Value t288018[] = {Value(0.32), Value(0.48), v_116929}; call(G.mix38_6265, undefined, t288018, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_116929))))), TX(1848)}; call(G.cup3_6283, undefined, t288017, uint32_t(4)); });
}
}
Value c2_116931 = (less(t_116927, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t288019(({ Arr* t288020 = array(2); spread(t288020, c2_116931); t288020->push(Value(1.66)); Value{t288020}; })); t288019.next();) { Value a2_116932 = t288019.now();
(void)({ const Value t288021[] = {p_116926, a2_116932, Value(0.99), TX(1848)}; call(G.cup3_6283, undefined, t288021, uint32_t(4)); });
}
for (Walk t288022(({ Arr* t288023 = array(2); spread(t288023, c2_116931); t288023->push(Value(1.66)); Value{t288023}; })); t288022.next();) { Value a2_116933 = t288022.now();
(void)({ const Value t288024[] = {p_116926, t_116927, a2_116933, Value(1.12)}; call(G.steam3_6281, undefined, t288024, uint32_t(4)); });
}
return undefined;
}
// X 182781
Value w22145(const Call& c) { (void)c;   const Value P15_117271 = c.fn->held_()[0]; const double M7_117260 = num(c.fn->held_()[1]);  Value a2_117272 = c[0]; 
return Value(((num(a2_117272) - num(get(P15_117271, NM(12), SITE(194233)))) * M7_117260));
}
// home 184015
Value w22324(const Call& c) { (void)c;      
return made(SHAPE(3036), {listed({Value(1.6), Value(2.32), Value(0.26), Value(2.0)}), Value(6.0), Value(0.5), listed({Value(84.0), Value(88.0), Value(104.0)}), listed({listed({Value(1.6), Value(1.5), Value(2.0), Value(1.8), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.72)})}), listed({listed({Value(0.6), TX(4678), Value((-10.0)), Value(0.3)}), listed({Value(2.0), TX(18333), Value((-17.0)), Value(0.9), Value(0.9)})}), Value(function(w22325, "back", 4, {}, 2)), Value(function(w22328, "live", 3, {}, 2)), Value(function(w22330, "over", 1, {}, 2))});
}
// function 184627
Value w22431(const Call& c) { Globals& G = *now_; (void)c;     Value p_118136 = c[0]; Value w_118137 = c[1]; Value h4_118138 = c[2]; Value q3_118139 = c[3]; 
(void)({ const Value t291358[] = {p_118136, Value((-0.1)), add(w_118137, Value(0.2)), add(h4_118138, Value(0.2)), TX(18468), TX(848), Value(0.13), Value(0.28)}; call(G.block6_6285, undefined, t291358, uint32_t(8)); });
if (equal(get(q3_118139, NM(1090), SITE(195285)), TX(14829))) {
{
(void)({ const Value t291359 = p_118136; ({ const Value t291360[] = {listed({listed({Value(0.98), Value((-0.1))}), listed({Value(1.0), Value((num(h4_118138) * 0.24))}), listed({Value(1.12), Value((num(h4_118138) * 0.4))}), listed({Value(1.3), Value((num(h4_118138) * 0.62))}), listed({Value(1.46), Value((num(h4_118138) * 0.66))}), listed({Value(2.0), Value((num(h4_118138) * 0.67))}), listed({Value(2.0), Value((-0.1))})}), ({ const Value t291361 = p_118136; ({ const Value t291362[] = {Value(1.0), Value((num(h4_118138) * 0.7)), Value(1.1), Value(0.0), listed({Value(0.0), TX(18469)}), listed({Value(1.0), TX(18470)})}; invoke(t291361, NM(266), SITE(195286), t291362, uint32_t(6)); }); }), G.INK22_6318, Value(0.012)}; invoke(t291359, NM(254), SITE(195287), t291360, uint32_t(4)); }); });
for (Walk t291363(listed({listed({Value(1.3), Value(0.62), Value(1.22), Value(0.02)}), listed({Value(1.46), Value(0.66), Value(1.44), Value(0.1)}), listed({Value(1.66), Value(0.665), Value(1.6), Value(0.02)}), listed({Value(1.86), Value(0.67), Value(1.8), Value(0.16)}), listed({Value(1.12), Value(0.4), Value(1.08), Value((-0.02))})})); t291363.next();) { const Value t291364 = listOf(t291363.now()); Value x_118140 = element(t291364, 0.0); Value y_118141 = element(t291364, 1.0); Value u_118142 = element(t291364, 2.0); Value v_118143 = element(t291364, 3.0);
{
(void)({ const Value t291365 = p_118136; ({ const Value t291366[] = {listed({listed({x_118140, Value((num(h4_118138) * num(y_118141)))}), listed({add(x_118140, Value(0.035)), Value((num(h4_118138) * num(y_118141)))}), listed({add(u_118142, Value(0.1)), Value((num(h4_118138) * num(v_118143)))}), listed({u_118142, Value((num(h4_118138) * num(v_118143)))})}), TX(18471), Value(0.0)}; invoke(t291365, NM(254), SITE(195288), t291366, uint32_t(3)); }); });
(void)({ const Value t291367 = p_118136; ({ const Value t291368[] = {listed({x_118140, Value((num(h4_118138) * num(y_118141))), u_118142, Value((num(h4_118138) * num(v_118143)))}), TX(18472), Value(0.006)}; invoke(t291367, NM(204), SITE(195289), t291368, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t291369 = p_118136; ({ const Value t291370[] = {listed({listed({Value(1.08), Value((num(h4_118138) * 0.1))}), listed({Value(2.0), Value((num(h4_118138) * 0.1))}), listed({Value(2.0), Value((num(h4_118138) * 0.62))}), listed({Value(1.3), Value((num(h4_118138) * 0.62))})}), ({ const Value t291371 = p_118136; ({ const Value t291372[] = {Value(1.0), Value(0.0), Value(2.0), h4_118138, listed({Value(0.0), TX(18473)}), listed({Value(1.0), TX(18463)})}; invoke(t291371, NM(266), SITE(195290), t291372, uint32_t(6)); }); }), G.INK22_6318, Value(0.008)}; invoke(t291369, NM(254), SITE(195291), t291370, uint32_t(4)); }); });
(void)({ const Value t291373 = p_118136; ({ const Value t291374[] = {Value(1.0), Value((-0.1)), Value(1.2), Value((num(h4_118138) * 0.2)), TX(18458), G.INK22_6318, Value(0.02)}; invoke(t291373, NM(158), SITE(195292), t291374, uint32_t(7)); }); });
(void)({ const Value t291375 = p_118136; ({ const Value t291376[] = {TX(18166), Value(1.58), Value((num(h4_118138) * 0.3)), Value(0.17), TX(18474), TX(11), Value(500.0)}; invoke(t291375, NM(153), SITE(195293), t291376, uint32_t(7)); }); });
}
}
return undefined;
}
// what 184692
Value w22444(const Call& c) { (void)c;     Value p2_118179 = c[0]; Value h4_118180 = c[1]; 
return ({ const Value t291480 = p2_118179; ({ const Value t291481[] = {add(element(h4_118180, 0.0), Value(0.1)), Value((num(element(h4_118180, 1.0)) - 0.09)), Value(function(w22445, "", 1, {}, 2))}; invoke(t291480, NM(419), SITE(195343), t291481, uint32_t(3)); }); });
}
// live 184828
Value w22476(const Call& c) { Globals& G = *now_; (void)c;     Value p_118276 = c[0]; Value t_118277 = c[1]; Value q3_118278 = c[2]; 
(void)({ double t291688 = (num(({ const Value t291687[] = {q3_118278, Value(1.2)}; call(G.pit2_6366, undefined, t291687, uint32_t(2)); })) - 0.02); f6593(p_118276, TX(18520), 0.44, Value(t291688), 1.2, made(SHAPE(3111), {t_118277, TX(2249), TX(2962), Value(0.16), TX(4921), Value(1.0), Value(1.0)})); });
(void)({ Value t291690 = ({ const Value t291689[] = {q3_118278, Value(1.2)}; call(G.pit2_6366, undefined, t291689, uint32_t(2)); }); f6593(p_118276, TX(37), 1.56, t291690, 1.2, made(SHAPE(3112), {t_118277, TX(4962), Value((-1.0)), TX(4800), Value(0.6), Value(0.6)})); });
for (Walk t291691(listed({Value(0.05), Value(0.15), Value(0.25)})); t291691.next();) { Value b_118279 = t291691.now();
(void)({ const Value t291692 = p_118276; ({ const Value t291693[] = {listed({listed({Value((-0.1)), Value((num(get(q3_118278, NM(221), SITE(195440))) * num(b_118279)))}), listed({Value(2.2), Value((num(get(q3_118278, NM(221), SITE(195441))) * num(b_118279)))})}), TX(4318), Value(0.022)}; invoke(t291692, NM(285), SITE(195442), t291693, uint32_t(3)); }); });
}
(void)({ const Value t291694 = p_118276; ({ const Value t291695[] = {listed({listed({Value(0.06), Value((num(get(q3_118278, NM(221), SITE(195443))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_118278, NM(221), SITE(195444))) * 0.25))})}), TX(1807), Value(0.018)}; invoke(t291694, NM(285), SITE(195445), t291695, uint32_t(3)); }); });
for (Walk t291696(listed({Value(0.04), Value(1.96)})); t291696.next();) { Value a2_118280 = t291696.now();
(void)({ const Value t291697 = p_118276; ({ const Value t291698[] = {listed({listed({a2_118280, Value((-0.1))}), listed({a2_118280, Value((num(get(q3_118278, NM(221), SITE(195446))) * 0.3))})}), TX(4435), Value(0.036)}; invoke(t291697, NM(285), SITE(195447), t291698, uint32_t(3)); }); });
}
(void)({ const Value t291699 = TX(18521); set(get(p_118276, NM(7), SITE(195448)), NM(27), t291699, SITE(195449)); t291699; });
(void)({ const Value t291700 = get(p_118276, NM(7), SITE(195450)); ({ const Value t291701[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_118278, NM(221), SITE(195451)), Value(0.3))}; invoke(t291700, NM(46), SITE(195452), t291701, uint32_t(4)); }); });
return undefined;
}
// bake 185352
Value w22580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_118594 = get(self, NM(469), SITE(195879)); bool flat12_118595 = (less(get(self, NM(471), SITE(195880)), Value(0.5), 0) && !truthy(get(E2_118594, NM(631), SITE(195881)))); Value low9_118596 = (flat12_118595 ? Value(Jmin(num(({ const Value t292464 = get(E2_118594, NM(488), SITE(195882)); !t292464.none() ? t292464 : Value(0.5); })), 0.2)) : ({ const Value t292465 = get(E2_118594, NM(488), SITE(195883)); !t292465.none() ? t292465 : Value(0.5); })); Value W9_118597 = (flat12_118595 ? Value(({ Value t292470 = get(E2_118594, NM(4), SITE(195884)); Jmax(num(t292470), ({ Value t292469 = add(({ const Value t292468 = ({ const Value t292467 = get(E2_118594, NM(13), SITE(195885)); truthy(t292467) ? t292467 : ({ Value t292466 = G.TOPS4_6383; element(t292466, get(self, NM(65), SITE(195886))); }); }); truthy(t292468) ? t292468 : Value(1.88); }), low9_118596); (num(t292469) / num(get(self, NM(471), SITE(195887)))); })); })) : (truthy(({ const bool t292475 = less(get(self, NM(471), SITE(195892)), Value(0.5), 0); !t292475 ? Value(t292475) : ({ Value t292474 = G.TOPS4_6383; element(t292474, get(self, NM(65), SITE(195893))); }); })) ? Value(({ Value t292473 = get(E2_118594, NM(4), SITE(195888)); Jmax(num(t292473), ({ Value t292472 = add(({ Value t292471 = G.TOPS4_6383; element(t292471, get(self, NM(65), SITE(195889))); }), low9_118596); (num(t292472) / num(get(self, NM(471), SITE(195890)))); })); })) : get(E2_118594, NM(4), SITE(195891)))); const Value t292478 = listOf(({ const Value t292476 = self; ({ const Value t292477[] = {get(self, NM(471), SITE(195894)), Value(0.0)}; invoke(t292476, NM(2750), SITE(195895), t292477, uint32_t(2)); }); })); Value b_118598 = element(t292478, 0.0); Value l_118599 = element(t292478, 1.0); double M7_118600 = ({ const double t292479 = (num(get(get(self, NM(160), SITE(195896)), NM(29), SITE(195897))) / num(W9_118597)); set(self, NM(1379), Value(t292479), SITE(195898)); t292479; }); double h4_118601 = ({ const double t292480 = ((num(get(get(self, NM(160), SITE(195899)), NM(42), SITE(195900))) / M7_118600) - num(low9_118596)); set(self, NM(221), Value(t292480), SITE(195901)); t292480; });
(void)({ const double t292482 = Jround(({ Value t292481 = get(get(self, NM(160), SITE(195902)), NM(42), SITE(195903)); (num(t292481) - (num(low9_118596) * M7_118600)); })); set(self, NM(257), Value(t292482), SITE(195904)); t292482; });
Value p_118602 = ({ const Value t292483[] = {({ const Value t292484 = b_118598; ({ const Value t292485[] = {TX(20)}; invoke(t292484, NM(43), SITE(195905), t292485, uint32_t(1)); }); }), Value(M7_118600)}; construct(G.Pen9_6316, t292483, uint32_t(2)); });
if (truthy(get(E2_118594, NM(631), SITE(195906)))) {
(void)({ const bool t292486 = true; set(p_118602, NM(631), Value(t292486), SITE(195907)); t292486; });
}
(void)({ const Value t292487 = p_118602; ({ const Value t292488[] = {Value(0.0), get(self, NM(257), SITE(195908)), Value(function(w22581, "", 1, {E2_118594, W9_118597, Value(h4_118601), self}, 2))}; invoke(t292487, NM(54), SITE(195909), t292488, uint32_t(3)); }); });
Value y_118603 = ({ const Value t292489 = l_118599; ({ const Value t292490[] = {TX(20)}; invoke(t292489, NM(43), SITE(195910), t292490, uint32_t(1)); }); });
(void)({ const Value t292491 = glue({TX(1892), get(E2_118594, NM(1206), SITE(195911)), TX(22)}); set(y_118603, NM(27), t292491, SITE(195912)); t292491; });
(void)({ const Value t292492 = y_118603; ({ const Value t292493[] = {Value(0.0), Value(0.0), get(l_118599, NM(29), SITE(195913)), get(l_118599, NM(42), SITE(195914))}; invoke(t292492, NM(46), SITE(195915), t292493, uint32_t(4)); }); });
(void)({ const Value t292494 = TX(642); set(y_118603, NM(238), t292494, SITE(195916)); t292494; });
for (Walk t292495(({ const Value t292497 = get(E2_118594, NM(288), SITE(195917)); truthy(t292497) ? t292497 : Value(array()); })); t292495.next();) { const Value t292496 = listOf(t292495.now()); Value a2_118605 = element(t292496, 0.0); Value b2_118606 = element(t292496, 1.0); Value r_118607 = element(t292496, 2.0); Value q2_118608 = element(t292496, 3.0); Value c2_118609 = element(t292496, 4.0); Value al_118610 = element(t292496, 5.0);
(void)({ double t292499 = (num(a2_118605) * M7_118600); double t292500 = ({ Value t292498 = get(self, NM(257), SITE(195918)); (num(t292498) - (num(b2_118606) * M7_118600)); }); double t292501 = (num(r_118607) * M7_118600); f1914(y_118603, Value(t292499), Value(t292500), Value(t292501), Value((num(q2_118608) * M7_118600)), c2_118609, al_118610); });
}
return undefined;
}
// function 185456
Value w22590(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_118632 = c[0]; 
(void)({ const Value t292608 = e_118632; invoke(t292608, NM(3821), SITE(196024), nullptr, uint32_t(0)); });
Value q2_118633 = ({ const Value t292609 = get(e_118632, NM(3799), SITE(196025)); ({ const Value t292610[] = {TX(14183)}; invoke(t292609, NM(3800), SITE(196026), t292610, uint32_t(1)); }); });
if (equal(q2_118633, get(self, NM(7), SITE(196027)))) {
return ({ const Value t292611 = self; invoke(t292611, NM(1010), SITE(196028), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t292613; t292613 = get(({ const Value t292614 = q2_118633; if (t292614.none()) goto L292612; get(t292614, NM(80), SITE(196029)); }), NM(164), SITE(196030)); L292612: t292613; }))) {
return ((({ Value t292618 = ({ const Value t292617 = global(NM(585), SITE(196034)); invoke(t292617, NM(586), SITE(196035), nullptr, uint32_t(0)); }); (num(t292618) - num(get(self, NM(2137), SITE(196036)))); }) < 350.0) ? Value(0.0) : ({ const Value t292615 = self; ({ const Value t292616[] = {get(get(q2_118633, NM(80), SITE(196031)), NM(164), SITE(196032))}; invoke(t292615, NM(2080), SITE(196033), t292616, uint32_t(1)); }); }));
}
if (truthy(({ Value t292620; t292620 = get(({ const Value t292621 = q2_118633; if (t292621.none()) goto L292619; get(t292621, NM(80), SITE(196037)); }), NM(300), SITE(196038)); L292619: t292620; }))) {
return ({ const Value t292622 = self; invoke(t292622, NM(300), SITE(196039), nullptr, uint32_t(0)); });
}
if (truthy(({ Value t292624; t292624 = get(({ const Value t292625 = q2_118633; if (t292625.none()) goto L292623; get(t292625, NM(80), SITE(196040)); }), NM(76), SITE(196041)); L292623: t292624; }))) {
return ({ const Value t292626 = self; invoke(t292626, NM(1010), SITE(196042), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t292633 = ({ const bool t292630 = equal(q2_118633, get(get(self, NM(1505), SITE(196043)), NM(113), SITE(196044))); t292630 ? Value(t292630) : ({ Value t292628; t292628 = get(({ const Value t292629 = q2_118633; if (t292629.none()) goto L292627; get(t292629, NM(80), SITE(196045)); }), NM(2306), SITE(196046)); L292627: t292628; }); }); truthy(t292633) ? t292633 : ({ const Value t292631 = get(e_118632, NM(3799), SITE(196047)); ({ const Value t292632[] = {TX(18613)}; invoke(t292631, NM(3800), SITE(196048), t292632, uint32_t(1)); }); }); }))) {
(void)({ const Value t292634 = self; invoke(t292634, NM(535), SITE(196049), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 185497
Value w22597(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_118651 = c.fn->held_()[0];  const Value t292682 = listOf(c[0]); Value w_118652 = element(t292682, 0.0); Value t_118653 = element(t292682, 1.0); 
return glue({TX(2834), (truthy(w_118652) ? glue({TX(14201), ({ const Value t292683[] = {({ const Value t292684[] = {w_118652}; call(G.NAME3_6386, undefined, t292684, uint32_t(1)); })}; call(h4_118651, undefined, t292683, uint32_t(1)); }), TX(18624)}) : TX(2)), ({ const Value t292685[] = {t_118653}; call(h4_118651, undefined, t292685, uint32_t(1)); }), TX(2776)});
}
// timeboard 186075
Value w22710(const Call& c) { Globals& G = *now_; (void)c;     Value p_119047 = c[0]; Value a2_119048 = c[1]; Value y_119049 = c[2]; Value on13_119050 = c[3]; 
(void)({ const Value t293680 = p_119047; ({ const Value t293681[] = {Value((num(a2_119048) - 0.06)), Value(G.FAR14_6407), Value(0.12), Value((num(y_119049) - G.FAR14_6407)), TX(1747), G.INK23_6401, Value(0.012)}; invoke(t293680, NM(158), SITE(196878), t293681, uint32_t(7)); }); });
(void)({ const Value t293682 = p_119047; ({ const Value t293683[] = {Value((num(a2_119048) - 0.85)), y_119049, Value(1.7), Value(0.95), TX(5787), G.INK23_6401, Value(0.02)}; invoke(t293682, NM(158), SITE(196879), t293683, uint32_t(7)); }); });
(void)({ const Value t293684 = p_119047; ({ const Value t293685[] = {TX(2035), Value((num(a2_119048) - 0.42)), add(y_119049, Value(0.62)), Value(0.22), TX(1775)}; invoke(t293684, NM(153), SITE(196880), t293685, uint32_t(5)); }); });
(void)({ const Value t293686 = p_119047; ({ const Value t293687[] = {TX(17), add(a2_119048, Value(0.42)), add(y_119049, Value(0.62)), Value(0.22), TX(1775)}; invoke(t293686, NM(153), SITE(196881), t293687, uint32_t(5)); }); });
(void)({ const Value t293688 = p_119047; ({ const Value t293689[] = {Value((num(a2_119048) - 0.01)), add(y_119049, Value(0.08)), Value(0.02), Value(0.78), TX(1783), Value(0.0)}; invoke(t293688, NM(158), SITE(196882), t293689, uint32_t(6)); }); });
for (Walk t293690(listed({Value((-1.0)), Value(1.0)})); t293690.next();) { Value s2_119051 = t293690.now();
(void)({ const Value t293691 = p_119047; ({ const Value t293692[] = {add(a2_119048, Value((num(s2_119051) * 0.42))), add(y_119049, Value(0.3)), Value(0.17), (truthy(({ const bool t293693 = less(s2_119051, Value(0.0), 0); !t293693 ? Value(t293693) : on13_119050; })) ? TX(18822) : TX(18823)), G.INK23_6401, Value(0.016)}; invoke(t293691, NM(143), SITE(196883), t293692, uint32_t(6)); }); });
}
return undefined;
}
// unsaid 186620
Value w22815(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_119285 = get(get(self, NM(78), SITE(197286)), NM(2200), SITE(197287));
if (truthy(get(e_119285, NM(1554), SITE(197288)))) {
(void)({ const Value t294339 = ({ const Value t294337 = G.way2_5720; ({ const Value t294338[] = {get(self, NM(78), SITE(197289)), get(e_119285, NM(1554), SITE(197290))}; invoke(t294337, NM(2190), SITE(197291), t294338, uint32_t(2)); }); }); set(self, NM(78), t294339, SITE(197292)); t294339; });
} else {
if (truthy(get(e_119285, NM(1048), SITE(197293)))) {
{
const Value t294342 = listOf(({ const Value t294340 = G.way2_5720; ({ const Value t294341[] = {get(self, NM(78), SITE(197294))}; invoke(t294340, NM(2189), SITE(197295), t294341, uint32_t(1)); }); })); Value s2_119286 = element(t294342, 0.0); Value again4_119287 = element(t294342, 1.0);
(void)({ const Value t294343 = s2_119286; set(self, NM(78), t294343, SITE(197296)); t294343; });
(void)({ const Value t294344 = (truthy(again4_119287) ? TX(18881) : TX(18882)); set(self, NM(1621), t294344, SITE(197297)); t294344; });
}
} else {
return undefined;
}
}
(void)({ const Value t294345 = self; invoke(t294345, NM(35), SITE(197298), nullptr, uint32_t(0)); });
return undefined;
}
// race 186874
Value w22848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value run9_119339 = f5731(get(self, NM(78), SITE(197669)));
if (!truthy(run9_119339)) {
return undefined;
}
{
Value e_119340 = get(get(self, NM(78), SITE(197670)), NM(2200), SITE(197671)); Value c2_119341 = (equal(get(e_119340, NM(2197), SITE(197678)), TX(3578)) ? get(get(self, NM(78), SITE(197672)), NM(2231), SITE(197673)) : ({ const Value t294679 = get(e_119340, NM(1081), SITE(197674)); truthy(t294679) ? t294679 : ({ const Value t294677 = get(get(self, NM(78), SITE(197675)), NM(1503), SITE(197676)); ({ const Value t294678[] = {Value(function(w22849, "", 1, {e_119340}, 2))}; invoke(t294677, NM(381), SITE(197677), t294678, uint32_t(1)); }); }); }));
(void)({ const Value t294681 = (truthy(c2_119341) ? made(SHAPE(1169), {get(c2_119341, NM(141), SITE(197679)), ({ const Value t294680[] = {c2_119341}; call(G.coatOf2_5542, undefined, t294680, uint32_t(1)); })}) : null); set(self, NM(2458), t294681, SITE(197680)); t294681; });
}
(void)({ const Value t294682 = self; invoke(t294682, NM(2298), SITE(197681), nullptr, uint32_t(0)); });
(void)({ const Value t294683 = listed({TX(3129)}); set(self, NM(54), t294683, SITE(197682)); t294683; });
(void)({ const Value t294684 = get(self, NM(3778), SITE(197683)); ({ const Value t294685[] = {run9_119339, made(SHAPE(3165), {Value(function(w22850, "began", 0, {self}, 2)), Value(function(w22851, "done", 1, {self}, 2))})}; invoke(t294684, NM(440), SITE(197684), t294685, uint32_t(2)); }); });
return undefined;
}
// function 187084
Value w22921(const Call& c) { (void)c;   const Value enter2_119505 = c.fn->held_()[0];  Value c2_119508 = c[0]; 
return Value(!equal(c2_119508, enter2_119505));
}
// function 187165
Value w22954(const Call& c) { (void)c;     Value q2_119593 = c[0]; 
return glue({TX(19072), get(q2_119593, NM(54), SITE(198591)), TX(19073)});
}
// function 187310
Value w23018(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value q2_119707 = c.fn->held_()[0];  const Value t295982 = listOf(c[0]); Value w_119717 = element(t295982, 0.0); Value t_119718 = element(t295982, 1.0); 
return ({ const Value t295983 = get(self, NM(188), SITE(199030)); ({ const Value t295984[] = {({ const Value t295985[] = {get(q2_119707, NM(50), SITE(199031)), w_119717, t_119718}; call(G.lineId_5426, undefined, t295985, uint32_t(3)); })}; invoke(t295983, NM(58), SITE(199032), t295984, uint32_t(1)); }); });
}
// function 189032
Value w23225(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togTc_6693, undefined, nullptr, uint32_t(0));
(void)({ const Value t297202[] = {glue({TX(19265), (truthy(get(call(G.ruled2_6584, undefined, nullptr, uint32_t(0)), NM(2716), SITE(200217))) ? TX(2519) : TX(3524))})}; call(G.spellOut_6699, undefined, t297202, uint32_t(1)); });
return undefined;
}
// tiltNow 189130
static Sleeper g23232(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;    
Value was_119949 = get(G.tilt_6709, NM(559), SITE(200233)); Value now4_119950 = (co_await Wait{({ const Value t297216 = G.tilt_6709; ({ const Value t297217[] = {Value(!!truthy(get(get(G.S36_6506, NM(2533), SITE(200234)), NM(1190), SITE(200235))))}; invoke(t297216, NM(200), SITE(200236), t297217, uint32_t(1)); }); })});
if (truthy(({ const Value t297219 = ({ const bool t297218 = !equal(now4_119950, was_119949); !t297218 ? Value(t297218) : element(G.TILTED_6707, now4_119950); }); !truthy(t297219) ? t297219 : G.sheet9_6711; }))) {
{
(void)({ const Value t297220 = G.shown2_6715; ({ const Value t297221[] = {TX(19266)}; invoke(t297220, NM(241), SITE(200237), t297221, uint32_t(1)); }); });
(void)({ const Value t297222[] = {(equal(now4_119950, TX(3021)) ? TX(19267) : TX(19268)), TX(5238), Value(4000.0)}; call(G.say4_8108, undefined, t297222, uint32_t(3)); });
}
}
if (truthy(G.sheet9_6711)) {
(void)f6683(G.sheet9_6711, Value(true));
}
co_return undefined;
}
Value w23232(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g23232(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 189240
Value w23287(const Call& c) { Globals& G = *now_; (void)c;     Value v_120056 = c[0]; 
return glue({TX(18994), (equal(Value(num(get(G.tour_6800, NM(1428), SITE(200441)))), v_120056) ? TX(2519) : TX(2)), TX(19367), v_120056, TX(5058), add(v_120056, Value(2.0)), TX(19368)});
}
// sound 189400
Value w23357(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t297923[] = {made(SHAPE(3198), {({ Obj* t297924 = object(1); copyInto(t297924, G.MIX3_6502); Value{t297924}; }), Value(0.9), ({ Obj* t297925 = object(1); copyInto(t297925, G.TALKS_6505); Value{t297925}; }), Value(0.0)})}; call(G.put6_6778, undefined, t297923, uint32_t(1)); });
(void)({ const Value t297926 = G.pa_6488; ({ const Value t297927[] = {get(G.S36_6506, NM(2467), SITE(200807))}; invoke(t297926, NM(2541), SITE(200808), t297927, uint32_t(1)); }); });
(void)f6646();
return undefined;
}
// function 189482
Value w23389(const Call& c) { (void)c;   const Value second4_120177 = c.fn->held_()[0];  Value e_120181 = c[0]; 
return ({ const Value t298095 = second4_120177; ({ const Value t298096[] = {get(e_120181, NM(2531), SITE(200952))}; invoke(t298095, NM(537), SITE(200953), t298096, uint32_t(1)); }); });
}
// named 190022
Value w23433(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t298450 = ({ const Value t298448[] = {TX(5010)}; call(G.__6479, undefined, t298448, uint32_t(1)); }); ({ const Value t298449 = ({ const Value t298446[] = {({ Value t298447 = G.cars5_6484; element(t298447, get(G.S36_6506, NM(141), SITE(201245))); })}; call(G.called_4986, undefined, t298446, uint32_t(1)); }); set(t298450, NM(84), t298449, SITE(201246)); t298449; }); });
return undefined;
}
// function 190343
Value w23520(const Call& c) { (void)c;   const Value l_120313 = c.fn->held_()[0];  Value b_120314 = c[0]; 
return ({ const Value t298776 = get(b_120314, NM(18), SITE(201514)); ({ const Value t298777[] = {TX(5219), ({ const Value t298778 = l_120313; ({ const Value t298779[] = {({ const Value t298780 = get(get(b_120314, NM(80), SITE(201515)), NM(188), SITE(201516)); ({ const Value t298781[] = {Value(1.0)}; invoke(t298780, NM(232), SITE(201517), t298781, uint32_t(1)); }); })}; invoke(t298778, NM(306), SITE(201518), t298779, uint32_t(1)); }); })}; invoke(t298776, NM(19), SITE(201519), t298777, uint32_t(2)); }); });
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)w98, "leafwork.js:28 function"},
{(const void*)w101, "leafwork.js:35 function"},
{(const void*)f224, "germanchurches.js:46 churchAt"},
{(const void*)f264, "alpsview.js:115 line10"},
{(const void*)w306, "germanyland.js:128 function"},
{(const void*)f354, "road.js:122 place9"},
{(const void*)w395, "road.js:165 function"},
{(const void*)f437, "road.js:48 nameOf3"},
{(const void*)w530, "carlines.js:79 function"},
{(const void*)w604, "carpipes.js:25 function"},
{(const void*)f708, "carart.js:1418 rimOf2"},
{(const void*)w729, "carart.js:1471 function"},
{(const void*)w734, "carart.js:1482 function"},
{(const void*)w909, "figure.js:212 cuffs"},
{(const void*)w947, "fauna.js:140 function"},
{(const void*)f1035, "nature.js:18 tamed"},
{(const void*)w1145, "roadstop.js:73 function"},
{(const void*)f1162, "restplace.js:39 show4"},
{(const void*)f1187, "restplace.js:57 restCard"},
{(const void*)w1198, "restplace.js:82 function"},
{(const void*)w1233, "stationlocal.js:62 function"},
{(const void*)w1266, "stationlocal.js:81 function"},
{(const void*)w1288, "stationlocal.js:98 function"},
{(const void*)g1420, "stationwild.js:18 function"}, {(const void*)w1420, "stationwild.js:18 function"},
{(const void*)w1584, "stationrest.js:56 function"},
{(const void*)g1647, "stationmoonrest.js:29 function"}, {(const void*)w1647, "stationmoonrest.js:29 function"},
{(const void*)w1665, "stationmoonrest.js:38 function"},
{(const void*)g1680, "stationmoonrest.js:44 function"}, {(const void*)w1680, "stationmoonrest.js:44 function"},
{(const void*)f1704, "stationmoon.js:11 B13"},
{(const void*)f1973, "roadcut.js:50 heap5"},
{(const void*)w2003, "roadpaint.js:27 function"},
{(const void*)w2016, "roadpaint.js:43 function"},
{(const void*)w2051, "roadpaint.js:73 function"},
{(const void*)w2088, "roadpaint.js:95 function"},
{(const void*)w2117, "light.js:127 function"},
{(const void*)f2357, "roadview.js:503 inner"},
{(const void*)f2464, "roadview.js:696 bed3"},
{(const void*)w2485, "roadview.js:745 function"},
{(const void*)w2536, "roadview.js:201 function"},
{(const void*)f2612, "roadview.js:626 edge7"}, {(const void*)w2612, "roadview.js:626 edge7"},
{(const void*)f2662, "roadview.js:880 free4"},
{(const void*)f2689, "alpsland.js:50 X"}, {(const void*)w2689, "alpsland.js:50 X"},
{(const void*)f2704, "alpsland.js:83 r"}, {(const void*)w2704, "alpsland.js:83 r"},
{(const void*)w2719, "nevadaview.js:77 function"},
{(const void*)w2735, "nevadaview.js:116 function"},
{(const void*)w2813, "nevadaland.js:118 function"},
{(const void*)w2861, "nevadacanyon.js:42 function"},
{(const void*)w2880, "nevadacity.js:132 function"},
{(const void*)f3133, "asiaplaces.js:112 shops"},
{(const void*)f3408, "mooncity.js:104 at18"}, {(const void*)w3408, "mooncity.js:104 at18"},
{(const void*)f3465, "mooncity.js:146 inside6"},
{(const void*)f3599, "moonlockview.js:93 strip6"},
{(const void*)f3613, "moonlockview.js:121 lockPanels"},
{(const void*)f3711, "japankit.js:169 woods3"},
{(const void*)w3732, "japantokyo.js:15 function"},
{(const void*)w3769, "japantokyo.js:124 function"},
{(const void*)f3825, "japantokyo.js:201 traincar"},
{(const void*)f4098, "earth.js:55 put3"},
{(const void*)w4112, "earth.js:74 function"},
{(const void*)f4163, "earth.js:112 face5"},
{(const void*)f4164, "earth.js:113 rows5"},
{(const void*)w4201, "steam.js:9 function"},
{(const void*)w4258, "borewall.js:36 function"},
{(const void*)w4286, "mend.js:18 function"},
{(const void*)f4319, "stakes.js:6 P15"},
{(const void*)f4320, "stakes.js:10 stake"},
{(const void*)w4360, "form3.js:26 function"},
{(const void*)f4406, "form3.js:114 U2"}, {(const void*)w4406, "form3.js:114 U2"},
{(const void*)w4504, "form3.js:203 function"},
{(const void*)f4528, "houses.js:32 at18"}, {(const void*)w4528, "houses.js:32 at18"},
{(const void*)w4543, "houses.js:43 sheet"},
{(const void*)f4625, "meet.js:61 disc"},
{(const void*)f4672, "meet.js:127 V5"},
{(const void*)f4733, "cliffs.js:18 quad2"},
{(const void*)w4763, "skin.js:11 function"},
{(const void*)w4798, "skin.js:34 function"},
{(const void*)f4956, "solid.js:108 Q6"},
{(const void*)w5146, "rear.js:29 function"},
{(const void*)w5298, "board.js:55 function"},
{(const void*)f5309, "board.js:75 heights"},
{(const void*)f5336, "echo.js:9 echo"},
{(const void*)f5350, "body.js:44 wall5"},
{(const void*)f5386, "builder.js:82 luck"},
{(const void*)f5464, "builder.js:59 restOf"},
{(const void*)f5507, "story.js:577 known5"}, {(const void*)w5507, "story.js:577 known5"},
{(const void*)w5524, "story.js:588 short"},
{(const void*)f5635, "career.js:375 slow5"},
{(const void*)w5650, "career.js:421 function"},
{(const void*)f5845, "shopyard.js:23 rick"},
{(const void*)w5887, "shoprudy.js:39 function"},
{(const void*)w5920, "shopmarta.js:19 function"},
{(const void*)f6018, "shopollie.js:128 extras"}, {(const void*)w6018, "shopollie.js:128 extras"},
{(const void*)w6019, "shopollie.js:129 function"},
{(const void*)w6192, "shopshed.js:136 view"},
{(const void*)w6251, "shopshed.js:219 function"},
{(const void*)w6379, "shopacts.js:29 at"},
{(const void*)w6380, "shopacts.js:31 function"},
{(const void*)w6400, "shopacts.js:56 function"},
{(const void*)w6445, "shopacts.js:131 at"},
{(const void*)w6463, "shopacts.js:174 function"},
{(const void*)w6467, "shopacts.js:177 function"},
{(const void*)f6496, "shopdeal.js:27 at18"},
{(const void*)f6543, "shopbig.js:23 dx"},
{(const void*)w6555, "shopbig.js:34 fx"},
{(const void*)f6648, "main.js:98 hushed"},
{(const void*)f6655, "main.js:113 setRival"}, {(const void*)w6655, "main.js:113 setRival"},
{(const void*)f6667, "main.js:215 pedal"},
{(const void*)w6743, "shim.js:2 createElement"},
{(const void*)w6946, "draw.js:358 function"},
{(const void*)w7122, "dials2.js:399 function"},
{(const void*)w7130, "dials2.js:414 function"},
{(const void*)w7158, "dials.js:27 cell"},
{(const void*)w7172, "dials.js:57 seg"},
{(const void*)w7187, "dials.js:84 poly"},
{(const void*)w7246, "dials.js:161 back"},
{(const void*)w7354, "dials.js:404 back"},
{(const void*)w7367, "dials.js:413 cell"},
{(const void*)w7412, "dials.js:459 live"},
{(const void*)w7466, "clocks.js:7 function"},
{(const void*)w7527, "clocks.js:209 function"},
{(const void*)w7572, "clocks.js:271 function"},
{(const void*)w7593, "clocks.js:324 function"},
{(const void*)w7659, "ready.js:21 function"},
{(const void*)w7735, "keysigns.js:3 letter"},
{(const void*)w7783, "flow.js:20 constructor"},
{(const void*)w7829, "germanykit.js:44 kids"},
{(const void*)w7911, "germanyview.js:73 hallig"},
{(const void*)w7942, "germanyview.js:127 hives"},
{(const void*)f7985, "germanydom.js:20 on13"},
{(const void*)f8168, "alpsview.js:54 foot8"},
{(const void*)w8233, "alpsview.js:148 cattledrive"},
{(const void*)w8258, "alpsview.js:172 camp"},
{(const void*)w8291, "germanysights.js:75 onionchurch"},
{(const void*)w8339, "germanysights.js:160 function"},
{(const void*)w8358, "germanyland.js:17 sandstone"},
{(const void*)w8407, "germanyland.js:102 lookOf2"},
{(const void*)w8501, "germanylittles.js:78 adcolumn"},
{(const void*)f8555, "road.js:7 r"}, {(const void*)w8555, "road.js:7 r"},
{(const void*)w8573, "meadow.js:29 mown"},
{(const void*)w8615, "edgelight.js:3 hole"},
{(const void*)w8687, "bones.js:23 TORSO"},
{(const void*)w8708, "dusk.js:18 sitting"},
{(const void*)w8711, "dusk.js:19 function"},
{(const void*)w8722, "dusk.js:26 function"},
{(const void*)f8756, "carart.js:1268 at18"},
{(const void*)w8868, "roadcars.js:81 box"},
{(const void*)w8883, "roadhorn.js:7 useHorns"},
{(const void*)w9012, "roadknown.js:9 function"},
{(const void*)w9023, "roadsolid.js:45 word"},
{(const void*)w9151, "roadpast.js:18 need"},
{(const void*)w9179, "traffic.js:14 slimmer"},
{(const void*)w9181, "traffic.js:19 function"},
{(const void*)w9186, "traffic.js:25 wish"},
{(const void*)w9205, "traffic.js:64 lean"},
{(const void*)w9286, "figure.js:28 cough"},
{(const void*)w9320, "figure.js:63 trumpet"},
{(const void*)w9355, "figure.js:98 shake"},
{(const void*)w9421, "fauna.js:272 curveTo"},
{(const void*)w9545, "moonsuit.js:18 hx2"},
{(const void*)w9557, "stationroom.js:23 locked"},
{(const void*)w9564, "stationroom.js:26 spot"},
{(const void*)g9583, "stationroom.js:62 guest"}, {(const void*)w9583, "stationroom.js:62 guest"},
{(const void*)w9645, "roadstop.js:98 function"},
{(const void*)w9716, "stationlocal.js:16 roofBird"},
{(const void*)w9725, "stationlocal.js:27 function"},
{(const void*)w9807, "stationplays.js:98 function"},
{(const void*)w9881, "stationlife.js:45 function"},
{(const void*)w9899, "stationlife.js:73 n"},
{(const void*)w9975, "stationlife.js:169 function"},
{(const void*)w10196, "shopthings.js:1 caliper"},
{(const void*)w10337, "roadage.js:159 function"},
{(const void*)w10371, "cloudpaint.js:64 function"},
{(const void*)w10509, "weather.js:197 dent"},
{(const void*)w10528, "wild.js:14 when"},
{(const void*)w10560, "wild.js:74 dwarf"},
{(const void*)w10578, "wild.js:95 function"},
{(const void*)w10591, "wild.js:130 wiper"},
{(const void*)w10659, "weatherview.js:126 wake"},
{(const void*)w10793, "shopwrecks.js:10 leaf"},
{(const void*)w10822, "shopwrecks.js:101 ridge2"},
{(const void*)w11125, "roadview.js:44 lean"},
{(const void*)w11138, "roadview.js:81 function"},
{(const void*)w11163, "roadview.js:139 pine"},
{(const void*)w11203, "alpssights.js:12 palm2"},
{(const void*)w11236, "alpssights.js:65 function"},
{(const void*)w11299, "alpsvillage.js:57 function"},
{(const void*)w11417, "alpslittles.js:31 bathing"},
{(const void*)w11619, "nevadaview.js:286 hitch"},
{(const void*)w11707, "nevadaland.js:143 function"},
{(const void*)w11737, "nevadaregions.js:27 species"},
{(const void*)w11842, "nevadasights.js:79 localcasino"},
{(const void*)w11864, "nevadasights.js:102 function"},
{(const void*)w11997, "nevadalittles.js:99 golfcart"},
{(const void*)w12000, "nevadalittles.js:101 schoolkids"},
{(const void*)w12014, "nevadalittles.js:119 sleddogs"},
{(const void*)w12042, "nevadalittles.js:148 oldadit"},
{(const void*)w12101, "nevadacity.js:51 function"},
{(const void*)f12113, "nevadacity.js:78 big4"},
{(const void*)w12115, "nevadacity.js:79 function"},
{(const void*)w12244, "africalittles.js:19 walkOf"},
{(const void*)w12268, "africalittles.js:41 vulturetree"},
{(const void*)w12300, "africalittles.js:63 busstop"},
{(const void*)w12347, "africaview.js:9 pumpWheel"},
{(const void*)f12411, "africaview.js:67 dome3"},
{(const void*)f12450, "stalls.js:17 up6"},
{(const void*)w12482, "africamarket.js:13 greens"},
{(const void*)w12503, "africamarket.js:28 function"},
{(const void*)w12521, "africamarket.js:43 lanterns"},
{(const void*)w12595, "asiaview.js:61 banyan"},
{(const void*)f12640, "asiaview.js:250 tw"},
{(const void*)w12650, "asiaview.js:283 junk"},
{(const void*)w12748, "asiaplaces.js:30 groves2"},
{(const void*)w12755, "asiaplaces.js:151 function"},
{(const void*)w12757, "asiaplaces.js:157 caverock"},
{(const void*)f12804, "asiaplaces.js:203 at18"},
{(const void*)w12878, "africaplaces.js:130 whales"},
{(const void*)w13057, "asiabazaar.js:23 function"},
{(const void*)w13114, "asia.js:5 eve2"},
{(const void*)w13368, "floridaplaces.js:17 body"},
{(const void*)f13445, "floridaplaces.js:206 w"},
{(const void*)w13456, "floridaplaces.js:209 function"},
{(const void*)w13584, "florida.js:21 function"},
{(const void*)w13714, "moonstamp.js:64 stack"},
{(const void*)w13742, "moontown.js:16 function"},
{(const void*)w13819, "moontown.js:115 icecream"},
{(const void*)w13925, "moonlockview.js:23 port"},
{(const void*)w14054, "dreamview.js:111 function"},
{(const void*)w14138, "japankit.js:20 function"},
{(const void*)w14142, "japankit.js:42 eve3"},
{(const void*)w14184, "japankit.js:105 sasa"},
{(const void*)w14209, "japantokyo.js:18 whole"},
{(const void*)w14383, "japanlittles.js:19 function"},
{(const void*)w14489, "japanlittles.js:138 teapickers"},
{(const void*)w14553, "japan.js:25 SHORE2"},
{(const void*)w14556, "japan.js:30 softly2"},
{(const void*)w14624, "stamps.js:17 tools"},
{(const void*)w14772, "roofs.js:120 tube"},
{(const void*)w14775, "roofs.js:127 flanks2"},
{(const void*)w14821, "rails.js:68 metro"},
{(const void*)f14822, "rails.js:69 place9"},
{(const void*)w14869, "stop.js:15 flat"},
{(const void*)w14982, "moon.js:74 function"},
{(const void*)w15074, "moon.js:152 function"},
{(const void*)w15295, "loose.js:45 bit"},
{(const void*)w15298, "loose.js:64 fly"},
{(const void*)w15323, "tokyo.js:12 cuts"},
{(const void*)w15354, "scene.js:36 function"},
{(const void*)w15360, "scene.js:39 function"},
{(const void*)w15379, "scene.js:63 lowOf"},
{(const void*)f15457, "scene.js:190 freeOf"},
{(const void*)w15600, "scene.js:330 crowned"},
{(const void*)w15659, "scene.js:412 pt"},
{(const void*)w15962, "traffic.js:269 function"},
{(const void*)w16000, "traffic.js:325 nose"},
{(const void*)w16254, "eight.js:351 bonnet"},
{(const void*)w16260, "eight.js:387 rear"},
{(const void*)w16327, "young.js:40 redTurn"},
{(const void*)w16621, "cars2.js:16 rear"},
{(const void*)w16709, "hoods.js:29 between4"},
{(const void*)w16764, "hoods.js:104 draw"},
{(const void*)w16842, "maker.js:8 fill"},
{(const void*)w16852, "maker.js:22 step"},
{(const void*)f16856, "maker.js:31 id"},
{(const void*)w16890, "rules.js:39 changed"},
{(const void*)w16915, "herd.js:19 function"},
{(const void*)w17092, "hall.js:10 function"},
{(const void*)w17111, "view.js:20 function"},
{(const void*)w17190, "view.js:165 lamps_"},
{(const void*)w17243, "room.js:51 side8"},
{(const void*)w17376, "cab.js:45 layers"},
{(const void*)w17454, "scene.js:133 crossed"},
{(const void*)w17463, "scene.js:142 kick"},
{(const void*)w17488, "scene.js:250 run5"},
{(const void*)w17613, "crash.js:9 function"},
{(const void*)w17660, "ride.js:11 wants"},
{(const void*)w17690, "ride.js:67 function"},
{(const void*)w17705, "strip.js:20 waits"},
{(const void*)w17825, "garage.js:64 function"},
{(const void*)w18018, "surroundlife.js:17 function"},
{(const void*)w18024, "surroundlife.js:23 function"},
{(const void*)w18199, "surroundlife.js:202 function"},
{(const void*)w18252, "surround.js:52 function"},
{(const void*)w18263, "surround.js:63 function"},
{(const void*)w18378, "surround.js:166 function"},
{(const void*)w18380, "surround.js:176 constructor"},
{(const void*)w18388, "surround.js:186 year"},
{(const void*)w18441, "surround.js:263 one9"},
{(const void*)w18500, "station.js:125 pick"},
{(const void*)w18502, "station.js:126 function"},
{(const void*)w18542, "station.js:178 whereabouts"},
{(const void*)w18553, "station.js:207 function"},
{(const void*)w18635, "announcer.js:64 function"},
{(const void*)w18652, "announcer.js:79 function"},
{(const void*)w18681, "announcer.js:103 function"},
{(const void*)w18863, "venue.js:128 function"},
{(const void*)w18875, "venue.js:151 function"},
{(const void*)w18918, "board.js:34 thin"},
{(const void*)w18943, "board.js:115 clock3"},
{(const void*)w18958, "wheel.js:36 tick"},
{(const void*)w18988, "roadaid.js:8 clamp27"},
{(const void*)w19028, "bend.js:26 wake4"},
{(const void*)w19038, "reins.js:19 take"},
{(const void*)w19133, "tour.js:152 hard"},
{(const void*)w19162, "tour.js:233 function"},
{(const void*)w19311, "pad.js:43 function"},
{(const void*)w19314, "pad.js:45 code"},
{(const void*)w19396, "others.js:19 apart"},
{(const void*)w19485, "story.js:119 ask"},
{(const void*)w19663, "story.js:426 log"},
{(const void*)w19693, "story.js:486 function"},
{(const void*)w19729, "careerroad.js:16 function"},
{(const void*)w19794, "career.js:211 coatOf2"},
{(const void*)w19801, "career.js:231 setting"},
{(const void*)w19852, "career.js:315 told3"},
{(const void*)w19921, "career.js:488 ok"},
{(const void*)w19986, "career.js:503 ok"},
{(const void*)w20038, "career.js:579 part"},
{(const void*)w20094, "career.js:641 fits"},
{(const void*)w20305, "career.js:1054 function"},
{(const void*)w20337, "careerrun.js:7 function"},
{(const void*)w20351, "careerrun.js:36 function"},
{(const void*)w20421, "shoprudy.js:61 function"},
{(const void*)w20459, "shopmarta.js:1 drawing"},
{(const void*)w20517, "shopway.js:11 backs2"},
{(const void*)w20553, "shopollie.js:1 key"},
{(const void*)w20629, "shopollie.js:103 function"},
{(const void*)w20716, "shopollie.js:185 function"},
{(const void*)w20813, "shopdrive.js:70 state2"},
{(const void*)w20902, "shophome.js:123 at"},
{(const void*)w20960, "shopshed.js:5 extras"},
{(const void*)w20976, "shopshed.js:52 function"},
{(const void*)w21056, "shopshed.js:154 function"},
{(const void*)w21069, "shopshed.js:178 backseat"},
{(const void*)w21089, "shoppaint.js:23 hose"},
{(const void*)w21174, "shoplife.js:32 at"},
{(const void*)w21236, "shoplife.js:55 function"},
{(const void*)w21356, "shop.js:50 line"},
{(const void*)w21363, "shop.js:56 h"},
{(const void*)f21548, "shopbig.js:57 f3"},
{(const void*)w21646, "firstplaces.js:95 function"},
{(const void*)w21705, "firstevening.js:32 function"},
{(const void*)w21729, "firstevening.js:76 function"},
{(const void*)w21849, "tin.js:79 function"},
{(const void*)w21871, "tin.js:109 function"},
{(const void*)w21921, "weekcard.js:24 man2"},
{(const void*)w21957, "weekcard.js:68 function"},
{(const void*)w21987, "weekcard.js:101 back"},
{(const void*)w21993, "weekcard.js:102 function"},
{(const void*)w22012, "weekcard.js:116 live"},
{(const void*)w22145, "weekcard.js:209 X"},
{(const void*)w22324, "storyart.js:132 home"},
{(const void*)w22431, "storyart.js:189 function"},
{(const void*)w22444, "storyart.js:191 what"},
{(const void*)w22476, "storyart.js:203 live"},
{(const void*)w22580, "storyart.js:263 bake"},
{(const void*)w22590, "storyview.js:29 function"},
{(const void*)w22597, "storyview.js:40 function"},
{(const void*)w22710, "roadcards.js:62 timeboard"},
{(const void*)w22815, "careerview.js:78 unsaid"},
{(const void*)w22848, "careerview.js:128 race"},
{(const void*)w22921, "careerview.js:206 function"},
{(const void*)w22954, "careerview.js:247 function"},
{(const void*)w23018, "storyvoice.js:25 function"},
{(const void*)w23225, "main.js:333 function"},
{(const void*)g23232, "main.js:354 tiltNow"}, {(const void*)w23232, "main.js:354 tiltNow"},
{(const void*)w23287, "main.js:400 function"},
{(const void*)w23357, "main.js:454 sound"},
{(const void*)w23389, "main.js:467 function"},
{(const void*)w23433, "main.js:531 named"},
{(const void*)w23520, "main.js:587 function"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
