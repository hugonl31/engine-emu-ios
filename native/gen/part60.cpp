#include "game.hpp"
// shiftPoints 101
Value f1(Value dyno_7007, Value ratios_7008, Value redline_7009, Value limiter_7010) { Globals& G = *now_; if (missing(limiter_7010)) limiter_7010 = Value(1.0); 
Value out10_7011 = Value(array()); double top2_7012 = (num(redline_7009) * Jmin((num(limiter_7010) * 0.975), 1.02));
{ double g_7013 = 0.0;
for (; ({ double t2 = (g_7013 + 1.0); less(Value(t2), lengthOf(ratios_7008, SITE(0)), 0); }); (g_7013 = (g_7013 + 1.0))) {
{
double step4_7014 = ({ Value t3 = element(ratios_7008, (g_7013 + 1.0)); (num(t3) / num(element(ratios_7008, g_7013))); });
double best2_7015 = 0.0;
{ double r_7016 = (num(redline_7009) * 0.5);
for (; (r_7016 < top2_7012); (void)(r_7016 = ({ double t4 = r_7016; (t4 + (num(redline_7009) * 0.005)); }))) {
if (({ Value t8 = ({ const Value t6[] = {get(dyno_7007, NM(0), SITE(1)), get(dyno_7007, NM(1), SITE(2)), Value(r_7016)}; call(G.at_22, undefined, t6, uint32_t(3)); }); less(t8, Value((num(({ const Value t7[] = {get(dyno_7007, NM(0), SITE(3)), get(dyno_7007, NM(1), SITE(4)), Value((r_7016 * step4_7014))}; call(G.at_22, undefined, t7, uint32_t(3)); })) * step4_7014)), 1); })) {
(void)(best2_7015 = 0.0);
} else {
(void)({ Value t9 = Value(best2_7015); if (!truthy(t9)) { t9 = Value(r_7016); best2_7015 = num(t9); } t9; });
}
} }
(void)({ const Value t10 = out10_7011; ({ const Value t11[] = {Value(Jround(({ const double t12 = best2_7015; truthy(t12) ? t12 : top2_7012; })))}; invoke(t10, NM(2), SITE(5), t11, uint32_t(1)); }); });
}
} }
return out10_7011;
}
// function 9876
Value w81(const Call& c) { (void)c;     Value a2_7564 = c[0]; Value b_7565 = c[1]; 
return Value(({ const double t749 = ({ Value t747 = element(a2_7564, 0.0); (num(t747) - num(element(b_7565, 0.0))); }); truthy(t749) ? t749 : ({ Value t748 = element(a2_7564, 1.0); (num(t748) - num(element(b_7565, 1.0))); }); }));
}
// long 10493
Value w143(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_8001 = c[0]; Value b_8002 = c[1]; Value w_8003 = c[2]; Value h4_8004 = c[3]; Value rise_8005 = c[4]; Value wall4_8006 = c[5]; Value roof4_8007 = c[6]; Value t1287 = c[7]; if (t1287.undef()) t1287 = Value(0.0); Value hip_8008 = t1287; Value t1288 = c[8]; if (t1288.undef()) t1288 = Value(0.5); Value ov3_8009 = t1288; 
(void)({ const Value t1289 = P14_7933->v; ({ const Value t1290[] = {a2_8001, b_8002, w_8003, h4_8004, wall4_8006}; invoke(t1289, NM(82), SITE(844), t1290, uint32_t(5)); }); });
(void)({ const Value t1291 = P14_7933->v; ({ const Value t1292[] = {listed({listed({Value((num(a2_8001) - num(ov3_8009))), Value((num(add(b_8002, h4_8004)) - 0.2))}), listed({add(Value((num(a2_8001) - (num(ov3_8009) * 0.4))), hip_8008), add(add(b_8002, h4_8004), rise_8005)}), listed({Value((num(({ Value t1293 = add(a2_8001, w_8003); add(t1293, Value((num(ov3_8009) * 0.4))); })) - num(hip_8008))), add(add(b_8002, h4_8004), rise_8005)}), listed({add(add(a2_8001, w_8003), ov3_8009), Value((num(add(b_8002, h4_8004)) - 0.2))})}), ({ const Value t1294 = P14_7933->v; ({ const Value t1295[] = {roof4_8007}; invoke(t1294, NM(249), SITE(845), t1295, uint32_t(1)); }); })}; invoke(t1291, NM(245), SITE(846), t1292, uint32_t(2)); }); });
return undefined;
}
// q2 13243
Value f235(Value l_8879, Value f3_8880, Value s2_8881, Value c2_8846, Value x_8842, Value m3_8844, Value y_8843) { if (missing(s2_8881)) s2_8881 = Value(true); 
(void)({ const Value t3078 = c2_8846; invoke(t3078, NM(159), SITE(1961), nullptr, uint32_t(0)); });
(void)({ const Value t3079 = l_8879; ({ const Value t3080[] = {Value(function(w236, "", 2, {c2_8846, x_8842, m3_8844, y_8843}, 2))}; invoke(t3079, NM(21), SITE(1962), t3080, uint32_t(1)); }); });
(void)({ const Value t3081 = c2_8846; invoke(t3081, NM(164), SITE(1963), nullptr, uint32_t(0)); });
(void)({ const Value t3082 = f3_8880; set(c2_8846, NM(25), t3082, SITE(1964)); t3082; });
(void)({ const Value t3083 = c2_8846; invoke(t3083, NM(161), SITE(1965), nullptr, uint32_t(0)); });
if (truthy(s2_8881)) {
(void)({ const Value t3084 = c2_8846; invoke(t3084, NM(163), SITE(1966), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 19246
Value w328(const Call& c) { (void)c;   Box* a2_9678 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_9681 = c[0]; 
return Value((({ Value t4897 = add(a2_9678->v, Value(900.0)); less(t4897, element(t_9681, 0.0), 1); }) && ({ double t4898 = (num(a2_9678->v) - 900.0); less(Value(t4898), element(t_9681, 1.0), 0); })));
}
// function 19006
Value w371(const Call& c) { (void)c;     Value a2_9828 = c[0]; Value b_9829 = c[1]; 
return add(a2_9828, b_9829);
}
// function 19604
Value w439(const Call& c) { (void)c;   const Value s2_10022 = c.fn->held_()[0];  Value i_10027 = c[0]; 
return Value(less(get(i_10027, NM(77), SITE(3411)), s2_10022, 1));
}
// function 25268
Value w547(const Call& c) { (void)c;   const Value c2_10808 = c.fn->held_()[0];  Value q2_10934 = c[0]; Value i_10935 = c[1]; 
return ({ const Value t7443 = c2_10808; const Value t7444 = element(t7443, (truthy(i_10935) ? TX(102) : TX(103))); ({ const Value t7445[] = {element(q2_10934, 0.0), element(q2_10934, 1.0)}; call(t7444, t7443, t7445, uint32_t(2)); }); });
}
// cuffs 25816
Value w617(const Call& c) { (void)c;   const Value disc_10980 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3];   
(void)({ const Value t8013[] = {add(x_10984, Value(0.05)), y_10985, Value(0.04), ({ const Value t8014[] = {TX(395)}; call(tint4_10976, undefined, t8014, uint32_t(1)); })}; call(disc_10980, undefined, t8013, uint32_t(4)); });
return undefined;
}
// function 27391
Value w693(const Call& c) { (void)c;   const Value o_11430 = c.fn->held_()[0];  Value v_11514 = c[0]; 
return ({ const Value t10183 = o_11430; ({ const Value t10184[] = {v_11514}; invoke(t10183, NM(291), SITE(6650), t10184, uint32_t(1)); }); });
}
// function 31532
Value w911(const Call& c) { (void)c;     Value a2_12887 = c[0]; 
return ({ const Value t14164 = a2_12887; ({ const Value t14165[] = {TX(58), Value(4.0)}; invoke(t14164, NM(920), SITE(8987), t14165, uint32_t(2)); }); });
}
// function 31975
Value w991(const Call& c) { (void)c;     Value a2_13051 = c[0]; 
return Value(({ const double t15117 = 0.0; set(a2_13051, NM(458), Value(t15117), SITE(9634)); t15117; }));
}
// function 33654
Value w1216(const Call& c) { (void)c;     Value a2_13538 = c[0]; 
return ({ const Value t18824 = a2_13538; ({ const Value t18825[] = {Value(1.0), made(SHAPE(191), {Value(true)})}; invoke(t18824, NM(922), SITE(12187), t18825, uint32_t(2)); }); });
}
// function 33964
Value w1251(const Call& c) { (void)c;   const Value S37_13616 = c.fn->held_()[0]; const Value k_13619 = c.fn->held_()[1]; const Value T4_13618 = c.fn->held_()[2];  Value q2_13622 = c[0]; Value i_13623 = c[1]; 
return ({ const Value t19321 = S37_13616; ({ const Value t19322[] = {({ const Value t19323 = Value(function(w1252, "", 0, {k_13619, q2_13622, i_13623, S37_13616, T4_13618}, 0)); call(t19323, undefined, nullptr, uint32_t(0)); })}; invoke(t19321, NM(317), SITE(12484), t19322, uint32_t(1)); }); });
}
// function 34288
static Sleeper g1299(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13742 = c[0]; 
Value a2_13743 = ({ const Value t20027 = S37_13742; ({ const Value t20028[] = {({ const Value t20029 = S37_13742; ({ const Value t20030[] = {TX(672), TX(718), TX(689)}; invoke(t20029, NM(917), SITE(12931), t20030, uint32_t(3)); }); }), TX(9)}; invoke(t20027, NM(918), SITE(12932), t20028, uint32_t(2)); }); });
(void)({ const Value t20031 = TX(151); set(a2_13743, NM(57), t20031, SITE(12933)); t20031; });
(void)(co_await Each{({ const Value t20032 = a2_13743; ({ const Value t20033[] = {get(S37_13742, NM(7), SITE(12934)), get(S37_13742, NM(108), SITE(12935))}; invoke(t20032, NM(916), SITE(12936), t20033, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20034 = a2_13743; ({ const Value t20035[] = {TX(180), Value(2.0)}; invoke(t20034, NM(920), SITE(12937), t20035, uint32_t(2)); }); })});
(void)({ const Value t20036 = ({ 0.0; undefined; }); set(a2_13743, NM(57), t20036, SITE(12938)); t20036; });
Value c2_13744 = ({ const Value t20037 = S37_13742; ({ const Value t20038[] = {TX(1006), get(S37_13742, NM(7), SITE(12939)), add(get(S37_13742, NM(108), SITE(12940)), Value(0.04))}; invoke(t20037, NM(925), SITE(12941), t20038, uint32_t(3)); }); }); Value g_13745 = ({ const Value t20039 = S37_13742; ({ const Value t20040[] = {TX(1227), add(get(S37_13742, NM(7), SITE(12942)), Value(1.0)), get(S37_13742, NM(108), SITE(12943))}; invoke(t20039, NM(925), SITE(12944), t20040, uint32_t(3)); }); }); Value k_13746 = ({ const Value t20041 = S37_13742; ({ const Value t20042[] = {TX(763), add(get(S37_13742, NM(7), SITE(12945)), Value(1.0)), Value((num(get(S37_13742, NM(108), SITE(12946))) - 0.04)), made(SHAPE(231), {Value(0.8), Value(0.16)})}; invoke(t20041, NM(925), SITE(12947), t20042, uint32_t(4)); }); });
(void)({ const double t20043 = 1.0; set(a2_13743, NM(114), Value(t20043), SITE(12948)); t20043; });
(void)({ const Value t20044 = TX(866); set(a2_13743, NM(458), t20044, SITE(12949)); t20044; });
{ double i_13747 = 0.0;
for (; ({ double t20048 = i_13747; less(Value(t20048), ({ const Value t20046 = S37_13742; ({ const Value t20047[] = {Value(5.0), Value(7.0)}; invoke(t20046, NM(917), SITE(12950), t20047, uint32_t(2)); }); }), 0); }); (i_13747 = (i_13747 + 1.0))) {
(void)(co_await Each{({ const Value t20049 = a2_13743; ({ const Value t20050[] = {({ const Value t20051 = S37_13742; ({ const Value t20052[] = {TX(866), TX(1166), TX(1009), TX(866)}; invoke(t20051, NM(917), SITE(12951), t20052, uint32_t(4)); }); }), ({ const Value t20053 = S37_13742; ({ const Value t20054[] = {Value(5.0), Value(10.0)}; invoke(t20053, NM(115), SITE(12952), t20054, uint32_t(2)); }); }), made(SHAPE(107), {({ const Value t20055 = S37_13742; ({ const Value t20056[] = {TX(623), ({ 0.0; undefined; }), TX(676)}; invoke(t20055, NM(917), SITE(12953), t20056, uint32_t(3)); }); }), TX(1167)})}; invoke(t20049, NM(920), SITE(12954), t20050, uint32_t(3)); }); })});
} }
(void)({ const double t20057 = 0.0; set(a2_13743, NM(458), Value(t20057), SITE(12955)); t20057; });
(void)({ const bool t20058 = true; set(k_13746, NM(926), Value(t20058), SITE(12956)); t20058; });
(void)(co_await Each{({ const Value t20059 = a2_13743; ({ const Value t20060[] = {TX(180), Value(3.0)}; invoke(t20059, NM(920), SITE(12957), t20060, uint32_t(2)); }); })});
(void)({ const bool t20062 = ({ const bool t20061 = true; set(g_13745, NM(926), Value(t20061), SITE(12958)); t20061; }); set(c2_13744, NM(926), Value(t20062), SITE(12959)); t20062; });
(void)(co_await Each{({ const Value t20063 = a2_13743; ({ const Value t20064[] = {Value(1.0)}; invoke(t20063, NM(922), SITE(12960), t20064, uint32_t(1)); }); })});
co_return undefined;
}
Value w1299(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1299(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34474
Value w1312(const Call& c) { (void)c;     Value a2_13795 = c[0]; 
return ({ const Value t20435 = a2_13795; ({ const Value t20436[] = {TX(908), Value(3.0)}; invoke(t20435, NM(920), SITE(13217), t20436, uint32_t(2)); }); });
}
// rider2 35190
static Sleeper g1386(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14038 = c[0]; Value car3_14039 = c[1]; Value i_14040 = c[2]; Value driver3_14041 = c[3]; 
(void)(co_await Each{({ const Value t21895 = S37_14038; ({ const Value t21896[] = {({ Value t21901 = ({ const Value t21897 = S37_14038; ({ const Value t21898[] = {Value(2.0), Value(9.0)}; invoke(t21897, NM(115), SITE(14144), t21898, uint32_t(2)); }); }); add(t21901, Value((num(i_14040) * num(({ const Value t21899 = S37_14038; ({ const Value t21900[] = {Value(4.0), Value(12.0)}; invoke(t21899, NM(115), SITE(14145), t21900, uint32_t(2)); }); }))))); })}; invoke(t21895, NM(854), SITE(14146), t21896, uint32_t(1)); }); })});
Value a2_14042 = ({ const Value t21902 = car3_14039; ({ const Value t21903[] = {({ const Value t21904 = S37_14038; ({ const Value t21905[] = {TX(886), TX(672), TX(718), TX(944), TX(721), TX(944), TX(39), TX(671)}; invoke(t21904, NM(917), SITE(14147), t21905, uint32_t(8)); }); }), Value((0.5 + (num(i_14040) * 0.4)))}; invoke(t21902, NM(922), SITE(14148), t21903, uint32_t(2)); }); }); bool kid3_14043 = less(get(a2_14042, NM(135), SITE(14149)), Value(0.8), 0); Value z_14044 = ({ Value t21910 = get(car3_14039, NM(84), SITE(14150)); add(t21910, (less(get(car3_14039, NM(108), SITE(14153)), Value(18.0), 1) ? Value((-num(({ const Value t21906 = S37_14038; ({ const Value t21907[] = {Value(0.2), Value(0.8)}; invoke(t21906, NM(115), SITE(14151), t21907, uint32_t(2)); }); })))) : ({ const Value t21908 = S37_14038; ({ const Value t21909[] = {Value(0.2), Value(0.8)}; invoke(t21908, NM(115), SITE(14152), t21909, uint32_t(2)); }); }))); });
Value x_14045 = ({ Value t21913 = get(car3_14039, NM(7), SITE(14154)); add(t21913, ({ const Value t21911 = S37_14038; ({ const Value t21912[] = {Value((-3.5)), Value(3.5)}; invoke(t21911, NM(115), SITE(14155), t21912, uint32_t(2)); }); })); }); Value k_14046 = (kid3_14043 ? ({ const Value t21914 = S37_14038; ({ const Value t21915[] = {TX(1136), TX(1292), TX(945), TX(1293), TX(1294), TX(178)}; invoke(t21914, NM(917), SITE(14156), t21915, uint32_t(6)); }); }) : ({ const Value t21916 = S37_14038; ({ const Value t21917[] = {TX(1136), TX(59), TX(730), TX(763), TX(620), TX(1295), TX(1211), TX(675), TX(1293), TX(1296), TX(178)}; invoke(t21916, NM(917), SITE(14157), t21917, uint32_t(11)); }); }));
if (equal(k_14046, TX(1136))) {
{
(void)(co_await Each{({ const Value t21918 = a2_14042; ({ const Value t21919[] = {({ const Value t21920 = S37_14038; ({ const Value t21921[] = {Value(10.0), Value(30.0)}; invoke(t21920, NM(115), SITE(14158), t21921, uint32_t(2)); }); })}; invoke(t21918, NM(360), SITE(14159), t21919, uint32_t(1)); }); })});
const Value t21923 = listOf(({ const Value t21922[] = {S37_14038}; call(G.snack_1131, undefined, t21922, uint32_t(1)); })); Value has9_14047 = element(t21923, 0.0); Value pose3_14048 = element(t21923, 1.0);
(void)({ const Value t21924 = has9_14047; set(a2_14042, NM(57), t21924, SITE(14160)); t21924; });
(void)(co_await Each{({ const Value t21925 = a2_14042; ({ const Value t21926[] = {x_14045, z_14044, Value(object())}; invoke(t21925, NM(916), SITE(14161), t21926, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21927 = a2_14042; ({ const Value t21928[] = {pose3_14048, ({ const Value t21929 = S37_14038; ({ const Value t21930[] = {Value(6.0), Value(18.0)}; invoke(t21929, NM(115), SITE(14162), t21930, uint32_t(2)); }); }), made(SHAPE(189), {({ const Value t21931 = S37_14038; ({ const Value t21932[] = {TX(351), TX(430), TX(408), TX(439)}; invoke(t21931, NM(917), SITE(14163), t21932, uint32_t(4)); }); })})}; invoke(t21927, NM(920), SITE(14164), t21928, uint32_t(3)); }); })});
(void)({ const Value t21933 = ({ 0.0; undefined; }); set(a2_14042, NM(57), t21933, SITE(14165)); t21933; });
}
} else {
if (equal(k_14046, TX(1292))) {
{
(void)(co_await Each{({ const Value t21934 = a2_14042; ({ const Value t21935[] = {x_14045, z_14044}; invoke(t21934, NM(916), SITE(14166), t21935, uint32_t(2)); }); })});
{ double n3_14049 = 0.0;
for (; (n3_14049 < 4.0); (n3_14049 = (n3_14049 + 1.0))) {
{
(void)(co_await Each{({ const Value t21937 = a2_14042; ({ const Value t21938[] = {TX(950), ({ const Value t21939 = S37_14038; ({ const Value t21940[] = {Value(1.5), Value(4.0)}; invoke(t21939, NM(115), SITE(14167), t21940, uint32_t(2)); }); })}; invoke(t21937, NM(920), SITE(14168), t21938, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21941 = a2_14042; ({ const Value t21942[] = {add(x_14045, ({ const Value t21943 = S37_14038; ({ const Value t21944[] = {Value((-1.5)), Value(1.5)}; invoke(t21943, NM(115), SITE(14169), t21944, uint32_t(2)); }); })), z_14044, made(SHAPE(191), {({ const Value t21945 = S37_14038; ({ const Value t21946[] = {Value(0.5)}; invoke(t21945, NM(221), SITE(14170), t21946, uint32_t(1)); }); })})}; invoke(t21941, NM(916), SITE(14171), t21942, uint32_t(3)); }); })});
if (truthy(({ const Value t21947 = S37_14038; ({ const Value t21948[] = {Value(0.2)}; invoke(t21947, NM(221), SITE(14172), t21948, uint32_t(1)); }); }))) {
(void)({ const Value t21949 = S37_14038; ({ const Value t21950[] = {TX(958), Value((-20.0)), a2_14042}; invoke(t21949, NM(900), SITE(14173), t21950, uint32_t(3)); }); });
}
}
} }
}
} else {
if (equal(k_14046, TX(945))) {
{
(void)(co_await Each{({ const Value t21951 = a2_14042; ({ const Value t21952[] = {x_14045, z_14044}; invoke(t21951, NM(916), SITE(14174), t21952, uint32_t(2)); }); })});
Value b_14050 = ({ const Value t21953 = S37_14038; ({ const Value t21954[] = {TX(945), add(get(a2_14042, NM(7), SITE(14175)), Value(0.4)), z_14044}; invoke(t21953, NM(925), SITE(14176), t21954, uint32_t(3)); }); });
{ double n3_14051 = 0.0;
for (; (n3_14051 < 5.0); (n3_14051 = (n3_14051 + 1.0))) {
{
(void)({ const double t21956 = 0.0; set(b_14050, NM(632), Value(t21956), SITE(14177)); t21956; });
(void)({ const Value t21957 = S37_14038; ({ const Value t21958[] = {TX(945), Value((-24.0)), b_14050}; invoke(t21957, NM(900), SITE(14178), t21958, uint32_t(3)); }); });
Value to_14052 = ({ Value t21961 = get(a2_14042, NM(7), SITE(14179)); add(t21961, ({ const Value t21959 = S37_14038; ({ const Value t21960[] = {Value((-2.0)), Value(2.0)}; invoke(t21959, NM(115), SITE(14180), t21960, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21962 = a2_14042; ({ const Value t21963[] = {TX(765), Value(0.8)}; invoke(t21962, NM(920), SITE(14181), t21963, uint32_t(2)); }); })});
(void)({ const Value t21964 = to_14052; set(b_14050, NM(7), t21964, SITE(14182)); t21964; });
(void)(co_await Each{({ const Value t21965 = a2_14042; ({ const Value t21966[] = {Value((num(to_14052) - 0.4)), z_14044, made(SHAPE(191), {Value(true)})}; invoke(t21965, NM(916), SITE(14183), t21966, uint32_t(3)); }); })});
}
} }
(void)({ const bool t21967 = true; set(b_14050, NM(926), Value(t21967), SITE(14184)); t21967; });
}
} else {
if (equal(k_14046, TX(1293))) {
{
(void)(co_await Each{({ const Value t21968 = a2_14042; ({ const Value t21969[] = {TX(708), Value(1.2)}; invoke(t21968, NM(920), SITE(14185), t21969, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21970 = a2_14042; ({ const Value t21971[] = {({ const Value t21972 = get(get(S37_14038, NM(927), SITE(14186)), NM(859), SITE(14187)); !t21972.none() ? t21972 : x_14045; }), get(G.Z_1125, NM(341), SITE(14188)), made(SHAPE(191), {Value(true)})}; invoke(t21970, NM(916), SITE(14189), t21971, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21973 = a2_14042; ({ const Value t21974[] = {({ const Value t21975 = S37_14038; ({ const Value t21976[] = {Value(20.0), Value(45.0)}; invoke(t21975, NM(115), SITE(14190), t21976, uint32_t(2)); }); }), made(SHAPE(273), {Value(true)})}; invoke(t21973, NM(360), SITE(14191), t21974, uint32_t(2)); }); })});
}
} else {
if (equal(k_14046, TX(1294))) {
{
(void)(co_await Each{({ const Value t21977 = a2_14042; ({ const Value t21978[] = {x_14045, ((less(get(car3_14039, NM(108), SITE(14194)), Value(18.0), 1) && equal(get(get(S37_14038, NM(927), SITE(14195)), NM(56), SITE(14196)), TX(41))) ? get(G.Z_1125, NM(111), SITE(14192)) : get(G.Z_1125, NM(971), SITE(14193)))}; invoke(t21977, NM(916), SITE(14197), t21978, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21979 = a2_14042; ({ const Value t21980[] = {TX(629), ({ const Value t21981 = S37_14038; ({ const Value t21982[] = {Value(12.0), Value(35.0)}; invoke(t21981, NM(115), SITE(14198), t21982, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t21979, NM(920), SITE(14199), t21980, uint32_t(3)); }); })});
}
} else {
if (equal(k_14046, TX(763))) {
{
(void)(co_await Each{({ const Value t21983 = a2_14042; ({ const Value t21984[] = {add(element(get(S37_14038, NM(322), SITE(14200)), 0.0), Value(2.0)), add(get(G.Z_1125, NM(971), SITE(14201)), Value(0.3))}; invoke(t21983, NM(916), SITE(14202), t21984, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21985[] = {S37_14038, a2_14042, ({ const Value t21986 = S37_14038; ({ const Value t21987[] = {Value(12.0), Value(26.0)}; invoke(t21986, NM(115), SITE(14203), t21987, uint32_t(2)); }); })}; call(G.smoker_6071, undefined, t21985, uint32_t(3)); })});
}
} else {
if (equal(k_14046, TX(620))) {
{
(void)(co_await Each{({ const Value t21988 = a2_14042; ({ const Value t21989[] = {x_14045, z_14044}; invoke(t21988, NM(916), SITE(14204), t21989, uint32_t(2)); }); })});
if (truthy(({ const Value t21992 = ({ const Value t21990 = S37_14038; ({ const Value t21991[] = {Value(0.5)}; invoke(t21990, NM(221), SITE(14205), t21991, uint32_t(1)); }); }); !truthy(t21992) ? t21992 : get(S37_14038, NM(844), SITE(14206)); }))) {
{
(void)(co_await Each{({ const Value t21993 = a2_14042; ({ const Value t21994[] = {({ Value t21997 = get(get(S37_14038, NM(844), SITE(14207)), NM(7), SITE(14208)); add(t21997, ({ const Value t21995 = S37_14038; ({ const Value t21996[] = {Value((-1.0)), Value(1.0)}; invoke(t21995, NM(115), SITE(14209), t21996, uint32_t(2)); }); })); }), Value((num(get(get(S37_14038, NM(844), SITE(14210)), NM(108), SITE(14211))) - 1.8))}; invoke(t21993, NM(916), SITE(14212), t21994, uint32_t(2)); }); })});
(void)({ const double t22000 = (truthy(({ const Value t21998 = S37_14038; ({ const Value t21999[] = {Value(0.5)}; invoke(t21998, NM(221), SITE(14213), t21999, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_14042, NM(114), Value(t22000), SITE(14214)); t22000; });
}
}
(void)(co_await Each{({ const Value t22001 = a2_14042; ({ const Value t22002[] = {TX(620), ({ const Value t22003 = S37_14038; ({ const Value t22004[] = {Value(2.0), Value(4.0)}; invoke(t22003, NM(115), SITE(14215), t22004, uint32_t(2)); }); }), made(SHAPE(104), {TX(624)})}; invoke(t22001, NM(920), SITE(14216), t22002, uint32_t(3)); }); })});
(void)({ const Value t22005 = S37_14038; ({ const Value t22006[] = {TX(1212), Value((-26.0)), a2_14042}; invoke(t22005, NM(900), SITE(14217), t22006, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22007 = a2_14042; ({ const Value t22008[] = {TX(991), ({ const Value t22009 = S37_14038; ({ const Value t22010[] = {Value(2.0), Value(5.0)}; invoke(t22009, NM(115), SITE(14218), t22010, uint32_t(2)); }); }), made(SHAPE(104), {TX(59)})}; invoke(t22007, NM(920), SITE(14219), t22008, uint32_t(3)); }); })});
}
} else {
if (equal(k_14046, TX(1295))) {
{
(void)(co_await Each{({ const Value t22011 = a2_14042; ({ const Value t22012[] = {Value((num(get(car3_14039, NM(533), SITE(14220))) - 0.5)), get(car3_14039, NM(84), SITE(14221))}; invoke(t22011, NM(916), SITE(14222), t22012, uint32_t(2)); }); })});
(void)({ const double t22013 = 1.0; set(a2_14042, NM(114), Value(t22013), SITE(14223)); t22013; });
(void)(co_await Each{({ const Value t22014 = a2_14042; ({ const Value t22015[] = {TX(180), ({ const Value t22016 = S37_14038; ({ const Value t22017[] = {Value(4.0), Value(9.0)}; invoke(t22016, NM(115), SITE(14224), t22017, uint32_t(2)); }); })}; invoke(t22014, NM(920), SITE(14225), t22015, uint32_t(2)); }); })});
Value c2_14053 = ({ const Value t22018 = S37_14038; ({ const Value t22019[] = {({ const Value t22020 = S37_14038; ({ const Value t22021[] = {TX(151), TX(51), TX(1297), TX(321)}; invoke(t22020, NM(917), SITE(14226), t22021, uint32_t(4)); }); }), Value((num(get(car3_14039, NM(533), SITE(14227))) - 1.0)), Value((num(get(car3_14039, NM(84), SITE(14228))) - 0.1))}; invoke(t22018, NM(925), SITE(14229), t22019, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22022 = a2_14042; ({ const Value t22023[] = {TX(762), Value(2.0)}; invoke(t22022, NM(920), SITE(14230), t22023, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22024 = a2_14042; ({ const Value t22025[] = {TX(788), Value(1.6), made(SHAPE(183), {Value((-1.0))})}; invoke(t22024, NM(920), SITE(14231), t22025, uint32_t(3)); }); })});
(void)({ const bool t22026 = true; set(c2_14053, NM(926), Value(t22026), SITE(14232)); t22026; });
(void)(co_await Each{({ const Value t22027 = a2_14042; ({ const Value t22028[] = {TX(180), Value(2.5), made(SHAPE(183), {Value(1.0)})}; invoke(t22027, NM(920), SITE(14233), t22028, uint32_t(3)); }); })});
(void)({ const Value t22029 = S37_14038; ({ const Value t22030[] = {TX(1298), Value((-15.0)), a2_14042}; invoke(t22029, NM(900), SITE(14234), t22030, uint32_t(3)); }); });
}
} else {
if (equal(k_14046, TX(1211))) {
{
(void)(co_await Each{({ const Value t22031 = a2_14042; ({ const Value t22032[] = {x_14045, z_14044}; invoke(t22031, NM(916), SITE(14235), t22032, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22033 = a2_14042; ({ const Value t22034[] = {TX(925), ({ const Value t22035 = S37_14038; ({ const Value t22036[] = {Value(6.0), Value(14.0)}; invoke(t22035, NM(115), SITE(14236), t22036, uint32_t(2)); }); }), made(SHAPE(104), {TX(1211)})}; invoke(t22033, NM(920), SITE(14237), t22034, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22037 = a2_14042; ({ const Value t22038[] = {TX(470), Value(2.0)}; invoke(t22037, NM(920), SITE(14238), t22038, uint32_t(2)); }); })});
if (truthy(({ const Value t22039 = S37_14038; ({ const Value t22040[] = {Value(0.4)}; invoke(t22039, NM(221), SITE(14239), t22040, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t22041 = a2_14042; ({ const Value t22042[] = {TX(792), Value(2.5)}; invoke(t22041, NM(920), SITE(14240), t22042, uint32_t(2)); }); })});
}
}
}
} else {
if (equal(k_14046, TX(675))) {
{
(void)(co_await Each{({ const Value t22043 = a2_14042; ({ const Value t22044[] = {x_14045, z_14044}; invoke(t22043, NM(916), SITE(14241), t22044, uint32_t(2)); }); })});
const Value t22046 = listOf(({ const Value t22045[] = {S37_14038}; call(G.snack_1131, undefined, t22045, uint32_t(1)); })); Value has9_14054 = element(t22046, 0.0); Value pose3_14055 = element(t22046, 1.0);
(void)(co_await Each{({ const Value t22047 = a2_14042; ({ const Value t22048[] = {pose3_14055, ({ const Value t22049 = S37_14038; ({ const Value t22050[] = {Value(10.0), Value(25.0)}; invoke(t22049, NM(115), SITE(14242), t22050, uint32_t(2)); }); }), made(SHAPE(104), {has9_14054})}; invoke(t22047, NM(920), SITE(14243), t22048, uint32_t(3)); }); })});
}
} else {
if (equal(k_14046, TX(1296))) {
{
(void)(co_await Each{({ const Value t22051 = a2_14042; ({ const Value t22052[] = {x_14045, z_14044}; invoke(t22051, NM(916), SITE(14244), t22052, uint32_t(2)); }); })});
for (Walk t22053(listed({({ const Value t22054 = S37_14038; ({ const Value t22055[] = {TX(256), TX(1035), TX(1040)}; invoke(t22054, NM(917), SITE(14245), t22055, uint32_t(3)); }); }), TX(730), TX(1054)})); t22053.next();) { Value p_14056 = t22053.now();
(void)(co_await Each{({ const Value t22056 = a2_14042; ({ const Value t22057[] = {p_14056, Value(3.3)}; invoke(t22056, NM(920), SITE(14246), t22057, uint32_t(2)); }); })});
}
}
} else {
if (truthy(({ const bool t22058 = equal(k_14046, TX(178)); !t22058 ? Value(t22058) : get(S37_14038, NM(844), SITE(14247)); }))) {
{
(void)(co_await Each{({ const Value t22059 = a2_14042; ({ const Value t22060[] = {({ Value t22063 = get(get(S37_14038, NM(844), SITE(14248)), NM(7), SITE(14249)); add(t22063, ({ const Value t22061 = S37_14038; ({ const Value t22062[] = {Value((-1.6)), Value(1.6)}; invoke(t22061, NM(115), SITE(14250), t22062, uint32_t(2)); }); })); }), ({ Value t22066 = get(get(S37_14038, NM(844), SITE(14251)), NM(108), SITE(14252)); add(t22066, Value((truthy(({ const Value t22064 = S37_14038; ({ const Value t22065[] = {Value(0.5)}; invoke(t22064, NM(221), SITE(14253), t22065, uint32_t(1)); }); })) ? (-1.8) : 1.5))); })}; invoke(t22059, NM(916), SITE(14254), t22060, uint32_t(2)); }); })});
(void)({ const Value t22067 = a2_14042; ({ const Value t22068[] = {get(S37_14038, NM(844), SITE(14255))}; invoke(t22067, NM(91), SITE(14256), t22068, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22069 = a2_14042; ({ const Value t22070[] = {({ const Value t22071 = S37_14038; ({ const Value t22072[] = {TX(762), TX(470), TX(816), TX(620)}; invoke(t22071, NM(917), SITE(14257), t22072, uint32_t(4)); }); }), ({ const Value t22073 = S37_14038; ({ const Value t22074[] = {Value(2.0), Value(5.0)}; invoke(t22073, NM(115), SITE(14258), t22074, uint32_t(2)); }); }), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t22069, NM(920), SITE(14259), t22070, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22075[] = {S37_14038, a2_14042, ({ const Value t22076 = S37_14038; ({ const Value t22077[] = {Value(3.0), Value(9.0)}; invoke(t22076, NM(115), SITE(14260), t22077, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t22075, uint32_t(3)); })});
}
} else {
if (equal(k_14046, TX(730))) {
{
(void)(co_await Each{({ const Value t22078 = a2_14042; ({ const Value t22079[] = {x_14045, z_14044}; invoke(t22078, NM(916), SITE(14261), t22079, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22080 = a2_14042; ({ const Value t22081[] = {TX(730), Value(3.4)}; invoke(t22080, NM(920), SITE(14262), t22081, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22082 = a2_14042; ({ const Value t22083[] = {TX(1054), Value(3.0)}; invoke(t22082, NM(920), SITE(14263), t22083, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22084[] = {S37_14038, a2_14042, ({ const Value t22085 = S37_14038; ({ const Value t22086[] = {Value(6.0), Value(20.0)}; invoke(t22085, NM(115), SITE(14264), t22086, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t22084, uint32_t(3)); })});
}
} else {
{
(void)(co_await Each{({ const Value t22087 = a2_14042; ({ const Value t22088[] = {x_14045, z_14044}; invoke(t22087, NM(916), SITE(14265), t22088, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22089[] = {S37_14038, a2_14042, ({ const Value t22090 = S37_14038; ({ const Value t22091[] = {Value(12.0), Value(40.0)}; invoke(t22090, NM(115), SITE(14266), t22091, uint32_t(2)); }); })}; call(G.idle_6072, undefined, t22089, uint32_t(3)); })});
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
(void)(co_await Each{({ const Value t22092 = car3_14039; ({ const Value t22093[] = {a2_14042, Value(0.5)}; invoke(t22092, NM(929), SITE(14267), t22093, uint32_t(2)); }); })});
co_return undefined;
}
Value w1386(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1386(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36411
Value w1400(const Call& c) { (void)c;     Value a2_14115 = c[0]; 
return ({ const Value t22384 = a2_14115; ({ const Value t22385[] = {TX(682), Value(2.4), made(SHAPE(183), {Value(1.0)})}; invoke(t22384, NM(920), SITE(14452), t22385, uint32_t(3)); }); });
}
// function 36626
Value w1435(const Call& c) { (void)c;     Value a2_14196 = c[0]; 
return ({ const Value t22917 = a2_14196; ({ const Value t22918[] = {TX(60), Value(4.0)}; invoke(t22917, NM(920), SITE(14816), t22918, uint32_t(2)); }); });
}
// clear2 36940
bool f1479(Value px3_14385, Value pz_14386, double t_14387, Value near13_14362, Value a2_14348) { Globals& G = *now_; 
for (Walk t23410(near13_14362); t23410.next();) { Value n3_14388 = t23410.now();
{
if (truthy(element(n3_14388, 6.0))) {
{
double ex_14392 = ({ Value t23412 = ({ const Value t23411[] = {Value((num(px3_14385) - num(element(n3_14388, 0.0))))}; call(G.abs6_1142, undefined, t23411, uint32_t(1)); }); (num(t23412) - num(element(n3_14388, 2.0))); }); double ez_14393 = ({ Value t23414 = ({ const Value t23413[] = {Value((num(pz_14386) - num(element(n3_14388, 1.0))))}; call(G.abs6_1142, undefined, t23413, uint32_t(1)); }); (num(t23414) - num(element(n3_14388, 3.0))); });
if (((ex_14392 < 0.0) && (ez_14393 < 0.0))) {
{
if ((equal(element(n3_14388, 6.0), Value(2.0)) && ({ Value t23423 = ({ const Value t23415[] = {Value(ex_14392), Value(ez_14393)}; call(G.max7_1144, undefined, t23415, uint32_t(2)); }); less(t23423, Value((num(({ const Value t23416[] = {Value(({ Value t23419 = ({ const Value t23417[] = {Value(({ Value t23418 = get(a2_14348, NM(7), SITE(15166)); (num(t23418) - num(element(n3_14388, 0.0))); }))}; call(G.abs6_1142, undefined, t23417, uint32_t(1)); }); (num(t23419) - num(element(n3_14388, 2.0))); })), Value(({ Value t23422 = ({ const Value t23420[] = {Value(({ Value t23421 = get(a2_14348, NM(108), SITE(15167)); (num(t23421) - num(element(n3_14388, 1.0))); }))}; call(G.abs6_1142, undefined, t23420, uint32_t(1)); }); (num(t23422) - num(element(n3_14388, 3.0))); }))}; call(G.max7_1144, undefined, t23416, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_14389 = ({ Value t23426 = element(n3_14388, 0.0); add(t23426, Value((truthy(element(n3_14388, 5.0)) ? ({ Value t23425 = element(element(n3_14388, 5.0), 0.0); (num(t23425) * num(({ const Value t23424[] = {Value(t_14387), Value(0.8)}; call(G.min7_1143, undefined, t23424, uint32_t(2)); }))); }) : 0.0))); }); Value oz_14390 = ({ Value t23429 = element(n3_14388, 1.0); add(t23429, Value((truthy(element(n3_14388, 5.0)) ? ({ Value t23428 = element(element(n3_14388, 5.0), 1.0); (num(t23428) * num(({ const Value t23427[] = {Value(t_14387), Value(0.8)}; call(G.min7_1143, undefined, t23427, uint32_t(2)); }))); }) : 0.0))); }); Value q2_14391 = ({ const Value t23430[] = {px3_14385, pz_14386, null, ox_14389, oz_14390, element(n3_14388, 2.0), element(n3_14388, 3.0)}; call(G.deep_1155, undefined, t23430, uint32_t(7)); });
if ((less(q2_14391, Value(1.0), 0) && !(less(element(n3_14388, 4.0), Value(1.0), 0) && less(q2_14391, Value((num(element(n3_14388, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// function 40089
Value w1520(const Call& c) { (void)c;     Value f3_14654 = c[0]; 
return ({ const Value t24264 = get(f3_14654, NM(246), SITE(16007)); ({ const Value t24265[] = {Value(function(w1521, "", 1, {f3_14654}, 2))}; invoke(t24264, NM(16), SITE(16008), t24265, uint32_t(1)); }); });
}
// closePath 44367
Value w1598(const Call& c) { (void)c;   const Value o_15367 = c.fn->held_()[0];   
return ({ const Value t25567 = o_15367; invoke(t25567, NM(164), SITE(16759), nullptr, uint32_t(0)); });
}
// function 44816
Value w1637(const Call& c) { Globals& G = *now_; (void)c;   const Value ctx_15556 = c.fn->held_()[0]; const Value topL_15587 = c.fn->held_()[1]; const Value footL_15588 = c.fn->held_()[2]; const Value fill_15576 = c.fn->held_()[3]; const Value pale2_15579 = c.fn->held_()[4]; const Value lum2_15577 = c.fn->held_()[5];   
Value g_15632 = ({ const Value t26167 = ctx_15556; ({ const Value t26168[] = {Value(0.0), topL_15587, Value(0.0), footL_15588}; invoke(t26167, NM(265), SITE(17250), t26168, uint32_t(4)); }); }); Value own8_15633 = ({ const Value t26169[] = {fill_15576, pale2_15579, Value(0.1)}; call(G.mix5_1316, undefined, t26169, uint32_t(3)); });
(void)({ const Value t26170 = listed({Value(0.0), Value(0.45), Value(1.0)}); ({ const Value t26171[] = {Value(function(w1638, "", 2, {g_15632, lum2_15577, fill_15576, pale2_15579, own8_15633}, 2))}; invoke(t26170, NM(21), SITE(17251), t26171, uint32_t(1)); }); });
return g_15632;
}
// deep4 48425
Value f1743(double i_16892, Value z_16861, Value H6_16858, Value land_16874, double G16_16879, double zz_16877) { 
Value id_16893 = glue({TX(1609), z_16861, TX(115), Value(i_16892)});
Value q2_16894 = ({ const Value t29026 = get(H6_16858, NM(1205), SITE(18978)); ({ const Value t29027[] = {id_16893}; invoke(t29026, NM(176), SITE(18979), t29027, uint32_t(1)); }); });
if (({ Value t29028 = q2_16894; equal(t29028, ({ 0.0; undefined; })); })) {
{
(void)(q2_16894 = Value(1000000000.0));
{ double e_16895 = (-2.0);
for (; (e_16895 <= 2.0); (e_16895 = (e_16895 + 1.0))) {
(void)(q2_16894 = Value(({ Value t29032 = q2_16894; Jmin(num(t29032), num(({ const Value t29030 = land_16874; ({ const Value t29031[] = {Value(((i_16892 + (e_16895 * 0.22)) * G16_16879)), Value(zz_16877)}; invoke(t29030, NM(53), SITE(18980), t29031, uint32_t(2)); }); }))); })));
} }
(void)({ const Value t29033 = get(H6_16858, NM(1205), SITE(18981)); ({ const Value t29034[] = {id_16893, q2_16894}; invoke(t29033, NM(179), SITE(18982), t29034, uint32_t(2)); }); });
}
}
return q2_16894;
}
// sunAt 49111
Value f1753(Value world_16938, double day17_16939, double el2_16940) { 

return listed({f1755(0.3, 12.5, world_16938, day17_16939, el2_16940), f1755(12.5, 23.9, world_16938, day17_16939, el2_16940)});
}
// function 52501
Value w1815(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17146 = c.fn->held_()[0]; const Value c2_17125 = c.fn->held_()[1]; const Value m3_17136 = c.fn->held_()[2]; const Value PX_17129 = c.fn->held_()[3]; const Value z_17135 = c.fn->held_()[4]; const Value PY_17130 = c.fn->held_()[5]; const Value world_17131 = c.fn->held_()[6];  Value X_17315 = c[0]; Value t_17316 = c[1]; Value i_17317 = c[2]; 
double l_17318 = (0.25 + (0.9 * Jpow(num(({ const Value t30009[] = {sd_17146, Value(1052.0), i_17317}; call(G.hash_224, undefined, t30009, uint32_t(3)); })), 2.0))); double g_17319 = (num(({ const Value t30010[] = {sd_17146, Value(1053.0), i_17317}; call(G.hash_224, undefined, t30010, uint32_t(3)); })) - 0.5); const Value t30011 = listOf(f1808(X_17315, Value((num(t_17316) - 0.2)), PX_17129, z_17135, m3_17136, PY_17130, world_17131)); Value x_17320 = element(t30011, 0.0); Value y_17321 = element(t30011, 1.0);
(void)({ const Value t30012 = c2_17125; ({ const Value t30013[] = {x_17320, y_17321}; invoke(t30012, NM(166), SITE(19450), t30013, uint32_t(2)); }); });
(void)({ const Value t30014 = c2_17125; ({ const Value t30015[] = {add(x_17320, Value(((g_17319 * 0.9) * num(m3_17136)))), add(y_17321, Value(((l_17318 * 0.4) * num(m3_17136)))), add(x_17320, Value((((g_17319 * 0.6) * l_17318) * num(m3_17136)))), add(y_17321, Value((l_17318 * num(m3_17136))))}; invoke(t30014, NM(212), SITE(19451), t30015, uint32_t(4)); }); });
if (truthy(double(i32(num(i_17317)) & i32(1.0)))) {
{
(void)({ const Value t30016 = c2_17125; ({ const Value t30017[] = {add(x_17320, Value(((g_17319 * 0.5) * num(m3_17136)))), add(y_17321, Value(((l_17318 * 0.35) * num(m3_17136))))}; invoke(t30016, NM(166), SITE(19452), t30017, uint32_t(2)); }); });
(void)({ const Value t30018 = c2_17125; ({ const Value t30019[] = {add(x_17320, Value((((g_17319 * 0.5) - 0.22) * num(m3_17136)))), add(y_17321, Value(((l_17318 * 0.75) * num(m3_17136))))}; invoke(t30018, NM(165), SITE(19453), t30019, uint32_t(2)); }); });
}
}
return undefined;
}
// groundwork 52572
Value f1820(Value K_17351, double n3_17352, Value z_17353, Value z2_17354, Value o_17355) { Globals& G = *now_; 
const Value t30047 = K_17351; needObject(t30047); Value c2_17356 = get(t30047, NM(128), SITE(19462)); Value css12_17357 = get(t30047, NM(233), SITE(19463)); Value mixc16_17358 = get(t30047, NM(234), SITE(19464)); Value L3_17359 = get(t30047, NM(171), SITE(19465)); Value PX_17360 = get(t30047, NM(296), SITE(19466)); Value PY_17361 = get(t30047, NM(297), SITE(19467)); Value world_17362 = get(t30047, NM(119), SITE(19468)); Value land_17363 = get(t30047, NM(78), SITE(19469)); Value white2_17364 = get(t30047, NM(332), SITE(19470)); Value f3_17365 = get(t30047, NM(181), SITE(19471)); Value dz_17366 = get(t30047, NM(285), SITE(19472)); Value s2_17367 = get(t30047, NM(77), SITE(19473)); Value box10_17368 = get(t30047, NM(82), SITE(19474)); Value right_17369 = get(t30047, NM(300), SITE(19475)); Value RG_17370 = get(t30047, NM(372), SITE(19476)); Value frost_17371 = get(t30047, NM(281), SITE(19477)); Value dry6_17372 = get(t30047, NM(350), SITE(19478)); Value smear_17373 = get(t30047, NM(370), SITE(19479)); Value tone3_17374 = get(t30047, NM(284), SITE(19480)); Value airy2_17375 = get(t30047, NM(292), SITE(19481)); Value BLACK22_17376 = get(t30047, NM(1022), SITE(19482)); Value seaNow_17377 = get(t30047, NM(1281), SITE(19483)); Value rill_17378 = get(o_17355, NM(1282), SITE(19484)); Value G16_17379 = element(G.CELL8_1594, n3_17352); Value sd_17380 = get(world_17362, NM(106), SITE(19485));
if ((!truthy(G16_17379) || !truthy(z2_17354))) {
return undefined;
}
double m3_17381 = (num(f3_17365) / num(add(z_17353, dz_17366))); double blur3_17382 = (num(smear_17373) * m3_17381); double crisp_17383 = (1.0 - num(({ const Value t30048[] = {Value(((blur3_17382 - 2.0) / 12.0))}; call(G.clamp4_220, undefined, t30048, uint32_t(1)); })));
if (((crisp_17383 < 0.04) || less(white2_17364, Value(0.55), 1))) {
return undefined;
}
double clear2_17384 = ({ double t30051 = ((1.0 - num(({ const Value t30049[] = {white2_17364, Value(0.15), Value(0.55)}; call(G.ease1_1596, undefined, t30049, uint32_t(3)); }))) * crisp_17383); (t30051 * (1.0 - num(({ const Value t30050[] = {z_17353}; call(airy2_17375, undefined, t30050, uint32_t(1)); })))); }); double a2_17385 = (std::floor(((num(s2_17367) - (({ Value t30052 = get(o_17355, NM(1185), SITE(19486)); (num(t30052) - num(get(box10_17368, NM(7), SITE(19487)))); }) / m3_17381)) / num(G16_17379))) - 2.0); double b_17386 = (std::ceil((num(add(s2_17367, Value(((num(right_17369) - num(get(o_17355, NM(1185), SITE(19488)))) / m3_17381)))) / num(G16_17379))) + 1.0); Value at14_17387 = ({ const Value t30054 = ({ const Value t30057 = land_17363; Value t30056 = get(t30057, NM(1283), SITE(19489)); if (!truthy(t30056)) { t30056 = Value(array()); set(t30057, NM(1283), t30056, SITE(19490)); } t30056; }); const Value t30055 = Value(n3_17352); Value t30053 = element(t30054, t30055); if (!truthy(t30053)) { t30053 = made(SHAPE(334), {({ const Value t30059 = ({ const Value t30058[] = {Value(512.0)}; construct(global(NM(1284), SITE(19491)), t30058, uint32_t(1)); }); ({ const Value t30060[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t30059, NM(161), SITE(19492), t30060, uint32_t(1)); }); }), Value(array())}); put(t30054, t30055, t30053); } t30053; });

Value l_17389 = Value(array());
{ double i_17417 = a2_17385;
for (; (i_17417 <= b_17386); (i_17417 = (i_17417 + 1.0))) {
{
double q2_17418 = double(i32(i_17417) & i32(511.0));
if (({ Value t30062 = element(get(at14_17387, NM(110), SITE(19493)), q2_17418); !equal(t30062, Value(i_17417)); })) {
{
(void)({ Value t30064 = get(at14_17387, NM(110), SITE(19494)); ({ const double t30063 = i_17417; put(t30064, Value(q2_17418), Value(t30063)); t30063; }); });
(void)({ Value t30066 = get(at14_17387, NM(167), SITE(19495)); ({ const Value t30065 = f1821(i_17417, sd_17380, n3_17352, G16_17379, world_17362, RG_17370, z_17353, z2_17354, land_17363, seaNow_17377, rill_17378); put(t30066, Value(q2_17418), t30065); t30065; }); });
}
}
Value p_17419 = element(get(at14_17387, NM(167), SITE(19496)), q2_17418);
if (!truthy(p_17419)) {
continue;
}
Value y_17420 = ({ const Value t30067[] = {({ const Value t30068[] = {element(get(p_17419, NM(200), SITE(19497)), 0.0), z_17353}; call(PY_17361, undefined, t30068, uint32_t(2)); }), ({ const Value t30069[] = {element(get(p_17419, NM(200), SITE(19498)), 1.0), z2_17354}; call(PY_17361, undefined, t30069, uint32_t(2)); }), get(p_17419, NM(851), SITE(19499))}; call(G.mix3_221, undefined, t30067, uint32_t(3)); }); Value x_17421 = ({ const Value t30070[] = {get(p_17419, NM(83), SITE(19500)), get(p_17419, NM(1285), SITE(19501))}; call(PX_17360, undefined, t30070, uint32_t(2)); });
double open11_17422 = (({ Value t30073 = ({ const Value t30071[] = {element(get(p_17419, NM(200), SITE(19502)), 1.0), z2_17354}; call(PY_17361, undefined, t30071, uint32_t(2)); }); (num(t30073) - num(({ const Value t30072[] = {element(get(p_17419, NM(200), SITE(19503)), 0.0), z_17353}; call(PY_17361, undefined, t30072, uint32_t(2)); }))); }) - 1.0); double k_17423 = (num(f3_17365) / num(add(get(p_17419, NM(1285), SITE(19504)), dz_17366)));
if ((less(y_17420, add(get(K_17351, NM(294), SITE(19505)), Value(4.0)), 1) || (open11_17422 < 0.0))) {
continue;
}
(void)({ const Value t30074 = l_17389; ({ const Value t30075[] = {listed({p_17419, x_17421, y_17420, Value((k_17423 * Jmin(1.0, (open11_17422 / (1.2 * k_17423))))), Value(k_17423)})}; invoke(t30074, NM(2), SITE(19506), t30075, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_17389, SITE(19507)))) {
return undefined;
}
Value ground5_17390 = get(o_17355, NM(364), SITE(19508)); double day17_17391 = (0.35 + (0.65 * num(get(L3_17359, NM(263), SITE(19509))))); Value dark5_17392 = ({ const Value t30076[] = {ground5_17390, BLACK22_17376, Value(0.5)}; call(mixc16_17358, undefined, t30076, uint32_t(3)); }); Value pale2_17393 = ({ const Value t30077[] = {ground5_17390, ({ const Value t30078 = L3_17359; ({ const Value t30079[] = {get(o_17355, NM(32), SITE(19510))}; invoke(t30078, NM(204), SITE(19511), t30079, uint32_t(1)); }); }), Value(0.5)}; call(mixc16_17358, undefined, t30077, uint32_t(3)); });
for (Walk t30080(listed({Value(0.0), Value(1.0)})); t30080.next();) { Value side7_17428 = t30080.now();
(void)({ Value t30081 = (truthy(side7_17428) ? pale2_17393 : dark5_17392); double t30082 = (((truthy(side7_17428) ? 0.2 : 0.17) * clear2_17384) * day17_17391); f1823(t30081, t30082, Value(function(w1824, "", 5, {side7_17428, PY_17361, z_17353, z2_17354, box10_17368, right_17369, c2_17356}, 2)), c2_17356, l_17389, css12_17357, tone3_17374, z_17353); });
}
Value soil_17395 = ({ const Value t30083[] = {get(o_17355, NM(1286), SITE(19512)), ground5_17390, Value(0.3)}; call(mixc16_17358, undefined, t30083, uint32_t(3)); });
(void)({ Value t30085 = ({ const Value t30084[] = {soil_17395, BLACK22_17376, Value(0.4)}; call(mixc16_17358, undefined, t30084, uint32_t(3)); }); f1823(t30085, ((0.5 * clear2_17384) * day17_17391), Value(function(w1827, "", 4, {c2_17356}, 2)), c2_17356, l_17389, css12_17357, tone3_17374, z_17353); });
(void)f1823(soil_17395, (0.75 * clear2_17384), Value(function(w1828, "", 4, {c2_17356}, 2)), c2_17356, l_17389, css12_17357, tone3_17374, z_17353);

(void)({ Value t30087 = ({ const Value t30086[] = {get(o_17355, NM(339), SITE(19513)), BLACK22_17376, Value(0.28)}; call(mixc16_17358, undefined, t30086, uint32_t(3)); }); f1823(t30087, (0.85 * clear2_17384), Value(function(w1830, "", 4, {c2_17356}, 2)), c2_17356, l_17389, css12_17357, tone3_17374, z_17353); });
(void)({ Value t30091 = ({ const Value t30088[] = {get(o_17355, NM(339), SITE(19514)), ({ const Value t30089 = L3_17359; ({ const Value t30090[] = {listed({Value(226.0), Value(214.0), Value(194.0)})}; invoke(t30089, NM(204), SITE(19515), t30090, uint32_t(1)); }); }), Value(0.3)}; call(mixc16_17358, undefined, t30088, uint32_t(3)); }); f1823(t30091, ((0.7 * clear2_17384) * day17_17391), Value(function(w1831, "", 4, {c2_17356}, 2)), c2_17356, l_17389, css12_17357, tone3_17374, z_17353); });

if (less(z_17353, Value(300.0), 0)) {
{
(void)({ Value t30093 = ({ const Value t30092[] = {get(o_17355, NM(849), SITE(19516)), BLACK22_17376, Value(0.34)}; call(mixc16_17358, undefined, t30092, uint32_t(3)); }); f1823(t30093, (0.7 * clear2_17384), Value(function(w1833, "", 4, {o_17355, c2_17356}, 2)), c2_17356, l_17389, css12_17357, tone3_17374, z_17353); });
(void)({ Value t30097 = ({ const Value t30094[] = {get(o_17355, NM(849), SITE(19517)), ({ const Value t30095 = L3_17359; ({ const Value t30096[] = {get(o_17355, NM(32), SITE(19518))}; invoke(t30095, NM(204), SITE(19519), t30096, uint32_t(1)); }); }), Value(0.25)}; call(mixc16_17358, undefined, t30094, uint32_t(3)); }); f1823(t30097, ((0.75 * clear2_17384) * day17_17391), Value(function(w1834, "", 4, {o_17355, c2_17356}, 2)), c2_17356, l_17389, css12_17357, tone3_17374, z_17353); });
}
}
if (truthy(({ const Value t30099 = ({ const bool t30098 = less(z_17353, Value(160.0), 0); !t30098 ? Value(t30098) : get(o_17355, NM(1287), SITE(19520)); }); !truthy(t30099) ? t30099 : Value(less(get(L3_17359, NM(263), SITE(19521)), Value(0.1), 1)); }))) {
{ Box* q2_17497 = box(Value(0.0));
for (bool t30100 = false;; t30100 = true) { if (t30100) { q2_17497 = box(q2_17497->v); (q2_17497->v = Value((num(q2_17497->v) + 1.0)));
 } if (!({ Value t30101 = q2_17497->v; less(t30101, lengthOf(get(o_17355, NM(1287), SITE(19522)), SITE(19523)), 0); })) break;
(void)({ Value t30105 = ({ const Value t30102 = L3_17359; ({ const Value t30103[] = {({ Value t30104 = get(o_17355, NM(1287), SITE(19524)); element(t30104, q2_17497->v); })}; invoke(t30102, NM(267), SITE(19525), t30103, uint32_t(1)); }); }); double t30106 = ((0.85 * clear2_17384) * num(get(L3_17359, NM(263), SITE(19526)))); f1823(t30105, t30106, Value(function(w1835, "", 4, {o_17355, Value(reinterpret_cast<uint64_t>(q2_17497), 0), c2_17356}, 2)), c2_17356, l_17389, css12_17357, tone3_17374, z_17353); });
} }
}
return undefined;
}
// function 53044
Value w1855(const Call& c) { Globals& G = *now_; (void)c;   const Value world_17518 = c.fn->held_()[0]; const double l_17617 = num(c.fn->held_()[1]); const double n3_17613 = num(c.fn->held_()[2]);  Value X_17618 = c[0]; 
return Value(({ double t30456 = ({ Value t30455 = ({ const Value t30452[] = {({ const Value t30453 = world_17518; ({ const Value t30454[] = {X_17618}; invoke(t30453, NM(116), SITE(19815), t30454, uint32_t(1)); }); })}; call(G.base_234, undefined, t30452, uint32_t(1)); }); (num(t30455) - G.OURS_228); }); (t30456 + (G.LANE_227 * (l_17617 - n3_17613))); }));
}
// arrows 53323
Value f1923(Value K_17906, Value R3_17907, Value col_17908, Value at14_17909) { Globals& G = *now_; 
const Value t30854 = K_17906; needObject(t30854); Value c2_17910 = get(t30854, NM(128), SITE(20068)); Value PX_17911 = get(t30854, NM(296), SITE(20069)); Value PY_17912 = get(t30854, NM(297), SITE(20070)); Value world_17913 = get(t30854, NM(119), SITE(20071)); Value css12_17914 = get(t30854, NM(233), SITE(20072)); Value smear_17915 = get(t30854, NM(370), SITE(20073)); Value H6_17916 = get(world_17913, NM(40), SITE(20074));
if (less(smear_17915, Value(6.0), 1)) {
return undefined;
}
for (Walk t30855(({ const Value t30856 = world_17913; ({ const Value t30857[] = {Value((num(get(R3_17907, NM(117), SITE(20075))) - 200.0)), add(get(R3_17907, NM(118), SITE(20076)), Value(60.0))}; invoke(t30856, NM(405), SITE(20077), t30857, uint32_t(2)); }); })); t30855.next();) { Value e_17917 = t30855.now();
{
if ((less(get(e_17917, NM(114), SITE(20078)), Value(0.0), 0) || !({ Value t30858 = get(e_17917, NM(504), SITE(20079)); less(t30858, get(e_17917, NM(100), SITE(20080)), 0); }))) {
continue;
}
for (Walk t30859(listed({Value(150.0), Value(100.0), Value(55.0)})); t30859.next();) { Value d_17918 = t30859.now();
{
double X_17919 = (num(get(e_17917, NM(77), SITE(20081))) - num(d_17918));
if (((X_17919 < (num(get(R3_17907, NM(117), SITE(20082))) - 8.0)) || less(Value(X_17919), add(get(R3_17907, NM(118), SITE(20083)), Value(2.0)), 1))) {
continue;
}
double z_17920 = ({ double t30861 = G.OURS_228; (t30861 + ({ double t30860 = G.LANE_227; (t30860 * (num(get(e_17917, NM(100), SITE(20084))) - 1.0)); })); }); Value p_17921 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at14_17909; undefined; });
(void)({ const Value t30862 = c2_17910; invoke(t30862, NM(159), SITE(20085), nullptr, uint32_t(0)); });
(void)({ const Value t30863 = p_17921; ({ const Value t30864[] = {Value(function(w1924, "", 2, {c2_17910, PX_17911, Value(X_17919), Value(z_17920), PY_17912, H6_17916}, 2))}; invoke(t30863, NM(21), SITE(20086), t30864, uint32_t(1)); }); });
(void)({ const Value t30865 = c2_17910; invoke(t30865, NM(164), SITE(20087), nullptr, uint32_t(0)); });
(void)({ const Value t30867 = ({ const Value t30866[] = {col_17908, Value((0.8 / (1.0 + (num(smear_17915) * 0.4))))}; call(css12_17914, undefined, t30866, uint32_t(2)); }); set(c2_17910, NM(25), t30867, SITE(20088)); t30867; });
(void)({ const Value t30868 = c2_17910; invoke(t30868, NM(161), SITE(20089), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 53874
Value w1951(const Call& c) { (void)c;   const Value M22_18143 = c.fn->held_()[0]; const double grey_18120 = num(c.fn->held_()[1]); const Value land_18144 = c.fn->held_()[2]; const Value dusty2_18122 = c.fn->held_()[3]; const Value share__18129 = c.fn->held_()[4];  Value o_18281 = c[0]; 
return f1948(o_18281, M22_18143, grey_18120, land_18144, dusty2_18122, share__18129);
}
// foam 56086
double f2015(double i_19177, Value world_18568, double n3_19152, double i0_19155, Box* time_18581, Value z_19153) { Globals& G = *now_; 
return ({ Value t34234 = ({ const Value t34230[] = {Value(({ double t34232 = (0.35 + (0.9 * num(({ const Value t34231[] = {get(world_18568, NM(106), SITE(22057)), Value((759.0 + n3_19152)), Value(((i0_19155 + i_19177) * 0.83))}; call(G.noise_225, undefined, t34231, uint32_t(3)); })))); (t34232 + (0.35 * std::sin(((num(time_18581->v) * 0.8) + ((i0_19155 + i_19177) * 1.7))))); })), Value(0.0), Value(1.25)}; call(G.clamp4_220, undefined, t34230, uint32_t(3)); }); (num(t34234) * num(({ const Value t34233[] = {Value((1500.0 / num(z_19153))), Value(0.5), Value(1.5)}; call(G.clamp4_220, undefined, t34233, uint32_t(3)); }))); });
}
// sunk 57152
bool f2079(double X_19723, Value z_19724, Value world_18568, Box* land_18584) { Globals& G = *now_; 
Value e_19725 = get(G.CAM_1690, NM(802), SITE(23002));
return ({ double t35852 = ({ Value t35849 = add(({ const Value t35847 = world_18568; ({ const Value t35848[] = {Value(X_19723)}; invoke(t35847, NM(40), SITE(23003), t35848, uint32_t(1)); }); }), e_19725); (num(t35849) - ((num(e_19725) * num(add(z_19724, Value(1.0)))) / 52.0)); }); less(Value(t35852), add(({ const Value t35850 = land_18584->v; ({ const Value t35851[] = {Value(X_19723), z_19724}; invoke(t35850, NM(53), SITE(23004), t35851, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// seaAt 55071
bool f2254(Value X_20788, Box* land_18584, Value world_18568, Box* RG_18580) { 
if (f2253(X_20788, world_18568, RG_18580)) {
return true;
}
for (Walk t38609(({ const Value t38614 = ({ Value t38612; t38612 = ({ const Value t38613 = get(land_18584->v, NM(1348), SITE(24610)); if (t38613.none()) goto L38611; get(t38613, NM(1304), SITE(24611)); }); L38611: t38612; }); truthy(t38614) ? t38614 : Value(array()); })); t38609.next();) { const Value t38610 = listOf(t38609.now()); Value a2_20789 = element(t38610, 0.0); Value b_20790 = element(t38610, 1.0);
if ((less(X_20788, a2_20789, 3) && less(X_20788, b_20790, 2))) {
return true;
}
}
return false;
}
Value w2254(const Call& c) { (void)c; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value world_18568 = c.fn->held_()[1]; Box* RG_18580 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2254(c[0], land_18584, world_18568, RG_18580)); }
// function 55117
Value w2257(const Call& c) { (void)c;   const Value q2_20816 = c.fn->held_()[0];  Value a2_20818 = c[0]; Value i_20819 = c[1]; 
return Value(({ double t38626 = std::fabs((num(a2_20818) - num(element(get(q2_20816, NM(53), SITE(24619)), i_20819)))); (t38626 > (less(i_20819, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// function 55508
Value w2263(const Call& c) { (void)c;   Box* X12_18701 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18700 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value i_20872 = c[0]; 
return Value(((equal(get(i_20872, NM(56), SITE(24705)), TX(47)) && less(Value((num(get(i_20872, NM(77), SITE(24706))) - 260.0)), X12_18701->v, 0)) && less(add(get(i_20872, NM(75), SITE(24707)), Value(260.0)), X02_18700->v, 1)));
}
// function 55699
Value w2295(const Call& c) { (void)c;   const Value R3_20939 = c.fn->held_()[0]; Box* land_18584 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_20933 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_20936 = num(c.fn->held_()[4]); const double u2_20973 = num(c.fn->held_()[5]); const double q2_20974 = num(c.fn->held_()[6]);  Value k2_20988 = c[0]; Value way3_20989 = c[1]; 
return (truthy(f2290(k2_20988, R3_20939, land_18584, n3_20933, f3_18587, i0_20936)) ? Value(1.0) : f2293(k2_20988, way3_20989, u2_20973, q2_20974));
}
// tone 58553
Value w2323(const Call& c) { Globals& G = *now_; (void)c;   const double kin3_18825 = num(c.fn->held_()[0]); Box* tone3_18665 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* L3_18623 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value tones_18824 = c.fn->held_()[3]; Box* ground5_18658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_18663 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_18569 = c.fn->held_()[6]; Box* here3_18594 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_21137 = c[0]; 
return ({ const Value t38954 = tones_18824; const Value t38955 = q2_21137; Value t38953 = element(t38954, t38955); if (!truthy(t38953)) { t38953 = ({ const Value t38956[] = {({ const Value t38957[] = {({ const Value t38958[] = {({ const Value t38959[] = {Value(kin3_18825), f2236(Value(0.0), ({ const Value t38960 = L3_18623->v; ({ const Value t38961[] = {({ const Value t38962[] = {q2_21137}; call(G.hex3_1624, undefined, t38962, uint32_t(1)); })}; invoke(t38960, NM(267), SITE(24822), t38961, uint32_t(1)); }); }), ground5_18658, L3_18623, airy2_18663, st4_18569, here3_18594), ({ const Value t38963[] = {q2_21137}; call(G.hex3_1624, undefined, t38963, uint32_t(1)); })}; call(G.den_292, undefined, t38959, uint32_t(3)); }), G.BLACK7_1702, Value(0.06)}; call(G.mixc2_1626, undefined, t38958, uint32_t(3)); }), ({ const Value t38964[] = {q2_21137}; call(G.hex3_1624, undefined, t38964, uint32_t(1)); }), Value(((0.34 * num(get(L3_18623->v, NM(203), SITE(24823)))) * (1.0 - kin3_18825)))}; call(G.mixc2_1626, undefined, t38957, uint32_t(3)); })}; call(G.hexOf2_1687, undefined, t38956, uint32_t(1)); }); put(t38954, t38955, t38953); } t38953; });
}
// function 59126
Value w2352(const Call& c) { (void)c;   const Value stops2_21267 = c.fn->held_()[0]; const double per_21249 = num(c.fn->held_()[1]);  Value q2_21314 = c[0]; Value i_21315 = c[1]; 
Value o_21316 = element(stops2_21267, add(i_21315, Value(1.0))); double d_21317 = (truthy(o_21316) ? (11.5 - (({ Value t39343 = get(o_21316, NM(77), SITE(25193)); (num(t39343) - num(get(q2_21314, NM(77), SITE(25194)))); }) / per_21249)) : 0.0);
if ((d_21317 > 0.0)) {
{
(void)({ const Value t39344 = q2_21314; const Value t39346 = get(t39344, NM(1503), SITE(25195)); const double t39347 = (num(t39346) - (d_21317 / 2.0)); set(t39344, NM(1503), Value(t39347), SITE(25196)); t39347; });
(void)({ const Value t39348 = o_21316; const Value t39350 = get(t39348, NM(1503), SITE(25197)); const Value t39351 = add(t39350, Value((d_21317 / 2.0))); set(t39348, NM(1503), t39351, SITE(25198)); t39351; });
}
}
return undefined;
}
// buttes 62399
Value f2405(Value K_21606, Value n3_21607, Value z_21608, Value i0_21609, Value N8_21610, Value x02_21611, Value dx_21612, Value SP_21613, Value Y_21614) { Globals& G = *now_; 
const Value t40008 = listOf(element(G.ROW3_1917, z_21608)); Value G16_21615 = element(t40008, 0.0); Value p_21616 = element(t40008, 1.0); Value lo_21617 = element(t40008, 2.0); Value hi_21618 = element(t40008, 3.0); Value wide4_21619 = element(t40008, 4.0); Value sd_21620 = get(get(K_21606, NM(119), SITE(25630)), NM(106), SITE(25631)); double m3_21621 = ({ Value t40009 = get(K_21606, NM(181), SITE(25632)); (num(t40009) / num(add(z_21608, get(K_21606, NM(285), SITE(25633))))); }); double a2_21622 = (std::floor(((num(i0_21609) * num(dx_21612)) / num(G16_21615))) - 1.0); double b_21623 = (std::ceil(((num(add(i0_21609, N8_21610)) * num(dx_21612)) / num(G16_21615))) + 1.0); Value sun_21624 = ({ const Value t40010[] = {K_21606}; call(G.sunSide_1915, undefined, t40010, uint32_t(1)); }); Value g_21625 = ({ const Value t40011[] = {K_21606}; call(G.dusk_1916, undefined, t40011, uint32_t(1)); }); bool snow2_21626 = ({ Value t40012 = get(K_21606, NM(243), SITE(25634)); less(t40012, get(get(K_21606, NM(120), SITE(25635)), NM(40), SITE(25636)), 0); });
{ Box* i_21627 = box(Value(a2_21622));
for (bool t40013 = false;; t40013 = true) { if (t40013) { i_21627 = box(i_21627->v); (i_21627->v = Value((num(i_21627->v) + 1.0)));
 } if (!less(i_21627->v, Value(b_21623), 2)) break;
{
double X_21629 = (num(({ Value t40014 = add(i_21627->v, Value(0.15)); add(t40014, Value((0.7 * num(f2406(1.0, sd_21620, n3_21607, i_21627))))); })) * num(G16_21615)); Value on13_21630 = ({ const Value t40015 = get(K_21606, NM(119), SITE(25637)); ({ const Value t40016[] = {Value(X_21629), Value(function(w2407, "", 1, {}, 2))}; invoke(t40015, NM(302), SITE(25638), t40016, uint32_t(2)); }); });
if ((less(on13_21630, Value(0.5), 0) || less(f2406(0.0, sd_21620, n3_21607, i_21627), p_21616, 1))) {
continue;
}
Value kind3_21631 = (less(f2406(2.0, sd_21620, n3_21607, i_21627), Value(0.34), 0) ? TX(1787) : (less(f2406(2.0, sd_21620, n3_21607, i_21627), Value(0.6), 0) ? TX(1883) : (less(f2406(2.0, sd_21620, n3_21607, i_21627), Value(0.82), 0) ? TX(1884) : TX(1885)))); double h4_21632 = ({ double t40018 = (num(({ const Value t40017[] = {lo_21617, hi_21618, f2406(3.0, sd_21620, n3_21607, i_21627)}; call(G.mix3_221, undefined, t40017, uint32_t(3)); })) * m3_21621); (t40018 * (equal(kind3_21631, TX(1883)) ? 0.82 : 1.0)); }); double w_21633 = ({ double t40020 = ((num(wide4_21619) * num(({ const Value t40019[] = {Value(0.7), Value(1.25), f2406(4.0, sd_21620, n3_21607, i_21627)}; call(G.mix3_221, undefined, t40019, uint32_t(3)); }))) * m3_21621); (t40020 * (equal(kind3_21631, TX(1883)) ? 2.1 : (equal(kind3_21631, TX(1885)) ? 0.9 : 0.8))); }); Value px3_21634 = ({ const Value t40021 = K_21606; ({ const Value t40022[] = {Value(X_21629), z_21608}; invoke(t40021, NM(296), SITE(25639), t40022, uint32_t(2)); }); }); double j_21635 = Jround(((num(px3_21634) - num(x02_21611)) / num(SP_21613)));
if ((less(px3_21634, Value((num(get(get(K_21606, NM(82), SITE(25640)), NM(7), SITE(25641))) - w_21633)), 0) || less(px3_21634, add(get(K_21606, NM(300), SITE(25642)), Value(w_21633)), 1))) {
continue;
}
Value y_21636 = add(element(Y_21614, ({ const Value t40023[] = {Value(j_21635), Value(0.0), Value((num(N8_21610) - 1.0))}; call(G.clamp4_220, undefined, t40023, uint32_t(3)); })), Value(2.5));
(void)f2397(K_21606, px3_21634, y_21636, w_21633, h4_21632, made(SHAPE(422), {add(Value((num(i_21627->v) * 31.0)), n3_21607), kind3_21631, z_21608, sun_21624, g_21625, Value(snow2_21626), ({ Value t40024 = listed({listed({Value(188.0), Value(104.0), Value(72.0)}), listed({Value(176.0), Value(92.0), Value(64.0)}), listed({Value(196.0), Value(118.0), Value(80.0)})}); element(t40024, double(i32((num(f2406(5.0, sd_21620, n3_21607, i_21627)) * 3.0)) | i32(0.0))); })}));
}
} }
return undefined;
}
// function 63970
Value w2457(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_21984 = c.fn->held_()[0]; const Value x02_21976 = c.fn->held_()[1]; const Value SP_21978 = c.fn->held_()[2]; const Value Y_21979 = c.fn->held_()[3]; const Value K_21972 = c.fn->held_()[4]; const Value bands_21981 = c.fn->held_()[5]; const Value z_21973 = c.fn->held_()[6]; const double wave_21983 = num(c.fn->held_()[7]); const double m3_21988 = num(c.fn->held_()[8]); const Value sd_21986 = c.fn->held_()[9]; const Value i0_21974 = c.fn->held_()[10]; const Value dx_21977 = c.fn->held_()[11]; const Value css12_21985 = c.fn->held_()[12]; const double al_21982 = num(c.fn->held_()[13]);  Value a2_21990 = c[0]; Value b_21991 = c[1]; 
(void)({ const Value t40775 = c2_21984; invoke(t40775, NM(31), SITE(26074), nullptr, uint32_t(0)); });
(void)({ const Value t40776 = c2_21984; invoke(t40776, NM(159), SITE(26075), nullptr, uint32_t(0)); });
(void)({ const Value t40777 = c2_21984; ({ const Value t40778[] = {add(x02_21976, Value((num(a2_21990) * num(SP_21978)))), element(Y_21979, a2_21990)}; invoke(t40777, NM(166), SITE(26076), t40778, uint32_t(2)); }); });
{ Value i_21992 = add(a2_21990, Value(1.0));
for (; less(i_21992, b_21991, 2); (i_21992 = Value((num(i_21992) + 1.0)))) {
(void)({ const Value t40780 = c2_21984; ({ const Value t40781[] = {add(x02_21976, Value((num(i_21992) * num(SP_21978)))), element(Y_21979, i_21992)}; invoke(t40780, NM(165), SITE(26077), t40781, uint32_t(2)); }); });
} }
(void)({ const Value t40782 = c2_21984; ({ const Value t40783[] = {add(x02_21976, Value((num(b_21991) * num(SP_21978)))), add(get(K_21972, NM(294), SITE(26078)), Value(4.0))}; invoke(t40782, NM(165), SITE(26079), t40783, uint32_t(2)); }); });
(void)({ const Value t40784 = c2_21984; ({ const Value t40785[] = {add(x02_21976, Value((num(a2_21990) * num(SP_21978)))), add(get(K_21972, NM(294), SITE(26080)), Value(4.0))}; invoke(t40784, NM(165), SITE(26081), t40785, uint32_t(2)); }); });
(void)({ const Value t40786 = c2_21984; invoke(t40786, NM(164), SITE(26082), nullptr, uint32_t(0)); });
(void)({ const Value t40787 = c2_21984; invoke(t40787, NM(290), SITE(26083), nullptr, uint32_t(0)); });
for (Walk t40788(bands_21981); t40788.next();) { const Value t40789 = listOf(t40788.now()); Value h0_21993 = element(t40789, 0.0); Value h1_21994 = element(t40789, 1.0); Value q2_21995 = element(t40789, 2.0); Value key7_21996 = element(t40789, 3.0);
{
Value y02_21997 = ({ const Value t40790 = K_21972; ({ const Value t40791[] = {h0_21993, z_21973}; invoke(t40790, NM(297), SITE(26084), t40791, uint32_t(2)); }); }); Value y12_21998 = ({ const Value t40792 = K_21972; ({ const Value t40793[] = {h1_21994, z_21973}; invoke(t40792, NM(297), SITE(26085), t40793, uint32_t(2)); }); });
if (((((num(y02_21997) - num(y12_21998)) < 0.5) || less(y12_21998, get(K_21972, NM(294), SITE(26086)), 1)) || less(y02_21997, Value((num(get(K_21972, NM(609), SITE(26087))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t40794 = c2_21984; invoke(t40794, NM(159), SITE(26088), nullptr, uint32_t(0)); });
double st4_21999 = 3.0;
{ Value i_22000 = a2_21990;
for (; ({ Value t40796 = i_22000; less(t40796, add(b_21991, Value(st4_21999)), 2); }); (void)(i_22000 = add(i_22000, Value(st4_21999)))) {
{
double e_22001 = Jmin(num(i_22000), num(b_21991));
(void)({ const Value t40797 = c2_21984; ({ const Value t40798[] = {add(x02_21976, Value((e_22001 * num(SP_21978)))), add(y12_21998, Value((((wave_21983 * m3_21988) * 3.0) * num(({ const Value t40799[] = {sd_21986, add(Value(1780.0), key7_21996), Value(({ double t40800 = (num(add(i0_21974, Value(e_22001))) * num(dx_21977)); (t40800 / ((num(z_21973) * 0.1) + 20.0)); }))}; call(G.noise_225, undefined, t40799, uint32_t(3)); })))))}; invoke(t40797, NM(165), SITE(26089), t40798, uint32_t(2)); }); });
}
} }
{ Value i_22002 = b_21991;
for (; ({ Value t40802 = i_22002; less(t40802, Value((num(a2_21990) - st4_21999)), 3); }); (void)(i_22002 = Value((num(i_22002) - st4_21999)))) {
{
double e_22003 = Jmax(num(i_22002), num(a2_21990));
(void)({ const Value t40803 = c2_21984; ({ const Value t40804[] = {add(x02_21976, Value((e_22003 * num(SP_21978)))), add(y02_21997, Value((((wave_21983 * m3_21988) * 3.0) * num(({ const Value t40805[] = {sd_21986, add(Value(1781.0), key7_21996), Value(({ double t40806 = (num(add(i0_21974, Value(e_22003))) * num(dx_21977)); (t40806 / ((num(z_21973) * 0.1) + 20.0)); }))}; call(G.noise_225, undefined, t40805, uint32_t(3)); })))))}; invoke(t40803, NM(165), SITE(26090), t40804, uint32_t(2)); }); });
}
} }
(void)({ const Value t40807 = c2_21984; invoke(t40807, NM(164), SITE(26091), nullptr, uint32_t(0)); });
(void)({ const Value t40815 = ({ const Value t40808[] = {({ const Value t40809 = K_21972; ({ const Value t40810[] = {z_21973, ({ const Value t40811 = K_21972; ({ const Value t40812[] = {({ const Value t40813 = get(K_21972, NM(171), SITE(26092)); ({ const Value t40814[] = {q2_21995}; invoke(t40813, NM(267), SITE(26093), t40814, uint32_t(1)); }); }), Value(0.8)}; invoke(t40811, NM(281), SITE(26094), t40812, uint32_t(2)); }); })}; invoke(t40809, NM(284), SITE(26095), t40810, uint32_t(2)); }); }), Value(al_21982)}; call(css12_21985, undefined, t40808, uint32_t(2)); }); set(c2_21984, NM(25), t40815, SITE(26096)); t40815; });
(void)({ const Value t40816 = c2_21984; invoke(t40816, NM(161), SITE(26097), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40817 = c2_21984; invoke(t40817, NM(38), SITE(26098), nullptr, uint32_t(0)); });
return undefined;
}
// put6 73300
Value f2725(Value key7_23900, Value p_23901, Value G16_23880) { 
Value l_23902 = ({ const Value t44769 = G16_23880; ({ const Value t44770[] = {key7_23900}; invoke(t44769, NM(176), SITE(28541), t44770, uint32_t(1)); }); });
if (!truthy(l_23902)) {
(void)({ const Value t44771 = G16_23880; ({ const Value t44772[] = {key7_23900, (l_23902 = Value(array()))}; invoke(t44771, NM(179), SITE(28542), t44772, uint32_t(2)); }); });
}
(void)({ const Value t44773 = l_23902; ({ const Value t44774[] = {p_23901}; invoke(t44773, NM(2), SITE(28543), t44774, uint32_t(1)); }); });
return undefined;
}
// function 73576
Value w2754(const Call& c) { (void)c;   const Value c2_24094 = c.fn->held_()[0];  Value p_24129 = c[0]; Value i_24130 = c[1]; 
return ({ const Value t45243 = c2_24094; const Value t45244 = element(t45243, (truthy(i_24130) ? TX(102) : TX(103))); ({ const Value t45245[] = {element(p_24129, 0.0), Value((num(element(p_24129, 1.0)) - 1.0))}; call(t45244, t45243, t45245, uint32_t(2)); }); });
}
// mat5 77467
Value f2855(Value q2_25133, Value K_25120, Value z_25128) { 
return ({ const Value t47379 = K_25120; ({ const Value t47380[] = {({ const Value t47381 = K_25120; ({ const Value t47382[] = {({ const Value t47383 = K_25120; ({ const Value t47384[] = {z_25128, ({ const Value t47385 = get(K_25120, NM(171), SITE(30004)); ({ const Value t47386[] = {q2_25133}; invoke(t47385, NM(267), SITE(30005), t47386, uint32_t(1)); }); })}; invoke(t47383, NM(284), SITE(30006), t47384, uint32_t(2)); }); }), get(get(K_25120, NM(171), SITE(30007)), NM(78), SITE(30008)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_25120, NM(171), SITE(30009)), NM(263), SITE(30010)))))))}; invoke(t47381, NM(234), SITE(30011), t47382, uint32_t(3)); }); })}; invoke(t47379, NM(233), SITE(30012), t47380, uint32_t(1)); }); });
}
Value w2855(const Call& c) { (void)c; const Value K_25120 = c.fn->held_()[0]; const Value z_25128 = c.fn->held_()[1]; return Value(f2855(c[0], K_25120, z_25128)); }
// q2 80186
Value f2884(double n3_25349, Value sd_25331, double b_25333) { Globals& G = *now_; 
return ({ const Value t48000[] = {sd_25331, Value((3300.0 + n3_25349)), Value(b_25333)}; call(G.hash_224, undefined, t48000, uint32_t(3)); });
}
// function 83426
Value w2932(const Call& c) { (void)c;     Value v_25850 = c[0]; 
return Value((num(v_25850) * 0.5));
}
// function 89262
Value w3078(const Call& c) { (void)c;     Value v_27091 = c[0]; 
return Value((num(v_27091) * 0.55));
}
// function 89490
Value w3103(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_27115 = c.fn->held_()[0]; const double X_27191 = num(c.fn->held_()[1]); const double z_27193 = num(c.fn->held_()[2]); const Value K_27103 = c.fn->held_()[3]; const Value c2_27106 = c.fn->held_()[4]; const Value time_27108 = c.fn->held_()[5]; const Value Q2_27104 = c.fn->held_()[6]; const Value seen2_27113 = c.fn->held_()[7];   
(void)f3086(TX(2129), Value(X_27191), Value(z_27193), Value(5.0), Value(3.0), Value(1.0), G.FOUNTAIN_2764, seen2_27113, K_27103, Q2_27104);
double m3_27205 = ({ Value t52087 = get(K_27103, NM(181), SITE(32789)); (num(t52087) / num(add(Value(z_27193), get(K_27103, NM(285), SITE(32790))))); });
(void)({ const Value t52090 = ({ const Value t52088 = K_27103; ({ const Value t52089[] = {listed({Value(214.0), Value(236.0), Value(244.0)}), Value(0.75)}; invoke(t52088, NM(233), SITE(32791), t52089, uint32_t(2)); }); }); set(c2_27106, NM(158), t52090, SITE(32792)); t52090; });
(void)({ const double t52091 = 1.0; set(c2_27106, NM(162), Value(t52091), SITE(32793)); t52091; });
(void)({ const Value t52092 = c2_27106; invoke(t52092, NM(159), SITE(32794), nullptr, uint32_t(0)); });
{ double e_27206 = 0.0;
for (; (e_27206 < 7.0); (e_27206 = (e_27206 + 1.0))) {
{
double a2_27207 = ({ double t52095 = ((e_27206 - 3.0) * 0.4); (t52095 * (0.9 + (0.1 * std::sin(({ double t52094 = (num(time_27108) * 3.0); (t52094 + e_27206); }))))); }); Value x_27208 = ({ const Value t52096 = K_27103; ({ const Value t52097[] = {Value(X_27191), Value(z_27193)}; invoke(t52096, NM(296), SITE(32795), t52097, uint32_t(2)); }); }); Value y_27209 = ({ const Value t52098 = K_27103; ({ const Value t52099[] = {add(({ const Value t52100 = Q2_27104; ({ const Value t52101[] = {Value(X_27191)}; invoke(t52100, NM(364), SITE(32796), t52101, uint32_t(1)); }); }), Value(2.3)), Value(z_27193)}; invoke(t52098, NM(297), SITE(32797), t52099, uint32_t(2)); }); });
(void)({ const Value t52102 = c2_27106; ({ const Value t52103[] = {x_27208, y_27209}; invoke(t52102, NM(166), SITE(32798), t52103, uint32_t(2)); }); });
(void)({ const Value t52104 = c2_27106; ({ const Value t52105[] = {add(x_27208, Value(((a2_27207 * 0.7) * m3_27205))), Value((num(y_27209) - (1.3 * m3_27205))), add(x_27208, Value(((a2_27207 * 1.9) * m3_27205))), add(y_27209, Value((1.6 * m3_27205)))}; invoke(t52104, NM(212), SITE(32799), t52105, uint32_t(4)); }); });
}
} }
(void)({ const Value t52106 = c2_27106; invoke(t52106, NM(163), SITE(32800), nullptr, uint32_t(0)); });
return undefined;
}
// function 89511
Value w3105(const Call& c) { (void)c;   const Value K_27103 = c.fn->held_()[0]; const Value Q2_27104 = c.fn->held_()[1]; const double S37_27119 = num(c.fn->held_()[2]); const Value st4_27105 = c.fn->held_()[3];   
return f3074(K_27103, Q2_27104, 51.0, 1.15, 9.0, (0.5 * S37_27119), 1.0, st4_27105);
}
// r 89527
Value f3116(double n4_27234, Value Q2_27220, Value key7_27225, Box* i_27229) { Globals& G = *now_; 
return ({ const Value t52149[] = {add(get(Q2_27220, NM(106), SITE(32818)), key7_27225), Value((7380.0 + n4_27234)), i_27229->v}; call(G.hash_224, undefined, t52149, uint32_t(3)); });
}
// function 89625
Value w3132(const Call& c) { (void)c;   const Value U2_27284 = c.fn->held_()[0]; const Value out10_27286 = c.fn->held_()[1]; const Value K_27282 = c.fn->held_()[2]; const Value Q2_27283 = c.fn->held_()[3];  Value i_27290 = c[0]; Value r_27291 = c[1]; 
double X_27292 = (num(add(i_27290, Value(0.5))) * 34.0);
if (truthy(({ const Value t52310 = U2_27284; ({ const Value t52311[] = {Value(X_27292), Value(58.0), Value(14.0)}; invoke(t52310, NM(1123), SITE(32907), t52311, uint32_t(3)); }); }))) {
(void)({ const Value t52312 = out10_27286; ({ const Value t52313[] = {listed({Value(57.6), Value(function(w3133, "", 0, {K_27282, Q2_27283, U2_27284, Value(X_27292), r_27291}, 2))})}; invoke(t52312, NM(2), SITE(32908), t52313, uint32_t(1)); }); });
}
return undefined;
}
// side7 90210
Value f3185(Value X_27706, double d_27707, double u_27708, Value l_27701, Value h4_27698, Value world_27691) { Globals& G = *now_; 
(void)({ const Value t53427 = l_27701; ({ const Value t53428[] = {listed({X_27706, Value((num(f3184(X_27706, world_27691)) - 2.0))})}; invoke(t53427, NM(2), SITE(33541), t53428, uint32_t(1)); }); });
(void)({ const Value t53429 = l_27701; ({ const Value t53430[] = {listed({X_27706, add(f3184(X_27706, world_27691), Value(6.2))})}; invoke(t53429, NM(2), SITE(33542), t53430, uint32_t(1)); }); });
{ double e_27709 = 0.0;
for (; (e_27709 <= 12.0); (e_27709 = (e_27709 + 1.0))) {
{
double H6_27710 = (6.2 + (e_27709 * 2.4));
(void)({ const Value t53432 = l_27701; ({ const Value t53433[] = {listed({add(X_27706, Value((d_27707 * ({ double t53435 = ((0.4 + (H6_27710 * 0.16)) + (1.3 * num(({ const Value t53434[] = {get(h4_27698, NM(106), SITE(33543)), Value((7700.0 + u_27708)), Value((H6_27710 / 5.0))}; call(G.noise_225, undefined, t53434, uint32_t(3)); })))); (t53435 - (truthy(e_27709) ? 0.0 : 0.4)); })))), add(f3184(X_27706, world_27691), Value(H6_27710))})}; invoke(t53432, NM(2), SITE(33544), t53433, uint32_t(1)); }); });
}
} }
return undefined;
}
// comet 90714
Value f3249(Value c2_28059, double w_28060) { Globals& G = *now_; 
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return undefined;
}
Value el2_28061 = ({ const Value t54148 = G.tails_2794; ({ const Value t54149[] = {TX(1597)}; invoke(t54148, NM(176), SITE(34053), t54149, uint32_t(1)); }); });
if (!truthy(el2_28061)) {
{
(void)(el2_28061 = ({ const Value t54150 = global(NM(5), SITE(34054)); ({ const Value t54151[] = {TX(18)}; invoke(t54150, NM(39), SITE(34055), t54151, uint32_t(1)); }); }));
(void)({ const double t54152 = 300.0; set(el2_28061, NM(27), Value(t54152), SITE(34056)); t54152; });
(void)({ const double t54153 = 110.0; set(el2_28061, NM(40), Value(t54153), SITE(34057)); t54153; });
Value g_28063 = ({ const Value t54154 = el2_28061; ({ const Value t54155[] = {TX(19)}; invoke(t54154, NM(41), SITE(34058), t54155, uint32_t(1)); }); });
Value im_28064 = ({ Value t54157; t54157 = ({ const Value t54158 = g_28063; if (t54158.none()) goto L54156; const Value t54159 = get(t54158, NM(625), SITE(34059)); if (t54159.none()) goto L54156; ({ const Value t54160[] = {Value(300.0), Value(110.0)}; call(t54159, t54158, t54160, uint32_t(2)); }); }); L54156: t54157; });
if (!truthy(({ Value t54162; t54162 = ({ const Value t54163 = im_28064; if (t54163.none()) goto L54161; get(t54163, NM(626), SITE(34060)); }); L54161: t54162; }))) {
return undefined;
}
{ double j_28065 = 0.0;
for (; (j_28065 < 110.0); (j_28065 = (j_28065 + 1.0))) {
{ double i_28066 = 0.0;
for (; (i_28066 < 300.0); (i_28066 = (i_28066 + 1.0))) {
{
double u_28067 = ((i_28066 - 14.0) / 286.0); double v_28068 = (j_28065 - 55.0); double o_28069 = (({ double t54166 = (j_28065 * 300.0); (t54166 + i_28066); }) * 4.0);
Box* R3_28070 = box(Value(0.0)); Box* G16_28071 = box(Value(0.0)); Box* B12_28072 = box(Value(0.0));

if ((u_28067 > 0.0)) {
{
(void)f3250(((-6.0) * u_28067), (1.3 + (8.0 * u_28067)), (0.75 * Jpow((1.0 - u_28067), 1.7)), listed({Value(150.0), Value(196.0), Value(255.0)}), 0.5, v_28068, u_28067, R3_28070, G16_28071, B12_28072);
(void)f3250(((9.0 * u_28067) + ((24.0 * u_28067) * u_28067)), (1.8 + (21.0 * u_28067)), (0.62 * Jpow((1.0 - u_28067), 1.5)), listed({Value(255.0), Value(236.0), Value(206.0)}), 0.25, v_28068, u_28067, R3_28070, G16_28071, B12_28072);
}
}
double r_28074 = Jhypot((i_28066 - 14.0), v_28068);
double h5_28075 = ((1.25 * std::exp((-Jpow((r_28074 / 3.2), 2.0)))) + ((0.5 * std::exp(((-r_28074) / 7.0))) * Jmax(0.0, (1.0 - (r_28074 / 14.0)))));
(void)(R3_28070->v = add(R3_28070->v, Value((236.0 * h5_28075))));
(void)(G16_28071->v = add(G16_28071->v, Value((248.0 * h5_28075))));
(void)(B12_28072->v = add(B12_28072->v, Value((255.0 * h5_28075))));
double a2_28076 = Jmin(1.0, (({ Value t54167 = R3_28070->v; Value t54168 = G16_28071->v; Jmax(Jmax(num(t54167), num(t54168)), num(B12_28072->v)); }) / 255.0));
(void)({ Value t54170 = get(im_28064, NM(626), SITE(34061)); ({ const double t54169 = (truthy(a2_28076) ? (num(R3_28070->v) / a2_28076) : 0.0); put(t54170, Value(o_28069), Value(t54169)); t54169; }); });
(void)({ Value t54172 = get(im_28064, NM(626), SITE(34062)); ({ const double t54171 = (truthy(a2_28076) ? (num(G16_28071->v) / a2_28076) : 0.0); put(t54172, Value((o_28069 + 1.0)), Value(t54171)); t54171; }); });
(void)({ Value t54174 = get(im_28064, NM(626), SITE(34063)); ({ const double t54173 = (truthy(a2_28076) ? (num(B12_28072->v) / a2_28076) : 0.0); put(t54174, Value((o_28069 + 2.0)), Value(t54173)); t54173; }); });
(void)({ const double t54175 = (255.0 * a2_28076); put(get(im_28064, NM(626), SITE(34064)), Value((o_28069 + 3.0)), Value(t54175)); t54175; });
}
} }
} }
(void)({ const Value t54176 = g_28063; ({ const Value t54177[] = {im_28064, Value(0.0), Value(0.0)}; invoke(t54176, NM(627), SITE(34065), t54177, uint32_t(3)); }); });
(void)({ const Value t54178 = G.tails_2794; ({ const Value t54179[] = {TX(1597), el2_28061}; invoke(t54178, NM(179), SITE(34066), t54179, uint32_t(2)); }); });
}
}
(void)({ const bool t54180 = true; set(c2_28059, NM(1153), Value(t54180), SITE(34067)); t54180; });
double h4_28062 = (w_28060 * 0.5);
(void)({ const Value t54181 = c2_28059; ({ const Value t54182[] = {el2_28061, Value((((-w_28060) * 14.0) / 300.0)), Value((((-h4_28062) * 55.0) / 110.0)), Value(w_28060), Value(((h4_28062 * 0.74) / 0.74))}; invoke(t54181, NM(46), SITE(34068), t54182, uint32_t(5)); }); });
return undefined;
}
// function 91258
Value w3265(const Call& c) { Globals& G = *now_; (void)c;   const Value k_28294 = c.fn->held_()[0]; const double sd_28295 = num(c.fn->held_()[1]);  Value B12_28298 = c[0]; 
return ({ const Value t54589 = G.PANEL_2824; const Value t54590 = element(t54589, k_28294); ({ const Value t54591[] = {B12_28298, Value(12.0), Value(G.H3_2805), Value(sd_28295)}; call(t54590, t54589, t54591, uint32_t(4)); }); });
}
// dice5 94642
Value f3397(Value world_29301, Value n3_29302, double i_29303, double X_29304) { Globals& G = *now_; 
Value M7_29305 = ({ const Value t56782 = ({ const Value t56785 = world_29301; Value t56784 = get(t56785, NM(1633), SITE(35641)); if (!truthy(t56784)) { t56784 = Value(object()); set(t56785, NM(1633), t56784, SITE(35642)); } t56784; }); const Value t56783 = n3_29302; Value t56781 = element(t56782, t56783); if (!truthy(t56781)) { t56781 = made(SHAPE(334), {({ const Value t56787 = ({ const Value t56786[] = {Value(1024.0)}; construct(global(NM(1284), SITE(35643)), t56786, uint32_t(1)); }); ({ const Value t56788[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t56787, NM(161), SITE(35644), t56788, uint32_t(1)); }); }), Value(array())}); put(t56782, t56783, t56781); } t56781; }); double at14_29306 = double(i32(i_29303) & i32(1023.0));
if (equal(element(get(M7_29305, NM(110), SITE(35645)), at14_29306), Value(i_29303))) {
return element(get(M7_29305, NM(167), SITE(35646)), at14_29306);
}
Value sd_29307 = get(world_29301, NM(106), SITE(35647));
(void)({ const double t56789 = i_29303; put(get(M7_29305, NM(110), SITE(35648)), Value(at14_29306), Value(t56789)); t56789; });
return ({ Value t56797 = get(M7_29305, NM(167), SITE(35649)); ({ const Value t56796 = made(SHAPE(521), {Value(({ double t56792 = (num(({ const Value t56790[] = {sd_29307, add(Value(3580.0), n3_29302), Value((X_29304 / 90.0))}; call(G.noise_225, undefined, t56790, uint32_t(3)); })) * 0.7); (t56792 + (num(({ const Value t56791[] = {sd_29307, add(Value(3581.0), n3_29302), Value((X_29304 / 26.0))}; call(G.noise_225, undefined, t56791, uint32_t(3)); })) * 0.3)); })), ({ Value t56795 = ({ const Value t56793[] = {sd_29307, add(Value(3585.0), n3_29302), Value((X_29304 / 130.0))}; call(G.noise_225, undefined, t56793, uint32_t(3)); }); add(t56795, Value((0.3 * num(({ const Value t56794[] = {sd_29307, add(Value(3586.0), n3_29302), Value((X_29304 / 40.0))}; call(G.noise_225, undefined, t56794, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t56797, Value(at14_29306), t56796); t56796; }); });
}
// has9 95961
Value w3533(const Call& c) { (void)c;   const Value l_30302 = c.fn->held_()[0];  Value q2_30305 = restArgs(c, 0); 
return ({ const Value t59203 = l_30302; ({ const Value t59204[] = {Value(function(w3534, "", 1, {q2_30305}, 2))}; invoke(t59203, NM(55), SITE(36874), t59204, uint32_t(1)); }); });
}
// temple 96072
Value f3543(Value K_30333, Value P14_30334, double x_30335, double w_30336, Value o_30337) { Globals& G = *now_; if (missing(o_30337)) o_30337 = Value(object()); 
Value f3_30338 = ({ const Value t59254[] = {K_30333}; call(G.near6_2235, undefined, t59254, uint32_t(1)); }); Value h4_30339 = ({ const Value t59255 = get(o_30337, NM(182), SITE(36932)); truthy(t59255) ? t59255 : Value((w_30336 * 0.3)); }); Value s2_30340 = ({ const Value t59256 = get(o_30337, NM(77), SITE(36933)); truthy(t59256) ? t59256 : Value(3.0); }); Value red_30341 = get(o_30337, NM(1095), SITE(36934)); Value R3_30342 = ({ const Value t59257 = get(o_30337, NM(249), SITE(36935)); truthy(t59257) ? t59257 : Value((w_30336 * 0.36)); }); Value tile_30343 = ({ const Value t59258[] = {({ const Value t59261 = get(o_30337, NM(1649), SITE(36936)); truthy(t59261) ? t59261 : ({ Value t59260 = G.TILE5_3057; element(t59260, ({ const Value t59259[] = {s2_30340, Value(3.0)}; call(G.mod2_3016, undefined, t59259, uint32_t(2)); })); }); })}; call(f3_30338, undefined, t59258, uint32_t(1)); });
(void)({ const Value t59262 = P14_30334; ({ const Value t59263[] = {Value(((x_30335 - (w_30336 / 2.0)) - 1.8)), Value(0.0), Value((w_30336 + 3.6)), Value(1.0), ({ const Value t59264[] = {listed({Value(176.0), Value(172.0), Value(160.0)})}; call(f3_30338, undefined, t59264, uint32_t(1)); })}; invoke(t59262, NM(82), SITE(36937), t59263, uint32_t(5)); }); });
(void)({ const Value t59265 = P14_30334; ({ const Value t59266[] = {listed({listed({Value((x_30335 - (w_30336 * 0.17))), Value(0.0)}), listed({Value((x_30335 - (w_30336 * 0.15))), Value(1.0)}), listed({Value((x_30335 + (w_30336 * 0.15))), Value(1.0)}), listed({Value((x_30335 + (w_30336 * 0.17))), Value(0.0)})}), ({ const Value t59267[] = {listed({Value(192.0), Value(188.0), Value(176.0)})}; call(f3_30338, undefined, t59267, uint32_t(1)); })}; invoke(t59265, NM(245), SITE(36938), t59266, uint32_t(2)); }); });
(void)({ const Value t59268 = P14_30334; ({ const Value t59269[] = {({ const Value t59270 = listed({Value(0.25), Value(0.5), Value(0.75)}); ({ const Value t59271[] = {Value(function(w3544, "", 1, {Value(x_30335), Value(w_30336)}, 2))}; invoke(t59270, NM(16), SITE(36939), t59271, uint32_t(1)); }); }), ({ const Value t59272[] = {K_30333, Value(0.25)}; call(G.shade7_2970, undefined, t59272, uint32_t(2)); }), Value(0.8)}; invoke(t59268, NM(246), SITE(36940), t59269, uint32_t(3)); }); });
(void)({ const Value t59273[] = {K_30333, P14_30334, Value(x_30335), Value(w_30336), Value(1.0), h4_30339, ({ const Value t59274 = get(o_30337, NM(1427), SITE(36941)); truthy(t59274) ? t59274 : Value(7.0); }), red_30341, s2_30340}; call(G.bays_3065, undefined, t59273, uint32_t(9)); });
if (less(get(P14_30334, NM(235), SITE(36942)), Value(3.0), 1)) {
(void)({ const Value t59275 = P14_30334; ({ const Value t59276[] = {listed({listed({listed({Value(((x_30335 - (w_30336 / 2.0)) - 1.2)), Value(1.7)}), listed({Value((x_30335 - (w_30336 * 0.17))), Value(1.7)})}), listed({listed({Value((x_30335 + (w_30336 * 0.17))), Value(1.7)}), listed({Value(((x_30335 + (w_30336 / 2.0)) + 1.2)), Value(1.7)})})}), ({ const Value t59277[] = {(truthy(red_30341) ? G.VERM_2947 : element(G.WOOD4_3058, 0.0))}; call(f3_30338, undefined, t59277, uint32_t(1)); }), Value(1.2)}; invoke(t59275, NM(246), SITE(36943), t59276, uint32_t(3)); }); });
}
(void)({ const Value t59278[] = {K_30333, P14_30334, Value(x_30335), Value(w_30336), Value((num(add(Value(1.0), h4_30339)) - 0.1)), Value(0.9), red_30341}; call(G.brackets_3066, undefined, t59278, uint32_t(7)); });
(void)({ const Value t59279[] = {K_30333, P14_30334, Value(x_30335), Value(w_30336), add(add(Value(1.0), h4_30339), Value(0.6)), R3_30342, tile_30343, made(SHAPE(542), {Value((w_30336 * 0.13)), Value((w_30336 * 0.035)), (truthy(red_30341) ? listed({Value(140.0), Value(70.0), Value(50.0)}) : listed({Value(90.0), Value(74.0), Value(60.0)}))})}; call(G.roof2_2971, undefined, t59279, uint32_t(8)); });
if (!equal(get(o_30337, NM(1557), SITE(36944)), Value(false))) {
{
double pw_30345 = (w_30336 * 0.32); double y_30346 = (1.0 + (num(h4_30339) * 0.78));
(void)({ const Value t59280 = P14_30334; ({ const Value t59281[] = {({ const Value t59282 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t59283[] = {Value(function(w3545, "", 1, {Value(x_30335), Value(pw_30345), Value(y_30346)}, 2))}; invoke(t59282, NM(16), SITE(36945), t59283, uint32_t(1)); }); }), ({ const Value t59284[] = {(truthy(red_30341) ? G.VERM_2947 : element(G.WOOD4_3058, 1.0))}; call(f3_30338, undefined, t59284, uint32_t(1)); }), Value(Jmax(1.4, (0.4 * num(get(P14_30334, NM(235), SITE(36946))))))}; invoke(t59280, NM(246), SITE(36947), t59281, uint32_t(3)); }); });
(void)({ const Value t59285 = P14_30334; ({ const Value t59286[] = {listed({listed({Value((x_30335 - (pw_30345 * 0.66))), Value(y_30346)}), listed({Value((x_30335 - (pw_30345 * 0.36))), Value((y_30346 + 0.1)), Value((x_30335 - (pw_30345 * 0.2))), Value((y_30346 + (pw_30345 * 0.15)))}), listed({Value(x_30335), Value((y_30346 + (pw_30345 * 0.36))), Value((x_30335 + (pw_30345 * 0.2))), Value((y_30346 + (pw_30345 * 0.15)))}), listed({Value((x_30335 + (pw_30345 * 0.36))), Value((y_30346 + 0.1)), Value((x_30335 + (pw_30345 * 0.66))), Value(y_30346)}), listed({Value((x_30335 + (pw_30345 * 0.4))), Value((y_30346 - 0.5)), Value((x_30335 + (pw_30345 * 0.2))), Value((y_30346 - 0.1))}), listed({Value(x_30335), Value((y_30346 + (pw_30345 * 0.12))), Value((x_30335 - (pw_30345 * 0.2))), Value((y_30346 - 0.1))}), listed({Value((x_30335 - (pw_30345 * 0.4))), Value((y_30346 - 0.5)), Value((x_30335 - (pw_30345 * 0.66))), Value(y_30346)})}), tile_30343}; invoke(t59285, NM(481), SITE(36948), t59286, uint32_t(2)); }); });
if (truthy(({ const Value t59287 = get(o_30337, NM(64), SITE(36949)); !truthy(t59287) ? t59287 : Value(less(get(P14_30334, NM(235), SITE(36950)), Value(4.0), 1)); }))) {
{
(void)({ const Value t59288 = P14_30334; ({ const Value t59289[] = {Value((x_30335 - 1.5)), Value((y_30346 - 0.9)), Value(3.0), Value(0.9), ({ const Value t59290[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_30338, undefined, t59290, uint32_t(1)); })}; invoke(t59288, NM(82), SITE(36951), t59289, uint32_t(5)); }); });
(void)({ const Value t59291 = P14_30334; ({ const Value t59292[] = {get(o_30337, NM(64), SITE(36952)), Value(x_30335), Value((y_30346 - 0.7)), Value(0.6), ({ const Value t59293 = K_30333; ({ const Value t59294[] = {({ const Value t59295 = get(K_30333, NM(171), SITE(36953)); ({ const Value t59296[] = {listed({Value(228.0), Value(188.0), Value(96.0)})}; invoke(t59295, NM(267), SITE(36954), t59296, uint32_t(1)); }); })}; invoke(t59293, NM(233), SITE(36955), t59294, uint32_t(1)); }); })}; invoke(t59291, NM(37), SITE(36956), t59292, uint32_t(5)); }); });
}
}
}
}
if (!equal(get(o_30337, NM(1650), SITE(36957)), Value(false))) {
{
(void)({ const Value t59297 = P14_30334; ({ const Value t59298[] = {Value((x_30335 - 0.9)), Value(0.0), Value(1.8), Value(0.9), ({ const Value t59299[] = {listed({Value(112.0), Value(118.0), Value(112.0)})}; call(f3_30338, undefined, t59299, uint32_t(1)); })}; invoke(t59297, NM(82), SITE(36958), t59298, uint32_t(5)); }); });
(void)({ const Value t59300 = P14_30334; ({ const Value t59301[] = {listed({listed({listed({Value((x_30335 - 1.1)), Value(0.0)}), listed({Value((x_30335 - 1.1)), Value(2.6)})}), listed({listed({Value((x_30335 + 1.1)), Value(0.0)}), listed({Value((x_30335 + 1.1)), Value(2.6)})})}), ({ const Value t59302[] = {element(G.WOOD4_3058, 1.0)}; call(f3_30338, undefined, t59302, uint32_t(1)); }), Value(1.5)}; invoke(t59300, NM(246), SITE(36959), t59301, uint32_t(3)); }); });
(void)({ const Value t59303[] = {K_30333, P14_30334, Value(x_30335), Value(2.2), Value(2.5), Value(0.9), ({ const Value t59304[] = {G.COPPER3_3060}; call(f3_30338, undefined, t59304, uint32_t(1)); }), made(SHAPE(543), {Value(0.5), Value(true), Value(false)})}; call(G.roof2_2971, undefined, t59303, uint32_t(8)); });
(void)({ const Value t59305[] = {K_30333, P14_30334, Value(x_30335), Value(1.0), Value(1.0), Value(4.6), Value(0.7), s2_30340}; call(G.steam_3011, undefined, t59305, uint32_t(8)); });
}
}
return undefined;
}
// pagoda 96097
Value f3546(Value K_30348, Value P14_30349, double x_30350, double H6_30351, double n3_30352, Value o_30353) { Globals& G = *now_; if (missing(H6_30351)) H6_30351 = 32.0; if (missing(n3_30352)) n3_30352 = 5.0; if (missing(o_30353)) o_30353 = Value(object()); 
Value f3_30354 = ({ const Value t59306[] = {K_30348}; call(G.near6_2235, undefined, t59306, uint32_t(1)); }); Value red_30355 = get(o_30353, NM(1095), SITE(36960)); Value s2_30356 = ({ const Value t59307 = get(o_30353, NM(77), SITE(36961)); truthy(t59307) ? t59307 : Value(1.0); }); Value tile_30357 = ({ const Value t59308[] = {({ const Value t59311 = get(o_30353, NM(1649), SITE(36962)); truthy(t59311) ? t59311 : ({ Value t59310 = G.TILE5_3057; element(t59310, ({ const Value t59309[] = {s2_30356, Value(3.0)}; call(G.mod2_3016, undefined, t59309, uint32_t(2)); })); }); })}; call(f3_30354, undefined, t59308, uint32_t(1)); }); double body3_30358 = (H6_30351 * 0.7); double sh3_30359 = (body3_30358 / (n3_30352 + 0.2));
Box* y_30360 = box(Value(1.0));
(void)({ const Value t59312 = P14_30349; ({ const Value t59313[] = {Value((x_30350 - (H6_30351 * 0.15))), Value(0.0), Value((H6_30351 * 0.3)), Value(1.0), ({ const Value t59314[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30354, undefined, t59314, uint32_t(1)); })}; invoke(t59312, NM(82), SITE(36963), t59313, uint32_t(5)); }); });
{ double e_30364 = 0.0;
for (; (e_30364 < n3_30352); (e_30364 = (e_30364 + 1.0))) {
{
double k_30365 = (1.0 - (e_30364 * 0.085)); double w_30366 = ((H6_30351 * 0.19) * k_30365); double h4_30367 = (sh3_30359 * (truthy(e_30364) ? 0.5 : 0.62));
(void)({ const Value t59316 = P14_30349; ({ const Value t59317[] = {Value((x_30350 - (w_30366 / 2.0))), y_30360->v, Value(w_30366), Value(h4_30367), ({ const Value t59318[] = {G.PLASTER3_3059}; call(f3_30354, undefined, t59318, uint32_t(1)); })}; invoke(t59316, NM(82), SITE(36964), t59317, uint32_t(5)); }); });
Value wood4_30368 = ({ const Value t59319[] = {(truthy(red_30355) ? G.VERM_2947 : element(G.WOOD4_3058, 1.0))}; call(f3_30354, undefined, t59319, uint32_t(1)); });
(void)({ const Value t59320 = P14_30349; ({ const Value t59321[] = {({ const Value t59322 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t59323[] = {Value(function(w3547, "", 1, {Value(x_30350), Value(w_30366), Value(reinterpret_cast<uint64_t>(y_30360), 0), Value(h4_30367)}, 2))}; invoke(t59322, NM(16), SITE(36965), t59323, uint32_t(1)); }); }), wood4_30368, Value(Jmax(1.0, (0.3 * num(get(P14_30349, NM(235), SITE(36966))))))}; invoke(t59320, NM(246), SITE(36967), t59321, uint32_t(3)); }); });
(void)({ const Value t59324 = P14_30349; ({ const Value t59325[] = {Value((x_30350 - (w_30366 * 0.16))), y_30360->v, Value((w_30366 * 0.32)), Value((h4_30367 * 0.74)), ({ const Value t59326 = K_30348; ({ const Value t59327[] = {({ const Value t59328 = K_30348; ({ const Value t59329[] = {({ const Value t59330 = get(K_30348, NM(171), SITE(36968)); ({ const Value t59331[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t59330, NM(267), SITE(36969), t59331, uint32_t(1)); }); }), G.WARM22_2943, Value(({ double t59333 = (0.6 * num(({ const Value t59332[] = {K_30348}; call(G.eve3_2962, undefined, t59332, uint32_t(1)); }))); (t59333 * (truthy(e_30364) ? 0.3 : 1.0)); }))}; invoke(t59328, NM(234), SITE(36970), t59329, uint32_t(3)); }); })}; invoke(t59326, NM(233), SITE(36971), t59327, uint32_t(1)); }); }), Value(false)}; invoke(t59324, NM(82), SITE(36972), t59325, uint32_t(6)); }); });
if (truthy(e_30364)) {
{
(void)({ const Value t59334 = P14_30349; ({ const Value t59335[] = {Value((x_30350 - (w_30366 * 0.66))), Value((num(y_30360->v) - 0.1)), Value((w_30366 * 1.32)), Value(0.24), wood4_30368, Value(false)}; invoke(t59334, NM(82), SITE(36973), t59335, uint32_t(6)); }); });
(void)({ const Value t59336 = P14_30349; ({ const Value t59337[] = {listed({listed({listed({Value((x_30350 - (w_30366 * 0.66))), add(y_30360->v, Value(0.8))}), listed({Value((x_30350 + (w_30366 * 0.66))), add(y_30360->v, Value(0.8))})})}), wood4_30368, Value(1.0)}; invoke(t59336, NM(246), SITE(36974), t59337, uint32_t(3)); }); });
}
}
(void)({ const Value t59338[] = {K_30348, P14_30349, Value(x_30350), Value((w_30366 * 1.06)), Value((num(add(y_30360->v, Value(h4_30367))) - 0.1)), Value((sh3_30359 * 0.16)), red_30355}; call(G.brackets_3066, undefined, t59338, uint32_t(7)); });
(void)(y_30360->v = add(y_30360->v, Value((h4_30367 + (sh3_30359 * 0.08)))));
(void)({ const Value t59339[] = {K_30348, P14_30349, Value(x_30350), Value(w_30366), y_30360->v, Value((sh3_30359 * ((e_30364 == (n3_30352 - 1.0)) ? 0.5 : 0.34))), tile_30357, made(SHAPE(544), {TX(163), Value(((H6_30351 * 0.1) * k_30365)), Value((H6_30351 * 0.013)), Value(0.7), (truthy(red_30355) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_2971, undefined, t59339, uint32_t(8)); });
(void)(y_30360->v = ({ Value t59340 = y_30360->v; add(t59340, Value((sh3_30359 * ((e_30364 == (n3_30352 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_30361 = ({ const Value t59341[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_30354, undefined, t59341, uint32_t(1)); }); double top2_30362 = H6_30351; Value l_30363 = Value(array());
(void)({ const Value t59342 = P14_30349; ({ const Value t59343[] = {listed({listed({listed({Value(x_30350), y_30360->v}), listed({Value(x_30350), Value(top2_30362)})})}), q2_30361, Value(Jmax(1.2, (0.22 * num(get(P14_30349, NM(235), SITE(36975))))))}; invoke(t59342, NM(246), SITE(36976), t59343, uint32_t(3)); }); });
{ double e_30370 = 0.0;
for (; (e_30370 < 9.0); (e_30370 = (e_30370 + 1.0))) {
(void)({ const Value t59345 = l_30363; ({ const Value t59346[] = {listed({listed({Value((x_30350 - ((H6_30351 * 0.017) * (1.0 - (e_30370 * 0.05))))), ({ Value t59348 = add(y_30360->v, Value(1.0)); add(t59348, Value((({ double t59347 = ((top2_30362 - num(y_30360->v)) - 3.0); (t59347 * e_30370); }) / 9.0))); })}), listed({Value((x_30350 + ((H6_30351 * 0.017) * (1.0 - (e_30370 * 0.05))))), ({ Value t59350 = add(y_30360->v, Value(1.0)); add(t59350, Value((({ double t59349 = ((top2_30362 - num(y_30360->v)) - 3.0); (t59349 * e_30370); }) / 9.0))); })})})}; invoke(t59345, NM(2), SITE(36977), t59346, uint32_t(1)); }); });
} }
(void)({ const Value t59351 = P14_30349; ({ const Value t59352[] = {l_30363, q2_30361, Value(Jmax(1.0, (0.24 * num(get(P14_30349, NM(235), SITE(36978))))))}; invoke(t59351, NM(246), SITE(36979), t59352, uint32_t(3)); }); });
(void)({ const Value t59353 = P14_30349; ({ const Value t59354[] = {Value(x_30350), Value(top2_30362), Value((H6_30351 * 0.008)), q2_30361, Value(false)}; invoke(t59353, NM(231), SITE(36980), t59354, uint32_t(5)); }); });
return undefined;
}
// ledwall 96943
Value f3605(Value K_30898, Value i_30899, Value T4_30900) { Globals& G = *now_; 
Value P14_30901 = ({ const Value t61029[] = {K_30898, T4_30900}; call(G.at6_3069, undefined, t61029, uint32_t(2)); }); Value f3_30902 = ({ const Value t61030[] = {K_30898}; call(G.near6_2235, undefined, t61030, uint32_t(1)); }); Value s2_30903 = get(i_30899, NM(106), SITE(37719));
(void)({ const Value t61031 = P14_30901; ({ const Value t61032[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(40.0), ({ const Value t61033[] = {listed({Value(110.0), Value(116.0), Value(122.0)})}; call(f3_30902, undefined, t61033, uint32_t(1)); })}; invoke(t61031, NM(82), SITE(37720), t61032, uint32_t(5)); }); });
(void)({ const Value t61034[] = {K_30898, P14_30901, Value((-12.4)), Value(1.0), Value(24.8), Value(38.0), Value(9.0), Value(11.0), s2_30903, made(SHAPE(531), {Value(0.84), Value(0.6), Value(0.9)})}; call(G.panes4_2969, undefined, t61034, uint32_t(10)); });
(void)({ const Value t61035[] = {K_30898, P14_30901, Value((-11.0)), Value(21.0), Value(22.0), Value(13.0), Value(0.0), s2_30903}; call(G.face2_3078, undefined, t61035, uint32_t(8)); });
(void)({ const Value t61036[] = {K_30898, P14_30901, Value((-12.0)), Value(39.9), Value(24.0), Value(4.6), ({ const Value t61037[] = {get(G.WORD_2959, NM(1640), SITE(37721)), ({ const Value t61038 = T4_30900; ({ const Value t61039[] = {Value(1.0)}; invoke(t61038, NM(126), SITE(37722), t61039, uint32_t(1)); }); })}; call(G.pickOf2_3017, undefined, t61037, uint32_t(2)); }), ({ Value t61041 = G.BAND_2949; element(t61041, ({ const Value t61040[] = {s2_30903, Value(8.0)}; call(G.mod2_3016, undefined, t61040, uint32_t(2)); })); }), Value(object())}; call(G.plate3_2968, undefined, t61036, uint32_t(9)); });
return undefined;
}
Value w3605(const Call& c) { (void)c;  return Value(f3605(c[0], c[1], c[2])); }
// function 100929
Value w3657(const Call& c) { (void)c;     Value q2_31295 = c[0]; 
return Value((truthy(get(q2_31295, NM(1552), SITE(38174))) ? 1.0 : 0.0));
}
// function 102143
Value w3757(const Call& c) { Globals& G = *now_; (void)c;   const Value e_32114 = c.fn->held_()[0]; const Value s2_32113 = c.fn->held_()[1];  Value h4_32115 = c[0]; 
return Value((equal(get(h4_32115, NM(84), SITE(38850)), e_32114) && ({ double t63305 = std::fabs((num(get(h4_32115, NM(83), SITE(38851))) - num(s2_32113))); less(Value(t63305), add(get(({ const Value t63304[] = {h4_32115}; call(G.niche_298, undefined, t63304, uint32_t(1)); }), NM(345), SITE(38852)), Value(0.2)), 0); })));
}
// shape8 107005
Value f3918(Value notes_33385, Value H6_33386) { Globals& G = *now_; if (missing(H6_33386)) H6_33386 = Value(object()); 
Value G16_33387 = get(H6_33386, NM(364), SITE(39610));
Value l_33388 = Value(array()); Value L3_33389 = ({ const Value t65053 = notes_33385; ({ const Value t65054[] = {Value(function(w3919, "", 1, {H6_33386}, 2))}; invoke(t65053, NM(52), SITE(39611), t65054, uint32_t(1)); }); });
for (Walk t65055(L3_33389); t65055.next();) { Value q2_33395 = t65055.now();
{
(void)({ const double t65062 = (truthy(G16_33387) ? ({ Value t65060 = ({ const Value t65056[] = {get(q2_33395, NM(222), SITE(39612))}; call(G16_33387, undefined, t65056, uint32_t(1)); }); Value t65061 = ({ const Value t65057[] = {Value((num(({ Value t65058 = get(q2_33395, NM(222), SITE(39613)); add(t65058, get(q2_33395, NM(223), SITE(39614))); })) / 2.0))}; call(G16_33387, undefined, t65057, uint32_t(1)); }); Jmax(Jmax(num(t65060), num(t65061)), num(({ const Value t65059[] = {get(q2_33395, NM(223), SITE(39615))}; call(G16_33387, undefined, t65059, uint32_t(1)); }))); }) : 0.0); set(q2_33395, NM(236), Value(t65062), SITE(39616)); t65062; });
(void)({ const Value t65073 = ({ const bool t65072 = !truthy(get(H6_33386, NM(71), SITE(39617))); !t65072 ? Value(t65072) : ({ const Value t65071 = ({ const Value t65065 = ({ const Value t65063[] = {get(q2_33395, NM(128), SITE(39618))}; call(G.green3_3408, undefined, t65063, uint32_t(1)); }); !truthy(t65065) ? t65065 : ({ const Value t65064 = get(q2_33395, NM(15), SITE(39619)); truthy(t65064) ? t65064 : Value(less(lengthOf(get(q2_33395, NM(221), SITE(39620)), SITE(39621)), Value(14.0), 1)); }); }); truthy(t65071) ? t65071 : ({ const Value t65070 = ({ const Value t65067 = ({ const Value t65066[] = {get(q2_33395, NM(128), SITE(39622))}; call(G.leafy__3409, undefined, t65066, uint32_t(1)); }); !truthy(t65067) ? t65067 : Value(less(get(q2_33395, NM(4), SITE(39623)), Value(14.0), 0)); }); !truthy(t65070) ? t65070 : ({ const bool t65069 = less(lengthOf(get(q2_33395, NM(221), SITE(39624)), SITE(39625)), Value(5.0), 1); t65069 ? Value(t65069) : ({ const Value t65068 = get(q2_33395, NM(15), SITE(39626)); !truthy(t65068) ? t65068 : Value(less(get(q2_33395, NM(224), SITE(39627)), Value(1.0), 1)); }); }); }); }); }); set(q2_33395, NM(849), t65073, SITE(39628)); t65073; });
(void)({ const Value t65082 = ({ const Value t65081 = ({ const Value t65077 = ({ const Value t65075 = ({ const Value t65074[] = {get(q2_33395, NM(128), SITE(39629))}; call(G.green3_3408, undefined, t65074, uint32_t(1)); }); !truthy(t65075) ? t65075 : Value(less(get(q2_33395, NM(182), SITE(39630)), Value(1.2), 0)); }); !truthy(t65077) ? t65077 : Value(({ Value t65076 = get(q2_33395, NM(224), SITE(39631)); less(t65076, add(get(q2_33395, NM(236), SITE(39632)), Value(0.6)), 0); })); }); truthy(t65081) ? t65081 : Value(((((((({ Value t65078 = get(q2_33395, NM(4), SITE(39633)); less(t65078, Value((5.0 * num(get(q2_33395, NM(182), SITE(39634))))), 1); }) && ({ Value t65079 = get(q2_33395, NM(224), SITE(39635)); less(t65079, add(get(q2_33395, NM(236), SITE(39636)), Value(0.8)), 0); })) && less(get(q2_33395, NM(182), SITE(39637)), Value(5.0), 0)) && less(lengthOf(get(q2_33395, NM(221), SITE(39638)), SITE(39639)), Value(9.0), 0)) && less(get(q2_33395, NM(161), SITE(39640)), Value(0.97), 0)) && ({ Value t65080 = get(q2_33395, NM(225), SITE(39641)); less(t65080, add(get(q2_33395, NM(236), SITE(39642)), Value(5.0)), 0); })) && !truthy(get(H6_33386, NM(450), SITE(39643))))); }); set(q2_33395, NM(1272), t65082, SITE(39644)); t65082; });
Value t_33396 = ({ const Value t65083[] = {get(q2_33395, NM(221), SITE(39645)), ({ Value t65084 = get(q2_33395, NM(224), SITE(39646)); add(t65084, Value((num(get(q2_33395, NM(182), SITE(39647))) * 0.93))); })}; call(G.span5_3403, undefined, t65083, uint32_t(2)); }); Value b_33397 = ({ const Value t65085[] = {get(q2_33395, NM(221), SITE(39648)), ({ Value t65086 = get(q2_33395, NM(224), SITE(39649)); add(t65086, Value((num(get(q2_33395, NM(182), SITE(39650))) * 0.07))); })}; call(G.span5_3403, undefined, t65085, uint32_t(2)); });
(void)({ const double t65088 = (truthy(t_33396) ? ({ Value t65087 = element(t_33396, 1.0); (num(t65087) - num(element(t_33396, 0.0))); }) : 0.0); set(q2_33395, NM(13), Value(t65088), SITE(39651)); t65088; });
(void)({ const Value t65090 = (truthy(b_33397) ? Value(({ Value t65089 = element(b_33397, 1.0); (num(t65089) - num(element(b_33397, 0.0))); })) : get(q2_33395, NM(4), SITE(39652))); set(q2_33395, NM(450), t65090, SITE(39653)); t65090; });
(void)({ const double t65092 = (truthy(t_33396) ? ({ Value t65091 = element(t_33396, 0.0); (num(t65091) - num(get(q2_33395, NM(222), SITE(39654)))); }) : (num(get(q2_33395, NM(4), SITE(39655))) / 2.0)); set(q2_33395, NM(194), Value(t65092), SITE(39656)); t65092; });
(void)({ const double t65094 = (truthy(t_33396) ? ({ Value t65093 = get(q2_33395, NM(223), SITE(39657)); (num(t65093) - num(element(t_33396, 1.0))); }) : (num(get(q2_33395, NM(4), SITE(39658))) / 2.0)); set(q2_33395, NM(1706), Value(t65094), SITE(39659)); t65094; });
}
}

Value roofs_33391 = construct(global(NM(396), SITE(39660)), nullptr, uint32_t(0));
if (!truthy(get(H6_33386, NM(1707), SITE(39661)))) {
(void)({ const Value t65095 = L3_33389; ({ const Value t65096[] = {Value(function(w3921, "", 2, {notes_33385, L3_33389, roofs_33391}, 2))}; invoke(t65095, NM(21), SITE(39662), t65096, uint32_t(1)); }); });
}

for (Walk t65097(L3_33389); t65097.next();) { Value q2_33420 = t65097.now();
{
if (truthy(({ const Value t65099 = ({ const Value t65098 = get(q2_33420, NM(1708), SITE(39663)); truthy(t65098) ? t65098 : get(q2_33420, NM(849), SITE(39664)); }); truthy(t65099) ? t65099 : get(q2_33420, NM(1272), SITE(39665)); }))) {
continue;
}
Value roof4_33421 = ({ const Value t65100 = roofs_33391; ({ const Value t65101[] = {q2_33420}; invoke(t65100, NM(176), SITE(39666), t65101, uint32_t(1)); }); }); double mid5_33422 = (num(({ Value t65102 = get(q2_33420, NM(222), SITE(39667)); add(t65102, get(q2_33420, NM(223), SITE(39668))); })) / 2.0); bool foot8_33423 = (({ Value t65105 = get(q2_33420, NM(224), SITE(39669)); less(t65105, ({ Value t65104 = get(q2_33420, NM(236), SITE(39670)); add(t65104, ({ const Value t65103 = get(H6_33386, NM(188), SITE(39671)); !t65103.none() ? t65103 : Value(1.35); })); }), 0); }) || ((((((({ Value t65106 = get(H6_33386, NM(188), SITE(39672)); equal(t65106, ({ 0.0; undefined; })); }) && ({ Value t65107 = get(q2_33420, NM(224), SITE(39673)); less(t65107, add(get(q2_33420, NM(236), SITE(39674)), Value(3.4)), 0); })) && less(get(q2_33420, NM(182), SITE(39675)), Value(4.0), 1)) && less(get(q2_33420, NM(4), SITE(39676)), Value(4.0), 1)) && !truthy(get(q2_33420, NM(1709), SITE(39677)))) && f3920(q2_33420)) && !truthy(({ const Value t65108 = l_33388; ({ const Value t65109[] = {Value(function(w3925, "", 1, {q2_33420}, 2))}; invoke(t65108, NM(55), SITE(39678), t65109, uint32_t(1)); }); }))));
if (truthy(get(q2_33420, NM(1709), SITE(39679)))) {
{
Value s2_33428 = ({ const Value t65110[] = {q2_33420, null, TX(2414)}; call(G.make4_3413, undefined, t65110, uint32_t(3)); });
(void)({ const bool t65111 = true; set(s2_33428, NM(570), Value(t65111), SITE(39680)); t65111; });
(void)({ const Value t65112 = l_33388; ({ const Value t65113[] = {s2_33428}; invoke(t65112, NM(2), SITE(39681), t65113, uint32_t(1)); }); });
continue;
}
}
Value on13_33424 = ({ const Value t65114 = l_33388; ({ const Value t65115[] = {Value(function(w3926, "", 1, {q2_33420, Value(mid5_33422)}, 2))}; invoke(t65114, NM(1710), SITE(39682), t65115, uint32_t(1)); }); });
if (truthy(({ const Value t65118 = on13_33424; !truthy(t65118) ? t65118 : Value(!truthy(({ const Value t65117 = ({ const Value t65116 = roof4_33421; !truthy(t65116) ? t65116 : Value(foot8_33423); }); !truthy(t65117) ? t65117 : Value(less(get(q2_33420, NM(4), SITE(39683)), Value(3.0), 1)); }))); }))) {
{
if (((((((((less(get(q2_33420, NM(4), SITE(39684)), Value(0.25), 1) && less(get(q2_33420, NM(4), SITE(39685)), Value(4.0), 0)) && less(get(q2_33420, NM(182), SITE(39686)), Value(0.4), 1)) && less(get(q2_33420, NM(182), SITE(39687)), Value(3.4), 0)) && less(lengthOf(get(q2_33420, NM(221), SITE(39688)), SITE(39689)), Value(7.0), 0)) && ({ Value t65119 = get(q2_33420, NM(4), SITE(39690)); less(t65119, Value((num(get(on13_33424, NM(4), SITE(39691))) * 0.6)), 0); })) && less(({ const Value t65120[] = {get(q2_33420, NM(128), SITE(39692)), get(on13_33424, NM(128), SITE(39693))}; call(G.far4_3407, undefined, t65120, uint32_t(2)); }), Value(24.0), 1)) && less(get(q2_33420, NM(161), SITE(39694)), Value(0.8), 1)) && !({ Value t65121 = get(q2_33420, NM(224), SITE(39695)); less(t65121, add(get(on13_33424, NM(224), SITE(39696)), Value(0.35)), 0); }))) {
(void)({ const Value t65122 = get(on13_33424, NM(254), SITE(39697)); ({ const Value t65123[] = {q2_33420}; invoke(t65122, NM(2), SITE(39698), t65123, uint32_t(1)); }); });
}
if (((({ Value t65124 = get(q2_33420, NM(4), SITE(39699)); less(t65124, Value((0.8 * num(get(on13_33424, NM(4), SITE(39700))))), 1); }) && ({ Value t65125 = get(q2_33420, NM(182), SITE(39701)); less(t65125, Value((0.4 * num(get(on13_33424, NM(182), SITE(39702))))), 0); })) && less(get(q2_33420, NM(161), SITE(39703)), Value(0.9), 1))) {
(void)({ const Value t65127 = add(({ const Value t65126 = get(on13_33424, NM(836), SITE(39704)); truthy(t65126) ? t65126 : Value(0.0); }), Value(1.0)); set(on13_33424, NM(836), t65127, SITE(39705)); t65127; });
}
({ const Value t65128 = on13_33424; const Value t65130 = get(t65128, NM(1580), SITE(39706)); const double t65131 = (num(t65130) + 1.0); set(t65128, NM(1580), Value(t65131), SITE(39707)); t65131; });
continue;
}
}
if (((less(get(q2_33420, NM(161), SITE(39708)), Value(0.5), 0) && less(lengthOf(get(q2_33420, NM(221), SITE(39709)), SITE(39710)), Value(4.0), 1)) && less(get(q2_33420, NM(4), SITE(39711)), Value(2.0), 1))) {
{
Value s2_33430 = ({ const Value t65132 = l_33388; ({ const Value t65133[] = {Value(function(w3927, "", 1, {q2_33420}, 2))}; invoke(t65132, NM(1710), SITE(39712), t65133, uint32_t(1)); }); });
if (truthy(({ const Value t65134 = s2_33430; !truthy(t65134) ? t65134 : Value(!truthy(get(s2_33430, NM(1167), SITE(39713)))); }))) {
{
(void)({ const Value t65135 = q2_33420; set(s2_33430, NM(1167), t65135, SITE(39714)); t65135; });
continue;
}
}
}
}
if (foot8_33423) {
{
if (!f3920(q2_33420)) {
{
if ((((less(get(q2_33420, NM(4), SITE(39715)), Value(0.9), 1) && less(get(q2_33420, NM(4), SITE(39716)), Value(2.2), 0)) && less(get(q2_33420, NM(182), SITE(39717)), Value(5.0), 1)) && less(get(q2_33420, NM(161), SITE(39718)), Value(0.5), 1))) {
(void)({ const Value t65136 = l_33388; ({ const Value t65137[] = {({ const Value t65138[] = {q2_33420, null, TX(1779)}; call(G.make4_3413, undefined, t65138, uint32_t(3)); })}; invoke(t65136, NM(2), SITE(39719), t65137, uint32_t(1)); }); });
}
continue;
}
}
(void)({ const Value t65139 = l_33388; ({ const Value t65140[] = {({ const Value t65141[] = {q2_33420, roof4_33421, TX(61)}; call(G.make4_3413, undefined, t65141, uint32_t(3)); })}; invoke(t65139, NM(2), SITE(39720), t65140, uint32_t(1)); }); });
continue;
}
}
Value under12_33425 = ({ const Value t65142 = l_33388; ({ const Value t65143[] = {Value(function(w3928, "", 1, {q2_33420}, 2))}; invoke(t65142, NM(1710), SITE(39721), t65143, uint32_t(1)); }); });
const Value t65144 = listOf(f3924(mid5_33422, l_33388)); Value t_33426 = element(t65144, 0.0);
if (truthy(({ const Value t65147 = ({ const Value t65146 = ({ const Value t65145 = under12_33425; !truthy(t65145) ? t65145 : Value(less(get(q2_33420, NM(4), SITE(39722)), Value(0.35), 1)); }); !truthy(t65146) ? t65146 : Value(less(get(q2_33420, NM(182), SITE(39723)), Value(0.5), 1)); }); !truthy(t65147) ? t65147 : Value(less(get(q2_33420, NM(161), SITE(39724)), Value(0.4), 1)); }))) {
{
if ((({ Value t65148 = get(q2_33420, NM(225), SITE(39725)); less(t65148, Value((num(t_33426) - 0.15)), 0); }) && !truthy(({ const Value t65153 = ({ const Value t65151 = ({ const Value t65150 = ({ const Value t65149 = get(under12_33425, NM(249), SITE(39726)); !truthy(t65149) ? t65149 : Value(less(get(q2_33420, NM(4), SITE(39727)), Value(0.8), 1)); }); !truthy(t65150) ? t65150 : Value(less(get(q2_33420, NM(4), SITE(39728)), Value(7.0), 0)); }); !truthy(t65151) ? t65151 : Value(less(get(q2_33420, NM(182), SITE(39729)), Value(0.7), 1)); }); !truthy(t65153) ? t65153 : Value(({ Value t65152 = get(q2_33420, NM(225), SITE(39730)); less(t65152, add(get(under12_33425, NM(225), SITE(39731)), Value(0.3)), 1); })); })))) {
{
({ const Value t65154 = under12_33425; const Value t65156 = get(t65154, NM(1580), SITE(39732)); const double t65157 = (num(t65156) + 1.0); set(t65154, NM(1580), Value(t65157), SITE(39733)); t65157; });
continue;
}
}
if (((((((((!truthy(get(under12_33425, NM(249), SITE(39734))) && equal(lengthOf(get(q2_33420, NM(221), SITE(39735)), SITE(39736)), Value(4.0))) && equal(lengthOf(get(under12_33425, NM(221), SITE(39737)), SITE(39738)), Value(4.0))) && less(get(q2_33420, NM(161), SITE(39739)), Value(0.97), 1)) && less(get(under12_33425, NM(161), SITE(39740)), Value(0.97), 1)) && less(({ const Value t65158[] = {Value(({ Value t65159 = get(q2_33420, NM(222), SITE(39741)); (num(t65159) - num(get(under12_33425, NM(222), SITE(39742)))); }))}; call(G.abs10_3401, undefined, t65158, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t65160[] = {Value(({ Value t65161 = get(q2_33420, NM(223), SITE(39743)); (num(t65161) - num(get(under12_33425, NM(223), SITE(39744)))); }))}; call(G.abs10_3401, undefined, t65160, uint32_t(1)); }), Value(0.15), 0)) && less(({ const Value t65162[] = {Value(({ Value t65163 = get(q2_33420, NM(224), SITE(39745)); (num(t65163) - num(get(under12_33425, NM(225), SITE(39746)))); }))}; call(G.abs10_3401, undefined, t65162, uint32_t(1)); }), Value(0.35), 0)) && less(({ const Value t65164[] = {get(q2_33420, NM(128), SITE(39747)), get(under12_33425, NM(128), SITE(39748))}; call(G.far4_3407, undefined, t65164, uint32_t(2)); }), Value(14.0), 0))) {
{
const Value t65165 = under12_33425; needObject(t65165); Value x02_33434 = get(t65165, NM(222), SITE(39749)); Value x12_33435 = get(t65165, NM(223), SITE(39750)); Value y02_33436 = get(t65165, NM(224), SITE(39751));
(void)({ const Value t65166 = listed({listed({x02_33434, y02_33436}), listed({x12_33435, y02_33436}), listed({x12_33435, get(q2_33420, NM(225), SITE(39752))}), listed({x02_33434, get(q2_33420, NM(225), SITE(39753))})}); set(under12_33425, NM(221), t65166, SITE(39754)); t65166; });
(void)({ const Value t65167 = get(q2_33420, NM(225), SITE(39755)); set(under12_33425, NM(225), t65167, SITE(39756)); t65167; });
(void)({ const double t65168 = (num(get(q2_33420, NM(225), SITE(39757))) - num(y02_33436)); set(under12_33425, NM(182), Value(t65168), SITE(39758)); t65168; });
(void)({ const double t65170 = ({ Value t65169 = get(under12_33425, NM(4), SITE(39759)); (num(t65169) * num(get(under12_33425, NM(182), SITE(39760)))); }); set(under12_33425, NM(598), Value(t65170), SITE(39761)); t65170; });
(void)({ const Value t65172 = add(({ const Value t65171 = get(under12_33425, NM(836), SITE(39762)); truthy(t65171) ? t65171 : Value(0.0); }), Value(1.0)); set(under12_33425, NM(836), t65172, SITE(39763)); t65172; });
if (truthy(roof4_33421)) {
(void)({ const Value t65173 = roof4_33421; set(under12_33425, NM(249), t65173, SITE(39764)); t65173; });
}
continue;
}
}
Value s2_33433 = ({ const Value t65174[] = {q2_33420, roof4_33421, TX(2415)}; call(G.make4_3413, undefined, t65174, uint32_t(3)); });
(void)({ const Value t65175 = under12_33425; set(s2_33433, NM(1288), t65175, SITE(39765)); t65175; });
(void)({ const Value t65176 = l_33388; ({ const Value t65177[] = {s2_33433}; invoke(t65176, NM(2), SITE(39766), t65177, uint32_t(1)); }); });
continue;
}
}
{
Value s2_33437 = ({ const bool t65180 = (((!truthy(under12_33425) && equal(lengthOf(get(q2_33420, NM(221), SITE(39767)), SITE(39768)), Value(4.0))) && less(get(q2_33420, NM(182), SITE(39769)), Value(2.0), 1)) && less(get(q2_33420, NM(4), SITE(39770)), Value(4.0), 1)); !t65180 ? Value(t65180) : ({ const Value t65178 = l_33388; ({ const Value t65179[] = {Value(function(w3929, "", 1, {q2_33420}, 2))}; invoke(t65178, NM(1710), SITE(39771), t65179, uint32_t(1)); }); }); });
if (truthy(s2_33437)) {
{
(void)({ const Value t65181 = listed({listed({get(q2_33420, NM(222), SITE(39772)), get(s2_33437, NM(225), SITE(39773))}), listed({get(q2_33420, NM(223), SITE(39774)), get(s2_33437, NM(225), SITE(39775))}), listed({get(q2_33420, NM(223), SITE(39776)), get(q2_33420, NM(225), SITE(39777))}), listed({get(q2_33420, NM(222), SITE(39778)), get(q2_33420, NM(225), SITE(39779))})}); set(q2_33420, NM(221), t65181, SITE(39780)); t65181; });
(void)({ const Value t65182 = get(s2_33437, NM(225), SITE(39781)); set(q2_33420, NM(224), t65182, SITE(39782)); t65182; });
(void)({ const double t65184 = ({ Value t65183 = get(q2_33420, NM(225), SITE(39783)); (num(t65183) - num(get(q2_33420, NM(224), SITE(39784)))); }); set(q2_33420, NM(182), Value(t65184), SITE(39785)); t65184; });
Value e_33439 = ({ const Value t65185[] = {q2_33420, null, TX(2415)}; call(G.make4_3413, undefined, t65185, uint32_t(3)); });
(void)({ const Value t65186 = s2_33437; set(e_33439, NM(1288), t65186, SITE(39786)); t65186; });
(void)({ const Value t65187 = l_33388; ({ const Value t65188[] = {e_33439}; invoke(t65187, NM(2), SITE(39787), t65188, uint32_t(1)); }); });
continue;
}
}
}
if (((((less(get(q2_33420, NM(182), SITE(39788)), Value(2.6), 1) && less(get(q2_33420, NM(4), SITE(39789)), Value(2.4), 1)) && ({ Value t65189 = get(q2_33420, NM(4), SITE(39790)); less(t65189, Value((1.45 * num(get(q2_33420, NM(182), SITE(39791))))), 0); })) && less(get(q2_33420, NM(161), SITE(39792)), Value(0.55), 1)) && !truthy(get(H6_33386, NM(570), SITE(39793))))) {
{
(void)({ const Value t65190 = l_33388; ({ const Value t65191[] = {({ const Value t65192[] = {q2_33420, roof4_33421, TX(2111)}; call(G.make4_3413, undefined, t65192, uint32_t(3)); })}; invoke(t65190, NM(2), SITE(39794), t65191, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const bool t65196 = ((less(get(q2_33420, NM(4), SITE(39795)), Value(1.4), 1) && ({ Value t65193 = get(q2_33420, NM(182), SITE(39796)); less(t65193, Value((truthy(get(H6_33386, NM(570), SITE(39797))) ? 0.3 : 0.8)), 1); })) && ({ Value t65194 = get(q2_33420, NM(161), SITE(39798)); less(t65194, Value((truthy(get(H6_33386, NM(570), SITE(39799))) ? 0.3 : 0.6)), 1); })); !t65196 ? Value(t65196) : ({ const Value t65195 = get(H6_33386, NM(570), SITE(39800)); truthy(t65195) ? t65195 : Value(!truthy(get(q2_33420, NM(15), SITE(39801)))); }); }))) {
{
Value s2_33440 = ({ const Value t65197[] = {q2_33420, null, TX(2414)}; call(G.make4_3413, undefined, t65197, uint32_t(3)); });
(void)({ const bool t65198 = true; set(s2_33440, NM(570), Value(t65198), SITE(39802)); t65198; });
(void)({ const Value t65199 = l_33388; ({ const Value t65200[] = {s2_33440}; invoke(t65199, NM(2), SITE(39803), t65200, uint32_t(1)); }); });
}
}
}
}
if (({ Value t65202 = lengthOf(l_33388, SITE(39804)); less(t65202, ({ const Value t65201 = get(H6_33386, NM(3), SITE(39805)); truthy(t65201) ? t65201 : Value(64.0); }), 1); })) {
{
Value base10_33441 = ({ const Value t65203[] = {({ const Value t65204 = l_33388; ({ const Value t65205[] = {Value(function(w3930, "", 1, {}, 2))}; invoke(t65204, NM(16), SITE(39806), t65205, uint32_t(1)); }); })}; construct(global(NM(454), SITE(39807)), t65203, uint32_t(1)); }); Value k_33442 = ({ const Value t65210 = ({ const Value t65208 = ({ const Value t65206 = l_33388; ({ const Value t65207[] = {Value(function(w3931, "", 1, {base10_33441}, 2))}; invoke(t65206, NM(52), SITE(39808), t65207, uint32_t(1)); }); }); ({ const Value t65209[] = {Value(function(w3932, "", 2, {}, 2))}; invoke(t65208, NM(67), SITE(39809), t65209, uint32_t(1)); }); }); ({ const Value t65211[] = {Value(0.0), Value(({ Value t65213 = lengthOf(l_33388, SITE(39810)); (num(t65213) - num(({ const Value t65212 = get(H6_33386, NM(3), SITE(39811)); truthy(t65212) ? t65212 : Value(64.0); }))); }))}; invoke(t65210, NM(211), SITE(39812), t65211, uint32_t(2)); }); });
Value out10_33443 = ({ const Value t65214[] = {k_33442}; construct(global(NM(454), SITE(39813)), t65214, uint32_t(1)); });
{ Value i_33448 = lengthOf(l_33388, SITE(39814));
for (; truthy(({ const double t65216 = num(i_33448); i_33448 = Value((t65216 - 1.0)); t65216; })); ) {
if (truthy(({ const Value t65217 = out10_33443; ({ const Value t65218[] = {element(l_33388, i_33448)}; invoke(t65217, NM(57), SITE(39815), t65218, uint32_t(1)); }); }))) {
(void)({ const Value t65219 = l_33388; ({ const Value t65220[] = {i_33448, Value(1.0)}; invoke(t65219, NM(318), SITE(39816), t65220, uint32_t(2)); }); });
}
} }
}
}
if (truthy(get(H6_33386, NM(107), SITE(39817)))) {
{
for (Walk t65221(l_33388); t65221.next();) { Value s2_33449 = t65221.now();
if ((equal(get(s2_33449, NM(1711), SITE(39818)), TX(61)) && less(get(s2_33449, NM(224), SITE(39819)), Value(0.5), 1))) {
{
Value q2_33450 = ({ const Value t65222 = l_33388; ({ const Value t65223[] = {Value(function(w3933, "", 1, {s2_33449}, 2))}; invoke(t65222, NM(355), SITE(39820), t65223, uint32_t(1)); }); });
if (truthy(q2_33450)) {
{
(void)({ const Value t65224 = TX(2415); set(s2_33449, NM(1711), t65224, SITE(39821)); t65224; });
(void)({ const Value t65225 = q2_33450; set(s2_33449, NM(1288), t65225, SITE(39822)); t65225; });
}
}
}
}
}
}
}
for (Walk t65226(l_33388); t65226.next();) { Value s2_33452 = t65226.now();
{
(void)f3934(s2_33452, H6_33386);
(void)({ const Value t65227 = get(H6_33386, NM(107), SITE(39823)); set(s2_33452, NM(107), t65227, SITE(39824)); t65227; });
}
}
if (!truthy(get(H6_33386, NM(860), SITE(39825)))) {
{ Value i_33453 = lengthOf(l_33388, SITE(39826));
for (; truthy(({ const double t65229 = num(i_33453); i_33453 = Value((t65229 - 1.0)); t65229; })); ) {
{
Value s2_33454 = element(l_33388, i_33453); Value u_33455 = get(s2_33454, NM(1288), SITE(39827));
if (truthy(({ const Value t65235 = ({ const Value t65234 = ({ const Value t65232 = ({ const Value t65230 = u_33455; !truthy(t65230) ? t65230 : Value(!truthy(get(u_33455, NM(249), SITE(39828)))); }); !truthy(t65232) ? t65232 : Value(({ Value t65231 = get(s2_33454, NM(860), SITE(39829)); less(t65231, get(u_33455, NM(860), SITE(39830)), 1); })); }); !truthy(t65234) ? t65234 : Value(({ Value t65233 = get(s2_33454, NM(4), SITE(39831)); less(t65233, Value((0.82 * num(get(u_33455, NM(4), SITE(39832))))), 1); })); }); !truthy(t65235) ? t65235 : Value(equal(get(u_33455, NM(56), SITE(39833)), TX(2416))); }))) {
(void)({ const Value t65236 = get(s2_33454, NM(860), SITE(39834)); set(u_33455, NM(860), t65236, SITE(39835)); t65236; });
}
}
} }
}
for (Walk t65237(l_33388); t65237.next();) { Value s2_33456 = t65237.now();
if (equal(get(s2_33456, NM(1711), SITE(39836)), TX(2415))) {
(void)f3946(s2_33456);
}
}
(void)f3947(l_33388);
if (truthy(get(H6_33386, NM(1712), SITE(39837)))) {
{
for (Walk t65238(l_33388); t65238.next();) { Value s2_33457 = t65238.now();
if (equal(get(s2_33457, NM(1711), SITE(39838)), TX(1779))) {
{
(void)({ const Value t65240 = ({ const Value t65239[] = {get(s2_33457, NM(96), SITE(39839)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t65239, uint32_t(3)); }); set(s2_33457, NM(96), t65240, SITE(39840)); t65240; });
(void)({ const double t65242 = ({ Value t65241 = get(H6_33386, NM(1712), SITE(39841)); (num(t65241) - num(get(s2_33457, NM(96), SITE(39842)))); }); set(s2_33457, NM(860), Value(t65242), SITE(39843)); t65242; });
}
}
}
}
}
for (Walk t65243(({ const Value t65244 = l_33388; invoke(t65244, NM(211), SITE(39844), nullptr, uint32_t(0)); })); t65243.next();) { Value s2_33458 = t65243.now();
{
Value a2_33459 = f3935(s2_33458);
if (truthy(a2_33459)) {
(void)({ const Value t65245 = l_33388; ({ const Value t65246[] = {a2_33459}; invoke(t65245, NM(2), SITE(39845), t65246, uint32_t(1)); }); });
}
}
}
(void)f3936(l_33388);
Value f3_33393 = made(SHAPE(597), {l_33388, Value(0.0), Value(0.0), Value(0.0), Value(0.0)});
for (Walk t65247(l_33388); t65247.next();) { Value s2_33460 = t65247.now();
{
(void)({ const double t65249 = ({ Value t65248 = get(f3_33393, NM(222), SITE(39846)); Jmin(num(t65248), num(get(s2_33460, NM(222), SITE(39847)))); }); set(f3_33393, NM(222), Value(t65249), SITE(39848)); t65249; });
(void)({ const double t65251 = ({ Value t65250 = get(f3_33393, NM(223), SITE(39849)); Jmax(num(t65250), num(get(s2_33460, NM(223), SITE(39850)))); }); set(f3_33393, NM(223), Value(t65251), SITE(39851)); t65251; });
(void)({ const double t65253 = ({ Value t65252 = get(f3_33393, NM(1713), SITE(39852)); Jmin(num(t65252), num(get(s2_33460, NM(96), SITE(39853)))); }); set(f3_33393, NM(1713), Value(t65253), SITE(39854)); t65253; });
(void)({ const double t65256 = ({ Value t65255 = get(f3_33393, NM(1714), SITE(39855)); Jmax(num(t65255), num(({ Value t65254 = get(s2_33460, NM(96), SITE(39856)); add(t65254, get(s2_33460, NM(860), SITE(39857))); }))); }); set(f3_33393, NM(1714), Value(t65256), SITE(39858)); t65256; });
}
}
return f3_33393;
}
// function 107895
Value w4049(const Call& c) { (void)c;     Value s2_34039 = c[0]; 
return ({ Value t66372 = get(s2_34039, NM(96), SITE(40980)); add(t66372, get(s2_34039, NM(860), SITE(40981))); });
}
// turn3 108944
Value f4130(Value K_34588, Value i0_34589, Value X_34590, Value d_34591, double a2_34592) { 
double u_34593 = std::cos(a2_34592); double v_34594 = std::sin(a2_34592);
{ Value i_34595 = i0_34589;
for (; ({ Value t67269 = i_34595; less(t67269, lengthOf(get(K_34588, NM(181), SITE(41671)), SITE(41672)), 0); }); (i_34595 = Value((num(i_34595) + 1.0)))) {
{
Value f3_34596 = ({ Value t67270 = get(K_34588, NM(181), SITE(41673)); element(t67270, i_34595); });
(void)({ const Value t67273 = ({ const Value t67271 = get(f3_34596, NM(221), SITE(41674)); ({ const Value t67272[] = {Value(function(w4131, "", 1, {X_34590, Value(u_34593), d_34591, Value(v_34594)}, 2))}; invoke(t67271, NM(16), SITE(41675), t67272, uint32_t(1)); }); }); set(f3_34596, NM(221), t67273, SITE(41676)); t67273; });
(void)({ const double t67277 = ({ Value t67274 = element(element(get(f3_34596, NM(221), SITE(41677)), 0.0), 2.0); Value t67275 = element(element(get(f3_34596, NM(221), SITE(41678)), 1.0), 2.0); Value t67276 = element(element(get(f3_34596, NM(221), SITE(41679)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t67274), num(t67275)), num(t67276)), num(element(element(get(f3_34596, NM(221), SITE(41680)), 3.0), 2.0))); }); set(f3_34596, NM(217), Value(t67277), SITE(41681)); t67277; });
}
} }
return undefined;
}
// ok2 110134
Value f4266(double X_35442, Value q2_35433, Value out10_35432) { Globals& G = *now_; 
return ({ const bool t68887 = (less(Value(X_35442), get(q2_35433, NM(95), SITE(42690)), 1) && less(Value(X_35442), get(q2_35433, NM(96), SITE(42691)), 0)); !t68887 ? Value(t68887) : ({ const Value t68886[] = {get(out10_35432, NM(74), SITE(42692)), Value(X_35442), Value(14.0)}; call(G.clear_311, undefined, t68886, uint32_t(3)); }); });
}
// G16 110227
Value f4284(double i2_35544, double y_35545, Value side7_35494, double s0_35488, Value l_35500, Value P14_35483) { 
return listed({Value(f4280(i2_35544, s0_35488, l_35500, P14_35483)), Value((num(side7_35494) * y_35545))});
}
// function 113444
Value w4461(const Call& c) { Globals& G = *now_; (void)c;   const Value E2_36089 = c.fn->held_()[0];  Value p_36514 = c[0]; 
return Value(({ double t70882 = std::fabs(num(element(p_36514, 0.0))); (t70882 - num(({ const Value t70881[] = {get(E2_36089, NM(819), SITE(43807)), element(p_36514, 2.0)}; call(G.line4_3618, undefined, t70881, uint32_t(2)); }))); }));
}
// rim4 113757
Value w4525(const Call& c) { (void)c;   const double N8_36941 = num(c.fn->held_()[0]); const Value M_2_36940 = c.fn->held_()[1];  Value f3_36948 = c[0]; Value dz_36949 = c[1]; Value t_36950 = c[2]; 
double a2_36951 = (((num(t_36950) / N8_36941) * 2.0) * M_PI); double c__36952 = std::cos(a2_36951); double i_36953 = std::sin(a2_36951);
return listed({({ Value t71077 = get(M_2_36940, NM(7), SITE(43878)); add(t71077, Value(((({ double t71076 = f4526(c__36952); (t71076 * num(get(M_2_36940, NM(4), SITE(43879)))); }) / 2.0) * num(f3_36948)))); }), ({ Value t71079 = get(M_2_36940, NM(8), SITE(43880)); add(t71079, Value(((({ double t71078 = f4526(i_36953); (t71078 * num(get(M_2_36940, NM(182), SITE(43881)))); }) / 2.0) * num(f3_36948)))); }), add(get(M_2_36940, NM(108), SITE(43882)), dz_36949)});
}
// function 113786
Value w4535(const Call& c) { (void)c;   Box* topH_36135 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len2_36101 = c.fn->held_()[1]; const Value m3_37001 = c.fn->held_()[2]; const Value liftH_36133 = c.fn->held_()[3]; const Value Ol_36109 = c.fn->held_()[4];  Value __37005 = c[0]; Value i_37006 = c[1]; 
return Value((num(f4533(((num(i_37006) * 5.0) + 0.5), topH_36135, len2_36101, m3_37001, liftH_36133, Ol_36109)) / 100.0));
}
// sit2 113817
Value f4539(double x02_37018, double y02_37019, double dir_37020, Value kind3_37021, Value V3_36139, Value len2_36101, Value E2_36089) { 
{ double s2_37022 = 0.0;
for (; (s2_37022 < 26.0); (s2_37022 = (s2_37022 + 1.0))) {
for (Walk t71103(listed({Value(0.0), Value(0.02), Value((-0.02))})); t71103.next();) { Value dy_37023 = t71103.now();
{
double x_37024 = Jmax(0.0, (std::fabs(x02_37018) - (s2_37022 * 0.015))); double y_37025 = (y02_37019 + (num(dy_37023) * ((s2_37022 > 3.0) ? 2.0 : 1.0)));
Value z_37026 = null;
{ double i_37027 = 0.0;
for (; ({ double t71105 = i_37027; less(Value(t71105), lengthOf(V3_36139, SITE(43893)), 0); }); (void)(i_37027 = (i_37027 + 30.0))) {
{
Value ax2_37028 = element(V3_36139, i_37027); Value ay2_37029 = element(V3_36139, (i_37027 + 1.0)); Value bx2_37030 = element(V3_36139, (i_37027 + 10.0)); Value by3_37031 = element(V3_36139, (i_37027 + 11.0)); Value cx_37032 = element(V3_36139, (i_37027 + 20.0)); Value cy_37033 = element(V3_36139, (i_37027 + 21.0));
if (((((Jmax(Jmax(num(ax2_37028), num(bx2_37030)), num(cx_37032)) < x_37024) || (Jmin(Jmin(num(ax2_37028), num(bx2_37030)), num(cx_37032)) > x_37024)) || (Jmax(Jmax(num(ay2_37029), num(by3_37031)), num(cy_37033)) < y_37025)) || (Jmin(Jmin(num(ay2_37029), num(by3_37031)), num(cy_37033)) > y_37025))) {
continue;
}
double D9_37034 = ({ double t71108 = ({ double t71106 = (num(by3_37031) - num(cy_37033)); (t71106 * (num(ax2_37028) - num(cx_37032))); }); (t71108 + ({ double t71107 = (num(cx_37032) - num(bx2_37030)); (t71107 * (num(ay2_37029) - num(cy_37033))); })); });
if ((std::fabs(D9_37034) < 1e-7)) {
continue;
}
double u_37035 = (({ double t71111 = ({ double t71109 = (num(by3_37031) - num(cy_37033)); (t71109 * (x_37024 - num(cx_37032))); }); (t71111 + ({ double t71110 = (num(cx_37032) - num(bx2_37030)); (t71110 * (y_37025 - num(cy_37033))); })); }) / D9_37034); double v_37036 = (({ double t71114 = ({ double t71112 = (num(cy_37033) - num(ay2_37029)); (t71112 * (x_37024 - num(cx_37032))); }); (t71114 + ({ double t71113 = (num(ax2_37028) - num(cx_37032)); (t71113 * (y_37025 - num(cy_37033))); })); }) / D9_37034);
if ((((u_37035 < 0.0) || (v_37036 < 0.0)) || ((u_37035 + v_37036) > 1.0))) {
continue;
}
double Z6_37037 = ({ double t71116 = ({ double t71115 = (u_37035 * num(element(V3_36139, (i_37027 + 2.0)))); (t71115 + (v_37036 * num(element(V3_36139, (i_37027 + 12.0))))); }); (t71116 + (((1.0 - u_37035) - v_37036) * num(element(V3_36139, (i_37027 + 22.0))))); });
if ((equal(z_37026, null) || (((Z6_37037 - num(z_37026)) * dir_37020) > 0.0))) {
(void)(z_37026 = Value(Z6_37037));
}
}
} }
if ((!equal(z_37026, null) && ({ double t71117 = (num(z_37026) * dir_37020); (t71117 > (equal(kind3_37021, TX(1421)) ? ((-num(len2_36101)) / 200.0) : ((num(len2_36101) / 200.0) - 1.2))); }))) {
return listed({Value(x_37024), Value(y_37025), z_37026});
}
if (truthy(({ const bool t71118 = (!truthy(s2_37022) && equal(dy_37023, Value(0.0))); !t71118 ? Value(t71118) : get(E2_36089, NM(634), SITE(43894)); }))) {
return listed({Value(x_37024), Value(y_37025), Value(((dir_37020 * num(len2_36101)) / 200.0))});
}
}
}
} }
return listed({Value(std::fabs(x02_37018)), Value(y02_37019), Value(((dir_37020 * num(len2_36101)) / 200.0))});
}
// function 113844
Value w4547(const Call& c) { (void)c;   const Value len2_36101 = c.fn->held_()[0];  Value a2_37055 = c[0]; 
return Value((({ double t71131 = (num(len2_36101) / 2.0); (t71131 - num(get(a2_37055, NM(7), SITE(43913)))); }) / 100.0));
}
// function 133788
Value w4678(const Call& c) { (void)c;     Value n3_37726 = c[0]; 
return Value((num(n3_37726) * 0.92));
}
// up6 141856
Value f4746(Value k_38262) { 
return Value(function(w4747, "", 2, {k_38262}, 2));
}
// function 151210
Value w4904(const Call& c) { (void)c;   const Value c2_38925 = c.fn->held_()[0];  Value x_38927 = c[0]; 
return Value(!truthy(({ const Value t75438 = get(get(c2_38925, NM(449), SITE(46826)), NM(858), SITE(46827)); ({ const Value t75439[] = {get(x_38927, NM(49), SITE(46828))}; invoke(t75438, NM(277), SITE(46829), t75439, uint32_t(1)); }); })));
}
// function 151338
Value w4918(const Call& c) { (void)c;   Box* GEAR2_38557 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value k_38951 = c[0]; 
return ({ const Value t75490 = get(element(GEAR2_38557->v, k_38951), NM(64), SITE(46889)); invoke(t75490, NM(1974), SITE(46890), nullptr, uint32_t(0)); });
}
// function 153144
Value w5011(const Call& c) { (void)c;   const Value id2_39283 = c.fn->held_()[0];  Value g_39284 = c[0]; 
return Value(equal(get(g_39284, NM(1754), SITE(47628)), id2_39283));
}
// slow5 153195
Value f5025(Value part_39331, double v_39332, Value c2_39296) { 
(void)({ const double t76602 = ({ double t76601 = Jmin(num(element(c2_39296, part_39331)), 2.0); Jmax(t76601, (num(element(c2_39296, part_39331)) - v_39332)); }); put(c2_39296, part_39331, Value(t76602)); t76602; });
return undefined;
}
// function 153373
Value w5044(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39376 = c.fn->held_()[0]; const Value s2_39374 = c.fn->held_()[1];  Value i_39387 = c[0]; 
return Value(((!equal(i_39387, Value(15.0)) && ({ Value t76758 = get(element(G.CARS4_4610, i_39387), NM(1942), SITE(48007)); less(t76758, add(t_39376, Value(1.0)), 2); })) && (less(get(element(G.CARS4_4610, i_39387), NM(2010), SITE(48008)), Value(60000.0), 0) || less(get(s2_39374, NM(64), SITE(48009)), Value(35.0), 3))));
}
// function 155513
Value w5191(const Call& c) { (void)c;     Value r_39914 = c[0]; 
return Value(!truthy(get(r_39914, NM(852), SITE(50255))));
}
// function 156598
Value w5269(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40121 = c.fn->held_()[0];  Value p2_40188 = c[0]; 
(void)({ const Value t79634[] = {p2_40188, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3831), (truthy(get(s2_40121, NM(2171), SITE(50693))) ? TX(3846) : TX(3847))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3848), (truthy(get(s2_40121, NM(2171), SITE(50694))) ? TX(3847) : TX(3846))})})}; call(G.tins_1540, undefined, t79634, uint32_t(2)); });
return undefined;
}
// function 156612
Value w5279(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40121 = c.fn->held_()[0];  Value p3_40198 = c[0]; 
return ({ const Value t79653[] = {p3_40198, ({ Obj* t79654 = object(3); t79654->put(NM(2173), Value(1.0)); t79654->put(NM(128), TX(3849)); copyInto(t79654, get(s2_40121, NM(2166), SITE(50703))); Value{t79654}; })}; call(G.mug_1529, undefined, t79653, uint32_t(2)); });
}
// bury 156641
Value f5285(Value m3_40221, double y_40222, Value f3_40223, double rot_40224, double sc_40225, Value p_40207, Value X_40210, Value g_40211, Value k_40209) { if (missing(rot_40224)) rot_40224 = 0.0; if (missing(sc_40225)) sc_40225 = 1.0; 
return ({ const Value t79718 = p_40207; ({ const Value t79719[] = {({ const Value t79720[] = {m3_40221}; call(X_40210, undefined, t79720, uint32_t(1)); }), add(g_40211, Value((y_40222 * num(k_40209)))), Value(function(w5286, "", 1, {f3_40223, Value(rot_40224), Value(sc_40225)}, 2))}; invoke(t79718, NM(53), SITE(50738), t79719, uint32_t(3)); }); });
}
// function 157887
Value w5374(const Call& c) { Globals& G = *now_; (void)c;     Value p2_40581 = c[0]; 
(void)({ const Value t80431 = p2_40581; ({ const Value t80432[] = {TX(3983), TX(3984)}; invoke(t80431, NM(217), SITE(51195), t80432, uint32_t(2)); }); });
(void)({ const Value t80433 = p2_40581; ({ const Value t80434[] = {Value(0.12), Value(0.09), Value(0.18), Value(0.19), TX(3985), G.BRASS_4957, Value(0.008)}; invoke(t80433, NM(126), SITE(51196), t80434, uint32_t(7)); }); });
(void)({ const Value t80435 = p2_40581; ({ const Value t80436[] = {({ const Value t80437 = global(NM(154), SITE(51197)); ({ const Value t80438[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w5375, "", 2, {}, 2))}; invoke(t80437, NM(100), SITE(51198), t80438, uint32_t(2)); }); }), TX(3986)}; invoke(t80435, NM(221), SITE(51199), t80436, uint32_t(2)); }); });
(void)({ const Value t80439 = p2_40581; ({ const Value t80440[] = {Value(0.21), Value(0.51), Value(0.172), G.BRASS_4957}; invoke(t80439, NM(112), SITE(51200), t80440, uint32_t(4)); }); });
(void)({ const Value t80441 = p2_40581; ({ const Value t80442[] = {Value(0.21), Value(0.51), Value(0.158), TX(3987)}; invoke(t80441, NM(112), SITE(51201), t80442, uint32_t(4)); }); });
return undefined;
}
// function 158359
Value w5412(const Call& c) { Globals& G = *now_; (void)c;   const Value t_40684 = c.fn->held_()[0]; const Value s2_40683 = c.fn->held_()[1]; const Value r_40692 = c.fn->held_()[2];  Value p2_40693 = c[0]; 
return ({ const Value t80755 = p2_40693; ({ const Value t80756[] = {Value(0.0), Value((-0.004)), Value(function(w5413, "", 1, {t_40684, s2_40683}, 2)), ({ const Value t80757[] = {r_40692, Value((-0.3)), Value(0.3)}; call(G.clamp35_4941, undefined, t80757, uint32_t(3)); })}; invoke(t80755, NM(431), SITE(51364), t80756, uint32_t(4)); }); });
}
// function 158361
Value w5415(const Call& c) { (void)c;     Value p3_40696 = c[0]; 
for (Walk t80761(listed({Value((-0.03)), Value(0.03)})); t80761.next();) { Value a2_40697 = t80761.now();
(void)({ const Value t80762 = p3_40696; ({ const Value t80763[] = {a2_40697, Value(0.018), Value(0.024), TX(4071), TX(4003), Value(0.006)}; invoke(t80762, NM(112), SITE(51368), t80763, uint32_t(6)); }); });
}
(void)({ const Value t80764 = p3_40696; ({ const Value t80765[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4003), Value(0.006)}; invoke(t80764, NM(183), SITE(51369), t80765, uint32_t(3)); }); });
return undefined;
}
// function 158840
Value w5459(const Call& c) { (void)c;   const Value dim12_40808 = c.fn->held_()[0]; const Value R3_40805 = c.fn->held_()[1];  Value p2_40880 = c[0]; 
(void)({ const Value t81254 = p2_40880; ({ const Value t81255[] = {Value(0.55), Value(0.66), Value(0.5)}; invoke(t81254, NM(315), SITE(51635), t81255, uint32_t(3)); }); });
for (Walk t81256(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.58), Value(0.0)}), listed({Value(0.0), Value(0.45)}), listed({Value(0.58), Value(0.45)}), listed({Value(0.2), Value(0.9)})})); t81256.next();) { const Value t81257 = listOf(t81256.now()); Value a2_40881 = element(t81257, 0.0); Value b_40882 = element(t81257, 1.0);
{
(void)({ const Value t81258 = p2_40880; ({ const Value t81259[] = {a2_40881, b_40882, Value(0.56), Value(0.44), ({ const Value t81260[] = {TX(4118)}; call(dim12_40808, undefined, t81260, uint32_t(1)); }), Value(1.0), Value(0.03)}; invoke(t81258, NM(126), SITE(51636), t81259, uint32_t(7)); }); });
{ double n3_40883 = 0.0;
for (; (n3_40883 < 16.0); (n3_40883 = (n3_40883 + 1.0))) {
{
Value u_40884 = ({ Value t81262 = add(a2_40881, Value(0.04)); add(t81262, Value((num(call(R3_40805, undefined, nullptr, uint32_t(0))) * 0.42))); }); Value v_40885 = ({ Value t81263 = add(b_40882, Value(0.04)); add(t81263, Value((num(call(R3_40805, undefined, nullptr, uint32_t(0))) * 0.36))); });
(void)({ const Value t81264 = p2_40880; ({ const Value t81265[] = {listed({listed({u_40884, v_40885}), listed({add(u_40884, Value(0.08)), add(v_40885, Value((0.02 * (num(call(R3_40805, undefined, nullptr, uint32_t(0))) - 0.5))))})}), ({ const Value t81266[] = {TX(4119)}; call(dim12_40808, undefined, t81266, uint32_t(1)); }), Value(0.006)}; invoke(t81264, NM(183), SITE(51637), t81265, uint32_t(3)); }); });
}
} }
for (Walk t81267(listed({Value(0.17), Value(0.39)})); t81267.next();) { Value e_40886 = t81267.now();
(void)({ const Value t81268 = p2_40880; ({ const Value t81269[] = {listed({listed({add(a2_40881, e_40886), b_40882}), listed({add(a2_40881, e_40886), add(b_40882, Value(0.44))})}), ({ const Value t81270[] = {TX(4061)}; call(dim12_40808, undefined, t81270, uint32_t(1)); }), Value(0.009)}; invoke(t81268, NM(183), SITE(51638), t81269, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 159646
Value w5519(const Call& c) { (void)c;     Value p3_41047 = c[0]; 
(void)({ const Value t81952 = p3_41047; ({ const Value t81953[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4038), Value(1.0), Value(0.008)}; invoke(t81952, NM(126), SITE(51977), t81953, uint32_t(7)); }); });
(void)({ const Value t81954 = p3_41047; ({ const Value t81955[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1625), Value(1.0), Value(0.008)}; invoke(t81954, NM(126), SITE(51978), t81955, uint32_t(7)); }); });
return undefined;
}
// function 159702
Value w5531(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_41065 = c.fn->held_()[0];  Value p3_41068 = c[0]; 
return ({ const Value t82025[] = {p3_41068, q2_41065}; call(G.box4_1539, undefined, t82025, uint32_t(2)); });
}
// seizes 160905
Value f5611(Value c2_41292, Value d_41293) { 
const Value t82663 = c2_41292; needObject(t82663); Value P14_41294 = get(t82663, NM(630), SITE(52361)); Value G16_41295 = get(t82663, NM(425), SITE(52362)); Value X_41296 = add(get(G16_41295, NM(532), SITE(52363)), Value(0.42)); double dead2_41297 = 5.4; double x02_41298 = (num(get(G16_41295, NM(1910), SITE(52364))) - 0.52); double len2_41299 = 14.0; double mid5_41300 = (num(add(add(get(G16_41295, NM(534), SITE(52365)), X_41296), Value(1.05))) / 2.0);
return made(SHAPE(890), {Value(len2_41299), listed({Value(7.4), Value(10.6)}), listed({Value(0.7)}), Value(dead2_41297), Value(function(w5612, "view", 1, {Value(x02_41298), Value(mid5_41300)}, 2)), listed({listed({Value(1.5), TX(2788), TX(4390)}), listed({Value(11.2), TX(2788), TX(4391)})}), listed({listed({Value(dead2_41297), TX(1406), Value(5.0), Value(0.6)}), listed({Value(11.0), TX(4392), Value(0.0), Value(0.5), Value(len2_41299)})}), Value(function(w5613, "at", 1, {Value(dead2_41297), X_41296, G16_41295, d_41293, Value(x02_41298)}, 0))});
}
Value w5611(const Call& c) { (void)c;  return Value(f5611(c[0], c[1])); }
// function 161174
Value w5710(const Call& c) { (void)c;   const bool second2_41588 = truthy(c.fn->held_()[0]); const Value lx2_41592 = c.fn->held_()[1]; const Value t_41587 = c.fn->held_()[2]; const Value up6_41593 = c.fn->held_()[3]; const double s2_41589 = num(c.fn->held_()[4]); const Value P14_41577 = c.fn->held_()[5]; const Value wheels2_41591 = c.fn->held_()[6];  Value p_41603 = c[0]; 
if (second2_41588) {
(void)({ const Value t83114 = p_41603; ({ const Value t83115[] = {lx2_41592, Value(0.0), Value(function(w5711, "", 1, {t_41587, up6_41593, Value(s2_41589)}, 2))}; invoke(t83114, NM(431), SITE(52702), t83115, uint32_t(3)); }); });
}
(void)({ const Value t83116 = p_41603; ({ const Value t83117[] = {Value((num(get(P14_41577, NM(128), SITE(52703))) - 2.0)), Value(0.1), Value(function(w5712, "", 1, {}, 2))}; invoke(t83116, NM(431), SITE(52704), t83117, uint32_t(3)); }); });
for (Walk t83118(wheels2_41591); t83118.next();) { const Value t83119 = listOf(t83118.now()); Value x_41606 = element(t83119, 0.0); Value n3_41607 = element(t83119, 1.0);
(void)({ const Value t83120 = p_41603; ({ const Value t83121[] = {x_41606, Value(0.28), Value(function(w5713, "", 1, {}, 2)), Value(((-num(x_41606)) / 0.28))}; invoke(t83120, NM(431), SITE(52705), t83121, uint32_t(4)); }); });
}
{ Value a2_41609 = get(P14_41577, NM(12), SITE(52706));
for (; ({ Value t83123 = a2_41609; less(t83123, get(P14_41577, NM(300), SITE(52707)), 0); }); (void)(a2_41609 = add(a2_41609, Value(0.11)))) {
(void)({ const Value t83124 = p_41603; ({ const Value t83125[] = {listed({listed({a2_41609, Value((-0.06))}), listed({({ Value t83126 = a2_41609; add(t83126, Value((0.03 * std::sin((num(a2_41609) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_41609) * 17.0))))))})}), TX(4431), Value(0.014)}; invoke(t83124, NM(183), SITE(52708), t83125, uint32_t(3)); }); });
} }
return undefined;
}
// brakes 161530
Value f5771(Value c2_41875) { Globals& G = *now_; 
if (truthy(get(get(c2_41875, NM(425), SITE(53043)), NM(1131), SITE(53044)))) {
return f5768(c2_41875);
}
const Value t83662 = c2_41875; needObject(t83662); Value G16_41876 = get(t83662, NM(425), SITE(53045)); Value n3_41877 = get(G16_41876, NM(539), SITE(53046)); Value w_41878 = get(G16_41876, NM(359), SITE(53047)); Value up6_41879 = ({ const Value t83663 = get(c2_41875, NM(632), SITE(53048)); !t83663.none() ? t83663 : Value((equal(get(c2_41875, NM(907), SITE(53049)), TX(2879)) ? 0.5 : 0.2)); }); Value hx7_41880 = get(w_41878, NM(7), SITE(53050)); Value hy2_41881 = add(up6_41879, get(w_41878, NM(126), SITE(53051))); double R3_41882 = (num(get(w_41878, NM(206), SITE(53052))) * 0.72); Value mx_41883 = add(add(hx7_41880, get(w_41878, NM(126), SITE(53053))), Value(0.24)); Value pose3_41884 = (equal(get(c2_41875, NM(907), SITE(53054)), TX(2879)) ? TX(180) : TX(4490)); double fl_41885 = ((num(hx7_41880) - num(get(w_41878, NM(126), SITE(53055)))) - 0.5);
return made(SHAPE(844), {TX(4078), listed({Value((num(hx7_41880) - 0.1)), Value((0.9 + (num(up6_41879) * 0.3))), Value(2.0)}), Value(4.8), listed({Value(1.2), Value(3.6)}), listed({listed({Value(0.8), get(c2_41875, NM(907), SITE(53056)), TX(4078)})}), ({ Arr* t83664 = array(3); spread(t83664, ({ const Value t83665[] = {({ const Value t83666[] = {Value(0.02), Value(0.7)}; call(G.backs2_4919, undefined, t83666, uint32_t(2)); }), TX(3925)}; call(G.cue_4923, undefined, t83665, uint32_t(2)); })); t83664->push(listed({Value(1.93), TX(1406)})); spread(t83664, (equal(get(c2_41875, NM(907), SITE(53057)), TX(2879)) ? listed({listed({Value(3.36), TX(2665)}), listed({Value(4.03), TX(4401)})}) : ({ const Value t83667[] = {({ const Value t83668[] = {Value(3.36), Value(4.4)}; call(G.backs2_4919, undefined, t83668, uint32_t(2)); }), TX(3925)}; call(G.cue_4923, undefined, t83667, uint32_t(2)); }))); Value{t83664}; }), Value(function(w5772, "at", 1, {hx7_41880, Value(fl_41885), hy2_41881, Value(R3_41882), c2_41875, mx_41883, pose3_41884, up6_41879, n3_41877, w_41878, G16_41876}, 0))});
}
Value w5771(const Call& c) { (void)c;  return Value(f5771(c[0])); }
// function 161625
Value w5798(const Call& c) { (void)c;   const Value i_41961 = c.fn->held_()[0]; const Value s2_41962 = c.fn->held_()[1];  Value p2_41966 = c[0]; 
return f1767(p2_41966, i_41961, ({ Obj* t83820 = object(2); t83820->put(NM(315), Value(0.0)); copyInto(t83820, s2_41962); Value{t83820}; }));
}
// weeks3 162557
Value f5863(Value room8_42202, Value q2_42203) { Globals& G = *now_; 
Value w_42204 = ({ const Value t84215 = get(q2_42203, NM(1895), SITE(53354)); truthy(t84215) ? t84215 : Value(1.0); }); Value s2_42205 = ({ const Value t84216 = get(q2_42203, NM(1340), SITE(53355)); truthy(t84216) ? t84216 : w_42204; }); Value L3_42206 = ({ const Value t84217[] = {Value(((num(w_42204) - 1.0) / 19.0))}; call(G.clamp41_5164, undefined, t84217, uint32_t(1)); });
if (truthy(element(G.OWN9_5122, room8_42202))) {
return ({ const Value t84223 = ({ Value t84219; t84219 = ({ const Value t84220 = element(G.OWN9_5122, room8_42202); const Value t84221 = get(t84220, NM(1957), SITE(53356)); if (t84221.none()) goto L84218; ({ const Value t84222[] = {q2_42203, s2_42205, L3_42206}; call(t84221, t84220, t84222, uint32_t(3)); }); }); L84218: t84219; }); truthy(t84223) ? t84223 : Value(object()); });
}
if (equal(room8_42202, TX(2877))) {
return made(SHAPE(990), {Value(Jmod(num(add(({ const Value t84224[] = {w_42204}; call(G.monthOf_4564, undefined, t84224, uint32_t(1)); }), Value(11.0))), 12.0)), Value(Jmod(num(s2_42205), 9.0)), ({ Value t84225 = listed({TX(3829), TX(4528), TX(4529), TX(4530), TX(4531)}); element(t84225, Jmod(num(s2_42205), 5.0)); }), Value((((3.0 - Jmod(num(s2_42205), 4.0)) < 0.0) ? 0.0 : (3.0 - Jmod(num(s2_42205), 4.0)))), listed({Value(13.0), Value(1.0), ({ const Value t84226[] = {Value((num(s2_42205) / 14.0))}; call(G.clamp41_5164, undefined, t84226, uint32_t(1)); })}), ((Jmod(num(s2_42205), 6.0) == 5.0) ? Value(false) : ((Jmod(num(s2_42205), 6.0) == 3.0) ? TX(2736) : Value(true))), Value((Jmod(num(s2_42205), 6.0) == 4.0)), Value((Jmod(num(s2_42205), 4.0) == 3.0)), ((Jmod(num(s2_42205), 40.0) < 4.0) ? Value(object()) : ((Jmod(num(s2_42205), 40.0) < 6.0) ? made(SHAPE(991), {Value(0.0), Value(1.0)}) : made(SHAPE(992), {Value(0.0), Value(1.0)}))), ((Jmod(num(s2_42205), 20.0) == 19.0) ? TX(3810) : TX(4532))});
}
return made(SHAPE(993), {Value((7.0 + std::floor((num(s2_42205) * 1.6)))), ({ const Value t84227[] = {add(Value(0.05), L3_42206)}; call(G.clamp41_5164, undefined, t84227, uint32_t(1)); }), ({ const Value t84228[] = {Value((0.15 + (num(L3_42206) * 0.85)))}; call(G.clamp41_5164, undefined, t84228, uint32_t(1)); })});
}
// filmOf3 164620
Value f5964(Value a2_42646, Value s2_42647, Value n3_42648, Value coat3_42649, Value classes_42650, Value show4_42651, Value homeOf2_42652) { Globals& G = *now_; 
Value w_42653 = made(SHAPE(1026), {get(n3_42648, NM(1895), SITE(53915)), ({ double t84963 = ((num(get(n3_42648, NM(395), SITE(53916))) - 1.0) * 20.0); add(Value(t84963), get(n3_42648, NM(1895), SITE(53917))); })});
if ((equal(({ Value t84965; t84965 = ({ const Value t84966 = show4_42651; if (t84966.none()) goto L84964; get(t84966, NM(1971), SITE(53918)); }); L84964: t84965; }), TX(2735)) && !equal(a2_42646, TX(2815)))) {
{
Value c2_42655 = ({ const Value t84967 = get(n3_42648, NM(1389), SITE(53919)); ({ const Value t84968[] = {Value(function(w5965, "", 1, {show4_42651}, 2))}; invoke(t84967, NM(355), SITE(53920), t84968, uint32_t(1)); }); }); Value b_42656 = ({ const Value t84969 = get(s2_42647, NM(1389), SITE(53921)); ({ const Value t84970[] = {Value(function(w5966, "", 1, {c2_42655}, 2))}; invoke(t84969, NM(355), SITE(53922), t84970, uint32_t(1)); }); });
if (truthy(({ const Value t84974 = ({ const Value t84973 = ({ const Value t84971 = c2_42655; !truthy(t84971) ? t84971 : b_42656; }); !truthy(t84973) ? t84973 : Value(({ Value t84972 = get(b_42656, NM(110), SITE(53923)); !equal(t84972, get(c2_42655, NM(110), SITE(53924))); })); }); !truthy(t84974) ? t84974 : Value(less(get(c2_42655, NM(110), SITE(53925)), Value(0.0), 0)); }))) {
return made(SHAPE(934), {TX(2743), ({ Obj* t84975 = object(8); copyInto(t84975, w_42653); t84975->put(NM(110), get(c2_42655, NM(110), SITE(53926))); t84975->put(NM(1019), ({ const Value t84976[] = {c2_42655}; call(coat3_42649, undefined, t84976, uint32_t(1)); })); t84975->put(NM(419), get(show4_42651, NM(419), SITE(53927))); t84975->put(NM(549), ({ const Value t84977 = get(get(show4_42651, NM(112), SITE(53928)), NM(549), SITE(53929)); truthy(t84977) ? t84977 : null; })); t84975->put(NM(2192), get(get(show4_42651, NM(112), SITE(53930)), NM(2192), SITE(53931))); t84975->put(NM(2193), get(get(show4_42651, NM(112), SITE(53932)), NM(2193), SITE(53933))); copyInto(t84975, (equal(get(show4_42651, NM(419), SITE(53934)), TX(3328)) ? made(SHAPE(1027), {({ const Value t84978[] = {n3_42648}; call(homeOf2_42652, undefined, t84978, uint32_t(1)); })}) : Value(0.0))); Value{t84975}; })});
}
}
}
Value e_42654 = get(s2_42647, NM(2030), SITE(53935));
if (truthy(({ const Value t84983 = ({ const bool t84979 = equal(a2_42646, TX(3018)); !t84979 ? Value(t84979) : e_42654; }); !truthy(t84983) ? t84983 : ({ Value t84981; t84981 = ({ const Value t84982 = get(n3_42648, NM(1988), SITE(53936)); if (t84982.none()) goto L84980; get(t84982, NM(2118), SITE(53937)); }); L84980: t84981; }); }))) {
{
Value l_42659 = ({ const Value t84984 = get(get(n3_42648, NM(1988), SITE(53938)), NM(1907), SITE(53939)); ({ const Value t84985[] = {Value((-1.0))}; invoke(t84984, NM(53), SITE(53940), t84985, uint32_t(1)); }); }); Value car3_42660 = (equal(get(e_42654, NM(2093), SITE(53945)), TX(3283)) ? get(s2_42647, NM(2022), SITE(53941)) : ({ const Value t84988 = ({ const Value t84986 = get(s2_42647, NM(1389), SITE(53942)); ({ const Value t84987[] = {Value(function(w5967, "", 1, {e_42654}, 2))}; invoke(t84986, NM(355), SITE(53943), t84987, uint32_t(1)); }); }); truthy(t84988) ? t84988 : element(get(s2_42647, NM(1389), SITE(53944)), 0.0); })); Value q2_42661 = ({ const Value t84992 = car3_42660; !truthy(t84992) ? t84992 : ({ Obj* t84989 = object(5); copyInto(t84989, w_42653); t84989->put(NM(110), get(car3_42660, NM(110), SITE(53946))); t84989->put(NM(1019), ((looseEqual(get(car3_42660, NM(1019), SITE(53947)), null) && equal(get(e_42654, NM(2093), SITE(53948)), TX(3283))) ? Value(0.0) : ({ const Value t84990[] = {car3_42660}; call(coat3_42649, undefined, t84990, uint32_t(1)); }))); t84989->put(NM(395), get(s2_42647, NM(395), SITE(53949))); t84989->put(NM(102), ({ const Value t84991[] = {e_42654}; call(G.hourOf2_5265, undefined, t84991, uint32_t(1)); })); Value{t84989}; }); });
if (truthy(({ const bool t84995 = ((!truthy(q2_42661) || !truthy(l_42659)) || !less(get(l_42659, NM(2047), SITE(53950)), Value(0.0), 1)); t84995 ? Value(t84995) : ({ const Value t84993 = listed({TX(3221), TX(3222), TX(3165)}); ({ const Value t84994[] = {get(e_42654, NM(56), SITE(53951))}; invoke(t84993, NM(277), SITE(53952), t84994, uint32_t(1)); }); }); }))) {
return null;
}
if (equal(get(e_42654, NM(56), SITE(53953)), TX(3219))) {
{
Value m3_42664 = ({ Value t84996 = get(n3_42648, NM(1010), SITE(53954)); element(t84996, glue({get(car3_42660, NM(110), SITE(53955)), TX(2794), get(e_42654, NM(1335), SITE(53956))})); });
return (truthy(m3_42664) ? made(SHAPE(934), {TX(3326), ({ Obj* t84997 = object(5); copyInto(t84997, q2_42661); t84997->put(NM(56), TX(3219)); t84997->put(NM(2047), get(m3_42664, NM(2047), SITE(53957))); t84997->put(NM(1198), get(e_42654, NM(754), SITE(53958))); t84997->put(NM(2275), Value(equal(get(e_42654, NM(1335), SITE(53959)), Value(4.0)))); Value{t84997}; })}) : null);
}
}
Value key7_42662 = ({ const Value t84999 = ({ const Value t84998 = get(e_42654, NM(2053), SITE(53960)); truthy(t84998) ? t84998 : get(e_42654, NM(2088), SITE(53961)); }); truthy(t84999) ? t84999 : (truthy(get(e_42654, NM(1445), SITE(53963))) ? TX(2448) : get(e_42654, NM(56), SITE(53962))); });
if (truthy(({ Value t85001; t85001 = ({ const Value t85002 = get(get(n3_42648, NM(1988), SITE(53964)), NM(1976), SITE(53965)); if (t85002.none()) goto L85000; get(t85002, NM(1305), SITE(53966)); }); L85000: t85001; }))) {
return null;
}
if (truthy(({ const bool t85007 = !truthy(({ const Value t85005 = ({ const Value t85003 = global(NM(50), SITE(53967)); ({ const Value t85004[] = {get(s2_42647, NM(2033), SITE(53968))}; invoke(t85003, NM(1294), SITE(53969), t85004, uint32_t(1)); }); }); ({ const Value t85006[] = {global(NM(501), SITE(53970))}; invoke(t85005, NM(55), SITE(53971), t85006, uint32_t(1)); }); })); t85007 ? Value(t85007) : get(get(s2_42647, NM(1920), SITE(53972)), NM(2141), SITE(53973)); }))) {
return made(SHAPE(934), {TX(3326), ({ Obj* t85008 = object(4); copyInto(t85008, q2_42661); t85008->put(NM(56), TX(4585)); t85008->put(NM(1642), Value((truthy(get(get(s2_42647, NM(1920), SITE(53974)), NM(2141), SITE(53975))) ? 1.0 : 0.0))); t85008->put(NM(2047), ({ const Value t85009 = get(l_42659, NM(2047), SITE(53976)); ({ const Value t85010[] = {Value(3.0)}; invoke(t85009, NM(174), SITE(53977), t85010, uint32_t(1)); }); })); Value{t85008}; })});
}
if (truthy(({ const Value t85011 = get(e_42654, NM(2053), SITE(53978)); !truthy(t85011) ? t85011 : Value(!truthy(element(get(s2_42647, NM(2033), SITE(53979)), key7_42662))); }))) {
return made(SHAPE(934), {TX(3326), ({ Obj* t85012 = object(4); copyInto(t85012, q2_42661); t85012->put(NM(56), TX(4525)); t85012->put(NM(2053), ({ Value t85014; t85014 = ({ const Value t85015 = element(classes_42650, get(e_42654, NM(2053), SITE(53980))); if (t85015.none()) goto L85013; get(t85015, NM(64), SITE(53981)); }); L85013: t85014; })); t85012->put(NM(2047), ({ const Value t85016 = get(l_42659, NM(2047), SITE(53982)); ({ const Value t85017[] = {Value(3.0)}; invoke(t85016, NM(174), SITE(53983), t85017, uint32_t(1)); }); })); Value{t85012}; })});
}
}
}
if (truthy(({ const Value t85022 = ({ Value t85019; t85019 = ({ const Value t85021 = ({ const Value t85020 = get(n3_42648, NM(479), SITE(53984)); if (t85020.none()) goto L85018; get(t85020, NM(1933), SITE(53985)); }); if (t85021.none()) goto L85018; lengthOf(t85021, SITE(53986)); }); L85018: t85019; }); !truthy(t85022) ? t85022 : Value(!truthy(get(s2_42647, NM(479), SITE(53987)))); }))) {
{
Value k_42665 = ({ const Value t85023 = get(get(n3_42648, NM(479), SITE(53988)), NM(1933), SITE(53989)); ({ const Value t85024[] = {Value((-1.0))}; invoke(t85023, NM(53), SITE(53990), t85024, uint32_t(1)); }); }); Value p_42666 = get(n3_42648, NM(479), SITE(53991)); Value c2_42667 = element(({ const Value t85025 = get(n3_42648, NM(1389), SITE(53992)); ({ const Value t85026[] = {Value(function(w5968, "", 1, {}, 2))}; invoke(t85025, NM(52), SITE(53993), t85026, uint32_t(1)); }); }), 0.0);
if (truthy(c2_42667)) {
return made(SHAPE(934), {TX(4612), ({ Obj* t85027 = object(7); copyInto(t85027, w_42653); t85027->put(NM(110), get(c2_42667, NM(110), SITE(53994))); t85027->put(NM(1019), ({ const Value t85028[] = {c2_42667}; call(coat3_42649, undefined, t85028, uint32_t(1)); })); t85027->put(NM(2053), get(element(classes_42650, k_42665), NM(64), SITE(53995))); t85027->put(NM(754), element(get(element(classes_42650, k_42665), NM(64), SITE(53996)), 0.0)); t85027->put(NM(395), get(p_42666, NM(395), SITE(53997))); t85027->put(NM(115), lengthOf(get(n3_42648, NM(2032), SITE(53998)), SITE(53999))); Value{t85027}; })});
}
}
}
return null;
}
// frame4 175474
Value f6089(Value now4_43149) { Globals& G = *now_; 
(void)({ const Value t87113[] = {G.frame4_7004}; call(global(NM(2409), SITE(56182)), undefined, t87113, uint32_t(1)); });
if ((((num(now4_43149) - num(G.drawnAt_5879)) < 11.5) && less(now4_43149, G.drawnAt_5879, 3))) {
return undefined;
}
(void)(G.drawnAt_5879 = now4_43149);
if (truthy(({ const Value t87115 = G.sheet9_5774; !truthy(t87115) ? t87115 : Value(({ Value t87114 = G.laid2_5776; !equal(t87114, call(G.flatWay_5783, undefined, nullptr, uint32_t(0))); })); }))) {
(void)f6059(G.sheet9_5774, Value(true));
}
(void)({ const Value t87116 = G.report_203; ({ const Value t87117[] = {now4_43149}; invoke(t87116, NM(930), SITE(56183), t87117, uint32_t(1)); }); });
{ Finally fin_87118([&] {
(void)({ const Value t87119 = G.report_203; invoke(t87119, NM(942), SITE(56184), nullptr, uint32_t(0)); });
});
{
(void)f6090(now4_43149);
}
}
return undefined;
}
Value w6089(const Call& c) { (void)c;  return Value(f6089(c[0])); }
// function 115
Value w6129(const Call& c) { (void)c;   const double a2_43210 = num(c.fn->held_()[0]); const double b_43211 = num(c.fn->held_()[1]); const Value n3_43209 = c.fn->held_()[2];  Value __43212 = c[0]; Value i_43213 = c[1]; 
return Value((a2_43210 + ({ double t87431 = ((b_43211 - a2_43210) * num(i_43213)); (t87431 / (num(n3_43209) - 1.0)); })));
}
// setCar 512
Value w6167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_43319 = c[0]; 
(void)({ const Value t87848 = ({ const Value t87847[] = {car3_43319}; call(G.channels_55, undefined, t87847, uint32_t(1)); }); set(self, NM(236), t87848, SITE(56961)); t87848; });
(void)({ const Value t87849 = Value(object()); set(self, NM(2465), t87849, SITE(56962)); t87849; });
(void)({ const Value t87850 = get(self, NM(757), SITE(56963)); invoke(t87850, NM(178), SITE(56964), nullptr, uint32_t(0)); });
(void)({ const bool t87851 = true; set(get(self, NM(77), SITE(56965)), NM(2358), Value(t87851), SITE(56966)); t87851; });
return undefined;
}
// block 649
Value w6185(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t87971 = get(get(global(NM(5), SITE(57084)), NM(6), SITE(57085)), NM(18), SITE(57086)); ({ const Value t87972[] = {TX(4817)}; invoke(t87971, NM(2342), SITE(57087), t87972, uint32_t(1)); }); })) ? ({ const Value t87965[] = {Value((num(global(NM(9), SITE(57076))) * 0.372)), Value(330.0), Value(356.0)}; call(G.clamp_34, undefined, t87965, uint32_t(3)); }) : Value(({ Value t87970 = (truthy(get(G.EYE_73, NM(1781), SITE(57079))) ? ({ const Value t87966[] = {Value((num(global(NM(9), SITE(57077))) * 0.337)), Value(280.0), Value(322.0)}; call(G.clamp_34, undefined, t87966, uint32_t(3)); }) : ({ const Value t87967[] = {Value((num(global(NM(9), SITE(57078))) * 0.41)), Value(300.0), Value(392.0)}; call(G.clamp_34, undefined, t87967, uint32_t(3)); })); (num(t87970) - (truthy(({ const Value t87968 = get(get(global(NM(5), SITE(57080)), NM(6), SITE(57081)), NM(18), SITE(57082)); ({ const Value t87969[] = {TX(4812)}; invoke(t87968, NM(2342), SITE(57083), t87969, uint32_t(1)); }); })) ? 14.0 : 0.0)); })));
}
// draw 854
Value w6220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_43535 = c[0]; 
Value x_43536 = ({ const Value t88283 = get(self, NM(77), SITE(57372)); invoke(t88283, NM(1186), SITE(57373), nullptr, uint32_t(0)); });
if ((!truthy(x_43536) || !truthy(get(self, NM(401), SITE(57374))))) {
return undefined;
}
const Value t88284 = get(self, NM(77), SITE(57375)); needObject(t88284); Value w_43537 = get(t88284, NM(4), SITE(57376)); Value h4_43538 = get(t88284, NM(182), SITE(57377)); double lh_43539 = (num(h4_43538) / num(lengthOf(get(self, NM(401), SITE(57378)), SITE(57379)))); double L3_43540 = 0.0; double R3_43541 = ((lh_43539 < 40.0) ? 84.0 : 62.0); double W8_43542 = (num(w_43537) - R3_43541);
(void)({ const Value t88285 = get(self, NM(77), SITE(57380)); ({ const Value t88286[] = {Value(function(w6221, "", 1, {Value(L3_43540), Value(lh_43539), w_43537, Value(R3_43541), Value(W8_43542), h4_43538, self}, 2))}; invoke(t88285, NM(2466), SITE(57381), t88286, uint32_t(1)); }); });
double cnt_43543 = ({ Value t88287 = get(self, NM(110), SITE(57382)); Jmin(num(t88287), num(get(self, NM(115), SITE(57383)))); }); double dx_43544 = (W8_43542 / (num(get(self, NM(115), SITE(57384))) - 1.0));
(void)({ const Value t88288 = get(self, NM(401), SITE(57385)); ({ const Value t88289[] = {Value(function(w6223, "", 2, {Value(lh_43539), x_43536, Value(cnt_43543), Value(W8_43542), Value(dx_43544), t_43535, w_43537, self}, 2))}; invoke(t88288, NM(21), SITE(57386), t88289, uint32_t(1)); }); });
return undefined;
}
// max 2522
Value w6372(const Call& c) { (void)c;      
return Value(9000.0);
}
// function 2850
Value w6402(const Call& c) { (void)c;   const Value clk2_43682 = c.fn->held_()[0]; const Value p_44737 = c.fn->held_()[1]; const Value W8_44740 = c.fn->held_()[2];  const Value t91245 = listOf(c[0]); Value X_44746 = element(t91245, 0.0); Value y_44747 = element(t91245, 1.0); Value d_44748 = element(t91245, 2.0); Value a2_44749 = element(t91245, 3.0); Value b_44750 = element(t91245, 4.0); Value i_44751 = c[1]; 
{ double k_44752 = 0.0;
for (; (k_44752 <= 4.0); (k_44752 = (k_44752 + 1.0))) {
{
Value w_44753 = ({ const Value t91247[] = {Value((num(d_44748) * ((-52.0) + (20.0 * k_44752))))}; call(clk2_43682, undefined, t91247, uint32_t(1)); }); double c2_44754 = std::cos(num(w_44753)); double s2_44755 = std::sin(num(w_44753));
(void)({ const Value t91248 = p_44737; ({ const Value t91249[] = {((truthy(i_44751) ? (k_44752 == 4.0) : (k_44752 == 0.0)) ? TX(5472) : W8_44740), Value((truthy(Jmod(k_44752, 2.0)) ? 1.0 : 2.0)), add(X_44746, Value((c2_44754 * 20.5))), add(y_44747, Value((s2_44755 * 20.5))), add(X_44746, Value((c2_44754 * 15.8))), add(y_44747, Value((s2_44755 * 15.8)))}; invoke(t91248, NM(48), SITE(59167), t91249, uint32_t(6)); }); });
}
} }
(void)({ const Value t91250 = p_44737; ({ const Value t91251[] = {a2_44749, Value((num(X_44746) - (num(d_44748) * 11.0))), add(y_44747, Value(6.0)), Value(6.4), W8_44740, made(SHAPE(108), {Value(5.0)})}; invoke(t91250, NM(593), SITE(59168), t91251, uint32_t(6)); }); });
(void)({ const Value t91252 = p_44737; ({ const Value t91253[] = {b_44750, add(X_44746, Value((num(d_44748) * 11.0))), add(y_44747, Value(6.0)), Value(6.4), W8_44740, made(SHAPE(108), {Value(5.0)})}; invoke(t91252, NM(593), SITE(59169), t91253, uint32_t(6)); }); });
return undefined;
}
// back 4530
Value w6541(const Call& c) { Globals& G = *now_; (void)c;     Value p_45552 = c[0]; Value S37_45553 = c[1]; 
Value H6_45554 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t92725 = p_45552; ({ const Value t92726[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(1543), TX(5784), Value(1.2)}; invoke(t92725, NM(278), SITE(60125), t92726, uint32_t(5)); }); });
(void)({ const Value t92727 = p_45552; ({ const Value t92728[] = {H6_45554, Value(10.0), ({ const Value t92729 = p_45552; ({ const Value t92730[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(218), TX(1539), TX(5785)}; invoke(t92729, NM(1060), SITE(60126), t92730, uint32_t(7)); }); }), TX(4334), Value(1.4)}; invoke(t92727, NM(278), SITE(60127), t92728, uint32_t(5)); }); });
(void)({ const Value t92731 = p_45552; ({ const Value t92732[] = {({ const Value t92733 = H6_45554; ({ const Value t92734[] = {Value(function(w6542, "", 2, {}, 2))}; invoke(t92733, NM(16), SITE(60128), t92734, uint32_t(1)); }); }), Value(9.0), ({ const Value t92735 = p_45552; ({ const Value t92736[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(1534), TX(1543)}; invoke(t92735, NM(1060), SITE(60129), t92736, uint32_t(6)); }); }), TX(14)}; invoke(t92731, NM(278), SITE(60130), t92732, uint32_t(4)); }); });
(void)({ const Value t92737 = p_45552; ({ const Value t92738[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t92739 = p_45552; ({ const Value t92740[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t92739, NM(1696), SITE(60131), t92740, uint32_t(3)); }); })}; invoke(t92737, NM(231), SITE(60132), t92738, uint32_t(4)); }); });
(void)({ const Value t92741 = p_45552; ({ const Value t92742[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5349)}; invoke(t92741, NM(231), SITE(60133), t92742, uint32_t(4)); }); });
(void)({ const Value t92743 = p_45552; ({ const Value t92744[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(5786), TX(1448)}; invoke(t92743, NM(680), SITE(60134), t92744, uint32_t(5)); }); });
(void)({ const Value t92745 = p_45552; ({ const Value t92746[] = {S37_45553, Value(81.0), made(SHAPE(1107), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(5787), TX(5788), TX(5789)}), TX(5790)})}; invoke(t92745, NM(2504), SITE(60135), t92746, uint32_t(3)); }); });
(void)({ const Value t92747 = p_45552; ({ const Value t92748[] = {S37_45553, get(S37_45553, NM(1095), SITE(60136)), get(S37_45553, NM(288), SITE(60137)), Value(82.4), Value(2.6), TX(5790)}; invoke(t92747, NM(899), SITE(60138), t92748, uint32_t(6)); }); });
(void)({ const Value t92749 = p_45552; ({ const Value t92750[] = {S37_45553, Value(56.0), Value(14.0), TX(5787), made(SHAPE(1108), {made(SHAPE(1081), {Value(0.7), Value(0.13), Value(0.62)}), TX(1449)})}; invoke(t92749, NM(2505), SITE(60139), t92750, uint32_t(5)); }); });
(void)({ const Value t92751 = p_45552; ({ const Value t92752[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(5791)}; invoke(t92751, NM(47), SITE(60140), t92752, uint32_t(5)); }); });
(void)({ const Value t92753 = p_45552; ({ const Value t92754[] = {add(TX(5414), get(S37_45553, NM(2506), SITE(60141))), Value((-40.0)), Value(24.5), Value(7.6), TX(5788), made(SHAPE(1111), {Value(44.0)})}; invoke(t92753, NM(593), SITE(60142), t92754, uint32_t(6)); }); });
(void)({ const Value t92755 = p_45552; ({ const Value t92756[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(5792), TX(5793)}; invoke(t92755, NM(269), SITE(60143), t92756, uint32_t(7)); }); });
if (!truthy(get(p_45552, NM(2098), SITE(60144)))) {
(void)({ const Value t92757 = p_45552; ({ const Value t92758[] = {TX(5794), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t92757, NM(48), SITE(60145), t92758, uint32_t(6)); }); });
}
for (Walk t92759(({ const Value t92761 = listed({TX(5795), TX(3830), TX(5125), TX(5124)}); invoke(t92761, NM(51), SITE(60146), nullptr, uint32_t(0)); })); t92759.next();) { const Value t92760 = listOf(t92759.now()); Value i_45557 = element(t92760, 0.0); Value n3_45558 = element(t92760, 1.0);
{
double x_45559 = (64.0 + (double(i32(num(i_45557)) & i32(1.0)) * 40.0)); double y_45560 = ((-56.0) + (double(i32(num(i_45557)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t92762 = p_45552; ({ const Value t92763[] = {Value(x_45559), Value(y_45560), Value(36.0), Value(42.0), Value(4.0), ({ const Value t92764 = p_45552; ({ const Value t92765[] = {Value(x_45559), Value((y_45560 + 20.0)), Value(26.0)}; invoke(t92764, NM(1696), SITE(60147), t92765, uint32_t(3)); }); })}; invoke(t92762, NM(82), SITE(60148), t92763, uint32_t(6)); }); });
(void)({ const Value t92766 = p_45552; ({ const Value t92767[] = {Value((x_45559 + 1.6)), Value((y_45560 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(5796)}; invoke(t92766, NM(82), SITE(60149), t92767, uint32_t(6)); }); });
{ double k_45561 = 0.0;
for (; (k_45561 <= 4.0); (k_45561 = (k_45561 + 1.0))) {
{
Value a2_45562 = ({ const Value t92769[] = {Value(((-58.0) + (k_45561 * 29.0)))}; call(G.clk_97, undefined, t92769, uint32_t(1)); }); double c2_45563 = std::cos(num(a2_45562)); double q2_45564 = std::sin(num(a2_45562));
(void)({ const Value t92770 = p_45552; ({ const Value t92771[] = {(((!equal(i_45557, Value(3.0)) && (k_45561 == 4.0)) || (equal(i_45557, Value(3.0)) && !truthy(k_45561))) ? TX(1449) : TX(5787)), Value((truthy(Jmod(k_45561, 2.0)) ? 1.0 : 2.0)), Value(((x_45559 + 18.0) + (c2_45563 * 18.0))), Value(((y_45560 + 25.0) + (q2_45564 * 18.0))), Value(((x_45559 + 18.0) + (c2_45563 * 13.5))), Value(((y_45560 + 25.0) + (q2_45564 * 13.5)))}; invoke(t92770, NM(48), SITE(60150), t92771, uint32_t(6)); }); });
}
} }
(void)({ const Value t92772 = p_45552; ({ const Value t92773[] = {n3_45558, Value((x_45559 + 18.0)), Value((y_45560 + 34.5)), Value(7.4), TX(5788), made(SHAPE(1119), {Value(6.0), Value(27.0)})}; invoke(t92772, NM(593), SITE(60151), t92773, uint32_t(6)); }); });
}
}
return undefined;
}
// back 5786
Value w6640(const Call& c) { Globals& G = *now_; (void)c;     Value p_46086 = c[0]; Value S37_46087 = c[1]; Value D9_46088 = c[2]; 
(void)({ const Value t94622 = p_46086; ({ const Value t94623[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(6162)}; invoke(t94622, NM(47), SITE(61311), t94623, uint32_t(5)); }); });
(void)({ const Value t94624 = p_46086; ({ const Value t94625[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(6163)}; invoke(t94624, NM(47), SITE(61312), t94625, uint32_t(5)); }); });
(void)({ const Value t94626 = p_46086; ({ const Value t94627[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(6164)}; invoke(t94626, NM(47), SITE(61313), t94627, uint32_t(5)); }); });
{ double i_46089 = 0.0;
for (; (i_46089 < 40.0); (i_46089 = (i_46089 + 1.0))) {
{
double a2_46090 = (({ double t94629 = i_46089; (t94629 * G.TAU2_95); }) / 40.0);
(void)({ const Value t94630 = p_46086; ({ const Value t94631[] = {TX(6165), Value(1.0), Value((std::cos(a2_46090) * 89.0)), Value((std::sin(a2_46090) * 89.0)), Value((std::cos(a2_46090) * 99.0)), Value((std::sin(a2_46090) * 99.0))}; invoke(t94630, NM(48), SITE(61314), t94631, uint32_t(6)); }); });
}
} }
for (Walk t94632(listed({Value((-1.0)), Value(1.0)})); t94632.next();) { Value m3_46091 = t94632.now();
(void)({ const Value t94633 = p_46086; ({ const Value t94634[] = {listed({Value((num(m3_46091) * 70.0)), Value((-9.0)), Value((num(m3_46091) * 90.0)), Value((-7.0)), Value((num(m3_46091) * 90.0)), Value(7.0), Value((num(m3_46091) * 70.0)), Value(9.0)}), Value(0.0), TX(6166)}; invoke(t94633, NM(278), SITE(61315), t94634, uint32_t(3)); }); });
}
(void)({ const Value t94635 = p_46086; ({ const Value t94636[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t94637 = p_46086; ({ const Value t94638[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t94637, NM(1696), SITE(61316), t94638, uint32_t(3)); }); })}; invoke(t94635, NM(231), SITE(61317), t94636, uint32_t(4)); }); });
(void)({ const Value t94639 = p_46086; ({ const Value t94640[] = {Value(0.0), Value(0.0), Value(82.5), TX(1710)}; invoke(t94639, NM(231), SITE(61318), t94640, uint32_t(4)); }); });
(void)({ const Value t94641 = p_46086; ({ const Value t94642[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t94643 = p_46086; ({ const Value t94644[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t94643, NM(1045), SITE(61319), t94644, uint32_t(3)); }); })}; invoke(t94641, NM(231), SITE(61320), t94642, uint32_t(4)); }); });
(void)({ const Value t94645 = p_46086; ({ const Value t94646[] = {Value(0.0), Value(4.0), Value(52.0), TX(5178)}; invoke(t94645, NM(231), SITE(61321), t94646, uint32_t(4)); }); });
(void)({ const Value t94647 = p_46086; ({ const Value t94648[] = {S37_46087, Value(51.0), made(SHAPE(1149), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5649), TX(5649), Value(0.0)}), TX(6167)})}; invoke(t94647, NM(2504), SITE(61322), t94648, uint32_t(3)); }); });
(void)({ const Value t94649 = p_46086; ({ const Value t94650[] = {S37_46087, get(S37_46087, NM(1095), SITE(61323)), get(S37_46087, NM(288), SITE(61324)), Value(50.6), Value(2.0), TX(6167)}; invoke(t94649, NM(899), SITE(61325), t94650, uint32_t(6)); }); });
(void)({ const Value t94651 = p_46086; ({ const Value t94652[] = {S37_46087, Value(35.0), Value(11.5), TX(5649), made(SHAPE(1108), {G.SANS_126, TX(6168)})}; invoke(t94651, NM(2505), SITE(61326), t94652, uint32_t(5)); }); });
{ double i_46092 = 0.0;
for (; (i_46092 < 5.0); (i_46092 = (i_46092 + 1.0))) {
{
Value a2_46093 = ({ const Value t94654[] = {Value(((-76.0) + (i_46092 * 38.0)))}; call(G.clk_97, undefined, t94654, uint32_t(1)); });
(void)({ const Value t94655 = p_46086; ({ const Value t94656[] = {Value((std::cos(num(a2_46093)) * 68.0)), Value((4.0 + (std::sin(num(a2_46093)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1177), {Value(4.0), TX(5367), Value(1.0)})}; invoke(t94655, NM(1131), SITE(61327), t94656, uint32_t(6)); }); });
}
} }
(void)({ const Value t94657 = p_46086; ({ const Value t94658[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(5151), TX(5966)}; invoke(t94657, NM(82), SITE(61328), t94658, uint32_t(7)); }); });
(void)({ const Value t94659 = p_46086; ({ const Value t94660[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(5151), TX(5966)}; invoke(t94659, NM(82), SITE(61329), t94660, uint32_t(7)); }); });
return undefined;
}
// X 6005
Value w6666(const Call& c) { (void)c;     Value f3_46193 = c[0]; 
return Value(((-96.0) + (192.0 * num(f3_46193))));
}
// fits3 6801
double f6746(Value s3_46591, Value x_46584, double room8_46588) { Globals& G = *now_; 
(void)({ const Value t96084 = ({ const Value t96083[] = {Value(13.0), Value(600.0)}; call(G.F_31, undefined, t96083, uint32_t(2)); }); set(x_46584, NM(24), t96084, SITE(62553)); t96084; });
return Jmin(13.0, ((13.0 * room8_46588) / num(get(({ const Value t96085 = x_46584; ({ const Value t96086[] = {s3_46591}; invoke(t96085, NM(26), SITE(62554), t96086, uint32_t(1)); }); }), NM(27), SITE(62555)))));
}
// on 7168
Value w6792(const Call& c) { Globals& G = *now_; (void)c;     Value p_46786 = c[0]; Value v_46787 = c[1]; Value t_46788 = c[2]; 
Value I2_46789 = TX(6368); double n3_46791 = 38.0;
{ double i_46793 = 0.0;
for (; (i_46793 < n3_46791); (i_46793 = (i_46793 + 1.0))) {
(void)({ const Value t96377[] = {p_46786, Value(0.0), Value(4.2), Value((({ double t96379 = (i_46793 / n3_46791); (t96379 >= ({ Value t96378 = get(v_46787, NM(1095), SITE(62785)); (num(t96378) / num(get(v_46787, NM(288), SITE(62786)))); })); }) ? 7.0 : 7.8)), Value(9.8), add(f6793((i_46793 / n3_46791)), Value(0.012)), Value((num(f6793(((i_46793 + 1.0) / n3_46791))) - 0.012)), (({ double t96381 = (i_46793 / n3_46791); (t96381 < ({ Value t96380 = get(v_46787, NM(0), SITE(62787)); (num(t96380) / num(get(v_46787, NM(288), SITE(62788)))); })); }) ? I2_46789 : TX(6369))}; call(G.wedge_177, undefined, t96377, uint32_t(8)); });
} }
{ double i_46794 = 0.0;
for (; ({ double t96383 = i_46794; (t96383 <= (num(get(v_46787, NM(288), SITE(62789))) / 1000.0)); }); (void)(i_46794 = (i_46794 + 2.0))) {
{
Value g_46795 = f6793(({ double t96384 = (i_46794 * 1000.0); (t96384 / num(get(v_46787, NM(288), SITE(62790)))); }));
(void)({ const Value t96385 = p_46786; ({ const Value t96386[] = {Value(i_46794), Value((std::cos(num(g_46795)) * 5.9)), Value((3.8 + (std::sin(num(g_46795)) * 5.7))), Value(1.1), I2_46789}; invoke(t96385, NM(2435), SITE(62791), t96386, uint32_t(5)); }); });
}
} }
(void)({ const Value t96387 = p_46786; ({ const Value t96388[] = {get(v_46787, NM(897), SITE(62792)), Value(0.0), Value(1.4), Value(2.4), I2_46789, Value(0.0), made(SHAPE(1176), {Value(0.06)})}; invoke(t96387, NM(2511), SITE(62793), t96388, uint32_t(7)); }); });
(void)({ const Value t96389 = p_46786; ({ const Value t96390[] = {get(G.U_21, NM(115), SITE(62794)), Value(0.0), Value(3.6), Value(1.05), I2_46789}; invoke(t96389, NM(2549), SITE(62795), t96390, uint32_t(5)); }); });
(void)({ const Value t96391 = p_46786; ({ const Value t96392[] = {TX(5608), Value((-8.8)), Value((-4.6)), Value(1.5), I2_46789}; invoke(t96391, NM(1500), SITE(62796), t96392, uint32_t(5)); }); });
(void)({ const Value t96393 = p_46786; ({ const Value t96394[] = {Value(Jround(num(get(v_46787, NM(1469), SITE(62797))))), Value((-6.4)), Value((-4.6)), Value(1.3), I2_46789, Value(0.0)}; invoke(t96393, NM(2511), SITE(62798), t96394, uint32_t(6)); }); });
(void)({ const Value t96395 = p_46786; ({ const Value t96396[] = {TX(5609), Value(6.0), Value((-4.6)), Value(1.5), I2_46789}; invoke(t96395, NM(1500), SITE(62799), t96396, uint32_t(5)); }); });
(void)({ const Value t96397 = p_46786; ({ const Value t96398[] = {Value(Jround(num(get(v_46787, NM(2318), SITE(62800))))), Value(8.6), Value((-4.6)), Value(1.3), I2_46789, Value(0.0)}; invoke(t96397, NM(2511), SITE(62801), t96398, uint32_t(6)); }); });
return undefined;
}
// half5 7404
Value f6811(Value c2_46855) { 
return (truthy(get(c2_46855, NM(4), SITE(62906))) ? Value((num(get(c2_46855, NM(4), SITE(62904))) / 2.0)) : ({ const Value t96524 = get(c2_46855, NM(126), SITE(62905)); truthy(t96524) ? t96524 : Value(0.0); }));
}
// function 7440
Value w6829(const Call& c) { (void)c;     Value c3_46908 = c[0]; 
return ({ const bool t96608 = equal(get(c3_46908, NM(135), SITE(63016)), TX(6381)); !t96608 ? Value(t96608) : get(c3_46908, NM(1956), SITE(63017)); });
}
// dial 7699
Value w6862(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47040 = c[0]; Value c2_47041 = c[1]; Value ink_47042 = c[2]; Value on13_47043 = c[3]; 
const Value t96969 = c2_47041; needObject(t96969); Value X_47044 = get(t96969, NM(7), SITE(63350)); Value Y_47045 = get(t96969, NM(241), SITE(63351)); Value r_47046 = get(t96969, NM(126), SITE(63352)); Value hi_47047 = get(t96969, NM(621), SITE(63353)); Value step4_47048 = get(t96969, NM(397), SITE(63354)); Value kc_47049 = get(p_47040, NM(2547), SITE(63355)); Value x_47050 = get(p_47040, NM(7), SITE(63356)); Value I2_47051 = get(c2_47041, NM(2502), SITE(63357)); Value H6_47052 = ({ const Value t96970[] = {get(c2_47041, NM(1273), SITE(63358)), ({ const Value t96971[] = {get(c2_47041, NM(1273), SITE(63359)), c2_47041}; call(G.glowOf_195, undefined, t96971, uint32_t(2)); })}; call(ink_47042, undefined, t96970, uint32_t(2)); }); double ro_47053 = (num(r_47046) * 0.95); Value sub2_47054 = (equal(get(c2_47041, NM(135), SITE(63363)), TX(5097)) ? ({ const Value t96972 = get(c2_47041, NM(1514), SITE(63360)); truthy(t96972) ? t96972 : get(c2_47041, NM(97), SITE(63361)); }) : ({ const Value t96973 = get(c2_47041, NM(1514), SITE(63362)); truthy(t96973) ? t96973 : Value((less(step4_47048, Value(1000.0), 3) ? (((num(r_47046) * num(kc_47049)) > 38.0) ? 10.0 : 5.0) : 5.0)); })); double half5_47055 = (num(sub2_47054) / 2.0); Value redden_47056 = (less(get(c2_47041, NM(1095), SITE(63365)), hi_47047, 0) ? get(c2_47041, NM(1095), SITE(63364)) : Value(INFINITY));
if (truthy(get(c2_47041, NM(325), SITE(63366)))) {
(void)({ const Value t96974 = p_47040; ({ const Value t96975[] = {X_47044, Y_47045, Value((num(r_47046) * (truthy(get(c2_47041, NM(1131), SITE(63367))) ? 0.42 : 0.52))), ({ const Value t96976[] = {get(c2_47041, NM(325), SITE(63368)), ({ Value t96978; t96978 = ({ const Value t96979 = get(c2_47041, NM(2553), SITE(63369)); if (t96979.none()) goto L96977; element(t96979, 0.0); }); L96977: t96978; })}; call(ink_47042, undefined, t96976, uint32_t(2)); })}; invoke(t96974, NM(231), SITE(63370), t96975, uint32_t(4)); }); });
}
if (truthy(get(c2_47041, NM(47), SITE(63371)))) {
(void)({ const Value t96980 = p_47040; ({ const Value t96981[] = {X_47044, Y_47045, Value((num(r_47046) * num(element(get(c2_47041, NM(47), SITE(63372)), 1.0)))), Value(f6863(Value(0.03), r_47046, kc_47049)), ({ const Value t96982[] = {element(get(c2_47041, NM(47), SITE(63373)), 0.0), TX(5222)}; call(ink_47042, undefined, t96982, uint32_t(2)); })}; invoke(t96980, NM(47), SITE(63374), t96981, uint32_t(5)); }); });
}
if (truthy(get(c2_47041, NM(565), SITE(63375)))) {
(void)({ const Value t96983 = p_47040; ({ const Value t96984[] = {X_47044, Y_47045, Value((num(r_47046) * 0.9)), Value((num(r_47046) * 0.06)), ({ const Value t96985[] = {get(c2_47041, NM(565), SITE(63376)), get(c2_47041, NM(115), SITE(63377))}; call(ink_47042, undefined, t96985, uint32_t(2)); }), ({ const Value t96986 = self; ({ const Value t96987[] = {c2_47041, Value(0.0)}; invoke(t96986, NM(2559), SITE(63378), t96987, uint32_t(2)); }); }), ({ const Value t96988 = self; ({ const Value t96989[] = {c2_47041, hi_47047}; invoke(t96988, NM(2559), SITE(63379), t96989, uint32_t(2)); }); })}; invoke(t96983, NM(47), SITE(63380), t96984, uint32_t(7)); }); });
}
if (truthy(({ const Value t96991 = get(c2_47041, NM(71), SITE(63381)); !truthy(t96991) ? t96991 : Value(({ Value t96990 = element(get(c2_47041, NM(71), SITE(63382)), 1.0); less(t96990, get(c2_47041, NM(1095), SITE(63383)), 0); })); }))) {
(void)({ const Value t96992 = p_47040; ({ const Value t96993[] = {X_47044, Y_47045, Value((num(r_47046) * 0.9)), Value((num(r_47046) * 0.07)), ({ const Value t96994[] = {TX(6397), TX(6397)}; call(ink_47042, undefined, t96994, uint32_t(2)); }), ({ const Value t96995 = self; ({ const Value t96996[] = {c2_47041, element(get(c2_47041, NM(71), SITE(63384)), 0.0)}; invoke(t96995, NM(2559), SITE(63385), t96996, uint32_t(2)); }); }), ({ const Value t96997 = self; ({ const Value t96998[] = {c2_47041, element(get(c2_47041, NM(71), SITE(63386)), 1.0)}; invoke(t96997, NM(2559), SITE(63387), t96998, uint32_t(2)); }); })}; invoke(t96992, NM(47), SITE(63388), t96993, uint32_t(7)); }); });
}
Value kind3_47058 = (equal(get(c2_47041, NM(135), SITE(63390)), TX(5096)) ? ({ const Value t96999 = get(c2_47041, NM(754), SITE(63389)); truthy(t96999) ? t96999 : TX(6398); }) : Value(0.0));
if ((less(redden_47056, hi_47047, 0) && equal(kind3_47058, TX(1606)))) {
(void)({ const Value t97000 = p_47040; ({ const Value t97001[] = {X_47044, Y_47045, Value((num(r_47046) * 0.91)), Value((num(r_47046) * 0.07)), H6_47052, ({ const Value t97002 = self; ({ const Value t97003[] = {c2_47041, redden_47056}; invoke(t97002, NM(2559), SITE(63391), t97003, uint32_t(2)); }); }), ({ const Value t97004 = self; ({ const Value t97005[] = {c2_47041, hi_47047}; invoke(t97004, NM(2559), SITE(63392), t97005, uint32_t(2)); }); })}; invoke(t97000, NM(47), SITE(63393), t97001, uint32_t(7)); }); });
}
if ((less(redden_47056, hi_47047, 0) && equal(kind3_47058, TX(2255)))) {
{
double n4_47074 = Jmax(3.0, Jround(((num(hi_47047) - num(redden_47056)) / 125.0)));
{ double i_47075 = 0.0;
for (; (i_47075 < n4_47074); (i_47075 = (i_47075 + 1.0))) {
{
Value a2_47076 = ({ const Value t97007 = self; ({ const Value t97008[] = {c2_47041, ({ const Value t97009[] = {redden_47056, hi_47047, Value((i_47075 / n4_47074))}; call(G.mix2_149, undefined, t97009, uint32_t(3)); })}; invoke(t97007, NM(2559), SITE(63394), t97008, uint32_t(2)); }); }); Value b_47077 = ({ const Value t97010 = self; ({ const Value t97011[] = {c2_47041, ({ const Value t97012[] = {redden_47056, hi_47047, Value(((i_47075 + 0.6) / n4_47074))}; call(G.mix2_149, undefined, t97012, uint32_t(3)); })}; invoke(t97010, NM(2559), SITE(63395), t97011, uint32_t(2)); }); });
(void)({ const Value t97013 = p_47040; ({ const Value t97014[] = {X_47044, Y_47045, Value((num(r_47046) * 0.9)), Value((num(r_47046) * 0.1)), H6_47052, a2_47076, b_47077}; invoke(t97013, NM(47), SITE(63396), t97014, uint32_t(7)); }); });
}
} }
}
}
if (truthy(({ const Value t97015 = get(c2_47041, NM(572), SITE(63397)); !truthy(t97015) ? t97015 : Value(less(get(c2_47041, NM(572), SITE(63398)), redden_47056, 0)); }))) {
{
double n4_47078 = Jmax(2.0, Jround(((num(redden_47056) - num(get(c2_47041, NM(572), SITE(63399)))) / 250.0)));
{ double i_47079 = 0.0;
for (; (i_47079 < n4_47078); (i_47079 = (i_47079 + 1.0))) {
(void)({ const Value t97017 = p_47040; ({ const Value t97018[] = {X_47044, Y_47045, Value((num(r_47046) * 0.9)), Value((num(r_47046) * 0.07)), ({ const Value t97019[] = {TX(6399), TX(6399)}; call(ink_47042, undefined, t97019, uint32_t(2)); }), ({ const Value t97020 = self; ({ const Value t97021[] = {c2_47041, ({ const Value t97022[] = {get(c2_47041, NM(572), SITE(63400)), redden_47056, Value((i_47079 / n4_47078))}; call(G.mix2_149, undefined, t97022, uint32_t(3)); })}; invoke(t97020, NM(2559), SITE(63401), t97021, uint32_t(2)); }); }), ({ const Value t97023 = self; ({ const Value t97024[] = {c2_47041, ({ const Value t97025[] = {get(c2_47041, NM(572), SITE(63402)), redden_47056, Value(((i_47079 + 0.6) / n4_47078))}; call(G.mix2_149, undefined, t97025, uint32_t(3)); })}; invoke(t97023, NM(2559), SITE(63403), t97024, uint32_t(2)); }); })}; invoke(t97017, NM(47), SITE(63404), t97018, uint32_t(7)); }); });
} }
}
}
double st4_47059 = (num(step4_47048) / num(sub2_47054));
double gap3_47060 = ((std::fabs(({ Value t97030 = ({ const Value t97026 = self; ({ const Value t97027[] = {c2_47041, Value(st4_47059)}; invoke(t97026, NM(2559), SITE(63405), t97027, uint32_t(2)); }); }); (num(t97030) - num(({ const Value t97028 = self; ({ const Value t97029[] = {c2_47041, Value(0.0)}; invoke(t97028, NM(2559), SITE(63406), t97029, uint32_t(2)); }); }))); })) * ro_47053) * num(kc_47049));
Value skip_47061 = ((gap3_47060 < 2.6) ? (truthy(Jmod(num(sub2_47054), 2.0)) ? sub2_47054 : Value(2.0)) : Value(1.0));
(void)(st4_47059 = (st4_47059 * num(skip_47061)));
double n3_47062 = Jround((num(hi_47047) / st4_47059));
{ double i_47080 = 0.0;
for (; (i_47080 <= n3_47062); (i_47080 = (i_47080 + 1.0))) {
{
double v_47081 = ({ double t97032 = i_47080; (t97032 * st4_47059); }); double b_47082 = ((std::fabs(({ double t97034 = (v_47081 / num(step4_47048)); (t97034 - Jround((v_47081 / num(step4_47048)))); })) < 0.000001) ? 0.0 : (((Jmod(half5_47055, 1.0) == 0.0) && (std::fabs(({ double t97033 = ((v_47081 / num(step4_47048)) * 2.0); (t97033 - Jround(((v_47081 / num(step4_47048)) * 2.0))); })) < 0.000001)) ? 1.0 : 2.0)); Value a2_47083 = ({ const Value t97035 = self; ({ const Value t97036[] = {c2_47041, Value(v_47081)}; invoke(t97035, NM(2559), SITE(63407), t97036, uint32_t(2)); }); }); double C5_47084 = std::cos(num(a2_47083)); double s2_47085 = std::sin(num(a2_47083)); double l_47086 = (num(element(listed({Value((truthy(get(c2_47041, NM(2552), SITE(63408))) ? 0.1 : 0.14)), Value(0.1), Value(0.065)}), b_47082)) * num(r_47046));
(void)({ const Value t97037 = p_47040; ({ const Value t97038[] = {((v_47081 >= (num(redden_47056) - 1.0)) ? H6_47052 : I2_47051), Value(f6863(element(listed({Value((truthy(get(c2_47041, NM(2552), SITE(63409))) ? 0.07 : 0.034)), Value(0.024), Value(0.016)}), b_47082), r_47046, kc_47049)), add(X_47044, Value((C5_47084 * ro_47053))), add(Y_47045, Value((s2_47085 * ro_47053))), add(X_47044, Value((C5_47084 * (ro_47053 - l_47086)))), add(Y_47045, Value((s2_47085 * (ro_47053 - l_47086))))}; invoke(t97037, NM(48), SITE(63410), t97038, uint32_t(6)); }); });
}
} }
Box* h4_47063 = box(Value(0.0));
double full_47064 = ({ double t97040 = (num(r_47046) * num(({ const Value t97039 = get(c2_47041, NM(2560), SITE(63411)); truthy(t97039) ? t97039 : Value((truthy(get(c2_47041, NM(1131), SITE(63412))) ? 0.145 : 0.165)); }))); Jmax(t97040, (G.LEAST2_157 / num(kc_47049))); }); double least_47065 = (G.LEAST2_157 / num(kc_47049)); Value far7_47066 = ({ Value t97043 = ({ const Value t97041 = get(get(c2_47041, NM(121), SITE(63413)), NM(4), SITE(63414)); truthy(t97041) ? t97041 : Value(0.6); }); add(t97043, ({ const Value t97042 = get(get(c2_47041, NM(121), SITE(63415)), NM(303), SITE(63416)); !t97042.none() ? t97042 : Value(0.24); })); }); Value at14_47068 = Value(function(w6865, "at14", 1, {c2_47041, Value(reinterpret_cast<uint64_t>(h4_47063), 0), Value(ro_47053), r_47046, X_47044, Y_47045, far7_47066, self}, 2));
Value from3_47069 = ({ const Value t97044 = get(c2_47041, NM(100), SITE(63417)); truthy(t97044) ? t97044 : Value(0.0); });
Box* list5_47070 = box(Value(array()));
for (Walk t97045(listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(10.0)})); t97045.next();) { Value every_47096 = t97045.now();
for (Walk t97046(listed({Value(1.0), Value(0.88), Value(0.77)})); t97046.next();) { Value f3_47097 = t97046.now();
{
(void)(h4_47063->v = Value(Jmax((full_47064 * num(f3_47097)), least_47065)));
(void)(list5_47070->v = Value(array()));
{ Value v_47098 = from3_47069;
for (; ({ Value t97049 = v_47098; less(t97049, add(hi_47047, Value(1.0)), 2); }); (void)(v_47098 = ({ Value t97047 = v_47098; add(t97047, Value((num(step4_47048) * num(every_47096)))); }))) {
(void)({ const Value t97050 = list5_47070->v; ({ const Value t97051[] = {({ const Value t97052[] = {v_47098}; call(at14_47068, undefined, t97052, uint32_t(1)); })}; invoke(t97050, NM(2), SITE(63418), t97051, uint32_t(1)); }); });
} }
if (truthy(({ const Value t97053 = list5_47070->v; ({ const Value t97054[] = {Value(function(w6866, "", 2, {Value(reinterpret_cast<uint64_t>(list5_47070), 0), Value(reinterpret_cast<uint64_t>(h4_47063), 0)}, 2))}; invoke(t97053, NM(304), SITE(63419), t97054, uint32_t(1)); }); }))) {
goto brk_out;
}
if (less(h4_47063->v, Value(least_47065), 2)) {
break;
}
}
}
}
brk_out:;
(void)({ const Value t97055 = get(c2_47041, NM(135), SITE(63420)); set(self, NM(53), t97055, SITE(63421)); t97055; });
for (Walk t97056(list5_47070->v); t97056.next();) { const Value t97057 = listOf(t97056.now()); Value s2_47101 = element(t97057, 0.0); Value a2_47102 = element(t97057, 1.0); Value b_47103 = element(t97057, 2.0); Value v_47104 = element(t97057, 4.0);
(void)({ const Value t97058 = self; ({ const Value t97059[] = {p_47040, s2_47101, a2_47102, b_47103, h4_47063->v, ((less(v_47104, Value((num(redden_47056) - 1.0)), 3) && !equal(kind3_47058, TX(6400))) ? H6_47052 : I2_47051), get(c2_47041, NM(121), SITE(63422))}; invoke(t97058, NM(1741), SITE(63423), t97059, uint32_t(7)); }); });
}
double small11_47071 = Jmax((num(r_47046) * 0.115), least_47065); Value dim12_47072 = ({ const Value t97060[] = {get(c2_47041, NM(239), SITE(63424)), get(c2_47041, NM(115), SITE(63425)), Value(0.8)}; call(ink_47042, undefined, t97060, uint32_t(3)); });
if ((small11_47071 < (num(r_47046) * 0.2))) {
{
if (equal(get(c2_47041, NM(135), SITE(63426)), TX(5097))) {
{
Value y_47105 = ({ const Value t97062 = get(c2_47041, NM(2561), SITE(63427)); !t97062.none() ? t97062 : Value((truthy(({ const bool t97061 = less(get(c2_47041, NM(741), SITE(63429)), Value(0.0), 1); t97061 ? Value(t97061) : get(c2_47041, NM(2532), SITE(63430)); })) ? (-0.34) : (equal(get(c2_47041, NM(188), SITE(63428)), Value(1.0)) ? 0.37 : 0.5))); });
(void)({ const Value t97063 = p_47040; ({ const Value t97064[] = {get(G.U_21, NM(115), SITE(63431)), X_47044, add(Y_47045, Value((num(r_47046) * num(y_47105)))), Value(small11_47071), (truthy(({ const Value t97066 = get(c2_47041, NM(325), SITE(63432)); !truthy(t97066) ? t97066 : get(c2_47041, NM(203), SITE(63433)); })) ? ({ const Value t97065[] = {TX(6401)}; call(ink_47042, undefined, t97065, uint32_t(1)); }) : dim12_47072), TX(11), Value(500.0)}; invoke(t97063, NM(2549), SITE(63434), t97064, uint32_t(7)); }); });
}
} else {
for (Walk t97067(({ const Value t97069 = get(c2_47041, NM(593), SITE(63435)); truthy(t97069) ? t97069 : Value(array()); })); t97067.next();) { const Value t97068 = listOf(t97067.now()); Value s2_47106 = element(t97068, 0.0); Value a2_47107 = element(t97068, 1.0); Value b_47108 = element(t97068, 2.0);
if (((num(r_47046) * num(kc_47049)) > 34.0)) {
(void)({ const Value t97070 = p_47040; ({ const Value t97071[] = {s2_47106, add(X_47044, Value((num(a2_47107) * num(r_47046)))), add(Y_47045, Value((num(b_47108) * num(r_47046)))), Value(Jmin(small11_47071, (num(r_47046) * 0.125))), dim12_47072, TX(11), Value(500.0), Value(0.9)}; invoke(t97070, NM(2549), SITE(63436), t97071, uint32_t(8)); }); });
}
}
}
}
}
if (equal(get(c2_47041, NM(188), SITE(63437)), Value(1.0))) {
{
(void)({ const Value t97072 = p_47040; ({ const Value t97073[] = {listed({Value((num(X_47044) - (num(r_47046) * 0.4))), add(Y_47045, Value((num(r_47046) * 0.5))), add(X_47044, Value((num(r_47046) * 0.4))), add(Y_47045, Value((num(r_47046) * 0.5))), add(X_47044, Value((num(r_47046) * 0.52))), add(Y_47045, Value((num(r_47046) * 0.97))), Value((num(X_47044) - (num(r_47046) * 0.52))), add(Y_47045, Value((num(r_47046) * 0.97)))}), Value(0.3), ({ const Value t97074[] = {TX(5542)}; call(ink_47042, undefined, t97074, uint32_t(1)); }), ({ const Value t97075[] = {TX(5771)}; call(ink_47042, undefined, t97075, uint32_t(1)); }), Value(0.14)}; invoke(t97072, NM(278), SITE(63438), t97073, uint32_t(5)); }); });
}
}
if (truthy(get(c2_47041, NM(2532), SITE(63439)))) {
{
double h1_47109 = Jmax((num(r_47046) * 0.15), least_47065);
(void)({ const Value t97076 = made(SHAPE(1198), {X_47044, add(Y_47045, Value((num(r_47046) * 0.52))), Value(Jmax((h1_47109 * 4.6), (num(r_47046) * 0.62))), Value((h1_47109 * 1.55)), get(c2_47041, NM(2532), SITE(63440)), (truthy(get(c2_47041, NM(2563), SITE(63441))) ? TX(6402) : TX(6403)), TX(6404), TX(6405), get(c2_47041, NM(2563), SITE(63442)), get(c2_47041, NM(121), SITE(63443))}); set(c2_47041, NM(269), t97076, SITE(63444)); t97076; });
(void)({ const Value t97077 = self; ({ const Value t97078[] = {p_47040, get(c2_47041, NM(269), SITE(63445)), ink_47042, on13_47043}; invoke(t97077, NM(2532), SITE(63446), t97078, uint32_t(4)); }); });
}
}
if (truthy(get(c2_47041, NM(741), SITE(63447)))) {
{
double h1_47110 = Jmax((num(r_47046) * 0.125), least_47065);
(void)({ const Value t97079 = made(SHAPE(1199), {add(Y_47045, Value((num(r_47046) * num(get(c2_47041, NM(741), SITE(63448)))))), Value(h1_47110)}); set(c2_47041, NM(2558), t97079, SITE(63449)); t97079; });
(void)({ Value t97085 = get(c2_47041, NM(2558), SITE(63451)); ({ const Value t97084 = listed({({ const Value t97080[] = {TX(5332)}; call(ink_47042, undefined, t97080, uint32_t(1)); }), ({ const Value t97081[] = {TX(6406), ({ const Value t97082 = get(c2_47041, NM(115), SITE(63450)); truthy(t97082) ? t97082 : TX(6407); })}; call(ink_47042, undefined, t97081, uint32_t(2)); }), ({ const Value t97083[] = {TX(6408)}; call(ink_47042, undefined, t97083, uint32_t(1)); })}); set(t97085, NM(173), t97084, SITE(63452)); t97084; }); });
}
}
return undefined;
}
// way 8017
Value w6891(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1955), SITE(63894))) ? TX(6419) : (truthy(({ const Value t97503 = ({ const Value t97502 = ({ const Value t97498 = regex(TX(6421), ""); ({ const Value t97499[] = {get(global(NM(2577), SITE(63886)), NM(390), SITE(63887))}; invoke(t97498, NM(210), SITE(63888), t97499, uint32_t(1)); }); }); !truthy(t97502) ? t97502 : ({ const Value t97500 = get(global(NM(2577), SITE(63889)), NM(2578), SITE(63890)); ({ const Value t97501[] = {TX(6422)}; invoke(t97500, NM(354), SITE(63891), t97501, uint32_t(1)); }); }); }); !truthy(t97503) ? t97503 : Value(!equal(get(global(NM(2577), SITE(63892)), NM(2579), SITE(63893)), TX(6423))); })) ? TX(6420) : (truthy(get(global(NM(1109), SITE(63884)), NM(2576), SITE(63885))) ? TX(3221) : TX(2))));
}
// function 9929
Value w7061(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48035 = c.fn->held_()[0]; const Value G16_48036 = c.fn->held_()[1]; const Value world_48034 = c.fn->held_()[2]; const Value key7_48038 = c.fn->held_()[3]; const Value n3_48037 = c.fn->held_()[4];  Value __48040 = c[0]; Value e_48041 = c[1]; 
double a2_48042 = std::ceil((num(add(get(t_48035, NM(77), SITE(65259)), Value(170.0))) / num(G16_48036))); double b_48043 = std::floor(((num(get(t_48035, NM(75), SITE(65260))) - 190.0) / num(G16_48036)));
return Value(std::floor((a2_48042 + (((b_48043 - a2_48042) * num(({ Value t99144 = add(e_48041, Value(0.2)); add(t99144, Value((0.6 * num(({ const Value t99143[] = {get(world_48034, NM(106), SITE(65261)), add(Value(1990.0), e_48041), key7_48038, Value(double(i32(num(get(t_48035, NM(77), SITE(65262)))) | i32(0.0)))}; call(G.hash_224, undefined, t99143, uint32_t(4)); }))))); }))) / num(n3_48037)))));
}
// over 11944
Value w7176(const Call& c) { (void)c;     Value terrace4_48611 = c[0]; 
return Value(function(w7177, "", 9, {terrace4_48611}, 2));
}
// at14 12767
double f7245(Value p_48989, Value l_48984, Value T4_48985) { 
return ({ double t101284 = ({ Value t101283 = get(p_48989, NM(7), SITE(66690)); (num(t101283) - num(get(element(l_48984, 0.0), NM(7), SITE(66691)))); }); (t101284 / num(get(T4_48985, NM(235), SITE(66692)))); });
}
// before 12798
Value w7255(const Call& c) { Globals& G = *now_; (void)c;     Value K_49018 = c[0]; Value i_49019 = c[1]; Value z_49020 = c[2]; Value wide4_49021 = c[3]; Value more7_49022 = c[4]; 
double m3_49023 = ({ Value t101306 = get(K_49018, NM(181), SITE(66719)); (num(t101306) / num(add(z_49020, get(K_49018, NM(285), SITE(66720))))); }); Value mat5_49024 = ({ const Value t101307[] = {K_49018, z_49020}; call(G.matAt_511, undefined, t101307, uint32_t(2)); }); Value sd_49025 = get(i_49019, NM(106), SITE(66721));
{ Box* e_49026 = box(Value(0.0));
for (bool t101308 = false;; t101308 = true) { if (t101308) { e_49026 = box(e_49026->v); (e_49026->v = Value((num(e_49026->v) + 1.0)));
 } if (!({ Value t101309 = e_49026->v; less(t101309, Value((num(wide4_49021) / 13.0)), 0); })) break;
{
double X_49027 = ({ double t101313 = ({ double t101311 = ({ Value t101310 = get(i_49019, NM(77), SITE(66722)); (num(t101310) - (num(wide4_49021) / 2.0)); }); (t101311 + (num(add(e_49026->v, Value(0.5))) * 13.0)); }); (t101313 + (3.0 * num(({ const Value t101312[] = {sd_49025, e_49026->v, Value(41.0)}; call(G.hash_224, undefined, t101312, uint32_t(3)); })))); });
if (less(({ const Value t101314[] = {sd_49025, e_49026->v, Value(42.0)}; call(G.hash_224, undefined, t101314, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P14_49028 = f126(K_49018, made(SHAPE(33), {({ const Value t101315 = K_49018; ({ const Value t101316[] = {Value(X_49027), z_49020}; invoke(t101315, NM(296), SITE(66723), t101316, uint32_t(2)); }); }), add(({ const Value t101317 = K_49018; ({ const Value t101318[] = {({ const Value t101319 = get(K_49018, NM(78), SITE(66724)); ({ const Value t101320[] = {Value(X_49027), z_49020}; invoke(t101319, NM(53), SITE(66725), t101320, uint32_t(2)); }); }), z_49020}; invoke(t101317, NM(297), SITE(66726), t101318, uint32_t(2)); }); }), Value(1.0)), Value(m3_49023), mat5_49024, ({ const Value t101321 = K_49018; ({ const Value t101322[] = {get(K_49018, NM(48), SITE(66727)), Value(0.5)}; invoke(t101321, NM(233), SITE(66728), t101322, uint32_t(2)); }); }), Value(function(w7256, "r", 1, {sd_49025, Value(reinterpret_cast<uint64_t>(e_49026), 0)}, 2))}), undefined);
if ((({ Value t101325 = ({ const Value t101323 = P14_49028; ({ const Value t101324[] = {Value(0.0)}; invoke(t101323, NM(83), SITE(66729), t101324, uint32_t(1)); }); }); less(t101325, Value((num(get(get(K_49018, NM(82), SITE(66730)), NM(7), SITE(66731))) - 50.0)), 0); }) || ({ Value t101328 = ({ const Value t101326 = P14_49028; ({ const Value t101327[] = {Value(0.0)}; invoke(t101326, NM(83), SITE(66732), t101327, uint32_t(1)); }); }); less(t101328, add(get(K_49018, NM(300), SITE(66733)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t101329[] = {sd_49025, e_49026->v, Value(43.0)}; call(G.hash_224, undefined, t101329, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t101330 = P14_49028; ({ const Value t101331[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t101332[] = {sd_49025, e_49026->v, Value(44.0)}; call(G.hash_224, undefined, t101332, uint32_t(3)); }))))), TX(82), Value(double(i32(num(e_49026->v)) & i32(7.0)))}; invoke(t101330, NM(261), SITE(66734), t101331, uint32_t(5)); }); });
} else {
{
(void)({ const Value t101333 = P14_49028; ({ const Value t101334[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t101333, NM(246), SITE(66735), t101334, uint32_t(3)); }); });
(void)({ const Value t101335 = P14_49028; ({ const Value t101336[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t101335, NM(82), SITE(66736), t101336, uint32_t(5)); }); });
(void)({ const Value t101337 = P14_49028; ({ const Value t101338[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM4_392, Value(1.0), Value(0.4)}; invoke(t101337, NM(257), SITE(66737), t101338, uint32_t(6)); }); });
(void)({ const Value t101339 = P14_49028; ({ const Value t101340[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM4_392, Value(0.3), Value(0.4)}; invoke(t101339, NM(259), SITE(66738), t101340, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_49018, NM(171), SITE(66739)), NM(352), SITE(66740)), Value((-16.0)), 1) || less(get(K_49018, NM(102), SITE(66741)), Value(17.0), 1))) {
{ double e_49030 = 0.0;
for (; ({ double t101342 = e_49030; (t101342 < (num(wide4_49021) / 9.0)); }); (e_49030 = (e_49030 + 1.0))) {
{
Value v_49031 = ({ const Value t101343[] = {K_49018, Value((14.0 + (8.0 * num(({ const Value t101344[] = {sd_49025, Value(e_49030), Value(45.0)}; call(G.hash_224, undefined, t101344, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t101345[] = {sd_49025, Value(e_49030), Value(46.0)}; call(G.hash_224, undefined, t101345, uint32_t(3)); })) * 2.0))}; call(G.toFro_399, undefined, t101343, uint32_t(4)); }); double go4_49032 = Jmod(e_49030, 3.0); Value X_49033 = ({ double t101348 = ({ double t101347 = ({ Value t101346 = get(i_49019, NM(77), SITE(66742)); (num(t101346) - (num(wide4_49021) / 2.0)); }); (t101347 + ((e_49030 + 0.5) * 9.0)); }); add(Value(t101348), (truthy(go4_49032) ? get(v_49031, NM(7), SITE(66743)) : Value(0.0))); });
(void)({ const Value t101349 = K_49018; ({ const Value t101350[] = {X_49033, Value(({ double t101352 = (num(z_49020) - 2.0); (t101352 - (2.0 * num(({ const Value t101351[] = {sd_49025, Value(e_49030), Value(47.0)}; call(G.hash_224, undefined, t101351, uint32_t(3)); })))); })), ({ Obj* t101353 = object(4); copyInto(t101353, ({ const Value t101354 = K_49018; ({ const Value t101355[] = {Value(double(i32(num(add(sd_49025, Value((e_49030 * 7.0))))) & i32(4095.0)))}; invoke(t101354, NM(353), SITE(66744), t101355, uint32_t(1)); }); })); t101353->put(NM(114), get(v_49031, NM(114), SITE(66745))); t101353->put(NM(111), (truthy(go4_49032) ? get(v_49031, NM(80), SITE(66746)) : ({ 0.0; undefined; }))); t101353->put(NM(57), ({ const Value t101357 = ({ Value t101356 = listed({Value(0.0), TX(321), TX(2098), Value(0.0), TX(623)}); element(t101356, Jmod(e_49030, 5.0)); }); truthy(t101357) ? t101357 : ({ 0.0; undefined; }); })); Value{t101353}; })}; invoke(t101349, NM(125), SITE(66747), t101350, uint32_t(3)); }); });
}
} }
}
(void)({ Value t101359; t101359 = ({ const Value t101360 = more7_49022; if (t101360.none()) goto L101358; ({ const Value t101361[] = {Value((num(z_49020) - 5.0))}; call(t101360, undefined, t101361, uint32_t(1)); }); }); L101358: t101359; });
return undefined;
}
// at14 13478
double f7295(double a2_49309, Value T4_49301) { 
return (num(get(T4_49301, NM(8), SITE(67180))) - (0.0 * a2_49309));
}
// sawmill 13742
Value w7328(const Call& c) { Globals& G = *now_; (void)c;     Value K_49510 = c[0]; Value i_49511 = c[1]; Value T4_49512 = c[2]; 
const Value t102575 = K_49510; needObject(t102575); Value c2_49513 = get(t102575, NM(128), SITE(67572)); const Value t102576 = T4_49512; needObject(t102576); Value m3_49514 = get(t102576, NM(235), SITE(67573)); Value X_49515 = get(t102576, NM(83), SITE(67574)); Value y_49516 = get(t102576, NM(8), SITE(67575)); Value mat5_49517 = get(t102576, NM(240), SITE(67576));
(void)({ const Value t102577 = get(T4_49512, NM(48), SITE(67577)); set(c2_49513, NM(158), t102577, SITE(67578)); t102577; });
(void)({ const double t102578 = 0.8; set(c2_49513, NM(162), Value(t102578), SITE(67579)); t102578; });
(void)({ const Value t102579 = c2_49513; invoke(t102579, NM(159), SITE(67580), nullptr, uint32_t(0)); });
(void)({ const Value t102580 = c2_49513; ({ const Value t102581[] = {X_49515, Value((num(y_49516) - (5.0 * num(m3_49514)))), Value((24.0 * num(m3_49514))), Value((5.4 * num(m3_49514)))}; invoke(t102580, NM(214), SITE(67581), t102581, uint32_t(4)); }); });
(void)({ const Value t102583 = ({ const Value t102582[] = {listed({Value(124.0), Value(92.0), Value(64.0)})}; call(mat5_49517, undefined, t102582, uint32_t(1)); }); set(c2_49513, NM(25), t102583, SITE(67582)); t102583; });
(void)({ const Value t102584 = c2_49513; invoke(t102584, NM(161), SITE(67583), nullptr, uint32_t(0)); });
(void)({ const Value t102585 = c2_49513; invoke(t102585, NM(163), SITE(67584), nullptr, uint32_t(0)); });
(void)({ const Value t102586 = c2_49513; invoke(t102586, NM(159), SITE(67585), nullptr, uint32_t(0)); });
(void)({ const Value t102587 = c2_49513; ({ const Value t102588[] = {Value((num(X_49515) - num(m3_49514))), Value((num(y_49516) - (4.8 * num(m3_49514))))}; invoke(t102587, NM(166), SITE(67586), t102588, uint32_t(2)); }); });
(void)({ const Value t102589 = c2_49513; ({ const Value t102590[] = {add(X_49515, Value((2.0 * num(m3_49514)))), Value((num(y_49516) - (8.4 * num(m3_49514))))}; invoke(t102589, NM(165), SITE(67587), t102590, uint32_t(2)); }); });
(void)({ const Value t102591 = c2_49513; ({ const Value t102592[] = {add(X_49515, Value((22.0 * num(m3_49514)))), Value((num(y_49516) - (8.4 * num(m3_49514))))}; invoke(t102591, NM(165), SITE(67588), t102592, uint32_t(2)); }); });
(void)({ const Value t102593 = c2_49513; ({ const Value t102594[] = {add(X_49515, Value((25.0 * num(m3_49514)))), Value((num(y_49516) - (4.8 * num(m3_49514))))}; invoke(t102593, NM(165), SITE(67589), t102594, uint32_t(2)); }); });
(void)({ const Value t102595 = c2_49513; invoke(t102595, NM(164), SITE(67590), nullptr, uint32_t(0)); });
(void)({ const Value t102598 = (less(get(K_49510, NM(332), SITE(67591)), Value(0.3), 1) ? ({ const Value t102596[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_49517, undefined, t102596, uint32_t(1)); }) : ({ const Value t102597[] = {listed({Value(116.0), Value(112.0), Value(108.0)})}; call(mat5_49517, undefined, t102597, uint32_t(1)); })); set(c2_49513, NM(25), t102598, SITE(67592)); t102598; });
(void)({ const Value t102599 = c2_49513; invoke(t102599, NM(161), SITE(67593), nullptr, uint32_t(0)); });
(void)({ const Value t102600 = c2_49513; invoke(t102600, NM(163), SITE(67594), nullptr, uint32_t(0)); });
(void)({ const Value t102602 = ({ const Value t102601[] = {listed({Value(44.0), Value(38.0), Value(34.0)})}; call(mat5_49517, undefined, t102601, uint32_t(1)); }); set(c2_49513, NM(25), t102602, SITE(67595)); t102602; });
(void)({ const Value t102603 = c2_49513; ({ const Value t102604[] = {add(X_49515, Value((3.0 * num(m3_49514)))), Value((num(y_49516) - (3.8 * num(m3_49514)))), Value((9.0 * num(m3_49514))), Value((4.0 * num(m3_49514)))}; invoke(t102603, NM(44), SITE(67596), t102604, uint32_t(4)); }); });
for (Walk t102605(listed({listed({Value(28.0), Value(6.0)}), listed({Value(42.0), Value(5.0)}), listed({Value((-14.0)), Value(5.0)})})); t102605.next();) { const Value t102606 = listOf(t102605.now()); Value a2_49518 = element(t102606, 0.0); Value n3_49519 = element(t102606, 1.0);
{ double b_49520 = 0.0;
for (; (b_49520 < 4.0); (b_49520 = (b_49520 + 1.0))) {
{ double e_49521 = 0.0;
for (; ({ double t102609 = e_49521; (t102609 < (num(n3_49519) - b_49520)); }); (e_49521 = (e_49521 + 1.0))) {
{
(void)({ const Value t102610 = c2_49513; invoke(t102610, NM(159), SITE(67597), nullptr, uint32_t(0)); });
(void)({ const Value t102611 = c2_49513; ({ const Value t102612[] = {add(X_49515, Value((num(add(a2_49518, Value((({ double t102613 = e_49521; (t102613 + (b_49520 / 2.0)); }) * 1.05)))) * num(m3_49514)))), Value((num(y_49516) - ((0.5 + (b_49520 * 0.9)) * num(m3_49514)))), Value((0.5 * num(m3_49514))), Value(0.0), Value(G.TAU11_537)}; invoke(t102611, NM(175), SITE(67598), t102612, uint32_t(5)); }); });
(void)({ const Value t102616 = ({ const Value t102614[] = {(truthy(double(i32(({ double t102615 = e_49521; (t102615 + b_49520); })) & i32(1.0))) ? listed({Value(176.0), Value(132.0), Value(88.0)}) : listed({Value(156.0), Value(114.0), Value(76.0)}))}; call(mat5_49517, undefined, t102614, uint32_t(1)); }); set(c2_49513, NM(25), t102616, SITE(67599)); t102616; });
(void)({ const Value t102617 = c2_49513; invoke(t102617, NM(161), SITE(67600), nullptr, uint32_t(0)); });
(void)({ const Value t102618 = c2_49513; invoke(t102618, NM(163), SITE(67601), nullptr, uint32_t(0)); });
}
} }
} }
}
return undefined;
}
// digger 15801
Value w7436(const Call& c) { Globals& G = *now_; (void)c;     Value K_50418 = c[0]; Value i_50419 = c[1]; Value T4_50420 = c[2]; 
Value P14_50421 = f126(K_50418, T4_50420, made(SHAPE(183), {Value((less(({ const Value t105504 = T4_50420; ({ const Value t105505[] = {Value(1.0)}; invoke(t105504, NM(126), SITE(69611), t105505, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value q2_50422 = ({ Value t105508 = listed({listed({Value(88.0), Value(98.0), Value(108.0)}), listed({Value(164.0), Value(74.0), Value(52.0)}), listed({Value(74.0), Value(100.0), Value(122.0)})}); element(t105508, double(i32((num(({ const Value t105506 = T4_50420; ({ const Value t105507[] = {Value(2.0)}; invoke(t105506, NM(126), SITE(69612), t105507, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); double w_50423 = Jmax(1.7, (3.0 * num(get(T4_50420, NM(235), SITE(69613))))); double sw_50424 = (5.0 * std::sin(num(({ double t105509 = (num(get(K_50418, NM(123), SITE(69614))) * 0.03); add(Value(t105509), get(i_50419, NM(106), SITE(69615))); })))); double t_50425 = (num(get(K_50418, NM(123), SITE(69616))) * 0.3);
for (Walk t105510(listed({Value((-16.0)), Value(2.0), Value(20.0)})); t105510.next();) { Value a3_50429 = t105510.now();
(void)({ const Value t105511 = P14_50421; ({ const Value t105512[] = {a3_50429, Value(0.0), Value(14.0), Value(5.4), listed({Value(78.0), Value(80.0), Value(82.0)})}; invoke(t105511, NM(82), SITE(69617), t105512, uint32_t(5)); }); });
}
(void)({ const Value t105513 = P14_50421; ({ const Value t105514[] = {Value((-14.0)), Value(5.0), Value(46.0), Value(7.0), q2_50422}; invoke(t105513, NM(82), SITE(69618), t105514, uint32_t(5)); }); });
(void)({ const Value t105515 = P14_50421; ({ const Value t105516[] = {Value((-2.0)), Value(12.0), Value(20.0), Value(16.0), q2_50422}; invoke(t105515, NM(82), SITE(69619), t105516, uint32_t(5)); }); });
(void)({ const Value t105517 = P14_50421; ({ const Value t105518[] = {Value(0.0), Value(14.0), Value(5.0), Value(3.0), Value(3.8), Value(5.0), Value(1.8), Value(1.6), get(i_50419, NM(106), SITE(69620)), made(SHAPE(427), {Value(1.0)})}; invoke(t105517, NM(254), SITE(69621), t105518, uint32_t(10)); }); });
(void)({ const Value t105519 = P14_50421; ({ const Value t105520[] = {listed({listed({listed({Value(8.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(16.0), Value(28.0)}), listed({Value(10.0), Value(88.0)})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-84.0)), Value((24.0 + sw_50424))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value((-46.0)), Value((24.0 + (sw_50424 * 0.5)))})}), listed({listed({Value(10.0), Value(88.0)}), listed({Value(66.0), Value(34.0)})}), listed({listed({Value(10.0), Value(60.0)}), listed({Value(66.0), Value(34.0)})})}), q2_50422, Value(Jmax(1.0, (1.1 * num(get(T4_50420, NM(235), SITE(69622))))))}; invoke(t105519, NM(246), SITE(69623), t105520, uint32_t(3)); }); });
(void)({ const Value t105521 = P14_50421; ({ const Value t105522[] = {listed({listed({Value(0.0), Value(26.0)}), listed({Value((-92.0)), Value((18.0 + sw_50424))})}), listed({listed({Value(0.0), Value(20.0)}), listed({Value((-92.0)), Value((14.0 + sw_50424))})}), Value(14.0), q2_50422, Value((w_50423 * 0.5))}; invoke(t105521, NM(256), SITE(69624), t105522, uint32_t(5)); }); });
(void)({ const Value t105523 = P14_50421; ({ const Value t105524[] = {Value(0.0), Value(23.0), Value((-92.0)), Value((16.0 + sw_50424)), Value(2.6), q2_50422}; invoke(t105523, NM(247), SITE(69625), t105524, uint32_t(6)); }); });
(void)({ const Value t105525 = P14_50421; ({ const Value t105526[] = {listed({listed({Value(16.0), Value(28.0)}), listed({Value(70.0), Value(36.0)})}), listed({listed({Value(16.0), Value(20.0)}), listed({Value(70.0), Value(30.0)})}), Value(8.0), q2_50422, Value((w_50423 * 0.5))}; invoke(t105525, NM(256), SITE(69626), t105526, uint32_t(5)); }); });
(void)({ const Value t105527 = P14_50421; ({ const Value t105528[] = {Value(62.0), Value(26.0), Value(16.0), Value(14.0), listed({Value(116.0), Value(118.0), Value(118.0)})}; invoke(t105527, NM(82), SITE(69627), t105528, uint32_t(5)); }); });
(void)({ const Value t105529 = P14_50421; ({ const Value t105530[] = {Value(20.0), Value(14.0), Value(128.0), Value(26.0), Value(2.8), q2_50422}; invoke(t105529, NM(247), SITE(69628), t105530, uint32_t(6)); }); });
(void)({ const Value t105531 = P14_50421; ({ const Value t105532[] = {listed({listed({Value(20.0), Value(16.0)}), listed({Value(128.0), Value(28.0)})}), listed({listed({Value(20.0), Value(12.0)}), listed({Value(128.0), Value(24.0)})}), Value(16.0), q2_50422, Value((w_50423 * 0.4))}; invoke(t105531, NM(256), SITE(69629), t105532, uint32_t(5)); }); });
double a2_50426 = (-96.0); double b_50427 = (14.0 + sw_50424);
(void)({ const Value t105533 = P14_50421; ({ const Value t105534[] = {Value(a2_50426), Value(b_50427), Value(10.5), null}; invoke(t105533, NM(231), SITE(69630), t105534, uint32_t(4)); }); });
(void)({ const Value t105535 = P14_50421; ({ const Value t105536[] = {Value(a2_50426), Value(b_50427), Value(7.6), q2_50422}; invoke(t105535, NM(231), SITE(69631), t105536, uint32_t(4)); }); });
Value l_50428 = Value(array());
{ double e_50430 = 0.0;
for (; (e_50430 < 14.0); (e_50430 = (e_50430 + 1.0))) {
{
double u_50431 = (t_50425 + (({ double t105538 = e_50430; (t105538 * G.TAU7_390); }) / 14.0));
(void)({ const Value t105539 = l_50428; ({ const Value t105540[] = {listed({listed({Value((a2_50426 + (std::cos(u_50431) * 7.6))), Value((b_50427 + (std::sin(u_50431) * 7.6)))}), listed({Value((a2_50426 + (std::cos(u_50431) * 11.4))), Value((b_50427 + (std::sin(u_50431) * 11.4)))}), listed({Value((a2_50426 + (std::cos((u_50431 + 0.2)) * 11.2))), Value((b_50427 + (std::sin((u_50431 + 0.2)) * 11.2)))})})}; invoke(t105539, NM(2), SITE(69632), t105540, uint32_t(1)); }); });
}
} }
(void)({ const Value t105541 = P14_50421; ({ const Value t105542[] = {l_50428, q2_50422, Value(Jmax(1.0, (1.1 * num(get(T4_50420, NM(235), SITE(69633))))))}; invoke(t105541, NM(246), SITE(69634), t105542, uint32_t(3)); }); });
(void)({ const Value t105543 = P14_50421; ({ const Value t105544[] = {Value(10.0), Value(90.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t105543, NM(257), SITE(69635), t105544, uint32_t(4)); }); });
for (Walk t105545(listed({listed({Value((-88.0)), Value(24.0)}), listed({Value((-40.0)), Value(26.0)}), listed({Value(8.0), Value(30.0)}), listed({Value(60.0), Value(40.0)}), listed({Value(120.0), Value(28.0)})})); t105545.next();) { const Value t105546 = listOf(t105545.now()); Value u_50432 = element(t105546, 0.0); Value v_50433 = element(t105546, 1.0);
(void)({ const Value t105547 = P14_50421; ({ const Value t105548[] = {u_50432, v_50433, Value(2.0), listed({Value(255.0), Value(238.0), Value(200.0)}), Value(1.0)}; invoke(t105547, NM(257), SITE(69636), t105548, uint32_t(5)); }); });
}
(void)({ const Value t105549 = P14_50421; ({ const Value t105550[] = {Value((-90.0)), Value(12.0), Value(46.0), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(0.35)}; invoke(t105549, NM(259), SITE(69637), t105550, uint32_t(5)); }); });
(void)({ const Value t105551 = P14_50421; ({ const Value t105552[] = {listed({listed({Value(126.0), Value((-2.0))}), listed({Value(132.0), Value((9.0 + (3.0 * std::sin(num(get(i_50419, NM(106), SITE(69638)))))))}), listed({Value(150.0), Value((-2.0))})}), listed({Value(92.0), Value(82.0), Value(68.0)})}; invoke(t105551, NM(245), SITE(69639), t105552, uint32_t(2)); }); });
if (less(get(get(K_50418, NM(120), SITE(69640)), NM(488), SITE(69641)), Value(0.3), 0)) {
{ double e_50434 = 0.0;
for (; (e_50434 < 4.0); (e_50434 = (e_50434 + 1.0))) {
(void)({ const Value t105554 = P14_50421; ({ const Value t105555[] = {Value(((a2_50426 - 4.0) + (e_50434 * 2.0))), Value(2.0), Value(2.0), Value(9.0), Value(9.0), Value(0.12), Value(4.0), listed({Value(170.0), Value(150.0), Value(120.0)})}; invoke(t105554, NM(260), SITE(69642), t105555, uint32_t(8)); }); });
} }
}
return undefined;
}
// logistics 16175
Value w7461(const Call& c) { Globals& G = *now_; (void)c;     Value K_50640 = c[0]; Value i_50641 = c[1]; Value T4_50642 = c[2]; 
Value P14_50643 = f126(K_50640, T4_50642, made(SHAPE(1236), {Value(1.0)})); double W8_50644 = 96.0; Value q2_50645 = ({ Value t106190 = listed({listed({Value(186.0), Value(190.0), Value(190.0)}), listed({Value(150.0), Value(164.0), Value(172.0)}), listed({Value(204.0), Value(200.0), Value(190.0)})}); element(t106190, double(i32((num(({ const Value t106188 = T4_50642; ({ const Value t106189[] = {Value(1.0)}; invoke(t106188, NM(126), SITE(70024), t106189, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t106191 = P14_50643; ({ const Value t106192[] = {Value((-W8_50644)), Value((-0.4)), Value((W8_50644 * 2.0)), Value(12.6), q2_50645}; invoke(t106191, NM(82), SITE(70025), t106192, uint32_t(5)); }); });
(void)({ const Value t106193 = P14_50643; ({ const Value t106194[] = {Value((-W8_50644)), Value(10.4), Value((W8_50644 * 2.0)), Value(1.8), ({ Value t106197 = listed({listed({Value(44.0), Value(88.0), Value(130.0)}), listed({Value(160.0), Value(58.0), Value(46.0)}), listed({Value(64.0), Value(110.0), Value(82.0)})}); element(t106197, double(i32((num(({ const Value t106195 = T4_50642; ({ const Value t106196[] = {Value(2.0)}; invoke(t106195, NM(126), SITE(70026), t106196, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t106193, NM(82), SITE(70027), t106194, uint32_t(6)); }); });
(void)({ const Value t106198 = P14_50643; ({ const Value t106199[] = {({ const Value t106200 = global(NM(154), SITE(70028)); ({ const Value t106201[] = {made(SHAPE(11), {Value(23.0)}), Value(function(w7462, "", 2, {Value(W8_50644)}, 2))}; invoke(t106200, NM(100), SITE(70029), t106201, uint32_t(2)); }); }), ({ const Value t106202 = K_50640; ({ const Value t106203[] = {G.BLACK2_393, Value(0.12)}; invoke(t106202, NM(233), SITE(70030), t106203, uint32_t(2)); }); }), Value(0.6)}; invoke(t106198, NM(246), SITE(70031), t106199, uint32_t(3)); }); });
(void)({ const Value t106204 = P14_50643; ({ const Value t106205[] = {Value((W8_50644 - 24.0)), Value(0.0), Value(24.0), Value(15.0), listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t106204, NM(82), SITE(70032), t106205, uint32_t(5)); }); });
(void)({ const Value t106206 = P14_50643; ({ const Value t106207[] = {Value((W8_50644 - 22.0)), Value(2.0), Value(6.0), Value(4.0), Value(3.6), Value(3.2), Value(2.6), Value(1.8), get(i_50641, NM(106), SITE(70033))}; invoke(t106206, NM(254), SITE(70034), t106207, uint32_t(9)); }); });
{ double e_50649 = 0.0;
for (; (e_50649 < 17.0); (e_50649 = (e_50649 + 1.0))) {
{
double a2_50650 = (((-W8_50644) + 5.0) + (e_50649 * 9.6)); Value open11_50651 = ({ const Value t106209 = T4_50642; ({ const Value t106210[] = {Value(3.0), Value(e_50649)}; invoke(t106209, NM(126), SITE(70035), t106210, uint32_t(2)); }); });
(void)({ const Value t106211 = P14_50643; ({ const Value t106212[] = {Value(a2_50650), Value(0.9), Value(3.4), Value(3.4), (less(open11_50651, Value(0.5), 0) ? listed({Value(70.0), Value(76.0), Value(80.0)}) : listed({Value(214.0), Value(214.0), Value(206.0)}))}; invoke(t106211, NM(82), SITE(70036), t106212, uint32_t(5)); }); });
if (less(({ const Value t106213 = T4_50642; ({ const Value t106214[] = {Value(4.0), Value(e_50649)}; invoke(t106213, NM(126), SITE(70037), t106214, uint32_t(2)); }); }), Value(0.55), 0)) {
{
(void)({ const Value t106215 = P14_50643; ({ const Value t106216[] = {Value((a2_50650 - 0.2)), Value(1.0), Value(3.6), Value(3.2), ({ Value t106219 = listed({listed({Value(208.0), Value(206.0), Value(198.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(168.0), Value(66.0), Value(52.0)}), listed({Value(92.0), Value(122.0), Value(90.0)})}); element(t106219, double(i32((num(({ const Value t106217 = T4_50642; ({ const Value t106218[] = {Value(5.0), Value(e_50649)}; invoke(t106217, NM(126), SITE(70038), t106218, uint32_t(2)); }); })) * 4.0)) | i32(0.0))); })}; invoke(t106215, NM(82), SITE(70039), t106216, uint32_t(5)); }); });
(void)({ const Value t106220 = P14_50643; ({ const Value t106221[] = {listed({listed({listed({Value((a2_50650 + 0.4)), Value(0.1)}), listed({Value((a2_50650 + 0.4)), Value(1.0)})}), listed({listed({Value((a2_50650 + 3.0)), Value(0.1)}), listed({Value((a2_50650 + 3.0)), Value(1.0)})})}), get(P14_50643, NM(239), SITE(70040)), Value(1.0)}; invoke(t106220, NM(246), SITE(70041), t106221, uint32_t(3)); }); });
}
}
(void)({ const Value t106222 = P14_50643; ({ const Value t106223[] = {Value((a2_50650 + 1.7)), Value(5.2), Value(1.6), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.9)}; invoke(t106222, NM(257), SITE(70042), t106223, uint32_t(5)); }); });
}
} }
Value x_50646 = ({ const Value t106224[] = {K_50640, Value(70.0), Value(3.0), Value((num(({ const Value t106225 = T4_50642; ({ const Value t106226[] = {Value(6.0)}; invoke(t106225, NM(126), SITE(70043), t106226, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t106224, uint32_t(4)); });
(void)({ const Value t106227 = P14_50643; ({ const Value t106228[] = {Value((num(get(x_50646, NM(7), SITE(70044))) - 6.0)), Value(1.0), Value(12.0), Value(2.9), listed({Value(214.0), Value(212.0), Value(204.0)})}; invoke(t106227, NM(82), SITE(70045), t106228, uint32_t(5)); }); });
(void)({ const Value t106229 = P14_50643; ({ const Value t106230[] = {(less(get(x_50646, NM(114), SITE(70048)), Value(0.0), 1) ? add(get(x_50646, NM(7), SITE(70046)), Value(6.3)) : Value((num(get(x_50646, NM(7), SITE(70047))) - 8.5))), Value(0.6), Value(2.2), Value(2.7), listed({Value(58.0), Value(92.0), Value(128.0)})}; invoke(t106229, NM(82), SITE(70049), t106230, uint32_t(5)); }); });
return undefined;
}
// share 16440
Value w7489(const Call& c) { Globals& G = *now_; (void)c;     Value sd_50804 = c[0]; Value X_50805 = c[1]; Value z_50806 = c[2]; 
return ({ const Value t106754[] = {({ const Value t106755[] = {sd_50804, Value((1670.0 + (less(z_50806, Value(600.0), 1) ? 1.0 : 0.0))), Value((num(X_50805) / 420.0))}; call(G.noise_225, undefined, t106755, uint32_t(3)); }), Value(0.06), Value(0.2)}; call(G.ease_223, undefined, t106754, uint32_t(3)); });
}
// species 17629
Value w7583(const Call& c) { (void)c;     Value r_51270 = c[0]; 
return (less(r_51270, Value(0.8), 0) ? listed({TX(82), Value(11.0), Value(20.0)}) : listed({TX(88), Value(1.0), Value(3.0)}));
}
// function 20118
Value w7713(const Call& c) { (void)c;   const Value a2_51889 = c.fn->held_()[0]; const Value b_51890 = c.fn->held_()[1]; const Value n3_51891 = c.fn->held_()[2];  Value __51892 = c[0]; Value i_51893 = c[1]; 
return glue({TX(1643), ({ const Value t109185 = add(a2_51889, Value((((num(b_51890) - num(a2_51889)) * num(i_51893)) / num(n3_51891)))); ({ const Value t109186[] = {Value(2.0)}; invoke(t109185, NM(174), SITE(71850), t109186, uint32_t(1)); }); }), TX(6639)});
}
// ahead 21722
Value w7827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52341 = c[0]; Value s2_52342 = c[1]; Value v_52343 = c[2]; Value st4_52344 = c[3]; Value open11_52345 = c[4]; Value time_52346 = c[5]; 
Value T4_52347 = get(self, NM(828), SITE(73155)); Value l_52348 = get(T4_52347, NM(183), SITE(73156));
Value hit2_52349 = null; double gap3_52350 = 0.0; double half5_52351 = 0.0;
for (Walk t110457(l_52348); t110457.next();) { Value o_52355 = t110457.now();
if ((((less(get(o_52355, NM(114), SITE(73157)), Value(0.0), 1) && !truthy(get(o_52355, NM(523), SITE(73158)))) && less(get(o_52355, NM(53), SITE(73159)), Value(0.7), 0)) && less(v_52343, add(get(o_52355, NM(167), SITE(73160)), Value(0.6)), 1))) {
{
double h4_52356 = (num(({ Value t110458 = get(o_52355, NM(58), SITE(73161)); add(t110458, get(T4_52347, NM(58), SITE(73162))); })) / 2.0); double g_52357 = ((num(get(o_52355, NM(77), SITE(73163))) - num(s2_52342)) - h4_52356);
if ((((g_52357 > ((-2.0) * h4_52356)) && (g_52357 < Jmax(16.0, ((num(v_52343) - num(get(o_52355, NM(167), SITE(73164)))) * 4.0)))) && (!truthy(hit2_52349) || (g_52357 < gap3_52350)))) {
{
(void)(hit2_52349 = o_52355);
(void)(gap3_52350 = g_52357);
(void)(half5_52351 = h4_52356);
}
}
}
}
}
if (truthy(get(self, NM(1144), SITE(73165)))) {
{
Value c2_52358 = get(self, NM(1144), SITE(73166)); Value o_52359 = get(c2_52358, NM(112), SITE(73167));
if (truthy(({ const bool t110465 = ((!truthy(({ const Value t110459 = l_52348; ({ const Value t110460[] = {o_52359}; invoke(t110459, NM(277), SITE(73168), t110460, uint32_t(1)); }); })) || ({ Value t110461 = get(o_52359, NM(77), SITE(73169)); less(t110461, Value((num(s2_52342) - 25.0)), 0); })) || less(time_52346, add(get(c2_52358, NM(1136), SITE(73170)), Value(3.0)), 1)); t110465 ? Value(t110465) : ({ const Value t110464 = get(c2_52358, NM(856), SITE(73171)); !truthy(t110464) ? t110464 : Value(!truthy(({ const Value t110462 = l_52348; ({ const Value t110463[] = {get(c2_52358, NM(856), SITE(73172))}; invoke(t110462, NM(277), SITE(73173), t110463, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t110466 = null; set(self, NM(1144), t110466, SITE(73174)); t110466; });
(void)({ const Value t110467 = ({ 0.0; undefined; }); set(o_52359, NM(2732), t110467, SITE(73175)); t110467; });
if (truthy(get(c2_52358, NM(2518), SITE(73176)))) {
(void)({ const double t110468 = 0.0; set(get(c2_52358, NM(2518), SITE(73177)), NM(2733), Value(t110468), SITE(73178)); t110468; });
}
}
} else {
{
double r_52360 = (num(get(c2_52358, NM(1136), SITE(73179))) - num(time_52346)); double d_52361 = ({ double t110470 = (num(get(o_52359, NM(77), SITE(73180))) - num(s2_52342)); (t110470 - (num(({ Value t110469 = get(o_52359, NM(58), SITE(73181)); add(t110469, get(T4_52347, NM(58), SITE(73182))); })) / 2.0)); });
if ((r_52360 > 0.8)) {
{
(void)({ const Value t110473 = ({ const Value t110471[] = {Value(((d_52361 / r_52360) - num(v_52343))), Value((num(get(c2_52358, NM(167), SITE(73183))) * 0.72)), Value(({ Value t110472 = get(c2_52358, NM(13), SITE(73184)); Jmin(num(t110472), (num(get(c2_52358, NM(167), SITE(73185))) * 1.25)); }))}; call(G.clamp4_220, undefined, t110471, uint32_t(3)); }); set(o_52359, NM(2732), t110473, SITE(73186)); t110473; });
if (truthy(get(c2_52358, NM(2518), SITE(73187)))) {
(void)({ Value t110476 = get(c2_52358, NM(2518), SITE(73190)); ({ const Value t110475 = ({ Value t110474 = get(o_52359, NM(2732), SITE(73188)); add(t110474, get(c2_52358, NM(2734), SITE(73189))); }); set(t110476, NM(2732), t110475, SITE(73191)); t110475; }); });
}
}
}
}
}
if (truthy(get(self, NM(1144), SITE(73192)))) {
return undefined;
}
}
}
double rel_52352 = (truthy(hit2_52349) ? (num(v_52343) - num(get(hit2_52349, NM(167), SITE(73193)))) : 0.0); Value tail3_52353 = (truthy(hit2_52349) ? ({ const Value t110477 = self; ({ const Value t110478[] = {Value(gap3_52350), Value(half5_52351), Value(rel_52352)}; invoke(t110477, NM(534), SITE(73194), t110478, uint32_t(3)); }); }) : Value(0.0)); Value busy3_52354 = ({ const Value t110479 = hit2_52349; !truthy(t110479) ? t110479 : Value(((gap3_52350 < (rel_52352 * 3.6)) || less(get(T4_52347, NM(922), SITE(73195)), Value(0.1), 1))); });
if (truthy(busy3_52354)) {
{
Value due2_52362 = ({ const Value t110485 = ({ const Value t110484 = ({ const Value t110483 = ({ const Value t110482 = ({ const Value t110481 = ({ const Value t110480 = open11_52345; !truthy(t110480) ? t110480 : Value(less(get(self, NM(494), SITE(73196)), Value(0.0), 0)); }); !truthy(t110481) ? t110481 : Value(equal(get(T4_52347, NM(1460), SITE(73197)), Value(1.0))); }); !truthy(t110482) ? t110482 : Value(less(get(T4_52347, NM(922), SITE(73198)), Value(0.6), 0)); }); !truthy(t110483) ? t110483 : Value((rel_52352 > 2.5)); }); !truthy(t110484) ? t110484 : Value(less(tail3_52353, Value(9.0), 0)); }); !truthy(t110485) ? t110485 : Value(less(tail3_52353, Value(1.0), 1)); });
if (truthy(due2_52362)) {
{
Value p_52363 = ({ const Value t110486 = get(T4_52347, NM(80), SITE(73199)); ({ const Value t110487[] = {add(s2_52342, Value(60.0))}; invoke(t110486, NM(53), SITE(73200), t110487, uint32_t(1)); }); }); bool three_52364 = less(({ const Value t110488 = self; invoke(t110488, NM(1267), SITE(73201), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t110489 = self; ({ const Value t110490[] = {s2_52342, v_52343, st4_52344, hit2_52349, tail3_52353, Value(three_52364)}; invoke(t110489, NM(1490), SITE(73202), t110490, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_52363; undefined; });
}
}
{ double i_52365 = (num(lengthOf(l_52348, SITE(73203))) - 1.0);
for (; (i_52365 >= 0.0); (i_52365 = (i_52365 - 1.0))) {
{
Value o_52366 = element(l_52348, i_52365); double d_52367 = (num(get(o_52366, NM(77), SITE(73204))) - num(s2_52342));
if ((((((less(get(o_52366, NM(114), SITE(73205)), Value(0.0), 0) && !truthy(get(o_52366, NM(523), SITE(73206)))) && !truthy(get(o_52366, NM(147), SITE(73207)))) && !truthy(get(o_52366, NM(575), SITE(73208)))) && (d_52367 > ({ double t110492 = G.FAR_775; (t110492 + (num(v_52343) * 0.3)); }))) && ({ double t110493 = (d_52367 / num(add(v_52343, get(o_52366, NM(167), SITE(73209))))); less(Value(t110493), add(tail3_52353, Value(1.6)), 0); }))) {
(void)({ const Value t110494 = l_52348; ({ const Value t110495[] = {Value(i_52365), Value(1.0)}; invoke(t110494, NM(318), SITE(73210), t110495, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t110501 = ({ const Value t110498 = ({ const Value t110497 = ({ const Value t110496 = open11_52345; !truthy(t110496) ? t110496 : Value(less(get(self, NM(1428), SITE(73211)), Value(0.0), 0)); }); !truthy(t110497) ? t110497 : Value(less(get(T4_52347, NM(922), SITE(73212)), Value(0.1), 0)); }); !truthy(t110498) ? t110498 : Value(less(get(T4_52347, NM(922), SITE(73213)), Value((-0.1)), 1)); }); !truthy(t110501) ? t110501 : Value(!truthy(({ const Value t110499 = l_52348; ({ const Value t110500[] = {Value(function(w7828, "", 1, {s2_52342, v_52343}, 2))}; invoke(t110499, NM(55), SITE(73214), t110500, uint32_t(1)); }); }))); }))) {
(void)({ const Value t110502 = self; ({ const Value t110503[] = {s2_52342, v_52343, st4_52344}; invoke(t110502, NM(2735), SITE(73215), t110503, uint32_t(3)); }); });
}
}
return undefined;
}
// function 21777
Value w7832(const Call& c) { (void)c;   const Value s2_52377 = c.fn->held_()[0];  Value o_52378 = c[0]; 
return ({ const Value t110523 = ({ const Value t110521 = ({ const bool t110519 = (less(get(o_52378, NM(114), SITE(73233)), Value(0.0), 1) && !truthy(get(o_52378, NM(523), SITE(73234)))); !t110519 ? Value(t110519) : ({ const Value t110518 = get(o_52378, NM(519), SITE(73235)); truthy(t110518) ? t110518 : Value(less(get(o_52378, NM(53), SITE(73236)), Value(0.3), 1)); }); }); !truthy(t110521) ? t110521 : Value(({ Value t110520 = get(o_52378, NM(77), SITE(73237)); less(t110520, Value((num(s2_52377) - 220.0)), 1); })); }); !truthy(t110523) ? t110523 : Value(({ Value t110522 = get(o_52378, NM(77), SITE(73238)); less(t110522, add(s2_52377, Value(300.0)), 0); })); });
}
// list 22462
Value w7896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52728 = c[0]; Value t_52729 = c[1]; Value me_52730 = c[2]; Value W8_52731 = c[3]; 
Value l_52732 = ({ const Value t111333 = self; ({ const Value t111334[] = {o_52728, W8_52731}; invoke(t111333, NM(977), SITE(74056), t111334, uint32_t(2)); }); }); Value us_52733 = made(SHAPE(1337), {get(self, NM(828), SITE(74057)), get(me_52730, NM(95), SITE(74058)), get(me_52730, NM(96), SITE(74059)), Value(Jmax(0.0, num(t_52729))), W8_52731, get(me_52730, NM(75), SITE(74060))});
(void)({ const Value t111335 = l_52732; ({ const Value t111336[] = {us_52733}; invoke(t111335, NM(2), SITE(74061), t111336, uint32_t(1)); }); });
return l_52732;
}
// engine 24875
Value w8060(const Call& c) { Globals& G = *now_; (void)c;     Value t_53731 = c[0]; 
return made(SHAPE(1368), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t114544[] = {Value((num(t_53731) * 4.0))}; call(G.sin2_844, undefined, t114544, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t114545[] = {Value((num(t_53731) * 5.0))}; call(G.sin2_844, undefined, t114545, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t114546[] = {Value((num(t_53731) * 1.4))}; call(G.sin2_844, undefined, t114546, uint32_t(1)); })))))});
}
// brow 24910
Value w8079(const Call& c) { Globals& G = *now_; (void)c;     Value t_53755 = c[0]; 
Value u_53756 = ({ const Value t114576[] = {t_53755, Value(3.0), Value(0.5), Value(0.1)}; call(G.tog_855, undefined, t114576, uint32_t(4)); });
return made(SHAPE(1375), {({ const Value t114577[] = {G.D2_857, listed({Value(0.12), Value(0.24)}), u_53756}; call(G.mid2_856, undefined, t114577, uint32_t(3)); }), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value(0.04)});
}
// harp 24935
Value w8089(const Call& c) { Globals& G = *now_; (void)c;     Value t_53770 = c[0]; 
return made(SHAPE(1380), {listed({Value(0.16), Value(0.12)}), listed({Value(0.14), Value(0.1)}), Value((0.1 * num(({ const Value t114616[] = {Value((num(t_53770) * 5.0))}; call(G.sin2_844, undefined, t114616, uint32_t(1)); })))), Value((0.03 * num(({ const Value t114617[] = {Value((num(t_53770) * 2.5))}; call(G.sin2_844, undefined, t114617, uint32_t(1)); }))))});
}
// swat 25009
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value t_53823 = c[0]; 
return made(SHAPE(1364), {listed({Value((0.3 + (0.16 * num(({ const Value t114698[] = {Value((num(t_53823) * 11.0))}; call(G.sin2_844, undefined, t114698, uint32_t(1)); }))))), Value((0.16 + (0.14 * num(({ const Value t114699[] = {Value((num(t_53823) * 9.0))}; call(G.cos2_845, undefined, t114699, uint32_t(1)); })))))}), listed({Value((0.12 + (0.1 * num(({ const Value t114700[] = {Value((num(t_53823) * 8.0))}; call(G.sin2_844, undefined, t114700, uint32_t(1)); }))))), Value(0.04)}), Value((0.08 * num(({ const Value t114701[] = {Value((num(t_53823) * 4.0))}; call(G.sin2_844, undefined, t114701, uint32_t(1)); })))), Value((0.05 * num(({ const Value t114702[] = {Value((num(t_53823) * 6.0))}; call(G.sin2_844, undefined, t114702, uint32_t(1)); }))))});
}
// ride 25014
Value w8144(const Call& c) { Globals& G = *now_; (void)c;     Value t_53828 = c[0]; 
return made(SHAPE(1397), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t114714[] = {Value((num(t_53828) * 5.0))}; call(G.cos2_845, undefined, t114714, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t114715[] = {Value((num(t_53828) * 5.0))}; call(G.sin2_844, undefined, t114715, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t114716[] = {Value((num(t_53828) * 5.0))}; call(G.cos2_845, undefined, t114716, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t114717[] = {Value((num(t_53828) * 5.0))}; call(G.sin2_844, undefined, t114717, uint32_t(1)); })))))})})});
}
// function 29158
Value w8244(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_54196 = c.fn->held_()[0]; const Value n3_54195 = c.fn->held_()[1]; const double m3_54197 = num(c.fn->held_()[2]);  Value q2_54212 = c[0]; Value i_54213 = c[1]; 
return ({ const Value t115345 = q2_54212; !truthy(t115345) ? t115345 : Value(!truthy(({ const Value t115343 = self; ({ const Value t115344[] = {Value(f8240(i_54213, n3_54195, m3_54197)), side7_54196}; invoke(t115343, NM(382), SITE(77985), t115344, uint32_t(2)); }); }))); });
}
// function 29252
Value w8260(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_54298 = c.fn->held_()[0]; const Value side7_54297 = c.fn->held_()[1]; const Value n3_54296 = c.fn->held_()[2];   
Value w_54299 = get(self, NM(4), SITE(78119)); double G16_54300 = (truthy(town2_54298) ? G.TOWN_971 : G.SPOT_977);
{ double i_54304 = 0.0;
for (; ({ double t115543 = i_54304; (t115543 < (truthy(town2_54298) ? 2.0 : 4.0)); }); (i_54304 = (i_54304 + 1.0))) {
{
double X_54305 = Jround((num(({ Value t115544 = add(n3_54296, Value(0.1)); add(t115544, Value((0.8 * num(f8261(1.0, i_54304, w_54299, side7_54297, town2_54298, n3_54296))))); })) * G16_54300));
if (truthy(town2_54298)) {
(void)(X_54305 = ((std::floor((X_54305 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_54298) ? ({ const Value t115545 = self; ({ const Value t115546[] = {Value(X_54305), side7_54297}; invoke(t115545, NM(1461), SITE(78120), t115546, uint32_t(2)); }); }) : ({ const Value t115547 = self; ({ const Value t115548[] = {Value(X_54305), side7_54297}; invoke(t115547, NM(2745), SITE(78121), t115548, uint32_t(2)); }); })))) {
continue;
}
Value R3_54306 = get(({ const Value t115549 = w_54299; ({ const Value t115550[] = {Value(X_54305)}; invoke(t115549, NM(87), SITE(78122), t115550, uint32_t(1)); }); }), NM(90), SITE(78123)); Value r_54307 = (truthy(town2_54298) ? Value(8.0) : ({ Value t115551 = get(G.BAY_970, NM(345), SITE(78124)); add(t115551, get(G.BAY_970, NM(336), SITE(78125))); })); Value o_54308 = made(SHAPE(1407), {Value(X_54305), Value((X_54305 - num(r_54307))), add(Value(X_54305), r_54307), side7_54297, Value(!!truthy(town2_54298)), Value((equal(({ const Value t115552 = w_54299; ({ const Value t115553[] = {Value(X_54305)}; invoke(t115552, NM(66), SITE(78126), t115553, uint32_t(1)); }); }), TX(29)) && ({ Value t115554 = f8261(2.0, MISSING, w_54299, side7_54297, town2_54298, n3_54296); less(t115554, Value((truthy(get(R3_54306, NM(478), SITE(78127))) ? 0.15 : 0.5)), 0); }))), null}); Value l_54309 = ({ const Value t115560 = ({ Arr* t115555 = array(2); spread(t115555, ({ const Value t115556 = get(R3_54306, NM(1131), SITE(78128)); truthy(t115556) ? t115556 : Value(array()); })); spread(t115555, ({ const Value t115558 = ({ const Value t115557 = get(R3_54306, NM(1428), SITE(78129)); truthy(t115557) ? t115557 : Value(array()); }); ({ const Value t115559[] = {Value(function(w8262, "", 1, {}, 2))}; invoke(t115558, NM(16), SITE(78130), t115559, uint32_t(1)); }); })); Value{t115555}; }); ({ const Value t115561[] = {Value(function(w8263, "", 1, {self}, 2))}; invoke(t115560, NM(52), SITE(78131), t115561, uint32_t(1)); }); }); Value sum5_54310 = ({ const Value t115562 = l_54309; ({ const Value t115563[] = {Value(function(w8264, "", 2, {}, 2)), Value(0.0)}; invoke(t115562, NM(498), SITE(78132), t115563, uint32_t(2)); }); });
if ((less(sum5_54310, Value(0.0), 1) && ({ Value t115564 = f8261(3.0, MISSING, w_54299, side7_54297, town2_54298, n3_54296); less(t115564, Value((truthy(town2_54298) ? 0.5 : 0.3)), 0); }))) {
{
double u_54315 = (num(f8261(4.0, MISSING, w_54299, side7_54297, town2_54298, n3_54296)) * num(sum5_54310)); Value p_54316 = element(l_54309, 0.0);
for (Walk t115565(l_54309); t115565.next();) { Value q3_54319 = t115565.now();
if (((u_54315 = ({ double t115567 = u_54315; (t115567 - num(({ const Value t115566[] = {q3_54319}; call(G.much_989, undefined, t115566, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_54316 = q3_54319);
break;
}
}
}
double id_54317 = ({ double t115569 = ({ double t115568 = (700000.0 + (double(i32(num(n3_54296)) & i32(262143.0)) * 4.0)); (t115568 + (less(side7_54297, Value(0.0), 1) ? 1.0 : 0.0)); }); (t115569 + (truthy(town2_54298) ? 2.0 : 0.0)); }); Value q2_54318 = ({ const Value t115570 = w_54299; ({ const Value t115571[] = {Value(X_54305)}; invoke(t115570, NM(116), SITE(78133), t115571, uint32_t(1)); }); });
(void)({ const Value t115576 = made(SHAPE(1408), {Value(X_54305), (less(side7_54297, Value(0.0), 0) ? ({ Value t115575 = ({ Value t115574 = add(({ const Value t115572 = w_54299; ({ const Value t115573[] = {Value(X_54305), Value((-num(get(q2_54318, NM(235), SITE(78134))))), Value((-1.0))}; invoke(t115572, NM(108), SITE(78135), t115573, uint32_t(3)); }); }), Value(1.9)); add(t115574, get(q2_54318, NM(337), SITE(78136))); }); add(t115575, (truthy(town2_54298) ? get(G.BAY_970, NM(1461), SITE(78137)) : get(G.BAY_970, NM(852), SITE(78138)))); }) : Value(37.4)), element(p_54316, 0.0), Value(id_54317), Value(function(w8265, "r", 1, {w_54299, Value(id_54317)}, 2)), element(p_54316, 5.0), side7_54297, (truthy(town2_54298) ? get(G.BAY_970, NM(1461), SITE(78139)) : get(G.BAY_970, NM(852), SITE(78140)))}); set(o_54308, NM(551), t115576, SITE(78141)); t115576; });
}
}
if (truthy(({ const bool t115577 = !truthy(town2_54298); t115577 ? Value(t115577) : get(o_54308, NM(551), SITE(78142)); }))) {
return o_54308;
}
}
} }
return null;
}
// lat 29324
Value w8275(const Call& c) { Globals& G = *now_; (void)c;     Value d_54352 = c[0]; Value u_54353 = c[1]; 
return Value(({ double t115660 = ({ Value t115656 = ({ const Value t115654[] = {d_54352}; call(G.slip_677, undefined, t115654, uint32_t(1)); }); (num(t115656) * num(({ const Value t115655[] = {u_54353, get(G.STOP_672, NM(852), SITE(78192))}; call(G.min5_995, undefined, t115655, uint32_t(2)); }))); }); (t115660 + ({ Value t115659 = ({ const Value t115657[] = {Value(0.0), Value((num(u_54353) - num(get(G.STOP_672, NM(852), SITE(78193)))))}; call(G.max5_996, undefined, t115657, uint32_t(2)); }); (num(t115659) * num(({ const Value t115658[] = {d_54352}; call(G.beside_1003, undefined, t115658, uint32_t(1)); }))); })); }));
}
// inLane 29374
Value w8283(const Call& c) { Globals& G = *now_; (void)c;     Value du_54367 = c[0]; Value yaw_54368 = c[1]; 
return Value((less(({ const Value t115683[] = {du_54367}; call(G.abs4_992, undefined, t115683, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t115684[] = {yaw_54368}; call(G.abs4_992, undefined, t115684, uint32_t(1)); }), Value(0.06), 0)));
}
// constructor 29593
Value w8306(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value life_54440 = c[0]; Value spec_54441 = c[1]; Value seed2_54442 = c[2]; 
(void)({ const Value t115832 = global(NM(50), SITE(78331)); ({ const Value t115833[] = {self, made(SHAPE(1415), {life_54440, spec_54441, seed2_54442, f761(spec_54441, seed2_54442), Value(array()), Value(0.0), listed({null, null}), Value(array())})}; invoke(t115832, NM(427), SITE(78332), t115833, uint32_t(2)); }); });
return self;
}
// function 29610
Value w8314(const Call& c) { (void)c;     Value a2_54460 = c[0]; 
return Value((equal(get(a2_54460, NM(975), SITE(78378)), Value(2.0)) && !truthy(get(a2_54460, NM(926), SITE(78379)))));
}
// oddPet 31327
Value w8437(const Call& c) { (void)c;     Value kind3_54908 = c[0]; Value t117692 = c[1]; if (t117692.undef()) t117692 = Value(object()); Value o_54909 = t117692; 
return Value(function(w8438, "", 1, {o_54909, kind3_54908}, 0));
}
// function 31394
Value w8450(const Call& c) { (void)c;   const Value S37_54939 = c.fn->held_()[0]; const Value who4_54940 = c.fn->held_()[1]; const Value from3_54942 = c.fn->held_()[2]; const Value gap3_54943 = c.fn->held_()[3];  Value __54944 = c[0]; Value i_54945 = c[1]; 
Value a2_54946 = ({ const Value t117867 = S37_54939; ({ const Value t117868[] = {(truthy(({ const Value t117872 = global(NM(154), SITE(80096)); ({ const Value t117873[] = {who4_54940}; invoke(t117872, NM(1464), SITE(80097), t117873, uint32_t(1)); }); })) ? ({ const Value t117869 = S37_54939; ({ const Value t117870[] = {who4_54940}; invoke(t117869, NM(917), SITE(80095), t117870, uint32_t(1)); }); }) : (equal(Value(kindOf(who4_54940)), TX(111)) ? ({ const Value t117871[] = {S37_54939, i_54945}; call(who4_54940, undefined, t117871, uint32_t(2)); }) : who4_54940)), from3_54942}; invoke(t117867, NM(918), SITE(80098), t117868, uint32_t(2)); }); });
(void)({ const Value t117874 = a2_54946; const Value t117876 = get(t117874, NM(7), SITE(80099)); const double t117877 = (num(t117876) - ((num(get(a2_54946, NM(114), SITE(80100))) * num(i_54945)) * num(gap3_54943))); set(t117874, NM(7), Value(t117877), SITE(80101)); t117877; });
return a2_54946;
}
// function 35804
static Sleeper g8515(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55130 = c[0]; 
Value a2_55131 = ({ const Value t119046 = S37_55130; ({ const Value t119047[] = {TX(684), TX(687)}; invoke(t119046, NM(918), SITE(80954), t119047, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t119048 = a2_55131; ({ const Value t119049[] = {get(S37_55130, NM(7), SITE(80955)), get(S37_55130, NM(108), SITE(80956))}; invoke(t119048, NM(916), SITE(80957), t119049, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119050 = a2_55131; ({ const Value t119051[] = {TX(920), ({ const Value t119052 = S37_55130; ({ const Value t119053[] = {Value(4.0), Value(7.0)}; invoke(t119052, NM(115), SITE(80958), t119053, uint32_t(2)); }); }), made(SHAPE(104), {TX(1043)})}; invoke(t119050, NM(920), SITE(80959), t119051, uint32_t(3)); }); })});
if (truthy(({ const Value t119054 = S37_55130; ({ const Value t119055[] = {Value(0.12)}; invoke(t119054, NM(221), SITE(80960), t119055, uint32_t(1)); }); }))) {
{
(void)({ const Value t119056 = S37_55130; ({ const Value t119057[] = {TX(791), Value((-18.0)), a2_55131}; invoke(t119056, NM(900), SITE(80961), t119057, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t119058 = a2_55131; ({ const Value t119059[] = {TX(791), Value(4.0)}; invoke(t119058, NM(920), SITE(80962), t119059, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119060 = a2_55131; ({ const Value t119061[] = {TX(973), Value(5.0)}; invoke(t119060, NM(920), SITE(80963), t119061, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119062 = a2_55131; ({ const Value t119063[] = {TX(735), Value(5.0), made(SHAPE(104), {TX(59)})}; invoke(t119062, NM(920), SITE(80964), t119063, uint32_t(3)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t119064 = a2_55131; ({ const Value t119065[] = {TX(792), Value(2.6)}; invoke(t119064, NM(920), SITE(80965), t119065, uint32_t(2)); }); })});
(void)({ const Value t119066 = S37_55130; ({ const Value t119067[] = {TX(694), get(a2_55131, NM(7), SITE(80966)), get(a2_55131, NM(108), SITE(80967)), Value(1.0)}; invoke(t119066, NM(931), SITE(80968), t119067, uint32_t(4)); }); });
if (truthy(({ const Value t119068 = S37_55130; ({ const Value t119069[] = {Value(0.3)}; invoke(t119068, NM(221), SITE(80969), t119069, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t119070 = a2_55131; ({ const Value t119071[] = {Value(9.0)}; invoke(t119070, NM(360), SITE(80970), t119071, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t119072 = a2_55131; ({ const Value t119073[] = {get(S37_55130, NM(7), SITE(80971)), get(S37_55130, NM(108), SITE(80972))}; invoke(t119072, NM(916), SITE(80973), t119073, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t119074 = a2_55131; ({ const Value t119075[] = {TX(920), Value(4.0), made(SHAPE(104), {TX(1043)})}; invoke(t119074, NM(920), SITE(80974), t119075, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119076 = a2_55131; ({ const Value t119077[] = {TX(926), Value(2.0)}; invoke(t119076, NM(920), SITE(80975), t119077, uint32_t(2)); }); })});
}
}
}
}
(void)(co_await Each{({ const Value t119078 = a2_55131; invoke(t119078, NM(922), SITE(80976), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8515(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8515(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// stop 35885
Value w8521(const Call& c) { (void)c;      
return Value(false);
}
// go 37010
static Sleeper g8584(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_55326 = c[0]; Value z_55327 = c[1]; Value t120173 = c[2]; if (t120173.undef()) t120173 = Value(object()); Value o_55328 = t120173; 
if (({ Value t120174 = z_55327; equal(t120174, ({ 0.0; undefined; })); })) {
{
(void)(z_55327 = get(self, NM(108), SITE(81748)));
if (truthy(({ const Value t120176 = get(self, NM(431), SITE(81749)); !truthy(t120176) ? t120176 : Value(({ Value t120175 = get(o_55328, NM(431), SITE(81750)); equal(t120175, ({ 0.0; undefined; })); })); }))) {
(void)(o_55328 = ({ Obj* t120177 = object(2); copyInto(t120177, o_55328); t120177->put(NM(431), Value(true)); Value{t120177}; }));
}
}
}
double v_55329 = ({ Value t120181 = ({ const Value t120179 = get(o_55328, NM(897), SITE(81751)); truthy(t120179) ? t120179 : (truthy(get(o_55328, NM(336), SITE(81753))) ? Value(3.6) : ({ const Value t120178 = get(self, NM(946), SITE(81752)); truthy(t120178) ? t120178 : Value(1.25); })); }); (num(t120181) * (truthy(({ const Value t120180 = get(self, NM(135), SITE(81754)); !truthy(t120180) ? t120180 : Value(less(get(self, NM(135), SITE(81755)), Value(0.8), 0)); })) ? 0.85 : 1.0)); });
if (truthy(get(o_55328, NM(635), SITE(81756)))) {
(void)({ const bool t120182 = true; set(self, NM(635), Value(t120182), SITE(81757)); t120182; });
}
Value mine5_55330 = ({ const Value t120183 = Value(object()); set(self, NM(2732), t120183, SITE(81758)); t120183; });
(void)({ const Value t120184 = listed({x_55326, z_55327}); set(self, NM(1460), t120184, SITE(81759)); t120184; });
Value L3_55331 = get(get(self, NM(598), SITE(81760)), NM(871), SITE(81761));
if (((({ Value t120185 = get(self, NM(80), SITE(81762)); equal(t120185, ({ 0.0; undefined; })); }) && !truthy(get(self, NM(431), SITE(81763)))) && !truthy(get(self, NM(934), SITE(81764))))) {
{
if ((({ Value t120186 = get(self, NM(7), SITE(81765)); less(t120186, Value((num(element(get(L3_55331, NM(322), SITE(81766)), 0.0)) - 0.5)), 0); }) || ({ Value t120187 = get(self, NM(7), SITE(81767)); less(t120187, add(element(get(L3_55331, NM(322), SITE(81768)), 1.0), Value(0.5)), 1); }))) {
{ double n3_55334 = 0.0;
for (; truthy(({ const bool t120193 = (n3_55334 < 12.0); !t120193 ? Value(t120193) : ({ const Value t120192 = ({ const Value t120189 = get(get(self, NM(598), SITE(81769)), NM(183), SITE(81770)); ({ const Value t120190[] = {Value(function(w8585, "", 1, {self}, 2))}; invoke(t120189, NM(55), SITE(81771), t120190, uint32_t(1)); }); }); truthy(t120192) ? t120192 : ({ const Value t120191[] = {L3_55331, self, get(self, NM(7), SITE(81772)), get(self, NM(108), SITE(81773)), made(SHAPE(1435), {Value(false)})}; call(G.touch_6086, undefined, t120191, uint32_t(5)); }); }); })); (n3_55334 = (n3_55334 + 1.0))) {
(void)({ const Value t120194 = self; const Value t120196 = get(t120194, NM(7), SITE(81774)); const Value t120197 = add(t120196, Value(((({ Value t120198 = get(self, NM(7), SITE(81775)); less(t120198, element(get(L3_55331, NM(322), SITE(81776)), 0.0), 0); }) ? (-1.0) : 1.0) * 0.7))); set(t120194, NM(7), t120197, SITE(81777)); t120197; });
} }
}
}
}
Value W8_55332 = ({ const Value t120199 = L3_55331; ({ const Value t120200[] = {get(self, NM(7), SITE(81778)), get(self, NM(108), SITE(81779)), x_55326, z_55327, self, get(o_55328, NM(431), SITE(81780))}; invoke(t120199, NM(80), SITE(81781), t120200, uint32_t(6)); }); }); double last4_55333 = (num(lengthOf(W8_55332, SITE(81782))) - 1.0);
{ double n3_55336 = 0.0;
for (; (n3_55336 <= last4_55333); (n3_55336 = (n3_55336 + 1.0))) {
{
const Value t120202 = listOf(element(W8_55332, n3_55336)); Value X_55337 = element(t120202, 0.0); Value Y_55338 = element(t120202, 1.0); Value into2_55339 = element(t120202, 2.0); bool seen2_55340 = false; Value best2_55341 = Value(1000000000.0); Value slow5_55342 = Value(0.0); double free4_55343 = 0.0; double tries_55344 = 0.0;
if (truthy(({ const bool t120204 = ({ bool t120203 = !!truthy(into2_55339); !(t120203 == !!truthy(get(self, NM(431), SITE(81783)))); }); !t120204 ? Value(t120204) : get(get(self, NM(871), SITE(81784)), NM(915), SITE(81785)); }))) {
{
(void)(co_await Each{({ const Value t120205 = self; ({ const Value t120206[] = {Value(!!truthy(into2_55339))}; invoke(t120205, NM(1852), SITE(81786), t120206, uint32_t(1)); }); })});
if (!equal(get(self, NM(2732), SITE(81787)), mine5_55330)) {
co_return undefined;
}
}
}
{ for (; ; ) {
{
if (!equal(get(self, NM(2732), SITE(81788)), mine5_55330)) {
co_return undefined;
}
double dx_55345 = ({ Value t120208 = X_55337; (num(t120208) - num(get(self, NM(7), SITE(81789)))); }); double dz_55346 = ({ Value t120209 = Y_55338; (num(t120209) - num(get(self, NM(108), SITE(81790)))); }); Value d_55347 = ({ const Value t120210[] = {Value(dx_55345), Value(dz_55346)}; call(G.hypot5_1163, undefined, t120210, uint32_t(2)); });
if ((((((((n3_55336 == last4_55333) && !truthy(into2_55339)) && !truthy(get(self, NM(431), SITE(81791)))) && !seen2_55340) && less(d_55347, Value(1.6), 0)) && !truthy(get(o_55328, NM(2830), SITE(81792)))) && !equal(get(self, NM(56), SITE(81793)), TX(633)))) {
{
(void)(seen2_55340 = true);
(void)({ const Value t120211 = ({ Value t120213 = X_55337; f1476(L3_55331, self, t120213, Y_55338, undefined); }); const Value t120212 = listOf(t120211); X_55337 = element(t120212, 0.0); Y_55338 = element(t120212, 1.0); t120211; });
continue;
}
}
if (less(d_55347, Value((((((n3_55336 < last4_55333) && !truthy(into2_55339)) && !truthy(get(self, NM(431), SITE(81794)))) && !truthy(element(element(W8_55332, (n3_55336 + 1.0)), 2.0))) ? 0.1 : 0.02)), 0)) {
{
(void)({ const bool t120214 = !!truthy(into2_55339); set(self, NM(431), Value(t120214), SITE(81795)); t120214; });
break;
}
}
Value dt_55348 = (co_await Rest{undefined}); Value q2_55349 = ({ const Value t120215[] = {d_55347, Value((v_55329 * num(dt_55348)))}; call(G.min8_1160, undefined, t120215, uint32_t(2)); });
if (less(get(self, NM(2696), SITE(81796)), Value(0.0), 1)) {
{
(void)({ const Value t120216 = self; const Value t120218 = get(t120216, NM(2696), SITE(81797)); const double t120219 = (num(t120218) - num(dt_55348)); set(t120216, NM(2696), Value(t120219), SITE(81798)); t120219; });
continue;
}
}
Value ux_55350 = Value((dx_55345 / num(d_55347))); Value uz_55351 = Value((dz_55346 / num(d_55347)));
if ((!truthy(get(self, NM(431), SITE(81799))) && !truthy(into2_55339))) {
{
if (less(d_55347, Value((num(best2_55341) - 0.25)), 0)) {
{
(void)(best2_55341 = d_55347);
(void)(slow5_55342 = Value(0.0));
}
} else {
(void)(slow5_55342 = add(slow5_55342, dt_55348));
}
if (less(slow5_55342, Value(11.0), 1)) {
{
(void)(free4_55343 = 1.6);
(void)(slow5_55342 = Value(0.0));
(tries_55344 = (tries_55344 + 1.0));
}
}
(void)(free4_55343 = ({ double t120220 = free4_55343; (t120220 - (num(dt_55348) * v_55329)); }));
Value to_55352 = (truthy(get(L3_55331, NM(403), SITE(81800))) ? listed({ux_55350, uz_55351}) : ((free4_55343 > 0.0) ? ({ const Value t120223 = ({ const bool t120222 = (tries_55344 < 3.0); !t120222 ? Value(t120222) : ({ const Value t120221[] = {L3_55331, self, X_55337, Y_55338, made(SHAPE(61), {Value(v_55329)}), made(SHAPE(1436), {Value(true)})}; call(G.ahead_6088, undefined, t120221, uint32_t(6)); }); }); truthy(t120223) ? t120223 : listed({ux_55350, uz_55351}); }) : ({ const Value t120224[] = {L3_55331, self, X_55337, Y_55338, made(SHAPE(61), {Value(v_55329)}), made(SHAPE(1437), {Value((less(slow5_55342, Value(9.0), 1) ? 0.3 : (less(slow5_55342, Value(5.0), 1) ? 0.65 : 1.0)))})}; call(G.ahead_6088, undefined, t120224, uint32_t(6)); })));
if (!truthy(to_55352)) {
{
(void)({ const Value t120225 = self; invoke(t120225, NM(523), SITE(81801), nullptr, uint32_t(0)); });
(void)({ const Value t120226 = null; set(self, NM(981), t120226, SITE(81802)); t120226; });
continue;
}
}
(void)({ const Value t120227 = to_55352; const Value t120228 = listOf(t120227); ux_55350 = element(t120228, 0.0); uz_55351 = element(t120228, 1.0); t120227; });
Value nx_55353 = ({ Value t120230 = get(self, NM(7), SITE(81803)); add(t120230, Value(({ Value t120229 = ux_55350; (num(t120229) * num(add(q2_55349, Value(0.15)))); }))); }); Value nz_55354 = ({ Value t120232 = get(self, NM(108), SITE(81804)); add(t120232, Value(({ Value t120231 = uz_55351; (num(t120231) * num(add(q2_55349, Value(0.15)))); }))); }); Value g_55355 = ({ const Value t120242 = ({ const Value t120233 = L3_55331; ({ const Value t120234[] = {nx_55353, nz_55354, get(self, NM(7), SITE(81805)), get(self, NM(108), SITE(81806))}; invoke(t120233, NM(939), SITE(81807), t120234, uint32_t(4)); }); }); truthy(t120242) ? t120242 : ({ const bool t120241 = (!truthy(({ const Value t120235 = L3_55331; ({ const Value t120236[] = {x_55326, z_55327}; invoke(t120235, NM(979), SITE(81808), t120236, uint32_t(2)); }); })) && !truthy(({ const Value t120237 = L3_55331; ({ const Value t120238[] = {get(self, NM(7), SITE(81809)), get(self, NM(108), SITE(81810))}; invoke(t120237, NM(979), SITE(81811), t120238, uint32_t(2)); }); }))); !t120241 ? Value(t120241) : ({ const Value t120239 = L3_55331; ({ const Value t120240[] = {nx_55353, nz_55354}; invoke(t120239, NM(979), SITE(81812), t120240, uint32_t(2)); }); }); }); });
if (truthy(({ const Value t120248 = g_55355; !truthy(t120248) ? t120248 : Value(({ Value t120247 = ({ const Value t120244 = add(({ const Value t120243 = get(self, NM(1441), SITE(81813)); truthy(t120243) ? t120243 : Value(0.0); }), dt_55348); set(self, NM(1441), t120244, SITE(81814)); t120244; }); less(t120247, Value((truthy(({ const Value t120246 = get(g_55355, NM(58), SITE(81815)); !truthy(t120246) ? t120246 : ({ const Value t120245 = get(g_55355, NM(926), SITE(81816)); truthy(t120245) ? t120245 : Value(less(get(g_55355, NM(122), SITE(81817)), Value(0.0), 0)); }); })) ? 90.0 : 25.0)), 0); })); }))) {
{
(void)({ const Value t120249 = self; invoke(t120249, NM(523), SITE(81818), nullptr, uint32_t(0)); });
(void)(slow5_55342 = Value(0.0));
if (truthy(({ const bool t120254 = less(get(g_55355, NM(167), SITE(81819)), Value(0.1), 1); t120254 ? Value(t120254) : ({ const Value t120253 = ({ const Value t120251 = get(g_55355, NM(58), SITE(81820)); !truthy(t120251) ? t120251 : ({ const Value t120250 = get(g_55355, NM(926), SITE(81821)); truthy(t120250) ? t120250 : Value(less(get(g_55355, NM(122), SITE(81822)), Value(0.0), 0)); }); }); !truthy(t120253) ? t120253 : Value(less(({ const Value t120252 = get(self, NM(1634), SITE(81823)); truthy(t120252) ? t120252 : Value(0.0); }), Value(5.0), 1)); }); }))) {
continue;
}
if (less(({ const Value t120256 = add(({ const Value t120255 = get(self, NM(1634), SITE(81824)); truthy(t120255) ? t120255 : Value(0.0); }), Value(1.0)); set(self, NM(1634), t120256, SITE(81825)); t120256; }), Value(12.0), 0)) {
{
(void)(co_await Each{({ const Value t120257 = self; ({ const Value t120258[] = {x_55326, z_55327, o_55328}; invoke(t120257, NM(916), SITE(81826), t120258, uint32_t(3)); }); })});
(void)({ const double t120259 = 0.0; set(self, NM(1634), Value(t120259), SITE(81827)); t120259; });
co_return undefined;
}
}
}
}
}
}
(void)({ const Value t120263 = ({ const Value t120260[] = {Value(0.0), Value(({ Value t120262 = ({ const Value t120261 = get(self, NM(1441), SITE(81828)); truthy(t120261) ? t120261 : Value(0.0); }); (num(t120262) - (num(dt_55348) * 0.5)); }))}; call(G.max8_1161, undefined, t120260, uint32_t(2)); }); set(self, NM(1441), t120263, SITE(81829)); t120263; });
(void)({ const Value t120264 = self; const Value t120266 = get(t120264, NM(7), SITE(81830)); const Value t120267 = add(t120266, Value((num(ux_55350) * num(q2_55349)))); set(t120264, NM(7), t120267, SITE(81831)); t120267; });
(void)({ const Value t120268 = self; const Value t120270 = get(t120268, NM(108), SITE(81832)); const Value t120271 = add(t120270, Value((num(uz_55351) * num(q2_55349)))); set(t120268, NM(108), t120271, SITE(81833)); t120271; });
if ((less(({ const Value t120272[] = {ux_55350}; call(G.abs7_1162, undefined, t120272, uint32_t(1)); }), Value(0.35), 1) && less(({ const Value t120273[] = {Value(dx_55345)}; call(G.abs7_1162, undefined, t120273, uint32_t(1)); }), Value(0.05), 1))) {
(void)({ const double t120274 = (less(ux_55350, Value(0.0), 0) ? (-1.0) : 1.0); set(self, NM(114), Value(t120274), SITE(81834)); t120274; });
}
(void)({ const Value t120275 = listed({Value((num(ux_55350) * v_55329)), Value((num(uz_55351) * v_55329))}); set(self, NM(981), t120275, SITE(81835)); t120275; });
(void)({ const Value t120276 = self; ({ const Value t120277[] = {q2_55349, Value(v_55329)}; invoke(t120276, NM(1719), SITE(81836), t120277, uint32_t(2)); }); });
if (truthy(({ Value t120279; t120279 = ({ const Value t120280 = o_55328; const Value t120281 = get(t120280, NM(942), SITE(81837)); if (t120281.none()) goto L120278; call(t120281, t120280, nullptr, uint32_t(0)); }); L120278: t120279; }))) {
{
(void)({ const Value t120282 = self; invoke(t120282, NM(523), SITE(81838), nullptr, uint32_t(0)); });
co_return undefined;
}
}
}
} }
}
} }
(void)({ const Value t120283 = self; invoke(t120283, NM(523), SITE(81839), nullptr, uint32_t(0)); });
(void)({ const bool t120284 = false; set(self, NM(635), Value(t120284), SITE(81840)); t120284; });
co_return undefined;
}
Value w8584(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8584(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// near3 37583
Value w8648(const Call& c) { Globals& G = *now_; (void)c;     Value g_55547 = c[0]; Value s2_55548 = c[1]; Value z_55549 = c[2]; Value w_55550 = c[3]; Value more7_55551 = c[4]; 
double X_55552 = (num(s2_55548) - num(get(g_55547, NM(77), SITE(82434)))); double Y_55553 = ({ double t120986 = (30.0 - num(z_55549)); (t120986 - num(get(g_55547, NM(852), SITE(82435)))); }); Value a2_55554 = ({ const Value t120987 = get(g_55547, NM(599), SITE(82436)); truthy(t120987) ? t120987 : Value(0.0); }); double c2_55555 = std::cos(num(a2_55554)); double q2_55556 = std::sin(num(a2_55554));
return Value((less(({ const Value t120988[] = {Value(((Y_55553 * c2_55555) - (X_55552 * q2_55556)))}; call(G.abs7_1162, undefined, t120988, uint32_t(1)); }), w_55550, 0) && ({ Value t120990 = ({ const Value t120989[] = {Value(((X_55552 * c2_55555) + (Y_55553 * q2_55556)))}; call(G.abs7_1162, undefined, t120989, uint32_t(1)); }); less(t120990, add(Value((num(get(g_55547, NM(58), SITE(82437))) / 2.0)), more7_55551), 0); })));
}
// way 37956
Value w8718(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* x02_55777 = box(c[0]); Box* z0_55778 = box(c[1]); Value x12_55779 = c[2]; Value z1_55780 = c[3]; Value a2_55781 = c[4]; Value into2_55782 = c[5]; 
Value R3_55783 = get(self, NM(419), SITE(83109));
if (truthy(({ const Value t121629 = R3_55783; !truthy(t121629) ? t121629 : ({ const Value t121628 = ({ Value t121626; t121626 = ({ const Value t121627 = a2_55781; if (t121627.none()) goto L121625; get(t121627, NM(431), SITE(83110)); }); L121625: t121626; }); truthy(t121628) ? t121628 : into2_55782; }); }))) {
{
Value D9_55791 = get(get(self, NM(927), SITE(83111)), NM(859), SITE(83112));
if (truthy(({ const Value t121630 = get(a2_55781, NM(431), SITE(83113)); !truthy(t121630) ? t121630 : into2_55782; }))) {
return ({ const Value t121631 = R3_55783; ({ const Value t121632[] = {x02_55777->v, z0_55778->v, x12_55779, z1_55780}; invoke(t121631, NM(244), SITE(83114), t121632, uint32_t(4)); }); });
}
if (truthy(get(a2_55781, NM(431), SITE(83115)))) {
return ({ Arr* t121633 = array(3); spread(t121633, ({ const Value t121634 = R3_55783; ({ const Value t121635[] = {x02_55777->v, z0_55778->v, D9_55791, get(G.IN_1049, NM(359), SITE(83116))}; invoke(t121634, NM(244), SITE(83117), t121635, uint32_t(4)); }); })); t121633->push(listed({D9_55791, Value(24.35)})); spread(t121633, ({ const Value t121636 = self; ({ const Value t121637[] = {D9_55791, Value(24.35), x12_55779, z1_55780}; invoke(t121636, NM(80), SITE(83118), t121637, uint32_t(4)); }); })); Value{t121633}; });
}
return ({ Arr* t121638 = array(3); spread(t121638, ({ const Value t121639 = self; ({ const Value t121640[] = {x02_55777->v, z0_55778->v, D9_55791, Value(24.35)}; invoke(t121639, NM(80), SITE(83119), t121640, uint32_t(4)); }); })); t121638->push(listed({D9_55791, get(G.IN_1049, NM(359), SITE(83120)), Value(true)})); spread(t121638, ({ const Value t121641 = R3_55783; ({ const Value t121642[] = {D9_55791, get(G.IN_1049, NM(359), SITE(83121)), x12_55779, z1_55780}; invoke(t121641, NM(244), SITE(83122), t121642, uint32_t(4)); }); })); Value{t121638}; });
}
}
Value B12_55784 = Value(array());
if (truthy(get(self, NM(844), SITE(83123)))) {
(void)({ const Value t121643 = B12_55784; ({ const Value t121644[] = {listed({get(get(self, NM(844), SITE(83124)), NM(108), SITE(83125)), Value((({ Value t121645 = get(get(self, NM(844), SITE(83126)), NM(7), SITE(83127)); (num(t121645) - (num(get(get(self, NM(844), SITE(83128)), NM(58), SITE(83129))) / 2.0)); }) - 0.5)), add(({ Value t121646 = get(get(self, NM(844), SITE(83130)), NM(7), SITE(83131)); add(t121646, Value((num(get(get(self, NM(844), SITE(83132)), NM(58), SITE(83133))) / 2.0))); }), Value(0.5))})}; invoke(t121643, NM(2), SITE(83134), t121644, uint32_t(1)); }); });
}
for (Walk t121647(get(get(self, NM(1397), SITE(83135)), NM(183), SITE(83136))); t121647.next();) { Value g_55792 = t121647.now();
if (((less(get(g_55792, NM(122), SITE(83137)), Value(0.0), 3) && !truthy(get(g_55792, NM(926), SITE(83138)))) || less(get(g_55792, NM(167), SITE(83139)), Value(0.1), 0))) {
(void)({ const Value t121648 = B12_55784; ({ const Value t121649[] = {listed({Value((30.0 - num(get(g_55792, NM(852), SITE(83140))))), Value((({ double t121651 = ({ Value t121650 = get(g_55792, NM(77), SITE(83141)); (num(t121650) - num(get(get(self, NM(927), SITE(83142)), NM(77), SITE(83143)))); }); (t121651 - (num(get(g_55792, NM(58), SITE(83144))) / 2.0)); }) - 0.45)), Value((({ double t121653 = ({ Value t121652 = get(g_55792, NM(77), SITE(83145)); (num(t121652) - num(get(get(self, NM(927), SITE(83146)), NM(77), SITE(83147)))); }); (t121653 + (num(get(g_55792, NM(58), SITE(83148))) / 2.0)); }) + 0.45)), ({ const Value t121654[] = {Value(1.28), Value(((num(({ const Value t121655[] = {g_55792}; call(G.width_1011, undefined, t121655, uint32_t(1)); })) / 2.0) + 0.42))}; call(G.max8_1161, undefined, t121654, uint32_t(2)); })})}; invoke(t121648, NM(2), SITE(83149), t121649, uint32_t(1)); }); });
}
}
if (truthy(get(get(self, NM(927), SITE(83150)), NM(341), SITE(83151)))) {
(void)({ const Value t121656 = B12_55784; ({ const Value t121657[] = {get(get(self, NM(927), SITE(83152)), NM(341), SITE(83153))}; invoke(t121656, NM(2), SITE(83154), t121657, uint32_t(1)); }); });
}
{ double i_55793 = 0.0;
for (; ({ double t121659 = i_55793; less(Value(t121659), lengthOf(B12_55784, SITE(83155)), 0); }); (i_55793 = (i_55793 + 1.0))) {
{ double j_55794 = 0.0;
for (; ({ double t121661 = j_55794; less(Value(t121661), lengthOf(B12_55784, SITE(83156)), 0); }); (j_55794 = (j_55794 + 1.0))) {
{
Value p_55795 = element(B12_55784, i_55793); Value q2_55796 = element(B12_55784, j_55794);
if (((((({ double t121662 = i_55793; !(t121662 == j_55794); }) && less(({ const Value t121663[] = {Value(({ Value t121664 = element(p_55795, 0.0); (num(t121664) - num(element(q2_55796, 0.0))); }))}; call(G.abs7_1162, undefined, t121663, uint32_t(1)); }), Value(1.2), 0)) && ({ Value t121665 = element(p_55795, 1.0); less(t121665, add(element(q2_55796, 2.0), Value(0.1)), 0); })) && ({ Value t121666 = element(q2_55796, 1.0); less(t121666, add(element(p_55795, 2.0), Value(0.1)), 0); })) && (({ Value t121667 = element(p_55795, 1.0); !equal(t121667, element(q2_55796, 1.0)); }) || ({ Value t121668 = element(p_55795, 2.0); !equal(t121668, element(q2_55796, 2.0)); })))) {
{
(void)({ double t121675 = i_55793; ({ const Value t121674 = listed({element(p_55795, 0.0), ({ const Value t121669[] = {element(p_55795, 1.0), element(q2_55796, 1.0)}; call(G.min8_1160, undefined, t121669, uint32_t(2)); }), ({ const Value t121670[] = {element(p_55795, 2.0), element(q2_55796, 2.0)}; call(G.max8_1161, undefined, t121670, uint32_t(2)); }), ({ const Value t121671[] = {({ const Value t121672 = element(p_55795, 3.0); truthy(t121672) ? t121672 : Value(1.28); }), ({ const Value t121673 = element(q2_55796, 3.0); truthy(t121673) ? t121673 : Value(1.28); })}; call(G.max8_1161, undefined, t121671, uint32_t(2)); })}); put(B12_55784, Value(t121675), t121674); t121674; }); });
(void)({ double t121677 = j_55794; ({ const Value t121676 = listed({element(q2_55796, 0.0), element(element(B12_55784, i_55793), 1.0), element(element(B12_55784, i_55793), 2.0), element(element(B12_55784, i_55793), 3.0)}); put(B12_55784, Value(t121677), t121676); t121676; }); });
(void)(i_55793 = (-1.0));
break;
}
}
}
} }
} }
Value out10_55785 = Value(array()); Value beside5_55786 = ({ const Value t121678 = B12_55784; ({ const Value t121679[] = {Value(function(w8719, "", 1, {Value(reinterpret_cast<uint64_t>(z0_55778), 0), Value(reinterpret_cast<uint64_t>(x02_55777), 0)}, 2))}; invoke(t121678, NM(355), SITE(83157), t121679, uint32_t(1)); }); }); Value nose_55787 = (truthy(beside5_55786) ? null : ({ const Value t121680 = B12_55784; ({ const Value t121681[] = {Value(function(w8720, "", 1, {Value(reinterpret_cast<uint64_t>(z0_55778), 0), Value(reinterpret_cast<uint64_t>(x02_55777), 0), x12_55779}, 2))}; invoke(t121680, NM(355), SITE(83158), t121681, uint32_t(1)); }); }));
if (truthy(beside5_55786)) {
{
(void)(z0_55778->v = ({ Value t121686 = element(beside5_55786, 0.0); add(t121686, Value(({ double t121685 = ({ const double t121683 = Jsign(({ Value t121682 = z0_55778->v; (num(t121682) - num(element(beside5_55786, 0.0))); })); truthy(t121683) ? t121683 : 1.0; }); (t121685 * num(add(({ const Value t121684 = element(beside5_55786, 3.0); truthy(t121684) ? t121684 : Value(1.28); }), Value(0.02)))); }))); }));
(void)({ const Value t121687 = out10_55785; ({ const Value t121688[] = {listed({x02_55777->v, z0_55778->v})}; invoke(t121687, NM(2), SITE(83159), t121688, uint32_t(1)); }); });
}
}
if (truthy(nose_55787)) {
{
const Value t121689 = listOf(nose_55787); Value zb_55803 = element(t121689, 0.0); Value a3_55804 = element(t121689, 1.0); Value b_55805 = element(t121689, 2.0); Value t121690 = element(t121689, 3.0); if (t121690.undef()) t121690 = Value(1.28); Value h4_55806 = t121690; Value e_55807 = (less(x02_55777->v, a3_55804, 2) ? ({ const Value t121691[] = {x02_55777->v, a3_55804}; call(G.min8_1160, undefined, t121691, uint32_t(2)); }) : ({ const Value t121692[] = {x02_55777->v, b_55805}; call(G.max8_1161, undefined, t121692, uint32_t(2)); })); double sg_55808 = ({ const double t121693 = Jsign((num(z1_55780) - num(zb_55803))); truthy(t121693) ? t121693 : 1.0; });
(void)({ const Value t121694 = out10_55785; ({ const Value t121695[] = {listed({e_55807, add(zb_55803, Value((sg_55808 * num(h4_55806))))})}; invoke(t121694, NM(2), SITE(83160), t121695, uint32_t(1)); }); });
(void)(x02_55777->v = e_55807);
(void)(z0_55778->v = add(zb_55803, Value((sg_55808 * num(h4_55806)))));
}
}
Value cross5_55788 = ({ const Value t121698 = ({ const Value t121696 = B12_55784; ({ const Value t121697[] = {Value(function(w8721, "", 1, {Value(reinterpret_cast<uint64_t>(z0_55778), 0), z1_55780}, 2))}; invoke(t121696, NM(52), SITE(83161), t121697, uint32_t(1)); }); }); ({ const Value t121699[] = {Value(function(w8722, "", 2, {Value(reinterpret_cast<uint64_t>(z0_55778), 0)}, 2))}; invoke(t121698, NM(67), SITE(83162), t121699, uint32_t(1)); }); });
Box* x_55789 = box(x02_55777->v); Box* z_55790 = box(z0_55778->v);
for (Walk t121700(cross5_55788); t121700.next();) { const Value t121701 = listOf(t121700.now()); Value zb_55812 = element(t121701, 0.0); Value a3_55813 = element(t121701, 1.0); Value b_55814 = element(t121701, 2.0); Value t121702 = element(t121701, 3.0); if (t121702.undef()) t121702 = Value(1.28); Value h4_55815 = t121702;
{
Value U2_55817 = f8723(Value((num(zb_55812) - 0.65)), x_55789, x12_55779, z_55790, z1_55780); Value V3_55818 = f8723(add(zb_55812, Value(0.65)), x_55789, x12_55779, z_55790, z1_55780);
if ((less(({ const Value t121703[] = {U2_55817, V3_55818}; call(G.max8_1161, undefined, t121703, uint32_t(2)); }), a3_55813, 1) && less(({ const Value t121704[] = {U2_55817, V3_55818}; call(G.min8_1160, undefined, t121704, uint32_t(2)); }), b_55814, 0))) {
{
Value e_55820 = (({ Value t121711 = ({ Value t121707 = ({ const Value t121705[] = {Value((num(x_55789->v) - num(a3_55813)))}; call(G.abs7_1162, undefined, t121705, uint32_t(1)); }); add(t121707, ({ const Value t121706[] = {Value((num(x12_55779) - num(a3_55813)))}; call(G.abs7_1162, undefined, t121706, uint32_t(1)); })); }); less(t121711, ({ Value t121710 = ({ const Value t121708[] = {Value((num(x_55789->v) - num(b_55814)))}; call(G.abs7_1162, undefined, t121708, uint32_t(1)); }); add(t121710, ({ const Value t121709[] = {Value((num(x12_55779) - num(b_55814)))}; call(G.abs7_1162, undefined, t121709, uint32_t(1)); })); }), 0); }) ? a3_55813 : b_55814); double sg_55821 = Jsign((num(z1_55780) - num(z0_55778->v)));
(void)({ const Value t121712 = out10_55785; ({ const Value t121713[] = {listed({e_55820, Value((num(zb_55812) - (sg_55821 * num(h4_55815))))}), listed({e_55820, add(zb_55812, Value((sg_55821 * num(h4_55815))))})}; invoke(t121712, NM(2), SITE(83163), t121713, uint32_t(2)); }); });
(void)(x_55789->v = e_55820);
(void)(z_55790->v = add(zb_55812, Value((sg_55821 * num(h4_55815)))));
}
}
}
}
(void)({ const Value t121714 = out10_55785; ({ const Value t121715[] = {listed({x12_55779, z1_55780})}; invoke(t121714, NM(2), SITE(83164), t121715, uint32_t(1)); }); });
return ((equal(get(get(self, NM(927), SITE(83165)), NM(56), SITE(83166)), TX(41)) && !truthy(get(self, NM(403), SITE(83167)))) ? ({ Value t121716 = x02_55777->v; f1467(t121716, z0_55778->v, out10_55785); }) : out10_55785);
}
// dust 38449
Value w8803(const Call& c) { Globals& G = *now_; (void)c;     Value K_56299 = c[0]; Value a2_56300 = c[1]; Value x_56301 = c[2]; Value y_56302 = c[3]; Value m3_56303 = c[4]; Value t_56304 = c[5]; 
Value P14_56305 = ({ const Value t122451[] = {K_56299, a2_56300, x_56301, y_56302, m3_56303}; call(G.pen2_1184, undefined, t122451, uint32_t(5)); }); double al_56306 = (1.0 - num(({ const Value t122452[] = {Value(({ Value t122454 = get(a2_56300, NM(122), SITE(83560)); (num(t122454) / num(({ const Value t122453 = get(a2_56300, NM(479), SITE(83561)); truthy(t122453) ? t122453 : Value(1.6); }))); }))}; call(G.clamp6_1166, undefined, t122452, uint32_t(1)); })));
(void)({ const Value t122455 = get(K_56299, NM(128), SITE(83562)); invoke(t122455, NM(31), SITE(83563), nullptr, uint32_t(0)); });
{ double i_56307 = 0.0;
for (; (i_56307 < 7.0); (i_56307 = (i_56307 + 1.0))) {
{
(void)({ const double t122457 = (0.34 * al_56306); set(get(K_56299, NM(128), SITE(83564)), NM(45), Value(t122457), SITE(83565)); t122457; });
(void)({ const Value t122458 = P14_56305; ({ const Value t122459[] = {Value(({ double t122462 = ({ double t122460 = ((i_56307 - 3.0) * 0.22); (t122460 * (1.0 + (num(get(a2_56300, NM(122), SITE(83566))) * 0.5))); }); (t122462 + (0.06 * std::sin(({ double t122461 = (num(get(K_56299, NM(123), SITE(83567))) * 20.0); (t122461 + i_56307); })))); })), Value(({ double t122463 = (0.16 + (0.12 * Jmod(i_56307, 3.0))); (t122463 + (num(get(a2_56300, NM(122), SITE(83568))) * 0.1)); })), Value((0.16 + (0.12 * num(get(a2_56300, NM(122), SITE(83569)))))), ({ const Value t122464[] = {TX(6810)}; call(t_56304, undefined, t122464, uint32_t(1)); }), Value(false)}; invoke(t122458, NM(231), SITE(83570), t122459, uint32_t(5)); }); });
}
} }
(void)({ const Value t122465 = get(K_56299, NM(128), SITE(83571)); invoke(t122465, NM(38), SITE(83572), nullptr, uint32_t(0)); });
return undefined;
}
// bubble 38487
Value w8808(const Call& c) { Globals& G = *now_; (void)c;     Value K_56339 = c[0]; Value a2_56340 = c[1]; Value x_56341 = c[2]; Value y_56342 = c[3]; Value m3_56343 = c[4]; 
Value P14_56344 = ({ const Value t122504[] = {K_56339, a2_56340, x_56341, y_56342, m3_56343}; call(G.pen2_1184, undefined, t122504, uint32_t(5)); });
{ double i_56345 = 0.0;
for (; (i_56345 < 9.0); (i_56345 = (i_56345 + 1.0))) {
{
Value u_56346 = ({ Value t122506 = get(K_56339, NM(123), SITE(83598)); f58(t122506, 0.22, i_56345, Value(9.0), undefined); });
(void)({ const Value t122507 = get(K_56339, NM(128), SITE(83599)); invoke(t122507, NM(159), SITE(83600), nullptr, uint32_t(0)); });
(void)({ const Value t122508 = get(K_56339, NM(128), SITE(83601)); ({ const Value t122509[] = {({ const Value t122510 = P14_56344; ({ const Value t122511[] = {Value(({ double t122513 = (0.4 + (num(u_56346) * 1.8)); (t122513 + (0.2 * std::sin(({ double t122512 = (num(u_56346) * 7.0); (t122512 + i_56345); })))); }))}; invoke(t122510, NM(83), SITE(83602), t122511, uint32_t(1)); }); }), ({ const Value t122514 = P14_56344; ({ const Value t122515[] = {Value((1.1 + (num(u_56346) * 1.3)))}; invoke(t122514, NM(241), SITE(83603), t122515, uint32_t(1)); }); }), Value(((0.05 + (0.04 * Jmod(i_56345, 3.0))) * num(m3_56343))), Value(0.0), Value(G.TAU19_1165)}; invoke(t122508, NM(175), SITE(83604), t122509, uint32_t(5)); }); });
(void)({ Value t122519 = get(K_56339, NM(128), SITE(83606)); ({ const Value t122518 = ({ const Value t122516 = K_56339; ({ const Value t122517[] = {listed({Value(210.0), Value(236.0), Value(246.0)}), Value((0.75 * (1.0 - num(u_56346))))}; invoke(t122516, NM(233), SITE(83605), t122517, uint32_t(2)); }); }); set(t122519, NM(158), t122518, SITE(83607)); t122518; }); });
(void)({ const double t122520 = 1.0; set(get(K_56339, NM(128), SITE(83608)), NM(162), Value(t122520), SITE(83609)); t122520; });
(void)({ const Value t122521 = get(K_56339, NM(128), SITE(83610)); invoke(t122521, NM(163), SITE(83611), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// blur 40885
Value w8893(const Call& c) { Globals& G = *now_; (void)c;     Value a2_56779 = c[0]; Value n3_56780 = c[1]; Value r_56781 = c[2]; 
if (less(r_56781, Value(1.0), 0)) {
return a2_56779;
}
Value b_56782 = ({ const Value t123686[] = {n3_56780}; construct(global(NM(510), SITE(84563)), t123686, uint32_t(1)); }); double w_56783 = ((2.0 * num(r_56781)) + 1.0);
{ double p_56784 = 0.0;
for (; (p_56784 < 3.0); (p_56784 = (p_56784 + 1.0))) {
{
Value s2_56785 = Value(0.0);
{ double i_56786 = (-num(r_56781));
for (; less(Value(i_56786), r_56781, 2); (i_56786 = (i_56786 + 1.0))) {
(void)(s2_56785 = ({ Value t123690 = s2_56785; add(t123690, element(a2_56779, ({ const Value t123689[] = {Value(i_56786), Value(0.0), Value((num(n3_56780) - 1.0))}; call(G.clamp7_1232, undefined, t123689, uint32_t(3)); }))); }));
} }
{ double i_56787 = 0.0;
for (; less(Value(i_56787), n3_56780, 0); (i_56787 = (i_56787 + 1.0))) {
{
(void)({ double t123693 = i_56787; ({ const double t123692 = (num(s2_56785) / w_56783); put(b_56782, Value(t123693), Value(t123692)); t123692; }); });
(void)(s2_56785 = ({ Value t123696 = s2_56785; add(t123696, Value(({ Value t123695 = element(a2_56779, ({ double t123694 = (num(n3_56780) - 1.0); Jmin(t123694, num(add(add(Value(i_56787), r_56781), Value(1.0)))); })); (num(t123695) - num(element(a2_56779, Jmax(0.0, (i_56787 - num(r_56781)))))); }))); }));
}
} }
(void)({ const Value t123697 = a2_56779; ({ const Value t123698[] = {b_56782}; invoke(t123697, NM(179), SITE(84564), t123698, uint32_t(1)); }); });
}
} }
return a2_56779;
}
// function 44118
Value w8942(const Call& c) { (void)c;   const Value q2_57004 = c.fn->held_()[0]; const Value k_57013 = c.fn->held_()[1];  Value d_57020 = c[0]; Value i_57021 = c[1]; 
return Value((({ Value t124180 = element(element(q2_57004, add(i_57021, Value(1.0))), k_57013); (num(t124180) - num(element(element(q2_57004, i_57021), k_57013))); }) / num(d_57020)));
}
// function 44720
Value w8970(const Call& c) { (void)c;     Value a2_57116 = c[0]; 
return element(a2_57116, 0.0);
}
// function 44725
Value w8975(const Call& c) { (void)c;   const Value y_57123 = c.fn->held_()[0]; const Value t_57120 = c.fn->held_()[1];  Value v_57126 = c[0]; Value n3_57127 = c[1]; 
return ({ const Value t124364 = ({ const Value t124362 = Value(Jround(num(add(v_57126, Value(((num(element(y_57123, n3_57127)) - num(v_57126)) * num(t_57120))))))); ({ const Value t124363[] = {Value(16.0)}; invoke(t124362, NM(984), SITE(84920), t124363, uint32_t(1)); }); }); ({ const Value t124365[] = {Value(2.0), TX(10)}; invoke(t124364, NM(985), SITE(84921), t124365, uint32_t(2)); }); });
}
// rgb4 44762
Value w8998(const Call& c) { (void)c;     Value h4_57164 = c[0]; 
return ({ const Value t124500 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124501[] = {Value(function(w8999, "", 1, {h4_57164}, 2))}; invoke(t124500, NM(16), SITE(84991), t124501, uint32_t(1)); }); });
}
// FIRES 46123
Value w9028(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_1510;
}
// compressor 46140
Value w9045(const Call& c) { Globals& G = *now_; (void)c;      
return G.compressor_1522;
}
// function 46271
Value w9103(const Call& c) { (void)c;     Value i_57259 = c[0]; 
return Value(equal(get(i_57259, NM(56), SITE(85073)), TX(48)));
}
// lanes2 46391
Value f9141(Value X_57413, Value w_57357) { Globals& G = *now_; 
Value q2_57414 = ({ const Value t124973 = w_57357; ({ const Value t124974[] = {X_57413}; invoke(t124973, NM(116), SITE(85277), t124974, uint32_t(1)); }); });
return listed({({ const Value t124975[] = {q2_57414, Value(1.0)}; call(G.lanesOf_239, undefined, t124975, uint32_t(2)); }), ({ const Value t124976[] = {q2_57414, Value((-1.0))}; call(G.lanesOf_239, undefined, t124976, uint32_t(2)); }), q2_57414});
}
// deck 47262
Value w9243(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58201 = c[0]; Value ph_58202 = c[1]; Value r_58203 = c[2]; Value p_58204 = c[3]; 
Value a2_58205 = ({ const Value t126109[] = {Value((-0.5)), Value(0.5)}; call(r_58203, undefined, t126109, uint32_t(2)); }); double ca_58206 = std::cos(num(a2_58205)); double sa_58207 = std::sin(num(a2_58205)); Value s0_58208 = ({ const Value t126110[] = {s2_58201, Value(7.0)}; call(G.hash_224, undefined, t126110, uint32_t(2)); }); Value s1_58209 = ({ const Value t126111[] = {s2_58201, Value(8.0)}; call(G.hash_224, undefined, t126111, uint32_t(2)); }); Value torn_58210 = ({ const Value t126112[] = {Value(0.6), Value(1.25)}; call(r_58203, undefined, t126112, uint32_t(2)); }); Value gap3_58211 = ({ const Value t126113 = get(p_58204, NM(303), SITE(85422)); !t126113.none() ? t126113 : Value(0.12); });
return Value(function(w9244, "", 3, {Value(ca_58206), Value(sa_58207), s0_58208, s1_58209, ph_58202, torn_58210, p_58204, gap3_58211}, 2));
}
// function 47289
Value w9248(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58251 = c.fn->held_()[0]; const Value s1_58252 = c.fn->held_()[1]; const double sa_58249 = num(c.fn->held_()[2]); const double ca_58248 = num(c.fn->held_()[3]); const Value k_58250 = c.fn->held_()[4]; const Value s2_58244 = c.fn->held_()[5]; const Value ph_58245 = c.fn->held_()[6]; const double feather2_58253 = num(c.fn->held_()[7]);  Value U2_58254 = c[0]; Value Z6_58255 = c[1]; Value lod_58256 = c[2]; 
Value m3_58257 = ({ const Value t126169[] = {add(Value((num(U2_58254) * 0.1)), s0_58251), add(Value((num(Z6_58255) * 0.1)), s1_58252)}; call(G.fb_1376, undefined, t126169, uint32_t(2)); }); Value m22_58258 = ({ const Value t126170[] = {add(Value((num(U2_58254) * 0.5)), s1_58252), add(Value((num(Z6_58255) * 0.3)), s0_58251)}; call(G.fb_1376, undefined, t126170, uint32_t(2)); }); double y_58259 = ({ double t126171 = (num(U2_58254) * sa_58249); (t126171 + (num(Z6_58255) * ca_58248)); }); double x_58260 = (({ double t126173 = ({ double t126172 = (num(U2_58254) * ca_58248); (t126172 - (num(Z6_58255) * sa_58249)); }); (t126173 + (0.07 * num(m3_58257))); }) * num(k_58250));
double q2_58261 = 0.0;
{ double j_58262 = (-1.0);
for (; (j_58262 < 2.0); (j_58262 = (j_58262 + 1.0))) {
{
double i_58263 = (std::floor(x_58260) + j_58262); Value on13_58264 = ({ const Value t126175[] = {s2_58244, Value(31.0), Value(i_58263)}; call(G.hash_224, undefined, t126175, uint32_t(3)); });
if (less(on13_58264, Value(0.1), 0)) {
continue;
}
double e_58265 = (((x_58260 - i_58263) - 0.5) - (0.3 * (num(({ const Value t126176[] = {s2_58244, Value(33.0), Value(i_58263)}; call(G.hash_224, undefined, t126176, uint32_t(3)); })) - 0.5))); double wd_58266 = (0.13 + (0.15 * num(({ const Value t126177[] = {s2_58244, Value(32.0), Value(i_58263)}; call(G.hash_224, undefined, t126177, uint32_t(3)); })))); Value sh3_58267 = ({ Value t126180 = ({ const Value t126178[] = {Value((((y_58259 * 0.15) + (num(on13_58264) * 7.7)) + (0.12 * e_58265))), Value(({ double t126179 = (num(on13_58264) * 3.3); (t126179 + (num(ph_58245) * 0.003)); }))}; call(G.fb_1376, undefined, t126178, uint32_t(2)); }); add(t126180, Value((0.35 * num(m22_58258)))); }); Value bar3_58268 = ({ const Value t126181[] = {Value((((y_58259 + ((feather2_58253 * e_58265) * 0.7)) * 0.95) + (num(on13_58264) * 5.0))), add(Value((x_58260 * 0.1)), s1_58252)}; call(G.fb_1376, undefined, t126181, uint32_t(2)); }); Value th2_58269 = ({ const Value t126182[] = {add(Value(((y_58259 + ((feather2_58253 * e_58265) * 1.2)) * 2.3)), on13_58264), add(Value((e_58265 * 0.3)), s0_58251)}; call(G.fb_1376, undefined, t126182, uint32_t(2)); }); double v_58270 = ((e_58265 + (0.1 * num(m22_58258))) / wd_58266);
(void)(q2_58261 = ({ double t126188 = q2_58261; (t126188 + ({ double t126187 = (std::exp((((-v_58270) * v_58270) * 1.1)) * num(({ const Value t126183[] = {sh3_58267, Value((-0.55)), Value(0.12)}; call(G.ease_223, undefined, t126183, uint32_t(3)); }))); (t126187 * num(({ const Value t126184[] = {Value(({ double t126186 = (0.62 + (num(({ const Value t126185[] = {Value(0.15), Value(0.85), lod_58256}; call(G.mix3_221, undefined, t126185, uint32_t(3)); })) * num(bar3_58268))); (t126186 + ((0.6 * num(th2_58269)) * num(lod_58256))); }))}; call(G.clamp4_220, undefined, t126184, uint32_t(1)); }))); })); }));
}
} }
(void)(G.A_1378 = Value((1.0 - std::exp(((-1.5) * q2_58261)))));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.2 * (1.0 - num(G.A_1378)))));
return undefined;
}
// pieces 49861
Value w9390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_58951 = c[0]; Value A3_58952 = c[1]; 
Value out10_58953 = Value(array()); const Value t128705 = K_58951; needObject(t128705); Value here3_58954 = get(t128705, NM(120), SITE(87637)); Value world_58955 = get(t128705, NM(119), SITE(87638)); Value time_58956 = get(t128705, NM(123), SITE(87639));
if (truthy(get(here3_58954, NM(453), SITE(87640)))) {
return out10_58953;
}
for (Walk t128706(get(self, NM(183), SITE(87641))); t128706.next();) { Value e_58957 = t128706.now();
if (less(get(e_58957, NM(108), SITE(87642)), Value(45.0), 0)) {
(void)({ const Value t128707 = out10_58953; ({ const Value t128708[] = {listed({get(e_58957, NM(108), SITE(87643)), Value(function(w9391, "", 0, {K_58951, e_58957, self}, 2))})}; invoke(t128707, NM(2), SITE(87644), t128708, uint32_t(1)); }); });
}
}
for (Walk t128709(get(A3_58952, NM(977), SITE(87645))); t128709.next();) { Value o_58958 = t128709.now();
if (!truthy(get(o_58958, NM(852), SITE(87646)))) {
{
Value z_58959 = ({ const Value t128710 = A3_58952; ({ const Value t128711[] = {o_58958}; invoke(t128710, NM(1398), SITE(87647), t128711, uint32_t(1)); }); });
(void)({ const Value t128712 = out10_58953; ({ const Value t128713[] = {listed({Value((num(z_58959) - 0.015)), Value(function(w9392, "", 0, {K_58951, o_58958, z_58959, self}, 2))})}; invoke(t128712, NM(2), SITE(87648), t128713, uint32_t(1)); }); });
}
}
}
(void)({ const Value t128714 = self; ({ const Value t128715[] = {K_58951, out10_58953}; invoke(t128714, NM(2923), SITE(87649), t128715, uint32_t(2)); }); });
(void)({ const Value t128716 = self; ({ const Value t128717[] = {K_58951, out10_58953}; invoke(t128716, NM(2924), SITE(87650), t128717, uint32_t(2)); }); });
return out10_58953;
}
// drops 50806
Value w9474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59715 = c[0]; Value A3_59716 = c[1]; 
const Value t130195 = K_59715; needObject(t130195); Value c2_59717 = get(t130195, NM(128), SITE(88986)); Value box10_59718 = get(t130195, NM(82), SITE(88987)); Value t130196 = get(t130195, NM(4), SITE(88988)); if (t130196.undef()) t130196 = get(box10_59718, NM(4), SITE(88989)); Value w_59719 = t130196; Value css12_59720 = get(t130195, NM(233), SITE(88990)); Value mixc16_59721 = get(t130195, NM(234), SITE(88991)); Value L3_59722 = get(t130195, NM(171), SITE(88992)); Value here3_59723 = get(t130195, NM(120), SITE(88993)); Value f3_59724 = get(t130195, NM(181), SITE(88994)); Value dz_59725 = get(t130195, NM(285), SITE(88995)); Value vel_59726 = get(t130195, NM(1400), SITE(88996)); Value WHITE32_59727 = get(t130195, NM(1021), SITE(88997)); Value LAMP7_59728 = get(t130195, NM(1328), SITE(88998)); Value PX_59729 = get(t130195, NM(296), SITE(88999)); Value PY_59730 = get(t130195, NM(297), SITE(89000)); Value world_59731 = get(t130195, NM(119), SITE(89001)); Value time_59732 = get(t130195, NM(123), SITE(89002)); Value v_59733 = get(t130195, NM(167), SITE(89003)); Value r_59734 = get(here3_59723, NM(103), SITE(89004)); Value q2_59735 = get(here3_59723, NM(887), SITE(89005)); Value W_2_59736 = get(box10_59718, NM(4), SITE(89006)); Value H6_59737 = get(box10_59718, NM(182), SITE(89007)); double big3_59738 = ({ double t130197 = std::sqrt(((num(W_2_59736) * num(H6_59737)) / 100000.0)); (t130197 * num(get(self, NM(893), SITE(89008)))); });
(void)({ w_59719; undefined; });
(void)({ v_59733; undefined; });
Value own8_59739 = ({ const Value t130198 = get(get(K_59715, NM(121), SITE(89009)), NM(167), SITE(89010)); truthy(t130198) ? t130198 : Value(0.0); }); Value speed_59740 = ({ Value t130201 = ({ const Value t130199 = self; ({ const Value t130200[] = {own8_59739}; invoke(t130199, NM(1123), SITE(89011), t130200, uint32_t(1)); }); }); add(t130201, get(here3_59723, NM(273), SITE(89012))); }); double climb_59741 = (num(own8_59739) * num(({ const Value t130202 = get(here3_59723, NM(391), SITE(89013)); truthy(t130202) ? t130202 : Value(0.0); }))); Value sky2_59742 = ({ const Value t130203 = self; ({ const Value t130204[] = {K_59715}; invoke(t130203, NM(2940), SITE(89014), t130204, uint32_t(1)); }); });
(void)({ vel_59726; undefined; });
(void)({ W_2_59736; undefined; });
if (less(q2_59735, Value(0.97), 0)) {
{
double a2_59746 = (num(r_59734) * (1.0 - num(q2_59735))); double fall3_59747 = 8.5; Value expo_59748 = ({ const Value t130207 = ({ const Value t130205[] = {Value((1.15 * num(({ const Value t130206 = get(self, NM(956), SITE(89015)); truthy(t130206) ? t130206 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp4_220, undefined, t130205, uint32_t(3)); }); set(self, NM(2941), t130207, SITE(89016)); t130207; });
for (Walk t130208(listed({listed({Value(((40.0 + (200.0 * a2_59746)) * big3_59738)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_59746)) * big3_59738) * num(({ const Value t130210[] = {Value(a2_59746), Value(0.0), Value(0.5)}; call(G.ease_223, undefined, t130210, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_59746))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_59746)) * big3_59738) * num(({ const Value t130211[] = {Value(a2_59746), Value(0.1), Value(0.6)}; call(G.ease_223, undefined, t130211, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_59746))), Value(1.3)})})); t130208.next();) { const Value t130209 = listOf(t130208.now()); Value n4_59751 = element(t130209, 0.0); Value z0_59752 = element(t130209, 1.0); Value z1_59753 = element(t130209, 2.0); Value al_59754 = element(t130209, 3.0); Value lw_59755 = element(t130209, 4.0);
{
(void)({ const Value t130212 = c2_59717; invoke(t130212, NM(159), SITE(89017), nullptr, uint32_t(0)); });
double N8_59756 = Jround((num(n4_59751) * num(({ const Value t130213 = sky2_59742; ({ const Value t130214[] = {Value((num(add(z0_59752, z1_59753)) / 2.0))}; invoke(t130213, NM(1612), SITE(89018), t130214, uint32_t(1)); }); }))));
{ double i_59757 = 0.0;
for (; (i_59757 < N8_59756); (i_59757 = (i_59757 + 1.0))) {
{
double k_59758 = (0.78 + (0.44 * num(({ const Value t130216[] = {Value(14.0), Value(i_59757), z0_59752}; call(G.hash_224, undefined, t130216, uint32_t(3)); })))); Value p_59759 = ({ const Value t130217 = sky2_59742; ({ const Value t130218[] = {add(z0_59752, Value(({ double t130220 = (num(z1_59753) - num(z0_59752)); (t130220 * num(({ const Value t130219[] = {Value(12.0), Value(i_59757), z0_59752}; call(G.hash_224, undefined, t130219, uint32_t(3)); }))); }))), ({ const Value t130221[] = {Value(13.0), Value(i_59757), z0_59752}; call(G.hash_224, undefined, t130221, uint32_t(3)); }), add(Value((i_59757 * 200.0)), z0_59752), Value(k_59758), Value(0.0), Value(0.0)}; invoke(t130217, NM(53), SITE(89019), t130218, uint32_t(6)); }); });
if (!truthy(p_59759)) {
continue;
}
double dx_59760 = ({ double t130222 = (num(speed_59740) * num(expo_59748)); (t130222 * num(get(p_59759, NM(235), SITE(89020)))); }); double dy_59761 = ({ double t130223 = (((fall3_59747 * k_59758) + climb_59741) * num(expo_59748)); (t130223 * num(get(p_59759, NM(235), SITE(89021)))); }); Value q3_59762 = ({ const Value t130224[] = {Value(dx_59760), Value(dy_59761), Value(84.0)}; call(G.cut_1476, undefined, t130224, uint32_t(3)); });
(void)({ const Value t130225 = c2_59717; ({ const Value t130226[] = {get(p_59759, NM(7), SITE(89022)), get(p_59759, NM(8), SITE(89023))}; invoke(t130225, NM(166), SITE(89024), t130226, uint32_t(2)); }); });
(void)({ const Value t130227 = c2_59717; ({ const Value t130228[] = {({ Value t130229 = get(p_59759, NM(7), SITE(89025)); add(t130229, Value((dx_59760 * num(q3_59762)))); }), Value(({ Value t130230 = get(p_59759, NM(8), SITE(89026)); (num(t130230) - (dy_59761 * num(q3_59762))); }))}; invoke(t130227, NM(165), SITE(89027), t130228, uint32_t(2)); }); });
}
} }
(void)({ const Value t130233 = ({ const Value t130231[] = {({ const Value t130232[] = {get(L3_59722, NM(48), SITE(89028)), WHITE32_59727, Value(0.4)}; call(mixc16_59721, undefined, t130232, uint32_t(3)); }), Value((num(al_59754) * (0.65 + (0.5 * a2_59746))))}; call(css12_59720, undefined, t130231, uint32_t(2)); }); set(c2_59717, NM(158), t130233, SITE(89029)); t130233; });
(void)({ const Value t130234 = lw_59755; set(c2_59717, NM(162), t130234, SITE(89030)); t130234; });
(void)({ const Value t130235 = c2_59717; invoke(t130235, NM(163), SITE(89031), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_59716, NM(258), SITE(89032)), Value(0.02), 1) && less(get(L3_59722, NM(203), SITE(89033)), Value(0.02), 1))) {
{
double n4_59763 = Jround((230.0 * a2_59746)); Value X_59764 = ({ Value t130236 = get(K_59715, NM(844), SITE(89034)); add(t130236, Value((num(get(A3_59716, NM(58), SITE(89035))) * 0.5))); }); double G16_59765 = 22.0; double U2_59766 = 3.2;
(void)({ const Value t130237 = c2_59717; invoke(t130237, NM(159), SITE(89036), nullptr, uint32_t(0)); });
{ double i_59767 = 0.0;
for (; (i_59767 < n4_59763); (i_59767 = (i_59767 + 1.0))) {
{
const Value t130241 = listOf(({ const Value t130239[] = {({ const Value t130240[] = {Value(15.0), Value(i_59767)}; call(G.hash_224, undefined, t130240, uint32_t(2)); }), Value(G16_59765), add(get(self, NM(1190), SITE(89037)), X_59764)}; call(G.pass_1474, undefined, t130239, uint32_t(3)); })); Value d_59768 = element(t130241, 0.0); Value j_59769 = element(t130241, 1.0); double k_59770 = (0.78 + (0.44 * num(({ const Value t130242[] = {Value(16.0), Value(i_59767)}; call(G.hash_224, undefined, t130242, uint32_t(2)); })))); const Value t130245 = listOf(({ const Value t130243[] = {({ const Value t130244[] = {Value(17.0), Value(i_59767), j_59769}; call(G.hash_224, undefined, t130244, uint32_t(3)); }), Value(U2_59766), Value((num(get(self, NM(1924), SITE(89038))) * k_59770))}; call(G.pass_1474, undefined, t130243, uint32_t(3)); })); Value u_59771 = element(t130245, 0.0);
if (((less(d_59768, Value(0.3), 0) || ({ Value t130248 = ({ const Value t130246[] = {Value(19.0), Value(i_59767)}; call(G.hash_224, undefined, t130246, uint32_t(2)); }); less(t130248, ({ const Value t130247[] = {d_59768, Value(5.0), Value(G16_59765)}; call(G.ease_223, undefined, t130247, uint32_t(3)); }), 0); })) || less(u_59771, Value((0.7 + (0.1 * num(d_59768)))), 1))) {
continue;
}
Value z_59772 = ({ Value t130250 = get(A3_59716, NM(1399), SITE(89039)); add(t130250, Value((3.0 * (num(({ const Value t130249[] = {Value(18.0), Value(i_59767)}; call(G.hash_224, undefined, t130249, uint32_t(2)); })) - 0.5)))); }); double m3_59773 = (num(f3_59724) / num(add(z_59772, dz_59725))); Value x_59774 = ({ const Value t130251[] = {add(X_59764, d_59768), z_59772}; call(PX_59729, undefined, t130251, uint32_t(2)); }); Value y_59775 = ({ const Value t130252[] = {add(({ const Value t130253 = world_59731; ({ const Value t130254[] = {add(X_59764, d_59768)}; invoke(t130253, NM(40), SITE(89040), t130254, uint32_t(1)); }); }), u_59771), z_59772}; call(PY_59730, undefined, t130252, uint32_t(2)); }); double dx_59776 = ((num(speed_59740) * 0.014) * m3_59773); double dy_59777 = (((fall3_59747 * k_59770) * 0.014) * m3_59773); Value q3_59778 = ({ const Value t130255[] = {Value(dx_59776), Value(dy_59777), Value(15.0)}; call(G.cut_1476, undefined, t130255, uint32_t(3)); });
(void)({ const Value t130256 = c2_59717; ({ const Value t130257[] = {x_59774, y_59775}; invoke(t130256, NM(166), SITE(89041), t130257, uint32_t(2)); }); });
(void)({ const Value t130258 = c2_59717; ({ const Value t130259[] = {add(x_59774, Value((dx_59776 * num(q3_59778)))), Value((num(y_59775) - (dy_59777 * num(q3_59778))))}; invoke(t130258, NM(165), SITE(89042), t130259, uint32_t(2)); }); });
}
} }
(void)({ const Value t130262 = ({ const Value t130260[] = {LAMP7_59728, Value(({ double t130261 = (0.5 * num(get(L3_59722, NM(203), SITE(89043)))); (t130261 * Jmin(1.0, num(get(A3_59716, NM(258), SITE(89044))))); }))}; call(css12_59720, undefined, t130260, uint32_t(2)); }); set(c2_59717, NM(158), t130262, SITE(89045)); t130262; });
(void)({ const double t130263 = 1.0; set(c2_59717, NM(162), Value(t130263), SITE(89046)); t130263; });
(void)({ const Value t130264 = c2_59717; invoke(t130264, NM(163), SITE(89047), nullptr, uint32_t(0)); });
}
}
double P14_59749 = (((num(w_59719) * 62.0) / num(f3_59724)) + 6.0); double n3_59750 = Jround((((74.0 * a2_59746) * big3_59738) * Jmax(1.0, (P14_59749 / ({ Value t130265 = get(K_59715, NM(118), SITE(89048)); (num(t130265) - num(get(K_59715, NM(117), SITE(89049)))); })))));
if ((n3_59750 > 2.0)) {
{
(void)({ const Value t130266 = c2_59717; invoke(t130266, NM(159), SITE(89050), nullptr, uint32_t(0)); });
{ double i_59779 = 0.0;
for (; (i_59779 < n3_59750); (i_59779 = (i_59779 + 1.0))) {
{
Value u_59780 = ({ double t130269 = (num(time_59732) * 7.0); add(Value(t130269), ({ const Value t130268[] = {Value(18.0), Value(i_59779)}; call(G.hash_224, undefined, t130268, uint32_t(2)); })); }); double j_59781 = std::floor(num(u_59780)); double e_59782 = (num(u_59780) - j_59781); double z_59783 = (27.0 + (8.4 * num(({ const Value t130270[] = {Value(19.0), Value(i_59779), Value(j_59781)}; call(G.hash_224, undefined, t130270, uint32_t(3)); })))); Value X_59784 = ({ Value t130273 = get(K_59715, NM(117), SITE(89051)); add(t130273, Value(Jmod((Jmod(({ double t130272 = (num(({ const Value t130271[] = {Value(20.0), Value(i_59779), Value(j_59781)}; call(G.hash_224, undefined, t130271, uint32_t(3)); })) * P14_59749); (t130272 - num(get(K_59715, NM(117), SITE(89052)))); }), P14_59749) + P14_59749), P14_59749))); }); Value x_59785 = ({ const Value t130274[] = {X_59784, Value(z_59783)}; call(PX_59729, undefined, t130274, uint32_t(2)); }); Value y_59786 = (truthy(get(K_59715, NM(423), SITE(89056))) ? ({ const Value t130275[] = {element(get(K_59715, NM(423), SITE(89053)), 1.0), element(get(K_59715, NM(423), SITE(89054)), 0.0), Value(((z_59783 - 27.0) / 8.4))}; call(G.mix3_221, undefined, t130275, uint32_t(3)); }) : ({ const Value t130276[] = {({ const Value t130277 = world_59731; ({ const Value t130278[] = {X_59784}; invoke(t130277, NM(40), SITE(89055), t130278, uint32_t(1)); }); }), Value(z_59783)}; call(PY_59730, undefined, t130276, uint32_t(2)); }));
(void)({ const Value t130279 = c2_59717; ({ const Value t130280[] = {Value((num(x_59785) - (1.6 * e_59782))), Value((num(y_59786) - (1.8 * e_59782)))}; invoke(t130279, NM(166), SITE(89057), t130280, uint32_t(2)); }); });
(void)({ const Value t130281 = c2_59717; ({ const Value t130282[] = {Value((num(x_59785) - 0.4)), y_59786}; invoke(t130281, NM(165), SITE(89058), t130282, uint32_t(2)); }); });
(void)({ const Value t130283 = c2_59717; ({ const Value t130284[] = {add(x_59785, Value((1.6 * e_59782))), Value((num(y_59786) - (1.8 * e_59782)))}; invoke(t130283, NM(165), SITE(89059), t130284, uint32_t(2)); }); });
}
} }
(void)({ const Value t130287 = ({ const Value t130285[] = {({ const Value t130286[] = {get(L3_59722, NM(48), SITE(89060)), WHITE32_59727, Value(0.5)}; call(mixc16_59721, undefined, t130286, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_59746))))}; call(css12_59720, undefined, t130285, uint32_t(2)); }); set(c2_59717, NM(158), t130287, SITE(89061)); t130287; });
(void)({ const double t130288 = 0.7; set(c2_59717, NM(162), Value(t130288), SITE(89062)); t130288; });
(void)({ const Value t130289 = c2_59717; invoke(t130289, NM(163), SITE(89063), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_59735, Value(0.03), 1)) {
{
double a2_59787 = (num(r_59734) * num(q2_59735)); Value st4_59788 = get(here3_59723, NM(1179), SITE(89064)); Value expo_59789 = ({ const Value t130292 = ({ const Value t130290[] = {Value((1.05 * num(({ const Value t130291 = get(self, NM(956), SITE(89065)); truthy(t130291) ? t130291 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_59788)))), Value(0.036)}; call(G.clamp4_220, undefined, t130290, uint32_t(3)); }); set(self, NM(2941), t130292, SITE(89066)); t130292; }); double fall3_59790 = (less(q2_59735, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_59735)) * num(st4_59788))) : 8.5);
Value snow2_59791 = ({ const Value t130293[] = {({ const Value t130294[] = {get(L3_59722, NM(274), SITE(89067)), WHITE32_59727, Value(0.5)}; call(mixc16_59721, undefined, t130294, uint32_t(3)); }), WHITE32_59727, Value((0.3 + (0.5 * num(get(L3_59722, NM(263), SITE(89068))))))}; call(mixc16_59721, undefined, t130293, uint32_t(3)); }); double lit6_59792 = (0.55 + (0.45 * Jmax(num(get(L3_59722, NM(263), SITE(89069))), 0.4)));
(void)({ const Value t130295 = TX(82); set(c2_59717, NM(157), t130295, SITE(89070)); t130295; });
for (Walk t130296(listed({listed({Value(((60.0 + (270.0 * a2_59787)) * big3_59738)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_59787)) * big3_59738)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_59787)) * big3_59738)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t130296.next();) { const Value t130297 = listOf(t130296.now()); Value n3_59793 = element(t130297, 0.0); Value z0_59794 = element(t130297, 1.0); Value z1_59795 = element(t130297, 2.0); Value size2_59796 = element(t130297, 3.0); Value al_59797 = element(t130297, 4.0);
{
double N8_59798 = Jround((num(n3_59793) * num(({ const Value t130298 = sky2_59742; ({ const Value t130299[] = {Value((num(add(z0_59794, z1_59795)) / 2.0))}; invoke(t130298, NM(1612), SITE(89071), t130299, uint32_t(1)); }); })))); double len2_59799 = ({ double t130300 = ((Jhypot(num(speed_59740), (fall3_59790 + climb_59741)) * num(expo_59789)) * num(f3_59724)); (t130300 / num(add(Value((num(add(z0_59794, z1_59795)) / 2.0)), dz_59725))); });
{ double e_59800 = 0.0;
for (; (e_59800 < 3.0); (e_59800 = (e_59800 + 1.0))) {
{
double w2_59801 = (num(size2_59796) * num(({ Value t130302 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t130302, e_59800); })));
(void)({ const Value t130303 = c2_59717; invoke(t130303, NM(159), SITE(89072), nullptr, uint32_t(0)); });
{ double i_59802 = e_59800;
for (; (i_59802 < N8_59798); (void)(i_59802 = (i_59802 + 3.0))) {
{
Value k_59803 = ({ Value t130307 = ({ Value t130305 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t130305, e_59800); }); add(t130307, Value((0.2 * (num(({ const Value t130306[] = {Value(35.0), Value(i_59802)}; call(G.hash_224, undefined, t130306, uint32_t(2)); })) - 0.5)))); }); Value p_59804 = ({ const Value t130308 = sky2_59742; ({ const Value t130309[] = {add(z0_59794, Value(({ double t130311 = (num(z1_59795) - num(z0_59794)); (t130311 * num(({ const Value t130310[] = {Value(32.0), Value(i_59802), z0_59794}; call(G.hash_224, undefined, t130310, uint32_t(3)); }))); }))), ({ const Value t130312[] = {Value(33.0), Value(i_59802), z0_59794}; call(G.hash_224, undefined, t130312, uint32_t(3)); }), add(add(Value((i_59802 * 200.0)), z0_59794), Value(7.0)), k_59803, Value((std::sin(({ double t130314 = (num(time_59732) * (0.8 + (0.6 * num(({ const Value t130313[] = {Value(36.0), Value(i_59802)}; call(G.hash_224, undefined, t130313, uint32_t(2)); }))))); (t130314 + i_59802); })) * 0.5)), Value((std::sin(({ double t130316 = (num(time_59732) * (0.7 + (0.5 * num(({ const Value t130315[] = {Value(37.0), Value(i_59802)}; call(G.hash_224, undefined, t130315, uint32_t(2)); }))))); (t130316 + (i_59802 * 1.7)); })) * 0.3))}; invoke(t130308, NM(53), SITE(89073), t130309, uint32_t(6)); }); });
if (!truthy(p_59804)) {
continue;
}
double dx_59805 = ({ double t130317 = (num(speed_59740) * num(expo_59789)); (t130317 * num(get(p_59804, NM(235), SITE(89074)))); }); double dy_59806 = ({ double t130318 = (((fall3_59790 * num(k_59803)) + climb_59741) * num(expo_59789)); (t130318 * num(get(p_59804, NM(235), SITE(89075)))); }); Value l_59807 = ({ const Value t130319[] = {Value(dx_59805), Value(dy_59806), Value(42.0)}; call(G.cut_1476, undefined, t130319, uint32_t(3)); });
(void)({ const Value t130320 = c2_59717; ({ const Value t130321[] = {Value((num(get(p_59804, NM(7), SITE(89076))) - 0.01)), get(p_59804, NM(8), SITE(89077))}; invoke(t130320, NM(166), SITE(89078), t130321, uint32_t(2)); }); });
(void)({ const Value t130322 = c2_59717; ({ const Value t130323[] = {({ Value t130324 = get(p_59804, NM(7), SITE(89079)); add(t130324, Value((dx_59805 * num(l_59807)))); }), Value(({ Value t130325 = get(p_59804, NM(8), SITE(89080)); (num(t130325) - (dy_59806 * num(l_59807))); }))}; invoke(t130322, NM(165), SITE(89081), t130323, uint32_t(2)); }); });
}
} }
(void)({ const Value t130328 = ({ const Value t130326[] = {snow2_59791, Value(({ double t130327 = (num(al_59797) * lit6_59792); (t130327 * f9475(w2_59801, len2_59799)); }))}; call(css12_59720, undefined, t130326, uint32_t(2)); }); set(c2_59717, NM(158), t130328, SITE(89082)); t130328; });
(void)({ const double t130329 = w2_59801; set(c2_59717, NM(162), Value(t130329), SITE(89083)); t130329; });
(void)({ const Value t130330 = c2_59717; invoke(t130330, NM(163), SITE(89084), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t130331 = TX(666); set(c2_59717, NM(157), t130331, SITE(89085)); t130331; });
if ((less(get(A3_59716, NM(258), SITE(89086)), Value(0.02), 1) && less(get(L3_59722, NM(203), SITE(89087)), Value(0.02), 1))) {
{
double n3_59808 = Jround((260.0 * a2_59787)); Value X02_59809 = ({ Value t130332 = get(K_59715, NM(844), SITE(89088)); add(t130332, Value((num(get(A3_59716, NM(58), SITE(89089))) * 0.5))); }); double G16_59810 = 26.0; double U2_59811 = 3.4; double trail3_59812 = ({ double t130333 = (num(speed_59740) * num(expo_59789)); (t130333 * num(get(A3_59716, NM(844), SITE(89090)))); });
(void)({ const Value t130334 = TX(82); set(c2_59717, NM(157), t130334, SITE(89091)); t130334; });
for (Walk t130335(listed({Value(0.0), Value(1.0)})); t130335.next();) { Value far7_59813 = t130335.now();
{
(void)({ const Value t130336 = c2_59717; invoke(t130336, NM(159), SITE(89092), nullptr, uint32_t(0)); });
{ double i_59815 = 0.0;
for (; (i_59815 < n3_59808); (i_59815 = (i_59815 + 1.0))) {
{
const Value t130342 = listOf(({ const Value t130338[] = {({ const Value t130339[] = {Value(15.0), Value(i_59815)}; call(G.hash_224, undefined, t130339, uint32_t(2)); }), Value(G16_59810), add(Value(({ Value t130341 = get(self, NM(1190), SITE(89093)); (num(t130341) - (std::sin(({ double t130340 = (num(time_59732) * 1.1); (t130340 + i_59815); })) * 0.3)); })), X02_59809)}; call(G.pass_1474, undefined, t130338, uint32_t(3)); })); Value d_59816 = element(t130342, 0.0); Value j_59817 = element(t130342, 1.0);
if ((({ bool t130343 = less(d_59816, Value(11.0), 1); !(t130343 == !!truthy(far7_59813)); }) || less(d_59816, Value(0.3), 0))) {
continue;
}
if (({ Value t130346 = ({ const Value t130344[] = {Value(19.0), Value(i_59815)}; call(G.hash_224, undefined, t130344, uint32_t(2)); }); less(t130346, Value((0.5 * num(({ const Value t130345[] = {d_59816, Value(3.0), Value(24.0)}; call(G.ease_223, undefined, t130345, uint32_t(3)); })))), 0); })) {
continue;
}
double k_59818 = (0.8 + (0.4 * num(({ const Value t130347[] = {Value(18.0), Value(i_59815)}; call(G.hash_224, undefined, t130347, uint32_t(2)); })))); const Value t130350 = listOf(({ const Value t130348[] = {({ const Value t130349[] = {Value(17.0), Value(i_59815), j_59817}; call(G.hash_224, undefined, t130349, uint32_t(3)); }), Value(U2_59811), Value((num(get(self, NM(1924), SITE(89094))) * k_59818))}; call(G.pass_1474, undefined, t130348, uint32_t(3)); })); Value u_59819 = element(t130350, 0.0);
if (less(u_59819, Value((0.75 + (0.1 * num(d_59816)))), 1)) {
continue;
}
Value z_59820 = ({ Value t130352 = get(A3_59716, NM(1399), SITE(89095)); add(t130352, Value((3.0 * (num(({ const Value t130351[] = {Value(16.0), Value(i_59815)}; call(G.hash_224, undefined, t130351, uint32_t(2)); })) - 0.5)))); }); double m3_59821 = (num(f3_59724) / num(add(z_59820, dz_59725))); Value x_59822 = ({ const Value t130353[] = {add(X02_59809, d_59816), z_59820}; call(PX_59729, undefined, t130353, uint32_t(2)); }); Value y_59823 = ({ const Value t130354[] = {add(({ const Value t130355 = world_59731; ({ const Value t130356[] = {add(X02_59809, d_59816)}; invoke(t130355, NM(40), SITE(89096), t130356, uint32_t(1)); }); }), u_59819), z_59820}; call(PY_59730, undefined, t130354, uint32_t(2)); });
double dx_59824 = ((num(speed_59740) * num(expo_59789)) * m3_59821); double dy_59825 = (((fall3_59790 * k_59818) * num(expo_59789)) * m3_59821); Value l_59826 = ({ const Value t130357[] = {Value(dx_59824), Value(dy_59825), Value(26.0)}; call(G.cut_1476, undefined, t130357, uint32_t(3)); });
(void)({ const Value t130358 = c2_59717; ({ const Value t130359[] = {Value((num(x_59822) - 0.01)), y_59823}; invoke(t130358, NM(166), SITE(89097), t130359, uint32_t(2)); }); });
(void)({ const Value t130360 = c2_59717; ({ const Value t130361[] = {add(x_59822, Value((dx_59824 * num(l_59826)))), Value((num(y_59823) - (dy_59825 * num(l_59826))))}; invoke(t130360, NM(165), SITE(89098), t130361, uint32_t(2)); }); });
}
} }
double w2_59814 = (truthy(far7_59813) ? 0.8 : 1.15);
(void)({ const Value t130367 = ({ const Value t130362[] = {({ const Value t130363[] = {LAMP7_59728, WHITE32_59727, Value(0.35)}; call(mixc16_59721, undefined, t130363, uint32_t(3)); }), Value(({ double t130366 = ({ double t130365 = ({ double t130364 = (truthy(far7_59813) ? 0.55 : 0.95); (t130364 * num(get(L3_59722, NM(203), SITE(89099)))); }); (t130365 * Jmin(1.0, num(get(A3_59716, NM(258), SITE(89100))))); }); (t130366 * f9475(w2_59814, trail3_59812)); }))}; call(css12_59720, undefined, t130362, uint32_t(2)); }); set(c2_59717, NM(158), t130367, SITE(89101)); t130367; });
(void)({ const double t130368 = w2_59814; set(c2_59717, NM(162), Value(t130368), SITE(89102)); t130368; });
(void)({ const Value t130369 = c2_59717; invoke(t130369, NM(163), SITE(89103), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130370 = TX(666); set(c2_59717, NM(157), t130370, SITE(89104)); t130370; });
}
}
if (less(st4_59788, Value(0.25), 1)) {
{
Value col_59827 = ({ const Value t130371[] = {get(L3_59722, NM(274), SITE(89105)), WHITE32_59727, Value((0.35 * num(get(L3_59722, NM(263), SITE(89106)))))}; call(mixc16_59721, undefined, t130371, uint32_t(3)); }); double a22_59828 = (a2_59787 * num(({ const Value t130372[] = {st4_59788, Value(0.25), Value(0.8)}; call(G.ease_223, undefined, t130372, uint32_t(3)); })));
{ double i_59829 = 0.0;
for (; (i_59829 < 6.0); (i_59829 = (i_59829 + 1.0))) {
{
double G16_59830 = (70.0 + (40.0 * num(({ const Value t130374[] = {Value(43.0), Value(i_59829)}; call(G.hash_224, undefined, t130374, uint32_t(2)); })))); const Value t130378 = listOf(({ const Value t130375[] = {({ const Value t130376[] = {Value(42.0), Value(i_59829)}; call(G.hash_224, undefined, t130376, uint32_t(2)); }), Value(G16_59830), ({ Value t130377 = get(self, NM(77), SITE(89107)); add(t130377, get(self, NM(1190), SITE(89108))); })}; call(G.pass_1474, undefined, t130375, uint32_t(3)); })); Value d_59831 = element(t130378, 0.0); Value j_59832 = element(t130378, 1.0); double X_59833 = (num(d_59831) - (G16_59830 * 0.4)); double z_59834 = (24.0 + (18.0 * num(({ const Value t130379[] = {Value(41.0), Value(i_59829), j_59832}; call(G.hash_224, undefined, t130379, uint32_t(3)); })))); double m3_59835 = (num(f3_59724) / num(add(Value(z_59834), dz_59725))); Value q3_59836 = ({ const Value t130380[] = {Value(44.0), Value(i_59829), j_59832}; call(G.hash_224, undefined, t130380, uint32_t(3)); });
(void)({ Value t130384 = add(get(A3_59716, NM(1185), SITE(89109)), Value((X_59833 * m3_59835))); Value t130385 = ({ const Value t130381[] = {({ Value t130382 = add(get(here3_59723, NM(40), SITE(89110)), Value(0.3)); add(t130382, Value((0.5 * num(q3_59836)))); }), Value(z_59834)}; call(PY_59730, undefined, t130381, uint32_t(2)); }); double t130386 = ((7.0 + (11.0 * num(q3_59836))) * m3_59835); f1760(c2_59717, t130384, t130385, Value(t130386), Value(((0.6 + (0.8 * num(({ const Value t130383[] = {Value(45.0), Value(i_59829), j_59832}; call(G.hash_224, undefined, t130383, uint32_t(3)); })))) * m3_59835)), col_59827, Value((0.5 * a22_59828))); });
}
} }
}
}
}
}
return undefined;
}
// function 51640
Value w9547(const Call& c) { (void)c;   const Value s2_60247 = c.fn->held_()[0];  Value p2_60251 = c[0]; 
Value q2_60252 = ({ const Value t131271 = get(s2_60247, NM(2567), SITE(89663)); !t131271.none() ? t131271 : Value(0.7); }); Value u_60253 = get(s2_60247, NM(122), SITE(89664));
(void)({ const Value t131272 = p2_60251; ({ const Value t131273[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(7042), Value(0.0)}; invoke(t131272, NM(126), SITE(89665), t131273, uint32_t(6)); }); });
(void)({ const Value t131274 = p2_60251; ({ const Value t131275[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(7043), Value(0.0)}; invoke(t131274, NM(126), SITE(89666), t131275, uint32_t(6)); }); });
(void)({ const Value t131276 = p2_60251; ({ const Value t131277[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(7044), Value(0.0)}; invoke(t131276, NM(126), SITE(89667), t131277, uint32_t(6)); }); });
{ double n3_60258 = 0.0;
for (; (n3_60258 < 9.0); (n3_60258 = (n3_60258 + 1.0))) {
{
double X_60259 = ((0.05 + Jmod((Jmod(({ double t131279 = (n3_60258 * 0.06); (t131279 - (num(u_60253) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t131280 = p2_60251; ({ const Value t131281[] = {Value(X_60259), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_60258) & i32(1.0))) ? TX(1631) : TX(1628)), Value(0.0)}; invoke(t131280, NM(126), SITE(89668), t131281, uint32_t(6)); }); });
}
} }
(void)({ const Value t131282 = p2_60251; ({ const Value t131283[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(7045), Value(0.006)}; invoke(t131282, NM(183), SITE(89669), t131283, uint32_t(3)); }); });
double a2_60254 = (0.16 + (0.03 * std::sin((num(u_60253) * 0.7)))); double b_60255 = (0.15 + (0.04 * std::sin(((num(u_60253) * 0.53) + 1.0))));
(void)({ const Value t131284 = p2_60251; ({ const Value t131285[] = {({ const Value t131286 = get(s2_60247, NM(96), SITE(89670)); !t131286.none() ? t131286 : Value(36.0); }), Value(b_60255), Value(0.2), Value(0.055), made(SHAPE(1563), {({ const Value t131287 = get(s2_60247, NM(2942), SITE(89671)); !t131287.none() ? t131287 : Value(0.0); }), Value(1.0), Value(((-num(u_60253)) * 30.0))})}; invoke(t131284, NM(928), SITE(89672), t131285, uint32_t(5)); }); });
(void)({ const Value t131288 = p2_60251; ({ const Value t131289[] = {({ const Value t131290 = get(s2_60247, NM(95), SITE(89673)); !t131290.none() ? t131290 : Value(0.0); }), Value(a2_60254), Value(0.125), Value(0.068), made(SHAPE(1563), {({ const Value t131291 = get(s2_60247, NM(2862), SITE(89674)); !t131291.none() ? t131291 : Value(0.0); }), Value(1.0), Value(((-num(u_60253)) * 30.0))})}; invoke(t131288, NM(928), SITE(89675), t131289, uint32_t(5)); }); });
if (truthy(get(s2_60247, NM(94), SITE(89676)))) {
{
(void)({ const Value t131292 = p2_60251; ({ const Value t131293[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(7046), Value(0.0)}; invoke(t131292, NM(126), SITE(89677), t131293, uint32_t(6)); }); });
(void)({ const Value t131294 = p2_60251; ({ const Value t131295[] = {get(s2_60247, NM(94), SITE(89678)), Value(0.16), Value(0.355), Value(0.036), TX(1460)}; invoke(t131294, NM(122), SITE(89679), t131295, uint32_t(5)); }); });
}
}
double bad_60256 = (1.0 - num(q2_60252));
{ double n3_60260 = 0.0;
for (; (n3_60260 < (70.0 * bad_60256)); (n3_60260 = (n3_60260 + 1.0))) {
{
double r_60261 = Jmod(std::fabs((std::sin(({ double t131297 = (n3_60260 * 91.7); (t131297 + (std::floor((num(u_60253) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_60262 = Jmod(std::fabs((std::sin(({ double t131298 = (n3_60260 * 47.3); (t131298 + (std::floor((num(u_60253) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t131299 = p2_60251; ({ const Value t131300[] = {Value((0.05 + (r_60261 * 0.39))), Value((0.095 + (z_60262 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_60260) & i32(1.0))) ? TX(7047) : TX(7048)), Value(0.0)}; invoke(t131299, NM(126), SITE(89680), t131300, uint32_t(6)); }); });
}
} }
double y_60257 = (0.095 + (0.31 - Jmod((num(u_60253) * (0.05 + (0.2 * bad_60256))), 0.31)));
(void)({ const Value t131301 = p2_60251; ({ const Value t131302[] = {Value(0.05), Value(y_60257), Value(0.39), Value((0.02 + (0.03 * bad_60256))), TX(5397), Value(0.0)}; invoke(t131301, NM(126), SITE(89681), t131302, uint32_t(6)); }); });
if (less(get(p2_60251, NM(135), SITE(89682)), Value(55.0), 1)) {
{ double n3_60263 = 0.0;
for (; (n3_60263 < 15.0); (n3_60263 = (n3_60263 + 1.0))) {
(void)({ const Value t131304 = p2_60251; ({ const Value t131305[] = {Value(0.05), Value((0.1 + (n3_60263 * 0.0205))), Value(0.39), Value(0.006), TX(491), Value(0.0)}; invoke(t131304, NM(126), SITE(89683), t131305, uint32_t(6)); }); });
} }
}
return undefined;
}
// rest 51871
Value w9587(const Call& c) { (void)c;      
return Value(0.0);
}
// state 52094
Value w9619(const Call& c) { (void)c;      
return made(SHAPE(1565), {Value(0.0)});
}
// function 52177
Value w9627(const Call& c) { Globals& G = *now_; (void)c;     Value p2_60488 = c[0]; 
return ({ const Value t131873[] = {p2_60488, Value(0.04)}; call(G.spud_1567, undefined, t131873, uint32_t(2)); });
}
// function 59544
Value w9824(const Call& c) { (void)c;     Value e_61570 = c[0]; 
return listed({listed({Value((64.0 + (num(e_61570) * 5.0))), Value(1.8)}), listed({Value((64.0 + (num(e_61570) * 5.0))), Value((-1.0))})});
}
// vinehamlet 59888
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value K_61801 = c[0]; Value i_61802 = c[1]; Value T4_61803 = c[2]; 
Value P14_61804 = f126(K_61801, T4_61803, made(SHAPE(803), {({ const Value t134786 = K_61801; ({ const Value t134787[] = {Value(0.7), get(T4_61803, NM(235), SITE(91780))}; invoke(t134786, NM(30), SITE(91781), t134787, uint32_t(2)); }); })})); double n3_61805 = (6.0 + double(i32((num(({ const Value t134788 = T4_61803; ({ const Value t134789[] = {Value(1.0)}; invoke(t134788, NM(126), SITE(91782), t134789, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_61806 = 1.0;
for (; (q2_61806 >= 0.0); (q2_61806 = (q2_61806 - 1.0))) {
{
if (!truthy(q2_61806)) {
{
(void)({ const Value t134791 = P14_61804; ({ const Value t134792[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t134791, NM(151), SITE(91783), t134792, uint32_t(8)); }); });
(void)({ const Value t134793 = P14_61804; ({ const Value t134794[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_61802, NM(106), SITE(91784)), Value(60.0)), made(SHAPE(424), {Value(1.0), Value(0.5)})}; invoke(t134793, NM(254), SITE(91785), t134794, uint32_t(10)); }); });
(void)({ const Value t134795[] = {P14_61804, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_61802, NM(106), SITE(91786)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_1773, undefined, t134795, uint32_t(8)); });
}
}
{ double e_61807 = 0.0;
for (; ({ double t134797 = e_61807; (t134797 < (n3_61805 - (q2_61806 * 2.0))); }); (e_61807 = (e_61807 + 1.0))) {
{
double a2_61808 = ({ double t134802 = (({ double t134798 = (e_61807 - (n3_61805 / 2.0)); (t134798 + q2_61806); }) * 12.0); (t134802 + (5.0 * num(({ const Value t134799 = T4_61803; ({ const Value t134800[] = {Value(2.0), Value(({ double t134801 = e_61807; (t134801 + (q2_61806 * 9.0)); }))}; invoke(t134799, NM(126), SITE(91787), t134800, uint32_t(2)); }); })))); }); double b_61809 = ((q2_61806 * 6.0) - 1.0); double w_61810 = (8.0 + (3.0 * num(({ const Value t134803 = T4_61803; ({ const Value t134804[] = {Value(3.0), Value(({ double t134805 = e_61807; (t134805 + (q2_61806 * 9.0)); }))}; invoke(t134803, NM(126), SITE(91788), t134804, uint32_t(2)); }); })))); bool stone2_61811 = less(({ const Value t134806 = T4_61803; ({ const Value t134807[] = {Value(4.0), Value(({ double t134808 = e_61807; (t134808 + (q2_61806 * 9.0)); }))}; invoke(t134806, NM(126), SITE(91789), t134807, uint32_t(2)); }); }), Value(0.5), 0);
if (stone2_61811) {
(void)({ const Value t134809 = P14_61804; ({ const Value t134810[] = {Value(a2_61808), Value(b_61809), Value(w_61810), Value(7.6), Value(3.0), ({ Value t134813 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t134813, double(i32((num(({ const Value t134811 = T4_61803; ({ const Value t134812[] = {Value(5.0), Value(e_61807)}; invoke(t134811, NM(126), SITE(91790), t134812, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t134809, NM(253), SITE(91791), t134810, uint32_t(8)); }); });
} else {
{
(void)({ const Value t134814 = P14_61804; ({ const Value t134815[] = {Value(a2_61808), Value(b_61809), Value(w_61810), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t134814, NM(253), SITE(91792), t134815, uint32_t(8)); }); });
(void)({ const Value t134816 = P14_61804; ({ const Value t134817[] = {Value(a2_61808), Value(b_61809), Value(w_61810), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t134816, NM(82), SITE(91793), t134817, uint32_t(5)); }); });
}
}
(void)({ const Value t134818 = P14_61804; ({ const Value t134819[] = {Value((a2_61808 + 1.4)), Value((b_61809 + 1.4)), Value(2.0), Value(2.0), Value((w_61810 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t134821 = ({ Value t134820 = get(i_61802, NM(106), SITE(91794)); add(t134820, Value(e_61807)); }); add(t134821, Value((q2_61806 * 20.0))); })}; invoke(t134818, NM(254), SITE(91795), t134819, uint32_t(9)); }); });
if (!truthy(q2_61806)) {
(void)({ const Value t134822 = P14_61804; ({ const Value t134823[] = {Value(((a2_61808 + (w_61810 / 2.0)) - 0.6)), Value(b_61809), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t134822, NM(82), SITE(91796), t134823, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// passdogs 61491
Value w10038(const Call& c) { Globals& G = *now_; (void)c;     Value K_62663 = c[0]; Value q2_62664 = c[1]; Value T4_62665 = c[2]; 
if (!truthy(({ const Value t136712[] = {K_62663}; call(G.out4_1853, undefined, t136712, uint32_t(1)); }))) {
return undefined;
}
Value g_62666 = ({ const Value t136713[] = {K_62663, Value(24.0), Value(0.9), Value((num(({ const Value t136714 = T4_62665; ({ const Value t136715[] = {Value(1.0)}; invoke(t136714, NM(126), SITE(93026), t136715, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t136713, uint32_t(4)); });
(void)({ const Value t136716[] = {K_62663, q2_62664, get(g_62666, NM(7), SITE(93027)), made(SHAPE(1603), {Value((num(get(g_62666, NM(80), SITE(93028))) * 4.4)), get(g_62666, NM(114), SITE(93029)), Value(2.0), TX(1818), TX(2119), TX(2119)})}; call(G.one3_1856, undefined, t136716, uint32_t(4)); });
for (Walk t136717(listed({Value(1.6), Value(3.0)})); t136717.next();) { Value e_62667 = t136717.now();
{
(void)({ const Value t136718 = K_62663; ({ const Value t136719[] = {TX(513), ({ Value t136721 = ({ Value t136720 = get(q2_62664, NM(77), SITE(93030)); add(t136720, get(g_62666, NM(7), SITE(93031))); }); add(t136721, Value((num(get(g_62666, NM(114), SITE(93032))) * num(e_62667)))); }), get(q2_62664, NM(108), SITE(93033)), made(SHAPE(1304), {get(g_62666, NM(114), SITE(93034)), add(Value((num(get(g_62666, NM(80), SITE(93035))) * 3.0)), e_62667), (less(e_62667, Value(2.0), 1) ? TX(7377) : TX(7378)), Value(1.35), Value((num(get(K_62663, NM(123), SITE(93036))) * 4.0))})}; invoke(t136718, NM(944), SITE(93037), t136719, uint32_t(4)); }); });
}
}
return undefined;
}
// snowbar 61579
Value w10048(const Call& c) { Globals& G = *now_; (void)c;     Value K_62721 = c[0]; Value q2_62722 = c[1]; Value T4_62723 = c[2]; 
Value P14_62724 = f126(K_62721, T4_62723, undefined);
(void)({ const Value t136850 = P14_62724; ({ const Value t136851[] = {listed({listed({Value((-4.0)), Value(2.4)}), listed({Value(0.0), Value(4.4)}), listed({Value(4.0), Value(2.4)})}), listed({Value(178.0), Value(56.0), Value(48.0)})}; invoke(t136850, NM(245), SITE(93128), t136851, uint32_t(2)); }); });
(void)({ const Value t136852 = P14_62724; ({ const Value t136853[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(2.4)})}), listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.4)})})}), get(P14_62724, NM(239), SITE(93129)), Value(1.2)}; invoke(t136852, NM(246), SITE(93130), t136853, uint32_t(3)); }); });
(void)({ const Value t136854 = P14_62724; ({ const Value t136855[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(1.05), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t136854, NM(82), SITE(93131), t136855, uint32_t(5)); }); });
if ((less(get(get(K_62721, NM(120), SITE(93132)), NM(103), SITE(93133)), Value(0.4), 0) && less(get(get(K_62721, NM(171), SITE(93134)), NM(352), SITE(93135)), Value((-16.0)), 1))) {
{ double e_62725 = 0.0;
for (; (e_62725 < 7.0); (e_62725 = (e_62725 + 1.0))) {
(void)({ const Value t136857[] = {K_62721, q2_62722, Value(((-5.0) + (e_62725 * 1.6))), made(SHAPE(1606), {Value((truthy(double(i32(e_62725) & i32(1.0))) ? 1.0 : (-1.0))), ((std::sin(({ double t136858 = (num(get(K_62721, NM(123), SITE(93136))) * 3.0); (t136858 + (e_62725 * 2.0)); })) > 0.7) ? TX(959) : TX(61)), (truthy(double(i32(e_62725) & i32(1.0))) ? TX(623) : ({ 0.0; undefined; })), Value((truthy(({ const Value t136859[] = {K_62721}; call(G.snowy3_1855, undefined, t136859, uint32_t(1)); })) ? 3.0 : 0.0)), ({ Value t136860 = listed({TX(6579), TX(7355), TX(6619)}); element(t136860, Jmod(e_62725, 3.0)); })}), Value(e_62725)}; call(G.one3_1856, undefined, t136857, uint32_t(5)); });
} }
}
{ double e_62726 = 0.0;
for (; (e_62726 <= 8.0); (e_62726 = (e_62726 + 1.0))) {
(void)({ const Value t136862 = P14_62724; ({ const Value t136863[] = {Value(((-4.0) + e_62726)), Value(2.3), Value(1.8), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(1.0), Value(0.5)}; invoke(t136862, NM(257), SITE(93137), t136863, uint32_t(6)); }); });
} }
(void)({ const Value t136864 = P14_62724; ({ const Value t136865[] = {Value(0.0), Value(1.8), Value(5.0), G.WARM4_392, Value(0.25), Value(0.5)}; invoke(t136864, NM(259), SITE(93138), t136865, uint32_t(6)); }); });
return undefined;
}
// sagebush 62221
Value w10115(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62993 = c[0]; 
Value m3_62994 = Value(array()); double n3_62995 = (4.0 + double(i32((num(({ const Value t137357[] = {s2_62993, Value(70.0)}; call(G.hash_224, undefined, t137357, uint32_t(2)); })) * 3.0)) | i32(0.0)));
{ double i_62996 = 0.0;
for (; (i_62996 < n3_62995); (i_62996 = (i_62996 + 1.0))) {
{
double u_62997 = ((((i_62996 + 0.5) / n3_62995) * 2.0) - 1.0); double r_62998 = ((0.22 + (0.11 * num(({ const Value t137359[] = {s2_62993, Value(71.0), Value(i_62996)}; call(G.hash_224, undefined, t137359, uint32_t(3)); })))) + (0.07 * (1.0 - std::fabs(u_62997)))); double x_62999 = (u_62997 * 0.6);
(void)({ const Value t137360 = m3_62994; ({ const Value t137361[] = {({ const Value t137362[] = {Value(0.0), Value(0.0), Value((x_62999 * 0.8)), Value(0.3), Value(0.02), Value(0.014)}; call(G.stick_1897, undefined, t137362, uint32_t(6)); })}; invoke(t137360, NM(2), SITE(93406), t137361, uint32_t(1)); }); });
(void)({ const Value t137363 = m3_62994; ({ const Value t137364[] = {({ const Value t137365[] = {add(s2_62993, Value(i_62996)), Value(x_62999), Value(((0.32 + ((0.24 * (1.0 - (u_62997 * u_62997))) * num(({ const Value t137366[] = {s2_62993, Value(72.0), Value(i_62996)}; call(G.hash_224, undefined, t137366, uint32_t(3)); })))) + (0.12 * (1.0 - std::fabs(u_62997))))), Value(r_62998), Value(17.0)}; call(G.head3_1904, undefined, t137365, uint32_t(5)); }), ({ const Value t137367[] = {add(add(s2_62993, Value(i_62996)), Value(9.0)), Value(((x_62999 * 0.8) + 0.1)), Value(0.2), Value((r_62998 * 0.8)), Value(13.0)}; call(G.head3_1904, undefined, t137367, uint32_t(5)); })}; invoke(t137363, NM(2), SITE(93407), t137364, uint32_t(2)); }); });
}
} }
return ({ const Value t137368[] = {({ const Value t137369[] = {m3_62994}; call(G.many_1895, undefined, t137369, uint32_t(1)); }), Value(0.85)}; call(G.low3_1896, undefined, t137368, uint32_t(2)); });
}
// function 62628
Value w10134(const Call& c) { (void)c;   const Value K_63040 = c.fn->held_()[0]; const Value z_63042 = c.fn->held_()[1];  Value X_63048 = c[0]; 
return ({ const Value t137444 = get(K_63040, NM(78), SITE(93431)); ({ const Value t137445[] = {X_63048, z_63042}; invoke(t137444, NM(53), SITE(93432), t137445, uint32_t(2)); }); });
}
// atSign 64532
Value w10314(const Call& c) { Globals& G = *now_; (void)c;     Value K_64029 = c[0]; Value X_64030 = c[1]; 
double i_64031 = Jround(((num(X_64030) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_64030) - (i_64031 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t140151[] = {K_64029, Value(i_64031)}; call(G.kindOf3_1991, undefined, t140151, uint32_t(2)); }), Value(0.3))));
}
// function 65284
Value w10353(const Call& c) { (void)c;   const Value K_64120 = c.fn->held_()[0]; const Value k_64121 = c.fn->held_()[1];  Value X_64122 = c[0]; 
return ({ const Value t140287 = get(K_64120, NM(119), SITE(95208)); ({ const Value t140288[] = {X_64122, Value(function(w10354, "", 1, {k_64121}, 2))}; invoke(t140287, NM(302), SITE(95209), t140288, uint32_t(2)); }); });
}
// function 65985
Value w10411(const Call& c) { (void)c;   const Value c2_64418 = c.fn->held_()[0]; const Value P14_64417 = c.fn->held_()[1];  Value p_64422 = c[0]; Value e_64423 = c[1]; 
return ({ const Value t140930 = c2_64418; const Value t140931 = element(t140930, (truthy(e_64423) ? TX(102) : TX(103))); ({ const Value t140932[] = {({ const Value t140933 = P14_64417; ({ const Value t140934[] = {element(p_64422, 0.0)}; invoke(t140933, NM(83), SITE(95579), t140934, uint32_t(1)); }); }), ({ const Value t140935 = P14_64417; ({ const Value t140936[] = {element(p_64422, 1.0)}; invoke(t140935, NM(241), SITE(95580), t140936, uint32_t(1)); }); })}; call(t140931, t140930, t140932, uint32_t(2)); }); });
}
// boatramp 67767
Value w10595(const Call& c) { Globals& G = *now_; (void)c;     Value K_65528 = c[0]; Value q2_65529 = c[1]; Value T4_65530 = c[2]; 
if (!truthy(({ const Value t143920[] = {K_65528, q2_65529}; call(G.byWater_2060, undefined, t143920, uint32_t(2)); }))) {
return undefined;
}
Value P14_65531 = f126(K_65528, T4_65530, undefined);
(void)({ const Value t143921[] = {K_65528, q2_65529, Value((-4.6)), TX(1284), Value(5.4), ({ Value t143922 = G.PAINT2_2069; element(t143922, Jmod(std::fabs(num(get(q2_65529, NM(110), SITE(97450)))), 7.0)); }), Value((-1.0))}; call(G.lying2_2070, undefined, t143921, uint32_t(7)); });
(void)({ const Value t143923 = P14_65531; ({ const Value t143924[] = {listed({listed({listed({Value((-2.0)), Value(0.55)}), listed({Value(5.4), Value(0.5)})}), listed({listed({Value(0.6), Value(0.5)}), listed({Value(0.6), Value(0.85)})}), listed({listed({Value(4.6), Value(0.5)}), listed({Value(4.6), Value(0.75)})})}), get(P14_65531, NM(239), SITE(97451)), Value(1.4)}; invoke(t143923, NM(246), SITE(97452), t143924, uint32_t(3)); }); });
(void)({ const Value t143925 = P14_65531; ({ const Value t143926[] = {Value(2.6), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143925, NM(231), SITE(97453), t143926, uint32_t(4)); }); });
(void)({ const Value t143927 = P14_65531; ({ const Value t143928[] = {Value(3.4), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t143927, NM(231), SITE(97454), t143928, uint32_t(4)); }); });
(void)({ const Value t143929 = P14_65531; ({ const Value t143930[] = {listed({listed({Value(5.4), Value(0.7)}), listed({Value(5.6), Value(1.5)}), listed({Value(0.8), Value(1.55)}), listed({Value((-1.2)), Value(1.7)}), listed({Value(0.0), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t143929, NM(245), SITE(97455), t143930, uint32_t(2)); }); });
(void)({ const Value t143931 = P14_65531; ({ const Value t143932[] = {listed({listed({listed({Value(5.5), Value(1.15)}), listed({Value((-0.6)), Value(1.3)})})}), ({ Value t143933 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(50.0), Value(100.0), Value(150.0)})}); element(t143933, double(i32(num(get(q2_65529, NM(110), SITE(97456)))) & i32(1.0))); }), Value(Jmax(1.6, (0.2 * num(get(T4_65530, NM(235), SITE(97457))))))}; invoke(t143931, NM(246), SITE(97458), t143932, uint32_t(3)); }); });
(void)({ const Value t143934 = P14_65531; ({ const Value t143935[] = {listed({listed({Value(2.8), Value(1.55)}), listed({Value(2.5), Value(2.1)}), listed({Value(1.5), Value(1.6)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t143934, NM(245), SITE(97459), t143935, uint32_t(2)); }); });
(void)({ const Value t143936 = P14_65531; ({ const Value t143937[] = {Value(5.5), Value(0.8), Value(0.5), Value(0.9), listed({Value(60.0), Value(62.0), Value(66.0)})}; invoke(t143936, NM(82), SITE(97460), t143937, uint32_t(5)); }); });
(void)({ const Value t143938[] = {K_65528, q2_65529, Value(7.2), made(SHAPE(1284), {Value((-1.0)), TX(959)})}; call(G.one4_2065, undefined, t143938, uint32_t(4)); });
(void)({ const Value t143939[] = {K_65528, q2_65529, Value((-8.0)), made(SHAPE(1640), {Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_2065, undefined, t143939, uint32_t(5)); });
return undefined;
}
// function 68445
Value w10679(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_65968 = c.fn->held_()[0]; const Value a2_65964 = c.fn->held_()[1]; const Value d_65966 = c.fn->held_()[2]; const Value b_65965 = c.fn->held_()[3]; const Value e_65967 = c.fn->held_()[4]; const Value K2_65972 = c.fn->held_()[5]; const Value v_65971 = c.fn->held_()[6];  Value k_65974 = c[0]; 
double u_65975 = (num(add(k_65974, Value(0.5))) / num(n3_65968));
return listed({({ const Value t145002[] = {a2_65964, d_65966, Value(u_65975)}; call(G.mix3_221, undefined, t145002, uint32_t(3)); }), ({ const Value t145003[] = {b_65965, e_65967, Value(u_65975)}; call(G.mix3_221, undefined, t145003, uint32_t(3)); }), Value((0.56 + (0.4 * std::sin(({ double t145004 = (num(get(K2_65972, NM(123), SITE(98134))) * num(v_65971)); (t145004 - (num(k_65974) * 0.85)); })))))});
}
// many2 69721
Value w10755(const Call& c) { (void)c;     Value l_66421 = c[0]; Value wood4_66422 = c[1]; 
return ({ const Value t146197 = global(NM(50), SITE(98854)); ({ const Value t146198[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1704), {l_66421, wood4_66422})}; invoke(t146197, NM(427), SITE(98855), t146198, uint32_t(2)); }); });
}
// picnic 70774
Value w10930(const Call& c) { Globals& G = *now_; (void)c;     Value K_67227 = c[0]; Value q2_67228 = c[1]; Value T4_67229 = c[2]; 
Value P14_67230 = ({ const Value t147839[] = {K_67227, q2_67228, T4_67229}; call(G.straight2_2158, undefined, t147839, uint32_t(3)); }); Value stone2_67231 = ({ const Value t147840 = T4_67229; ({ const Value t147841[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t147840, NM(161), SITE(99727), t147841, uint32_t(1)); }); });
(void)({ double t147842 = (num(get(q2_67228, NM(77), SITE(99728))) - 1.4); Value t147843 = add(get(q2_67228, NM(108), SITE(99729)), Value(1.0)); Value t147844 = get(q2_67228, NM(110), SITE(99730)); f2606(K_67227, TX(2037), Value(t147842), t147843, Value(4.6), t147844, Value(function(w10931, "", 1, {T4_67229}, 2)), undefined, undefined); });
(void)({ const Value t147845 = P14_67230; ({ const Value t147846[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone2_67231}; invoke(t147845, NM(82), SITE(99731), t147846, uint32_t(5)); }); });
(void)({ const Value t147847 = P14_67230; ({ const Value t147848[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone2_67231}; invoke(t147847, NM(82), SITE(99732), t147848, uint32_t(5)); }); });
for (Walk t147849(listed({Value((-1.5)), Value(1.1)})); t147849.next();) { Value a2_67233 = t147849.now();
(void)({ const Value t147850 = P14_67230; ({ const Value t147851[] = {a2_67233, Value(0.0), Value(0.5), Value(0.42), stone2_67231}; invoke(t147850, NM(82), SITE(99733), t147851, uint32_t(5)); }); });
}
if (less(({ const Value t147852 = T4_67229; ({ const Value t147853[] = {Value(2.0)}; invoke(t147852, NM(126), SITE(99734), t147853, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t147854[] = {K_67227, ({ const Value t147855[] = {K_67227, get(q2_67228, NM(110), SITE(99735)), Value((-0.6))}; call(G.day10_2141, undefined, t147855, uint32_t(3)); }), Value(function(w10932, "", 0, {K_67227, q2_67228, T4_67229}, 2))}; call(G.show_2143, undefined, t147854, uint32_t(3)); });
}
(void)({ const Value t147856 = P14_67230; ({ const Value t147857[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t147858 = T4_67229; ({ const Value t147859[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t147858, NM(161), SITE(99736), t147859, uint32_t(1)); }); })}; invoke(t147856, NM(82), SITE(99737), t147857, uint32_t(5)); }); });
return undefined;
}
// function 70981
Value w10954(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67344 = c.fn->held_()[0]; const Value i_67345 = c.fn->held_()[1]; const Value T4_67346 = c.fn->held_()[2]; const double n3_67347 = num(c.fn->held_()[3]);   
Value F6_67363 = ({ const Value t148160[] = {K_67344, i_67345, T4_67346, Value((f10952(1.0, n3_67347, T4_67346) + 3.6))}; call(G.at5_2178, undefined, t148160, uint32_t(4)); });
(void)f2605(K_67344, F6_67363, 0.0, 0.9);
(void)({ const Value t148161 = K_67344; ({ const Value t148162[] = {add(({ Value t148163 = get(i_67345, NM(77), SITE(99938)); add(t148163, Value(f10952(1.0, n3_67347, T4_67346))); }), Value(5.0)), Value((num(get(i_67345, NM(108), SITE(99939))) - 1.0)), ({ Obj* t148164 = object(4); copyInto(t148164, ({ const Value t148165 = K_67344; ({ const Value t148166[] = {Value(Jmod(num(get(i_67345, NM(106), SITE(99940))), 83.0))}; invoke(t148165, NM(353), SITE(99941), t148166, uint32_t(1)); }); })); t148164->put(NM(113), TX(866)); t148164->put(NM(538), TX(1976)); t148164->put(NM(114), Value((-1.0))); Value{t148164}; })}; invoke(t148161, NM(125), SITE(99942), t148162, uint32_t(3)); }); });
(void)({ const Value t148167 = K_67344; ({ const Value t148168[] = {add(({ Value t148169 = get(i_67345, NM(77), SITE(99943)); add(t148169, Value(f10952(1.0, n3_67347, T4_67346))); }), Value(2.2)), Value((num(get(i_67345, NM(108), SITE(99944))) - 1.0)), ({ Obj* t148170 = object(3); copyInto(t148170, ({ const Value t148171 = K_67344; ({ const Value t148172[] = {Value(Jmod(num(get(i_67345, NM(106), SITE(99945))), 79.0))}; invoke(t148171, NM(353), SITE(99946), t148172, uint32_t(1)); }); })); t148170->put(NM(113), TX(866)); t148170->put(NM(538), TX(1976)); Value{t148170}; })}; invoke(t148167, NM(125), SITE(99947), t148168, uint32_t(3)); }); });
(void)({ const Value t148173[] = {K_67344, F6_67363, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_2154, undefined, t148173, uint32_t(6)); });
return undefined;
}
// function 72099
Value w11037(const Call& c) { Globals& G = *now_; (void)c;   const Value heap5_67839 = c.fn->held_()[0]; const Value w_67837 = c.fn->held_()[1]; const Value g_67836 = c.fn->held_()[2]; const Value always_67838 = c.fn->held_()[3];  Value K_67840 = c[0]; Value i_67841 = c[1]; Value T4_67842 = c[2]; 
Value f3_67843 = (truthy(({ const Value t149776 = heap5_67839; !truthy(t149776) ? t149776 : call(heap5_67839, undefined, nullptr, uint32_t(0)); })) ? Value(function(w11038, "", 3, {w_67837, g_67836}, 2)) : g_67836);
if ((less(get(i_67841, NM(108), SITE(101057)), Value(92.0), 1) || (!truthy(always_67838) && !truthy(({ const Value t149777 = get(K_67840, NM(197), SITE(101058)); ({ const Value t149778[] = {Value(function(w11039, "", 1, {i_67841}, 2))}; invoke(t149777, NM(55), SITE(101059), t149778, uint32_t(1)); }); }))))) {
return ({ const Value t149779[] = {K_67840, i_67841, T4_67842}; call(f3_67843, undefined, t149779, uint32_t(3)); });
}
Value y_67845 = ({ const Value t149780 = K_67840; ({ const Value t149781[] = {({ const Value t149782 = get(K_67840, NM(119), SITE(101060)); ({ const Value t149783[] = {get(i_67841, NM(77), SITE(101061))}; invoke(t149782, NM(40), SITE(101062), t149783, uint32_t(1)); }); }), get(i_67841, NM(108), SITE(101063))}; invoke(t149780, NM(297), SITE(101064), t149781, uint32_t(2)); }); });
if (less(y_67845, Value(({ Value t149784 = get(T4_67842, NM(8), SITE(101065)); (num(t149784) - (0.1 * num(get(T4_67842, NM(235), SITE(101066))))); })), 1)) {
return ({ const Value t149785[] = {K_67840, i_67841, T4_67842}; call(f3_67843, undefined, t149785, uint32_t(3)); });
}
const Value t149786 = K_67840; needObject(t149786); Value c2_67846 = get(t149786, NM(128), SITE(101067)); Value Q2_67848 = ({ const Value t149787 = global(NM(50), SITE(101068)); ({ const Value t149788[] = {K_67840}; invoke(t149787, NM(1485), SITE(101069), t149788, uint32_t(1)); }); }); Value mat5_67849 = ({ const Value t149789[] = {K_67840}; call(G.near5_1887, undefined, t149789, uint32_t(1)); });
(void)({ const Value t149790 = Value(function(w11042, "", 3, {K_67840, c2_67846, i_67841}, 2)); set(Q2_67848, NM(125), t149790, SITE(101070)); t149790; });
(void)({ const Value t149791 = Value(function(w11044, "", 4, {K_67840, c2_67846, i_67841}, 2)); set(Q2_67848, NM(944), t149791, SITE(101071)); t149791; });
(void)({ const Value t149792 = Value(function(w11046, "", 3, {K_67840, i_67841}, 2)); set(Q2_67848, NM(1473), t149792, SITE(101072)); t149792; });
(void)({ const Value t149794 = ({ const Value t149793[] = {listed({Value(136.0), Value(130.0), Value(120.0)})}; call(mat5_67849, undefined, t149793, uint32_t(1)); }); set(c2_67846, NM(25), t149794, SITE(101073)); t149794; });
(void)({ const Value t149795 = c2_67846; ({ const Value t149796[] = {Value(({ Value t149797 = get(T4_67842, NM(83), SITE(101074)); (num(t149797) - (num(w_67837) * num(get(T4_67842, NM(235), SITE(101075))))); })), y_67845, Value(({ double t149798 = (2.0 * num(w_67837)); (t149798 * num(get(T4_67842, NM(235), SITE(101076)))); })), Value(((num(get(T4_67842, NM(8), SITE(101077))) - num(y_67845)) + 2.0))}; invoke(t149795, NM(44), SITE(101078), t149796, uint32_t(4)); }); });
(void)({ const Value t149800 = ({ const Value t149799[] = {listed({Value(164.0), Value(158.0), Value(146.0)})}; call(mat5_67849, undefined, t149799, uint32_t(1)); }); set(c2_67846, NM(25), t149800, SITE(101079)); t149800; });
(void)({ const Value t149801 = c2_67846; ({ const Value t149802[] = {Value(({ Value t149803 = get(T4_67842, NM(83), SITE(101080)); (num(t149803) - (num(w_67837) * num(get(T4_67842, NM(235), SITE(101081))))); })), y_67845, Value(({ double t149804 = (2.0 * num(w_67837)); (t149804 * num(get(T4_67842, NM(235), SITE(101082)))); })), Value(Jmax(1.0, (0.22 * num(get(T4_67842, NM(235), SITE(101083))))))}; invoke(t149801, NM(44), SITE(101084), t149802, uint32_t(4)); }); });
(void)({ const Value t149805[] = {Q2_67848, i_67841, ({ Obj* t149806 = object(2); copyInto(t149806, T4_67842); t149806->put(NM(8), y_67845); Value{t149806}; })}; call(g_67836, undefined, t149805, uint32_t(3)); });
return undefined;
}
// function 72131
Value w11051(const Call& c) { (void)c;   const Value X_67878 = c.fn->held_()[0]; const Value z_67879 = c.fn->held_()[1]; const Value o_67880 = c.fn->held_()[2];  Value K2_67881 = c[0]; 
return f11049(K2_67881, X_67878, z_67879, Value(function(w11052, "", 0, {K2_67881, X_67878, z_67879, o_67880}, 2)));
}
// function 72132
Value w11055(const Call& c) { (void)c;   const Value K2_67886 = c.fn->held_()[0]; const Value n3_67882 = c.fn->held_()[1]; const Value X_67883 = c.fn->held_()[2]; const Value z_67884 = c.fn->held_()[3]; const Value o_67885 = c.fn->held_()[4];   
return ({ const Value t149855 = K2_67886; ({ const Value t149856[] = {n3_67882, X_67883, z_67884, o_67885}; invoke(t149855, NM(944), SITE(101123), t149856, uint32_t(4)); }); });
}
// streetAll 72136
Value w11058(const Call& c) { Globals& G = *now_; (void)c;     Value land_67896 = c[0]; Value t149861 = c[1]; if (t149861.undef()) t149861 = TX(2); Value own8_67897 = t149861; 
(void)(own8_67897 = ({ const Value t149862 = own8_67897; ({ const Value t149863[] = {TX(197)}; invoke(t149862, NM(20), SITE(101125), t149863, uint32_t(1)); }); }));
for (Walk t149864(({ const Value t149866 = global(NM(50), SITE(101126)); ({ const Value t149867[] = {get(land_67896, NM(1359), SITE(101127))}; invoke(t149866, NM(51), SITE(101128), t149867, uint32_t(1)); }); })); t149864.next();) { const Value t149865 = listOf(t149864.now()); Value k_67898 = element(t149865, 0.0); Value f3_67899 = element(t149865, 1.0);
{
Value b_67900 = ({ Value t149869; t149869 = ({ const Value t149870 = get(land_67896, NM(974), SITE(101129)); if (t149870.none()) goto L149868; element(t149870, k_67898); }); L149868: t149869; }); Value w_67901 = ({ const Value t149875 = ({ Value t149872; t149872 = ({ const Value t149874 = ({ const Value t149873 = b_67900; if (t149873.none()) goto L149871; get(t149873, NM(177), SITE(101130)); }); if (t149874.none()) goto L149871; element(t149874, 0.0); }); L149871: t149872; }); truthy(t149875) ? t149875 : Value(0.0); }); Value heap5_67902 = ({ const Value t149881 = ({ const Value t149878 = ({ const Value t149877 = ({ const Value t149876 = b_67900; !truthy(t149876) ? t149876 : Value(less(w_67901, Value(7.0), 1)); }); !truthy(t149877) ? t149877 : Value(less(w_67901, Value(130.0), 0)); }); !truthy(t149878) ? t149878 : Value(!equal(get(b_67900, NM(53), SITE(101131)), Value((-1.0)))); }); !truthy(t149881) ? t149881 : Value(!truthy(({ const Value t149879 = own8_67897; ({ const Value t149880[] = {k_67898}; invoke(t149879, NM(277), SITE(101132), t149880, uint32_t(1)); }); }))); });
(void)({ Value t149892 = get(land_67896, NM(1359), SITE(101135)); ({ const Value t149891 = ({ const Value t149882[] = {f3_67899, ({ const Value t149887 = ({ Value t149884; t149884 = ({ const Value t149885 = b_67900; if (t149885.none()) goto L149883; get(t149885, NM(188), SITE(101133)); }); L149883: t149884; }); truthy(t149887) ? t149887 : Value(((num(({ const Value t149886 = w_67901; truthy(t149886) ? t149886 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t149889; t149889 = ({ const Value t149890 = b_67900; if (t149890.none()) goto L149888; get(t149890, NM(422), SITE(101134)); }); L149888: t149889; }))), Value(function(w11059, "", 0, {heap5_67902, land_67896, k_67898}, 2))}; call(G.onStreet_2203, undefined, t149882, uint32_t(4)); }); put(t149892, k_67898, t149891); t149891; }); });
}
}
return undefined;
}
// function 72572
Value w11111(const Call& c) { (void)c;   const Value S37_68058 = c.fn->held_()[0];   
{ double e_68062 = 0.0;
for (; (e_68062 < 3.0); (e_68062 = (e_68062 + 1.0))) {
(void)({ double t150419 = ((-1.1) + (e_68062 * 1.0)); Value t150420 = ((e_68062 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f2672(S37_68058, t150419, 0.94, 0.98, 0.46, t150420, 5.0, (e_68062 * 11.0)); });
} }
(void)({ const Value t150421 = S37_68058; ({ const Value t150422[] = {Value(2.6), made(SHAPE(1763), {Value(0.0), Value((-1.0))})}; invoke(t150421, NM(125), SITE(101436), t150422, uint32_t(2)); }); });
return undefined;
}
// function 72904
Value w11154(const Call& c) { (void)c;   const Value f3_68221 = c.fn->held_()[0];  Value __68222 = c[0]; Value i_68223 = c[1]; 
return ({ const Value t150825[] = {add(i_68223, Value(1.0))}; call(f3_68221, undefined, t150825, uint32_t(1)); });
}
// fern 73074
Value w11179(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151040[] = {Value(5.0), ({ const Value t151041[] = {G.fern_2260}; call(G.mid3_2263, undefined, t151041, uint32_t(1)); })}; call(G.set6_2246, undefined, t151040, uint32_t(2)); });
}
// longhouses 73939
Value w11206(const Call& c) { Globals& G = *now_; (void)c;     Value K_68557 = c[0]; Value i_68558 = c[1]; Value T4_68559 = c[2]; 
const Value t151527 = T4_68559; needObject(t151527); Value r_68560 = get(t151527, NM(126), SITE(102091)); Value P14_68561 = ({ const Value t151528[] = {K_68557, get(T4_68559, NM(83), SITE(102092)), add(get(T4_68559, NM(8), SITE(102093)), Value(1.0)), get(T4_68559, NM(235), SITE(102094)), get(T4_68559, NM(48), SITE(102095))}; call(G.pen5_2238, undefined, t151528, uint32_t(5)); }); double n3_68562 = (2.0 + double(i32((num(({ const Value t151529[] = {Value(1.0)}; call(r_68560, undefined, t151529, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t151530 = 0.9; set(get(K_68557, NM(128), SITE(102096)), NM(162), Value(t151530), SITE(102097)); t151530; });
{ double j_68563 = 0.0;
for (; (j_68563 < n3_68562); (j_68563 = (j_68563 + 1.0))) {
{
double a2_68564 = ({ double t151533 = ((j_68563 - (n3_68562 / 2.0)) * 17.0); (t151533 + (5.0 * num(({ const Value t151532[] = {Value((4.0 + j_68563))}; call(r_68560, undefined, t151532, uint32_t(1)); })))); }); double w_68565 = (9.0 + (4.0 * num(({ const Value t151534[] = {Value((8.0 + j_68563))}; call(r_68560, undefined, t151534, uint32_t(1)); })))); double up6_68566 = 1.7; double y_68567 = (1.5 * double(i32(j_68563) & i32(1.0))); Value wood4_68568 = ({ const Value t151535 = T4_68559; ({ const Value t151536[] = {({ Value t151538 = G.TEAK_2277; element(t151538, double(i32((num(({ const Value t151537[] = {Value((12.0 + j_68563))}; call(r_68560, undefined, t151537, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t151535, NM(240), SITE(102098), t151536, uint32_t(1)); }); }); Value l_68569 = Value(array());
{ double e_68570 = 0.0;
for (; (e_68570 <= 5.0); (e_68570 = (e_68570 + 1.0))) {
(void)({ const Value t151540 = l_68569; ({ const Value t151541[] = {listed({listed({Value((a2_68564 + ((w_68565 * e_68570) / 5.0))), Value((y_68567 - 1.0))}), listed({Value((a2_68564 + ((w_68565 * e_68570) / 5.0))), Value((y_68567 + up6_68566))})})}; invoke(t151540, NM(2), SITE(102099), t151541, uint32_t(1)); }); });
} }
(void)({ const Value t151542 = P14_68561; ({ const Value t151543[] = {l_68569, ({ const Value t151544 = T4_68559; ({ const Value t151545[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t151544, NM(240), SITE(102100), t151545, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_68559, NM(235), SITE(102101))))))}; invoke(t151542, NM(246), SITE(102102), t151543, uint32_t(3)); }); });
(void)({ const Value t151546 = P14_68561; ({ const Value t151547[] = {Value(a2_68564), Value((y_68567 + up6_68566)), Value(w_68565), Value(2.1), wood4_68568}; invoke(t151546, NM(82), SITE(102103), t151547, uint32_t(5)); }); });
(void)({ const Value t151548 = P14_68561; ({ const Value t151549[] = {Value((a2_68564 + (w_68565 * 0.4))), Value((y_68567 + up6_68566)), Value(0.9), Value(1.7), ({ const Value t151550[] = {K_68557, ({ const Value t151551[] = {Value((16.0 + j_68563))}; call(r_68560, undefined, t151551, uint32_t(1)); }), G.KEROSENE_2275}; call(G.pane3_2237, undefined, t151550, uint32_t(3)); })}; invoke(t151548, NM(82), SITE(102104), t151549, uint32_t(5)); }); });
(void)({ const Value t151552 = P14_68561; ({ const Value t151553[] = {listed({listed({Value((a2_68564 - 1.5)), Value(((y_68567 + up6_68566) + 1.3))}), listed({Value((a2_68564 + 1.1)), Value(((y_68567 + up6_68566) + 4.9))}), listed({Value(((a2_68564 + w_68565) - 1.1)), Value(((y_68567 + up6_68566) + 4.9))}), listed({Value(((a2_68564 + w_68565) + 1.5)), Value(((y_68567 + up6_68566) + 1.3))})}), ({ const Value t151554 = T4_68559; ({ const Value t151555[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t151554, NM(240), SITE(102105), t151555, uint32_t(1)); }); })}; invoke(t151552, NM(245), SITE(102106), t151553, uint32_t(2)); }); });
if (less(get(T4_68559, NM(235), SITE(102107)), Value(2.2), 1)) {
(void)({ const Value t151556 = P14_68561; ({ const Value t151557[] = {({ const Value t151558 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t151559[] = {Value(function(w11207, "", 1, {Value(a2_68564), Value(w_68565), Value(y_68567), Value(up6_68566)}, 2))}; invoke(t151558, NM(16), SITE(102108), t151559, uint32_t(1)); }); }), ({ const Value t151560 = K_68557; ({ const Value t151561[] = {G.BLACK11_2230, Value(0.16)}; invoke(t151560, NM(233), SITE(102109), t151561, uint32_t(2)); }); }), Value(0.6)}; invoke(t151556, NM(246), SITE(102110), t151557, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// bigmarket 74357
Value w11234(const Call& c) { Globals& G = *now_; (void)c;     Value K_68856 = c[0]; Value i_68857 = c[1]; Value T4_68858 = c[2]; 
const Value t152563 = T4_68858; needObject(t152563); Value r_68859 = get(t152563, NM(126), SITE(102765)); Value P14_68860 = ({ const Value t152564[] = {K_68856, i_68857, T4_68858, Value(22.0)}; call(G.street2_2287, undefined, t152564, uint32_t(4)); }); Value mat5_68861 = ({ const Value t152565[] = {K_68856}; call(G.near6_2235, undefined, t152565, uint32_t(1)); }); const Value t152566 = K_68856; needObject(t152566); Value c2_68862 = get(t152566, NM(128), SITE(102766)); Value L3_68863 = get(t152566, NM(171), SITE(102767));
(void)({ const double t152567 = 0.9; set(c2_68862, NM(162), Value(t152567), SITE(102768)); t152567; });
(void)({ const Value t152568 = P14_68860; ({ const Value t152569[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t152570[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_68861, undefined, t152570, uint32_t(1)); })}; invoke(t152568, NM(481), SITE(102769), t152569, uint32_t(2)); }); });
(void)({ const Value t152571 = P14_68860; ({ const Value t152572[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t152573 = K_68856; ({ const Value t152574[] = {({ const Value t152575 = K_68856; ({ const Value t152576[] = {({ const Value t152577 = L3_68863; ({ const Value t152578[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t152577, NM(267), SITE(102770), t152578, uint32_t(1)); }); }), G.WARM12_2229, Value((0.5 * num(get(L3_68863, NM(203), SITE(102771)))))}; invoke(t152575, NM(234), SITE(102772), t152576, uint32_t(3)); }); })}; invoke(t152573, NM(233), SITE(102773), t152574, uint32_t(1)); }); })}; invoke(t152571, NM(82), SITE(102774), t152572, uint32_t(5)); }); });
{ double e_68864 = 0.0;
for (; (e_68864 < 9.0); (e_68864 = (e_68864 + 1.0))) {
(void)({ const Value t152580 = P14_68860; ({ const Value t152581[] = {Value(((-18.0) + (e_68864 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t152582[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_68861, undefined, t152582, uint32_t(1)); })}; invoke(t152580, NM(82), SITE(102775), t152581, uint32_t(5)); }); });
} }
(void)({ const Value t152583 = P14_68860; ({ const Value t152584[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t152585[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_68861, undefined, t152585, uint32_t(1)); })}; invoke(t152583, NM(82), SITE(102776), t152584, uint32_t(5)); }); });
(void)({ const Value t152586 = P14_68860; ({ const Value t152587[] = {TX(8036), Value(0.0), Value(8.85), Value(1.5), ({ const Value t152588 = K_68856; ({ const Value t152589[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t152588, NM(233), SITE(102777), t152589, uint32_t(2)); }); })}; invoke(t152586, NM(37), SITE(102778), t152587, uint32_t(5)); }); });
{ double e_68865 = 0.0;
for (; (e_68865 < 8.0); (e_68865 = (e_68865 + 1.0))) {
{
double a2_68866 = ((-17.0) + (e_68865 * 4.4)); Value q2_68867 = ({ const Value t152591[] = {({ Value t152592 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t152592, Jmod(e_68865, 4.0)); })}; call(mat5_68861, undefined, t152591, uint32_t(1)); });
(void)({ const Value t152593 = P14_68860; ({ const Value t152594[] = {listed({listed({Value(a2_68866), Value(2.6)}), listed({Value((a2_68866 + 0.5)), Value(3.3)}), listed({Value((a2_68866 + 3.3)), Value(3.3)}), listed({Value((a2_68866 + 3.8)), Value(2.6)})}), q2_68867}; invoke(t152593, NM(245), SITE(102779), t152594, uint32_t(2)); }); });
(void)({ const Value t152595 = P14_68860; ({ const Value t152596[] = {Value((a2_68866 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t152597[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_68861, undefined, t152597, uint32_t(1)); })}; invoke(t152595, NM(82), SITE(102780), t152596, uint32_t(5)); }); });
{ double k_68868 = 0.0;
for (; (k_68868 < 5.0); (k_68868 = (k_68868 + 1.0))) {
(void)({ const Value t152599 = P14_68860; ({ const Value t152600[] = {Value(((a2_68866 + 0.7) + (k_68868 * 0.55))), Value(0.95), Value(0.26), ({ const Value t152601[] = {({ Value t152603 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t152603, Jmod(({ double t152602 = e_68865; (t152602 + k_68868); }), 4.0)); })}; call(mat5_68861, undefined, t152601, uint32_t(1)); }), Value(false)}; invoke(t152599, NM(231), SITE(102781), t152600, uint32_t(5)); }); });
} }
if (less(get(L3_68863, NM(203), SITE(102782)), Value(0.01), 1)) {
(void)({ const Value t152604[] = {K_68856, P14_68860, listed({listed({Value((a2_68866 + 1.8)), Value(2.5)})}), G.WARM12_2229, Value(1.0), Value(1.6)}; call(G.lampRow_2289, undefined, t152604, uint32_t(6)); });
}
}
} }
{ double e_68869 = 0.0;
for (; (e_68869 < 5.0); (e_68869 = (e_68869 + 1.0))) {
(void)({ const Value t152606[] = {K_68856, Value(({ double t152609 = ({ double t152607 = (num(get(i_68857, NM(77), SITE(102783))) - 15.0); (t152607 + (e_68869 * 7.0)); }); (t152609 + (2.0 * num(({ const Value t152608[] = {Value(e_68869)}; call(r_68859, undefined, t152608, uint32_t(1)); })))); })), Value((num(get(i_68857, NM(108), SITE(102784))) - 1.6)), Value(({ double t152610 = Jmod(num(get(i_68857, NM(106), SITE(102785))), 50.0); (t152610 + e_68869); })), made(SHAPE(187), {Value((truthy(double(i32(e_68869) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_68869, 2.0)) ? ({ 0.0; undefined; }) : TX(623))})}; call(G.farmer_2282, undefined, t152606, uint32_t(5)); });
} }
return undefined;
}
// function 74555
Value w11251(const Call& c) { (void)c;     Value a2_69010 = c[0]; 
return listed({listed({a2_69010, Value(0.0)}), listed({a2_69010, Value(2.3)})});
}
// roll 77195
Value w11425(const Call& c) { Globals& G = *now_; (void)c;     Value sd_70353 = c[0]; Value k_70354 = c[1]; Value X_70355 = c[2]; Value z_70356 = c[3]; 
return Value(({ double t156867 = ({ double t156865 = (num(({ const Value t156863[] = {sd_70353, k_70354, Value((num(X_70355) / ((num(z_70356) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t156863, uint32_t(3)); })) * 0.6); (t156865 + (num(({ const Value t156864[] = {sd_70353, add(k_70354, Value(40.0)), Value((num(X_70355) / ((num(z_70356) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t156864, uint32_t(3)); })) * 0.28)); }); (t156867 + (num(({ const Value t156866[] = {sd_70353, add(k_70354, Value(80.0)), Value((num(X_70355) / ((num(z_70356) * 0.05) + 22.0)))}; call(G.noise_225, undefined, t156866, uint32_t(3)); })) * 0.12)); }));
}
// cape 77197
Value w11427(const Call& c) { Globals& G = *now_; (void)c;     Value X_70360 = c[0]; Value z_70361 = c[1]; Value base10_70362 = c[2]; Value k_70363 = c[3]; Value sd_70364 = c[4]; Value w_70365 = c[5]; Value land_70366 = c[6]; 
Value n3_70367 = ({ const Value t156869[] = {sd_70364, k_70363, X_70360, z_70361}; call(G.roll_2354, undefined, t156869, uint32_t(4)); }); double off3_70368 = Jmax(0.0, (num(z_70361) - 45.0)); Value side7_70369 = ({ const Value t156870[] = {sd_70364, Value(616.0), Value((num(X_70360) / 5200.0))}; call(G.noise_225, undefined, t156870, uint32_t(3)); }); Value low9_70370 = ({ Value t156872 = add(base10_70362, Value(((num(({ const Value t156871[] = {Value(off3_70368), Value(10.0), Value(220.0)}; call(G.ease_223, undefined, t156871, uint32_t(3)); })) * 3.0) * num(n3_70367)))); add(t156872, Value(((Jmin(off3_70368, 2600.0) * 0.035) * (1.0 + (0.8 * num(n3_70367)))))); });
if (less(z_70361, Value(2400.0), 0)) {
return low9_70370;
}
Value a2_70371 = ({ const Value t156873[] = {sd_70364, k_70363, Value((num(X_70360) / ((num(z_70361) * 0.2) + 700.0)))}; call(G.ridge4_2355, undefined, t156873, uint32_t(3)); }); Value b_70372 = ({ const Value t156874[] = {sd_70364, add(k_70363, Value(40.0)), Value((num(X_70360) / ((num(z_70361) * 0.06) + 190.0)))}; call(G.ridge4_2355, undefined, t156874, uint32_t(3)); }); double high4_70373 = (less(z_70361, Value(20000.0), 1) ? 2100.0 : (1420.0 + (300.0 * num(side7_70369))));
double top2_70374 = high4_70373; double most_70375 = 9999.0;
if (less(z_70361, Value(20000.0), 0)) {
{
for (Walk t156875(({ const Value t156876 = get(land_70366, NM(334), SITE(105517)); ({ const Value t156877[] = {Value((num(X_70360) - 6000.0)), add(X_70360, Value(6000.0))}; invoke(t156876, NM(74), SITE(105518), t156877, uint32_t(2)); }); })); t156875.next();) { Value q2_70376 = t156875.now();
if (equal(get(q2_70376, NM(56), SITE(105519)), TX(2085))) {
{
double a3_70377 = ({ double t156878 = std::fabs((num(X_70360) - num(get(q2_70376, NM(77), SITE(105520))))); (t156878 / num(get(q2_70376, NM(345), SITE(105521)))); });
if (less(z_70361, get(q2_70376, NM(550), SITE(105522)), 0)) {
(void)(most_70375 = ({ double t156883 = most_70375; Jmin(t156883, num(({ Value t156882 = ({ Value t156880 = ({ Value t156879 = add(get(q2_70376, NM(171), SITE(105523)), Value(0.6)); add(t156879, Value(((num(get(q2_70376, NM(550), SITE(105524))) - num(z_70361)) * 0.07))); }); add(t156880, Value(((Jmax(0.0, (a3_70377 - 1.0)) * num(get(q2_70376, NM(345), SITE(105525)))) * 0.22))); }); add(t156882, Value((1800.0 * num(({ const Value t156881[] = {Value(a3_70377), Value(1.6), Value(3.2)}; call(G.ease_223, undefined, t156881, uint32_t(3)); }))))); }))); }));
} else {
(void)(top2_70374 = ({ double t156885 = top2_70374; (t156885 * num(({ const Value t156884[] = {Value(a3_70377), Value(0.85), Value(1.55)}; call(G.ease_223, undefined, t156884, uint32_t(3)); }))); }));
}
}
}
}
}
}
return Value(({ double t156890 = most_70375; Jmin(t156890, num(add(low9_70370, Value(({ double t156889 = ({ double t156887 = top2_70374; (t156887 * num(({ const Value t156886[] = {Value(std::log(num(z_70361))), Value(std::log(2300.0)), Value(std::log(6400.0))}; call(G.ease_223, undefined, t156886, uint32_t(3)); }))); }); (t156889 * ({ double t156888 = (0.34 + (0.56 * Jpow(num(a2_70371), 1.6))); (t156888 + (((0.22 * num(b_70372)) * num(b_70372)) * num(a2_70371))); })); }))))); }));
}
// species 79791
Value w11602(const Call& c) { (void)c;     Value r_71322 = c[0]; 
return (less(r_71322, Value(0.8), 0) ? listed({TX(2048), Value(8.0), Value(14.0)}) : listed({TX(1979), Value(6.0), Value(9.0)}));
}
// function 79991
Value w11618(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_71360 = c.fn->held_()[0];   
(void)({ const Value t159437 = S37_71360; ({ const Value t159438[] = {Value((-2.5)), made(SHAPE(1760), {Value(0.1), TX(625), Value(1.0), Value(1.0)})}; invoke(t159437, NM(125), SITE(106981), t159438, uint32_t(2)); }); });
(void)({ const Value t159439[] = {S37_71360, Value(0.9), Value(0.0)}; call(G.table7_2417, undefined, t159439, uint32_t(3)); });
(void)({ const Value t159440[] = {S37_71360, Value(2.6), Value(1.0)}; call(G.table7_2417, undefined, t159440, uint32_t(3)); });
return undefined;
}
// function 80332
Value w11668(const Call& c) { (void)c;     Value __71529 = c[0]; Value e_71530 = c[1]; 
return listed({Value(((-30.0) + (num(e_71530) * 6.0))), Value(6.8)});
}
// rocket2 82103
Value f11789(double y_72089, Value al_72090, double x_72091, Value c2_72071, Value P14_72077, Value T4_72070) { if (missing(x_72091)) x_72091 = 0.0; 
(void)({ const Value t161133 = c2_72071; invoke(t161133, NM(31), SITE(107935), nullptr, uint32_t(0)); });
(void)({ const Value t161134 = al_72090; set(c2_72071, NM(45), t161134, SITE(107936)); t161134; });
(void)({ const Value t161135 = P14_72077; ({ const Value t161136[] = {listed({listed({Value((x_72091 - 2.2)), Value(y_72089)}), listed({Value((x_72091 - 2.2)), Value((y_72089 + 26.0))}), listed({Value(x_72091), Value((y_72089 + 32.0))}), listed({Value((x_72091 + 2.2)), Value((y_72089 + 26.0))}), listed({Value((x_72091 + 2.2)), Value(y_72089)})}), ({ const Value t161137 = T4_72070; ({ const Value t161138[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; invoke(t161137, NM(240), SITE(107937), t161138, uint32_t(1)); }); })}; invoke(t161135, NM(245), SITE(107938), t161136, uint32_t(2)); }); });
(void)({ const Value t161139 = P14_72077; ({ const Value t161140[] = {listed({listed({Value((x_72091 - 4.0)), Value(y_72089)}), listed({Value((x_72091 - 4.0)), Value((y_72089 + 15.0))}), listed({Value((x_72091 - 3.1)), Value((y_72089 + 17.0))}), listed({Value((x_72091 - 2.2)), Value((y_72089 + 15.0))}), listed({Value((x_72091 - 2.2)), Value(y_72089)})}), ({ const Value t161141 = T4_72070; ({ const Value t161142[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t161141, NM(240), SITE(107939), t161142, uint32_t(1)); }); })}; invoke(t161139, NM(245), SITE(107940), t161140, uint32_t(2)); }); });
(void)({ const Value t161143 = P14_72077; ({ const Value t161144[] = {listed({listed({Value((x_72091 + 4.0)), Value(y_72089)}), listed({Value((x_72091 + 4.0)), Value((y_72089 + 15.0))}), listed({Value((x_72091 + 3.1)), Value((y_72089 + 17.0))}), listed({Value((x_72091 + 2.2)), Value((y_72089 + 15.0))}), listed({Value((x_72091 + 2.2)), Value(y_72089)})}), ({ const Value t161145 = T4_72070; ({ const Value t161146[] = {listed({Value(224.0), Value(224.0), Value(218.0)})}; invoke(t161145, NM(240), SITE(107941), t161146, uint32_t(1)); }); })}; invoke(t161143, NM(245), SITE(107942), t161144, uint32_t(2)); }); });
(void)({ const Value t161147 = c2_72071; invoke(t161147, NM(38), SITE(107943), nullptr, uint32_t(0)); });
return undefined;
}
// speedway 82586
Value w11828(const Call& c) { Globals& G = *now_; (void)c;     Value K_72415 = c[0]; Value i_72416 = c[1]; Value T4_72417 = c[2]; 
const Value t162333 = T4_72417; needObject(t162333); Value r_72418 = get(t162333, NM(126), SITE(108628)); const Value t162334 = K_72415; needObject(t162334); Value c2_72419 = get(t162334, NM(128), SITE(108629)); Value css12_72420 = get(t162334, NM(233), SITE(108630)); Value L3_72421 = get(t162334, NM(171), SITE(108631)); Value time_72422 = get(t162334, NM(123), SITE(108632)); Value P14_72423 = ({ const Value t162335[] = {K_72415, i_72416, T4_72417}; call(G.begin_2476, undefined, t162335, uint32_t(3)); }); Value q2_72424 = ({ const Value t162336 = T4_72417; ({ const Value t162337[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; invoke(t162336, NM(240), SITE(108633), t162337, uint32_t(1)); }); });
(void)({ const Value t162338 = P14_72423; ({ const Value t162339[] = {listed({listed({Value((-92.0)), Value(0.0)}), listed({Value((-96.0)), Value(26.0)}), listed({Value(96.0), Value(26.0)}), listed({Value(92.0), Value(0.0)})}), q2_72424}; invoke(t162338, NM(245), SITE(108634), t162339, uint32_t(2)); }); });
Value rows3_72425 = Value(array());
{ double e_72426 = 1.0;
for (; (e_72426 < 8.0); (e_72426 = (e_72426 + 1.0))) {
(void)({ const Value t162341 = rows3_72425; ({ const Value t162342[] = {listed({listed({Value(((-92.0) - (e_72426 * 0.5))), Value((e_72426 * 3.2))}), listed({Value((92.0 + (e_72426 * 0.5))), Value((e_72426 * 3.2))})})}; invoke(t162341, NM(2), SITE(108635), t162342, uint32_t(1)); }); });
} }
(void)({ const Value t162343 = P14_72423; ({ const Value t162344[] = {rows3_72425, ({ const Value t162345[] = {get(K_72415, NM(48), SITE(108636)), Value(0.4)}; call(css12_72420, undefined, t162345, uint32_t(2)); }), Value(0.7)}; invoke(t162343, NM(246), SITE(108637), t162344, uint32_t(3)); }); });
if (less(get(P14_72423, NM(235), SITE(108638)), Value(0.4), 1)) {
{ double e_72427 = 0.0;
for (; (e_72427 < 130.0); (e_72427 = (e_72427 + 1.0))) {
{
(void)({ const Value t162350 = ({ const Value t162347 = T4_72417; ({ const Value t162348[] = {({ Value t162349 = G.SHADE_2472; element(t162349, Jmod(e_72427, 6.0)); })}; invoke(t162347, NM(240), SITE(108639), t162348, uint32_t(1)); }); }); set(c2_72419, NM(25), t162350, SITE(108640)); t162350; });
(void)({ const Value t162351 = c2_72419; ({ const Value t162352[] = {({ const Value t162353 = P14_72423; ({ const Value t162354[] = {Value(((-88.0) + (176.0 * num(({ const Value t162355[] = {Value(e_72427), Value(1.0)}; call(G.hash_224, undefined, t162355, uint32_t(2)); })))))}; invoke(t162353, NM(83), SITE(108641), t162354, uint32_t(1)); }); }), ({ const Value t162356 = P14_72423; ({ const Value t162357[] = {Value((2.0 + (21.0 * num(({ const Value t162358[] = {Value(e_72427), Value(2.0)}; call(G.hash_224, undefined, t162358, uint32_t(2)); })))))}; invoke(t162356, NM(241), SITE(108642), t162357, uint32_t(1)); }); }), Value(1.3), Value(1.3)}; invoke(t162351, NM(44), SITE(108643), t162352, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t162359 = P14_72423; ({ const Value t162360[] = {Value((-40.0)), Value(26.0), Value(80.0), Value(7.0), ({ const Value t162361 = T4_72417; ({ const Value t162362[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t162361, NM(240), SITE(108644), t162362, uint32_t(1)); }); })}; invoke(t162359, NM(82), SITE(108645), t162360, uint32_t(5)); }); });
(void)({ const Value t162363 = P14_72423; ({ const Value t162364[] = {Value((-38.0)), Value(27.6), Value(76.0), Value(3.4), ({ const Value t162365[] = {K_72415, ({ const Value t162366[] = {Value(1.0)}; call(r_72418, undefined, t162366, uint32_t(1)); }), listed({Value(190.0), Value(220.0), Value(255.0)})}; call(G.pane3_2237, undefined, t162365, uint32_t(3)); }), Value(false)}; invoke(t162363, NM(82), SITE(108646), t162364, uint32_t(6)); }); });
(void)({ const Value t162367 = P14_72423; ({ const Value t162368[] = {TX(8265), Value(0.0), Value(34.0), Value(5.0), ({ const Value t162369[] = {({ const Value t162370 = K_72415; ({ const Value t162371[] = {({ const Value t162372 = L3_72421; ({ const Value t162373[] = {listed({Value(180.0), Value(56.0), Value(52.0)})}; invoke(t162372, NM(267), SITE(108647), t162373, uint32_t(1)); }); }), get(L3_72421, NM(78), SITE(108648)), Value(0.05)}; invoke(t162370, NM(234), SITE(108649), t162371, uint32_t(3)); }); })}; call(css12_72420, undefined, t162369, uint32_t(1)); })}; invoke(t162367, NM(37), SITE(108650), t162368, uint32_t(5)); }); });
for (Walk t162374(listed({Value((-78.0)), Value((-30.0)), Value(30.0), Value(78.0)})); t162374.next();) { Value x_72428 = t162374.now();
{
(void)({ const Value t162375 = P14_72423; ({ const Value t162376[] = {listed({listed({listed({x_72428, Value(26.0)}), listed({x_72428, Value(48.0)})})}), ({ const Value t162377 = T4_72417; ({ const Value t162378[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t162377, NM(240), SITE(108651), t162378, uint32_t(1)); }); }), Value(1.1)}; invoke(t162375, NM(246), SITE(108652), t162376, uint32_t(3)); }); });
(void)({ const Value t162379 = P14_72423; ({ const Value t162380[] = {Value((num(x_72428) - 4.0)), Value(47.0), Value(8.0), Value(3.0), ({ const Value t162381 = T4_72417; ({ const Value t162382[] = {listed({Value(190.0), Value(194.0), Value(196.0)})}; invoke(t162381, NM(240), SITE(108653), t162382, uint32_t(1)); }); })}; invoke(t162379, NM(82), SITE(108654), t162380, uint32_t(5)); }); });
if (less(get(L3_72421, NM(203), SITE(108655)), Value(0.02), 1)) {
{
(void)({ const Value t162383[] = {K_72415, ({ const Value t162384 = P14_72423; ({ const Value t162385[] = {x_72428}; invoke(t162384, NM(83), SITE(108656), t162385, uint32_t(1)); }); }), ({ const Value t162386 = P14_72423; ({ const Value t162387[] = {Value(48.0)}; invoke(t162386, NM(241), SITE(108657), t162387, uint32_t(1)); }); }), Value(((40.0 * num(get(P14_72423, NM(235), SITE(108658)))) + 8.0)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(get(L3_72421, NM(203), SITE(108659)))))}; call(G.glow2_2239, undefined, t162383, uint32_t(6)); });
(void)({ const Value t162389 = ({ const Value t162388[] = {listed({Value(246.0), Value(250.0), Value(255.0)}), get(L3_72421, NM(203), SITE(108660))}; call(css12_72420, undefined, t162388, uint32_t(2)); }); set(c2_72419, NM(25), t162389, SITE(108661)); t162389; });
(void)({ const Value t162390 = c2_72419; ({ const Value t162391[] = {({ const Value t162392 = P14_72423; ({ const Value t162393[] = {Value((num(x_72428) - 3.6))}; invoke(t162392, NM(83), SITE(108662), t162393, uint32_t(1)); }); }), ({ const Value t162394 = P14_72423; ({ const Value t162395[] = {Value(49.4)}; invoke(t162394, NM(241), SITE(108663), t162395, uint32_t(1)); }); }), Value((7.2 * num(get(P14_72423, NM(235), SITE(108664))))), Value((1.8 * num(get(P14_72423, NM(235), SITE(108665)))))}; invoke(t162390, NM(44), SITE(108666), t162391, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t162396 = P14_72423; ({ const Value t162397[] = {Value((-110.0)), Value(0.0), Value(220.0), Value(3.4), ({ const Value t162398 = T4_72417; ({ const Value t162399[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t162398, NM(240), SITE(108667), t162399, uint32_t(1)); }); })}; invoke(t162396, NM(82), SITE(108668), t162397, uint32_t(5)); }); });
{ double e_72429 = 0.0;
for (; (e_72429 < 7.0); (e_72429 = (e_72429 + 1.0))) {
{
double x_72430 = (Jmod(({ double t162406 = ({ double t162404 = ({ double t162402 = (num(time_72422) * (59.0 + (6.0 * num(({ const Value t162401[] = {Value(e_72429), Value(61.0)}; call(G.hash_224, undefined, t162401, uint32_t(2)); }))))); (t162402 + (e_72429 * 17.0)); }); (t162404 + (12.0 * num(({ const Value t162403[] = {Value(e_72429), Value(62.0)}; call(G.hash_224, undefined, t162403, uint32_t(2)); })))); }); (t162406 + (num(({ const Value t162405[] = {Value(3.0)}; call(r_72418, undefined, t162405, uint32_t(1)); })) * 100.0)); }), 260.0) - 130.0);
if ((std::fabs(x_72430) < 108.0)) {
(void)({ const Value t162407 = P14_72423; ({ const Value t162408[] = {listed({listed({Value((x_72430 - 2.4)), Value(3.4)}), listed({Value((x_72430 - 2.0)), Value(4.3)}), listed({Value((x_72430 - 0.6)), Value(5.0)}), listed({Value((x_72430 + 0.9)), Value(4.9)}), listed({Value((x_72430 + 2.4)), Value(4.2)}), listed({Value((x_72430 + 2.6)), Value(3.4)})}), ({ const Value t162409 = T4_72417; ({ const Value t162410[] = {({ Value t162411 = G.SHADE_2472; element(t162411, Jmod(e_72429, 6.0)); })}; invoke(t162409, NM(240), SITE(108669), t162410, uint32_t(1)); }); }), Value(false)}; invoke(t162407, NM(245), SITE(108670), t162408, uint32_t(3)); }); });
}
}
} }
{ double e_72431 = 0.0;
for (; (e_72431 < 8.0); (e_72431 = (e_72431 + 1.0))) {
{
double x_72432 = ((-90.0) + (e_72431 * 25.6));
(void)({ const Value t162413 = P14_72423; ({ const Value t162414[] = {listed({listed({listed({Value(x_72432), Value(33.0)}), listed({Value(x_72432), Value(38.0)})})}), ({ const Value t162415[] = {get(K_72415, NM(48), SITE(108671)), Value(0.5)}; call(css12_72420, undefined, t162415, uint32_t(2)); }), Value(0.7)}; invoke(t162413, NM(246), SITE(108672), t162414, uint32_t(3)); }); });
(void)({ const Value t162416 = P14_72423; ({ const Value t162417[] = {listed({listed({Value(x_72432), Value(38.0)}), listed({Value((x_72432 + 4.0)), Value((37.4 + (0.5 * std::sin(({ double t162418 = (num(time_72422) * 4.0); (t162418 + e_72431); })))))}), listed({Value(x_72432), Value(35.6)})}), ({ const Value t162419 = T4_72417; ({ const Value t162420[] = {({ Value t162421 = G.SHADE_2472; element(t162421, Jmod(e_72431, 6.0)); })}; invoke(t162419, NM(240), SITE(108673), t162420, uint32_t(1)); }); }), Value(false)}; invoke(t162416, NM(245), SITE(108674), t162417, uint32_t(3)); }); });
}
} }
return undefined;
}
// mat5 83571
Value f11919(Value q2_73018, Value K_73007, Value T4_73010) { 
return ({ const Value t164173 = K_73007; ({ const Value t164174[] = {({ const Value t164175 = T4_73010; ({ const Value t164176[] = {q2_73018}; invoke(t164175, NM(630), SITE(109855), t164176, uint32_t(1)); }); })}; invoke(t164173, NM(233), SITE(109856), t164174, uint32_t(1)); }); });
}
// function 85227
Value w12035(const Call& c) { (void)c;     Value __73821 = c[0]; Value e_73822 = c[1]; 
return listed({add(Value(20.0), e_73822), Value((3.3 + (truthy(double(i32(num(e_73822)) & i32(1.0))) ? 0.8 : 0.1)))});
}
// dockers 85833
Value w12101(const Call& c) { Globals& G = *now_; (void)c;     Value K_74247 = c[0]; Value q2_74248 = c[1]; Value T4_74249 = c[2]; 
Value P14_74250 = ({ const Value t167854[] = {K_74247, T4_74249}; call(G.S0_2582, undefined, t167854, uint32_t(2)); }); Value f3_74251 = get(T4_74249, NM(161), SITE(111819)); double u_74252 = (2.4 * std::sin((num(get(K_74247, NM(123), SITE(111820))) * 0.3)));
(void)({ const Value t167855 = P14_74250; ({ const Value t167856[] = {Value((u_74252 - 1.1)), Value(0.3), Value(1.9), Value(0.9), ({ const Value t167857[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; call(f3_74251, undefined, t167857, uint32_t(1)); })}; invoke(t167855, NM(82), SITE(111821), t167856, uint32_t(5)); }); });
(void)({ const Value t167858 = P14_74250; ({ const Value t167859[] = {listed({listed({listed({Value((u_74252 - 1.0)), Value(1.2)}), listed({Value((u_74252 - 0.9)), Value(2.2)}), listed({Value((u_74252 + 0.3)), Value(2.2)}), listed({Value((u_74252 + 0.5)), Value(1.2)})})}), ({ const Value t167860[] = {listed({Value(72.0), Value(72.0), Value(72.0)})}; call(f3_74251, undefined, t167860, uint32_t(1)); }), Value(1.4)}; invoke(t167858, NM(246), SITE(111822), t167859, uint32_t(3)); }); });
(void)({ const Value t167861[] = {K_74247, P14_74250, Value((u_74252 - 0.3)), Value(0.95), ({ const Value t167862[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(f3_74251, undefined, t167862, uint32_t(1)); }), ({ const Value t167863[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(f3_74251, undefined, t167863, uint32_t(1)); })}; call(G.body_2550, undefined, t167861, uint32_t(6)); });
(void)({ const Value t167864 = P14_74250; ({ const Value t167865[] = {listed({listed({listed({Value((u_74252 + 1.0)), Value(0.1)}), listed({Value((u_74252 + 1.0)), Value(2.4)})})}), ({ const Value t167866[] = {listed({Value(82.0), Value(82.0), Value(82.0)})}; call(f3_74251, undefined, t167866, uint32_t(1)); }), Value(1.7)}; invoke(t167864, NM(246), SITE(111823), t167865, uint32_t(3)); }); });
(void)({ const Value t167867 = P14_74250; ({ const Value t167868[] = {Value((u_74252 + 1.1)), Value(0.4), Value(1.4), Value(1.1), ({ const Value t167869[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_74251, undefined, t167869, uint32_t(1)); })}; invoke(t167867, NM(82), SITE(111824), t167868, uint32_t(5)); }); });
(void)({ const Value t167870 = P14_74250; ({ const Value t167871[] = {({ const Value t167872[] = {Value(double(i32(num(get(q2_74248, NM(110), SITE(111825)))) & i32(255.0))), Value((u_74252 + 1.8)), Value(1.6), Value(0.6), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_2252, undefined, t167872, uint32_t(7)); }), ({ const Value t167873[] = {listed({Value(206.0), Value(196.0), Value(84.0)})}; call(f3_74251, undefined, t167873, uint32_t(1)); })}; invoke(t167870, NM(245), SITE(111826), t167871, uint32_t(2)); }); });
for (Walk t167874(listed({Value((-0.7)), Value(0.5)})); t167874.next();) { Value a2_74253 = t167874.now();
(void)({ const Value t167875 = P14_74250; ({ const Value t167876[] = {add(Value(u_74252), a2_74253), Value(0.3), Value(0.3), ({ const Value t167877[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_74251, undefined, t167877, uint32_t(1)); })}; invoke(t167875, NM(231), SITE(111827), t167876, uint32_t(4)); }); });
}
{ double e_74254 = 0.0;
for (; (e_74254 < 3.0); (e_74254 = (e_74254 + 1.0))) {
(void)({ const Value t167879 = K_74247; ({ const Value t167880[] = {({ Value t167881 = add(get(q2_74248, NM(77), SITE(111828)), Value(5.0)); add(t167881, Value((e_74254 * 1.4))); }), get(q2_74248, NM(108), SITE(111829)), ({ Obj* t167882 = object(5); copyInto(t167882, ({ const Value t167883 = K_74247; ({ const Value t167884[] = {({ Value t167885 = get(q2_74248, NM(110), SITE(111830)); add(t167885, Value(e_74254)); })}; invoke(t167883, NM(353), SITE(111831), t167884, uint32_t(1)); }); })); t167882->put(NM(114), Value((truthy(double(i32(e_74254) & i32(1.0))) ? (-1.0) : 1.0))); t167882->put(NM(143), Value(1.0)); t167882->put(NM(144), ({ Value t167886 = listed({TX(8107), TX(7834), TX(8106)}); element(t167886, e_74254); })); t167882->put(NM(113), ((e_74254 == 1.0) ? TX(625) : TX(61))); Value{t167882}; })}; invoke(t167879, NM(125), SITE(111832), t167880, uint32_t(3)); }); });
} }
return undefined;
}
// dpr 87691
Value w12261(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t168698[] = {({ const Value t168699 = get(global(NM(1109), SITE(112410)), NM(1110), SITE(112411)); truthy(t168699) ? t168699 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_220, undefined, t168698, uint32_t(3)); });
}
// column 87855
Value w12280(const Call& c) { Globals& G = *now_; (void)c;     Value B12_74838 = c[0]; Value w_74839 = c[1]; Value h4_74840 = c[2]; Value sd_74841 = c[3]; 
Value l_74843 = Value(array()); double n3_74844 = 26.0;
{ double i_74847 = 0.0;
for (; (i_74847 <= n3_74844); (i_74847 = (i_74847 + 1.0))) {
(void)({ const Value t168851 = l_74843; ({ const Value t168852[] = {listed({Value((-f12281((i_74847 / n3_74844), w_74839))), Value(((num(h4_74840) * i_74847) / n3_74844))})}; invoke(t168851, NM(2), SITE(112470), t168852, uint32_t(1)); }); });
} }
{ double i_74848 = n3_74844;
for (; (i_74848 >= 0.0); (i_74848 = (i_74848 - 1.0))) {
(void)({ const Value t168854 = l_74843; ({ const Value t168855[] = {listed({Value(f12281((i_74848 / n3_74844), w_74839)), Value(((num(h4_74840) * i_74848) / n3_74844))})}; invoke(t168854, NM(2), SITE(112471), t168855, uint32_t(1)); }); });
} }
(void)({ const Value t168856 = B12_74838; ({ const Value t168857[] = {l_74843, ({ Value t168858 = G.STONE3_2687; element(t168858, Jmod(num(sd_74841), 5.0)); })}; invoke(t168856, NM(245), SITE(112472), t168857, uint32_t(2)); }); });
Value c2_74845 = get(B12_74838, NM(128), SITE(112473));
(void)({ const Value t168859 = c2_74845; invoke(t168859, NM(31), SITE(112474), nullptr, uint32_t(0)); });
(void)({ const Value t168860 = B12_74838; ({ const Value t168861[] = {l_74843}; invoke(t168860, NM(244), SITE(112475), t168861, uint32_t(1)); }); });
(void)({ const Value t168862 = c2_74845; invoke(t168862, NM(164), SITE(112476), nullptr, uint32_t(0)); });
(void)({ const Value t168863 = c2_74845; invoke(t168863, NM(290), SITE(112477), nullptr, uint32_t(0)); });
(void)({ const Value t168864 = B12_74838; ({ const Value t168865[] = {Value((-num(w_74839))), w_74839, Value(6.0), Value((num(h4_74840) - 6.0)), Value(3.2), Value(3.8), Value(0.66), Value(0.5), sd_74841, Value(0.62)}; invoke(t168864, NM(1603), SITE(112478), t168865, uint32_t(10)); }); });
{ double y_74849 = 30.0;
for (; less(Value(y_74849), h4_74840, 0); (void)(y_74849 = (y_74849 + 34.0))) {
{
(void)({ const Value t168867 = B12_74838; ({ const Value t168868[] = {Value((-num(w_74839))), Value(y_74849), Value((2.0 * num(w_74839))), Value(5.0), listed({Value(44.0), Value(52.0), Value(56.0)}), Value(0.0)}; invoke(t168867, NM(82), SITE(112479), t168868, uint32_t(6)); }); });
(void)({ const Value t168869 = B12_74838; ({ const Value t168870[] = {Value((-num(w_74839))), Value((y_74849 + 0.3)), Value((2.0 * num(w_74839))), Value(3.0), add(sd_74841, Value(y_74849))}; invoke(t168869, NM(71), SITE(112480), t168870, uint32_t(5)); }); });
if (truthy(get(B12_74838, NM(115), SITE(112481)))) {
(void)({ const Value t168871 = B12_74838; ({ const Value t168872[] = {Value(0.0), Value((y_74849 + 3.0)), Value((num(w_74839) * 0.8)), G.WARM18_2680, Value(0.3)}; invoke(t168871, NM(314), SITE(112482), t168872, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t168873 = B12_74838; ({ const Value t168874[] = {Value(((-num(w_74839)) * 0.7)), Value(0.0), Value((num(w_74839) * 1.4)), h4_74840, Value(0.5)}; invoke(t168873, NM(15), SITE(112483), t168874, uint32_t(5)); }); });
(void)({ const Value t168875 = c2_74845; invoke(t168875, NM(38), SITE(112484), nullptr, uint32_t(0)); });
(void)({ const Value t168876 = B12_74838; ({ const Value t168877[] = {Value((-1.6)), Value(0.0), Value(3.2), h4_74840, ({ const Value t168878 = B12_74838; ({ const Value t168879[] = {G.COOL2_2681, Value(0.5), Value(0.16)}; invoke(t168878, NM(101), SITE(112485), t168879, uint32_t(3)); }); }), Value(0.0)}; invoke(t168876, NM(82), SITE(112486), t168877, uint32_t(6)); }); });
return undefined;
}
// angler 88684
Value w12380(const Call& c) { (void)c;     Value E2_75358 = c[0]; 
for (Walk t170055(listed({listed({Value(1.0), Value((-1.2))}), listed({Value(2.0), Value(1.6)})})); t170055.next();) { const Value t170056 = listOf(t170055.now()); Value k_75359 = element(t170056, 0.0); Value x_75360 = element(t170056, 1.0);
{
if ((less(({ const Value t170057 = E2_75358; ({ const Value t170058[] = {add(Value(5.0), k_75359)}; invoke(t170057, NM(126), SITE(113078), t170058, uint32_t(1)); }); }), Value(0.8), 1) || less(get(E2_75358, NM(921), SITE(113079)), Value(0.15), 0))) {
continue;
}
(void)({ const Value t170059 = get(E2_75358, NM(630), SITE(113080)); ({ const Value t170060[] = {Value((num(x_75360) - 0.25)), Value(0.0), Value(0.5), Value(0.45), ({ const Value t170061 = E2_75358; ({ const Value t170062[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t170061, NM(173), SITE(113081), t170062, uint32_t(1)); }); }), Value(true)}; invoke(t170059, NM(82), SITE(113082), t170060, uint32_t(6)); }); });
(void)({ const Value t170063 = E2_75358; ({ const Value t170064[] = {k_75359, x_75360, made(SHAPE(1857), {TX(866), Value(1.0), Value(2.0), Value(0.0)})}; invoke(t170063, NM(907), SITE(113083), t170064, uint32_t(3)); }); });
(void)({ const Value t170065 = get(E2_75358, NM(630), SITE(113084)); ({ const Value t170066[] = {listed({listed({listed({add(x_75360, Value(0.35)), Value(1.0)}), listed({add(x_75360, Value(2.4)), Value(2.6)})})}), ({ const Value t170067 = E2_75358; ({ const Value t170068[] = {listed({Value(90.0), Value(70.0), Value(50.0)})}; invoke(t170067, NM(173), SITE(113085), t170068, uint32_t(1)); }); }), Value(1.2)}; invoke(t170065, NM(246), SITE(113086), t170066, uint32_t(3)); }); });
}
}
return undefined;
}
// look 89580
Value w12434(const Call& c) { (void)c;     Value id_75514 = c[0]; 
return ({ Obj* t170359 = object(8); copyInto(t170359, f3065(id_75514)); t170359->put(NM(135), Value(1.0)); t170359->put(NM(650), (truthy(Jmod(num(id_75514), 2.0)) ? TX(1330) : TX(8495))); t170359->put(NM(138), Value(0.0)); t170359->put(NM(131), (truthy(Jmod(num(id_75514), 2.0)) ? TX(8496) : TX(8497))); t170359->put(NM(143), Value(4.0)); t170359->put(NM(144), (truthy(Jmod(num(id_75514), 3.0)) ? TX(2190) : TX(8498))); t170359->put(NM(145), Value(0.0)); Value{t170359}; });
}
// vents 91054
Value w12486(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75642 = c[0]; 
(void)({ const Value t170550[] = {B12_75642, G.HULL2_2820, G.DADO_2821}; call(G.base5_2819, undefined, t170550, uint32_t(3)); });
for (Walk t170551(listed({Value((-4.4)), Value(0.6)})); t170551.next();) { Value x_75643 = t170551.now();
{
(void)({ const Value t170552 = B12_75642; ({ const Value t170553[] = {x_75643, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t170552, NM(82), SITE(113438), t170553, uint32_t(6)); }); });
{ double y_75644 = 1.85;
for (; (y_75644 < 4.1); (void)(y_75644 = (y_75644 + 0.26))) {
(void)({ const Value t170555 = B12_75642; ({ const Value t170556[] = {add(x_75643, Value(0.14)), Value(y_75644), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t170555, NM(82), SITE(113439), t170556, uint32_t(6)); }); });
} }
(void)({ const Value t170557[] = {B12_75642, x_75643, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_2823, undefined, t170557, uint32_t(5)); });
}
}
(void)({ const Value t170558[] = {B12_75642, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_2822, undefined, t170558, uint32_t(4)); });
(void)({ const Value t170559[] = {B12_75642, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2822, undefined, t170559, uint32_t(4)); });
(void)({ const Value t170560[] = {B12_75642, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2818, undefined, t170560, uint32_t(2)); });
return undefined;
}
// printer 91792
Value w12531(const Call& c) { Globals& G = *now_; (void)c;     Value K_75847 = c[0]; Value i_75848 = c[1]; Value T4_75849 = c[2]; 
Value P14_75850 = ({ const Value t171024[] = {K_75847, i_75848, T4_75849}; call(G.begin2_2897, undefined, t171024, uint32_t(3)); }); Value mat5_75851 = ({ const Value t171025[] = {K_75847, T4_75849}; call(G.matOf_2914, undefined, t171025, uint32_t(2)); }); const Value t171026 = K_75847; needObject(t171026); Value c2_75852 = get(t171026, NM(128), SITE(113666)); Value time_75853 = get(t171026, NM(123), SITE(113667)); Value L3_75854 = get(t171026, NM(171), SITE(113668)); Value wall4_75855 = ({ const Value t171027[] = {listed({Value(172.0), Value(170.0), Value(164.0)})}; call(mat5_75851, undefined, t171027, uint32_t(1)); }); double C5_75856 = 420.0; double u_75857 = (Jmod(num(add(time_75853, Value(Jmod(num(get(i_75848, NM(106), SITE(113669))), C5_75856)))), C5_75856) / C5_75856); double h4_75858 = (Jmin(1.0, (u_75857 * 1.15)) * 6.4);
for (Walk t171028(listed({Value((-34.0)), Value((-18.0))})); t171028.next();) { Value x_75866 = t171028.now();
{
(void)f12532(x_75866, 7.0, 9.0, c2_75852, P14_75850, wall4_75855, mat5_75851);
(void)({ const Value t171029 = P14_75850; ({ const Value t171030[] = {listed({listed({Value((num(x_75866) - 1.3)), Value(0.0)}), listed({Value((num(x_75866) - 1.3)), Value(2.4), x_75866, Value(2.5)}), listed({add(x_75866, Value(1.3)), Value(2.4), add(x_75866, Value(1.3)), Value(0.0)})}), ({ const Value t171031 = K_75847; ({ const Value t171032[] = {({ const Value t171033 = K_75847; ({ const Value t171034[] = {({ const Value t171035 = mat5_75851; ({ const Value t171036[] = {listed({Value(70.0), Value(78.0), Value(88.0)})}; invoke(t171035, NM(1628), SITE(113670), t171036, uint32_t(1)); }); }), G.WARM18_2680, Value((0.8 * num(get(L3_75854, NM(203), SITE(113671)))))}; invoke(t171033, NM(234), SITE(113672), t171034, uint32_t(3)); }); })}; invoke(t171031, NM(233), SITE(113673), t171032, uint32_t(1)); }); })}; invoke(t171029, NM(481), SITE(113674), t171030, uint32_t(2)); }); });
if (less(get(L3_75854, NM(203), SITE(113675)), Value(0.02), 1)) {
(void)({ const Value t171037[] = {K_75847, ({ const Value t171038 = P14_75850; ({ const Value t171039[] = {x_75866}; invoke(t171038, NM(83), SITE(113676), t171039, uint32_t(1)); }); }), ({ const Value t171040 = P14_75850; ({ const Value t171041[] = {Value(1.4)}; invoke(t171040, NM(241), SITE(113677), t171041, uint32_t(1)); }); }), Value((5.0 * num(get(P14_75850, NM(235), SITE(113678))))), G.WARM18_2680, Value((0.5 * num(get(L3_75854, NM(203), SITE(113679)))))}; call(G.glow2_2239, undefined, t171037, uint32_t(6)); });
}
}
}
(void)f12532(Value(6.0), 8.0, h4_75858, c2_75852, P14_75850, wall4_75855, mat5_75851);
double X_75860 = (6.0 + ((7.0 * std::sin((num(time_75853) * 0.5))) * std::sqrt(Jmax(0.05, (1.0 - Jpow((h4_75858 / 7.6), 2.0))))));
(void)({ const Value t171042 = P14_75850; ({ const Value t171043[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(11.0)})}), listed({listed({Value(18.0), Value(0.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(11.0)}), listed({Value(18.0), Value(11.0)})}), listed({listed({Value((-6.0)), Value(9.8)}), listed({Value(18.0), Value(9.8)})})}), ({ const Value t171044[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; call(mat5_75851, undefined, t171044, uint32_t(1)); }), Value(Jmax(1.6, (0.5 * num(get(P14_75850, NM(235), SITE(113680))))))}; invoke(t171042, NM(246), SITE(113681), t171043, uint32_t(3)); }); });
(void)({ const Value t171045 = P14_75850; ({ const Value t171046[] = {({ const Value t171047 = listed({Value((-6.0)), Value((-3.0)), Value(0.0), Value(3.0), Value(6.0), Value(9.0), Value(12.0), Value(15.0)}); ({ const Value t171048[] = {Value(function(w12534, "", 1, {}, 2))}; invoke(t171047, NM(16), SITE(113682), t171048, uint32_t(1)); }); }), null, Value(0.7)}; invoke(t171045, NM(246), SITE(113683), t171046, uint32_t(3)); }); });
(void)({ const Value t171049 = P14_75850; ({ const Value t171050[] = {Value((X_75860 - 0.9)), Value(9.4), Value(1.8), Value(2.0), ({ const Value t171051[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(mat5_75851, undefined, t171051, uint32_t(1)); })}; invoke(t171049, NM(82), SITE(113684), t171050, uint32_t(5)); }); });
(void)({ const Value t171052 = P14_75850; ({ const Value t171053[] = {listed({listed({listed({Value(X_75860), Value(9.4)}), listed({Value(X_75860), Value((h4_75858 + 0.3))})})}), ({ const Value t171054[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(mat5_75851, undefined, t171054, uint32_t(1)); }), Value(Jmax(1.2, (0.3 * num(get(P14_75850, NM(235), SITE(113685))))))}; invoke(t171052, NM(246), SITE(113686), t171053, uint32_t(3)); }); });
(void)({ const Value t171057 = ({ const Value t171055 = K_75847; ({ const Value t171056[] = {listed({Value(255.0), Value(170.0), Value(90.0)})}; invoke(t171055, NM(233), SITE(113687), t171056, uint32_t(1)); }); }); set(c2_75852, NM(25), t171057, SITE(113688)); t171057; });
(void)({ const Value t171058 = c2_75852; ({ const Value t171059[] = {Value((num(({ const Value t171060 = P14_75850; ({ const Value t171061[] = {Value(X_75860)}; invoke(t171060, NM(83), SITE(113689), t171061, uint32_t(1)); }); })) - 1.4)), ({ const Value t171062 = P14_75850; ({ const Value t171063[] = {Value((h4_75858 + 0.3))}; invoke(t171062, NM(241), SITE(113690), t171063, uint32_t(1)); }); }), Value(2.8), Value(2.0)}; invoke(t171058, NM(44), SITE(113691), t171059, uint32_t(4)); }); });
(void)({ const Value t171064[] = {K_75847, ({ const Value t171065 = P14_75850; ({ const Value t171066[] = {Value(X_75860)}; invoke(t171065, NM(83), SITE(113692), t171066, uint32_t(1)); }); }), ({ const Value t171067 = P14_75850; ({ const Value t171068[] = {Value(h4_75858)}; invoke(t171067, NM(241), SITE(113693), t171068, uint32_t(1)); }); }), Value((2.2 * num(get(P14_75850, NM(235), SITE(113694))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; call(G.glow2_2239, undefined, t171064, uint32_t(6)); });
(void)({ const Value t171069 = P14_75850; ({ const Value t171070[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(28.0), Value(5.0), Value(33.0), Value(0.0)})}), ({ const Value t171071[] = {listed({Value(150.0), Value(149.0), Value(146.0)})}; call(mat5_75851, undefined, t171071, uint32_t(1)); })}; invoke(t171069, NM(481), SITE(113695), t171070, uint32_t(2)); }); });
(void)({ const Value t171072[] = {K_75847, P14_75850, Value(18.0), Value(11.4), listed({Value(255.0), Value(178.0), Value(84.0)}), Value(1.6)}; call(G.blinker_2915, undefined, t171072, uint32_t(6)); });
(void)({ const Value t171073[] = {K_75847, add(get(i_75848, NM(77), SITE(113696)), Value(21.0)), Value((num(get(i_75848, NM(108), SITE(113697))) - 3.0)), made(SHAPE(1873), {Value((-1.0)), TX(625), element(G.HUE2_2906, 2.0)})}; call(G.standing_2843, undefined, t171073, uint32_t(4)); });
return undefined;
}
// c4 93030
Value w12608(const Call& c) { Globals& G = *now_; (void)c;     Value K_76309 = c[0]; Value P14_76310 = c[1]; Value x_76311 = c[2]; Value y_76312 = c[3]; Value col_76313 = c[4]; Value a2_76314 = c[5]; 
(void)({ Value t172400 = get(K_76309, NM(128), SITE(114485)); ({ const Value t172399 = ({ const Value t172397 = K_76309; ({ const Value t172398[] = {col_76313, Value((num(a2_76314) * (0.4 + (0.6 * num(get(get(K_76309, NM(171), SITE(114482)), NM(203), SITE(114483)))))))}; invoke(t172397, NM(233), SITE(114484), t172398, uint32_t(2)); }); }); set(t172400, NM(25), t172399, SITE(114486)); t172399; }); });
(void)({ const Value t172401 = get(K_76309, NM(128), SITE(114487)); ({ const Value t172402[] = {Value((num(({ const Value t172403 = P14_76310; ({ const Value t172404[] = {x_76311}; invoke(t172403, NM(83), SITE(114488), t172404, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t172405 = P14_76310; ({ const Value t172406[] = {y_76312}; invoke(t172405, NM(241), SITE(114489), t172406, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t172401, NM(44), SITE(114490), t172402, uint32_t(4)); }); });
if ((less(a2_76314, Value(0.5), 1) && less(get(get(K_76309, NM(171), SITE(114491)), NM(203), SITE(114492)), Value(0.05), 1))) {
(void)({ const Value t172407[] = {K_76309, ({ const Value t172408 = P14_76310; ({ const Value t172409[] = {x_76311}; invoke(t172408, NM(83), SITE(114493), t172409, uint32_t(1)); }); }), ({ const Value t172410 = P14_76310; ({ const Value t172411[] = {y_76312}; invoke(t172410, NM(241), SITE(114494), t172411, uint32_t(1)); }); }), Value(9.0), col_76313, Value((0.5 * num(get(get(K_76309, NM(171), SITE(114495)), NM(203), SITE(114496)))))}; call(G.glow2_2239, undefined, t172407, uint32_t(6)); });
}
return undefined;
}
// bigdome 93271
Value w12630(const Call& c) { Globals& G = *now_; (void)c;     Value K_76472 = c[0]; Value i_76473 = c[1]; Value T4_76474 = c[2]; 
Value P14_76475 = ({ const Value t172898[] = {K_76472, i_76473, T4_76474}; call(G.begin2_2897, undefined, t172898, uint32_t(3)); }); Value mat5_76476 = ({ const Value t172899[] = {K_76472, T4_76474}; call(G.matOf_2914, undefined, t172899, uint32_t(2)); }); const Value t172900 = K_76472; needObject(t172900); Value c2_76477 = get(t172900, NM(128), SITE(114759)); Value L3_76478 = get(t172900, NM(171), SITE(114760)); double R3_76479 = 52.0; Value r_76480 = get(T4_76474, NM(126), SITE(114761));
(void)f3347(K_76472, P14_76475, Value(0.0), Value(R3_76479), made(SHAPE(1884), {mat5_76476, get(i_76473, NM(106), SITE(114762)), Value(0.72), listed({Value(116.0), Value(150.0), Value(146.0)}), (false ? listed({Value(255.0), Value(206.0), Value(150.0)}) : listed({Value(190.0), Value(236.0), Value(214.0)}))}));
{ double e_76481 = 0.0;
for (; (e_76481 < 7.0); (e_76481 = (e_76481 + 1.0))) {
{
double x_76482 = ({ double t172903 = ((e_76481 - 3.0) * 12.0); (t172903 + (4.0 * (num(({ const Value t172902[] = {Value(e_76481)}; call(r_76480, undefined, t172902, uint32_t(1)); })) - 0.5))); }); double h4_76483 = (12.0 + ({ double t172905 = (20.0 * num(({ const Value t172904[] = {Value((e_76481 + 9.0))}; call(r_76480, undefined, t172904, uint32_t(1)); }))); (t172905 * (1.0 - (std::fabs((e_76481 - 3.0)) / 4.4))); })); double w_76484 = (3.4 + (2.0 * num(({ const Value t172906[] = {Value((e_76481 + 20.0))}; call(r_76480, undefined, t172906, uint32_t(1)); }))));
(void)({ const Value t172907 = P14_76475; ({ const Value t172908[] = {Value((x_76482 - w_76484)), Value(1.0), Value((2.0 * w_76484)), Value(h4_76483), ({ const Value t172909[] = {({ Value t172910 = listed({listed({Value(196.0), Value(196.0), Value(188.0)}), listed({Value(176.0), Value(188.0), Value(192.0)}), listed({Value(204.0), Value(186.0), Value(160.0)})}); element(t172910, Jmod(e_76481, 3.0)); })}; call(mat5_76476, undefined, t172909, uint32_t(1)); })}; invoke(t172907, NM(82), SITE(114763), t172908, uint32_t(5)); }); });
if (less(get(P14_76475, NM(235), SITE(114764)), Value(0.7), 1)) {
{ double y_76485 = 3.0;
for (; (y_76485 < (h4_76483 - 1.0)); (void)(y_76485 = (y_76485 + 3.4))) {
{ double q2_76486 = (-1.0);
for (; (q2_76486 <= 1.0); (q2_76486 = (q2_76486 + 1.0))) {
{
(void)({ const Value t172916 = ({ const Value t172913[] = {K_76472, ({ const Value t172914[] = {({ Value t172915 = get(i_76473, NM(106), SITE(114765)); add(t172915, Value(e_76481)); }), Value(double(i32(y_76485) | i32(0.0))), Value((q2_76486 + 2.0))}; call(G.hash_224, undefined, t172914, uint32_t(3)); })}; call(G.pane3_2237, undefined, t172913, uint32_t(2)); }); set(c2_76477, NM(25), t172916, SITE(114766)); t172916; });
(void)({ const Value t172917 = c2_76477; ({ const Value t172918[] = {({ const Value t172919 = P14_76475; ({ const Value t172920[] = {Value(((x_76482 + ((q2_76486 * w_76484) * 0.6)) - 0.7))}; invoke(t172919, NM(83), SITE(114767), t172920, uint32_t(1)); }); }), ({ const Value t172921 = P14_76475; ({ const Value t172922[] = {Value((y_76485 + 1.8))}; invoke(t172921, NM(241), SITE(114768), t172922, uint32_t(1)); }); }), Value((1.4 * num(get(P14_76475, NM(235), SITE(114769))))), Value((1.7 * num(get(P14_76475, NM(235), SITE(114770)))))}; invoke(t172917, NM(44), SITE(114771), t172918, uint32_t(4)); }); });
}
} }
} }
}
}
} }
for (Walk t172923(listed({Value(((-R3_76479) - 15.0)), Value((R3_76479 + 15.0))})); t172923.next();) { Value x_76487 = t172923.now();
(void)f3347(K_76472, P14_76475, x_76487, Value(13.0), made(SHAPE(1885), {mat5_76476, add(get(i_76473, NM(106), SITE(114772)), x_76487), Value(0.66)}));
}
return undefined;
}
// function 93410
Value w12643(const Call& c) { (void)c;   const Value q2_76573 = c.fn->held_()[0]; const Value K_76572 = c.fn->held_()[1];  Value X_76574 = c[0]; 
return (less(get(q2_76573, NM(108), SITE(114924)), Value(52.0), 0) ? ({ const Value t173141 = get(K_76572, NM(119), SITE(114919)); ({ const Value t173142[] = {X_76574}; invoke(t173141, NM(40), SITE(114920), t173142, uint32_t(1)); }); }) : ({ const Value t173143 = get(K_76572, NM(78), SITE(114921)); ({ const Value t173144[] = {X_76574, get(q2_76573, NM(108), SITE(114922))}; invoke(t173143, NM(53), SITE(114923), t173144, uint32_t(2)); }); }));
}
// pencil 95282
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value l_77343 = restArgs(c, 0); 
return ({ Arr* t174530 = array(3); t174530->push(TX(4623)); t174530->push(G.pencil__6484); spread(t174530, l_77343); const Value t174530r = call(G.whole_3020, undefined, t174530->a, uint32_t(t174530->n)); keep(t174530); t174530r; });
}
// g 97816
double f12919(double x_78204) { 
return (((66.0 * std::exp((-Jpow(((x_78204 + 4.0) / 44.0), 2.0)))) + (26.0 * std::exp((-Jpow(((x_78204 - 50.0) / 26.0), 2.0))))) - 4.0);
}
// sizeOf 100719
Value w13187(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_79628 = c[0]; 
Value S37_79629 = get(self, NM(3085), SITE(118791)); double most_79630 = (truthy(({ const Value t180259 = G.SMALL5_3194; ({ const Value t180260[] = {name_79628}; invoke(t180259, NM(57), SITE(118792), t180260, uint32_t(1)); }); })) ? 0.46 : 0.74); Value T4_79631 = ({ const Value t180262 = self; Value t180261 = get(t180262, NM(3086), SITE(118793)); if (!truthy(t180261)) { t180261 = construct(global(NM(396), SITE(118795)), nullptr, uint32_t(0)); set(t180262, NM(3086), t180261, SITE(118794)); } t180261; });
if (!truthy(S37_79629)) {
return Value(most_79630);
}
Value v_79632 = ({ const Value t180263 = T4_79631; ({ const Value t180264[] = {name_79628}; invoke(t180263, NM(176), SITE(118796), t180264, uint32_t(1)); }); });
if (({ Value t180265 = v_79632; equal(t180265, ({ 0.0; undefined; })); })) {
{
Box* w_79633 = box(Value(0.1)); Box* h4_79634 = box(Value(1.0));

(void)f13188(element(S37_79629, name_79628), w_79633, h4_79634);
(void)f13188(element(S37_79629, add(name_79628, TX(104))), w_79633, h4_79634);
(void)({ const Value t180266 = T4_79631; ({ const Value t180267[] = {name_79628, (v_79632 = Value(({ double t180268 = (0.455 / num(w_79633->v)); Jmin(Jmin(most_79630, t180268), (0.955 / num(h4_79634->v))); })))}; invoke(t180266, NM(179), SITE(118797), t180267, uint32_t(2)); }); });
}
}
return v_79632;
}
// function 101292
Value w13211(const Call& c) { (void)c;   const Value k_79708 = c.fn->held_()[0];  Value v_79709 = c[0]; 
return Value((num(v_79709) * num(k_79708)));
}
// constructor 101540
Value w13243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value Heap2_79887 = c[0]; 
(void)({ const Value t180675 = ({ const Value t180674[] = {Value(9000.0)}; construct(Heap2_79887, t180674, uint32_t(1)); }); set(self, NM(171), t180675, SITE(119087)); t180675; });
return self;
}
// box 102795
Value w13293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80151 = c[0]; Value X12_80152 = c[1]; Value d0_80153 = c[2]; Value d1_80154 = c[3]; Value y02_80155 = c[4]; Value y12_80156 = c[5]; Value c2_80157 = c[6]; 
(void)({ const Value t180954 = self; ({ const Value t180955[] = {X02_80151, d0_80153, d1_80154, y02_80155, y12_80156, ({ const Value t180956[] = {c2_80157, Value(0.74)}; call(G.dim6_3304, undefined, t180956, uint32_t(2)); })}; invoke(t180954, NM(84), SITE(119289), t180955, uint32_t(6)); }); });
(void)({ const Value t180957 = self; ({ const Value t180958[] = {X12_80152, d0_80153, d1_80154, y02_80155, y12_80156, ({ const Value t180959[] = {c2_80157, Value(0.82)}; call(G.dim6_3304, undefined, t180959, uint32_t(2)); })}; invoke(t180957, NM(84), SITE(119290), t180958, uint32_t(6)); }); });
(void)({ const Value t180960 = self; ({ const Value t180961[] = {X02_80151, X12_80152, y02_80155, y12_80156, d0_80153, ({ const Value t180962[] = {c2_80157, Value(0.92)}; call(G.dim6_3304, undefined, t180962, uint32_t(2)); })}; invoke(t180960, NM(341), SITE(119291), t180961, uint32_t(6)); }); });
(void)({ const Value t180963 = self; ({ const Value t180964[] = {X02_80151, X12_80152, d0_80153, d1_80154, y12_80156, y12_80156, ({ const Value t180965[] = {c2_80157, Value(1.06)}; call(G.dim6_3304, undefined, t180965, uint32_t(2)); })}; invoke(t180963, NM(418), SITE(119292), t180964, uint32_t(7)); }); });
return undefined;
}
// car 102874
Value w13304(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80234 = c[0]; Value d_80235 = c[1]; Value c2_80236 = c[2]; Value t181058 = c[3]; if (t181058.undef()) t181058 = Value(0.0); Value kind3_80237 = t181058; 
(void)({ const Value t181059 = self; ({ const Value t181060[] = {X_80234, d_80235}; invoke(t181059, NM(53), SITE(119346), t181060, uint32_t(2)); }); });
Value D9_80238 = add(d_80235, Value(1.75)); double L3_80239 = 4.3; double y_80240 = 0.88; double h4_80241 = 1.42; double a2_80242 = (truthy(kind3_80237) ? 0.15 : 0.75); double b_80243 = (truthy(kind3_80237) ? 2.9 : 3.15);
(void)({ const Value t181061 = self; ({ const Value t181062[] = {X_80234, add(X_80234, Value(L3_80239)), d_80235, D9_80238, Value(0.3), Value(y_80240), c2_80236}; invoke(t181061, NM(82), SITE(119347), t181062, uint32_t(7)); }); });
(void)({ const Value t181063 = self; ({ const Value t181064[] = {listed({listed({add(X_80234, Value(a2_80242)), Value(y_80240), add(d_80235, Value(0.08))}), listed({add(X_80234, Value(b_80243)), Value(y_80240), add(d_80235, Value(0.08))}), listed({Value((num(add(X_80234, Value(b_80243))) - 0.75)), Value(h4_80241), add(d_80235, Value(0.2))}), listed({add(add(X_80234, Value(a2_80242)), Value(0.45)), Value(h4_80241), add(d_80235, Value(0.2))})}), get(G.C2_3305, NM(266), SITE(119348))}; invoke(t181063, NM(641), SITE(119349), t181064, uint32_t(2)); }); });
(void)({ const Value t181065 = self; ({ const Value t181066[] = {add(add(X_80234, Value(a2_80242)), Value(0.45)), Value((num(add(X_80234, Value(b_80243))) - 0.75)), add(d_80235, Value(0.2)), Value((num(D9_80238) - 0.2)), Value(h4_80241), Value(h4_80241), c2_80236}; invoke(t181065, NM(418), SITE(119350), t181066, uint32_t(7)); }); });
(void)({ const Value t181067 = self; ({ const Value t181068[] = {listed({listed({add(X_80234, Value(b_80243)), Value(y_80240), add(d_80235, Value(0.08))}), listed({add(X_80234, Value(b_80243)), Value(y_80240), Value((num(D9_80238) - 0.08))}), listed({Value((num(add(X_80234, Value(b_80243))) - 0.75)), Value(h4_80241), Value((num(D9_80238) - 0.2))}), listed({Value((num(add(X_80234, Value(b_80243))) - 0.75)), Value(h4_80241), add(d_80235, Value(0.2))})}), get(G.C2_3305, NM(266), SITE(119351))}; invoke(t181067, NM(641), SITE(119352), t181068, uint32_t(2)); }); });
(void)({ const Value t181069 = self; ({ const Value t181070[] = {listed({listed({add(X_80234, Value(a2_80242)), Value(y_80240), add(d_80235, Value(0.08))}), listed({add(X_80234, Value(a2_80242)), Value(y_80240), Value((num(D9_80238) - 0.08))}), listed({add(add(X_80234, Value(a2_80242)), Value(0.45)), Value(h4_80241), Value((num(D9_80238) - 0.2))}), listed({add(add(X_80234, Value(a2_80242)), Value(0.45)), Value(h4_80241), add(d_80235, Value(0.2))})}), get(G.C2_3305, NM(266), SITE(119353))}; invoke(t181069, NM(641), SITE(119354), t181070, uint32_t(2)); }); });
(void)({ const Value t181071 = self; ({ const Value t181072[] = {listed({add(X_80234, Value(0.85)), Value((num(add(X_80234, Value(L3_80239))) - 0.85))}), Value((num(d_80235) - 0.03)), Value(0.32)}; invoke(t181071, NM(1429), SITE(119355), t181072, uint32_t(3)); }); });
return undefined;
}
// zone 104371
Value f13438(Value q2_81138, Value ZONES_81134) { 
return element(ZONES_81134, std::floor(Jmod((Jmod((num(q2_81138) / 64.0), 4.0) + 4.0), 4.0)));
}
// kit 105718
Value w13509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81497 = c[0]; 
Box* k_81498 = box(null);
{ try {
(void)({ const Value t184209 = get(self, NM(121), SITE(121012)); ({ const Value t184210[] = {s2_81497, Value(function(w13510, "", 1, {Value(reinterpret_cast<uint64_t>(k_81498), 0)}, 2))}; invoke(t184209, NM(1773), SITE(121013), t184210, uint32_t(2)); }); });
}
 catch (Thrown& t184208) { (void)t184208; 
} }
return k_81498->v;
}
// function 106158
Value w13603(const Call& c) { (void)c;   const Value hits2_81975 = c.fn->held_()[0];  Value what_81976 = c[0]; Value e_81977 = c[1]; 
if ((!equal(what_81976, TX(2108)) && !equal(what_81976, TX(178)))) {
(void)({ const Value t184978 = hits2_81975; ({ const Value t184979[] = {listed({what_81976, e_81977})}; invoke(t184978, NM(2), SITE(121461), t184979, uint32_t(1)); }); });
}
return undefined;
}
// street 106361
Value w13653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82256 = c[0]; Value q2_82257 = c[1]; Value a2_82258 = c[2]; Value b_82259 = c[3]; Value U2_82260 = c[4]; Value stopNear_82261 = c[5]; 
const Value t185310 = k_82256; needObject(t185310); Value sc_82262 = get(t185310, NM(1144), SITE(121630)); Value L3_82263 = get(t185310, NM(171), SITE(121631)); Value F6_82264 = get(t185310, NM(283), SITE(121632)); Value pt_82265 = get(t185310, NM(3133), SITE(121633)); Value out10_82266 = get(t185310, NM(922), SITE(121634)); Value fine_82267 = get(t185310, NM(830), SITE(121635));
if (!truthy(fine_82267)) {
return undefined;
}
bool hall5_82268 = ({ Value t185311 = get(q2_82257, NM(95), SITE(121636)); !equal(t185311, ({ 0.0; undefined; })); }); Value kind3_82269 = (hall5_82268 ? get(q2_82257, NM(56), SITE(121637)) : TX(1410)); Value col_82270 = ({ const Value t185312 = element(made(SHAPE(494), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_82269); truthy(t185312) ? t185312 : G.WARM18_2680; }); Value steel_82271 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at14_82272 = Value(function(w13654, "at14", 3, {pt_82265}, 2)); Value w_82273 = get(self, NM(4), SITE(121638)); Value st4_82274 = ({ const Value t185313[] = {made(SHAPE(1630), {w_82273}), ({ const Value t185314[] = {w_82273, q2_82257, Value((-1.0))}; call(G.place32_2779, undefined, t185314, uint32_t(3)); })}; call(G.lookAt_2781, undefined, t185313, uint32_t(2)); });
{ Box* s2_82280 = box(Value((std::ceil((num(a2_82258) / 32.0)) * 32.0)));
for (bool t185315 = false;; t185315 = true) { if (t185315) { s2_82280 = box(s2_82280->v); (void)(s2_82280->v = add(s2_82280->v, Value(32.0)));
 } if (!less(s2_82280->v, b_82259, 0)) break;
{
if (truthy(({ const bool t185323 = (({ Value t185317 = s2_82280->v; less(t185317, add(({ const Value t185316 = get(q2_82257, NM(95), SITE(121639)); !t185316.none() ? t185316 : get(q2_82257, NM(77), SITE(121640)); }), Value(14.0)), 0); }) || ({ Value t185319 = s2_82280->v; less(t185319, Value((num(({ const Value t185318 = get(q2_82257, NM(96), SITE(121641)); !t185318.none() ? t185318 : get(q2_82257, NM(75), SITE(121642)); })) - 14.0)), 1); })); t185323 ? Value(t185323) : ({ const Value t185321 = ({ const Value t185320[] = {w_82273, Value((num(s2_82280->v) - 4.0)), add(s2_82280->v, Value(4.0))}; call(G.locksNear_2646, undefined, t185320, uint32_t(3)); }); ({ const Value t185322[] = {Value(function(w13655, "", 1, {Value(reinterpret_cast<uint64_t>(s2_82280), 0)}, 2))}; invoke(t185321, NM(55), SITE(121643), t185322, uint32_t(1)); }); }); }))) {
continue;
}
Value p_82281 = ({ const Value t185324[] = {s2_82280->v}; call(F6_82264, undefined, t185324, uint32_t(1)); });
for (Walk t185325(listed({Value((-1.0)), Value(1.0)})); t185325.next();) { Value side7_82283 = t185325.now();
{
if (truthy(({ const bool t185327 = less(side7_82283, Value(0.0), 1); !t185327 ? Value(t185327) : ({ const Value t185326[] = {s2_82280->v}; call(stopNear_82261, undefined, t185326, uint32_t(1)); }); }))) {
continue;
}
Value o_82284 = ({ const Value t185328 = self; ({ const Value t185329[] = {side7_82283, p_82281, Value(37.3)}; invoke(t185328, NM(394), SITE(121644), t185329, uint32_t(3)); }); }); double e_82285 = (-num(side7_82283));
(void)({ const Value t185330 = sc_82262; ({ const Value t185331[] = {L3_82263, p_82281, at14_82272, o_82284, Value(0.15), Value(6.4), Value(0.15), steel_82271, Value(0.0), add(U2_82260, Value(3.0))}; invoke(t185330, NM(880), SITE(121645), t185331, uint32_t(10)); }); });
(void)({ const Value t185332 = sc_82262; ({ const Value t185333[] = {L3_82263, p_82281, at14_82272, add(o_82284, Value((e_82285 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_82271, Value(6.4), add(U2_82260, Value(3.0))}; invoke(t185332, NM(880), SITE(121646), t185333, uint32_t(10)); }); });
(void)({ const Value t185334 = sc_82262; ({ const Value t185335[] = {L3_82263, p_82281, at14_82272, add(o_82284, Value((e_82285 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_82260, Value(3.0))}; invoke(t185334, NM(880), SITE(121647), t185335, uint32_t(10)); }); });
(void)({ const Value t185336 = L3_82263; ({ const Value t185337[] = {({ const Value t185338[] = {p_82281, add(o_82284, Value((e_82285 * 0.9))), Value(6.29)}; call(pt_82265, undefined, t185338, uint32_t(3)); }), ({ const Value t185339[] = {p_82281, add(o_82284, Value((e_82285 * 2.2))), Value(6.29)}; call(pt_82265, undefined, t185339, uint32_t(3)); }), ({ const Value t185340[] = {({ const Value t185341[] = {add(s2_82280->v, Value(0.34))}; call(F6_82264, undefined, t185341, uint32_t(1)); }), add(o_82284, Value((e_82285 * 2.2))), Value(6.29)}; call(pt_82265, undefined, t185340, uint32_t(3)); }), ({ const Value t185342[] = {({ const Value t185343[] = {add(s2_82280->v, Value(0.34))}; call(F6_82264, undefined, t185343, uint32_t(1)); }), add(o_82284, Value((e_82285 * 0.9))), Value(6.29)}; call(pt_82265, undefined, t185342, uint32_t(3)); }), col_82270, Value(17.0)}; invoke(t185336, NM(1623), SITE(121648), t185337, uint32_t(6)); }); });
(void)({ const Value t185344 = get(out10_82266, NM(258), SITE(121649)); ({ const Value t185345[] = {made(SHAPE(591), {({ const Value t185346[] = {p_82281, add(o_82284, Value((e_82285 * 1.5))), Value(6.2)}; call(pt_82265, undefined, t185346, uint32_t(3)); }), Value(3.2), ({ const Value t185347 = col_82270; ({ const Value t185348[] = {Value(function(w13656, "", 1, {}, 2))}; invoke(t185347, NM(16), SITE(121650), t185348, uint32_t(1)); }); }), Value(0.75), Value(({ double t185349 = (Jround((num(s2_82280->v) / 32.0)) * 2.0); (t185349 + (less(side7_82283, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t185350[] = {p_82281, add(o_82284, Value((e_82285 * 1.5))), Value(0.12)}; call(pt_82265, undefined, t185350, uint32_t(3)); })})}; invoke(t185344, NM(2), SITE(121651), t185345, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_82274, NM(1365), SITE(121652)))) {
return undefined;
}
Value A3_82275 = ({ const Value t185351 = get(q2_82257, NM(95), SITE(121653)); !t185351.none() ? t185351 : get(q2_82257, NM(77), SITE(121654)); }); Value B12_82276 = ({ const Value t185352 = get(q2_82257, NM(96), SITE(121655)); !t185352.none() ? t185352 : get(q2_82257, NM(75), SITE(121656)); });
{ double s2_82287 = (std::ceil((num(get(out10_82266, NM(77), SITE(121657))) / 50.0)) * 50.0);
for (; ({ double t185355 = s2_82287; less(Value(t185355), ({ Value t185354 = get(out10_82266, NM(77), SITE(121658)); add(t185354, get(out10_82266, NM(58), SITE(121659))); }), 0); }); (void)(s2_82287 = (s2_82287 + 50.0))) {
{
if ((({ double t185356 = (s2_82287 + 50.0); less(Value(t185356), add(A3_82275, Value(4.0)), 0); }) || ({ double t185357 = s2_82287; (t185357 > (num(B12_82276) - 4.0)); }))) {
continue;
}
for (Walk t185358(listed({Value((-1.0)), Value(1.0)})); t185358.next();) { Value side7_82288 = t185358.now();
if ((less(side7_82288, Value(0.0), 0) || !truthy(({ const Value t185359[] = {Value((s2_82287 + 25.0))}; call(stopNear_82261, undefined, t185359, uint32_t(1)); })))) {
(void)({ const Value t185360 = get(out10_82266, NM(440), SITE(121660)); ({ const Value t185361[] = {made(SHAPE(1974), {TX(664), q2_82257, Value(s2_82287), side7_82288, Value(1.0), Value(24.4), Value((hall5_82268 ? 11.0 : 3.0))})}; invoke(t185360, NM(2), SITE(121661), t185361, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// function 106479
Value w13705(const Call& c) { (void)c;   const Value h4_82457 = c.fn->held_()[0];  Value s2_82464 = c[0]; 
return Value((less(s2_82464, add(get(h4_82457, NM(95), SITE(121837)), Value(14.0)), 1) && less(s2_82464, Value((num(get(h4_82457, NM(96), SITE(121838))) - 14.0)), 0)));
}
// function 106487
Value w13709(const Call& c) { (void)c;   const Value o_82466 = c.fn->held_()[0];  Value f3_82470 = c[0]; 
return Value((num(({ const Value t185593[] = {f3_82470}; call(o_82466, undefined, t185593, uint32_t(1)); })) - 1.15));
}
// make4 107210
Value w13801(const Call& c) { (void)c;     Value q2_82964 = c[0]; Value roof4_82965 = c[1]; Value how_82966 = c[2]; 
return made(SHAPE(1983), {get(q2_82964, NM(1715), SITE(122511)), get(q2_82964, NM(221), SITE(122512)), get(q2_82964, NM(222), SITE(122513)), get(q2_82964, NM(223), SITE(122514)), get(q2_82964, NM(224), SITE(122515)), get(q2_82964, NM(225), SITE(122516)), get(q2_82964, NM(4), SITE(122517)), get(q2_82964, NM(182), SITE(122518)), get(q2_82964, NM(128), SITE(122519)), get(q2_82964, NM(598), SITE(122520)), get(q2_82964, NM(161), SITE(122521)), get(q2_82964, NM(13), SITE(122522)), get(q2_82964, NM(450), SITE(122523)), get(q2_82964, NM(15), SITE(122524)), get(q2_82964, NM(255), SITE(122525)), get(q2_82964, NM(115), SITE(122526)), ({ const Value t186313 = roof4_82965; truthy(t186313) ? t186313 : null; }), how_82966, Value(array()), Value(0.0), Value(0.0), Value(3.0)});
}
// hold 108484
Value w13864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value what_83093 = c[0]; Value t_83094 = c[1]; Value pos_83095 = c[2]; 
double w_83096 = (0.5 + (0.5 * std::sin((num(t_83094) * 5.2)))); Value g_83097 = ({ const Value t186549[] = {Value(((-num(pos_83095)) / 1.5))}; call(G.clamp12_3441, undefined, t186549, uint32_t(1)); });
return (equal(what_83093, TX(1348)) ? made(SHAPE(1985), {listed({Value(0.25), ({ const Value t186550[] = {Value((-0.13)), Value((-0.02)), Value(w_83096)}; call(G.mix8_3442, undefined, t186550, uint32_t(3)); })}), listed({({ const Value t186551[] = {Value(0.24), Value(0.13), Value(w_83096)}; call(G.mix8_3442, undefined, t186551, uint32_t(3)); }), ({ const Value t186552[] = {Value(0.12), Value(0.36), Value(w_83096)}; call(G.mix8_3442, undefined, t186552, uint32_t(3)); })}), Value(0.0), Value((0.35 * w_83096))}) : (equal(what_83093, TX(678)) ? made(SHAPE(1985), {listed({({ const Value t186553[] = {Value(0.17), Value(0.31), g_83097}; call(G.mix8_3442, undefined, t186553, uint32_t(3)); }), Value((-0.15))}), listed({({ const Value t186554[] = {Value(0.07), Value(0.44), g_83097}; call(G.mix8_3442, undefined, t186554, uint32_t(3)); }), ({ const Value t186555[] = {Value(0.02), Value(0.1), g_83097}; call(G.mix8_3442, undefined, t186555, uint32_t(3)); })}), Value(2.0), Value(0.0)}) : (equal(what_83093, TX(2447)) ? made(SHAPE(1985), {listed({Value(0.27), Value((-0.03))}), listed({Value(0.25), Value(0.27)}), Value(1.0), Value(0.0)}) : (equal(what_83093, TX(662)) ? made(SHAPE(1985), {listed({Value(0.24), Value((-0.18))}), listed({Value(0.17), ({ const Value t186556[] = {Value((-0.02)), Value(0.13), Value(w_83096)}; call(G.mix8_3442, undefined, t186556, uint32_t(3)); })}), Value(3.0), Value(0.0)}) : made(SHAPE(1985), {listed({Value(0.09), Value((-0.27))}), listed({Value(0.07), Value((-0.52))}), Value(0.0), Value(0.0)})))));
}
// function 109187
Value w13899(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_83262 = c.fn->held_()[0]; const Value l_83260 = c.fn->held_()[1];  Value q2_83267 = c[0]; Value i_83268 = c[1]; 
Value m3_83269 = ({ const Value t187075 = self; ({ const Value t187076[] = {q2_83267}; invoke(t187075, NM(479), SITE(123020), t187076, uint32_t(1)); }); }); bool moves_83270 = (less(m3_83269, Value(0.0), 1) && less(m3_83269, Value(G.WAY3_3496), 0));
double u_83271 = (1.0 - ({ Value t187080 = ({ const Value t187077[] = {m3_83269, Value(0.2), Value((G.OUT3_3490 - 0.5))}; call(G.ease_223, undefined, t187077, uint32_t(3)); }); (num(t187080) * (1.0 - num(({ const Value t187078[] = {m3_83269, Value((({ double t187079 = G.WAY3_3496; (t187079 - G.OUT3_3490); }) + 0.5)), Value((G.WAY3_3496 - 0.2))}; call(G.ease_223, undefined, t187078, uint32_t(3)); })))); })); Value sd_83272 = (less(m3_83269, Value((G.WAY3_3496 / 2.0)), 0) ? get(A3_83262, NM(100), SITE(123021)) : Value((-num(get(A3_83262, NM(100), SITE(123022)))))); Value so_83273 = (less(sd_83272, Value(0.0), 1) ? ({ double t187081 = G.ER_3488; add(Value(t187081), element(get(q2_83267, NM(77), SITE(123023)), 1.0)); }) : Value(({ double t187082 = G.EL_3487; (t187082 - num(element(get(q2_83267, NM(77), SITE(123024)), 1.0))); })));
(void)({ const Value t187083 = l_83260; ({ const Value t187084[] = {({ Obj* t187085 = object(8); copyInto(t187085, q2_83267); t187085->put(NM(49), ({ const Value t187086 = get(q2_83267, NM(49), SITE(123025)); !t187086.none() ? t187086 : i_83268; })); t187085->put(NM(83), ({ const Value t187087[] = {Value(({ double t187091 = ({ Value t187090 = ({ Value t187089 = get(self, NM(53), SITE(123026)); add(t187089, ({ const Value t187088 = get(q2_83267, NM(237), SITE(123027)); truthy(t187088) ? t187088 : Value(0.0); })); }); (num(t187090) - (num(i_83268) * 0.5)); }); (t187091 + (num(m3_83269) * 0.06)); })), ({ Value t187092 = get(self, NM(53), SITE(123028)); add(t187092, element(get(q2_83267, NM(77), SITE(123029)), 0.0)); }), Value(u_83271)}; call(G.mix3_221, undefined, t187087, uint32_t(3)); })); t187085->put(NM(112), ({ const Value t187093[] = {({ const Value t187094 = self; ({ const Value t187095[] = {q2_83267}; invoke(t187094, NM(2005), SITE(123030), t187095, uint32_t(1)); }); }), so_83273, Value(u_83271)}; call(G.mix3_221, undefined, t187093, uint32_t(3)); })); t187085->put(NM(916), Value((-num(get(A3_83262, NM(100), SITE(123031)))))); t187085->put(NM(111), (moves_83270 ? Value((({ double t187097 = (num(m3_83269) * 2.0); (t187097 / num(({ const Value t187096[] = {get(q2_83267, NM(135), SITE(123032))}; call(G.stride_3497, undefined, t187096, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t187085->put(NM(336), Value((({ Value t187098 = get(q2_83267, NM(167), SITE(123033)); (num(t187098) * (1.0 + (0.35 * num(get(A3_83262, NM(1020), SITE(123034)))))); }) > 2.4))); t187085->put(NM(70), get(q2_83267, NM(3160), SITE(123035))); Value{t187085}; })}; invoke(t187083, NM(2), SITE(123036), t187084, uint32_t(1)); }); });
return undefined;
}
// function 110998
Value w14054(const Call& c) { (void)c;     Value i_83902 = c[0]; 
return Value((equal(get(i_83902, NM(56), SITE(124308)), TX(52)) && !truthy(get(i_83902, NM(94), SITE(124309)))));
}
// col 111188
Value w14086(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84093 = c[0]; Value out10_84094 = c[1]; 
Value c2_84095 = ({ const Value t188792 = get(self, NM(122), SITE(124572)); ({ const Value t188793[] = {s2_84093, Value(object())}; invoke(t188792, NM(53), SITE(124573), t188793, uint32_t(2)); }); }); Value q2_84096 = ({ const Value t188794 = get(self, NM(4), SITE(124574)); ({ const Value t188795[] = {s2_84093}; invoke(t188794, NM(116), SITE(124575), t188795, uint32_t(1)); }); }); Value st4_84097 = ({ const Value t188796 = get(out10_84094, NM(74), SITE(124576)); ({ const Value t188797[] = {Value(function(w14087, "", 1, {s2_84093}, 2))}; invoke(t188796, NM(355), SITE(124577), t188797, uint32_t(1)); }); });
return ({ Obj* t188798 = object(11); t188798->put(NM(77), s2_84093); copyInto(t188798, ({ const Value t188799 = get(self, NM(122), SITE(124578)); ({ const Value t188800[] = {s2_84093, Value(object())}; invoke(t188799, NM(979), SITE(124579), t188800, uint32_t(2)); }); })); t188798->put(NM(7), Value(({ Value t188801 = get(c2_84095, NM(7), SITE(124580)); (num(t188801) - num(get(out10_84094, NM(7), SITE(124581)))); }))); t188798->put(NM(8), Value(({ Value t188802 = get(c2_84095, NM(8), SITE(124582)); (num(t188802) - num(get(out10_84094, NM(8), SITE(124583)))); }))); t188798->put(NM(108), Value(({ Value t188803 = get(c2_84095, NM(108), SITE(124584)); (num(t188803) - num(get(out10_84094, NM(108), SITE(124585)))); }))); t188798->put(NM(128), Value(std::cos(num(get(c2_84095, NM(95), SITE(124586)))))); t188798->put(NM(115), Value(std::sin(num(get(c2_84095, NM(95), SITE(124587)))))); t188798->put(NM(200), get(c2_84095, NM(8), SITE(124588))); t188798->put(NM(1662), Value((num(({ const Value t188804[] = {q2_84096}; call(G.farOf_238, undefined, t188804, uint32_t(1)); })) - 30.0))); t188798->put(NM(1663), ({ double t188809 = (30.0 - num(({ const Value t188805[] = {q2_84096}; call(G.nearOf_237, undefined, t188805, uint32_t(1)); }))); add(Value(t188809), (truthy(st4_84097) ? ({ const Value t188806 = self; ({ const Value t188807[] = {st4_84097, s2_84093, Value((30.0 - num(({ const Value t188808[] = {q2_84096}; call(G.nearOf_237, undefined, t188808, uint32_t(1)); }))))}; invoke(t188806, NM(1412), SITE(124589), t188807, uint32_t(3)); }); }) : Value(0.0))); })); t188798->put(NM(1675), Value((30.0 - num(({ const Value t188810[] = {q2_84096}; call(G.nearOf_237, undefined, t188810, uint32_t(1)); }))))); Value{t188798}; });
}
// lifeOf 112136
Value w14225(const Call& c) { Globals& G = *now_; (void)c;     Value p_85052 = c[0]; 
return Value(({ Value t190695 = ({ const Value t190693[] = {Value((num(p_85052) / 0.16))}; call(G.soft7_3596, undefined, t190693, uint32_t(1)); }); (num(t190695) * num(({ const Value t190694[] = {Value(((1.0 - num(p_85052)) / 0.2))}; call(G.soft7_3596, undefined, t190694, uint32_t(1)); }))); }));
}
// nose 116281
Value w14498(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85882 = c[0]; 
(void)f4594(P14_85882, 5.0);
(void)({ const Value t194060 = P14_85882; ({ const Value t194061[] = {({ const Value t194062[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx_3625, undefined, t194062, uint32_t(5)); }), TX(2525)}; invoke(t194060, NM(181), SITE(128139), t194061, uint32_t(2)); }); });
{ double y_85883 = 146.0;
for (; (y_85883 < 246.0); (void)(y_85883 = (y_85883 + 12.0))) {
(void)({ const Value t194064 = P14_85882; ({ const Value t194065[] = {glue({TX(8965), Value(y_85883), TX(8966), Value(y_85883)}), Value(1.0), TX(1424), Value(0.4)}; invoke(t194064, NM(183), SITE(128140), t194065, uint32_t(4)); }); });
} }
(void)({ const Value t194066 = P14_85882; ({ const Value t194067[] = {({ const Value t194068[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3625, undefined, t194068, uint32_t(5)); }), TX(2525)}; invoke(t194066, NM(96), SITE(128141), t194067, uint32_t(2)); }); });
(void)({ const Value t194069 = P14_85882; ({ const Value t194070[] = {({ const Value t194071[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3625, undefined, t194071, uint32_t(4)); }), TX(2503)}; invoke(t194069, NM(96), SITE(128142), t194070, uint32_t(2)); }); });
return undefined;
}
// vanback 117131
Value w14561(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86045 = c[0]; 
(void)({ const Value t194821 = P14_86045; ({ const Value t194822[] = {({ const Value t194823[] = {Value((-114.0)), Value(100.0), Value(114.0), Value(107.0)}; call(G.bx_3625, undefined, t194823, uint32_t(4)); }), TX(2555), Value(0.9)}; invoke(t194821, NM(181), SITE(128380), t194822, uint32_t(3)); }); });
(void)({ const Value t194824 = P14_86045; ({ const Value t194825[] = {({ const Value t194826[] = {Value((-114.0)), Value(95.0), Value(114.0), Value(97.0)}; call(G.bx_3625, undefined, t194826, uint32_t(4)); }), TX(2555), Value(0.6)}; invoke(t194824, NM(181), SITE(128381), t194825, uint32_t(3)); }); });
(void)({ const Value t194827[] = {P14_86045, ({ const Value t194828[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0), Value(0.0), Value(1.4)}; call(G.pan2_3627, undefined, t194828, uint32_t(7)); }), Value(146.0), Value(212.0), Value(2.4)}; call(G.one6_3668, undefined, t194827, uint32_t(5)); });
(void)({ const Value t194829[] = {P14_86045, ({ const Value t194830[] = {Value(146.0), Value(78.0), Value(212.0), Value(74.0), Value(12.0)}; call(G.pan2_3627, undefined, t194830, uint32_t(5)); }), Value(function(w14562, "", 0, {P14_86045}, 2))}; call(G.inside9_3632, undefined, t194829, uint32_t(3)); });
(void)({ const Value t194831 = P14_86045; ({ const Value t194832[] = {({ const Value t194833[] = {Value((-88.0)), Value(126.0), Value(88.0), Value(232.0), Value(14.0)}; call(G.bx_3625, undefined, t194833, uint32_t(5)); }), Value(0.7), TX(2498), Value(0.5)}; invoke(t194831, NM(183), SITE(128382), t194832, uint32_t(4)); }); });
Value d_86046 = ({ const Value t194834[] = {Value(48.0), Value(104.0), Value(78.0), Value(112.0), Value(7.0)}; call(G.pan2_3627, undefined, t194834, uint32_t(5)); });
(void)({ const Value t194835 = P14_86045; ({ const Value t194836[] = {d_86046, TX(1416), Value(0.5)}; invoke(t194835, NM(181), SITE(128383), t194836, uint32_t(3)); }); });
(void)({ const Value t194837 = P14_86045; ({ const Value t194838[] = {d_86046, Value(48.0), Value(78.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194837, NM(236), SITE(128384), t194838, uint32_t(4)); }); });
(void)({ const Value t194839 = P14_86045; ({ const Value t194840[] = {d_86046, Value(0.5), TX(2498), Value(0.6)}; invoke(t194839, NM(183), SITE(128385), t194840, uint32_t(4)); }); });
(void)({ const Value t194841[] = {P14_86045, listed({listed({Value(82.0), Value(60.0)}), listed({Value(109.0), Value(60.0)}), listed({Value(110.0), Value(74.0)}), listed({Value(82.0), Value(74.0)})}), TX(8953), Value(false), Value(2.4)}; call(G.lam_6667, undefined, t194841, uint32_t(5)); });
(void)({ const Value t194842 = P14_86045; ({ const Value t194843[] = {({ const Value t194844[] = {listed({Value(64.0), Value(60.0), Value(1.0)}), listed({Value(76.0), Value(60.0), Value(1.0)}), listed({Value(70.0), Value(71.0), Value(1.0)})}; call(G.pp_3624, undefined, t194844, uint32_t(3)); }), TX(45)}; invoke(t194842, NM(96), SITE(128386), t194843, uint32_t(2)); }); });
(void)({ const Value t194845[] = {P14_86045, Value(67.0)}; call(G.plate4_6671, undefined, t194845, uint32_t(2)); });
(void)({ const Value t194846 = P14_86045; ({ const Value t194847[] = {TX(1421), ({ const Value t194848[] = {Value((-14.0)), Value(236.0), Value(14.0), Value(239.0), Value(1.0)}; call(G.bx_3625, undefined, t194848, uint32_t(5)); })}; invoke(t194846, NM(257), SITE(128387), t194847, uint32_t(2)); }); });
(void)({ const Value t194849[] = {P14_86045, Value(98.0), Value(238.0)}; call(G.tops_3704, undefined, t194849, uint32_t(3)); });
(void)({ const Value t194850 = P14_86045; ({ const Value t194851[] = {TX(9014), Value(3.0), TX(1575), Value(1.0)}; invoke(t194850, NM(1799), SITE(128388), t194851, uint32_t(4)); }); });
(void)({ const Value t194852 = P14_86045; ({ const Value t194853[] = {TX(9015), Value(0.7), TX(1424), Value(0.5)}; invoke(t194852, NM(1799), SITE(128389), t194853, uint32_t(4)); }); });
return undefined;
}
// front 117818
Value w14605(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86183 = c[0]; 
Value sk_86184 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t195770[] = {P14_86183, listed({Value(18.0), Value(126.0)}), listed({Value(30.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_86184, Value(7.4), sk_86184}; call(G.arm_3730, undefined, t195770, uint32_t(7)); });
(void)({ const Value t195771[] = {P14_86183, Value(74.0), Value(132.0), Value(16.0), Value(21.0), TX(2555)}; call(G.trunk2_3731, undefined, t195771, uint32_t(6)); });
(void)({ const Value t195772 = P14_86183; ({ const Value t195773[] = {TX(9082), Value(10.4), TX(2555), Value(1.0)}; invoke(t195772, NM(1799), SITE(128702), t195773, uint32_t(4)); }); });
(void)({ const Value t195774 = P14_86183; ({ const Value t195775[] = {TX(9083), Value(0.7), TX(1424), Value(0.5)}; invoke(t195774, NM(183), SITE(128703), t195775, uint32_t(4)); }); });
(void)({ const Value t195776[] = {P14_86183, listed({Value(12.0), Value(76.0)}), listed({Value(23.0), Value(66.0)}), listed({Value(19.0), Value(30.0)}), G.JEANS_3728, Value(13.0)}; call(G.leg_3729, undefined, t195776, uint32_t(6)); });
(void)({ const Value t195777[] = {P14_86183, Value(22.0), Value(11.0)}; call(G.tyre_3726, undefined, t195777, uint32_t(3)); });
Value s2_86185 = ({ const Value t195778[] = {listed({Value((-13.0)), Value(34.0), Value(5.0)}), listed({Value(13.0), Value(34.0), Value(5.0)}), listed({Value(23.0), Value(56.0), Value(9.0)}), listed({Value(18.0), Value(86.0), Value(8.0)}), listed({Value(8.0), Value(93.0), Value(4.0)}), listed({Value((-8.0)), Value(93.0), Value(4.0)}), listed({Value((-18.0)), Value(86.0), Value(8.0)}), listed({Value((-23.0)), Value(56.0), Value(9.0)})}; call(G.pp_3624, undefined, t195778, uint32_t(8)); });
(void)({ const Value t195779 = P14_86183; ({ const Value t195780[] = {s2_86185, TX(1446)}; invoke(t195779, NM(181), SITE(128704), t195780, uint32_t(2)); }); });
(void)({ const Value t195781 = P14_86183; ({ const Value t195782[] = {s2_86185, Value(34.0), Value(93.0), listed({listed({Value(0.0), G.SH_3633, Value(0.4)}), listed({Value(0.5), G.SH_3633, Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195781, NM(236), SITE(128705), t195782, uint32_t(4)); }); });
(void)({ const Value t195783 = P14_86183; ({ const Value t195784[] = {s2_86185, Value((-23.0)), Value(23.0), listed({listed({Value(0.0), G.SH_3633, Value(0.34)}), listed({Value(0.3), G.SH_3633, Value(0.0)}), listed({Value(0.7), G.SH_3633, Value(0.0)}), listed({Value(1.0), G.SH_3633, Value(0.34)})})}; invoke(t195783, NM(1798), SITE(128706), t195784, uint32_t(4)); }); });
(void)({ const Value t195785 = P14_86183; ({ const Value t195786[] = {s2_86185, Value(0.6), TX(2498), Value(0.7)}; invoke(t195785, NM(183), SITE(128707), t195786, uint32_t(4)); }); });
(void)({ const Value t195787 = P14_86183; ({ const Value t195788[] = {({ const Value t195789[] = {Value((-3.0)), Value(52.0), Value(3.0), Value(84.0), Value(2.0)}; call(G.bx_3625, undefined, t195789, uint32_t(5)); }), TX(2555), Value(0.8)}; invoke(t195787, NM(181), SITE(128708), t195788, uint32_t(3)); }); });
(void)({ const Value t195790 = P14_86183; ({ const Value t195791[] = {({ const Value t195792[] = {Value(8.0), Value(60.0), Value(14.0), Value(63.0), Value(1.0)}; call(G.bx_3625, undefined, t195792, uint32_t(5)); }), TX(1424), Value(0.5)}; invoke(t195790, NM(96), SITE(128709), t195791, uint32_t(3)); }); });
Value f3_86186 = TX(9084);
(void)({ const Value t195793 = P14_86183; ({ const Value t195794[] = {f3_86186, TX(1446)}; invoke(t195793, NM(181), SITE(128710), t195794, uint32_t(2)); }); });
(void)({ const Value t195795 = P14_86183; ({ const Value t195796[] = {f3_86186, Value(0.5), TX(2498), Value(0.7)}; invoke(t195795, NM(183), SITE(128711), t195796, uint32_t(4)); }); });
(void)({ const Value t195797 = P14_86183; ({ const Value t195798[] = {TX(9085), Value(2.6), TX(2524), Value(1.0)}; invoke(t195797, NM(1799), SITE(128712), t195798, uint32_t(4)); }); });
(void)({ const Value t195799[] = {P14_86183, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3735, undefined, t195799, uint32_t(4)); });
Value h4_86187 = ({ const Value t195800[] = {listed({Value((-15.0)), Value(90.0), Value(5.0)}), listed({Value(15.0), Value(90.0), Value(5.0)}), listed({Value(13.0), Value(106.0), Value(6.0)}), listed({Value((-13.0)), Value(106.0), Value(6.0)})}; call(G.pp_3624, undefined, t195800, uint32_t(4)); });
(void)({ const Value t195801 = P14_86183; ({ const Value t195802[] = {h4_86187, TX(1446)}; invoke(t195801, NM(181), SITE(128713), t195802, uint32_t(2)); }); });
(void)({ const Value t195803 = P14_86183; ({ const Value t195804[] = {h4_86187, Value(90.0), Value(106.0), listed({listed({Value(0.0), G.SH_3633, Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t195803, NM(236), SITE(128714), t195804, uint32_t(4)); }); });
(void)({ const Value t195805 = P14_86183; ({ const Value t195806[] = {h4_86187, Value(0.5), TX(2498), Value(0.7)}; invoke(t195805, NM(183), SITE(128715), t195806, uint32_t(4)); }); });
(void)({ const Value t195807 = P14_86183; ({ const Value t195808[] = {({ const Value t195809[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3626, undefined, t195809, uint32_t(3)); }), TX(1423)}; invoke(t195807, NM(181), SITE(128716), t195808, uint32_t(2)); }); });
(void)({ const Value t195810 = P14_86183; ({ const Value t195811[] = {({ const Value t195812[] = {Value(0.0), Value(97.0), Value(7.6)}; call(G.ov_3626, undefined, t195812, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t195810, NM(183), SITE(128717), t195811, uint32_t(4)); }); });
(void)({ const Value t195813 = P14_86183; ({ const Value t195814[] = {TX(180), glue({TX(9086)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t195813, NM(257), SITE(128718), t195814, uint32_t(3)); }); });
(void)({ const Value t195815 = P14_86183; ({ const Value t195816[] = {TX(1857), ({ const Value t195817[] = {Value(16.0), Value(74.0), Value(3.8), Value(3.0)}; call(G.ov_3626, undefined, t195817, uint32_t(4)); })}; invoke(t195815, NM(257), SITE(128719), t195816, uint32_t(2)); }); });
(void)({ const Value t195818[] = {P14_86183, Value(145.0), Value(1.0), sk_86184, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_3733, undefined, t195818, uint32_t(5)); });
return undefined;
}
// first 118837
Value w14689(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86373 = c[0]; 
(void)({ const Value t196897[] = {P14_86373, Value(108.0), Value(108.0)}; call(G.deck3_3709, undefined, t196897, uint32_t(3)); });
(void)({ const Value t196898[] = {P14_86373, Value(132.0), Value(248.0), Value(84.0)}; call(G.regolith_3748, undefined, t196898, uint32_t(4)); });
return undefined;
}
// ov2 121113
Value w14785(const Call& c) { (void)c;     Value x_86978 = c[0]; Value y_86979 = c[1]; Value a2_86980 = c[2]; Value t201466 = c[3]; if (t201466.undef()) t201466 = a2_86980; Value b_86981 = t201466; 
return glue({TX(1643), Value((num(x_86978) - num(a2_86980))), TX(1), y_86979, TX(8815), a2_86980, TX(1), b_86981, TX(2588), Value((2.0 * num(a2_86980))), TX(8816), a2_86980, TX(1), b_86981, TX(2588), Value(((-2.0) * num(a2_86980))), TX(8817)});
}
// bonnet 124784
Value w14941(const Call& c) { (void)c;     Value P14_87813 = c[0]; 
Value N8_87814 = TX(11422);
(void)({ const Value t208419 = P14_87813; ({ const Value t208420[] = {N8_87814, Value((-20.0)), Value((-10.3)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t208419, NM(236), SITE(133092), t208420, uint32_t(4)); }); });
(void)({ const Value t208421 = P14_87813; ({ const Value t208422[] = {TX(11423), Value(0.4), TX(2498), Value(0.6)}; invoke(t208421, NM(183), SITE(133093), t208422, uint32_t(4)); }); });
(void)({ const Value t208423 = P14_87813; ({ const Value t208424[] = {TX(11424)}; invoke(t208423, NM(181), SITE(133094), t208424, uint32_t(1)); }); });
(void)({ const Value t208425 = P14_87813; ({ const Value t208426[] = {TX(11424), Value((-15.0)), Value((-11.0)), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t208425, NM(236), SITE(133095), t208426, uint32_t(4)); }); });
(void)({ const Value t208427 = P14_87813; ({ const Value t208428[] = {TX(11425), Value(0.9), TX(1424), Value(1.0)}; invoke(t208427, NM(183), SITE(133096), t208428, uint32_t(4)); }); });
(void)({ const Value t208429 = P14_87813; ({ const Value t208430[] = {TX(11426), Value(0.9), TX(1424), Value(1.0)}; invoke(t208429, NM(183), SITE(133097), t208430, uint32_t(4)); }); });
return undefined;
}
// bonnet 124961
Value w14950(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87872 = c[0]; 
Value T4_87873 = (truthy(get(get(P14_87872, NM(112), SITE(133221)), NM(1054), SITE(133222))) ? TX(2555) : TX(1446)); Value N8_87874 = TX(11491);
(void)({ const Value t208723 = P14_87872; ({ const Value t208724[] = {N8_87874}; invoke(t208723, NM(181), SITE(133223), t208724, uint32_t(1)); }); });
(void)({ const Value t208725 = P14_87872; ({ const Value t208726[] = {N8_87874, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t208725, NM(236), SITE(133224), t208726, uint32_t(4)); }); });
(void)({ const Value t208727 = P14_87872; ({ const Value t208728[] = {TX(11492), T4_87873}; invoke(t208727, NM(181), SITE(133225), t208728, uint32_t(2)); }); });
(void)({ const Value t208729 = P14_87872; ({ const Value t208730[] = {TX(11493), T4_87873}; invoke(t208729, NM(181), SITE(133226), t208730, uint32_t(2)); }); });
(void)({ const Value t208731 = P14_87872; ({ const Value t208732[] = {TX(11494), Value(0.4), TX(2498), Value(0.6)}; invoke(t208731, NM(183), SITE(133227), t208732, uint32_t(4)); }); });
for (Walk t208733(listed({Value(34.6), Value((-86.6))})); t208733.next();) { Value x_87875 = t208733.now();
{
(void)({ const Value t208734 = P14_87872; ({ const Value t208735[] = {glue({TX(1643), Value((num(x_87875) - 0.7)), TX(11495), add(x_87875, Value(0.7)), TX(11495), add(x_87875, Value(0.5)), TX(11496), Value((num(x_87875) - 0.5)), TX(11497)})}; invoke(t208734, NM(181), SITE(133228), t208735, uint32_t(1)); }); });
(void)({ const Value t208736 = P14_87872; ({ const Value t208737[] = {({ const Value t208738[] = {x_87875, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_3833, undefined, t208738, uint32_t(5)); })}; invoke(t208736, NM(181), SITE(133229), t208737, uint32_t(1)); }); });
(void)({ const Value t208739 = P14_87872; ({ const Value t208740[] = {({ const Value t208741[] = {x_87875, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box7_3833, undefined, t208741, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t208739, NM(181), SITE(133230), t208740, uint32_t(2)); }); });
(void)({ const Value t208742 = P14_87872; ({ const Value t208743[] = {({ const Value t208744[] = {x_87875, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_3833, undefined, t208744, uint32_t(5)); }), Value(0.3), TX(2498), Value(0.6)}; invoke(t208742, NM(183), SITE(133231), t208743, uint32_t(4)); }); });
}
}
(void)({ const Value t208745 = P14_87872; ({ const Value t208746[] = {TX(11498), Value(0.9), TX(1424), Value(1.0)}; invoke(t208745, NM(183), SITE(133232), t208746, uint32_t(4)); }); });
return undefined;
}
// front 125642
Value w14992(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88080 = c[0]; 
(void)({ const Value t209950 = P14_88080; ({ const Value t209951[] = {Value(68.0), Value(33.8), Value(20.8)}; invoke(t209950, NM(539), SITE(133684), t209951, uint32_t(3)); }); });
(void)({ const Value t209952 = P14_88080; ({ const Value t209953[] = {TX(11706), TX(1424)}; invoke(t209952, NM(181), SITE(133685), t209953, uint32_t(2)); }); });
Value O2_88081 = ({ const Value t209954[] = {listed({listed({Value(57.0), Value(21.6), Value(1.0)}), listed({Value(64.0), Value(24.6)}), listed({Value(73.0), Value(31.0)}), listed({Value(78.4), Value(39.6)}), listed({Value(80.0), Value(50.0)}), listed({Value(79.4), Value(61.0)}), listed({Value(77.0), Value(70.6)}), listed({Value(72.6), Value(78.6)}), listed({Value(67.0), Value(82.2)}), listed({Value(63.6), Value(83.0), Value(1.0)}), listed({Value(60.8), Value(94.0)}), listed({Value(57.0), Value(106.0)}), listed({Value(52.4), Value(112.4)}), listed({Value(44.0), Value(116.4)}), listed({Value(25.0), Value(120.0)}), listed({Value(0.0), Value(121.0)})})}; call(G.hull5_3862, undefined, t209954, uint32_t(1)); });
(void)({ const Value t209955[] = {P14_88080, O2_88081, Value(80.0), Value(121.0), made(SHAPE(659), {Value(0.4)})}; call(G.shell3_3866, undefined, t209955, uint32_t(5)); });
(void)({ const Value t209956[] = {P14_88080, ({ const Value t209957[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(54.0), Value(82.0), Value(1.0)}), listed({Value(63.0), Value(82.4), Value(1.0)}), listed({Value(60.0), Value(94.0)}), listed({Value(56.0), Value(105.6)}), listed({Value(51.4), Value(111.0)}), listed({Value(44.0), Value(113.8)}), listed({Value(0.0), Value(117.0)})})}; call(G.hull5_3862, undefined, t209957, uint32_t(1)); }), ({ const Value t209958[] = {listed({listed({Value(0.0), Value(84.4)}), listed({Value(55.6), Value(83.8), Value(1.0)}), listed({Value(51.6), Value(98.0)}), listed({Value(47.0), Value(109.4)}), listed({Value(43.0), Value(111.6)}), listed({Value(0.0), Value(114.8)})})}; call(G.hull5_3862, undefined, t209958, uint32_t(1)); }), Value(84.0), Value(114.0), listed({listed({Value(17.0), Value(84.0), Value(19.0), Value(15.0)})})}; call(G.pane7_3867, undefined, t209956, uint32_t(6)); });
(void)({ const Value t209959 = P14_88080; ({ const Value t209960[] = {TX(11707), listed({Value(58.0), Value(74.0), Value(84.0)})}; invoke(t209959, NM(96), SITE(133686), t209960, uint32_t(2)); }); });
(void)({ const Value t209961 = P14_88080; ({ const Value t209962[] = {TX(11708), Value(0.8), TX(1423), Value(0.85)}; invoke(t209961, NM(1799), SITE(133687), t209962, uint32_t(4)); }); });
(void)({ const Value t209963 = P14_88080; ({ const Value t209964[] = {TX(11709), Value(0.8), TX(1423), Value(0.7)}; invoke(t209963, NM(183), SITE(133688), t209964, uint32_t(4)); }); });
(void)({ const Value t209965 = P14_88080; ({ const Value t209966[] = {TX(11710), TX(1424)}; invoke(t209965, NM(96), SITE(133689), t209966, uint32_t(2)); }); });
(void)({ const Value t209967 = P14_88080; ({ const Value t209968[] = {TX(11711), Value(0.7), TX(2524)}; invoke(t209967, NM(183), SITE(133690), t209968, uint32_t(3)); }); });
(void)({ const Value t209969 = P14_88080; ({ const Value t209970[] = {TX(11712), Value(0.7), TX(2524)}; invoke(t209969, NM(183), SITE(133691), t209970, uint32_t(3)); }); });
(void)({ const Value t209971 = P14_88080; ({ const Value t209972[] = {({ const Value t209973[] = {listed({listed({Value(0.0), Value(46.0)}), listed({Value(44.0), Value(46.0)}), listed({Value(47.0), Value(60.0)}), listed({Value(47.0), Value(72.0)}), listed({Value(54.0), Value(81.0), Value(1.0)}), listed({Value(40.0), Value(82.4)}), listed({Value(0.0), Value(83.4)})})}; call(G.hull5_3862, undefined, t209973, uint32_t(1)); }), Value(46.0), Value(84.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.18)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t209971, NM(236), SITE(133692), t209972, uint32_t(4)); }); });
(void)({ const Value t209974[] = {P14_88080, TX(11713), Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1766), Value(0.0)}), listed({Value(0.45), TX(1766), Value(0.5)}), listed({Value(1.0), TX(1766), Value(0.2)})})}; call(G.side4_3870, undefined, t209974, uint32_t(5)); });
(void)({ const Value t209975 = P14_88080; ({ const Value t209976[] = {TX(11714), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.6), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t209975, NM(1800), SITE(133693), t209976, uint32_t(4)); }); });
(void)({ const Value t209977 = P14_88080; ({ const Value t209978[] = {TX(11715), Value(0.4), TX(2498), Value(0.7)}; invoke(t209977, NM(183), SITE(133694), t209978, uint32_t(4)); }); });
(void)({ const Value t209979 = P14_88080; ({ const Value t209980[] = {TX(11716), Value(71.0), Value(84.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.75)})})}; invoke(t209979, NM(236), SITE(133695), t209980, uint32_t(4)); }); });
(void)({ const Value t209981 = P14_88080; ({ const Value t209982[] = {TX(11716), Value((-12.0)), Value(12.0), listed({listed({Value(0.0), TX(1766), Value(0.1)}), listed({Value(0.14), TX(1766), Value(0.4)}), listed({Value(0.4), TX(1766), Value(0.0)}), listed({Value(0.6), TX(1766), Value(0.0)}), listed({Value(0.86), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.1)})})}; invoke(t209981, NM(1798), SITE(133696), t209982, uint32_t(4)); }); });
(void)({ const Value t209983 = P14_88080; ({ const Value t209984[] = {({ const Value t209985[] = {Value(44.6), Value(81.4), Value(1.6), Value(1.0)}; call(G.el_3865, undefined, t209985, uint32_t(4)); }), TX(1423)}; invoke(t209983, NM(96), SITE(133697), t209984, uint32_t(2)); }); });
(void)({ const Value t209986 = P14_88080; ({ const Value t209987[] = {TX(11717), Value(0.5), TX(1423), Value(0.9)}; invoke(t209986, NM(1799), SITE(133698), t209987, uint32_t(4)); }); });
for (Walk t209988(listed({listed({Value((-23.0)), Value(56.6)}), listed({Value(0.0), Value(58.2)}), listed({Value(23.0), Value(56.6)})})); t209988.next();) { const Value t209989 = listOf(t209988.now()); Value x_88082 = element(t209989, 0.0); Value y_88083 = element(t209989, 1.0);
{
(void)({ const Value t209990 = P14_88080; ({ const Value t209991[] = {glue({TX(1643), Value((num(x_88082) - 9.0)), TX(1), add(y_88083, Value(2.6)), TX(2495), add(x_88082, Value(9.0)), TX(1), add(y_88083, Value(2.6)), TX(2519), add(x_88082, Value(9.0)), TX(1), Value((num(y_88083) - 3.6)), TX(197), Value((num(x_88082) - 9.0)), TX(1), Value((num(y_88083) - 3.6)), TX(197), Value((num(x_88082) - 9.0)), TX(1), add(y_88083, Value(2.6))}), Value(0.35), TX(2498), Value(0.65)}; invoke(t209990, NM(183), SITE(133699), t209991, uint32_t(4)); }); });
(void)({ const Value t209992 = P14_88080; ({ const Value t209993[] = {({ const Value t209994[] = {x_88082, Value((num(y_88083) - 2.2)), Value(1.9), Value(0.6)}; call(G.el_3865, undefined, t209994, uint32_t(4)); }), TX(1423)}; invoke(t209992, NM(181), SITE(133700), t209993, uint32_t(2)); }); });
}
}
(void)({ const Value t209995 = P14_88080; ({ const Value t209996[] = {TX(11718), Value(0.35), TX(2498), Value(0.6)}; invoke(t209995, NM(183), SITE(133701), t209996, uint32_t(4)); }); });
(void)({ const Value t209997 = P14_88080; ({ const Value t209998[] = {({ const Value t209999[] = {Value(0.0), Value(67.6), Value(1.6), Value(0.5)}; call(G.el_3865, undefined, t209999, uint32_t(4)); }), TX(1423)}; invoke(t209997, NM(181), SITE(133702), t209998, uint32_t(2)); }); });
(void)({ const Value t210000 = P14_88080; ({ const Value t210001[] = {({ const Value t210002[] = {Value(61.4), Value(57.4), Value(12.6), Value(13.2)}; call(G.el_3865, undefined, t210002, uint32_t(4)); }), TX(1424), Value(0.9)}; invoke(t210000, NM(96), SITE(133703), t210001, uint32_t(3)); }); });
(void)({ const Value t210003 = P14_88080; ({ const Value t210004[] = {({ const Value t210005[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3865, undefined, t210005, uint32_t(4)); }), TX(1423)}; invoke(t210003, NM(96), SITE(133704), t210004, uint32_t(2)); }); });
(void)({ const Value t210006 = P14_88080; ({ const Value t210007[] = {({ const Value t210008[] = {Value(61.4), Value(57.4), Value(12.2), Value(12.8)}; call(G.el_3865, undefined, t210008, uint32_t(4)); }), Value(44.0), Value(71.0), listed({listed({Value(0.0), TX(2524), Value(0.9)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210006, NM(1800), SITE(133705), t210007, uint32_t(4)); }); });
(void)({ const Value t210009 = P14_88080; ({ const Value t210010[] = {({ const Value t210011[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3865, undefined, t210011, uint32_t(4)); }), TX(1416)}; invoke(t210009, NM(96), SITE(133706), t210010, uint32_t(2)); }); });
(void)({ const Value t210012 = P14_88080; ({ const Value t210013[] = {({ const Value t210014[] = {Value(61.4), Value(57.4), Value(11.2), Value(11.8)}; call(G.el_3865, undefined, t210014, uint32_t(4)); }), Value(45.0), Value(69.0), listed({listed({Value(0.0), TX(1355), Value(0.25)}), listed({Value(0.35), TX(1766), Value(0.4)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t210012, NM(1800), SITE(133707), t210013, uint32_t(4)); }); });
(void)({ const Value t210015[] = {P14_88080, Value(61.2), Value(58.8), Value(8.2), TX(180)}; call(G.glassRound_3872, undefined, t210015, uint32_t(5)); });
(void)({ const Value t210016 = P14_88080; ({ const Value t210017[] = {TX(11719), TX(1575), Value(0.4)}; invoke(t210016, NM(96), SITE(133708), t210017, uint32_t(3)); }); });
(void)({ const Value t210018 = P14_88080; ({ const Value t210019[] = {({ const Value t210020[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3865, undefined, t210020, uint32_t(4)); }), TX(1423)}; invoke(t210018, NM(181), SITE(133709), t210019, uint32_t(2)); }); });
(void)({ const Value t210021 = P14_88080; ({ const Value t210022[] = {({ const Value t210023[] = {Value(0.0), Value(39.8), Value(27.4), Value(7.4)}; call(G.el_3865, undefined, t210023, uint32_t(4)); }), Value(32.0), Value(47.0), listed({listed({Value(0.0), TX(2524), Value(0.8)}), listed({Value(0.5), TX(1423), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210021, NM(236), SITE(133710), t210022, uint32_t(4)); }); });
(void)({ const Value t210024 = P14_88080; ({ const Value t210025[] = {({ const Value t210026[] = {Value(0.0), Value(39.8), Value(26.4), Value(6.5)}; call(G.el_3865, undefined, t210026, uint32_t(4)); }), TX(1424)}; invoke(t210024, NM(181), SITE(133711), t210025, uint32_t(2)); }); });
{ double x_88084 = (-23.6);
for (; (x_88084 < 25.0); (void)(x_88084 = (x_88084 + 1.9))) {
{
double h4_88085 = ((6.0 * std::sqrt((1.0 - Jpow((x_88084 / 26.4), 2.0)))) * 0.92);
(void)({ const Value t210028 = P14_88080; ({ const Value t210029[] = {glue({TX(1643), Value(x_88084), TX(1), Value((39.8 - h4_88085)), TX(2495), Value(x_88084), TX(1), Value((39.8 + h4_88085))}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t210028, NM(183), SITE(133712), t210029, uint32_t(4)); }); });
}
} }
for (Walk t210030(listed({Value(36.0), Value(37.9), Value(39.8), Value(41.7), Value(43.6)})); t210030.next();) { Value y_88086 = t210030.now();
{
double h4_88087 = ((26.4 * std::sqrt((1.0 - Jpow(((num(y_88086) - 39.8) / 6.5), 2.0)))) * 0.96);
(void)({ const Value t210031 = P14_88080; ({ const Value t210032[] = {glue({TX(1643), Value((-h4_88087)), TX(1), y_88086, TX(2495), Value(h4_88087), TX(1), y_88086}), Value(0.3), listed({Value(66.0), Value(72.0), Value(76.0)}), Value(0.7)}; invoke(t210031, NM(183), SITE(133713), t210032, uint32_t(4)); }); });
}
}
(void)({ const Value t210033 = P14_88080; ({ const Value t210034[] = {({ const Value t210035[] = {Value(34.4), Value(32.4), Value(16.0), Value(10.2), Value(2.2)}; call(G.rr_3864, undefined, t210035, uint32_t(5)); }), TX(1424)}; invoke(t210033, NM(96), SITE(133714), t210034, uint32_t(2)); }); });
(void)({ const Value t210036 = P14_88080; ({ const Value t210037[] = {({ const Value t210038[] = {Value(34.8), Value(32.8), Value(15.2), Value(9.4), Value(2.0)}; call(G.rr_3864, undefined, t210038, uint32_t(5)); }), TX(1423)}; invoke(t210036, NM(96), SITE(133715), t210037, uint32_t(2)); }); });
(void)({ const Value t210039 = P14_88080; ({ const Value t210040[] = {({ const Value t210041[] = {Value(35.8), Value(33.8), Value(13.2), Value(7.4), Value(1.4)}; call(G.rr_3864, undefined, t210041, uint32_t(5)); }), listed({Value(170.0), Value(182.0), Value(188.0)})}; invoke(t210039, NM(96), SITE(133716), t210040, uint32_t(2)); }); });
{ double x_88088 = 37.4;
for (; (x_88088 < 48.6); (void)(x_88088 = (x_88088 + 1.5))) {
(void)({ const Value t210043 = P14_88080; ({ const Value t210044[] = {glue({TX(1643), Value(x_88088), TX(11720), Value(x_88088), TX(11721)}), Value(0.22), listed({Value(104.0), Value(114.0), Value(120.0)}), Value(0.7)}; invoke(t210043, NM(1799), SITE(133717), t210044, uint32_t(4)); }); });
} }
(void)({ const Value t210045 = P14_88080; ({ const Value t210046[] = {({ const Value t210047[] = {Value(57.4), Value(38.0), Value(4.7)}; call(G.el_3865, undefined, t210047, uint32_t(3)); }), TX(1424)}; invoke(t210045, NM(96), SITE(133718), t210046, uint32_t(2)); }); });
(void)({ const Value t210048 = P14_88080; ({ const Value t210049[] = {TX(11722), Value(0.4), TX(1355), Value(0.5)}; invoke(t210048, NM(1799), SITE(133719), t210049, uint32_t(4)); }); });
(void)({ const Value t210050 = P14_88080; ({ const Value t210051[] = {({ const Value t210052[] = {Value(76.0), Value(44.6), Value(3.1)}; call(G.el_3865, undefined, t210052, uint32_t(3)); }), TX(1424)}; invoke(t210050, NM(96), SITE(133720), t210051, uint32_t(2)); }); });
(void)({ const Value t210053 = P14_88080; ({ const Value t210054[] = {({ const Value t210055[] = {Value(76.0), Value(44.6), Value(2.8)}; call(G.el_3865, undefined, t210055, uint32_t(3)); }), TX(1423)}; invoke(t210053, NM(96), SITE(133721), t210054, uint32_t(2)); }); });
(void)({ const Value t210056 = P14_88080; ({ const Value t210057[] = {TX(1857), ({ const Value t210058[] = {Value(76.0), Value(44.6), Value(2.1)}; call(G.el_3865, undefined, t210058, uint32_t(3)); }), listed({Value(190.0), Value(176.0), Value(150.0)})}; invoke(t210056, NM(257), SITE(133722), t210057, uint32_t(3)); }); });
(void)({ const Value t210059 = P14_88080; ({ const Value t210060[] = {TX(11723), TX(1424)}; invoke(t210059, NM(181), SITE(133723), t210060, uint32_t(2)); }); });
(void)({ const Value t210061 = P14_88080; ({ const Value t210062[] = {TX(11724), TX(1424), Value(0.85)}; invoke(t210061, NM(181), SITE(133724), t210062, uint32_t(3)); }); });
return undefined;
}
// bonnet 126193
Value w15012(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88207 = c[0]; 
for (Walk t210893(listed({Value((-1.0)), Value(1.0)})); t210893.next();) { Value s2_88209 = t210893.now();
{
Value d_88211 = glue({TX(1643), Value(f15013(9.0, s2_88209)), TX(11886), Value(f15013(12.0, s2_88209)), TX(11887), Value(f15013(18.0, s2_88209)), TX(11888), Value(f15013(24.0, s2_88209)), TX(11889), Value(f15013(31.0, s2_88209)), TX(11890), Value(f15013(36.0, s2_88209)), TX(11891), Value(f15013(38.0, s2_88209)), TX(11892), Value(f15013(10.0, s2_88209)), TX(11893)});
(void)({ const Value t210894 = P14_88207; ({ const Value t210895[] = {d_88211, Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.7), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210894, NM(236), SITE(134050), t210895, uint32_t(4)); }); });
(void)({ const Value t210896 = P14_88207; ({ const Value t210897[] = {d_88211, Value(0.35), TX(2498), Value(0.6)}; invoke(t210896, NM(183), SITE(134051), t210897, uint32_t(4)); }); });
(void)({ const Value t210898 = P14_88207; ({ const Value t210899[] = {glue({TX(1643), Value(f15013(14.0, s2_88209)), TX(11894), Value(f15013(20.0, s2_88209)), TX(11895)}), Value(1.0), TX(2524), Value(1.0)}; invoke(t210898, NM(183), SITE(134052), t210899, uint32_t(4)); }); });
(void)({ const Value t210900 = P14_88207; ({ const Value t210901[] = {({ const Value t210902[] = {Value(f15013(20.4, s2_88209)), Value((-16.6)), Value(3.3)}; call(G.el_3865, undefined, t210902, uint32_t(3)); }), TX(2542)}; invoke(t210900, NM(181), SITE(134053), t210901, uint32_t(2)); }); });
(void)({ const Value t210903 = P14_88207; ({ const Value t210904[] = {({ const Value t210905[] = {Value(f15013(20.4, s2_88209)), Value((-16.6)), Value(3.3)}; call(G.el_3865, undefined, t210905, uint32_t(3)); }), Value((-20.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.9)}), listed({Value(0.6), TX(2542), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t210903, NM(236), SITE(134054), t210904, uint32_t(4)); }); });
(void)({ const Value t210906 = P14_88207; ({ const Value t210907[] = {({ const Value t210908[] = {Value(f15013(20.4, s2_88209)), Value((-16.6)), Value(3.3)}; call(G.el_3865, undefined, t210908, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t210906, NM(183), SITE(134055), t210907, uint32_t(4)); }); });
}
}
Value b_88208 = TX(11896);
(void)({ const Value t210909 = P14_88207; ({ const Value t210910[] = {b_88208, Value((-27.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210909, NM(236), SITE(134056), t210910, uint32_t(4)); }); });
(void)({ const Value t210911 = P14_88207; ({ const Value t210912[] = {b_88208, Value(0.4), TX(2498), Value(0.6)}; invoke(t210911, NM(183), SITE(134057), t210912, uint32_t(4)); }); });
for (Walk t210913(listed({listed({Value(10.0), Value(25.0)}), listed({Value(14.0), Value(27.4)}), listed({Value(52.0), Value(38.6)}), listed({Value(56.0), Value(41.0)})})); t210913.next();) { const Value t210914 = listOf(t210913.now()); Value x02_88213 = element(t210914, 0.0); Value x12_88214 = element(t210914, 1.0);
(void)({ const Value t210915 = P14_88207; ({ const Value t210916[] = {glue({TX(1643), x02_88213, TX(11897), Value((num(add(x02_88213, x12_88214)) / 2.0)), TX(11898), x12_88214, TX(11899)}), Value(0.4), ((equal(x02_88213, Value(10.0)) || equal(x02_88213, Value(56.0))) ? TX(1416) : TX(1355)), Value(0.7)}; invoke(t210915, NM(183), SITE(134058), t210916, uint32_t(4)); }); });
}
(void)({ const Value t210917 = P14_88207; ({ const Value t210918[] = {TX(11900), Value(0.4), TX(1355), Value(0.6)}; invoke(t210917, NM(183), SITE(134059), t210918, uint32_t(4)); }); });
return undefined;
}
// bonnet 126571
Value w15025(const Call& c) { (void)c;     Value P14_88303 = c[0]; 
(void)({ const Value t211539 = P14_88303; ({ const Value t211540[] = {TX(12017), TX(1424)}; invoke(t211539, NM(181), SITE(134302), t211540, uint32_t(2)); }); });
Value d_88304 = TX(12018);
(void)({ const Value t211541 = P14_88303; ({ const Value t211542[] = {d_88304, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.5), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t211541, NM(236), SITE(134303), t211542, uint32_t(4)); }); });
(void)({ const Value t211543 = P14_88303; ({ const Value t211544[] = {d_88304, Value(0.35), TX(2498), Value(0.5)}; invoke(t211543, NM(183), SITE(134304), t211544, uint32_t(4)); }); });
(void)({ const Value t211545 = P14_88303; ({ const Value t211546[] = {TX(12019), TX(1424)}; invoke(t211545, NM(181), SITE(134305), t211546, uint32_t(2)); }); });
(void)({ const Value t211547 = P14_88303; ({ const Value t211548[] = {TX(12020), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t211547, NM(183), SITE(134306), t211548, uint32_t(4)); }); });
return undefined;
}
// rear 128248
Value w15090(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88794 = c[0]; 
Value D9_88795 = ({ const Value t214402[] = {G.B43_3914}; call(G.sym_3830, undefined, t214402, uint32_t(1)); });
(void)({ const Value t214403 = P14_88794; ({ const Value t214404[] = {Value(79.0), Value(34.6), Value(30.5)}; invoke(t214403, NM(539), SITE(135429), t214404, uint32_t(3)); }); });
(void)({ const Value t214405[] = {P14_88794, Value(128.0), Value(13.0), Value(34.0)}; call(G.under7_3836, undefined, t214405, uint32_t(4)); });
(void)({ const Value t214406 = P14_88794; ({ const Value t214407[] = {D9_88795}; invoke(t214406, NM(181), SITE(135430), t214407, uint32_t(1)); }); });
(void)({ const Value t214408[] = {P14_88794, D9_88795, Value(94.7), Value(16.0), Value(121.8)}; call(G.round11_3834, undefined, t214408, uint32_t(5)); });
(void)({ const Value t214409 = P14_88794; ({ const Value t214410[] = {TX(12580), listed({Value(20.0), Value(26.0), Value(30.0)})}; invoke(t214409, NM(96), SITE(135431), t214410, uint32_t(2)); }); });
(void)({ const Value t214411 = P14_88794; ({ const Value t214412[] = {TX(12581), Value(0.5), TX(2498), Value(0.5)}; invoke(t214411, NM(1799), SITE(135432), t214412, uint32_t(4)); }); });
Value W8_88796 = TX(12582);
(void)({ const Value t214413[] = {P14_88794, W8_88796, TX(12583), Value(97.0), Value(117.0), listed({listed({Value((-30.0)), Value(98.0), Value(19.0), Value(10.0)}), listed({Value(30.0), Value(98.0), Value(19.0), Value(10.0)})})}; call(G.pane6_3837, undefined, t214413, uint32_t(6)); });
(void)({ const Value t214414 = P14_88794; ({ const Value t214415[] = {W8_88796, Value(0.5), TX(2503), Value(0.85)}; invoke(t214414, NM(183), SITE(135433), t214415, uint32_t(4)); }); });
{ double y_88803 = 99.4;
for (; (y_88803 < 115.0); (void)(y_88803 = (y_88803 + 2.4))) {
(void)({ const Value t214417 = P14_88794; ({ const Value t214418[] = {glue({TX(1643), Value((-(54.0 - ((y_88803 - 97.0) * 0.7)))), TX(1), Value(y_88803), TX(2521), Value((y_88803 + 1.4)), TX(197), Value((54.0 - ((y_88803 - 97.0) * 0.7))), TX(1), Value(y_88803)}), Value(0.14), listed({Value(110.0), Value(90.0), Value(66.0)}), Value(0.3)}; invoke(t214417, NM(183), SITE(135434), t214418, uint32_t(4)); }); });
} }
(void)({ const Value t214419 = P14_88794; ({ const Value t214420[] = {TX(12584), Value(91.0), Value(97.0), listed({listed({Value(0.0), TX(1416), Value(0.05)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214419, NM(236), SITE(135435), t214420, uint32_t(4)); }); });
(void)({ const Value t214421 = P14_88794; ({ const Value t214422[] = {TX(12585), Value(0.9), TX(1424), Value(0.85)}; invoke(t214421, NM(183), SITE(135436), t214422, uint32_t(4)); }); });
(void)({ const Value t214423 = P14_88794; ({ const Value t214424[] = {TX(12586), Value(0.5), TX(2498), Value(0.7)}; invoke(t214423, NM(1799), SITE(135437), t214424, uint32_t(4)); }); });
(void)({ const Value t214425 = P14_88794; ({ const Value t214426[] = {TX(1421), TX(12587), listed({Value(92.0), Value(22.0), Value(24.0)})}; invoke(t214425, NM(257), SITE(135438), t214426, uint32_t(3)); }); });
(void)({ const Value t214427 = P14_88794; ({ const Value t214428[] = {TX(12588), Value(85.0), Value(92.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t214427, NM(1800), SITE(135439), t214428, uint32_t(4)); }); });
(void)({ const Value t214429 = P14_88794; ({ const Value t214430[] = {TX(12589), Value(0.5), TX(2498), Value(0.6)}; invoke(t214429, NM(1799), SITE(135440), t214430, uint32_t(4)); }); });
(void)({ const Value t214431 = P14_88794; ({ const Value t214432[] = {({ const Value t214433[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3832, undefined, t214433, uint32_t(4)); }), TX(1423)}; invoke(t214431, NM(181), SITE(135441), t214432, uint32_t(2)); }); });
(void)({ const Value t214434 = P14_88794; ({ const Value t214435[] = {({ const Value t214436[] = {Value(0.0), Value(84.4), Value(4.1), Value(2.9)}; call(G.ell_3832, undefined, t214436, uint32_t(4)); }), TX(1446)}; invoke(t214434, NM(181), SITE(135442), t214435, uint32_t(2)); }); });
(void)({ const Value t214437 = P14_88794; ({ const Value t214438[] = {({ const Value t214439[] = {Value(0.0), Value(84.4), Value(4.9), Value(3.6)}; call(G.ell_3832, undefined, t214439, uint32_t(4)); }), Value(0.3), TX(2498), Value(0.7)}; invoke(t214437, NM(183), SITE(135443), t214438, uint32_t(4)); }); });
(void)({ const Value t214440 = P14_88794; ({ const Value t214441[] = {({ const Value t214442[] = {Value(0.0), Value(84.4), Value(1.4), Value(2.0)}; call(G.ell_3832, undefined, t214442, uint32_t(4)); }), TX(1423)}; invoke(t214440, NM(181), SITE(135444), t214441, uint32_t(2)); }); });
Value R3_88797 = TX(12590);
(void)({ const Value t214443 = P14_88794; ({ const Value t214444[] = {R3_88797, Value(63.0), Value(80.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.7), TX(1416), Value(0.14)}), listed({Value(1.0), TX(1766), Value(0.5)})})}; invoke(t214443, NM(236), SITE(135445), t214444, uint32_t(4)); }); });
(void)({ const Value t214445 = P14_88794; ({ const Value t214446[] = {R3_88797, Value(0.4), TX(2498), Value(0.45)}; invoke(t214445, NM(183), SITE(135446), t214446, uint32_t(4)); }); });
(void)({ const Value t214447 = P14_88794; ({ const Value t214448[] = {({ const Value t214449[] = {Value(0.0), Value(79.0), Value(26.0), Value(1.4), Value(0.5)}; call(G.box7_3833, undefined, t214449, uint32_t(5)); }), TX(1424), Value(0.85)}; invoke(t214447, NM(181), SITE(135447), t214448, uint32_t(3)); }); });
(void)({ const Value t214450 = P14_88794; ({ const Value t214451[] = {Value(0.0), Value(71.4), Value(52.0), Value(11.0)}; invoke(t214450, NM(570), SITE(135448), t214451, uint32_t(4)); }); });
(void)({ const Value t214452 = P14_88794; ({ const Value t214453[] = {TX(12591), Value(0.4), TX(2498), Value(0.5)}; invoke(t214452, NM(183), SITE(135449), t214453, uint32_t(4)); }); });
(void)({ const Value t214454 = P14_88794; ({ const Value t214455[] = {TX(12592), Value(0.35), TX(2498), Value(0.4)}; invoke(t214454, NM(1799), SITE(135450), t214455, uint32_t(4)); }); });
Value L3_88798 = TX(12593);
(void)({ const Value t214456 = P14_88794; ({ const Value t214457[] = {L3_88798, listed({Value(44.0), Value(16.0), Value(18.0)})}; invoke(t214456, NM(96), SITE(135451), t214457, uint32_t(2)); }); });
(void)({ const Value t214458 = P14_88794; ({ const Value t214459[] = {TX(46), TX(12594), listed({Value(158.0), Value(26.0), Value(30.0)})}; invoke(t214458, NM(257), SITE(135452), t214459, uint32_t(3)); }); });
(void)({ const Value t214460 = P14_88794; ({ const Value t214461[] = {TX(46), TX(12595), listed({Value(116.0), Value(18.0), Value(22.0)})}; invoke(t214460, NM(257), SITE(135453), t214461, uint32_t(3)); }); });
(void)({ const Value t214462 = P14_88794; ({ const Value t214463[] = {TX(1857), TX(12596), listed({Value(196.0), Value(88.0), Value(48.0)})}; invoke(t214462, NM(257), SITE(135454), t214463, uint32_t(3)); }); });
{ double x_88804 = 57.0;
for (; (x_88804 < 80.0); (void)(x_88804 = (x_88804 + 2.2))) {
(void)({ const Value t214465 = P14_88794; ({ const Value t214466[] = {glue({TX(1643), Value(x_88804), TX(12597), Value((x_88804 - 0.6)), TX(12598)}), Value(0.22), TX(1424), Value(0.4)}; invoke(t214465, NM(1799), SITE(135455), t214466, uint32_t(4)); }); });
} }
(void)({ const Value t214467 = P14_88794; ({ const Value t214468[] = {L3_88798, Value(75.0), Value(88.0), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(0.55), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.28)})})}; invoke(t214467, NM(1800), SITE(135456), t214468, uint32_t(4)); }); });
(void)({ const Value t214469 = P14_88794; ({ const Value t214470[] = {L3_88798, Value(0.5), TX(2498), Value(0.85)}; invoke(t214469, NM(1799), SITE(135457), t214470, uint32_t(4)); }); });
Value M7_88799 = TX(12599);
(void)({ const Value t214471 = P14_88794; ({ const Value t214472[] = {M7_88799, listed({Value(14.0), Value(15.0), Value(16.0)})}; invoke(t214471, NM(96), SITE(135458), t214472, uint32_t(2)); }); });
for (Walk t214473(listed({M7_88799})); t214473.next();) { Value q2_88805 = t214473.now();
{
(void)({ const Value t214474[] = {P14_88794, q2_88805, Value(54.0), Value(89.0), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3916, undefined, t214474, uint32_t(10)); });
}
}
if (truthy(({ const bool t214475 = !truthy(get(get(P14_88794, NM(112), SITE(135459)), NM(976), SITE(135460))); t214475 ? Value(t214475) : Value(1.0); }))) {
{
Value N8_88806 = TX(12600);
(void)({ const Value t214476[] = {P14_88794, N8_88806, Value((-89.0)), Value((-54.0)), Value(46.0), Value(78.0), Value(5.0), Value(3.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.85)}; call(G.scales_3916, undefined, t214476, uint32_t(10)); });
}
}
(void)({ const Value t214477 = P14_88794; ({ const Value t214478[] = {TX(12601), TX(1424)}; invoke(t214477, NM(96), SITE(135461), t214478, uint32_t(2)); }); });
(void)({ const Value t214479 = P14_88794; ({ const Value t214480[] = {TX(12601), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t214479, NM(1799), SITE(135462), t214480, uint32_t(4)); }); });
(void)({ const Value t214481 = P14_88794; ({ const Value t214482[] = {M7_88799, Value(0.55), TX(2498), Value(0.85)}; invoke(t214481, NM(1799), SITE(135463), t214482, uint32_t(4)); }); });
Value U2_88800 = ({ const Value t214483[] = {TX(12602)}; call(G.sym_3830, undefined, t214483, uint32_t(1)); });
(void)({ const Value t214484 = P14_88794; ({ const Value t214485[] = {U2_88800, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t214484, NM(181), SITE(135464), t214485, uint32_t(2)); }); });
(void)({ const Value t214486[] = {P14_88794, U2_88800, Value((-84.0)), Value(84.0), Value(26.0), Value(44.0), Value(3.6), Value(2.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; call(G.scales_3916, undefined, t214486, uint32_t(10)); });
(void)({ const Value t214487 = P14_88794; ({ const Value t214488[] = {U2_88800, Value(0.5), TX(2498), Value(0.8)}; invoke(t214487, NM(183), SITE(135465), t214488, uint32_t(4)); }); });
Value T4_88801 = ({ const Value t214489[] = {TX(12603)}; call(G.sym_3830, undefined, t214489, uint32_t(1)); });
(void)({ const Value t214490 = P14_88794; ({ const Value t214491[] = {T4_88801, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t214490, NM(181), SITE(135466), t214491, uint32_t(2)); }); });
(void)({ const Value t214492 = P14_88794; ({ const Value t214493[] = {T4_88801, Value(22.0), Value(33.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)})})}; invoke(t214492, NM(236), SITE(135467), t214493, uint32_t(4)); }); });
(void)({ const Value t214494 = P14_88794; ({ const Value t214495[] = {T4_88801, Value(0.35), TX(1424), Value(0.9)}; invoke(t214494, NM(183), SITE(135468), t214495, uint32_t(4)); }); });
(void)({ const Value t214496 = P14_88794; ({ const Value t214497[] = {TX(2517), TX(12604), listed({Value(150.0), Value(156.0), Value(152.0)})}; invoke(t214496, NM(257), SITE(135469), t214497, uint32_t(3)); }); });
(void)({ const Value t214498 = P14_88794; ({ const Value t214499[] = {TX(12604), Value(0.35), TX(1424), Value(0.9)}; invoke(t214498, NM(1799), SITE(135470), t214499, uint32_t(4)); }); });
Value Q2_88802 = TX(12605);
(void)({ const Value t214500 = P14_88794; ({ const Value t214501[] = {Q2_88802, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t214500, NM(181), SITE(135471), t214501, uint32_t(2)); }); });
(void)({ const Value t214502 = P14_88794; ({ const Value t214503[] = {Q2_88802, Value(25.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.7), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)})})}; invoke(t214502, NM(236), SITE(135472), t214503, uint32_t(4)); }); });
(void)({ const Value t214504 = P14_88794; ({ const Value t214505[] = {Q2_88802, Value(0.4), TX(1424), Value(0.9)}; invoke(t214504, NM(183), SITE(135473), t214505, uint32_t(4)); }); });
for (Walk t214506(listed({listed({Value((-6.8)), Value(40.6)}), listed({Value(6.8), Value(40.6)}), listed({Value(0.0), Value(30.8)})})); t214506.next();) { const Value t214507 = listOf(t214506.now()); Value x_88807 = element(t214507, 0.0); Value y_88808 = element(t214507, 1.0);
(void)({ const Value t214508 = P14_88794; ({ const Value t214509[] = {x_88807, y_88808, Value(4.7), Value(4.7), Value(false)}; invoke(t214508, NM(740), SITE(135474), t214509, uint32_t(5)); }); });
}
(void)({ const Value t214510 = P14_88794; ({ const Value t214511[] = {TX(12606), Value(0.4), TX(2498), Value(0.26)}; invoke(t214510, NM(1799), SITE(135475), t214511, uint32_t(4)); }); });
return undefined;
}
// bonnet 129313
Value w15127(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89006 = c[0]; 
Value d_89007 = ({ const Value t216465[] = {TX(12989)}; call(G.shut_3781, undefined, t216465, uint32_t(1)); });
(void)({ const Value t216466 = P14_89006; ({ const Value t216467[] = {d_89007}; invoke(t216466, NM(181), SITE(136149), t216467, uint32_t(1)); }); });
(void)({ const Value t216468 = P14_89006; ({ const Value t216469[] = {d_89007, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216468, NM(236), SITE(136150), t216469, uint32_t(4)); }); });
(void)({ const Value t216470 = P14_89006; ({ const Value t216471[] = {({ const Value t216472[] = {TX(12990)}; call(G.run4_3782, undefined, t216472, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.6)}; invoke(t216470, NM(183), SITE(136151), t216471, uint32_t(4)); }); });
(void)({ const Value t216473 = P14_89006; ({ const Value t216474[] = {({ const Value t216475[] = {TX(12991)}; call(G.run4_3782, undefined, t216475, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.6)}; invoke(t216473, NM(183), SITE(136152), t216474, uint32_t(4)); }); });
for (Walk t216476(listed({Value(6.0), Value(42.0)})); t216476.next();) { Value x_89008 = t216476.now();
{
(void)({ const Value t216477 = P14_89006; ({ const Value t216478[] = {({ const Value t216479[] = {glue({Value((num(x_89008) - 4.0)), TX(12992), add(x_89008, Value(4.0)), TX(12992), add(x_89008, Value(1.0)), TX(12993), x_89008, TX(12994), Value((num(x_89008) - 1.0)), TX(12995)})}; call(G.shut_3781, undefined, t216479, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t216477, NM(181), SITE(136153), t216478, uint32_t(3)); }); });
}
}
return undefined;
}
// draw 130497
Value w15189(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89417 = c[0]; Value L3_89418 = c[1]; Value X_89419 = c[2]; 
const Value t218731 = listOf(({ const Value t218730[] = {P14_89417, L3_89418, X_89419, made(SHAPE(2082), {Value(0.78), Value(0.66), Value(12.0), Value(14.0), Value(4.0)})}; call(G.gap2_3953, undefined, t218730, uint32_t(4)); })); Value x_89420 = element(t218731, 0.0); Value y_89421 = element(t218731, 1.0);
(void)({ const Value t218732[] = {P14_89417, ({ const Value t218733[] = {Value((num(x_89420) * 0.8)), Value(0.0), Value((num(x_89420) * 0.62)), y_89421}; call(G.between4_3964, undefined, t218733, uint32_t(4)); }), Value(0.0), y_89421, Value(0.05)}; call(G.raise_3956, undefined, t218732, uint32_t(5)); });
(void)({ const Value t218734[] = {P14_89417, ({ const Value t218735[] = {Value((num(x_89420) * 0.8)), Value(0.0), Value((num(x_89420) * 0.62)), y_89421, Value((-2.0))}; call(G.two5_3962, undefined, t218735, uint32_t(5)); }), Value(0.46), Value(1.5)}; call(G.fold_3955, undefined, t218734, uint32_t(4)); });
(void)({ const Value t218736[] = {P14_89417, ({ const Value t218737[] = {Value((num(x_89420) * 0.86)), Value(0.0), Value((num(x_89420) * 0.68)), y_89421, Value((-2.0))}; call(G.two5_3962, undefined, t218737, uint32_t(5)); }), Value(1.8), Value(0.14)}; call(G.dim10_3952, undefined, t218736, uint32_t(4)); });
(void)({ const Value t218738[] = {P14_89417, ({ const Value t218739[] = {Value((num(x_89420) * 1.32)), Value(0.0), Value((num(x_89420) * 1.24)), Value((num(y_89421) - 6.0)), Value(3.0)}; call(G.two5_3962, undefined, t218739, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3955, undefined, t218738, uint32_t(4)); });
(void)({ const Value t218740[] = {P14_89417, Value((num(x_89420) * 1.36)), Value((num(x_89420) * 1.3)), Value(0.0), add(L3_89418, Value(20.0)), Value(1.0), Value(26.0), made(SHAPE(2078), {Value(3.0)})}; call(G.wing2_3951, undefined, t218740, uint32_t(8)); });
(void)({ const Value t218741[] = {P14_89417, Value((num(x_89420) * 0.34)), Value(3.0)}; call(G.jets_3961, undefined, t218741, uint32_t(3)); });
return undefined;
}
// draw 130619
Value w15204(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89494 = c[0]; Value L3_89495 = c[1]; Value X_89496 = c[2]; 
const Value t218928 = listOf(({ const Value t218927[] = {P14_89494, L3_89495, X_89496, made(SHAPE(2089), {Value(0.86), Value(0.8), Value(8.0), Value(8.0), Value(4.0), Value(0.7), Value(0.5), Value(0.1), Value(0.42)})}; call(G.plain9_3965, undefined, t218927, uint32_t(4)); })); Value x_89497 = element(t218928, 0.0); Value y_89498 = element(t218928, 1.0);
(void)({ const Value t218929[] = {P14_89494, Value((num(x_89497) * 0.7)), Value((num(x_89497) * 0.5)), Value(0.0), Value((num(y_89498) - 2.0)), Value(1.0), Value(7.0)}; call(G.swell_3950, undefined, t218929, uint32_t(7)); });
(void)({ const Value t218930[] = {P14_89494, ({ const Value t218931[] = {Value((num(x_89497) * 0.9)), Value(0.0), Value((num(x_89497) * 0.86)), Value((num(y_89498) - 12.0))}; call(G.two5_3962, undefined, t218931, uint32_t(4)); }), Value(0.18)}; call(G.fold_3955, undefined, t218930, uint32_t(3)); });
return undefined;
}
// draw 130840
Value w15234(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89649 = c[0]; Value L3_89650 = c[1]; Value X_89651 = c[2]; 
Value q2_89652 = ({ const Value t219275[] = {Value((num(L3_89650) * 0.5))}; call(X_89651, undefined, t219275, uint32_t(1)); }); Value y_89653 = ({ const Value t219276 = get(get(P14_89649, NM(112), SITE(137005)), NM(565), SITE(137006)); truthy(t219276) ? t219276 : listed({Value(232.0), Value(196.0), Value(28.0)}); });
(void)({ const Value t219277 = P14_89649; ({ const Value t219278[] = {({ const Value t219279[] = {Value(((-num(q2_89652)) * 0.13)), Value((num(L3_89650) * 0.02)), Value((num(q2_89652) * 0.13)), Value((num(L3_89650) * 0.97)), Value(0.0)}; call(G.box8_3959, undefined, t219279, uint32_t(5)); }), y_89653}; invoke(t219277, NM(181), SITE(137007), t219278, uint32_t(2)); }); });
(void)({ const Value t219280 = P14_89649; ({ const Value t219281[] = {({ const Value t219282[] = {Value(((-num(q2_89652)) * 0.48)), Value((num(L3_89650) * 0.6)), Value((num(q2_89652) * 0.48)), Value((num(L3_89650) * 0.84)), Value((num(q2_89652) * 0.44))}; call(G.box8_3959, undefined, t219282, uint32_t(5)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t219280, NM(181), SITE(137008), t219281, uint32_t(2)); }); });
(void)({ const Value t219283 = P14_89649; ({ const Value t219284[] = {({ const Value t219285[] = {Value(((-num(q2_89652)) * 0.07)), Value((num(L3_89650) * 0.2)), Value((num(q2_89652) * 0.07)), Value((num(L3_89650) * 0.235)), Value(1.0)}; call(G.box8_3959, undefined, t219285, uint32_t(5)); }), TX(1424)}; invoke(t219283, NM(181), SITE(137009), t219284, uint32_t(2)); }); });
(void)({ const Value t219286 = P14_89649; ({ const Value t219287[] = {glue({TX(1643), ({ const Value t219288[] = {Value(((-num(q2_89652)) * 0.9))}; call(G.N5_3949, undefined, t219288, uint32_t(1)); }), TX(1), ({ const Value t219289[] = {Value((num(L3_89650) * 0.34))}; call(G.N5_3949, undefined, t219289, uint32_t(1)); }), TX(2495), ({ const Value t219290[] = {Value((num(q2_89652) * 0.9))}; call(G.N5_3949, undefined, t219290, uint32_t(1)); }), TX(1), ({ const Value t219291[] = {Value((num(L3_89650) * 0.34))}; call(G.N5_3949, undefined, t219291, uint32_t(1)); })}), Value(0.4), TX(1424), Value(0.5)}; invoke(t219286, NM(183), SITE(137010), t219287, uint32_t(4)); }); });
return undefined;
}
// paintSky 131488
Value w15335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90055 = c[0]; 
(void)({ const Value t220045 = self; ({ const Value t220046[] = {TX(1268), get(q2_90055, NM(115), SITE(137541)), ({ const Value t220047 = get(self, NM(321), SITE(137542)); ({ const Value t220048[] = {q2_90055}; invoke(t220047, NM(267), SITE(137543), t220048, uint32_t(1)); }); })}; invoke(t220045, NM(965), SITE(137544), t220046, uint32_t(3)); }); });
(void)({ const Value t220049 = get(self, NM(312), SITE(137545)); invoke(t220049, NM(540), SITE(137546), nullptr, uint32_t(0)); });
return undefined;
}
// function 131557
Value w15344(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ Value t220114; t220114 = ({ const Value t220115 = get(self, NM(632), SITE(137615)); if (t220115.none()) goto L220113; invoke(t220115, NM(3256), SITE(137616), nullptr, uint32_t(0)); }); L220113: t220114; });
(void)({ const Value t220116 = null; set(self, NM(632), t220116, SITE(137617)); t220116; });
Value s2_90069 = get(self, NM(321), SITE(137618));
if (truthy(s2_90069)) {
(void)({ const double t220117 = 0.0; set(s2_90069, NM(2706), Value(t220117), SITE(137619)); t220117; });
}
return undefined;
}
// function 131848
Value w15369(const Call& c) { (void)c;   const double way3_90148 = num(c.fn->held_()[0]); const Value chute2_90144 = c.fn->held_()[1]; const double v0_90147 = num(c.fn->held_()[2]);  Value v_90149 = c[0]; 
return Value(({ double t220425 = (less(v_90149, Value(30.0), 0) ? ((num(v_90149) * num(v_90149)) / 24.0) : 0.0); Jmax(t220425, (way3_90148 * (truthy(({ const Value t220424 = chute2_90144; !truthy(t220424) ? t220424 : Value(less(v_90149, Value(v0_90147), 0)); })) ? (num(v_90149) / v0_90147) : (((num(v_90149) * num(v_90149)) / v0_90147) / v0_90147)))); }));
}
// function 131852
Value w15374(const Call& c) { Globals& G = *now_; (void)c;   const Value r_90158 = c.fn->held_()[0];  const Value t220433 = listOf(c[0]); Value k_90160 = element(t220433, 0.0); Value n3_90161 = element(t220433, 3.0); 
return listed({n3_90161, (truthy(({ const Value t220435 = listed({TX(1110), TX(13390), TX(3087)}); ({ const Value t220436[] = {k_90160}; invoke(t220435, NM(277), SITE(137906), t220436, uint32_t(1)); }); })) ? ({ Value t220434 = G.DAMAGE_4002; element(t220434, element(r_90158, k_90160)); }) : (equal(k_90160, TX(40)) ? Value((1.0 - num(element(r_90158, k_90160)))) : element(r_90158, k_90160)))});
}
// function 131929
Value w15386(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_90170 = c.fn->held_()[0]; const Value p_90200 = c.fn->held_()[1]; const Value b_90199 = c.fn->held_()[2]; const Value id_90205 = c.fn->held_()[3]; const Value g_90197 = c.fn->held_()[4];   
return ({ const Value t220587 = K_90170; ({ const Value t220588[] = {get(p_90200, NM(135), SITE(138050)), get(b_90199, NM(83), SITE(138051)), get(b_90199, NM(108), SITE(138052)), ({ Obj* t220589 = object(2); copyInto(t220589, get(p_90200, NM(112), SITE(138053))); t220589->put(NM(114), ({ const Value t220596 = ({ Value t220591; t220591 = ({ const Value t220594 = ({ const Value t220592 = get(self, NM(551), SITE(138054)); ({ const Value t220593[] = {id_90205}; invoke(t220592, NM(176), SITE(138055), t220593, uint32_t(1)); }); }); if (t220594.none()) goto L220590; get(t220594, NM(504), SITE(138056)); }); L220590: t220591; }); truthy(t220596) ? t220596 : Value(({ double t220595 = (less(get(g_90197, NM(100), SITE(138057)), Value(0.0), 1) ? 1.0 : (-1.0)); (t220595 * ((Jmod(num(get(b_90199, NM(356), SITE(138058))), 4.0) == 3.0) ? (-1.0) : 1.0)); })); })); Value{t220589}; })}; invoke(t220587, NM(944), SITE(138059), t220588, uint32_t(4)); }); });
}
// function 133047
Value w15478(const Call& c) { (void)c;     Value i_90884 = c[0]; 
return Value(equal(get(i_90884, NM(56), SITE(139356)), TX(56)));
}
// function 133258
Value w15496(const Call& c) { Globals& G = *now_; (void)c;   const Value st4_90988 = c.fn->held_()[0]; const bool still12_90987 = truthy(c.fn->held_()[1]); const Value o_90982 = c.fn->held_()[2]; const Value t_90953 = c.fn->held_()[3]; const Value i_90981 = c.fn->held_()[4]; const Value l_90954 = c.fn->held_()[5]; const Value s2_90950 = c.fn->held_()[6]; const Value H6_90956 = c.fn->held_()[7]; const Value lie2_90989 = c.fn->held_()[8]; const Value w_90952 = c.fn->held_()[9];  Value p_90990 = c[0]; Value n3_90991 = c[1]; 
Value q2_90992 = ({ const Value t222578 = element(st4_90988, n3_90991); truthy(t222578) ? t222578 : element(st4_90988, 0.0); }); Value X_90993 = (still12_90987 ? get(o_90982, NM(77), SITE(139757)) : ({ Value t222579 = get(q2_90992, NM(83), SITE(139758)); add(t222579, (truthy(get(o_90982, NM(1391), SITE(139760))) ? Value(0.0) : get(p_90990, NM(550), SITE(139759)))); })); Value at14_90994 = ({ const Value t222580 = t_90953; ({ const Value t222581[] = {X_90993, Value(object())}; invoke(t222580, NM(53), SITE(139761), t222581, uint32_t(2)); }); }); Value y_90995 = (still12_90987 ? get(o_90982, NM(852), SITE(139762)) : ({ const Value t222582[] = {Value((num(X_90993) - num(get(i_90981, NM(77), SITE(139763))))), get(o_90982, NM(852), SITE(139764))}; call(G.lat_1005, undefined, t222582, uint32_t(2)); }));
(void)({ const Value t222583 = l_90954; ({ const Value t222584[] = {made(SHAPE(2147), {o_90982, p_90990, n3_90991, Value((num(X_90993) - num(s2_90950))), ({ Value t222585 = get(at14_90994, NM(7), SITE(139765)); add(t222585, Value((std::cos(num(get(at14_90994, NM(95), SITE(139766)))) * num(y_90995)))); }), (still12_90987 ? f15490(get(o_90982, NM(77), SITE(139767)), w_90952) : ({ Value t222587 = get(q2_90992, NM(182), SITE(139768)); add(t222587, Value(({ double t222586 = (num(X_90993) - num(get(q2_90992, NM(83), SITE(139769)))); (t222586 * std::tan(num(get(q2_90992, NM(95), SITE(139770))))); }))); })), ({ Value t222588 = get(at14_90994, NM(108), SITE(139771)); add(t222588, Value((std::sin(num(get(at14_90994, NM(95), SITE(139772)))) * num(y_90995)))); }), ({ Value t222590 = add(get(at14_90994, NM(95), SITE(139773)), lie2_90989); add(t222590, ({ const Value t222589 = get(o_90982, NM(599), SITE(139774)); truthy(t222589) ? t222589 : Value(0.0); })); }), (still12_90987 ? Value(0.0) : get(q2_90992, NM(95), SITE(139775))), Value(0.0)})}; invoke(t222583, NM(2), SITE(139776), t222584, uint32_t(1)); }); });
return undefined;
}
// function 134301
Value w15590(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_91488 = c.fn->held_()[0]; const Value L3_91489 = c.fn->held_()[1];   
return ({ const Value t224205 = get(self, NM(977), SITE(141191)); ({ const Value t224206[] = {self, K_91488, L3_91489}; invoke(t224205, NM(978), SITE(141192), t224206, uint32_t(3)); }); });
}
// bodies 134461
Value w15611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near13_91602 = c[0]; Value far7_91603 = c[1]; Value K_91604 = c[2]; Value L3_91605 = c[3]; Value lit6_91606 = c[4]; Value O2_91607 = c[5]; Value seen2_91608 = c[6]; Value roofed3_91609 = c[7]; 
Value gl_91610 = get(self, NM(312), SITE(141256)); Value g_91611 = get(gl_91610, NM(236), SITE(141257)); Value sun_91612 = get(get(K_91604, NM(321), SITE(141258)), NM(262), SITE(141259)); double a2_91614 = Jmax(0.02, std::sin(num(get(sun_91612, NM(324), SITE(141260)))));
(void)({ const Value t224288 = g_91611; ({ const Value t224289[] = {get(g_91611, NM(1670), SITE(141261))}; invoke(t224288, NM(3218), SITE(141262), t224289, uint32_t(1)); }); });
(void)({ const Value t224290 = gl_91610; ({ const Value t224291[] = {TX(660), made(SHAPE(2164), {Value(0.0), seen2_91608, Value(0.0), listed({Value(({ double t224292 = std::sin(num(get(sun_91612, NM(327), SITE(141263)))); (t224292 * std::cos(num(get(sun_91612, NM(324), SITE(141264))))); })), Value(a2_91614), Value(({ double t224293 = (-std::cos(num(get(sun_91612, NM(327), SITE(141265))))); (t224293 * std::cos(num(get(sun_91612, NM(324), SITE(141266))))); }))}), Value((truthy(roofed3_91609) ? 0.0 : ({ double t224295 = Jmin(1.0, num(get(L3_91605, NM(282), SITE(141267)))); (t224295 * num(({ const Value t224294[] = {Value(std::sin(num(get(sun_91612, NM(324), SITE(141268))))), Value((-0.02)), Value(0.06)}; call(G.ease_223, undefined, t224294, uint32_t(3)); }))); }))), listed({Value(f15612(0.0, L3_91605)), Value(f15612(1.0, L3_91605)), Value(f15612(2.0, L3_91605))}), listed({Value(f15612(3.0, L3_91605)), Value(f15612(4.0, L3_91605)), Value(f15612(5.0, L3_91605))})})}; invoke(t224290, NM(596), SITE(141269), t224291, uint32_t(2)); }); });

{ Value n3_91621 = lengthOf(near13_91602, SITE(141270));
for (; truthy(({ const double t224297 = num(n3_91621); n3_91621 = Value((t224297 - 1.0)); t224297; })); ) {
{
Value q2_91622 = element(near13_91602, n3_91621);
bool on13_91623 = false;
for (Walk t224298(get(q2_91622, NM(440), SITE(141271))); t224298.next();) { Value i_91624 = t224298.now();
if (truthy(({ Value t224300; t224300 = ({ const Value t224301 = i_91624; if (t224301.none()) goto L224299; get(t224301, NM(444), SITE(141272)); }); L224299: t224300; }))) {
{
if (!on13_91623) {
{
(void)({ const Value t224302 = gl_91610; ({ const Value t224303[] = {TX(2491), ({ const Value t224304[] = {q2_91622}; call(O2_91607, undefined, t224304, uint32_t(1)); })}; invoke(t224302, NM(179), SITE(141273), t224303, uint32_t(2)); }); });
(void)(on13_91623 = true);
}
}
(void)f15613(i_91624, gl_91610, lit6_91606);
}
}
}
}
} }
Value edge5_91616 = ({ const Value t224305 = near13_91602; ({ const Value t224306[] = {Value(function(w15615, "", 1, {K_91604, seen2_91608}, 2))}; invoke(t224305, NM(52), SITE(141274), t224306, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_91616, SITE(141275)))) {
{
(void)({ const Value t224307 = gl_91610; ({ const Value t224308[] = {TX(13441), Value(1.0)}; invoke(t224307, NM(179), SITE(141276), t224308, uint32_t(2)); }); });

(void)({ const Value t224309 = g_91611; ({ const Value t224310[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t224309, NM(3341), SITE(141277), t224310, uint32_t(4)); }); });
(void)f15617(edge5_91616, gl_91610, O2_91607, lit6_91606);
(void)({ const Value t224311 = g_91611; ({ const Value t224312[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t224311, NM(3341), SITE(141278), t224312, uint32_t(4)); }); });
(void)({ const Value t224313 = g_91611; ({ const Value t224314[] = {get(g_91611, NM(1670), SITE(141279))}; invoke(t224313, NM(1671), SITE(141280), t224314, uint32_t(1)); }); });
(void)({ const Value t224315 = g_91611; ({ const Value t224316[] = {get(g_91611, NM(3289), SITE(141281))}; invoke(t224315, NM(3290), SITE(141282), t224316, uint32_t(1)); }); });
(void)f15617(edge5_91616, gl_91610, O2_91607, lit6_91606);
(void)({ const Value t224317 = g_91611; ({ const Value t224318[] = {get(g_91611, NM(1670), SITE(141283))}; invoke(t224317, NM(3218), SITE(141284), t224318, uint32_t(1)); }); });
(void)({ const Value t224319 = gl_91610; ({ const Value t224320[] = {TX(13441), Value(0.0)}; invoke(t224319, NM(179), SITE(141285), t224320, uint32_t(2)); }); });
}
}
(void)({ const Value t224321 = gl_91610; ({ const Value t224322[] = {TX(13442), Value(1000000.0)}; invoke(t224321, NM(179), SITE(141286), t224322, uint32_t(2)); }); });
for (Walk t224323(far7_91603); t224323.next();) { Value q2_91630 = t224323.now();
{
(void)({ const Value t224324 = gl_91610; ({ const Value t224325[] = {TX(2491), ({ const Value t224326 = self; ({ const Value t224327[] = {q2_91630, get(self, NM(802), SITE(141287))}; invoke(t224326, NM(3349), SITE(141288), t224327, uint32_t(2)); }); })}; invoke(t224324, NM(179), SITE(141289), t224325, uint32_t(2)); }); });
(void)f15613(q2_91630, gl_91610, lit6_91606);
}
}
(void)({ const Value t224328 = g_91611; ({ const Value t224329[] = {get(g_91611, NM(1670), SITE(141290))}; invoke(t224328, NM(1671), SITE(141291), t224329, uint32_t(1)); }); });
return undefined;
}
// door 135752
Value w15735(const Call& c) { (void)c;     Value D9_92271 = c[0]; 
(void)({ const Value t226252 = D9_92271; ({ const Value t226253[] = {({ const Value t226254 = D9_92271; ({ const Value t226255[] = {Value(0.0), Value(60.0)}; invoke(t226254, NM(1167), SITE(142513), t226255, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.06)})})}; invoke(t226252, NM(236), SITE(142514), t226253, uint32_t(2)); }); });
(void)({ const Value t226256 = D9_92271; ({ const Value t226257[] = {TX(13573), Value(0.4), TX(1424), Value(0.7)}; invoke(t226256, NM(183), SITE(142515), t226257, uint32_t(4)); }); });
(void)({ const Value t226258 = D9_92271; ({ const Value t226259[] = {TX(13574), Value(0.4), TX(1424), Value(0.7)}; invoke(t226258, NM(183), SITE(142516), t226259, uint32_t(4)); }); });
(void)({ const Value t226260 = D9_92271; ({ const Value t226261[] = {TX(13575), Value(0.25), listed({Value(176.0), Value(182.0), Value(186.0)}), Value(0.4)}; invoke(t226260, NM(183), SITE(142517), t226261, uint32_t(4)); }); });
{ double b_92272 = 2.0;
for (; (b_92272 < 60.0); (void)(b_92272 = (b_92272 + 5.0))) {
(void)({ const Value t226263 = D9_92271; ({ const Value t226264[] = {({ const Value t226265 = D9_92271; ({ const Value t226266[] = {Value(b_92272), Value(1.5), Value(0.5)}; invoke(t226265, NM(15), SITE(142518), t226266, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t226263, NM(181), SITE(142519), t226264, uint32_t(2)); }); });
} }
{ double h4_92273 = 6.0;
for (; (h4_92273 < 44.0); (void)(h4_92273 = (h4_92273 + 5.0))) {
{
(void)({ const Value t226268 = D9_92271; ({ const Value t226269[] = {({ const Value t226270 = D9_92271; ({ const Value t226271[] = {Value(22.4), Value(h4_92273), Value(0.5)}; invoke(t226270, NM(15), SITE(142520), t226271, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t226268, NM(181), SITE(142521), t226269, uint32_t(2)); }); });
(void)({ const Value t226272 = D9_92271; ({ const Value t226273[] = {({ const Value t226274 = D9_92271; ({ const Value t226275[] = {Value(2.0), Value(h4_92273), Value(0.5)}; invoke(t226274, NM(15), SITE(142522), t226275, uint32_t(3)); }); }), listed({Value(184.0), Value(190.0), Value(194.0)})}; invoke(t226272, NM(181), SITE(142523), t226273, uint32_t(2)); }); });
}
} }
(void)({ const Value t226276 = D9_92271; ({ const Value t226277[] = {({ const Value t226278 = D9_92271; ({ const Value t226279[] = {Value(9.0), Value(6.4), Value(18.0), Value(10.0), Value(1.0)}; invoke(t226278, NM(82), SITE(142524), t226279, uint32_t(5)); }); }), TX(1424)}; invoke(t226276, NM(181), SITE(142525), t226277, uint32_t(2)); }); });
(void)({ const Value t226280 = D9_92271; ({ const Value t226281[] = {TX(13576), Value(1.1), TX(45), Value(0.9), Value(2.0)}; invoke(t226280, NM(183), SITE(142526), t226281, uint32_t(5)); }); });
return undefined;
}
// aside4 136582
Value w15789(const Call& c) { Globals& G = *now_; (void)c;     Value i_92444 = c[0]; Value box10_92445 = c[1]; Value k_92446 = c[2]; 
Value E2_92447 = element(G.ENDS_3968, i_92444); Value C5_92448 = ({ Value t227291; t227291 = ({ const Value t227292 = E2_92447; if (t227292.none()) goto L227290; get(t227292, NM(1448), SITE(143025)); }); L227290: t227291; });
if (truthy(({ const Value t227294 = ({ const bool t227293 = !truthy(C5_92448); t227293 ? Value(t227293) : get(E2_92447, NM(634), SITE(143026)); }); truthy(t227294) ? t227294 : Value(equal(get(C5_92448, NM(84), SITE(143027)), TX(1421))); }))) {
return Value(0.0);
}
double s2_92449 = (equal(get(C5_92448, NM(84), SITE(143028)), TX(9)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t227295[] = {box10_92445}; call(G.upright2_4153, undefined, t227295, uint32_t(1)); }))) {
{
Value q2_92455 = element(G.SIDES2_4146, i_92444); Value f3_92456 = ({ Value t227297; t227297 = ({ const Value t227300 = ({ const Value t227299 = ({ const Value t227298 = q2_92455; if (t227298.none()) goto L227296; get(t227298, NM(337), SITE(143029)); }); if (t227299.none()) goto L227296; get(t227299, NM(188), SITE(143030)); }); if (t227300.none()) goto L227296; element(t227300, 0.0); }); L227296: t227297; });
return Value(((-s2_92449) * ({ Value t227302 = element(G.LEAN3_4155, 1.0); Jmin(num(t227302), ({ Value t227301 = element(G.LEAN3_4155, 0.0); Jmax(num(t227301), (truthy(f3_92456) ? ((((num(get(box10_92445, NM(4), SITE(143031))) / 2.0) / num(k_92446)) + 1.5) - num(f3_92456)) : 0.0)); })); })));
}
}
Value u_92450 = ({ Value t227304; t227304 = ({ const Value t227307 = ({ const Value t227306 = ({ const Value t227305 = element(G.SIDES2_4146, i_92444); if (t227305.none()) goto L227303; get(t227305, NM(197), SITE(143032)); }); if (t227306.none()) goto L227303; get(t227306, NM(188), SITE(143033)); }); if (t227307.none()) goto L227303; element(t227307, 0.0); }); L227303: t227304; }); double half5_92451 = (((num(get(box10_92445, NM(4), SITE(143034))) / 2.0) / num(k_92446)) - 0.8); const Value t227309 = listOf(({ const Value t227308[] = {i_92444, C5_92448, Value((half5_92451 * 2.0))}; call(G.core_185, undefined, t227308, uint32_t(3)); })); Value l_92452 = element(t227309, 0.0); Value r_92453 = element(t227309, 1.0); double m3_92454 = (truthy(u_92450) ? (s2_92449 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_92445, NM(4), SITE(143035))) / 2.0) / num(k_92446)) + 1.0) - num(u_92450))))) : 0.0);
return ({ const Value t227310[] = {i_92444, C5_92448, ({ const Value t227311[] = {Value(m3_92454), Value((num(r_92453) - half5_92451)), Value(({ double t227312 = (num(r_92453) - half5_92451); Jmax(t227312, num(add(l_92452, Value(half5_92451)))); }))}; call(G.clamp14_4148, undefined, t227311, uint32_t(3)); }), Value(half5_92451), Value((num(r_92453) - half5_92451)), Value(({ double t227313 = (num(r_92453) - half5_92451); Jmax(t227313, num(add(l_92452, Value(half5_92451)))); })), (truthy(u_92450) ? Value((s2_92449 * ((((num(get(box10_92445, NM(4), SITE(143036))) / 2.0) / num(k_92446)) + 1.0) - num(u_92450)))) : null), Value(s2_92449)}; call(G.whole2_4158, undefined, t227310, uint32_t(8)); });
}
// hand 137650
Value w15891(const Call& c) { Globals& G = *now_; (void)c;     Value o_92921 = c[0]; Value s2_92922 = c[1]; Value n3_92923 = c[2]; 
Value q2_92924 = element(G.SPOTS_4239, n3_92923);
(void)({ double t228350 = (9.0 + (num(s2_92922) * 2.0)); ({ const Value t228349 = element(q2_92924, 0.0); put(o_92921, Value(t228350), t228349); t228349; }); });
(void)({ double t228352 = (10.0 + (num(s2_92922) * 2.0)); ({ const Value t228351 = element(q2_92924, 1.0); put(o_92921, Value(t228352), t228351); t228351; }); });
return undefined;
}
// event 138478
Value w15956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_93138 = c[0]; Value t228988 = c[1]; if (t228988.undef()) t228988 = Value(0.0); Value a2_93139 = t228988; Value t228989 = c[2]; if (t228989.undef()) t228989 = Value(0.0); Value b_93140 = t228989; 
if ((!truthy(get(self, NM(422), SITE(144402))) || !truthy(get(self, NM(3154), SITE(144403))))) {
return undefined;
}
Value g_93141 = get(self, NM(3154), SITE(144404)); Value x_93142 = get(self, NM(222), SITE(144405)); Value v_93143 = get(self, NM(167), SITE(144406)); Value t_93144 = get(self, NM(937), SITE(144407)); Value e0_93145 = get(get(self, NM(128), SITE(144408)), NM(1910), SITE(144409));
if (equal(e_93138, Value(15.0))) {
(void)({ const Value t228990 = self; ({ const Value t228991[] = {a2_93139}; invoke(t228990, NM(856), SITE(144410), t228991, uint32_t(1)); }); });
}
if (equal(e_93138, Value(5.0))) {
(void)({ const Value t228992 = self; ({ const Value t228993[] = {({ const Value t228994 = b_93140; truthy(t228994) ? t228994 : Value(1.0); })}; invoke(t228992, NM(3437), SITE(144411), t228993, uint32_t(1)); }); });
}
if (equal(e_93138, Value(6.0))) {
(void)({ const Value t228995 = self; ({ const Value t228996[] = {({ const Value t228997 = b_93140; truthy(t228997) ? t228997 : Value(1.0); })}; invoke(t228995, NM(3438), SITE(144412), t228996, uint32_t(1)); }); });
}
if (equal(e_93138, Value(25.0))) {
(void)({ const double t228998 = 0.0; set(self, NM(3416), Value(t228998), SITE(144413)); t228998; });
}
if (equal(e_93138, Value(23.0))) {
(void)({ const bool t228999 = true; set(self, NM(350), Value(t228999), SITE(144414)); t228999; });
}
if (equal(e_93138, Value(16.0))) {
(void)({ const Value t229000 = b_93140; set(self, NM(3429), t229000, SITE(144415)); t229000; });
}
if (equal(e_93138, Value(101.0))) {
(void)({ const bool t229001 = true; set(self, NM(2001), Value(t229001), SITE(144416)); t229001; });
}
if (equal(e_93138, Value(102.0))) {
(void)({ const bool t229002 = true; set(self, NM(2002), Value(t229002), SITE(144417)); t229002; });
}
if (truthy(({ const Value t229008 = ({ const Value t229006 = ({ const Value t229005 = ({ const Value t229004 = ({ const bool t229003 = less(e_93138, Value(100.0), 1); !t229003 ? Value(t229003) : get(self, NM(2337), SITE(144418)); }); !truthy(t229004) ? t229004 : Value(!truthy(lengthOf(get(self, NM(129), SITE(144419)), SITE(144420)))); }); !truthy(t229005) ? t229005 : Value(!truthy(get(self, NM(1976), SITE(144421)))); }); !truthy(t229006) ? t229006 : get(get(self, NM(2405), SITE(144422)), NM(1100), SITE(144423)); }); !truthy(t229008) ? t229008 : Value(!truthy(({ const Value t229007 = get(self, NM(2853), SITE(144424)); !truthy(t229007) ? t229007 : Value(equal(get(get(self, NM(2853), SITE(144425)), NM(56), SITE(144426)), TX(13717))); }))); }))) {
(void)({ const Value t229009 = made(SHAPE(2192), {Value(0.0), (equal(e_93138, Value(101.0)) ? TX(13717) : TX(959))}); set(self, NM(2853), t229009, SITE(144427)); t229009; });
}
if (equal(e_93138, Value(13.0))) {
(void)({ const Value t229010 = made(SHAPE(2193), {Value(0.0), Value(0.0), Value(0.3), Value(false), Value(0.0), get(get(g_93141, NM(1770), SITE(144428)), NM(8), SITE(144429)), Value(0.5), Value(1.0)}); set(self, NM(1770), t229010, SITE(144430)); t229010; });
}
if (equal(e_93138, Value(14.0))) {
(void)({ const Value t229011 = made(SHAPE(2194), {Value(0.0), Value(true), Value((num(add(x_93142, get(get(g_93141, NM(1770), SITE(144431)), NM(7), SITE(144432)))) - 3.0)), Value(1.4), Value((num(v_93143) * 0.85)), Value(3.5), Value(0.0)}); set(self, NM(1770), t229011, SITE(144433)); t229011; });
}
if (equal(e_93138, Value(19.0))) {
(void)({ const double t229012 = 1.0; set(self, NM(202), Value(t229012), SITE(144434)); t229012; });
}
if (truthy(({ const Value t229014 = ({ const bool t229013 = equal(e_93138, Value(7.0)); !t229013 ? Value(t229013) : get(get(self, NM(3414), SITE(144435)), NM(2112), SITE(144436)); }); !truthy(t229014) ? t229014 : Value(less(get(get(get(self, NM(3414), SITE(144437)), NM(2112), SITE(144438)), NM(2046), SITE(144439)), Value(0.0), 1)); }))) {
(void)({ const double t229015 = 1.0; set(self, NM(3424), Value(t229015), SITE(144440)); t229015; });
}
if (equal(e_93138, Value(20.0))) {
{
(void)({ const double t229016 = 1.6; set(self, NM(202), Value(t229016), SITE(144441)); t229016; });
{ double n3_93146 = 0.0;
for (; (n3_93146 < 9.0); (n3_93146 = (n3_93146 + 1.0))) {
(void)({ const Value t229018 = self; ({ const Value t229019[] = {Value(2.0), add(x_93142, e0_93145), Value((num(get(g_93141, NM(428), SITE(144442))) * 0.6)), add(v_93143, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 1.5))), Value((1.0 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 2.0))), Value(1.1), Value(0.6)}; invoke(t229018, NM(792), SITE(144443), t229019, uint32_t(7)); }); });
} }
(void)({ const Value t229020 = get(self, NM(2405), SITE(144444)); const Value t229022 = get(t229020, NM(3436), SITE(144445)); const double t229023 = (num(t229022) - 0.5); set(t229020, NM(3436), Value(t229023), SITE(144446)); t229023; });
}
}
if ((equal(e_93138, Value(21.0)) && less(({ const Value t229024 = get(t_93144, NM(2510), SITE(144447)); !t229024.none() ? t229024 : Value(90.0); }), Value(55.0), 0))) {
{ double n3_93147 = 0.0;
for (; (n3_93147 < 5.0); (n3_93147 = (n3_93147 + 1.0))) {
(void)({ const Value t229026 = self; ({ const Value t229027[] = {Value((truthy(get(get(self, NM(3414), SITE(144448)), NM(2017), SITE(144449))) ? 2.0 : 7.0)), Value(1.4), Value(0.9)}; invoke(t229026, NM(3440), SITE(144450), t229027, uint32_t(3)); }); });
} }
}
if (equal(e_93138, Value(22.0))) {
(void)({ const Value t229028 = get(self, NM(2405), SITE(144451)); const Value t229030 = get(t229028, NM(3436), SITE(144452)); const Value t229031 = add(t229030, Value(((equal(get(self, NM(1842), SITE(144453)), Value(1.0)) ? (-1.0) : 1.0) * 0.35))); set(t229028, NM(3436), t229031, SITE(144454)); t229031; });
}
if ((equal(e_93138, Value(2.0)) || equal(e_93138, Value(3.0)))) {
(void)({ const Value t229032 = get(self, NM(2405), SITE(144455)); const Value t229034 = get(t229032, NM(3436), SITE(144456)); const Value t229035 = add(t229034, Value((0.25 * num(call(G.bi_3465, undefined, nullptr, uint32_t(0)))))); set(t229032, NM(3436), t229035, SITE(144457)); t229035; });
}
if (truthy(({ const bool t229036 = equal(e_93138, Value(24.0)); !t229036 ? Value(t229036) : get(self, NM(870), SITE(144458)); }))) {
{
(void)({ const Value t229037 = made(SHAPE(2195), {Value(0.0), Value((equal(get(self, NM(1842), SITE(144459)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2066), t229037, SITE(144460)); t229037; });
Value wx_93148 = add(x_93142, (truthy(get(get(self, NM(2066), SITE(144463)), NM(53), SITE(144464))) ? get(g_93141, NM(359), SITE(144461)) : get(g_93141, NM(552), SITE(144462)))); double s2_93149 = Jmax(4.0, std::fabs(num(({ const Value t229038 = get(self, NM(3441), SITE(144465)); truthy(t229038) ? t229038 : Value(0.0); }))));
{ double n3_93150 = 0.0;
for (; (n3_93150 < 12.0); (n3_93150 = (n3_93150 + 1.0))) {
(void)({ const Value t229040 = self; ({ const Value t229041[] = {get(G.BIT_3472, NM(1167), SITE(144466)), Value(({ double t229042 = (num(wx_93148) - 0.1); (t229042 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.15)); })), Value((0.06 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.35))), Value(({ double t229044 = ((-s2_93149) * num(({ const Value t229043[] = {Value(0.03), Value(0.24)}; call(G.between3_3466, undefined, t229043, uint32_t(2)); }))); (t229044 + ((n3_93150 > 8.0) ? (s2_93149 * 0.25) : 0.0)); })), ({ const Value t229045[] = {Value(1.0), Value(5.5)}; call(G.between3_3466, undefined, t229045, uint32_t(2)); }), ((n3_93150 < 2.0) ? ({ const Value t229046[] = {Value(0.48), Value(0.66)}; call(G.between3_3466, undefined, t229046, uint32_t(2)); }) : ((n3_93150 < 5.0) ? ({ const Value t229047[] = {Value(0.2), Value(0.32)}; call(G.between3_3466, undefined, t229047, uint32_t(2)); }) : ({ const Value t229048[] = {Value(0.06), Value(0.13)}; call(G.between3_3466, undefined, t229048, uint32_t(2)); }))), Value(((n3_93150 < 5.0) ? 0.05 : 0.04))}; invoke(t229040, NM(3155), SITE(144467), t229041, uint32_t(7)); }); });
} }
{ double n3_93151 = 0.0;
for (; (n3_93151 < 12.0); (n3_93151 = (n3_93151 + 1.0))) {
(void)({ const Value t229050 = self; ({ const Value t229051[] = {Value(0.0), wx_93148, Value(0.2), Value((-num(({ const Value t229052[] = {Value(0.0), Value(3.0)}; call(G.between3_3466, undefined, t229052, uint32_t(2)); })))), Value((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t229050, NM(792), SITE(144468), t229051, uint32_t(6)); }); });
} }
(void)({ const Value t229053 = get(self, NM(2405), SITE(144469)); const Value t229055 = get(t229053, NM(3436), SITE(144470)); const Value t229056 = add(t229055, Value(0.5)); set(t229053, NM(3436), t229056, SITE(144471)); t229056; });
(void)({ const Value t229057 = get(self, NM(2405), SITE(144472)); const Value t229059 = get(t229057, NM(3435), SITE(144473)); const double t229060 = (num(t229059) - 0.4); set(t229057, NM(3435), Value(t229060), SITE(144474)); t229060; });
}
} else {
if (equal(e_93138, Value(24.0))) {
{
(void)({ const Value t229061 = made(SHAPE(2195), {Value(0.0), Value((equal(get(self, NM(1842), SITE(144475)), Value(1.0)) ? 1.0 : 0.0))}); set(self, NM(2066), t229061, SITE(144476)); t229061; });
Value wx_93152 = add(x_93142, (truthy(get(get(self, NM(2066), SITE(144479)), NM(53), SITE(144480))) ? get(g_93141, NM(359), SITE(144477)) : get(g_93141, NM(552), SITE(144478))));
{ double n3_93153 = 0.0;
for (; (n3_93153 < 10.0); (n3_93153 = (n3_93153 + 1.0))) {
(void)({ const Value t229063 = self; ({ const Value t229064[] = {get(G.BIT_3472, NM(1167), SITE(144481)), add(wx_93152, Value((num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 0.2))), Value((0.1 + (num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 0.5))), Value((num(v_93143) * num(({ const Value t229065[] = {Value(0.4), Value(0.95)}; call(G.between3_3466, undefined, t229065, uint32_t(2)); })))), ({ const Value t229066[] = {Value(1.0), Value(5.0)}; call(G.between3_3466, undefined, t229066, uint32_t(2)); }), ((n3_93153 < 2.0) ? ({ const Value t229067[] = {Value(0.45), Value(0.7)}; call(G.between3_3466, undefined, t229067, uint32_t(2)); }) : ((n3_93153 < 5.0) ? ({ const Value t229068[] = {Value(0.18), Value(0.32)}; call(G.between3_3466, undefined, t229068, uint32_t(2)); }) : ({ const Value t229069[] = {Value(0.06), Value(0.13)}; call(G.between3_3466, undefined, t229069, uint32_t(2)); }))), Value(((n3_93153 < 5.0) ? 0.05 : 0.04))}; invoke(t229063, NM(3155), SITE(144482), t229064, uint32_t(7)); }); });
} }
{ double n3_93154 = 0.0;
for (; (n3_93154 < 12.0); (n3_93154 = (n3_93154 + 1.0))) {
(void)({ const Value t229071 = self; ({ const Value t229072[] = {Value(0.0), wx_93152, Value(0.2), Value(({ double t229073 = (num(v_93143) * 0.6); (t229073 + (num(call(G.bi_3465, undefined, nullptr, uint32_t(0))) * 2.0)); })), Value((num(call(G.rnd2_3464, undefined, nullptr, uint32_t(0))) * 2.0)), Value(1.4)}; invoke(t229071, NM(792), SITE(144483), t229072, uint32_t(6)); }); });
} }
}
}
}
return undefined;
}
// opening 139598
Value w16017(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93710 = c[0]; Value ox_93711 = c[1]; Value y_93712 = c[2]; Value k_93713 = c[3]; 
Value q2_93714 = get(self, NM(849), SITE(146131)); const Value t231010 = listOf(get(self, NM(538), SITE(146132))); Value sx_93715 = element(t231010, 0.0); Value sy_93716 = element(t231010, 1.0);
(void)({ const Value t231011 = x_93710; invoke(t231011, NM(31), SITE(146133), nullptr, uint32_t(0)); });
(void)({ const Value t231012 = x_93710; invoke(t231012, NM(159), SITE(146134), nullptr, uint32_t(0)); });
(void)({ const Value t231013 = self; ({ const Value t231014[] = {x_93710, ox_93711, y_93712, k_93713}; invoke(t231013, NM(1079), SITE(146135), t231014, uint32_t(4)); }); });
(void)({ const Value t231015 = TX(252); set(x_93710, NM(25), t231015, SITE(146136)); t231015; });
(void)({ const Value t231016 = x_93710; invoke(t231016, NM(161), SITE(146137), nullptr, uint32_t(0)); });
(void)({ const Value t231017 = x_93710; invoke(t231017, NM(31), SITE(146138), nullptr, uint32_t(0)); });
(void)({ const Value t231018 = x_93710; invoke(t231018, NM(290), SITE(146139), nullptr, uint32_t(0)); });
(void)({ const Value t231019 = TX(13741); set(x_93710, NM(25), t231019, SITE(146140)); t231019; });
(void)({ const Value t231020 = x_93710; ({ const Value t231021[] = {f16018(get(q2_93714, NM(222), SITE(146141)), ox_93711, k_93713), Value(f16019(Value((num(get(q2_93714, NM(13), SITE(146142))) - 0.05)), y_93712, k_93713)), Value((({ Value t231022 = get(q2_93714, NM(223), SITE(146143)); (num(t231022) - num(get(q2_93714, NM(222), SITE(146144)))); }) * num(k_93713))), Value(((({ Value t231023 = get(q2_93714, NM(13), SITE(146145)); (num(t231023) - num(get(q2_93714, NM(652), SITE(146146)))); }) - 0.02) * num(k_93713)))}; invoke(t231020, NM(44), SITE(146147), t231021, uint32_t(4)); }); });
(void)({ const Value t231024 = TX(82); set(x_93710, NM(157), t231024, SITE(146148)); t231024; });
(void)({ const Value t231025 = TX(82); set(x_93710, NM(156), t231025, SITE(146149)); t231025; });
for (Walk t231026(listed({listed({TX(1521), Value(0.19)}), listed({TX(3884), Value(0.15)})})); t231026.next();) { const Value t231027 = listOf(t231026.now()); Value c2_93721 = element(t231027, 0.0); Value w_93722 = element(t231027, 1.0);
{
(void)({ const Value t231028 = c2_93721; set(x_93710, NM(158), t231028, SITE(146150)); t231028; });
(void)({ const double t231029 = (num(w_93722) * num(k_93713)); set(x_93710, NM(162), Value(t231029), SITE(146151)); t231029; });
(void)({ const Value t231030 = x_93710; invoke(t231030, NM(159), SITE(146152), nullptr, uint32_t(0)); });
(void)({ const Value t231031 = x_93710; ({ const Value t231032[] = {f16018(add(sx_93715, Value(0.3)), ox_93711, k_93713), Value(f16019(Value((num(sy_93716) - 0.12)), y_93712, k_93713))}; invoke(t231031, NM(166), SITE(146153), t231032, uint32_t(2)); }); });
(void)({ const Value t231033 = x_93710; ({ const Value t231034[] = {f16018(Value((num(sx_93715) - 0.1)), ox_93711, k_93713), Value(f16019(Value((num(sy_93716) - 0.17)), y_93712, k_93713))}; invoke(t231033, NM(165), SITE(146154), t231034, uint32_t(2)); }); });
(void)({ const Value t231035 = x_93710; ({ const Value t231036[] = {f16018(Value((num(sx_93715) - 0.27)), ox_93711, k_93713), Value(f16019(add(sy_93716, Value(0.38)), y_93712, k_93713))}; invoke(t231035, NM(165), SITE(146155), t231036, uint32_t(2)); }); });
(void)({ const Value t231037 = x_93710; invoke(t231037, NM(163), SITE(146156), nullptr, uint32_t(0)); });
(void)({ const double t231038 = ((num(w_93722) * 0.72) * num(k_93713)); set(x_93710, NM(162), Value(t231038), SITE(146157)); t231038; });
(void)({ const Value t231039 = x_93710; invoke(t231039, NM(159), SITE(146158), nullptr, uint32_t(0)); });
(void)({ const Value t231040 = x_93710; ({ const Value t231041[] = {f16018(Value((num(sx_93715) - 0.3)), ox_93711, k_93713), Value(f16019(add(sy_93716, Value(0.58)), y_93712, k_93713))}; invoke(t231040, NM(166), SITE(146159), t231041, uint32_t(2)); }); });
(void)({ const Value t231042 = x_93710; ({ const Value t231043[] = {f16018(Value((num(sx_93715) - 0.31)), ox_93711, k_93713), Value(f16019(add(sy_93716, Value(0.64)), y_93712, k_93713))}; invoke(t231042, NM(165), SITE(146160), t231043, uint32_t(2)); }); });
(void)({ const Value t231044 = x_93710; invoke(t231044, NM(163), SITE(146161), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231045 = TX(3907); set(x_93710, NM(158), t231045, SITE(146162)); t231045; });
(void)({ const double t231046 = Jmax(1.0, (0.03 * num(k_93713))); set(x_93710, NM(162), Value(t231046), SITE(146163)); t231046; });
(void)({ const Value t231047 = x_93710; invoke(t231047, NM(159), SITE(146164), nullptr, uint32_t(0)); });
(void)({ const Value t231048 = x_93710; ({ const Value t231049[] = {f16018(add(sx_93715, Value(0.5)), ox_93711, k_93713), Value(f16019(add(sy_93716, Value(0.12)), y_93712, k_93713))}; invoke(t231048, NM(166), SITE(146165), t231049, uint32_t(2)); }); });
(void)({ const Value t231050 = x_93710; ({ const Value t231051[] = {f16018(add(sx_93715, Value(0.37)), ox_93711, k_93713), Value(f16019(add(sy_93716, Value(0.45)), y_93712, k_93713))}; invoke(t231050, NM(165), SITE(146166), t231051, uint32_t(2)); }); });
(void)({ const Value t231052 = x_93710; invoke(t231052, NM(163), SITE(146167), nullptr, uint32_t(0)); });
(void)({ const Value t231053 = TX(2622); set(x_93710, NM(25), t231053, SITE(146168)); t231053; });
(void)({ const Value t231054 = x_93710; invoke(t231054, NM(159), SITE(146169), nullptr, uint32_t(0)); });
(void)({ const Value t231055 = x_93710; ({ const Value t231056[] = {f16018(add(get(q2_93714, NM(223), SITE(146170)), Value(0.1)), ox_93711, k_93713), Value(f16019(add(get(q2_93714, NM(652), SITE(146171)), Value(0.02)), y_93712, k_93713))}; invoke(t231055, NM(166), SITE(146172), t231056, uint32_t(2)); }); });
(void)({ const Value t231057 = x_93710; ({ const Value t231058[] = {f16018(add(sx_93715, Value(0.6)), ox_93711, k_93713), Value(f16019(get(q2_93714, NM(652), SITE(146173)), y_93712, k_93713))}; invoke(t231057, NM(165), SITE(146174), t231058, uint32_t(2)); }); });
(void)({ const Value t231059 = x_93710; ({ const Value t231060[] = {f16018(add(sx_93715, Value(0.66)), ox_93711, k_93713), Value(f16019(Value((num(sy_93716) - 0.05)), y_93712, k_93713))}; invoke(t231059, NM(165), SITE(146175), t231060, uint32_t(2)); }); });
(void)({ const Value t231061 = x_93710; ({ const Value t231062[] = {f16018(add(get(q2_93714, NM(223), SITE(146176)), Value(0.1)), ox_93711, k_93713), Value(f16019(Value((num(sy_93716) - 0.2)), y_93712, k_93713))}; invoke(t231061, NM(165), SITE(146177), t231062, uint32_t(2)); }); });
(void)({ const Value t231063 = x_93710; invoke(t231063, NM(161), SITE(146178), nullptr, uint32_t(0)); });
(void)({ const Value t231065 = ({ const Value t231064 = get(self, NM(1019), SITE(146179)); truthy(t231064) ? t231064 : G.FILL2_4201; }); set(x_93710, NM(25), t231065, SITE(146180)); t231065; });
(void)({ const Value t231066 = x_93710; ({ const Value t231067[] = {f16018(Value((num(get(q2_93714, NM(222), SITE(146181))) - 0.1)), ox_93711, k_93713), Value(f16019(add(get(q2_93714, NM(528), SITE(146182)), Value(0.045)), y_93712, k_93713)), Value(((({ Value t231068 = get(q2_93714, NM(223), SITE(146183)); (num(t231068) - num(get(q2_93714, NM(222), SITE(146184)))); }) + 0.2) * num(k_93713))), Value((0.06 * num(k_93713)))}; invoke(t231066, NM(44), SITE(146185), t231067, uint32_t(4)); }); });
(void)({ const Value t231069 = TX(4104); set(x_93710, NM(25), t231069, SITE(146186)); t231069; });
(void)({ const Value t231070 = x_93710; ({ const Value t231071[] = {f16018(Value((num(get(q2_93714, NM(222), SITE(146187))) - 0.1)), ox_93711, k_93713), Value(f16019(add(get(q2_93714, NM(528), SITE(146188)), Value(0.045)), y_93712, k_93713)), Value(((({ Value t231072 = get(q2_93714, NM(223), SITE(146189)); (num(t231072) - num(get(q2_93714, NM(222), SITE(146190)))); }) + 0.2) * num(k_93713))), Value((0.06 * num(k_93713)))}; invoke(t231070, NM(44), SITE(146191), t231071, uint32_t(4)); }); });
(void)({ const Value t231073 = x_93710; invoke(t231073, NM(38), SITE(146192), nullptr, uint32_t(0)); });
(void)({ const Value t231074 = x_93710; invoke(t231074, NM(159), SITE(146193), nullptr, uint32_t(0)); });
(void)({ const Value t231075 = self; ({ const Value t231076[] = {x_93710, ox_93711, y_93712, k_93713}; invoke(t231075, NM(1079), SITE(146194), t231076, uint32_t(4)); }); });
(void)({ const Value t231078 = ({ const Value t231077 = self; invoke(t231077, NM(484), SITE(146195), nullptr, uint32_t(0)); }); set(x_93710, NM(158), t231078, SITE(146196)); t231078; });
(void)({ const double t231079 = 1.0; set(x_93710, NM(162), Value(t231079), SITE(146197)); t231079; });
(void)({ const Value t231080 = TX(82); set(x_93710, NM(156), t231080, SITE(146198)); t231080; });
(void)({ const Value t231081 = x_93710; invoke(t231081, NM(163), SITE(146199), nullptr, uint32_t(0)); });
(void)({ const Value t231082 = x_93710; invoke(t231082, NM(38), SITE(146200), nullptr, uint32_t(0)); });
return undefined;
}
// function 139780
Value w16036(const Call& c) { (void)c;     Value h4_93836 = c[0]; 
return h4_93836;
}
// one 139844
Value w16045(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93854 = c[0]; Value v_93855 = c[1]; Value a2_93856 = c[2]; 
Value T4_93857 = get(self, NM(284), SITE(146400)); Value B12_93858 = get(a2_93856, NM(88), SITE(146401));
(void)({ const Value t231348 = (truthy(({ const Value t231347 = T4_93857; truthy(t231347) ? t231347 : get(self, NM(2543), SITE(146407)); })) ? ({ Obj* t231341 = object(3); copyInto(t231341, B12_93858); t231341->put(NM(48), ({ const Value t231342 = get(self, NM(2543), SITE(146402)); truthy(t231342) ? t231342 : get(B12_93858, NM(48), SITE(146403)); })); copyInto(t231341, (truthy(T4_93857) ? ({ const Value t231343 = global(NM(50), SITE(146404)); ({ const Value t231344[] = {({ const Value t231345 = listed({TX(657), TX(2492), TX(748), TX(13747), TX(13748), TX(4751)}); ({ const Value t231346[] = {Value(function(w16046, "", 1, {T4_93857, B12_93858}, 2))}; invoke(t231345, NM(16), SITE(146405), t231346, uint32_t(1)); }); })}; invoke(t231343, NM(1080), SITE(146406), t231344, uint32_t(1)); }); }) : Value(0.0))); Value{t231341}; }) : B12_93858); set(a2_93856, NM(91), t231348, SITE(146408)); t231348; });
Value X_93859 = ({ const Value t231349 = v_93855; ({ const Value t231350[] = {get(a2_93856, NM(7), SITE(146409))}; invoke(t231349, NM(83), SITE(146410), t231350, uint32_t(1)); }); }); Value k_93860 = get(v_93855, NM(135), SITE(146411)); double late3_93861 = ({ Value t231352 = get(a2_93856, NM(1134), SITE(146412)); (num(t231352) - num(({ const Value t231351 = get(a2_93856, NM(854), SITE(146413)); truthy(t231351) ? t231351 : Value(0.0); }))); });
if (((less(X_93859, Value((-40.0)), 0) || less(X_93859, add(get(v_93855, NM(4), SITE(146414)), Value(40.0)), 1)) || (late3_93861 < 0.0))) {
return undefined;
}
if (truthy(get(a2_93856, NM(3406), SITE(146415)))) {
(void)({ const Value t231354 = ({ const Value t231353[] = {Value((late3_93861 / num(get(a2_93856, NM(3406), SITE(146416)))))}; call(G.clamp18_4203, undefined, t231353, uint32_t(1)); }); set(a2_93856, NM(606), t231354, SITE(146417)); t231354; });
}
if (truthy(({ const Value t231357 = ({ const Value t231356 = get(a2_93856, NM(979), SITE(146418)); !truthy(t231356) ? t231356 : Value(({ Value t231355 = get(a2_93856, NM(1134), SITE(146419)); less(t231355, get(a2_93856, NM(979), SITE(146420)), 0); })); }); !truthy(t231357) ? t231357 : Value(!truthy(get(a2_93856, NM(2466), SITE(146421)))); }))) {
return undefined;
}
(void)({ const Value t231358 = x_93854; invoke(t231358, NM(31), SITE(146422), nullptr, uint32_t(0)); });
if (truthy(({ const Value t231360 = get(a2_93856, NM(979), SITE(146423)); !truthy(t231360) ? t231360 : Value(({ Value t231359 = get(a2_93856, NM(1134), SITE(146424)); less(t231359, get(a2_93856, NM(979), SITE(146425)), 0); })); }))) {
{
Value d_93863 = get(self, NM(859), SITE(146426)); Value ox_93864 = ({ const Value t231361 = v_93855; ({ const Value t231362[] = {get(self, NM(222), SITE(146427))}; invoke(t231361, NM(83), SITE(146428), t231362, uint32_t(1)); }); });
(void)({ const Value t231363 = x_93854; invoke(t231363, NM(159), SITE(146429), nullptr, uint32_t(0)); });
if (truthy(({ const Value t231364 = get(self, NM(849), SITE(146430)); !truthy(t231364) ? t231364 : get(a2_93856, NM(2466), SITE(146431)); }))) {
{
(void)({ const Value t231365 = self; ({ const Value t231366[] = {x_93854, ox_93864, get(v_93855, NM(8), SITE(146432)), k_93860}; invoke(t231365, NM(1079), SITE(146433), t231366, uint32_t(4)); }); });
if (({ Value t231367 = get(a2_93856, NM(1134), SITE(146434)); less(t231367, Value((num(get(a2_93856, NM(979), SITE(146435))) * 0.7)), 1); })) {
(void)({ const Value t231368 = x_93854; ({ const Value t231369[] = {add(ox_93864, Value((num(element(d_93863, 0.0)) * num(k_93860)))), Value(({ Value t231370 = get(v_93855, NM(8), SITE(146436)); (num(t231370) - (num(add(element(d_93863, 2.0), Value(0.02))) * num(k_93860))); })), Value((({ Value t231371 = element(d_93863, 1.0); (num(t231371) - num(element(d_93863, 0.0))); }) * num(k_93860))), Value((num(element(d_93863, 2.0)) * num(k_93860)))}; invoke(t231368, NM(214), SITE(146437), t231369, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t231372 = x_93854; ({ const Value t231373[] = {add(ox_93864, Value((num(element(d_93863, 0.0)) * num(k_93860)))), Value(({ Value t231374 = get(v_93855, NM(8), SITE(146438)); (num(t231374) - (num(element(d_93863, 3.0)) * num(k_93860))); })), Value((({ Value t231375 = element(d_93863, 1.0); (num(t231375) - num(element(d_93863, 0.0))); }) * num(k_93860))), Value((({ Value t231377 = element(d_93863, 3.0); (num(t231377) - num((({ Value t231376 = get(a2_93856, NM(1134), SITE(146439)); less(t231376, Value((num(get(a2_93856, NM(979), SITE(146440))) * 0.75)), 1); }) ? Value(0.0) : element(d_93863, 2.0)))); }) * num(k_93860)))}; invoke(t231372, NM(214), SITE(146441), t231373, uint32_t(4)); }); });
}
(void)({ const Value t231378 = x_93854; invoke(t231378, NM(290), SITE(146442), nullptr, uint32_t(0)); });
}
}
(void)f4710(x_93854, X_93859, get(v_93855, NM(8), SITE(146443)), k_93860, a2_93856);
(void)({ const Value t231379 = x_93854; invoke(t231379, NM(38), SITE(146444), nullptr, uint32_t(0)); });
return undefined;
}
// outside 140311
Value w16075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(56), SITE(146974)), TX(13761)) && less(get(get(self, NM(221), SITE(146975)), NM(169), SITE(146976)), Value(0.8), 1)));
}
// over_ 140427
Value w16080(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_94121 = c[0]; Value L3_94122 = c[1]; 
Value m3_94123 = get(self, NM(235), SITE(147174)); Value C5_94124 = get(self, NM(128), SITE(147175)); double x12_94125 = (num(get(C5_94124, NM(58), SITE(147176))) / 2.0); double hc_94126 = (num(get(C5_94124, NM(182), SITE(147177))) * 0.42); double R22_94127 = (({ double t232230 = Jpow(num(get(C5_94124, NM(58), SITE(147178))), 2.0); (t232230 + Jpow(num(get(C5_94124, NM(182), SITE(147179))), 2.0)); }) / 12.0); Value box10_94128 = listed({listed({Value((-x12_94125)), Value(0.25)}), listed({get(C5_94124, NM(552), SITE(147180)), Value(0.0)}), listed({get(C5_94124, NM(359), SITE(147181)), Value(0.0)}), listed({Value(x12_94125), Value(0.3)}), listed({Value(((-x12_94125) * 0.72)), Value((num(get(C5_94124, NM(182), SITE(147182))) * 0.72))}), listed({Value(((-x12_94125) * 0.25)), get(C5_94124, NM(182), SITE(147183))}), listed({Value((x12_94125 * 0.2)), get(C5_94124, NM(182), SITE(147184))}), listed({Value((x12_94125 * 0.8)), Value((num(get(C5_94124, NM(182), SITE(147185))) * 0.62))})}); double S37_94129 = std::sin(num(get(m3_94123, NM(1728), SITE(147186)))); double K_94130 = std::cos(num(get(m3_94123, NM(1728), SITE(147187))));
double low9_94131 = 1000000000.0; double at14_94132 = 0.0;
for (Walk t232231(box10_94128); t232231.next();) { const Value t232232 = listOf(t232231.now()); Value a2_94136 = element(t232232, 0.0); Value b_94137 = element(t232232, 1.0);
{
double y_94138 = ({ double t232233 = (num(a2_94136) * S37_94129); (t232233 + (num(b_94137) * K_94130)); });
if ((y_94138 < low9_94131)) {
{
(void)(low9_94131 = y_94138);
(void)(at14_94132 = ({ double t232234 = (num(a2_94136) * K_94130); (t232234 - (num(b_94137) * S37_94129)); }));
}
}
}
}
double cx_94133 = ((-hc_94126) * S37_94129); double d_94134 = (cx_94133 - at14_94132); Value was_94135 = get(self, NM(188), SITE(147188));
(void)({ const double t232235 = (-low9_94131); set(self, NM(642), Value(t232235), SITE(147189)); t232235; });
(void)({ const Value t232236 = m3_94123; const Value t232238 = get(t232236, NM(3487), SITE(147190)); const Value t232239 = add(t232238, Value(((((-G.G14_4284) * d_94134) / ((R22_94127 + (d_94134 * d_94134)) + ((hc_94126 * hc_94126) * 0.5))) * num(h4_94121)))); set(t232236, NM(3487), t232239, SITE(147191)); t232239; });
if ((!truthy(get(self, NM(761), SITE(147192))) && less(get(m3_94123, NM(1728), SITE(147193)), Value(1.35), 0))) {
(void)({ const Value t232240 = m3_94123; const Value t232242 = get(t232240, NM(3487), SITE(147194)); const Value t232243 = add(t232242, Value((6.5 * num(h4_94121)))); set(t232240, NM(3487), t232243, SITE(147195)); t232243; });
}
if ((!equal(was_94135, ({ 0.0; undefined; })) && (std::fabs((at14_94132 - num(was_94135))) > 0.5))) {
{
(void)({ const Value t232244 = m3_94123; const Value t232246 = get(t232244, NM(3487), SITE(147196)); const double t232247 = (num(t232246) * 0.52); set(t232244, NM(3487), Value(t232247), SITE(147197)); t232247; });
if (less(get(m3_94123, NM(1728), SITE(147198)), Value(1.2), 1)) {
{
(void)({ const double t232248 = 1.0; set(self, NM(761), Value(t232248), SITE(147199)); t232248; });
{ double i_94139 = 0.0;
for (; (i_94139 < 6.0); (i_94139 = (i_94139 + 1.0))) {
(void)({ const Value t232250 = L3_94122; ({ const Value t232251[] = {Value(5.0), ({ Value t232252 = get(m3_94123, NM(7), SITE(147200)); add(t232252, Value(at14_94132)); }), Value(0.05), Value((num(get(m3_94123, NM(2644), SITE(147201))) * 0.5)), Value(0.6), Value(1.4), Value(1.2)}; invoke(t232250, NM(792), SITE(147202), t232251, uint32_t(7)); }); });
} }
{ double i_94140 = 0.0;
for (; (i_94140 < 5.0); (i_94140 = (i_94140 + 1.0))) {
(void)({ const Value t232254 = L3_94122; ({ const Value t232255[] = {((i_94140 < 3.0) ? get(G.BIT_3472, NM(3152), SITE(147203)) : get(G.BIT_3472, NM(266), SITE(147204))), ({ Value t232256 = get(m3_94123, NM(7), SITE(147205)); add(t232256, Value(at14_94132)); }), Value(0.3), Value(({ Value t232258 = get(m3_94123, NM(2644), SITE(147206)); (num(t232258) * (0.4 + (0.5 * num(({ const Value t232257[] = {Value(i_94140)}; call(G.rand_4285, undefined, t232257, uint32_t(1)); }))))); })), Value((1.5 + (2.0 * num(({ const Value t232259[] = {Value((i_94140 + 3.0))}; call(G.rand_4285, undefined, t232259, uint32_t(1)); }))))), Value((0.06 + (0.1 * num(({ const Value t232260[] = {Value(i_94140)}; call(G.rand_4285, undefined, t232260, uint32_t(1)); }))))), Value(0.04)}; invoke(t232254, NM(3155), SITE(147207), t232255, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const double t232261 = at14_94132; set(self, NM(188), Value(t232261), SITE(147208)); t232261; });
(void)({ const Value t232262 = m3_94123; const Value t232264 = get(t232262, NM(1728), SITE(147209)); const Value t232265 = add(t232264, Value((num(get(m3_94123, NM(3487), SITE(147210))) * num(h4_94121)))); set(t232262, NM(1728), t232265, SITE(147211)); t232265; });
(void)({ const Value t232266 = m3_94123; const Value t232268 = get(t232266, NM(3487), SITE(147212)); const double t232269 = (num(t232268) * (1.0 - (0.6 * num(h4_94121)))); set(t232266, NM(3487), Value(t232269), SITE(147213)); t232269; });
(void)({ const double t232272 = Jmax(0.0, ({ Value t232271 = get(m3_94123, NM(2644), SITE(147214)); (num(t232271) - (({ double t232270 = (truthy(get(self, NM(761), SITE(147215))) ? 0.42 : 0.05); (t232270 * G.G14_4284); }) * num(h4_94121))); })); set(m3_94123, NM(2644), Value(t232272), SITE(147216)); t232272; });
(void)({ const Value t232273 = m3_94123; const Value t232275 = get(t232273, NM(7), SITE(147217)); const Value t232276 = add(t232275, Value((num(get(m3_94123, NM(2644), SITE(147218))) * num(h4_94121)))); set(t232273, NM(7), t232276, SITE(147219)); t232276; });
return undefined;
}
// brow 141028
Value w16133(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_94498 = c[0]; Value r_94499 = c[1]; 
return (truthy(get(self, NM(2401), SITE(147844))) ? ({ const Value t232965 = ({ const Value t232964 = get(get(self, NM(1448), SITE(147840)), NM(3396), SITE(147841)); truthy(t232964) ? t232964 : Value(array()); }); ({ const Value t232966[] = {Value(function(w16134, "", 2, {r_94499, l_94498}, 2)), ({ const Value t232967 = self; ({ const Value t232968[] = {l_94498, r_94499}; invoke(t232967, NM(249), SITE(147842), t232968, uint32_t(2)); }); })}; invoke(t232965, NM(498), SITE(147843), t232966, uint32_t(2)); }); }) : Value(9999.0));
}
// function 142215
Value w16268(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_95000 = c.fn->held_()[0]; Box* was_95001 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now4_95002 = ({ Value t234737 = add(get(t2_95000, NM(3509), SITE(149644)), TX(2489)); add(t234737, get(t2_95000, NM(3555), SITE(149645))); });
if (truthy(({ const bool t234738 = !equal(now4_95002, was_95001->v); !t234738 ? Value(t234738) : get(t2_95000, NM(3509), SITE(149646)); }))) {
{
(void)(was_95001->v = now4_95002);
(void)({ const Value t234739 = self; invoke(t234739, NM(84), SITE(149647), nullptr, uint32_t(0)); });
(void)({ Value t234741; t234741 = ({ const Value t234744 = ({ const Value t234742 = get(self, NM(74), SITE(149648)); ({ const Value t234743[] = {TX(13841)}; invoke(t234742, NM(2366), SITE(149649), t234743, uint32_t(1)); }); }); if (t234744.none()) goto L234740; ({ const Value t234745[] = {made(SHAPE(2255), {TX(13842), TX(11)})}; invoke(t234744, NM(3551), SITE(149650), t234745, uint32_t(1)); }); }); L234740: t234741; });
}
}
return undefined;
}
// save 142338
Value w16282(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3520), SITE(149802)), NM(3544), SITE(149803)), NM(2323), SITE(149804)), NM(2112), SITE(149805)))) {
(void)({ const Value t234889 = get(get(self, NM(3520), SITE(149806)), NM(1516), SITE(149807)); ({ const Value t234890[] = {add(TX(13937), get(self, NM(110), SITE(149808))), (truthy(get(get(get(get(self, NM(3520), SITE(149817)), NM(3544), SITE(149818)), NM(2323), SITE(149819)), NM(441), SITE(149820))) ? get(self, NM(122), SITE(149809)) : ({ Obj* t234891 = object(2); copyInto(t234891, get(self, NM(122), SITE(149810))); t234891->put(NM(441), ({ const Value t234894 = get(({ const Value t234892 = get(self, NM(3520), SITE(149811)); ({ const Value t234893[] = {get(self, NM(110), SITE(149812))}; invoke(t234892, NM(3567), SITE(149813), t234893, uint32_t(1)); }); }), NM(441), SITE(149814)); !t234894.none() ? t234894 : get(get(self, NM(122), SITE(149815)), NM(441), SITE(149816)); })); Value{t234891}; }))}; invoke(t234889, NM(179), SITE(149821), t234890, uint32_t(2)); }); });
} else {
(void)({ const Value t234895 = get(get(self, NM(3520), SITE(149822)), NM(1516), SITE(149823)); ({ const Value t234896[] = {add(TX(13937), get(self, NM(110), SITE(149824))), ({ Obj* t234897 = object(2); copyInto(t234897, ({ const Value t234898 = get(self, NM(3520), SITE(149825)); ({ const Value t234899[] = {get(self, NM(110), SITE(149826))}; invoke(t234898, NM(3567), SITE(149827), t234899, uint32_t(1)); }); })); t234897->put(NM(441), get(get(self, NM(122), SITE(149828)), NM(441), SITE(149829))); Value{t234897}; })}; invoke(t234895, NM(179), SITE(149830), t234896, uint32_t(2)); }); });
}
(void)({ const Value t234900 = get(self, NM(3520), SITE(149831)); invoke(t234900, NM(3546), SITE(149832), nullptr, uint32_t(0)); });
(void)({ const Value t234901 = self; invoke(t234901, NM(3545), SITE(149833), nullptr, uint32_t(0)); });
(void)({ const Value t234902[] = {get(self, NM(3568), SITE(149835))}; call(global(NM(1212), SITE(149834)), undefined, t234902, uint32_t(1)); });
(void)({ const Value t234904 = ({ const Value t234903[] = {Value(function(w16283, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(1028), SITE(149836)), undefined, t234903, uint32_t(2)); }); set(self, NM(3568), t234904, SITE(149837)); t234904; });
return undefined;
}
// worry 142988
Value w16327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_95158 = get(self, NM(937), SITE(150299));
if (truthy(({ const Value t235417 = ({ const Value t235416 = ({ const bool t235414 = (looseEqual(get(n3_95158, NM(3606), SITE(150300)), null) || !truthy(get(n3_95158, NM(1204), SITE(150301)))); t235414 ? Value(t235414) : get(n3_95158, NM(2043), SITE(150302)); }); truthy(t235416) ? t235416 : Value(({ Value t235415 = get(self, NM(122), SITE(150303)); less(t235415, get(n3_95158, NM(3606), SITE(150304)), 0); })); }); truthy(t235417) ? t235417 : Value(less(get(n3_95158, NM(3607), SITE(150305)), Value(2.0), 1)); }))) {
return undefined;
}
({ const Value t235418 = n3_95158; const Value t235420 = get(t235418, NM(3607), SITE(150306)); const double t235421 = (num(t235420) + 1.0); set(t235418, NM(3607), Value(t235421), SITE(150307)); t235421; });
(void)({ const Value t235424 = ({ Value t235423 = add(get(self, NM(122), SITE(150308)), Value(5.0)); add(t235423, Value((5.0 * num(({ const Value t235422 = self; invoke(t235422, NM(1267), SITE(150309), nullptr, uint32_t(0)); }))))); }); set(n3_95158, NM(3606), t235424, SITE(150310)); t235424; });
if (({ Value t235426 = ({ const Value t235425 = self; invoke(t235425, NM(1267), SITE(150311), nullptr, uint32_t(0)); }); less(t235426, Value((0.35 + (0.5 * num(get(self, NM(3572), SITE(150312)))))), 0); })) {
(void)({ const Value t235427 = self; ({ const Value t235428[] = {Value(3.0), listed({TX(13971), TX(13972), TX(13967)}), made(SHAPE(2260), {Value(0.25)})}; invoke(t235427, NM(888), SITE(150313), t235428, uint32_t(3)); }); });
}
return undefined;
}
// function 143243
Value w16350(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value S37_95235 = c.fn->held_()[0];  Value e_95247 = c[0]; 
return Value((((({ Value t235868 = get(e_95247, NM(1039), SITE(150709)); less(t235868, Value((0.36 + (0.7 * num(get(self, NM(1039), SITE(150710)))))), 2); }) && less(get(e_95247, NM(177), SITE(150711)), Value(0.0), 1)) && ({ Value t235869 = get(e_95247, NM(177), SITE(150712)); less(t235869, add(S37_95235, Value(1.0)), 2); })) && ({ double t235873 = ({ Value t235872 = get(self, NM(336), SITE(150713)); (num(t235872) - num(({ const Value t235871 = ({ Value t235870 = get(self, NM(2872), SITE(150714)); element(t235870, get(e_95247, NM(49), SITE(150715))); }); !t235871.none() ? t235871 : Value((-99.0)); }))); }); (t235873 > (G.AGAIN_4379 / 2.0)); })));
}
// function 143689
Value w16446(const Call& c) { (void)c;     Value e_95474 = c[0]; 
return Value((({ double t236821 = ({ double t236818 = ({ bool t236816 = (less(get(e_95474, NM(182), SITE(151545)), Value(900.0), 1) && less(get(e_95474, NM(182), SITE(151546)), Value(1950.0), 0)); (double(t236816) * num(({ const Value t236814 = e_95474; ({ const Value t236815[] = {TX(1854)}; invoke(t236814, NM(53), SITE(151547), t236815, uint32_t(1)); }); }))); }); (t236818 * num(({ Value t236817 = get(e_95474, NM(3657), SITE(151548)); add(t236817, get(e_95474, NM(3658), SITE(151549))); }))); }); (t236821 * num(add(Value(0.3), ({ const Value t236819 = e_95474; ({ const Value t236820[] = {Value(250.0), Value(125.0)}; invoke(t236819, NM(395), SITE(151550), t236820, uint32_t(2)); }); })))); }) * 0.8));
}
// function 143977
Value w16664(const Call& c) { (void)c;     Value e_95700 = c[0]; 
return Value(({ double t238215 = ({ double t238212 = ({ bool t238209 = less(get(e_95700, NM(182), SITE(152199)), Value(1750.0), 1); (double(t238209) * num(({ const Value t238207 = e_95700; ({ const Value t238208[] = {TX(13999)}; invoke(t238207, NM(53), SITE(152200), t238208, uint32_t(1)); }); }))); }); (t238212 * num(({ const Value t238210 = e_95700; ({ const Value t238211[] = {Value(0.0), Value(5.0)}; invoke(t238210, NM(377), SITE(152201), t238211, uint32_t(2)); }); }))); }); (t238215 * num(({ const Value t238213 = e_95700; ({ const Value t238214[] = {Value(105.0), Value(205.0)}; invoke(t238213, NM(395), SITE(152202), t238214, uint32_t(2)); }); }))); }));
}
// function 143993
Value w16679(const Call& c) { (void)c;     Value e_95715 = c[0]; 
return Value((({ double t238331 = ({ Value t238328 = ({ const Value t238324 = e_95715; ({ const Value t238325[] = {TX(1761)}; invoke(t238324, NM(53), SITE(152266), t238325, uint32_t(1)); }); }); (num(t238328) * num(({ const Value t238326 = e_95715; ({ const Value t238327[] = {Value((-2.0)), Value(4.0)}; invoke(t238326, NM(377), SITE(152267), t238327, uint32_t(2)); }); }))); }); (t238331 * num(add(Value(0.35), ({ const Value t238329 = e_95715; ({ const Value t238330[] = {Value(60.0), Value(215.0)}; invoke(t238329, NM(395), SITE(152268), t238330, uint32_t(2)); }); })))); }) * 1.7));
}
// function 144010
Value w16694(const Call& c) { (void)c;     Value e_95730 = c[0]; 
return Value(({ Value t238438 = ({ Value t238435 = ({ const Value t238431 = e_95730; ({ const Value t238432[] = {TX(182), TX(52), TX(7985), TX(1799)}; invoke(t238431, NM(53), SITE(152322), t238432, uint32_t(4)); }); }); add(t238435, Value((0.5 * num(({ const Value t238433 = e_95730; ({ const Value t238434[] = {TX(88), TX(1746), TX(199)}; invoke(t238433, NM(53), SITE(152323), t238434, uint32_t(3)); }); }))))); }); (num(t238438) * num(({ const Value t238436 = e_95730; ({ const Value t238437[] = {Value((-1.0)), Value(4.0)}; invoke(t238436, NM(377), SITE(152324), t238437, uint32_t(2)); }); }))); }));
}
// function 144084
Value w16781(const Call& c) { (void)c;     Value e_95817 = c[0]; 
return Value((equal(get(e_95817, NM(419), SITE(152657)), TX(1410)) ? 0.8 : (equal(get(e_95817, NM(419), SITE(152656)), TX(2107)) ? 0.6 : (equal(get(e_95817, NM(419), SITE(152655)), TX(156)) ? 0.5 : 0.0))));
}
// spl 144199
Value w16798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_95861 = c[0]; Value x_95862 = c[1]; Value z_95863 = c[2]; Value t239212 = c[3]; if (t239212.undef()) t239212 = Value(0.0); Value h4_95864 = t239212; 
Value e_95865 = get(self, NM(216), SITE(152805)); double d_95866 = Jmax(5.0, Jhypot({(num(x_95862) - num(get(self, NM(1752), SITE(152806)))), num(z_95863), num(h4_95864)})); double low9_95867 = (less(h4_95864, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t239221 = ({ double t239219 = ({ double t239218 = (num(L3_95861) - (20.0 * std::log10(d_95866))); (t239218 - (low9_95867 * Jmin(9.0, (d_95866 * (truthy(({ const Value t239217 = ({ const Value t239213 = get(e_95865, NM(3668), SITE(152807)); ({ const Value t239214[] = {TX(1854)}; invoke(t239213, NM(57), SITE(152808), t239214, uint32_t(1)); }); }); truthy(t239217) ? t239217 : ({ const Value t239215 = get(e_95865, NM(3668), SITE(152809)); ({ const Value t239216[] = {TX(8146)}; invoke(t239215, NM(57), SITE(152810), t239216, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t239219 - (truthy(get(e_95865, NM(3671), SITE(152811))) ? (Jmin(7.0, (1.5 + (d_95866 * 0.008))) * low9_95867) : 0.0)); }); (t239221 - (3.0 * num(({ const Value t239220[] = {Value(((num(get(e_95865, NM(273), SITE(152812))) - 4.0) / 8.0))}; call(G.lim4_4407, undefined, t239220, uint32_t(1)); })))); }));
}
// credits 144856
Value w16877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t240348 = ({ const Value t240346 = global(NM(50), SITE(153908)); ({ const Value t240347[] = {get(self, NM(3701), SITE(153909))}; invoke(t240346, NM(1294), SITE(153910), t240347, uint32_t(1)); }); }); ({ const Value t240349[] = {Value(function(w16878, "", 1, {}, 2))}; invoke(t240348, NM(16), SITE(153911), t240349, uint32_t(1)); }); });
}
// decode 145334
Value w16931(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_96373 = c[0]; 
Value c2_96374 = get(self, NM(1986), SITE(154659));
return ({ const Value t241148 = ({ const Value t241146 = ({ const Value t241144 = self; ({ const Value t241145[] = {id_96373}; invoke(t241144, NM(1206), SITE(154660), t241145, uint32_t(1)); }); }); ({ const Value t241147[] = {Value(function(w16932, "", 1, {c2_96374}, 2))}; invoke(t241146, NM(1217), SITE(154661), t241147, uint32_t(1)); }); }); ({ const Value t241149[] = {Value(function(w16934, "", 0, {}, 2))}; invoke(t241148, NM(2592), SITE(154662), t241149, uint32_t(1)); }); });
}
// function 146250
Value w17034(const Call& c) { (void)c;   const Value d_96793 = c.fn->held_()[0]; const Value more7_96769 = c.fn->held_()[1]; const Value who4_96790 = c.fn->held_()[2]; const Value all6_96795 = c.fn->held_()[3];  Value f3_96803 = c[0]; Value n3_96804 = c[1]; 
return ({ const Value t242543 = ({ const Value t242534 = ({ const Value t242533 = get(d_96793, NM(1679), SITE(155957)); truthy(t242533) ? t242533 : Value(array()); }); ({ const Value t242535[] = {add(n3_96804, Value(1.0))}; invoke(t242534, NM(277), SITE(155958), t242535, uint32_t(1)); }); }); truthy(t242543) ? t242543 : ({ const Value t242536 = more7_96769; ({ const Value t242537[] = {listed({who4_96790, f3_96803, f17031(add(n3_96804, Value(1.0)), all6_96795), ({ const Value t242538 = get(d_96793, NM(1587), SITE(155959)); truthy(t242538) ? t242538 : Value(24000.0); }), ({ Value t242540; t242540 = ({ const Value t242541 = get(d_96793, NM(850), SITE(155960)); if (t242541.none()) goto L242539; ({ const Value t242542[] = {add(n3_96804, Value(1.0))}; invoke(t242541, NM(277), SITE(155961), t242542, uint32_t(1)); }); }); L242539: t242540; })})}; invoke(t242536, NM(2), SITE(155962), t242537, uint32_t(1)); }); }); });
}
// function 146296
Value w17049(const Call& c) { (void)c;     Value a2_96841 = c[0]; Value b_96842 = c[1]; 
return Value(({ Value t242615 = element(b_96842, 1.0); (num(t242615) - num(element(a2_96841, 1.0))); }));
}
// function 146420
Value w17089(const Call& c) { (void)c;     Value c2_96939 = c[0]; 
return (equal(Value(kindOf(c2_96939)), TX(1754)) ? c2_96939 : get(c2_96939, NM(49), SITE(156217)));
}
// wipe 146430
Value w17092(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t242916(({ const Value t242917 = get(self, NM(2184), SITE(156226)); truthy(t242917) ? t242917 : Value(array()); })); t242916.next();) { Value t_96943 = t242916.now();
(void)({ const Value t242918[] = {t_96943}; call(global(NM(1212), SITE(156227)), undefined, t242918, uint32_t(1)); });
}
(void)({ const Value t242919 = Value(array()); set(self, NM(2184), t242919, SITE(156228)); t242919; });
(void)({ Value t242921; t242921 = ({ const Value t242922 = self; const Value t242923 = get(t242922, NM(3756), SITE(156229)); if (t242923.none()) goto L242920; ({ const Value t242924[] = {TX(2), Value(0.0), TX(2)}; call(t242923, t242922, t242924, uint32_t(3)); }); }); L242920: t242921; });
return undefined;
}
// X 146579
Value w17117(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_97010 = c[0]; 
return ({ Value t243084 = get(self, NM(1056), SITE(156356)); add(t243084, Value((num(m3_97010) * num(get(get(self, NM(167), SITE(156357)), NM(135), SITE(156358)))))); });
}
// site 147849
Value w17204(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t244834 = c[0]; if (t244834.undef()) t244834 = null; Value id_97533 = t244834; 
if (equal(({ const Value t244835 = get(self, NM(3769), SITE(157849)); !t244835.none() ? t244835 : null; }), id_97533)) {
return undefined;
}
(void)({ const Value t244836 = id_97533; set(self, NM(3769), t244836, SITE(157850)); t244836; });
(void)({ const Value t244837 = null; set(self, NM(119), t244837, SITE(157851)); t244837; });
return undefined;
}
// at 147875
Value w17215(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value w_97538 = c.fn->held_()[0]; const Value height_97542 = c.fn->held_()[1]; const Value a2_97541 = c.fn->held_()[2]; const Value s2_97539 = c.fn->held_()[3]; const Value H6_97540 = c.fn->held_()[4];  Value X_97548 = c[0]; Value t_97549 = c[1]; 
Value o_97550 = ({ Obj* t244873 = object(9); copyInto(t244873, ({ const Value t244874 = w_97538; ({ const Value t244875[] = {X_97548, t_97549}; invoke(t244874, NM(53), SITE(157881), t244875, uint32_t(2)); }); })); t244873->put(NM(40), f17209(X_97548, s2_97539, H6_97540, w_97538)); t244873->put(NM(391), Value(0.0)); t244873->put(NM(438), Value(0.0)); t244873->put(NM(481), Value(0.0)); t244873->put(NM(411), a2_97541); t244873->put(NM(453), null); t244873->put(NM(485), null); t244873->put(NM(99), null); Value{t244873}; }); Value h4_97551 = get(self, NM(120), SITE(157882));
if (truthy(h4_97551)) {
{
for (Keys t244876(h4_97551); t244876.next();) { Value k_97552 = t244876.now();
if (!truthy(({ const Value t244877 = G.PLACE4_4484; ({ const Value t244878[] = {k_97552}; invoke(t244877, NM(57), SITE(157883), t244878, uint32_t(1)); }); }))) {
(void)({ const Value t244879 = element(h4_97551, k_97552); put(o_97550, k_97552, t244879); t244879; });
}
}
}
}
return o_97550;
}
// q8 148198
double f17259(Value v_97850) { 
return Jround((num(v_97850) / 6.0));
}
Value w17259(const Call& c) { (void)c;  return Value(f17259(c[0])); }
// function 148609
Value w17313(const Call& c) { (void)c;   const Value T4_98169 = c.fn->held_()[0]; const Value v_98170 = c.fn->held_()[1];  Value o_98173 = c[0]; 
return Value(((((less(get(o_98173, NM(114), SITE(158989)), Value(0.0), 1) && !truthy(get(o_98173, NM(523), SITE(158990)))) && ({ Value t246159 = get(o_98173, NM(53), SITE(158991)); less(t246159, Value((num(get(T4_98169, NM(922), SITE(158992))) - 0.2)), 0); })) && ({ double t246162 = ({ Value t246160 = get(o_98173, NM(77), SITE(158993)); (num(t246160) - num(get(T4_98169, NM(77), SITE(158994)))); }); (t246162 > (((-num(({ Value t246161 = get(o_98173, NM(58), SITE(158995)); add(t246161, get(T4_98169, NM(58), SITE(158996))); }))) / 2.0) - 0.5)); })) && ({ double t246166 = ({ Value t246163 = get(o_98173, NM(77), SITE(158997)); (num(t246163) - num(get(T4_98169, NM(77), SITE(158998)))); }); (t246166 < ({ double t246165 = ((num(({ Value t246164 = get(o_98173, NM(58), SITE(158999)); add(t246164, get(T4_98169, NM(58), SITE(159000))); })) / 2.0) + 0.5); (t246165 + (Jmax(0.0, (num(v_98170) - num(get(o_98173, NM(167), SITE(159001))))) * 1.2)); })); })));
}
// rare 149334
Value w17364(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_98422 = ({ const Value t247037 = ({ Value t247034; t247034 = ({ const Value t247035 = get(self, NM(3520), SITE(159884)); const Value t247036 = get(t247035, NM(2206), SITE(159885)); if (t247036.none()) goto L247033; call(t247036, t247035, nullptr, uint32_t(0)); }); L247033: t247034; }); truthy(t247037) ? t247037 : Value(object()); });
return Value((less(({ const Value t247038 = get(c2_98422, NM(395), SITE(159886)); truthy(t247038) ? t247038 : Value(2010.0); }), Value(1990.0), 0) || less(({ const Value t247039 = get(c2_98422, NM(1836), SITE(159887)); truthy(t247039) ? t247039 : Value(0.0); }), Value(380.0), 1)));
}
// settle 149550
Value w17395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_98468 = c[0]; Value dt_98469 = c[1]; 
(void)({ const bool t247263 = ((!!truthy(({ Value t247261; t247261 = ({ const Value t247262 = get(self, NM(881), SITE(160216)); if (t247262.none()) goto L247260; get(t247262, NM(431), SITE(160217)); }); L247260: t247261; })) && (std::fabs(num(v_98468)) < 0.3)) && less(get(get(self, NM(881), SITE(160218)), NM(852), SITE(160219)), Value(9.0), 1)); set(self, NM(2819), Value(t247263), SITE(160220)); t247263; });
if (!truthy(get(self, NM(2819), SITE(160221)))) {
{
(void)({ const double t247264 = 0.0; set(self, NM(3791), Value(t247264), SITE(160222)); t247264; });
(void)({ const double t247265 = 0.0; set(self, NM(1094), Value(t247265), SITE(160223)); t247265; });
}
}
{
Value o_98471 = get(self, NM(922), SITE(160224)); Value a2_98472 = ({ Value t247267; t247267 = ({ const Value t247268 = o_98471; if (t247268.none()) goto L247266; get(t247268, NM(95), SITE(160225)); }); L247266: t247267; }); Value V3_98473 = ({ Value t247270; t247270 = ({ const Value t247271 = get(self, NM(871), SITE(160226)); if (t247271.none()) goto L247269; get(t247271, NM(322), SITE(160227)); }); L247269: t247270; });
if (truthy(({ const Value t247275 = ({ const Value t247272 = a2_98472; !truthy(t247272) ? t247272 : V3_98473; }); !truthy(t247275) ? t247275 : ({ const bool t247274 = ({ Value t247273 = get(a2_98472, NM(111), SITE(160228)); !equal(t247273, ({ 0.0; undefined; })); }); t247274 ? Value(t247274) : get(a2_98472, NM(950), SITE(160229)); }); }))) {
{
Value lo_98474 = add(element(V3_98473, 0.0), Value(4.5)); double hi_98475 = (num(element(V3_98473, 1.0)) - 4.5); double d_98476 = (less(get(a2_98472, NM(7), SITE(160233)), lo_98474, 0) ? (num(get(a2_98472, NM(7), SITE(160230))) - num(lo_98474)) : (less(get(a2_98472, NM(7), SITE(160232)), Value(hi_98475), 1) ? (num(get(a2_98472, NM(7), SITE(160231))) - hi_98475) : 0.0));
(void)({ const Value t247279 = ({ const Value t247276[] = {({ Value t247278 = get(self, NM(3791), SITE(160234)); add(t247278, Value(((num(({ const Value t247277[] = {Value(d_98476), Value((-3.0)), Value(3.0)}; call(G.clamp26_4530, undefined, t247277, uint32_t(3)); })) * num(dt_98469)) * 1.4))); }), Value((-34.0)), Value(34.0)}; call(G.clamp26_4530, undefined, t247276, uint32_t(3)); }); set(self, NM(3791), t247279, SITE(160235)); t247279; });
(void)({ const bool t247280 = true; set(self, NM(3795), Value(t247280), SITE(160236)); t247280; });
}
} else {
if (truthy(({ const bool t247281 = !truthy(o_98471); !t247281 ? Value(t247281) : get(self, NM(3795), SITE(160237)); }))) {
{
(void)({ const bool t247282 = false; set(self, NM(3795), Value(t247282), SITE(160238)); t247282; });
(void)({ const double t247283 = 0.0; set(self, NM(3791), Value(t247283), SITE(160239)); t247283; });
}
}
}
}

(void)({ const Value t247285 = (truthy(get(self, NM(2819), SITE(160241))) ? add(({ const Value t247284 = get(self, NM(523), SITE(160240)); truthy(t247284) ? t247284 : Value(0.0); }), dt_98469) : Value(0.0)); set(self, NM(523), t247285, SITE(160242)); t247285; });
(void)({ const Value t247293 = ({ Value t247291 = get(self, NM(831), SITE(160243)); double t247292 = (less(get(self, NM(523), SITE(160248)), Value(0.8), 1) ? (truthy(({ const Value t247290 = ({ const Value t247289 = ({ Value t247287; t247287 = ({ const Value t247288 = get(self, NM(871), SITE(160244)); if (t247288.none()) goto L247286; get(t247288, NM(299), SITE(160245)); }); L247286: t247287; }); !truthy(t247289) ? t247289 : Value(!truthy(get(self, NM(1094), SITE(160246)))); }); !truthy(t247290) ? t247290 : Value((std::fabs(num(get(self, NM(91), SITE(160247)))) < 4.0)); })) ? 0.12 : 1.0) : 0.0); f17396(t247291, Value(t247292), (truthy(get(self, NM(2819), SITE(160249))) ? 1.3 : 0.9), dt_98469); }); set(self, NM(831), t247293, SITE(160250)); t247293; });
(void)({ const Value t247296 = ({ Value t247294 = get(self, NM(91), SITE(160251)); Value t247295 = get(self, NM(3791), SITE(160252)); f17396(t247294, t247295, (truthy(get(self, NM(2819), SITE(160253))) ? 0.12 : 0.6), dt_98469); }); set(self, NM(91), t247296, SITE(160254)); t247296; });
return undefined;
}
// function 150131
Value w17458(const Call& c) { (void)c;   const Value L3_98792 = c.fn->held_()[0]; Box* k_98804 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_98805 = c[0]; Value i2_98806 = c[1]; 
if (({ Value t248416 = element(q2_98805, 2.0); less(t248416, element(element(L3_98792, k_98804->v), 2.0), 1); })) {
(void)(k_98804->v = i2_98806);
}
return undefined;
}
// function 150514
Value w17493(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_98908 = c[0]; 
return ({ const Value t248764 = self; ({ const Value t248765[] = {c2_98908}; invoke(t248764, NM(64), SITE(161906), t248765, uint32_t(1)); }); });
}
// lines 151648
Value w17605(const Call& c) { (void)c;     Value x_99090 = c[0]; 
return ({ Arr* t249182 = array(9); t249182->push(listed({TX(2), glue({TX(14573), (truthy(get(get(x_99090, NM(181), SITE(162308)), NM(1192), SITE(162309))) ? TX(14574) : TX(14575))})})); spread(t249182, (truthy(get(get(x_99090, NM(181), SITE(162310)), NM(1192), SITE(162311))) ? listed({listed({TX(1392), TX(1358)}), listed({TX(2), TX(14576)}), listed({TX(2453), TX(14577), TX(180)}), listed({TX(2), TX(14578)}), listed({TX(2453), TX(14579), TX(180)}), listed({TX(2), TX(14580)}), listed({TX(1392), TX(192)})}) : Value(array()))); t249182->push(listed({TX(2966), TX(14581), TX(14582)})); t249182->push(listed({TX(2966), (truthy(({ const Value t249183 = get(get(get(x_99090, NM(77), SITE(162312)), NM(1920), SITE(162313)), NM(1923), SITE(162314)); truthy(t249183) ? t249183 : get(get(get(x_99090, NM(77), SITE(162315)), NM(1920), SITE(162316)), NM(1926), SITE(162317)); })) ? TX(14583) : TX(14584)), TX(14585)})); t249182->push(listed({TX(2769), TX(14586), TX(14585)})); t249182->push(listed({TX(2), TX(14587), TX(14588)})); t249182->push(listed({TX(2769), TX(14589), TX(14585)})); t249182->push(listed({TX(1392), TX(14590)})); t249182->push(listed({TX(2), TX(14591)})); Value{t249182}; });
}
// with 152254
Value w17784(const Call& c) { Globals& G = *now_; (void)c;     Value x_99262 = c[0]; 
return made(SHAPE(2448), {glue({TX(15307), (truthy(({ const Value t249318[] = {x_99262}; call(G.comes_4578, undefined, t249318, uint32_t(1)); })) ? TX(15308) : TX(2))})});
}
// function 152562
Value w17828(const Call& c) { (void)c;     Value x_99311 = c[0]; Value y_99312 = c[1]; 
return add(x_99311, y_99312);
}
// function 152864
Value w17880(const Call& c) { (void)c;   const Value f3_99409 = c.fn->held_()[0];  Value x_99410 = c[0]; 
return Value(equal(get(x_99410, NM(181), SITE(162713)), f3_99409));
}
// told3 153073
Value w17946(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99545 = c[0]; 
return ({ const Value t249759[] = {Value(((num(({ const Value t249760 = get(car3_99545, NM(1967), SITE(162888)); truthy(t249760) ? t249760 : Value(0.0); })) - 20.0) / 70.0))}; call(G.clamp29_4595, undefined, t249759, uint32_t(1)); });
}
// wayOf 153116
Value w17961(const Call& c) { Globals& G = *now_; (void)c;     Value km_99570 = c[0]; 
return Value(Jmax(num(km_99570), ({ double t249834 = G.EVENINGKM_4749; Jmin(t249834, (num(km_99570) * G.STAND3_4750)); })));
}
// function 153327
Value w17973(const Call& c) { (void)c;     Value q2_99586 = c[0]; 
return Value(equal(get(q2_99586, NM(135), SITE(162954)), TX(3018)));
}
// sellsFor 153332
Value w17985(const Call& c) { Globals& G = *now_; (void)c;     Value i_99598 = c[0]; Value l_99599 = c[1]; 
Value c2_99600 = element(G.CARS4_4610, i_99598); Value b_99601 = ({ const Value t249876[] = {i_99598}; call(G.bodyOf_87, undefined, t249876, uint32_t(1)); });
return ({ const bool t249880 = !truthy(element(l_99599, 2.0)); t249880 ? Value(t249880) : ({ const Value t249877 = l_99599; const Value t249878 = element(t249877, Value(2.0)); ({ const Value t249879[] = {made(SHAPE(2461), {b_99601, get(c2_99600, NM(56), SITE(162972)), get(c2_99600, NM(395), SITE(162973)), Value(less(get(c2_99600, NM(1912), SITE(162974)), Value(0.0), 1))})}; call(t249878, t249877, t249879, uint32_t(1)); }); }); });
}
// function 153696
Value w18104(const Call& c) { (void)c;   const Value l_99726 = c.fn->held_()[0];  Value x_99735 = c[0]; 
return Value(!equal(x_99735, l_99726));
}
// weekly 154452
Value w18198(const Call& c) { Globals& G = *now_; (void)c;     Value l_100003 = c[0]; 
return ({ const Value t251269 = get(l_100003, NM(1895), SITE(164048)); truthy(t251269) ? t251269 : ({ const Value t251268[] = {Value(Jround((num(get(l_100003, NM(1198), SITE(164049))) * 0.015))), Value(15.0), Value(60.0)}; call(G.clamp29_4595, undefined, t251268, uint32_t(3)); }); });
}
// function 155674
Value w18314(const Call& c) { (void)c;   const Value p_100251 = c.fn->held_()[0];  const Value t252183 = listOf(c[0]); Value k_100254 = element(t252183, 0.0); Value n3_100255 = element(t252183, 1.0); 
return listed({n3_100255, ({ const Value t252184 = get(p_100251, NM(1897), SITE(164983)); ({ const Value t252185[] = {k_100254}; invoke(t252184, NM(277), SITE(164984), t252185, uint32_t(1)); }); })});
}
// function 155692
Value w18335(const Call& c) { (void)c;     Value x_100295 = c[0]; 
return get(x_100295, NM(181), SITE(165282));
}
// drawing 156820
Value w18535(const Call& c) { Globals& G = *now_; (void)c;      
return G.drawing_4912;
}
// function 157440
Value w18647(const Call& c) { Globals& G = *now_; (void)c;     Value p2_100945 = c[0]; 
(void)({ const Value t254260 = p2_100945; ({ const Value t254261[] = {Value(0.5), Value(0.62), Value(0.5)}; invoke(t254260, NM(315), SITE(167250), t254261, uint32_t(3)); }); });
(void)({ const Value t254262[] = {p2_100945}; call(G.creeper_1508, undefined, t254262, uint32_t(1)); });
return undefined;
}
// function 158170
Value w18704(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101125 = c[0]; 
(void)({ const Value t254782 = p2_101125; ({ const Value t254783[] = {listed({listed({Value(0.0), Value((-0.06))}), listed({Value(0.0), Value((-0.19))})}), G.BRASS_4957, Value(0.008)}; invoke(t254782, NM(183), SITE(167546), t254783, uint32_t(3)); }); });
(void)({ const Value t254784 = p2_101125; ({ const Value t254785[] = {Value(0.0), Value((-0.2)), Value(0.03), G.BRASS_4957}; invoke(t254784, NM(112), SITE(167547), t254785, uint32_t(4)); }); });
return undefined;
}
// function 158212
Value w18719(const Call& c) { Globals& G = *now_; (void)c;   const double a2_101147 = num(c.fn->held_()[0]); const double R3_101148 = num(c.fn->held_()[1]);  Value p_101150 = c[0]; 
(void)({ const Value t254842 = p_101150; ({ const Value t254843[] = {Value((-0.025)), Value(0.0), Value(0.05), Value(0.5), TX(3973)}; invoke(t254842, NM(126), SITE(167610), t254843, uint32_t(5)); }); });
Value l_101152 = ({ const Value t254844 = listed({Value(0.0), Value(M_PI)}); ({ const Value t254845[] = {Value(function(w18721, "", 2, {Value(a2_101147)}, 2))}; invoke(t254844, NM(67), SITE(167611), t254845, uint32_t(1)); }); });
(void)f18720(element(l_101152, 0.0), a2_101147, R3_101148, p_101150);
(void)({ const Value t254846 = p_101150; ({ const Value t254847[] = {Value(0.0), Value(0.0), Value(0.075), TX(16339)}; invoke(t254846, NM(112), SITE(167612), t254847, uint32_t(4)); }); });
(void)({ const Value t254848 = p_101150; ({ const Value t254849[] = {Value(0.0), Value(0.0), Value(0.035), G.BRASS_4957}; invoke(t254848, NM(112), SITE(167613), t254849, uint32_t(4)); }); });
(void)f18720(element(l_101152, 1.0), a2_101147, R3_101148, p_101150);
return undefined;
}
// at 158596
Value w18799(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101369 = c.fn->held_()[0]; const Value t0_101370 = c.fn->held_()[1];  Value t_101371 = c[0]; 
return made(SHAPE(2587), {({ const Value t255403 = w_101369; ({ const Value t255404[] = {t_101371}; invoke(t255403, NM(53), SITE(168032), t255404, uint32_t(1)); }); }), made(SHAPE(2588), {TX(3943), ({ const Value t255405[] = {t_101371, add(t0_101370, Value(0.6)), add(t0_101370, Value(5.0))}; call(G.on4_4947, undefined, t255405, uint32_t(3)); })})});
}
// rng5 159183
Value w18892(const Call& c) { (void)c;     Box* s2_101498 = box(c[0]); 
return Value(function(w18893, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101498), 0)}, 2));
}
// function 159194
Value w18900(const Call& c) { (void)c;   const Value k_101505 = c.fn->held_()[0];  Value q2_101506 = c[0]; 
return Value(equal(element(q2_101506, 1.0), k_101505));
}
// at 160111
Value w19012(const Call& c) { (void)c;   const Value h4_101796 = c.fn->held_()[0]; const Value g_101795 = c.fn->held_()[1];  Value t_101798 = c[0]; 
return made(SHAPE(2585), {({ const Value t256646 = h4_101796; ({ const Value t256647[] = {t_101798}; invoke(t256646, NM(53), SITE(168969), t256647, uint32_t(1)); }); }), listed({({ const Value t256648 = g_101795; ({ const Value t256649[] = {t_101798}; invoke(t256648, NM(53), SITE(168970), t256649, uint32_t(1)); }); })})});
}
// key 160436
Value w19060(const Call& c) { (void)c;     Value s2_101905 = c[0]; 
return ({ const Value t257011 = listed({TX(4449), Value(Jround(num(get(s2_101905, NM(102), SITE(169161)))))}); invoke(t257011, NM(17), SITE(169162), nullptr, uint32_t(0)); });
}
// play 160695
Value w19122(const Call& c) { Globals& G = *now_; (void)c;   const Value d_102090 = c.fn->held_()[0];  Value c2_102092 = c[0]; 
return ({ const Value t257468 = (equal(get(d_102090, NM(135), SITE(169442)), TX(2578)) ? G.smells_6882 : (equal(get(d_102090, NM(135), SITE(169441)), TX(4387)) ? G.loses_6884 : G.stops_6879)); ({ const Value t257469[] = {c2_102092, d_102090}; call(t257468, undefined, t257469, uint32_t(2)); }); });
}
// function 162245
Value w19215(const Call& c) { (void)c;   const double a2_102330 = num(c.fn->held_()[0]);  Value p_102342 = c[0]; 
return ({ const Value t257867 = p_102342; ({ const Value t257868[] = {Value((a2_102330 - 0.7)), Value(0.0), Value(function(w19216, "", 1, {}, 2))}; invoke(t257867, NM(431), SITE(169710), t257868, uint32_t(3)); }); });
}
// function 162277
Value w19230(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102371 = c[0]; 
Value w_102372 = ({ const Value t257941[] = {TX(2877), get(get(c2_102371, NM(630), SITE(169765)), NM(447), SITE(169766))}; construct(G.Way2_4924, t257941, uint32_t(2)); });
(void)({ const Value t257950 = ({ const Value t257948 = ({ const Value t257946 = ({ const Value t257944 = ({ const Value t257942 = w_102372; ({ const Value t257943[] = {Value(1.0)}; invoke(t257942, NM(641), SITE(169767), t257943, uint32_t(1)); }); }); ({ const Value t257945[] = {TX(60), Value(7.0), made(SHAPE(879), {made(SHAPE(2625), {Value(0.1), Value(0.75)})})}; invoke(t257944, NM(920), SITE(169768), t257945, uint32_t(3)); }); }); ({ const Value t257947[] = {TX(926), Value(0.8)}; invoke(t257946, NM(920), SITE(169769), t257947, uint32_t(2)); }); }); ({ const Value t257949[] = {TX(686), Value(2.0)}; invoke(t257948, NM(920), SITE(169770), t257949, uint32_t(2)); }); }); invoke(t257950, NM(75), SITE(169771), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_102372, NM(122), SITE(169772)), listed({listed({Value(8.0), TX(2877), TX(16673)})}), listed({listed({Value(0.98), TX(1007), Value(0.0), Value(0.2)}), listed({Value(4.91), TX(1007), Value(0.0), Value(0.2)})}), Value(function(w19231, "at", 1, {w_102372, c2_102371}, 2))});
}
// function 162552
Value w19324(const Call& c) { (void)c;      
return Value(1.0);
}
// constructor 162968
Value w19361(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_102712 = c[0]; Value t258853 = c[1]; if (t258853.undef()) t258853 = TX(16709); Value folder_102713 = t258853; 
(void)({ const Value t258854 = station5_102712; set(self, NM(121), t258854, SITE(170536)); t258854; });
(void)({ const Value t258855 = folder_102713; set(self, NM(3957), t258855, SITE(170537)); t258855; });
(void)({ const Value t258856 = null; set(self, NM(3958), t258856, SITE(170538)); t258856; });
(void)({ const Value t258857 = construct(global(NM(396), SITE(170539)), nullptr, uint32_t(0)); set(self, NM(3959), t258857, SITE(170540)); t258857; });
(void)({ const Value t258858 = construct(global(NM(454), SITE(170541)), nullptr, uint32_t(0)); set(self, NM(1356), t258858, SITE(170542)); t258858; });
(void)({ const Value t258859 = Value(object()); set(self, NM(1441), t258859, SITE(170543)); t258859; });
(void)({ const Value t258860 = TX(2877); set(self, NM(419), t258860, SITE(170544)); t258860; });
(void)({ const Value t258861 = Value(object()); set(self, NM(1269), t258861, SITE(170545)); t258861; });
(void)({ const Value t258862 = construct(global(NM(454), SITE(170546)), nullptr, uint32_t(0)); set(self, NM(524), t258862, SITE(170547)); t258862; });
(void)({ const Value t258863 = Value(array()); set(self, NM(2019), t258863, SITE(170548)); t258863; });
(void)({ const double t258864 = 0.0; set(self, NM(924), Value(t258864), SITE(170549)); t258864; });
(void)({ const double t258865 = 0.0; set(self, NM(1556), Value(t258865), SITE(170550)); t258865; });
(void)({ const Value t258866 = get(global(NM(14), SITE(170551)), NM(1268), SITE(170552)); set(self, NM(1267), t258866, SITE(170553)); t258866; });
(void)({ Value t258868; t258868 = ({ const Value t258869 = get(global(NM(1109), SITE(170554)), NM(5), SITE(170555)); if (t258869.none()) goto L258867; const Value t258870 = get(t258869, NM(2351), SITE(170556)); if (t258870.none()) goto L258867; ({ const Value t258871[] = {TX(6427), Value(function(w19362, "", 0, {self}, 2))}; call(t258870, t258869, t258871, uint32_t(2)); }); }); L258867: t258868; });
return self;
}
// function 163374
Value w19413(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t259458 = listOf(c[0]); Value t_102870 = element(t259458, 0.0); Value w_102871 = element(t259458, 1.0); Value when_102872 = element(t259458, 2.0); 
return listed({t_102870, w_102871, (truthy(element(G.BY_5162, when_102872)) ? when_102872 : ({ Value t259461 = ({ const Value t259460 = get(self, NM(2621), SITE(171138)); Value t259459 = get(t259460, NM(2034), SITE(171136)); if (!truthy(t259459)) { t259459 = Value(object()); set(t259460, NM(2034), t259459, SITE(171137)); } t259459; }); f5860(t259461, w_102871, when_102872, get(get(self, NM(167), SITE(171139)), NM(115), SITE(171140)), undefined); }))});
}
// at 163401
Value w19419(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_102880 = c[0]; 
return made(SHAPE(2584), {made(SHAPE(2656), {TX(2877), get(get(self, NM(445), SITE(171180)), NM(447), SITE(171181)), Value(1.0), TX(4075), t_102880, made(SHAPE(2577), {listed({Value(0.34), Value(0.06)}), Value((less(t_102880, Value(1.4), 1) ? (-0.1) : 0.05))})}), listed({Value(function(w19420, "", 1, {self}, 2))})});
}
// line 163497
Value w19432(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102913 = c[0]; Value id_102914 = c[1]; 
Value w_102915 = who4_102913; Value got_102916 = (truthy(element(G.BY_5162, id_102914)) ? id_102914 : ({ Value t259701 = ({ const Value t259700 = get(self, NM(2621), SITE(171366)); Value t259699 = get(t259700, NM(2034), SITE(171364)); if (!truthy(t259699)) { t259699 = Value(object()); set(t259700, NM(2034), t259699, SITE(171365)); } t259699; }); f5860(t259701, who4_102913, id_102914, get(get(self, NM(167), SITE(171367)), NM(115), SITE(171368)), undefined); }));
if (truthy(got_102916)) {
(void)({ const Value t259702 = self; ({ const Value t259703[] = {w_102915, got_102916}; invoke(t259702, NM(3932), SITE(171369), t259703, uint32_t(2)); }); });
}
return undefined;
}
// hold 163940
Value w19517(const Call& c) { (void)c;   const Value snd_103180 = c.fn->held_()[0];  Value q2_103184 = restArgs(c, 0); 
return ({ const Value t260587 = snd_103180; ({ Arr* t260588 = array(1); spread(t260588, q2_103184); const Value t260588r = invoke(t260587, NM(499), SITE(172257), t260588->a, uint32_t(t260588->n)); keep(t260588); t260588r; }); });
}
// function 164193
Value w19567(const Call& c) { Globals& G = *now_; (void)c;   const Value w_103307 = c.fn->held_()[0]; const Value h4_103308 = c.fn->held_()[1]; const Value s2_103309 = c.fn->held_()[2];  Value p2_103310 = c[0]; 
(void)({ const Value t260949 = p2_103310; ({ const Value t260950[] = {Value((num(w_103307) / 2.0)), Value((num(w_103307) * 0.55)), Value(0.4)}; invoke(t260949, NM(315), SITE(172621), t260950, uint32_t(3)); }); });
(void)({ const Value t260951 = p2_103310; ({ const Value t260952[] = {Value(0.0), Value(0.0), w_103307, h4_103308, TX(16781), G.INK14_5226, Value(0.01)}; invoke(t260951, NM(126), SITE(172622), t260952, uint32_t(7)); }); });
(void)({ const Value t260953 = p2_103310; ({ const Value t260954[] = {Value(((num(w_103307) / 2.0) - 0.03)), Value(0.0), Value(0.06), h4_103308, TX(16782), Value(0.0)}; invoke(t260953, NM(126), SITE(172623), t260954, uint32_t(6)); }); });
(void)({ const Value t260955 = p2_103310; ({ const Value t260956[] = {Value(0.0), Value((num(h4_103308) - 0.05)), w_103307, Value(0.05), TX(16783), Value(0.0)}; invoke(t260955, NM(126), SITE(172624), t260956, uint32_t(6)); }); });
(void)({ const Value t260957 = p2_103310; ({ const Value t260958[] = {s2_103309, Value((num(w_103307) / 2.0)), Value((num(h4_103308) * 0.32)), Value(0.075), TX(16784), TX(11), Value(600.0)}; invoke(t260957, NM(122), SITE(172625), t260958, uint32_t(7)); }); });
return undefined;
}
// live 165508
Value w19759(const Call& c) { Globals& G = *now_; (void)c;     Value p_103972 = c[0]; Value c2_103973 = c[1]; 
if (({ Value t262548 = get(c2_103973, NM(122), SITE(173609)); less(t262548, Value(G.COME_5322), 2); })) {
return undefined;
}
Value w_103974 = ({ const Value t262549 = G.bank6_5329; ({ const Value t262550[] = {c2_103973}; invoke(t262549, NM(80), SITE(173610), t262550, uint32_t(1)); }); }); double at14_103975 = ({ Value t262551 = get(w_103974, NM(83), SITE(173611)); (num(t262551) - num(get(G.TRUCK2_5327, NM(997), SITE(173612)))); }); double a2_103976 = std::asin(num(({ const Value t262552[] = {Value(({ Value t262553 = get(w_103974, NM(632), SITE(173613)); (num(t262553) / num(get(w_103974, NM(1116), SITE(173614)))); }))}; call(G.clamp46_5280, undefined, t262552, uint32_t(1)); }))); double rear2_103977 = ({ double t262555 = ({ Value t262554 = (truthy(get(w_103974, NM(470), SITE(173617))) ? get(w_103974, NM(118), SITE(173615)) : get(w_103974, NM(83), SITE(173616))); (num(t262554) - num(get(G.TRUCK2_5327, NM(997), SITE(173618)))); }); (t262555 - (num(get(w_103974, NM(1116), SITE(173619))) * std::cos(a2_103976))); }); Value r_103978 = get(element(get(get(w_103974, NM(1383), SITE(173620)), NM(580), SITE(173621)), 0.0), NM(126), SITE(173622)); double y_103979 = (-0.42);
(void)({ const Value t262556 = p_103972; ({ const Value t262557[] = {Value(0.0), Value(y_103979), Value(function(w19760, "", 1, {w_103974, Value(rear2_103977), r_103978, Value(a2_103976), c2_103973}, 2))}; invoke(t262556, NM(431), SITE(173623), t262557, uint32_t(3)); }); });
return undefined;
}
// function 166154
Value w19826(const Call& c) { (void)c;   const Value q2_104224 = c.fn->held_()[0]; const Value c2_104227 = c.fn->held_()[1];  Value p2_104249 = c[0]; 
return ({ const Value t263497 = q2_104224; ({ const Value t263498[] = {p2_104249, c2_104227}; invoke(t263497, NM(479), SITE(174549), t263498, uint32_t(2)); }); });
}
// function 167300
Value w19991(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P14_104942 = c.fn->held_()[0]; const Value live3_104945 = c.fn->held_()[1]; const Value t_104943 = c.fn->held_()[2]; const Value arm3_104946 = c.fn->held_()[3];  Value p2_104947 = c[0]; 
for (Walk t265101(get(P14_104942, NM(467), SITE(175656))); t265101.next();) { const Value t265102 = listOf(t265101.now()); Value at14_104948 = element(t265102, 0.0); Value n3_104949 = element(t265102, 1.0);
(void)({ const Value t265103 = self; ({ const Value t265104[] = {p2_104947, n3_104949, (truthy(live3_104945) ? ({ const Value t265105[] = {Value(((num(t_104943) - num(at14_104948)) / 0.39))}; call(G.clamp49_5387, undefined, t265105, uint32_t(1)); }) : Value(1.0))}; invoke(t265103, NM(467), SITE(175657), t265104, uint32_t(3)); }); });
}
if ((!looseEqual(get(P14_104942, NM(2280), SITE(175658)), null) && less(t_104943, get(P14_104942, NM(2280), SITE(175659)), 3))) {
{
double u_104950 = (num(t_104943) - num(get(P14_104942, NM(2280), SITE(175660))));
(void)({ const Value t265106 = self; ({ const Value t265107[] = {p2_104947, element(G.NAIL_5395, 0.0), add(element(G.NAIL_5395, 1.0), Value(0.004)), Value((truthy(live3_104945) ? ((0.3 * std::exp(((-2.2) * u_104950))) * std::sin((u_104950 * 7.5))) : 0.0))}; invoke(t265106, NM(836), SITE(175661), t265107, uint32_t(4)); }); });
(void)({ const Value t265108 = p2_104947; ({ const Value t265109[] = {element(G.NAIL_5395, 0.0), add(element(G.NAIL_5395, 1.0), Value(0.002)), Value(0.0045), TX(6992), G.INK19_5386, Value(0.0012)}; invoke(t265108, NM(112), SITE(175662), t265109, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t265110 = get(get(self, NM(217), SITE(175663)), NM(3153), SITE(175664)); !truthy(t265110) ? t265110 : Value((!truthy(live3_104945) || less(t_104943, get(P14_104942, NM(179), SITE(175665)), 3))); }))) {
(void)({ const Value t265111 = self; ({ const Value t265112[] = {p2_104947, element(G.CUP_5397, 0.0), Value(0.0), (truthy(({ const Value t265115 = live3_104945; !truthy(t265115) ? t265115 : Value(!looseEqual(get(P14_104942, NM(1204), SITE(175668)), null)); })) ? ({ const Value t265113 = self; ({ const Value t265114[] = {Value((num(t_104943) - num(get(P14_104942, NM(1204), SITE(175666)))))}; invoke(t265113, NM(259), SITE(175667), t265114, uint32_t(1)); }); }) : Value(0.0))}; invoke(t265111, NM(671), SITE(175669), t265112, uint32_t(4)); }); });
}
if (truthy(live3_104945)) {
{ double n3_104951 = 0.0;
for (; (n3_104951 < 4.0); (n3_104951 = (n3_104951 + 1.0))) {
{
Value u_104952 = f58(t_104943, 0.22, n3_104951, Value(4.0), undefined);
(void)({ const Value t265117 = p2_104947; ({ const Value t265118[] = {Value((0.655 + (0.008 * std::sin(({ double t265119 = (num(u_104952) * 5.0); (t265119 + n3_104951); }))))), Value((0.1 + (0.07 * num(u_104952)))), Value((0.008 + (0.016 * num(u_104952)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t265121 = (0.16 * std::sin((num(u_104952) * M_PI))); (t265121 * (1.0 - num(({ const Value t265120[] = {t_104943, Value((num(get(P14_104942, NM(75), SITE(175670))) - 1.4)), Value((num(get(P14_104942, NM(75), SITE(175671))) - 0.1))}; call(G.st3_5365, undefined, t265120, uint32_t(3)); })))); }))}; invoke(t265117, NM(314), SITE(175672), t265118, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_104946)) {
{
if (equal(get(arm3_104946, NM(499), SITE(175673)), TX(623))) {
(void)({ const Value t265122 = self; ({ const Value t265123[] = {p2_104947, Value((num(get(arm3_104946, NM(7), SITE(175674))) - 0.04)), Value(({ Value t265124 = get(arm3_104946, NM(8), SITE(175675)); (num(t265124) - num(element(G.CUP_5397, 1.0))); })), Value(0.0)}; invoke(t265122, NM(671), SITE(175676), t265123, uint32_t(4)); }); });
}
if (equal(get(arm3_104946, NM(499), SITE(175677)), TX(4624))) {
(void)({ const Value t265125 = self; ({ const Value t265126[] = {p2_104947, Value((num(get(arm3_104946, NM(7), SITE(175678))) - 0.004)), Value((num(get(arm3_104946, NM(8), SITE(175679))) - 0.012)), Value((0.12 * std::sin((num(t_104943) * 6.0))))}; invoke(t265125, NM(836), SITE(175680), t265126, uint32_t(4)); }); });
}
if (equal(get(arm3_104946, NM(499), SITE(175681)), TX(4623))) {
(void)({ const Value t265127 = p2_104947; ({ const Value t265128[] = {get(arm3_104946, NM(7), SITE(175682)), get(arm3_104946, NM(8), SITE(175683)), Value(function(w19992, "", 1, {}, 2)), Value(0.95)}; invoke(t265127, NM(431), SITE(175684), t265128, uint32_t(4)); }); });
}
(void)({ const Value t265129 = self; ({ const Value t265130[] = {p2_104947, (equal(get(arm3_104946, NM(499), SITE(175687)), TX(4623)) ? ({ Obj* t265131 = object(3); copyInto(t265131, arm3_104946); t265131->put(NM(7), add(get(arm3_104946, NM(7), SITE(175685)), Value(0.022))); t265131->put(NM(8), add(get(arm3_104946, NM(8), SITE(175686)), Value(0.036))); Value{t265131}; }) : arm3_104946)}; invoke(t265129, NM(198), SITE(175688), t265130, uint32_t(2)); }); });
}
}
return undefined;
}
// cup 167330
Value w19995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104956 = c[0]; Value a2_104957 = c[1]; Value b_104958 = c[2]; Value lit6_104959 = c[3]; 
(void)({ const Value t265146 = p_104956; ({ const Value t265147[] = {a2_104957, b_104958, Value(function(w19996, "", 1, {b_104958, lit6_104959, self}, 2))}; invoke(t265146, NM(431), SITE(175695), t265147, uint32_t(3)); }); });
return undefined;
}
// auto 167385
Value w20002(const Call& c) { Globals& G = *now_; (void)c;     Value p_104983 = c[0]; Value q2_104984 = c[1]; Value a2_104985 = c[2]; Value t265182 = c[3]; if (t265182.undef()) t265182 = Value(1.0); Value dir_104986 = t265182; Value t265183 = c[4]; if (t265183.undef()) t265183 = Value(object()); Value o_104987 = t265183; Value t265184 = c[5]; if (t265184.undef()) t265184 = Value(0.0); Value y_104988 = t265184; 
if (!truthy(y_104988)) {
(void)({ const Value t265185 = p_104983; ({ const Value t265186[] = {a2_104985, Value((num(({ const Value t265187[] = {q2_104984}; call(G.long3_5420, undefined, t265187, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t265185, NM(315), SITE(175716), t265186, uint32_t(4)); }); });
}
(void)({ const Value t265188 = p_104983; ({ const Value t265189[] = {get(q2_104984, NM(110), SITE(175717)), Value((num(a2_104985) - (num(dir_104986) * num(({ const Value t265190[] = {q2_104984}; call(G.mid4_5421, undefined, t265190, uint32_t(1)); }))))), y_104988, Value(1.0), ({ Obj* t265191 = object(4); t265191->put(NM(114), dir_104986); t265191->put(NM(1083), Value(2.0)); copyInto(t265191, (truthy(get(q2_104984, NM(267), SITE(175720))) ? made(SHAPE(1561), {get(q2_104984, NM(267), SITE(175718))}) : made(SHAPE(674), {get(q2_104984, NM(1019), SITE(175719))}))); copyInto(t265191, o_104987); Value{t265191}; })}; invoke(t265188, NM(928), SITE(175721), t265189, uint32_t(5)); }); });
return undefined;
}
// function 167773
Value w20053(const Call& c) { Globals& G = *now_; (void)c;   const Value w_105214 = c.fn->held_()[0]; const Value h4_105215 = c.fn->held_()[1]; const Value c2_105216 = c.fn->held_()[2];  Value p2_105218 = c[0]; 
(void)({ const Value t265749 = p2_105218; ({ const Value t265750[] = {Value(0.0), Value(0.0), w_105214, h4_105215, c2_105216, G.INK20_5408, Value(0.004)}; invoke(t265749, NM(126), SITE(175935), t265750, uint32_t(7)); }); });
(void)({ const Value t265751[] = {(truthy(get(p2_105218, NM(431), SITE(175936))) ? p2_105218 : p2_105218), Value(0.03), Value((num(h4_105215) - 0.06)), Value((num(w_105214) - 0.07)), Value(4.0)}; call(G.lines3_5442, undefined, t265751, uint32_t(5)); });
(void)({ const Value t265752 = p2_105218; ({ const Value t265753[] = {Value((num(w_105214) / 2.0)), Value((num(h4_105215) - 0.015)), Value(0.012), TX(16847), Value(0.0)}; invoke(t265752, NM(112), SITE(175937), t265753, uint32_t(5)); }); });
return undefined;
}
// function 168323
Value w20153(const Call& c) { (void)c;     Value p2_105456 = c[0]; 
(void)({ const Value t266416 = p2_105456; ({ const Value t266417[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t266416, NM(315), SITE(176196), t266417, uint32_t(3)); }); });
(void)({ const Value t266418 = p2_105456; ({ const Value t266419[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5565), Value(0.035)}; invoke(t266418, NM(183), SITE(176197), t266419, uint32_t(3)); }); });
for (Walk t266420(listed({Value((-0.3)), Value(0.3)})); t266420.next();) { Value d_105457 = t266420.now();
(void)({ const Value t266421 = p2_105456; ({ const Value t266422[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_105457, Value(0.0)})}), TX(5565), Value(0.03)}; invoke(t266421, NM(183), SITE(176198), t266422, uint32_t(3)); }); });
}
(void)({ const Value t266423 = p2_105456; ({ const Value t266424[] = {Value(0.02), Value(2.02), Value(function(w20154, "", 1, {}, 2)), Value((-0.3))}; invoke(t266423, NM(431), SITE(176199), t266424, uint32_t(4)); }); });
return undefined;
}
// function 168630
Value w20204(const Call& c) { Globals& G = *now_; (void)c;   const double H6_105583 = num(c.fn->held_()[0]);  Value p3_105595 = c[0]; 
(void)({ const Value t266834 = p3_105595; ({ const Value t266835[] = {TX(17486), Value(0.078), Value((H6_105583 - 0.05)), Value(0.019), TX(17485)}; invoke(t266834, NM(122), SITE(176344), t266835, uint32_t(5)); }); });
(void)({ const Value t266836 = p3_105595; ({ const Value t266837[] = {Value(0.078), Value(0.245), Value(function(w20205, "", 1, {}, 2)), Value(0.12)}; invoke(t266836, NM(431), SITE(176345), t266837, uint32_t(4)); }); });
(void)({ const Value t266838[] = {p3_105595, Value(0.015), Value(0.2), Value(0.13), Value(18.0)}; call(G.lines3_5442, undefined, t266838, uint32_t(5)); });
(void)({ const Value t266839 = p3_105595; ({ const Value t266840[] = {Value(0.165), Value(0.1), Value(0.24), Value(0.2), TX(17487), TX(17488), Value(0.0), Value(0.0025)}; invoke(t266839, NM(126), SITE(176346), t266840, uint32_t(8)); }); });
(void)({ const Value t266841 = p3_105595; ({ const Value t266842[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.1)}), listed({Value(0.405), Value(0.3)}), listed({Value(0.165), Value(0.3)})}), Value(0.0), TX(17489), Value(0.002)}; invoke(t266841, NM(221), SITE(176347), t266842, uint32_t(4)); }); });
(void)({ const Value t266843 = p3_105595; ({ const Value t266844[] = {listed({listed({Value(0.165), Value(0.1)}), listed({Value(0.405), Value(0.3)})}), TX(17490), Value(0.002)}; invoke(t266843, NM(183), SITE(176348), t266844, uint32_t(3)); }); });
(void)({ const Value t266845 = p3_105595; ({ const Value t266846[] = {listed({listed({Value(0.165), Value(0.3)}), listed({Value(0.405), Value(0.1)})}), TX(17490), Value(0.002)}; invoke(t266845, NM(183), SITE(176349), t266846, uint32_t(3)); }); });
(void)({ const Value t266847 = p3_105595; ({ const Value t266848[] = {Value(0.215), Value(0.182), Value(0.14), Value(0.036), TX(17487), Value(0.0)}; invoke(t266847, NM(126), SITE(176350), t266848, uint32_t(6)); }); });
(void)({ const Value t266849 = p3_105595; ({ const Value t266850[] = {TX(17491), Value(0.285), Value(0.192), Value(0.026), TX(17492), TX(11), Value(500.0)}; invoke(t266849, NM(122), SITE(176351), t266850, uint32_t(7)); }); });
(void)({ const Value t266851[] = {p3_105595, Value(0.165), Value(0.085), Value(0.24), Value(4.0)}; call(G.lines3_5442, undefined, t266851, uint32_t(5)); });
(void)({ const Value t266852 = p3_105595; ({ const Value t266853[] = {TX(17493), Value(0.285), Value((H6_105583 - 0.05)), Value(0.024), TX(17485)}; invoke(t266852, NM(122), SITE(176352), t266853, uint32_t(5)); }); });
(void)({ const Value t266854 = p3_105595; ({ const Value t266855[] = {TX(17494), Value(0.463), Value((H6_105583 - 0.05)), Value(0.019), TX(17485)}; invoke(t266854, NM(122), SITE(176353), t266855, uint32_t(5)); }); });
(void)({ const Value t266856 = p3_105595; ({ const Value t266857[] = {TX(17495), Value(0.0), TX(17496), Value(0.004)}; invoke(t266856, NM(217), SITE(176354), t266857, uint32_t(4)); }); });
{ double i_105598 = 0.0;
for (; (i_105598 < 19.0); (i_105598 = (i_105598 + 1.0))) {
{
(void)({ const Value t266859 = p3_105595; ({ const Value t266860[] = {Value(0.42), Value((0.28 - (i_105598 * 0.0125))), Value(0.03), Value(0.0045), TX(17497), Value(0.0)}; invoke(t266859, NM(126), SITE(176355), t266860, uint32_t(6)); }); });
(void)({ const Value t266861 = p3_105595; ({ const Value t266862[] = {Value(0.462), Value((0.28 - (i_105598 * 0.0125))), Value(0.044), Value(0.0045), (truthy(Jmod(i_105598, 2.0)) ? TX(17498) : TX(17499)), Value(0.0)}; invoke(t266861, NM(126), SITE(176356), t266862, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 169413
Value w20299(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105958 = c[0]; 
(void)({ const Value t267629 = p2_105958; ({ const Value t267630[] = {Value(0.0), Value(0.0), Value(0.5), Value(0.11), TX(17337), G.INK21_5463, Value(0.01)}; invoke(t267629, NM(126), SITE(176817), t267630, uint32_t(7)); }); });
(void)({ const Value t267631 = p2_105958; ({ const Value t267632[] = {Value(0.04), Value(0.12), Value(0.42), Value(0.34), TX(6111), G.INK21_5463, Value(0.02)}; invoke(t267631, NM(126), SITE(176818), t267632, uint32_t(7)); }); });
(void)({ const Value t267633 = p2_105958; ({ const Value t267634[] = {Value(0.08), Value(0.17), Value(0.34), Value(0.25), TX(17624), G.INK21_5463, Value(0.02)}; invoke(t267633, NM(126), SITE(176819), t267634, uint32_t(7)); }); });
(void)({ const Value t267635 = p2_105958; ({ const Value t267636[] = {TX(17625), Value(0.25), Value(0.25), Value(0.11), TX(17344), TX(11), Value(600.0)}; invoke(t267635, NM(122), SITE(176820), t267636, uint32_t(7)); }); });
return undefined;
}
// function 170407
Value w20468(const Call& c) { (void)c;     Value p_106378 = c[0]; Value w_106379 = c[1]; Value h4_106380 = c[2]; 
(void)({ const Value t268939 = p_106378; ({ const Value t268940[] = {Value((-0.1)), Value((-0.2)), add(w_106379, Value(0.2)), add(h4_106380, Value(0.4)), ({ const Value t268941 = p_106378; ({ const Value t268942[] = {Value(0.0), Value(0.0), Value(0.0), h4_106380, listed({Value(0.0), TX(17842)}), listed({Value(1.0), TX(17843)})}; invoke(t268941, NM(236), SITE(177384), t268942, uint32_t(6)); }); }), Value(0.0)}; invoke(t268939, NM(126), SITE(177385), t268940, uint32_t(6)); }); });
{ double a2_106381 = 0.02;
for (; less(Value(a2_106381), w_106379, 0); (void)(a2_106381 = (a2_106381 + 0.15))) {
(void)({ const Value t268944 = p_106378; ({ const Value t268945[] = {Value(a2_106381), Value((-0.1)), Value(0.06), add(h4_106380, Value(0.2)), TX(17844), Value(0.0)}; invoke(t268944, NM(126), SITE(177386), t268945, uint32_t(6)); }); });
} }
return undefined;
}
// function 170812
Value w20562(const Call& c) { Globals& G = *now_; (void)c;     Value p_106670 = c[0]; Value w_106671 = c[1]; Value h4_106672 = c[2]; 
(void)({ const Value t269641 = p_106670; ({ const Value t269642[] = {Value((-0.1)), Value((-0.1)), add(w_106671, Value(0.2)), add(h4_106672, Value(0.2)), ({ const Value t269643 = p_106670; ({ const Value t269644[] = {Value(0.0), Value(0.0), Value(0.0), h4_106672, listed({Value(0.0), TX(17350)}), listed({Value(1.0), TX(17967)})}; invoke(t269643, NM(236), SITE(177714), t269644, uint32_t(6)); }); }), Value(0.0)}; invoke(t269641, NM(126), SITE(177715), t269642, uint32_t(6)); }); });
{ double i_106674 = 0.0;
for (; (i_106674 < 90.0); (i_106674 = (i_106674 + 1.0))) {
(void)({ const Value t269646 = p_106670; ({ const Value t269647[] = {Value((num(({ const Value t269648[] = {Value(i_106674), Value(1.0)}; call(G.hash_224, undefined, t269648, uint32_t(2)); })) * num(w_106671))), Value((num(({ const Value t269649[] = {Value(i_106674), Value(2.0)}; call(G.hash_224, undefined, t269649, uint32_t(2)); })) * num(h4_106672))), Value(0.012), Value(0.006), (truthy(Jmod(i_106674, 2.0)) ? TX(17968) : TX(17969)), Value(0.0)}; invoke(t269646, NM(216), SITE(177716), t269647, uint32_t(6)); }); });
} }
double y_106673 = (num(h4_106672) / 2.0);
(void)({ const Value t269650 = p_106670; ({ const Value t269651[] = {Value(0.46), Value((y_106673 - 0.16)), Value(0.3), Value(0.05), TX(17970), Value(0.0)}; invoke(t269650, NM(216), SITE(177717), t269651, uint32_t(6)); }); });
(void)({ const Value t269652 = p_106670; ({ const Value t269653[] = {listed({listed({Value(0.2), Value((y_106673 - 0.16))}), listed({Value(0.72), Value((y_106673 - 0.17))}), listed({Value(0.69), Value((y_106673 + 0.15))}), listed({Value(0.24), Value((y_106673 + 0.16))})}), TX(17971), G.INK21_5463, Value(0.003)}; invoke(t269652, NM(221), SITE(177718), t269653, uint32_t(4)); }); });
(void)({ const Value t269654 = p_106670; ({ const Value t269655[] = {listed({listed({Value(0.2), Value((y_106673 - 0.16))}), listed({Value(0.72), Value((y_106673 - 0.17))}), listed({Value(0.715), Value((y_106673 - 0.12))}), listed({Value(0.207), Value((y_106673 - 0.11))})}), TX(17972), Value(0.0)}; invoke(t269654, NM(221), SITE(177719), t269655, uint32_t(3)); }); });
(void)({ const Value t269656 = p_106670; ({ const Value t269657[] = {listed({listed({Value(0.38), Value(y_106673)}), listed({Value(0.54), Value(y_106673)})}), TX(5333), Value(0.0035)}; invoke(t269656, NM(183), SITE(177720), t269657, uint32_t(3)); }); });
(void)({ const Value t269658 = p_106670; ({ const Value t269659[] = {listed({listed({Value(0.46), Value((y_106673 - 0.08))}), listed({Value(0.46), Value((y_106673 + 0.08))})}), TX(5333), Value(0.0035)}; invoke(t269658, NM(183), SITE(177721), t269659, uint32_t(3)); }); });
(void)({ const Value t269660 = p_106670; ({ const Value t269661[] = {TX(17973), Value(0.46), Value((y_106673 - 0.145)), Value(0.036), TX(3816)}; invoke(t269660, NM(122), SITE(177722), t269661, uint32_t(5)); }); });
return undefined;
}
// function 171526
Value w20683(const Call& c) { (void)c;   const Value h4_107034 = c.fn->held_()[0];  Value c2_107037 = c[0]; 
return glue({TX(18081), get(c2_107037, NM(135), SITE(178502)), TX(13916), (truthy(get(c2_107037, NM(852), SITE(178503))) ? TX(13917) : TX(2)), TX(13923), ({ const Value t270699[] = {get(c2_107037, NM(1948), SITE(178504))}; call(h4_107034, undefined, t270699, uint32_t(1)); }), TX(18082), ({ const Value t270700[] = {({ const Value t270701 = get(c2_107037, NM(852), SITE(178505)); truthy(t270701) ? t270701 : get(c2_107037, NM(476), SITE(178506)); })}; call(h4_107034, undefined, t270700, uint32_t(1)); }), TX(13909)});
}
// lands 171723
Value w20724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_107087 = get(G.Runs_4876, NM(937), SITE(178738));
if (truthy(r_107087)) {
(void)({ const Value t270940[] = {get(r_107087, NM(898), SITE(178739)), get(r_107087, NM(78), SITE(178740))}; call(G.useLands_4772, undefined, t270940, uint32_t(2)); });
}
return undefined;
}
// out 171933
Value w20747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_107126 = c[0]; 
(void)({ const Value t271214 = self; invoke(t271214, NM(2098), SITE(179043), nullptr, uint32_t(0)); });
(void)({ const Value t271215 = listed({TX(2885)}); set(self, NM(53), t271215, SITE(179044)); t271215; });
Value s2_107127 = get(self, NM(77), SITE(179045)); Value j_107128 = ({ const Value t271216 = get(s2_107127, NM(412), SITE(179046)); ({ const Value t271217[] = {Value(function(w20748, "", 1, {c2_107126}, 2))}; invoke(t271216, NM(355), SITE(179047), t271217, uint32_t(1)); }); }); Value car3_107129 = ({ const Value t271223 = ({ Value t271219; t271219 = ({ const Value t271220 = j_107128; if (t271220.none()) goto L271218; get(t271220, NM(928), SITE(179048)); }); L271218: t271219; }); truthy(t271223) ? t271223 : ({ const Value t271221 = get(s2_107127, NM(1389), SITE(179049)); ({ const Value t271222[] = {Value(function(w20749, "", 1, {c2_107126}, 2))}; invoke(t271221, NM(355), SITE(179050), t271222, uint32_t(1)); }); }); }); Value extra2_107130 = ({ Obj* t271224 = object(2); copyInto(t271224, (truthy(j_107128) ? made(SHAPE(2863), {get(j_107128, NM(49), SITE(179051))}) : Value(object()))); copyInto(t271224, (truthy(get(c2_107126, NM(1445), SITE(179053))) ? made(SHAPE(2864), {get(c2_107126, NM(1445), SITE(179052))}) : Value(object()))); Value{t271224}; });
(void)({ const Value t271225 = get(self, NM(3520), SITE(179054)); ({ const Value t271226[] = {f5112(s2_107127, car3_107129), made(SHAPE(2865), {made(SHAPE(2866), {s2_107127, ({ const Value t271227[] = {car3_107129}; call(G.tellsOf_4742, undefined, t271227, uint32_t(1)); }), ({ const Value t271231 = ({ Value t271229; t271229 = ({ const Value t271230 = j_107128; if (t271230.none()) goto L271228; get(t271230, NM(1498), SITE(179055)); }); L271228: t271229; }); truthy(t271231) ? t271231 : Value((truthy(get(c2_107126, NM(1445), SITE(179056))) ? 6.0 : 0.0)); }), (truthy(({ const Value t271232 = j_107128; truthy(t271232) ? t271232 : get(c2_107126, NM(1445), SITE(179058)); })) ? get(c2_107126, NM(1948), SITE(179057)) : TX(2)), ({ Value t271234; t271234 = ({ const Value t271235 = j_107128; if (t271235.none()) goto L271233; get(t271235, NM(861), SITE(179059)); }); L271233: t271234; }), Value(!!truthy(({ Value t271237; t271237 = ({ const Value t271238 = j_107128; if (t271238.none()) goto L271236; get(t271238, NM(928), SITE(179060)); }); L271236: t271237; }))), get(c2_107126, NM(1445), SITE(179061)), ({ const Value t271239[] = {s2_107127, (truthy(j_107128) ? get(j_107128, NM(49), SITE(179062)) : get(car3_107129, NM(49), SITE(179063)))}; call(G.roadSky_4807, undefined, t271239, uint32_t(2)); })}), Value(function(w20750, "done", 1, {c2_107126, extra2_107130, self}, 2))})}; invoke(t271225, NM(1842), SITE(179064), t271226, uint32_t(2)); }); });
return undefined;
}
// function 172044
Value w20761(const Call& c) { (void)c;     Value c2_107167 = c[0]; 
return Value(!looseEqual(get(c2_107167, NM(110), SITE(179329)), null));
}
// info 172106
Value w20793(const Call& c) { (void)c;   const Value all6_107230 = c.fn->held_()[0];  Value i_107234 = c[0]; 
return ({ const Value t271591 = all6_107230; ({ const Value t271592[] = {Value(function(w20794, "", 1, {i_107234}, 2))}; invoke(t271591, NM(355), SITE(179478), t271592, uint32_t(1)); }); });
}
// function 172251
Value w20866(const Call& c) { (void)c;     Value g_107405 = c[0]; 
return ({ Value t272136; t272136 = ({ const Value t272137 = get(g_107405, NM(74), SITE(180040)); if (t272137.none()) goto L272135; lengthOf(t272137, SITE(180041)); }); L272135: t272136; });
}
// warmth 173008
Value w20962(const Call& c) { (void)c;     Value t_107563 = c[0]; 
return Value((({ Value t272879 = get(t_107563, NM(2393), SITE(180714)); less(t272879, ({ const Value t272878 = get(t_107563, NM(2394), SITE(180715)); !t272878.none() ? t272878 : Value(78.0); }), 0); }) ? (-1.0) : (({ Value t272877 = get(t_107563, NM(2393), SITE(180712)); less(t272877, ({ const Value t272876 = get(t_107563, NM(3468), SITE(180713)); !t272876.none() ? t272876 : Value(118.0); }), 1); }) ? 1.0 : 0.0)));
}
// handName 173432
Value w21004(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t273191 = G.BIKE_5664; ({ const Value t273192[] = {get(G.S36_5579, NM(110), SITE(181060))}; invoke(t273191, NM(277), SITE(181061), t273192, uint32_t(1)); }); })) ? TX(18461) : (equal(get(G.S36_5579, NM(110), SITE(181059)), Value(1.0)) ? TX(18462) : (equal(get(G.S36_5579, NM(110), SITE(181058)), Value(15.0)) ? TX(18463) : TX(18464))));
}
// function 174249
Value w21199(const Call& c) { Globals& G = *now_; (void)c;     Value k_107830 = c[0]; 
return Value(({ Value t274135 = element(get(G.S36_5579, NM(2357), SITE(181951)), k_107830); equal(t274135, element(G.CONTROLS_5577, k_107830)); }));
}
// footer 174252
Value w21209(const Call& c) { Globals& G = *now_; (void)c;     Value k_107837 = c[0]; 
return (truthy(({ const bool t274178 = equal(k_107837, TX(4407)); t274178 ? Value(t274178) : ({ const Value t274177 = get(G.S36_5579, NM(1781), SITE(182001)); !truthy(t274177) ? t274177 : element(G.INRACE_5781, k_107837); }); })) ? glue({TX(18857)}) : glue({TX(18858), k_107837, TX(13916), (truthy(({ const Value t274172 = G.isStd_5816; const Value t274173 = element(t274172, k_107837); call(t274173, t274172, nullptr, uint32_t(0)); })) ? TX(13917) : TX(2)), TX(13923), (equal(k_107837, TX(4821)) ? add(TX(18859), get(({ Value t274174 = G.LEVELS3_4006; element(t274174, get(G.S36_5579, NM(422), SITE(181997))); }), NM(64), SITE(181998))) : TX(18860)), TX(4834), (truthy(({ const Value t274175 = call(G.flatWay_5783, undefined, nullptr, uint32_t(0)); !truthy(t274175) ? t274175 : Value(!truthy(get(G.S36_5579, NM(1781), SITE(181999)))); })) ? glue({TX(18861), (truthy(G.sure2_5817) ? TX(18862) : TX(18863)), TX(4834)}) : TX(2)), TX(18864), (truthy(({ const Value t274176 = get(G.S36_5579, NM(1781), SITE(182000)); truthy(t274176) ? t274176 : call(G.flatWay_5783, undefined, nullptr, uint32_t(0)); })) ? TX(2) : glue({TX(18865), (truthy(G.sure2_5817) ? TX(18866) : TX(18863)), TX(4834)})), TX(2687)}));
}
// function 174360
Value w21221(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sureD_5818 = Value(0.0));
if (equal(G.sheet9_5774, TX(4407))) {
(void)f6059(G.sheet9_5774, Value(true));
}
return undefined;
}
// race 174717
Value w21264(const Call& c) { Globals& G = *now_; (void)c;     Value run9_107886 = c[0]; Value o_107887 = c[1]; 
return ({ const Value t274488 = G.runs4_5831; ({ const Value t274489[] = {run9_107886, o_107887}; invoke(t274488, NM(1781), SITE(182287), t274489, uint32_t(2)); }); });
}
void endOf60() {}
extern const Place PLACES60[] = {{(const void*)f1, "tune.js:8 shiftPoints"},
{(const void*)w81, "shadows.js:40 function"},
{(const void*)w143, "germanykit.js:22 long"},
{(const void*)f235, "alpsview.js:14 q2"},
{(const void*)w328, "road.js:125 function"},
{(const void*)w371, "road.js:27 function"},
{(const void*)w439, "road.js:209 function"},
{(const void*)w547, "figure.js:171 function"},
{(const void*)w617, "figure.js:212 cuffs"},
{(const void*)w693, "fauna.js:275 function"},
{(const void*)w911, "stationlocal.js:57 function"},
{(const void*)w991, "stationlocal.js:109 function"},
{(const void*)w1216, "stationwild.js:60 function"},
{(const void*)w1251, "stationrest.js:45 function"},
{(const void*)g1299, "stationrest.js:64 function"}, {(const void*)w1299, "stationrest.js:64 function"},
{(const void*)w1312, "stationrest.js:71 function"},
{(const void*)g1386, "stationplays.js:42 rider2"}, {(const void*)w1386, "stationplays.js:42 rider2"},
{(const void*)w1400, "stationmoon.js:16 function"},
{(const void*)w1435, "stationmoon.js:30 function"},
{(const void*)f1479, "stationway.js:56 clear2"},
{(const void*)w1520, "carlines.js:78 function"},
{(const void*)w1598, "carart.js:1236 closePath"},
{(const void*)w1637, "carart.js:1356 function"},
{(const void*)f1743, "clouds.js:257 deep4"},
{(const void*)f1753, "weather.js:217 sunAt"},
{(const void*)w1815, "roadcut.js:44 function"},
{(const void*)f1820, "groundwork.js:8 groundwork"},
{(const void*)w1855, "roadpaint.js:36 function"},
{(const void*)f1923, "roadpaint.js:92 arrows"},
{(const void*)w1951, "light.js:127 function"},
{(const void*)f2015, "roadview.js:356 foam"},
{(const void*)f2079, "roadview.js:476 sunk"},
{(const void*)f2254, "roadview.js:188 seaAt"}, {(const void*)w2254, "roadview.js:188 seaAt"},
{(const void*)w2257, "roadview.js:197 function"},
{(const void*)w2263, "roadview.js:263 function"},
{(const void*)w2295, "roadview.js:296 function"},
{(const void*)w2323, "roadview.js:697 tone"},
{(const void*)w2352, "roadview.js:801 function"},
{(const void*)f2405, "nevadaview.js:92 buttes"},
{(const void*)w2457, "nevadaland.js:41 function"},
{(const void*)f2725, "asiaview.js:117 put6"},
{(const void*)w2754, "asiaview.js:155 function"},
{(const void*)f2855, "africaplaces.js:76 mat5"}, {(const void*)w2855, "africaplaces.js:76 mat5"},
{(const void*)f2884, "asiabazaar.js:44 q2"},
{(const void*)w2932, "floridaview.js:326 function"},
{(const void*)w3078, "mooncity.js:82 function"},
{(const void*)w3103, "mooncity.js:108 function"},
{(const void*)w3105, "mooncity.js:110 function"},
{(const void*)f3116, "mooncity.js:115 r"},
{(const void*)w3132, "mooncity.js:129 function"},
{(const void*)f3185, "mooncity.js:193 side7"},
{(const void*)f3249, "moonsky.js:47 comet"},
{(const void*)w3265, "moonlockview.js:42 function"},
{(const void*)f3397, "japankit.js:164 dice5"},
{(const void*)w3533, "japantokyo.js:231 has9"},
{(const void*)f3543, "japantowns.js:15 temple"},
{(const void*)f3546, "japantowns.js:19 pagoda"},
{(const void*)f3605, "japansights.js:89 ledwall"}, {(const void*)w3605, "japansights.js:89 ledwall"},
{(const void*)w3657, "coarse.js:23 function"},
{(const void*)w3757, "borewall.js:47 function"},
{(const void*)f3918, "form3.js:15 shape8"},
{(const void*)w4049, "form3.js:183 function"},
{(const void*)f4130, "storypeople.js:13 turn3"},
{(const void*)f4266, "tokyo.js:41 ok2"},
{(const void*)f4284, "cliffs.js:16 G16"},
{(const void*)w4461, "solid.js:75 function"},
{(const void*)w4525, "solid.js:135 rim4"},
{(const void*)w4535, "solid.js:141 function"},
{(const void*)f4539, "solid.js:147 sit2"},
{(const void*)w4547, "solid.js:151 function"},
{(const void*)w4678, "rear.js:61 function"},
{(const void*)f4746, "order.js:10 up6"},
{(const void*)w4904, "builder.js:59 function"},
{(const void*)w4918, "builder.js:99 function"},
{(const void*)w5011, "career.js:359 function"},
{(const void*)f5025, "career.js:375 slow5"},
{(const void*)w5044, "career.js:424 function"},
{(const void*)w5191, "career.js:924 function"},
{(const void*)w5269, "shoprudy.js:39 function"},
{(const void*)w5279, "shoprudy.js:40 function"},
{(const void*)f5285, "shoprudy.js:48 bury"},
{(const void*)w5374, "shopollie.js:65 function"},
{(const void*)w5412, "shopollie.js:131 function"},
{(const void*)w5415, "shopollie.js:132 function"},
{(const void*)w5459, "shopdrive.js:40 function"},
{(const void*)w5519, "shophome.js:64 function"},
{(const void*)w5531, "shophome.js:68 function"},
{(const void*)f5611, "shopshed.js:182 seizes"}, {(const void*)w5611, "shopshed.js:182 seizes"},
{(const void*)w5710, "shopshed.js:280 function"},
{(const void*)f5771, "shopacts.js:34 brakes"}, {(const void*)w5771, "shopacts.js:34 brakes"},
{(const void*)w5798, "shopacts.js:62 function"},
{(const void*)f5863, "shoplife.js:63 weeks3"},
{(const void*)f5964, "shopbig.js:70 filmOf3"},
{(const void*)f6089, "main.js:626 frame4"}, {(const void*)w6089, "main.js:626 frame4"},
{(const void*)w6129, "tune.js:20 function"},
{(const void*)w6167, "draw.js:113 setCar"},
{(const void*)w6185, "draw.js:168 block"},
{(const void*)w6220, "draw.js:216 draw"},
{(const void*)w6372, "dials2.js:308 max"},
{(const void*)w6402, "dials2.js:374 function"},
{(const void*)w6541, "dials.js:168 back"},
{(const void*)w6640, "dials.js:392 back"},
{(const void*)w6666, "dials.js:421 X"},
{(const void*)f6746, "dials.js:580 fits3"},
{(const void*)w6792, "clocks.js:111 on"},
{(const void*)f6811, "clocks.js:206 half5"},
{(const void*)w6829, "clocks.js:220 function"},
{(const void*)w6862, "clocks.js:274 dial"},
{(const void*)w6891, "report.js:13 way"},
{(const void*)w7061, "many.js:26 function"},
{(const void*)w7176, "germanyview.js:88 over"},
{(const void*)f7245, "germanydom.js:42 at14"},
{(const void*)w7255, "germanydom.js:54 before"},
{(const void*)f7295, "alpsview.js:37 at14"},
{(const void*)w7328, "alpsview.js:76 sawmill"},
{(const void*)w7436, "germanysights.js:95 digger"},
{(const void*)w7461, "germanysights.js:133 logistics"},
{(const void*)w7489, "germanyland.js:12 share"},
{(const void*)w7583, "germanyregions.js:48 species"},
{(const void*)w7713, "roadcars.js:23 function"},
{(const void*)w7827, "roadclose.js:34 ahead"},
{(const void*)w7832, "roadclose.js:46 function"},
{(const void*)w7896, "roadroom.js:48 list"},
{(const void*)w8060, "figure.js:35 engine"},
{(const void*)w8079, "figure.js:55 brow"},
{(const void*)w8089, "figure.js:65 harp"},
{(const void*)w8139, "figure.js:115 swat"},
{(const void*)w8144, "figure.js:120 ride"},
{(const void*)w8244, "roadside.js:49 function"},
{(const void*)w8260, "roadside.js:84 function"},
{(const void*)w8275, "roadyard.js:12 lat"},
{(const void*)w8283, "roadyard.js:41 inLane"},
{(const void*)w8306, "stationroom.js:20 constructor"},
{(const void*)w8314, "stationroom.js:24 function"},
{(const void*)w8437, "stationlocal.js:29 oddPet"},
{(const void*)w8450, "stationlocal.js:39 function"},
{(const void*)g8515, "stationplays.js:93 function"}, {(const void*)w8515, "stationplays.js:93 function"},
{(const void*)w8521, "stationplays.js:98 stop"},
{(const void*)g8584, "stationlife.js:28 go"}, {(const void*)w8584, "stationlife.js:28 go"},
{(const void*)w8648, "stationlife.js:122 near3"},
{(const void*)w8718, "stationlife.js:206 way"},
{(const void*)w8803, "stationlife.js:266 dust"},
{(const void*)w8808, "stationlife.js:266 bubble"},
{(const void*)w8893, "bodylight.js:11 blur"},
{(const void*)w8942, "carart.js:1167 function"},
{(const void*)w8970, "carart.js:1320 function"},
{(const void*)w8975, "carart.js:1322 function"},
{(const void*)w8998, "carart.js:1339 rgb4"},
{(const void*)w9028, "shopthings.js:1 FIRES"},
{(const void*)w9045, "shopthings.js:1 compressor"},
{(const void*)w9103, "roadage.js:53 function"},
{(const void*)f9141, "roadage.js:92 lanes2"},
{(const void*)w9243, "cloudpaint.js:175 deck"},
{(const void*)w9248, "cloudpaint.js:180 function"},
{(const void*)w9390, "wild.js:118 pieces"},
{(const void*)w9474, "weatherview.js:151 drops"},
{(const void*)w9547, "shopthings.js:110 function"},
{(const void*)w9587, "shopwrecks.js:4 rest"},
{(const void*)w9619, "shopwrecks.js:83 state"},
{(const void*)w9627, "shopwrecks.js:101 function"},
{(const void*)w9824, "alpssights.js:42 function"},
{(const void*)w9850, "alpssights.js:84 vinehamlet"},
{(const void*)w10038, "alpslittles.js:64 passdogs"},
{(const void*)w10048, "alpslittles.js:81 snowbar"},
{(const void*)w10115, "nevadaview.js:37 sagebush"},
{(const void*)w10134, "nevadaview.js:139 function"},
{(const void*)w10314, "nevadaland.js:155 atSign"},
{(const void*)w10353, "nevadacanyon.js:29 function"},
{(const void*)w10411, "nevadasights.js:47 function"},
{(const void*)w10595, "nevadalittles.js:103 boatramp"},
{(const void*)w10679, "nevadacity.js:11 function"},
{(const void*)w10755, "africaplants.js:3 many2"},
{(const void*)w10930, "africalittles.js:98 picnic"},
{(const void*)w10954, "africaview.js:26 function"},
{(const void*)w11037, "stalls.js:14 function"},
{(const void*)w11051, "stalls.js:22 function"},
{(const void*)w11055, "stalls.js:22 function"},
{(const void*)w11058, "stalls.js:24 streetAll"},
{(const void*)w11111, "africamarket.js:41 function"},
{(const void*)w11154, "asiaview.js:33 function"},
{(const void*)w11179, "asiaview.js:53 fern"},
{(const void*)w11206, "asiaview.js:230 longhouses"},
{(const void*)w11234, "asiaview.js:289 bigmarket"},
{(const void*)w11251, "asiaview.js:311 function"},
{(const void*)w11425, "africaplaces.js:17 roll"},
{(const void*)w11427, "africaplaces.js:19 cape"},
{(const void*)w11602, "africa.js:166 species"},
{(const void*)w11618, "asiabazaar.js:14 function"},
{(const void*)w11668, "asiabazaar.js:68 function"},
{(const void*)f11789, "floridaview.js:158 rocket2"},
{(const void*)w11828, "floridaview.js:209 speedway"},
{(const void*)f11919, "floridaview.js:354 mat5"},
{(const void*)w12035, "floridaplaces.js:224 function"},
{(const void*)w12101, "floridaplaces.js:296 dockers"},
{(const void*)w12261, "moonstamp.js:34 dpr"},
{(const void*)w12280, "moonstamp.js:66 column"},
{(const void*)w12380, "moontown.js:111 angler"},
{(const void*)w12434, "mooncity.js:123 look"},
{(const void*)w12486, "moonlockview.js:20 vents"},
{(const void*)w12531, "moonsights.js:15 printer"},
{(const void*)w12608, "dreamview.js:99 c4"},
{(const void*)w12630, "dreamview.js:124 bigdome"},
{(const void*)w12643, "dreamview.js:146 function"},
{(const void*)w12789, "japantokyo.js:117 pencil"},
{(const void*)f12919, "japanplaces.js:85 g"},
{(const void*)w13187, "stamps.js:48 sizeOf"},
{(const void*)w13211, "gallery.js:4 function"},
{(const void*)w13243, "rails.js:55 constructor"},
{(const void*)w13293, "sites.js:27 box"},
{(const void*)w13304, "sites.js:42 car"},
{(const void*)f13438, "sites.js:252 zone"},
{(const void*)w13509, "close.js:41 kit"},
{(const void*)w13603, "moon.js:108 function"},
{(const void*)w13653, "moon.js:144 street"},
{(const void*)w13705, "moon.js:161 function"},
{(const void*)w13709, "moon.js:161 function"},
{(const void*)w13801, "form3.js:47 make4"},
{(const void*)w13864, "lineup.js:30 hold"},
{(const void*)w13899, "cast.js:34 function"},
{(const void*)w14054, "scene.js:139 function"},
{(const void*)w14086, "scene.js:174 col"},
{(const void*)w14225, "sky.js:7 lifeOf"},
{(const void*)w14498, "traffic.js:367 nose"},
{(const void*)w14561, "traffic.js:483 vanback"},
{(const void*)w14605, "traffic.js:561 front"},
{(const void*)w14689, "traffic.js:675 first"},
{(const void*)w14785, "young.js:14 ov2"},
{(const void*)w14941, "street.js:463 bonnet"},
{(const void*)w14950, "street.js:526 bonnet"},
{(const void*)w14992, "icons.js:271 front"},
{(const void*)w15012, "icons.js:494 bonnet"},
{(const void*)w15025, "icons.js:638 bonnet"},
{(const void*)w15090, "cars3.js:405 rear"},
{(const void*)w15127, "cars2.js:309 bonnet"},
{(const void*)w15189, "hoods.js:36 draw"},
{(const void*)w15204, "hoods.js:60 draw"},
{(const void*)w15234, "hoods.js:97 draw"},
{(const void*)w15335, "maker.js:40 paintSky"},
{(const void*)w15344, "mirror.js:13 function"},
{(const void*)w15369, "rules.js:43 function"},
{(const void*)w15374, "rules.js:49 function"},
{(const void*)w15386, "herd.js:16 function"},
{(const void*)w15478, "sunmap.js:25 function"},
{(const void*)w15496, "others.js:44 function"},
{(const void*)w15590, "view.js:63 function"},
{(const void*)w15611, "view.js:85 bodies"},
{(const void*)w15735, "eight.js:73 door"},
{(const void*)w15789, "cab.js:11 aside4"},
{(const void*)w15891, "scene.js:124 hand"},
{(const void*)w15956, "scene.js:302 event"},
{(const void*)w16017, "scene.js:587 opening"},
{(const void*)w16036, "scene.js:612 function"},
{(const void*)w16045, "scene.js:628 one"},
{(const void*)w16075, "crash.js:42 outside"},
{(const void*)w16080, "crash.js:63 over_"},
{(const void*)w16133, "ride.js:52 brow"},
{(const void*)w16268, "garage.js:62 function"},
{(const void*)w16282, "garage.js:79 save"},
{(const void*)w16327, "crowd.js:132 worry"},
{(const void*)w16350, "crowd.js:217 function"},
{(const void*)w16446, "surroundlife.js:42 function"},
{(const void*)w16664, "surround.js:61 function"},
{(const void*)w16679, "surround.js:77 function"},
{(const void*)w16694, "surround.js:93 function"},
{(const void*)w16781, "surround.js:166 function"},
{(const void*)w16798, "surround.js:194 spl"},
{(const void*)w16877, "station.js:47 credits"},
{(const void*)w16931, "station.js:155 decode"},
{(const void*)w17034, "announcer.js:62 function"},
{(const void*)w17049, "announcer.js:70 function"},
{(const void*)w17089, "announcer.js:104 function"},
{(const void*)w17092, "announcer.js:108 wipe"},
{(const void*)w17117, "stage.js:22 X"},
{(const void*)w17204, "venue.js:45 site"},
{(const void*)w17215, "venue.js:54 at"},
{(const void*)f17259, "venue.js:123 q8"}, {(const void*)w17259, "venue.js:123 q8"},
{(const void*)w17313, "roaddock.js:14 function"},
{(const void*)w17364, "tour.js:32 rare"},
{(const void*)w17395, "tour.js:81 settle"},
{(const void*)w17458, "tour.js:230 function"},
{(const void*)w17493, "pad.js:31 function"},
{(const void*)w17605, "story.js:141 lines"},
{(const void*)w17784, "story.js:445 with"},
{(const void*)w17828, "career.js:14 function"},
{(const void*)w17880, "career.js:202 function"},
{(const void*)w17946, "career.js:315 told3"},
{(const void*)w17961, "career.js:344 wayOf"},
{(const void*)w17973, "career.js:406 function"},
{(const void*)w17985, "career.js:411 sellsFor"},
{(const void*)w18104, "career.js:555 function"},
{(const void*)w18198, "career.js:648 weekly"},
{(const void*)w18314, "career.js:1006 function"},
{(const void*)w18335, "career.js:1011 function"},
{(const void*)w18535, "shopmarta.js:1 drawing"},
{(const void*)w18647, "shopunder.js:8 function"},
{(const void*)w18704, "shopollie.js:102 function"},
{(const void*)w18719, "shopollie.js:108 function"},
{(const void*)w18799, "shopollie.js:188 at"},
{(const void*)w18892, "shophome.js:5 rng5"},
{(const void*)w18900, "shophome.js:12 function"},
{(const void*)w19012, "shophome.js:139 at"},
{(const void*)w19060, "shopshed.js:55 key"},
{(const void*)w19122, "shopshed.js:114 play"},
{(const void*)w19215, "shoplife.js:23 function"},
{(const void*)w19230, "shoplife.js:27 function"},
{(const void*)w19324, "shoplife.js:57 function"},
{(const void*)w19361, "shopsound.js:20 constructor"},
{(const void*)w19413, "shop.js:30 function"},
{(const void*)w19419, "shop.js:33 at"},
{(const void*)w19432, "shop.js:50 line"},
{(const void*)w19517, "shopview.js:18 hold"},
{(const void*)w19567, "shopdeal.js:39 function"},
{(const void*)w19759, "firstplaces.js:156 live"},
{(const void*)w19826, "firstevening.js:131 function"},
{(const void*)w19991, "lastweek.js:82 function"},
{(const void*)w19995, "lastweek.js:92 cup"},
{(const void*)w20002, "weekcard.js:27 auto"},
{(const void*)w20053, "weekcard.js:94 function"},
{(const void*)w20153, "weekcard.js:157 function"},
{(const void*)w20204, "weekcard.js:191 function"},
{(const void*)w20299, "storyart.js:78 function"},
{(const void*)w20468, "storyart.js:171 function"},
{(const void*)w20562, "storyart.js:206 function"},
{(const void*)w20683, "storyview.js:59 function"},
{(const void*)w20724, "careerview.js:77 lands"},
{(const void*)w20747, "careerview.js:118 out"},
{(const void*)w20761, "careerview.js:140 function"},
{(const void*)w20793, "careerview.js:171 info"},
{(const void*)w20866, "careerview.js:251 function"},
{(const void*)w20962, "main.js:159 warmth"},
{(const void*)w21004, "main.js:257 handName"},
{(const void*)w21199, "main.js:411 function"},
{(const void*)w21209, "main.js:413 footer"},
{(const void*)w21221, "main.js:429 function"},
{(const void*)w21264, "main.js:478 race"},
{(const void*)endOf60, nullptr}};
extern const size_t PLACED60 = sizeof PLACES60 / sizeof(Place);
