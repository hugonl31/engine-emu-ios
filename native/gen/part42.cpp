#include "game.hpp"
// folkIn 9978
Value f35(Value w_7869, Value a2_7870, Value b_7871, Value time_7872, Value q2_7873) { Globals& G = *now_; if (missing(q2_7873)) q2_7873 = Value(object()); 
Value out10_7874 = Value(array()); Value land2_7875 = get(w_7869, NM(79), SITE(324));
if (truthy(({ const bool t411 = equal(get(land2_7875, NM(50), SITE(325)), TX(82)); t411 ? Value(t411) : get(w_7869, NM(131), SITE(326)); }))) {
return out10_7874;
}
Value built3_7876 = ({ double t412 = (num(a2_7870) - 400.0); f34(w_7869, Value(t412), add(b_7871, Value(400.0))); });
{ double f3_7877 = (std::floor((num(a2_7870) / G.FIELD2_398)) - 2.0);
for (; ({ double t414 = f3_7877; (t414 <= (std::floor((num(b_7871) / G.FIELD2_398)) + 2.0)); }); (f3_7877 = (f3_7877 + 1.0))) {
{
double s0_7878 = ({ double t415 = f3_7877; (t415 * G.FIELD2_398); });
if ((s0_7878 < 0.0)) {
continue;
}
Value c2_7879 = ({ const Value t416 = w_7869; ({ const Value t417[] = {Value(s0_7878)}; invoke(t416, NM(126), SITE(327), t417, uint32_t(1)); }); }); Value R5_7880 = get(c2_7879, NM(129), SITE(328));
if (!truthy(({ Value t419; t419 = ({ const Value t420 = R5_7880; if (t420.none()) goto L418; get(t420, NM(138), SITE(329)); }); L418: t419; }))) {
continue;
}
double n0_7881 = ({ double t431 = ({ double t429 = ({ double t427 = (1.6 * num(({ const Value t422 = ({ Value t421 = G.MANY2_400; element(t421, get(c2_7879, NM(128), SITE(330))); }); !t422.none() ? t422 : Value(2.8); }))); (t427 * num(({ const Value t423[] = {({ const Value t424 = get(q2_7873, NM(140), SITE(331)); !t424.none() ? t424 : Value(13.0); }), ({ const Value t425 = G.LATE3_401; ({ const Value t426[] = {get(c2_7879, NM(128), SITE(332))}; invoke(t425, NM(58), SITE(333), t426, uint32_t(1)); }); })}; call(G.busy_402, undefined, t423, uint32_t(2)); }))); }); (t429 * (1.0 - (0.6 * num(({ const Value t428 = get(q2_7873, NM(141), SITE(334)); truthy(t428) ? t428 : Value(0.0); }))))); }); (t431 * (less(({ const Value t430 = get(q2_7873, NM(142), SITE(335)); !t430.none() ? t430 : Value(15.0); }), Value((-2.0)), 0) ? 0.6 : 1.0)); });
for (Walk t432((truthy(get(q2_7873, NM(143), SITE(336))) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value((-1.0))}))); t432.next();) { Value side7_7882 = t432.now();
{
double e_7883 = (less(side7_7882, Value(0.0), 1) ? 40.0 : 0.0); Value h0_7884 = ({ const Value t433[] = {get(w_7869, NM(144), SITE(337)), Value((5200.0 + e_7883)), Value(f3_7877)}; call(G.hash_260, undefined, t433, uint32_t(3)); }); double n3_7885 = std::floor(num(({ double t435 = (n0_7881 * (0.35 + (1.3 * num(h0_7884)))); add(Value(t435), ({ const Value t434[] = {get(w_7869, NM(144), SITE(338)), Value((5201.0 + e_7883)), Value(f3_7877)}; call(G.hash_260, undefined, t434, uint32_t(3)); })); })));
{ double j_7886 = 0.0;
for (; (j_7886 < n3_7885); (j_7886 = (j_7886 + 1.0))) {
(void)({ double t437 = f3_7877; f38(w_7869, c2_7879, t437, j_7886, side7_7882, time_7872, a2_7870, b_7871, q2_7873, out10_7874, built3_7876); });
} }
}
}
}
} }
return (truthy(get(q2_7873, NM(145), SITE(339))) ? out10_7874 : f36(out10_7874));
}
// trainAt 10273
Value f67(Value i_8081, Value time_8082) { Globals& G = *now_; 
Value k_8083 = ({ Value t684 = G.KINDS2_419; element(t684, get(i_8081, NM(124), SITE(549))); });
if (!truthy(k_8083)) {
return null;
}
Value r_8084 = Value(function(w68, "r", 1, {i_8081}, 2)); double v_8085 = ({ Value t687 = ({ Value t686 = element(get(k_8083, NM(194), SITE(550)), 0.0); add(t686, Value(({ Value t685 = element(get(k_8083, NM(194), SITE(551)), 1.0); (num(t685) * num(f68(Value(1.0), i_8081))); }))); }); (num(t687) * (less(f68(Value(2.0), i_8081), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_8086 = ({ const Value t688 = k_8083; ({ const Value t689[] = {r_8084}; invoke(t688, NM(153), SITE(552), t689, uint32_t(1)); }); }); double dir_8087 = Jsign(v_8085); Value S37_8088 = ({ Value t692 = ({ Value t690 = get(k_8083, NM(195), SITE(553)); add(t690, Value((num(n3_8086) * num(get(k_8083, NM(196), SITE(554)))))); }); add(t692, Value((num(({ const Value t691 = get(k_8083, NM(197), SITE(555)); truthy(t691) ? t691 : Value(0.0); })) * std::fabs(v_8085)))); });
return made(SHAPE(13), {get(i_8081, NM(124), SITE(556)), ({ Value t695 = get(i_8081, NM(78), SITE(557)); add(t695, Value((dir_8087 * ({ double t694 = Jmod(num(add(Value(Jmod(({ double t693 = ((dir_8087 * num(time_8082)) * v_8085); (t693 + (num(f68(Value(3.0), i_8081)) * num(S37_8088))); }), num(S37_8088))), S37_8088)), num(S37_8088)); (t694 - (num(get(k_8083, NM(195), SITE(558))) / 2.0)); })))); }), Value(v_8085), Value(dir_8087), n3_8086, get(k_8083, NM(196), SITE(559)), Value((num(n3_8086) * num(get(k_8083, NM(196), SITE(560))))), get(k_8083, NM(195), SITE(561)), get(i_8081, NM(146), SITE(562))});
}
// function 10594
Value w85(const Call& c) { (void)c;     Value a2_8218 = c[0]; Value b_8219 = c[1]; 
return Value(({ const double t868 = ({ Value t866 = element(a2_8218, 0.0); (num(t866) - num(element(b_8219, 0.0))); }); truthy(t868) ? t868 : ({ Value t867 = element(a2_8218, 1.0); (num(t867) - num(element(b_8219, 1.0))); }); }));
}
// function 10809
Value w102(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_8254 = c.fn->held_()[0]; const Value sh3_8249 = c.fn->held_()[1]; const Value out10_8252 = c.fn->held_()[2]; const double s2_8250 = num(c.fn->held_()[3]);  Value l_8365 = c[0]; Value n3_8366 = c[1]; 
const Value t1077 = listOf(({ const Value t1076[] = {listed({l_8365})}; call(G.box_458, undefined, t1076, uint32_t(1)); })); Value a2_8367 = element(t1077, 0.0); Value b_8368 = element(t1077, 1.0); Value d_8369 = element(t1077, 2.0); Value e_8370 = element(t1077, 3.0); double k_8371 = Jmax(6.0, Jround(((num(b_8368) - num(a2_8367)) / 0.05))); Value T5_8372 = Value(array()); Value U2_8373 = Value(array());
{ double i_8375 = 0.0;
for (; (i_8375 <= k_8371); (i_8375 = (i_8375 + 1.0))) {
{
Value x_8376 = ({ const Value t1079[] = {a2_8367, b_8368, Value((0.03 + ((0.94 * i_8375) / k_8371)))}; call(G.mix3_257, undefined, t1079, uint32_t(3)); }); Value g_8377 = ({ const Value t1080[] = {listed({l_8365}), x_8376, Value(0.0)}; call(G.span2_459, undefined, t1080, uint32_t(3)); });
if (truthy(({ const Value t1082 = g_8377; !truthy(t1082) ? t1082 : Value(({ Value t1081 = element(g_8377, 1.0); less(t1081, add(low9_8254, Value(0.12)), 1); })); }))) {
{
double v_8378 = ({ Value t1084 = element(g_8377, 0.0); double t1085 = ({ Value t1083 = element(g_8377, 1.0); (num(t1083) - ((num(e_8370) - num(d_8369)) * 0.9)); }); Jmax(Jmax(num(t1084), t1085), num((truthy(get(sh3_8249, NM(235), SITE(774))) ? Value(0.0) : add(low9_8254, Value(0.1))))); });
(void)({ const Value t1086 = T5_8372; ({ const Value t1087[] = {listed({x_8376, element(g_8377, 1.0), Value((num(element(g_8377, 1.0)) - v_8378))})}; invoke(t1086, NM(2), SITE(775), t1087, uint32_t(1)); }); });
(void)({ const Value t1088 = U2_8373; ({ const Value t1089[] = {listed({x_8376, Value(v_8378)})}; invoke(t1088, NM(2), SITE(776), t1089, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T5_8372, SITE(777)), Value(4.0), 0)) {
return undefined;
}
Value dark5_8374 = ({ const Value t1090 = U2_8373; ({ const Value t1091[] = {Value(function(w103, "", 2, {}, 2))}; invoke(t1090, NM(16), SITE(778), t1091, uint32_t(1)); }); });
{ Value i_8381 = lengthOf(U2_8373, SITE(779));
for (; truthy(({ const double t1093 = num(i_8381); i_8381 = Value((t1093 - 1.0)); t1093; })); ) {
(void)({ const Value t1094 = dark5_8374; ({ const Value t1095[] = {listed({element(element(U2_8373, i_8381), 0.0), ({ Value t1099 = element(element(U2_8373, i_8381), 1.0); add(t1099, Value(({ double t1098 = ({ Value t1096 = element(element(T5_8372, i_8381), 2.0); (num(t1096) * (truthy(double(i32(num(i_8381)) & i32(1.0))) ? 0.46 : 0.28)); }); (t1098 * (0.8 + (0.4 * num(f95(({ double t1097 = (num(n3_8366) * 40.0); add(Value(t1097), i_8381); }), 4.0, s2_8250))))); }))); })})}; invoke(t1094, NM(2), SITE(780), t1095, uint32_t(1)); }); });
} }
(void)({ const Value t1100 = get(out10_8252, NM(230), SITE(781)); ({ const Value t1101[] = {dark5_8374}; invoke(t1100, NM(2), SITE(782), t1101, uint32_t(1)); }); });
for (Walk t1102(listed({Value(0.0), Value(1.0)})); t1102.next();) { Value o_8382 = t1102.now();
{
double from3_8383 = (truthy(o_8382) ? std::floor((num(lengthOf(T5_8372, SITE(783))) * 0.3)) : 0.0); Value to2_8384 = (truthy(o_8382) ? lengthOf(T5_8372, SITE(784)) : Value(std::ceil((num(lengthOf(T5_8372, SITE(785))) * 0.7)))); Value q2_8385 = ({ const Value t1103 = T5_8372; ({ const Value t1104[] = {Value(from3_8383), to2_8384}; invoke(t1103, NM(237), SITE(786), t1104, uint32_t(2)); }); }); Value l2_8386 = ({ const Value t1105 = q2_8385; ({ const Value t1106[] = {Value(function(w104, "", 1, {}, 2))}; invoke(t1105, NM(16), SITE(787), t1106, uint32_t(1)); }); });
{ Value i_8388 = lengthOf(q2_8385, SITE(788));
for (; truthy(({ const double t1108 = num(i_8388); i_8388 = Value((t1108 - 1.0)); t1108; })); ) {
(void)({ const Value t1109 = l2_8386; ({ const Value t1110[] = {listed({element(element(q2_8385, i_8388), 0.0), Value(({ Value t1114 = element(element(q2_8385, i_8388), 1.0); (num(t1114) - ({ Value t1113 = element(element(q2_8385, i_8388), 2.0); (num(t1113) * (truthy(({ const Value t1112 = i_8388; !truthy(t1112) ? t1112 : Value(({ Value t1111 = i_8388; less(t1111, Value((num(lengthOf(q2_8385, SITE(789))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_8388)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t1109, NM(2), SITE(790), t1110, uint32_t(1)); }); });
} }
(void)({ const Value t1115 = element(get(out10_8252, NM(231), SITE(791)), o_8382); ({ const Value t1116[] = {l2_8386}; invoke(t1115, NM(2), SITE(792), t1116, uint32_t(1)); }); });
}
}
{ double i_8389 = 0.0;
for (; (i_8389 < (k_8371 * 1.5)); (i_8389 = (i_8389 + 1.0))) {
{
Value x_8390 = ({ const Value t1118[] = {a2_8367, b_8368, f95(Value(({ double t1119 = (num(n3_8366) * 60.0); (t1119 + i_8389); })), 5.0, s2_8250)}; call(G.mix3_257, undefined, t1118, uint32_t(3)); }); Value y_8391 = ({ const Value t1120[] = {d_8369, e_8370, f95(Value(({ double t1121 = (num(n3_8366) * 60.0); (t1121 + i_8389); })), 6.0, s2_8250)}; call(G.mix3_257, undefined, t1120, uint32_t(3)); }); double q2_8392 = (0.012 + (0.01 * num(f95(Value(i_8389), 7.0, s2_8250))));
if (truthy(({ const Value t1123 = ({ const Value t1122[] = {l_8365, x_8390, y_8391}; call(G.inside2_457, undefined, t1122, uint32_t(3)); }); !truthy(t1123) ? t1123 : Value(less(y_8391, low9_8254, 1)); }))) {
{
Value v_8393 = listed({listed({Value((num(x_8390) - q2_8392)), Value((num(y_8391) - (q2_8392 * 0.6)))}), listed({add(x_8390, Value((q2_8392 * 0.2))), add(y_8391, Value((q2_8392 * 0.9)))}), listed({add(x_8390, Value(q2_8392)), Value((num(y_8391) - (q2_8392 * 0.3)))})});
if (truthy(double(i32(i_8389) & i32(1.0)))) { (void)({ const Value t1124 = get(out10_8252, NM(230), SITE(793)); ({ const Value t1125[] = {v_8393}; invoke(t1124, NM(2), SITE(794), t1125, uint32_t(1)); }); });
 } else { (void)({ const Value t1126 = element(get(out10_8252, NM(232), SITE(795)), 0.0); ({ const Value t1127[] = {v_8393}; invoke(t1126, NM(2), SITE(796), t1127, uint32_t(1)); }); });
(void)({ const Value t1128 = element(get(out10_8252, NM(232), SITE(797)), 1.0); ({ const Value t1129[] = {v_8393}; invoke(t1128, NM(2), SITE(798), t1129, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// col 11165
Value f143(Value q2_8626, Value mat5_8615) { 
return (equal(Value(kindOf(q2_8626)), TX(130)) ? q2_8626 : ({ const Value t1359[] = {q2_8626}; call(mat5_8615, undefined, t1359, uint32_t(1)); }));
}
Value w143(const Call& c) { (void)c; const Value mat5_8615 = c.fn->held_()[0]; return Value(f143(c[0], mat5_8615)); }
// modern 13520
Value f240(Value P16_9484, double a2_9485, double w_9486, double h4_9487, double i_9488, Value m3_9489, Value shops_9490) { 
Value q2_9492 = ({ Value t3008 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(208.0), Value(186.0), Value(156.0)}), listed({Value(186.0), Value(192.0), Value(188.0)}), listed({Value(222.0), Value(214.0), Value(200.0)})}); element(t3008, double(i32((num(f241(1.0, i_9488)) * 5.0)) | i32(0.0))); }); double g_9493 = (truthy(shops_9490) ? 3.8 : 1.0); double fl_9494 = Jmax(1.0, std::floor(((h4_9487 - g_9493) / 2.72))); double up6_9495 = (((h4_9487 - g_9493) - 0.3) / fl_9494); double n3_9496 = Jmax(2.0, Jround((w_9486 / 2.6)));
(void)({ const Value t3009 = P16_9484; ({ const Value t3010[] = {Value(a2_9485), Value((-1.0)), Value(w_9486), Value((h4_9487 + 1.0)), q2_9492}; invoke(t3009, NM(84), SITE(1963), t3010, uint32_t(5)); }); });
(void)({ const Value t3011 = P16_9484; ({ const Value t3012[] = {Value((a2_9485 - 0.3)), Value(h4_9487), Value((w_9486 + 0.6)), Value(0.4), listed({Value(148.0), Value(146.0), Value(140.0)})}; invoke(t3011, NM(84), SITE(1964), t3012, uint32_t(5)); }); });
if (less(f241(2.0, i_9488), Value(0.4), 0)) {
(void)({ const Value t3013 = P16_9484; ({ const Value t3014[] = {Value((a2_9485 + (w_9486 * 0.2))), Value((h4_9487 + 0.4)), Value((w_9486 * 0.6)), Value(2.4), listed({Value(190.0), Value(186.0), Value(176.0)})}; invoke(t3013, NM(84), SITE(1965), t3014, uint32_t(5)); }); });
}
if ((less(m3_9489, Value(3.0), 1) && less(f241(3.0, i_9488), Value(0.5), 0))) {
(void)({ const Value t3015 = P16_9484; ({ const Value t3016[] = {Value((a2_9485 + (w_9486 * 0.42))), Value(g_9493), Value((w_9486 * 0.16)), Value((h4_9487 - g_9493)), ({ const Value t3017 = q2_9492; ({ const Value t3018[] = {Value(function(w242, "", 1, {}, 2))}; invoke(t3017, NM(16), SITE(1966), t3018, uint32_t(1)); }); }), Value(false)}; invoke(t3015, NM(84), SITE(1967), t3016, uint32_t(6)); }); });
}
(void)({ const Value t3019 = P16_9484; ({ const Value t3020[] = {Value((a2_9485 + 0.7)), Value((g_9493 + 0.7)), Value(n3_9496), Value(fl_9494), Value(((w_9486 - 1.0) / n3_9496)), Value(up6_9495), Value(1.5), Value(1.5), Value(((i_9488 * 3.0) + 5.0)), (less(m3_9489, Value(3.0), 1) ? made(SHAPE(31), {listed({Value(232.0), Value(230.0), Value(222.0)})}) : Value(object()))}; invoke(t3019, NM(289), SITE(1968), t3020, uint32_t(10)); }); });
if ((less(m3_9489, Value(3.0), 1) && less(f241(4.0, i_9488), Value(0.45), 0))) {
{ double f3_9499 = 0.0;
for (; (f3_9499 < fl_9494); (f3_9499 = (f3_9499 + 1.0))) {
(void)({ const Value t3022 = P16_9484; ({ const Value t3023[] = {Value((a2_9485 + 0.4)), Value(((g_9493 + 0.35) + (f3_9499 * up6_9495))), Value((((w_9486 - 1.0) / n3_9496) + 2.1)), Value(0.95), ({ Value t3024 = listed({listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(196.0), Value(120.0), Value(90.0)}), listed({Value(206.0), Value(178.0), Value(96.0)})}); element(t3024, double(i32((num(f241(5.0, i_9488)) * 3.0)) | i32(0.0))); })}; invoke(t3022, NM(84), SITE(1969), t3023, uint32_t(5)); }); });
} }
}
return undefined;
}
// H6 16340
Value f273(Value X_9767, Value world_9753) { 
return ({ const Value t3811 = world_9753; ({ const Value t3812[] = {X_9767}; invoke(t3811, NM(42), SITE(2501), t3812, uint32_t(1)); }); });
}
// r 18530
Value f314(Value n3_10088, Value K_10080, Value g_10084) { Globals& G = *now_; 
return ({ const Value t4484[] = {get(get(K_10080, NM(157), SITE(2869)), NM(144), SITE(2870)), add(Value(1750.0), n3_10088), g_10084}; call(G.hash_260, undefined, t4484, uint32_t(3)); });
}
Value w314(const Call& c) { (void)c; const Value K_10080 = c.fn->held_()[0]; const Value g_10084 = c.fn->held_()[1]; return Value(f314(c[0], K_10080, g_10084)); }
// function 20377
Value w320(const Call& c) { (void)c;     Value i_10134 = c[0]; 
return Value(less(get(i_10134, NM(78), SITE(2916)), Value(4000.0), 1));
}
// function 20811
Value w386(const Call& c) { (void)c;   const Value x_10518 = c.fn->held_()[0];  Value q2_10520 = c[0]; 
return Value((std::fabs((num(q2_10520) - num(x_10518))) > 8000.0));
}
// wall5 23269
Value f548(double dx_11523, double dy_11524, Value f3_11525, double v_11526, Value c2_11498, Value A3_11500, Value q2_11499) { if (missing(v_11526)) v_11526 = 1.0; 
(void)({ const Value t6796 = c2_11498; invoke(t6796, NM(35), SITE(4270), nullptr, uint32_t(0)); });
(void)({ const double t6797 = (num(A3_11500) * v_11526); set(c2_11498, NM(30), Value(t6797), SITE(4271)); t6797; });
(void)({ const Value t6798 = c2_11498; ({ const Value t6799[] = {Value(dx_11523), Value(dy_11524)}; invoke(t6798, NM(207), SITE(4272), t6799, uint32_t(2)); }); });
(void)({ const Value t6800 = f3_11525; set(c2_11498, NM(27), t6800, SITE(4273)); t6800; });
(void)({ const Value t6801 = c2_11498; ({ const Value t6802[] = {get(q2_11499, NM(150), SITE(4274)), TX(302)}; invoke(t6801, NM(188), SITE(4275), t6802, uint32_t(2)); }); });
(void)({ const Value t6803 = c2_11498; invoke(t6803, NM(40), SITE(4276), nullptr, uint32_t(0)); });
return undefined;
}
// function 25840
Value w567(const Call& c) { (void)c;   const Value items_11652 = c.fn->held_()[0];  Value t_11695 = c[0]; Value i_11696 = c[1]; 
if (!truthy(get(t_11695, NM(81), SITE(4509)))) {
return undefined;
}
Value a2_11697 = element(items_11652, (num(i_11696) - 1.0)); Value z_11698 = element(items_11652, (num(i_11696) - 2.0));
double h4_11699 = (truthy(get(a2_11697, NM(575), SITE(4515))) ? std::atan2((-1.0), 0.0) : ({ double t7128 = ({ double t7127 = ({ Value t7125 = get(a2_11697, NM(8), SITE(4510)); (num(t7125) - num(get(z_11698, NM(8), SITE(4511)))); }); std::atan2(t7127, ({ Value t7126 = get(a2_11697, NM(7), SITE(4512)); (num(t7126) - num(get(z_11698, NM(7), SITE(4513)))); })); }); (t7128 + (2.0 * std::atan(num(get(a2_11697, NM(135), SITE(4514)))))); }));
double q2_11700 = (({ double t7131 = ({ Value t7129 = get(t_11695, NM(8), SITE(4516)); (num(t7129) - num(get(a2_11697, NM(8), SITE(4517)))); }); std::atan2(t7131, ({ Value t7130 = get(t_11695, NM(7), SITE(4518)); (num(t7130) - num(get(a2_11697, NM(7), SITE(4519)))); })); }) - h4_11699);
(void)(q2_11700 = ({ double t7132 = std::sin(q2_11700); std::atan2(t7132, std::cos(q2_11700)); }));
(void)({ const double t7133 = std::tan((q2_11700 / 2.0)); set(t_11695, NM(135), Value(t7133), SITE(4520)); t7133; });
return undefined;
}
// bezierCurveTo 26017
Value w591(const Call& c) { (void)c;   const Value o_11855 = c.fn->held_()[0]; const double c2_11850 = num(c.fn->held_()[1]); const double d_11851 = num(c.fn->held_()[2]);  Value a2_11861 = c[0]; Value b_11862 = c[1]; Value e_11863 = c[2]; Value g_11864 = c[3]; Value x_11865 = c[4]; Value y_11866 = c[5]; 
return ({ const Value t7434 = o_11855; ({ Arr* t7435 = array(3); spread(t7435, f588(a2_11861, b_11862, c2_11850, d_11851)); spread(t7435, f588(e_11863, g_11864, c2_11850, d_11851)); spread(t7435, f588(x_11865, y_11866, c2_11850, d_11851)); const Value t7435r = invoke(t7434, NM(249), SITE(4698), t7435->a, uint32_t(t7435->n)); keep(t7435); t7435r; }); });
}
// rimOf2 26893
Value f661(Value sp_12268, Value m3_12269, Value roll4_12071, Value dir_12053, Value base10_12072, Value ctx_12044, Value o_12049, Value tone3_12062, Value lv_12057, double fin2_12059, Value P16_12061) { Globals& G = *now_; 
double back5_12270 = (num(roll4_12071) * num(dir_12053));
(void)({ const Value t8588 = base10_12072; set(ctx_12044, NM(30), t8588, SITE(5629)); t8588; });
(void)({ const Value t8589 = ctx_12044; invoke(t8589, NM(186), SITE(5630), nullptr, uint32_t(0)); });
(void)({ const Value t8590 = ctx_12044; ({ const Value t8591[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_961)}; invoke(t8590, NM(202), SITE(5631), t8591, uint32_t(5)); }); });
(void)({ const Value t8592 = G.VOID_966; set(ctx_12044, NM(27), t8592, SITE(5632)); t8592; });
(void)({ const Value t8593 = ctx_12044; invoke(t8593, NM(188), SITE(5633), nullptr, uint32_t(0)); });
if (({ Value t8594 = get(o_12049, NM(327), SITE(5634)); !equal(t8594, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t8596 = ({ const Value t8595[] = {TX(491)}; call(tone3_12062, undefined, t8595, uint32_t(1)); }); set(ctx_12044, NM(185), t8596, SITE(5635)); t8596; });
(void)({ const double t8597 = 0.12; set(ctx_12044, NM(189), Value(t8597), SITE(5636)); t8597; });
(void)({ const Value t8598 = ctx_12044; invoke(t8598, NM(186), SITE(5637), nullptr, uint32_t(0)); });
(void)({ const Value t8599 = ctx_12044; ({ const Value t8600[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU12_961)}; invoke(t8599, NM(202), SITE(5638), t8600, uint32_t(5)); }); });
(void)({ const Value t8601 = ctx_12044; invoke(t8601, NM(190), SITE(5639), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_12268, NM(630), SITE(5640)))) {
{
double C6_12272 = (({ Value t8602 = element(get(get(sp_12268, NM(630), SITE(5641)), NM(707), SITE(5642)), 0.0); (num(t8602) * G.TAU12_961); }) / 360.0);
(void)({ const Value t8604 = ({ const Value t8603[] = {TX(492)}; call(tone3_12062, undefined, t8603, uint32_t(1)); }); set(ctx_12044, NM(27), t8604, SITE(5643)); t8604; });
(void)({ const Value t8605 = ctx_12044; invoke(t8605, NM(186), SITE(5644), nullptr, uint32_t(0)); });
(void)({ const Value t8606 = ctx_12044; ({ const Value t8607[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU12_961)}; invoke(t8606, NM(202), SITE(5645), t8607, uint32_t(5)); }); });
(void)({ const Value t8608 = ctx_12044; invoke(t8608, NM(188), SITE(5646), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8609 = get(o_12049, NM(589), SITE(5647)); !truthy(t8609) ? t8609 : get(ctx_12044, NM(706), SITE(5648)); }))) {
{
(void)({ const Value t8610 = f657((back5_12270 + 0.7), 0.12, ctx_12044); set(ctx_12044, NM(27), t8610, SITE(5649)); t8610; });
(void)({ const Value t8611 = ctx_12044; invoke(t8611, NM(188), SITE(5650), nullptr, uint32_t(0)); });
}
}
if (equal(lv_12057, Value(2.0))) {
{
(void)({ const Value t8613 = ({ const Value t8612[] = {TX(493)}; call(tone3_12062, undefined, t8612, uint32_t(1)); }); set(ctx_12044, NM(27), t8613, SITE(5651)); t8613; });
(void)({ const Value t8614 = ctx_12044; invoke(t8614, NM(186), SITE(5652), nullptr, uint32_t(0)); });
{ double k2_12274 = 0.0;
for (; (k2_12274 < 72.0); (k2_12274 = (k2_12274 + 1.0))) {
{
Value R5_12275 = ({ Value t8616 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t8616, Jmod(k2_12274, 4.0)); }); double t_12276 = (({ double t8617 = k2_12274; (t8617 * G.TAU12_961); }) / 72.0);
(void)({ const Value t8618 = ctx_12044; ({ const Value t8619[] = {Value(((num(R5_12275) * std::cos(t_12276)) + 0.009)), Value((num(R5_12275) * std::sin(t_12276)))}; invoke(t8618, NM(193), SITE(5653), t8619, uint32_t(2)); }); });
(void)({ const Value t8620 = ctx_12044; ({ const Value t8621[] = {Value((num(R5_12275) * std::cos(t_12276))), Value((num(R5_12275) * std::sin(t_12276))), Value(0.009), Value(0.0), Value(G.TAU12_961)}; invoke(t8620, NM(202), SITE(5654), t8621, uint32_t(5)); }); });
}
} }
(void)({ const double t8622 = (num(base10_12072) * fin2_12059); set(ctx_12044, NM(30), Value(t8622), SITE(5655)); t8622; });
(void)({ const Value t8623 = ctx_12044; invoke(t8623, NM(188), SITE(5656), nullptr, uint32_t(0)); });
(void)({ const Value t8624 = base10_12072; set(ctx_12044, NM(30), t8624, SITE(5657)); t8624; });
}
}
(void)({ const Value t8626 = ({ const Value t8625[] = {TX(494)}; call(tone3_12062, undefined, t8625, uint32_t(1)); }); set(ctx_12044, NM(27), t8626, SITE(5658)); t8626; });
(void)({ const Value t8627 = ctx_12044; invoke(t8627, NM(186), SITE(5659), nullptr, uint32_t(0)); });
(void)({ const Value t8628 = ctx_12044; ({ const Value t8629[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU12_961)}; invoke(t8628, NM(202), SITE(5660), t8629, uint32_t(5)); }); });
(void)({ const Value t8630 = ctx_12044; invoke(t8630, NM(188), SITE(5661), nullptr, uint32_t(0)); });
(void)({ const Value t8631 = ctx_12044; invoke(t8631, NM(35), SITE(5662), nullptr, uint32_t(0)); });
(void)({ const Value t8632 = ctx_12044; ({ const Value t8633[] = {Value(((back5_12270 + (less(dir_12053, Value(0.0), 0) ? 0.0 : 0.0)) + C6_12272))}; invoke(t8632, NM(654), SITE(5663), t8633, uint32_t(1)); }); });
(void)({ const Value t8634 = TX(338); set(ctx_12044, NM(184), t8634, SITE(5664)); t8634; });

(void)({ const Value t8635 = TX(109); set(ctx_12044, NM(183), t8635, SITE(5665)); t8635; });
(void)f662(0.5, 0.775, 0.74, TX(406), MISSING, ctx_12044, tone3_12062, base10_12072);
(void)f662(0.6, 0.755, 0.71, ({ const Value t8636[] = {get(P16_12061, NM(670), SITE(5666)), TX(453), Value(0.3)}; call(G.mix4_994, undefined, t8636, uint32_t(3)); }), MISSING, ctx_12044, tone3_12062, base10_12072);
(void)f662(0.515, 0.755, 0.56, get(P16_12061, NM(670), SITE(5667)), MISSING, ctx_12044, tone3_12062, base10_12072);
(void)f662(0.7, 0.755, 0.53, ({ const Value t8637[] = {get(P16_12061, NM(670), SITE(5668)), TX(400), Value(0.45)}; call(G.mix4_994, undefined, t8637, uint32_t(3)); }), MISSING, ctx_12044, tone3_12062, base10_12072);
(void)f662(0.515, 0.56, 0.53, ({ const Value t8638[] = {get(P16_12061, NM(670), SITE(5669)), TX(453), Value(0.42)}; call(G.mix4_994, undefined, t8638, uint32_t(3)); }), MISSING, ctx_12044, tone3_12062, base10_12072);
if (equal(lv_12057, Value(2.0))) {
{
for (Walk t8639(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t8639.next();) { Value e_12282 = t8639.now();
{
(void)({ const Value t8640 = ctx_12044; invoke(t8640, NM(186), SITE(5670), nullptr, uint32_t(0)); });
(void)({ const Value t8641 = ctx_12044; ({ const Value t8642[] = {Value((0.6 * std::cos(num(e_12282)))), Value((0.6 * std::sin(num(e_12282)))), Value(0.062), Value(0.0), Value(G.TAU12_961)}; invoke(t8641, NM(202), SITE(5671), t8642, uint32_t(5)); }); });
(void)({ const Value t8645 = ({ const Value t8643[] = {({ const Value t8644[] = {get(P16_12061, NM(670), SITE(5672)), TX(453), Value(0.2)}; call(G.mix4_994, undefined, t8644, uint32_t(3)); })}; call(tone3_12062, undefined, t8643, uint32_t(1)); }); set(ctx_12044, NM(27), t8645, SITE(5673)); t8645; });
(void)({ const double t8646 = ((num(base10_12072) * fin2_12059) * 0.8); set(ctx_12044, NM(30), Value(t8646), SITE(5674)); t8646; });
(void)({ const Value t8647 = ctx_12044; invoke(t8647, NM(188), SITE(5675), nullptr, uint32_t(0)); });
(void)({ const Value t8648 = ctx_12044; invoke(t8648, NM(186), SITE(5676), nullptr, uint32_t(0)); });
(void)({ const Value t8649 = ctx_12044; ({ const Value t8650[] = {Value((0.608 * std::cos(num(e_12282)))), Value((0.608 * std::sin(num(e_12282)))), Value(0.046), Value(0.0), Value(G.TAU12_961)}; invoke(t8649, NM(202), SITE(5677), t8650, uint32_t(5)); }); });
(void)({ const Value t8653 = ({ const Value t8651[] = {({ const Value t8652[] = {get(P16_12061, NM(670), SITE(5678)), TX(400), Value(0.18)}; call(G.mix4_994, undefined, t8652, uint32_t(3)); })}; call(tone3_12062, undefined, t8651, uint32_t(1)); }); set(ctx_12044, NM(27), t8653, SITE(5679)); t8653; });
(void)({ const Value t8654 = ctx_12044; invoke(t8654, NM(188), SITE(5680), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8656 = ({ const Value t8655[] = {TX(406)}; call(tone3_12062, undefined, t8655, uint32_t(1)); }); set(ctx_12044, NM(27), t8656, SITE(5681)); t8656; });
for (Walk t8657(listed({Value((-0.63)), Value(0.63)})); t8657.next();) { Value e_12283 = t8657.now();
{
(void)({ const Value t8658 = ctx_12044; invoke(t8658, NM(186), SITE(5682), nullptr, uint32_t(0)); });
(void)({ const Value t8659 = ctx_12044; ({ const Value t8660[] = {Value((0.68 * std::cos(num(e_12283)))), Value((0.68 * std::sin(num(e_12283)))), Value(0.024), Value(0.0), Value(G.TAU12_961)}; invoke(t8659, NM(202), SITE(5683), t8660, uint32_t(5)); }); });
(void)({ const Value t8661 = ctx_12044; invoke(t8661, NM(188), SITE(5684), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8662 = base10_12072; set(ctx_12044, NM(30), t8662, SITE(5685)); t8662; });
(void)({ const Value t8663 = ctx_12044; invoke(t8663, NM(40), SITE(5686), nullptr, uint32_t(0)); });
(void)({ const Value t8664 = TX(109); set(ctx_12044, NM(184), t8664, SITE(5687)); t8664; });
}
} else {
if (truthy(({ const Value t8665 = element(sp_12268, 3.0); truthy(t8665) ? t8665 : element(sp_12268, 4.0); }))) {
{
(void)({ const Value t8667 = ({ const Value t8666[] = {TX(495)}; call(tone3_12062, undefined, t8666, uint32_t(1)); }); set(ctx_12044, NM(27), t8667, SITE(5688)); t8667; });
(void)({ const Value t8668 = ctx_12044; invoke(t8668, NM(186), SITE(5689), nullptr, uint32_t(0)); });
(void)({ const Value t8669 = ctx_12044; ({ const Value t8670[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU12_961)}; invoke(t8669, NM(202), SITE(5690), t8670, uint32_t(5)); }); });
(void)({ const Value t8671 = ctx_12044; invoke(t8671, NM(188), SITE(5691), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8672 = get(o_12049, NM(589), SITE(5692)); !truthy(t8672) ? t8672 : get(ctx_12044, NM(706), SITE(5693)); }))) {
{
(void)({ const Value t8673 = f657((back5_12270 + 0.7), 0.8, ctx_12044); set(ctx_12044, NM(27), t8673, SITE(5694)); t8673; });
(void)({ const Value t8674 = ctx_12044; invoke(t8674, NM(188), SITE(5695), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8676 = ({ const Value t8675[] = {TX(496)}; call(tone3_12062, undefined, t8675, uint32_t(1)); }); set(ctx_12044, NM(27), t8676, SITE(5696)); t8676; });
(void)({ const Value t8677 = ctx_12044; invoke(t8677, NM(186), SITE(5697), nullptr, uint32_t(0)); });
(void)({ const Value t8678 = ctx_12044; ({ const Value t8679[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU12_961)}; invoke(t8678, NM(202), SITE(5698), t8679, uint32_t(5)); }); });
(void)({ const Value t8680 = ctx_12044; invoke(t8680, NM(188), SITE(5699), nullptr, uint32_t(0)); });
(void)({ const Value t8681 = ctx_12044; invoke(t8681, NM(35), SITE(5700), nullptr, uint32_t(0)); });
(void)({ const Value t8682 = ctx_12044; ({ const Value t8683[] = {Value(back5_12270)}; invoke(t8682, NM(654), SITE(5701), t8683, uint32_t(1)); }); });
(void)({ const Value t8685 = ({ const Value t8684[] = {get(P16_12061, NM(670), SITE(5702))}; call(tone3_12062, undefined, t8684, uint32_t(1)); }); set(ctx_12044, NM(185), t8685, SITE(5703)); t8685; });
(void)({ const Value t8686 = TX(338); set(ctx_12044, NM(184), t8686, SITE(5704)); t8686; });
(void)({ const double t8687 = 0.24; set(ctx_12044, NM(189), Value(t8687), SITE(5705)); t8687; });
(void)({ const Value t8688 = ctx_12044; invoke(t8688, NM(186), SITE(5706), nullptr, uint32_t(0)); });
(void)({ const Value t8689 = ctx_12044; ({ const Value t8690[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t8689, NM(202), SITE(5707), t8690, uint32_t(5)); }); });
(void)({ const Value t8691 = ctx_12044; invoke(t8691, NM(190), SITE(5708), nullptr, uint32_t(0)); });
(void)({ const Value t8692 = ctx_12044; invoke(t8692, NM(40), SITE(5709), nullptr, uint32_t(0)); });
(void)({ const Value t8693 = TX(109); set(ctx_12044, NM(184), t8693, SITE(5710)); t8693; });
}
}
}
}
Value g_12271 = ({ const Value t8694 = ctx_12044; ({ const Value t8695[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t8694, NM(44), SITE(5711), t8695, uint32_t(6)); }); });
(void)({ const Value t8696 = g_12271; ({ const Value t8697[] = {Value(0.0), ({ const Value t8698[] = {({ const Value t8699[] = {m3_12269, TX(453), Value(0.3)}; call(G.mix4_994, undefined, t8699, uint32_t(3)); })}; call(tone3_12062, undefined, t8698, uint32_t(1)); })}; invoke(t8696, NM(45), SITE(5712), t8697, uint32_t(2)); }); });
(void)({ const Value t8700 = g_12271; ({ const Value t8701[] = {Value(0.35), ({ const Value t8702[] = {m3_12269}; call(tone3_12062, undefined, t8702, uint32_t(1)); })}; invoke(t8700, NM(45), SITE(5713), t8701, uint32_t(2)); }); });
(void)({ const Value t8703 = g_12271; ({ const Value t8704[] = {Value(0.82), ({ const Value t8705[] = {({ const Value t8706[] = {m3_12269, TX(453), Value(0.18)}; call(G.mix4_994, undefined, t8706, uint32_t(3)); })}; call(tone3_12062, undefined, t8705, uint32_t(1)); })}; invoke(t8703, NM(45), SITE(5714), t8704, uint32_t(2)); }); });
(void)({ const Value t8707 = g_12271; ({ const Value t8708[] = {Value(0.93), ({ const Value t8709[] = {({ const Value t8710[] = {m3_12269, TX(400), Value(0.28)}; call(G.mix4_994, undefined, t8710, uint32_t(3)); })}; call(tone3_12062, undefined, t8709, uint32_t(1)); })}; invoke(t8707, NM(45), SITE(5715), t8708, uint32_t(2)); }); });
(void)({ const Value t8711 = g_12271; ({ const Value t8712[] = {Value(1.0), ({ const Value t8713[] = {({ const Value t8714[] = {m3_12269, TX(453), Value(0.4)}; call(G.mix4_994, undefined, t8714, uint32_t(3)); })}; call(tone3_12062, undefined, t8713, uint32_t(1)); })}; invoke(t8711, NM(45), SITE(5716), t8712, uint32_t(2)); }); });
if (truthy(element(sp_12268, 4.0))) {
{
(void)({ const Value t8715 = g_12271; set(ctx_12044, NM(185), t8715, SITE(5717)); t8715; });
(void)({ const Value t8716 = TX(338); set(ctx_12044, NM(184), t8716, SITE(5718)); t8716; });
(void)({ const Value t8717 = element(sp_12268, 4.0); set(ctx_12044, NM(189), t8717, SITE(5719)); t8717; });
(void)({ const Value t8718 = ctx_12044; ({ const Value t8719[] = {element(sp_12268, 0.0)}; invoke(t8718, NM(190), SITE(5720), t8719, uint32_t(1)); }); });
(void)({ const double t8720 = 0.11; set(ctx_12044, NM(189), Value(t8720), SITE(5721)); t8720; });
(void)({ const Value t8721 = ctx_12044; invoke(t8721, NM(186), SITE(5722), nullptr, uint32_t(0)); });
(void)({ const Value t8722 = ctx_12044; ({ const Value t8723[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU12_961)}; invoke(t8722, NM(202), SITE(5723), t8723, uint32_t(5)); }); });
(void)({ const Value t8724 = ctx_12044; invoke(t8724, NM(190), SITE(5724), nullptr, uint32_t(0)); });
(void)({ const Value t8725 = TX(109); set(ctx_12044, NM(184), t8725, SITE(5725)); t8725; });
(void)({ const Value t8728 = ({ const Value t8726[] = {({ const Value t8727[] = {m3_12269, TX(453), Value(0.25)}; call(G.mix4_994, undefined, t8727, uint32_t(3)); })}; call(tone3_12062, undefined, t8726, uint32_t(1)); }); set(ctx_12044, NM(27), t8728, SITE(5726)); t8728; });
(void)({ const Value t8729 = ctx_12044; invoke(t8729, NM(186), SITE(5727), nullptr, uint32_t(0)); });
(void)({ const Value t8730 = ctx_12044; ({ const Value t8731[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU12_961)}; invoke(t8730, NM(202), SITE(5728), t8731, uint32_t(5)); }); });
(void)({ const Value t8732 = ctx_12044; invoke(t8732, NM(188), SITE(5729), nullptr, uint32_t(0)); });
(void)({ const Value t8735 = ({ const Value t8733[] = {({ const Value t8734[] = {m3_12269, TX(453), Value(0.7)}; call(G.mix4_994, undefined, t8734, uint32_t(3)); })}; call(tone3_12062, undefined, t8733, uint32_t(1)); }); set(ctx_12044, NM(27), t8735, SITE(5730)); t8735; });
(void)({ const Value t8736 = ctx_12044; invoke(t8736, NM(186), SITE(5731), nullptr, uint32_t(0)); });
(void)({ const Value t8737 = ctx_12044; ({ const Value t8738[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU12_961)}; invoke(t8737, NM(202), SITE(5732), t8738, uint32_t(5)); }); });
(void)({ const Value t8739 = ctx_12044; invoke(t8739, NM(188), SITE(5733), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t8740 = g_12271; set(ctx_12044, NM(27), t8740, SITE(5734)); t8740; });
if (truthy(element(sp_12268, 3.0))) {
{
(void)({ const Value t8741 = ctx_12044; ({ const Value t8742[] = {element(sp_12268, 3.0), TX(302)}; invoke(t8741, NM(188), SITE(5735), t8742, uint32_t(2)); }); });
if (truthy(({ const Value t8743 = get(o_12049, NM(589), SITE(5736)); !truthy(t8743) ? t8743 : get(ctx_12044, NM(706), SITE(5737)); }))) {
{
(void)({ const Value t8744 = ctx_12044; invoke(t8744, NM(35), SITE(5738), nullptr, uint32_t(0)); });
(void)({ const Value t8745 = ctx_12044; invoke(t8745, NM(186), SITE(5739), nullptr, uint32_t(0)); });
(void)({ const Value t8746 = ctx_12044; ({ const Value t8747[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_961)}; invoke(t8746, NM(202), SITE(5740), t8747, uint32_t(5)); }); });
double hub2_12284 = (truthy(get(sp_12268, NM(630), SITE(5741))) ? 0.1 : 0.3);
(void)({ const Value t8748 = ctx_12044; ({ const Value t8749[] = {Value(hub2_12284), Value(0.0)}; invoke(t8748, NM(193), SITE(5742), t8749, uint32_t(2)); }); });
(void)({ const Value t8750 = ctx_12044; ({ const Value t8751[] = {Value(0.0), Value(0.0), Value(hub2_12284), Value(0.0), Value(G.TAU12_961)}; invoke(t8750, NM(202), SITE(5743), t8751, uint32_t(5)); }); });
(void)({ const Value t8752 = ctx_12044; ({ const Value t8753[] = {TX(302)}; invoke(t8752, NM(322), SITE(5744), t8753, uint32_t(1)); }); });
(void)({ const Value t8756 = f657(back5_12270, ({ Value t8755 = ({ const Value t8754[] = {m3_12269}; call(G.lumOf_1004, undefined, t8754, uint32_t(1)); }); (num(t8755) * (truthy(get(sp_12268, NM(630), SITE(5745))) ? 0.6 : 1.0)); }), ctx_12044); set(ctx_12044, NM(27), t8756, SITE(5746)); t8756; });
(void)({ const Value t8757 = ctx_12044; ({ const Value t8758[] = {element(sp_12268, 3.0), TX(302)}; invoke(t8757, NM(188), SITE(5747), t8758, uint32_t(2)); }); });
(void)({ const Value t8759 = ctx_12044; invoke(t8759, NM(40), SITE(5748), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_12268, NM(630), SITE(5749)))) {
{
Value S37_12285 = get(sp_12268, NM(630), SITE(5750)); Value up6_12287 = listed({Value(std::sin(back5_12270)), Value(std::cos(back5_12270))});
if (equal(lv_12057, Value(2.0))) {
{
(void)({ const Value t8760 = ctx_12044; invoke(t8760, NM(35), SITE(5751), nullptr, uint32_t(0)); });
(void)({ const Value t8761 = ctx_12044; ({ const Value t8762[] = {element(sp_12268, 3.0), TX(302)}; invoke(t8761, NM(322), SITE(5752), t8762, uint32_t(2)); }); });
(void)({ const Value t8765 = ({ const Value t8763[] = {({ const Value t8764[] = {m3_12269, TX(453), Value(0.62)}; call(G.mix4_994, undefined, t8764, uint32_t(3)); })}; call(tone3_12062, undefined, t8763, uint32_t(1)); }); set(ctx_12044, NM(185), t8765, SITE(5753)); t8765; });
for (Walk t8766(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t8766.next();) { const Value t8767 = listOf(t8766.now()); Value w_12300 = element(t8767, 0.0); Value v_12301 = element(t8767, 1.0);
{
(void)({ const Value t8768 = w_12300; set(ctx_12044, NM(189), t8768, SITE(5754)); t8768; });
(void)({ const double t8769 = ((num(base10_12072) * fin2_12059) * num(v_12301)); set(ctx_12044, NM(30), Value(t8769), SITE(5755)); t8769; });
(void)({ const Value t8770 = ctx_12044; ({ const Value t8771[] = {element(sp_12268, 0.0)}; invoke(t8770, NM(190), SITE(5756), t8771, uint32_t(1)); }); });
}
}
(void)({ const double t8772 = (num(base10_12072) * fin2_12059); set(ctx_12044, NM(30), Value(t8772), SITE(5757)); t8772; });
for (Walk t8773(listed({listed({Value(0.91), Value(0.04), TX(497), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(498), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(400), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(498), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(400), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(497), Value(0.6)})})); t8773.next();) { const Value t8774 = listOf(t8773.now()); Value R6_12302 = element(t8774, 0.0); Value w_12303 = element(t8774, 1.0); Value h4_12304 = element(t8774, 2.0); Value v_12305 = element(t8774, 3.0);
{
(void)({ const Value t8775 = ctx_12044; invoke(t8775, NM(186), SITE(5758), nullptr, uint32_t(0)); });
{ double k2_12306 = 0.0;
for (; (k2_12306 < 5.0); (k2_12306 = (k2_12306 + 1.0))) {
{
double t_12307 = ({ double t8778 = ((G.TAU12_961 / 4.0) - (back5_12270 * 0.0)); (t8778 + (({ double t8777 = k2_12306; (t8777 * G.TAU12_961); }) / 5.0)); }); double e_12308 = 0.0;
(void)({ const Value t8779 = ctx_12044; ({ const Value t8780[] = {Value((num(R6_12302) * std::cos((t_12307 + e_12308)))), Value((num(R6_12302) * std::sin((t_12307 + e_12308))))}; invoke(t8779, NM(193), SITE(5759), t8780, uint32_t(2)); }); });
(void)({ const Value t8781 = ctx_12044; ({ const Value t8782[] = {Value(0.0), Value(0.0), R6_12302, Value((t_12307 + e_12308)), Value(((t_12307 + (G.TAU12_961 / 5.0)) - e_12308))}; invoke(t8781, NM(202), SITE(5760), t8782, uint32_t(5)); }); });
}
} }
(void)({ const Value t8784 = ({ const Value t8783[] = {h4_12304}; call(tone3_12062, undefined, t8783, uint32_t(1)); }); set(ctx_12044, NM(185), t8784, SITE(5761)); t8784; });
(void)({ const Value t8785 = w_12303; set(ctx_12044, NM(189), t8785, SITE(5762)); t8785; });
(void)({ const Value t8786 = TX(338); set(ctx_12044, NM(184), t8786, SITE(5763)); t8786; });
(void)({ const double t8787 = ((num(base10_12072) * fin2_12059) * num(v_12305)); set(ctx_12044, NM(30), Value(t8787), SITE(5764)); t8787; });
(void)({ const Value t8788 = ctx_12044; invoke(t8788, NM(190), SITE(5765), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t8789 = TX(109); set(ctx_12044, NM(184), t8789, SITE(5766)); t8789; });
(void)({ const Value t8790 = ctx_12044; invoke(t8790, NM(40), SITE(5767), nullptr, uint32_t(0)); });
(void)({ const double t8791 = (num(base10_12072) * fin2_12059); set(ctx_12044, NM(30), Value(t8791), SITE(5768)); t8791; });
(void)({ const Value t8792 = g_12271; set(ctx_12044, NM(27), t8792, SITE(5769)); t8792; });
(void)({ const Value t8793 = ctx_12044; ({ const Value t8794[] = {get(S37_12285, NM(627), SITE(5770))}; invoke(t8793, NM(188), SITE(5771), t8794, uint32_t(1)); }); });
if (truthy(get(ctx_12044, NM(706), SITE(5772)))) {
{
(void)({ const Value t8796 = f657(back5_12270, (num(({ const Value t8795[] = {m3_12269}; call(G.lumOf_1004, undefined, t8795, uint32_t(1)); })) * 0.6), ctx_12044); set(ctx_12044, NM(27), t8796, SITE(5773)); t8796; });
(void)({ const Value t8797 = ctx_12044; ({ const Value t8798[] = {get(S37_12285, NM(627), SITE(5774))}; invoke(t8797, NM(188), SITE(5775), t8798, uint32_t(1)); }); });
}
}
(void)({ const double t8799 = 0.012; set(ctx_12044, NM(189), Value(t8799), SITE(5776)); t8799; });
(void)({ const Value t8802 = ({ const Value t8800[] = {({ const Value t8801[] = {m3_12269, TX(453), Value(0.6)}; call(G.mix4_994, undefined, t8801, uint32_t(3)); })}; call(tone3_12062, undefined, t8800, uint32_t(1)); }); set(ctx_12044, NM(185), t8802, SITE(5777)); t8802; });
(void)({ const double t8803 = ((num(base10_12072) * fin2_12059) * 0.6); set(ctx_12044, NM(30), Value(t8803), SITE(5778)); t8803; });
(void)({ const Value t8804 = ctx_12044; ({ const Value t8805[] = {get(S37_12285, NM(629), SITE(5779))}; invoke(t8804, NM(190), SITE(5780), t8805, uint32_t(1)); }); });
for (Walk t8806(listed({listed({Value(0.042), TX(400), Value(0.2)}), listed({Value(0.013), TX(400), Value(0.55)})})); t8806.next();) { const Value t8807 = listOf(t8806.now()); Value w_12309 = element(t8807, 0.0); Value h4_12310 = element(t8807, 1.0); Value v_12311 = element(t8807, 2.0);
{
(void)({ const Value t8808 = w_12309; set(ctx_12044, NM(189), t8808, SITE(5781)); t8808; });
(void)({ const Value t8810 = ({ const Value t8809[] = {h4_12310}; call(tone3_12062, undefined, t8809, uint32_t(1)); }); set(ctx_12044, NM(185), t8810, SITE(5782)); t8810; });
(void)({ const double t8811 = ((num(base10_12072) * fin2_12059) * num(v_12311)); set(ctx_12044, NM(30), Value(t8811), SITE(5783)); t8811; });
(void)({ const Value t8812 = ctx_12044; ({ const Value t8813[] = {get(S37_12285, NM(628), SITE(5784))}; invoke(t8812, NM(190), SITE(5785), t8813, uint32_t(1)); }); });
}
}
(void)({ const Value t8815 = ({ const Value t8814[] = {TX(498)}; call(tone3_12062, undefined, t8814, uint32_t(1)); }); set(ctx_12044, NM(185), t8815, SITE(5786)); t8815; });
(void)({ const double t8816 = 0.036; set(ctx_12044, NM(189), Value(t8816), SITE(5787)); t8816; });
(void)({ const double t8817 = ((num(base10_12072) * fin2_12059) * 0.3); set(ctx_12044, NM(30), Value(t8817), SITE(5788)); t8817; });
(void)({ const Value t8818 = ctx_12044; invoke(t8818, NM(186), SITE(5789), nullptr, uint32_t(0)); });
{ double k2_12312 = 0.0;
for (; (k2_12312 < 5.0); (k2_12312 = (k2_12312 + 1.0))) {
{
double t_12313 = ({ double t8821 = (G.TAU12_961 / 4.0); (t8821 + (({ double t8820 = k2_12312; (t8820 * G.TAU12_961); }) / 5.0)); });
(void)({ const Value t8822 = ctx_12044; ({ const Value t8823[] = {Value((0.36 * std::cos(t_12313))), Value((0.36 * std::sin(t_12313)))}; invoke(t8822, NM(193), SITE(5790), t8823, uint32_t(2)); }); });
(void)({ const Value t8824 = ctx_12044; ({ const Value t8825[] = {Value((0.21 * std::cos(t_12313))), Value((0.21 * std::sin(t_12313)))}; invoke(t8824, NM(192), SITE(5791), t8825, uint32_t(2)); }); });
}
} }
(void)({ const Value t8826 = ctx_12044; invoke(t8826, NM(190), SITE(5792), nullptr, uint32_t(0)); });
}
}
const Value t8827 = listOf(get(S37_12285, NM(708), SITE(5793))); Value N8_12288 = element(t8827, 0.0); Value R5_12289 = element(t8827, 1.0); Value size3_12290 = element(t8827, 2.0); Value from3_12291 = element(t8827, 3.0);
(void)({ const double t8828 = (num(base10_12072) * (equal(lv_12057, Value(2.0)) ? fin2_12059 : 0.6)); set(ctx_12044, NM(30), Value(t8828), SITE(5794)); t8828; });
{ double k2_12314 = 0.0;
for (; less(Value(k2_12314), N8_12288, 0); (k2_12314 = (k2_12314 + 1.0))) {
{
double t_12315 = (({ Value t8830 = add(from3_12291, Value(((k2_12314 * 360.0) / num(N8_12288)))); (num(t8830) * G.TAU12_961); }) / 360.0); double x2_12316 = ((num(R5_12289) / 100.0) * std::cos(t_12315)); double y2_12317 = ((num(R5_12289) / 100.0) * std::sin(t_12315)); double z_12318 = (num(size3_12290) / 100.0);
(void)({ const Value t8831 = ctx_12044; invoke(t8831, NM(186), SITE(5795), nullptr, uint32_t(0)); });
(void)({ const Value t8832 = ctx_12044; ({ const Value t8833[] = {Value(x2_12316), Value(y2_12317), Value((z_12318 * 1.25)), Value(0.0), Value(G.TAU12_961)}; invoke(t8832, NM(202), SITE(5796), t8833, uint32_t(5)); }); });
(void)({ const Value t8835 = ({ const Value t8834[] = {TX(499)}; call(tone3_12062, undefined, t8834, uint32_t(1)); }); set(ctx_12044, NM(27), t8835, SITE(5797)); t8835; });
(void)({ const Value t8836 = ctx_12044; invoke(t8836, NM(188), SITE(5798), nullptr, uint32_t(0)); });
(void)({ const Value t8837 = ctx_12044; invoke(t8837, NM(186), SITE(5799), nullptr, uint32_t(0)); });
(void)({ const Value t8838 = ctx_12044; ({ const Value t8839[] = {Value(x2_12316), Value(y2_12317), Value((z_12318 * 0.86)), Value(0.0), Value(G.TAU12_961)}; invoke(t8838, NM(202), SITE(5800), t8839, uint32_t(5)); }); });
(void)({ const Value t8842 = ({ double t8840 = (x2_12316 + ((num(element(up6_12287, 0.0)) * z_12318) * 0.3)); double t8841 = (y2_12317 + ((num(element(up6_12287, 1.0)) * z_12318) * 0.3)); f663(t8840, t8841, z_12318, listed({listed({Value(0.0), TX(500)}), listed({Value(0.55), TX(501)}), listed({Value(1.0), TX(502)})}), ctx_12044, tone3_12062); }); set(ctx_12044, NM(27), t8842, SITE(5801)); t8842; });
(void)({ const Value t8843 = ctx_12044; invoke(t8843, NM(188), SITE(5802), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t8844 = base10_12072; set(ctx_12044, NM(30), t8844, SITE(5803)); t8844; });
double c2_12292 = (num(element(get(S37_12285, NM(118), SITE(5804)), 0.0)) / 100.0);
(void)({ const Value t8845 = ctx_12044; invoke(t8845, NM(186), SITE(5805), nullptr, uint32_t(0)); });
(void)({ const Value t8846 = ctx_12044; ({ const Value t8847[] = {Value(0.0), Value(0.0), Value((c2_12292 * 1.12)), Value(0.0), Value(G.TAU12_961)}; invoke(t8846, NM(202), SITE(5806), t8847, uint32_t(5)); }); });
(void)({ const Value t8850 = ({ const Value t8848[] = {({ const Value t8849[] = {m3_12269, TX(453), Value(0.55)}; call(G.mix4_994, undefined, t8849, uint32_t(3)); })}; call(tone3_12062, undefined, t8848, uint32_t(1)); }); set(ctx_12044, NM(27), t8850, SITE(5807)); t8850; });
(void)({ const Value t8851 = ctx_12044; invoke(t8851, NM(188), SITE(5808), nullptr, uint32_t(0)); });
(void)({ const Value t8852 = ctx_12044; invoke(t8852, NM(186), SITE(5809), nullptr, uint32_t(0)); });
(void)({ const Value t8853 = ctx_12044; ({ const Value t8854[] = {Value(0.0), Value(0.0), Value(c2_12292), Value(0.0), Value(G.TAU12_961)}; invoke(t8853, NM(202), SITE(5810), t8854, uint32_t(5)); }); });
(void)({ const Value t8859 = ({ double t8857 = ((num(element(up6_12287, 0.0)) * c2_12292) * 0.4); double t8858 = ((num(element(up6_12287, 1.0)) * c2_12292) * 0.4); f663(t8857, t8858, (c2_12292 * 1.5), listed({listed({Value(0.0), ({ const Value t8855[] = {element(get(S37_12285, NM(118), SITE(5811)), 1.0), TX(400), Value(0.25)}; call(G.mix4_994, undefined, t8855, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_12285, NM(118), SITE(5812)), 1.0)}), listed({Value(1.0), ({ const Value t8856[] = {element(get(S37_12285, NM(118), SITE(5813)), 1.0), TX(453), Value(0.3)}; call(G.mix4_994, undefined, t8856, uint32_t(3)); })})}), ctx_12044, tone3_12062); }); set(ctx_12044, NM(27), t8859, SITE(5814)); t8859; });
(void)({ const Value t8860 = ctx_12044; invoke(t8860, NM(188), SITE(5815), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t8861 = ctx_12044; invoke(t8861, NM(186), SITE(5816), nullptr, uint32_t(0)); });
(void)({ const Value t8862 = ctx_12044; ({ const Value t8863[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_961)}; invoke(t8862, NM(202), SITE(5817), t8863, uint32_t(5)); }); });
(void)({ const Value t8864 = ctx_12044; invoke(t8864, NM(188), SITE(5818), nullptr, uint32_t(0)); });
if (less(element(sp_12268, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t8865 = G.VOID_966; set(ctx_12044, NM(27), t8865, SITE(5819)); t8865; });
(void)({ const Value t8866 = ctx_12044; ({ const Value t8867[] = {element(sp_12268, 0.0)}; invoke(t8866, NM(188), SITE(5820), t8867, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// torch 34092
Value w855(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value c2_13359 = c.fn->held_()[3]; const Value area5_13365 = c.fn->held_()[4]; const Value line9_13363 = c.fn->held_()[5]; const Value w_13360 = c.fn->held_()[6];   
(void)({ Value t12015 = listed({listed({x_13370, y_13371}), listed({add(x_13370, Value(0.13)), add(y_13371, Value(0.01))})}); f797(t12015, 0.045, ({ const Value t12014[] = {TX(748)}; call(tint4_13362, undefined, t12014, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ const Value t12016 = c2_13359; invoke(t12016, NM(35), SITE(8106), nullptr, uint32_t(0)); });
(void)({ const double t12017 = 0.13; set(c2_13359, NM(30), Value(t12017), SITE(8107)); t12017; });
(void)({ const Value t12018[] = {listed({listed({add(x_13370, Value(0.14)), add(y_13371, Value(0.03))}), listed({add(x_13370, Value(1.6)), add(y_13371, Value(0.3))}), listed({add(x_13370, Value(1.6)), Value((num(y_13371) - 0.5))}), listed({add(x_13370, Value(0.14)), Value((num(y_13371) - 0.02))})}), ({ const Value t12019[] = {TX(749)}; call(tint4_13362, undefined, t12019, uint32_t(1)); }), Value(false)}; call(area5_13365, undefined, t12018, uint32_t(3)); });
(void)({ const Value t12020 = c2_13359; invoke(t12020, NM(40), SITE(8108), nullptr, uint32_t(0)); });
return undefined;
}
// spraygun 34151
Value w871(const Call& c) { (void)c;   const Value x_13370 = c.fn->held_()[0]; const Value y_13371 = c.fn->held_()[1]; const Value tint4_13362 = c.fn->held_()[2]; const Value area5_13365 = c.fn->held_()[3]; const Value it_13372 = c.fn->held_()[4]; const Value line9_13363 = c.fn->held_()[5]; const Value c2_13359 = c.fn->held_()[6]; const Value w_13360 = c.fn->held_()[7];   
(void)({ Value t12096 = listed({listed({Value((num(x_13370) - 0.02)), Value((num(y_13371) - 0.09))}), listed({add(x_13370, Value(0.015)), add(y_13371, Value(0.015))})}); f797(t12096, 0.034, ({ const Value t12095[] = {TX(745)}; call(tint4_13362, undefined, t12095, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ double t12098 = (num(x_13370) - 0.035); Value t12099 = add(y_13371, Value(0.005)); f796(Value(t12098), t12099, 0.125, 0.034, ({ const Value t12097[] = {TX(743)}; call(tint4_13362, undefined, t12097, uint32_t(1)); }), undefined, area5_13365); });
(void)({ Value t12101 = listed({listed({add(x_13370, Value(0.09)), add(y_13371, Value(0.022))}), listed({add(x_13370, Value(0.115)), add(y_13371, Value(0.022))})}); f797(t12101, 0.046, ({ const Value t12100[] = {TX(766)}; call(tint4_13362, undefined, t12100, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ Value t12103 = listed({listed({add(x_13370, Value(0.045)), add(y_13371, Value(0.035))}), listed({add(x_13370, Value(0.045)), add(y_13371, Value(0.06))})}); f797(t12103, 0.022, ({ const Value t12102[] = {TX(745)}; call(tint4_13362, undefined, t12102, uint32_t(1)); }), line9_13363, c2_13359, w_13360); });
(void)({ const Value t12104[] = {listed({listed({add(x_13370, Value(0.02)), add(y_13371, Value(0.058))}), listed({add(x_13370, Value(0.07)), add(y_13371, Value(0.058))}), listed({add(x_13370, Value(0.095)), add(y_13371, Value(0.1))}), listed({add(x_13370, Value(0.095)), add(y_13371, Value(0.17))}), listed({Value((num(x_13370) - 0.005)), add(y_13371, Value(0.17))}), listed({Value((num(x_13370) - 0.005)), add(y_13371, Value(0.1))})}), it_13372}; call(area5_13365, undefined, t12104, uint32_t(2)); });
(void)({ double t12106 = (num(x_13370) - 0.01); Value t12107 = add(y_13371, Value(0.165)); f796(Value(t12106), t12107, 0.11, 0.016, ({ const Value t12105[] = {TX(102)}; call(tint4_13362, undefined, t12105, uint32_t(1)); }), Value(false), area5_13365); });
return undefined;
}
// near13 38924
Value f1056(Value X_14849, Value i_14826) { Globals& G = *now_; 
return ({ const Value t16946[] = {Value((num(X_14849) - num(get(i_14826, NM(78), SITE(11065)))))}; call(G.tarmac_1374, undefined, t16946, uint32_t(1)); });
}
Value w1056(const Call& c) { (void)c; const Value i_14826 = c.fn->held_()[0]; return Value(f1056(c[0], i_14826)); }
// slab3 38957
Value f1062(Value xa_14865, Value xb_14866, Value za_14867, Value zb_14868, Value q2_14869, Value al_14870, Value X02_14834, Value X12_14835, Value c2_14827, Value PX_14832, Value PY_14833, Value world_14828, Value css12_14829) { if (missing(al_14870)) al_14870 = Value(1.0); 
if ((less(xb_14866, X02_14834, 0) || less(xa_14865, X12_14835, 1))) {
return undefined;
}
(void)({ const Value t16974 = c2_14827; invoke(t16974, NM(186), SITE(11075), nullptr, uint32_t(0)); });
(void)({ const Value t16975 = c2_14827; ({ const Value t16976[] = {({ const Value t16977[] = {xa_14865, za_14867}; call(PX_14832, undefined, t16977, uint32_t(2)); }), ({ const Value t16978[] = {({ const Value t16979 = world_14828; ({ const Value t16980[] = {xa_14865}; invoke(t16979, NM(42), SITE(11076), t16980, uint32_t(1)); }); }), za_14867}; call(PY_14833, undefined, t16978, uint32_t(2)); })}; invoke(t16975, NM(193), SITE(11077), t16976, uint32_t(2)); }); });
(void)({ const Value t16981 = c2_14827; ({ const Value t16982[] = {({ const Value t16983[] = {xb_14866, za_14867}; call(PX_14832, undefined, t16983, uint32_t(2)); }), ({ const Value t16984[] = {({ const Value t16985 = world_14828; ({ const Value t16986[] = {xb_14866}; invoke(t16985, NM(42), SITE(11078), t16986, uint32_t(1)); }); }), za_14867}; call(PY_14833, undefined, t16984, uint32_t(2)); })}; invoke(t16981, NM(192), SITE(11079), t16982, uint32_t(2)); }); });
(void)({ const Value t16987 = c2_14827; ({ const Value t16988[] = {({ const Value t16989[] = {xb_14866, zb_14868}; call(PX_14832, undefined, t16989, uint32_t(2)); }), ({ const Value t16990[] = {({ const Value t16991 = world_14828; ({ const Value t16992[] = {xb_14866}; invoke(t16991, NM(42), SITE(11080), t16992, uint32_t(1)); }); }), zb_14868}; call(PY_14833, undefined, t16990, uint32_t(2)); })}; invoke(t16987, NM(192), SITE(11081), t16988, uint32_t(2)); }); });
(void)({ const Value t16993 = c2_14827; ({ const Value t16994[] = {({ const Value t16995[] = {xa_14865, zb_14868}; call(PX_14832, undefined, t16995, uint32_t(2)); }), ({ const Value t16996[] = {({ const Value t16997 = world_14828; ({ const Value t16998[] = {xa_14865}; invoke(t16997, NM(42), SITE(11082), t16998, uint32_t(1)); }); }), zb_14868}; call(PY_14833, undefined, t16996, uint32_t(2)); })}; invoke(t16993, NM(192), SITE(11083), t16994, uint32_t(2)); }); });
(void)({ const Value t16999 = c2_14827; invoke(t16999, NM(191), SITE(11084), nullptr, uint32_t(0)); });
(void)({ const Value t17001 = ({ const Value t17000[] = {q2_14869, al_14870}; call(css12_14829, undefined, t17000, uint32_t(2)); }); set(c2_14827, NM(27), t17001, SITE(11085)); t17001; });
(void)({ const Value t17002 = c2_14827; invoke(t17002, NM(188), SITE(11086), nullptr, uint32_t(0)); });
return undefined;
}
Value w1062(const Call& c) { (void)c; const Value X02_14834 = c.fn->held_()[0]; const Value X12_14835 = c.fn->held_()[1]; const Value c2_14827 = c.fn->held_()[2]; const Value PX_14832 = c.fn->held_()[3]; const Value PY_14833 = c.fn->held_()[4]; const Value world_14828 = c.fn->held_()[5]; const Value css12_14829 = c.fn->held_()[6]; return Value(f1062(c[0], c[1], c[2], c[3], c[4], c[5], X02_14834, X12_14835, c2_14827, PX_14832, PY_14833, world_14828, css12_14829)); }
// pumps 39115
Value f1091(Value K_15010, Value i_15011, Value B13_15012, Value T5_15013, Value look7_15014, Value me_15015) { Globals& G = *now_; 
const Value t17220 = K_15010; needObject(t17220); Value c2_15016 = get(t17220, NM(167), SITE(11239)); Value css12_15017 = get(t17220, NM(268), SITE(11240)); Value L3_15018 = get(t17220, NM(198), SITE(11241)); const Value t17222 = listOf(({ const Value t17221 = get(look7_15014, NM(1030), SITE(11242)); truthy(t17221) ? t17221 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T5_15013, NM(1014), SITE(11243))}); })); Value body3_15019 = element(t17222, 0.0); Value cap4_15020 = element(t17222, 1.0); Value stripe_15021 = ({ const Value t17224 = ({ const Value t17223[] = {get(K_15010, NM(157), SITE(11244)), i_15011}; call(G.capColour_671, undefined, t17223, uint32_t(2)); }); truthy(t17224) ? t17224 : cap4_15020; }); Value m3_15022 = get(B13_15012, NM(270), SITE(11245));
(void)({ const Value t17225 = B13_15012; ({ const Value t17226[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t17227 = T5_15013; ({ const Value t17228[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t17227, NM(797), SITE(11246), t17228, uint32_t(1)); }); }), Value(true)}; invoke(t17225, NM(250), SITE(11247), t17226, uint32_t(6)); }); });
Value rk_15023 = ({ const Value t17229[] = {get(get(get(K_15010, NM(157), SITE(11248)), NM(79), SITE(11249)), NM(50), SITE(11250)), i_15011}; call(G.kindOf_660, undefined, t17229, uint32_t(2)); }); Value S37_15024 = element(G.SLABS_625, rk_15023);
if (truthy(S37_15024)) {
(void)f1051(B13_15012, T5_15013, S37_15024);
}
Value own9_15025 = (truthy(S37_15024) ? Value(array()) : element(made(SHAPE(136), {listed({get(G.FLYING_645, NM(683), SITE(11251))}), listed({Value((-4.8)), Value(4.8)}), listed({Value((-5.6)), Value((-0.8))})}), rk_15023));
if (truthy(own9_15025)) {
{
for (Walk t17230(own9_15025); t17230.next();) { Value x_15026 = t17230.now();
{
if (equal(rk_15023, TX(167))) {
(void)({ const Value t17231 = B13_15012; ({ const Value t17232[] = {({ const Value t17237 = listed({listed({Value((-0.2)), Value(0.14)}), listed({Value((-0.26)), Value(3.6)}), listed({Value((-1.1)), ({ const Value t17233 = G.FLYING_645; ({ const Value t17234[] = {Value(12.0)}; invoke(t17233, NM(209), SITE(11252), t17234, uint32_t(1)); }); })}), listed({Value(1.1), ({ const Value t17235 = G.FLYING_645; ({ const Value t17236[] = {Value(12.0)}; invoke(t17235, NM(209), SITE(11253), t17236, uint32_t(1)); }); })}), listed({Value(0.26), Value(3.6)}), listed({Value(0.2), Value(0.14)})}); ({ const Value t17238[] = {Value(function(w1092, "", 1, {x_15026}, 2))}; invoke(t17237, NM(16), SITE(11254), t17238, uint32_t(1)); }); }), ({ const Value t17239 = T5_15013; ({ const Value t17240[] = {listed({Value(236.0), Value(230.0), Value(212.0)})}; invoke(t17239, NM(797), SITE(11255), t17240, uint32_t(1)); }); })}; invoke(t17231, NM(312), SITE(11256), t17232, uint32_t(2)); }); });
} else {
(void)({ const Value t17241 = B13_15012; ({ const Value t17242[] = {Value((num(x_15026) - 0.09)), Value(0.14), Value(0.18), Value((equal(rk_15023, TX(157)) ? 4.42 : (num(({ const Value t17243 = G.FAMILY_647; ({ const Value t17244[] = {Value(11.8)}; invoke(t17243, NM(209), SITE(11257), t17244, uint32_t(1)); }); })) - 0.14))), ({ const Value t17245 = T5_15013; ({ const Value t17246[] = {(equal(rk_15023, TX(157)) ? listed({Value(154.0), Value(161.0), Value(158.0)}) : listed({Value(232.0), Value(226.0), Value(208.0)}))}; invoke(t17245, NM(797), SITE(11258), t17246, uint32_t(1)); }); })}; invoke(t17241, NM(250), SITE(11259), t17242, uint32_t(5)); }); });
}
}
}
}
} else {
if (equal(rk_15023, TX(162))) {
for (Walk t17247(listed({Value((-num(get(G.PLANE_662, NM(1034), SITE(11260))))), get(G.PLANE_662, NM(1034), SITE(11261))})); t17247.next();) { Value x_15029 = t17247.now();
(void)({ const Value t17248 = B13_15012; ({ const Value t17249[] = {Value((num(x_15029) - 0.25)), Value(0.14), Value(0.5), Value((num(get(G.PLANE_662, NM(1022), SITE(11262))) - 0.14)), ({ const Value t17250 = T5_15013; ({ const Value t17251[] = {G.PLASTER_680}; invoke(t17250, NM(797), SITE(11263), t17251, uint32_t(1)); }); })}; invoke(t17248, NM(250), SITE(11264), t17249, uint32_t(5)); }); });
}
}
}
if (((!truthy(own9_15025) && !truthy(get(look7_15014, NM(310), SITE(11265)))) && !equal(rk_15023, TX(162)))) {
for (Walk t17252(({ const Value t17253 = get(look7_15014, NM(1024), SITE(11266)); truthy(t17253) ? t17253 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t17252.next();) { Value x_15030 = t17252.now();
{
double X_15031 = ({ double t17254 = (num(x_15030) * 0.99); (t17254 + (3.3 * (equal(x_15030, Value(0.0)) ? 1.0 : 0.0))); });
if ((equal(rk_15023, TX(163)) && less(x_15030, Value(0.0), 0))) {
continue;
}
double w_15032 = (equal(rk_15023, TX(995)) ? 0.34 : 0.26);
(void)({ const Value t17255 = B13_15012; ({ const Value t17256[] = {Value((X_15031 - (w_15032 / 2.0))), Value(0.14), Value(w_15032), Value((equal(rk_15023, TX(163)) ? (num(({ const Value t17257 = G.SWEPT_661; ({ const Value t17258[] = {Value(X_15031), Value(14.0)}; invoke(t17257, NM(209), SITE(11267), t17258, uint32_t(2)); }); })) - 0.1) : 4.6)), ({ const Value t17259 = T5_15013; ({ const Value t17260[] = {(equal(rk_15023, TX(995)) ? listed({Value(116.0), Value(86.0), Value(64.0)}) : ({ const Value t17261 = get(look7_15014, NM(1034), SITE(11268)); truthy(t17261) ? t17261 : listed({Value(170.0), Value(172.0), Value(172.0)}); }))}; invoke(t17259, NM(797), SITE(11269), t17260, uint32_t(1)); }); })}; invoke(t17255, NM(250), SITE(11270), t17256, uint32_t(5)); }); });
}
}
}
{ double q2_15033 = 0.0;
for (; ({ double t17263 = q2_15033; less(Value(t17263), get(G.STOP_832, NM(1025), SITE(11271)), 0); }); (q2_15033 = (q2_15033 + 1.0))) {
{
double x_15034 = ({ double t17265 = ({ double t17264 = q2_15033; (t17264 - ((num(get(G.STOP_832, NM(1025), SITE(11272))) - 1.0) / 2.0)); }); (t17265 * num(get(G.STOP_832, NM(335), SITE(11273)))); }); Value on13_15035 = ({ const Value t17268 = ({ const Value t17267 = me_15015; !truthy(t17267) ? t17267 : Value(({ Value t17266 = get(me_15015, NM(1035), SITE(11274)); equal(t17266, Value(q2_15033)); })); }); !truthy(t17268) ? t17268 : Value((((equal(get(me_15015, NM(554), SITE(11275)), TX(27)) || equal(get(me_15015, NM(554), SITE(11276)), TX(996))) || equal(get(me_15015, NM(554), SITE(11277)), TX(125))) || equal(get(me_15015, NM(554), SITE(11278)), TX(997)))); }); Value at15_15036 = ({ const Value t17269 = on13_15035; !truthy(t17269) ? t17269 : Value(!equal(get(me_15015, NM(554), SITE(11279)), TX(27))); });
if (equal(rk_15023, TX(998))) {
(void)f1053(K_15010, B13_15012, T5_15013, x_15034, q2_15033, at15_15036);
} else {
if (truthy(element(G.OLDPUMP_626, rk_15023))) {
(void)({ const Value t17270[] = {K_15010, B13_15012, T5_15013, Value(x_15034), element(G.OLDPUMP_626, rk_15023), Value(q2_15033)}; call(G.oldPump_6616, undefined, t17270, uint32_t(6)); });
} else {
if (truthy(({ const Value t17271 = get(look7_15014, NM(1036), SITE(11280)); !truthy(t17271) ? t17271 : Value(!truthy(S37_15024)); }))) {
{
(void)({ const Value t17272 = look7_15014; ({ const Value t17273[] = {K_15010, i_15011, B13_15012, T5_15013, Value(x_15034), on13_15035, at15_15036}; invoke(t17272, NM(1036), SITE(11281), t17273, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t17274 = B13_15012; ({ const Value t17275[] = {Value((x_15034 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t17276 = T5_15013; ({ const Value t17277[] = {body3_15019}; invoke(t17276, NM(797), SITE(11282), t17277, uint32_t(1)); }); })}; invoke(t17274, NM(250), SITE(11283), t17275, uint32_t(5)); }); });
(void)({ const Value t17278 = B13_15012; ({ const Value t17279[] = {Value((x_15034 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t17280[] = {({ const Value t17281 = T5_15013; ({ const Value t17282[] = {stripe_15021}; invoke(t17281, NM(797), SITE(11284), t17282, uint32_t(1)); }); })}; call(css12_15017, undefined, t17280, uint32_t(1)); }), Value(false)}; invoke(t17278, NM(250), SITE(11285), t17279, uint32_t(6)); }); });
(void)({ const Value t17283 = B13_15012; ({ const Value t17284[] = {Value((x_15034 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t17285[] = {({ const Value t17286 = K_15010; ({ const Value t17287[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t17288 = L3_15018; ({ const Value t17289[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t17288, NM(81), SITE(11286), t17289, uint32_t(4)); }); })}; invoke(t17286, NM(269), SITE(11287), t17287, uint32_t(3)); }); }), Value(0.9)}; call(css12_15017, undefined, t17285, uint32_t(2)); }), Value(false)}; invoke(t17283, NM(250), SITE(11288), t17284, uint32_t(6)); }); });
(void)({ const Value t17290 = B13_15012; ({ const Value t17291[] = {Value((x_15034 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t17292[] = {({ const Value t17293 = T5_15013; ({ const Value t17294[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t17293, NM(797), SITE(11289), t17294, uint32_t(1)); }); })}; call(css12_15017, undefined, t17292, uint32_t(1)); }), Value(false)}; invoke(t17290, NM(250), SITE(11290), t17291, uint32_t(6)); }); });
(void)({ const Value t17295 = B13_15012; ({ const Value t17296[] = {Value((x_15034 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t17297[] = {({ const Value t17298 = T5_15013; ({ const Value t17299[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t17298, NM(797), SITE(11291), t17299, uint32_t(1)); }); })}; call(css12_15017, undefined, t17297, uint32_t(1)); }), Value(false)}; invoke(t17295, NM(250), SITE(11292), t17296, uint32_t(6)); }); });
}
}
}
}
if (truthy(({ const Value t17305 = ({ const Value t17301 = ({ const bool t17300 = !truthy(get(look7_15014, NM(1036), SITE(11293))); t17300 ? Value(t17300) : S37_15024; }); !truthy(t17301) ? t17301 : Value(!equal(rk_15023, TX(998))); }); !truthy(t17305) ? t17305 : ({ const Value t17304 = ({ const Value t17303 = ({ const Value t17302 = me_15015; !truthy(t17302) ? t17302 : Value(!equal(get(me_15015, NM(554), SITE(11294)), TX(125))); }); !truthy(t17303) ? t17303 : Value(!equal(get(me_15015, NM(554), SITE(11295)), TX(997))); }); truthy(t17304) ? t17304 : Value(!truthy(on13_15035)); }); }))) {
(void)({ const Value t17306 = B13_15012; ({ const Value t17307[] = {listed({listed({listed({Value((x_15034 + 0.42)), Value(1.35)}), listed({Value((x_15034 + 0.62)), Value(0.5)}), listed({Value((x_15034 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t17306, NM(281), SITE(11296), t17307, uint32_t(3)); }); });
}
double shown3_15037 = (1.0 - num(({ const Value t17308[] = {({ const Value t17309 = get(get(K_15010, NM(159), SITE(11297)), NM(224), SITE(11298)); truthy(t17309) ? t17309 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_259, undefined, t17308, uint32_t(3)); })));
if ((shown3_15037 < 0.02)) {
continue;
}
(void)({ const Value t17310 = c2_15016; invoke(t17310, NM(35), SITE(11299), nullptr, uint32_t(0)); });
(void)({ const Value t17311 = c2_15016; const Value t17313 = get(t17311, NM(30), SITE(11300)); const double t17314 = (num(t17313) * shown3_15037); set(t17311, NM(30), Value(t17314), SITE(11301)); t17314; });
(void)({ const Value t17315 = c2_15016; invoke(t17315, NM(186), SITE(11302), nullptr, uint32_t(0)); });
(void)({ const Value t17316 = c2_15016; ({ const Value t17317[] = {({ const Value t17318 = B13_15012; ({ const Value t17319[] = {Value(x_15034)}; invoke(t17318, NM(122), SITE(11303), t17319, uint32_t(1)); }); }), ({ const Value t17320 = B13_15012; ({ const Value t17321[] = {Value(2.32), Value(x_15034)}; invoke(t17320, NM(276), SITE(11304), t17321, uint32_t(2)); }); }), Value((0.33 * num(m3_15022))), Value(0.0), Value(7.0)}; invoke(t17316, NM(202), SITE(11305), t17317, uint32_t(5)); }); });
(void)({ const Value t17327 = (truthy(at15_15036) ? ({ const Value t17322[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_15017, undefined, t17322, uint32_t(1)); }) : (truthy(on13_15035) ? ({ const Value t17323[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_15017, undefined, t17323, uint32_t(1)); }) : ({ const Value t17324[] = {({ const Value t17325 = K_15010; ({ const Value t17326[] = {get(L3_15018, NM(79), SITE(11306)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t17325, NM(269), SITE(11307), t17326, uint32_t(3)); }); })}; call(css12_15017, undefined, t17324, uint32_t(1)); }))); set(c2_15016, NM(27), t17327, SITE(11308)); t17327; });
(void)({ const Value t17328 = c2_15016; invoke(t17328, NM(188), SITE(11309), nullptr, uint32_t(0)); });
(void)({ const Value t17329 = get(T5_15013, NM(274), SITE(11310)); set(c2_15016, NM(185), t17329, SITE(11311)); t17329; });
(void)({ const double t17330 = 0.9; set(c2_15016, NM(189), Value(t17330), SITE(11312)); t17330; });
(void)({ const Value t17331 = c2_15016; invoke(t17331, NM(190), SITE(11313), nullptr, uint32_t(0)); });
(void)({ const Value t17332 = B13_15012; ({ const Value t17333[] = {Value(toStr(Value((q2_15033 + 1.0)))), Value(x_15034), Value((2.32 - 0.15)), Value(0.5), ({ const Value t17334[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_15017, undefined, t17334, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t17332, NM(39), SITE(11314), t17333, uint32_t(7)); }); });
(void)({ const Value t17335 = c2_15016; invoke(t17335, NM(40), SITE(11315), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// stay 39794
Value f1113(Value key7_15154, Value z_15155, double x02_15156, Value x12_15157, double up6_15158, Value draw4_15159, double side7_15160, Value box10_15138, Value out10_15139, Value c2_15130, Value K_15128, Value i_15129, Value ink2_15137) { if (missing(side7_15160)) side7_15160 = 0.5; 
Value B13_15161 = ({ const Value t17578[] = {z_15155}; call(box10_15138, undefined, t17578, uint32_t(1)); }); double x_15162 = (num(add(Value(x02_15156), x12_15157)) / 2.0); double w_15163 = (((num(x12_15157) - x02_15156) / 2.0) + side7_15160);
if (truthy(({ const Value t17579 = B13_15161; ({ const Value t17580[] = {Value((x02_15156 - side7_15160)), add(x12_15157, Value(side7_15160))}; invoke(t17579, NM(1026), SITE(11507), t17580, uint32_t(2)); }); }))) {
(void)({ const Value t17581 = out10_15139; ({ const Value t17582[] = {listed({z_15155, Value(function(w1114, "", 0, {c2_15130, K_15128, i_15129, key7_15154, B13_15161, Value(x_15162), Value(w_15163), Value(up6_15158), draw4_15159, ink2_15137, z_15155}, 2))})}; invoke(t17581, NM(2), SITE(11508), t17582, uint32_t(1)); }); });
}
return undefined;
}
// function 40508
Value w1192(const Call& c) { (void)c;   const Value d_15443 = c.fn->held_()[0]; const Value S37_15441 = c.fn->held_()[1];  Value a2_15445 = c[0]; Value i_15446 = c[1]; 
return ({ const Value t18728 = a2_15445; ({ const Value t18729[] = {({ Value t18730 = add(get(d_15443, NM(7), SITE(12124)), Value(0.8)); add(t18730, Value((num(i_15446) * 0.6))); }), get(S37_15441, NM(146), SITE(12125)), made(SHAPE(240), {Value(true)})}; invoke(t18728, NM(1065), SITE(12126), t18729, uint32_t(3)); }); });
}
// function 40587
Value w1215(const Call& c) { (void)c;     Value q2_15484 = c[0]; 
return get(q2_15484, NM(1007), SITE(12238));
}
// function 40670
static Sleeper g1226(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_15508 = c[0]; 
Value a2_15509 = ({ const Value t19055 = S37_15508; ({ const Value t19056[] = {({ Obj* t19057 = object(9); copyInto(t19057, ({ const Value t19058 = S37_15508; ({ const Value t19059[] = {TX(1013)}; invoke(t19058, NM(700), SITE(12344), t19059, uint32_t(1)); }); })); t19057->put(NM(101), TX(1338)); t19057->put(NM(107), TX(1338)); t19057->put(NM(99), TX(1339)); t19057->put(NM(825), Value(1.0)); t19057->put(NM(113), Value(0.0)); t19057->put(NM(110), Value(0.0)); t19057->put(NM(103), Value(0.0)); t19057->put(NM(171), Value(0.0)); Value{t19057}; }), TX(13)}; invoke(t19055, NM(1067), SITE(12345), t19056, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19060 = a2_15509; ({ const Value t19061[] = {get(S37_15508, NM(7), SITE(12346)), get(S37_15508, NM(146), SITE(12347))}; invoke(t19060, NM(1065), SITE(12348), t19061, uint32_t(2)); }); })});
Value k_15510 = ({ const Value t19062[] = {S37_15508, listed({TX(1236), TX(1293), TX(1059)}), Value(2.0), TX(9), Value(0.7)}; call(G.group2_1494, undefined, t19062, uint32_t(5)); });
(void)(co_await Each{({ const Value t19063 = S37_15508; ({ Arr* t19064 = array(1); spread(t19064, ({ const Value t19065 = k_15510; ({ const Value t19066[] = {Value(function(w1227, "", 2, {S37_15508}, 2))}; invoke(t19065, NM(16), SITE(12349), t19066, uint32_t(1)); }); })); const Value t19064r = invoke(t19063, NM(305), SITE(12350), t19064->a, uint32_t(t19064->n)); keep(t19064); t19064r; }); })});
(void)({ const Value t19067 = k_15510; ({ const Value t19068[] = {Value(function(w1228, "", 1, {}, 2))}; invoke(t19067, NM(21), SITE(12351), t19068, uint32_t(1)); }); });
(void)({ const double t19069 = 1.0; set(a2_15509, NM(152), Value(t19069), SITE(12352)); t19069; });
(void)(co_await Each{({ const Value t19070 = S37_15508; ({ const Value t19071[] = {({ const Value t19072 = a2_15509; ({ const Value t19073[] = {TX(378), Value(2.5)}; invoke(t19072, NM(1069), SITE(12353), t19073, uint32_t(2)); }); }), ({ const Value t19074 = element(k_15510, 0.0); ({ const Value t19075[] = {TX(963), Value(2.5), made(SHAPE(140), {TX(86)})}; invoke(t19074, NM(1069), SITE(12354), t19075, uint32_t(3)); }); }), ({ const Value t19076 = element(k_15510, 1.0); ({ const Value t19077[] = {TX(1073), Value(2.5)}; invoke(t19076, NM(1069), SITE(12355), t19077, uint32_t(2)); }); })}; invoke(t19070, NM(305), SITE(12356), t19071, uint32_t(3)); }); })});
(void)({ const Value t19078 = S37_15508; ({ const Value t19079[] = {TX(1307), Value((-20.0)), element(k_15510, 1.0)}; invoke(t19078, NM(1051), SITE(12357), t19079, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19080 = S37_15508; ({ const Value t19081[] = {({ const Value t19082 = a2_15509; ({ const Value t19083[] = {TX(1340), Value(3.0)}; invoke(t19082, NM(1069), SITE(12358), t19083, uint32_t(2)); }); }), ({ const Value t19084 = element(k_15510, 0.0); ({ const Value t19085[] = {TX(1340), Value(3.0), made(SHAPE(140), {TX(86)})}; invoke(t19084, NM(1069), SITE(12359), t19085, uint32_t(3)); }); }), ({ const Value t19086 = element(k_15510, 1.0); ({ const Value t19087[] = {TX(1155), Value(3.0)}; invoke(t19086, NM(1069), SITE(12360), t19087, uint32_t(2)); }); })}; invoke(t19080, NM(305), SITE(12361), t19081, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19088 = a2_15509; ({ const Value t19089[] = {TX(1015), Value(5.0), made(SHAPE(140), {TX(1034)})}; invoke(t19088, NM(1069), SITE(12362), t19089, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19090 = S37_15508; ({ Arr* t19091 = array(2); t19091->push(({ const Value t19092 = a2_15509; ({ const Value t19093[] = {Value((-1.0))}; invoke(t19092, NM(585), SITE(12363), t19093, uint32_t(1)); }); })); spread(t19091, ({ const Value t19094 = k_15510; ({ const Value t19095[] = {Value(function(w1229, "", 1, {}, 2))}; invoke(t19094, NM(16), SITE(12364), t19095, uint32_t(1)); }); })); const Value t19091r = invoke(t19090, NM(305), SITE(12365), t19091->a, uint32_t(t19091->n)); keep(t19091); t19091r; }); })});
co_return undefined;
}
Value w1226(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1226(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41506
Value w1364(const Call& c) { (void)c;   const Value S37_15793 = c.fn->held_()[0];  Value a2_15798 = c[0]; Value i_15799 = c[1]; 
return ({ const Value t20936 = a2_15798; ({ const Value t20937[] = {Value(({ double t20938 = (num(get(S37_15793, NM(7), SITE(13602))) - 1.5); (t20938 - (num(i_15799) * 0.75)); })), get(S37_15793, NM(146), SITE(13603))}; invoke(t20936, NM(1065), SITE(13604), t20937, uint32_t(2)); }); });
}
// function 42437
static Sleeper g1468(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16030 = c[0]; 
Value a2_16031 = ({ const Value t22902 = S37_16030; ({ const Value t22903[] = {({ Obj* t22904 = object(5); copyInto(t22904, ({ const Value t22905 = S37_16030; ({ const Value t22906[] = {TX(1013)}; invoke(t22905, NM(700), SITE(14983), t22906, uint32_t(1)); }); })); t22904->put(NM(103), Value(1.0)); t22904->put(NM(310), Value(1.0)); t22904->put(NM(171), Value(1.0)); t22904->put(NM(826), Value(1.0)); Value{t22904}; }), TX(13)}; invoke(t22902, NM(1067), SITE(14984), t22903, uint32_t(2)); }); }); Value g_16032 = ({ const Value t22907 = S37_16030; ({ const Value t22908[] = {TX(1345), a2_16031, made(SHAPE(188), {Value(0.55)})}; invoke(t22907, NM(1068), SITE(14985), t22908, uint32_t(3)); }); });
(void)({ const Value t22909 = TX(1034); set(a2_16031, NM(58), t22909, SITE(14986)); t22909; });
(void)(co_await Each{({ const Value t22910 = a2_16031; ({ const Value t22911[] = {get(S37_16030, NM(7), SITE(14987)), get(S37_16030, NM(146), SITE(14988)), made(SHAPE(229), {Value(0.9)})}; invoke(t22910, NM(1065), SITE(14989), t22911, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22912 = a2_16031; ({ const Value t22913[] = {TX(1015), Value(4.0), made(SHAPE(140), {TX(1034)})}; invoke(t22912, NM(1069), SITE(14990), t22913, uint32_t(3)); }); })});
(void)({ const Value t22914 = S37_16030; ({ const Value t22915[] = {TX(1285), Value((-10.0)), a2_16031}; invoke(t22914, NM(1051), SITE(14991), t22915, uint32_t(3)); }); });
Value b_16033 = ({ const Value t22916 = S37_16030; ({ const Value t22917[] = {TX(1025), TX(9)}; invoke(t22916, NM(1067), SITE(14992), t22917, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22918 = b_16033; ({ const Value t22919[] = {add(get(S37_16030, NM(7), SITE(14993)), Value(2.4)), get(S37_16030, NM(146), SITE(14994))}; invoke(t22918, NM(1065), SITE(14995), t22919, uint32_t(2)); }); })});
(void)({ const Value t22920 = S37_16030; ({ const Value t22921[] = {TX(1335), Value((-12.0)), b_16033}; invoke(t22920, NM(1051), SITE(14996), t22921, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22922 = S37_16030; ({ const Value t22923[] = {({ const Value t22924 = b_16033; ({ const Value t22925[] = {TX(1276), Value(2.0), made(SHAPE(231), {Value((-1.0))})}; invoke(t22924, NM(1069), SITE(14997), t22925, uint32_t(3)); }); }), ({ const Value t22926 = a2_16031; ({ const Value t22927[] = {TX(1308), Value(2.0)}; invoke(t22926, NM(1069), SITE(14998), t22927, uint32_t(2)); }); })}; invoke(t22922, NM(305), SITE(14999), t22923, uint32_t(2)); }); })});
(void)({ const bool t22928 = true; set(g_16032, NM(1070), Value(t22928), SITE(15000)); t22928; });
(void)(co_await Each{({ const Value t22929 = g_16032; ({ const Value t22930[] = {add(get(S37_16030, NM(7), SITE(15001)), Value(1.5)), Value((num(get(S37_16030, NM(146), SITE(15002))) - 0.1)), made(SHAPE(229), {Value(1.6)})}; invoke(t22929, NM(1065), SITE(15003), t22930, uint32_t(3)); }); })});
(void)({ const Value t22931 = S37_16030; ({ const Value t22932[] = {({ const Value t22933 = b_16033; ({ const Value t22934[] = {Value(1.0), made(SHAPE(240), {Value(true)})}; invoke(t22933, NM(585), SITE(15004), t22934, uint32_t(2)); }); })}; invoke(t22931, NM(348), SITE(15005), t22932, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22935 = a2_16031; ({ const Value t22936[] = {TX(1073), Value(2.4)}; invoke(t22935, NM(1069), SITE(15006), t22936, uint32_t(2)); }); })});
(void)({ const Value t22937 = S37_16030; ({ const Value t22938[] = {TX(1074), Value((-12.0)), a2_16031}; invoke(t22937, NM(1051), SITE(15007), t22938, uint32_t(3)); }); });
(void)({ const bool t22939 = false; set(g_16032, NM(1070), Value(t22939), SITE(15008)); t22939; });
if (({ Value t22940 = get(get(S37_16030, NM(1074), SITE(15009)), NM(1008), SITE(15010)); !equal(t22940, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t22941 = S37_16030; ({ const Value t22942[] = {({ const Value t22943 = Value(function(w1469, "", 0, {S37_16030}, 0)); call(t22943, undefined, nullptr, uint32_t(0)); })}; invoke(t22941, NM(348), SITE(15011), t22942, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22944 = a2_16031; ({ const Value t22945[] = {Value(14.0), made(SHAPE(287), {Value(false)})}; invoke(t22944, NM(393), SITE(15012), t22945, uint32_t(2)); }); })});
(void)({ const Value t22946 = TX(1034); set(a2_16031, NM(58), t22946, SITE(15013)); t22946; });
}
}
(void)(co_await Each{({ const Value t22947 = a2_16031; ({ const Value t22948[] = {Value(1.0), made(SHAPE(229), {Value(1.0)})}; invoke(t22947, NM(585), SITE(15014), t22948, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22949 = S37_16030; ({ const Value t22950[] = {Value(12.0)}; invoke(t22949, NM(1004), SITE(15015), t22950, uint32_t(1)); }); })});
co_return undefined;
}
Value w1468(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1468(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 43106
static Sleeper g1551(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_16242 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_16240 = c.fn->held_()[1]; const Value b_16241 = c.fn->held_()[2];  
while (truthy(on13_16242->v)) {
{
(void)({ const Value t24262 = l_16240; ({ const Value t24263[] = {Value(function(w1552, "", 2, {b_16241}, 2))}; invoke(t24262, NM(21), SITE(15844), t24263, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1551(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1551(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// moonRest 43434
Value f1584(Value P16_16353) { Globals& G = *now_; 

(void)({ Value t24869 = made(SHAPE(307), {listed({TX(1010), TX(1019), TX(89)}), Value(1.0)}); f1585(TX(1582), 0.0, t24869, Value(function(w1588, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24870 = made(SHAPE(308), {listed({TX(1010), TX(1019), TX(365)}), Value(6.0)}); f1585(TX(1583), 0.0, t24870, Value(function(w1589, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24871 = made(SHAPE(308), {listed({TX(1010), TX(1019), TX(365)}), Value(8.0)}); f1585(TX(1584), 1.0, t24871, Value(function(w1590, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24872 = made(SHAPE(308), {listed({TX(89), TX(1019), TX(1010)}), Value(4.0)}); f1585(TX(1585), 1.0, t24872, Value(function(w1591, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24874 = made(SHAPE(309), {TX(1002)}); f1586(TX(1586), 0.0, t24874, ({ const Value t24873[] = {made(SHAPE(299), {listed({TX(1013), TX(1236), TX(1293), TX(1062), TX(1059)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1514), TX(1017), TX(1587)}), listed({TX(1358), TX(966), TX(1588)}), listed({TX(1358), TX(1153), TX(1589)})})})}; call(G.meal_1502, undefined, t24873, uint32_t(1)); }), P16_16353); });
(void)({ Value t24876 = made(SHAPE(309), {TX(1002)}); f1586(TX(1590), 0.0, t24876, ({ const Value t24875[] = {made(SHAPE(310), {listed({TX(40), TX(1012), TX(1013), TX(1236)}), listed({Value(2.0)}), listed({Value(5.0), Value(7.0)}), listed({listed({TX(1358), TX(1153), TX(1591)}), listed({TX(1514), TX(1017), TX(756)})})})}; call(G.meal_1502, undefined, t24875, uint32_t(1)); }), P16_16353); });
(void)({ Value t24878 = made(SHAPE(309), {TX(1002)}); f1586(TX(1592), 0.0, t24878, ({ const Value t24877[] = {made(SHAPE(310), {listed({TX(1020), TX(1336), TX(1029)}), listed({Value(2.0), Value(3.0)}), listed({Value(3.0), Value(4.0)}), listed({listed({TX(1514), TX(1173), TX(1593)}), listed({TX(1358), TX(1034), TX(1177)})})})}; call(G.meal_1502, undefined, t24877, uint32_t(1)); }), P16_16353); });
(void)({ Value t24880 = made(SHAPE(309), {TX(1002)}); f1586(TX(1594), 1.0, t24880, ({ const Value t24879[] = {made(SHAPE(310), {listed({TX(40), TX(1012), TX(1013)}), listed({Value(4.0)}), listed({Value(6.0), Value(8.0)}), listed({listed({TX(1359), TX(1033)}), listed({TX(1214), TX(1033)}), listed({TX(1358), TX(1034), TX(1589)})})})}; call(G.meal_1502, undefined, t24879, uint32_t(1)); }), P16_16353); });
(void)({ Value t24881 = made(SHAPE(309), {TX(1002)}); f1586(TX(1595), 0.0, t24881, Value(function(w1592, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24882 = made(SHAPE(309), {TX(1002)}); f1586(TX(1596), 0.0, t24882, Value(function(w1593, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24883 = made(SHAPE(309), {TX(1002)}); f1586(TX(1597), 2.0, t24883, Value(function(w1594, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24884 = made(SHAPE(311), {TX(89), Value(1.0), TX(1599)}); f1586(TX(1598), 1.0, t24884, Value(function(w1595, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24885 = made(SHAPE(312), {get(G.WC_1467, NM(1008), SITE(16264)), TX(89), Value(1.0)}); f1586(TX(1600), 0.0, t24885, Value(function(w1596, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24886 = made(SHAPE(312), {Value((num(get(G.WC_1467, NM(1008), SITE(16265))) - 2.0)), TX(89), Value(1.0)}); f1586(TX(1601), 0.0, t24886, Value(function(w1597, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24887 = made(SHAPE(312), {get(G.WC_1467, NM(135), SITE(16266)), TX(89), Value(1.0)}); f1586(TX(1602), 0.0, t24887, Value(function(w1601, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24888 = made(SHAPE(312), {Value(G.BOARD2_1470), TX(89), Value(1.0)}); f1586(TX(1603), 0.0, t24888, Value(function(w1602, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24889 = made(SHAPE(312), {Value(G.SCOPE_1471), TX(365), Value(1.0)}); f1586(TX(1604), 0.0, t24889, Value(function(w1607, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24890 = made(SHAPE(308), {TX(365), Value(3.0)}); f1586(TX(1605), 0.0, t24890, Value(function(w1608, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24891 = made(SHAPE(308), {listed({TX(89), TX(1039), TX(1019)}), Value(2.4)}); f1586(TX(1606), 0.0, t24891, Value(function(w1611, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24892 = made(SHAPE(308), {listed({TX(365), TX(1010)}), Value(3.4)}); f1586(TX(1607), 0.0, t24892, Value(function(w1612, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24893 = made(SHAPE(308), {TX(365), Value(8.0)}); f1586(TX(1608), 0.0, t24893, Value(function(w1613, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24894 = made(SHAPE(308), {TX(365), Value(4.0)}); f1586(TX(1609), 1.0, t24894, Value(function(w1617, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24895 = made(SHAPE(308), {TX(365), Value(4.6)}); f1586(TX(1610), 1.0, t24895, Value(function(w1622, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24896 = made(SHAPE(308), {TX(365), Value(4.0)}); f1586(TX(1611), 1.0, t24896, Value(function(w1628, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24897 = made(SHAPE(312), {get(G.WC_1467, NM(1008), SITE(16267)), TX(89), Value(1.0)}); f1586(TX(1612), 2.0, t24897, Value(function(w1629, "", 1, {}, 0)), P16_16353); });
(void)({ Value t24898 = made(SHAPE(313), {TX(1002), Value(true), TX(1614)}); f1586(TX(1613), 3.0, t24898, Value(function(w1630, "", 1, {}, 0)), P16_16353); });
return undefined;
}
// function 43643
Value w1604(const Call& c) { (void)c;     Value a2_16424 = c[0]; Value i_16425 = c[1]; 
return Value(({ const double t25374 = (truthy(i_16425) ? (-1.0) : 1.0); set(a2_16424, NM(152), Value(t25374), SITE(16572)); t25374; }));
}
// function 45501
Value w1693(const Call& c) { (void)c;     Value a2_16713 = c[0]; 
(void)({ const Value t27189 = ({ 0.0; undefined; }); set(a2_16713, NM(58), t27189, SITE(17766)); t27189; });
(void)({ const Value t27190 = a2_16713; const Value t27192 = get(t27190, NM(7), SITE(17767)); const double t27193 = (num(t27192) - 1.0); set(t27190, NM(7), Value(t27193), SITE(17768)); t27193; });
return undefined;
}
// tail3 48294
Value f1765(double T5_17087, Value q2_17015, Value c2_17009, double swing3_17036, Value run9_17023, bool moving_17022, Value o_17014) { 
if (truthy(get(q2_17015, NM(1145), SITE(18542)))) {
{
const Value t28149 = listOf(get(q2_17015, NM(1145), SITE(18543))); Value a2_17093 = element(t28149, 0.0); Value b_17094 = element(t28149, 1.0);
(void)({ const Value t28150 = c2_17009; invoke(t28150, NM(186), SITE(18544), nullptr, uint32_t(0)); });
(void)({ const Value t28151 = c2_17009; ({ const Value t28152[] = {a2_17093, b_17094}; invoke(t28151, NM(193), SITE(18545), t28152, uint32_t(2)); }); });
(void)({ const Value t28153 = c2_17009; ({ const Value t28154[] = {Value((num(a2_17093) - 0.1)), add(b_17094, Value(0.22)), Value((num(a2_17093) - 0.24)), add(b_17094, Value(0.1))}; invoke(t28153, NM(248), SITE(18546), t28154, uint32_t(4)); }); });
(void)({ const Value t28155 = c2_17009; ({ const Value t28156[] = {Value(((num(a2_17093) - 0.32) - (0.02 * swing3_17036))), Value((num(b_17094) - 0.32))}; invoke(t28155, NM(192), SITE(18547), t28156, uint32_t(2)); }); });
(void)({ const double t28157 = (0.045 + T5_17087); set(c2_17009, NM(189), Value(t28157), SITE(18548)); t28157; });
(void)({ const Value t28158 = c2_17009; invoke(t28158, NM(190), SITE(18549), nullptr, uint32_t(0)); });
return undefined;
}
}
if (!truthy(get(q2_17015, NM(160), SITE(18550)))) {
return undefined;
}
const Value t28159 = listOf(get(q2_17015, NM(160), SITE(18551))); Value X_17088 = element(t28159, 0.0); Value Y_17089 = element(t28159, 1.0); Value dx_17090 = element(t28159, 2.0); Value dy_17091 = element(t28159, 3.0); Value t_17092 = element(t28159, 4.0);
(void)({ const Value t28160 = c2_17009; invoke(t28160, NM(186), SITE(18552), nullptr, uint32_t(0)); });
(void)({ const Value t28161 = c2_17009; ({ const Value t28162[] = {X_17088, Y_17089}; invoke(t28161, NM(193), SITE(18553), t28162, uint32_t(2)); }); });
if (truthy(({ const Value t28164 = get(q2_17015, NM(668), SITE(18554)); !truthy(t28164) ? t28164 : ({ const Value t28163 = run9_17023; truthy(t28163) ? t28163 : Value((moving_17022 && !equal(get(o_17014, NM(656), SITE(18555)), Value(false)))); }); }))) {
{
(void)({ const Value t28165 = c2_17009; ({ const Value t28166[] = {add(X_17088, Value((num(element(get(q2_17015, NM(668), SITE(18556)), 0.0)) * 0.6))), add(Y_17089, Value((num(element(get(q2_17015, NM(668), SITE(18557)), 1.0)) * 0.8)))}; invoke(t28165, NM(192), SITE(18558), t28166, uint32_t(2)); }); });
(void)({ const Value t28167 = c2_17009; ({ const Value t28168[] = {add(X_17088, element(get(q2_17015, NM(668), SITE(18559)), 0.0)), add(Y_17089, element(get(q2_17015, NM(668), SITE(18560)), 1.0))}; invoke(t28167, NM(192), SITE(18561), t28168, uint32_t(2)); }); });
}
} else {
if (truthy(run9_17023)) {
(void)({ const Value t28169 = c2_17009; ({ const Value t28170[] = {Value((num(X_17088) - (0.2 * num(get(q2_17015, NM(460), SITE(18562)))))), add(Y_17089, Value(0.06)), Value((num(X_17088) - (0.42 * num(get(q2_17015, NM(460), SITE(18563)))))), Value((num(Y_17089) - (0.14 * num(get(q2_17015, NM(460), SITE(18564))))))}; invoke(t28169, NM(248), SITE(18565), t28170, uint32_t(4)); }); });
} else {
(void)({ const Value t28171 = c2_17009; ({ const Value t28172[] = {add(X_17088, Value((num(dx_17090) * 1.2))), add(Y_17089, Value((num(dy_17091) * 0.4))), add(add(X_17088, dx_17090), Value(((swing3_17036 * 0.16) * std::fabs(num(dy_17091))))), add(Y_17089, dy_17091)}; invoke(t28171, NM(248), SITE(18566), t28172, uint32_t(4)); }); });
}
}
(void)({ const Value t28173 = add(t_17092, Value(T5_17087)); set(c2_17009, NM(189), t28173, SITE(18567)); t28173; });
(void)({ const Value t28174 = c2_17009; invoke(t28174, NM(190), SITE(18568), nullptr, uint32_t(0)); });
return undefined;
}
// function 48341
Value w1768(const Call& c) { (void)c;   const Value q2_17015 = c.fn->held_()[0]; const double W9_17095 = num(c.fn->held_()[1]); const Value o_17014 = c.fn->held_()[2]; const Value c2_17009 = c.fn->held_()[3];   
return f1763(((truthy(get(q2_17015, NM(375), SITE(18583))) ? 0.05 : 0.12) + W9_17095), q2_17015, o_17014, c2_17009);
}
// tone 48864
Value w1779(const Call& c) { (void)c;   const Value dark5_17161 = c.fn->held_()[0];   
return dark5_17161;
}
// tint3 50350
Value w1805(const Call& c) { Globals& G = *now_; (void)c;     Value a2_17568 = c[0]; Value b_17569 = c[1]; Value u_17570 = c[2]; Value dst_17571 = c[3]; Value lut_17572 = c[4]; const Value t29100 = c[5]; needObject(t29100); Value lx2_17573 = get(t29100, NM(1181), SITE(19122)); Value ly2_17574 = get(t29100, NM(1182), SITE(19123)); Value lz_17575 = get(t29100, NM(1183), SITE(19124)); Value t29101 = get(t29100, NM(133), SITE(19125)); if (t29101.undef()) t29101 = Value(1.0); Value own9_17576 = t29101; Value t29102 = get(t29100, NM(233), SITE(19126)); if (t29102.undef()) t29102 = Value(0.0); Value rim4_17577 = t29102; Value t29103 = get(t29100, NM(1184), SITE(19127)); if (t29103.undef()) t29103 = Value(0.5); Value amb_17578 = t29103; Value t29104 = get(t29100, NM(793), SITE(19128)); if (t29104.undef()) t29104 = Value(0.5); Value gain2_17579 = t29104; Value t29105 = get(t29100, NM(375), SITE(19129)); if (t29105.undef()) t29105 = Value(1.0); Value thin2_17580 = t29105; Value from3_17581 = c[6]; Value to2_17582 = c[7]; 
double amp_17583 = Jmin(24.0, (3.4 / Jmax(0.04, num(thin2_17580)))); double U2_17584 = (truthy(b_17569) ? double(i32((num(u_17570) * 256.0)) | i32(0.0)) : 0.0); double V5_17585 = (256.0 - U2_17584); double kx2_17586 = ((num(lx2_17573) * num(gain2_17579)) * 2.0); double ky2_17587 = ((num(ly2_17574) * num(gain2_17579)) * 2.0); double kz_17588 = ((num(lz_17575) * num(gain2_17579)) * 2.0); double k0_17589 = (num(amb_17578) * 256.0); Value ko_17590 = own9_17576; Value kr_17591 = rim4_17577;
{ double i_17592 = (num(from3_17581) * 4.0); double e_17593 = (num(to2_17582) * 4.0);
for (; (i_17592 < e_17593); (void)(i_17592 = (i_17592 + 4.0))) {
{
Value A3_17594 = element(a2_17568, i_17592); Value x_17595 = element(a2_17568, (i_17592 + 1.0)); Value y_17596 = element(a2_17568, (i_17592 + 2.0)); Value o_17597 = element(a2_17568, (i_17592 + 3.0));
if (truthy(U2_17584)) {
{
(void)(A3_17594 = Value(double(i32(({ double t29107 = (num(A3_17594) * V5_17585); (t29107 + (num(element(b_17569, i_17592)) * U2_17584)); })) >> (u32(8.0) & 31))));
(void)(x_17595 = Value(double(i32(({ double t29108 = (num(x_17595) * V5_17585); (t29108 + (num(element(b_17569, (i_17592 + 1.0))) * U2_17584)); })) >> (u32(8.0) & 31))));
(void)(y_17596 = Value(double(i32(({ double t29109 = (num(y_17596) * V5_17585); (t29109 + (num(element(b_17569, (i_17592 + 2.0))) * U2_17584)); })) >> (u32(8.0) & 31))));
(void)(o_17597 = Value(double(i32(({ double t29110 = (num(o_17597) * V5_17585); (t29110 + (num(element(b_17569, (i_17592 + 3.0))) * U2_17584)); })) >> (u32(8.0) & 31))));
}
}
if (!truthy(A3_17594)) {
{
(void)({ const double t29111 = 0.0; put(dst_17571, Value((i_17592 + 3.0)), Value(t29111)); t29111; });
continue;
}
}
(void)({ double t29119 = (i_17592 + 3.0); ({ const Value t29118 = (less(A3_17594, Value(250.0), 1) ? A3_17594 : ({ Value t29117 = A3_17594; add(t29117, Value(({ double t29116 = (num(({ Value t29113 = G.GRAIN_263; element(t29113, double(i32(({ double t29112 = (double(i32(i_17592) >> (u32(2.0) & 31)) * 5.0); (t29112 + (double(i32(i_17592) >> (u32(10.0) & 31)) * 211.0)); })) & i32(8191.0))); })) - 0.5); (t29116 * num((less(({ Value t29115 = A3_17594; add(t29115, A3_17594); }), Value(amp_17583), 0) ? ({ Value t29114 = A3_17594; add(t29114, A3_17594); }) : Value(amp_17583)))); }))); })); put(dst_17571, Value(t29119), t29118); t29118; }); });
(void)(x_17595 = Value((num(x_17595) - 128.0)));
(void)(y_17596 = Value((num(y_17596) - 128.0)));
Value n3_17598 = ({ Value t29121 = G.NZ_1666; element(t29121, ({ double t29120 = (num((less(y_17596, Value(0.0), 0) ? Value((-num(y_17596))) : y_17596)) * 129.0); add(Value(t29120), (less(x_17595, Value(0.0), 0) ? Value((-num(x_17595))) : x_17595)); })); });
double v_17599 = double(i32(({ double t29125 = ({ double t29124 = ({ double t29123 = ({ double t29122 = (k0_17589 + (num(x_17595) * kx2_17586)); (t29122 + (num(y_17596) * ky2_17587)); }); (t29123 + (num(n3_17598) * kz_17588)); }); (t29124 - (num(o_17597) * num(ko_17590))); }); (t29125 + ((255.0 - num(A3_17594)) * num(kr_17591))); })) | i32(0.0));
(void)(v_17599 = ((v_17599 < 0.0) ? 0.0 : ((v_17599 > 255.0) ? 255.0 : v_17599)));
(void)(v_17599 = (v_17599 * 3.0));
(void)({ double t29127 = i_17592; ({ const Value t29126 = element(lut_17572, v_17599); put(dst_17571, Value(t29127), t29126); t29126; }); });
(void)({ double t29129 = (i_17592 + 1.0); ({ const Value t29128 = element(lut_17572, (v_17599 + 1.0)); put(dst_17571, Value(t29129), t29128); t29128; }); });
(void)({ double t29131 = (i_17592 + 2.0); ({ const Value t29130 = element(lut_17572, (v_17599 + 2.0)); put(dst_17571, Value(t29131), t29130); t29130; }); });
}
} }
return undefined;
}
// startAt 52178
Value w1850(const Call& c) { Globals& G = *now_; (void)c;     Value world_18242 = c[0]; Value kind3_18243 = c[1]; Value t30258 = c[2]; if (t30258.undef()) t30258 = Value(object()); const Value t30259 = t30258; needObject(t30259); Value t30260 = get(t30259, NM(1308), SITE(19871)); if (t30260.undef()) t30260 = get(global(NM(14), SITE(19872)), NM(1309), SITE(19873)); Value rnd5_18244 = t30260; Value t30261 = get(t30259, NM(581), SITE(19874)); if (t30261.undef()) t30261 = null; Value now4_18245 = t30261; 
const Value t30262 = listOf(f1847(world_18242, 0.0, 0.0)); Value up6_18246 = element(t30262, 0.0); Value down5_18247 = element(t30262, 1.0); Value a2_18248 = ({ const Value t30263 = up6_18246; !t30263.none() ? t30263 : Value(6.5); }); Value b_18249 = ({ const Value t30264 = down5_18247; !t30264.none() ? t30264 : Value(18.5); });
if (equal(kind3_18243, Value(7.0))) {
(void)(kind3_18243 = Value((1.0 + std::floor((num(call(rnd5_18244, undefined, nullptr, uint32_t(0))) * 6.0)))));
}
return (equal(kind3_18243, Value(1.0)) ? Value((num(a2_18248) - 0.35)) : (equal(kind3_18243, Value(2.0)) ? ({ const Value t30265[] = {a2_18248, Value(12.0), Value(0.42)}; call(G.mix3_257, undefined, t30265, uint32_t(3)); }) : (equal(kind3_18243, Value(3.0)) ? Value(12.4) : (equal(kind3_18243, Value(4.0)) ? ({ const Value t30266[] = {Value(12.4), b_18249, Value(0.6)}; call(G.mix3_257, undefined, t30266, uint32_t(3)); }) : (equal(kind3_18243, Value(5.0)) ? Value((num(b_18249) - 0.15)) : (equal(kind3_18243, Value(6.0)) ? Value(23.2) : ({ const Value t30269 = now4_18245; !t30269.none() ? t30269 : ({ const Value t30267 = Value(function(w1851, "", 1, {}, 2)); ({ const Value t30268[] = {construct(global(NM(545), SITE(19875)), nullptr, uint32_t(0))}; call(t30267, undefined, t30268, uint32_t(1)); }); }); })))))));
}
// function 55500
Value w1890(const Call& c) { Globals& G = *now_; (void)c;   const double v_18501 = num(c.fn->held_()[0]); const Value sd_18476 = c.fn->held_()[1]; const Value m3_18466 = c.fn->held_()[2];  Value p_18502 = c[0]; 
return Value(({ Value t31140 = element(p_18502, 1.0); (num(t31140) - ((v_18501 + (0.5 * num(({ const Value t31139[] = {sd_18476, Value(1010.0), Value((num(element(p_18502, 3.0)) / 13.0))}; call(G.noise_261, undefined, t31139, uint32_t(3)); })))) * num(m3_18466))); }));
}
// done2 56492
Value f2020(Box* l_19239, Value z0_19235, Value Q6_19074, Value c2_19062, Value PX_19063, Value X02_19076, Value dX_19078, Value PY_19064, Value P16_19079, double a2_19237, Value z1_19236, double b_19238) { 
if (less(lengthOf(l_19239->v, SITE(20956)), Value(1.0), 1)) {
{
(void)({ const Value t32144 = l_19239->v; ({ const Value t32145[] = {Value(function(w2021, "", 2, {z0_19235, Q6_19074, c2_19062, PX_19063, X02_19076, dX_19078, PY_19064, P16_19079, Value(a2_19237)}, 2))}; invoke(t32144, NM(21), SITE(20957), t32145, uint32_t(1)); }); });
for (Walk t32146(({ const Value t32147 = l_19239->v; invoke(t32147, NM(228), SITE(20958), nullptr, uint32_t(0)); })); t32146.next();) { Value i_19244 = t32146.now();
{
Value z_19245 = ({ const Value t32148[] = {element(Q6_19074, i_19244)}; call(z1_19236, undefined, t32148, uint32_t(1)); });
(void)({ const Value t32149 = c2_19062; ({ const Value t32150[] = {({ const Value t32151[] = {add(X02_19076, Value((num(i_19244) * num(dX_19078)))), z_19245}; call(PX_19063, undefined, t32151, uint32_t(2)); }), ({ const Value t32152[] = {add(element(P16_19079, i_19244), Value(b_19238)), z_19245}; call(PY_19064, undefined, t32152, uint32_t(2)); })}; invoke(t32149, NM(192), SITE(20959), t32150, uint32_t(2)); }); });
}
}
(void)({ const Value t32153 = c2_19062; invoke(t32153, NM(191), SITE(20960), nullptr, uint32_t(0)); });
}
}
(void)(l_19239->v = Value(array()));
return undefined;
}
// wall5 56510
bool f2023(Value q2_19248) { 
return (less(get(q2_19248, NM(539), SITE(20963)), Value(0.55), 1) && less(get(q2_19248, NM(1348), SITE(20964)), Value(3.4), 2));
}
Value w2023(const Call& c) { (void)c;  return Value(f2023(c[0])); }
// zw 56514
double f2026(Value q2_19251) { 
return (({ double t32160 = f2013(q2_19251); (t32160 + f2014(q2_19251)); }) / 2.0);
}
Value w2026(const Call& c) { (void)c;  return Value(f2026(c[0])); }
// function 56579
Value w2033(const Call& c) { (void)c;   const Value c2_19279 = c.fn->held_()[0]; const Value PX_19280 = c.fn->held_()[1]; const double X_19288 = num(c.fn->held_()[2]); const double z_19289 = num(c.fn->held_()[3]); const Value PY_19281 = c.fn->held_()[4]; const Value H6_19285 = c.fn->held_()[5];  const Value t32195 = listOf(c[0]); Value a2_19291 = element(t32195, 0.0); Value b_19292 = element(t32195, 1.0); Value k_19293 = c[1]; 
return ({ const Value t32196 = c2_19279; const Value t32197 = element(t32196, (truthy(k_19293) ? TX(134) : TX(135))); ({ const Value t32198[] = {({ const Value t32199[] = {add(Value(X_19288), a2_19291), add(Value(z_19289), b_19292)}; call(PX_19280, undefined, t32199, uint32_t(2)); }), ({ const Value t32200[] = {({ const Value t32201[] = {add(Value(X_19288), a2_19291)}; call(H6_19285, undefined, t32201, uint32_t(1)); }), add(Value(z_19289), b_19292)}; call(PY_19281, undefined, t32200, uint32_t(2)); })}; call(t32197, t32196, t32198, uint32_t(2)); }); });
}
// finely 57198
Value f2066(Value T5_19688, Value into2_19689, double W9_19690, double H6_19691) { Globals& G = *now_; 
Value row7_19692 = ({ const Value t33056[] = {Value((G.TX_1946 * 3.0))}; construct(global(NM(544), SITE(21283)), t33056, uint32_t(1)); }); double S37_19694 = 8.0; double C6_19695 = (std::ceil((W9_19690 / S37_19694)) + 1.0); Value at15_19696 = Value(array()); Value a2_19697 = ({ const Value t33057[] = {Value((C6_19695 * 3.0))}; construct(global(NM(544), SITE(21284)), t33057, uint32_t(1)); });
{ double k_19703 = 0.0;
for (; (k_19703 < C6_19695); (k_19703 = (k_19703 + 1.0))) {
(void)({ const Value t33059 = at15_19696; ({ const Value t33060[] = {({ double t33063 = ({ double t33062 = (G.TX_1946 - 1.0); Jmin(t33062, ({ double t33061 = (((k_19703 * S37_19694) + 0.5) / W9_19690); (t33061 * (G.TX_1946 - 1.0)); })); }); f2067(t33063, G.TX_1946); })}; invoke(t33059, NM(2), SITE(21285), t33060, uint32_t(1)); }); });
} }
{ double y_19704 = 0.0;
for (; (y_19704 < H6_19691); (y_19704 = (y_19704 + 1.0))) {
{
const Value t33067 = listOf(({ double t33066 = ({ double t33065 = ((y_19704 + 0.5) / H6_19691); (t33065 * (G.TY_1947 - 1.0)); }); f2067(t33066, G.TY_1947); })); Value i_19705 = element(t33067, 0.0); Value p_19706 = element(t33067, 1.0); Value q2_19707 = element(t33067, 2.0); Value r_19708 = element(t33067, 3.0); Value s2_19709 = element(t33067, 4.0); double o0_19710 = (({ double t33068 = Jmax(0.0, (num(i_19705) - 1.0)); (t33068 * G.TX_1946); }) * 4.0); double o1_19711 = ((num(i_19705) * G.TX_1946) * 4.0); double o2_19712 = (({ Value t33069 = add(i_19705, Value(1.0)); (num(t33069) * G.TX_1946); }) * 4.0); double o3_19713 = (({ double t33071 = ({ double t33070 = (G.TY_1947 - 1.0); Jmin(t33070, num(add(i_19705, Value(2.0)))); }); (t33071 * G.TX_1946); }) * 4.0);
{ double x_19716 = 0.0; double n3_19717 = 0.0;
for (; ({ double t33073 = x_19716; (t33073 < G.TX_1946); }); (x_19716 = (x_19716 + 1.0))) {
{ double e_19718 = 0.0;
for (; (e_19718 < 3.0); (e_19718 = (e_19718 + 1.0)), (n3_19717 = (n3_19717 + 1.0))) {
{
double j_19719 = ({ double t33075 = (x_19716 * 4.0); (t33075 + e_19718); });
(void)({ double t33080 = n3_19717; ({ const double t33079 = ({ double t33078 = ({ double t33077 = ({ double t33076 = (num(p_19706) * num(element(T5_19688, (o0_19710 + j_19719)))); (t33076 + (num(q2_19707) * num(element(T5_19688, (o1_19711 + j_19719))))); }); (t33077 + (num(r_19708) * num(element(T5_19688, (o2_19712 + j_19719))))); }); (t33078 + (num(s2_19709) * num(element(T5_19688, (o3_19713 + j_19719))))); }); put(row7_19692, Value(t33080), Value(t33079)); t33079; }); });
}
} }
} }
{ double k_19720 = 0.0;
for (; (k_19720 < C6_19695); (k_19720 = (k_19720 + 1.0))) {
{
const Value t33082 = listOf(element(at15_19696, k_19720)); Value i2_19721 = element(t33082, 0.0); Value p2_19722 = element(t33082, 1.0); Value q3_19723 = element(t33082, 2.0); Value r4_19724 = element(t33082, 3.0); Value s3_19725 = element(t33082, 4.0); double b0_19726 = (Jmax(0.0, (num(i2_19721) - 1.0)) * 3.0); double b1_19727 = (num(i2_19721) * 3.0); double b2_19728 = (b1_19727 + 3.0); double b3_19729 = (({ double t33083 = (G.TX_1946 - 1.0); Jmin(t33083, num(add(i2_19721, Value(2.0)))); }) * 3.0);
{ double e_19730 = 0.0;
for (; (e_19730 < 3.0); (e_19730 = (e_19730 + 1.0))) {
(void)({ double t33090 = ({ double t33088 = (k_19720 * 3.0); (t33088 + e_19730); }); ({ const double t33089 = ({ double t33087 = ({ double t33086 = ({ double t33085 = (num(p2_19722) * num(element(row7_19692, (b0_19726 + e_19730)))); (t33085 + (num(q3_19723) * num(element(row7_19692, (b1_19727 + e_19730))))); }); (t33086 + (num(r4_19724) * num(element(row7_19692, (b2_19728 + e_19730))))); }); (t33087 + (num(s3_19725) * num(element(row7_19692, (b3_19729 + e_19730))))); }); put(a2_19697, Value(t33090), Value(t33089)); t33089; }); });
} }
}
} }
double o_19714 = ((y_19704 * W9_19690) * 4.0); double g_19715 = double(i32(double(u32(Jimul((y_19704 + 1.0), 40503.0)) >> (u32(3.0) & 31))) & i32(8191.0));
{ double k_19731 = 0.0; double x_19732 = 0.0;
for (; (x_19732 < W9_19690); (k_19731 = (k_19731 + 1.0))) {
{
Value R5_19733 = element(a2_19697, (k_19731 * 3.0)); Value G17_19734 = element(a2_19697, ((k_19731 * 3.0) + 1.0)); Value B13_19735 = element(a2_19697, ((k_19731 * 3.0) + 2.0));
double dR_19736 = (({ Value t33092 = element(a2_19697, ((k_19731 * 3.0) + 3.0)); (num(t33092) - num(R5_19733)); }) / S37_19694); double dG_19737 = (({ Value t33093 = element(a2_19697, ((k_19731 * 3.0) + 4.0)); (num(t33093) - num(G17_19734)); }) / S37_19694); double dB_19738 = (({ Value t33094 = element(a2_19697, ((k_19731 * 3.0) + 5.0)); (num(t33094) - num(B13_19735)); }) / S37_19694);
{ double n3_19739 = Jmin(S37_19694, (W9_19690 - x_19732));
for (; (n3_19739 > 0.0); (n3_19739 = (n3_19739 - 1.0)), (x_19732 = (x_19732 + 1.0)), (void)(o_19714 = (o_19714 + 4.0))) {
{
(void)({ double t33099 = o_19714; ({ const double t33098 = (num(({ Value t33097 = R5_19733; add(t33097, ({ Value t33096 = G.GRAIN_263; element(t33096, g_19715); })); })) - 0.5); put(into2_19689, Value(t33099), Value(t33098)); t33098; }); });
(void)({ double t33103 = (o_19714 + 1.0); ({ const double t33102 = (num(({ Value t33101 = G17_19734; add(t33101, ({ Value t33100 = G.GRAIN_263; element(t33100, double(i32((g_19715 + 2711.0)) & i32(8191.0))); })); })) - 0.5); put(into2_19689, Value(t33103), Value(t33102)); t33102; }); });
(void)({ double t33107 = (o_19714 + 2.0); ({ const double t33106 = (num(({ Value t33105 = B13_19735; add(t33105, ({ Value t33104 = G.GRAIN_263; element(t33104, double(i32((g_19715 + 5417.0)) & i32(8191.0))); })); })) - 0.5); put(into2_19689, Value(t33107), Value(t33106)); t33106; }); });
(void)({ const double t33108 = 255.0; put(into2_19689, Value((o_19714 + 3.0)), Value(t33108)); t33108; });
(void)(g_19715 = double(i32((g_19715 + 1.0)) & i32(8191.0)));
(void)(R5_19733 = add(R5_19733, Value(dR_19736)));
(void)(G17_19734 = add(G17_19734, Value(dG_19737)));
(void)(B13_19735 = add(B13_19735, Value(dB_19738)));
}
} }
}
} }
}
} }
return undefined;
}
// band7 59381
Value f2122(double u0_20549, double u1_20550, double k2_20551, Box* c2_19935, Value runs5_20514, Value x02_20464, Box* SP_20037, Value Y2_20465, Box* land2_19953, double i0_20462, double dx_20461, Value z_20460, double M_2_20523, Value world_19937, double n3_20459, Value way3_20513, Value from3_20468, Box* PX_19971, Value z2_20476, Box* PY_19972, Value R5_20469, Box* f3_19956, Value R22_20478, double dx2_20477, double G17_20520, Box* carX_19966, Box* s2_19958, Box* dz_19948, Box* yh_19968, Box* H0_19965, Box* bot_19969) { if (missing(k2_20551)) k2_20551 = 0.0; 
(void)({ const Value t35537 = c2_19935->v; invoke(t35537, NM(186), SITE(22935), nullptr, uint32_t(0)); });
for (Walk t35538(runs5_20514); t35538.next();) { const Value t35539 = listOf(t35538.now()); Value p_20552 = element(t35539, 0.0); Value q2_20553 = element(t35539, 1.0);
{
{ Value j_20555 = p_20552;
for (; less(j_20555, q2_20553, 2); (j_20555 = Value((num(j_20555) + 1.0)))) {
{
const Value t35542 = listOf((truthy(u0_20549) ? f2120(j_20555, u0_20549, i0_20462, dx_20461, way3_20513, from3_20468, world_19937, n3_20459, x02_20464, SP_20037, PX_19971, z2_20476, Y2_20465, PY_19972, R5_20469, land2_19953, f3_19956, z_20460, R22_20478, dx2_20477, G17_20520, carX_19966, s2_19958, dz_19948, yh_19968, H0_19965) : listed({add(x02_20464, Value(({ Value t35541 = j_20555; (num(t35541) * num(SP_20037->v)); }))), element(Y2_20465, j_20555)}))); Value x_20556 = element(t35542, 0.0); Value y_20557 = element(t35542, 1.0);
if (equal(j_20555, p_20552)) { (void)({ const Value t35543 = c2_19935->v; ({ const Value t35544[] = {x_20556, y_20557}; invoke(t35543, NM(193), SITE(22936), t35544, uint32_t(2)); }); });
 } else { (void)({ const Value t35545 = c2_19935->v; ({ const Value t35546[] = {x_20556, y_20557}; invoke(t35545, NM(192), SITE(22937), t35546, uint32_t(2)); }); });
 }
}
} }

(void)f2123(q2_20553, 1.0, false, k2_20551, u0_20549, x02_20464, SP_20037, Y2_20465, u1_20550, land2_19953, i0_20462, dx_20461, z_20460, M_2_20523, c2_19935, world_19937, n3_20459, way3_20513, from3_20468, PX_19971, z2_20476, PY_19972, R5_20469, f3_19956, R22_20478, dx2_20477, G17_20520, carX_19966, s2_19958, dz_19948, yh_19968, H0_19965, bot_19969);
{ Value j_20570 = q2_20553;
for (; less(j_20570, p_20552, 3); (j_20570 = Value((num(j_20570) - 1.0)))) {
(void)({ const Value t35548 = c2_19935->v; ({ Arr* t35549 = array(1); spread(t35549, f2121(j_20570, u1_20550, k2_20551, R5_20469, land2_19953, n3_20459, f3_19956, i0_20462, way3_20513, dx_20461, M_2_20523, world_19937, bot_19969, z_20460, from3_20468, x02_20464, SP_20037, PX_19971, z2_20476, Y2_20465, PY_19972, R22_20478, dx2_20477, G17_20520, carX_19966, s2_19958, dz_19948, yh_19968, H0_19965)); const Value t35549r = invoke(t35548, NM(192), SITE(22938), t35549->a, uint32_t(t35549->n)); keep(t35549); t35549r; }); });
} }
(void)f2123(p_20552, (-1.0), true, k2_20551, u0_20549, x02_20464, SP_20037, Y2_20465, u1_20550, land2_19953, i0_20462, dx_20461, z_20460, M_2_20523, c2_19935, world_19937, n3_20459, way3_20513, from3_20468, PX_19971, z2_20476, PY_19972, R5_20469, f3_19956, R22_20478, dx2_20477, G17_20520, carX_19966, s2_19958, dz_19948, yh_19968, H0_19965, bot_19969);
(void)({ const Value t35550 = c2_19935->v; invoke(t35550, NM(191), SITE(22939), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 60348
Value w2217(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_21219 = c.fn->held_()[1]; Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19938 = c.fn->held_()[5]; Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_21240 = c[0]; 
return ({ const Value t37638[] = {({ const Value t37639[] = {({ Value t37642 = get(i_21219, NM(146), SITE(24117)); f2386(t37642, ({ const Value t37640 = L3_19992->v; ({ const Value t37641[] = {q2_21240}; invoke(t37640, NM(410), SITE(24118), t37641, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963); }), get(L3_19992->v, NM(79), SITE(24119)), Value((0.5 * (1.0 - num(get(L3_19992->v, NM(298), SITE(24120))))))}; call(G.mixc2_1916, undefined, t37639, uint32_t(3)); })}; call(G.css2_1915, undefined, t37638, uint32_t(1)); });
}
// folk3 61053
Value f2246(Value X_21514, Value z_21515, Value o_21516, Box* note2_20040, Box* c2_19935, Box* PX_19971, Value box10_19936, Box* right_19970, Box* WX_19993, Box* f3_19956, Box* dz_19948, Box* PY_19972, Value world_19937, Box* land2_19953, Box* tone3_20035, Box* L3_19992, Box* line9_20031, Box* airy2_20033, Box* time_19950, Box* carX_19966, Box* s2_19958, Value st4_19938, Box* keep4_20046, Box* big4_20039, Box* turn6_19952, Box* sunX_19977, Box* view10_19973, Box* along3_20153, Box* inTunnel_20052, Box* v_19945, Box* vel_19944, Box* k_19955, Box* H0_19965, Box* yh_19968, Box* bot_19969, Box* X02_20070, Box* X12_20071, Box* pale2_20030, Box* white2_19986, Box* here3_19963, Box* here__19990, Box* sky2_19974, Box* lamps3_20005, Box* lampK_20002, Box* glare2_20009, Box* thick_20011, Box* win3_20014, Box* hour_20010, Box* dew_20038, Box* doy_19981, Box* sunEl_19975, Box* bare6_19983, Box* autumn2_19982, Box* snow2_19984, Box* ra_19987, Box* rb_19988, Box* rt_19989, Box* RG_19949, Box* now4_20017, Box* own9_19943, Box* len2_19954, Box* water5_20051, Box* seaNow_20060, Box* FARS2_20065, Box* motor_20066, Box* across3_20111, Box* frost_20025, Box* dry6_20026, Box* ground5_20028, Box* rock3_20029, Box* smear_20036, Box* ride6_20190, Box* veh_20192, Box* folk3_20146, Box* lives_20142, Box* herd_20150, Box* animal_20148, Box* stroll2_20147, Box* looks_20145, Box* dust2_20151, Box* blinkOn_20152, Box* headlamp_20194, Box* near13_20079, Box* clearOf_20086, Box* kit__20042) { Globals& G = *now_; 
if (truthy(note2_20040->v)) {
return ({ ({ const Value t38086 = note2_20040->v; ({ const Value t38087[] = {listed({TX(1916), X_21514, z_21515, o_21516, get(c2_19935->v, NM(30), SITE(24370))})}; invoke(t38086, NM(2), SITE(24371), t38087, uint32_t(1)); }); }); undefined; });
}
Value x_21517 = f2365(X_21514, z_21515, carX_19966, s2_19958, f3_19956, dz_19948);
if ((less(x_21517, Value((num(get(box10_19936, NM(7), SITE(24372))) - 25.0)), 0) || less(x_21517, add(right_19970->v, Value(25.0)), 1))) {
return undefined;
}
if (truthy(({ const Value t38090 = WX_19993->v; !truthy(t38090) ? t38090 : Value(!truthy((o_21516 = ({ const Value t38088 = WX_19993->v; ({ const Value t38089[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), X_21514, o_21516}; invoke(t38088, NM(1484), SITE(24373), t38089, uint32_t(3)); }); })))); }))) {
return undefined;
}
double m3_21518 = ({ double t38091 = (num(f3_19956->v) / num(add(z_21515, dz_19948->v))); (t38091 * num(get(G.FINE_1228, NM(270), SITE(24374)))); }); double y_21519 = ({ double t38096 = f2366((less(z_21515, Value(52.0), 0) ? ({ const Value t38092 = world_19937; ({ const Value t38093[] = {X_21514}; invoke(t38092, NM(42), SITE(24375), t38093, uint32_t(1)); }); }) : ({ const Value t38094 = land2_19953->v; ({ const Value t38095[] = {X_21514, z_21515}; invoke(t38094, NM(54), SITE(24376), t38095, uint32_t(2)); }); })), z_21515, yh_19968, H0_19965, f3_19956, dz_19948); (t38096 + (less(z_21515, Value(52.0), 0) ? 0.0 : 1.0)); });
if (less(get(L3_19992->v, NM(297), SITE(24377)), Value(0.05), 1)) {
{
(void)({ Value t38099 = c2_19935->v; ({ const Value t38098 = ({ const Value t38097[] = {G.BLACK7_1994, Value((0.28 * num(get(L3_19992->v, NM(297), SITE(24378)))))}; call(G.css2_1915, undefined, t38097, uint32_t(2)); }); set(t38099, NM(27), t38098, SITE(24379)); t38098; }); });
(void)({ const Value t38100 = c2_19935->v; invoke(t38100, NM(186), SITE(24380), nullptr, uint32_t(0)); });
(void)({ const Value t38101 = c2_19935->v; ({ const Value t38102[] = {x_21517, Value(y_21519), Value((0.35 * m3_21518)), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU34_1978)}; invoke(t38101, NM(187), SITE(24381), t38102, uint32_t(7)); }); });
(void)({ const Value t38103 = c2_19935->v; invoke(t38103, NM(188), SITE(24382), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t38104 = get(o_21516, NM(722), SITE(24383)); !truthy(t38104) ? t38104 : Value((m3_21518 > 3.0)); }))) {
{
Value T6_21522 = ({ const Value t38106 = ({ Value t38105 = G.SEAT3_2023; element(t38105, get(o_21516, NM(722), SITE(24384))); }); truthy(t38106) ? t38106 : get(G.SEAT3_2023, NM(903), SITE(24385)); }); Value k2_21523 = ({ const Value t38107 = get(o_21516, NM(87), SITE(24386)); truthy(t38107) ? t38107 : Value(1.0); });
(void)({ Value t38113 = c2_19935->v; ({ const Value t38112 = ({ const Value t38108[] = {({ const Value t38109[] = {f2386(z_21515, ({ const Value t38110 = L3_19992->v; ({ const Value t38111[] = {element(T6_21522, 0.0)}; invoke(t38110, NM(302), SITE(24387), t38111, uint32_t(1)); }); }), ground5_20028, L3_19992, airy2_20033, st4_19938, here3_19963), get(L3_19992->v, NM(79), SITE(24388)), Value((0.3 * num(get(L3_19992->v, NM(230), SITE(24389)))))}; call(G.mixc2_1916, undefined, t38109, uint32_t(3)); })}; call(G.css2_1915, undefined, t38108, uint32_t(1)); }); set(t38113, NM(27), t38112, SITE(24390)); t38112; }); });
(void)({ Value t38116 = c2_19935->v; ({ const Value t38115 = ({ const Value t38114[] = {line9_20031->v, Value((0.6 * (1.0 - f2384(z_21515, st4_19938, here3_19963))))}; call(G.css2_1915, undefined, t38114, uint32_t(2)); }); set(t38116, NM(185), t38115, SITE(24391)); t38115; }); });
(void)({ const double t38117 = 0.8; set(c2_19935->v, NM(189), Value(t38117), SITE(24392)); t38117; });
(void)({ const Value t38118 = c2_19935->v; invoke(t38118, NM(186), SITE(24393), nullptr, uint32_t(0)); });
(void)({ const Value t38119 = c2_19935->v; ({ const Value t38120[] = {Value((num(x_21517) - ((num(element(T6_21522, 1.0)) * num(k2_21523)) * m3_21518))), Value((y_21519 - ((0.41 * num(k2_21523)) * m3_21518))), Value((((num(element(T6_21522, 1.0)) * 2.0) * num(k2_21523)) * m3_21518)), Value(((0.41 * num(k2_21523)) * m3_21518))}; invoke(t38119, NM(250), SITE(24394), t38120, uint32_t(4)); }); });
(void)({ const Value t38121 = c2_19935->v; invoke(t38121, NM(188), SITE(24395), nullptr, uint32_t(0)); });
(void)({ const Value t38122 = c2_19935->v; invoke(t38122, NM(190), SITE(24396), nullptr, uint32_t(0)); });
if (truthy(element(T6_21522, 2.0))) {
{
(void)({ const Value t38123 = c2_19935->v; invoke(t38123, NM(186), SITE(24397), nullptr, uint32_t(0)); });
(void)({ const Value t38124 = c2_19935->v; ({ const Value t38125[] = {Value((num(x_21517) - ((num(element(T6_21522, 1.0)) * num(k2_21523)) * m3_21518))), Value((y_21519 - ((0.2 * num(k2_21523)) * m3_21518)))}; invoke(t38124, NM(193), SITE(24398), t38125, uint32_t(2)); }); });
(void)({ const Value t38126 = c2_19935->v; ({ const Value t38127[] = {add(x_21517, Value(((num(element(T6_21522, 1.0)) * num(k2_21523)) * m3_21518))), Value((y_21519 - ((0.2 * num(k2_21523)) * m3_21518)))}; invoke(t38126, NM(192), SITE(24399), t38127, uint32_t(2)); }); });
(void)({ const Value t38128 = c2_19935->v; invoke(t38128, NM(190), SITE(24400), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t38136 = c2_19935->v; f981(t38136, x_21517, Value(y_21519), Value(m3_21518), ({ Obj* t38129 = object(10); copyInto(t38129, o_21516); t38129->put(NM(997), ({ const Value t38130[] = {o_21516}; call(G.own3_1330, undefined, t38130, uint32_t(1)); })); t38129->put(NM(161), time_19950->v); t38129->put(NM(101), f2247(({ const Value t38131 = get(o_21516, NM(101), SITE(24401)); truthy(t38131) ? t38131 : element(G.SHIRTS_2039, 0.0); }), tone3_20035, z_21515, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963)); t38129->put(NM(107), f2247(({ const Value t38132 = get(o_21516, NM(107), SITE(24402)); truthy(t38132) ? t38132 : element(G.TROUSERS_2040, 0.0); }), tone3_20035, z_21515, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963)); t38129->put(NM(169), f2247(get(o_21516, NM(169), SITE(24403)), tone3_20035, z_21515, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963)); t38129->put(NM(114), f2247(get(o_21516, NM(114), SITE(24404)), tone3_20035, z_21515, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963)); t38129->put(NM(99), f2247(({ const Value t38133 = get(o_21516, NM(99), SITE(24405)); truthy(t38133) ? t38133 : TX(647); }), tone3_20035, z_21515, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963)); t38129->put(NM(175), f2247(({ const Value t38134 = get(o_21516, NM(175), SITE(24406)); truthy(t38134) ? t38134 : TX(1313); }), tone3_20035, z_21515, L3_19992, ground5_20028, airy2_20033, st4_19938, here3_19963)); t38129->put(NM(49), ({ const Value t38135[] = {line9_20031->v, Value((0.7 * (1.0 - f2384(z_21515, st4_19938, here3_19963))))}; call(G.css2_1915, undefined, t38135, uint32_t(2)); })); Value{t38129}; })); });
(void)({ Value t38138; t38138 = ({ const Value t38139 = WX_19993->v; if (t38139.none()) goto L38137; ({ const Value t38140[] = {f2388(st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, c2_19935, box10_19936, right_19970, world_19937, land2_19953, s2_19958, v_19945, vel_19944, f3_19956, k_19955, dz_19948, PX_19971, PY_19972, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, L3_19992, line9_20031, pale2_20030, white2_19986, here3_19963, here__19990, time_19950, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, tone3_20035, across3_20111, airy2_20033, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042), x_21517, Value(y_21519), Value(m3_21518), o_21516}; invoke(t38139, NM(82), SITE(24407), t38140, uint32_t(5)); }); }); L38137: t38138; });
return undefined;
}
Value w2246(const Call& c) { (void)c; Box* note2_20040 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value box10_19936 = c.fn->held_()[3]; Box* right_19970 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* WX_19993 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value world_19937 = c.fn->held_()[9]; Box* land2_19953 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* tone3_20035 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* L3_19992 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* line9_20031 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_20033 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_19950 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value st4_19938 = c.fn->held_()[18]; Box* keep4_20046 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* big4_20039 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* turn6_19952 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* sunX_19977 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* view10_19973 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* along3_20153 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* inTunnel_20052 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* v_19945 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* vel_19944 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* k_19955 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* bot_19969 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* X02_20070 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* X12_20071 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* pale2_20030 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* white2_19986 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* here3_19963 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* here__19990 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* sky2_19974 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* lamps3_20005 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lampK_20002 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* glare2_20009 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* thick_20011 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* win3_20014 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* hour_20010 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* dew_20038 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* doy_19981 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* sunEl_19975 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* bare6_19983 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* autumn2_19982 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* snow2_19984 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* ra_19987 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* rb_19988 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rt_19989 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* RG_19949 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* now4_20017 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* own9_19943 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* len2_19954 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* water5_20051 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* seaNow_20060 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* FARS2_20065 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* motor_20066 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* across3_20111 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* frost_20025 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* dry6_20026 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ground5_20028 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock3_20029 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_20036 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride6_20190 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_20192 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_20146 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_20142 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_20150 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_20148 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_20147 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_20145 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_20151 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_20152 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_20194 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near13_20079 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_20086 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__20042 = reinterpret_cast<Box*>(c.fn->held_()[81].b); return Value(f2246(c[0], c[1], c[2], note2_20040, c2_19935, PX_19971, box10_19936, right_19970, WX_19993, f3_19956, dz_19948, PY_19972, world_19937, land2_19953, tone3_20035, L3_19992, line9_20031, airy2_20033, time_19950, carX_19966, s2_19958, st4_19938, keep4_20046, big4_20039, turn6_19952, sunX_19977, view10_19973, along3_20153, inTunnel_20052, v_19945, vel_19944, k_19955, H0_19965, yh_19968, bot_19969, X02_20070, X12_20071, pale2_20030, white2_19986, here3_19963, here__19990, sky2_19974, lamps3_20005, lampK_20002, glare2_20009, thick_20011, win3_20014, hour_20010, dew_20038, doy_19981, sunEl_19975, bare6_19983, autumn2_19982, snow2_19984, ra_19987, rb_19988, rt_19989, RG_19949, now4_20017, own9_19943, len2_19954, water5_20051, seaNow_20060, FARS2_20065, motor_20066, across3_20111, frost_20025, dry6_20026, ground5_20028, rock3_20029, smear_20036, ride6_20190, veh_20192, folk3_20146, lives_20142, herd_20150, animal_20148, stroll2_20147, looks_20145, dust2_20151, blinkOn_20152, headlamp_20194, near13_20079, clearOf_20086, kit__20042)); }
// zf 61455
Value f2265(Value X_21669, Value world_19937) { 
return add(f2409(X_21669, world_19937), Value(0.75));
}
// function 61537
Value w2279(const Call& c) { (void)c;   Box* c2_19935 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_19971 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_21695 = c.fn->held_()[2]; Box* PY_19972 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_19937 = c.fn->held_()[4]; Box* carX_19966 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_19958 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_19956 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_19948 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_19968 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_19965 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_21694 = c.fn->held_()[11]; const double m3_21698 = num(c.fn->held_()[12]);  Value X_21721 = c[0]; Value i_21722 = c[1]; 
const Value t38637 = listOf(f2276(X_21721, PX_19971, zf_21695, PY_19972, world_19937, carX_19966, s2_19958, f3_19956, dz_19948, yh_19968, H0_19965)); Value x_21723 = element(t38637, 0.0); Value y_21724 = element(t38637, 1.0);
(void)({ const Value t38638 = c2_19935->v; const Value t38639 = element(t38638, (truthy(i_21722) ? TX(134) : TX(135))); ({ const Value t38640[] = {x_21723, Value((num(y_21724) - (f2277(X_21721, g_21694, m3_21698) * 0.5)))}; call(t38639, t38638, t38640, uint32_t(2)); }); });
return undefined;
}
// bed3 61673
double f2301(double y_21821, double X_21822, Box* PY_19972, Value world_19937, double TZ2_21794, Value a2_21795, Box* yh_19968, Box* H0_19965, Box* f3_19956, Box* dz_19948) { Globals& G = *now_; 
return f2366(Value(({ double t39004 = ({ double t39002 = ((f2302(Value(X_21822), world_19937, a2_21795) - 7.0) + (y_21821 * 1.15)); (t39002 + (1.9 * num(({ const Value t39001[] = {get(world_19937, NM(144), SITE(24898)), Value(680.0), Value(((X_21822 / 60.0) + (y_21821 * 0.13)))}; call(G.noise_261, undefined, t39001, uint32_t(3)); })))); }); (t39004 + (0.5 * num(({ const Value t39003[] = {get(world_19937, NM(144), SITE(24899)), Value((684.0 + y_21821)), Value((X_21822 / 11.0))}; call(G.noise_261, undefined, t39003, uint32_t(3)); })))); })), Value(TZ2_21794), yh_19968, H0_19965, f3_19956, dz_19948);
}
// low9 61272
Value f2453(Value i_22704, Value V5_20074, Value N__20076, Value A3_20075, Box* PX_19971, Box* X02_20070, double dX_20069, Box* PY_19972, Value P16_20073, Box* carX_19966, Box* s2_19958, Box* f3_19956, Box* dz_19948, Box* yh_19968, Box* H0_19965) { 
Value z_22705 = (less(element(V5_20074, i_22704), Value(1.0), 1) ? element(N__20076, i_22704) : Value((num(element(A3_20075, i_22704)) - 1.0)));
return listed({f2365(add(X02_20070->v, Value((num(i_22704) * dX_20069))), z_22705, carX_19966, s2_19958, f3_19956, dz_19948), Value(f2366(Value(({ Value t40706 = element(P16_20073, i_22704); (num(t40706) - num((less(element(V5_20074, i_22704), Value(1.0), 1) ? element(V5_20074, i_22704) : Value(0.0)))); })), z_22705, yh_19968, H0_19965, f3_19956, dz_19948))});
}
// function 62222
Value w2475(const Call& c) { (void)c;   Box* mine5_20202 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_22800 = c[0]; 
return ({ const Value t40777 = mine5_20202->v; ({ const Value t40778[] = {q2_22800}; invoke(t40777, NM(318), SITE(25958), t40778, uint32_t(1)); }); });
}
// near13 62792
bool f2498(Value p_22966, Value q2_22967, double own9_22923, double past_22924, double per_22912) { 
return ({ double t41166 = ({ Value t41163 = get(q2_22967, NM(78), SITE(26322)); (num(t41163) - num(get(p_22966, NM(78), SITE(26323)))); }); (t41166 < (num(({ Value t41165 = add(({ Value t41164 = get(p_22966, NM(927), SITE(26324)); add(t41164, get(q2_22967, NM(927), SITE(26325))); }), Value(9.0)); add(t41165, Value(Jmax(0.0, ((num(get(p_22966, NM(927), SITE(26326))) - own9_22923) + (past_22924 / per_22912))))); })) * per_22912)); });
}
// faint 66201
Value f2565(Value f3_23381, Value steep3_23378, Value c2_23374) { 
if (less(steep3_23378, Value(0.02), 0)) {
return undefined;
}
Value was_23382 = get(c2_23374, NM(30), SITE(26927));
(void)({ const double t42058 = (num(was_23382) * num(steep3_23378)); set(c2_23374, NM(30), Value(t42058), SITE(26928)); t42058; });
(void)call(f3_23381, undefined, nullptr, uint32_t(0));
(void)({ const Value t42059 = was_23382; set(c2_23374, NM(30), t42059, SITE(26929)); t42059; });
return undefined;
}
// flush2 66302
Value f2582(Value top3_23465, Value c2_23455, Value low9_23466, Value css12_23456, Value K_23448, double z_23462, Value L3_23458, Value mixc17_23457, Value wet7_23464, Value sd_23461, double m3_23463) { Globals& G = *now_; 
if (less(lengthOf(top3_23465, SITE(26979)), Value(3.0), 1)) {
{

(void)f2583(MISSING, c2_23455, top3_23465, low9_23466);
(void)({ const Value t42144 = ({ const Value t42138[] = {({ const Value t42139 = K_23448; ({ const Value t42140[] = {Value(z_23462), ({ const Value t42141 = L3_23458; ({ const Value t42142[] = {({ const Value t42143[] = {listed({Value(226.0), Value(204.0), Value(166.0)}), listed({Value(122.0), Value(88.0), Value(62.0)}), wet7_23464}; call(mixc17_23457, undefined, t42143, uint32_t(3)); })}; invoke(t42141, NM(302), SITE(26980), t42142, uint32_t(1)); }); })}; invoke(t42139, NM(318), SITE(26981), t42140, uint32_t(2)); }); })}; call(css12_23456, undefined, t42138, uint32_t(1)); }); set(c2_23455, NM(27), t42144, SITE(26982)); t42144; });
(void)({ const Value t42145 = c2_23455; invoke(t42145, NM(188), SITE(26983), nullptr, uint32_t(0)); });
(void)({ const Value t42146 = c2_23455; invoke(t42146, NM(186), SITE(26984), nullptr, uint32_t(0)); });
(void)({ const Value t42147 = top3_23465; ({ const Value t42148[] = {Value(function(w2585, "", 2, {c2_23455}, 2))}; invoke(t42147, NM(21), SITE(26985), t42148, uint32_t(1)); }); });
{ double i_23479 = (num(lengthOf(top3_23465, SITE(26986))) - 1.0);
for (; (i_23479 >= 0.0); (i_23479 = (i_23479 - 1.0))) {
(void)({ const Value t42150 = c2_23455; ({ const Value t42151[] = {element(element(top3_23465, i_23479), 0.0), ({ Value t42154 = element(element(top3_23465, i_23479), 1.0); add(t42154, Value(({ double t42153 = ((0.1 + (0.22 * num(({ const Value t42152[] = {sd_23461, Value(1812.0), Value(Jround((num(element(element(top3_23465, i_23479), 2.0)) / 3.0)))}; call(G.hash_260, undefined, t42152, uint32_t(3)); })))) * m3_23463); (t42153 * num(element(element(top3_23465, i_23479), 3.0))); }))); })}; invoke(t42150, NM(192), SITE(26987), t42151, uint32_t(2)); }); });
} }
(void)({ const Value t42155 = c2_23455; invoke(t42155, NM(191), SITE(26988), nullptr, uint32_t(0)); });
(void)({ const Value t42160 = ({ const Value t42156[] = {({ const Value t42157[] = {({ const Value t42158 = L3_23458; ({ const Value t42159[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t42158, NM(302), SITE(26989), t42159, uint32_t(1)); }); }), get(L3_23458, NM(79), SITE(26990)), Value(0.25)}; call(mixc17_23457, undefined, t42157, uint32_t(3)); })}; call(css12_23456, undefined, t42156, uint32_t(1)); }); set(c2_23455, NM(27), t42160, SITE(26991)); t42160; });
(void)({ const Value t42161 = c2_23455; invoke(t42161, NM(188), SITE(26992), nullptr, uint32_t(0)); });
(void)({ const Value t42162 = c2_23455; invoke(t42162, NM(186), SITE(26993), nullptr, uint32_t(0)); });
(void)({ const Value t42163 = top3_23465; ({ const Value t42164[] = {Value(function(w2586, "", 2, {c2_23455}, 2))}; invoke(t42163, NM(21), SITE(26994), t42164, uint32_t(1)); }); });
(void)({ const Value t42166 = ({ const Value t42165[] = {get(K_23448, NM(49), SITE(26995)), Value(0.5)}; call(css12_23456, undefined, t42165, uint32_t(2)); }); set(c2_23455, NM(185), t42166, SITE(26996)); t42166; });
(void)({ const double t42167 = 0.9; set(c2_23455, NM(189), Value(t42167), SITE(26997)); t42167; });
(void)({ const Value t42168 = c2_23455; invoke(t42168, NM(190), SITE(26998), nullptr, uint32_t(0)); });
if (less(wet7_23464, Value(0.1), 1)) {
{
(void)({ const Value t42171 = ({ const Value t42169[] = {({ const Value t42170[] = {get(L3_23458, NM(308), SITE(26999)), G.WHITE10_2177, Value(0.2)}; call(mixc17_23457, undefined, t42170, uint32_t(3)); }), Value((0.4 * num(wet7_23464)))}; call(css12_23456, undefined, t42169, uint32_t(2)); }); set(c2_23455, NM(27), t42171, SITE(27000)); t42171; });
{ double i_23482 = 1.0;
for (; ({ double t42173 = i_23482; (t42173 < (num(lengthOf(top3_23465, SITE(27001))) - 1.0)); }); (void)(i_23482 = (i_23482 + 2.0))) {
(void)({ const Value t42174 = c2_23455; ({ const Value t42175[] = {({ Value t42176 = element(element(top3_23465, i_23482), 0.0); add(t42176, Value(Jmod((num(get(K_23448, NM(161), SITE(27002))) * 14.0), 20.0))); }), ({ const Value t42177[] = {element(element(top3_23465, i_23482), 1.0), element(element(low9_23466, i_23482), 1.0), Value((0.3 + (0.5 * num(({ const Value t42178[] = {Value(i_23482), Value(9.0)}; call(G.hash_260, undefined, t42178, uint32_t(2)); })))))}; call(G.mix3_257, undefined, t42177, uint32_t(3)); }), Value(9.0), Value(0.9)}; invoke(t42174, NM(46), SITE(27003), t42175, uint32_t(4)); }); });
} }
}
}
}
}
(void)({ const double t42180 = ({ const double t42179 = 0.0; set(low9_23466, NM(55), Value(t42179), SITE(27004)); t42179; }); set(top3_23465, NM(55), Value(t42180), SITE(27005)); t42180; });
return undefined;
}
// path4 77219
Value f2883(Value c2_25567, Value top3_25580, Value y12_25583) { 
(void)({ const Value t46708 = c2_25567; invoke(t46708, NM(186), SITE(29732), nullptr, uint32_t(0)); });
(void)({ const Value t46709 = c2_25567; ({ const Value t46710[] = {element(element(top3_25580, 0.0), 0.0), y12_25583}; invoke(t46709, NM(193), SITE(29733), t46710, uint32_t(2)); }); });
for (Walk t46711(top3_25580); t46711.next();) { const Value t46712 = listOf(t46711.now()); Value x_25596 = element(t46712, 0.0); Value y_25597 = element(t46712, 1.0);
(void)({ const Value t46713 = c2_25567; ({ const Value t46714[] = {x_25596, y_25597}; invoke(t46713, NM(192), SITE(29734), t46714, uint32_t(2)); }); });
}
(void)({ const Value t46715 = c2_25567; ({ const Value t46716[] = {element(({ const Value t46717 = top3_25580; ({ const Value t46718[] = {Value((-1.0))}; invoke(t46717, NM(54), SITE(29735), t46718, uint32_t(1)); }); }), 0.0), y12_25583}; invoke(t46715, NM(192), SITE(29736), t46716, uint32_t(2)); }); });
(void)({ const Value t46719 = c2_25567; invoke(t46719, NM(191), SITE(29737), nullptr, uint32_t(0)); });
return undefined;
}
// flush2 87764
Value f3108(Box* l_27666, Value run9_27665, Box* what_27667) { 
if (less(lengthOf(l_27666->v, SITE(32195)), Value(1.0), 1)) {
(void)({ const Value t51096 = run9_27665; ({ const Value t51097[] = {listed({what_27667->v, l_27666->v})}; invoke(t51096, NM(2), SITE(32196), t51097, uint32_t(1)); }); });
}
(void)(l_27666->v = Value(array()));
return undefined;
}
// boards8 87828
Value f3111(Value K_27692, Value n3_27693, Value z_27694, Value i0_27695, Value N8_27696, Value x02_27697, Value dx_27698, Value SP_27699, Value Y_27700) { Globals& G = *now_; 
const Value t51100 = K_27692; needObject(t51100); Value c2_27701 = get(t51100, NM(167), SITE(32199)); Value css12_27702 = get(t51100, NM(268), SITE(32200)); Value mixc17_27703 = get(t51100, NM(269), SITE(32201)); Value L3_27704 = get(t51100, NM(198), SITE(32202)); Value tone3_27705 = get(t51100, NM(318), SITE(32203)); Value world_27706 = get(t51100, NM(157), SITE(32204)); Value f3_27707 = get(t51100, NM(208), SITE(32205)); Value dz_27708 = get(t51100, NM(319), SITE(32206)); Value PX_27709 = get(t51100, NM(328), SITE(32207)); Value PY_27710 = get(t51100, NM(329), SITE(32208)); double m3_27711 = (num(f3_27707) / num(add(z_27694, dz_27708))); double F7_27712 = 260.0; Value sd_27713 = get(world_27706, NM(144), SITE(32209)); double D10_27714 = (less(z_27694, Value(200.0), 1) ? 5.0 : 2.6); double a2_27716 = std::floor(((num(i0_27695) * num(dx_27698)) / D10_27714)); double b_27717 = std::ceil(((num(add(i0_27695, N8_27696)) * num(dx_27698)) / D10_27714));
for (Walk t51101(listed({Value(1.0), Value(0.0)})); t51101.next();) { Value pale2_27719 = t51101.now();
{
Value post2_27720 = Value(array()); Value rail3_27721 = Value(array());
{ double i_27723 = a2_27716;
for (; (i_27723 < b_27717); (i_27723 = (i_27723 + 1.0))) {
{
double X_27724 = (i_27723 * D10_27714); double j_27725 = std::floor((X_27724 / F7_27712));
if (((((!equal(Value((less(({ const Value t51103[] = {sd_27713, add(Value(1770.0), n3_27693), Value(j_27725)}; call(G.hash_260, undefined, t51103, uint32_t(3)); }), Value(0.62), 0) ? 1.0 : 0.0)), pale2_27719) || less(({ const Value t51104[] = {sd_27713, add(Value(1773.0), n3_27693), Value(j_27725)}; call(G.hash_260, undefined, t51104, uint32_t(3)); }), Value(0.9), 1)) || less(({ const Value t51105[] = {K_27692, Value(X_27724), TX(2155)}; call(G.share6_2871, undefined, t51105, uint32_t(3)); }), Value(0.6), 0)) || (less(z_27694, Value(130.0), 0) && !truthy(({ const Value t51106 = K_27692; ({ const Value t51107[] = {Value(X_27724), Value(24.0)}; invoke(t51106, NM(337), SITE(32210), t51107, uint32_t(2)); }); })))) || less(({ const Value t51108 = get(K_27692, NM(79), SITE(32211)); ({ const Value t51109[] = {Value(X_27724), z_27694}; invoke(t51108, NM(338), SITE(32212), t51109, uint32_t(2)); }); }), Value(0.6), 1))) {
continue;
}
Value x_27726 = ({ const Value t51110[] = {Value(X_27724), z_27694}; call(PX_27709, undefined, t51110, uint32_t(2)); }); Value y_27727 = f3112(X_27724, PY_27710, K_27692, z_27694);
if ((less(x_27726, Value((num(get(get(K_27692, NM(84), SITE(32213)), NM(7), SITE(32214))) - 20.0)), 0) || less(x_27726, add(get(K_27692, NM(332), SITE(32215)), Value(20.0)), 1))) {
continue;
}
(void)({ const Value t51111 = post2_27720; ({ const Value t51112[] = {listed({x_27726, y_27727})}; invoke(t51111, NM(2), SITE(32216), t51112, uint32_t(1)); }); });
if ((less(({ const Value t51113[] = {sd_27713, add(Value(1776.0), n3_27693), Value(double(i32(i_27723) >> (u32(5.0) & 31)))}; call(G.hash_260, undefined, t51113, uint32_t(3)); }), Value(0.06), 0) || (!truthy(({ const Value t51114 = K_27692; ({ const Value t51115[] = {Value((X_27724 + D10_27714)), Value(24.0)}; invoke(t51114, NM(337), SITE(32217), t51115, uint32_t(2)); }); })) && less(z_27694, Value(130.0), 0)))) {
continue;
}
(void)({ const Value t51116 = rail3_27721; ({ const Value t51117[] = {listed({x_27726, y_27727, ({ const Value t51118[] = {Value((X_27724 + D10_27714)), z_27694}; call(PX_27709, undefined, t51118, uint32_t(2)); }), f3112((X_27724 + D10_27714), PY_27710, K_27692, z_27694)})}; invoke(t51116, NM(2), SITE(32218), t51117, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(post2_27720, SITE(32219)))) {
continue;
}
Value col_27722 = ({ const Value t51119[] = {({ const Value t51120[] = {z_27694, ({ const Value t51121 = L3_27704; ({ const Value t51122[] = {(truthy(pale2_27719) ? listed({Value(238.0), Value(238.0), Value(232.0)}) : listed({Value(58.0), Value(54.0), Value(52.0)}))}; invoke(t51121, NM(302), SITE(32220), t51122, uint32_t(1)); }); })}; call(tone3_27705, undefined, t51120, uint32_t(2)); }), get(L3_27704, NM(79), SITE(32221)), Value((0.1 + (0.4 * (1.0 - num(get(L3_27704, NM(298), SITE(32222)))))))}; call(mixc17_27703, undefined, t51119, uint32_t(3)); });
(void)({ const Value t51123 = c2_27701; invoke(t51123, NM(186), SITE(32223), nullptr, uint32_t(0)); });
for (Walk t51124(rail3_27721); t51124.next();) { const Value t51125 = listOf(t51124.now()); Value x_27728 = element(t51125, 0.0); Value y_27729 = element(t51125, 1.0); Value x2_27730 = element(t51125, 2.0); Value y2_27731 = element(t51125, 3.0);
for (Walk t51126((less(z_27694, Value(200.0), 1) ? listed({Value(0.6), Value(1.25)}) : listed({Value(0.35), Value(0.7), Value(1.05), Value(1.4)}))); t51126.next();) { Value h4_27732 = t51126.now();
{
(void)({ const Value t51127 = c2_27701; ({ const Value t51128[] = {x_27728, Value((num(y_27729) - (num(h4_27732) * m3_27711)))}; invoke(t51127, NM(193), SITE(32224), t51128, uint32_t(2)); }); });
(void)({ const Value t51129 = c2_27701; ({ const Value t51130[] = {x2_27730, Value((num(y2_27731) - (num(h4_27732) * m3_27711)))}; invoke(t51129, NM(192), SITE(32225), t51130, uint32_t(2)); }); });
}
}
}
(void)({ const Value t51132 = ({ const Value t51131[] = {col_27722, Value(0.95)}; call(css12_27702, undefined, t51131, uint32_t(2)); }); set(c2_27701, NM(185), t51132, SITE(32226)); t51132; });
(void)({ const double t51133 = Jmax(0.8, (0.15 * m3_27711)); set(c2_27701, NM(189), Value(t51133), SITE(32227)); t51133; });
(void)({ const Value t51134 = c2_27701; invoke(t51134, NM(190), SITE(32228), nullptr, uint32_t(0)); });
(void)({ const Value t51135 = c2_27701; invoke(t51135, NM(186), SITE(32229), nullptr, uint32_t(0)); });
for (Walk t51136(post2_27720); t51136.next();) { const Value t51137 = listOf(t51136.now()); Value x_27733 = element(t51137, 0.0); Value y_27734 = element(t51137, 1.0);
{
(void)({ const Value t51138 = c2_27701; ({ const Value t51139[] = {x_27733, y_27734}; invoke(t51138, NM(193), SITE(32230), t51139, uint32_t(2)); }); });
(void)({ const Value t51140 = c2_27701; ({ const Value t51141[] = {x_27733, Value((num(y_27734) - (1.5 * m3_27711)))}; invoke(t51140, NM(192), SITE(32231), t51141, uint32_t(2)); }); });
}
}
(void)({ const double t51142 = Jmax(0.9, (0.14 * m3_27711)); set(c2_27701, NM(189), Value(t51142), SITE(32232)); t51142; });
(void)({ const Value t51143 = c2_27701; invoke(t51143, NM(190), SITE(32233), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// much2 90906
Value w3146(const Call& c) { (void)c;      
return Value(1.0);
}
// function 91034
Value w3153(const Call& c) { (void)c;      
return construct(global(NM(488), SITE(32970)), nullptr, uint32_t(0));
}
// look3 92979
Value f3217(Value id_28613) { Globals& G = *now_; 
bool she_28616 = less(f3218(1.0, id_28613), Value(0.5), 0); bool kid3_28617 = less(f3218(2.0, id_28613), Value(0.12), 0); Value o_28618 = made(SHAPE(498), {f3219(G.CLOTH4_3054, 3.0, id_28613), f3219(G.LEGS5_3055, 4.0, id_28613), f3219(G.HAIR3_3056, 5.0, id_28613), f3219(G.SKIN5_3057, 6.0, id_28613), (less(f3218(7.0, id_28613), Value(0.4), 0) ? TX(93) : TX(2208)), Value((kid3_28617 ? (0.58 + (0.2 * num(f3218(8.0, id_28613)))) : ((she_28616 ? 0.94 : 1.0) * (0.95 + (0.1 * num(f3218(8.0, id_28613)))))))});
if (she_28616) {
{
(void)({ const double t53356 = 1.0; put(o_28618, (less(f3218(9.0, id_28613), Value(0.4), 0) ? TX(94) : (less(f3218(9.0, id_28613), Value(0.7), 0) ? TX(210) : TX(96))), Value(t53356)); t53356; });
if (less(f3218(10.0, id_28613), Value(0.3), 0)) {
{
(void)({ const double t53357 = (0.6 + (0.4 * num(f3218(11.0, id_28613)))); set(o_28618, NM(104), Value(t53357), SITE(33554)); t53357; });
(void)({ const Value t53358 = f3219(G.CLOTH4_3054, 12.0, id_28613); set(o_28618, NM(107), t53358, SITE(33555)); t53358; });
}
}
}
} else {
if ((less(f3218(9.0, id_28613), Value(0.2), 0) && !kid3_28617)) {
(void)({ const double t53359 = 1.0; set(o_28618, NM(171), Value(t53359), SITE(33556)); t53359; });
}
}
if (less(f3218(13.0, id_28613), Value(0.16), 0)) {
{
(void)({ const double t53360 = (less(f3218(14.0, id_28613), Value(0.5), 0) ? 1.0 : 2.0); set(o_28618, NM(113), Value(t53360), SITE(33557)); t53360; });
(void)({ const Value t53361 = f3219(G.CLOTH4_3054, 15.0, id_28613); set(o_28618, NM(114), t53361, SITE(33558)); t53361; });
}
}
if (less(f3218(16.0, id_28613), Value(0.24), 0)) {
(void)({ const double t53362 = 1.0; set(o_28618, NM(173), Value(t53362), SITE(33559)); t53362; });
}
if (less(f3218(17.0, id_28613), Value(0.16), 0)) {
(void)({ const Value t53363 = f3219(G.CLOTH4_3054, 18.0, id_28613); set(o_28618, NM(175), t53363, SITE(33560)); t53363; });
}
return o_28618;
}
// G17 94018
Value f3336(Value X_29315, Value world_29301) { 
return ({ const Value t55171 = world_29301; ({ const Value t55172[] = {X_29315}; invoke(t55171, NM(42), SITE(34613), t55172, uint32_t(1)); }); });
}
// pond 94282
Value f3362(Value K_29498, Value Q6_29499, Value z_29500) { Globals& G = *now_; 
double X_29501 = ({ Value t55570 = get(get(Q6_29499, NM(253), SITE(34879)), NM(617), SITE(34880)); (num(t55570) - (num(get(get(Q6_29499, NM(253), SITE(34881)), NM(129), SITE(34882))) * 0.3)); });
if (truthy(get(K_29498, NM(1634), SITE(34883)))) {
{
(void)({ const Value t55571 = K_29498; ({ const Value t55572[] = {TX(2249), made(SHAPE(519), {Value(X_29501), z_29500, Value(150.0)})}; invoke(t55571, NM(1634), SITE(34884), t55572, uint32_t(2)); }); });
return undefined;
}
}
double m3_29502 = ({ Value t55573 = get(K_29498, NM(208), SITE(34885)); (num(t55573) / num(add(z_29500, get(K_29498, NM(319), SITE(34886))))); }); double w_29503 = 150.0; Value x_29504 = ({ const Value t55574 = K_29498; ({ const Value t55575[] = {Value(X_29501), z_29500}; invoke(t55574, NM(328), SITE(34887), t55575, uint32_t(2)); }); }); Value y_29505 = ({ const Value t55576 = K_29498; ({ const Value t55577[] = {({ const Value t55578 = Q6_29499; ({ const Value t55579[] = {Value(X_29501)}; invoke(t55578, NM(397), SITE(34888), t55579, uint32_t(1)); }); }), z_29500}; invoke(t55576, NM(329), SITE(34889), t55577, uint32_t(2)); }); });
if ((less(x_29504, Value((num(get(get(K_29498, NM(84), SITE(34890)), NM(7), SITE(34891))) - (w_29503 * m3_29502))), 0) || less(x_29504, add(get(K_29498, NM(332), SITE(34892)), Value((w_29503 * m3_29502))), 1))) {
return undefined;
}
(void)({ const Value t55580 = get(K_29498, NM(167), SITE(34893)); invoke(t55580, NM(186), SITE(34894), nullptr, uint32_t(0)); });
(void)({ const Value t55581 = get(K_29498, NM(167), SITE(34895)); ({ const Value t55582[] = {x_29504, add(y_29505, Value((3.0 * m3_29502))), Value((w_29503 * m3_29502)), Value(Jmax(2.0, (9.0 * m3_29502))), Value(0.0), Value(0.0), Value(G.TAU48_3034)}; invoke(t55581, NM(187), SITE(34896), t55582, uint32_t(7)); }); });
(void)({ Value t55590 = get(K_29498, NM(167), SITE(34901)); ({ const Value t55589 = ({ const Value t55583 = K_29498; ({ const Value t55584[] = {({ const Value t55585 = K_29498; ({ const Value t55586[] = {({ const Value t55587 = get(K_29498, NM(198), SITE(34897)); ({ const Value t55588[] = {listed({Value(70.0), Value(112.0), Value(132.0)})}; invoke(t55587, NM(302), SITE(34898), t55588, uint32_t(1)); }); }), listed({Value(120.0), Value(170.0), Value(190.0)}), Value(0.3)}; invoke(t55585, NM(269), SITE(34899), t55586, uint32_t(3)); }); })}; invoke(t55583, NM(268), SITE(34900), t55584, uint32_t(1)); }); }); set(t55590, NM(27), t55589, SITE(34902)); t55589; }); });
(void)({ const Value t55591 = get(K_29498, NM(167), SITE(34903)); invoke(t55591, NM(188), SITE(34904), nullptr, uint32_t(0)); });
return undefined;
}
// function 94303
Value w3369(const Call& c) { (void)c;     Value B13_29524 = c[0]; 
(void)({ const Value t55638 = B13_29524; ({ const Value t55639[] = {Value((-0.18)), Value(0.0), Value(0.36), Value(1.0), listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t55638, NM(84), SITE(34945), t55639, uint32_t(5)); }); });
(void)({ const Value t55640 = B13_29524; ({ const Value t55641[] = {Value((-0.18)), Value(0.35), Value(0.36), Value(0.2), listed({Value(40.0), Value(42.0), Value(46.0)}), Value(0.0)}; invoke(t55640, NM(84), SITE(34946), t55641, uint32_t(6)); }); });
return undefined;
}
// canopy 96337
Value f3464(Value K_30254, Value B13_30255, Value look7_30256, Value P16_30257, Value x_30258, Value front6_30259) { Globals& G = *now_; 
Value n3_30260 = get(get(K_30254, NM(198), SITE(35837)), NM(230), SITE(35838)); const Value t57154 = K_30254; needObject(t57154); Value c2_30261 = get(t57154, NM(167), SITE(35839)); double N8_30262 = 9.0; Value arch4_30263 = ({ const Value t57155 = global(NM(181), SITE(35840)); ({ const Value t57156[] = {made(SHAPE(12), {Value(N8_30262)}), Value(function(w3465, "", 2, {Value(N8_30262), x_30258}, 2))}; invoke(t57155, NM(139), SITE(35841), t57156, uint32_t(2)); }); });
if (!truthy(front6_30259)) {
{
for (Walk t57157(listed({Value((-0.92)), Value(0.92)})); t57157.next();) { Value q2_30269 = t57157.now();
(void)f3466(q2_30269, B13_30255, x_30258, P16_30257);
}
return undefined;
}
}
for (Walk t57158(listed({Value((-1.0)), Value(1.0)})); t57158.next();) { Value q2_30270 = t57158.now();
(void)f3466(q2_30270, B13_30255, x_30258, P16_30257);
}
(void)({ const Value t57159[] = {B13_30255, P16_30257, arch4_30263, Value(0.36), Value(double(i32((num(x_30258) * 7.0)) | i32(0.0)))}; call(G.sacks_3176, undefined, t57159, uint32_t(5)); });
(void)({ const Value t57160 = B13_30255; ({ const Value t57161[] = {listed({arch4_30263}), Value(Jmax(1.4, (0.06 * num(get(B13_30255, NM(270), SITE(35842)))))), Value(1.0), ({ const Value t57162[] = {listed({Value(176.0), Value(180.0), Value(180.0)})}; call(P16_30257, undefined, t57162, uint32_t(1)); })}; invoke(t57160, NM(281), SITE(35843), t57161, uint32_t(4)); }); });
if (less(n3_30260, Value(0.01), 1)) {
{
(void)({ const Value t57163 = c2_30261; invoke(t57163, NM(186), SITE(35844), nullptr, uint32_t(0)); });
(void)({ const Value t57164 = c2_30261; ({ const Value t57165[] = {({ const Value t57166 = B13_30255; ({ const Value t57167[] = {Value((num(x_30258) - 1.1))}; invoke(t57166, NM(122), SITE(35845), t57167, uint32_t(1)); }); }), ({ const Value t57168 = B13_30255; ({ const Value t57169[] = {Value(2.4), x_30258}; invoke(t57168, NM(276), SITE(35846), t57169, uint32_t(2)); }); })}; invoke(t57164, NM(193), SITE(35847), t57165, uint32_t(2)); }); });
(void)({ const Value t57170 = c2_30261; ({ const Value t57171[] = {({ const Value t57172 = B13_30255; ({ const Value t57173[] = {add(x_30258, Value(1.1))}; invoke(t57172, NM(122), SITE(35848), t57173, uint32_t(1)); }); }), ({ const Value t57174 = B13_30255; ({ const Value t57175[] = {Value(2.4), x_30258}; invoke(t57174, NM(276), SITE(35849), t57175, uint32_t(2)); }); })}; invoke(t57170, NM(192), SITE(35850), t57171, uint32_t(2)); }); });
(void)({ const Value t57178 = ({ const Value t57176 = K_30254; ({ const Value t57177[] = {listed({Value(255.0), Value(236.0), Value(204.0)}), Value((0.95 * num(n3_30260)))}; invoke(t57176, NM(268), SITE(35851), t57177, uint32_t(2)); }); }); set(c2_30261, NM(185), t57178, SITE(35852)); t57178; });
(void)({ const double t57179 = Jmax(1.4, (0.05 * num(get(B13_30255, NM(270), SITE(35853))))); set(c2_30261, NM(189), Value(t57179), SITE(35854)); t57179; });
(void)({ const Value t57180 = c2_30261; invoke(t57180, NM(190), SITE(35855), nullptr, uint32_t(0)); });
(void)({ const Value t57181[] = {K_30254, ({ const Value t57182 = B13_30255; ({ const Value t57183[] = {x_30258}; invoke(t57182, NM(122), SITE(35856), t57183, uint32_t(1)); }); }), ({ const Value t57184 = B13_30255; ({ const Value t57185[] = {Value(2.2), x_30258}; invoke(t57184, NM(276), SITE(35857), t57185, uint32_t(2)); }); }), Value((2.4 * num(get(B13_30255, NM(270), SITE(35858))))), listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.24 * num(n3_30260)))}; call(G.glowAt_3175, undefined, t57181, uint32_t(6)); });
}
}
return undefined;
}
Value w3464(const Call& c) { (void)c;  return Value(f3464(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 96338
Value w3465(const Call& c) { (void)c;   const double N8_30262 = num(c.fn->held_()[0]); const Value x_30258 = c.fn->held_()[1];  Value __30265 = c[0]; Value q2_30266 = c[1]; 
double u_30267 = (((num(q2_30266) / (N8_30262 - 1.0)) * 2.0) - 1.0);
return listed({add(x_30258, Value((u_30267 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_30267 * u_30267)))))});
}
// over15 96488
Value f3474(Value K_30326, Value n3_30327, Value z_30328, Value i0_30329, Value N8_30330, Value x02_30331, Value dx_30332, Value SP_30333, Value Y_30334) { Globals& G = *now_; 
const Value t57365 = K_30326; needObject(t57365); Value c2_30335 = get(t57365, NM(167), SITE(35968)); Value L3_30336 = get(t57365, NM(198), SITE(35969)); Value world_30337 = get(t57365, NM(157), SITE(35970)); Value f3_30338 = get(t57365, NM(208), SITE(35971)); Value dz_30339 = get(t57365, NM(319), SITE(35972)); Value PX_30340 = get(t57365, NM(328), SITE(35973)); Value PY_30341 = get(t57365, NM(329), SITE(35974)); Value css12_30342 = get(t57365, NM(268), SITE(35975)); Value mixc17_30343 = get(t57365, NM(269), SITE(35976)); Value right_30344 = get(t57365, NM(332), SITE(35977)); Value box10_30345 = get(t57365, NM(84), SITE(35978)); Value RG_30346 = get(t57365, NM(405), SITE(35979)); Value ra_30347 = get(t57365, NM(406), SITE(35980)); Value rb_30348 = get(t57365, NM(408), SITE(35981)); Value rt_30349 = get(t57365, NM(1510), SITE(35982)); double moon3_30350 = 1.0; Value cold3_30351 = (truthy(get(element(get(K_30326, NM(405), SITE(35987)), ra_30347), NM(315), SITE(35988))) ? Value((truthy(get(element(get(K_30326, NM(405), SITE(35983)), rb_30348), NM(315), SITE(35984))) ? 1.0 : (1.0 - num(rt_30349)))) : (truthy(get(element(get(K_30326, NM(405), SITE(35985)), rb_30348), NM(315), SITE(35986))) ? rt_30349 : Value(0.0))); Value sd_30354 = get(world_30337, NM(144), SITE(35989)); Value z2_30355 = ({ const Value t57367 = ({ Value t57366 = G.Zs_3207; element(t57366, add(n3_30327, Value(1.0))); }); truthy(t57367) ? t57367 : Value(40.0); }); Value ground5_30356 = ({ const Value t57368 = L3_30336; ({ const Value t57369[] = {listed({Value(150.0), Value(148.0), Value(144.0)})}; invoke(t57368, NM(302), SITE(35990), t57369, uint32_t(1)); }); });
if ((less(z_30328, Value(100.0), 3) && less(get(L3_30336, NM(298), SITE(35991)), Value(0.02), 1))) {
{
Value side7_30363 = ({ const Value t57370[] = {Value((num(get(L3_30336, NM(123), SITE(35992))) * 1.6)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t57370, uint32_t(3)); }); double S_3_30364 = ({ const double t57371 = Jsign(num(side7_30363)); truthy(t57371) ? t57371 : 1.0; }); double A3_30365 = std::fabs(num(side7_30363));
if ((A3_30365 > 0.05)) {
{
(void)({ const Value t57372 = c2_30335; invoke(t57372, NM(186), SITE(35993), nullptr, uint32_t(0)); });
Value D10_30366 = ({ const Value t57374 = G.over15_7025; Value t57373 = get(t57374, NM(253), SITE(35994)); if (!truthy(t57373)) { t57373 = ({ const Value t57375[] = {Value(600.0)}; construct(global(NM(544), SITE(35996)), t57375, uint32_t(1)); }); set(t57374, NM(253), t57373, SITE(35995)); } t57373; });
{ double i_30368 = 0.0;
for (; less(Value(i_30368), N8_30330, 0); (i_30368 = (i_30368 + 1.0))) {
{
double v_30369 = 0.0;
{ double e_30370 = (-3.0);
for (; (e_30370 <= 3.0); (e_30370 = (e_30370 + 1.0))) {
{
Value a2_30371 = ({ const Value t57378[] = {Value(({ double t57379 = i_30368; (t57379 + e_30370); })), Value(0.0), Value((num(N8_30330) - 2.0))}; call(G.clamp4_256, undefined, t57378, uint32_t(3)); });
(void)(v_30369 = ({ double t57381 = v_30369; (t57381 + (({ Value t57380 = element(Y_30334, add(a2_30371, Value(1.0))); (num(t57380) - num(element(Y_30334, a2_30371))); }) * (-S_3_30364))); }));
}
} }
(void)({ double t57384 = i_30368; ({ const Value t57383 = ({ const Value t57382[] = {Value(((v_30369 / 7.0) - 0.12)), Value(0.0), Value(3.0)}; call(G.clamp4_256, undefined, t57382, uint32_t(3)); }); put(D10_30366, Value(t57384), t57383); t57383; }); });
}
} }
double dark5_30367 = ({ double t57390 = ({ double t57387 = (({ double t57386 = (0.46 - (0.1 * num(cold3_30351))); (t57386 + (0.34 * num(({ const Value t57385 = get(L3_30336, NM(484), SITE(35997)); truthy(t57385) ? t57385 : Value(0.0); })))); }) * A3_30365); (t57387 * num(get(L3_30336, NM(298), SITE(35998)))); }); (t57390 * (1.0 - (0.85 * num(({ const Value t57388 = K_30326; ({ const Value t57389[] = {z_30328}; invoke(t57388, NM(324), SITE(35999), t57389, uint32_t(1)); }); }))))); });
if (less(z_30328, Value(1000.0), 1)) {
{
double G17_30372 = (num(z_30328) * 0.11); double m3_30373 = (num(f3_30338) / num(add(z_30328, dz_30339))); double a2_30374 = (std::floor((({ Value t57393 = get(K_30326, NM(78), SITE(36000)); (num(t57393) - (({ Value t57392 = ({ const Value t57391[] = {get(K_30326, NM(78), SITE(36001)), z_30328}; call(PX_30340, undefined, t57391, uint32_t(2)); }); (num(t57392) - num(get(box10_30345, NM(7), SITE(36002)))); }) / m3_30373)); }) / G17_30372)) - 1.0); double b_30375 = (std::ceil((num(({ Value t57395 = get(K_30326, NM(78), SITE(36003)); add(t57395, Value(((num(right_30344) - num(({ const Value t57394[] = {get(K_30326, NM(78), SITE(36004)), z_30328}; call(PX_30340, undefined, t57394, uint32_t(2)); }))) / m3_30373))); })) / G17_30372)) + 1.0);
{ Box* i_30376 = box(Value(a2_30374));
for (bool t57396 = false;; t57396 = true) { if (t57396) { i_30376 = box(i_30376->v); (i_30376->v = Value((num(i_30376->v) + 1.0)));
 } if (!less(i_30376->v, Value(b_30375), 2)) break;
{
double X_30378 = (num(({ Value t57397 = add(i_30376->v, Value(0.15)); add(t57397, Value((0.7 * num(f3477(1.0, sd_30354, n3_30327, i_30376))))); })) * G17_30372); Value x_30379 = ({ const Value t57398[] = {Value(X_30378), z_30328}; call(PX_30340, undefined, t57398, uint32_t(2)); }); Value y_30380 = add(f3476(X_30378, Y_30334, N8_30330, dx_30332, i0_30329), Value(0.5)); double d_30381 = (((0.1 + (0.1 * num(f3477(2.0, sd_30354, n3_30327, i_30376)))) * num(z_30328)) * m3_30373); double w_30382 = (((0.035 + (0.05 * num(f3477(3.0, sd_30354, n3_30327, i_30376)))) * num(z_30328)) * m3_30373); double o_30383 = (((0.35 + (0.6 * num(f3477(4.0, sd_30354, n3_30327, i_30376)))) * d_30381) * (-S_3_30364));
if (less(f3477(0.0, sd_30354, n3_30327, i_30376), Value(0.5), 1)) {
continue;
}
(void)({ const Value t57399 = c2_30335; ({ const Value t57400[] = {x_30379, f3478(0.0, X_30378, m3_30373, Y_30334, N8_30330, dx_30332, i0_30329)}; invoke(t57399, NM(193), SITE(36005), t57400, uint32_t(2)); }); });
(void)({ const Value t57401 = c2_30335; ({ const Value t57402[] = {Value((num(x_30379) - ((S_3_30364 * w_30382) * 0.5))), f3478((((-S_3_30364) * w_30382) * 0.5), X_30378, m3_30373, Y_30334, N8_30330, dx_30332, i0_30329), Value((num(x_30379) - (S_3_30364 * w_30382))), f3478(((-S_3_30364) * w_30382), X_30378, m3_30373, Y_30334, N8_30330, dx_30332, i0_30329)}; invoke(t57401, NM(248), SITE(36006), t57402, uint32_t(4)); }); });
(void)({ const Value t57403 = c2_30335; ({ const Value t57404[] = {Value(((num(x_30379) - (S_3_30364 * w_30382)) + (o_30383 * 0.2))), add(y_30380, Value((d_30381 * 0.5))), Value((num(add(x_30379, Value(o_30383))) - ((S_3_30364 * w_30382) * 0.5))), add(y_30380, Value(d_30381))}; invoke(t57403, NM(248), SITE(36007), t57404, uint32_t(4)); }); });
(void)({ const Value t57405 = c2_30335; ({ const Value t57406[] = {add(x_30379, Value((o_30383 * 0.1))), add(y_30380, Value((d_30381 * 0.55))), x_30379, y_30380}; invoke(t57405, NM(248), SITE(36008), t57406, uint32_t(4)); }); });
(void)({ const Value t57407 = c2_30335; invoke(t57407, NM(191), SITE(36009), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57410 = ({ const Value t57408[] = {({ const Value t57409[] = {get(L3_30336, NM(79), SITE(36010)), G.BLACK19_3186, Value(0.55)}; call(mixc17_30343, undefined, t57409, uint32_t(3)); }), Value((0.22 * dark5_30367))}; call(css12_30342, undefined, t57408, uint32_t(2)); }); set(c2_30335, NM(27), t57410, SITE(36011)); t57410; });
(void)({ const Value t57411 = c2_30335; invoke(t57411, NM(188), SITE(36012), nullptr, uint32_t(0)); });
(void)({ const Value t57412 = c2_30335; invoke(t57412, NM(186), SITE(36013), nullptr, uint32_t(0)); });
}
}
{ double i_30387 = 0.0;
for (; less(Value(i_30387), N8_30330, 0); (i_30387 = (i_30387 + 1.0))) {
(void)({ const Value t57414 = c2_30335; const Value t57415 = element(t57414, (truthy(i_30387) ? TX(134) : TX(135))); ({ const Value t57416[] = {add(x02_30331, Value((i_30387 * num(SP_30333)))), add(element(Y_30334, i_30387), Value(0.4))}; call(t57415, t57414, t57416, uint32_t(2)); }); });
} }
{ double i_30388 = (num(N8_30330) - 1.0);
for (; (i_30388 >= 0.0); (i_30388 = (i_30388 - 1.0))) {
(void)({ const Value t57418 = c2_30335; ({ const Value t57419[] = {add(x02_30331, Value((i_30388 * num(SP_30333)))), ({ Value t57422 = add(element(Y_30334, i_30388), Value(0.4)); add(t57422, Value(({ Value t57421 = element(D10_30366, i_30388); (num(t57421) * (17.0 + (5.0 * num(({ const Value t57420[] = {sd_30354, add(Value(3010.0), n3_30327), Value((num(add(i0_30329, Value(i_30388))) / 7.0))}; call(G.noise_261, undefined, t57420, uint32_t(3)); }))))); }))); })}; invoke(t57418, NM(192), SITE(36014), t57419, uint32_t(2)); }); });
} }
(void)({ const Value t57423 = c2_30335; invoke(t57423, NM(191), SITE(36015), nullptr, uint32_t(0)); });
(void)({ const Value t57426 = ({ const Value t57424[] = {({ const Value t57425[] = {get(L3_30336, NM(79), SITE(36016)), G.BLACK19_3186, Value(0.55)}; call(mixc17_30343, undefined, t57425, uint32_t(3)); }), Value(dark5_30367)}; call(css12_30342, undefined, t57424, uint32_t(2)); }); set(c2_30335, NM(27), t57426, SITE(36017)); t57426; });
(void)({ const Value t57427 = c2_30335; invoke(t57427, NM(188), SITE(36018), nullptr, uint32_t(0)); });
}
}
}
}
(void)f3359(K_30326, n3_30327, z_30328, z2_30355);
if (equal(n3_30327, Value(3.0))) {
(void)f3413(K_30326);
}
if ((less(z_30328, Value(1000.0), 1) || less(z_30328, Value(60.0), 0))) {
return undefined;
}
Value sun_30358 = listed({get(L3_30336, NM(123), SITE(36019)), Value((-std::cos(std::asin(num(({ const Value t57428[] = {get(L3_30336, NM(123), SITE(36020)), Value((-1.0)), Value(1.0)}; call(G.clamp4_256, undefined, t57428, uint32_t(3)); }))))))});
{
double G17_30390 = (num(z_30328) * 0.44); const Value t57429 = listOf(f3479(G17_30390, K_30326, PX_30340, z_30328, box10_30345, dz_30339, f3_30338, right_30344)); Value a2_30391 = element(t57429, 0.0); Value b_30392 = element(t57429, 1.0); Value l_30393 = Value(array());
{ Box* i_30394 = box(a2_30391);
for (bool t57430 = false;; t57430 = true) { if (t57430) { i_30394 = box(i_30394->v); (i_30394->v = Value((num(i_30394->v) + 1.0)));
 } if (!less(i_30394->v, b_30392, 2)) break;
{ Box* e_30395 = box(Value(0.0));
for (bool t57431 = false;; t57431 = true) { if (t57431) { e_30395 = box(e_30395->v); (e_30395->v = Value((num(e_30395->v) + 1.0)));
 } if (!less(e_30395->v, Value(3.0), 0)) break;
{
double X_30397 = (num(({ Value t57432 = i_30394->v; add(t57432, f3480(1.0, sd_30354, n3_30327, e_30395, i_30394)); })) * G17_30390);
if ((({ Value t57434 = f3480(0.0, sd_30354, n3_30327, e_30395, i_30394); less(t57434, ({ Value t57433 = listed({Value(0.62), Value(0.8), Value(0.8)}); element(t57433, e_30395->v); }), 1); }) || less(({ const Value t57435 = world_30337; ({ const Value t57436[] = {Value(X_30397), Value(function(w3481, "", 1, {}, 2))}; invoke(t57435, NM(334), SITE(36021), t57436, uint32_t(2)); }); }), Value(0.3), 1))) {
continue;
}
double half6_30398 = ((num(z_30328) - num(z2_30355)) / 2.0); double R5_30399 = (half6_30398 * (truthy(e_30395->v) ? (0.1 + (0.16 * num(f3480(2.0, sd_30354, n3_30327, e_30395, i_30394)))) : (0.3 + (0.55 * Jpow(num(f3480(2.0, sd_30354, n3_30327, e_30395, i_30394)), 1.5))))); Value zc_30400 = ({ const Value t57437[] = {add(z2_30355, Value((R5_30399 * 1.12))), Value((num(z_30328) - (R5_30399 * 1.12))), f3480(3.0, sd_30354, n3_30327, e_30395, i_30394)}; call(G.mix3_257, undefined, t57437, uint32_t(3)); });
if (((((less(({ const Value t57438 = get(K_30326, NM(79), SITE(36022)); ({ const Value t57439[] = {Value(X_30397), zc_30400}; invoke(t57438, NM(338), SITE(36023), t57439, uint32_t(2)); }); }), Value(0.5), 1) || less(({ const Value t57440 = get(K_30326, NM(79), SITE(36024)); ({ const Value t57441[] = {Value((X_30397 + (R5_30399 * 1.3))), zc_30400}; invoke(t57440, NM(338), SITE(36025), t57441, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t57442 = get(K_30326, NM(79), SITE(36026)); ({ const Value t57443[] = {Value((X_30397 - (R5_30399 * 1.3))), zc_30400}; invoke(t57442, NM(338), SITE(36027), t57443, uint32_t(2)); }); }), Value(0.5), 1)) || less(({ const Value t57444[] = {world_30337, Value(X_30397), zc_30400}; call(G.levelled_2975, undefined, t57444, uint32_t(3)); }), Value(0.0), 1)) || less(({ Value t57447 = ({ const Value t57445[] = {world_30337, Value((X_30397 + R5_30399)), zc_30400}; call(G.levelled_2975, undefined, t57445, uint32_t(3)); }); add(t57447, ({ const Value t57446[] = {world_30337, Value((X_30397 - R5_30399)), zc_30400}; call(G.levelled_2975, undefined, t57446, uint32_t(3)); })); }), Value(0.0), 1))) {
continue;
}
Value lo_30401 = ({ const Value t57448 = K_30326; ({ const Value t57449[] = {({ const Value t57450 = get(K_30326, NM(79), SITE(36028)); ({ const Value t57451[] = {Value(X_30397), z2_30355}; invoke(t57450, NM(54), SITE(36029), t57451, uint32_t(2)); }); }), z2_30355}; invoke(t57448, NM(329), SITE(36030), t57449, uint32_t(2)); }); }); Value H6_30402 = ({ const Value t57452 = get(K_30326, NM(79), SITE(36031)); ({ const Value t57453[] = {Value(X_30397), zc_30400}; invoke(t57452, NM(54), SITE(36032), t57453, uint32_t(2)); }); }); Value y12_30403 = ({ const Value t57454[] = {H6_30402, Value((num(zc_30400) - R5_30399))}; call(PY_30341, undefined, t57454, uint32_t(2)); }); Value y2_30404 = ({ const Value t57455[] = {H6_30402, add(zc_30400, Value(R5_30399))}; call(PY_30341, undefined, t57455, uint32_t(2)); }); Value x_30405 = ({ const Value t57456[] = {Value(X_30397), zc_30400}; call(PX_30340, undefined, t57456, uint32_t(2)); }); double rx_30406 = ({ double t57457 = (R5_30399 * num(f3_30338)); (t57457 / num(add(zc_30400, dz_30339))); });
(void)({ lo_30401; undefined; });
if (((((((num(y12_30403) - num(y2_30404)) < 0.7) || (rx_30406 < 1.6)) || less(x_30405, Value((num(get(box10_30345, NM(7), SITE(36033))) - (rx_30406 * 1.3))), 0)) || less(x_30405, add(right_30344, Value((rx_30406 * 1.3))), 1)) || less(y2_30404, Value((num(f3476(X_30397, Y_30334, N8_30330, dx_30332, i0_30329)) - 1.0)), 0))) {
continue;
}
(void)({ const Value t57458 = l_30393; ({ const Value t57459[] = {listed({x_30405, Value((num(add(y12_30403, y2_30404)) / 2.0)), Value(rx_30406), Value(((num(y12_30403) - num(y2_30404)) / 2.0)), Value(((less(f3480(6.0, sd_30354, n3_30327, e_30395, i_30394), Value(0.62), 0) && (R5_30399 > (num(z_30328) * 0.03))) ? 1.0 : 0.0))})}; invoke(t57458, NM(2), SITE(36034), t57459, uint32_t(1)); }); });
}
} }
} }
if (truthy(lengthOf(l_30393, SITE(36035)))) {
{
Value d_30410 = get(L3_30336, NM(298), SITE(36036));
(void)f3482(1.16, MISSING, MISSING, c2_30335, l_30393);
(void)({ const Value t57464 = ({ const Value t57460[] = {({ const Value t57461 = K_30326; ({ const Value t57462[] = {z_30328, ({ const Value t57463[] = {ground5_30356, G.WHITE23_3185, Value(0.16)}; call(mixc17_30343, undefined, t57463, uint32_t(3)); })}; invoke(t57461, NM(318), SITE(36037), t57462, uint32_t(2)); }); }), Value((0.55 * moon3_30350))}; call(css12_30342, undefined, t57460, uint32_t(2)); }); set(c2_30335, NM(27), t57464, SITE(36038)); t57464; });
(void)({ const Value t57465 = c2_30335; invoke(t57465, NM(188), SITE(36039), nullptr, uint32_t(0)); });
(void)f3482(1.0, MISSING, MISSING, c2_30335, l_30393);
(void)({ const Value t57471 = ({ const Value t57466[] = {({ const Value t57467[] = {({ const Value t57468 = K_30326; ({ const Value t57469[] = {z_30328, ground5_30356}; invoke(t57468, NM(318), SITE(36040), t57469, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + ((0.42 + (0.28 * num(({ const Value t57470 = get(L3_30336, NM(484), SITE(36041)); truthy(t57470) ? t57470 : Value(0.0); })))) * num(d_30410))))}; call(mixc17_30343, undefined, t57467, uint32_t(3)); }), Value(moon3_30350)}; call(css12_30342, undefined, t57466, uint32_t(2)); }); set(c2_30335, NM(27), t57471, SITE(36042)); t57471; });
(void)({ const Value t57472 = c2_30335; invoke(t57472, NM(188), SITE(36043), nullptr, uint32_t(0)); });
(void)f3482(0.74, ((-num(element(sun_30358, 0.0))) * 0.22), 0.16, c2_30335, l_30393);
(void)({ const Value t57477 = ({ const Value t57473[] = {({ const Value t57474 = K_30326; ({ const Value t57475[] = {z_30328, ({ const Value t57476[] = {ground5_30356, G.BLACK19_3186, Value(0.16)}; call(mixc17_30343, undefined, t57476, uint32_t(3)); })}; invoke(t57474, NM(318), SITE(36044), t57475, uint32_t(2)); }); }), Value(moon3_30350)}; call(css12_30342, undefined, t57473, uint32_t(2)); }); set(c2_30335, NM(27), t57477, SITE(36045)); t57477; });
(void)({ const Value t57478 = c2_30335; invoke(t57478, NM(188), SITE(36046), nullptr, uint32_t(0)); });
if (less(cold3_30351, Value(0.02), 1)) {
{
(void)({ const Value t57479 = c2_30335; invoke(t57479, NM(186), SITE(36047), nullptr, uint32_t(0)); });
for (Walk t57480(l_30393); t57480.next();) { const Value t57481 = listOf(t57480.now()); Value x_30418 = element(t57481, 0.0); Value y_30419 = element(t57481, 1.0); Value rx_30420 = element(t57481, 2.0); Value ry_30421 = element(t57481, 3.0); Value ice_30422 = element(t57481, 4.0);
if (truthy(ice_30422)) {
{
(void)({ const Value t57482 = c2_30335; ({ const Value t57483[] = {Value(({ double t57484 = (num(x_30418) - ((num(element(sun_30358, 0.0)) * 0.3) * num(rx_30420))); (t57484 + (num(rx_30420) * 0.6)); })), add(y_30419, Value((0.24 * num(ry_30421))))}; invoke(t57482, NM(193), SITE(36048), t57483, uint32_t(2)); }); });
(void)({ const Value t57485 = c2_30335; ({ const Value t57486[] = {Value((num(x_30418) - ((num(element(sun_30358, 0.0)) * 0.3) * num(rx_30420)))), add(y_30419, Value((0.24 * num(ry_30421)))), Value((num(rx_30420) * 0.6)), Value((num(ry_30421) * 0.54)), Value(0.0), Value(0.0), Value(G.TAU52_3183)}; invoke(t57485, NM(187), SITE(36049), t57486, uint32_t(7)); }); });
}
}
}
(void)({ const Value t57492 = ({ const Value t57487[] = {({ const Value t57488 = K_30326; ({ const Value t57489[] = {z_30328, ({ const Value t57490 = L3_30336; ({ const Value t57491[] = {listed({Value(176.0), Value(196.0), Value(212.0)})}; invoke(t57490, NM(302), SITE(36050), t57491, uint32_t(1)); }); })}; invoke(t57488, NM(318), SITE(36051), t57489, uint32_t(2)); }); }), Value((0.62 * num(cold3_30351)))}; call(css12_30342, undefined, t57487, uint32_t(2)); }); set(c2_30335, NM(27), t57492, SITE(36052)); t57492; });
(void)({ const Value t57493 = c2_30335; invoke(t57493, NM(188), SITE(36053), nullptr, uint32_t(0)); });
}
}
(void)f3482(1.04, MISSING, MISSING, c2_30335, l_30393);
(void)({ const Value t57495 = ({ const Value t57494[] = {get(K_30326, NM(36), SITE(36054)), Value((0.34 * moon3_30350))}; call(css12_30342, undefined, t57494, uint32_t(2)); }); set(c2_30335, NM(185), t57495, SITE(36055)); t57495; });
(void)({ const double t57496 = 0.8; set(c2_30335, NM(189), Value(t57496), SITE(36056)); t57496; });
(void)({ const Value t57497 = c2_30335; invoke(t57497, NM(190), SITE(36057), nullptr, uint32_t(0)); });
}
}
if (less(get(L3_30336, NM(298), SITE(36058)), Value(0.05), 1)) {
{
double g_30423 = (num(z_30328) * 0.085); const Value t57498 = listOf(f3479(g_30423, K_30326, PX_30340, z_30328, box10_30345, dz_30339, f3_30338, right_30344)); Value p0_30424 = element(t57498, 0.0); Value p1_30425 = element(t57498, 1.0); double S37_30426 = (less(element(sun_30358, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); Value dark5_30427 = Value(array()); Value pale2_30428 = Value(array());
{ Box* i_30430 = box(p0_30424);
for (bool t57499 = false;; t57499 = true) { if (t57499) { i_30430 = box(i_30430->v); (i_30430->v = Value((num(i_30430->v) + 1.0)));
 } if (!less(i_30430->v, p1_30425, 2)) break;
{ Box* e_30431 = box(Value(0.0));
for (bool t57500 = false;; t57500 = true) { if (t57500) { e_30431 = box(e_30431->v); (e_30431->v = Value((num(e_30431->v) + 1.0)));
 } if (!less(e_30431->v, Value(2.0), 0)) break;
{

if (less(f3483(0.0, sd_30354, n3_30327, e_30431, i_30430), Value(0.5), 1)) {
continue;
}
double X_30433 = (num(({ Value t57501 = i_30430->v; add(t57501, f3483(1.0, sd_30354, n3_30327, e_30431, i_30430)); })) * g_30423); Value zc_30434 = ({ const Value t57502[] = {add(z2_30355, Value(1.0)), Value((num(z_30328) - 1.0)), f3483(2.0, sd_30354, n3_30327, e_30431, i_30430)}; call(G.mix3_257, undefined, t57502, uint32_t(3)); }); double R5_30435 = (num(z_30328) * (0.003 + (0.009 * Jpow(num(f3483(3.0, sd_30354, n3_30327, e_30431, i_30430)), 2.0))));
if ((less(({ const Value t57503 = get(K_30326, NM(79), SITE(36059)); ({ const Value t57504[] = {Value(X_30433), zc_30434}; invoke(t57503, NM(338), SITE(36060), t57504, uint32_t(2)); }); }), Value(0.4), 1) || less(({ const Value t57505[] = {world_30337, Value(X_30433), zc_30434}; call(G.levelled_2975, undefined, t57505, uint32_t(3)); }), Value(0.0), 1))) {
continue;
}
Value x_30436 = ({ const Value t57506[] = {Value(X_30433), zc_30434}; call(PX_30340, undefined, t57506, uint32_t(2)); }); Value y_30437 = ({ const Value t57507[] = {({ const Value t57508 = get(K_30326, NM(79), SITE(36061)); ({ const Value t57509[] = {Value(X_30433), zc_30434}; invoke(t57508, NM(54), SITE(36062), t57509, uint32_t(2)); }); }), zc_30434}; call(PY_30341, undefined, t57507, uint32_t(2)); }); double rx_30438 = ({ double t57510 = (R5_30435 * num(f3_30338)); (t57510 / num(add(zc_30434, dz_30339))); });
if ((less(y_30437, add(f3476(X_30433, Y_30334, N8_30330, dx_30332, i0_30329), Value(1.5)), 0) || (rx_30438 < 0.8))) {
continue;
}
(void)({ const Value t57511 = dark5_30427; ({ const Value t57512[] = {x_30436, y_30437, Value(rx_30438)}; invoke(t57511, NM(2), SITE(36063), t57512, uint32_t(3)); }); });
(void)({ const Value t57513 = pale2_30428; ({ const Value t57514[] = {Value((num(x_30436) - ((S37_30426 * rx_30438) * 0.5))), add(y_30437, Value((rx_30438 * 0.16))), Value((rx_30438 * 0.8))}; invoke(t57513, NM(2), SITE(36064), t57514, uint32_t(3)); }); });
}
} }
} }

(void)({ const Value t57519 = ({ const Value t57515[] = {({ const Value t57516 = K_30326; ({ const Value t57517[] = {z_30328, ({ const Value t57518[] = {ground5_30356, G.WHITE23_3185, Value(0.13)}; call(mixc17_30343, undefined, t57518, uint32_t(3)); })}; invoke(t57516, NM(318), SITE(36065), t57517, uint32_t(2)); }); }), Value((0.8 * num(get(L3_30336, NM(298), SITE(36066)))))}; call(css12_30342, undefined, t57515, uint32_t(2)); }); set(c2_30335, NM(27), t57519, SITE(36067)); t57519; });
(void)f3484(pale2_30428, 0.2, c2_30335);
(void)({ const Value t57525 = ({ const Value t57520[] = {({ const Value t57521[] = {({ const Value t57522 = K_30326; ({ const Value t57523[] = {z_30328, ground5_30356}; invoke(t57522, NM(318), SITE(36068), t57523, uint32_t(2)); }); }), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.45 + (0.3 * num(({ const Value t57524 = get(L3_30336, NM(484), SITE(36069)); truthy(t57524) ? t57524 : Value(0.0); })))))}; call(mixc17_30343, undefined, t57521, uint32_t(3)); }), Value((0.75 * num(get(L3_30336, NM(298), SITE(36070)))))}; call(css12_30342, undefined, t57520, uint32_t(2)); }); set(c2_30335, NM(27), t57525, SITE(36071)); t57525; });
(void)f3484(dark5_30427, 0.15, c2_30335);
}
}
}
return undefined;
}
Value w3474(const Call& c) { (void)c;  return Value(f3474(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// r 97312
Value f3512(Value n3_30640, Value world_30616, Box* i_30635) { Globals& G = *now_; 
return ({ const Value t57929[] = {get(world_30616, NM(144), SITE(36355)), add(Value(3700.0), n3_30640), i_30635->v}; call(G.hash_260, undefined, t57929, uint32_t(3)); });
}
Value w3512(const Call& c) { (void)c; const Value world_30616 = c.fn->held_()[0]; Box* i_30635 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3512(c[0], world_30616, i_30635)); }
// y 98180
double f3526(double h4_30725, Value base10_30707, double u_30704) { 
return (num(base10_30707) - ((h4_30725 / 1000.0) * u_30704));
}
// deck 99358
Value f3641(Value K_31579, Value on13_31580, double Zn_31581, double Zf_31582, double H6_31583) { Globals& G = *now_; if (missing(Zn_31581)) Zn_31581 = 37.5; if (missing(Zf_31582)) Zf_31582 = 46.5; if (missing(H6_31583)) H6_31583 = 13.0; 
const Value t60120 = K_31579; needObject(t60120); Value c2_31584 = get(t60120, NM(167), SITE(37498)); Value L3_31585 = get(t60120, NM(198), SITE(37499)); Value css12_31586 = get(t60120, NM(268), SITE(37500)); Value mixc17_31587 = get(t60120, NM(269), SITE(37501)); Value world_31588 = get(t60120, NM(157), SITE(37502)); Value PX_31589 = get(t60120, NM(328), SITE(37503)); Value PY_31590 = get(t60120, NM(329), SITE(37504)); Value f3_31591 = get(t60120, NM(208), SITE(37505)); Value dz_31592 = get(t60120, NM(319), SITE(37506)); double S37_31593 = 34.0; double x02_31594 = (num(get(K_31579, NM(155), SITE(37507))) - 40.0); Value x12_31595 = add(get(K_31579, NM(156), SITE(37508)), Value(60.0)); double m3_31596 = (num(f3_31591) / num(add(Value(Zn_31581), dz_31592))); Value con_31597 = ({ const Value t60122 = ({ const Value t60121[] = {K_31579}; call(G.near6_2529, undefined, t60121, uint32_t(1)); }); ({ const Value t60123[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; call(t60122, undefined, t60123, uint32_t(1)); }); }); Value dk_31598 = ({ const Value t60125 = ({ const Value t60124[] = {K_31579}; call(G.near6_2529, undefined, t60124, uint32_t(1)); }); ({ const Value t60126[] = {listed({Value(112.0), Value(112.0), Value(108.0)})}; call(t60125, undefined, t60126, uint32_t(1)); }); }); Value under14_31599 = ({ const Value t60127[] = {({ const Value t60128[] = {({ const Value t60129 = L3_31585; ({ const Value t60130[] = {listed({Value(84.0), Value(84.0), Value(84.0)})}; invoke(t60129, NM(302), SITE(37509), t60130, uint32_t(1)); }); }), get(L3_31585, NM(79), SITE(37510)), Value(0.3)}; call(mixc17_31587, undefined, t60128, uint32_t(3)); })}; call(css12_31586, undefined, t60127, uint32_t(1)); }); Value runs5_31600 = Value(array()); double far7_31601 = 476.0; double end_31602 = (std::ceil((num(add(x12_31595, Value(far7_31601))) / S37_31593)) * S37_31593);
Value a2_31603 = null;
{ double X_31604 = (std::floor(((x02_31594 - far7_31601) / S37_31593)) * S37_31593);
for (; (X_31604 <= end_31602); (void)(X_31604 = (X_31604 + S37_31593))) {
{
Value q2_31605 = ({ const bool t60133 = (X_31604 < end_31602); !t60133 ? Value(t60133) : ({ const Value t60132[] = {Value((X_31604 + (S37_31593 / 2.0)))}; call(on13_31580, undefined, t60132, uint32_t(1)); }); });
if (truthy(({ const Value t60134 = q2_31605; !truthy(t60134) ? t60134 : Value(equal(a2_31603, null)); }))) {
(void)(a2_31603 = Value(X_31604));
}
if ((!truthy(q2_31605) && !equal(a2_31603, null))) {
{
if ((((({ double t60135 = X_31604; (t60135 - num(a2_31603)); }) > 400.0) && (X_31604 > x02_31594)) && less(a2_31603, x12_31595, 0))) {
(void)({ const Value t60136 = runs5_31600; ({ const Value t60137[] = {listed({a2_31603, Value(X_31604)})}; invoke(t60136, NM(2), SITE(37511), t60137, uint32_t(1)); }); });
}
(void)(a2_31603 = null);
}
}
}
} }
for (Walk t60138(runs5_31600); t60138.next();) { const Value t60139 = listOf(t60138.now()); Value a0_31606 = element(t60139, 0.0); Value b0_31607 = element(t60139, 1.0);
{
Value zn_31609 = Value(function(w3643, "zn", 1, {Value(Zn_31581), Value(H6_31583), a0_31606, b0_31607}, 2)); Value wall5_31611 = Value(function(w3645, "wall5", 1, {Value(H6_31583), a0_31606, b0_31607}, 2)); Value l_31612 = Value(array()); double v0_31613 = Jmax(num(a0_31606), (std::floor((x02_31594 / S37_31593)) * S37_31593)); double v1_31614 = Jmin(num(b0_31607), num(x12_31595));
{ double X_31624 = v0_31613;
for (; (X_31624 < v1_31614); (void)(X_31624 = (X_31624 + 8.5))) {
(void)({ const Value t60141 = l_31612; ({ const Value t60142[] = {Value(X_31624)}; invoke(t60141, NM(2), SITE(37512), t60142, uint32_t(1)); }); });
} }
(void)({ const Value t60143 = l_31612; ({ const Value t60144[] = {Value(v1_31614)}; invoke(t60143, NM(2), SITE(37513), t60144, uint32_t(1)); }); });
if (less(lengthOf(l_31612, SITE(37514)), Value(2.0), 0)) {
continue;
}
{ double X_31625 = (v0_31613 + (S37_31593 / 2.0));
for (; (X_31625 < v1_31614); (void)(X_31625 = (X_31625 + S37_31593))) {
{
double h4_31626 = f3642(Value(X_31625), H6_31583, a0_31606, b0_31607);
if ((h4_31626 < 5.4)) {
continue;
}
Value P16_31627 = ({ const Value t60146[] = {K_31579, ({ const Value t60147[] = {Value(X_31625), Value((Zf_31582 - 1.0))}; call(PX_31589, undefined, t60147, uint32_t(2)); }), ({ const Value t60148[] = {({ const Value t60149 = world_31588; ({ const Value t60150[] = {Value(X_31625)}; invoke(t60149, NM(42), SITE(37515), t60150, uint32_t(1)); }); }), Value((Zf_31582 - 1.0))}; call(PY_31590, undefined, t60148, uint32_t(2)); }), Value((num(f3_31591) / num(add(Value((Zf_31582 - 1.0)), dz_31592))))}; call(G.pen6_3252, undefined, t60146, uint32_t(4)); }); double w_31628 = ((h4_31626 < (H6_31583 - 0.3)) ? 1.6 : 2.6);
(void)({ const Value t60151 = P16_31627; ({ const Value t60152[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.0)), Value((h4_31626 - 3.0))}), listed({Value((-w_31628)), Value((h4_31626 - 0.8))}), listed({Value(w_31628), Value((h4_31626 - 0.8))}), listed({Value(1.0), Value((h4_31626 - 3.0))}), listed({Value(1.1), Value(0.0)})}), con_31597}; invoke(t60151, NM(280), SITE(37516), t60152, uint32_t(2)); }); });
(void)({ const Value t60153 = P16_31627; ({ const Value t60154[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(1.6), ({ const Value t60156 = ({ const Value t60155[] = {K_31579}; call(G.near6_2529, undefined, t60155, uint32_t(1)); }); ({ const Value t60157[] = {listed({Value(206.0), Value(180.0), Value(60.0)})}; call(t60156, undefined, t60157, uint32_t(1)); }); })}; invoke(t60153, NM(84), SITE(37517), t60154, uint32_t(5)); }); });
(void)({ const Value t60158 = P16_31627; ({ const Value t60159[] = {({ const Value t60160 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t60161[] = {Value(function(w3646, "", 1, {}, 2))}; invoke(t60160, NM(16), SITE(37518), t60161, uint32_t(1)); }); }), ({ const Value t60163 = ({ const Value t60162[] = {K_31579}; call(G.near6_2529, undefined, t60162, uint32_t(1)); }); ({ const Value t60164[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(t60163, undefined, t60164, uint32_t(1)); }); }), Value(2.0)}; invoke(t60158, NM(281), SITE(37519), t60159, uint32_t(3)); }); });
}
} }
Value back5_31616 = Value(function(w3649, "back5", 0, {Value(Zf_31582)}, 2));
(void)f3647(zn_31609, wall5_31611, back5_31616, wall5_31611, under14_31599, c2_31584, l_31612, PX_31589, PY_31590, world_31588);
(void)({ const Value t60165 = c2_31584; invoke(t60165, NM(186), SITE(37520), nullptr, uint32_t(0)); });
{ double X_31640 = v0_31613;
for (; (X_31640 < v1_31614); (void)(X_31640 = (X_31640 + (S37_31593 / 4.0)))) {
if (truthy(f3645(Value(X_31640), H6_31583, a0_31606, b0_31607))) {
{
(void)({ const Value t60167 = c2_31584; ({ const Value t60168[] = {({ const Value t60169[] = {Value(X_31640), Value(f3643(Value(X_31640), Zn_31581, H6_31583, a0_31606, b0_31607))}; call(PX_31589, undefined, t60169, uint32_t(2)); }), ({ double t60170 = X_31640; double t60171 = f3643(Value(X_31640), Zn_31581, H6_31583, a0_31606, b0_31607); f3644(Value(t60170), Value(t60171), Value(f3645(Value(X_31640), H6_31583, a0_31606, b0_31607)), PY_31590, world_31588); })}; invoke(t60167, NM(193), SITE(37521), t60168, uint32_t(2)); }); });
(void)({ const Value t60172 = c2_31584; ({ const Value t60173[] = {({ const Value t60174[] = {Value(X_31640), Value(Zf_31582)}; call(PX_31589, undefined, t60174, uint32_t(2)); }), ({ double t60175 = X_31640; f3644(Value(t60175), Value(Zf_31582), Value(f3645(Value(X_31640), H6_31583, a0_31606, b0_31607)), PY_31590, world_31588); })}; invoke(t60172, NM(192), SITE(37522), t60173, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t60177 = ({ const Value t60176[] = {G.BLACK20_3244, Value(0.22)}; call(css12_31586, undefined, t60176, uint32_t(2)); }); set(c2_31584, NM(185), t60177, SITE(37523)); t60177; });
(void)({ const double t60178 = 1.0; set(c2_31584, NM(189), Value(t60178), SITE(37524)); t60178; });
(void)({ const Value t60179 = c2_31584; invoke(t60179, NM(190), SITE(37525), nullptr, uint32_t(0)); });
if (truthy(({ const Value t60180 = l_31612; ({ const Value t60181[] = {Value(function(w3652, "", 1, {Value(H6_31583), a0_31606, b0_31607}, 2))}; invoke(t60180, NM(56), SITE(37526), t60181, uint32_t(1)); }); }))) {
{
(void)({ Value t60182 = f3650(1.0, H6_31583, a0_31606, b0_31607); f3647(back5_31616, t60182, back5_31616, f3650((-0.2), H6_31583, a0_31606, b0_31607), dk_31598, c2_31584, l_31612, PX_31589, PY_31590, world_31588); });
(void)({ Value t60186 = f3650(0.0, H6_31583, a0_31606, b0_31607); Value t60187 = f3650(0.0, H6_31583, a0_31606, b0_31607); f3647(zn_31609, t60186, back5_31616, t60187, ({ const Value t60184 = ({ const Value t60183[] = {K_31579}; call(G.near6_2529, undefined, t60183, uint32_t(1)); }); ({ const Value t60185[] = {listed({Value(92.0), Value(92.0), Value(94.0)})}; call(t60184, undefined, t60185, uint32_t(1)); }); }), c2_31584, l_31612, PX_31589, PY_31590, world_31588); });
}
}
{ double e_31642 = 0.0;
for (; (e_31642 < 12.0); (e_31642 = (e_31642 + 1.0))) {
{
double way3_31643 = 520.0; double v_31644 = (truthy(double(i32(e_31642) & i32(1.0))) ? 15.5 : (-14.5)); Value X_31645 = ({ double t60193 = (std::floor((num(get(K_31579, NM(78), SITE(37527))) / way3_31643)) * way3_31643); add(Value(t60193), ({ const Value t60189[] = {Value(({ double t60192 = ({ double t60190 = (num(get(K_31579, NM(161), SITE(37528))) * v_31644); (t60190 + ((e_31642 * way3_31643) / 12.0)); }); (t60192 + (23.0 * num(({ const Value t60191[] = {Value(5.0), Value(e_31642)}; call(G.hash_260, undefined, t60191, uint32_t(2)); })))); })), Value(way3_31643)}; call(G.mod2_3315, undefined, t60189, uint32_t(2)); })); }); Value q2_31646 = (less(X_31645, Value((num(get(K_31579, NM(78), SITE(37530))) - (way3_31643 / 2.0))), 0) ? add(X_31645, Value(way3_31643)) : (less(X_31645, add(get(K_31579, NM(78), SITE(37529)), Value((way3_31643 / 2.0))), 1) ? Value((num(X_31645) - way3_31643)) : X_31645)); Value seen2_31647 = ({ const Value t60194[] = {Value(({ double t60195 = (num(q2_31646) - num(a0_31606)); Jmin(t60195, (num(b0_31607) - num(q2_31646))); })), Value(8.0), Value(34.0)}; call(G.ease_259, undefined, t60194, uint32_t(3)); });
if (((less(q2_31646, Value(v0_31613), 0) || less(q2_31646, Value(v1_31614), 1)) || less(seen2_31647, Value(0.02), 0))) {
continue;
}
double z_31648 = ({ double t60196 = (truthy(double(i32(e_31642) & i32(1.0))) ? 40.0 : 44.0); Jmax(t60196, (f3643(q2_31646, Zn_31581, H6_31583, a0_31606, b0_31607) + 1.4)); }); bool big4_31649 = less(({ const Value t60197[] = {Value(6.0), Value(e_31642)}; call(G.hash_260, undefined, t60197, uint32_t(2)); }), Value(0.4), 0);
(void)({ const Value t60198 = c2_31584; invoke(t60198, NM(35), SITE(37531), nullptr, uint32_t(0)); });
(void)({ const Value t60199 = c2_31584; const Value t60201 = get(t60199, NM(30), SITE(37532)); const double t60202 = (num(t60201) * num(seen2_31647)); set(t60199, NM(30), Value(t60202), SITE(37533)); t60202; });
(void)({ const Value t60203 = c2_31584; ({ const Value t60204[] = {({ const Value t60205[] = {q2_31646, Value(z_31648)}; call(PX_31589, undefined, t60205, uint32_t(2)); }), f3644(q2_31646, Value(z_31648), Value(f3642(q2_31646, H6_31583, a0_31606, b0_31607)), PY_31590, world_31588)}; invoke(t60203, NM(207), SITE(37534), t60204, uint32_t(2)); }); });
(void)({ const Value t60206 = c2_31584; ({ const Value t60207[] = {Value((-std::atan((({ double t60208 = f3642(add(q2_31646, Value(2.0)), H6_31583, a0_31606, b0_31607); (t60208 - f3642(Value((num(q2_31646) - 2.0)), H6_31583, a0_31606, b0_31607)); }) / 4.0))))}; invoke(t60206, NM(654), SITE(37535), t60207, uint32_t(1)); }); });
Value P16_31650 = ({ const Value t60209[] = {K_31579, Value(0.0), Value(0.0), Value((num(f3_31591) / num(add(Value(z_31648), dz_31592))))}; call(G.pen6_3252, undefined, t60209, uint32_t(4)); });
(void)({ const Value t60210 = P16_31650; ({ const Value t60211[] = {Value((-3.0)), Value(0.0), Value((big4_31649 ? 7.0 : 4.2)), Value((big4_31649 ? 3.2 : 1.7)), ({ const Value t60213 = ({ const Value t60212[] = {K_31579}; call(G.near6_2529, undefined, t60212, uint32_t(1)); }); ({ const Value t60214[] = {(big4_31649 ? listed({Value(226.0), Value(226.0), Value(220.0)}) : ({ Value t60216 = G.BAND_3248; element(t60216, double(i32((num(({ const Value t60215[] = {Value(7.0), Value(e_31642)}; call(G.hash_260, undefined, t60215, uint32_t(2)); })) * 9.0)) | i32(0.0))); }))}; call(t60213, undefined, t60214, uint32_t(1)); }); })}; invoke(t60210, NM(84), SITE(37536), t60211, uint32_t(5)); }); });
if (less(({ const Value t60217[] = {K_31579}; call(G.eve3_3261, undefined, t60217, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t60218[] = {K_31579, ({ const Value t60219 = P16_31650; ({ const Value t60220[] = {Value(((v_31644 > 0.0) ? (big4_31649 ? 4.0 : 1.2) : (-3.0)))}; invoke(t60219, NM(122), SITE(37537), t60220, uint32_t(1)); }); }), ({ const Value t60221 = P16_31650; ({ const Value t60222[] = {Value(1.0)}; invoke(t60221, NM(276), SITE(37538), t60222, uint32_t(1)); }); }), Value((2.6 * num(get(P16_31650, NM(270), SITE(37539))))), listed({Value(255.0), Value(236.0), Value(200.0)}), Value((0.5 * num(({ const Value t60223[] = {K_31579}; call(G.eve3_3261, undefined, t60223, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t60218, uint32_t(6)); });
}
(void)({ const Value t60224 = c2_31584; invoke(t60224, NM(40), SITE(37540), nullptr, uint32_t(0)); });
}
} }
(void)f3647(zn_31609, f3650(1.0, H6_31583, a0_31606, b0_31607), zn_31609, wall5_31611, con_31597, c2_31584, l_31612, PX_31589, PY_31590, world_31588);
(void)({ const Value t60225 = c2_31584; invoke(t60225, NM(186), SITE(37541), nullptr, uint32_t(0)); });
(void)({ const Value t60226 = l_31612; ({ const Value t60227[] = {Value(function(w3653, "", 2, {c2_31584, PX_31589, zn_31609, Value(Zn_31581), Value(H6_31583), a0_31606, b0_31607, PY_31590, world_31588}, 2))}; invoke(t60226, NM(21), SITE(37542), t60227, uint32_t(1)); }); });
(void)({ const Value t60229 = ({ const Value t60228[] = {G.BLACK20_3244, Value(0.28)}; call(css12_31586, undefined, t60228, uint32_t(2)); }); set(c2_31584, NM(185), t60229, SITE(37543)); t60229; });
(void)({ const double t60230 = 1.0; set(c2_31584, NM(189), Value(t60230), SITE(37544)); t60230; });
(void)({ const Value t60231 = c2_31584; invoke(t60231, NM(190), SITE(37545), nullptr, uint32_t(0)); });
(void)({ Value t60232 = f3650(1.1, H6_31583, a0_31606, b0_31607); f3647(zn_31609, t60232, zn_31609, f3650(1.0, H6_31583, a0_31606, b0_31607), dk_31598, c2_31584, l_31612, PX_31589, PY_31590, world_31588); });
(void)({ const Value t60233 = c2_31584; invoke(t60233, NM(186), SITE(37546), nullptr, uint32_t(0)); });
{ double X_31653 = v0_31613;
for (; (X_31653 < v1_31614); (void)(X_31653 = (X_31653 + 8.5))) {
{
(void)({ const Value t60235 = c2_31584; ({ const Value t60236[] = {({ const Value t60237[] = {Value(X_31653), Value(f3643(Value(X_31653), Zn_31581, H6_31583, a0_31606, b0_31607))}; call(PX_31589, undefined, t60237, uint32_t(2)); }), ({ double t60238 = X_31653; double t60239 = f3643(Value(X_31653), Zn_31581, H6_31583, a0_31606, b0_31607); f3644(Value(t60238), Value(t60239), Value((f3642(Value(X_31653), H6_31583, a0_31606, b0_31607) + 1.0)), PY_31590, world_31588); })}; invoke(t60235, NM(193), SITE(37547), t60236, uint32_t(2)); }); });
(void)({ const Value t60240 = c2_31584; ({ const Value t60241[] = {({ const Value t60242[] = {Value(X_31653), Value(f3643(Value(X_31653), Zn_31581, H6_31583, a0_31606, b0_31607))}; call(PX_31589, undefined, t60242, uint32_t(2)); }), ({ double t60243 = X_31653; double t60244 = f3643(Value(X_31653), Zn_31581, H6_31583, a0_31606, b0_31607); f3644(Value(t60243), Value(t60244), Value(f3645(Value(X_31653), H6_31583, a0_31606, b0_31607)), PY_31590, world_31588); })}; invoke(t60240, NM(192), SITE(37548), t60241, uint32_t(2)); }); });
}
} }
(void)({ const Value t60246 = ({ const Value t60245[] = {G.BLACK20_3244, Value(0.12)}; call(css12_31586, undefined, t60245, uint32_t(2)); }); set(c2_31584, NM(185), t60246, SITE(37549)); t60246; });
(void)({ const Value t60247 = c2_31584; invoke(t60247, NM(190), SITE(37550), nullptr, uint32_t(0)); });
if (less(({ const Value t60248[] = {K_31579}; call(G.eve3_3261, undefined, t60248, uint32_t(1)); }), Value(0.02), 1)) {
{ double X_31654 = (std::ceil((v0_31613 / 34.0)) * 34.0);
for (; (X_31654 < v1_31614); (void)(X_31654 = (X_31654 + 34.0))) {
{
double z_31655 = f3643(Value(X_31654), Zn_31581, H6_31583, a0_31606, b0_31607); Value x_31656 = ({ const Value t60250[] = {Value(X_31654), Value(z_31655)}; call(PX_31589, undefined, t60250, uint32_t(2)); }); Value y_31657 = ({ double t60251 = X_31654; f3644(Value(t60251), Value(z_31655), Value((f3642(Value(X_31654), H6_31583, a0_31606, b0_31607) + 8.0)), PY_31590, world_31588); });
(void)({ const Value t60252 = c2_31584; invoke(t60252, NM(186), SITE(37551), nullptr, uint32_t(0)); });
(void)({ const Value t60253 = c2_31584; ({ const Value t60254[] = {x_31656, ({ double t60255 = X_31654; f3644(Value(t60255), Value(z_31655), Value((f3642(Value(X_31654), H6_31583, a0_31606, b0_31607) + 1.0)), PY_31590, world_31588); })}; invoke(t60253, NM(193), SITE(37552), t60254, uint32_t(2)); }); });
(void)({ const Value t60256 = c2_31584; ({ const Value t60257[] = {x_31656, y_31657}; invoke(t60256, NM(192), SITE(37553), t60257, uint32_t(2)); }); });
(void)({ const Value t60258 = c2_31584; ({ const Value t60259[] = {add(x_31656, Value((1.6 * m3_31596))), Value((num(y_31657) - (0.3 * m3_31596)))}; invoke(t60258, NM(192), SITE(37554), t60259, uint32_t(2)); }); });
(void)({ const Value t60260 = dk_31598; set(c2_31584, NM(185), t60260, SITE(37555)); t60260; });
(void)({ const double t60261 = 1.4; set(c2_31584, NM(189), Value(t60261), SITE(37556)); t60261; });
(void)({ const Value t60262 = c2_31584; invoke(t60262, NM(190), SITE(37557), nullptr, uint32_t(0)); });
(void)({ const Value t60263[] = {K_31579, add(x_31656, Value((1.6 * m3_31596))), y_31657, Value((3.4 * m3_31596)), listed({Value(255.0), Value(224.0), Value(170.0)}), Value((0.6 * num(({ const Value t60264[] = {K_31579}; call(G.eve3_3261, undefined, t60264, uint32_t(1)); }))))}; call(G.glow3_2533, undefined, t60263, uint32_t(6)); });
}
} }
}
{ double X_31658 = ((std::ceil((v0_31613 / 238.0)) * 238.0) - 178.0);
for (; (X_31658 < v1_31614); (void)(X_31658 = (X_31658 + 238.0))) {
{
if ((((X_31658 < v0_31613) || (f3642(Value((X_31658 - 4.0)), H6_31583, a0_31606, b0_31607) < (H6_31583 - 0.1))) || (f3642(Value((X_31658 + 8.0)), H6_31583, a0_31606, b0_31607) < (H6_31583 - 0.1)))) {
continue;
}
Value P16_31659 = ({ const Value t60266[] = {K_31579, ({ const Value t60267[] = {Value(X_31658), Value(Zn_31581)}; call(PX_31589, undefined, t60267, uint32_t(2)); }), f3644(Value(X_31658), Value(Zn_31581), Value(H6_31583), PY_31590, world_31588), Value(m3_31596)}; call(G.pen6_3252, undefined, t60266, uint32_t(4)); });
(void)({ const Value t60268 = P16_31659; ({ const Value t60269[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(4.6), Value(0.0)}), listed({Value(4.6), Value(6.4)})})}), dk_31598, Value(1.8)}; invoke(t60268, NM(281), SITE(37558), t60269, uint32_t(3)); }); });
(void)f3654(K_31579, P16_31659, (-1.6), 3.4, 6.8, 3.0, X_31658, undefined);
}
} }
}
}
return undefined;
}
// up6 99389
Value f3650(double d_31638, double H6_31583, Value a0_31606, Value b0_31607) { 
return Value(function(w3651, "", 1, {Value(d_31638), Value(H6_31583), a0_31606, b0_31607}, 2));
}
// plot2 104791
Value f3800(Value sc_32853, Value X_32854, Value n3_32855, Value side7_32856) { Globals& G = *now_; 
Value w_32857 = get(sc_32853, NM(4), SITE(39179)); Value id_32858 = get(get(w_32857, NM(79), SITE(39180)), NM(50), SITE(39181)); Value T5_32859 = element(G.PLOTS_3506, id_32858); Value W9_32860 = ({ Value t63557; t63557 = ({ const Value t63558 = T5_32859; if (t63558.none()) goto L63556; element(t63558, element(G.Z4_3503, n3_32855)); }); L63556: t63557; });
if (((!truthy(W9_32860) || less(element(G.Z4_3503, n3_32855), Value(900.0), 1)) || less(({ const Value t63559 = w_32857; ({ const Value t63560[] = {X_32854, Value(function(w3801, "", 1, {}, 2))}; invoke(t63559, NM(334), SITE(39182), t63560, uint32_t(2)); }); }), Value(0.75), 0))) {
return null;
}
bool asia2_32861 = equal(id_32858, TX(97)); double k_32862 = (less(side7_32856, Value(0.0), 1) ? G.OTHER_3504 : 0.0); Value sd_32863 = get(w_32857, NM(144), SITE(39183));
Box* i_32864 = box(Value(std::floor((num(X_32854) / num(W9_32860)))));
if (less(({ const Value t63561[] = {w_32857, i_32864->v, W9_32860, n3_32855, Value(asia2_32861), Value(k_32862)}; call(G.cross2_3510, undefined, t63561, uint32_t(6)); }), X_32854, 1)) {
(i_32864->v = Value((num(i_32864->v) - 1.0)));
}

Value a2_32866 = ({ const Value t63562[] = {w_32857, i_32864->v, W9_32860, n3_32855, Value(asia2_32861), Value(k_32862)}; call(G.cross2_3510, undefined, t63562, uint32_t(6)); }); Value b_32867 = ({ const Value t63563[] = {w_32857, add(i_32864->v, Value(1.0)), W9_32860, n3_32855, Value(asia2_32861), Value(k_32862)}; call(G.cross2_3510, undefined, t63563, uint32_t(6)); });
if ((less(f3802(0.0, sd_32863, asia2_32861, i_32864, k_32862, n3_32855), Value((asia2_32861 ? 0.93 : 0.9)), 1) || less(({ const Value t63564 = get(sc_32853, NM(79), SITE(39184)); ({ const Value t63565[] = {X_32854, element(G.Z4_3503, n3_32855)}; invoke(t63564, NM(338), SITE(39185), t63565, uint32_t(2)); }); }), Value(0.5), 1))) {
return null;
}
const Value t63569 = listOf(({ const Value t63566 = (asia2_32861 ? G.crop_6835 : G.crop2_3255); ({ const Value t63567[] = {({ Value t63568 = get(sc_32853, NM(364), SITE(39186)); add(t63568, Value(((num(f3802(1.0, sd_32863, asia2_32861, i_32864, k_32862, n3_32855)) - 0.5) * (asia2_32861 ? 34.0 : 16.0)))); })}; call(t63566, undefined, t63567, uint32_t(1)); }); })); Value c2_32868 = element(t63569, 0.0); Value u_32869 = element(t63569, 1.0);
if ((!asia2_32861 && less(f3802(7.0, sd_32863, asia2_32861, i_32864, k_32862, n3_32855), Value(0.1), 0))) {
(void)(c2_32868 = TX(2292));
}
Value q2_32870 = (equal(c2_32868, TX(2292)) ? listed({Value(104.0), Value(126.0), Value(70.0)}) : (equal(c2_32868, TX(84)) ? listed({Value(122.0), Value(122.0), Value(104.0)}) : (equal(c2_32868, TX(37)) ? ({ const Value t63570[] = {listed({Value(150.0), Value(164.0), Value(150.0)}), listed({Value(108.0), Value(150.0), Value(60.0)}), Value((0.3 + (0.5 * num(u_32869))))}; call(G.mixc5_3505, undefined, t63570, uint32_t(3)); }) : (equal(c2_32868, TX(44)) ? (asia2_32861 ? ({ const Value t63571[] = {({ const Value t63572[] = {listed({Value(134.0), Value(162.0), Value(66.0)}), listed({Value(84.0), Value(132.0), Value(52.0)}), u_32869}; call(G.mixc5_3505, undefined, t63572, uint32_t(3)); }), listed({Value(120.0), Value(150.0), Value(60.0)}), Value((num(f3802(3.0, sd_32863, asia2_32861, i_32864, k_32862, n3_32855)) * 0.5))}; call(G.mixc5_3505, undefined, t63571, uint32_t(3)); }) : ({ const Value t63573[] = {({ const Value t63574[] = {listed({Value(124.0), Value(164.0), Value(66.0)}), listed({Value(78.0), Value(128.0), Value(50.0)}), ({ const Value t63575[] = {u_32869, Value(0.0), Value(0.5)}; call(G.ease_259, undefined, t63575, uint32_t(3)); })}; call(G.mixc5_3505, undefined, t63574, uint32_t(3)); }), listed({Value(142.0), Value(156.0), Value(66.0)}), Value(({ double t63577 = (num(({ const Value t63576[] = {u_32869, Value(0.7), Value(1.0)}; call(G.ease_259, undefined, t63576, uint32_t(3)); })) * 0.7); (t63577 + (num(f3802(3.0, sd_32863, asia2_32861, i_32864, k_32862, n3_32855)) * 0.12)); }))}; call(G.mixc5_3505, undefined, t63573, uint32_t(3)); })) : (equal(c2_32868, TX(2081)) ? (asia2_32861 ? ({ const Value t63578[] = {listed({Value(150.0), Value(156.0), Value(66.0)}), listed({Value(204.0), Value(168.0), Value(78.0)}), ({ const Value t63579[] = {add(u_32869, Value((0.3 * (num(f3802(3.0, sd_32863, asia2_32861, i_32864, k_32862, n3_32855)) - 0.5)))), Value(0.05), Value(0.6)}; call(G.ease_259, undefined, t63579, uint32_t(3)); })}; call(G.mixc5_3505, undefined, t63578, uint32_t(3)); }) : ({ const Value t63580[] = {listed({Value(158.0), Value(162.0), Value(70.0)}), listed({Value(212.0), Value(172.0), Value(78.0)}), ({ const Value t63581[] = {add(u_32869, Value((0.3 * (num(f3802(3.0, sd_32863, asia2_32861, i_32864, k_32862, n3_32855)) - 0.5)))), Value(0.1), Value(0.6)}; call(G.ease_259, undefined, t63581, uint32_t(3)); })}; call(G.mixc5_3505, undefined, t63580, uint32_t(3)); })) : (asia2_32861 ? listed({Value(156.0), Value(142.0), Value(100.0)}) : ({ const Value t63582[] = {listed({Value(156.0), Value(142.0), Value(98.0)}), listed({Value(128.0), Value(118.0), Value(88.0)}), f3802(4.0, sd_32863, asia2_32861, i_32864, k_32862, n3_32855)}; call(G.mixc5_3505, undefined, t63582, uint32_t(3)); })))))));
return listed({(asia2_32861 ? ({ const Value t63583 = sc_32853; ({ const Value t63584[] = {f983(q2_32870, undefined)}; invoke(t63583, NM(381), SITE(39187), t63584, uint32_t(1)); }); }) : f983(q2_32870, undefined)), Value((equal(c2_32868, TX(84)) && less(get(sc_32853, NM(363), SITE(39188)), Value(0.35), 0))), a2_32866, b_32867});
}
// r 104873
Value f3817(Value n3_32978, Value e_32979, Value seed2_32964) { Globals& G = *now_; if (missing(e_32979)) e_32979 = Value(0.0); 
return ({ const Value t63714[] = {seed2_32964, n3_32978, e_32979}; call(G.hash_260, undefined, t63714, uint32_t(3)); });
}
// vines2 104884
Value f3822(Value sc_33000, Value X_33001, Value z_33002, Value side7_33003) { Globals& G = *now_; 
Value w_33004 = get(sc_33000, NM(4), SITE(39250));
if ((!equal(get(get(w_33004, NM(79), SITE(39251)), NM(50), SITE(39252)), TX(36)) || less(z_33002, Value(260.0), 0))) {
return null;
}
Value n3_33005 = ({ const Value t63725[] = {z_33002}; call(G.rowOf2_3508, undefined, t63725, uint32_t(1)); }); Value Q6_33006 = element(G.Z4_3503, n3_33005); Value W9_33007 = element(G.PANEL2_3515, Q6_33006);
if (!truthy(W9_33007)) {
return null;
}
double i_33008 = std::floor((num(X_33001) / num(W9_33007))); double k_33009 = (i_33008 + (less(side7_33003, Value(0.0), 1) ? G.OTHER_3504 : 0.0)); Value R5_33011 = ({ const Value t63726 = w_33004; ({ const Value t63727[] = {Value(({ double t63728 = (i_33008 * num(W9_33007)); (t63728 + (num(W9_33007) / 2.0)); })), Value(function(w3824, "", 1, {}, 2))}; invoke(t63726, NM(334), SITE(39253), t63727, uint32_t(2)); }); });
if (((!truthy(R5_33011) || ({ Value t63729 = f3823(0.0, w_33004, k_33009, n3_33005); less(t63729, Value((equal(Q6_33006, Value(480.0)) ? 0.4 : 0.9)), 1); })) || less(X_33001, Value(({ double t63730 = (i_33008 * num(W9_33007)); (t63730 + (num(W9_33007) * (0.82 + (0.18 * num(f3823(1.0, w_33004, k_33009, n3_33005)))))); })), 1))) {
return null;
}
double v_33012 = ({ double t63732 = (num(Q6_33006) - num(z_33002)); (t63732 / (num(Q6_33006) - num(({ Value t63731 = G.Z4_3503; element(t63731, add(n3_33005, Value(1.0))); })))); });
if ((equal(Q6_33006, Value(480.0)) ? ((v_33012 < 0.1) || (v_33012 > 0.6)) : (v_33012 < (0.1 + (0.22 * num(f3823(2.0, w_33004, k_33009, n3_33005))))))) {
return null;
}
return made(SHAPE(595), {({ const Value t63736 = f983(({ const Value t63734 = ({ const Value t63733[] = {get(sc_33000, NM(364), SITE(39254))}; call(G.VINES_558, undefined, t63733, uint32_t(1)); }); ({ const Value t63735[] = {Value(double(i32((num(f3823(3.0, w_33004, k_33009, n3_33005)) * 3.0)) | i32(0.0)))}; call(t63734, undefined, t63735, uint32_t(1)); }); }), undefined); ({ const Value t63737[] = {Value(function(w3825, "", 1, {}, 2))}; invoke(t63736, NM(16), SITE(39255), t63737, uint32_t(1)); }); }), Value(1.0), Value((num(W9_33007) / 26.0)), Value(1.0), add(Value((((k_33009 + 50000.0) * 64.0) + 13.0)), n3_33005), Value((i_33008 * num(W9_33007))), Value(({ double t63738 = (i_33008 * num(W9_33007)); (t63738 + (num(W9_33007) * (0.82 + (0.18 * num(f3823(1.0, w_33004, k_33009, n3_33005)))))); }))});
}
// banks 104907
Value f3827(Value sc_33036, Value L3_33037, Value out10_33038, double S03_33039, Value len2_33040, Value free4_33041) { Globals& G = *now_; 
if (!truthy(({ Value t63768 = G.PLOTS_3506; element(t63768, get(get(get(sc_33036, NM(4), SITE(39281)), NM(79), SITE(39282)), NM(50), SITE(39283))); }))) {
return undefined;
}
Value col_33042 = ({ const Value t63769 = sc_33036; ({ const Value t63770[] = {f983(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t63769, NM(315), SITE(39284), t63770, uint32_t(1)); }); }); Value low9_33043 = f983(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t63771(listed({Value((-1.0)), Value(1.0)})); t63771.next();) { Value side7_33044 = t63771.now();
{

{ double n3_33056 = 8.0;
for (; (n3_33056 <= 10.0); (n3_33056 = (n3_33056 + 1.0))) {
{
Value z0_33057 = ({ Value t63774 = ({ Value t63773 = G.Z4_3503; element(t63773, (n3_33056 + 1.0)); }); add(t63774, Value(((n3_33056 == 10.0) ? 4.0 : 0.0))); }); Value z1_33058 = ({ Value t63775 = G.Z4_3503; element(t63775, n3_33056); });
Value last4_33059 = null;
{ double X_33060 = (S03_33039 + 5.0);
for (; ({ double t63777 = X_33060; less(Value(t63777), add(Value(S03_33039), len2_33040), 0); }); (void)(X_33060 = (X_33060 + 10.0))) {
{
Value r_33061 = ({ double t63778 = X_33060; f3800(sc_33036, Value(t63778), Value(n3_33056), side7_33044); });
if ((!truthy(r_33061) || !truthy(({ const Value t63779[] = {Value(X_33060), Value(4.0)}; call(free4_33041, undefined, t63779, uint32_t(2)); })))) {
{
(void)(last4_33059 = null);
continue;
}
}
{
Value a2_33062 = f3828(Value((X_33060 - 5.0)), z1_33058, sc_33036, out10_33038, side7_33044); Value b_33063 = f3828(Value((X_33060 + 5.0)), z1_33058, sc_33036, out10_33038, side7_33044);
if (truthy(({ const Value t63782 = ({ const Value t63780 = a2_33062; !truthy(t63780) ? t63780 : b_33063; }); !truthy(t63782) ? t63782 : Value((std::fabs(({ Value t63781 = get(a2_33062, NM(209), SITE(39285)); (num(t63781) - num(get(b_33063, NM(209), SITE(39286)))); })) < 3.0)); }))) {
{
(void)({ const Value t63783 = L3_33037; ({ const Value t63784[] = {({ const Value t63785 = a2_33062; ({ const Value t63786[] = {Value((num(get(a2_33062, NM(209), SITE(39287))) - 0.1)), Value((-0.5))}; invoke(t63785, NM(252), SITE(39288), t63786, uint32_t(2)); }); }), ({ const Value t63787 = b_33063; ({ const Value t63788[] = {Value((num(get(b_33063, NM(209), SITE(39289))) - 0.1)), Value((-0.5))}; invoke(t63787, NM(252), SITE(39290), t63788, uint32_t(2)); }); }), ({ const Value t63789 = b_33063; ({ const Value t63790[] = {add(get(b_33063, NM(209), SITE(39291)), Value(0.34)), Value(0.0)}; invoke(t63789, NM(252), SITE(39292), t63790, uint32_t(2)); }); }), ({ const Value t63791 = a2_33062; ({ const Value t63792[] = {add(get(a2_33062, NM(209), SITE(39293)), Value(0.34)), Value(0.0)}; invoke(t63791, NM(252), SITE(39294), t63792, uint32_t(2)); }); }), col_33042, Value(0.0)}; invoke(t63783, NM(1665), SITE(39295), t63784, uint32_t(6)); }); });
(void)({ const Value t63793 = L3_33037; ({ const Value t63794[] = {({ const Value t63795 = a2_33062; ({ const Value t63796[] = {add(get(a2_33062, NM(209), SITE(39296)), Value(0.34)), Value(0.0)}; invoke(t63795, NM(252), SITE(39297), t63796, uint32_t(2)); }); }), ({ const Value t63797 = b_33063; ({ const Value t63798[] = {add(get(b_33063, NM(209), SITE(39298)), Value(0.34)), Value(0.0)}; invoke(t63797, NM(252), SITE(39299), t63798, uint32_t(2)); }); }), ({ const Value t63799 = b_33063; ({ const Value t63800[] = {Value((num(get(b_33063, NM(209), SITE(39300))) - 0.1)), Value(0.5)}; invoke(t63799, NM(252), SITE(39301), t63800, uint32_t(2)); }); }), ({ const Value t63801 = a2_33062; ({ const Value t63802[] = {Value((num(get(a2_33062, NM(209), SITE(39302))) - 0.1)), Value(0.5)}; invoke(t63801, NM(252), SITE(39303), t63802, uint32_t(2)); }); }), low9_33043, Value(0.0)}; invoke(t63793, NM(1665), SITE(39304), t63794, uint32_t(6)); }); });
}
}
}
if ((!equal(last4_33059, null) && ({ Value t63803 = last4_33059; !equal(t63803, element(r_33061, 2.0)); }))) {
{
Value G17_33064 = element(r_33061, 2.0); double M7_33065 = 3.0;
{ double j_33066 = 0.0;
for (; (j_33066 < M7_33065); (j_33066 = (j_33066 + 1.0))) {
{
Value za_33067 = ({ const Value t63805[] = {z0_33057, z1_33058, Value((j_33066 / M7_33065))}; call(G.mix3_257, undefined, t63805, uint32_t(3)); }); Value zb_33068 = ({ const Value t63806[] = {z0_33057, z1_33058, Value(((j_33066 + 1.0) / M7_33065))}; call(G.mix3_257, undefined, t63806, uint32_t(3)); }); Value a2_33069 = f3828(Value((num(G17_33064) - 0.5)), za_33067, sc_33036, out10_33038, side7_33044); Value a22_33070 = f3828(add(G17_33064, Value(0.5)), za_33067, sc_33036, out10_33038, side7_33044); Value b_33071 = f3828(Value((num(G17_33064) - 0.5)), zb_33068, sc_33036, out10_33038, side7_33044); Value b2_33072 = f3828(add(G17_33064, Value(0.5)), zb_33068, sc_33036, out10_33038, side7_33044);
if (((((!truthy(a2_33069) || !truthy(b_33071)) || !truthy(a22_33070)) || !truthy(b2_33072)) || (std::fabs(({ Value t63807 = get(a2_33069, NM(209), SITE(39305)); (num(t63807) - num(get(b_33071, NM(209), SITE(39306)))); })) > 4.0))) {
continue;
}
(void)({ const Value t63808 = L3_33037; ({ const Value t63809[] = {({ const Value t63810 = a2_33069; ({ const Value t63811[] = {add(get(a2_33069, NM(209), SITE(39307)), Value(0.3)), Value(0.0)}; invoke(t63810, NM(252), SITE(39308), t63811, uint32_t(2)); }); }), ({ const Value t63812 = a22_33070; ({ const Value t63813[] = {add(get(a2_33069, NM(209), SITE(39309)), Value(0.3)), Value(0.0)}; invoke(t63812, NM(252), SITE(39310), t63813, uint32_t(2)); }); }), ({ const Value t63814 = b2_33072; ({ const Value t63815[] = {add(get(b_33071, NM(209), SITE(39311)), Value(0.3)), Value(0.0)}; invoke(t63814, NM(252), SITE(39312), t63815, uint32_t(2)); }); }), ({ const Value t63816 = b_33071; ({ const Value t63817[] = {add(get(b_33071, NM(209), SITE(39313)), Value(0.3)), Value(0.0)}; invoke(t63816, NM(252), SITE(39314), t63817, uint32_t(2)); }); }), col_33042, Value(0.0)}; invoke(t63808, NM(1665), SITE(39315), t63809, uint32_t(6)); }); });
Value u_33073 = f3828(Value((num(G17_33064) - 0.5)), za_33067, sc_33036, out10_33038, side7_33044); Value v_33074 = f3828(Value((num(G17_33064) - 0.5)), zb_33068, sc_33036, out10_33038, side7_33044);
(void)({ const Value t63818 = L3_33037; ({ const Value t63819[] = {({ const Value t63820 = u_33073; ({ const Value t63821[] = {Value((num(get(a2_33069, NM(209), SITE(39316))) - 0.1)), Value(0.0)}; invoke(t63820, NM(252), SITE(39317), t63821, uint32_t(2)); }); }), ({ const Value t63822 = u_33073; ({ const Value t63823[] = {add(get(a2_33069, NM(209), SITE(39318)), Value(0.3)), Value(0.0)}; invoke(t63822, NM(252), SITE(39319), t63823, uint32_t(2)); }); }), ({ const Value t63824 = v_33074; ({ const Value t63825[] = {add(get(b_33071, NM(209), SITE(39320)), Value(0.3)), Value(0.0)}; invoke(t63824, NM(252), SITE(39321), t63825, uint32_t(2)); }); }), ({ const Value t63826 = v_33074; ({ const Value t63827[] = {Value((num(get(b_33071, NM(209), SITE(39322))) - 0.1)), Value(0.0)}; invoke(t63826, NM(252), SITE(39323), t63827, uint32_t(2)); }); }), low9_33043, Value(0.0)}; invoke(t63818, NM(1665), SITE(39324), t63819, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_33059 = element(r_33061, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// lump 105076
Value f3841(Value sc_33189, Value out10_33190, Value p_33191, Value side7_33192, Value o_33193, double X_33194, double z_33195, Value h4_33196, Value hx7_33197, Value hd_33198, double high4_33199, Value leaf4_33200, Value r_33201, double m3_33202) { Globals& G = *now_; 
double flat11_33203 = (1.0 / Jmax(1.0, (Jhypot(num(hx7_33197), num(hd_33198)) / 0.7))); Value L3_33204 = get(out10_33190, NM(1704), SITE(39405)); Value C6_33205 = ({ const Value t63990 = sc_33189; ({ const Value t63991[] = {Value(X_33194), Value(z_33195), h4_33196, side7_33192}; invoke(t63990, NM(1705), SITE(39406), t63991, uint32_t(4)); }); }); bool sage2_33206 = (equal(leaf4_33200, TX(1929)) || equal(leaf4_33200, TX(1910))); double R5_33207 = (high4_33199 * (sage2_33206 ? (0.62 + (0.3 * num(({ const Value t63992[] = {Value(10.0)}; call(r_33201, undefined, t63992, uint32_t(1)); })))) : (truthy(leaf4_33200) ? (0.74 + (0.34 * num(({ const Value t63993[] = {Value(10.0)}; call(r_33201, undefined, t63993, uint32_t(1)); })))) : (0.75 + (0.5 * num(({ const Value t63994[] = {Value(10.0)}; call(r_33201, undefined, t63994, uint32_t(1)); }))))))); Value lit7_33208 = ({ const Value t63995[] = {side7_33192, hd_33198, hx7_33197, get(C6_33205, NM(516), SITE(39407))}; call(G.light3_3557, undefined, t63995, uint32_t(4)); }); double a0_33209 = (6.28 * num(({ const Value t63996[] = {Value(11.0)}; call(r_33201, undefined, t63996, uint32_t(1)); }))); double top3_33210 = (less(get(sc_33189, NM(363), SITE(39408)), Value(0.01), 1) ? 1.0 : 0.3); Value wet7_33211 = ({ const Value t63998 = leaf4_33200; !truthy(t63998) ? t63998 : ({ Value t63997 = G.WET2_3522; element(t63997, get(get(get(sc_33189, NM(4), SITE(39409)), NM(79), SITE(39410)), NM(50), SITE(39411))); }); }); Value base10_33212 = (truthy(wet7_33211) ? ({ const Value t64001 = ({ const Value t63999 = sc_33189; ({ const Value t64000[] = {wet7_33211}; invoke(t63999, NM(581), SITE(39412), t64000, uint32_t(1)); }); }); ({ const Value t64002[] = {Value(function(w3842, "", 2, {sc_33189, Value(X_33194), Value(z_33195), side7_33192}, 2))}; invoke(t64001, NM(16), SITE(39413), t64002, uint32_t(1)); }); }) : (truthy(leaf4_33200) ? ({ const Value t64003 = Value(function(w3843, "", 1, {C6_33205}, 2)); ({ const Value t64004[] = {({ const Value t64012 = ({ const Value t64005 = sc_33189; ({ const Value t64006[] = {({ Value t64008; t64008 = ({ const Value t64009 = get(get(get(sc_33189, NM(4), SITE(39414)), NM(79), SITE(39415)), NM(1002), SITE(39416)); if (t64009.none()) goto L64007; element(t64009, leaf4_33200); }); L64007: t64008; })}; invoke(t64005, NM(581), SITE(39417), t64006, uint32_t(1)); }); }); truthy(t64012) ? t64012 : ({ const Value t64010 = sc_33189; ({ const Value t64011[] = {Value(X_33194), Value(z_33195), side7_33192}; invoke(t64010, NM(1453), SITE(39418), t64011, uint32_t(3)); }); }); })}; call(t64003, undefined, t64004, uint32_t(1)); }); }) : (truthy(get(sc_33189, NM(356), SITE(39420))) ? ({ const Value t64013 = get(C6_33205, NM(370), SITE(39419)); truthy(t64013) ? t64013 : G.STONE4_3524; }) : ({ const Value t64014[] = {({ const Value t64015[] = {sc_33189, C6_33205}; call(G.bedOf_3559, undefined, t64015, uint32_t(2)); })}; call(G.warm12_3558, undefined, t64014, uint32_t(1)); })))); double sunk_33213 = (((!truthy(leaf4_33200) && equal(get(get(get(sc_33189, NM(4), SITE(39421)), NM(79), SITE(39422)), NM(50), SITE(39423)), TX(35))) && !truthy(get(sc_33189, NM(356), SITE(39424)))) ? (0.34 * high4_33199) : 0.0); double k_33214 = (0.86 + (0.24 * num(({ const Value t64016[] = {Value(12.0)}; call(r_33201, undefined, t64016, uint32_t(1)); })))); Value V5_33215 = Value(array());
double mx_33216 = (truthy(m3_33202) ? ({ double t64020 = ({ Value t64019 = add(Value(1.1), ({ const Value t64017[] = {Value(33.0)}; call(r_33201, undefined, t64017, uint32_t(1)); })); (num(t64019) * std::cos((6.28 * num(({ const Value t64018[] = {Value(34.0)}; call(r_33201, undefined, t64018, uint32_t(1)); }))))); }); (t64020 * (truthy(leaf4_33200) ? 1.3 : 1.6)); }) : 0.0); double mn_33217 = (truthy(m3_33202) ? ({ double t64024 = ({ Value t64023 = add(Value(1.1), ({ const Value t64021[] = {Value(33.0)}; call(r_33201, undefined, t64021, uint32_t(1)); })); (num(t64023) * std::sin((6.28 * num(({ const Value t64022[] = {Value(34.0)}; call(r_33201, undefined, t64022, uint32_t(1)); }))))); }); (t64024 * (truthy(leaf4_33200) ? 1.3 : 1.6)); }) : 0.0);
for (Walk t64025(listed({Value(0.0), Value(1.0)})); t64025.next();) { Value ring7_33238 = t64025.now();
{ double i_33239 = 0.0;
for (; (i_33239 < 5.0); (i_33239 = (i_33239 + 1.0))) {
{
double a2_33240 = (a0_33209 + ({ double t64028 = ({ double t64027 = i_33239; (t64027 + (num(ring7_33238) * 0.5)); }); (t64028 * G.TURN_3523); })); double q2_33241 = ({ double t64032 = (R5_33207 * (0.78 + (0.44 * num(({ const Value t64029[] = {Value(({ double t64030 = (13.0 + (num(ring7_33238) * 5.0)); (t64030 + i_33239); }))}; call(r_33201, undefined, t64029, uint32_t(1)); }))))); (t64032 * (truthy(ring7_33238) ? (truthy(leaf4_33200) ? (0.8 + (0.34 * num(({ const Value t64031[] = {Value((60.0 + i_33239))}; call(r_33201, undefined, t64031, uint32_t(1)); })))) : 0.74) : 1.0)); }); double dx_33242 = (std::cos(a2_33240) * q2_33241); double dn_33243 = (std::sin(a2_33240) * q2_33241);
(void)({ const Value t64033 = V5_33215; ({ const Value t64034[] = {listed({f3845(dx_33242, dn_33243, (truthy(ring7_33238) ? ({ double t64037 = (high4_33199 * (sage2_33206 ? 0.62 : (truthy(leaf4_33200) ? 0.54 : 0.48))); (t64037 * (truthy(leaf4_33200) ? (0.66 + (0.6 * num(({ const Value t64035[] = {Value((23.0 + i_33239))}; call(r_33201, undefined, t64035, uint32_t(1)); })))) : (0.8 + (0.4 * num(({ const Value t64036[] = {Value((23.0 + i_33239))}; call(r_33201, undefined, t64036, uint32_t(1)); })))))); }) : ((-0.18) * high4_33199)), mx_33216, mn_33217, p_33191, side7_33192, o_33193, h4_33196, out10_33190, hx7_33197, hd_33198, flat11_33203, sunk_33213), ({ double t64039 = (truthy(ring7_33238) ? 0.62 : 0.05); f3846(t64039, std::sin(a2_33240), ({ double t64038 = (num(ring7_33238) * 5.0); (t64038 + i_33239); }), k_33214, lit7_33208, leaf4_33200, r_33201, sc_33189, base10_33212, top3_33210); })})}; invoke(t64033, NM(2), SITE(39425), t64034, uint32_t(1)); }); });
}
} }
}
Value T5_33220 = listed({({ double t64042 = ((R5_33207 * 0.25) * (num(({ const Value t64040[] = {Value(28.0)}; call(r_33201, undefined, t64040, uint32_t(1)); })) - 0.5)); double t64043 = ((R5_33207 * 0.25) * (num(({ const Value t64041[] = {Value(29.0)}; call(r_33201, undefined, t64041, uint32_t(1)); })) - 0.5)); f3845(t64042, t64043, (high4_33199 * (sage2_33206 ? 1.02 : (truthy(leaf4_33200) ? 0.92 : 0.72))), mx_33216, mn_33217, p_33191, side7_33192, o_33193, h4_33196, out10_33190, hx7_33197, hd_33198, flat11_33203, sunk_33213); }), f3846(1.0, 0.0, 10.0, k_33214, lit7_33208, leaf4_33200, r_33201, sc_33189, base10_33212, top3_33210)}); Value w_33221 = listed({listed({Value(Jmod(X_33194, 4000.0)), Value(z_33195)}), listed({Value((Jmod(X_33194, 4000.0) + high4_33199)), Value(z_33195)}), listed({Value(Jmod(X_33194, 4000.0)), Value((z_33195 + high4_33199))})}); Value tri2_33222 = Value(function(w3847, "tri2", 0, {L3_33204, w_33221}, 2));
{ double i_33247 = 0.0;
for (; (i_33247 < 5.0); (i_33247 = (i_33247 + 1.0))) {
{
double n3_33248 = Jmod((i_33247 + 1.0), 5.0);
(void)({ const Value t64045[] = {element(V5_33215, i_33247), element(V5_33215, n3_33248), element(V5_33215, (5.0 + i_33247))}; call(tri2_33222, undefined, t64045, uint32_t(3)); });
(void)({ const Value t64046[] = {element(V5_33215, n3_33248), element(V5_33215, (5.0 + n3_33248)), element(V5_33215, (5.0 + i_33247))}; call(tri2_33222, undefined, t64046, uint32_t(3)); });
(void)({ const Value t64047[] = {element(V5_33215, (5.0 + i_33247)), element(V5_33215, (5.0 + n3_33248)), T5_33220}; call(tri2_33222, undefined, t64047, uint32_t(3)); });
}
} }
return undefined;
}
// r 105166
Value f3853(Value e_33372, Value sd_33298, Box* i_33316, Box* j_33312, Value side7_33314) { Globals& G = *now_; 
return ({ const Value t64314[] = {sd_33298, add(Value(1650.0), e_33372), ({ double t64315 = (num(i_33316->v) * 128.0); add(Value(t64315), j_33312->v); }), side7_33314}; call(G.hash_260, undefined, t64314, uint32_t(4)); });
}
Value w3853(const Call& c) { (void)c; const Value sd_33298 = c.fn->held_()[0]; Box* i_33316 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* j_33312 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value side7_33314 = c.fn->held_()[3]; return Value(f3853(c[0], sd_33298, i_33316, j_33312, side7_33314)); }
// function 105706
Value w3945(const Call& c) { (void)c;     Value e_34023 = c[0]; 
return Value((truthy(get(get(e_34023, NM(1133), SITE(40452)), NM(1723), SITE(40453))) ? 0.0 : (less(get(e_34023, NM(253), SITE(40451)), Value(0.1), 0) ? 0.82 : (less(get(e_34023, NM(253), SITE(40450)), Value(1.0), 0) ? 0.5 : 0.0))));
}
// function 105778
Value w3971(const Call& c) { Globals& G = *now_; (void)c;   const Value o_34010 = c.fn->held_()[0]; const Value F7_34019 = c.fn->held_()[1]; const Value sc_34005 = c.fn->held_()[2];  Value e_34078 = c[0]; 
return listed({({ const Value t65535 = o_34010; ({ const Value t65536[] = {e_34078}; invoke(t65535, NM(7), SITE(40538), t65536, uint32_t(1)); }); }), Value((truthy(get(F7_34019, NM(792), SITE(40547))) ? ({ Value t65537 = get(e_34078, NM(209), SITE(40539)); (num(t65537) / num(get(F7_34019, NM(778), SITE(40540)))); }) : ({ Value t65540 = ({ Value t65539 = get(e_34078, NM(367), SITE(40541)); add(t65539, Value((5.0 * num(({ const Value t65538[] = {get(get(sc_34005, NM(4), SITE(40542)), NM(144), SITE(40543)), Value(71.0), Value((num(get(e_34078, NM(78), SITE(40544))) / 60.0)), Value((num(get(e_34078, NM(146), SITE(40545))) / 90.0))}; call(G.noise2_262, undefined, t65538, uint32_t(4)); }))))); }); (num(t65540) / num(get(F7_34019, NM(778), SITE(40546)))); })))});
}
// function 105785
Value w3976(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_34005 = c.fn->held_()[0];  Value e_34083 = c[0]; 
return ({ const Value t65546[] = {sc_34005, get(e_34083, NM(1133), SITE(40555))}; call(G.A__3572, undefined, t65546, uint32_t(2)); });
}
// tone3 107574
Value w4113(const Call& c) { (void)c;     Value q2_35165 = c[0]; 
return q2_35165;
}
// function 107581
Value w4116(const Call& c) { (void)c;   const double f3_35207 = num(c.fn->held_()[0]);  Value e_35208 = c[0]; 
return Value((num(e_35208) * f3_35207));
}
// board6 110380
Value f4228(Value S37_36006, Value L3_36007, Value p_36008, Value at15_36009, double o_36010, Value side7_36011, Value out10_36012) { 
Value f3_36013 = ({ const Value t68371 = S37_36006; ({ const Value t68372[] = {p_36008, Value(0.05)}; invoke(t68371, NM(657), SITE(42014), t68372, uint32_t(2)); }); }); Value g_36014 = ({ const Value t68373 = S37_36006; ({ const Value t68374[] = {p_36008, Value(0.07)}; invoke(t68373, NM(657), SITE(42015), t68374, uint32_t(2)); }); }); double w_36016 = 0.38; double y02_36017 = 0.75; double y12_36018 = 1.51; double to2_36019 = (-num(side7_36011));
for (Walk t68375(listed({Value((-0.22)), Value(0.22)})); t68375.next();) { Value e_36026 = t68375.now();
(void)({ const Value t68376 = S37_36006; ({ const Value t68377[] = {L3_36007, p_36008, at15_36009, add(Value(o_36010), e_36026), Value(0.06), Value((y12_36018 - 0.1)), Value(0.05), listed({Value(128.0), Value(132.0), Value(132.0)})}; invoke(t68376, NM(1034), SITE(42016), t68377, uint32_t(8)); }); });
}
(void)({ const Value t68378 = L3_36007; ({ const Value t68379[] = {f4229(f3_36013, (o_36010 - w_36016), y02_36017, at15_36009, p_36008), f4229(f3_36013, (o_36010 + w_36016), y02_36017, at15_36009, p_36008), f4229(f3_36013, (o_36010 + w_36016), y12_36018, at15_36009, p_36008), f4229(f3_36013, (o_36010 - w_36016), y12_36018, at15_36009, p_36008), listed({Value(232.0), Value(233.0), Value(229.0)}), Value(19.0)}; invoke(t68378, NM(1665), SITE(42017), t68379, uint32_t(6)); }); });
Value b_36020 = ({ const Value t68380 = S37_36006; ({ const Value t68381[] = {p_36008, Value(0.04)}; invoke(t68380, NM(657), SITE(42018), t68381, uint32_t(2)); }); });
(void)({ const Value t68382 = L3_36007; ({ const Value t68383[] = {f4229(b_36020, (o_36010 + w_36016), y02_36017, at15_36009, p_36008), f4229(b_36020, (o_36010 - w_36016), y02_36017, at15_36009, p_36008), f4229(b_36020, (o_36010 - w_36016), y12_36018, at15_36009, p_36008), f4229(b_36020, (o_36010 + w_36016), y12_36018, at15_36009, p_36008), listed({Value(120.0), Value(124.0), Value(124.0)}), Value(3.0)}; invoke(t68382, NM(1665), SITE(42019), t68383, uint32_t(6)); }); });
double m3_36021 = ((y02_36017 + y12_36018) / 2.0); Value RED20_36022 = listed({Value(204.0), Value(44.0), Value(36.0)});
for (Walk t68384(listed({Value((-0.36)), Value(0.0)})); t68384.next();) { Value c2_36027 = t68384.now();
for (Walk t68385(listed({Value((-1.0)), Value(1.0)})); t68385.next();) { Value u_36028 = t68385.now();
{
double x02_36029 = (o_36010 + (to2_36019 * num(c2_36027))); double tip2_36030 = 0.2; double t_36031 = 0.18; double e_36032 = ((num(u_36028) * (y12_36018 - y02_36017)) / 2.0); Value q2_36033 = listed({f4229(g_36014, x02_36029, (m3_36021 + e_36032), at15_36009, p_36008), f4229(g_36014, (x02_36029 + (to2_36019 * t_36031)), (m3_36021 + e_36032), at15_36009, p_36008), f4229(g_36014, (x02_36029 + (to2_36019 * (t_36031 + tip2_36030))), m3_36021, at15_36009, p_36008), f4229(g_36014, (x02_36029 + (to2_36019 * tip2_36030)), m3_36021, at15_36009, p_36008)});
if (((to2_36019 * num(u_36028)) > 0.0)) {
(void)({ const Value t68386 = L3_36007; ({ const Value t68387[] = {element(q2_36033, 3.0), element(q2_36033, 2.0), element(q2_36033, 1.0), element(q2_36033, 0.0), RED20_36022, Value(19.0)}; invoke(t68386, NM(1665), SITE(42020), t68387, uint32_t(6)); }); });
} else {
(void)({ const Value t68388 = L3_36007; ({ Arr* t68389 = array(3); spread(t68389, q2_36033); t68389->push(RED20_36022); t68389->push(Value(19.0)); const Value t68389r = invoke(t68388, NM(1665), SITE(42021), t68389->a, uint32_t(t68389->n)); keep(t68389); t68389r; }); });
}
}
}
}
(void)({ const Value t68390 = get(out10_36012, NM(1024), SITE(42022)); ({ const Value t68391[] = {made(SHAPE(626), {({ const Value t68392[] = {({ const Value t68393 = S37_36006; ({ const Value t68394[] = {p_36008, Value(0.14)}; invoke(t68393, NM(657), SITE(42023), t68394, uint32_t(2)); }); }), Value(o_36010), add(get(p_36008, NM(227), SITE(42024)), Value(m3_36021))}; call(at15_36009, undefined, t68392, uint32_t(3)); }), side7_36011, listed({Value(1.0), Value(0.72), Value(0.66)})})}; invoke(t68390, NM(2), SITE(42025), t68391, uint32_t(1)); }); });
return undefined;
}
// at_ 112897
double f4335(Value y2_36701, Value p_36677, Value q2_36678) { Globals& G = *now_; 
Value g_36702 = ({ const Value t69975[] = {p_36677, ({ const Value t69976[] = {y2_36701, add(get(q2_36678, NM(262), SITE(43389)), Value(0.02)), Value((num(get(q2_36678, NM(263), SITE(43390))) - 0.02))}; call(G.clamp4_256, undefined, t69976, uint32_t(3)); })}; call(G.span5_3808, undefined, t69975, uint32_t(2)); });
return (truthy(g_36702) ? (({ Value t69977 = element(g_36702, 1.0); (num(t69977) - num(element(g_36702, 0.0))); }) / 2.0) : 0.0);
}
// above3 112990
Value f4352(Value q2_36802, Value h4_36803, double up6_36804) { Globals& G = *now_; 
Value out10_36805 = Value(array());
{ double i_36806 = 0.0; double j_36807 = (num(lengthOf(q2_36802, SITE(43433))) - 1.0);
for (; ({ double t70033 = i_36806; less(Value(t70033), lengthOf(q2_36802, SITE(43434)), 0); }); (void)(j_36807 = ({ const double t70031 = i_36806; i_36806 = (t70031 + 1.0); t70031; }))) {
{
double e2_36808 = ((num(element(element(q2_36802, j_36807), 1.0)) - num(h4_36803)) * up6_36804); double g_36809 = ((num(element(element(q2_36802, i_36806), 1.0)) - num(h4_36803)) * up6_36804);
if (!((e2_36808 >= 0.0) == (g_36809 >= 0.0))) {
{
double t_36810 = (e2_36808 / (e2_36808 - g_36809));
(void)({ const Value t70034 = out10_36805; ({ const Value t70035[] = {listed({element(element(q2_36802, i_36806), 0.0), h4_36803, ({ const Value t70036[] = {element(element(q2_36802, j_36807), 2.0), element(element(q2_36802, i_36806), 2.0), Value(t_36810)}; call(G.mix3_257, undefined, t70036, uint32_t(3)); })})}; invoke(t70034, NM(2), SITE(43435), t70035, uint32_t(1)); }); });
}
}
if ((g_36809 >= 0.0)) {
(void)({ const Value t70037 = out10_36805; ({ const Value t70038[] = {element(q2_36802, i_36806)}; invoke(t70037, NM(2), SITE(43436), t70038, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_36805, SITE(43437)), Value(2.0), 1) ? out10_36805 : null);
}
// function 113077
Value w4371(const Call& c) { (void)c;   Box* B13_36571 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_36902 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_36905 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_36913 = c[0]; Value h4_36914 = c[1]; Value b_36915 = c[2]; 
return listed({Value((num(b_36915) - num(B13_36571->v))), Value(({ double t70127 = (num(a2_36913) - num(x_36902->v)); Jhypot(t70127, (num(h4_36914) - num(y_36905->v))); }))});
}
// function 114854
Value w4528(const Call& c) { (void)c;   const double h4_37829 = num(c.fn->held_()[0]); const Value q2_37828 = c.fn->held_()[1]; const Value out10_37757 = c.fn->held_()[2]; const Value cache2_37762 = c.fn->held_()[3]; const Value sc_37755 = c.fn->held_()[4]; const Value S03_37759 = c.fn->held_()[5];  const Value t72015 = listOf(c[0]); Value X_37830 = element(t72015, 0.0); Value o_37831 = element(t72015, 1.0); Value i_37832 = c[1]; 
return f4536(X_37830, o_37831, add(Value(h4_37829), ({ const Value t72019 = ({ Value t72017; t72017 = ({ const Value t72018 = get(q2_37828, NM(8), SITE(44850)); if (t72018.none()) goto L72016; element(t72018, i_37832); }); L72016: t72017; }); truthy(t72019) ? t72019 : Value(0.0); })), out10_37757, cache2_37762, sc_37755, S03_37759);
}
// function 115072
Value w4559(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_38083 = c.fn->held_()[0]; const Value A3_38078 = c.fn->held_()[1]; const Value K_38080 = c.fn->held_()[2]; const Value tone3_38085 = c.fn->held_()[3]; const Value line9_38084 = c.fn->held_()[4]; const Value st4_38079 = c.fn->held_()[5];  Value q2_38087 = c[0]; 
const Value t72250 = listOf(({ const Value t72249 = ({ Value t72248 = G.SIZES_3907; element(t72248, get(q2_38087, NM(87), SITE(44998))); }); truthy(t72249) ? t72249 : listed({Value(1.6), Value(2.1)}); })); Value w_38088 = element(t72250, 0.0); Value h4_38089 = element(t72250, 1.0); Value X_38090 = ({ Value t72251 = get(m3_38083, NM(78), SITE(44999)); add(t72251, get(q2_38087, NM(122), SITE(45000))); }); Value k_38091 = ({ const Value t72252 = get(q2_38087, NM(204), SITE(45001)); truthy(t72252) ? t72252 : Value(1.0); }); Value H6_38092 = ({ Value t72256 = ({ const Value t72253 = get(A3_38078, NM(4), SITE(45002)); ({ const Value t72254[] = {X_38090}; invoke(t72253, NM(42), SITE(45003), t72254, uint32_t(1)); }); }); add(t72256, ({ const Value t72255 = get(q2_38087, NM(8), SITE(45004)); truthy(t72255) ? t72255 : Value(0.0); })); });
return made(SHAPE(657), {glue({get(q2_38087, NM(87), SITE(45005)), get(q2_38087, NM(50), SITE(45006))}), X_38090, get(q2_38087, NM(150), SITE(45007)), Value(((num(w_38088) * num(k_38091)) * 1.15)), Value(((num(h4_38089) * num(k_38091)) * 1.1)), Value(0.2), H6_38092, Value(({ Value t72257 = get(q2_38087, NM(149), SITE(45008)); equal(t72257, ({ 0.0; undefined; })); })), X_38090, Value((30.0 - num(get(q2_38087, NM(150), SITE(45009))))), Value(function(w4560, "paint", 0, {q2_38087, K_38080, X_38090, A3_38078, tone3_38085, line9_38084, st4_38079}, 2))});
}
// r 115644
Value f4658(double e_38703, Value sd_38580, Value n3_38697, double j_38699) { Globals& G = *now_; 
return ({ const Value t73163[] = {sd_38580, Value(((1700.0 + e_38703) + (num(n3_38697) * 11.0))), Value(j_38699)}; call(G.hash_260, undefined, t73163, uint32_t(3)); });
}
// at15 118596
Value f4662(Value l_38737, Value y_38738, Value base10_38724, double N8_38728) { Globals& G = *now_; 
Value i_38739 = ({ const Value t73184[] = {Value((num(y_38738) - num(base10_38724))), Value(0.0), Value((N8_38728 - 1.0))}; call(G.clamp4_256, undefined, t73184, uint32_t(3)); }); double a2_38740 = std::floor(num(i_38739));
return ({ const Value t73185[] = {element(l_38737, a2_38740), element(l_38737, Jmin((N8_38728 - 1.0), (a2_38740 + 1.0))), Value((num(i_38739) - a2_38740))}; call(G.mix3_257, undefined, t73185, uint32_t(3)); });
}
// function 118629
Value w4676(const Call& c) { Globals& G = *now_; (void)c;   const Value r_38768 = c.fn->held_()[0]; const double k_38771 = num(c.fn->held_()[1]);  Value e_38775 = c[0]; Value j_38776 = c[1]; 
return ({ const Value t73229[] = {e_38775, element(get(r_38768, NM(153), SITE(45650)), j_38776), Value(k_38771)}; call(G.mix3_257, undefined, t73229, uint32_t(3)); });
}
// f3 118905
Value f4729(double i2_39076, double H6_39048, Value top3_39051, double k_39046, Value d_39049, double W9_39047) { 
double y_39077 = Jround(((H6_39048 - 2.0) - (num(element(top3_39051, i2_39076)) * k_39046)));
return ({ Value t73636 = element(top3_39051, i2_39076); add(t73636, Value((({ double t73635 = (f4730(y_39077, H6_39048, d_39049, W9_39047, i2_39076) - 1.0); (t73635 + f4730((y_39077 - 1.0), H6_39048, d_39049, W9_39047, i2_39076)); }) / k_39046))); });
}
// function 119450
Value w4838(const Call& c) { (void)c;     Value a2_39643 = c[0]; 
return Value((({ Value t74994 = get(a2_39643, NM(7), SITE(46613)); (num(t74994) - num(get(a2_39643, NM(165), SITE(46614)))); }) - 1.0));
}
// function 119500
Value w4851(const Call& c) { (void)c;   const double tw_39120 = num(c.fn->held_()[0]); const double kE_39122 = num(c.fn->held_()[1]); const double S37_39110 = num(c.fn->held_()[2]); const double sideY_39119 = num(c.fn->held_()[3]); const double th2_39121 = num(c.fn->held_()[4]); const double TT_39112 = num(c.fn->held_()[5]);  Value v_39734 = c[0]; 
return ({ double t75063 = (-num(element(v_39734, 0.0))); f4770(Value(t75063), element(v_39734, 1.0), Value(1.0), tw_39120, kE_39122, S37_39110, sideY_39119, th2_39121, TT_39112); });
}
// front 119960
Value w4920(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_40151 = c.fn->held_()[0]; const Value low9_40155 = c.fn->held_()[1]; const Value s2_40152 = c.fn->held_()[2]; const Value open11_40156 = c.fn->held_()[3]; const double w_40154 = num(c.fn->held_()[4]); const Value near13_40158 = c.fn->held_()[5];  Value P16_40167 = c[0]; 
(void)({ const Value t75365 = P16_40167; ({ const Value t75366[] = {({ Value t75368 = element(get(q2_40151, NM(165), SITE(46793)), 0.0); add(t75368, ({ const Value t75367 = get(q2_40151, NM(1874), SITE(46794)); truthy(t75367) ? t75367 : Value(0.0); })); }), element(get(q2_40151, NM(165), SITE(46795)), 1.0), Value(({ Value t75370 = element(get(q2_40151, NM(165), SITE(46796)), 2.0); (num(t75370) - num(({ const Value t75369 = get(q2_40151, NM(375), SITE(46797)); truthy(t75369) ? t75369 : Value(0.0); }))); }))}; invoke(t75365, NM(723), SITE(46798), t75366, uint32_t(3)); }); });
(void)({ const Value t75371[] = {P16_40167, Value(({ Value t75372 = element(get(q2_40151, NM(165), SITE(46799)), 0.0); (num(t75372) - (num(element(get(q2_40151, NM(165), SITE(46800)), 2.0)) * 0.3)); })), Value((num(low9_40155) - 5.0))}; call(G.below4_4058, undefined, t75371, uint32_t(3)); });
(void)({ const Value t75373 = P16_40167; ({ const Value t75374[] = {({ const Value t75375[] = {s2_40152}; call(G.shell2_4049, undefined, t75375, uint32_t(1)); })}; invoke(t75373, NM(208), SITE(46801), t75374, uint32_t(1)); }); });
Value v_40168 = get(q2_40151, NM(1875), SITE(46802)); Value H6_40169 = get(q2_40151, NM(1321), SITE(46803));
if (truthy(H6_40169)) {
{
Value d2_40173 = ({ const Value t75376[] = {element(H6_40169, 0.0), element(H6_40169, 1.0), Value((num(element(v_40168, 0.0)) - 1.0)), element(H6_40169, 2.0), Value(6.0), ({ const Value t75377 = element(H6_40169, 3.0); truthy(t75377) ? t75377 : Value(0.0); }), Value(0.0)}; call(G.pan2_4046, undefined, t75376, uint32_t(7)); });
(void)({ const Value t75378 = P16_40167; ({ const Value t75379[] = {d2_40173, element(H6_40169, 0.0), element(v_40168, 0.0), listed({listed({Value(0.0), TX(307), Value(0.05)}), listed({Value(0.25), TX(307), Value(0.5)}), listed({Value(1.0), TX(307), Value(0.2)})})}; invoke(t75378, NM(271), SITE(46804), t75379, uint32_t(4)); }); });
(void)({ const Value t75380 = P16_40167; ({ const Value t75381[] = {glue({TX(278), Value((num(element(H6_40169, 2.0)) - 1.0)), TX(1), Value((num(element(v_40168, 0.0)) - 2.0)), TX(2616), add(element(H6_40169, 2.0), Value(1.0)), TX(1), ({ const Value t75382[] = {({ const Value t75383[] = {element(H6_40169, 0.0), element(v_40168, 0.0), Value(0.6)}; call(G.I_4042, undefined, t75383, uint32_t(3)); })}; call(G.N4_4041, undefined, t75382, uint32_t(1)); }), TX(249), add(element(H6_40169, 1.0), Value(2.0)), TX(1), ({ const Value t75384[] = {({ const Value t75385[] = {element(H6_40169, 0.0), element(v_40168, 0.0), Value(0.4)}; call(G.I_4042, undefined, t75385, uint32_t(3)); })}; call(G.N4_4041, undefined, t75384, uint32_t(1)); }), TX(249), element(H6_40169, 1.0), TX(1), add(element(H6_40169, 0.0), Value(2.0))}), Value(0.5), TX(2593), Value(0.6)}; invoke(t75380, NM(574), SITE(46805), t75381, uint32_t(4)); }); });
if (!equal(element(H6_40169, 4.0), Value(0.0))) {
(void)({ const Value t75386 = P16_40167; ({ const Value t75387[] = {glue({TX(278), Value((-num(element(H6_40169, 1.0)))), TX(1), element(H6_40169, 0.0), TX(2617), ({ Value t75389 = element(H6_40169, 0.0); add(t75389, Value((2.0 * num(({ const Value t75388 = element(H6_40169, 3.0); truthy(t75388) ? t75388 : Value(0.0); }))))); }), TX(249), element(H6_40169, 1.0), TX(1), element(H6_40169, 0.0)}), Value(0.5), TX(2593), Value(0.6)}; invoke(t75386, NM(210), SITE(46806), t75387, uint32_t(4)); }); });
}
}
}
bool own9_40170 = equal(({ Value t75391; t75391 = ({ const Value t75392 = get(q2_40151, NM(1876), SITE(46807)); if (t75392.none()) goto L75390; element(t75392, 2.0); }); L75390: t75391; }), TX(404));
if (own9_40170) {
(void)({ Arr* t75393 = array(2); t75393->push(P16_40167); spread(t75393, get(q2_40151, NM(1876), SITE(46808))); const Value t75393r = call(G.bump2_7278, undefined, t75393->a, uint32_t(t75393->n)); keep(t75393); t75393r; });
}
(void)({ const Value t75394[] = {P16_40167, ({ const Value t75395[] = {s2_40152}; call(G.shell2_4049, undefined, t75395, uint32_t(1)); }), Value(function(w4921, "", 0, {q2_40151, P16_40167}, 2))}; call(G.inside9_4051, undefined, t75394, uint32_t(3)); });
(void)f4900(P16_40167, s2_40152, ({ const Value t75396 = get(q2_40151, NM(87), SITE(46809)); !t75396.none() ? t75396 : Value(1.0); }));
if (truthy(({ const Value t75397 = get(q2_40151, NM(1876), SITE(46810)); !truthy(t75397) ? t75397 : Value(!own9_40170); }))) {
(void)({ Arr* t75398 = array(2); t75398->push(P16_40167); spread(t75398, get(q2_40151, NM(1876), SITE(46811))); const Value t75398r = call(G.bump2_7278, undefined, t75398->a, uint32_t(t75398->n)); keep(t75398); t75398r; });
}
Value d_40171 = ({ Arr* t75399 = array(1); spread(t75399, v_40168); const Value t75399r = call(G.pan2_4046, undefined, t75399->a, uint32_t(t75399->n)); keep(t75399); t75399r; }); double at15_40172 = (({ double t75401 = (-num(({ const Value t75400[] = {P16_40167, q2_40151}; call(G.drv_4056, undefined, t75400, uint32_t(2)); }))); (t75401 * num(element(v_40168, 1.0))); }) * 0.47);
if (truthy(open11_40156)) {
{
(void)({ const Value t75402[] = {P16_40167, ({ const Value t75403[] = {Value((-w_40154)), Value((num(element(v_40168, 0.0)) - 1.0)), Value(w_40154), Value(200.0)}; call(G.bx2_4044, undefined, t75403, uint32_t(4)); }), Value(function(w4922, "", 0, {P16_40167, v_40168, q2_40151, Value(at15_40172)}, 2))}; call(G.inside9_4051, undefined, t75402, uint32_t(3)); });
(void)({ const Value t75404 = P16_40167; ({ const Value t75405[] = {d_40171, element(v_40168, 0.0), element(v_40168, 2.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_4054, Value(0.3)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.3)})})}; invoke(t75404, NM(271), SITE(46812), t75405, uint32_t(4)); }); });
}
} else {
(void)({ Value t75408 = element(v_40168, 0.0); Value t75409 = ({ Value t75407 = element(v_40168, 2.0); add(t75407, ({ const Value t75406 = element(v_40168, 6.0); truthy(t75406) ? t75406 : Value(0.0); })); }); f4902(P16_40167, d_40171, t75408, t75409, get(q2_40151, NM(1873), SITE(46813))); });
}
if (!truthy(open11_40156)) {
(void)({ const Value t75410 = P16_40167; ({ const Value t75411[] = {({ const Value t75412[] = {Value((-7.0)), Value((num(element(v_40168, 2.0)) - 9.0)), Value(7.0), Value((num(element(v_40168, 2.0)) - 5.0)), Value(1.5)}; call(G.bx2_4044, undefined, t75412, uint32_t(5)); }), TX(260), Value(0.8)}; invoke(t75410, NM(208), SITE(46814), t75411, uint32_t(3)); }); });
}
(void)({ const Value t75413[] = {P16_40167, add(element(v_40168, 0.0), Value(1.4)), element(v_40168, 1.0)}; call(G.wipe2_4061, undefined, t75413, uint32_t(3)); });
(void)({ const Value t75414 = q2_40151; ({ const Value t75415[] = {P16_40167}; invoke(t75414, NM(720), SITE(46815), t75415, uint32_t(1)); }); });
if (!equal(get(q2_40151, NM(1877), SITE(46816)), Value(0.0))) {
(void)({ Arr* t75416 = array(2); t75416->push(P16_40167); spread(t75416, ({ const Value t75424 = get(q2_40151, NM(1877), SITE(46817)); truthy(t75424) ? t75424 : listed({add(({ const Value t75420 = ({ Value t75418; t75418 = ({ const Value t75419 = get(q2_40151, NM(1876), SITE(46818)); if (t75419.none()) goto L75417; element(t75419, 0.0); }); L75417: t75418; }); !t75420.none() ? t75420 : low9_40155; }), Value(8.0)), (equal(({ Value t75422; t75422 = ({ const Value t75423 = get(q2_40151, NM(635), SITE(46819)); if (t75423.none()) goto L75421; element(t75423, 1.0); }); L75421: t75422; }), TX(661)) ? TX(661) : TX(2614))}); })); const Value t75416r = call(G.plate5_7279, undefined, t75416->a, uint32_t(t75416->n)); keep(t75416); t75416r; });
}
if (truthy(({ const bool t75425 = !equal(get(q2_40151, NM(1877), SITE(46820)), Value(0.0)); !t75425 ? Value(t75425) : get(q2_40151, NM(323), SITE(46821)); }))) {
(void)({ Arr* t75426 = array(4); t75426->push(P16_40167); spread(t75426, ({ const Value t75427 = get(q2_40151, NM(1877), SITE(46822)); truthy(t75427) ? t75427 : Value(array()); })); t75426->push(Value(0.0)); t75426->push(get(q2_40151, NM(323), SITE(46823))); const Value t75426r = call(G.plate5_7279, undefined, t75426->a, uint32_t(t75426->n)); keep(t75426); t75426r; });
}
if (!equal(get(q2_40151, NM(951), SITE(46824)), Value(0.0))) {
(void)({ Arr* t75428 = array(4); t75428->push(P16_40167); t75428->push(({ const Value t75432 = ({ Value t75430; t75430 = ({ const Value t75431 = get(q2_40151, NM(951), SITE(46825)); if (t75431.none()) goto L75429; element(t75431, 1.0); }); L75429: t75430; }); !t75432.none() ? t75432 : Value((w_40154 - 5.0)); })); t75428->push(near13_40158); spread(t75428, (truthy(get(q2_40151, NM(951), SITE(46829))) ? listed({add(element(get(q2_40151, NM(951), SITE(46826)), 0.0), Value(4.0)), element(get(q2_40151, NM(951), SITE(46827)), 2.0), ({ const Value t75433 = element(get(q2_40151, NM(951), SITE(46828)), 3.0); truthy(t75433) ? t75433 : TX(404); })}) : listed({Value(17.0), Value(12.0), TX(404)}))); const Value t75428r = call(G.ears2_4060, undefined, t75428->a, uint32_t(t75428->n)); keep(t75428); t75428r; });
}
(void)({ const Value t75434 = P16_40167; ({ const Value t75435[] = {({ const Value t75436[] = {s2_40152}; call(G.shell2_4049, undefined, t75436, uint32_t(1)); }), Value(0.5), TX(2593), Value(0.55)}; invoke(t75434, NM(210), SITE(46830), t75435, uint32_t(4)); }); });
(void)({ Value t75438; t75438 = ({ const Value t75439 = q2_40151; const Value t75440 = get(t75439, NM(516), SITE(46831)); if (t75440.none()) goto L75437; ({ const Value t75441[] = {P16_40167, Value(0.0)}; call(t75440, t75439, t75441, uint32_t(2)); }); }); L75437: t75438; });
return undefined;
}
// P16 147188
Value w5075(const Call& c) { (void)c;   const Value cx_41342 = c.fn->held_()[0]; const Value k_41341 = c.fn->held_()[1]; const Value cy_41343 = c.fn->held_()[2];  Value X_41357 = c[0]; Value Y_41358 = c[1]; 
return listed({add(cx_41342, Value((num(X_41357) * num(k_41341)))), Value((num(cy_41343) - (num(Y_41358) * num(k_41341))))});
}
// turned2 156973
double f5157(Value beta_41759, Value gamma_41760, Value angle_41761) { Globals& G = *now_; 
double b_41762 = (num(beta_41759) * G.RAD11_4997); double g_41763 = (num(gamma_41760) * G.RAD11_4997); double x_41764 = (std::cos(b_41762) * std::sin(g_41763)); double y_41765 = (-std::sin(b_41762)); double a2_41766 = (num(angle_41761) * G.RAD11_4997);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_41764 * std::cos(a2_41766)) - (y_41765 * std::sin(a2_41766)))))) / G.RAD11_4997);
}
// answer3 158652
Value f5182(Value s2_41950, Value q2_41951, Value yes_41952, Box* stamp3_41825, Box* note2_41818, Box* a2_41839, Box* own9_41826, Box* cash3_41820, Box* pay2_41819, Box* worth3_41852, Box* bodily_41873, Box* show4_41854, Box* money2_41845, Box* between6_41829, Box* known5_41823, Box* OWNED2_41872, Box* makeCar2_41840, Box* pick6_41830, Box* carName2_41835, Box* low9_41844, Box* FAULTS2_41815) { Globals& G = *now_; 
if (equal(get(q2_41951, NM(87), SITE(49221)), TX(2850))) {
{
if (truthy(yes_41952)) {
(void)f5215(s2_41950, get(q2_41951, NM(667), SITE(49222)), MISSING);
} else {
(void)({ Value t79200 = ({ const Value t79198 = get(s2_41950, NM(2008), SITE(49225)); Value t79197 = get(t79198, NM(2019), SITE(49223)); if (!truthy(t79197)) { t79197 = Value(object()); set(t79198, NM(2019), t79197, SITE(49224)); } t79197; }); Value t79201 = get(q2_41951, NM(667), SITE(49226)); ({ const Value t79199 = add(({ const Value t79196[] = {s2_41950}; call(stamp3_41825->v, undefined, t79196, uint32_t(1)); }), Value(7.0)); put(t79200, t79201, t79199); t79199; }); });
}
if (truthy(yes_41952)) {
(void)({ const Value t79202[] = {s2_41950, glue({TX(2851), ({ const Value t79203[] = {get(({ Value t79204 = G.KITS_122; element(t79204, get(q2_41951, NM(667), SITE(49227))); }), NM(6), SITE(49228))}; call(a2_41839->v, undefined, t79203, uint32_t(1)); }), TX(2852), get(({ Value t79205 = G.KITS_122; element(t79205, get(q2_41951, NM(667), SITE(49229))); }), NM(110), SITE(49230)), TX(2853)})}; call(note2_41818->v, undefined, t79202, uint32_t(2)); });
}
return undefined;
}
}
Value d_41953 = get(get(s2_41950, NM(2008), SITE(49231)), NM(2011), SITE(49232));
if (!truthy(d_41953)) {
return undefined;
}
Value D10_41954 = ({ Value t79206 = G.DOOMED_123; element(t79206, get(d_41953, NM(87), SITE(49233))); });
if (truthy(({ const bool t79207 = equal(get(q2_41951, NM(87), SITE(49234)), TX(2854)); !t79207 ? Value(t79207) : yes_41952; }))) {
{
(void)({ const Value t79208 = TX(2855); set(d_41953, NM(1532), t79208, SITE(49235)); t79208; });
(void)({ const Value t79209 = made(SHAPE(745), {TX(2856), get(d_41953, NM(87), SITE(49236)), TX(2857), get(D10_41954, NM(2020), SITE(49237)), listed({TX(2858), TX(2859)}), listed({TX(2860), TX(2861)})}); set(s2_41950, NM(598), t79209, SITE(49238)); t79209; });
return undefined;
}
}
if (truthy(({ const bool t79210 = equal(get(q2_41951, NM(87), SITE(49239)), TX(2856)); !t79210 ? Value(t79210) : yes_41952; }))) {
{
Value c2_41955 = ({ const Value t79211[] = {s2_41950, get(d_41953, NM(50), SITE(49240))}; call(own9_41826->v, undefined, t79211, uint32_t(2)); });
(void)({ const Value t79212[] = {s2_41950, get(D10_41954, NM(513), SITE(49241))}; call(cash3_41820->v, undefined, t79212, uint32_t(2)); });
(void)({ const Value t79213[] = {s2_41950, Value((-num(get(D10_41954, NM(513), SITE(49242))))), TX(2862)}; call(pay2_41819->v, undefined, t79213, uint32_t(3)); });
(void)f5234(c2_41955, bodily_41873, OWNED2_41872, FAULTS2_41815);
(void)({ const Value t79215 = ({ const Value t79214[] = {c2_41955}; call(worth3_41852->v, undefined, t79214, uint32_t(1)); }); set(c2_41955, NM(709), t79215, SITE(49243)); t79215; });
(void)({ const Value t79216 = global(NM(51), SITE(49244)); ({ const Value t79217[] = {c2_41955, made(SHAPE(746), {get(D10_41954, NM(1074), SITE(49245)), Value(100.0), Value(100.0), Value(Jmax(60.0, num(get(c2_41955, NM(1926), SITE(49246))))), Value(90.0), Value(9999.0), null, Value(0.0), Value(1.0), Value(array()), get(d_41953, NM(87), SITE(49247)), add(({ const Value t79218[] = {s2_41950}; call(stamp3_41825->v, undefined, t79218, uint32_t(1)); }), Value(1.0)), get(D10_41954, NM(657), SITE(49248))})}; invoke(t79216, NM(459), SITE(49249), t79217, uint32_t(2)); }); });
(void)({ const Value t79221 = ({ const Value t79219 = get(c2_41955, NM(1994), SITE(49250)); ({ const Value t79220[] = {bodily_41873->v}; invoke(t79219, NM(53), SITE(49251), t79220, uint32_t(1)); }); }); set(c2_41955, NM(1994), t79221, SITE(49252)); t79221; });
(void)eraseName(c2_41955, NM(206));
(void)eraseName(get(c2_41955, NM(719), SITE(49253)), NM(1996));
(void)({ const Value t79224 = ({ const Value t79222 = get(s2_41950, NM(2016), SITE(49254)); ({ const Value t79223[] = {Value(function(w5183, "", 1, {c2_41955}, 2))}; invoke(t79222, NM(53), SITE(49255), t79223, uint32_t(1)); }); }); set(s2_41950, NM(2016), t79224, SITE(49256)); t79224; });
(void)({ const Value t79225 = TX(365); set(d_41953, NM(1532), t79225, SITE(49257)); t79225; });
(void)({ const Value t79226[] = {s2_41950, TX(2863), get(D10_41954, NM(6), SITE(49258)), get(D10_41954, NM(65), SITE(49259)), listed({TX(1458), TX(2864), TX(2865)}), Value(6.0), Value(true)}; call(show4_41854->v, undefined, t79226, uint32_t(7)); });
(void)({ const Value t79227[] = {s2_41950, glue({TX(2866), ({ const Value t79228[] = {get(D10_41954, NM(513), SITE(49260))}; call(money2_41845->v, undefined, t79228, uint32_t(1)); }), TX(2867), get(D10_41954, NM(110), SITE(49261)), TX(2868)})}; call(note2_41818->v, undefined, t79227, uint32_t(2)); });
return undefined;
}
}
if (equal(get(q2_41951, NM(87), SITE(49262)), TX(2869))) {
{
(void)({ Value t79229 = get(d_41953, NM(87), SITE(49263)); f5179(s2_41950, t79229, get(d_41953, NM(50), SITE(49264)), own9_41826, makeCar2_41840, between6_41829, pick6_41830, worth3_41852, stamp3_41825, note2_41818, carName2_41835, low9_41844); });
return undefined;
}
}
(void)({ const Value t79230 = TX(2870); set(d_41953, NM(1532), t79230, SITE(49265)); t79230; });
(void)({ const Value t79234 = ({ Value t79233 = add(({ const Value t79231[] = {s2_41950}; call(stamp3_41825->v, undefined, t79231, uint32_t(1)); }), Value(3.0)); add(t79233, Value(std::floor(num(({ const Value t79232[] = {s2_41950, Value(0.0), Value(3.0)}; call(between6_41829->v, undefined, t79232, uint32_t(3)); }))))); }); set(d_41953, NM(54), t79234, SITE(49266)); t79234; });
(void)({ const Value t79235[] = {s2_41950, Value(0.5)}; call(known5_41823->v, undefined, t79235, uint32_t(2)); });
(void)({ const Value t79236[] = {s2_41950, glue({TX(2871), get(D10_41954, NM(110), SITE(49267)), TX(2872)}), TX(2873)}; call(note2_41818->v, undefined, t79236, uint32_t(3)); });
return undefined;
}
Value w5182(const Call& c) { (void)c; Box* stamp3_41825 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* note2_41818 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* a2_41839 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* own9_41826 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* cash3_41820 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pay2_41819 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* worth3_41852 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* bodily_41873 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* show4_41854 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* money2_41845 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* between6_41829 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* known5_41823 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* OWNED2_41872 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* makeCar2_41840 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* pick6_41830 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* carName2_41835 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* low9_41844 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* FAULTS2_41815 = reinterpret_cast<Box*>(c.fn->held_()[17].b); return Value(f5182(c[0], c[1], c[2], stamp3_41825, note2_41818, a2_41839, own9_41826, cash3_41820, pay2_41819, worth3_41852, bodily_41873, show4_41854, money2_41845, between6_41829, known5_41823, OWNED2_41872, makeCar2_41840, pick6_41830, carName2_41835, low9_41844, FAULTS2_41815)); }
// function 159887
Value w5298(const Call& c) { (void)c;   const Value st4_42290 = c.fn->held_()[0]; const Value x_42291 = c.fn->held_()[1];  Value t2_42296 = c[0]; 
return ({ const bool t80134 = (!truthy(({ const Value t80126 = get(st4_42290, NM(1978), SITE(50151)); ({ const Value t80127[] = {element(t2_42296, 0.0)}; invoke(t80126, NM(311), SITE(50152), t80127, uint32_t(1)); }); })) && (less(get(x_42291, NM(153), SITE(50155)), Value(1.0), 0) ? (equal(element(t2_42296, 1.0), Value(1.0)) && equal(element(t2_42296, 2.0), Value(99.0))) : (({ Value t80128 = get(x_42291, NM(153), SITE(50153)); less(t80128, element(t2_42296, 1.0), 3); }) && ({ Value t80129 = get(x_42291, NM(153), SITE(50154)); less(t80129, element(t2_42296, 2.0), 2); })))); !t80134 ? Value(t80134) : ({ const bool t80133 = !truthy(element(t2_42296, 5.0)); t80133 ? Value(t80133) : ({ const Value t80130 = t2_42296; const Value t80131 = element(t80130, Value(5.0)); ({ const Value t80132[] = {x_42291}; call(t80131, t80130, t80132, uint32_t(1)); }); }); }); });
}
// q2 160248
Value f5342(Value wear5_42424, Value s2_42422) { Globals& G = *now_; 
return ({ const Value t80476[] = {Value(({ double t80478 = (100.0 - (num(wear5_42424) * num(({ const Value t80477[] = {s2_42422, Value(35.0), Value(85.0)}; call(G.between5_5084, undefined, t80477, uint32_t(3)); })))); (t80478 - (5.0 * f5327(s2_42422))); })), Value(12.0), Value(97.0)}; call(G.clamp31_5074, undefined, t80476, uint32_t(3)); });
}
// prace 160571
Value w5374(const Call& c) { Globals& G = *now_; (void)c;   const Value r_42539 = c.fn->held_()[0]; const Value car3_42534 = c.fn->held_()[1]; const Value q2_42538 = c.fn->held_()[2];   
return glue({({ const Value t80824[] = {({ const Value t80825[] = {r_42539}; call(G.he_5150, undefined, t80825, uint32_t(1)); })}; call(G.cap3_5152, undefined, t80824, uint32_t(1)); }), TX(3160), ({ const Value t80826[] = {get(car3_42534, NM(148), SITE(50727))}; call(G.ride5_5104, undefined, t80826, uint32_t(1)); }), TX(3161), ({ const Value t80827[] = {r_42539}; call(G.his_5151, undefined, t80827, uint32_t(1)); }), TX(3162), ({ const Value t80828[] = {r_42539}; call(G.he_5150, undefined, t80828, uint32_t(1)); }), TX(3163), ({ const Value t80829[] = {get(get(q2_42538, NM(271), SITE(50728)), NM(2147), SITE(50729))}; call(G.money_5078, undefined, t80829, uint32_t(1)); }), TX(3164)});
}
// function 161948
Value w5441(const Call& c) { (void)c;   const Value s2_42783 = c.fn->held_()[0];  Value g_42789 = c[0]; 
return ({ const bool t81654 = !equal(g_42789, TX(3335)); t81654 ? Value(t81654) : ({ const Value t81652 = get(s2_42783, NM(1434), SITE(51467)); ({ const Value t81653[] = {Value(function(w5442, "", 1, {}, 2))}; invoke(t81652, NM(56), SITE(51468), t81653, uint32_t(1)); }); }); });
}
// function 162926
Value w5562(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_43132 = c.fn->held_()[0];  Value d_43184 = c[0]; 
return glue({TX(3746), ({ const Value t83469[] = {({ const Value t83470 = global(NM(14), SITE(53365)); ({ Arr* t83471 = array(1); spread(t83471, ({ const Value t83472[] = {car3_43132, d_43184}; call(G.lastRuns_5185, undefined, t83472, uint32_t(2)); })); const Value t83471r = invoke(t83470, NM(257), SITE(53366), t83471->a, uint32_t(t83471->n)); keep(t83471); t83471r; }); })}; call(G.sec5_5080, undefined, t83469, uint32_t(1)); }), TX(3747), element(G.OVER4_5187, d_43184), TX(2888)});
}
// function 162927
Value w5564(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_43130 = c.fn->held_()[0];  Value c2_43186 = c[0]; 
return ({ const Value t83476[] = {s2_43130, ({ Obj* t83477 = object(1); copyInto(t83477, c2_43186); Value{t83477}; })}; call(G.guard_5337, undefined, t83476, uint32_t(2)); });
}
// moveLine 163183
Value f5574(Value s2_43211) { Globals& G = *now_; 
if (truthy(({ const bool t83552 = !truthy(get(s2_43211, NM(2064), SITE(53450))); t83552 ? Value(t83552) : get(get(s2_43211, NM(2064), SITE(53451)), NM(49), SITE(53452)); }))) {
return undefined;
}
(void)({ Value t83555 = get(s2_43211, NM(2064), SITE(53453)); ({ const Value t83554 = ({ const Value t83553[] = {s2_43211}; call(G.stamp2_5192, undefined, t83553, uint32_t(1)); }); set(t83555, NM(49), t83554, SITE(53454)); t83554; }); });

for (Walk t83556(({ Arr* t83557 = array(3); spread(t83557, get(s2_43211, NM(1434), SITE(53455))); t83557->push(get(s2_43211, NM(2107), SITE(53456))); spread(t83557, ({ const Value t83558 = get(s2_43211, NM(1795), SITE(53457)); ({ const Value t83559[] = {Value(function(w5576, "", 1, {}, 2))}; invoke(t83558, NM(16), SITE(53458), t83559, uint32_t(1)); }); })); Value{t83557}; })); t83556.next();) { Value c2_43215 = t83556.now();
if (truthy(c2_43215)) {
{
(void)({ const double t83560 = 1.0; set(c2_43215, NM(105), Value(t83560), SITE(53459)); t83560; });
for (Walk t83561(get(c2_43215, NM(1995), SITE(53460))); t83561.next();) { Value l_43216 = t83561.now();
if (equal(get(l_43216, NM(253), SITE(53461)), Value(2.0))) {
{
if (equal(get(l_43216, NM(271), SITE(53462)), TX(3764))) {
(void)eraseName(l_43216, NM(271));
} else {
if (!truthy(get(l_43216, NM(271), SITE(53463)))) {
(void)({ const Value t83564 = ({ const Value t83562[] = {({ Value t83563 = get(l_43216, NM(2132), SITE(53464)); add(t83563, Value(f5575(get(c2_43215, NM(148), SITE(53465))))); })}; call(G.r3_5076, undefined, t83562, uint32_t(1)); }); set(l_43216, NM(2132), t83564, SITE(53466)); t83564; });
}
}
}
}
}
}
}
}
for (Keys t83565(get(s2_43211, NM(360), SITE(53467))); t83565.next();) { Value i_43217 = t83565.now();
(void)({ Value t83569 = get(s2_43211, NM(360), SITE(53469)); ({ const Value t83568 = ({ const Value t83566[] = {({ Value t83567 = element(get(s2_43211, NM(360), SITE(53468)), i_43217); add(t83567, Value(f5575(i_43217))); })}; call(G.r3_5076, undefined, t83566, uint32_t(1)); }); put(t83569, i_43217, t83568); t83568; }); });
}
(void)({ Value t83572 = get(s2_43211, NM(1995), SITE(53472)); ({ const Value t83571 = ({ Obj* t83570 = object(1); copyInto(t83570, get(get(s2_43211, NM(1995), SITE(53470)), NM(2087), SITE(53471))); Value{t83570}; }); set(t83572, NM(630), t83571, SITE(53473)); t83571; }); });
(void)({ Value t83574 = get(s2_43211, NM(1995), SITE(53474)); ({ const Value t83573 = Value(object()); set(t83574, NM(2087), t83573, SITE(53475)); t83573; }); });
return undefined;
}
Value w5574(const Call& c) { (void)c;  return Value(f5574(c[0])); }
// function 163986
Value w5626(const Call& c) { (void)c;     Value p2_43444 = c[0]; 
(void)({ const Value t84097 = p2_43444; ({ const Value t84098[] = {Value((-0.05)), Value(0.0), Value(1.02), Value(2.12), TX(3902)}; invoke(t84097, NM(165), SITE(53782), t84098, uint32_t(5)); }); });
(void)({ const Value t84099 = p2_43444; ({ const Value t84100[] = {Value(0.0), Value(0.0), Value(0.92), Value(2.05), TX(3931)}; invoke(t84099, NM(165), SITE(53783), t84100, uint32_t(5)); }); });
(void)({ const Value t84101 = p2_43444; ({ const Value t84102[] = {Value(0.12), Value(1.2), Value(0.68), Value(0.62), TX(3932)}; invoke(t84101, NM(165), SITE(53784), t84102, uint32_t(5)); }); });
(void)({ const Value t84103 = p2_43444; ({ const Value t84104[] = {TX(3933), Value(0.46), Value(1.45), Value(0.12), TX(3934)}; invoke(t84103, NM(160), SITE(53785), t84104, uint32_t(5)); }); });
(void)({ const Value t84105 = p2_43444; ({ const Value t84106[] = {TX(3935), Value(0.46), Value(1.32), Value(0.055), TX(3934), TX(11), Value(500.0)}; invoke(t84105, NM(160), SITE(53786), t84106, uint32_t(7)); }); });
(void)({ const Value t84107 = p2_43444; ({ const Value t84108[] = {Value(0.83), Value(1.0), Value(0.028), TX(3936)}; invoke(t84107, NM(150), SITE(53787), t84108, uint32_t(4)); }); });
return undefined;
}
// function 165758
Value w5773(const Call& c) { Globals& G = *now_; (void)c;   const Value t_43943 = c.fn->held_()[0]; const Value s2_43942 = c.fn->held_()[1];  Value p3_43953 = c[0]; 
return ({ const Value t85235[] = {p3_43953, t_43943, made(SHAPE(907), {get(s2_43942, NM(2264), SITE(54460)), get(s2_43942, NM(2264), SITE(54461))})}; call(G.cat2_5451, undefined, t85235, uint32_t(3)); });
}
// function 168169
Value w5955(const Call& c) { (void)c;     Value p2_44500 = c[0]; 
(void)({ const Value t87027 = p2_44500; ({ const Value t87028[] = {TX(4450), TX(4441)}; invoke(t87027, NM(253), SITE(55361), t87028, uint32_t(2)); }); });
return undefined;
}
// function 168247
Value w5968(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44545 = c.fn->held_()[0]; const Value t0_44536 = c.fn->held_()[1]; const Value G17_44531 = c.fn->held_()[2]; const Value c3_44539 = c.fn->held_()[3]; const double hx7_44542 = num(c.fn->held_()[4]); const double hy2_44543 = num(c.fn->held_()[5]); const Value l_44541 = c.fn->held_()[6]; const Value c22_44538 = c.fn->held_()[7]; const Value d_44529 = c.fn->held_()[8];  Value p_44547 = c[0]; 
if (less(t_44545, add(t0_44536, Value(0.8)), 0)) {
(void)({ const Value t87124[] = {p_44547, G17_44531}; call(G.wiper_5581, undefined, t87124, uint32_t(2)); });
}
if (truthy(({ const Value t87125[] = {t_44545, add(t0_44536, Value(0.9)), c3_44539}; call(G.on6_5563, undefined, t87125, uint32_t(3)); }))) {
(void)({ const Value t87126 = p_44547; ({ const Value t87127[] = {Value(hx7_44542), Value(hy2_44543), Value(function(w5969, "", 1, {l_44541}, 2))}; invoke(t87126, NM(463), SITE(55446), t87127, uint32_t(3)); }); });
}
if (truthy(({ const Value t87129 = ({ const Value t87128[] = {t_44545, c22_44538, c3_44539}; call(G.on6_5563, undefined, t87128, uint32_t(3)); }); !truthy(t87129) ? t87129 : Value(!equal(get(d_44529, NM(87), SITE(55447)), TX(2672))); }))) {
if (equal(get(d_44529, NM(87), SITE(55448)), TX(1632))) { (void)({ const Value t87130[] = {p_44547, get(G17_44531, NM(167), SITE(55449)), Value(1.3)}; call(G.backseat_5592, undefined, t87130, uint32_t(3)); });
 } else { (void)({ const Value t87131[] = {p_44547, get(G17_44531, NM(167), SITE(55450)), Value(1.3), Value(equal(get(d_44529, NM(87), SITE(55451)), TX(4475)))}; call(G.onseat_5591, undefined, t87131, uint32_t(4)); });
 }
}
return undefined;
}
// at 168410
Value w6008(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44670 = c.fn->held_()[0]; const Value X_44674 = c.fn->held_()[1]; const Value P16_44669 = c.fn->held_()[2]; const Value d_44668 = c.fn->held_()[3]; const double dies_44672 = num(c.fn->held_()[4]); const Value pitch_44675 = c.fn->held_()[5]; const double len2_44673 = num(c.fn->held_()[6]);  Value t_44678 = c[0]; 
double dx_44679 = f6006(t_44678); Value m3_44680 = ({ Value t87290 = listed({listed({Value(0.0), get(G17_44670, NM(167), SITE(55564)), TX(88), made(SHAPE(947), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G17_44670, NM(167), SITE(55565))) - 0.1)), TX(88), made(SHAPE(502), {Value(1.0)})}), listed({Value(6.4), X_44674, TX(1337), made(SHAPE(231), {Value((-1.0))})}), listed({Value(9.4), X_44674, TX(1131), made(SHAPE(231), {Value((-1.0))})})}); f5680(t_44678, TX(2967), t87290, Value(object())); }); Value h4_44681 = ({ Value t87291 = listed({listed({Value(0.0), add(get(P16_44669, NM(332), SITE(55566)), Value(0.5)), TX(88)}), listed({Value(5.0), add(get(P16_44669, NM(332), SITE(55567)), Value(0.5)), TX(88)}), listed({Value(8.0), add(X_44674, Value(0.8)), TX(1269), made(SHAPE(140), {TX(4491)})})}); f5680(t_44678, TX(4420), t87291, made(SHAPE(231), {Value((-1.0))})); });
if (equal(get(h4_44681, NM(151), SITE(55568)), TX(1269))) {
{
(void)eraseName(h4_44681, NM(58));
}
}
return made(SHAPE(948), {({ Obj* t87292 = object(8); t87292->put(NM(272), Value(dx_44679)); t87292->put(NM(680), Value(less(t_44678, Value(4.5), 0))); t87292->put(NM(569), Value((dx_44679 / num(get(get(G17_44670, NM(392), SITE(55569)), NM(165), SITE(55570)))))); t87292->put(NM(504), Value((dx_44679 / num(get(get(G17_44670, NM(392), SITE(55571)), NM(165), SITE(55572)))))); t87292->put(NM(492), Value(0.0)); copyInto(t87292, ({ const Value t87293[] = {d_44668}; call(G.low7_5584, undefined, t87293, uint32_t(1)); })); t87292->put(NM(73), Value(true)); t87292->put(NM(2293), Value((less(t_44678, Value(dies_44672), 0) ? (0.014 * std::sin((num(t_44678) * 60.0))) : 0.0))); Value{t87292}; }), ({ const Value t87294 = listed({(truthy(get(m3_44680, NM(1073), SITE(55573))) ? null : m3_44680), h4_44681}); ({ const Value t87295[] = {global(NM(536), SITE(55574))}; invoke(t87294, NM(53), SITE(55575), t87295, uint32_t(1)); }); }), listed({({ const Value t87296[] = {d_44668, G17_44670, pitch_44675, Value(dx_44679), Value(0.0), made(SHAPE(954), {Value((0.9 * (1.0 - num(({ const Value t87297[] = {t_44678, Value(4.0), Value(10.0)}; call(G.S19_5562, undefined, t87297, uint32_t(3)); })))))})}; call(G.ghost_5587, undefined, t87296, uint32_t(6)); })}), Value(function(w6009, "fx", 2, {G17_44670, t_44678, Value(len2_44673), Value(dx_44679)}, 2)), listed({Value(function(w6010, "", 1, {h4_44681}, 2))})});
}
// at 168442
Value w6022(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44715 = c.fn->held_()[0]; const Value P16_44714 = c.fn->held_()[1]; const double t0_44717 = num(c.fn->held_()[2]); const Value d_44713 = c.fn->held_()[3]; const double x02_44718 = num(c.fn->held_()[4]);  Value t_44725 = c[0]; 
double dx_44726 = f6019(t_44725); Value m3_44727 = ({ Value t87348 = listed({listed({Value(0.0), get(G17_44715, NM(167), SITE(55605)), TX(88), made(SHAPE(947), {Value(1.0)})}), listed({Value(5.1), Value((num(get(G17_44715, NM(167), SITE(55606))) - 0.1)), TX(88), made(SHAPE(502), {Value(1.0)})}), listed({Value(7.0), Value((num(get(G17_44715, NM(669), SITE(55607))) - 0.3)), TX(1276), made(SHAPE(961), {Value(1.0), Value((-1.0))})}), listed({Value(9.0), Value((num(get(G17_44715, NM(669), SITE(55608))) - 0.3)), TX(1337), made(SHAPE(961), {Value(1.0), Value((-1.0))})})}); f5680(t_44725, TX(2967), t87348, Value(object())); }); Value h4_44728 = ({ Value t87349 = listed({listed({Value(0.0), add(get(P16_44714, NM(332), SITE(55609)), Value(0.5)), TX(88)}), listed({Value(4.6), add(get(P16_44714, NM(332), SITE(55610)), Value(0.5)), TX(88)}), listed({Value(7.6), add(get(G17_44715, NM(720), SITE(55611)), Value(0.5)), TX(1103)})}); f5680(t_44725, TX(4420), t87349, made(SHAPE(231), {Value((-1.0))})); });
return made(SHAPE(962), {made(SHAPE(963), {Value(dx_44726), Value(less(t_44725, Value(5.0), 0)), Value((dx_44726 / num(get(get(G17_44715, NM(392), SITE(55612)), NM(165), SITE(55613))))), Value((dx_44726 / num(get(get(G17_44715, NM(392), SITE(55614)), NM(165), SITE(55615))))), Value(0.0), Value(true), ({ const Value t87350[] = {Value(0.035), Value(G.UP_5586), ({ const Value t87351[] = {t_44725, Value(t0_44717), Value((t0_44717 + 0.25))}; call(G.S19_5562, undefined, t87351, uint32_t(3)); })}; call(G.mix25_5557, undefined, t87350, uint32_t(3)); }), Value((less(t_44725, Value(t0_44717), 0) ? (0.012 * std::sin((num(t_44725) * 40.0))) : 0.0))}), ({ const Value t87352 = listed({(truthy(get(m3_44727, NM(1073), SITE(55616))) ? null : m3_44727), h4_44728}); ({ const Value t87353[] = {global(NM(536), SITE(55617))}; invoke(t87352, NM(53), SITE(55618), t87353, uint32_t(1)); }); }), (less(t_44725, Value(t0_44717), 0) ? listed({({ const Value t87354[] = {d_44713, G17_44715, Value(0.035), Value(dx_44726), Value(0.0), made(SHAPE(959), {Value(1.0), t_44725})}; call(G.ghost_5587, undefined, t87354, uint32_t(6)); })}) : listed({({ const Value t87355[] = {d_44713, G17_44715, Value(G.UP_5586), Value(dx_44726), Value(0.0), made(SHAPE(947), {Value(1.0)})}; call(G.ghost_5587, undefined, t87355, uint32_t(6)); })})), (less(t_44725, Value(t0_44717), 0) ? Value(array()) : listed({Value(function(w6023, "", 1, {t_44725, Value(t0_44717), Value(x02_44718), G17_44715}, 2))})), Value(function(w6025, "fx", 2, {t_44725, Value(t0_44717), Value(x02_44718), G17_44715}, 2))});
}
// function 168535
Value w6059(const Call& c) { Globals& G = *now_; (void)c;   const Value P16_44807 = c.fn->held_()[0]; const Value t_44817 = c.fn->held_()[1]; const double dx_44818 = num(c.fn->held_()[2]); const Value G17_44808 = c.fn->held_()[3]; const double hit3_44809 = num(c.fn->held_()[4]); const double q2_44822 = num(c.fn->held_()[5]);  Value p_44826 = c[0]; 
(void)({ const Value t87542[] = {p_44826, get(P16_44807, NM(372), SITE(55765)), f6054(t_44817, hit3_44809), Value(1.0)}; call(G.mesh_1868, undefined, t87542, uint32_t(4)); });
(void)({ const Value t87543 = p_44826; ({ const Value t87544[] = {add(add(Value(dx_44818), get(G17_44808, NM(669), SITE(55766))), Value(0.16)), Value(0.86), Value(function(w6060, "", 1, {}, 2))}; invoke(t87543, NM(463), SITE(55767), t87544, uint32_t(3)); }); });
if (less(t_44817, Value(hit3_44809), 1)) {
(void)({ const Value t87545 = p_44826; ({ const Value t87546[] = {add(add(get(P16_44807, NM(372), SITE(55768)), Value(0.55)), Value((1.1 * q2_44822))), Value(0.1), Value(function(w6061, "", 1, {}, 2)), Value(((-q2_44822) * 11.0))}; invoke(t87545, NM(463), SITE(55769), t87546, uint32_t(4)); }); });
}
return undefined;
}
// function 168992
Value w6149(const Call& c) { Globals& G = *now_; (void)c;   const Value what_45189 = c.fn->held_()[0]; const Value ex_45191 = c.fn->held_()[1]; const Value t_45196 = c.fn->held_()[2]; const double out10_45197 = num(c.fn->held_()[3]); const bool big4_45194 = truthy(c.fn->held_()[4]); const Value hx7_45199 = c.fn->held_()[5]; const Value G17_45190 = c.fn->held_()[6]; const Value hy2_45200 = c.fn->held_()[7];  Value p_45201 = c[0]; 
if (equal(what_45189, TX(4014))) {
{
(void)({ const Value t88254 = p_45201; ({ const Value t88255[] = {Value((num(ex_45191) - 0.2)), Value(0.0), Value(function(w6150, "", 1, {t_45196}, 2))}; invoke(t88254, NM(463), SITE(56196), t88255, uint32_t(3)); }); });
if (truthy(({ const Value t88256[] = {t_45196, Value(1.0), Value(3.4)}; call(G.on8_5621, undefined, t88256, uint32_t(3)); }))) {
(void)({ const Value t88257 = p_45201; ({ const Value t88258[] = {listed({listed({add(ex_45191, Value(0.02)), Value(0.17)}), listed({add(ex_45191, Value(0.02)), Value(0.1)})}), TX(4019), Value(0.016)}; invoke(t88257, NM(210), SITE(56197), t88258, uint32_t(3)); }); });
}
return undefined;
}
}
if ((out10_45197 <= 0.02)) {
return undefined;
}
if (big4_45194) {
{
(void)({ const Value t88259 = p_45201; ({ const Value t88260[] = {add(hx7_45199, Value((0.75 * num(({ const Value t88261[] = {t_45196, Value(2.0), Value(4.0)}; call(G.S21_5620, undefined, t88261, uint32_t(3)); }))))), Value(0.0), Value(function(w6151, "", 1, {G17_45190}, 2))}; invoke(t88259, NM(463), SITE(56198), t88260, uint32_t(3)); }); });
}
} else {
(void)({ const Value t88262 = p_45201; ({ const Value t88263[] = {hx7_45199, hy2_45200, Value(function(w6153, "", 1, {what_45189, t_45196}, 2))}; invoke(t88262, NM(463), SITE(56199), t88263, uint32_t(3)); }); });
}
return undefined;
}
// function 170012
Value w6229(const Call& c) { (void)c;   const Value R5_45496 = c.fn->held_()[0];  Value v_45505 = c[0]; Value i_45506 = c[1]; 
return Value((num(v_45505) - num(element(get(R5_45496, NM(951), SITE(56506)), i_45506))));
}
// planOf2 174417
Value f6340(Value raced3_45978, Value cups2_45979) { Globals& G = *now_; 
Value P16_45980 = made(SHAPE(1077), {Value(array()), listed({listed({Value(0.0), TX(2967)})}), Value(array()), listed({listed({Value(2.4), TX(4710), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H6_45981 = get(P16_45980, NM(685), SITE(57179));
Box* t_45982 = box(Value(0.55));
(void)({ const Value t89620 = H6_45981; ({ const Value t89621[] = {({ Arr* t89622 = array(3); t89622->push(Value(0.1)); spread(t89622, G.OFF4_5875); t89622->push(TX(4711)); Value{t89622}; })}; invoke(t89620, NM(2), SITE(57180), t89621, uint32_t(1)); }); });
{ double n3_45983 = ({ double t89624 = G.WEEKS2_5877; (t89624 - G.LEFT3_5878); });
for (; ({ double t89625 = n3_45983; (t89625 < G.WEEKS2_5877); }); (n3_45983 = (n3_45983 + 1.0))) {
{
const Value t89627 = listOf(({ const Value t89626[] = {Value(n3_45983)}; call(G.cell2_5881, undefined, t89626, uint32_t(1)); })); Value x_45984 = element(t89627, 0.0); Value y_45985 = element(t89627, 1.0); Value W9_45986 = element(t89627, 2.0); Value h4_45987 = element(t89627, 3.0); double a2_45988 = (num(W9_45986) * 0.3); double b_45989 = (num(h4_45987) * 0.28);
(void)({ const Value t89628 = H6_45981; ({ const Value t89629[] = {listed({t_45982->v, Value((num(x_45984) - a2_45988)), add(y_45985, Value(b_45989)), TX(4711)}), listed({add(t_45982->v, Value(0.15)), add(x_45984, Value(a2_45988)), Value((num(y_45985) - b_45989)), TX(4711)}), listed({add(t_45982->v, Value(0.24)), add(x_45984, Value(a2_45988)), add(y_45985, Value(b_45989)), TX(4711)}), listed({add(t_45982->v, Value(0.39)), Value((num(x_45984) - a2_45988)), Value((num(y_45985) - b_45989)), TX(4711)})}; invoke(t89628, NM(2), SITE(57181), t89629, uint32_t(4)); }); });
(void)({ const Value t89630 = get(P16_45980, NM(501), SITE(57182)); ({ const Value t89631[] = {listed({t_45982->v, Value(n3_45983)})}; invoke(t89630, NM(2), SITE(57183), t89631, uint32_t(1)); }); });
(void)({ const Value t89632 = get(P16_45980, NM(2196), SITE(57184)); ({ const Value t89633[] = {listed({t_45982->v, TX(4601), Value(4.0), Value(0.75), Value(0.0), add(t_45982->v, Value(0.16))}), listed({add(t_45982->v, Value(0.24)), TX(4601), Value(3.0), Value(0.75), Value(0.0), add(t_45982->v, Value(0.4))})}; invoke(t89632, NM(2), SITE(57185), t89633, uint32_t(2)); }); });
(void)(t_45982->v = ({ Value t89634 = t_45982->v; add(t89634, Value(G.STEP14_5879)); }));
}
} }
(void)(t_45982->v = add(t_45982->v, Value(0.05)));
(void)({ const Value t89635 = H6_45981; ({ const Value t89636[] = {({ Arr* t89637 = array(3); t89637->push(t_45982->v); spread(t89637, G.OFF4_5875); t89637->push(Value(0.0)); Value{t89637}; })}; invoke(t89635, NM(2), SITE(57186), t89636, uint32_t(1)); }); });
if (truthy(raced3_45978)) {
{
(void)({ const Value t89638 = H6_45981; ({ const Value t89639[] = {({ Arr* t89640 = array(3); t89640->push(add(t_45982->v, Value(0.05))); spread(t89640, G.OFF4_5875); t89640->push(TX(4712)); Value{t89640}; }), listed({add(t_45982->v, Value(0.7)), add(element(G.NAIL_5874, 0.0), Value(0.004)), add(element(G.NAIL_5874, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_45982->v, Value(1.0)), add(element(G.NAIL_5874, 0.0), Value(0.05)), add(element(G.NAIL_5874, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t89641 = array(3); t89641->push(add(t_45982->v, Value(1.4))); spread(t89641, G.OFF4_5875); t89641->push(Value(0.0)); Value{t89641}; })}; invoke(t89638, NM(2), SITE(57187), t89639, uint32_t(4)); }); });
(void)({ const Value t89642 = add(t_45982->v, Value(0.7)); set(P16_45980, NM(2358), t89642, SITE(57188)); t89642; });
(void)({ const Value t89643 = get(P16_45980, NM(2196), SITE(57189)); ({ const Value t89644[] = {listed({get(P16_45980, NM(2358), SITE(57190)), TX(1033), Value(2.0), Value(0.9)}), listed({add(get(P16_45980, NM(2358), SITE(57191)), Value(0.05)), TX(4489), Value((-5.0)), Value(0.9)})}; invoke(t89643, NM(2), SITE(57192), t89644, uint32_t(2)); }); });
(void)(t_45982->v = add(t_45982->v, Value(1.4)));
}
}
if (truthy(cups2_45979)) {
{
(void)({ const Value t89645 = H6_45981; ({ const Value t89646[] = {({ Arr* t89647 = array(3); t89647->push(add(t_45982->v, Value(0.1))); spread(t89647, G.OFF4_5875); t89647->push(TX(966)); Value{t89647}; }), listed({add(t_45982->v, Value(1.1)), add(element(G.CUP_5876, 0.0), Value(0.04)), add(element(G.CUP_5876, 1.0), Value(0.012)), TX(966)}), listed({add(t_45982->v, Value(1.3)), add(element(G.CUP_5876, 0.0), Value(0.04)), element(G.CUP_5876, 1.0), Value(0.0)}), listed({add(t_45982->v, Value(1.55)), add(element(G.CUP_5876, 0.0), Value(0.1)), add(element(G.CUP_5876, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t89648 = array(3); t89648->push(add(t_45982->v, Value(2.1))); spread(t89648, G.OFF4_5875); t89648->push(Value(0.0)); Value{t89648}; })}; invoke(t89645, NM(2), SITE(57193), t89646, uint32_t(5)); }); });
(void)({ const Value t89649 = add(t_45982->v, Value(1.3)); set(P16_45980, NM(206), t89649, SITE(57194)); t89649; });
(void)({ const Value t89650 = get(P16_45980, NM(2196), SITE(57195)); ({ const Value t89651[] = {listed({get(P16_45980, NM(206), SITE(57196)), TX(4484), Value((-2.0)), Value(0.4)})}; invoke(t89650, NM(2), SITE(57197), t89651, uint32_t(1)); }); });
(void)(t_45982->v = add(t_45982->v, Value(2.1)));
(void)({ const Value t89652 = t_45982->v; set(P16_45980, NM(1244), t89652, SITE(57198)); t89652; });
(void)({ const Value t89653 = G.FIRE_5883; ({ const Value t89654[] = {Value(function(w6341, "", 2, {P16_45980, Value(reinterpret_cast<uint64_t>(t_45982), 0)}, 2))}; invoke(t89653, NM(21), SITE(57199), t89654, uint32_t(1)); }); });
(void)({ const Value t89655 = get(P16_45980, NM(2196), SITE(57200)); ({ const Value t89656[] = {listed({add(t_45982->v, Value(0.7)), TX(1130), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t89655, NM(2), SITE(57201), t89656, uint32_t(1)); }); });
(void)(t_45982->v = add(t_45982->v, Value(5.6)));
}
} else {
{
(void)({ const Value t89657 = get(P16_45980, NM(2196), SITE(57202)); ({ const Value t89658[] = {listed({add(t_45982->v, Value(0.9)), TX(4460), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t89657, NM(2), SITE(57203), t89658, uint32_t(1)); }); });
(void)(t_45982->v = add(t_45982->v, Value(2.2)));
}
}
(void)({ const double t89659 = Jmax(num(t_45982->v), 8.4); set(P16_45980, NM(76), Value(t89659), SITE(57204)); t89659; });
return P16_45980;
}
// rebuild 180007
Value f6382() { Globals& G = *now_; 
(void)eraseAt(get(G.S36_6058, NM(163), SITE(57640)), get(G.S36_6058, NM(148), SITE(57641)));
(void)({ const Value t90152 = G.store4_4797; ({ const Value t90153[] = {TX(4828), get(G.S36_6058, NM(163), SITE(57642))}; invoke(t90152, NM(206), SITE(57643), t90153, uint32_t(2)); }); });
(void)({ Value t90156 = G.S36_6058; ({ const Value t90155 = ({ const Value t90154 = global(NM(580), SITE(57644)); invoke(t90154, NM(581), SITE(57645), nullptr, uint32_t(0)); }); set(t90156, NM(2396), t90155, SITE(57646)); t90155; }); });
(void)({ const Value t90157 = G.host3_6039; ({ const Value t90158[] = {TX(3278)}; invoke(t90157, NM(2389), SITE(57647), t90158, uint32_t(1)); }); });
return undefined;
}
// function 181926
Value w6421(const Call& c) { (void)c;   const Value k_46295 = c.fn->held_()[0];  Value q2_46300 = c[0]; 
return Value(equal(element(q2_46300, 0.0), k_46295));
}
// small 29
Value w6484(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_223;
}
// channels 525
Value w6536(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46603 = c[0]; 
return ({ const Value t92449 = ({ const Value t92448[] = {car3_46603}; call(G.metric_56, undefined, t92448, uint32_t(1)); }); ({ const Value t92450[] = {Value(function(w6537, "", 1, {}, 2))}; invoke(t92449, NM(16), SITE(60167), t92450, uint32_t(1)); }); });
}
// suits 700
Value w6562(const Call& c) { Globals& G = *now_; (void)c;     Value car3_46686 = c[0]; 
Value id_46687 = glue({get(G.U_21, NM(153), SITE(60349)), ({ const Value t92620 = G.U_21; ({ const Value t92621[] = {TX(5134)}; invoke(t92620, NM(65), SITE(60350), t92621, uint32_t(1)); }); }), ({ const Value t92622 = G.U_21; ({ const Value t92623[] = {TX(5050)}; invoke(t92622, NM(65), SITE(60351), t92623, uint32_t(1)); }); }), ({ const Value t92627 = ({ Value t92625; t92625 = ({ const Value t92626 = get(car3_46686, NM(2197), SITE(60352)); if (t92626.none()) goto L92624; get(t92626, NM(2131), SITE(60353)); }); L92624: t92625; }); truthy(t92627) ? t92627 : Value(0.0); })});
if ((equal(({ Value t92629; t92629 = ({ const Value t92630 = G.fit_78; if (t92630.none()) goto L92628; get(t92630, NM(1075), SITE(60354)); }); L92628: t92629; }), car3_46686) && equal(get(G.fit_78, NM(50), SITE(60355)), id_46687))) {
return get(G.fit_78, NM(198), SITE(60356));
}
Value all6_46688 = ({ const Value t92631[] = {car3_46686}; call(G.byKey_81, undefined, t92631, uint32_t(1)); }); Value air_46689 = ({ const bool t92632 = !equal(get(car3_46686, NM(2101), SITE(60357)), TX(1220)); !t92632 ? Value(t92632) : TX(4987); }); Value heat_46690 = (truthy(get(all6_46688, NM(2542), SITE(60358))) ? TX(5163) : TX(5159)); Value L3_46691 = listed({heat_46690, ({ const Value t92633 = air_46689; truthy(t92633) ? t92633 : (truthy(get(all6_46688, NM(2543), SITE(60359))) ? TX(5161) : TX(5159)); })});
if (({ Value t92634 = element(L3_46691, 0.0); equal(t92634, element(L3_46691, 1.0)); })) {
(void)({ const Value t92635 = TX(2798); put(L3_46691, Value(1.0), t92635); t92635; });
}
(void)(G.fit_78 = made(SHAPE(1134), {car3_46686, id_46687, ({ const Value t92640 = ({ const Value t92638 = ({ const Value t92636 = L3_46691; ({ const Value t92637[] = {Value(function(w6563, "", 1, {all6_46688}, 2))}; invoke(t92636, NM(16), SITE(60360), t92637, uint32_t(1)); }); }); ({ const Value t92639[] = {global(NM(536), SITE(60361))}; invoke(t92638, NM(53), SITE(60362), t92639, uint32_t(1)); }); }); ({ const Value t92641[] = {Value(function(w6564, "", 1, {}, 2))}; invoke(t92640, NM(16), SITE(60363), t92641, uint32_t(1)); }); })}));
return get(G.fit_78, NM(198), SITE(60364));
}
// function 869
Value w6591(const Call& c) { (void)c;   const Value n3_46806 = c.fn->held_()[0]; const Value x_46796 = c.fn->held_()[1];  Value a2_46808 = c[0]; Value q2_46809 = c[1]; 
return add(a2_46808, ((less(q2_46809, TX(10), 3) && less(q2_46809, TX(14), 2)) ? n3_46806 : get(({ const Value t92888 = x_46796; ({ const Value t92889[] = {q2_46809}; invoke(t92888, NM(28), SITE(60523), t92889, uint32_t(1)); }); }), NM(29), SITE(60524))));
}
// function 921
Value w6606(const Call& c) { Globals& G = *now_; (void)c;     Value a2_46850 = c[0]; Value b_46851 = c[1]; 
return Value(({ Value t92997 = ({ const Value t92993 = G.GROUPED_110; ({ const Value t92994[] = {a2_46850}; invoke(t92993, NM(388), SITE(60613), t92994, uint32_t(1)); }); }); (num(t92997) - num(({ const Value t92995 = G.GROUPED_110; ({ const Value t92996[] = {b_46851}; invoke(t92995, NM(388), SITE(60614), t92996, uint32_t(1)); }); }))); }));
}
// wide4 1477
double f6688(Value s2_47306, Value st4_47289, Value r_47282, Value fit4_47294, double H6_47300) { 
Value e_47307 = ({ const Value t93817 = get(st4_47289, NM(4), SITE(61389)); !t93817.none() ? t93817 : Value(0.6); }); Value g_47308 = ({ const Value t93818 = get(st4_47289, NM(335), SITE(61390)); !t93818.none() ? t93818 : Value(0.24); });
Value w_47309 = Value((-num(g_47308)));
for (Walk t93819(s2_47306); t93819.next();) { Value c2_47310 = t93819.now();
(void)(w_47309 = ({ Value t93821 = w_47309; add(t93821, add(((equal(c2_47310, TX(4681)) && less(({ const Value t93820 = get(st4_47289, NM(165), SITE(61391)); !t93820.none() ? t93820 : Value(1.0); }), Value(0.5), 1)) ? Value((num(e_47307) * 0.62)) : e_47307), g_47308)); }));
}
return ({ double t93824 = (num(r_47282) * num(fit4_47294)); Jmin(t93824, (num(({ Value t93823 = w_47309; add(t93823, ({ const Value t93822 = get(st4_47289, NM(160), SITE(61392)); !t93822.none() ? t93822 : Value(0.14); })); })) * H6_47300)); });
}
// function 1510
Value w6694(const Call& c) { (void)c;   const double room8_47344 = num(c.fn->held_()[0]); const Value top3_47339 = c.fn->held_()[1]; const double h4_47343 = num(c.fn->held_()[2]);  Value e_47346 = c[0]; 
return Value(((room8_47344 / (num(top3_47339) / num(e_47346))) > (2.25 * h4_47343)));
}
// function 2192
Value w6742(const Call& c) { (void)c;   const Value clk2_47228 = c.fn->held_()[0]; const Value p_47637 = c.fn->held_()[1]; const Value W9_47640 = c.fn->held_()[2];  const Value t94848 = listOf(c[0]); Value X_47649 = element(t94848, 0.0); Value y_47650 = element(t94848, 1.0); Value n3_47651 = element(t94848, 2.0); Value i_47652 = c[1]; 
{ double k_47653 = 0.0;
for (; (k_47653 <= 4.0); (k_47653 = (k_47653 + 1.0))) {
{
Value w_47654 = ({ const Value t94850[] = {Value(((-56.0) + (k_47653 * 28.0)))}; call(clk2_47228, undefined, t94850, uint32_t(1)); }); double c2_47655 = std::cos(num(w_47654)); double s2_47656 = std::sin(num(w_47654));
(void)({ const Value t94851 = p_47637; ({ const Value t94852[] = {((equal(i_47652, Value(1.0)) ? (k_47653 == 4.0) : (k_47653 == 0.0)) ? TX(5541) : W9_47640), Value((truthy(Jmod(k_47653, 2.0)) ? 1.0 : 2.0)), add(X_47649, Value((c2_47655 * 21.0))), add(add(y_47650, Value(8.0)), Value((s2_47656 * 21.0))), add(X_47649, Value((c2_47655 * 14.5))), add(add(y_47650, Value(8.0)), Value((s2_47656 * 14.5)))}; invoke(t94851, NM(49), SITE(61986), t94852, uint32_t(6)); }); });
}
} }
(void)({ const Value t94853 = p_47637; ({ const Value t94854[] = {n3_47651, X_47649, add(y_47650, Value(19.0)), Value(7.4), W9_47640, made(SHAPE(144), {Value(5.4)})}; invoke(t94853, NM(118), SITE(61987), t94854, uint32_t(6)); }); });
return undefined;
}
// function 3271
Value w6835(const Call& c) { (void)c;   const Value clk2_47228 = c.fn->held_()[0]; const Value p_48320 = c.fn->held_()[1]; const Value W9_48323 = c.fn->held_()[2]; const Value st4_48324 = c.fn->held_()[3];  const Value t96496 = listOf(c[0]); Value X_48327 = element(t96496, 0.0); Value y_48328 = element(t96496, 1.0); Value a2_48329 = element(t96496, 2.0); Value b_48330 = element(t96496, 3.0); Value i_48331 = c[1]; 
{ double k_48332 = 0.0;
for (; (k_48332 <= 4.0); (k_48332 = (k_48332 + 1.0))) {
{
Value w_48333 = ({ const Value t96498[] = {Value(((-56.0) + (k_48332 * 28.0)))}; call(clk2_47228, undefined, t96498, uint32_t(1)); }); double c2_48334 = std::cos(num(w_48333)); double s2_48335 = std::sin(num(w_48333));
(void)({ const Value t96499 = p_48320; ({ const Value t96500[] = {W9_48323, Value((truthy(Jmod(k_48332, 2.0)) ? 1.0 : 2.2)), add(X_48327, Value((c2_48334 * 22.0))), add(y_48328, Value((s2_48335 * 22.0))), add(X_48327, Value((c2_48334 * 17.0))), add(y_48328, Value((s2_48335 * 17.0)))}; invoke(t96499, NM(49), SITE(62936), t96500, uint32_t(6)); }); });
}
} }
(void)({ const Value t96501 = p_48320; ({ const Value t96502[] = {a2_48329, Value((num(X_48327) - 15.0)), Value((num(y_48328) - 3.0)), Value(6.4), W9_48323, st4_48324}; invoke(t96501, NM(2584), SITE(62937), t96502, uint32_t(6)); }); });
(void)({ const Value t96503 = p_48320; ({ const Value t96504[] = {b_48330, add(X_48327, Value(15.0)), Value((num(y_48328) - 3.0)), Value(6.4), W9_48323, st4_48324}; invoke(t96503, NM(2584), SITE(62938), t96504, uint32_t(6)); }); });
(void)({ const Value t96505 = p_48320; ({ const Value t96506[] = {element(listed({TX(5239), TX(5240), TX(3921)}), i_48331), X_48327, add(y_48328, Value(13.0)), Value(5.8), TX(5815), made(SHAPE(1169), {Value(26.0)})}; invoke(t96505, NM(118), SITE(62939), t96506, uint32_t(6)); }); });
return undefined;
}
// mix 4168
Value w6873(const Call& c) { (void)c;     Value a2_48546 = c[0]; Value b_48547 = c[1]; Value f3_48548 = c[2]; 
return add(a2_48546, Value(((num(b_48547) - num(a2_48546)) * num(f3_48548))));
}
// small 4736
Value w6930(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_48959 = c[0]; Value py2_48960 = c[1]; Value r_48961 = c[2]; Value a0_48962 = c[3]; Value a1_48963 = c[4]; Value t97670 = c[5]; if (t97670.undef()) t97670 = Value(object()); Value o_48964 = t97670; 
Value n3_48965 = ({ const Value t97671 = get(o_48964, NM(153), SITE(63695)); truthy(t97671) ? t97671 : Value(4.0); });
(void)({ const Value t97672 = self; ({ const Value t97673[] = {px3_48959, py2_48960, r_48961, ({ const Value t97674 = get(o_48964, NM(233), SITE(63696)); truthy(t97674) ? t97674 : TX(5267); })}; invoke(t97672, NM(267), SITE(63697), t97673, uint32_t(4)); }); });
(void)({ const Value t97675 = self; ({ Arr* t97676 = array(4); t97676->push(px3_48959); t97676->push(py2_48960); t97676->push(Value((num(r_48961) - num(({ const Value t97677 = get(o_48964, NM(2588), SITE(63698)); truthy(t97677) ? t97677 : Value(1.6); }))))); spread(t97676, ({ const Value t97678 = get(o_48964, NM(804), SITE(63699)); truthy(t97678) ? t97678 : listed({TX(5288), TX(5276)}); })); const Value t97676r = invoke(t97675, NM(841), SITE(63700), t97676->a, uint32_t(t97676->n)); keep(t97676); t97676r; }); });
{ double i_48966 = 0.0;
for (; less(Value(i_48966), n3_48965, 2); (i_48966 = (i_48966 + 1.0))) {
{
Value a2_48967 = ({ const Value t97680[] = {({ const Value t97681[] = {a0_48962, a1_48963, Value((i_48966 / num(n3_48965)))}; call(G.mix_130, undefined, t97681, uint32_t(3)); })}; call(G.clk_129, undefined, t97680, uint32_t(1)); }); double c2_48968 = std::cos(num(a2_48967)); double s2_48969 = std::sin(num(a2_48967)); double R5_48970 = ({ double t97683 = (num(r_48961) - num(({ const Value t97682 = get(o_48964, NM(2588), SITE(63701)); truthy(t97682) ? t97682 : Value(1.6); }))); (t97683 - (num(r_48961) * 0.07)); });
(void)({ const Value t97684 = self; ({ const Value t97685[] = {(truthy(({ const Value t97689 = get(o_48964, NM(97), SITE(63704)); !truthy(t97689) ? t97689 : Value(({ double t97688 = i_48966; (t97688 >= (num(n3_48965) - num(({ const Value t97687 = get(o_48964, NM(2608), SITE(63705)); !t97687.none() ? t97687 : Value(1.0); })))); })); })) ? get(o_48964, NM(97), SITE(63702)) : ({ const Value t97686 = get(o_48964, NM(274), SITE(63703)); truthy(t97686) ? t97686 : TX(5888); })), Value((truthy(Jmod(i_48966, 2.0)) ? (num(r_48961) * 0.035) : (num(r_48961) * 0.06))), add(px3_48959, Value((c2_48968 * R5_48970))), add(py2_48960, Value((s2_48969 * R5_48970))), add(px3_48959, Value(((c2_48968 * R5_48970) * 0.8))), add(py2_48960, Value(((s2_48969 * R5_48970) * 0.8)))}; invoke(t97684, NM(49), SITE(63706), t97685, uint32_t(6)); }); });
}
} }
if (truthy(get(o_48964, NM(65), SITE(63707)))) {
(void)({ const Value t97690 = self; ({ const Value t97691[] = {get(o_48964, NM(65), SITE(63708)), px3_48959, add(py2_48960, Value((num(r_48961) * num(({ const Value t97692 = get(o_48964, NM(611), SITE(63709)); truthy(t97692) ? t97692 : Value(0.52); }))))), ({ const Value t97693 = get(o_48964, NM(2589), SITE(63710)); truthy(t97693) ? t97693 : Value((num(r_48961) * 0.34)); }), ({ const Value t97695 = ({ const Value t97694 = get(o_48964, NM(1555), SITE(63711)); truthy(t97694) ? t97694 : get(o_48964, NM(274), SITE(63712)); }); truthy(t97695) ? t97695 : TX(5272); }), made(SHAPE(144), {Value(6.6)})}; invoke(t97690, NM(118), SITE(63713), t97691, uint32_t(6)); }); });
}
return undefined;
}
// back 4948
Value w6972(const Call& c) { Globals& G = *now_; (void)c;     Value p_49120 = c[0]; Value S37_49121 = c[1]; 
Value x_49122 = get(p_49120, NM(7), SITE(63888));
(void)({ const Value t97974 = p_49120; ({ const Value t97975[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t97976 = p_49120; ({ const Value t97977[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5276), TX(5918), TX(5268), TX(5352)}; invoke(t97976, NM(622), SITE(63889), t97977, uint32_t(8)); }); })}; invoke(t97974, NM(84), SITE(63890), t97975, uint32_t(6)); }); });
(void)({ const Value t97978 = p_49120; ({ const Value t97979[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t97980 = p_49120; ({ const Value t97981[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(500), TX(5919), TX(5434)}; invoke(t97980, NM(622), SITE(63891), t97981, uint32_t(7)); }); }), TX(5268)}; invoke(t97978, NM(84), SITE(63892), t97979, uint32_t(7)); }); });
(void)({ const Value t97982 = p_49120; ({ const Value t97983[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t97982, NM(2596), SITE(63893), t97983, uint32_t(4)); }); });
(void)({ const Value t97984 = p_49120; ({ const Value t97985[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t97984, NM(2596), SITE(63894), t97985, uint32_t(4)); }); });
(void)({ const Value t97986 = p_49120; ({ const Value t97987[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t97988 = p_49120; ({ const Value t97989[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t97988, NM(605), SITE(63895), t97989, uint32_t(3)); }); })}; invoke(t97986, NM(267), SITE(63896), t97987, uint32_t(4)); }); });
(void)({ const Value t97990 = p_49120; ({ const Value t97991[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1794)}; invoke(t97990, NM(48), SITE(63897), t97991, uint32_t(5)); }); });
(void)({ const Value t97992 = p_49120; ({ const Value t97993[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5539)}; invoke(t97992, NM(267), SITE(63898), t97993, uint32_t(4)); }); });
(void)({ const Value t97994 = p_49120; ({ const Value t97995[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5920)}; invoke(t97994, NM(267), SITE(63899), t97995, uint32_t(4)); }); });
(void)({ const Value t97996 = p_49120; ({ const Value t97997[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5921), ({ const Value t97998 = p_49120; ({ const Value t97999[] = {S37_49121, Value(0.0)}; invoke(t97998, NM(1428), SITE(63900), t97999, uint32_t(2)); }); }), ({ const Value t98000 = p_49120; ({ const Value t98001[] = {S37_49121, get(S37_49121, NM(256), SITE(63901))}; invoke(t98000, NM(1428), SITE(63902), t98001, uint32_t(2)); }); })}; invoke(t97996, NM(48), SITE(63903), t97997, uint32_t(7)); }); });
(void)({ const Value t98002 = p_49120; ({ const Value t98003[] = {S37_49121, Value(62.0), made(SHAPE(1207), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(309), TX(309), TX(5922)}), TX(5439)})}; invoke(t98002, NM(2585), SITE(63904), t98003, uint32_t(3)); }); });
(void)({ const Value t98004 = p_49120; ({ const Value t98005[] = {S37_49121, get(S37_49121, NM(24), SITE(63905)), get(S37_49121, NM(256), SITE(63906)), Value(65.0), Value(5.0), TX(5439)}; invoke(t98004, NM(1050), SITE(63907), t98005, uint32_t(6)); }); });
(void)({ const Value t98006 = p_49120; ({ const Value t98007[] = {S37_49121, Value(41.0), Value(16.5), TX(400), made(SHAPE(1166), {({ Obj* t98008 = object(3); copyInto(t98008, G.BOLD_162); t98008->put(NM(4), Value(0.56)); t98008->put(NM(160), Value(0.19)); Value{t98008}; }), TX(5923)})}; invoke(t98006, NM(2586), SITE(63908), t98007, uint32_t(5)); }); });
(void)({ const Value t98009 = p_49120; ({ const Value t98010[] = {add(TX(5529), get(S37_49121, NM(2587), SITE(63909))), Value(0.0), Value(29.0), Value(8.0), TX(5888), made(SHAPE(1208), {TX(5727), Value(700.0)})}; invoke(t98009, NM(118), SITE(63910), t98010, uint32_t(6)); }); });
(void)({ const Value t98011 = p_49120; ({ const Value t98012[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t98013 = p_49120; ({ const Value t98014[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t98013, NM(1760), SITE(63911), t98014, uint32_t(3)); }); }), TX(5268)}; invoke(t98011, NM(312), SITE(63912), t98012, uint32_t(4)); }); });
(void)({ const Value t98015 = p_49120; ({ const Value t98016[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5276), TX(494)}; invoke(t98015, NM(304), SITE(63913), t98016, uint32_t(7)); }); });
(void)({ const Value t98017 = p_49120; ({ const Value t98018[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5276), TX(494)}; invoke(t98017, NM(304), SITE(63914), t98018, uint32_t(7)); }); });
return undefined;
}
// live 5492
Value w7009(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_49323 = c[0]; Value S37_49324 = c[1]; Value D10_49325 = c[2]; Value v_49326 = c[3]; 
Value f3_49327 = ({ const Value t98846[] = {Value(({ Value t98847 = get(v_49326, NM(0), SITE(64430)); (num(t98847) / num(get(S37_49324, NM(256), SITE(64431)))); }))}; call(G.clamp2_128, undefined, t98846, uint32_t(1)); }); double R5_49328 = ({ Value t98848 = get(S37_49324, NM(24), SITE(64432)); (num(t98848) / num(get(S37_49324, NM(256), SITE(64433)))); }); Value t_49329 = get(v_49326, NM(160), SITE(64434));
(void)({ const Value t98849 = self; ({ const Value t98850[] = {p_49323, Value(0.0), Value(Jmin(num(f3_49327), R5_49328)), (truthy(get(v_49326, NM(97), SITE(64435))) ? TX(6098) : TX(400))}; invoke(t98849, NM(694), SITE(64436), t98850, uint32_t(4)); }); });
if (less(f3_49327, Value(R5_49328), 1)) {
(void)({ const Value t98851 = self; ({ const Value t98852[] = {p_49323, Value(R5_49328), f3_49327, TX(6099)}; invoke(t98851, NM(694), SITE(64437), t98852, uint32_t(4)); }); });
}
(void)({ const Value t98853[] = {p_49323, get(v_49326, NM(1048), SITE(64438)), Value(17.0), Value(14.0), Value(50.0), TX(400), Value(74.0), made(SHAPE(1223), {TX(9), Value(700.0), Value(1.0)})}; call(G.num2_165, undefined, t98853, uint32_t(8)); });
(void)({ const Value t98854 = p_49323; ({ const Value t98855[] = {get(v_49326, NM(2592), SITE(64439)), Value(27.0), Value(28.0), Value(9.5), TX(6095), made(SHAPE(1224), {TX(13), Value(1.0), Value(27.0)})}; invoke(t98854, NM(39), SITE(64440), t98855, uint32_t(6)); }); });
if (!truthy(get(p_49323, NM(1800), SITE(64441)))) {
(void)({ const Value t98856 = p_49323; ({ const Value t98857[] = {Value(58.0), Value((-11.0)), Value(44.0), Value(47.0), Value(4.0), ({ const Value t98858 = v_49326; ({ const Value t98859[] = {TX(6100), TX(6101)}; invoke(t98858, NM(274), SITE(64442), t98859, uint32_t(2)); }); })}; invoke(t98856, NM(84), SITE(64443), t98857, uint32_t(6)); }); });
}
(void)({ const Value t98860 = p_49323; ({ const Value t98861[] = {get(v_49326, NM(38), SITE(64444)), Value(80.0), Value(13.5), Value(42.0), TX(400), made(SHAPE(1225), {Value(700.0), Value(1.0), Value(38.0)})}; invoke(t98860, NM(39), SITE(64445), t98861, uint32_t(6)); }); });
Value s2_49330 = ({ const Value t98862[] = {Value((std::fabs(num(({ const Value t98863 = get(t_49329, NM(2074), SITE(64446)); truthy(t98863) ? t98863 : Value(0.0); }))) / 0.3))}; call(G.clamp2_128, undefined, t98862, uint32_t(1)); });
(void)({ const Value t98864 = p_49323; ({ const Value t98865[] = {Value((-74.0)), Value(49.0), Value((68.0 * (1.0 - num(s2_49330)))), Value(7.0), (less(s2_49330, Value(0.66), 1) ? TX(6099) : (less(s2_49330, Value(0.4), 1) ? TX(6102) : TX(6103)))}; invoke(t98864, NM(250), SITE(64447), t98865, uint32_t(5)); }); });
(void)({ const Value t98866 = p_49323; ({ const Value t98867[] = {Value(32.0), Value(49.0), Value((72.0 * num(({ const Value t98868[] = {({ const Value t98869 = get(t_49329, NM(726), SITE(64448)); truthy(t98869) ? t98869 : Value(0.0); })}; call(G.clamp2_128, undefined, t98868, uint32_t(1)); })))), Value(7.0), TX(6104)}; invoke(t98866, NM(250), SITE(64449), t98867, uint32_t(5)); }); });
(void)({ const Value t98870 = p_49323; ({ const Value t98871[] = {Value(0.0), Value((-77.5)), Value(4.6), TX(400), get(v_49326, NM(277), SITE(64450)), TX(5949)}; invoke(t98870, NM(292), SITE(64451), t98871, uint32_t(6)); }); });
for (Walk t98872(listed({listed({Value((-129.0)), Value((-34.0)), TX(6090), Value(equal(get(v_49326, NM(38), SITE(64452)), TX(18)))}), listed({Value((-129.0)), Value((-8.0)), TX(6102), get(t_49329, NM(2613), SITE(64453))}), listed({Value((-129.0)), Value(18.0), TX(6102), get(t_49329, NM(1726), SITE(64454))}), listed({Value(129.0), Value((-34.0)), TX(6089), Value(less(get(t_49329, NM(2543), SITE(64455)), Value(0.7), 0))}), listed({Value(129.0), Value((-8.0)), TX(6089), Value(less(get(t_49329, NM(2542), SITE(64456)), Value(108.0), 1))}), listed({Value(129.0), Value(18.0), TX(6102), Value(less(get(t_49329, NM(2449), SITE(64457)), Value(1.5), 0))})})); t98872.next();) { const Value t98873 = listOf(t98872.now()); Value px3_49331 = element(t98873, 0.0); Value py2_49332 = element(t98873, 1.0); Value c2_49333 = element(t98873, 2.0); Value on13_49334 = element(t98873, 3.0);
(void)({ const Value t98874 = p_49323; ({ const Value t98875[] = {px3_49331, py2_49332, Value(5.0), (truthy(({ const Value t98877 = get(v_49326, NM(81), SITE(64458)); !truthy(t98877) ? t98877 : ({ const Value t98876 = on13_49334; truthy(t98876) ? t98876 : get(v_49326, NM(88), SITE(64459)); }); })) ? c2_49333 : TX(6105))}; invoke(t98874, NM(267), SITE(64460), t98875, uint32_t(4)); }); });
}
return undefined;
}
// function 6283
Value w7081(const Call& c) { (void)c;   const Value p_49679 = c.fn->held_()[0]; const Value f3_49683 = c.fn->held_()[1]; const Value v_49682 = c.fn->held_()[2];  Value i_49686 = c[0]; Value q2_49687 = c[1]; 
return ({ const Value t100003 = p_49679; ({ const Value t100004[] = {Value(104.0), Value((80.0 - (num(i_49686) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t100005 = less(q2_49687, f3_49683, 0); t100005 ? Value(t100005) : get(v_49682, NM(88), SITE(65173)); })) ? TX(6303) : TX(6300))}; invoke(t100003, NM(250), SITE(65174), t100004, uint32_t(5)); }); });
}
// lit 7000
Value w7157(const Call& c) { (void)c;   const bool on13_50019 = truthy(c.fn->held_()[0]); const bool test_50032 = truthy(c.fn->held_()[1]); const double rpm_50033 = num(c.fn->held_()[2]);  Value f3_50063 = c[0]; 
return Value((on13_50019 && (test_50032 || less(Value(rpm_50033), f3_50063, 3))));
}
// of3 7847
Value f7251(Value l2_50471, Value D10_50465) { 
return listed({({ const Value t101829 = global(NM(14), SITE(66811)); ({ Arr* t101830 = array(2); t101830->push(Value(({ Value t101831 = get(D10_50465, NM(7), SITE(66812)); (num(t101831) - num(get(D10_50465, NM(165), SITE(66813)))); }))); spread(t101830, ({ const Value t101832 = l2_50471; ({ const Value t101833[] = {Value(function(w7252, "", 1, {}, 2))}; invoke(t101832, NM(16), SITE(66814), t101833, uint32_t(1)); }); })); const Value t101830r = invoke(t101829, NM(257), SITE(66815), t101830->a, uint32_t(t101830->n)); keep(t101830); t101830r; }); }), ({ const Value t101834 = global(NM(14), SITE(66816)); ({ Arr* t101835 = array(2); t101835->push(({ Value t101836 = get(D10_50465, NM(7), SITE(66817)); add(t101836, get(D10_50465, NM(165), SITE(66818))); })); spread(t101835, ({ const Value t101837 = l2_50471; ({ const Value t101838[] = {Value(function(w7253, "", 1, {}, 2))}; invoke(t101837, NM(16), SITE(66819), t101838, uint32_t(1)); }); })); const Value t101835r = invoke(t101834, NM(256), SITE(66820), t101835->a, uint32_t(t101835->n)); keep(t101835); t101835r; }); })});
}
// angle 7968
Value w7276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_50555 = c[0]; Value v_50556 = c[1]; 
double e_50557 = (({ Value t101996 = get(c2_50555, NM(613), SITE(67006)); (num(t101996) - num(get(c2_50555, NM(612), SITE(67007)))); }) * 0.014);
(void)(v_50556 = ({ const Value t101997[] = {v_50556, Value((num(get(c2_50555, NM(612), SITE(67008))) - e_50557)), add(get(c2_50555, NM(613), SITE(67009)), Value(e_50557))}; call(G.clamp3_180, undefined, t101997, uint32_t(3)); }));
if (truthy(get(c2_50555, NM(366), SITE(67010)))) {
{
Value b_50558 = get(c2_50555, NM(366), SITE(67011));
{ double i_50559 = 1.0;
for (; ({ double t101999 = i_50559; less(Value(t101999), lengthOf(b_50558, SITE(67012)), 0); }); (i_50559 = (i_50559 + 1.0))) {
if ((({ Value t102000 = v_50556; less(t102000, element(element(b_50558, i_50559), 0.0), 2); }) || ({ double t102001 = i_50559; (t102001 == (num(lengthOf(b_50558, SITE(67013))) - 1.0)); }))) {
return ({ const Value t102002[] = {({ const Value t102003[] = {element(element(b_50558, (i_50559 - 1.0)), 1.0), element(element(b_50558, i_50559), 1.0), Value(({ double t102006 = ({ Value t102004 = v_50556; (num(t102004) - num(element(element(b_50558, (i_50559 - 1.0)), 0.0))); }); (t102006 / ({ Value t102005 = element(element(b_50558, i_50559), 0.0); (num(t102005) - num(element(element(b_50558, (i_50559 - 1.0)), 0.0))); })); }))}; call(G.mix2_181, undefined, t102003, uint32_t(3)); })}; call(G.rad_182, undefined, t102002, uint32_t(1)); });
}
} }
}
}
return ({ const Value t102007[] = {({ const Value t102008[] = {element(get(c2_50555, NM(134), SITE(67014)), 0.0), element(get(c2_50555, NM(134), SITE(67015)), 1.0), Value(({ double t102011 = ({ Value t102009 = v_50556; (num(t102009) - num(get(c2_50555, NM(612), SITE(67016)))); }); (t102011 / ({ Value t102010 = get(c2_50555, NM(613), SITE(67017)); (num(t102010) - num(get(c2_50555, NM(612), SITE(67018)))); })); }))}; call(G.mix2_181, undefined, t102008, uint32_t(3)); })}; call(G.rad_182, undefined, t102007, uint32_t(1)); });
}
// mixed 7985
Value f7278(Value day17_50570, Value night11_50571, Value tone3_50561, Value glow4_50562) { Globals& G = *now_; 
Value q2_50572 = ({ const Value t102128[] = {({ const Value t102129[] = {day17_50570}; call(G.rgb_184, undefined, t102129, uint32_t(1)); })}; call(tone3_50561, undefined, t102128, uint32_t(1)); });
if ((!truthy(night11_50571) || less(glow4_50562, Value(0.02), 0))) {
return q2_50572;
}
Value n3_50573 = ({ const Value t102130[] = {night11_50571}; call(G.rgb_184, undefined, t102130, uint32_t(1)); });
return ({ const Value t102131 = q2_50572; ({ const Value t102132[] = {Value(function(w7279, "", 2, {n3_50573, glow4_50562}, 2))}; invoke(t102131, NM(16), SITE(67148), t102132, uint32_t(1)); }); });
}
// function 8502
Value w7338(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_50879 = c[0]; 
return ({ const Value t102888 = self; ({ const Value t102889[] = {TX(6550), v_50879}; invoke(t102888, NM(2115), SITE(67860), t102889, uint32_t(2)); }); });
}
// in 9715
Value w7469(const Call& c) { (void)c;     Value p_51549 = c[0]; 
return ({ const Value t104292 = Value((num(p_51549) * 58.2)); ({ const Value t104293[] = {Value(1.0)}; invoke(t104292, NM(201), SITE(68988), t104293, uint32_t(1)); }); });
}
// wideOf 9769
Value w7485(const Call& c) { Globals& G = *now_; (void)c;     Value t_51577 = c[0]; 
Value k_51578 = ({ const Value t104323 = ({ Value t104322 = G.EM_368; element(t104322, ({ const Value t104321[] = {t_51577}; call(G.script_366, undefined, t104321, uint32_t(1)); })); }); truthy(t104323) ? t104323 : Value(0.54); });
Value n3_51579 = Value(0.0);
{ double i_51580 = 0.0;
for (; ({ double t104325 = i_51580; less(Value(t104325), lengthOf(t_51577, SITE(68998)), 0); }); (i_51580 = (i_51580 + 1.0))) {
if (!truthy(({ const Value t104326[] = {({ const Value t104327 = t_51577; ({ const Value t104328[] = {Value(i_51580)}; invoke(t104327, NM(178), SITE(68999), t104328, uint32_t(1)); }); })}; call(G.mark_365, undefined, t104326, uint32_t(1)); }))) {
(void)(n3_51579 = ({ Value t104331 = n3_51579; add(t104331, (less(({ const Value t104329 = t_51577; ({ const Value t104330[] = {Value(i_51580)}; invoke(t104329, NM(178), SITE(69000), t104330, uint32_t(1)); }); }), Value(768.0), 0) ? Value(0.54) : k_51578)); }));
}
} }
return n3_51579;
}
// fitOf 9775
Value w7486(const Call& c) { Globals& G = *now_; (void)c;     Value t_51581 = c[0]; Value w_51582 = c[1]; Value h4_51583 = c[2]; 
return Value(({ double t104336 = (num(h4_51583) * num(({ const Value t104334 = ({ Value t104333 = G.BIG2_367; element(t104333, ({ const Value t104332[] = {t_51581}; call(G.script_366, undefined, t104332, uint32_t(1)); })); }); truthy(t104334) ? t104334 : Value(1.0); }))); Jmin(t104336, (num(w_51582) / Jmax(0.5, num(({ const Value t104335[] = {t_51581}; call(G.wideOf_370, undefined, t104335, uint32_t(1)); }))))); }));
}
// kindAt 13263
Value w7693(const Call& c) { Globals& G = *now_; (void)c;     Value K_52571 = c[0]; Value z_52572 = c[1]; Value g_52573 = c[2]; Value G17_52574 = c[3]; 
Value type_52575 = get(({ const Value t106419 = get(K_52571, NM(157), SITE(70428)); ({ const Value t106420[] = {Value((num(add(g_52573, Value(0.5))) * num(G17_52574)))}; invoke(t106419, NM(126), SITE(70429), t106420, uint32_t(1)); }); }), NM(128), SITE(70430)); Value p_52576 = element(G.PLACES_589, type_52575);
return (truthy(({ const Value t106425 = p_52576; !truthy(t106425) ? t106425 : ({ const Value t106423 = element(p_52576, 0.0); ({ const Value t106424[] = {z_52572}; invoke(t106423, NM(311), SITE(70432), t106424, uint32_t(1)); }); }); })) ? ({ Value t106421 = get(K_52571, NM(157), SITE(70431)); Value t106422 = element(p_52576, 0.0); f225(t106421, type_52575, t106422, element(p_52576, 1.0), z_52572, g_52573, G17_52574); }) : null);
}
// brickOf 14025
Value w7760(const Call& c) { Globals& G = *now_; (void)c;     Value i_52964 = c[0]; 
return (truthy(({ const Value t107394 = G.LOWLAND_635; ({ const Value t107395[] = {get(i_52964, NM(409), SITE(71092))}; invoke(t107394, NM(58), SITE(71093), t107395, uint32_t(1)); }); })) ? listed({Value(143.0), Value(74.0), Value(56.0)}) : listed({Value(221.0), Value(211.0), Value(186.0)}));
}
// topAhead 14076
Value w7783(const Call& c) { Globals& G = *now_; (void)c;     Value land2_52999 = c[0]; Value i_53000 = c[1]; 
Value k_53001 = ({ const Value t107480[] = {land2_52999, i_53000}; call(G.kindOf_660, undefined, t107480, uint32_t(2)); });
return (truthy(element(G.SLABS_625, k_53001)) ? Value(function(w7784, "", 0, {k_53001}, 2)) : (equal(k_53001, TX(163)) ? Value(function(w7785, "", 1, {}, 2)) : (equal(k_53001, TX(162)) ? Value(function(w7786, "", 1, {}, 2)) : (equal(k_53001, TX(995)) ? Value(function(w7787, "", 1, {}, 2)) : (equal(k_53001, TX(1899)) ? Value(function(w7788, "", 0, {}, 2)) : (equal(k_53001, TX(161)) ? Value(function(w7789, "", 0, {}, 2)) : (equal(k_53001, TX(167)) ? Value(function(w7790, "", 0, {}, 2)) : (equal(k_53001, TX(157)) ? Value(function(w7791, "", 0, {}, 2)) : (equal(k_53001, TX(166)) ? Value(function(w7792, "", 0, {}, 2)) : null)))))))));
}
// function 14421
Value w7849(const Call& c) { (void)c;     Value __53276 = c[0]; Value e_53277 = c[1]; 
return listed({listed({add(Value((-8.8)), e_53277), Value(3.2)}), listed({add(Value((-8.8)), e_53277), Value(5.2)})});
}
// board10 14482
Value f7860(double y_53324, double h4_53325, Value q2_53326, Value P16_53297, Value K_53294, Value L3_53298) { 
return ({ const Value t108422 = P16_53297; ({ const Value t108423[] = {Value((-3.7)), Value(y_53324), Value(7.4), Value(h4_53325), f7858(q2_53326, K_53294, L3_53298)}; invoke(t108422, NM(84), SITE(71709), t108423, uint32_t(5)); }); });
}
// css_ 15368
Value w7934(const Call& c) { Globals& G = *now_; (void)c;     Value K_53765 = c[0]; Value a2_53766 = c[1]; 
return ({ const Value t109488 = K_53765; ({ const Value t109489[] = {({ const Value t109490[] = {K_53765, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((num(a2_53766) * num(({ const Value t109491 = get(K_53765, NM(198), SITE(72453)); ({ const Value t109492[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t109491, NM(81), SITE(72454), t109492, uint32_t(4)); }); }))))}; call(G.lamp_704, undefined, t109490, uint32_t(3)); })}; invoke(t109488, NM(268), SITE(72455), t109489, uint32_t(1)); }); });
}
// forester 16125
Value w7971(const Call& c) { Globals& G = *now_; (void)c;     Value K_54056 = c[0]; Value q2_54057 = c[1]; Value T5_54058 = c[2]; 
(void)({ const Value t110608 = G.littles2_714; ({ const Value t110609[] = {K_54056, q2_54057, T5_54058}; invoke(t110608, NM(2734), SITE(73318), t110609, uint32_t(3)); }); });
const Value t110610 = K_54056; needObject(t110610); Value c2_54059 = get(t110610, NM(167), SITE(73319)); const Value t110611 = T5_54058; needObject(t110611); Value m3_54060 = get(t110611, NM(270), SITE(73320));
{ double j_54061 = 0.0;
for (; (j_54061 < 4.0); (j_54061 = (j_54061 + 1.0))) {
{
const Value t110616 = listOf(({ const Value t110613 = T5_54058; ({ const Value t110614[] = {({ Value t110615 = add(get(q2_54057, NM(78), SITE(73321)), Value(5.0)); add(t110615, Value((Jmod(j_54061, 3.0) * 0.2))); })}; invoke(t110613, NM(54), SITE(73322), t110614, uint32_t(1)); }); })); Value x_54062 = element(t110616, 0.0); Value y_54063 = element(t110616, 1.0);
(void)({ const Value t110619 = ({ const Value t110617 = T5_54058; ({ const Value t110618[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; invoke(t110617, NM(188), SITE(73323), t110618, uint32_t(1)); }); }); set(c2_54059, NM(185), t110619, SITE(73324)); t110619; });
(void)({ const double t110620 = Jmax(1.4, (0.34 * num(m3_54060))); set(c2_54059, NM(189), Value(t110620), SITE(73325)); t110620; });
(void)({ const Value t110621 = c2_54059; invoke(t110621, NM(186), SITE(73326), nullptr, uint32_t(0)); });
(void)({ const Value t110622 = c2_54059; ({ const Value t110623[] = {x_54062, Value((num(y_54063) - ((0.2 + (j_54061 * 0.34)) * num(m3_54060))))}; invoke(t110622, NM(193), SITE(73327), t110623, uint32_t(2)); }); });
(void)({ const Value t110624 = c2_54059; ({ const Value t110625[] = {add(x_54062, Value((6.0 * num(m3_54060)))), Value((num(y_54063) - ((0.2 + (j_54061 * 0.34)) * num(m3_54060))))}; invoke(t110624, NM(192), SITE(73328), t110625, uint32_t(2)); }); });
(void)({ const Value t110626 = c2_54059; invoke(t110626, NM(190), SITE(73329), nullptr, uint32_t(0)); });
(void)({ const Value t110629 = ({ const Value t110627 = T5_54058; ({ const Value t110628[] = {listed({Value(190.0), Value(152.0), Value(108.0)})}; invoke(t110627, NM(188), SITE(73330), t110628, uint32_t(1)); }); }); set(c2_54059, NM(27), t110629, SITE(73331)); t110629; });
(void)({ const Value t110630 = get(T5_54058, NM(274), SITE(73332)); set(c2_54059, NM(185), t110630, SITE(73333)); t110630; });
(void)({ const double t110631 = 0.6; set(c2_54059, NM(189), Value(t110631), SITE(73334)); t110631; });
(void)({ const Value t110632 = c2_54059; invoke(t110632, NM(186), SITE(73335), nullptr, uint32_t(0)); });
(void)({ const Value t110633 = c2_54059; ({ const Value t110634[] = {x_54062, Value((num(y_54063) - ((0.2 + (j_54061 * 0.34)) * num(m3_54060)))), Value((0.1 * num(m3_54060))), Value((0.17 * num(m3_54060))), Value(0.0), Value(0.0), Value(G.TAU11_695)}; invoke(t110633, NM(187), SITE(73336), t110634, uint32_t(7)); }); });
(void)({ const Value t110635 = c2_54059; invoke(t110635, NM(188), SITE(73337), nullptr, uint32_t(0)); });
(void)({ const Value t110636 = c2_54059; invoke(t110636, NM(190), SITE(73338), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110637 = K_54056; ({ const Value t110638[] = {add(get(q2_54057, NM(78), SITE(73339)), Value(4.2)), get(q2_54057, NM(146), SITE(73340)), made(SHAPE(1314), {TX(6711), TX(6712), Value(1.0), TX(6713), TX(968), Value(1.0)})}; invoke(t110637, NM(164), SITE(73341), t110638, uint32_t(3)); }); });
return undefined;
}
// function 17385
Value w8040(const Call& c) { (void)c;   const double n3_54667 = num(c.fn->held_()[0]);  Value e_54675 = c[0]; 
return listed({listed({Value(((((-n3_54667) * 3.8) - 1.0) - (num(e_54675) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_54667) * 3.8) - 1.0) - (num(e_54675) * 3.4))), Value(1.2)})});
}
// houseboats 17425
Value w8043(const Call& c) { Globals& G = *now_; (void)c;     Value K_54695 = c[0]; Value i_54696 = c[1]; Value T5_54697 = c[2]; 
Value R5_54698 = ({ const Value t112515[] = {K_54695}; call(G.river2_727, undefined, t112515, uint32_t(1)); });
if (!truthy(R5_54698)) {
return undefined;
}
Value y_54699 = ({ const Value t112516 = K_54695; ({ const Value t112517[] = {get(R5_54698, NM(454), SITE(74515)), get(i_54696, NM(146), SITE(74516))}; invoke(t112516, NM(329), SITE(74517), t112517, uint32_t(2)); }); }); double n3_54700 = 4.0;
{ double e_54702 = 0.0;
for (; (e_54702 < n3_54700); (e_54702 = (e_54702 + 1.0))) {
{
Value P17_54703 = ({ Value t112520 = ({ Obj* t112519 = object(2); copyInto(t112519, T5_54697); t112519->put(NM(8), y_54699); Value{t112519}; }); f140(K_54695, t112520, made(SHAPE(1336), {Value(((e_54702 - (n3_54700 / 2.0)) * 15.0)), Value(1.0)})); }); Value q2_54704 = ({ Value t112522 = listed({listed({Value(196.0), Value(188.0), Value(170.0)}), listed({Value(120.0), Value(146.0), Value(152.0)}), listed({Value(176.0), Value(92.0), Value(70.0)}), listed({Value(206.0), Value(204.0), Value(196.0)})}); element(t112522, Jmod(num(({ double t112521 = e_54702; add(Value(t112521), get(i_54696, NM(144), SITE(74518))); })), 4.0)); }); double b_54705 = (0.08 * std::sin(({ double t112523 = (num(get(K_54695, NM(161), SITE(74519))) * 0.7); (t112523 + (e_54702 * 2.0)); })));
(void)({ const Value t112524 = P17_54703; ({ const Value t112525[] = {Value((-6.0)), Value(b_54705), Value(12.4), Value(0.8), listed({Value(72.0), Value(78.0), Value(84.0)})}; invoke(t112524, NM(84), SITE(74520), t112525, uint32_t(5)); }); });
(void)({ const Value t112526 = P17_54703; ({ const Value t112527[] = {Value((-4.6)), Value((0.8 + b_54705)), Value(8.6), Value(2.5), q2_54704}; invoke(t112526, NM(84), SITE(74521), t112527, uint32_t(5)); }); });
(void)({ const Value t112528 = P17_54703; ({ const Value t112529[] = {Value((-5.0)), Value((3.3 + b_54705)), Value(10.6), Value(0.3), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t112528, NM(84), SITE(74522), t112529, uint32_t(5)); }); });
(void)({ const Value t112530 = P17_54703; ({ const Value t112531[] = {Value((-4.0)), Value((1.4 + b_54705)), Value(4.0), Value(1.0), Value(2.0), Value(0.0), Value(1.4), Value(1.2), ({ Value t112532 = get(i_54696, NM(144), SITE(74523)); add(t112532, Value(e_54702)); })}; invoke(t112530, NM(289), SITE(74524), t112531, uint32_t(9)); }); });
(void)({ const Value t112533 = P17_54703; ({ const Value t112534[] = {listed({listed({listed({Value(4.2), Value((0.8 + b_54705))}), listed({Value(4.2), Value((1.8 + b_54705))}), listed({Value(6.2), Value((1.8 + b_54705))}), listed({Value(6.2), Value((0.8 + b_54705))})})}), get(P17_54703, NM(274), SITE(74525)), Value(0.7)}; invoke(t112533, NM(281), SITE(74526), t112534, uint32_t(3)); }); });
if (((less(({ const Value t112535 = T5_54697; ({ const Value t112536[] = {Value(3.0), Value(e_54702)}; invoke(t112535, NM(165), SITE(74527), t112536, uint32_t(2)); }); }), Value(0.5), 0) && less(get(get(K_54695, NM(158), SITE(74528)), NM(142), SITE(74529)), Value(12.0), 1)) && less(get(get(K_54695, NM(198), SITE(74530)), NM(383), SITE(74531)), Value((-3.0)), 1))) {
{
(void)({ const Value t112537 = P17_54703; ({ const Value t112538[] = {Value((-1.0)), Value((3.6 + b_54705)), Value(0.6), Value(1.5), ({ Value t112539 = listed({listed({Value(196.0), Value(78.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)})}); element(t112539, double(i32(e_54702) & i32(1.0))); }), Value(false)}; invoke(t112537, NM(84), SITE(74532), t112538, uint32_t(6)); }); });
(void)({ const Value t112540 = P17_54703; ({ const Value t112541[] = {Value((-0.7)), Value((5.4 + b_54705)), Value(0.25), listed({Value(188.0), Value(152.0), Value(126.0)}), Value(false)}; invoke(t112540, NM(267), SITE(74533), t112541, uint32_t(5)); }); });
}
}
(void)({ const Value t112542[] = {K_54695, P17_54703, Value((-6.0)), Value(6.0), Value(1.6)}; call(G.mirror_490, undefined, t112542, uint32_t(5)); });
}
} }
Value P16_54701 = f140(K_54695, ({ Obj* t112543 = object(2); copyInto(t112543, T5_54697); t112543->put(NM(8), y_54699); Value{t112543}; }), undefined);
(void)({ const Value t112544 = P16_54701; ({ const Value t112545[] = {Value((-36.0)), Value(0.3), Value(72.0), Value(0.4), listed({Value(146.0), Value(126.0), Value(98.0)})}; invoke(t112544, NM(84), SITE(74534), t112545, uint32_t(5)); }); });
return undefined;
}
// port 17820
Value w8071(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54910 = c[0]; Value X_54911 = c[1]; 
return Value((335.0 + (50.0 * num(({ const Value t113293[] = {sd_54910, Value(1421.0), Value((num(X_54911) / 2200.0))}; call(G.noise_261, undefined, t113293, uint32_t(3)); })))));
}
// function 17906
Value w8089(const Call& c) { (void)c;   const Value c2_55002 = c.fn->held_()[0]; const Value p_55019 = c.fn->held_()[1]; const double k_55021 = num(c.fn->held_()[2]);  const Value t113477 = listOf(c[0]); Value a2_55022 = element(t113477, 0.0); Value b_55023 = element(t113477, 1.0); Value e_55024 = c[1]; 
return ({ const Value t113478 = c2_55002; const Value t113479 = element(t113478, (truthy(e_55024) ? TX(134) : TX(135))); ({ const Value t113480[] = {({ Value t113481 = get(p_55019, NM(7), SITE(75049)); add(t113481, Value((num(a2_55022) * k_55021))); }), Value(({ Value t113482 = get(p_55019, NM(8), SITE(75050)); (num(t113482) - (num(b_55023) * k_55021)); }))}; call(t113479, t113478, t113480, uint32_t(2)); }); });
}
// again2 21320
Value w8306(const Call& c) { Globals& G = *now_; (void)c;     Value o_56057 = c[0]; Value others_56058 = c[1]; 
Value l_56059 = ({ const Value t115783[] = {o_56057}; call(G.carried_874, undefined, t115783, uint32_t(1)); });
return ({ const bool t115786 = !!truthy(element(G.RARE_872, l_56059)); !t115786 ? Value(t115786) : ({ const Value t115784 = others_56058; ({ const Value t115785[] = {Value(function(w8307, "", 1, {o_56057, l_56059}, 2))}; invoke(t115784, NM(56), SITE(76490), t115785, uint32_t(1)); }); }); });
}
// quadraticCurveTo 21706
Value w8345(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56187 = c[0]; Value b_56188 = c[1]; Value x_56189 = c[2]; Value y_56190 = c[3]; 
const Value t116007 = listOf(get(self, NM(54), SITE(76577))); Value X_56191 = element(t116007, 0.0); Value Y_56192 = element(t116007, 1.0);
(void)({ const Value t116008 = self; ({ const Value t116009[] = {add(X_56191, Value((((num(a2_56187) - num(X_56191)) * 2.0) / 3.0))), add(Y_56192, Value((((num(b_56188) - num(Y_56192)) * 2.0) / 3.0))), add(x_56189, Value((((num(a2_56187) - num(x_56189)) * 2.0) / 3.0))), add(y_56190, Value((((num(b_56188) - num(y_56190)) * 2.0) / 3.0))), x_56189, y_56190}; invoke(t116008, NM(249), SITE(76578), t116009, uint32_t(6)); }); });
return undefined;
}
// draw 23028
Value w8371(const Call& c) { (void)c;     Value x_56333 = c[0]; Value w_56334 = c[1]; Value h4_56335 = c[2]; Value r_56336 = c[3]; 
(void)({ const Value t116238 = TX(6839); set(x_56333, NM(27), t116238, SITE(76682)); t116238; });
(void)({ const Value t116239 = x_56333; ({ const Value t116240[] = {Value(0.0), Value(0.0), w_56334, h4_56335}; invoke(t116239, NM(46), SITE(76683), t116240, uint32_t(4)); }); });
for (Walk t116241(listed({TX(6840), TX(6841), TX(6842)})); t116241.next();) { Value c2_56337 = t116241.now();
{ double i_56338 = 0.0;
for (; (i_56338 < 13.0); (i_56338 = (i_56338 + 1.0))) {
{
double X_56339 = (num(call(r_56336, undefined, nullptr, uint32_t(0))) * num(w_56334)); double Y_56340 = (num(call(r_56336, undefined, nullptr, uint32_t(0))) * num(h4_56335));
(void)({ const Value t116243 = c2_56337; set(x_56333, NM(27), t116243, SITE(76684)); t116243; });
(void)({ const Value t116244 = x_56333; invoke(t116244, NM(186), SITE(76685), nullptr, uint32_t(0)); });
{ double k_56341 = 0.0;
for (; (k_56341 <= 9.0); (k_56341 = (k_56341 + 1.0))) {
{
double a2_56342 = (k_56341 * 0.698); double R5_56343 = (num(h4_56335) * (0.1 + (0.16 * num(call(r_56336, undefined, nullptr, uint32_t(0))))));
if (truthy(k_56341)) { (void)({ const Value t116246 = x_56333; ({ const Value t116247[] = {Value((X_56339 + ((std::cos((a2_56342 - 0.35)) * R5_56343) * 2.6))), Value((Y_56340 + ((std::sin((a2_56342 - 0.35)) * R5_56343) * 1.1))), Value((X_56339 + ((std::cos(a2_56342) * R5_56343) * 1.8))), Value((Y_56340 + ((std::sin(a2_56342) * R5_56343) * 0.8)))}; invoke(t116246, NM(248), SITE(76686), t116247, uint32_t(4)); }); });
 } else { (void)({ const Value t116248 = x_56333; ({ const Value t116249[] = {Value((X_56339 + (R5_56343 * 1.8))), Value(Y_56340)}; invoke(t116248, NM(193), SITE(76687), t116249, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t116250 = x_56333; invoke(t116250, NM(188), SITE(76688), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 26350
Value w8427(const Call& c) { (void)c;   const Value d_56547 = c.fn->held_()[0];  Value m3_56556 = c[0]; 
return Value(({ double t116687 = ({ Value t116684 = element(m3_56556, 1.0); (num(t116684) * std::cos(num(get(d_56547, NM(598), SITE(76917))))); }); (t116687 - ({ double t116686 = ({ Value t116685 = element(m3_56556, 2.0); (num(t116685) - num(element(element(get(d_56547, NM(592), SITE(76918)), 0.0), 1.0))); }); (t116686 * std::sin(num(get(d_56547, NM(598), SITE(76919))))); })); }));
}
// function 26393
Value w8447(const Call& c) { (void)c;     Value a2_56595 = c[0]; Value b2_56596 = c[1]; 
return add(a2_56595, element(b2_56596, 1.0));
}
// function 28577
Value w8507(const Call& c) { (void)c;   const Value h4_56759 = c.fn->held_()[0];  Value n3_56760 = c[0]; 
return ({ const Value t117133[] = {({ const Value t117134 = h4_56759; ({ const Value t117135[] = {n3_56760, add(n3_56760, Value(2.0))}; invoke(t117134, NM(237), SITE(77143), t117135, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(77142)), undefined, t117133, uint32_t(2)); });
}
// see 28939
Value w8525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56823 = c[0]; Value lane3_56824 = c[1]; 
Value T5_56825 = get(self, NM(566), SITE(77360)); Value q2_56826 = ({ Obj* t117354 = object(2); copyInto(t117354, G.DARK5_1082); copyInto(t117354, get(get(self, NM(1194), SITE(77361)), NM(230), SITE(77362))); Value{t117354}; }); bool day17_56827 = !truthy(get(T5_56825, NM(2765), SITE(77363))); Value used_56828 = (truthy(lane3_56824) ? Value(1.0) : ({ const Value t117355[] = {Value(std::exp(((30.0 - num(get(T5_56825, NM(1943), SITE(77364)))) / 110.0))), Value(0.3), Value(1.0)}; call(G.clamp4_256, undefined, t117355, uint32_t(3)); })); double p_56829 = (num((less(get(o_56823, NM(152), SITE(77366)), Value(0.0), 1) ? Value(0.95) : get(q2_56826, NM(2768), SITE(77365)))) * num(used_56828));
(void)({ const double t117356 = 0.0; set(o_56823, NM(2767), Value(t117356), SITE(77367)); t117356; });
if (less(({ const Value t117357 = self; invoke(t117357, NM(1308), SITE(77368), nullptr, uint32_t(0)); }), Value(p_56829), 1)) {
return undefined;
}
Value r_56830 = ({ const Value t117358 = self; invoke(t117358, NM(1308), SITE(77369), nullptr, uint32_t(0)); });
bool f3_56831 = less(r_56830, (day17_56827 ? Value(0.4) : get(q2_56826, NM(676), SITE(77370))), 0);
if (truthy(({ const bool t117364 = (less(r_56830, Value((1.0 - num((day17_56827 ? Value(0.8) : get(q2_56826, NM(2755), SITE(77371)))))), 1) && ({ Value t117359 = get(T5_56825, NM(161), SITE(77372)); less(t117359, get(self, NM(535), SITE(77373)), 1); })); !t117364 ? Value(t117364) : ({ const Value t117360 = self; ({ const Value t117361[] = {o_56823, ({ const Value t117362[] = {get(q2_56826, NM(2759), SITE(77374)), ({ const Value t117363 = self; invoke(t117363, NM(1308), SITE(77375), nullptr, uint32_t(0)); })}; call(G.pickWay_1083, undefined, t117362, uint32_t(2)); }), (day17_56827 ? TX(6905) : TX(373))}; invoke(t117360, NM(2755), SITE(77376), t117361, uint32_t(3)); }); }); }))) {
{
(void)({ const double t117365 = 1.0; set(o_56823, NM(2767), Value(t117365), SITE(77377)); t117365; });
(void)({ const Value t117368 = ({ Value t117367 = add(get(T5_56825, NM(161), SITE(77378)), Value(0.6)); add(t117367, Value((1.6 * num(({ const Value t117366 = self; invoke(t117366, NM(1308), SITE(77379), nullptr, uint32_t(0)); }))))); }); set(self, NM(535), t117368, SITE(77380)); t117368; });
}
} else {
(void)(f3_56831 = true);
}
if (f3_56831) {
(void)({ const double t117370 = (0.9 + (0.6 * num(({ const Value t117369 = self; invoke(t117369, NM(1308), SITE(77381), nullptr, uint32_t(0)); })))); set(o_56823, NM(231), Value(t117370), SITE(77382)); t117370; });
}
return undefined;
}
// figureAt 29344
Value w8548(const Call& c) { Globals& G = *now_; (void)c;     Value w_56891 = c[0]; Value s2_56892 = c[1]; 
return (equal(({ const Value t117493[] = {w_56891, s2_56892}; call(G.kitAt_1103, undefined, t117493, uint32_t(2)); }), TX(661)) ? listed({Value(30.0), Value(66.0), Value(160.0)}) : listed({Value(16.0), Value(19.0), Value(22.0)}));
}
// function 37498
Value w9056(const Call& c) { Globals& G = *now_; (void)c;   const Value i_59177 = c.fn->held_()[0]; const Value X_59170 = c.fn->held_()[1]; const Value R5_59173 = c.fn->held_()[2];  Value d_59178 = c[0]; 
return Value(({ double t123571 = std::fabs(((({ Value t123570 = get(i_59177, NM(78), SITE(83538)); (num(t123570) - num(get(G.STOP_832, NM(139), SITE(83539)))); }) - num(d_59178)) - num(X_59170))); less(Value(t123571), add(R5_59173, Value(8.0)), 0); }));
}
// bodyOf2 37741
Value w9090(const Call& c) { Globals& G = *now_; (void)c;     Value o_59293 = c[0]; Value mid5_59294 = c[1]; 
return ({ const Value t123794[] = {get(o_59293, NM(78), SITE(83669)), ({ const Value t123795[] = {Value((num(get(o_59293, NM(78), SITE(83670))) - num(mid5_59294))), ({ const Value t123796 = get(o_59293, NM(710), SITE(83671)); !t123796.none() ? t123796 : get(o_59293, NM(573), SITE(83672)); })}; call(G.lat_1372, undefined, t123795, uint32_t(2)); }), get(o_59293, NM(59), SITE(83673)), ({ const Value t123797[] = {o_59293}; call(G.width_1378, undefined, t123797, uint32_t(1)); }), ({ Value t123801 = ({ const Value t123798 = get(o_59293, NM(770), SITE(83674)); truthy(t123798) ? t123798 : Value(0.0); }); add(t123801, ({ const Value t123799[] = {Value((num(get(o_59293, NM(78), SITE(83675))) - num(mid5_59294))), ({ const Value t123800 = get(o_59293, NM(710), SITE(83676)); !t123800.none() ? t123800 : get(o_59293, NM(573), SITE(83677)); })}; call(G.slope_1376, undefined, t123799, uint32_t(2)); })); })}; call(G.box3_1379, undefined, t123794, uint32_t(5)); });
}
// step 37751
Value w9092(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t123807 = c[0]; needObject(t123807); Value s2_59295 = get(t123807, NM(78), SITE(83684)); Value v_59296 = get(t123807, NM(194), SITE(83685)); Value dt_59297 = get(t123807, NM(2483), SITE(83686)); Value len2_59298 = get(t123807, NM(59), SITE(83687)); Value d_59299 = get(t123807, NM(253), SITE(83688)); Value things21_59300 = get(t123807, NM(1402), SITE(83689)); Value t123808 = get(t123807, NM(1030), SITE(83690)); if (t123808.undef()) t123808 = Value(0.0); Value pump_59301 = t123808; Value inside12_59302 = get(t123807, NM(1126), SITE(83691)); 
double mid5_59303 = (num(s2_59295) - num(d_59299));
if (less(dt_59297, Value(0.0), 1)) {
{
(void)({ const Value t123809 = self; const Value t123811 = get(t123809, NM(134), SITE(83692)); const Value t123812 = add(t123811, Value(({ double t123814 = ({ double t123813 = ((num(v_59296) - num(get(self, NM(1238), SITE(83693)))) / num(dt_59297)); (t123813 - num(get(self, NM(134), SITE(83694)))); }); (t123814 * (1.0 - std::exp(((-num(dt_59297)) / 0.15)))); }))); set(t123809, NM(134), t123812, SITE(83695)); t123812; });
(void)({ const Value t123815 = v_59296; set(self, NM(1238), t123815, SITE(83696)); t123815; });
}
}
if (((!truthy(inside12_59302) && less(({ const Value t123816[] = {Value(({ Value t123817 = get(self, NM(573), SITE(83697)); (num(t123817) - num(get(G.STOP_832, NM(710), SITE(83698)))); }))}; call(G.abs4_1359, undefined, t123816, uint32_t(1)); }), Value(0.02), 0)) && !truthy(get(self, NM(770), SITE(83699))))) {
{
(void)({ const Value t123818 = get(G.STOP_832, NM(710), SITE(83700)); set(self, NM(573), t123818, SITE(83701)); t123818; });
(void)({ const Value t123819 = TX(6945); set(self, NM(553), t123819, SITE(83702)); t123819; });
return Value(0.0);
}
}
Value V5_59304 = ({ const Value t123820[] = {v_59296}; call(G.abs4_1359, undefined, t123820, uint32_t(1)); }); Value o_59305 = made(SHAPE(1492), {s2_59295, get(self, NM(573), SITE(83703)), get(self, NM(770), SITE(83704)), len2_59298, V5_59304, Value(1.9)});
Value tightest_59306 = undefined;
if (truthy(({ const bool t123821 = less(V5_59304, Value(0.02), 1); !t123821 ? Value(t123821) : lengthOf(things21_59300, SITE(83705)); }))) {
{
bool flip4_59308 = less(v_59296, Value(0.0), 0); Value T5_59309 = (flip4_59308 ? ({ const Value t123822 = things21_59300; ({ const Value t123823[] = {Value(function(w9093, "", 1, {Value(mid5_59303)}, 2))}; invoke(t123822, NM(16), SITE(83706), t123823, uint32_t(1)); }); }) : things21_59300); Value q3_59310 = (flip4_59308 ? ({ Obj* t123824 = object(3); copyInto(t123824, o_59305); t123824->put(NM(78), Value(((2.0 * mid5_59303) - num(s2_59295)))); t123824->put(NM(770), Value((-num(get(o_59305, NM(770), SITE(83707)))))); Value{t123824}; }) : o_59305); double far7_59311 = ({ double t123825 = (9.0 + (num(V5_59304) * 3.0)); (t123825 + ((num(V5_59304) * num(V5_59304)) / 5.0)); }); Value n3_59313 = ({ const Value t123826[] = {len2_59298, Value(1.9)}; call(G.need_1390, undefined, t123826, uint32_t(2)); }); bool slow5_59314 = (({ Value t123828 = get(self, NM(134), SITE(83708)); (num(t123828) * num(({ const Value t123827[] = {v_59296}; call(G.sign2_1366, undefined, t123827, uint32_t(1)); }))); }) < (-0.12)); double halt_59315 = (slow5_59314 ? ({ double t123831 = (num(V5_59304) * num(V5_59304)); (t123831 / ({ double t123830 = (2.0 * (-num(get(self, NM(134), SITE(83709))))); (t123830 * num(({ const Value t123829[] = {v_59296}; call(G.sign2_1366, undefined, t123829, uint32_t(1)); }))); })); }) : 1000000000.0);
Value now4_59316 = f9094(get(self, NM(553), SITE(83710)), q3_59310, mid5_59303, T5_59309, far7_59311); Value trig_59317 = ({ const Value t123832[] = {({ Value t123833 = add(n3_59313, Value(0.5)); add(t123833, Value((num(V5_59304) * 1.2))); }), Value((less(V5_59304, Value(4.0), 1) ? ((2.0 * num(({ const Value t123834[] = {Value(((0.6 * num(V5_59304)) * num(V5_59304)))}; call(G.sqrt4_1365, undefined, t123834, uint32_t(1)); }))) + 2.0) : 0.0))}; call(G.max5_1363, undefined, t123832, uint32_t(2)); });
if (!equal(get(self, NM(553), SITE(83711)), TX(6945))) {
{
Value h5_59321 = f9094(TX(6945), q3_59310, mid5_59303, T5_59309, far7_59311);
if ((!truthy(get(h5_59321, NM(1005), SITE(83712))) || (({ Value t123836 = get(h5_59321, NM(504), SITE(83713)); less(t123836, ({ const Value t123835[] = {add(n3_59313, Value(5.0)), add(trig_59317, Value(4.0))}; call(G.max5_1363, undefined, t123835, uint32_t(2)); }), 1); }) && ({ Value t123837 = get(h5_59321, NM(504), SITE(83714)); less(t123837, Value((num(get(now4_59316, NM(504), SITE(83715))) - 1.0)), 1); })))) {
(void)({ const Value t123838 = TX(6945); set(self, NM(553), t123838, SITE(83716)); t123838; });
}
}
}
if (truthy(({ const Value t123841 = ({ const Value t123840 = ({ const Value t123839 = get(now4_59316, NM(1005), SITE(83717)); !truthy(t123839) ? t123839 : Value(less(get(now4_59316, NM(504), SITE(83718)), trig_59317, 0)); }); !truthy(t123840) ? t123840 : Value(!(halt_59315 < (num(get(now4_59316, NM(504), SITE(83719))) - 0.2))); }); !truthy(t123841) ? t123841 : Value(!((((slow5_59314 && !flip4_59308) && less(pump_59301, Value((-0.4)), 1)) && less(pump_59301, get(now4_59316, NM(504), SITE(83720)), 0)) && less(V5_59304, Value(5.0), 0))); }))) {
{
Value l_59322 = element(({ const Value t123846 = ({ const Value t123844 = ({ const Value t123842 = listed({TX(6945), TX(478), TX(1745)}); ({ const Value t123843[] = {Value(function(w9095, "", 1, {self}, 2))}; invoke(t123842, NM(53), SITE(83721), t123843, uint32_t(1)); }); }); ({ const Value t123845[] = {Value(function(w9096, "", 1, {q3_59310, Value(mid5_59303), T5_59309, Value(far7_59311)}, 2))}; invoke(t123844, NM(16), SITE(83722), t123845, uint32_t(1)); }); }); ({ const Value t123847[] = {Value(function(w9097, "", 2, {}, 2))}; invoke(t123846, NM(68), SITE(83723), t123847, uint32_t(1)); }); }), 0.0);
if (({ Value t123848 = element(l_59322, 1.0); less(t123848, add(get(now4_59316, NM(504), SITE(83724)), Value(1.5)), 1); })) {
(void)({ const Value t123849 = element(l_59322, 0.0); set(self, NM(553), t123849, SITE(83725)); t123849; });
} else {
if (equal(get(self, NM(553), SITE(83726)), TX(6945))) {
(void)({ const Value t123850 = TX(478); set(self, NM(553), t123850, SITE(83727)); t123850; });
}
}
}
}
Value h4_59318 = f998(q3_59310, ({ Value t123851 = G.YARD_1367; element(t123851, get(self, NM(553), SITE(83728))); }), Value(mid5_59303), T5_59309, Value(9.0), MISSING, undefined, undefined, undefined);
if (truthy(({ const Value t123852 = get(h4_59318, NM(1005), SITE(83729)); !truthy(t123852) ? t123852 : Value(less(get(h4_59318, NM(504), SITE(83730)), Value(5.0), 0)); }))) {
(void)(tightest_59306 = ({ const Value t123853[] = {Value(1.1), Value((({ Value t123856 = ({ const Value t123854[] = {len2_59298}; call(G.tight_1381, undefined, t123854, uint32_t(1)); }); (num(t123856) * num(({ const Value t123855[] = {Value((num(add(get(h4_59318, NM(504), SITE(83731)), Value(0.4))) / num(n3_59313)))}; call(G.clamp01_1394, undefined, t123855, uint32_t(1)); }))); }) * 0.8))}; call(G.max5_1363, undefined, t123853, uint32_t(2)); }));
}
}
} else {
if (!truthy(lengthOf(things21_59300, SITE(83732)))) {
(void)({ const Value t123857 = TX(6945); set(self, NM(553), t123857, SITE(83733)); t123857; });
}
}
Value q2_59307 = made(SHAPE(1493), {s2_59295, get(self, NM(573), SITE(83734)), get(self, NM(770), SITE(83735))});
if (less(V5_59304, Value(0.0), 1)) {
(void)({ Value t123859 = ({ Value t123858 = G.YARD_1367; element(t123858, get(self, NM(553), SITE(83736))); }); double t123860 = (num(v_59296) * num(dt_59297)); f997(q2_59307, t123859, Value(t123860), V5_59304, len2_59298, Value(5.0), tightest_59306); });
}
(void)({ const Value t123861 = get(q2_59307, NM(573), SITE(83737)); set(self, NM(573), t123861, SITE(83738)); t123861; });
(void)({ const Value t123862 = get(q2_59307, NM(770), SITE(83739)); set(self, NM(770), t123862, SITE(83740)); t123862; });
return Value(({ Value t123863 = get(self, NM(573), SITE(83741)); (num(t123863) - num(get(G.STOP_832, NM(710), SITE(83742)))); }));
}
// tint 39072
Value w9187(const Call& c) { Globals& G = *now_; (void)c;     Value K_59726 = c[0]; Value i_59727 = c[1]; Value look7_59728 = c[2]; Value ink2_59729 = c[3]; 
const Value t125189 = K_59726; needObject(t125189); Value css12_59730 = get(t125189, NM(268), SITE(84540)); Value mixc17_59731 = get(t125189, NM(269), SITE(84541)); Value L3_59732 = get(t125189, NM(198), SITE(84542)); Value P16_59733 = Value(function(w9188, "P16", 1, {mixc17_59731, L3_59732}, 2));
return made(SHAPE(134), {P16_59733, ink2_59729, Value(function(w9189, "glow", 0, {css12_59730, L3_59732}, 2)), get(L3_59732, NM(230), SITE(84543)), Value(function(w9190, "r", 1, {i_59727}, 2)), ({ const Value t125190[] = {get(K_59726, NM(157), SITE(84544)), i_59727, ({ const Value t125191 = get(look7_59728, NM(1027), SITE(84545)); truthy(t125191) ? t125191 : G.ACCENT_1442; })}; call(G.accentOf_670, undefined, t125190, uint32_t(3)); })});
}
// function 39389
Value w9222(const Call& c) { (void)c;   const Value lane3_59844 = c.fn->held_()[0]; const Value us_59850 = c.fn->held_()[1]; const Value ahead3_59846 = c.fn->held_()[2];  Value q2_59864 = c[0]; 
return (equal(lane3_59844, TX(6945)) ? Value(true) : ({ const bool t125676 = (less(q2_59864, add(us_59850, Value(1.0)), 2) && !(equal(q2_59864, us_59850) && less(us_59850, Value(0.0), 1))); t125676 ? Value(t125676) : ahead3_59846; }));
}
// beside6 39389
Value w9224(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value len2_59845 = c.fn->held_()[0]; const Value l_59851 = c.fn->held_()[1];  Value x_59866 = c[0]; 
return ({ const Value t125678 = get(self, NM(210), SITE(84896)); ({ const Value t125679[] = {Value(function(w9225, "", 1, {x_59866, len2_59845, l_59851}, 2))}; invoke(t125678, NM(56), SITE(84897), t125679, uint32_t(1)); }); });
}
// function 40216
static Sleeper g9288(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_60118 = c.fn->held_()[0]; Value S37_60119 = c[0]; 
Value n3_60120 = ({ const Value t126716 = S37_60119; ({ const Value t126717[] = {Value(2.0), Value(3.0), Value(4.0)}; invoke(t126716, NM(1066), SITE(85878), t126717, uint32_t(3)); }); }); Value t_60121 = ({ const Value t126718[] = {S37_60119}; call(G.table3_1492, undefined, t126718, uint32_t(1)); }); Value l_60122 = Value(array()); Value c2_60123 = ({ const Value t126719 = S37_60119; ({ const Value t126720[] = {TX(1643), Value((num(get(S37_60119, NM(7), SITE(85879))) - 1.8)), get(S37_60119, NM(146), SITE(85880)), made(SHAPE(238), {({ const Value t126721 = S37_60119; ({ const Value t126722[] = {TX(1310), TX(1171), TX(174)}; invoke(t126721, NM(1066), SITE(85881), t126722, uint32_t(3)); }); })})}; invoke(t126719, NM(688), SITE(85882), t126720, uint32_t(4)); }); });
(void)({ const bool t126724 = ({ const bool t126723 = true; set(c2_60123, NM(1096), Value(t126723), SITE(85883)); t126723; }); set(t_60121, NM(1096), Value(t126724), SITE(85884)); t126724; });
{ double i_60126 = 0.0;
for (; less(Value(i_60126), n3_60120, 0); (i_60126 = (i_60126 + 1.0))) {
{
Value a2_60127 = ({ const Value t126726 = S37_60119; ({ const Value t126727[] = {({ const Value t126728 = S37_60119; ({ const Value t126729[] = {({ const Value t126730 = get(o_60118, NM(700), SITE(85885)); truthy(t126730) ? t126730 : listed({TX(1013), TX(1236), TX(1293), TX(1062), TX(40), TX(1012)}); })}; invoke(t126728, NM(1066), SITE(85886), t126729, uint32_t(1)); }); }), TX(13)}; invoke(t126726, NM(1067), SITE(85887), t126727, uint32_t(2)); }); });
(void)({ const Value t126731 = a2_60127; const Value t126733 = get(t126731, NM(7), SITE(85888)); const double t126734 = (num(t126733) - (i_60126 * 0.9)); set(t126731, NM(7), Value(t126734), SITE(85889)); t126734; });
(void)({ const Value t126735 = l_60122; ({ const Value t126736[] = {a2_60127}; invoke(t126735, NM(2), SITE(85890), t126736, uint32_t(1)); }); });
}
} }
Value X_60124 = listed({Value((-1.05)), Value(1.05), Value((-0.5)), Value(0.5)});
(void)(co_await Each{({ const Value t126737 = S37_60119; ({ Arr* t126738 = array(1); spread(t126738, ({ const Value t126739 = l_60122; ({ const Value t126740[] = {Value(function(w9289, "", 2, {S37_60119, X_60124}, 2))}; invoke(t126739, NM(16), SITE(85891), t126740, uint32_t(1)); }); })); const Value t126738r = invoke(t126737, NM(305), SITE(85892), t126738->a, uint32_t(t126738->n)); keep(t126738); t126738r; }); })});
(void)(co_await Each{({ const Value t126741 = element(l_60122, 0.0); ({ const Value t126742[] = {TX(230), Value(2.4)}; invoke(t126741, NM(1069), SITE(85893), t126742, uint32_t(2)); }); })});
(void)({ const bool t126744 = ({ const bool t126743 = false; set(c2_60123, NM(1096), Value(t126743), SITE(85894)); t126743; }); set(t_60121, NM(1096), Value(t126744), SITE(85895)); t126744; });
Value seats2_60125 = ({ const Value t126745 = l_60122; ({ const Value t126746[] = {Value(function(w9290, "", 2, {X_60124, S37_60119}, 2))}; invoke(t126745, NM(16), SITE(85896), t126746, uint32_t(1)); }); });
{ double r_60132 = 0.0;
for (; ({ double t126750 = r_60132; less(Value(t126750), ({ const Value t126748 = S37_60119; ({ const Value t126749[] = {Value(4.0), Value(5.0), Value(7.0)}; invoke(t126748, NM(1066), SITE(85897), t126749, uint32_t(3)); }); }), 0); }); (r_60132 = (r_60132 + 1.0))) {
{
(void)(co_await Each{({ const Value t126751 = S37_60119; ({ Arr* t126752 = array(1); spread(t126752, ({ const Value t126753 = l_60122; ({ const Value t126754[] = {Value(function(w9291, "", 1, {S37_60119, o_60118}, 2))}; invoke(t126753, NM(16), SITE(85898), t126754, uint32_t(1)); }); })); const Value t126752r = invoke(t126751, NM(305), SITE(85899), t126752->a, uint32_t(t126752->n)); keep(t126752); t126752r; }); })});
if (truthy(({ const Value t126755 = S37_60119; ({ const Value t126756[] = {Value(0.35)}; invoke(t126755, NM(259), SITE(85900), t126756, uint32_t(1)); }); }))) {
(void)({ const Value t126757 = S37_60119; ({ const Value t126758[] = {({ const Value t126759 = S37_60119; ({ const Value t126760[] = {TX(1074), TX(1383), TX(1307)}; invoke(t126759, NM(1066), SITE(85901), t126760, uint32_t(3)); }); }), Value((-22.0)), element(l_60122, 0.0)}; invoke(t126757, NM(1051), SITE(85902), t126758, uint32_t(3)); }); });
}
if (truthy(({ const Value t126761 = S37_60119; ({ const Value t126762[] = {Value(0.12)}; invoke(t126761, NM(259), SITE(85903), t126762, uint32_t(1)); }); }))) {
(void)({ const Value t126763 = S37_60119; ({ const Value t126764[] = {TX(1285), Value((-24.0)), element(l_60122, 0.0)}; invoke(t126763, NM(1051), SITE(85904), t126764, uint32_t(3)); }); });
}
if (truthy(({ const Value t126767 = get(o_60118, NM(739), SITE(85905)); !truthy(t126767) ? t126767 : ({ const Value t126765 = S37_60119; ({ const Value t126766[] = {Value(0.3)}; invoke(t126765, NM(259), SITE(85906), t126766, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t126768 = o_60118; ({ const Value t126769[] = {S37_60119, l_60122}; invoke(t126768, NM(739), SITE(85907), t126769, uint32_t(2)); }); })});
}
}
} }
(void)({ const Value t126770 = l_60122; ({ const Value t126771[] = {Value(function(w9292, "", 1, {}, 2))}; invoke(t126770, NM(21), SITE(85908), t126771, uint32_t(1)); }); });
(void)({ const Value t126772 = seats2_60125; ({ const Value t126773[] = {Value(function(w9293, "", 1, {}, 2))}; invoke(t126772, NM(21), SITE(85909), t126773, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126774 = S37_60119; ({ Arr* t126775 = array(2); t126775->push(({ const Value t126776 = element(l_60122, 0.0); ({ const Value t126777[] = {TX(230), Value(3.0)}; invoke(t126776, NM(1069), SITE(85910), t126777, uint32_t(2)); }); })); spread(t126775, ({ const Value t126780 = ({ const Value t126778 = l_60122; ({ const Value t126779[] = {Value(1.0)}; invoke(t126778, NM(237), SITE(85911), t126779, uint32_t(1)); }); }); ({ const Value t126781[] = {Value(function(w9294, "", 1, {S37_60119}, 2))}; invoke(t126780, NM(16), SITE(85912), t126781, uint32_t(1)); }); })); const Value t126775r = invoke(t126774, NM(305), SITE(85913), t126775->a, uint32_t(t126775->n)); keep(t126775); t126775r; }); })});
(void)({ const bool t126783 = ({ const bool t126782 = true; set(c2_60123, NM(1073), Value(t126782), SITE(85914)); t126782; }); set(t_60121, NM(1073), Value(t126783), SITE(85915)); t126783; });
(void)(co_await Each{({ const Value t126784 = S37_60119; ({ Arr* t126785 = array(1); spread(t126785, ({ const Value t126786 = l_60122; ({ const Value t126787[] = {Value(function(w9295, "", 1, {}, 2))}; invoke(t126786, NM(16), SITE(85916), t126787, uint32_t(1)); }); })); const Value t126785r = invoke(t126784, NM(305), SITE(85917), t126785->a, uint32_t(t126785->n)); keep(t126785); t126785r; }); })});
co_return undefined;
}
Value w9288(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9288(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42774
Value w9312(const Call& c) { (void)c;     Value a2_60185 = c[0]; 
(void)({ const double t126986 = 0.0; set(a2_60185, NM(492), Value(t126986), SITE(86059)); t126986; });
(void)({ const Value t126987 = TX(88); set(a2_60185, NM(151), t126987, SITE(86060)); t126987; });
return undefined;
}
// stop 44766
Value w9370(const Call& c) { (void)c;      
return Value(false);
}
// function 45006
static Sleeper g9400(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60435 = c[0]; 
Value a2_60436 = ({ const Value t128670 = S37_60435; ({ const Value t128671[] = {TX(1025)}; invoke(t128670, NM(1067), SITE(87264), t128671, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t128672 = a2_60436; ({ const Value t128673[] = {get(S37_60435, NM(7), SITE(87265)), get(S37_60435, NM(146), SITE(87266))}; invoke(t128672, NM(1065), SITE(87267), t128673, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128674 = a2_60436; ({ const Value t128675[] = {TX(1023), Value(6.0)}; invoke(t128674, NM(1069), SITE(87268), t128675, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t128676 = a2_60436; ({ const Value t128677[] = {TX(1136), ({ const Value t128678 = S37_60435; ({ const Value t128679[] = {Value(6.0), Value(12.0)}; invoke(t128678, NM(153), SITE(87269), t128679, uint32_t(2)); }); }), made(SHAPE(140), {(truthy(({ const Value t128682 = S37_60435; ({ const Value t128683[] = {Value(0.4)}; invoke(t128682, NM(259), SITE(87271), t128683, uint32_t(1)); }); })) ? TX(1361) : (truthy(({ const Value t128680 = S37_60435; ({ const Value t128681[] = {Value(0.5)}; invoke(t128680, NM(259), SITE(87270), t128681, uint32_t(1)); }); })) ? TX(277) : ({ 0.0; undefined; })))})}; invoke(t128676, NM(1069), SITE(87272), t128677, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128684 = a2_60436; ({ const Value t128685[] = {TX(1015), Value(6.0), made(SHAPE(140), {TX(1153)})}; invoke(t128684, NM(1069), SITE(87273), t128685, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t128686 = a2_60436; invoke(t128686, NM(585), SITE(87274), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9400(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9400(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// near3 46473
Value w9498(const Call& c) { Globals& G = *now_; (void)c;     Value g_60756 = c[0]; Value s2_60757 = c[1]; Value z_60758 = c[2]; Value w_60759 = c[3]; Value more8_60760 = c[4]; 
double X_60761 = (num(s2_60757) - num(get(g_60756, NM(78), SITE(88287)))); double Y_60762 = ({ double t129950 = (30.0 - num(z_60758)); (t129950 - num(get(g_60756, NM(710), SITE(88288)))); }); Value a2_60763 = ({ const Value t129951 = get(g_60756, NM(770), SITE(88289)); truthy(t129951) ? t129951 : Value(0.0); }); double c2_60764 = std::cos(num(a2_60763)); double q2_60765 = std::sin(num(a2_60763));
return Value((less(({ const Value t129952[] = {Value(((Y_60762 * c2_60764) - (X_60761 * q2_60765)))}; call(G.abs7_1551, undefined, t129952, uint32_t(1)); }), w_60759, 0) && ({ Value t129954 = ({ const Value t129953[] = {Value(((X_60761 * c2_60764) + (Y_60762 * q2_60765)))}; call(G.abs7_1551, undefined, t129953, uint32_t(1)); }); less(t129954, add(Value((num(get(g_60756, NM(59), SITE(88290))) / 2.0)), more8_60760), 0); })));
}
// function 46736
Value w9543(const Call& c) { (void)c;   const Value L3_60874 = c.fn->held_()[0];  Value q2_60887 = c[0]; 
return Value(({ Value t130423 = element(get(q2_60887, NM(209), SITE(88791)), 0.0); equal(t130423, element(get(element(L3_60874, 0.0), NM(209), SITE(88792)), 0.0)); }));
}
// at15 46886
Value f9573(Value q2_61028, Box* x_60998, Value x12_60988, Box* z_60999, Value z1_60989) { Globals& G = *now_; 
return ({ Value t130709 = x_60998->v; add(t130709, Value(({ double t130708 = (num(x12_60988) - num(x_60998->v)); (t130708 * num(({ const Value t130705[] = {Value(({ double t130707 = (num(q2_61028) - num(z_60999->v)); (t130707 / ({ const double t130706 = (num(z1_60989) - num(z_60999->v)); truthy(t130706) ? t130706 : 0.000001; })); }))}; call(G.clamp7_1555, undefined, t130705, uint32_t(1)); }))); }))); });
}
// function 46979
Value w9594(const Call& c) { (void)c;     Value v_61067 = c[0]; 
return ({ const Value t130827 = ({ const Value t130825 = Value(Jround((num(v_61067) * 0.62))); ({ const Value t130826[] = {Value(16.0)}; invoke(t130825, NM(1131), SITE(89151), t130826, uint32_t(1)); }); }); ({ const Value t130828[] = {Value(2.0), TX(10)}; invoke(t130827, NM(1132), SITE(89152), t130828, uint32_t(2)); }); });
}
// packet 47065
Value w9607(const Call& c) { Globals& G = *now_; (void)c;     Value K_61123 = c[0]; Value a2_61124 = c[1]; Value x_61125 = c[2]; Value y_61126 = c[3]; Value m3_61127 = c[4]; Value t_61128 = c[5]; Value line9_61129 = c[6]; 
Value P16_61130 = ({ const Value t130904[] = {K_61123, a2_61124, x_61125, y_61126, m3_61127, line9_61129}; call(G.pen2_1573, undefined, t130904, uint32_t(6)); });
(void)({ const Value t130905 = P16_61130; ({ const Value t130906[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(0.15), ({ const Value t130907[] = {({ const Value t130908 = get(a2_61124, NM(177), SITE(89202)); truthy(t130908) ? t130908 : TX(1618); })}; call(t_61128, undefined, t130907, uint32_t(1)); })}; invoke(t130905, NM(84), SITE(89203), t130906, uint32_t(5)); }); });
(void)({ const Value t130909 = P16_61130; ({ const Value t130910[] = {Value((-0.05)), Value(0.05), Value(0.1), Value(0.04), ({ const Value t130911[] = {TX(689)}; call(t_61128, undefined, t130911, uint32_t(1)); }), Value(false)}; invoke(t130909, NM(84), SITE(89204), t130910, uint32_t(6)); }); });
(void)({ const Value t130912 = P16_61130; ({ const Value t130913[] = {listed({listed({Value(0.01), Value(0.15)}), listed({Value(0.02), Value(0.24)}), listed({Value(0.06), Value(0.26)})}), ({ const Value t130914[] = {TX(689)}; call(t_61128, undefined, t130914, uint32_t(1)); }), Value(0.014)}; invoke(t130912, NM(49), SITE(89205), t130913, uint32_t(3)); }); });
return undefined;
}
// blanket 47170
Value w9624(const Call& c) { Globals& G = *now_; (void)c;     Value K_61275 = c[0]; Value a2_61276 = c[1]; Value x_61277 = c[2]; Value y_61278 = c[3]; Value m3_61279 = c[4]; Value t_61280 = c[5]; 
Value P16_61281 = ({ const Value t131096[] = {K_61275, a2_61276, x_61277, y_61278, m3_61279}; call(G.pen2_1573, undefined, t131096, uint32_t(5)); });
(void)({ const Value t131097 = P16_61281; ({ const Value t131098[] = {Value(0.0), Value(0.01), ({ const Value t131099 = get(a2_61276, NM(204), SITE(89276)); truthy(t131099) ? t131099 : Value(1.1); }), Value(0.055), ({ const Value t131100[] = {({ const Value t131101 = get(a2_61276, NM(177), SITE(89277)); truthy(t131101) ? t131101 : TX(1560); })}; call(t_61280, undefined, t131100, uint32_t(1)); })}; invoke(t131097, NM(283), SITE(89278), t131098, uint32_t(5)); }); });
return undefined;
}
// trolley 47292
Value w9649(const Call& c) { Globals& G = *now_; (void)c;     Value K_61469 = c[0]; Value a2_61470 = c[1]; Value x_61471 = c[2]; Value y_61472 = c[3]; Value m3_61473 = c[4]; Value t_61474 = c[5]; Value line9_61475 = c[6]; 
Value P16_61476 = ({ const Value t131333[] = {K_61469, a2_61470, x_61471, y_61472, m3_61473, line9_61475}; call(G.pen2_1573, undefined, t131333, uint32_t(6)); });
(void)({ const Value t131334 = P16_61476; ({ const Value t131335[] = {listed({listed({Value((-0.5)), Value(1.02)}), listed({Value((-0.4)), Value(0.3)}), listed({Value(0.4), Value(0.3)})}), ({ const Value t131336[] = {TX(742)}; call(t_61474, undefined, t131336, uint32_t(1)); }), Value(0.035)}; invoke(t131334, NM(49), SITE(89383), t131335, uint32_t(3)); }); });
(void)({ const Value t131337 = P16_61476; ({ const Value t131338[] = {listed({listed({Value((-0.44)), Value(0.92)}), listed({Value(0.5), Value(0.92)}), listed({Value(0.38), Value(0.46)}), listed({Value((-0.38)), Value(0.46)})}), (truthy(get(a2_61470, NM(558), SITE(89384))) ? ({ const Value t131339[] = {TX(777)}; call(t_61474, undefined, t131339, uint32_t(1)); }) : null)}; invoke(t131337, NM(312), SITE(89385), t131338, uint32_t(2)); }); });
(void)({ const Value t131340[] = {P16_61476, t_61474, Value((-0.32)), Value(0.08)}; call(G.wheel3_1574, undefined, t131340, uint32_t(4)); });
(void)({ const Value t131341[] = {P16_61476, t_61474, Value(0.32), Value(0.08)}; call(G.wheel3_1574, undefined, t131341, uint32_t(4)); });
return undefined;
}
// bench 49025
Value w9746(const Call& c) { Globals& G = *now_; (void)c;      
return G.bench_1815;
}
// someLane 49315
double f9852(Value X_62115, Value u_62116, Value w_62054) { Globals& G = *now_; 
const Value t132968 = listOf(f9851(X_62115, w_62054)); Value n3_62117 = element(t132968, 0.0); Value m3_62118 = element(t132968, 1.0); Value q2_62119 = element(t132968, 2.0); double k_62120 = ((num(u_62116) * num(({ Value t132969 = add(n3_62117, m3_62118); add(t132969, Value((0.7 * num(n3_62117)))); }))) - 0.7);
return (((k_62120 < 0.0) || (k_62120 < 1.0)) ? 0.0 : (less(Value(k_62120), n3_62117, 0) ? ({ double t132971 = G.LANE_264; (t132971 * num(({ const Value t132970[] = {Value(k_62120)}; call(G.floor4_1618, undefined, t132970, uint32_t(1)); }))); }) : ({ double t132977 = ({ Value t132973 = ({ const Value t132972[] = {q2_62119}; call(G.base_271, undefined, t132972, uint32_t(1)); }); (num(t132973) - G.OURS_265); }); (t132977 + ({ double t132976 = G.LANE_264; (t132976 * num(({ const Value t132974[] = {Value((num(m3_62118) - 1.0)), ({ const Value t132975[] = {Value((k_62120 - num(n3_62117)))}; call(G.floor4_1618, undefined, t132975, uint32_t(1)); })}; call(G.min9_1620, undefined, t132974, uint32_t(2)); }))); })); })));
}
Value w9852(const Call& c) { (void)c; const Value w_62054 = c.fn->held_()[0]; return Value(f9852(c[0], c[1], w_62054)); }
// function 49364
Value w9861(const Call& c) { Globals& G = *now_; (void)c;   const double S03_62056 = num(c.fn->held_()[0]); const Value someLane_62070 = c.fn->held_()[1]; const Value on13_62082 = c.fn->held_()[2]; const Value area5_62062 = c.fn->held_()[3]; const Value w_62054 = c.fn->held_()[4]; const Value free4_62064 = c.fn->held_()[5]; const Value N8_62057 = c.fn->held_()[6]; const Value out10_62053 = c.fn->held_()[7];  Value h4_62168 = c[0]; 
double X_62169 = (S03_62056 + (5.0 * num(({ const Value t133028[] = {Value((1.0 + (9.0 * num(({ const Value t133029[] = {Value(0.0)}; call(h4_62168, undefined, t133029, uint32_t(1)); })))))}; call(G.floor4_1618, undefined, t133028, uint32_t(1)); })))); double o_62170 = ({ double t133034 = f9852(Value(X_62169), ({ const Value t133030[] = {Value(1.0)}; call(h4_62168, undefined, t133030, uint32_t(1)); }), w_62054); (t133034 + ({ double t133033 = (less(({ const Value t133031[] = {Value(2.0)}; call(h4_62168, undefined, t133031, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t133033 * (1.25 + (0.3 * num(({ const Value t133032[] = {Value(3.0)}; call(h4_62168, undefined, t133032, uint32_t(1)); }))))); })); }); double a2_62171 = (0.3 + (0.4 * num(({ const Value t133035[] = {Value(4.0)}; call(h4_62168, undefined, t133035, uint32_t(1)); })))); double b_62172 = (0.25 + (0.3 * num(({ const Value t133036[] = {Value(5.0)}; call(h4_62168, undefined, t133036, uint32_t(1)); }))));
if (truthy(f9859(Value((X_62169 - 2.0)), Value((X_62169 + 2.0)), free4_62064, N8_62057))) {
(void)f9842(listed({listed({Value((X_62169 - a2_62171)), Value((o_62170 - b_62172))}), listed({Value((X_62169 + (a2_62171 * 0.8))), Value((o_62170 - (b_62172 * 0.9)))}), listed({Value((X_62169 + a2_62171)), Value((o_62170 + (b_62172 * 0.8)))}), listed({Value((X_62169 - (a2_62171 * 0.7))), Value((o_62170 + b_62172))})}), Value(0.66), undefined, out10_62053);
}
return undefined;
}
// function 49381
Value w9864(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_62056 = num(c.fn->held_()[0]); const Value someLane_62070 = c.fn->held_()[1]; const Value on13_62082 = c.fn->held_()[2]; const Value area5_62062 = c.fn->held_()[3]; const Value w_62054 = c.fn->held_()[4]; const bool fresh4_62077 = truthy(c.fn->held_()[5]); const Value D10_62079 = c.fn->held_()[6]; const Value free4_62064 = c.fn->held_()[7]; const Value N8_62057 = c.fn->held_()[8]; const Value out10_62053 = c.fn->held_()[9];  Value h4_62194 = c[0]; 
double l_62195 = (16.0 + (55.0 * num(({ const Value t133067[] = {Value(0.0)}; call(h4_62194, undefined, t133067, uint32_t(1)); })))); double X_62196 = (S03_62056 + (({ Value t133069 = ({ const Value t133068[] = {Value(1.0)}; call(h4_62194, undefined, t133068, uint32_t(1)); }); (num(t133069) * G.CELL7_1613); }) * 0.5)); double c2_62197 = f9852(Value(X_62196), ({ const Value t133070[] = {Value(2.0)}; call(h4_62194, undefined, t133070, uint32_t(1)); }), w_62054); double o_62198 = (c2_62197 + ((num(({ const Value t133071[] = {Value(3.0)}; call(h4_62194, undefined, t133071, uint32_t(1)); })) - 0.5) * 1.9)); double u_62199 = (0.28 + (0.18 * num(({ const Value t133072[] = {Value(4.0)}; call(h4_62194, undefined, t133072, uint32_t(1)); })))); Value f3_62200 = f9858(Value((num(({ const Value t133073[] = {Value(5.0)}; call(h4_62194, undefined, t133073, uint32_t(1)); })) * 0.8)), fresh4_62077, D10_62079);
if ((!truthy(f9859(Value(X_62196), Value((X_62196 + l_62195)), free4_62064, N8_62057)) || equal(({ const Value t133074 = self; ({ const Value t133075[] = {Value(X_62196), Value(1.0), Value(0.0)}; invoke(t133074, NM(553), SITE(90671), t133075, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_62201 = add(Value(2.0), ({ const Value t133076[] = {Value((l_62195 / 10.0))}; call(G.floor4_1618, undefined, t133076, uint32_t(1)); })); Value up6_62202 = Value(array()); Value back5_62203 = Value(array());
{ double i_62204 = 0.0;
for (; less(Value(i_62204), n3_62201, 2); (i_62204 = (i_62204 + 1.0))) {
{
double s2_62205 = (X_62196 + ((l_62195 * i_62204) / num(n3_62201)));
(void)({ const Value t133078 = up6_62202; ({ const Value t133079[] = {listed({Value(s2_62205), Value((o_62198 - u_62199))})}; invoke(t133078, NM(2), SITE(90672), t133079, uint32_t(1)); }); });
(void)({ const Value t133080 = back5_62203; ({ const Value t133081[] = {listed({Value(s2_62205), Value((o_62198 + u_62199))})}; invoke(t133080, NM(1119), SITE(90673), t133081, uint32_t(1)); }); });
}
} }
(void)({ Value t133083 = ({ Arr* t133082 = array(2); spread(t133082, up6_62202); spread(t133082, back5_62203); Value{t133082}; }); f9842(t133083, f3_62200, made(SHAPE(1579), {Value(0.7), Value(l_62195)}), out10_62053); });
return undefined;
}
// function 50015
Value w9937(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_62648 = c.fn->held_()[0]; const Value s2_62647 = c.fn->held_()[1]; const Value ph_62645 = c.fn->held_()[2]; const Value C6_62650 = c.fn->held_()[3]; const double reach8_62651 = num(c.fn->held_()[4]);  Value x_62653 = c[0]; Value y_62654 = c[1]; 
Value X_62655 = add(x_62653, Value((num(lean5_62648) * (num(y_62654) - 0.82)))); Value m3_62656 = ({ const Value t133806[] = {add(Value((num(X_62655) * 0.7)), s2_62647), Value(({ double t133807 = (num(y_62654) * 0.22); (t133807 + (num(ph_62645) * 0.05)); }))}; call(G.fb_1651, undefined, t133806, uint32_t(2)); }); Value n12_62657 = ({ const Value t133808[] = {add(Value((num(X_62655) * 1.6)), s2_62647), Value(({ double t133809 = (num(y_62654) * 0.13); (t133809 + (num(ph_62645) * 0.09)); }))}; call(G.fb_1651, undefined, t133808, uint32_t(2)); }); Value n22_62658 = ({ const Value t133810[] = {add(Value((num(X_62655) * 4.1)), s2_62647), Value(({ double t133811 = (num(y_62654) * 0.18); (t133811 + (num(ph_62645) * 0.14)); }))}; call(G.fb_1651, undefined, t133810, uint32_t(2)); }); Value b_62659 = ({ const Value t133812[] = {Value(({ double t133813 = (num(x_62653) * 1.9); (t133813 + (num(s2_62647) * 3.0)); })), Value(({ double t133814 = (num(y_62654) * 3.1); (t133814 + (num(ph_62645) * 0.04)); }))}; call(G.fb_1651, undefined, t133812, uint32_t(2)); }); Value b2_62660 = ({ const Value t133815[] = {add(Value((num(x_62653) * 5.2)), s2_62647), Value(({ double t133816 = (num(y_62654) * 7.3); (t133816 + (num(ph_62645) * 0.06)); }))}; call(G.fb_1651, undefined, t133815, uint32_t(2)); });
double v_62661 = 0.0; double cap4_62662 = 0.0;
for (Walk t133817(C6_62650); t133817.next();) { const Value t133818 = listOf(t133817.now()); Value c2_62665 = element(t133818, 0.0); Value w_62666 = element(t133818, 1.0); Value k_62667 = element(t133818, 2.0);
{
double d_62668 = ({ double t133819 = (num(X_62655) - num(c2_62665)); (t133819 / (num(w_62666) * (1.45 - (0.45 * num(y_62654))))); }); double e_62669 = ({ double t133820 = (num(x_62653) - num(c2_62665)); (t133820 / (num(w_62666) * 2.3)); }); double h4_62670 = ({ double t133822 = ({ double t133821 = (num(y_62654) - 0.845); (t133821 - (0.03 * num(b_62659))); }); (t133822 / (less(y_62654, Value(0.845), 1) ? 0.1 : (0.055 + (0.03 * num(b2_62660))))); });
(void)(v_62661 = ({ double t133823 = v_62661; Jmax(t133823, (num(k_62667) * std::exp((((-d_62668) * d_62668) * 1.2)))); }));
(void)(cap4_62662 = ({ double t133824 = cap4_62662; Jmax(t133824, (num(k_62667) * std::exp(((((-e_62669) * e_62669) * 1.6) - (h4_62670 * h4_62670))))); }));
}
}
(void)(v_62661 = ({ double t133828 = v_62661; (t133828 * num(({ const Value t133825[] = {Value(({ double t133827 = ({ double t133826 = (1.0 + (0.55 * num(m3_62656))); (t133826 + (0.3 * num(n12_62657))); }); (t133827 + (0.1 * num(n22_62658))); }))}; call(G.clamp4_256, undefined, t133825, uint32_t(1)); }))); }));
Value foot8_62663 = ((reach8_62651 > 0.0) ? ({ const Value t133829[] = {y_62654, Value((reach8_62651 * (0.6 + (0.8 * num(add(Value(0.5), n12_62657)))))), Value((reach8_62651 + 0.34))}; call(G.ease_259, undefined, t133829, uint32_t(3)); }) : Value((0.55 + (0.45 * num(({ const Value t133830[] = {y_62654, Value(0.0), Value(0.45)}; call(G.ease_259, undefined, t133830, uint32_t(3)); })))))); double up6_62664 = (1.0 - num(({ const Value t133831[] = {y_62654, Value(0.8), Value(0.9)}; call(G.ease_259, undefined, t133831, uint32_t(3)); })));
(void)(cap4_62662 = ({ Value t133836 = ({ const Value t133832[] = {Value(({ double t133834 = ({ double t133833 = cap4_62662; (t133833 + (0.35 * num(b_62659))); }); (t133834 + (0.14 * num(b2_62660))); })), Value(0.22), Value(0.8)}; call(G.ease_259, undefined, t133832, uint32_t(3)); }); (num(t133836) * num(({ const Value t133835[] = {Value(cap4_62662), Value(0.02), Value(0.2)}; call(G.ease_259, undefined, t133835, uint32_t(3)); }))); }));
(void)(G.A_1653 = Value(({ double t133838 = (((0.62 * num(({ const Value t133837[] = {Value(v_62661), Value(0.0), Value(1.05)}; call(G.ease_259, undefined, t133837, uint32_t(3)); }))) * num(foot8_62663)) * up6_62664); Jmax(t133838, (0.92 * cap4_62662)); })));
(void)(G.H2_1654 = Value(0.0));
(void)(G.O_1655 = ({ const Value t133839[] = {Value(({ double t133841 = ({ double t133840 = (0.1 + ((0.62 * v_62661) * up6_62664)); (t133840 + (0.55 * cap4_62662)); }); (t133841 + (0.08 * num(n22_62658))); }))}; call(G.clamp4_256, undefined, t133839, uint32_t(1)); }));
return undefined;
}
// len 50055
Value w9941(const Call& c) { Globals& G = *now_; (void)c;     Value W9_62705 = c[0]; Value seed2_62706 = c[1]; Value ph_62707 = c[2]; 
Value r_62708 = ({ const Value t133901[] = {seed2_62706, Value(16.0)}; call(G.dice3_1657, undefined, t133901, uint32_t(2)); }); Value s2_62709 = ({ const Value t133902[] = {seed2_62706, Value(3.0)}; call(G.hash_260, undefined, t133902, uint32_t(2)); }); Value tilt2_62710 = ({ const Value t133903[] = {Value((-0.07)), Value(0.07)}; call(r_62708, undefined, t133903, uint32_t(2)); }); Value lay3_62711 = ({ const Value t133904[] = {Value(5.0), Value(8.0)}; call(r_62708, undefined, t133904, uint32_t(2)); }); bool cap4_62712 = less(call(r_62708, undefined, nullptr, uint32_t(0)), Value(0.55), 0); double cx_62713 = (num(W9_62705) * num(({ const Value t133905[] = {Value(0.46), Value(0.54)}; call(r_62708, undefined, t133905, uint32_t(2)); }))); double rx_62714 = (num(W9_62705) * num(({ const Value t133906[] = {Value(0.38), Value(0.43)}; call(r_62708, undefined, t133906, uint32_t(2)); }))); Value hi_62715 = ({ const Value t133907[] = {Value(0.24), Value(0.32)}; call(r_62708, undefined, t133907, uint32_t(2)); }); Value lo_62716 = ({ const Value t133908[] = {Value(0.13), Value(0.2)}; call(r_62708, undefined, t133908, uint32_t(2)); }); double off3_62717 = (num(({ const Value t133909[] = {Value((-0.1)), Value(0.1)}; call(r_62708, undefined, t133909, uint32_t(2)); })) * num(W9_62705));
return Value(function(w9942, "", 2, {s2_62709, ph_62707, Value(cx_62713), Value(rx_62714), tilt2_62710, hi_62715, lo_62716, lay3_62711, Value(cap4_62712), Value(off3_62717)}, 2));
}
// when 52272
Value w10071(const Call& c) { Globals& G = *now_; (void)c;     Value q2_63528 = c[0]; 
return ({ const Value t135884[] = {get(q2_63528, NM(159), SITE(92355)), Value(0.7), Value(0.95)}; call(G.ease_259, undefined, t135884, uint32_t(3)); });
}
// function 53046
Value w10132(const Call& c) { (void)c;   const Value K_63833 = c.fn->held_()[0];  Value i_63841 = c[0]; 
return Value((equal(get(i_63841, NM(57), SITE(93278)), TX(41)) && (std::fabs(({ Value t137079 = get(i_63841, NM(78), SITE(93279)); (num(t137079) - num(get(K_63833, NM(997), SITE(93280)))); })) < 95.0)));
}
// track3 53521
Value f10173(Value z_64172, double w_64173, Value c2_64152, Value R5_64151) { 
(void)({ const Value t137829 = c2_64152; invoke(t137829, NM(186), SITE(93953), nullptr, uint32_t(0)); });
(void)({ const Value t137830 = R5_64151; ({ const Value t137831[] = {({ const Value t137832 = z_64172; ({ const Value t137833[] = {Value(function(w10174, "", 1, {Value(w_64173)}, 2))}; invoke(t137832, NM(16), SITE(93954), t137833, uint32_t(1)); }); })}; invoke(t137830, NM(214), SITE(93955), t137831, uint32_t(1)); }); });
(void)({ const Value t137834 = R5_64151; ({ const Value t137835[] = {({ const Value t137836 = z_64172; ({ const Value t137837[] = {Value(function(w10175, "", 1, {Value(w_64173)}, 2))}; invoke(t137836, NM(16), SITE(93956), t137837, uint32_t(1)); }); })}; invoke(t137834, NM(657), SITE(93957), t137835, uint32_t(1)); }); });
(void)({ const Value t137838 = c2_64152; invoke(t137838, NM(191), SITE(93958), nullptr, uint32_t(0)); });
return undefined;
}
// function 53586
Value w10185(const Call& c) { (void)c;   const Value R5_64151 = c.fn->held_()[0];  Value i_64209 = c[0]; 
return element(get(R5_64151, NM(1428), SITE(93985)), i_64209);
}
// function 56843
Value w10439(const Call& c) { (void)c;     Value v_65745 = c[0]; 
return Value(std::exp((-Jpow((num(v_65745) / 62.0), 1.9))));
}
// gorgeAt 57746
Value w10478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_65924 = c[0]; Value z_65925 = c[1]; Value side7_65926 = c[2]; 
double id_65927 = double(i32(num(get(b_65924, NM(78), SITE(96284)))) | i32(0.0)); double half6_65928 = ({ double t141299 = (num(get(b_65924, NM(59), SITE(96285))) / 2.0); (t141299 + ((num(z_65925) - 60.0) * 0.06)); }); double sg_65929 = (less(side7_65926, Value(0.0), 1) ? 20.0 : 0.0); Value zz_65930 = (less(side7_65926, Value(0.0), 1) ? Value((num(z_65925) - 13.0)) : z_65925); Value far7_65931 = ({ const Value t141300[] = {zz_65930, Value(35.0), Value(54.0)}; call(G.ease_259, undefined, t141300, uint32_t(3)); }); double lz_65932 = std::log(Jmax(20.0, num(zz_65930))); Value l_65933 = listed({({ const Value t141301 = self; ({ const Value t141302[] = {b_65924, z_65925, side7_65926}; invoke(t141301, NM(621), SITE(96286), t141302, uint32_t(3)); }); })});
for (Walk t141303(listed({Value(0.0), Value(10.0)})); t141303.next();) { Value e_65934 = t141303.now();
{

(void)({ const Value t141304 = l_65933; ({ const Value t141305[] = {Value(({ double t141314 = (half6_65928 * (1.0 + (num(far7_65931) * ({ double t141310 = ({ double t141308 = (0.14 + (0.3 * num(({ const Value t141306[] = {z_65925, Value(60.0), Value(300.0)}; call(G.ease_259, undefined, t141306, uint32_t(3)); })))); (t141308 + (0.34 * num(({ const Value t141307[] = {Value(id_65927), f10479(0.0, sg_65929, e_65934), Value((lz_65932 * 2.6))}; call(G.noise_261, undefined, t141307, uint32_t(3)); })))); }); (t141310 + (0.24 * num(({ const Value t141309[] = {Value(id_65927), f10479(1.0, sg_65929, e_65934), Value((lz_65932 * 6.5))}; call(G.noise_261, undefined, t141309, uint32_t(3)); })))); })))); (t141314 + ({ Value t141313 = ({ const Value t141311[] = {zz_65930, Value(38.0), Value(45.0)}; call(G.ease_259, undefined, t141311, uint32_t(3)); }); (num(t141313) * (2.5 + (5.0 * num(({ const Value t141312[] = {Value(id_65927), f10479(9.0, sg_65929, e_65934), Value((num(zz_65930) / 13.0))}; call(G.noise_261, undefined, t141312, uint32_t(3)); }))))); })); })), Value((0.2 + (0.15 * num(({ const Value t141315[] = {Value(id_65927), f10479(4.0, sg_65929, e_65934), Value((lz_65932 * 3.4))}; call(G.noise_261, undefined, t141315, uint32_t(3)); }))))), Value((1.75 + (0.65 * num(({ const Value t141316[] = {Value(id_65927), f10479(5.0, sg_65929, e_65934), Value((lz_65932 * 4.2))}; call(G.noise_261, undefined, t141316, uint32_t(3)); })))))}; invoke(t141304, NM(2), SITE(96287), t141305, uint32_t(3)); }); });
}
}
for (Walk t141317(listed({Value(0.0), Value(10.0)})); t141317.next();) { Value e_65937 = t141317.now();
{
(void)({ const Value t141318 = l_65933; ({ const Value t141319[] = {Value(({ double t141322 = (0.4 * num(({ const Value t141320[] = {Value(id_65927), add(Value((1742.0 + sg_65929)), e_65937), Value((num(zz_65930) / 70.0))}; call(G.noise_261, undefined, t141320, uint32_t(3)); }))); (t141322 + (((less(({ const Value t141321[] = {Value(id_65927), add(Value((1744.0 + sg_65929)), e_65937)}; call(G.hash_260, undefined, t141321, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * num(zz_65930)) / 62.0)); }))}; invoke(t141318, NM(2), SITE(96288), t141319, uint32_t(1)); }); });
{ double q2_65938 = 0.0;
for (; (q2_65938 < 6.0); (q2_65938 = (q2_65938 + 1.0))) {
(void)({ const Value t141324 = l_65933; ({ const Value t141325[] = {({ const Value t141326[] = {({ const Value t141327[] = {Value(id_65927), ({ Value t141328 = add(Value((1743.0 + sg_65929)), e_65937); add(t141328, Value(double(i32(q2_65938) & i32(3.0)))); }), Value(({ double t141329 = (num(zz_65930) / 31.0); (t141329 + (q2_65938 * 9.7)); }))}; call(G.noise_261, undefined, t141327, uint32_t(3)); }), Value((-0.35)), Value(0.3)}; call(G.ease_259, undefined, t141326, uint32_t(3)); })}; invoke(t141324, NM(2), SITE(96289), t141325, uint32_t(1)); }); });
} }
}
}
return l_65933;
}
// scale 57984
Value w10502(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_66102 = c[0]; 
if (!equal(f3_66102, get(self, NM(208), SITE(96568)))) {
{
(void)({ const Value t141696 = f3_66102; set(self, NM(208), t141696, SITE(96569)); t141696; });
for (Walk t141697(get(self, NM(778), SITE(96570))); t141697.next();) { Value r_66103 = t141697.now();
(void)({ const Value t141698 = get(r_66103, NM(148), SITE(96571)); ({ const Value t141699[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t141698, NM(188), SITE(96572), t141699, uint32_t(1)); }); });
}
}
}
return undefined;
}
// poly 58267
Value w10540(const Call& c) { Globals& G = *now_; (void)c;     Value c2_66305 = c[0]; Value l_66306 = c[1]; Value X_66307 = c[2]; Value Y_66308 = c[3]; Value m3_66309 = c[4]; Value t142045 = c[5]; if (t142045.undef()) t142045 = Value(1.0); Value wide4_66310 = t142045; 
if (truthy(({ const bool t142048 = (equal(get(c2_66305, NM(344), SITE(96748)), Value(true)) && less(m3_66309, Value(2.0), 1)); !t142048 ? Value(t142048) : ({ const Value t142047 = ({ const Value t142046 = G.BEND_2030; truthy(t142046) ? t142046 : Value(!truthy(get(l_66306, NM(576), SITE(96749)))); }); truthy(t142047) ? t142047 : Value(less(m3_66309, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_66306, NM(235), SITE(96750)))) {
for (Walk t142049(get(l_66306, NM(235), SITE(96751))); t142049.next();) { Value q2_66311 = t142049.now();
(void)({ const Value t142050 = c2_66305; ({ const Value t142051[] = {q2_66311, X_66307, Y_66308, m3_66309, wide4_66310, G.BEND_2030}; invoke(t142050, NM(1382), SITE(96752), t142051, uint32_t(6)); }); });
}
} else {
(void)({ const Value t142052 = c2_66305; ({ const Value t142053[] = {l_66306, X_66307, Y_66308, m3_66309, wide4_66310, G.BEND_2030}; invoke(t142052, NM(1382), SITE(96753), t142053, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_2030)) {
{
Value l1_66312 = ({ const Value t142054 = get(l_66306, NM(235), SITE(96754)); truthy(t142054) ? t142054 : listed({l_66306}); });
for (Walk t142055(l1_66312); t142055.next();) { Value l2_66313 = t142055.now();
{
(void)({ const Value t142056 = c2_66305; ({ const Value t142057[] = {add(X_66307, Value((({ double t142060 = (num(element(element(l2_66313, 0.0), 0.0)) * num(wide4_66310)); (t142060 + ({ double t142059 = ({ Value t142058 = G.BEND_2030; (num(t142058) * num(element(element(l2_66313, 0.0), 1.0))); }); (t142059 * num(element(element(l2_66313, 0.0), 1.0))); })); }) * num(m3_66309)))), Value((num(Y_66308) - (num(element(element(l2_66313, 0.0), 1.0)) * num(m3_66309))))}; invoke(t142056, NM(193), SITE(96755), t142057, uint32_t(2)); }); });
{ double i_66314 = 1.0;
for (; ({ double t142062 = i_66314; less(Value(t142062), lengthOf(l2_66313, SITE(96756)), 0); }); (i_66314 = (i_66314 + 1.0))) {
{
Value y_66315 = element(element(l2_66313, i_66314), 1.0);
(void)({ const Value t142063 = c2_66305; ({ const Value t142064[] = {add(X_66307, Value((({ double t142065 = (num(element(element(l2_66313, i_66314), 0.0)) * num(wide4_66310)); (t142065 + ((num(G.BEND_2030) * num(y_66315)) * num(y_66315))); }) * num(m3_66309)))), Value((num(Y_66308) - (num(y_66315) * num(m3_66309))))}; invoke(t142063, NM(192), SITE(96757), t142064, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_66306, NM(235), SITE(96758)))) {
{
for (Walk t142066(get(l_66306, NM(235), SITE(96759))); t142066.next();) { Value q2_66316 = t142066.now();
(void)({ const Value t142067[] = {c2_66305, q2_66316, X_66307, Y_66308, m3_66309, wide4_66310}; call(G.poly_2031, undefined, t142067, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t142068 = get(l_66306, NM(576), SITE(96760)); !truthy(t142068) ? t142068 : Value(less(m3_66309, Value(26.0), 1)); }))) {
{
(void)({ const Value t142069 = c2_66305; ({ const Value t142070[] = {add(X_66307, Value(((num(element(element(l_66306, 0.0), 0.0)) * num(m3_66309)) * num(wide4_66310)))), Value((num(Y_66308) - (num(element(element(l_66306, 0.0), 1.0)) * num(m3_66309))))}; invoke(t142069, NM(193), SITE(96761), t142070, uint32_t(2)); }); });
{ double i_66317 = 1.0;
for (; ({ double t142072 = i_66317; (t142072 < (num(lengthOf(l_66306, SITE(96762))) - 1.0)); }); (i_66317 = (i_66317 + 1.0))) {
{
Value a2_66318 = element(l_66306, i_66317); Value b_66319 = element(l_66306, (i_66317 + 1.0));
(void)({ const Value t142073 = c2_66305; ({ const Value t142074[] = {add(X_66307, Value(((num(element(a2_66318, 0.0)) * num(m3_66309)) * num(wide4_66310)))), Value((num(Y_66308) - (num(element(a2_66318, 1.0)) * num(m3_66309)))), add(X_66307, Value((((num(({ Value t142075 = element(a2_66318, 0.0); add(t142075, element(b_66319, 0.0)); })) / 2.0) * num(m3_66309)) * num(wide4_66310)))), Value((num(Y_66308) - ((num(({ Value t142076 = element(a2_66318, 1.0); add(t142076, element(b_66319, 1.0)); })) / 2.0) * num(m3_66309))))}; invoke(t142073, NM(248), SITE(96763), t142074, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t142077 = c2_66305; ({ const Value t142078[] = {add(X_66307, Value(((num(element(element(l_66306, 0.0), 0.0)) * num(m3_66309)) * num(wide4_66310)))), Value((num(Y_66308) - (num(element(element(l_66306, 0.0), 1.0)) * num(m3_66309))))}; invoke(t142077, NM(193), SITE(96764), t142078, uint32_t(2)); }); });
{ double i_66320 = 1.0;
for (; ({ double t142080 = i_66320; less(Value(t142080), lengthOf(l_66306, SITE(96765)), 0); }); (i_66320 = (i_66320 + 1.0))) {
(void)({ const Value t142081 = c2_66305; ({ const Value t142082[] = {add(X_66307, Value(((num(element(element(l_66306, i_66320), 0.0)) * num(m3_66309)) * num(wide4_66310)))), Value((num(Y_66308) - (num(element(element(l_66306, i_66320), 1.0)) * num(m3_66309))))}; invoke(t142081, NM(192), SITE(96766), t142082, uint32_t(2)); }); });
} }
return undefined;
}
// dolomites 64240
Value w10678(const Call& c) { Globals& G = *now_; (void)c;     Value X_67188 = c[0]; Value z_67189 = c[1]; Value base10_67190 = c[2]; Value k_67191 = c[3]; Value sd_67192 = c[4]; 
double off3_67193 = Jmax(0.0, (num(z_67189) - 36.0)); Value R5_67194 = ({ const Value t144385[] = {sd_67192, add(Value(1430.0), k_67191), Value((num(X_67188) / ((num(z_67189) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t144385, uint32_t(3)); }); Value q2_67195 = ({ const Value t144386[] = {sd_67192, add(Value(1440.0), k_67191), Value((num(X_67188) / ((num(z_67189) * 0.2) + 60.0)))}; call(G.noise_261, undefined, t144386, uint32_t(3)); });
if (less(z_67189, Value(620.0), 0)) {
return Value(({ Value t144389 = add(base10_67190, Value((off3_67193 * ({ double t144387 = (0.018 + (0.034 * num(R5_67194))); (t144387 + (0.012 * num(q2_67195))); })))); (num(t144389) - (2.4 * num(({ const Value t144388[] = {Value(off3_67193), Value(0.0), Value(30.0)}; call(G.ease_259, undefined, t144388, uint32_t(3)); })))); }));
}
Value M7_67196 = ({ const Value t144390[] = {sd_67192, X_67188, z_67189}; call(G.crag_2108, undefined, t144390, uint32_t(3)); }); Value jag_67197 = ({ const Value t144391[] = {sd_67192, k_67191, X_67188, z_67189}; call(G.jags_2107, undefined, t144391, uint32_t(4)); });
return ({ Value t144394 = add(base10_67190, Value((less(z_67189, Value(1200.0), 0) ? ({ double t144392 = (16.0 + (26.0 * num(R5_67194))); (t144392 + (num(M7_67196) * (40.0 + (46.0 * num(jag_67197))))); }) : ({ double t144393 = (34.0 + (44.0 * num(R5_67194))); (t144393 + (num(M7_67196) * (84.0 + (116.0 * num(jag_67197))))); })))); add(t144394, Value((5.0 * num(q2_67195)))); });
}
// function 64348
Value w10701(const Call& c) { (void)c;     Value R6_67309 = c[0]; 
return ({ const Value t144621 = get(R6_67309, NM(1047), SITE(98294)); truthy(t144621) ? t144621 : Value(0.0); });
}
// function 64587
Value w10729(const Call& c) { (void)c;   const Value b_67400 = c.fn->held_()[0]; const Value u_67401 = c.fn->held_()[1];  Value q2_67402 = c[0]; Value i_67403 = c[1]; 
return add(q2_67402, Value(((num(element(b_67400, i_67403)) - num(q2_67402)) * num(u_67401))));
}
// wood4 66492
Value f10898(Value q2_68120, Value T5_68113) { 
return ({ const Value t146338 = T5_68113; ({ const Value t146339[] = {({ Value t146340 = listed({listed({Value(150.0), Value(132.0), Value(112.0)}), listed({Value(128.0), Value(112.0), Value(98.0)}), listed({Value(166.0), Value(146.0), Value(120.0)}), listed({Value(140.0), Value(104.0), Value(82.0)})}); element(t146340, double(i32((num(q2_68120) * 4.0)) | i32(0.0))); })}; invoke(t146338, NM(275), SITE(99320), t146339, uint32_t(1)); }); });
}
// function 67253
Value w10977(const Call& c) { (void)c;     const Value t148093 = listOf(c[0]); Value a2_68647 = element(t148093, 0.0); Value b_68648 = element(t148093, 1.0); 
return listed({add(a2_68647, Value((num(b_68648) * 0.2))), b_68648});
}
// slickrock 67598
Value w11011(const Call& c) { Globals& G = *now_; (void)c;     Value X_68798 = c[0]; Value z_68799 = c[1]; Value base10_68800 = c[2]; Value k_68801 = c[3]; Value sd_68802 = c[4]; 
double off3_68803 = Jmax(0.0, (num(z_68799) - 36.0)); Value q2_68804 = ({ const Value t148430[] = {sd_68802, add(Value(1440.0), k_68801), Value((num(X_68798) / ((num(z_68799) * 0.16) + 50.0)))}; call(G.noise_261, undefined, t148430, uint32_t(3)); }); Value R5_68805 = ({ const Value t148431[] = {sd_68802, add(Value(1430.0), k_68801), Value((num(X_68798) / ((num(z_68799) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t148431, uint32_t(3)); });
if (less(z_68799, Value(400.0), 0)) {
return Value(({ Value t148434 = ({ Value t148432 = add(base10_68800, Value((off3_68803 * (0.012 + (0.03 * num(R5_68805)))))); add(t148432, Value(((0.6 + (off3_68803 * 0.012)) * num(q2_68804)))); }); (num(t148434) - (1.6 * num(({ const Value t148433[] = {Value(off3_68803), Value(0.0), Value(30.0)}; call(G.ease_259, undefined, t148433, uint32_t(3)); })))); }));
}
Value H6_68806 = ({ const Value t148435 = element(G.WALL_2246, z_68799); !t148435.none() ? t148435 : Value((less(z_68799, Value(700.0), 0) ? 17.0 : (less(z_68799, Value(1300.0), 0) ? 40.0 : (less(z_68799, Value(2600.0), 0) ? 92.0 : (less(z_68799, Value(5000.0), 0) ? 170.0 : (less(z_68799, Value(9000.0), 0) ? 260.0 : (less(z_68799, Value(20000.0), 0) ? 420.0 : 700.0))))))); }); Value M7_68807 = ({ const Value t148436[] = {sd_68802, X_68798, z_68799}; call(G.mesa2_2245, undefined, t148436, uint32_t(3)); }); double up6_68808 = (0.74 + (0.5 * num(add(Value(0.5), ({ const Value t148437[] = {sd_68802, add(Value(1764.0), k_68801), Value((num(X_68798) / ((num(z_68799) * 0.7) + 200.0)))}; call(G.noise_261, undefined, t148437, uint32_t(3)); })))));
return ({ Value t148443 = ({ Value t148440 = ({ Value t148439 = ({ Value t148438 = add(base10_68800, Value((off3_68803 * 0.01))); add(t148438, Value((6.0 * num(R5_68805)))); }); add(t148439, Value((1.6 * num(q2_68804)))); }); add(t148440, Value(((num(H6_68806) * num(M7_68807)) * up6_68808))); }); add(t148443, Value((({ double t148442 = (num(H6_68806) * 0.12); (t148442 * Jmax(0.0, num(({ const Value t148441[] = {sd_68802, add(Value(1766.0), k_68801), Value((num(X_68798) / ((num(z_68799) * 0.06) + 20.0)))}; call(G.noise_261, undefined, t148441, uint32_t(3)); })))); }) * num(M7_68807)))); });
}
// beds 69481
Value w11135(const Call& c) { Globals& G = *now_; (void)c;     Value K_69241 = c[0]; Value P16_69242 = c[1]; Value l_69243 = c[2]; Value q2_69244 = c[3]; Value t149045 = c[4]; if (t149045.undef()) t149045 = Value(6.0); Value n3_69245 = t149045; Value t149046 = c[5]; if (t149046.undef()) t149046 = Value(0.3); Value al_69246 = t149046; 
(void)({ const Value t149047 = P16_69242; ({ const Value t149048[] = {l_69243, ({ const Value t149049 = K_69241; ({ const Value t149050[] = {q2_69244, Value(0.3)}; invoke(t149049, NM(315), SITE(101036), t149050, uint32_t(2)); }); })}; invoke(t149047, NM(280), SITE(101037), t149048, uint32_t(2)); }); });
Value xs_69247 = ({ const Value t149051 = l_69243; ({ const Value t149052[] = {Value(function(w11136, "", 1, {}, 2))}; invoke(t149051, NM(16), SITE(101038), t149052, uint32_t(1)); }); }); Value ys_69248 = ({ const Value t149053 = l_69243; ({ const Value t149054[] = {Value(function(w11137, "", 1, {}, 2))}; invoke(t149053, NM(16), SITE(101039), t149054, uint32_t(1)); }); }); double a2_69249 = num(({ const Value t149055 = global(NM(14), SITE(101040)); ({ Arr* t149056 = array(1); spread(t149056, xs_69247); const Value t149056r = invoke(t149055, NM(257), SITE(101041), t149056->a, uint32_t(t149056->n)); keep(t149056); t149056r; }); })); double b_69250 = num(({ const Value t149057 = global(NM(14), SITE(101042)); ({ Arr* t149058 = array(1); spread(t149058, xs_69247); const Value t149058r = invoke(t149057, NM(256), SITE(101043), t149058->a, uint32_t(t149058->n)); keep(t149058); t149058r; }); })); double y02_69251 = num(({ const Value t149059 = global(NM(14), SITE(101044)); ({ Arr* t149060 = array(1); spread(t149060, ys_69248); const Value t149060r = invoke(t149059, NM(257), SITE(101045), t149060->a, uint32_t(t149060->n)); keep(t149060); t149060r; }); })); double y12_69252 = num(({ const Value t149061 = global(NM(14), SITE(101046)); ({ Arr* t149062 = array(1); spread(t149062, ys_69248); const Value t149062r = invoke(t149061, NM(256), SITE(101047), t149062->a, uint32_t(t149062->n)); keep(t149062); t149062r; }); })); Value c2_69253 = get(K_69241, NM(167), SITE(101048));
(void)({ const Value t149063 = c2_69253; invoke(t149063, NM(35), SITE(101049), nullptr, uint32_t(0)); });
(void)({ const Value t149064 = P16_69242; ({ const Value t149065[] = {l_69243}; invoke(t149064, NM(279), SITE(101050), t149065, uint32_t(1)); }); });
(void)({ const Value t149066 = c2_69253; invoke(t149066, NM(322), SITE(101051), nullptr, uint32_t(0)); });
{ double e_69256 = 0.0;
for (; less(Value(e_69256), n3_69245, 0); (e_69256 = (e_69256 + 1.0))) {
{
double u_69257 = (({ double t149069 = e_69256; (t149069 + (0.5 * num(({ const Value t149068[] = {n3_69245, Value(e_69256)}; call(G.hash_260, undefined, t149068, uint32_t(2)); })))); }) / num(n3_69245)); Value y_69258 = ({ const Value t149070[] = {Value(y02_69251), Value(y12_69252), Value(u_69257)}; call(G.mix3_257, undefined, t149070, uint32_t(3)); }); double h4_69259 = ({ double t149072 = ((y12_69252 - y02_69251) / num(n3_69245)); (t149072 * (0.24 + (0.3 * num(({ const Value t149071[] = {Value(e_69256), n3_69245}; call(G.hash_260, undefined, t149071, uint32_t(2)); }))))); }); Value p_69260 = Value(array());
{ double k_69261 = 0.0;
for (; (k_69261 <= 8.0); (k_69261 = (k_69261 + 1.0))) {
(void)({ const Value t149074 = p_69260; ({ const Value t149075[] = {listed({({ const Value t149076[] = {Value(a2_69249), Value(b_69250), Value((k_69261 / 8.0))}; call(G.mix3_257, undefined, t149076, uint32_t(3)); }), ({ Value t149078 = add(y_69258, Value(h4_69259)); add(t149078, Value((((y12_69252 - y02_69251) * 0.012) * (num(({ const Value t149077[] = {Value(e_69256), Value(k_69261)}; call(G.hash_260, undefined, t149077, uint32_t(2)); })) - 0.5)))); })})}; invoke(t149074, NM(2), SITE(101052), t149075, uint32_t(1)); }); });
} }
{ double k_69262 = 8.0;
for (; (k_69262 >= 0.0); (k_69262 = (k_69262 - 1.0))) {
(void)({ const Value t149080 = p_69260; ({ const Value t149081[] = {listed({({ const Value t149082[] = {Value(a2_69249), Value(b_69250), Value((k_69262 / 8.0))}; call(G.mix3_257, undefined, t149082, uint32_t(3)); }), add(y_69258, Value((((y12_69252 - y02_69251) * 0.012) * (num(({ const Value t149083[] = {Value(e_69256), Value(k_69262), Value(1.0)}; call(G.hash_260, undefined, t149083, uint32_t(3)); })) - 0.5))))})}; invoke(t149080, NM(2), SITE(101053), t149081, uint32_t(1)); }); });
} }
(void)({ const Value t149084 = P16_69242; ({ const Value t149085[] = {p_69260}; invoke(t149084, NM(279), SITE(101054), t149085, uint32_t(1)); }); });
(void)({ const Value t149090 = ({ const Value t149086 = K_69241; ({ const Value t149087[] = {({ const Value t149088 = get(K_69241, NM(198), SITE(101055)); ({ const Value t149089[] = {(truthy(double(i32(e_69256) & i32(1.0))) ? listed({Value(232.0), Value(190.0), Value(156.0)}) : listed({Value(132.0), Value(66.0), Value(52.0)}))}; invoke(t149088, NM(302), SITE(101056), t149089, uint32_t(1)); }); }), Value((num(al_69246) * (0.3 + (0.7 * num(get(get(K_69241, NM(198), SITE(101057)), NM(298), SITE(101058)))))))}; invoke(t149086, NM(268), SITE(101059), t149087, uint32_t(2)); }); }); set(c2_69253, NM(27), t149090, SITE(101060)); t149090; });
(void)({ const Value t149091 = c2_69253; invoke(t149091, NM(188), SITE(101061), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t149092 = c2_69253; invoke(t149092, NM(40), SITE(101062), nullptr, uint32_t(0)); });
return undefined;
}
// sternwheeler 70379
Value w11220(const Call& c) { Globals& G = *now_; (void)c;     Value K_69794 = c[0]; Value i_69795 = c[1]; Value T5_69796 = c[2]; 
Value o_69797 = ({ const Value t150646[] = {K_69794, i_69795, T5_69796, Value(2.6), Value(900.0)}; call(G.afloat2_2059, undefined, t150646, uint32_t(5)); });
if (!truthy(o_69797)) {
return undefined;
}
Value P16_69798 = ({ const Value t150647[] = {K_69794, get(o_69797, NM(566), SITE(101999)), made(SHAPE(1647), {get(o_69797, NM(152), SITE(102000)), Value(Jmax(1.0, (1.5 / num(get(o_69797, NM(270), SITE(102001))))))})}; call(G.kit3_2336, undefined, t150647, uint32_t(3)); }); Value W9_69799 = listed({Value(238.0), Value(236.0), Value(228.0)});
(void)({ const Value t150648 = P16_69798; ({ const Value t150649[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(1.5)}), listed({Value(17.0), Value(1.6)}), listed({Value(20.0), Value(2.0)}), listed({Value(18.0), Value(0.0)})}), W9_69799}; invoke(t150648, NM(280), SITE(102002), t150649, uint32_t(2)); }); });
(void)({ const Value t150650 = P16_69798; ({ const Value t150651[] = {Value((-15.0)), Value(1.5), Value(28.0), Value(2.6), W9_69799}; invoke(t150650, NM(84), SITE(102003), t150651, uint32_t(5)); }); });
(void)({ const Value t150652 = P16_69798; ({ const Value t150653[] = {Value((-13.0)), Value(4.1), Value(23.0), Value(2.4), W9_69799}; invoke(t150652, NM(84), SITE(102004), t150653, uint32_t(5)); }); });
(void)({ const Value t150654 = P16_69798; ({ const Value t150655[] = {Value((-3.0)), Value(6.5), Value(10.0), Value(2.2), W9_69799}; invoke(t150654, NM(84), SITE(102005), t150655, uint32_t(5)); }); });
for (Walk t150656(listed({listed({Value((-14.0)), Value(2.2), Value(10.0)}), listed({Value((-12.0)), Value(4.8), Value(8.0)}), listed({Value((-2.0)), Value(7.0), Value(4.0)})})); t150656.next();) { const Value t150657 = listOf(t150656.now()); Value a2_69801 = element(t150657, 0.0); Value b_69802 = element(t150657, 1.0); Value n3_69803 = element(t150657, 2.0);
(void)({ const Value t150658 = P16_69798; ({ const Value t150659[] = {a2_69801, b_69802, n3_69803, Value(1.0), Value(2.7), Value(0.0), Value(1.5), Value(1.2), add(get(i_69795, NM(144), SITE(102006)), n3_69803), made(SHAPE(460), {Value(0.95)})}; invoke(t150658, NM(289), SITE(102007), t150659, uint32_t(10)); }); });
}
for (Walk t150660(listed({Value(4.1), Value(6.5)})); t150660.next();) { Value b_69804 = t150660.now();
(void)({ const Value t150661 = P16_69798; ({ const Value t150662[] = {({ Arr* t150663 = array(3); t150663->push(listed({listed({Value((-16.0)), b_69804}), listed({Value(14.0), b_69804})})); t150663->push(listed({listed({Value((-16.0)), add(b_69804, Value(0.9))}), listed({Value(14.0), add(b_69804, Value(0.9))})})); spread(t150663, ({ const Value t150664 = global(NM(181), SITE(102008)); ({ const Value t150665[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w11221, "", 2, {b_69804}, 2))}; invoke(t150664, NM(139), SITE(102009), t150665, uint32_t(2)); }); })); Value{t150663}; }), listed({Value(186.0), Value(60.0), Value(52.0)}), Value(1.0)}; invoke(t150661, NM(281), SITE(102010), t150662, uint32_t(3)); }); });
}
for (Walk t150666(listed({Value(1.0), Value(5.0)})); t150666.next();) { Value a2_69807 = t150666.now();
{
(void)({ const Value t150667 = P16_69798; ({ const Value t150668[] = {a2_69807, Value(8.7), Value(1.1), Value(5.4), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t150667, NM(290), SITE(102011), t150668, uint32_t(5)); }); });
(void)({ const Value t150669 = P16_69798; ({ const Value t150670[] = {listed({listed({Value((num(a2_69807) - 0.4)), Value(14.1)}), listed({Value((num(a2_69807) - 0.1)), Value(14.8)}), listed({add(a2_69807, Value(1.2)), Value(14.8)}), listed({add(a2_69807, Value(1.5)), Value(14.1)})}), listed({Value(54.0), Value(52.0), Value(54.0)})}; invoke(t150669, NM(280), SITE(102012), t150670, uint32_t(2)); }); });
}
}
if (less(get(get(K_69794, NM(158), SITE(102013)), NM(141), SITE(102014)), Value(0.5), 0)) {
(void)({ const Value t150671 = P16_69798; ({ const Value t150672[] = {Value(3.0), Value(15.0), Value(0.4), Value(2.0), Value(9.0), Value(0.24), Value(9.0)}; invoke(t150671, NM(295), SITE(102015), t150672, uint32_t(7)); }); });
}
double w_69800 = (num(get(K_69794, NM(161), SITE(102016))) * 1.3);
(void)({ const Value t150673 = P16_69798; ({ const Value t150674[] = {Value((-19.6)), Value(2.8), Value(3.1), null}; invoke(t150673, NM(267), SITE(102017), t150674, uint32_t(4)); }); });
(void)({ const Value t150675 = P16_69798; ({ const Value t150676[] = {({ const Value t150677 = global(NM(181), SITE(102018)); ({ const Value t150678[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11222, "", 2, {Value(w_69800)}, 2))}; invoke(t150677, NM(139), SITE(102019), t150678, uint32_t(2)); }); }), listed({Value(196.0), Value(56.0), Value(48.0)}), Value(1.6)}; invoke(t150675, NM(281), SITE(102020), t150676, uint32_t(3)); }); });
{ double e_69810 = 0.0;
for (; (e_69810 < 9.0); (e_69810 = (e_69810 + 1.0))) {
(void)({ const Value t150680 = P16_69798; ({ const Value t150681[] = {Value(((-14.0) + (e_69810 * 3.4))), Value(4.2), Value(1.5), listed({Value(255.0), Value(222.0), Value(150.0)})}; invoke(t150680, NM(292), SITE(102021), t150681, uint32_t(4)); }); });
} }
(void)({ const Value t150682[] = {K_69794, P16_69798, Value((-22.0)), Value(26.0)}; call(G.wake3_2060, undefined, t150682, uint32_t(4)); });
(void)({ const Value t150683[] = {K_69794, P16_69798, Value((-18.0)), Value(18.0), Value(3.0)}; call(G.mirror_490, undefined, t150683, uint32_t(5)); });
(void)({ const double t150684 = 1.0; set(get(K_69794, NM(167), SITE(102022)), NM(30), Value(t150684), SITE(102023)); t150684; });
return undefined;
}
// boattrailer 71566
Value w11354(const Call& c) { Globals& G = *now_; (void)c;     Value K_70570 = c[0]; Value q2_70571 = c[1]; Value T5_70572 = c[2]; 
Value P16_70573 = f140(K_70570, T5_70572, undefined);
(void)({ const Value t152607[] = {K_70570, q2_70571, Value(3.6), TX(2148), Value(4.9), ({ Value t152608 = G.PAINT2_2366; element(t152608, Jmod((std::fabs(num(get(q2_70571, NM(148), SITE(103210)))) + 2.0), 7.0)); })}; call(G.lying2_2367, undefined, t152607, uint32_t(6)); });
(void)({ const Value t152609 = P16_70573; ({ const Value t152610[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P16_70573, NM(274), SITE(103211)), Value(1.6)}; invoke(t152609, NM(281), SITE(103212), t152610, uint32_t(3)); }); });
(void)({ const Value t152611 = P16_70573; ({ const Value t152612[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t152611, NM(267), SITE(103213), t152612, uint32_t(4)); }); });
(void)({ const Value t152613 = P16_70573; ({ const Value t152614[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t152613, NM(280), SITE(103214), t152614, uint32_t(2)); }); });
(void)({ const Value t152615 = P16_70573; ({ const Value t152616[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T5_70572, NM(270), SITE(103215))))))}; invoke(t152615, NM(281), SITE(103216), t152616, uint32_t(3)); }); });
(void)({ const Value t152617 = P16_70573; ({ const Value t152618[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t152617, NM(280), SITE(103217), t152618, uint32_t(2)); }); });
if (truthy(({ const Value t152619[] = {K_70570}; call(G.out5_2359, undefined, t152619, uint32_t(1)); }))) {
(void)({ const Value t152620[] = {K_70570, q2_70571, Value(6.8), made(SHAPE(235), {Value((-1.0)), TX(966)})}; call(G.one4_2362, undefined, t152620, uint32_t(4)); });
}
return undefined;
}
// irrigator 72023
Value w11410(const Call& c) { Globals& G = *now_; (void)c;     Value K_70868 = c[0]; Value q2_70869 = c[1]; Value T5_70870 = c[2]; 
Value P16_70871 = f140(K_70868, T5_70870, undefined);
(void)({ const Value t153325[] = {K_70868, P16_70871, Value((-7.6)), Value(7.6), get(q2_70869, NM(148), SITE(103639))}; call(G.creek_2365, undefined, t153325, uint32_t(5)); });
{ double e_70872 = 0.0;
for (; (e_70872 < 8.0); (e_70872 = (e_70872 + 1.0))) {
(void)({ const Value t153327 = P16_70871; ({ const Value t153328[] = {listed({listed({listed({Value(((-5.6) + (e_70872 * 1.6))), Value(0.08)}), listed({Value(((-5.4) + (e_70872 * 1.6))), Value(0.42)}), listed({Value(((-5.0) + (e_70872 * 1.6))), Value(0.3)}), listed({Value(((-4.8) + (e_70872 * 1.6))), Value(0.02)})})}), listed({Value(60.0), Value(62.0), Value(66.0)}), Value(1.6)}; invoke(t153327, NM(281), SITE(103640), t153328, uint32_t(3)); }); });
} }
if (truthy(({ const Value t153329[] = {K_70868}; call(G.out5_2359, undefined, t153329, uint32_t(1)); }))) {
(void)({ const Value t153330[] = {K_70868, q2_70869, Value(1.0), made(SHAPE(1766), {TX(968), Value((-1.0)), TX(969), Value(2.0), TX(6753), TX(8048)})}; call(G.one4_2362, undefined, t153330, uint32_t(4)); });
}
return undefined;
}
// function 72434
Value w11452(const Call& c) { (void)c;     Value u_71137 = c[0]; 
return listed({Value((-num(f11448((58.0 + (num(u_71137) * 92.0)))))), Value((58.0 + (num(u_71137) * 92.0)))});
}
// species 73280
Value w11502(const Call& c) { (void)c;     Value r_71432 = c[0]; 
return (less(r_71432, Value(0.3), 0) ? listed({TX(6972), Value(4.0), Value(11.0)}) : (less(r_71432, Value(0.46), 0) ? listed({TX(8075), Value(2.4), Value(4.6)}) : (less(r_71432, Value(0.66), 0) ? listed({TX(7893), Value(3.0), Value(6.5)}) : (less(r_71432, Value(0.82), 0) ? listed({TX(7714), Value(0.7), Value(1.6)}) : listed({TX(7712), Value(1.0), Value(2.2)})))));
}
// baboons 74079
Value w11614(const Call& c) { Globals& G = *now_; (void)c;     Value K_71875 = c[0]; Value q2_71876 = c[1]; Value T5_71877 = c[2]; 
Value n3_71878 = ({ const Value t155393[] = {T5_71877, Value(1.0), Value(4.0), Value(8.0)}; call(G.some_2456, undefined, t155393, uint32_t(4)); }); Value P16_71879 = ({ const Value t155394[] = {K_71875, q2_71876, T5_71877}; call(G.straight2_2455, undefined, t155394, uint32_t(3)); });
if (less(({ const Value t155395 = T5_71877; ({ const Value t155396[] = {Value(6.0)}; invoke(t155395, NM(165), SITE(104782), t155396, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t155397 = P16_71879; ({ const Value t155398[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-1.2)), Value(0.5)}), listed({Value((-0.4)), Value(0.8)}), listed({Value(0.5), Value(0.7)}), listed({Value(1.1), Value(0.3)}), listed({Value(1.3), Value(0.0)})}), ({ const Value t155399 = T5_71877; ({ const Value t155400[] = {listed({Value(148.0), Value(116.0), Value(94.0)})}; invoke(t155399, NM(188), SITE(104783), t155400, uint32_t(1)); }); })}; invoke(t155397, NM(280), SITE(104784), t155398, uint32_t(2)); }); });
}
{ Box* j_71880 = box(Value(0.0));
for (bool t155401 = false;; t155401 = true) { if (t155401) { j_71880 = box(j_71880->v); (j_71880->v = Value((num(j_71880->v) + 1.0)));
 } if (!less(j_71880->v, n3_71878, 0)) break;
{
bool sit2_71882 = less(f11615(1.0, T5_71877, j_71880), Value(0.6), 0); Value X_71883 = ({ Value t155404 = ({ Value t155403 = get(q2_71876, NM(78), SITE(104785)); add(t155403, Value((({ Value t155402 = j_71880->v; (num(t155402) - (num(n3_71878) / 2.0)); }) * 1.7))); }); add(t155404, f11615(2.0, T5_71877, j_71880)); }); Value z_71884 = ({ Value t155405 = get(q2_71876, NM(146), SITE(104786)); add(t155405, Value((1.6 * (num(f11615(3.0, T5_71877, j_71880)) - 0.4)))); });
if (sit2_71882) {
(void)({ const Value t155406 = K_71875; ({ const Value t155407[] = {TX(1498), X_71883, z_71884, made(SHAPE(1788), {Value((less(f11615(4.0, T5_71877, j_71880), Value(0.5), 0) ? 1.0 : (-1.0))), Value((less(f11615(5.0, T5_71877, j_71880), Value(0.4), 0) ? 0.55 : 1.0)), Value(((std::sin(({ double t155408 = (num(get(K_71875, NM(161), SITE(104787))) * 0.8); (t155408 + (num(j_71880->v) * 2.0)); })) > 0.5) ? 0.5 : 0.0))})}; invoke(t155406, NM(1090), SITE(104788), t155407, uint32_t(4)); }); });
} else {
{
double u_71886 = Jmod(num(({ double t155409 = (num(get(K_71875, NM(161), SITE(104789))) / 24.0); add(Value(t155409), f11615(4.0, T5_71877, j_71880)); })), 2.0); double go4_71887 = (((u_71886 < 1.0) ? u_71886 : (2.0 - u_71886)) * 16.0);
(void)({ const Value t155410 = K_71875; ({ const Value t155411[] = {TX(1497), Value((num(add(X_71883, Value(go4_71887))) - 8.0)), z_71884, made(SHAPE(1789), {Value(((u_71886 < 1.0) ? 1.0 : (-1.0))), Value(go4_71887), Value((less(f11615(5.0, T5_71877, j_71880), Value(0.4), 0) ? 0.6 : 1.0))})}; invoke(t155410, NM(1090), SITE(104790), t155411, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// kudus 74129
Value w11623(const Call& c) { Globals& G = *now_; (void)c;     Value K_71923 = c[0]; Value q2_71924 = c[1]; Value T5_71925 = c[2]; 
(void)({ Value t155489 = ({ const Value t155488[] = {T5_71925, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2456, undefined, t155488, uint32_t(4)); }); f2759(K_71923, q2_71924, T5_71925, TX(8118), t155489, 14.0, made(SHAPE(1792), {Value(function(w11624, "each", 1, {}, 2)), Value(0.0)})); });
return undefined;
}
// each 74130
Value w11624(const Call& c) { (void)c;     Value j_71926 = c[0]; 
return made(SHAPE(1787), {Value(!(Jmod(num(j_71926), 3.0) == 0.0))});
}
// function 74233
Value w11646(const Call& c) { (void)c;     Value y_72028 = c[0]; 
return listed({listed({Value((-1.5)), y_72028}), listed({Value(0.1), add(y_72028, Value(0.03))})});
}
// devil 74528
Value w11685(const Call& c) { Globals& G = *now_; (void)c;     Value K_72237 = c[0]; Value q2_72238 = c[1]; Value T5_72239 = c[2]; 
const Value t156451 = K_72237; needObject(t156451); Value c2_72240 = get(t156451, NM(167), SITE(105431)); double u_72241 = Jmod(num(({ double t156454 = (num(get(K_72237, NM(161), SITE(105432))) * 0.012); add(Value(t156454), ({ const Value t156452 = T5_72239; ({ const Value t156453[] = {Value(1.0)}; invoke(t156452, NM(165), SITE(105433), t156453, uint32_t(1)); }); })); })), 1.0); Value X_72242 = add(get(q2_72238, NM(78), SITE(105434)), Value(((u_72241 - 0.5) * 420.0))); double a2_72243 = (std::sin((u_72241 * M_PI)) * 0.5); Value x_72244 = ({ const Value t156455 = K_72237; ({ const Value t156456[] = {X_72242, get(q2_72238, NM(146), SITE(105435))}; invoke(t156455, NM(328), SITE(105436), t156456, uint32_t(2)); }); }); Value y_72245 = ({ const Value t156457 = K_72237; ({ const Value t156458[] = {({ const Value t156459 = get(K_72237, NM(79), SITE(105437)); ({ const Value t156460[] = {X_72242, get(q2_72238, NM(146), SITE(105438))}; invoke(t156459, NM(54), SITE(105439), t156460, uint32_t(2)); }); }), get(q2_72238, NM(146), SITE(105440))}; invoke(t156457, NM(329), SITE(105441), t156458, uint32_t(2)); }); }); double H6_72246 = (60.0 + (50.0 * num(({ const Value t156461 = T5_72239; ({ const Value t156462[] = {Value(2.0)}; invoke(t156461, NM(165), SITE(105442), t156462, uint32_t(1)); }); }))));
{ double j_72247 = 0.0;
for (; (j_72247 < 22.0); (j_72247 = (j_72247 + 1.0))) {
{
double h4_72248 = (j_72247 / 22.0); double w_72249 = ((1.6 + ((h4_72248 * h4_72248) * 9.0)) * num(get(T5_72239, NM(270), SITE(105443)))); double s2_72250 = ((std::sin(({ double t156464 = (num(get(K_72237, NM(161), SITE(105444))) * 5.0); (t156464 - (j_72247 * 0.9)); })) * w_72249) * 0.5);
(void)({ const Value t156473 = ({ const Value t156465 = K_72237; ({ const Value t156466[] = {({ const Value t156467 = K_72237; ({ const Value t156468[] = {({ const Value t156469 = K_72237; ({ const Value t156470[] = {get(q2_72238, NM(146), SITE(105445))}; invoke(t156469, NM(318), SITE(105446), t156470, uint32_t(1)); }); }), ({ const Value t156471 = K_72237; ({ const Value t156472[] = {get(get(K_72237, NM(198), SITE(105447)), NM(308), SITE(105448)), G.WARM12_2444, Value(0.2)}; invoke(t156471, NM(269), SITE(105449), t156472, uint32_t(3)); }); }), Value(0.5)}; invoke(t156467, NM(269), SITE(105450), t156468, uint32_t(3)); }); }), Value(((a2_72243 * 0.28) * (1.0 - (h4_72248 * 0.8))))}; invoke(t156465, NM(268), SITE(105451), t156466, uint32_t(2)); }); }); set(c2_72240, NM(27), t156473, SITE(105452)); t156473; });
(void)({ const Value t156474 = c2_72240; invoke(t156474, NM(186), SITE(105453), nullptr, uint32_t(0)); });
(void)({ const Value t156475 = c2_72240; ({ const Value t156476[] = {({ Value t156477 = add(x_72244, Value(s2_72250)); add(t156477, Value(((((h4_72248 * h4_72248) * 14.0) * num(get(T5_72239, NM(270), SITE(105454)))) * 0.8))); }), Value((num(y_72245) - ((h4_72248 * H6_72246) * num(get(T5_72239, NM(270), SITE(105455)))))), Value(w_72249), Value(((H6_72246 * num(get(T5_72239, NM(270), SITE(105456)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU38_2442)}; invoke(t156475, NM(187), SITE(105457), t156476, uint32_t(7)); }); });
(void)({ const Value t156478 = c2_72240; invoke(t156478, NM(188), SITE(105458), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// kiosk 76193
Value w11847(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73029 = c[0]; 
const Value t158871 = S37_73029; needObject(t158871); Value P16_73030 = get(t158871, NM(797), SITE(107065)); Value mat5_73031 = get(t158871, NM(275), SITE(107066)); Value K_73032 = get(t158871, NM(1133), SITE(107067)); Value q2_73033 = ({ Value t158872 = listed({listed({Value(58.0), Value(118.0), Value(160.0)}), listed({Value(206.0), Value(98.0), Value(52.0)}), listed({Value(82.0), Value(138.0), Value(92.0)}), listed({Value(226.0), Value(178.0), Value(66.0)})}); element(t158872, double(i32(num(get(S37_73029, NM(148), SITE(107068)))) & i32(3.0))); }); double w_73034 = 2.3;
(void)({ const Value t158873 = P16_73030; ({ const Value t158874[] = {Value(((-w_73034) / 2.0)), Value(0.08), Value(w_73034), Value(2.3), ({ const Value t158875[] = {q2_73033}; call(mat5_73031, undefined, t158875, uint32_t(1)); })}; invoke(t158873, NM(84), SITE(107069), t158874, uint32_t(5)); }); });
(void)({ const Value t158876 = P16_73030; ({ const Value t158877[] = {Value((((-w_73034) / 2.0) + 0.25)), Value(1.0), Value((w_73034 - 0.5)), Value(0.85), ({ const Value t158878 = K_73032; ({ const Value t158879[] = {({ const Value t158880 = K_73032; ({ const Value t158881[] = {({ const Value t158882 = get(K_73032, NM(198), SITE(107070)); ({ const Value t158883[] = {listed({Value(56.0), Value(52.0), Value(54.0)})}; invoke(t158882, NM(302), SITE(107071), t158883, uint32_t(1)); }); }), G.WARM13_2492, Value(({ double t158884 = (0.75 * num(get(S37_73029, NM(231), SITE(107072)))); (t158884 * (0.3 + (0.7 * num(get(S37_73029, NM(585), SITE(107073)))))); }))}; invoke(t158880, NM(269), SITE(107074), t158881, uint32_t(3)); }); })}; invoke(t158878, NM(268), SITE(107075), t158879, uint32_t(1)); }); })}; invoke(t158876, NM(84), SITE(107076), t158877, uint32_t(5)); }); });
(void)({ const Value t158885 = P16_73030; ({ const Value t158886[] = {listed({listed({Value((((-w_73034) / 2.0) - 0.1)), Value(1.85)}), listed({Value((((-w_73034) / 2.0) - 0.15)), Value(2.08)}), listed({Value(((w_73034 / 2.0) + 0.15)), Value(2.08)}), listed({Value(((w_73034 / 2.0) + 0.1)), Value(1.85)})}), ({ const Value t158887[] = {({ const Value t158888 = q2_73033; ({ const Value t158889[] = {Value(function(w11848, "", 1, {}, 2))}; invoke(t158888, NM(16), SITE(107077), t158889, uint32_t(1)); }); })}; call(mat5_73031, undefined, t158887, uint32_t(1)); })}; invoke(t158885, NM(280), SITE(107078), t158886, uint32_t(2)); }); });
(void)({ const Value t158890 = P16_73030; ({ const Value t158891[] = {Value((((-w_73034) / 2.0) - 0.1)), Value(2.36), Value((w_73034 + 0.2)), Value(0.5), ({ const Value t158892[] = {listed({Value(232.0), Value(226.0), Value(208.0)})}; call(mat5_73031, undefined, t158892, uint32_t(1)); })}; invoke(t158890, NM(84), SITE(107079), t158891, uint32_t(5)); }); });
(void)({ const Value t158893 = P16_73030; ({ const Value t158894[] = {(less(({ const Value t158895 = S37_73029; ({ const Value t158896[] = {Value(5.0)}; invoke(t158895, NM(165), SITE(107080), t158896, uint32_t(1)); }); }), Value(0.6), 0) ? TX(8194) : TX(8195)), Value(0.0), Value(2.48), Value(0.3), ({ const Value t158897 = K_73032; ({ const Value t158898[] = {listed({Value(50.0), Value(42.0), Value(44.0)}), Value(0.9)}; invoke(t158897, NM(268), SITE(107081), t158898, uint32_t(2)); }); })}; invoke(t158893, NM(39), SITE(107082), t158894, uint32_t(5)); }); });
if (truthy(get(S37_73029, NM(34), SITE(107083)))) {
(void)({ const Value t158899 = P16_73030; ({ const Value t158900[] = {listed({listed({listed({Value(0.0), Value(0.1)}), listed({Value(0.0), Value(1.0)})})}), ({ const Value t158901[] = {S37_73029, Value(0.2)}; call(G.K__2502, undefined, t158901, uint32_t(2)); }), Value(0.7)}; invoke(t158899, NM(281), SITE(107084), t158900, uint32_t(3)); }); });
}
(void)({ const Value t158902 = S37_73029; ({ const Value t158903[] = {Value(function(w11849, "", 0, {K_73032, S37_73029}, 2))}; invoke(t158902, NM(589), SITE(107085), t158903, uint32_t(1)); }); });
(void)({ const Value t158904[] = {S37_73029, Value(2.1), q2_73033, made(SHAPE(1181), {Value(1.1)})}; call(G.sunshade_6826, undefined, t158904, uint32_t(4)); });
(void)({ const Value t158905 = S37_73029; ({ const Value t158906[] = {Value(0.0), Value(1.8)}; invoke(t158905, NM(1586), SITE(107086), t158906, uint32_t(2)); }); });
return undefined;
}
// function 76211
Value w11851(const Call& c) { (void)c;   const Value P16_73037 = c.fn->held_()[0]; const Value mat5_73038 = c.fn->held_()[1]; const Value S37_73036 = c.fn->held_()[2];   
{ double k_73040 = 0.0;
for (; (k_73040 < 2.0); (k_73040 = (k_73040 + 1.0))) {
{ double e_73041 = 0.0;
for (; (e_73041 < 9.0); (e_73041 = (e_73041 + 1.0))) {
{
double x_73042 = ({ double t158931 = ((-1.75) + (e_73041 * 0.43)); (t158931 + (k_73040 * 0.06)); }); double y_73043 = (0.08 + (k_73040 * 0.22));
(void)({ const Value t158932 = P16_73037; ({ const Value t158933[] = {listed({listed({Value((x_73042 - 0.15)), Value(y_73043)}), listed({Value((x_73042 - 0.15)), Value((y_73043 + 0.13))}), listed({Value(x_73042), Value((y_73043 + 0.1))}), listed({Value((x_73042 + 0.16)), Value((y_73043 + 0.05))}), listed({Value((x_73042 + 0.16)), Value(y_73043)})}), ({ const Value t158934[] = {({ Value t158937 = listed({listed({Value(52.0), Value(48.0), Value(50.0)}), listed({Value(226.0), Value(222.0), Value(212.0)}), listed({Value(150.0), Value(88.0), Value(58.0)}), listed({Value(190.0), Value(58.0), Value(50.0)}), listed({Value(70.0), Value(92.0), Value(130.0)})}); element(t158937, Jmod(double(i32(num(({ double t158936 = ({ double t158935 = (e_73041 * 2.0); (t158935 + k_73040); }); add(Value(t158936), get(S37_73036, NM(148), SITE(107103))); }))) & i32(31.0)), 5.0)); })}; call(mat5_73038, undefined, t158934, uint32_t(1)); }), Value(false)}; invoke(t158932, NM(280), SITE(107104), t158933, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// fish 76286
Value w11861(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73076 = c[0]; 
const Value t159044 = S37_73076; needObject(t159044); Value P16_73077 = get(t159044, NM(797), SITE(107163)); Value mat5_73078 = get(t159044, NM(275), SITE(107164)); Value K_73079 = get(t159044, NM(1133), SITE(107165));
(void)({ const Value t159045[] = {S37_73076, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_6825, undefined, t159045, uint32_t(5)); });
(void)({ const Value t159046[] = {S37_73076, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_2501, undefined, t159046, uint32_t(4)); });
(void)({ const Value t159047 = S37_73076; ({ const Value t159048[] = {Value(function(w11862, "", 0, {P16_73077, mat5_73078, S37_73076}, 2))}; invoke(t159047, NM(589), SITE(107166), t159048, uint32_t(1)); }); });
(void)({ const Value t159049[] = {S37_73076, Value(0.3)}; call(G.seller_2510, undefined, t159049, uint32_t(2)); });
(void)({ const Value t159050[] = {S37_73076, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_2511, undefined, t159050, uint32_t(2)); });
(void)({ const Value t159051 = S37_73076; ({ const Value t159052[] = {Value(0.0), Value(1.95)}; invoke(t159051, NM(1586), SITE(107167), t159052, uint32_t(2)); }); });
(void)get(K_73079, NM(158), SITE(107168));
return undefined;
}
// blob2 76695
Value w11917(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73290 = c[0]; Value x_73291 = c[1]; Value y_73292 = c[2]; Value rx_73293 = c[3]; Value ry_73294 = c[4]; Value n3_73295 = c[5]; Value t159564 = c[6]; if (t159564.undef()) t159564 = Value(0.16); Value rough_73296 = t159564; 
Value l_73297 = Value(array());
if (!truthy(G.FINE2_2544)) {
(void)(n3_73295 = Value(Jmax(5.0, std::ceil((num(n3_73295) * 0.6)))));
} else {
if (((less(rx_73293, Value(1.0), 1) && less(rough_73296, Value(0.28), 3)) && less(n3_73295, Value(20.0), 0))) {
{
(void)(n3_73295 = Value(((num(n3_73295) * 2.0) + 1.0)));
(void)(rough_73296 = Value((num(rough_73296) * 0.62)));
}
}
}
{ double e_73298 = 0.0;
for (; ({ double t159566 = e_73298; less(Value(t159566), n3_73295, 0); }); (e_73298 = (e_73298 + 1.0))) {
{
double a2_73299 = ({ double t159568 = ({ double t159567 = e_73298; (t159567 / num(n3_73295)); }); (t159568 * G.TAU40_2521); }); double k_73300 = ({ double t159571 = (1.0 + (({ Value t159570 = rough_73296; (num(t159570) * (num(({ const Value t159569[] = {s2_73290, Value(e_73298), n3_73295}; call(G.hash_260, undefined, t159569, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t159571 - (truthy(double(i32(e_73298) & i32(1.0))) ? (num(rough_73296) * 0.5) : 0.0)); });
(void)({ const Value t159572 = l_73297; ({ const Value t159573[] = {listed({add(x_73291, Value(((std::cos(a2_73299) * num(rx_73293)) * k_73300))), Value(Jmax(0.01, num(add(y_73292, Value(((std::sin(a2_73299) * num(ry_73294)) * k_73300))))))})}; invoke(t159572, NM(2), SITE(107477), t159573, uint32_t(1)); }); });
}
} }
return l_73297;
}
// areca 76904
Value w11939(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t159822[] = {Value(4.0), ({ const Value t159823[] = {G.areca_2549}; call(G.mid3_2561, undefined, t159823, uint32_t(1)); })}; call(G.set7_2540, undefined, t159822, uint32_t(2)); });
}
// towering 77091
Value w11959(const Call& c) { Globals& G = *now_; (void)c;     Value sd_73475 = c[0]; Value X_73476 = c[1]; Value share9_73477 = c[2]; 
return Value(({ Value t159900 = ({ const Value t159899[] = {sd_73475, Value(1910.0), Value((num(X_73476) / 5200.0))}; call(G.noise_261, undefined, t159899, uint32_t(3)); }); less(t159900, Value(((1.0 - (2.0 * num(share9_73477))) * 0.42)), 1); }));
}
// function 78434
Value w12033(const Call& c) { (void)c;   const Value K_74175 = c.fn->held_()[0]; const Value q2_74176 = c.fn->held_()[1];  Value X_74184 = c[0]; 
return ({ const Value t162051 = get(K_74175, NM(79), SITE(109007)); ({ const Value t162052[] = {X_74184, get(q2_74176, NM(146), SITE(109008))}; invoke(t162051, NM(54), SITE(109009), t162052, uint32_t(2)); }); });
}
// treefern 79237
Value w12086(const Call& c) { Globals& G = *now_; (void)c;     Value s2_74576 = c[0]; 
Value m3_74577 = listed({({ const Value t163093[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.72), Value(0.022), Value(0.018)}; call(G.stick3_2543, undefined, t163093, uint32_t(6)); })});
{ double i_74579 = 0.0;
for (; (i_74579 < 9.0); (i_74579 = (i_74579 + 1.0))) {
{
Value a2_74580 = ({ Value t163097 = ({ const Value t163095[] = {Value((-0.05)), Value((M_PI + 0.05)), Value((i_74579 / 8.0))}; call(G.mix3_257, undefined, t163095, uint32_t(3)); }); add(t163097, Value((0.12 * (num(({ const Value t163096[] = {s2_74576, Value(i_74579)}; call(G.hash_260, undefined, t163096, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t163098 = m3_74577; ({ const Value t163099[] = {({ const Value t163100[] = {Value(0.0), Value(0.72), a2_74580, Value((0.44 + (0.08 * num(({ const Value t163101[] = {s2_74576, Value(i_74579), Value(2.0)}; call(G.hash_260, undefined, t163101, uint32_t(3)); }))))), Value(((0.22 * std::fabs(std::cos(num(a2_74580)))) + 0.05)), Value(0.045), Value(4.0)}; call(G.frond_2547, undefined, t163100, uint32_t(7)); })}; invoke(t163098, NM(2), SITE(109765), t163099, uint32_t(1)); }); });
}
} }
Value g_74578 = ({ const Value t163102[] = {m3_74577}; call(G.many3_2542, undefined, t163102, uint32_t(1)); });
(void)({ const Value t163103 = element(m3_74577, 0.0); set(g_74578, NM(236), t163103, SITE(109766)); t163103; });
return g_74578;
}
// hallgate 80057
Value w12116(const Call& c) { Globals& G = *now_; (void)c;     Value K_74788 = c[0]; Value i_74789 = c[1]; Value T5_74790 = c[2]; 
Value P16_74791 = ({ const Value t163707[] = {K_74788, i_74789, T5_74790}; call(G.PT_2610, undefined, t163707, uint32_t(3)); }); const Value t163708 = T5_74790; needObject(t163708); Value r_74792 = get(t163708, NM(165), SITE(110107)); Value wall5_74793 = ({ const Value t163709 = T5_74790; ({ const Value t163710[] = {({ Value t163712 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t163712, double(i32((num(({ const Value t163711[] = {Value(1.0)}; call(r_74792, undefined, t163711, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t163709, NM(275), SITE(110108), t163710, uint32_t(1)); }); }); Value green4_74794 = ({ const Value t163713 = T5_74790; ({ const Value t163714[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t163713, NM(275), SITE(110109), t163714, uint32_t(1)); }); }); Value pale2_74795 = ({ const Value t163715 = T5_74790; ({ const Value t163716[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t163715, NM(275), SITE(110110), t163716, uint32_t(1)); }); }); Value dk_74796 = ({ const Value t163717 = K_74788; ({ const Value t163718[] = {({ const Value t163719 = K_74788; ({ const Value t163720[] = {({ const Value t163721 = get(K_74788, NM(198), SITE(110111)); ({ const Value t163722[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t163721, NM(302), SITE(110112), t163722, uint32_t(1)); }); }), G.WARM15_2605, Value((0.5 * num(get(get(K_74788, NM(198), SITE(110113)), NM(230), SITE(110114)))))}; invoke(t163719, NM(269), SITE(110115), t163720, uint32_t(3)); }); })}; invoke(t163717, NM(268), SITE(110116), t163718, uint32_t(1)); }); });
(void)({ const Value t163723 = P16_74791; ({ const Value t163724[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t163725 = T5_74790; ({ const Value t163726[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t163725, NM(275), SITE(110117), t163726, uint32_t(1)); }); })}; invoke(t163723, NM(84), SITE(110118), t163724, uint32_t(5)); }); });
(void)({ const Value t163727 = P16_74791; ({ const Value t163728[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall5_74793}; invoke(t163727, NM(84), SITE(110119), t163728, uint32_t(5)); }); });
(void)({ const Value t163729 = P16_74791; ({ const Value t163730[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall5_74793}; invoke(t163729, NM(84), SITE(110120), t163730, uint32_t(5)); }); });
for (Walk t163731(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t163731.next();) { const Value t163732 = listOf(t163731.now()); Value a2_74798 = element(t163732, 0.0); Value w_74799 = element(t163732, 1.0); Value h4_74800 = element(t163732, 2.0);
{
(void)({ const Value t163733 = P16_74791; ({ const Value t163734[] = {listed({listed({Value((num(a2_74798) - num(w_74799))), Value(0.5)}), listed({Value((num(a2_74798) - num(w_74799))), Value((num(h4_74800) - 0.8))}), listed({Value((num(a2_74798) - num(w_74799))), h4_74800, a2_74798, add(h4_74800, Value(0.1))}), listed({add(a2_74798, w_74799), h4_74800, add(a2_74798, w_74799), Value((num(h4_74800) - 0.8))}), listed({add(a2_74798, w_74799), Value(0.5)})}), dk_74796}; invoke(t163733, NM(518), SITE(110121), t163734, uint32_t(2)); }); });
(void)({ const Value t163735 = P16_74791; ({ const Value t163736[] = {listed({listed({Value(((num(a2_74798) - num(w_74799)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_74798) - num(w_74799)) - 0.3)), Value((num(h4_74800) - 0.7))}), listed({Value(((num(a2_74798) - num(w_74799)) - 0.2)), add(h4_74800, Value(0.5)), a2_74798, add(h4_74800, Value(0.6))}), listed({add(add(a2_74798, w_74799), Value(0.2)), add(h4_74800, Value(0.5)), add(add(a2_74798, w_74799), Value(0.3)), Value((num(h4_74800) - 0.7))}), listed({add(add(a2_74798, w_74799), Value(0.3)), Value(0.5)})}), null, pale2_74795}; invoke(t163735, NM(518), SITE(110122), t163736, uint32_t(3)); }); });
}
}

(void)f12117((-7.6), 4.6, 5.3, 1.5, P16_74791, green4_74794, T5_74790);
(void)f12117(7.6, 4.6, 5.3, 1.5, P16_74791, green4_74794, T5_74790);
(void)f12117(0.0, 6.2, 7.5, 2.0, P16_74791, green4_74794, T5_74790);
(void)({ const Value t163737 = P16_74791; ({ const Value t163738[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t163739 = T5_74790; ({ const Value t163740[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t163739, NM(275), SITE(110123), t163740, uint32_t(1)); }); })}; invoke(t163737, NM(84), SITE(110124), t163738, uint32_t(5)); }); });
(void)({ const Value t163741 = P16_74791; ({ const Value t163742[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t163743 = T5_74790; ({ const Value t163744[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t163743, NM(275), SITE(110125), t163744, uint32_t(1)); }); }), Value(false)}; invoke(t163741, NM(84), SITE(110126), t163742, uint32_t(6)); }); });
for (Walk t163745(listed({Value((-3.4)), Value(3.4)})); t163745.next();) { Value a2_74806 = t163745.now();
(void)({ const Value t163746[] = {K_74788, P16_74791, a2_74806, Value(3.6), get(G.NEON3_2527, NM(24), SITE(110127)), Value(0.5)}; call(G.silk_2628, undefined, t163746, uint32_t(6)); });
}
for (Walk t163747(listed({Value((-1.0)), Value(1.0)})); t163747.next();) { Value d_74807 = t163747.now();
{
(void)({ const Value t163748 = P16_74791; ({ const Value t163749[] = {({ const Value t163750[] = {add(get(i_74789, NM(144), SITE(110128)), d_74807), Value((num(d_74807) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_2546, undefined, t163750, uint32_t(7)); }), ({ const Value t163751 = T5_74790; ({ const Value t163752[] = {listed({Value(89.0), Value(106.0), Value(66.0)})}; invoke(t163751, NM(275), SITE(110129), t163752, uint32_t(1)); }); })}; invoke(t163748, NM(280), SITE(110130), t163749, uint32_t(2)); }); });
(void)({ const Value t163753 = P16_74791; ({ const Value t163754[] = {listed({listed({listed({Value((num(d_74807) * 14.4)), Value(0.0)}), listed({Value((num(d_74807) * 14.4)), Value(1.4)})})}), ({ const Value t163755 = T5_74790; ({ const Value t163756[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t163755, NM(275), SITE(110131), t163756, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T5_74790, NM(270), SITE(110132))))))}; invoke(t163753, NM(281), SITE(110133), t163754, uint32_t(3)); }); });
}
}
return undefined;
}
// dawnballoons 80313
Value w12140(const Call& c) { Globals& G = *now_; (void)c;     Value K_74987 = c[0]; Value i_74988 = c[1]; Value T5_74989 = c[2]; 
double t_74990 = Jmod((Jmod(num(get(get(K_74987, NM(159), SITE(110452)), NM(160), SITE(110453))), 24.0) + 24.0), 24.0); double up6_74991 = ({ double t164341 = ({ Value t164338 = ({ const Value t164336[] = {Value(t_74990), Value(5.2), Value(6.0)}; call(G.ease_259, undefined, t164336, uint32_t(3)); }); (num(t164338) * (1.0 - num(({ const Value t164337[] = {Value(t_74990), Value(8.2), Value(9.0)}; call(G.ease_259, undefined, t164337, uint32_t(3)); })))); }); (t164341 * (1.0 - num(({ const Value t164339[] = {({ Value t164340 = get(get(K_74987, NM(158), SITE(110454)), NM(141), SITE(110455)); add(t164340, Value((num(get(get(K_74987, NM(158), SITE(110456)), NM(350), SITE(110457))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_259, undefined, t164339, uint32_t(3)); })))); }); const Value t164342 = K_74987; needObject(t164342); Value c2_74992 = get(t164342, NM(167), SITE(110458)); Value L3_74993 = get(t164342, NM(198), SITE(110459)); Value css12_74994 = get(t164342, NM(268), SITE(110460)); Value mixc17_74995 = get(t164342, NM(269), SITE(110461));
if ((up6_74991 < 0.02)) {
return undefined;
}
{ Box* j_74996 = box(Value(0.0));
for (bool t164343 = false;; t164343 = true) { if (t164343) { j_74996 = box(j_74996->v); (j_74996->v = Value((num(j_74996->v) + 1.0)));
 } if (!less(j_74996->v, Value(9.0), 0)) break;
{
double z_74998 = (700.0 + (1500.0 * num(f12141(1.0, i_74988, j_74996)))); double m3_74999 = ({ Value t164344 = get(K_74987, NM(208), SITE(110462)); (num(t164344) / num(add(Value(z_74998), get(K_74987, NM(319), SITE(110463))))); }); double h4_75000 = ({ double t164348 = ({ double t164346 = (40.0 + (260.0 * num(f12141(2.0, i_74988, j_74996)))); (t164346 * num(({ const Value t164345[] = {Value(t_74990), Value(5.2), Value(6.8)}; call(G.ease_259, undefined, t164345, uint32_t(3)); }))); }); (t164348 + (8.0 * std::sin(num(({ double t164347 = (num(get(K_74987, NM(161), SITE(110464))) * 0.05); add(Value(t164347), j_74996->v); }))))); }); Value X_75001 = add(({ Value t164349 = get(i_74988, NM(78), SITE(110465)); add(t164349, Value(((num(f12141(3.0, i_74988, j_74996)) - 0.5) * 1100.0))); }), Value(((t_74990 - 6.0) * 160.0))); Value x_75002 = ({ const Value t164350 = K_74987; ({ const Value t164351[] = {X_75001, Value(z_74998)}; invoke(t164350, NM(328), SITE(110466), t164351, uint32_t(2)); }); }); Value y_75003 = ({ const Value t164352 = K_74987; ({ const Value t164353[] = {add(({ const Value t164354 = get(K_74987, NM(157), SITE(110467)); ({ const Value t164355[] = {get(i_74988, NM(78), SITE(110468))}; invoke(t164354, NM(42), SITE(110469), t164355, uint32_t(1)); }); }), Value(h4_75000)), Value(z_74998)}; invoke(t164352, NM(329), SITE(110470), t164353, uint32_t(2)); }); }); double R5_75004 = (11.0 * m3_74999); Value q2_75005 = ({ Value t164356 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t164356, double(i32((num(f12141(4.0, i_74988, j_74996)) * 4.0)) | i32(0.0))); }); double burn2_75006 = Jpow(Jmax(0.0, std::sin(({ double t164357 = (num(get(K_74987, NM(161), SITE(110471))) * 0.7); (t164357 + (num(j_74996->v) * 2.0)); }))), 8.0);
if ((less(x_75002, Value((num(get(get(K_74987, NM(84), SITE(110472)), NM(7), SITE(110473))) - (R5_75004 * 2.0))), 0) || less(x_75002, add(get(K_74987, NM(332), SITE(110474)), Value((R5_75004 * 2.0))), 1))) {
continue;
}
(void)({ const Value t164358 = c2_74992; invoke(t164358, NM(35), SITE(110475), nullptr, uint32_t(0)); });
(void)({ const Value t164359 = c2_74992; const Value t164361 = get(t164359, NM(30), SITE(110476)); const double t164362 = (num(t164361) * up6_74991); set(t164359, NM(30), Value(t164362), SITE(110477)); t164362; });
Value col_75007 = ({ const Value t164363[] = {({ const Value t164364[] = {({ const Value t164365 = L3_74993; ({ const Value t164366[] = {q2_75005}; invoke(t164365, NM(302), SITE(110478), t164366, uint32_t(1)); }); }), get(L3_74993, NM(308), SITE(110479)), Value((0.2 + (z_74998 / 8000.0)))}; call(mixc17_74995, undefined, t164364, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_75006) * num(get(L3_74993, NM(230), SITE(110480)))))}; call(mixc17_74995, undefined, t164363, uint32_t(3)); });
(void)({ const Value t164367 = c2_74992; invoke(t164367, NM(186), SITE(110481), nullptr, uint32_t(0)); });
(void)({ const Value t164368 = c2_74992; ({ const Value t164369[] = {Value((num(x_75002) - (R5_75004 * 0.22))), y_75003}; invoke(t164368, NM(193), SITE(110482), t164369, uint32_t(2)); }); });
(void)({ const Value t164370 = c2_74992; ({ const Value t164371[] = {Value((num(x_75002) - (R5_75004 * 0.5))), Value((num(y_75003) - (R5_75004 * 0.6))), Value((num(x_75002) - R5_75004)), Value((num(y_75003) - (R5_75004 * 1.0))), Value((num(x_75002) - R5_75004)), Value((num(y_75003) - (R5_75004 * 1.5)))}; invoke(t164370, NM(249), SITE(110483), t164371, uint32_t(6)); }); });
(void)({ const Value t164372 = c2_74992; ({ const Value t164373[] = {x_75002, Value((num(y_75003) - (R5_75004 * 1.5))), Value(R5_75004), Value(M_PI), Value(0.0)}; invoke(t164372, NM(202), SITE(110484), t164373, uint32_t(5)); }); });
(void)({ const Value t164374 = c2_74992; ({ const Value t164375[] = {add(x_75002, Value(R5_75004)), Value((num(y_75003) - R5_75004)), add(x_75002, Value((R5_75004 * 0.5))), Value((num(y_75003) - (R5_75004 * 0.6))), add(x_75002, Value((R5_75004 * 0.22))), y_75003}; invoke(t164374, NM(249), SITE(110485), t164375, uint32_t(6)); }); });
(void)({ const Value t164376 = c2_74992; invoke(t164376, NM(191), SITE(110486), nullptr, uint32_t(0)); });
(void)({ const Value t164378 = ({ const Value t164377[] = {col_75007}; call(css12_74994, undefined, t164377, uint32_t(1)); }); set(c2_74992, NM(27), t164378, SITE(110487)); t164378; });
(void)({ const Value t164379 = c2_74992; invoke(t164379, NM(188), SITE(110488), nullptr, uint32_t(0)); });
(void)({ const Value t164381 = ({ const Value t164380[] = {get(K_74987, NM(49), SITE(110489)), Value(0.4)}; call(css12_74994, undefined, t164380, uint32_t(2)); }); set(c2_74992, NM(185), t164381, SITE(110490)); t164381; });
(void)({ const double t164382 = 0.7; set(c2_74992, NM(189), Value(t164382), SITE(110491)); t164382; });
(void)({ const Value t164383 = c2_74992; invoke(t164383, NM(190), SITE(110492), nullptr, uint32_t(0)); });
if ((R5_75004 > 5.0)) {
{
(void)({ const Value t164384 = c2_74992; invoke(t164384, NM(186), SITE(110493), nullptr, uint32_t(0)); });
for (Walk t164385(listed({Value((-0.45)), Value(0.45)})); t164385.next();) { Value e_75009 = t164385.now();
{
(void)({ const Value t164386 = c2_74992; ({ const Value t164387[] = {add(x_75002, Value(((num(e_75009) * R5_75004) * 0.3))), y_75003}; invoke(t164386, NM(193), SITE(110494), t164387, uint32_t(2)); }); });
(void)({ const Value t164388 = c2_74992; ({ const Value t164389[] = {add(x_75002, Value(((num(e_75009) * R5_75004) * 1.5))), Value((num(y_75003) - (R5_75004 * 1.3))), x_75002, Value((num(y_75003) - (R5_75004 * 2.5)))}; invoke(t164388, NM(248), SITE(110495), t164389, uint32_t(4)); }); });
}
}
(void)({ const Value t164390 = c2_74992; invoke(t164390, NM(190), SITE(110496), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t164395 = ({ const Value t164391[] = {({ const Value t164392[] = {({ const Value t164393 = L3_74993; ({ const Value t164394[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t164393, NM(302), SITE(110497), t164394, uint32_t(1)); }); }), get(L3_74993, NM(308), SITE(110498)), Value(0.2)}; call(mixc17_74995, undefined, t164392, uint32_t(3)); })}; call(css12_74994, undefined, t164391, uint32_t(1)); }); set(c2_74992, NM(27), t164395, SITE(110499)); t164395; });
(void)({ const Value t164396 = c2_74992; ({ const Value t164397[] = {Value((num(x_75002) - (R5_75004 * 0.16))), add(y_75003, Value((R5_75004 * 0.32))), Value((R5_75004 * 0.32)), Value((R5_75004 * 0.24))}; invoke(t164396, NM(46), SITE(110500), t164397, uint32_t(4)); }); });
if (((burn2_75006 > 0.1) && less(get(L3_74993, NM(230), SITE(110501)), Value(0.1), 1))) {
(void)({ const Value t164398[] = {K_74987, x_75002, Value((num(y_75003) - (R5_75004 * 0.1))), Value((R5_75004 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_75006))}; call(G.glow3_2533, undefined, t164398, uint32_t(6)); });
}
(void)({ const Value t164399 = c2_74992; invoke(t164399, NM(40), SITE(110502), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// ropebridge 81649
Value w12233(const Call& c) { Globals& G = *now_; (void)c;     Value K_75689 = c[0]; Value i_75690 = c[1]; Value T5_75691 = c[2]; 
Value P16_75692 = ({ const Value t166193[] = {K_75689, T5_75691, ({ const Value t166194[] = {T5_75691}; call(G.flip_2649, undefined, t166194, uint32_t(1)); })}; call(G.P02_2646, undefined, t166193, uint32_t(3)); }); Value st4_75693 = ({ const Value t166195 = T5_75691; ({ const Value t166196[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t166195, NM(275), SITE(111569), t166196, uint32_t(1)); }); });
(void)({ const Value t166197 = P16_75692; ({ const Value t166198[] = {Value((-150.0)), Value(13.0), Value(300.0), Value(2.4), st4_75693}; invoke(t166197, NM(84), SITE(111570), t166198, uint32_t(5)); }); });
{ double e_75694 = (-4.0);
for (; (e_75694 < 5.0); (e_75694 = (e_75694 + 1.0))) {
(void)({ const Value t166200 = P16_75692; ({ const Value t166201[] = {Value(((e_75694 * 34.0) - 1.0)), Value(0.0), Value(2.0), Value(13.0), st4_75693}; invoke(t166200, NM(84), SITE(111571), t166201, uint32_t(5)); }); });
} }
(void)({ const Value t166202 = P16_75692; ({ const Value t166203[] = {listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-1.2)), Value(45.0)}), listed({Value(1.2), Value(45.0)}), listed({Value(2.6), Value(0.0)})}), st4_75693}; invoke(t166202, NM(280), SITE(111572), t166203, uint32_t(2)); }); });
(void)({ const Value t166204 = P16_75692; ({ const Value t166205[] = {({ const Value t166208 = ({ const Value t166206 = global(NM(181), SITE(111573)); ({ const Value t166207[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12234, "", 2, {}, 2))}; invoke(t166206, NM(139), SITE(111574), t166207, uint32_t(2)); }); }); ({ const Value t166209[] = {({ const Value t166210 = global(NM(181), SITE(111575)); ({ const Value t166211[] = {made(SHAPE(12), {Value(9.0)}), Value(function(w12235, "", 2, {}, 2))}; invoke(t166210, NM(139), SITE(111576), t166211, uint32_t(2)); }); })}; invoke(t166208, NM(418), SITE(111577), t166209, uint32_t(1)); }); }), ({ const Value t166212 = T5_75691; ({ const Value t166213[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t166212, NM(275), SITE(111578), t166213, uint32_t(1)); }); }), Value(1.0)}; invoke(t166204, NM(281), SITE(111579), t166205, uint32_t(3)); }); });
if (less(get(get(K_75689, NM(198), SITE(111580)), NM(230), SITE(111581)), Value(0.01), 1)) {
(void)({ const Value t166214[] = {K_75689, P16_75692, ({ Arr* t166215 = array(2); t166215->push(listed({Value(0.0), Value(46.0)})); spread(t166215, ({ const Value t166216 = global(NM(181), SITE(111582)); ({ const Value t166217[] = {made(SHAPE(12), {Value(11.0)}), Value(function(w12236, "", 2, {}, 2))}; invoke(t166216, NM(139), SITE(111583), t166217, uint32_t(2)); }); })); Value{t166215}; }), G.WARM16_2642, Value(1.0), Value(5.0)}; call(G.lampRow_2588, undefined, t166214, uint32_t(6)); });
}
return undefined;
}
// species 82627
Value w12347(const Call& c) { (void)c;     Value r_76402 = c[0]; Value d_76403 = c[1]; 
return (less(r_76402, Value(0.3), 0) ? listed({TX(100), Value(5.0), Value(10.0)}) : (less(r_76402, Value(0.5), 0) ? listed({TX(2129), Value(3.0), Value(6.5)}) : (less(r_76402, Value(0.56), 0) ? listed({TX(8160), Value(6.0), Value(11.0)}) : (less(r_76402, Value((0.6 + (num(d_76403) * 0.02))), 0) ? listed({TX(8293), Value(6.0), Value(10.0)}) : (less(r_76402, Value(0.84), 0) ? listed({TX(275), Value(0.5), Value(1.2)}) : listed({TX(8294), Value(1.6), Value(3.6)}))))));
}
// function 84176
Value w12449(const Call& c) { (void)c;     Value __76671 = c[0]; Value e_76672 = c[1]; 
return listed({Value(((-16.0) + (num(e_76672) * 4.0))), Value(2.4)});
}
// function 85952
Value w12574(const Call& c) { (void)c;     Value a2_77235 = c[0]; Value b_77236 = c[1]; 
return Value(({ Value t170029 = element(b_77236, 3.0); (num(t170029) - num(element(a2_77235, 3.0))); }));
}
// pool3 87614
Value w12727(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78268 = c[0]; Value i_78269 = c[1]; 
return (less(({ const Value t173197[] = {sd_78268, Value(1446.0), i_78269}; call(G.hash_260, undefined, t173197, uint32_t(3)); }), Value(0.8), 1) ? null : listed({Value(({ Value t173195 = ({ Value t173194 = add(i_78269, Value(0.4)); add(t173194, Value((0.2 * num(({ const Value t173193[] = {sd_78268, Value(1447.0), i_78269}; call(G.hash_260, undefined, t173193, uint32_t(3)); }))))); }); (num(t173195) * G.POOL2_2864); })), Value((30.0 + (22.0 * num(({ const Value t173196[] = {sd_78268, Value(1448.0), i_78269}; call(G.hash_260, undefined, t173196, uint32_t(3)); })))))}));
}
// function 88336
Value w12752(const Call& c) { (void)c;     Value __78438 = c[0]; Value e_78439 = c[1]; 
return listed({Value((9.0 + (Jmod(num(e_78439), 4.0) * 5.5))), Value(((num(e_78439) * 3.4) + 2.0))});
}
// function 90626
Value w12969(const Call& c) { (void)c;     Value e_79582 = c[0]; 
return Value(less(get(e_79582, NM(230), SITE(117870)), Value(0.1), 1));
}
// clear2 90873
Value f12979(Value K_79594, Value q2_79595, Value memo2_79592) { 
Value key7_79596 = ({ double t177081 = (num(get(q2_79595, NM(78), SITE(117879))) * 1000.0); add(Value(t177081), get(q2_79595, NM(146), SITE(117880))); });
Value v_79597 = ({ const Value t177082 = memo2_79592; ({ const Value t177083[] = {key7_79596}; invoke(t177082, NM(203), SITE(117881), t177083, uint32_t(1)); }); });
if (({ Value t177084 = v_79597; equal(t177084, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_79592, NM(204), SITE(117882)), Value(400.0), 1)) {
(void)({ const Value t177085 = memo2_79592; invoke(t177085, NM(205), SITE(117883), nullptr, uint32_t(0)); });
}
Value eye4_79598 = add(({ const Value t177086 = get(K_79594, NM(157), SITE(117884)); ({ const Value t177087[] = {get(q2_79595, NM(78), SITE(117885))}; invoke(t177086, NM(42), SITE(117886), t177087, uint32_t(1)); }); }), Value(4.6)); double foot8_79600 = ({ double t177089 = f12980(get(q2_79595, NM(146), SITE(117887)), K_79594, q2_79595, eye4_79598); (t177089 + (0.35 / num(({ Value t177088 = get(q2_79595, NM(146), SITE(117888)); add(t177088, get(K_79594, NM(319), SITE(117889))); })))); });
(void)(v_79597 = Value(true));
{ double z_79602 = 54.0;
for (; truthy(({ const bool t177092 = ({ double t177091 = z_79602; (t177091 < (num(get(q2_79595, NM(146), SITE(117890))) - 1.0)); }); !t177092 ? Value(t177092) : v_79597; })); (void)(z_79602 = (z_79602 + 3.0))) {
if ((f12980(Value(z_79602), K_79594, q2_79595, eye4_79598) > foot8_79600)) {
(void)(v_79597 = Value(false));
}
} }
(void)({ const Value t177093 = memo2_79592; ({ const Value t177094[] = {key7_79596, v_79597}; invoke(t177093, NM(206), SITE(117891), t177094, uint32_t(2)); }); });
}
}
return v_79597;
}
// round 91437
Value w13040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_79816 = c[0]; Value y_79817 = c[1]; Value w_79818 = c[2]; Value h4_79819 = c[3]; Value t177451 = c[4]; if (t177451.undef()) t177451 = Value(0.3); Value a2_79820 = t177451; 
const Value t177452 = self; needObject(t177452); Value c2_79821 = get(t177452, NM(167), SITE(118175)); Value g_79822 = ({ const Value t177453 = c2_79821; ({ const Value t177454[] = {x_79816, Value(0.0), add(x_79816, w_79818), Value(0.0)}; invoke(t177453, NM(300), SITE(118176), t177454, uint32_t(4)); }); });
(void)({ const Value t177455 = g_79822; ({ const Value t177456[] = {Value(0.0), ({ const Value t177457[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_79820}; call(G.css3_2979, undefined, t177457, uint32_t(2)); })}; invoke(t177455, NM(45), SITE(118177), t177456, uint32_t(2)); }); });
(void)({ const Value t177458 = g_79822; ({ const Value t177459[] = {Value(0.3), ({ const Value t177460[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(153), SITE(118178)))))))}; call(G.css3_2979, undefined, t177460, uint32_t(2)); })}; invoke(t177458, NM(45), SITE(118179), t177459, uint32_t(2)); }); });
(void)({ const Value t177461 = g_79822; ({ const Value t177462[] = {Value(0.62), ({ const Value t177463[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_79820) * 0.15))}; call(G.css3_2979, undefined, t177463, uint32_t(2)); })}; invoke(t177461, NM(45), SITE(118180), t177462, uint32_t(2)); }); });
(void)({ const Value t177464 = g_79822; ({ const Value t177465[] = {Value(1.0), ({ const Value t177466[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_79820) * 1.25))}; call(G.css3_2979, undefined, t177466, uint32_t(2)); })}; invoke(t177464, NM(45), SITE(118181), t177465, uint32_t(2)); }); });
(void)({ const Value t177467 = g_79822; set(c2_79821, NM(27), t177467, SITE(118182)); t177467; });
(void)({ const Value t177468 = c2_79821; ({ const Value t177469[] = {x_79816, y_79817, w_79818, h4_79819}; invoke(t177468, NM(46), SITE(118183), t177469, uint32_t(4)); }); });
return undefined;
}
// wall5 92708
Value f13187(double q2_80556, Value h4_80554) { 
return Value(function(w13188, "", 1, {Value(q2_80556), h4_80554}, 2));
}
// rail 99258
Value w13585(const Call& c) { Globals& G = *now_; (void)c;     Value K_82500 = c[0]; Value P16_82501 = c[1]; Value r_82502 = c[2]; Value i_82503 = c[3]; Value G17_82504 = c[4]; Value X_82505 = c[5]; 
double n3_82506 = ((std::fabs(num(i_82503)) * 4.0) + 9.0);
if (less(({ const Value t183394[] = {Value(1.0)}; call(r_82502, undefined, t183394, uint32_t(1)); }), Value(0.3), 0)) {
(void)({ const Value t183395[] = {K_82500, P16_82501, Value(0.0), G17_82504, Value(n3_82506), X_82505, Value((7.0 + double(i32((num(({ const Value t183396[] = {Value(2.0)}; call(r_82502, undefined, t183396, uint32_t(1)); })) * 5.0)) | i32(0.0)))), Value(62.0)}; call(G.office_3341, undefined, t183395, uint32_t(8)); });
} else {
(void)({ const Value t183397[] = {K_82500, X_82505, G17_82504, Value(function(w13586, "", 0, {K_82500, P16_82501, G17_82504, Value(n3_82506), X_82505, r_82502}, 2)), Value(function(w13587, "", 0, {K_82500, P16_82501, G17_82504, Value(n3_82506), X_82505, r_82502}, 2))}; call(G.pair_3343, undefined, t183397, uint32_t(5)); });
}
return undefined;
}
// at7 100091
Value w13616(const Call& c) { Globals& G = *now_; (void)c;     Value K_82635 = c[0]; Value T5_82636 = c[1]; 
(void)({ const double t183605 = 0.9; set(get(K_82635, NM(167), SITE(121513)), NM(189), Value(t183605), SITE(121514)); t183605; });
return ({ const Value t183606[] = {K_82635, get(T5_82636, NM(122), SITE(121515)), add(get(T5_82636, NM(8), SITE(121516)), Value(1.0)), get(T5_82636, NM(270), SITE(121517)), get(T5_82636, NM(49), SITE(121518))}; call(G.pen6_3252, undefined, t183606, uint32_t(5)); });
}
// face2 100176
Value w13628(const Call& c) { Globals& G = *now_; (void)c;     Value K_82714 = c[0]; Value P16_82715 = c[1]; Value a2_82716 = c[2]; Value b_82717 = c[3]; Value w_82718 = c[4]; Value h4_82719 = c[5]; Value k_82720 = c[6]; Value seed2_82721 = c[7]; 
const Value t183718 = K_82714; needObject(t183718); Value c2_82722 = get(t183718, NM(167), SITE(121572)); Value L3_82723 = get(t183718, NM(198), SITE(121573)); Value t_82724 = add(Value((num(get(K_82714, NM(161), SITE(121574))) * 0.35)), seed2_82721); double n3_82725 = std::floor(num(t_82724)); double u_82726 = (num(t_82724) - n3_82725); double on13_82727 = (0.4 + (0.6 * num(({ const Value t183719[] = {K_82714}; call(G.eve3_3261, undefined, t183719, uint32_t(1)); }))));
(void)({ const Value t183720 = P16_82715; ({ const Value t183721[] = {a2_82716, b_82717, w_82718, h4_82719, ({ const Value t183722 = K_82714; ({ const Value t183723[] = {({ const Value t183724 = K_82714; ({ const Value t183725[] = {({ const Value t183726 = L3_82723; ({ const Value t183727[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t183726, NM(302), SITE(121575), t183727, uint32_t(1)); }); }), f13629(n3_82725, seed2_82721), Value(((0.55 * on13_82727) + 0.1))}; invoke(t183724, NM(269), SITE(121576), t183725, uint32_t(3)); }); })}; invoke(t183722, NM(268), SITE(121577), t183723, uint32_t(1)); }); })}; invoke(t183720, NM(84), SITE(121578), t183721, uint32_t(5)); }); });
(void)({ const Value t183728 = c2_82722; invoke(t183728, NM(35), SITE(121579), nullptr, uint32_t(0)); });
(void)({ const Value t183729 = c2_82722; invoke(t183729, NM(186), SITE(121580), nullptr, uint32_t(0)); });
(void)({ const Value t183730 = c2_82722; ({ const Value t183731[] = {({ const Value t183732 = P16_82715; ({ const Value t183733[] = {a2_82716}; invoke(t183732, NM(122), SITE(121581), t183733, uint32_t(1)); }); }), ({ const Value t183734 = P16_82715; ({ const Value t183735[] = {add(b_82717, h4_82719)}; invoke(t183734, NM(276), SITE(121582), t183735, uint32_t(1)); }); }), Value((num(w_82718) * num(get(P16_82715, NM(270), SITE(121583))))), Value((num(h4_82719) * num(get(P16_82715, NM(270), SITE(121584)))))}; invoke(t183730, NM(250), SITE(121585), t183731, uint32_t(4)); }); });
(void)({ const Value t183736 = c2_82722; invoke(t183736, NM(322), SITE(121586), nullptr, uint32_t(0)); });
Value A3_82729 = ({ const Value t183737[] = {add(add(Value(n3_82725), seed2_82721), k_82720), Value(4.0)}; call(G.mod2_3315, undefined, t183737, uint32_t(2)); }); Value B13_82730 = f13629((n3_82725 + 3.0), seed2_82721); Value col_82731 = ({ const Value t183738 = K_82714; ({ const Value t183739[] = {B13_82730, Value(0.9)}; invoke(t183738, NM(268), SITE(121587), t183739, uint32_t(2)); }); }); double up6_82732 = ({ Value t183742 = ({ const Value t183740[] = {Value(u_82726), Value(0.0), Value(0.16)}; call(G.ease_259, undefined, t183740, uint32_t(3)); }); (num(t183742) * (1.0 - num(({ const Value t183741[] = {Value(u_82726), Value(0.9), Value(1.0)}; call(G.ease_259, undefined, t183741, uint32_t(3)); })))); });
if (equal(A3_82729, Value(0.0))) {
{
(void)({ const Value t183743 = P16_82715; ({ const Value t183744[] = {add(a2_82716, Value((num(w_82718) * (0.3 + (0.4 * u_82726))))), add(b_82717, Value((num(h4_82719) * 0.5))), Value((num(h4_82719) * 0.34)), col_82731, Value(false)}; invoke(t183743, NM(267), SITE(121588), t183744, uint32_t(5)); }); });
(void)({ const Value t183745 = P16_82715; ({ const Value t183746[] = {({ Value t183748 = listed({TX(2338), TX(8773), TX(8774), TX(8775)}); element(t183748, ({ const Value t183747[] = {Value(n3_82725), Value(4.0)}; call(G.mod2_3315, undefined, t183747, uint32_t(2)); })); }), add(a2_82716, Value((num(w_82718) / 2.0))), add(b_82717, Value((num(h4_82719) * 0.38))), Value((num(h4_82719) * 0.26)), ({ const Value t183749 = K_82714; ({ const Value t183750[] = {G.WHITE24_3241, Value((0.96 * up6_82732))}; invoke(t183749, NM(268), SITE(121589), t183750, uint32_t(2)); }); })}; invoke(t183745, NM(39), SITE(121590), t183746, uint32_t(5)); }); });
}
} else {
if (equal(A3_82729, Value(1.0))) {
{
{ double e_82734 = 0.0;
for (; (e_82734 < 5.0); (e_82734 = (e_82734 + 1.0))) {
{
double x_82735 = ({ Value t183752 = add(a2_82716, Value(((Jmod(((e_82734 / 5.0) + (u_82726 * 0.3)), 1.0) * num(w_82718)) * 1.3))); (num(t183752) - (num(w_82718) * 0.15)); });
(void)({ const Value t183753 = P16_82715; ({ const Value t183754[] = {listed({listed({Value(x_82735), b_82717}), listed({Value((x_82735 + (num(w_82718) * 0.12))), b_82717}), listed({Value((x_82735 + (num(w_82718) * 0.26))), add(b_82717, h4_82719)}), listed({Value((x_82735 + (num(w_82718) * 0.14))), add(b_82717, h4_82719)})}), ({ const Value t183755 = K_82714; ({ const Value t183756[] = {f13629((n3_82725 + e_82734), seed2_82721), Value(0.6)}; invoke(t183755, NM(268), SITE(121591), t183756, uint32_t(2)); }); }), Value(false)}; invoke(t183753, NM(280), SITE(121592), t183754, uint32_t(3)); }); });
}
} }
(void)({ const Value t183757 = P16_82715; ({ const Value t183758[] = {({ Value t183760 = listed({TX(8776), TX(8777), TX(8778), TX(2322)}); element(t183760, ({ const Value t183759[] = {Value(n3_82725), Value(4.0)}; call(G.mod2_3315, undefined, t183759, uint32_t(2)); })); }), add(a2_82716, Value((num(w_82718) / 2.0))), add(b_82717, Value((num(h4_82719) * 0.34))), Value((num(h4_82719) * 0.36)), ({ const Value t183761 = K_82714; ({ const Value t183762[] = {G.WHITE24_3241, Value((0.96 * up6_82732))}; invoke(t183761, NM(268), SITE(121593), t183762, uint32_t(2)); }); })}; invoke(t183757, NM(39), SITE(121594), t183758, uint32_t(5)); }); });
}
} else {
if (equal(A3_82729, Value(2.0))) {
{
(void)({ const Value t183763 = P16_82715; ({ const Value t183764[] = {listed({listed({a2_82716, b_82717}), listed({add(a2_82716, Value((num(w_82718) * 0.3))), add(b_82717, Value((num(h4_82719) * 0.62)))}), listed({add(a2_82716, Value((num(w_82718) * 0.46))), add(b_82717, Value((num(h4_82719) * 0.4)))}), listed({add(a2_82716, Value((num(w_82718) * 0.7))), add(b_82717, Value((num(h4_82719) * 0.8)))}), listed({add(a2_82716, w_82718), add(b_82717, Value((num(h4_82719) * 0.3)))}), listed({add(a2_82716, w_82718), b_82717})}), col_82731, Value(false)}; invoke(t183763, NM(280), SITE(121595), t183764, uint32_t(3)); }); });
(void)({ const Value t183765 = P16_82715; ({ const Value t183766[] = {add(a2_82716, Value((num(w_82718) * 0.8))), add(b_82717, Value((num(h4_82719) * 0.74))), Value((num(h4_82719) * 0.1)), ({ const Value t183767 = K_82714; ({ const Value t183768[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t183767, NM(268), SITE(121596), t183768, uint32_t(2)); }); }), Value(false)}; invoke(t183765, NM(267), SITE(121597), t183766, uint32_t(5)); }); });
(void)({ const Value t183769 = P16_82715; ({ const Value t183770[] = {TX(8779), add(a2_82716, Value((num(w_82718) * 0.4))), add(b_82717, Value((num(h4_82719) * 0.12))), Value((num(h4_82719) * 0.2)), ({ const Value t183771 = K_82714; ({ const Value t183772[] = {G.WHITE24_3241, Value((0.96 * up6_82732))}; invoke(t183771, NM(268), SITE(121598), t183772, uint32_t(2)); }); })}; invoke(t183769, NM(39), SITE(121599), t183770, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t183773 = P16_82715; ({ const Value t183774[] = {add(a2_82716, Value((num(w_82718) * 0.3))), add(b_82717, Value((num(h4_82719) * 0.46))), Value((num(h4_82719) * 0.22)), ({ const Value t183775 = K_82714; ({ const Value t183776[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t183775, NM(268), SITE(121600), t183776, uint32_t(2)); }); }), Value(false)}; invoke(t183773, NM(267), SITE(121601), t183774, uint32_t(5)); }); });
(void)({ const Value t183777 = P16_82715; ({ const Value t183778[] = {listed({listed({add(a2_82716, Value((num(w_82718) * 0.16))), b_82717}), listed({add(a2_82716, Value((num(w_82718) * 0.18))), add(b_82717, Value((num(h4_82719) * 0.3))), add(a2_82716, Value((num(w_82718) * 0.3))), add(b_82717, Value((num(h4_82719) * 0.3)))}), listed({add(a2_82716, Value((num(w_82718) * 0.44))), add(b_82717, Value((num(h4_82719) * 0.3))), add(a2_82716, Value((num(w_82718) * 0.46))), b_82717})}), col_82731, Value(false)}; invoke(t183777, NM(518), SITE(121602), t183778, uint32_t(3)); }); });
{
Value x_82736 = add(a2_82716, Value((num(w_82718) * 0.3))); Value y_82737 = add(b_82717, Value((num(h4_82719) * 0.46))); double R5_82738 = (num(h4_82719) * 0.22); Value hair_82739 = ({ const Value t183779 = K_82714; ({ const Value t183780[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t183779, NM(268), SITE(121603), t183780, uint32_t(2)); }); });
(void)({ const Value t183781 = P16_82715; ({ const Value t183782[] = {listed({listed({Value((num(x_82736) - (R5_82738 * 1.08))), Value((num(y_82737) - (R5_82738 * 0.5)))}), listed({Value((num(x_82736) - (R5_82738 * 1.3))), add(y_82737, Value((R5_82738 * 1.2))), x_82736, add(y_82737, Value((R5_82738 * 1.2)))}), listed({add(x_82736, Value((R5_82738 * 1.3))), add(y_82737, Value((R5_82738 * 1.2))), add(x_82736, Value((R5_82738 * 1.08))), Value((num(y_82737) - (R5_82738 * 0.5)))}), listed({add(x_82736, Value((R5_82738 * 0.9))), add(y_82737, Value((R5_82738 * 0.5))), Value((num(x_82736) - (R5_82738 * 0.1))), add(y_82737, Value((R5_82738 * 0.42)))}), listed({Value((num(x_82736) - (R5_82738 * 0.8))), add(y_82737, Value((R5_82738 * 0.46))), Value((num(x_82736) - (R5_82738 * 1.08))), Value((num(y_82737) - (R5_82738 * 0.5)))})}), hair_82739, Value(false)}; invoke(t183781, NM(518), SITE(121604), t183782, uint32_t(3)); }); });
for (Walk t183783(listed({Value((-1.0)), Value(1.0)})); t183783.next();) { Value d_82740 = t183783.now();
(void)({ const Value t183784 = P16_82715; ({ const Value t183785[] = {add(x_82736, Value(((num(d_82740) * R5_82738) * 0.42))), Value((num(y_82737) - (R5_82738 * 0.02))), Value((R5_82738 * 0.09)), hair_82739, Value(false)}; invoke(t183784, NM(267), SITE(121605), t183785, uint32_t(5)); }); });
}
(void)({ const Value t183786 = P16_82715; ({ const Value t183787[] = {listed({listed({listed({Value((num(x_82736) - (R5_82738 * 0.2))), Value((num(y_82737) - (R5_82738 * 0.5)))}), listed({x_82736, Value((num(y_82737) - (R5_82738 * 0.56)))}), listed({add(x_82736, Value((R5_82738 * 0.2))), Value((num(y_82737) - (R5_82738 * 0.5)))})})}), ({ const Value t183788 = K_82714; ({ const Value t183789[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t183788, NM(268), SITE(121606), t183789, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R5_82738) * num(get(P16_82715, NM(270), SITE(121607))))))}; invoke(t183786, NM(281), SITE(121608), t183787, uint32_t(3)); }); });
}
(void)({ const Value t183790[] = {K_82714, P16_82715, ({ Value t183792 = listed({TX(8780), TX(8781), TX(8782)}); element(t183792, ({ const Value t183791[] = {Value(n3_82725), Value(3.0)}; call(G.mod2_3315, undefined, t183791, uint32_t(2)); })); }), add(a2_82716, Value((num(w_82718) * 0.74))), add(b_82717, Value((num(h4_82719) * 0.94))), Value((num(h4_82719) * 0.26)), ({ const Value t183793 = K_82714; ({ const Value t183794[] = {G.WHITE24_3241, Value((0.96 * up6_82732))}; invoke(t183793, NM(268), SITE(121609), t183794, uint32_t(2)); }); })}; call(G.down2_3260, undefined, t183790, uint32_t(7)); });
}
}
}
}
(void)({ const Value t183795 = c2_82722; invoke(t183795, NM(40), SITE(121610), nullptr, uint32_t(0)); });
(void)({ const Value t183796[] = {K_82714, P16_82715, a2_82716, b_82717, w_82718, h4_82719, f13629(n3_82725, seed2_82721), Value(0.7)}; call(G.halo4_3266, undefined, t183796, uint32_t(8)); });
(void)({ const Value t183797 = P16_82715; ({ const Value t183798[] = {a2_82716, b_82717, w_82718, h4_82719, null}; invoke(t183797, NM(84), SITE(121611), t183798, uint32_t(5)); }); });
return undefined;
}
// spa 101984
Value w13746(const Call& c) { Globals& G = *now_; (void)c;     Value t_83562 = c[0]; 
return Value(Jmin(1.0, ({ double t186104 = (0.06 + (0.4 * num(({ const Value t186102[] = {t_83562, Value(10.0), Value(2.0)}; call(G.bump_3424, undefined, t186102, uint32_t(3)); })))); (t186104 + (0.9 * num(({ const Value t186103[] = {t_83562, Value(19.0), Value(2.2)}; call(G.bump_3424, undefined, t186103, uint32_t(3)); })))); })));
}
// open6 103419
Value w13896(const Call& c) { Globals& G = *now_; (void)c;     Value w_84445 = c[0]; Value X_84446 = c[1]; 
if (!truthy(({ Value t188579; t188579 = ({ const Value t188580 = w_84445; if (t188580.none()) goto L188578; get(t188580, NM(75), SITE(124224)); }); L188578: t188579; }))) {
return Value(0.0);
}
Value m3_84447 = ({ const Value t188581 = G.VIEWS_3463; ({ const Value t188582[] = {w_84445}; invoke(t188581, NM(203), SITE(124225), t188582, uint32_t(1)); }); });
if (!truthy(m3_84447)) {
(void)({ const Value t188583 = G.VIEWS_3463; ({ const Value t188584[] = {w_84445, (m3_84447 = construct(global(NM(428), SITE(124226)), nullptr, uint32_t(0)))}; invoke(t188583, NM(206), SITE(124227), t188584, uint32_t(2)); }); });
}
double k_84448 = std::floor((num(X_84446) / 2000.0));
Value l_84449 = ({ const Value t188585 = m3_84447; ({ const Value t188586[] = {Value(k_84448)}; invoke(t188585, NM(203), SITE(124228), t188586, uint32_t(1)); }); });
if (!truthy(l_84449)) {
{
if (less(get(m3_84447, NM(204), SITE(124229)), Value(60.0), 1)) {
(void)({ const Value t188587 = m3_84447; invoke(t188587, NM(205), SITE(124230), nullptr, uint32_t(0)); });
}
(void)({ const Value t188588 = m3_84447; ({ const Value t188589[] = {Value(k_84448), (l_84449 = ({ const Value t188592 = ({ const Value t188590 = w_84445; ({ const Value t188591[] = {Value(((k_84448 * 2000.0) - 1100.0)), Value(((k_84448 * 2000.0) + 3100.0)), TX(42)}; invoke(t188590, NM(75), SITE(124231), t188591, uint32_t(3)); }); }); ({ const Value t188593[] = {Value(function(w13897, "", 1, {}, 2))}; invoke(t188592, NM(16), SITE(124232), t188593, uint32_t(1)); }); }))}; invoke(t188588, NM(206), SITE(124233), t188589, uint32_t(2)); }); });
}
}
double o_84450 = 0.0;
for (Walk t188594(l_84449); t188594.next();) { Value s2_84452 = t188594.now();
(void)(o_84450 = ({ double t188596 = o_84450; Jmax(t188596, (1.0 - num(({ const Value t188595[] = {Value(std::fabs((num(X_84446) - num(s2_84452)))), Value(330.0), Value(1050.0)}; call(G.ease_259, undefined, t188595, uint32_t(3)); })))); }));
}
return Value(o_84450);
}
// SHORE2 103451
Value w13901(const Call& c) { Globals& G = *now_; (void)c;     Value sd_84480 = c[0]; Value X_84481 = c[1]; 
return Value(({ double t188623 = (92.0 + (14.0 * num(({ const Value t188621[] = {sd_84480, Value(620.0), Value((num(X_84481) / 420.0))}; call(G.noise_261, undefined, t188621, uint32_t(3)); })))); (t188623 + (5.0 * num(({ const Value t188622[] = {sd_84480, Value(621.0), Value((num(X_84481) / 120.0))}; call(G.noise_261, undefined, t188622, uint32_t(3)); })))); }));
}
// paint_ 104386
Value w13956(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_84666 = c[0]; Box* draw4_84667 = box(c[1]); 
Box* run__84681 = box();
Value c2_84668 = get(self, NM(130), SITE(124466)); double W9_84669 = 512.0; double H6_84670 = 384.0;
Box* m3_84671 = box(get(at15_84666, NM(270), SITE(124467))); Value box10_84672 = null; double up6_84673 = 0.82;
Box* notes_84674 = box(null); Box* tone3_84675 = box(null); Box* hue3_84676 = box(null); Box* leaf4_84677 = box(null); Box* plumes_84678 = box(null);
Value draw__84679 = draw4_84667->v;
(void)(draw4_84667->v = Value(function(w13957, "draw4", 1, {at15_84666, draw__84679, self}, 2)));
Value run9_84680 = Value(function(w13959, "run9", 0, {at15_84666, Value(reinterpret_cast<uint64_t>(run__84681), 0), Value(reinterpret_cast<uint64_t>(plumes_84678), 0)}, 2)); run__84681->v = Value(function(w13962, "run_", 7, {at15_84666, Value(reinterpret_cast<uint64_t>(leaf4_84677), 0), Value(reinterpret_cast<uint64_t>(hue3_84676), 0), Value(reinterpret_cast<uint64_t>(tone3_84675), 0), Value(reinterpret_cast<uint64_t>(draw4_84667), 0), Value(reinterpret_cast<uint64_t>(notes_84674), 0), self}, 2));
if (truthy(get(at15_84666, NM(84), SITE(124468)))) {
{
(void)(box10_84672 = get(get(at15_84666, NM(84), SITE(124469)), NM(135), SITE(124470)));
(void)(m3_84671->v = get(get(at15_84666, NM(84), SITE(124471)), NM(270), SITE(124472)));
}
} else {
if (truthy(get(at15_84666, NM(204), SITE(124473)))) {
{
const Value t188989 = listOf(get(at15_84666, NM(204), SITE(124474))); Value a2_84745 = element(t188989, 0.0); Value b_84746 = element(t188989, 1.0); Value q2_84747 = element(t188989, 2.0);
(void)(m3_84671->v = q2_84747);
(void)(box10_84672 = ({ const Value t188992 = listed({Value(((W9_84669 / 2.0) - ({ double t188990 = (num(a2_84745) / 2.0); (t188990 * num(m3_84671->v)); }))), Value(((H6_84670 * up6_84673) - (num(b_84746) * num(m3_84671->v)))), Value(((W9_84669 / 2.0) + ({ double t188991 = (num(a2_84745) / 2.0); (t188991 * num(m3_84671->v)); }))), Value(((H6_84670 * up6_84673) + (5.0 * num(m3_84671->v))))}); ({ const Value t188993[] = {get(global(NM(14), SITE(124475)), NM(15), SITE(124476))}; invoke(t188992, NM(16), SITE(124477), t188993, uint32_t(1)); }); }));
}
} else {
{ double i_84748 = 0.0;
for (; (i_84748 < 4.0); (i_84748 = (i_84748 + 1.0))) {
{
(void)({ const Value t188995 = self; ({ const Value t188996[] = {Value(true)}; invoke(t188995, NM(322), SITE(124478), t188996, uint32_t(1)); }); });
{ Finally fin_188997([&] {
(void)({ const Value t188998 = self; ({ const Value t188999[] = {Value(false)}; invoke(t188998, NM(322), SITE(124479), t188999, uint32_t(1)); }); });
});
{
(void)({ const Value t189000[] = {c2_84668, Value(W9_84669), Value(H6_84670), m3_84671->v, Value((W9_84669 / 2.0)), Value((H6_84670 * up6_84673)), Value(1.0)}; call(run9_84680, undefined, t189000, uint32_t(7)); });
}
}
(void)(box10_84672 = f3794(c2_84668, W9_84669, H6_84670, (truthy(get(self, NM(357), SITE(124480))) ? 4.0 : 24.0)));
if (!truthy(box10_84672)) {
return null;
}
if (truthy(get(at15_84666, NM(376), SITE(124481)))) {
{
(void)({ Value t189003 = box10_84672; ({ const double t189002 = Jround(((W9_84669 / 2.0) - ({ Value t189001 = get(at15_84666, NM(376), SITE(124482)); (num(t189001) * num(m3_84671->v)); }))); put(t189003, Value(0.0), Value(t189002)); t189002; }); });
(void)({ Value t189006 = box10_84672; ({ const double t189005 = Jround(((W9_84669 / 2.0) + ({ Value t189004 = get(at15_84666, NM(376), SITE(124483)); (num(t189004) * num(m3_84671->v)); }))); put(t189006, Value(2.0), Value(t189005)); t189005; }); });
break;
}
}
bool edge5_84749 = ((less(element(box10_84672, 0.0), Value(1.0), 2) || less(element(box10_84672, 2.0), Value((W9_84669 - 2.0)), 3)) || less(element(box10_84672, 1.0), Value(1.0), 2));
if ((!edge5_84749 || ({ Value t189007 = m3_84671->v; less(t189007, Value((num(get(at15_84666, NM(270), SITE(124484))) * 0.13)), 0); }))) {
break;
}
(void)(m3_84671->v = Value((num(m3_84671->v) * 0.55)));
}
} }
}
}
if (truthy(get(at15_84666, NM(166), SITE(124485)))) {
(void)({ Value t189011 = box10_84672; ({ const double t189010 = ({ Value t189009 = element(box10_84672, 3.0); Jmin(num(t189009), Jround(((H6_84670 * up6_84673) + ({ Value t189008 = get(at15_84666, NM(166), SITE(124486)); (num(t189008) * num(m3_84671->v)); })))); }); put(t189011, Value(3.0), Value(t189010)); t189010; }); });
}
double w_84682 = (({ Value t189012 = element(box10_84672, 2.0); (num(t189012) - num(element(box10_84672, 0.0))); }) + 3.0); double h4_84683 = (({ Value t189013 = element(box10_84672, 3.0); (num(t189013) - num(element(box10_84672, 1.0))); }) + 3.0); double broad2_84684 = (truthy(({ const Value t189015 = get(at15_84666, NM(1584), SITE(124488)); !truthy(t189015) ? t189015 : Value(((w_84682 / num(m3_84671->v)) > 90.0)); })) ? ({ Value t189014 = get(at15_84666, NM(1584), SITE(124487)); (num(t189014) / num(m3_84671->v)); }) : 0.0); Value long4_84685 = ({ const Value t189017 = ({ const double t189016 = broad2_84684; !truthy(t189016) ? Value(t189016) : Value(((w_84682 / num(m3_84671->v)) > 500.0)); }); !truthy(t189017) ? t189017 : Value(((h4_84683 / num(m3_84671->v)) < 40.0)); }); Value most2_84686 = (truthy(broad2_84684) ? Value((truthy(long4_84685) ? 4096.0 : (((w_84682 / num(m3_84671->v)) > 220.0) ? 2048.0 : 1024.0))) : ({ const Value t189018 = get(at15_84666, NM(3), SITE(124489)); truthy(t189018) ? t189018 : Value(512.0); })); Value tall2_84687 = ({ const Value t189019 = get(at15_84666, NM(584), SITE(124490)); truthy(t189019) ? t189019 : (truthy(broad2_84684) ? Value(Jmin(1024.0, (num(most2_84686) / 2.0))) : most2_84686); }); Value k_84688 = ({ const Value t189020 = get(at15_84666, NM(87), SITE(124491)); truthy(t189020) ? t189020 : Value(3.0); }); double TW_84690 = Jround(Jmin(num(most2_84686), num(f13968(std::ceil((w_84682 * Jmax((num(k_84688) * 0.8), broad2_84684))), most2_84686)))); double TH2_84691 = Jround(Jmin(num(tall2_84687), num(f13968(std::ceil((h4_84683 * Jmax((num(k_84688) * 0.8), broad2_84684))), most2_84686)))); double kx2_84692 = Jmin((TW_84690 / w_84682), Jmax((num(k_84688) * 1.5), broad2_84684)); double ky2_84693 = Jmin((TH2_84691 / h4_84683), Jmax((num(k_84688) * 1.5), broad2_84684)); Value keep4_84694 = made(SHAPE(1993), {box10_84672, m3_84671->v}); Value out10_84695 = ({ const Value t189021 = self; ({ const Value t189022[] = {Value(TW_84690), Value(TH2_84691)}; invoke(t189021, NM(3168), SITE(124492), t189022, uint32_t(2)); }); }); double ox_84696 = (((W9_84669 / 2.0) - num(element(box10_84672, 0.0))) + 1.5); double oy_84697 = (((H6_84670 * up6_84673) - num(element(box10_84672, 1.0))) + 1.5);
Value j_84698 = (!truthy(broad2_84684) ? Value(1.0) : ({ const Value t189023[] = {Value(({ Value t189024 = get(at15_84666, NM(270), SITE(124493)); (num(t189024) / num(m3_84671->v)); })), Value(1.0), Value(Jmax(1.0, Jmin(kx2_84692, ky2_84693)))}; call(G.clamp4_256, undefined, t189023, uint32_t(3)); }));
Box* text_84699 = box(Value(false));
Value go4_84700 = Value(function(w13970, "go4", 1, {out10_84695, at15_84666, Value(reinterpret_cast<uint64_t>(text_84699), 0), run9_84680, Value(w_84682), j_84698, Value(h4_84683), Value(reinterpret_cast<uint64_t>(m3_84671), 0), Value(ox_84696), Value(oy_84697), Value(kx2_84692), Value(ky2_84693), self}, 2));
Box* form2_84701 = box(null);
Value noon2_84702 = Value(function(w13973, "noon2", 0, {go4_84700, at15_84666, Value(reinterpret_cast<uint64_t>(notes_84674), 0), out10_84695, Value(reinterpret_cast<uint64_t>(m3_84671), 0), Value(ox_84696), Value(TW_84690), Value(kx2_84692), Value(oy_84697), Value(TH2_84691), Value(ky2_84693), Value(reinterpret_cast<uint64_t>(form2_84701), 0), self}, 2)); Value fresh4_84703 = ({ const Value t189025 = get(at15_84666, NM(3169), SITE(124494)); !truthy(t189025) ? t189025 : get(at15_84666, NM(1316), SITE(124495)); }); Value first3_84704 = ({ const Value t189026 = fresh4_84703; !truthy(t189026) ? t189026 : get(self, NM(285), SITE(124496)); });
if (truthy(first3_84704)) {
(void)call(noon2_84702, undefined, nullptr, uint32_t(0));
}
(void)call(go4_84700, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t189027 = fresh4_84703; !truthy(t189027) ? t189027 : leaf4_84677->v; }))) {
{
(void)({ const Value t189030 = ({ const Value t189028 = self; ({ const Value t189029[] = {leaf4_84677->v}; invoke(t189028, NM(3170), SITE(124497), t189029, uint32_t(1)); }); }); set(self, NM(285), t189030, SITE(124498)); t189030; });
if (truthy(({ const Value t189031 = get(self, NM(285), SITE(124499)); !truthy(t189031) ? t189031 : Value(!truthy(first3_84704)); }))) {
{
(void)call(noon2_84702, undefined, nullptr, uint32_t(0));
(void)call(go4_84700, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t189032 = get(at15_84666, NM(204), SITE(124500)); !truthy(t189032) ? t189032 : Value(!truthy(f3794(out10_84695, TW_84690, TH2_84691, MISSING))); }))) {
return null;
}
Value t_84705 = ({ const Value t189033 = get(self, NM(344), SITE(124501)); ({ const Value t189034[] = {Value(TW_84690), Value(TH2_84691)}; invoke(t189033, NM(1361), SITE(124502), t189034, uint32_t(2)); }); });
(void)({ const Value t189035 = get(self, NM(344), SITE(124503)); ({ const Value t189036[] = {t_84705, get(out10_84695, NM(1537), SITE(124504))}; invoke(t189035, NM(188), SITE(124505), t189036, uint32_t(2)); }); });
double X02_84706 = ((-ox_84696) / num(m3_84671->v)); double Y12_84707 = (oy_84697 / num(m3_84671->v)); double sx_84708 = (kx2_84692 * num(m3_84671->v)); double sy_84709 = (ky2_84693 * num(m3_84671->v));
return made(SHAPE(1994), {t_84705, text_84699->v, notes_84674->v, plumes_84678->v, tone3_84675->v, hue3_84676->v, form2_84701->v, Value(!!truthy(broad2_84684)), m3_84671->v, out10_84695, Value(function(w13974, "pick", 2, {out10_84695, Value(TW_84690), Value(TH2_84691), Value(X02_84706), Value(sx_84708), Value(Y12_84707), Value(sy_84709), Value(reinterpret_cast<uint64_t>(tone3_84675), 0), self}, 2)), keep4_84694, Value(((-ox_84696) / num(m3_84671->v))), Value((((TW_84690 / kx2_84692) - ox_84696) / num(m3_84671->v))), Value((oy_84697 / num(m3_84671->v))), Value(((oy_84697 - (TH2_84691 / ky2_84693)) / num(m3_84671->v))), (truthy(get(at15_84666, NM(372), SITE(124506))) ? f3795(out10_84695, TW_84690, TH2_84691, kx2_84692, ky2_84693, m3_84671->v, ox_84696, oy_84697) : null), Value(function(w13975, "again", 1, {go4_84700, t_84705, out10_84695, self}, 2)), Value(function(w13976, "free", 0, {t_84705, self}, 2))});
}
// function 104420
Value w13965(const Call& c) { (void)c;   Box* draw4_84667 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_84739 = c.fn->held_()[1];   
return ({ const Value t189094[] = {K_84739}; call(draw4_84667->v, undefined, t189094, uint32_t(1)); });
}
// wordFor 106353
Value w14107(const Call& c) { Globals& G = *now_; (void)c;     Value w_85436 = c[0]; Value i_85437 = c[1]; 
Value q2_85438 = ({ const Value t190129 = G.spec_3604; ({ const Value t190130[] = {i_85437}; invoke(t190129, NM(203), SITE(125214), t190130, uint32_t(1)); }); });
if (({ Value t190131 = q2_85438; equal(t190131, ({ 0.0; undefined; })); })) {
{
Value l_85439 = ({ const Value t190135 = ({ Value t190133; t190133 = ({ const Value t190134 = get(get(w_85436, NM(79), SITE(125215)), NM(556), SITE(125216)); if (t190134.none()) goto L190132; get(t190134, NM(1027), SITE(125217)); }); L190132: t190133; }); truthy(t190135) ? t190135 : listed({listed({Value(61.0), Value(139.0), Value(235.0)}), listed({Value(196.0), Value(64.0), Value(52.0)}), listed({Value(60.0), Value(150.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(60.0)})}); });
(void)({ const Value t190136 = G.spec_3604; ({ const Value t190137[] = {i_85437, (q2_85438 = f244(w_85436, i_85437, ({ const Value t190138[] = {w_85436, i_85437, l_85439}; call(G.accentOf_670, undefined, t190138, uint32_t(3)); })))}; invoke(t190136, NM(206), SITE(125218), t190137, uint32_t(2)); }); });
}
}
return q2_85438;
}
// front4 107043
Value w14170(const Call& c) { Globals& G = *now_; (void)c;     Value w_85824 = c[0]; Value X_85825 = c[1]; 
for (Walk t190644(({ const Value t190645[] = {w_85824, X_85825}; call(G.near10_3652, undefined, t190645, uint32_t(2)); })); t190644.next();) { Value t_85826 = t190644.now();
{
double e_85827 = ({ double t190646 = (num(X_85825) - num(get(t_85826, NM(78), SITE(125553)))); Jmin(t190646, (num(get(t_85826, NM(76), SITE(125554))) - num(X_85825))); });
if (((e_85827 < 0.0) && (e_85827 >= ((-G.RUN3_3644) - 0.01)))) {
return Value(e_85827);
}
}
}
return null;
}
// function 108695
Value w14281(const Call& c) { Globals& G = *now_; (void)c;   const Value K_86486 = c.fn->held_()[0];  Value X_86560 = c[0]; Value i_86561 = c[1]; Value h4_86562 = c[2]; 
double n3_86563 = (3.0 + double(less(({ const Value t192017[] = {Value(8.0)}; call(h4_86562, undefined, t192017, uint32_t(1)); }), Value(0.45), 0)));
{ double e_86564 = 0.0;
for (; (e_86564 < n3_86563); (e_86564 = (e_86564 + 1.0))) {
{
Value c2_86565 = ({ const Value t192019[] = {(less(({ const Value t192020[] = {Value(e_86564)}; call(h4_86562, undefined, t192020, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t192021[] = {Value(e_86564), Value(1.0)}; call(h4_86562, undefined, t192021, uint32_t(2)); })))))}; call(G.dim8_3688, undefined, t192019, uint32_t(2)); }); double q2_86566 = (double(i32(e_86564) & i32(1.0)) * 0.33); double k_86567 = (0.1 * num(({ const Value t192022[] = {Value(e_86564), Value(2.0)}; call(h4_86562, undefined, t192022, uint32_t(2)); }))); double y_86568 = (e_86564 * 0.2);
if (!truthy(get(K_86486, NM(1762), SITE(126210)))) {
{
(void)({ const Value t192023 = K_86486; ({ const Value t192024[] = {listed({listed({add(add(X_86560, Value(q2_86566)), Value(0.04)), Value(y_86568), Value((0.03 + k_86567))}), listed({add(add(X_86560, Value(q2_86566)), Value(0.62)), Value(y_86568), Value((0.03 + k_86567))}), listed({add(add(X_86560, Value(q2_86566)), Value(0.6)), Value((y_86568 + 0.19)), Value((0.03 + k_86567))}), listed({add(add(X_86560, Value(q2_86566)), Value(0.06)), Value((y_86568 + 0.19)), Value((0.03 + k_86567))})}), ({ const Value t192025[] = {c2_86565, Value((0.8 + (0.16 * num(({ const Value t192026[] = {Value(e_86564), Value(3.0)}; call(h4_86562, undefined, t192026, uint32_t(2)); })))))}; call(G.dim8_3688, undefined, t192025, uint32_t(2)); })}; invoke(t192023, NM(804), SITE(126211), t192024, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t192027 = K_86486; ({ const Value t192028[] = {listed({listed({add(add(X_86560, Value(q2_86566)), Value(0.05)), Value(y_86568), Value((0.04 + k_86567))}), listed({add(add(X_86560, Value(q2_86566)), Value(0.6)), Value(y_86568), Value((0.04 + k_86567))}), listed({add(add(X_86560, Value(q2_86566)), Value(0.66)), Value((y_86568 + 0.12)), Value((0.02 + k_86567))}), listed({add(X_86560, Value(q2_86566)), Value((y_86568 + 0.12)), Value((0.02 + k_86567))})}), ({ const Value t192029[] = {c2_86565, Value(0.8)}; call(G.dim8_3688, undefined, t192029, uint32_t(2)); })}; invoke(t192027, NM(804), SITE(126212), t192028, uint32_t(2)); }); });
(void)({ const Value t192030 = K_86486; ({ const Value t192031[] = {listed({listed({add(X_86560, Value(q2_86566)), Value((y_86568 + 0.12)), Value((0.02 + k_86567))}), listed({add(add(X_86560, Value(q2_86566)), Value(0.66)), Value((y_86568 + 0.12)), Value((0.02 + k_86567))}), listed({add(add(X_86560, Value(q2_86566)), Value(0.58)), Value((y_86568 + 0.21)), Value((0.16 + k_86567))}), listed({add(add(X_86560, Value(q2_86566)), Value(0.08)), Value((y_86568 + 0.21)), Value((0.16 + k_86567))})}), c2_86565}; invoke(t192030, NM(804), SITE(126213), t192031, uint32_t(2)); }); });
(void)({ const Value t192032 = K_86486; ({ const Value t192033[] = {add(X_86560, Value(q2_86566)), Value((0.03 + k_86567)), Value((0.5 + k_86567)), Value(y_86568), Value((y_86568 + 0.2)), ({ const Value t192034[] = {c2_86565, Value(0.7)}; call(G.dim8_3688, undefined, t192034, uint32_t(2)); })}; invoke(t192032, NM(123), SITE(126214), t192033, uint32_t(6)); }); });
if ((e_86564 == (n3_86563 - 1.0))) {
(void)({ const Value t192035 = K_86486; ({ const Value t192036[] = {add(add(X_86560, Value(q2_86566)), Value(0.06)), add(add(X_86560, Value(q2_86566)), Value(0.6)), Value((0.14 + k_86567)), Value((0.5 + k_86567)), Value((y_86568 + 0.21)), Value((y_86568 + 0.19)), ({ const Value t192037[] = {c2_86565, Value(1.08)}; call(G.dim8_3688, undefined, t192037, uint32_t(2)); })}; invoke(t192035, NM(450), SITE(126215), t192036, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// flat 110425
Value w14372(const Call& c) { (void)c;   const Value L3_87013 = c.fn->held_()[0]; const Value a2_87016 = c.fn->held_()[1]; const Value sc_87012 = c.fn->held_()[2]; const Value out10_87015 = c.fn->held_()[3]; const Value at15_87014 = c.fn->held_()[4];  Value s0_87029 = c[0]; Value s1_87030 = c[1]; Value o0_87031 = c[2]; Value o1_87032 = c[3]; Value c2_87033 = c[4]; Value t193549 = c[5]; if (t193549.undef()) t193549 = Value(0.03); Value h4_87034 = t193549; Value t193550 = c[6]; if (t193550.undef()) t193550 = Value(3.0); Value k_87035 = t193550; Value t193551 = c[7]; if (t193551.undef()) t193551 = o0_87031; Value o2_87036 = t193551; Value t193552 = c[8]; if (t193552.undef()) t193552 = o1_87032; Value o3_87037 = t193552; 
return ({ const Value t193553 = L3_87013; ({ const Value t193554[] = {f14369(s0_87029, o0_87031, h4_87034, sc_87012, out10_87015, at15_87014), f14369(s0_87029, o1_87032, h4_87034, sc_87012, out10_87015, at15_87014), f14369(s1_87030, o3_87037, h4_87034, sc_87012, out10_87015, at15_87014), f14369(s1_87030, o2_87036, h4_87034, sc_87012, out10_87015, at15_87014), c2_87033, k_87035}; invoke(t193553, NM(1665), SITE(127032), t193554, uint32_t(6)); }); });
}
// over18 110610
Value w14377(const Call& c) { Globals& G = *now_; (void)c;     Value w_87050 = c[0]; Value i_87051 = c[1]; 
Value R5_87052 = (truthy(({ const Value t193577[] = {w_87050, i_87051}; call(G.inIndia_669, undefined, t193577, uint32_t(2)); })) ? G.FLAT2_3762 : ({ const Value t193576 = ({ Value t193575 = G.ROOFS5_3761; element(t193575, get(get(w_87050, NM(79), SITE(127041)), NM(50), SITE(127042))); }); truthy(t193576) ? t193576 : G.FLAT2_3762; }));
return ({ Value t193578 = get(get(w_87050, NM(79), SITE(127043)), NM(50), SITE(127044)); bool t193579 = equal(element(R5_87052, 0.0), TX(452)); f4026(t193578, i_87051, t193579, equal(element(R5_87052, 0.0), TX(208))); });
}
// function 110940
Value w14411(const Call& c) { (void)c;   const Value s2_87181 = c.fn->held_()[0];  Value i_87182 = c[0]; 
return Value((less(s2_87181, Value((num(get(i_87182, NM(78), SITE(127320))) - 6.0)), 1) && less(s2_87181, add(get(i_87182, NM(76), SITE(127321)), Value(6.0)), 0)));
}
// function 111193
Value w14456(const Call& c) { (void)c;     Value v_87424 = c[0]; Value i_87425 = c[1]; Value q2_87426 = c[2]; 
return Value((!truthy(i_87425) || ((num(v_87424) - num(element(q2_87426, (num(i_87425) - 1.0)))) > 0.2)));
}
// field 111244
Value w14464(const Call& c) { (void)c; Value self = c.self;    Value f3_87463 = c[0]; Value u_87464 = c[1]; Value t194298 = c[2]; if (t194298.undef()) t194298 = Value(0.0); Value d_87465 = t194298; 
return Value(function(w14465, "ARC", 2, {}, 2));
}
// function 111287
Value w14485(const Call& c) { (void)c;     Value f3_87528 = c[0]; 
return add(get(f3_87528, NM(1716), SITE(127688)), Value(0.8));
}
// function 111287
Value w14487(const Call& c) { (void)c;   const Value fine_87487 = c.fn->held_()[0];  Value f3_87530 = c[0]; 
return f14471(f3_87530, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_87487);
}
// height 111679
Value w14570(const Call& c) { (void)c;   const Value g_88058 = c.fn->held_()[0];   
return g_88058;
}
// a2 115902
double f14871(Value q2_89221, Value l_89218, Value X_89215, Value H6_89219) { 
return ({ Value t197336 = ({ const Value t197333 = l_89218; ({ const Value t197334[] = {X_89215, q2_89221}; invoke(t197333, NM(54), SITE(129774), t197334, uint32_t(2)); }); }); Jmin(num(t197336), num(({ Value t197335 = add(H6_89219, Value(5.0)); add(t197335, Value(((num(q2_89221) - 45.0) * 1.05))); }))); });
}
// function 116525
Value w14962(const Call& c) { Globals& G = *now_; (void)c;   const Value X2_89825 = c.fn->held_()[0];  Value q2_89827 = c[0]; 
return Value(({ double t198778 = std::fabs((num(X2_89825) - num(get(q2_89827, NM(78), SITE(130986))))); less(Value(t198778), add(get(G.STOP_832, NM(139), SITE(130987)), Value(40.0)), 0); }));
}
// function 117140
Value w15086(const Call& c) { (void)c;   const Value X_90399 = c.fn->held_()[0];  Value q3_90423 = c[0]; 
return Value((less(X_90399, Value((num(get(q3_90423, NM(78), SITE(131751))) - 14.0)), 1) && less(X_90399, add(get(q3_90423, NM(76), SITE(131752)), Value(14.0)), 0)));
}
// size2 117376
double f15123(Value q2_90677, Value f3_90664) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_90677) * num(f3_90664))));
}
// show 118220
Value w15210(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_91292 = c[0]; 
(void)({ const Value t201567 = self; ({ const Value t201568[] = {q2_91292}; invoke(t201567, NM(1487), SITE(133885), t201568, uint32_t(1)); }); });
(void)({ const Value t201571 = ({ const Value t201569 = get(self, NM(1361), SITE(133886)); ({ const Value t201570[] = {get(q2_91292, NM(2374), SITE(133887))}; invoke(t201569, NM(203), SITE(133888), t201570, uint32_t(1)); }); }); set(q2_91292, NM(209), t201571, SITE(133889)); t201571; });
(void)({ const double t201572 = 0.0; set(self, NM(2787), Value(t201572), SITE(133890)); t201572; });
if (truthy(get(self, NM(3325), SITE(133891)))) {
{
(void)({ const bool t201573 = false; set(self, NM(3325), Value(t201573), SITE(133892)); t201573; });
(void)({ const bool t201574 = true; set(self, NM(3315), Value(t201574), SITE(133893)); t201574; });
}
}
if (!truthy(element(get(self, NM(87), SITE(133894)), 0.0))) {
{
(void)({ const Value t201575 = q2_91292; put(get(self, NM(87), SITE(133895)), Value(0.0), t201575); t201575; });
(void)({ const double t201576 = 1.0; set(self, NM(160), Value(t201576), SITE(133896)); t201576; });
}
} else {
{
(void)({ const Value t201577 = q2_91292; put(get(self, NM(87), SITE(133897)), Value(1.0), t201577); t201577; });
(void)({ const double t201578 = 0.0; set(self, NM(160), Value(t201578), SITE(133898)); t201578; });
}
}
(void)({ const double t201579 = 0.0; set(self, NM(1176), Value(t201579), SITE(133899)); t201579; });
return undefined;
}
// function 119753
Value w15272(const Call& c) { (void)c;   const double g_91543 = num(c.fn->held_()[0]);  Value t_91544 = c[0]; 
return Value((num(t_91544) / g_91543));
}
// nose 120823
Value w15365(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91828 = c[0]; 
Value roof5_91829 = ({ const Value t203179[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan2_4046, undefined, t203179, uint32_t(7)); });
(void)({ const Value t203180 = P16_91828; ({ const Value t203181[] = {roof5_91829, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(373), Value(0.5)}), listed({Value(0.4), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.6)})})}; invoke(t203180, NM(271), SITE(134711), t203181, uint32_t(4)); }); });
(void)({ const Value t203182[] = {P16_91828, ({ const Value t203183[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan2_4046, undefined, t203183, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one6_4087, undefined, t203182, uint32_t(5)); });
Value c2_91830 = ({ const Value t203184[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_4043, undefined, t203184, uint32_t(8)); });
(void)({ const Value t203185 = P16_91828; ({ const Value t203186[] = {TX(9100), Value(1.4), TX(260), Value(0.35)}; invoke(t203185, NM(574), SITE(134712), t203186, uint32_t(4)); }); });
(void)({ const Value t203187 = P16_91828; ({ const Value t203188[] = {c2_91830, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_4052, Value(0.45)}), listed({Value(0.3), G.SH_4052, Value(0.0)})})}; invoke(t203187, NM(271), SITE(134713), t203188, uint32_t(4)); }); });
(void)f4931(P16_91828, listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t203189 = P16_91828; ({ const Value t203190[] = {({ const Value t203191[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4046, undefined, t203191, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(307), Value(0.1)}), listed({Value(0.5), TX(307), Value(0.4)}), listed({Value(1.0), TX(307), Value(0.1)})})}; invoke(t203189, NM(271), SITE(134714), t203190, uint32_t(4)); }); });
(void)({ const Value t203192[] = {P16_91828, TX(9101), TX(9102)}; call(G.line5_4067, undefined, t203192, uint32_t(3)); });
(void)({ const Value t203193[] = {P16_91828, Value(90.0)}; call(G.vanface_4097, undefined, t203193, uint32_t(2)); });
(void)({ const Value t203194[] = {P16_91828, ({ const Value t203195[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_4046, undefined, t203195, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_4069, undefined, t203194, uint32_t(4)); });
(void)({ const Value t203196[] = {P16_91828, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2636), Value(0.7), Value(1.2)}; call(G.slats_4068, undefined, t203196, uint32_t(9)); });
(void)({ const Value t203197[] = {P16_91828, Value(38.0), Value(70.0), TX(2598), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_7278, undefined, t203197, uint32_t(7)); });
(void)({ const Value t203198[] = {P16_91828, Value(56.0), TX(2614)}; call(G.plate5_7279, undefined, t203198, uint32_t(3)); });
return undefined;
}
// face 121289
Value w15396(const Call& c) { Globals& G = *now_; (void)c;     Value P16_91900 = c[0]; 
(void)({ const Value t203726 = P16_91900; ({ const Value t203727[] = {({ const Value t203728[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx2_4044, undefined, t203728, uint32_t(4)); }), TX(2649)}; invoke(t203726, NM(208), SITE(134858), t203727, uint32_t(2)); }); });
return undefined;
}
// lid 122958
Value w15524(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92203 = c[0]; 
(void)({ const Value t205395 = P16_92203; ({ const Value t205396[] = {({ const Value t205397[] = {Value((-122.0)), Value(130.0), Value(122.0), Value(397.0)}; call(G.bx2_4044, undefined, t205397, uint32_t(4)); }), listed({Value(168.0), Value(174.0), Value(176.0)})}; invoke(t205395, NM(208), SITE(135355), t205396, uint32_t(2)); }); });
return undefined;
}
// nose 123990
Value w15589(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92418 = c[0]; 
(void)({ const Value t206782 = P16_92418; ({ const Value t206783[] = {({ const Value t206784[] = {({ const Value t206785[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_4047, undefined, t206785, uint32_t(5)); })}; call(G.shell2_4049, undefined, t206784, uint32_t(1)); }), TX(260), Value(0.34)}; invoke(t206782, NM(208), SITE(135878), t206783, uint32_t(3)); }); });
(void)({ const Value t206786 = P16_92418; ({ const Value t206787[] = {TX(9323), Value(3.6), TX(2636), Value(1.0)}; invoke(t206786, NM(574), SITE(135879), t206787, uint32_t(4)); }); });
(void)({ const Value t206788[] = {P16_92418, Value(30.0), Value(12.0)}; call(G.tyre_4145, undefined, t206788, uint32_t(3)); });
Value f3_92419 = ({ const Value t206789[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_4043, undefined, t206789, uint32_t(6)); });
(void)({ const Value t206790 = P16_92418; ({ const Value t206791[] = {f3_92419, TX(404)}; invoke(t206790, NM(208), SITE(135880), t206791, uint32_t(2)); }); });
(void)({ const Value t206792 = P16_92418; ({ const Value t206793[] = {f3_92419, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_4052, Value(0.4)}), listed({Value(1.0), TX(281), Value(0.26)})})}; invoke(t206792, NM(271), SITE(135881), t206793, uint32_t(4)); }); });
(void)({ const Value t206794 = P16_92418; ({ const Value t206795[] = {f3_92419, Value(0.6), TX(2593), Value(0.7)}; invoke(t206794, NM(210), SITE(135882), t206795, uint32_t(4)); }); });
(void)({ const Value t206796 = P16_92418; ({ const Value t206797[] = {({ const Value t206798[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov2_4045, undefined, t206798, uint32_t(4)); }), TX(260)}; invoke(t206796, NM(208), SITE(135883), t206797, uint32_t(2)); }); });
(void)({ const Value t206799 = P16_92418; ({ const Value t206800[] = {TX(230), ({ const Value t206801[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx2_4044, undefined, t206801, uint32_t(5)); })}; invoke(t206799, NM(292), SITE(135884), t206800, uint32_t(2)); }); });
(void)({ const Value t206802 = P16_92418; ({ const Value t206803[] = {TX(1954), ({ const Value t206804[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov2_4045, undefined, t206804, uint32_t(4)); })}; invoke(t206802, NM(292), SITE(135885), t206803, uint32_t(2)); }); });
(void)({ const Value t206805 = P16_92418; ({ const Value t206806[] = {TX(9324), Value(3.0), TX(2598), Value(1.0)}; invoke(t206805, NM(210), SITE(135886), t206806, uint32_t(4)); }); });
if (!truthy(get(get(P16_92418, NM(150), SITE(135887)), NM(724), SITE(135888)))) {
{
(void)({ const Value t206807 = P16_92418; ({ const Value t206808[] = {TX(9325), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t206807, NM(574), SITE(135889), t206808, uint32_t(4)); }); });
(void)({ const Value t206809 = P16_92418; ({ const Value t206810[] = {({ const Value t206811[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov2_4045, undefined, t206811, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t206809, NM(135), SITE(135890), t206810, uint32_t(2)); }); });
}
}
return undefined;
}
// dust 124243
Value w15611(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92458 = c[0]; Value x02_92459 = c[1]; Value y02_92460 = c[2]; Value x12_92461 = c[3]; Value y12_92462 = c[4]; 
return ({ const Value t207022 = P16_92458; ({ const Value t207023[] = {({ const Value t207024[] = {x02_92459, y02_92460, x12_92461, y12_92462}; call(G.bx2_4044, undefined, t207024, uint32_t(4)); }), y02_92460, y12_92462, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t207022, NM(271), SITE(135946), t207023, uint32_t(4)); }); });
}
// face 124590
Value w15643(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92530 = c[0]; 
(void)({ const Value t207406 = P16_92530; ({ const Value t207407[] = {({ const Value t207408[] = {Value((-130.0)), Value(140.0), Value(130.0), Value(152.0)}; call(G.bx2_4044, undefined, t207408, uint32_t(4)); }), TX(2649), Value(0.9)}; invoke(t207406, NM(208), SITE(136058), t207407, uint32_t(3)); }); });
return undefined;
}
// dash 125920
Value w15709(const Call& c) { Globals& G = *now_; (void)c;     Value P16_92852 = c[0]; 
(void)({ const Value t209969 = P16_92852; ({ const Value t209970[] = {({ const Value t209971[] = {TX(9902)}; call(G.s_4175, undefined, t209971, uint32_t(1)); }), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t209969, NM(208), SITE(136930), t209970, uint32_t(2)); }); });
(void)({ const Value t209972 = P16_92852; ({ const Value t209973[] = {({ const Value t209974[] = {TX(9903)}; call(G.s_4175, undefined, t209974, uint32_t(1)); }), Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), listed({Value(72.0), Value(76.0), Value(80.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.9)})})}; invoke(t209972, NM(271), SITE(136931), t209973, uint32_t(4)); }); });
Value H6_92853 = ({ const Value t209975[] = {TX(9904)}; call(G.s_4175, undefined, t209975, uint32_t(1)); });
(void)({ const Value t209976 = P16_92852; ({ const Value t209977[] = {H6_92853, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209976, NM(208), SITE(136932), t209977, uint32_t(2)); }); });
(void)({ const Value t209978 = P16_92852; ({ const Value t209979[] = {H6_92853, Value((-40.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.06)}), listed({Value(1.0), listed({Value(94.0), Value(100.0), Value(105.0)}), Value(0.9)})})}; invoke(t209978, NM(271), SITE(136933), t209979, uint32_t(4)); }); });
Value I2_92854 = ({ const Value t209980[] = {TX(9905)}; call(G.s_4175, undefined, t209980, uint32_t(1)); });
(void)({ const Value t209981 = P16_92852; ({ const Value t209982[] = {I2_92854, listed({Value(21.0), Value(23.0), Value(25.0)})}; invoke(t209981, NM(208), SITE(136934), t209982, uint32_t(2)); }); });
(void)({ const Value t209983 = P16_92852; ({ const Value t209984[] = {I2_92854, Value(0.4), TX(260), Value(0.8)}; invoke(t209983, NM(210), SITE(136935), t209984, uint32_t(4)); }); });
(void)({ const Value t209985 = P16_92852; ({ const Value t209986[] = {({ const Value t209987[] = {TX(9906)}; call(G.s_4175, undefined, t209987, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t209985, NM(208), SITE(136936), t209986, uint32_t(3)); }); });
(void)({ const Value t209988 = P16_92852; ({ const Value t209989[] = {({ const Value t209990[] = {TX(9907)}; call(G.s_4175, undefined, t209990, uint32_t(1)); }), listed({Value(46.0), Value(118.0), Value(78.0)}), Value(0.7)}; invoke(t209988, NM(208), SITE(136937), t209989, uint32_t(3)); }); });
(void)({ const Value t209991 = P16_92852; ({ const Value t209992[] = {({ const Value t209993[] = {TX(9908)}; call(G.s_4175, undefined, t209993, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t209991, NM(208), SITE(136938), t209992, uint32_t(2)); }); });
(void)({ const Value t209994 = P16_92852; ({ const Value t209995[] = {({ const Value t209996[] = {TX(9909)}; call(G.s_4175, undefined, t209996, uint32_t(1)); }), TX(260)}; invoke(t209994, NM(208), SITE(136939), t209995, uint32_t(2)); }); });
{ double i_92855 = 0.0;
for (; (i_92855 < 5.0); (i_92855 = (i_92855 + 1.0))) {
(void)({ const Value t209998 = P16_92852; ({ const Value t209999[] = {({ const Value t210000[] = {Value(((-46.6) + (i_92855 * 1.5))), Value(((-23.4) + (i_92855 * 0.27))), Value(0.9), Value(1.1), Value(0.1)}; call(G.box5_4179, undefined, t210000, uint32_t(5)); }), listed({Value(170.0), Value(180.0), Value(60.0)}), Value(0.8)}; invoke(t209998, NM(208), SITE(136940), t209999, uint32_t(3)); }); });
} }
(void)({ const Value t210001 = P16_92852; ({ const Value t210002[] = {({ const Value t210003[] = {TX(9910)}; call(G.s_4175, undefined, t210003, uint32_t(1)); }), listed({Value(32.0), Value(35.0), Value(38.0)})}; invoke(t210001, NM(208), SITE(136941), t210002, uint32_t(2)); }); });
(void)({ const Value t210004 = P16_92852; ({ const Value t210005[] = {({ const Value t210006[] = {TX(9911)}; call(G.s_4175, undefined, t210006, uint32_t(1)); }), TX(260)}; invoke(t210004, NM(208), SITE(136942), t210005, uint32_t(2)); }); });
(void)({ const Value t210007 = P16_92852; ({ const Value t210008[] = {({ const Value t210009[] = {TX(9912)}; call(G.s_4175, undefined, t210009, uint32_t(1)); }), TX(260)}; invoke(t210007, NM(208), SITE(136943), t210008, uint32_t(2)); }); });
for (Walk t210010(listed({listed({Value((-60.6)), Value((-38.0)), Value(0.3)}), listed({Value(58.0), Value((-39.0)), Value(0.3)})})); t210010.next();) { const Value t210011 = listOf(t210010.now()); Value x_92856 = element(t210011, 0.0); Value y_92857 = element(t210011, 1.0); Value q2_92858 = element(t210011, 2.0);
{
(void)({ const Value t210012 = P16_92852; ({ const Value t210013[] = {({ const Value t210014[] = {x_92856, y_92857, Value(7.1)}; call(G.ring4_4178, undefined, t210014, uint32_t(3)); }), TX(260)}; invoke(t210012, NM(208), SITE(136944), t210013, uint32_t(2)); }); });
(void)({ const Value t210015 = P16_92852; ({ const Value t210016[] = {({ const Value t210017[] = {x_92856, y_92857, Value(6.8)}; call(G.ring4_4178, undefined, t210017, uint32_t(3)); }), Value(0.7), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.95)}; invoke(t210015, NM(210), SITE(136945), t210016, uint32_t(4)); }); });
(void)({ const Value t210018 = P16_92852; ({ const Value t210019[] = {({ const Value t210020[] = {x_92856, y_92857, Value(4.1)}; call(G.ring4_4178, undefined, t210020, uint32_t(3)); }), Value(0.35), listed({Value(52.0), Value(57.0), Value(61.0)}), Value(0.9)}; invoke(t210018, NM(210), SITE(136946), t210019, uint32_t(4)); }); });
{ double i_92859 = 0.0;
for (; (i_92859 < 3.0); (i_92859 = (i_92859 + 1.0))) {
{
Value v_92860 = add(q2_92858, Value((i_92859 * 2.094)));
(void)({ const Value t210022 = P16_92852; ({ const Value t210023[] = {glue({TX(278), x_92856, TX(1), y_92857, TX(259), add(x_92856, Value((std::cos(num(v_92860)) * 6.4))), TX(1), add(y_92857, Value((std::sin(num(v_92860)) * 6.4)))}), Value(1.1), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(1.0)}; invoke(t210022, NM(210), SITE(136947), t210023, uint32_t(4)); }); });
}
} }
(void)({ const Value t210024 = P16_92852; ({ const Value t210025[] = {({ const Value t210026[] = {x_92856, y_92857, Value(1.7)}; call(G.ring4_4178, undefined, t210026, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t210024, NM(208), SITE(136948), t210025, uint32_t(2)); }); });
}
}
{ double i_92861 = 0.0;
for (; (i_92861 < 4.0); (i_92861 = (i_92861 + 1.0))) {
(void)({ const Value t210028 = P16_92852; ({ const Value t210029[] = {({ const Value t210030[] = {Value(((-61.6) + (i_92861 * 4.5))), Value((-49.4)), Value(4.0), Value(2.8), Value(0.4)}; call(G.box5_4179, undefined, t210030, uint32_t(5)); }), TX(260)}; invoke(t210028, NM(208), SITE(136949), t210029, uint32_t(2)); }); });
} }
(void)({ const Value t210031 = P16_92852; ({ const Value t210032[] = {({ const Value t210033[] = {Value((-54.8)), Value((-49.4)), Value(18.8), Value(3.6), Value(0.5)}; call(G.box5_4179, undefined, t210033, uint32_t(5)); }), Value(0.3), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t210031, NM(210), SITE(136950), t210032, uint32_t(4)); }); });
for (Walk t210034(listed({listed({Value((-69.0)), Value((-49.4))}), listed({Value((-70.0)), Value((-58.0))})})); t210034.next();) { const Value t210035 = listOf(t210034.now()); Value x_92862 = element(t210035, 0.0); Value y_92863 = element(t210035, 1.0);
{
(void)({ const Value t210036 = P16_92852; ({ const Value t210037[] = {({ const Value t210038[] = {x_92862, y_92863, Value(4.0)}; call(G.ring4_4178, undefined, t210038, uint32_t(3)); }), TX(260)}; invoke(t210036, NM(208), SITE(136951), t210037, uint32_t(2)); }); });
(void)({ const Value t210039 = P16_92852; ({ const Value t210040[] = {({ const Value t210041[] = {x_92862, y_92863, Value(3.7)}; call(G.ring4_4178, undefined, t210041, uint32_t(3)); }), Value(0.4), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.9)}; invoke(t210039, NM(210), SITE(136952), t210040, uint32_t(4)); }); });
}
}
(void)({ const Value t210042 = P16_92852; ({ const Value t210043[] = {({ const Value t210044[] = {Value((-52.0)), Value((-57.0)), Value(30.0), Value(7.0), Value(0.6)}; call(G.box5_4179, undefined, t210044, uint32_t(5)); }), TX(260)}; invoke(t210042, NM(208), SITE(136953), t210043, uint32_t(2)); }); });
(void)({ const Value t210045 = P16_92852; ({ const Value t210046[] = {({ const Value t210047[] = {Value(44.0), Value((-43.0)), Value(1.6)}; call(G.ring4_4178, undefined, t210047, uint32_t(3)); }), TX(260)}; invoke(t210045, NM(208), SITE(136954), t210046, uint32_t(2)); }); });
(void)({ const Value t210048 = P16_92852; ({ const Value t210049[] = {({ const Value t210050[] = {Value(46.0), Value((-53.0)), Value(4.0)}; call(G.ring4_4178, undefined, t210050, uint32_t(3)); }), TX(260)}; invoke(t210048, NM(208), SITE(136955), t210049, uint32_t(2)); }); });
(void)({ const Value t210051 = P16_92852; ({ const Value t210052[] = {({ const Value t210053[] = {Value(46.0), Value((-53.0)), Value(3.7)}; call(G.ring4_4178, undefined, t210053, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(0.8)}; invoke(t210051, NM(210), SITE(136956), t210052, uint32_t(4)); }); });
(void)({ const Value t210054 = P16_92852; ({ const Value t210055[] = {({ const Value t210056[] = {TX(9913)}; call(G.s_4175, undefined, t210056, uint32_t(1)); }), TX(260)}; invoke(t210054, NM(208), SITE(136957), t210055, uint32_t(2)); }); });
{ double q2_92864 = 0.0;
for (; (q2_92864 < 4.0); (q2_92864 = (q2_92864 + 1.0))) {
(void)({ const Value t210058 = P16_92852; ({ const Value t210059[] = {glue({TX(278), Value(((-78.6) - (q2_92864 * 0.5))), TX(1), Value(((-30.4) - (q2_92864 * 1.9))), TX(259), Value(((-83.8) - (q2_92864 * 0.1))), TX(1), Value(((-30.9) - (q2_92864 * 1.9)))}), Value(0.35), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t210058, NM(210), SITE(136958), t210059, uint32_t(4)); }); });
} }
(void)({ const Value t210060 = P16_92852; ({ const Value t210061[] = {({ const Value t210062[] = {TX(9914)}; call(G.s_4175, undefined, t210062, uint32_t(1)); }), Value(0.45), TX(260), Value(0.8)}; invoke(t210060, NM(210), SITE(136959), t210061, uint32_t(4)); }); });
(void)({ const Value t210063 = P16_92852; ({ const Value t210064[] = {({ const Value t210065[] = {TX(9915)}; call(G.s_4175, undefined, t210065, uint32_t(1)); }), Value(0.25), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.4)}; invoke(t210063, NM(210), SITE(136960), t210064, uint32_t(4)); }); });
(void)({ const Value t210066 = P16_92852; ({ const Value t210067[] = {({ const Value t210068[] = {TX(9916)}; call(G.s_4175, undefined, t210068, uint32_t(1)); }), TX(260)}; invoke(t210066, NM(208), SITE(136961), t210067, uint32_t(2)); }); });
(void)({ const Value t210069 = P16_92852; ({ const Value t210070[] = {({ const Value t210071[] = {TX(9917)}; call(G.s_4175, undefined, t210071, uint32_t(1)); }), TX(260)}; invoke(t210069, NM(208), SITE(136962), t210070, uint32_t(2)); }); });
(void)({ const Value t210072 = P16_92852; ({ const Value t210073[] = {({ const Value t210074[] = {TX(9918)}; call(G.s_4175, undefined, t210074, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t210072, NM(208), SITE(136963), t210073, uint32_t(2)); }); });
return undefined;
}
// dash 128123
Value w15807(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93468 = c[0]; 
(void)({ const Value t214473 = P16_93468; ({ const Value t214474[] = {({ const Value t214475[] = {Value(24.0), Value(23.0), Value(26.0), Value(7.8), Value(2.0)}; call(G.box6_4205, undefined, t214475, uint32_t(5)); }), TX(260)}; invoke(t214473, NM(208), SITE(138463), t214474, uint32_t(2)); }); });
(void)({ const Value t214476 = P16_93468; ({ const Value t214477[] = {({ const Value t214478[] = {Value(25.4), Value(24.2), Value(23.2), Value(5.4), Value(1.2)}; call(G.box6_4205, undefined, t214478, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t214476, NM(271), SITE(138464), t214477, uint32_t(4)); }); });
(void)({ const Value t214479 = P16_93468; ({ const Value t214480[] = {({ const Value t214481[] = {Value(35.6), Value(30.0), Value(3.0), Value(20.0)}; call(G.box6_4205, undefined, t214481, uint32_t(4)); }), TX(260)}; invoke(t214479, NM(208), SITE(138465), t214480, uint32_t(2)); }); });
Value g_93469 = listed({Value(112.0), Value(116.0), Value(118.0)}); Value gd_93470 = listed({Value(74.0), Value(77.0), Value(79.0)});
(void)({ const Value t214482 = P16_93468; ({ const Value t214483[] = {({ const Value t214484[] = {TX(10720)}; call(G.shut_4202, undefined, t214484, uint32_t(1)); }), Value((-62.0)), Value((-24.0)), listed({listed({Value(0.0), gd_93470}), listed({Value(0.75), g_93469}), listed({Value(1.0), listed({Value(132.0), Value(137.0), Value(139.0)})})})}; invoke(t214482, NM(271), SITE(138466), t214483, uint32_t(4)); }); });
(void)({ const Value t214485 = P16_93468; ({ const Value t214486[] = {({ const Value t214487[] = {TX(10721)}; call(G.shut_4202, undefined, t214487, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.5), listed({Value(38.0), Value(41.0), Value(44.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(78.0)})})})}; invoke(t214485, NM(271), SITE(138467), t214486, uint32_t(4)); }); });
(void)({ const Value t214488 = P16_93468; ({ const Value t214489[] = {({ const Value t214490[] = {TX(10722)}; call(G.shut_4202, undefined, t214490, uint32_t(1)); }), Value((-30.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)})}), listed({Value(1.0), TX(260)})})}; invoke(t214488, NM(271), SITE(138468), t214489, uint32_t(4)); }); });
(void)({ const Value t214491 = P16_93468; ({ const Value t214492[] = {({ const Value t214493[] = {TX(10723)}; call(G.run4_4203, undefined, t214493, uint32_t(1)); }), Value(0.5), TX(260), Value(0.6)}; invoke(t214491, NM(210), SITE(138469), t214492, uint32_t(4)); }); });
(void)({ const Value t214494 = P16_93468; ({ const Value t214495[] = {({ const Value t214496[] = {TX(10724)}; call(G.shut_4202, undefined, t214496, uint32_t(1)); }), Value((-44.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.7), listed({Value(32.0), Value(35.0), Value(37.0)})}), listed({Value(1.0), listed({Value(78.0), Value(82.0), Value(86.0)})})})}; invoke(t214494, NM(271), SITE(138470), t214495, uint32_t(4)); }); });
(void)({ const Value t214497 = P16_93468; ({ const Value t214498[] = {({ const Value t214499[] = {TX(10725)}; call(G.shut_4202, undefined, t214499, uint32_t(1)); }), Value((-43.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(30.0), Value(32.0), Value(34.0)})})})}; invoke(t214497, NM(271), SITE(138471), t214498, uint32_t(4)); }); });
(void)({ const Value t214500 = P16_93468; ({ const Value t214501[] = {({ const Value t214502[] = {TX(10726)}; call(G.run4_4203, undefined, t214502, uint32_t(1)); }), Value(0.5), TX(260), Value(0.9)}; invoke(t214500, NM(210), SITE(138472), t214501, uint32_t(4)); }); });
for (Walk t214503(listed({Value((-18.4)), Value(0.1), Value(18.4)})); t214503.next();) { Value x_93471 = t214503.now();
(void)({ const Value t214504 = P16_93468; ({ const Value t214505[] = {glue({TX(278), x_93471, TX(10727)}), Value(0.3), TX(260), Value(0.7)}; invoke(t214504, NM(210), SITE(138473), t214505, uint32_t(4)); }); });
}
for (Walk t214506(listed({Value((-35.4)), Value(28.4)})); t214506.next();) { Value x_93472 = t214506.now();
{
(void)({ const Value t214507 = P16_93468; ({ const Value t214508[] = {({ const Value t214509[] = {x_93472, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4205, undefined, t214509, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t214507, NM(208), SITE(138474), t214508, uint32_t(2)); }); });
(void)({ const Value t214510 = P16_93468; ({ const Value t214511[] = {({ const Value t214512[] = {x_93472, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4205, undefined, t214512, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t214510, NM(208), SITE(138475), t214511, uint32_t(2)); }); });
(void)({ const Value t214513 = P16_93468; ({ const Value t214514[] = {({ const Value t214515[] = {x_93472, Value((-33.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4205, undefined, t214515, uint32_t(5)); }), Value(0.3), TX(2620), Value(0.4)}; invoke(t214513, NM(210), SITE(138476), t214514, uint32_t(4)); }); });
(void)({ const Value t214516 = P16_93468; ({ const Value t214517[] = {({ const Value t214518[] = {x_93472, Value((-27.4)), Value(7.0), Value(5.4), Value(0.7)}; call(G.box6_4205, undefined, t214518, uint32_t(5)); }), Value(0.3), TX(2620), Value(0.4)}; invoke(t214516, NM(210), SITE(138477), t214517, uint32_t(4)); }); });
(void)({ const Value t214519 = P16_93468; ({ const Value t214520[] = {({ const Value t214521[] = {add(x_93472, Value(2.8)), Value((-25.2)), Value(1.4), Value(1.4)}; call(G.box6_4205, undefined, t214521, uint32_t(4)); }), TX(2636), Value(0.5)}; invoke(t214519, NM(208), SITE(138478), t214520, uint32_t(3)); }); });
}
}
(void)({ const Value t214522[] = {P16_93468, Value((-53.0)), Value((-36.0)), Value(12.6), Value(7.6), Value(4.0), Value(3.0)}; call(G.vent3_4213, undefined, t214522, uint32_t(7)); });
(void)({ const Value t214523 = P16_93468; ({ const Value t214524[] = {({ const Value t214525[] = {TX(10728)}; call(G.shut_4202, undefined, t214525, uint32_t(1)); }), Value((-62.0)), Value((-29.0)), listed({listed({Value(0.0), gd_93470}), listed({Value(1.0), listed({Value(128.0), Value(133.0), Value(135.0)})})})}; invoke(t214523, NM(271), SITE(138479), t214524, uint32_t(4)); }); });
(void)({ const Value t214526[] = {P16_93468, Value(40.6), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_4213, undefined, t214526, uint32_t(7)); });
(void)({ const Value t214527[] = {P16_93468, Value(53.0), Value((-36.0)), Value(11.4), Value(6.6), Value(4.0), Value(3.0)}; call(G.vent3_4213, undefined, t214527, uint32_t(7)); });
(void)({ const Value t214528 = P16_93468; ({ const Value t214529[] = {({ const Value t214530[] = {Value(40.6), Value((-45.0)), Value(23.4), Value(8.0), Value(0.8)}; call(G.box6_4205, undefined, t214530, uint32_t(5)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t214528, NM(208), SITE(138480), t214529, uint32_t(2)); }); });
for (Walk t214531(listed({Value(45.0), Value(52.4), Value(59.8)})); t214531.next();) { Value x_93473 = t214531.now();
{
(void)({ const Value t214532 = P16_93468; ({ const Value t214533[] = {({ const Value t214534[] = {x_93473, Value((-41.0)), Value(2.6)}; call(G.ov3_4204, undefined, t214534, uint32_t(3)); }), listed({Value(52.0), Value(55.0), Value(58.0)})}; invoke(t214532, NM(208), SITE(138481), t214533, uint32_t(2)); }); });
(void)({ const Value t214535 = P16_93468; ({ const Value t214536[] = {glue({TX(278), x_93473, TX(10729)}), Value(0.6), TX(281), Value(0.7)}; invoke(t214535, NM(210), SITE(138482), t214536, uint32_t(4)); }); });
}
}
(void)({ const Value t214537 = P16_93468; ({ const Value t214538[] = {({ const Value t214539[] = {Value(40.6), Value((-53.0)), Value(23.4), Value(7.0), Value(0.6)}; call(G.box6_4205, undefined, t214539, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t214537, NM(208), SITE(138483), t214538, uint32_t(2)); }); });
(void)({ const Value t214540 = P16_93468; ({ const Value t214541[] = {({ const Value t214542[] = {Value(46.0), Value((-50.0)), Value(12.0), Value(2.2)}; call(G.box6_4205, undefined, t214542, uint32_t(4)); }), listed({Value(46.0), Value(66.0), Value(56.0)}), Value(0.8)}; invoke(t214540, NM(208), SITE(138484), t214541, uint32_t(3)); }); });
(void)({ const Value t214543 = P16_93468; ({ const Value t214544[] = {({ const Value t214545[] = {TX(10730)}; call(G.run4_4203, undefined, t214545, uint32_t(1)); }), Value(0.4), TX(260), Value(0.35)}; invoke(t214543, NM(210), SITE(138485), t214544, uint32_t(4)); }); });
(void)({ const Value t214546 = P16_93468; ({ const Value t214547[] = {({ const Value t214548[] = {Value(71.6), Value((-39.4)), Value(7.0), Value(2.0), Value(0.5)}; call(G.box6_4205, undefined, t214548, uint32_t(5)); }), listed({Value(150.0), Value(154.0), Value(156.0)})}; invoke(t214546, NM(208), SITE(138486), t214547, uint32_t(2)); }); });
return undefined;
}
// rear 129722
Value w15876(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93811 = c[0]; 
Value D10_93812 = ({ const Value t217391[] = {G.B19_4265}; call(G.sym_4251, undefined, t217391, uint32_t(1)); });
(void)({ const Value t217392 = P16_93811; ({ const Value t217393[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t217392, NM(723), SITE(139477), t217393, uint32_t(3)); }); });
(void)({ const Value t217394[] = {P16_93811, Value(128.0), Value(12.0), Value(25.0)}; call(G.under9_4257, undefined, t217394, uint32_t(4)); });
(void)({ const Value t217395 = P16_93811; ({ const Value t217396[] = {TX(11254), TX(2619)}; invoke(t217395, NM(208), SITE(139478), t217396, uint32_t(2)); }); });
(void)({ const Value t217397 = P16_93811; ({ const Value t217398[] = {D10_93812}; invoke(t217397, NM(208), SITE(139479), t217398, uint32_t(1)); }); });
(void)({ const Value t217399[] = {P16_93811, D10_93812, Value(86.7), Value(23.0), Value(143.9)}; call(G.round13_4255, undefined, t217399, uint32_t(5)); });
(void)({ const Value t217400[] = {P16_93811, D10_93812, Value(60.0), Value(63.4), Value(66.0), TX(307), Value(0.5)}; call(G.band6_4256, undefined, t217400, uint32_t(7)); });
(void)({ const Value t217401[] = {P16_93811, D10_93812, Value(34.0), Value(42.0), Value(54.0), TX(373), Value(0.34)}; call(G.band6_4256, undefined, t217401, uint32_t(7)); });
Value W9_93813 = TX(11255);
(void)({ const Value t217402[] = {P16_93811, W9_93813, TX(11256), Value(100.0), Value(135.0)}; call(G.pane7_4258, undefined, t217402, uint32_t(5)); });
(void)({ const Value t217403 = P16_93811; ({ const Value t217404[] = {W9_93813, Value(0.45), TX(2593), Value(0.6)}; invoke(t217403, NM(210), SITE(139480), t217404, uint32_t(4)); }); });
(void)({ const Value t217405 = P16_93811; ({ const Value t217406[] = {({ const Value t217407[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_4253, undefined, t217407, uint32_t(4)); }), TX(260)}; invoke(t217405, NM(208), SITE(139481), t217406, uint32_t(2)); }); });
(void)({ const Value t217408 = P16_93811; ({ const Value t217409[] = {TX(11257), Value(1.2), TX(260), Value(1.0)}; invoke(t217408, NM(210), SITE(139482), t217409, uint32_t(4)); }); });
(void)({ const Value t217410 = P16_93811; ({ const Value t217411[] = {TX(11258), Value(0.8), TX(260), Value(1.0)}; invoke(t217410, NM(210), SITE(139483), t217411, uint32_t(4)); }); });
(void)({ const Value t217412 = P16_93811; ({ const Value t217413[] = {TX(11259), Value(0.4), TX(2593), Value(0.5)}; invoke(t217412, NM(210), SITE(139484), t217413, uint32_t(4)); }); });
(void)({ const Value t217414 = P16_93811; ({ const Value t217415[] = {TX(11260), Value(0.5), TX(2593), Value(0.7)}; invoke(t217414, NM(574), SITE(139485), t217415, uint32_t(4)); }); });
(void)({ const Value t217416 = P16_93811; ({ const Value t217417[] = {TX(11261), Value(0.55), TX(2593), Value(0.85)}; invoke(t217416, NM(574), SITE(139486), t217417, uint32_t(4)); }); });
(void)({ const Value t217418 = P16_93811; ({ const Value t217419[] = {TX(11262), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(373), Value(0.42)}), listed({Value(0.7), TX(373), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.12)})})}; invoke(t217418, NM(1871), SITE(139487), t217419, uint32_t(4)); }); });
Value H6_93814 = ({ const Value t217420[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box7_4254, undefined, t217420, uint32_t(5)); });
(void)({ const Value t217421 = P16_93811; ({ const Value t217422[] = {H6_93814, TX(373), Value(0.7)}; invoke(t217421, NM(208), SITE(139488), t217422, uint32_t(3)); }); });
(void)({ const Value t217423 = P16_93811; ({ const Value t217424[] = {H6_93814, Value(0.4), TX(2593), Value(0.7)}; invoke(t217423, NM(210), SITE(139489), t217424, uint32_t(4)); }); });
(void)({ const Value t217425 = P16_93811; ({ const Value t217426[] = {({ const Value t217427[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box7_4254, undefined, t217427, uint32_t(5)); }), TX(260)}; invoke(t217425, NM(208), SITE(139490), t217426, uint32_t(2)); }); });
(void)({ const Value t217428 = P16_93811; ({ const Value t217429[] = {({ const Value t217430[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_4253, undefined, t217430, uint32_t(3)); }), TX(2636), Value(0.8)}; invoke(t217428, NM(208), SITE(139491), t217429, uint32_t(3)); }); });
(void)({ const Value t217431 = P16_93811; ({ const Value t217432[] = {TX(11263), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(307), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.45)})})}; invoke(t217431, NM(271), SITE(139492), t217432, uint32_t(4)); }); });
Value L3_93815 = TX(11264);
(void)({ const Value t217433 = P16_93811; ({ const Value t217434[] = {L3_93815, TX(260)}; invoke(t217433, NM(135), SITE(139493), t217434, uint32_t(2)); }); });
(void)({ const Value t217435 = P16_93811; ({ const Value t217436[] = {TX(47), TX(11265), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t217435, NM(292), SITE(139494), t217436, uint32_t(3)); }); });
(void)({ const Value t217437 = P16_93811; ({ const Value t217438[] = {TX(1954), TX(11266), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t217437, NM(292), SITE(139495), t217438, uint32_t(3)); }); });
(void)({ const Value t217439 = P16_93811; ({ const Value t217440[] = {TX(2612), TX(11267), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t217439, NM(292), SITE(139496), t217440, uint32_t(3)); }); });
for (Walk t217441(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t217441.next();) { Value y_93819 = t217441.now();
(void)({ const Value t217442 = P16_93811; ({ const Value t217443[] = {glue({TX(278), Value((less(y_93819, Value(77.0), 0) ? 58.8 : 51.6)), TX(1), y_93819, TX(259), Value((66.0 + ((92.8 - num(y_93819)) * 0.66))), TX(1), y_93819}), Value(0.3), TX(9022), Value(0.55)}; invoke(t217442, NM(574), SITE(139497), t217443, uint32_t(4)); }); });
}
(void)({ const Value t217444 = P16_93811; ({ const Value t217445[] = {TX(11268), Value(0.25), TX(2620), Value(0.8)}; invoke(t217444, NM(574), SITE(139498), t217445, uint32_t(4)); }); });
(void)({ const Value t217446 = P16_93811; ({ const Value t217447[] = {L3_93815, Value(0.45), TX(2593), Value(0.8)}; invoke(t217446, NM(574), SITE(139499), t217447, uint32_t(4)); }); });
(void)({ const Value t217448 = P16_93811; ({ const Value t217449[] = {TX(11269), Value(0.5), TX(2593), Value(0.75)}; invoke(t217448, NM(574), SITE(139500), t217449, uint32_t(4)); }); });
Value S37_93816 = TX(11270);
(void)({ const Value t217450 = P16_93811; ({ const Value t217451[] = {S37_93816, TX(2598)}; invoke(t217450, NM(135), SITE(139501), t217451, uint32_t(2)); }); });
(void)({ const Value t217452 = P16_93811; ({ const Value t217453[] = {S37_93816, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t217452, NM(1871), SITE(139502), t217453, uint32_t(4)); }); });
(void)({ const Value t217454 = P16_93811; ({ const Value t217455[] = {S37_93816, Value(0.4), TX(2593), Value(0.8)}; invoke(t217454, NM(574), SITE(139503), t217455, uint32_t(4)); }); });
Value N8_93817 = TX(11271);
(void)({ const Value t217456 = P16_93811; ({ const Value t217457[] = {N8_93817, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(373), Value(0.2)}), listed({Value(1.0), TX(1867), Value(0.8)})})}; invoke(t217456, NM(271), SITE(139504), t217457, uint32_t(4)); }); });
(void)({ const Value t217458 = P16_93811; ({ const Value t217459[] = {N8_93817, Value(0.35), TX(2593), Value(0.4)}; invoke(t217458, NM(210), SITE(139505), t217459, uint32_t(4)); }); });
(void)({ const Value t217460 = P16_93811; ({ const Value t217461[] = {({ const Value t217462[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4254, undefined, t217462, uint32_t(5)); }), TX(260)}; invoke(t217460, NM(208), SITE(139506), t217461, uint32_t(2)); }); });
(void)({ const Value t217463 = P16_93811; ({ const Value t217464[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t217463, NM(635), SITE(139507), t217464, uint32_t(4)); }); });
Value U2_93818 = ({ const Value t217465[] = {TX(11272)}; call(G.sym_4251, undefined, t217465, uint32_t(1)); });
(void)({ const Value t217466 = P16_93811; ({ const Value t217467[] = {U2_93818, TX(2598)}; invoke(t217466, NM(208), SITE(139508), t217467, uint32_t(2)); }); });
(void)({ const Value t217468 = P16_93811; ({ const Value t217469[] = {U2_93818, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(260), Value(0.8)}), listed({Value(0.7), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t217468, NM(271), SITE(139509), t217469, uint32_t(4)); }); });
(void)({ const Value t217470 = P16_93811; ({ const Value t217471[] = {TX(11273), TX(260)}; invoke(t217470, NM(208), SITE(139510), t217471, uint32_t(2)); }); });
return undefined;
}
// draw 130018
Value w15885(const Call& c) { Globals& G = *now_; (void)c;     Value P16_93864 = c[0]; 
Value o_93865 = TX(11382);
(void)({ const Value t217884 = P16_93864; ({ const Value t217885[] = {o_93865, Value(3.6), listed({Value(34.0), Value(35.0), Value(37.0)}), Value(1.0)}; invoke(t217884, NM(210), SITE(139678), t217885, uint32_t(4)); }); });
(void)({ const Value t217886 = P16_93864; ({ const Value t217887[] = {TX(11383), Value(0.6), listed({Value(100.0), Value(101.0), Value(103.0)}), Value(0.5)}; invoke(t217886, NM(210), SITE(139679), t217887, uint32_t(4)); }); });
(void)({ const Value t217888 = P16_93864; ({ const Value t217889[] = {TX(11384), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t217888, NM(574), SITE(139680), t217889, uint32_t(4)); }); });
(void)({ const Value t217890 = P16_93864; ({ const Value t217891[] = {TX(11385), Value(0.35), listed({Value(176.0), Value(30.0), Value(30.0)}), Value(0.8)}; invoke(t217890, NM(574), SITE(139681), t217891, uint32_t(4)); }); });
(void)({ const Value t217892 = P16_93864; ({ const Value t217893[] = {TX(11386), TX(260)}; invoke(t217892, NM(135), SITE(139682), t217893, uint32_t(2)); }); });
(void)({ const Value t217894 = P16_93864; ({ const Value t217895[] = {TX(11387), Value(0.7), TX(2636), Value(0.85)}; invoke(t217894, NM(574), SITE(139683), t217895, uint32_t(4)); }); });
for (Walk t217896(listed({listed({Value(10.0), Value(1.4)}), listed({Value(13.0), Value(1.4)}), listed({Value(10.0), Value((-1.6))}), listed({Value(13.0), Value((-1.6))})})); t217896.next();) { const Value t217897 = listOf(t217896.now()); Value x_93866 = element(t217897, 0.0); Value y_93867 = element(t217897, 1.0);
(void)({ const Value t217898 = P16_93864; ({ const Value t217899[] = {({ const Value t217900[] = {x_93866, y_93867, Value(2.2), Value(2.0), Value(0.4)}; call(G.box7_4254, undefined, t217900, uint32_t(5)); }), TX(2598)}; invoke(t217898, NM(135), SITE(139684), t217899, uint32_t(2)); }); });
}
(void)({ const Value t217901 = P16_93864; ({ const Value t217902[] = {TX(11388), TX(260)}; invoke(t217901, NM(208), SITE(139685), t217902, uint32_t(2)); }); });
(void)({ const Value t217903 = P16_93864; ({ const Value t217904[] = {TX(11389), Value(0.9), TX(2636), Value(0.85)}; invoke(t217903, NM(574), SITE(139686), t217904, uint32_t(4)); }); });
(void)({ const Value t217905 = P16_93864; ({ const Value t217906[] = {({ const Value t217907[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4253, undefined, t217907, uint32_t(3)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t217905, NM(208), SITE(139687), t217906, uint32_t(2)); }); });
(void)({ const Value t217908 = P16_93864; ({ const Value t217909[] = {({ const Value t217910[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4253, undefined, t217910, uint32_t(3)); }), Value((-8.6)), Value(5.4), listed({listed({Value(0.0), TX(260), Value(0.4)}), listed({Value(0.6), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(100.0), Value(102.0)}), Value(0.6)})})}; invoke(t217908, NM(271), SITE(139688), t217909, uint32_t(4)); }); });
(void)({ const Value t217911 = P16_93864; ({ const Value t217912[] = {({ const Value t217913[] = {Value(0.0), Value((-1.6)), Value(7.0)}; call(G.ell_4253, undefined, t217913, uint32_t(3)); }), Value(0.4), TX(260), Value(0.8)}; invoke(t217911, NM(210), SITE(139689), t217912, uint32_t(4)); }); });
(void)({ const Value t217914 = P16_93864; ({ const Value t217915[] = {({ const Value t217916[] = {Value(0.0), Value((-1.4)), Value(2.7)}; call(G.ell_4253, undefined, t217916, uint32_t(3)); }), TX(2636), Value(0.85)}; invoke(t217914, NM(208), SITE(139690), t217915, uint32_t(3)); }); });
(void)({ const Value t217917 = P16_93864; ({ const Value t217918[] = {({ const Value t217919[] = {Value(0.0), Value((-1.4)), Value(2.2)}; call(G.ell_4253, undefined, t217919, uint32_t(3)); }), listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t217917, NM(208), SITE(139691), t217918, uint32_t(2)); }); });
return undefined;
}
// dash 131535
Value w15960(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94260 = c[0]; 
(void)({ const Value t220562[] = {P16_94260, TX(11918), Value((-29.0)), Value((-21.6)), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(92.0), Value(96.0), Value(100.0)})}; call(G.lid3_4297, undefined, t220562, uint32_t(6)); });
(void)({ const Value t220563 = P16_94260; ({ const Value t220564[] = {TX(11919), Value((-44.0)), Value((-37.6)), listed({listed({Value(0.0), TX(260), Value(0.9)}), listed({Value(1.0), TX(260), Value(0.4)})})}; invoke(t220563, NM(271), SITE(140728), t220564, uint32_t(4)); }); });
(void)({ const Value t220565 = P16_94260; ({ const Value t220566[] = {({ const Value t220567[] = {Value(38.0), Value((-29.6)), Value(17.0), Value(3.6), Value(1.8)}; call(G.rr_4285, undefined, t220567, uint32_t(5)); }), TX(260)}; invoke(t220565, NM(208), SITE(140729), t220566, uint32_t(2)); }); });
{ double i_94262 = 0.0;
for (; (i_94262 < 11.0); (i_94262 = (i_94262 + 1.0))) {
for (Walk t220569(listed({Value((-28.8)), Value((-27.6)), Value((-26.8))})); t220569.next();) { Value y_94263 = t220569.now();
(void)({ const Value t220570 = P16_94260; ({ const Value t220571[] = {({ const Value t220572[] = {Value((39.8 + (i_94262 * 1.36))), y_94263, Value(0.34)}; call(G.el_4286, undefined, t220572, uint32_t(3)); }), listed({Value(72.0), Value(76.0), Value(80.0)})}; invoke(t220570, NM(208), SITE(140730), t220571, uint32_t(2)); }); });
}
} }
Value b_94261 = TX(11920);
(void)({ const Value t220573 = P16_94260; ({ const Value t220574[] = {b_94261, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t220573, NM(208), SITE(140731), t220574, uint32_t(2)); }); });
(void)({ const Value t220575 = P16_94260; ({ const Value t220576[] = {b_94261, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(0.8), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.8)})})}; invoke(t220575, NM(271), SITE(140732), t220576, uint32_t(4)); }); });
(void)({ const Value t220577 = P16_94260; ({ const Value t220578[] = {b_94261, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.7)}; invoke(t220577, NM(210), SITE(140733), t220578, uint32_t(4)); }); });
for (Walk t220579(listed({Value(39.0), Value(45.0), Value(51.0), Value(57.0), Value(63.0), Value(69.0)})); t220579.next();) { Value x_94264 = t220579.now();
{
(void)({ const Value t220580 = P16_94260; ({ const Value t220581[] = {({ const Value t220582[] = {x_94264, Value((-40.6)), Value(1.5)}; call(G.el_4286, undefined, t220582, uint32_t(3)); }), TX(260)}; invoke(t220580, NM(208), SITE(140734), t220581, uint32_t(2)); }); });
(void)({ const Value t220583 = P16_94260; ({ const Value t220584[] = {({ const Value t220585[] = {x_94264, Value((-40.4)), Value(0.9)}; call(G.el_4286, undefined, t220585, uint32_t(3)); }), TX(380)}; invoke(t220583, NM(208), SITE(140735), t220584, uint32_t(2)); }); });
}
}
(void)({ const Value t220586 = P16_94260; ({ const Value t220587[] = {({ const Value t220588[] = {Value((-46.0)), Value((-41.0)), Value(1.8)}; call(G.el_4286, undefined, t220588, uint32_t(3)); }), TX(2619)}; invoke(t220586, NM(208), SITE(140736), t220587, uint32_t(2)); }); });
(void)({ const Value t220589 = P16_94260; ({ const Value t220590[] = {({ const Value t220591[] = {Value((-46.0)), Value((-41.0)), Value(1.0)}; call(G.el_4286, undefined, t220591, uint32_t(3)); }), TX(260)}; invoke(t220589, NM(208), SITE(140737), t220590, uint32_t(2)); }); });
(void)({ const Value t220592 = P16_94260; ({ const Value t220593[] = {TX(11921), Value(0.5), TX(260), Value(0.8)}; invoke(t220592, NM(210), SITE(140738), t220593, uint32_t(4)); }); });
(void)({ const Value t220594[] = {P16_94260, Value(28.0), Value(17.6), Value(19.0), Value(5.4)}; call(G.mirror8_4298, undefined, t220594, uint32_t(5)); });
return undefined;
}
// rear 131892
Value w15976(const Call& c) { Globals& G = *now_; (void)c;     Value P16_94347 = c[0]; 
Value roof5_94348 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t221157 = P16_94347; ({ const Value t221158[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t221157, NM(723), SITE(140957), t221158, uint32_t(3)); }); });
(void)({ const Value t221159 = P16_94347; ({ const Value t221160[] = {TX(12038), TX(260)}; invoke(t221159, NM(208), SITE(140958), t221160, uint32_t(2)); }); });
(void)({ const Value t221161[] = {P16_94347, ({ const Value t221162[] = {listed({listed({Value(56.0), Value(46.0), Value(1.0)}), listed({Value(56.0), Value(66.0)}), listed({Value(55.2), Value(84.0)}), listed({Value(53.2), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_4283, undefined, t221162, uint32_t(1)); }), Value(56.0), Value(160.0), made(SHAPE(2148), {Value(0.5), Value(0.3)})}; call(G.shell3_4287, undefined, t221161, uint32_t(5)); });
Value w_94349 = TX(12039);
(void)({ const Value t221163 = P16_94347; ({ const Value t221164[] = {w_94349, TX(404)}; invoke(t221163, NM(135), SITE(140959), t221164, uint32_t(2)); }); });
(void)({ const Value t221165[] = {P16_94347, w_94349, Value(55.0), Value(74.0), listed({listed({Value(0.0), TX(1867), Value(0.75)}), listed({Value(0.2), TX(373), Value(0.2)}), listed({Value(0.45), TX(307), Value(0.4)}), listed({Value(0.7), TX(373), Value(0.15)}), listed({Value(1.0), TX(1867), Value(0.7)})})}; call(G.side4_4291, undefined, t221165, uint32_t(5)); });
(void)({ const Value t221166 = P16_94347; ({ const Value t221167[] = {w_94349, Value(45.0), Value(94.0), listed({listed({Value(0.0), TX(1867), Value(0.6)}), listed({Value(0.4), TX(1867), Value(0.0)}), listed({Value(1.0), TX(307), Value(0.3)})})}; invoke(t221166, NM(1871), SITE(140960), t221167, uint32_t(4)); }); });
(void)({ const Value t221168 = P16_94347; ({ const Value t221169[] = {w_94349, Value(0.5), TX(2593), Value(0.7)}; invoke(t221168, NM(574), SITE(140961), t221169, uint32_t(4)); }); });
(void)({ const Value t221170 = P16_94347; ({ const Value t221171[] = {TX(12040), Value(0.4), TX(307), Value(0.5)}; invoke(t221170, NM(574), SITE(140962), t221171, uint32_t(4)); }); });
(void)({ const Value t221172 = P16_94347; ({ const Value t221173[] = {({ const Value t221174[] = {Value(63.4), Value(77.4), Value(3.4), Value(2.4)}; call(G.el_4286, undefined, t221174, uint32_t(4)); }), TX(260), Value(0.6)}; invoke(t221172, NM(208), SITE(140963), t221173, uint32_t(3)); }); });
(void)({ const Value t221175 = P16_94347; ({ const Value t221176[] = {({ const Value t221177[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_4286, undefined, t221177, uint32_t(4)); }), TX(380)}; invoke(t221175, NM(208), SITE(140964), t221176, uint32_t(2)); }); });
(void)({ const Value t221178 = P16_94347; ({ const Value t221179[] = {({ const Value t221180[] = {Value(64.0), Value(78.0), Value(2.7), Value(2.0)}; call(G.el_4286, undefined, t221180, uint32_t(4)); }), Value(76.0), Value(80.0), listed({listed({Value(0.0), TX(2619)}), listed({Value(1.0), TX(281), Value(0.5)})})}; invoke(t221178, NM(271), SITE(140965), t221179, uint32_t(4)); }); });
Value c2_94350 = ({ const Value t221181[] = {listed({listed({Value(0.0), Value(111.4)}), listed({Value(47.4), Value(111.4), Value(1.0)}), listed({Value(47.0), Value(124.0)}), listed({Value(44.6), Value(138.0)}), listed({Value(41.4), Value(148.0)}), listed({Value(36.0), Value(154.0)}), listed({Value(27.0), Value(157.4)}), listed({Value(0.0), Value(159.2)})})}; call(G.hull5_4283, undefined, t221181, uint32_t(1)); });
(void)({ const Value t221182 = P16_94347; ({ const Value t221183[] = {c2_94350, roof5_94348}; invoke(t221182, NM(208), SITE(140966), t221183, uint32_t(2)); }); });
(void)({ const Value t221184 = P16_94347; ({ const Value t221185[] = {c2_94350, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(260), Value(0.6)}), listed({Value(0.14), TX(260), Value(0.0)}), listed({Value(0.86), TX(260), Value(0.0)}), listed({Value(1.0), TX(260), Value(0.6)})})}; invoke(t221184, NM(1870), SITE(140967), t221185, uint32_t(4)); }); });
(void)({ const Value t221186 = P16_94347; ({ const Value t221187[] = {c2_94350, Value(111.0), Value(160.0), listed({listed({Value(0.0), TX(260), Value(0.35)}), listed({Value(0.5), TX(260), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t221186, NM(271), SITE(140968), t221187, uint32_t(4)); }); });
(void)({ const Value t221188 = P16_94347; ({ const Value t221189[] = {c2_94350, Value(0.5), TX(260), Value(0.8)}; invoke(t221188, NM(210), SITE(140969), t221189, uint32_t(4)); }); });
(void)({ const Value t221190 = P16_94347; ({ const Value t221191[] = {TX(12041), Value(0.4), TX(260), Value(0.5)}; invoke(t221190, NM(210), SITE(140970), t221191, uint32_t(4)); }); });
(void)({ const Value t221192 = P16_94347; ({ const Value t221193[] = {({ const Value t221194[] = {Value(45.4), Value(134.6), Value(0.8)}; call(G.el_4286, undefined, t221194, uint32_t(3)); }), TX(2636)}; invoke(t221192, NM(135), SITE(140971), t221193, uint32_t(2)); }); });
(void)({ const Value t221195 = P16_94347; ({ const Value t221196[] = {({ const Value t221197[] = {Value(43.0), Value(145.0), Value(0.7)}; call(G.el_4286, undefined, t221197, uint32_t(3)); }), TX(2636)}; invoke(t221195, NM(135), SITE(140972), t221196, uint32_t(2)); }); });
Value g_94351 = ({ const Value t221198[] = {listed({listed({Value(0.0), Value(114.6)}), listed({Value(36.6), Value(114.6)}), listed({Value(42.0), Value(116.6)}), listed({Value(44.0), Value(121.0)}), listed({Value(43.4), Value(128.4)}), listed({Value(41.0), Value(132.8)}), listed({Value(36.0), Value(134.8)}), listed({Value(0.0), Value(135.4)})})}; call(G.hull5_4283, undefined, t221198, uint32_t(1)); });
(void)({ const Value t221199 = P16_94347; ({ const Value t221200[] = {g_94351, TX(260)}; invoke(t221199, NM(208), SITE(140973), t221200, uint32_t(2)); }); });
(void)({ const Value t221201 = P16_94347; ({ const Value t221202[] = {g_94351, Value(115.0), Value(135.0), listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(40.0), Value(52.0), Value(59.0)})}), listed({Value(1.0), listed({Value(74.0), Value(90.0), Value(99.0)})})})}; invoke(t221201, NM(271), SITE(140974), t221202, uint32_t(4)); }); });
(void)({ const Value t221203 = P16_94347; ({ const Value t221204[] = {g_94351, Value(1.5), TX(260), Value(1.0)}; invoke(t221203, NM(210), SITE(140975), t221204, uint32_t(4)); }); });
(void)({ const Value t221205 = P16_94347; ({ const Value t221206[] = {g_94351, Value(0.7), listed({Value(176.0), Value(164.0), Value(138.0)}), Value(0.9)}; invoke(t221205, NM(210), SITE(140976), t221206, uint32_t(4)); }); });
Value l_94352 = TX(12042);
(void)({ const Value t221207 = P16_94347; ({ const Value t221208[] = {l_94352, Value(63.0), Value(109.0), listed({listed({Value(0.0), TX(373), Value(0.25)}), listed({Value(0.5), TX(307), Value(0.1)}), listed({Value(1.0), TX(307), Value(0.5)})})}; invoke(t221207, NM(271), SITE(140977), t221208, uint32_t(4)); }); });
(void)({ const Value t221209 = P16_94347; ({ const Value t221210[] = {l_94352, Value(0.55), TX(2593), Value(0.8)}; invoke(t221209, NM(210), SITE(140978), t221210, uint32_t(4)); }); });
(void)({ const Value t221211 = P16_94347; ({ const Value t221212[] = {TX(12043), TX(380)}; invoke(t221211, NM(208), SITE(140979), t221212, uint32_t(2)); }); });
(void)({ const Value t221213 = P16_94347; ({ const Value t221214[] = {TX(12043), Value(109.4), Value(111.4), listed({listed({Value(0.0), TX(2619), Value(0.8)}), listed({Value(1.0), TX(281), Value(0.4)})})}; invoke(t221213, NM(271), SITE(140980), t221214, uint32_t(4)); }); });
(void)({ const Value t221215 = P16_94347; ({ const Value t221216[] = {TX(12044), Value(0.4), TX(260), Value(0.8)}; invoke(t221215, NM(210), SITE(140981), t221216, uint32_t(4)); }); });
for (Walk t221217(listed({Value((-6.4)), Value(0.0), Value(6.4)})); t221217.next();) { Value x_94355 = t221217.now();
{
(void)({ const Value t221218 = P16_94347; ({ const Value t221219[] = {glue({TX(278), Value((num(x_94355) - 0.8)), TX(12045), Value((num(x_94355) - 0.8)), TX(1), Value((truthy(x_94355) ? 65.0 : 74.0))}), Value(0.5), TX(307), Value(0.6)}; invoke(t221218, NM(210), SITE(140982), t221219, uint32_t(4)); }); });
(void)({ const Value t221220 = P16_94347; ({ const Value t221221[] = {glue({TX(278), add(x_94355, Value(0.8)), TX(12045), add(x_94355, Value(0.8)), TX(1), Value((truthy(x_94355) ? 65.0 : 74.0))}), Value(0.5), TX(1867), Value(0.6)}; invoke(t221220, NM(210), SITE(140983), t221221, uint32_t(4)); }); });
}
}
(void)({ const Value t221222 = P16_94347; ({ const Value t221223[] = {({ const Value t221224[] = {Value(0.0), Value(69.6), Value(1.9)}; call(G.el_4286, undefined, t221224, uint32_t(3)); }), TX(2619)}; invoke(t221222, NM(208), SITE(140984), t221223, uint32_t(2)); }); });
(void)({ const Value t221225 = P16_94347; ({ const Value t221226[] = {TX(12046), TX(380)}; invoke(t221225, NM(208), SITE(140985), t221226, uint32_t(2)); }); });
(void)({ const Value t221227 = P16_94347; ({ const Value t221228[] = {TX(12046), Value(0.3), TX(260), Value(0.5)}; invoke(t221227, NM(210), SITE(140986), t221228, uint32_t(4)); }); });
(void)({ const Value t221229 = P16_94347; ({ const Value t221230[] = {TX(12047), Value(0.4), TX(2593), Value(0.4)}; invoke(t221229, NM(210), SITE(140987), t221230, uint32_t(4)); }); });
(void)({ const Value t221231 = P16_94347; ({ const Value t221232[] = {Value(0.0), Value(56.4), Value(44.0), Value(10.0)}; invoke(t221231, NM(635), SITE(140988), t221232, uint32_t(4)); }); });
Value t_94353 = TX(12048);
(void)({ const Value t221233 = P16_94347; ({ const Value t221234[] = {t_94353, TX(260)}; invoke(t221233, NM(135), SITE(140989), t221234, uint32_t(2)); }); });
(void)({ const Value t221235 = P16_94347; ({ const Value t221236[] = {TX(210), TX(12049)}; invoke(t221235, NM(292), SITE(140990), t221236, uint32_t(2)); }); });
(void)({ const Value t221237 = P16_94347; ({ const Value t221238[] = {TX(4977), TX(12050)}; invoke(t221237, NM(292), SITE(140991), t221238, uint32_t(2)); }); });
(void)({ const Value t221239 = P16_94347; ({ const Value t221240[] = {TX(1954), TX(12051)}; invoke(t221239, NM(292), SITE(140992), t221240, uint32_t(2)); }); });
{ double x_94356 = 34.6;
for (; (x_94356 < 47.6); (void)(x_94356 = (x_94356 + 1.4))) {
(void)({ const Value t221242 = P16_94347; ({ const Value t221243[] = {glue({TX(278), Value(x_94356), TX(12052), Value(x_94356), TX(12053)}), Value(0.22), TX(260), Value(0.35)}; invoke(t221242, NM(574), SITE(140993), t221243, uint32_t(4)); }); });
} }
for (Walk t221244(listed({Value(53.0), Value(54.8)})); t221244.next();) { Value y_94357 = t221244.now();
(void)({ const Value t221245 = P16_94347; ({ const Value t221246[] = {glue({TX(11574), y_94357, TX(12054), y_94357}), Value(0.22), TX(260), Value(0.3)}; invoke(t221245, NM(574), SITE(140994), t221246, uint32_t(4)); }); });
}
(void)({ const Value t221247 = P16_94347; ({ const Value t221248[] = {t_94353, Value(0.4), TX(260), Value(0.8)}; invoke(t221247, NM(574), SITE(140995), t221248, uint32_t(4)); }); });
Value b_94354 = TX(12055);
(void)({ const Value t221249 = P16_94347; ({ const Value t221250[] = {b_94354, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t221249, NM(208), SITE(140996), t221250, uint32_t(2)); }); });
(void)({ const Value t221251 = P16_94347; ({ const Value t221252[] = {b_94354, Value(41.6), Value(49.8), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t221251, NM(271), SITE(140997), t221252, uint32_t(4)); }); });
(void)({ const Value t221253 = P16_94347; ({ const Value t221254[] = {b_94354, Value(0.45), TX(260), Value(0.7)}; invoke(t221253, NM(210), SITE(140998), t221254, uint32_t(4)); }); });
for (Walk t221255(listed({Value(22.6), Value(29.6)})); t221255.next();) { Value x_94358 = t221255.now();
{
(void)({ const Value t221256 = P16_94347; ({ const Value t221257[] = {({ const Value t221258[] = {x_94358, Value(45.0), Value(0.9)}; call(G.el_4286, undefined, t221258, uint32_t(3)); }), TX(2619)}; invoke(t221256, NM(135), SITE(140999), t221257, uint32_t(2)); }); });
(void)({ const Value t221259 = P16_94347; ({ const Value t221260[] = {({ const Value t221261[] = {x_94358, Value(45.0), Value(0.9)}; call(G.el_4286, undefined, t221261, uint32_t(3)); }), Value(0.25), TX(260), Value(0.7)}; invoke(t221259, NM(574), SITE(141000), t221260, uint32_t(4)); }); });
}
}
return undefined;
}
// X 133645
Value f16042(double y_94829, double f3_94830) { 
Value o_94831 = listed({listed({Value(69.0), Value(78.6)}), listed({Value(82.0), Value(78.2)}), listed({Value(94.0), Value(76.2)}), listed({Value(108.0), Value(72.4)}), listed({Value(120.0), Value(68.4)}), listed({Value(136.4), Value(61.6)})}); Value i_94832 = listed({listed({Value(69.0), Value(66.8)}), listed({Value(95.0), Value(65.8)}), listed({Value(118.0), Value(62.6)}), listed({Value(136.4), Value(59.6)})});
Value t_94833 = (truthy(f3_94830) ? o_94831 : i_94832);
double k_94834 = 0.0;
while ((({ double t224169 = k_94834; (t224169 < (num(lengthOf(t_94833, SITE(142152))) - 2.0)); }) && less(Value(y_94829), element(element(t_94833, (k_94834 + 1.0)), 0.0), 1))) {
(k_94834 = (k_94834 + 1.0));
}
const Value t224170 = listOf(listed({element(t_94833, k_94834), element(t_94833, (k_94834 + 1.0))})); Value a2_94835 = element(t224170, 0.0); Value b_94836 = element(t224170, 1.0);
return ({ Value t224175 = element(a2_94835, 1.0); add(t224175, Value(({ double t224174 = ({ double t224172 = ({ Value t224171 = element(b_94836, 1.0); (num(t224171) - num(element(a2_94835, 1.0))); }); (t224172 * (y_94829 - num(element(a2_94835, 0.0)))); }); (t224174 / ({ Value t224173 = element(b_94836, 0.0); (num(t224173) - num(element(a2_94835, 0.0))); })); }))); });
}
// draw 136661
Value w16205(const Call& c) { Globals& G = *now_; (void)c;     Value P16_95841 = c[0]; Value L3_95842 = c[1]; Value X_95843 = c[2]; 
const Value t229750 = listOf(({ const Value t229749[] = {P16_95841, L3_95842, X_95843, made(SHAPE(2155), {Value(0.82), Value(0.54), Value(14.0), Value(18.0), Value(7.0)})}; call(G.gap2_4374, undefined, t229749, uint32_t(4)); })); Value x_95844 = element(t229750, 0.0); Value y_95845 = element(t229750, 1.0);
(void)({ const Value t229751[] = {P16_95841, ({ const Value t229752[] = {Value((num(x_95844) * 0.66)), Value(0.0), Value((num(x_95844) * 0.34)), Value((num(y_95845) - 6.0)), Value(6.0)}; call(G.between4_4385, undefined, t229752, uint32_t(5)); }), Value(0.0), y_95845, Value(0.1)}; call(G.raise_4377, undefined, t229751, uint32_t(5)); });
(void)({ const Value t229753[] = {P16_95841, ({ const Value t229754[] = {Value((num(x_95844) * 0.66)), Value(0.0), Value((num(x_95844) * 0.34)), Value((num(y_95845) - 6.0)), Value(6.0)}; call(G.two7_4383, undefined, t229754, uint32_t(5)); }), Value(0.24), Value(2.0)}; call(G.fold_4376, undefined, t229753, uint32_t(4)); });
Value q2_95846 = ({ const Value t229755[] = {Value((num(L3_95842) - 26.0))}; call(X_95843, undefined, t229755, uint32_t(1)); });
(void)({ const Value t229756[] = {P16_95841, Value((num(({ const Value t229757[] = {Value(4.0)}; call(X_95843, undefined, t229757, uint32_t(1)); })) * 0.86)), Value((num(q2_95846) * 0.76)), Value(0.0), add(L3_95842, Value(20.0)), Value(2.4), Value(26.0), made(SHAPE(2151), {Value(3.0)})}; call(G.wing2_4372, undefined, t229756, uint32_t(8)); });
(void)({ const Value t229758[] = {P16_95841, Value((num(q2_95846) * 0.54)), Value((num(q2_95846) * 0.88)), Value((num(L3_95842) - 36.0)), Value((num(L3_95842) - 15.0))}; call(G.lid4_4381, undefined, t229758, uint32_t(5)); });
return undefined;
}
// function 137293
Value w16307(const Call& c) { (void)c;   const Value n3_96221 = c.fn->held_()[0]; Box* on13_96224 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_96223 = c.fn->held_()[2]; const Value q2_96222 = c.fn->held_()[3];  Value e_96225 = c[0]; 
for (Walk t230462(get(e_96225, NM(591), SITE(144542))); t230462.next();) { Value m3_96226 = t230462.now();
{
if (equal(element(m3_96226, 0.0), TX(257))) {
(void)(on13_96224->v = Value(equal(element(m3_96226, 1.0), n3_96221)));
} else {
if (truthy(on13_96224->v)) {
{
if (truthy(up6_96223)) {
(void)({ const bool t230463 = true; set(m3_96226, NM(668), Value(t230463), SITE(144543)); t230463; });
}
(void)({ const Value t230464 = q2_96222; ({ const Value t230465[] = {m3_96226}; invoke(t230464, NM(2), SITE(144544), t230465, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// one 137459
Value w16327(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t230644 = listOf(c[0]); Value what_96266 = element(t230644, 0.0); Value a2_96267 = element(t230644, 1.0); Value b_96268 = element(t230644, 2.0); Value c2_96269 = element(t230644, 3.0); Value d_96270 = element(t230644, 4.0); Value e_96271 = element(t230644, 5.0); Value f3_96272 = element(t230644, 6.0); 
const Value t230645 = self; needObject(t230645); Value gl_96273 = get(t230645, NM(344), SITE(144740)); Value o_96274 = get(t230645, NM(150), SITE(144741));
{ const Value t230646 = what_96266; int t230647 = -1; if (t230647 < 0 && equal(t230646, TX(359))) t230647 = 0; if (t230647 < 0 && equal(t230646, TX(13530))) t230647 = 1; if (t230647 < 0 && equal(t230646, TX(125))) t230647 = 2; if (t230647 < 0 && equal(t230646, TX(13531))) t230647 = 3; if (t230647 < 0 && equal(t230646, TX(4821))) t230647 = 4; if (t230647 < 0 && equal(t230646, TX(3901))) t230647 = 5; if (t230647 < 0 && equal(t230646, TX(13532))) t230647 = 6; if (t230647 < 0 && equal(t230646, TX(1614))) t230647 = 7; if (t230647 < 0 && equal(t230646, TX(13533))) t230647 = 8; if (t230647 < 0 && equal(t230646, TX(2613))) t230647 = 9; if (t230647 < 0 && equal(t230646, TX(13534))) t230647 = 10; if (t230647 < 0 && equal(t230646, TX(13536))) t230647 = 11; if (t230647 < 0 && equal(t230646, TX(13538))) t230647 = 12; if (t230647 < 0 && equal(t230646, TX(5079))) t230647 = 13; if (t230647 < 0 && equal(t230646, TX(2575))) t230647 = 14; if (t230647 < 0 && equal(t230646, TX(13539))) t230647 = 15; if (t230647 < 0 && equal(t230646, TX(13537))) t230647 = 16; switch (t230647) {
case 0: {
(void)({ const Value t230648 = o_96274; ({ const Value t230649[] = {a2_96267, ({ const Value t230650 = gl_96273; ({ const Value t230651[] = {b_96268, c2_96269}; invoke(t230650, NM(1799), SITE(144742), t230651, uint32_t(2)); }); })}; invoke(t230648, NM(206), SITE(144743), t230649, uint32_t(2)); }); });
return get(c2_96269, NM(3207), SITE(144744));
}
case 1: {
(void)({ const Value t230652 = o_96274; ({ const Value t230653[] = {a2_96267, ({ const Value t230654 = gl_96273; ({ const Value t230655[] = {b_96268, c2_96269, d_96270}; invoke(t230654, NM(1361), SITE(144745), t230655, uint32_t(3)); }); })}; invoke(t230652, NM(206), SITE(144746), t230653, uint32_t(2)); }); });
return Value(0.0);
}
case 2: {
(void)({ const Value t230656 = gl_96273; ({ const Value t230657[] = {({ const Value t230658 = o_96274; ({ const Value t230659[] = {a2_96267}; invoke(t230658, NM(203), SITE(144747), t230659, uint32_t(1)); }); }), b_96268, c2_96269, d_96270, e_96271, f3_96272}; invoke(t230656, NM(3037), SITE(144748), t230657, uint32_t(6)); }); });
return get(b_96268, NM(3207), SITE(144749));
}
case 3: {
(void)({ const Value t230660 = gl_96273; ({ const Value t230661[] = {({ const Value t230662 = o_96274; ({ const Value t230663[] = {a2_96267}; invoke(t230662, NM(203), SITE(144750), t230663, uint32_t(1)); }); })}; invoke(t230660, NM(3174), SITE(144751), t230661, uint32_t(1)); }); });
return Value(0.0);
}
case 4: {
}
case 5: {
(void)({ const Value t230664 = get(self, NM(1680), SITE(144752)); ({ const Value t230665[] = {listed({({ const Value t230666 = global(NM(580), SITE(144753)); invoke(t230666, NM(581), SITE(144754), nullptr, uint32_t(0)); }), what_96266, ({ const Value t230667 = o_96274; ({ const Value t230668[] = {a2_96267}; invoke(t230667, NM(203), SITE(144755), t230668, uint32_t(1)); }); })})}; invoke(t230664, NM(2), SITE(144756), t230665, uint32_t(1)); }); });
(void)({ const Value t230669 = o_96274; ({ const Value t230670[] = {a2_96267}; invoke(t230669, NM(533), SITE(144757), t230670, uint32_t(1)); }); });
return Value(0.0);
}
case 6: {
(void)({ const Value t230671 = a2_96267; set(self, NM(2707), t230671, SITE(144758)); t230671; });
return Value(0.0);
}
case 7: {
(void)({ Value t230673; t230673 = ({ const Value t230674 = get(self, NM(352), SITE(144759)); if (t230674.none()) goto L230672; ({ const Value t230675[] = {a2_96267, b_96268}; invoke(t230674, NM(2182), SITE(144760), t230675, uint32_t(2)); }); }); L230672: t230673; });
return Value(0.0);
}
case 8: {
if (truthy(({ const Value t230676 = get(self, NM(352), SITE(144761)); !truthy(t230676) ? t230676 : Value(equal(a2_96267, get(get(self, NM(352), SITE(144762)), NM(2787), SITE(144763)))); }))) {
(void)({ Value t230679 = get(self, NM(352), SITE(144766)); ({ const double t230678 = Jmax(num(({ const Value t230677 = get(get(self, NM(352), SITE(144764)), NM(2708), SITE(144765)); truthy(t230677) ? t230677 : Value(0.0); })), num(b_96268)); set(t230679, NM(2708), Value(t230678), SITE(144767)); t230678; }); });
}
return Value(0.0);
}
case 9: {
{
Value q2_96275 = ({ const Value t230680 = get(self, NM(1434), SITE(144768)); ({ const Value t230681[] = {a2_96267}; invoke(t230680, NM(203), SITE(144769), t230681, uint32_t(1)); }); });
if (truthy(q2_96275)) {
(void)({ const Value t230685 = ({ const Value t230683 = ({ const Value t230682 = b_96268; truthy(t230682) ? t230682 : Value(array()); }); ({ const Value t230684[] = {Value(function(w16328, "", 1, {o_96274}, 2))}; invoke(t230683, NM(16), SITE(144770), t230684, uint32_t(1)); }); }); set(q2_96275, NM(719), t230685, SITE(144771)); t230685; });
}
return Value(0.0);
}
}
case 10: {
(void)({ const Value t230686 = global(NM(2354), SITE(144772)); ({ const Value t230687[] = {TX(9019), a2_96267}; invoke(t230686, NM(32), SITE(144773), t230687, uint32_t(2)); }); });
return Value(0.0);
}
case 11: {
if (equal(a2_96267, get(self, NM(1891), SITE(144774)))) {
(void)({ const Value t230688 = element(self, b_96268); ({ const Value t230689[] = {c2_96269, ({ Obj* t230690 = object(8); copyInto(t230690, d_96270); t230690->put(NM(87), c2_96269); t230690->put(NM(79), ({ const Value t230691 = o_96274; ({ const Value t230692[] = {get(d_96270, NM(79), SITE(144775))}; invoke(t230691, NM(203), SITE(144776), t230692, uint32_t(1)); }); })); t230690->put(NM(444), ({ const Value t230693 = o_96274; ({ const Value t230694[] = {get(d_96270, NM(444), SITE(144777))}; invoke(t230693, NM(203), SITE(144778), t230694, uint32_t(1)); }); })); t230690->put(NM(2465), ({ const Value t230695 = o_96274; ({ const Value t230696[] = {get(d_96270, NM(2465), SITE(144779))}; invoke(t230695, NM(203), SITE(144780), t230696, uint32_t(1)); }); })); t230690->put(NM(255), ({ const Value t230697 = o_96274; ({ const Value t230698[] = {get(d_96270, NM(255), SITE(144781))}; invoke(t230697, NM(203), SITE(144782), t230698, uint32_t(1)); }); })); t230690->put(NM(3251), ({ const Value t230699 = o_96274; ({ const Value t230700[] = {get(d_96270, NM(3251), SITE(144783))}; invoke(t230699, NM(203), SITE(144784), t230700, uint32_t(1)); }); })); t230690->put(NM(472), ({ const Value t230706 = ({ Value t230702; t230702 = ({ const Value t230705 = ({ const Value t230703 = element(self, b_96268); ({ const Value t230704[] = {c2_96269}; invoke(t230703, NM(203), SITE(144785), t230704, uint32_t(1)); }); }); if (t230705.none()) goto L230701; get(t230705, NM(1316), SITE(144786)); }); L230701: t230702; }); truthy(t230706) ? t230706 : Value(array()); })); Value{t230690}; })}; invoke(t230688, NM(206), SITE(144787), t230689, uint32_t(2)); }); });
}
return Value(0.0);
}
case 12: {
{
Value q2_96279 = ({ const bool t230709 = equal(a2_96267, get(self, NM(1891), SITE(144788))); !t230709 ? Value(t230709) : ({ const Value t230707 = element(self, b_96268); ({ const Value t230708[] = {c2_96269}; invoke(t230707, NM(203), SITE(144789), t230708, uint32_t(1)); }); }); });
if (truthy(({ const Value t230716 = ({ const Value t230710 = q2_96279; !truthy(t230710) ? t230710 : Value(equal(b_96268, TX(4612))); }); !truthy(t230716) ? t230716 : Value(({ Value t230715 = get(q2_96279, NM(78), SITE(144790)); less(t230715, add(({ const Value t230714 = ({ Value t230712; t230712 = ({ const Value t230713 = get(self, NM(1314), SITE(144791)); if (t230713.none()) goto L230711; get(t230713, NM(78), SITE(144792)); }); L230711: t230712; }); truthy(t230714) ? t230714 : Value(0.0); }), Value(5000.0)), 0); })); }))) {
(void)({ const bool t230717 = true; set(q2_96279, NM(96), Value(t230717), SITE(144793)); t230717; });
} else {
if (truthy(q2_96279)) {
(void)({ const Value t230718 = element(self, b_96268); ({ const Value t230719[] = {c2_96269}; invoke(t230718, NM(533), SITE(144794), t230719, uint32_t(1)); }); });
}
}
return Value(0.0);
}
}
case 13: {
{
Value q2_96280 = ({ const bool t230722 = equal(a2_96267, get(self, NM(1891), SITE(144795))); !t230722 ? Value(t230722) : ({ const Value t230720 = get(self, NM(224), SITE(144796)); ({ const Value t230721[] = {b_96268}; invoke(t230720, NM(203), SITE(144797), t230721, uint32_t(1)); }); }); });
if (truthy(q2_96280)) {
{
(void)({ const Value t230725 = ({ const Value t230723 = o_96274; ({ const Value t230724[] = {c2_96269}; invoke(t230723, NM(203), SITE(144798), t230724, uint32_t(1)); }); }); set(q2_96280, NM(984), t230725, SITE(144799)); t230725; });
(void)({ const Value t230728 = ({ const Value t230726 = o_96274; ({ const Value t230727[] = {d_96270}; invoke(t230726, NM(203), SITE(144800), t230727, uint32_t(1)); }); }); set(q2_96280, NM(3363), t230728, SITE(144801)); t230728; });
}
}
return Value(0.0);
}
}
case 14: {
{
Value q2_96281 = ({ const bool t230731 = equal(a2_96267, get(self, NM(1891), SITE(144802))); !t230731 ? Value(t230731) : ({ const Value t230729 = get(self, NM(224), SITE(144803)); ({ const Value t230730[] = {b_96268}; invoke(t230729, NM(203), SITE(144804), t230730, uint32_t(1)); }); }); });
if (truthy(q2_96281)) {
{
(void)({ const Value t230734 = ({ const Value t230732 = o_96274; ({ const Value t230733[] = {c2_96269}; invoke(t230732, NM(203), SITE(144805), t230733, uint32_t(1)); }); }); set(q2_96281, NM(1494), t230734, SITE(144806)); t230734; });
(void)({ const Value t230737 = ({ const Value t230735 = o_96274; ({ const Value t230736[] = {d_96270}; invoke(t230735, NM(203), SITE(144807), t230736, uint32_t(1)); }); }); set(q2_96281, NM(3364), t230737, SITE(144808)); t230737; });
}
}
return Value(0.0);
}
}
case 15: {
{
Value q2_96282 = ({ const bool t230740 = equal(a2_96267, get(self, NM(1891), SITE(144809))); !t230740 ? Value(t230740) : ({ const Value t230738 = element(self, b_96268); ({ const Value t230739[] = {c2_96269}; invoke(t230738, NM(203), SITE(144810), t230739, uint32_t(1)); }); }); });
if (truthy(q2_96282)) {
(void)({ Value t230758 = get(q2_96282, NM(472), SITE(144827)); ({ const Value t230757 = (truthy(({ Value t230755; t230755 = ({ const Value t230756 = e_96271; if (t230756.none()) goto L230754; get(t230756, NM(945), SITE(144826)); }); L230754: t230755; })) ? e_96271 : ({ const Value t230753 = e_96271; !truthy(t230753) ? t230753 : ({ Obj* t230741 = object(9); t230741->put(NM(270), ({ const Value t230742 = o_96274; ({ const Value t230743[] = {get(e_96271, NM(270), SITE(144811))}; invoke(t230742, NM(203), SITE(144812), t230743, uint32_t(1)); }); })); t230741->put(NM(478), ({ const Value t230744 = o_96274; ({ const Value t230745[] = {get(e_96271, NM(478), SITE(144813))}; invoke(t230744, NM(203), SITE(144814), t230745, uint32_t(1)); }); })); t230741->put(NM(590), ({ const Value t230746 = o_96274; ({ const Value t230747[] = {get(e_96271, NM(590), SITE(144815))}; invoke(t230746, NM(203), SITE(144816), t230747, uint32_t(1)); }); })); t230741->put(NM(160), ({ const Value t230748 = o_96274; ({ const Value t230749[] = {get(e_96271, NM(160), SITE(144817))}; invoke(t230748, NM(203), SITE(144818), t230749, uint32_t(1)); }); })); t230741->put(NM(584), ({ const Value t230750 = get(e_96271, NM(584), SITE(144819)); truthy(t230750) ? t230750 : Value(0.0); })); { const Name k_ = nameOf((truthy(get(e_96271, NM(3303), SITE(144820))) ? TX(13544) : TX(208))); t230741->put(k_, ({ const Value t230751 = o_96274; ({ const Value t230752[] = {get(e_96271, NM(288), SITE(144821))}; invoke(t230751, NM(203), SITE(144822), t230752, uint32_t(1)); }); })); } t230741->put(NM(122), get(e_96271, NM(122), SITE(144823))); t230741->put(NM(231), get(e_96271, NM(231), SITE(144824))); t230741->put(NM(1734), get(e_96271, NM(1734), SITE(144825))); Value{t230741}; }); })); put(t230758, d_96270, t230757); t230757; }); });
}
return Value(0.0);
}
}
case 16: {
if (equal(a2_96267, get(self, NM(1891), SITE(144828)))) {
{
Value q2_96283 = c2_96269; Value m3_96284 = (truthy(get(q2_96283, NM(1123), SITE(144845))) ? ({ const Value t230759 = o_96274; ({ const Value t230760[] = {get(q2_96283, NM(270), SITE(144829))}; invoke(t230759, NM(203), SITE(144830), t230760, uint32_t(1)); }); }) : ({ const Value t230761 = gl_96273; ({ const Value t230762[] = {TX(2512), ({ const Value t230763[] = {listed({get(q2_96283, NM(260), SITE(144831)), get(q2_96283, NM(262), SITE(144832)), Value(0.0), Value(0.0), Value(1.0), get(q2_96283, NM(261), SITE(144833)), get(q2_96283, NM(262), SITE(144834)), Value(0.0), Value(1.0), Value(1.0), get(q2_96283, NM(261), SITE(144835)), get(q2_96283, NM(263), SITE(144836)), Value(0.0), Value(1.0), Value(0.0), get(q2_96283, NM(260), SITE(144837)), get(q2_96283, NM(262), SITE(144838)), Value(0.0), Value(0.0), Value(1.0), get(q2_96283, NM(261), SITE(144839)), get(q2_96283, NM(263), SITE(144840)), Value(0.0), Value(1.0), Value(0.0), get(q2_96283, NM(260), SITE(144841)), get(q2_96283, NM(263), SITE(144842)), Value(0.0), Value(0.0), Value(0.0)})}; construct(global(NM(544), SITE(144843)), t230763, uint32_t(1)); })}; invoke(t230761, NM(1799), SITE(144844), t230762, uint32_t(2)); }); }));
Value was_96285 = ({ const Value t230764 = get(self, NM(368), SITE(144846)); ({ const Value t230765[] = {b_96268}; invoke(t230764, NM(203), SITE(144847), t230765, uint32_t(1)); }); });
if (truthy(({ const Value t230766 = was_96285; !truthy(t230766) ? t230766 : Value(!truthy(get(was_96285, NM(1123), SITE(144848)))); }))) {
(void)({ const Value t230767 = gl_96273; ({ const Value t230768[] = {get(was_96285, NM(270), SITE(144849))}; invoke(t230767, NM(504), SITE(144850), t230768, uint32_t(1)); }); });
}
(void)({ const Value t230769 = get(self, NM(368), SITE(144851)); ({ const Value t230770[] = {b_96268, ({ Obj* t230771 = object(4); copyInto(t230771, q2_96283); t230771->put(NM(160), ({ const Value t230772 = o_96274; ({ const Value t230773[] = {get(q2_96283, NM(160), SITE(144852))}; invoke(t230772, NM(203), SITE(144853), t230773, uint32_t(1)); }); })); t230771->put(NM(478), ({ const Value t230774 = o_96274; ({ const Value t230775[] = {get(q2_96283, NM(478), SITE(144854))}; invoke(t230774, NM(203), SITE(144855), t230775, uint32_t(1)); }); })); t230771->put(NM(270), m3_96284); Value{t230771}; })}; invoke(t230769, NM(206), SITE(144856), t230770, uint32_t(2)); }); });
}
}
return Value(0.0);
}
} }
return Value(0.0);
}
// stopsFor 137636
Value w16336(const Call& c) { (void)c;     Value level2_96306 = c[0]; 
return Value(less(level2_96306, Value(1.0), 2));
}
// function 140178
Value w16532(const Call& c) { Globals& G = *now_; (void)c;     Value o_97541 = c[0]; 
return ({ const Value t233821[] = {o_97541, Value(0.52)}; call(G.put5_4566, undefined, t233821, uint32_t(2)); });
}
// function 140269
Value w16549(const Call& c) { (void)c;   const Value L3_97584 = c.fn->held_()[0];  Value v_97590 = c[0]; Value i_97591 = c[1]; 
return Value(({ double t233953 = (0.6 * num(v_97590)); (t233953 + (0.4 * num(element(get(L3_97584, NM(245), SITE(147560)), i_97591)))); }));
}
// function 140661
Value w16586(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_97682 = c.fn->held_()[0]; const Value near13_97738 = c.fn->held_()[1]; const Value s2_97681 = c.fn->held_()[2]; const Value f3_97710 = c.fn->held_()[3]; const Value O2_97737 = c.fn->held_()[4]; const Value lit7_97721 = c.fn->held_()[5]; const Value ex_97705 = c.fn->held_()[6]; const Value ey_97706 = c.fn->held_()[7]; const Value ez_97707 = c.fn->held_()[8];  Value w2_97811 = c[0]; 
(void)({ const Value t234916 = gl_97682; ({ const Value t234917[] = {TX(13550), listed({Value(0.0), Value(0.0), Value((G.SEE2_3970 * 0.98)), w2_97811})}; invoke(t234916, NM(206), SITE(148427), t234917, uint32_t(2)); }); });
for (Walk t234918(near13_97738); t234918.next();) { Value q2_97812 = t234918.now();
if ((less(w2_97811, Value(2.0), 0) || ((num(get(q2_97812, NM(78), SITE(148428))) - num(s2_97681)) < 420.0))) {
{
for (Walk t234919(get(q2_97812, NM(472), SITE(148429))); t234919.next();) { Value i_97813 = t234919.now();
if (truthy(({ const Value t234927 = ({ const Value t234924 = ({ const Value t234923 = ({ Value t234921; t234921 = ({ const Value t234922 = i_97813; if (t234922.none()) goto L234920; get(t234922, NM(270), SITE(148430)); }); L234920: t234921; }); !truthy(t234923) ? t234923 : get(i_97813, NM(160), SITE(148431)); }); !truthy(t234924) ? t234924 : Value(equal(get(get(i_97813, NM(270), SITE(148432)), NM(57), SITE(148433)), TX(2512))); }); !truthy(t234927) ? t234927 : Value(!truthy(({ const Value t234926 = get(i_97813, NM(584), SITE(148434)); !truthy(t234926) ? t234926 : Value(({ double t234925 = (num(get(i_97813, NM(584), SITE(148435))) * num(f3_97710)); (t234925 < (0.42 * (num(get(q2_97812, NM(78), SITE(148436))) - num(s2_97681)))); })); }))); }))) {
{
(void)({ const Value t234928 = gl_97682; ({ const Value t234929[] = {get(i_97813, NM(160), SITE(148437))}; invoke(t234928, NM(1066), SITE(148438), t234929, uint32_t(1)); }); });
(void)f16580(i_97813, gl_97682, lit7_97721);
(void)({ const Value t234930 = gl_97682; ({ const Value t234931[] = {TX(659), f16566(q2_97812, ex_97705, ey_97706, ez_97707)}; invoke(t234930, NM(206), SITE(148439), t234931, uint32_t(2)); }); });
(void)({ const Value t234932 = gl_97682; ({ const Value t234933[] = {get(i_97813, NM(270), SITE(148440))}; invoke(t234932, NM(339), SITE(148441), t234933, uint32_t(1)); }); });
if (truthy(get(i_97813, NM(2629), SITE(148442)))) {
{
(void)({ const Value t234934 = gl_97682; ({ const Value t234935[] = {TX(3088), ({ const Value t234937 = ({ const Value t234936 = get(i_97813, NM(231), SITE(148443)); truthy(t234936) ? t234936 : listed({Value(1.0), Value(1.0), Value(1.0)}); }); ({ const Value t234938[] = {Value(function(w16587, "", 2, {lit7_97721}, 2))}; invoke(t234937, NM(16), SITE(148444), t234938, uint32_t(1)); }); })}; invoke(t234934, NM(206), SITE(148445), t234935, uint32_t(2)); }); });
(void)({ const Value t234939 = gl_97682; ({ const Value t234940[] = {get(i_97813, NM(2629), SITE(148446))}; invoke(t234939, NM(339), SITE(148447), t234940, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
return undefined;
}
// function 141342
Value w16667(const Call& c) { (void)c;     const Value t236005 = listOf(c[0]); Value b_98339 = element(t236005, 0.0); Value h4_98340 = element(t236005, 1.0); Value i_98341 = c[1]; 
return listed({b_98339, h4_98340, Value(false), i_98341});
}
// door 142076
Value w16729(const Call& c) { (void)c;     Value D10_98597 = c[0]; 
(void)({ const Value t237028 = D10_98597; ({ const Value t237029[] = {TX(13717), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t237028, NM(208), SITE(149801), t237029, uint32_t(2)); }); });
(void)({ const Value t237030 = D10_98597; ({ const Value t237031[] = {TX(13717), Value(0.4), TX(260), Value(0.7)}; invoke(t237030, NM(48), SITE(149802), t237031, uint32_t(4)); }); });
(void)({ const Value t237032 = D10_98597; ({ const Value t237033[] = {TX(13718), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t237032, NM(210), SITE(149803), t237033, uint32_t(4)); }); });
(void)({ const Value t237034 = D10_98597; ({ const Value t237035[] = {TX(13719), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t237034, NM(208), SITE(149804), t237035, uint32_t(4)); }); });
(void)({ const Value t237036 = D10_98597; ({ const Value t237037[] = {TX(13720), TX(260), Value(0.85), Value(1.5)}; invoke(t237036, NM(208), SITE(149805), t237037, uint32_t(4)); }); });
(void)({ const Value t237038 = D10_98597; ({ const Value t237039[] = {TX(13721), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t237038, NM(208), SITE(149806), t237039, uint32_t(4)); }); });
(void)({ const Value t237040 = D10_98597; ({ const Value t237041[] = {TX(13721), listed({listed({Value(0.0), TX(260), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.1)})}), Value(3.0)}; invoke(t237040, NM(271), SITE(149807), t237041, uint32_t(3)); }); });
(void)({ const Value t237042 = D10_98597; ({ const Value t237043[] = {TX(13722), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t237042, NM(208), SITE(149808), t237043, uint32_t(2)); }); });
(void)({ const Value t237044 = D10_98597; ({ const Value t237045[] = {TX(13722), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t237044, NM(48), SITE(149809), t237045, uint32_t(4)); }); });
return undefined;
}
// door 142441
Value w16756(const Call& c) { (void)c;     Value D10_98682 = c[0]; 
(void)({ const Value t237508 = D10_98682; ({ const Value t237509[] = {TX(13774), listed({Value(62.0), Value(38.0), Value(22.0)})}; invoke(t237508, NM(208), SITE(150031), t237509, uint32_t(2)); }); });
(void)({ const Value t237510 = D10_98682; ({ const Value t237511[] = {TX(13775), Value(0.3), listed({Value(140.0), Value(96.0), Value(62.0)}), Value(0.5)}; invoke(t237510, NM(210), SITE(150032), t237511, uint32_t(4)); }); });
(void)({ const Value t237512 = D10_98682; ({ const Value t237513[] = {TX(13774), Value(0.35), TX(260), Value(0.8)}; invoke(t237512, NM(48), SITE(150033), t237513, uint32_t(4)); }); });
(void)({ const Value t237514 = D10_98682; ({ const Value t237515[] = {({ const Value t237516 = D10_98682; ({ const Value t237517[] = {Value(8.0), Value(11.0), Value(18.4), Value(15.6), Value(1.4)}; invoke(t237516, NM(84), SITE(150034), t237517, uint32_t(5)); }); }), TX(260)}; invoke(t237514, NM(208), SITE(150035), t237515, uint32_t(2)); }); });
(void)({ const Value t237518 = D10_98682; ({ const Value t237519[] = {TX(13776), TX(380), Value(0.85), Value(1.6)}; invoke(t237518, NM(208), SITE(150036), t237519, uint32_t(4)); }); });
(void)({ const Value t237520 = D10_98682; ({ const Value t237521[] = {TX(13777), listed({Value(27.0), Value(29.0), Value(32.0)}), Value(1.0), Value(5.0)}; invoke(t237520, NM(208), SITE(150037), t237521, uint32_t(4)); }); });
(void)({ const Value t237522 = D10_98682; ({ const Value t237523[] = {TX(13778), Value(0.6), listed({Value(108.0), Value(113.0), Value(118.0)}), Value(0.55), Value(5.0)}; invoke(t237522, NM(210), SITE(150038), t237523, uint32_t(5)); }); });
(void)({ const Value t237524 = D10_98682; ({ const Value t237525[] = {TX(13779), listed({Value(21.0), Value(23.0), Value(25.0)}), Value(1.0), Value(3.0)}; invoke(t237524, NM(208), SITE(150039), t237525, uint32_t(4)); }); });
(void)({ const Value t237526 = D10_98682; ({ const Value t237527[] = {TX(13780), Value(0.5), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.5), Value(3.0)}; invoke(t237526, NM(210), SITE(150040), t237527, uint32_t(5)); }); });
return undefined;
}
// cut3 143005
double f16790(Value m4_98803, Value L3_98798, Value half6_98793) { 
double n3_98804 = 0.0;
for (Walk t238188(L3_98798); t238188.next();) { Value q2_98805 = t238188.now();
for (Walk t238189(listed({Value(((num(m4_98803) - num(half6_98793)) - 0.8)), add(add(m4_98803, half6_98793), Value(0.8))})); t238189.next();) { Value e_98806 = t238189.now();
if ((({ Value t238190 = element(q2_98805, 0.0); less(t238190, Value((num(e_98806) - 0.15)), 0); }) && ({ Value t238191 = element(q2_98805, 1.0); less(t238191, add(e_98806, Value(0.15)), 1); }))) {
(n3_98804 = (n3_98804 + 1.0));
}
}
}
return n3_98804;
}
// function 143329
Value w16828(const Call& c) { (void)c;   const Value box10_98914 = c.fn->held_()[0]; const double mid5_98919 = num(c.fn->held_()[1]); Box* q2_98915 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  const Value t238762 = listOf(c[0]); Value a2_98976 = element(t238762, 0.0); Value b_98977 = element(t238762, 1.0); Value top3_98978 = element(t238762, 3.0); 
return listed({({ Value t238763 = add(get(box10_98914, NM(7), SITE(150989)), Value(mid5_98919)); add(t238763, Value((num(a2_98976) * num(get(q2_98915->v, NM(87), SITE(150990)))))); }), ({ Value t238764 = add(get(box10_98914, NM(7), SITE(150991)), Value(mid5_98919)); add(t238764, Value((num(b_98977) * num(get(q2_98915->v, NM(87), SITE(150992)))))); }), Value(({ Value t238766 = ({ Value t238765 = get(box10_98914, NM(8), SITE(150993)); add(t238765, get(q2_98915->v, NM(775), SITE(150994))); }); (num(t238766) - (num(top3_98978) * num(get(q2_98915->v, NM(87), SITE(150995))))); }))});
}
// mix13 143899
Value w16869(const Call& c) { (void)c;     Value a2_99198 = c[0]; Value b_99199 = c[1]; Value f3_99200 = c[2]; 
return add(a2_99198, Value(((num(b_99199) - num(a2_99198)) * num(f3_99200))));
}
// setCar 144795
Value w16938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_99434 = c[0]; Value car3_99435 = c[1]; 
(void)({ const Value t239682 = i_99434; set(self, NM(700), t239682, SITE(151543)); t239682; });
(void)(i_99434 = ({ const Value t239683[] = {i_99434}; call(G.bodyOf_119, undefined, t239683, uint32_t(1)); }));
(void)({ const Value t239684 = i_99434; set(self, NM(148), t239684, SITE(151544)); t239684; });
(void)({ const Value t239686 = ({ const Value t239685 = car3_99435; truthy(t239685) ? t239685 : Value(object()); }); set(self, NM(3527), t239686, SITE(151545)); t239686; });
Value c2_99436 = ({ const Value t239689 = ({ const Value t239688 = ({ Value t239687 = G.CARS3_4670; element(t239687, i_99434); }); truthy(t239688) ? t239688 : element(G.CARS3_4670, 0.0); }); set(self, NM(167), t239689, SITE(151546)); t239689; }); Value a2_99437 = ({ const Value t239691 = ({ Value t239690 = G.ART_990; element(t239690, i_99434); }); truthy(t239691) ? t239691 : element(G.ART_990, 0.0); }); Value ax2_99438 = get(a2_99437, NM(592), SITE(151547)); Value last4_99439 = element(ax2_99438, (num(lengthOf(ax2_99438, SITE(151548))) - 1.0));
(void)({ const Value t239692 = get(c2_99436, NM(57), SITE(151549)); set(self, NM(57), t239692, SITE(151550)); t239692; });
(void)({ const Value t239697 = made(SHAPE(2267), {get(a2_99437, NM(669), SITE(151551)), get(a2_99437, NM(720), SITE(151552)), get(a2_99437, NM(42), SITE(151553)), Value(0.0), get(last4_99439, NM(7), SITE(151554)), get(element(ax2_99438, 0.0), NM(165), SITE(151555)), get(last4_99439, NM(165), SITE(151556)), (truthy(({ Value t239694 = G.ART_990; element(t239694, get(self, NM(700), SITE(151559))); })) ? ({ const Value t239693[] = {get(self, NM(700), SITE(151557))}; call(G.pipesOf2_1876, undefined, t239693, uint32_t(1)); }) : get(a2_99437, NM(607), SITE(151558))), get(a2_99437, NM(1839), SITE(151560)), ({ const Value t239695 = get(a2_99437, NM(598), SITE(151561)); truthy(t239695) ? t239695 : Value(0.0); }), ({ const Value t239696 = get(a2_99437, NM(1910), SITE(151562)); truthy(t239696) ? t239696 : get(a2_99437, NM(720), SITE(151563)); })}); set(self, NM(3238), t239697, SITE(151564)); t239697; });
(void)({ const double t239698 = 0.0; set(self, NM(656), Value(t239698), SITE(151565)); t239698; });
(void)({ const double t239700 = ({ const double t239699 = 0.0; set(self, NM(3512), Value(t239699), SITE(151566)); t239699; }); set(self, NM(1883), Value(t239700), SITE(151567)); t239700; });
(void)({ const Value t239701 = (equal(get(c2_99436, NM(57), SITE(151570)), TX(162)) ? Value(((-num(get(a2_99437, NM(669), SITE(151568)))) * 0.85)) : get(last4_99439, NM(7), SITE(151569))); set(self, NM(705), t239701, SITE(151571)); t239701; });
(void)({ const Value t239702 = listed({get(get(a2_99437, NM(722), SITE(151572)), NM(7), SITE(151573)), get(get(a2_99437, NM(722), SITE(151574)), NM(8), SITE(151575))}); set(self, NM(722), t239702, SITE(151576)); t239702; });
(void)({ const Value t239703 = (truthy(get(a2_99437, NM(1008), SITE(151583))) ? listed({get(get(a2_99437, NM(1008), SITE(151577)), NM(260), SITE(151578)), get(get(a2_99437, NM(1008), SITE(151579)), NM(261), SITE(151580)), get(c2_99436, NM(717), SITE(151581)), get(c2_99436, NM(13), SITE(151582))}) : null); set(self, NM(1008), t239703, SITE(151584)); t239703; });
(void)({ const Value t239705 = ({ const Value t239704[] = {i_99434}; call(G.leafOf_4672, undefined, t239704, uint32_t(1)); }); set(self, NM(1002), t239705, SITE(151585)); t239705; });
if (truthy(({ const Value t239707 = ({ const Value t239706 = get(self, NM(1002), SITE(151586)); !truthy(t239706) ? t239706 : get(self, NM(1008), SITE(151587)); }); !truthy(t239707) ? t239707 : Value((equal(get(c2_99436, NM(585), SITE(151588)), TX(268)) || equal(get(c2_99436, NM(585), SITE(151589)), TX(2583)))); }))) {
{
(void)({ Value t239709 = get(self, NM(1008), SITE(151592)); ({ const Value t239708 = get(get(self, NM(1002), SITE(151590)), NM(717), SITE(151591)); put(t239709, Value(2.0), t239708); t239708; }); });
(void)({ Value t239711 = get(self, NM(1008), SITE(151595)); ({ const Value t239710 = get(get(self, NM(1002), SITE(151593)), NM(13), SITE(151594)); put(t239711, Value(3.0), t239710); t239710; }); });
}
}
Value end_99440 = (truthy(({ const Value t239713 = car3_99435; !truthy(t239713) ? t239713 : get(car3_99435, NM(1474), SITE(151600)); })) ? ({ Value t239712 = get(get(car3_99435, NM(1474), SITE(151596)), NM(1765), SITE(151597)); add(t239712, get(get(car3_99435, NM(1474), SITE(151598)), NM(1942), SITE(151599))); }) : Value(0.0)); bool same_99441 = (({ Value t239714 = i_99434; equal(t239714, get(self, NM(3528), SITE(151601))); }) && equal(end_99440, get(self, NM(76), SITE(151602))));
(void)({ const Value t239715 = end_99440; set(self, NM(76), t239715, SITE(151603)); t239715; });
(void)({ const Value t239716 = i_99434; set(self, NM(3528), t239716, SITE(151604)); t239716; });
(void)({ const double t239721 = (truthy(({ const Value t239719 = G.FWD_4674; ({ const Value t239720[] = {i_99434}; invoke(t239719, NM(58), SITE(151606), t239720, uint32_t(1)); }); })) ? 1.0 : (truthy(({ const Value t239717 = G.AWD_4675; ({ const Value t239718[] = {i_99434}; invoke(t239717, NM(58), SITE(151605), t239718, uint32_t(1)); }); })) ? 2.0 : 0.0)); set(self, NM(1927), Value(t239721), SITE(151607)); t239721; });
(void)({ const Value t239724 = ({ const Value t239723 = ({ Value t239722 = G.YEAR3_4673; element(t239722, i_99434); }); truthy(t239723) ? t239723 : Value(2010.0); }); set(self, NM(427), t239724, SITE(151608)); t239724; });
(void)({ const Value t239725 = self; invoke(t239725, NM(1673), SITE(151609), nullptr, uint32_t(0)); });
if (!same_99441) {
(void)({ const Value t239726 = self; invoke(t239726, NM(1880), SITE(151610), nullptr, uint32_t(0)); });
}
(void)({ const Value t239727 = null; set(self, NM(3525), t239727, SITE(151611)); t239727; });
return undefined;
}
// P16 147026
Value f17084(double u_100628, double v_100629, double w_100630, Value E12_100631, Value E2_100632, Value E32_100633, double dx_100603, double dy_100604, double dz_100605) { 
return listed({Value(({ double t243378 = ({ double t243377 = (dx_100603 + (num(element(E12_100631, 0.0)) * u_100628)); (t243377 + (num(element(E2_100632, 0.0)) * v_100629)); }); (t243378 + (num(element(E32_100633, 0.0)) * w_100630)); })), Value(({ double t243380 = ({ double t243379 = (dy_100604 + (num(element(E12_100631, 1.0)) * u_100628)); (t243379 + (num(element(E2_100632, 1.0)) * v_100629)); }); (t243380 + (num(element(E32_100633, 1.0)) * w_100630)); })), Value(({ double t243382 = ({ double t243381 = (dz_100605 + (num(element(E12_100631, 2.0)) * u_100628)); (t243381 + (num(element(E2_100632, 2.0)) * v_100629)); }); (t243382 + (num(element(E32_100633, 2.0)) * w_100630)); }))});
}
// headOf 148373
Value w17203(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101261 = c[0]; 
return ({ const Value t245308 = ({ const Value t245307 = ({ Value t245301 = G.OWN8_4781; element(t245301, ({ const Value t245300 = get(c2_101261, NM(1919), SITE(156733)); !t245300.none() ? t245300 : get(c2_101261, NM(148), SITE(156734)); })); }); truthy(t245307) ? t245307 : ({ Value t245303; t245303 = ({ const Value t245306 = ({ const Value t245304 = G.HEADS_4780; ({ const Value t245305[] = {Value(function(w17204, "", 1, {c2_101261}, 2))}; invoke(t245304, NM(386), SITE(156735), t245305, uint32_t(1)); }); }); if (t245306.none()) goto L245302; element(t245306, 0.0); }); L245302: t245303; }); }); truthy(t245308) ? t245308 : G.FUN_4783; });
}
// function 150191
Value w17421(const Call& c) { (void)c;     Value e_101846 = c[0]; 
return Value(({ double t247634 = ({ double t247633 = ({ Value t247630 = ({ const Value t247626 = e_101846; ({ const Value t247627[] = {TX(1951)}; invoke(t247626, NM(54), SITE(158975), t247627, uint32_t(1)); }); }); (num(t247630) * num(({ const Value t247628 = e_101846; ({ const Value t247629[] = {Value((-1.0)), Value(4.0)}; invoke(t247628, NM(410), SITE(158976), t247629, uint32_t(2)); }); }))); }); (t247633 * (0.15 + (0.6 * num(({ const Value t247631 = e_101846; ({ const Value t247632[] = {Value(25.0), Value(150.0)}; invoke(t247631, NM(427), SITE(158977), t247632, uint32_t(2)); }); }))))); }); (t247634 * double(less(get(e_101846, NM(209), SITE(158978)), Value(1900.0), 0))); }));
}
// function 150284
Value w17508(const Call& c) { (void)c;     Value e_101933 = c[0]; 
return Value(({ Value t248267 = ({ Value t248263 = ({ const Value t248259 = e_101933; ({ const Value t248260[] = {TX(3419), TX(84)}; invoke(t248259, NM(54), SITE(159286), t248260, uint32_t(2)); }); }); add(t248263, Value((0.4 * num(({ const Value t248261 = e_101933; ({ const Value t248262[] = {TX(232)}; invoke(t248261, NM(54), SITE(159287), t248262, uint32_t(1)); }); }))))); }); (num(t248267) * num(({ Value t248266 = ({ Value t248265 = ({ Value t248264 = get(e_101933, NM(3774), SITE(159288)); add(t248264, get(e_101933, NM(3775), SITE(159289))); }); add(t248265, Value((0.35 * num(get(e_101933, NM(357), SITE(159290)))))); }); add(t248266, Value((0.15 * num(get(e_101933, NM(298), SITE(159291)))))); }))); }));
}
// function 150547
Value w17704(const Call& c) { (void)c;     Value e_102137 = c[0]; 
return Value((({ Value t249526 = ({ Value t249522 = get(e_102137, NM(357), SITE(159892)); add(t249522, Value((0.5 * num(get(e_102137, NM(3774), SITE(159893)))))); }); (num(t249526) * num(({ Value t249525 = ({ const Value t249523 = e_102137; ({ const Value t249524[] = {TX(115), TX(1999)}; invoke(t249523, NM(54), SITE(159894), t249524, uint32_t(2)); }); }); add(t249525, Value((0.5 * double(equal(get(e_102137, NM(409), SITE(159895)), TX(14183)))))); }))); }) * 0.55));
}
// ring7 151020
Value w17838(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value C6_102403 = c.fn->held_()[0];  Value k_102421 = c[0]; Value wait_102422 = c[1]; Value rate_102423 = c[2]; Value L3_102424 = c[3]; 
return ({ const Value t250866 = get(self, NM(2027), SITE(160939)); ({ const Value t250867[] = {made(SHAPE(2370), {add(get(self, NM(160), SITE(160940)), wait_102422), Value(function(w17839, "do", 0, {k_102421, C6_102403, L3_102424, rate_102423, self}, 2))})}; invoke(t250866, NM(2), SITE(160941), t250867, uint32_t(1)); }); });
}
// stopMusic 151716
Value w17913(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t251978 = c[0]; if (t251978.undef()) t251978 = Value(0.3); Value s2_102719 = t251978; 
Value m3_102720 = get(self, NM(581), SITE(161982));
if (!truthy(m3_102720)) {
return undefined;
}
(void)({ const Value t251979 = null; set(self, NM(581), t251979, SITE(161983)); t251979; });
(void)({ const bool t251980 = true; set(m3_102720, NM(2212), Value(t251980), SITE(161984)); t251980; });
(void)({ Value t251982; t251982 = ({ const Value t251983 = self; const Value t251984 = get(t251983, NM(1995), SITE(161985)); if (t251984.none()) goto L251981; ({ const Value t251985[] = {made(SHAPE(2410), {get(self, NM(160), SITE(161986)), get(m3_102720, NM(87), SITE(161987))})}; call(t251984, t251983, t251985, uint32_t(1)); }); }); L251981: t251982; });
if (truthy(get(m3_102720, NM(793), SITE(161988)))) {
{ try {
Value a2_102721 = get(get(self, NM(2072), SITE(161989)), NM(3736), SITE(161990));
(void)({ const Value t251987 = get(get(m3_102720, NM(793), SITE(161991)), NM(793), SITE(161992)); ({ const Value t251988[] = {Value(0.0), a2_102721, Value((num(s2_102719) / 3.0))}; invoke(t251987, NM(3738), SITE(161993), t251988, uint32_t(3)); }); });
(void)({ const Value t251989 = get(m3_102720, NM(996), SITE(161994)); ({ const Value t251990[] = {add(a2_102721, Value((num(s2_102719) * 1.6)))}; invoke(t251989, NM(1088), SITE(161995), t251990, uint32_t(1)); }); });
}
 catch (Thrown& t251986) { (void)t251986; 
} }
}
return undefined;
}
// options 152655
Value w18005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_103122 = c[0]; 
const Value t253298 = get(self, NM(206), SITE(163281)); needObject(t253298); Value who3_103123 = get(t253298, NM(700), SITE(163282)); Value wild3_103124 = get(t253298, NM(599), SITE(163283));
(void)({ const Value t253299 = global(NM(51), SITE(163284)); ({ const Value t253300[] = {get(self, NM(206), SITE(163285)), o_103122}; invoke(t253299, NM(459), SITE(163286), t253300, uint32_t(2)); }); });
(void)({ Value t253302 = get(self, NM(206), SITE(163289)); ({ const double t253301 = (equal(get(get(self, NM(206), SITE(163287)), NM(700), SITE(163288)), Value(1.0)) ? 1.0 : 0.0); set(t253302, NM(700), Value(t253301), SITE(163290)); t253301; }); });
(void)({ const Value t253303 = self; invoke(t253303, NM(131), SITE(163291), nullptr, uint32_t(0)); });
if (!truthy(get(get(self, NM(206), SITE(163292)), NM(2359), SITE(163293)))) {
(void)({ const Value t253304 = self; invoke(t253304, NM(2448), SITE(163294), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t253305 = get(self, NM(2408), SITE(163295)); !truthy(t253305) ? t253305 : Value((!equal(who3_103123, get(get(self, NM(206), SITE(163296)), NM(700), SITE(163297))) || !equal(wild3_103124, get(get(self, NM(206), SITE(163298)), NM(599), SITE(163299))))); }))) {
(void)({ const Value t253306 = self; invoke(t253306, NM(742), SITE(163300), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 152699
Value w18016(const Call& c) { (void)c;     Value r_103139 = c[0]; 
return (truthy(get(r_103139, NM(1254), SITE(163377))) ? ({ const Value t253387 = r_103139; invoke(t253387, NM(1255), SITE(163376), nullptr, uint32_t(0)); }) : Value(object()));
}
// function 152925
Value w18079(const Call& c) { Globals& G = *now_; (void)c;     Value w_103316 = c[0]; 
return element(G.DUO_4916, w_103316);
}
// pane 154155
Value w18182(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value F7_103848 = c[0]; Value t_103849 = c[1]; 
const Value t255495 = listOf(get(self, NM(372), SITE(165042))); Value X_103850 = element(t255495, 0.0); Value Y_103851 = element(t255495, 1.0); Value W9_103852 = element(t255495, 2.0); Value H6_103853 = element(t255495, 3.0); Value d_103854 = get(get(self, NM(78), SITE(165043)), NM(253), SITE(165044)); double x02_103855 = Jmax(0.0, std::floor(((num(X_103850) - 6.0) * num(d_103854)))); double y02_103856 = Jmax(0.0, std::floor(((num(Y_103851) - 6.0) * num(d_103854)))); double w_103857 = ({ double t255496 = (num(get(get(self, NM(2492), SITE(165045)), NM(29), SITE(165046))) - x02_103855); Jmin(t255496, std::ceil((num(add(W9_103852, Value(12.0))) * num(d_103854)))); }); double h4_103858 = ({ double t255497 = (num(get(get(self, NM(2492), SITE(165047)), NM(42), SITE(165048))) - y02_103856); Jmin(t255497, std::ceil((num(add(H6_103853, Value(12.0))) * num(d_103854)))); });
Value c2_103859 = get(self, NM(301), SITE(165049));
if ((!truthy(c2_103859) || ({ Value t255498 = get(c2_103859, NM(334), SITE(165050)); !equal(t255498, get(self, NM(2492), SITE(165051))); }))) {
{
(void)(c2_103859 = ({ const Value t255501 = ({ const Value t255499 = global(NM(5), SITE(165052)); ({ const Value t255500[] = {TX(19)}; invoke(t255499, NM(41), SITE(165053), t255500, uint32_t(1)); }); }); set(self, NM(301), t255501, SITE(165054)); t255501; }));
(void)({ Value t255503 = c2_103859; ({ const Value t255502 = get(self, NM(2492), SITE(165055)); set(t255503, NM(334), t255502, SITE(165056)); t255502; }); });
(void)({ const double t255504 = w_103857; set(c2_103859, NM(29), Value(t255504), SITE(165057)); t255504; });
(void)({ const double t255505 = h4_103858; set(c2_103859, NM(42), Value(t255505), SITE(165058)); t255505; });
(void)({ const Value t255508 = ({ const Value t255506 = c2_103859; ({ const Value t255507[] = {TX(20)}; invoke(t255506, NM(43), SITE(165059), t255507, uint32_t(1)); }); }); ({ const Value t255509[] = {get(self, NM(2492), SITE(165060)), Value(x02_103855), Value(y02_103856), Value(w_103857), Value(h4_103858), Value(0.0), Value(0.0), Value(w_103857), Value(h4_103858)}; invoke(t255508, NM(47), SITE(165061), t255509, uint32_t(9)); }); });
}
}
Value g_103860 = ({ const Value t255510 = c2_103859; ({ const Value t255511[] = {TX(20)}; invoke(t255510, NM(43), SITE(165062), t255511, uint32_t(1)); }); });
(void)({ const Value t255512 = g_103860; ({ const Value t255513[] = {d_103854, Value(0.0), Value(0.0), d_103854, Value((-x02_103855)), Value((-y02_103856))}; invoke(t255512, NM(572), SITE(165063), t255513, uint32_t(6)); }); });
(void)({ const Value t255514 = self; ({ const Value t255515[] = {g_103860, t_103849, X_103850, Y_103851, W9_103852, H6_103853}; invoke(t255514, NM(2035), SITE(165064), t255515, uint32_t(6)); }); });
(void)({ const Value t255518 = ({ const Value t255516 = F7_103848; ({ const Value t255517[] = {get(self, NM(2492), SITE(165065)), c2_103859, Value(x02_103855), Value(y02_103856)}; invoke(t255516, NM(820), SITE(165066), t255517, uint32_t(4)); }); }); set(self, NM(1446), t255518, SITE(165067)); t255518; });
return undefined;
}
// function 154236
Value w18185(const Call& c) { (void)c;   const Value h4_103882 = c.fn->held_()[0];  Value i_103883 = c[0]; 
return ({ const Value t255628[] = {({ const Value t255629 = h4_103882; ({ const Value t255630[] = {i_103883, add(i_103883, Value(2.0))}; invoke(t255629, NM(237), SITE(165185), t255630, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(691), SITE(165184)), undefined, t255628, uint32_t(2)); });
}
// inner 154390
Value w18206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_103934 = c[0]; 
return ({ const Value t255880 = global(NM(51), SITE(165400)); ({ const Value t255881[] = {({ const Value t255882 = global(NM(51), SITE(165401)); ({ const Value t255883[] = {w_103934}; invoke(t255882, NM(1527), SITE(165402), t255883, uint32_t(1)); }); }), made(SHAPE(2457), {({ const Value t255884 = global(NM(51), SITE(165403)); ({ const Value t255885[] = {({ const Value t255886 = global(NM(51), SITE(165404)); ({ const Value t255887[] = {get(w_103934, NM(79), SITE(165405))}; invoke(t255886, NM(1527), SITE(165406), t255887, uint32_t(1)); }); }), made(SHAPE(2458), {G.hall3_4568, ({ 0.0; undefined; })})}; invoke(t255884, NM(459), SITE(165407), t255885, uint32_t(2)); }); }), null})}; invoke(t255880, NM(459), SITE(165408), t255881, uint32_t(2)); }); });
}
// share 154447
Value w18221(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103961 = c[0]; 
Value h4_103962 = get(self, NM(158), SITE(165477));
if (truthy(({ const bool t255959 = !truthy(h4_103962); t255959 ? Value(t255959) : get(self, NM(381), SITE(165478)); }))) {
return Value(1.0);
}
Value g_103963 = ({ const Value t255960[] = {v_103961, ({ const Value t255961 = get(h4_103962, NM(1936), SITE(165479)); truthy(t255961) ? t255961 : Value(0.0); })}; call(G.wetShare_4817, undefined, t255960, uint32_t(2)); });
(void)(g_103963 = ({ Value t255965 = g_103963; add(t255965, Value(({ double t255964 = ({ double t255962 = Jmin(num(g_103963), 0.1); (t255962 - num(g_103963)); }); (t255964 * num(({ const Value t255963[] = {get(h4_103962, NM(1310), SITE(165480)), Value(0.0), Value(0.6)}; call(G.ease_259, undefined, t255963, uint32_t(3)); }))); }))); }));
return ({ Value t255968 = g_103963; add(t255968, Value(({ double t255967 = ({ double t255966 = Jmin(num(g_103963), 0.04); (t255966 - num(g_103963)); }); (t255967 * num(get(h4_103962, NM(2961), SITE(165481)))); }))); });
}
// function 154618
Value w18240(const Call& c) { (void)c;   const Value q__104130 = c.fn->held_()[0];  Value p_104139 = c[0]; 
return ({ const Value t256426 = p_104139; ({ const Value t256427[] = {q__104130}; invoke(t256426, NM(16), SITE(165885), t256427, uint32_t(1)); }); });
}
// function 155146
Value w18314(const Call& c) { (void)c;   const Value T5_104573 = c.fn->held_()[0]; const Value v_104574 = c.fn->held_()[1];  Value o_104577 = c[0]; 
return Value(((((less(get(o_104577, NM(152), SITE(166533)), Value(0.0), 1) && !truthy(get(o_104577, NM(557), SITE(166534)))) && ({ Value t257200 = get(o_104577, NM(54), SITE(166535)); less(t257200, Value((num(get(T5_104573, NM(585), SITE(166536))) - 0.2)), 0); })) && ({ double t257203 = ({ Value t257201 = get(o_104577, NM(78), SITE(166537)); (num(t257201) - num(get(T5_104573, NM(78), SITE(166538)))); }); (t257203 > (((-num(({ Value t257202 = get(o_104577, NM(59), SITE(166539)); add(t257202, get(T5_104573, NM(59), SITE(166540))); }))) / 2.0) - 0.5)); })) && ({ double t257207 = ({ Value t257204 = get(o_104577, NM(78), SITE(166541)); (num(t257204) - num(get(T5_104573, NM(78), SITE(166542)))); }); (t257207 < ({ double t257206 = ((num(({ Value t257205 = get(o_104577, NM(59), SITE(166543)); add(t257205, get(T5_104573, NM(59), SITE(166544))); })) / 2.0) + 0.5); (t257206 + (Jmax(0.0, (num(v_104574) - num(get(o_104577, NM(194), SITE(166545))))) * 1.2)); })); })));
}
// deep3 155372
Value w18330(const Call& c) { (void)c;     Value q2_104669 = c[0]; 
return Value((less(q2_104669, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_104669)) / 16.0)))) : (0.35 * std::exp((num(q2_104669) / 9.0)))));
}
// function 156325
Value w18408(const Call& c) { (void)c;   const Value o_104958 = c.fn->held_()[0];  Value q3_104959 = c[0]; Value i2_104960 = c[1]; 
return Value((std::fabs((num(q3_104959) - num(({ const Value t258764 = element(o_104958, i2_104960); !t258764.none() ? t258764 : Value((-1.0)); })))) > 0.004));
}
// none 159335
Value w18786(const Call& c) { (void)c;     Value x_106019 = c[0]; 
(void)({ const double t261419 = 1.0; set(get(x_106019, NM(208), SITE(171071)), NM(2085), Value(t261419), SITE(171072)); t261419; });
return TX(15200);
}
// none 159365
Value w18794(const Call& c) { (void)c;     Value x_106027 = c[0]; 
(void)({ const Value t261424 = TX(2870); set(get(x_106027, NM(208), SITE(171079)), NM(479), t261424, SITE(171080)); t261424; });
return TX(15242);
}
// function 159710
Value w18887(const Call& c) { (void)c;     Value x_106121 = c[0]; 
return Value(equal(get(get(get(x_106121, NM(78), SITE(171266)), NM(2064), SITE(171267)), NM(76), SITE(171268)), TX(3050)));
}
// hit 159975
Value w18923(const Call& c) { (void)c;     Value s2_106169 = c[0]; Value p_106170 = c[1]; 
return Value(less(Value(f5327(s2_106169)), p_106170, 0));
}
// jobName 160539
Value w19053(const Call& c) { Globals& G = *now_; (void)c;     Value j_106424 = c[0]; 
return (equal(get(j_106424, NM(87), SITE(171622)), TX(2613)) ? glue({TX(15610), ({ const Value t262027[] = {get(j_106424, NM(148), SITE(171618))}; call(G.a_5107, undefined, t262027, uint32_t(1)); })}) : glue({TX(15611), get(j_106424, NM(124), SITE(171619)), TX(3207), ({ const Value t262028[] = {get(({ Value t262029 = G.RIVALS_5142; element(t262029, get(j_106424, NM(1823), SITE(171620))); }), NM(153), SITE(171621))}; call(G.short_5238, undefined, t262028, uint32_t(1)); })}));
}
// function 160726
Value w19056(const Call& c) { (void)c;     Value q2_106427 = c[0]; 
return Value((!equal(get(q2_106427, NM(87), SITE(171627)), TX(1572)) && !equal(get(q2_106427, NM(87), SITE(171628)), TX(3111))));
}
// beat 160833
Value w19082(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106464 = c[0]; 
Value cls_106465 = ({ const Value t262081[] = {s2_106464}; call(G.classFor_5254, undefined, t262081, uint32_t(1)); }); Value l_106466 = ({ const Value t262084 = ({ const Value t262082 = global(NM(51), SITE(171680)); ({ const Value t262083[] = {G.RIVALS_5142}; invoke(t262082, NM(474), SITE(171681), t262083, uint32_t(1)); }); }); ({ const Value t262085[] = {Value(function(w19083, "", 1, {cls_106465}, 2))}; invoke(t262084, NM(53), SITE(171682), t262085, uint32_t(1)); }); }); Value id_106467 = ({ const Value t262086[] = {s2_106464, l_106466}; call(G.pick4_5083, undefined, t262086, uint32_t(2)); });
return made(SHAPE(2552), {TX(3261), id_106467, Value(2.0), glue({TX(3588), get(element(G.RIVALS_5142, id_106467), NM(153), SITE(171683)), TX(15618)})});
}
// ok 160910
Value w19127(const Call& c) { (void)c;      
return Value(true);
}
// roadSky 161887
Value w19290(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106854 = c[0]; Value id_106855 = c[1]; 
double n3_106856 = ({ double t263455 = G.EVENINGS_5073; (t263455 - num(get(s2_106854, NM(2038), SITE(172743)))); }); Value day17_106857 = ({ const Value t263456[] = {get(s2_106854, NM(1983), SITE(172744)), Value(Jmax(0.0, n3_106856))}; call(G.yearDay_5041, undefined, t263456, uint32_t(2)); });
return made(SHAPE(2564), {TX(15902), ({ const Value t263457[] = {Value((16.8 + (3.2 * num(f19291(1.0, s2_106854, day17_106857, id_106855)))))}; call(G.r2_5075, undefined, t263457, uint32_t(1)); }), day17_106857, ({ const Value t263458[] = {s2_106854}; call(G.landSeed_5285, undefined, t263458, uint32_t(1)); }), Value(std::floor((num(f19291(2.0, s2_106854, day17_106857, id_106855)) * 1000000.0)))});
}
// function 162842
Value w19326(const Call& c) { (void)c;     Value t_106936 = c[0]; const Value t263627 = listOf(c[1]); Value a2_106937 = element(t263627, 0.0); Value b_106938 = element(t263627, 1.0); 
return ({ const Value t263628 = t_106936; ({ const Value t263629[] = {a2_106937, b_106938}; invoke(t263628, NM(1575), SITE(172880), t263629, uint32_t(2)); }); });
}
// function 163065
Value w19390(const Call& c) { (void)c;     Value x_107085 = c[0]; 
return ({ const bool t264297 = !truthy(get(x_107085, NM(1958), SITE(173604))); !t264297 ? Value(t264297) : ({ const Value t264296 = get(x_107085, NM(1978), SITE(173605)); truthy(t264296) ? t264296 : get(x_107085, NM(2153), SITE(173606)); }); });
}
// function 163078
Value w19409(const Call& c) { (void)c;     Value x_107114 = c[0]; 
return element(x_107114, 1.0);
}
// function 163109
Value w19440(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107124 = c.fn->held_()[0];  Value p_107167 = c[0]; 
return ({ const bool t264742 = !truthy(element(get(c2_107124, NM(719), SITE(174029)), p_107167)); !t264742 ? Value(t264742) : ({ const Value t264740 = element(G.PARTS2_5270, p_107167); ({ const Value t264741[] = {get(c2_107124, NM(148), SITE(174030))}; invoke(t264740, NM(2825), SITE(174031), t264741, uint32_t(1)); }); }); });
}
// function 163145
Value w19458(const Call& c) { (void)c;   const Value c2_107191 = c.fn->held_()[0]; const Value now4_107192 = c.fn->held_()[1]; const Value s2_107189 = c.fn->held_()[2];  Value p_107200 = c[0]; 
return ({ Value t264827 = get(p_107200, NM(167), SITE(174121)); f19455(t264827, get(p_107200, NM(153), SITE(174122)), c2_107191, now4_107192, s2_107189); });
}
// function 163173
Value w19486(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107239 = c.fn->held_()[0];  Value v_107247 = c[0]; 
return ({ const Value t265048[] = {glue({TX(16376), ({ const Value t265049[] = {v_107247}; call(G.money_5078, undefined, t265049, uint32_t(1)); })}), listed({TX(3099), v_107247}), made(SHAPE(2573), {v_107247, glue({TX(16377), ({ const Value t265050[] = {Value((num(v_107247) * 1.12))}; call(G.money_5078, undefined, t265050, uint32_t(1)); }), TX(2888)}), (({ Value t265052 = get(get(s2_107239, NM(2008), SITE(174367)), NM(4017), SITE(174368)); less(t265052, ({ const Value t265051[] = {s2_107239}; call(G.stamp2_5192, undefined, t265051, uint32_t(1)); }), 1); }) ? TX(15763) : TX(2))})}; call(G.ch_5335, undefined, t265048, uint32_t(3)); });
}
// constructor 163229
Value w19511(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Runs_107288 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value app_107289 = c[0]; 
(void)({ const Value t265105 = app_107289; set(self, NM(3637), t265105, SITE(174415)); t265105; });
(void)({ const Value t265106 = self; set(_Runs_107288->v, NM(581), t265106, SITE(174416)); t265106; });
(void)({ const Value t265107[] = {Value(function(w19512, "", 0, {self}, 2)), Value(250.0)}; call(global(NM(2409), SITE(174417)), undefined, t265107, uint32_t(2)); });
return self;
}
// planks 163585
Value w19570(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_7451;
}
// function 164628
Value w19658(const Call& c) { (void)c;     Value c2_107693 = c[0]; 
return ({ const Value t266259 = get(c2_107693, NM(259), SITE(175737)); ({ const Value t266260[] = {({ const Value t266261 = c2_107693; ({ const Value t266262[] = {add(get(get(get(get(c2_107693, NM(797), SITE(175738)), NM(54), SITE(175739)), NM(1890), SITE(175740)), NM(7), SITE(175741)), Value(0.72))}; invoke(t266261, NM(122), SITE(175742), t266262, uint32_t(1)); }); }), Value(({ Value t266263 = get(get(c2_107693, NM(565), SITE(175743)), NM(127), SITE(175744)); (num(t266263) - (1.45 * num(get(get(c2_107693, NM(565), SITE(175745)), NM(87), SITE(175746))))); })), Value(function(w19659, "", 1, {c2_107693}, 2))}; invoke(t266259, NM(54), SITE(175747), t266260, uint32_t(3)); }); });
}
// S16 164830
Value w19729(const Call& c) { Globals& G = *now_; (void)c;     Value t_107773 = c[0]; Value a2_107774 = c[1]; Value b_107775 = c[2]; 
return ({ const Value t266425[] = {Value(({ double t266426 = (num(t_107773) - num(a2_107774)); (t266426 / (num(b_107775) - num(a2_107774))); }))}; call(G.ease14_5408, undefined, t266425, uint32_t(1)); });
}
// burrow 165408
Value w19768(const Call& c) { (void)c;     Value p_107896 = c[0]; Value V5_107897 = c[1]; Value P16_107898 = c[2]; Value s2_107899 = c[3]; 
return ({ const Value t266744 = p_107896; ({ const Value t266745[] = {({ const Value t266746 = V5_107897; ({ const Value t266747[] = {get(P16_107898, NM(2278), SITE(176084))}; invoke(t266746, NM(122), SITE(176085), t266747, uint32_t(1)); }); }), ({ Value t266748 = get(V5_107897, NM(8), SITE(176086)); add(t266748, Value((0.47 * num(get(V5_107897, NM(87), SITE(176087)))))); }), Value(function(w19769, "", 1, {}, 2))}; invoke(t266744, NM(54), SITE(176088), t266745, uint32_t(3)); }); });
}
// raised2 165774
Value w19829(const Call& c) { Globals& G = *now_; (void)c;     Value G17_108084 = c[0]; 
return ({ Obj* t267201 = object(5); copyInto(t267201, G17_108084); t267201->put(NM(2259), ({ Value t267202 = get(G17_108084, NM(2259), SITE(176457)); add(t267202, Value(G.DECK3_5432)); })); t267201->put(NM(460), ({ Value t267203 = get(G17_108084, NM(460), SITE(176458)); add(t267203, Value(G.DECK3_5432)); })); t267201->put(NM(717), ({ Value t267204 = get(G17_108084, NM(717), SITE(176459)); add(t267204, Value(G.DECK3_5432)); })); t267201->put(NM(392), get(G17_108084, NM(392), SITE(176460))); Value{t267201}; });
}
// function 165926
Value w19864(const Call& c) { (void)c;     Value q2_108161 = c[0]; 
return Value(!equal(get(q2_108161, NM(1983), SITE(176575)), Value(0.0)));
}
// HALF 166017
Value w19899(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HALF7_5521);
}
// function 166444
Value w19953(const Call& c) { (void)c;   const Value s2_108254 = c.fn->held_()[0]; const Value p_108253 = c.fn->held_()[1]; const double j_108257 = num(c.fn->held_()[2]);  const Value t267678 = listOf(c[0]); Value q2_108258 = element(t267678, 0.0); Value a2_108259 = element(t267678, 1.0); Value n3_108260 = c[1]; 
return ((equal(n3_108260, Value(2.0)) && less(get(s2_108254, NM(2315), SITE(176807)), Value(0.3), 1)) ? Value(0.0) : ({ const Value t267679 = p_108253; ({ const Value t267680[] = {({ Value t267682 = add(a2_108259, Value((truthy(get(s2_108254, NM(149), SITE(176802))) ? Jmin(0.14, ({ double t267681 = (num(get(s2_108254, NM(149), SITE(176801))) * 0.01); (t267681 * (1.0 + Jmod(num(n3_108260), 3.0))); })) : 0.0))); add(t267682, Value((j_108257 * (truthy(double(i32(num(n3_108260)) & i32(1.0))) ? 1.0 : (-1.0))))); }), Value((0.545 - ((equal(n3_108260, Value(2.0)) && less(get(s2_108254, NM(2315), SITE(176805)), Value(0.0), 1)) ? ({ double t267683 = (4.9 * num(get(s2_108254, NM(2315), SITE(176803)))); (t267683 * num(get(s2_108254, NM(2315), SITE(176804)))); }) : 0.0))), Value(function(w19954, "", 1, {q2_108258}, 2))}; invoke(t267679, NM(463), SITE(176806), t267680, uint32_t(3)); }); }));
}
// pinion 166768
Value w20006(const Call& c) { (void)c;     Value p_108403 = c[0]; 
(void)({ const Value t268125 = p_108403; ({ const Value t268126[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.02), TX(4114)}; invoke(t268125, NM(165), SITE(177131), t268126, uint32_t(5)); }); });
(void)({ const Value t268127 = p_108403; ({ const Value t268128[] = {Value(0.03), Value(0.055), Value(0.13), Value(0.036), TX(16715)}; invoke(t268127, NM(165), SITE(177132), t268128, uint32_t(5)); }); });
(void)({ const Value t268129 = p_108403; ({ const Value t268130[] = {listed({listed({Value(0.13), Value(0.022)}), listed({Value(0.2), Value(0.035)}), listed({Value(0.2), Value(0.112)}), listed({Value(0.13), Value(0.125)})}), TX(16711)}; invoke(t268129, NM(259), SITE(177133), t268130, uint32_t(2)); }); });
for (Walk t268131(listed({listed({Value(0.03), Value(1.0)}), listed({Value(0.05), Value(1.0)}), listed({Value(0.112), Value(0.0)})})); t268131.next();) { const Value t268132 = listOf(t268131.now()); Value a2_108404 = element(t268132, 0.0); Value b_108405 = element(t268132, 1.0);
(void)({ const Value t268133 = p_108403; ({ const Value t268134[] = {(truthy(b_108405) ? listed({listed({Value(0.132), add(a2_108404, Value(0.004))}), listed({Value(0.2), add(a2_108404, Value(0.01))}), listed({Value(0.2), add(a2_108404, Value(0.02))}), listed({Value(0.132), add(a2_108404, Value(0.016))})}) : listed({listed({Value(0.15), Value((num(a2_108404) - 0.006))}), listed({Value(0.19), Value((num(a2_108404) - 0.008))}), listed({Value(0.16), add(a2_108404, Value(0.004))})})), (truthy(b_108405) ? TX(1764) : TX(4064)), Value(1.0), Value(0.003)}; invoke(t268133, NM(259), SITE(177134), t268134, uint32_t(4)); }); });
}
(void)({ const Value t268135 = p_108403; ({ const Value t268136[] = {listed({listed({Value(0.06), Value(0.02)}), listed({Value(0.06), Value(0.055)})}), TX(4311), Value(0.008)}; invoke(t268135, NM(210), SITE(177135), t268136, uint32_t(3)); }); });
(void)({ const Value t268137 = p_108403; ({ const Value t268138[] = {Value(0.215), Value(0.025), Value(0.115), Value(0.07), TX(4309), Value(1.0), Value(0.004)}; invoke(t268137, NM(165), SITE(177136), t268138, uint32_t(7)); }); });
(void)({ const Value t268139 = p_108403; ({ const Value t268140[] = {TX(16716), Value(0.272), Value(0.063), Value(0.022), TX(4392)}; invoke(t268139, NM(160), SITE(177137), t268140, uint32_t(5)); }); });
(void)({ const Value t268141 = p_108403; ({ const Value t268142[] = {TX(16717), Value(0.272), Value(0.036), Value(0.022), TX(4392)}; invoke(t268141, NM(160), SITE(177138), t268142, uint32_t(5)); }); });
return undefined;
}
// function 167194
Value w20029(const Call& c) { (void)c;   const double o_108470 = num(c.fn->held_()[0]); const Value t_108468 = c.fn->held_()[1]; const Value s2_108467 = c.fn->held_()[2];  Value p_108473 = c[0]; 
return ({ const Value t268317 = p_108473; ({ const Value t268318[] = {Value(0.0), Value(0.0), Value(function(w20030, "", 1, {Value(o_108470)}, 2)), Value(({ double t268321 = (0.02 * std::sin((num(t_108468) * 0.8))); (t268321 + ({ double t268320 = (num(({ const Value t268319 = get(s2_108467, NM(2271), SITE(177247)); truthy(t268319) ? t268319 : Value(0.0); })) * 0.2); (t268320 * std::sin((num(t_108468) * 5.0))); })); }))}; invoke(t268317, NM(463), SITE(177248), t268318, uint32_t(4)); }); });
}
// function 167210
Value w20032(const Call& c) { (void)c;   const Value t_108480 = c.fn->held_()[0];  Value p_108484 = c[0]; 
double f3_108485 = (0.5 + (0.5 * std::sin((num(t_108480) * 40.0))));
(void)({ const Value t268347 = p_108484; ({ const Value t268348[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_108485) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(16746), Value(0.0)}; invoke(t268347, NM(259), SITE(177270), t268348, uint32_t(3)); }); });
(void)({ const Value t268349 = p_108484; ({ const Value t268350[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_108485) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(16746), Value(0.0)}; invoke(t268349, NM(259), SITE(177271), t268350, uint32_t(3)); }); });
return undefined;
}
// function 167414
Value w20070(const Call& c) { Globals& G = *now_; (void)c;   const Value t_108561 = c.fn->held_()[0]; const Value run9_108563 = c.fn->held_()[1];  Value p2_108566 = c[0]; 
(void)({ const Value t268567[] = {p2_108566, t_108561, run9_108563}; call(G.mowed_5540, undefined, t268567, uint32_t(3)); });
if (truthy(run9_108563)) {
{ double n3_108567 = 0.0;
for (; (n3_108567 < 3.0); (n3_108567 = (n3_108567 + 1.0))) {
{
Value u_108568 = f62(t_108561, 1.2, n3_108567, Value(3.0), undefined);
(void)({ const Value t268569 = p2_108566; ({ const Value t268570[] = {Value((0.2 + (num(u_108568) * 0.3))), Value((0.4 + (num(u_108568) * 0.4))), Value((0.05 + (num(u_108568) * 0.1))), listed({Value(190.0), Value(194.0), Value(196.0)}), Value((0.4 * (1.0 - num(u_108568))))}; invoke(t268569, NM(245), SITE(177478), t268570, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// play 168095
Value w20212(const Call& c) { (void)c;   const Value d_108939 = c.fn->held_()[0];  Value c2_108940 = c[0]; 
return f6026(c2_108940, d_108939);
}
// function 169247
Value w20271(const Call& c) { Globals& G = *now_; (void)c;     Value q2_109114 = c[0]; 
return Value(({ Value t269915 = ({ const Value t269914 = element(q2_109114, 4.0); !t269914.none() ? t269914 : element(q2_109114, 0.0); }); less(t269915, Value((G.HALF8_5635 + 0.2)), 1); }));
}
// gearbox 169248
Value w20274(const Call& c) { (void)c;     Value c2_109121 = c[0]; 
return f6162(c2_109121, TX(2816));
}
// function 169950
Value w20410(const Call& c) { (void)c;      
return Value(1.0);
}
// function 170365
Value w20446(const Call& c) { (void)c;   const Value I2_109553 = c.fn->held_()[0];  Value q2_109555 = c[0]; 
return element(I2_109553, q2_109555);
}
// some2 170434
static Sleeper g20464(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_109574 = c.fn->held_()[0]; const Value c2_109565 = c.fn->held_()[1]; const Value get_109568 = c.fn->held_()[2]; const Value put7_109575 = c.fn->held_()[3]; Box* miss_109576 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_109593 = undefined;
for (; truthy(({ const Value t271151 = (k_109593 = ({ const Value t271150 = l_109574; invoke(t271150, NM(277), SITE(179327), nullptr, uint32_t(0)); })); !truthy(t271151) ? t271151 : Value(equal(get(self, NM(2044), SITE(179328)), c2_109565)); })); ) {
{ bool t271154 = false; Value t271153; try {
Value b_109594 = (co_await Wait{({ const Value t271155[] = {glue({get(self, NM(4085), SITE(179329)), k_109593, TX(14158)}), TX(16960)}; call(get_109568, undefined, t271155, uint32_t(2)); })});
(void)({ const Value t271156[] = {k_109593, (co_await Wait{f20457(b_109594, c2_109565)})}; call(put7_109575, undefined, t271156, uint32_t(2)); });
}
 catch (Thrown& t271152) { t271154 = true; t271153 = t271152.v; } if (t271154) { Value e_109595 = t271153;
(void)({ const Value t271157 = get(self, NM(2182), SITE(179330)); ({ const Value t271158[] = {k_109593}; invoke(t271157, NM(533), SITE(179331), t271158, uint32_t(1)); }); });
(miss_109576->v = Value((num(miss_109576->v) + 1.0)));
(void)({ const Value t271159 = global(NM(2354), SITE(179332)); ({ const Value t271160[] = {TX(16961), k_109593, e_109595}; invoke(t271159, NM(32), SITE(179333), t271160, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w20464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// readable 170681
Value w20490(const Call& c) { (void)c;     Value x_109686 = c[0]; 
Value f3_109687 = get(x_109686, NM(33), SITE(179636));
(void)({ const Value t271475 = Value(function(w20491, "", 4, {x_109686, f3_109687}, 2)); set(x_109686, NM(33), t271475, SITE(179637)); t271475; });
return Value(function(w20492, "", 0, {x_109686}, 2));
}
// sat 171037
Value w20550(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Shop_109695 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_109832 = c[0]; 
if ((!truthy(get(get(self, NM(730), SITE(180386)), NM(2011), SITE(180387))) || !truthy(get(_Shop_109695->v, NM(2071), SITE(180388))))) {
return a2_109832;
}
Value q2_109833 = ({ const Value t272183 = _Shop_109695->v; ({ const Value t272184[] = {get(get(self, NM(730), SITE(180389)), NM(2011), SITE(180390)), get(self, NM(457), SITE(180391)), get(get(self, NM(730), SITE(180392)), NM(2212), SITE(180393))}; invoke(t272183, NM(2071), SITE(180394), t272184, uint32_t(3)); }); });
return ({ Obj* t272185 = object(3); copyInto(t272185, a2_109832); t272185->put(NM(484), ({ Arr* t272186 = array(2); spread(t272186, get(q2_109833, NM(484), SITE(180395))); spread(t272186, ({ const Value t272187 = get(a2_109832, NM(484), SITE(180396)); truthy(t272187) ? t272187 : Value(array()); })); Value{t272186}; })); t272185->put(NM(1075), ({ Obj* t272188 = object(2); copyInto(t272188, get(q2_109833, NM(1075), SITE(180397))); copyInto(t272188, get(a2_109832, NM(1075), SITE(180398))); Value{t272188}; })); Value{t272185}; });
}
// low9 171519
double f20646(double n3_110122, Value car3_110117) { Globals& G = *now_; 
return (Jround((num(({ const Value t273076[] = {Value(((n3_110122 - num(get(car3_110117, NM(6), SITE(181251)))) / n3_110122))}; call(G.clamp45_5702, undefined, t273076, uint32_t(1)); })) * 10.0)) / 10.0);
}
// lid5 171828
Value w20700(const Call& c) { Globals& G = *now_; (void)c;     Value p_110260 = c[0]; Value h4_110261 = c[1]; 
(void)({ const Value t273280 = p_110260; ({ const Value t273281[] = {glue({TX(278), Value(((-0.17) * num(h4_110261))), TX(17051), Value((0.2 * num(h4_110261))), TX(249), Value((0.17 * num(h4_110261))), TX(6941)}), TX(17052), G.INK16_5731, Value(0.006)}; invoke(t273280, NM(253), SITE(181420), t273281, uint32_t(4)); }); });
(void)({ const Value t273282 = p_110260; ({ const Value t273283[] = {Value(0.0), Value((0.14 * num(h4_110261))), Value((0.03 * num(h4_110261))), TX(16704), G.INK16_5731, Value(0.005)}; invoke(t273282, NM(150), SITE(181421), t273283, uint32_t(6)); }); });
return undefined;
}
// light 172553
Value w20797(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110598 = c[0]; 
return Value(({ Value t274133 = ({ const Value t274132[] = {get(c2_110598, NM(160), SITE(181939)), Value(0.12), Value(0.3)}; call(G.st_5762, undefined, t274132, uint32_t(3)); }); (num(t274133) * (1.0 - (0.05 * (truthy(get(c2_110598, NM(4119), SITE(181940))) ? 1.0 : 0.0)))); }));
}
// heap5 173805
Value w20948(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value L3_111284 = c.fn->held_()[0];  Value s2_111303 = c[0]; Value m3_111304 = c[1]; 
const Value t276096 = listOf(({ const Value t276094 = self; ({ const Value t276095[] = {s2_111303}; invoke(t276094, NM(1704), SITE(183528), t276095, uint32_t(1)); }); })); Value X_111305 = element(t276096, 0.0); Value Y_111306 = element(t276096, 1.0);
(void)({ Value t276098 = get(self, NM(7), SITE(183529)); Value t276099 = add(X_111305, Value(2.0)); Value t276100 = add(Y_111306, Value(3.0)); double t276101 = (0.1 * num(get(L3_111284, NM(87), SITE(183530)))); double t276102 = ({ double t276097 = (0.05 * num(get(L3_111284, NM(87), SITE(183531)))); (t276097 * G.F6_5819); }); Value t276103 = listed({Value(18.0), Value(9.0), Value(4.0)}); f1857(t276098, t276099, t276100, Value(t276101), Value(t276102), t276103, Value((0.5 * Jmin(1.0, (num(m3_111304) / 4.0))))); });
{ Box* i_111307 = box(Value(0.0));
for (bool t276104 = false;; t276104 = true) { if (t276104) { i_111307 = box(i_111307->v); (i_111307->v = Value((num(i_111307->v) + 1.0)));
 } if (!less(i_111307->v, m3_111304, 0)) break;
{
const Value t276106 = listOf(f20947(num(({ double t276105 = (num(s2_111303) * 10.0); add(Value(t276105), i_111307->v); })))); Value r_111308 = element(t276106, 0.0); Value u_111309 = element(t276106, 1.0); Value v_111310 = element(t276106, 2.0);
if (truthy(({ const bool t276108 = ({ Value t276107 = i_111307->v; less(t276107, Value((num(m3_111304) - 1.0)), 0); }); !t276108 ? Value(t276108) : Value(Jmod(num(i_111307->v), 2.0)); }))) {
continue;
}
(void)({ const Value t276109 = self; ({ const Value t276110[] = {listed({X_111305, Y_111306}), Value((num(i_111307->v) * 0.0011)), Value(function(w20949, "", 1, {u_111309, v_111310, Value(reinterpret_cast<uint64_t>(i_111307), 0), m3_111304, r_111308, self}, 2))}; invoke(t276109, NM(1232), SITE(183532), t276110, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 173811
Value w20949(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value u_111309 = c.fn->held_()[0]; const Value v_111310 = c.fn->held_()[1]; Box* i_111307 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value m3_111304 = c.fn->held_()[3]; const Value r_111308 = c.fn->held_()[4];  Value p_111311 = c[0]; 
return ({ const Value t276111 = p_111311; ({ const Value t276112[] = {u_111309, v_111310, Value(function(w20950, "", 1, {Value(reinterpret_cast<uint64_t>(i_111307), 0), m3_111304, self}, 2)), r_111308}; invoke(t276111, NM(463), SITE(183533), t276112, uint32_t(4)); }); });
}
// function 173825
Value w20955(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_111292 = num(c.fn->held_()[0]); const double mouth2_111295 = num(c.fn->held_()[1]);  Value p2_111322 = c[0]; 
(void)({ const Value t276126 = p2_111322; ({ const Value t276127[] = {Value(0.002), Value((((h4_111292 / 2.0) - 0.026) + (0.012 * mouth2_111295))), Value(function(w20956, "", 1, {self}, 2)), Value(0.02)}; invoke(t276126, NM(463), SITE(183539), t276127, uint32_t(4)); }); });
return undefined;
}
// function 173842
Value w20961(const Call& c) { (void)c;   const double w_111291 = num(c.fn->held_()[0]);  Value p_111330 = c[0]; 
(void)({ const Value t276148 = p_111330; ({ const Value t276149[] = {Value((((-w_111291) / 2.0) - 0.016)), Value((-0.04)), Value(0.015), Value(0.012), Value(0.0), TX(17379), Value(0.0062)}; invoke(t276148, NM(252), SITE(183549), t276149, uint32_t(7)); }); });
(void)({ const Value t276150 = p_111330; ({ const Value t276151[] = {Value((((-w_111291) / 2.0) - 0.016)), Value((-0.039)), Value(0.015), Value(0.012), Value(0.0), TX(17380), Value(0.004)}; invoke(t276150, NM(252), SITE(183550), t276151, uint32_t(7)); }); });
return undefined;
}
// function 174225
Value w21015(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_111509 = c.fn->held_()[0];  Value p2_111510 = c[0]; 
(void)({ const Value t276570 = p2_111510; ({ const Value t276571[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t276570, NM(346), SITE(183876), t276571, uint32_t(4)); }); });
(void)({ const Value t276572 = p2_111510; ({ const Value t276573[] = {listed({listed({Value((-0.02)), Value(0.0)}), listed({Value(0.06), Value(0.0)}), listed({Value(0.02), Value(0.09)})}), TX(6307)}; invoke(t276572, NM(259), SITE(183877), t276573, uint32_t(2)); }); });
(void)({ const Value t276574 = p2_111510; ({ const Value t276575[] = {Value((-0.092)), Value(0.002), Value(0.184), Value(0.128), ({ const Value t276576 = p2_111510; ({ const Value t276577[] = {Value((-0.09)), Value(0.0), Value(0.09), Value(0.13), listed({Value(0.0), TX(17423)}), listed({Value(0.5), TX(17424)}), listed({Value(1.0), TX(17425)})}; invoke(t276576, NM(271), SITE(183878), t276577, uint32_t(7)); }); }), Value(1.0), Value(0.003)}; invoke(t276574, NM(165), SITE(183879), t276575, uint32_t(7)); }); });
(void)({ const Value t276578 = p2_111510; ({ const Value t276579[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), TX(17426), G.INK19_5840, Value(0.0), Value(0.0016)}; invoke(t276578, NM(165), SITE(183880), t276579, uint32_t(8)); }); });
(void)({ const Value t276580 = p2_111510; ({ const Value t276581[] = {Value((-0.08)), Value(0.014), Value(0.16), Value(0.104), Value(function(w21016, "", 1, {q2_111509}, 2))}; invoke(t276580, NM(322), SITE(183881), t276581, uint32_t(5)); }); });
(void)({ const Value t276582 = p2_111510; ({ const Value t276583[] = {listed({listed({Value((-0.07)), Value(0.11)}), listed({Value((-0.03)), Value(0.11)})}), TX(1810), Value(0.003)}; invoke(t276582, NM(210), SITE(183882), t276583, uint32_t(3)); }); });
(void)({ const Value t276584 = p2_111510; ({ const Value t276585[] = {listed({listed({Value((-0.07)), Value(0.102)}), listed({Value((-0.05)), Value(0.102)})}), TX(13893), Value(0.003)}; invoke(t276584, NM(210), SITE(183883), t276585, uint32_t(3)); }); });
return undefined;
}
// function 174324
Value w21033(const Call& c) { (void)c;   const Value tip2_111577 = c.fn->held_()[0];  Value p2_111582 = c[0]; 
return ({ const Value t276761 = p2_111582; ({ const Value t276762[] = {Value((num(tip2_111577) * 0.1)), Value((0.11 + (0.03 * num(tip2_111577)))), Value(0.5), Value(0.009)}; invoke(t276761, NM(346), SITE(184003), t276762, uint32_t(4)); }); });
}
// live 175277
Value w21164(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112109 = c.fn->held_()[0];  Value p_112113 = c[0]; Value t_112114 = c[1]; 
double h4_112115 = (num(({ const Value t278038[] = {get(q2_112109, NM(997), SITE(184670))}; call(G.long3_5899, undefined, t278038, uint32_t(1)); })) / 2.0); double a2_112116 = (3.3 + h4_112115); double l_112117 = ((a2_112116 - h4_112115) - 0.55); double r_112118 = ((a2_112116 + h4_112115) + 0.5); bool back5_112119 = (less(t_112114, Value(2.7), 1) && less(t_112114, Value(4.9), 0));

if (less(t_112114, Value(2.7), 0)) {
{
(void)({ const Value t278039[] = {p_112113, get(q2_112109, NM(997), SITE(184671)), Value(a2_112116)}; call(G.auto_5901, undefined, t278039, uint32_t(3)); });
(void)f21165(back5_112119, p_112113, t_112114, r_112118, l_112117);
}
} else {
if (back5_112119) {
{
(void)f21165(back5_112119, p_112113, t_112114, r_112118, l_112117);
(void)({ const Value t278040[] = {p_112113, get(q2_112109, NM(997), SITE(184672)), Value(a2_112116)}; call(G.auto_5901, undefined, t278040, uint32_t(3)); });
}
} else {
{
(void)({ const Value t278041[] = {p_112113, get(q2_112109, NM(997), SITE(184673)), Value(a2_112116)}; call(G.auto_5901, undefined, t278041, uint32_t(3)); });
Value u_112122 = ({ const Value t278042[] = {t_112114, Value(6.2), Value(7.0)}; call(G.st3_5844, undefined, t278042, uint32_t(3)); });
(void)({ const Value t278043[] = {p_112113, Value(l_112117), TX(4656), ({ Obj* t278044 = object(4); t278044->put(NM(160), t_112114); t278044->put(NM(152), Value(1.0)); t278044->put(NM(151), TX(1103)); copyInto(t278044, (truthy(u_112122) ? made(SHAPE(927), {made(SHAPE(1469), {listed({Value((0.1 + (0.24 * num(u_112122)))), Value(((-0.42) + (0.24 * num(u_112122))))}), listed({Value((0.2 * num(u_112122))), Value(((-0.42) + (0.16 * num(u_112122))))}), Value((less(u_112122, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t278044}; })}; call(G.man2_5897, undefined, t278043, uint32_t(4)); });
if (less(u_112122, Value(0.3), 1)) {
(void)({ const Value t278045 = p_112113; ({ const Value t278046[] = {Value(((l_112117 + 0.1) + (0.24 * num(u_112122)))), Value(((1.42 - 0.42) + (0.24 * num(u_112122)))), Value(function(w21167, "", 1, {}, 2))}; invoke(t278045, NM(463), SITE(184674), t278046, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t278047[] = {p_112113, Value(Jmin(9.7, (r_112118 + 1.1))), TX(2967), made(SHAPE(2819), {add(t_112114, Value(3.0)), Value((-1.0)), TX(1290)})}; call(G.man2_5897, undefined, t278047, uint32_t(4)); });
return undefined;
}
// put 176091
Value w21300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_112461 = c[0]; 
(void)({ const Value t279076 = get(self, NM(84), SITE(185063)); ({ const Value t279077[] = {TX(69), get(d_112461, NM(39), SITE(185064))}; invoke(t279076, NM(90), SITE(185065), t279077, uint32_t(2)); }); });
if (({ Value t279081 = ({ Value t279079; t279079 = ({ const Value t279080 = get(self, NM(253), SITE(185066)); if (t279080.none()) goto L279078; get(t279080, NM(220), SITE(185067)); }); L279078: t279079; }); equal(t279081, get(d_112461, NM(220), SITE(185068))); })) {
return undefined;
}
Value E2_112462 = ({ const Value t279086 = ({ const Value t279082 = G.SHOW2_5923; const Value t279083 = element(t279082, ({ const Value t279084[] = {d_112461}; call(G.pick5_5924, undefined, t279084, uint32_t(1)); })); ({ const Value t279085[] = {d_112461}; call(t279083, t279082, t279085, uint32_t(1)); }); }); set(self, NM(458), t279086, SITE(185069)); t279086; }); Value P16_112463 = made(SHAPE(2844), {add(get(E2_112462, NM(76), SITE(185070)), Value(0.5)), ({ const Value t279088 = ({ const Value t279087 = get(E2_112462, NM(2196), SITE(185071)); truthy(t279087) ? t279087 : Value(array()); }); ({ const Value t279089[] = {Value(function(w21301, "", 1, {}, 2))}; invoke(t279088, NM(16), SITE(185072), t279089, uint32_t(1)); }); }), ({ const Value t279090 = get(E2_112462, NM(685), SITE(185073)); truthy(t279090) ? t279090 : Value(array()); }), listed({listed({Value(0.0), ({ const Value t279091 = get(E2_112462, NM(700), SITE(185074)); truthy(t279091) ? t279091 : TX(2967); })})})});
(void)({ const Value t279096 = ({ Arr* t279092 = array(1); spread(t279092, ({ const Value t279093[] = {({ const Value t279094 = get(P16_112463, NM(2196), SITE(185075)); ({ const Value t279095[] = {Value(function(w21302, "", 1, {}, 2))}; invoke(t279094, NM(16), SITE(185076), t279095, uint32_t(1)); }); })}; construct(global(NM(488), SITE(185077)), t279093, uint32_t(1)); })); Value{t279092}; }); set(self, NM(1978), t279096, SITE(185078)); t279096; });
(void)({ const Value t279097 = self; ({ const Value t279098[] = {d_112461, P16_112463, Value(true)}; invoke(t279097, NM(1227), SITE(185079), t279098, uint32_t(3)); }); });
return undefined;
}
// back 177056
Value w21435(const Call& c) { Globals& G = *now_; (void)c;     Value p_112915 = c[0]; Value w_112916 = c[1]; Value h4_112917 = c[2]; 
(void)({ const Value t280166[] = {p_112915, w_112916, h4_112917, TX(17856), TX(17934)}; call(G.night10_5906, undefined, t280166, uint32_t(5)); });
(void)({ const Value t280167[] = {p_112915, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_5953, undefined, t280167, uint32_t(4)); });
(void)({ const Value t280168[] = {p_112915, w_112916, Value(0.7)}; call(G.hills4_5951, undefined, t280168, uint32_t(3)); });
(void)({ const Value t280169[] = {p_112915, w_112916, Value(0.6)}; call(G.trees2_5952, undefined, t280169, uint32_t(3)); });
(void)({ const Value t280170 = p_112915; ({ const Value t280171[] = {Value((-0.1)), Value(0.2), add(w_112916, Value(0.2)), Value(0.46), TX(17516), Value(0.0)}; invoke(t280170, NM(165), SITE(185661), t280171, uint32_t(6)); }); });
(void)({ const Value t280172[] = {p_112915, w_112916, Value(0.22), TX(17935), TX(17936), Value(50.0)}; call(G.grass2_5950, undefined, t280172, uint32_t(6)); });
(void)({ const Value t280173[] = {p_112915, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(904), {Value(1.0)})}; call(G.tower5_5962, undefined, t280173, uint32_t(5)); });
(void)({ const Value t280174 = p_112915; ({ const Value t280175[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1740), Value(0.07)}; invoke(t280174, NM(290), SITE(185662), t280175, uint32_t(3)); }); });
(void)({ const Value t280176 = p_112915; ({ const Value t280177[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1740), Value(0.07)}; invoke(t280176, NM(290), SITE(185663), t280177, uint32_t(3)); }); });
(void)({ const Value t280178 = p_112915; ({ const Value t280179[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(5628), G.INK22_5942, Value(0.04)}; invoke(t280178, NM(165), SITE(185664), t280179, uint32_t(7)); }); });
(void)({ const Value t280180 = p_112915; ({ const Value t280181[] = {TX(17937), Value(3.5), Value(2.66), Value(0.12), TX(4246), TX(13), Value(600.0)}; invoke(t280180, NM(160), SITE(185665), t280181, uint32_t(7)); }); });
(void)({ const Value t280182 = p_112915; ({ const Value t280183[] = {TX(17938), Value(4.25), Value(2.1), Value(0.52), TX(17939), TX(11), Value(600.0)}; invoke(t280182, NM(160), SITE(185666), t280183, uint32_t(7)); }); });
return undefined;
}
// function 178147
Value w21633(const Call& c) { Globals& G = *now_; (void)c;     Value p_113479 = c[0]; Value w_113480 = c[1]; Value h4_113481 = c[2]; 
(void)({ const Value t281717[] = {p_113479, w_113480, h4_113481, TX(5343)}; call(G.speck2_5996, undefined, t281717, uint32_t(4)); });
(void)({ const Value t281718 = p_113479; ({ const Value t281719[] = {Value((-0.1)), Value((num(h4_113481) * 0.7)), add(w_113480, Value(0.2)), Value((num(h4_113481) * 0.1)), TX(18200), Value(0.0)}; invoke(t281718, NM(165), SITE(186347), t281719, uint32_t(6)); }); });
return undefined;
}
// function 178370
Value w21678(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113623 = c[0]; 
return ({ const Value t282081 = p2_113623; ({ const Value t282082[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1764), G.INK22_5942, Value(0.002)}; invoke(t282081, NM(252), SITE(186527), t282082, uint32_t(7)); }); });
}
// function 178409
Value w21687(const Call& c) { Globals& G = *now_; (void)c;   const Value who3_113643 = c.fn->held_()[0]; const Value a2_113644 = c.fn->held_()[1]; const Value o_113645 = c.fn->held_()[2];  Value p2_113646 = c[0]; 
return ({ const Value t282129[] = {p2_113646, Value(0.0), who3_113643, ({ Obj* t282130 = object(6); copyInto(t282130, ({ const Value t282131[] = {who3_113643}; call(G.LOOK7_5949, undefined, t282131, uint32_t(1)); })); t282130->put(NM(151), TX(87)); t282130->put(NM(160), Value((num(a2_113644) * 7.0))); t282130->put(NM(152), Value((less(a2_113644, Value(1.05), 0) ? 1.0 : (-1.0)))); t282130->put(NM(346), Value(0.0)); copyInto(t282130, o_113645); Value{t282130}; })}; call(G.man2_5897, undefined, t282129, uint32_t(4)); });
}
// function 178442
Value w21696(const Call& c) { Globals& G = *now_; (void)c;   const Value u_113674 = c.fn->held_()[0];  Value p2_113675 = c[0]; 
(void)({ const Value t282173 = p2_113675; ({ const Value t282174[] = {Value(((-0.085) + (0.05 * num(u_113674)))), Value((-0.028)), Value(0.15), Value(0.056), TX(18178), G.INK22_5942, Value(0.002), Value(0.0018)}; invoke(t282173, NM(165), SITE(186557), t282174, uint32_t(8)); }); });
(void)({ const Value t282175 = p2_113675; ({ const Value t282176[] = {listed({listed({Value(((-0.045) + (0.05 * num(u_113674)))), Value((-0.02))}), listed({Value((0.0 + (0.05 * num(u_113674)))), Value(0.034)}), listed({Value((0.045 + (0.05 * num(u_113674)))), Value(0.026)}), listed({Value((0.055 + (0.05 * num(u_113674)))), Value((-0.018))})}), TX(18273), G.INK22_5942, Value(0.0014)}; invoke(t282175, NM(259), SITE(186558), t282176, uint32_t(4)); }); });
(void)({ const Value t282177 = p2_113675; ({ const Value t282178[] = {listed({listed({Value(((-0.03) + (0.05 * num(u_113674)))), Value((-0.01))}), listed({Value((0.04 + (0.05 * num(u_113674)))), Value(0.02)})}), TX(18274), Value(0.004)}; invoke(t282177, NM(210), SITE(186559), t282178, uint32_t(3)); }); });
(void)({ const Value t282179 = p2_113675; ({ const Value t282180[] = {Value((0.008 + (0.05 * num(u_113674)))), Value(0.006), Value(function(w21697, "", 1, {}, 2)), Value(0.12)}; invoke(t282179, NM(463), SITE(186560), t282180, uint32_t(4)); }); });
(void)({ const Value t282181 = p2_113675; ({ const Value t282182[] = {Value((-0.09)), Value((-0.032)), Value(0.075), Value(0.064), TX(17886), G.INK22_5942, Value(0.003), Value(0.002)}; invoke(t282181, NM(165), SITE(186561), t282182, uint32_t(8)); }); });
(void)({ const Value t282183 = p2_113675; ({ const Value t282184[] = {Value((-0.082)), Value((-0.024)), Value(0.06), Value(0.048), TX(17804), G.INK22_5942, Value(0.002), Value(0.001)}; invoke(t282183, NM(165), SITE(186562), t282184, uint32_t(8)); }); });
(void)({ const Value t282185 = p2_113675; ({ const Value t282186[] = {listed({listed({Value((-0.062)), Value((-0.012))}), listed({Value((-0.052)), Value(0.016)}), listed({Value((-0.042)), Value((-0.012))})}), TX(17886), Value(0.0)}; invoke(t282185, NM(259), SITE(186563), t282186, uint32_t(3)); }); });
return undefined;
}
// look7 179500
Value f21877(Value c2_114081) { Globals& G = *now_; 
return made(SHAPE(1087), {get(c2_114081, NM(148), SITE(188160)), ({ const Value t283765[] = {c2_114081}; call(G.coatOf_5168, undefined, t283765, uint32_t(1)); })});
}
// function 179650
Value w21964(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_114271 = c[0]; 
return ({ const Value t284354 = self; ({ const Value t284355[] = {g_114271}; invoke(t284354, NM(84), SITE(188763), t284355, uint32_t(1)); }); });
}
// function 181073
Value w22128(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyT_6190 = Value(0.0));
(void)({ const Value t285540[] = {Value(true)}; call(G.crank6_6204, undefined, t285540, uint32_t(1)); });
return undefined;
}
// function 181459
Value w22203(const Call& c) { Globals& G = *now_; (void)c;      
(void)call(G.togTc_6244, undefined, nullptr, uint32_t(0));
(void)({ const Value t285840[] = {glue({TX(18744), (truthy(get(call(G.ruled2_6135, undefined, nullptr, uint32_t(0)), NM(2613), SITE(190194))) ? TX(2507) : TX(3320))})}; call(G.spellOut_6250, undefined, t285840, uint32_t(1)); });
return undefined;
}
// fixed2 181579
Value w22212(const Call& c) { Globals& G = *now_; (void)c;     Value k_114576 = c[0]; 
return ({ const bool t285875 = !!truthy(get(G.S36_6058, NM(1849), SITE(190220))); !t285875 ? Value(t285875) : ({ const Value t285874 = ({ const Value t285865 = listed({TX(3060), TX(2532), TX(2889), TX(18748), TX(3421)}); ({ const Value t285866[] = {k_114576}; invoke(t285865, NM(311), SITE(190221), t285866, uint32_t(1)); }); }); truthy(t285874) ? t285874 : ({ const Value t285873 = ({ const Value t285867 = k_114576; ({ const Value t285868[] = {TX(18749)}; invoke(t285867, NM(385), SITE(190222), t285868, uint32_t(1)); }); }); !truthy(t285873) ? t285873 : Value(!truthy(({ const Value t285869 = G.OURS3_6251; ({ const Value t285870[] = {({ const Value t285871 = k_114576; ({ const Value t285872[] = {Value(5.0)}; invoke(t285871, NM(237), SITE(190223), t285872, uint32_t(1)); }); })}; invoke(t285869, NM(311), SITE(190224), t285870, uint32_t(1)); }); }))); }); }); });
}
// function 181861
Value w22341(const Call& c) { Globals& G = *now_; (void)c;     Value k_114786 = c[0]; 
return Value(({ Value t286610 = element(get(G.tour_6350, NM(206), SITE(190804)), k_114786); equal(t286610, element(G.TOUR_4982, k_114786)); }));
}
// quickly 181907
Value w22365(const Call& c) { Globals& G = *now_; (void)c;     Value now4_114805 = c[0]; 
if (((equal(G.sheet9_6262, TX(3262)) && !truthy(get(G.pad2_6376, NM(81), SITE(190925)))) && ({ double t286735 = (num(now4_114805) - num(G.askedAt_6343)); (t286735 > (truthy(G.openK_6267) ? 12000.0 : 6000.0)); }))) {
(void)f6420(G.sheet9_6262, undefined);
}
return undefined;
}
// function 182204
Value w22389(const Call& c) { Globals& G = *now_; (void)c;      
Value b_114837 = ({ const Value t286987 = G.shEl_6264; ({ const Value t286988[] = {TX(19198)}; invoke(t286987, NM(2439), SITE(191135), t286988, uint32_t(1)); }); });
if (truthy(({ const Value t286990 = b_114837; !truthy(t286990) ? t286990 : ({ Value t286989 = G.isStd_6336; element(t286989, G.sheet9_6262); }); }))) {
(void)({ const Value t286993 = ({ const Value t286991 = G.isStd_6336; const Value t286992 = element(t286991, G.sheet9_6262); call(t286992, t286991, nullptr, uint32_t(0)); }); set(b_114837, NM(2460), t286993, SITE(191136)); t286993; });
}
return undefined;
}
// above2 182764
Value w22510(const Call& c) { Globals& G = *now_; (void)c;     Value t_114922 = c[0]; Value am_114923 = c[1]; 
return (less(get(t_114922, NM(38), SITE(191422)), Value(0.0), 0) ? TX(18) : (truthy(am_114923) ? TX(478) : (equal(get(t_114922, NM(38), SITE(191421)), Value(0.0)) ? TX(4681) : (({ Value t287370 = get(t_114922, NM(38), SITE(191418)); less(t287370, ({ const Value t287369 = get(get(G.S36_6058, NM(1075), SITE(191419)), NM(2385), SITE(191420)); truthy(t287369) ? t287369 : Value(0.0); }), 0); }) ? Value(toStr(add(get(t_114922, NM(38), SITE(191417)), Value(1.0)))) : TX(2)))));
}
void endOf42() {}
extern const Place PLACES42[] = {{(const void*)f35, "townfolk.js:15 folkIn"},
{(const void*)f67, "trains.js:10 trainAt"},
{(const void*)w85, "shadows.js:40 function"},
{(const void*)w102, "leafwork.js:35 function"},
{(const void*)f143, "germanykit.js:7 col"}, {(const void*)w143, "germanykit.js:7 col"},
{(const void*)f240, "germanydom.js:38 modern"},
{(const void*)f273, "alpsview.js:184 H6"},
{(const void*)f314, "germanyland.js:142 r"}, {(const void*)w314, "germanyland.js:142 r"},
{(const void*)w320, "road.js:10 function"},
{(const void*)w386, "road.js:166 function"},
{(const void*)f548, "carvents.js:51 wall5"},
{(const void*)w567, "carart.js:1189 function"},
{(const void*)w591, "carart.js:1236 bezierCurveTo"},
{(const void*)f661, "carart.js:1416 rimOf2"},
{(const void*)w855, "figure.js:212 torch"},
{(const void*)w871, "figure.js:214 spraygun"},
{(const void*)f1056, "roadstop.js:16 near13"}, {(const void*)w1056, "roadstop.js:16 near13"},
{(const void*)f1062, "roadstop.js:22 slab3"}, {(const void*)w1062, "roadstop.js:22 slab3"},
{(const void*)f1091, "roadstop.js:63 pumps"},
{(const void*)f1113, "restplace.js:41 stay"},
{(const void*)w1192, "stationlocal.js:70 function"},
{(const void*)w1215, "stationlocal.js:81 function"},
{(const void*)g1226, "stationlocal.js:93 function"}, {(const void*)w1226, "stationlocal.js:93 function"},
{(const void*)w1364, "stationwild.js:17 function"},
{(const void*)g1468, "stationwild.js:58 function"}, {(const void*)w1468, "stationwild.js:58 function"},
{(const void*)g1551, "stationrest.js:63 function"}, {(const void*)w1551, "stationrest.js:63 function"},
{(const void*)f1584, "stationmoonrest.js:12 moonRest"},
{(const void*)w1604, "stationmoonrest.js:32 function"},
{(const void*)w1693, "stationmoon.js:30 function"},
{(const void*)f1765, "africabeasts.js:99 tail3"},
{(const void*)w1768, "africabeasts.js:102 function"},
{(const void*)w1779, "roadherd.js:76 tone"},
{(const void*)w1805, "cloudpaint.js:202 tint3"},
{(const void*)w1850, "weather.js:252 startAt"},
{(const void*)w1890, "roadcut.js:18 function"},
{(const void*)f2020, "roadpaint.js:87 done2"},
{(const void*)f2023, "roadpaint.js:88 wall5"}, {(const void*)w2023, "roadpaint.js:88 wall5"},
{(const void*)f2026, "roadpaint.js:89 zw"}, {(const void*)w2026, "roadpaint.js:89 zw"},
{(const void*)w2033, "roadpaint.js:98 function"},
{(const void*)f2066, "light.js:166 finely"},
{(const void*)f2122, "roadview.js:383 band7"},
{(const void*)w2217, "roadview.js:526 function"},
{(const void*)f2246, "roadview.js:590 folk3"}, {(const void*)w2246, "roadview.js:590 folk3"},
{(const void*)f2265, "roadview.js:662 zf"},
{(const void*)w2279, "roadview.js:673 function"},
{(const void*)f2301, "roadview.js:696 bed3"},
{(const void*)f2453, "roadview.js:631 low9"},
{(const void*)w2475, "roadview.js:780 function"},
{(const void*)f2498, "roadview.js:880 near13"},
{(const void*)f2565, "nevadaview.js:111 faint"},
{(const void*)f2582, "nevadaview.js:131 flush2"},
{(const void*)f2883, "asiaview.js:135 path4"},
{(const void*)f3108, "floridaplaces.js:71 flush2"},
{(const void*)f3111, "floridaplaces.js:78 boards8"},
{(const void*)w3146, "grains.js:7 much2"},
{(const void*)w3153, "moonlock.js:42 function"},
{(const void*)f3217, "mooncity.js:62 look3"},
{(const void*)f3336, "mooncity.js:192 G17"},
{(const void*)f3362, "mooncity.js:229 pond"},
{(const void*)w3369, "mooncity.js:231 function"},
{(const void*)f3464, "moonrest.js:30 canopy"}, {(const void*)w3464, "moonrest.js:30 canopy"},
{(const void*)w3465, "moonrest.js:31 function"},
{(const void*)f3474, "dreamview.js:29 over15"}, {(const void*)w3474, "dreamview.js:29 over15"},
{(const void*)f3512, "dreamview.js:171 r"}, {(const void*)w3512, "dreamview.js:171 r"},
{(const void*)f3526, "japankit.js:126 y"},
{(const void*)f3641, "japantokyo.js:170 deck"},
{(const void*)f3650, "japantokyo.js:176 up6"},
{(const void*)f3800, "coarse.js:12 plot2"},
{(const void*)f3817, "coarse.js:51 r"},
{(const void*)f3822, "coarse.js:56 vines2"},
{(const void*)f3827, "coarse.js:66 banks"},
{(const void*)f3841, "gorge.js:12 lump"},
{(const void*)f3853, "gorge.js:41 r"}, {(const void*)w3853, "gorge.js:41 r"},
{(const void*)w3945, "earth.js:72 function"},
{(const void*)w3971, "earth.js:84 function"},
{(const void*)w3976, "earth.js:86 function"},
{(const void*)w4113, "fans.js:29 tone3"},
{(const void*)w4116, "fans.js:31 function"},
{(const void*)f4228, "stakes.js:19 board6"},
{(const void*)f4335, "form3.js:158 at_"},
{(const void*)f4352, "form3.js:132 above3"},
{(const void*)w4371, "form3.js:138 function"},
{(const void*)w4528, "meet.js:50 function"},
{(const void*)w4559, "meet.js:99 function"},
{(const void*)f4658, "wetland.js:23 r"},
{(const void*)f4662, "skin.js:10 at15"},
{(const void*)w4676, "skin.js:15 function"},
{(const void*)f4729, "solid.js:20 f3"},
{(const void*)w4838, "solid.js:91 function"},
{(const void*)w4851, "solid.js:102 function"},
{(const void*)w4920, "traffic.js:53 front"},
{(const void*)w5075, "crash.js:129 P16"},
{(const void*)f5157, "tilt.js:5 turned2"},
{(const void*)f5182, "builder.js:72 answer3"}, {(const void*)w5182, "builder.js:72 answer3"},
{(const void*)w5298, "story.js:567 function"},
{(const void*)f5342, "career.js:196 q2"},
{(const void*)w5374, "career.js:363 prace"},
{(const void*)w5441, "career.js:690 function"},
{(const void*)w5562, "career.js:931 function"},
{(const void*)w5564, "career.js:931 function"},
{(const void*)f5574, "career.js:1056 moveLine"}, {(const void*)w5574, "career.js:1056 moveLine"},
{(const void*)w5626, "shoprudy.js:37 function"},
{(const void*)w5773, "shopollie.js:131 function"},
{(const void*)w5955, "shopshed.js:145 function"},
{(const void*)w5968, "shopshed.js:173 function"},
{(const void*)w6008, "shopshed.js:224 at"},
{(const void*)w6022, "shopshed.js:238 at"},
{(const void*)w6059, "shopshed.js:272 function"},
{(const void*)w6149, "shopacts.js:56 function"},
{(const void*)w6229, "shopvoice.js:19 function"},
{(const void*)f6340, "lastweek.js:14 planOf2"},
{(const void*)f6382, "main.js:80 rebuild"},
{(const void*)w6421, "main.js:467 function"},
{(const void*)w6484, "clocks.js:1 small"},
{(const void*)w6536, "draw.js:115 channels"},
{(const void*)w6562, "draw.js:187 suits"},
{(const void*)w6591, "draw.js:230 function"},
{(const void*)w6606, "draw.js:247 function"},
{(const void*)f6688, "dials2.js:15 wide4"},
{(const void*)w6694, "dials2.js:20 function"},
{(const void*)w6742, "dials2.js:157 function"},
{(const void*)w6835, "dials2.js:386 function"},
{(const void*)w6873, "dials.js:6 mix"},
{(const void*)w6930, "dials.js:124 small"},
{(const void*)w6972, "dials.js:175 back"},
{(const void*)w7009, "dials.js:278 live"},
{(const void*)w7081, "dials.js:408 function"},
{(const void*)w7157, "dials.js:549 lit"},
{(const void*)f7251, "clocks.js:211 of3"},
{(const void*)w7276, "clocks.js:239 angle"},
{(const void*)f7278, "clocks.js:244 mixed"},
{(const void*)w7338, "report.js:20 function"},
{(const void*)w7469, "peoples.js:19 in"},
{(const void*)w7485, "peoples.js:49 wideOf"},
{(const void*)w7486, "peoples.js:51 fitOf"},
{(const void*)w7693, "germanchurches.js:57 kindAt"},
{(const void*)w7760, "pumproofs.js:13 brickOf"},
{(const void*)w7783, "pumproofs.js:39 topAhead"},
{(const void*)w7849, "germanystation.js:77 function"},
{(const void*)f7860, "germanystation.js:100 board10"},
{(const void*)w7934, "alpsview.js:110 css_"},
{(const void*)w7971, "alpsview.js:162 forester"},
{(const void*)w8040, "germanysights.js:112 function"},
{(const void*)w8043, "germanysights.js:118 houseboats"},
{(const void*)w8071, "germanyland.js:6 port"},
{(const void*)w8089, "germanyland.js:28 function"},
{(const void*)w8306, "loads.js:12 again2"},
{(const void*)w8345, "carlines.js:70 quadraticCurveTo"},
{(const void*)w8371, "paint.js:80 draw"},
{(const void*)w8427, "carart.js:1312 function"},
{(const void*)w8447, "carart.js:1333 function"},
{(const void*)w8507, "roadcars.js:137 function"},
{(const void*)w8525, "roadhorn.js:49 see"},
{(const void*)w8548, "roadkit.js:72 figureAt"},
{(const void*)w9056, "roadside.js:70 function"},
{(const void*)w9090, "roadyard.js:54 bodyOf2"},
{(const void*)w9092, "roadyard.js:60 step"},
{(const void*)w9187, "roadstop.js:48 tint"},
{(const void*)w9222, "roadstop.js:130 function"},
{(const void*)w9224, "roadstop.js:130 beside6"},
{(const void*)g9288, "stationlocal.js:35 function"}, {(const void*)w9288, "stationlocal.js:35 function"},
{(const void*)w9312, "stationrest.js:32 function"},
{(const void*)w9370, "stationplays.js:104 stop"},
{(const void*)g9400, "stationplays.js:119 function"}, {(const void*)w9400, "stationplays.js:119 function"},
{(const void*)w9498, "stationlife.js:123 near3"},
{(const void*)w9543, "stationlife.js:178 function"},
{(const void*)f9573, "stationlife.js:213 at15"},
{(const void*)w9594, "stationlife.js:242 function"},
{(const void*)w9607, "stationlife.js:253 packet"},
{(const void*)w9624, "stationlife.js:262 blanket"},
{(const void*)w9649, "stationlife.js:264 trolley"},
{(const void*)w9746, "shopthings.js:1 bench"},
{(const void*)f9852, "roadage.js:92 someLane"}, {(const void*)w9852, "roadage.js:92 someLane"},
{(const void*)w9861, "roadage.js:107 function"},
{(const void*)w9864, "roadage.js:114 function"},
{(const void*)w9937, "cloudpaint.js:117 function"},
{(const void*)w9941, "cloudpaint.js:125 len"},
{(const void*)w10071, "wild.js:19 when"},
{(const void*)w10132, "wild.js:135 function"},
{(const void*)f10173, "weatherview.js:83 track3"},
{(const void*)w10185, "weatherview.js:89 function"},
{(const void*)w10439, "light.js:47 function"},
{(const void*)w10478, "roadview.js:60 gorgeAt"},
{(const void*)w10502, "roadview.js:124 scale"},
{(const void*)w10540, "roadview.js:175 poly"},
{(const void*)w10678, "alpsland.js:19 dolomites"},
{(const void*)w10701, "alpsland.js:40 function"},
{(const void*)w10729, "alpsregions.js:7 function"},
{(const void*)f10898, "nevadaview.js:177 wood4"},
{(const void*)w10977, "nevadaview.js:296 function"},
{(const void*)w11011, "nevadaland.js:16 slickrock"},
{(const void*)w11135, "nevadasights.js:17 beds"},
{(const void*)w11220, "nevadasights.js:112 sternwheeler"},
{(const void*)w11354, "nevadalittles.js:106 boattrailer"},
{(const void*)w11410, "nevadalittles.js:171 irrigator"},
{(const void*)w11452, "nevadacity.js:51 function"},
{(const void*)w11502, "nevada.js:42 species"},
{(const void*)w11614, "africalittles.js:39 baboons"},
{(const void*)w11623, "africalittles.js:44 kudus"},
{(const void*)w11624, "africalittles.js:44 each"},
{(const void*)w11646, "africalittles.js:60 function"},
{(const void*)w11685, "africalittles.js:97 devil"},
{(const void*)w11847, "africamarket.js:27 kiosk"},
{(const void*)w11851, "africamarket.js:28 function"},
{(const void*)w11861, "africamarket.js:37 fish"},
{(const void*)w11917, "asiaview.js:38 blob2"},
{(const void*)w11939, "asiaview.js:61 areca"},
{(const void*)w11959, "asiaview.js:114 towering"},
{(const void*)w12033, "asiaview.js:326 function"},
{(const void*)w12086, "asiaplaces.js:17 treefern"},
{(const void*)w12116, "asiaplaces.js:170 hallgate"},
{(const void*)w12140, "asiaplaces.js:197 dawnballoons"},
{(const void*)w12233, "africaplaces.js:138 ropebridge"},
{(const void*)w12347, "africa.js:55 species"},
{(const void*)w12449, "asiabazaar.js:72 function"},
{(const void*)w12574, "floridaview.js:166 function"},
{(const void*)w12727, "floridaplaces.js:38 pool3"},
{(const void*)w12752, "floridaplaces.js:158 function"},
{(const void*)w12969, "florida.js:89 function"},
{(const void*)f12979, "florida.js:152 clear2"},
{(const void*)w13040, "moonstamp.js:21 round"},
{(const void*)f13187, "mooncity.js:15 wall5"},
{(const void*)w13585, "japantokyo.js:154 rail"},
{(const void*)w13616, "japansights.js:4 at7"},
{(const void*)w13628, "japansights.js:26 face2"},
{(const void*)w13746, "japanlittles.js:40 spa"},
{(const void*)w13896, "japan.js:18 open6"},
{(const void*)w13901, "japan.js:25 SHORE2"},
{(const void*)w13956, "stamps.js:20 paint_"},
{(const void*)w13965, "stamps.js:24 function"},
{(const void*)w14107, "roofs.js:141 wordFor"},
{(const void*)w14170, "portal.js:9 front4"},
{(const void*)w14281, "sites.js:143 function"},
{(const void*)w14372, "stop.js:15 flat"},
{(const void*)w14377, "stop.js:59 over18"},
{(const void*)w14411, "close.js:23 function"},
{(const void*)w14456, "moon.js:51 function"},
{(const void*)w14464, "moon.js:65 field"},
{(const void*)w14485, "moon.js:74 function"},
{(const void*)w14487, "moon.js:74 function"},
{(const void*)w14570, "moon.js:150 height"},
{(const void*)f14871, "scene.js:51 a2"},
{(const void*)w14962, "scene.js:193 function"},
{(const void*)w15086, "scene.js:300 function"},
{(const void*)f15123, "scene.js:354 size2"},
{(const void*)w15210, "sky.js:42 show"},
{(const void*)w15272, "solid.js:155 function"},
{(const void*)w15365, "traffic.js:191 nose"},
{(const void*)w15396, "traffic.js:257 face"},
{(const void*)w15524, "traffic.js:473 lid"},
{(const void*)w15589, "traffic.js:598 nose"},
{(const void*)w15611, "traffic.js:632 dust"},
{(const void*)w15643, "traffic.js:667 face"},
{(const void*)w15709, "eight.js:424 dash"},
{(const void*)w15807, "young.js:417 dash"},
{(const void*)w15876, "street.js:165 rear"},
{(const void*)w15885, "street.js:257 draw"},
{(const void*)w15960, "icons.js:299 dash"},
{(const void*)w15976, "icons.js:452 rear"},
{(const void*)f16042, "cars3.js:291 X"},
{(const void*)w16205, "hoods.js:101 draw"},
{(const void*)w16307, "mirror.js:5 function"},
{(const void*)w16327, "mirror.js:29 one"},
{(const void*)w16336, "rules.js:41 stopsFor"},
{(const void*)w16532, "hall.js:10 function"},
{(const void*)w16549, "view.js:20 function"},
{(const void*)w16586, "view.js:76 function"},
{(const void*)w16667, "room.js:34 function"},
{(const void*)w16729, "eight.js:39 door"},
{(const void*)w16756, "icons.js:54 door"},
{(const void*)f16790, "cab.js:14 cut3"},
{(const void*)w16828, "cab.js:72 function"},
{(const void*)w16869, "scene.js:15 mix13"},
{(const void*)w16938, "scene.js:273 setCar"},
{(const void*)f17084, "crash.js:95 P16"},
{(const void*)w17203, "order.js:7 headOf"},
{(const void*)w17421, "surroundlife.js:17 function"},
{(const void*)w17508, "surroundlife.js:108 function"},
{(const void*)w17704, "surround.js:103 function"},
{(const void*)w17838, "surround.js:253 ring7"},
{(const void*)w17913, "station.js:130 stopMusic"},
{(const void*)w18005, "announcer.js:25 options"},
{(const void*)w18016, "announcer.js:39 function"},
{(const void*)w18079, "announcer.js:99 function"},
{(const void*)w18182, "stage.js:167 pane"},
{(const void*)w18185, "venue.js:7 function"},
{(const void*)w18206, "venue.js:49 inner"},
{(const void*)w18221, "venue.js:69 share"},
{(const void*)w18240, "venue.js:107 function"},
{(const void*)w18314, "roaddock.js:16 function"},
{(const void*)w18330, "echo.js:8 deep3"},
{(const void*)w18408, "tour.js:114 function"},
{(const void*)w18786, "story.js:308 none"},
{(const void*)w18794, "story.js:322 none"},
{(const void*)w18887, "story.js:488 function"},
{(const void*)w18923, "career.js:21 hit"},
{(const void*)w19053, "career.js:355 jobName"},
{(const void*)w19056, "career.js:406 function"},
{(const void*)w19082, "career.js:461 beat"},
{(const void*)w19127, "career.js:495 ok"},
{(const void*)w19290, "career.js:665 roadSky"},
{(const void*)w19326, "career.js:895 function"},
{(const void*)w19390, "career.js:1001 function"},
{(const void*)w19409, "career.js:1007 function"},
{(const void*)w19440, "career.js:1020 function"},
{(const void*)w19458, "career.js:1036 function"},
{(const void*)w19486, "career.js:1048 function"},
{(const void*)w19511, "careerrun.js:18 constructor"},
{(const void*)w19570, "shoprudy.js:1 planks"},
{(const void*)w19658, "shopmarta.js:37 function"},
{(const void*)w19729, "shopunder.js:4 S16"},
{(const void*)w19768, "shopollie.js:79 burrow"},
{(const void*)w19829, "shopollie.js:136 raised2"},
{(const void*)w19864, "shopollie.js:181 function"},
{(const void*)w19899, "shophome.js:1 HALF"},
{(const void*)w19953, "shopdrive.js:60 function"},
{(const void*)w20006, "shophome.js:35 pinion"},
{(const void*)w20029, "shophome.js:89 function"},
{(const void*)w20032, "shophome.js:90 function"},
{(const void*)w20070, "shophome.js:130 function"},
{(const void*)w20212, "shopshed.js:115 play"},
{(const void*)w20271, "shopacts.js:169 function"},
{(const void*)w20274, "shopacts.js:170 gearbox"},
{(const void*)w20410, "shoplife.js:57 function"},
{(const void*)w20446, "shopsound.js:18 function"},
{(const void*)g20464, "shopsound.js:32 some2"}, {(const void*)w20464, "shopsound.js:32 some2"},
{(const void*)w20490, "shop.js:14 readable"},
{(const void*)w20550, "shop.js:78 sat"},
{(const void*)f20646, "shopdeal.js:16 low9"},
{(const void*)w20700, "shopbig.js:7 lid5"},
{(const void*)w20797, "firstplaces.js:76 light"},
{(const void*)w20948, "firstevening.js:176 heap5"},
{(const void*)w20949, "firstevening.js:176 function"},
{(const void*)w20955, "firstevening.js:179 function"},
{(const void*)w20961, "firstevening.js:181 function"},
{(const void*)w21015, "tin.js:86 function"},
{(const void*)w21033, "tin.js:109 function"},
{(const void*)w21164, "weekcard.js:111 live"},
{(const void*)w21300, "weekcard.js:200 put"},
{(const void*)w21435, "storyart.js:103 back"},
{(const void*)w21633, "storyart.js:200 function"},
{(const void*)w21678, "storyart.js:214 function"},
{(const void*)w21687, "storyart.js:218 function"},
{(const void*)w21696, "storyart.js:221 function"},
{(const void*)f21877, "careerview.js:170 look7"},
{(const void*)w21964, "careerview.js:253 function"},
{(const void*)w22128, "main.js:282 function"},
{(const void*)w22203, "main.js:330 function"},
{(const void*)w22212, "main.js:358 fixed2"},
{(const void*)w22341, "main.js:452 function"},
{(const void*)w22365, "main.js:463 quickly"},
{(const void*)w22389, "main.js:498 function"},
{(const void*)w22510, "main.js:578 above2"},
{(const void*)endOf42, nullptr}};
extern const size_t PLACED42 = sizeof PLACES42 / sizeof(Place);
