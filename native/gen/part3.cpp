#include "game.hpp"
// function 10922
Value w109(const Call& c) { (void)c; Value self = c.self;  const Value own9_8964 = c.fn->held_()[0]; const Value O2_8954 = c.fn->held_()[1]; const Value k_8962 = c.fn->held_()[2]; const Value light5_8963 = c.fn->held_()[3];  Value a2_8965 = restArgs(c, 0); 
Value go4_8966 = ({ const Value t1116 = own9_8964; truthy(t1116) ? t1116 : element(O2_8954, k_8962); });
if ((!equal(get(self, NM(238), SITE(788)), TX(110)) || !truthy(({ const Value t1117[] = {self, a2_8965}; call(light5_8963, undefined, t1117, uint32_t(2)); })))) {
{
(void)({ const Value t1118 = go4_8966; ({ const Value t1119[] = {self, a2_8965}; invoke(t1118, NM(239), SITE(789), t1119, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t1120 = TX(111); set(self, NM(238), t1120, SITE(790)); t1120; });
{ Finally fin_1121([&] {
(void)({ const Value t1122 = TX(110); set(self, NM(238), t1122, SITE(791)); t1122; });
});
{
(void)({ const Value t1123 = go4_8966; ({ const Value t1124[] = {self, a2_8965}; invoke(t1123, NM(239), SITE(792), t1124, uint32_t(2)); }); });
}
}
return undefined;
}
// lane 12116
Value f185(Value K2_9481) { Globals& G = *now_; 
if (truthy(get(K2_9481, NM(346), SITE(1331)))) {
return get(K2_9481, NM(346), SITE(1332));
}
const Value t2022 = K2_9481; needObject(t2022); Value sky3_9482 = get(t2022, NM(347), SITE(1333)); Value here3_9483 = get(t2022, NM(151), SITE(1334)); Value L5_9484 = get(t2022, NM(192), SITE(1335)); Value box11_9485 = get(t2022, NM(113), SITE(1336)); Value right2_9486 = get(t2022, NM(327), SITE(1337)); Value f3_9487 = get(t2022, NM(202), SITE(1338)); Value view10_9488 = get(t2022, NM(348), SITE(1339)); Value sunEl_9489 = get(t2022, NM(349), SITE(1340)); double w_9490 = (num(right2_9486) - num(get(box11_9485, NM(7), SITE(1341)))); Value s2_9492 = ({ Value t2025 = get(sky3_9482, NM(292), SITE(1342)); f186(t2025, (0.8 * num(({ const Value t2023[] = {Value(({ Value t2024 = get(get(sky3_9482, NM(292), SITE(1343)), NM(350), SITE(1344)); (num(t2024) / G.RAD_525); })), Value((-0.6)), Value(1.0)}; call(G.ease_263, undefined, t2023, uint32_t(3)); }))), view10_9488, box11_9485, w_9490, f3_9487, K2_9481, here3_9483); }); Value m3_9493 = ({ Value t2029 = get(sky3_9482, NM(351), SITE(1345)); f186(t2029, ({ double t2028 = ({ Value t2026 = get(get(sky3_9482, NM(351), SITE(1346)), NM(225), SITE(1347)); (num(t2026) * num(get(L5_9484, NM(352), SITE(1348)))); }); (t2028 * num(({ const Value t2027[] = {get(get(sky3_9482, NM(351), SITE(1349)), NM(350), SITE(1350)), Value(0.0), Value(0.06)}; call(G.ease_263, undefined, t2027, uint32_t(3)); }))); }), view10_9488, box11_9485, w_9490, f3_9487, K2_9481, here3_9483); });
return ({ const Value t2030 = made(SHAPE(26), {s2_9492, m3_9493}); set(K2_9481, NM(346), t2030, SITE(1351)); t2030; });
}
// y 12884
double f221(double a2_9872, Value T6_9851, Value X_9857, Value d_9867, Value m3_9856) { 
return ({ Value t2778 = element(({ const Value t2776 = T6_9851; ({ const Value t2777[] = {add(X_9857, Value(a2_9872))}; invoke(t2776, NM(54), SITE(1826), t2777, uint32_t(1)); }); }), 1.0); (num(t2778) - ((num(d_9867) * 0.3) * num(m3_9856))); });
}
// cut3 20826
Value f388(Value a2_11049, Value b_11050, double v_11051, Value zones_10835) { 
return ({ const Value t5316 = zones_10835; ({ const Value t5317[] = {listed({a2_11049, Value(v_11051), b_11050})}; invoke(t5316, NM(2), SITE(3361), t5317, uint32_t(1)); }); });
}
// f3 26250
Value f614(double u_12461, double v_12462, Value x_12450, double c2_12457, double d_12458, Value y_12451) { 
return listed({Value((num(add(x_12450, Value((u_12461 * c2_12457)))) - (v_12462 * d_12458))), add(add(y_12451, Value((u_12461 * d_12458))), Value((v_12462 * c2_12457)))});
}
// function 26368
Value w625(const Call& c) { (void)c;     Value t_12554 = c[0]; 
return ({ const Value t7592 = t_12554; invoke(t7592, NM(652), SITE(4836), nullptr, uint32_t(0)); });
}
// sweep2 27042
Value f694(Value q2_12980, double w_12981, double al_12982, double d2_12983, Value lit8_12867, Value ctx_12832, double u_12858, Value topL_12863, Value footL_12864, Value lum2_12853, Value fill_12852, Value d_12839, Value base11_12860) { 
for (Walk t8635(lit8_12867); t8635.next();) { Value l_12984 = t8635.now();
{
if (truthy(({ const Value t8636 = element(l_12984, 5.0); !truthy(t8636) ? t8636 : Value(less(element(l_12984, 2.0), Value(0.15), 0)); }))) {
continue;
}
(void)({ const Value t8637 = ctx_12832; invoke(t8637, NM(35), SITE(5608), nullptr, uint32_t(0)); });
(void)({ const Value t8638 = ctx_12832; ({ const Value t8639[] = {Value(((num(element(l_12984, 0.0)) * d2_12983) / u_12858)), Value(((num(element(l_12984, 1.0)) * d2_12983) / u_12858))}; invoke(t8638, NM(201), SITE(5609), t8639, uint32_t(2)); }); });
(void)({ const Value t8640 = f681(l_12984, listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.35), Value(0.9)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.68), Value(0.24)}), listed({Value(0.84), Value(0.05)}), listed({Value(1.0), Value(0.0)})}), ctx_12832, topL_12863, footL_12864, lum2_12853, fill_12852, d_12839); set(ctx_12832, NM(179), t8640, SITE(5610)); t8640; });
(void)f677(Value(w_12981), Value(({ double t8641 = (al_12982 * num(element(l_12984, 2.0))); (t8641 * (truthy(element(l_12984, 5.0)) ? 0.55 : 1.0)); })), u_12858, ctx_12832, base11_12860);
(void)({ const Value t8642 = ctx_12832; ({ const Value t8643[] = {q2_12980}; invoke(t8642, NM(184), SITE(5611), t8643, uint32_t(1)); }); });
(void)({ const Value t8644 = ctx_12832; invoke(t8644, NM(40), SITE(5612), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// under3 28990
Value f769(Value c2_13552, Value o_13553, Value x_13554, double y_13555, double m3_13556, double a2_13557, Value dark5_13558, Value time_13559, bool lit8_13560) { Globals& G = *now_; 
if ((!truthy(get(o_13553, NM(779), SITE(6988))) && !truthy(({ const Value t10437 = get(o_13553, NM(780), SITE(6989)); !truthy(t10437) ? t10437 : get(o_13553, NM(73), SITE(6990)); })))) {
return undefined;
}
(void)({ const Value t10438 = c2_13552; invoke(t10438, NM(35), SITE(6991), nullptr, uint32_t(0)); });
(void)({ const Value t10439 = c2_13552; ({ const Value t10440[] = {x_13554, Value(y_13555)}; invoke(t10439, NM(201), SITE(6992), t10440, uint32_t(2)); }); });
(void)({ const Value t10441 = c2_13552; ({ const Value t10442[] = {Value((-a2_13557))}; invoke(t10441, NM(629), SITE(6993), t10442, uint32_t(1)); }); });
(void)({ const Value t10443 = TX(642); set(c2_13552, NM(238), t10443, SITE(6994)); t10443; });

if (truthy(get(o_13553, NM(779), SITE(6995)))) {
{
(void)({ const Value t10444 = TX(110); set(c2_13552, NM(238), t10444, SITE(6996)); t10444; });
Value q2_13569 = ({ const Value t10445[] = {get(o_13553, NM(779), SITE(6997))}; call(G.hexOf_1123, undefined, t10445, uint32_t(1)); }); double A3_13570 = (0.1 + (0.62 * num(dark5_13558))); double L5_13571 = (num(get(o_13553, NM(59), SITE(6998))) * m3_13556);
(void)f770(0.0, (0.1 * m3_13556), (L5_13571 * 0.62), (0.85 * m3_13556), q2_13569, A3_13570, c2_13552);
(void)({ const Value t10447 = ({ const Value t10446[] = {q2_13569, Value((0.25 + (0.7 * num(dark5_13558))))}; call(G.rgba_1122, undefined, t10446, uint32_t(2)); }); set(c2_13552, NM(27), t10447, SITE(6999)); t10447; });
(void)({ const Value t10448 = c2_13552; ({ const Value t10449[] = {Value(((-L5_13571) * 0.27)), Value(((-0.17) * m3_13556)), Value((L5_13571 * 0.54)), Value(Jmax(1.2, (0.05 * m3_13556)))}; invoke(t10448, NM(46), SITE(7000), t10449, uint32_t(4)); }); });
(void)({ const Value t10450 = TX(642); set(c2_13552, NM(238), t10450, SITE(7001)); t10450; });
}
}
if (truthy(({ const Value t10451 = get(o_13553, NM(780), SITE(7002)); !truthy(t10451) ? t10451 : get(o_13553, NM(73), SITE(7003)); }))) {
{
Value C22_13572 = ({ Value t10452 = G.COLS_1121; element(t10452, get(o_13553, NM(73), SITE(7004))); }); double t_13573 = ({ double t10453 = (num(time_13559) * 2.0); (t10453 * G.TAU14_1095); }); double s2_13574 = (0.5 + (0.5 * std::sin(num(add(Value(t_13573), ({ const Value t10454 = get(o_13553, NM(50), SITE(7005)); truthy(t10454) ? t10454 : Value(0.0); })))))); double A3_13575 = (0.05 + ((lit8_13560 ? 0.13 : (truthy(get(o_13553, NM(562), SITE(7006))) ? 0.2 : 0.32)) * num(dark5_13558)));
(void)({ double t10455 = (((-num(get(o_13553, NM(145), SITE(7007)))) * 1.2) * m3_13556); f770(t10455, ((-0.2) * m3_13556), (9.0 * m3_13556), (2.6 * m3_13556), element(C22_13572, 0.0), (A3_13575 * (0.35 + (0.65 * s2_13574))), c2_13552); });
(void)({ double t10456 = ((num(get(o_13553, NM(145), SITE(7008))) * 1.2) * m3_13556); f770(t10456, ((-0.2) * m3_13556), (9.0 * m3_13556), (2.6 * m3_13556), element(C22_13572, 1.0), (A3_13575 * (1.0 - (0.65 * s2_13574))), c2_13552); });
}
}
(void)({ const Value t10457 = c2_13552; invoke(t10457, NM(40), SITE(7009), nullptr, uint32_t(0)); });
return undefined;
}
// ear 38200
Value f1026(double a2_15096, double d_15097, Value K2_15039, Value o_15038, Value c2_15034, Value base11_15042, Value fine2_15044, Value tip2_15054, Value near14_15043) { Globals& G = *now_; 
double L5_15098 = (truthy(({ const Value t15877 = get(K2_15039, NM(1011), SITE(10261)); truthy(t15877) ? t15877 : get(o_15038, NM(1017), SITE(10262)); })) ? 0.13 : 0.185); Value dx_15099 = ({ const Value t15878[] = {Value(a2_15096)}; call(G.cos4_1374, undefined, t15878, uint32_t(1)); }); Value dy_15100 = ({ const Value t15879[] = {Value(a2_15096)}; call(G.sin4_1373, undefined, t15879, uint32_t(1)); }); double nx_15101 = (-num(dy_15100)); Value ny_15102 = dx_15099; double X_15103 = ((-0.012) + d_15097); double Y_15104 = 0.058; double w_15105 = 0.0265; Value g_15107 = Value(function(w1028, "g", 1, {c2_15034}, 2));
(void)({ const Value t15880 = c2_15034; invoke(t15880, NM(180), SITE(10263), nullptr, uint32_t(0)); });
(void)({ const Value t15881[] = {TX(117), f1027(0.0, (-0.45), X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102)}; call(g_15107, undefined, t15881, uint32_t(2)); });
(void)({ const Value t15882[] = {TX(967), f1027(0.3, (-1.15), X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102), f1027(0.75, (-1.1), X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102), f1027(1.0, (-0.05), X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102)}; call(g_15107, undefined, t15882, uint32_t(4)); });
(void)({ const Value t15883[] = {TX(967), f1027(0.8, 0.95, X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102), f1027(0.35, 1.1, X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102), f1027(0.0, 0.5, X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102)}; call(g_15107, undefined, t15883, uint32_t(4)); });
(void)({ const Value t15884 = c2_15034; invoke(t15884, NM(185), SITE(10264), nullptr, uint32_t(0)); });
(void)({ const Value t15885 = K2_15039; invoke(t15885, NM(48), SITE(10265), nullptr, uint32_t(0)); });
(void)({ const Value t15886 = K2_15039; ({ const Value t15887[] = {(truthy(d_15097) ? ({ const Value t15888[] = {base11_15042, TX(814), Value(0.26)}; call(G.blend3_1335, undefined, t15888, uint32_t(3)); }) : base11_15042)}; invoke(t15886, NM(182), SITE(10266), t15887, uint32_t(1)); }); });
if (truthy(fine2_15044)) {
{
if (!truthy(get(o_15038, NM(1017), SITE(10267)))) {
{
(void)({ const Value t15889 = c2_15034; invoke(t15889, NM(180), SITE(10268), nullptr, uint32_t(0)); });
(void)({ const Value t15890[] = {TX(117), f1027(0.74, (-0.98), X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102)}; call(g_15107, undefined, t15890, uint32_t(2)); });
(void)({ const Value t15891[] = {TX(968), f1027(0.92, (-0.62), X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102), f1027(1.0, (-0.05), X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102)}; call(g_15107, undefined, t15891, uint32_t(3)); });
(void)({ const Value t15892[] = {TX(968), f1027(0.9, 0.5, X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102), f1027(0.74, 0.8, X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102)}; call(g_15107, undefined, t15892, uint32_t(3)); });
(void)({ const Value t15893[] = {TX(968), f1027(0.82, 0.0, X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102), f1027(0.74, (-0.98), X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102)}; call(g_15107, undefined, t15893, uint32_t(3)); });
(void)({ const Value t15894 = K2_15039; ({ const Value t15895[] = {tip2_15054}; invoke(t15894, NM(182), SITE(10269), t15895, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t15896 = near14_15043; !truthy(t15896) ? t15896 : Value(!truthy(d_15097)); }))) {
{
(void)({ const Value t15897 = c2_15034; invoke(t15897, NM(180), SITE(10270), nullptr, uint32_t(0)); });
(void)({ const Value t15898[] = {TX(117), f1027(0.08, (-0.1), X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102)}; call(g_15107, undefined, t15898, uint32_t(2)); });
(void)({ const Value t15899[] = {TX(968), f1027(0.45, (-0.85), X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102), f1027(0.8, (-0.1), X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102)}; call(g_15107, undefined, t15899, uint32_t(3)); });
(void)({ const Value t15900[] = {TX(968), f1027(0.45, 0.35, X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102), f1027(0.08, (-0.1), X_15103, dx_15099, L5_15098, nx_15101, w_15105, Y_15104, dy_15100, ny_15102)}; call(g_15107, undefined, t15900, uint32_t(3)); });
(void)({ const Value t15901 = K2_15039; ({ const Value t15902[] = {({ const Value t15903[] = {base11_15042, TX(969), Value(0.45)}; call(G.blend3_1335, undefined, t15903, uint32_t(3)); })}; invoke(t15901, NM(182), SITE(10271), t15902, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 39743
Value w1087(const Call& c) { (void)c;   const Value x_15537 = c.fn->held_()[0]; const Value w_15539 = c.fn->held_()[1]; const Value m3_15541 = c.fn->held_()[2]; const Value y_15538 = c.fn->held_()[3]; const Value h4_15540 = c.fn->held_()[4];  Value __15542 = c[0]; Value e_15543 = c[1]; 
return listed({listed({add(x_15537, Value(((num(add(e_15543, Value(1.0))) * num(w_15539)) / num(m3_15541)))), y_15538}), listed({add(x_15537, Value(((num(add(e_15543, Value(1.0))) * num(w_15539)) / num(m3_15541)))), add(y_15538, h4_15540)})});
}
// at18 40397
Value f1115(Value a2_15737, Value b_15738, Value PX_15726, Value X_15735, Value z_15733, Value PY_15727, Value world_15724) { 
return listed({({ const Value t17461[] = {add(X_15735, a2_15737), add(z_15733, b_15738)}; call(PX_15726, undefined, t17461, uint32_t(2)); }), ({ const Value t17462[] = {({ const Value t17463 = world_15724; ({ const Value t17464[] = {add(X_15735, a2_15737)}; invoke(t17463, NM(42), SITE(11354), t17464, uint32_t(1)); }); }), add(z_15733, b_15738)}; call(PY_15727, undefined, t17462, uint32_t(2)); })});
}
// function 41821
Value w1222(const Call& c) { (void)c;     Value a2_16239 = c[0]; 
return ({ const Value t18904 = a2_16239; ({ const Value t18905[] = {TX(67), Value(4.0)}; invoke(t18904, NM(1093), SITE(12198), t18905, uint32_t(2)); }); });
}
// function 41873
Value w1230(const Call& c) { (void)c;     Value a2_16259 = c[0]; 
return ({ const Value t19031 = a2_16259; ({ const Value t19032[] = {Value(1.0)}; invoke(t19031, NM(590), SITE(12284), t19032, uint32_t(1)); }); });
}
// function 42303
static Sleeper g1307(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16414 = c[0]; 
Value a2_16415 = ({ const Value t19936 = S37_16414; ({ const Value t19937[] = {({ Obj* t19938 = object(5); copyInto(t19938, ({ const Value t19939 = S37_16414; ({ const Value t19940[] = {TX(40)}; invoke(t19939, NM(731), SITE(12897), t19940, uint32_t(1)); }); })); t19938->put(NM(104), Value(2.0)); t19938->put(NM(105), TX(54)); t19938->put(NM(165), Value(2.0)); t19938->put(NM(58), ({ 0.0; undefined; })); Value{t19938}; }), TX(13)}; invoke(t19936, NM(1091), SITE(12898), t19937, uint32_t(2)); }); });
(void)({ const Value t19941 = listed({TX(1375), Value((-0.06)), Value(1.42), TX(1181)}); set(a2_16415, NM(132), t19941, SITE(12899)); t19941; });
(void)(co_await Each{({ const Value t19942 = a2_16415; ({ const Value t19943[] = {get(S37_16414, NM(7), SITE(12900)), get(S37_16414, NM(139), SITE(12901))}; invoke(t19942, NM(1089), SITE(12902), t19943, uint32_t(2)); }); })});
(void)({ const Value t19944 = S37_16414; ({ const Value t19945[] = {TX(1376), Value((-12.0)), a2_16415}; invoke(t19944, NM(1075), SITE(12903), t19945, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19946 = a2_16415; ({ const Value t19947[] = {TX(1083), Value(2.5)}; invoke(t19946, NM(1093), SITE(12904), t19947, uint32_t(2)); }); })});
Value k_16416 = ({ const Value t19948 = S37_16414; ({ const Value t19949[] = {TX(1303), TX(9)}; invoke(t19948, NM(1091), SITE(12905), t19949, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19950 = k_16416; ({ const Value t19951[] = {add(get(S37_16414, NM(7), SITE(12906)), Value(1.0)), get(S37_16414, NM(139), SITE(12907))}; invoke(t19950, NM(1089), SITE(12908), t19951, uint32_t(2)); }); })});
(void)({ const double t19952 = 1.0; set(a2_16415, NM(145), Value(t19952), SITE(12909)); t19952; });
(void)(co_await Each{({ const Value t19953 = k_16416; ({ const Value t19954[] = {TX(828), Value(2.0), made(SHAPE(260), {Value((-1.0))})}; invoke(t19953, NM(1093), SITE(12910), t19954, uint32_t(3)); }); })});
(void)({ const Value t19955 = S37_16414; ({ const Value t19956[] = {TX(1376), Value((-12.0)), a2_16415}; invoke(t19955, NM(1075), SITE(12911), t19956, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19957 = S37_16414; ({ const Value t19958[] = {({ const Value t19959 = k_16416; ({ const Value t19960[] = {TX(1308), Value(2.5)}; invoke(t19959, NM(1093), SITE(12912), t19960, uint32_t(2)); }); }), ({ const Value t19961 = a2_16415; ({ const Value t19962[] = {TX(1279), Value(2.5), made(SHAPE(169), {TX(1027)})}; invoke(t19961, NM(1093), SITE(12913), t19962, uint32_t(3)); }); })}; invoke(t19957, NM(300), SITE(12914), t19958, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19963 = S37_16414; ({ const Value t19964[] = {({ const Value t19965 = a2_16415; ({ const Value t19966[] = {Value((-1.0))}; invoke(t19965, NM(590), SITE(12915), t19966, uint32_t(1)); }); }), ({ const Value t19967 = k_16416; ({ const Value t19968[] = {Value(1.0)}; invoke(t19967, NM(590), SITE(12916), t19968, uint32_t(1)); }); })}; invoke(t19963, NM(300), SITE(12917), t19964, uint32_t(2)); }); })});
co_return undefined;
}
Value w1307(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1307(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42333
static Sleeper g1309(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value t_16419 = c.fn->held_()[0]; const Value a2_16421 = c.fn->held_()[1];  
while (less(get(t_16419, NM(614), SITE(12963)), Value(0.0), 1)) {
{
(void)({ const Value t20013 = ({ Value t20012 = get(a2_16421, NM(7), SITE(12964)); add(t20012, Value((num(get(a2_16421, NM(145), SITE(12965))) * 0.42))); }); set(t_16419, NM(7), t20013, SITE(12966)); t20013; });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1309(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1309(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42365
Value w1317(const Call& c) { (void)c;     Value a2_16434 = c[0]; 
return ({ const Value t20077 = TX(1183); set(a2_16434, NM(58), t20077, SITE(13008)); t20077; });
}
// function 42636
static Sleeper g1368(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16536 = c[0]; 
Value l_16537 = ({ const Value t20650[] = {S37_16536, Value(function(w1369, "", 1, {}, 2)), Value(3.0)}; call(G.group2_1589, undefined, t20650, uint32_t(3)); });
(void)({ const Value t20651 = l_16537; ({ const Value t20652[] = {Value(function(w1370, "", 1, {}, 2))}; invoke(t20651, NM(21), SITE(13423), t20652, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20653 = S37_16536; ({ Arr* t20654 = array(1); spread(t20654, ({ const Value t20655 = l_16537; ({ const Value t20656[] = {Value(function(w1371, "", 2, {S37_16536}, 2))}; invoke(t20655, NM(16), SITE(13424), t20656, uint32_t(1)); }); })); const Value t20654r = invoke(t20653, NM(300), SITE(13425), t20654->a, uint32_t(t20654->n)); keep(t20654); t20654r; }); })});
(void)(co_await Each{({ const Value t20657 = S37_16536; ({ const Value t20658[] = {({ const Value t20659 = element(l_16537, 0.0); ({ const Value t20660[] = {TX(1318), Value(5.0), made(SHAPE(169), {TX(1318)})}; invoke(t20659, NM(1093), SITE(13426), t20660, uint32_t(3)); }); }), ({ const Value t20661 = element(l_16537, 1.0); ({ const Value t20662[] = {TX(974), Value(5.0), made(SHAPE(169), {TX(978)})}; invoke(t20661, NM(1093), SITE(13427), t20662, uint32_t(3)); }); }), ({ const Value t20663 = element(l_16537, 2.0); ({ const Value t20664[] = {TX(1146), Value(5.0), made(SHAPE(169), {TX(263)})}; invoke(t20663, NM(1093), SITE(13428), t20664, uint32_t(3)); }); })}; invoke(t20657, NM(300), SITE(13429), t20658, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20665 = element(l_16537, 0.0); ({ const Value t20666[] = {TX(828), Value(2.0)}; invoke(t20665, NM(1093), SITE(13430), t20666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20667 = S37_16536; ({ const Value t20668[] = {({ const Value t20669 = element(l_16537, 0.0); ({ const Value t20670[] = {TX(828), Value(3.0)}; invoke(t20669, NM(1093), SITE(13431), t20670, uint32_t(2)); }); }), ({ const Value t20671 = element(l_16537, 1.0); ({ const Value t20672[] = {TX(974), Value(3.0), made(SHAPE(286), {TX(978), get(element(l_16537, 0.0), NM(145), SITE(13432))})}; invoke(t20671, NM(1093), SITE(13433), t20672, uint32_t(3)); }); }), ({ const Value t20673 = element(l_16537, 2.0); ({ const Value t20674[] = {TX(1141), Value(3.0)}; invoke(t20673, NM(1093), SITE(13434), t20674, uint32_t(2)); }); })}; invoke(t20667, NM(300), SITE(13435), t20668, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20675 = S37_16536; ({ Arr* t20676 = array(1); spread(t20676, ({ const Value t20677 = l_16537; ({ const Value t20678[] = {Value(function(w1372, "", 1, {}, 2))}; invoke(t20677, NM(16), SITE(13436), t20678, uint32_t(1)); }); })); const Value t20676r = invoke(t20675, NM(300), SITE(13437), t20676->a, uint32_t(t20676->n)); keep(t20676); t20676r; }); })});
(void)(co_await Each{({ const Value t20679 = S37_16536; ({ Arr* t20680 = array(1); spread(t20680, ({ const Value t20681 = l_16537; ({ const Value t20682[] = {Value(function(w1373, "", 1, {}, 2))}; invoke(t20681, NM(16), SITE(13438), t20682, uint32_t(1)); }); })); const Value t20680r = invoke(t20679, NM(300), SITE(13439), t20680->a, uint32_t(t20680->n)); keep(t20680); t20680r; }); })});
co_return undefined;
}
Value w1368(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1368(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43229
Value w1449(const Call& c) { (void)c;     Value a2_16727 = c[0]; 
(void)({ const Value t22060 = TX(828); set(a2_16727, NM(144), t22060, SITE(14316)); t22060; });
(void)({ const Value t22061 = TX(828); set(a2_16727, NM(496), t22061, SITE(14317)); t22061; });
return undefined;
}
// R5 44863
Value f1637(Value id_17203, double r_17204, Value o_17205, Value f3_17206, Value P15_17195) { 
return f1636(id_17203, r_17204, ({ Obj* t25345 = object(2); t25345->put(NM(54), TX(42)); copyInto(t25345, o_17205); Value{t25345}; }), f3_17206, P15_17195);
}
// function 44939
static Sleeper g1643(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17227 = c[0]; 
Value T6_17228 = ({ const Value t25514 = get(S37_17227, NM(1044), SITE(16643)); ({ const Value t25515[] = {S37_17227, get(S37_17227, NM(7), SITE(16644))}; invoke(t25514, NM(1127), SITE(16645), t25515, uint32_t(2)); }); });
if (!truthy(T6_17228)) {
co_return undefined;
}
Value a2_17229 = ({ const Value t25516 = S37_17227; ({ const Value t25517[] = {({ const Value t25518 = S37_17227; ({ const Value t25519[] = {TX(1039), TX(1246), TX(1023), TX(1069), TX(40)}; invoke(t25518, NM(1090), SITE(16646), t25519, uint32_t(5)); }); }), ({ const Value t25520 = S37_17227; ({ const Value t25521[] = {TX(13), TX(9)}; invoke(t25520, NM(1090), SITE(16647), t25521, uint32_t(2)); }); })}; invoke(t25516, NM(1091), SITE(16648), t25517, uint32_t(2)); }); }); const Value t25523 = listOf(({ const Value t25522[] = {T6_17228}; call(G.seats2_1595, undefined, t25522, uint32_t(1)); })); Value q2_17230 = element(t25523, 0.0);
(void)({ const Value t25524 = ({ 0.0; undefined; }); set(a2_17229, NM(58), t25524, SITE(16649)); t25524; });
(void)(co_await Each{({ const Value t25525 = a2_17229; ({ const Value t25526[] = {element(q2_17230, 0.0), element(q2_17230, 1.0), G.slow2_1601}; invoke(t25525, NM(1089), SITE(16650), t25526, uint32_t(3)); }); })});
(void)({ const Value t25527 = element(q2_17230, 2.0); set(a2_17229, NM(145), t25527, SITE(16651)); t25527; });
Value k_17231 = ({ const Value t25528 = S37_17227; ({ const Value t25529[] = {TX(1625), Value((num(get(T6_17228, NM(7), SITE(16652))) - 0.2)), Value((G.TZ_1562 - 0.06)), made(SHAPE(282), {Value(0.77), ({ const Value t25530 = S37_17227; ({ const Value t25531[] = {TX(1626), TX(1627), TX(1599)}; invoke(t25530, NM(1090), SITE(16653), t25531, uint32_t(3)); }); })})}; invoke(t25528, NM(719), SITE(16654), t25529, uint32_t(4)); }); });
(void)({ const Value t25533 = ({ const Value t25532 = TX(1224); set(a2_17229, NM(144), t25532, SITE(16655)); t25532; }); set(a2_17229, NM(496), t25533, SITE(16656)); t25533; });
{ double i_17232 = 0.0;
for (; ({ double t25537 = i_17232; less(Value(t25537), ({ const Value t25535 = S37_17227; ({ const Value t25536[] = {Value(4.0), Value(6.0), Value(8.0)}; invoke(t25535, NM(1090), SITE(16657), t25536, uint32_t(3)); }); }), 0); }); (i_17232 = (i_17232 + 1.0))) {
{
Value p_17233 = ({ const Value t25538 = S37_17227; ({ const Value t25539[] = {TX(1523), TX(1367), TX(1224), TX(1368), ((i_17232 > 3.0) ? TX(1369) : TX(1224))}; invoke(t25538, NM(1090), SITE(16658), t25539, uint32_t(5)); }); });
(void)({ const bool t25540 = equal(p_17233, TX(1367)); set(k_17231, NM(1120), Value(t25540), SITE(16659)); t25540; });
(void)(co_await Each{({ const Value t25541 = a2_17229; ({ const Value t25542[] = {p_17233, (equal(p_17233, TX(1369)) ? ({ const Value t25543 = S37_17227; ({ const Value t25544[] = {Value(10.0), Value(20.0)}; invoke(t25543, NM(146), SITE(16660), t25544, uint32_t(2)); }); }) : ({ const Value t25545 = S37_17227; ({ const Value t25546[] = {Value(4.0), Value(9.0)}; invoke(t25545, NM(146), SITE(16661), t25546, uint32_t(2)); }); })), made(SHAPE(172), {(equal(p_17233, TX(1523)) ? TX(1027) : (equal(p_17233, TX(1367)) ? TX(1044) : (equal(p_17233, TX(1368)) ? TX(68) : ({ 0.0; undefined; })))), get(k_17231, NM(171), SITE(16662))})}; invoke(t25541, NM(1093), SITE(16663), t25542, uint32_t(3)); }); })});
(void)({ const bool t25547 = false; set(k_17231, NM(1120), Value(t25547), SITE(16664)); t25547; });
}
} }
(void)({ const double t25548 = 0.0; set(a2_17229, NM(496), Value(t25548), SITE(16665)); t25548; });
(void)({ const bool t25549 = true; set(k_17231, NM(1097), Value(t25549), SITE(16666)); t25549; });
(void)(co_await Each{({ const Value t25550 = a2_17229; ({ const Value t25551[] = {TX(1082), Value(3.0)}; invoke(t25550, NM(1093), SITE(16667), t25551, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t25552 = a2_17229; ({ const Value t25553[] = {Value(0.0), G.slow2_1601}; invoke(t25552, NM(590), SITE(16668), t25553, uint32_t(2)); }); })});
co_return undefined;
}
Value w1643(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1643(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45174
static Sleeper g1679(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_17316 = c[0]; 
Value a2_17317 = ({ const Value t26128 = S37_17316; ({ const Value t26129[] = {({ const Value t26130 = S37_17316; ({ const Value t26131[] = {TX(40), TX(1072), TX(1246)}; invoke(t26130, NM(1090), SITE(17011), t26131, uint32_t(3)); }); }), TX(13)}; invoke(t26128, NM(1091), SITE(17012), t26129, uint32_t(2)); }); });
(void)({ const Value t26132 = TX(1340); set(a2_17317, NM(58), t26132, SITE(17013)); t26132; });
(void)(co_await Each{({ const Value t26133 = a2_17317; ({ const Value t26134[] = {Value((num(get(S37_17316, NM(7), SITE(17014))) - 1.4)), get(S37_17316, NM(139), SITE(17015)), G.slow2_1601}; invoke(t26133, NM(1089), SITE(17016), t26134, uint32_t(3)); }); })});
{ double i_17319 = 0.0;
for (; (i_17319 < 3.0); (i_17319 = (i_17319 + 1.0))) {
{
(void)(co_await Each{({ const Value t26136 = a2_17317; ({ const Value t26137[] = {TX(1139), ({ const Value t26138 = S37_17316; ({ const Value t26139[] = {Value(3.0), Value(5.0)}; invoke(t26138, NM(146), SITE(17017), t26139, uint32_t(2)); }); })}; invoke(t26136, NM(1093), SITE(17018), t26137, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26140 = a2_17317; ({ const Value t26141[] = {TX(1033), Value(2.4)}; invoke(t26140, NM(1093), SITE(17019), t26141, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26142 = a2_17317; ({ const Value t26143[] = {({ Value t26146 = get(a2_17317, NM(7), SITE(17020)); add(t26146, ({ const Value t26144 = S37_17316; ({ const Value t26145[] = {Value(0.7), Value(1.2)}; invoke(t26144, NM(146), SITE(17021), t26145, uint32_t(2)); }); })); }), get(S37_17316, NM(139), SITE(17022)), G.slow2_1601}; invoke(t26142, NM(1089), SITE(17023), t26143, uint32_t(3)); }); })});
}
} }
Value b_17318 = ({ const Value t26147 = S37_17316; ({ const Value t26148[] = {TX(1303), TX(9)}; invoke(t26147, NM(1091), SITE(17024), t26148, uint32_t(2)); }); });
(void)({ const Value t26149 = ({ 0.0; undefined; }); set(b_17318, NM(58), t26149, SITE(17025)); t26149; });
(void)(co_await Each{({ const Value t26150 = b_17318; ({ const Value t26151[] = {add(get(a2_17317, NM(7), SITE(17026)), Value(1.1)), get(S37_17316, NM(139), SITE(17027)), G.slow2_1601}; invoke(t26150, NM(1089), SITE(17028), t26151, uint32_t(3)); }); })});
(void)({ const double t26152 = (-1.0); set(b_17318, NM(145), Value(t26152), SITE(17029)); t26152; });
(void)({ const double t26153 = 1.0; set(a2_17317, NM(145), Value(t26153), SITE(17030)); t26153; });
(void)(co_await Each{({ const Value t26154 = S37_17316; ({ const Value t26155[] = {({ const Value t26156 = a2_17317; ({ const Value t26157[] = {TX(1279), Value(4.0)}; invoke(t26156, NM(1093), SITE(17031), t26157, uint32_t(2)); }); }), ({ const Value t26158 = b_17318; ({ const Value t26159[] = {TX(216), Value(4.0)}; invoke(t26158, NM(1093), SITE(17032), t26159, uint32_t(2)); }); })}; invoke(t26154, NM(300), SITE(17033), t26155, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26160 = b_17318; ({ const Value t26161[] = {TX(1140), Value(1.6)}; invoke(t26160, NM(1093), SITE(17034), t26161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26162 = S37_17316; ({ const Value t26163[] = {({ const Value t26164 = a2_17317; ({ const Value t26165[] = {Value(1.0), G.slow2_1601}; invoke(t26164, NM(590), SITE(17035), t26165, uint32_t(2)); }); }), ({ const Value t26166 = b_17318; ({ const Value t26167[] = {Value(1.0), G.slow2_1601}; invoke(t26166, NM(590), SITE(17036), t26167, uint32_t(2)); }); })}; invoke(t26162, NM(300), SITE(17037), t26163, uint32_t(2)); }); })});
co_return undefined;
}
Value w1679(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1679(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46885
static Sleeper g1741(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17537 = c[0]; 
Value a2_17538 = ({ const Value t27502 = S37_17537; ({ const Value t27503[] = {TX(1631), Value((num(element(get(S37_17537, NM(348), SITE(17927)), 0.0)) - 2.0)), get(S37_17537, NM(139), SITE(17928)), made(SHAPE(260), {Value(1.0)})}; invoke(t27502, NM(719), SITE(17929), t27503, uint32_t(4)); }); }); Value b_17539 = ({ const Value t27504 = S37_17537; ({ const Value t27505[] = {TX(1631), add(element(get(S37_17537, NM(348), SITE(17930)), 1.0), Value(2.0)), add(get(S37_17537, NM(139), SITE(17931)), Value(0.06)), made(SHAPE(343), {Value((-1.0)), TX(1679)})}; invoke(t27504, NM(719), SITE(17932), t27505, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t27506 = S37_17537; ({ const Value t27507[] = {({ const Value t27508 = S37_17537; ({ const Value t27509[] = {a2_17538, Value((num(get(S37_17537, NM(7), SITE(17933))) - 0.55)), Value(1.3)}; invoke(t27508, NM(1137), SITE(17934), t27509, uint32_t(3)); }); }), ({ const Value t27510 = S37_17537; ({ const Value t27511[] = {b_17539, add(get(S37_17537, NM(7), SITE(17935)), Value(0.55)), Value(1.3)}; invoke(t27510, NM(1137), SITE(17936), t27511, uint32_t(3)); }); })}; invoke(t27506, NM(300), SITE(17937), t27507, uint32_t(2)); }); })});
{ double i_17540 = 0.0;
for (; ({ double t27515 = i_17540; less(Value(t27515), ({ const Value t27513 = S37_17537; ({ const Value t27514[] = {Value(2.0), Value(3.0)}; invoke(t27513, NM(1090), SITE(17938), t27514, uint32_t(2)); }); }), 0); }); (i_17540 = (i_17540 + 1.0))) {
{
(void)(co_await Each{({ const Value t27516 = S37_17537; ({ const Value t27517[] = {Value(0.7)}; invoke(t27516, NM(1030), SITE(17939), t27517, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27518 = S37_17537; ({ const Value t27519[] = {({ const Value t27520 = S37_17537; ({ const Value t27521[] = {a2_17538, Value((num(get(S37_17537, NM(7), SITE(17940))) - 0.8)), Value(0.8), Value(true)}; invoke(t27520, NM(1137), SITE(17941), t27521, uint32_t(4)); }); }), ({ const Value t27522 = S37_17537; ({ const Value t27523[] = {b_17539, add(get(S37_17537, NM(7), SITE(17942)), Value(0.8)), Value(0.8), Value(true)}; invoke(t27522, NM(1137), SITE(17943), t27523, uint32_t(4)); }); })}; invoke(t27518, NM(300), SITE(17944), t27519, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t27524 = S37_17537; ({ const Value t27525[] = {Value(0.5)}; invoke(t27524, NM(1030), SITE(17945), t27525, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27526 = S37_17537; ({ const Value t27527[] = {({ const Value t27528 = S37_17537; ({ const Value t27529[] = {a2_17538, Value((num(get(S37_17537, NM(7), SITE(17946))) - 0.5)), Value(0.8)}; invoke(t27528, NM(1137), SITE(17947), t27529, uint32_t(3)); }); }), ({ const Value t27530 = S37_17537; ({ const Value t27531[] = {b_17539, add(get(S37_17537, NM(7), SITE(17948)), Value(0.5)), Value(0.8)}; invoke(t27530, NM(1137), SITE(17949), t27531, uint32_t(3)); }); })}; invoke(t27526, NM(300), SITE(17950), t27527, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t27532 = S37_17537; ({ const Value t27533[] = {Value(1.4)}; invoke(t27532, NM(1030), SITE(17951), t27533, uint32_t(1)); }); })});
(void)({ const double t27534 = (num(get(S37_17537, NM(139), SITE(17952))) - 0.2); set(b_17539, NM(139), Value(t27534), SITE(17953)); t27534; });
(void)(co_await Each{({ const Value t27535 = S37_17537; ({ const Value t27536[] = {b_17539, Value((num(element(get(S37_17537, NM(348), SITE(17954)), 0.0)) - 2.0)), Value(1.3)}; invoke(t27535, NM(1137), SITE(17955), t27536, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t27537 = S37_17537; ({ const Value t27538[] = {Value(0.4)}; invoke(t27537, NM(1030), SITE(17956), t27538, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27539 = S37_17537; ({ const Value t27540[] = {a2_17538, add(element(get(S37_17537, NM(348), SITE(17957)), 1.0), Value(2.0)), Value(1.3)}; invoke(t27539, NM(1137), SITE(17958), t27540, uint32_t(3)); }); })});
(void)({ const bool t27542 = ({ const bool t27541 = true; set(b_17539, NM(1097), Value(t27541), SITE(17959)); t27541; }); set(a2_17538, NM(1097), Value(t27542), SITE(17960)); t27542; });
co_return undefined;
}
Value w1741(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1741(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46961
Value w1754(const Call& c) { (void)c;     Value a2_17571 = c[0]; Value i_17572 = c[1]; 
return ({ const Value t27693 = a2_17571; ({ const Value t27694[] = {(truthy(double(i32(num(i_17572)) & i32(1.0))) ? TX(974) : TX(69)), Value(7.0), made(SHAPE(169), {(truthy(double(i32(num(i_17572)) & i32(1.0))) ? TX(978) : ({ 0.0; undefined; }))})}; invoke(t27693, NM(1093), SITE(18058), t27694, uint32_t(3)); }); });
}
// function 47018
static Sleeper g1765(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_17596 = c.fn->held_()[0]; const Value a2_17597 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t27834 = S37_17596; ({ const Value t27835[] = {Value(1.0)}; invoke(t27834, NM(1030), SITE(18154), t27835, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t27836 = a2_17597; ({ const Value t27837[] = {Value((-1.0)), made(SHAPE(269), {Value(true)})}; invoke(t27836, NM(590), SITE(18155), t27837, uint32_t(2)); }); })});
co_return undefined;
}
Value w1765(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1765(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// r 47109
Value f1777(Value n3_17631, Value P15_17616) { Globals& G = *now_; 
return ({ const Value t27916[] = {({ const Value t27917 = get(P15_17616, NM(137), SITE(18211)); truthy(t27917) ? t27917 : Value(1.0); }), n3_17631}; call(G.hash_264, undefined, t27916, uint32_t(2)); });
}
// function 48396
Value w1803(const Call& c) { (void)c;     Value e_17793 = c[0]; 
return ({ const Value t28290 = ({ const Value t28288 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_17793))))); ({ const Value t28289[] = {Value(16.0)}; invoke(t28288, NM(1155), SITE(18514), t28289, uint32_t(1)); }); }); ({ const Value t28291[] = {Value(2.0), TX(10)}; invoke(t28290, NM(1156), SITE(18515), t28291, uint32_t(2)); }); });
}
// paint4 50305
Value f1832(Value col2_18033, Value dark5_18034, Value mixc17_18019, Value kind3_18008, Value L5_18020, double g_18013) { if (missing(dark5_18034)) dark5_18034 = Value(0.55); 
return ({ const Value t28991[] = {((equal(kind3_18008, TX(659)) || equal(kind3_18008, TX(663))) ? ({ const Value t28992 = L5_18020; ({ const Value t28993[] = {col2_18033}; invoke(t28992, NM(297), SITE(19244), t28993, uint32_t(1)); }); }) : col2_18033), get(L5_18020, NM(79), SITE(19245)), Value(((num(dark5_18034) * num(get(L5_18020, NM(224), SITE(19246)))) * (1.0 - Jmin(1.0, g_18013))))}; call(mixc17_18019, undefined, t28991, uint32_t(3)); });
}
Value w1832(const Call& c) { (void)c; const Value mixc17_18019 = c.fn->held_()[0]; const Value kind3_18008 = c.fn->held_()[1]; const Value L5_18020 = c.fn->held_()[2]; const double g_18013 = num(c.fn->held_()[3]); return Value(f1832(c[0], c[1], mixc17_18019, kind3_18008, L5_18020, g_18013)); }
// family 52290
Value f1865(Value seed2_18725, Value r_18726, double i_18727, Value W9_18728, Value B13_18729) { Globals& G = *now_; if (missing(B13_18729)) B13_18729 = element(G.BUILD_1798, 0.0); 
Value key7_18730 = glue({seed2_18725, TX(129), get(r_18726, NM(1247), SITE(19690)), TX(129), Value(i_18727), TX(129), Value(double(i32(num(W9_18728)) | i32(0.0)))});
Value old3_18731 = ({ const Value t30247 = G.FAM_1801; ({ const Value t30248[] = {key7_18730}; invoke(t30247, NM(197), SITE(19691), t30248, uint32_t(1)); }); });
if (truthy(old3_18731)) {
return old3_18731;
}
if (less(get(G.FAM_1801, NM(198), SITE(19692)), Value(300.0), 1)) {
(void)({ const Value t30249 = G.FAM_1801; invoke(t30249, NM(199), SITE(19693), nullptr, uint32_t(0)); });
}
Box* n3_18732 = box(Value(0.0));
Value l_18735 = Value(array()); bool cb_18736 = equal(get(r_18726, NM(57), SITE(19694)), TX(1701)); double R5_18737 = (cb_18736 ? (num(W9_18728) * 0.5) : (num(W9_18728) * 0.5));
if (cb_18736) {
{ double e_18743 = 0.0; double m3_18744 = ((equal(B13_18729, element(G.BUILD_1798, 0.0)) || equal(B13_18729, element(G.BUILD_1798, 3.0))) ? (1.0 + double(i32(f1866(0.0, Value((num(get(B13_18729, NM(218), SITE(19695))) - 1.0)), seed2_18725, r_18726, i_18727, n3_18732)) | i32(0.0))) : double(i32(f1866(0.0, get(B13_18729, NM(218), SITE(19696)), seed2_18725, r_18726, i_18727, n3_18732)) | i32(0.0)));
for (; (e_18743 < m3_18744); (e_18743 = (e_18743 + 1.0))) {
{
double w_18745 = ({ double t30251 = f1866(4600.0, Value(8200.0), seed2_18725, r_18726, i_18727, n3_18732); (t30251 * (1.0 - (0.22 * e_18743))); });
(void)({ const Value t30252 = l_18735; ({ const Value t30253[] = {listed({TX(1706), Value(({ double t30255 = (num(W9_18728) * num(get(B13_18729, NM(433), SITE(19697)))); (t30255 + (R5_18737 * ({ double t30254 = (0.55 + (0.38 * e_18743)); (t30254 + f1866((-0.06), Value(0.1), seed2_18725, r_18726, i_18727, n3_18732)); }))); })), Value(f1866((-3000.0), Value(4000.0), seed2_18725, r_18726, i_18727, n3_18732)), Value(w_18745), Value(({ double t30256 = f1866(0.62, Value(1.0), seed2_18725, r_18726, i_18727, n3_18732); (t30256 * (1.0 - (0.16 * e_18743))); })), Value(f1866(850.0, Value(1000.0), seed2_18725, r_18726, i_18727, n3_18732)), Value(0.9)})}; invoke(t30252, NM(2), SITE(19698), t30253, uint32_t(1)); }); });
}
} }
} else {
{ double e_18746 = 0.0; double m3_18747 = double(i32(f1866(0.0, Value(2.6), seed2_18725, r_18726, i_18727, n3_18732)) | i32(0.0));
for (; (e_18746 < m3_18747); (e_18746 = (e_18746 + 1.0))) {
(void)({ const Value t30258 = l_18735; ({ const Value t30259[] = {listed({TX(1709), Value(({ double t30260 = (((f1866(0.0, Value(1.0), seed2_18725, r_18726, i_18727, n3_18732) < 0.66) ? 1.0 : (-1.0)) * R5_18737); (t30260 * f1866(0.9, Value(2.1), seed2_18725, r_18726, i_18727, n3_18732)); })), Value(f1866((-2500.0), Value(4000.0), seed2_18725, r_18726, i_18727, n3_18732)), Value(f1867(1800.0, 4200.0, seed2_18725, r_18726, i_18727, n3_18732)), Value(f1866(0.36, Value(0.5), seed2_18725, r_18726, i_18727, n3_18732)), Value(f1866(980.0, Value(1080.0), seed2_18725, r_18726, i_18727, n3_18732)), Value(0.86)})}; invoke(t30258, NM(2), SITE(19699), t30259, uint32_t(1)); }); });
} }
}
{ double e_18748 = 0.0; double m3_18749 = Jround((cb_18736 ? f1866(5.0, Value(11.0), seed2_18725, r_18726, i_18727, n3_18732) : f1866(3.0, Value(7.0), seed2_18725, r_18726, i_18727, n3_18732)));
for (; (e_18748 < m3_18749); (e_18748 = (e_18748 + 1.0))) {
{
double side8_18750 = ((f1866(0.0, Value(1.0), seed2_18725, r_18726, i_18727, n3_18732) < 0.58) ? 1.0 : (-1.0)); double w_18751 = f1867((cb_18736 ? 900.0 : 480.0), (cb_18736 ? 5200.0 : 2600.0), seed2_18725, r_18726, i_18727, n3_18732);
(void)({ const Value t30262 = l_18735; ({ const Value t30263[] = {listed({TX(1710), Value(({ double t30264 = (cb_18736 ? (num(W9_18728) * num(get(B13_18729, NM(433), SITE(19700)))) : 0.0); (t30264 + ((side8_18750 * R5_18737) * f1866((cb_18736 ? 0.5 : 0.8), Value((cb_18736 ? 1.9 : 3.0)), seed2_18725, r_18726, i_18727, n3_18732))); })), Value(f1866((-5000.0), Value(5000.0), seed2_18725, r_18726, i_18727, n3_18732)), Value(w_18751), Value(f1866(0.26, Value(0.42), seed2_18725, r_18726, i_18727, n3_18732)), Value(f1866(980.0, Value(1150.0), seed2_18725, r_18726, i_18727, n3_18732)), Value(f1866(0.5, Value(0.85), seed2_18725, r_18726, i_18727, n3_18732))})}; invoke(t30262, NM(2), SITE(19701), t30263, uint32_t(1)); }); });
}
} }
Value kin5_18738 = made(SHAPE(370), {l_18735, ({ const Value t30265 = l_18735; ({ const Value t30266[] = {Value(function(w1868, "", 2, {}, 2)), Value((num(W9_18728) / 2.0))}; invoke(t30265, NM(429), SITE(19702), t30266, uint32_t(2)); }); })});
(void)({ const Value t30267 = G.FAM_1801; ({ const Value t30268[] = {key7_18730, kin5_18738}; invoke(t30267, NM(200), SITE(19703), t30268, uint32_t(2)); }); });
return kin5_18738;
}
// wash4 58000
Value f2001(Value l_19827, Value q2_19828, Value c2_19780, Value K2_19778, Value R5_19779, Value PX_19781, Value css12_19784, double shown3_19794, Value parts5_19801) { Globals& G = *now_; 
Value k_19829 = f1999(Value((num(({ Value t32345 = get(q2_19828, NM(126), SITE(21135)); add(t32345, get(q2_19828, NM(127), SITE(21136))); })) / 2.0)), parts5_19801); Value C7_19830 = f1994(({ const Value t32346 = get(k_19829, NM(318), SITE(21137)); ({ const Value t32347[] = {Value(function(w2002, "", 2, {q2_19828}, 2))}; invoke(t32346, NM(16), SITE(21138), t32347, uint32_t(1)); }); }), K2_19778);
(void)({ const Value t32348 = c2_19780; invoke(t32348, NM(180), SITE(21139), nullptr, uint32_t(0)); });
for (Walk t32349(l_19827); t32349.next();) { Value e_19833 = t32349.now();
(void)({ const Value t32350[] = {K2_19778, R5_19779, get(e_19833, NM(126), SITE(21140)), get(e_19833, NM(127), SITE(21141)), get(e_19833, NM(1046), SITE(21142)), get(e_19833, NM(1047), SITE(21143))}; call(G.piece_2010, undefined, t32350, uint32_t(6)); });
}
if (({ Value t32351 = get(q2_19828, NM(1373), SITE(21144)); !equal(t32351, ({ 0.0; undefined; })); })) {
{
Value x02_19834 = ({ const Value t32352[] = {get(q2_19828, NM(254), SITE(21145)), Value(30.0)}; call(PX_19781, undefined, t32352, uint32_t(2)); }); Value x12_19835 = ({ const Value t32353[] = {get(q2_19828, NM(158), SITE(21146)), Value(30.0)}; call(PX_19781, undefined, t32353, uint32_t(2)); }); Value g_19836 = ({ const Value t32354 = c2_19780; ({ const Value t32355[] = {x02_19834, Value(0.0), x12_19835, Value(0.0)}; invoke(t32354, NM(295), SITE(21147), t32355, uint32_t(4)); }); });
(void)({ const Value t32356 = g_19836; ({ const Value t32357[] = {Value(0.0), ({ const Value t32358[] = {C7_19830, Value(((0.9 * num(get(q2_19828, NM(1373), SITE(21148)))) * shown3_19794))}; call(css12_19784, undefined, t32358, uint32_t(2)); })}; invoke(t32356, NM(45), SITE(21149), t32357, uint32_t(2)); }); });
(void)({ const Value t32359 = g_19836; ({ const Value t32360[] = {Value(1.0), ({ const Value t32361[] = {C7_19830, Value(((0.9 * num(get(q2_19828, NM(1376), SITE(21150)))) * shown3_19794))}; call(css12_19784, undefined, t32361, uint32_t(2)); })}; invoke(t32359, NM(45), SITE(21151), t32360, uint32_t(2)); }); });
(void)({ const Value t32362 = g_19836; set(c2_19780, NM(27), t32362, SITE(21152)); t32362; });
}
} else {
(void)({ const Value t32364 = ({ const Value t32363[] = {C7_19830, Value(shown3_19794)}; call(css12_19784, undefined, t32363, uint32_t(2)); }); set(c2_19780, NM(27), t32364, SITE(21153)); t32364; });
}
(void)({ const Value t32365 = c2_19780; invoke(t32365, NM(182), SITE(21154), nullptr, uint32_t(0)); });
return undefined;
}
// function 58337
Value w2065(const Call& c) { (void)c;   Box* mid5_20037 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_20009 = c.fn->held_()[1]; const Value e_20143 = c.fn->held_()[2];  Value i_20144 = c[0]; 
return Value(({ double t32779 = f2058(element(Q6_20009, i_20144)); (t32779 + (num(e_20143) * 0.17)); }));
}
// function 58356
Value w2072(const Call& c) { (void)c;   const Value Q6_20009 = c.fn->held_()[0];  Value i_20165 = c[0]; 
return Value(f2070(element(Q6_20009, i_20165)));
}
// glint 59409
Value f2132(Value K2_20810, Value x_20811, double y_20812, double m3_20813, Value a2_20814) { 
const Value t33962 = K2_20810; needObject(t33962); Value c2_20815 = get(t33962, NM(160), SITE(21918)); Value css12_20816 = get(t33962, NM(263), SITE(21919)); Value LAMP10_20817 = get(t33962, NM(1406), SITE(21920)); Value WHITE36_20818 = get(t33962, NM(1187), SITE(21921)); double dim15_20819 = (1.0 - (0.6 * num(({ const Value t33963 = get(K2_20810, NM(1407), SITE(21922)); truthy(t33963) ? t33963 : Value(0.0); })))); double r_20820 = ((1.5 * m3_20813) * (0.6 + (0.4 * dim15_20819))); Value g_20821 = ({ const Value t33964 = c2_20815; ({ const Value t33965[] = {x_20811, Value(y_20812), Value(0.0), x_20811, Value(y_20812), Value(r_20820)}; invoke(t33964, NM(44), SITE(21923), t33965, uint32_t(6)); }); });
(void)({ const Value t33966 = g_20821; ({ const Value t33967[] = {Value(0.0), ({ const Value t33968[] = {WHITE36_20818, Value((0.95 * num(a2_20814)))}; call(css12_20816, undefined, t33968, uint32_t(2)); })}; invoke(t33966, NM(45), SITE(21924), t33967, uint32_t(2)); }); });
(void)({ const Value t33969 = g_20821; ({ const Value t33970[] = {Value(0.14), ({ const Value t33971[] = {LAMP10_20817, Value(((0.6 * num(a2_20814)) * dim15_20819))}; call(css12_20816, undefined, t33971, uint32_t(2)); })}; invoke(t33969, NM(45), SITE(21925), t33970, uint32_t(2)); }); });
(void)({ const Value t33972 = g_20821; ({ const Value t33973[] = {Value(0.5), ({ const Value t33974[] = {LAMP10_20817, Value(((0.12 * num(a2_20814)) * dim15_20819))}; call(css12_20816, undefined, t33974, uint32_t(2)); })}; invoke(t33972, NM(45), SITE(21926), t33973, uint32_t(2)); }); });
(void)({ const Value t33975 = g_20821; ({ const Value t33976[] = {Value(1.0), ({ const Value t33977[] = {LAMP10_20817, Value(0.0)}; call(css12_20816, undefined, t33977, uint32_t(2)); })}; invoke(t33975, NM(45), SITE(21927), t33976, uint32_t(2)); }); });
(void)({ const Value t33978 = g_20821; set(c2_20815, NM(27), t33978, SITE(21928)); t33978; });
(void)({ const Value t33979 = c2_20815; ({ const Value t33980[] = {Value((num(x_20811) - r_20820)), Value((y_20812 - r_20820)), Value((2.0 * r_20820)), Value((2.0 * r_20820))}; invoke(t33979, NM(46), SITE(21929), t33980, uint32_t(4)); }); });
return undefined;
}
// function 61679
Value w2164(const Call& c) { Globals& G = *now_; (void)c;   Box* i_21072 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_21070 = num(c.fn->held_()[1]);  Value k_21073 = restArgs(c, 0); 
return ({ Arr* t34440 = array(3); t34440->push(i_21072->v); t34440->push(Value((640.0 + e_21070))); spread(t34440, k_21073); const Value t34440r = call(G.hash_264, undefined, t34440->a, uint32_t(t34440->n)); keep(t34440); t34440r; });
}
// deg 63304
double f2248(Value Y2_21938, Box* yh_21694, Box* f3_21682) { Globals& G = *now_; 
return ({ double t36679 = std::atan(((num(yh_21694->v) - num(Y2_21938)) / num(f3_21682->v))); (t36679 / G.RAD7_2154); });
}
Value w2248(const Call& c) { (void)c; Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2248(c[0], yh_21694, f3_21682)); }
// back6 65938
Value f2613(Value z_24417, Value up6_24418, double M7_21798, Box* c2_21661, Box* PX_21697, Box* X02_21796, double dX_21795, Box* PY_21698, Value P15_21799, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691) { if (missing(up6_24418)) up6_24418 = Value(0.0); 
{ double i_24419 = M7_21798;
for (; (i_24419 >= 0.0); (i_24419 = (i_24419 - 1.0))) {
{
Value q2_24420 = f2611(i_24419, z_24417);
(void)({ const Value t42497 = c2_21661->v; ({ const Value t42498[] = {f2528(add(X02_21796->v, Value((i_24419 * dX_21795))), q2_24420, carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(add(element(P15_21799, i_24419), up6_24418), q2_24420, yh_21694, H0_21691, f3_21682, dz_21674))}; invoke(t42497, NM(186), SITE(26885), t42498, uint32_t(2)); }); });
}
} }
return undefined;
}
Value w2613(const Call& c) { (void)c; const double M7_21798 = num(c.fn->held_()[0]); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double dX_21795 = num(c.fn->held_()[4]); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P15_21799 = c.fn->held_()[6]; Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[12].b); return Value(f2613(c[0], c[1], M7_21798, c2_21661, PX_21697, X02_21796, dX_21795, PY_21698, P15_21799, carX_21692, s2_21684, f3_21682, dz_21674, yh_21694, H0_21691)); }
// hot3 66496
double f2627(Value X_24502, Box* lamps4_21731, Box* lampK_21728, Box* glare2_21735, Box* own9_21669, Box* highK_21729) { Globals& G = *now_; 
return (truthy(lamps4_21731->v) ? ({ double t42544 = Jmin(1.3, ({ double t42542 = ({ double t42540 = (num(lampK_21728->v) * (0.25 + (0.75 * num(glare2_21735->v)))); (t42540 * std::exp(((-Jmax(0.0, ((num(X_24502) - num(own9_21669->v)) - 3.0))) / 70.0))); }); (t42542 + ({ double t42541 = (0.6 * num(highK_21729->v)); (t42541 * std::exp(((-Jmax(0.0, ((num(X_24502) - num(own9_21669->v)) - 3.0))) / 130.0))); })); })); (t42544 * num(({ const Value t42543[] = {Value((num(X_24502) - num(own9_21669->v))), Value(2.2), Value(7.0)}; call(G.ease_263, undefined, t42543, uint32_t(3)); }))); }) : 0.0);
}
Value w2627(const Call& c) { (void)c; Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* highK_21729 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2627(c[0], lamps4_21731, lampK_21728, glare2_21735, own9_21669, highK_21729)); }
// function 66880
Value w2632(const Call& c) { (void)c;   const Value laneZ2_21914 = c.fn->held_()[0]; Box* ride6_21917 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_21663 = c.fn->held_()[2]; Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_21674 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_21697 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_21662 = c.fn->held_()[6]; Box* right2_21696 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_21698 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_21670 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_21921 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_21735 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_21737 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_21718 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_21676 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own9_21669 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_21668 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_21919 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_21692 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_21684 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_21694 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_21691 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_21726 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_21725 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT10_21721 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_21724 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st6_21664 = c.fn->held_()[27]; Box* keep4_21772 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big4_21765 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn7_21678 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_21703 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_21699 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along4_21879 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_21778 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_21671 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_21681 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_21695 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X02_21796 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X12_21797 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line10_21757 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_21756 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_21712 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_21689 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__21716 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky3_21700 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps4_21731 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_21728 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_21740 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_21736 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_21764 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_21707 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_21701 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_21709 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_21708 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_21710 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_21713 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_21714 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_21715 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_21675 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now4_21743 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len3_21680 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_21777 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_21786 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_21791 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_21792 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_21761 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across3_21837 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_21759 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_21751 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_21752 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground7_21754 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_21755 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_21762 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_21872 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_21868 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_21876 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_21874 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_21873 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_21871 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_21877 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_21878 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near14_21805 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_21812 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__21768 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye5_21690 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_21766 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_21665 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* facing_21705 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* w_21666 = reinterpret_cast<Box*>(c.fn->held_()[90].b);  Value o_24511 = c[0]; 
return listed({f2631(o_24511, world_21663), Value(function(w2633, "", 0, {Value(reinterpret_cast<uint64_t>(ride6_21917), 0), o_24511, laneZ2_21914, world_21663, Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), box11_21662, Value(reinterpret_cast<uint64_t>(right2_21696), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), Value(reinterpret_cast<uint64_t>(vel_21670), 0), Value(reinterpret_cast<uint64_t>(headlamp_21921), 0), Value(reinterpret_cast<uint64_t>(glare2_21735), 0), Value(reinterpret_cast<uint64_t>(thick_21737), 0), Value(reinterpret_cast<uint64_t>(c2_21661), 0), Value(reinterpret_cast<uint64_t>(L5_21718), 0), Value(reinterpret_cast<uint64_t>(time_21676), 0), Value(reinterpret_cast<uint64_t>(own9_21669), 0), Value(reinterpret_cast<uint64_t>(mo_21668), 0), Value(reinterpret_cast<uint64_t>(veh_21919), 0), Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0), Value(reinterpret_cast<uint64_t>(need3_21726), 0), Value(reinterpret_cast<uint64_t>(bore2_21725), 0), Value(reinterpret_cast<uint64_t>(SOFT10_21721), 0), Value(reinterpret_cast<uint64_t>(onGround_21724), 0), st6_21664, Value(reinterpret_cast<uint64_t>(keep4_21772), 0), Value(reinterpret_cast<uint64_t>(big4_21765), 0), Value(reinterpret_cast<uint64_t>(turn7_21678), 0), Value(reinterpret_cast<uint64_t>(sunX_21703), 0), Value(reinterpret_cast<uint64_t>(view10_21699), 0), Value(reinterpret_cast<uint64_t>(along4_21879), 0), Value(reinterpret_cast<uint64_t>(inTunnel_21778), 0), Value(reinterpret_cast<uint64_t>(land2_21679), 0), Value(reinterpret_cast<uint64_t>(v_21671), 0), Value(reinterpret_cast<uint64_t>(k_21681), 0), Value(reinterpret_cast<uint64_t>(bot_21695), 0), Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(line10_21757), 0), Value(reinterpret_cast<uint64_t>(pale2_21756), 0), Value(reinterpret_cast<uint64_t>(white2_21712), 0), Value(reinterpret_cast<uint64_t>(here3_21689), 0), Value(reinterpret_cast<uint64_t>(here__21716), 0), Value(reinterpret_cast<uint64_t>(sky3_21700), 0), Value(reinterpret_cast<uint64_t>(lamps4_21731), 0), Value(reinterpret_cast<uint64_t>(lampK_21728), 0), Value(reinterpret_cast<uint64_t>(win3_21740), 0), Value(reinterpret_cast<uint64_t>(hour_21736), 0), Value(reinterpret_cast<uint64_t>(dew_21764), 0), Value(reinterpret_cast<uint64_t>(doy_21707), 0), Value(reinterpret_cast<uint64_t>(sunEl_21701), 0), Value(reinterpret_cast<uint64_t>(bare6_21709), 0), Value(reinterpret_cast<uint64_t>(autumn2_21708), 0), Value(reinterpret_cast<uint64_t>(snow2_21710), 0), Value(reinterpret_cast<uint64_t>(ra_21713), 0), Value(reinterpret_cast<uint64_t>(rb_21714), 0), Value(reinterpret_cast<uint64_t>(rt_21715), 0), Value(reinterpret_cast<uint64_t>(RG_21675), 0), Value(reinterpret_cast<uint64_t>(now4_21743), 0), Value(reinterpret_cast<uint64_t>(len3_21680), 0), Value(reinterpret_cast<uint64_t>(water5_21777), 0), Value(reinterpret_cast<uint64_t>(seaNow_21786), 0), Value(reinterpret_cast<uint64_t>(FARS2_21791), 0), Value(reinterpret_cast<uint64_t>(motor_21792), 0), Value(reinterpret_cast<uint64_t>(tone3_21761), 0), Value(reinterpret_cast<uint64_t>(across3_21837), 0), Value(reinterpret_cast<uint64_t>(airy2_21759), 0), Value(reinterpret_cast<uint64_t>(frost_21751), 0), Value(reinterpret_cast<uint64_t>(dry6_21752), 0), Value(reinterpret_cast<uint64_t>(ground7_21754), 0), Value(reinterpret_cast<uint64_t>(rock3_21755), 0), Value(reinterpret_cast<uint64_t>(smear_21762), 0), Value(reinterpret_cast<uint64_t>(folk4_21872), 0), Value(reinterpret_cast<uint64_t>(lives_21868), 0), Value(reinterpret_cast<uint64_t>(herd_21876), 0), Value(reinterpret_cast<uint64_t>(animal_21874), 0), Value(reinterpret_cast<uint64_t>(stroll2_21873), 0), Value(reinterpret_cast<uint64_t>(looks_21871), 0), Value(reinterpret_cast<uint64_t>(dust2_21877), 0), Value(reinterpret_cast<uint64_t>(blinkOn_21878), 0), Value(reinterpret_cast<uint64_t>(near14_21805), 0), Value(reinterpret_cast<uint64_t>(clearOf_21812), 0), Value(reinterpret_cast<uint64_t>(kit__21768), 0), Value(reinterpret_cast<uint64_t>(eye5_21690), 0), Value(reinterpret_cast<uint64_t>(note2_21766), 0), Value(reinterpret_cast<uint64_t>(rests_21665), 0), Value(reinterpret_cast<uint64_t>(facing_21705), 0), Value(reinterpret_cast<uint64_t>(w_21666), 0)}, 2))});
}
// rough 70711
Value f2718(Value a2_24976, Value i_24977, Value o_24948) { Globals& G = *now_; 
return add(a2_24976, Value((0.016 * (num(({ const Value t43616[] = {get(o_24948, NM(137), SITE(27725)), add(Value(20.0), i_24977)}; call(G.hash_264, undefined, t43616, uint32_t(2)); })) - 0.5))));
}
// function 72043
Value w2759(const Call& c) { (void)c;   Box* i_25274 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value chapel_25278 = c.fn->held_()[1]; const Value q2_25279 = c.fn->held_()[2]; const Value world_25256 = c.fn->held_()[3];  Value n3_25282 = c[0]; 
return (equal(i_25274->v, chapel_25278) ? (equal(n3_25282, Value(2.0)) ? Value(0.9) : f2757(n3_25282, world_25256, i_25274)) : (equal(n3_25282, Value(2.0)) ? get(q2_25279, NM(164), SITE(28040)) : (equal(n3_25282, Value(5.0)) ? ({ const Value t44109 = get(q2_25279, NM(1623), SITE(28041)); !t44109.none() ? t44109 : f2757(Value(5.0), world_25256, i_25274); }) : (equal(n3_25282, get(q2_25279, NM(65), SITE(28043))) ? get(q2_25279, NM(54), SITE(28042)) : f2757(n3_25282, world_25256, i_25274)))));
}
// function 72840
Value w2814(const Call& c) { Globals& G = *now_; (void)c;   const double C7_25680 = num(c.fn->held_()[0]); const Value k_25674 = c.fn->held_()[1]; const Value W9_25672 = c.fn->held_()[2]; const Value H6_25673 = c.fn->held_()[3]; const Value tops2_25682 = c.fn->held_()[4];  Value K3_25722 = c[0]; Value P16_25723 = c[1]; 
return f2812(K3_25722, P16_25723, ({ const Value t45000[] = {K3_25722, Value(C7_25680)}; call(G.hue2_2445, undefined, t45000, uint32_t(2)); }), k_25674, W9_25672, H6_25673, tops2_25682);
}
// function 72943
Value w2832(const Call& c) { (void)c;     Value q2_25806 = c[0]; 
return Value(equal(get(q2_25806, NM(57), SITE(28672)), TX(61)));
}
// glitterFronts 77549
Value f2877(Value K2_26115, Value cells4_26116) { 
Value L5_26117 = get(K2_26115, NM(192), SITE(29078)); Value d_26118 = get(L5_26117, NM(224), SITE(29079));
(void)({ const Value t45898[] = {K2_26115, TX(2063), Value(60.0), Value(26.0), Value(1910.0), Value(function(w2878, "", 7, {L5_26117, d_26118}, 2))}; call(cells4_26116, undefined, t45898, uint32_t(6)); });
return undefined;
}
Value w2877(const Call& c) { (void)c;  return Value(f2877(c[0], c[1])); }
// rondavel 78445
Value w2910(const Call& c) { Globals& G = *now_; (void)c;     Value K2_26300 = c[0]; Value P15_26301 = c[1]; Value mat5_26302 = c[2]; Value s2_26303 = c[3]; Value t46367 = c[4]; if (t46367.undef()) t46367 = Value(object()); const Value t46368 = t46367; needObject(t46368); Value t46369 = get(t46368, NM(7), SITE(29397)); if (t46369.undef()) t46369 = Value(0.0); Value x_26304 = t46369; Value t46370 = get(t46368, NM(158), SITE(29398)); if (t46370.undef()) t46370 = Value(2.3); Value r_26305 = t46370; Value t46371 = get(t46368, NM(203), SITE(29399)); if (t46371.undef()) t46371 = Value(1.9); Value h4_26306 = t46371; Value t46372 = get(t46368, NM(367), SITE(29400)); if (t46372.undef()) t46372 = ({ Value t46374 = G.CLAY3_2622; element(t46374, double(i32((num(({ const Value t46373[] = {s2_26303, Value(1.0)}; call(G.hash_264, undefined, t46373, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall6_26307 = t46372; Value t46375 = get(t46368, NM(1647), SITE(29401)); if (t46375.undef()) t46375 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_26308 = t46375; Value t46376 = get(t46368, NM(225), SITE(29402)); if (t46376.undef()) t46376 = Value(0.0); Value lit8_26309 = t46376; 
Value H6_26311 = add(h4_26306, Value((num(r_26305) * (0.95 + (0.2 * num(f2911(2.0, s2_26303))))))); double e_26312 = (num(r_26305) * 1.24); double y_26313 = (num(h4_26306) - 0.16); Value rim4_26314 = Value(array()); Value sun_26315 = ({ const Value t46377 = get(get(K2_26300, NM(192), SITE(29403)), NM(1648), SITE(29404)); truthy(t46377) ? t46377 : Value(1.0); }); Value band7_26316 = f2911(3.0, s2_26303);
(void)({ const Value t46378 = P15_26301; ({ const Value t46379[] = {listed({listed({Value((num(x_26304) - num(r_26305))), Value(0.0)}), listed({Value((num(x_26304) - num(r_26305))), h4_26306}), listed({add(x_26304, r_26305), h4_26306}), listed({add(x_26304, r_26305), Value(0.0)})}), ({ const Value t46380[] = {wall6_26307}; call(mat5_26302, undefined, t46380, uint32_t(1)); })}; invoke(t46378, NM(275), SITE(29405), t46379, uint32_t(2)); }); });
(void)({ const Value t46381 = P15_26301; ({ const Value t46382[] = {listed({listed({add(x_26304, Value((num(r_26305) * 0.3))), Value(0.0)}), listed({add(x_26304, Value((num(r_26305) * 0.3))), h4_26306}), listed({add(x_26304, r_26305), h4_26306}), listed({add(x_26304, r_26305), Value(0.0)})}), ({ const Value t46383 = K2_26300; ({ const Value t46384[] = {G.BLACK10_2620, Value(0.13)}; invoke(t46383, NM(263), SITE(29406), t46384, uint32_t(2)); }); }), Value(false)}; invoke(t46381, NM(275), SITE(29407), t46382, uint32_t(3)); }); });
if (truthy(({ const Value t46385[] = {P15_26301}; call(G.all2_2625, undefined, t46385, uint32_t(1)); }))) {
{
if (less(band7_26316, Value(0.3), 0)) {
{
(void)({ const Value t46386 = P15_26301; ({ const Value t46387[] = {Value((num(x_26304) - num(r_26305))), Value(0.0), Value((num(r_26305) * 2.0)), Value(0.5), ({ const Value t46388[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_26302, undefined, t46388, uint32_t(1)); }), Value(false)}; invoke(t46386, NM(113), SITE(29408), t46387, uint32_t(6)); }); });
}
} else {
if (less(band7_26316, Value(0.52), 0)) {
{
Value l_26318 = Value(array());
{ double i_26319 = 0.0;
for (; (i_26319 <= 10.0); (i_26319 = (i_26319 + 1.0))) {
(void)({ const Value t46390 = l_26318; ({ const Value t46391[] = {listed({Value(({ double t46393 = (num(x_26304) - num(r_26305)); (t46393 + (({ double t46392 = (num(r_26305) * 2.0); (t46392 * i_26319); }) / 10.0)); })), Value((truthy(double(i32(i_26319) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t46390, NM(2), SITE(29409), t46391, uint32_t(1)); }); });
} }
(void)({ const Value t46394 = P15_26301; ({ const Value t46395[] = {listed({l_26318}), ({ const Value t46396[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_26302, undefined, t46396, uint32_t(1)); }), Value(1.4)}; invoke(t46394, NM(276), SITE(29410), t46395, uint32_t(3)); }); });
(void)({ const Value t46397 = P15_26301; ({ const Value t46398[] = {Value((num(x_26304) - num(r_26305))), Value(0.0), Value((num(r_26305) * 2.0)), Value(0.4), ({ const Value t46399[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_26302, undefined, t46399, uint32_t(1)); }), Value(false)}; invoke(t46397, NM(113), SITE(29411), t46398, uint32_t(6)); }); });
}
} else {
if (less(band7_26316, Value(0.66), 0)) {
(void)({ const Value t46400 = P15_26301; ({ const Value t46401[] = {Value((num(x_26304) - num(r_26305))), Value((num(h4_26306) * 0.55)), Value((num(r_26305) * 2.0)), Value((num(h4_26306) * 0.45)), ({ const Value t46402[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_26302, undefined, t46402, uint32_t(1)); }), Value(false)}; invoke(t46400, NM(113), SITE(29412), t46401, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t46403[] = {K2_26300, P15_26301, Value((num(x_26304) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_26306) - 0.14))), ({ const Value t46404[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_26302, undefined, t46404, uint32_t(1)); }), add(s2_26303, Value(4.0)), lit8_26309, ({ const Value t46405[] = {P15_26301}; call(G.all2_2625, undefined, t46405, uint32_t(1)); })}; call(G.window2_2616, undefined, t46403, uint32_t(10)); });
if (truthy(({ const Value t46406[] = {P15_26301}; call(G.all2_2625, undefined, t46406, uint32_t(1)); }))) {
(void)({ const Value t46407[] = {K2_26300, P15_26301, add(x_26304, Value((num(r_26305) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t46408[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_26302, undefined, t46408, uint32_t(1)); }), add(s2_26303, Value(4.0)), lit8_26309}; call(G.window2_2616, undefined, t46407, uint32_t(9)); });
}
{ double i_26320 = 0.0;
for (; (i_26320 <= 12.0); (i_26320 = (i_26320 + 1.0))) {
(void)({ const Value t46410 = rim4_26314; ({ const Value t46411[] = {listed({Value(({ Value t46412 = add(x_26304, Value(e_26312)); (num(t46412) - (((2.0 * e_26312) * i_26320) / 12.0)); })), Value(({ double t46414 = (y_26313 - (truthy(double(i32(i_26320) & i32(1.0))) ? 0.16 : 0.0)); (t46414 - (0.1 * num(({ const Value t46413[] = {s2_26303, Value((20.0 + i_26320))}; call(G.hash_264, undefined, t46413, uint32_t(2)); })))); }))})}; invoke(t46410, NM(2), SITE(29413), t46411, uint32_t(1)); }); });
} }
(void)({ const Value t46415 = P15_26301; ({ const Value t46416[] = {({ Arr* t46417 = array(7); t46417->push(listed({Value((num(x_26304) - e_26312)), Value(y_26313)})); t46417->push(listed({Value((num(x_26304) - (e_26312 * 0.52))), Value((y_26313 + ((num(H6_26311) - num(h4_26306)) * 0.52)))})); t46417->push(listed({Value((num(x_26304) - 0.16)), H6_26311})); t46417->push(listed({x_26304, add(H6_26311, Value(0.26))})); t46417->push(listed({add(x_26304, Value(0.16)), H6_26311})); t46417->push(listed({add(x_26304, Value((e_26312 * 0.52))), Value((y_26313 + ((num(H6_26311) - num(h4_26306)) * 0.52)))})); spread(t46417, rim4_26314); Value{t46417}; }), ({ const Value t46418[] = {thatch_26308}; call(mat5_26302, undefined, t46418, uint32_t(1)); })}; invoke(t46415, NM(275), SITE(29414), t46416, uint32_t(2)); }); });
(void)({ const Value t46419 = P15_26301; ({ const Value t46420[] = {listed({listed({add(x_26304, Value((0.1 * num(sun_26315)))), H6_26311}), listed({add(x_26304, Value(0.16)), H6_26311}), listed({add(x_26304, Value((e_26312 * 0.52))), Value((y_26313 + ((num(H6_26311) - num(h4_26306)) * 0.52)))}), listed({add(x_26304, Value(e_26312)), Value(y_26313)}), listed({add(x_26304, Value((e_26312 * 0.3))), Value((y_26313 - 0.1))})}), ({ const Value t46421 = K2_26300; ({ const Value t46422[] = {G.BLACK10_2620, Value(0.16)}; invoke(t46421, NM(263), SITE(29415), t46422, uint32_t(2)); }); }), Value(false)}; invoke(t46419, NM(275), SITE(29416), t46420, uint32_t(3)); }); });
if (truthy(({ const Value t46423[] = {P15_26301}; call(G.all2_2625, undefined, t46423, uint32_t(1)); }))) {
(void)({ const Value t46424 = P15_26301; ({ const Value t46425[] = {({ const Value t46426 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t46427[] = {Value(function(w2912, "", 1, {x_26304, H6_26311, Value(e_26312), Value(y_26313), h4_26306}, 2))}; invoke(t46426, NM(16), SITE(29417), t46427, uint32_t(1)); }); }), ({ const Value t46428 = K2_26300; ({ const Value t46429[] = {G.BLACK10_2620, Value(0.16)}; invoke(t46428, NM(263), SITE(29418), t46429, uint32_t(2)); }); }), Value(0.7)}; invoke(t46424, NM(276), SITE(29419), t46425, uint32_t(3)); }); });
}
return undefined;
}
// r 78676
Value f2925(Value e_26437, Value q2_26412, Box* j_26419) { Globals& G = *now_; 
return ({ const Value t46670[] = {get(q2_26412, NM(141), SITE(29555)), add(Value(340.0), e_26437), j_26419->v}; call(G.hash_264, undefined, t46670, uint32_t(3)); });
}
Value w2925(const Call& c) { (void)c; const Value q2_26412 = c.fn->held_()[0]; Box* j_26419 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2925(c[0], q2_26412, j_26419)); }
// r 84562
Value f3146(Value n3_28251, Value world_28225, Box* i_28245) { Globals& G = *now_; 
return ({ const Value t50551[] = {get(world_28225, NM(137), SITE(31806)), add(Value(2450.0), n3_28251), i_28245->v}; call(G.hash_264, undefined, t50551, uint32_t(3)); });
}
Value w3146(const Call& c) { (void)c; const Value world_28225 = c.fn->held_()[0]; Box* i_28245 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3146(c[0], world_28225, i_28245)); }
// function 84570
Value w3150(const Call& c) { (void)c;   const Value s2_28232 = c.fn->held_()[0];  Value q2_28256 = c[0]; 
return Value(((equal(get(q2_28256, NM(57), SITE(31813)), TX(61)) && less(Value((num(get(q2_28256, NM(78), SITE(31814))) - 900.0)), s2_28232, 0)) && less(add(get(q2_28256, NM(76), SITE(31815)), Value(900.0)), s2_28232, 1)));
}
// coastline 90093
Value f3207(Value K2_28757, Value n3_28758, Value z_28759, Value i0_28760, Value N9_28761, Value x02_28762, Value dx_28763, Value SP_28764, Value Y_28765) { Globals& G = *now_; 
const Value t51645 = K2_28757; needObject(t51645); Value c2_28766 = get(t51645, NM(160), SITE(32385)); Value css12_28767 = get(t51645, NM(263), SITE(32386)); Value mixc17_28768 = get(t51645, NM(264), SITE(32387)); Value L5_28769 = get(t51645, NM(192), SITE(32388)); Value f3_28770 = get(t51645, NM(202), SITE(32389)); Value dz_28771 = get(t51645, NM(314), SITE(32390)); Value land2_28772 = get(t51645, NM(79), SITE(32391)); Value world_28773 = get(t51645, NM(150), SITE(32392)); Value PY_28774 = get(t51645, NM(324), SITE(32393)); double m3_28775 = (num(f3_28770) / num(add(z_28759, dz_28771))); double G21_28776 = (less(z_28759, Value(5000.0), 1) ? 90.0 : 62.0); Value col_28777 = ({ const Value t51646 = K2_28757; ({ const Value t51647[] = {z_28759, ({ const Value t51648 = L5_28769; ({ const Value t51649[] = {listed({Value(206.0), Value(200.0), Value(190.0)})}; invoke(t51648, NM(297), SITE(32394), t51649, uint32_t(1)); }); })}; invoke(t51646, NM(313), SITE(32395), t51647, uint32_t(2)); }); }); Value side8_28778 = ({ const Value t51650[] = {col_28777, get(L5_28769, NM(79), SITE(32396)), Value(0.28)}; call(mixc17_28768, undefined, t51650, uint32_t(3)); }); Value one9_28779 = Value(array()); Value two10_28780 = Value(array()); Value lit8_28781 = listed({Value(array()), Value(array()), Value(array())}); double a2_28782 = std::floor(((num(i0_28760) * num(dx_28763)) / G21_28776)); double b_28783 = std::ceil(((num(add(i0_28760, N9_28761)) * num(dx_28763)) / G21_28776));
{ Box* i_28785 = box(Value(a2_28782));
for (bool t51651 = false;; t51651 = true) { if (t51651) { i_28785 = box(i_28785->v); (i_28785->v = Value((num(i_28785->v) + 1.0)));
 } if (!less(i_28785->v, Value(b_28783), 2)) break;
{
double X_28787 = (num(i_28785->v) * G21_28776);
if ((((less(f3208(0.0, world_28773, n3_28758, i_28785), Value(0.72), 1) || (less(({ const Value t51652[] = {K2_28757, Value(X_28787), TX(237)}; call(G.share5_2977, undefined, t51652, uint32_t(3)); }), Value(0.6), 0) && !truthy(({ const Value t51653[] = {K2_28757, TX(61)}; call(G.either_2976, undefined, t51653, uint32_t(2)); })))) || less(({ const Value t51654[] = {K2_28757, Value(X_28787), TX(2181)}; call(G.share5_2977, undefined, t51654, uint32_t(3)); }), Value(0.5), 1)) || less(({ const Value t51655[] = {K2_28757, Value(X_28787), TX(2183)}; call(G.share5_2977, undefined, t51655, uint32_t(3)); }), Value(0.5), 1))) {
continue;
}
Value h0_28788 = ({ Value t51658 = get(element(get(land2_28772, NM(813), SITE(32397)), n3_28758), NM(203), SITE(32398)); element(t51658, ({ const Value t51656 = land2_28772; ({ const Value t51657[] = {n3_28758, f3_28770, Value(Jround((X_28787 / num(dx_28763))))}; invoke(t51656, NM(1436), SITE(32399), t51657, uint32_t(3)); }); })); });
if (less(h0_28788, Value(1.0), 0)) {
continue;
}
double much2_28789 = (0.3 + (0.9 * num(({ const Value t51659[] = {({ const Value t51660[] = {get(world_28773, NM(137), SITE(32400)), Value(1669.0), Value((X_28787 / 2600.0))}; call(G.noise_265, undefined, t51660, uint32_t(3)); }), Value((-0.2)), Value(0.5)}; call(G.ease_263, undefined, t51659, uint32_t(3)); })))); double w_28790 = ((18.0 + (26.0 * num(f3208(1.0, world_28773, n3_28758, i_28785)))) * m3_28775); double h4_28791 = ((16.0 + ((95.0 * Jpow(num(f3208(2.0, world_28773, n3_28758, i_28785)), 1.6)) * much2_28789)) * m3_28775); Value x_28792 = ({ const Value t51661 = K2_28757; ({ const Value t51662[] = {Value(X_28787), z_28759}; invoke(t51661, NM(323), SITE(32401), t51662, uint32_t(2)); }); }); Value y_28793 = ({ const Value t51663[] = {h0_28788, z_28759}; call(PY_28774, undefined, t51663, uint32_t(2)); });
if ((h4_28791 < 2.0)) {
continue;
}
(void)({ const Value t51664 = (less(f3208(3.0, world_28773, n3_28758, i_28785), Value(0.5), 0) ? one9_28779 : two10_28780); ({ const Value t51665[] = {listed({x_28792, y_28793, Value(w_28790), Value(h4_28791)})}; invoke(t51664, NM(2), SITE(32402), t51665, uint32_t(1)); }); });
if (less(get(L5_28769, NM(224), SITE(32403)), Value(0.02), 1)) {
{ double e_28795 = 0.0;
for (; (e_28795 < Jmin(9.0, ((h4_28791 * w_28790) / 26.0))); (e_28795 = (e_28795 + 1.0))) {
{
Value g_28796 = ({ const Value t51667[] = {i_28785->v, Value(e_28795), n3_28758}; call(G.hash_264, undefined, t51667, uint32_t(3)); }); Value on13_28797 = (less(g_28796, Value(0.55), 0) ? ({ const Value t51668 = L5_28769; ({ const Value t51669[] = {g_28796, ({ const Value t51670[] = {i_28785->v, Value(e_28795), Value(5.0)}; call(G.hash_264, undefined, t51670, uint32_t(3)); })}; invoke(t51668, NM(299), SITE(32404), t51669, uint32_t(2)); }); }) : Value(0.0));
if (less(on13_28797, Value(0.06), 1)) {
(void)({ const Value t51671 = element(lit8_28781, Jmin(2.0, double(i32((num(on13_28797) * 3.0)) | i32(0.0)))); ({ const Value t51672[] = {({ Value t51674 = add(x_28792, Value(1.0)); add(t51674, Value(((w_28790 - 2.0) * num(({ const Value t51673[] = {i_28785->v, Value(e_28795), Value(7.0)}; call(G.hash_264, undefined, t51673, uint32_t(3)); }))))); }), Value(({ double t51676 = ((num(y_28793) - h4_28791) + 1.0); (t51676 + ((h4_28791 - 2.0) * num(({ const Value t51675[] = {i_28785->v, Value(e_28795), Value(8.0)}; call(G.hash_264, undefined, t51675, uint32_t(3)); })))); }))}; invoke(t51671, NM(2), SITE(32405), t51672, uint32_t(2)); }); });
}
}
} }
}
}
} }
Value all6_28784 = ({ Arr* t51677 = array(2); spread(t51677, one9_28779); spread(t51677, two10_28780); Value{t51677}; });
if (!truthy(lengthOf(all6_28784, SITE(32406)))) {
return undefined;
}
for (Walk t51678(listed({listed({one9_28779, col_28777}), listed({two10_28780, ({ const Value t51680[] = {col_28777, get(L5_28769, NM(303), SITE(32407)), Value(0.2)}; call(mixc17_28768, undefined, t51680, uint32_t(3)); })})})); t51678.next();) { const Value t51679 = listOf(t51678.now()); Value l_28798 = element(t51679, 0.0); Value q2_28799 = element(t51679, 1.0);
{
(void)({ const Value t51681 = c2_28766; invoke(t51681, NM(180), SITE(32408), nullptr, uint32_t(0)); });
for (Walk t51682(l_28798); t51682.next();) { const Value t51683 = listOf(t51682.now()); Value x_28800 = element(t51683, 0.0); Value y_28801 = element(t51683, 1.0); Value w_28802 = element(t51683, 2.0); Value h4_28803 = element(t51683, 3.0);
(void)({ const Value t51684 = c2_28766; ({ const Value t51685[] = {x_28800, Value((num(y_28801) - num(h4_28803))), w_28802, add(h4_28803, Value(1.0))}; invoke(t51684, NM(245), SITE(32409), t51685, uint32_t(4)); }); });
}
(void)({ const Value t51687 = ({ const Value t51686[] = {q2_28799}; call(css12_28767, undefined, t51686, uint32_t(1)); }); set(c2_28766, NM(27), t51687, SITE(32410)); t51687; });
(void)({ const Value t51688 = c2_28766; invoke(t51688, NM(182), SITE(32411), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51689 = c2_28766; invoke(t51689, NM(180), SITE(32412), nullptr, uint32_t(0)); });
for (Walk t51690(all6_28784); t51690.next();) { const Value t51691 = listOf(t51690.now()); Value x_28804 = element(t51691, 0.0); Value y_28805 = element(t51691, 1.0); Value w_28806 = element(t51691, 2.0); Value h4_28807 = element(t51691, 3.0);
(void)({ const Value t51692 = c2_28766; ({ const Value t51693[] = {add(x_28804, Value((num(w_28806) * 0.72))), Value((num(y_28805) - num(h4_28807))), Value((num(w_28806) * 0.28)), h4_28807}; invoke(t51692, NM(245), SITE(32413), t51693, uint32_t(4)); }); });
}
(void)({ const Value t51695 = ({ const Value t51694[] = {side8_28778, Value(0.8)}; call(css12_28767, undefined, t51694, uint32_t(2)); }); set(c2_28766, NM(27), t51695, SITE(32414)); t51695; });
(void)({ const Value t51696 = c2_28766; invoke(t51696, NM(182), SITE(32415), nullptr, uint32_t(0)); });
if (less(z_28759, Value(5000.0), 0)) {
{
(void)({ const Value t51697 = c2_28766; invoke(t51697, NM(180), SITE(32416), nullptr, uint32_t(0)); });
for (Walk t51698(all6_28784); t51698.next();) { const Value t51699 = listOf(t51698.now()); Value x_28808 = element(t51699, 0.0); Value y_28809 = element(t51699, 1.0); Value w_28810 = element(t51699, 2.0); Value h4_28811 = element(t51699, 3.0);
{
(void)({ const Value t51700 = c2_28766; ({ const Value t51701[] = {x_28808, y_28809}; invoke(t51700, NM(187), SITE(32417), t51701, uint32_t(2)); }); });
(void)({ const Value t51702 = c2_28766; ({ const Value t51703[] = {x_28808, Value((num(y_28809) - num(h4_28811)))}; invoke(t51702, NM(186), SITE(32418), t51703, uint32_t(2)); }); });
(void)({ const Value t51704 = c2_28766; ({ const Value t51705[] = {add(x_28808, w_28810), Value((num(y_28809) - num(h4_28811)))}; invoke(t51704, NM(186), SITE(32419), t51705, uint32_t(2)); }); });
(void)({ const Value t51706 = c2_28766; ({ const Value t51707[] = {add(x_28808, w_28810), y_28809}; invoke(t51706, NM(186), SITE(32420), t51707, uint32_t(2)); }); });
}
}
(void)({ const double t51708 = 0.7; set(c2_28766, NM(183), Value(t51708), SITE(32421)); t51708; });
(void)({ const Value t51713 = ({ const Value t51709[] = {({ const Value t51710[] = {get(K2_28757, NM(49), SITE(32422)), get(L5_28769, NM(303), SITE(32423)), Value((0.3 + (0.7 * num(({ const Value t51711 = K2_28757; ({ const Value t51712[] = {z_28759}; invoke(t51711, NM(319), SITE(32424), t51712, uint32_t(1)); }); })))))}; call(mixc17_28768, undefined, t51710, uint32_t(3)); }), Value(0.55)}; call(css12_28767, undefined, t51709, uint32_t(2)); }); set(c2_28766, NM(179), t51713, SITE(32425)); t51713; });
(void)({ const Value t51714 = c2_28766; invoke(t51714, NM(184), SITE(32426), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51715 = lit8_28781; ({ const Value t51716[] = {Value(function(w3209, "", 2, {c2_28766, css12_28767, mixc17_28768}, 2))}; invoke(t51715, NM(21), SITE(32427), t51716, uint32_t(1)); }); });
return undefined;
}
// function 92495
Value w3273(const Call& c) { (void)c;   const Value c2_29379 = c.fn->held_()[0];   
return ({ const Value t52900 = c2_29379; invoke(t52900, NM(182), SITE(33155), nullptr, uint32_t(0)); });
}
// function 92766
Value w3291(const Call& c) { (void)c;   const Value w_29587 = c.fn->held_()[0];  Value __29616 = c[0]; Value e_29617 = c[1]; 
return listed({listed({Value(((num(e_29617) * num(w_29587)) / 16.0)), Value(4.2)}), listed({Value(((num(e_29617) * num(w_29587)) / 16.0)), Value(5.0)})});
}
// P15 95890
Value f3333(Value i_29950, Value lo_29864, Value q2_29835, Value hi_29865, Box* S37_29836) { 
return (less(i_29950, Value(0.0), 0) ? lo_29864 : (less(i_29950, get(q2_29835, NM(1692), SITE(33980)), 3) ? hi_29865 : element(get(S37_29836->v, NM(254), SITE(33979)), i_29950)));
}
// lockWord 95927
Value f3336(Value w_29968, Value s2_29969) { Globals& G = *now_; 
Value q2_29970 = ({ const Value t54381[] = {w_29968, s2_29969}; call(G.lockAt_3121, undefined, t54381, uint32_t(2)); });
if (!truthy(q2_29970)) {
return TX(2);
}
Value S37_29971 = ({ const Value t54382[] = {w_29968, q2_29970}; call(G.lockState_3129, undefined, t54382, uint32_t(2)); }); Value i_29972 = ({ const Value t54383[] = {q2_29970, s2_29969}; call(G.roomAt_3125, undefined, t54383, uint32_t(2)); });
if (!truthy(get(q2_29970, NM(115), SITE(33987)))) {
return TX(2240);
}
double h4_29973 = Jround((1013.0 * num(f3313(w_29968, s2_29969, undefined))));
return ((less(i_29972, Value(0.0), 0) || less(i_29972, get(q2_29970, NM(1692), SITE(33990)), 3)) ? TX(2) : ({ Value t54384 = glue({TX(2241), Value(h4_29973), TX(2242)}); add(t54384, (less(element(get(S37_29971, NM(248), SITE(33989)), i_29972), Value(0.02), 1) ? TX(2243) : (less(element(get(S37_29971, NM(248), SITE(33988)), i_29972), Value((-0.02)), 0) ? TX(2244) : TX(2)))); }));
}
Value w3336(const Call& c) { (void)c;  return Value(f3336(c[0], c[1])); }
// function 98001
Value w3418(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_30456 = c.fn->held_()[0]; const double X_30532 = num(c.fn->held_()[1]); const double z_30534 = num(c.fn->held_()[2]); const Value busy3_30451 = c.fn->held_()[3]; const Value time_30449 = c.fn->held_()[4]; const Value r_30531 = c.fn->held_()[5]; const Value K2_30444 = c.fn->held_()[6]; const Value seen2_30454 = c.fn->held_()[7]; const Value Q6_30445 = c.fn->held_()[8];   
(void)f3402(TX(2266), Value(X_30532), Value(z_30534), Value(6.0), Value(3.0), Value(1.0), G.PLAY2_3241, seen2_30454, K2_30444, Q6_30445);
if (less(busy3_30451, Value(0.4), 1)) {
{ double e_30544 = 0.0;
for (; (e_30544 < 3.0); (e_30544 = (e_30544 + 1.0))) {
{
double u_30545 = (std::sin(({ double t55629 = (num(time_30449) * (0.5 + (0.2 * num(({ const Value t55628[] = {Value((6.0 + e_30544))}; call(r_30531, undefined, t55628, uint32_t(1)); }))))); (t55629 + (e_30544 * 2.0)); })) * 2.6);
(void)f3384(K2_30444, Value((X_30532 + u_30545)), Value((z_30534 - 0.3)), ({ Obj* t55630 = object(7); copyInto(t55630, f3381(Value(std::floor((num(({ const Value t55631[] = {Value((9.0 + e_30544))}; call(r_30531, undefined, t55631, uint32_t(1)); })) * 1000000.0))))); t55630->put(NM(164), Value(0.62)); t55630->put(NM(362), Value((e_30544 == 1.0))); t55630->put(NM(142), Value(Jmod(({ double t55632 = (num(time_30449) * 6.0); (t55632 + e_30544); }), 10000.0))); t55630->put(NM(145), Value(((std::cos(({ double t55634 = (num(time_30449) * (0.5 + (0.2 * num(({ const Value t55633[] = {Value((6.0 + e_30544))}; call(r_30531, undefined, t55633, uint32_t(1)); }))))); (t55634 + (e_30544 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t55630->put(NM(167), Value(0.0)); t55630->put(NM(50), Value(e_30544)); Value{t55630}; }), MISSING);
}
} }
}
return undefined;
}
// apron 98811
Value f3510(Value K2_31091, Value t_31092) { 
for (Walk t57077(get(t_31092, NM(77), SITE(35629))); t57077.next();) { Value h4_31093 = t57077.now();
(void)f3511(K2_31091, h4_31093);
}
return undefined;
}
Value w3510(const Call& c) { (void)c;  return Value(f3510(c[0], c[1])); }
// shell 98885
Value f3513(Value K2_31127, Value Q6_31128, Value pass2_31129) { Globals& G = *now_; 
const Value t57200 = Q6_31128; needObject(t57200); Value d_31130 = get(t57200, NM(248), SITE(35726)); const Value t57201 = K2_31127; needObject(t57201); Value c2_31131 = get(t57201, NM(160), SITE(35727)); Value css12_31132 = get(t57201, NM(263), SITE(35728)); Value mixc17_31133 = get(t57201, NM(264), SITE(35729)); Value L5_31134 = get(t57201, NM(192), SITE(35730)); Value f3_31135 = get(t57201, NM(202), SITE(35731)); Value dz_31136 = get(t57201, NM(314), SITE(35732)); Value G21_31137 = ({ const Value t57202 = Q6_31128; ({ const Value t57203[] = {get(d_31130, NM(654), SITE(35733))}; invoke(t57202, NM(392), SITE(35734), t57203, uint32_t(1)); }); }); double Zc_31138 = (-num(dz_31136)); Value day17_31139 = get(L5_31134, NM(293), SITE(35735)); Value lines7_31140 = listed({construct(global(NM(439), SITE(35736)), nullptr, uint32_t(0)), construct(global(NM(439), SITE(35737)), nullptr, uint32_t(0))}); Value P15_31141 = ({ const Value t57204[] = {({ const Value t57206 = ({ Obj* t57205 = object(1); copyInto(t57205, Value(object())); Value{t57205}; }); !truthy(t57206) ? t57206 : get(K2_31127, NM(150), SITE(35738)); }), add(TX(387), Value(Jround(num(get(d_31130, NM(78), SITE(35739)))))), Value(function(w3514, "", 0, {d_31130}, 2))}; call(G.remember_3219, undefined, t57204, uint32_t(3)); });
double out10_31142 = Jmax(0.0, ({ double t57209 = ({ double t57208 = ({ Value t57207 = get(K2_31127, NM(78), SITE(35740)); (num(t57207) - num(get(d_31130, NM(654), SITE(35741)))); }); Jhypot(t57208, (Zc_31138 - num(get(d_31130, NM(1727), SITE(35742))))); }); (t57209 - num(get(d_31130, NM(121), SITE(35743)))); })); double near14_31146 = (6.0 - num(dz_31136));
if ((equal(pass2_31129, TX(363)) && less(get(L5_31134, NM(224), SITE(35744)), Value(0.02), 1))) {
{
Value x_31165 = ({ const Value t57210 = K2_31127; ({ const Value t57211[] = {get(d_31130, NM(654), SITE(35745)), get(d_31130, NM(1727), SITE(35746))}; invoke(t57210, NM(323), SITE(35747), t57211, uint32_t(2)); }); }); Value y_31166 = ({ const Value t57212 = K2_31127; ({ const Value t57213[] = {G21_31137, get(d_31130, NM(1727), SITE(35748))}; invoke(t57212, NM(324), SITE(35749), t57213, uint32_t(2)); }); }); double R5_31167 = ({ double t57215 = (num(get(d_31130, NM(121), SITE(35750))) * num(f3_31135)); (t57215 / num(({ Value t57214 = add(get(d_31130, NM(1727), SITE(35751)), dz_31136); add(t57214, Value((num(get(d_31130, NM(121), SITE(35752))) * 0.4))); }))); });
(void)({ const Value t57216[] = {K2_31127, x_31165, y_31166, Value((R5_31167 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t57218 = (0.3 * num(get(L5_31134, NM(224), SITE(35753)))); (t57218 * num(({ const Value t57217[] = {Value(out10_31142), Value(0.0), Value(260.0)}; call(G.ease_263, undefined, t57217, uint32_t(3)); }))); }))}; call(G.glow3_2708, undefined, t57216, uint32_t(6)); });
}
}

{ double i_31169 = 0.0;
for (; ({ double t57220 = i_31169; (t57220 < G.NU_3253); }); (i_31169 = (i_31169 + 1.0))) {
{ double j_31170 = 0.0;
for (; ({ double t57222 = j_31170; (t57222 < G.NV2_3254); }); (j_31170 = (j_31170 + 1.0))) {
{
Value a2_31171 = ({ Value t57223 = element(P15_31141, i_31169); element(t57223, j_31170); }); Value b_31172 = ({ Value t57224 = element(P15_31141, (i_31169 + 1.0)); element(t57224, j_31170); }); Value e_31173 = ({ Value t57225 = element(P15_31141, (i_31169 + 1.0)); element(t57225, (j_31170 + 1.0)); }); Value g_31174 = ({ Value t57226 = element(P15_31141, i_31169); element(t57226, (j_31170 + 1.0)); }); Value mid5_31175 = listed({Value((num(({ Value t57227 = element(a2_31171, 0.0); add(t57227, element(e_31173, 0.0)); })) / 2.0)), Value((num(({ Value t57228 = element(a2_31171, 1.0); add(t57228, element(e_31173, 1.0)); })) / 2.0)), Value((num(({ Value t57229 = element(a2_31171, 2.0); add(t57229, element(e_31173, 2.0)); })) / 2.0)), Value((num(({ Value t57230 = element(a2_31171, 3.0); add(t57230, element(e_31173, 3.0)); })) / 2.0)), Value((num(({ Value t57231 = element(a2_31171, 4.0); add(t57231, element(e_31173, 4.0)); })) / 2.0)), Value((num(({ Value t57232 = element(a2_31171, 5.0); add(t57232, element(e_31173, 5.0)); })) / 2.0))});
if ((f3520(mid5_31175, pass2_31129, K2_31127, Zc_31138, G21_31137) && ({ double t57236 = ({ Value t57233 = element(a2_31171, 1.0); Value t57234 = element(b_31172, 1.0); Value t57235 = element(e_31173, 1.0); Jmin(Jmin(Jmin(num(t57233), num(t57234)), num(t57235)), num(element(g_31174, 1.0))); }); (t57236 > (12.0 - num(dz_31136))); }))) {
{
Value r_31176 = ({ const Value t57237[] = {get(d_31130, NM(137), SITE(35754)), Value(i_31169), Value(j_31170)}; call(G.hash_264, undefined, t57237, uint32_t(3)); }); Value far8_31177 = ({ const Value t57238[] = {Value(({ Value t57239 = element(a2_31171, 1.0); Jmin(num(t57239), num(element(b_31172, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_263, undefined, t57238, uint32_t(3)); }); double al_31178 = (equal(pass2_31129, TX(363)) ? ({ double t57243 = ({ double t57242 = ({ double t57241 = (0.05 + (0.07 * num(r_31176))); (t57241 * Jpow((1.0 - ({ double t57240 = j_31170; (t57240 / G.NV2_3254); })), 1.2)); }); (t57242 * (0.35 + (0.65 * num(day17_31139)))); }); (t57243 + ((0.03 * num(get(L5_31134, NM(224), SITE(35755)))) * num(r_31176))); }) : ({ double t57245 = ({ double t57244 = (0.045 + (0.1 * Jpow(num(r_31176), 2.0))); (t57244 * (0.5 + (0.5 * num(day17_31139)))); }); (t57245 + ((0.05 * num(get(L5_31134, NM(224), SITE(35756)))) * num(r_31176))); }));
double x02_31179 = ({ Value t57246 = f3516(a2_31171, K2_31127); Value t57247 = f3516(b_31172, K2_31127); Value t57248 = f3516(e_31173, K2_31127); Jmin(Jmin(Jmin(num(t57246), num(t57247)), num(t57248)), num(f3516(g_31174, K2_31127))); }); double x12_31180 = ({ Value t57249 = f3516(a2_31171, K2_31127); Value t57250 = f3516(b_31172, K2_31127); Value t57251 = f3516(e_31173, K2_31127); Jmax(Jmax(Jmax(num(t57249), num(t57250)), num(t57251)), num(f3516(g_31174, K2_31127))); });
if ((less(Value(x12_31180), get(get(K2_31127, NM(113), SITE(35757)), NM(7), SITE(35758)), 1) && less(Value(x02_31179), get(K2_31127, NM(327), SITE(35759)), 0))) {
{
(void)({ const Value t57252 = c2_31131; invoke(t57252, NM(180), SITE(35760), nullptr, uint32_t(0)); });
(void)({ const Value t57253 = c2_31131; ({ const Value t57254[] = {f3516(a2_31171, K2_31127), f3517(a2_31171, K2_31127, G21_31137)}; invoke(t57253, NM(187), SITE(35761), t57254, uint32_t(2)); }); });
(void)({ const Value t57255 = c2_31131; ({ const Value t57256[] = {f3516(b_31172, K2_31127), f3517(b_31172, K2_31127, G21_31137)}; invoke(t57255, NM(186), SITE(35762), t57256, uint32_t(2)); }); });
(void)({ const Value t57257 = c2_31131; ({ const Value t57258[] = {f3516(e_31173, K2_31127), f3517(e_31173, K2_31127, G21_31137)}; invoke(t57257, NM(186), SITE(35763), t57258, uint32_t(2)); }); });
(void)({ const Value t57259 = c2_31131; ({ const Value t57260[] = {f3516(g_31174, K2_31127), f3517(g_31174, K2_31127, G21_31137)}; invoke(t57259, NM(186), SITE(35764), t57260, uint32_t(2)); }); });
(void)({ const Value t57261 = c2_31131; invoke(t57261, NM(185), SITE(35765), nullptr, uint32_t(0)); });
double sun_31181 = ((equal(pass2_31129, TX(1013)) && less(get(L5_31134, NM(311), SITE(35770)), Value(0.1), 1)) ? ({ Value t57268 = ({ const Value t57262[] = {Value(((({ double t57267 = ({ double t57266 = ({ double t57264 = ({ Value t57263 = get(L5_31134, NM(115), SITE(35766)); (num(t57263) * num(element(mid5_31175, 3.0))); }); (t57264 * num(get(d_31130, NM(121), SITE(35767)))); }); (t57266 + ({ double t57265 = (0.3 * num(element(mid5_31175, 5.0))); (t57265 * num(get(d_31130, NM(471), SITE(35768)))); })); }); (t57267 + (0.35 * std::sin((i_31169 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp4_260, undefined, t57262, uint32_t(1)); }); (num(t57268) * num(get(L5_31134, NM(311), SITE(35769)))); }) : 0.0);
(void)({ const Value t57272 = ({ const Value t57269[] = {((sun_31181 > 0.02) ? ({ const Value t57270[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE21_3210, Value(sun_31181)}; call(mixc17_31133, undefined, t57270, uint32_t(3)); }) : (equal(pass2_31129, TX(363)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t57271[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L5_31134, NM(224), SITE(35771)))))}; call(mixc17_31133, undefined, t57271, uint32_t(3)); }))), Value(((al_31178 + (0.4 * sun_31181)) * num(far8_31177)))}; call(css12_31132, undefined, t57269, uint32_t(2)); }); set(c2_31131, NM(27), t57272, SITE(35772)); t57272; });
(void)({ const Value t57273 = c2_31131; invoke(t57273, NM(182), SITE(35773), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t57274(listed({listed({a2_31171, g_31174, Value(1.0)}), listed({a2_31171, b_31172, Value(0.0)})})); t57274.next();) { const Value t57275 = listOf(t57274.now()); Value p_31182 = element(t57275, 0.0); Value q2_31183 = element(t57275, 1.0); Value up__31184 = element(t57275, 2.0);
{
Value m3_31185 = ({ const Value t57276 = p_31182; ({ const Value t57277[] = {Value(function(w3521, "", 2, {q2_31183}, 2))}; invoke(t57276, NM(16), SITE(35774), t57277, uint32_t(1)); }); });
if (!f3520(m3_31185, pass2_31129, K2_31127, Zc_31138, G21_31137)) {
continue;
}
Value l_31186 = f3518(p_31182, q2_31183, near14_31146);
if (!truthy(l_31186)) {
continue;
}
Value z_31187 = add(Value(Jmax(near14_31146, (num(({ Value t57278 = element(element(l_31186, 0.0), 1.0); add(t57278, element(element(l_31186, 1.0), 1.0)); })) / 2.0))), dz_31136); Value x02_31188 = f3516(element(l_31186, 0.0), K2_31127); Value x12_31189 = f3516(element(l_31186, 1.0), K2_31127);
if (((Jmax(num(x02_31188), num(x12_31189)) < (num(get(get(K2_31127, NM(113), SITE(35775)), NM(7), SITE(35776))) - 20.0)) || less(Value(Jmin(num(x02_31188), num(x12_31189))), add(get(K2_31127, NM(327), SITE(35777)), Value(20.0)), 1))) {
continue;
}
Value w_31190 = ({ const Value t57279[] = {Value((((truthy(({ const Value t57280 = up__31184; !truthy(t57280) ? t57280 : Value(!truthy(Jmod(i_31169, 4.0))); })) ? 2.4 : ((j_31170 == 0.0) ? 3.0 : 1.1)) * num(f3_31135)) / num(z_31187))), Value(0.7), Value(9.0)}; call(G.clamp4_260, undefined, t57279, uint32_t(3)); }); double k_31191 = Jround((num(w_31190) * 2.0)); Value S37_31192 = element(lines7_31140, (truthy(({ const Value t57281 = up__31184; !truthy(t57281) ? t57281 : Value(!truthy(Jmod(i_31169, 4.0))); })) ? 1.0 : 0.0));
Value t_31193 = ({ const Value t57282 = S37_31192; ({ const Value t57283[] = {Value(k_31191)}; invoke(t57282, NM(197), SITE(35778), t57283, uint32_t(1)); }); });
if (!truthy(t_31193)) {
(void)({ const Value t57284 = S37_31192; ({ const Value t57285[] = {Value(k_31191), (t_31193 = Value(array()))}; invoke(t57284, NM(200), SITE(35779), t57285, uint32_t(2)); }); });
}
(void)({ const Value t57286 = t_31193; ({ const Value t57287[] = {x02_31188, f3517(element(l_31186, 0.0), K2_31127, G21_31137), x12_31189, f3517(element(l_31186, 1.0), K2_31127, G21_31137)}; invoke(t57286, NM(2), SITE(35780), t57287, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t57288(({ const Value t57290 = lines7_31140; invoke(t57290, NM(52), SITE(35781), nullptr, uint32_t(0)); })); t57288.next();) { const Value t57289 = listOf(t57288.now()); Value n3_31196 = element(t57289, 0.0); Value S37_31197 = element(t57289, 1.0);
for (Walk t57291(S37_31197); t57291.next();) { const Value t57292 = listOf(t57291.now()); Value k_31198 = element(t57292, 0.0); Value l_31199 = element(t57292, 1.0);
{
(void)({ const Value t57293 = c2_31131; invoke(t57293, NM(180), SITE(35782), nullptr, uint32_t(0)); });
{ double i_31201 = 0.0;
for (; ({ double t57295 = i_31201; less(Value(t57295), lengthOf(l_31199, SITE(35783)), 0); }); (void)(i_31201 = (i_31201 + 4.0))) {
{
(void)({ const Value t57296 = c2_31131; ({ const Value t57297[] = {element(l_31199, i_31201), element(l_31199, (i_31201 + 1.0))}; invoke(t57296, NM(187), SITE(35784), t57297, uint32_t(2)); }); });
(void)({ const Value t57298 = c2_31131; ({ const Value t57299[] = {element(l_31199, (i_31201 + 2.0)), element(l_31199, (i_31201 + 3.0))}; invoke(t57298, NM(186), SITE(35785), t57299, uint32_t(2)); }); });
}
} }
Value col_31200 = ({ const Value t57300[] = {({ const Value t57301 = L5_31134; ({ const Value t57302[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t57301, NM(297), SITE(35786), t57302, uint32_t(1)); }); }), get(L5_31134, NM(79), SITE(35787)), Value((equal(pass2_31129, TX(363)) ? 0.3 : 0.12))}; call(mixc17_31133, undefined, t57300, uint32_t(3)); });
(void)({ const Value t57303 = TX(91); set(c2_31131, NM(178), t57303, SITE(35788)); t57303; });
(void)({ const Value t57306 = ({ const Value t57304[] = {col_31200, Value(({ double t57305 = (equal(pass2_31129, TX(363)) ? 0.5 : 0.85); (t57305 * (truthy(n3_31196) ? 1.0 : 0.8)); }))}; call(css12_31132, undefined, t57304, uint32_t(2)); }); set(c2_31131, NM(179), t57306, SITE(35789)); t57306; });
(void)({ const double t57307 = (num(k_31198) / 2.0); set(c2_31131, NM(183), Value(t57307), SITE(35790)); t57307; });
(void)({ const Value t57308 = c2_31131; invoke(t57308, NM(184), SITE(35791), nullptr, uint32_t(0)); });
if (truthy(({ const Value t57310 = ({ const Value t57309 = n3_31196; !truthy(t57309) ? t57309 : Value(less(get(L5_31134, NM(224), SITE(35792)), Value(0.05), 1)); }); !truthy(t57310) ? t57310 : Value(!equal(pass2_31129, TX(1029))); }))) {
{
(void)({ const Value t57312 = ({ const Value t57311[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L5_31134, NM(224), SITE(35793)))))}; call(css12_31132, undefined, t57311, uint32_t(2)); }); set(c2_31131, NM(179), t57312, SITE(35794)); t57312; });
(void)({ const double t57313 = Jmax(0.7, (num(k_31198) / 6.0)); set(c2_31131, NM(183), Value(t57313), SITE(35795)); t57313; });
(void)({ const Value t57314 = c2_31131; invoke(t57314, NM(184), SITE(35796), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t57315 = TX(335); set(c2_31131, NM(178), t57315, SITE(35797)); t57315; });
}
}
}
return undefined;
}
// function 99016
Value w3534(const Call& c) { Globals& G = *now_; (void)c;   Box* i_31243 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q6_31238 = c.fn->held_()[1];  Value B13_31256 = c[0]; 
return ({ const Value t57444[] = {B13_31256, Value(2.6), Value(0.7), Value(f3530(8.0, i_31243, Q6_31238))}; call(G.PLANTER_3238, undefined, t57444, uint32_t(4)); });
}
// section 99998
Value f3591(Value K2_31756, Value P15_31757, double a2_31758, double b_31759, double seal_31760) { Globals& G = *now_; if (missing(seal_31760)) seal_31760 = 0.0; 
if (((b_31759 - a2_31758) < 0.02)) {
return undefined;
}
(void)({ const Value t58416 = P15_31757; ({ const Value t58417[] = {Value((-G.T2_3308)), Value(a2_31758), Value((2.0 * G.T2_3308)), Value((b_31759 - a2_31758)), ({ const Value t58418[] = {K2_31756, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit5_3289, undefined, t58418, uint32_t(3)); }), Value(true)}; invoke(t58416, NM(113), SITE(36499), t58417, uint32_t(6)); }); });
if (less(get(P15_31757, NM(265), SITE(36500)), Value(9.0), 1)) {
{
Value l_31761 = Value(array());
{ double y_31762 = (std::ceil((a2_31758 / 0.3)) * 0.3);
for (; (y_31762 < (b_31759 - 0.05)); (void)(y_31762 = (y_31762 + 0.3))) {
(void)({ const Value t58420 = l_31761; ({ const Value t58421[] = {listed({listed({Value(((-G.T2_3308) + 0.05)), Value(y_31762)}), listed({Value(0.0), Value(Jmin(b_31759, (y_31762 + 0.14)))}), listed({Value((G.T2_3308 - 0.05)), Value(y_31762)})})}; invoke(t58420, NM(2), SITE(36501), t58421, uint32_t(1)); }); });
} }
(void)({ const Value t58422 = P15_31757; ({ const Value t58423[] = {l_31761, ({ const Value t58424[] = {K2_31756, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit5_3289, undefined, t58424, uint32_t(3)); }), Value(0.8)}; invoke(t58422, NM(276), SITE(36502), t58423, uint32_t(3)); }); });
}
}
if (truthy(seal_31760)) {
(void)({ const Value t58425 = P15_31757; ({ const Value t58426[] = {Value((-G.T2_3308)), Value(((seal_31760 > 0.0) ? (b_31759 - 0.12) : a2_31758)), Value((2.0 * G.T2_3308)), Value(0.12), ({ const Value t58427[] = {K2_31756, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3289, undefined, t58427, uint32_t(3)); }), Value(false)}; invoke(t58425, NM(113), SITE(36503), t58426, uint32_t(6)); }); });
}
return undefined;
}
// function 103041
Value w3703(const Call& c) { (void)c;     Value q2_32587 = c[0]; 
return ({ const Value t60213 = get(q2_32587, NM(1660), SITE(37602)); truthy(t60213) ? t60213 : Value(0.0); });
}
// dice5 103126
Value f3710(Value world_32627, Value n3_32628, double i_32629, double X_32630) { Globals& G = *now_; 
Value M7_32631 = ({ const Value t60267 = ({ const Value t60270 = world_32627; Value t60269 = get(t60270, NM(1736), SITE(37620)); if (!truthy(t60269)) { t60269 = Value(object()); set(t60270, NM(1736), t60269, SITE(37621)); } t60269; }); const Value t60268 = n3_32628; Value t60266 = element(t60267, t60268); if (!truthy(t60266)) { t60266 = made(SHAPE(395), {({ const Value t60272 = ({ const Value t60271[] = {Value(1024.0)}; construct(global(NM(1366), SITE(37622)), t60271, uint32_t(1)); }); ({ const Value t60273[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t60272, NM(182), SITE(37623), t60273, uint32_t(1)); }); }), Value(array())}); put(t60267, t60268, t60266); } t60266; }); double at18_32632 = double(i32(i_32629) & i32(1023.0));
if (equal(element(get(M7_32631, NM(141), SITE(37624)), at18_32632), Value(i_32629))) {
return element(get(M7_32631, NM(188), SITE(37625)), at18_32632);
}
Value sd_32633 = get(world_32627, NM(137), SITE(37626));
(void)({ const double t60274 = i_32629; put(get(M7_32631, NM(141), SITE(37627)), Value(at18_32632), Value(t60274)); t60274; });
return ({ Value t60282 = get(M7_32631, NM(188), SITE(37628)); ({ const Value t60281 = made(SHAPE(593), {Value(({ double t60277 = (num(({ const Value t60275[] = {sd_32633, add(Value(3580.0), n3_32628), Value((X_32630 / 90.0))}; call(G.noise_265, undefined, t60275, uint32_t(3)); })) * 0.7); (t60277 + (num(({ const Value t60276[] = {sd_32633, add(Value(3581.0), n3_32628), Value((X_32630 / 26.0))}; call(G.noise_265, undefined, t60276, uint32_t(3)); })) * 0.3)); })), ({ Value t60280 = ({ const Value t60278[] = {sd_32633, add(Value(3585.0), n3_32628), Value((X_32630 / 130.0))}; call(G.noise_265, undefined, t60278, uint32_t(3)); }); add(t60280, Value((0.3 * num(({ const Value t60279[] = {sd_32633, add(Value(3586.0), n3_32628), Value((X_32630 / 40.0))}; call(G.noise_265, undefined, t60279, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t60282, Value(at18_32632), t60281); t60281; }); });
}
// function 103477
Value w3743(const Call& c) { (void)c;   const Value css12_32884 = c.fn->held_()[0]; const Value mixc17_32885 = c.fn->held_()[1]; const Value tone3_32886 = c.fn->held_()[2]; const Value z_32874 = c.fn->held_()[3]; const Value L5_32883 = c.fn->held_()[4]; const double dim15_32892 = num(c.fn->held_()[5]);  Value q2_32905 = c[0]; 
return ({ const Value t60853[] = {({ const Value t60854[] = {({ const Value t60855[] = {z_32874, ({ const Value t60856 = L5_32883; ({ const Value t60857[] = {q2_32905}; invoke(t60856, NM(297), SITE(38018), t60857, uint32_t(1)); }); })}; call(tone3_32886, undefined, t60855, uint32_t(2)); }), get(L5_32883, NM(79), SITE(38019)), Value(dim15_32892)}; call(mixc17_32885, undefined, t60854, uint32_t(3)); })}; call(css12_32884, undefined, t60853, uint32_t(1)); });
}
// function 103701
Value w3762(const Call& c) { (void)c;   const Value a2_33040 = c.fn->held_()[0]; const double h4_33042 = num(c.fn->held_()[1]);  Value __33066 = c[0]; Value e_33067 = c[1]; Value l_33068 = c[2]; 
return listed({({ Value t61318 = add(a2_33040, Value(0.2)); add(t61318, Value((num(e_33067) * 0.7))); }), Value((h4_33042 - 1.08))});
}
// function 104296
Value w3828(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_33484 = c.fn->held_()[0]; const Value P15_33485 = c.fn->held_()[1]; const Value G21_33488 = c.fn->held_()[2]; const double n3_33491 = num(c.fn->held_()[3]); const Value X_33489 = c.fn->held_()[4]; const Value r_33486 = c.fn->held_()[5];   
return ({ const Value t62406[] = {K2_33484, P15_33485, Value((num(G21_33488) * 0.5)), Value((num(G21_33488) * 0.46)), Value((n3_33491 + 1.0)), X_33489, Value((6.0 + double(i32((num(({ const Value t62407[] = {Value(4.0)}; call(r_33486, undefined, t62407, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.office_3516, undefined, t62406, uint32_t(7)); });
}
// poles 104311
Value f3829(Value K2_33498) { Globals& G = *now_; 
const Value t62408 = K2_33498; needObject(t62408); Value PX_33499 = get(t62408, NM(323), SITE(38669)); Value PY_33500 = get(t62408, NM(324), SITE(38670)); Value f3_33501 = get(t62408, NM(202), SITE(38671)); Value dz_33502 = get(t62408, NM(314), SITE(38672)); Value world_33503 = get(t62408, NM(150), SITE(38673)); Value c2_33504 = get(t62408, NM(160), SITE(38674)); Value z_33505 = add(get(K2_33498, NM(1580), SITE(38675)), Value(3.2)); double m3_33506 = (num(f3_33501) / num(add(z_33505, dz_33502))); double G21_33507 = 31.0; double a2_33508 = std::floor(((num(get(K2_33498, NM(148), SITE(38676))) - 40.0) / G21_33507)); double b_33509 = std::ceil((num(add(get(K2_33498, NM(149), SITE(38677)), Value(40.0))) / G21_33507)); Value f__33510 = ({ const Value t62409[] = {K2_33498}; call(G.near6_2704, undefined, t62409, uint32_t(1)); }); Value wire4_33511 = ({ const Value t62410 = K2_33498; ({ const Value t62411[] = {get(K2_33498, NM(49), SITE(38678)), Value(0.62)}; invoke(t62410, NM(263), SITE(38679), t62411, uint32_t(2)); }); });
{ Box* i_33515 = box(Value(a2_33508));
for (bool t62412 = false;; t62412 = true) { if (t62412) { i_33515 = box(i_33515->v); (i_33515->v = Value((num(i_33515->v) + 1.0)));
 } if (!less(i_33515->v, Value(b_33509), 2)) break;
{
double X_33516 = ((num(i_33515->v) * G21_33507) + 4.0);
if (!truthy(f3830(X_33516, K2_33498))) {
continue;
}
Value P15_33517 = ({ const Value t62413[] = {K2_33498, ({ const Value t62414[] = {Value(X_33516), z_33505}; call(PX_33499, undefined, t62414, uint32_t(2)); }), ({ const Value t62415[] = {({ const Value t62416 = world_33503; ({ const Value t62417[] = {Value(X_33516)}; invoke(t62416, NM(42), SITE(38680), t62417, uint32_t(1)); }); }), z_33505}; call(PY_33500, undefined, t62415, uint32_t(2)); }), Value(m3_33506)}; call(G.pen6_3427, undefined, t62413, uint32_t(4)); }); Value q2_33519 = ({ const Value t62418[] = {listed({Value(150.0), Value(146.0), Value(138.0)})}; call(f__33510, undefined, t62418, uint32_t(1)); }); double H6_33520 = 10.4;
if (truthy(f3830((X_33516 + G21_33507), K2_33498))) {
{
Value l_33522 = Value(array()); double dy_33523 = ({ Value t62423 = ({ const Value t62419 = world_33503; ({ const Value t62420[] = {Value((X_33516 + G21_33507))}; invoke(t62419, NM(42), SITE(38681), t62420, uint32_t(1)); }); }); (num(t62423) - num(({ const Value t62421 = world_33503; ({ const Value t62422[] = {Value(X_33516)}; invoke(t62421, NM(42), SITE(38682), t62422, uint32_t(1)); }); }))); });
for (Walk t62424(listed({listed({Value(9.9), Value(0.5)}), listed({Value(9.6), Value(0.55)}), listed({Value(8.5), Value(0.6)}), listed({Value(7.2), Value(0.7)}), listed({Value(6.9), Value(0.8)}), listed({Value(6.4), Value(0.6)})})); t62424.next();) { const Value t62425 = listOf(t62424.now()); Value h4_33524 = element(t62425, 0.0); Value sag_33525 = element(t62425, 1.0);
{
Value w_33526 = Value(array());
{ double e_33527 = 0.0;
for (; (e_33527 <= 6.0); (e_33527 = (e_33527 + 1.0))) {
{
double u_33528 = (e_33527 / 6.0);
(void)({ const Value t62427 = w_33526; ({ const Value t62428[] = {listed({Value((u_33528 * G21_33507)), Value(({ Value t62429 = add(h4_33524, Value((dy_33523 * u_33528))); (num(t62429) - (((num(sag_33525) * 4.0) * u_33528) * (1.0 - u_33528))); }))})}; invoke(t62427, NM(2), SITE(38683), t62428, uint32_t(1)); }); });
}
} }
(void)({ const Value t62430 = l_33522; ({ const Value t62431[] = {w_33526}; invoke(t62430, NM(2), SITE(38684), t62431, uint32_t(1)); }); });
}
}
(void)({ const Value t62432 = P15_33517; ({ const Value t62433[] = {l_33522, wire4_33511, Value(0.9)}; invoke(t62432, NM(276), SITE(38685), t62433, uint32_t(3)); }); });
if (less(f3831(1.0, world_33503, i_33515), Value(0.7), 0)) {
(void)({ const Value t62434 = P15_33517; ({ const Value t62435[] = {listed({listed({listed({Value((G21_33507 * 0.3)), Value((6.6 + (dy_33523 * 0.3)))}), listed({Value((G21_33507 * 0.34)), Value(5.2)}), listed({Value((G21_33507 * 0.42)), Value(4.4)})})}), wire4_33511, Value(0.7)}; invoke(t62434, NM(276), SITE(38686), t62435, uint32_t(3)); }); });
}
}
}
(void)({ const Value t62436 = P15_33517; ({ const Value t62437[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value((-0.11)), Value(H6_33520)}), listed({Value(0.11), Value(H6_33520)}), listed({Value(0.17), Value(0.0)})}), q2_33519}; invoke(t62436, NM(275), SITE(38687), t62437, uint32_t(2)); }); });
(void)({ const Value t62438 = P15_33517; ({ const Value t62439[] = {listed({listed({listed({Value((-0.9)), Value(9.9)}), listed({Value(0.9), Value(9.9)})}), listed({listed({Value((-0.8)), Value(9.5)}), listed({Value(0.8), Value(9.5)})}), listed({listed({Value((-0.6)), Value(7.1)}), listed({Value(0.6), Value(7.1)})})}), ({ const Value t62440[] = {listed({Value(120.0), Value(118.0), Value(112.0)})}; call(f__33510, undefined, t62440, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * m3_33506)))}; invoke(t62438, NM(276), SITE(38688), t62439, uint32_t(3)); }); });
if (less(f3831(2.0, world_33503, i_33515), Value(0.55), 0)) {
{
(void)({ const Value t62441 = P15_33517; ({ const Value t62442[] = {Value(0.18), Value(7.6), Value(0.62), Value(1.05), ({ const Value t62443[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__33510, undefined, t62443, uint32_t(1)); })}; invoke(t62441, NM(113), SITE(38689), t62442, uint32_t(5)); }); });
(void)({ const Value t62444 = P15_33517; ({ const Value t62445[] = {Value((-0.8)), Value(7.6), Value(0.62), Value(1.05), ({ const Value t62446[] = {listed({Value(178.0), Value(180.0), Value(176.0)})}; call(f__33510, undefined, t62446, uint32_t(1)); })}; invoke(t62444, NM(113), SITE(38690), t62445, uint32_t(5)); }); });
}
}
(void)({ const Value t62447 = P15_33517; ({ const Value t62448[] = {Value((-0.2)), Value(1.4), Value(0.4), Value(1.5), ({ const Value t62449[] = {listed({Value(206.0), Value(188.0), Value(70.0)})}; call(f__33510, undefined, t62449, uint32_t(1)); }), Value(false)}; invoke(t62447, NM(113), SITE(38691), t62448, uint32_t(6)); }); });
if (less(f3831(3.0, world_33503, i_33515), Value(0.4), 0)) {
(void)({ const Value t62450[] = {K2_33498, P15_33517, Value(0.16), Value(3.2), Value(0.52), Value(1.9), ({ const Value t62451[] = {listed({TX(2394), TX(2395), TX(2396), TX(2397), TX(2398), TX(2399)}), f3831(4.0, world_33503, i_33515)}; call(G.pickOf3_3491, undefined, t62451, uint32_t(2)); }), listed({Value(240.0), Value(240.0), Value(232.0)}), made(SHAPE(612), {Value(true), listed({Value(30.0), Value(80.0), Value(160.0)}), Value(0.4)})}; call(G.plate4_3442, undefined, t62450, uint32_t(9)); });
}
if (less(f3831(5.0, world_33503, i_33515), Value(0.6), 0)) {
{
(void)({ const Value t62452 = P15_33517; ({ const Value t62453[] = {listed({listed({listed({Value(0.0), Value(5.4)}), listed({Value(1.2), Value(5.7)})})}), q2_33519, Value(1.4)}; invoke(t62452, NM(276), SITE(38692), t62453, uint32_t(3)); }); });
if (less(({ const Value t62454[] = {K2_33498}; call(G.eve3_3436, undefined, t62454, uint32_t(1)); }), Value(0.02), 1)) {
(void)({ const Value t62455[] = {K2_33498, ({ const Value t62456 = P15_33517; ({ const Value t62457[] = {Value(1.2)}; invoke(t62456, NM(114), SITE(38693), t62457, uint32_t(1)); }); }), ({ const Value t62458 = P15_33517; ({ const Value t62459[] = {Value(5.6)}; invoke(t62458, NM(271), SITE(38694), t62459, uint32_t(1)); }); }), Value((3.0 * m3_33506)), listed({Value(236.0), Value(244.0), Value(255.0)}), Value((0.5 * num(({ const Value t62460[] = {K2_33498}; call(G.eve3_3436, undefined, t62460, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t62455, uint32_t(6)); });
}
}
}
}
} }
return undefined;
}
// either3 104474
Value f3854(Value k_33653, Value A3_33650, Value B13_33651) { 
return ({ const Value t62736 = element(A3_33650, k_33653); truthy(t62736) ? t62736 : element(B13_33651, k_33653); });
}
// trails 106549
Value f3942(Value K2_34372) { Globals& G = *now_; 
const Value t64925 = K2_34372; needObject(t64925); Value c2_34373 = get(t64925, NM(160), SITE(39909)); Value L5_34374 = get(t64925, NM(192), SITE(39910)); Value css12_34375 = get(t64925, NM(263), SITE(39911)); Value PX_34376 = get(t64925, NM(323), SITE(39912)); Value PY_34377 = get(t64925, NM(324), SITE(39913)); Value world_34378 = get(t64925, NM(150), SITE(39914)); Value f3_34379 = get(t64925, NM(202), SITE(39915)); Value dz_34380 = get(t64925, NM(314), SITE(39916)); double n3_34381 = ({ Value t64928 = ({ const Value t64926[] = {K2_34372}; call(G.eve3_3436, undefined, t64926, uint32_t(1)); }); (num(t64928) * num(({ const Value t64927[] = {get(K2_34372, NM(398), SITE(39917)), Value(0.55), Value(1.7)}; call(G.ease_263, undefined, t64927, uint32_t(3)); }))); });
if (truthy(({ const bool t64929 = (n3_34381 < 0.02); t64929 ? Value(t64929) : get(get(K2_34372, NM(151), SITE(39918)), NM(491), SITE(39919)); }))) {
return undefined;
}
Value t_34382 = ({ const Value t64930 = world_34378; ({ const Value t64931[] = {get(K2_34372, NM(78), SITE(39920)), Value(function(w3943, "", 1, {}, 2))}; invoke(t64930, NM(329), SITE(39921), t64931, uint32_t(2)); }); });
if (less(t_34382, Value(0.1), 0)) {
return undefined;
}
double len3_34384 = (5.0 + (16.0 * num(({ const Value t64932[] = {Value((num(get(K2_34372, NM(398), SITE(39922))) / 2.0))}; call(G.clamp4_260, undefined, t64932, uint32_t(1)); }))));
(void)({ const Value t64933 = c2_34373; invoke(t64933, NM(35), SITE(39923), nullptr, uint32_t(0)); });
(void)({ const Value t64934 = TX(642); set(c2_34373, NM(238), t64934, SITE(39924)); t64934; });
(void)({ const Value t64938 = ({ const Value t64936 = ({ const Value t64935 = get(K2_34372, NM(1746), SITE(39925)); truthy(t64935) ? t64935 : Value(array()); }); ({ const Value t64937[] = {Value(0.0), Value(24.0)}; invoke(t64936, NM(232), SITE(39926), t64937, uint32_t(2)); }); }); ({ const Value t64939[] = {Value(function(w3946, "", 2, {Value(n3_34381), t_34382, PX_34376, Value(len3_34384), K2_34372, PY_34377, c2_34373, css12_34375, f3_34379, dz_34380, world_34378}, 2))}; invoke(t64938, NM(21), SITE(39927), t64939, uint32_t(1)); }); });
{ double i_34403 = std::floor(((num(get(K2_34372, NM(148), SITE(39928))) - 40.0) / 27.0));
for (; ({ double t64941 = i_34403; (t64941 <= (num(add(get(K2_34372, NM(149), SITE(39929)), Value(40.0))) / 27.0)); }); (i_34403 = (i_34403 + 1.0))) {
{
Value u_34404 = ({ const Value t64942[] = {get(world_34378, NM(137), SITE(39930)), Value(4821.0), Value(i_34403)}; call(G.hash_264, undefined, t64942, uint32_t(3)); });
if (less(u_34404, Value(0.62), 1)) {
continue;
}
double X_34405 = (num(({ double t64944 = i_34403; add(Value(t64944), ({ const Value t64943[] = {get(world_34378, NM(137), SITE(39931)), Value(4822.0), Value(i_34403)}; call(G.hash_264, undefined, t64943, uint32_t(3)); })); })) * 27.0);
(void)({ Value t64945 = (less(u_34404, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3945(Value(X_34405), 34.4, 0.68, 0.1, t64945, ((0.5 * n3_34381) * num(t_34382)), PX_34376, len3_34384, K2_34372, PY_34377, c2_34373, css12_34375, f3_34379, dz_34380, world_34378); });
if (less(u_34404, Value(0.3), 0)) {
(void)({ Value t64946 = G.RED16_3420; f3945(Value((X_34405 + 9.0)), 33.9, 0.8, 0.09, t64946, ((0.5 * n3_34381) * num(t_34382)), PX_34376, len3_34384, K2_34372, PY_34377, c2_34373, css12_34375, f3_34379, dz_34380, world_34378); });
}
}
} }
(void)({ const Value t64947 = c2_34373; invoke(t64947, NM(40), SITE(39932), nullptr, uint32_t(0)); });
return undefined;
}
// spot6 109757
Value f3992(Value X_34776, Value z_34777, Value sc_34766, Value out10_34768, Value side8_34774) { 
Value p_34778 = ({ const Value t65624 = sc_34766; ({ const Value t65625[] = {X_34776, out10_34768}; invoke(t65624, NM(194), SITE(40277), t65625, uint32_t(2)); }); }); double o_34779 = (num(side8_34774) * (less(side8_34774, Value(0.0), 0) ? (num(z_34777) - 30.0) : (num(add(get(p_34778, NM(1765), SITE(40278)), z_34777)) - 47.5))); double b_34780 = std::fabs(o_34779);
if (less(Value(b_34780), add((less(side8_34774, Value(0.0), 0) ? get(p_34778, NM(1764), SITE(40279)) : get(p_34778, NM(1765), SITE(40280))), Value(2.0)), 0)) {
return null;
}
double q2_34781 = (num(side8_34774) * b_34780); Value e_34782 = Value(function(w3993, "e", 2, {p_34778, Value(q2_34781), out10_34768}, 2));
return made(SHAPE(643), {p_34778, ({ const Value t65626 = sc_34766; ({ const Value t65627[] = {p_34778, side8_34774, Value(b_34780), X_34776}; invoke(t65626, NM(1228), SITE(40281), t65627, uint32_t(4)); }); }), e_34782});
}
// rims 109948
Value f4013(Value sc_34980, Value out10_34981, Value S03_34982, Value S110_34983, Value bri_34984) { Globals& G = *now_; 
Value w_34985 = get(sc_34980, NM(4), SITE(40387)); Value land2_34986 = get(sc_34980, NM(79), SITE(40388)); Value id_34987 = get(get(w_34985, NM(79), SITE(40389)), NM(50), SITE(40390)); bool dry6_34988 = (equal(id_34987, TX(35)) && !truthy(get(sc_34980, NM(351), SITE(40391)))); Value green4_34989 = element(made(SHAPE(645), {TX(97), TX(97)}), id_34987);
if ((!truthy(green4_34989) && !dry6_34988)) {
return undefined;
}
for (Walk t65869(bri_34984); t65869.next();) { Value b_34990 = t65869.now();
{
if (truthy(({ const Value t65872 = ({ const Value t65871 = ({ const Value t65870 = get(b_34990, NM(399), SITE(40392)); truthy(t65870) ? t65870 : Value(less(get(b_34990, NM(489), SITE(40393)), Value((dry6_34988 ? 6.0 : 14.0)), 0)); }); truthy(t65871) ? t65871 : Value(less(S110_34983, Value((num(get(b_34990, NM(78), SITE(40394))) - 130.0)), 0)); }); truthy(t65872) ? t65872 : Value(less(S03_34982, add(get(b_34990, NM(76), SITE(40395)), Value(130.0)), 1)); }))) {
continue;
}
double mid5_34991 = (num(({ Value t65873 = get(b_34990, NM(78), SITE(40396)); add(t65873, get(b_34990, NM(76), SITE(40397))); })) / 2.0);
for (Walk t65874(listed({Value((-1.0)), Value(1.0)})); t65874.next();) { Value side8_34992 = t65874.now();
for (Walk t65875(listed({Value((-1.0)), Value(1.0)})); t65875.next();) { Value bank7_34993 = t65875.now();
{
double key7_34994 = double(i32(num(({ Value t65876 = add(Value((num(get(b_34990, NM(78), SITE(40398))) * 4.0)), side8_34992); add(t65876, Value((num(bank7_34993) * 2.0))); }))) | i32(0.0));
{ Box* i_34995 = box(Value(0.0)); double D10_34996 = 6.0;
for (bool t65878 = false;; t65878 = true) { if (t65878) { i_34995 = box(i_34995->v); (i_34995->v = Value((num(i_34995->v) + 1.0)));
(void)(D10_34996 = ({ double t65877 = D10_34996; (t65877 + (1.9 + (D10_34996 * 0.03))); }));
 } if (!(D10_34996 < 190.0)) break;
{
Value q2_34998 = ({ Value t65880 = f4014(0.0, key7_34994, i_34995); add(t65880, Value((0.35 * num(({ const Value t65879[] = {Value(key7_34994), Value(1841.0), Value((D10_34996 / 11.0))}; call(G.noise_265, undefined, t65879, uint32_t(3)); }))))); });
if (less(q2_34998, Value((dry6_34988 ? 0.3 : 0.62)), 1)) {
continue;
}
double z_34999 = ({ double t65881 = (less(side8_34992, Value(0.0), 0) ? 36.0 : 49.0); (t65881 + D10_34996); }); Value c2_35000 = add(Value(mid5_34991), ({ const Value t65882 = land2_34986; ({ const Value t65883[] = {b_34990, Value(z_34999), side8_34992}; invoke(t65882, NM(605), SITE(40399), t65883, uint32_t(3)); }); })); double want_35001 = (0.3 + (1.4 * num(f4014(1.0, key7_34994, i_34995))));
Value X02_35002 = add(c2_35000, Value((num(bank7_34993) * (((num(get(b_34990, NM(59), SITE(40400))) * 0.5) + (z_34999 * 0.06)) + 60.0)))); Value X12_35003 = c2_35000;
if ((({ double t65885 = ({ Value t65884 = X02_35002; Jmax(num(t65884), num(X12_35003)); }); (t65885 < (num(S03_34982) - 15.0)); }) || ({ double t65887 = ({ Value t65886 = X02_35002; Jmin(num(t65886), num(X12_35003)); }); less(Value(t65887), add(S110_34983, Value(15.0)), 1); }))) {
continue;
}
{ double e_35012 = 0.0;
for (; (e_35012 < 10.0); (e_35012 = (e_35012 + 1.0))) {
{
double m3_35013 = (num(({ Value t65889 = X02_35002; add(t65889, X12_35003); })) / 2.0);
if (less(({ const Value t65890 = land2_34986; ({ const Value t65891[] = {Value(m3_35013), Value(z_34999), side8_34992}; invoke(t65890, NM(333), SITE(40401), t65891, uint32_t(3)); }); }), Value(want_35001), 0)) {
(void)(X02_35002 = Value(m3_35013));
} else {
(void)(X12_35003 = Value(m3_35013));
}
}
} }
double X_35004 = (num(({ Value t65892 = X02_35002; add(t65892, X12_35003); })) / 2.0);
{ double e_35014 = 0.0;
for (; (e_35014 < 9.0); (e_35014 = (e_35014 + 1.0))) {
{
Value p2_35015 = ({ const Value t65894 = sc_34980; ({ const Value t65895[] = {Value(X_35004), out10_34981}; invoke(t65894, NM(194), SITE(40402), t65895, uint32_t(2)); }); }); Value o2_35016 = ({ Value t65896 = (less(side8_34992, Value(0.0), 0) ? get(p2_35015, NM(1764), SITE(40403)) : get(p2_35015, NM(1765), SITE(40404))); add(t65896, Value(D10_34996)); }); double u_35017 = ({ double t65897 = X_35004; (t65897 + (num(bank7_34993) * 3.0)); });
if ((std::fabs(({ Value t65904 = ({ const Value t65898 = sc_34980; ({ const Value t65899[] = {({ const Value t65900 = sc_34980; ({ const Value t65901[] = {Value(u_35017), out10_34981}; invoke(t65900, NM(194), SITE(40405), t65901, uint32_t(2)); }); }), side8_34992, o2_35016, Value(u_35017)}; invoke(t65898, NM(1228), SITE(40406), t65899, uint32_t(4)); }); }); (num(t65904) - num(({ const Value t65902 = sc_34980; ({ const Value t65903[] = {p2_35015, side8_34992, o2_35016, Value(X_35004)}; invoke(t65902, NM(1228), SITE(40407), t65903, uint32_t(4)); }); }))); })) < 1.5)) {
break;
}
(void)(X_35004 = ({ double t65905 = X_35004; (t65905 + (num(bank7_34993) * 1.5)); }));
}
} }
if (((less(Value(X_35004), S03_34982, 0) || less(Value(X_35004), S110_34983, 3)) || ((({ double t65906 = X_35004; (t65906 > (num(get(b_34990, NM(78), SITE(40408))) - 3.0)); }) && ({ double t65907 = X_35004; less(Value(t65907), add(get(b_34990, NM(76), SITE(40409)), Value(3.0)), 0); })) && (D10_34996 < 9.0)))) {
continue;
}
Value p_35005 = ({ const Value t65908 = sc_34980; ({ const Value t65909[] = {Value(X_35004), out10_34981}; invoke(t65908, NM(194), SITE(40410), t65909, uint32_t(2)); }); }); Value o_35006 = ({ Value t65910 = (less(side8_34992, Value(0.0), 0) ? get(p_35005, NM(1764), SITE(40411)) : get(p_35005, NM(1765), SITE(40412))); add(t65910, Value(D10_34996)); }); Value h4_35007 = ({ const Value t65911 = sc_34980; ({ const Value t65912[] = {p_35005, side8_34992, o_35006, Value(X_35004)}; invoke(t65911, NM(1228), SITE(40413), t65912, uint32_t(4)); }); });
if (!equal(({ const Value t65913 = sc_34980; ({ const Value t65914[] = {Value(X_35004), Value(z_34999), h4_35007}; invoke(t65913, NM(1579), SITE(40414), t65914, uint32_t(3)); }); }), null)) {
continue;
}
Value hx7_35008 = ({ const Value t65915[] = {Value(((num(({ const Value t65916 = sc_34980; ({ const Value t65917[] = {({ const Value t65918 = sc_34980; ({ const Value t65919[] = {Value((X_35004 + 3.0)), out10_34981}; invoke(t65918, NM(194), SITE(40415), t65919, uint32_t(2)); }); }), side8_34992, o_35006, Value((X_35004 + 3.0))}; invoke(t65916, NM(1228), SITE(40416), t65917, uint32_t(4)); }); })) - num(h4_35007)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_260, undefined, t65915, uint32_t(3)); }); Value hd_35009 = ({ const Value t65920[] = {Value(((num(({ const Value t65921 = sc_34980; ({ const Value t65922[] = {p_35005, side8_34992, add(o_35006, Value(3.0)), Value(X_35004)}; invoke(t65921, NM(1228), SITE(40417), t65922, uint32_t(4)); }); })) - num(h4_35007)) / 3.0)), Value((-0.7)), Value(0.7)}; call(G.clamp4_260, undefined, t65920, uint32_t(3)); }); bool stone3_35010 = (dry6_34988 || less(q2_34998, Value(0.34), 0));
{ Box* m3_35018 = box(Value(0.0)); double M7_35019 = (1.0 + double(i32((num(f4014(2.0, key7_34994, i_34995)) * 2.6)) | i32(0.0)));
for (bool t65923 = false;; t65923 = true) { if (t65923) { m3_35018 = box(m3_35018->v); (m3_35018->v = Value((num(m3_35018->v) + 1.0)));
 } if (!less(m3_35018->v, Value(M7_35019), 0)) break;
(void)({ double t65928 = X_35004; double t65929 = (stone3_35010 ? ({ double t65926 = (dry6_34988 ? (0.5 + ({ double t65924 = (1.1 * num(f4014(3.0, key7_34994, i_34995))); (t65924 * num(f4014(3.0, key7_34994, i_34995))); })) : (0.7 + ({ double t65925 = (2.0 * num(f4014(3.0, key7_34994, i_34995))); (t65925 * num(f4014(3.0, key7_34994, i_34995))); }))); (t65926 * (truthy(m3_35018->v) ? 0.6 : 1.0)); }) : ({ double t65927 = (0.8 + (1.1 * num(f4014(4.0, key7_34994, i_34995)))); (t65927 * (truthy(m3_35018->v) ? 0.7 : 1.0)); })); Value t65930 = Value(function(w4015, "", 1, {Value(key7_34994), Value(reinterpret_cast<uint64_t>(m3_35018), 0), Value(reinterpret_cast<uint64_t>(i_34995), 0)}, 2)); f4005(sc_34980, out10_34981, p_35005, side8_34992, o_35006, t65928, z_34999, h4_35007, hx7_35008, hd_35009, t65929, (stone3_35010 ? null : green4_34989), t65930, num(m3_35018->v)); });
} }
}
} }
}
}
}
}
}
return undefined;
}
// function 110124
Value w4045(const Call& c) { (void)c;   const double X_35290 = num(c.fn->held_()[0]);  Value q2_35307 = c[0]; 
return Value((less(Value(X_35290), get(q2_35307, NM(78), SITE(40746)), 1) && less(Value(X_35290), get(q2_35307, NM(76), SITE(40747)), 0)));
}
// function 110538
Value w4103(const Call& c) { (void)c;     Value n3_35734 = c[0]; Value e_35735 = c[1]; 
return add(n3_35734, Value((!equal(get(e_35735, NM(529), SITE(41254)), null) ? 1.0 : 0.0)));
}
// arch 111947
Value f4220(Value q2_36370, double n3_36371) { if (missing(n3_36371)) n3_36371 = 24.0; 
double a2_36372 = ((-num(get(q2_36370, NM(1764), SITE(42050)))) - 1.0); Value b_36373 = add(get(q2_36370, NM(1765), SITE(42051)), Value(1.0)); double m3_36374 = (num(add(Value(a2_36372), b_36373)) / 2.0); double r_36375 = ((num(b_36373) - a2_36372) / 2.0); Value l_36376 = listed({listed({Value(a2_36372), Value(0.0)})});
{ double i_36377 = 0.0;
for (; (i_36377 <= n3_36371); (i_36377 = (i_36377 + 1.0))) {
{
double u_36378 = (-std::cos(((M_PI * i_36377) / n3_36371)));
(void)({ const Value t68168 = l_36376; ({ const Value t68169[] = {listed({Value((m3_36374 + (r_36375 * u_36378))), Value((2.75 + (2.95 * Jpow(std::sqrt(Jmax(0.0, (1.0 - (u_36378 * u_36378)))), 0.92))))})}; invoke(t68168, NM(2), SITE(42052), t68169, uint32_t(1)); }); });
}
} }
(void)({ const Value t68170 = l_36376; ({ const Value t68171[] = {listed({b_36373, Value(0.0)})}; invoke(t68170, NM(2), SITE(42053), t68171, uint32_t(1)); }); });
return l_36376;
}
// pt 112958
Value f4339(double x_37450, double z_37451, double y_37452, Value a2_37379, Value s2_37446, double o_37447, Value g_37448) { 
return ({ const Value t69789[] = {add(s2_37446, Value(x_37450)), Value((o_37447 + z_37451)), add(g_37448, Value(y_37452))}; call(a2_37379, undefined, t69789, uint32_t(3)); });
}
// bf 115233
double f4408(Value y_37869, Box* B13_37841, Value o_37856, Value r4_37850, Value rise_37857, Value back6_37858) { Globals& G = *now_; 
return ({ double t70989 = (num(B13_37841->v) - num(o_37856)); (t70989 + (num(({ const Value t70988[] = {Value(((num(y_37869) - num(get(r4_37850, NM(257), SITE(44039)))) / num(rise_37857)))}; call(G.clamp4_260, undefined, t70988, uint32_t(1)); })) * num(back6_37858))); });
}
Value w4408(const Call& c) { (void)c; Box* B13_37841 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_37856 = c.fn->held_()[1]; const Value r4_37850 = c.fn->held_()[2]; const Value rise_37857 = c.fn->held_()[3]; const Value back6_37858 = c.fn->held_()[4]; return Value(f4408(c[0], B13_37841, o_37856, r4_37850, rise_37857, back6_37858)); }
// hold2 115509
Value f4471(Value f3_38195, Value lumps_38196, double near14_38197, double near24_38198) { Globals& G = *now_; 

Value all6_38202 = ({ Arr* t71241 = array(2); spread(t71241, ({ const Value t71242 = get(f3_38195, NM(204), SITE(44197)); ({ const Value t71243[] = {Value(function(w4476, "", 1, {}, 2))}; invoke(t71242, NM(16), SITE(44198), t71243, uint32_t(1)); }); })); spread(t71241, ({ const Value t71244 = lumps_38196; ({ const Value t71245[] = {Value(function(w4477, "", 1, {}, 2))}; invoke(t71244, NM(16), SITE(44199), t71245, uint32_t(1)); }); })); Value{t71241}; });



Value free4_38210 = ({ const Value t71246 = all6_38202; ({ const Value t71247[] = {Value(function(w4485, "", 1, {}, 2))}; invoke(t71246, NM(53), SITE(44200), t71247, uint32_t(1)); }); }); Value T6_38211 = construct(global(NM(439), SITE(44201)), nullptr, uint32_t(0));
for (Walk t71248(free4_38210); t71248.next();) { Value p_38238 = t71248.now();
(void)({ const Value t71249 = T6_38211; ({ const Value t71250[] = {p_38238, Value(array())}; invoke(t71249, NM(200), SITE(44202), t71250, uint32_t(2)); }); });
}
for (Walk t71251(free4_38210); t71251.next();) { Value p_38239 = t71251.now();
for (Walk t71252(all6_38202); t71252.next();) { Value q2_38240 = t71252.now();
if ((!equal(p_38239, q2_38240) && !truthy(({ const Value t71259 = ({ const Value t71253 = T6_38211; ({ const Value t71254[] = {q2_38240}; invoke(t71253, NM(58), SITE(44203), t71254, uint32_t(1)); }); }); !truthy(t71259) ? t71259 : ({ const Value t71257 = ({ const Value t71255 = T6_38211; ({ const Value t71256[] = {q2_38240}; invoke(t71255, NM(197), SITE(44204), t71256, uint32_t(1)); }); }); ({ const Value t71258[] = {Value(function(w4486, "", 1, {p_38239}, 2))}; invoke(t71257, NM(56), SITE(44205), t71258, uint32_t(1)); }); }); })))) {
{
double g_38242 = f4481(p_38239, q2_38240, near24_38198, near14_38197);
if ((g_38242 < 1000000000.0)) {
{
(void)({ const Value t71262 = ({ const Value t71260 = T6_38211; ({ const Value t71261[] = {p_38239}; invoke(t71260, NM(197), SITE(44206), t71261, uint32_t(1)); }); }); ({ const Value t71263[] = {listed({q2_38240, Value(g_38242)})}; invoke(t71262, NM(2), SITE(44207), t71263, uint32_t(1)); }); });
(void)({ Value t71265; t71265 = ({ const Value t71268 = ({ const Value t71266 = T6_38211; ({ const Value t71267[] = {q2_38240}; invoke(t71266, NM(197), SITE(44208), t71267, uint32_t(1)); }); }); if (t71268.none()) goto L71264; ({ const Value t71269[] = {listed({p_38239, Value(g_38242)})}; invoke(t71268, NM(2), SITE(44209), t71269, uint32_t(1)); }); }); L71264: t71265; });
}
}
}
}
}
}
for (Walk t71270(({ const Value t71271 = T6_38211; invoke(t71271, NM(1374), SITE(44210), nullptr, uint32_t(0)); })); t71270.next();) { Value l_38243 = t71270.now();
{
double g_38244 = num(add(({ const Value t71272 = global(NM(14), SITE(44211)); ({ Arr* t71273 = array(1); spread(t71273, ({ const Value t71274 = l_38243; ({ const Value t71275[] = {Value(function(w4487, "", 1, {}, 2))}; invoke(t71274, NM(16), SITE(44212), t71275, uint32_t(1)); }); })); const Value t71273r = invoke(t71272, NM(252), SITE(44213), t71273->a, uint32_t(t71273->n)); keep(t71273); t71273r; }); }), Value(0.8)));
for (Walk t71276(l_38243); t71276.next();) { Value e_38246 = t71276.now();
(void)({ const bool t71277 = less(element(e_38246, 1.0), Value(g_38244), 2); put(e_38246, Value(2.0), Value(t71277)); t71277; });
}
}
}

{ (void)f4488(free4_38210, T6_38211);
for (; ; ) {
{
Value best2_38251 = null;
for (Walk t71279(free4_38210); t71279.next();) { Value p2_38260 = t71279.now();
if (!truthy(get(p2_38260, NM(1292), SITE(44214)))) {
{
for (Walk t71280(({ const Value t71282 = T6_38211; ({ const Value t71283[] = {p2_38260}; invoke(t71282, NM(197), SITE(44215), t71283, uint32_t(1)); }); })); t71280.next();) { const Value t71281 = listOf(t71280.now()); Value q3_38261 = element(t71281, 0.0); Value g_38262 = element(t71281, 1.0);
if (truthy(get(q3_38261, NM(1292), SITE(44216)))) {
{
double k_38263 = ({ Value t71285 = add(g_38262, Value((f4484(p2_38260, q3_38261) * 0.002))); (num(t71285) - Jmin(0.05, (({ Value t71284 = element(get(q3_38261, NM(7), SITE(44217)), 2.0); (num(t71284) - num(element(get(q3_38261, NM(7), SITE(44218)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_38251) || less(Value(k_38263), element(best2_38251, 0.0), 0))) {
(void)(best2_38251 = listed({Value(k_38263), p2_38260, q3_38261}));
}
}
}
}
}
}
}
if (!truthy(best2_38251)) {
break;
}
const Value t71286 = listOf(best2_38251); Value p_38252 = element(t71286, 1.0); Value q2_38253 = element(t71286, 2.0); Value D10_38254 = (truthy(get(p_38252, NM(78), SITE(44221))) ? get(get(p_38252, NM(78), SITE(44219)), NM(1035), SITE(44220)) : Value(0.0)); double y_38255 = (num(({ Value t71287 = element(get(p_38252, NM(7), SITE(44222)), 1.0); add(t71287, element(get(p_38252, NM(7), SITE(44223)), 3.0)); })) / 2.0); Value s2_38256 = get(q2_38253, NM(78), SITE(44224));
Value to2_38257 = undefined;
if (!truthy(s2_38256)) {
(void)(to2_38257 = Value(({ Value t71288 = get(get(q2_38253, NM(265), SITE(44225)), NM(127), SITE(44226)); (num(t71288) - (num(D10_38254) / 2.0)); })));
} else {
if (((equal(get(s2_38256, NM(57), SITE(44227)), TX(1999)) || equal(get(s2_38256, NM(57), SITE(44228)), TX(2521))) || ({ Value t71289 = element(get(p_38252, NM(7), SITE(44229)), 1.0); less(t71289, Value((num(element(get(q2_38253, NM(7), SITE(44230)), 3.0)) - near14_38197)), 1); }))) {
(void)(to2_38257 = ({ Value t71290 = get(s2_38256, NM(127), SITE(44231)); add(t71290, Value(((num(get(s2_38256, NM(1035), SITE(44232))) - num(D10_38254)) / 2.0))); }));
} else {
{
Value face7_38264 = ({ const Value t71291[] = {s2_38256, ({ const Value t71292[] = {Value(y_38255), element(get(q2_38253, NM(7), SITE(44233)), 1.0), element(get(q2_38253, NM(7), SITE(44234)), 3.0)}; call(G.clamp4_260, undefined, t71292, uint32_t(3)); })}; call(G.lean2_3967, undefined, t71291, uint32_t(2)); });
(void)(to2_38257 = (truthy(({ const Value t71296 = D10_38254; !truthy(t71296) ? t71296 : Value(({ Value t71295 = ({ const Value t71293[] = {element(get(p_38252, NM(7), SITE(44235)), 0.0), element(get(p_38252, NM(7), SITE(44236)), 2.0), get(s2_38256, NM(255), SITE(44237)), get(s2_38256, NM(256), SITE(44238))}; call(G.cross4_3961, undefined, t71293, uint32_t(4)); }); less(t71295, Value((0.5 * ({ Value t71294 = element(get(p_38252, NM(7), SITE(44239)), 2.0); (num(t71294) - num(element(get(p_38252, NM(7), SITE(44240)), 0.0))); }))), 0); })); })) ? add(face7_38264, Value(0.07)) : Value((num(face7_38264) - (truthy(D10_38254) ? (num(D10_38254) - 0.02) : 0.1)))));
}
}
}
double by3_38258 = ({ Value t71297 = to2_38257; (num(t71297) - num(f4479(p_38252))); }); Value group8_38259 = ({ const Value t71298[] = {listed({p_38252})}; construct(global(NM(492), SITE(44241)), t71298, uint32_t(1)); });
for (Walk t71299(group8_38259); t71299.next();) { Value e_38265 = t71299.now();
for (Walk t71300(({ const Value t71302 = T6_38211; ({ const Value t71303[] = {e_38265}; invoke(t71302, NM(197), SITE(44242), t71303, uint32_t(1)); }); })); t71300.next();) { const Value t71301 = listOf(t71300.now()); Value o_38266 = element(t71301, 0.0);
if ((!truthy(get(o_38266, NM(1292), SITE(44243))) && (f4484(e_38265, o_38266) < 0.7))) {
(void)({ const Value t71304 = group8_38259; ({ const Value t71305[] = {o_38266}; invoke(t71304, NM(241), SITE(44244), t71305, uint32_t(1)); }); });
}
}
}
for (Walk t71306(group8_38259); t71306.next();) { Value e_38267 = t71306.now();
{
(void)({ const bool t71307 = true; set(e_38267, NM(1292), Value(t71307), SITE(44245)); t71307; });
if (truthy(get(e_38267, NM(78), SITE(44246)))) {
{
(void)({ const Value t71308 = get(e_38267, NM(78), SITE(44247)); const Value t71310 = get(t71308, NM(127), SITE(44248)); const Value t71311 = add(t71310, Value(by3_38258)); set(t71308, NM(127), t71311, SITE(44249)); t71311; });
}
} else {
{
(void)({ const Value t71312 = get(e_38267, NM(265), SITE(44250)); const Value t71314 = get(t71312, NM(127), SITE(44251)); const Value t71315 = add(t71314, Value(by3_38258)); set(t71312, NM(127), t71315, SITE(44252)); t71315; });
for (Walk t71316(get(get(e_38267, NM(265), SITE(44253)), NM(204), SITE(44254))); t71316.next();) { Value l_38268 = t71316.now();
(void)({ const Value t71317 = l_38268; const Value t71318 = Value(4.0); const Value t71319 = element(t71317, t71318); const Value t71320 = add(t71319, Value(by3_38258)); put(t71317, t71318, t71320); t71320; });
}
}
}
}
}
(void)f4488(free4_38210, T6_38211);
}
} }
for (Walk t71321(free4_38210); t71321.next();) { Value p_38269 = t71321.now();
if (truthy(({ const Value t71323 = ({ const bool t71322 = !truthy(get(p_38269, NM(1292), SITE(44255))); !t71322 ? Value(t71322) : get(p_38269, NM(78), SITE(44256)); }); !truthy(t71323) ? t71323 : Value(less(get(get(p_38269, NM(78), SITE(44257)), NM(257), SITE(44258)), Value(4.0), 1)); }))) {
(void)({ const bool t71324 = true; set(get(p_38269, NM(78), SITE(44259)), NM(1838), Value(t71324), SITE(44260)); t71324; });
}
}
for (Walk t71325(all6_38202); t71325.next();) { Value p_38270 = t71325.now();
if (truthy(get(p_38270, NM(265), SITE(44261)))) {
{
for (Walk t71326(all6_38202); t71326.next();) { Value q2_38271 = t71326.now();
if (truthy(({ const Value t71329 = ({ const Value t71328 = get(q2_38271, NM(78), SITE(44262)); !truthy(t71328) ? t71328 : Value(less(({ const Value t71327[] = {get(p_38270, NM(7), SITE(44263)), get(q2_38271, NM(7), SITE(44264))}; call(G.apartX_3988, undefined, t71327, uint32_t(2)); }), Value(near14_38197), 0)); }); !truthy(t71329) ? t71329 : Value((f4484(p_38270, q2_38271) < 1.0)); }))) {
for (Walk t71330(get(get(p_38270, NM(265), SITE(44265)), NM(204), SITE(44266))); t71330.next();) { Value l_38272 = t71330.now();
for (Walk t71331(listed({get(get(q2_38271, NM(78), SITE(44267)), NM(254), SITE(44268)), ({ Value t71333; t71333 = ({ const Value t71334 = get(get(q2_38271, NM(78), SITE(44269)), NM(279), SITE(44270)); if (t71334.none()) goto L71332; get(t71334, NM(254), SITE(44271)); }); L71332: t71333; })})); t71331.next();) { Value e_38273 = t71331.now();
{
if (!truthy(e_38273)) {
continue;
}
Value g_38274 = ({ const bool t71337 = equal(element(l_38272, 5.0), null); !t71337 ? Value(t71337) : ({ const Value t71335[] = {e_38273, Value((num(({ Value t71336 = element(l_38272, 1.0); add(t71336, element(l_38272, 3.0)); })) / 2.0))}; call(G.span5_3954, undefined, t71335, uint32_t(2)); }); });
if (truthy(g_38274)) {
{
if ((({ Value t71338 = element(l_38272, 0.0); less(t71338, element(g_38274, 1.0), 3); }) && (({ Value t71339 = element(l_38272, 0.0); (num(t71339) - num(element(g_38274, 1.0))); }) < near14_38197))) {
(void)({ const double t71340 = (num(element(g_38274, 1.0)) - 0.03); put(l_38272, Value(0.0), Value(t71340)); t71340; });
} else {
if ((({ Value t71341 = element(l_38272, 2.0); less(t71341, element(g_38274, 0.0), 2); }) && (({ Value t71342 = element(g_38274, 0.0); (num(t71342) - num(element(l_38272, 2.0))); }) < near14_38197))) {
(void)({ const Value t71343 = add(element(g_38274, 0.0), Value(0.03)); put(l_38272, Value(2.0), t71343); t71343; });
}
}
}
}
Value h4_38275 = ({ const Value t71344[] = {e_38273, ({ const Value t71345[] = {Value((num(({ Value t71346 = element(l_38272, 0.0); add(t71346, element(l_38272, 2.0)); })) / 2.0)), add(element(get(q2_38271, NM(7), SITE(44272)), 0.0), Value(0.02)), Value((num(element(get(q2_38271, NM(7), SITE(44273)), 2.0)) - 0.02))}; call(G.clamp4_260, undefined, t71345, uint32_t(3)); })}; call(G.span22_3955, undefined, t71344, uint32_t(2)); });
if (truthy(h4_38275)) {
{
if ((({ Value t71347 = element(l_38272, 1.0); less(t71347, element(h4_38275, 1.0), 3); }) && (({ Value t71348 = element(l_38272, 1.0); (num(t71348) - num(element(h4_38275, 1.0))); }) < near14_38197))) {
(void)({ const double t71349 = (num(element(h4_38275, 1.0)) - 0.05); put(l_38272, Value(1.0), Value(t71349)); t71349; });
} else {
if ((({ Value t71350 = element(l_38272, 3.0); less(t71350, element(h4_38275, 0.0), 2); }) && (({ Value t71351 = element(h4_38275, 0.0); (num(t71351) - num(element(l_38272, 3.0))); }) < near14_38197))) {
(void)({ const Value t71352 = add(element(h4_38275, 0.0), Value(0.05)); put(l_38272, Value(3.0), t71352); t71352; });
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
(void)({ const Value t71357 = ({ const Value t71353 = global(NM(14), SITE(44274)); ({ Arr* t71354 = array(2); t71354->push(Value(0.0)); spread(t71354, ({ const Value t71355 = get(f3_38195, NM(204), SITE(44275)); ({ const Value t71356[] = {Value(function(w4490, "", 1, {}, 2))}; invoke(t71355, NM(16), SITE(44276), t71356, uint32_t(1)); }); })); const Value t71354r = invoke(t71353, NM(252), SITE(44277), t71354->a, uint32_t(t71354->n)); keep(t71354); t71354r; }); }); set(f3_38195, NM(1827), t71357, SITE(44278)); t71357; });
(void)({ const Value t71362 = ({ const Value t71358 = global(NM(14), SITE(44279)); ({ Arr* t71359 = array(2); t71359->push(Value(0.0)); spread(t71359, ({ const Value t71360 = get(f3_38195, NM(204), SITE(44280)); ({ const Value t71361[] = {Value(function(w4491, "", 1, {}, 2))}; invoke(t71360, NM(16), SITE(44281), t71361, uint32_t(1)); }); })); const Value t71359r = invoke(t71358, NM(251), SITE(44282), t71359->a, uint32_t(t71359->n)); keep(t71359); t71359r; }); }); set(f3_38195, NM(1828), t71362, SITE(44283)); t71362; });
return undefined;
}
// box11 115513
Value f4474(Value l_38215) { 
return ({ const Value t71364 = l_38215; ({ const Value t71365[] = {Value(function(w4475, "", 2, {}, 2)), listed({Value(1000000000.0), Value(1000000000.0), Value((-1000000000.0)), Value((-1000000000.0))})}; invoke(t71364, NM(429), SITE(44294), t71365, uint32_t(2)); }); });
}
// sheet 115861
Value w4521(const Call& c) { (void)c;   const Value f3_38421 = c.fn->held_()[0]; const Value lots_38449 = c.fn->held_()[1]; const Value out10_38417 = c.fn->held_()[2]; const Value X_38440 = c.fn->held_()[3]; const Value ex_38446 = c.fn->held_()[4]; const Value eb_38447 = c.fn->held_()[5]; const Value Z6_38441 = c.fn->held_()[6]; const Value swim2_38420 = c.fn->held_()[7]; const Value sc_38415 = c.fn->held_()[8]; const Value i_38416 = c.fn->held_()[9]; const Value sg_38423 = c.fn->held_()[10]; const double cs2_38432 = num(c.fn->held_()[11]); const double sn_38433 = num(c.fn->held_()[12]);  Value x_38493 = c[0]; Value b_38494 = c[1]; Value low9_38495 = c[2]; 
Value q3_38496 = f4517(x_38493, b_38494, X_38440, ex_38446, eb_38447, Z6_38441);
Value y_38497 = Value(0.0);
if (truthy(low9_38495)) {
(void)(y_38497 = f4516(x_38493, b_38494, swim2_38420, sc_38415, out10_38417, X_38440, ex_38446, eb_38447, Z6_38441, i_38416, sg_38423, cs2_38432, sn_38433));
} else {
{
Value s2_38498 = null;
for (Walk t71768(get(f3_38421, NM(204), SITE(44648))); t71768.next();) { Value e_38499 = t71768.now();
if (((less(x_38493, Value((num(get(e_38499, NM(255), SITE(44649))) - 1.0)), 1) && less(x_38493, add(get(e_38499, NM(256), SITE(44650)), Value(1.0)), 0)) && !truthy(({ const Value t71770 = s2_38498; !truthy(t71770) ? t71770 : Value(({ Value t71769 = get(s2_38498, NM(258), SITE(44651)); less(t71769, get(e_38499, NM(258), SITE(44652)), 1); })); })))) {
(void)(s2_38498 = e_38499);
}
}
(void)(y_38497 = ({ const Value t71777 = ({ const Value t71776 = s2_38498; !truthy(t71776) ? t71776 : ({ Value t71772; t71772 = ({ const Value t71775 = ({ const Value t71773 = lots_38449; ({ const Value t71774[] = {get(s2_38498, NM(1274), SITE(44653))}; invoke(t71773, NM(197), SITE(44654), t71774, uint32_t(1)); }); }); if (t71775.none()) goto L71771; element(t71775, 2.0); }); L71771: t71772; }); }); truthy(t71777) ? t71777 : f4516(x_38493, b_38494, swim2_38420, sc_38415, out10_38417, X_38440, ex_38446, eb_38447, Z6_38441, i_38416, sg_38423, cs2_38432, sn_38433); }));
}
}
return listed({element(q3_38496, 0.0), Value(({ Value t71778 = y_38497; (num(t71778) - num(get(out10_38417, NM(8), SITE(44655)))); })), element(q3_38496, 1.0)});
}
// gap 116173
Value f4563(Value x_38759, double X_38760, Value Y_38761, double W9_38762, Value pos_38763) { Globals& G = *now_; 
double a2_38765 = f4564(Value(0.0), X_38760, W9_38762); double b_38766 = f4564(Value(G.WIDE10_4001), X_38760, W9_38762); double p_38767 = f4564(pos_38763, X_38760, W9_38762); bool in__38768 = (less(pos_38763, Value((-G.EARLY_4002)), 3) && less(pos_38763, Value(G.WIDE10_4001), 0)); Value c2_38769 = (in__38768 ? TX(2529) : (less(pos_38763, Value(G.WIDE10_4001), 3) ? get(G.C_30, NM(24), SITE(44980)) : get(G.C_30, NM(39), SITE(44981))));
(void)({ const Value t72117 = TX(2540); set(x_38759, NM(27), t72117, SITE(44982)); t72117; });
(void)({ const Value t72118 = x_38759; invoke(t72118, NM(180), SITE(44983), nullptr, uint32_t(0)); });
(void)({ const Value t72119 = x_38759; ({ const Value t72120[] = {Value(((X_38760 - W9_38762) - 8.0)), Value((num(Y_38761) - 25.0)), Value((W9_38762 + 16.0)), Value(41.0), Value(6.0)}; invoke(t72119, NM(1613), SITE(44984), t72120, uint32_t(5)); }); });
(void)({ const Value t72121 = x_38759; invoke(t72121, NM(182), SITE(44985), nullptr, uint32_t(0)); });
(void)({ const Value t72122 = TX(2527); set(x_38759, NM(27), t72122, SITE(44986)); t72122; });
(void)({ const Value t72123 = x_38759; ({ const Value t72124[] = {Value((X_38760 - W9_38762)), Y_38761, Value(W9_38762), Value(3.0)}; invoke(t72123, NM(46), SITE(44987), t72124, uint32_t(4)); }); });
(void)({ const Value t72125 = c2_38769; set(x_38759, NM(27), t72125, SITE(44988)); t72125; });
(void)({ const Value t72126 = x_38759; ({ const Value t72127[] = {Value((X_38760 - W9_38762)), Y_38761, Value(Jmax(0.0, ((p_38767 - X_38760) + W9_38762))), Value(3.0)}; invoke(t72126, NM(46), SITE(44989), t72127, uint32_t(4)); }); });
(void)({ const Value t72128 = (in__38768 ? TX(2529) : TX(2541)); set(x_38759, NM(27), t72128, SITE(44990)); t72128; });
(void)({ const Value t72129 = x_38759; ({ const Value t72130[] = {Value(a2_38765), Value((num(Y_38761) - 4.0)), Value((b_38766 - a2_38765)), Value(11.0)}; invoke(t72129, NM(46), SITE(44991), t72130, uint32_t(4)); }); });
(void)({ const Value t72131 = x_38759; invoke(t72131, NM(180), SITE(44992), nullptr, uint32_t(0)); });
(void)({ const Value t72132 = x_38759; ({ const Value t72133[] = {Value((p_38767 + 5.0)), add(Y_38761, Value(1.5))}; invoke(t72132, NM(187), SITE(44993), t72133, uint32_t(2)); }); });
(void)({ const Value t72134 = x_38759; ({ const Value t72135[] = {Value((p_38767 - 6.0)), Value((num(Y_38761) - 5.0))}; invoke(t72134, NM(186), SITE(44994), t72135, uint32_t(2)); }); });
(void)({ const Value t72136 = x_38759; ({ const Value t72137[] = {Value((p_38767 - 6.0)), add(Y_38761, Value(8.0))}; invoke(t72136, NM(186), SITE(44995), t72137, uint32_t(2)); }); });
(void)({ const Value t72138 = x_38759; invoke(t72138, NM(185), SITE(44996), nullptr, uint32_t(0)); });
(void)({ const Value t72139 = TX(295); set(x_38759, NM(27), t72139, SITE(44997)); t72139; });
(void)({ const Value t72140 = x_38759; invoke(t72140, NM(182), SITE(44998), nullptr, uint32_t(0)); });
(void)({ const Value t72141 = TX(2542); set(x_38759, NM(179), t72141, SITE(44999)); t72141; });
(void)({ const double t72142 = 1.0; set(x_38759, NM(183), Value(t72142), SITE(45000)); t72142; });
(void)({ const Value t72143 = x_38759; invoke(t72143, NM(184), SITE(45001), nullptr, uint32_t(0)); });
(void)({ const Value t72145 = ({ const Value t72144[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t72144, uint32_t(2)); }); set(x_38759, NM(26), t72145, SITE(45002)); t72145; });
(void)({ const Value t72146 = c2_38769; set(x_38759, NM(27), t72146, SITE(45003)); t72146; });
(void)({ const Value t72147 = x_38759; ({ const Value t72148[] = {(in__38768 ? TX(2543) : (less(pos_38763, Value(0.0), 1) ? glue({({ const Value t72149 = G.U_21; ({ const Value t72150[] = {TX(2544), pos_38763, Value(1.0)}; invoke(t72149, NM(78), SITE(45004), t72150, uint32_t(3)); }); }), TX(2545)}) : glue({({ const Value t72151 = G.U_21; ({ const Value t72152[] = {TX(2544), Value((-num(pos_38763))), Value(1.0)}; invoke(t72151, NM(78), SITE(45005), t72152, uint32_t(3)); }); }), TX(2546)}))), Value((X_38760 - W9_38762)), Value((num(Y_38761) - 9.0))}; invoke(t72147, NM(33), SITE(45006), t72148, uint32_t(3)); }); });
return undefined;
}
// function 116434
Value w4573(const Call& c) { Globals& G = *now_; (void)c;   const double j_38845 = num(c.fn->held_()[0]); const double m3_38846 = num(c.fn->held_()[1]);  Value e_38850 = c[0]; 
return Value(double(i32(num(({ Value t72339 = element(element(G.HEAT_4037, j_38845), e_38850); add(t72339, Value((({ Value t72338 = element(element(G.HEAT_4037, (j_38845 + 1.0)), e_38850); (num(t72338) - num(element(element(G.HEAT_4037, j_38845), e_38850))); }) * m3_38846))); }))) | i32(0.0)));
}
// g 116957
Value f4594(Value pts3_38967, Value col_38968, Value tone3_38961, Value c2_38956, Value x_38957, double e_38965, Value y_38958, Value m3_38959) { 
(void)({ const Value t72677 = ({ const Value t72676[] = {col_38968}; call(tone3_38961, undefined, t72676, uint32_t(1)); }); set(c2_38956, NM(27), t72677, SITE(45380)); t72677; });
(void)({ const Value t72678 = c2_38956; invoke(t72678, NM(180), SITE(45381), nullptr, uint32_t(0)); });
(void)({ const Value t72679 = pts3_38967; ({ const Value t72680[] = {Value(function(w4595, "", 2, {c2_38956, x_38957, Value(e_38965), y_38958, m3_38959}, 2))}; invoke(t72679, NM(21), SITE(45382), t72680, uint32_t(1)); }); });
(void)({ const Value t72681 = c2_38956; invoke(t72681, NM(185), SITE(45383), nullptr, uint32_t(0)); });
(void)({ const Value t72682 = c2_38956; invoke(t72682, NM(182), SITE(45384), nullptr, uint32_t(0)); });
return undefined;
}
// level2 117073
Value f4600(Value X_39012, Value m3_39005) { Globals& G = *now_; 
return ({ const Value t72734[] = {Value((less(X_39012, get(m3_39005, NM(78), SITE(45421)), 0) ? ((num(get(m3_39005, NM(78), SITE(45418))) - 500.0) - num(X_39012)) : (({ double t72735 = (num(X_39012) - num(get(m3_39005, NM(78), SITE(45419)))); (t72735 - num(get(m3_39005, NM(76), SITE(45420)))); }) - 700.0))), Value(0.0), Value(1600.0)}; call(G.ease_263, undefined, t72734, uint32_t(3)); });
}
// z 117086
Value w4605(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY6_39007 = c.fn->held_()[0];  Value s2_39016 = c[0]; Value at18_39017 = c[1]; Value t72742 = c[2]; if (t72742.undef()) t72742 = Value(1.0); Value dir_39018 = t72742; 
return ({ const Value t72743[] = {WAY6_39007, at18_39017, dir_39018}; call(G.zOf_276, undefined, t72743, uint32_t(3)); });
}
// barrier 117381
Value f4643(Value A3_39258, Value st6_39259) { Globals& G = *now_; 
Value m3_39260 = get(get(A3_39258, NM(4), SITE(45586)), NM(123), SITE(45587)); Value E2_39261 = get(m3_39260, NM(76), SITE(45588)); Value H6_39262 = ({ const Value t73215 = A3_39258; Value t73214 = get(t73215, NM(1859), SITE(45589)); if (!truthy(t73214)) { t73214 = ({ const Value t73216[] = {Value(900.0)}; construct(G.Heap_4149, t73216, uint32_t(1)); }); set(t73215, NM(1859), t73214, SITE(45590)); } t73214; }); Value W9_39263 = get(st6_39259, NM(1550), SITE(45591)); Value c2_39264 = ({ Value t73218; t73218 = ({ const Value t73219 = W9_39263; if (t73219.none()) goto L73217; get(t73219, NM(679), SITE(45592)); }); L73217: t73218; }); Value was_39265 = ({ const Value t73220 = get(A3_39258, NM(1860), SITE(45593)); truthy(t73220) ? t73220 : TX(2); }); Value key7_39266 = (truthy(c2_39264) ? ({ const Value t73221 = get(W9_39263, NM(153), SITE(45594)); ({ const Value t73222[] = {Value(3.0)}; invoke(t73221, NM(195), SITE(45595), t73222, uint32_t(1)); }); }) : TX(2592));
if ((({ Value t73223 = add(get(m3_39260, NM(78), SITE(45596)), E2_39261); (num(t73223) - num(get(st6_39259, NM(78), SITE(45597)))); }) > 1500.0)) {
{
(void)({ const Value t73224 = null; set(A3_39258, NM(1861), t73224, SITE(45598)); t73224; });
return undefined;
}
}
Value p_39267 = ({ const Value t73225 = get(A3_39258, NM(1443), SITE(45599)); ({ const Value t73226[] = {add(get(m3_39260, NM(78), SITE(45600)), E2_39261), Value(object())}; invoke(t73225, NM(54), SITE(45601), t73226, uint32_t(2)); }); }); Value e_39268 = get(A3_39258, NM(633), SITE(45602)); double ca_39269 = std::cos(num(get(p_39267, NM(126), SITE(45603)))); double sa_39270 = std::sin(num(get(p_39267, NM(126), SITE(45604))));
if (!equal(was_39265, key7_39266)) {
{
(void)({ const Value t73227 = key7_39266; set(A3_39258, NM(1860), t73227, SITE(45605)); t73227; });
(void)({ const double t73228 = 0.0; set(H6_39262, NM(146), Value(t73228), SITE(45606)); t73228; });
Value mid5_39271 = ({ const Value t73232 = ({ Value t73230; t73230 = get(({ const Value t73231 = W9_39263; if (t73231.none()) goto L73229; get(t73231, NM(254), SITE(45607)); }), NM(115), SITE(45608)); L73229: t73230; }); truthy(t73232) ? t73232 : Value(0.0); }); Value give2_39272 = (truthy(c2_39264) ? ({ const Value t73233[] = {c2_39264, get(W9_39263, NM(153), SITE(45609))}; call(G.wallAt_4034, undefined, t73233, uint32_t(2)); }) : Value(0.0)); double soft9_39273 = (truthy(c2_39264) ? Jmax(num(give2_39272), (({ Value t73234 = get(c2_39264, NM(300), SITE(45610)); Jmin(num(t73234), num(get(c2_39264, NM(267), SITE(45611)))); }) + 0.1)) : 0.0);

{ double i_39295 = 0.0;
for (; (i_39295 < 44.0); (i_39295 = (i_39295 + 1.0))) {
{
double o_39296 = ({ double t73236 = G.EL2_4056; (t73236 + (i_39295 * 0.235)); }); Value q2_39297 = (truthy(double(i32(double(i32(i_39295) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED17_4077 : G.WHITE31_4078);
(void)f4647(0.0, 0.0, Value(o_39296), Value((o_39296 + 0.235)), 0.0, 1.15, q2_39297, give2_39272, undefined, H6_39262, mid5_39271, ca_39269, sa_39270);
(void)({ Value t73238 = f4645(G.WHITE31_4078, 0.8); f4647(0.0, 0.8, Value(o_39296), Value((o_39296 + 0.235)), 1.15, 1.15, t73238, give2_39272, Value(({ double t73237 = (num(give2_39272) * 0.6); Jmax(t73237, (num(give2_39272) - 0.55)); })), H6_39262, mid5_39271, ca_39269, sa_39270); });
}
} }
{ double r_39298 = 0.0;
for (; (r_39298 < 3.0); (r_39298 = (r_39298 + 1.0))) {
{ double i_39299 = 0.0;
for (; (i_39299 < 17.0); (i_39299 = (i_39299 + 1.0))) {
{
double o_39300 = ({ double t73241 = (G.EL2_4056 + 0.05); (t73241 + (i_39299 * 0.605)); }); double lean5_39301 = (truthy(c2_39264) ? ((0.05 * std::sin(({ double t73242 = (i_39299 * 3.1); (t73242 + (r_39298 * 2.3)); }))) * Jmin(1.0, soft9_39273)) : 0.0); double d_39302 = Jmin((soft9_39273 + 0.45), num(add(give2_39272, Value(0.55))));
for (Walk t73243(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t73243.next();) { const Value t73244 = listOf(t73243.now()); Value a2_39303 = element(t73244, 0.0); Value b_39304 = element(t73244, 1.0); Value k_39305 = element(t73244, 2.0);
(void)({ Value t73247 = add(Value(o_39300), a2_39303); Value t73248 = add(Value(o_39300), b_39304); double t73249 = ((r_39298 * 0.27) + 0.01); double t73250 = ((r_39298 * 0.27) + 0.25); Value t73251 = ({ Value t73246 = G.DARK11_4076; f4645(t73246, (num(k_39305) * (1.0 + (0.12 * double(i32(({ double t73245 = i_39299; (t73245 + r_39298); })) & i32(1.0)))))); }); f4647((-0.7), (-0.7), t73247, t73248, t73249, t73250, t73251, Value((truthy(c2_39264) ? (d_39302 + lean5_39301) : 0.0)), undefined, H6_39262, mid5_39271, ca_39269, sa_39270); });
}
}
} }
} }
{ double i_39306 = 0.0;
for (; (i_39306 < 17.0); (i_39306 = (i_39306 + 1.0))) {
(void)({ double t73255 = ({ double t73253 = (G.EL2_4056 + 0.05); (t73253 + (i_39306 * 0.605)); }); double t73256 = ({ double t73254 = (G.EL2_4056 + 0.59); (t73254 + (i_39306 * 0.605)); }); Value t73257 = f4645(G.DARK11_4076, 1.3); f4647((-0.7), 0.0, Value(t73255), Value(t73256), 0.8, 0.8, t73257, Value((truthy(c2_39264) ? Jmin((soft9_39273 + 0.45), num(add(give2_39272, Value(0.55)))) : 0.0)), give2_39272, H6_39262, mid5_39271, ca_39269, sa_39270); });
} }
}
}
(void)({ const Value t73258 = get(A3_39258, NM(339), SITE(45612)); ({ const Value t73259[] = {TX(1910)}; invoke(t73258, NM(797), SITE(45613), t73259, uint32_t(1)); }); });
(void)({ const Value t73260 = p_39267; set(A3_39258, NM(1861), t73260, SITE(45614)); t73260; });
(void)({ const Value t73261 = get(A3_39258, NM(339), SITE(45615)); ({ const Value t73262[] = {TX(2593), Value(1.0)}; invoke(t73261, NM(200), SITE(45616), t73262, uint32_t(2)); }); });
(void)f4649(A3_39258);
return undefined;
}
Value w4643(const Call& c) { (void)c;  return Value(f4643(c[0], c[1])); }
// seg2 117767
Value f4697(Value a2_39613, Value b_39614, Value col_39615, Value x_39616, Value y02_39617, double z0_39618, Value y12_39619, double z1_39620, Value L5_39586, Value at18_39587) { 
Value oa_39621 = ({ const Value t73880[] = {a2_39613}; call(x_39616, undefined, t73880, uint32_t(1)); }); Value ob_39622 = ({ const Value t73881[] = {b_39614}; call(x_39616, undefined, t73881, uint32_t(1)); });
(void)({ const Value t73882 = L5_39586; ({ const Value t73883[] = {({ const Value t73884[] = {a2_39613, add(oa_39621, Value(z0_39618)), add(get(a2_39613, NM(221), SITE(46093)), y02_39617)}; call(at18_39587, undefined, t73884, uint32_t(3)); }), ({ const Value t73885[] = {b_39614, add(ob_39622, Value(z0_39618)), add(get(b_39614, NM(221), SITE(46094)), y02_39617)}; call(at18_39587, undefined, t73885, uint32_t(3)); }), ({ const Value t73886[] = {b_39614, add(ob_39622, Value(z1_39620)), add(get(b_39614, NM(221), SITE(46095)), y12_39619)}; call(at18_39587, undefined, t73886, uint32_t(3)); }), ({ const Value t73887[] = {a2_39613, add(oa_39621, Value(z1_39620)), add(get(a2_39613, NM(221), SITE(46096)), y12_39619)}; call(at18_39587, undefined, t73887, uint32_t(3)); }), col_39615, Value(3.0)}; invoke(t73882, NM(1437), SITE(46097), t73883, uint32_t(6)); }); });
return undefined;
}
// near14 117845
double f4703(Value p_39679, Value hh_39673, double H6_39657, Value a0_39669, Value b0_39670) { Globals& G = *now_; 
return ({ double t73940 = ((-num(get(p_39679, NM(1764), SITE(46129)))) - 1.6); (t73940 - (5.5 * (1.0 - num(({ const Value t73939[] = {Value(f4702(get(p_39679, NM(78), SITE(46130)), H6_39657, a0_39669, b0_39670)), Value(1.0), Value(9.0)}; call(G.ease_263, undefined, t73939, uint32_t(3)); }))))); });
}
Value w4703(const Call& c) { (void)c; const Value hh_39673 = c.fn->held_()[0]; const double H6_39657 = num(c.fn->held_()[1]); const Value a0_39669 = c.fn->held_()[2]; const Value b0_39670 = c.fn->held_()[3]; return Value(f4703(c[0], hh_39673, H6_39657, a0_39669, b0_39670)); }
// function 117917
Value w4717(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_39738 = c.fn->held_()[0]; const Value id_39732 = c.fn->held_()[1];  const Value t74023 = listOf(c[0]); Value zr_39745 = element(t74023, 0.0); Value W9_39746 = element(t74023, 1.0); Value high4_39747 = element(t74023, 2.0); Value per_39748 = element(t74023, 3.0); Value t74024 = element(t74023, 4.0); if (t74024.undef()) t74024 = zr_39745; Value z_39749 = t74024; 
Value q2_39750 = Value(array());
{ Box* x_39751 = box(Value((std::ceil(((num(get(c2_39738, NM(129), SITE(46183))) / num(W9_39746)) - 0.5)) * num(W9_39746))));
for (bool t74025 = false;; t74025 = true) { if (t74025) { x_39751 = box(x_39751->v); (void)(x_39751->v = add(x_39751->v, W9_39746));
 } if (!({ Value t74027 = ({ Value t74026 = x_39751->v; add(t74026, Value((num(W9_39746) / 2.0))); }); less(t74027, get(c2_39738, NM(76), SITE(46184)), 2); })) break;
{
Value i_39752 = made(SHAPE(702), {zr_39745, z_39749, W9_39746, Value((-1.0)), element(G.DRAW2_4107, id_39732)});
(void)({ const Value t74028 = q2_39750; ({ const Value t74029[] = {made(SHAPE(703), {({ Value t74030 = x_39751->v; add(t74030, Value((num(W9_39746) / 2.0))); }), z_39749, listed({add(W9_39746, Value(1.0)), high4_39747, per_39748}), Value(function(w4718, "paint", 1, {i_39752, Value(reinterpret_cast<uint64_t>(x_39751), 0), W9_39746}, 2))})}; invoke(t74028, NM(2), SITE(46185), t74029, uint32_t(1)); }); });
}
} }
return q2_39750;
}
// out10 117954
double f4725(double b_39801, double H6_39790, Value n3_39791, Value sd_39761, Value C7_39764, Value X_39778, double z_39770) { Globals& G = *now_; 
return ({ double t74098 = (Jmin(9.0, (H6_39790 * 0.07)) * ((num(n3_39791) - 1.0) - b_39801)); (t74098 + (Jmin(5.0, (H6_39790 * 0.06)) * num(({ const Value t74097[] = {add(sd_39761, get(C7_39764, NM(214), SITE(46228))), Value((1631.0 + b_39801)), Value(((num(X_39778) / 26.0) + z_39770))}; call(G.noise_265, undefined, t74097, uint32_t(3)); })))); });
}
// S37 126818
double f5079(double v_41748, double s2_41743) { 
return (v_41748 * s2_41743);
}
// function 140489
Value w5111(const Call& c) { (void)c;      
return Value(1.0);
}
// sides2 145899
Value f5164(Value i_42404, Value C7_42405, Value P15_42406, Value O2_42407) { Globals& G = *now_; 
Value q2_42408 = element(G.SIDES3_4791, i_42404);
if (!truthy(q2_42408)) {
return null;
}
double s2_42409 = (equal(get(C7_42405, NM(115), SITE(48876)), TX(9)) ? 1.0 : (-1.0)); Value near14_42410 = ({ const Value t78771[] = {P15_42406, O2_42407, Value(s2_42409), get(q2_42408, NM(218), SITE(48877))}; construct(G.Wall_4770, t78771, uint32_t(4)); }); Value far8_42411 = ({ const Value t78773 = get(q2_42408, NM(363), SITE(48878)); !truthy(t78773) ? t78773 : ({ const Value t78772[] = {P15_42406, O2_42407, Value((-s2_42409)), (equal(get(q2_42408, NM(363), SITE(48881)), TX(2730)) ? get(q2_42408, NM(218), SITE(48879)) : get(q2_42408, NM(363), SITE(48880)))}; construct(G.Wall_4770, t78772, uint32_t(4)); }); });
return made(SHAPE(761), {near14_42410, far8_42411, Value(function(w5169, "clip", 2, {q2_42408, near14_42410, Value(s2_42409), far8_42411}, 0)), Value(function(w5170, "draw", 1, {near14_42410, far8_42411, q2_42408, P15_42406}, 0))});
}
// turned2 161814
double f5338(Value beta_43460, Value gamma_43461, Value angle_43462) { Globals& G = *now_; 
double b_43463 = (num(beta_43460) * G.RAD11_5271); double g_43464 = (num(gamma_43461) * G.RAD11_5271); double x_43465 = (std::cos(b_43463) * std::sin(g_43464)); double y_43466 = (-std::sin(b_43463)); double a2_43467 = (num(angle_43462) * G.RAD11_5271);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_43465 * std::cos(a2_43467)) - (y_43466 * std::sin(a2_43467)))))) / G.RAD11_5271);
}
// n3 166072
double f5509(Value s2_44252, Value D10_44159) { 
return (truthy(get(s2_44252, NM(2156), SITE(51852))) ? (({ Value t82380 = ({ const Value t82378 = D10_44159; ({ const Value t82379[] = {s2_44252}; invoke(t82378, NM(1454), SITE(51849), t82379, uint32_t(1)); }); }); (num(t82380) - num(get(get(s2_44252, NM(2156), SITE(51850)), NM(54), SITE(51851)))); }) + 1.0) : 0.0);
}
Value w5509(const Call& c) { (void)c; const Value D10_44159 = c.fn->held_()[0]; return Value(f5509(c[0], D10_44159)); }
// function 166356
Value w5548(const Call& c) { (void)c;   const Value may_44327 = c.fn->held_()[0]; const Value s2_44377 = c.fn->held_()[1]; const Value D10_44301 = c.fn->held_()[2]; const Value stamp3_44304 = c.fn->held_()[3]; const Value ready7_44314 = c.fn->held_()[4];  Value c2_44389 = c[0]; 
return Value(!truthy(f5535(s2_44377, c2_44389, D10_44301, stamp3_44304, ready7_44314)));
}
// card 166483
Value w5563(const Call& c) { Globals& G = *now_; (void)c;   const Value may_44327 = c.fn->held_()[0]; const Value speedOf_44324 = c.fn->held_()[1]; const Value cap5_44321 = c.fn->held_()[2]; const Value day17_44332 = c.fn->held_()[3]; const Value D10_44301 = c.fn->held_()[4]; const Value terms_44330 = c.fn->held_()[5]; const Value stamp3_44304 = c.fn->held_()[6]; const Value round53_44311 = c.fn->held_()[7]; const Value wrecks_44328 = c.fn->held_()[8]; const Value worth3_44312 = c.fn->held_()[9]; const Value ready7_44314 = c.fn->held_()[10];  Value s2_44450 = c[0]; 
Value q2_44451 = ({ Value t82798; t82798 = ({ const Value t82799 = get(s2_44450, NM(2016), SITE(52269)); if (t82799.none()) goto L82797; get(t82799, NM(586), SITE(52270)); }); L82797: t82798; });
if (!truthy(q2_44451)) {
return null;
}
Value C7_44452 = ({ Value t82800 = G.CIRCLES_5429; element(t82800, get(q2_44451, NM(79), SITE(52271))); }); Value c2_44453 = element(({ const Value t82803 = ({ const Value t82801 = get(s2_44450, NM(1503), SITE(52272)); ({ const Value t82802[] = {Value(function(w5564, "", 1, {may_44327, s2_44450, D10_44301, stamp3_44304, ready7_44314}, 2))}; invoke(t82801, NM(53), SITE(52273), t82802, uint32_t(1)); }); }); ({ const Value t82804[] = {Value(function(w5565, "", 2, {speedOf_44324, D10_44301}, 2))}; invoke(t82803, NM(68), SITE(52274), t82804, uint32_t(1)); }); }), 0.0);
return made(SHAPE(865), {get(q2_44451, NM(50), SITE(52275)), get(q2_44451, NM(79), SITE(52276)), C7_44452, (truthy(get(q2_44451, NM(1737), SITE(52278))) ? TX(3287) : glue({({ const Value t82805[] = {get(C7_44452, NM(65), SITE(52277))}; call(cap5_44321, undefined, t82805, uint32_t(1)); }), TX(3288)})), (truthy(get(q2_44451, NM(1737), SITE(52283))) ? TX(3289) : ({ Value t82807 = get(C7_44452, NM(2217), SITE(52279)); element(t82807, ({ Value t82806 = get(q2_44451, NM(4), SITE(52280)); Jmod(num(t82806), num(lengthOf(get(C7_44452, NM(2217), SITE(52281)), SITE(52282)))); })); })), get(({ const Value t82808[] = {get(q2_44451, NM(50), SITE(52284))}; call(G.courseIn_5444, undefined, t82808, uint32_t(1)); }), NM(65), SITE(52285)), f5543(s2_44450, stamp3_44304), (truthy(c2_44453) ? ({ const Value t82809 = D10_44301; ({ const Value t82810[] = {s2_44450, element(get(f5539(s2_44450, c2_44453, undefined, round53_44311, speedOf_44324, D10_44301, wrecks_44328, worth3_44312), NM(2193), SITE(52286)), 0.0)}; invoke(t82809, NM(2218), SITE(52287), t82810, uint32_t(2)); }); }) : Value(0.0))});
}
// function 166996
Value w5607(const Call& c) { (void)c;     Value x_44614 = c[0]; Value y_44615 = c[1]; 
return Value(({ const double t83278 = ({ Value t83276 = get(y_44615, NM(2235), SITE(52683)); (num(t83276) - num(get(x_44614, NM(2235), SITE(52684)))); }); truthy(t83278) ? t83278 : ({ Value t83277 = get(y_44615, NM(2259), SITE(52685)); (num(t83277) - num(get(x_44614, NM(2259), SITE(52686)))); }); }));
}
// ptip 167143
Value w5625(const Call& c) { Globals& G = *now_; (void)c;   const Value r_44651 = c.fn->held_()[0];   
return glue({TX(3372), get(r_44651, NM(146), SITE(52798)), TX(3373), ({ const Value t83448[] = {get(r_44651, NM(141), SITE(52799))}; call(G.ride5_5478, undefined, t83448, uint32_t(1)); }), TX(3374)});
}
// drop4 167166
double f5634(Value f3_44700, Value v_44701, Value start3_44677) { 
return (looseEqual(v_44701, null) ? 0.0 : Jmax(0.0, (num(element(start3_44677, f3_44700)) - num(v_44701))));
}
// run7 168439
Value w5683(const Call& c) { Globals& G = *now_; (void)c;     Value s2_44870 = c[0]; Value name_44871 = c[1]; Value x_44872 = restArgs(c, 2); 
if (!truthy(element(G.A2_5643, name_44871))) {
(void)({ const Value t84139[] = {add(TX(3509), name_44871)}; call(G.stop_5638, undefined, t84139, uint32_t(1)); });
}
(void)({ const Value t84140 = Value(array()); set(s2_44870, NM(2199), t84140, SITE(53430)); t84140; });
(void)eraseName(s2_44870, NM(594));
(void)({ const Value t84141 = G.A2_5643; const Value t84142 = element(t84141, name_44871); ({ Arr* t84143 = array(2); t84143->push(s2_44870); spread(t84143, x_44872); const Value t84143r = call(t84142, t84141, t84143->a, uint32_t(t84143->n)); keep(t84143); t84143r; }); });
return s2_44870;
}
// function 169025
Value w5739(const Call& c) { (void)c;   const Value car3_45076 = c.fn->held_()[0];  Value x_45093 = c[0]; 
return Value(!equal(x_45093, car3_45076));
}
// verdict2 169046
Value f5741(Value s2_45101, Value e_45102, Value me_45103, Value o_45104) { Globals& G = *now_; 
Value n3_45105 = (truthy(get(e_45102, NM(2023), SITE(54535))) ? add(TX(3604), ({ const Value t85173[] = {get(e_45102, NM(2023), SITE(54533))}; call(G.carName_5469, undefined, t85173, uint32_t(1)); })) : ({ const Value t85174[] = {s2_45101, get(e_45102, NM(2296), SITE(54534))}; call(G.nameOf2_5572, undefined, t85174, uint32_t(2)); })); Value g_45106 = ({ const Value t85175[] = {get(o_45104, NM(2256), SITE(54536)), Value(3.0)}; call(G.sec5_5454, undefined, t85175, uint32_t(2)); });

return ({ Value t85187 = made(SHAPE(939), {(truthy(get(o_45104, NM(299), SITE(54537))) ? glue({({ const Value t85176[] = {n3_45105}; call(G.cap3_5526, undefined, t85176, uint32_t(1)); }), TX(3681), g_45106, TX(3682)}) : glue({TX(3683), g_45106, TX(3684)})), (truthy(get(o_45104, NM(299), SITE(54538))) ? glue({TX(3685), ({ const Value t85177[] = {n3_45105}; call(G.cap3_5526, undefined, t85177, uint32_t(1)); }), TX(3686)}) : TX(3687)), (truthy(get(o_45104, NM(299), SITE(54542))) ? glue({(truthy(({ const bool t85183 = equal(get(e_45102, NM(57), SITE(54540)), TX(3518)); !t85183 ? Value(t85183) : ({ const Value t85182[] = {get(e_45102, NM(2296), SITE(54541))}; call(G.isRival_5570, undefined, t85182, uint32_t(1)); }); })) ? ({ const Value t85178[] = {({ const Value t85179[] = {({ Value t85180 = G.RIVALS_5516; element(t85180, get(e_45102, NM(2296), SITE(54539))); })}; call(G.he_5524, undefined, t85179, uint32_t(1)); })}; call(G.cap3_5526, undefined, t85178, uint32_t(1)); }) : ({ const Value t85181[] = {n3_45105}; call(G.cap3_5526, undefined, t85181, uint32_t(1)); })), TX(3688)}) : TX(3689)), (truthy(get(o_45104, NM(299), SITE(54549))) ? glue({({ const Value t85184[] = {n3_45105}; call(G.cap3_5526, undefined, t85184, uint32_t(1)); }), TX(3690), f5742(get(get(e_45102, NM(2155), SITE(54543)), NM(2252), SITE(54544))), TX(3691), ({ const Value t85185[] = {get(get(e_45102, NM(2155), SITE(54545)), NM(2254), SITE(54546))}; call(G.an_5455, undefined, t85185, uint32_t(1)); }), TX(3692)}) : glue({f5742(get(me_45103, NM(2252), SITE(54547))), TX(3691), ({ const Value t85186[] = {get(me_45103, NM(2254), SITE(54548))}; call(G.an_5455, undefined, t85186, uint32_t(1)); }), TX(3693), g_45106, TX(3694)})), (truthy(get(o_45104, NM(299), SITE(54550))) ? glue({TX(3695), n3_45105, TX(3696)}) : glue({TX(3697)})), (truthy(get(o_45104, NM(299), SITE(54551))) ? glue({TX(3698), g_45106, TX(2907)}) : glue({TX(3699), g_45106, TX(2907)}))}); element(t85187, get(o_45104, NM(2255), SITE(54552))); });
}
// function 169323
Value w5766(const Call& c) { (void)c;     Value p_45202 = c[0]; 
return Value((less(get(p_45202, NM(2344), SITE(55100)), Value(2.0), 1) || less(get(p_45202, NM(1098), SITE(55101)), Value(4.0), 0)));
}
// function 169499
Value w5804(const Call& c) { (void)c;     Value x_45288 = c[0]; 
return element(x_45288, 1.0);
}
// function 170603
Value w5859(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45492 = c.fn->held_()[0];  Value p2_45533 = c[0]; 
return ({ const Value t86677[] = {p2_45533, made(SHAPE(964), {Value(equal(get(s2_45492, NM(2360), SITE(55832)), TX(1011)))})}; call(G.pegboard_1922, undefined, t86677, uint32_t(2)); });
}
// function 171199
Value w5919(const Call& c) { (void)c;   const Value P15_45694 = c.fn->held_()[0];  Value p2_45707 = c[0]; 
const Value t87051 = listOf(listed({get(get(get(P15_45694, NM(54), SITE(56092)), NM(2370), SITE(56093)), NM(4), SITE(56094)), get(get(get(P15_45694, NM(54), SITE(56095)), NM(2370), SITE(56096)), NM(203), SITE(56097))})); Value w_45708 = element(t87051, 0.0); Value h4_45709 = element(t87051, 1.0);
(void)({ const Value t87052 = p2_45707; ({ const Value t87053[] = {Value((-0.04)), Value((-0.04)), add(w_45708, Value(0.08)), add(h4_45709, Value(0.08)), TX(1740)}; invoke(t87052, NM(158), SITE(56098), t87053, uint32_t(5)); }); });
return undefined;
}
// at 171511
Value w5934(const Call& c) { Globals& G = *now_; (void)c;   const double y02_45766 = num(c.fn->held_()[0]); const double y12_45767 = num(c.fn->held_()[1]); const Value c2_45760 = c.fn->held_()[2]; const Value x_45768 = c.fn->held_()[3]; const double d_45765 = num(c.fn->held_()[4]); const Value X_45764 = c.fn->held_()[5]; const Value up6_45763 = c.fn->held_()[6]; const Value G21_45762 = c.fn->held_()[7]; const bool clu_45769 = truthy(c.fn->held_()[8]);  Value t_45771 = c[0]; 
double v_45772 = ({ Value t87178 = ({ const Value t87174[] = {t_45771, Value(0.85), Value(1.9)}; call(G.S16_5785, undefined, t87174, uint32_t(3)); }); (num(t87178) * ({ double t87177 = (1.0 - (0.5 * num(({ const Value t87175[] = {t_45771, Value(3.34), Value(3.66)}; call(G.S16_5785, undefined, t87175, uint32_t(3)); })))); (t87177 - (0.5 * num(({ const Value t87176[] = {t_45771, Value(3.78), Value(4.12)}; call(G.S16_5785, undefined, t87176, uint32_t(3)); })))); })); }); Value y_45773 = ({ const Value t87179[] = {Value(y02_45766), Value(y12_45767), Value(v_45772)}; call(G.mix21_5782, undefined, t87179, uint32_t(3)); }); Value show4_45774 = ({ const Value t87180[] = {t_45771, Value(1.95), Value(3.25)}; call(G.on3_5786, undefined, t87180, uint32_t(3)); }); Value m3_45775 = ({ const Value t87181[] = {t_45771, get(c2_45760, NM(731), SITE(56184)), x_45768, Value(d_45765), made(SHAPE(169), {((less(t_45771, Value(0.85), 0) || less(t_45771, Value(4.2), 1)) ? TX(4206) : ({ 0.0; undefined; }))})}; call(G.lies2_5792, undefined, t87181, uint32_t(5)); }); Value hx7_45776 = add(X_45764, Value((d_45765 * 0.2))); double hy2_45777 = 0.5;
if (truthy(show4_45774)) {
(void)({ const Value t87182[] = {m3_45775, Value((num(x_45768) - (d_45765 * 0.5))), Value((G.LIE_5787 + 0.34)), Value(1.0)}; call(G.reach7_5788, undefined, t87182, uint32_t(4)); });
} else {
if ((less(t_45771, Value(0.85), 0) || less(t_45771, Value(4.2), 1))) {
(void)({ const Value t87183[] = {m3_45775, add(X_45764, Value((d_45765 * 0.12))), Value(((y02_45766 + 0.06) + (0.03 * num(({ const Value t87184[] = {t_45771, Value((less(t_45771, Value(1.0), 0) ? 0.02 : 4.22))}; call(G.swing2_5773, undefined, t87184, uint32_t(2)); })))))}; call(G.reach7_5788, undefined, t87183, uint32_t(3)); });
} else {
(void)({ const Value t87185[] = {m3_45775, add(X_45764, Value((d_45765 * 0.22))), Value(({ Value t87186 = add(y_45773, Value(0.2)); Jmin(num(t87186), (G.LIE_5787 + 0.42)); })), Value(1.0)}; call(G.reach7_5788, undefined, t87185, uint32_t(4)); });
}
}
return made(SHAPE(974), {made(SHAPE(323), {up6_45763}), listed({m3_45775}), listed({({ const Value t87187[] = {x_45768, Value(d_45765)}; call(G.board8_5789, undefined, t87187, uint32_t(2)); })}), listed({Value(function(w5935, "", 1, {X_45764, y_45773, Value(v_45772), Value(d_45765), G21_45762, show4_45774, x_45768, Value(clu_45769), t_45771}, 2))})});
}
// at18 171590
Value f5959(Value t_45852, double T1_45850, Value y02_45845, double y12_45846, bool swap3_45841, Value X_45844, double end2_45847, Value c2_45835, double mx_45848, Value up6_45843, Value i1_45839, Value i2_45840) { Globals& G = *now_; 
bool old3_45853 = less(t_45852, Value(T1_45850), 0); Value y_45854 = (old3_45853 ? ({ const Value t87311[] = {y02_45845, Value(y12_45846), ({ const Value t87312[] = {t_45852, Value(0.9), Value(2.1)}; call(G.S16_5785, undefined, t87312, uint32_t(3)); })}; call(G.mix21_5782, undefined, t87311, uint32_t(3)); }) : ({ const Value t87313[] = {Value(y12_45846), y02_45845, Value((num(({ Value t87318 = ({ Value t87316 = ({ const Value t87314[] = {t_45852, Value(5.14), Value(5.5)}; call(G.S16_5785, undefined, t87314, uint32_t(3)); }); add(t87316, ({ const Value t87315[] = {t_45852, Value(5.6), Value(5.96)}; call(G.S16_5785, undefined, t87315, uint32_t(3)); })); }); add(t87318, ({ const Value t87317[] = {t_45852, Value(6.06), Value(6.42)}; call(G.S16_5785, undefined, t87317, uint32_t(3)); })); })) / 3.0))}; call(G.mix21_5782, undefined, t87313, uint32_t(3)); })); Value u_45855 = (old3_45853 ? ({ const Value t87319[] = {t_45852, Value(2.3), Value((swap3_45841 ? 3.6 : 4.5))}; call(G.S16_5785, undefined, t87319, uint32_t(3)); }) : Value((1.0 - num(({ const Value t87320[] = {t_45852, Value(3.8), Value(5.0)}; call(G.S16_5785, undefined, t87320, uint32_t(3)); }))))); Value x_45856 = ({ const Value t87321[] = {X_45844, Value(end2_45847), u_45855}; call(G.mix21_5782, undefined, t87321, uint32_t(3)); }); bool bolts2_45857 = (old3_45853 ? less(t_45852, Value(0.85), 0) : less(t_45852, Value(6.7), 1)); Value m3_45858 = (bolts2_45857 ? ({ const Value t87322[] = {t_45852, get(c2_45835, NM(731), SITE(56255)), Value(((num(X_45844) - 0.1) + 0.72)), Value(1.0), made(SHAPE(169), {TX(4206)})}; call(G.lies2_5792, undefined, t87322, uint32_t(5)); }) : made(SHAPE(980), {get(c2_45835, NM(731), SITE(56256)), Value((mx_45848 - 0.02)), Value(1.0), t_45852, TX(4208)}));
if (bolts2_45857) {
(void)({ const Value t87323[] = {m3_45858, add(X_45844, Value(0.1)), Value(({ double t87325 = Jmin(num(add(y02_45845, Value(0.03))), 0.69); (t87325 + (0.03 * num(({ const Value t87324[] = {(old3_45853 ? t_45852 : Value(Jmin(num(t_45852), 7.9))), Value((old3_45853 ? 0.02 : 6.72))}; call(G.swing2_5773, undefined, t87324, uint32_t(2)); })))); }))}; call(G.reach7_5788, undefined, t87323, uint32_t(3)); });
} else {
(void)({ double t87326 = Jmin((num(x_45856) - 0.5), (mx_45848 + 0.62)); f5931(m3_45858, Value(t87326), Value(0.36), made(SHAPE(981), {Value(1.0)})); });
}
double j_45859 = ((bolts2_45857 || (!old3_45853 && less(y_45854, Value((num(y02_45845) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t87327 = object(5); t87327->put(NM(1099), made(SHAPE(323), {up6_45843})); t87327->put(NM(2376), listed({m3_45858})); t87327->put(NM(488), (bolts2_45857 ? listed({({ const Value t87328[] = {add(X_45844, Value(0.62)), Value(1.0)}; call(G.board8_5789, undefined, t87328, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_45855, Value(0.02), 1) ? TX(1013) : TX(851))); t87327->put(k_, listed({Value(function(w5960, "", 1, {x_45856, y_45854, Value(old3_45853), i1_45839, i2_45840}, 2))})); } t87327->put(NM(2384), Value(j_45859)); Value{t87327}; });
}
Value w5959(const Call& c) { (void)c; const double T1_45850 = num(c.fn->held_()[0]); const Value y02_45845 = c.fn->held_()[1]; const double y12_45846 = num(c.fn->held_()[2]); const bool swap3_45841 = truthy(c.fn->held_()[3]); const Value X_45844 = c.fn->held_()[4]; const double end2_45847 = num(c.fn->held_()[5]); const Value c2_45835 = c.fn->held_()[6]; const double mx_45848 = num(c.fn->held_()[7]); const Value up6_45843 = c.fn->held_()[8]; const Value i1_45839 = c.fn->held_()[9]; const Value i2_45840 = c.fn->held_()[10]; return Value(f5959(c[0], T1_45850, y02_45845, y12_45846, swap3_45841, X_45844, end2_45847, c2_45835, mx_45848, up6_45843, i1_45839, i2_45840)); }
// function 172776
Value w6048(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_46180 = c.fn->held_()[0];  Value p2_46193 = c[0]; 
(void)({ const Value t88144 = p2_46193; ({ const Value t88145[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t88144, NM(240), SITE(56707), t88145, uint32_t(5)); }); });
(void)({ const Value t88146 = p2_46193; ({ const Value t88147[] = {Value(0.0), Value(0.0), Value(0.14), TX(4374), Value(0.0)}; invoke(t88146, NM(143), SITE(56708), t88147, uint32_t(5)); }); });
(void)({ const Value t88148 = p2_46193; ({ const Value t88149[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t88150[] = {up6_46180}; call(G.css11_5874, undefined, t88150, uint32_t(1)); }), Value(0.0)}; invoke(t88148, NM(143), SITE(56709), t88149, uint32_t(5)); }); });
return undefined;
}
// at 174891
Value w6217(const Call& c) { Globals& G = *now_; (void)c;   const Value y_46645 = c.fn->held_()[0]; const Value t0_46648 = c.fn->held_()[1]; const Value w_46644 = c.fn->held_()[2]; const Value c3_46651 = c.fn->held_()[3]; const bool v_46646 = truthy(c.fn->held_()[4]); const Value d_46641 = c.fn->held_()[5]; const Value G21_46643 = c.fn->held_()[6]; const double hx7_46654 = num(c.fn->held_()[7]); const double hy2_46655 = num(c.fn->held_()[8]); const Value l_46653 = c.fn->held_()[9]; const Value c22_46650 = c.fn->held_()[10];  Value t_46657 = c[0]; 
Value m3_46658 = ({ const Value t89748 = y_46645; ({ const Value t89749[] = {t_46657}; invoke(t89748, NM(54), SITE(57523), t89749, uint32_t(1)); }); });
if ((({ Value t89750 = get(m3_46658, NM(142), SITE(57524)); equal(t89750, ({ 0.0; undefined; })); }) && less(t_46657, t0_46648, 1))) {
{
(void)({ const double t89751 = 0.0; set(m3_46658, NM(139), Value(t89751), SITE(57525)); t89751; });
if (less(t_46657, add(t0_46648, Value(0.9)), 0)) {
(void)({ Value t89752 = add(element(w_46644, 0.0), Value(0.04)); f5931(m3_46658, t89752, add(element(w_46644, 1.0), Value(0.04)), undefined); });
}
if (less(t_46657, c3_46651, 1)) {
{
(void)({ const Value t89753 = (v_46646 ? TX(1346) : TX(1286)); set(m3_46658, NM(144), t89753, SITE(57526)); t89753; });
}
}
}
}
return made(SHAPE(1019), {({ const Value t89754[] = {d_46641}; call(G.low7_5960, undefined, t89754, uint32_t(1)); }), listed({m3_46658}), listed({({ const Value t89755[] = {d_46641, G21_46643, get(({ const Value t89756[] = {d_46641}; call(G.low7_5960, undefined, t89756, uint32_t(1)); }), NM(190), SITE(57527))}; call(G.ghost_5963, undefined, t89755, uint32_t(3)); })}), listed({Value(function(w6218, "", 1, {t_46657, t0_46648, G21_46643, c3_46651, Value(hx7_46654), Value(hy2_46655), l_46653, c22_46650, d_46641}, 2))})});
}
// function 174904
Value w6220(const Call& c) { (void)c;   const Value p2_46660 = c.fn->held_()[0];  Value s2_46661 = c[0]; Value n3_46662 = c[1]; 
return ({ const Value t89771 = p2_46660; ({ const Value t89772[] = {s2_46661, Value(0.0), Value((0.2 - (num(n3_46662) * 0.045))), Value(0.036), TX(4666)}; invoke(t89771, NM(153), SITE(57537), t89772, uint32_t(5)); }); });
}
// function 175069
Value w6261(const Call& c) { (void)c;     Value p2_46797 = c[0]; 
(void)({ const Value t89935 = p2_46797; ({ const Value t89936[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1771), Value(0.014)}; invoke(t89935, NM(204), SITE(57661), t89936, uint32_t(3)); }); });
for (Walk t89937(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t89937.next();) { Value a2_46798 = t89937.now();
(void)({ const Value t89938 = p2_46797; ({ const Value t89939[] = {listed({listed({a2_46798, Value(0.11)}), listed({a2_46798, Value(0.17)})}), TX(1771), Value(0.006)}; invoke(t89938, NM(204), SITE(57662), t89939, uint32_t(3)); }); });
}
return undefined;
}
// function 175246
Value w6328(const Call& c) { Globals& G = *now_; (void)c;   const bool v_46985 = truthy(c.fn->held_()[0]);  Value p2_46994 = c[0]; 
if (v_46985) {
{
(void)({ const Value t90259 = p2_46994; ({ const Value t90260[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.16), TX(4712), G.INK14_5937, Value(0.02)}; invoke(t90259, NM(158), SITE(57897), t90260, uint32_t(7)); }); });
(void)({ const Value t90261 = p2_46994; ({ const Value t90262[] = {Value((-0.075)), Value(0.15), Value(0.15), Value(0.03), TX(4713)}; invoke(t90261, NM(158), SITE(57898), t90262, uint32_t(5)); }); });
(void)({ const Value t90263 = p2_46994; ({ const Value t90264[] = {Value((-0.03)), Value(0.03), Value(0.018), TX(1771)}; invoke(t90263, NM(143), SITE(57899), t90264, uint32_t(4)); }); });
(void)({ const Value t90265 = p2_46994; ({ const Value t90266[] = {Value(0.01), Value(0.012), Value(0.035), Value(0.035), TX(1770), G.INK14_5937, Value(0.004)}; invoke(t90265, NM(158), SITE(57900), t90266, uint32_t(7)); }); });
(void)({ const Value t90267 = p2_46994; ({ const Value t90268[] = {listed({listed({Value((-0.05)), Value(0.06)}), listed({Value((-0.01)), Value(0.06)}), listed({Value((-0.03)), Value(0.1)})}), TX(1736), G.INK14_5937, Value(0.004)}; invoke(t90267, NM(254), SITE(57901), t90268, uint32_t(4)); }); });
(void)({ const Value t90269 = p2_46994; ({ const Value t90270[] = {TX(4714), Value(0.0), TX(1747), Value(0.009)}; invoke(t90269, NM(248), SITE(57902), t90270, uint32_t(4)); }); });
(void)({ const Value t90271 = p2_46994; ({ const Value t90272[] = {TX(4715), Value(0.0), Value(0.115), Value(0.026), TX(1820)}; invoke(t90271, NM(153), SITE(57903), t90272, uint32_t(5)); }); });
}
} else {
for (Walk t90273(listed({Value((-0.04)), Value(0.03)})); t90273.next();) { Value a2_46995 = t90273.now();
{
(void)({ const Value t90274 = p2_46994; ({ const Value t90275[] = {a2_46995, Value(0.0), Value(0.02), Value(0.09), TX(1807), G.INK14_5937, Value(0.004)}; invoke(t90274, NM(158), SITE(57904), t90275, uint32_t(7)); }); });
(void)({ const Value t90276 = p2_46994; ({ const Value t90277[] = {Value((num(a2_46995) - 0.01)), Value(0.085), Value(0.04), Value(0.02), TX(1771), G.INK14_5937, Value(0.004)}; invoke(t90276, NM(158), SITE(57905), t90277, uint32_t(7)); }); });
}
}
}
return undefined;
}
// fx 175299
Value w6339(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_47012 = c.fn->held_()[0]; const Value G21_47000 = c.fn->held_()[1]; const Value t_47011 = c.fn->held_()[2];  Value x_47021 = c[0]; Value V5_47022 = c[1]; 
if (truthy(run9_47012)) {
(void)({ const Value t90348[] = {x_47021, V5_47022, G21_47000, Value(19.0), t_47011, Value(9.0), (less(t_47011, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_5954, undefined, t90348, uint32_t(8)); });
}
return undefined;
}
// at 175539
Value w6371(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_47197 = c.fn->held_()[0]; const bool marta_47204 = truthy(c.fn->held_()[1]); const Value mx_47200 = c.fn->held_()[2]; const Value hy2_47198 = c.fn->held_()[3]; const Value r_47199 = c.fn->held_()[4]; const double wait_47202 = num(c.fn->held_()[5]); const double from3_47205 = num(c.fn->held_()[6]); const bool one9_47203 = truthy(c.fn->held_()[7]); const Value c2_47192 = c.fn->held_()[8]; const Value pose4_47201 = c.fn->held_()[9]; const Value gun_47207 = c.fn->held_()[10]; const double CLICK_47208 = num(c.fn->held_()[11]); const Value up6_47196 = c.fn->held_()[12]; const Value n3_47194 = c.fn->held_()[13]; const Value G21_47193 = c.fn->held_()[14];  Value t_47211 = c[0]; 
bool off3_47212 = (less(t_47211, Value(0.95), 1) && less(t_47211, Value(2.98), 0)); Value a2_47213 = ({ const Value t90687[] = {t_47211, Value(0.95), Value(1.25)}; call(G.S21_5996, undefined, t90687, uint32_t(3)); }); double roll5_47214 = Jmax(0.0, (num(t_47211) - 1.32)); Value ox_47215 = ({ Value t90690 = add(hx7_47197, Value((num(a2_47213) * 0.1))); add(t90690, Value((marta_47204 ? ({ double t90689 = (num(add(mx_47200, Value(0.62))) - num(hx7_47197)); (t90689 * num(({ const Value t90688[] = {t_47211, Value(1.35), Value(2.2)}; call(G.S21_5996, undefined, t90688, uint32_t(3)); }))); }) : (((1.55 * roll5_47214) * roll5_47214) / 1.1)))); }); Value fall3_47216 = ({ const Value t90691[] = {Value(((num(t_47211) - 1.02) / 0.28))}; call(G.clamp50_5993, undefined, t90691, uint32_t(1)); }); Value oy_47217 = ({ const Value t90692[] = {hy2_47198, r_47199, Value((num(fall3_47216) * num(fall3_47216)))}; call(G.mix27_5992, undefined, t90692, uint32_t(3)); }); Value u_47218 = ({ const Value t90693[] = {t_47211, Value(1.95), Value(2.6)}; call(G.S21_5996, undefined, t90693, uint32_t(3)); }); Value nx_47219 = ({ const Value t90694[] = {Value(wait_47202), hx7_47197, u_47218}; call(G.mix27_5992, undefined, t90694, uint32_t(3)); }); Value ny_47220 = ({ const Value t90695[] = {r_47199, hy2_47198, ({ const Value t90696[] = {t_47211, Value(2.62), Value(2.96)}; call(G.S21_5996, undefined, t90696, uint32_t(3)); })}; call(G.mix27_5992, undefined, t90695, uint32_t(3)); }); double end2_47221 = (from3_47205 + (one9_47203 ? 1.2 : (5.0 * G.NUT2_5999)));
Value m3_47222 = ({ Value t90697 = get(c2_47192, NM(731), SITE(58195)); Value t90698 = (marta_47204 ? listed({listed({Value(0.0), mx_47200, pose4_47201, gun_47207}), listed({Value(0.95), mx_47200, pose4_47201}), listed({Value(1.35), mx_47200, TX(1113)}), listed({Value(1.9), mx_47200, TX(4208)}), listed({Value(3.0), mx_47200, pose4_47201}), listed({Value(3.95), mx_47200, pose4_47201, made(SHAPE(169), {TX(3327)})}), listed({Value(4.8), mx_47200, pose4_47201})}) : listed({listed({Value(0.0), mx_47200, pose4_47201, gun_47207}), listed({Value(0.95), mx_47200, pose4_47201}), listed({Value(1.35), mx_47200, TX(1113)}), listed({Value(1.9), mx_47200, TX(4208)}), listed({Value(from3_47205), mx_47200, pose4_47201, gun_47207}), listed({Value(end2_47221), mx_47200, TX(1165)})})); f5930(t_47211, t90697, t90698, made(SHAPE(260), {Value((-1.0))})); });
if (less(t_47211, Value(0.95), 0)) {
{
Value q2_47225 = (one9_47203 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t90699[] = {({ const Value t90700[] = {Value(std::floor((num(t_47211) / G.NUT_5998))), Value(0.0), Value(4.0)}; call(G.clamp50_5993, undefined, t90700, uint32_t(3)); })}; call(G.nutAt_6000, undefined, t90699, uint32_t(1)); }));
(void)({ Value t90703 = ({ Value t90701 = add(hx7_47197, Value(0.22)); add(t90701, element(q2_47225, 0.0)); }); f5931(m3_47222, t90703, ({ Value t90702 = add(hy2_47198, Value(0.02)); add(t90702, element(q2_47225, 1.0)); }), undefined); });
}
} else {
if (less(t_47211, Value(1.35), 0)) {
(void)({ double t90705 = ({ Value t90704 = add(ox_47215, Value((num(r_47199) * 0.55))); Jmin(num(t90704), (num(mx_47200) - 0.1)); }); Value t90706 = add(oy_47217, Value(0.06)); f5931(m3_47222, Value(t90705), t90706, made(SHAPE(981), {Value(1.0)})); });
} else {
if (truthy(({ const Value t90707[] = {t_47211, Value(1.9), Value(3.0)}; call(G.on8_5997, undefined, t90707, uint32_t(3)); }))) {
(void)({ Value t90708 = add(nx_47219, Value((num(r_47199) * 0.7))); Value t90709 = add(ny_47220, Value(0.05)); f5931(m3_47222, t90708, t90709, made(SHAPE(981), {Value(1.0)})); });
} else {
if (((marta_47204 && less(t_47211, Value(3.0), 3)) && less(t_47211, Value(3.95), 0))) {
{
Value q2_47226 = f6372(((num(t_47211) - 3.0) / 0.19), one9_47203);
(void)({ Value t90712 = ({ Value t90710 = add(hx7_47197, Value(0.05)); add(t90710, element(q2_47226, 0.0)); }); f5931(m3_47222, t90712, ({ Value t90711 = add(hy2_47198, element(q2_47226, 1.0)); add(t90711, Value((0.012 * std::sin((num(t_47211) * 40.0))))); }), undefined); });
}
} else {
if ((marta_47204 && less(t_47211, Value(3.95), 3))) {
(void)({ Value t90717 = add(hx7_47197, Value(0.3)); f5931(m3_47222, t90717, Value(({ Value t90716 = ({ Value t90714 = add(hy2_47198, Value(0.06)); add(t90714, Value((0.09 * num(({ const Value t90713[] = {t_47211, Value(4.0), Value(4.33)}; call(G.S21_5996, undefined, t90713, uint32_t(3)); }))))); }); (num(t90716) - (0.15 * num(({ const Value t90715[] = {Value(((num(t_47211) - 4.35) / (CLICK_47208 - 4.35)))}; call(G.clamp50_5993, undefined, t90715, uint32_t(1)); })))); })), undefined); });
} else {
if (truthy(({ const Value t90718[] = {t_47211, Value(from3_47205), Value(end2_47221)}; call(G.on8_5997, undefined, t90718, uint32_t(3)); }))) {
{
Value q2_47227 = f6372(({ double t90719 = (num(t_47211) - from3_47205); (t90719 / G.NUT2_5999); }), one9_47203);
(void)({ Value t90722 = ({ Value t90720 = add(hx7_47197, Value(0.22)); add(t90720, element(q2_47227, 0.0)); }); f5931(m3_47222, t90722, ({ Value t90721 = add(hy2_47198, Value(0.02)); add(t90721, element(q2_47227, 1.0)); }), undefined); });
}
}
}
}
}
}
}
return made(SHAPE(1086), {made(SHAPE(1087), {up6_47196, (off3_47212 ? listed({n3_47194}) : null)}), up6_47196, up6_47196, listed({m3_47222}), listed({Value(function(w6373, "", 1, {t_47211, hx7_47197, hy2_47198, G21_47193, Value(off3_47212), ox_47215, oy_47217, r_47199, n3_47194, c2_47192, nx_47219, ny_47220, Value(wait_47202)}, 2))})});
}
// sold 178416
Value f6516(Value c2_47817, Value d_47818) { Globals& G = *now_; 
const Value t91769 = c2_47817; needObject(t91769); Value P15_47819 = get(t91769, NM(832), SITE(58878)); Value G21_47820 = get(t91769, NM(468), SITE(58879)); Value a2_47821 = ({ const Value t91770[] = {P15_47819}; call(G.spot4_6092, undefined, t91770, uint32_t(1)); }); bool dealer2_47822 = equal(get(d_47818, NM(731), SITE(58880)), TX(4844)); Value b_47823 = (dealer2_47822 ? TX(4844) : (equal(get(d_47818, NM(731), SITE(58881)), TX(1072)) ? TX(4694) : TX(3600))); Value f3_47824 = get(G21_47820, NM(387), SITE(58882)); Value z_47825 = ({ const Value t91771[] = {b_47823, add(a2_47821, Value(0.2))}; construct(G.Way2_5779, t91771, uint32_t(2)); }); Value X_47826 = add(({ Value t91772 = get(f3_47824, NM(7), SITE(58883)); add(t91772, get(f3_47824, NM(158), SITE(58884))); }), Value(0.2));
(void)({ const Value t91779 = ({ const Value t91777 = ({ const Value t91775 = ({ const Value t91773 = z_47825; ({ const Value t91774[] = {Value((-1.0))}; invoke(t91773, NM(838), SITE(58885), t91774, uint32_t(1)); }); }); ({ const Value t91776[] = {TX(1113), Value(0.8)}; invoke(t91775, NM(1093), SITE(58886), t91776, uint32_t(2)); }); }); ({ const Value t91778[] = {X_47826, Value(1.1)}; invoke(t91777, NM(1089), SITE(58887), t91778, uint32_t(2)); }); }); ({ const Value t91780[] = {Value((-1.0))}; invoke(t91779, NM(838), SITE(58888), t91780, uint32_t(1)); }); });
Value kick_47827 = add(get(z_47825, NM(153), SITE(58889)), Value(0.45));
(void)({ const Value t91787 = ({ const Value t91785 = ({ const Value t91783 = ({ const Value t91781 = z_47825; ({ const Value t91782[] = {TX(1116), Value(1.1)}; invoke(t91781, NM(1093), SITE(58890), t91782, uint32_t(2)); }); }); ({ const Value t91784[] = {(dealer2_47822 ? TX(1280) : TX(1139)), Value(2.0), (dealer2_47822 ? made(SHAPE(169), {TX(102)}) : Value(object()))}; invoke(t91783, NM(1093), SITE(58891), t91784, uint32_t(3)); }); }); ({ const Value t91786[] = {a2_47821, Value(1.2)}; invoke(t91785, NM(1089), SITE(58892), t91786, uint32_t(2)); }); }); ({ const Value t91788[] = {Value(1.0)}; invoke(t91787, NM(838), SITE(58893), t91788, uint32_t(1)); }); });
Value t1_47828 = add(get(z_47825, NM(153), SITE(58894)), Value(1.6));
(void)({ const Value t91791 = ({ const Value t91789 = z_47825; ({ const Value t91790[] = {TX(67), Value(1.2)}; invoke(t91789, NM(1093), SITE(58895), t91790, uint32_t(2)); }); }); ({ const Value t91792[] = {TX(70), Value(5.4)}; invoke(t91791, NM(1093), SITE(58896), t91792, uint32_t(2)); }); });
Value t2_47829 = add(t1_47828, Value(3.4)); bool back6_47830 = equal(get(d_47818, NM(731), SITE(58897)), TX(4177)); Value len0_47831 = get(z_47825, NM(153), SITE(58898));
(void)({ const Value t91798 = ({ const Value t91795 = ({ const Value t91793 = z_47825; ({ const Value t91794[] = {Value((-1.0))}; invoke(t91793, NM(838), SITE(58899), t91794, uint32_t(1)); }); }); ({ const Value t91796[] = {(truthy(({ const Value t91797[] = {G21_47820}; call(G.pushed2_6097, undefined, t91797, uint32_t(1)); })) ? Value((num(get(get(G21_47820, NM(387), SITE(58900)), NM(7), SITE(58901))) - 0.25)) : get(G21_47820, NM(160), SITE(58902))), Value(1.6)}; invoke(t91795, NM(1089), SITE(58903), t91796, uint32_t(2)); }); }); ({ const Value t91799[] = {Value(1.0)}; invoke(t91798, NM(76), SITE(58904), t91799, uint32_t(1)); }); });
Value go4_47832 = add(get(z_47825, NM(153), SITE(58905)), Value(0.4)); Value len3_47833 = add(go4_47832, Value(3.4)); Value foot8_47834 = ({ const Value t91800[] = {G21_47820}; call(G.pushed2_6097, undefined, t91800, uint32_t(1)); }); bool girls_47835 = (equal(get(d_47818, NM(731), SITE(58906)), TX(1072)) && !truthy(foot8_47834)); Value line10_47836 = ({ Value t91801 = made(SHAPE(1136), {TX(4845), TX(4846), TX(4847), TX(4848)}); element(t91801, get(d_47818, NM(731), SITE(58907))); });
return made(SHAPE(1134), {len3_47833, ({ const Value t91802[] = {P15_47819, G21_47820}; call(G.look5_6093, undefined, t91802, uint32_t(2)); }), (girls_47835 ? listed({add(kick_47827, Value(2.2))}) : (truthy(foot8_47834) ? null : listed({add(go4_47832, Value(0.1))}))), Value((truthy(foot8_47834) ? 0.0 : (num(len3_47833) - 0.1))), ({ Arr* t91803 = array(2); t91803->push(listed({(back6_47830 ? add(t1_47828, Value(0.9)) : add(kick_47827, Value(0.5))), b_47823, line10_47836})); spread(t91803, (equal(get(d_47818, NM(731), SITE(58908)), TX(1072)) ? listed({listed({add(kick_47827, Value(3.6)), TX(1072), TX(4849)})}) : (dealer2_47822 ? listed({listed({add(t1_47828, Value(1.2)), b_47823, TX(4850)})}) : Value(array())))); Value{t91803}; }), ({ Arr* t91804 = array(4); t91804->push(listed({kick_47827, TX(4687), Value(0.0), Value(0.6)})); t91804->push(listed({t1_47828, TX(1043), Value(2.0), Value(0.7)})); t91804->push(listed({t2_47829, TX(1309), Value(0.0), Value(0.7)})); spread(t91804, (truthy(foot8_47834) ? Value(array()) : listed({listed({get(z_47825, NM(153), SITE(58909)), TX(1423), Value(0.0), Value(0.4)})}))); Value{t91804}; }), Value(function(w6517, "at", 1, {G21_47820, go4_47832, z_47825, a2_47821, t1_47828, kick_47827, t2_47829, Value(back6_47830), Value(dealer2_47822), len0_47831, d_47818, f3_47824, Value(girls_47835), foot8_47834, b_47823, P15_47819}, 0))});
}
// function 178457
Value w6527(const Call& c) { (void)c;   const Value s2_47850 = c.fn->held_()[0];  Value q3_47860 = c[0]; 
return ({ const Value t91892 = get(q3_47860, NM(2280), SITE(58966)); !truthy(t91892) ? t91892 : Value(!truthy(({ Value t91888; t91888 = ({ const Value t91891 = ({ const Value t91889 = get(s2_47850, NM(1274), SITE(58967)); ({ const Value t91890[] = {Value(function(w6528, "", 1, {q3_47860}, 2))}; invoke(t91889, NM(381), SITE(58968), t91890, uint32_t(1)); }); }); if (t91891.none()) goto L91887; get(t91891, NM(2280), SITE(58969)); }); L91887: t91888; }))); });
}
// function 178457
Value w6529(const Call& c) { (void)c;   const Value q2_47858 = c.fn->held_()[0];  Value o2_47862 = c[0]; 
return Value(({ Value t91894 = get(o2_47862, NM(50), SITE(58972)); equal(t91894, get(q2_47858, NM(50), SITE(58973))); }));
}
// view 178521
Value w6544(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_47896 = c.fn->held_()[0]; const Value a2_47898 = c.fn->held_()[1];  Value t_47905 = c[0]; 
return listed({Value((num(add(add(get(G21_47896, NM(703), SITE(59018)), a2_47898), Value(1.4))) / 2.0)), ({ const Value t91938[] = {Value(1.5), Value(1.2), ({ const Value t91939[] = {t_47905, Value(2.0), Value(5.0)}; call(G.S35_6108, undefined, t91939, uint32_t(3)); })}; call(G.mix31_6105, undefined, t91938, uint32_t(3)); }), Value(1.12)});
}
// function 178624
Value w6573(const Call& c) { (void)c;     Value p2_48016 = c[0]; 
(void)({ const Value t92067 = p2_48016; ({ const Value t92068[] = {TX(4886), TX(4887)}; invoke(t92067, NM(248), SITE(59089), t92068, uint32_t(2)); }); });
(void)({ const Value t92069 = p2_48016; ({ const Value t92070[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4887), Value(0.026)}; invoke(t92069, NM(204), SITE(59090), t92070, uint32_t(3)); }); });
(void)({ const Value t92071 = p2_48016; ({ const Value t92072[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(552), Value(0.014)}; invoke(t92071, NM(196), SITE(59091), t92072, uint32_t(7)); }); });
return undefined;
}
// function 178675
Value w6576(const Call& c) { (void)c;   const Value c2_48026 = c.fn->held_()[0];  Value q2_48029 = c[0]; 
return Value(({ Value t92143 = get(q2_48029, NM(50), SITE(59179)); equal(t92143, ({ Value t92141; t92141 = ({ const Value t92142 = c2_48026; if (t92142.none()) goto L92140; get(t92142, NM(50), SITE(59180)); }); L92140: t92141; })); }));
}
// function 187480
Value w6636(const Call& c) { (void)c;   const Value t_48274 = c.fn->held_()[0];  Value r_48281 = c[0]; Value g_48282 = c[1]; 
return Value(({ double t92740 = (num(r_48281) * num(get(t_48274, NM(2328), SITE(59630)))); (t92740 * num(({ const Value t92739 = element(get(t_48274, NM(2041), SITE(59631)), g_48282); !t92739.none() ? t92739 : Value(1.0); }))); }));
}
// getItem 13
Value w6747(const Call& c) { (void)c;      
return null;
}
// LEAST 22
Value w6750(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.LEAST2_193);
}
// X 1320
double f6936(double i_49335, double a2_49319, double b_49320, Value w_49316) { 
return (((i_49335 - a2_49319) / ((b_49320 - 1.0) - a2_49319)) * num(w_49316));
}
// back 2146
Value w7017(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_49441 = c.fn->held_()[0]; const Value TAU89_49436 = c.fn->held_()[1]; const Value U2_49437 = c.fn->held_()[2]; const Value TOP16_49448 = c.fn->held_()[3]; const Value bodyOf3_49438 = c.fn->held_()[4]; const Value figured_49456 = c.fn->held_()[5]; const Value LEAN0_49446 = c.fn->held_()[6];  Value p_49808 = c[0]; Value S37_49809 = c[1]; Value D10_49810 = c[2]; 
Value x_49811 = get(p_49808, NM(7), SITE(64324)); Value W9_49812 = TX(5706);
(void)({ const Value t97684 = p_49808; ({ const Value t97685[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5707), TX(558), Value(1.4)}; invoke(t97684, NM(113), SITE(64325), t97685, uint32_t(8)); }); });
(void)({ const Value t97686 = p_49808; ({ const Value t97687[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t97688 = p_49808; ({ const Value t97689[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5708), TX(5709), TX(5710)}; invoke(t97688, NM(658), SITE(64326), t97689, uint32_t(7)); }); }), TX(5711), Value(1.6)}; invoke(t97686, NM(113), SITE(64327), t97687, uint32_t(8)); }); });
(void)({ const Value t97690 = x_49811; invoke(t97690, NM(35), SITE(64328), nullptr, uint32_t(0)); });
(void)({ const Value t97691 = x_49811; invoke(t97691, NM(317), SITE(64329), nullptr, uint32_t(0)); });
if (!truthy(get(p_49808, NM(225), SITE(64330)))) {
{ double i_49813 = 0.0;
for (; (i_49813 < 88.0); (i_49813 = (i_49813 + 1.0))) {
{
double y_49814 = ((-86.0) + (i_49813 * 2.0));
(void)({ const Value t97693 = x_49811; invoke(t97693, NM(180), SITE(64331), nullptr, uint32_t(0)); });
(void)({ const Value t97694 = x_49811; ({ const Value t97695[] = {Value((-180.0)), Value(y_49814)}; invoke(t97694, NM(187), SITE(64332), t97695, uint32_t(2)); }); });
(void)({ const Value t97696 = x_49811; ({ const Value t97697[] = {Value((-70.0)), Value((y_49814 + (std::sin((i_49813 * 1.7)) * 3.0))), Value(50.0), Value((y_49814 - (std::cos((i_49813 * 2.3)) * 3.0))), Value(180.0), Value((y_49814 + (std::sin(i_49813) * 1.5)))}; invoke(t97696, NM(244), SITE(64333), t97697, uint32_t(6)); }); });
(void)({ const double t97698 = 0.8; set(x_49811, NM(183), Value(t97698), SITE(64334)); t97698; });
(void)({ const Value t97699 = (truthy(Jmod(i_49813, 3.0)) ? TX(5712) : TX(5713)); set(x_49811, NM(179), t97699, SITE(64335)); t97699; });
(void)({ const Value t97700 = x_49811; invoke(t97700, NM(184), SITE(64336), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t97701 = x_49811; invoke(t97701, NM(40), SITE(64337), nullptr, uint32_t(0)); });
for (Walk t97702(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t97702.next();) { const Value t97703 = listOf(t97702.now()); Value m3_49815 = element(t97703, 0.0); Value r_49816 = element(t97703, 1.0);
{
double y_49817 = (less(m3_49815, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t97704 = p_49808; ({ const Value t97705[] = {m3_49815, Value(y_49817), r_49816, TX(5461)}; invoke(t97704, NM(262), SITE(64338), t97705, uint32_t(4)); }); });
(void)({ const Value t97706 = p_49808; ({ const Value t97707[] = {m3_49815, Value(y_49817), Value((num(r_49816) - 1.4)), Value(2.6), ({ const Value t97708 = p_49808; ({ const Value t97709[] = {m3_49815, Value(y_49817), r_49816}; invoke(t97708, NM(644), SITE(64339), t97709, uint32_t(3)); }); })}; invoke(t97706, NM(48), SITE(64340), t97707, uint32_t(5)); }); });
(void)({ const Value t97710 = p_49808; ({ const Value t97711[] = {m3_49815, Value(y_49817), Value((num(r_49816) - 4.0)), TX(5714), TX(5461)}; invoke(t97710, NM(873), SITE(64341), t97711, uint32_t(5)); }); });
}
}
(void)({ const Value t97712 = p_49808; ({ const Value t97713[] = {S37_49809, Value(64.0), made(SHAPE(1258), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W9_49812, W9_49812, TX(5463)}), TX(5464)})}; invoke(t97712, NM(2688), SITE(64342), t97713, uint32_t(3)); }); });
(void)({ const Value t97714 = p_49808; ({ const Value t97715[] = {S37_49809, get(S37_49809, NM(24), SITE(64343)), get(S37_49809, NM(251), SITE(64344)), Value(64.6), Value(2.4), TX(5464)}; invoke(t97714, NM(1074), SITE(64345), t97715, uint32_t(6)); }); });
(void)({ const Value t97716 = p_49808; ({ const Value t97717[] = {S37_49809, Value(46.6), Value(10.6), W9_49812, made(SHAPE(1259), {TALL9_49441, TX(5465)})}; invoke(t97716, NM(2689), SITE(64346), t97717, uint32_t(5)); }); });
(void)({ const Value t97718 = p_49808; ({ const Value t97719[] = {add(TX(5715), get(S37_49809, NM(2690), SITE(64347))), Value((-110.0)), Value(57.0), Value(7.0), TX(5467), made(SHAPE(1262), {Value(52.0)})}; invoke(t97718, NM(109), SITE(64348), t97719, uint32_t(6)); }); });
(void)({ const Value t97720 = p_49808; ({ const Value t97721[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5707)}; invoke(t97720, NM(262), SITE(64349), t97721, uint32_t(4)); }); });
(void)({ const Value t97722 = p_49808; ({ const Value t97723[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W9_49812}; invoke(t97722, NM(48), SITE(64350), t97723, uint32_t(5)); }); });
{ double i_49818 = 0.0;
for (; (i_49818 < 60.0); (i_49818 = (i_49818 + 1.0))) {
{
double a2_49819 = ((i_49818 * num(TAU89_49436)) / 60.0); double c2_49820 = std::cos(a2_49819); double s2_49821 = std::sin(a2_49819); bool h4_49822 = (Jmod(i_49818, 5.0) == 0.0);
(void)({ const Value t97725 = p_49808; ({ const Value t97726[] = {W9_49812, Value((h4_49822 ? 1.6 : 0.8)), Value(((-110.0) + (c2_49820 * 32.0))), Value((2.0 + (s2_49821 * 32.0))), Value(((-110.0) + (c2_49820 * (h4_49822 ? 26.5 : 29.0)))), Value((2.0 + (s2_49821 * (h4_49822 ? 26.5 : 29.0))))}; invoke(t97725, NM(49), SITE(64351), t97726, uint32_t(6)); }); });
}
} }
(void)f6973(p_49808, 26.0, 2.0, 60.0, f6962(D10_49810, TOP16_49448, bodyOf3_49438), undefined, figured_49456, LEAN0_49446, U2_49437);
(void)({ const Value t97727 = p_49808; ({ const Value t97728[] = {get(U2_49437, NM(146), SITE(64352)), Value(26.0), Value((-16.0)), Value(7.4), TX(5467)}; invoke(t97727, NM(109), SITE(64353), t97728, uint32_t(5)); }); });
for (Walk t97729(get(self, NM(1216), SITE(64354))); t97729.next();) { const Value t97730 = listOf(t97729.now()); Value X_49823 = element(t97730, 0.0); Value y_49824 = element(t97730, 1.0); Value n3_49825 = element(t97730, 2.0);
{
(void)({ const Value t97731 = p_49808; ({ const Value t97732[] = {X_49823, y_49824, Value(21.5), TX(5461)}; invoke(t97731, NM(262), SITE(64355), t97732, uint32_t(4)); }); });
(void)({ const Value t97733 = p_49808; ({ const Value t97734[] = {X_49823, y_49824, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1260), {Value(4.0), n3_49825, TX(5716), Value(1.6), W9_49812, Value(7.2), Value(0.5), (equal(n3_49825, TX(5426)) ? TX(5464) : null)})}; invoke(t97733, NM(93), SITE(64356), t97734, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2966
Value w7084(const Call& c) { (void)c;   const Value p_50307 = c.fn->held_()[0]; const Value v_50310 = c.fn->held_()[1]; const Value on13_50314 = c.fn->held_()[2];  const Value t98946 = listOf(c[0]); Value x_50315 = element(t98946, 0.0); Value y_50316 = element(t98946, 1.0); Value c2_50317 = element(t98946, 2.0); Value i_50318 = c[1]; 
(void)({ const Value t98947 = p_50307; ({ const Value t98948[] = {x_50315, y_50316, Value(7.4), TX(4796)}; invoke(t98947, NM(262), SITE(65074), t98948, uint32_t(4)); }); });
(void)({ const Value t98949 = p_50307; ({ const Value t98950[] = {x_50315, y_50316, Value(6.0), c2_50317, ({ const Value t98951 = get(v_50310, NM(231), SITE(65075)); truthy(t98951) ? t98951 : element(on13_50314, i_50318); }), TX(5920)}; invoke(t98949, NM(287), SITE(65076), t98950, uint32_t(6)); }); });
return undefined;
}
// max 2985
Value w7085(const Call& c) { (void)c;      
return Value(10000.0);
}
// arc2 3455
Value f7133(Value f3_50635, Value t_50636, Value c2_50637, Value p_50625, Value S37_50626) { 
{ Value r_50638 = f3_50635;
for (; ({ Value t99707 = r_50638; less(t99707, Value((num(t_50636) - 1.0)), 0); }); (void)(r_50638 = add(r_50638, Value(500.0)))) {
(void)({ const Value t99708 = p_50625; ({ const Value t99709[] = {S37_50626, add(r_50638, Value(25.0)), Value(Jmin(num(add(r_50638, Value(475.0))), num(t_50636))), Value(60.5), Value(3.6), c2_50637}; invoke(t99708, NM(1074), SITE(65502), t99709, uint32_t(6)); }); });
} }
return undefined;
}
// function 3542
Value w7142(const Call& c) { (void)c;   const Value p_50703 = c.fn->held_()[0];  const Value t99822 = listOf(c[0]); Value c2_50715 = element(t99822, 0.0); Value on13_50716 = element(t99822, 1.0); Value i_50717 = c[1]; 
return ({ const Value t99823 = p_50703; ({ const Value t99824[] = {Value(((-29.0) + (num(i_50717) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_50716) ? c2_50715 : TX(5769))}; invoke(t99823, NM(113), SITE(65572), t99824, uint32_t(6)); }); });
}
// chrome 4580
Value w7190(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_51023 = c[0]; Value py2_51024 = c[1]; Value r_51025 = c[2]; 
if (truthy(get(self, NM(352), SITE(65920)))) {
return TX(5732);
}
Value g_51026 = ({ const Value t100351 = get(self, NM(7), SITE(65921)); ({ const Value t100352[] = {Value((num(px3_51023) - (num(r_51025) * 0.6))), Value((num(py2_51024) - num(r_51025))), add(px3_51023, Value((num(r_51025) * 0.6))), add(py2_51024, r_51025)}; invoke(t100351, NM(295), SITE(65922), t100352, uint32_t(4)); }); });
(void)({ const Value t100353 = listed({listed({Value(0.0), TX(2861)}), listed({Value(0.2), TX(6062)}), listed({Value(0.42), TX(6063)}), listed({Value(0.55), TX(5942)}), listed({Value(0.74), TX(6064)}), listed({Value(1.0), TX(5933)})}); ({ const Value t100354[] = {Value(function(w7191, "", 1, {g_51026}, 2))}; invoke(t100353, NM(21), SITE(65923), t100354, uint32_t(1)); }); });
return g_51026;
}
// every 4741
Value w7206(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_51125 = c[0]; Value pitch_51126 = c[1]; Value h4_51127 = c[2]; Value t100558 = c[3]; if (t100558.undef()) t100558 = Value(1.0); Value wide4_51128 = t100558; 
Value far8_51129 = lengthOf(Value(toStr(Value(Jround(({ Value t100559 = get(S37_51125, NM(251), SITE(66060)); (num(t100559) / num(get(S37_51125, NM(2690), SITE(66061)))); }))))), SITE(66062)); double need3_51130 = (({ double t100560 = (num(far8_51129) * num(wide4_51128)); (t100560 * Jmax(num(h4_51127), (7.0 / num(get(self, NM(164), SITE(66063)))))); }) * 1.06);
return ({ const Value t100563 = ({ const Value t100561 = listed({Value(1.0), Value(2.0), Value(5.0)}); ({ const Value t100562[] = {Value(function(w7207, "", 1, {pitch_51126, Value(need3_51130)}, 2))}; invoke(t100561, NM(381), SITE(66064), t100562, uint32_t(1)); }); }); truthy(t100563) ? t100563 : Value(10.0); });
}
// c 4810
Value w7219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51203 = c[0]; 
Value h4_51204 = ({ const Value t100698[] = {q2_51203}; call(G.hue_145, undefined, t100698, uint32_t(1)); });
return (((!truthy(get(self, NM(146), SITE(66157))) || less(get(h4_51204, NM(78), SITE(66158)), Value(0.26), 1)) || less(get(h4_51204, NM(204), SITE(66159)), Value(0.3), 0)) ? q2_51203 : ({ const Value t100699[] = {q2_51203, get(self, NM(146), SITE(66156)), Value(0.82)}; call(G.toward_148, undefined, t100699, uint32_t(3)); }));
}
// live 6009
Value w7325(const Call& c) { Globals& G = *now_; (void)c;     Value p_51752 = c[0]; Value S37_51753 = c[1]; Value D10_51754 = c[2]; Value v_51755 = c[3]; 
Value s2_51756 = ({ const Value t102514 = Value(toStr(get(v_51755, NM(1072), SITE(67293)))); ({ const Value t102515[] = {Value(3.0), TX(10)}; invoke(t102514, NM(1156), SITE(67294), t102515, uint32_t(2)); }); });
if (truthy(get(p_51752, NM(352), SITE(67295)))) {
(void)({ const Value t102516 = p_51752; ({ const Value t102517[] = {Value((-35.4)), Value(14.6), Value(15.8), Value(17.8), TX(6317)}; invoke(t102516, NM(245), SITE(67296), t102517, uint32_t(5)); }); });
}
(void)({ const Value t102518 = p_51752; ({ const Value t102519[] = {get(v_51755, NM(38), SITE(67297)), Value((-27.5)), Value(23.5), Value(13.0), (truthy(get(p_51752, NM(352), SITE(67300))) ? ({ const Value t102520 = v_51755; ({ const Value t102521[] = {TX(6407), TX(6416)}; invoke(t102520, NM(269), SITE(67298), t102521, uint32_t(2)); }); }) : ({ const Value t102522 = v_51755; ({ const Value t102523[] = {TX(6417), TX(6418)}; invoke(t102522, NM(269), SITE(67299), t102523, uint32_t(2)); }); })), ({ Obj* t102524 = object(2); copyInto(t102524, G.SANS_162); t102524->put(NM(1912), Value(14.0)); Value{t102524}; })}; invoke(t102518, NM(2687), SITE(67301), t102519, uint32_t(6)); }); });
(void)({ const Value t102525 = p_51752; ({ const Value t102526[] = {(truthy(get(p_51752, NM(2298), SITE(67302))) ? TX(2) : s2_51756), Value(11.5), Value(23.5), Value(13.0), TX(6407), ({ Obj* t102527 = object(3); copyInto(t102527, G.SANS_162); t102527->put(NM(330), Value(0.42)); t102527->put(NM(1912), Value(39.0)); Value{t102527}; })}; invoke(t102525, NM(2687), SITE(67303), t102526, uint32_t(6)); }); });
(void)({ const Value t102528 = p_51752; ({ const Value t102529[] = {get(v_51755, NM(2695), SITE(67304)), Value(9.0), Value(39.0), Value(6.4), TX(6412), made(SHAPE(1264), {Value(1.0), Value(40.0)})}; invoke(t102528, NM(39), SITE(67305), t102529, uint32_t(6)); }); });
(void)({ const Value t102530 = p_51752; ({ const Value t102531[] = {Value(0.0), Value(0.0), ({ const Value t102532 = p_51752; ({ const Value t102533[] = {S37_51753, get(v_51755, NM(0), SITE(67306))}; invoke(t102532, NM(1497), SITE(67307), t102533, uint32_t(2)); }); }), TX(1293), Value(78.0), Value(3.8), TX(6419), Value(12.0)}; invoke(t102530, NM(1508), SITE(67308), t102531, uint32_t(8)); }); });
(void)({ const Value t102534 = p_51752; ({ const Value t102535[] = {Value(0.0), Value(0.0), Value(10.0), ({ const Value t102536 = p_51752; ({ const Value t102537[] = {Value(0.0), Value(0.0), Value(10.0)}; invoke(t102536, NM(644), SITE(67309), t102537, uint32_t(3)); }); })}; invoke(t102534, NM(262), SITE(67310), t102535, uint32_t(4)); }); });
return undefined;
}
// shell 8491
Value w7605(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t105749; t105749 = ({ const Value t105751 = ({ const Value t105750 = get(global(NM(728), SITE(70195)), NM(2752), SITE(70196)); if (t105750.none()) goto L105748; get(t105750, NM(2753), SITE(70197)); }); if (t105751.none()) goto L105748; get(t105751, NM(2091), SITE(70198)); }); L105748: t105749; });
}
// own2 9739
Value w7761(const Call& c) { Globals& G = *now_; (void)c;     Value t_53768 = c[0]; 
return Value(!equal(({ const Value t107266[] = {t_53768}; call(G.script_353, undefined, t107266, uint32_t(1)); }), TX(2)));
}
// function 9989
Value w7781(const Call& c) { (void)c;     Value i_53834 = c[0]; 
return Value(equal(get(i_53834, NM(57), SITE(71518)), TX(61)));
}
// function 10480
Value w7804(const Call& c) { (void)c;   const Value n3_53920 = c.fn->held_()[0];  Value _2_53921 = c[0]; Value j_53922 = c[1]; 
return Value((less(n3_53920, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_53922, Value(0.5)))) / num(n3_53920)) - 1.0))) / (M_PI / 2.0))));
}
// colourOf 10871
Value w7818(const Call& c) { Globals& G = *now_; (void)c;     Value f3_53982 = c[0]; 
if (!equal(Value(kindOf(f3_53982)), TX(112))) {
return ({ const Value t107560[] = {f3_53982}; call(G.parse_456, undefined, t107560, uint32_t(1)); });
}
Value q2_53983 = ({ const Value t107561 = G.KNOWN_454; ({ const Value t107562[] = {f3_53982}; invoke(t107561, NM(197), SITE(71630), t107562, uint32_t(1)); }); });
if (!truthy(q2_53983)) {
{
if (less(get(G.KNOWN_454, NM(198), SITE(71631)), Value(4000.0), 1)) {
(void)({ const Value t107563 = G.KNOWN_454; invoke(t107563, NM(199), SITE(71632), nullptr, uint32_t(0)); });
}
(void)({ const Value t107564 = G.KNOWN_454; ({ const Value t107565[] = {f3_53982, (q2_53983 = ({ const Value t107566[] = {f3_53982}; call(G.parse_456, undefined, t107566, uint32_t(1)); }))}; invoke(t107564, NM(200), SITE(71633), t107565, uint32_t(2)); }); });
}
}
return q2_53983;
}
// list 12013
Value w7874(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54176 = c[0]; Value b_54177 = c[1]; 
Value out10_54178 = Value(array()); Value w_54179 = get(self, NM(4), SITE(71877));
if (((({ Value t107851 = get(self, NM(126), SITE(71878)); !equal(t107851, ({ 0.0; undefined; })); }) && less(a2_54176, get(self, NM(126), SITE(71879)), 3)) && less(b_54177, get(self, NM(127), SITE(71880)), 2))) {
{
for (Walk t107852(get(self, NM(204), SITE(71881))); t107852.next();) { Value q2_54183 = t107852.now();
if ((less(({ Value t107854 = get(q2_54183, NM(78), SITE(71882)); add(t107854, ({ const Value t107853[] = {q2_54183}; call(G.wide_520, undefined, t107853, uint32_t(1)); })); }), a2_54176, 1) && less(Value(({ Value t107856 = get(q2_54183, NM(78), SITE(71883)); (num(t107856) - num(({ const Value t107855[] = {q2_54183}; call(G.wide_520, undefined, t107855, uint32_t(1)); }))); })), b_54177, 0))) {
(void)({ const Value t107857 = out10_54178; ({ const Value t107858[] = {q2_54183}; invoke(t107857, NM(2), SITE(71884), t107858, uint32_t(1)); }); });
}
}
return out10_54178;
}
}
double a0_54180 = (num(a2_54176) - 3000.0); Value b0_54181 = add(b_54177, Value(3000.0)); Value l_54182 = Value(array());
{ double i_54184 = std::floor(((a0_54180 - 12000.0) / G.CELL3_515));
for (; ({ double t107861 = i_54184; (t107861 <= ({ Value t107860 = add(b0_54181, Value(12000.0)); (num(t107860) / G.CELL3_515); })); }); (i_54184 = (i_54184 + 1.0))) {
{
Value q2_54185 = ({ const Value t107862 = self; ({ const Value t107863[] = {Value(i_54184)}; invoke(t107862, NM(1707), SITE(71885), t107863, uint32_t(1)); }); });
if (truthy(({ const Value t107869 = ({ const Value t107866 = q2_54185; !truthy(t107866) ? t107866 : Value(less(({ Value t107865 = get(q2_54185, NM(78), SITE(71886)); add(t107865, ({ const Value t107864[] = {q2_54185}; call(G.wide_520, undefined, t107864, uint32_t(1)); })); }), Value(a0_54180), 1)); }); !truthy(t107869) ? t107869 : Value(less(Value(({ Value t107868 = get(q2_54185, NM(78), SITE(71887)); (num(t107868) - num(({ const Value t107867[] = {q2_54185}; call(G.wide_520, undefined, t107867, uint32_t(1)); }))); })), b0_54181, 0)); }))) {
(void)({ const Value t107870 = l_54182; ({ const Value t107871[] = {q2_54185}; invoke(t107870, NM(2), SITE(71888), t107871, uint32_t(1)); }); });
}
}
} }
for (Walk t107872(({ const Value t107873 = w_54179; ({ const Value t107874[] = {Value((a0_54180 - 700.0)), add(b0_54181, Value(700.0)), TX(204)}; invoke(t107873, NM(75), SITE(71889), t107874, uint32_t(3)); }); })); t107872.next();) { Value i_54186 = t107872.now();
if ((equal(get(i_54186, NM(116), SITE(71890)), TX(217)) && !truthy(get(get(w_54179, NM(79), SITE(71891)), NM(1025), SITE(71892))))) {
{
Value q2_54187 = ({ const Value t107875 = self; ({ const Value t107876[] = {i_54186}; invoke(t107875, NM(2827), SITE(71893), t107876, uint32_t(1)); }); });
if (truthy(q2_54187)) {
(void)({ const Value t107877 = l_54182; ({ const Value t107878[] = {q2_54187}; invoke(t107877, NM(2), SITE(71894), t107878, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t107879 = l_54182; ({ const Value t107880[] = {Value(function(w7875, "", 2, {}, 2))}; invoke(t107879, NM(68), SITE(71895), t107880, uint32_t(1)); }); });
(void)({ const Value t107885 = ({ const Value t107883 = ({ const Value t107881 = l_54182; ({ const Value t107882[] = {Value(function(w7876, "", 2, {l_54182}, 2))}; invoke(t107881, NM(53), SITE(71896), t107882, uint32_t(1)); }); }); ({ const Value t107884[] = {Value(function(w7878, "", 2, {}, 2))}; invoke(t107883, NM(68), SITE(71897), t107884, uint32_t(1)); }); }); set(self, NM(204), t107885, SITE(71898)); t107885; });
(void)({ const double t107886 = a0_54180; set(self, NM(126), Value(t107886), SITE(71899)); t107886; });
(void)({ const Value t107887 = b0_54181; set(self, NM(127), t107887, SITE(71900)); t107887; });
return ({ const Value t107888 = self; ({ const Value t107889[] = {a2_54176, b_54177}; invoke(t107888, NM(75), SITE(71901), t107889, uint32_t(2)); }); });
}
// at 12086
Value w7882(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54234 = c[0]; Value z_54235 = c[1]; 
if (((({ Value t107977 = get(self, NM(126), SITE(71989)); equal(t107977, ({ 0.0; undefined; })); }) || less(X_54234, get(self, NM(126), SITE(71990)), 0)) || less(X_54234, get(self, NM(127), SITE(71991)), 1))) {
(void)({ const Value t107978 = self; ({ const Value t107979[] = {X_54234, X_54234}; invoke(t107978, NM(75), SITE(71992), t107979, uint32_t(2)); }); });
}
for (Walk t107980(get(self, NM(204), SITE(71993))); t107980.next();) { Value b_54236 = t107980.now();
{
Value S37_54237 = ({ const Value t107981 = self; ({ const Value t107982[] = {b_54236, X_54234}; invoke(t107981, NM(373), SITE(71994), t107982, uint32_t(2)); }); });
if (truthy(({ const Value t107984 = ({ const Value t107983 = S37_54237; !truthy(t107983) ? t107983 : Value(less(z_54235, element(S37_54237, 0.0), 3)); }); !truthy(t107984) ? t107984 : Value(less(z_54235, element(S37_54237, 1.0), 2)); }))) {
return get(b_54236, NM(192), SITE(71995));
}
}
}
return null;
}
// rib 13620
Value f8019(Value X_54989, Value col_54990, double w_54991, Value cut3_54973, double N9_54975, Value H6_54963, Value c2_54958, double z0_54961, Value B13_54960, Value K2_54954) { Globals& G = *now_; 
{ double a2_54992 = 0.0;
for (; (a2_54992 < 3.0); (a2_54992 = (a2_54992 + 1.0))) {
{
Value u0_54993 = element(cut3_54973, a2_54992); Value u1_54994 = element(cut3_54973, (a2_54992 + 1.0)); double rise_54995 = ((a2_54992 == 1.0) ? 15.0 : 11.0); Value up6_54996 = Value(array()); Value lo_54997 = Value(array()); Value bars7_54998 = Value(array());
{ double e_54999 = 0.0;
for (; (e_54999 <= N9_54975); (e_54999 = (e_54999 + 1.0))) {
{
double v_55000 = (e_54999 / N9_54975); Value z_55001 = f8018(({ const Value t109926[] = {u0_54993, u1_54994, Value(v_55000)}; call(G.mix3_261, undefined, t109926, uint32_t(3)); }), z0_54961, B13_54960); double h4_55002 = (((4.0 * v_55000) * (1.0 - v_55000)) * rise_54995);
(void)({ const Value t109927 = up6_54996; ({ const Value t109928[] = {f8015(X_54989, add(add(H6_54963, Value(h4_55002)), Value(1.6)), z_55001, K2_54954)}; invoke(t109927, NM(2), SITE(73222), t109928, uint32_t(1)); }); });
(void)({ const Value t109929 = lo_54997; ({ const Value t109930[] = {f8015(X_54989, Value((num(add(H6_54963, Value((h4_55002 * 0.9)))) - 0.2)), z_55001, K2_54954)}; invoke(t109929, NM(2), SITE(73223), t109930, uint32_t(1)); }); });
if (truthy(({ const double t109931 = e_54999; !truthy(t109931) ? Value(t109931) : Value((e_54999 < N9_54975)); }))) {
(void)({ const Value t109932 = bars7_54998; ({ const Value t109933[] = {listed({f8015(X_54989, H6_54963, z_55001, K2_54954), f8015(X_54989, add(H6_54963, Value(h4_55002)), z_55001, K2_54954)})}; invoke(t109932, NM(2), SITE(73224), t109933, uint32_t(1)); }); });
}
}
} }
(void)f8016(({ Arr* t109934 = array(2); spread(t109934, up6_54996); spread(t109934, ({ const Value t109935 = lo_54997; invoke(t109935, NM(222), SITE(73225), nullptr, uint32_t(0)); })); Value{t109934}; }), col_54990, undefined, c2_54958, K2_54954);
(void)({ const Value t109936 = c2_54958; invoke(t109936, NM(180), SITE(73226), nullptr, uint32_t(0)); });
for (Walk t109937(bars7_54998); t109937.next();) { const Value t109938 = listOf(t109937.now()); Value s2_55003 = element(t109938, 0.0); Value t_55004 = element(t109938, 1.0);
{
(void)({ const Value t109939 = c2_54958; ({ Arr* t109940 = array(1); spread(t109940, s2_55003); const Value t109940r = invoke(t109939, NM(187), SITE(73227), t109940->a, uint32_t(t109940->n)); keep(t109940); t109940r; }); });
(void)({ const Value t109941 = c2_54958; ({ Arr* t109942 = array(1); spread(t109942, t_55004); const Value t109942r = invoke(t109941, NM(186), SITE(73228), t109942->a, uint32_t(t109942->n)); keep(t109942); t109942r; }); });
}
}
(void)({ const Value t109943 = col_54990; set(c2_54958, NM(179), t109943, SITE(73229)); t109943; });
(void)({ const double t109944 = w_54991; set(c2_54958, NM(183), Value(t109944), SITE(73230)); t109944; });
(void)({ const Value t109945 = c2_54958; invoke(t109945, NM(184), SITE(73231), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// species 13913
Value w8029(const Call& c) { (void)c;     Value r_55141 = c[0]; 
return (less(r_55141, Value(0.8), 0) ? listed({TX(91), Value(7.0), Value(13.0)}) : listed({TX(97), Value(1.5), Value(3.0)}));
}
// warm16 14095
Value f8080(Value q3_55237, Value K2_55217, Value P15_55225, Value L5_55222) { 
return ({ const Value t110524 = K2_55217; ({ const Value t110525[] = {({ const Value t110526[] = {q3_55237}; call(P15_55225, undefined, t110526, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.5 * num(get(L5_55222, NM(224), SITE(73631)))))}; invoke(t110524, NM(264), SITE(73632), t110525, uint32_t(3)); }); });
}
// shop 14415
Value w8130(const Call& c) { (void)c;     Value K2_55480 = c[0]; Value i_55481 = c[1]; Value B13_55482 = c[2]; Value T6_55483 = c[3]; 
Value P15_55484 = get(T6_55483, NM(832), SITE(74061)); const Value t111261 = K2_55480; needObject(t111261); Value L5_55485 = get(t111261, NM(192), SITE(74062));
(void)({ const Value t111262 = B13_55482; ({ const Value t111263[] = {Value((-9.0)), Value(0.0), Value(23.0), Value(4.6), ({ const Value t111264[] = {listed({Value(228.0), Value(228.0), Value(222.0)})}; call(P15_55484, undefined, t111264, uint32_t(1)); })}; invoke(t111262, NM(245), SITE(74063), t111263, uint32_t(5)); }); });
(void)({ const Value t111265 = B13_55482; ({ const Value t111266[] = {Value((-9.2)), Value(3.45), Value(23.4), Value(1.2), ({ const Value t111267 = K2_55480; ({ const Value t111268[] = {({ const Value t111269 = K2_55480; ({ const Value t111270[] = {({ const Value t111271[] = {get(T6_55483, NM(1040), SITE(74064))}; call(P15_55484, undefined, t111271, uint32_t(1)); }), get(T6_55483, NM(1040), SITE(74065)), Value((0.6 * num(get(L5_55485, NM(224), SITE(74066)))))}; invoke(t111269, NM(264), SITE(74067), t111270, uint32_t(3)); }); })}; invoke(t111267, NM(263), SITE(74068), t111268, uint32_t(1)); }); })}; invoke(t111265, NM(245), SITE(74069), t111266, uint32_t(5)); }); });
(void)({ const Value t111272 = T6_55483; ({ const Value t111273[] = {B13_55482}; invoke(t111272, NM(430), SITE(74070), t111273, uint32_t(1)); }); });
(void)({ const Value t111274 = B13_55482; ({ const Value t111275[] = {TX(134), Value((-5.4)), Value(3.72), Value(0.8), ({ const Value t111276 = K2_55480; ({ const Value t111277[] = {(less(get(L5_55485, NM(224), SITE(74071)), Value(0.3), 1) ? listed({Value(255.0), Value(250.0), Value(236.0)}) : ({ const Value t111278[] = {listed({Value(244.0), Value(242.0), Value(232.0)})}; call(P15_55484, undefined, t111278, uint32_t(1)); }))}; invoke(t111276, NM(263), SITE(74072), t111277, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t111274, NM(39), SITE(74073), t111275, uint32_t(7)); }); });
return undefined;
}
// photo 16144
Value w8251(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56273 = c[0]; Value q2_56274 = c[1]; 
(void)({ const Value t113620 = K2_56273; ({ const Value t113621[] = {get(q2_56274, NM(78), SITE(75786)), get(q2_56274, NM(139), SITE(75787)), ({ Obj* t113622 = object(4); copyInto(t113622, ({ const Value t113623 = K2_56273; ({ const Value t113624[] = {get(q2_56274, NM(141), SITE(75788))}; invoke(t113623, NM(379), SITE(75789), t113624, uint32_t(1)); }); })); t113622->put(NM(58), TX(978)); t113622->put(NM(145), Value(1.0)); t113622->put(NM(104), Value(1.0)); Value{t113622}; })}; invoke(t113620, NM(157), SITE(75790), t113621, uint32_t(3)); }); });
(void)({ const Value t113625 = K2_56273; ({ const Value t113626[] = {add(get(q2_56274, NM(78), SITE(75791)), Value(3.2)), get(q2_56274, NM(139), SITE(75792)), ({ Obj* t113627 = object(3); copyInto(t113627, ({ const Value t113628 = K2_56273; ({ const Value t113629[] = {add(get(q2_56274, NM(141), SITE(75793)), Value(1.0))}; invoke(t113628, NM(379), SITE(75794), t113629, uint32_t(1)); }); })); t113627->put(NM(144), TX(1317)); t113627->put(NM(145), Value((-1.0))); Value{t113627}; })}; invoke(t113625, NM(157), SITE(75795), t113626, uint32_t(3)); }); });
(void)({ const Value t113630 = K2_56273; ({ const Value t113631[] = {add(get(q2_56274, NM(78), SITE(75796)), Value(4.0)), get(q2_56274, NM(139), SITE(75797)), ({ const Value t113632[] = {K2_56273, add(get(q2_56274, NM(141), SITE(75798)), Value(2.0)), made(SHAPE(260), {Value((-1.0))})}; call(G.kid_700, undefined, t113632, uint32_t(3)); })}; invoke(t113630, NM(157), SITE(75799), t113631, uint32_t(3)); }); });
(void)({ const Value t113633 = K2_56273; ({ const Value t113634[] = {made(SHAPE(507), {({ Value t113635 = listed({TX(657), TX(2196), TX(1642), TX(6866)}); element(t113635, Jmod(std::fabs(num(get(q2_56274, NM(141), SITE(75800)))), 4.0)); }), Value((num(get(q2_56274, NM(78), SITE(75801))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6882), Value(0.0), Value(1.0), Value(true)}), get(q2_56274, NM(139), SITE(75802)), get(get(K2_56273, NM(150), SITE(75803)), NM(42), SITE(75804))}; invoke(t113633, NM(1583), SITE(75805), t113634, uint32_t(3)); }); });
return undefined;
}
// cooling 16525
Value w8262(const Call& c) { (void)c;     Value P15_56350 = c[0]; Value a2_56351 = c[1]; Value w_56352 = c[2]; Value h4_56353 = c[3]; Value s2_56354 = c[4]; Value al_56355 = c[5]; 
Value l_56356 = Value(array()); double n3_56357 = 14.0;
{ double e_56359 = 0.0;
for (; (e_56359 <= n3_56357); (e_56359 = (e_56359 + 1.0))) {
{
double u_56360 = (e_56359 / n3_56357); double q2_56361 = (0.5 * (0.62 + (0.38 * Jpow(((u_56360 - 0.74) / 0.74), 2.0))));
(void)({ const Value t113900 = l_56356; ({ const Value t113901[] = {listed({Value((u_56360 * num(h4_56353))), Value(q2_56361)})}; invoke(t113900, NM(2), SITE(76013), t113901, uint32_t(1)); }); });
}
} }

(void)({ const Value t113902 = P15_56350; ({ const Value t113903[] = {({ Arr* t113904 = array(2); spread(t113904, f8263((-1.0), l_56356, a2_56351, w_56352)); spread(t113904, ({ const Value t113905 = f8263(1.0, l_56356, a2_56351, w_56352); invoke(t113905, NM(222), SITE(76014), nullptr, uint32_t(0)); })); Value{t113904}; }), listed({Value(186.0), Value(184.0), Value(176.0)}), Value(false)}; invoke(t113902, NM(275), SITE(76015), t113903, uint32_t(3)); }); });
(void)({ const Value t113906 = P15_56350; ({ const Value t113907[] = {({ Arr* t113908 = array(2); spread(t113908, f8263(1.0, l_56356, a2_56351, w_56352)); spread(t113908, ({ const Value t113911 = ({ const Value t113909 = f8263(1.0, l_56356, a2_56351, w_56352); ({ const Value t113910[] = {Value(function(w8265, "", 1, {a2_56351}, 2))}; invoke(t113909, NM(16), SITE(76016), t113910, uint32_t(1)); }); }); invoke(t113911, NM(222), SITE(76017), nullptr, uint32_t(0)); })); Value{t113908}; }), Value(0.15)}; invoke(t113906, NM(280), SITE(76018), t113907, uint32_t(2)); }); });
(void)({ const Value t113912 = P15_56350; ({ const Value t113913[] = {listed({f8263((-1.0), l_56356, a2_56351, w_56352), f8263(1.0, l_56356, a2_56351, w_56352), listed({listed({Value((num(a2_56351) - (num(element(element(l_56356, n3_56357), 1.0)) * num(w_56352)))), h4_56353}), listed({add(a2_56351, Value((num(element(element(l_56356, n3_56357), 1.0)) * num(w_56352)))), h4_56353})})})}; invoke(t113912, NM(276), SITE(76019), t113913, uint32_t(1)); }); });
(void)({ const Value t113914 = P15_56350; ({ const Value t113915[] = {a2_56351, add(h4_56353, Value(2.0)), Value((num(w_56352) * 0.24)), Value((num(w_56352) * 0.62)), Value((num(h4_56353) * 1.5)), al_56355, Value(13.0)}; invoke(t113914, NM(290), SITE(76020), t113915, uint32_t(7)); }); });
return undefined;
}
// kirk 17615
Value w8333(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56996 = c[0]; Value k_56997 = c[1]; Value wall6_56998 = c[2]; Value roof6_56999 = c[3]; 
double h4_57000 = (13.0 + (Jmod(num(k_56997), 5.0) * 1.4)); double w_57001 = 5.6; double t_57002 = Jmod(num(k_56997), 4.0);
(void)({ const Value t115839 = P15_56996; ({ const Value t115840[] = {Value((w_57001 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall6_56998, roof6_56999, Value(1.6)}; invoke(t115839, NM(96), SITE(77176), t115840, uint32_t(8)); }); });
(void)({ const Value t115841 = P15_56996; ({ const Value t115842[] = {Value((w_57001 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_56997, made(SHAPE(497), {Value(1.0), Value(0.5)})}; invoke(t115841, NM(284), SITE(77177), t115842, uint32_t(10)); }); });
(void)({ const Value t115843 = P15_56996; ({ const Value t115844[] = {Value(0.0), Value((-1.0)), Value(w_57001), Value((h4_57000 + 1.0)), wall6_56998}; invoke(t115843, NM(113), SITE(77178), t115844, uint32_t(5)); }); });
(void)({ const Value t115845 = P15_56996; ({ const Value t115846[] = {Value(1.9), Value((h4_57000 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_56997, Value(1.0)), made(SHAPE(497), {Value(1.0), Value(0.2)})}; invoke(t115845, NM(284), SITE(77179), t115846, uint32_t(10)); }); });
(void)({ const Value t115847 = P15_56996; ({ const Value t115848[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t115847, NM(113), SITE(77180), t115848, uint32_t(6)); }); });
if ((t_57002 == 0.0)) {
(void)({ const Value t115849 = P15_56996; ({ const Value t115850[] = {listed({listed({Value((-0.4)), Value((h4_57000 - 0.2))}), listed({Value((w_57001 / 2.0)), Value((h4_57000 + 14.0))}), listed({Value((w_57001 + 0.4)), Value((h4_57000 - 0.2))})}), ({ const Value t115851 = P15_56996; ({ const Value t115852[] = {G.SLATE_469}; invoke(t115851, NM(279), SITE(77181), t115852, uint32_t(1)); }); })}; invoke(t115849, NM(275), SITE(77182), t115850, uint32_t(2)); }); });
} else {
if ((t_57002 == 1.0)) {
(void)({ const Value t115853 = P15_56996; ({ const Value t115854[] = {listed({listed({Value((-0.4)), Value((h4_57000 - 0.2))}), listed({Value(0.5), Value((h4_57000 + 2.0))}), listed({Value((-0.1)), Value((h4_57000 + 4.0))}), listed({Value(1.6), Value((h4_57000 + 6.4))}), listed({Value((w_57001 / 2.0)), Value((h4_57000 + 10.0))}), listed({Value((w_57001 - 1.6)), Value((h4_57000 + 6.4))}), listed({Value((w_57001 + 0.1)), Value((h4_57000 + 4.0))}), listed({Value((w_57001 - 0.5)), Value((h4_57000 + 2.0))}), listed({Value((w_57001 + 0.4)), Value((h4_57000 - 0.2))})}), ({ const Value t115855 = P15_56996; ({ const Value t115856[] = {G.COPPER2_720}; invoke(t115855, NM(279), SITE(77183), t115856, uint32_t(1)); }); })}; invoke(t115853, NM(275), SITE(77184), t115854, uint32_t(2)); }); });
} else {
if ((t_57002 == 2.0)) {
{
(void)({ const Value t115857 = P15_56996; ({ const Value t115858[] = {listed({listed({Value(0.0), Value((h4_57000 - 0.1))}), listed({Value((w_57001 / 2.0)), Value((h4_57000 + 5.0))}), listed({Value(w_57001), Value((h4_57000 - 0.1))})}), wall6_56998}; invoke(t115857, NM(275), SITE(77185), t115858, uint32_t(2)); }); });
(void)({ const Value t115859 = P15_56996; ({ const Value t115860[] = {listed({listed({Value((-0.5)), Value((h4_57000 - 0.6))}), listed({Value((w_57001 / 2.0)), Value((h4_57000 + 5.6))}), listed({Value((w_57001 + 0.5)), Value((h4_57000 - 0.6))}), listed({Value((w_57001 + 0.5)), Value(h4_57000)}), listed({Value((w_57001 / 2.0)), Value((h4_57000 + 6.4))}), listed({Value((-0.5)), Value(h4_57000)})}), ({ const Value t115861 = P15_56996; ({ const Value t115862[] = {roof6_56999}; invoke(t115861, NM(279), SITE(77186), t115862, uint32_t(1)); }); })}; invoke(t115859, NM(275), SITE(77187), t115860, uint32_t(2)); }); });
}
} else {
(void)({ const Value t115863 = P15_56996; ({ const Value t115864[] = {listed({listed({Value((-0.5)), Value((h4_57000 - 0.2))}), listed({Value(1.2), Value((h4_57000 + 4.0))}), listed({Value((w_57001 / 2.0)), Value((h4_57000 + 12.0))}), listed({Value((w_57001 - 1.2)), Value((h4_57000 + 4.0))}), listed({Value((w_57001 + 0.5)), Value((h4_57000 - 0.2))})}), ({ const Value t115865 = P15_56996; ({ const Value t115866[] = {roof6_56999}; invoke(t115865, NM(279), SITE(77188), t115866, uint32_t(1)); }); })}; invoke(t115863, NM(275), SITE(77189), t115864, uint32_t(2)); }); });
}
}
}
Value top3_57003 = add(Value(h4_57000), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_57002));
(void)({ const Value t115867 = P15_56996; ({ const Value t115868[] = {listed({listed({listed({Value((w_57001 / 2.0)), top3_57003}), listed({Value((w_57001 / 2.0)), add(top3_57003, Value(1.8))})}), listed({listed({Value(((w_57001 / 2.0) - 0.5)), add(top3_57003, Value(1.2))}), listed({Value(((w_57001 / 2.0) + 0.5)), add(top3_57003, Value(1.2))})})}), get(P15_56996, NM(269), SITE(77190)), Value(0.9)}; invoke(t115867, NM(276), SITE(77191), t115868, uint32_t(3)); }); });
if (less(get(P15_56996, NM(265), SITE(77192)), Value(0.9), 1)) {
{
(void)({ const Value t115869 = P15_56996; ({ const Value t115870[] = {Value((w_57001 / 2.0)), Value((h4_57000 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t115869, NM(262), SITE(77193), t115870, uint32_t(4)); }); });
}
}
(void)({ const Value t115871 = P15_56996; ({ const Value t115872[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_57000)}), listed({Value(w_57001), Value(h4_57000)}), listed({Value(w_57001), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t115871, NM(282), SITE(77194), t115872, uint32_t(3)); }); });
return undefined;
}
// has 18159
Value w8398(const Call& c) { (void)c;     Value R5_57418 = c[0]; 
return get(R5_57418, NM(417), SITE(77793));
}
// blossom 18684
Value w8435(const Call& c) { (void)c;     Value e_57575 = c[0]; 
return Value(less(get(e_57575, NM(1471), SITE(77984)), Value(0.3), 1));
}
// stripes 19147
Value w8462(const Call& c) { (void)c;     Value P15_57612 = c[0]; Value a2_57613 = c[1]; Value b_57614 = c[2]; Value w_57615 = c[3]; Value d_57616 = c[4]; Value h4_57617 = c[5]; Value n3_57618 = c[6]; Value q1_57619 = c[7]; Value q2_57620 = c[8]; 
{ double e_57621 = 0.0;
for (; less(Value(e_57621), n3_57618, 0); (e_57621 = (e_57621 + 1.0))) {
(void)({ const Value t117193 = P15_57612; ({ const Value t117194[] = {listed({listed({add(a2_57613, Value(((num(w_57615) * e_57621) / num(n3_57618)))), add(b_57614, h4_57617)}), listed({add(a2_57613, Value(((num(w_57615) * (e_57621 + 1.0)) / num(n3_57618)))), add(b_57614, h4_57617)}), listed({Value(({ double t117196 = (num(a2_57613) - num(d_57616)); (t117196 + (({ Value t117195 = add(w_57615, Value((2.0 * num(d_57616)))); (num(t117195) * (e_57621 + 1.0)); }) / num(n3_57618))); })), b_57614}), listed({Value(({ double t117198 = (num(a2_57613) - num(d_57616)); (t117198 + (({ Value t117197 = add(w_57615, Value((2.0 * num(d_57616)))); (num(t117197) * e_57621); }) / num(n3_57618))); })), b_57614})}), (truthy(double(i32(e_57621) & i32(1.0))) ? q1_57619 : q2_57620), Value(false)}; invoke(t117193, NM(275), SITE(78020), t117194, uint32_t(3)); }); });
} }
return undefined;
}
// pigeons 19226
Value w8472(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57677 = c[0]; Value q2_57678 = c[1]; Value T6_57679 = c[2]; 
Value P15_57680 = f139(K2_57677, T6_57679, undefined);
(void)({ const Value t117329 = P15_57680; ({ const Value t117330[] = {Value((-2.0)), Value(0.0), Value(4.0), Value(2.6), Value(1.0), listed({Value(150.0), Value(116.0), Value(84.0)}), listed({Value(104.0), Value(100.0), Value(96.0)}), Value(0.35)}; invoke(t117329, NM(283), SITE(78083), t117330, uint32_t(8)); }); });
(void)({ const Value t117331 = P15_57680; ({ const Value t117332[] = {Value((-1.6)), Value(1.5), Value(4.0), Value(1.0), Value(0.9), Value(0.0), Value(0.6), Value(0.6), get(q2_57678, NM(141), SITE(78084))}; invoke(t117331, NM(284), SITE(78085), t117332, uint32_t(9)); }); });
if (!truthy(({ const Value t117333[] = {K2_57677}; call(G.out_787, undefined, t117333, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t117334[] = {K2_57677, q2_57678, Value(3.4), made(SHAPE(1445), {TX(1317), Value((-1.0)), Value(1.0), TX(6906)})}; call(G.one2_789, undefined, t117334, uint32_t(4)); });
const Value t117335 = K2_57677; needObject(t117335); Value c2_57681 = get(t117335, NM(160), SITE(78086));
(void)({ const Value t117336 = c2_57681; invoke(t117336, NM(180), SITE(78087), nullptr, uint32_t(0)); });
{ double e_57682 = 0.0;
for (; (e_57682 < 14.0); (e_57682 = (e_57682 + 1.0))) {
{
double a2_57683 = ({ double t117339 = ({ double t117338 = (num(get(K2_57677, NM(154), SITE(78088))) * 0.7); (t117338 + (e_57682 * 0.19)); }); (t117339 + (0.3 * std::sin((e_57682 * 3.0)))); }); double R5_57684 = (7.0 + (1.6 * std::sin((e_57682 * 2.1))));
(void)({ const Value t117340 = K2_57677; ({ const Value t117341[] = {c2_57681, ({ const Value t117342 = P15_57680; ({ const Value t117343[] = {Value((std::cos(a2_57683) * R5_57684))}; invoke(t117342, NM(114), SITE(78089), t117343, uint32_t(1)); }); }), ({ const Value t117344 = P15_57680; ({ const Value t117345[] = {Value((9.0 + (2.4 * std::sin(((a2_57683 * 1.02) + (e_57682 * 0.1))))))}; invoke(t117344, NM(271), SITE(78090), t117345, uint32_t(1)); }); }), Value(Jmax(1.6, (0.34 * num(get(P15_57680, NM(265), SITE(78091)))))), Value(({ double t117346 = (num(get(K2_57677, NM(154), SITE(78092))) * 35.0); (t117346 + (e_57682 * 1.7)); })), Value(1.0), Value(0.0), Value(0.0)}; invoke(t117340, NM(1591), SITE(78093), t117341, uint32_t(8)); }); });
}
} }
(void)({ const Value t117347 = get(T6_57679, NM(269), SITE(78094)); set(c2_57681, NM(179), t117347, SITE(78095)); t117347; });
(void)({ const double t117348 = 1.0; set(c2_57681, NM(183), Value(t117348), SITE(78096)); t117348; });
(void)({ const Value t117349 = c2_57681; invoke(t117349, NM(184), SITE(78097), nullptr, uint32_t(0)); });
return undefined;
}
// hayracks 19428
Value w8487(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57783 = c[0]; Value q2_57784 = c[1]; Value T6_57785 = c[2]; 
Value P15_57786 = f139(K2_57783, T6_57785, undefined);
(void)({ const Value t117627 = P15_57786; ({ const Value t117628[] = {Value((-8.0)), Value(0.0), Value(5.4), Value(2.8), Value(1.7), listed({Value(122.0), Value(92.0), Value(66.0)}), listed({Value(106.0), Value(84.0), Value(68.0)}), Value(0.5)}; invoke(t117627, NM(283), SITE(78285), t117628, uint32_t(8)); }); });
(void)({ const Value t117629 = P15_57786; ({ const Value t117630[] = {({ const Value t117631 = listed({Value(0.7), Value(1.4), Value(2.1)}); ({ const Value t117632[] = {Value(function(w8488, "", 1, {}, 2))}; invoke(t117631, NM(16), SITE(78286), t117632, uint32_t(1)); }); }), get(P15_57786, NM(269), SITE(78287)), Value(0.6)}; invoke(t117629, NM(276), SITE(78288), t117630, uint32_t(3)); }); });
(void)({ const Value t117633 = P15_57786; ({ const Value t117634[] = {Value((-6.3)), Value(0.0), Value(2.0), Value(2.2), listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t117633, NM(113), SITE(78289), t117634, uint32_t(5)); }); });
(void)({ const Value t117635 = P15_57786; ({ const Value t117636[] = {listed({listed({listed({Value((-5.3)), Value(0.0)}), listed({Value((-5.3)), Value(2.2)})})}), get(P15_57786, NM(269), SITE(78290)), Value(0.7)}; invoke(t117635, NM(276), SITE(78291), t117636, uint32_t(3)); }); });
if ((less(get(K2_57783, NM(358), SITE(78292)), Value(0.5), 1) || less(get(K2_57783, NM(305), SITE(78293)), Value(0.7), 1))) {
return undefined;
}
{ double e_57788 = 0.0;
for (; (e_57788 < 5.0); (e_57788 = (e_57788 + 1.0))) {
{
double a2_57789 = (e_57788 * 2.6);
(void)({ const Value t117638 = P15_57786; ({ const Value t117639[] = {listed({listed({Value((a2_57789 - 0.95)), Value(0.25)}), listed({Value((a2_57789 - 0.8)), Value(1.2)}), listed({Value((a2_57789 - 0.1)), Value(2.0)}), listed({Value((a2_57789 + 0.6)), Value(1.3)}), listed({Value((a2_57789 + 0.95)), Value(0.3)})}), ({ Value t117640 = listed({listed({Value(166.0), Value(158.0), Value(92.0)}), listed({Value(150.0), Value(146.0), Value(84.0)})}); element(t117640, double(i32(e_57788) & i32(1.0))); })}; invoke(t117638, NM(275), SITE(78294), t117639, uint32_t(2)); }); });
(void)({ const Value t117641 = P15_57786; ({ const Value t117642[] = {listed({listed({listed({Value(a2_57789), Value(0.0)}), listed({Value(a2_57789), Value(2.3)})})}), listed({Value(120.0), Value(94.0), Value(66.0)}), Value(1.0)}; invoke(t117641, NM(276), SITE(78295), t117642, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t117645 = ({ const Value t117643[] = {K2_57783}; call(G.out_787, undefined, t117643, uint32_t(1)); }); !truthy(t117645) ? t117645 : ({ const Value t117644[] = {K2_57783}; call(G.warm3_788, undefined, t117644, uint32_t(1)); }); }))) {
(void)({ const Value t117646[] = {K2_57783, q2_57784, Value(12.4), made(SHAPE(1443), {TX(979), TX(1293), Value(2.0), TX(6921)})}; call(G.one2_789, undefined, t117646, uint32_t(4)); });
}
return undefined;
}
// tram 19544
Value w8499(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57855 = c[0]; Value q2_57856 = c[1]; Value T6_57857 = c[2]; 
Value g_57858 = ({ const Value t117806[] = {K2_57855, Value(190.0), Value(8.5), Value((num(({ const Value t117807 = T6_57857; ({ const Value t117808[] = {Value(1.0)}; invoke(t117807, NM(158), SITE(78373), t117808, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_473, undefined, t117806, uint32_t(4)); }); Value X_57859 = ({ Value t117809 = get(q2_57856, NM(78), SITE(78374)); add(t117809, get(g_57858, NM(7), SITE(78375))); }); Value q1_57860 = ({ Value t117810 = listed({listed({Value(218.0), Value(180.0), Value(48.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(226.0), Value(224.0), Value(214.0)})}); element(t117810, Jmod(std::fabs(num(get(q2_57856, NM(141), SITE(78376)))), 3.0)); }); const Value t117811 = K2_57855; needObject(t117811); Value c2_57861 = get(t117811, NM(160), SITE(78377)); double n3_57862 = 3.0; Value hold4_57863 = get(g_57858, NM(145), SITE(78378));
{ double e_57868 = 0.0;
for (; (e_57868 < n3_57862); (e_57868 = (e_57868 + 1.0))) {
{
double Xm_57869 = (num(X_57859) - ((e_57868 - 1.0) * 9.6)); const Value t117815 = listOf(({ const Value t117813 = T6_57857; ({ const Value t117814[] = {Value(Xm_57869)}; invoke(t117813, NM(54), SITE(78379), t117814, uint32_t(1)); }); })); Value x_57870 = element(t117815, 0.0); Value y_57871 = element(t117815, 1.0);
if ((less(x_57870, Value((num(get(get(K2_57855, NM(113), SITE(78380)), NM(7), SITE(78381))) - 60.0)), 0) || less(x_57870, add(get(K2_57855, NM(327), SITE(78382)), Value(60.0)), 1))) {
continue;
}
Value P15_57872 = ({ Value t117817 = ({ Obj* t117816 = object(3); copyInto(t117816, T6_57857); t117816->put(NM(7), x_57870); t117816->put(NM(8), y_57871); Value{t117816}; }); f139(K2_57855, t117817, made(SHAPE(260), {hold4_57863})); }); bool front6_57873 = (e_57868 == 0.0);
(void)({ const Value t117818 = P15_57872; ({ const Value t117819[] = {listed({listed({Value((-4.6)), Value(0.35)}), listed({Value((-4.6)), Value(3.3)}), listed({Value((front6_57873 ? 3.9 : 4.6)), Value(3.3)}), listed({Value((front6_57873 ? 4.7 : 4.6)), Value(1.8)}), listed({Value((front6_57873 ? 4.7 : 4.6)), Value(0.35)})}), q1_57860}; invoke(t117818, NM(275), SITE(78383), t117819, uint32_t(2)); }); });
(void)({ const Value t117820 = P15_57872; ({ const Value t117821[] = {Value((-4.6)), Value(0.35), Value(9.2), Value(0.5), listed({Value(66.0), Value(70.0), Value(72.0)}), Value(false)}; invoke(t117820, NM(113), SITE(78384), t117821, uint32_t(6)); }); });
(void)({ const Value t117822 = P15_57872; ({ const Value t117823[] = {Value((-4.1)), Value(1.5), Value(5.0), Value(1.0), Value(1.68), Value(0.0), Value(1.4), Value(1.3), Value(7.0), made(SHAPE(500), {Value(1.0)})}; invoke(t117822, NM(284), SITE(78385), t117823, uint32_t(10)); }); });
if (front6_57873) {
{
(void)({ const Value t117824 = P15_57872; ({ const Value t117825[] = {listed({listed({Value(3.95), Value(3.0)}), listed({Value(4.5), Value(1.85)}), listed({Value(4.3), Value(1.7)}), listed({Value(3.7), Value(1.7)}), listed({Value(3.7), Value(3.0)})}), listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t117824, NM(275), SITE(78386), t117825, uint32_t(2)); }); });
(void)({ const Value t117826 = P15_57872; ({ const Value t117827[] = {Value(4.6), Value(0.9), Value(2.4), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.5)}; invoke(t117826, NM(287), SITE(78387), t117827, uint32_t(6)); }); });
}
}
if ((e_57868 == 1.0)) {
(void)({ const Value t117828 = P15_57872; ({ const Value t117829[] = {listed({listed({listed({Value((-1.4)), Value(3.3)}), listed({Value(0.2), Value(4.4)}), listed({Value((-0.8)), Value(5.1)})})}), get(P15_57872, NM(269), SITE(78388)), Value(1.0)}; invoke(t117828, NM(276), SITE(78389), t117829, uint32_t(3)); }); });
}
}
} }
(void)({ c2_57861; undefined; });
const Value t117832 = listOf(({ const Value t117830 = T6_57857; ({ const Value t117831[] = {Value((num(get(q2_57856, NM(78), SITE(78390))) - 40.0))}; invoke(t117830, NM(54), SITE(78391), t117831, uint32_t(1)); }); })); Value a2_57864 = element(t117832, 0.0); Value y02_57865 = element(t117832, 1.0); const Value t117835 = listOf(({ const Value t117833 = T6_57857; ({ const Value t117834[] = {add(get(q2_57856, NM(78), SITE(78392)), Value(40.0))}; invoke(t117833, NM(54), SITE(78393), t117834, uint32_t(1)); }); })); Value b_57866 = element(t117835, 0.0); Value y12_57867 = element(t117835, 1.0);
(void)({ const Value t117836 = c2_57861; invoke(t117836, NM(180), SITE(78394), nullptr, uint32_t(0)); });
(void)({ const Value t117837 = c2_57861; ({ const Value t117838[] = {a2_57864, add(y02_57865, Value(0.5))}; invoke(t117837, NM(187), SITE(78395), t117838, uint32_t(2)); }); });
(void)({ const Value t117839 = c2_57861; ({ const Value t117840[] = {b_57866, add(y12_57867, Value(0.5))}; invoke(t117839, NM(186), SITE(78396), t117840, uint32_t(2)); }); });
(void)({ const Value t117843 = ({ const Value t117841 = T6_57857; ({ const Value t117842[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; invoke(t117841, NM(182), SITE(78397), t117842, uint32_t(1)); }); }); set(c2_57861, NM(179), t117843, SITE(78398)); t117843; });
(void)({ const double t117844 = 1.0; set(c2_57861, NM(183), Value(t117844), SITE(78399)); t117844; });
(void)({ const Value t117845 = c2_57861; invoke(t117845, NM(184), SITE(78400), nullptr, uint32_t(0)); });
return undefined;
}
// function 19669
Value w8508(const Call& c) { Globals& G = *now_; (void)c;   const Value g_57924 = c.fn->held_()[0]; const Value r_57932 = c.fn->held_()[1]; const Value a2_57931 = c.fn->held_()[2];  Value e_57933 = c[0]; 
double u_57934 = ({ double t118034 = ((num(get(g_57924, NM(111), SITE(78539))) / num(r_57932)) * (-1.0)); (t118034 + ((num(e_57933) * G.TAU7_464) / 6.0)); });
return listed({listed({Value((num(a2_57931) - (std::cos(u_57934) * num(r_57932)))), Value((num(r_57932) - (std::sin(u_57934) * num(r_57932))))}), listed({add(a2_57931, Value((std::cos(u_57934) * num(r_57932)))), add(r_57932, Value((std::sin(u_57934) * num(r_57932))))})});
}
// hauls 21372
Value w8588(const Call& c) { Globals& G = *now_; (void)c;     Value id_58256 = c[0]; 
Value l_58257 = ({ const Value t118741[] = {id_58256}; call(G.loadOf_863, undefined, t118741, uint32_t(1)); });
return (equal(l_58257, TX(268)) ? (less(({ const Value t118742[] = {id_58256, Value(7.0), Value(91.0)}; call(G.hash_264, undefined, t118742, uint32_t(3)); }), Value(0.5), 0) ? TX(268) : TX(269)) : l_58257);
}
// draw 23095
Value w8653(const Call& c) { (void)c;     Value x_58544 = c[0]; Value w_58545 = c[1]; Value h4_58546 = c[2]; 
Value g_58547 = ({ const Value t119209 = x_58544; ({ const Value t119210[] = {Value(0.0), Value(0.0), Value(0.0), h4_58546}; invoke(t119209, NM(295), SITE(79117), t119210, uint32_t(4)); }); });
(void)({ const Value t119211 = listed({listed({TX(7018), Value(0.0)}), listed({TX(7019), Value(0.34)}), listed({TX(7020), Value(0.47)}), listed({TX(7021), Value(0.53)}), listed({TX(7022), Value(0.75)}), listed({TX(7023), Value(1.0)})}); ({ const Value t119212[] = {Value(function(w8654, "", 1, {g_58547}, 2))}; invoke(t119211, NM(21), SITE(79118), t119212, uint32_t(1)); }); });
(void)({ const Value t119213 = g_58547; set(x_58544, NM(27), t119213, SITE(79119)); t119213; });
(void)({ const Value t119214 = x_58544; ({ const Value t119215[] = {Value(0.0), Value(0.0), w_58545, h4_58546}; invoke(t119214, NM(46), SITE(79120), t119215, uint32_t(4)); }); });
return undefined;
}
// function 23327
Value w8699(const Call& c) { (void)c;     Value q2_58705 = c[0]; 
return get(q2_58705, NM(225), SITE(79306));
}
// tuk 28577
Value w8861(const Call& c) { Globals& G = *now_; (void)c;     Value r_59114 = c[0]; 
return listed({({ Value t120364 = G.CARS_1108; element(t120364, add(TX(2139), (equal(r_59114, TX(60)) ? TX(2) : r_59114))); })});
}
// dirt 31174
Value w9057(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60016 = c[0]; Value t_60017 = c[1]; Value me_60018 = c[2]; Value W9_60019 = c[3]; Value t122650 = c[4]; if (t122650.undef()) t122650 = ({ const Value t122651 = self; ({ const Value t122652[] = {o_60016, t_60017, me_60018, W9_60019}; invoke(t122651, NM(75), SITE(82099), t122652, uint32_t(4)); }); }); Value list5_60020 = t122650; 
Value E2_60021 = ({ const Value t122653 = self; ({ const Value t122654[] = {o_60016, W9_60019}; invoke(t122653, NM(1383), SITE(82100), t122654, uint32_t(2)); }); }); Value h4_60022 = ({ const Value t122655[] = {o_60016}; call(G.halfOf_1216, undefined, t122655, uint32_t(1)); }); Value z0_60023 = ({ const Value t122656 = self; ({ const Value t122657[] = {o_60016}; invoke(t122656, NM(139), SITE(82101), t122657, uint32_t(1)); }); });
Value best2_60024 = null;
for (Walk t122658(listed({Value(1.0), Value((-1.0))})); t122658.next();) { Value side8_60025 = t122658.now();
{
if (truthy(({ const Value t122660 = ({ const Value t122659 = get(E2_60021, NM(544), SITE(82102)); truthy(t122659) ? t122659 : get(self, NM(125), SITE(82103)); }); !truthy(t122660) ? t122660 : Value(!equal(side8_60025, get(o_60016, NM(145), SITE(82104)))); }))) {
continue;
}
Value end2_60026 = ({ const Value t122661 = self; ({ const Value t122662[] = {o_60016, side8_60025}; invoke(t122661, NM(208), SITE(82105), t122662, uint32_t(2)); }); });
for (Walk t122663(listed({Value(0.5), Value(0.3), Value(G.TIGHT2_1218)})); t122663.next();) { Value air_60027 = t122663.now();
{
Value want_60028 = (less(side8_60025, Value(0.0), 1) ? Value(((num(get(me_60018, NM(126), SITE(82106))) - num(h4_60022)) - num(air_60027))) : add(add(get(me_60018, NM(127), SITE(82107)), h4_60022), air_60027)); double z_60029 = (less(side8_60025, Value(0.0), 1) ? Jmin(num(want_60028), num(add(get(E2_60021, NM(432), SITE(82108)), h4_60022))) : Jmax(num(want_60028), (num(get(E2_60021, NM(431), SITE(82109))) - num(h4_60022))));
if ((less(side8_60025, Value(0.0), 1) ? less(Value(z_60029), end2_60026, 0) : less(Value(z_60029), end2_60026, 1))) {
continue;
}
Value slack_60030 = ({ const Value t122664 = self; ({ const Value t122665[] = {o_60016, z0_60023, Value(z_60029), h4_60022, list5_60020, Value(Jmin(num(air_60027), G.GAP_1217))}; invoke(t122664, NM(231), SITE(82110), t122665, uint32_t(6)); }); });
if (truthy(({ const bool t122668 = equal(slack_60030, null); t122668 ? Value(t122668) : ({ const Value t122666 = self; ({ const Value t122667[] = {o_60016, Value(z_60029), get(E2_60021, NM(433), SITE(82111))}; invoke(t122666, NM(2941), SITE(82112), t122667, uint32_t(3)); }); }); }))) {
continue;
}
Value u_60031 = ({ Value t122671 = ({ const Value t122669 = self; ({ const Value t122670[] = {o_60016, Value((z_60029 - num(z0_60023)))}; invoke(t122669, NM(2698), SITE(82113), t122670, uint32_t(2)); }); }); add(t122671, Value((!equal(side8_60025, get(o_60016, NM(145), SITE(82114))) ? 1.0 : 0.0))); });
if ((!truthy(best2_60024) || less(u_60031, get(best2_60024, NM(578), SITE(82115)), 0))) {
(void)(best2_60024 = made(SHAPE(1535), {Value(z_60029), slack_60030, u_60031, Value(true), Value(!equal(side8_60025, get(o_60016, NM(145), SITE(82116)))), get(self, NM(495), SITE(82117))}));
}
break;
}
}
}
}
return best2_60024;
}
// gone 31812
Value w9108(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_60361 = c[0]; Value half6_60362 = c[1]; Value rel_60363 = c[2]; 
return Value((less(d_60361, Value(0.0), 0) && (less(d_60361, Value((-num(half6_60362))), 0) || (less(rel_60363, Value(0.5), 1) && ((num(add(d_60361, half6_60362)) / num(rel_60363)) < 0.5)))));
}
// do 31818
Value w9110(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value beside7_60368 = c.fn->held_()[0]; const Value H6_60369 = c.fn->held_()[1]; const Value how_60365 = c.fn->held_()[2]; const Value why_60366 = c.fn->held_()[3];  Value q2_60370 = c[0]; 
if (truthy(({ const Value t123534 = beside7_60368; !truthy(t123534) ? t123534 : Value(({ Value t123533 = get(q2_60370, NM(78), SITE(82946)); less(t123533, Value(({ Value t123532 = get(get(self, NM(571), SITE(82947)), NM(78), SITE(82948)); (num(t123532) - (num(({ Value t123531 = get(q2_60370, NM(59), SITE(82949)); add(t123531, get(get(self, NM(571), SITE(82950)), NM(59), SITE(82951))); })) / 2.0)); })), 0); })); }))) {
return undefined;
}
(void)({ const Value t123535 = H6_60369; ({ const Value t123536[] = {q2_60370, ({ const Value t123537 = H6_60369; ({ const Value t123538[] = {how_60365}; invoke(t123537, NM(1400), SITE(82952), t123538, uint32_t(1)); }); }), why_60366}; invoke(t123535, NM(2861), SITE(82953), t123536, uint32_t(3)); }); });
(void)({ const double t123539 = Jmax(num(get(q2_60370, NM(225), SITE(82954))), 0.7); set(q2_60370, NM(225), Value(t123539), SITE(82955)); t123539; });
return undefined;
}
// fits 32950
Value w9202(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60859 = c[0]; 
for (Walk t125196(get(self, NM(204), SITE(84680))); t125196.next();) { Value q2_60860 = t125196.now();
if ((((({ Value t125197 = get(q2_60860, NM(145), SITE(84681)); equal(t125197, get(o_60859, NM(145), SITE(84682))); }) && !truthy(get(q2_60860, NM(562), SITE(84683)))) && ((std::fabs(({ Value t125198 = get(q2_60860, NM(54), SITE(84684)); (num(t125198) - num(get(o_60859, NM(54), SITE(84685)))); })) < 0.7) || (std::fabs(({ Value t125200 = ({ const Value t125199 = get(q2_60860, NM(543), SITE(84686)); !t125199.none() ? t125199 : get(q2_60860, NM(54), SITE(84687)); }); (num(t125200) - num(get(o_60859, NM(54), SITE(84688)))); })) < 0.3))) && !truthy(({ const Value t125202 = get(q2_60860, NM(169), SITE(84689)); !truthy(t125202) ? t125202 : Value(({ Value t125201 = get(q2_60860, NM(169), SITE(84690)); equal(t125201, get(o_60859, NM(169), SITE(84691))); })); })))) {
{
double d_60861 = ({ double t125204 = ({ Value t125203 = get(q2_60860, NM(78), SITE(84692)); (num(t125203) - num(get(o_60859, NM(78), SITE(84693)))); }); (t125204 * num(get(o_60859, NM(145), SITE(84694)))); }); double g_60862 = (std::fabs(d_60861) - (num(({ Value t125205 = get(q2_60860, NM(59), SITE(84695)); add(t125205, get(o_60859, NM(59), SITE(84696))); })) / 2.0)); double dv3_60863 = ((d_60861 > 0.0) ? ({ Value t125206 = get(o_60859, NM(188), SITE(84697)); (num(t125206) - num(get(q2_60860, NM(188), SITE(84698)))); }) : ({ Value t125207 = get(q2_60860, NM(188), SITE(84699)); (num(t125207) - num(get(o_60859, NM(188), SITE(84700)))); }));
if ((g_60862 < ((9.0 + (0.5 * ({ Value t125208 = get(o_60859, NM(188), SITE(84701)); Jmin(num(t125208), num(get(q2_60860, NM(188), SITE(84702)))); }))) + ((dv3_60863 > 0.0) ? ((dv3_60863 * dv3_60863) / 3.0) : 0.0)))) {
return Value(false);
}
}
}
}
return Value(true);
}
// function 35791
Value w9416(const Call& c) { Globals& G = *now_; (void)c;     Value __61617 = c[0]; Value i_61618 = c[1]; 
double x_61619 = ((-0.8) + (1.45 * num(({ const Value t127381[] = {Value(5.0), i_61618}; call(G.hash_264, undefined, t127381, uint32_t(2)); })))); double y_61620 = (0.42 + (0.58 * num(({ const Value t127382[] = {Value(6.0), i_61618}; call(G.hash_264, undefined, t127382, uint32_t(2)); })))); double r_61621 = (0.016 + (0.05 * Jpow(num(({ const Value t127383[] = {Value(7.0), i_61618}; call(G.hash_264, undefined, t127383, uint32_t(2)); })), 2.0)));
return glue({TX(264), Value((x_61619 - r_61621)), TX(235), Value(y_61620), TX(248), Value(r_61621), TX(235), Value(r_61621), TX(2718), Value((2.0 * r_61621)), TX(7123), Value(r_61621), TX(235), Value(r_61621), TX(2718), Value(((-2.0) * r_61621)), TX(7124)});
}
// postOff 38691
Value w9462(const Call& c) { Globals& G = *now_; (void)c;     Value q2_61809 = c[0]; Value side8_61810 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t127693[] = {q2_61809, side8_61810}; call(G.paved_1436, undefined, t127693, uint32_t(2)); })))));
}
// function 39186
Value w9540(const Call& c) { (void)c;   const Value home2_62104 = c.fn->held_()[0];  Value q5_62130 = c[0]; 
return Value(!equal(q5_62130, home2_62104));
}
// function 39814
Value w9587(const Call& c) { (void)c;   const Value x02_62254 = c.fn->held_()[0]; const Value x12_62255 = c.fn->held_()[1];  Value y_62257 = c[0]; 
return listed({listed({x02_62254, y_62257}), listed({x12_62255, y_62257})});
}
// v 39946
double f9599(double u_62349, double t_62339, Value n3_62346) { 
return (0.1 * std::sin(num(add(Value((t_62339 + (u_62349 * 2.4))), n3_62346))));
}
// kiosk 39969
Value w9603(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62363 = c[0]; Value i_62364 = c[1]; Value B13_62365 = c[2]; Value T6_62366 = c[3]; 
Value P15_62367 = get(T6_62366, NM(832), SITE(88286)); const Value t129157 = K2_62363; needObject(t129157); Value L5_62368 = get(t129157, NM(192), SITE(88287)); Value tile2_62369 = (truthy(double(i32(num(get(i_62364, NM(137), SITE(88288)))) & i32(1.0))) ? listed({Value(127.0), Value(167.0), Value(154.0)}) : listed({Value(216.0), Value(196.0), Value(150.0)})); Value ochre_62370 = ({ Value t129158 = listed({listed({Value(214.0), Value(168.0), Value(104.0)}), listed({Value(206.0), Value(140.0), Value(104.0)}), listed({Value(226.0), Value(196.0), Value(140.0)})}); element(t129158, Jmod(num(get(i_62364, NM(137), SITE(88289))), 3.0)); }); Value green4_62371 = listed({Value(74.0), Value(104.0), Value(84.0)});
(void)({ const Value t129159 = B13_62365; ({ const Value t129160[] = {Value(5.9), Value(0.0), Value(8.2), Value(7.2), ({ const Value t129161[] = {ochre_62370}; call(P15_62367, undefined, t129161, uint32_t(1)); })}; invoke(t129159, NM(245), SITE(88290), t129160, uint32_t(5)); }); });
(void)({ const Value t129162 = B13_62365; ({ const Value t129163[] = {listed({listed({Value(5.3), Value(7.0)}), listed({Value(6.6), Value(8.6)}), listed({Value(13.4), Value(8.6)}), listed({Value(14.7), Value(7.0)})}), ({ const Value t129164[] = {K2_62363, T6_62366, listed({Value(172.0), Value(98.0), Value(68.0)})}; call(G.top_1525, undefined, t129164, uint32_t(3)); })}; invoke(t129162, NM(307), SITE(88291), t129163, uint32_t(2)); }); });
(void)({ const Value t129165 = B13_62365; ({ const Value t129166[] = {Value(7.2), Value(8.0), Value(0.7), Value(1.3), ({ const Value t129167[] = {listed({Value(190.0), Value(130.0), Value(96.0)})}; call(P15_62367, undefined, t129167, uint32_t(1)); })}; invoke(t129165, NM(245), SITE(88292), t129166, uint32_t(5)); }); });
{ double f3_62372 = 0.0;
for (; (f3_62372 < 2.0); (f3_62372 = (f3_62372 + 1.0))) {
{ double e_62373 = 0.0;
for (; (e_62373 < 3.0); (e_62373 = (e_62373 + 1.0))) {
{
double x_62374 = (6.9 + (e_62373 * 2.45)); double y_62375 = (1.0 + (f3_62372 * 3.0));
(void)({ const Value t129170 = B13_62365; ({ const Value t129171[] = {Value(x_62374), Value(y_62375), Value(1.0), Value(1.7), ({ const Value t129172[] = {K2_62363, T6_62366, ({ const Value t129173[] = {get(i_62364, NM(137), SITE(88293)), Value(e_62373), Value((f3_62372 + 3.0))}; call(G.hash_264, undefined, t129173, uint32_t(3)); })}; call(G.lit4_1521, undefined, t129172, uint32_t(3)); })}; invoke(t129170, NM(245), SITE(88294), t129171, uint32_t(5)); }); });
for (Walk t129174(listed({Value((-0.46)), Value(1.0)})); t129174.next();) { Value u_62376 = t129174.now();
(void)({ const Value t129175 = B13_62365; ({ const Value t129176[] = {add(Value(x_62374), u_62376), Value(y_62375), Value(0.46), Value(1.7), ({ const Value t129177[] = {green4_62371}; call(P15_62367, undefined, t129177, uint32_t(1)); })}; invoke(t129175, NM(245), SITE(88295), t129176, uint32_t(5)); }); });
}
}
} }
} }
(void)({ const Value t129178 = B13_62365; ({ const Value t129179[] = {Value(6.6), Value(3.66), Value(2.6), Value(0.14), ({ const Value t129180[] = {listed({Value(176.0), Value(170.0), Value(156.0)})}; call(P15_62367, undefined, t129180, uint32_t(1)); })}; invoke(t129178, NM(245), SITE(88296), t129179, uint32_t(5)); }); });
if (less(get(B13_62365, NM(265), SITE(88297)), Value(5.0), 1)) {
(void)({ const Value t129181 = B13_62365; ({ const Value t129182[] = {({ const Value t129183[] = {Value(3.8), Value(4.6), Value(6.7), Value(9.2), Value(0.3)}; call(G.cols_1524, undefined, t129183, uint32_t(5)); }), Value(0.8), Value(0.9), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t129181, NM(276), SITE(88298), t129182, uint32_t(4)); }); });
}
(void)({ const Value t129184 = B13_62365; ({ const Value t129185[] = {Value((-4.8)), Value(0.0), Value(10.7), Value(3.5), ({ const Value t129186[] = {tile2_62369}; call(P15_62367, undefined, t129186, uint32_t(1)); })}; invoke(t129184, NM(245), SITE(88299), t129185, uint32_t(5)); }); });
if (less(get(B13_62365, NM(265), SITE(88300)), Value(6.0), 1)) {
(void)({ const Value t129187 = B13_62365; ({ const Value t129188[] = {({ const Value t129189[] = {Value(0.0), Value(3.5), Value((-4.5)), Value(5.8), Value(0.28)}; call(G.cols_1524, undefined, t129189, uint32_t(5)); }), Value(0.6), Value(0.3)}; invoke(t129187, NM(276), SITE(88301), t129188, uint32_t(3)); }); });
}
(void)({ const Value t129190 = B13_62365; ({ const Value t129191[] = {Value((-5.5)), Value(3.45), Value(11.6), Value(0.34), ({ const Value t129192[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(P15_62367, undefined, t129192, uint32_t(1)); })}; invoke(t129190, NM(245), SITE(88302), t129191, uint32_t(5)); }); });
(void)({ const Value t129193 = T6_62366; ({ const Value t129194[] = {B13_62365}; invoke(t129193, NM(430), SITE(88303), t129194, uint32_t(1)); }); });
for (Walk t129195(listed({listed({Value((-4.1)), Value(0.8), Value(4.3), Value(1.8)}), listed({Value(2.3), Value(0.8), Value(3.0), Value(1.8)})})); t129195.next();) { const Value t129196 = listOf(t129195.now()); Value x_62377 = element(t129196, 0.0); Value y_62378 = element(t129196, 1.0); Value w_62379 = element(t129196, 2.0); Value h4_62380 = element(t129196, 3.0);
for (Walk t129197(listed({listed({x_62377, y_62378, Value(1.0), Value(1.0)}), listed({add(x_62377, w_62379), y_62378, Value((-1.0)), Value(1.0)}), listed({x_62377, add(y_62378, h4_62380), Value(1.0), Value((-1.0))}), listed({add(x_62377, w_62379), add(y_62378, h4_62380), Value((-1.0)), Value((-1.0))})})); t129197.next();) { const Value t129198 = listOf(t129197.now()); Value u_62381 = element(t129198, 0.0); Value v_62382 = element(t129198, 1.0); Value a2_62383 = element(t129198, 2.0); Value b_62384 = element(t129198, 3.0);
(void)({ const Value t129199 = B13_62365; ({ const Value t129200[] = {listed({listed({u_62381, v_62382}), listed({add(u_62381, Value((num(a2_62383) * 0.3))), v_62382}), listed({add(u_62381, Value((num(a2_62383) * 0.09))), add(v_62382, Value((num(b_62384) * 0.09)))}), listed({u_62381, add(v_62382, Value((num(b_62384) * 0.3)))})}), ({ const Value t129201[] = {tile2_62369}; call(P15_62367, undefined, t129201, uint32_t(1)); }), Value(false)}; invoke(t129199, NM(307), SITE(88304), t129200, uint32_t(3)); }); });
}
}
(void)({ const Value t129202 = B13_62365; ({ const Value t129203[] = {Value((-4.6)), Value(2.72), Value(5.0), Value(0.62), ({ const Value t129204[] = {listed({Value(46.0), Value(76.0), Value(70.0)})}; call(P15_62367, undefined, t129204, uint32_t(1)); })}; invoke(t129202, NM(245), SITE(88305), t129203, uint32_t(5)); }); });
(void)({ const Value t129205[] = {K2_62363, B13_62365, T6_62366, TX(7170), Value((-2.1)), Value(2.86), Value(0.46), listed({Value(244.0), Value(236.0), Value(212.0)})}; call(G.say2_1522, undefined, t129205, uint32_t(8)); });
(void)({ const Value t129206 = B13_62365; ({ const Value t129207[] = {Value(5.2), Value(1.3), Value(0.55), Value(0.9), ({ const Value t129208 = K2_62363; ({ const Value t129209[] = {({ const Value t129210 = K2_62363; ({ const Value t129211[] = {({ const Value t129212[] = {listed({Value(40.0), Value(70.0), Value(130.0)})}; call(P15_62367, undefined, t129212, uint32_t(1)); }), listed({Value(90.0), Value(130.0), Value(220.0)}), Value((0.6 * num(get(L5_62368, NM(224), SITE(88306)))))}; invoke(t129210, NM(264), SITE(88307), t129211, uint32_t(3)); }); })}; invoke(t129208, NM(263), SITE(88308), t129209, uint32_t(1)); }); })}; invoke(t129206, NM(245), SITE(88309), t129207, uint32_t(5)); }); });
(void)({ const Value t129213 = B13_62365; ({ const Value t129214[] = {TX(481), Value(5.48), Value(1.45), Value(0.6), ({ const Value t129215 = K2_62363; ({ const Value t129216[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t129215, NM(263), SITE(88310), t129216, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t129213, NM(39), SITE(88311), t129214, uint32_t(7)); }); });
if (!truthy(get(T6_62366, NM(442), SITE(88312)))) {
{
for (Walk t129217(listed({listed({Value((-6.6)), Value(1.0)}), listed({Value((-7.8)), Value((-1.0))})})); t129217.next();) { const Value t129218 = listOf(t129217.now()); Value x_62385 = element(t129218, 0.0); Value d_62386 = element(t129218, 1.0);
{
(void)({ const Value t129219 = B13_62365; ({ const Value t129220[] = {listed({listed({listed({x_62385, Value(0.0)}), listed({add(x_62385, Value(0.04)), Value(0.46)})}), listed({listed({add(x_62385, Value(0.46)), Value(0.0)}), listed({add(x_62385, Value(0.44)), Value(0.46)})})}), Value(1.2), Value(1.0), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t129219, NM(276), SITE(88313), t129220, uint32_t(4)); }); });
(void)({ const Value t129221 = B13_62365; ({ const Value t129222[] = {x_62385, Value(0.44), Value(0.5), Value(0.08), ({ const Value t129223[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_62367, undefined, t129223, uint32_t(1)); })}; invoke(t129221, NM(245), SITE(88314), t129222, uint32_t(5)); }); });
(void)({ const Value t129224 = B13_62365; ({ const Value t129225[] = {(less(d_62386, Value(0.0), 1) ? x_62385 : add(x_62385, Value(0.42))), Value(0.5), Value(0.08), Value(0.5), ({ const Value t129226[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(P15_62367, undefined, t129226, uint32_t(1)); })}; invoke(t129224, NM(245), SITE(88315), t129225, uint32_t(5)); }); });
}
}
(void)({ const Value t129227 = B13_62365; ({ const Value t129228[] = {Value((-7.05)), Value(0.0), Value(0.3), Value(0.62), ({ const Value t129229[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; call(P15_62367, undefined, t129229, uint32_t(1)); })}; invoke(t129227, NM(245), SITE(88316), t129228, uint32_t(5)); }); });
(void)({ const Value t129230 = B13_62365; ({ const Value t129231[] = {Value((-9.6)), Value(0.26), Value(0.26), ({ const Value t129232[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_62367, undefined, t129232, uint32_t(1)); })}; invoke(t129230, NM(262), SITE(88317), t129231, uint32_t(4)); }); });
(void)({ const Value t129233 = B13_62365; ({ const Value t129234[] = {Value((-10.9)), Value(0.26), Value(0.26), ({ const Value t129235[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; call(P15_62367, undefined, t129235, uint32_t(1)); })}; invoke(t129233, NM(262), SITE(88318), t129234, uint32_t(4)); }); });
(void)({ const Value t129236 = B13_62365; ({ const Value t129237[] = {listed({listed({Value((-11.2)), Value(0.4)}), listed({Value((-11.0)), Value(0.9)}), listed({Value((-10.5)), Value(0.86)}), listed({Value((-10.2)), Value(0.42)}), listed({Value((-9.8)), Value(0.42)}), listed({Value((-9.7)), Value(1.1)}), listed({Value((-9.5)), Value(1.1)}), listed({Value((-9.4)), Value(0.4)})}), ({ const Value t129238[] = {listed({Value(126.0), Value(168.0), Value(160.0)})}; call(P15_62367, undefined, t129238, uint32_t(1)); })}; invoke(t129236, NM(307), SITE(88319), t129237, uint32_t(2)); }); });
(void)({ const Value t129239 = B13_62365; ({ const Value t129240[] = {Value((-11.1)), Value(0.88), Value(0.75), Value(0.13), ({ const Value t129241[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; call(P15_62367, undefined, t129241, uint32_t(1)); })}; invoke(t129239, NM(245), SITE(88320), t129240, uint32_t(5)); }); });
}
}
(void)({ const Value t129242[] = {B13_62365, T6_62366, Value((-5.8)), Value(0.9), listed({Value(60.0), Value(92.0), Value(120.0)}), listed({Value(214.0), Value(104.0), Value(130.0)})}; call(G.pot_1527, undefined, t129242, uint32_t(6)); });
return undefined;
}
// seats2 44151
Value w9747(const Call& c) { Globals& G = *now_; (void)c;     Value T6_62972 = c[0]; 
return listed({listed({Value(({ Value t131394 = get(T6_62972, NM(7), SITE(89997)); (num(t131394) - G.SEAT2_1561); })), Value((G.TZ_1562 - 0.04)), Value(1.0)}), listed({({ Value t131395 = get(T6_62972, NM(7), SITE(89998)); add(t131395, Value(G.SEAT2_1561)); }), Value((G.TZ_1562 - 0.04)), Value((-1.0))}), listed({Value((({ Value t131396 = get(T6_62972, NM(7), SITE(89999)); (num(t131396) - G.SEAT2_1561); }) - 0.16)), Value((G.TZ_1562 + 0.42)), Value(1.0)}), listed({add(({ Value t131397 = get(T6_62972, NM(7), SITE(90000)); add(t131397, Value(G.SEAT2_1561)); }), Value(0.16)), Value((G.TZ_1562 + 0.42)), Value((-1.0))})});
}
// function 46340
Value w9833(const Call& c) { (void)c;   const Value q2_63208 = c.fn->held_()[0]; const Value S37_63199 = c.fn->held_()[1];   
return ({ const Value t133031 = ({ const Value t133030 = ({ const Value t133028 = q2_63208; ({ const Value t133029[] = {Value(function(w9834, "", 1, {}, 2))}; invoke(t133028, NM(331), SITE(91160), t133029, uint32_t(1)); }); }); truthy(t133030) ? t133030 : get(get(S37_63199, NM(586), SITE(91161)), NM(972), SITE(91162)); }); truthy(t133031) ? t133031 : Value(less(get(get(S37_63199, NM(586), SITE(91163)), NM(1115), SITE(91164)), Value(0.6), 1)); });
}
// function 46556
Value w9856(const Call& c) { (void)c;     Value a2_63279 = c[0]; 
return Value(({ const double t133483 = 1.0; set(a2_63279, NM(145), Value(t133483), SITE(91482)); t133483; }));
}
// step 47932
Value w9948(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st6_63588 = c[0]; 
Value dt_63589 = ({ const Value t134532[] = {Value(({ Value t134534 = get(st6_63588, NM(154), SITE(92362)); (num(t134534) - num(({ const Value t134533 = get(self, NM(154), SITE(92363)); !t134533.none() ? t134533 : get(st6_63588, NM(154), SITE(92364)); }))); })), Value(0.0), Value(0.1)}; call(G.clamp7_1650, undefined, t134532, uint32_t(3)); });
(void)({ const Value t134535 = get(st6_63588, NM(154), SITE(92365)); set(self, NM(154), t134535, SITE(92366)); t134535; });
(void)({ const Value t134536 = get(st6_63588, NM(1098), SITE(92367)); set(self, NM(1098), t134536, SITE(92368)); t134536; });
(void)({ const Value t134538 = ({ const Value t134537 = get(st6_63588, NM(586), SITE(92369)); truthy(t134537) ? t134537 : get(self, NM(586), SITE(92370)); }); set(self, NM(586), t134538, SITE(92371)); t134538; });
if (truthy(({ const Value t134540 = get(st6_63588, NM(1098), SITE(92372)); !truthy(t134540) ? t134540 : Value(({ Value t134539 = get(get(st6_63588, NM(1098), SITE(92373)), NM(78), SITE(92374)); !equal(t134539, get(self, NM(54), SITE(92375))); })); }))) {
{
(void)({ const Value t134541 = get(get(st6_63588, NM(1098), SITE(92376)), NM(78), SITE(92377)); set(self, NM(54), t134541, SITE(92378)); t134541; });
(void)({ const Value t134543 = ({ const Value t134542[] = {get(self, NM(4), SITE(92379)), get(get(st6_63588, NM(1098), SITE(92380)), NM(78), SITE(92381))}; call(G.wearAt_364, undefined, t134542, uint32_t(2)); }); set(self, NM(156), t134543, SITE(92382)); t134543; });
(void)({ const Value t134545 = (truthy(get(get(self, NM(4), SITE(92386)), NM(118), SITE(92387))) ? ({ const Value t134544[] = {get(self, NM(4), SITE(92383)), get(get(st6_63588, NM(1098), SITE(92384)), NM(78), SITE(92385))}; call(G.peopleAt_342, undefined, t134544, uint32_t(2)); }) : TX(2)); set(self, NM(161), t134545, SITE(92388)); t134545; });
}
}
Value far8_63590 = ({ const Value t134546 = get(st6_63588, NM(348), SITE(92389)); !truthy(t134546) ? t134546 : Value((less(element(get(st6_63588, NM(348), SITE(92390)), 0.0), Value(45.0), 1) || less(element(get(st6_63588, NM(348), SITE(92391)), 1.0), Value((-45.0)), 0))); });
if (truthy(get(st6_63588, NM(348), SITE(92392)))) {
(void)({ const Value t134549 = (truthy(({ const bool t134548 = ({ Value t134547 = get(st6_63588, NM(633), SITE(92395)); equal(t134547, ({ 0.0; undefined; })); }); t134548 ? Value(t134548) : far8_63590; })) ? null : made(SHAPE(1662), {get(st6_63588, NM(633), SITE(92393)), get(st6_63588, NM(314), SITE(92394))})); set(self, NM(633), t134549, SITE(92396)); t134549; });
}
(void)({ const Value t134550 = (truthy(far8_63590) ? listed({Value((-14.0)), Value(15.0)}) : get(st6_63588, NM(348), SITE(92397))); set(self, NM(348), t134550, SITE(92398)); t134550; });
(void)({ const Value t134553 = (truthy(({ const Value t134552 = get(st6_63588, NM(1023), SITE(92400)); !truthy(t134552) ? t134552 : Value(less(({ const Value t134551[] = {get(get(st6_63588, NM(1023), SITE(92401)), NM(7), SITE(92402))}; call(G.abs7_1646, undefined, t134551, uint32_t(1)); }), Value(32.0), 0)); })) ? get(st6_63588, NM(1023), SITE(92399)) : null); set(self, NM(1023), t134553, SITE(92403)); t134553; });
(void)({ const Value t134556 = (truthy(({ const Value t134555 = get(st6_63588, NM(1023), SITE(92405)); !truthy(t134555) ? t134555 : Value(less(({ const Value t134554[] = {get(get(st6_63588, NM(1023), SITE(92406)), NM(7), SITE(92407))}; call(G.abs7_1646, undefined, t134554, uint32_t(1)); }), Value(150.0), 0)); })) ? get(st6_63588, NM(1023), SITE(92404)) : null); set(self, NM(2620), t134556, SITE(92408)); t134556; });
(void)({ const Value t134560 = (truthy(({ const Value t134559 = get(self, NM(2620), SITE(92410)); !truthy(t134559) ? t134559 : Value(less(({ const Value t134557[] = {({ const Value t134558 = get(st6_63588, NM(188), SITE(92411)); truthy(t134558) ? t134558 : Value(0.0); })}; call(G.abs7_1646, undefined, t134557, uint32_t(1)); }), Value(0.1), 1)); })) ? get(st6_63588, NM(188), SITE(92409)) : Value(0.0)); set(self, NM(574), t134560, SITE(92412)); t134560; });
if (!truthy(get(st6_63588, NM(1098), SITE(92413)))) {
{
if (truthy(({ const Value t134561 = lengthOf(get(self, NM(3067), SITE(92414)), SITE(92415)); truthy(t134561) ? t134561 : lengthOf(get(self, NM(12), SITE(92416)), SITE(92417)); }))) {
(void)({ const Value t134562 = self; invoke(t134562, NM(199), SITE(92418), nullptr, uint32_t(0)); });
}
(void)({ const Value t134563 = null; set(self, NM(1269), t134563, SITE(92419)); t134563; });
return undefined;
}
}
if (({ Value t134564 = get(self, NM(1269), SITE(92420)); !equal(t134564, get(get(st6_63588, NM(1098), SITE(92421)), NM(78), SITE(92422))); })) {
{
(void)({ const Value t134565 = self; invoke(t134565, NM(199), SITE(92423), nullptr, uint32_t(0)); });
(void)({ const Value t134566 = get(get(st6_63588, NM(1098), SITE(92424)), NM(78), SITE(92425)); set(self, NM(1269), t134566, SITE(92426)); t134566; });
(void)({ const double t134567 = 0.0; set(self, NM(1254), Value(t134567), SITE(92427)); t134567; });
(void)({ const Value t134568 = self; invoke(t134568, NM(1101), SITE(92428), nullptr, uint32_t(0)); });
}
}
if (!truthy(dt_63589)) {
return undefined;
}
(void)({ const Value t134569 = self; const Value t134571 = get(t134569, NM(153), SITE(92429)); const Value t134572 = add(t134571, dt_63589); set(t134569, NM(153), t134572, SITE(92430)); t134572; });
if (truthy(get(st6_63588, NM(151), SITE(92431)))) {
(void)({ const Value t134573 = self; const Value t134575 = get(t134573, NM(1254), SITE(92432)); const Value t134576 = add(t134575, dt_63589); set(t134573, NM(1254), t134576, SITE(92433)); t134576; });
} else {
if (less(({ const Value t134577[] = {get(st6_63588, NM(188), SITE(92434))}; call(G.abs7_1646, undefined, t134577, uint32_t(1)); }), Value(2.0), 1)) {
(void)({ const Value t134579 = ({ const Value t134578[] = {Value(0.0), Value((num(get(self, NM(1254), SITE(92435))) - num(dt_63589)))}; call(G.max8_1645, undefined, t134578, uint32_t(2)); }); set(self, NM(1254), t134579, SITE(92436)); t134579; });
}
}
for (Walk t134580(get(get(self, NM(1512), SITE(92437)), NM(204), SITE(92438))); t134580.next();) { Value g_63591 = t134580.now();
if (truthy(({ const Value t134581 = get(g_63591, NM(1354), SITE(92439)); !truthy(t134581) ? t134581 : Value(less(get(g_63591, NM(153), SITE(92440)), Value(0.8), 3)); }))) {
{
(void)({ const bool t134582 = false; set(g_63591, NM(1354), Value(t134582), SITE(92441)); t134582; });
(void)({ const Value t134586 = ({ const Value t134583[] = {({ const Value t134584 = get(self, NM(330), SITE(92442)); truthy(t134584) ? t134584 : Value(0.0); }), Value((9.0 + (10.0 * num(({ const Value t134585 = self; invoke(t134585, NM(1347), SITE(92443), nullptr, uint32_t(0)); })))))}; call(G.max8_1645, undefined, t134583, uint32_t(2)); }); set(self, NM(330), t134586, SITE(92444)); t134586; });
Value S37_63592 = ({ const Value t134587[] = {self, made(SHAPE(1663), {TX(7230), Value(0.0), Value(true)}), made(SHAPE(275), {Value(({ Value t134588 = get(g_63591, NM(78), SITE(92445)); (num(t134588) - num(get(get(st6_63588, NM(1098), SITE(92446)), NM(78), SITE(92447)))); })), Value((30.0 - num(get(g_63591, NM(742), SITE(92448)))))})}; construct(G.Scene_1660, t134587, uint32_t(3)); });
(void)({ const Value t134589 = get(S37_63592, NM(1503), SITE(92449)); ({ const Value t134590[] = {g_63591}; invoke(t134589, NM(2), SITE(92450), t134590, uint32_t(1)); }); });
(void)({ const Value t134591 = S37_63592; set(g_63591, NM(2161), t134591, SITE(92451)); t134591; });
(void)({ const Value t134592 = self; ({ const Value t134593[] = {S37_63592, ({ const Value t134594[] = {S37_63592, ({ const Value t134595 = S37_63592; ({ const Value t134596[] = {g_63591}; invoke(t134595, NM(3063), SITE(92452), t134596, uint32_t(1)); }); })}; call(G.visit_7139, undefined, t134594, uint32_t(2)); })}; invoke(t134592, NM(362), SITE(92453), t134593, uint32_t(2)); }); });
}
}
}
{ Value i_63593 = lengthOf(get(self, NM(3067), SITE(92454)), SITE(92455));
for (; truthy(({ const double t134598 = num(i_63593); i_63593 = Value((t134598 - 1.0)); t134598; })); ) {
{
Value S37_63594 = ({ Value t134599 = get(self, NM(3067), SITE(92456)); element(t134599, i_63593); });
Value on13_63595 = undefined;
{ try {
(void)(on13_63595 = ({ const Value t134601 = S37_63594; ({ const Value t134602[] = {dt_63589}; invoke(t134601, NM(441), SITE(92457), t134602, uint32_t(1)); }); }));
}
 catch (Thrown& t134600) { (void)t134600; Value e_63596 = t134600.v;
(void)(on13_63595 = Value(false));
if (truthy(get(self, NM(3068), SITE(92458)))) {
throw Thrown{({ const Value t134603 = global(NM(51), SITE(92459)); ({ const Value t134604[] = {e_63596, made(SHAPE(1664), {get(get(S37_63594, NM(1065), SITE(92460)), NM(50), SITE(92461))})}; invoke(t134603, NM(470), SITE(92462), t134604, uint32_t(2)); }); })};
}
(void)({ const Value t134605 = global(NM(2462), SITE(92463)); ({ const Value t134606[] = {TX(7231), get(get(S37_63594, NM(1065), SITE(92464)), NM(50), SITE(92465)), e_63596}; invoke(t134605, NM(32), SITE(92466), t134606, uint32_t(3)); }); });
} }
if (!truthy(on13_63595)) {
(void)({ const Value t134607 = self; ({ const Value t134608[] = {S37_63594}; invoke(t134607, NM(76), SITE(92467), t134608, uint32_t(1)); }); });
}
}
} }
if (truthy(get(self, NM(430), SITE(92468)))) {
{
(void)({ const Value t134609 = get(self, NM(430), SITE(92469)); ({ const Value t134610[] = {dt_63589}; invoke(t134609, NM(441), SITE(92470), t134610, uint32_t(1)); }); });
{ try {
(void)({ const Value t134612 = get(self, NM(3069), SITE(92471)); ({ const Value t134613[] = {dt_63589}; invoke(t134612, NM(441), SITE(92472), t134613, uint32_t(1)); }); });
}
 catch (Thrown& t134611) { (void)t134611; Value e_63597 = t134611.v;
if (truthy(get(self, NM(3068), SITE(92473)))) {
throw Thrown{({ const Value t134614 = global(NM(51), SITE(92474)); ({ const Value t134615[] = {e_63597, made(SHAPE(1664), {TX(1493)})}; invoke(t134614, NM(470), SITE(92475), t134615, uint32_t(2)); }); })};
}
(void)({ const Value t134616 = global(NM(2462), SITE(92476)); ({ const Value t134617[] = {TX(1493), e_63597}; invoke(t134616, NM(32), SITE(92477), t134617, uint32_t(2)); }); });
(void)({ const Value t134619 = ({ const Value t134618 = null; set(self, NM(430), t134618, SITE(92478)); t134618; }); set(self, NM(3069), t134619, SITE(92479)); t134619; });
} }
}
}
if (truthy(get(self, NM(574), SITE(92480)))) {
{
for (Walk t134620(get(self, NM(3067), SITE(92481))); t134620.next();) { Value S37_63598 = t134620.now();
for (Walk t134621(get(S37_63598, NM(204), SITE(92482))); t134621.next();) { Value a2_63599 = t134621.now();
if (truthy(({ const bool t134624 = ((((!truthy(get(a2_63599, NM(1105), SITE(92483))) && !truthy(get(a2_63599, NM(419), SITE(92484)))) && !truthy(get(a2_63599, NM(1120), SITE(92485)))) && !less(get(a2_63599, NM(614), SITE(92486)), Value(0.3), 1)) && !equal(get(a2_63599, NM(57), SITE(92487)), TX(986))); !t134624 ? Value(t134624) : ({ const Value t134622 = self; ({ const Value t134623[] = {get(a2_63599, NM(7), SITE(92488)), get(a2_63599, NM(139), SITE(92489))}; invoke(t134622, NM(3066), SITE(92490), t134623, uint32_t(2)); }); }); }))) {
{
double u_63600 = ({ Value t134627 = get(a2_63599, NM(139), SITE(92491)); (num(t134627) - num(({ const Value t134625 = self; ({ const Value t134626[] = {get(a2_63599, NM(7), SITE(92492))}; invoke(t134625, NM(558), SITE(92493), t134626, uint32_t(1)); }); }))); }); Value e_63601 = ({ const Value t134628[] = {Value(0.0), Value((({ Value t134631 = ({ const Value t134629[] = {Value(({ Value t134630 = get(a2_63599, NM(7), SITE(92494)); (num(t134630) - num(get(get(self, NM(2620), SITE(92495)), NM(7), SITE(92496)))); }))}; call(G.abs7_1646, undefined, t134629, uint32_t(1)); }); (num(t134631) - (num(get(get(self, NM(2620), SITE(92497)), NM(59), SITE(92498))) / 2.0)); }) - 0.6))}; call(G.max8_1645, undefined, t134628, uint32_t(2)); }); Value v_63602 = ({ const Value t134632[] = {Value(({ double t134636 = (1.45 - num(({ const Value t134633[] = {Value(u_63600)}; call(G.abs7_1646, undefined, t134633, uint32_t(1)); }))); (t134636 / num(({ const Value t134634[] = {Value(0.25), Value(((num(e_63601) / num(({ const Value t134635[] = {get(self, NM(574), SITE(92499))}; call(G.abs7_1646, undefined, t134635, uint32_t(1)); }))) - 0.3))}; call(G.max8_1645, undefined, t134634, uint32_t(2)); }))); })), Value(2.2), Value(4.5)}; call(G.clamp7_1650, undefined, t134632, uint32_t(3)); }); double q2_63603 = (num(v_63602) * num(dt_63589));
(void)({ const Value t134637 = a2_63599; const Value t134639 = get(t134637, NM(139), SITE(92500)); const Value t134640 = add(t134639, Value((((u_63600 < 0.0) ? (-1.0) : 1.0) * q2_63603))); set(t134637, NM(139), t134640, SITE(92501)); t134640; });
(void)({ const Value t134643 = ({ const Value t134641[] = {({ const Value t134642 = get(a2_63599, NM(2877), SITE(92502)); truthy(t134642) ? t134642 : Value(0.0); }), Value((num(dt_63589) * 1.5))}; call(G.max8_1645, undefined, t134641, uint32_t(2)); }); set(a2_63599, NM(2877), t134643, SITE(92503)); t134643; });
if (({ Value t134644 = get(a2_63599, NM(142), SITE(92504)); !equal(t134644, ({ 0.0; undefined; })); })) {
(void)({ const Value t134645 = a2_63599; ({ const Value t134646[] = {Value(q2_63603), v_63602}; invoke(t134645, NM(1833), SITE(92505), t134646, uint32_t(2)); }); });
}
}
}
}
}
}
}
(void)({ const Value t134649 = ({ const Value t134647 = get(self, NM(12), SITE(92506)); ({ const Value t134648[] = {Value(function(w9949, "", 1, {self}, 2))}; invoke(t134647, NM(53), SITE(92507), t134648, uint32_t(1)); }); }); set(self, NM(12), t134649, SITE(92508)); t134649; });
(void)({ const bool t134650 = false; set(get(self, NM(1512), SITE(92509)), NM(508), Value(t134650), SITE(92510)); t134650; });
if (truthy(({ const Value t134651 = get(st6_63588, NM(151), SITE(92511)); !truthy(t134651) ? t134651 : Value(less(get(self, NM(1254), SITE(92512)), Value(1.5), 1)); }))) {
(void)({ const Value t134652 = self; ({ const Value t134653[] = {dt_63589}; invoke(t134652, NM(1403), SITE(92513), t134653, uint32_t(1)); }); });
}
for (Walk t134654(get(self, NM(3067), SITE(92514))); t134654.next();) { Value S37_63605 = t134654.now();
for (Walk t134655(get(S37_63605, NM(204), SITE(92515))); t134655.next();) { Value a2_63606 = t134655.now();
if (!truthy(get(a2_63606, NM(3070), SITE(92516)))) {
{
(void)({ const double t134656 = 1.0; set(a2_63606, NM(3070), Value(t134656), SITE(92517)); t134656; });
if (truthy(({ const Value t134658 = ({ const Value t134657 = get(a2_63606, NM(1105), SITE(92518)); truthy(t134657) ? t134657 : get(a2_63606, NM(419), SITE(92519)); }); truthy(t134658) ? t134658 : get(a2_63606, NM(1120), SITE(92520)); }))) {
continue;
}
double sg_63607 = (({ Value t134660 = get(a2_63606, NM(7), SITE(92521)); less(t134660, Value((num(({ Value t134659 = element(get(self, NM(348), SITE(92522)), 0.0); add(t134659, element(get(self, NM(348), SITE(92523)), 1.0)); })) / 2.0)), 0); }) ? (-1.0) : 1.0);
{ double n3_63608 = 0.0;
for (; truthy(({ const bool t134664 = (n3_63608 < 20.0); !t134664 ? Value(t134664) : ({ const Value t134662 = get(get(self, NM(1512), SITE(92524)), NM(204), SITE(92525)); ({ const Value t134663[] = {Value(function(w9950, "", 1, {a2_63606, self}, 2))}; invoke(t134662, NM(56), SITE(92526), t134663, uint32_t(1)); }); }); })); (n3_63608 = (n3_63608 + 1.0))) {
(void)({ const Value t134665 = a2_63606; const Value t134667 = get(t134665, NM(7), SITE(92527)); const Value t134668 = add(t134667, Value((sg_63607 * 0.5))); set(t134665, NM(7), t134668, SITE(92528)); t134668; });
} }
}
}
}
}
return undefined;
}
// INK 50460
Value w10185(const Call& c) { Globals& G = *now_; (void)c;      
return G.INK4_1883;
}
// h 50624
Value w10251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_64756 = c[0]; Value i_64757 = c[1]; Value t137148 = c[2]; if (t137148.undef()) t137148 = Value(0.0); Value j_64758 = t137148; 
return ({ const Value t137149[] = {get(self, NM(137), SITE(94465)), add(Value(G.SALT_1711), e_64756), i_64757, j_64758}; call(G.hash_264, undefined, t137149, uint32_t(4)); });
}
// function 50647
Value w10266(const Call& c) { (void)c;   const double x_64776 = num(c.fn->held_()[0]);  Value t_64795 = c[0]; 
return Value((less(Value(x_64776), get(t_64795, NM(78), SITE(94517)), 1) && less(Value(x_64776), get(t_64795, NM(76), SITE(94518)), 0)));
}
// function 51022
Value w10342(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value j_65227 = c.fn->held_()[0]; const Value k_65228 = c.fn->held_()[1];   
Value out10_65229 = Value(array()); double S03_65230 = (num(j_65227) * G.CELL7_1708);
Value from3_65231 = null;
{ double s2_65232 = S03_65230;
for (; ({ double t138008 = s2_65232; (t138008 <= ((S03_65230 + G.CELL7_1708) + 0.01)); }); (void)(s2_65232 = (s2_65232 + 0.5))) {
{
bool gone2_65233 = (({ double t138009 = s2_65232; (t138009 < (S03_65230 + G.CELL7_1708)); }) && ({ Value t138014 = ({ const Value t138010[] = {Value(s2_65232), k_65228}; call(G.worn2_1727, undefined, t138010, uint32_t(2)); }); less(t138014, Value((1.0 - num(({ const Value t138011[] = {get(({ const Value t138012 = self; ({ const Value t138013[] = {Value(s2_65232)}; invoke(t138012, NM(122), SITE(94797), t138013, uint32_t(1)); }); }), NM(297), SITE(94798))}; call(G.lost_1728, undefined, t138011, uint32_t(1)); })))), 1); }));
if ((gone2_65233 && equal(from3_65231, null))) {
(void)(from3_65231 = Value(s2_65232));
}
if ((!gone2_65233 && !equal(from3_65231, null))) {
{
(void)({ const Value t138015 = out10_65229; ({ const Value t138016[] = {listed({from3_65231, Value(s2_65232)})}; invoke(t138015, NM(2), SITE(94799), t138016, uint32_t(1)); }); });
(void)(from3_65231 = null);
}
}
}
} }
return out10_65229;
}
// pour 51491
Value w10384(const Call& c) { Globals& G = *now_; (void)c;     Value W9_65498 = c[0]; Value seed2_65499 = c[1]; Value ph_65500 = c[2]; 
Value r_65501 = ({ const Value t138451[] = {seed2_65499, Value(18.0)}; call(G.dice3_1752, undefined, t138451, uint32_t(2)); }); Value s2_65502 = ({ const Value t138452[] = {seed2_65499, Value(5.0)}; call(G.hash_264, undefined, t138452, uint32_t(2)); }); Value lean5_65503 = ({ const Value t138453[] = {Value(0.1), Value(0.42)}; call(r_65501, undefined, t138453, uint32_t(2)); }); double n3_65504 = (less(call(r_65501, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C7_65505 = Value(array());
{ double i_65507 = 0.0;
for (; (i_65507 < n3_65504); (i_65507 = (i_65507 + 1.0))) {
(void)({ const Value t138455 = C7_65505; ({ const Value t138456[] = {listed({Value(({ double t138458 = (num(W9_65498) * ((n3_65504 > 1.0) ? (0.33 + (0.34 * i_65507)) : 0.48)); (t138458 + (num(({ const Value t138457[] = {Value((-0.05)), Value(0.05)}; call(r_65501, undefined, t138457, uint32_t(2)); })) * num(W9_65498))); })), Value((num(W9_65498) * num(({ const Value t138459[] = {Value(0.09), Value(0.15)}; call(r_65501, undefined, t138459, uint32_t(2)); })))), ({ const Value t138460[] = {Value(0.7), Value(1.0)}; call(r_65501, undefined, t138460, uint32_t(2)); })})}; invoke(t138455, NM(2), SITE(94887), t138456, uint32_t(1)); }); });
} }
double reach9_65506 = ({ Value t138462 = ({ const Value t138461[] = {Value(0.0), Value(0.35)}; call(r_65501, undefined, t138461, uint32_t(2)); }); (num(t138462) * (less(call(r_65501, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w10385, "", 2, {lean5_65503, s2_65502, ph_65500, C7_65505, Value(reach9_65506)}, 2));
}
// constructor 53257
Value w10473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t139715 = c[0]; if (t139715.undef()) t139715 = Value(object()); const Value t139716 = t139715; needObject(t139716); Value world_66171 = get(t139716, NM(150), SITE(95698)); Value t139717 = get(t139716, NM(3102), SITE(95699)); if (t139717.undef()) t139717 = Value(0.0); Value choice2_66172 = t139717; Value t139718 = get(t139716, NM(1347), SITE(95700)); if (t139718.undef()) t139718 = get(global(NM(14), SITE(95701)), NM(1348), SITE(95702)); Value rnd5_66173 = t139718; Value t139719 = get(t139716, NM(975), SITE(95703)); if (t139719.undef()) t139719 = null; Value live3_66174 = t139719; Value t139720 = get(t139716, NM(3103), SITE(95704)); if (t139720.undef()) t139720 = Value(true); Value instant_66175 = t139720; Value t139721 = get(t139716, NM(125), SITE(95705)); if (t139721.undef()) t139721 = null; Value own9_66176 = t139721; 
(void)({ const Value t139723 = ({ Obj* t139722 = object(2); copyInto(t139722, G.OWN4_1823); copyInto(t139722, own9_66176); Value{t139722}; }); set(self, NM(125), t139723, SITE(95706)); t139723; });
(void)({ const Value t139725 = ({ Obj* t139724 = object(1); copyInto(t139724, get(self, NM(125), SITE(95707))); Value{t139724}; }); set(self, NM(3091), t139725, SITE(95708)); t139725; });
(void)({ const Value t139726 = listed({Value(0.0), Value(0.0)}); set(self, NM(3104), t139726, SITE(95709)); t139726; });
(void)({ const Value t139727 = world_66171; set(self, NM(150), t139727, SITE(95710)); t139727; });
(void)({ const Value t139728 = get(world_66171, NM(79), SITE(95711)); set(self, NM(79), t139728, SITE(95712)); t139728; });
(void)({ const Value t139729 = get(world_66171, NM(137), SITE(95713)); set(self, NM(137), t139729, SITE(95714)); t139729; });
(void)({ const Value t139730 = rnd5_66173; set(self, NM(1347), t139730, SITE(95715)); t139730; });
{
Value q2_66177 = get(get(self, NM(79), SITE(95716)), NM(1098), SITE(95717));
(void)({ const Value t139733 = (truthy(q2_66177) ? made(SHAPE(1738), {get(q2_66177, NM(65), SITE(95718)), get(q2_66177, NM(437), SITE(95719)), get(q2_66177, NM(1286), SITE(95720)), get(q2_66177, NM(1074), SITE(95721))}) : ({ const Value t139732 = ({ Value t139731 = G.PLACES3_1829; element(t139731, get(get(self, NM(79), SITE(95722)), NM(50), SITE(95723))); }); truthy(t139732) ? t139732 : get(G.PLACES3_1829, NM(753), SITE(95724)); })); set(self, NM(1098), t139733, SITE(95725)); t139733; });
}
(void)({ const Value t139734 = live3_66174; set(self, NM(975), t139734, SITE(95726)); t139734; });
(void)({ const bool t139735 = !!truthy(get(get(self, NM(79), SITE(95727)), NM(3106), SITE(95728))); set(self, NM(305), Value(t139735), SITE(95729)); t139735; });
(void)({ const Value t139736 = TX(3512); set(self, NM(586), t139736, SITE(95730)); t139736; });
(void)({ const Value t139737 = null; set(self, NM(1269), t139737, SITE(95731)); t139737; });
(void)({ const double t139738 = 0.0; set(self, NM(1272), Value(t139738), SITE(95732)); t139738; });
(void)({ const double t139739 = 1.0; set(self, NM(578), Value(t139739), SITE(95733)); t139739; });
(void)({ const double t139740 = 1.0; set(self, NM(189), Value(t139740), SITE(95734)); t139740; });
(void)({ const double t139741 = 0.0; set(self, NM(154), Value(t139741), SITE(95735)); t139741; });
(void)({ const double t139742 = 0.0; set(self, NM(535), Value(t139742), SITE(95736)); t139742; });
(void)({ const double t139743 = 0.0; set(self, NM(78), Value(t139743), SITE(95737)); t139743; });
(void)({ const double t139744 = 12.0; set(self, NM(153), Value(t139744), SITE(95738)); t139744; });
(void)({ const double t139745 = 0.0; set(self, NM(1198), Value(t139745), SITE(95739)); t139745; });
(void)({ const double t139746 = 0.0; set(self, NM(1117), Value(t139746), SITE(95740)); t139746; });
(void)({ const double t139747 = 0.0; set(self, NM(266), Value(t139747), SITE(95741)); t139747; });
(void)({ const Value t139748 = listed({Value(Jmod(num(get(self, NM(137), SITE(95742))), 6.0)), Value(Jmod(num(get(self, NM(137), SITE(95743))), 5.0))}); set(self, NM(71), t139748, SITE(95744)); t139748; });
(void)({ const Value t139749 = listed({Value(0.45), Value(0.35)}); set(self, NM(1524), t139749, SITE(95745)); t139749; });
(void)({ const double t139750 = 2.0; set(self, NM(1350), Value(t139750), SITE(95746)); t139750; });
(void)({ const double t139751 = 0.14; set(self, NM(1872), Value(t139751), SITE(95747)); t139751; });
(void)({ const double t139752 = 4.0; set(self, NM(362), Value(t139752), SITE(95748)); t139752; });
(void)({ const double t139753 = 0.0; set(self, NM(131), Value(t139753), SITE(95749)); t139753; });
(void)({ const double t139754 = 0.0; set(self, NM(2937), Value(t139754), SITE(95750)); t139754; });
(void)({ const double t139755 = 0.0; set(self, NM(3107), Value(t139755), SITE(95751)); t139755; });
(void)({ const bool t139756 = true; set(self, NM(3108), Value(t139756), SITE(95752)); t139756; });
(void)({ const double t139757 = 0.0; set(self, NM(3109), Value(t139757), SITE(95753)); t139757; });
(void)({ const double t139758 = 0.0; set(self, NM(3110), Value(t139758), SITE(95754)); t139758; });
(void)({ const Value t139759 = null; set(self, NM(3111), t139759, SITE(95755)); t139759; });
(void)({ const double t139760 = 4.0; set(self, NM(3112), Value(t139760), SITE(95756)); t139760; });
(void)({ const double t139761 = 0.0; set(self, NM(521), Value(t139761), SITE(95757)); t139761; });
(void)({ const double t139762 = 100000.0; set(self, NM(1052), Value(t139762), SITE(95758)); t139762; });
(void)({ const Value t139763 = Value(array()); set(self, NM(3113), t139763, SITE(95759)); t139763; });
(void)({ const Value t139764 = made(SHAPE(1739), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(392), t139764, SITE(95760)); t139764; });
(void)({ const Value t139765 = call(G.blank_1844, undefined, nullptr, uint32_t(0)); set(self, NM(1497), t139765, SITE(95761)); t139765; });
(void)({ const Value t139766 = call(G.blank_1844, undefined, nullptr, uint32_t(0)); set(self, NM(684), t139766, SITE(95762)); t139766; });
(void)({ const Value t139767 = construct(global(NM(439), SITE(95763)), nullptr, uint32_t(0)); set(self, NM(3115), t139767, SITE(95764)); t139767; });
(void)({ const Value t139768 = construct(global(NM(439), SITE(95765)), nullptr, uint32_t(0)); set(self, NM(3116), t139768, SITE(95766)); t139768; });
(void)({ const Value t139769 = construct(global(NM(439), SITE(95767)), nullptr, uint32_t(0)); set(self, NM(3117), t139769, SITE(95768)); t139769; });
(void)({ const bool t139770 = true; set(self, NM(3118), Value(t139770), SITE(95769)); t139770; });
(void)({ const Value t139771 = self; set(world_66171, NM(454), t139771, SITE(95770)); t139771; });
if (!truthy(get(self, NM(305), SITE(95771)))) {
(void)({ const Value t139772 = Value(function(w10474, "", 3, {self}, 2)); set(world_66171, NM(531), t139772, SITE(95772)); t139772; });
}
(void)({ const Value t139773 = instant_66175; set(self, NM(1354), t139773, SITE(95773)); t139773; });
(void)({ const Value t139774 = self; ({ const Value t139775[] = {choice2_66172, instant_66175}; invoke(t139774, NM(486), SITE(95774), t139775, uint32_t(2)); }); });
return self;
}
// follow 53385
Value w10484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_66204 = ({ const Value t139839 = global(NM(51), SITE(95836)); ({ const Value t139840[] = {get(({ const Value t139842 = ({ Value t139841 = G.COURSE_1834; element(t139841, get(self, NM(586), SITE(95837))); }); truthy(t139842) ? t139842 : get(G.COURSE_1834, NM(3119), SITE(95838)); }), NM(1296), SITE(95839))}; invoke(t139839, NM(52), SITE(95840), t139840, uint32_t(1)); }); }); Value n3_66206 = get(self, NM(586), SITE(95841));
if ((equal(n3_66206, TX(3510)) || equal(n3_66206, TX(7301)))) {
{
(void)f10485(TX(7303), 6.0, l_66204);
(void)f10485(TX(7304), 5.0, l_66204);
(void)f10485(TX(3514), 5.0, l_66204);
}
}
if (equal(n3_66206, TX(3514))) {
(void)f10485(TX(7305), 6.0, l_66204);
}
if (((equal(n3_66206, TX(7301)) || equal(n3_66206, TX(3511))) || equal(n3_66206, TX(7313)))) {
(void)f10485(TX(7305), 1.2, l_66204);
}
if (equal(n3_66206, TX(7305))) {
{
(void)f10485(TX(7306), 2.0, l_66204);
(void)f10485(TX(7307), 0.8, l_66204);
}
}
if (equal(n3_66206, TX(7312))) {
{
(void)f10485(TX(7308), 0.8, l_66204);
(void)f10485(TX(7309), 2.0, l_66204);
}
}
if (equal(n3_66206, TX(3513))) {
(void)f10485(TX(7310), 4.0, l_66204);
}
Value f3_66207 = ({ const Value t139845 = ({ const Value t139843 = l_66204; ({ const Value t139844[] = {Value(function(w10486, "", 1, {self}, 2))}; invoke(t139843, NM(16), SITE(95842), t139844, uint32_t(1)); }); }); ({ const Value t139846[] = {Value(function(w10487, "", 1, {}, 2))}; invoke(t139845, NM(53), SITE(95843), t139846, uint32_t(1)); }); });
return ({ const Value t139847 = self; ({ const Value t139848[] = {(truthy(lengthOf(f3_66207, SITE(95844))) ? f3_66207 : listed({listed({TX(7301), Value(1.0)})}))}; invoke(t139847, NM(1090), SITE(95845), t139848, uint32_t(1)); }); });
}
// broken 54152
Value w10546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_66520 = c[0]; Value col_66521 = c[1]; Value y_66522 = c[2]; 
(void)({ const Value t140964 = c2_66520; invoke(t140964, NM(180), SITE(96850), nullptr, uint32_t(0)); });
(void)({ const Value t140965 = c2_66520; ({ const Value t140966[] = {Value(0.0), y_66522}; invoke(t140965, NM(187), SITE(96851), t140966, uint32_t(2)); }); });
(void)({ const Value t140967 = c2_66520; ({ const Value t140968[] = {Value(0.0), Value((num(y_66522) - 0.8))}; invoke(t140967, NM(186), SITE(96852), t140968, uint32_t(2)); }); });
(void)({ const Value t140969 = c2_66520; ({ const Value t140970[] = {Value(0.0), Value((num(y_66522) - 0.9)), Value(0.08), Value((num(y_66522) - 0.9))}; invoke(t140969, NM(243), SITE(96853), t140970, uint32_t(4)); }); });
(void)({ const Value t140971 = c2_66520; invoke(t140971, NM(184), SITE(96854), nullptr, uint32_t(0)); });
(void)({ const Value t140972 = c2_66520; invoke(t140972, NM(180), SITE(96855), nullptr, uint32_t(0)); });
(void)({ const Value t140973 = c2_66520; ({ const Value t140974[] = {Value(0.0), y_66522}; invoke(t140973, NM(187), SITE(96856), t140974, uint32_t(2)); }); });
(void)({ const Value t140975 = c2_66520; ({ const Value t140976[] = {Value((-0.3)), add(y_66522, Value(0.05)), Value((-0.52)), add(y_66522, Value(0.42))}; invoke(t140975, NM(243), SITE(96857), t140976, uint32_t(4)); }); });
(void)({ const Value t140977 = c2_66520; ({ const Value t140978[] = {Value((-0.34)), add(y_66522, Value(0.3))}; invoke(t140977, NM(186), SITE(96858), t140978, uint32_t(2)); }); });
(void)({ const Value t140979 = c2_66520; ({ const Value t140980[] = {Value((-0.2)), add(y_66522, Value(0.5))}; invoke(t140979, NM(186), SITE(96859), t140980, uint32_t(2)); }); });
(void)({ const Value t140981 = c2_66520; ({ const Value t140982[] = {Value(0.0), add(y_66522, Value(0.28))}; invoke(t140981, NM(186), SITE(96860), t140982, uint32_t(2)); }); });
(void)({ const Value t140983 = c2_66520; ({ const Value t140984[] = {Value(0.2), add(y_66522, Value(0.5))}; invoke(t140983, NM(186), SITE(96861), t140984, uint32_t(2)); }); });
(void)({ const Value t140985 = c2_66520; ({ const Value t140986[] = {Value(0.34), add(y_66522, Value(0.3))}; invoke(t140985, NM(186), SITE(96862), t140986, uint32_t(2)); }); });
(void)({ const Value t140987 = c2_66520; ({ const Value t140988[] = {Value(0.52), add(y_66522, Value(0.42))}; invoke(t140987, NM(186), SITE(96863), t140988, uint32_t(2)); }); });
(void)({ const Value t140989 = c2_66520; ({ const Value t140990[] = {Value(0.3), add(y_66522, Value(0.05)), Value(0.0), y_66522}; invoke(t140989, NM(243), SITE(96864), t140990, uint32_t(4)); }); });
(void)({ const Value t140991 = c2_66520; invoke(t140991, NM(185), SITE(96865), nullptr, uint32_t(0)); });
(void)({ const Value t140992 = col_66521; set(c2_66520, NM(27), t140992, SITE(96866)); t140992; });
(void)({ const Value t140993 = c2_66520; invoke(t140993, NM(182), SITE(96867), nullptr, uint32_t(0)); });
(void)({ const Value t140994 = c2_66520; invoke(t140994, NM(184), SITE(96868), nullptr, uint32_t(0)); });
return undefined;
}
// off3 54442
double f10570(double a2_66653, double b_66654, Value v_66655, Value st6_66636) { Globals& G = *now_; if (missing(v_66655)) v_66655 = st6_66636; 
return (1.0 - num(({ const Value t141419[] = {v_66655, Value(a2_66653), Value(b_66654)}; call(G.ease_263, undefined, t141419, uint32_t(3)); })));
}
// hitch 54846
Value w10597(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66782 = c[0]; Value out10_66783 = c[1]; 
const Value t142001 = K2_66782; needObject(t142001); Value here3_66784 = get(t142001, NM(151), SITE(97623));
if (truthy(({ const bool t142002 = !less(get(here3_66784, NM(3114), SITE(97624)), Value(1.4), 1); t142002 ? Value(t142002) : get(K2_66782, NM(458), SITE(97625)); }))) {
return undefined;
}
double G21_66785 = 5200.0; Value S37_66786 = get(get(self, NM(4), SITE(97626)), NM(137), SITE(97627));
{ Box* i_66787 = box(Value(std::floor(((num(get(K2_66782, NM(148), SITE(97628))) - 5.0) / G21_66785))));
for (bool t142003 = false;; t142003 = true) { if (t142003) { i_66787 = box(i_66787->v); (i_66787->v = Value((num(i_66787->v) + 1.0)));
 } if (!({ Value t142004 = i_66787->v; less(t142004, Value(std::floor((num(add(get(K2_66782, NM(149), SITE(97629)), Value(5.0))) / G21_66785))), 2); })) break;
{
double X_66788 = (num(({ Value t142006 = add(i_66787->v, Value(0.2)); add(t142006, Value((0.6 * num(({ const Value t142005[] = {S37_66786, Value(1340.0), i_66787->v}; call(G.hash_264, undefined, t142005, uint32_t(3)); }))))); })) * G21_66785);
if (((((X_66788 < (num(get(K2_66782, NM(148), SITE(97630))) - 3.0)) || less(Value(X_66788), add(get(K2_66782, NM(149), SITE(97631)), Value(3.0)), 1)) || less(({ const Value t142007[] = {S37_66786, Value(1341.0), i_66787->v}; call(G.hash_264, undefined, t142007, uint32_t(3)); }), Value(0.75), 1)) || !truthy(({ const Value t142008 = K2_66782; ({ const Value t142009[] = {Value(X_66788), Value(40.0)}; invoke(t142008, NM(332), SITE(97632), t142009, uint32_t(2)); }); })))) {
continue;
}
Value z_66789 = add(get(K2_66782, NM(1580), SITE(97633)), Value(1.6));
(void)({ const Value t142010 = out10_66783; ({ const Value t142011[] = {listed({z_66789, Value(function(w10598, "", 0, {K2_66782, z_66789, here3_66784, Value(X_66788), S37_66786, Value(reinterpret_cast<uint64_t>(i_66787), 0), self}, 2))})}; invoke(t142010, NM(2), SITE(97634), t142011, uint32_t(1)); }); });
}
} }
return undefined;
}
// things 55181
Value w10625(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66992 = c[0]; 
if (truthy(get(self, NM(1354), SITE(98009)))) {
{
(void)({ const bool t142457 = false; set(self, NM(1354), Value(t142457), SITE(98010)); t142457; });
Value W9_66993 = get(self, NM(604), SITE(98011));
(void)({ const Value t142458 = W9_66993; ({ const Value t142459[] = {K2_66992, get(self, NM(2592), SITE(98012))}; invoke(t142458, NM(441), SITE(98013), t142459, uint32_t(2)); }); });
if (truthy(lengthOf(get(W9_66993, NM(1449), SITE(98014)), SITE(98015)))) {
(void)({ const Value t142462 = ({ const Value t142461 = get(K2_66992, NM(79), SITE(98018)); Value t142460 = get(t142461, NM(1449), SITE(98016)); if (!truthy(t142460)) { t142460 = Value(array()); set(t142461, NM(1449), t142460, SITE(98017)); } t142460; }); ({ Arr* t142463 = array(1); spread(t142463, ({ const Value t142464 = get(W9_66993, NM(1449), SITE(98019)); ({ const Value t142465[] = {Value(0.0)}; invoke(t142464, NM(344), SITE(98020), t142465, uint32_t(1)); }); })); const Value t142463r = invoke(t142462, NM(2), SITE(98021), t142463->a, uint32_t(t142463->n)); keep(t142463); t142463r; }); });
}
}
}
return ({ const Value t142466 = get(self, NM(604), SITE(98022)); ({ const Value t142467[] = {K2_66992}; invoke(t142466, NM(1473), SITE(98023), t142467, uint32_t(1)); }); });
}
// band7 55288
Value f10638(Value a2_67099, Value b_67100, Value c2_67075, Value R5_67074) { 
(void)({ const Value t142728 = c2_67075; invoke(t142728, NM(180), SITE(98258), nullptr, uint32_t(0)); });
(void)({ const Value t142729 = R5_67074; ({ const Value t142730[] = {a2_67099}; invoke(t142729, NM(208), SITE(98259), t142730, uint32_t(1)); }); });
(void)({ const Value t142731 = R5_67074; ({ const Value t142732[] = {b_67100}; invoke(t142731, NM(694), SITE(98260), t142732, uint32_t(1)); }); });
(void)({ const Value t142733 = c2_67075; invoke(t142733, NM(185), SITE(98261), nullptr, uint32_t(0)); });
return undefined;
}
// function 55515
Value w10653(const Call& c) { Globals& G = *now_; (void)c;   const Value PY_67289 = c.fn->held_()[0]; const Value world_67290 = c.fn->held_()[1]; const Value o_67301 = c.fn->held_()[2]; const Value z_67302 = c.fn->held_()[3]; const Value time_67293 = c.fn->held_()[4]; const Value c2_67283 = c.fn->held_()[5]; const Value x_67304 = c.fn->held_()[6]; const double m3_67303 = num(c.fn->held_()[7]); const double big4_67305 = num(c.fn->held_()[8]); const Value cloud3_67299 = c.fn->held_()[9]; const double a2_67306 = num(c.fn->held_()[10]);   
Value y_67307 = ({ const Value t143046[] = {({ const Value t143047 = world_67290; ({ const Value t143048[] = {get(o_67301, NM(78), SITE(98534))}; invoke(t143047, NM(42), SITE(98535), t143048, uint32_t(1)); }); }), z_67302}; call(PY_67289, undefined, t143046, uint32_t(2)); });
{ double j_67308 = 0.0;
for (; (j_67308 < 4.0); (j_67308 = (j_67308 + 1.0))) {
{
Value go4_67309 = ({ double t143053 = ({ double t143051 = (num(time_67293) * 2.0); (t143051 * (0.8 + (0.4 * num(({ const Value t143050[] = {Value(j_67308), Value(91.0)}; call(G.hash_264, undefined, t143050, uint32_t(2)); }))))); }); add(Value(t143053), ({ const Value t143052[] = {Value(j_67308), Value(92.0)}; call(G.hash_264, undefined, t143052, uint32_t(2)); })); }); Value u_67310 = ({ const Value t143054[] = {go4_67309}; call(G.frac2_1869, undefined, t143054, uint32_t(1)); }); Value w_67311 = ({ const Value t143055[] = {Value(j_67308), Value(93.0), Value(std::floor(num(go4_67309)))}; call(G.hash_264, undefined, t143055, uint32_t(3)); });
(void)({ double t143059 = (num(x_67304) - (({ Value t143056 = get(o_67301, NM(145), SITE(98536)); (num(t143056) * (0.6 + ((num(u_67310) * num(get(o_67301, NM(188), SITE(98537)))) * 0.16))); }) * m3_67303)); double t143060 = (num(y_67307) - ((({ double t143057 = (0.15 + (0.2 * num(w_67311))); (t143057 + ((0.4 + (0.6 * num(w_67311))) * num(u_67310))); }) * m3_67303) * big4_67305)); double t143061 = ((({ double t143058 = (0.55 + (0.5 * num(w_67311))); (t143058 + (num(add(Value(1.2), w_67311)) * num(u_67310))); }) * m3_67303) * big4_67305); double t143062 = (((0.5 + (0.8 * num(u_67310))) * m3_67303) * big4_67305); f1914(c2_67283, Value(t143059), Value(t143060), Value(t143061), Value(t143062), cloud3_67299, Value(((0.42 * (1.0 - num(u_67310))) * a2_67306))); });
}
} }
return undefined;
}
// still 57120
Value w10829(const Call& c) { Globals& G = *now_; (void)c;     Value x_68285 = c[0]; Value V5_68286 = c[1]; Value P15_68287 = c[2]; Value s2_68288 = c[3]; 
const Value t145063 = V5_68286; needObject(t145063); Value k_68289 = get(t145063, NM(164), SITE(99870)); Value X_68290 = get(t145063, NM(114), SITE(99871)); Value g_68291 = get(t145063, NM(8), SITE(99872)); Value w_68292 = get(t145063, NM(4), SITE(99873)); Value h4_68293 = get(t145063, NM(203), SITE(99874)); Value B13_68294 = get(V5_68286, NM(119), SITE(99875)); Value R5_68295 = ({ const Value t145064[] = {Value(37.0)}; call(G.rng_1953, undefined, t145064, uint32_t(1)); }); Value p_68296 = ({ const Value t145065[] = {x_68285, k_68289}; construct(G.Pen2_1887, t145065, uint32_t(2)); }); double L5_68297 = (num(w_68292) / num(k_68289));
Value G21_68298 = ({ const Value t145066 = x_68285; ({ const Value t145067[] = {Value(0.0), Value(0.0), Value(0.0), B13_68294}; invoke(t145066, NM(295), SITE(99876), t145067, uint32_t(4)); }); });
(void)({ const Value t145068 = G21_68298; ({ const Value t145069[] = {Value(0.0), TX(7580)}; invoke(t145068, NM(45), SITE(99877), t145069, uint32_t(2)); }); });
(void)({ const Value t145070 = G21_68298; ({ const Value t145071[] = {Value(1.0), TX(7581)}; invoke(t145070, NM(45), SITE(99878), t145071, uint32_t(2)); }); });
(void)({ const Value t145072 = G21_68298; set(x_68285, NM(27), t145072, SITE(99879)); t145072; });
(void)({ const Value t145073 = x_68285; ({ const Value t145074[] = {Value(0.0), Value(0.0), w_68292, B13_68294}; invoke(t145073, NM(46), SITE(99880), t145074, uint32_t(4)); }); });
(void)({ const Value t145075 = p_68296; ({ const Value t145076[] = {Value(0.0), B13_68294, Value(function(w10830, "", 1, {Value(L5_68297), R5_68295}, 2))}; invoke(t145075, NM(54), SITE(99881), t145076, uint32_t(3)); }); });
(void)(G21_68298 = ({ const Value t145077 = x_68285; ({ const Value t145078[] = {Value(0.0), B13_68294, Value(0.0), g_68291}; invoke(t145077, NM(295), SITE(99882), t145078, uint32_t(4)); }); }));
(void)({ const Value t145079 = G21_68298; ({ const Value t145080[] = {Value(0.0), TX(7582)}; invoke(t145079, NM(45), SITE(99883), t145080, uint32_t(2)); }); });
(void)({ const Value t145081 = G21_68298; ({ const Value t145082[] = {Value(1.0), TX(7583)}; invoke(t145081, NM(45), SITE(99884), t145082, uint32_t(2)); }); });
(void)({ const Value t145083 = G21_68298; set(x_68285, NM(27), t145083, SITE(99885)); t145083; });
(void)({ const Value t145084 = x_68285; ({ const Value t145085[] = {Value(0.0), B13_68294, w_68292, Value((num(h4_68293) - num(B13_68294)))}; invoke(t145084, NM(46), SITE(99886), t145085, uint32_t(4)); }); });
{ double n3_68306 = 0.0;
for (; (n3_68306 < (L5_68297 * 110.0)); (n3_68306 = (n3_68306 + 1.0))) {
{
(void)({ const Value t145087 = (less(call(R5_68295, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(7584) : TX(7585)); set(x_68285, NM(27), t145087, SITE(99887)); t145087; });
(void)({ const Value t145088 = x_68285; ({ const Value t145089[] = {Value((num(call(R5_68295, undefined, nullptr, uint32_t(0))) * num(w_68292))), add(B13_68294, Value(({ Value t145090 = call(R5_68295, undefined, nullptr, uint32_t(0)); (num(t145090) * (num(h4_68293) - num(B13_68294))); }))), Value(2.0), Value(1.4)}; invoke(t145088, NM(46), SITE(99888), t145089, uint32_t(4)); }); });
}
} }
(void)({ const Value t145091 = TX(7586); set(x_68285, NM(179), t145091, SITE(99889)); t145091; });
for (Walk t145092(listed({Value(0.2), Value(0.04)})); t145092.next();) { Value y_68307 = t145092.now();
{
(void)({ const double t145093 = (0.1 * num(k_68289)); set(x_68285, NM(183), Value(t145093), SITE(99890)); t145093; });
(void)({ const Value t145094 = x_68285; invoke(t145094, NM(180), SITE(99891), nullptr, uint32_t(0)); });
(void)({ const Value t145095 = x_68285; ({ const Value t145096[] = {Value(0.0), Value((num(g_68291) - (num(y_68307) * num(k_68289))))}; invoke(t145095, NM(187), SITE(99892), t145096, uint32_t(2)); }); });
(void)({ const Value t145097 = x_68285; ({ const Value t145098[] = {({ const Value t145099[] = {Value((num(get(P15_68287, NM(367), SITE(99893))) - 0.5))}; call(X_68290, undefined, t145099, uint32_t(1)); }), Value((num(g_68291) - (num(y_68307) * num(k_68289))))}; invoke(t145097, NM(186), SITE(99894), t145098, uint32_t(2)); }); });
(void)({ const Value t145100 = x_68285; invoke(t145100, NM(184), SITE(99895), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// un 58583
Value w10893(const Call& c) { (void)c;     Value s2_68674 = c[0]; Value r_68675 = c[1]; 
Value b_68676 = ({ const Value t145843[] = {s2_68674}; call(global(NM(3173), SITE(100449)), undefined, t145843, uint32_t(1)); }); Value n3_68677 = lengthOf(r_68675, SITE(100450)); Value f3_68678 = ({ const Value t145844[] = {lengthOf(b_68676, SITE(100451))}; construct(global(NM(549), SITE(100452)), t145844, uint32_t(1)); });
{ double i_68679 = 0.0;
for (; ({ double t145846 = i_68679; less(Value(t145846), lengthOf(b_68676, SITE(100453)), 0); }); (i_68679 = (i_68679 + 1.0))) {
{
const Value t145847 = listOf(element(r_68675, Jmod(i_68679, num(n3_68677)))); Value lo_68680 = element(t145847, 0.0); Value hi_68681 = element(t145847, 1.0);
(void)({ double t145852 = i_68679; ({ const Value t145851 = add(lo_68680, Value((({ double t145850 = (num(hi_68681) - num(lo_68680)); (t145850 * num(({ const Value t145848 = b_68676; ({ const Value t145849[] = {Value(i_68679)}; invoke(t145848, NM(172), SITE(100454), t145849, uint32_t(1)); }); }))); }) / 255.0))); put(f3_68678, Value(t145852), t145851); t145851; }); });
}
} }
return f3_68678;
}
// rgb5 58622
Value w10901(const Call& c) { Globals& G = *now_; (void)c;     Value L5_68702 = c[0]; Value a2_68703 = c[1]; Value b_68704 = c[2]; 
double l_68705 = Jpow(num(({ Value t145875 = add(L5_68702, Value((0.3963377774 * num(a2_68703)))); add(t145875, Value((0.2158037573 * num(b_68704)))); })), 3.0); double m3_68706 = Jpow(({ double t145876 = (num(L5_68702) - (0.1055613458 * num(a2_68703))); (t145876 - (0.0638541728 * num(b_68704))); }), 3.0); double s2_68707 = Jpow(({ double t145877 = (num(L5_68702) - (0.0894841775 * num(a2_68703))); (t145877 - (1.291485548 * num(b_68704))); }), 3.0);
return listed({({ const Value t145878[] = {Value((((4.0767416621 * l_68705) - (3.3077115913 * m3_68706)) + (0.2309699292 * s2_68707)))}; call(G.s8_2033, undefined, t145878, uint32_t(1)); }), ({ const Value t145879[] = {Value(((((-1.2684380046) * l_68705) + (2.6097574011 * m3_68706)) - (0.3413193965 * s2_68707)))}; call(G.s8_2033, undefined, t145879, uint32_t(1)); }), ({ const Value t145880[] = {Value(((((-0.0041960863) * l_68705) - (0.7034186147 * m3_68706)) + (1.707614701 * s2_68707)))}; call(G.s8_2033, undefined, t145880, uint32_t(1)); })});
}
// function 58667
Value w10906(const Call& c) { Globals& G = *now_; (void)c;     Value r_68744 = c[0]; 
return ({ Arr* t145941 = array(2); spread(t145941, ({ const Value t145942[] = {({ const Value t145943[] = {element(r_68744, 1.0)}; call(G.hex3_2022, undefined, t145943, uint32_t(1)); })}; call(G.lab_2034, undefined, t145942, uint32_t(1)); })); spread(t145941, ({ const Value t145944[] = {({ const Value t145945[] = {element(r_68744, 2.0)}; call(G.hex3_2022, undefined, t145945, uint32_t(1)); })}; call(G.lab_2034, undefined, t145944, uint32_t(1)); })); Value{t145941}; });
}
// side 59793
Value w10960(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_68920 = c[0]; Value d0_68921 = c[1]; Value d1_68922 = c[2]; Value y02_68923 = c[3]; Value y12_68924 = c[4]; Value c2_68925 = c[5]; Value t146329 = c[6]; if (t146329.undef()) t146329 = y12_68924; Value y2_68926 = t146329; 
(void)({ const Value t146330 = self; ({ const Value t146331[] = {listed({listed({X_68920, y02_68923, d0_68921}), listed({X_68920, y02_68923, d1_68922}), listed({X_68920, y2_68926, d1_68922}), listed({X_68920, y12_68924, d0_68921})}), c2_68925}; invoke(t146330, NM(838), SITE(100721), t146331, uint32_t(2)); }); });
return undefined;
}
// banyan 60136
Value w11003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69232 = c[0]; Value d_69233 = c[1]; Value h4_69234 = c[2]; Value t146876 = c[3]; if (t146876.undef()) t146876 = listed({Value(72.0), Value(88.0), Value(54.0)}); Value c2_69235 = t146876; 
(void)({ const Value t146877 = self; ({ const Value t146878[] = {X_69232, d_69233}; invoke(t146877, NM(54), SITE(101000), t146878, uint32_t(2)); }); });
double w_69236 = (num(h4_69234) * 0.75);
for (Walk t146879(listed({listed({Value((-0.5)), Value(0.0), Value(0.5)}), listed({Value(0.1), Value((-0.3)), Value(0.6)}), listed({Value(0.55), Value(0.25), Value(0.4)})})); t146879.next();) { const Value t146880 = listOf(t146879.now()); Value e_69237 = element(t146880, 0.0); Value g_69238 = element(t146880, 1.0); Value q2_69239 = element(t146880, 2.0);
(void)({ const Value t146881 = self; ({ const Value t146882[] = {Value(({ Value t146883 = add(X_69232, e_69237); (num(t146883) - (num(q2_69239) / 2.0)); })), ({ Value t146884 = add(X_69232, e_69237); add(t146884, Value((num(q2_69239) / 2.0))); }), Value(({ Value t146885 = add(d_69233, g_69238); (num(t146885) - (num(q2_69239) / 2.0)); })), ({ Value t146886 = add(d_69233, g_69238); add(t146886, Value((num(q2_69239) / 2.0))); }), Value(0.0), Value((num(h4_69234) * 0.55)), ({ const Value t146887[] = {get(G.C2_2107, NM(230), SITE(101001)), Value((0.9 + (0.2 * num(q2_69239))))}; call(G.dim_2106, undefined, t146887, uint32_t(2)); })}; invoke(t146881, NM(113), SITE(101002), t146882, uint32_t(7)); }); });
}
{ double i_69240 = 0.0;
for (; (i_69240 < 9.0); (i_69240 = (i_69240 + 1.0))) {
{
double a2_69241 = (((i_69240 / 9.0) * M_PI) * 2.0); double u_69242 = (0.35 + (0.6 * num(({ const Value t146889[] = {Value(i_69240), Value(671.0), X_69232}; call(G.hash_264, undefined, t146889, uint32_t(3)); }))));
(void)({ const Value t146890 = self; ({ const Value t146891[] = {add(X_69232, Value(((std::cos(a2_69241) * w_69236) * u_69242))), add(d_69233, Value((((std::sin(a2_69241) * w_69236) * u_69242) * 0.7))), Value((truthy(Jmod(i_69240, 3.0)) ? (num(h4_69234) * 0.2) : 0.0)), Value((num(h4_69234) * 0.55)), Value((0.07 + (0.05 * double((Jmod(i_69240, 3.0) == 0.0))))), ({ const Value t146892[] = {get(G.C2_2107, NM(230), SITE(101003)), Value(0.86)}; call(G.dim_2106, undefined, t146892, uint32_t(2)); })}; invoke(t146890, NM(498), SITE(101004), t146891, uint32_t(6)); }); });
}
} }
{ double i_69243 = 0.0;
for (; (i_69243 < 9.0); (i_69243 = (i_69243 + 1.0))) {
{
double a2_69244 = (((i_69243 / 8.0) * M_PI) * 2.0); double q2_69245 = ((i_69243 == 8.0) ? 0.0 : (w_69236 * 0.62));
(void)({ const Value t146894 = self; ({ const Value t146895[] = {add(X_69232, Value((std::cos(a2_69244) * q2_69245))), Value((num(h4_69234) * ((i_69243 == 8.0) ? 0.82 : (0.66 + (0.05 * std::sin((i_69243 * 2.1))))))), add(d_69233, Value(((std::sin(a2_69244) * q2_69245) * 0.72))), Value((num(h4_69234) * (0.26 + (0.05 * num(({ const Value t146896[] = {Value(i_69243), Value(672.0), X_69232}; call(G.hash_264, undefined, t146896, uint32_t(3)); })))))), ({ const Value t146897[] = {c2_69235, Value((0.84 + (0.24 * num(({ const Value t146898[] = {Value(i_69243), Value(673.0), X_69232}; call(G.hash_264, undefined, t146898, uint32_t(3)); })))))}; call(G.dim_2106, undefined, t146897, uint32_t(2)); }), Value(0.62)}; invoke(t146894, NM(621), SITE(101005), t146895, uint32_t(6)); }); });
}
} }
return undefined;
}
// shrine 60207
Value w11006(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69282 = c[0]; Value d_69283 = c[1]; Value t146990 = c[2]; if (t146990.undef()) t146990 = listed({Value(204.0), Value(190.0), Value(160.0)}); Value c2_69284 = t146990; 
(void)({ const Value t146991 = self; ({ const Value t146992[] = {X_69282, d_69283}; invoke(t146991, NM(54), SITE(101042), t146992, uint32_t(2)); }); });
double w_69285 = 2.2; Value t_69286 = listed({Value(168.0), Value(88.0), Value(60.0)});
(void)({ const Value t146993 = self; ({ const Value t146994[] = {Value(((num(X_69282) - w_69285) - 0.5)), add(add(X_69282, Value(w_69285)), Value(0.5)), Value(((num(d_69283) - w_69285) - 0.5)), add(add(d_69283, Value(w_69285)), Value(0.5)), Value(0.0), Value(0.5), ({ const Value t146995[] = {get(G.C2_2107, NM(3179), SITE(101043)), Value(0.92)}; call(G.dim_2106, undefined, t146995, uint32_t(2)); })}; invoke(t146993, NM(113), SITE(101044), t146994, uint32_t(7)); }); });
(void)({ const Value t146996 = self; ({ const Value t146997[] = {Value((num(X_69282) - w_69285)), add(X_69282, Value(w_69285)), Value((num(d_69283) - w_69285)), add(d_69283, Value(w_69285)), Value(0.5), Value(3.0), c2_69284}; invoke(t146996, NM(113), SITE(101045), t146997, uint32_t(7)); }); });
(void)({ const Value t146998 = self; ({ const Value t146999[] = {Value((num(X_69282) - 0.6)), add(X_69282, Value(0.6)), Value(0.5), Value(2.3), Value(((num(d_69283) - w_69285) - 0.02)), t_69286}; invoke(t146998, NM(367), SITE(101046), t146999, uint32_t(6)); }); });
(void)({ const Value t147000 = self; ({ const Value t147001[] = {Value((num(X_69282) - 0.45)), add(X_69282, Value(0.45)), Value(0.5), Value(2.14), Value(((num(d_69283) - w_69285) - 0.03)), listed({Value(54.0), Value(44.0), Value(40.0)})}; invoke(t147000, NM(367), SITE(101047), t147001, uint32_t(6)); }); });
(void)({ const Value t147002 = self; ({ const Value t147003[] = {Value(((num(X_69282) - w_69285) - 0.02)), Value((num(d_69283) - 0.6)), add(d_69283, Value(0.6)), Value(0.5), Value(2.3), ({ const Value t147004[] = {t_69286, Value(0.85)}; call(G.dim_2106, undefined, t147004, uint32_t(2)); })}; invoke(t147002, NM(115), SITE(101048), t147003, uint32_t(6)); }); });
(void)({ const Value t147005 = self; ({ const Value t147006[] = {Value(((num(X_69282) - w_69285) - 0.25)), add(add(X_69282, Value(w_69285)), Value(0.25)), Value(((num(d_69283) - w_69285) - 0.25)), add(add(d_69283, Value(w_69285)), Value(0.25)), Value(3.0), Value(3.25), t_69286}; invoke(t147005, NM(113), SITE(101049), t147006, uint32_t(7)); }); });
{ double i_69287 = 0.0;
for (; (i_69287 < 7.0); (i_69287 = (i_69287 + 1.0))) {
{
double u_69288 = (i_69287 / 7.0); double q2_69289 = ((w_69285 * 0.82) * (1.0 - Jpow(u_69288, 1.7))); double y_69290 = (3.25 + (i_69287 * 0.62));
(void)({ const Value t147008 = self; ({ const Value t147009[] = {Value((num(X_69282) - q2_69289)), add(X_69282, Value(q2_69289)), Value((num(d_69283) - q2_69289)), add(d_69283, Value(q2_69289)), Value(y_69290), Value((y_69290 + 0.54)), ({ const Value t147010[] = {c2_69284, Value((truthy(double(i32(i_69287) & i32(1.0))) ? 0.94 : 1.02))}; call(G.dim_2106, undefined, t147010, uint32_t(2)); })}; invoke(t147008, NM(113), SITE(101050), t147009, uint32_t(7)); }); });
(void)({ const Value t147011 = self; ({ const Value t147012[] = {Value(((num(X_69282) - q2_69289) - 0.08)), add(add(X_69282, Value(q2_69289)), Value(0.08)), Value(((num(d_69283) - q2_69289) - 0.08)), add(add(d_69283, Value(q2_69289)), Value(0.08)), Value((y_69290 + 0.54)), Value((y_69290 + 0.62)), ({ const Value t147013[] = {t_69286, Value(0.96)}; call(G.dim_2106, undefined, t147013, uint32_t(2)); })}; invoke(t147011, NM(113), SITE(101051), t147012, uint32_t(7)); }); });
}
} }
(void)({ const Value t147014 = self; ({ const Value t147015[] = {X_69282, Value(7.9), d_69283, Value(0.42), listed({Value(198.0), Value(160.0), Value(84.0)}), Value(0.9)}; invoke(t147014, NM(621), SITE(101052), t147015, uint32_t(6)); }); });
(void)({ const Value t147016 = self; ({ const Value t147017[] = {X_69282, d_69283, Value(8.0), Value(10.0), Value(0.06), get(G.C2_2107, NM(823), SITE(101053))}; invoke(t147016, NM(498), SITE(101054), t147017, uint32_t(6)); }); });
(void)({ const Value t147018 = self; ({ const Value t147019[] = {listed({listed({X_69282, Value(9.2), d_69283}), listed({add(X_69282, Value(1.1)), Value(9.5), d_69283}), listed({add(X_69282, Value(1.1)), Value(9.5), d_69283}), listed({X_69282, Value(9.95), d_69283})}), listed({Value(192.0), Value(112.0), Value(56.0)})}; invoke(t147018, NM(838), SITE(101055), t147019, uint32_t(2)); }); });
for (Walk t147020(listed({Value((-1.0)), Value(1.0)})); t147020.next();) { Value e_69291 = t147020.now();
(void)({ const Value t147021 = self; ({ const Value t147022[] = {Value((num(add(X_69282, Value((num(e_69291) * 1.5)))) - 0.16)), add(add(X_69282, Value((num(e_69291) * 1.5))), Value(0.16)), Value(((num(d_69283) - w_69285) - 1.9)), Value(((num(d_69283) - w_69285) - 1.6)), Value(0.0), Value(2.4), ({ const Value t147023[] = {c2_69284, Value(0.95)}; call(G.dim_2106, undefined, t147023, uint32_t(2)); })}; invoke(t147021, NM(113), SITE(101056), t147022, uint32_t(7)); }); });
}
(void)({ const Value t147024 = self; ({ const Value t147025[] = {Value((num(X_69282) - 1.8)), add(X_69282, Value(1.8)), Value(((num(d_69283) - w_69285) - 1.95)), Value(((num(d_69283) - w_69285) - 1.55)), Value(2.4), Value(2.7), t_69286}; invoke(t147024, NM(113), SITE(101057), t147025, uint32_t(7)); }); });
return undefined;
}
// free4 61135
bool f11085(Value a2_69834, Value b_69835, Value g_69827) { 
return !(less(a2_69834, add(element(g_69827, 1.0), Value(0.8)), 0) && less(b_69835, Value((num(element(g_69827, 0.0)) - 0.6)), 1));
}
// idOf2 61922
Value w11118(const Call& c) { Globals& G = *now_; (void)c;     Value w_69981 = c[0]; 
return (truthy(({ Value t149061 = G.SITES_2121; element(t149061, ({ Value t149059; t149059 = ({ const Value t149060 = w_69981; if (t149060.none()) goto L149058; get(t149060, NM(1856), SITE(102056)); }); L149058: t149059; })); })) ? get(w_69981, NM(1856), SITE(102053)) : ({ const Value t149057 = ({ Value t149056 = G.LANDS2_2122; element(t149056, ({ Value t149054; t149054 = get(({ const Value t149055 = w_69981; if (t149055.none()) goto L149053; get(t149055, NM(79), SITE(102054)); }), NM(50), SITE(102055)); L149053: t149054; })); }); truthy(t149057) ? t149057 : TX(3298); }));
}
// skijump 68299
Value w11249(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70925 = c[0]; Value i_70926 = c[1]; Value T6_70927 = c[2]; 
Value g_70928 = ({ const Value t151279 = K2_70925; ({ const Value t151280[] = {Value(0.5), get(T6_70927, NM(265), SITE(103326))}; invoke(t151279, NM(34), SITE(103327), t151280, uint32_t(2)); }); }); Value P15_70929 = f139(K2_70925, T6_70927, made(SHAPE(1428), {g_70928, Value((less(({ const Value t151281 = T6_70927; ({ const Value t151282[] = {Value(1.0)}; invoke(t151281, NM(158), SITE(103328), t151282, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__70930 = ({ const Value t151283 = K2_70925; ({ const Value t151284[] = {(less(get(K2_70925, NM(358), SITE(103336)), Value(0.3), 1) ? ({ const Value t151285 = K2_70925; ({ const Value t151286[] = {get(get(K2_70925, NM(192), SITE(103329)), NM(79), SITE(103330)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K2_70925, NM(192), SITE(103331)), NM(293), SITE(103332))))))}; invoke(t151285, NM(264), SITE(103333), t151286, uint32_t(3)); }); }) : ({ const Value t151287 = get(K2_70925, NM(192), SITE(103334)); ({ const Value t151288[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t151287, NM(297), SITE(103335), t151288, uint32_t(1)); }); }))}; invoke(t151283, NM(263), SITE(103337), t151284, uint32_t(1)); }); });
(void)({ const Value t151289 = P15_70929; ({ const Value t151290[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t151291[] = {K2_70925, get(i_70926, NM(139), SITE(103338)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__696, undefined, t151291, uint32_t(3)); })}; invoke(t151289, NM(275), SITE(103339), t151290, uint32_t(2)); }); });
(void)({ const Value t151292 = P15_70929; ({ const Value t151293[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t151292, NM(275), SITE(103340), t151293, uint32_t(2)); }); });
(void)({ const Value t151294 = P15_70929; ({ const Value t151295[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__70930}; invoke(t151294, NM(275), SITE(103341), t151295, uint32_t(2)); }); });
(void)({ const Value t151296 = P15_70929; ({ const Value t151297[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t151296, NM(113), SITE(103342), t151297, uint32_t(5)); }); });
(void)({ const Value t151298 = P15_70929; ({ const Value t151299[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t151298, NM(275), SITE(103343), t151299, uint32_t(2)); }); });
(void)({ const Value t151300 = P15_70929; ({ const Value t151301[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_70926, NM(137), SITE(103344)), made(SHAPE(497), {Value(1.0), Value(0.9)})}; invoke(t151300, NM(284), SITE(103345), t151301, uint32_t(10)); }); });
(void)({ const Value t151302 = P15_70929; ({ const Value t151303[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t151302, NM(275), SITE(103346), t151303, uint32_t(2)); }); });
(void)({ const Value t151304 = P15_70929; ({ const Value t151305[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P15_70929, NM(265), SITE(103347))))))}; invoke(t151304, NM(276), SITE(103348), t151305, uint32_t(3)); }); });
(void)({ const Value t151306 = P15_70929; ({ const Value t151307[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t151306, NM(287), SITE(103349), t151307, uint32_t(4)); }); });
(void)({ const Value t151308 = P15_70929; ({ const Value t151309[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM4_466, Value(0.3)}; invoke(t151308, NM(289), SITE(103350), t151309, uint32_t(5)); }); });
if ((less(get(K2_70925, NM(358), SITE(103351)), Value(0.4), 1) && less(get(get(K2_70925, NM(192), SITE(103352)), NM(378), SITE(103353)), Value((-6.0)), 1))) {
{
double u_70931 = Jmod(num(({ double t151312 = (num(get(K2_70925, NM(154), SITE(103354))) / 9.0); add(Value(t151312), ({ const Value t151310 = T6_70927; ({ const Value t151311[] = {Value(6.0)}; invoke(t151310, NM(158), SITE(103355), t151311, uint32_t(1)); }); })); })), 1.0); Value v_70932 = ({ const Value t151313[] = {Value((u_70931 / 0.5))}; call(G.clamp4_260, undefined, t151313, uint32_t(1)); });
if ((u_70931 < 0.5)) {
{
Value a2_70933 = ({ const Value t151314[] = {Value(118.0), Value(20.0), v_70932}; call(G.mix3_261, undefined, t151314, uint32_t(3)); }); Value b_70934 = (less(v_70932, Value(0.45), 0) ? ({ const Value t151315[] = {Value(112.0), Value(60.0), Value((num(v_70932) / 0.45))}; call(G.mix3_261, undefined, t151315, uint32_t(3)); }) : ({ const Value t151316[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_70932) - 0.45) / 0.55), 1.4))}; call(G.mix3_261, undefined, t151316, uint32_t(3)); }));
(void)({ const Value t151317 = P15_70929; ({ const Value t151318[] = {a2_70933, b_70934, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t151317, NM(113), SITE(103356), t151318, uint32_t(6)); }); });
(void)({ const Value t151319 = P15_70929; ({ const Value t151320[] = {listed({listed({listed({Value((num(a2_70933) - 2.6)), Value((num(b_70934) - 0.2))}), listed({add(a2_70933, Value(2.0)), add(b_70934, Value(0.7))})})}), get(P15_70929, NM(269), SITE(103357)), Value(1.0)}; invoke(t151319, NM(276), SITE(103358), t151320, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// larchwood 69280
Value w11380(const Call& c) { Globals& G = *now_; (void)c;     Value doy_71532 = c[0]; 
double y_71533 = Jmod((Jmod(num(doy_71532), 365.0) + 365.0), 365.0); Value k_71534 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_71535 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_71536 = ({ const Value t152696 = k_71534; ({ const Value t152697[] = {Value(function(w11381, "", 2, {Value(y_71533), k_71534}, 2))}; invoke(t152696, NM(480), SITE(104257), t152697, uint32_t(1)); }); });
return ({ const Value t152698[] = {element(c2_71535, element(element(k_71534, i_71536), 1.0)), element(c2_71535, element(element(k_71534, add(i_71536, Value(1.0))), 1.0)), Value(({ double t152700 = (y_71533 - num(element(element(k_71534, i_71536), 0.0))); (t152700 / ({ Value t152699 = element(element(k_71534, add(i_71536, Value(1.0))), 0.0); (num(t152699) - num(element(element(k_71534, i_71536), 0.0))); })); }))}; call(G.between2_2315, undefined, t152698, uint32_t(3)); });
}
// iceposts 69839
Value w11432(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71751 = c[0]; Value q2_71752 = c[1]; Value T6_71753 = c[2]; 
Value P15_71754 = f139(K2_71751, T6_71753, undefined);
(void)({ const Value t153115 = listed({listed({TX(7789), Value((-8.0))}), listed({TX(7790), Value(0.0)}), listed({TX(7791), Value(8.0)})}); ({ const Value t153116[] = {Value(function(w11433, "", 1, {P15_71754}, 2))}; invoke(t153115, NM(21), SITE(104526), t153116, uint32_t(1)); }); });
if (truthy(({ const Value t153117[] = {K2_71751}; call(G.out4_2323, undefined, t153117, uint32_t(1)); }))) {
{
(void)({ const Value t153118[] = {K2_71751, q2_71752, Value(2.0), made(SHAPE(264), {Value((-1.0)), TX(81)})}; call(G.one3_2326, undefined, t153118, uint32_t(4)); });
(void)({ const Value t153119[] = {K2_71751, q2_71752, Value(3.0), made(SHAPE(264), {Value((-1.0)), TX(978)}), Value(1.0)}; call(G.one3_2326, undefined, t153119, uint32_t(5)); });
}
}
return undefined;
}
// function 71685
Value w11589(const Call& c) { (void)c;   const double breath_72550 = num(c.fn->held_()[0]);  Value p_72559 = c[0]; 
return listed({element(p_72559, 0.0), add(element(p_72559, 1.0), Value(breath_72550))});
}
// burros 71723
Value w11593(const Call& c) { (void)c;     Value K2_72581 = c[0]; Value q2_72582 = c[1]; Value T6_72583 = c[2]; 
(void)({ const Value t155470 = K2_72581; ({ const Value t155471[] = {q2_72582, TX(1122), made(SHAPE(1385), {Value(double(i32((2.0 + (num(({ const Value t155472 = T6_72583; ({ const Value t155473[] = {Value(1.0)}; invoke(t155472, NM(158), SITE(105968), t155473, uint32_t(1)); }); })) * 3.0))) | i32(0.0))), Value((less(get(q2_72582, NM(139), SITE(105969)), Value(45.0), 0) ? 5.0 : 11.0)), listed({listed({TX(7850), TX(7851)}), listed({TX(1125), TX(7852)}), listed({TX(7853), TX(7854)}), listed({TX(7855), TX(7856)})})})}; invoke(t155470, NM(1557), SITE(105970), t155471, uint32_t(3)); }); });
return undefined;
}
// wagons 71968
Value w11630(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72794 = c[0]; Value q2_72795 = c[1]; Value T6_72796 = c[2]; 
{ double j_72797 = 0.0;
for (; (j_72797 < 3.0); (j_72797 = (j_72797 + 1.0))) {
{
Value X_72798 = ({ Value t156037 = ({ Value t156036 = get(q2_72795, NM(78), SITE(106352)); add(t156036, Value((j_72797 * 9.0))); }); add(t156037, Value((3.0 * std::sin((num(get(K2_72794, NM(154), SITE(106353))) * 0.01))))); }); const Value t156040 = listOf(({ const Value t156038 = T6_72796; ({ const Value t156039[] = {X_72798}; invoke(t156038, NM(54), SITE(106354), t156039, uint32_t(1)); }); })); Value x_72799 = element(t156040, 0.0); Value y_72800 = element(t156040, 1.0); Value P15_72801 = ({ const Value t156041[] = {K2_72794, x_72799, y_72800, get(T6_72796, NM(265), SITE(106355)), get(T6_72796, NM(269), SITE(106356))}; call(G.pen4_2359, undefined, t156041, uint32_t(5)); });
(void)({ const Value t156042 = P15_72801; ({ const Value t156043[] = {listed({listed({Value((-1.9)), Value(0.9)}), listed({Value((-2.1)), Value(1.7)}), listed({Value(1.9), Value(1.7)}), listed({Value(1.7), Value(0.9)})}), ({ const Value t156044 = T6_72796; ({ const Value t156045[] = {listed({Value(142.0), Value(100.0), Value(70.0)})}; invoke(t156044, NM(182), SITE(106357), t156045, uint32_t(1)); }); })}; invoke(t156042, NM(275), SITE(106358), t156043, uint32_t(2)); }); });
(void)({ const Value t156046 = P15_72801; ({ const Value t156047[] = {listed({listed({Value((-2.2)), Value(1.7)}), listed({Value((-2.3)), Value(3.0)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.1)}), listed({Value(1.5), Value(3.4)}), listed({Value(2.2), Value(3.0)}), listed({Value(2.0), Value(1.7)})}), ({ const Value t156048 = T6_72796; ({ const Value t156049[] = {listed({Value(224.0), Value(214.0), Value(192.0)})}; invoke(t156048, NM(182), SITE(106359), t156049, uint32_t(1)); }); })}; invoke(t156046, NM(275), SITE(106360), t156047, uint32_t(2)); }); });
(void)({ const Value t156050 = P15_72801; ({ const Value t156051[] = {listed({listed({listed({Value((-0.8)), Value(1.7)}), listed({Value((-0.9)), Value(3.2)})}), listed({listed({Value(0.6), Value(1.7)}), listed({Value(0.6), Value(3.2)})})}), ({ const Value t156052 = K2_72794; ({ const Value t156053[] = {G.BLACK9_2354, Value(0.25)}; invoke(t156052, NM(263), SITE(106361), t156053, uint32_t(2)); }); }), Value(0.8)}; invoke(t156050, NM(276), SITE(106362), t156051, uint32_t(3)); }); });
for (Walk t156054(listed({Value((-1.3)), Value(1.2)})); t156054.next();) { Value a2_72802 = t156054.now();
{
(void)({ const Value t156055 = P15_72801; ({ const Value t156056[] = {a2_72802, Value(0.6), Value(0.6), null, Value(true)}; invoke(t156055, NM(262), SITE(106363), t156056, uint32_t(5)); }); });
(void)({ const Value t156057 = P15_72801; ({ const Value t156058[] = {({ const Value t156059 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t156060[] = {Value(function(w11631, "", 1, {a2_72802}, 2))}; invoke(t156059, NM(16), SITE(106364), t156060, uint32_t(1)); }); }), get(T6_72796, NM(269), SITE(106365)), Value(0.7)}; invoke(t156057, NM(276), SITE(106366), t156058, uint32_t(3)); }); });
}
}
(void)({ const Value t156061 = K2_72794; ({ const Value t156062[] = {TX(1335), add(X_72798, Value(3.9)), get(q2_72795, NM(139), SITE(106367)), made(SHAPE(1839), {Value(1.0), Value((truthy(j_72797) ? 1.0 : 0.0)), TX(7846), TX(925), ({ Value t156063 = get(K2_72794, NM(154), SITE(106368)); add(t156063, Value(j_72797)); })})}; invoke(t156061, NM(1114), SITE(106369), t156062, uint32_t(4)); }); });
(void)({ const Value t156064 = P15_72801; ({ const Value t156065[] = {listed({listed({listed({Value(1.7), Value(0.85)}), listed({Value(3.3), Value(0.9)}), listed({Value(4.5), Value(1.05)})})}), ({ const Value t156066 = T6_72796; ({ const Value t156067[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; invoke(t156066, NM(182), SITE(106370), t156067, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(T6_72796, NM(265), SITE(106371))))))}; invoke(t156064, NM(276), SITE(106372), t156065, uint32_t(3)); }); });
}
} }
(void)({ const Value t156068 = K2_72794; ({ const Value t156069[] = {Value((num(get(q2_72795, NM(78), SITE(106373))) - 4.0)), Value((num(get(q2_72795, NM(139), SITE(106374))) - 1.0)), ({ Obj* t156070 = object(2); copyInto(t156070, ({ const Value t156071[] = {K2_72794, Value(Jmod(num(get(q2_72795, NM(141), SITE(106375))), 50.0))}; call(G.cowboy_2398, undefined, t156071, uint32_t(2)); })); t156070->put(NM(144), TX(1317)); Value{t156070}; })}; invoke(t156068, NM(157), SITE(106376), t156069, uint32_t(3)); }); });
return undefined;
}
// lightLine 72723
Value w11693(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73065 = c[0]; Value P15_73066 = c[1]; Value l_73067 = c[2]; Value q2_73068 = c[3]; Value t156521 = c[4]; if (t156521.undef()) t156521 = Value(1.6); Value w_73069 = t156521; 
if (equal(Value(kindOf(q2_73068)), TX(1863))) {
return ({ ({ const bool t156523 = less(get(get(K2_73065, NM(192), SITE(106573)), NM(224), SITE(106574)), Value(0.02), 0); t156523 ? Value(t156523) : ({ const Value t156522[] = {K2_73065, P15_73066, Value(function(w11694, "", 2, {l_73067, q2_73068, w_73069}, 2))}; call(G.alive_2077, undefined, t156522, uint32_t(3)); }); }); undefined; });
}
Value d_73070 = get(get(K2_73065, NM(192), SITE(106575)), NM(224), SITE(106576));
if (less(d_73070, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t156524 = P15_73066; ({ const Value t156525[] = {l_73067, ({ const Value t156526 = K2_73065; ({ const Value t156527[] = {q2_73068, Value((0.24 * num(d_73070)))}; invoke(t156526, NM(263), SITE(106577), t156527, uint32_t(2)); }); }), Value((num(w_73069) * 3.0))}; invoke(t156524, NM(276), SITE(106578), t156525, uint32_t(3)); }); });
(void)({ const Value t156528 = P15_73066; ({ const Value t156529[] = {l_73067, ({ const Value t156530 = K2_73065; ({ const Value t156531[] = {({ const Value t156532 = K2_73065; ({ const Value t156533[] = {q2_73068, G.WHITE2_465, Value(0.3)}; invoke(t156532, NM(264), SITE(106579), t156533, uint32_t(3)); }); }), Value((0.92 * num(d_73070)))}; invoke(t156530, NM(263), SITE(106580), t156531, uint32_t(2)); }); }), w_73069}; invoke(t156528, NM(276), SITE(106581), t156529, uint32_t(3)); }); });
return undefined;
}
// floors 72730
Value w11695(const Call& c) { (void)c;     Value K2_73073 = c[0]; Value P15_73074 = c[1]; Value a2_73075 = c[2]; Value b_73076 = c[3]; Value w_73077 = c[4]; Value h4_73078 = c[5]; Value t156536 = c[6]; if (t156536.undef()) t156536 = Value(3.5); Value fl_73079 = t156536; 
if ((({ Value t156537 = get(P15_73074, NM(265), SITE(106582)); (num(t156537) * num(fl_73079)); }) < 1.6)) {
(void)(fl_73079 = Value((num(fl_73079) * 2.0)));
}
const Value t156538 = K2_73073; needObject(t156538); Value c2_73080 = get(t156538, NM(160), SITE(106583)); double q2_73081 = (1.15 * num(fl_73079)); double n3_73082 = Jmax(1.0, Jround(((num(w_73077) - 1.2) / q2_73081))); double d_73083 = ((num(w_73077) - 1.2) / n3_73082); bool far8_73084 = ((d_73083 * num(get(P15_73074, NM(265), SITE(106584)))) < 3.0);
(void)({ const Value t156541 = ({ const Value t156539 = K2_73073; ({ const Value t156540[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far8_73084 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K2_73073, NM(192), SITE(106585)), NM(293), SITE(106586)))))))}; invoke(t156539, NM(263), SITE(106587), t156540, uint32_t(2)); }); }); set(c2_73080, NM(27), t156541, SITE(106588)); t156541; });
{ Value y_73085 = add(b_73076, fl_73079);
for (; ({ Value t156544 = y_73085; less(t156544, Value((num(add(b_73076, h4_73078)) - 1.0)), 0); }); (void)(y_73085 = ({ Value t156542 = y_73085; add(t156542, fl_73079); }))) {
{
Value v_73086 = ({ const Value t156545 = P15_73074; ({ const Value t156546[] = {Value(({ Value t156547 = y_73085; (num(t156547) - (num(fl_73079) * 0.16)); }))}; invoke(t156545, NM(271), SITE(106589), t156546, uint32_t(1)); }); }); double H6_73087 = ({ double t156548 = (num(fl_73079) * 0.52); (t156548 * num(get(P15_73074, NM(265), SITE(106590)))); });
(void)({ const Value t156549 = c2_73080; invoke(t156549, NM(180), SITE(106591), nullptr, uint32_t(0)); });
if (far8_73084) {
(void)({ const Value t156550 = c2_73080; ({ const Value t156551[] = {Value(({ Value t156556 = ({ const Value t156552 = P15_73074; ({ const Value t156553[] = {add(a2_73075, Value(0.6))}; invoke(t156552, NM(114), SITE(106592), t156553, uint32_t(1)); }); }); Jmin(num(t156556), num(({ const Value t156554 = P15_73074; ({ const Value t156555[] = {Value((num(add(a2_73075, w_73077)) - 0.6))}; invoke(t156554, NM(114), SITE(106593), t156555, uint32_t(1)); }); }))); })), v_73086, Value(({ double t156557 = (num(w_73077) - 1.2); (t156557 * num(get(P15_73074, NM(265), SITE(106594)))); })), Value(H6_73087)}; invoke(t156550, NM(245), SITE(106595), t156551, uint32_t(4)); }); });
} else {
{ double e_73088 = 0.0;
for (; (e_73088 < n3_73082); (e_73088 = (e_73088 + 1.0))) {
(void)({ const Value t156559 = c2_73080; ({ const Value t156560[] = {Value(({ Value t156567 = ({ const Value t156561 = P15_73074; ({ const Value t156562[] = {add(({ Value t156563 = add(a2_73075, Value(0.6)); add(t156563, Value((e_73088 * d_73083))); }), Value((d_73083 * 0.14)))}; invoke(t156561, NM(114), SITE(106596), t156562, uint32_t(1)); }); }); Jmin(num(t156567), num(({ const Value t156564 = P15_73074; ({ const Value t156565[] = {add(({ Value t156566 = add(a2_73075, Value(0.6)); add(t156566, Value((e_73088 * d_73083))); }), Value((d_73083 * 0.86)))}; invoke(t156564, NM(114), SITE(106597), t156565, uint32_t(1)); }); }))); })), v_73086, Value(((d_73083 * 0.72) * num(get(P15_73074, NM(265), SITE(106598))))), Value(H6_73087)}; invoke(t156559, NM(245), SITE(106599), t156560, uint32_t(4)); }); });
} }
}
(void)({ const Value t156568 = c2_73080; invoke(t156568, NM(182), SITE(106600), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 72956
Value w11714(const Call& c) { (void)c;   const Value f3_73146 = c.fn->held_()[0]; const Value r_73156 = c.fn->held_()[1]; Box* i_73153 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double X_73154 = num(c.fn->held_()[3]); const Value on13_73159 = c.fn->held_()[4];  Value K3_73162 = c[0]; Value P15_73163 = c[1]; 
return ({ const Value t156680[] = {P15_73163, r_73156, i_73153->v, Value(X_73154), get(P15_73163, NM(1216), SITE(106711)), K3_73162, on13_73159}; call(f3_73146, undefined, t156680, uint32_t(7)); });
}
// adobe 74360
Value w11807(const Call& c) { Globals& G = *now_; (void)c;     Value K2_73519 = c[0]; Value i_73520 = c[1]; Value T6_73521 = c[2]; 
Value P15_73522 = ({ const Value t157314[] = {K2_73519, T6_73521, made(SHAPE(260), {Value((less(({ const Value t157315 = T6_73521; ({ const Value t157316[] = {Value(1.0)}; invoke(t157315, NM(158), SITE(107046), t157316, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t157314, uint32_t(3)); }); Value q2_73523 = ({ Value t157317 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t157317, Jmod(num(get(i_73520, NM(137), SITE(107047))), 3.0)); });
for (Walk t157318(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t157318.next();) { const Value t157319 = listOf(t157318.now()); Value a2_73524 = element(t157319, 0.0); Value b_73525 = element(t157319, 1.0); Value w_73526 = element(t157319, 2.0); Value h4_73527 = element(t157319, 3.0);
{
(void)({ const Value t157320 = P15_73522; ({ const Value t157321[] = {listed({listed({Value((num(a2_73524) - 0.25)), Value((num(b_73525) - 0.3))}), listed({a2_73524, Value((num(add(b_73525, h4_73527)) - 0.3))}), listed({add(a2_73524, Value(0.5)), add(b_73525, h4_73527)}), listed({Value((num(add(a2_73524, w_73526)) - 0.5)), add(b_73525, h4_73527)}), listed({add(a2_73524, w_73526), Value((num(add(b_73525, h4_73527)) - 0.3))}), listed({add(add(a2_73524, w_73526), Value(0.25)), Value((num(b_73525) - 0.3))})}), q2_73523}; invoke(t157320, NM(275), SITE(107048), t157321, uint32_t(2)); }); });
(void)({ const Value t157322 = P15_73522; ({ const Value t157323[] = {({ const Value t157324 = global(NM(175), SITE(107049)); ({ const Value t157325[] = {made(SHAPE(12), {Value(Jround((num(w_73526) / 1.6)))}), Value(function(w11808, "", 2, {a2_73524, b_73525, h4_73527}, 2))}; invoke(t157324, NM(131), SITE(107050), t157325, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_73522, NM(265), SITE(107051))))))}; invoke(t157322, NM(276), SITE(107052), t157323, uint32_t(3)); }); });
}
}
(void)({ const Value t157326 = P15_73522; ({ const Value t157327[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t157326, NM(113), SITE(107053), t157327, uint32_t(5)); }); });
(void)({ const Value t157328 = P15_73522; ({ const Value t157329[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_73520, NM(137), SITE(107054)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t157328, NM(284), SITE(107055), t157329, uint32_t(10)); }); });
(void)({ const Value t157330 = P15_73522; ({ const Value t157331[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_73520, NM(137), SITE(107056)), Value(1.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t157330, NM(284), SITE(107057), t157331, uint32_t(10)); }); });
(void)({ const Value t157332 = P15_73522; ({ const Value t157333[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_73520, NM(137), SITE(107058)), Value(2.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t157332, NM(284), SITE(107059), t157333, uint32_t(10)); }); });
(void)({ const Value t157334 = P15_73522; ({ const Value t157335[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_73520, NM(137), SITE(107060)), Value(3.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t157334, NM(284), SITE(107061), t157335, uint32_t(10)); }); });
(void)({ const Value t157336 = P15_73522; ({ const Value t157337[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t157336, NM(276), SITE(107062), t157337, uint32_t(3)); }); });
(void)({ const Value t157338 = P15_73522; ({ const Value t157339[] = {({ Arr* t157340 = array(3); t157340->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t157340->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t157340, ({ const Value t157341 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t157342[] = {Value(function(w11809, "", 1, {}, 2))}; invoke(t157341, NM(16), SITE(107063), t157342, uint32_t(1)); }); })); Value{t157340}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t157338, NM(276), SITE(107064), t157339, uint32_t(3)); }); });
(void)({ const Value t157343 = P15_73522; ({ const Value t157344[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_73523}; invoke(t157343, NM(275), SITE(107065), t157344, uint32_t(2)); }); });
(void)({ const Value t157345 = P15_73522; ({ const Value t157346[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t157345, NM(262), SITE(107066), t157346, uint32_t(5)); }); });
{ double e_73531 = 0.0;
for (; (e_73531 < 6.0); (e_73531 = (e_73531 + 1.0))) {
(void)({ const Value t157348 = P15_73522; ({ const Value t157349[] = {Value(0.7), Value((2.2 - (e_73531 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t157348, NM(262), SITE(107067), t157349, uint32_t(5)); }); });
} }
(void)({ const Value t157350[] = {K2_73519, i_73520, Value((num(get(i_73520, NM(139), SITE(107068))) - 1.0)), listed({listed({Value((-20.0)), TX(1639), ({ Value t157351 = G.PAINT2_2521; element(t157351, Jmod(num(get(i_73520, NM(137), SITE(107069))), 7.0)); })})})}; call(G.cars2_2518, undefined, t157350, uint32_t(4)); });
(void)({ const Value t157352[] = {K2_73519, i_73520, Value((num(get(i_73520, NM(139), SITE(107070))) - 1.0)), listed({listed({Value((num(get(P15_73522, NM(145), SITE(107071))) * 21.0)), made(SHAPE(4), {TX(979), Value(1.0)})})})}; call(G.people3_2517, undefined, t157352, uint32_t(4)); });
return undefined;
}
// function 75524
Value w11916(const Call& c) { (void)c;   const Value K2_74209 = c.fn->held_()[0]; const Value i_74210 = c.fn->held_()[1];  Value X_74220 = c[0]; 
return ({ const Value t159390 = get(K2_74209, NM(79), SITE(108298)); ({ const Value t159391[] = {X_74220, Value((num(get(i_74210, NM(139), SITE(108299))) - 1.0))}; invoke(t159390, NM(54), SITE(108300), t159391, uint32_t(2)); }); });
}
// h4 75691
Value f11944(double j_74361, Value q2_74353, Box* e_74358) { Globals& G = *now_; 
return ({ const Value t159696[] = {get(q2_74353, NM(141), SITE(108530)), e_74358->v, Value((j_74361 + 60.0))}; call(G.hash_264, undefined, t159696, uint32_t(3)); });
}
// each 78762
Value w12257(const Call& c) { (void)c;     Value j_76009 = c[0]; 
return made(SHAPE(217), {Value((equal(j_76009, Value(1.0)) ? 0.7 : 1.0))});
}
// dam 79339
Value w12348(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76444 = c[0]; Value P15_76445 = c[1]; Value mat5_76446 = c[2]; Value x_76447 = c[3]; Value w_76448 = c[4]; 
(void)({ const Value t164490 = P15_76445; ({ const Value t164491[] = {x_76447, Value(0.0), w_76448, Value(1.3), ({ const Value t164492[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_76446, undefined, t164492, uint32_t(1)); })}; invoke(t164490, NM(113), SITE(111365), t164491, uint32_t(5)); }); });
if (less(get(P15_76445, NM(265), SITE(111366)), Value(3.0), 1)) {
(void)({ const Value t164493 = P15_76445; ({ const Value t164494[] = {listed({listed({listed({x_76447, Value(0.65)}), listed({add(x_76447, w_76448), Value(0.65)})})}), ({ const Value t164495 = K2_76444; ({ const Value t164496[] = {G.BLACK10_2620, Value(0.2)}; invoke(t164495, NM(263), SITE(111367), t164496, uint32_t(2)); }); }), Value(0.7)}; invoke(t164493, NM(276), SITE(111368), t164494, uint32_t(3)); }); });
}
(void)({ const Value t164497 = get(K2_76444, NM(160), SITE(111369)); invoke(t164497, NM(180), SITE(111370), nullptr, uint32_t(0)); });
(void)({ const Value t164498 = get(K2_76444, NM(160), SITE(111371)); ({ const Value t164499[] = {({ const Value t164500 = P15_76445; ({ const Value t164501[] = {add(x_76447, Value((num(w_76448) / 2.0)))}; invoke(t164500, NM(114), SITE(111372), t164501, uint32_t(1)); }); }), ({ const Value t164502 = P15_76445; ({ const Value t164503[] = {Value(1.3)}; invoke(t164502, NM(271), SITE(111373), t164503, uint32_t(1)); }); }), Value(({ double t164504 = (num(w_76448) / 2.0); (t164504 * num(get(P15_76445, NM(265), SITE(111374)))); })), Value(Jmax(1.0, (0.16 * num(get(P15_76445, NM(265), SITE(111375)))))), Value(0.0), Value(0.0), Value(G.TAU39_2617)}; invoke(t164498, NM(181), SITE(111376), t164499, uint32_t(7)); }); });
(void)({ Value t164510 = get(K2_76444, NM(160), SITE(111383)); ({ const Value t164509 = ({ const Value t164505 = K2_76444; ({ const Value t164506[] = {({ const Value t164507 = K2_76444; ({ const Value t164508[] = {get(get(K2_76444, NM(192), SITE(111377)), NM(303), SITE(111378)), get(get(K2_76444, NM(192), SITE(111379)), NM(13), SITE(111380)), Value(0.4)}; invoke(t164507, NM(264), SITE(111381), t164508, uint32_t(3)); }); })}; invoke(t164505, NM(263), SITE(111382), t164506, uint32_t(1)); }); }); set(t164510, NM(27), t164509, SITE(111384)); t164509; }); });
(void)({ const Value t164511 = get(K2_76444, NM(160), SITE(111385)); invoke(t164511, NM(182), SITE(111386), nullptr, uint32_t(0)); });
(void)({ const Value t164512 = get(K2_76444, NM(160), SITE(111387)); invoke(t164512, NM(184), SITE(111388), nullptr, uint32_t(0)); });
return undefined;
}
// function 79571
Value w12380(const Call& c) { (void)c;   const Value K2_76609 = c.fn->held_()[0]; const Value k_76613 = c.fn->held_()[1]; const Value i_76610 = c.fn->held_()[2];   
{ double j_76614 = 0.0;
for (; (j_76614 < 5.0); (j_76614 = (j_76614 + 1.0))) {
(void)({ const Value t165007 = K2_76609; ({ const Value t165008[] = {k_76613, Value(({ double t165010 = (num(get(i_76610, NM(78), SITE(111726))) - 9.5); (t165010 + ({ double t165009 = j_76614; (t165009 * (equal(k_76613, TX(1589)) ? 1.5 : 2.6)); })); })), Value((num(get(i_76610, NM(139), SITE(111727))) - 1.0)), made(SHAPE(1969), {Value((truthy(double(i32(j_76614) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t165011 = (num(get(K2_76609, NM(154), SITE(111728))) * 0.3); (t165011 + (j_76614 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(8394), TX(8394), ({ Value t165012 = get(K2_76609, NM(154), SITE(111729)); add(t165012, Value(j_76614)); }), Value(double(i32(j_76614) & i32(3.0)))})}; invoke(t165007, NM(1114), SITE(111730), t165008, uint32_t(4)); }); });
} }
return undefined;
}
// bathing 79709
Value w12394(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76703 = c[0]; Value i_76704 = c[1]; Value T6_76705 = c[2]; 
if (!truthy(({ const Value t165340[] = {K2_76703, i_76704, Value((-20.0)), Value(20.0)}; call(G.wide2_2651, undefined, t165340, uint32_t(4)); }))) {
return undefined;
}
Value y_76706 = ({ const Value t165341 = K2_76703; ({ const Value t165342[] = {Value(G.RIVER2_2659), get(i_76704, NM(139), SITE(111962))}; invoke(t165341, NM(324), SITE(111963), t165342, uint32_t(2)); }); }); Value P15_76707 = ({ const Value t165343[] = {K2_76703, get(T6_76705, NM(114), SITE(111964)), y_76706, get(T6_76705, NM(265), SITE(111965)), get(T6_76705, NM(49), SITE(111966))}; call(G.pen4_2359, undefined, t165343, uint32_t(5)); });
Value lit8_76708 = ({ const Value t165344[] = {K2_76703, get(i_76704, NM(137), SITE(111967)), Value((-1.0))}; call(G.day10_2613, undefined, t165344, uint32_t(3)); });
(void)({ const Value t165345[] = {K2_76703, Value((1.0 - num(lit8_76708))), Value(function(w12395, "", 0, {K2_76703, i_76704, T6_76705}, 2))}; call(G.show_2615, undefined, t165345, uint32_t(3)); });
(void)({ const Value t165346[] = {K2_76703, lit8_76708, Value(function(w12396, "", 0, {i_76704, K2_76703, y_76706, T6_76705, P15_76707}, 2))}; call(G.show_2615, undefined, t165346, uint32_t(3)); });
return undefined;
}
// waterfall 79838
Value w12406(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76779 = c[0]; Value i_76780 = c[1]; Value T6_76781 = c[2]; 
if (!truthy(({ const Value t165592[] = {K2_76779, i_76780, Value((-130.0)), Value(130.0)}; call(G.wide2_2651, undefined, t165592, uint32_t(4)); }))) {
return undefined;
}
const Value t165593 = K2_76779; needObject(t165593); Value c2_76782 = get(t165593, NM(160), SITE(112164)); Value L5_76783 = get(t165593, NM(192), SITE(112165)); Value css12_76784 = get(t165593, NM(263), SITE(112166)); const Value t165594 = T6_76781; needObject(t165594); Value m3_76785 = get(t165594, NM(265), SITE(112167)); Value X_76786 = get(t165594, NM(114), SITE(112168)); Value r_76787 = get(t165594, NM(158), SITE(112169)); double y_76788 = ({ Value t165598 = get(T6_76781, NM(8), SITE(112170)); Jmin(num(t165598), num(({ const Value t165595 = K2_76779; ({ const Value t165596[] = {Value(({ Value t165597 = get(K2_76779, NM(815), SITE(112171)); (num(t165597) - (0.11 * num(get(i_76780, NM(139), SITE(112172))))); })), get(i_76780, NM(139), SITE(112173))}; invoke(t165595, NM(324), SITE(112174), t165596, uint32_t(2)); }); }))); }); double h4_76789 = (70.0 + (70.0 * num(({ const Value t165599[] = {Value(1.0)}; call(r_76787, undefined, t165599, uint32_t(1)); })))); double w_76790 = (90.0 + (50.0 * num(({ const Value t165600[] = {Value(2.0)}; call(r_76787, undefined, t165600, uint32_t(1)); })))); double full_76791 = (0.4 + (0.6 * num(({ const Value t165601[] = {K2_76779}; call(G.green_2660, undefined, t165601, uint32_t(1)); })))); double n3_76793 = 18.0;
(void)({ const Value t165602 = c2_76782; invoke(t165602, NM(180), SITE(112175), nullptr, uint32_t(0)); });
{ double e_76798 = 0.0;
for (; (e_76798 <= n3_76793); (e_76798 = (e_76798 + 1.0))) {
{
double a2_76799 = (((e_76798 / n3_76793) * 2.0) - 1.0);
(void)({ const Value t165604 = c2_76782; ({ const Value t165605[] = {add(X_76786, Value((((a2_76799 * w_76790) * ((std::fabs(a2_76799) > 0.98) ? 1.22 : 1.0)) * num(m3_76785)))), Value((y_76788 - (((std::fabs(a2_76799) > 0.98) ? 0.0 : f12407(a2_76799, h4_76789, i_76780)) * num(m3_76785))))}; invoke(t165604, NM(186), SITE(112176), t165605, uint32_t(2)); }); });
}
} }
(void)({ const Value t165606 = c2_76782; ({ const Value t165607[] = {add(X_76786, Value(((w_76790 * 1.5) * num(m3_76785)))), Value((y_76788 + (40.0 * num(m3_76785))))}; invoke(t165606, NM(186), SITE(112177), t165607, uint32_t(2)); }); });
(void)({ const Value t165608 = c2_76782; ({ const Value t165609[] = {Value((num(X_76786) - ((w_76790 * 1.5) * num(m3_76785)))), Value((y_76788 + (40.0 * num(m3_76785))))}; invoke(t165608, NM(186), SITE(112178), t165609, uint32_t(2)); }); });
(void)({ const Value t165610 = c2_76782; invoke(t165610, NM(185), SITE(112179), nullptr, uint32_t(0)); });
(void)({ const Value t165616 = ({ const Value t165611 = T6_76781; ({ const Value t165612[] = {({ const Value t165613 = K2_76779; ({ const Value t165614[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t165615[] = {K2_76779}; call(G.green_2660, undefined, t165615, uint32_t(1)); }))))}; invoke(t165613, NM(264), SITE(112180), t165614, uint32_t(3)); }); })}; invoke(t165611, NM(270), SITE(112181), t165612, uint32_t(1)); }); }); set(c2_76782, NM(27), t165616, SITE(112182)); t165616; });
(void)({ const Value t165617 = c2_76782; invoke(t165617, NM(182), SITE(112183), nullptr, uint32_t(0)); });
(void)({ const Value t165618 = c2_76782; invoke(t165618, NM(35), SITE(112184), nullptr, uint32_t(0)); });
(void)({ const Value t165619 = c2_76782; invoke(t165619, NM(317), SITE(112185), nullptr, uint32_t(0)); });
{ double q2_76800 = 0.0;
for (; (q2_76800 < 5.0); (q2_76800 = (q2_76800 + 1.0))) {
{
(void)({ const Value t165621 = c2_76782; invoke(t165621, NM(180), SITE(112186), nullptr, uint32_t(0)); });
double b_76801 = (0.16 + (q2_76800 * 0.2));
{ double e_76802 = 0.0;
for (; (e_76802 <= n3_76793); (e_76802 = (e_76802 + 1.0))) {
{
double a2_76803 = (((e_76802 / n3_76793) * 2.0) - 1.0);
(void)({ const Value t165623 = c2_76782; const Value t165624 = element(t165623, (truthy(e_76802) ? TX(116) : TX(117))); ({ const Value t165625[] = {add(X_76786, Value((((a2_76803 * w_76790) * 1.3) * num(m3_76785)))), Value((y_76788 - (({ double t165628 = (f12407(a2_76803, h4_76789, i_76780) * b_76801); (t165628 + (2.0 * num(({ const Value t165626[] = {({ Value t165627 = get(i_76780, NM(137), SITE(112187)); add(t165627, Value(q2_76800)); }), Value(9.0), Value((a2_76803 * 8.0))}; call(G.noise_265, undefined, t165626, uint32_t(3)); })))); }) * num(m3_76785))))}; call(t165624, t165623, t165625, uint32_t(2)); }); });
}
} }
(void)({ const Value t165630 = ({ const Value t165629[] = {G.BLACK10_2620, Value(0.16)}; call(css12_76784, undefined, t165629, uint32_t(2)); }); set(c2_76782, NM(179), t165630, SITE(112188)); t165630; });
(void)({ const double t165631 = (((truthy(double(i32(q2_76800) & i32(1.0))) ? 3.0 : 7.0) * num(m3_76785)) + 0.5); set(c2_76782, NM(183), Value(t165631), SITE(112189)); t165631; });
(void)({ const Value t165632 = c2_76782; invoke(t165632, NM(184), SITE(112190), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t165633 = c2_76782; invoke(t165633, NM(40), SITE(112191), nullptr, uint32_t(0)); });
(void)({ const Value t165634 = c2_76782; invoke(t165634, NM(180), SITE(112192), nullptr, uint32_t(0)); });
{ double e_76804 = 0.0;
for (; (e_76804 <= 26.0); (e_76804 = (e_76804 + 1.0))) {
{
double a2_76805 = (((e_76804 / 26.0) * 2.0) - 1.0);
(void)({ const Value t165636 = c2_76782; ({ const Value t165637[] = {add(X_76786, Value((((a2_76805 * w_76790) * 1.5) * num(m3_76785)))), Value((y_76788 - (((18.0 + (9.0 * num(({ const Value t165638[] = {get(i_76780, NM(137), SITE(112193)), Value(e_76804)}; call(G.hash_264, undefined, t165638, uint32_t(2)); })))) * (1.0 - (a2_76805 * a2_76805))) * num(m3_76785))))}; invoke(t165636, NM(186), SITE(112194), t165637, uint32_t(2)); }); });
}
} }
(void)({ const Value t165639 = c2_76782; ({ const Value t165640[] = {add(X_76786, Value(((w_76790 * 3.4) * num(m3_76785)))), Value((y_76788 + (40.0 * num(m3_76785))))}; invoke(t165639, NM(186), SITE(112195), t165640, uint32_t(2)); }); });
(void)({ const Value t165641 = c2_76782; ({ const Value t165642[] = {add(X_76786, Value(((w_76790 * 5.0) * num(m3_76785)))), Value((y_76788 + (90.0 * num(m3_76785))))}; invoke(t165641, NM(186), SITE(112196), t165642, uint32_t(2)); }); });
(void)({ const Value t165643 = c2_76782; ({ const Value t165644[] = {Value((num(X_76786) - ((w_76790 * 5.0) * num(m3_76785)))), Value((y_76788 + (90.0 * num(m3_76785))))}; invoke(t165643, NM(186), SITE(112197), t165644, uint32_t(2)); }); });
(void)({ const Value t165645 = c2_76782; ({ const Value t165646[] = {Value((num(X_76786) - ((w_76790 * 3.4) * num(m3_76785)))), Value((y_76788 + (40.0 * num(m3_76785))))}; invoke(t165645, NM(186), SITE(112198), t165646, uint32_t(2)); }); });
(void)({ const Value t165647 = c2_76782; invoke(t165647, NM(185), SITE(112199), nullptr, uint32_t(0)); });
(void)({ const Value t165653 = ({ const Value t165648 = T6_76781; ({ const Value t165649[] = {({ const Value t165650 = K2_76779; ({ const Value t165651[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t165652[] = {K2_76779}; call(G.green_2660, undefined, t165652, uint32_t(1)); })))))}; invoke(t165650, NM(264), SITE(112200), t165651, uint32_t(3)); }); })}; invoke(t165648, NM(270), SITE(112201), t165649, uint32_t(1)); }); }); set(c2_76782, NM(27), t165653, SITE(112202)); t165653; });
(void)({ const Value t165654 = c2_76782; invoke(t165654, NM(182), SITE(112203), nullptr, uint32_t(0)); });
double H6_76794 = f12407(0.0, h4_76789, i_76780); Value white2_76795 = ({ const Value t165655[] = {({ const Value t165656 = K2_76779; ({ const Value t165657[] = {({ const Value t165658 = K2_76779; ({ const Value t165659[] = {get(L5_76783, NM(303), SITE(112204)), get(L5_76783, NM(79), SITE(112205)), Value(0.4)}; invoke(t165658, NM(264), SITE(112206), t165659, uint32_t(3)); }); }), G.WHITE13_2618, Value((0.06 + (0.81 * num(get(L5_76783, NM(293), SITE(112207))))))}; invoke(t165656, NM(264), SITE(112208), t165657, uint32_t(3)); }); }), Value(0.92)}; call(css12_76784, undefined, t165655, uint32_t(2)); }); double W9_76796 = Jmax(1.3, ((4.0 * num(m3_76785)) * full_76791));
(void)({ const Value t165660 = TX(91); set(c2_76782, NM(178), t165660, SITE(112209)); t165660; });
(void)({ const Value t165661 = white2_76795; set(c2_76782, NM(179), t165661, SITE(112210)); t165661; });
(void)({ const double t165662 = W9_76796; set(c2_76782, NM(183), Value(t165662), SITE(112211)); t165662; });
(void)({ const Value t165663 = c2_76782; invoke(t165663, NM(180), SITE(112212), nullptr, uint32_t(0)); });
(void)({ const Value t165664 = c2_76782; ({ const Value t165665[] = {X_76786, Value((y_76788 - (H6_76794 * num(m3_76785))))}; invoke(t165664, NM(187), SITE(112213), t165665, uint32_t(2)); }); });
(void)({ const Value t165666 = c2_76782; ({ const Value t165667[] = {add(X_76786, Value((0.8 * num(m3_76785)))), Value((y_76788 - (14.0 * num(m3_76785))))}; invoke(t165666, NM(186), SITE(112214), t165667, uint32_t(2)); }); });
(void)({ const Value t165668 = c2_76782; invoke(t165668, NM(184), SITE(112215), nullptr, uint32_t(0)); });
(void)({ const double t165669 = (W9_76796 * 0.45); set(c2_76782, NM(183), Value(t165669), SITE(112216)); t165669; });
(void)({ const Value t165673 = ({ const Value t165670[] = {({ const Value t165671 = K2_76779; ({ const Value t165672[] = {get(L5_76783, NM(303), SITE(112217)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t165671, NM(264), SITE(112218), t165672, uint32_t(3)); }); }), Value(0.7)}; call(css12_76784, undefined, t165670, uint32_t(2)); }); set(c2_76782, NM(179), t165673, SITE(112219)); t165673; });
(void)({ const Value t165674 = c2_76782; ({ const Value t165675[] = {listed({Value(4.0), Value(6.0)})}; invoke(t165674, NM(744), SITE(112220), t165675, uint32_t(1)); }); });
(void)({ const double t165676 = ((-num(get(K2_76779, NM(154), SITE(112221)))) * 22.0); set(c2_76782, NM(3263), Value(t165676), SITE(112222)); t165676; });
(void)({ const Value t165677 = c2_76782; invoke(t165677, NM(180), SITE(112223), nullptr, uint32_t(0)); });
(void)({ const Value t165678 = c2_76782; ({ const Value t165679[] = {X_76786, Value((y_76788 - (H6_76794 * num(m3_76785))))}; invoke(t165678, NM(187), SITE(112224), t165679, uint32_t(2)); }); });
(void)({ const Value t165680 = c2_76782; ({ const Value t165681[] = {add(X_76786, Value((0.8 * num(m3_76785)))), Value((y_76788 - (14.0 * num(m3_76785))))}; invoke(t165680, NM(186), SITE(112225), t165681, uint32_t(2)); }); });
(void)({ const Value t165682 = c2_76782; invoke(t165682, NM(184), SITE(112226), nullptr, uint32_t(0)); });
(void)({ const Value t165683 = c2_76782; ({ const Value t165684[] = {Value(array())}; invoke(t165683, NM(744), SITE(112227), t165684, uint32_t(1)); }); });
(void)({ const Value t165685 = TX(335); set(c2_76782, NM(178), t165685, SITE(112228)); t165685; });
{ double e_76806 = 0.0;
for (; (e_76806 < 7.0); (e_76806 = (e_76806 + 1.0))) {
{
Value u_76807 = ({ Value t165687 = get(K2_76779, NM(154), SITE(112229)); f61(t165687, 0.12, e_76806, Value(7.0), undefined); });
(void)({ const Value t165691 = ({ const Value t165688[] = {({ const Value t165689 = K2_76779; ({ const Value t165690[] = {get(L5_76783, NM(303), SITE(112230)), G.WHITE13_2618, Value((0.06 + (0.54 * num(get(L5_76783, NM(293), SITE(112231))))))}; invoke(t165689, NM(264), SITE(112232), t165690, uint32_t(3)); }); }), Value(((0.22 * full_76791) * (1.0 - num(u_76807))))}; call(css12_76784, undefined, t165688, uint32_t(2)); }); set(c2_76782, NM(27), t165691, SITE(112233)); t165691; });
(void)({ const Value t165692 = c2_76782; invoke(t165692, NM(180), SITE(112234), nullptr, uint32_t(0)); });
(void)({ const Value t165693 = c2_76782; ({ const Value t165694[] = {add(X_76786, Value((((e_76806 - 3.0) * 4.0) * num(m3_76785)))), Value((y_76788 - ((12.0 + (num(u_76807) * 24.0)) * num(m3_76785)))), Value(((5.0 + (8.0 * num(u_76807))) * num(m3_76785))), Value(0.0), Value(G.TAU39_2617)}; invoke(t165693, NM(196), SITE(112235), t165694, uint32_t(5)); }); });
(void)({ const Value t165695 = c2_76782; invoke(t165695, NM(182), SITE(112236), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 80590
Value w12455(const Call& c) { (void)c;   const Value K2_77032 = c.fn->held_()[0]; const Value i_77033 = c.fn->held_()[1];  Value o_77058 = c[0]; Value z_77059 = c[1]; Value H6_77060 = c[2]; 
return ({ const Value t166467 = K2_77032; ({ const Value t166468[] = {o_77058, z_77059, (less(z_77059, Value(52.0), 0) ? H6_77060 : Value(function(w12456, "", 0, {K2_77032, i_77033}, 2)))}; invoke(t166467, NM(1583), SITE(112717), t166468, uint32_t(3)); }); });
}
// function 80748
Value w12475(const Call& c) { (void)c;   const Value S37_77108 = c.fn->held_()[0];  Value x_77110 = c[0]; Value e_77111 = c[1]; 
if (less(({ const Value t166575 = S37_77108; ({ const Value t166576[] = {add(Value(80.0), e_77111)}; invoke(t166575, NM(158), SITE(112774), t166576, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_77112 = (less(({ const Value t166577 = S37_77108; ({ const Value t166578[] = {add(Value(84.0), e_77111)}; invoke(t166577, NM(158), SITE(112775), t166578, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_77113 = ({ const Value t166579 = S37_77108; ({ const Value t166580[] = {add(Value(88.0), e_77111)}; invoke(t166579, NM(158), SITE(112776), t166580, uint32_t(1)); }); });
if (less(w_77113, Value(0.5), 0)) {
(void)({ Value t166582 = get(S37_77108, NM(1157), SITE(112777)); Value t166583 = add(get(S37_77108, NM(114), SITE(112778)), x_77110); double t166584 = ({ double t166581 = (num(get(S37_77108, NM(139), SITE(112779))) - 1.0); (t166581 - (0.3 * num(e_77111))); }); Value t166585 = add(Value((num(get(S37_77108, NM(141), SITE(112780))) * 5.0)), e_77111); f2927(t166582, t166583, Value(t166584), t166585, made(SHAPE(4), {TX(70), Value(d_77112)})); });
} else {
(void)({ const Value t166586 = S37_77108; ({ const Value t166587[] = {x_77110, made(SHAPE(1980), {Value((1.0 + (0.3 * num(e_77111)))), Value(d_77112), Value((less(w_77113, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_77113, Value(0.8), 1) ? TX(68) : TX(70))}), add(Value(9.0), e_77111)}; invoke(t166586, NM(157), SITE(112781), t166587, uint32_t(3)); }); });
}
return undefined;
}
// areca 81439
Value w12573(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77487 = c[0]; 
Value m3_77488 = listed({({ const Value t167546[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_2718, undefined, t167546, uint32_t(6)); })});
{ double i_77490 = 0.0;
for (; (i_77490 < 7.0); (i_77490 = (i_77490 + 1.0))) {
{
double u_77491 = (i_77490 / 6.0); Value a2_77492 = ({ const Value t167548[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_77491)}; call(G.mix3_261, undefined, t167548, uint32_t(3)); });
(void)({ const Value t167549 = m3_77488; ({ const Value t167550[] = {({ const Value t167551[] = {Value(0.0), Value(0.8), a2_77492, Value((0.17 + (0.03 * num(({ const Value t167552[] = {s2_77487, Value(i_77490)}; call(G.hash_264, undefined, t167552, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_2722, undefined, t167551, uint32_t(6)); })}; invoke(t167549, NM(2), SITE(113337), t167550, uint32_t(1)); }); });
}
} }
(void)({ const Value t167553 = m3_77488; ({ const Value t167554[] = {({ const Value t167555[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_2718, undefined, t167555, uint32_t(5)); })}; invoke(t167553, NM(2), SITE(113338), t167554, uint32_t(1)); }); });
Value g_77489 = ({ const Value t167556[] = {m3_77488}; call(G.many3_2717, undefined, t167556, uint32_t(1)); });
(void)({ const Value t167557 = element(m3_77488, 0.0); set(g_77489, NM(230), t167557, SITE(113339)); t167557; });
return g_77489;
}
// cranes 82902
Value w12664(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78155 = c[0]; Value i_78156 = c[1]; Value T6_78157 = c[2]; 
const Value t169435 = T6_78157; needObject(t169435); Value r_78158 = get(t169435, NM(158), SITE(114475)); double m3_78159 = Jmax(num(get(T6_78157, NM(265), SITE(114476))), 0.3); Value P15_78160 = ({ const Value t169436[] = {K2_78155, get(T6_78157, NM(114), SITE(114477)), add(get(T6_78157, NM(8), SITE(114478)), Value(2.0)), Value(m3_78159), get(T6_78157, NM(49), SITE(114479))}; call(G.pen5_2707, undefined, t169436, uint32_t(5)); }); Value q2_78161 = ({ const Value t169437 = T6_78157; ({ const Value t169438[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t169437, NM(270), SITE(114480), t169438, uint32_t(1)); }); });
(void)({ const double t169439 = 0.9; set(get(K2_78155, NM(160), SITE(114481)), NM(183), Value(t169439), SITE(114482)); t169439; });
{ double j_78162 = 0.0;
for (; (j_78162 < 4.0); (j_78162 = (j_78162 + 1.0))) {
{
double a2_78163 = ((j_78162 - 1.5) * 62.0); double h4_78164 = (34.0 + (46.0 * num(({ const Value t169441[] = {Value(j_78162)}; call(r_78158, undefined, t169441, uint32_t(1)); })))); double turn7_78165 = ((std::sin(({ double t169442 = (num(get(K2_78155, NM(154), SITE(114483))) * 0.05); (t169442 + (j_78162 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t169443 = P15_78160; ({ const Value t169444[] = {Value((a2_78163 - 12.0)), Value(0.0), Value(24.0), Value(h4_78164), q2_78161}; invoke(t169443, NM(113), SITE(114484), t169444, uint32_t(5)); }); });
if ((m3_78159 > 0.4)) {
(void)({ const Value t169445 = P15_78160; ({ const Value t169446[] = {({ const Value t169447 = global(NM(175), SITE(114485)); ({ const Value t169448[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12665, "", 2, {Value(a2_78163), Value(h4_78164)}, 2))}; invoke(t169447, NM(131), SITE(114486), t169448, uint32_t(2)); }); }), ({ const Value t169449 = K2_78155; ({ const Value t169450[] = {G.BLACK12_2699, Value(0.22)}; invoke(t169449, NM(263), SITE(114487), t169450, uint32_t(2)); }); }), Value(0.7)}; invoke(t169445, NM(276), SITE(114488), t169446, uint32_t(3)); }); });
}
(void)({ const Value t169451 = P15_78160; ({ const Value t169452[] = {listed({listed({listed({Value((a2_78163 + 15.0)), Value(0.0)}), listed({Value((a2_78163 + 15.0)), Value((h4_78164 + 24.0))})}), listed({listed({Value(((a2_78163 + 15.0) - (12.0 * turn7_78165))), Value((h4_78164 + 18.0))}), listed({Value(((a2_78163 + 15.0) + (40.0 * turn7_78165))), Value((h4_78164 + 18.0))})}), listed({listed({Value((a2_78163 + 15.0)), Value((h4_78164 + 24.0))}), listed({Value(((a2_78163 + 15.0) + (34.0 * turn7_78165))), Value((h4_78164 + 18.0))})}), listed({listed({Value((a2_78163 + 15.0)), Value((h4_78164 + 24.0))}), listed({Value(((a2_78163 + 15.0) - (10.0 * turn7_78165))), Value((h4_78164 + 18.0))})}), listed({listed({Value(((a2_78163 + 15.0) + (26.0 * turn7_78165))), Value((h4_78164 + 18.0))}), listed({Value(((a2_78163 + 15.0) + (26.0 * turn7_78165))), Value((h4_78164 + 4.0))})})}), ({ const Value t169453 = T6_78157; ({ const Value t169454[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t169453, NM(270), SITE(114489), t169454, uint32_t(1)); }); }), Value(1.1)}; invoke(t169451, NM(276), SITE(114490), t169452, uint32_t(3)); }); });
if (less(get(get(K2_78155, NM(192), SITE(114491)), NM(224), SITE(114492)), Value(0.01), 1)) {
(void)({ const Value t169455 = T6_78157; ({ const Value t169456[] = {Value((((a2_78163 + 15.0) * m3_78159) / num(get(T6_78157, NM(265), SITE(114493))))), Value((((h4_78164 + 24.0) * m3_78159) / num(get(T6_78157, NM(265), SITE(114494)))))}; invoke(t169455, NM(24), SITE(114495), t169456, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// buffalo 83181
Value w12688(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78372 = c[0]; Value q2_78373 = c[1]; Value T6_78374 = c[2]; 
const Value t170046 = T6_78374; needObject(t170046); Value r_78375 = get(t170046, NM(158), SITE(114899)); double n3_78376 = (1.0 + double(i32((num(({ const Value t170047[] = {Value(1.0)}; call(r_78375, undefined, t170047, uint32_t(1)); })) * 4.0)) | i32(0.0)));
{ double j_78377 = 0.0;
for (; (j_78377 < 3.0); (j_78377 = (j_78377 + 1.0))) {
if (less(({ const Value t170049[] = {Value((12.0 + j_78377))}; call(r_78375, undefined, t170049, uint32_t(1)); }), Value(0.75), 0)) {
(void)({ const Value t170050 = K2_78372; ({ const Value t170051[] = {TX(8457), ({ double t170054 = ({ double t170052 = (num(get(q2_78373, NM(78), SITE(114900))) - 6.0); (t170052 + (j_78377 * 4.0)); }); add(Value(t170054), ({ const Value t170053[] = {Value((15.0 + j_78377))}; call(r_78375, undefined, t170053, uint32_t(1)); })); }), add(get(q2_78373, NM(139), SITE(114901)), Value(1.0)), made(SHAPE(1843), {Value((truthy(double(i32(j_78377) & i32(1.0))) ? 1.0 : (-1.0))), TX(8458)})}; invoke(t170050, NM(1114), SITE(114902), t170051, uint32_t(4)); }); });
}
} }
{ double j_78378 = 0.0;
for (; (j_78378 < n3_78376); (j_78378 = (j_78378 + 1.0))) {
{
Value X_78379 = ({ Value t170058 = ({ Value t170056 = get(q2_78373, NM(78), SITE(114903)); add(t170056, Value(((j_78378 - (n3_78376 / 2.0)) * 4.4))); }); add(t170058, Value((2.0 * num(({ const Value t170057[] = {Value((3.0 + j_78378))}; call(r_78375, undefined, t170057, uint32_t(1)); }))))); }); double dir_78380 = (less(({ const Value t170059[] = {Value((6.0 + j_78378))}; call(r_78375, undefined, t170059, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0));
(void)({ const Value t170060 = K2_78372; ({ const Value t170061[] = {TX(1463), X_78379, get(q2_78373, NM(139), SITE(114904)), made(SHAPE(1994), {Value(dir_78380), ({ const Value t170062[] = {Value(std::sin(({ double t170065 = ({ double t170063 = (num(get(K2_78372, NM(154), SITE(114905))) * 0.13); (t170063 + (j_78378 * 2.0)); }); (t170065 + (num(({ const Value t170064[] = {Value(2.0)}; call(r_78375, undefined, t170064, uint32_t(1)); })) * 6.0)); }))), Value((-0.4)), Value(0.2)}; call(G.ease_263, undefined, t170062, uint32_t(3)); }), ((Jmod(j_78378, 3.0) == 2.0) ? TX(8459) : TX(7859)), Value(({ double t170066 = (num(get(K2_78372, NM(154), SITE(114906))) * 1.4); (t170066 + j_78378); })), TX(8460)})}; invoke(t170060, NM(1114), SITE(114907), t170061, uint32_t(4)); }); });
if ((!truthy(j_78378) && less(({ const Value t170067[] = {Value(9.0)}; call(r_78375, undefined, t170067, uint32_t(1)); }), Value(0.55), 0))) {
{
const Value t170069 = listOf(({ const Value t170068[] = {K2_78372, X_78379, get(q2_78373, NM(139), SITE(114908))}; call(G.foot4_2754, undefined, t170068, uint32_t(3)); })); Value x_78381 = element(t170069, 0.0); Value y_78382 = element(t170069, 1.0); Value m3_78383 = element(t170069, 2.0); Value P15_78384 = ({ const Value t170070[] = {K2_78372, x_78381, y_78382, m3_78383, get(T6_78374, NM(269), SITE(114909)), Value(dir_78380)}; call(G.pen5_2707, undefined, t170070, uint32_t(6)); });
if (less(m3_78383, Value(3.0), 1)) {
{
(void)({ const Value t170071 = P15_78384; ({ const Value t170072[] = {listed({listed({listed({Value((-0.2)), Value(1.5)}), listed({Value(0.1), Value(1.3)}), listed({Value(0.04), Value(0.95)})}), listed({listed({Value((-0.24)), Value(1.5)}), listed({Value(0.16), Value(1.36)}), listed({Value(0.18), Value(1.0)})})}), ({ const Value t170073 = T6_78374; ({ const Value t170074[] = {listed({Value(74.0), Value(92.0), Value(128.0)})}; invoke(t170073, NM(182), SITE(114910), t170074, uint32_t(1)); }); }), Value(Jmax(1.3, (0.12 * num(m3_78383))))}; invoke(t170071, NM(276), SITE(114911), t170072, uint32_t(3)); }); });
(void)({ const Value t170075 = P15_78384; ({ const Value t170076[] = {listed({listed({Value((-0.36)), Value(1.42)}), listed({Value((-0.3)), Value(1.95)}), listed({Value(0.02), Value(1.95)}), listed({Value(0.06), Value(1.42)})}), ({ const Value t170077 = T6_78374; ({ const Value t170078[] = {listed({Value(188.0), Value(84.0), Value(66.0)})}; invoke(t170077, NM(182), SITE(114912), t170078, uint32_t(1)); }); })}; invoke(t170075, NM(275), SITE(114913), t170076, uint32_t(2)); }); });
(void)({ const Value t170079 = P15_78384; ({ const Value t170080[] = {Value((-0.1)), Value(2.1), Value(0.13), ({ const Value t170081 = T6_78374; ({ const Value t170082[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; invoke(t170081, NM(182), SITE(114914), t170082, uint32_t(1)); }); })}; invoke(t170079, NM(262), SITE(114915), t170080, uint32_t(4)); }); });
(void)({ const Value t170083[] = {K2_78372, ({ const Value t170084 = P15_78384; ({ const Value t170085[] = {Value((-0.1))}; invoke(t170084, NM(114), SITE(114916), t170085, uint32_t(1)); }); }), y_78382, m3_78383, Value(2.2), Value(0.24), get(q2_78373, NM(139), SITE(114917))}; call(G.cone4_2752, undefined, t170083, uint32_t(7)); });
}
}
}
}
}
} }
return undefined;
}
// ash 83965
Value w12745(const Call& c) { Globals& G = *now_; (void)c;     Value X_78744 = c[0]; Value z_78745 = c[1]; Value base11_78746 = c[2]; Value k_78747 = c[3]; Value sd_78748 = c[4]; 
double n3_78749 = ({ double t171052 = (num(({ const Value t171050[] = {sd_78748, k_78747, Value((num(X_78744) / ((num(z_78745) * 0.42) + 230.0)))}; call(G.noise_265, undefined, t171050, uint32_t(3)); })) * 0.6); (t171052 + (num(({ const Value t171051[] = {sd_78748, add(k_78747, Value(40.0)), Value((num(X_78744) / ((num(z_78745) * 0.15) + 70.0)))}; call(G.noise_265, undefined, t171051, uint32_t(3)); })) * 0.3)); }); double off3_78750 = Jmax(0.0, (num(z_78745) - 60.0)); Value farm2_78751 = ({ const Value t171053[] = {({ const Value t171054[] = {sd_78748, Value(611.0), Value((num(X_78744) / 4200.0))}; call(G.noise_265, undefined, t171054, uint32_t(3)); }), Value(0.02), Value(0.3)}; call(G.ease_263, undefined, t171053, uint32_t(3)); }); double r_78752 = (1.05 - Jhypot(num(({ const Value t171055[] = {sd_78748, add(k_78747, Value(100.0)), Value((num(X_78744) / ((num(z_78745) * 0.3) + 500.0)))}; call(G.noise_265, undefined, t171055, uint32_t(3)); })), 0.2));
double h4_78753 = ({ double t171057 = (num(base11_78746) - (less(z_78745, Value(60.0), 0) ? 0.5 : 1.0)); (t171057 + (less(z_78745, Value(60.0), 0) ? 0.0 : ({ double t171056 = (((num(farm2_78751) * Jmin(off3_78750, 1500.0)) * 0.15) * ((0.5 + (r_78752 * r_78752)) + (0.5 * n3_78749))); (t171056 + ((((1.0 - num(farm2_78751)) * Jmin(off3_78750, 600.0)) * 0.006) * (1.0 + (3.0 * n3_78749)))); }))); });
if (less(z_78745, Value(2500.0), 1)) {
{
(void)(h4_78753 = ({ double t171058 = h4_78753; (t171058 + ((((less(z_78745, Value(12000.0), 1) ? 420.0 : 120.0) * r_78752) * r_78752) * (0.5 + (0.5 * n3_78749)))); }));
for (Walk t171059(({ const Value t171061[] = {sd_78748, X_78744}; call(G.cones_2793, undefined, t171061, uint32_t(2)); })); t171059.next();) { const Value t171060 = listOf(t171059.now()); Value cx_78754 = element(t171060, 0.0); Value H6_78755 = element(t171060, 1.0);
(void)(h4_78753 = ({ double t171064 = h4_78753; Jmax(t171064, num(add(base11_78746, ({ const Value t171062[] = {Value(({ double t171063 = (num(X_78744) - num(cx_78754)); Jhypot(t171063, (num(z_78745) - G.PEAK2_2792)); })), H6_78755, Value(n3_78749)}; call(G.coneAt_2794, undefined, t171062, uint32_t(3)); })))); }));
}
}
}
return Value(h4_78753);
}
// ring7 85119
Value f12805(double k_79241, Value c2_79216, Value sd_79225, Value i_79214, double zn_79223, double zf_79222, Value K2_79213, Value X_79221, Value H6_79224) { Globals& G = *now_; 
(void)({ const Value t172557 = c2_79216; invoke(t172557, NM(180), SITE(116485), nullptr, uint32_t(0)); });
{ double e_79242 = 0.0;
for (; (e_79242 <= 48.0); (e_79242 = (e_79242 + 1.0))) {
{
double g2_79243 = ({ double t172559 = (e_79242 / 48.0); (t172559 * G.TAU42_2778); }); double q2_79244 = (k_79241 * (1.0 + (0.1 * num(({ const Value t172560[] = {sd_79225, Value(double(i32(num(get(i_79214, NM(78), SITE(116486)))) | i32(0.0))), Value((((std::cos(g2_79243) * 1.7) + 9.0) + std::sin(g2_79243)))}; call(G.noise_265, undefined, t172560, uint32_t(3)); }))))); const Value t172563 = listOf(f12804(((std::cos(g2_79243) * 58.0) * q2_79244), ({ const Value t172561[] = {Value(zn_79223), Value(zf_79222), ({ const Value t172562[] = {Value((0.5 + ((0.5 * std::sin(g2_79243)) * q2_79244))), Value((-0.04)), Value(1.06)}; call(G.clamp4_260, undefined, t172562, uint32_t(3)); })}; call(G.mix3_261, undefined, t172561, uint32_t(3)); }), K2_79213, X_79221, H6_79224)); Value x_79245 = element(t172563, 0.0); Value y_79246 = element(t172563, 1.0);
(void)({ const Value t172564 = c2_79216; const Value t172565 = element(t172564, (truthy(e_79242) ? TX(116) : TX(117))); ({ const Value t172566[] = {x_79245, y_79246}; call(t172565, t172564, t172566, uint32_t(2)); }); });
}
} }
(void)({ const Value t172567 = c2_79216; invoke(t172567, NM(185), SITE(116487), nullptr, uint32_t(0)); });
return undefined;
}
// flip 85699
Value w12848(const Call& c) { (void)c;     Value T6_79615 = c[0]; Value t173605 = c[1]; if (t173605.undef()) t173605 = Value(1.0); Value n3_79616 = t173605; 
return Value((less(({ const Value t173606 = T6_79615; ({ const Value t173607[] = {n3_79616}; invoke(t173606, NM(158), SITE(117164), t173607, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// side8 86321
Value f12882(double d_79827, Value a2_79821) { 
return ({ const Value t174094 = global(NM(175), SITE(117401)); ({ const Value t174095[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w12883, "", 2, {a2_79821, Value(d_79827)}, 2))}; invoke(t174094, NM(131), SITE(117402), t174095, uint32_t(2)); }); });
}
// runners 86936
Value w12947(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80275 = c[0]; Value q2_80276 = c[1]; Value T6_80277 = c[2]; 
double dir_80278 = (less(({ const Value t175518 = T6_80277; ({ const Value t175519[] = {Value(1.0)}; invoke(t175518, NM(158), SITE(118237), t175519, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t175521 = listOf(({ const Value t175520[] = {K2_80275, T6_80277, Value(4.6), Value(38.0)}; call(G.pace2_2849, undefined, t175520, uint32_t(4)); })); Value u_80279 = element(t175521, 0.0); Value a2_80280 = element(t175521, 1.0); double n3_80281 = (4.0 + double(i32((num(({ const Value t175522 = T6_80277; ({ const Value t175523[] = {Value(2.0)}; invoke(t175522, NM(158), SITE(118238), t175523, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_80282 = listed({TX(8516), TX(8517), TX(8518), TX(8519), TX(8403)});
(void)({ const Value t175524[] = {K2_80275, a2_80280, Value(function(w12948, "", 0, {Value(n3_80281), K2_80275, q2_80276, Value(dir_80278), u_80279, S37_80282}, 2))}; call(G.faded_2850, undefined, t175524, uint32_t(3)); });
return undefined;
}
// dry 87407
Value w13003(const Call& c) { Globals& G = *now_; (void)c;     Value d_80563 = c[0]; 
return Value(((0.16 * num(({ const Value t176078[] = {d_80563}; call(G.green2_2855, undefined, t176078, uint32_t(1)); }))) - 0.42));
}
// function 88465
Value w13039(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_80610 = c.fn->held_()[0]; const Value x_80611 = c.fn->held_()[1]; const Value e_80612 = c.fn->held_()[2];   
if (less(({ const Value t176116 = S37_80610; ({ const Value t176117[] = {Value(70.0)}; invoke(t176116, NM(158), SITE(118586), t176117, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t176118[] = {get(S37_80610, NM(1157), SITE(118587)), add(get(S37_80610, NM(114), SITE(118588)), x_80611), add(get(S37_80610, NM(139), SITE(118589)), Value(0.4)), Value(double(i32(num(add(get(S37_80610, NM(141), SITE(118590)), e_80612))) & i32(4095.0))), made(SHAPE(260), {Value((less(({ const Value t176119 = S37_80610; ({ const Value t176120[] = {Value(72.0)}; invoke(t176119, NM(158), SITE(118591), t176120, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.farmer_2756, undefined, t176118, uint32_t(5)); });
} else {
(void)({ const Value t176121 = S37_80610; ({ const Value t176122[] = {x_80611, made(SHAPE(1979), {Value((-0.4)), Value((less(({ const Value t176123 = S37_80610; ({ const Value t176124[] = {Value(72.0)}; invoke(t176123, NM(158), SITE(118592), t176124, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), (less(({ const Value t176125 = S37_80610; ({ const Value t176126[] = {Value(71.0)}; invoke(t176125, NM(158), SITE(118593), t176126, uint32_t(1)); }); }), Value(0.5), 0) ? TX(979) : TX(70))}), e_80612}; invoke(t176121, NM(157), SITE(118594), t176122, uint32_t(3)); }); });
}
return undefined;
}
// N3 88951
Value w13115(const Call& c) { Globals& G = *now_; (void)c;     Value sd_80870 = c[0]; Value k_80871 = c[1]; Value X_80872 = c[2]; Value a2_80873 = c[3]; Value b_80874 = c[4]; Value c2_80875 = c[5]; 
return Value(({ double t176899 = ({ double t176897 = (num(({ const Value t176895[] = {sd_80870, k_80871, Value((num(X_80872) / num(a2_80873)))}; call(G.noise_265, undefined, t176895, uint32_t(3)); })) * 0.6); (t176897 + (num(({ const Value t176896[] = {sd_80870, add(k_80871, Value(40.0)), Value((num(X_80872) / num(b_80874)))}; call(G.noise_265, undefined, t176896, uint32_t(3)); })) * 0.27)); }); (t176899 + (num(({ const Value t176898[] = {sd_80870, add(k_80871, Value(80.0)), Value((num(X_80872) / num(c2_80875)))}; call(G.noise_265, undefined, t176898, uint32_t(3)); })) * 0.13)); }));
}
// function 89786
Value w13157(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80970 = c[0]; Value n3_80971 = c[1]; Value z_80972 = c[2]; Value l_80973 = restArgs(c, 3); 
(void)({ const Value t176981 = G.more4_2811; ({ Arr* t176982 = array(4); t176982->push(K2_80970); t176982->push(n3_80971); t176982->push(z_80972); spread(t176982, l_80973); const Value t176982r = invoke(t176981, NM(520), SITE(119035), t176982->a, uint32_t(t176982->n)); keep(t176982); t176982r; }); });
if ((equal(get(({ Value t176983 = get(K2_80970, NM(400), SITE(119036)); element(t176983, get(K2_80970, NM(401), SITE(119037))); }), NM(122), SITE(119038)), TX(2124)) || equal(get(({ Value t176984 = get(K2_80970, NM(400), SITE(119039)); element(t176984, get(K2_80970, NM(403), SITE(119040))); }), NM(122), SITE(119041)), TX(2124)))) {
(void)({ const Value t176985[] = {K2_80970, z_80972}; call(G.back_2901, undefined, t176985, uint32_t(2)); });
}
return undefined;
}
// function 90505
Value w13216(const Call& c) { (void)c;   const double H6_81245 = num(c.fn->held_()[0]);  Value x_81261 = c[0]; 
return listed({listed({x_81261, Value((H6_81245 + 0.4))}), listed({x_81261, Value((H6_81245 + 1.4))})});
}
// function 92340
Value w13385(const Call& c) { (void)c;   const Value k_82446 = c.fn->held_()[0];  Value q2_82447 = c[0]; 
return Value((truthy(element(q2_82447, k_82446)) ? 1.0 : 0.0));
}
// stadiumbowl 92998
Value w13398(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82555 = c[0]; Value i_82556 = c[1]; Value T6_82557 = c[2]; 
Value P15_82558 = ({ const Value t181466[] = {K2_82555, i_82556, T6_82557}; call(G.PT3_3017, undefined, t181466, uint32_t(3)); }); const Value t181467 = T6_82557; needObject(t181467); Value r_82559 = get(t181467, NM(158), SITE(121777)); Value mat5_82560 = get(T6_82557, NM(270), SITE(121778)); double W9_82561 = 64.0; Value w_82562 = ({ const Value t181468[] = {listed({Value(232.0), Value(234.0), Value(232.0)})}; call(mat5_82560, undefined, t181468, uint32_t(1)); }); Value gl_82563 = ({ const Value t181469 = K2_82555; ({ const Value t181470[] = {({ const Value t181471 = K2_82555; ({ const Value t181472[] = {({ const Value t181473 = get(K2_82555, NM(192), SITE(121779)); ({ const Value t181474[] = {listed({Value(84.0), Value(116.0), Value(134.0)})}; invoke(t181473, NM(297), SITE(121780), t181474, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.7 * num(get(get(K2_82555, NM(192), SITE(121781)), NM(224), SITE(121782)))))}; invoke(t181471, NM(264), SITE(121783), t181472, uint32_t(3)); }); })}; invoke(t181469, NM(263), SITE(121784), t181470, uint32_t(1)); }); });
(void)({ const Value t181475 = P15_82558; ({ const Value t181476[] = {listed({listed({Value((-W9_82561)), Value(0.0)}), listed({Value(((-W9_82561) - 3.0)), Value(14.0)}), listed({Value(((-W9_82561) + 4.0)), Value(24.0), Value((-30.0)), Value(28.0)}), listed({Value(0.0), Value(31.0), Value(30.0), Value(28.0)}), listed({Value((W9_82561 - 4.0)), Value(24.0), Value((W9_82561 + 3.0)), Value(14.0)}), listed({Value(W9_82561), Value(0.0)})}), w_82562}; invoke(t181475, NM(522), SITE(121785), t181476, uint32_t(2)); }); });
(void)({ const Value t181477 = P15_82558; ({ const Value t181478[] = {listed({listed({Value(((-W9_82561) + 5.0)), Value(3.0)}), listed({Value(((-W9_82561) + 3.0)), Value(14.0)}), listed({Value(((-W9_82561) + 8.0)), Value(20.0), Value((-30.0)), Value(23.0)}), listed({Value(0.0), Value(25.6), Value(30.0), Value(23.0)}), listed({Value((W9_82561 - 8.0)), Value(20.0), Value((W9_82561 - 3.0)), Value(14.0)}), listed({Value((W9_82561 - 5.0)), Value(3.0)})}), gl_82563}; invoke(t181477, NM(522), SITE(121786), t181478, uint32_t(2)); }); });
(void)({ const Value t181479 = P15_82558; ({ const Value t181480[] = {({ const Value t181481 = global(NM(175), SITE(121787)); ({ const Value t181482[] = {made(SHAPE(12), {Value(23.0)}), Value(function(w13399, "", 2, {Value(W9_82561)}, 2))}; invoke(t181481, NM(131), SITE(121788), t181482, uint32_t(2)); }); }), w_82562, Value(Jmax(1.4, (1.0 * num(get(P15_82558, NM(265), SITE(121789))))))}; invoke(t181479, NM(276), SITE(121790), t181480, uint32_t(3)); }); });
(void)({ const Value t181483 = P15_82558; ({ const Value t181484[] = {Value((-26.0)), Value(8.0), Value(30.0), Value(12.0), ({ const Value t181485[] = {listed({Value(40.0), Value(44.0), Value(52.0)})}; call(mat5_82560, undefined, t181485, uint32_t(1)); })}; invoke(t181483, NM(113), SITE(121791), t181484, uint32_t(5)); }); });
Value on13_82564 = ({ Value t181487 = listed({listed({Value(206.0), Value(72.0), Value(96.0)}), listed({Value(70.0), Value(160.0), Value(190.0)}), listed({Value(236.0), Value(176.0), Value(80.0)})}); element(t181487, Jmod(std::floor(num(({ double t181486 = (num(get(K2_82555, NM(154), SITE(121792))) / 6.0); add(Value(t181486), get(i_82556, NM(137), SITE(121793))); }))), 3.0)); });
(void)({ const Value t181488 = P15_82558; ({ const Value t181489[] = {Value((-25.4)), Value(8.6), Value(28.8), Value(10.8), ({ const Value t181490 = K2_82555; ({ const Value t181491[] = {({ const Value t181492 = K2_82555; ({ const Value t181493[] = {({ const Value t181494 = get(K2_82555, NM(192), SITE(121794)); ({ const Value t181495[] = {on13_82564}; invoke(t181494, NM(297), SITE(121795), t181495, uint32_t(1)); }); }), on13_82564, get(get(K2_82555, NM(192), SITE(121796)), NM(224), SITE(121797))}; invoke(t181492, NM(264), SITE(121798), t181493, uint32_t(3)); }); })}; invoke(t181490, NM(263), SITE(121799), t181491, uint32_t(1)); }); }), Value(false)}; invoke(t181488, NM(113), SITE(121800), t181489, uint32_t(6)); }); });
(void)({ const Value t181496 = P15_82558; ({ const Value t181497[] = {({ Value t181499 = listed({TX(8774), TX(8775), TX(8776)}); element(t181499, Jmod(std::floor(num(({ double t181498 = (num(get(K2_82555, NM(154), SITE(121801))) / 6.0); add(Value(t181498), get(i_82556, NM(137), SITE(121802))); }))), 3.0)); }), Value((-11.0)), Value(12.4), Value(3.2), ({ const Value t181500 = K2_82555; ({ const Value t181501[] = {G.WHITE19_3008, Value(0.95)}; invoke(t181500, NM(263), SITE(121803), t181501, uint32_t(2)); }); })}; invoke(t181496, NM(39), SITE(121804), t181497, uint32_t(5)); }); });
(void)({ const Value t181502[] = {K2_82555, P15_82558, i_82556, Value(((-W9_82561) - 8.0)), Value((W9_82561 + 8.0)), mat5_82560}; call(G.quay2_3022, undefined, t181502, uint32_t(6)); });
(void)({ const Value t181503 = P15_82558; ({ const Value t181504[] = {Value(((-W9_82561) - 8.0)), Value(0.0), Value(((W9_82561 * 2.0) + 16.0)), Value(1.0), ({ const Value t181505[] = {listed({Value(206.0), Value(202.0), Value(192.0)})}; call(mat5_82560, undefined, t181505, uint32_t(1)); })}; invoke(t181503, NM(113), SITE(121805), t181504, uint32_t(5)); }); });
for (Walk t181506(listed({Value((-56.0)), Value((-38.0)), Value(30.0), Value(44.0), Value(58.0)})); t181506.next();) { Value x_82569 = t181506.now();
(void)({ double t181509 = (9.0 + (3.0 * num(({ const Value t181507[] = {add(x_82569, Value(90.0))}; call(r_82559, undefined, t181507, uint32_t(1)); })))); double t181510 = double(i32(num(add(get(i_82556, NM(137), SITE(121806)), x_82569))) & i32(1023.0)); f3226(K2_82555, P15_82558, x_82569, Value(t181509), Value(t181510), ({ const Value t181508[] = {G.LEAF2_3012}; call(mat5_82560, undefined, t181508, uint32_t(1)); }), TX(2187)); });
}
double n3_82565 = ((less(get(get(K2_82555, NM(152), SITE(121807)), NM(153), SITE(121808)), Value(16.0), 1) && less(get(get(K2_82555, NM(152), SITE(121809)), NM(153), SITE(121810)), Value(23.0), 0)) ? 16.0 : 5.0);
{ double e_82570 = 0.0;
for (; (e_82570 < n3_82565); (e_82570 = (e_82570 + 1.0))) {
{
Value X_82571 = ({ Value t181513 = get(i_82556, NM(78), SITE(121811)); add(t181513, Value(((num(({ const Value t181512[] = {Value((20.0 + e_82570))}; call(r_82559, undefined, t181512, uint32_t(1)); })) - 0.5) * 110.0))); }); double z_82572 = (num(get(i_82556, NM(139), SITE(121812))) - 1.0);
(void)({ const Value t181514 = get(K2_82555, NM(160), SITE(121813)); invoke(t181514, NM(35), SITE(121814), nullptr, uint32_t(0)); });
(void)({ const Value t181515 = get(K2_82555, NM(160), SITE(121815)); ({ const Value t181516[] = {Value(0.0), Value(({ double t181524 = ({ Value t181523 = ({ const Value t181517 = P15_82558; ({ const Value t181518[] = {Value(0.0)}; invoke(t181517, NM(271), SITE(121816), t181518, uint32_t(1)); }); }); (num(t181523) - num(({ const Value t181519 = K2_82555; ({ const Value t181520[] = {({ const Value t181521 = get(K2_82555, NM(79), SITE(121817)); ({ const Value t181522[] = {X_82571, Value(z_82572)}; invoke(t181521, NM(54), SITE(121818), t181522, uint32_t(2)); }); }), Value(z_82572)}; invoke(t181519, NM(324), SITE(121819), t181520, uint32_t(2)); }); }))); }); (t181524 + Jmod(e_82570, 3.0)); }))}; invoke(t181515, NM(201), SITE(121820), t181516, uint32_t(2)); }); });
(void)({ const Value t181525[] = {K2_82555, X_82571, Value(z_82572), ({ Value t181526 = get(i_82556, NM(137), SITE(121821)); add(t181526, Value(e_82570)); }), Value((less(({ const Value t181527[] = {Value((40.0 + e_82570))}; call(r_82559, undefined, t181527, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), element(({ const Value t181528[] = {({ Value t181530 = get(K2_82555, NM(154), SITE(121822)); add(t181530, Value((30.0 * num(({ const Value t181529[] = {Value((60.0 + e_82570))}; call(r_82559, undefined, t181529, uint32_t(1)); }))))); }), Value(1.1), Value(20.0)}; call(G.turn_2985, undefined, t181528, uint32_t(3)); }), 0.0)}; call(G.walk2_2958, undefined, t181525, uint32_t(6)); });
(void)({ const Value t181531 = get(K2_82555, NM(160), SITE(121823)); invoke(t181531, NM(40), SITE(121824), nullptr, uint32_t(0)); });
}
} }
if (less(get(get(K2_82555, NM(192), SITE(121825)), NM(224), SITE(121826)), Value(0.01), 1)) {
(void)({ const Value t181532[] = {K2_82555, ({ const Value t181533 = P15_82558; ({ const Value t181534[] = {Value((-11.0))}; invoke(t181533, NM(114), SITE(121827), t181534, uint32_t(1)); }); }), ({ const Value t181535 = P15_82558; ({ const Value t181536[] = {Value(14.0)}; invoke(t181535, NM(271), SITE(121828), t181536, uint32_t(1)); }); }), Value((26.0 * num(get(P15_82558, NM(265), SITE(121829))))), on13_82564, Value((0.35 * num(get(get(K2_82555, NM(192), SITE(121830)), NM(224), SITE(121831)))))}; call(G.glow3_2708, undefined, t181532, uint32_t(6)); });
}
return undefined;
}
// oakcamp 93513
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82907 = c[0]; Value i_82908 = c[1]; Value T6_82909 = c[2]; 
Value P15_82910 = ({ const Value t182652[] = {K2_82907, T6_82909}; call(G.P04_3016, undefined, t182652, uint32_t(2)); }); const Value t182653 = T6_82909; needObject(t182653); Value mat5_82911 = get(t182653, NM(270), SITE(122410)); Value r_82912 = get(t182653, NM(158), SITE(122411));
for (Walk t182654(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t182654.next();) { const Value t182655 = listOf(t182654.now()); Value x_82914 = element(t182655, 0.0); Value h4_82915 = element(t182655, 1.0);
(void)({ double t182657 = double(i32(num(add(get(i_82908, NM(137), SITE(122412)), x_82914))) & i32(1023.0)); f3226(K2_82907, P15_82910, x_82914, h4_82915, Value(t182657), ({ const Value t182656[] = {G.OAK_3013}; call(mat5_82911, undefined, t182656, uint32_t(1)); }), TX(2188)); });
}
(void)({ const Value t182658 = P15_82910; ({ const Value t182659[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t182660[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_82911, undefined, t182660, uint32_t(1)); })}; invoke(t182658, NM(522), SITE(122413), t182659, uint32_t(2)); }); });
for (Walk t182661(listed({Value((-15.6)), Value((-11.0))})); t182661.next();) { Value x_82916 = t182661.now();
(void)({ const Value t182662 = P15_82910; ({ const Value t182663[] = {x_82916, Value(1.6), Value(2.0), Value(0.9), ({ const Value t182664[] = {K2_82907, ({ const Value t182665[] = {add(x_82916, Value(20.0))}; call(r_82912, undefined, t182665, uint32_t(1)); })}; call(G.pane3_2706, undefined, t182664, uint32_t(2)); })}; invoke(t182662, NM(113), SITE(122414), t182663, uint32_t(5)); }); });
}
(void)({ const Value t182666 = P15_82910; ({ const Value t182667[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t182668[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_82911, undefined, t182668, uint32_t(1)); })}; invoke(t182666, NM(113), SITE(122415), t182667, uint32_t(5)); }); });
(void)({ const Value t182669 = P15_82910; ({ const Value t182670[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t182671[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_82911, undefined, t182671, uint32_t(1)); })}; invoke(t182669, NM(262), SITE(122416), t182670, uint32_t(4)); }); });
(void)({ const Value t182672 = P15_82910; ({ const Value t182673[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t182674[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_82911, undefined, t182674, uint32_t(1)); })}; invoke(t182672, NM(275), SITE(122417), t182673, uint32_t(2)); }); });
for (Walk t182675(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t182675.next();) { const Value t182676 = listOf(t182675.now()); Value x_82917 = element(t182676, 0.0); Value q2_82918 = element(t182676, 1.0);
{
(void)({ const Value t182677 = P15_82910; ({ const Value t182678[] = {listed({listed({Value((num(x_82917) - 2.2)), Value(0.0)}), listed({Value((num(x_82917) - 1.6)), Value(1.8), x_82917, Value(2.0)}), listed({add(x_82917, Value(1.6)), Value(1.8), add(x_82917, Value(2.2)), Value(0.0)})}), ({ const Value t182679[] = {q2_82918}; call(mat5_82911, undefined, t182679, uint32_t(1)); })}; invoke(t182677, NM(522), SITE(122418), t182678, uint32_t(2)); }); });
(void)({ const Value t182680 = P15_82910; ({ const Value t182681[] = {listed({listed({Value((num(x_82917) - 0.6)), Value(0.0)}), listed({x_82917, Value(1.5)}), listed({add(x_82917, Value(0.6)), Value(0.0)})}), ({ const Value t182682[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_82911, undefined, t182682, uint32_t(1)); })}; invoke(t182680, NM(275), SITE(122419), t182681, uint32_t(2)); }); });
if ((less(get(get(K2_82907, NM(192), SITE(122420)), NM(224), SITE(122421)), Value(0.02), 1) && less(({ const Value t182683[] = {x_82917}; call(r_82912, undefined, t182683, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t182684[] = {K2_82907, ({ const Value t182685 = P15_82910; ({ const Value t182686[] = {x_82917}; invoke(t182685, NM(114), SITE(122422), t182686, uint32_t(1)); }); }), ({ const Value t182687 = P15_82910; ({ const Value t182688[] = {Value(0.9)}; invoke(t182687, NM(271), SITE(122423), t182688, uint32_t(1)); }); }), Value((2.6 * num(get(P15_82910, NM(265), SITE(122424))))), G.WARM18_3009, Value((0.4 * num(get(get(K2_82907, NM(192), SITE(122425)), NM(224), SITE(122426)))))}; call(G.glow3_2708, undefined, t182684, uint32_t(6)); });
}
}
}
(void)({ const Value t182689 = P15_82910; ({ const Value t182690[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t182691[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_82911, undefined, t182691, uint32_t(1)); })}; invoke(t182689, NM(275), SITE(122427), t182690, uint32_t(2)); }); });
Value n3_82913 = get(get(K2_82907, NM(192), SITE(122428)), NM(224), SITE(122429));
if (less(n3_82913, Value(0.1), 1)) {
{
{ double e_82919 = 0.0;
for (; (e_82919 < 5.0); (e_82919 = (e_82919 + 1.0))) {
{
double h4_82920 = (1.0 + (0.5 * std::sin(({ double t182693 = (num(get(K2_82907, NM(154), SITE(122430))) * 9.0); (t182693 + (e_82919 * 2.0)); }))));
(void)({ const Value t182694 = P15_82910; ({ const Value t182695[] = {listed({listed({Value(((-1.4) + (e_82919 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_82919 * 0.4))), Value(h4_82920)}), listed({Value(((-0.9) + (e_82919 * 0.4))), Value(0.0)})}), ({ const Value t182696 = K2_82907; ({ const Value t182697[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_82919))), Value(80.0)}), Value(0.9)}; invoke(t182696, NM(263), SITE(122431), t182697, uint32_t(2)); }); }), Value(false)}; invoke(t182694, NM(275), SITE(122432), t182695, uint32_t(3)); }); });
}
} }
(void)({ const Value t182698[] = {K2_82907, ({ const Value t182699 = P15_82910; ({ const Value t182700[] = {Value((-0.4))}; invoke(t182699, NM(114), SITE(122433), t182700, uint32_t(1)); }); }), ({ const Value t182701 = P15_82910; ({ const Value t182702[] = {Value(0.7)}; invoke(t182701, NM(271), SITE(122434), t182702, uint32_t(1)); }); }), Value((7.0 * num(get(P15_82910, NM(265), SITE(122435))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_82913)))}; call(G.glow3_2708, undefined, t182698, uint32_t(6)); });
}
}
{ double e_82921 = 0.0;
for (; (e_82921 < 4.0); (e_82921 = (e_82921 + 1.0))) {
(void)({ const Value t182704 = K2_82907; ({ const Value t182705[] = {Value(({ double t182707 = ({ double t182706 = (num(get(i_82908, NM(78), SITE(122436))) - 4.0); (t182706 + (e_82921 * 2.4)); }); (t182707 + ((e_82921 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_82908, NM(139), SITE(122437))) - 1.0)), ({ Obj* t182708 = object(5); copyInto(t182708, ({ const Value t182709 = K2_82907; ({ const Value t182710[] = {({ Value t182711 = get(i_82908, NM(137), SITE(122438)); add(t182711, Value(e_82921)); })}; invoke(t182709, NM(379), SITE(122439), t182710, uint32_t(1)); }); })); t182708->put(NM(144), TX(1224)); t182708->put(NM(756), TX(2117)); t182708->put(NM(145), Value(((e_82921 > 1.0) ? (-1.0) : 1.0))); t182708->put(NM(58), ((e_82921 == 1.0) ? TX(977) : ({ 0.0; undefined; }))); Value{t182708}; })}; invoke(t182704, NM(157), SITE(122440), t182705, uint32_t(3)); }); });
} }
return undefined;
}
// kindOf5 94444
Value w13540(const Call& c) { Globals& G = *now_; (void)c;     Value sd_83544 = c[0]; Value b_83545 = c[1]; 
Value h4_83546 = ({ const Value t184657[] = {sd_83544, Value(2700.0), b_83545}; call(G.hash_264, undefined, t184657, uint32_t(3)); });
return ((f13541(b_83545, sd_83544) && !f13541(Value((num(b_83545) - 1.0)), sd_83544)) ? TX(8812) : (less(h4_83546, Value(0.5), 0) ? TX(2193) : ((less(h4_83546, Value(0.74), 0) || f13541(b_83545, sd_83544)) ? TX(103) : TX(2193))));
}
// terrace 96301
Value w13705(const Call& c) { Globals& G = *now_; (void)c;     Value B13_84049 = c[0]; Value w_84050 = c[1]; Value h4_84051 = c[2]; Value sd_84052 = c[3]; 
Value st6_84054 = ({ Value t185514 = G.STONE3_3163; element(t185514, Jmod(num(add(sd_84052, Value(2.0))), 5.0)); }); double n3_84055 = Jmax(3.0, Jround((num(h4_84051) / 9.0))); double side8_84056 = (less(f13706(1.0, sd_84052), Value(0.33), 0) ? 0.0 : (less(f13706(1.0, sd_84052), Value(0.66), 0) ? 1.0 : (-1.0)));
{ double i_84058 = 0.0;
for (; (i_84058 < n3_84055); (i_84058 = (i_84058 + 1.0))) {
{
double u_84059 = (i_84058 / n3_84055); double W9_84060 = (num(w_84050) * (1.0 - (0.74 * Jpow(u_84059, 1.1)))); double x_84061 = ((side8_84056 * (num(w_84050) - W9_84060)) * 0.42); double y_84062 = (num(h4_84051) * u_84059); double hh_84063 = (num(h4_84051) / n3_84055);
(void)({ const Value t185516 = B13_84049; ({ const Value t185517[] = {Value((x_84061 - (W9_84060 / 2.0))), Value(y_84062), Value(W9_84060), Value(hh_84063), (truthy(double(i32(i_84058) & i32(1.0))) ? ({ const Value t185518[] = {st6_84054, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.06)}; call(G.mixc3_3155, undefined, t185518, uint32_t(3)); }) : st6_84054), Value(0.26)}; invoke(t185516, NM(113), SITE(124087), t185517, uint32_t(6)); }); });
(void)({ const Value t185519 = B13_84049; ({ const Value t185520[] = {Value(((x_84061 - (W9_84060 / 2.0)) + 1.0)), Value(((x_84061 + (W9_84060 / 2.0)) - 1.0)), Value((y_84062 + 0.6)), Value(((y_84062 + hh_84063) - 0.4)), Value(3.0), Value((hh_84063 / Jmax(1.0, Jround((hh_84063 / 3.6))))), Value(0.74), Value(0.56), add(sd_84052, Value((i_84058 * 7.0))), Value(0.6)}; invoke(t185519, NM(1711), SITE(124088), t185520, uint32_t(10)); }); });
(void)({ const Value t185521 = B13_84049; ({ const Value t185522[] = {Value((x_84061 - (W9_84060 / 2.0))), Value(((y_84062 + hh_84063) - 0.2)), Value(W9_84060), Value(1.5), add(sd_84052, Value(i_84058)), Value(0.8)}; invoke(t185521, NM(72), SITE(124089), t185522, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 98179
Value w13883(const Call& c) { (void)c;   const Value K2_84809 = c.fn->held_()[0]; const Value U2_84811 = c.fn->held_()[1];  Value q2_84815 = c[0]; 
return ({ const Value t187150 = K2_84809; ({ const Value t187151[] = {({ const Value t187152 = U2_84811; ({ const Value t187153[] = {q2_84815}; invoke(t187152, NM(832), SITE(124976), t187153, uint32_t(1)); }); })}; invoke(t187150, NM(263), SITE(124977), t187151, uint32_t(1)); }); });
}
// function 100209
Value w13959(const Call& c) { Globals& G = *now_; (void)c;   const Value i_85068 = c.fn->held_()[0]; const Value B13_85069 = c.fn->held_()[1];  Value c2_85070 = c[0]; 
Value K2_85071 = ({ const Value t187684[] = {c2_85070, null, add(Value(3.0), i_85068), Value(20.0), Value(0.0), Value(1.0)}; call(G.FAKE_3309, undefined, t187684, uint32_t(6)); }); double k_85072 = (1.0 - (0.5 * num(get(B13_85069, NM(146), SITE(125248)))));
(void)({ Value t187686 = get(K2_85071, NM(192), SITE(125249)); ({ const Value t187685 = Value(function(w13960, "", 1, {Value(k_85072), B13_85069}, 2)); set(t187686, NM(297), t187685, SITE(125250)); t187685; }); });
(void)f3384(K2_85071, Value(0.0), Value(1.0), ({ Obj* t187687 = object(6); copyInto(t187687, f3381(Value(((311.0 * num(i_85068)) + 17.0)))); copyInto(t187687, ((Jmod(num(i_85068), 5.0) == 4.0) ? made(SHAPE(582), {Value(0.68), Value(0.0), Value(0.0)}) : Value(0.0))); t187687->put(NM(145), Value((truthy(double(i32(num(i_85068)) & i32(1.0))) ? 1.0 : (-1.0)))); t187687->put(NM(144), ({ Value t187688 = listed({TX(67), TX(69), TX(68), TX(67), TX(69), TX(1113)}); element(t187688, Jmod(num(i_85068), 6.0)); })); t187687->put(NM(50), Value(Jmod((num(i_85068) * 7.0), 97.0))); t187687->put(NM(651), Value((0.25 + (0.1 * num(get(B13_85069, NM(146), SITE(125251))))))); Value{t187687}; }), 0.0);
return undefined;
}
// function 100978
Value w14018(const Call& c) { (void)c;   const Value up6_85494 = c.fn->held_()[0]; const Value u_85499 = c.fn->held_()[1];  const Value t189074 = listOf(c[0]); Value x_85500 = element(t189074, 0.0); Value y_85501 = element(t189074, 1.0); Value i_85502 = c[1]; 
return listed({x_85500, add(y_85501, Value(((num(element(element(up6_85494, i_85502), 1.0)) - num(y_85501)) * num(u_85499))))});
}
// S12 102131
Value w14099(const Call& c) { (void)c;     Value u_85954 = c[0]; 
return Value(({ double t190185 = (num(u_85954) * num(u_85954)); (t190185 * (3.0 - (2.0 * num(u_85954)))); }));
}
// cicada 102432
Value w14135(const Call& c) { (void)c;     Value d_86051 = c[0]; 
return Value((less(d_86051, Value(194.0), 1) && less(d_86051, Value(250.0), 0)));
}
// function 105688
Value w14300(const Call& c) { (void)c;   Box* q2_87038 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __87041 = c[0]; Value e_87042 = c[1]; 
return listed({Value(((-66.0) + ((132.0 * num(e_87042)) / 12.0))), Value(f14299((num(e_87042) / 12.0), q2_87038))});
}
// function 107522
Value w14485(const Call& c) { (void)c;   const Value K2_88309 = c.fn->held_()[0]; const Value q2_88310 = c.fn->held_()[1];  Value X_88312 = c[0]; Value d_88313 = c[1]; Value u_88314 = c[2]; 
(void)({ const Value t195889 = K2_88309; ({ const Value t195890[] = {TX(9133), X_88312, get(q2_88310, NM(139), SITE(129743)), made(SHAPE(1826), {d_88313, Value((num(u_88314) * 5.0)), TX(987)})}; invoke(t195889, NM(1114), SITE(129744), t195890, uint32_t(4)); }); });
{ double j_88315 = 0.0;
for (; (j_88315 < 4.0); (j_88315 = (j_88315 + 1.0))) {
(void)({ const Value t195892 = K2_88309; ({ const Value t195893[] = {TX(9133), Value((num(X_88312) - (num(d_88313) * (1.5 + (j_88315 * 0.7))))), get(q2_88310, NM(139), SITE(129745)), made(SHAPE(1905), {d_88313, Value(({ double t195894 = (num(u_88314) * 11.0); (t195894 + j_88315); })), TX(57), Value(0.36)})}; invoke(t195892, NM(1114), SITE(129746), t195893, uint32_t(4)); }); });
} }
return undefined;
}
// cyclists 107578
Value w14493(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88356 = c[0]; Value q2_88357 = c[1]; Value T6_88358 = c[2]; 
double n3_88359 = (2.0 + double(i32((num(({ const Value t195993 = T6_88358; ({ const Value t195994[] = {Value(1.0)}; invoke(t195993, NM(158), SITE(129783), t195994, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double dir_88360 = (less(({ const Value t195995 = T6_88358; ({ const Value t195996[] = {Value(2.0)}; invoke(t195995, NM(158), SITE(129784), t195996, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t196000 = listOf(({ const Value t195997[] = {get(K2_88356, NM(154), SITE(129785)), Value(6.4), Value(170.0), Value((num(({ const Value t195998 = T6_88358; ({ const Value t195999[] = {Value(3.0)}; invoke(t195998, NM(158), SITE(129786), t195999, uint32_t(1)); }); })) * 170.0)), Value(12.0)}; call(G.way_3487, undefined, t195997, uint32_t(5)); })); Value u_88361 = element(t196000, 0.0); Value a2_88362 = element(t196000, 1.0); Value g_88363 = get(get(K2_88356, NM(160), SITE(129787)), NM(30), SITE(129788)); Value H6_88364 = get(get(K2_88356, NM(150), SITE(129789)), NM(42), SITE(129790));
if (less(a2_88362, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t196002 = get(K2_88356, NM(160), SITE(129791)); ({ const double t196001 = (num(g_88363) * num(a2_88362)); set(t196002, NM(30), Value(t196001), SITE(129792)); t196001; }); });
{ double j_88365 = 0.0;
for (; (j_88365 < n3_88359); (j_88365 = (j_88365 + 1.0))) {
(void)({ const Value t196004 = K2_88356; ({ const Value t196005[] = {made(SHAPE(2144), {TX(2110), add(Value(700.0), ({ const Value t196006[] = {({ Value t196007 = get(q2_88357, NM(141), SITE(129793)); add(t196007, Value(j_88365)); }), Value(90.0)}; call(G.mod2_3490, undefined, t196006, uint32_t(2)); })), ({ Value t196008 = get(q2_88357, NM(78), SITE(129794)); add(t196008, Value((dir_88360 * (num(u_88361) - (j_88365 * 3.1))))); }), Value(dir_88360), Value((6.4 * dir_88360)), Value(1.8), ({ Value t196009 = listed({TX(907), TX(9136), TX(7798)}); element(t196009, Jmod(j_88365, 3.0)); }), Value(((num(u_88361) - (j_88365 * 3.1)) / 0.34))}), get(q2_88357, NM(139), SITE(129795)), H6_88364}; invoke(t196004, NM(1583), SITE(129796), t196005, uint32_t(3)); }); });
} }
(void)({ const Value t196010 = g_88363; set(get(K2_88356, NM(160), SITE(129797)), NM(30), t196010, SITE(129798)); t196010; });
return undefined;
}
// function 107837
Value w14517(const Call& c) { (void)c;   const Value K2_88475 = c.fn->held_()[0];  Value __88493 = c[0]; Value e_88494 = c[1]; 
return listed({listed({Value((6.8 + (0.03 * std::sin(num(add(get(K2_88475, NM(154), SITE(129992)), e_88494)))))), Value((0.3 + (num(e_88494) * 0.28)))}), listed({Value(7.3), Value((0.3 + (num(e_88494) * 0.28)))})});
}
// square 109131
Value w14610(const Call& c) { Globals& G = *now_; (void)c;     Value p_88864 = c[0]; Value o_88865 = c[1]; 
if ((!truthy(get(p_88864, NM(1811), SITE(130390))) || (std::fabs(num(o_88865)) <= G.PLAIN4_3668))) {
return p_88864;
}
Value a2_88866 = ({ const Value t197078 = get(p_88864, NM(1811), SITE(130391)); ({ const Value t197079[] = {get(p_88864, NM(1812), SITE(130392)), Value(std::fabs(num(o_88865)))}; invoke(t197078, NM(838), SITE(130393), t197079, uint32_t(2)); }); }); Value t_88867 = ({ const Value t197080 = get(p_88864, NM(1811), SITE(130394)); ({ const Value t197081[] = {get(p_88864, NM(1812), SITE(130395)), Value(std::fabs(num(o_88865))), a2_88866}; invoke(t197080, NM(1137), SITE(130396), t197081, uint32_t(3)); }); }); double c2_88868 = std::cos(num(a2_88866)); double n3_88869 = std::sin(num(a2_88866));
return ({ Obj* t197082 = object(6); copyInto(t197082, p_88864); t197082->put(NM(7), ({ Value t197083 = get(p_88864, NM(7), SITE(130397)); add(t197083, Value((n3_88869 * num(t_88867)))); })); t197082->put(NM(139), Value(({ Value t197084 = get(p_88864, NM(139), SITE(130398)); (num(t197084) - (c2_88868 * num(t_88867))); }))); t197082->put(NM(160), Value(c2_88868)); t197082->put(NM(146), Value(n3_88869)); t197082->put(NM(1811), ({ 0.0; undefined; })); Value{t197082}; });
}
// at11 110160
Value w14691(const Call& c) { Globals& G = *now_; (void)c;     Value w_89185 = c[0]; Value X_89186 = c[1]; 
return ({ const Value t197561 = ({ const Value t197560[] = {w_89185, X_89186}; call(G.near8_3738, undefined, t197560, uint32_t(2)); }); ({ const Value t197562[] = {Value(function(w14692, "", 1, {X_89186}, 2))}; invoke(t197561, NM(381), SITE(130816), t197562, uint32_t(1)); }); });
}
// p 111136
Value f14767(double e_89676, double r_89677, double y_89678, Value a2_89663, double m3_89665, double N9_89669, double O2_89666) { 
return ({ const Value t198300[] = {Value((m3_89665 + (r_89677 * std::cos((((e_89676 / N9_89669) * 2.0) * M_PI))))), Value((O2_89666 + (r_89677 * std::sin((((e_89676 / N9_89669) * 2.0) * M_PI))))), Value(y_89678)}; call(a2_89663, undefined, t198300, uint32_t(3)); });
}
// sh3 111610
Value f14806(Value q2_89841, double k_89842) { 
return ({ const Value t198643 = q2_89841; ({ const Value t198644[] = {Value(function(w14807, "", 1, {Value(k_89842)}, 2))}; invoke(t198643, NM(16), SITE(131418), t198644, uint32_t(1)); }); });
}
// dim8 112094
Value w14845(const Call& c) { (void)c;     Value c2_90127 = c[0]; Value k_90128 = c[1]; 
return listed({Value((num(element(c2_90127, 0.0)) * num(k_90128))), Value((num(element(c2_90127, 1.0)) * num(k_90128))), Value((num(element(c2_90127, 2.0)) * num(k_90128)))});
}
// function 112595
Value w14853(const Call& c) { (void)c;   const Value s2_90152 = c.fn->held_()[0];  Value a2_90159 = c[0]; Value b_90160 = c[1]; 
return Value(({ double t198945 = std::fabs((num(get(a2_90159, NM(114), SITE(131646))) - num(s2_90152))); (t198945 - std::fabs((num(get(b_90160, NM(114), SITE(131647))) - num(s2_90152)))); }));
}
// function 114021
Value w15057(const Call& c) { (void)c;   const Value f3_91195 = c.fn->held_()[0];  Value q2_91198 = c[0]; 
return Value((({ Value t200513 = get(f3_91195, NM(78), SITE(132600)); less(t200513, Value((num(get(q2_91198, NM(126), SITE(132601))) - 0.05)), 1); }) && ({ Value t200514 = get(f3_91195, NM(78), SITE(132602)); less(t200514, add(get(q2_91198, NM(127), SITE(132603)), Value(0.05)), 0); })));
}
// function 114077
Value w15068(const Call& c) { (void)c;     Value v_91250 = c[0]; 
return Value(less(v_91250, Value(0.4), 1));
}
// crane 114105
Value w15077(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_91292 = c[0]; Value h4_91293 = c[1]; Value Q6_91294 = c[2]; Value l_91295 = c[3]; const Value t200668 = c[4]; needObject(t200668); Value z_91296 = get(t200668, NM(139), SITE(132725)); Value H6_91297 = get(t200668, NM(221), SITE(132726)); Value a2_91298 = c[5]; Value b_91299 = c[6]; 
const Value t200669 = k_91292; needObject(t200669); Value L5_91300 = get(t200669, NM(192), SITE(132727)); Value F7_91301 = get(t200669, NM(312), SITE(132728)); Value pt_91302 = get(t200669, NM(3358), SITE(132729)); Value band7_91303 = get(t200669, NM(725), SITE(132730)); Value sc_91304 = get(t200669, NM(1208), SITE(132731)); Value o_91305 = Value(function(w15078, "o", 1, {Q6_91294, z_91296, self}, 2)); Value st6_91306 = listed({Value(146.0), Value(148.0), Value(148.0)}); Value at18_91307 = Value(function(w15079, "at18", 3, {pt_91302}, 2)); Value m3_91308 = ({ const Value t200670 = l_91295; ({ const Value t200671[] = {Value(function(w15080, "", 1, {h4_91293}, 2))}; invoke(t200670, NM(53), SITE(132732), t200671, uint32_t(1)); }); });
if (less(lengthOf(m3_91308, SITE(132733)), Value(2.0), 0)) {
return undefined;
}
double e_91309 = (less(H6_91297, Value(30.0), 1) ? 1.3 : 0.8);
(void)({ const Value t200672[] = {m3_91308, Value(function(w15081, "", 1, {o_91305, Value(e_91309)}, 2)), Value((num(H6_91297) - e_91309)), Value(function(w15082, "", 1, {o_91305, Value(e_91309)}, 2)), add(H6_91297, Value(e_91309)), st6_91306, get(self, NM(3364), SITE(132734))}; call(band7_91303, undefined, t200672, uint32_t(7)); });
(void)({ const Value t200673[] = {m3_91308, Value(function(w15083, "", 1, {o_91305, Value(e_91309)}, 2)), Value((num(H6_91297) - e_91309)), Value(function(w15084, "", 1, {o_91305, Value(e_91309)}, 2)), add(H6_91297, Value(e_91309)), st6_91306, get(self, NM(3364), SITE(132735))}; call(band7_91303, undefined, t200673, uint32_t(7)); });
(void)({ const Value t200674[] = {m3_91308, Value(function(w15085, "", 1, {o_91305, Value(e_91309)}, 2)), Value((num(H6_91297) - e_91309)), Value(function(w15086, "", 1, {o_91305, Value(e_91309)}, 2)), Value((num(H6_91297) - e_91309)), ({ const Value t200675[] = {st6_91306, Value(0.5)}; call(G.dim10_3932, undefined, t200675, uint32_t(2)); }), get(self, NM(3364), SITE(132736))}; call(band7_91303, undefined, t200674, uint32_t(7)); });
{ double s2_91321 = (std::ceil((num(a2_91298) / 64.0)) * 64.0);
for (; less(Value(s2_91321), b_91299, 0); (void)(s2_91321 = (s2_91321 + 64.0))) {
if ((({ double t200677 = s2_91321; less(Value(t200677), add(get(h4_91293, NM(126), SITE(132737)), Value(26.0)), 1); }) && ({ double t200678 = s2_91321; (t200678 < (num(get(h4_91293, NM(127), SITE(132738))) - 26.0)); }))) {
(void)({ const Value t200679 = sc_91304; ({ const Value t200680[] = {L5_91300, ({ const Value t200681[] = {Value(s2_91321)}; call(F7_91301, undefined, t200681, uint32_t(1)); }), at18_91307, ({ const Value t200682[] = {({ const Value t200683[] = {Value(s2_91321)}; call(F7_91301, undefined, t200683, uint32_t(1)); })}; call(o_91305, undefined, t200682, uint32_t(1)); }), Value((e_91309 * 1.5)), H6_91297, Value((e_91309 * 1.5)), st6_91306, Value((-0.4)), get(self, NM(3364), SITE(132739))}; invoke(t200679, NM(1059), SITE(132740), t200680, uint32_t(10)); }); });
}
} }
{ double i_91322 = std::floor((num(a2_91298) / 230.0));
for (; less(Value(((i_91322 + 0.5) * 230.0)), b_91299, 0); (i_91322 = (i_91322 + 1.0))) {
{
double s2_91323 = ({ double t200686 = ((i_91322 + 0.5) * 230.0); (t200686 + (74.0 * std::sin((num(({ const Value t200685[] = {get(Q6_91294, NM(137), SITE(132741)), Value(7670.0), Value(double(i32(num(z_91296)) | i32(0.0))), Value(i_91322)}; call(G.hash_264, undefined, t200685, uint32_t(4)); })) * 20.0)))); });
if ((((less(Value(s2_91323), a2_91298, 0) || less(Value(s2_91323), b_91299, 3)) || less(Value(s2_91323), add(get(h4_91293, NM(126), SITE(132742)), Value(30.0)), 0)) || (s2_91323 > (num(get(h4_91293, NM(127), SITE(132743))) - 30.0)))) {
continue;
}
Value p_91324 = ({ const Value t200687[] = {Value(s2_91323)}; call(F7_91301, undefined, t200687, uint32_t(1)); }); double dn_91325 = (num(H6_91297) * (0.35 + (0.3 * num(({ const Value t200688[] = {get(Q6_91294, NM(137), SITE(132744)), Value(7671.0), Value(i_91322)}; call(G.hash_264, undefined, t200688, uint32_t(3)); })))));
(void)({ const Value t200689 = sc_91304; ({ const Value t200690[] = {L5_91300, p_91324, at18_91307, ({ const Value t200691[] = {p_91324}; call(o_91305, undefined, t200691, uint32_t(1)); }), Value(5.0), Value(2.8), Value(10.0), listed({Value(222.0), Value(160.0), Value(62.0)}), Value((num(H6_91297) - 1.4)), get(self, NM(3364), SITE(132745))}; invoke(t200689, NM(1059), SITE(132746), t200690, uint32_t(10)); }); });
for (Walk t200692(listed({Value((-2.0)), Value(2.0)})); t200692.next();) { Value q2_91326 = t200692.now();
(void)({ const Value t200693 = sc_91304; ({ const Value t200694[] = {L5_91300, p_91324, at18_91307, add(({ const Value t200695[] = {p_91324}; call(o_91305, undefined, t200695, uint32_t(1)); }), q2_91326), Value(0.16), Value(dn_91325), Value(0.16), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(((num(H6_91297) - 1.4) - dn_91325)), get(self, NM(3364), SITE(132747))}; invoke(t200693, NM(1059), SITE(132748), t200694, uint32_t(10)); }); });
}
(void)({ const Value t200696 = sc_91304; ({ const Value t200697[] = {L5_91300, p_91324, at18_91307, ({ const Value t200698[] = {p_91324}; call(o_91305, undefined, t200698, uint32_t(1)); }), Value(3.0), Value(2.8), Value(6.8), ({ Value t200699 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(214.0), Value(206.0)})}); element(t200699, Jmod(std::fabs(i_91322), 3.0)); }), Value(((num(H6_91297) - 4.2) - dn_91325)), get(self, NM(3364), SITE(132749))}; invoke(t200696, NM(1059), SITE(132750), t200697, uint32_t(10)); }); });
}
} }
return undefined;
}
// o 114134
Value w15097(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value Q6_91359 = c.fn->held_()[0]; const Value z_91361 = c.fn->held_()[1];  Value f3_91367 = c[0]; 
return ({ const Value t200765 = self; ({ const Value t200766[] = {get(Q6_91359, NM(115), SITE(132788)), f3_91367, z_91361}; invoke(t200765, NM(437), SITE(132789), t200766, uint32_t(3)); }); });
}
// recolour 115739
Value w15236(const Call& c) { Globals& G = *now_; (void)c;     Value f3_92016 = c[0]; Value c2_92017 = c[1]; 
if (!truthy(get(c2_92017, NM(1839), SITE(133635)))) {
return undefined;
}
Value m3_92018 = construct(global(NM(439), SITE(133636)), nullptr, uint32_t(0));
for (Walk t201716(get(c2_92017, NM(1839), SITE(133637))); t201716.next();) { Value q2_92019 = t201716.now();
if (truthy(get(q2_92019, NM(160), SITE(133638)))) {
(void)({ const Value t201717 = m3_92018; ({ const Value t201718[] = {({ const Value t201719[] = {q2_92019}; call(G.key2_3991, undefined, t201719, uint32_t(1)); }), get(q2_92019, NM(160), SITE(133639))}; invoke(t201717, NM(200), SITE(133640), t201718, uint32_t(2)); }); });
}
}
for (Walk t201720(get(f3_92016, NM(204), SITE(133641))); t201720.next();) { Value s2_92020 = t201720.now();
for (Walk t201721(listed({s2_92020, get(s2_92020, NM(279), SITE(133642)), get(s2_92020, NM(1230), SITE(133643))})); t201721.next();) { Value q2_92021 = t201721.now();
if (truthy(q2_92021)) {
(void)({ const Value t201729 = ({ const Value t201728 = ({ const Value t201722 = m3_92018; ({ const Value t201723[] = {({ const Value t201724[] = {q2_92021}; call(G.key2_3991, undefined, t201724, uint32_t(1)); })}; invoke(t201722, NM(197), SITE(133644), t201723, uint32_t(1)); }); }); truthy(t201728) ? t201728 : (truthy(({ const Value t201727 = get(q2_92021, NM(1841), SITE(133648)); !truthy(t201727) ? t201727 : get(c2_92017, NM(1159), SITE(133649)); })) ? ({ const Value t201725 = c2_92017; ({ const Value t201726[] = {get(q2_92021, NM(1841), SITE(133645))}; invoke(t201725, NM(1159), SITE(133646), t201726, uint32_t(1)); }); }) : get(q2_92021, NM(160), SITE(133647))); }); set(q2_92021, NM(160), t201729, SITE(133650)); t201729; });
}
}
}
return undefined;
}
// function 117986
Value w15338(const Call& c) { (void)c;     Value q2_92316 = c[0]; 
return Value((truthy(get(q2_92316, NM(3389), SITE(134131))) ? 1.0 : 0.0));
}
// hill 118434
Value w15390(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_92517 = c[0]; Value side8_92518 = c[1]; Value o_92519 = c[2]; Value z_92520 = c[3]; 
double d_92521 = (num(o_92519) - num((less(side8_92518, Value(0.0), 0) ? get(p_92517, NM(1764), SITE(134535)) : get(p_92517, NM(1765), SITE(134536))))); Value h4_92522 = ({ Value t202954 = get(p_92517, NM(78), SITE(134537)); f4306(self, t202954, o_92519, ({ const Value t202948 = self; ({ const Value t202949[] = {p_92517, side8_92518, ({ const Value t202950 = self; ({ const Value t202951[] = {p_92517, side8_92518, o_92519, ({ const Value t202952 = self; ({ const Value t202953[] = {p_92517, side8_92518, o_92519, z_92520}; invoke(t202952, NM(3405), SITE(134538), t202953, uint32_t(4)); }); })}; invoke(t202950, NM(3021), SITE(134539), t202951, uint32_t(4)); }); }), Value(d_92521)}; invoke(t202948, NM(502), SITE(134540), t202949, uint32_t(4)); }); })); });
if ((less(side8_92518, Value(0.0), 1) || !((d_92521 > 1.8) && (d_92521 < 70.0)))) {
return h4_92522;
}
Value t_92523 = ({ const Value t202955 = self; ({ const Value t202956[] = {get(p_92517, NM(78), SITE(134541))}; invoke(t202955, NM(367), SITE(134542), t202956, uint32_t(1)); }); });
return (less(t_92523, Value(0.2), 1) ? Value(Jmax(num(h4_92522), ({ Value t202962 = ({ const Value t202957[] = {add(({ const Value t202958 = get(self, NM(4), SITE(134543)); ({ const Value t202959[] = {get(p_92517, NM(78), SITE(134544))}; invoke(t202958, NM(42), SITE(134545), t202959, uint32_t(1)); }); }), t_92523), h4_92522, ({ const Value t202960[] = {Value(d_92521), Value(12.0), Value(70.0)}; call(G.ease_263, undefined, t202960, uint32_t(3)); })}; call(G.mix3_261, undefined, t202957, uint32_t(3)); }); (num(t202962) - (num(t_92523) * (1.0 - num(({ const Value t202961[] = {Value(d_92521), Value(1.8), Value(3.4)}; call(G.ease_263, undefined, t202961, uint32_t(3)); }))))); }))) : h4_92522);
}
// closing 118771
Value w15428(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92822 = c[0]; Value z_92823 = c[1]; Value h4_92824 = c[2]; Value side8_92825 = c[3]; Value top3_92826 = c[4]; 
if (truthy(({ const Value t203523 = ({ const Value t203522 = ({ const Value t203521 = ({ const Value t203520 = ({ const bool t203519 = !truthy(get(get(get(self, NM(4), SITE(134992)), NM(79), SITE(134993)), NM(812), SITE(134994))); t203519 ? Value(t203519) : get(self, NM(351), SITE(134995)); }); truthy(t203520) ? t203520 : get(get(self, NM(4), SITE(134996)), NM(123), SITE(134997)); }); truthy(t203521) ? t203521 : Value(less(z_92823, Value(260.0), 0)); }); truthy(t203522) ? t203522 : Value(less(top3_92826, Value(1.0), 0)); }); truthy(t203523) ? t203523 : Value(less(h4_92824, add(top3_92826, Value(10.0)), 1)); }))) {
return Value(0.0);
}
Value p_92827 = ({ const Value t203524 = self; ({ const Value t203525[] = {X_92822, G.EMPTY_4124}; invoke(t203524, NM(194), SITE(134998), t203525, uint32_t(2)); }); }); double o_92828 = std::fabs(num(({ const Value t203526[] = {p_92827, Value((less(side8_92825, Value(0.0), 0) ? (30.0 - num(z_92823)) : (num(z_92823) - 35.6)))}; call(G.unbow_3683, undefined, t203526, uint32_t(2)); })));
if (((o_92828 < 215.0) || (o_92828 > 3000.0))) {
return Value(0.0);
}
Value e_92829 = (less(side8_92825, Value(0.0), 0) ? get(p_92827, NM(1764), SITE(134999)) : get(p_92827, NM(1765), SITE(135000))); Value d_92830 = ({ const Value t203527[] = {Value((o_92828 - num(e_92829))), Value(620.0), Value(2500.0)}; call(G.clamp4_260, undefined, t203527, uint32_t(3)); }); double n3_92831 = (less(d_92830, Value(860.0), 0) ? 0.0 : (less(d_92830, Value(1250.0), 0) ? 1.0 : (less(d_92830, Value(1770.0), 0) ? 2.0 : 3.0))); Value a2_92832 = element(G.FARD_4129, (4.0 + n3_92831)); Value b_92833 = element(G.FARD_4129, (5.0 + n3_92831)); double v_92834 = ({ double t203528 = (num(d_92830) - num(a2_92832)); (t203528 / (num(b_92833) - num(a2_92832))); }); double x_92835 = (num(X_92822) / 40.0); double i_92836 = std::floor(x_92835); Value f3_92837 = Value(function(w15429, "f3", 1, {Value(v_92834), side8_92825, e_92829, a2_92832, b_92833, self}, 2));
return Value(({ double t203539 = ({ double t203536 = ({ Value t203534 = ({ const Value t203529[] = {({ const Value t203530[] = {({ const Value t203531[] = {Value(i_92836)}; call(f3_92837, undefined, t203531, uint32_t(1)); }), ({ const Value t203532[] = {Value((i_92836 + 1.0))}; call(f3_92837, undefined, t203532, uint32_t(1)); }), Value((x_92835 - i_92836))}; call(G.mix3_261, undefined, t203530, uint32_t(3)); }), Value(0.26), Value(0.4)}; call(G.ease_263, undefined, t203529, uint32_t(3)); }); (num(t203534) * num(({ const Value t203533[] = {Value(o_92828), Value(215.0), Value(265.0)}; call(G.ease_263, undefined, t203533, uint32_t(3)); }))); }); (t203536 * (1.0 - num(({ const Value t203535[] = {h4_92824, Value((num(top3_92826) - 60.0)), add(top3_92826, Value(10.0))}; call(G.ease_263, undefined, t203535, uint32_t(3)); })))); }); (t203539 * num(({ const Value t203537 = self; ({ const Value t203538[] = {X_92822}; invoke(t203537, NM(3400), SITE(135001), t203538, uint32_t(1)); }); }))); }));
}
// function 118982
Value w15473(const Call& c) { (void)c;   const double NG_92933 = num(c.fn->held_()[0]); const Value col_92975 = c.fn->held_()[1]; const Value K2_93046 = c.fn->held_()[2]; const Value fine2_92905 = c.fn->held_()[3]; const Value D10_92904 = c.fn->held_()[4]; const Value side8_92973 = c.fn->held_()[5];  Value p_93058 = c[0]; Value i_93059 = c[1]; 
if ((less(i_93059, Value(3.0), 0) || less(i_93059, Value((NG_92933 - 3.0)), 1))) {
(void)f15469(p_93058, element(col_92975, i_93059), K2_93046, fine2_92905, D10_92904, side8_92973);
}
return undefined;
}
// function 119120
Value w15490(const Call& c) { Globals& G = *now_; (void)c;   const Value bore2_93157 = c.fn->held_()[0]; const Value a2_93153 = c.fn->held_()[1]; const Value b_93154 = c.fn->held_()[2]; const double ds_93155 = num(c.fn->held_()[3]);  Value v_93167 = c[0]; 
return Value((num(v_93167) * num((truthy(bore2_93157) ? ({ const Value t204286[] = {Value((1.0 + ((({ Value t204287 = get(a2_93153, NM(956), SITE(135701)); (num(t204287) - num(get(b_93154, NM(956), SITE(135702)))); }) / Jmax(0.1, ds_93155)) * 0.22))), Value(0.74), Value(1.2)}; call(G.clamp4_260, undefined, t204286, uint32_t(3)); }) : Value(0.62)))));
}
// function 119125
Value w15491(const Call& c) { (void)c;     Value v_93168 = c[0]; 
return Value((num(v_93168) * 0.8));
}
// function 119301
Value w15528(const Call& c) { (void)c;   const Value b_93267 = c.fn->held_()[0];  Value q2_93276 = c[0]; 
return Value(({ Value t204498 = get(q2_93276, NM(266), SITE(135928)); less(t204498, add(get(b_93267, NM(192), SITE(135929)), Value(3.5)), 1); }));
}
// both 122463
Value w15795(const Call& c) { (void)c;     Value f3_94896 = c[0]; 
(void)({ const Value t207831[] = {Value(1.0)}; call(f3_94896, undefined, t207831, uint32_t(1)); });
(void)({ const Value t207832[] = {Value((-1.0))}; call(f3_94896, undefined, t207832, uint32_t(1)); });
return undefined;
}
// nose 123259
Value w15880(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95166 = c[0]; 
(void)({ const Value t208605 = P15_95166; ({ const Value t208606[] = {TX(9271), Value(2.6), TX(246), Value(1.0)}; invoke(t208605, NM(579), SITE(139425), t208606, uint32_t(4)); }); });
(void)f5033(P15_95166, TX(9272), Value(50.0), Value(68.0), Value(65.0), Value(59.0), 6.0, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t208607 = P15_95166; ({ const Value t208608[] = {TX(1999), ({ const Value t208609[] = {Value(70.0), Value(45.4), Value(6.4), Value(2.4)}; call(G.ov3_4224, undefined, t208609, uint32_t(4)); })}; invoke(t208607, NM(287), SITE(139426), t208608, uint32_t(2)); }); });
(void)({ const Value t208610[] = {P15_95166, ({ const Value t208611[] = {Value(24.0), Value(28.0), Value(42.0), Value(34.0), Value(9.0)}; call(G.pan2_4225, undefined, t208611, uint32_t(5)); }), Value(24.0), Value(42.0)}; call(G.hole2_4248, undefined, t208610, uint32_t(4)); });
(void)({ const Value t208612 = P15_95166; ({ const Value t208613[] = {({ const Value t208614[] = {Value(62.0), Value(32.0), Value(5.6), Value(4.4)}; call(G.ov3_4224, undefined, t208614, uint32_t(4)); }), TX(246)}; invoke(t208612, NM(127), SITE(139427), t208613, uint32_t(2)); }); });
(void)f5043(P15_95166, 62.0, 32.0, 3.4);
return undefined;
}
// lid 124098
Value w15940(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95329 = c[0]; 
(void)({ const Value t209538 = P15_95329; ({ const Value t209539[] = {({ const Value t209540[] = {listed({Value((-128.0)), Value(96.0)}), listed({Value(128.0), Value(96.0)}), listed({Value(128.0), Value(150.0)}), listed({Value(60.0), Value(176.0)}), listed({Value((-128.0)), Value(120.0)})}; call(G.pp_4222, undefined, t209540, uint32_t(5)); }), TX(2685), Value(0.85)}; invoke(t209538, NM(202), SITE(139698), t209539, uint32_t(3)); }); });
return undefined;
}
// nose 125132
Value w16024(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95503 = c[0]; 
(void)f5063(P15_95503, 0.0);
(void)({ const Value t210648[] = {P15_95503, Value(100.0), Value(125.0)}; call(G.deck3_4307, undefined, t210648, uint32_t(3)); });
(void)({ const Value t210649 = P15_95503; ({ const Value t210650[] = {({ const Value t210651[] = {Value(30.0), Value(84.0), Value(46.0), Value(118.0)}; call(G.bx3_4223, undefined, t210651, uint32_t(4)); }), TX(2634)}; invoke(t210649, NM(127), SITE(140010), t210650, uint32_t(2)); }); });
return undefined;
}
// ustape 125721
Value w16059(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95605 = c[0]; Value x_95606 = c[1]; Value y02_95607 = c[2]; Value y12_95608 = c[3]; 
{ double q2_95609 = 0.0;
for (; ({ double t211168 = q2_95609; (t211168 < (num(x_95606) - 14.0)); }); (void)(q2_95609 = (q2_95609 + 30.0))) {
{
(void)({ const Value t211169 = P15_95605; ({ const Value t211170[] = {({ const Value t211171[] = {Value(({ double t211172 = q2_95609; (t211172 + (truthy(q2_95609) ? 0.0 : 1.0)); })), y02_95607, Value((q2_95609 + 15.0)), add(y02_95607, Value(5.0))}; call(G.bx3_4223, undefined, t211171, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t211169, NM(127), SITE(140178), t211170, uint32_t(2)); }); });
(void)({ const Value t211173 = P15_95605; ({ const Value t211174[] = {({ const Value t211175[] = {Value((q2_95609 + 15.0)), y02_95607, Value(Jmin((q2_95609 + 30.0), num(x_95606))), add(y02_95607, Value(5.0))}; call(G.bx3_4223, undefined, t211175, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t211173, NM(127), SITE(140179), t211174, uint32_t(2)); }); });
}
} }
(void)({ const Value t211176 = P15_95605; ({ const Value t211177[] = {({ const Value t211178[] = {Value((num(x_95606) - 26.0)), Value((num(y12_95608) - 5.0)), x_95606, y12_95608}; call(G.bx3_4223, undefined, t211178, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t211176, NM(127), SITE(140180), t211177, uint32_t(3)); }); });
(void)({ const Value t211179 = P15_95605; ({ const Value t211180[] = {({ const Value t211181[] = {Value((num(x_95606) - 5.0)), Value((num(y12_95608) - 28.0)), x_95606, Value((num(y12_95608) - 5.0))}; call(G.bx3_4223, undefined, t211181, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.85)}; invoke(t211179, NM(127), SITE(140181), t211180, uint32_t(3)); }); });
return undefined;
}
// back 127561
Value w16206(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95977 = c[0]; 
Value d_95978 = ({ const Value t213305[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(312.0), Value(6.0)}; call(G.bx3_4223, undefined, t213305, uint32_t(5)); });
(void)({ const Value t213306 = P15_95977; ({ const Value t213307[] = {d_95978, listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t213306, NM(202), SITE(140909), t213307, uint32_t(2)); }); });
(void)({ const Value t213308 = P15_95977; ({ const Value t213309[] = {d_95978, Value(128.0), Value(312.0), listed({listed({Value(0.0), TX(246), Value(0.45)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t213308, NM(266), SITE(140910), t213309, uint32_t(4)); }); });
{ double x_95979 = 12.0;
for (; (x_95979 < 120.0); (void)(x_95979 = (x_95979 + 18.0))) {
(void)({ const Value t213311 = P15_95977; ({ const Value t213312[] = {glue({TX(264), Value(x_95979), TX(9545), Value(x_95979), TX(9546)}), Value(4.0), listed({Value(48.0), Value(52.0), Value(55.0)}), Value(1.0)}; invoke(t213311, NM(579), SITE(140911), t213312, uint32_t(4)); }); });
} }
for (Walk t213313(listed({Value(186.0), Value(250.0)})); t213313.next();) { Value y_95980 = t213313.now();
(void)({ const Value t213314 = P15_95977; ({ const Value t213315[] = {({ const Value t213316[] = {Value((-120.0)), y_95980, Value(120.0), add(y_95980, Value(9.0))}; call(G.bx3_4223, undefined, t213316, uint32_t(4)); }), listed({Value(84.0), Value(90.0), Value(94.0)})}; invoke(t213314, NM(202), SITE(140912), t213315, uint32_t(2)); }); });
}
(void)({ const Value t213317 = P15_95977; ({ const Value t213318[] = {d_95978, Value(0.9), TX(246), Value(0.8)}; invoke(t213317, NM(204), SITE(140913), t213318, uint32_t(4)); }); });
(void)({ const Value t213319 = P15_95977; ({ const Value t213320[] = {({ const Value t213321[] = {Value((-122.0)), Value(82.0), Value(122.0), Value(126.0), Value(4.0)}; call(G.bx3_4223, undefined, t213321, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t213319, NM(202), SITE(140914), t213320, uint32_t(2)); }); });
(void)({ const Value t213322 = P15_95977; ({ const Value t213323[] = {({ const Value t213324[] = {Value(0.0), Value(134.0), Value(54.0), Value(12.0)}; call(G.ov3_4224, undefined, t213324, uint32_t(4)); }), TX(2656)}; invoke(t213322, NM(202), SITE(140915), t213323, uint32_t(2)); }); });
(void)({ const Value t213325 = P15_95977; ({ const Value t213326[] = {({ const Value t213327[] = {Value((-7.0)), Value(120.0), Value(7.0), Value(139.0)}; call(G.bx3_4223, undefined, t213327, uint32_t(4)); }), TX(246)}; invoke(t213325, NM(202), SITE(140916), t213326, uint32_t(2)); }); });
(void)({ const Value t213328[] = {P15_95977, Value((-138.0)), Value(84.0), Value(138.0), Value(126.0)}; call(G.dust_4347, undefined, t213328, uint32_t(5)); });
(void)({ const Value t213329[] = {P15_95977, Value(120.0), Value(92.0)}; call(G.moontail_4345, undefined, t213329, uint32_t(3)); });
return undefined;
}
// stalks 129918
Value w16319(const Call& c) { (void)c;     Value P15_96669 = c[0]; Value y_96670 = c[1]; Value t217984 = c[2]; if (t217984.undef()) t217984 = Value(24.0); Value l_96671 = t217984; Value t217985 = c[3]; if (t217985.undef()) t217985 = listed({Value(30.0), Value(33.0), Value(35.0)}); Value col_96672 = t217985; 
(void)({ const Value t217986 = P15_96669; ({ const Value t217987[] = {glue({TX(10444), y_96670, TX(245), Value((-num(l_96671))), TX(1), add(y_96670, Value(2.6))}), Value(1.7), col_96672, Value(1.0)}; invoke(t217986, NM(204), SITE(142511), t217987, uint32_t(4)); }); });
(void)({ const Value t217988 = P15_96669; ({ const Value t217989[] = {glue({TX(10445), y_96670, TX(245), l_96671, TX(1), add(y_96670, Value(2.6))}), Value(1.7), col_96672, Value(1.0)}; invoke(t217988, NM(204), SITE(142512), t217989, uint32_t(4)); }); });
return undefined;
}
// limb3 129925
Value w16321(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96674 = c[0]; Value a2_96675 = c[1]; Value t217993 = c[2]; if (t217993.undef()) t217993 = G.SUIT2_4395; Value col_96676 = t217993; 
if (truthy(({ const Value t217994 = P15_96674; invoke(t217994, NM(161), SITE(142518), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value k_96677 = ({ const Value t217995 = a2_96675; ({ const Value t217996[] = {TX(348)}; invoke(t217995, NM(17), SITE(142519), t217996, uint32_t(1)); }); });
Value d_96678 = ({ const Value t217997 = G.limbs_4396; ({ const Value t217998[] = {k_96677}; invoke(t217997, NM(197), SITE(142520), t217998, uint32_t(1)); }); });
if (!truthy(d_96678)) {
{
Value n3_96682 = lengthOf(a2_96675, SITE(142521)); Value L5_96683 = Value(array()); Value Q6_96684 = Value(array()); Value u_96685 = ({ const Value t217999 = a2_96675; ({ const Value t218000[] = {Value(function(w16322, "", 2, {a2_96675, n3_96682}, 2))}; invoke(t217999, NM(16), SITE(142522), t218000, uint32_t(1)); }); });
(void)({ const Value t218001 = a2_96675; ({ const Value t218002[] = {Value(function(w16323, "", 2, {L5_96683, u_96685, Q6_96684}, 2))}; invoke(t218001, NM(21), SITE(142523), t218002, uint32_t(1)); }); });
Value e_96686 = element(a2_96675, (num(n3_96682) - 1.0)); Value b_96687 = element(a2_96675, 0.0);
(void)({ const Value t218003 = G.limbs_4396; ({ const Value t218004[] = {k_96677, (d_96678 = ({ const Value t218005[] = {({ Arr* t218006 = array(4); spread(t218006, L5_96683); t218006->push(listed({({ Value t218008 = element(e_96686, 0.0); add(t218008, Value(({ Value t218007 = element(element(u_96685, (num(n3_96682) - 1.0)), 0.0); (num(t218007) * num(element(e_96686, 2.0))); }))); }), ({ Value t218010 = element(e_96686, 1.0); add(t218010, Value(({ Value t218009 = element(element(u_96685, (num(n3_96682) - 1.0)), 1.0); (num(t218009) * num(element(e_96686, 2.0))); }))); })})); spread(t218006, Q6_96684); t218006->push(listed({Value(({ Value t218012 = element(b_96687, 0.0); (num(t218012) - ({ Value t218011 = element(element(u_96685, 0.0), 0.0); (num(t218011) * num(element(b_96687, 2.0))); })); })), Value(({ Value t218014 = element(b_96687, 1.0); (num(t218014) - ({ Value t218013 = element(element(u_96685, 0.0), 1.0); (num(t218013) * num(element(b_96687, 2.0))); })); }))})); Value{t218006}; }), Value(true)}; call(G.curve3_4377, undefined, t218005, uint32_t(2)); }))}; invoke(t218003, NM(200), SITE(142524), t218004, uint32_t(2)); }); });
}
}
Value Y_96679 = ({ const Value t218015 = a2_96675; ({ const Value t218016[] = {Value(function(w16324, "", 1, {}, 2))}; invoke(t218015, NM(16), SITE(142525), t218016, uint32_t(1)); }); }); double y02_96680 = (num(({ const Value t218017 = global(NM(14), SITE(142526)); ({ Arr* t218018 = array(1); spread(t218018, Y_96679); const Value t218018r = invoke(t218017, NM(252), SITE(142527), t218018->a, uint32_t(t218018->n)); keep(t218018); t218018r; }); })) - 8.0); double y12_96681 = num(add(({ const Value t218019 = global(NM(14), SITE(142528)); ({ Arr* t218020 = array(1); spread(t218020, Y_96679); const Value t218020r = invoke(t218019, NM(251), SITE(142529), t218020->a, uint32_t(t218020->n)); keep(t218020); t218020r; }); }), Value(8.0)));
(void)({ const Value t218021 = P15_96674; ({ const Value t218022[] = {d_96678, col_96676}; invoke(t218021, NM(127), SITE(142530), t218022, uint32_t(2)); }); });
(void)({ const Value t218023 = P15_96674; ({ const Value t218024[] = {d_96678, Value(y02_96680), Value(y12_96681), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.55), TX(246), Value(0.1)}), listed({Value(0.8), TX(267), Value(0.03)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t218023, NM(1923), SITE(142531), t218024, uint32_t(4)); }); });
(void)({ const Value t218025 = P15_96674; ({ const Value t218026[] = {d_96678, Value(0.4), TX(246), Value(0.6)}; invoke(t218025, NM(579), SITE(142532), t218026, uint32_t(4)); }); });
return undefined;
}
// bonnet 130170
Value w16335(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96756 = c[0]; 
Value b_96757 = ({ const Value t218447[] = {TX(10533)}; call(G.shut_4381, undefined, t218447, uint32_t(1)); });
(void)({ const Value t218448 = P15_96756; ({ const Value t218449[] = {b_96757, Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(371)}), listed({Value(0.6), TX(403)}), listed({Value(1.0), TX(293)})})}; invoke(t218448, NM(266), SITE(142685), t218449, uint32_t(4)); }); });
(void)({ const Value t218450 = P15_96756; ({ const Value t218451[] = {({ const Value t218452[] = {TX(10534)}; call(G.run4_4382, undefined, t218452, uint32_t(1)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t218450, NM(204), SITE(142686), t218451, uint32_t(4)); }); });
for (Walk t218453(listed({Value(22.0), Value(45.0)})); t218453.next();) { Value x_96758 = t218453.now();
(void)({ const Value t218454 = P15_96756; ({ const Value t218455[] = {({ const Value t218456[] = {glue({x_96758, TX(10535), add(x_96758, Value((less(x_96758, Value(33.0), 0) ? (-1.6) : 1.6))), TX(10536)})}; call(G.run4_4382, undefined, t218456, uint32_t(1)); }), Value(1.4), TX(293), Value(0.5)}; invoke(t218454, NM(204), SITE(142687), t218455, uint32_t(4)); }); });
}
return undefined;
}
// dash 131074
Value w16364(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96916 = c[0]; 
(void)({ const Value t220377 = P15_96916; ({ const Value t220378[] = {({ const Value t220379[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box7_4384, undefined, t220379, uint32_t(5)); }), TX(246)}; invoke(t220377, NM(202), SITE(143316), t220378, uint32_t(2)); }); });
(void)({ const Value t220380 = P15_96916; ({ const Value t220381[] = {({ const Value t220382[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box7_4384, undefined, t220382, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t220380, NM(266), SITE(143317), t220381, uint32_t(4)); }); });
(void)({ const Value t220383 = P15_96916; ({ const Value t220384[] = {({ const Value t220385[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box7_4384, undefined, t220385, uint32_t(4)); }), TX(246)}; invoke(t220383, NM(202), SITE(143318), t220384, uint32_t(2)); }); });
Value g_96917 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_96918 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t220386 = P15_96916; ({ const Value t220387[] = {({ const Value t220388[] = {TX(10914)}; call(G.shut_4381, undefined, t220388, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_96918}), listed({Value(0.75), g_96917}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t220386, NM(266), SITE(143319), t220387, uint32_t(4)); }); });
(void)({ const Value t220389 = P15_96916; ({ const Value t220390[] = {({ const Value t220391[] = {TX(10915)}; call(G.shut_4381, undefined, t220391, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t220389, NM(266), SITE(143320), t220390, uint32_t(4)); }); });
(void)({ const Value t220392 = P15_96916; ({ const Value t220393[] = {({ const Value t220394[] = {TX(10916)}; call(G.shut_4381, undefined, t220394, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(246)})})}; invoke(t220392, NM(266), SITE(143321), t220393, uint32_t(4)); }); });
(void)({ const Value t220395 = P15_96916; ({ const Value t220396[] = {({ const Value t220397[] = {TX(10917)}; call(G.run4_4382, undefined, t220397, uint32_t(1)); }), Value(0.5), TX(246), Value(0.6)}; invoke(t220395, NM(204), SITE(143322), t220396, uint32_t(4)); }); });
(void)({ const Value t220398 = P15_96916; ({ const Value t220399[] = {({ const Value t220400[] = {TX(10918)}; call(G.shut_4381, undefined, t220400, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t220398, NM(266), SITE(143323), t220399, uint32_t(4)); }); });
(void)({ const Value t220401 = P15_96916; ({ const Value t220402[] = {({ const Value t220403[] = {TX(10919)}; call(G.shut_4381, undefined, t220403, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t220401, NM(266), SITE(143324), t220402, uint32_t(4)); }); });
(void)({ const Value t220404 = P15_96916; ({ const Value t220405[] = {({ const Value t220406[] = {TX(10920)}; call(G.run4_4382, undefined, t220406, uint32_t(1)); }), Value(0.5), TX(246), Value(0.9)}; invoke(t220404, NM(204), SITE(143325), t220405, uint32_t(4)); }); });
for (Walk t220407(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t220407.next();) { Value x_96919 = t220407.now();
(void)({ const Value t220408 = P15_96916; ({ const Value t220409[] = {glue({TX(264), x_96919, TX(10921)}), Value(0.3), TX(246), Value(0.7)}; invoke(t220408, NM(204), SITE(143326), t220409, uint32_t(4)); }); });
}
for (Walk t220410(listed({Value((-35.4)), Value(28.4)})); t220410.next();) { Value x_96920 = t220410.now();
{
(void)({ const Value t220411 = P15_96916; ({ const Value t220412[] = {({ const Value t220413[] = {x_96920, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box7_4384, undefined, t220413, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t220411, NM(202), SITE(143327), t220412, uint32_t(2)); }); });
(void)({ const Value t220414 = P15_96916; ({ const Value t220415[] = {({ const Value t220416[] = {x_96920, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box7_4384, undefined, t220416, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t220414, NM(202), SITE(143328), t220415, uint32_t(2)); }); });
(void)({ const Value t220417 = P15_96916; ({ const Value t220418[] = {({ const Value t220419[] = {x_96920, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box7_4384, undefined, t220419, uint32_t(5)); }), Value(0.3), TX(2656), Value(0.4)}; invoke(t220417, NM(204), SITE(143329), t220418, uint32_t(4)); }); });
(void)({ const Value t220420 = P15_96916; ({ const Value t220421[] = {({ const Value t220422[] = {x_96920, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box7_4384, undefined, t220422, uint32_t(5)); }), Value(0.3), TX(2656), Value(0.4)}; invoke(t220420, NM(204), SITE(143330), t220421, uint32_t(4)); }); });
(void)({ const Value t220423 = P15_96916; ({ const Value t220424[] = {({ const Value t220425[] = {add(x_96920, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box7_4384, undefined, t220425, uint32_t(4)); }), TX(2672), Value(0.5)}; invoke(t220423, NM(202), SITE(143331), t220424, uint32_t(3)); }); });
}
}
(void)({ const Value t220426[] = {P15_96916, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent3_4392, undefined, t220426, uint32_t(7)); });
(void)({ const Value t220427 = P15_96916; ({ const Value t220428[] = {({ const Value t220429[] = {TX(10922)}; call(G.shut_4381, undefined, t220429, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_96918}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t220427, NM(266), SITE(143332), t220428, uint32_t(4)); }); });
(void)({ const Value t220430[] = {P15_96916, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_4392, undefined, t220430, uint32_t(7)); });
(void)({ const Value t220431[] = {P15_96916, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_4392, undefined, t220431, uint32_t(7)); });
(void)({ const Value t220432 = P15_96916; ({ const Value t220433[] = {({ const Value t220434[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box7_4384, undefined, t220434, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t220432, NM(202), SITE(143333), t220433, uint32_t(2)); }); });
for (Walk t220435(listed({Value(45.0), Value(52.4), Value(59.8)})); t220435.next();) { Value x_96921 = t220435.now();
{
(void)({ const Value t220436 = P15_96916; ({ const Value t220437[] = {({ const Value t220438[] = {x_96921, Value((-41.0)), Value(2.6)}; call(G.ov4_4383, undefined, t220438, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t220436, NM(202), SITE(143334), t220437, uint32_t(2)); }); });
(void)({ const Value t220439 = P15_96916; ({ const Value t220440[] = {glue({TX(264), x_96921, TX(10923)}), Value(0.6), TX(267), Value(0.7)}; invoke(t220439, NM(204), SITE(143335), t220440, uint32_t(4)); }); });
}
}
(void)({ const Value t220441 = P15_96916; ({ const Value t220442[] = {({ const Value t220443[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box7_4384, undefined, t220443, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t220441, NM(202), SITE(143336), t220442, uint32_t(2)); }); });
(void)({ const Value t220444 = P15_96916; ({ const Value t220445[] = {({ const Value t220446[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box7_4384, undefined, t220446, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t220444, NM(202), SITE(143337), t220445, uint32_t(3)); }); });
(void)({ const Value t220447 = P15_96916; ({ const Value t220448[] = {({ const Value t220449[] = {TX(10924)}; call(G.run4_4382, undefined, t220449, uint32_t(1)); }), Value(0.4), TX(246), Value(0.35)}; invoke(t220447, NM(204), SITE(143338), t220448, uint32_t(4)); }); });
(void)({ const Value t220450 = P15_96916; ({ const Value t220451[] = {({ const Value t220452[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box7_4384, undefined, t220452, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t220450, NM(202), SITE(143339), t220451, uint32_t(2)); }); });
return undefined;
}
// lid3 133890
Value w16496(const Call& c) { (void)c;     Value P15_97607 = c[0]; Value d_97608 = c[1]; Value y02_97609 = c[2]; Value y12_97610 = c[3]; Value t225390 = c[4]; if (t225390.undef()) t225390 = TX(2634); Value col_97611 = t225390; Value t225391 = c[5]; if (t225391.undef()) t225391 = listed({Value(82.0), Value(86.0), Value(90.0)}); Value lit8_97612 = t225391; 
(void)({ const Value t225392 = P15_97607; ({ const Value t225393[] = {d_97608, col_97611}; invoke(t225392, NM(202), SITE(145173), t225393, uint32_t(2)); }); });
(void)({ const Value t225394 = P15_97607; ({ const Value t225395[] = {d_97608, y02_97609, y12_97610, listed({listed({Value(0.0), lit8_97612, Value(0.0)}), listed({Value(1.0), lit8_97612, Value(0.75)})})}; invoke(t225394, NM(266), SITE(145174), t225395, uint32_t(4)); }); });
return undefined;
}
// dash 138440
Value w16661(const Call& c) { Globals& G = *now_; (void)c;     Value P15_98703 = c[0]; 
(void)({ const Value t233535 = P15_98703; ({ const Value t233536[] = {({ const Value t233537[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box7_4384, undefined, t233537, uint32_t(5)); }), TX(246)}; invoke(t233535, NM(202), SITE(148226), t233536, uint32_t(2)); }); });
(void)({ const Value t233538 = P15_98703; ({ const Value t233539[] = {({ const Value t233540[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box7_4384, undefined, t233540, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t233538, NM(266), SITE(148227), t233539, uint32_t(4)); }); });
(void)({ const Value t233541 = P15_98703; ({ const Value t233542[] = {({ const Value t233543[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box7_4384, undefined, t233543, uint32_t(4)); }), TX(246)}; invoke(t233541, NM(202), SITE(148228), t233542, uint32_t(2)); }); });
Value d_98704 = ({ const Value t233544[] = {TX(13483)}; call(G.shut_4381, undefined, t233544, uint32_t(1)); });
(void)({ const Value t233545 = P15_98703; ({ const Value t233546[] = {d_98704, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t233545, NM(202), SITE(148229), t233546, uint32_t(2)); }); });
(void)({ const Value t233547 = P15_98703; ({ const Value t233548[] = {d_98704, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t233547, NM(266), SITE(148230), t233548, uint32_t(4)); }); });
(void)({ const Value t233549 = P15_98703; ({ const Value t233550[] = {({ const Value t233551[] = {TX(13484)}; call(G.shut_4381, undefined, t233551, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t233549, NM(266), SITE(148231), t233550, uint32_t(4)); }); });
(void)({ const Value t233552 = P15_98703; ({ const Value t233553[] = {({ const Value t233554[] = {TX(13485)}; call(G.run4_4382, undefined, t233554, uint32_t(1)); }), Value(0.5), TX(246), Value(0.7)}; invoke(t233552, NM(204), SITE(148232), t233553, uint32_t(4)); }); });
(void)({ const Value t233555 = P15_98703; ({ const Value t233556[] = {({ const Value t233557[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box7_4384, undefined, t233557, uint32_t(5)); }), TX(246), Value(0.8)}; invoke(t233555, NM(202), SITE(148233), t233556, uint32_t(3)); }); });
(void)({ const Value t233558 = P15_98703; ({ const Value t233559[] = {({ const Value t233560[] = {TX(13486)}; call(G.shut_4381, undefined, t233560, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t233558, NM(202), SITE(148234), t233559, uint32_t(2)); }); });
(void)({ const Value t233561 = P15_98703; ({ const Value t233562[] = {({ const Value t233563[] = {TX(13487)}; call(G.shut_4381, undefined, t233563, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t233561, NM(266), SITE(148235), t233562, uint32_t(4)); }); });
(void)({ const Value t233564 = P15_98703; ({ const Value t233565[] = {({ const Value t233566[] = {TX(13488)}; call(G.run4_4382, undefined, t233566, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t233564, NM(204), SITE(148236), t233565, uint32_t(4)); }); });
for (Walk t233567(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t233567.next();) { const Value t233568 = listOf(t233567.now()); Value x_98706 = element(t233568, 0.0); Value k_98707 = element(t233568, 1.0);
{
(void)({ const Value t233569 = P15_98703; ({ const Value t233570[] = {({ const Value t233571[] = {Value((num(x_98706) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box7_4384, undefined, t233571, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t233569, NM(266), SITE(148237), t233570, uint32_t(4)); }); });
for (Walk t233572(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t233572.next();) { Value y_98708 = t233572.now();
(void)({ const Value t233573 = P15_98703; ({ const Value t233574[] = {({ const Value t233575[] = {Value((num(x_98706) - 3.2)), Value((num(y_98708) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box7_4384, undefined, t233575, uint32_t(5)); }), TX(246), Value(0.8)}; invoke(t233573, NM(202), SITE(148238), t233574, uint32_t(3)); }); });
}
(void)({ k_98707; undefined; });
}
}
Value c2_98705 = ({ const Value t233576[] = {TX(13489)}; call(G.shut_4381, undefined, t233576, uint32_t(1)); });
(void)({ const Value t233577 = P15_98703; ({ const Value t233578[] = {c2_98705, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t233577, NM(202), SITE(148239), t233578, uint32_t(2)); }); });
(void)({ const Value t233579 = P15_98703; ({ const Value t233580[] = {c2_98705, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t233579, NM(266), SITE(148240), t233580, uint32_t(4)); }); });
if (truthy(get(P15_98703, NM(579), SITE(148241)))) { (void)({ const Value t233581 = P15_98703; ({ const Value t233582[] = {({ const Value t233583[] = {TX(13490)}; call(G.run4_4382, undefined, t233583, uint32_t(1)); }), Value(0.4), TX(246), Value(0.7)}; invoke(t233581, NM(204), SITE(148242), t233582, uint32_t(4)); }); });
 }
(void)({ const Value t233584[] = {P15_98703, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_4392, undefined, t233584, uint32_t(7)); });
(void)({ const Value t233585[] = {P15_98703, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_4392, undefined, t233585, uint32_t(7)); });
(void)({ const Value t233586 = P15_98703; ({ const Value t233587[] = {({ const Value t233588[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box7_4384, undefined, t233588, uint32_t(5)); }), TX(246)}; invoke(t233586, NM(202), SITE(148243), t233587, uint32_t(2)); }); });
(void)({ const Value t233589 = P15_98703; ({ const Value t233590[] = {({ const Value t233591[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box7_4384, undefined, t233591, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t233589, NM(202), SITE(148244), t233590, uint32_t(3)); }); });
(void)({ const Value t233592 = P15_98703; ({ const Value t233593[] = {({ const Value t233594[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box7_4384, undefined, t233594, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t233592, NM(202), SITE(148245), t233593, uint32_t(2)); }); });
{ double k_98709 = 0.0;
for (; (k_98709 < 6.0); (k_98709 = (k_98709 + 1.0))) {
(void)({ const Value t233596 = P15_98703; ({ const Value t233597[] = {({ const Value t233598[] = {Value((45.4 + (k_98709 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box7_4384, undefined, t233598, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t233596, NM(202), SITE(148246), t233597, uint32_t(2)); }); });
} }
(void)({ const Value t233599 = P15_98703; ({ const Value t233600[] = {({ const Value t233601[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box7_4384, undefined, t233601, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t233599, NM(202), SITE(148247), t233600, uint32_t(3)); }); });
(void)({ const Value t233602 = P15_98703; ({ const Value t233603[] = {({ const Value t233604[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov4_4383, undefined, t233604, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t233602, NM(202), SITE(148248), t233603, uint32_t(2)); }); });
(void)({ const Value t233605 = P15_98703; ({ const Value t233606[] = {({ const Value t233607[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box7_4384, undefined, t233607, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t233605, NM(202), SITE(148249), t233606, uint32_t(2)); }); });
(void)({ const Value t233608 = P15_98703; ({ const Value t233609[] = {({ const Value t233610[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box7_4384, undefined, t233610, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t233608, NM(202), SITE(148250), t233609, uint32_t(3)); }); });
for (Walk t233611(listed({Value(46.8), Value(65.8)})); t233611.next();) { Value x_98710 = t233611.now();
{
(void)({ const Value t233612 = P15_98703; ({ const Value t233613[] = {({ const Value t233614[] = {x_98710, Value((-52.2)), Value(1.7)}; call(G.ov4_4383, undefined, t233614, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t233612, NM(202), SITE(148251), t233613, uint32_t(2)); }); });
(void)({ const Value t233615 = P15_98703; ({ const Value t233616[] = {({ const Value t233617[] = {x_98710, Value((-52.2)), Value(0.8)}; call(G.ov4_4383, undefined, t233617, uint32_t(3)); }), TX(246)}; invoke(t233615, NM(202), SITE(148252), t233616, uint32_t(2)); }); });
}
}
(void)({ const Value t233618 = P15_98703; ({ const Value t233619[] = {({ const Value t233620[] = {TX(13491)}; call(G.shut_4381, undefined, t233620, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t233618, NM(266), SITE(148253), t233619, uint32_t(4)); }); });
(void)({ const Value t233621 = P15_98703; ({ const Value t233622[] = {TX(13492), Value(1.4), TX(2655), Value(1.0)}; invoke(t233621, NM(204), SITE(148254), t233622, uint32_t(4)); }); });
(void)({ const Value t233623 = P15_98703; ({ const Value t233624[] = {({ const Value t233625[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov4_4383, undefined, t233625, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(246)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t233623, NM(266), SITE(148255), t233624, uint32_t(4)); }); });
return undefined;
}
// function 139788
Value w16813(const Call& c) { (void)c;   const Value z0_99475 = c.fn->held_()[0]; const Value z1_99476 = c.fn->held_()[1]; const double n3_99477 = num(c.fn->held_()[2]);  Value __99479 = c[0]; Value i_99480 = c[1]; 
return add(z0_99475, Value((((num(z1_99476) - num(z0_99475)) * num(i_99480)) / n3_99477)));
}
// HAND3 139958
Value w16836(const Call& c) { (void)c;     Value land2_99583 = c[0]; 
return (truthy(({ const Value t236083 = regex(TX(13724), ""); ({ const Value t236084[] = {land2_99583}; invoke(t236083, NM(231), SITE(149032), t236084, uint32_t(1)); }); })) ? TX(9) : ({ 0.0; undefined; }));
}
// step 141334
Value w16984(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100317 = c[0]; Value K2_100318 = c[1]; Value st6_100319 = c[2]; 
(void)({ const Value t237985 = get(get(A3_100317, NM(1148), SITE(150718)), NM(115), SITE(150719)); set(self, NM(1845), t237985, SITE(150720)); t237985; });
Value w_100320 = get(A3_100317, NM(4), SITE(150721)); Value land2_100321 = get(K2_100318, NM(79), SITE(150722)); Value L5_100322 = get(K2_100318, NM(192), SITE(150723)); Value here3_100323 = get(K2_100318, NM(151), SITE(150724)); Value s2_100324 = get(st6_100319, NM(78), SITE(150725)); Value off3_100325 = ({ const Value t237986 = get(st6_100319, NM(742), SITE(150726)); truthy(t237986) ? t237986 : Value(0.0); }); Value v_100326 = ({ const Value t237987[] = {({ const Value t237988 = get(st6_100319, NM(188), SITE(150727)); truthy(t237988) ? t237988 : Value(0.0); })}; call(G.abs11_4638, undefined, t237987, uint32_t(1)); }); Value i_100327 = ({ Value t237990; t237990 = ({ const Value t237991 = get(st6_100319, NM(478), SITE(150728)); if (t237991.none()) goto L237989; get(t237991, NM(561), SITE(150729)); }); L237989: t237990; }); Value at18_100328 = (truthy(({ const Value t237993 = i_100327; !truthy(t237993) ? t237993 : Value(less(({ const Value t237992[] = {Value((num(get(i_100327, NM(78), SITE(150730))) - num(s2_100324)))}; call(G.abs11_4638, undefined, t237992, uint32_t(1)); }), Value(300.0), 0)); })) ? i_100327 : null); Value stand8_100329 = ({ const bool t237995 = (!!truthy(at18_100328) && less(v_100326, Value(0.3), 0)); !t237995 ? Value(t237995) : ({ const Value t237994[] = {Value((num(s2_100324) - num(get(at18_100328, NM(78), SITE(150731))))), off3_100325}; call(G.inYard_1461, undefined, t237994, uint32_t(2)); }); }); Value len3_100330 = ({ const Value t237996 = get(st6_100319, NM(59), SITE(150732)); truthy(t237996) ? t237996 : Value(4.5); }); bool rest5_100331 = equal(({ Value t237998; t237998 = ({ const Value t237999 = at18_100328; if (t237999.none()) goto L237997; get(t237999, NM(57), SITE(150733)); }); L237997: t237998; }), TX(42));
if (!truthy(get(land2_100321, NM(1044), SITE(150734)))) {
return undefined;
}
bool air_100332 = (!!truthy(at18_100328) && !!truthy(({ Value t238001; t238001 = ({ const Value t238002 = get(w_100320, NM(79), SITE(150735)); const Value t238003 = get(t238002, NM(385), SITE(150736)); if (t238003.none()) goto L238000; ({ const Value t238004[] = {w_100320, get(at18_100328, NM(78), SITE(150737))}; call(t238003, t238002, t238004, uint32_t(2)); }); }); L238000: t238001; })));
if (truthy(({ const Value t238009 = at18_100328; !truthy(t238009) ? t238009 : Value(({ Value t238008 = ({ Value t238006; t238006 = ({ const Value t238007 = get(self, NM(1005), SITE(150738)); if (t238007.none()) goto L238005; get(t238007, NM(78), SITE(150739)); }); L238005: t238006; }); !equal(t238008, get(at18_100328, NM(78), SITE(150740))); })); }))) {
(void)({ const Value t238013 = made(SHAPE(2336), {get(at18_100328, NM(78), SITE(150741)), (rest5_100331 ? TX(42) : TX(41)), get(at18_100328, NM(137), SITE(150742)), (rest5_100331 ? get(G.WC_1563, NM(1034), SITE(150743)) : ({ const Value t238010[] = {w_100320, at18_100328}; call(G.doorOf_1550, undefined, t238010, uint32_t(2)); })), (rest5_100331 ? null : ({ const Value t238011[] = {w_100320, at18_100328}; call(G.roomOf_1544, undefined, t238011, uint32_t(2)); })), ({ const Value t238012[] = {get(get(w_100320, NM(79), SITE(150744)), NM(50), SITE(150745)), at18_100328, Value(true)}; call(G.roofTop_1549, undefined, t238012, uint32_t(3)); })}); set(self, NM(1005), t238013, SITE(150746)); t238013; });
}
(void)({ const Value t238014 = get(land2_100321, NM(1044), SITE(150747)); ({ const Value t238015[] = {made(SHAPE(444), {({ 0.0; undefined; }), Value(0.0), ({ const Value t238016 = get(st6_100319, NM(154), SITE(150748)); truthy(t238016) ? t238016 : Value(0.0); }), ({ const Value t238017 = get(st6_100319, NM(188), SITE(150749)); truthy(t238017) ? t238017 : Value(0.0); }), stand8_100329, listed({Value((-30.0)), Value(30.0)}), ({ const Value t238018 = at18_100328; !truthy(t238018) ? t238018 : get(self, NM(1005), SITE(150750)); }), (truthy(({ const Value t238021 = at18_100328; !truthy(t238021) ? t238021 : ({ const bool t238020 = less(off3_100325, Value(8.0), 1); t238020 ? Value(t238020) : ({ const Value t238019[] = {Value((num(s2_100324) - num(get(at18_100328, NM(78), SITE(150752))))), off3_100325}; call(G.inYard_1461, undefined, t238019, uint32_t(2)); }); }); })) ? made(SHAPE(446), {Value((num(s2_100324) - num(get(at18_100328, NM(78), SITE(150751))))), Value((30.0 - num(off3_100325))), len3_100330}) : null), made(SHAPE(447), {get(get(w_100320, NM(79), SITE(150753)), NM(50), SITE(150754)), Value(air_100332), (air_100332 ? Value(21.0) : get(here3_100323, NM(135), SITE(150755))), (less(get(here3_100323, NM(273), SITE(150757)), Value(0.1), 1) ? Value(0.0) : get(here3_100323, NM(134), SITE(150756))), Value((less(get(here3_100323, NM(273), SITE(150758)), Value(0.15), 1) ? 1.0 : 0.0)), get(K2_100318, NM(358), SITE(150759)), get(L5_100322, NM(224), SITE(150760)), Value(Jmod(num(({ const Value t238022 = get(st6_100319, NM(153), SITE(150761)); !t238022.none() ? t238022 : Value(13.0); })), 24.0)), ({ const Value t238027 = ({ const Value t238026 = ({ Value t238024; t238024 = ({ const Value t238025 = get(here3_100323, NM(302), SITE(150762)); if (t238025.none()) goto L238023; get(t238025, NM(1072), SITE(150763)); }); L238023: t238024; }); !t238026.none() ? t238026 : get(here3_100323, NM(302), SITE(150764)); }); !t238027.none() ? t238027 : Value(3.0); }), ({ const Value t238028 = get(here3_100323, NM(1226), SITE(150765)); truthy(t238028) ? t238028 : Value(0.0); }), get(K2_100318, NM(359), SITE(150766)), ({ const Value t238029 = get(st6_100319, NM(1115), SITE(150767)); truthy(t238029) ? t238029 : Value(0.0); }), Value(!!truthy(get(st6_100319, NM(972), SITE(150768)))), get(L5_100322, NM(292), SITE(150769))})})}; invoke(t238014, NM(441), SITE(150770), t238015, uint32_t(1)); }); });
(void)({ const Value t238030 = at18_100328; set(self, NM(54), t238030, SITE(150771)); t238030; });
(void)({ const Value t238031 = stand8_100329; set(self, NM(151), t238031, SITE(150772)); t238031; });
return undefined;
}
// function 143208
Value w17107(const Call& c) { (void)c;     Value v_101047 = c[0]; 
return Value((num(v_101047) / 255.0));
}
// shine 143224
Value w17113(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_101064 = c[0]; Value r_101065 = c[1]; Value c2_101066 = c[2]; Value a2_101067 = c[3]; 
Value e_101068 = get(self, NM(633), SITE(152469)); double x_101069 = ({ Value t239930 = element(p_101064, 0.0); (num(t239930) - num(element(e_101068, 0.0))); }); double y_101070 = ({ Value t239931 = element(p_101064, 1.0); (num(t239931) - num(element(e_101068, 1.0))); }); double z_101071 = ({ Value t239932 = element(p_101064, 2.0); (num(t239932) - num(element(e_101068, 2.0))); }); double k_101072 = (1.0 - Jmin(0.12, (0.9 / ({ const double t239933 = Jhypot({x_101069, y_101070, z_101071}); truthy(t239933) ? t239933 : 1.0; }))));
(void)({ const Value t239934 = self; ({ const Value t239935[] = {listed({add(element(e_101068, 0.0), Value((x_101069 * k_101072))), add(element(e_101068, 1.0), Value((y_101070 * k_101072))), add(element(e_101068, 2.0), Value((z_101071 * k_101072)))}), Value((num(r_101065) * k_101072)), c2_101066, a2_101067}; invoke(t239934, NM(1005), SITE(152470), t239935, uint32_t(4)); }); });
return undefined;
}
// draw 143332
Value w17123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_101154 = c[0]; Value box11_101155 = c[1]; Value st6_101156 = c[2]; 
const Value t240114 = box11_101155; needObject(t240114); Value w_101157 = get(t240114, NM(4), SITE(152572)); Value h0_101158 = get(box11_101155, NM(203), SITE(152573)); Value h4_101159 = add(h0_101158, ({ const Value t240115 = get(box11_101155, NM(703), SITE(152574)); truthy(t240115) ? t240115 : Value(0.0); })); Value s2_101160 = get(st6_101156, NM(78), SITE(152575)); Value gl_101161 = get(self, NM(339), SITE(152576)); Value g_101162 = get(gl_101161, NM(266), SITE(152577)); Value T6_101163 = get(self, NM(1443), SITE(152578)); Value W9_101164 = get(self, NM(4), SITE(152579)); Value time_101165 = ({ const Value t240116 = get(st6_101156, NM(154), SITE(152580)); truthy(t240116) ? t240116 : Value(0.0); }); Value dt_101166 = ({ const Value t240117[] = {Value((num(time_101165) - num(get(self, NM(1250), SITE(152581))))), Value(0.0), Value(0.1)}; call(G.clamp4_260, undefined, t240117, uint32_t(3)); });
(void)({ const Value t240118 = time_101165; set(self, NM(1250), t240118, SITE(152582)); t240118; });
if (truthy(({ const Value t240119 = gl_101161; invoke(t240119, NM(741), SITE(152583), nullptr, uint32_t(0)); }))) {
return null;
}
bool jumped_101167 = (std::fabs((num(s2_101160) - num(({ const Value t240120 = get(self, NM(1269), SITE(152584)); !t240120.none() ? t240120 : Value(1000000000000.0); })))) > 400.0);
(void)({ const Value t240121 = s2_101160; set(self, NM(1269), t240121, SITE(152585)); t240121; });
if (less(time_101165, Value((num(({ const Value t240122 = get(self, NM(745), SITE(152586)); !t240122.none() ? t240122 : Value(0.0); })) - 1.0)), 0)) {
for (Walk t240123(({ const Value t240124[] = {self}; call(G.sc0_4751, undefined, t240124, uint32_t(1)); })); t240123.next();) { Value q2_101232 = t240123.now();
{
(void)({ const double t240125 = (-9.0); set(q2_101232, NM(1280), Value(t240125), SITE(152587)); t240125; });
if (truthy(get(q2_101232, NM(1097), SITE(152588)))) {
(void)({ const double t240126 = (-9.0); set(q2_101232, NM(1097), Value(t240126), SITE(152589)); t240126; });
}
}
}
}
(void)({ const Value t240127 = time_101165; set(self, NM(745), t240127, SITE(152590)); t240127; });
if (truthy(({ const Value t240131 = ({ const Value t240130 = ({ const Value t240128 = T6_101163; ({ const Value t240129[] = {s2_101160}; invoke(t240128, NM(218), SITE(152591), t240129, uint32_t(1)); }); }); truthy(t240130) ? t240130 : Value(jumped_101167); }); truthy(t240131) ? t240131 : Value(!truthy(get(get(self, NM(1795), SITE(152592)), NM(1941), SITE(152593)))); }))) {
{
({ const Value t240132 = get(self, NM(1795), SITE(152594)); const Value t240134 = get(t240132, NM(1941), SITE(152595)); const double t240135 = (num(t240134) + 1.0); set(t240132, NM(1941), Value(t240135), SITE(152596)); t240135; });
(void)({ const Value t240136 = get(self, NM(1795), SITE(152597)); invoke(t240136, NM(199), SITE(152598), nullptr, uint32_t(0)); });
(void)({ const Value t240137 = listed({get(get(self, NM(1795), SITE(152599)), NM(1941), SITE(152600)), get(T6_101163, NM(129), SITE(152601))}); set(self, NM(2306), t240137, SITE(152602)); t240137; });
(void)({ const Value t240138 = get(self, NM(347), SITE(152603)); invoke(t240138, NM(2603), SITE(152604), nullptr, uint32_t(0)); });
(void)({ const Value t240139 = null; set(self, NM(805), t240139, SITE(152605)); t240139; });
}
}
bool cock_101168 = equal(get(st6_101156, NM(633), SITE(152606)), TX(13783)); bool hood_101169 = equal(get(st6_101156, NM(633), SITE(152607)), TX(1882)); bool in__101170 = (cock_101168 || hood_101169);
if (truthy(({ const Value t240140 = get(st6_101156, NM(975), SITE(152608)); !truthy(t240140) ? t240140 : Value(!truthy(get(st6_101156, NM(539), SITE(152609)))); }))) {
{
if ((!truthy(get(self, NM(1157), SITE(152610))) || jumped_101167)) {
(void)({ const Value t240141 = self; ({ const Value t240142[] = {({ Obj* t240143 = object(2); copyInto(t240143, st6_101156); t240143->put(NM(54), Value(0.5)); Value{t240143}; }), get(({ const Value t240144 = T6_101163; ({ const Value t240145[] = {s2_101160, Value(object())}; invoke(t240144, NM(54), SITE(152611), t240145, uint32_t(2)); }); }), NM(126), SITE(152612))}; invoke(t240141, NM(3570), SITE(152613), t240142, uint32_t(2)); }); });
}
(void)({ const Value t240146 = get(self, NM(1148), SITE(152614)); ({ const Value t240147[] = {self, get(self, NM(1157), SITE(152615)), st6_101156}; invoke(t240146, NM(441), SITE(152616), t240147, uint32_t(3)); }); });
if (!truthy(get(get(self, NM(4), SITE(152617)), NM(123), SITE(152618)))) {
(void)({ const Value t240148 = get(self, NM(1527), SITE(152619)); ({ const Value t240149[] = {self, get(self, NM(1157), SITE(152620)), st6_101156}; invoke(t240148, NM(441), SITE(152621), t240149, uint32_t(3)); }); });
}
}
}
Box* hd_101171 = box(({ const bool t240153 = hood_101169; !t240153 ? Value(t240153) : ({ Value t240151; t240151 = get(({ const Value t240152 = get(get(self, NM(1148), SITE(152622)), NM(1023), SITE(152623)); if (t240152.none()) goto L240150; get(t240152, NM(254), SITE(152624)); }), NM(1359), SITE(152625)); L240150: t240151; }); }));
if (truthy(({ Value t240155; t240155 = ({ const Value t240156 = hd_101171->v; if (t240156.none()) goto L240154; get(t240156, NM(448), SITE(152626)); }); L240154: t240155; }))) {
{
Value q2_101233 = ({ const Value t240157[] = {hd_101171->v, Value((({ double t240160 = (num(h4_101159) - (num(({ const Value t240158 = get(st6_101156, NM(3571), SITE(152627)); !t240158.none() ? t240158 : Value((less(w_101157, h0_101158, 1) ? 0.36 : 0.4)); })) * num(h0_101158))); (t240160 / (num(({ const Value t240159 = get(st6_101156, NM(202), SITE(152628)); !t240159.none() ? t240159 : Value((less(w_101157, h0_101158, 1) ? (num(h0_101158) * 0.86) : (num(w_101157) * 0.76))); })) * 0.85)); }) + 0.04))}; call(G.stand6_4189, undefined, t240157, uint32_t(2)); });
(void)(hd_101171->v = made(SHAPE(739), {element(q2_101233, 0.0), Value((num(element(q2_101233, 1.0)) - 0.34))}));
}
}
Value back6_101172 = (cock_101168 ? Value((-0.1)) : (hood_101169 ? (truthy(hd_101171->v) ? get(hd_101171->v, NM(139), SITE(152629)) : Value((-1.0))) : ({ double t240164 = ({ double t240162 = (6.4 + (truthy(get(T6_101163, NM(1728), SITE(152630))) ? 1.35 : 0.0)); (t240162 - (0.9 * num(({ const Value t240161 = get(st6_101156, NM(218), SITE(152631)); truthy(t240161) ? t240161 : Value(0.0); })))); }); add(Value(t240164), ({ const Value t240163 = get(st6_101156, NM(694), SITE(152632)); truthy(t240163) ? t240163 : Value(0.0); })); }))); Value side8_101173 = ({ Value t240172 = (truthy(get(st6_101156, NM(975), SITE(152636))) ? get(get(self, NM(1148), SITE(152633)), NM(115), SITE(152634)) : ({ const Value t240165 = get(st6_101156, NM(115), SITE(152635)); truthy(t240165) ? t240165 : Value(0.0); })); add(t240172, (cock_101168 ? Value(({ Value t240167 = ({ const Value t240166 = get(st6_101156, NM(756), SITE(152637)); truthy(t240166) ? t240166 : Value(0.0); }); (num(t240167) * (truthy(get(self, NM(12), SITE(152638))) ? (-1.0) : 1.0)); })) : ({ const Value t240171 = ({ Value t240169; t240169 = ({ const Value t240170 = hd_101171->v; if (t240170.none()) goto L240168; get(t240170, NM(7), SITE(152639)); }); L240168: t240169; }); truthy(t240171) ? t240171 : Value(0.0); }))); }); Value me_101174 = ({ const Value t240173 = T6_101163; ({ const Value t240174[] = {s2_101160, Value(object())}; invoke(t240173, NM(54), SITE(152640), t240174, uint32_t(2)); }); }); Value at18_101175 = ({ const Value t240175 = T6_101163; ({ const Value t240176[] = {Value((num(s2_101160) - num(back6_101172))), Value(object())}; invoke(t240175, NM(54), SITE(152641), t240176, uint32_t(2)); }); }); Value ahead3_101176 = ({ const Value t240177 = T6_101163; ({ const Value t240178[] = {add(s2_101160, Value(28.0)), Value(object())}; invoke(t240177, NM(54), SITE(152642), t240178, uint32_t(2)); }); }); Value up6_101177 = (cock_101168 ? ({ const Value t240179 = get(st6_101156, NM(471), SITE(152643)); truthy(t240179) ? t240179 : Value(1.12); }) : (hood_101169 ? ({ const Value t240180 = get(st6_101156, NM(3572), SITE(152644)); truthy(t240180) ? t240180 : (truthy(hd_101171->v) ? add(get(hd_101171->v, NM(8), SITE(152645)), Value(0.34)) : Value(0.62)); }) : ({ double t240182 = (2.35 + (truthy(get(T6_101163, NM(1728), SITE(152646))) ? 0.5 : 0.0)); add(Value(t240182), ({ const Value t240181 = get(st6_101156, NM(839), SITE(152647)); truthy(t240181) ? t240181 : Value(0.0); })); }))); double gr_101178 = (({ Value t240187 = ({ const Value t240183 = W9_101164; ({ const Value t240184[] = {add(s2_101160, Value(40.0))}; invoke(t240183, NM(42), SITE(152648), t240184, uint32_t(1)); }); }); (num(t240187) - num(({ const Value t240185 = W9_101164; ({ const Value t240186[] = {Value((num(s2_101160) - 6.0))}; invoke(t240185, NM(42), SITE(152649), t240186, uint32_t(1)); }); }))); }) / 46.0); Value want_101179 = (truthy(get(T6_101163, NM(1728), SITE(152658))) ? ({ Value t240190 = get(me_101174, NM(126), SITE(152650)); add(t240190, ({ const Value t240188 = self; ({ const Value t240189[] = {me_101174, s2_101160, st6_101156, dt_101166, Value(jumped_101167), Value(in__101170), Value(cock_101168)}; invoke(t240188, NM(1100), SITE(152651), t240189, uint32_t(7)); }); })); }) : (in__101170 ? ({ Value t240191 = get(me_101174, NM(126), SITE(152652)); add(t240191, Value((truthy(get(st6_101156, NM(975), SITE(152655))) ? (num(get(get(self, NM(1148), SITE(152653)), NM(391), SITE(152654))) * 0.5) : 0.0))); }) : ({ const Value t240192[] = {get(me_101174, NM(126), SITE(152656)), get(ahead3_101176, NM(126), SITE(152657)), Value(0.6)}; call(G.mix3_261, undefined, t240192, uint32_t(3)); })));
(void)({ const Value t240196 = (({ Value t240195 = get(st6_101156, NM(3573), SITE(152663)); !equal(t240195, ({ 0.0; undefined; })); }) ? get(st6_101156, NM(3573), SITE(152659)) : (equal(get(self, NM(805), SITE(152662)), null) ? want_101179 : ({ Value t240194 = get(self, NM(805), SITE(152660)); add(t240194, Value(({ double t240193 = (num(want_101179) - num(get(self, NM(805), SITE(152661)))); (t240193 * (1.0 - std::exp(((-num(dt_101166)) * (in__101170 ? 9.0 : 5.0))))); }))); }))); set(self, NM(805), t240196, SITE(152664)); t240196; });
(void)({ const Value t240200 = ((({ Value t240199 = get(self, NM(1190), SITE(152667)); equal(t240199, ({ 0.0; undefined; })); }) || jumped_101167) ? Value(gr_101178) : ({ Value t240198 = get(self, NM(1190), SITE(152665)); add(t240198, Value(({ double t240197 = (gr_101178 - num(get(self, NM(1190), SITE(152666)))); (t240197 * (1.0 - std::exp(((-num(dt_101166)) * 3.0)))); }))); })); set(self, NM(1190), t240200, SITE(152668)); t240200; });
Value yard3_101180 = (truthy(get(st6_101156, NM(975), SITE(152670))) ? ({ const Value t240201 = get(st6_101156, NM(742), SITE(152669)); truthy(t240201) ? t240201 : Value(0.0); }) : Value(0.0)); Value off3_101181 = (in__101170 ? side8_101173 : Value(({ double t240202 = ((num(side8_101173) - num(yard3_101180)) * 0.82); (t240202 + (num(yard3_101180) * 1.05)); }))); Value eye5_101182 = ({ const Value t240211 = listed({({ Value t240203 = get(at18_101175, NM(7), SITE(152671)); add(t240203, Value((std::cos(num(get(at18_101175, NM(126), SITE(152672)))) * num(off3_101181)))); }), ({ Value t240209 = ({ Value t240207 = add(Value(({ Value t240205 = get(at18_101175, NM(8), SITE(152673)); Jmax(num(t240205), ({ Value t240204 = get(me_101174, NM(8), SITE(152674)); (num(t240204) - (gr_101178 * num(back6_101172))); })); })), up6_101177); add(t240207, ({ const Value t240206 = get(st6_101156, NM(173), SITE(152675)); truthy(t240206) ? t240206 : Value(0.0); })); }); add(t240209, (truthy(({ const bool t240208 = in__101170; !t240208 ? Value(t240208) : get(st6_101156, NM(975), SITE(152678)); })) ? get(get(self, NM(1148), SITE(152676)), NM(3548), SITE(152677)) : Value(0.0))); }), ({ Value t240210 = get(at18_101175, NM(139), SITE(152679)); add(t240210, Value((std::sin(num(get(at18_101175, NM(126), SITE(152680)))) * num(off3_101181)))); })}); set(self, NM(633), t240211, SITE(152681)); t240211; }); Value J4_101183 = ({ const Value t240214 = ({ const Value t240212 = self; ({ const Value t240213[] = {st6_101156, Value(cock_101168), Value(hood_101169), back6_101172, off3_101181, up6_101177}; invoke(t240212, NM(122), SITE(152682), t240213, uint32_t(6)); }); }); set(self, NM(3107), t240214, SITE(152683)); t240214; }); const Value t240215 = listOf(eye5_101182); Value ex_101184 = element(t240215, 0.0); Value ey_101185 = element(t240215, 1.0); Value ez_101186 = element(t240215, 2.0); Value pitch_101187 = ({ double t240219 = ({ double t240218 = (std::atan(num(get(self, NM(1190), SITE(152684)))) * 0.9); (t240218 + (truthy(({ const bool t240217 = in__101170; !t240217 ? Value(t240217) : get(st6_101156, NM(975), SITE(152689)); })) ? (num(({ Value t240216 = get(get(self, NM(1148), SITE(152685)), NM(807), SITE(152686)); add(t240216, get(get(self, NM(1148), SITE(152687)), NM(1019), SITE(152688))); })) * 0.7) : 0.0)); }); add(Value(t240219), (truthy(J4_101183) ? get(J4_101183, NM(190), SITE(152690)) : Value(0.0))); }); double hy2_101188 = (num(({ const Value t240220 = get(st6_101156, NM(3571), SITE(152691)); !t240220.none() ? t240220 : Value((less(w_101157, h0_101158, 1) ? 0.36 : 0.4)); })) * num(h0_101158)); Value f3_101189 = ({ const Value t240226 = get(st6_101156, NM(202), SITE(152692)); !t240226.none() ? t240226 : Value(({ double t240225 = ({ double t240223 = (less(w_101157, h0_101158, 1) ? (num(h0_101158) * 0.86) : (num(w_101157) * 0.76)); (t240223 * (1.0 - (0.15 * num(({ const Value t240221[] = {Value(std::fabs(num(({ const Value t240222 = get(st6_101156, NM(188), SITE(152693)); truthy(t240222) ? t240222 : Value(0.0); })))), Value(14.0), Value(75.0)}; call(G.ease_263, undefined, t240221, uint32_t(3)); }))))); }); (t240225 * (1.0 + (0.28 * num(({ const Value t240224 = get(st6_101156, NM(218), SITE(152694)); truthy(t240224) ? t240224 : Value(0.0); }))))); })); }); Value yaw_101190 = ({ Value t240227 = get(self, NM(805), SITE(152695)); add(t240227, (truthy(J4_101183) ? get(J4_101183, NM(805), SITE(152696)) : Value(0.0))); });
(void)({ const Value t240228 = listed({Value(std::sin(num(yaw_101190))), Value(0.0), Value((-std::cos(num(yaw_101190))))}); set(self, NM(1797), t240228, SITE(152697)); t240228; });
(void)({ const Value t240229 = listed({Value(std::cos(num(yaw_101190))), Value(0.0), Value(std::sin(num(yaw_101190)))}); set(self, NM(1578), t240229, SITE(152698)); t240229; });
if ((!truthy(get(self, NM(1157), SITE(152699))) || jumped_101167)) {
(void)({ const Value t240230 = self; ({ const Value t240231[] = {({ Obj* t240232 = object(2); copyInto(t240232, st6_101156); t240232->put(NM(54), Value(0.5)); Value{t240232}; }), yaw_101190}; invoke(t240230, NM(3570), SITE(152700), t240231, uint32_t(2)); }); });
}
if ((Jmod(num(get(self, NM(146), SITE(152701))), 2.0) == 0.0)) {
(void)({ const Value t240233 = self; ({ const Value t240234[] = {({ Obj* t240235 = object(2); copyInto(t240235, st6_101156); t240235->put(NM(54), Value(0.5)); Value{t240235}; }), yaw_101190}; invoke(t240233, NM(3570), SITE(152702), t240234, uint32_t(2)); }); });
}
Value K2_101191 = get(self, NM(1157), SITE(152703)); Value L5_101192 = get(K2_101191, NM(192), SITE(152704)); Value here3_101193 = get(K2_101191, NM(151), SITE(152705)); Value open__101194 = ({ const Value t240236 = get(K2_101191, NM(590), SITE(152706)); truthy(t240236) ? t240236 : here3_101193; }); double kin5_101195 = f25(W9_101164, s2_101160); Value tar__101196 = (truthy(get(self, NM(351), SITE(152711))) ? get(K2_101191, NM(358), SITE(152707)) : Value(({ double t240238 = (0.3 * num(get(K2_101191, NM(358), SITE(152708)))); Jmax(t240238, Jmin(1.0, num(({ const Value t240237 = get(open__101194, NM(1349), SITE(152709)); !t240237.none() ? t240237 : get(K2_101191, NM(358), SITE(152710)); })))); }))); Value visible_101197 = (truthy(get(here3_101193, NM(491), SITE(152715))) ? Value((1.0 / num(({ const Value t240239[] = {Value((1.0 / num(get(open__101194, NM(205), SITE(152712))))), Value((1.0 / num(get(here3_101193, NM(205), SITE(152713))))), Value(kin5_101195)}; call(G.mix3_261, undefined, t240239, uint32_t(3)); })))) : get(here3_101193, NM(205), SITE(152714))); Value wet__101198 = ({ const Value t240240 = get(open__101194, NM(529), SITE(152716)); truthy(t240240) ? t240240 : Value(0.0); });
({ const Value t240241 = self; const Value t240243 = get(t240241, NM(146), SITE(152717)); const double t240244 = (num(t240243) + 1.0); set(t240241, NM(146), Value(t240244), SITE(152718)); t240244; });
Value sc_101199 = get(self, NM(1795), SITE(152719)); Value lit8_101200 = ({ const Value t240245[] = {({ const Value t240246 = L5_101192; ({ const Value t240247[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t240246, NM(297), SITE(152720), t240247, uint32_t(1)); }); })}; call(G.unit4_4753, undefined, t240245, uint32_t(1)); });
if (truthy(({ const Value t240249 = ({ const Value t240248 = get(self, NM(2306), SITE(152721)); truthy(t240248) ? t240248 : Value((Jmod(num(get(self, NM(146), SITE(152722))), 6.0) == 1.0)); }); truthy(t240249) ? t240249 : get(st6_101156, NM(562), SITE(152723)); }))) {
{
Value q2_101234 = ({ const Value t240250 = self; ({ const Value t240251[] = {st6_101156}; invoke(t240250, NM(667), SITE(152724), t240251, uint32_t(1)); }); });
(void)({ const Value t240252 = sc_101199; ({ const Value t240253[] = {({ Obj* t240254 = object(8); copyInto(t240254, q2_101234); t240254->put(NM(154), time_101165); t240254->put(NM(358), get(K2_101191, NM(358), SITE(152725))); t240254->put(NM(359), get(K2_101191, NM(359), SITE(152726))); t240254->put(NM(109), get(K2_101191, NM(273), SITE(152727))); t240254->put(NM(225), lit8_101200); t240254->put(NM(224), get(L5_101192, NM(224), SITE(152728))); t240254->put(NM(2603), get(self, NM(2306), SITE(152729))); Value{t240254}; })}; invoke(t240252, NM(54), SITE(152730), t240253, uint32_t(1)); }); });
(void)({ const Value t240255 = null; set(self, NM(2306), t240255, SITE(152731)); t240255; });
}
}
Value dpr2_101201 = ({ const Value t240256 = get(st6_101156, NM(2765), SITE(152732)); truthy(t240256) ? t240256 : Value(Jmin(2.0, (num(get(get(c2_101154, NM(1419), SITE(152733)), NM(29), SITE(152734))) / Jmax(1.0, num(w_101157))))); }); double PW2_101202 = Jround((num(w_101157) * num(dpr2_101201))); double PH2_101203 = Jround((num(h4_101159) * num(dpr2_101201)));
if ((!equal(get(get(self, NM(830), SITE(152735)), NM(29), SITE(152736)), Value(PW2_101202)) || !equal(get(get(self, NM(830), SITE(152737)), NM(42), SITE(152738)), Value(PH2_101203)))) {
{
(void)({ const double t240257 = PW2_101202; set(get(self, NM(830), SITE(152739)), NM(29), Value(t240257), SITE(152740)); t240257; });
(void)({ const double t240258 = PH2_101203; set(get(self, NM(830), SITE(152741)), NM(42), Value(t240258), SITE(152742)); t240258; });
}
}
(void)({ const Value t240259 = g_101162; ({ const Value t240260[] = {Value(0.0), Value(0.0), Value(PW2_101202), Value(PH2_101203)}; invoke(t240259, NM(3461), SITE(152743), t240260, uint32_t(4)); }); });
(void)({ const Value t240261 = get(self, NM(347), SITE(152744)); ({ const Value t240262[] = {w_101157, h4_101159, f3_101189, dpr2_101201}; invoke(t240261, NM(198), SITE(152745), t240262, uint32_t(4)); }); });
if (((!truthy(get(self, NM(3574), SITE(152746))) || !truthy(element(get(get(self, NM(347), SITE(152747)), NM(164), SITE(152748)), 0.0))) || jumped_101167)) {
(void)({ const Value t240263 = get(self, NM(347), SITE(152749)); ({ const Value t240264[] = {({ Obj* t240265 = object(8); copyInto(t240265, st6_101156); t240265->put(NM(59), Value(4.5)); t240265->put(NM(207), get(open__101194, NM(207), SITE(152750))); t240265->put(NM(391), ({ const Value t240269 = ({ Value t240267; t240267 = ({ const Value t240268 = get(W9_101164, NM(454), SITE(152751)); if (t240268.none()) goto L240266; get(t240268, NM(3089), SITE(152752)); }); L240266: t240267; }); truthy(t240269) ? t240269 : Value(0.0); })); t240265->put(NM(2144), Value(!!truthy(({ Value t240271; t240271 = ({ const Value t240272 = get(W9_101164, NM(454), SITE(152753)); if (t240272.none()) goto L240270; get(t240272, NM(2892), SITE(152754)); }); L240270: t240271; })))); t240265->put(NM(578), ({ const Value t240276 = ({ Value t240274; t240274 = ({ const Value t240275 = get(W9_101164, NM(454), SITE(152755)); if (t240275.none()) goto L240273; get(t240275, NM(578), SITE(152756)); }); L240273: t240274; }); !t240276.none() ? t240276 : Value(1.0); })); t240265->put(NM(3473), Value(less(get(open__101194, NM(134), SITE(152757)), Value(0.05), 1))); t240265->put(NM(1256), ({ const Value t240280 = ({ Value t240278; t240278 = ({ const Value t240279 = get(W9_101164, NM(454), SITE(152758)); if (t240279.none()) goto L240277; get(t240279, NM(1256), SITE(152759)); }); L240277: t240278; }); truthy(t240280) ? t240280 : Value(0.0); })); Value{t240265}; }), yaw_101190, dt_101166}; invoke(t240263, NM(441), SITE(152760), t240264, uint32_t(3)); }); });
}
if (truthy(({ const Value t240281 = get(st6_101156, NM(975), SITE(152761)); !truthy(t240281) ? t240281 : get(st6_101156, NM(1099), SITE(152762)); }))) {
(void)({ const Value t240282 = get(self, NM(1795), SITE(152763)); ({ const Value t240283[] = {get(get(st6_101156, NM(1099), SITE(152764)), NM(214), SITE(152765)), get(get(st6_101156, NM(1099), SITE(152766)), NM(2394), SITE(152767))}; invoke(t240282, NM(1099), SITE(152768), t240283, uint32_t(2)); }); });
}
if (truthy(get(st6_101156, NM(562), SITE(152769)))) {
(void)({ const Value t240284 = self; ({ const Value t240285[] = {get(st6_101156, NM(562), SITE(152770))}; invoke(t240284, NM(2190), SITE(152771), t240285, uint32_t(1)); }); });
} else {
if (!truthy(get(st6_101156, NM(539), SITE(152772)))) {
(void)({ const Value t240286 = sc_101199; ({ const Value t240287[] = {Value((truthy(({ const bool t240288 = jumped_101167; t240288 ? Value(t240288) : get(self, NM(3574), SITE(152773)); })) ? 9000000.0 : 1200000.0)), Value(6.0), Value((truthy(get(self, NM(3574), SITE(152774))) ? 11.0 : 5.0))}; invoke(t240286, NM(441), SITE(152775), t240287, uint32_t(3)); }); });
}
}
(void)({ const Value t240289 = null; set(gl_101161, NM(586), t240289, SITE(152776)); t240289; });
(void)({ const Value t240290 = get(self, NM(347), SITE(152777)); ({ const Value t240291[] = {gl_101161, get(sc_101199, NM(1397), SITE(152778)), get(st6_101156, NM(562), SITE(152779))}; invoke(t240290, NM(2589), SITE(152780), t240291, uint32_t(3)); }); });
(void)({ const Value t240292 = g_101162; ({ const Value t240293[] = {Value(0.0), Value(0.0), Value(PW2_101202), Value(PH2_101203)}; invoke(t240292, NM(3461), SITE(152781), t240293, uint32_t(4)); }); });
if (jumped_101167) {
{
(void)({ const Value t240295 = ({ const Value t240294 = global(NM(585), SITE(152782)); invoke(t240294, NM(586), SITE(152783), nullptr, uint32_t(0)); }); set(self, NM(131), t240295, SITE(152784)); t240295; });
(void)({ const bool t240296 = true; set(self, NM(3574), Value(t240296), SITE(152785)); t240296; });
(void)({ const double t240297 = 0.0; set(self, NM(3575), Value(t240297), SITE(152786)); t240297; });
}
}
if (truthy(({ const bool t240307 = !truthy(get(st6_101156, NM(562), SITE(152787))); !t240307 ? Value(t240307) : ({ const bool t240306 = !truthy(({ const Value t240298 = sc_101199; ({ const Value t240299[] = {s2_101160, Value((truthy(get(self, NM(3574), SITE(152788))) ? 700.0 : 40.0))}; invoke(t240298, NM(563), SITE(152789), t240299, uint32_t(2)); }); })); t240306 ? Value(t240306) : ({ Value t240301; t240301 = ({ const Value t240302 = get(self, NM(351), SITE(152790)); if (t240302.none()) goto L240300; ({ const Value t240303[] = {s2_101160, Value(({ Value t240305 = ({ const Value t240304 = global(NM(585), SITE(152791)); invoke(t240304, NM(586), SITE(152792), nullptr, uint32_t(0)); }); (num(t240305) - num(get(self, NM(131), SITE(152793)))); }))}; invoke(t240302, NM(1694), SITE(152794), t240303, uint32_t(2)); }); }); L240300: t240301; }); }); }))) {
return null;
}
if (truthy(({ const Value t240314 = ({ const Value t240311 = ({ const Value t240308 = get(self, NM(3574), SITE(152795)); !truthy(t240308) ? t240308 : Value(!truthy(get(st6_101156, NM(562), SITE(152796)))); }); !truthy(t240311) ? t240311 : Value(!truthy(({ const Value t240309 = sc_101199; ({ const Value t240310[] = {s2_101160}; invoke(t240309, NM(1033), SITE(152797), t240310, uint32_t(1)); }); }))); }); !truthy(t240314) ? t240314 : Value((({ Value t240313 = ({ const Value t240312 = global(NM(585), SITE(152798)); invoke(t240312, NM(586), SITE(152799), nullptr, uint32_t(0)); }); (num(t240313) - num(get(self, NM(131), SITE(152800)))); }) < 14000.0)); }))) {
return null;
}
if (truthy(({ const Value t240315 = get(self, NM(3574), SITE(152801)); !truthy(t240315) ? t240315 : Value(!truthy(get(st6_101156, NM(562), SITE(152802)))); }))) {
{
Value now5_101235 = ({ const Value t240316 = global(NM(585), SITE(152803)); invoke(t240316, NM(586), SITE(152804), nullptr, uint32_t(0)); }); Value n3_101236 = get(get(get(self, NM(1795), SITE(152805)), NM(363), SITE(152806)), NM(198), SITE(152807));
(void)({ const Value t240318 = self; Value t240317 = get(t240318, NM(3575), SITE(152808)); if (!truthy(t240317)) { t240317 = now5_101235; set(t240318, NM(3575), t240317, SITE(152809)); } t240317; });
if (!equal(n3_101236, get(self, NM(229), SITE(152810)))) {
{
(void)({ const Value t240319 = n3_101236; set(self, NM(229), t240319, SITE(152811)); t240319; });
(void)({ const Value t240320 = now5_101235; set(self, NM(3576), t240320, SITE(152812)); t240320; });
}
}
Value cars6_101237 = ({ const bool t240323 = !truthy(get(st6_101156, NM(975), SITE(152813))); t240323 ? Value(t240323) : ({ const Value t240321 = get(self, NM(1148), SITE(152814)); ({ const Value t240322[] = {self, s2_101160}; invoke(t240321, NM(556), SITE(152815), t240322, uint32_t(2)); }); }); });
if ((((num(now5_101235) - num(get(self, NM(3575), SITE(152816)))) < 1200.0) && (!truthy(cars6_101237) || ({ double t240324 = (num(now5_101235) - num(get(self, NM(3576), SITE(152817)))); (t240324 < (truthy(n3_101236) ? 250.0 : 500.0)); })))) {
return null;
}
}
}
(void)({ const bool t240325 = false; set(self, NM(3574), Value(t240325), SITE(152818)); t240325; });
(void)({ const double t240326 = 0.0; set(self, NM(3575), Value(t240326), SITE(152819)); t240326; });
Value hor_101204 = ({ const Value t240327[] = {get(L5_101192, NM(303), SITE(152820))}; call(G.unit4_4753, undefined, t240327, uint32_t(1)); }); double F7_101205 = ((2.0 * num(f3_101189)) / num(w_101157)); Value roll5_101206 = ({ Value t240332 = ({ Value t240331 = ({ const Value t240328 = get(st6_101156, NM(574), SITE(152821)); truthy(t240328) ? t240328 : Value(0.0); }); add(t240331, Value((truthy(({ const bool t240330 = in__101170; !t240330 ? Value(t240330) : get(st6_101156, NM(975), SITE(152826)); })) ? ({ double t240329 = (num(get(get(self, NM(1148), SITE(152822)), NM(574), SITE(152823))) * 0.5); (t240329 + (num(get(get(self, NM(1148), SITE(152824)), NM(365), SITE(152825))) * 0.7)); }) : 0.0))); }); add(t240332, (truthy(J4_101183) ? get(J4_101183, NM(574), SITE(152827)) : Value(0.0))); }); Value view10_101207 = ({ const Value t240333[] = {made(SHAPE(2359), {yaw_101190, pitch_101187, roll5_101206, Value(F7_101205), Value((num(w_101157) / num(h4_101159))), Value((1.0 - ((2.0 * hy2_101188) / num(h4_101159)))), (in__101170 ? (truthy(({ const Value t240336 = get(box11_101155, NM(703), SITE(152828)); !truthy(t240336) ? t240336 : Value(hood_101169); })) ? ({ const Value t240334[] = {Value(({ double t240335 = (0.07 * num(f3_101189)); (t240335 / Jmax(1.0, (num(h4_101159) - hy2_101188))); })), Value(0.025), Value(0.15)}; call(G.clamp4_260, undefined, t240334, uint32_t(3)); }) : Value(0.15)) : Value(0.5))})}; call(G.lens3_7804, undefined, t240333, uint32_t(1)); }); double yh_101208 = (hy2_101188 + (std::tan(num(pitch_101187)) * num(f3_101189))); Value sunAz_101209 = get(get(get(K2_101191, NM(347), SITE(152829)), NM(292), SITE(152830)), NM(353), SITE(152831)); Value white1_101210 = ({ const Value t240337[] = {({ const Value t240338 = L5_101192; ({ const Value t240339[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t240338, NM(297), SITE(152832), t240339, uint32_t(1)); }); })}; call(G.unit4_4753, undefined, t240337, uint32_t(1)); }); double glowK_101211 = ({ double t240343 = (num(get(L5_101192, NM(1402), SITE(152833))) * 0.9); (t240343 + ({ double t240342 = (0.25 * num(({ const Value t240340 = get(L5_101192, NM(311), SITE(152834)); truthy(t240340) ? t240340 : Value(0.0); }))); (t240342 * (1.0 - num(({ const Value t240341[] = {get(K2_101191, NM(349), SITE(152835)), Value(12.0), Value(40.0)}; call(G.ease_263, undefined, t240341, uint32_t(3)); })))); })); });
(void)({ const double t240344 = 0.0; set(gl_101161, NM(2794), Value(t240344), SITE(152836)); t240344; });
(void)({ const Value t240345 = null; set(gl_101161, NM(586), t240345, SITE(152837)); t240345; });
if (truthy(get(st6_101156, NM(975), SITE(152838)))) {
{
(void)({ const bool t240346 = (cock_101168 || (hood_101169 && !truthy(hd_101171->v))); set(self, NM(3555), Value(t240346), SITE(152839)); t240346; });
(void)({ const Value t240347 = self; ({ const Value t240348[] = {TX(13785), Value(function(w17124, "", 0, {K2_101191, s2_101160, st6_101156, self}, 2))}; invoke(t240347, NM(328), SITE(152840), t240348, uint32_t(2)); }); });
}
} else {
(void)({ const double t240349 = 0.0; set(get(get(self, NM(1148), SITE(152841)), NM(204), SITE(152842)), NM(55), Value(t240349), SITE(152843)); t240349; });
}
(void)({ const Value t240350 = get(self, NM(292), SITE(152844)); ({ const Value t240351[] = {self, K2_101191, L5_101192, s2_101160, ({ const Value t240356 = ({ const Value t240352 = get(K2_101191, NM(155), SITE(152845)); truthy(t240352) ? t240352 : get(here3_101193, NM(279), SITE(152846)); }); truthy(t240356) ? t240356 : ({ Value t240354; t240354 = ({ const Value t240355 = get(W9_101164, NM(1856), SITE(152847)); if (t240355.none()) goto L240353; get(t240355, NM(279), SITE(152848)); }); L240353: t240354; }); })}; invoke(t240350, NM(122), SITE(152849), t240351, uint32_t(5)); }); });
Value lamps4_101212 = ({ const Value t240357 = self; ({ const Value t240358[] = {K2_101191, s2_101160, st6_101156, dt_101166, made(SHAPE(2360), {me_101174, side8_101173, Value(gr_101178)})}; invoke(t240357, NM(3577), SITE(152850), t240358, uint32_t(5)); }); });
(void)({ const Value t240359 = g_101162; ({ const Value t240360[] = {Value(0.0), Value(0.0), Value(PW2_101202), Value(PH2_101203)}; invoke(t240359, NM(3461), SITE(152851), t240360, uint32_t(4)); }); });
Value rift2_101213 = listed({Value(({ double t240361 = (num(ex_101184) * 0.95); (t240361 + (num(ez_101186) * 0.3)); })), Value(({ double t240362 = (num(ez_101186) * 0.93); (t240362 - (num(ex_101184) * 0.36)); })), Value(({ double t240363 = (num(ex_101184) * 0.34); (t240363 - (num(ez_101186) * 0.27)); }))}); Value rift0_101214 = ({ const Value t240364 = rift2_101213; ({ const Value t240365[] = {Value(function(w17125, "", 2, {}, 2))}; invoke(t240364, NM(16), SITE(152852), t240365, uint32_t(1)); }); });
(void)({ const Value t240395 = ({ Obj* t240366 = object(22); t240366->put(NM(348), view10_101207); copyInto(t240366, ({ const Value t240367 = self; ({ const Value t240368[] = {me_101174, eye5_101182}; invoke(t240367, NM(3578), SITE(152853), t240368, uint32_t(2)); }); })); t240366->put(NM(1458), ({ const Value t240371 = get(L5_101192, NM(1458), SITE(152854)); truthy(t240371) ? t240371 : ({ const Value t240369 = G.NONE9_4762; ({ const Value t240370[] = {Value(0.0), Value(3.0)}; invoke(t240369, NM(232), SITE(152855), t240370, uint32_t(2)); }); }); })); t240366->put(NM(831), listed({ex_101184, ey_101185, ez_101186})); t240366->put(NM(3579), ({ const Value t240372 = rift2_101213; ({ const Value t240373[] = {Value(function(w17126, "", 2, {rift0_101214}, 2))}; invoke(t240372, NM(16), SITE(152856), t240373, uint32_t(1)); }); })); t240366->put(NM(3580), rift0_101214); t240366->put(NM(225), ({ const Value t240374 = self; ({ const Value t240375[] = {L5_101192}; invoke(t240374, NM(3581), SITE(152857), t240375, uint32_t(1)); }); })); t240366->put(NM(3565), ({ const Value t240376 = self; ({ const Value t240377[] = {K2_101191, L5_101192, here3_101193}; invoke(t240376, NM(1064), SITE(152858), t240377, uint32_t(3)); }); })); t240366->put(NM(393), ({ Arr* t240378 = array(2); spread(t240378, hor_101204); t240378->push(Value(Jmax(30.0, num(visible_101197)))); Value{t240378}; })); t240366->put(NM(3515), ({ Arr* t240379 = array(2); spread(t240379, ({ const Value t240380[] = {({ const Value t240381 = get(L5_101192, NM(240), SITE(152859)); truthy(t240381) ? t240381 : get(L5_101192, NM(303), SITE(152860)); })}; call(G.unit4_4753, undefined, t240380, uint32_t(1)); })); t240379->push(Value((0.55 * num(get(L5_101192, NM(293), SITE(152861)))))); Value{t240379}; })); t240366->put(NM(240), listed({Value(std::sin(num(sunAz_101209))), Value((-std::cos(num(sunAz_101209)))), Value(glowK_101211), Value((truthy(get(self, NM(351), SITE(152863))) ? 0.0 : Jmax(0.0, Jmin(1.0, ((num(({ const Value t240382 = get(open__101194, NM(207), SITE(152862)); truthy(t240382) ? t240382 : Value(0.0); })) - 0.55) / 0.4)))))})); t240366->put(NM(154), time_101165); t240366->put(NM(282), (truthy(get(W9_101164, NM(123), SITE(152875))) ? listed({Value(({ double t240387 = (truthy(({ Value t240384; t240384 = ({ const Value t240385 = get(W9_101164, NM(1856), SITE(152864)); if (t240385.none()) goto L240383; get(t240385, NM(279), SITE(152865)); }); L240383: t240384; })) ? 0.16 : 0.62); (t240387 * num(({ const Value t240386[] = {get(L5_101192, NM(224), SITE(152866)), Value(0.15), Value(0.7)}; call(G.ease_263, undefined, t240386, uint32_t(3)); }))); })), Value(((num(get(get(W9_101164, NM(123), SITE(152867)), NM(78), SITE(152868))) - 40.0) - num(s2_101160))), Value((num(({ Value t240388 = get(get(W9_101164, NM(123), SITE(152869)), NM(78), SITE(152870)); add(t240388, get(get(W9_101164, NM(123), SITE(152871)), NM(76), SITE(152872))); })) - num(s2_101160)))}) : (truthy(get(W9_101164, NM(1435), SITE(152874))) ? f2226(W9_101164, s2_101160, ({ const Value t240389[] = {get(L5_101192, NM(224), SITE(152873)), Value(0.15), Value(0.7)}; call(G.ease_263, undefined, t240389, uint32_t(3)); })) : listed({Value(0.0), Value(0.0), Value(0.0)})))); t240366->put(NM(3518), white1_101210); t240366->put(NM(347), ({ const Value t240390[] = {({ const Value t240391 = L5_101192; ({ const Value t240392[] = {Value(0.0), Value(5.0)}; invoke(t240391, NM(347), SITE(152876), t240392, uint32_t(2)); }); })}; call(G.unit4_4753, undefined, t240390, uint32_t(1)); })); t240366->put(NM(13), ({ const Value t240393[] = {get(L5_101192, NM(13), SITE(152877))}; call(G.unit4_4753, undefined, t240393, uint32_t(1)); })); t240366->put(NM(262), ({ const Value t240394[] = {get(L5_101192, NM(262), SITE(152878))}; call(G.unit4_4753, undefined, t240394, uint32_t(1)); })); t240366->put(NM(305), Value(1.0)); t240366->put(NM(3514), Value((truthy(get(self, NM(351), SITE(152879))) ? 1.0 : 2.0))); t240366->put(NM(1895), Value(1.0)); copyInto(t240366, get(get(self, NM(292), SITE(152880)), NM(3533), SITE(152881))); copyInto(t240366, lamps4_101212); Value{t240366}; }); set(gl_101161, NM(3517), t240395, SITE(152882)); t240395; });
(void)({ const Value t240396 = null; set(gl_101161, NM(586), t240396, SITE(152883)); t240396; });
(void)({ Value t240398 = get(gl_101161, NM(3517), SITE(152886)); ({ const Value t240397 = get(get(gl_101161, NM(3517), SITE(152884)), NM(225), SITE(152885)); set(t240398, NM(3513), t240397, SITE(152887)); t240397; }); });
(void)({ Value t240402 = get(gl_101161, NM(3517), SITE(152889)); ({ const Value t240401 = ({ const Value t240399 = self; ({ const Value t240400[] = {K2_101191, L5_101192, s2_101160}; invoke(t240399, NM(3582), SITE(152888), t240400, uint32_t(3)); }); }); set(t240402, NM(3493), t240401, SITE(152890)); t240401; }); });
(void)({ const Value t240403 = get(self, NM(146), SITE(152891)); set(gl_101161, NM(2787), t240403, SITE(152892)); t240403; });
{
Value t_101242 = ({ const bool t240404 = hood_101169; !t240404 ? Value(t240404) : get(gl_101161, NM(3583), SITE(152893)); }); Value on13_101243 = ({ const Value t240407 = ({ const Value t240406 = t_101242; !truthy(t240406) ? t240406 : Value((({ Value t240405 = get(self, NM(146), SITE(152894)); (num(t240405) - num(get(t_101242, NM(54), SITE(152895)))); }) < 4.0)); }); !truthy(t240407) ? t240407 : Value(!truthy(get(self, NM(351), SITE(152896)))); });
(void)({ const Value t240408 = (truthy(on13_101243) ? listed({Value(1.0), Value((1.0 - ((yh_101208 - (0.004 * num(h4_101159))) / num(h4_101159)))), Value(Jmax(0.0, std::log2((PW2_101202 / 170.0)))), Value((3.2 / 170.0))}) : G.NONE9_4762); set(self, NM(3584), t240408, SITE(152897)); t240408; });
if (truthy(on13_101243)) {
(void)({ const Value t240409 = gl_101161; ({ const Value t240410[] = {t_101242, Value(5.0)}; invoke(t240409, NM(1090), SITE(152898), t240410, uint32_t(2)); }); });
}
}
(void)({ Value t240412; t240412 = ({ const Value t240413 = get(self, NM(351), SITE(152899)); if (t240413.none()) goto L240411; ({ const Value t240414[] = {get(gl_101161, NM(3517), SITE(152900)), K2_101191, st6_101156, s2_101160}; invoke(t240413, NM(242), SITE(152901), t240414, uint32_t(4)); }); }); L240411: t240412; });
(void)({ const Value t240415 = g_101162; ({ Arr* t240416 = array(2); spread(t240416, hor_101204); t240416->push(Value(1.0)); const Value t240416r = invoke(t240415, NM(3538), SITE(152902), t240416->a, uint32_t(t240416->n)); keep(t240416); t240416r; }); });
(void)({ const Value t240417 = g_101162; ({ const Value t240418[] = {get(g_101162, NM(3462), SITE(152903))}; invoke(t240417, NM(1951), SITE(152904), t240418, uint32_t(1)); }); });
(void)({ const Value t240419 = g_101162; ({ const Value t240420[] = {Value(true)}; invoke(t240419, NM(1802), SITE(152905), t240420, uint32_t(1)); }); });
(void)({ const Value t240421 = g_101162; ({ const Value t240422[] = {Value(0.0)}; invoke(t240421, NM(3585), SITE(152906), t240422, uint32_t(1)); }); });
(void)({ const Value t240423 = g_101162; ({ const Value t240424[] = {Value(({ double t240426 = ({ Value t240425 = get(g_101162, NM(3543), SITE(152907)); double(i32(num(t240425)) | i32(num(get(g_101162, NM(3544), SITE(152908))))); }); double(i32(t240426) | i32(num(get(g_101162, NM(3586), SITE(152909))))); }))}; invoke(t240423, NM(199), SITE(152910), t240424, uint32_t(1)); }); });
(void)({ const Value t240427 = get(self, NM(347), SITE(152911)); ({ const Value t240428[] = {gl_101161, made(SHAPE(2361), {yaw_101190, f3_101189, w_101157, h4_101159, Value(yh_101208), roll5_101206, Value((1.0 - ((2.0 * hy2_101188) / num(h4_101159)))), hor_101204, Value((1.0 - num(({ const Value t240429[] = {visible_101197, Value(5000.0), Value(16000.0)}; call(G.ease_263, undefined, t240429, uint32_t(3)); })))), ({ const Value t240430[] = {visible_101197, Value(900.0), Value(4500.0)}; call(G.ease_263, undefined, t240430, uint32_t(3)); }), time_101165, get(L5_101192, NM(224), SITE(152912))})}; invoke(t240427, NM(334), SITE(152913), t240428, uint32_t(2)); }); });
(void)({ const Value t240431 = g_101162; ({ const Value t240432[] = {get(g_101162, NM(1800), SITE(152914))}; invoke(t240431, NM(1801), SITE(152915), t240432, uint32_t(1)); }); });
(void)({ const Value t240433 = g_101162; ({ const Value t240434[] = {get(g_101162, NM(3476), SITE(152916)), get(g_101162, NM(3477), SITE(152917))}; invoke(t240433, NM(3523), SITE(152918), t240434, uint32_t(2)); }); });
Value buried_101215 = ({ const Value t240436 = ({ const Value t240435 = get(K2_101191, NM(155), SITE(152919)); !truthy(t240435) ? t240435 : get(here3_101193, NM(491), SITE(152920)); }); !truthy(t240436) ? t240436 : Value(((num(get(get(here3_101193, NM(491), SITE(152921)), NM(76), SITE(152922))) - num(s2_101160)) > 700.0)); });
(void)({ const Value t240437 = g_101162; ({ const Value t240438[] = {get(g_101162, NM(3464), SITE(152923))}; invoke(t240437, NM(1801), SITE(152924), t240438, uint32_t(1)); }); });
(void)({ const Value t240439 = g_101162; ({ const Value t240440[] = {get(g_101162, NM(3535), SITE(152925))}; invoke(t240439, NM(3536), SITE(152926), t240440, uint32_t(1)); }); });
(void)({ const Value t240441 = g_101162; ({ const Value t240442[] = {get(g_101162, NM(1800), SITE(152927))}; invoke(t240441, NM(1951), SITE(152928), t240442, uint32_t(1)); }); });
Value O2_101216 = Value(function(w17127, "O2", 1, {ex_101184, ey_101185, ez_101186}, 2));
(void)({ const Value t240443 = gl_101161; ({ const Value t240444[] = {TX(1910), made(SHAPE(2362), {view10_101207})}; invoke(t240443, NM(797), SITE(152929), t240444, uint32_t(2)); }); });
Value near14_101217 = ({ const Value t240449 = ({ const Value t240447 = ({ Arr* t240445 = array(1); spread(t240445, ({ const Value t240446 = get(sc_101199, NM(218), SITE(152930)); invoke(t240446, NM(1374), SITE(152931), nullptr, uint32_t(0)); })); Value{t240445}; }); ({ const Value t240448[] = {Value(function(w17128, "", 1, {s2_101160, back6_101172}, 2))}; invoke(t240447, NM(53), SITE(152932), t240448, uint32_t(1)); }); }); ({ const Value t240450[] = {Value(function(w17129, "", 2, {}, 2))}; invoke(t240449, NM(68), SITE(152933), t240450, uint32_t(1)); }); }); Value wide4_101218 = Value(array()); Value once3_101219 = ({ const Value t240451 = get(sc_101199, NM(1354), SITE(152934)); truthy(t240451) ? t240451 : get(st6_101156, NM(562), SITE(152935)); });
for (Walk t240452(({ const Value t240453 = get(sc_101199, NM(218), SITE(152936)); invoke(t240453, NM(1374), SITE(152937), nullptr, uint32_t(0)); })); t240452.next();) { Value q2_101248 = t240452.now();
(void)({ const double t240454 = 1.0; set(q2_101248, NM(1895), Value(t240454), SITE(152938)); t240454; });
}
for (Walk t240455(({ const Value t240456 = get(sc_101199, NM(326), SITE(152939)); invoke(t240456, NM(1374), SITE(152940), nullptr, uint32_t(0)); })); t240455.next();) { Value q2_101249 = t240455.now();
{
bool all6_101250 = true;
{ double k_101252 = 0.0;
for (; ({ double t240459 = k_101252; (t240459 < ({ double t240458 = G.DEEP4_4117; (t240458 / G.PIECE_4115); })); }); (k_101252 = (k_101252 + 1.0))) {
if ((!truthy(({ const Value t240460 = get(sc_101199, NM(218), SITE(152941)); ({ const Value t240461[] = {Value(({ double t240464 = ({ double t240463 = ({ Value t240462 = get(q2_101249, NM(164), SITE(152942)); (num(t240462) * G.DEEP4_4117); }); (t240463 / G.PIECE_4115); }); (t240464 + k_101252); }))}; invoke(t240460, NM(58), SITE(152943), t240461, uint32_t(1)); }); })) && ({ double t240469 = ({ double t240468 = (({ double t240467 = ({ double t240466 = ({ Value t240465 = get(q2_101249, NM(164), SITE(152944)); (num(t240465) * G.DEEP4_4117); }); (t240466 / G.PIECE_4115); }); (t240467 + k_101252); }) + 1.0); (t240468 * G.PIECE_4115); }); (t240469 > (num(s2_101160) - 40.0)); }))) {
(void)(all6_101250 = false);
}
} }
(void)({ const Value t240471 = q2_101249; Value t240470 = get(t240471, NM(1280), SITE(152945)); if (t240470.none()) { t240470 = (truthy(once3_101219) ? Value((-9.0)) : time_101165); set(t240471, NM(1280), t240470, SITE(152946)); } t240470; });
if (all6_101250) {
(void)({ const Value t240473 = q2_101249; Value t240472 = get(t240473, NM(1097), SITE(152947)); if (t240472.none()) { t240472 = (truthy(once3_101219) ? Value((-9.0)) : time_101165); set(t240473, NM(1097), t240472, SITE(152948)); } t240472; });
} else {
if ((({ Value t240474 = get(q2_101249, NM(1097), SITE(152949)); !equal(t240474, ({ 0.0; undefined; })); }) && !truthy(get(q2_101249, NM(87), SITE(152950))))) {
{
(void)({ const Value t240475 = ({ 0.0; undefined; }); set(q2_101249, NM(1097), t240475, SITE(152951)); t240475; });
(void)({ const double t240476 = (-9.0); set(q2_101249, NM(1280), Value(t240476), SITE(152952)); t240476; });
}
}
}
Value f4_101251 = (({ Value t240478 = get(q2_101249, NM(1097), SITE(152954)); equal(t240478, ({ 0.0; undefined; })); }) ? Value(0.0) : ({ const Value t240477[] = {Value(((num(time_101165) - num(get(q2_101249, NM(1097), SITE(152953)))) / 1.2))}; call(G.clamp4_260, undefined, t240477, uint32_t(1)); }));
if (less(f4_101251, Value(1.0), 3)) {
{
if (truthy(get(q2_101249, NM(87), SITE(152955)))) {
(void)({ const Value t240479 = get(sc_101199, NM(326), SITE(152956)); ({ const Value t240480[] = {get(q2_101249, NM(164), SITE(152957))}; invoke(t240479, NM(537), SITE(152958), t240480, uint32_t(1)); }); });
}
continue;
}
}
{ double k_101253 = 0.0;
for (; ({ double t240483 = k_101253; (t240483 < ({ double t240482 = G.DEEP4_4117; (t240482 / G.PIECE_4115); })); }); (k_101253 = (k_101253 + 1.0))) {
{
Value n3_101254 = ({ const Value t240484 = get(sc_101199, NM(218), SITE(152959)); ({ const Value t240485[] = {Value(({ double t240488 = ({ double t240487 = ({ Value t240486 = get(q2_101249, NM(164), SITE(152960)); (num(t240486) * G.DEEP4_4117); }); (t240487 / G.PIECE_4115); }); (t240488 + k_101253); }))}; invoke(t240484, NM(197), SITE(152961), t240485, uint32_t(1)); }); });
if (truthy(n3_101254)) {
(void)({ const Value t240489 = f4_101251; set(n3_101254, NM(1895), t240489, SITE(152962)); t240489; });
}
}
} }
(void)({ const Value t240492 = (less(f4_101251, Value(0.0), 1) ? Value((-num(f4_101251))) : (({ Value t240491 = get(q2_101249, NM(1097), SITE(152964)); !equal(t240491, ({ 0.0; undefined; })); }) ? Value(1.0) : ({ const Value t240490[] = {Value(((num(time_101165) - num(get(q2_101249, NM(1280), SITE(152963)))) / 1.5)), Value(0.001), Value(1.0)}; call(G.clamp4_260, undefined, t240490, uint32_t(3)); }))); set(q2_101249, NM(1895), t240492, SITE(152965)); t240492; });
(void)({ const Value t240493 = wide4_101218; ({ const Value t240494[] = {q2_101249}; invoke(t240493, NM(2), SITE(152966), t240494, uint32_t(1)); }); });
}
}
(void)({ const bool t240495 = false; set(sc_101199, NM(1354), Value(t240495), SITE(152967)); t240495; });
Value wood5_101220 = ({ const Value t240500 = ({ const Value t240498 = ({ Arr* t240496 = array(1); spread(t240496, ({ const Value t240497 = get(sc_101199, NM(823), SITE(152968)); invoke(t240497, NM(1374), SITE(152969), nullptr, uint32_t(0)); })); Value{t240496}; }); ({ const Value t240499[] = {Value(function(w17130, "", 1, {s2_101160, back6_101172}, 2))}; invoke(t240498, NM(53), SITE(152970), t240499, uint32_t(1)); }); }); ({ const Value t240501[] = {Value(function(w17131, "", 2, {}, 2))}; invoke(t240500, NM(68), SITE(152971), t240501, uint32_t(1)); }); });
{ Value i_101258 = lengthOf(near14_101217, SITE(152972));
for (; truthy(({ const double t240503 = num(i_101258); i_101258 = Value((t240503 - 1.0)); t240503; })); ) {
{
Value q2_101259 = element(near14_101217, i_101258);
(void)({ const Value t240504 = gl_101161; ({ const Value t240505[] = {TX(660), f17127(q2_101259, ex_101184, ey_101185, ez_101186)}; invoke(t240504, NM(200), SITE(152973), t240505, uint32_t(2)); }); });
(void)({ const Value t240506 = gl_101161; ({ const Value t240507[] = {TX(2593), get(q2_101259, NM(1895), SITE(152974))}; invoke(t240506, NM(200), SITE(152975), t240507, uint32_t(2)); }); });
if (truthy(({ const Value t240509 = get(q2_101259, NM(1953), SITE(152976)); !truthy(t240509) ? t240509 : Value((({ double t240508 = (num(get(q2_101259, NM(7), SITE(152977))) - num(ex_101184)); Jhypot(t240508, (num(get(q2_101259, NM(139), SITE(152978))) - num(ez_101186))); }) > 800.0)); }))) {
(void)({ const Value t240510 = gl_101161; ({ const Value t240511[] = {get(q2_101259, NM(79), SITE(152979)), Value(0.0), Value(({ Value t240512 = get(get(q2_101259, NM(79), SITE(152980)), NM(146), SITE(152981)); (num(t240512) - num(get(q2_101259, NM(1953), SITE(152982)))); }))}; invoke(t240510, NM(334), SITE(152983), t240511, uint32_t(3)); }); });
} else {
(void)({ const Value t240513 = gl_101161; ({ const Value t240514[] = {get(q2_101259, NM(79), SITE(152984)), ({ const Value t240515 = get(q2_101259, NM(138), SITE(152985)); truthy(t240515) ? t240515 : Value(0.0); })}; invoke(t240513, NM(334), SITE(152986), t240514, uint32_t(2)); }); });
}
for (Walk t240516(get(q2_101259, NM(418), SITE(152987))); t240516.next();) { Value i2_101260 = t240516.now();
if (truthy(({ Value t240518; t240518 = ({ const Value t240519 = i2_101260; if (t240519.none()) goto L240517; get(t240519, NM(283), SITE(152988)); }); L240517: t240518; }))) {
(void)({ const Value t240520 = gl_101161; ({ const Value t240521[] = {get(i2_101260, NM(283), SITE(152989))}; invoke(t240520, NM(334), SITE(152990), t240521, uint32_t(1)); }); });
}
}
}
} }
for (Walk t240522(wide4_101218); t240522.next();) { Value q2_101261 = t240522.now();
{
(void)({ const Value t240523 = gl_101161; ({ const Value t240524[] = {TX(660), f17127(q2_101261, ex_101184, ey_101185, ez_101186)}; invoke(t240523, NM(200), SITE(152991), t240524, uint32_t(2)); }); });
(void)({ const Value t240525 = gl_101161; ({ const Value t240526[] = {TX(2593), get(q2_101261, NM(1895), SITE(152992))}; invoke(t240525, NM(200), SITE(152993), t240526, uint32_t(2)); }); });
(void)({ const Value t240527 = gl_101161; ({ const Value t240528[] = {get(q2_101261, NM(79), SITE(152994))}; invoke(t240527, NM(334), SITE(152995), t240528, uint32_t(1)); }); });
}
}
for (Walk t240529(({ const Value t240530 = get(sc_101199, NM(823), SITE(152996)); invoke(t240530, NM(1374), SITE(152997), nullptr, uint32_t(0)); })); t240529.next();) { Value q2_101262 = t240529.now();
if (truthy(({ const Value t240534 = ({ const Value t240532 = get(q2_101262, NM(79), SITE(152998)); !truthy(t240532) ? t240532 : Value(({ Value t240531 = get(q2_101262, NM(78), SITE(152999)); less(t240531, add(s2_101160, Value(1100.0)), 0); })); }); !truthy(t240534) ? t240534 : Value(({ Value t240533 = add(get(q2_101262, NM(78), SITE(153000)), Value(200.0)); less(t240533, Value(((num(s2_101160) - num(back6_101172)) - 4.0)), 1); })); }))) {
{
(void)({ const Value t240535 = gl_101161; ({ const Value t240536[] = {TX(660), f17127(q2_101262, ex_101184, ey_101185, ez_101186)}; invoke(t240535, NM(200), SITE(153001), t240536, uint32_t(2)); }); });
(void)({ const Value t240537 = gl_101161; ({ const Value t240538[] = {TX(2593), Value(1.0)}; invoke(t240537, NM(200), SITE(153002), t240538, uint32_t(2)); }); });
(void)({ const Value t240539 = gl_101161; ({ const Value t240540[] = {get(q2_101262, NM(79), SITE(153003))}; invoke(t240539, NM(334), SITE(153004), t240540, uint32_t(1)); }); });
}
}
}
if (truthy(get(self, NM(351), SITE(153005)))) {
(void)({ const Value t240541 = self; ({ const Value t240542[] = {TX(536), Value(function(w17132, "", 0, {st6_101156, s2_101160, time_101165, self}, 2))}; invoke(t240541, NM(328), SITE(153006), t240542, uint32_t(2)); }); });
}
if (truthy(({ const bool t240545 = (!truthy(get(W9_101164, NM(123), SITE(153007))) && !truthy(get(self, NM(351), SITE(153008)))); !t240545 ? Value(t240545) : ({ const Value t240543 = self; ({ const Value t240544[] = {TX(13786), Value(function(w17133, "", 0, {K2_101191, s2_101160, time_101165, self}, 2))}; invoke(t240543, NM(328), SITE(153009), t240544, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t240546 = gl_101161; ({ const Value t240547[] = {TX(660), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t240546, NM(200), SITE(153010), t240547, uint32_t(2)); }); });
(void)({ const Value t240548 = gl_101161; ({ const Value t240549[] = {TX(2593), Value(1.0)}; invoke(t240548, NM(200), SITE(153011), t240549, uint32_t(2)); }); });
(void)({ const Value t240550 = gl_101161; ({ const Value t240551[] = {TX(1910), get(get(get(self, NM(3545), SITE(153012)), NM(192), SITE(153013)), NM(202), SITE(153014)), Value((num(get(get(get(self, NM(3545), SITE(153015)), NM(192), SITE(153016)), NM(146), SITE(153017))) * 7.0))}; invoke(t240550, NM(975), SITE(153018), t240551, uint32_t(3)); }); });
}
}
(void)({ const Value t240552 = gl_101161; ({ const Value t240553[] = {TX(3025), made(SHAPE(2363), {get(G.NAMED_4754, NM(358), SITE(153019)), wet__101198, Value((num(tar__101196) * 0.9)), listed({Value(0.86), Value(0.89), Value(0.93)})})}; invoke(t240552, NM(797), SITE(153020), t240553, uint32_t(2)); }); });
{
Value was_101263 = null;
for (Walk t240554(({ Arr* t240555 = array(2); spread(t240555, near14_101217); spread(t240555, wide4_101218); Value{t240555}; })); t240554.next();) { Value q2_101264 = t240554.now();
{
if (!truthy(get(q2_101264, NM(456), SITE(153021)))) {
continue;
}
Value M7_101265 = f780(W9_101164, ({ Value t240557 = get(q2_101264, NM(78), SITE(153022)); add(t240557, Value((num(({ const Value t240556 = get(q2_101264, NM(59), SITE(153023)); truthy(t240556) ? t240556 : Value(G.PIECE_4115); })) / 2.0))); }));
if (!equal(M7_101265, was_101263)) {
{
(void)(was_101263 = M7_101265);
(void)({ const Value t240558 = gl_101161; ({ const Value t240559[] = {TX(13787), ({ Value t240560 = G.NAMED_4754; element(t240560, get(M7_101265, NM(1381), SITE(153024))); })}; invoke(t240558, NM(200), SITE(153025), t240559, uint32_t(2)); }); });
(void)({ const Value t240561 = gl_101161; ({ const Value t240562[] = {TX(13788), ({ Value t240563 = G.NAMED_4754; element(t240563, get(M7_101265, NM(1147), SITE(153026))); })}; invoke(t240561, NM(200), SITE(153027), t240562, uint32_t(2)); }); });
(void)({ const Value t240564 = gl_101161; ({ const Value t240565[] = {TX(13789), ({ Value t240566 = G.NAMED_4754; element(t240566, get(M7_101265, NM(208), SITE(153028))); })}; invoke(t240564, NM(200), SITE(153029), t240565, uint32_t(2)); }); });
(void)({ const Value t240567 = gl_101161; ({ const Value t240568[] = {TX(13790), ({ Value t240569 = G.NAMED_4754; element(t240569, get(M7_101265, NM(1382), SITE(153030))); })}; invoke(t240567, NM(200), SITE(153031), t240568, uint32_t(2)); }); });
(void)({ const Value t240570 = gl_101161; ({ const Value t240571[] = {TX(6896), Value((truthy(get(M7_101265, NM(1380), SITE(153032))) ? 1.0 : 0.0))}; invoke(t240570, NM(200), SITE(153033), t240571, uint32_t(2)); }); });
(void)({ const Value t240572 = gl_101161; ({ const Value t240573[] = {TX(4861), Value((truthy(get(M7_101265, NM(72), SITE(153034))) ? 1.0 : 0.0))}; invoke(t240572, NM(200), SITE(153035), t240573, uint32_t(2)); }); });
(void)({ const Value t240574 = gl_101161; ({ const Value t240575[] = {TX(371), Value((truthy(get(M7_101265, NM(698), SITE(153036))) ? 1.0 : 0.0))}; invoke(t240574, NM(200), SITE(153037), t240575, uint32_t(2)); }); });
(void)({ const Value t240576 = gl_101161; ({ const Value t240577[] = {TX(13791), ({ Arr* t240578 = array(2); spread(t240578, get(M7_101265, NM(558), SITE(153038))); spread(t240578, get(M7_101265, NM(433), SITE(153039))); Value{t240578}; })}; invoke(t240576, NM(200), SITE(153040), t240577, uint32_t(2)); }); });
}
}
(void)({ const Value t240579 = gl_101161; ({ const Value t240580[] = {TX(660), f17127(q2_101264, ex_101184, ey_101185, ez_101186)}; invoke(t240579, NM(200), SITE(153041), t240580, uint32_t(2)); }); });
(void)({ const Value t240581 = gl_101161; ({ const Value t240582[] = {TX(2593), get(q2_101264, NM(1895), SITE(153042))}; invoke(t240581, NM(200), SITE(153043), t240582, uint32_t(2)); }); });
(void)({ const Value t240583 = gl_101161; ({ const Value t240584[] = {get(q2_101264, NM(456), SITE(153044))}; invoke(t240583, NM(334), SITE(153045), t240584, uint32_t(1)); }); });
}
}
}
(void)({ const Value t240585 = g_101162; ({ const Value t240586[] = {get(g_101162, NM(1800), SITE(153046))}; invoke(t240585, NM(1801), SITE(153047), t240586, uint32_t(1)); }); });
{
double cover3_101266 = (1.0 - (0.9 * num(({ const Value t240587[] = {Value(((num(tar__101196) * 1.4) - 0.2))}; call(G.clamp4_260, undefined, t240587, uint32_t(1)); }))));
if ((cover3_101266 > 0.1)) {
{
(void)({ const Value t240588 = g_101162; ({ const Value t240589[] = {get(g_101162, NM(3588), SITE(153048)), get(g_101162, NM(3589), SITE(153049)), get(g_101162, NM(3478), SITE(153050)), get(g_101162, NM(3476), SITE(153051))}; invoke(t240588, NM(3479), SITE(153052), t240589, uint32_t(4)); }); });
(void)({ const Value t240590 = g_101162; ({ const Value t240591[] = {Value(false)}; invoke(t240590, NM(1802), SITE(153053), t240591, uint32_t(1)); }); });
(void)({ const Value t240592 = g_101162; ({ const Value t240593[] = {get(g_101162, NM(1948), SITE(153054))}; invoke(t240592, NM(1801), SITE(153055), t240593, uint32_t(1)); }); });
(void)({ const Value t240594 = g_101162; ({ const Value t240595[] = {Value((-1.0)), Value((-2.0))}; invoke(t240594, NM(1949), SITE(153056), t240595, uint32_t(2)); }); });
double run9_101267 = (num(({ const Value t240596 = get(st6_101156, NM(188), SITE(153057)); truthy(t240596) ? t240596 : Value(0.0); })) * 0.01);
(void)({ const Value t240597 = gl_101161; ({ const Value t240598[] = {TX(2724), made(SHAPE(2364), {listed({Value((1.0 / (num(f3_101189) * num(dpr2_101201)))), Value((std::sin(num(get(me_101174, NM(126), SITE(153058)))) * run9_101267)), Value(((-std::cos(num(get(me_101174, NM(126), SITE(153059))))) * run9_101267)), Value((3.912 / Jmax(30.0, num(visible_101197))))}), Value(cover3_101266)})}; invoke(t240597, NM(797), SITE(153060), t240598, uint32_t(2)); }); });
for (Walk t240599(near14_101217); t240599.next();) { Value q2_101268 = t240599.now();
if (truthy(({ const Value t240601 = get(q2_101268, NM(2576), SITE(153061)); !truthy(t240601) ? t240601 : Value(({ Value t240600 = get(q2_101268, NM(78), SITE(153062)); less(t240600, add(s2_101160, Value(330.0)), 0); })); }))) {
{
(void)({ const Value t240602 = gl_101161; ({ const Value t240603[] = {TX(660), f17127(q2_101268, ex_101184, ey_101185, ez_101186)}; invoke(t240602, NM(200), SITE(153063), t240603, uint32_t(2)); }); });
(void)({ const Value t240604 = gl_101161; ({ const Value t240605[] = {get(q2_101268, NM(2576), SITE(153064))}; invoke(t240604, NM(334), SITE(153065), t240605, uint32_t(1)); }); });
}
}
}
(void)({ const Value t240606 = self; ({ const Value t240607[] = {TX(3601), Value(function(w17134, "", 0, {s2_101160, st6_101156, back6_101172, K2_101191, L5_101192, visible_101197, Value(cover3_101266), wet__101198, self}, 2))}; invoke(t240606, NM(328), SITE(153066), t240607, uint32_t(2)); }); });
if (truthy(get(st6_101156, NM(1939), SITE(153067)))) {
(void)({ const Value t240608 = self; ({ const Value t240609[] = {TX(2674), Value(function(w17135, "", 0, {st6_101156, s2_101160, back6_101172, wet__101198, self}, 2))}; invoke(t240608, NM(328), SITE(153068), t240609, uint32_t(2)); }); });
}
(void)({ const Value t240610 = g_101162; ({ const Value t240611[] = {get(g_101162, NM(1948), SITE(153069))}; invoke(t240610, NM(1951), SITE(153070), t240611, uint32_t(1)); }); });
(void)({ const Value t240612 = g_101162; ({ const Value t240613[] = {Value(true)}; invoke(t240612, NM(1802), SITE(153071), t240613, uint32_t(1)); }); });
(void)({ const Value t240614 = g_101162; ({ const Value t240615[] = {get(g_101162, NM(3476), SITE(153072)), get(g_101162, NM(3477), SITE(153073))}; invoke(t240614, NM(3523), SITE(153074), t240615, uint32_t(2)); }); });
}
}
}
(void)({ const Value t240616 = self; ({ const Value t240617[] = {s2_101160}; invoke(t240616, NM(3591), SITE(153075), t240617, uint32_t(1)); }); });
if (less(wet__101198, Value(0.05), 1)) {
(void)({ const Value t240618 = self; ({ const Value t240619[] = {TX(2292), Value(function(w17136, "", 0, {s2_101160, back6_101172, here3_101193, open__101194, L5_101192, self}, 2))}; invoke(t240618, NM(328), SITE(153076), t240619, uint32_t(2)); }); });
} else {
(void)({ const Value t240620 = null; set(self, NM(1947), t240620, SITE(153077)); t240620; });
}
(void)({ const Value t240622 = ({ const Value t240621 = get(st6_101156, NM(188), SITE(153078)); truthy(t240621) ? t240621 : Value(0.0); }); set(self, NM(521), t240622, SITE(153079)); t240622; });
if (truthy(get(W9_101164, NM(123), SITE(153080)))) {
{
(void)f4643(self, st6_101156);
(void)({ const Value t240623 = self; ({ const Value t240624[] = {TX(13792), Value(function(w17137, "", 0, {st6_101156, self}, 2))}; invoke(t240623, NM(328), SITE(153081), t240624, uint32_t(2)); }); });
(void)({ const Value t240625 = self; ({ const Value t240626[] = {TX(13793), Value(function(w17138, "", 0, {st6_101156, self}, 2))}; invoke(t240625, NM(328), SITE(153082), t240626, uint32_t(2)); }); });
(void)f4648(self, st6_101156);
}
}
for (Walk t240627(({ const Value t240629 = get(st6_101156, NM(2186), SITE(153083)); truthy(t240629) ? t240629 : Value(array()); })); t240627.next();) { const Value t240628 = listOf(t240627.now()); Value w2_101269 = element(t240628, 0.0); Value q2_101270 = element(t240628, 1.0);
(void)({ const Value t240630 = w2_101269; ({ const Value t240631[] = {self, q2_101270, L5_101192, Value((((num(s2_101160) - num(get(q2_101270, NM(54), SITE(153084)))) - num(back6_101172)) - 3.0))}; invoke(t240630, NM(1177), SITE(153085), t240631, uint32_t(4)); }); });
}
(void)({ const Value t240632 = self; ({ const Value t240633[] = {near14_101217, (truthy(buried_101215) ? Value(array()) : ({ const Value t240636 = ({ Arr* t240634 = array(1); spread(t240634, ({ const Value t240635 = get(sc_101199, NM(363), SITE(153086)); invoke(t240635, NM(1374), SITE(153087), nullptr, uint32_t(0)); })); Value{t240634}; }); ({ const Value t240637[] = {Value(function(w17139, "", 1, {s2_101160}, 2))}; invoke(t240636, NM(53), SITE(153088), t240637, uint32_t(1)); }); })), K2_101191, L5_101192, lit8_101200, O2_101216, Value((G.SEE2_4116 * 0.98)), get(self, NM(351), SITE(153089))}; invoke(t240632, NM(1145), SITE(153090), t240633, uint32_t(8)); }); });
if (truthy(get(st6_101156, NM(975), SITE(153091)))) {
(void)({ const Value t240638 = self; ({ const Value t240639[] = {TX(13794), Value(function(w17140, "", 0, {K2_101191, L5_101192, self}, 2))}; invoke(t240638, NM(328), SITE(153092), t240639, uint32_t(2)); }); });
}
for (Walk t240640(({ const Value t240642 = get(st6_101156, NM(2186), SITE(153093)); truthy(t240642) ? t240642 : Value(array()); })); t240640.next();) { const Value t240641 = listOf(t240640.now()); Value w2_101272 = element(t240641, 0.0); Value q2_101273 = element(t240641, 1.0);
(void)({ const Value t240643 = w2_101272; ({ const Value t240644[] = {self, q2_101273}; invoke(t240643, NM(3170), SITE(153094), t240644, uint32_t(2)); }); });
}
(void)({ const Value t240645 = g_101162; ({ const Value t240646[] = {get(g_101162, NM(1800), SITE(153095))}; invoke(t240645, NM(1801), SITE(153096), t240646, uint32_t(1)); }); });
(void)({ const Value t240647 = get(K2_101191, NM(155), SITE(153097)); set(self, NM(3592), t240647, SITE(153098)); t240647; });
(void)({ const Value t240648 = Value(array()); set(self, NM(499), t240648, SITE(153099)); t240648; });
{
Value on13_101274 = ({ const Value t240649[] = {get(L5_101192, NM(224), SITE(153100)), Value(0.25), Value(0.6)}; call(G.ease_263, undefined, t240649, uint32_t(3)); });
if (less(on13_101274, Value(0.02), 1)) {
{
for (Walk t240650(near14_101217); t240650.next();) { Value q2_101275 = t240650.now();
if (((num(get(q2_101275, NM(78), SITE(153101))) - num(s2_101160)) < 260.0)) {
{
for (Walk t240651(get(q2_101275, NM(288), SITE(153102))); t240651.next();) { Value l_101276 = t240651.now();
if (truthy(get(l_101276, NM(1438), SITE(153103)))) {
(void)({ const Value t240652 = get(self, NM(499), SITE(153104)); ({ const Value t240653[] = {listed({Value((num(({ Value t240654 = element(get(l_101276, NM(254), SITE(153105)), 0.0); add(t240654, get(q2_101275, NM(7), SITE(153106))); })) - num(ex_101184))), Value((num(({ Value t240655 = element(get(l_101276, NM(254), SITE(153107)), 1.0); add(t240655, get(q2_101275, NM(8), SITE(153108))); })) - num(ey_101185))), Value((num(({ Value t240656 = element(get(l_101276, NM(254), SITE(153109)), 2.0); add(t240656, get(q2_101275, NM(139), SITE(153110))); })) - num(ez_101186))), Value(({ double t240658 = (num(on13_101274) * Jmin(1.0, (num(get(l_101276, NM(126), SITE(153111))) / 0.7))); (t240658 * num(({ const Value t240657 = get(l_101276, NM(164), SITE(153112)); !t240657.none() ? t240657 : Value(1.0); }))); })), get(l_101276, NM(160), SITE(153113))})}; invoke(t240652, NM(2), SITE(153114), t240653, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
(void)({ const Value t240659 = self; ({ const Value t240660[] = {s2_101160, K2_101191}; invoke(t240659, NM(2384), SITE(153115), t240660, uint32_t(2)); }); });
if (truthy(get(st6_101156, NM(594), SITE(153116)))) {
{
Value q2_101277 = ({ const Value t240661 = T6_101163; ({ const Value t240662[] = {s2_101160, Value(object())}; invoke(t240661, NM(54), SITE(153117), t240662, uint32_t(2)); }); });
(void)({ const Value t240663 = self; ({ const Value t240664[] = {get(get(st6_101156, NM(594), SITE(153118)), NM(1935), SITE(153119)), listed({({ Value t240665 = get(q2_101277, NM(7), SITE(153120)); add(t240665, Value((std::cos(num(get(q2_101277, NM(126), SITE(153121)))) * num(side8_101173)))); }), get(q2_101277, NM(8), SITE(153122)), ({ Value t240666 = get(q2_101277, NM(139), SITE(153123)); add(t240666, Value((std::sin(num(get(q2_101277, NM(126), SITE(153124)))) * num(side8_101173)))); })}), ({ Value t240668 = get(q2_101277, NM(126), SITE(153125)); add(t240668, ({ const Value t240667 = get(get(st6_101156, NM(594), SITE(153126)), NM(126), SITE(153127)); truthy(t240667) ? t240667 : Value(0.0); })); }), Value(std::atan(gr_101178)), Value(0.0), listed({get(K2_101191, NM(1391), SITE(153128)), ({ const Value t240669 = get(get(st6_101156, NM(594), SITE(153129)), NM(704), SITE(153130)); truthy(t240669) ? t240669 : Value(0.0); }), get(K2_101191, NM(1391), SITE(153131))}), K2_101191, L5_101192}; invoke(t240663, NM(6), SITE(153132), t240664, uint32_t(8)); }); });
}
}
(void)({ const Value t240670 = gl_101161; ({ const Value t240671[] = {TX(2524), made(SHAPE(695), {Value(0.0), listed({Value(0.0), Value(0.0), Value((G.SEE2_4116 * 0.98)), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0)})})}; invoke(t240670, NM(797), SITE(153133), t240671, uint32_t(2)); }); });

bool glowing_101222 = less(get(L5_101192, NM(224), SITE(153134)), Value(0.03), 1);
if (!truthy(buried_101215)) {
{
(void)f17143(Value(function(w17144, "", 1, {gl_101161, sc_101199, s2_101160, eye5_101182, lit8_101200, self}, 2)), glowing_101222, g_101162);
(void)({ const Value t240672 = gl_101161; ({ const Value t240673[] = {TX(864), listed({Value(0.0), Value(0.0)})}; invoke(t240672, NM(200), SITE(153135), t240673, uint32_t(2)); }); });
}
}
(void)({ const Value t240674 = gl_101161; ({ const Value t240675[] = {TX(3238), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t240674, NM(200), SITE(153136), t240675, uint32_t(2)); }); });
double thick_101224 = ((equal(get(get(get(self, NM(4), SITE(153137)), NM(79), SITE(153138)), NM(50), SITE(153139)), TX(146)) || equal(get(get(get(self, NM(4), SITE(153140)), NM(79), SITE(153141)), NM(50), SITE(153142)), TX(79))) ? 1.5 : 1.0);
(void)({ const Value t240676 = gl_101161; ({ const Value t240677[] = {TX(13745), listed({Value(thick_101224), Value(0.25), Value((G.TREES3_4120 * 0.96)), Value(((thick_101224 > 1.0) ? 3.0 : 0.0))})}; invoke(t240676, NM(200), SITE(153143), t240677, uint32_t(2)); }); });
if (truthy(get(sc_101199, NM(2806), SITE(153144)))) {
{
(void)({ const Value t240678 = gl_101161; ({ const Value t240679[] = {({ const Value t240680 = get(sc_101199, NM(1397), SITE(153145)); ({ const Value t240681[] = {get(sc_101199, NM(2806), SITE(153146))}; invoke(t240680, NM(197), SITE(153147), t240681, uint32_t(1)); }); })}; invoke(t240678, NM(1090), SITE(153148), t240679, uint32_t(1)); }); });
for (Walk t240682(wood5_101220); t240682.next();) { Value q2_101288 = t240682.now();
{
(void)({ const Value t240683 = g_101162; ({ const Value t240684[] = {Value(true), Value(true), Value(true), Value(((num(get(q2_101288, NM(78), SITE(153149))) - num(s2_101160)) < 160.0))}; invoke(t240683, NM(3593), SITE(153150), t240684, uint32_t(4)); }); });
(void)({ const Value t240685 = gl_101161; ({ const Value t240686[] = {TX(660), f17127(q2_101288, ex_101184, ey_101185, ez_101186)}; invoke(t240685, NM(200), SITE(153151), t240686, uint32_t(2)); }); });
Value few2_101289 = ({ const Value t240687 = get(q2_101288, NM(759), SITE(153152)); truthy(t240687) ? t240687 : Value(0.0); });
if (truthy(({ const Value t240689 = few2_101289; !truthy(t240689) ? t240689 : Value((({ double t240688 = (num(get(q2_101288, NM(7), SITE(153153))) - num(ex_101184)); Jhypot(t240688, (num(get(q2_101288, NM(139), SITE(153154))) - num(ez_101186))); }) > 880.0)); }))) {
(void)({ const Value t240690 = gl_101161; ({ const Value t240691[] = {get(q2_101288, NM(250), SITE(153155)), Value(0.0), few2_101289}; invoke(t240690, NM(334), SITE(153156), t240691, uint32_t(3)); }); });
} else {
(void)({ const Value t240692 = gl_101161; ({ const Value t240693[] = {get(q2_101288, NM(250), SITE(153157)), few2_101289, Value((num(get(get(q2_101288, NM(250), SITE(153158)), NM(146), SITE(153159))) - num(few2_101289)))}; invoke(t240692, NM(334), SITE(153160), t240693, uint32_t(3)); }); });
}
}
}
(void)({ const Value t240694 = g_101162; ({ const Value t240695[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t240694, NM(3593), SITE(153161), t240695, uint32_t(4)); }); });
}
}
(void)({ Value t240697; t240697 = ({ const Value t240698 = get(self, NM(351), SITE(153162)); if (t240698.none()) goto L240696; ({ const Value t240699[] = {near14_101217, wide4_101218, O2_101216}; invoke(t240698, NM(363), SITE(153163), t240699, uint32_t(3)); }); }); L240696: t240697; });
if (truthy(get(self, NM(351), SITE(153164)))) {
{
(void)({ const Value t240700 = gl_101161; ({ const Value t240701[] = {TX(2524)}; invoke(t240700, NM(797), SITE(153165), t240701, uint32_t(1)); }); });
(void)({ const Value t240702 = gl_101161; ({ const Value t240703[] = {TX(13745), listed({Value(0.0), Value(0.0), Value((G.SEE2_4116 * 0.98)), Value(0.0)})}; invoke(t240702, NM(200), SITE(153166), t240703, uint32_t(2)); }); });
}
}
(void)f17143(Value(function(w17147, "", 1, {gl_101161, near14_101217, s2_101160, f3_101189, O2_101216, lit8_101200, ex_101184, ey_101185, ez_101186}, 2)), glowing_101222, g_101162);
(void)({ const Value t240704 = gl_101161; ({ const Value t240705[] = {TX(13745), listed({Value(0.0), Value(0.0), Value((G.SEE2_4116 * 0.98)), Value(0.0)})}; invoke(t240704, NM(200), SITE(153167), t240705, uint32_t(2)); }); });
(void)({ Value t240707; t240707 = ({ const Value t240708 = get(self, NM(351), SITE(153168)); if (t240708.none()) goto L240706; ({ const Value t240709[] = {near14_101217, wide4_101218, O2_101216}; invoke(t240708, NM(3594), SITE(153169), t240709, uint32_t(3)); }); }); L240706: t240707; });
(void)({ const Value t240710 = gl_101161; ({ const Value t240711[] = {TX(2524)}; invoke(t240710, NM(797), SITE(153170), t240711, uint32_t(1)); }); });
if (truthy(({ const Value t240712 = get(st6_101156, NM(975), SITE(153171)); !truthy(t240712) ? t240712 : Value(!truthy(get(W9_101164, NM(123), SITE(153172)))); }))) {
{
(void)({ const Value t240713 = gl_101161; ({ const Value t240714[] = {TX(3238), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t240713, NM(200), SITE(153173), t240714, uint32_t(2)); }); });
Value yard4_101295 = ({ const Value t240717 = ({ const Value t240715 = self; ({ const Value t240716[] = {TX(3085), Value(function(w17149, "", 0, {K2_101191, st6_101156, s2_101160, self}, 2))}; invoke(t240715, NM(328), SITE(153174), t240716, uint32_t(2)); }); }); truthy(t240717) ? t240717 : Value(array()); }); Value alive2_101296 = ({ const Value t240720 = ({ const Value t240718 = self; ({ const Value t240719[] = {TX(4358), Value(function(w17150, "", 0, {K2_101191, st6_101156, s2_101160, self}, 2))}; invoke(t240718, NM(328), SITE(153175), t240719, uint32_t(2)); }); }); truthy(t240720) ? t240720 : Value(array()); });
(void)({ const Value t240721 = self; ({ const Value t240722[] = {TX(2002), Value(function(w17151, "", 0, {K2_101191, s2_101160, yard4_101295, alive2_101296, self}, 2))}; invoke(t240721, NM(328), SITE(153176), t240722, uint32_t(2)); }); });
(void)({ const Value t240723 = self; ({ const Value t240724[] = {TX(1961), Value(function(w17152, "", 0, {K2_101191, st6_101156, s2_101160, self}, 2))}; invoke(t240723, NM(328), SITE(153177), t240724, uint32_t(2)); }); });
(void)({ const Value t240725 = self; ({ const Value t240726[] = {TX(13795), Value(function(w17153, "", 0, {st6_101156, lit8_101200, self}, 2))}; invoke(t240725, NM(328), SITE(153178), t240726, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t240730 = get(st6_101156, NM(975), SITE(153179)); !truthy(t240730) ? t240730 : ({ Value t240728; t240728 = ({ const Value t240729 = get(st6_101156, NM(123), SITE(153180)); if (t240729.none()) goto L240727; get(t240729, NM(595), SITE(153181)); }); L240727: t240728; }); }))) {
{
(void)({ const Value t240731 = gl_101161; ({ const Value t240732[] = {TX(3238), listed({Value(1.0), Value(1.0), Value(1.0)})}; invoke(t240731, NM(200), SITE(153182), t240732, uint32_t(2)); }); });
(void)({ const Value t240733 = self; ({ const Value t240734[] = {TX(13796), Value(function(w17154, "", 0, {st6_101156, K2_101191, L5_101192, self}, 2))}; invoke(t240733, NM(328), SITE(153183), t240734, uint32_t(2)); }); });
(void)({ const Value t240735 = self; ({ const Value t240736[] = {TX(1425), Value(function(w17155, "", 0, {st6_101156, self}, 2))}; invoke(t240735, NM(328), SITE(153184), t240736, uint32_t(2)); }); });
}
}
Value fwd_101225 = listed({Value(std::sin(num(get(me_101174, NM(126), SITE(153185))))), Value(0.0), Value((-std::cos(num(get(me_101174, NM(126), SITE(153186))))))}); Value rgt_101226 = listed({Value(std::cos(num(get(me_101174, NM(126), SITE(153187))))), Value(0.0), Value(std::sin(num(get(me_101174, NM(126), SITE(153188)))))}); double gust2_101227 = (truthy(get(here3_101193, NM(491), SITE(153190))) ? 0.0 : (truthy(get(here3_101193, NM(279), SITE(153189))) ? 0.5 : 1.0)); Value wind_101228 = ({ const Value t240737 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t240738[] = {Value(function(w17156, "", 1, {Value(gust2_101227), here3_101193, fwd_101225, rgt_101226}, 2))}; invoke(t240737, NM(16), SITE(153191), t240738, uint32_t(1)); }); }); Value v_101229 = ({ const Value t240739 = get(st6_101156, NM(188), SITE(153192)); truthy(t240739) ? t240739 : Value(0.0); });
(void)({ const Value t240740 = gl_101161; ({ const Value t240741[] = {TX(261), made(SHAPE(2365), {Value(0.0), Value(150.0)})}; invoke(t240740, NM(797), SITE(153193), t240741, uint32_t(2)); }); });
for (Walk t240742(near14_101217); t240742.next();) { Value q2_101298 = t240742.now();
if (truthy(({ const Value t240744 = get(q2_101298, NM(1010), SITE(153194)); !truthy(t240744) ? t240744 : Value(({ Value t240743 = get(q2_101298, NM(78), SITE(153195)); less(t240743, add(s2_101160, Value(160.0)), 0); })); }))) {
{
(void)({ const Value t240745 = gl_101161; ({ const Value t240746[] = {get(q2_101298, NM(3509), SITE(153196))}; invoke(t240745, NM(1090), SITE(153197), t240746, uint32_t(1)); }); });
(void)({ const Value t240747 = gl_101161; ({ const Value t240748[] = {TX(660), f17127(q2_101298, ex_101184, ey_101185, ez_101186)}; invoke(t240747, NM(200), SITE(153198), t240748, uint32_t(2)); }); });
(void)({ const Value t240749 = gl_101161; ({ const Value t240750[] = {get(q2_101298, NM(1010), SITE(153199))}; invoke(t240749, NM(334), SITE(153200), t240750, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t240751 = get(W9_101164, NM(123), SITE(153201)); truthy(t240751) ? t240751 : get(W9_101164, NM(1435), SITE(153202)); }))) {
{
(void)({ const Value t240752 = gl_101161; ({ const Value t240753[] = {TX(1899), made(SHAPE(2366), {Value(0.0), ({ const Value t240761 = ({ const Value t240760 = ({ Value t240755; t240755 = ({ const Value t240756 = get(st6_101156, NM(123), SITE(153203)); if (t240756.none()) goto L240754; get(t240756, NM(713), SITE(153204)); }); L240754: t240755; }); !t240760.none() ? t240760 : ({ Value t240758; t240758 = ({ const Value t240759 = get(W9_101164, NM(1435), SITE(153205)); if (t240759.none()) goto L240757; get(t240759, NM(713), SITE(153206)); }); L240757: t240758; }); }); !t240761.none() ? t240761 : Value(0.2); })})}; invoke(t240752, NM(797), SITE(153207), t240753, uint32_t(2)); }); });
for (Walk t240762(near14_101217); t240762.next();) { Value q2_101299 = t240762.now();
if (truthy(({ const Value t240763 = get(q2_101299, NM(1441), SITE(153208)); !truthy(t240763) ? t240763 : get(q2_101299, NM(3510), SITE(153209)); }))) {
{
(void)({ const Value t240764 = gl_101161; ({ const Value t240765[] = {get(q2_101299, NM(3510), SITE(153210))}; invoke(t240764, NM(1090), SITE(153211), t240765, uint32_t(1)); }); });
(void)({ const Value t240766 = gl_101161; ({ const Value t240767[] = {TX(660), f17127(q2_101299, ex_101184, ey_101185, ez_101186)}; invoke(t240766, NM(200), SITE(153212), t240767, uint32_t(2)); }); });
(void)({ const Value t240768 = gl_101161; ({ const Value t240769[] = {get(q2_101299, NM(1441), SITE(153213))}; invoke(t240768, NM(334), SITE(153214), t240769, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(({ const Value t240770 = get(st6_101156, NM(975), SITE(153215)); !truthy(t240770) ? t240770 : Value(!truthy(get(st6_101156, NM(539), SITE(153216)))); }))) {
(void)({ const Value t240771 = self; ({ const Value t240772[] = {K2_101191, L5_101192, st6_101156, s2_101160, side8_101173, wind_101228, time_101165}; invoke(t240771, NM(3595), SITE(153217), t240772, uint32_t(7)); }); });
}
double px3_101230 = (1.0 / (num(f3_101189) * num(dpr2_101201)));
(void)({ const Value t240773 = get(self, NM(1786), SITE(153218)); ({ const Value t240774[] = {self, K2_101191, L5_101192, made(SHAPE(2367), {eye5_101182, listed({Value((num(element(fwd_101225, 0.0)) * num(v_101229))), Value((num(v_101229) * gr_101178)), Value((num(element(fwd_101225, 2.0)) * num(v_101229)))}), wind_101228, dt_101166, Value(px3_101230), get(self, NM(1797), SITE(153219)), Value((num(add(get(me_101174, NM(8), SITE(153220)), Value(0.02))) - num(ey_101185))), Value(gr_101178), get(self, NM(3596), SITE(153221))})}; invoke(t240773, NM(334), SITE(153222), t240774, uint32_t(4)); }); });
(void)({ const Value t240775 = g_101162; ({ const Value t240776[] = {get(g_101162, NM(3520), SITE(153223))}; invoke(t240775, NM(1951), SITE(153224), t240776, uint32_t(1)); }); });
(void)({ const double t240777 = 0.0; set(self, NM(3567), Value(t240777), SITE(153225)); t240777; });
(void)({ const bool t240778 = !in__101170; set(self, NM(3556), Value(t240778), SITE(153226)); t240778; });
{
double k_101300 = (truthy(get(st6_101156, NM(975), SITE(153230))) ? ({ double t240784 = (truthy(({ Value t240782; t240782 = ({ const Value t240783 = get(W9_101164, NM(1856), SITE(153227)); if (t240783.none()) goto L240781; get(t240783, NM(279), SITE(153228)); }); L240781: t240782; })) ? (0.045 * num(({ const Value t240779[] = {v_101229, Value(9.0), Value(30.0)}; call(G.ease_263, undefined, t240779, uint32_t(3)); }))) : (0.17 * num(({ const Value t240780[] = {v_101229, Value(50.0), Value(90.0)}; call(G.ease_263, undefined, t240780, uint32_t(3)); })))); (t240784 * num(get(L5_101192, NM(224), SITE(153229)))); }) : 0.0);
(void)({ const double t240785 = k_101300; set(self, NM(410), Value(t240785), SITE(153231)); t240785; });
(void)({ const Value t240786 = ((k_101300 > 0.004) ? listed({Value(((num(element(fwd_101225, 0.0)) * num(v_101229)) * k_101300)), Value(((num(v_101229) * gr_101178) * k_101300)), Value(((num(element(fwd_101225, 2.0)) * num(v_101229)) * k_101300))}) : null); set(self, NM(1003), t240786, SITE(153232)); t240786; });
}
(void)({ const Value t240787 = self; ({ const Value t240788[] = {near14_101217, K2_101191, L5_101192, s2_101160, time_101165}; invoke(t240787, NM(73), SITE(153233), t240788, uint32_t(5)); }); });
(void)({ Value t240790; t240790 = ({ const Value t240791 = get(self, NM(351), SITE(153234)); if (t240791.none()) goto L240789; invoke(t240791, NM(1577), SITE(153235), nullptr, uint32_t(0)); }); L240789: t240790; });
if (truthy(get(W9_101164, NM(123), SITE(153236)))) {
(void)f4650(self, st6_101156);
} else {
if (truthy(get(W9_101164, NM(1435), SITE(153237)))) {
(void)f2227(self, s2_101160);
}
}
for (Walk t240792(({ const Value t240794 = get(st6_101156, NM(2186), SITE(153238)); truthy(t240794) ? t240794 : Value(array()); })); t240792.next();) { const Value t240793 = listOf(t240792.now()); Value w2_101301 = element(t240793, 0.0); Value q2_101302 = element(t240793, 1.0);
(void)({ const Value t240795 = w2_101301; ({ const Value t240796[] = {self, q2_101302}; invoke(t240795, NM(3597), SITE(153239), t240796, uint32_t(2)); }); });
}
for (Walk t240797(({ const Value t240799 = get(get(self, NM(3545), SITE(153240)), NM(288), SITE(153241)); truthy(t240799) ? t240799 : Value(array()); })); t240797.next();) { const Value t240798 = listOf(t240797.now()); Value p_101303 = element(t240798, 0.0); Value c3_101304 = element(t240798, 1.0); Value a2_101305 = element(t240798, 2.0);
(void)({ const Value t240800 = self; ({ const Value t240801[] = {({ const Value t240802 = p_101303; ({ const Value t240803[] = {Value(function(w17157, "", 2, {self}, 2))}; invoke(t240802, NM(16), SITE(153242), t240803, uint32_t(1)); }); }), Value((1.1 + (({ Value t240804 = element(p_101303, 0.0); Jhypot(num(t240804), num(element(p_101303, 2.0))); }) * 0.006))), c3_101304, Value((num(a2_101305) * num(get(get(self, NM(3545), SITE(153243)), NM(224), SITE(153244)))))}; invoke(t240800, NM(1005), SITE(153245), t240801, uint32_t(4)); }); });
}
if (truthy(get(st6_101156, NM(975), SITE(153246)))) {
(void)({ const Value t240805 = get(self, NM(1148), SITE(153247)); ({ const Value t240806[] = {self, K2_101191, L5_101192, time_101165}; invoke(t240805, NM(240), SITE(153248), t240806, uint32_t(4)); }); });
}
(void)({ const Value t240807 = g_101162; ({ const Value t240808[] = {Value(false)}; invoke(t240807, NM(1802), SITE(153249), t240808, uint32_t(1)); }); });
(void)({ const Value t240809 = g_101162; ({ const Value t240810[] = {get(g_101162, NM(3476), SITE(153250)), get(g_101162, NM(3522), SITE(153251))}; invoke(t240809, NM(3523), SITE(153252), t240810, uint32_t(2)); }); });
(void)({ const Value t240811 = gl_101161; ({ const Value t240812[] = {TX(13747)}; invoke(t240811, NM(797), SITE(153253), t240812, uint32_t(1)); }); });
(void)({ const Value t240813 = g_101162; ({ const Value t240814[] = {element(get(get(get(get(gl_101161, NM(254), SITE(153254)), NM(240), SITE(153255)), NM(578), SITE(153256)), NM(54), SITE(153257)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t240813, NM(1803), SITE(153258), t240814, uint32_t(4)); }); });
(void)({ const Value t240815 = gl_101161; ({ const Value t240816[] = {TX(13747), get(self, NM(3563), SITE(153259)), get(self, NM(3567), SITE(153260))}; invoke(t240815, NM(975), SITE(153261), t240816, uint32_t(3)); }); });
(void)({ const Value t240817 = g_101162; ({ const Value t240818[] = {Value(true)}; invoke(t240817, NM(1802), SITE(153262), t240818, uint32_t(1)); }); });
(void)({ const Value t240819 = g_101162; ({ const Value t240820[] = {get(g_101162, NM(3476), SITE(153263)), get(g_101162, NM(3477), SITE(153264))}; invoke(t240819, NM(3523), SITE(153265), t240820, uint32_t(2)); }); });
(void)({ const Value t240821 = self; ({ const Value t240822[] = {gl_101161, g_101162, made(SHAPE(2368), {v_101229, f3_101189, w_101157, h4_101159, Value(yh_101208), Value(gr_101178), up6_101177, Value((num(get(me_101174, NM(126), SITE(153266))) - num(yaw_101190))), ({ const Value t240824 = ({ const bool t240823 = !cock_101168; !t240823 ? Value(t240823) : get(st6_101156, NM(975), SITE(153267)); }); !truthy(t240824) ? t240824 : get(get(self, NM(1148), SITE(153268)), NM(1023), SITE(153269)); }), ({ const bool t240825 = hood_101169; !t240825 ? Value(t240825) : hd_101171->v; }), K2_101191, L5_101192})}; invoke(t240821, NM(362), SITE(153270), t240822, uint32_t(3)); }); });
if (truthy(({ const Value t240830 = ({ const Value t240829 = ({ Value t240827; t240827 = ({ const Value t240828 = get(W9_101164, NM(1856), SITE(153271)); if (t240828.none()) goto L240826; get(t240828, NM(279), SITE(153272)); }); L240826: t240827; }); !truthy(t240829) ? t240829 : Value(in__101170); }); !truthy(t240830) ? t240830 : get(st6_101156, NM(975), SITE(153273)); }))) {
(void)({ const Value t240831 = self; ({ const Value t240832[] = {TX(7633), Value(function(w17158, "", 0, {gl_101161, g_101162, s2_101160, me_101174, Value(hood_101169), Value(reinterpret_cast<uint64_t>(hd_101171), 0), Value(cock_101168), off3_101181, f3_101189, h4_101159, self}, 2))}; invoke(t240831, NM(328), SITE(153274), t240832, uint32_t(2)); }); });
}
if (truthy(get(W9_101164, NM(123), SITE(153275)))) {
{
(void)f4667(self, st6_101156, lit8_101200);
if (!in__101170) {
(void)f4670(self, st6_101156, lit8_101200);
}
}
}
for (Walk t240833(({ const Value t240835 = get(st6_101156, NM(2186), SITE(153276)); truthy(t240835) ? t240835 : Value(array()); })); t240833.next();) { const Value t240834 = listOf(t240833.now()); Value w2_101308 = element(t240834, 0.0); Value q2_101309 = element(t240834, 1.0);
{
(void)({ const Value t240836 = w2_101308; ({ const Value t240837[] = {self, q2_101309, time_101165, Value(in__101170)}; invoke(t240836, NM(986), SITE(153277), t240837, uint32_t(4)); }); });
if (!cock_101168) {
(void)({ const Value t240838 = w2_101308; ({ const Value t240839[] = {self, q2_101309, lit8_101200}; invoke(t240838, NM(643), SITE(153278), t240839, uint32_t(3)); }); });
}
}
}
(void)({ const Value t240840 = g_101162; ({ const Value t240841[] = {null}; invoke(t240840, NM(3465), SITE(153279), t240841, uint32_t(1)); }); });
(void)({ Value t240843; t240843 = ({ const Value t240844 = g_101162; const Value t240845 = get(t240844, NM(3598), SITE(153280)); if (t240845.none()) goto L240842; ({ const Value t240846[] = {get(g_101162, NM(3459), SITE(153281)), listed({get(g_101162, NM(3599), SITE(153282)), get(g_101162, NM(3600), SITE(153283))})}; call(t240845, t240844, t240846, uint32_t(2)); }); }); L240842: t240843; });
(void)({ Value t240849 = get(self, NM(830), SITE(153286)); ({ const Value t240848 = add(({ const Value t240847 = get(get(self, NM(830), SITE(153284)), NM(1152), SITE(153285)); truthy(t240847) ? t240847 : Value(0.0); }), Value(1.0)); set(t240849, NM(1152), t240848, SITE(153287)); t240848; }); });
if (truthy(({ const Value t240850 = get(st6_101156, NM(305), SITE(153288)); truthy(t240850) ? t240850 : Value(less(get(st6_101156, NM(688), SITE(153289)), Value(0.001), 2)); }))) {
(void)({ const Value t240851 = g_101162; invoke(t240851, NM(2791), SITE(153290), nullptr, uint32_t(0)); });
} else {
{
(void)({ const Value t240852 = c2_101154; invoke(t240852, NM(35), SITE(153291), nullptr, uint32_t(0)); });
if (({ Value t240853 = get(st6_101156, NM(688), SITE(153292)); !equal(t240853, ({ 0.0; undefined; })); })) {
(void)({ const Value t240854 = get(st6_101156, NM(688), SITE(153293)); set(c2_101154, NM(30), t240854, SITE(153294)); t240854; });
}
(void)({ const bool t240855 = true; set(c2_101154, NM(1217), Value(t240855), SITE(153295)); t240855; });
if (truthy(get(self, NM(12), SITE(153296)))) {
{
(void)({ const Value t240856 = c2_101154; ({ const Value t240857[] = {add(Value((2.0 * num(get(box11_101155, NM(7), SITE(153297))))), w_101157), Value(0.0)}; invoke(t240856, NM(201), SITE(153298), t240857, uint32_t(2)); }); });
(void)({ const Value t240858 = c2_101154; ({ const Value t240859[] = {Value((-1.0)), Value(1.0)}; invoke(t240858, NM(176), SITE(153299), t240859, uint32_t(2)); }); });
}
}
(void)({ const Value t240860 = c2_101154; ({ const Value t240861[] = {get(self, NM(830), SITE(153300)), get(box11_101155, NM(7), SITE(153301)), get(box11_101155, NM(8), SITE(153302)), w_101157, h4_101159}; invoke(t240860, NM(47), SITE(153303), t240861, uint32_t(5)); }); });
(void)({ const Value t240862 = c2_101154; invoke(t240862, NM(40), SITE(153304), nullptr, uint32_t(0)); });
}
}
Value mixc17_101231 = get(K2_101191, NM(264), SITE(153305));
if ((cock_101168 && (!truthy(get(self, NM(758), SITE(153306))) || (Jmod(num(get(self, NM(146), SITE(153307))), 20.0) == 0.0)))) {
(void)({ const Value t240865 = ({ const Value t240863 = self; ({ const Value t240864[] = {K2_101191, L5_101192, s2_101160, tar__101196, visible_101197}; invoke(t240863, NM(3601), SITE(153308), t240864, uint32_t(5)); }); }); set(self, NM(758), t240865, SITE(153309)); t240865; });
}
if (cock_101168) {
(void)({ Value t240867 = get(self, NM(758), SITE(153311)); ({ const Value t240866 = (truthy(get(st6_101156, NM(975), SITE(153310))) ? f5139(self, K2_101191, s2_101160, st6_101156) : null); set(t240867, NM(975), t240866, SITE(153312)); t240866; }); });
}
return made(SHAPE(2369), {here3_101193, (cock_101168 ? get(self, NM(758), SITE(153313)) : null), get(K2_101191, NM(358), SITE(153314)), Value((num(w_101157) / 2.0)), Value((num(h0_101158) * 0.8)), Value((num(f3_101189) / num(back6_101172))), Value(false), null, L5_101192, Value(({ Value t240868 = get(K2_101191, NM(1391), SITE(153315)); Jmax(num(t240868), num(get(K2_101191, NM(1484), SITE(153316)))); })), get(K2_101191, NM(1483), SITE(153317)), Value(function(w17159, "tone", 1, {}, 2)), TX(640), f3_101189, Value(yh_101208), Value(hy2_101188), get(gl_101161, NM(2794), SITE(153318)), mixc17_101231});
}
// function 143470
Value w17131(const Call& c) { (void)c;     Value a2_101256 = c[0]; Value b_101257 = c[1]; 
return Value(({ Value t240877 = get(b_101257, NM(78), SITE(153330)); (num(t240877) - num(get(a2_101256, NM(78), SITE(153331)))); }));
}
// constructor 144231
Value w17214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value P15_101749 = c[0]; Value O2_101750 = c[1]; Value s2_101751 = c[2]; Value q2_101752 = c[3]; 
(void)({ const Value t241937 = P15_101749; set(self, NM(832), t241937, SITE(154196)); t241937; });
(void)({ const Value t241938 = O2_101750; set(self, NM(3626), t241938, SITE(154197)); t241938; });
(void)({ const Value t241939 = s2_101751; set(self, NM(78), t241939, SITE(154198)); t241939; });
(void)({ const Value t241940 = q2_101752; set(self, NM(763), t241940, SITE(154199)); t241940; });
const Value t241941 = listOf(get(q2_101752, NM(76), SITE(154200))); Value ue_101753 = element(t241941, 0.0); Value ve_101754 = element(t241941, 1.0); const Value t241942 = listOf(get(q2_101752, NM(209), SITE(154201))); Value uf_101755 = element(t241942, 0.0); Value vf_101756 = element(t241942, 1.0);
(void)({ const Value t241943 = ue_101753; set(self, NM(3627), t241943, SITE(154202)); t241943; });
(void)({ const Value t241945 = ({ const Value t241944 = get(q2_101752, NM(1558), SITE(154203)); truthy(t241944) ? t241944 : Value(84.0); }); set(self, NM(4), t241945, SITE(154204)); t241945; });
(void)({ const double t241947 = (({ double t241946 = G.F5_4764; (t241946 * num(get(self, NM(4), SITE(154205)))); }) / num(ue_101753)); set(self, NM(139), Value(t241947), SITE(154206)); t241947; });
(void)({ const Value t241949 = listed({listed({uf_101755, vf_101756}), listed({ue_101753, ve_101754}), listed({({ const Value t241948 = get(q2_101752, NM(208), SITE(154207)); truthy(t241948) ? t241948 : Value(88.0); }), get(q2_101752, NM(849), SITE(154208))})}); set(self, NM(49), t241949, SITE(154209)); t241949; });
(void)({ const double t241952 = ({ Value t241951 = get(self, NM(139), SITE(154210)); (num(t241951) - (({ double t241950 = G.F5_4764; (t241950 * num(get(self, NM(4), SITE(154211)))); }) / 92.0)); }); set(self, NM(363), Value(t241952), SITE(154212)); t241952; });
(void)({ const Value t241954 = ({ const Value t241953 = get(q2_101752, NM(953), SITE(154213)); truthy(t241953) ? t241953 : glue({ue_101753, TX(1), ve_101754, TX(9602), add(ue_101753, Value(0.8)), TX(1), Value((num(ve_101754) - 2.4)), TX(235), add(ue_101753, Value(0.4)), TX(1), Value((num(ve_101754) - 11.0)), TX(235), Value((num(ue_101753) - 3.0)), TX(1), Value((num(ve_101754) - 20.0)), TX(235), Value((num(ue_101753) - 5.0)), TX(13805)}); }); set(self, NM(953), t241954, SITE(154214)); t241954; });
return self;
}
// door 145231
Value w17310(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102145 = c[0]; 
(void)({ const Value t243369 = D10_102145; ({ const Value t243370[] = {TX(13943), Value(0.45), TX(246), Value(0.75)}; invoke(t243369, NM(204), SITE(154922), t243370, uint32_t(4)); }); });
Value I2_102146 = TX(13944);
(void)({ const Value t243371 = D10_102145; ({ const Value t243372[] = {I2_102146, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t243371, NM(202), SITE(154923), t243372, uint32_t(2)); }); });
(void)({ const Value t243373 = D10_102145; ({ const Value t243374[] = {I2_102146, listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.12)})})}; invoke(t243373, NM(266), SITE(154924), t243374, uint32_t(2)); }); });
(void)({ const Value t243375 = D10_102145; ({ const Value t243376[] = {I2_102146, Value(0.4), TX(246), Value(0.7)}; invoke(t243375, NM(48), SITE(154925), t243376, uint32_t(4)); }); });
(void)({ const Value t243377 = D10_102145; ({ const Value t243378[] = {({ const Value t243379 = D10_102145; ({ const Value t243380[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t243379, NM(113), SITE(154926), t243380, uint32_t(5)); }); }), TX(246)}; invoke(t243377, NM(202), SITE(154927), t243378, uint32_t(2)); }); });
(void)({ const Value t243381 = D10_102145; ({ const Value t243382[] = {({ const Value t243383 = D10_102145; ({ const Value t243384[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t243383, NM(113), SITE(154928), t243384, uint32_t(5)); }); }), TX(2672), Value(1.0), Value(1.3)}; invoke(t243381, NM(202), SITE(154929), t243382, uint32_t(4)); }); });
(void)({ const Value t243385 = D10_102145; ({ const Value t243386[] = {TX(13945), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t243385, NM(202), SITE(154930), t243386, uint32_t(4)); }); });
(void)({ const Value t243387 = D10_102145; ({ const Value t243388[] = {TX(13946), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t243387, NM(204), SITE(154931), t243388, uint32_t(5)); }); });
for (Walk t243389(listed({Value(13.0), Value(17.0)})); t243389.next();) { Value b_102147 = t243389.now();
(void)({ const Value t243390 = D10_102145; ({ const Value t243391[] = {({ const Value t243392 = D10_102145; ({ const Value t243393[] = {b_102147, Value(19.8), add(b_102147, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t243392, NM(113), SITE(154932), t243393, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t243390, NM(202), SITE(154933), t243391, uint32_t(4)); }); });
}
(void)({ const Value t243394[] = {D10_102145, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_4782, undefined, t243394, uint32_t(4)); });
return undefined;
}
// function 145785
Value w17338(const Call& c) { (void)c;   Box* u_102235 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  const Value t244035 = listOf(c[0]); Value a2_102236 = element(t244035, 0.0); Value b_102237 = element(t244035, 1.0); 
return listed({add(u_102235->v, a2_102236), add(Value(((-28.0) - ((num(u_102235->v) - 46.0) * 0.12))), b_102237)});
}
// size 145989
Value w17357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_102300 = c[0]; 
Value s2_102301 = get(self, NM(78), SITE(155356));
(void)(px3_102300 = Value(Jround(num(px3_102300))));
if (({ Value t244247 = get(s2_102301, NM(4), SITE(155357)); !equal(t244247, px3_102300); })) {
{
(void)({ const Value t244249 = ({ const Value t244248 = px3_102300; set(s2_102301, NM(203), t244248, SITE(155358)); t244248; }); set(s2_102301, NM(4), t244249, SITE(155359)); t244249; });
(void)({ const double t244250 = 1.0; set(s2_102301, NM(248), Value(t244250), SITE(155360)); t244250; });
(void)({ const bool t244251 = true; set(s2_102301, NM(2536), Value(t244251), SITE(155361)); t244251; });
}
}
return undefined;
}
// engineGoes 147907
Value w17512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value mode_102975 = c[0]; 
Value g_102976 = get(self, NM(3379), SITE(156810)); Value x_102977 = ({ Value t245978 = get(self, NM(255), SITE(156811)); add(t245978, get(get(self, NM(160), SITE(156812)), NM(2093), SITE(156813))); }); Value v_102978 = get(self, NM(188), SITE(156814)); double up6_102979 = (equal(get(self, NM(57), SITE(156815)), TX(144)) ? 1.7 : 0.4); Value big4_102980 = ({ const Value t245979[] = {Value(Jpow((num(({ const Value t245980 = get(get(self, NM(3667), SITE(156816)), NM(560), SITE(156817)); truthy(t245980) ? t245980 : Value(3.0); })) / 3.0), 0.33)), Value(0.5), Value(2.0)}; call(G.clamp19_4848, undefined, t245979, uint32_t(3)); });
(void)({ const Value t245981 = made(SHAPE(2405), {mode_102975, Value(0.0)}); set(self, NM(2047), t245981, SITE(156818)); t245981; });
(void)({ const double t245982 = (equal(mode_102975, Value(1.0)) ? 1.0 : (equal(mode_102975, Value(2.0)) ? 0.8 : 0.0)); set(self, NM(2381), Value(t245982), SITE(156819)); t245982; });
if (equal(mode_102975, Value(1.0))) {
{
(void)({ const Value t245983 = self; ({ const Value t245984[] = {get(G.BIT_4027, NM(904), SITE(156820)), x_102977, Value(up6_102979), Value((num(v_102978) * 0.9)), Value(2.5), Value((0.2 * num(big4_102980))), Value(0.05)}; invoke(t245983, NM(3380), SITE(156821), t245984, uint32_t(7)); }); });
(void)({ const Value t245985 = self; ({ const Value t245986[] = {get(G.BIT_4027, NM(3695), SITE(156822)), add(x_102977, Value(0.1)), Value(up6_102979), Value((num(v_102978) * 0.8)), Value(1.4), Value((0.1 * num(big4_102980))), Value((0.08 * num(big4_102980)))}; invoke(t245985, NM(3380), SITE(156823), t245986, uint32_t(7)); }); });
{ double n3_102981 = 0.0;
for (; (n3_102981 < 6.0); (n3_102981 = (n3_102981 + 1.0))) {
(void)({ const Value t245988 = self; ({ const Value t245989[] = {get(G.BIT_4027, NM(3381), SITE(156824)), add(x_102977, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.3))), Value(((up6_102979 - 0.1) + (num(call(G.rnd2_4019, undefined, nullptr, uint32_t(0))) * 0.3))), Value((num(v_102978) * num(({ const Value t245990[] = {Value(0.6), Value(1.0)}; call(G.between3_4021, undefined, t245990, uint32_t(2)); })))), ({ const Value t245991[] = {Value((-1.0)), Value(3.5)}; call(G.between3_4021, undefined, t245991, uint32_t(2)); }), Value((num(({ const Value t245992[] = {Value(0.02), Value(0.07)}; call(G.between3_4021, undefined, t245992, uint32_t(2)); })) * num(big4_102980))), Value(0.03)}; invoke(t245988, NM(3380), SITE(156825), t245989, uint32_t(7)); }); });
} }
(void)({ const double t245993 = 0.8; set(self, NM(3678), Value(t245993), SITE(156826)); t245993; });
}
}
if (equal(mode_102975, Value(2.0))) {
{ double n3_102982 = 0.0;
for (; (n3_102982 < 4.0); (n3_102982 = (n3_102982 + 1.0))) {
(void)({ const Value t245995 = self; ({ const Value t245996[] = {get(G.BIT_4027, NM(3381), SITE(156827)), add(x_102977, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.3))), Value((up6_102979 - 0.1)), Value((num(v_102978) * num(({ const Value t245997[] = {Value(0.7), Value(1.0)}; call(G.between3_4021, undefined, t245997, uint32_t(2)); })))), ({ const Value t245998[] = {Value((-1.0)), Value(2.0)}; call(G.between3_4021, undefined, t245998, uint32_t(2)); }), Value((num(({ const Value t245999[] = {Value(0.03), Value(0.07)}; call(G.between3_4021, undefined, t245999, uint32_t(2)); })) * num(big4_102980))), Value(0.04)}; invoke(t245995, NM(3380), SITE(156828), t245996, uint32_t(7)); }); });
} }
}
{ double n3_102983 = (equal(mode_102975, Value(3.0)) ? 5.0 : (equal(mode_102975, Value(5.0)) ? 6.0 : 16.0));
for (; truthy(({ const double t246001 = n3_102983; n3_102983 = (t246001 - 1.0); t246001; })); ) {
(void)({ const Value t246002 = self; ({ const Value t246003[] = {Value((equal(mode_102975, Value(3.0)) ? 1.0 : 3.0)), add(x_102977, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 0.4))), Value((num(get(g_102976, NM(471), SITE(156829))) * 0.5)), add(v_102978, Value((num(call(G.bi_4020, undefined, nullptr, uint32_t(0))) * 2.0))), ({ const Value t246004[] = {Value(0.5), Value(3.0)}; call(G.between3_4021, undefined, t246004, uint32_t(2)); }), ({ const Value t246005[] = {Value(1.4), Value(2.6)}; call(G.between3_4021, undefined, t246005, uint32_t(2)); }), Value(1.2)}; invoke(t246002, NM(979), SITE(156830), t246003, uint32_t(7)); }); });
} }
(void)({ const Value t246006 = get(self, NM(2027), SITE(156831)); const Value t246008 = get(t246006, NM(3689), SITE(156832)); const Value t246009 = add(t246008, Value(((equal(mode_102975, Value(5.0)) || equal(mode_102975, Value(2.0))) ? (-0.9) : 0.4))); set(t246006, NM(3689), t246009, SITE(156833)); t246009; });
return undefined;
}
// constructor 150246
Value w17659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_104236 = c[0]; 
(void)({ const Value t249674 = tour2_104236; set(self, NM(153), t249674, SITE(159978)); t249674; });
(void)({ const Value t249675 = null; set(self, NM(1497), t249675, SITE(159979)); t249675; });
(void)({ const double t249676 = 0.0; set(self, NM(164), Value(t249676), SITE(159980)); t249676; });
(void)({ const Value t249678 = ({ const Value t249677[] = {Value(2.0), Value(1.2)}; construct(G.Pace_38, t249677, uint32_t(2)); }); set(self, NM(521), t249678, SITE(159981)); t249678; });
(void)({ const double t249679 = 0.0; set(self, NM(1250), Value(t249679), SITE(159982)); t249679; });
(void)({ const double t249680 = 0.0; set(self, NM(1664), Value(t249680), SITE(159983)); t249680; });
(void)({ const Value t249681 = construct(G.Cab_4814, nullptr, uint32_t(0)); set(self, NM(1560), t249681, SITE(159984)); t249681; });
(void)({ const Value t249682 = construct(G.Glass2_4826, nullptr, uint32_t(0)); set(self, NM(296), t249682, SITE(159985)); t249682; });
(void)({ const double t249683 = 0.0; set(self, NM(408), Value(t249683), SITE(159986)); t249683; });
return self;
}
// busy 150551
Value w17703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2161), SITE(160508)), NM(1094), SITE(160509));
}
// function 151654
Value w17817(const Call& c) { Globals& G = *now_; (void)c;   const Value i_104826 = c.fn->held_()[0];  Value b2_104843 = c[0]; 
return ({ Value t251803 = get(b2_104843, NM(3796), SITE(162181)); double t251804 = num(get(get(b2_104843, NM(80), SITE(162182)), NM(141), SITE(162183))); f5238(t251803, Value(t251804), made(SHAPE(773), {Value(17.0), (equal(Value(num(get(get(b2_104843, NM(80), SITE(162185)), NM(141), SITE(162186)))), i_104826) ? get(G.C_30, NM(39), SITE(162184)) : TX(14151))})); });
}
// stretch2 151877
Value w17849(const Call& c) { Globals& G = *now_; (void)c;     Value h4_104930 = c[0]; 
return Value((1.0 + ({ double t252066 = (0.35 * num(({ const Value t252060[] = {({ const Value t252061 = get(h4_104930, NM(1985), SITE(162463)); truthy(t252061) ? t252061 : Value(0.0); }), Value(0.15), Value(0.9)}; call(G.ease_263, undefined, t252060, uint32_t(3)); }))); double t252067 = (1.5 * num(({ const Value t252062[] = {({ const Value t252063 = get(h4_104930, NM(1349), SITE(162464)); truthy(t252063) ? t252063 : Value(0.0); }), Value(0.1), Value(0.55)}; call(G.ease_263, undefined, t252062, uint32_t(3)); }))); Jmax(Jmax(t252066, t252067), (1.3 * num(({ const Value t252064[] = {({ const Value t252065 = get(h4_104930, NM(3099), SITE(162465)); truthy(t252065) ? t252065 : Value(0.0); }), Value(0.1), Value(0.8)}; call(G.ease_263, undefined, t252064, uint32_t(3)); })))); })));
}
// function 153176
Value w17979(const Call& c) { (void)c;      
return null;
}
// function 153483
Value w18046(const Call& c) { Globals& G = *now_; (void)c;     Value e_105456 = c[0]; 
return Value(({ double t254300 = ({ Value t254297 = ({ const Value t254295[] = {e_105456, TX(7163)}; call(G.at15_5054, undefined, t254295, uint32_t(2)); }); (num(t254297) * num(({ Value t254296 = get(e_105456, NM(352), SITE(164583)); add(t254296, Value((0.5 * num(get(e_105456, NM(732), SITE(164584)))))); }))); }); (t254300 * num(({ const Value t254298 = e_105456; ({ const Value t254299[] = {Value(95.0), Value(215.0)}; invoke(t254298, NM(438), SITE(164585), t254299, uint32_t(2)); }); }))); }));
}
// function 153501
Value w18062(const Call& c) { Globals& G = *now_; (void)c;     Value e_105472 = c[0]; 
return Value(({ double t254422 = ({ double t254420 = ({ Value t254417 = ({ const Value t254413 = e_105472; ({ const Value t254414[] = {TX(14451)}; invoke(t254413, NM(54), SITE(164641), t254414, uint32_t(1)); }); }); (num(t254417) * num(({ Value t254416 = ({ Value t254415 = get(e_105472, NM(352), SITE(164642)); add(t254415, Value((0.7 * num(get(e_105472, NM(732), SITE(164643)))))); }); add(t254416, Value((0.15 * num(get(e_105472, NM(293), SITE(164644)))))); }))); }); (t254420 * num(({ const Value t254418 = e_105472; ({ const Value t254419[] = {Value(62.0), Value(270.0)}; invoke(t254418, NM(438), SITE(164645), t254419, uint32_t(2)); }); }))); }); (t254422 * num(({ const Value t254421[] = {get(e_105472, NM(135), SITE(164646)), Value(16.0), Value(21.0)}; call(G.up3_5052, undefined, t254421, uint32_t(3)); }))); }));
}
// function 153633
Value w18185(const Call& c) { (void)c;     Value e_105595 = c[0]; 
return Value(((equal(get(e_105595, NM(430), SITE(165051)), TX(188)) || equal(get(e_105595, NM(430), SITE(165052)), TX(364))) ? 0.35 : 0.0));
}
// warm15 153652
Value w18205(const Call& c) { Globals& G = *now_; (void)c;     Value e_105617 = c[0]; 
return ({ const Value t255413[] = {get(e_105617, NM(135), SITE(165109)), Value(25.0), Value(30.0)}; call(G.up3_5052, undefined, t255413, uint32_t(3)); });
}
// function 153770
Value w18264(const Call& c) { (void)c;     Value e_105682 = c[0]; 
return Value(({ double t255699 = ({ double t255698 = ({ Value t255695 = ({ const Value t255691 = e_105682; ({ const Value t255692[] = {TX(14444), TX(666)}; invoke(t255691, NM(54), SITE(165240), t255692, uint32_t(2)); }); }); (num(t255695) * num(({ const Value t255693 = e_105682; ({ const Value t255694[] = {Value(1.0), Value(8.0)}; invoke(t255693, NM(405), SITE(165241), t255694, uint32_t(2)); }); }))); }); (t255698 * num(({ const Value t255696 = e_105682; ({ const Value t255697[] = {Value(150.0), Value(270.0)}; invoke(t255696, NM(438), SITE(165242), t255697, uint32_t(2)); }); }))); }); (t255699 * (truthy(get(e_105682, NM(1841), SITE(165243))) ? 0.02 : 0.09)); }));
}
// function 153860
Value w18347(const Call& c) { (void)c;     Value e_105765 = c[0]; 
return Value((({ Value t256249 = ({ Value t256246 = get(e_105765, NM(352), SITE(165549)); add(t256246, Value((0.3 * num(get(e_105765, NM(732), SITE(165550)))))); }); (num(t256249) * num(({ const Value t256247 = e_105765; ({ const Value t256248[] = {TX(14451), TX(2185)}; invoke(t256247, NM(54), SITE(165551), t256248, uint32_t(2)); }); }))); }) * 1.1));
}
// spl 153989
Value w18395(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_105840 = c[0]; Value x_105841 = c[1]; Value z_105842 = c[2]; Value t256668 = c[3]; if (t256668.undef()) t256668 = Value(0.0); Value h4_105843 = t256668; 
Value e_105844 = get(self, NM(247), SITE(165830)); double d_105845 = Jmax(5.0, Jhypot({(num(x_105841) - num(get(self, NM(1864), SITE(165831)))), num(z_105842), num(h4_105843)})); double low9_105846 = (less(h4_105843, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t256677 = ({ double t256675 = ({ double t256674 = (num(L5_105840) - (20.0 * std::log10(d_105845))); (t256674 - (low9_105846 * Jmin(9.0, (d_105845 * (truthy(({ const Value t256673 = ({ const Value t256669 = get(e_105844, NM(3958), SITE(165832)); ({ const Value t256670[] = {TX(1996)}; invoke(t256669, NM(58), SITE(165833), t256670, uint32_t(1)); }); }); truthy(t256673) ? t256673 : ({ const Value t256671 = get(e_105844, NM(3958), SITE(165834)); ({ const Value t256672[] = {TX(8632)}; invoke(t256671, NM(58), SITE(165835), t256672, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t256675 - (truthy(get(e_105844, NM(3960), SITE(165836))) ? (Jmin(7.0, (1.5 + (d_105845 * 0.008))) * low9_105846) : 0.0)); }); (t256677 - (3.0 * num(({ const Value t256676[] = {Value(((num(get(e_105844, NM(302), SITE(165837))) - 4.0) / 8.0))}; call(G.lim4_5073, undefined, t256676, uint32_t(1)); })))); }));
}
// function 154144
Value w18412(const Call& c) { (void)c;   const Value r_105908 = c.fn->held_()[0];  Value k_105914 = c[0]; 
return Value(({ Value t256984 = ({ const Value t256982 = k_105914; ({ const Value t256983[] = {regex(TX(14493), ""), TX(2)}; invoke(t256982, NM(1642), SITE(166129), t256983, uint32_t(2)); }); }); equal(t256984, get(r_105908, NM(731), SITE(166130))); }));
}
// eddies 155251
Value w18540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_106390 = c[0]; Value seed2_106391 = c[1]; Value t258754 = c[2]; if (t258754.undef()) t258754 = Value(0.0); Value h4_106392 = t258754; 
Value t_106393 = get(self, NM(153), SITE(167883)); double n3_106394 = ({ double t258759 = ({ double t258757 = (std::sin(({ double t258755 = (num(t_106393) * 1.27); (t258755 + (num(seed2_106391) * 5.0)); })) * 0.4); (t258757 + (std::sin(({ double t258756 = (num(t_106393) * 3.1); (t258756 + (num(seed2_106391) * 11.0)); })) * 0.3)); }); (t258759 + (std::sin(({ double t258758 = (num(t_106393) * 0.43); (t258758 + (num(seed2_106391) * 2.0)); })) * 0.3)); });
return Value(Jpow(2.0, (({ double t258764 = Jmin(1.0, (num(d_106390) / 800.0)); (t258764 * (0.6 + (0.06 * Jmin(10.0, num(({ const Value t258763 = ({ Value t258761; t258761 = ({ const Value t258762 = get(get(self, NM(3992), SITE(167884)), NM(247), SITE(167885)); if (t258762.none()) goto L258760; get(t258762, NM(302), SITE(167886)); }); L258760: t258761; }); !t258763.none() ? t258763 : Value(3.0); })))))); }) * ((0.9 * n3_106394) - 0.35))));
}
// options 155918
Value w18602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_106704 = c[0]; 
const Value t259719 = get(self, NM(200), SITE(168765)); needObject(t259719); Value who3_106705 = get(t259719, NM(731), SITE(168766)); Value wild3_106706 = get(t259719, NM(604), SITE(168767));
(void)({ const Value t259720 = global(NM(51), SITE(168768)); ({ const Value t259721[] = {get(self, NM(200), SITE(168769)), o_106704}; invoke(t259720, NM(470), SITE(168770), t259721, uint32_t(2)); }); });
(void)({ Value t259723 = get(self, NM(200), SITE(168773)); ({ const double t259722 = (equal(get(get(self, NM(200), SITE(168771)), NM(731), SITE(168772)), Value(1.0)) ? 1.0 : 0.0); set(t259723, NM(731), Value(t259722), SITE(168774)); t259722; }); });
(void)({ const Value t259724 = self; invoke(t259724, NM(123), SITE(168775), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(200), SITE(168776)), NM(2467), SITE(168777)))) {
(void)({ const Value t259725 = self; invoke(t259725, NM(2551), SITE(168778), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t259726 = get(self, NM(2513), SITE(168779)); !truthy(t259726) ? t259726 : Value((!equal(who3_106705, get(get(self, NM(200), SITE(168780)), NM(731), SITE(168781))) || !equal(wild3_106706, get(get(self, NM(200), SITE(168782)), NM(604), SITE(168783))))); }))) {
(void)({ const Value t259727 = self; invoke(t259727, NM(775), SITE(168784), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 155987
Value w18618(const Call& c) { Globals& G = *now_; (void)c;   const Value t_106731 = c.fn->held_()[0]; const Value H6_106732 = c.fn->held_()[1];  Value c3_106740 = c[0]; 
return Value(!({ double t259849 = (num(t_106731) - num(element(H6_106732, get(c3_106740, NM(50), SITE(168896))))); (t259849 < G.EVENING_5124); }));
}
// function 156282
Value w18710(const Call& c) { (void)c;     Value x_106983 = c[0]; 
return (equal(Value(kindOf(x_106983)), TX(1863)) ? x_106983 : ({ Obj* t260514 = object(2); copyInto(t260514, x_106983); t260514->put(NM(2506), Value(0.63)); Value{t260514}; }));
}
// function 156608
Value w18736(const Call& c) { (void)c;     Value v_107088 = c[0]; 
return Value(!equal(v_107088, ({ 0.0; undefined; })));
}
// R5 156819
double f18745(Box* s2_107127) { 
return (num((s2_107127->v = Value(Jmod((num(s2_107127->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
// function 158471
Value w18921(const Call& c) { (void)c;     Value q2_108188 = c[0]; 
return element(q2_108188, 0.0);
}
// sweep 158497
Value w18927(const Call& c) { Globals& G = *now_; (void)c;     Value x_108201 = c[0]; Value q2_108202 = c[1]; Value X_108203 = c[2]; Value y_108204 = c[3]; Value z_108205 = c[4]; Value grey2_108206 = c[5]; Value t263661 = c[6]; if (t263661.undef()) t263661 = Value(1.0); Value draw4_108207 = t263661; 
double u_108208 = (num(z_108205) * 0.62); double a2_108210 = (num(z_108205) * 1.12); double gap3_108211 = Jmax(6.0, (num(z_108205) * 0.28)); Value n3_108212 = f18928(get(q2_108202, NM(4), SITE(172014)), z_108205, 600.0, x_108201); Value nu_108213 = f18928((truthy(call(G.mile_5162, undefined, nullptr, uint32_t(0))) ? TX(2888) : TX(664)), Value(u_108208), 500.0, x_108201); Value n22_108214 = (truthy(get(q2_108202, NM(538), SITE(172015))) ? f18928(TX(2881), z_108205, 600.0, x_108201) : Value(0.0)); Value W9_108215 = ({ Value t263663 = add(add(add(Value((a2_108210 + gap3_108211)), n3_108212), Value(3.0)), nu_108213); add(t263663, (truthy(get(q2_108202, NM(538), SITE(172017))) ? ({ Value t263662 = add(add(Value((num(z_108205) * 0.5)), n22_108214), Value(3.0)); add(t263662, f18928(get(q2_108202, NM(2005), SITE(172016)), Value(u_108208), 500.0, x_108201)); }) : Value(0.0))); });
if (!truthy(draw4_108207)) {
return W9_108215;
}
Value c2_108216 = ({ const Value t263664 = get(q2_108202, NM(160), SITE(172018)); truthy(t263664) ? t263664 : get(G.C_30, NM(39), SITE(172019)); }); Value g_108217 = ({ const Value t263665 = get(q2_108202, NM(160), SITE(172020)); truthy(t263665) ? t263665 : grey2_108206; });
if (!truthy(get(q2_108202, NM(115), SITE(172021)))) {
{
(void)({ Value t263667 = get(q2_108202, NM(153), SITE(172022)); Value t263668 = ({ const Value t263666[] = {Value((num(z_108205) * 0.8)), Value(600.0)}; call(G.F_31, undefined, t263666, uint32_t(2)); }); f4(x_108201, t263667, X_108203, y_108204, t263668, get(G.C_30, NM(39), SITE(172023)), TX(13)); });
(void)({ const Value t263669[] = {x_108201, get(q2_108202, NM(578), SITE(172024)), add(add(X_108203, ({ Value t263670 = get(q2_108202, NM(153), SITE(172025)); f18928(t263670, Value((num(z_108205) * 0.8)), 600.0, x_108201); })), Value(3.0)), y_108204, Value(u_108208), grey2_108206}; call(G.label_59, undefined, t263669, uint32_t(6)); });
return W9_108215;
}
}
(void)({ const Value t263671[] = {x_108201, X_108203, add(y_108204, Value(1.0)), Value(a2_108210), get(q2_108202, NM(115), SITE(172026)), get(q2_108202, NM(2002), SITE(172027)), c2_108216}; call(G.turn6_5175, undefined, t263671, uint32_t(7)); });
Value p_108218 = add(add(X_108203, Value(a2_108210)), Value(gap3_108211));
if (truthy(get(q2_108202, NM(578), SITE(172028)))) {
{
(void)({ Value t263673 = get(q2_108202, NM(153), SITE(172029)); Value t263674 = add(p_108218, n3_108212); f4(x_108201, t263673, t263674, y_108204, ({ const Value t263672[] = {z_108205, Value(600.0)}; call(G.F_31, undefined, t263672, uint32_t(2)); }), c2_108216, undefined); });
(void)({ const Value t263675[] = {x_108201, get(q2_108202, NM(578), SITE(172030)), add(add(p_108218, n3_108212), Value(3.0)), y_108204, Value(u_108208), g_108217}; call(G.label_59, undefined, t263675, uint32_t(6)); });
}
} else {
(void)({ Value t263677 = get(q2_108202, NM(153), SITE(172031)); Value t263678 = p_108218; f4(x_108201, t263677, t263678, y_108204, ({ const Value t263676[] = {z_108205, Value(600.0)}; call(G.F_31, undefined, t263676, uint32_t(2)); }), c2_108216, TX(13)); });
}
if (truthy(get(q2_108202, NM(2004), SITE(172032)))) {
{
(void)(p_108218 = ({ Value t263680 = p_108218; add(t263680, ({ Value t263679 = add(add(n3_108212, Value(3.0)), nu_108213); add(t263679, Value((num(z_108205) * 0.5))); })); }));
(void)({ Value t263682 = get(q2_108202, NM(2004), SITE(172033)); Value t263683 = add(p_108218, n22_108214); f4(x_108201, t263682, t263683, y_108204, ({ const Value t263681[] = {z_108205, Value(600.0)}; call(G.F_31, undefined, t263681, uint32_t(2)); }), c2_108216, undefined); });
(void)({ const Value t263684[] = {x_108201, get(q2_108202, NM(2005), SITE(172034)), add(add(p_108218, n22_108214), Value(3.0)), y_108204, Value(u_108208), g_108217}; call(G.label_59, undefined, t263684, uint32_t(6)); });
}
}
return W9_108215;
}
// constructor 158927
Value w18952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t263866 = c[0]; if (t263866.undef()) t263866 = Value(object()); Value o_108301 = t263866; 
(void)({ const Value t263867 = self; ({ const Value t263868[] = {o_108301}; invoke(t263867, NM(1912), SITE(172217), t263868, uint32_t(1)); }); });
(void)({ const Value t263869 = self; invoke(t263869, NM(1354), SITE(172218), nullptr, uint32_t(0)); });
return self;
}
// eye5 159254
double f18981(double x_108444, double dir_108440, double way4_108439, Value goes2_108438) { Globals& G = *now_; 
double e_108445 = ((x_108444 * dir_108440) + (way4_108439 * G.EYE6_5201));
return f18980(Value(((((x_108444 * dir_108440) < 22.0) ? Jmin(e_108445, num(get(G.STOP_824, NM(543), SITE(172723)))) : e_108445) * dir_108440)), goes2_108438);
}
// constructor 160219
Value w19057(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t265671 = self; invoke(t265671, NM(1354), SITE(174000), nullptr, uint32_t(0)); });
return self;
}
// draw4 161510
Value f19177(Value P15_109390, Value X_109391, Value Y_109392, Value x_109233, Value soft9_109258) { 
(void)({ const Value t268060 = x_109233; invoke(t268060, NM(35), SITE(176893), nullptr, uint32_t(0)); });
(void)({ const Value t268061 = soft9_109258; set(x_109233, NM(179), t268061, SITE(176894)); t268061; });
(void)({ const double t268062 = 1.2; set(x_109233, NM(183), Value(t268062), SITE(176895)); t268062; });
(void)({ const Value t268063 = TX(91); set(x_109233, NM(177), t268063, SITE(176896)); t268063; });
(void)({ const Value t268064 = x_109233; invoke(t268064, NM(180), SITE(176897), nullptr, uint32_t(0)); });
(void)({ const Value t268065 = P15_109390; ({ const Value t268066[] = {Value(function(w19178, "", 2, {x_109233, X_109391, Y_109392}, 2))}; invoke(t268065, NM(21), SITE(176898), t268066, uint32_t(1)); }); });
(void)({ const Value t268067 = x_109233; invoke(t268067, NM(184), SITE(176899), nullptr, uint32_t(0)); });
(void)({ const Value t268068 = x_109233; invoke(t268068, NM(40), SITE(176900), nullptr, uint32_t(0)); });
return undefined;
}
// put7 161675
Value f19199(double y2_109465, Value L5_109466, Value L0__109467, Value L0_109287, double e_109260, Value x_109233, Value at18_109462, Value soft9_109258, Value range3_109293, Box* pour_109275, Box* fuel2_109276, Box* level2_109278) { if (missing(L0__109467)) L0__109467 = L0_109287; 
double W0_109468 = (e_109260 - num(L0__109467)); double air_109470 = (truthy(at18_109462) ? 5.0 : 11.0);
while ((less(lengthOf(L5_109466, SITE(176969)), Value(1.0), 1) && less(f19201(L5_109466, air_109470, x_109233), Value(W0_109468), 1))) {
{
Box* k_109478 = box(Value(0.0));
(void)({ const Value t268167 = L5_109466; ({ const Value t268168[] = {Value(function(w19203, "", 2, {L5_109466, Value(reinterpret_cast<uint64_t>(k_109478), 0)}, 2))}; invoke(t268167, NM(21), SITE(176970), t268168, uint32_t(1)); }); });
(void)({ const Value t268169 = L5_109466; ({ const Value t268170[] = {k_109478->v, Value(1.0)}; invoke(t268169, NM(344), SITE(176971), t268170, uint32_t(2)); }); });
}
}
double n3_109472 = (num(lengthOf(L5_109466, SITE(176972))) - 1.0); double gap3_109473 = (truthy(n3_109472) ? ((W0_109468 - num(({ const Value t268171 = L5_109466; ({ const Value t268172[] = {Value(function(w19204, "", 2, {x_109233}, 2)), Value(0.0)}; invoke(t268171, NM(429), SITE(176973), t268172, uint32_t(2)); }); }))) / n3_109472) : 0.0);
Box* X_109474 = box(L0__109467);
(void)({ const Value t268173 = L5_109466; ({ const Value t268174[] = {Value(function(w19205, "", 2, {soft9_109258, x_109233, Value(n3_109472), range3_109293, Value(e_109260), Value(y2_109465), Value(reinterpret_cast<uint64_t>(X_109474), 0), Value(reinterpret_cast<uint64_t>(pour_109275), 0), Value(reinterpret_cast<uint64_t>(fuel2_109276), 0), Value(reinterpret_cast<uint64_t>(level2_109278), 0), L5_109466, Value(gap3_109473)}, 2))}; invoke(t268173, NM(21), SITE(176974), t268174, uint32_t(1)); }); });
return undefined;
}
// wave 162049
Value w19229(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value B13_109585 = c[0]; Value o_109586 = c[1]; Value d_109587 = c[2]; 
Value a2_109588 = element(B13_109585, o_109586); Value b_109589 = element(B13_109585, add(o_109586, Value((2.0 * num(d_109587))))); Value c2_109590 = element(B13_109585, add(o_109586, Value((4.0 * num(d_109587))))); Value e_109591 = element(B13_109585, add(o_109586, Value((6.0 * num(d_109587))))); Value f3_109592 = add(a2_109588, c2_109590); double g_109593 = (num(a2_109588) - num(c2_109590)); Value h4_109594 = add(b_109589, e_109591); double i_109595 = (((num(b_109589) - num(e_109591)) * 1.414213562) - num(h4_109594)); Value t0_109596 = add(f3_109592, h4_109594); double t3_109597 = (num(f3_109592) - num(h4_109594)); double t1_109598 = (g_109593 + i_109595); double t2_109599 = (g_109593 - i_109595);
Value p_109600 = element(B13_109585, add(o_109586, d_109587)); Value q2_109601 = element(B13_109585, add(o_109586, Value((3.0 * num(d_109587))))); Value r_109602 = element(B13_109585, add(o_109586, Value((5.0 * num(d_109587))))); Value s2_109603 = element(B13_109585, add(o_109586, Value((7.0 * num(d_109587))))); Value z13_109604 = add(r_109602, q2_109601); double z10_109605 = (num(r_109602) - num(q2_109601)); Value z11_109606 = add(p_109600, s2_109603); double z12_109607 = (num(p_109600) - num(s2_109603)); Value t7_109608 = add(z11_109606, z13_109604); double z5_109609 = ((z10_109605 + z12_109607) * 1.847759065); double t6_109610 = ((z5_109609 - (z10_109605 * 2.61312593)) - num(t7_109608)); double t5_109611 = (((num(z11_109606) - num(z13_109604)) * 1.414213562) - t6_109610); double t4_109612 = ((z5_109609 - (z12_109607 * 1.0823922)) - t5_109611);
(void)({ const Value t268430 = add(t0_109596, t7_109608); put(B13_109585, o_109586, t268430); t268430; });
(void)({ Value t268432 = add(o_109586, Value((7.0 * num(d_109587)))); ({ const double t268431 = (num(t0_109596) - num(t7_109608)); put(B13_109585, t268432, Value(t268431)); t268431; }); });
(void)({ const double t268433 = (t1_109598 + t6_109610); put(B13_109585, add(o_109586, d_109587), Value(t268433)); t268433; });
(void)({ const double t268434 = (t1_109598 - t6_109610); put(B13_109585, add(o_109586, Value((6.0 * num(d_109587)))), Value(t268434)); t268434; });
(void)({ const double t268435 = (t2_109599 + t5_109611); put(B13_109585, add(o_109586, Value((2.0 * num(d_109587)))), Value(t268435)); t268435; });
(void)({ const double t268436 = (t2_109599 - t5_109611); put(B13_109585, add(o_109586, Value((5.0 * num(d_109587)))), Value(t268436)); t268436; });
(void)({ const double t268437 = (t3_109597 + t4_109612); put(B13_109585, add(o_109586, Value((3.0 * num(d_109587)))), Value(t268437)); t268437; });
(void)({ const double t268438 = (t3_109597 - t4_109612); put(B13_109585, add(o_109586, Value((4.0 * num(d_109587)))), Value(t268438)); t268438; });
return undefined;
}
// function 162798
Value w19317(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* hit3_109951 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value b_109953 = c[0]; Value i_109954 = c[1]; 
if (truthy(({ const Value t269380 = get(b_109953, NM(2950), SITE(178018)); truthy(t269380) ? t269380 : Value(({ Value t269379 = get(b_109953, NM(536), SITE(178019)); less(t269379, Value(G.ON2_5307), 1); })); }))) {
{
if (!truthy(element(get(get(self, NM(119), SITE(178020)), NM(127), SITE(178021)), i_109954))) {
(void)({ Value t269381 = hit3_109951->v; if (!truthy(t269381)) { t269381 = add(TX(250), i_109954); hit3_109951->v = t269381; } t269381; });
}
}
} else {
(void)({ const bool t269382 = false; put(get(get(self, NM(119), SITE(178022)), NM(127), SITE(178023)), i_109954, Value(t269382)); t269382; });
}
return undefined;
}
// ask 165582
Value w19567(const Call& c) { Globals& G = *now_; (void)c;      
return listed({TX(15413), listed({listed({TX(3194), TX(15414), glue({({ const Value t271220[] = {G.FOOT4_5406}; call(G.cap2_5408, undefined, t271220, uint32_t(1)); }), TX(2852)})}), listed({TX(2586), TX(15210), TX(15415)})})});
}
// jobName 167111
Value w19872(const Call& c) { Globals& G = *now_; (void)c;     Value j_111165 = c[0]; 
return (equal(get(j_111165, NM(164), SITE(180541)), TX(2649)) ? glue({TX(15936), ({ const Value t271850[] = {get(j_111165, NM(141), SITE(180537))}; call(G.a_5481, undefined, t271850, uint32_t(1)); })}) : glue({TX(15937), get(j_111165, NM(116), SITE(180538)), TX(3412), ({ const Value t271851[] = {get(({ Value t271852 = G.RIVALS_5516; element(t271852, get(j_111165, NM(1866), SITE(180539))); }), NM(146), SITE(180540))}; call(G.short_5612, undefined, t271851, uint32_t(1)); })}));
}
// function 167298
Value w19876(const Call& c) { (void)c;     Value q2_111169 = c[0]; 
return Value(!equal(get(q2_111169, NM(164), SITE(180548)), TX(669)));
}
// ok 167470
Value w19911(const Call& c) { (void)c;     Value s2_111224 = c[0]; 
return ({ const Value t271938 = get(s2_111224, NM(1503), SITE(180625)); ({ const Value t271939[] = {Value(function(w19912, "", 1, {}, 2))}; invoke(t271938, NM(56), SITE(180626), t271939, uint32_t(1)); }); });
}
// look 167807
Value w20028(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111376 = c[0]; Value id_111377 = c[1]; 
(void)({ const Value t272395[] = {s2_111376}; call(G.free2_5640, undefined, t272395, uint32_t(1)); });
Value c2_111378 = ({ const Value t272396[] = {s2_111376, id_111377}; call(G.own8_5567, undefined, t272396, uint32_t(2)); });
(void)({ const Value t272397[] = {({ const Value t272401 = ({ const Value t272398 = c2_111378; !truthy(t272398) ? t272398 : Value(!truthy(get(c2_111378, NM(2092), SITE(180979)))); }); !truthy(t272401) ? t272401 : Value(({ Value t272400 = get(c2_111378, NM(590), SITE(180980)); less(t272400, ({ const Value t272399[] = {s2_111376}; call(G.stamp2_5566, undefined, t272399, uint32_t(1)); }), 2); })); }), TX(3048)}; call(G.need2_5639, undefined, t272397, uint32_t(2)); });
if (truthy(get(c2_111378, NM(2105), SITE(180981)))) {
{
(void)({ const Value t272402 = G.W8_5718; ({ const Value t272403[] = {s2_111376, c2_111378, TX(3141)}; invoke(t272402, NM(2082), SITE(180982), t272403, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t272404[] = {s2_111376}; call(G.evening_5641, undefined, t272404, uint32_t(1)); });
(void)({ const Value t272405[] = {c2_111378, Value(0.05)}; call(G.learn_5585, undefined, t272405, uint32_t(2)); });
double n3_111379 = 0.0;
for (Walk t272406(get(c2_111378, NM(2090), SITE(180983))); t272406.next();) { Value x_111380 = t272406.now();
{
if (truthy(({ const bool t272408 = !truthy(get(x_111380, NM(2074), SITE(180984))); !t272408 ? Value(t272408) : ({ const Value t272407[] = {c2_111378, x_111380}; call(G.plain10_5594, undefined, t272407, uint32_t(2)); }); }))) {
{
(void)({ const bool t272409 = true; set(x_111380, NM(2074), Value(t272409), SITE(180985)); t272409; });
(n3_111379 = (n3_111379 + 1.0));
}
}
if (truthy(({ const Value t272410 = get(x_111380, NM(2074), SITE(180986)); !truthy(t272410) ? t272410 : Value(!truthy(get(x_111380, NM(774), SITE(180987)))); }))) {
{
(void)({ const Value t272414 = ({ const Value t272411[] = {({ Value t272413 = add(({ const Value t272412 = get(x_111380, NM(146), SITE(180988)); truthy(t272412) ? t272412 : Value(0.0); }), Value(0.1)); add(t272413, Value(((0.5 * num(get(c2_111378, NM(2145), SITE(180989)))) / 100.0))); })}; call(G.r2_5449, undefined, t272411, uint32_t(1)); }); set(x_111380, NM(146), t272414, SITE(180990)); t272414; });
if ((less(get(c2_111378, NM(2145), SITE(180991)), Value(70.0), 3) || less(get(x_111380, NM(146), SITE(180992)), Value(1.0), 3))) {
{
(void)({ const bool t272415 = true; set(x_111380, NM(774), Value(t272415), SITE(180993)); t272415; });
(n3_111379 = (n3_111379 + 1.0));
}
}
}
}
}
}
(void)({ const Value t272417 = ({ const Value t272416[] = {s2_111376}; call(G.stamp2_5566, undefined, t272416, uint32_t(1)); }); set(c2_111378, NM(2100), t272417, SITE(180994)); t272417; });
if (truthy(n3_111379)) {
(void)({ const Value t272418[] = {s2_111376, glue({TX(16050), ({ const Value t272419[] = {get(c2_111378, NM(141), SITE(180995))}; call(G.the_5473, undefined, t272419, uint32_t(1)); }), TX(3001), ({ const Value t272426 = ({ const Value t272424 = ({ const Value t272422 = ({ const Value t272420 = get(c2_111378, NM(2090), SITE(180996)); ({ const Value t272421[] = {Value(function(w20029, "", 1, {}, 2))}; invoke(t272420, NM(53), SITE(180997), t272421, uint32_t(1)); }); }); ({ const Value t272423[] = {Value(function(w20030, "", 1, {s2_111376, c2_111378}, 2))}; invoke(t272422, NM(16), SITE(180998), t272423, uint32_t(1)); }); }); ({ const Value t272425[] = {Value((-2.0))}; invoke(t272424, NM(232), SITE(180999), t272425, uint32_t(1)); }); }); ({ const Value t272427[] = {TX(235)}; invoke(t272426, NM(17), SITE(181000), t272427, uint32_t(1)); }); })})}; call(G.note_5529, undefined, t272418, uint32_t(2)); });
}
return undefined;
}
// finalName 168416
Value w20098(const Call& c) { Globals& G = *now_; (void)c;     Value i_111576 = c[0]; Value f3_111577 = c[1]; 
Value w_111578 = (truthy(({ const Value t273251[] = {i_111576}; call(G.bikey_5477, undefined, t273251, uint32_t(1)); })) ? (equal(({ const Value t273250[] = {i_111576}; call(G.bodyOf_123, undefined, t273250, uint32_t(1)); }), Value(12.0)) ? TX(16206) : TX(16207)) : TX(2));
return (truthy(w_111578) ? element(made(SHAPE(2746), {add(TX(16208), w_111578), add(TX(16209), w_111578), add(TX(16210), w_111578)}), f3_111577) : element(made(SHAPE(2746), {TX(16211), TX(16212), TX(16213)}), f3_111577));
}
// NOTYOURS 169330
Value w20141(const Call& c) { (void)c;     Value c2_111667 = c[0]; 
return (equal(get(c2_111667, NM(2285), SITE(181772)), TX(2557)) ? TX(16241) : TX(16242));
}
// function 169588
Value w20195(const Call& c) { (void)c;     Value x_111769 = c[0]; 
return element(x_111769, 1.0);
}
// slip 169661
Value w20221(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111842 = c[0]; 
Value p_111843 = get(s2_111842, NM(2166), SITE(182551));
if (truthy(get(p_111843, NM(456), SITE(182552)))) {
return made(SHAPE(2784), {TX(2987), get(p_111843, NM(65), SITE(182553)), ({ const Value t274156 = ({ const Value t274154 = ({ Arr* t274150 = array(2); t274150->push(({ Value t274152; t274152 = ({ const Value t274153 = get(p_111843, NM(2277), SITE(182554)); if (t274153.none()) goto L274151; get(t274153, NM(153), SITE(182555)); }); L274151: t274152; })); spread(t274150, get(p_111843, NM(276), SITE(182556))); Value{t274150}; }); ({ const Value t274155[] = {global(NM(540), SITE(182557))}; invoke(t274154, NM(53), SITE(182558), t274155, uint32_t(1)); }); }); ({ const Value t274157[] = {TX(235)}; invoke(t274156, NM(17), SITE(182559), t274157, uint32_t(1)); }); }), (looseEqual(get(p_111843, NM(2145), SITE(182562)), null) ? null : made(SHAPE(2785), {get(p_111843, NM(2145), SITE(182560)), get(p_111843, NM(2276), SITE(182561))})), ({ Arr* t274158 = array(4); t274158->push(listed({TX(16473), ({ const Value t274159[] = {get(p_111843, NM(363), SITE(182563))}; call(G.kms_5707, undefined, t274159, uint32_t(1)); })})); spread(t274158, (truthy(get(p_111843, NM(329), SITE(182568))) ? listed({listed({TX(16474), ({ const Value t274160[] = {get(p_111843, NM(329), SITE(182564))}; call(G.kms_5707, undefined, t274160, uint32_t(1)); })})}) : (({ Value t274162 = get(p_111843, NM(111), SITE(182566)); less(t274162, add(get(p_111843, NM(363), SITE(182567)), Value(0.5)), 1); }) ? listed({listed({TX(16475), ({ const Value t274161[] = {get(p_111843, NM(111), SITE(182565))}; call(G.kms_5707, undefined, t274161, uint32_t(1)); })})}) : Value(array())))); spread(t274158, ({ const Value t274164 = ({ const Value t274163 = get(p_111843, NM(2199), SITE(182569)); truthy(t274163) ? t274163 : Value(array()); }); ({ const Value t274165[] = {Value(function(w20222, "", 1, {}, 2))}; invoke(t274164, NM(16), SITE(182570), t274165, uint32_t(1)); }); })); spread(t274158, (truthy(({ const Value t274168 = get(p_111843, NM(2108), SITE(182574)); !truthy(t274168) ? t274168 : Value(!looseEqual(get(p_111843, NM(2145), SITE(182575)), null)); })) ? listed({listed({TX(16469), ({ const Value t274166[] = {get(p_111843, NM(2108), SITE(182571))}; call(G.kms_5707, undefined, t274166, uint32_t(1)); })}), listed({TX(16476), (truthy(get(p_111843, NM(741), SITE(182573))) ? add(TX(5056), ({ const Value t274167[] = {get(p_111843, NM(741), SITE(182572))}; call(G.money_5452, undefined, t274167, uint32_t(1)); })) : TX(16477))})}) : Value(array()))); Value{t274158}; }), get(p_111843, NM(1295), SITE(182576)), ({ const Value t274169 = G.ROADDO_5593; ({ const Value t274170[] = {Value(function(w20223, "", 1, {p_111843}, 2))}; invoke(t274169, NM(16), SITE(182577), t274170, uint32_t(1)); }); }), listed({made(SHAPE(817), {TX(2), TX(2), listed({({ const Value t274171[] = {(truthy(get(p_111843, NM(2170), SITE(182578))) ? TX(16478) : TX(3304)), listed({TX(2519)}), made(SHAPE(870), {Value(true)})}; call(G.ch_5709, undefined, t274171, uint32_t(3)); })})})})});
}
return made(SHAPE(2786), {TX(2987), (truthy(get(p_111843, NM(2211), SITE(182580))) ? TX(16479) : get(p_111843, NM(65), SITE(182579))), ({ const Value t274175 = ({ const Value t274173 = ({ Arr* t274172 = array(2); t274172->push(get(p_111843, NM(2324), SITE(182581))); spread(t274172, get(p_111843, NM(1839), SITE(182582))); Value{t274172}; }); ({ const Value t274174[] = {global(NM(540), SITE(182583))}; invoke(t274173, NM(53), SITE(182584), t274174, uint32_t(1)); }); }); ({ const Value t274176[] = {TX(235)}; invoke(t274175, NM(17), SITE(182585), t274176, uint32_t(1)); }); }), ({ Arr* t274177 = array(2); spread(t274177, ({ const Value t274179 = ({ const Value t274178 = get(p_111843, NM(2199), SITE(182586)); truthy(t274178) ? t274178 : Value(array()); }); ({ const Value t274180[] = {Value(function(w20224, "", 1, {}, 2))}; invoke(t274179, NM(16), SITE(182587), t274180, uint32_t(1)); }); })); spread(t274177, (less(({ Value t274186; t274186 = ({ const Value t274187 = get(p_111843, NM(2199), SITE(182590)); if (t274187.none()) goto L274185; lengthOf(t274187, SITE(182591)); }); L274185: t274186; }), Value(1.0), 1) ? listed({listed({TX(16480), ({ const Value t274181[] = {({ const Value t274182[] = {({ const Value t274183 = get(p_111843, NM(2199), SITE(182588)); ({ const Value t274184[] = {Value(function(w20225, "", 1, {}, 2))}; invoke(t274183, NM(16), SITE(182589), t274184, uint32_t(1)); }); })}; call(G.sum3_5451, undefined, t274182, uint32_t(1)); })}; call(G.plus_5531, undefined, t274181, uint32_t(1)); })})}) : Value(array()))); Value{t274177}; }), get(p_111843, NM(2091), SITE(182592)), listed({made(SHAPE(817), {TX(2), ({ const Value t274193 = ({ Value t274189; t274189 = ({ const Value t274192 = ({ const Value t274190 = get(s2_111842, NM(2239), SITE(182593)); ({ const Value t274191[] = {Value((-1.0))}; invoke(t274190, NM(54), SITE(182594), t274191, uint32_t(1)); }); }); if (t274192.none()) goto L274188; get(t274192, NM(153), SITE(182595)); }); L274188: t274189; }); truthy(t274193) ? t274193 : TX(2); }), listed({({ const Value t274194[] = {TX(3304), listed({TX(2519)}), made(SHAPE(870), {Value(true)})}; call(G.ch_5709, undefined, t274194, uint32_t(3)); })})})})});
}
// function 169699
Value w20257(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_111871 = c.fn->held_()[0];  Value p_111909 = c[0]; 
return ({ const Value t274570 = element(G.PARTS2_5644, p_111909); ({ const Value t274571[] = {get(c2_111871, NM(141), SITE(182957))}; invoke(t274570, NM(2931), SITE(182958), t274571, uint32_t(1)); }); });
}
// function 170855
Value w20454(const Call& c) { Globals& G = *now_; (void)c;   const double u_112320 = num(c.fn->held_()[0]);  Value p_112323 = c[0]; 
if ((u_112320 < 0.52)) {
(void)({ const Value t275768 = p_112323; ({ const Value t275769[] = {Value(0.0), Value((0.16 - ((4.9 * u_112320) * u_112320))), Value(0.008), Value(0.014), TX(16765), Value(0.0)}; invoke(t275768, NM(247), SITE(184430), t275769, uint32_t(6)); }); });
} else {
if ((u_112320 < 1.1)) {
{
double f3_112324 = ((u_112320 - 0.52) / 0.58);
(void)({ const Value t275770 = p_112323; ({ const Value t275771[] = {Value(0.0), Value(((-G.DEEP5_5744) + 0.2)), Value((0.12 * f3_112324)), Value((0.02 * f3_112324)), Value(0.0), glue({TX(16766), Value((0.6 * (1.0 - f3_112324))), TX(22)})}; invoke(t275770, NM(247), SITE(184431), t275771, uint32_t(6)); }); });
}
}
}
return undefined;
}
// still 170875
Value w20462(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_7976;
}
// host 171463
Value w20550(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_5803;
}
// slung 172455
Value w20671(const Call& c) { (void)c;     Value G21_112876 = c[0]; Value i_112877 = c[1]; Value y_112878 = c[2]; Value x_112879 = c[3]; Value H6_112880 = c[4]; Value t_112881 = c[5]; Value pull2_112882 = c[6]; Value t277148 = c[7]; if (t277148.undef()) t277148 = Value(object()); Value s2_112883 = t277148; Value t277149 = c[8]; if (t277149.undef()) t277149 = Value(1.0); Value d_112884 = t277149; 
return Value(function(w20672, "", 1, {y_112878, H6_112880, i_112877, G21_112876, x_112879, t_112881, pull2_112882, d_112884, s2_112883}, 2));
}
// function 172572
Value w20700(const Call& c) { (void)c;   const double u_112938 = num(c.fn->held_()[0]);  Value p3_112941 = c[0]; 
(void)({ const Value t277310 = p3_112941; ({ const Value t277311[] = {Value((-0.05)), Value(0.0), Value(0.1), Value((0.1 * u_112938)), TX(16829)}; invoke(t277310, NM(158), SITE(185646), t277311, uint32_t(5)); }); });
{ double n3_112942 = 0.0;
for (; (n3_112942 < 4.0); (n3_112942 = (n3_112942 + 1.0))) {
(void)({ const Value t277313 = p3_112941; ({ const Value t277314[] = {listed({listed({Value((-0.055)), Value((0.015 + ((n3_112942 * 0.022) * u_112938)))}), listed({Value(0.055), Value((0.015 + ((n3_112942 * 0.022) * u_112938)))})}), TX(1771), Value(0.006)}; invoke(t277313, NM(204), SITE(185647), t277314, uint32_t(3)); }); });
} }
return undefined;
}
// function 173305
Value w20827(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113142 = c[0]; 
return ({ const Value t277864[] = {p3_113142, Value(0.14), TX(4351)}; call(G.spanner_1921, undefined, t277864, uint32_t(3)); });
}
// rest 174207
Value w20958(const Call& c) { (void)c;      
return Value(0.0);
}
// function 174612
Value w21007(const Call& c) { (void)c;     Value p2_113611 = c[0]; 
(void)({ const Value t279309 = p2_113611; ({ const Value t279310[] = {Value(0.0), Value(0.0), Value(0.7), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t279309, NM(240), SITE(187054), t279310, uint32_t(5)); }); });
(void)({ const Value t279311 = p2_113611; ({ const Value t279312[] = {Value(0.0), Value(0.0), Value(0.15), TX(4374), Value(0.0)}; invoke(t279311, NM(143), SITE(187055), t279312, uint32_t(5)); }); });
return undefined;
}
// function 176248
Value w21129(const Call& c) { (void)c;     Value p2_113935 = c[0]; 
return ({ const Value t279880 = p2_113935; ({ const Value t279881[] = {Value(0.0), Value(0.004), Value(0.035), Value(0.016), TX(7490), Value(1.0), Value(0.004)}; invoke(t279880, NM(158), SITE(187385), t279881, uint32_t(7)); }); });
}
// function 176299
Value w21142(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113972 = c[0]; 
return ({ const Value t279980[] = {p2_113972}; call(G.creeper_1902, undefined, t279980, uint32_t(1)); });
}
// function 176579
Value w21228(const Call& c) { (void)c;     Value q2_114224 = c[0]; 
return listed({q2_114224, TX(4206), Value((-3.0)), Value(0.15)});
}
// function 176596
Value w21240(const Call& c) { (void)c;     Value c2_114234 = c[0]; 
return get(c2_114234, NM(1250), SITE(187999));
}
// tone2 176694
Value w21257(const Call& c) { Globals& G = *now_; (void)c;     Value room9_114252 = c[0]; 
return get(({ const Value t280646 = ({ const Value t280645 = element(G.ROOMS4_6040, room9_114252); truthy(t280645) ? t280645 : ({ Value t280644 = G.ROOMS4_6040; element(t280644, element(G.SAME2_6038, room9_114252)); }); }); truthy(t280646) ? t280646 : get(G.ROOMS4_6040, NM(1527), SITE(188004)); }), NM(313), SITE(188005));
}
// clock4 176904
Value w21278(const Call& c) { (void)c;      
return Value((num(({ const Value t280942 = global(NM(585), SITE(188275)); invoke(t280942, NM(586), SITE(188276), nullptr, uint32_t(0)); })) / 1000.0));
}
// ctx 177553
Value w21357(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return made(SHAPE(2932), {get(self, NM(483), SITE(189121)), get(self, NM(468), SITE(189122)), get(get(self, NM(188), SITE(189123)), NM(146), SITE(189124)), ({ const Value t281812 = get(get(self, NM(763), SITE(189125)), NM(1185), SITE(189126)); truthy(t281812) ? t281812 : Value(0.0); }), get(get(self, NM(188), SITE(189127)), NM(1081), SITE(189128))});
}
// pushed2 178371
Value w21518(const Call& c) { (void)c;     Value G21_115003 = c[0]; 
return get(G21_115003, NM(93), SITE(190458));
}
// function 178637
Value w21549(const Call& c) { Globals& G = *now_; (void)c;   const double w_115078 = num(c.fn->held_()[0]); const double l_115077 = num(c.fn->held_()[1]);  Value p3_115079 = c[0]; 
return ({ const Value t283320 = p3_115079; ({ const Value t283321[] = {Value(0.0), Value(((-w_115078) / 2.0)), Value(l_115077), Value(w_115078), TX(4414), G.INK16_6107, Value((w_115078 / 2.0))}; invoke(t283320, NM(158), SITE(190548), t283321, uint32_t(7)); }); });
}
// function 179583
Value w21691(const Call& c) { (void)c;     Value p2_115626 = c[0]; 
return ({ const Value t284719 = p2_115626; ({ const Value t284720[] = {Value(0.0), Value((-1.1)), Value(1.1), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.5), Value(0.6)}; invoke(t284719, NM(240), SITE(191416), t284720, uint32_t(6)); }); });
}
// quiet 179802
Value w21720(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t284935; t284935 = ({ const Value t284936 = get(get(self, NM(3778), SITE(191605)), NM(1075), SITE(191606)); if (t284936.none()) goto L284934; invoke(t284936, NM(4289), SITE(191607), nullptr, uint32_t(0)); }); L284934: t284935; });
if (truthy(get(self, NM(2093), SITE(191608)))) {
{
(void)({ const Value t284937 = null; set(self, NM(2093), t284937, SITE(191609)); t284937; });
(void)({ Value t284939; t284939 = ({ const Value t284940 = get(get(self, NM(3778), SITE(191610)), NM(1101), SITE(191611)); if (t284940.none()) goto L284938; invoke(t284940, NM(1010), SITE(191612), nullptr, uint32_t(0)); }); L284938: t284939; });
}
}
return undefined;
}
// stacks 180956
Value w21864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_116337 = c[0]; Value q2_116338 = c[1]; 
double many4_116339 = Jmin(3.0, std::floor((num(get(q2_116338, NM(2464), SITE(193051))) / 10.0))); double few2_116340 = Jmod(num(get(q2_116338, NM(2464), SITE(193052))), 10.0);
{ double i_116341 = 0.0;
for (; (i_116341 < many4_116339); (i_116341 = (i_116341 + 1.0))) {
{
if (!truthy(i_116341)) {
(void)({ const Value t286645 = p_116337; ({ const Value t286646[] = {Value(0.295), Value(0.0), Value(function(w21865, "", 1, {}, 2))}; invoke(t286645, NM(419), SITE(193053), t286646, uint32_t(3)); }); });
}
(void)({ const Value t286647 = self; ({ const Value t286648[] = {p_116337, Value((0.295 + ((num(({ const Value t286649[] = {Value(4.0), Value(i_116341)}; call(G.hash_264, undefined, t286649, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_116341 * 0.07))}; invoke(t286647, NM(1109), SITE(193054), t286648, uint32_t(3)); }); });
}
} }
for (Walk t286650(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few2_116340 - 5.0)))}), listed({Value((0.53 - ((few2_116340 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few2_116340))})})); t286650.next();) { const Value t286651 = listOf(t286650.now()); Value a2_116343 = element(t286651, 0.0); Value f3_116344 = element(t286651, 1.0); Value n3_116345 = element(t286651, 2.0);
{
if (truthy(n3_116345)) {
(void)({ const Value t286652 = p_116337; ({ const Value t286653[] = {a2_116343, Value(0.0), Value(function(w21866, "", 1, {}, 2))}; invoke(t286652, NM(419), SITE(193055), t286653, uint32_t(3)); }); });
}
{ double i_116347 = 0.0;
for (; less(Value(i_116347), n3_116345, 0); (i_116347 = (i_116347 + 1.0))) {
(void)({ const Value t286655 = self; ({ const Value t286656[] = {p_116337, add(a2_116343, Value(((num(({ const Value t286657[] = {Value(3.0), add(Value(i_116347), f3_116344)}; call(G.hash_264, undefined, t286657, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_116347 * 0.021)), add(Value(i_116347), f3_116344)}; invoke(t286655, NM(169), SITE(193056), t286656, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 180977
Value w21870(const Call& c) { (void)c;   const Value tip2_116359 = c.fn->held_()[0];  Value p2_116364 = c[0]; 
return ({ const Value t286693 = p2_116364; ({ const Value t286694[] = {Value((num(tip2_116359) * 0.1)), Value((0.11 + (0.03 * num(tip2_116359)))), Value(0.5), Value(0.009)}; invoke(t286693, NM(341), SITE(193076), t286694, uint32_t(4)); }); });
}
// shine 181375
Value w21917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_116586 = c[0]; 
return (less(u_116586, Value(0.0), 0) ? Value(0.0) : ({ const Value t287247 = global(NM(14), SITE(193452)); ({ Arr* t287248 = array(2); t287248->push(Value(0.0)); spread(t287248, ({ const Value t287249 = G.FIRE_6259; ({ const Value t287250[] = {Value(function(w21918, "", 1, {u_116586}, 2))}; invoke(t287249, NM(16), SITE(193453), t287250, uint32_t(1)); }); })); const Value t287248r = invoke(t287247, NM(251), SITE(193454), t287248->a, uint32_t(t287248->n)); keep(t287248); t287248r; }); }));
}
// function 181785
Value w21972(const Call& c) { Globals& G = *now_; (void)c;     Value p2_116834 = c[0]; 
(void)({ const Value t287838 = p2_116834; ({ const Value t287839[] = {Value((-0.13)), Value((-0.045)), Value(0.22), Value(0.12), TX(17904), G.INK21_6263, Value(0.004)}; invoke(t287838, NM(158), SITE(193681), t287839, uint32_t(7)); }); });
(void)({ const Value t287840 = p2_116834; ({ const Value t287841[] = {listed({listed({Value((-0.13)), Value(0.075)}), listed({Value(0.09), Value(0.075)}), listed({Value((-0.02)), Value(0.01)})}), TX(17905)}; invoke(t287840, NM(254), SITE(193682), t287841, uint32_t(2)); }); });
return undefined;
}
// back 181929
Value w22000(const Call& c) { Globals& G = *now_; (void)c;     Value p_116892 = c[0]; Value w_116893 = c[1]; Value h4_116894 = c[2]; 
return ({ const Value t287969[] = {p_116892, w_116893, h4_116894, made(SHAPE(3012), {listed({listed({Value(2.0), Value(1.2)})}), listed({Value(5.9)})})}; call(G.fore_6289, undefined, t287969, uint32_t(4)); });
}
// van 182449
Value w22086(const Call& c) { (void)c;     Value q2_117125 = c[0]; 
return made(SHAPE(2998), {Value(9.4), Value(8.6), listed({TX(666), Value(3.9), Value(17.8)}), listed({Value(244.0), Value(224.0), Value(204.0)}), listed({listed({Value(1.2), TX(1335), Value((-13.0)), Value(0.8)}), listed({Value(4.4), TX(1389), Value((-16.0)), Value(0.5), Value(0.3)}), listed({Value(6.2), TX(4686), Value((-11.0)), Value(0.3)})}), Value(function(w22087, "live", 2, {}, 2))});
}
// function 183324
Value w22203(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117534 = c[0]; 
return ({ const Value t289578[] = {p2_117534}; call(G.drum_1926, undefined, t289578, uint32_t(1)); });
}
// function 183644
Value w22259(const Call& c) { Globals& G = *now_; (void)c;     Value p2_117672 = c[0]; 
(void)({ const Value t290005 = p2_117672; ({ const Value t290006[] = {Value(1.15), Value(1.3), Value(0.5), Value(0.07)}; invoke(t290005, NM(341), SITE(194691), t290006, uint32_t(4)); }); });
(void)({ const Value t290007[] = {p2_117672, Value(0.0), Value(2.3), Value(1.0), TX(18230), Value(0.23)}; call(G.planks3_6294, undefined, t290007, uint32_t(6)); });
(void)({ const Value t290008 = p2_117672; ({ const Value t290009[] = {Value(0.06), Value(1.0), Value(2.18), Value(1.05), TX(17049)}; invoke(t290008, NM(158), SITE(194692), t290009, uint32_t(5)); }); });
for (Walk t290010(listed({Value(1.45), Value(1.78)})); t290010.next();) { Value y_117673 = t290010.now();
{
(void)({ const Value t290011 = p2_117672; ({ const Value t290012[] = {Value(0.1), y_117673, Value(2.1), Value(0.03), TX(4007)}; invoke(t290011, NM(158), SITE(194693), t290012, uint32_t(5)); }); });
{ double i_117674 = 0.0;
for (; (i_117674 < 15.0); (i_117674 = (i_117674 + 1.0))) {
{
(void)({ const Value t290014 = p2_117672; ({ const Value t290015[] = {Value((0.15 + (i_117674 * 0.135))), add(y_117673, Value(0.03)), Value(0.095), Value(0.12), ((Jmod(i_117674, 4.0) == 3.0) ? TX(1771) : TX(18231)), G.INK22_6318, Value(0.008)}; invoke(t290014, NM(158), SITE(194694), t290015, uint32_t(7)); }); });
(void)({ const Value t290016 = p2_117672; ({ const Value t290017[] = {Value((0.15 + (i_117674 * 0.135))), add(y_117673, Value(0.06)), Value(0.095), Value(0.05), TX(18232), Value(0.0)}; invoke(t290016, NM(158), SITE(194695), t290017, uint32_t(6)); }); });
}
} }
}
}
(void)({ const Value t290018 = p2_117672; ({ const Value t290019[] = {Value((-0.1)), Value(0.98), Value(2.5), Value(0.07), TX(18233)}; invoke(t290018, NM(158), SITE(194696), t290019, uint32_t(5)); }); });
for (Walk t290020(listed({Value(0.0), Value(2.23)})); t290020.next();) { Value a2_117675 = t290020.now();
(void)({ const Value t290021 = p2_117672; ({ const Value t290022[] = {a2_117675, Value(1.0), Value(0.07), Value(1.1), TX(18234)}; invoke(t290021, NM(158), SITE(194697), t290022, uint32_t(5)); }); });
}
(void)({ const Value t290023 = p2_117672; ({ const Value t290024[] = {listed({listed({Value((-0.2)), Value(2.08)}), listed({Value(2.5), Value(2.08)}), listed({Value(2.4), Value(2.36)}), listed({Value((-0.1)), Value(2.36)})}), TX(17405)}; invoke(t290023, NM(254), SITE(194698), t290024, uint32_t(2)); }); });
{ double i_117676 = 0.0;
for (; (i_117676 < 9.0); (void)(i_117676 = (i_117676 + 2.0))) {
(void)({ const Value t290026 = p2_117672; ({ const Value t290027[] = {listed({listed({Value(((-0.2) + (i_117676 * 0.3))), Value(2.08)}), listed({Value((0.1 + (i_117676 * 0.3))), Value(2.08)}), listed({Value((0.11 + (i_117676 * 0.29))), Value(2.36)}), listed({Value(((-0.1) + (i_117676 * 0.29))), Value(2.36)})}), TX(18235), Value(0.0)}; invoke(t290026, NM(254), SITE(194699), t290027, uint32_t(3)); }); });
} }
(void)({ const Value t290028 = p2_117672; ({ const Value t290029[] = {Value(0.35), Value(2.4), Value(1.6), Value(0.34), TX(18235)}; invoke(t290028, NM(158), SITE(194700), t290029, uint32_t(5)); }); });
(void)({ const Value t290030 = p2_117672; ({ const Value t290031[] = {TX(18236), Value(1.15), Value(2.47), Value(0.24), TX(4097)}; invoke(t290030, NM(153), SITE(194701), t290031, uint32_t(5)); }); });
(void)({ const Value t290032 = p2_117672; ({ const Value t290033[] = {Value(0.18), Value(0.42), Value(0.92), Value(0.42), TX(18114)}; invoke(t290032, NM(158), SITE(194702), t290033, uint32_t(5)); }); });
(void)({ const Value t290034 = p2_117672; ({ const Value t290035[] = {TX(18237), Value(0.64), Value(0.66), Value(0.115), TX(18232)}; invoke(t290034, NM(153), SITE(194703), t290035, uint32_t(5)); }); });
(void)({ const Value t290036 = p2_117672; ({ const Value t290037[] = {TX(18238), Value(0.64), Value(0.51), Value(0.09), TX(17723)}; invoke(t290036, NM(153), SITE(194704), t290037, uint32_t(5)); }); });
(void)({ const Value t290038 = p2_117672; ({ const Value t290039[] = {Value(1.45), Value(0.42), Value(0.62), Value(0.42), TX(18114)}; invoke(t290038, NM(158), SITE(194705), t290039, uint32_t(5)); }); });
(void)({ const Value t290040 = p2_117672; ({ const Value t290041[] = {TX(2561), Value(1.76), Value(0.66), Value(0.115), TX(4097)}; invoke(t290040, NM(153), SITE(194706), t290041, uint32_t(5)); }); });
(void)({ const Value t290042 = p2_117672; ({ const Value t290043[] = {TX(18239), Value(1.76), Value(0.51), Value(0.09), TX(17723)}; invoke(t290042, NM(153), SITE(194707), t290043, uint32_t(5)); }); });
return undefined;
}
// chalkout 183698
Value w22267(const Call& c) { (void)c;      
return made(SHAPE(3040), {listed({Value(5.9), Value(0.55), Value(0.3)}), Value(6.8), Value(0.5), listed({Value(226.0), Value(210.0), Value(190.0)}), listed({listed({Value(1.0), Value(2.0), Value(4.0), Value(2.0), listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.25)})}), listed({listed({Value(0.8), TX(18243), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22268, "back", 3, {}, 2)), Value(function(w22269, "live", 3, {}, 2))});
}
// back 183913
Value w22306(const Call& c) { Globals& G = *now_; (void)c;     Value p_117772 = c[0]; Value w_117773 = c[1]; Value h4_117774 = c[2]; 
(void)({ const Value t290389[] = {p_117772, w_117773, h4_117774, ({ Obj* t290390 = object(4); copyInto(t290390, G.NIGHTFIELD_6360); t290390->put(NM(2478), Value(4.4)); t290390->put(NM(2479), Value(0.5)); t290390->put(NM(154), listed({Value(10.0), Value(0.0)})); Value{t290390}; })}; call(G.strip3_6355, undefined, t290389, uint32_t(4)); });
(void)({ const Value t290391[] = {p_117772, Value(0.9), Value(0.1), Value(2.5)}; call(G.lamppost_6336, undefined, t290391, uint32_t(4)); });
return undefined;
}
// over 183946
Value w22312(const Call& c) { (void)c;     Value p_117788 = c[0]; 
return ({ const Value t290422 = p_117788; ({ const Value t290423[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t290422, NM(240), SITE(194865), t290423, uint32_t(5)); }); });
}
// function 184008
Value w22323(const Call& c) { (void)c;     Value p2_117815 = c[0]; 
(void)({ const Value t290504 = p2_117815; ({ const Value t290505[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(17820)}; invoke(t290504, NM(254), SITE(194891), t290505, uint32_t(2)); }); });
(void)({ const Value t290506 = p2_117815; ({ const Value t290507[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5634), Value(0.008)}; invoke(t290506, NM(204), SITE(194892), t290507, uint32_t(3)); }); });
(void)({ const Value t290508 = p2_117815; ({ const Value t290509[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5634), Value(0.008)}; invoke(t290508, NM(204), SITE(194893), t290509, uint32_t(3)); }); });
return undefined;
}
// lineday 184071
Value w22335(const Call& c) { (void)c;      
return made(SHAPE(3058), {listed({Value(1.1), Value(0.55), Value(0.36)}), Value(8.6), Value(0.7), listed({Value(240.0), Value(232.0), Value(216.0)}), listed({listed({Value(1.0), TX(18345), Value((-16.0)), Value(0.3), Value(0.8)})}), Value(function(w22336, "back", 3, {}, 2)), Value(function(w22337, "live", 3, {}, 2))});
}
// paper 184553
Value w22418(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118088 = c[0]; 
return ({ const Value t291212[] = {Value(0.5), Value(0.0), Value(function(w22419, "", 3, {}, 2)), made(SHAPE(3092), {listed({Value(236.0), Value(228.0), Value(212.0)}), (equal(get(q2_118088, NM(1090), SITE(195221)), TX(1583)) ? listed({listed({Value(0.3), TX(1043), Value((-8.0)), Value(0.5)})}) : listed({listed({Value(0.4), TX(1043), Value((-10.0)), Value(0.5)})})), Value(function(w22421, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291212, uint32_t(4)); });
}
// live 184889
Value w22490(const Call& c) { Globals& G = *now_; (void)c;     Value p_118320 = c[0]; Value t_118321 = c[1]; Value q3_118322 = c[2]; 
(void)({ const Value t291795[] = {p_118320, Value((-0.1)), Value((num(get(q3_118322, NM(221), SITE(195492))) - 0.05)), Value(1.9), Value((num(get(q3_118322, NM(221), SITE(195493))) - 0.1)), Value(0.05), t_118321}; call(G.bunting_6339, undefined, t291795, uint32_t(7)); });
bool chain2_118323 = equal(get(q3_118322, NM(1090), SITE(195494)), TX(15460)); bool no_118324 = equal(get(q3_118322, NM(1090), SITE(195495)), TX(9177));
(void)({ double t291799 = (num(({ const Value t291796[] = {q3_118322, Value(1.15)}; call(G.pit2_6366, undefined, t291796, uint32_t(2)); })) - 0.1); f6593(p_118320, TX(2584), 0.62, Value(t291799), 1.15, made(SHAPE(3114), {t_118321, TX(1279), listed({Value(0.26), Value((chain2_118323 ? (-0.2) : (-0.36)))}), TX(4949), Value(function(w22491, "what", 2, {Value(chain2_118323)}, 2)), ({ const Value t291797 = q3_118322; ({ const Value t291798[] = {TX(2584), t_118321}; invoke(t291797, NM(2467), SITE(195496), t291798, uint32_t(2)); }); }), (equal(get(q3_118322, NM(1090), SITE(195497)), TX(3956)) ? TX(4800) : TX(2)), Value((equal(get(q3_118322, NM(1090), SITE(195498)), TX(3956)) ? (-0.6) : (no_118324 ? 1.3 : 0.4))), (((no_118324 || chain2_118323) || !truthy(get(q3_118322, NM(1090), SITE(195499)))) ? TX(4922) : TX(2))})); });
return undefined;
}
// towerclock 185158
Value w22542(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118485 = c[0]; 
return ({ const Value t292192[] = {Value(1.7), Value(0.0), Value(function(w22543, "", 3, {}, 2)), made(SHAPE(3102), {listed({Value(118.0), Value(110.0), Value(138.0)}), listed({listed({Value(0.8), Value(0.66), Value(0.9), Value(0.7), listed({Value(255.0), Value(226.0), Value(168.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(4862), Value((-15.0)), Value(0.6), Value(0.8)}), listed({Value(0.5), TX(4678), Value((-8.0)), Value(0.5)}), listed({Value(1.5), TX(4678), Value((-8.0)), Value(0.5)}), listed({Value(2.5), TX(4678), Value((-8.0)), Value(0.5)})}), Value(function(w22544, "live", 3, {}, 2)), Value(function(w22545, "over", 1, {}, 2))})}; call(G.FLAT3_6361, undefined, t292192, uint32_t(4)); });
}
// card 185729
Value w22646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_118765 = c[0]; 
double n3_118766 = (num(({ const Value t293063 = get(get(self, NM(188), SITE(196497)), NM(75), SITE(196498)); ({ const Value t293064[] = {made(SHAPE(3136), {listed({TX(3260)})})}; invoke(t293063, NM(2), SITE(196499), t293064, uint32_t(1)); }); })) - 1.0); Value h4_118767 = get(self, NM(203), SITE(196500));
return glue({TX(18661), ({ const Value t293065 = get(g_118765, NM(4346), SITE(196501)); truthy(t293065) ? t293065 : TX(2); }), TX(18662), Value(n3_118766), TX(18617), ({ const Value t293066[] = {get(g_118765, NM(82), SITE(196502))}; call(h4_118767, undefined, t293066, uint32_t(1)); }), TX(17587), (truthy(get(g_118765, NM(2193), SITE(196504))) ? glue({TX(16102), ({ const Value t293067[] = {get(g_118765, NM(2193), SITE(196503))}; call(G.___6392, undefined, t293067, uint32_t(1)); })}) : TX(2)), TX(18663), ({ const Value t293068[] = {get(g_118765, NM(39), SITE(196505))}; call(h4_118767, undefined, t293068, uint32_t(1)); }), TX(235), ({ const Value t293069[] = {get(g_118765, NM(440), SITE(196506))}; call(h4_118767, undefined, t293069, uint32_t(1)); }), TX(18664), get(g_118765, NM(293), SITE(196507)), TX(18665)});
}
// line8 186013
Value w22690(const Call& c) { Globals& G = *now_; (void)c;     Value p_118978 = c[0]; Value a2_118979 = c[1]; 
{ double i_118980 = 0.0;
for (; (i_118980 < 6.0); (i_118980 = (i_118980 + 1.0))) {
for (Walk t293558(listed({Value(0.0), Value(1.0)})); t293558.next();) { Value s2_118981 = t293558.now();
{
double b_118982 = ({ double t293559 = (G.FAR14_6407 - 0.03); (t293559 - (i_118980 * 0.15)); }); double x_118983 = ({ Value t293560 = add(a2_118979, Value((num(s2_118981) * 0.17))); (num(t293560) - (i_118980 * 0.02)); });
(void)({ const Value t293561 = p_118978; ({ const Value t293562[] = {listed({listed({Value(x_118983), Value(b_118982)}), listed({Value((x_118983 + 0.17)), Value(b_118982)}), listed({Value((x_118983 + 0.15)), Value((b_118982 - 0.15))}), listed({Value((x_118983 - 0.02)), Value((b_118982 - 0.15))})}), (truthy(Jmod(num(add(Value(i_118980), s2_118981)), 2.0)) ? TX(18813) : TX(18814)), Value(0.0)}; invoke(t293561, NM(254), SITE(196833), t293562, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// live 186369
Value w22761(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_119184 = c.fn->held_()[0]; const Value q2_119183 = c.fn->held_()[1]; const double c2_119185 = num(c.fn->held_()[2]); const Value e_119186 = c.fn->held_()[3];  Value p_119188 = c[0]; Value t_119189 = c[1]; 
double g_119190 = (num(t_119189) - 1.2);
if ((g_119190 > 0.0)) {
(void)({ const Value t293995 = listed({listed({Value(9.0), Value(0.0), Value(1.0)}), listed({Value(11.0), Value(0.35), Value(2.0)})}); ({ const Value t293996[] = {Value(function(w22762, "", 1, {Value(g_119190), W9_119184, p_119188}, 2))}; invoke(t293995, NM(21), SITE(197011), t293996, uint32_t(1)); }); });
}
(void)({ const Value t293997[] = {p_119188, Value((-0.1)), W9_119184, Value(0.36), Value(object())}; call(G.rail3_6413, undefined, t293997, uint32_t(5)); });
(void)({ const Value t293998[] = {p_119188, q2_119183, Value(c2_119185), t_119189}; call(G.mine5_6451, undefined, t293998, uint32_t(4)); });
if (truthy(get(q2_119183, NM(2105), SITE(197012)))) {
(void)({ const Value t293999[] = {p_119188, t_119189, Value((num(e_119186) - 0.7)), Value(1.0), Value(6.0), Value(0.4), Value(0.2), listed({Value(130.0), Value(134.0), Value(136.0)}), Value(0.32), Value(0.3), Value(0.8)}; call(G.smoke5_6280, undefined, t293999, uint32_t(11)); });
}
(void)({ const Value t294000 = p_119188; ({ const Value t294001[] = {add(e_119186, Value(0.75)), Value(0.0), Value(function(w22765, "", 1, {}, 2))}; invoke(t294000, NM(419), SITE(197013), t294001, uint32_t(3)); }); });
(void)({ const Value t294002[] = {p_119188, add(e_119186, Value(0.7)), TX(3117), made(SHAPE(3156), {t_119189, TX(1367), Value(1.0), TX(977), Value(1.0)}), Value(0.001)}; call(G.man2_6273, undefined, t294002, uint32_t(5)); });
(void)({ const Value t294003[] = {p_119188, add(e_119186, Value(2.0)), TX(3459), made(SHAPE(3006), {t_119189, Value((-1.0)), (less(t_119189, Value(3.5), 0) ? TX(4962) : TX(1141))})}; call(G.man2_6273, undefined, t294003, uint32_t(4)); });
return undefined;
}
// function 187155
Value w22950(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value keys4_119565 = c.fn->held_()[0]; const Value c2_119562 = c.fn->held_()[1]; const bool shift_119568 = truthy(c.fn->held_()[2]);  const Value t295508 = listOf(c[0]); Value n3_119572 = element(t295508, 0.0); Value t_119573 = element(t295508, 1.0); 
return glue({TX(14815), (truthy(keys4_119565) ? TX(2) : ({ const Value t295509 = self; ({ const Value t295510[] = {n3_119572, c2_119562, Value(shift_119568)}; invoke(t295509, NM(4369), SITE(198559), t295510, uint32_t(3)); }); })), TX(2834), t_119573, TX(18653)});
}
// wall 187187
Value w22967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_119619 = get(self, NM(78), SITE(198694)); Value o_119620 = get(s2_119619, NM(520), SITE(198695)); Value raced3_119621 = ({ const Value t295624 = ({ Arr* t295618 = array(1); spread(t295618, ({ const Value t295619[] = {({ const Value t295622 = ({ const Value t295620 = global(NM(51), SITE(198696)); ({ const Value t295621[] = {get(s2_119619, NM(2235), SITE(198697))}; invoke(t295620, NM(1374), SITE(198698), t295621, uint32_t(1)); }); }); ({ const Value t295623[] = {Value(function(w22968, "", 1, {}, 2))}; invoke(t295622, NM(510), SITE(198699), t295623, uint32_t(1)); }); })}; construct(global(NM(492), SITE(198700)), t295619, uint32_t(1)); })); Value{t295618}; }); ({ const Value t295625[] = {Value(function(w22970, "", 2, {}, 2))}; invoke(t295624, NM(68), SITE(198701), t295625, uint32_t(1)); }); }); bool won_119622 = less(lengthOf(get(o_119620, NM(82), SITE(198702)), SITE(198703)), Value(0.0), 1);
(void)({ const Value t295626 = get(self, NM(76), SITE(198704)); ({ const Value t295627[] = {made(SHAPE(3181), {glue({get(s2_119619, NM(137), SITE(198705)), TX(235), get(o_119620, NM(438), SITE(198706)), TX(235), raced3_119621, TX(235), get(o_119620, NM(82), SITE(198707))}), raced3_119621, (won_119622 ? lengthOf(get(s2_119619, NM(2240), SITE(198708)), SITE(198709)) : Value(0.0)), glue({TX(19090), (truthy(lengthOf(raced3_119621, SITE(198711))) ? glue({TX(19091), lengthOf(raced3_119621, SITE(198710)), TX(19092)}) : TX(19093)), TX(19094), (won_119622 ? TX(19095) : TX(2))})})}; invoke(t295626, NM(486), SITE(198712), t295627, uint32_t(1)); }); });
return TX(19096);
}
// function 187199
Value w22980(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_119636 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_119640 = c[0]; 
return glue({(truthy(({ const bool t295674 = ({ Value t295673 = get(l_119640, NM(8), SITE(198750)); !equal(t295673, y_119636->v); }); !t295674 ? Value(t295674) : (y_119636->v = get(l_119640, NM(8), SITE(198751))); })) ? glue({TX(19102), get(l_119640, NM(8), SITE(198749)), TX(2821)}) : TX(2)), TX(19103), get(l_119640, NM(164), SITE(198752)), TX(19104), get(l_119640, NM(4), SITE(198753)), TX(19105), ({ const Value t295675[] = {get(l_119640, NM(153), SITE(198754))}; call(G.h3_6465, undefined, t295675, uint32_t(1)); }), ({ const Value t295679 = ({ const Value t295677 = ({ const Value t295676[] = {get(get(self, NM(3778), SITE(198755)), NM(1624), SITE(198756)), get(self, NM(78), SITE(198757)), l_119640}; call(G.kept15_6132, undefined, t295676, uint32_t(3)); }); ({ const Value t295678[] = {Value(function(w22981, "", 1, {self}, 2))}; invoke(t295677, NM(16), SITE(198758), t295678, uint32_t(1)); }); }); ({ const Value t295680[] = {TX(2)}; invoke(t295679, NM(17), SITE(198759), t295680, uint32_t(1)); }); }), TX(18653)});
}
// function 187430
Value w23031(const Call& c) { (void)c;     const Value t296030 = listOf(c[0]); Value l_119737 = element(t296030, 0.0); Value s2_119738 = element(t296030, 1.0); 
return listed({s2_119738, l_119737});
}
// keyUp 188657
Value w23152(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.keyT_6639)) {
{
(void)({ const Value t296897[] = {G.keyT_6639}; call(global(NM(1291), SITE(199905)), undefined, t296897, uint32_t(1)); });
(void)(G.keyT_6639 = Value(0.0));
if (equal(G.keyIs_6640, TX(2989))) {
if (truthy(call(G.easy_6663, undefined, nullptr, uint32_t(0)))) { (void)({ const Value t296898[] = {Value(true)}; call(G.crank7_6653, undefined, t296898, uint32_t(1)); });
 } else { (void)({ const Value t296899[] = {Value(false)}; call(G.power_6645, undefined, t296899, uint32_t(1)); });
 }
} else {
if (equal(G.keyIs_6640, TX(3524))) {
(void)({ const Value t296900[] = {TX(19239), TX(2), Value(1500.0)}; call(G.say4_8108, undefined, t296900, uint32_t(3)); });
}
}
}
}
if (truthy(({ const Value t296901 = G.cranking_6652; !truthy(t296901) ? t296901 : Value(!truthy(call(G.easy_6663, undefined, nullptr, uint32_t(0)))); }))) {
{
(void)({ const Value t296902[] = {Value(false)}; call(G.crank7_6653, undefined, t296902, uint32_t(1)); });
if (((equal(G.keyIs_6640, TX(2989)) && ({ double t296905 = ({ Value t296904 = ({ const Value t296903 = global(NM(585), SITE(199906)); invoke(t296903, NM(586), SITE(199907), nullptr, uint32_t(0)); }); (num(t296904) - num(G.keyAt_6641)); }); (t296905 < G.TAP2_6638); })) && !less(get(get(G.host4_6487, NM(586), SITE(199908)), NM(2498), SITE(199909)), Value(0.0), 1))) {
(void)({ const Value t296906[] = {Value(false)}; call(G.power_6645, undefined, t296906, uint32_t(1)); });
}
}
}
(void)(G.keyIs_6640 = TX(2));
return undefined;
}
// downUp 188751
Value w23173(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t296976[] = {Value(false)}; call(G.walk5_6659, undefined, t296976, uint32_t(1)); });
if (!truthy(G.downFoot_6664)) {
return undefined;
}
(void)(G.downFoot_6664 = Value(false));
if (truthy(({ const double t296977 = G.byDown_6590; !truthy(t296977) ? Value(t296977) : Value(less(get(get(G.host4_6487, NM(586), SITE(199985)), NM(38), SITE(199986)), Value(0.0), 3)); }))) {
(void)call(G.down4_6662, undefined, nullptr, uint32_t(0));
}
(void)(G.byDown_6590 = 0.0);
(void)call(G.foot7_6593, undefined, nullptr, uint32_t(0));
return undefined;
}
// function 188774
Value w23179(const Call& c) { Globals& G = *now_; (void)c;      
return G.downFoot_6664;
}
// controls 189431
Value w23362(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t297957[] = {made(SHAPE(3201), {({ Obj* t297958 = object(2); copyInto(t297958, G.CONTROLS_6504); copyInto(t297958, ({ const Value t297959[] = {get(G.S36_6506, NM(2533), SITE(200825)), G.ELSE2_6783}; call(G.only_6784, undefined, t297959, uint32_t(2)); })); Value{t297958}; })})}; call(G.put6_6778, undefined, t297957, uint32_t(1)); });
(void)({ const Value t297960 = G.store4_4979; ({ const Value t297961[] = {TX(102), Value(object())}; invoke(t297960, NM(200), SITE(200826), t297961, uint32_t(2)); }); });
(void)f6711();
(void)f6682();
return undefined;
}
// main 189441
Value w23370(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t297992 = ({ const Value t297989 = ({ const Value t297986 = ({ const Value t297985 = ({ const Value t297984 = ({ const Value t297983 = ({ const Value t297982 = ({ const Value t297981 = ({ const bool t297980 = equal(get(G.S36_6506, NM(465), SITE(200845)), Value(0.0)); !t297980 ? Value(t297980) : ({ const Value t297979 = G.isStd_6786; invoke(t297979, NM(2503), SITE(200846), nullptr, uint32_t(0)); }); }); !truthy(t297981) ? t297981 : Value(equal(get(G.S36_6506, NM(2506), SITE(200847)), Value(0.9))); }); !truthy(t297982) ? t297982 : Value(!truthy(get(G.S36_6506, NM(915), SITE(200848)))); }); !truthy(t297983) ? t297983 : Value(equal(get(G.S36_6506, NM(363), SITE(200849)), Value(2.0))); }); !truthy(t297984) ? t297984 : Value(!truthy(get(get(G.S36_6506, NM(594), SITE(200850)), NM(1038), SITE(200851)))); }); !truthy(t297985) ? t297985 : Value(!truthy(get(get(G.S36_6506, NM(594), SITE(200852)), NM(4386), SITE(200853)))); }); !truthy(t297986) ? t297986 : Value(!truthy(get(get(G.S36_6506, NM(594), SITE(200854)), NM(4385), SITE(200855)))); }); !truthy(t297989) ? t297989 : ({ const Value t297987 = G.TOUCH_6782; ({ const Value t297988[] = {Value(function(w23371, "", 1, {}, 2))}; invoke(t297987, NM(331), SITE(200856), t297988, uint32_t(1)); }); }); }); !truthy(t297992) ? t297992 : ({ const Value t297990 = listed({TX(14679), TX(14677), TX(1910), TX(14684)}); ({ const Value t297991[] = {Value(function(w23372, "", 1, {}, 2))}; invoke(t297990, NM(331), SITE(200857), t297991, uint32_t(1)); }); }); });
}
// function 189441
Value w23374(const Call& c) { Globals& G = *now_; (void)c;     Value k_120168 = c[0]; 
return Value(({ Value t298005 = element(get(G.S36_6506, NM(2467), SITE(200868)), k_120168); equal(t298005, element(G.TALKS_6505, k_120168)); }));
}
// late 189945
Value w23423(const Call& c) { Globals& G = *now_; (void)c;      
return Value((num(({ double t298425 = (num(({ const Value t298423 = get(G.host4_6487, NM(3799), SITE(201228)); truthy(t298423) ? t298423 : Value(0.0); })) / 48.0); add(Value(t298425), ({ const Value t298424 = get(G.host4_6487, NM(4397), SITE(201229)); truthy(t298424) ? t298424 : Value(0.0); })); })) / 1000.0));
}
// function 190360
Value w23526(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298791 = G.tour_6800; ({ const Value t298792[] = {Value(1.0)}; invoke(t298791, NM(2566), SITE(201525), t298792, uint32_t(1)); }); });
}
// state 191210
Value w23584(const Call& c) { Globals& G = *now_; (void)c;      
Value w_120372 = (equal(get(G.S36_6506, NM(1183), SITE(201745)), TX(39)) ? get(G.strip5_6498, NM(150), SITE(201743)) : get(G.tour_6800, NM(150), SITE(201744))); Value x_120373 = get(G.tour_6800, NM(2425), SITE(201746));
return made(SHAPE(3211), {get(G.S36_6506, NM(348), SITE(201747)), (equal(get(G.S36_6506, NM(1183), SITE(201753)), TX(3025)) ? (truthy(({ const Value t299012 = get(G.tour_6800, NM(1428), SITE(201748)); !truthy(t299012) ? t299012 : ({ Value t299010; t299010 = ({ const Value t299011 = get(G.tour_6800, NM(1582), SITE(201749)); if (t299011.none()) goto L299009; get(t299011, NM(2585), SITE(201750)); }); L299009: t299010; }); })) ? TX(19783) : TX(19784)) : (truthy(({ Value t299014; t299014 = ({ const Value t299015 = get(G.strip5_6498, NM(1582), SITE(201751)); if (t299015.none()) goto L299013; get(t299015, NM(2585), SITE(201752)); }); L299013: t299014; })) ? TX(19783) : TX(19784))), get(G.S36_6506, NM(915), SITE(201754)), ({ Value t299017; t299017 = ({ const Value t299019 = ({ const Value t299018 = w_120372; if (t299018.none()) goto L299016; get(t299018, NM(79), SITE(201755)); }); if (t299019.none()) goto L299016; get(t299019, NM(50), SITE(201756)); }); L299016: t299017; }), ({ Value t299021; t299021 = ({ const Value t299022 = get(G.tour_6800, NM(150), SITE(201757)); if (t299022.none()) goto L299020; get(t299022, NM(137), SITE(201758)); }); L299020: t299021; }), Value(Jround(num(get(G.tour_6800, NM(1864), SITE(201759))))), Value((Jround((num(({ const Value t299023 = get(G.tour_6800, NM(133), SITE(201760)); truthy(t299023) ? t299023 : Value(0.0); })) * 10.0)) / 10.0)), ({ Value t299025; t299025 = ({ const Value t299026 = x_120373; if (t299026.none()) goto L299024; get(t299026, NM(586), SITE(201761)); }); L299024: t299025; }), Value(Jround(num(({ const Value t299027 = get(get(G.host4_6487, NM(586), SITE(201762)), NM(1959), SITE(201763)); truthy(t299027) ? t299027 : Value(0.0); })))), get(G.S36_6506, NM(141), SITE(201764)), get(G.HUD_70, NM(249), SITE(201765)), Value((truthy(get(G.pad2_6847, NM(132), SITE(201766))) ? 1.0 : 0.0)), Value((truthy(({ const Value t299028 = get(G.body2_6480, NM(18), SITE(201767)); ({ const Value t299029[] = {TX(5155)}; invoke(t299028, NM(2520), SITE(201768), t299029, uint32_t(1)); }); })) ? 1.0 : 0.0)), Value(Jround((num(({ const Value t299030 = get(G.host4_6487, NM(2602), SITE(201769)); truthy(t299030) ? t299030 : Value(0.0); })) * 100.0))), get(G.host4_6487, NM(1048), SITE(201770)), get(get(G.S36_6506, NM(2467), SITE(201771)), NM(2467), SITE(201772))});
}
// redraw 191382
Value w23604(const Call& c) { Globals& G = *now_; (void)c;      
if (((equal(G.sheet9_6711, TX(2989)) && !truthy(G.openK_6716)) && !equal(({ Value t299089; t299089 = ({ const Value t299090 = get(global(NM(5), SITE(201836)), NM(4408), SITE(201837)); if (t299090.none()) goto L299088; get(t299090, NM(4409), SITE(201838)); }); L299088: t299089; }), TX(19787)))) {
(void)f6683(TX(2989), Value(true));
}
return undefined;
}
void endOf3() {}
extern const Place PLACES3[] = {{(const void*)w109, "mould.js:22 function"},
{(const void*)f185, "waterface.js:8 lane"},
{(const void*)f221, "germanyview.js:120 y"},
{(const void*)f388, "road.js:158 cut3"},
{(const void*)f614, "carart.js:1182 f3"},
{(const void*)w625, "carart.js:1218 function"},
{(const void*)f694, "carart.js:1382 sweep2"},
{(const void*)f769, "roadcars.js:142 under3"},
{(const void*)f1026, "wildkin.js:132 ear"},
{(const void*)w1087, "stationroom.js:106 function"},
{(const void*)f1115, "roadstop.js:29 at18"},
{(const void*)w1222, "stationlocal.js:58 function"},
{(const void*)w1230, "stationlocal.js:61 function"},
{(const void*)g1307, "stationlocal.js:113 function"}, {(const void*)w1307, "stationlocal.js:113 function"},
{(const void*)g1309, "stationlocal.js:114 function"}, {(const void*)w1309, "stationlocal.js:114 function"},
{(const void*)w1317, "stationlocal.js:123 function"},
{(const void*)g1368, "stationlocal.js:149 function"}, {(const void*)w1368, "stationlocal.js:149 function"},
{(const void*)w1449, "stationwild.js:30 function"},
{(const void*)f1637, "stationmoonrest.js:13 R5"},
{(const void*)g1643, "stationmoonrest.js:22 function"}, {(const void*)w1643, "stationmoonrest.js:22 function"},
{(const void*)g1679, "stationmoonrest.js:42 function"}, {(const void*)w1679, "stationmoonrest.js:42 function"},
{(const void*)g1741, "stationmoon.js:28 function"}, {(const void*)w1741, "stationmoon.js:28 function"},
{(const void*)w1754, "stationmoon.js:31 function"},
{(const void*)g1765, "stationmoon.js:34 function"}, {(const void*)w1765, "stationmoon.js:34 function"},
{(const void*)f1777, "stationway.js:22 r"},
{(const void*)w1803, "stationlife.js:238 function"},
{(const void*)f1832, "roadposts.js:6 paint4"}, {(const void*)w1832, "roadposts.js:6 paint4"},
{(const void*)f1865, "clouds.js:104 family"},
{(const void*)f2001, "roadpaint.js:22 wash4"},
{(const void*)w2065, "roadpaint.js:79 function"},
{(const void*)w2072, "roadpaint.js:86 function"},
{(const void*)f2132, "lightview.js:30 glint"},
{(const void*)w2164, "sites.js:312 function"},
{(const void*)f2248, "roadview.js:246 deg"}, {(const void*)w2248, "roadview.js:246 deg"},
{(const void*)f2613, "roadview.js:626 back6"}, {(const void*)w2613, "roadview.js:626 back6"},
{(const void*)f2627, "roadview.js:712 hot3"}, {(const void*)w2627, "roadview.js:712 hot3"},
{(const void*)w2632, "roadview.js:772 function"},
{(const void*)f2718, "nevadaview.js:77 rough"},
{(const void*)w2759, "nevadaview.js:315 function"},
{(const void*)w2814, "nevadaland.js:119 function"},
{(const void*)w2832, "nevadaland.js:146 function"},
{(const void*)f2877, "nevadacity.js:130 glitterFronts"}, {(const void*)w2877, "nevadacity.js:130 glitterFronts"},
{(const void*)w2910, "africahouses.js:15 rondavel"},
{(const void*)f2925, "africalittles.js:8 r"}, {(const void*)w2925, "africalittles.js:8 r"},
{(const void*)f3146, "asiaplaces.js:139 r"}, {(const void*)w3146, "asiaplaces.js:139 r"},
{(const void*)w3150, "asiaplaces.js:140 function"},
{(const void*)f3207, "floridaview.js:76 coastline"},
{(const void*)w3273, "floridaplaces.js:73 function"},
{(const void*)w3291, "floridaplaces.js:118 function"},
{(const void*)f3333, "moonlock.js:72 P15"},
{(const void*)f3336, "moonlock.js:82 lockWord"}, {(const void*)w3336, "moonlock.js:82 lockWord"},
{(const void*)w3418, "mooncity.js:108 function"},
{(const void*)f3510, "mooncity.js:202 apron"}, {(const void*)w3510, "mooncity.js:202 apron"},
{(const void*)f3513, "mooncity.js:211 shell"},
{(const void*)w3534, "mooncity.js:231 function"},
{(const void*)f3591, "moonlockview.js:86 section"},
{(const void*)w3703, "japankit.js:154 function"},
{(const void*)f3710, "japankit.js:164 dice5"},
{(const void*)w3743, "japantokyo.js:58 function"},
{(const void*)w3762, "japantokyo.js:101 function"},
{(const void*)w3828, "japantokyo.js:204 function"},
{(const void*)f3829, "japantokyo.js:206 poles"},
{(const void*)f3854, "japantokyo.js:235 either3"},
{(const void*)f3942, "japanroad.js:23 trails"},
{(const void*)f3992, "coarse.js:68 spot6"},
{(const void*)f4013, "gorge.js:21 rims"},
{(const void*)w4045, "gorge.js:81 function"},
{(const void*)w4103, "earth.js:65 function"},
{(const void*)f4220, "portal.js:21 arch"},
{(const void*)f4339, "stop.js:49 pt"},
{(const void*)f4408, "form3.js:144 bf"}, {(const void*)w4408, "form3.js:144 bf"},
{(const void*)f4471, "form3.js:171 hold2"},
{(const void*)f4474, "form3.js:172 box11"},
{(const void*)w4521, "houses.js:23 sheet"},
{(const void*)f4563, "lineup.js:19 gap"},
{(const void*)w4573, "loose.js:35 function"},
{(const void*)f4594, "cast.js:50 g"},
{(const void*)f4600, "meet.js:8 level2"},
{(const void*)w4605, "meet.js:10 z"},
{(const void*)f4643, "meet.js:80 barrier"}, {(const void*)w4643, "meet.js:80 barrier"},
{(const void*)f4697, "tokyo.js:16 seg2"},
{(const void*)f4703, "tokyo.js:34 near14"}, {(const void*)w4703, "tokyo.js:34 near14"},
{(const void*)w4717, "skyline.js:14 function"},
{(const void*)f4725, "cliffs.js:13 out10"},
{(const void*)f5079, "traffic.js:587 S37"},
{(const void*)w5111, "rows.js:12 function"},
{(const void*)f5164, "sides.js:9 sides2"},
{(const void*)f5338, "tilt.js:5 turned2"},
{(const void*)f5509, "story.js:530 n3"}, {(const void*)w5509, "story.js:530 n3"},
{(const void*)w5548, "careerroad.js:31 function"},
{(const void*)w5563, "careerroad.js:64 card"},
{(const void*)w5607, "career.js:288 function"},
{(const void*)w5625, "career.js:363 ptip"},
{(const void*)f5634, "career.js:375 drop4"},
{(const void*)w5683, "career.js:654 run7"},
{(const void*)w5739, "career.js:803 function"},
{(const void*)f5741, "career.js:809 verdict2"},
{(const void*)w5766, "career.js:880 function"},
{(const void*)w5804, "career.js:930 function"},
{(const void*)w5859, "shoprudy.js:31 function"},
{(const void*)w5919, "shopmarta.js:19 function"},
{(const void*)w5934, "shopunder.js:17 at"},
{(const void*)f5959, "shopunder.js:46 at18"}, {(const void*)w5959, "shopunder.js:46 at18"},
{(const void*)w6048, "shopdrive.js:31 function"},
{(const void*)w6217, "shopshed.js:171 at"},
{(const void*)w6220, "shopshed.js:173 function"},
{(const void*)w6261, "shopshed.js:226 function"},
{(const void*)w6328, "shopshed.js:287 function"},
{(const void*)w6339, "shopshed.js:296 fx"},
{(const void*)w6371, "shopacts.js:18 at"},
{(const void*)f6516, "shopdeal.js:95 sold"},
{(const void*)w6527, "shopdeal.js:113 function"},
{(const void*)w6529, "shopdeal.js:113 function"},
{(const void*)w6544, "shopbig.js:24 view"},
{(const void*)w6573, "shopbig.js:54 function"},
{(const void*)w6576, "shopbig.js:72 function"},
{(const void*)w6636, "main.js:51 function"},
{(const void*)w6747, "shim.js:2 getItem"},
{(const void*)w6750, "clocks.js:1 LEAST"},
{(const void*)f6936, "draw.js:340 X"},
{(const void*)w7017, "dials2.js:138 back"},
{(const void*)w7084, "dials2.js:316 function"},
{(const void*)w7085, "dials2.js:320 max"},
{(const void*)f7133, "dials2.js:421 arc2"},
{(const void*)w7142, "dials2.js:439 function"},
{(const void*)w7190, "dials.js:86 chrome"},
{(const void*)w7206, "dials.js:117 every"},
{(const void*)w7219, "dials.js:134 c"},
{(const void*)w7325, "dials.js:360 live"},
{(const void*)w7605, "report.js:12 shell"},
{(const void*)w7761, "peoples.js:50 own2"},
{(const void*)w7781, "townfolk.js:30 function"},
{(const void*)w7804, "shadows.js:10 function"},
{(const void*)w7818, "mould.js:7 colourOf"},
{(const void*)w7874, "water.js:60 list"},
{(const void*)w7882, "water.js:83 at"},
{(const void*)f8019, "germanydom.js:67 rib"},
{(const void*)w8029, "germanydom.js:105 species"},
{(const void*)f8080, "pumproofs.js:63 warm16"},
{(const void*)w8130, "germanystation.js:86 shop"},
{(const void*)w8251, "alpsview.js:165 photo"},
{(const void*)w8262, "germanysights.js:6 cooling"},
{(const void*)w8333, "germanysights.js:143 kirk"},
{(const void*)w8398, "germanyland.js:68 has"},
{(const void*)w8435, "germanyregions.js:7 blossom"},
{(const void*)w8462, "germanylittles.js:6 stripes"},
{(const void*)w8472, "germanylittles.js:22 pigeons"},
{(const void*)w8487, "germanylittles.js:54 hayracks"},
{(const void*)w8499, "germanylittles.js:74 tram"},
{(const void*)w8508, "germanylittles.js:91 function"},
{(const void*)w8588, "loads.js:15 hauls"},
{(const void*)w8653, "paint.js:82 draw"},
{(const void*)w8699, "bones.js:43 function"},
{(const void*)w8861, "roadcars.js:68 tuk"},
{(const void*)w9057, "roadroom.js:55 dirt"},
{(const void*)w9108, "roadhand.js:107 gone"},
{(const void*)w9110, "roadhand.js:108 do"},
{(const void*)w9202, "traffic.js:53 fits"},
{(const void*)w9416, "fauna.js:118 function"},
{(const void*)w9462, "roadside.js:15 postOff"},
{(const void*)w9540, "roadyard.js:84 function"},
{(const void*)w9587, "stationkinds.js:21 function"},
{(const void*)f9599, "stationkinds.js:57 v"},
{(const void*)w9603, "stationkinds.js:64 kiosk"},
{(const void*)w9747, "stationrest.js:25 seats2"},
{(const void*)w9833, "stationplays.js:112 function"},
{(const void*)w9856, "stationplays.js:127 function"},
{(const void*)w9948, "stationlife.js:129 step"},
{(const void*)w10185, "shopthings.js:1 INK"},
{(const void*)w10251, "roadage.js:51 h"},
{(const void*)w10266, "roadage.js:59 function"},
{(const void*)w10342, "roadage.js:164 function"},
{(const void*)w10384, "cloudpaint.js:134 pour"},
{(const void*)w10473, "weather.js:58 constructor"},
{(const void*)w10484, "weather.js:86 follow"},
{(const void*)w10546, "wild.js:54 broken"},
{(const void*)f10570, "wild.js:83 off3"},
{(const void*)w10597, "wild.js:139 hitch"},
{(const void*)w10625, "weatherview.js:61 things"},
{(const void*)f10638, "weatherview.js:83 band7"},
{(const void*)w10653, "weatherview.js:116 function"},
{(const void*)w10829, "shopwrecks.js:108 still"},
{(const void*)w10893, "skytable.js:5 un"},
{(const void*)w10901, "light.js:18 rgb5"},
{(const void*)w10906, "light.js:29 function"},
{(const void*)w10960, "sites.js:26 side"},
{(const void*)w11003, "sites.js:81 banyan"},
{(const void*)w11006, "sites.js:90 shrine"},
{(const void*)f11085, "sites.js:214 free4"},
{(const void*)w11118, "sites.js:358 idOf2"},
{(const void*)w11249, "alpssights.js:87 skijump"},
{(const void*)w11380, "alpsregions.js:7 larchwood"},
{(const void*)w11432, "alpslittles.js:56 iceposts"},
{(const void*)w11589, "nevadaview.js:257 function"},
{(const void*)w11593, "nevadaview.js:264 burros"},
{(const void*)w11630, "nevadaview.js:298 wagons"},
{(const void*)w11693, "nevadaland.js:102 lightLine"},
{(const void*)w11695, "nevadaland.js:103 floors"},
{(const void*)w11714, "nevadaland.js:148 function"},
{(const void*)w11807, "nevadasights.js:40 adobe"},
{(const void*)w11916, "nevadasights.js:159 function"},
{(const void*)f11944, "nevadalittles.js:23 h4"},
{(const void*)w12257, "africalittles.js:34 each"},
{(const void*)w12348, "africaview.js:10 dam"},
{(const void*)w12380, "africaview.js:39 function"},
{(const void*)w12394, "africaview.js:55 bathing"},
{(const void*)w12406, "africaview.js:64 waterfall"},
{(const void*)w12455, "stalls.js:18 function"},
{(const void*)w12475, "africamarket.js:6 function"},
{(const void*)w12573, "asiaview.js:43 areca"},
{(const void*)w12664, "asiaview.js:302 cranes"},
{(const void*)w12688, "asiaview.js:338 buffalo"},
{(const void*)w12745, "asiaplaces.js:25 ash"},
{(const void*)f12805, "asiaplaces.js:203 ring7"},
{(const void*)w12848, "africaplaces.js:7 flip"},
{(const void*)f12882, "africaplaces.js:134 side8"},
{(const void*)w12947, "africaplaces.js:209 runners"},
{(const void*)w13003, "africa.js:62 dry"},
{(const void*)w13039, "asiabazaar.js:8 function"},
{(const void*)w13115, "asia.js:7 N3"},
{(const void*)w13157, "asia.js:150 function"},
{(const void*)w13216, "floridaview.js:149 function"},
{(const void*)w13385, "floridaplaces.js:45 function"},
{(const void*)w13398, "floridaplaces.js:156 stadiumbowl"},
{(const void*)w13443, "floridaplaces.js:204 oakcamp"},
{(const void*)w13540, "floridacity.js:7 kindOf5"},
{(const void*)w13705, "moonstamp.js:56 terrace"},
{(const void*)w13883, "mooncity.js:134 function"},
{(const void*)w13959, "moonlockview.js:125 function"},
{(const void*)w14018, "moonrest.js:9 function"},
{(const void*)w14099, "dream.js:6 S12"},
{(const void*)w14135, "japankit.js:17 cicada"},
{(const void*)w14300, "japanplaces.js:33 function"},
{(const void*)w14485, "japanlittles.js:133 function"},
{(const void*)w14493, "japanlittles.js:141 cyclists"},
{(const void*)w14517, "japancars.js:41 function"},
{(const void*)w14610, "track.js:67 square"},
{(const void*)w14691, "bridges.js:8 at11"},
{(const void*)f14767, "roofs.js:112 p"},
{(const void*)f14806, "rails.js:28 sh3"},
{(const void*)w14845, "borewall.js:4 dim8"},
{(const void*)w14853, "alive.js:11 function"},
{(const void*)w15057, "moon.js:139 function"},
{(const void*)w15068, "moon.js:150 function"},
{(const void*)w15077, "moon.js:155 crane"},
{(const void*)w15097, "moon.js:158 o"},
{(const void*)w15236, "houses.js:6 recolour"},
{(const void*)w15338, "wetland.js:6 function"},
{(const void*)w15390, "scene.js:84 hill"},
{(const void*)w15428, "scene.js:161 closing"},
{(const void*)w15473, "scene.js:201 function"},
{(const void*)w15490, "scene.js:215 function"},
{(const void*)w15491, "scene.js:216 function"},
{(const void*)w15528, "scene.js:252 function"},
{(const void*)w15795, "threewheel.js:15 both"},
{(const void*)w15880, "traffic.js:106 nose"},
{(const void*)w15940, "traffic.js:235 lid"},
{(const void*)w16024, "traffic.js:371 nose"},
{(const void*)w16059, "traffic.js:443 ustape"},
{(const void*)w16206, "traffic.js:670 back"},
{(const void*)w16319, "young.js:28 stalks"},
{(const void*)w16321, "young.js:32 limb3"},
{(const void*)w16335, "young.js:114 bonnet"},
{(const void*)w16364, "young.js:439 dash"},
{(const void*)w16496, "icons.js:29 lid3"},
{(const void*)w16661, "cars2.js:428 dash"},
{(const void*)w16813, "out.js:43 function"},
{(const void*)w16836, "fleet.js:17 HAND3"},
{(const void*)w16984, "yard.js:8 step"},
{(const void*)w17107, "view.js:18 function"},
{(const void*)w17113, "view.js:24 shine"},
{(const void*)w17123, "view.js:39 draw"},
{(const void*)w17131, "view.js:59 function"},
{(const void*)w17214, "room.js:17 constructor"},
{(const void*)w17310, "icons.js:10 door"},
{(const void*)w17338, "cars2.js:40 function"},
{(const void*)w17357, "cab.js:24 size"},
{(const void*)w17512, "scene.js:313 engineGoes"},
{(const void*)w17659, "ride.js:9 constructor"},
{(const void*)w17703, "strip.js:17 busy"},
{(const void*)w17817, "garage.js:47 function"},
{(const void*)w17849, "ground.js:24 stretch2"},
{(const void*)w17979, "crowd.js:260 function"},
{(const void*)w18046, "surroundlife.js:46 function"},
{(const void*)w18062, "surroundlife.js:63 function"},
{(const void*)w18185, "surroundlife.js:193 function"},
{(const void*)w18205, "surroundlife.js:206 warm15"},
{(const void*)w18264, "surround.js:64 function"},
{(const void*)w18347, "surround.js:152 function"},
{(const void*)w18395, "surround.js:194 spl"},
{(const void*)w18412, "surround.js:224 function"},
{(const void*)w18540, "station.js:175 eddies"},
{(const void*)w18602, "announcer.js:25 options"},
{(const void*)w18618, "announcer.js:47 function"},
{(const void*)w18710, "announcer.js:128 function"},
{(const void*)w18736, "stage.js:75 function"},
{(const void*)f18745, "stage.js:100 R5"},
{(const void*)w18921, "board.js:37 function"},
{(const void*)w18927, "board.js:41 sweep"},
{(const void*)w18952, "wheel.js:24 constructor"},
{(const void*)f18981, "roaddock.js:56 eye5"},
{(const void*)w19057, "offroad.js:9 constructor"},
{(const void*)f19177, "tour.js:249 draw4"},
{(const void*)f19199, "tour.js:295 put7"},
{(const void*)w19229, "jpg.js:42 wave"},
{(const void*)w19317, "pad.js:47 function"},
{(const void*)w19567, "story.js:268 ask"},
{(const void*)w19872, "career.js:355 jobName"},
{(const void*)w19876, "career.js:406 function"},
{(const void*)w19911, "career.js:485 ok"},
{(const void*)w20028, "career.js:569 look"},
{(const void*)w20098, "career.js:645 finalName"},
{(const void*)w20141, "career.js:883 NOTYOURS"},
{(const void*)w20195, "career.js:975 function"},
{(const void*)w20221, "career.js:1012 slip"},
{(const void*)w20257, "career.js:1026 function"},
{(const void*)w20454, "shoprudy.js:74 function"},
{(const void*)w20462, "shopmarta.js:1 still"},
{(const void*)w20550, "shopollie.js:1 host"},
{(const void*)w20671, "shopollie.js:148 slung"},
{(const void*)w20700, "shopollie.js:181 function"},
{(const void*)w20827, "shophome.js:25 function"},
{(const void*)w20958, "shopshed.js:5 rest"},
{(const void*)w21007, "shopshed.js:82 function"},
{(const void*)w21129, "shoplife.js:20 function"},
{(const void*)w21142, "shoplife.js:23 function"},
{(const void*)w21228, "shoplife.js:49 function"},
{(const void*)w21240, "shoplife.js:56 function"},
{(const void*)w21257, "shopvoice.js:29 tone2"},
{(const void*)w21278, "shopvoice.js:75 clock4"},
{(const void*)w21357, "shop.js:51 ctx"},
{(const void*)w21518, "shopdeal.js:81 pushed2"},
{(const void*)w21549, "shopbig.js:57 function"},
{(const void*)w21691, "firstplaces.js:162 function"},
{(const void*)w21720, "firstevening.js:54 quiet"},
{(const void*)w21864, "tin.js:104 stacks"},
{(const void*)w21870, "tin.js:109 function"},
{(const void*)w21917, "lastweek.js:91 shine"},
{(const void*)w21972, "weekcard.js:88 function"},
{(const void*)w22000, "weekcard.js:110 back"},
{(const void*)w22086, "weekcard.js:169 van"},
{(const void*)w22203, "storyart.js:60 function"},
{(const void*)w22259, "storyart.js:99 function"},
{(const void*)w22267, "storyart.js:102 chalkout"},
{(const void*)w22306, "storyart.js:122 back"},
{(const void*)w22312, "storyart.js:124 over"},
{(const void*)w22323, "storyart.js:131 function"},
{(const void*)w22335, "storyart.js:135 lineday"},
{(const void*)w22418, "storyart.js:184 paper"},
{(const void*)w22490, "storyart.js:208 live"},
{(const void*)w22542, "storyart.js:228 towerclock"},
{(const void*)w22646, "roadpages.js:39 card"},
{(const void*)w22690, "roadcards.js:51 line8"},
{(const void*)w22761, "roadcards.js:103 live"},
{(const void*)w22950, "careerview.js:237 function"},
{(const void*)w22967, "careerview.js:259 wall"},
{(const void*)w22980, "careerview.js:264 function"},
{(const void*)w23031, "main.js:36 function"},
{(const void*)w23152, "main.js:286 keyUp"},
{(const void*)w23173, "main.js:297 downUp"},
{(const void*)w23179, "main.js:300 function"},
{(const void*)w23362, "main.js:456 controls"},
{(const void*)w23370, "main.js:458 main"},
{(const void*)w23374, "main.js:458 function"},
{(const void*)w23423, "main.js:522 late"},
{(const void*)w23526, "main.js:588 function"},
{(const void*)w23584, "main.js:748 state"},
{(const void*)w23604, "main.js:769 redraw"},
{(const void*)endOf3, nullptr}};
extern const size_t PLACED3 = sizeof PLACES3 / sizeof(Place);
