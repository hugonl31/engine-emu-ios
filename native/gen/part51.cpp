#include "game.hpp"
// stretches 519
Value f1(Value land_6213, Value R3_6214, Value road6_6215, Value seed2_6216, Value id_6217, Value L2_6218, Value items_6219) { Globals& G = *now_; 
Value first3_6220 = ({ const Value t1[] = {land_6213, R3_6214, road6_6215}; call(G.usual_54, undefined, t1, uint32_t(3)); }); Value out7_6221 = listed({made(SHAPE(0), {Value(0.0), first3_6220})}); Value q2_6222 = ({ const Value t5 = ({ const Value t2 = global(NM(2), SITE(0)); ({ const Value t3[] = {({ const Value t4[] = {land_6213, R3_6214, road6_6215}; call(G.wantOf_53, undefined, t4, uint32_t(3)); })}; invoke(t2, NM(3), SITE(1), t3, uint32_t(1)); }); }); ({ const Value t6[] = {Value(function(w2, "", 1, {}, 2))}; invoke(t5, NM(4), SITE(2), t6, uint32_t(1)); }); }); Value cell3_6223 = element(G.CELL_47, road6_6215);
if (((!truthy(lengthOf(q2_6222, SITE(3))) || !truthy(cell3_6223)) || less(L2_6218, Value(5000.0), 0))) {
return out7_6221;
}

{ Box* k_6232 = box(Value(0.0));
for (bool t7 = false;; t7 = true) { if (t7) { k_6232 = box(k_6232->v); (k_6232->v = Value((num(k_6232->v) + 1.0)));
 } if (!({ double t8 = (num(add(k_6232->v, Value(0.5))) * num(cell3_6223)); (t8 < (num(L2_6218) - 1500.0)); })) break;
{

Value u_6234 = f6(Value(0.0), seed2_6216, id_6217, k_6232); Value what_6235 = null;
for (Walk t9(q2_6222); t9.next();) { const Value t10 = listOf(t9.now()); Value name_6239 = element(t10, 0.0); Value p_6240 = element(t10, 1.0);
if (less((u_6234 = Value(({ Value t11 = u_6234; (num(t11) - (num(p_6240) * 1.25)); }))), Value(0.0), 0)) {
{
(void)(what_6235 = name_6239);
break;
}
}
}
if (!truthy(what_6235)) {
continue;
}
double from3_6236 = Jmax(1400.0, ({ double t12 = ((num(k_6232->v) * num(cell3_6223)) + 300.0); (t12 + (900.0 * num(f6(Value(1.0), seed2_6216, id_6217, k_6232)))); })); double to_6237 = ({ double t14 = (num(L2_6218) - 1400.0); Jmin(t14, ({ double t13 = (num(k_6232->v) * num(cell3_6223)); (t13 + (num(cell3_6223) * (0.72 + (0.24 * num(f6(Value(2.0), seed2_6216, id_6217, k_6232)))))); })); });
if (((to_6237 - from3_6236) < 1500.0)) {
continue;
}
if (equal(what_6235, TX(0))) {
{
Value x_6241 = Value(from3_6236); bool side7_6242 = less(f6(Value(3.0), seed2_6216, id_6217, k_6232), Value(0.5), 0);
Value l_6243 = Value(array());
while (less(x_6241, Value((to_6237 - 900.0)), 0)) {
{
double e_6244 = Jmin(to_6237, num(({ Value t15 = add(x_6241, Value(1500.0)); add(t15, Value((600.0 * num(f6(add(Value(4.0), lengthOf(l_6243, SITE(4))), seed2_6216, id_6217, k_6232))))); })));
(void)({ const Value t16 = l_6243; ({ const Value t17[] = {listed({x_6241, Value((((to_6237 - e_6244) < 900.0) ? to_6237 : e_6244)), (side7_6242 ? TX(0) : TX(1))})}; invoke(t16, NM(5), SITE(5), t17, uint32_t(1)); }); });
(void)(side7_6242 = !side7_6242);
(void)(x_6241 = element(({ const Value t18 = l_6243; ({ const Value t19[] = {Value((-1.0))}; invoke(t18, NM(6), SITE(6), t19, uint32_t(1)); }); }), 1.0));
}
}
for (Walk t20(l_6243); t20.next();) { const Value t21 = listOf(t20.now()); Value a2_6245 = element(t21, 0.0); Value b_6246 = element(t21, 1.0); Value n3_6247 = element(t21, 2.0);
if (!f3(a2_6245, b_6246, true, items_6219)) {
{
(void)({ const double t22 = 0.0; set(l_6243, NM(7), Value(t22), SITE(7)); t22; });
break;
}
} else {
(void)({ n3_6247; undefined; });
}
}
for (Walk t23(l_6243); t23.next();) { const Value t24 = listOf(t23.now()); Value a2_6248 = element(t24, 0.0); Value n3_6249 = element(t24, 2.0);
(void)({ const Value t25 = out7_6221; ({ const Value t26[] = {made(SHAPE(0), {a2_6248, n3_6249})}; invoke(t25, NM(5), SITE(8), t26, uint32_t(1)); }); });
}
if (truthy(lengthOf(l_6243, SITE(9)))) {
(void)({ const Value t27 = out7_6221; ({ const Value t28[] = {made(SHAPE(0), {element(({ const Value t29 = l_6243; ({ const Value t30[] = {Value((-1.0))}; invoke(t29, NM(6), SITE(10), t30, uint32_t(1)); }); }), 1.0), first3_6220})}; invoke(t27, NM(5), SITE(11), t28, uint32_t(1)); }); });
}
}
} else {
if (f3(Value(from3_6236), Value(to_6237), (!equal(what_6235, TX(2)) && !equal(what_6235, TX(3))), items_6219)) {
(void)({ const Value t31 = out7_6221; ({ const Value t32[] = {made(SHAPE(0), {Value(from3_6236), what_6235}), made(SHAPE(0), {Value(to_6237), first3_6220})}; invoke(t31, NM(5), SITE(12), t32, uint32_t(2)); }); });
}
}
}
} }
return out7_6221;
}
// shine 8330
Value w115(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_6892 = c.fn->held_()[0]; const Value c2_6889 = c.fn->held_()[1]; const Value X_6900 = c.fn->held_()[2]; const Value Y_6901 = c.fn->held_()[3]; const double m3_6894 = num(c.fn->held_()[4]); const Value css11_6890 = c.fn->held_()[5]; const Value x_6896 = c.fn->held_()[6]; Box* ox_6906 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_6895 = c.fn->held_()[8]; const double y_6897 = num(c.fn->held_()[9]);  Value a2_7051 = c[0]; Value b_7052 = c[1]; Value R3_7053 = c[2]; Value t1096 = c[3]; if (t1096.undef()) t1096 = G.WARM3_262; Value q2_7054 = t1096; Value t1097 = c[4]; if (t1097.undef()) t1097 = Value(0.3); Value al_7055 = t1097; Value t1098 = c[5]; if (t1098.undef()) t1098 = Value(0.4); Value p_7056 = t1098; 
double v_7057 = (num(({ const Value t1099 = L2_6892; ({ const Value t1100[] = {p_7056, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1099, NM(171), SITE(706), t1100, uint32_t(4)); }); })) * num(al_7055));
if ((v_7057 < 0.01)) {
return undefined;
}
Value g_7058 = ({ const Value t1101 = c2_6889; ({ const Value t1102[] = {f90(a2_7051, x_6896, ox_6906, m3_6894, dir_6895), Value(f91(b_7052, y_6897, m3_6894)), Value(0.0), f90(a2_7051, x_6896, ox_6906, m3_6894, dir_6895), Value(f91(b_7052, y_6897, m3_6894)), Value((num(R3_7053) * m3_6894))}; invoke(t1101, NM(236), SITE(707), t1102, uint32_t(6)); }); });
(void)({ const Value t1103 = g_7058; ({ const Value t1104[] = {Value(0.0), ({ const Value t1105[] = {q2_7054, Value(v_7057)}; call(css11_6890, undefined, t1105, uint32_t(2)); })}; invoke(t1103, NM(226), SITE(708), t1104, uint32_t(2)); }); });
(void)({ const Value t1106 = g_7058; ({ const Value t1107[] = {Value(1.0), ({ const Value t1108[] = {q2_7054, Value(0.0)}; call(css11_6890, undefined, t1108, uint32_t(2)); })}; invoke(t1106, NM(226), SITE(709), t1107, uint32_t(2)); }); });
(void)({ const Value t1109 = g_7058; set(c2_6889, NM(49), t1109, SITE(710)); t1109; });
double lo_7059 = (less(b_7052, Value(0.0), 3) ? Jmin(1.0, (num(add(b_7052, Value(0.4))) / num(R3_7053))) : 1.0);
if ((lo_7059 > 0.98)) {
{
(void)({ const Value t1110 = c2_6889; ({ const Value t1111[] = {Value(({ Value t1112 = f90(a2_7051, x_6896, ox_6906, m3_6894, dir_6895); (num(t1112) - (num(R3_7053) * m3_6894)); })), Value(({ double t1113 = f91(b_7052, y_6897, m3_6894); (t1113 - (num(R3_7053) * m3_6894)); })), Value(((2.0 * num(R3_7053)) * m3_6894)), Value(((2.0 * num(R3_7053)) * m3_6894))}; invoke(t1110, NM(235), SITE(711), t1111, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1114 = c2_6889; ({ const Value t1115[] = {Value(({ Value t1116 = f90(a2_7051, x_6896, ox_6906, m3_6894, dir_6895); (num(t1116) - (num(R3_7053) * m3_6894)); })), Value(({ double t1117 = f91(b_7052, y_6897, m3_6894); (t1117 - (num(R3_7053) * m3_6894)); })), Value(((2.0 * num(R3_7053)) * m3_6894)), Value((num(R3_7053) * m3_6894))}; invoke(t1114, NM(235), SITE(712), t1115, uint32_t(4)); }); });
(void)({ const Value t1118 = c2_6889; invoke(t1118, NM(54), SITE(713), nullptr, uint32_t(0)); });
(void)({ const Value t1119 = c2_6889; ({ const Value t1120[] = {Value(0.0), Value(f91(b_7052, y_6897, m3_6894))}; invoke(t1119, NM(153), SITE(714), t1120, uint32_t(2)); }); });
(void)({ const Value t1121 = c2_6889; ({ const Value t1122[] = {Value(1.0), Value(lo_7059)}; invoke(t1121, NM(128), SITE(715), t1122, uint32_t(2)); }); });
(void)({ const Value t1123 = c2_6889; ({ const Value t1124[] = {Value(0.0), Value((-f91(b_7052, y_6897, m3_6894)))}; invoke(t1123, NM(153), SITE(716), t1124, uint32_t(2)); }); });
(void)({ const Value t1125 = c2_6889; ({ const Value t1126[] = {Value(({ Value t1127 = f90(a2_7051, x_6896, ox_6906, m3_6894, dir_6895); (num(t1127) - (num(R3_7053) * m3_6894)); })), Value(f91(b_7052, y_6897, m3_6894)), Value(((2.0 * num(R3_7053)) * m3_6894)), Value((num(R3_7053) * m3_6894))}; invoke(t1125, NM(235), SITE(717), t1126, uint32_t(4)); }); });
(void)({ const Value t1128 = c2_6889; invoke(t1128, NM(61), SITE(718), nullptr, uint32_t(0)); });
return undefined;
}
// smoke 8351
Value w116(const Call& c) { Globals& G = *now_; (void)c;   const Value K_6886 = c.fn->held_()[0]; const Value mixc12_6891 = c.fn->held_()[1]; const Value L2_6892 = c.fn->held_()[2]; const Value c2_6889 = c.fn->held_()[3]; const Value X_6900 = c.fn->held_()[4]; const double m3_6894 = num(c.fn->held_()[5]); const Value Y_6901 = c.fn->held_()[6]; const Value x_6896 = c.fn->held_()[7]; Box* ox_6906 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_6895 = c.fn->held_()[9]; const double y_6897 = num(c.fn->held_()[10]);  Value a2_7060 = c[0]; Value b_7061 = c[1]; Value r0_7062 = c[2]; Value r12_7063 = c[3]; Value rise_7064 = c[4]; Value t1129 = c[5]; if (t1129.undef()) t1129 = Value(0.4); Value al_7065 = t1129; Value t1130 = c[6]; if (t1130.undef()) t1130 = Value(12.0); Value n3_7066 = t1130; Value q2_7067 = c[7]; 
double d_7068 = (-Jsign(num(({ const Value t1131 = get(get(K_6886, NM(91), SITE(719)), NM(237), SITE(720)); truthy(t1131) ? t1131 : Value(1.0); })))); Value tint4_7069 = ({ const Value t1132[] = {get(L2_6892, NM(238), SITE(721)), ({ const Value t1133 = q2_7067; truthy(t1133) ? t1133 : G.WHITE2_261; }), Value((truthy(q2_7067) ? (0.6 * num(get(L2_6892, NM(223), SITE(722)))) : 0.3))}; call(mixc12_6891, undefined, t1132, uint32_t(3)); });
{ double e_7070 = (num(n3_7066) - 1.0);
for (; (e_7070 >= 0.0); (e_7070 = (e_7070 - 1.0))) {
{
Value u_7071 = ({ Value t1136 = get(K_6886, NM(94), SITE(723)); double t1137 = e_7070; f45(t1136, 0.035, t1137, n3_7066, ({ const Value t1135[] = {Value(double(i32((num(a2_7060) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t1135, uint32_t(2)); })); }); double ew_7072 = Jmin(1.0, (num(u_7071) * 7.0));
(void)({ Value t1142 = ({ Value t1138 = f90(a2_7060, x_6896, ox_6906, m3_6894, dir_6895); add(t1138, Value(((d_7068 * ((Jpow(num(u_7071), 1.35) * num(rise_7064)) * 1.1)) * m3_6894))); }); double t1143 = ({ double t1139 = f91(b_7061, y_6897, m3_6894); (t1139 - (((1.0 - Jpow((1.0 - num(u_7071)), 1.6)) * num(rise_7064)) * m3_6894)); }); double t1144 = Jmax(1.0, (num(({ const Value t1140[] = {r0_7062, r12_7063, u_7071}; call(G.mix_26, undefined, t1140, uint32_t(3)); })) * m3_6894)); double t1145 = ({ double t1141 = (num(al_7065) * ew_7072); (t1141 * Jpow((1.0 - num(u_7071)), 1.3)); }); f52(c2_6889, t1142, Value(t1143), t1144, tint4_7069, Value(t1145), Value(e_7070)); });
}
} }
return undefined;
}
// at11 9388
double f155(double b_7517, double H5_7502, double rise_7503, Value w_7499) { 
return ((b_7517 <= H5_7502) ? 0.0 : ((((b_7517 - H5_7502) / rise_7503) * num(w_7499)) / 2.0));
}
// form 11818
Value f212(Value l_7965, Value q2_7966, Value c2_7907, Value at11_7959) { 
(void)({ const Value t3079 = c2_7907; invoke(t3079, NM(132), SITE(1970), nullptr, uint32_t(0)); });
for (Walk t3080(l_7965); t3080.next();) { Value p_7967 = t3080.now();
(void)({ const Value t3081 = c2_7907; ({ Arr* t3082 = array(1); spread(t3082, ({ Arr* t3083 = array(1); spread(t3083, p_7967); const Value t3083r = call(at11_7959, undefined, t3083->a, uint32_t(t3083->n)); keep(t3083); t3083r; })); const Value t3082r = invoke(t3081, NM(138), SITE(1971), t3082->a, uint32_t(t3082->n)); keep(t3082); t3082r; }); });
}
(void)({ const Value t3084 = c2_7907; invoke(t3084, NM(137), SITE(1972), nullptr, uint32_t(0)); });
(void)({ const Value t3085 = q2_7966; set(c2_7907, NM(49), t3085, SITE(1973)); t3085; });
(void)({ const Value t3086 = c2_7907; invoke(t3086, NM(134), SITE(1974), nullptr, uint32_t(0)); });
return undefined;
}
// place6 16805
bool f269(Value x2_8511, Value len_8512, double gap3_8513, Value L2_8347, Value taken_8386) { 
double a2_8514 = ((num(x2_8511) - (num(len_8512) / 2.0)) - gap3_8513); Value b_8515 = add(add(x2_8511, Value((num(len_8512) / 2.0))), Value(gap3_8513));
if (truthy(({ const bool t4322 = ((a2_8514 < 150.0) || less(b_8515, Value((num(L2_8347) - 150.0)), 1)); t4322 ? Value(t4322) : ({ const Value t4320 = taken_8386; ({ const Value t4321[] = {Value(function(w270, "", 1, {Value(a2_8514), b_8515}, 2))}; invoke(t4320, NM(8), SITE(2752), t4321, uint32_t(1)); }); }); }))) {
return false;
}
(void)({ const Value t4323 = taken_8386; ({ const Value t4324[] = {listed({Value(a2_8514), b_8515})}; invoke(t4323, NM(5), SITE(2753), t4324, uint32_t(1)); }); });
return true;
}
// function 16828
Value w276(const Call& c) { (void)c;   Box* a2_8533 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_8536 = c[0]; 
return Value((({ Value t4361 = add(a2_8533->v, Value(900.0)); less(t4361, element(t_8536, 0.0), 1); }) && ({ double t4362 = (num(a2_8533->v) - 900.0); less(Value(t4362), element(t_8536, 1.0), 0); })));
}
// each4 17167
Value f382(double a2_8861, Value b_8862, Value f3_8863, Box* find_8315, Box* here3_8314, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275, Box* N8_8293, Box* chapters_8287, Box* build7_8311) { 
Value c2_8864 = f353(Value(a2_8861), here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311);
while (true) {
{
(void)({ const Value t4758[] = {c2_8864}; call(f3_8863, undefined, t4758, uint32_t(1)); });
if (less(get(c2_8864, NM(82), SITE(3123)), b_8862, 3)) {
break;
}
(void)(c2_8864 = f353(add(get(c2_8864, NM(82), SITE(3124)), Value(0.01)), here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311));
}
}
return undefined;
}
// function 17184
Value w387(const Call& c) { (void)c;   const Value s2_8873 = c.fn->held_()[0];  Value i_8878 = c[0]; 
return Value(less(get(i_8878, NM(81), SITE(3135)), s2_8873, 1));
}
// function 17869
Value w429(const Call& c) { (void)c;     Value x_9201 = c[0]; 
return x_9201;
}
// function 21948
Value w477(const Call& c) { (void)c;   const Value c2_9615 = c.fn->held_()[0];  Value q2_9699 = c[0]; Value i_9700 = c[1]; 
return ({ const Value t6656 = c2_9615; const Value t6657 = element(t6656, (truthy(i_9700) ? TX(87) : TX(88))); ({ const Value t6658[] = {element(q2_9699, 0.0), element(q2_9699, 1.0)}; call(t6657, t6656, t6658, uint32_t(2)); }); });
}
// case2 22594
Value w580(const Call& c) { (void)c;   const Value S37_9772 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value area5_9770 = c.fn->held_()[3];   
return ({ Value t7344 = add(element(S37_9772, 0.0), Value(0.1)); double t7345 = (num(y_9776) - 0.02); f494(t7344, Value(t7345), 0.34, 0.24, ({ const Value t7343[] = {TX(63)}; call(tint4_9767, undefined, t7343, uint32_t(1)); }), undefined, area5_9770); });
}
// function 23302
Value w610(const Call& c) { (void)c;   const Value R3_9904 = c.fn->held_()[0];  Value p2_10107 = c[0]; 
return ({ Arr* t8286 = array(1); spread(t8286, p2_10107); const Value t8286r = call(R3_9904, undefined, t8286->a, uint32_t(t8286->n)); keep(t8286); t8286r; });
}
// function 29075
static Sleeper g1005(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value KIMONO_11572 = c.fn->held_()[0]; Value S37_11958 = c[0]; 
Value l_11959 = ({ const Value t15387 = listed({Value(0.0), Value(1.0)}); ({ const Value t15388[] = {Value(function(w1006, "", 1, {S37_11958, KIMONO_11572}, 2))}; invoke(t15387, NM(41), SITE(9875), t15388, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15389 = S37_11958; ({ const Value t15390[] = {({ const Value t15391 = element(l_11959, 0.0); ({ const Value t15392[] = {add(get(S37_11958, NM(0), SITE(9876)), Value(0.5)), get(S37_11958, NM(74), SITE(9877))}; invoke(t15391, NM(886), SITE(9878), t15392, uint32_t(2)); }); }), ({ const Value t15393 = element(l_11959, 1.0); ({ const Value t15394[] = {Value((num(get(S37_11958, NM(0), SITE(9879))) - 0.5)), get(S37_11958, NM(74), SITE(9880))}; invoke(t15393, NM(886), SITE(9881), t15394, uint32_t(2)); }); })}; invoke(t15389, NM(232), SITE(9882), t15390, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15395 = element(l_11959, 0.0); ({ const Value t15396[] = {TX(603), Value(3.0)}; invoke(t15395, NM(890), SITE(9883), t15396, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15397 = S37_11958; ({ const Value t15398[] = {({ const Value t15399 = element(l_11959, 0.0); ({ const Value t15400[] = {TX(972), Value(4.0)}; invoke(t15399, NM(890), SITE(9884), t15400, uint32_t(2)); }); }), ({ const Value t15401 = element(l_11959, 1.0); ({ const Value t15402[] = {TX(940), Value(4.0)}; invoke(t15401, NM(890), SITE(9885), t15402, uint32_t(2)); }); })}; invoke(t15397, NM(232), SITE(9886), t15398, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15403[] = {S37_11958, element(l_11959, 0.0), element(l_11959, 1.0), Value(8.0)}; call(G.chat_5370, undefined, t15403, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15404 = S37_11958; ({ const Value t15405[] = {({ const Value t15406 = element(l_11959, 0.0); ({ const Value t15407[] = {Value(1.0)}; invoke(t15406, NM(892), SITE(9887), t15407, uint32_t(1)); }); }), ({ const Value t15408 = element(l_11959, 1.0); ({ const Value t15409[] = {Value(1.0)}; invoke(t15408, NM(892), SITE(9888), t15409, uint32_t(1)); }); })}; invoke(t15404, NM(232), SITE(9889), t15405, uint32_t(2)); }); })});
co_return undefined;
}
Value w1005(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1005(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29411
Value w1054(const Call& c) { (void)c;     Value b_12065 = c[0]; 
return ({ const Value t16177 = b_12065; invoke(t16177, NM(892), SITE(10364), nullptr, uint32_t(0)); });
}
// function 29919
static Sleeper g1106(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12191 = c[0]; 
Value a2_12192 = ({ const Value t17156 = S37_12191; ({ const Value t17157[] = {TX(670), TX(35)}; invoke(t17156, NM(888), SITE(11061), t17157, uint32_t(2)); }); }); Value b_12193 = ({ const Value t17158 = S37_12191; ({ const Value t17159[] = {({ const Value t17160 = S37_12191; ({ const Value t17161[] = {TX(653), TX(924)}; invoke(t17160, NM(887), SITE(11062), t17161, uint32_t(2)); }); }), TX(32)}; invoke(t17158, NM(888), SITE(11063), t17159, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17162 = S37_12191; ({ const Value t17163[] = {({ const Value t17164 = a2_12192; ({ const Value t17165[] = {Value((num(get(S37_12191, NM(0), SITE(11064))) - 0.6)), get(S37_12191, NM(74), SITE(11065))}; invoke(t17164, NM(886), SITE(11066), t17165, uint32_t(2)); }); }), ({ const Value t17166 = b_12193; ({ const Value t17167[] = {add(get(S37_12191, NM(0), SITE(11067)), Value(0.6)), get(S37_12191, NM(74), SITE(11068))}; invoke(t17166, NM(886), SITE(11069), t17167, uint32_t(2)); }); })}; invoke(t17162, NM(232), SITE(11070), t17163, uint32_t(2)); }); })});
(void)({ const Value t17168 = S37_12191; ({ const Value t17169[] = {TX(904), Value((-12.0)), a2_12192}; invoke(t17168, NM(870), SITE(11071), t17169, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17170 = S37_12191; ({ const Value t17171[] = {({ const Value t17172 = a2_12192; ({ const Value t17173[] = {TX(904), Value(4.0)}; invoke(t17172, NM(890), SITE(11072), t17173, uint32_t(2)); }); }), ({ const Value t17174 = b_12193; ({ const Value t17175[] = {TX(904), Value(4.0)}; invoke(t17174, NM(890), SITE(11073), t17175, uint32_t(2)); }); })}; invoke(t17170, NM(232), SITE(11074), t17171, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17176 = S37_12191; ({ const Value t17177[] = {({ const Value t17178 = a2_12192; ({ const Value t17179[] = {TX(1128), Value(1.0)}; invoke(t17178, NM(890), SITE(11075), t17179, uint32_t(2)); }); }), ({ const Value t17180 = b_12193; ({ const Value t17181[] = {TX(907), Value(1.0)}; invoke(t17180, NM(890), SITE(11076), t17181, uint32_t(2)); }); })}; invoke(t17176, NM(232), SITE(11077), t17177, uint32_t(2)); }); })});
{ double i_12195 = 0.0;
for (; (i_12195 < 3.0); (i_12195 = (i_12195 + 1.0))) {
{
(void)(co_await Each{({ const Value t17183 = S37_12191; ({ const Value t17184[] = {({ const Value t17185 = a2_12192; ({ const Value t17186[] = {(truthy(double(i32(i_12195) & i32(1.0))) ? TX(166) : TX(1129)), Value(1.1)}; invoke(t17185, NM(890), SITE(11078), t17186, uint32_t(2)); }); }), ({ const Value t17187 = b_12193; ({ const Value t17188[] = {(truthy(double(i32(i_12195) & i32(1.0))) ? TX(1129) : TX(166)), Value(1.1)}; invoke(t17187, NM(890), SITE(11079), t17188, uint32_t(2)); }); })}; invoke(t17183, NM(232), SITE(11080), t17184, uint32_t(2)); }); })});
(void)({ const Value t17189 = S37_12191; ({ const Value t17190[] = {TX(965), Value((-12.0)), a2_12192}; invoke(t17189, NM(870), SITE(11081), t17190, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t17191 = S37_12191; ({ const Value t17192[] = {({ const Value t17193 = a2_12192; ({ const Value t17194[] = {TX(986), Value(2.0)}; invoke(t17193, NM(890), SITE(11082), t17194, uint32_t(2)); }); }), ({ const Value t17195 = b_12193; ({ const Value t17196[] = {TX(986), Value(2.0)}; invoke(t17195, NM(890), SITE(11083), t17196, uint32_t(2)); }); })}; invoke(t17191, NM(232), SITE(11084), t17192, uint32_t(2)); }); })});
Value w_12194 = ({ const Value t17197 = S37_12191; ({ const Value t17198[] = {TX(652), TX(32)}; invoke(t17197, NM(888), SITE(11085), t17198, uint32_t(2)); }); });
(void)({ const Value t17199 = TX(963); set(w_12194, NM(10), t17199, SITE(11086)); t17199; });
(void)(co_await Each{({ const Value t17200 = w_12194; ({ const Value t17201[] = {add(get(S37_12191, NM(0), SITE(11087)), Value(1.8)), get(S37_12191, NM(74), SITE(11088)), made(SHAPE(169), {Value(1.8)})}; invoke(t17200, NM(886), SITE(11089), t17201, uint32_t(3)); }); })});
(void)({ const double t17202 = (-1.0); set(w_12194, NM(85), Value(t17202), SITE(11090)); t17202; });
(void)({ const Value t17203 = S37_12191; ({ const Value t17204[] = {TX(44), add(get(S37_12191, NM(0), SITE(11091)), Value(1.3)), Value((num(get(S37_12191, NM(74), SITE(11092))) - 0.1)), made(SHAPE(171), {Value((-1.0))})}; invoke(t17203, NM(895), SITE(11093), t17204, uint32_t(4)); }); });
(void)({ const Value t17205 = S37_12191; ({ const Value t17206[] = {TX(964), Value((-8.0)), w_12194}; invoke(t17205, NM(870), SITE(11094), t17206, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17207 = w_12194; ({ const Value t17208[] = {TX(916), Value(1.0)}; invoke(t17207, NM(890), SITE(11095), t17208, uint32_t(2)); }); })});
(void)({ const Value t17209 = S37_12191; ({ const Value t17210[] = {TX(976), get(S37_12191, NM(0), SITE(11096)), get(S37_12191, NM(74), SITE(11097)), Value(120.0), made(SHAPE(184), {Value(0.9)})}; invoke(t17209, NM(901), SITE(11098), t17210, uint32_t(5)); }); });
(void)({ const Value t17212 = ({ const Value t17211 = TX(1130); set(b_12193, NM(84), t17211, SITE(11099)); t17211; }); set(a2_12192, NM(84), t17212, SITE(11100)); t17212; });
(void)(co_await Each{({ const Value t17213 = w_12194; ({ const Value t17214[] = {TX(904), Value(4.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t17213, NM(890), SITE(11101), t17214, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17215 = S37_12191; ({ const Value t17216[] = {({ const Value t17217 = a2_12192; ({ const Value t17218[] = {TX(689), Value(2.0)}; invoke(t17217, NM(890), SITE(11102), t17218, uint32_t(2)); }); }), ({ const Value t17219 = b_12193; ({ const Value t17220[] = {TX(689), Value(2.0)}; invoke(t17219, NM(890), SITE(11103), t17220, uint32_t(2)); }); })}; invoke(t17215, NM(232), SITE(11104), t17216, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17221 = S37_12191; ({ const Value t17222[] = {({ const Value t17223 = a2_12192; ({ const Value t17224[] = {TX(1092), Value(2.0)}; invoke(t17223, NM(890), SITE(11105), t17224, uint32_t(2)); }); }), ({ const Value t17225 = b_12193; ({ const Value t17226[] = {TX(1092), Value(2.0)}; invoke(t17225, NM(890), SITE(11106), t17226, uint32_t(2)); }); })}; invoke(t17221, NM(232), SITE(11107), t17222, uint32_t(2)); }); })});
(void)({ const Value t17227 = S37_12191; ({ const Value t17228[] = {TX(713), Value((-16.0)), b_12193}; invoke(t17227, NM(870), SITE(11108), t17228, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17229 = S37_12191; ({ const Value t17230[] = {({ const Value t17231 = a2_12192; ({ const Value t17232[] = {Value((-1.0))}; invoke(t17231, NM(892), SITE(11109), t17232, uint32_t(1)); }); }), ({ const Value t17233 = b_12193; ({ const Value t17234[] = {Value(1.0)}; invoke(t17233, NM(892), SITE(11110), t17234, uint32_t(1)); }); }), ({ const Value t17235 = w_12194; ({ const Value t17236[] = {Value(1.0)}; invoke(t17235, NM(892), SITE(11111), t17236, uint32_t(1)); }); })}; invoke(t17229, NM(232), SITE(11112), t17230, uint32_t(3)); }); })});
co_return undefined;
}
Value w1106(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1106(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30551
static Sleeper g1177(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value k_12343 = c.fn->held_()[0]; const Value q2_12346 = c.fn->held_()[1]; const Value i_12347 = c.fn->held_()[2]; const Value S37_12340 = c.fn->held_()[3]; const Value T4_12342 = c.fn->held_()[4];  
bool flies_12348 = (equal(k_12343, TX(978)) || equal(k_12343, TX(546))); Value X_12349 = get(q2_12346, NM(0), SITE(11930));
if (flies_12348) {
{
(void)({ const Value t18437 = add(add(X_12349, Value(11.0)), i_12347); set(q2_12346, NM(0), t18437, SITE(11931)); t18437; });
(void)({ const double t18438 = 5.0; set(q2_12346, NM(603), Value(t18438), SITE(11932)); t18438; });
(void)({ const double t18439 = (-1.0); set(q2_12346, NM(85), Value(t18439), SITE(11933)); t18439; });
(void)(co_await Each{({ const Value t18440 = q2_12346; ({ const Value t18441[] = {X_12349, Value(0.0), made(SHAPE(243), {Value(true)})}; invoke(t18440, NM(908), SITE(11934), t18441, uint32_t(3)); }); })});
}
} else {
{
(void)({ const Value t18443 = ({ Value t18442 = add(element(get(S37_12340, NM(288), SITE(11935)), 1.0), Value(1.0)); add(t18442, Value((num(i_12347) * 0.7))); }); set(q2_12346, NM(0), t18443, SITE(11936)); t18443; });
(void)(co_await Each{({ const Value t18444 = q2_12346; ({ const Value t18445[] = {X_12349, get(q2_12346, NM(74), SITE(11937)), made(SHAPE(169), {Value(1.0)})}; invoke(t18444, NM(886), SITE(11938), t18445, uint32_t(3)); }); })});
}
}
{ double n3_12350 = 0.0;
for (; (n3_12350 < 5.0); (n3_12350 = (n3_12350 + 1.0))) {
{
(void)(co_await Each{({ const Value t18447 = q2_12346; ({ const Value t18448[] = {({ Value t18451 = add(get(T4_12342, NM(0), SITE(11939)), Value(1.4)); add(t18451, ({ const Value t18449 = S37_12340; ({ const Value t18450[] = {Value(0.0), Value(1.4)}; invoke(t18449, NM(86), SITE(11940), t18450, uint32_t(2)); }); })); }), Value(({ double t18452 = (G.TZ_897 - 0.5); (t18452 + (num(i_12347) * 0.14)); })), made(SHAPE(169), {Value(0.6)})}; invoke(t18447, NM(886), SITE(11941), t18448, uint32_t(3)); }); })});
(void)({ const double t18453 = 1.0; set(q2_12346, NM(727), Value(t18453), SITE(11942)); t18453; });
(void)(co_await Each{({ const Value t18454 = S37_12340; ({ const Value t18455[] = {({ const Value t18456 = S37_12340; ({ const Value t18457[] = {Value(1.0), Value(2.5)}; invoke(t18456, NM(86), SITE(11943), t18457, uint32_t(2)); }); })}; invoke(t18454, NM(822), SITE(11944), t18455, uint32_t(1)); }); })});
(void)({ const double t18458 = 0.0; set(q2_12346, NM(727), Value(t18458), SITE(11945)); t18458; });
}
} }
if (flies_12348) {
{
(void)(co_await Each{({ const Value t18459 = q2_12346; ({ const Value t18460[] = {add(get(q2_12346, NM(0), SITE(11946)), Value(13.0)), Value(7.0), made(SHAPE(244), {Value(false)})}; invoke(t18459, NM(908), SITE(11947), t18460, uint32_t(3)); }); })});
(void)({ const bool t18461 = true; set(q2_12346, NM(896), Value(t18461), SITE(11948)); t18461; });
}
} else {
(void)(co_await Each{({ const Value t18462 = q2_12346; ({ const Value t18463[] = {Value(1.0), made(SHAPE(169), {Value(1.6)})}; invoke(t18462, NM(892), SITE(11949), t18463, uint32_t(2)); }); })});
}
co_return undefined;
}
Value w1177(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1177(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37353
Value w1457(const Call& c) { (void)c;     Value a2_13453 = c[0]; Value b_13454 = c[1]; 
return Value((num(a2_13453) - num(b_13454)));
}
// r 38064
double f1476(Box* s2_13732) { 
return (num((s2_13732->v = Value(Jmod((num(s2_13732->v) * 16807.0), 2147483647.0)))) / 2147483647.0);
}
Value w1476(const Call& c) { (void)c; Box* s2_13732 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f1476(s2_13732)); }
// function 38254
Value w1486(const Call& c) { (void)c;     Value a2_13813 = c[0]; Value b_13814 = c[1]; 
return add(a2_13813, b_13814);
}
// function 41203
Value w1550(const Call& c) { (void)c;     Value p_14261 = c[0]; 
return element(p_14261, 1.0);
}
// function 41878
Value w1593(const Call& c) { (void)c;   const Value z_14519 = c.fn->held_()[0]; const Value tone3_14298 = c.fn->held_()[1];  const Value t26076 = listOf(c[0]); Value t_14520 = element(t26076, 0.0); Value h4_14521 = element(t26076, 1.0); 
return ({ const Value t26077 = z_14519; ({ const Value t26078[] = {t_14520, ({ const Value t26079[] = {h4_14521}; call(tone3_14298, undefined, t26079, uint32_t(1)); })}; invoke(t26077, NM(226), SITE(17290), t26078, uint32_t(2)); }); });
}
// function 44077
Value w1760(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_15519 = c.fn->held_()[0]; const Value z_15535 = c.fn->held_()[1]; const Value dz_15520 = c.fn->held_()[2]; const Value PX_15512 = c.fn->held_()[3]; const Value X_15536 = c.fn->held_()[4]; const Value PY_15513 = c.fn->held_()[5]; const Value world_15514 = c.fn->held_()[6]; const Value mixc12_15516 = c.fn->held_()[7]; const Value L2_15517 = c.fn->held_()[8]; const Value kind3_15525 = c.fn->held_()[9]; const Value smear_15524 = c.fn->held_()[10]; const Value css11_15515 = c.fn->held_()[11]; const Value c2_15511 = c.fn->held_()[12]; const double high4_15537 = num(c.fn->held_()[13]); const double arm3_15538 = num(c.fn->held_()[14]); const Value BLACK22_15521 = c.fn->held_()[15]; const Value now3_15531 = c.fn->held_()[16];   
double m3_15539 = (num(f3_15519) / num(add(z_15535, dz_15520))); Value x_15540 = ({ const Value t27891[] = {X_15536, z_15535}; call(PX_15512, undefined, t27891, uint32_t(2)); }); Value y_15541 = ({ const Value t27892[] = {({ const Value t27893 = world_15514; ({ const Value t27894[] = {X_15536}; invoke(t27893, NM(338), SITE(18491), t27894, uint32_t(1)); }); }), z_15535}; call(PY_15513, undefined, t27892, uint32_t(2)); }); Value steel_15542 = ({ const Value t27895[] = {({ const Value t27896 = L2_15517; ({ const Value t27897[] = {(equal(kind3_15525, TX(1317)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t27896, NM(229), SITE(18492), t27897, uint32_t(1)); }); }), get(L2_15517, NM(62), SITE(18493)), Value(0.25)}; call(mixc12_15516, undefined, t27895, uint32_t(3)); }); double soft9_15543 = ((num(smear_15524) * m3_15539) * 0.25); double S37_15544 = 1.35; double w_15545 = ((0.3 * m3_15539) * S37_15544); double h4_15546 = ((0.86 * m3_15539) * S37_15544);
(void)({ const Value t27899 = ({ const Value t27898[] = {steel_15542, Value(0.95)}; call(css11_15515, undefined, t27898, uint32_t(2)); }); set(c2_15511, NM(131), t27899, SITE(18494)); t27899; });
(void)({ const double t27900 = Jmax(1.4, (0.13 * m3_15539)); set(c2_15511, NM(135), Value(t27900), SITE(18495)); t27900; });
(void)({ const Value t27901 = c2_15511; invoke(t27901, NM(132), SITE(18496), nullptr, uint32_t(0)); });
(void)({ const Value t27902 = c2_15511; ({ const Value t27903[] = {x_15540, y_15541}; invoke(t27902, NM(139), SITE(18497), t27903, uint32_t(2)); }); });
(void)({ const Value t27904 = c2_15511; ({ const Value t27905[] = {x_15540, Value((num(y_15541) - (high4_15537 * m3_15539)))}; invoke(t27904, NM(138), SITE(18498), t27905, uint32_t(2)); }); });
if (truthy(arm3_15538)) {
{
(void)({ const Value t27906 = c2_15511; ({ const Value t27907[] = {add(x_15540, Value((arm3_15538 * m3_15539))), Value((num(y_15541) - ((high4_15537 + 0.15) * m3_15539)))}; invoke(t27906, NM(138), SITE(18499), t27907, uint32_t(2)); }); });
}
}
(void)({ const Value t27908 = c2_15511; invoke(t27908, NM(136), SITE(18500), nullptr, uint32_t(0)); });
bool flat9_15547 = equal(kind3_15525, TX(144)); Value hx7_15548 = add(x_15540, Value((({ const double t27909 = arm3_15538; truthy(t27909) ? t27909 : 0.0; }) * m3_15539))); double hy2_15549 = (num(y_15541) - (high4_15537 * m3_15539)); double W6_15550 = (flat9_15547 ? h4_15546 : w_15545); double Hh_15551 = (flat9_15547 ? w_15545 : h4_15546);
(void)({ const double t27911 = (1.0 - (0.5 * num(({ const Value t27910[] = {Value((soft9_15543 / 20.0))}; call(G.clamp8_1173, undefined, t27910, uint32_t(1)); })))); set(c2_15511, NM(151), Value(t27911), SITE(18501)); t27911; });
(void)({ const Value t27916 = ({ const Value t27912[] = {({ const Value t27913[] = {({ const Value t27914 = L2_15517; ({ const Value t27915[] = {((equal(get(get(world_15514, NM(62), SITE(18502)), NM(1), SITE(18503)), TX(11)) || equal(get(get(world_15514, NM(62), SITE(18504)), NM(1), SITE(18505)), TX(10))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t27914, NM(229), SITE(18506), t27915, uint32_t(1)); }); }), BLACK22_15521, Value((0.1 + (0.3 * num(get(L2_15517, NM(179), SITE(18507))))))}; call(mixc12_15516, undefined, t27913, uint32_t(3)); })}; call(css11_15515, undefined, t27912, uint32_t(1)); }); set(c2_15511, NM(49), t27916, SITE(18508)); t27916; });
double X02_15552 = ((num(hx7_15548) - (W6_15550 / 2.0)) - (soft9_15543 / 2.0)); double Y02_15553 = (hy2_15549 - ((truthy(arm3_15538) ? 0.1 : 1.0) * Hh_15551));
(void)({ const Value t27917 = c2_15511; ({ const Value t27918[] = {Value(X02_15552), Value(Y02_15553), Value((W6_15550 + soft9_15543)), Value(Hh_15551)}; invoke(t27917, NM(235), SITE(18509), t27918, uint32_t(4)); }); });
double r_15554 = Jmax(1.3, (w_15545 * 0.34));
(void)({ const Value t27919 = (flat9_15547 ? listed({TX(20), TX(21), TX(22)}) : listed({TX(22), TX(21), TX(20)})); ({ const Value t27920[] = {Value(function(w1761, "", 2, {Value(flat9_15547), Value(X02_15552), Value(soft9_15543), Value(W6_15550), hx7_15548, Value(Y02_15553), Value(Hh_15551), css11_15515, mixc12_15516, BLACK22_15521, c2_15511, Value(r_15554), L2_15517, now3_15531}, 2))}; invoke(t27919, NM(12), SITE(18510), t27920, uint32_t(1)); }); });
(void)({ const double t27921 = 1.0; set(c2_15511, NM(151), Value(t27921), SITE(18511)); t27921; });
return undefined;
}
// function 45757
Value w1794(const Call& c) { (void)c;   const Value a2_16228 = c.fn->held_()[0];  Value q2_16267 = c[0]; 
return Value((equal(get(q2_16267, NM(9), SITE(19079)), TX(1587)) && less(get(a2_16228, NM(1181), SITE(19080)), Value(0.015), 1)));
}
// halo2 49181
Value f1862(Value K_17034, Value x_17035, double y_17036, double r_17037, Value col_17038, double a2_17039) { 
(void)(a2_17039 = ({ double t30494 = a2_17039; (t30494 * num(get(K_17034, NM(968), SITE(19700)))); }));
if (((a2_17039 < 0.012) || (r_17037 < 2.0))) {
return undefined;
}
const Value t30495 = K_17034; needObject(t30495); Value c2_17040 = get(t30495, NM(99), SITE(19701)); Value css11_17041 = get(t30495, NM(188), SITE(19702)); Value g_17042 = ({ const Value t30496 = c2_17040; ({ const Value t30497[] = {x_17035, Value(y_17036), Value(0.0), x_17035, Value(y_17036), Value(r_17037)}; invoke(t30496, NM(236), SITE(19703), t30497, uint32_t(6)); }); });
(void)({ const Value t30498 = g_17042; ({ const Value t30499[] = {Value(0.0), ({ const Value t30500[] = {col_17038, Value(a2_17039)}; call(css11_17041, undefined, t30500, uint32_t(2)); })}; invoke(t30498, NM(226), SITE(19704), t30499, uint32_t(2)); }); });
(void)({ const Value t30501 = g_17042; ({ const Value t30502[] = {Value(0.16), ({ const Value t30503[] = {col_17038, Value((a2_17039 * 0.52))}; call(css11_17041, undefined, t30503, uint32_t(2)); })}; invoke(t30501, NM(226), SITE(19705), t30502, uint32_t(2)); }); });
(void)({ const Value t30504 = g_17042; ({ const Value t30505[] = {Value(0.45), ({ const Value t30506[] = {col_17038, Value((a2_17039 * 0.16))}; call(css11_17041, undefined, t30506, uint32_t(2)); })}; invoke(t30504, NM(226), SITE(19706), t30505, uint32_t(2)); }); });
(void)({ const Value t30507 = g_17042; ({ const Value t30508[] = {Value(1.0), ({ const Value t30509[] = {col_17038, Value(0.0)}; call(css11_17041, undefined, t30509, uint32_t(2)); })}; invoke(t30507, NM(226), SITE(19707), t30508, uint32_t(2)); }); });
(void)({ const Value t30510 = g_17042; set(c2_17040, NM(49), t30510, SITE(19708)); t30510; });
(void)({ const Value t30511 = c2_17040; ({ const Value t30512[] = {Value((num(x_17035) - r_17037)), Value((y_17036 - r_17037)), Value((r_17037 * 2.0)), Value((r_17037 * 2.0))}; invoke(t30511, NM(235), SITE(19709), t30512, uint32_t(4)); }); });
return undefined;
}
// sideStreets 50764
Value f1899(Value za_17605, Value zb_17606, Value Ha_17607, Value Hb_17608, Box* near11_17254, Value box10_17119, Box* right_17149, Box* c2_17118, Box* tone3_17211, Box* line8_17207, Box* L2_17171, Box* airy2_17209, Box* PX_17150, Box* PY_17151, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144, Box* frost_17201, Box* snowy7_17200, Box* white2_17165, Box* ground4_17204, Value st4_17121, Box* here3_17142) { Globals& G = *now_; 
for (Walk t32488(near11_17254->v); t32488.next();) { Value i_17609 = t32488.now();
{
if (!equal(get(i_17609, NM(9), SITE(21115)), TX(182))) {
continue;
}
Value p_17610 = f1897(get(i_17609, NM(81), SITE(21116)), za_17605, zb_17606, Ha_17607, Hb_17608, PX_17150, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144);
if (((({ double t32490 = ({ Value t32489 = element(element(p_17610, 1.0), 0.0); Jmax(num(t32489), num(element(element(p_17610, 2.0), 0.0))); }); less(Value(t32490), get(box10_17119, NM(0), SITE(21117)), 0); }) || less(Value(({ Value t32491 = element(element(p_17610, 0.0), 0.0); Jmin(num(t32491), num(element(element(p_17610, 3.0), 0.0))); })), right_17149->v, 1)) || ({ Value t32492 = element(element(p_17610, 2.0), 1.0); less(t32492, element(element(p_17610, 1.0), 1.0), 0); }))) {
continue;
}
(void)({ const Value t32493 = c2_17118->v; invoke(t32493, NM(132), SITE(21118), nullptr, uint32_t(0)); });
(void)({ const Value t32494 = c2_17118->v; ({ Arr* t32495 = array(1); spread(t32495, element(p_17610, 0.0)); const Value t32495r = invoke(t32494, NM(139), SITE(21119), t32495->a, uint32_t(t32495->n)); keep(t32495); t32495r; }); });
{ double e_17611 = 1.0;
for (; (e_17611 < 4.0); (e_17611 = (e_17611 + 1.0))) {
(void)({ const Value t32497 = c2_17118->v; ({ Arr* t32498 = array(1); spread(t32498, element(p_17610, e_17611)); const Value t32498r = invoke(t32497, NM(138), SITE(21120), t32498->a, uint32_t(t32498->n)); keep(t32498); t32498r; }); });
} }
(void)({ const Value t32499 = c2_17118->v; invoke(t32499, NM(137), SITE(21121), nullptr, uint32_t(0)); });
if (less(za_17605, Value(60.5), 1)) {
{
Value g_17612 = ({ const Value t32500 = c2_17118->v; ({ const Value t32501[] = {Value(0.0), Value(({ Value t32502 = element(element(p_17610, 0.0), 1.0); Jmin(num(t32502), num(element(element(p_17610, 1.0), 1.0))); })), Value(0.0), Value(({ Value t32503 = element(element(p_17610, 2.0), 1.0); Jmax(num(t32503), num(element(element(p_17610, 3.0), 1.0))); }))}; invoke(t32500, NM(225), SITE(21122), t32501, uint32_t(4)); }); });
(void)({ const Value t32504 = g_17612; ({ const Value t32505[] = {Value(0.0), ({ const Value t32506[] = {f2114(za_17605, f1896(frost_17201, L2_17171, snowy7_17200, white2_17165), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142)}; call(G.css_1312, undefined, t32506, uint32_t(1)); })}; invoke(t32504, NM(226), SITE(21123), t32505, uint32_t(2)); }); });
(void)({ const Value t32507 = g_17612; ({ const Value t32508[] = {Value(1.0), ({ const Value t32509[] = {(less(zb_17606, Value(60.0), 1) ? f2114(zb_17606, f1896(frost_17201, L2_17171, snowy7_17200, white2_17165), ground4_17204, L2_17171, airy2_17209, st4_17121, here3_17142) : f1896(frost_17201, L2_17171, snowy7_17200, white2_17165))}; call(G.css_1312, undefined, t32509, uint32_t(1)); })}; invoke(t32507, NM(226), SITE(21124), t32508, uint32_t(2)); }); });
(void)({ const Value t32510 = g_17612; set(c2_17118->v, NM(49), t32510, SITE(21125)); t32510; });
}
} else {
(void)({ Value t32513 = c2_17118->v; ({ const Value t32512 = ({ const Value t32511[] = {f1896(frost_17201, L2_17171, snowy7_17200, white2_17165)}; call(G.css_1312, undefined, t32511, uint32_t(1)); }); set(t32513, NM(49), t32512, SITE(21126)); t32512; }); });
}
(void)({ const Value t32514[] = {Value(function(w1900, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17118), 0)}, 2))}; call(G.plain_308, undefined, t32514, uint32_t(1)); });
(void)({ const Value t32515 = c2_17118->v; invoke(t32515, NM(132), SITE(21127), nullptr, uint32_t(0)); });
(void)({ const Value t32516 = c2_17118->v; ({ Arr* t32517 = array(1); spread(t32517, element(p_17610, 0.0)); const Value t32517r = invoke(t32516, NM(139), SITE(21128), t32517->a, uint32_t(t32517->n)); keep(t32517); t32517r; }); });
(void)({ const Value t32518 = c2_17118->v; ({ Arr* t32519 = array(1); spread(t32519, element(p_17610, 3.0)); const Value t32519r = invoke(t32518, NM(138), SITE(21129), t32519->a, uint32_t(t32519->n)); keep(t32519); t32519r; }); });
(void)({ const Value t32520 = c2_17118->v; ({ Arr* t32521 = array(1); spread(t32521, element(p_17610, 1.0)); const Value t32521r = invoke(t32520, NM(139), SITE(21130), t32521->a, uint32_t(t32521->n)); keep(t32521); t32521r; }); });
(void)({ const Value t32522 = c2_17118->v; ({ Arr* t32523 = array(1); spread(t32523, element(p_17610, 2.0)); const Value t32523r = invoke(t32522, NM(138), SITE(21131), t32523->a, uint32_t(t32523->n)); keep(t32523); t32523r; }); });
(void)({ Value t32527 = c2_17118->v; ({ const Value t32526 = ({ const Value t32524[] = {({ const Value t32525[] = {line8_17207->v, get(L2_17171->v, NM(62), SITE(21132)), Value(0.3)}; call(G.mixc_1313, undefined, t32525, uint32_t(3)); }), Value((0.6 * (1.0 - (0.6 * f2112(za_17605, st4_17121, here3_17142)))))}; call(G.css_1312, undefined, t32524, uint32_t(2)); }); set(t32527, NM(131), t32526, SITE(21133)); t32526; }); });
(void)({ const double t32528 = 1.0; set(c2_17118->v, NM(135), Value(t32528), SITE(21134)); t32528; });
(void)({ const Value t32529 = c2_17118->v; invoke(t32529, NM(136), SITE(21135), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// zf 52616
Value f2021(Value X_18538, Value world_17120) { Globals& G = *now_; 
Value q2_18539 = ({ const Value t35215 = world_17120; ({ const Value t35216[] = {X_18538}; invoke(t35215, NM(87), SITE(22672), t35216, uint32_t(1)); }); });
return ({ Value t35219 = ({ const Value t35217[] = {q2_18539}; call(G.farOf_43, undefined, t35217, uint32_t(1)); }); add(t35219, ({ const Value t35218[] = {q2_18539, Value((-1.0))}; call(G.railOff_797, undefined, t35218, uint32_t(2)); })); });
}
Value w2021(const Call& c) { (void)c; const Value world_17120 = c.fn->held_()[0]; return Value(f2021(c[0], world_17120)); }
// track3 52660
Value f2027(Value q2_18572, Value world_17120, Box* land_17136, Box* PX_17150, Box* PY_17151, Box* L2_17171, Box* ground4_17204, Box* c2_17118, Box* frost_17201, Box* carX_17145, Box* s2_17141, Box* f3_17139, Box* dz_17131, Box* yh_17147, Box* H0_17144, Box* snowy7_17200, Box* white2_17165) { Globals& G = *now_; 
double z0_18573 = (num(f2137(get(q2_18572, NM(81), SITE(22699)), world_17120)) - 0.02); Value z1_18574 = add(get(q2_18572, NM(74), SITE(22700)), Value(1.5));
Value col_18576 = ({ const Value t35280[] = {({ const Value t35281 = L2_17171->v; ({ const Value t35282[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t35281, NM(229), SITE(22701), t35282, uint32_t(1)); }); }), ground4_17204->v, Value(0.45)}; call(G.mixc_1313, undefined, t35280, uint32_t(3)); });
(void)f2029((-1.0), (-0.32), 0.85, c2_17118, z0_18573, z1_18574, frost_17201, col_18576, q2_18572, world_17120, land_17136, PX_17150, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144, snowy7_17200, white2_17165);
(void)f2029(0.32, 1.0, 0.85, c2_17118, z0_18573, z1_18574, frost_17201, col_18576, q2_18572, world_17120, land_17136, PX_17150, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144, snowy7_17200, white2_17165);
(void)f2029((-0.32), 0.32, 0.4, c2_17118, z0_18573, z1_18574, frost_17201, col_18576, q2_18572, world_17120, land_17136, PX_17150, PY_17151, carX_17145, s2_17141, f3_17139, dz_17131, yh_17147, H0_17144, snowy7_17200, white2_17165);
return undefined;
}
// function 53086
Value w2061(const Call& c) { (void)c;   Box* PX_17150 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_17151 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_17145 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_17141 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17139 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17131 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_17147 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_17144 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_18815 = c[0]; 
return listed({({ Value t36020 = element(q2_18815, 0.0); f2094(t36020, element(q2_18815, 2.0), carX_17145, s2_17141, f3_17139, dz_17131); }), Value((({ Value t36021 = element(q2_18815, 1.0); f2095(t36021, element(q2_18815, 2.0), yh_17147, H0_17144, f3_17139, dz_17131); }) + 0.6))});
}
// function 53605
Value w2201(const Call& c) { (void)c;   const double y_19511 = num(c.fn->held_()[0]); const double up6_19520 = num(c.fn->held_()[1]); const Value a2_19542 = c.fn->held_()[2];  Value b_19543 = c[0]; 
return add(Value((y_19511 + (up6_19520 * num(a2_19542)))), b_19543);
}
// function 58158
Value w2298(const Call& c) { (void)c;   const double X_20178 = num(c.fn->held_()[0]);  Value q3_20184 = c[0]; 
return Value(((equal(get(q3_20184, NM(9), SITE(24782)), TX(97)) && less(Value(X_20178), add(get(q3_20184, NM(81), SITE(24783)), Value(130.0)), 1)) && (X_20178 < (num(get(q3_20184, NM(82), SITE(24784))) - 150.0))));
}
// r 63733
Value f2425(Value n3_21095, Value sd_21067, Value zr_21064, Box* g_21086) { Globals& G = *now_; 
return ({ const Value t40551[] = {sd_21067, ({ Value t40552 = add(Value(1920.0), n3_21095); add(t40552, Value(Jmod(num(zr_21064), 97.0))); }), g_21086->v}; call(G.hash_29, undefined, t40551, uint32_t(3)); });
}
Value w2425(const Call& c) { (void)c; const Value sd_21067 = c.fn->held_()[0]; const Value zr_21064 = c.fn->held_()[1]; Box* g_21086 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2425(c[0], sd_21067, zr_21064, g_21086)); }
// tank 64505
Value f2452(Value K_21213, Value P14_21214, Value mat5_21215, double x_21216, double up6_21217) { Globals& G = *now_; if (missing(up6_21217)) up6_21217 = 1.6; 
(void)({ const Value t40822 = P14_21214; ({ const Value t40823[] = {listed({listed({listed({Value((x_21216 - 0.7)), Value(0.0)}), listed({Value((x_21216 - 0.6)), Value(up6_21217)})}), listed({listed({Value((x_21216 + 0.7)), Value(0.0)}), listed({Value((x_21216 + 0.6)), Value(up6_21217)})}), listed({listed({Value((x_21216 - 0.7)), Value(0.1)}), listed({Value((x_21216 + 0.6)), Value(up6_21217)})})}), ({ const Value t40824[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_21215, undefined, t40824, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P14_21214, NM(191), SITE(26141))))))}; invoke(t40822, NM(205), SITE(26142), t40823, uint32_t(3)); }); });
(void)({ const Value t40825 = P14_21214; ({ const Value t40826[] = {listed({listed({Value((x_21216 - 0.8)), Value(up6_21217)}), listed({Value((x_21216 - 0.8)), Value((up6_21217 + 1.5))}), listed({Value((x_21216 - 0.5)), Value((up6_21217 + 1.8))}), listed({Value((x_21216 + 0.5)), Value((up6_21217 + 1.8))}), listed({Value((x_21216 + 0.8)), Value((up6_21217 + 1.5))}), listed({Value((x_21216 + 0.8)), Value(up6_21217)})}), ({ const Value t40827[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_21215, undefined, t40827, uint32_t(1)); })}; invoke(t40825, NM(203), SITE(26143), t40826, uint32_t(2)); }); });
if (truthy(({ const Value t40828[] = {P14_21214}; call(G.all2_1831, undefined, t40828, uint32_t(1)); }))) {
(void)({ const Value t40829 = P14_21214; ({ const Value t40830[] = {listed({listed({listed({Value((x_21216 - 0.8)), Value((up6_21217 + 0.5))}), listed({Value((x_21216 + 0.8)), Value((up6_21217 + 0.5))})}), listed({listed({Value((x_21216 - 0.8)), Value((up6_21217 + 1.0))}), listed({Value((x_21216 + 0.8)), Value((up6_21217 + 1.0))})})}), ({ const Value t40831 = K_21213; ({ const Value t40832[] = {G.BLACK8_1826, Value(0.2)}; invoke(t40831, NM(188), SITE(26144), t40832, uint32_t(2)); }); }), Value(0.7)}; invoke(t40829, NM(205), SITE(26145), t40830, uint32_t(3)); }); });
}
return undefined;
}
// function 65306
Value w2472(const Call& c) { (void)c;   const Value T4_21378 = c.fn->held_()[0];  Value o_21385 = c[0]; 
return ({ const Value t41156 = T4_21378; ({ const Value t41157[] = {o_21385}; invoke(t41156, NM(134), SITE(26349), t41157, uint32_t(1)); }); });
}
// function 65307
Value w2473(const Call& c) { (void)c;   const Value z_21376 = c.fn->held_()[0]; const Value K_21374 = c.fn->held_()[1];  Value X12_21386 = c[0]; 
return (less(z_21376, Value(52.0), 1) ? ({ const Value t41158 = get(K_21374, NM(62), SITE(26350)); ({ const Value t41159[] = {X12_21386, z_21376}; invoke(t41158, NM(6), SITE(26351), t41159, uint32_t(2)); }); }) : ({ const Value t41160 = get(K_21374, NM(90), SITE(26352)); ({ const Value t41161[] = {X12_21386}; invoke(t41160, NM(338), SITE(26353), t41161, uint32_t(1)); }); }));
}
// function 67601
Value w2557(const Call& c) { (void)c;   const Value c2_21960 = c.fn->held_()[0];   
return ({ const Value t42410 = c2_21960; invoke(t42410, NM(134), SITE(27159), nullptr, uint32_t(0)); });
}
// function 67910
Value w2588(const Call& c) { (void)c;   const double m3_22232 = num(c.fn->held_()[0]);  Value q2_22258 = c[0]; 
return Value(({ Value t42973 = element(q2_22258, 1.0); (num(t42973) - (num(element(q2_22258, 2.0)) * m3_22232)); }));
}
// r 67936
Value f2592(double n3_22279, Value sd_22231, Value q2_22273, Box* e_22274) { Globals& G = *now_; 
return ({ const Value t42977[] = {sd_22231, Value((1944.0 + n3_22279)), element(q2_22273, 3.0), e_22274->v}; call(G.hash_29, undefined, t42977, uint32_t(4)); });
}
// top2 70450
double f2676(Value X_23091, Value PY_23069, Value world_23067, double z_23073, double m3_23074) { Globals& G = *now_; 
return ({ Value t44868 = ({ const Value t44865[] = {({ const Value t44866 = world_23067; ({ const Value t44867[] = {X_23091}; invoke(t44866, NM(338), SITE(28549), t44867, uint32_t(1)); }); }), Value(z_23073)}; call(PY_23069, undefined, t44865, uint32_t(2)); }); (num(t44868) - (G.DECK_2008 * m3_23074)); });
}
// capehouse 71854
Value f2702(Value K_23313, Value P14_23314, Value mat5_23315, Value r_23316, double w_23317, double kind3_23318) { Globals& G = *now_; 
Value white2_23319 = ({ const Value t45137[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; call(mat5_23315, undefined, t45137, uint32_t(1)); }); Value th_23320 = ({ const Value t45138[] = {listed({Value(116.0), Value(100.0), Value(80.0)})}; call(mat5_23315, undefined, t45138, uint32_t(1)); }); Value sh2_23321 = ({ const Value t45139[] = {listed({Value(72.0), Value(106.0), Value(88.0)})}; call(mat5_23315, undefined, t45139, uint32_t(1)); }); bool big3_23322 = less(get(P14_23314, NM(191), SITE(28743)), Value(3.0), 1);
(void)({ const Value t45140 = P14_23314; ({ const Value t45141[] = {Value(((-w_23317) / 2.0)), Value(0.0), Value(w_23317), Value(3.2), white2_23319}; invoke(t45140, NM(204), SITE(28744), t45141, uint32_t(5)); }); });
(void)({ const Value t45142 = P14_23314; ({ const Value t45143[] = {listed({listed({Value((((-w_23317) / 2.0) - 0.4)), Value(3.0)}), listed({Value((((-w_23317) / 2.0) + 0.6)), Value(6.6)}), listed({Value(((w_23317 / 2.0) - 0.6)), Value(6.6)}), listed({Value(((w_23317 / 2.0) + 0.4)), Value(3.0)})}), th_23320}; invoke(t45142, NM(203), SITE(28745), t45143, uint32_t(2)); }); });
Value G14_23323 = ((kind3_23318 == 1.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(4.0)}), listed({Value((-2.1)), Value(4.1)}), listed({Value((-2.1)), Value(5.3)}), listed({Value((-1.3)), Value(5.4)}), listed({Value((-1.3)), Value(6.6)}), listed({Value((-0.6)), Value(6.8)}), listed({Value((-0.5)), Value(7.5)}), listed({Value(0.5), Value(7.5)}), listed({Value(0.6), Value(6.8)}), listed({Value(1.3), Value(6.6)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.1), Value(5.3)}), listed({Value(2.1), Value(4.1)}), listed({Value(2.7), Value(4.0)}), listed({Value(2.7), Value(0.0)})}) : ((kind3_23318 == 2.0) ? listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.0)), Value(4.9)}), listed({Value((-1.3)), Value(5.6)}), listed({Value((-1.3)), Value(6.3)}), listed({Value(0.0), Value(7.7)}), listed({Value(1.3), Value(6.3)}), listed({Value(1.3), Value(5.6)}), listed({Value(2.0), Value(4.9)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})}) : listed({listed({Value((-2.7)), Value(0.0)}), listed({Value((-2.7)), Value(3.9)}), listed({Value((-2.9)), Value(4.4)}), listed({Value((-2.2)), Value(4.8)}), listed({Value((-2.0)), Value(5.5)}), listed({Value((-1.4)), Value(5.9)}), listed({Value((-1.3)), Value(6.7)}), listed({Value((-0.8)), Value(7.3)}), listed({Value(0.0), Value(7.5)}), listed({Value(0.8), Value(7.3)}), listed({Value(1.3), Value(6.7)}), listed({Value(1.4), Value(5.9)}), listed({Value(2.0), Value(5.5)}), listed({Value(2.2), Value(4.8)}), listed({Value(2.9), Value(4.4)}), listed({Value(2.7), Value(3.9)}), listed({Value(2.7), Value(0.0)})})));
for (Walk t45144(listed({Value((-1.0)), Value(1.0)})); t45144.next();) { Value d_23325 = t45144.now();
(void)({ const Value t45145 = P14_23314; ({ const Value t45146[] = {listed({listed({Value(((num(d_23325) * w_23317) / 2.0)), Value(0.0)}), listed({Value(((num(d_23325) * w_23317) / 2.0)), Value(3.2)}), listed({Value((num(d_23325) * ((w_23317 / 2.0) - 0.2))), Value(5.0)}), listed({Value((num(d_23325) * ((w_23317 / 2.0) - 0.8))), Value(7.0)}), listed({Value((num(d_23325) * ((w_23317 / 2.0) - 1.3))), Value(6.8)}), listed({Value((num(d_23325) * ((w_23317 / 2.0) - 1.2))), Value(3.0)})}), white2_23319}; invoke(t45145, NM(203), SITE(28746), t45146, uint32_t(2)); }); });
}
(void)({ const Value t45147 = P14_23314; ({ const Value t45148[] = {G14_23323, white2_23319}; invoke(t45147, NM(203), SITE(28747), t45148, uint32_t(2)); }); });
(void)({ const Value t45149 = P14_23314; ({ const Value t45150[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.3), ({ const Value t45151[] = {listed({Value(92.0), Value(68.0), Value(52.0)})}; call(mat5_23315, undefined, t45151, uint32_t(1)); })}; invoke(t45149, NM(204), SITE(28748), t45150, uint32_t(5)); }); });
(void)({ const Value t45152 = P14_23314; ({ const Value t45153[] = {Value((-0.5)), Value(4.5), Value(1.0), Value(1.1), ({ const Value t45154[] = {K_23313, ({ const Value t45155[] = {Value(40.0)}; call(r_23316, undefined, t45155, uint32_t(1)); })}; call(G.pane3_1915, undefined, t45154, uint32_t(2)); })}; invoke(t45152, NM(204), SITE(28749), t45153, uint32_t(5)); }); });
double nw_23324 = std::floor((((w_23317 / 2.0) - 3.4) / 2.4));
for (Walk t45156(listed({Value((-1.0)), Value(1.0)})); t45156.next();) { Value d_23326 = t45156.now();
{ double e_23327 = 0.0;
for (; (e_23327 < nw_23324); (e_23327 = (e_23327 + 1.0))) {
{
double x_23328 = (num(d_23326) * (4.0 + (e_23327 * 2.4)));
(void)({ const Value t45158 = P14_23314; ({ const Value t45159[] = {Value((x_23328 - 0.5)), Value(1.0), Value(1.0), Value(1.5), ({ const Value t45160[] = {K_23313, ({ const Value t45161[] = {Value(({ double t45162 = (41.0 + e_23327); (t45162 + (less(d_23326, Value(0.0), 1) ? 5.0 : 0.0)); }))}; call(r_23316, undefined, t45161, uint32_t(1)); })}; call(G.pane3_1915, undefined, t45160, uint32_t(2)); })}; invoke(t45158, NM(204), SITE(28750), t45159, uint32_t(5)); }); });
if (big3_23322) {
{
(void)({ const Value t45163 = P14_23314; ({ const Value t45164[] = {Value((x_23328 - 0.95)), Value(1.0), Value(0.45), Value(1.5), sh2_23321}; invoke(t45163, NM(204), SITE(28751), t45164, uint32_t(5)); }); });
(void)({ const Value t45165 = P14_23314; ({ const Value t45166[] = {Value((x_23328 + 0.5)), Value(1.0), Value(0.45), Value(1.5), sh2_23321}; invoke(t45165, NM(204), SITE(28752), t45166, uint32_t(5)); }); });
(void)({ const Value t45167 = P14_23314; ({ const Value t45168[] = {listed({listed({listed({Value(x_23328), Value(1.0)}), listed({Value(x_23328), Value(2.5)})}), listed({listed({Value((x_23328 - 0.5)), Value(1.75)}), listed({Value((x_23328 + 0.5)), Value(1.75)})})}), white2_23319, Value(0.7)}; invoke(t45167, NM(205), SITE(28753), t45168, uint32_t(3)); }); });
}
}
}
} }
}
(void)({ const Value t45169 = P14_23314; ({ const Value t45170[] = {Value((((-w_23317) / 2.0) - 0.8)), Value(0.0), Value((w_23317 + 1.6)), Value(0.3), ({ const Value t45171[] = {listed({Value(170.0), Value(156.0), Value(136.0)})}; call(mat5_23315, undefined, t45171, uint32_t(1)); })}; invoke(t45169, NM(204), SITE(28754), t45170, uint32_t(5)); }); });
return undefined;
}
// r 76130
Value f2754(double e_23800, Value world_23786, Value n3_23773, Box* i_23793) { Globals& G = *now_; 
return ({ const Value t46229[] = {get(world_23786, NM(72), SITE(29346)), Value(((1700.0 + e_23800) + (num(n3_23773) * 11.0))), i_23793->v}; call(G.hash_29, undefined, t46229, uint32_t(3)); });
}
// function 77824
Value w2778(const Call& c) { (void)c;   const double X_24010 = num(c.fn->held_()[0]); const double G14_24004 = num(c.fn->held_()[1]); const Value wide4_24001 = c.fn->held_()[2];  Value q2_24015 = c[0]; 
return Value(((equal(get(q2_24015, NM(9), SITE(29608)), TX(159)) && less(get(q2_24015, NM(74), SITE(29609)), Value(90.0), 0)) && ({ double t46592 = std::fabs(((X_24010 + (G14_24004 / 2.0)) - num(get(q2_24015, NM(81), SITE(29610))))); less(Value(t46592), add(({ const Value t46591 = element(wide4_24001, get(q2_24015, NM(140), SITE(29611))); truthy(t46591) ? t46591 : Value(12.0); }), Value((G14_24004 * 0.4))), 0); })));
}
// shell 84774
Value f3048(Value K_26002, Value Q_26003, Value pass2_26004) { Globals& G = *now_; 
const Value t51463 = Q_26003; needObject(t51463); Value d_26005 = get(t51463, NM(755), SITE(32462)); const Value t51464 = K_26002; needObject(t51464); Value c2_26006 = get(t51464, NM(99), SITE(32463)); Value css11_26007 = get(t51464, NM(188), SITE(32464)); Value mixc12_26008 = get(t51464, NM(189), SITE(32465)); Value L2_26009 = get(t51464, NM(190), SITE(32466)); Value f3_26010 = get(t51464, NM(154), SITE(32467)); Value dz_26011 = get(t51464, NM(249), SITE(32468)); Value G14_26012 = ({ const Value t51465 = Q_26003; ({ const Value t51466[] = {get(d_26005, NM(1027), SITE(32469))}; invoke(t51465, NM(336), SITE(32470), t51466, uint32_t(1)); }); }); double Zc_26013 = (-num(dz_26011)); Value day17_26014 = get(L2_26009, NM(223), SITE(32471)); Value lines2_26015 = listed({construct(global(NM(369), SITE(32472)), nullptr, uint32_t(0)), construct(global(NM(369), SITE(32473)), nullptr, uint32_t(0))}); Value P14_26016 = ({ const Value t51467[] = {({ const Value t51469 = ({ Obj* t51468 = object(1); copyInto(t51468, Value(object())); Value{t51468}; }); !truthy(t51469) ? t51469 : get(K_26002, NM(90), SITE(32474)); }), add(TX(476), Value(Jround(num(get(d_26005, NM(81), SITE(32475)))))), Value(function(w3049, "", 0, {d_26005}, 2))}; call(G.remember_2420, undefined, t51467, uint32_t(3)); });
double out7_26017 = Jmax(0.0, ({ double t51472 = ({ double t51471 = ({ Value t51470 = get(K_26002, NM(81), SITE(32476)); (num(t51470) - num(get(d_26005, NM(1027), SITE(32477)))); }); Jhypot(t51471, (Zc_26013 - num(get(d_26005, NM(1584), SITE(32478))))); }); (t51472 - num(get(d_26005, NM(65), SITE(32479)))); })); double near11_26021 = (6.0 - num(dz_26011));
if ((equal(pass2_26004, TX(643)) && less(get(L2_26009, NM(179), SITE(32480)), Value(0.02), 1))) {
{
Value x_26040 = ({ const Value t51473 = K_26002; ({ const Value t51474[] = {get(d_26005, NM(1027), SITE(32481)), get(d_26005, NM(1584), SITE(32482))}; invoke(t51473, NM(260), SITE(32483), t51474, uint32_t(2)); }); }); Value y_26041 = ({ const Value t51475 = K_26002; ({ const Value t51476[] = {G14_26012, get(d_26005, NM(1584), SITE(32484))}; invoke(t51475, NM(261), SITE(32485), t51476, uint32_t(2)); }); }); double R3_26042 = ({ double t51478 = (num(get(d_26005, NM(65), SITE(32486))) * num(f3_26010)); (t51478 / num(({ Value t51477 = add(get(d_26005, NM(1584), SITE(32487)), dz_26011); add(t51477, Value((num(get(d_26005, NM(65), SITE(32488))) * 0.4))); }))); });
(void)({ const Value t51479[] = {K_26002, x_26040, y_26041, Value((R3_26042 * 1.25)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value(({ double t51481 = (0.3 * num(get(L2_26009, NM(179), SITE(32489)))); (t51481 * num(({ const Value t51480[] = {Value(out7_26017), Value(0.0), Value(260.0)}; call(G.ease_28, undefined, t51480, uint32_t(3)); }))); }))}; call(G.glow2_1917, undefined, t51479, uint32_t(6)); });
}
}

{ double i_26044 = 0.0;
for (; ({ double t51483 = i_26044; (t51483 < G.NU_2454); }); (i_26044 = (i_26044 + 1.0))) {
{ double j_26045 = 0.0;
for (; ({ double t51485 = j_26045; (t51485 < G.NV2_2455); }); (j_26045 = (j_26045 + 1.0))) {
{
Value a2_26046 = ({ Value t51486 = element(P14_26016, i_26044); element(t51486, j_26045); }); Value b_26047 = ({ Value t51487 = element(P14_26016, (i_26044 + 1.0)); element(t51487, j_26045); }); Value e_26048 = ({ Value t51488 = element(P14_26016, (i_26044 + 1.0)); element(t51488, (j_26045 + 1.0)); }); Value g_26049 = ({ Value t51489 = element(P14_26016, i_26044); element(t51489, (j_26045 + 1.0)); }); Value mid6_26050 = listed({Value((num(({ Value t51490 = element(a2_26046, 0.0); add(t51490, element(e_26048, 0.0)); })) / 2.0)), Value((num(({ Value t51491 = element(a2_26046, 1.0); add(t51491, element(e_26048, 1.0)); })) / 2.0)), Value((num(({ Value t51492 = element(a2_26046, 2.0); add(t51492, element(e_26048, 2.0)); })) / 2.0)), Value((num(({ Value t51493 = element(a2_26046, 3.0); add(t51493, element(e_26048, 3.0)); })) / 2.0)), Value((num(({ Value t51494 = element(a2_26046, 4.0); add(t51494, element(e_26048, 4.0)); })) / 2.0)), Value((num(({ Value t51495 = element(a2_26046, 5.0); add(t51495, element(e_26048, 5.0)); })) / 2.0))});
if ((f3055(mid6_26050, pass2_26004, K_26002, Zc_26013, G14_26012) && ({ double t51499 = ({ Value t51496 = element(a2_26046, 1.0); Value t51497 = element(b_26047, 1.0); Value t51498 = element(e_26048, 1.0); Jmin(Jmin(Jmin(num(t51496), num(t51497)), num(t51498)), num(element(g_26049, 1.0))); }); (t51499 > (12.0 - num(dz_26011))); }))) {
{
Value r_26051 = ({ const Value t51500[] = {get(d_26005, NM(72), SITE(32490)), Value(i_26044), Value(j_26045)}; call(G.hash_29, undefined, t51500, uint32_t(3)); }); Value far6_26052 = ({ const Value t51501[] = {Value(({ Value t51502 = element(a2_26046, 1.0); Jmin(num(t51502), num(element(b_26047, 1.0))); })), Value(12.0), Value(60.0)}; call(G.ease_28, undefined, t51501, uint32_t(3)); }); double al_26053 = (equal(pass2_26004, TX(643)) ? ({ double t51506 = ({ double t51505 = ({ double t51504 = (0.05 + (0.07 * num(r_26051))); (t51504 * Jpow((1.0 - ({ double t51503 = j_26045; (t51503 / G.NV2_2455); })), 1.2)); }); (t51505 * (0.35 + (0.65 * num(day17_26014)))); }); (t51506 + ((0.03 * num(get(L2_26009, NM(179), SITE(32491)))) * num(r_26051))); }) : ({ double t51508 = ({ double t51507 = (0.045 + (0.1 * Jpow(num(r_26051), 2.0))); (t51507 * (0.5 + (0.5 * num(day17_26014)))); }); (t51508 + ((0.05 * num(get(L2_26009, NM(179), SITE(32492)))) * num(r_26051))); }));
double x02_26054 = ({ Value t51509 = f3051(a2_26046, K_26002); Value t51510 = f3051(b_26047, K_26002); Value t51511 = f3051(e_26048, K_26002); Jmin(Jmin(Jmin(num(t51509), num(t51510)), num(t51511)), num(f3051(g_26049, K_26002))); }); double x12_26055 = ({ Value t51512 = f3051(a2_26046, K_26002); Value t51513 = f3051(b_26047, K_26002); Value t51514 = f3051(e_26048, K_26002); Jmax(Jmax(Jmax(num(t51512), num(t51513)), num(t51514)), num(f3051(g_26049, K_26002))); });
if ((less(Value(x12_26055), get(get(K_26002, NM(204), SITE(32493)), NM(0), SITE(32494)), 1) && less(Value(x02_26054), get(K_26002, NM(264), SITE(32495)), 0))) {
{
(void)({ const Value t51515 = c2_26006; invoke(t51515, NM(132), SITE(32496), nullptr, uint32_t(0)); });
(void)({ const Value t51516 = c2_26006; ({ const Value t51517[] = {f3051(a2_26046, K_26002), f3052(a2_26046, K_26002, G14_26012)}; invoke(t51516, NM(139), SITE(32497), t51517, uint32_t(2)); }); });
(void)({ const Value t51518 = c2_26006; ({ const Value t51519[] = {f3051(b_26047, K_26002), f3052(b_26047, K_26002, G14_26012)}; invoke(t51518, NM(138), SITE(32498), t51519, uint32_t(2)); }); });
(void)({ const Value t51520 = c2_26006; ({ const Value t51521[] = {f3051(e_26048, K_26002), f3052(e_26048, K_26002, G14_26012)}; invoke(t51520, NM(138), SITE(32499), t51521, uint32_t(2)); }); });
(void)({ const Value t51522 = c2_26006; ({ const Value t51523[] = {f3051(g_26049, K_26002), f3052(g_26049, K_26002, G14_26012)}; invoke(t51522, NM(138), SITE(32500), t51523, uint32_t(2)); }); });
(void)({ const Value t51524 = c2_26006; invoke(t51524, NM(137), SITE(32501), nullptr, uint32_t(0)); });
double sun_26056 = ((equal(pass2_26004, TX(645)) && less(get(L2_26009, NM(246), SITE(32506)), Value(0.1), 1)) ? ({ Value t51531 = ({ const Value t51525[] = {Value(((({ double t51530 = ({ double t51529 = ({ double t51527 = ({ Value t51526 = get(L2_26009, NM(77), SITE(32502)); (num(t51526) * num(element(mid6_26050, 3.0))); }); (t51527 * num(get(d_26005, NM(65), SITE(32503)))); }); (t51529 + ({ double t51528 = (0.3 * num(element(mid6_26050, 5.0))); (t51528 * num(get(d_26005, NM(401), SITE(32504)))); })); }); (t51530 + (0.35 * std::sin((i_26044 * 2.3)))); }) - 0.72) * 3.0))}; call(G.clamp_25, undefined, t51525, uint32_t(1)); }); (num(t51531) * num(get(L2_26009, NM(246), SITE(32505)))); }) : 0.0);
(void)({ const Value t51535 = ({ const Value t51532[] = {((sun_26056 > 0.02) ? ({ const Value t51533[] = {listed({Value(150.0), Value(190.0), Value(230.0)}), G.WHITE18_2411, Value(sun_26056)}; call(mixc12_26008, undefined, t51533, uint32_t(3)); }) : (equal(pass2_26004, TX(643)) ? listed({Value(128.0), Value(166.0), Value(214.0)}) : ({ const Value t51534[] = {listed({Value(160.0), Value(192.0), Value(224.0)}), listed({Value(255.0), Value(214.0), Value(160.0)}), Value((0.6 * num(get(L2_26009, NM(179), SITE(32507)))))}; call(mixc12_26008, undefined, t51534, uint32_t(3)); }))), Value(((al_26053 + (0.4 * sun_26056)) * num(far6_26052)))}; call(css11_26007, undefined, t51532, uint32_t(2)); }); set(c2_26006, NM(49), t51535, SITE(32508)); t51535; });
(void)({ const Value t51536 = c2_26006; invoke(t51536, NM(134), SITE(32509), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t51537(listed({listed({a2_26046, g_26049, Value(1.0)}), listed({a2_26046, b_26047, Value(0.0)})})); t51537.next();) { const Value t51538 = listOf(t51537.now()); Value p_26057 = element(t51538, 0.0); Value q2_26058 = element(t51538, 1.0); Value up__26059 = element(t51538, 2.0);
{
Value m3_26060 = ({ const Value t51539 = p_26057; ({ const Value t51540[] = {Value(function(w3056, "", 2, {q2_26058}, 2))}; invoke(t51539, NM(41), SITE(32510), t51540, uint32_t(1)); }); });
if (!f3055(m3_26060, pass2_26004, K_26002, Zc_26013, G14_26012)) {
continue;
}
Value l_26061 = f3053(p_26057, q2_26058, near11_26021);
if (!truthy(l_26061)) {
continue;
}
Value z_26062 = add(Value(Jmax(near11_26021, (num(({ Value t51541 = element(element(l_26061, 0.0), 1.0); add(t51541, element(element(l_26061, 1.0), 1.0)); })) / 2.0))), dz_26011); Value x02_26063 = f3051(element(l_26061, 0.0), K_26002); Value x12_26064 = f3051(element(l_26061, 1.0), K_26002);
if (((Jmax(num(x02_26063), num(x12_26064)) < (num(get(get(K_26002, NM(204), SITE(32511)), NM(0), SITE(32512))) - 20.0)) || less(Value(Jmin(num(x02_26063), num(x12_26064))), add(get(K_26002, NM(264), SITE(32513)), Value(20.0)), 1))) {
continue;
}
Value w_26065 = ({ const Value t51542[] = {Value((((truthy(({ const Value t51543 = up__26059; !truthy(t51543) ? t51543 : Value(!truthy(Jmod(i_26044, 4.0))); })) ? 2.4 : ((j_26045 == 0.0) ? 3.0 : 1.1)) * num(f3_26010)) / num(z_26062))), Value(0.7), Value(9.0)}; call(G.clamp_25, undefined, t51542, uint32_t(3)); }); double k_26066 = Jround((num(w_26065) * 2.0)); Value S37_26067 = element(lines2_26015, (truthy(({ const Value t51544 = up__26059; !truthy(t51544) ? t51544 : Value(!truthy(Jmod(i_26044, 4.0))); })) ? 1.0 : 0.0));
Value t_26068 = ({ const Value t51545 = S37_26067; ({ const Value t51546[] = {Value(k_26066)}; invoke(t51545, NM(147), SITE(32514), t51546, uint32_t(1)); }); });
if (!truthy(t_26068)) {
(void)({ const Value t51547 = S37_26067; ({ const Value t51548[] = {Value(k_26066), (t_26068 = Value(array()))}; invoke(t51547, NM(150), SITE(32515), t51548, uint32_t(2)); }); });
}
(void)({ const Value t51549 = t_26068; ({ const Value t51550[] = {x02_26063, f3052(element(l_26061, 0.0), K_26002, G14_26012), x12_26064, f3052(element(l_26061, 1.0), K_26002, G14_26012)}; invoke(t51549, NM(5), SITE(32516), t51550, uint32_t(4)); }); });
}
}
}
} }
} }
for (Walk t51551(({ const Value t51553 = lines2_26015; invoke(t51553, NM(3), SITE(32517), nullptr, uint32_t(0)); })); t51551.next();) { const Value t51552 = listOf(t51551.now()); Value n3_26071 = element(t51552, 0.0); Value S37_26072 = element(t51552, 1.0);
for (Walk t51554(S37_26072); t51554.next();) { const Value t51555 = listOf(t51554.now()); Value k_26073 = element(t51555, 0.0); Value l_26074 = element(t51555, 1.0);
{
(void)({ const Value t51556 = c2_26006; invoke(t51556, NM(132), SITE(32518), nullptr, uint32_t(0)); });
{ double i_26076 = 0.0;
for (; ({ double t51558 = i_26076; less(Value(t51558), lengthOf(l_26074, SITE(32519)), 0); }); (void)(i_26076 = (i_26076 + 4.0))) {
{
(void)({ const Value t51559 = c2_26006; ({ const Value t51560[] = {element(l_26074, i_26076), element(l_26074, (i_26076 + 1.0))}; invoke(t51559, NM(139), SITE(32520), t51560, uint32_t(2)); }); });
(void)({ const Value t51561 = c2_26006; ({ const Value t51562[] = {element(l_26074, (i_26076 + 2.0)), element(l_26074, (i_26076 + 3.0))}; invoke(t51561, NM(138), SITE(32521), t51562, uint32_t(2)); }); });
}
} }
Value col_26075 = ({ const Value t51563[] = {({ const Value t51564 = L2_26009; ({ const Value t51565[] = {listed({Value(206.0), Value(212.0), Value(214.0)})}; invoke(t51564, NM(229), SITE(32522), t51565, uint32_t(1)); }); }), get(L2_26009, NM(62), SITE(32523)), Value((equal(pass2_26004, TX(643)) ? 0.3 : 0.12))}; call(mixc12_26008, undefined, t51563, uint32_t(3)); });
(void)({ const Value t51566 = TX(70); set(c2_26006, NM(130), t51566, SITE(32524)); t51566; });
(void)({ const Value t51569 = ({ const Value t51567[] = {col_26075, Value(({ double t51568 = (equal(pass2_26004, TX(643)) ? 0.5 : 0.85); (t51568 * (truthy(n3_26071) ? 1.0 : 0.8)); }))}; call(css11_26007, undefined, t51567, uint32_t(2)); }); set(c2_26006, NM(131), t51569, SITE(32525)); t51569; });
(void)({ const double t51570 = (num(k_26073) / 2.0); set(c2_26006, NM(135), Value(t51570), SITE(32526)); t51570; });
(void)({ const Value t51571 = c2_26006; invoke(t51571, NM(136), SITE(32527), nullptr, uint32_t(0)); });
if (truthy(({ const Value t51573 = ({ const Value t51572 = n3_26071; !truthy(t51572) ? t51572 : Value(less(get(L2_26009, NM(179), SITE(32528)), Value(0.05), 1)); }); !truthy(t51573) ? t51573 : Value(!equal(pass2_26004, TX(659))); }))) {
{
(void)({ const Value t51575 = ({ const Value t51574[] = {listed({Value(255.0), Value(216.0), Value(160.0)}), Value((0.3 * num(get(L2_26009, NM(179), SITE(32529)))))}; call(css11_26007, undefined, t51574, uint32_t(2)); }); set(c2_26006, NM(131), t51575, SITE(32530)); t51575; });
(void)({ const double t51576 = Jmax(0.7, (num(k_26073) / 6.0)); set(c2_26006, NM(135), Value(t51576), SITE(32531)); t51576; });
(void)({ const Value t51577 = c2_26006; invoke(t51577, NM(136), SITE(32532), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t51578 = TX(647); set(c2_26006, NM(130), t51578, SITE(32533)); t51578; });
}
}
}
return undefined;
}
// shopfront2 89551
Value f3290(Value K_27889, Value P14_27890, Value a2_27891, double w_27892, double h4_27893, Value s2_27894, Value X_27895, Value o_27896) { Globals& G = *now_; if (missing(o_27896)) o_27896 = Value(object()); 
const Value t55362 = K_27889; needObject(t55362); Value L2_27897 = get(t55362, NM(190), SITE(34931)); Value k_27898 = ({ const Value t55364 = get(o_27896, NM(107), SITE(34932)); !t55364.none() ? t55364 : ({ const Value t55363[] = {s2_27894, Value(1.0)}; call(G.hash_29, undefined, t55363, uint32_t(2)); }); }); Value f3_27899 = ({ const Value t55365[] = {K_27889}; call(G.near6_1913, undefined, t55365, uint32_t(1)); }); bool big3_27900 = less(get(P14_27890, NM(191), SITE(34933)), Value(5.0), 1); Value t_27901 = ({ const Value t55366[] = {K_27889}; call(G.hourOf_2628, undefined, t55366, uint32_t(1)); }); bool open10_27902 = ((less(t_27901, Value((7.0 + (3.0 * num(({ const Value t55367[] = {s2_27894, Value(2.0)}; call(G.hash_29, undefined, t55367, uint32_t(2)); }))))), 1) && less(t_27901, Value((22.5 + (2.0 * num(({ const Value t55368[] = {s2_27894, Value(3.0)}; call(G.hash_29, undefined, t55368, uint32_t(2)); }))))), 0)) || less(t_27901, Value((1.4 * num(({ const Value t55369[] = {s2_27894, Value(4.0)}; call(G.hash_29, undefined, t55369, uint32_t(2)); })))), 0)); Value warm14_27903 = ({ const Value t55370 = K_27889; ({ const Value t55371[] = {({ const Value t55372 = K_27889; ({ const Value t55373[] = {({ const Value t55374 = L2_27897; ({ const Value t55375[] = {listed({Value(96.0), Value(90.0), Value(84.0)})}; invoke(t55374, NM(229), SITE(34934), t55375, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((open10_27902 ? ((0.86 * num(({ const Value t55376[] = {K_27889}; call(G.eve3_2639, undefined, t55376, uint32_t(1)); }))) + 0.1) : 0.06))}; invoke(t55372, NM(189), SITE(34935), t55373, uint32_t(3)); }); })}; invoke(t55370, NM(188), SITE(34936), t55371, uint32_t(1)); }); }); Value cool_27904 = ({ const Value t55377 = K_27889; ({ const Value t55378[] = {({ const Value t55379 = K_27889; ({ const Value t55380[] = {({ const Value t55381 = L2_27897; ({ const Value t55382[] = {listed({Value(126.0), Value(136.0), Value(142.0)})}; invoke(t55381, NM(229), SITE(34937), t55382, uint32_t(1)); }); }), listed({Value(240.0), Value(248.0), Value(255.0)}), Value((open10_27902 ? ((0.9 * num(({ const Value t55383[] = {K_27889}; call(G.eve3_2639, undefined, t55383, uint32_t(1)); }))) + 0.12) : 0.05))}; invoke(t55379, NM(189), SITE(34938), t55380, uint32_t(3)); }); })}; invoke(t55377, NM(188), SITE(34939), t55378, uint32_t(1)); }); }); Value q2_27905 = ({ Value t55385 = G.BAND_2626; element(t55385, double(i32((num(({ const Value t55384[] = {s2_27894, Value(5.0)}; call(G.hash_29, undefined, t55384, uint32_t(2)); })) * 8.0)) | i32(0.0))); });
if ((open10_27902 && less(({ const Value t55386[] = {K_27889}; call(G.eve3_2639, undefined, t55386, uint32_t(1)); }), Value(0.04), 1))) {
(void)({ const Value t55387[] = {K_27889, add(add(X_27895, a2_27891), Value((w_27892 / 2.0))), ({ Value t55388 = G.SHOPLIGHT_2714; element(t55388, (less(k_27898, Value(0.26), 0) ? 0.0 : (less(k_27898, Value(0.46), 0) ? 1.0 : (less(k_27898, Value(0.6), 0) ? 2.0 : (less(k_27898, Value(0.8), 0) ? 3.0 : 4.0))))); }), Value(0.8)}; call(G.shine2_2728, undefined, t55387, uint32_t(4)); });
}
if (!open10_27902) {
{
(void)({ const Value t55389 = P14_27890; ({ const Value t55390[] = {a2_27891, Value(0.0), Value(w_27892), Value((h4_27893 - 0.7)), ({ const Value t55391[] = {listed({Value(146.0), Value(148.0), Value(146.0)})}; call(f3_27899, undefined, t55391, uint32_t(1)); })}; invoke(t55389, NM(204), SITE(34940), t55390, uint32_t(5)); }); });
if (big3_27900) {
(void)({ const Value t55392 = P14_27890; ({ const Value t55393[] = {({ const Value t55394 = global(NM(126), SITE(34941)); ({ const Value t55395[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w3291, "", 2, {a2_27891, Value(w_27892)}, 2))}; invoke(t55394, NM(127), SITE(34942), t55395, uint32_t(2)); }); }), ({ const Value t55396[] = {K_27889, Value(0.18)}; call(G.shade7_2647, undefined, t55396, uint32_t(2)); }), Value(0.6)}; invoke(t55392, NM(205), SITE(34943), t55393, uint32_t(3)); }); });
}
(void)({ const Value t55397[] = {K_27889, P14_27890, a2_27891, Value((h4_27893 - 0.75)), Value(w_27892), Value(0.75), ({ const Value t55398[] = {get(G.WORD_2636, NM(826), SITE(34944)), s2_27894}; call(G.turnOf_2691, undefined, t55398, uint32_t(2)); }), q2_27905, made(SHAPE(509), {Value(0.1)})}; call(G.plate2_2645, undefined, t55397, uint32_t(9)); });
return undefined;
}
}
if (less(k_27898, Value(0.3), 0)) {
{
(void)({ const Value t55399 = P14_27890; ({ const Value t55400[] = {a2_27891, Value(0.0), Value(w_27892), Value(h4_27893), ({ const Value t55401[] = {listed({Value(96.0), Value(70.0), Value(52.0)})}; call(f3_27899, undefined, t55401, uint32_t(1)); })}; invoke(t55399, NM(204), SITE(34945), t55400, uint32_t(5)); }); });
(void)({ const Value t55402 = P14_27890; ({ const Value t55403[] = {add(a2_27891, Value(0.3)), Value(0.9), Value((w_27892 * 0.5)), Value(1.35), warm14_27903}; invoke(t55402, NM(204), SITE(34946), t55403, uint32_t(5)); }); });
(void)({ const Value t55404 = P14_27890; ({ const Value t55405[] = {add(a2_27891, Value((w_27892 * 0.6))), Value(0.0), Value((w_27892 * 0.32)), Value(2.15), warm14_27903}; invoke(t55404, NM(204), SITE(34947), t55405, uint32_t(5)); }); });
if (big3_27900) {
(void)({ const Value t55406 = P14_27890; ({ const Value t55407[] = {({ Arr* t55408 = array(1); spread(t55408, ({ const Value t55409 = global(NM(126), SITE(34948)); ({ const Value t55410[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w3292, "", 2, {a2_27891, Value(w_27892)}, 2))}; invoke(t55409, NM(127), SITE(34949), t55410, uint32_t(2)); }); })); Value{t55408}; }), ({ const Value t55411[] = {listed({Value(70.0), Value(50.0), Value(38.0)})}; call(f3_27899, undefined, t55411, uint32_t(1)); }), Value(0.8)}; invoke(t55406, NM(205), SITE(34950), t55407, uint32_t(3)); }); });
}
(void)({ const Value t55412[] = {K_27889, P14_27890, add(a2_27891, Value((w_27892 * 0.55))), Value(2.35), Value((w_27892 * 0.42)), Value(0.78), ({ Value t55413 = listed({listed({Value(156.0), Value(44.0), Value(40.0)}), listed({Value(40.0), Value(60.0), Value(104.0)}), listed({Value(44.0), Value(74.0), Value(60.0)})}); element(t55413, (truthy(double(i32(num(s2_27894)) & i32(1.0))) ? 0.0 : 1.0)); }), ({ const Value t55414[] = {listed({TX(2074), TX(2075), TX(2076), TX(2077), TX(2078), TX(2077)}), s2_27894}; call(G.turnOf_2691, undefined, t55414, uint32_t(2)); })}; call(G.noren_2653, undefined, t55412, uint32_t(8)); });
(void)({ const Value t55415[] = {K_27889, P14_27890, Value(function(w3293, "", 2, {a2_27891, Value(h4_27893), Value(w_27892), s2_27894}, 2))}; call(G.alive_1366, undefined, t55415, uint32_t(3)); });
(void)({ const Value t55416[] = {K_27889, P14_27890, Value(function(w3294, "", 2, {a2_27891, Value(w_27892), s2_27894}, 2))}; call(G.alive_1366, undefined, t55416, uint32_t(3)); });
if (less(({ const Value t55417[] = {s2_27894, Value(10.0)}; call(G.hash_29, undefined, t55417, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t55418 = P14_27890; ({ const Value t55419[] = {add(a2_27891, Value(0.4)), Value(0.0), Value(0.7), Value(0.85), ({ const Value t55420[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_27899, undefined, t55420, uint32_t(1)); })}; invoke(t55418, NM(204), SITE(34951), t55419, uint32_t(5)); }); });
}
}
} else {
if (less(k_27898, Value(0.46), 0)) {
{
(void)({ const Value t55421 = P14_27890; ({ const Value t55422[] = {a2_27891, Value(0.0), Value(w_27892), Value(h4_27893), cool_27904}; invoke(t55421, NM(204), SITE(34952), t55422, uint32_t(5)); }); });
{ double e_27914 = 0.0;
for (; (e_27914 < (w_27892 / 0.62)); (e_27914 = (e_27914 + 1.0))) {
{ double j_27915 = 0.0;
for (; (j_27915 < 3.0); (j_27915 = (j_27915 + 1.0))) {
(void)({ const Value t55425 = P14_27890; ({ const Value t55426[] = {({ Value t55427 = add(a2_27891, Value(0.1)); add(t55427, Value((e_27914 * 0.62))); }), Value((0.1 + (j_27915 * 0.58))), Value(0.5), Value(0.46), ({ const Value t55428[] = {({ Value t55430 = G.BAND_2626; element(t55430, double(i32((num(({ const Value t55429[] = {s2_27894, Value(e_27914), Value((j_27915 + 20.0))}; call(G.hash_29, undefined, t55429, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_27899, undefined, t55428, uint32_t(1)); }), Value(false)}; invoke(t55425, NM(204), SITE(34953), t55426, uint32_t(6)); }); });
} }
} }
(void)({ const Value t55431[] = {K_27889, P14_27890, a2_27891, Value((h4_27893 - 0.95)), Value(w_27892), Value(0.95), ({ const Value t55432[] = {listed({TX(2079), TX(2080), TX(2081), TX(2082), TX(2073), TX(2083)}), s2_27894}; call(G.turnOf_2691, undefined, t55432, uint32_t(2)); }), (less(({ const Value t55433[] = {s2_27894, Value(8.0)}; call(G.hash_29, undefined, t55433, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(236.0), Value(196.0), Value(40.0)}) : q2_27905), made(SHAPE(510), {Value(1.0), (less(({ const Value t55434[] = {s2_27894, Value(8.0)}; call(G.hash_29, undefined, t55434, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(190.0), Value(30.0), Value(34.0)}) : null)})}; call(G.plate2_2645, undefined, t55431, uint32_t(9)); });
}
} else {
if (less(k_27898, Value(0.53), 0)) {
{
(void)({ const Value t55435 = P14_27890; ({ const Value t55436[] = {a2_27891, Value(0.0), Value(w_27892), Value(h4_27893), ({ const Value t55437 = K_27889; ({ const Value t55438[] = {({ const Value t55439 = K_27889; ({ const Value t55440[] = {({ const Value t55441 = L2_27897; ({ const Value t55442[] = {listed({Value(176.0), Value(60.0), Value(110.0)})}; invoke(t55441, NM(229), SITE(34954), t55442, uint32_t(1)); }); }), listed({Value(255.0), Value(120.0), Value(180.0)}), Value((0.7 * num(({ const Value t55443[] = {K_27889}; call(G.eve3_2639, undefined, t55443, uint32_t(1)); }))))}; invoke(t55439, NM(189), SITE(34955), t55440, uint32_t(3)); }); })}; invoke(t55437, NM(188), SITE(34956), t55438, uint32_t(1)); }); })}; invoke(t55435, NM(204), SITE(34957), t55436, uint32_t(5)); }); });
{ double e_27916 = 0.0;
for (; (e_27916 < 4.0); (e_27916 = (e_27916 + 1.0))) {
{
(void)({ const Value t55445 = P14_27890; ({ const Value t55446[] = {({ Value t55447 = add(a2_27891, Value(0.3)); add(t55447, Value(((e_27916 * (w_27892 - 0.6)) / 4.0))); }), Value(0.15), Value((((w_27892 - 0.6) / 4.0) - 0.15)), Value(2.2), ({ const Value t55448 = K_27889; ({ const Value t55449[] = {({ const Value t55450 = K_27889; ({ const Value t55451[] = {({ const Value t55452 = L2_27897; ({ const Value t55453[] = {listed({Value(60.0), Value(60.0), Value(90.0)})}; invoke(t55452, NM(229), SITE(34958), t55453, uint32_t(1)); }); }), ({ const Value t55454[] = {listed({listed({Value(255.0), Value(220.0), Value(120.0)}), listed({Value(140.0), Value(220.0), Value(255.0)}), listed({Value(255.0), Value(150.0), Value(210.0)})}), ({ const Value t55455[] = {s2_27894, Value(e_27916), Value(3.0)}; call(G.hash_29, undefined, t55455, uint32_t(3)); })}; call(G.pickOf2_2694, undefined, t55454, uint32_t(2)); }), Value(((0.85 * num(({ const Value t55456[] = {K_27889}; call(G.eve3_2639, undefined, t55456, uint32_t(1)); }))) + 0.1))}; invoke(t55450, NM(189), SITE(34959), t55451, uint32_t(3)); }); })}; invoke(t55448, NM(188), SITE(34960), t55449, uint32_t(1)); }); })}; invoke(t55445, NM(204), SITE(34961), t55446, uint32_t(5)); }); });
}
} }
(void)({ const Value t55457[] = {K_27889, P14_27890, a2_27891, Value((h4_27893 - 1.0)), Value(w_27892), Value(1.0), ({ const Value t55458[] = {listed({TX(2084), TX(2085), TX(2086), TX(2087)}), ({ const Value t55459[] = {s2_27894, Value(7.0)}; call(G.hash_29, undefined, t55459, uint32_t(2)); })}; call(G.pickOf2_2694, undefined, t55458, uint32_t(2)); }), ({ const Value t55460[] = {listed({listed({Value(44.0), Value(40.0), Value(120.0)}), listed({Value(170.0), Value(30.0), Value(90.0)}), listed({Value(30.0), Value(90.0), Value(130.0)})}), ({ const Value t55461[] = {s2_27894, Value(8.0)}; call(G.hash_29, undefined, t55461, uint32_t(2)); })}; call(G.pickOf2_2694, undefined, t55460, uint32_t(2)); }), made(SHAPE(510), {Value(1.0), listed({Value(255.0), Value(226.0), Value(90.0)})})}; call(G.plate2_2645, undefined, t55457, uint32_t(9)); });
(void)({ const Value t55462[] = {K_27889, P14_27890, ({ const Value t55465 = ({ const Value t55463 = global(NM(126), SITE(34962)); ({ const Value t55464[] = {made(SHAPE(9), {Value(Jmax(3.0, double(i32((w_27892 * 1.4)) | i32(0.0))))}), Value(function(w3295, "", 3, {a2_27891, Value(h4_27893)}, 2))}; invoke(t55463, NM(127), SITE(34963), t55464, uint32_t(2)); }); }); ({ const Value t55466[] = {Value(function(w3296, "", 2, {K_27889}, 2))}; invoke(t55465, NM(4), SITE(34964), t55466, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(130.0)}), Value(0.9), Value(1.0)}; call(G.lampRow_1966, undefined, t55462, uint32_t(6)); });
}
} else {
if (less(k_27898, Value(0.8), 0)) {
{
(void)({ const Value t55467 = P14_27890; ({ const Value t55468[] = {a2_27891, Value(0.0), Value(w_27892), Value(h4_27893), ({ const Value t55469[] = {listed({Value(188.0), Value(184.0), Value(176.0)})}; call(f3_27899, undefined, t55469, uint32_t(1)); })}; invoke(t55467, NM(204), SITE(34965), t55468, uint32_t(5)); }); });
(void)({ const Value t55470 = P14_27890; ({ const Value t55471[] = {add(a2_27891, Value(0.3)), Value(0.25), Value((w_27892 - 0.6)), Value((h4_27893 - 1.3)), warm14_27903}; invoke(t55470, NM(204), SITE(34966), t55471, uint32_t(5)); }); });
if (big3_27900) {
{
(void)({ const Value t55472 = P14_27890; ({ const Value t55473[] = {listed({listed({listed({add(a2_27891, Value((w_27892 * 0.5))), Value(0.25)}), listed({add(a2_27891, Value((w_27892 * 0.5))), Value((h4_27893 - 1.05))})})}), ({ const Value t55474[] = {listed({Value(90.0), Value(90.0), Value(90.0)})}; call(f3_27899, undefined, t55474, uint32_t(1)); }), Value(1.0)}; invoke(t55472, NM(205), SITE(34967), t55473, uint32_t(3)); }); });
Value what_27922 = ({ const Value t55475[] = {listed({TX(2088), TX(2089), TX(2090), TX(2091), TX(2092), TX(2093)}), s2_27894}; call(G.turnOf_2691, undefined, t55475, uint32_t(2)); }); Value wood4_27923 = ({ const Value t55476[] = {listed({Value(112.0), Value(82.0), Value(60.0)})}; call(f3_27899, undefined, t55476, uint32_t(1)); });
if (equal(what_27922, TX(2089))) {
{ double e_27924 = 0.0;
for (; (e_27924 < 3.0); (e_27924 = (e_27924 + 1.0))) {
{
Value x_27925 = add(a2_27891, Value((w_27892 * (0.2 + (0.24 * e_27924)))));
(void)({ const Value t55478 = P14_27890; ({ const Value t55479[] = {x_27925, Value(1.62), Value(0.13), ({ const Value t55480[] = {listed({Value(214.0), Value(196.0), Value(178.0)})}; call(f3_27899, undefined, t55480, uint32_t(1)); }), Value(false)}; invoke(t55478, NM(207), SITE(34968), t55479, uint32_t(5)); }); });
(void)({ const Value t55481 = P14_27890; ({ const Value t55482[] = {listed({listed({Value((num(x_27925) - 0.24)), Value(1.44)}), listed({add(x_27925, Value(0.24)), Value(1.44)}), listed({add(x_27925, Value(0.17)), Value(0.6)}), listed({Value((num(x_27925) - 0.17)), Value(0.6)})}), ({ const Value t55483[] = {({ Value t55485 = G.BAND_2626; element(t55485, double(i32((num(({ const Value t55484[] = {s2_27894, Value(e_27924), Value(9.0)}; call(G.hash_29, undefined, t55484, uint32_t(3)); })) * 8.0)) | i32(0.0))); })}; call(f3_27899, undefined, t55483, uint32_t(1)); }), Value(false)}; invoke(t55481, NM(203), SITE(34969), t55482, uint32_t(3)); }); });
}
} }
} else {
if ((equal(what_27922, TX(2090)) || equal(what_27922, TX(2092)))) {
{ double e_27926 = 0.0;
for (; (e_27926 < 3.0); (e_27926 = (e_27926 + 1.0))) {
{
Value x_27927 = add(a2_27891, Value((w_27892 * (0.2 + (0.27 * e_27926)))));
(void)({ const Value t55487 = P14_27890; ({ const Value t55488[] = {Value((num(x_27927) - 0.42)), Value(0.95), Value(0.84), Value(0.07), wood4_27923, Value(false)}; invoke(t55487, NM(204), SITE(34970), t55488, uint32_t(6)); }); });
(void)({ const Value t55489 = P14_27890; ({ const Value t55490[] = {Value((num(x_27927) - 0.04)), Value(0.25), Value(0.08), Value(0.7), wood4_27923, Value(false)}; invoke(t55489, NM(204), SITE(34971), t55490, uint32_t(6)); }); });
for (Walk t55491(listed({Value((-1.0)), Value(1.0)})); t55491.next();) { Value d_27928 = t55491.now();
if (less(({ const Value t55492[] = {s2_27894, Value(e_27926), add(Value(20.0), d_27928)}; call(G.hash_29, undefined, t55492, uint32_t(3)); }), Value(0.62), 0)) {
{
(void)({ const Value t55493 = P14_27890; ({ const Value t55494[] = {add(x_27927, Value((num(d_27928) * 0.66))), Value(1.5), Value(0.12), ({ const Value t55495[] = {listed({Value(206.0), Value(176.0), Value(150.0)})}; call(f3_27899, undefined, t55495, uint32_t(1)); }), Value(false)}; invoke(t55493, NM(207), SITE(34972), t55494, uint32_t(5)); }); });
(void)({ const Value t55496 = P14_27890; ({ const Value t55497[] = {listed({listed({add(x_27927, Value((num(d_27928) * 0.5))), Value(1.36)}), listed({add(x_27927, Value((num(d_27928) * 0.84))), Value(1.36)}), listed({add(x_27927, Value((num(d_27928) * 0.88))), Value(0.7)}), listed({add(x_27927, Value((num(d_27928) * 0.46))), Value(0.7)})}), ({ const Value t55498[] = {({ const Value t55501 = ({ Value t55500 = G.BAND_2626; element(t55500, double(i32((num(({ const Value t55499[] = {s2_27894, Value(e_27926), add(Value(30.0), d_27928)}; call(G.hash_29, undefined, t55499, uint32_t(3)); })) * 8.0)) | i32(0.0))); }); ({ const Value t55502[] = {Value(function(w3297, "", 1, {}, 2))}; invoke(t55501, NM(41), SITE(34973), t55502, uint32_t(1)); }); })}; call(f3_27899, undefined, t55498, uint32_t(1)); }), Value(false)}; invoke(t55496, NM(203), SITE(34974), t55497, uint32_t(3)); }); });
}
}
}
(void)({ const Value t55503 = P14_27890; ({ const Value t55504[] = {Value((num(x_27927) - 0.06)), Value(1.02), Value(0.12), Value(0.12), ({ const Value t55505[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(f3_27899, undefined, t55505, uint32_t(1)); }), Value(false)}; invoke(t55503, NM(204), SITE(34975), t55504, uint32_t(6)); }); });
}
} }
} else {
if (equal(what_27922, TX(2093))) {
{ double j_27930 = 0.0;
for (; (j_27930 < 3.0); (j_27930 = (j_27930 + 1.0))) {
{
(void)({ const Value t55507 = P14_27890; ({ const Value t55508[] = {add(a2_27891, Value(0.5)), Value((0.5 + (j_27930 * 0.55))), Value((w_27892 - 1.0)), Value(0.06), wood4_27923, Value(false)}; invoke(t55507, NM(204), SITE(34976), t55508, uint32_t(6)); }); });
{ double e_27931 = 0.0;
for (; (e_27931 < ((w_27892 - 1.2) / 0.3)); (e_27931 = (e_27931 + 1.0))) {
(void)({ const Value t55510 = P14_27890; ({ const Value t55511[] = {({ Value t55512 = add(a2_27891, Value(0.6)); add(t55512, Value((e_27931 * 0.3))); }), Value((0.56 + (j_27930 * 0.55))), Value(0.2), Value((0.3 + (0.1 * num(({ const Value t55513[] = {s2_27894, Value(e_27931), Value(j_27930)}; call(G.hash_29, undefined, t55513, uint32_t(3)); }))))), ({ const Value t55514[] = {({ Value t55516 = G.BAND_2626; element(t55516, double(i32((num(({ const Value t55515[] = {s2_27894, Value(e_27931), Value((j_27930 + 40.0))}; call(G.hash_29, undefined, t55515, uint32_t(3)); })) * 9.0)) | i32(0.0))); })}; call(f3_27899, undefined, t55514, uint32_t(1)); }), Value(false)}; invoke(t55510, NM(204), SITE(34977), t55511, uint32_t(6)); }); });
} }
}
} }
} else {
if (equal(what_27922, TX(2091))) {
{ double e_27932 = 0.0;
for (; (e_27932 < 7.0); (e_27932 = (e_27932 + 1.0))) {
{
Value x_27933 = ({ Value t55518 = add(a2_27891, Value(0.8)); add(t55518, Value(((e_27932 * (w_27892 - 1.6)) / 6.0))); }); Value q3_27934 = ({ Value t55520 = listed({listed({Value(230.0), Value(120.0), Value(150.0)}), listed({Value(240.0), Value(210.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(230.0)}), listed({Value(200.0), Value(80.0), Value(90.0)}), listed({Value(150.0), Value(120.0), Value(200.0)})}); element(t55520, double(i32((num(({ const Value t55519[] = {s2_27894, Value(e_27932), Value(44.0)}; call(G.hash_29, undefined, t55519, uint32_t(3)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t55521 = P14_27890; ({ const Value t55522[] = {Value((num(x_27933) - 0.16)), Value(0.25), Value(0.32), Value(0.45), ({ const Value t55523[] = {listed({Value(120.0), Value(130.0), Value(134.0)})}; call(f3_27899, undefined, t55523, uint32_t(1)); }), Value(false)}; invoke(t55521, NM(204), SITE(34978), t55522, uint32_t(6)); }); });
(void)({ const Value t55524 = P14_27890; ({ const Value t55525[] = {listed({listed({Value((num(x_27933) - 0.15)), Value(0.7)}), listed({add(x_27933, Value(0.15)), Value(0.7)}), listed({add(x_27933, Value(0.28)), Value(1.15)}), listed({Value((num(x_27933) - 0.28)), Value(1.15)})}), ({ const Value t55526[] = {listed({Value(84.0), Value(122.0), Value(66.0)})}; call(f3_27899, undefined, t55526, uint32_t(1)); }), Value(false)}; invoke(t55524, NM(203), SITE(34979), t55525, uint32_t(3)); }); });
for (Walk t55527(listed({Value((-0.18)), Value(0.0), Value(0.18)})); t55527.next();) { Value d_27935 = t55527.now();
(void)({ const Value t55528 = P14_27890; ({ const Value t55529[] = {add(x_27933, d_27935), Value((1.2 + (0.08 * num(({ const Value t55530[] = {s2_27894, Value(e_27932), Value(((num(d_27935) * 9.0) + 5.0))}; call(G.hash_29, undefined, t55530, uint32_t(3)); }))))), Value(0.1), ({ const Value t55531[] = {q3_27934}; call(f3_27899, undefined, t55531, uint32_t(1)); }), Value(false)}; invoke(t55528, NM(207), SITE(34980), t55529, uint32_t(5)); }); });
}
}
} }
} else {
{ double j_27936 = 0.0;
for (; (j_27936 < 2.0); (j_27936 = (j_27936 + 1.0))) {
{
(void)({ const Value t55533 = P14_27890; ({ const Value t55534[] = {add(a2_27891, Value(0.5)), Value((0.8 + (j_27936 * 0.6))), Value((w_27892 - 1.0)), Value(0.05), ({ const Value t55535[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(f3_27899, undefined, t55535, uint32_t(1)); }), Value(false)}; invoke(t55533, NM(204), SITE(34981), t55534, uint32_t(6)); }); });
{ double e_27937 = 0.0;
for (; (e_27937 < ((w_27892 - 1.4) / 0.62)); (e_27937 = (e_27937 + 1.0))) {
{
(void)({ const Value t55537 = P14_27890; ({ const Value t55538[] = {({ Value t55539 = add(a2_27891, Value(0.7)); add(t55539, Value((e_27937 * 0.62))); }), Value((0.9 + (j_27936 * 0.6))), Value(0.15), Value(0.1), ({ const Value t55540[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_27899, undefined, t55540, uint32_t(1)); }), Value(false)}; invoke(t55537, NM(204), SITE(34982), t55538, uint32_t(6)); }); });
(void)({ const Value t55541 = P14_27890; ({ const Value t55542[] = {({ Value t55543 = add(a2_27891, Value(0.9)); add(t55543, Value((e_27937 * 0.62))); }), Value((0.9 + (j_27936 * 0.6))), Value(0.15), Value(0.1), ({ const Value t55544[] = {listed({Value(40.0), Value(42.0), Value(48.0)})}; call(f3_27899, undefined, t55544, uint32_t(1)); }), Value(false)}; invoke(t55541, NM(204), SITE(34983), t55542, uint32_t(6)); }); });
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
(void)({ const Value t55545[] = {K_27889, P14_27890, add(a2_27891, Value(0.2)), Value((h4_27893 - 0.92)), Value((w_27892 - 0.4)), Value(0.74), ({ const Value t55546[] = {listed({TX(2088), TX(2089), TX(2090), TX(2091), TX(2092), TX(2093)}), s2_27894}; call(G.turnOf_2691, undefined, t55546, uint32_t(2)); }), listed({Value(238.0), Value(234.0), Value(222.0)}), made(SHAPE(511), {listed({Value(48.0), Value(44.0), Value(44.0)}), Value(0.8)})}; call(G.plate2_2645, undefined, t55545, uint32_t(9)); });
}
} else {
{
(void)({ const Value t55547 = P14_27890; ({ const Value t55548[] = {a2_27891, Value(0.0), Value(w_27892), Value(h4_27893), ({ const Value t55549[] = {listed({Value(170.0), Value(164.0), Value(152.0)})}; call(f3_27899, undefined, t55549, uint32_t(1)); })}; invoke(t55547, NM(204), SITE(34984), t55548, uint32_t(5)); }); });
(void)({ const Value t55550 = P14_27890; ({ const Value t55551[] = {add(a2_27891, Value((w_27892 * 0.56))), Value(0.0), Value((w_27892 * 0.36)), Value(2.4), cool_27904}; invoke(t55550, NM(204), SITE(34985), t55551, uint32_t(5)); }); });
(void)({ const Value t55552 = P14_27890; ({ const Value t55553[] = {add(a2_27891, Value(0.2)), Value(0.7), Value((w_27892 * 0.3)), Value(1.9), ({ const Value t55554[] = {listed({Value(52.0), Value(54.0), Value(58.0)})}; call(f3_27899, undefined, t55554, uint32_t(1)); })}; invoke(t55552, NM(204), SITE(34986), t55553, uint32_t(5)); }); });
if (big3_27900) {
{ double e_27938 = 0.0;
for (; (e_27938 < 5.0); (e_27938 = (e_27938 + 1.0))) {
(void)({ const Value t55556 = P14_27890; ({ const Value t55557[] = {add(a2_27891, Value(0.28)), Value((0.84 + (e_27938 * 0.34))), Value(((w_27892 * 0.3) - 0.16)), Value(0.26), ({ const Value t55558[] = {K_27889, ({ Value t55560 = G.BAND_2626; element(t55560, double(i32((num(({ const Value t55559[] = {s2_27894, Value(e_27938)}; call(G.hash_29, undefined, t55559, uint32_t(2)); })) * 8.0)) | i32(0.0))); }), Value(1.0)}; call(G.lit4_2641, undefined, t55558, uint32_t(3)); }), Value(false)}; invoke(t55556, NM(204), SITE(34987), t55557, uint32_t(6)); }); });
} }
}
(void)f3298(K_27889, P14_27890, add(a2_27891, Value((w_27892 * 0.36))), s2_27894, MISSING);
(void)({ const Value t55561[] = {K_27889, P14_27890, a2_27891, Value((h4_27893 - 0.7)), Value(w_27892), Value(0.7), ({ const Value t55562[] = {get(G.WORD_2636, NM(1605), SITE(34988)), s2_27894}; call(G.turnOf_2691, undefined, t55562, uint32_t(2)); }), listed({Value(228.0), Value(226.0), Value(218.0)}), made(SHAPE(511), {listed({Value(50.0), Value(60.0), Value(80.0)}), Value(0.5)})}; call(G.plate2_2645, undefined, t55561, uint32_t(9)); });
}
}
}
}
}
return undefined;
}
// r 89905
Value f3332(double n3_28145, Value s2_28133) { Globals& G = *now_; 
return ({ const Value t56139[] = {s2_28133, Value(n3_28145), Value(41.0)}; call(G.hash_29, undefined, t56139, uint32_t(3)); });
}
// plazaCell 90164
Value f3359(Value K_28338, Value P14_28339, Value r_28340, Value i_28341, Value G14_28342, Value X_28343, Value l_28344) { Globals& G = *now_; 
double n3_28345 = ((std::fabs(num(i_28341)) * 4.0) + 11.0); Value f3_28346 = ({ const Value t56623[] = {K_28338}; call(G.near6_1913, undefined, t56623, uint32_t(1)); }); Value u_28347 = ({ const Value t56624[] = {Value(1.0)}; call(r_28340, undefined, t56624, uint32_t(1)); });
if (less(u_28347, Value(0.56), 0)) {
{
(void)({ const Value t56625[] = {K_28338, P14_28339, Value(0.4), Value(({ double t56627 = (num(G14_28342) - 3.0); (t56627 - (6.0 * num(({ const Value t56626[] = {Value(2.0)}; call(r_28340, undefined, t56626, uint32_t(1)); })))); })), Value(n3_28345), X_28343, Value((6.0 + double(i32((num(({ const Value t56628[] = {Value(3.0)}; call(r_28340, undefined, t56628, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.office_2718, undefined, t56625, uint32_t(7)); });
return undefined;
}
}
if (less(u_28347, Value(0.72), 0)) {
{
(void)({ const Value t56629[] = {K_28338, X_28343, G14_28342, Value(function(w3360, "", 0, {K_28338, P14_28339, G14_28342, Value(n3_28345), X_28343, r_28340}, 2)), Value(function(w3361, "", 0, {K_28338, P14_28339, G14_28342, Value(n3_28345), X_28343, r_28340}, 2))}; call(G.pair_2720, undefined, t56629, uint32_t(5)); });
return undefined;
}
}
(void)({ const Value t56630 = P14_28339; ({ const Value t56631[] = {Value(0.0), Value(0.0), G14_28342, Value(0.35), ({ const Value t56632[] = {listed({Value(176.0), Value(176.0), Value(170.0)})}; call(f3_28346, undefined, t56632, uint32_t(1)); })}; invoke(t56630, NM(204), SITE(35423), t56631, uint32_t(5)); }); });
{ double e_28348 = 0.0;
for (; (e_28348 < 4.0); (e_28348 = (e_28348 + 1.0))) {
(void)({ const Value t56634[] = {K_28338, P14_28339, Value((3.0 + ((e_28348 * num(G14_28342)) / 4.4))), Value((8.0 + (3.0 * num(({ const Value t56635[] = {Value(n3_28345), Value(e_28348)}; call(G.hash_29, undefined, t56635, uint32_t(2)); }))))), (truthy(double(i32(e_28348) & i32(1.0))) ? TX(2117) : TX(2118)), ({ const Value t56636[] = {Value((n3_28345 + e_28348)), Value(6.0)}; call(G.mod2_2693, undefined, t56636, uint32_t(2)); })}; call(G.grow2_2680, undefined, t56634, uint32_t(6)); });
} }
if (less(u_28347, Value(0.86), 0)) {
{
(void)({ const Value t56637 = P14_28339; ({ const Value t56638[] = {listed({listed({Value((num(G14_28342) * 0.4)), Value(0.35)}), listed({Value((num(G14_28342) * 0.44)), Value(4.8)}), listed({Value((num(G14_28342) * 0.5)), Value(5.4)}), listed({Value((num(G14_28342) * 0.53)), Value(3.0)}), listed({Value((num(G14_28342) * 0.6)), Value(4.0)}), listed({Value((num(G14_28342) * 0.56)), Value(0.35)})}), ({ const Value t56639[] = {listed({Value(190.0), Value(72.0), Value(56.0)})}; call(f3_28346, undefined, t56639, uint32_t(1)); })}; invoke(t56637, NM(203), SITE(35424), t56638, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t56640 = P14_28339; ({ const Value t56641[] = {Value((num(G14_28342) * 0.3)), Value(0.35), Value((num(G14_28342) * 0.4)), Value(0.5), ({ const Value t56642[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(f3_28346, undefined, t56642, uint32_t(1)); })}; invoke(t56640, NM(204), SITE(35425), t56641, uint32_t(5)); }); });
{ double e_28349 = 0.0;
for (; (e_28349 < 7.0); (e_28349 = (e_28349 + 1.0))) {
{
double x_28350 = (num(G14_28342) * (0.33 + (0.055 * e_28349))); double k_28351 = (1.4 + (1.1 * Jpow(std::sin(({ double t56644 = (num(get(K_28338, NM(94), SITE(35426))) * 0.7); (t56644 + (e_28349 * 0.9)); })), 2.0)));
(void)({ const Value t56645 = P14_28339; ({ const Value t56646[] = {listed({listed({listed({Value(x_28350), Value(0.8)}), listed({Value(x_28350), Value((0.8 + k_28351))})})}), ({ const Value t56647 = K_28338; ({ const Value t56648[] = {({ const Value t56649 = K_28338; ({ const Value t56650[] = {get(get(K_28338, NM(190), SITE(35427)), NM(238), SITE(35428)), G.WHITE23_2619, Value(0.6)}; invoke(t56649, NM(189), SITE(35429), t56650, uint32_t(3)); }); }), Value(0.7)}; invoke(t56647, NM(188), SITE(35430), t56648, uint32_t(2)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_28339, NM(191), SITE(35431))))))}; invoke(t56645, NM(205), SITE(35432), t56646, uint32_t(3)); }); });
}
} }
}
}
return undefined;
}
Value w3359(const Call& c) { (void)c;  return Value(f3359(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// gasholder 91327
Value f3448(Value K_29079, Value i_29080, Value T4_29081) { Globals& G = *now_; 
Value P14_29082 = ({ const Value t58809[] = {K_29079, T4_29081}; call(G.at6_2743, undefined, t58809, uint32_t(2)); }); Value q2_29083 = get(T4_29081, NM(197), SITE(36484)); double side7_29084 = ((({ Value t58810 = get(K_29079, NM(582), SITE(36485)); !equal(t58810, ({ 0.0; undefined; })); }) && ({ Value t58813 = get(K_29079, NM(582), SITE(36486)); less(t58813, ({ const Value t58811 = P14_29082; ({ const Value t58812[] = {Value(0.0)}; invoke(t58811, NM(76), SITE(36487), t58812, uint32_t(1)); }); }), 0); })) ? (-1.0) : 1.0);
for (Walk t58814(listed({Value((-24.0)), Value(24.0)})); t58814.next();) { Value a2_29085 = t58814.now();
{
(void)({ const Value t58815 = P14_29082; ({ const Value t58816[] = {Value((num(a2_29085) - 15.0)), Value(0.0), Value(30.0), Value(0.7), ({ const Value t58817[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(q2_29083, undefined, t58817, uint32_t(1)); })}; invoke(t58815, NM(204), SITE(36488), t58816, uint32_t(5)); }); });
(void)({ const Value t58818 = P14_29082; ({ const Value t58819[] = {a2_29085, Value(19.0), Value(16.0), ({ const Value t58820[] = {listed({Value(112.0), Value(158.0), Value(126.0)})}; call(q2_29083, undefined, t58820, uint32_t(1)); })}; invoke(t58818, NM(207), SITE(36489), t58819, uint32_t(4)); }); });
(void)({ const Value t58821 = P14_29082; ({ const Value t58822[] = {({ const Value t58823 = global(NM(126), SITE(36490)); ({ const Value t58824[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w3449, "", 2, {a2_29085}, 2))}; invoke(t58823, NM(127), SITE(36491), t58824, uint32_t(2)); }); }), ({ const Value t58825[] = {listed({Value(168.0), Value(176.0), Value(166.0)})}; call(q2_29083, undefined, t58825, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_29082, NM(191), SITE(36492))))))}; invoke(t58821, NM(205), SITE(36493), t58822, uint32_t(3)); }); });
(void)({ const Value t58826 = P14_29082; ({ const Value t58827[] = {({ const Value t58830 = ({ const Value t58828 = listed({Value(1.0), Value(2.0)}); ({ const Value t58829[] = {Value(function(w3450, "", 1, {a2_29085}, 2))}; invoke(t58828, NM(41), SITE(36494), t58829, uint32_t(1)); }); }); ({ const Value t58831[] = {({ const Value t58832 = listed({Value(1.0), Value(2.0)}); ({ const Value t58833[] = {Value(function(w3451, "", 1, {a2_29085}, 2))}; invoke(t58832, NM(41), SITE(36495), t58833, uint32_t(1)); }); })}; invoke(t58830, NM(360), SITE(36496), t58831, uint32_t(1)); }); }), ({ const Value t58834[] = {listed({Value(150.0), Value(160.0), Value(150.0)})}; call(q2_29083, undefined, t58834, uint32_t(1)); }), Value(1.0)}; invoke(t58826, NM(205), SITE(36497), t58827, uint32_t(3)); }); });
(void)({ const Value t58835 = P14_29082; ({ const Value t58836[] = {listed({listed({listed({Value((num(a2_29085) - 15.6)), Value(21.0)}), listed({Value((num(a2_29085) - 19.0)), Value(12.0)}), listed({Value((num(a2_29085) - 17.0)), Value(6.0)}), listed({Value((num(a2_29085) - 19.0)), Value(0.7)})})}), ({ const Value t58837[] = {listed({Value(176.0), Value(180.0), Value(174.0)})}; call(q2_29083, undefined, t58837, uint32_t(1)); }), Value(1.4)}; invoke(t58835, NM(205), SITE(36498), t58836, uint32_t(3)); }); });
for (Walk t58838(listed({listed({Value(19.0), Value(15.9)}), listed({Value(28.0), Value(13.2)}), listed({Value(10.0), Value(13.2)})})); t58838.next();) { const Value t58839 = listOf(t58838.now()); Value y_29090 = element(t58839, 0.0); Value r_29091 = element(t58839, 1.0);
(void)({ const Value t58840 = P14_29082; ({ const Value t58841[] = {listed({listed({Value((num(a2_29085) - num(r_29091))), y_29090}), listed({a2_29085, Value((num(y_29090) - 1.6)), add(a2_29085, r_29091), y_29090})}), null, ({ const Value t58842[] = {listed({Value(84.0), Value(124.0), Value(98.0)})}; call(q2_29083, undefined, t58842, uint32_t(1)); })}; invoke(t58840, NM(456), SITE(36499), t58841, uint32_t(3)); }); });
}
(void)({ const Value t58843 = P14_29082; ({ const Value t58844[] = {listed({listed({add(a2_29085, Value((side7_29084 * 13.4))), Value(27.0)}), listed({add(a2_29085, Value((side7_29084 * 15.2))), Value(20.0), add(a2_29085, Value((side7_29084 * 12.0))), Value(9.0)}), listed({add(a2_29085, Value((side7_29084 * 11.4))), Value(19.0), add(a2_29085, Value((side7_29084 * 13.4))), Value(27.0)})}), ({ const Value t58845 = K_29079; ({ const Value t58846[] = {({ const Value t58847 = K_29079; ({ const Value t58848[] = {get(get(K_29079, NM(190), SITE(36500)), NM(238), SITE(36501)), G.WHITE23_2619, Value(0.3)}; invoke(t58847, NM(189), SITE(36502), t58848, uint32_t(3)); }); }), Value((0.22 * num(get(get(K_29079, NM(190), SITE(36503)), NM(223), SITE(36504)))))}; invoke(t58845, NM(188), SITE(36505), t58846, uint32_t(2)); }); }), Value(false)}; invoke(t58843, NM(456), SITE(36506), t58844, uint32_t(3)); }); });
}
}
if (less(({ const Value t58849[] = {K_29079}; call(G.eve3_2639, undefined, t58849, uint32_t(1)); }), Value(0.2), 1)) {
{
(void)({ const Value t58850 = T4_29081; ({ const Value t58851[] = {({ const Value t58852 = P14_29082; ({ const Value t58853[] = {Value((-24.0))}; invoke(t58852, NM(76), SITE(36507), t58853, uint32_t(1)); }); }), ({ const Value t58854 = P14_29082; ({ const Value t58855[] = {Value(35.0)}; invoke(t58854, NM(198), SITE(36508), t58855, uint32_t(1)); }); }), Value(1.8), G.RED12_2623}; invoke(t58850, NM(180), SITE(36509), t58851, uint32_t(4)); }); });
(void)({ const Value t58856 = T4_29081; ({ const Value t58857[] = {({ const Value t58858 = P14_29082; ({ const Value t58859[] = {Value(24.0)}; invoke(t58858, NM(76), SITE(36510), t58859, uint32_t(1)); }); }), ({ const Value t58860 = P14_29082; ({ const Value t58861[] = {Value(35.0)}; invoke(t58860, NM(198), SITE(36511), t58861, uint32_t(1)); }); }), Value(1.8), G.RED12_2623}; invoke(t58856, NM(180), SITE(36512), t58857, uint32_t(4)); }); });
}
}
return undefined;
}
Value w3448(const Call& c) { (void)c;  return Value(f3448(c[0], c[1], c[2])); }
// r 91349
Value f3453(double n3_29105, double s2_29097) { Globals& G = *now_; 
return ({ const Value t58901[] = {Value(s2_29097), Value(n3_29105), Value(83.0)}; call(G.hash_29, undefined, t58901, uint32_t(3)); });
}
// sheet 98757
Value w3708(const Call& c) { (void)c;   const Value f3_30649 = c.fn->held_()[0]; const Value lots_30677 = c.fn->held_()[1]; const Value out7_30645 = c.fn->held_()[2]; const Value X_30668 = c.fn->held_()[3]; const Value ex_30674 = c.fn->held_()[4]; const Value eb_30675 = c.fn->held_()[5]; const Value Z5_30669 = c.fn->held_()[6]; const Value swim2_30648 = c.fn->held_()[7]; const Value i_30644 = c.fn->held_()[8]; const double lat2_30666 = num(c.fn->held_()[9]); const Value sc_30643 = c.fn->held_()[10]; const Value sg_30651 = c.fn->held_()[11]; const double cs2_30660 = num(c.fn->held_()[12]); const double sn_30661 = num(c.fn->held_()[13]);  Value x_30724 = c[0]; Value b_30725 = c[1]; Value low9_30726 = c[2]; 
Value q3_30727 = f3704(x_30724, b_30725, X_30668, ex_30674, eb_30675, Z5_30669);
Value y_30728 = Value(0.0);
if (truthy(low9_30726)) {
(void)(y_30728 = f3703(x_30724, b_30725, swim2_30648, i_30644, lat2_30666, sc_30643, out7_30645, sg_30651, cs2_30660, sn_30661));
} else {
{
Value s2_30729 = null;
for (Walk t61942(get(f3_30649, NM(156), SITE(38764))); t61942.next();) { Value e_30730 = t61942.now();
if (((less(x_30724, Value((num(get(e_30730, NM(297), SITE(38765))) - 1.0)), 1) && less(x_30724, add(get(e_30730, NM(597), SITE(38766)), Value(1.0)), 0)) && !truthy(({ const Value t61944 = s2_30729; !truthy(t61944) ? t61944 : Value(({ Value t61943 = get(s2_30729, NM(599), SITE(38767)); less(t61943, get(e_30730, NM(599), SITE(38768)), 1); })); })))) {
(void)(s2_30729 = e_30730);
}
}
(void)(y_30728 = ({ const Value t61951 = ({ const Value t61950 = s2_30729; !truthy(t61950) ? t61950 : ({ Value t61946; t61946 = ({ const Value t61949 = ({ const Value t61947 = lots_30677; ({ const Value t61948[] = {get(s2_30729, NM(1654), SITE(38769))}; invoke(t61947, NM(147), SITE(38770), t61948, uint32_t(1)); }); }); if (t61949.none()) goto L61945; element(t61949, 2.0); }); L61945: t61946; }); }); truthy(t61951) ? t61951 : f3703(x_30724, b_30725, swim2_30648, i_30644, lat2_30666, sc_30643, out7_30645, sg_30651, cs2_30660, sn_30661); }));
}
}
return listed({element(q3_30727, 0.0), Value(({ Value t61952 = y_30728; (num(t61952) - num(get(out7_30645, NM(33), SITE(38771)))); })), element(q3_30727, 1.0)});
}
// T4 98838
double f3728(Value y_30841, Value c2_30833) { 
return ({ double t62065 = (num(get(c2_30833, NM(599), SITE(38885))) - num(y_30841)); (t62065 / ({ Value t62064 = get(c2_30833, NM(599), SITE(38886)); (num(t62064) - num(get(c2_30833, NM(598), SITE(38887)))); })); });
}
// feet 99841
Value f3796(Value A3_31299, Value st4_31300) { Globals& G = *now_; 
Value m3_31301 = get(get(A3_31299, NM(32), SITE(39234)), NM(63), SITE(39235)); double d_31302 = ({ Value t62797 = get(m3_31301, NM(81), SITE(39236)); (num(t62797) - num(get(st4_31300, NM(81), SITE(39237)))); });
if (((d_31302 < (-8.0)) || (d_31302 > 60.0))) {
return undefined;
}
Value g_31303 = get(get(A3_31299, NM(278), SITE(39238)), NM(192), SITE(39239)); Value l_31304 = ({ const Value t62799 = A3_31299; Value t62798 = get(t62799, NM(1674), SITE(39240)); if (!truthy(t62798)) { t62798 = ({ const Value t62800[] = {Value((num(lengthOf(G.BOXES2_3072, SITE(39242))) * 54.0))}; construct(global(NM(485), SITE(39243)), t62800, uint32_t(1)); }); set(t62799, NM(1674), t62798, SITE(39241)); } t62798; }); Value e_31305 = get(A3_31299, NM(772), SITE(39244));
double j_31306 = 0.0;
for (Walk t62801(G.BOXES2_3072); t62801.next();) { Value o_31307 = t62801.now();
for (Walk t62802(G.CORNER_3071); t62802.next();) { const Value t62803 = listOf(t62802.now()); Value u_31308 = element(t62803, 0.0); Value v_31309 = element(t62803, 1.0);
{
Value p_31310 = ({ const Value t62804 = get(A3_31299, NM(1405), SITE(39245)); ({ const Value t62805[] = {({ Value t62807 = ({ Value t62806 = get(m3_31301, NM(81), SITE(39246)); add(t62806, Value((G.FIRST3_3033 / 2.0))); }); add(t62807, Value((num(v_31309) * 0.36))); }), add(o_31307, Value((num(u_31308) * 0.27))), Value(0.012)}; invoke(t62804, NM(794), SITE(39247), t62805, uint32_t(3)); }); });
(void)({ double t62811 = ({ const double t62809 = j_31306; j_31306 = (t62809 + 1.0); t62809; }); ({ const double t62810 = ({ Value t62808 = element(p_31310, 0.0); (num(t62808) - num(element(e_31305, 0.0))); }); put(l_31304, Value(t62811), Value(t62810)); t62810; }); });
(void)({ double t62815 = ({ const double t62813 = j_31306; j_31306 = (t62813 + 1.0); t62813; }); ({ const double t62814 = ({ Value t62812 = element(p_31310, 1.0); (num(t62812) - num(element(e_31305, 1.0))); }); put(l_31304, Value(t62815), Value(t62814)); t62814; }); });
(void)({ double t62819 = ({ const double t62817 = j_31306; j_31306 = (t62817 + 1.0); t62817; }); ({ const double t62818 = ({ Value t62816 = element(p_31310, 2.0); (num(t62816) - num(element(e_31305, 2.0))); }); put(l_31304, Value(t62819), Value(t62818)); t62818; }); });
(void)({ const Value t62821 = u_31308; put(l_31304, Value(({ const double t62820 = j_31306; j_31306 = (t62820 + 1.0); t62820; })), t62821); t62821; });
(void)({ const Value t62823 = v_31309; put(l_31304, Value(({ const double t62822 = j_31306; j_31306 = (t62822 + 1.0); t62822; })), t62823); t62823; });
(void)({ const double t62825 = 0.02; put(l_31304, Value(({ const double t62824 = j_31306; j_31306 = (t62824 + 1.0); t62824; })), Value(t62825)); t62825; });
(void)({ const double t62827 = 0.022; put(l_31304, Value(({ const double t62826 = j_31306; j_31306 = (t62826 + 1.0); t62826; })), Value(t62827)); t62827; });
(void)({ const double t62829 = 0.025; put(l_31304, Value(({ const double t62828 = j_31306; j_31306 = (t62828 + 1.0); t62828; })), Value(t62829)); t62829; });
(void)({ const double t62831 = 0.62; put(l_31304, Value(({ const double t62830 = j_31306; j_31306 = (t62830 + 1.0); t62830; })), Value(t62831)); t62831; });
}
}
}
(void)({ const Value t62832 = g_31303; ({ const Value t62833[] = {get(g_31303, NM(1675), SITE(39248))}; invoke(t62832, NM(1676), SITE(39249), t62833, uint32_t(1)); }); });
(void)({ const Value t62834 = g_31303; ({ const Value t62835[] = {Value(false)}; invoke(t62834, NM(1677), SITE(39250), t62835, uint32_t(1)); }); });
(void)({ const Value t62836 = get(A3_31299, NM(278), SITE(39251)); ({ const Value t62837[] = {TX(2291)}; invoke(t62836, NM(568), SITE(39252), t62837, uint32_t(1)); }); });
(void)({ const Value t62838 = g_31303; ({ const Value t62839[] = {element(get(get(get(get(get(A3_31299, NM(278), SITE(39253)), NM(571), SITE(39254)), NM(59), SITE(39255)), NM(818), SITE(39256)), NM(6), SITE(39257)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t62838, NM(1678), SITE(39258), t62839, uint32_t(4)); }); });
(void)({ const Value t62840 = get(A3_31299, NM(278), SITE(39259)); ({ const Value t62841[] = {TX(2291), l_31304, Value(j_31306)}; invoke(t62840, NM(757), SITE(39260), t62841, uint32_t(3)); }); });
(void)({ const Value t62842 = g_31303; ({ const Value t62843[] = {Value(true)}; invoke(t62842, NM(1677), SITE(39261), t62843, uint32_t(1)); }); });
return undefined;
}
Value w3796(const Call& c) { (void)c;  return Value(f3796(c[0], c[1])); }
// function 101942
Value w3854(const Call& c) { (void)c;   const Value q2_31651 = c.fn->held_()[0];  Value x_31654 = c[0]; 
return Value((Jround((num(x_31654) - num(element(get(q2_31651, NM(0), SITE(39566)), 0.0)))) * 4.0));
}
// f3 102371
Value w3940(const Call& c) { (void)c;   const double tw_31795 = num(c.fn->held_()[0]); const double kE_31797 = num(c.fn->held_()[1]); const double S37_31785 = num(c.fn->held_()[2]); const double sideY_31794 = num(c.fn->held_()[3]); const double th_31796 = num(c.fn->held_()[4]); const double TT_31787 = num(c.fn->held_()[5]);  Value p_32105 = c[0]; 
return ({ double t64376 = (-num(element(p_32105, 0.0))); f3916(Value(t64376), element(p_32105, 1.0), Value(1.0), tw_31795, kE_31797, S37_31785, sideY_31794, th_31796, TT_31787); });
}
// function 102508
Value w3977(const Call& c) { (void)c;     Value p_32246 = c[0]; Value q2_32247 = c[1]; 
return ((!truthy(p_32246) || ({ Value t64506 = element(q2_32247, 0.0); less(t64506, element(p_32246, 0.0), 1); })) ? q2_32247 : p_32246);
}
// function 121488
Value w4126(const Call& c) { (void)c;   const double cr_33014 = num(c.fn->held_()[0]); Box* X_33016 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double sr_33015 = num(c.fn->held_()[2]);  Value q2_33026 = c[0]; Value i_33027 = c[1]; 
return Value(({ double t65954 = (num(q2_33026) * cr_33014); (t65954 - (num(element(X_33016->v, i_33027)) * sr_33015)); }));
}
// function 130830
Value w4195(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_33544 = c.fn->held_()[0]; const Value g_33546 = c.fn->held_()[1]; const Value s2_33545 = c.fn->held_()[2]; const Value pale2_33548 = c.fn->held_()[3]; const Value x_33536 = c.fn->held_()[4]; const Value k_33538 = c.fn->held_()[5]; const Value cx_33539 = c.fn->held_()[6]; const Value cy_33540 = c.fn->held_()[7];  const Value t67205 = listOf(c[0]); Value X_33552 = element(t67205, 0.0); Value Y_33553 = element(t67205, 1.0); Value big3_33554 = element(t67205, 2.0); Value n3_33555 = c[1]; 
double N8_33556 = 11.0; double L2_33557 = (((22.0 + (46.0 * Jmin(1.0, num(h4_33544)))) * num(big3_33554)) * num(g_33546)); Value ray_33558 = Value(array());
{ double i_33559 = 0.0;
for (; (i_33559 < N8_33556); (i_33559 = (i_33559 + 1.0))) {
{
double a2_33560 = ({ double t67211 = (({ double t67210 = i_33559; (t67210 + (0.7 * num(({ const Value t67207[] = {Value(({ double t67209 = ({ double t67208 = i_33559; (t67208 + (num(n3_33555) * 31.0)); }); (t67209 + (num(element(s2_33545, 5.0)) * 9.0)); }))}; call(G.rand_3900, undefined, t67207, uint32_t(1)); })))); }) / N8_33556); (t67211 * G.TAU61_3897); }); double l_33561 = (L2_33557 * (0.45 + (0.75 * num(({ const Value t67212[] = {Value(({ double t67214 = ({ double t67213 = (i_33559 * 3.0); (t67213 + (num(n3_33555) * 17.0)); }); (t67214 + (num(element(s2_33545, 4.0)) * 9.0)); }))}; call(G.rand_3900, undefined, t67212, uint32_t(1)); }))))); Value pts3_33562 = listed({listed({X_33552, Y_33553})});
{ double q2_33563 = 1.0;
for (; (q2_33563 < 5.0); (q2_33563 = (q2_33563 + 1.0))) {
(void)({ const Value t67216 = pts3_33562; ({ const Value t67217[] = {listed({add(X_33552, Value((({ double t67220 = (std::cos((a2_33560 + ((num(({ const Value t67218[] = {add(Value(({ double t67219 = (i_33559 * 7.0); (t67219 + q2_33563); })), n3_33555)}; call(G.rand_3900, undefined, t67218, uint32_t(1)); })) - 0.5) * 0.28))) * l_33561); (t67220 * q2_33563); }) / 4.0))), add(Y_33553, Value((({ double t67223 = (std::sin((a2_33560 + ((num(({ const Value t67221[] = {add(Value(({ double t67222 = (i_33559 * 9.0); (t67222 + q2_33563); })), n3_33555)}; call(G.rand_3900, undefined, t67221, uint32_t(1)); })) - 0.5) * 0.28))) * l_33561); (t67223 * q2_33563); }) / 4.0)))})}; invoke(t67216, NM(5), SITE(41554), t67217, uint32_t(1)); }); });
} }
(void)({ const Value t67224 = ray_33558; ({ const Value t67225[] = {pts3_33562}; invoke(t67224, NM(5), SITE(41555), t67225, uint32_t(1)); }); });
}
} }
for (Walk t67226(listed({listed({Value(0.12), TX(2528), Value(0.2)}), listed({Value(0.0), glue({TX(73), pale2_33548, TX(25), add(pale2_33548, Value(6.0)), TX(25), add(pale2_33548, Value(10.0)), TX(2529)}), Value(0.13)})})); t67226.next();) { const Value t67227 = listOf(t67226.now()); Value o_33564 = element(t67227, 0.0); Value c2_33565 = element(t67227, 1.0); Value W6_33566 = element(t67227, 2.0);
{
(void)({ const Value t67228 = c2_33565; set(x_33536, NM(131), t67228, SITE(41556)); t67228; });
(void)({ const double t67229 = Jmax(0.6, (num(W6_33566) * num(k_33538))); set(x_33536, NM(135), Value(t67229), SITE(41557)); t67229; });
(void)({ const Value t67230 = x_33536; invoke(t67230, NM(132), SITE(41558), nullptr, uint32_t(0)); });
for (Walk t67231(ray_33558); t67231.next();) { Value r_33567 = t67231.now();
(void)({ const Value t67232 = r_33567; ({ const Value t67233[] = {Value(function(w4196, "", 2, {x_33536, o_33564, cx_33539, k_33538, cy_33540}, 2))}; invoke(t67232, NM(12), SITE(41559), t67233, uint32_t(1)); }); });
}
{ double q2_33571 = 1.0;
for (; (q2_33571 < 4.0); (q2_33571 = (q2_33571 + 1.0))) {
{ double i_33572 = 0.0;
for (; (i_33572 < N8_33556); (i_33572 = (i_33572 + 1.0))) {
if (less(({ const Value t67236[] = {add(Value(({ double t67237 = (i_33572 * 13.0); (t67237 + (q2_33571 * 5.0)); })), n3_33555)}; call(G.rand_3900, undefined, t67236, uint32_t(1)); }), Value(0.3), 1)) {
{
Value a2_33573 = ({ Value t67238 = element(ray_33558, i_33572); element(t67238, q2_33571); }); Value b_33574 = ({ Value t67239 = element(ray_33558, Jmod((i_33572 + 1.0), N8_33556)); element(t67239, q2_33571); });
(void)({ const Value t67240 = x_33536; ({ Arr* t67241 = array(1); spread(t67241, ({ Value t67242 = add(element(a2_33573, 0.0), o_33564); f4194(t67242, Value((num(element(a2_33573, 1.0)) - num(o_33564))), cx_33539, k_33538, cy_33540); })); const Value t67241r = invoke(t67240, NM(139), SITE(41560), t67241->a, uint32_t(t67241->n)); keep(t67241); t67241r; }); });
(void)({ const Value t67243 = x_33536; ({ Arr* t67244 = array(1); spread(t67244, ({ Value t67245 = add(element(b_33574, 0.0), o_33564); f4194(t67245, Value((num(element(b_33574, 1.0)) - num(o_33564))), cx_33539, k_33538, cy_33540); })); const Value t67244r = invoke(t67243, NM(138), SITE(41561), t67244->a, uint32_t(t67244->n)); keep(t67244); t67244r; }); });
}
}
} }
} }
(void)({ const Value t67246 = x_33536; invoke(t67246, NM(136), SITE(41562), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t67247 = glue({TX(73), pale2_33548, TX(25), add(pale2_33548, Value(6.0)), TX(25), add(pale2_33548, Value(10.0)), TX(1348)}); set(x_33536, NM(49), t67247, SITE(41563)); t67247; });
(void)({ const Value t67248 = x_33536; invoke(t67248, NM(132), SITE(41564), nullptr, uint32_t(0)); });
{ double i_33575 = 0.0;
for (; (i_33575 < N8_33556); (i_33575 = (i_33575 + 1.0))) {
{
Value r_33576 = element(element(ray_33558, i_33575), 1.0);
(void)({ const Value t67250 = x_33536; const Value t67251 = element(t67250, (truthy(i_33575) ? TX(87) : TX(88))); ({ Arr* t67252 = array(1); spread(t67252, ({ Value t67253 = add(X_33552, Value(((num(element(r_33576, 0.0)) - num(X_33552)) * 0.5))); f4194(t67253, add(Y_33553, Value(((num(element(r_33576, 1.0)) - num(Y_33553)) * 0.5))), cx_33539, k_33538, cy_33540); })); const Value t67252r = call(t67251, t67250, t67252->a, uint32_t(t67252->n)); keep(t67252); t67252r; }); });
}
} }
(void)({ const Value t67254 = x_33536; invoke(t67254, NM(134), SITE(41565), nullptr, uint32_t(0)); });
return undefined;
}
// absorb 133569
double f4232(double f3_33757, Value T4_33758, Value hum2_33759) { if (missing(T4_33758)) T4_33758 = Value(15.0); if (missing(hum2_33759)) hum2_33759 = Value(65.0); 
Value K_33760 = add(T4_33758, Value(273.15)); double r_33761 = (num(K_33760) / 293.15); double sat_33762 = Jpow(10.0, (((-6.8346) * Jpow((273.16 / num(K_33760)), 1.261)) + 4.6151)); double h4_33763 = (num(hum2_33759) * sat_33762); double fO_33764 = (24.0 + (((40400.0 * h4_33763) * (0.02 + h4_33763)) / (0.391 + h4_33763))); double fN_33765 = (Jpow(r_33761, (-0.5)) * (9.0 + ((280.0 * h4_33763) * std::exp(((-4.17) * (Jpow(r_33761, ((-1.0) / 3.0)) - 1.0))))));
return (((8.686 * f3_33757) * f3_33757) * ((1.84e-11 * std::sqrt(r_33761)) + (Jpow(r_33761, (-2.5)) * ({ double t67593 = ((0.01275 * std::exp(((-2239.1) / num(K_33760)))) / (fO_33764 + ((f3_33757 * f3_33757) / fO_33764))); (t67593 + ((0.1068 * std::exp(((-3352.0) / num(K_33760)))) / (fN_33765 + ((f3_33757 * f3_33757) / fN_33765)))); }))));
}
// function 139395
Value w4318(const Call& c) { (void)c;   const Value gone2_34141 = c.fn->held_()[0];  Value k_34146 = c[0]; 
return Value(!truthy(({ const Value t68347 = gone2_34141; ({ const Value t68348[] = {k_34146}; invoke(t68347, NM(241), SITE(42588), t68348, uint32_t(1)); }); })));
}
// ok 139676
Value w4359(const Call& c) { (void)c;      
return Value(true);
}
// function 141777
Value w4493(const Call& c) { (void)c;     Value x_34703 = c[0]; 
return get(x_34703, NM(86), SITE(44279));
}
// callAfter 141900
Value f4516(Value a2_34771, Value b_34772) { 

if (({ Value t70453 = f4517(b_34772); less(t70453, f4517(a2_34771), 1); })) {
return TX(3077);
}
if (truthy(({ const bool t70455 = (less(get(b_34772, NM(852), SITE(44479)), Value(0.0), 0) && less(get(a2_34771, NM(852), SITE(44480)), Value(0.0), 3)); t70455 ? Value(t70455) : ({ const Value t70454 = get(get(b_34772, NM(1815), SITE(44481)), NM(1820), SITE(44482)); !truthy(t70454) ? t70454 : Value(!truthy(get(get(a2_34771, NM(1815), SITE(44483)), NM(1820), SITE(44484)))); }); }))) {
return TX(3078);
}
if (truthy(({ const Value t70458 = ({ const Value t70457 = ({ const Value t70456 = get(a2_34771, NM(1899), SITE(44485)); !truthy(t70456) ? t70456 : Value(equal(get(get(a2_34771, NM(1899), SITE(44486)), NM(1681), SITE(44487)), TX(494))); }); !truthy(t70457) ? t70457 : f4518(b_34772); }); !truthy(t70458) ? t70458 : Value(less(get(get(b_34772, NM(1899), SITE(44488)), NM(1905), SITE(44489)), Value(1.0), 1)); }))) {
return TX(3079);
}

if ((({ Value t70459 = f4519(b_34772); less(t70459, f4519(a2_34771), 1); }) && !equal(({ Value t70461; t70461 = ({ const Value t70462 = get(b_34772, NM(1899), SITE(44490)); if (t70462.none()) goto L70460; get(t70462, NM(9), SITE(44491)); }); L70460: t70461; }), TX(2984)))) {
return TX(3080);
}
return null;
}
// function 142303
Value w4539(const Call& c) { (void)c;     Value x_34890 = c[0]; 
return ({ const Value t71089 = regex(TX(3231), ""); ({ const Value t71090[] = {x_34890}; invoke(t71089, NM(186), SITE(45190), t71090, uint32_t(1)); }); });
}
// giveFan 142431
bool f4554(Value s2_34945, Value o_34946) { Globals& G = *now_; 
if (truthy(({ const Value t71303 = ({ const bool t71300 = !truthy(element(G.CARS3_4161, 33.0)); t71300 ? Value(t71300) : get(get(s2_34945, NM(1815), SITE(45423)), NM(2016), SITE(45424)); }); truthy(t71303) ? t71303 : Value(!truthy(({ const Value t71301 = get(o_34946, NM(1829), SITE(45425)); ({ const Value t71302[] = {TX(3299)}; invoke(t71301, NM(241), SITE(45426), t71302, uint32_t(1)); }); }))); }))) {
return false;
}
(void)({ Value t71305 = get(s2_34945, NM(1815), SITE(45428)); ({ const Value t71304 = get(s2_34945, NM(368), SITE(45427)); set(t71305, NM(2016), t71304, SITE(45429)); t71304; }); });
Value c2_34947 = f4393(s2_34945, Value(33.0), Value(0.0));
(void)({ const Value t71306 = global(NM(2), SITE(45430)); ({ const Value t71307[] = {c2_34947, made(SHAPE(733), {Value(1.0), Value(98.0), Value(98.0), Value(98.0), Value(98.0), Value(array()), made(SHAPE(671), {TX(2800), Value(95.0)})})}; invoke(t71306, NM(400), SITE(45431), t71307, uint32_t(2)); }); });
(void)({ const Value t71308 = get(s2_34945, NM(1363), SITE(45432)); ({ const Value t71309[] = {c2_34947}; invoke(t71308, NM(5), SITE(45433), t71309, uint32_t(1)); }); });
(void)({ const Value t71310[] = {s2_34945, glue({TX(3313), ({ const Value t71311[] = {Value(33.0)}; call(G.carName_4167, undefined, t71311, uint32_t(1)); }), TX(3314)}), TX(2609)}; call(G.note_4217, undefined, t71310, uint32_t(3)); });
return true;
}
// function 143542
Value w4652(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35272 = c[0]; 
return ({ const Value t72200[] = {p2_35272}; call(G.extinguisher_3757, undefined, t72200, uint32_t(1)); });
}
// function 143605
Value w4675(const Call& c) { (void)c;   const Value f3_35313 = c.fn->held_()[0]; const double rot_35314 = num(c.fn->held_()[1]); const double sc_35315 = num(c.fn->held_()[2]);  Value p2_35316 = c[0]; 
return ({ const Value t72316 = p2_35316; ({ const Value t72317[] = {Value(0.0), Value(0.0), f3_35313, Value(rot_35314), Value(sc_35315)}; invoke(t72316, NM(404), SITE(46139), t72317, uint32_t(5)); }); });
}
// function 144095
Value w4694(const Call& c) { (void)c;     Value q2_35410 = c[0]; 
return listed({get(q2_35410, NM(1), SITE(46295)), q2_35410});
}
// onStand 144131
Value f4706(Value p_35436, Value u_35437) { 
(void)({ const Value t72564 = p_35436; ({ const Value t72565[] = {Value(0.48), Value(0.55), Value(0.5)}; invoke(t72564, NM(281), SITE(46340), t72565, uint32_t(3)); }); });
(void)({ const Value t72566 = p_35436; ({ const Value t72567[] = {listed({listed({Value(0.02), Value(0.06)}), listed({Value(0.94), Value(0.06)})}), TX(2407), Value(0.05)}; invoke(t72566, NM(215), SITE(46341), t72567, uint32_t(3)); }); });
(void)({ const Value t72568 = p_35436; ({ const Value t72569[] = {listed({listed({Value(0.86), Value(0.06)}), listed({Value(0.86), Value(0.86)}), listed({Value(0.74), Value(0.86)})}), TX(2407), Value(0.055)}; invoke(t72568, NM(215), SITE(46342), t72569, uint32_t(3)); }); });
for (Walk t72570(listed({Value(0.02), Value(0.94)})); t72570.next();) { Value q2_35438 = t72570.now();
(void)({ const Value t72571 = p_35436; ({ const Value t72572[] = {q2_35438, Value(0.035), Value(0.035), TX(219)}; invoke(t72571, NM(80), SITE(46343), t72572, uint32_t(4)); }); });
}
(void)({ const Value t72573 = p_35436; ({ const Value t72574[] = {Value(0.42), Value(0.62), Value(function(w4707, "", 1, {u_35437}, 2))}; invoke(t72573, NM(404), SITE(46344), t72574, uint32_t(3)); }); });
return undefined;
}
// function 144432
Value w4717(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_35488 = truthy(c.fn->held_()[0]); const Value t_35490 = c.fn->held_()[1];  Value p2_35500 = c[0]; 
return (clu_35488 ? ({ const Value t72684[] = {p2_35500, made(SHAPE(763), {Value(less(t_35490, Value(2.6), 1))})}; call(G.clutch_3736, undefined, t72684, uint32_t(2)); }) : ({ const Value t72685[] = {p2_35500}; call(G.gears_3773, undefined, t72685, uint32_t(1)); }));
}
// oil2 144463
Value f4724(Value c2_35514, Value ACTS2_35515) { Globals& G = *now_; 
Value a2_35516 = ({ const Value t72711 = ACTS2_35515; ({ const Value t72712[] = {({ Obj* t72713 = object(2); copyInto(t72713, c2_35514); t72713->put(NM(877), TX(2704)); Value{t72713}; })}; invoke(t72711, NM(2055), SITE(46426), t72712, uint32_t(1)); }); }); const Value t72714 = c2_35514; needObject(t72714); Value G14_35517 = get(t72714, NM(398), SITE(46427)); Value up6_35518 = ({ const Value t72715[] = {G14_35517}; call(G.heightFor_4434, undefined, t72715, uint32_t(1)); }); double cut3_35519 = 2.5; Value ex_35520 = ({ const Value t72716[] = {get(G14_35517, NM(1805), SITE(46428)), Value((num(get(G14_35517, NM(99), SITE(46429))) - 1.3)), add(get(G14_35517, NM(99), SITE(46430)), Value(1.3))}; call(G.clamp33_4427, undefined, t72716, uint32_t(3)); }); double d_35521 = (less(ex_35520, get(G14_35517, NM(99), SITE(46431)), 1) ? (-1.0) : 1.0); Value x_35522 = add(ex_35520, Value((d_35521 * 1.06))); Value y02_35523 = add(up6_35518, Value(Jmax(0.1, (num(get(G14_35517, NM(503), SITE(46432))) - 0.04))));
return ({ Obj* t72717 = object(4); copyInto(t72717, a2_35516); t72717->put(NM(288), Value(function(w4725, "view", 1, {Value(cut3_35519), ex_35520, Value(d_35521), a2_35516}, 2))); t72717->put(NM(205), ({ const Value t72718 = get(a2_35516, NM(205), SITE(46433)); ({ const Value t72719[] = {Value(function(w4726, "", 1, {c2_35514}, 2))}; invoke(t72718, NM(41), SITE(46434), t72719, uint32_t(1)); }); })); t72717->put(NM(6), Value(function(w4727, "at", 1, {Value(cut3_35519), a2_35516, c2_35514, x_35522, Value(d_35521), ex_35520, y02_35523, up6_35518}, 0))); Value{t72717}; });
}
// function 145742
Value w4838(const Call& c) { (void)c;   const Value dim6_35898 = c.fn->held_()[0]; const Value D9_35896 = c.fn->held_()[1]; const Value d_35897 = c.fn->held_()[2];  Value p3_35949 = c[0]; 
(void)({ const Value t73741 = p3_35949; ({ const Value t73742[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t73743[] = {get(D9_35896, NM(1025), SITE(46987))}; call(dim6_35898, undefined, t73743, uint32_t(1)); })}; invoke(t73741, NM(80), SITE(46988), t73742, uint32_t(4)); }); });
(void)({ const Value t73744 = p3_35949; ({ const Value t73745[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_35897, Value(0.4), 0) ? TX(3823) : ({ const Value t73746[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim6_35898, undefined, t73746, uint32_t(1)); }))}; invoke(t73744, NM(80), SITE(46989), t73745, uint32_t(4)); }); });
(void)({ const Value t73747 = p3_35949; ({ const Value t73748[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t73749[] = {get(D9_35896, NM(1025), SITE(46990))}; call(dim6_35898, undefined, t73749, uint32_t(1)); }), Value(0.035)}; invoke(t73747, NM(156), SITE(46991), t73748, uint32_t(3)); }); });
(void)({ const Value t73750 = p3_35949; ({ const Value t73751[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t73752[] = {get(D9_35896, NM(1025), SITE(46992))}; call(dim6_35898, undefined, t73752, uint32_t(1)); }), Value(0.035)}; invoke(t73750, NM(156), SITE(46993), t73751, uint32_t(3)); }); });
return undefined;
}
// function 147695
Value w4966(const Call& c) { (void)c;     Value p2_36301 = c[0]; 
return f4947(p2_36301, undefined);
}
// fx 147977
Value w5038(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36501 = c.fn->held_()[0]; const Value t_36509 = c.fn->held_()[1]; const double len_36504 = num(c.fn->held_()[2]); const double dx_36510 = num(c.fn->held_()[3]);  Value x__36513 = c[0]; Value V3_36514 = c[1]; 
return ({ const Value t75416[] = {x__36513, V3_36514, G14_36501, t_36509, Value((0.6 * (1.0 - (0.5 * num(({ const Value t75417[] = {t_36509, Value(6.0), Value(len_36504)}; call(G.S19_4582, undefined, t75417, uint32_t(3)); })))))), Value(dx_36510)}; call(G.fumes2_4615, undefined, t75416, uint32_t(6)); });
}
// fx 148074
Value w5080(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36615 = c.fn->held_()[0]; const double hit2_36609 = num(c.fn->held_()[1]); const Value X_36608 = c.fn->held_()[2];  Value x__36632 = c[0]; Value V3_36633 = c[1]; 
if (less(t_36615, Value((hit2_36609 + 1.4)), 0)) {
{ double n3_36634 = 0.0;
for (; (n3_36634 < 12.0); (n3_36634 = (n3_36634 + 1.0))) {
{
double q2_36635 = ((n3_36634 / 12.0) * hit2_36609); double u_36636 = ((num(t_36615) - q2_36635) / 1.5);
if (((u_36636 > 0.0) && (u_36636 < 1.0))) {
{
(void)({ Value t75616 = ({ const Value t75613 = V3_36633; ({ const Value t75614[] = {Value((num(add(X_36608, Value(f5068(Value(q2_36635), hit2_36609)))) - 0.6))}; invoke(t75613, NM(76), SITE(48028), t75614, uint32_t(1)); }); }); double t75617 = ({ Value t75615 = get(V3_36633, NM(33), SITE(48029)); (num(t75615) - ((0.1 + (u_36636 * 0.8)) * num(get(V3_36633, NM(107), SITE(48030))))); }); double t75618 = ((0.2 + (u_36636 * 0.6)) * num(get(V3_36633, NM(107), SITE(48031)))); Value t75619 = listed({Value(150.0), Value(120.0), Value(86.0)}); f52(x__36632, t75616, Value(t75617), t75618, t75619, Value((0.6 * (1.0 - u_36636))), Value(n3_36634)); });
if (truthy(Jmod(n3_36634, 2.0))) {
{
(void)({ const Value t75620 = G.SPUD__4619; set(x__36632, NM(49), t75620, SITE(48032)); t75620; });
(void)({ const Value t75621 = x__36632; invoke(t75621, NM(132), SITE(48033), nullptr, uint32_t(0)); });
(void)({ const Value t75622 = x__36632; ({ const Value t75623[] = {({ const Value t75624 = V3_36633; ({ const Value t75625[] = {({ Value t75626 = add(add(X_36608, Value(f5068(Value(q2_36635), hit2_36609))), Value((0.3 * u_36636))); add(t75626, Value((0.1 * Jmod(n3_36634, 3.0)))); })}; invoke(t75624, NM(76), SITE(48034), t75625, uint32_t(1)); }); }), Value(({ Value t75628 = get(V3_36633, NM(33), SITE(48035)); (num(t75628) - ({ double t75627 = ((((2.2 * u_36636) - ((2.3 * u_36636) * u_36636)) + 0.1) * (0.7 + (Jmod(n3_36634, 4.0) * 0.2))); (t75627 * num(get(V3_36633, NM(107), SITE(48036)))); })); })), Value((0.05 * num(get(V3_36633, NM(107), SITE(48037))))), Value(0.0), G.TAU72_4580}; invoke(t75622, NM(146), SITE(48038), t75623, uint32_t(5)); }); });
(void)({ const Value t75629 = x__36632; invoke(t75629, NM(134), SITE(48039), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// view 148094
Value w5084(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36638 = c.fn->held_()[0]; const Value G14_36639 = c.fn->held_()[1];  Value t_36647 = c[0]; 
return (less(t_36647, Value(9.6), 0) ? listed({({ const Value t75644[] = {Value((num(get(P14_36638, NM(99), SITE(48049))) - 0.4)), Value((num(get(P14_36638, NM(99), SITE(48050))) - 0.1)), ({ const Value t75645[] = {t_36647, Value(1.0), Value(3.0)}; call(G.S19_4582, undefined, t75645, uint32_t(3)); })}; call(G.mix25_4577, undefined, t75644, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G14_36639, NM(509), SITE(48051)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// rollbar 148695
Value f5217(Value c2_37154) { 
const Value t76589 = c2_37154; needObject(t76589); Value G14_37155 = get(t76589, NM(398), SITE(48612)); Value door4_37156 = ({ const Value t76590 = get(G14_37155, NM(826), SITE(48613)); truthy(t76590) ? t76590 : listed({Value((num(get(G14_37155, NM(99), SITE(48614))) - 0.3)), add(get(G14_37155, NM(99), SITE(48615)), Value(0.5))}); }); double mx_37157 = (num(element(door4_37156, 0.0)) - 0.02); double wx_37158 = (mx_37157 + 0.7); double wy_37159 = 0.86; bool cage_37160 = equal(get(c2_37154, NM(1313), SITE(48616)), TX(2807));
return made(SHAPE(760), {TX(4235), listed({Value(wx_37158), Value(1.0), Value(1.5)}), Value(4.8), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_37154, NM(877), SITE(48617)), TX(4235)})}), listed({listed({Value(0.5), TX(1996), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(1996), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.27), TX(3645)})}), Value(function(w5218, "at", 1, {c2_37154, Value(mx_37157), Value(wx_37158), Value(wy_37159), Value(cage_37160)}, 0))});
}
Value w5217(const Call& c) { (void)c;  return Value(f5217(c[0])); }
// view 148788
Value w5236(const Call& c) { (void)c;   const Value X_37241 = c.fn->held_()[0]; const double s2_37244 = num(c.fn->held_()[1]); const double up6_37239 = num(c.fn->held_()[2]); const Value G14_37237 = c.fn->held_()[3];  Value t_37248 = c[0]; 
return (less(t_37248, Value(8.7), 0) ? listed({add(X_37241, Value((s2_37244 * 0.35))), Value((truthy(up6_37239) ? 1.35 : (-0.05))), Value(1.5)}) : listed({get(G14_37237, NM(99), SITE(48703)), Value(1.2), Value(1.08)}));
}
// at 151252
Value w5281(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_37466 = c.fn->held_()[0]; const Value y_37459 = c.fn->held_()[1]; const Value back4_37462 = c.fn->held_()[2]; const Value a2_37456 = c.fn->held_()[3]; const Value q2_37455 = c.fn->held_()[4]; const Value kick_37461 = c.fn->held_()[5]; const Value c2_37451 = c.fn->held_()[6]; const Value G14_37454 = c.fn->held_()[7]; const Value d_37452 = c.fn->held_()[8]; const Value A3_37463 = c.fn->held_()[9]; const Value B8_37464 = c.fn->held_()[10]; const Value f3_37457 = c.fn->held_()[11];  Value t_37470 = c[0]; 
Value m3_37471 = (less(t_37470, D9_37466, 0) ? ({ const Value t77128 = y_37459; ({ const Value t77129[] = {Value(Jmin(num(t_37470), num(back4_37462)))}; invoke(t77128, NM(6), SITE(48991), t77129, uint32_t(1)); }); }) : made(SHAPE(833), {TX(2704), a2_37456, Value(1.0), (less(t_37470, add(D9_37466, Value(1.7)), 0) ? TX(922) : TX(969)), Value((num(t_37470) - num(D9_37466)))})); Value s2_37472 = ({ Obj* t77130 = object(7); t77130->put(NM(877), get(q2_37455, NM(877), SITE(48992))); t77130->put(NM(0), add(a2_37456, Value(1.0))); t77130->put(NM(85), Value((-1.0))); t77130->put(NM(84), (truthy(({ const Value t77131[] = {t_37470, add(kick_37461, Value(0.2)), add(kick_37461, Value(2.6))}; call(G.on10_4727, undefined, t77131, uint32_t(3)); })) ? get(q2_37455, NM(2140), SITE(48993)) : get(q2_37455, NM(433), SITE(48994)))); t77130->put(NM(93), t_37470); copyInto(t77130, (truthy(get(q2_37455, NM(474), SITE(48997))) ? made(SHAPE(95), {get(q2_37455, NM(474), SITE(48995)), get(q2_37455, NM(121), SITE(48996))}) : Value(0.0))); copyInto(t77130, (truthy(get(q2_37455, NM(631), SITE(48998))) ? made(SHAPE(247), {Value(1.0)}) : Value(0.0))); Value{t77130}; }); Value o_37473 = ({ const Value t77132[] = {q2_37455, c2_37451, t_37470, kick_37461}; call(G.props_4735, undefined, t77132, uint32_t(4)); }); Value z_37474 = ({ const Value t77133[] = {G14_37454, get(d_37452, NM(191), SITE(48999)), t_37470}; call(G.see2_4740, undefined, t77133, uint32_t(3)); });
if (truthy(({ const Value t77135 = ({ const Value t77134[] = {t_37470, A3_37463, D9_37466}; call(G.on10_4727, undefined, t77134, uint32_t(3)); }); !truthy(t77135) ? t77135 : m3_37471; }))) {
(void)({ const double t77136 = 1.0; set(m3_37471, NM(896), Value(t77136), SITE(49000)); t77136; });
}
return made(SHAPE(915), {made(SHAPE(916), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_37470) - num(kick_37461))) * 0.06))))}), ({ Arr* t77137 = array(3); spread(t77137, get(o_37473, NM(2050), SITE(49001))); t77137->push(s2_37472); spread(t77137, (truthy(({ const Value t77138 = m3_37471; !truthy(t77138) ? t77138 : Value(!truthy(get(m3_37471, NM(896), SITE(49002)))); })) ? listed({m3_37471}) : Value(array()))); Value{t77137}; }), get(o_37473, NM(508), SITE(49003)), get(z_37474, NM(423), SITE(49004)), ({ Arr* t77139 = array(3); spread(t77139, get(z_37474, NM(454), SITE(49005))); spread(t77139, (truthy(({ const Value t77140[] = {t_37470, A3_37463, B8_37464}; call(G.on10_4727, undefined, t77140, uint32_t(3)); })) ? listed({Value(function(w5282, "", 1, {f3_37457, d_37452}, 2))}) : Value(array()))); spread(t77139, get(o_37473, NM(330), SITE(49006))); Value{t77139}; })});
}
// dx 151428
double f5322(Value t_37624, double stop2_37619) { Globals& G = *now_; 
return ((-9.0) * Jpow((1.0 - num(({ const Value t77413[] = {Value((num(t_37624) / stop2_37619))}; call(G.clamp43_4748, undefined, t77413, uint32_t(1)); }))), 2.0));
}
// keep2 151780
Value f5364(Value store5_37772, Value s2_37773, Value f3_37774) { Globals& G = *now_; 
Value m3_37775 = ({ const Value t77640 = store5_37772; ({ const Value t77641[] = {TX(4337), Value(object())}; invoke(t77640, NM(147), SITE(49416), t77641, uint32_t(2)); }); }); Value l_37776 = ({ const Value t77642 = get(s2_37773, NM(1901), SITE(49417)); ({ const Value t77643[] = {Value((-1.0))}; invoke(t77642, NM(6), SITE(49418), t77643, uint32_t(1)); }); });
if (!truthy(l_37776)) {
return undefined;
}
Value k_37777 = ({ const Value t77644[] = {s2_37773, l_37776}; call(G.line7_4773, undefined, t77644, uint32_t(2)); }); Value q2_37778 = ({ const Value t77646 = m3_37775; const Value t77647 = k_37777; Value t77645 = element(t77646, t77647); if (!truthy(t77645)) { t77645 = Value(array()); put(t77646, t77647, t77645); } t77645; });
if (!truthy(({ const Value t77648 = q2_37778; ({ const Value t77649[] = {Value(function(w5365, "", 1, {f3_37774}, 2))}; invoke(t77648, NM(8), SITE(49419), t77649, uint32_t(1)); }); }))) {
(void)({ const Value t77650 = q2_37778; ({ const Value t77651[] = {f3_37774}; invoke(t77650, NM(5), SITE(49420), t77651, uint32_t(1)); }); });
}
Value all6_37779 = ({ const Value t77652 = global(NM(2), SITE(49421)); ({ const Value t77653[] = {m3_37775}; invoke(t77652, NM(415), SITE(49422), t77653, uint32_t(1)); }); });
while (less(lengthOf(all6_37779, SITE(49423)), Value(60.0), 1)) {
(void)eraseAt(m3_37775, ({ const Value t77654 = all6_37779; invoke(t77654, NM(200), SITE(49424), nullptr, uint32_t(0)); }));
}
(void)({ const Value t77655 = store5_37772; ({ const Value t77656[] = {TX(4337), m3_37775}; invoke(t77655, NM(150), SITE(49425), t77656, uint32_t(2)); }); });
return undefined;
}
// keepBest 156598
bool f5392(Value t_37876) { Globals& G = *now_; if (missing(t_37876)) t_37876 = get(G.host3_4965, NM(907), SITE(49794)); 
Value r_37877 = get(G.S36_4984, NM(304), SITE(49795));
if (truthy(({ const Value t77988 = ({ const Value t77987 = ({ const Value t77986 = ({ const Value t77985 = ({ const Value t77984 = get(G.S36_4984, NM(2158), SITE(49796)); truthy(t77984) ? t77984 : Value(!truthy(r_37877)); }); truthy(t77985) ? t77985 : Value(looseEqual(get(r_37877, NM(1919), SITE(49797)), null)); }); truthy(t77986) ? t77986 : get(r_37877, NM(463), SITE(49798)); }); truthy(t77987) ? t77987 : get(r_37877, NM(1344), SITE(49799)); }); truthy(t77988) ? t77988 : Value(less(get(t_37876, NM(1679), SITE(49800)), Value(0.0), 1)); }))) {
return false;
}
(void)({ const bool t77989 = true; set(r_37877, NM(1344), Value(t77989), SITE(49801)); t77989; });
Value b_37878 = ({ const Value t77990 = G.store4_3941; ({ const Value t77991[] = {get(r_37877, NM(167), SITE(49802)), null}; invoke(t77990, NM(147), SITE(49803), t77991, uint32_t(2)); }); });
if (truthy(({ const Value t77993 = b_37878; !truthy(t77993) ? t77993 : Value(({ Value t77992 = get(b_37878, NM(1919), SITE(49804)); less(t77992, get(r_37877, NM(1919), SITE(49805)), 2); })); }))) {
return false;
}
(void)({ const Value t77994 = G.store4_3941; ({ const Value t77995[] = {get(r_37877, NM(167), SITE(49806)), made(SHAPE(955), {get(r_37877, NM(1919), SITE(49807)), get(r_37877, NM(1871), SITE(49808)), get(t_37876, NM(1438), SITE(49809)), get(r_37877, NM(2200), SITE(49810)), get(r_37877, NM(950), SITE(49811)), get(r_37877, NM(28), SITE(49812)), get(r_37877, NM(1751), SITE(49813))})}; invoke(t77994, NM(150), SITE(49814), t77995, uint32_t(2)); }); });
return true;
}
// function 157004
Value w5408(const Call& c) { (void)c;   Box* id_37946 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_37944 = c.fn->held_()[1]; const Value key7_37945 = c.fn->held_()[2]; const Value set7_37947 = c.fn->held_()[3];  Value e_37952 = c[0]; 
(void)({ const Value t78242 = e_37952; invoke(t78242, NM(2218), SITE(50062), nullptr, uint32_t(0)); });
(void)(id_37946->v = get(e_37952, NM(2219), SITE(50063)));
{ try {
(void)({ const Value t78244 = el2_37944; ({ const Value t78245[] = {id_37946->v}; invoke(t78244, NM(2220), SITE(50064), t78245, uint32_t(1)); }); });
}
 catch (Thrown& t78243) { (void)t78243; 
} }
(void)f5407(e_37952, el2_37944, key7_37945, set7_37947);
return undefined;
}
// held 1675
Value w5641(const Call& c) { (void)c;      
return ({ const Value t81276 = get(get(global(NM(30), SITE(53040)), NM(31), SITE(53041)), NM(43), SITE(53042)); ({ const Value t81277[] = {TX(4362)}; invoke(t81276, NM(2207), SITE(53043), t81277, uint32_t(1)); }); });
}
// max 3324
Value w5810(const Call& c) { (void)c;     Value r_39912 = c[0]; 
return Value((std::ceil(((num(r_39912) * 1.1) / 1000.0)) * 1000.0));
}
// alias 4134
Value w5887(const Call& c) { Globals& G = *now_; (void)c;     Value t_40450 = c[0]; 
for (Keys t84987(G.ROWS_157); t84987.next();) { Value i_40451 = t84987.now();
if (({ Value t84988 = element(t_40450, element(element(G.ROWS_157, i_40451), 0.0)); !equal(t84988, ({ 0.0; undefined; })); })) {
(void)({ const Value t84989 = global(NM(2), SITE(55345)); ({ const Value t84990[] = {t_40450, i_40451, made(SHAPE(1060), {element(t_40450, element(element(G.ROWS_157, i_40451), 0.0)), Value(false), Value(true), Value(true)})}; invoke(t84989, NM(1456), SITE(55346), t84990, uint32_t(3)); }); });
}
}
return t_40450;
}
// oilT 5128
Value w5939(const Call& c) { (void)c;     Value t_40824 = c[0]; 
return Value(((num(({ const Value t85589 = get(t_40824, NM(2179), SITE(55757)); !t85589.none() ? t85589 : Value(20.0); })) - 20.0) / 130.0));
}
// pos 6126
Value w6016(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41225 = c[0]; Value r_41226 = c[1]; 
Value f3_41227 = ({ const Value t87089[] = {Value((num(r_41226) / num(get(S37_41225, NM(252), SITE(56684)))))}; call(G.clamp3_167, undefined, t87089, uint32_t(1)); }); const Value t87092 = listOf(({ const Value t87090 = self; ({ const Value t87091[] = {f3_41227, Value(1.0)}; invoke(t87090, NM(6), SITE(56685), t87091, uint32_t(2)); }); })); Value a2_41228 = element(t87092, 0.0); Value b_41229 = element(t87092, 1.0);
return (less(f3_41227, Value(0.34), 0) ? listed({add(a2_41228, Value(6.0)), add(b_41229, Value(4.0)), Value(0.98), Value(0.2)}) : listed({add(a2_41228, Value(3.0)), ({ Value t87093 = add(b_41229, Value(8.0)); add(t87093, Value((num(f3_41227) * 20.0))); }), Value(0.5), Value(0.86)}));
}
// live 6181
Value w6020(const Call& c) { Globals& G = *now_; (void)c;     Value p_41261 = c[0]; Value S37_41262 = c[1]; Value D9_41263 = c[2]; Value v_41264 = c[3]; 
Value a2_41265 = ({ const Value t87170 = p_41261; ({ const Value t87171[] = {S37_41262, get(v_41264, NM(28), SITE(56731))}; invoke(t87170, NM(1353), SITE(56732), t87171, uint32_t(2)); }); }); Value x_41266 = get(p_41261, NM(0), SITE(56733)); Value t_41267 = get(v_41264, NM(93), SITE(56734));
{ double i_41270 = 0.0;
for (; (i_41270 < 12.0); (i_41270 = (i_41270 + 1.0))) {
{
double e_41271 = (num(a2_41265) - (i_41270 * 0.04));
if (less(Value(e_41271), ({ const Value t87173 = p_41261; ({ const Value t87174[] = {S37_41262, Value(0.0)}; invoke(t87173, NM(1353), SITE(56735), t87174, uint32_t(2)); }); }), 0)) {
break;
}
(void)({ const double t87175 = (0.16 * (1.0 - (i_41270 / 12.0))); set(x_41266, NM(151), Value(t87175), SITE(56736)); t87175; });
(void)({ const Value t87176 = p_41261; ({ const Value t87177[] = {Value(0.0), Value(0.0), Value(87.0), Value(16.0), TX(5727), Value((e_41271 - 0.042)), Value(e_41271)}; invoke(t87176, NM(306), SITE(56737), t87177, uint32_t(7)); }); });
}
} }
(void)({ const double t87178 = 1.0; set(x_41266, NM(151), Value(t87178), SITE(56738)); t87178; });
Value b_41268 = ({ const Value t87179[] = {({ const Value t87180[] = {t_41267, D9_41263}; call(G.press_181, undefined, t87180, uint32_t(2)); })}; call(G.clamp3_167, undefined, t87179, uint32_t(1)); }); Value g_41269 = ({ const Value t87181[] = {({ const Value t87182 = get(t_41267, NM(517), SITE(56739)); truthy(t87182) ? t87182 : Value(0.0); })}; call(G.clamp3_167, undefined, t87181, uint32_t(1)); });
if (less(b_41268, Value(0.01), 1)) {
(void)({ const Value t87183 = p_41261; ({ const Value t87184[] = {Value(0.0), Value(0.0), Value(51.5), Value(4.0), TX(5731), ({ const Value t87185[] = {Value(212.0)}; call(G.clk_168, undefined, t87185, uint32_t(1)); }), ({ const Value t87186[] = {Value((212.0 + (108.0 * num(b_41268))))}; call(G.clk_168, undefined, t87186, uint32_t(1)); })}; invoke(t87183, NM(306), SITE(56740), t87184, uint32_t(7)); }); });
}
if (less(g_41269, Value(0.01), 1)) {
(void)({ const Value t87187 = p_41261; ({ const Value t87188[] = {Value(0.0), Value(0.0), Value(51.5), Value(4.0), TX(5732), ({ const Value t87189[] = {Value((148.0 - (108.0 * num(g_41269))))}; call(G.clk_168, undefined, t87189, uint32_t(1)); }), ({ const Value t87190[] = {Value(148.0)}; call(G.clk_168, undefined, t87190, uint32_t(1)); })}; invoke(t87187, NM(306), SITE(56741), t87188, uint32_t(7)); }); });
}
(void)({ const Value t87191 = p_41261; ({ const Value t87192[] = {get(v_41264, NM(57), SITE(56742)), Value(0.0), Value((-9.0)), Value(46.0), ({ const Value t87193 = v_41264; ({ const Value t87194[] = {TX(5725), TX(1542)}; invoke(t87193, NM(196), SITE(56743), t87194, uint32_t(2)); }); }), made(SHAPE(1065), {Value(600.0), Value(56.0)})}; invoke(t87191, NM(60), SITE(56744), t87192, uint32_t(6)); }); });
(void)({ const Value t87195[] = {p_41261, get(v_41264, NM(867), SITE(56745)), Value(0.0), Value(25.0), Value(25.0), TX(5725), Value(58.0)}; call(G.num2_196, undefined, t87195, uint32_t(7)); });
(void)({ const Value t87196 = p_41261; ({ const Value t87197[] = {get(v_41264, NM(2441), SITE(56746)), Value(0.0), Value(42.0), Value(8.6), TX(1529)}; invoke(t87196, NM(60), SITE(56747), t87197, uint32_t(5)); }); });
(void)({ const Value t87198 = p_41261; ({ const Value t87199[] = {Value(0.0), Value(0.0), a2_41265, TX(4343), Value(96.0), Value(4.4), TX(5727), Value(0.0), made(SHAPE(96), {Value(60.0)})}; invoke(t87198, NM(522), SITE(56748), t87199, uint32_t(9)); }); });
return undefined;
}
// back 6549
Value w6060(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41419 = c[0]; Value S37_41420 = c[1]; Value D9_41421 = c[2]; 
(void)({ const Value t87689 = p_41419; ({ const Value t87690[] = {row({-140.0, 99.0, -140.0, -52.0, -106.0, -99.0, 106.0, -99.0, 140.0, -52.0, 140.0, 99.0}), Value(11.0), TX(5823), TX(5824), Value(1.4)}; invoke(t87689, NM(242), SITE(57069), t87690, uint32_t(5)); }); });
(void)({ const Value t87691 = p_41419; ({ const Value t87692[] = {Value((-92.0)), Value((-90.0)), Value(184.0), Value(42.0), Value(4.0), TX(5825), TX(5826)}; invoke(t87691, NM(204), SITE(57070), t87692, uint32_t(7)); }); });
(void)({ const Value t87693 = p_41419; ({ const Value t87694[] = {row({-130.0, 90.0, -130.0, -34.0, -122.0, -42.0, 122.0, -42.0, 130.0, -34.0, 130.0, 90.0}), Value(5.0), ({ const Value t87695 = p_41419; ({ const Value t87696[] = {Value(0.0), Value((-42.0)), Value(0.0), Value(90.0), TX(5827), TX(5828)}; invoke(t87695, NM(1031), SITE(57071), t87696, uint32_t(6)); }); }), TX(3768)}; invoke(t87693, NM(242), SITE(57072), t87694, uint32_t(4)); }); });
(void)({ const Value t87697 = get(p_41419, NM(0), SITE(57073)); invoke(t87697, NM(54), SITE(57074), nullptr, uint32_t(0)); });
(void)({ const Value t87698 = get(p_41419, NM(0), SITE(57075)); invoke(t87698, NM(254), SITE(57076), nullptr, uint32_t(0)); });
for (Walk t87699(listed({Value((-1.0)), Value(1.0)})); t87699.next();) { Value m3_41424 = t87699.now();
(void)({ const Value t87700 = p_41419; ({ const Value t87701[] = {TX(5829), Value(1.4), Value((num(m3_41424) * 12.0)), Value((-32.0)), Value((num(m3_41424) * 66.0)), Value(92.0)}; invoke(t87700, NM(195), SITE(57077), t87701, uint32_t(6)); }); });
}
(void)({ const Value t87702 = p_41419; ({ const Value t87703[] = {TX(5830), Value(1.0), Value((-130.0)), Value((-32.0)), Value(130.0), Value((-32.0))}; invoke(t87702, NM(195), SITE(57078), t87703, uint32_t(6)); }); });
(void)({ const Value t87704 = get(p_41419, NM(0), SITE(57079)); invoke(t87704, NM(61), SITE(57080), nullptr, uint32_t(0)); });
(void)({ const Value t87705[] = {Value(26.0), Value(function(w6061, "", 2, {p_41419, S37_41420, self}, 2))}; call(G.rowOf_198, undefined, t87705, uint32_t(2)); });
(void)({ const Value t87706[] = {Value(14.0), Value(function(w6062, "", 2, {p_41419, self}, 2))}; call(G.rowOf_198, undefined, t87706, uint32_t(2)); });
double n3_41422 = ({ Value t87707 = get(S37_41420, NM(252), SITE(57081)); (num(t87707) / num(get(S37_41420, NM(2454), SITE(57082)))); }); double e_41423 = Jmax(num(({ const Value t87708 = p_41419; ({ const Value t87709[] = {S37_41420, Value((108.0 / n3_41422)), Value(9.0), Value(0.75)}; invoke(t87708, NM(268), SITE(57083), t87709, uint32_t(4)); }); })), 1.0);
{ double i_41429 = 0.0;
for (; (i_41429 <= n3_41422); (void)(i_41429 = (i_41429 + e_41423))) {
(void)({ const Value t87711 = p_41419; ({ const Value t87712[] = {Value(({ double t87714 = ({ double t87713 = i_41429; (t87713 * num(get(S37_41420, NM(2454), SITE(57084)))); }); (t87714 / num(get(S37_41420, NM(2435), SITE(57085)))); })), Value((((-42.0) - (62.0 * (1.0 - (i_41429 / n3_41422)))) - 13.0)), Value((79.0 - (98.0 * (i_41429 / n3_41422)))), Value(9.0), (({ double t87716 = ({ double t87715 = i_41429; (t87715 * num(get(S37_41420, NM(2454), SITE(57086)))); }); less(Value(t87716), get(S37_41420, NM(1067), SITE(57087)), 3); }) ? TX(5831) : TX(5832)), ({ Obj* t87717 = object(2); copyInto(t87717, G.SQUARE_192); t87717->put(NM(234), Value(1.0)); Value{t87717}; })}; invoke(t87711, NM(2432), SITE(57088), t87712, uint32_t(6)); }); });
} }
(void)({ const Value t87718 = p_41419; ({ const Value t87719[] = {({ const Value t87720[] = {D9_41421}; call(G.two_183, undefined, t87720, uint32_t(1)); }), Value(110.0), Value(40.0), Value(7.8), TX(5833), made(SHAPE(1026), {Value(32.0)})}; invoke(t87718, NM(565), SITE(57089), t87719, uint32_t(6)); }); });
return undefined;
}
// X 6727
Value w6086(const Call& c) { (void)c;     Value f3_41517 = c[0]; 
return Value(((-132.0) + (264.0 * num(f3_41517))));
}
// live 6731
Value w6088(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41520 = c[0]; Value S37_41521 = c[1]; Value D9_41522 = c[2]; Value v_41523 = c[3]; 
Value e_41524 = ({ const Value t87964 = self; ({ const Value t87965[] = {({ const Value t87966[] = {Value(({ Value t87967 = get(v_41523, NM(28), SITE(57261)); (num(t87967) / num(get(S37_41521, NM(252), SITE(57262)))); }))}; call(G.clamp3_167, undefined, t87966, uint32_t(1)); })}; invoke(t87964, NM(76), SITE(57263), t87965, uint32_t(1)); }); });
(void)({ const Value t87968 = p_41520; ({ const Value t87969[] = {Value((-139.0)), Value((-7.0)), add(e_41524, Value(139.0)), Value(20.0), ({ const Value t87970 = p_41520; ({ const Value t87971[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(5881), TX(5450), TX(5882)}; invoke(t87970, NM(1031), SITE(57264), t87971, uint32_t(7)); }); })}; invoke(t87968, NM(227), SITE(57265), t87969, uint32_t(5)); }); });
(void)({ const Value t87972 = p_41520; ({ const Value t87973[] = {TX(5883), Value(1.4), e_41524, Value((-7.0)), e_41524, Value(13.0)}; invoke(t87972, NM(195), SITE(57266), t87973, uint32_t(6)); }); });
(void)({ const Value t87974 = p_41520; ({ const Value t87975[] = {get(v_41523, NM(57), SITE(57267)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t87976 = v_41523; ({ const Value t87977[] = {TX(5877), TX(5884)}; invoke(t87976, NM(196), SITE(57268), t87977, uint32_t(2)); }); }), ({ Obj* t87978 = object(2); copyInto(t87978, G.SANS_189); t87978->put(NM(2402), Value(20.0)); Value{t87978}; })}; invoke(t87974, NM(2432), SITE(57269), t87975, uint32_t(6)); }); });
(void)({ const Value t87979 = p_41520; ({ const Value t87980[] = {get(v_41523, NM(867), SITE(57270)), Value(15.5), Value(41.0), Value(17.0), TX(5877), ({ Obj* t87981 = object(2); copyInto(t87981, G.SANS_189); t87981->put(NM(2402), Value(52.0)); Value{t87981}; })}; invoke(t87979, NM(2432), SITE(57271), t87980, uint32_t(6)); }); });
(void)({ const Value t87982 = p_41520; ({ const Value t87983[] = {get(v_41523, NM(2441), SITE(57272)), Value(64.0), Value(47.0), Value(9.0), TX(5879), made(SHAPE(1026), {Value(34.0)})}; invoke(t87982, NM(60), SITE(57273), t87983, uint32_t(6)); }); });
return undefined;
}
// sightOf 7667
Value w6151(const Call& c) { Globals& G = *now_; (void)c;     Value land_41841 = c[0]; Value what_41842 = c[1]; 
return ({ const Value t88833 = ({ Value t88831; t88831 = ({ const Value t88832 = element(G.OWN_231, land_41841); if (t88832.none()) goto L88830; element(t88832, what_41842); }); L88830: t88831; }); truthy(t88833) ? t88833 : element(G.SIGHTS_233, what_41842); });
}
// function 7678
Value w6154(const Call& c) { (void)c;   const Value c2_41851 = c.fn->held_()[0];  const Value t88838 = listOf(c[0]); Value x_41853 = element(t88838, 0.0); Value y_41854 = element(t88838, 1.0); Value i_41855 = c[1]; 
return (truthy(i_41855) ? ({ const Value t88839 = c2_41851; ({ const Value t88840[] = {x_41853, y_41854}; invoke(t88839, NM(138), SITE(57975), t88840, uint32_t(2)); }); }) : ({ const Value t88841 = c2_41851; ({ const Value t88842[] = {x_41853, y_41854}; invoke(t88841, NM(139), SITE(57976), t88842, uint32_t(2)); }); }));
}
// setTransform 8785
Value w6200(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_42021 = restArgs(c, 0); 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t89044 = get(G.P_274, NM(1008), SITE(58103)); ({ const Value t89045[] = {self, l_42021}; invoke(t89044, NM(1624), SITE(58104), t89045, uint32_t(2)); }); });
return undefined;
}
// make 8984
Value w6214(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_42062 = c[0]; Value kind3_42063 = c[1]; Value name_42064 = c[2]; Value i_42065 = c[3]; Value t89106 = c[4]; if (t89106.undef()) t89106 = Value(0.0); Value t_42066 = t89106; 
Value w_42067 = get(self, NM(32), SITE(58163)); Value sd_42068 = get(w_42067, NM(72), SITE(58164)); Value k_42070 = element(G.KIND2_312, kind3_42063); Value RG_42071 = get(get(w_42067, NM(62), SITE(58165)), NM(365), SITE(58166)); Value half5_42072 = ({ const Value t89107[] = {f6215(2.0, sd_42068, i_42065, t_42066), get(k_42070, NM(314), SITE(58167))}; call(G.pick_315, undefined, t89107, uint32_t(2)); }); Value near11_42073 = ({ const Value t89108[] = {f6215(3.0, sd_42068, i_42065, t_42066), get(k_42070, NM(173), SITE(58168))}; call(G.pick_315, undefined, t89108, uint32_t(2)); }); Value b_42074 = made(SHAPE(1104), {s2_42062, kind3_42063, k_42070, half5_42072, near11_42073, (truthy(get(k_42070, NM(304), SITE(58171))) ? add(near11_42073, ({ const Value t89109[] = {f6215(4.0, sd_42068, i_42065, t_42066), get(k_42070, NM(263), SITE(58169))}; call(G.pick_315, undefined, t89109, uint32_t(2)); })) : Value((num(near11_42073) * num(({ const Value t89110[] = {f6215(4.0, sd_42068, i_42065, t_42066), get(k_42070, NM(305), SITE(58170))}; call(G.pick_315, undefined, t89110, uint32_t(2)); }))))), add(Value((num(i_42065) * 7.0)), t_42066), name_42064});
for (Walk t89111(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t89111.next();) { Value u_42076 = t89111.now();
{
Value R3_42077 = ({ const Value t89112 = w_42067; ({ const Value t89113[] = {add(s2_42062, Value((num(u_42076) * num(half5_42072))))}; invoke(t89112, NM(373), SITE(58172), t89113, uint32_t(1)); }); });
for (Walk t89114(listed({element(R3_42077, 0.0), element(R3_42077, 1.0)})); t89114.next();) { Value q2_42078 = t89114.now();
if (truthy(({ const bool t89118 = !equal(q2_42078, name_42064); !t89118 ? Value(t89118) : ({ const Value t89117 = ({ const Value t89116 = ({ const Value t89115 = get(element(RG_42071, q2_42078), NM(434), SITE(58173)); truthy(t89115) ? t89115 : get(element(RG_42071, q2_42078), NM(394), SITE(58174)); }); truthy(t89116) ? t89116 : get(element(RG_42071, q2_42078), NM(66), SITE(58175)); }); truthy(t89117) ? t89117 : get(element(RG_42071, q2_42078), NM(98), SITE(58176)); }); }))) {
return null;
}
}
}
}
for (Walk t89119(({ const Value t89120 = w_42067; ({ const Value t89121[] = {Value(((num(s2_42062) - (num(half5_42072) * 1.2)) - 300.0)), add(add(s2_42062, Value((num(half5_42072) * 1.2))), Value(300.0))}; invoke(t89120, NM(83), SITE(58177), t89121, uint32_t(2)); }); })); t89119.next();) { Value o_42079 = t89119.now();
{
Value a2_42080 = get(o_42079, NM(81), SITE(58178)); Value e_42081 = ({ const Value t89122 = get(o_42079, NM(82), SITE(58179)); !t89122.none() ? t89122 : get(o_42079, NM(81), SITE(58180)); });
if (equal(get(o_42079, NM(9), SITE(58181)), TX(159))) {
{
if (((equal(get(o_42079, NM(140), SITE(58182)), TX(167)) && !equal(kind3_42063, TX(2014))) || ((({ Value t89123 = get(o_42079, NM(74), SITE(58183)); less(t89123, Value((num(near11_42073) * 0.62)), 1); }) && ({ Value t89124 = get(o_42079, NM(74), SITE(58184)); less(t89124, Value((num(get(b_42074, NM(305), SITE(58185))) * 1.12)), 0); })) && ({ double t89125 = std::fabs((num(a2_42080) - num(s2_42062))); less(Value(t89125), add(half5_42072, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_42079, NM(9), SITE(58186)), TX(41)) || equal(get(o_42079, NM(9), SITE(58187)), TX(42))) || equal(get(o_42079, NM(9), SITE(58188)), TX(17))) || equal(get(o_42079, NM(9), SITE(58189)), TX(18))) || equal(get(o_42079, NM(9), SITE(58190)), TX(97))) || equal(get(o_42079, NM(9), SITE(58191)), TX(43))) && less(e_42081, Value(((num(s2_42062) - num(half5_42072)) - 60.0)), 1)) && less(a2_42080, add(add(s2_42062, half5_42072), Value(60.0)), 0)) && !(less(near11_42073, Value(2000.0), 1) && !equal(get(o_42079, NM(9), SITE(58192)), TX(97))))) {
return null;
}
}
}
}
{ double q2_42082 = 0.0;
for (; (q2_42082 < 4.0); (q2_42082 = (q2_42082 + 1.0)), (void)({ const Value t89126 = b_42074; const Value t89128 = get(t89126, NM(314), SITE(58193)); const double t89129 = (num(t89128) * 0.7); set(t89126, NM(314), Value(t89129), SITE(58194)); t89129; })) {
if (truthy(({ const Value t89131 = self; ({ const Value t89132[] = {b_42074, ({ const Value t89133[] = {f6215(5.0, sd_42068, i_42065, t_42066), get(k_42070, NM(423), SITE(58195))}; call(G.pick_315, undefined, t89133, uint32_t(2)); })}; invoke(t89131, NM(395), SITE(58196), t89132, uint32_t(2)); }); }))) {
return b_42074;
}
} }
return null;
}
// sight 9019
Value w6219(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_42095 = c[0]; 
double k_42096 = (-Jround(num(get(i_42095, NM(81), SITE(58225)))));
Value b_42097 = ({ const Value t89163 = get(self, NM(1573), SITE(58226)); ({ const Value t89164[] = {Value((k_42096 + 0.5))}; invoke(t89163, NM(147), SITE(58227), t89164, uint32_t(1)); }); });
if (({ Value t89165 = b_42097; equal(t89165, ({ 0.0; undefined; })); })) {
{
(void)(b_42097 = ({ const Value t89166 = self; ({ const Value t89167[] = {made(SHAPE(1104), {get(i_42095, NM(81), SITE(58228)), TX(159), ({ Obj* t89168 = object(2); copyInto(t89168, ({ Value t89169 = G.KIND2_312; element(t89169, (equal(get(get(get(self, NM(32), SITE(58229)), NM(62), SITE(58230)), NM(1), SITE(58231)), TX(19)) ? TX(5964) : TX(5965))); })); t89168->put(NM(315), Value(1.0)); Value{t89168}; }), Value(330.0), Value((equal(get(get(get(self, NM(32), SITE(58232)), NM(62), SITE(58233)), NM(1), SITE(58234)), TX(19)) ? 172.0 : 136.0)), Value(620.0), Value(k_42096), TX(26)}), Value(0.85)}; invoke(t89166, NM(395), SITE(58235), t89167, uint32_t(2)); }); }));
(void)({ const Value t89170 = get(self, NM(1573), SITE(58236)); ({ const Value t89171[] = {Value((k_42096 + 0.5)), b_42097}; invoke(t89170, NM(150), SITE(58237), t89171, uint32_t(2)); }); });
}
}
return b_42097;
}
// h4 10514
Value f6337(double q3_42794, Value T4_42784, Box* e_42789) { Globals& G = *now_; 
return ({ const Value t90936[] = {get(T4_42784, NM(192), SITE(59367)), e_42789->v, Value((q3_42794 + 80.0))}; call(G.hash_29, undefined, t90936, uint32_t(3)); });
}
// pil 13486
Value f6536(double a2_44284, double w_44285, double h4_44286, double s2_44287, Value P14_44281, Value rock2_44282, Value K_44278) { Globals& G = *now_; 
Value l_44288 = listed({listed({Value((a2_44284 - (w_44285 * 0.55))), Value((-10.0))})}); double n3_44289 = 7.0;
{ double e_44291 = 0.0;
for (; (e_44291 <= n3_44289); (e_44291 = (e_44291 + 1.0))) {
(void)({ const Value t95320 = l_44288; ({ const Value t95321[] = {listed({Value((a2_44284 - (w_44285 * (0.42 + (0.1 * num(({ const Value t95322[] = {Value(s2_44287), Value(e_44291)}; call(G.hash_29, undefined, t95322, uint32_t(2)); }))))))), Value(((h4_44286 * e_44291) / n3_44289))})}; invoke(t95320, NM(5), SITE(62407), t95321, uint32_t(1)); }); });
} }
(void)({ const Value t95323 = l_44288; ({ const Value t95324[] = {listed({Value((a2_44284 - (w_44285 * 0.28))), Value((h4_44286 + 2.0))}), listed({Value((a2_44284 + (w_44285 * 0.2))), Value((h4_44286 + 3.0))})}; invoke(t95323, NM(5), SITE(62408), t95324, uint32_t(2)); }); });
{ double e_44292 = n3_44289;
for (; (e_44292 >= 0.0); (e_44292 = (e_44292 - 1.0))) {
(void)({ const Value t95326 = l_44288; ({ const Value t95327[] = {listed({Value((a2_44284 + (w_44285 * (0.4 + (0.12 * num(({ const Value t95328[] = {Value(s2_44287), Value(e_44292), Value(1.0)}; call(G.hash_29, undefined, t95328, uint32_t(3)); }))))))), Value(((h4_44286 * e_44292) / n3_44289))})}; invoke(t95326, NM(5), SITE(62409), t95327, uint32_t(1)); }); });
} }
(void)({ const Value t95329 = l_44288; ({ const Value t95330[] = {listed({Value((a2_44284 + (w_44285 * 0.6))), Value((-10.0))})}; invoke(t95329, NM(5), SITE(62410), t95330, uint32_t(1)); }); });
(void)({ const Value t95331 = P14_44281; ({ const Value t95332[] = {l_44288, rock2_44282}; invoke(t95331, NM(203), SITE(62411), t95332, uint32_t(2)); }); });
Value q2_44290 = Value(array());
{ double e_44293 = 1.0;
for (; (e_44293 < 6.0); (e_44293 = (e_44293 + 1.0))) {
(void)({ const Value t95334 = q2_44290; ({ const Value t95335[] = {listed({listed({Value((a2_44284 - (w_44285 * 0.42))), Value(((h4_44286 * e_44293) / 6.0))}), listed({Value((a2_44284 + (w_44285 * (0.1 + (0.3 * num(({ const Value t95336[] = {Value(s2_44287), Value(e_44293), Value(2.0)}; call(G.hash_29, undefined, t95336, uint32_t(3)); }))))))), Value((((h4_44286 * e_44293) / 6.0) + 0.6))})})}; invoke(t95334, NM(5), SITE(62412), t95335, uint32_t(1)); }); });
} }
for (Walk t95337(listed({Value((-0.12)), Value(0.16)})); t95337.next();) { Value u_44294 = t95337.now();
(void)({ const Value t95338 = q2_44290; ({ const Value t95339[] = {listed({listed({Value((a2_44284 + (w_44285 * num(u_44294)))), Value((h4_44286 * 0.96))}), listed({Value((a2_44284 + ((w_44285 * num(u_44294)) * 1.2))), Value((h4_44286 * 0.2))})})}; invoke(t95338, NM(5), SITE(62413), t95339, uint32_t(1)); }); });
}
(void)({ const Value t95340 = P14_44281; ({ const Value t95341[] = {q2_44290, ({ const Value t95342 = K_44278; ({ const Value t95343[] = {G.BLACK2_263, Value(0.3)}; invoke(t95342, NM(188), SITE(62414), t95343, uint32_t(2)); }); }), Value(0.8)}; invoke(t95340, NM(205), SITE(62415), t95341, uint32_t(3)); }); });
(void)({ const Value t95344 = P14_44281; ({ const Value t95345[] = {listed({listed({Value((a2_44284 + (w_44285 * 0.16))), Value((h4_44286 + 2.0))}), listed({Value((a2_44284 + (w_44285 * 0.4))), Value(h4_44286)}), listed({Value((a2_44284 + (w_44285 * 0.5))), Value(0.0)}), listed({Value((a2_44284 + (w_44285 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t95344, NM(210), SITE(62416), t95345, uint32_t(2)); }); });
(void)({ const Value t95346 = P14_44281; ({ const Value t95347[] = {Value((a2_44284 - (w_44285 * 0.1))), Value((h4_44286 + 1.0)), Value(7.0), TX(90), Value(double(i32(s2_44287) & i32(3.0)))}; invoke(t95346, NM(221), SITE(62417), t95347, uint32_t(5)); }); });
return undefined;
}
// hall 14356
Value w6605(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44839 = c[0]; Value r_44840 = c[1]; Value s2_44841 = c[2]; 
(void)({ const Value t96888 = P14_44839; ({ const Value t96889[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t96891 = G.BRICKS_452; element(t96891, double(i32((num(({ const Value t96890[] = {Value(2.0)}; call(r_44840, undefined, t96890, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t96888, NM(204), SITE(63310), t96889, uint32_t(5)); }); });
(void)({ const Value t96892 = P14_44839; ({ const Value t96893[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_44841, made(SHAPE(405), {Value(1.0), Value(0.4)})}; invoke(t96892, NM(214), SITE(63311), t96893, uint32_t(10)); }); });
(void)({ const Value t96894 = P14_44839; ({ const Value t96895[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t96894, NM(204), SITE(63312), t96895, uint32_t(5)); }); });
if (less(({ const Value t96896[] = {Value(3.0)}; call(r_44840, undefined, t96896, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t96897 = P14_44839; ({ const Value t96898[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P14_44839, NM(191), SITE(63313))))))}; invoke(t96897, NM(205), SITE(63314), t96898, uint32_t(3)); }); });
(void)({ const Value t96899 = P14_44839; ({ const Value t96900[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t96899, NM(207), SITE(63315), t96900, uint32_t(4)); }); });
(void)({ const Value t96901 = P14_44839; ({ const Value t96902[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t96901, NM(205), SITE(63316), t96902, uint32_t(3)); }); });
}
} else {
(void)({ const Value t96903 = P14_44839; ({ const Value t96904[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t96903, NM(215), SITE(63317), t96904, uint32_t(6)); }); });
}
return undefined;
}
// inPit 14843
Value w6644(const Call& c) { Globals& G = *now_; (void)c;     Value K_45005 = c[0]; Value i_45006 = c[1]; 
return Value(({ Value t97231 = ({ const Value t97228[] = {get(get(K_45005, NM(90), SITE(63542)), NM(72), SITE(63543)), get(i_45006, NM(81), SITE(63544))}; call(G.pit_445, undefined, t97228, uint32_t(2)); }); (num(t97231) * num(({ const Value t97229 = get(K_45005, NM(90), SITE(63545)); ({ const Value t97230[] = {get(i_45006, NM(81), SITE(63546)), Value(function(w6645, "", 1, {}, 2))}; invoke(t97229, NM(266), SITE(63547), t97230, uint32_t(2)); }); }))); }));
}
// of 17284
Value w6782(const Call& c) { Globals& G = *now_; (void)c;     Value l_45636 = c[0]; Value a2_45637 = c[1]; Value b_45638 = c[2]; 
return element(l_45636, double(i32(({ Value t98746 = ({ const Value t98745[] = {Value(double(i32(num(a2_45637)) | i32(0.0))), Value(53.0), b_45638}; call(G.hash_29, undefined, t98745, uint32_t(3)); }); (num(t98746) * num(lengthOf(l_45636, SITE(64491)))); })) | i32(0.0)));
}
// function 17654
Value w6794(const Call& c) { Globals& G = *now_; (void)c;     Value i_45668 = c[0]; 
double row7_45669 = Jmod(num(i_45668), 6.0); double y_45670 = (1.36 + (row7_45669 * 0.36)); double a2_45671 = ({ double t98790 = (less(i_45668, Value(6.0), 0) ? (-11.75) : (-5.05)); (t98790 + (0.3 * num(({ const Value t98789[] = {i_45668, Value(61.0)}; call(G.hash_29, undefined, t98789, uint32_t(2)); })))); }); double b_45672 = ({ double t98792 = (less(i_45668, Value(6.0), 0) ? (-5.75) : 1.05); (t98792 - (0.35 * num(({ const Value t98791[] = {i_45668, Value(62.0)}; call(G.hash_29, undefined, t98791, uint32_t(2)); })))); });
return glue({TX(2295), ({ const Value t98793 = Value(a2_45671); ({ const Value t98794[] = {Value(2.0)}; invoke(t98793, NM(145), SITE(64506), t98794, uint32_t(1)); }); }), TX(183), ({ const Value t98795 = Value((y_45670 + 0.02)); ({ const Value t98796[] = {Value(2.0)}; invoke(t98795, NM(145), SITE(64507), t98796, uint32_t(1)); }); }), TX(1501), ({ const Value t98797 = Value((a2_45671 - 0.06)); ({ const Value t98798[] = {Value(2.0)}; invoke(t98797, NM(145), SITE(64508), t98798, uint32_t(1)); }); }), TX(183), ({ const Value t98799 = Value((y_45670 + 0.18)); ({ const Value t98800[] = {Value(2.0)}; invoke(t98799, NM(145), SITE(64509), t98800, uint32_t(1)); }); }), TX(183), ({ const Value t98801 = Value(a2_45671); ({ const Value t98802[] = {Value(2.0)}; invoke(t98801, NM(145), SITE(64510), t98802, uint32_t(1)); }); }), TX(183), ({ const Value t98803 = Value((y_45670 + 0.35)); ({ const Value t98804[] = {Value(2.0)}; invoke(t98803, NM(145), SITE(64511), t98804, uint32_t(1)); }); }), TX(1751), ({ const Value t98805 = Value(b_45672); ({ const Value t98806[] = {Value(2.0)}; invoke(t98805, NM(145), SITE(64512), t98806, uint32_t(1)); }); }), TX(183), ({ const Value t98807 = Value((y_45670 + 0.32)); ({ const Value t98808[] = {Value(2.0)}; invoke(t98807, NM(145), SITE(64513), t98808, uint32_t(1)); }); }), TX(1501), ({ const Value t98809 = Value((b_45672 + 0.05)); ({ const Value t98810[] = {Value(2.0)}; invoke(t98809, NM(145), SITE(64514), t98810, uint32_t(1)); }); }), TX(183), ({ const Value t98811 = Value((y_45670 + 0.18)); ({ const Value t98812[] = {Value(2.0)}; invoke(t98811, NM(145), SITE(64515), t98812, uint32_t(1)); }); }), TX(183), ({ const Value t98813 = Value(b_45672); ({ const Value t98814[] = {Value(2.0)}; invoke(t98813, NM(145), SITE(64516), t98814, uint32_t(1)); }); }), TX(183), ({ const Value t98815 = Value((y_45670 + 0.04)); ({ const Value t98816[] = {Value(2.0)}; invoke(t98815, NM(145), SITE(64517), t98816, uint32_t(1)); }); }), TX(3407)});
}
// hear 19095
Value w6889(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_46028 = c[0]; 
Value T4_46029 = get(self, NM(798), SITE(65514)); Value t_46030 = get(T4_46029, NM(94), SITE(65515));
if ((less(t_46030, get(self, NM(1784), SITE(65516)), 3) && ((num(t_46030) - num(get(self, NM(1784), SITE(65517)))) < 0.095))) {
return undefined;
}
(void)({ const Value t99805 = t_46030; set(self, NM(1784), t99805, SITE(65518)); t99805; });
Value L2_46031 = get(T4_46029, NM(156), SITE(65519)); Value S37_46032 = get(self, NM(2527), SITE(65520)); Value gone2_46034 = Value(array());
for (Walk t99806(S37_46032); t99806.next();) { const Value t99807 = listOf(t99806.now()); Value o_46038 = element(t99807, 0.0); Value id_46039 = element(t99807, 1.0);
if (truthy(({ const Value t99814 = ({ const Value t99811 = ({ const bool t99810 = !truthy(({ const Value t99808 = L2_46031; ({ const Value t99809[] = {o_46038}; invoke(t99808, NM(241), SITE(65521), t99809, uint32_t(1)); }); })); t99810 ? Value(t99810) : get(o_46038, NM(497), SITE(65522)); }); truthy(t99811) ? t99811 : Value(!truthy(get(o_46038, NM(870), SITE(65523)))); }); truthy(t99814) ? t99814 : Value(({ double t99813 = std::fabs(({ Value t99812 = get(o_46038, NM(81), SITE(65524)); (num(t99812) - num(get(T4_46029, NM(81), SITE(65525)))); })); (t99813 > (f6890(o_46038) * 1.06)); })); }))) {
{
(void)({ const Value t99815 = S37_46032; ({ const Value t99816[] = {o_46038}; invoke(t99815, NM(471), SITE(65526), t99816, uint32_t(1)); }); });
(void)({ const Value t99817 = gone2_46034; ({ const Value t99818[] = {id_46039}; invoke(t99817, NM(5), SITE(65527), t99818, uint32_t(1)); }); });
}
}
}
Value want_46035 = ({ const Value t99821 = ({ const Value t99819 = L2_46031; ({ const Value t99820[] = {Value(function(w6891, "", 1, {S37_46032, T4_46029}, 2))}; invoke(t99819, NM(4), SITE(65528), t99820, uint32_t(1)); }); }); ({ const Value t99822[] = {Value(function(w6892, "", 2, {T4_46029}, 2))}; invoke(t99821, NM(21), SITE(65529), t99822, uint32_t(1)); }); });
for (Walk t99823(want_46035); t99823.next();) { Value o_46043 = t99823.now();
{
Value used_46044 = ({ const Value t99824[] = {({ Arr* t99825 = array(3); spread(t99825, ({ const Value t99826 = S37_46032; invoke(t99826, NM(1114), SITE(65530), nullptr, uint32_t(0)); })); spread(t99825, gone2_46034); spread(t99825, ({ const Value t99827 = get(self, NM(928), SITE(65531)); ({ const Value t99828[] = {Value(function(w6893, "", 1, {}, 2))}; invoke(t99827, NM(41), SITE(65532), t99828, uint32_t(1)); }); })); Value{t99825}; })}; construct(global(NM(428), SITE(65533)), t99824, uint32_t(1)); });
Value id_46045 = ({ const Value t99829 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t99830[] = {Value(function(w6894, "", 1, {used_46044}, 2))}; invoke(t99829, NM(326), SITE(65534), t99830, uint32_t(1)); }); });
if (truthy(({ const bool t99831 = !truthy(id_46045); !t99831 ? Value(t99831) : get(o_46043, NM(547), SITE(65535)); }))) {
{
Value b_46048 = element(({ const Value t99836 = ({ const Value t99834 = ({ Arr* t99832 = array(1); spread(t99832, ({ const Value t99833 = S37_46032; invoke(t99833, NM(415), SITE(65536), nullptr, uint32_t(0)); })); Value{t99832}; }); ({ const Value t99835[] = {Value(function(w6895, "", 1, {}, 2))}; invoke(t99834, NM(4), SITE(65537), t99835, uint32_t(1)); }); }); ({ const Value t99837[] = {Value(function(w6896, "", 2, {T4_46029}, 2))}; invoke(t99836, NM(21), SITE(65538), t99837, uint32_t(1)); }); }), 0.0);
if (truthy(b_46048)) {
{
(void)({ const Value t99838 = gone2_46034; ({ const Value t99839[] = {({ const Value t99840 = S37_46032; ({ const Value t99841[] = {b_46048}; invoke(t99840, NM(147), SITE(65539), t99841, uint32_t(1)); }); })}; invoke(t99838, NM(5), SITE(65540), t99839, uint32_t(1)); }); });
(void)({ const Value t99842 = S37_46032; ({ const Value t99843[] = {b_46048}; invoke(t99842, NM(471), SITE(65541), t99843, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_46045)) {
(void)({ const Value t99844 = S37_46032; ({ const Value t99845[] = {o_46043, id_46045}; invoke(t99844, NM(150), SITE(65542), t99845, uint32_t(2)); }); });
}
}
}
(void)({ const Value t99848 = ({ const Value t99846 = get(self, NM(928), SITE(65543)); ({ const Value t99847[] = {Value(function(w6897, "", 1, {}, 2))}; invoke(t99846, NM(4), SITE(65544), t99847, uint32_t(1)); }); }); set(self, NM(928), t99848, SITE(65545)); t99848; });
for (Walk t99849(gone2_46034); t99849.next();) { Value id_46053 = t99849.now();
(void)({ const Value t99850 = get(self, NM(928), SITE(65546)); ({ const Value t99851[] = {made(SHAPE(1198), {id_46053, Value(3.0)})}; invoke(t99850, NM(5), SITE(65547), t99851, uint32_t(1)); }); });
}
Value out7_46036 = Value(array());
for (Walk t99852(S37_46032); t99852.next();) { const Value t99853 = listOf(t99852.now()); Value o_46054 = element(t99853, 0.0); Value id_46055 = element(t99853, 1.0);
{
double full_46056 = ({ Value t99854 = get(o_46054, NM(563), SITE(65548)); (num(t99854) / Jmax(5.0, num(get(o_46054, NM(141), SITE(65549))))); }); Value pull2_46057 = ({ Value t99857 = ({ const Value t99855 = get(o_46054, NM(100), SITE(65550)); truthy(t99855) ? t99855 : Value(0.0); }); add(t99857, Value((full_46056 * Jpow(({ Value t99856 = get(o_46054, NM(141), SITE(65551)); (num(t99856) / num(get(o_46054, NM(38), SITE(65552)))); }), 3.0)))); });
(void)({ const Value t99858 = out7_46036; ({ const Value t99859[] = {made(SHAPE(1199), {id_46055, get(o_46054, NM(870), SITE(65553)), Value(({ Value t99860 = get(o_46054, NM(81), SITE(65554)); (num(t99860) - num(get(T4_46029, NM(81), SITE(65555)))); })), ({ const Value t99861 = get(T4_46029, NM(1296), SITE(65556)); ({ const Value t99862[] = {o_46054}; invoke(t99861, NM(77), SITE(65557), t99862, uint32_t(1)); }); }), Value(({ Value t99863 = get(o_46054, NM(141), SITE(65558)); (num(t99863) * num(get(o_46054, NM(85), SITE(65559)))); })), (truthy(get(o_46054, NM(547), SITE(65560))) ? Value(1.0) : ({ const Value t99864[] = {Value((num(pull2_46057) / full_46056)), Value(0.04), Value(1.0)}; call(G.clamp_25, undefined, t99864, uint32_t(3)); }))})}; invoke(t99858, NM(5), SITE(65561), t99859, uint32_t(1)); }); });
}
}
for (Walk t99865(get(self, NM(928), SITE(65562))); t99865.next();) { Value q2_46058 = t99865.now();
(void)({ const Value t99866 = out7_46036; ({ const Value t99867[] = {made(SHAPE(1199), {get(q2_46058, NM(1), SITE(65563)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t99866, NM(5), SITE(65564), t99867, uint32_t(1)); }); });
}
(void)({ const Value t99868 = self; ({ const Value t99869[] = {out7_46036, t_46030}; invoke(t99868, NM(433), SITE(65565), t99869, uint32_t(2)); }); });
(void)({ const Value t99870 = out7_46036; set(T4_46029, NM(173), t99870, SITE(65566)); t99870; });
(void)({ st4_46028; undefined; });
return undefined;
}
// tail 19205
Value w6910(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gap3_46093 = c[0]; Value half5_46094 = c[1]; Value rel_46095 = c[2]; 
return Value((num(add(add(gap3_46093, Value((2.0 * num(half5_46094)))), Value(3.0))) / Jmax(1.0, num(rel_46095))));
}
// roomy 19317
Value w6916(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_46159 = c[0]; Value b_46160 = c[1]; 
Value E2_46161 = get(get(self, NM(798), SITE(65886)), NM(253), SITE(65887));
if (truthy(E2_46161)) {
{
{ Value x_46162 = a2_46159;
for (; less(x_46162, b_46160, 0); (void)(x_46162 = add(x_46162, Value(20.0)))) {
if ((less(({ const Value t100140 = E2_46161; ({ const Value t100141[] = {x_46162, Value(1.0)}; invoke(t100140, NM(1109), SITE(65888), t100141, uint32_t(2)); }); }), Value(1.0), 0) || less(({ const Value t100142 = E2_46161; ({ const Value t100143[] = {x_46162, Value((-1.0))}; invoke(t100142, NM(1109), SITE(65889), t100143, uint32_t(2)); }); }), Value(1.0), 0))) {
return Value(false);
}
} }
}
}
return Value(true);
}
// function 19809
Value w6967(const Call& c) { (void)c;   const Value e_46444 = c.fn->held_()[0];  Value x_46454 = c[0]; 
return Value(!equal(x_46454, e_46444));
}
// word 19973
Value w6983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far6_46494 = c[0]; Value t100950 = c[1]; if (t100950.undef()) t100950 = TX(32); Value right_46495 = t100950; 
if (((({ Value t100951 = get(self, NM(1192), SITE(66684)); !equal(t100951, ({ 0.0; undefined; })); }) && (({ Value t100952 = get(get(self, NM(798), SITE(66685)), NM(94), SITE(66686)); (num(t100952) - num(get(self, NM(1192), SITE(66687)))); }) < 2.0)) && ({ Value t100953 = get(get(self, NM(798), SITE(66688)), NM(94), SITE(66689)); less(t100953, get(self, NM(1192), SITE(66690)), 3); }))) {
return listed({TX(6172), TX(26)});
}
if (!truthy(get(self, NM(171), SITE(66691)))) {
return null;
}
if (truthy(get(self, NM(356), SITE(66692)))) {
return listed({glue({TX(6173)}), TX(2577)});
}
if ((!equal(get(self, NM(545), SITE(66693)), null) && less(get(self, NM(545), SITE(66694)), Value(0.0), 1))) {
return listed({glue({TX(6174), ({ const Value t100954[] = {get(self, NM(545), SITE(66695))}; call(far6_46494, undefined, t100954, uint32_t(1)); }), TX(6175), (truthy(right_46495) ? glue({TX(3068), right_46495}) : TX(6176))}), (equal(get(self, NM(107), SITE(66696)), null) ? TX(4575) : TX(2577))});
}
return null;
}
// S_ 20426
Value w7012(const Call& c) { Globals& G = *now_; (void)c;     Value z_46734 = c[0]; Value q2_46735 = c[1]; 
return Value((less(z_46734, Value(({ double t101673 = G.OURS_33; (t101673 - (G.LANE_32 * 0.3)); })), 0) || less(z_46734, ({ Value t101676 = ({ const Value t101674[] = {q2_46735}; call(G.base_39, undefined, t101674, uint32_t(1)); }); add(t101676, Value(({ double t101675 = G.LANE_32; (t101675 * ((num(get(q2_46735, NM(191), SITE(67452))) - 1.0) + 0.3)); }))); }), 1)));
}
// sing 21750
Value w7115(const Call& c) { Globals& G = *now_; (void)c;     Value t_47202 = c[0]; 
return made(SHAPE(1235), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t103131[] = {Value((num(t_47202) * 1.5))}; call(G.sin2_668, undefined, t103131, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t103132[] = {Value(((num(t_47202) * 1.5) + 0.9))}; call(G.sin2_668, undefined, t103132, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t103133[] = {Value((num(t_47202) * 2.0))}; call(G.sin2_668, undefined, t103133, uint32_t(1)); })))))});
}
// dustoff 21824
Value w7165(const Call& c) { Globals& G = *now_; (void)c;     Value t_47255 = c[0]; 
return made(SHAPE(1246), {listed({Value(0.1), Value(((-0.36) + (0.1 * num(({ const Value t103216[] = {Value((num(t_47255) * 12.0))}; call(G.sin2_668, undefined, t103216, uint32_t(1)); })))))}), listed({Value(0.06), Value(((-0.3) + (0.1 * num(({ const Value t103217[] = {Value(((num(t_47255) * 12.0) + 2.0))}; call(G.sin2_668, undefined, t103217, uint32_t(1)); })))))}), Value(0.14), Value(0.3)});
}
// fall 21832
Value w7170(const Call& c) { Globals& G = *now_; (void)c;     Value t_47261 = c[0]; 
Value u_47262 = ({ const Value t103228[] = {t_47261, Value(0.0), Value(0.45)}; call(G.ease2_678, undefined, t103228, uint32_t(3)); });
return made(SHAPE(1271), {Value(((-1.35) * num(u_47262))), ({ const Value t103229[] = {Value(0.9), Value(0.16), Value((num(u_47262) * num(u_47262)))}; call(G.mix3_677, undefined, t103229, uint32_t(3)); }), listed({Value(0.4), Value(0.1)}), listed({Value((-0.3)), Value(0.2)}), listed({({ const Value t103230[] = {listed({Value(0.08), Value((-0.85))}), listed({Value(0.03), Value((-0.6))}), u_47262}; call(G.mid2_680, undefined, t103230, uint32_t(3)); }), ({ const Value t103231[] = {listed({Value((-0.07)), Value((-0.85))}), listed({Value(0.09), Value((-0.68))}), u_47262}; call(G.mid2_680, undefined, t103231, uint32_t(3)); })}), Value(1.0)});
}
// over 21841
Value w7175(const Call& c) { Globals& G = *now_; (void)c;     Value t_47267 = c[0]; 
return made(SHAPE(1233), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t103236[] = {Value((num(t_47267) * 6.0))}; call(G.sin2_668, undefined, t103236, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// function 30519
Value w7481(const Call& c) { (void)c;   const Value from3_48369 = c.fn->held_()[0];  Value a2_48388 = c[0]; 
return ({ const Value t106507 = a2_48388; ({ const Value t106508[] = {Value((equal(from3_48369, TX(35)) ? (-1.0) : 1.0))}; invoke(t106507, NM(892), SITE(71694), t106508, uint32_t(1)); }); });
}
// function 32153
static Sleeper g7512(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48482 = c[0]; 
Value o_48483 = ({ const Value t107039 = S37_48482; ({ const Value t107040[] = {TX(665)}; invoke(t107039, NM(888), SITE(72096), t107040, uint32_t(1)); }); }); Value d_48484 = ({ const Value t107041 = S37_48482; ({ const Value t107042[] = {({ const Value t107043 = S37_48482; ({ const Value t107044[] = {TX(937), TX(495), TX(1115), TX(1252)}; invoke(t107043, NM(887), SITE(72097), t107044, uint32_t(4)); }); }), o_48483, made(SHAPE(172), {Value(false)})}; invoke(t107041, NM(889), SITE(72098), t107042, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107045 = o_48483; ({ const Value t107046[] = {Value((num(get(S37_48482, NM(0), SITE(72099))) - 2.5)), get(S37_48482, NM(74), SITE(72100))}; invoke(t107045, NM(886), SITE(72101), t107046, uint32_t(2)); }); })});
(void)({ const double t107047 = 1.0; set(o_48483, NM(85), Value(t107047), SITE(72102)); t107047; });
Value b_48485 = ({ const Value t107048 = S37_48482; ({ const Value t107049[] = {TX(926), get(o_48483, NM(0), SITE(72103)), get(S37_48482, NM(74), SITE(72104))}; invoke(t107048, NM(895), SITE(72105), t107049, uint32_t(3)); }); });
{ double i_48486 = 0.0;
for (; ({ double t107053 = i_48486; less(Value(t107053), ({ const Value t107051 = S37_48482; ({ const Value t107052[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t107051, NM(887), SITE(72106), t107052, uint32_t(3)); }); }), 0); }); (i_48486 = (i_48486 + 1.0))) {
{
(void)({ const bool t107054 = true; set(b_48485, NM(919), Value(t107054), SITE(72107)); t107054; });
(void)({ const bool t107055 = true; set(d_48484, NM(891), Value(t107055), SITE(72108)); t107055; });
(void)(co_await Each{({ const Value t107056 = o_48483; ({ const Value t107057[] = {TX(916), Value(1.2), made(SHAPE(95), {TX(926), TX(6238)})}; invoke(t107056, NM(890), SITE(72109), t107057, uint32_t(3)); }); })});
(void)({ const bool t107058 = false; set(b_48485, NM(919), Value(t107058), SITE(72110)); t107058; });
Value X_48487 = ({ Value t107061 = get(S37_48482, NM(0), SITE(72111)); add(t107061, ({ const Value t107059 = S37_48482; ({ const Value t107060[] = {Value(1.0), Value(3.0)}; invoke(t107059, NM(86), SITE(72112), t107060, uint32_t(2)); }); })); }); Value x02_48488 = get(o_48483, NM(0), SITE(72113));
(void)({ const Value t107062 = S37_48482; ({ const Value t107063[] = {({ const Value t107064 = Value(function(w7513, "", 0, {x02_48488, X_48487, b_48485}, 0)); call(t107064, undefined, nullptr, uint32_t(0)); })}; invoke(t107062, NM(283), SITE(72114), t107063, uint32_t(1)); }); });
(void)({ const Value t107065 = TX(743); set(o_48483, NM(84), t107065, SITE(72115)); t107065; });
(void)(co_await Each{({ const Value t107066 = d_48484; ({ const Value t107067[] = {X_48487, Value((num(get(S37_48482, NM(74), SITE(72116))) - 0.05)), made(SHAPE(169), {Value(4.2)})}; invoke(t107066, NM(886), SITE(72117), t107067, uint32_t(3)); }); })});
if (truthy(({ const Value t107068 = S37_48482; ({ const Value t107069[] = {Value(0.2)}; invoke(t107068, NM(571), SITE(72118), t107069, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t107070[] = {S37_48482, d_48484, Value(2.0)}; call(G.sniff_5364, undefined, t107070, uint32_t(3)); })});
}
}
(void)({ const bool t107071 = true; set(b_48485, NM(919), Value(t107071), SITE(72119)); t107071; });
(void)(co_await Each{({ const Value t107072 = d_48484; ({ const Value t107073[] = {add(get(o_48483, NM(0), SITE(72120)), Value(0.8)), Value((num(get(S37_48482, NM(74), SITE(72121))) - 0.05)), made(SHAPE(169), {Value(3.0)})}; invoke(t107072, NM(886), SITE(72122), t107073, uint32_t(3)); }); })});
if (truthy(({ const Value t107074 = S37_48482; ({ const Value t107075[] = {Value(0.4)}; invoke(t107074, NM(571), SITE(72123), t107075, uint32_t(1)); }); }))) {
(void)({ const Value t107076[] = {S37_48482, d_48484, Value((-20.0))}; call(G.bark_942, undefined, t107076, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t107077 = S37_48482; ({ const Value t107078[] = {Value(0.8)}; invoke(t107077, NM(822), SITE(72124), t107078, uint32_t(1)); }); })});
}
} }
(void)({ const bool t107079 = true; set(b_48485, NM(896), Value(t107079), SITE(72125)); t107079; });
(void)({ const bool t107080 = false; set(d_48484, NM(891), Value(t107080), SITE(72126)); t107080; });
(void)(co_await Each{({ const Value t107081 = o_48483; invoke(t107081, NM(892), SITE(72127), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7512(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7512(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32719
static Sleeper g7567(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48635 = c[0]; 
Value a2_48636 = ({ const Value t108197 = S37_48635; ({ const Value t108198[] = {TX(968), ({ const Value t108199 = S37_48635; ({ const Value t108200[] = {TX(35), TX(32)}; invoke(t108199, NM(887), SITE(72902), t108200, uint32_t(2)); }); })}; invoke(t108197, NM(888), SITE(72903), t108198, uint32_t(2)); }); });
(void)({ const Value t108201 = TX(492); set(a2_48636, NM(10), t108201, SITE(72904)); t108201; });
(void)(co_await Each{({ const Value t108202 = a2_48636; ({ const Value t108203[] = {Value((num(get(S37_48635, NM(0), SITE(72905))) - 1.0)), get(S37_48635, NM(74), SITE(72906))}; invoke(t108202, NM(886), SITE(72907), t108203, uint32_t(2)); }); })});
Value t_48637 = ({ const Value t108204 = S37_48635; ({ const Value t108205[] = {TX(6249), add(get(S37_48635, NM(0), SITE(72908)), Value(0.4)), get(S37_48635, NM(74), SITE(72909))}; invoke(t108204, NM(895), SITE(72910), t108205, uint32_t(3)); }); });
(void)({ const Value t108206 = ({ 0.0; undefined; }); set(a2_48636, NM(10), t108206, SITE(72911)); t108206; });
{ double i_48638 = 0.0;
for (; (i_48638 < 4.0); (i_48638 = (i_48638 + 1.0))) {
{
(void)(co_await Each{({ const Value t108208 = a2_48636; ({ const Value t108209[] = {TX(1096), ({ const Value t108210 = S37_48635; ({ const Value t108211[] = {Value(4.0), Value(7.0)}; invoke(t108210, NM(86), SITE(72912), t108211, uint32_t(2)); }); }), made(SHAPE(198), {TX(1107), Value(1.0)})}; invoke(t108208, NM(890), SITE(72913), t108209, uint32_t(3)); }); })});
(void)({ const Value t108212 = S37_48635; ({ const Value t108213[] = {({ const Value t108214 = S37_48635; ({ const Value t108215[] = {TX(3651), TX(1958), TX(2689), TX(1193)}; invoke(t108214, NM(887), SITE(72914), t108215, uint32_t(4)); }); }), Value((-20.0)), a2_48636}; invoke(t108212, NM(870), SITE(72915), t108213, uint32_t(3)); }); });
if (truthy(({ const Value t108216 = S37_48635; ({ const Value t108217[] = {Value(0.3)}; invoke(t108216, NM(571), SITE(72916), t108217, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108218 = a2_48636; ({ const Value t108219[] = {TX(663), Value(2.5)}; invoke(t108218, NM(890), SITE(72917), t108219, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t108220 = a2_48636; ({ const Value t108221[] = {TX(769), Value(1.4)}; invoke(t108220, NM(890), SITE(72918), t108221, uint32_t(2)); }); })});
(void)({ const bool t108222 = true; set(t_48637, NM(896), Value(t108222), SITE(72919)); t108222; });
(void)({ const Value t108223 = TX(6249); set(a2_48636, NM(10), t108223, SITE(72920)); t108223; });
(void)({ const Value t108224 = TX(900); set(a2_48636, NM(433), t108224, SITE(72921)); t108224; });
(void)(co_await Each{({ const Value t108225 = a2_48636; invoke(t108225, NM(892), SITE(72922), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7567(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7567(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33608
Value w7600(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_48738 = c[0]; 
return Value((((((!equal(b_48738, self) && !truthy(get(b_48738, NM(904), SITE(73318)))) && !truthy(get(b_48738, NM(896), SITE(73319)))) && !equal(get(b_48738, NM(924), SITE(73320)), self)) && less(({ const Value t108755[] = {Value(({ Value t108756 = get(b_48738, NM(0), SITE(73321)); (num(t108756) - num(get(self, NM(0), SITE(73322)))); }))}; call(G.abs7_975, undefined, t108755, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t108757[] = {Value(({ Value t108758 = get(b_48738, NM(74), SITE(73323)); (num(t108758) - num(get(self, NM(74), SITE(73324)))); }))}; call(G.abs7_975, undefined, t108757, uint32_t(1)); }), Value(0.3), 0)));
}
// z 34041
Value w7646(const Call& c) { (void)c;   const Value g_48900 = c.fn->held_()[0];   
return Value(f7644(g_48900));
}
// function 34182
Value w7666(const Call& c) { (void)c;     Value a2_48961 = c[0]; 
return Value(((((!truthy(get(a2_48961, NM(904), SITE(73928))) && !truthy(get(a2_48961, NM(404), SITE(73929)))) && !truthy(get(a2_48961, NM(919), SITE(73930)))) && !truthy(get(a2_48961, NM(896), SITE(73931)))) && less(get(a2_48961, NM(74), SITE(73932)), Value(24.0), 0)));
}
// function 34566
Value w7738(const Call& c) { (void)c;     Value a2_49212 = c[0]; 
return ({ const Value t110141 = ({ const Value t110140 = get(a2_49212, NM(404), SITE(74586)); !truthy(t110140) ? t110140 : Value(!truthy(get(a2_49212, NM(919), SITE(74587)))); }); !truthy(t110141) ? t110141 : Value(!truthy(get(a2_49212, NM(896), SITE(74588)))); });
}
// can 34852
Value w7793(const Call& c) { Globals& G = *now_; (void)c;     Value K_49499 = c[0]; Value a2_49500 = c[1]; Value x_49501 = c[2]; Value y_49502 = c[3]; Value m3_49503 = c[4]; Value t_49504 = c[5]; Value line8_49505 = c[6]; 
return ({ const Value t110558 = ({ const Value t110557[] = {K_49499, a2_49500, x_49501, y_49502, m3_49503, line8_49505}; call(G.pen2_997, undefined, t110557, uint32_t(6)); }); ({ const Value t110559[] = {Value((-0.035)), Value(0.0), Value(0.07), Value(0.12), ({ const Value t110560[] = {({ const Value t110561 = get(a2_49500, NM(121), SITE(74828)); truthy(t110561) ? t110561 : TX(810); })}; call(t_49504, undefined, t110560, uint32_t(1)); })}; invoke(t110558, NM(204), SITE(74829), t110559, uint32_t(5)); }); });
}
// closePath 41066
Value w7961(const Call& c) { (void)c;   const Value p_50417 = c.fn->held_()[0];   
(void)({ const Value t112622 = p_50417; invoke(t112622, NM(137), SITE(76224), nullptr, uint32_t(0)); });
return undefined;
}
// arc 41069
Value w7962(const Call& c) { Globals& G = *now_; (void)c;   Box* ox_50421 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50422 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50417 = c.fn->held_()[2]; const Value B8_50419 = c.fn->held_()[3]; const Value P14_50420 = c.fn->held_()[4];  Value x_50448 = c[0]; Value y_50449 = c[1]; Value r_50450 = c[2]; Value a3_50451 = c[3]; Value b2_50452 = c[4]; Value cc_50453 = c[5]; 
double d_50454 = (num(b2_50452) - num(a3_50451));
if (truthy(({ const Value t112623 = cc_50453; !truthy(t112623) ? t112623 : Value((d_50454 > 0.0)); }))) {
(void)(d_50454 = ({ double t112624 = d_50454; (t112624 - G.TAU21_1091); }));
}
if ((!truthy(cc_50453) && (d_50454 < 0.0))) {
(void)(d_50454 = ({ double t112625 = d_50454; (t112625 + G.TAU21_1091); }));
}
{ double i_50455 = 0.0;
for (; (i_50455 <= 8.0); (i_50455 = (i_50455 + 1.0))) {
(void)({ Value t112631 = ({ Value t112628 = add(x_50448, ox_50421->v); add(t112628, Value((num(r_50450) * std::cos(num(add(a3_50451, Value((({ double t112627 = d_50454; (t112627 * i_50455); }) / 8.0)))))))); }); f7957(t112631, ({ Value t112630 = add(y_50449, oy_50422->v); add(t112630, Value((num(r_50450) * std::sin(num(add(a3_50451, Value((({ double t112629 = d_50454; (t112629 * i_50455); }) / 8.0)))))))); }), B8_50419, P14_50420); });
} }
(void)({ const Value t112632 = p_50417; ({ const Value t112633[] = {add(x_50448, ox_50421->v), add(y_50449, oy_50422->v), r_50450, a3_50451, b2_50452, cc_50453}; invoke(t112632, NM(146), SITE(76225), t112633, uint32_t(6)); }); });
return undefined;
}
// put5 43006
Value w8006(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_50549 = c.fn->held_()[0]; const Value ds_50545 = c.fn->held_()[1]; const Value kind3_50541 = c.fn->held_()[2]; const double a2_50551 = num(c.fn->held_()[3]); const Value H5_50550 = c.fn->held_()[4]; const Value X_50542 = c.fn->held_()[5]; const Value dir_50548 = c.fn->held_()[6]; const Value z_50543 = c.fn->held_()[7]; const Value v_50544 = c.fn->held_()[8]; const Value col_50547 = c.fn->held_()[9];  Value hard_50555 = c[0]; Value n3_50556 = c[1]; 
{ for (; (less(n3_50556, Value(0.0), 1) && ({ Value t112878 = lengthOf(get(self, NM(156), SITE(76388)), SITE(76389)); less(t112878, Value(G.MOST4_1142), 0); })); (n3_50556 = Value((num(n3_50556) - 1.0)))) {
{
double lag_50557 = (num(call(rnd5_50549, undefined, nullptr, uint32_t(0))) * num(ds_50545)); bool moon3_50558 = equal(kind3_50541, TX(1553)); Value u_50559 = call(rnd5_50549, undefined, nullptr, uint32_t(0)); double f3_50560 = (truthy(hard_50555) ? (0.12 + ((0.55 * num(u_50559)) * num(u_50559))) : (0.1 + (0.3 * num(u_50559)))); double up6_50561 = (truthy(hard_50555) ? ({ double t112881 = (0.8 + ({ double t112880 = (4.2 * Jpow(num(call(rnd5_50549, undefined, nullptr, uint32_t(0))), 1.6)); (t112880 * num(({ const Value t112879[] = {Value((a2_50551 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp7_1139, undefined, t112879, uint32_t(3)); }))); })); (t112881 * num(get(H5_50550, NM(603), SITE(76390)))); }) : ({ double t112884 = ({ double t112882 = (0.25 + (0.9 * num(call(rnd5_50549, undefined, nullptr, uint32_t(0))))); (t112882 * num(get(H5_50550, NM(603), SITE(76391)))); }); (t112884 * num(({ const Value t112883[] = {Value((a2_50551 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp7_1139, undefined, t112883, uint32_t(3)); }))); }));
(void)({ const Value t112885 = get(self, NM(156), SITE(76392)); ({ const Value t112886[] = {made(SHAPE(1369), {Value((num(X_50542) - (num(dir_50548) * lag_50557))), add(z_50543, Value(((num(call(rnd5_50549, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_50549, undefined, nullptr, uint32_t(0)))))), Value((num(v_50544) * f3_50560)), Value((moon3_50558 ? (up6_50561 * 0.8) : up6_50561)), Value(0.0), Value((truthy(hard_50555) ? (moon3_50558 ? 9.0 : 2.2) : ({ double t112887 = (equal(kind3_50541, TX(744)) ? 0.5 : 0.7); (t112887 + (0.8 * num(call(rnd5_50549, undefined, nullptr, uint32_t(0))))); }))), hard_50555, kind3_50541, col_50547, Value((truthy(hard_50555) ? (0.02 + (0.06 * Jpow(num(call(rnd5_50549, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_50549, undefined, nullptr, uint32_t(0))))))), call(rnd5_50549, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t112888 = self; const double t112890 = num(get(t112888, NM(86), SITE(76393))); const double t112891 = (t112890 + 1.0); set(t112888, NM(86), Value(t112891), SITE(76394)); t112890; }), 3.0)), Value((less(call(rnd5_50549, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t112892 = get(H5_50550, NM(107), SITE(76395)); (num(t112892) * (0.6 + (0.7 * num(call(rnd5_50549, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t112885, NM(5), SITE(76396), t112886, uint32_t(1)); }); });
}
} }
return undefined;
}
// wisp 44625
Value w8155(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51471 = c[0]; Value seed2_51472 = c[1]; Value ph_51473 = c[2]; 
Value r_51474 = ({ const Value t114432[] = {seed2_51472, Value(18.0)}; call(G.dice4_1202, undefined, t114432, uint32_t(2)); }); Value l_51475 = Value(array()); double n3_51476 = (3.0 + double(i32((num(call(r_51474, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); Value ang_51477 = ({ const Value t114433[] = {Value((-0.42)), Value(0.42)}; call(r_51474, undefined, t114433, uint32_t(2)); }); Value q0_51478 = ({ const Value t114434[] = {Value(0.0), Value(9.0)}; call(r_51474, undefined, t114434, uint32_t(2)); });
{ double i_51479 = 0.0;
for (; (i_51479 < n3_51476); (i_51479 = (i_51479 + 1.0))) {
(void)({ const Value t114436 = l_51475; ({ const Value t114437[] = {listed({Value((num(W6_51471) * num(({ const Value t114438[] = {Value(0.28), Value(0.72)}; call(r_51474, undefined, t114438, uint32_t(2)); })))), ({ const Value t114439[] = {Value(0.3), Value(0.7)}; call(r_51474, undefined, t114439, uint32_t(2)); }), Value((num(W6_51471) * num(({ const Value t114440[] = {Value(0.22), Value(0.42)}; call(r_51474, undefined, t114440, uint32_t(2)); })))), ({ const Value t114441[] = {Value(0.07), Value(0.17)}; call(r_51474, undefined, t114441, uint32_t(2)); }), add(ang_51477, ({ const Value t114442[] = {Value((-0.16)), Value(0.16)}; call(r_51474, undefined, t114442, uint32_t(2)); })), ({ const Value t114443[] = {Value((-0.6)), Value(0.6)}; call(r_51474, undefined, t114443, uint32_t(2)); }), ({ const Value t114444[] = {Value(0.55), Value(1.0)}; call(r_51474, undefined, t114444, uint32_t(2)); }), ({ const Value t114445[] = {Value(0.0), Value(9.0)}; call(r_51474, undefined, t114445, uint32_t(2)); }), ({ const Value t114446[] = {Value((-0.5)), Value(0.5)}; call(r_51474, undefined, t114446, uint32_t(2)); })})}; invoke(t114436, NM(5), SITE(77030), t114437, uint32_t(1)); }); });
} }
return Value(function(w8156, "", 2, {q0_51478, ph_51473, l_51475}, 2));
}
// dress 47187
Value w8309(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52372 = c[0]; Value X_52373 = c[1]; Value K_52374 = c[2]; 
Value q2_52375 = ({ const Value t117014 = get(self, NM(524), SITE(79023)); truthy(t117014) ? t117014 : ({ const Value t117012 = self; ({ const Value t117013[] = {get(K_52374, NM(91), SITE(79024))}; invoke(t117012, NM(494), SITE(79025), t117013, uint32_t(1)); }); }); }); Value id_52376 = ({ const Value t117015 = get(o_52372, NM(1), SITE(79026)); !t117015.none() ? t117015 : Value(Jround((num(X_52373) / 25.0))); }); Value r_52377 = Value(function(w8310, "r", 1, {id_52376, self}, 2)); Value n3_52378 = id_52376;
Value g_52379 = ({ const Value t117016 = get(self, NM(1949), SITE(79027)); ({ const Value t117017[] = {n3_52378}; invoke(t117016, NM(147), SITE(79028), t117017, uint32_t(1)); }); });
if (({ Value t117018 = g_52379; equal(t117018, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(1949), SITE(79029)), NM(148), SITE(79030)), Value(90.0), 1)) {
(void)({ const Value t117019 = get(self, NM(1949), SITE(79031)); ({ const Value t117020[] = {get(({ const Value t117022 = ({ const Value t117021 = get(self, NM(1949), SITE(79032)); invoke(t117021, NM(415), SITE(79033), nullptr, uint32_t(0)); }); invoke(t117022, NM(469), SITE(79034), nullptr, uint32_t(0)); }), NM(470), SITE(79035))}; invoke(t117019, NM(471), SITE(79036), t117020, uint32_t(1)); }); });
}
(void)(g_52379 = Value(((equal(get(o_52372, NM(84), SITE(79037)), TX(847)) && less(({ Value t117023 = get(q2_52375, NM(69), SITE(79038)); add(t117023, get(q2_52375, NM(201), SITE(79039))); }), Value(0.1), 1)) || ({ Value t117028 = ({ const Value t117024[] = {Value(1.0)}; call(r_52377, undefined, t117024, uint32_t(1)); }); less(t117028, Value((0.9 * ({ Value t117027 = ({ const Value t117025[] = {get(q2_52375, NM(92), SITE(79040)), Value(0.3), Value(0.75)}; call(G.ease_28, undefined, t117025, uint32_t(3)); }); Jmax(num(t117027), (0.7 * num(({ const Value t117026[] = {get(q2_52375, NM(69), SITE(79041)), Value(0.35), Value(0.9)}; call(G.ease_28, undefined, t117026, uint32_t(3)); })))); }))), 0); }))));
(void)(g_52379 = made(SHAPE(1423), {g_52379, get(q2_52375, NM(874), SITE(79042))}));
(void)({ const Value t117029 = get(self, NM(1949), SITE(79043)); ({ const Value t117030[] = {n3_52378, g_52379}; invoke(t117029, NM(150), SITE(79044), t117030, uint32_t(2)); }); });
}
}
if (truthy(({ const Value t117032 = ({ const Value t117031 = get(g_52379, NM(420), SITE(79045)); !truthy(t117031) ? t117031 : Value(!truthy(get(o_52372, NM(304), SITE(79046)))); }); !truthy(t117032) ? t117032 : Value(!truthy(get(o_52372, NM(889), SITE(79047)))); }))) {
return null;
}
Value p_52380 = ({ Obj* t117033 = object(1); copyInto(t117033, o_52372); Value{t117033}; });
if (truthy(({ const Value t117034 = get(g_52379, NM(874), SITE(79048)); !truthy(t117034) ? t117034 : Value(!truthy(get(p_52380, NM(115), SITE(79049)))); }))) {
{
(void)({ const double t117035 = 3.0; set(p_52380, NM(115), Value(t117035), SITE(79050)); t117035; });
(void)({ const Value t117038 = ({ Value t117037 = listed({TX(64), TX(6098), TX(6454), TX(6455)}); element(t117037, double(i32((num(({ const Value t117036[] = {Value(2.0)}; call(r_52377, undefined, t117036, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); set(p_52380, NM(116), t117038, SITE(79051)); t117038; });
}
}
if (truthy(({ const Value t117040 = ({ const Value t117039 = get(o_52372, NM(304), SITE(79052)); truthy(t117039) ? t117039 : Value(equal(get(o_52372, NM(84), SITE(79053)), TX(638))); }); truthy(t117040) ? t117040 : Value(equal(get(o_52372, NM(84), SITE(79054)), TX(608))); }))) {
return p_52380;
}
if (truthy(({ const Value t117047 = ({ const bool t117045 = less(({ Value t117041 = get(q2_52375, NM(69), SITE(79055)); add(t117041, get(q2_52375, NM(201), SITE(79056))); }), Value(0.06), 1); !t117045 ? Value(t117045) : ({ const Value t117044 = ({ const Value t117042 = get(o_52372, NM(889), SITE(79057)); truthy(t117042) ? t117042 : Value(equal(get(o_52372, NM(84), SITE(79058)), TX(847))); }); truthy(t117044) ? t117044 : Value(less(({ const Value t117043[] = {Value(3.0)}; call(r_52377, undefined, t117043, uint32_t(1)); }), Value(0.78), 0)); }); }); !truthy(t117047) ? t117047 : Value(!truthy(({ const Value t117046 = get(o_52372, NM(10), SITE(79059)); !truthy(t117046) ? t117046 : Value(!equal(get(o_52372, NM(10), SITE(79060)), TX(606))); }))); }))) {
{
(void)({ const double t117048 = (less(get(q2_52375, NM(92), SITE(79061)), Value(0.27), 1) ? 2.0 : 1.0); set(p_52380, NM(120), Value(t117048), SITE(79062)); t117048; });
(void)({ const Value t117051 = ({ const Value t117049[] = {({ Value t117050 = get(q2_52375, NM(69), SITE(79063)); add(t117050, get(q2_52375, NM(201), SITE(79064))); }), Value(0.06), Value(0.16)}; call(G.ease_28, undefined, t117049, uint32_t(3)); }); set(p_52380, NM(425), t117051, SITE(79065)); t117051; });
(void)({ const Value t117054 = ({ Value t117053 = listed({TX(6456), TX(6457), TX(6458), TX(6459), TX(6460)}); element(t117053, double(i32((num(({ const Value t117052[] = {Value(4.0)}; call(r_52377, undefined, t117052, uint32_t(1)); })) * 5.0)) | i32(0.0))); }); set(p_52380, NM(2721), t117054, SITE(79066)); t117054; });
}
}
(void)({ const Value t117055 = get(q2_52375, NM(92), SITE(79067)); set(p_52380, NM(237), t117055, SITE(79068)); t117055; });
return p_52380;
}
// veilOver 47665
Value w8350(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52656 = c[0]; Value z_52657 = c[1]; 
const Value t117707 = K_52656; needObject(t117707); Value c2_52658 = get(t117707, NM(99), SITE(79643)); Value box10_52659 = get(t117707, NM(204), SITE(79644)); Value right_52660 = get(t117707, NM(264), SITE(79645)); Value css11_52661 = get(t117707, NM(188), SITE(79646)); Value L2_52662 = get(t117707, NM(190), SITE(79647)); Value yh_52663 = get(t117707, NM(574), SITE(79648)); Value bot_52664 = get(t117707, NM(258), SITE(79649)); Value here3_52665 = get(t117707, NM(91), SITE(79650)); double a2_52666 = (1.0 - std::exp(({ double t117708 = ((-2.1) * num(z_52657)); (t117708 / num(get(here3_52665, NM(157), SITE(79651)))); })));
if ((a2_52666 < 0.03)) {
return undefined;
}
Value g_52667 = ({ const Value t117709 = c2_52658; ({ const Value t117710[] = {Value(0.0), get(box10_52659, NM(33), SITE(79652)), Value(0.0), add(yh_52663, Value(2.0))}; invoke(t117709, NM(225), SITE(79653), t117710, uint32_t(4)); }); });
(void)({ const Value t117711 = g_52667; ({ const Value t117712[] = {Value(0.0), ({ const Value t117713[] = {get(L2_52662, NM(38), SITE(79654)), Value(a2_52666)}; call(css11_52661, undefined, t117713, uint32_t(2)); })}; invoke(t117711, NM(226), SITE(79655), t117712, uint32_t(2)); }); });
(void)({ const Value t117714 = g_52667; ({ const Value t117715[] = {Value(1.0), ({ const Value t117716[] = {get(L2_52662, NM(238), SITE(79656)), Value(a2_52666)}; call(css11_52661, undefined, t117716, uint32_t(2)); })}; invoke(t117714, NM(226), SITE(79657), t117715, uint32_t(2)); }); });
(void)({ const Value t117717 = g_52667; set(c2_52658, NM(49), t117717, SITE(79658)); t117717; });
(void)({ const Value t117718 = c2_52658; ({ const Value t117719[] = {get(box10_52659, NM(0), SITE(79659)), get(box10_52659, NM(33), SITE(79660)), Value((num(right_52660) - num(get(box10_52659, NM(0), SITE(79661))))), Value((num(bot_52664) - num(get(box10_52659, NM(33), SITE(79662)))))}; invoke(t117718, NM(235), SITE(79663), t117719, uint32_t(4)); }); });
return undefined;
}
// herd 47698
Value w8355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52683 = c[0]; 
return ({ const Value t117742 = get(self, NM(1010), SITE(79692)); ({ const Value t117743[] = {o_52683}; invoke(t117742, NM(1419), SITE(79693), t117743, uint32_t(1)); }); });
}
// function 48488
Value w8416(const Call& c) { (void)c;     Value r_53512 = c[0]; 
return element(r_53512, 0.0);
}
// pine 49643
Value w8486(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53861 = c[0]; 
double b_53862 = (0.06 * (num(({ const Value t119886[] = {s2_53861, Value(1.0)}; call(G.hash_29, undefined, t119886, uint32_t(2)); })) - 0.3)); Value l_53863 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_53862)), Value(0.62)}), listed({Value((-0.26)), Value(0.66)}), listed({Value((-0.3)), Value(0.76)}), listed({Value((-0.17)), Value(0.88)}), listed({Value((-0.04)), Value(0.97)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.24), Value(0.9)}), listed({Value(0.31), Value(0.78)}), listed({Value(0.22), Value(0.67)}), listed({Value((0.018 + b_53862)), Value(0.64)}), listed({Value(0.02), Value(0.0)})});
(void)({ const Value t119887 = listed({listed({Value((-0.018)), Value(0.0)}), listed({Value(((-0.012) + b_53862)), Value(0.66)}), listed({Value((0.018 + b_53862)), Value(0.66)}), listed({Value(0.02), Value(0.0)})}); set(l_53863, NM(185), t119887, SITE(81307)); t119887; });
return l_53863;
}
// foot3 54871
Value w8617(const Call& c) { Globals& G = *now_; (void)c;     Value K_54701 = c[0]; Value i_54702 = c[1]; 
double z_54703 = 66.0; Value sd_54704 = get(i_54702, NM(72), SITE(82580)); Value P14_54705 = ({ const Value t122020[] = {K_54701, get(i_54702, NM(81), SITE(82581)), Value(z_54703), sd_54704}; call(G.at3_1466, undefined, t122020, uint32_t(4)); });
if (truthy(({ const Value t122021[] = {K_54701}; call(G.snowy_1467, undefined, t122021, uint32_t(1)); }))) {
{
(void)({ const Value t122022 = P14_54705; ({ const Value t122023[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t122022, NM(204), SITE(82582), t122023, uint32_t(5)); }); });
(void)({ const Value t122024 = P14_54705; ({ const Value t122025[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t122026 = P14_54705; ({ const Value t122027[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t122026, NM(209), SITE(82583), t122027, uint32_t(1)); }); })}; invoke(t122024, NM(203), SITE(82584), t122025, uint32_t(2)); }); });
(void)({ const Value t122028 = P14_54705; ({ const Value t122029[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t122030 = K_54701; ({ const Value t122031[] = {({ const Value t122032 = K_54701; ({ const Value t122033[] = {({ const Value t122034 = get(K_54701, NM(190), SITE(82585)); ({ const Value t122035[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t122034, NM(229), SITE(82586), t122035, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t122036 = get(K_54701, NM(190), SITE(82587)); ({ const Value t122037[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t122036, NM(171), SITE(82588), t122037, uint32_t(4)); }); }))))}; invoke(t122032, NM(189), SITE(82589), t122033, uint32_t(3)); }); })}; invoke(t122030, NM(188), SITE(82590), t122031, uint32_t(1)); }); })}; invoke(t122028, NM(204), SITE(82591), t122029, uint32_t(5)); }); });
(void)({ const Value t122038 = P14_54705; ({ const Value t122039[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), G.RED5_1461}; invoke(t122038, NM(204), SITE(82592), t122039, uint32_t(5)); }); });
(void)({ const Value t122040 = P14_54705; ({ const Value t122041[] = {TX(6468), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t122040, NM(60), SITE(82593), t122041, uint32_t(4)); }); });
(void)({ const Value t122042 = P14_54705; ({ const Value t122043[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(0.5)}), listed({Value(6.0), Value(2.6)}), listed({Value(6.0), Value(2.1)})}), listed({Value(58.0), Value(62.0), Value(68.0)})}; invoke(t122042, NM(203), SITE(82594), t122043, uint32_t(2)); }); });
(void)({ const Value t122044 = P14_54705; ({ const Value t122045[] = {({ Arr* t122046 = array(2); t122046->push(listed({listed({Value((-20.0)), Value(1.4)}), listed({Value(6.0), Value(3.5)})})); spread(t122046, ({ const Value t122047 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t122048[] = {Value(function(w8619, "", 1, {}, 2))}; invoke(t122047, NM(41), SITE(82595), t122048, uint32_t(1)); }); })); Value{t122046}; }), listed({Value(214.0), Value(178.0), Value(66.0)}), Value(1.2)}; invoke(t122044, NM(205), SITE(82596), t122045, uint32_t(3)); }); });
if (truthy(({ const Value t122050 = ({ const Value t122049[] = {K_54701}; call(G.out2_1468, undefined, t122049, uint32_t(1)); }); !truthy(t122050) ? t122050 : Value(less(get(get(K_54701, NM(190), SITE(82597)), NM(321), SITE(82598)), Value((-3.0)), 1)); }))) {
{
{ double e_54710 = 0.0;
for (; (e_54710 < 6.0); (e_54710 = (e_54710 + 1.0))) {
{
double u_54711 = Jmod(({ double t122054 = ((num(get(K_54701, NM(94), SITE(82599))) * 0.6) / 26.0); (t122054 + (({ double t122053 = e_54710; (t122053 + (0.7 * num(({ const Value t122052[] = {sd_54704, Value(e_54710), Value(41.0)}; call(G.hash_29, undefined, t122052, uint32_t(3)); })))); }) / 6.0)); }), 1.0); double x_54712 = ((-20.0) + (26.0 * u_54711)); double y_54713 = (0.5 + (2.1 * u_54711)); double w_54714 = (1.1 * num(get(P14_54705, NM(191), SITE(82600))));
(void)({ const Value t122055[] = {K_54701, ({ const Value t122056 = P14_54705; ({ const Value t122057[] = {Value(x_54712)}; invoke(t122056, NM(76), SITE(82601), t122057, uint32_t(1)); }); }), ({ const Value t122058 = P14_54705; ({ const Value t122059[] = {Value(y_54713)}; invoke(t122058, NM(198), SITE(82602), t122059, uint32_t(1)); }); }), Value(w_54714), Value(0.0), ({ const Value t122060 = K_54701; ({ const Value t122061[] = {({ const Value t122062 = get(K_54701, NM(190), SITE(82603)); ({ const Value t122063[] = {({ const Value t122064[] = {({ Value t122065 = G.SUITS_1464; element(t122065, Jmod(num(add(Value((e_54710 * 2.0)), sd_54704)), 9.0)); })}; call(G.hex3_1482, undefined, t122064, uint32_t(1)); })}; invoke(t122062, NM(229), SITE(82604), t122063, uint32_t(1)); }); })}; invoke(t122060, NM(188), SITE(82605), t122061, uint32_t(1)); }); })}; call(G.rider3_1481, undefined, t122055, uint32_t(6)); });
}
} }
Value g_54709 = ({ const Value t122066[] = {K_54701, Value(9.0), Value(0.8), Value((num(f8618(1.0, sd_54704)) * 2.0))}; call(G.toFro_269, undefined, t122066, uint32_t(4)); });
{ double e_54715 = 0.0;
for (; (e_54715 < 6.0); (e_54715 = (e_54715 + 1.0))) {
{
double x_54716 = ({ Value t122069 = add(Value(20.0), get(g_54709, NM(0), SITE(82606))); (num(t122069) - (({ Value t122068 = get(g_54709, NM(85), SITE(82607)); (num(t122068) * e_54715); }) * 1.9)); });
(void)({ const Value t122070[] = {K_54701, ({ const Value t122071 = P14_54705; ({ const Value t122072[] = {Value(x_54716)}; invoke(t122071, NM(76), SITE(82608), t122072, uint32_t(1)); }); }), ({ const Value t122073 = P14_54705; ({ const Value t122074[] = {Value((-0.3))}; invoke(t122073, NM(198), SITE(82609), t122074, uint32_t(1)); }); }), Value(({ double t122075 = (truthy(e_54715) ? 1.12 : 1.76); (t122075 * num(get(P14_54705, NM(191), SITE(82610)))); })), Value((0.5 * std::sin(({ double t122076 = (num(get(K_54701, NM(94), SITE(82611))) * 1.4); (t122076 + e_54715); })))), ({ const Value t122077 = K_54701; ({ const Value t122078[] = {({ const Value t122079 = get(K_54701, NM(190), SITE(82612)); ({ const Value t122080[] = {(truthy(e_54715) ? ({ const Value t122081[] = {({ Value t122082 = G.SUITS_1464; element(t122082, Jmod(num(add(Value(e_54715), sd_54704)), 9.0)); })}; call(G.hex3_1482, undefined, t122081, uint32_t(1)); }) : G.RED5_1461)}; invoke(t122079, NM(229), SITE(82613), t122080, uint32_t(1)); }); })}; invoke(t122077, NM(188), SITE(82614), t122078, uint32_t(1)); }); })}; call(G.rider3_1481, undefined, t122070, uint32_t(6)); });
}
} }
}
}
(void)({ const Value t122083 = P14_54705; ({ const Value t122084[] = {Value(38.0), Value(0.0), Value(0.5), Value(2.2), listed({Value(210.0), Value(180.0), Value(60.0)})}; invoke(t122083, NM(215), SITE(82615), t122084, uint32_t(5)); }); });
(void)({ const Value t122085 = P14_54705; ({ const Value t122086[] = {Value(37.2), Value(2.4), Value(39.2), Value(3.2), Value(1.5), listed({Value(226.0), Value(228.0), Value(226.0)})}; invoke(t122085, NM(206), SITE(82616), t122086, uint32_t(6)); }); });
(void)({ const Value t122087 = P14_54705; ({ const Value t122088[] = {Value(37.3), Value(2.5), Value(0.72), listed({Value(60.0), Value(66.0), Value(72.0)})}; invoke(t122087, NM(207), SITE(82617), t122088, uint32_t(4)); }); });
if ((less(get(get(K_54701, NM(91), SITE(82618)), NM(70), SITE(82619)), Value((-1.5)), 0) && (less(get(get(K_54701, NM(190), SITE(82620)), NM(179), SITE(82621)), Value(0.2), 1) || less(f8618(2.0, sd_54704), Value(0.4), 0)))) {
{ double e_54717 = 0.0;
for (; (e_54717 < 16.0); (e_54717 = (e_54717 + 1.0))) {
{
Value u_54718 = ({ Value t122090 = get(K_54701, NM(94), SITE(82622)); f45(t122090, 0.32, e_54717, Value(16.0), sd_54704); });
(void)({ Value t122099 = get(K_54701, NM(99), SITE(82623)); Value t122100 = ({ const Value t122091 = P14_54705; ({ const Value t122092[] = {Value((37.0 - (13.0 * num(u_54718))))}; invoke(t122091, NM(76), SITE(82624), t122092, uint32_t(1)); }); }); Value t122101 = ({ const Value t122093 = P14_54705; ({ const Value t122094[] = {Value(({ double t122095 = (2.6 + (5.2 * num(u_54718))); (t122095 - ((5.4 * num(u_54718)) * num(u_54718))); }))}; invoke(t122093, NM(198), SITE(82625), t122094, uint32_t(1)); }); }); double t122102 = ({ double t122096 = (0.5 + (2.6 * num(u_54718))); (t122096 * num(get(P14_54705, NM(191), SITE(82626)))); }); Value t122103 = ({ const Value t122097 = K_54701; ({ const Value t122098[] = {get(get(K_54701, NM(190), SITE(82627)), NM(238), SITE(82628)), G.WHITE2_261, Value(0.5)}; invoke(t122097, NM(189), SITE(82629), t122098, uint32_t(3)); }); }); double t122104 = (0.3 * (1.0 - num(u_54718))); f52(t122099, t122100, t122101, t122102, t122103, Value(t122104), Value(e_54717)); });
}
} }
}
for (Walk t122105(listed({Value(27.0), Value(31.6)})); t122105.next();) { Value a2_54719 = t122105.now();
{
(void)({ const Value t122106 = P14_54705; ({ const Value t122107[] = {listed({listed({listed({a2_54719, Value(0.9)}), listed({add(a2_54719, Value(3.6)), Value(0.9)})}), listed({listed({a2_54719, Value(0.0)}), listed({a2_54719, Value(0.9)})}), listed({listed({add(a2_54719, Value(3.6)), Value(0.0)}), listed({add(a2_54719, Value(3.6)), Value(0.9)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.4)}; invoke(t122106, NM(205), SITE(82630), t122107, uint32_t(3)); }); });
(void)({ const Value t122108 = P14_54705; ({ const Value t122109[] = {({ const Value t122110 = global(NM(126), SITE(82631)); ({ const Value t122111[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w8620, "", 2, {a2_54719}, 2))}; invoke(t122110, NM(127), SITE(82632), t122111, uint32_t(2)); }); }), listed({Value(200.0), Value(66.0), Value(52.0)}), Value(1.1)}; invoke(t122108, NM(205), SITE(82633), t122109, uint32_t(3)); }); });
(void)({ const Value t122112 = P14_54705; ({ const Value t122113[] = {({ const Value t122114 = global(NM(126), SITE(82634)); ({ const Value t122115[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w8621, "", 2, {a2_54719}, 2))}; invoke(t122114, NM(127), SITE(82635), t122115, uint32_t(2)); }); }), listed({Value(70.0), Value(120.0), Value(170.0)}), Value(1.1)}; invoke(t122112, NM(205), SITE(82636), t122113, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t122116 = P14_54705; ({ const Value t122117[] = {Value((-33.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(150.0), Value(108.0), Value(72.0)})}; invoke(t122116, NM(204), SITE(82637), t122117, uint32_t(5)); }); });
(void)({ const Value t122118 = P14_54705; ({ const Value t122119[] = {listed({listed({Value((-34.0)), Value(2.8)}), listed({Value((-29.0)), Value(5.0)}), listed({Value((-24.0)), Value(2.8)})}), ({ const Value t122120 = P14_54705; ({ const Value t122121[] = {listed({Value(110.0), Value(84.0), Value(66.0)})}; invoke(t122120, NM(209), SITE(82638), t122121, uint32_t(1)); }); })}; invoke(t122118, NM(203), SITE(82639), t122119, uint32_t(2)); }); });
(void)({ const Value t122122 = P14_54705; ({ const Value t122123[] = {Value((-31.6)), Value(1.0), Value(2.6), Value(1.1), ({ const Value t122124 = K_54701; ({ const Value t122125[] = {({ const Value t122126 = K_54701; ({ const Value t122127[] = {({ const Value t122128 = get(K_54701, NM(190), SITE(82640)); ({ const Value t122129[] = {listed({Value(70.0), Value(80.0), Value(88.0)})}; invoke(t122128, NM(229), SITE(82641), t122129, uint32_t(1)); }); }), G.WARM3_262, Value((0.8 * num(({ const Value t122130 = get(K_54701, NM(190), SITE(82642)); ({ const Value t122131[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t122130, NM(171), SITE(82643), t122131, uint32_t(4)); }); }))))}; invoke(t122126, NM(189), SITE(82644), t122127, uint32_t(3)); }); })}; invoke(t122124, NM(188), SITE(82645), t122125, uint32_t(1)); }); })}; invoke(t122122, NM(204), SITE(82646), t122123, uint32_t(5)); }); });
(void)({ const Value t122132 = P14_54705; ({ const Value t122133[] = {Value((-32.6)), Value(3.0), Value(7.2), Value(1.25), listed({Value(62.0), Value(104.0), Value(82.0)})}; invoke(t122132, NM(204), SITE(82647), t122133, uint32_t(5)); }); });
(void)({ const Value t122134 = P14_54705; ({ const Value t122135[] = {TX(6469), Value((-29.0)), Value(3.24), Value(1.1)}; invoke(t122134, NM(60), SITE(82648), t122135, uint32_t(4)); }); });
(void)({ const Value t122136 = P14_54705; ({ const Value t122137[] = {listed({listed({Value((-8.0)), Value(0.0)}), listed({Value((-8.0)), Value(0.1)}), listed({Value((-2.0)), Value(1.5)}), listed({Value((-1.4)), Value(1.5)}), listed({Value((-1.4)), Value(0.0)})}), listed({Value(150.0), Value(116.0), Value(78.0)})}; invoke(t122136, NM(203), SITE(82649), t122137, uint32_t(2)); }); });
(void)({ const Value t122138 = P14_54705; ({ const Value t122139[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.5)})}), listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)})})}), get(P14_54705, NM(196), SITE(82650)), Value(1.0)}; invoke(t122138, NM(205), SITE(82651), t122139, uint32_t(3)); }); });
(void)({ const Value t122140 = P14_54705; ({ const Value t122141[] = {listed({listed({listed({Value(14.0), Value(0.0)}), listed({Value(14.0), Value(3.0)})})}), listed({Value(110.0), Value(112.0), Value(114.0)}), Value(1.6)}; invoke(t122140, NM(205), SITE(82652), t122141, uint32_t(3)); }); });
for (Walk t122142(listed({listed({Value(2.6), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.6), Value(1.0)})})); t122142.next();) { const Value t122143 = listOf(t122142.now()); Value b_54724 = element(t122143, 0.0); Value d_54725 = element(t122143, 1.0);
(void)({ const Value t122144 = P14_54705; ({ const Value t122145[] = {listed({listed({Value(14.0), b_54724}), listed({Value(14.0), add(b_54724, Value(0.36))}), listed({Value((14.0 + (num(d_54725) * 1.5))), add(b_54724, Value(0.36))}), listed({Value((14.0 + (num(d_54725) * 1.8))), add(b_54724, Value(0.18))}), listed({Value((14.0 + (num(d_54725) * 1.5))), b_54724})}), listed({Value(232.0), Value(192.0), Value(50.0)})}; invoke(t122144, NM(203), SITE(82653), t122145, uint32_t(2)); }); });
}
if (truthy(({ const Value t122146[] = {K_54701}; call(G.out2_1468, undefined, t122146, uint32_t(1)); }))) {
{ double e_54726 = 0.0;
for (; (e_54726 < 8.0); (e_54726 = (e_54726 + 1.0))) {
{
Value v_54727 = ({ const Value t122148[] = {K_54701, Value(13.0), Value(1.25), Value((num(f8618((e_54726 + 30.0), sd_54704)) * 2.0))}; call(G.toFro_269, undefined, t122148, uint32_t(4)); }); Value x_54728 = ({ double t122149 = ((-16.0) + (e_54726 * 6.0)); add(Value(t122149), (truthy(Jmod(e_54726, 3.0)) ? get(v_54727, NM(0), SITE(82654)) : Value(0.0))); });
(void)({ const Value t122150 = K_54701; ({ const Value t122151[] = {add(get(i_54702, NM(81), SITE(82655)), x_54728), Value((z_54703 - 1.0)), ({ Obj* t122152 = object(6); copyInto(t122152, ({ const Value t122153 = K_54701; ({ const Value t122154[] = {Value(double(i32(num(add(sd_54704, Value((e_54726 * 3.0))))) & i32(4095.0)))}; invoke(t122153, NM(323), SITE(82656), t122154, uint32_t(1)); }); })); t122152->put(NM(85), get(v_54727, NM(85), SITE(82657))); t122152->put(NM(79), (truthy(Jmod(e_54726, 3.0)) ? Value(((num(get(v_54727, NM(1204), SITE(82658))) / 0.72) * M_PI)) : ({ 0.0; undefined; }))); t122152->put(NM(10), ((Jmod(e_54726, 3.0) == 1.0) ? TX(602) : ({ 0.0; undefined; }))); t122152->put(NM(119), (truthy(double(i32(e_54726) & i32(1.0))) ? ({ Value t122155 = G.SUITS_1464; element(t122155, Jmod(e_54726, 9.0)); }) : ({ 0.0; undefined; }))); t122152->put(NM(115), Value(((Jmod(e_54726, 4.0) == 1.0) ? 2.0 : 0.0))); Value{t122152}; })}; invoke(t122150, NM(96), SITE(82659), t122151, uint32_t(3)); }); });
}
} }
}
}
}
return undefined;
}
// function 55107
Value w8656(const Call& c) { Globals& G = *now_; (void)c;     Value P14_54881 = c[0]; Value p_54882 = c[1]; Value T4_54883 = c[2]; 
if (less(({ const Value t122446 = T4_54883; ({ const Value t122447[] = {Value(1.0)}; invoke(t122446, NM(97), SITE(82818), t122447, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t122448[] = {P14_54881, Value(0.0), Value((-0.2)), Value((7.4 + (3.0 * num(get(p_54882, NM(155), SITE(82819)))))), Value(double(i32(num(({ Value t122449 = get(p_54882, NM(78), SITE(82820)); add(t122449, get(T4_54883, NM(192), SITE(82821))); }))) & i32(15.0)))}; call(G.palm_1452, undefined, t122448, uint32_t(5)); });
} else {
if (truthy(double(i32(num(get(p_54882, NM(78), SITE(82822)))) & i32(1.0)))) {
(void)({ const Value t122450[] = {P14_54881, Value(0.0), Value((-0.2)), Value((11.0 + (6.0 * num(get(p_54882, NM(155), SITE(82823)))))), get(p_54882, NM(78), SITE(82824))}; call(G.cypress_1451, undefined, t122450, uint32_t(5)); });
} else {
{
double h4_54884 = (2.2 + (0.8 * num(get(p_54882, NM(155), SITE(82825))))); double w_54885 = (1.5 + (0.5 * num(get(p_54882, NM(155), SITE(82826)))));
(void)({ const Value t122451 = P14_54881; ({ const Value t122452[] = {Value(0.0), Value((-0.1)), Value(h4_54884), TX(77), get(p_54882, NM(78), SITE(82827))}; invoke(t122451, NM(221), SITE(82828), t122452, uint32_t(5)); }); });
bool day17_54886 = (less(get(get(P14_54881, NM(956), SITE(82829)), NM(244), SITE(82830)), Value(0.6), 0) && less(get(get(P14_54881, NM(956), SITE(82831)), NM(300), SITE(82832)), Value(0.3), 0));
if (day17_54886) {
{ double e_54887 = 0.0;
for (; (e_54887 < 11.0); (e_54887 = (e_54887 + 1.0))) {
{
Value u_54888 = ({ const Value t122454[] = {Value(e_54887), get(p_54882, NM(78), SITE(82833)), get(T4_54883, NM(192), SITE(82834))}; call(G.hash_29, undefined, t122454, uint32_t(3)); }); Value v_54889 = ({ const Value t122455[] = {Value(e_54887), get(p_54882, NM(78), SITE(82835)), add(get(T4_54883, NM(192), SITE(82836)), Value(1.0))}; call(G.hash_29, undefined, t122455, uint32_t(3)); }); double t_54890 = (num(u_54888) * G.TAU6_260);
(void)({ const Value t122456 = P14_54881; ({ const Value t122457[] = {Value((((std::cos(t_54890) * w_54885) * 0.55) * std::sqrt(num(v_54889)))), Value(((h4_54884 * 0.56) + (((std::sin(t_54890) * h4_54884) * 0.3) * std::sqrt(num(v_54889))))), Value((0.17 + (0.07 * num(u_54888)))), ({ Value t122458 = listed({listed({Value(222.0), Value(116.0), Value(142.0)}), listed({Value(238.0), Value(234.0), Value(226.0)})}); element(t122458, double(i32(num(get(T4_54883, NM(192), SITE(82837)))) & i32(1.0))); }), Value(false)}; invoke(t122456, NM(207), SITE(82838), t122457, uint32_t(5)); }); });
}
} }
}
}
}
}
return undefined;
}
// skull 57828
Value w8904(const Call& c) { Globals& G = *now_; (void)c;     Value K_56065 = c[0]; Value q2_56066 = c[1]; Value T4_56067 = c[2]; 
Value P14_56068 = ({ const Value t125462[] = {K_56065, q2_56066, T4_56067}; call(G.at4_1604, undefined, t125462, uint32_t(3)); }); Value bone2_56069 = ({ const Value t125463 = K_56065; ({ const Value t125464[] = {({ const Value t125465 = K_56065; ({ const Value t125466[] = {({ const Value t125467 = get(K_56065, NM(190), SITE(84709)); ({ const Value t125468[] = {listed({Value(232.0), Value(222.0), Value(200.0)})}; invoke(t125467, NM(229), SITE(84710), t125468, uint32_t(1)); }); }), get(get(K_56065, NM(190), SITE(84711)), NM(62), SITE(84712)), Value(0.08)}; invoke(t125465, NM(189), SITE(84713), t125466, uint32_t(3)); }); })}; invoke(t125463, NM(188), SITE(84714), t125464, uint32_t(1)); }); });
(void)({ const Value t125469 = T4_56067; ({ const Value t125470[] = {get(T4_56067, NM(0), SITE(84715)), get(T4_56067, NM(33), SITE(84716)), Value(0.8)}; invoke(t125469, NM(281), SITE(84717), t125470, uint32_t(3)); }); });
(void)({ const Value t125471 = P14_56068; ({ const Value t125472[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value((-0.42)), Value(0.16)}), listed({Value((-0.1)), Value(0.1)}), listed({Value(0.4), Value(0.14)}), listed({Value(0.52), Value(0.0)})}), ({ const Value t125473 = T4_56067; ({ const Value t125474[] = {listed({Value(150.0), Value(116.0), Value(86.0)})}; invoke(t125473, NM(134), SITE(84718), t125474, uint32_t(1)); }); })}; invoke(t125471, NM(203), SITE(84719), t125472, uint32_t(2)); }); });
(void)({ const Value t125475 = P14_56068; ({ const Value t125476[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), get(T4_56067, NM(196), SITE(84720)), Value(Jmax(2.6, (0.11 * num(get(T4_56067, NM(191), SITE(84721))))))}; invoke(t125475, NM(205), SITE(84722), t125476, uint32_t(3)); }); });
(void)({ const Value t125477 = P14_56068; ({ const Value t125478[] = {listed({listed({listed({Value((-0.62)), Value(0.72)}), listed({Value((-0.5)), Value(0.52)}), listed({Value((-0.24)), Value(0.42)}), listed({Value(0.1), Value(0.42)}), listed({Value(0.36), Value(0.52)}), listed({Value(0.48), Value(0.74)})})}), bone2_56069, Value(Jmax(1.5, (0.075 * num(get(T4_56067, NM(191), SITE(84723))))))}; invoke(t125477, NM(205), SITE(84724), t125478, uint32_t(3)); }); });
(void)({ const Value t125479 = P14_56068; ({ const Value t125480[] = {listed({listed({Value((-0.22)), Value(0.48)}), listed({Value(0.08), Value(0.48)}), listed({Value(0.1), Value(0.34)}), listed({Value(0.02), Value(0.22)}), listed({Value(0.03), Value(0.06)}), listed({Value((-0.07)), Value(0.02)}), listed({Value((-0.17)), Value(0.06)}), listed({Value((-0.16)), Value(0.22)}), listed({Value((-0.24)), Value(0.34)})}), bone2_56069}; invoke(t125479, NM(203), SITE(84725), t125480, uint32_t(2)); }); });
(void)({ const Value t125481 = P14_56068; ({ const Value t125482[] = {Value((-0.15)), Value(0.34), Value(0.045), ({ const Value t125483 = K_56065; ({ const Value t125484[] = {G.BLACK7_1564, Value(0.8)}; invoke(t125483, NM(188), SITE(84726), t125484, uint32_t(2)); }); })}; invoke(t125481, NM(207), SITE(84727), t125482, uint32_t(4)); }); });
(void)({ const Value t125485 = P14_56068; ({ const Value t125486[] = {Value(0.02), Value(0.34), Value(0.045), ({ const Value t125487 = K_56065; ({ const Value t125488[] = {G.BLACK7_1564, Value(0.8)}; invoke(t125487, NM(188), SITE(84728), t125488, uint32_t(2)); }); })}; invoke(t125485, NM(207), SITE(84729), t125486, uint32_t(4)); }); });
if (less(({ const Value t125489 = T4_56067; ({ const Value t125490[] = {Value(3.0)}; invoke(t125489, NM(97), SITE(84730), t125490, uint32_t(1)); }); }), Value(0.5), 0)) {
for (Walk t125491(listed({listed({Value(0.7), Value(0.1)}), listed({Value(0.86), Value(0.16)})})); t125491.next();) { const Value t125492 = listOf(t125491.now()); Value a2_56070 = element(t125492, 0.0); Value b_56071 = element(t125492, 1.0);
{
(void)({ const Value t125493 = P14_56068; ({ const Value t125494[] = {a2_56070, b_56071, Value(0.1), ({ const Value t125495 = T4_56067; ({ const Value t125496[] = {listed({Value(96.0), Value(122.0), Value(74.0)})}; invoke(t125495, NM(134), SITE(84731), t125496, uint32_t(1)); }); }), Value(true)}; invoke(t125493, NM(207), SITE(84732), t125494, uint32_t(5)); }); });
(void)({ const Value t125497 = P14_56068; ({ const Value t125498[] = {a2_56070, add(b_56071, Value(0.1)), Value(0.05), ({ const Value t125499 = T4_56067; ({ const Value t125500[] = {listed({Value(226.0), Value(90.0), Value(130.0)})}; invoke(t125499, NM(134), SITE(84733), t125500, uint32_t(1)); }); })}; invoke(t125497, NM(207), SITE(84734), t125498, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 58994
Value w9019(const Call& c) { Globals& G = *now_; (void)c;   const Value p_56604 = c.fn->held_()[0]; const Value T4_56603 = c.fn->held_()[1];  Value K2_56609 = c[0]; 
return ({ const Value t126610 = global(NM(2), SITE(85403)); ({ const Value t126611[] = {f89(K2_56609, made(SHAPE(29), {get(p_56604, NM(0), SITE(85404)), get(p_56604, NM(33), SITE(85405)), get(T4_56603, NM(191), SITE(85406)), ({ const Value t126612[] = {K2_56609, get(T4_56603, NM(74), SITE(85407))}; call(G.near23_1502, undefined, t126612, uint32_t(2)); }), get(T4_56603, NM(196), SITE(85408)), get(T4_56603, NM(97), SITE(85409))}), undefined), made(SHAPE(399), {K2_56609})}; invoke(t126610, NM(400), SITE(85410), t126611, uint32_t(2)); }); });
}
// species 60119
Value w9079(const Call& c) { (void)c;     Value r_56754 = c[0]; 
return (less(r_56754, Value(0.5), 0) ? listed({TX(6772), Value(0.8), Value(2.0)}) : (less(r_56754, Value(0.72), 0) ? listed({TX(6979), Value(2.0), Value(4.6)}) : (less(r_56754, Value(0.86), 0) ? listed({TX(6774), Value(0.6), Value(1.4)}) : listed({TX(95), Value(0.7), Value(2.8)}))));
}
// hillletter 61390
Value w9205(const Call& c) { Globals& G = *now_; (void)c;     Value K_57556 = c[0]; Value i_57557 = c[1]; Value T4_57558 = c[2]; 
Value P14_57559 = ({ const Value t128995[] = {K_57556, T4_57558, made(SHAPE(1145), {({ const Value t128996 = K_57556; ({ const Value t128997[] = {Value(0.5), get(T4_57558, NM(191), SITE(86837))}; invoke(t128996, NM(349), SITE(86838), t128997, uint32_t(2)); }); })})}; call(G.kit3_1717, undefined, t128995, uint32_t(3)); }); Value l_57560 = listed({listed({Value((-300.0)), Value((-150.0))})});
{ double e_57564 = 0.0;
for (; (e_57564 <= 24.0); (e_57564 = (e_57564 + 1.0))) {
{
double a2_57565 = ((-264.0) + (e_57564 * 22.0));
(void)({ const Value t128999 = l_57560; ({ const Value t129000[] = {listed({Value(a2_57565), Value(((((100.0 * std::exp((-Jpow(((a2_57565 + 4.0) / 104.0), 2.0)))) + (30.0 * std::exp((-Jpow(((a2_57565 - 170.0) / 70.0), 2.0))))) - 12.0) + (5.0 * num(({ const Value t129001[] = {get(i_57557, NM(72), SITE(86839)), Value(e_57564)}; call(G.hash_29, undefined, t129001, uint32_t(2)); })))))})}; invoke(t128999, NM(5), SITE(86840), t129000, uint32_t(1)); }); });
}
} }
(void)({ const Value t129002 = l_57560; ({ const Value t129003[] = {listed({Value(300.0), Value((-150.0))})}; invoke(t129002, NM(5), SITE(86841), t129003, uint32_t(1)); }); });
(void)({ const Value t129004 = P14_57559; ({ const Value t129005[] = {l_57560, ({ const Value t129006 = K_57556; ({ const Value t129007[] = {listed({Value(158.0), Value(118.0), Value(94.0)}), Value(0.7)}; invoke(t129006, NM(245), SITE(86842), t129007, uint32_t(2)); }); })}; invoke(t129004, NM(203), SITE(86843), t129005, uint32_t(2)); }); });
(void)({ const Value t129008[] = {K_57556, P14_57559, l_57560, listed({listed({Value(14.0), Value(130.0)}), listed({Value(300.0), Value(130.0)}), listed({Value(300.0), Value((-150.0))}), listed({Value(70.0), Value((-150.0))}), listed({Value(54.0), Value(10.0)})}), Value(0.13)}; call(G.shade3_1730, undefined, t129008, uint32_t(5)); });
Value q2_57561 = listed({Value(226.0), Value(220.0), Value(206.0)}); double t_57562 = Jmod(num(get(i_57557, NM(72), SITE(86844))), 4.0); Value S37_57563 = element(listed({listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value(3.0), Value(50.0)}), listed({Value(3.0), Value(26.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-9.0)), Value(50.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})}), listed({listed({Value(3.0), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(26.0)}), listed({Value(3.0), Value(26.0)})}), listed({listed({Value((-3.0)), Value(44.0)}), listed({Value(3.0), Value(44.0)}), listed({Value(3.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value((-3.0)), Value(56.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})}), listed({listed({listed({Value((-9.0)), Value(56.0)}), listed({Value(9.0), Value(56.0)}), listed({Value(9.0), Value(50.0)}), listed({Value((-3.0)), Value(50.0)}), listed({Value((-3.0)), Value(44.0)}), listed({Value(6.0), Value(44.0)}), listed({Value(6.0), Value(38.0)}), listed({Value((-3.0)), Value(38.0)}), listed({Value((-3.0)), Value(32.0)}), listed({Value(9.0), Value(32.0)}), listed({Value(9.0), Value(26.0)}), listed({Value((-9.0)), Value(26.0)})})})}), t_57562);
for (Walk t129009(S37_57563); t129009.next();) { Value p_57566 = t129009.now();
(void)({ const Value t129010 = P14_57559; ({ const Value t129011[] = {p_57566, q2_57561, Value(false)}; invoke(t129010, NM(203), SITE(86845), t129011, uint32_t(3)); }); });
}
return undefined;
}
// function 61723
Value w9249(const Call& c) { (void)c;     Value v_57804 = c[0]; 
return Value((num(v_57804) * 0.5));
}
// movieset 62000
Value w9283(const Call& c) { Globals& G = *now_; (void)c;     Value K_57987 = c[0]; Value q2_57988 = c[1]; Value T4_57989 = c[2]; 
Value P14_57990 = f89(K_57987, T4_57989, undefined);
(void)({ const Value t130028 = P14_57990; ({ const Value t130029[] = {listed({listed({listed({Value((-5.0)), Value(0.12)}), listed({Value(1.4), Value(0.12)})}), listed({listed({Value((-5.0)), Value(0.02)}), listed({Value(1.4), Value(0.02)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.0)}; invoke(t130028, NM(205), SITE(87519), t130029, uint32_t(3)); }); });
double u_57991 = ((-3.6) + (1.8 * std::sin((num(get(K_57987, NM(94), SITE(87520))) * 0.25))));
(void)({ const Value t130030 = P14_57990; ({ const Value t130031[] = {Value((u_57991 - 0.6)), Value(0.2), Value(1.2), Value(0.2), listed({Value(60.0), Value(60.0), Value(64.0)})}; invoke(t130030, NM(204), SITE(87521), t130031, uint32_t(5)); }); });
(void)({ const Value t130032 = P14_57990; ({ const Value t130033[] = {listed({listed({listed({Value(u_57991), Value(0.4)}), listed({Value(u_57991), Value(1.3)})})}), get(P14_57990, NM(196), SITE(87522)), Value(1.4)}; invoke(t130032, NM(205), SITE(87523), t130033, uint32_t(3)); }); });
(void)({ const Value t130034 = P14_57990; ({ const Value t130035[] = {Value((u_57991 - 0.1)), Value(1.25), Value(0.8), Value(0.4), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t130034, NM(204), SITE(87524), t130035, uint32_t(5)); }); });
(void)({ const Value t130036 = P14_57990; ({ const Value t130037[] = {Value((u_57991 + 0.78)), Value(1.45), Value(0.15), listed({Value(90.0), Value(110.0), Value(130.0)})}; invoke(t130036, NM(207), SITE(87525), t130037, uint32_t(4)); }); });
(void)({ const Value t130038 = P14_57990; ({ const Value t130039[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(3.4)})}), listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(3.4)})})}), get(P14_57990, NM(196), SITE(87526)), Value(1.0)}; invoke(t130038, NM(205), SITE(87527), t130039, uint32_t(3)); }); });
(void)({ const Value t130040 = P14_57990; ({ const Value t130041[] = {listed({listed({Value(3.0), Value(3.1)}), listed({Value(3.2), Value(3.6)}), listed({Value(7.0), Value(3.9)}), listed({Value(6.8), Value(3.3)})}), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t130040, NM(203), SITE(87528), t130041, uint32_t(2)); }); });
(void)({ const Value t130042 = P14_57990; ({ const Value t130043[] = {Value((-8.4)), Value(0.0), Value(1.2), Value(1.3), listed({Value(50.0), Value(60.0), Value(80.0)})}; invoke(t130042, NM(204), SITE(87529), t130043, uint32_t(5)); }); });
(void)({ const Value t130044[] = {K_57987, q2_57988, Value((u_57991 - 0.8)), made(SHAPE(1492), {TX(608), Value(1.0), Value(1.0)})}; call(G.one4_1743, undefined, t130044, uint32_t(4)); });
(void)({ const Value t130045[] = {K_57987, q2_57988, Value((-7.4)), made(SHAPE(1492), {TX(847), Value(1.0), Value(1.0)}), Value(1.0)}; call(G.one4_1743, undefined, t130045, uint32_t(5)); });
(void)({ const Value t130046[] = {K_57987, q2_57988, Value(4.4), made(SHAPE(1516), {TX(48), Value((-1.0)), Value(2.0), TX(7044), TX(962)}), Value(2.0)}; call(G.one4_1743, undefined, t130046, uint32_t(5)); });
(void)({ const Value t130047[] = {K_57987, q2_57988, Value(1.6), made(SHAPE(2), {TX(940), Value(1.0)}), Value(3.0)}; call(G.one4_1743, undefined, t130047, uint32_t(5)); });
(void)({ const Value t130048 = K_57987; ({ const Value t130049[] = {TX(1799), add(get(q2_57988, NM(81), SITE(87530)), Value(8.6)), get(q2_57988, NM(74), SITE(87531)), made(SHAPE(1517), {Value((-1.0)), TX(1140), TX(1802), Value((num(get(K_57987, NM(94), SITE(87532))) * 2.0))})}; invoke(t130048, NM(914), SITE(87533), t130049, uint32_t(4)); }); });
return undefined;
}
// conjurer 62087
Value w9291(const Call& c) { Globals& G = *now_; (void)c;     Value K_58036 = c[0]; Value q2_58037 = c[1]; Value T4_58038 = c[2]; 
if (less(get(get(K_58036, NM(91), SITE(87595)), NM(69), SITE(87596)), Value(0.3), 1)) {
return undefined;
}
Value P14_58039 = f89(K_58036, T4_58038, undefined); double t_58040 = (num(get(K_58036, NM(94), SITE(87597))) * 2.2);
(void)({ const Value t130141 = P14_58039; ({ const Value t130142[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(0.8), listed({Value(140.0), Value(40.0), Value(60.0)})}; invoke(t130141, NM(204), SITE(87598), t130142, uint32_t(5)); }); });
(void)({ const Value t130143[] = {K_58036, q2_58037, Value((-1.1)), made(SHAPE(1523), {Value(1.0), TX(7049), TX(7049), Value(2.0), TX(7050), TX(608)})}; call(G.one4_1743, undefined, t130143, uint32_t(4)); });
{ double e_58041 = 0.0;
for (; (e_58041 < 4.0); (e_58041 = (e_58041 + 1.0))) {
{
double u_58042 = Jmod(((t_58040 / 4.0) + (e_58041 / 4.0)), 1.0);
(void)({ const Value t130145 = P14_58039; ({ const Value t130146[] = {Value(((-0.5) + (1.1 * u_58042))), Value((1.3 + ((3.4 * u_58042) * (1.0 - u_58042)))), Value(0.1), ({ Value t130147 = listed({listed({Value(230.0), Value(70.0), Value(60.0)}), listed({Value(240.0), Value(200.0), Value(70.0)}), listed({Value(80.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(190.0), Value(100.0)})}); element(t130147, e_58041); }), Value(false)}; invoke(t130145, NM(207), SITE(87599), t130146, uint32_t(5)); }); });
}
} }
{ double e_58043 = 0.0;
for (; (e_58043 < 5.0); (e_58043 = (e_58043 + 1.0))) {
(void)({ const Value t130149[] = {K_58036, q2_58037, Value((2.0 + (e_58043 * 0.8))), made(SHAPE(1524), {Value((-1.0)), Value(((e_58043 == 1.0) ? 0.7 : 1.0)), ((e_58043 == 3.0) ? TX(607) : ({ 0.0; undefined; }))}), Value((2.0 + e_58043))}; call(G.one4_1743, undefined, t130149, uint32_t(5)); });
} }
return undefined;
}
// down 62939
Value w9394(const Call& c) { Globals& G = *now_; (void)c;     Value K_58589 = c[0]; Value P14_58590 = c[1]; Value t_58591 = c[2]; Value a2_58592 = c[3]; Value top2_58593 = c[4]; Value h4_58594 = c[5]; Value col_58595 = c[6]; Value t131499 = c[7]; if (t131499.undef()) t131499 = Value(1.0); Value on13_58596 = t131499; 
{ double e_58597 = 0.0;
for (; ({ double t131501 = e_58597; less(Value(t131501), lengthOf(t_58591, SITE(88438)), 0); }); (e_58597 = (e_58597 + 1.0))) {
(void)({ const Value t131502[] = {K_58589, P14_58590, element(t_58591, e_58597), a2_58592, Value((num(top2_58593) - (((e_58597 + 1.0) * num(h4_58594)) * 1.02))), h4_58594, col_58595, on13_58596}; call(G.neonText_1572, undefined, t131502, uint32_t(8)); });
} }
return undefined;
}
// raft 63503
Value f9438(double a2_58941, Value q2_58942, Value P14_58939) { 
(void)({ const Value t132580 = P14_58939; ({ const Value t132581[] = {listed({listed({Value((a2_58941 - 3.0)), Value(0.1)}), listed({Value((a2_58941 - 3.2)), Value(0.7)}), listed({Value((a2_58941 - 2.6)), Value(1.0)}), listed({Value((a2_58941 + 2.6)), Value(1.0)}), listed({Value((a2_58941 + 3.3)), Value(0.8)}), listed({Value((a2_58941 + 3.0)), Value(0.1)})}), q2_58942}; invoke(t132580, NM(203), SITE(89075), t132581, uint32_t(2)); }); });
(void)({ const Value t132582 = P14_58939; ({ const Value t132583[] = {listed({listed({listed({Value((a2_58941 - 2.8)), Value(0.55)}), listed({Value((a2_58941 + 2.9)), Value(0.55)})})}), ({ const Value t132584 = q2_58942; ({ const Value t132585[] = {Value(function(w9439, "", 1, {}, 2))}; invoke(t132584, NM(41), SITE(89076), t132585, uint32_t(1)); }); }), Value(1.0)}; invoke(t132582, NM(205), SITE(89077), t132583, uint32_t(3)); }); });
(void)({ const Value t132586 = P14_58939; ({ const Value t132587[] = {Value((a2_58941 - 1.2)), Value(0.9), Value(1.4), Value(0.55), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t132586, NM(204), SITE(89078), t132587, uint32_t(5)); }); });
(void)({ const Value t132588 = P14_58939; ({ const Value t132589[] = {Value((a2_58941 + 0.3)), Value(0.9), Value(1.1), Value(0.5), listed({Value(66.0), Value(104.0), Value(150.0)})}; invoke(t132588, NM(204), SITE(89079), t132589, uint32_t(5)); }); });
(void)({ const Value t132590 = P14_58939; ({ const Value t132591[] = {listed({listed({listed({Value((a2_58941 - 1.8)), Value(1.1)}), listed({Value((a2_58941 - 4.4)), Value(0.3)})}), listed({listed({Value((a2_58941 + 1.4)), Value(1.1)}), listed({Value((a2_58941 + 4.2)), Value(0.3)})})}), listed({Value(206.0), Value(178.0), Value(90.0)}), Value(1.4)}; invoke(t132590, NM(205), SITE(89080), t132591, uint32_t(3)); }); });
return undefined;
}
// cushion 64220
Value w9471(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59048 = c[0]; Value x_59049 = c[1]; Value y_59050 = c[2]; Value rx_59051 = c[3]; Value ry_59052 = c[4]; Value t132704 = c[5]; if (t132704.undef()) t132704 = Value(9.0); Value n3_59053 = t132704; 
Value l_59054 = listed({listed({Value((num(x_59049) - num(rx_59051))), y_59050})});
{ double e_59055 = 0.0;
for (; less(Value(e_59055), n3_59053, 2); (e_59055 = (e_59055 + 1.0))) {
{
double u_59056 = (e_59055 / num(n3_59053)); double a2_59057 = (M_PI * (1.0 - u_59056));
(void)({ const Value t132706 = l_59054; ({ const Value t132707[] = {listed({add(x_59049, Value(({ double t132709 = (std::cos(a2_59057) * num(rx_59051)); (t132709 * (0.94 + (0.1 * num(({ const Value t132708[] = {s2_59048, Value(e_59055)}; call(G.hash_29, undefined, t132708, uint32_t(2)); }))))); }))), add(y_59050, Value(({ double t132711 = (Jpow(std::sin(a2_59057), 0.7) * num(ry_59052)); (t132711 * (0.8 + (0.34 * num(({ const Value t132710[] = {s2_59048, Value(e_59055), Value(2.0)}; call(G.hash_29, undefined, t132710, uint32_t(3)); }))))); })))})}; invoke(t132706, NM(5), SITE(89160), t132707, uint32_t(1)); }); });
}
} }
(void)({ const Value t132712 = l_59054; ({ const Value t132713[] = {listed({add(x_59049, rx_59051), y_59050})}; invoke(t132712, NM(5), SITE(89161), t132713, uint32_t(1)); }); });
{ double e_59058 = 1.0;
for (; (e_59058 < 6.0); (e_59058 = (e_59058 + 1.0))) {
(void)({ const Value t132715 = l_59054; ({ const Value t132716[] = {listed({Value(({ Value t132718 = add(x_59049, rx_59051); (num(t132718) - (({ double t132717 = (2.0 * num(rx_59051)); (t132717 * e_59058); }) / 6.0)); })), Value((num(y_59050) - ({ double t132720 = (num(ry_59052) * 0.22); (t132720 * num(({ const Value t132719[] = {s2_59048, Value(e_59058), Value(3.0)}; call(G.hash_29, undefined, t132719, uint32_t(3)); }))); })))})}; invoke(t132715, NM(5), SITE(89162), t132716, uint32_t(1)); }); });
} }
return l_59054;
}
// h4 64289
Value f9481(double n4_59135, Value s2_59130) { Globals& G = *now_; 
return ({ const Value t132822[] = {s2_59130, Value(n4_59135)}; call(G.hash_29, undefined, t132822, uint32_t(2)); });
}
// each 64772
Value w9560(const Call& c) { (void)c;   const Value K_59420 = c.fn->held_()[0];  Value j_59428 = c[0]; 
return made(SHAPE(1569), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_59420, NM(94), SITE(89331))) * 0.7)), j_59428))))))});
}
// function 64918
Value w9598(const Call& c) { (void)c;   const Value c2_59569 = c.fn->held_()[0];  const Value t133478 = listOf(c[0]); Value x_59578 = element(t133478, 0.0); Value y_59579 = element(t133478, 1.0); Value j_59580 = c[1]; 
return ({ const Value t133479 = c2_59569; const Value t133480 = element(t133479, (truthy(j_59580) ? TX(87) : TX(88))); ({ const Value t133481[] = {x_59578, y_59579}; call(t133480, t133479, t133481, uint32_t(2)); }); });
}
// function 66606
Value w9770(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_60497 = c.fn->held_()[0];  Value k_60499 = c[0]; Value P14_60500 = c[1]; 
return ({ const Value t136351[] = {({ const Value t136352[] = {k_60499}; call(G.onPavement_1882, undefined, t136352, uint32_t(1)); }), P14_60500}; call(paint4_60497, undefined, t136351, uint32_t(2)); });
}
// hand5 66769
Value f9785(double x_60539, double y_60540, double k_60541, Value q2_60542, Value P14_60536, Value S37_60535, Value mat5_60537) { 
(void)({ const Value t136481 = P14_60536; ({ const Value t136482[] = {listed({listed({listed({Value(x_60539), Value((y_60540 + (0.55 * k_60541)))}), listed({Value(x_60539), Value((y_60540 + (0.8 * k_60541)))})})}), get(S37_60535, NM(196), SITE(91485)), Value(1.4)}; invoke(t136481, NM(205), SITE(91486), t136482, uint32_t(3)); }); });
{ double e_60543 = 0.0;
for (; (e_60543 < 3.0); (e_60543 = (e_60543 + 1.0))) {
(void)({ const Value t136484 = P14_60536; ({ const Value t136485[] = {listed({listed({Value(((x_60539 - (0.3 * k_60541)) + (e_60543 * 0.02))), Value(((y_60540 + (0.42 * k_60541)) - ((e_60543 * 0.22) * k_60541)))}), listed({Value((x_60539 - (0.24 * k_60541))), Value(((y_60540 + (0.2 * k_60541)) - ((e_60543 * 0.22) * k_60541)))}), listed({Value(x_60539), Value(((y_60540 + (0.1 * k_60541)) - ((e_60543 * 0.22) * k_60541)))}), listed({Value((x_60539 + (0.24 * k_60541))), Value(((y_60540 + (0.2 * k_60541)) - ((e_60543 * 0.22) * k_60541)))}), listed({Value((x_60539 + (0.3 * k_60541))), Value(((y_60540 + (0.42 * k_60541)) - ((e_60543 * 0.22) * k_60541)))}), listed({Value(x_60539), Value(((y_60540 + (0.56 * k_60541)) - ((e_60543 * 0.22) * k_60541)))})}), ({ const Value t136486[] = {q2_60542}; call(mat5_60537, undefined, t136486, uint32_t(1)); }), Value((e_60543 < 2.0))}; invoke(t136484, NM(203), SITE(91487), t136485, uint32_t(3)); }); });
} }
return undefined;
}
// planters 69173
Value w9975(const Call& c) { Globals& G = *now_; (void)c;     Value K_61728 = c[0]; Value q2_61729 = c[1]; Value T4_61730 = c[2]; 
Value k_61731 = element(f2549(({ const Value t139837[] = {K_61728}; call(G.dayOf_1914, undefined, t139837, uint32_t(1)); }), undefined), 0.0); bool gold_61732 = (equal(k_61731, TX(1840)) || equal(k_61731, TX(1841))); double n3_61733 = (4.0 + double(i32((num(({ const Value t139838 = T4_61730; ({ const Value t139839[] = {Value(1.0)}; invoke(t139838, NM(97), SITE(93566), t139839, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_61734 = 0.0;
for (; (j_61734 < n3_61733); (j_61734 = (j_61734 + 1.0))) {
{
Value X_61735 = ({ Value t139844 = ({ Value t139841 = get(q2_61729, NM(81), SITE(93567)); add(t139841, Value(((j_61734 - (n3_61733 / 2.0)) * 2.4))); }); add(t139844, Value((0.5 * num(({ const Value t139842 = T4_61730; ({ const Value t139843[] = {Value((3.0 + j_61734))}; invoke(t139842, NM(97), SITE(93568), t139843, uint32_t(1)); }); }))))); }); bool up6_61736 = (std::sin(({ double t139845 = (num(get(K_61728, NM(94), SITE(93569))) * 0.21); (t139845 + (j_61734 * 1.9)); })) > 0.82);
(void)({ const Value t139846[] = {K_61728, X_61735, ({ Value t139847 = get(q2_61729, NM(74), SITE(93570)); add(t139847, Value(double(i32(j_61734) & i32(1.0)))); }), Value(({ double t139848 = (num(get(q2_61729, NM(78), SITE(93571))) * 3.0); (t139848 + j_61734); })), made(SHAPE(1499), {(up6_61736 ? TX(48) : TX(608)), Value((truthy(Jmod(j_61734, 3.0)) ? 1.0 : (-1.0))), Value(0.97)})}; call(G.farmer_1959, undefined, t139846, uint32_t(5)); });
const Value t139850 = listOf(({ const Value t139849[] = {K_61728, add(X_61735, Value(0.9)), get(q2_61729, NM(74), SITE(93572))}; call(G.foot4_1958, undefined, t139849, uint32_t(3)); })); Value x_61737 = element(t139850, 0.0); Value y_61738 = element(t139850, 1.0); Value m3_61739 = element(t139850, 2.0); Value P14_61740 = ({ const Value t139851[] = {K_61728, x_61737, y_61738, m3_61739, get(T4_61730, NM(196), SITE(93573))}; call(G.pen4_1916, undefined, t139851, uint32_t(5)); });
if ((less(m3_61739, Value(3.0), 1) && (Jmod(j_61734, 2.0) == 0.0))) {
(void)({ const Value t139852 = P14_61740; ({ const Value t139853[] = {listed({listed({Value((-0.14)), Value(0.0)}), listed({Value((-0.04)), Value(0.3)}), listed({Value((-0.24)), Value(0.56)}), listed({Value(0.0), Value(0.5)}), listed({Value(0.24), Value(0.56)}), listed({Value(0.06), Value(0.3)}), listed({Value(0.16), Value(0.0)})}), ({ const Value t139854 = T4_61730; ({ const Value t139855[] = {(gold_61732 ? listed({Value(208.0), Value(172.0), Value(84.0)}) : listed({Value(120.0), Value(164.0), Value(64.0)}))}; invoke(t139854, NM(134), SITE(93574), t139855, uint32_t(1)); }); })}; invoke(t139852, NM(203), SITE(93575), t139853, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// function 70619
Value w10043(const Call& c) { (void)c;   const Value r_62196 = c.fn->held_()[0]; const double W6_62199 = num(c.fn->held_()[1]); const double H5_62200 = num(c.fn->held_()[2]);  Value __62215 = c[0]; Value e_62216 = c[1]; 
double a2_62217 = (((num(({ const Value t141161[] = {add(Value(60.0), e_62216)}; call(r_62196, undefined, t141161, uint32_t(1)); })) - 0.5) * 1.8) * W6_62199); double b_62218 = (H5_62200 * (0.2 + (0.6 * num(({ const Value t141162[] = {add(Value(75.0), e_62216)}; call(r_62196, undefined, t141162, uint32_t(1)); })))));
return listed({listed({Value(a2_62217), Value(b_62218)}), listed({Value((a2_62217 + 0.3)), Value(((b_62218 - 2.0) - (2.0 * num(({ const Value t141163[] = {add(Value(90.0), e_62216)}; call(r_62196, undefined, t141163, uint32_t(1)); })))))})});
}
// hallgate 70722
Value w10053(const Call& c) { Globals& G = *now_; (void)c;     Value K_62280 = c[0]; Value i_62281 = c[1]; Value T4_62282 = c[2]; 
Value P14_62283 = ({ const Value t141377[] = {K_62280, i_62281, T4_62282}; call(G.PT_1988, undefined, t141377, uint32_t(3)); }); const Value t141378 = T4_62282; needObject(t141378); Value r_62284 = get(t141378, NM(97), SITE(94603)); Value wall4_62285 = ({ const Value t141379 = T4_62282; ({ const Value t141380[] = {({ Value t141382 = listed({listed({Value(214.0), Value(140.0), Value(112.0)}), listed({Value(222.0), Value(186.0), Value(104.0)}), listed({Value(196.0), Value(110.0), Value(88.0)})}); element(t141382, double(i32((num(({ const Value t141381[] = {Value(1.0)}; call(r_62284, undefined, t141381, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t141379, NM(197), SITE(94604), t141380, uint32_t(1)); }); }); Value green4_62286 = ({ const Value t141383 = T4_62282; ({ const Value t141384[] = {listed({Value(72.0), Value(124.0), Value(98.0)})}; invoke(t141383, NM(197), SITE(94605), t141384, uint32_t(1)); }); }); Value pale2_62287 = ({ const Value t141385 = T4_62282; ({ const Value t141386[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; invoke(t141385, NM(197), SITE(94606), t141386, uint32_t(1)); }); }); Value dk_62288 = ({ const Value t141387 = K_62280; ({ const Value t141388[] = {({ const Value t141389 = K_62280; ({ const Value t141390[] = {({ const Value t141391 = get(K_62280, NM(190), SITE(94607)); ({ const Value t141392[] = {listed({Value(54.0), Value(34.0), Value(30.0)})}; invoke(t141391, NM(229), SITE(94608), t141392, uint32_t(1)); }); }), G.WARM12_1983, Value((0.5 * num(get(get(K_62280, NM(190), SITE(94609)), NM(179), SITE(94610)))))}; invoke(t141389, NM(189), SITE(94611), t141390, uint32_t(3)); }); })}; invoke(t141387, NM(188), SITE(94612), t141388, uint32_t(1)); }); });
(void)({ const Value t141393 = P14_62283; ({ const Value t141394[] = {Value((-12.0)), Value(0.0), Value(24.0), Value(0.5), ({ const Value t141395 = T4_62282; ({ const Value t141396[] = {listed({Value(186.0), Value(178.0), Value(160.0)})}; invoke(t141395, NM(197), SITE(94613), t141396, uint32_t(1)); }); })}; invoke(t141393, NM(204), SITE(94614), t141394, uint32_t(5)); }); });
(void)({ const Value t141397 = P14_62283; ({ const Value t141398[] = {Value((-11.0)), Value(0.5), Value(22.0), Value(4.6), wall4_62285}; invoke(t141397, NM(204), SITE(94615), t141398, uint32_t(5)); }); });
(void)({ const Value t141399 = P14_62283; ({ const Value t141400[] = {Value((-4.4)), Value(0.5), Value(8.8), Value(6.8), wall4_62285}; invoke(t141399, NM(204), SITE(94616), t141400, uint32_t(5)); }); });
for (Walk t141401(listed({listed({Value((-7.4)), Value(1.4), Value(2.9)}), listed({Value(0.0), Value(2.0), Value(4.0)}), listed({Value(7.4), Value(1.4), Value(2.9)})})); t141401.next();) { const Value t141402 = listOf(t141401.now()); Value a2_62290 = element(t141402, 0.0); Value w_62291 = element(t141402, 1.0); Value h4_62292 = element(t141402, 2.0);
{
(void)({ const Value t141403 = P14_62283; ({ const Value t141404[] = {listed({listed({Value((num(a2_62290) - num(w_62291))), Value(0.5)}), listed({Value((num(a2_62290) - num(w_62291))), Value((num(h4_62292) - 0.8))}), listed({Value((num(a2_62290) - num(w_62291))), h4_62292, a2_62290, add(h4_62292, Value(0.1))}), listed({add(a2_62290, w_62291), h4_62292, add(a2_62290, w_62291), Value((num(h4_62292) - 0.8))}), listed({add(a2_62290, w_62291), Value(0.5)})}), dk_62288}; invoke(t141403, NM(456), SITE(94617), t141404, uint32_t(2)); }); });
(void)({ const Value t141405 = P14_62283; ({ const Value t141406[] = {listed({listed({Value(((num(a2_62290) - num(w_62291)) - 0.3)), Value(0.5)}), listed({Value(((num(a2_62290) - num(w_62291)) - 0.3)), Value((num(h4_62292) - 0.7))}), listed({Value(((num(a2_62290) - num(w_62291)) - 0.2)), add(h4_62292, Value(0.5)), a2_62290, add(h4_62292, Value(0.6))}), listed({add(add(a2_62290, w_62291), Value(0.2)), add(h4_62292, Value(0.5)), add(add(a2_62290, w_62291), Value(0.3)), Value((num(h4_62292) - 0.7))}), listed({add(add(a2_62290, w_62291), Value(0.3)), Value(0.5)})}), null, pale2_62287}; invoke(t141405, NM(456), SITE(94618), t141406, uint32_t(3)); }); });
}
}

(void)f10054((-7.6), 4.6, 5.3, 1.5, P14_62283, green4_62286, T4_62282);
(void)f10054(7.6, 4.6, 5.3, 1.5, P14_62283, green4_62286, T4_62282);
(void)f10054(0.0, 6.2, 7.5, 2.0, P14_62283, green4_62286, T4_62282);
(void)({ const Value t141407 = P14_62283; ({ const Value t141408[] = {Value((-2.6)), Value(5.2), Value(5.2), Value(1.2), ({ const Value t141409 = T4_62282; ({ const Value t141410[] = {listed({Value(150.0), Value(44.0), Value(38.0)})}; invoke(t141409, NM(197), SITE(94619), t141410, uint32_t(1)); }); })}; invoke(t141407, NM(204), SITE(94620), t141408, uint32_t(5)); }); });
(void)({ const Value t141411 = P14_62283; ({ const Value t141412[] = {Value((-2.2)), Value(5.4), Value(4.4), Value(0.8), ({ const Value t141413 = T4_62282; ({ const Value t141414[] = {listed({Value(226.0), Value(180.0), Value(78.0)})}; invoke(t141413, NM(197), SITE(94621), t141414, uint32_t(1)); }); }), Value(false)}; invoke(t141411, NM(204), SITE(94622), t141412, uint32_t(6)); }); });
for (Walk t141415(listed({Value((-3.4)), Value(3.4)})); t141415.next();) { Value a2_62298 = t141415.now();
(void)({ const Value t141416[] = {K_62280, P14_62283, a2_62298, Value(3.6), get(G.NEON3_1911, NM(1067), SITE(94623)), Value(0.5)}; call(G.silk_2006, undefined, t141416, uint32_t(6)); });
}
for (Walk t141417(listed({Value((-1.0)), Value(1.0)})); t141417.next();) { Value d_62299 = t141417.now();
{
(void)({ const Value t141418 = P14_62283; ({ const Value t141419[] = {({ const Value t141420[] = {add(get(i_62281, NM(72), SITE(94624)), d_62299), Value((num(d_62299) * 14.4)), Value(3.0), Value(2.0), Value(2.4), Value(13.0), Value(0.3)}; call(G.blob2_1930, undefined, t141420, uint32_t(7)); }), ({ const Value t141421 = T4_62282; ({ const Value t141422[] = {listed({Value(78.0), Value(110.0), Value(58.0)})}; invoke(t141421, NM(197), SITE(94625), t141422, uint32_t(1)); }); })}; invoke(t141418, NM(203), SITE(94626), t141419, uint32_t(2)); }); });
(void)({ const Value t141423 = P14_62283; ({ const Value t141424[] = {listed({listed({listed({Value((num(d_62299) * 14.4)), Value(0.0)}), listed({Value((num(d_62299) * 14.4)), Value(1.4)})})}), ({ const Value t141425 = T4_62282; ({ const Value t141426[] = {listed({Value(110.0), Value(94.0), Value(76.0)})}; invoke(t141425, NM(197), SITE(94627), t141426, uint32_t(1)); }); }), Value(Jmax(1.4, (0.3 * num(get(T4_62282, NM(191), SITE(94628))))))}; invoke(t141423, NM(205), SITE(94629), t141424, uint32_t(3)); }); });
}
}
return undefined;
}
// B2 71584
Value w10126(const Call& c) { (void)c;     Value w_62928 = c[0]; Value d_62929 = c[1]; Value h4_62930 = c[2]; Value m3_62931 = restArgs(c, 3); 
return made(SHAPE(1638), {listed({w_62928, d_62929, h4_62930}), m3_62931});
}
// caravan 72864
Value w10232(const Call& c) { Globals& G = *now_; (void)c;     Value K_63619 = c[0]; Value q2_63620 = c[1]; Value T4_63621 = c[2]; 
double dir_63622 = (less(({ const Value t145288 = T4_63621; ({ const Value t145289[] = {Value(1.0)}; invoke(t145288, NM(97), SITE(96905), t145289, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145291 = listOf(({ const Value t145290[] = {K_63619, T4_63621, Value(0.9), Value(36.0)}; call(G.pace2_2052, undefined, t145290, uint32_t(4)); })); Value u_63623 = element(t145291, 0.0); Value a2_63624 = element(t145291, 1.0); double n3_63625 = (3.0 + double(i32((num(({ const Value t145292 = T4_63621; ({ const Value t145293[] = {Value(2.0)}; invoke(t145292, NM(97), SITE(96906), t145293, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_63626 = get(T4_63621, NM(134), SITE(96907));
(void)({ const Value t145294[] = {K_63619, a2_63624, Value(function(w10233, "", 0, {K_63619, q2_63620, Value(dir_63622), u_63623, Value(n3_63625), T4_63621, f3_63626}, 2))}; call(G.faded_2053, undefined, t145294, uint32_t(3)); });
return undefined;
}
// function 74374
Value w10324(const Call& c) { (void)c;   const Value l_63943 = c.fn->held_()[0]; const Value S37_63942 = c.fn->held_()[1];   
return ({ const Value t145847 = l_63943; ({ const Value t145848[] = {Value(function(w10325, "", 2, {S37_63942}, 2))}; invoke(t145847, NM(12), SITE(97232), t145848, uint32_t(1)); }); });
}
// function 74586
Value w10356(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_64036 = c.fn->held_()[0];   
return ({ const Value t146215[] = {S37_64036, Value(2.6), Value(1.0), made(SHAPE(2), {TX(46), Value((-1.0))})}; call(G.sit_2091, undefined, t146215, uint32_t(4)); });
}
// park 75742
Value w10447(const Call& c) { (void)c;     Value K_64341 = c[0]; Value o_64342 = c[1]; Value z_64343 = c[2]; Value H5_64344 = c[3]; 
return ({ const Value t146773 = K_64341; ({ const Value t146774[] = {({ Obj* t146775 = object(2); copyInto(t146775, o_64342); t146775->put(NM(1365), Value(equal(Value(kindOf(get(o_64342, NM(107), SITE(97769)))), TX(1581)))); Value{t146775}; }), z_64343, H5_64344}; invoke(t146773, NM(1442), SITE(97770), t146774, uint32_t(3)); }); });
}
// royal 75759
Value w10451(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64367 = c[0]; 
Value m3_64368 = listed({listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value((-0.014)), Value(0.74)}), listed({Value((-0.009)), Value(0.84)}), listed({Value(0.009), Value(0.84)}), listed({Value(0.014), Value(0.74)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})})});
{ double i_64370 = 0.0;
for (; (i_64370 < 10.0); (i_64370 = (i_64370 + 1.0))) {
{
Value a2_64371 = ({ Value t146807 = ({ const Value t146805[] = {Value((-0.5)), Value((M_PI + 0.5)), Value((i_64370 / 9.0))}; call(G.mix_26, undefined, t146805, uint32_t(3)); }); add(t146807, Value((0.1 * (num(({ const Value t146806[] = {s2_64367, Value(i_64370)}; call(G.hash_29, undefined, t146806, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t146808 = m3_64368; ({ const Value t146809[] = {({ const Value t146810[] = {Value(0.0), Value(0.84), a2_64371, Value((0.19 + (0.03 * num(({ const Value t146811[] = {s2_64367, Value(i_64370), Value(2.0)}; call(G.hash_29, undefined, t146811, uint32_t(3)); }))))), Value((0.05 + (0.08 * std::fabs(std::cos(num(a2_64371)))))), Value(0.03)}; call(G.frond_1931, undefined, t146810, uint32_t(6)); })}; invoke(t146808, NM(5), SITE(97797), t146809, uint32_t(1)); }); });
}
} }
Value g_64369 = ({ const Value t146812[] = {m3_64368}; call(G.many3_1926, undefined, t146812, uint32_t(1)); });
(void)({ const Value t146813 = listed({listed({Value((-0.013)), Value(0.0)}), listed({Value((-0.016)), Value(0.3)}), listed({Value((-0.012)), Value(0.7)}), listed({Value(0.012), Value(0.7)}), listed({Value(0.016), Value(0.3)}), listed({Value(0.013), Value(0.0)})}); set(g_64369, NM(185), t146813, SITE(97798)); t146813; });
(void)({ const double t146814 = 13.0; set(g_64369, NM(1392), Value(t146814), SITE(97799)); t146814; });
(void)({ const Value t146815 = listed({listed({Value((-0.012)), Value(0.0)}), listed({Value((-0.012)), Value(0.8)}), listed({Value((-0.19)), Value(0.74)}), listed({Value((-0.13)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.13), Value(0.93)}), listed({Value(0.19), Value(0.75)}), listed({Value(0.012), Value(0.8)}), listed({Value(0.012), Value(0.0)})}); set(g_64369, NM(305), t146815, SITE(97800)); t146815; });
return g_64369;
}
// function 76591
Value w10507(const Call& c) { (void)c;     Value x_64746 = c[0]; 
return listed({listed({x_64746, Value(5.4)}), listed({x_64746, Value(9.0)})});
}
// teatro 79004
Value w10688(const Call& c) { Globals& G = *now_; (void)c;     Value K_65957 = c[0]; Value i_65958 = c[1]; Value T4_65959 = c[2]; 
Value P14_65960 = ({ const Value t151441[] = {K_65957, i_65958, T4_65959}; call(G.PT3_2218, undefined, t151441, uint32_t(3)); }); Value mat5_65961 = ({ const Value t151442[] = {K_65957}; call(G.near6_1913, undefined, t151442, uint32_t(1)); }); const Value t151443 = K_65957; needObject(t151443); Value L2_65962 = get(t151443, NM(190), SITE(100585)); Value q2_65963 = ({ Value t151447 = listed({({ const Value t151444[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_65961, undefined, t151444, uint32_t(1)); }), ({ const Value t151445[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_65961, undefined, t151445, uint32_t(1)); }), ({ const Value t151446[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_65961, undefined, t151446, uint32_t(1)); })}); element(t151447, Jmod(num(get(i_65958, NM(72), SITE(100586))), 3.0)); }); Value pale2_65964 = ({ const Value t151448[] = {G.CREAM3_2216}; call(mat5_65961, undefined, t151448, uint32_t(1)); }); Value on13_65965 = ({ const Value t151449[] = {get(L2_65962, NM(179), SITE(100587)), Value(0.02), Value(0.4)}; call(G.ease_28, undefined, t151449, uint32_t(3)); });
(void)({ const Value t151450 = P14_65960; ({ const Value t151451[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_65963}; invoke(t151450, NM(204), SITE(100588), t151451, uint32_t(5)); }); });
(void)({ const Value t151452 = P14_65960; ({ const Value t151453[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_65963}; invoke(t151452, NM(203), SITE(100589), t151453, uint32_t(2)); }); });
{ double e_65966 = 0.0;
for (; (e_65966 < 5.0); (e_65966 = (e_65966 + 1.0))) {
(void)({ const Value t151455 = P14_65960; ({ const Value t151456[] = {Value(((-11.4) + (e_65966 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_65964, Value(false)}; invoke(t151455, NM(204), SITE(100590), t151456, uint32_t(6)); }); });
} }
{ double e_65967 = 0.0;
for (; (e_65967 < 5.0); (e_65967 = (e_65967 + 1.0))) {
(void)({ const Value t151458 = P14_65960; ({ const Value t151459[] = {Value((4.6 + (e_65967 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_65964, Value(false)}; invoke(t151458, NM(204), SITE(100591), t151459, uint32_t(6)); }); });
} }
(void)({ const Value t151460 = P14_65960; ({ const Value t151461[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t151462 = K_65957; ({ const Value t151463[] = {({ const Value t151464 = K_65957; ({ const Value t151465[] = {({ const Value t151466 = L2_65962; ({ const Value t151467[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t151466, NM(229), SITE(100592), t151467, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L2_65962, NM(179), SITE(100593)))))}; invoke(t151464, NM(189), SITE(100594), t151465, uint32_t(3)); }); })}; invoke(t151462, NM(188), SITE(100595), t151463, uint32_t(1)); }); })}; invoke(t151460, NM(204), SITE(100596), t151461, uint32_t(5)); }); });
(void)({ const Value t151468 = P14_65960; ({ const Value t151469[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t151470[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_65961, undefined, t151470, uint32_t(1)); })}; invoke(t151468, NM(204), SITE(100597), t151469, uint32_t(5)); }); });
(void)({ const Value t151471 = P14_65960; ({ const Value t151472[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t151473 = K_65957; ({ const Value t151474[] = {({ const Value t151475 = K_65957; ({ const Value t151476[] = {({ const Value t151477 = L2_65962; ({ const Value t151478[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t151477, NM(229), SITE(100598), t151478, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_65965}; invoke(t151475, NM(189), SITE(100599), t151476, uint32_t(3)); }); })}; invoke(t151473, NM(188), SITE(100600), t151474, uint32_t(1)); }); })}; invoke(t151471, NM(203), SITE(100601), t151472, uint32_t(2)); }); });
(void)({ const Value t151479 = P14_65960; ({ const Value t151480[] = {({ Value t151481 = listed({TX(7583), TX(7584), TX(7585)}); element(t151481, Jmod(num(get(i_65958, NM(72), SITE(100602))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t151482[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_65961, undefined, t151482, uint32_t(1)); })}; invoke(t151479, NM(60), SITE(100603), t151480, uint32_t(5)); }); });
(void)({ const Value t151483 = P14_65960; ({ const Value t151484[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t151485[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_65961, undefined, t151485, uint32_t(1)); })}; invoke(t151483, NM(204), SITE(100604), t151484, uint32_t(5)); }); });
(void)({ const Value t151488 = ({ const Value t151486 = TX(7586); ({ const Value t151487[] = {TX(26)}; invoke(t151486, NM(45), SITE(100605), t151487, uint32_t(1)); }); }); ({ const Value t151489[] = {Value(function(w10689, "", 2, {K_65957, P14_65960}, 2))}; invoke(t151488, NM(12), SITE(100606), t151489, uint32_t(1)); }); });
(void)({ const Value t151490[] = {K_65957, P14_65960, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_1911, NM(864), SITE(100607)), Value(1.4)}; call(G.tube4_1918, undefined, t151490, uint32_t(5)); });
(void)({ const Value t151491[] = {K_65957, P14_65960, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_1911, NM(1498), SITE(100608)), Value(1.3)}; call(G.tube4_1918, undefined, t151491, uint32_t(5)); });
if (less(get(L2_65962, NM(179), SITE(100609)), Value(0.01), 1)) {
{
(void)({ const Value t151492[] = {K_65957, ({ const Value t151493 = P14_65960; ({ const Value t151494[] = {Value(0.0)}; invoke(t151493, NM(76), SITE(100610), t151494, uint32_t(1)); }); }), ({ const Value t151495 = P14_65960; ({ const Value t151496[] = {Value(12.0)}; invoke(t151495, NM(198), SITE(100611), t151496, uint32_t(1)); }); }), Value((13.0 * num(get(P14_65960, NM(191), SITE(100612))))), get(G.NEON3_1911, NM(775), SITE(100613)), Value((0.3 * num(get(L2_65962, NM(179), SITE(100614)))))}; call(G.glow2_1917, undefined, t151492, uint32_t(6)); });
(void)({ const Value t151497[] = {K_65957, P14_65960, ({ const Value t151498 = global(NM(126), SITE(100615)); ({ const Value t151499[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w10690, "", 2, {}, 2))}; invoke(t151498, NM(127), SITE(100616), t151499, uint32_t(2)); }); }), G.WARM15_2210, Value(1.0), Value(0.8)}; call(G.lampRow_1966, undefined, t151497, uint32_t(6)); });
}
}
{ double e_65972 = 0.0;
for (; (e_65972 < 4.0); (e_65972 = (e_65972 + 1.0))) {
(void)({ const Value t151501[] = {K_65957, P14_65960, Value(({ double t151502 = (num(get(i_65958, NM(81), SITE(100617))) - 7.0); (t151502 + (e_65972 * 1.1)); })), Value(59.4), ({ Obj* t151503 = object(2); copyInto(t151503, ({ const Value t151504 = K_65957; ({ const Value t151505[] = {({ Value t151506 = get(i_65958, NM(72), SITE(100618)); add(t151506, Value(e_65972)); })}; invoke(t151504, NM(323), SITE(100619), t151505, uint32_t(1)); }); })); t151503->put(NM(85), Value(1.0)); Value{t151503}; })}; call(G.folkAt_2224, undefined, t151501, uint32_t(5)); });
} }
return undefined;
}
// function 79044
Value w10693(const Call& c) { (void)c;     Value __65988 = c[0]; Value e_65989 = c[1]; 
return listed({listed({Value((19.0 - (num(e_65989) * 0.09))), Value((0.5 + (num(e_65989) * 0.5)))}), listed({Value((19.7 - (num(e_65989) * 0.09))), Value((0.5 + (num(e_65989) * 0.5)))})});
}
// function 79478
Value w10737(const Call& c) { (void)c;     Value x_66302 = c[0]; 
return listed({x_66302, Value((f10729(x_66302) + 6.0))});
}
// t 79818
Value f10767(Value x_66542, Value y_66543) { 
return listed({Value(({ double t153434 = (num(x_66542) * 0.998); (t153434 - (num(y_66543) * 0.05)); })), add(add(y_66543, Value((num(x_66542) * 0.05))), Value(3.4))});
}
// roofing 82163
Value w10976(const Call& c) { (void)c;     Value B8_67357 = c[0]; Value w_67358 = c[1]; Value y_67359 = c[2]; Value sd_67360 = c[3]; 

(void)({ const Value t155191 = B8_67357; ({ const Value t155192[] = {Value(((-num(w_67358)) * 0.3)), y_67359, Value((num(w_67358) * 0.22)), Value((2.4 + (2.0 * num(f10977(1.0, sd_67360))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t155191, NM(204), SITE(102722), t155192, uint32_t(5)); }); });
(void)({ const Value t155193 = B8_67357; ({ const Value t155194[] = {Value((num(w_67358) * 0.06)), y_67359, Value((num(w_67358) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t155193, NM(204), SITE(102723), t155194, uint32_t(5)); }); });
(void)({ const Value t155195 = B8_67357; ({ const Value t155196[] = {listed({listed({Value(({ double t155197 = (num(w_67358) * 0.2); (t155197 * (num(f10977(2.0, sd_67360)) - 0.5)); })), y_67359}), listed({Value(({ double t155198 = (num(w_67358) * 0.2); (t155198 * (num(f10977(2.0, sd_67360)) - 0.5)); })), ({ Value t155199 = add(y_67359, Value(7.0)); add(t155199, Value((9.0 * num(f10977(3.0, sd_67360))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t155195, NM(195), SITE(102724), t155196, uint32_t(3)); }); });
if (less(f10977(4.0, sd_67360), Value(0.5), 0)) {
{
(void)({ const Value t155200 = B8_67357; ({ const Value t155201[] = {Value(((-num(w_67358)) * 0.46)), y_67359, Value((num(w_67358) * 0.92)), Value(2.4), sd_67360}; invoke(t155200, NM(25), SITE(102725), t155201, uint32_t(5)); }); });
}
}
return undefined;
}
// tiles2 82462
Value w11018(const Call& c) { (void)c;     Value B8_67600 = c[0]; Value l_67601 = c[1]; Value q2_67602 = c[2]; 
(void)({ const Value t155637 = B8_67600; ({ const Value t155638[] = {l_67601, q2_67602, Value(0.5)}; invoke(t155637, NM(203), SITE(102899), t155638, uint32_t(3)); }); });
const Value t155639 = B8_67600; needObject(t155639); Value c2_67603 = get(t155639, NM(99), SITE(102900)); Value xs_67604 = ({ const Value t155640 = l_67601; ({ const Value t155641[] = {Value(function(w11019, "", 1, {}, 2))}; invoke(t155640, NM(41), SITE(102901), t155641, uint32_t(1)); }); }); Value ys_67605 = ({ const Value t155642 = l_67601; ({ const Value t155643[] = {Value(function(w11020, "", 1, {}, 2))}; invoke(t155642, NM(41), SITE(102902), t155643, uint32_t(1)); }); }); double x02_67606 = num(({ const Value t155644 = global(NM(39), SITE(102903)); ({ Arr* t155645 = array(1); spread(t155645, xs_67604); const Value t155645r = invoke(t155644, NM(251), SITE(102904), t155645->a, uint32_t(t155645->n)); keep(t155645); t155645r; }); })); double x12_67607 = num(({ const Value t155646 = global(NM(39), SITE(102905)); ({ Arr* t155647 = array(1); spread(t155647, xs_67604); const Value t155647r = invoke(t155646, NM(252), SITE(102906), t155647->a, uint32_t(t155647->n)); keep(t155647); t155647r; }); })); double y02_67608 = num(({ const Value t155648 = global(NM(39), SITE(102907)); ({ Arr* t155649 = array(1); spread(t155649, ys_67605); const Value t155649r = invoke(t155648, NM(251), SITE(102908), t155649->a, uint32_t(t155649->n)); keep(t155649); t155649r; }); })); double y12_67609 = num(({ const Value t155650 = global(NM(39), SITE(102909)); ({ Arr* t155651 = array(1); spread(t155651, ys_67605); const Value t155651r = invoke(t155650, NM(252), SITE(102910), t155651->a, uint32_t(t155651->n)); keep(t155651); t155651r; }); }));
(void)({ const Value t155652 = c2_67603; invoke(t155652, NM(54), SITE(102911), nullptr, uint32_t(0)); });
(void)({ const Value t155653 = B8_67600; ({ const Value t155654[] = {l_67601}; invoke(t155653, NM(202), SITE(102912), t155654, uint32_t(1)); }); });
(void)({ const Value t155655 = c2_67603; invoke(t155655, NM(137), SITE(102913), nullptr, uint32_t(0)); });
(void)({ const Value t155656 = c2_67603; invoke(t155656, NM(254), SITE(102914), nullptr, uint32_t(0)); });
{ double y_67612 = (y02_67608 + 0.34);
for (; (y_67612 < y12_67609); (void)(y_67612 = (y_67612 + 0.34))) {
(void)({ const Value t155658 = B8_67600; ({ const Value t155659[] = {listed({listed({Value(x02_67606), Value(y_67612)}), listed({Value(x12_67607), Value(y_67612)})}), null, Value(0.0), Value(0.22)}; invoke(t155658, NM(195), SITE(102915), t155659, uint32_t(4)); }); });
} }
(void)({ const Value t155660 = c2_67603; invoke(t155660, NM(61), SITE(102916), nullptr, uint32_t(0)); });
return undefined;
}
// function 83306
Value w11117(const Call& c) { (void)c;   const double q2_68040 = num(c.fn->held_()[0]); const Value h4_68038 = c.fn->held_()[1];  Value z_68041 = c[0]; 
return (truthy(q2_68040) ? Value(({ double t156693 = (num(get(h4_68038, NM(169), SITE(103485))) - 5.0); (t156693 - (less(z_68041, Value(40.0), 1) ? (num(z_68041) * 0.02) : 0.0)); })) : ({ Value t156694 = add(get(h4_68038, NM(100), SITE(103486)), Value(5.0)); add(t156694, Value((less(z_68041, Value(40.0), 1) ? (num(z_68041) * 0.02) : 0.0))); }));
}
// function 83321
Value w11130(const Call& c) { (void)c;     Value a2_68060 = c[0]; Value e_68061 = c[1]; 
return add(a2_68060, element(e_68061, 1.0));
}
// beaconmast 86452
Value w11260(const Call& c) { Globals& G = *now_; (void)c;     Value K_68596 = c[0]; Value q2_68597 = c[1]; Value T4_68598 = c[2]; 
Value P14_68599 = ({ const Value t158032[] = {K_68596, T4_68598}; call(G.small7_2575, undefined, t158032, uint32_t(2)); }); Value f3_68600 = get(T4_68598, NM(134), SITE(104307)); double on13_68601 = ((Jmod(num(({ double t158035 = (num(get(K_68596, NM(94), SITE(104308))) * 0.6); add(Value(t158035), ({ const Value t158033 = q2_68597; ({ const Value t158034[] = {Value(1.0)}; invoke(t158033, NM(97), SITE(104309), t158034, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t158036 = P14_68599; ({ const Value t158037[] = {f3202(P14_68599, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t158036, NM(205), SITE(104310), t158037, uint32_t(3)); }); });
(void)({ const Value t158038 = P14_68599; ({ const Value t158039[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t158040[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_68600, undefined, t158040, uint32_t(1)); })}; invoke(t158038, NM(204), SITE(104311), t158039, uint32_t(5)); }); });
(void)({ Value t158044 = get(K_68596, NM(99), SITE(104313)); ({ const Value t158043 = ({ const Value t158041 = K_68596; ({ const Value t158042[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_68601)))}; invoke(t158041, NM(188), SITE(104312), t158042, uint32_t(2)); }); }); set(t158044, NM(49), t158043, SITE(104314)); t158043; }); });
(void)({ const Value t158045 = get(K_68596, NM(99), SITE(104315)); ({ const Value t158046[] = {({ const Value t158047 = P14_68599; ({ const Value t158048[] = {Value((-0.26))}; invoke(t158047, NM(76), SITE(104316), t158048, uint32_t(1)); }); }), ({ const Value t158049 = P14_68599; ({ const Value t158050[] = {Value(6.96)}; invoke(t158049, NM(198), SITE(104317), t158050, uint32_t(1)); }); }), Value((0.52 * num(get(T4_68598, NM(191), SITE(104318))))), Value((0.5 * num(get(T4_68598, NM(191), SITE(104319)))))}; invoke(t158045, NM(235), SITE(104320), t158046, uint32_t(4)); }); });
if ((on13_68601 > 0.5)) {
(void)({ const Value t158051[] = {K_68596, ({ const Value t158052 = P14_68599; ({ const Value t158053[] = {Value(0.0)}; invoke(t158052, NM(76), SITE(104321), t158053, uint32_t(1)); }); }), ({ const Value t158054 = P14_68599; ({ const Value t158055[] = {Value(6.8)}; invoke(t158054, NM(198), SITE(104322), t158055, uint32_t(1)); }); }), Value((5.0 * num(get(T4_68598, NM(191), SITE(104323))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_68596, NM(190), SITE(104324)), NM(179), SITE(104325))))))}; call(G.glow2_1917, undefined, t158051, uint32_t(6)); });
}
(void)({ const Value t158056 = P14_68599; ({ const Value t158057[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t158058[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_68600, undefined, t158058, uint32_t(1)); })}; invoke(t158056, NM(204), SITE(104326), t158057, uint32_t(5)); }); });
return undefined;
}
// sakura 88325
Value w11394(const Call& c) { Globals& G = *now_; (void)c;     Value d_69357 = c[0]; 
return ({ const Value t160009[] = {d_69357, Value(81.0), Value(88.0), Value(96.0), Value(104.0)}; call(G.span4_2631, undefined, t160009, uint32_t(5)); });
}
// post2 88502
Value f11435(double d_69540, Value P210_69538, Value x_69527, double s2_69534, double w_69535, double y_69537, Value col_69532) { 
return ({ const Value t160344 = P210_69538; ({ const Value t160345[] = {listed({listed({Value((num(add(x_69527, Value((d_69540 * s2_69534)))) - w_69535)), Value(0.0)}), listed({Value((num(add(x_69527, Value(((d_69540 * s2_69534) * 0.95)))) - (w_69535 * 0.84))), Value(y_69537)}), listed({add(add(x_69527, Value(((d_69540 * s2_69534) * 0.95))), Value((w_69535 * 0.84))), Value(y_69537)}), listed({add(add(x_69527, Value((d_69540 * s2_69534))), Value(w_69535)), Value(0.0)})}), col_69532}; invoke(t160344, NM(203), SITE(105623), t160345, uint32_t(2)); }); });
}
// function 88578
Value w11447(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_69613 = c.fn->held_()[0]; const Value n3_69611 = c.fn->held_()[1]; const Value wide4_69612 = c.fn->held_()[2]; const Value lay2_69617 = c.fn->held_()[3]; const Value high4_69614 = c.fn->held_()[4]; const Value rx_69615 = c.fn->held_()[5]; const Value ry_69616 = c.fn->held_()[6];  Value s2_69618 = c[0]; 
Value fork2_69619 = add(low9_69613, Value(0.06)); Value m3_69620 = listed({({ const Value t160470[] = {Value(0.0), Value(0.0), Value(0.0), fork2_69619, Value(0.03), Value(0.022)}; call(G.stick3_1927, undefined, t160470, uint32_t(6)); })}); Value bark2_69621 = listed({listed({Value((-0.034)), Value(0.0)}), listed({Value((-0.022)), fork2_69619}), listed({Value((-0.008)), add(fork2_69619, Value(0.1))}), listed({Value(0.008), add(fork2_69619, Value(0.1))}), listed({Value(0.022), fork2_69619}), listed({Value(0.034), Value(0.0)})});
{ double i_69624 = 0.0;
for (; less(Value(i_69624), n3_69611, 0); (i_69624 = (i_69624 + 1.0))) {
{
Value a2_69625 = add(Value((i_69624 * 2.4)), s2_69618); double q2_69626 = std::sqrt(((i_69624 + 0.5) / num(n3_69611))); double x_69627 = ({ double t160472 = ((std::cos(num(a2_69625)) * num(wide4_69612)) * q2_69626); (t160472 * (truthy(lay2_69617) ? 1.0 : 0.92)); }); Value y_69628 = ({ const Value t160473[] = {add(low9_69613, Value(0.1)), high4_69614, Value((0.5 + ((0.5 * std::sin(num(a2_69625))) * q2_69626)))}; call(G.mix_26, undefined, t160473, uint32_t(3)); });
(void)({ const Value t160474 = m3_69620; ({ const Value t160475[] = {({ const Value t160476[] = {Value(({ double t160477 = (num(s2_69618) * 13.0); (t160477 + i_69624); })), Value(x_69627), y_69628, Value((num(rx_69615) * (0.8 + (0.5 * num(({ const Value t160478[] = {s2_69618, Value(i_69624)}; call(G.hash_29, undefined, t160478, uint32_t(2)); })))))), Value((num(ry_69616) * (0.8 + (0.5 * num(({ const Value t160479[] = {s2_69618, Value(i_69624), Value(2.0)}; call(G.hash_29, undefined, t160479, uint32_t(3)); })))))), Value(11.0), Value(0.22)}; call(G.blob2_1930, undefined, t160476, uint32_t(7)); })}; invoke(t160474, NM(5), SITE(105672), t160475, uint32_t(1)); }); });
}
} }
{ double i_69629 = 0.0;
for (; (i_69629 < 5.0); (i_69629 = (i_69629 + 1.0))) {
{
double x_69630 = (((((i_69629 / 4.0) * 2.0) - 1.0) * num(wide4_69612)) * 0.62);
(void)({ const Value t160481 = m3_69620; ({ const Value t160482[] = {({ const Value t160483[] = {Value(0.0), Value((num(low9_69613) * 0.8)), Value(x_69630), ({ const Value t160484[] = {low9_69613, high4_69614, Value(0.5)}; call(G.mix_26, undefined, t160484, uint32_t(3)); }), Value(0.012), Value(0.005)}; call(G.stick3_1927, undefined, t160483, uint32_t(6)); })}; invoke(t160481, NM(5), SITE(105673), t160482, uint32_t(1)); }); });
}
} }
Value g_69622 = ({ const Value t160485[] = {m3_69620}; call(G.many3_1926, undefined, t160485, uint32_t(1)); }); Value f3_69623 = Value(array());
{ double i_69631 = 0.0;
for (; (i_69631 <= 14.0); (i_69631 = (i_69631 + 1.0))) {
{
double a2_69632 = ((-0.25) + (((M_PI + 0.5) * i_69631) / 14.0));
(void)({ const Value t160487 = f3_69623; ({ const Value t160488[] = {listed({Value(({ double t160490 = (std::cos(a2_69632) * num(add(wide4_69612, Value((num(rx_69615) * 0.6))))); (t160490 * (1.0 - (0.1 * num(({ const Value t160489[] = {s2_69618, Value(i_69631), Value(5.0)}; call(G.hash_29, undefined, t160489, uint32_t(3)); }))))); })), Value(({ double t160493 = (num(add(low9_69613, high4_69614)) / 2.0); (t160493 + ({ double t160492 = (std::sin(a2_69632) * num(add(Value(((num(high4_69614) - num(low9_69613)) / 2.0)), ry_69616))); (t160492 * (1.0 - (0.08 * num(({ const Value t160491[] = {s2_69618, Value(i_69631), Value(6.0)}; call(G.hash_29, undefined, t160491, uint32_t(3)); }))))); })); }))})}; invoke(t160487, NM(5), SITE(105674), t160488, uint32_t(1)); }); });
}
} }
(void)({ const Value t160494 = bark2_69621; set(g_69622, NM(185), t160494, SITE(105675)); t160494; });
(void)({ const double t160495 = 22.0; set(g_69622, NM(1392), Value(t160495), SITE(105676)); t160495; });
(void)({ const Value t160497 = ({ Arr* t160496 = array(5); t160496->push(listed({Value(0.025), Value(0.0)})); t160496->push(listed({Value(0.02), low9_69613})); spread(t160496, f3_69623); t160496->push(listed({Value((-0.02)), low9_69613})); t160496->push(listed({Value((-0.025)), Value(0.0)})); Value{t160496}; }); set(g_69622, NM(305), t160497, SITE(105677)); t160497; });
return g_69622;
}
// function 88678
Value w11460(const Call& c) { (void)c;     const Value t160576 = listOf(c[0]); Value k_69696 = element(t160576, 0.0); const Value t160577 = listOf(element(t160576, 1.0)); Value a2_69697 = element(t160577, 0.0); Value b_69698 = element(t160577, 1.0); 
return listed({k_69696, Value(function(w11461, "", 3, {a2_69697, b_69698, k_69696}, 2))});
}
// lookAt2 89164
Value w11482(const Call& c) { (void)c;     Value K_69808 = c[0]; Value X_69809 = c[1]; 
Value w_69810 = get(K_69808, NM(90), SITE(105805)); Value M6_69811 = ({ const Value t160815 = w_69810; Value t160814 = get(t160815, NM(2856), SITE(105806)); if (!truthy(t160814)) { t160814 = construct(global(NM(369), SITE(105808)), nullptr, uint32_t(0)); set(t160815, NM(2856), t160814, SITE(105807)); } t160814; }); Value q2_69812 = ({ const Value t160816 = w_69810; ({ const Value t160817[] = {X_69809}; invoke(t160816, NM(64), SITE(105809), t160817, uint32_t(1)); }); }); Value key7_69813 = get(q2_69812, NM(324), SITE(105810));
Value e_69814 = ({ const Value t160818 = M6_69811; ({ const Value t160819[] = {key7_69813}; invoke(t160818, NM(147), SITE(105811), t160819, uint32_t(1)); }); });
if (!truthy(e_69814)) {
{
Value a2_69815 = get(({ const Value t160820 = w_69810; ({ const Value t160821[] = {Value((num(get(q2_69812, NM(324), SITE(105812))) - 5.0))}; invoke(t160820, NM(64), SITE(105813), t160821, uint32_t(1)); }); }), NM(65), SITE(105814)); Value b_69816 = get(({ const Value t160822 = w_69810; ({ const Value t160823[] = {add(get(q2_69812, NM(82), SITE(105815)), Value(5.0))}; invoke(t160822, NM(64), SITE(105816), t160823, uint32_t(1)); }); }), NM(65), SITE(105817));
(void)({ const Value t160824 = M6_69811; ({ const Value t160825[] = {key7_69813, (e_69814 = made(SHAPE(1752), {get(get(q2_69812, NM(65), SITE(105818)), NM(351), SITE(105819)), ({ Value t160826 = get(q2_69812, NM(324), SITE(105820)); add(t160826, Value((truthy(get(a2_69815, NM(351), SITE(105821))) ? 0.0 : 240.0))); }), Value(({ Value t160827 = get(q2_69812, NM(82), SITE(105822)); (num(t160827) - (truthy(get(b_69816, NM(351), SITE(105823))) ? 0.0 : 240.0)); })), get(q2_69812, NM(324), SITE(105824)), get(q2_69812, NM(82), SITE(105825)), Value((num(({ Value t160828 = get(q2_69812, NM(324), SITE(105826)); add(t160828, get(q2_69812, NM(82), SITE(105827))); })) / 2.0)), get(q2_69812, NM(65), SITE(105828)), get(get(q2_69812, NM(65), SITE(105829)), NM(1152), SITE(105830))}))}; invoke(t160824, NM(150), SITE(105831), t160825, uint32_t(2)); }); });
if (less(get(M6_69811, NM(148), SITE(105832)), Value(60.0), 1)) {
(void)({ const Value t160829 = M6_69811; ({ const Value t160830[] = {get(({ const Value t160832 = ({ const Value t160831 = M6_69811; invoke(t160831, NM(415), SITE(105833), nullptr, uint32_t(0)); }); invoke(t160832, NM(469), SITE(105834), nullptr, uint32_t(0)); }), NM(470), SITE(105835))}; invoke(t160829, NM(471), SITE(105836), t160830, uint32_t(1)); }); });
}
}
}
return ((less(X_69809, get(e_69814, NM(100), SITE(105837)), 1) && less(X_69809, get(e_69814, NM(169), SITE(105838)), 0)) ? e_69814 : null);
}
// function 89184
Value w11484(const Call& c) { (void)c;   const Value f3_69818 = c.fn->held_()[0]; const Value a2_69821 = c.fn->held_()[1]; const Value w_69822 = c.fn->held_()[2]; const Value s2_69823 = c.fn->held_()[3]; const Value X_69824 = c.fn->held_()[4]; const Value o_69825 = c.fn->held_()[5];  Value K2_69826 = c[0]; Value P15_69827 = c[1]; 
(void)({ const double t160838 = 0.8; set(get(K2_69826, NM(99), SITE(105842)), NM(135), Value(t160838), SITE(105843)); t160838; });
(void)({ Arr* t160839 = array(7); t160839->push(K2_69826); t160839->push(P15_69827); t160839->push(a2_69821); t160839->push(w_69822); t160839->push(s2_69823); t160839->push(X_69824); spread(t160839, o_69825); const Value t160839r = call(f3_69818, undefined, t160839->a, uint32_t(t160839->n)); keep(t160839); t160839r; });
return undefined;
}
// alley 89858
Value w11514(const Call& c) { Globals& G = *now_; (void)c;     Value K_69984 = c[0]; Value P14_69985 = c[1]; Value r_69986 = c[2]; Value i_69987 = c[3]; Value G14_69988 = c[4]; Value X_69989 = c[5]; 
Value u_69990 = ({ const Value t161048[] = {Value(1.0)}; call(r_69986, undefined, t161048, uint32_t(1)); }); double n3_69991 = ((std::fabs(num(i_69987)) * 4.0) + 5.0);
if (less(u_69990, Value(0.06), 0)) {
{
(void)({ const Value t161049[] = {K_69984, P14_69985, r_69986, i_69987, G14_69988, X_69989}; call(G.cornershrineOr_2722, undefined, t161049, uint32_t(6)); });
return undefined;
}
}
if (less(u_69990, Value(0.3), 0)) {
(void)({ const Value t161050[] = {K_69984, P14_69985, Value(0.3), Value((num(G14_69988) - 0.8)), Value(n3_69991), X_69989, Value((2.0 + double(i32((num(({ const Value t161051[] = {Value(2.0)}; call(r_69986, undefined, t161051, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_2717, undefined, t161050, uint32_t(7)); });
} else {
if (less(u_69990, Value(0.6), 0)) {
(void)({ const Value t161052[] = {K_69984, X_69989, G14_69988, Value(function(w11515, "", 0, {K_69984, P14_69985, G14_69988, Value(n3_69991), X_69989}, 2)), Value(function(w11516, "", 0, {K_69984, P14_69985, G14_69988, Value(n3_69991), X_69989}, 2))}; call(G.pair_2720, undefined, t161052, uint32_t(5)); });
} else {
(void)({ const Value t161053[] = {K_69984, X_69989, G14_69988, Value(function(w11517, "", 0, {K_69984, P14_69985, G14_69988, Value(n3_69991), X_69989}, 2)), Value(function(w11518, "", 0, {K_69984, P14_69985, G14_69988, Value(n3_69991), X_69989}, 2))}; call(G.pair_2720, undefined, t161053, uint32_t(5)); });
}
}
return undefined;
}
// storehouse 90656
Value w11537(const Call& c) { Globals& G = *now_; (void)c;     Value K_70090 = c[0]; Value P14_70091 = c[1]; Value a2_70092 = c[2]; Value w_70093 = c[3]; Value s2_70094 = c[4]; 
Value f3_70095 = ({ const Value t161192[] = {K_70090}; call(G.near6_1913, undefined, t161192, uint32_t(1)); });
(void)({ const Value t161193 = P14_70091; ({ const Value t161194[] = {a2_70092, Value(0.0), w_70093, Value(5.6), ({ const Value t161195[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_70095, undefined, t161195, uint32_t(1)); })}; invoke(t161193, NM(204), SITE(106004), t161194, uint32_t(5)); }); });
(void)({ const Value t161196 = P14_70091; ({ const Value t161197[] = {a2_70092, Value(0.0), w_70093, Value(1.9), ({ const Value t161198[] = {listed({Value(62.0), Value(64.0), Value(68.0)})}; call(f3_70095, undefined, t161198, uint32_t(1)); })}; invoke(t161196, NM(204), SITE(106005), t161197, uint32_t(5)); }); });
if (less(get(P14_70091, NM(191), SITE(106006)), Value(4.0), 1)) {
{
Value l_70096 = Value(array());
{ double e_70097 = (-3.0);
for (; ({ double t161200 = e_70097; (t161200 < ((num(w_70093) / 0.8) + 1.0)); }); (e_70097 = (e_70097 + 1.0))) {
(void)({ const Value t161201 = l_70096; ({ const Value t161202[] = {listed({listed({({ const Value t161203[] = {add(a2_70092, Value((e_70097 * 0.8))), a2_70092, add(a2_70092, w_70093)}; call(G.clamp_25, undefined, t161203, uint32_t(3)); }), ({ const Value t161204[] = {Value((num(a2_70092) - num(add(a2_70092, Value((e_70097 * 0.8)))))), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t161204, uint32_t(3)); })}), listed({({ const Value t161205[] = {add(add(a2_70092, Value((e_70097 * 0.8))), Value(1.9)), a2_70092, add(a2_70092, w_70093)}; call(G.clamp_25, undefined, t161205, uint32_t(3)); }), ({ const Value t161206[] = {Value(({ Value t161207 = add(a2_70092, w_70093); (num(t161207) - num(add(a2_70092, Value((e_70097 * 0.8))))); })), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t161206, uint32_t(3)); })})}), listed({listed({({ const Value t161208[] = {add(a2_70092, Value((e_70097 * 0.8))), a2_70092, add(a2_70092, w_70093)}; call(G.clamp_25, undefined, t161208, uint32_t(3)); }), ({ const Value t161209[] = {Value((1.9 - Jmax(0.0, ((-e_70097) * 0.8)))), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t161209, uint32_t(3)); })}), listed({({ const Value t161210[] = {add(add(a2_70092, Value((e_70097 * 0.8))), Value(1.9)), a2_70092, add(a2_70092, w_70093)}; call(G.clamp_25, undefined, t161210, uint32_t(3)); }), ({ const Value t161211[] = {Value((1.9 - ({ Value t161212 = add(a2_70092, w_70093); (num(t161212) - num(add(a2_70092, Value((e_70097 * 0.8))))); }))), Value(0.0), Value(1.9)}; call(G.clamp_25, undefined, t161211, uint32_t(3)); })})})}; invoke(t161201, NM(5), SITE(106007), t161202, uint32_t(2)); }); });
} }
(void)({ const Value t161213 = P14_70091; ({ const Value t161214[] = {l_70096, ({ const Value t161215[] = {listed({Value(226.0), Value(224.0), Value(216.0)})}; call(f3_70095, undefined, t161215, uint32_t(1)); }), Value(1.0)}; invoke(t161213, NM(205), SITE(106008), t161214, uint32_t(3)); }); });
}
}
(void)({ const Value t161216 = P14_70091; ({ const Value t161217[] = {add(a2_70092, Value((num(w_70093) * 0.38))), Value(0.0), Value((num(w_70093) * 0.24)), Value(2.6), ({ const Value t161218[] = {listed({Value(84.0), Value(66.0), Value(54.0)})}; call(f3_70095, undefined, t161218, uint32_t(1)); })}; invoke(t161216, NM(204), SITE(106009), t161217, uint32_t(5)); }); });
(void)({ const Value t161219 = P14_70091; ({ const Value t161220[] = {add(a2_70092, Value((num(w_70093) * 0.42))), Value(3.6), Value((num(w_70093) * 0.16)), Value(0.9), ({ const Value t161221[] = {listed({Value(70.0), Value(60.0), Value(54.0)})}; call(f3_70095, undefined, t161221, uint32_t(1)); })}; invoke(t161219, NM(204), SITE(106010), t161220, uint32_t(5)); }); });
(void)({ const Value t161222 = P14_70091; ({ const Value t161223[] = {add(a2_70092, Value((num(w_70093) * 0.32))), Value(3.5), Value((num(w_70093) * 0.09)), Value(1.1), ({ const Value t161224[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_70095, undefined, t161224, uint32_t(1)); })}; invoke(t161222, NM(204), SITE(106011), t161223, uint32_t(5)); }); });
(void)({ const Value t161225 = P14_70091; ({ const Value t161226[] = {add(a2_70092, Value((num(w_70093) * 0.59))), Value(3.5), Value((num(w_70093) * 0.09)), Value(1.1), ({ const Value t161227[] = {listed({Value(228.0), Value(224.0), Value(214.0)})}; call(f3_70095, undefined, t161227, uint32_t(1)); })}; invoke(t161225, NM(204), SITE(106012), t161226, uint32_t(5)); }); });
(void)({ const Value t161228[] = {K_70090, P14_70091, add(a2_70092, Value((num(w_70093) / 2.0))), w_70093, Value(5.5), Value(2.0), ({ const Value t161229[] = {({ Value t161231 = G.TILE5_2731; element(t161231, ({ const Value t161230[] = {s2_70094, Value(3.0)}; call(G.mod2_2693, undefined, t161230, uint32_t(2)); })); })}; call(f3_70095, undefined, t161229, uint32_t(1)); }), made(SHAPE(1757), {TX(140), Value(0.5)})}; call(G.roof2_2648, undefined, t161228, uint32_t(8)); });
return undefined;
}
// localtrain 91484
Value w11561(const Call& c) { Globals& G = *now_; (void)c;     Value K_70272 = c[0]; Value i_70273 = c[1]; Value T4_70274 = c[2]; 
const Value t161593 = K_70272; needObject(t161593); Value c2_70275 = get(t161593, NM(99), SITE(106216)); Value L2_70276 = get(t161593, NM(190), SITE(106217)); Value z_70277 = get(i_70273, NM(74), SITE(106218)); double A3_70278 = 900.0; double m3_70279 = ({ Value t161594 = get(K_70272, NM(154), SITE(106219)); (num(t161594) / num(add(z_70277, get(K_70272, NM(249), SITE(106220))))); }); Value f3_70281 = get(T4_70274, NM(197), SITE(106221)); double xa_70282 = ({ double t161599 = (num(get(i_70273, NM(81), SITE(106222))) - A3_70278); Jmax(t161599, (({ Value t161598 = get(K_70272, NM(81), SITE(106223)); (num(t161598) - (({ Value t161597 = ({ const Value t161595 = K_70272; ({ const Value t161596[] = {get(K_70272, NM(81), SITE(106224)), z_70277}; invoke(t161595, NM(260), SITE(106225), t161596, uint32_t(2)); }); }); (num(t161597) - num(get(get(K_70272, NM(204), SITE(106226)), NM(0), SITE(106227)))); }) / m3_70279)); }) - 12.0)); }); double xb_70283 = ({ Value t161604 = add(get(i_70273, NM(81), SITE(106228)), Value(A3_70278)); Jmin(num(t161604), num(add(({ Value t161603 = get(K_70272, NM(81), SITE(106229)); add(t161603, Value((({ Value t161602 = get(K_70272, NM(264), SITE(106230)); (num(t161602) - num(({ const Value t161600 = K_70272; ({ const Value t161601[] = {get(K_70272, NM(81), SITE(106231)), z_70277}; invoke(t161600, NM(260), SITE(106232), t161601, uint32_t(2)); }); }))); }) / m3_70279))); }), Value(12.0)))); });
if ((xb_70283 <= xa_70282)) {
return undefined;
}
double n3_70284 = 14.0;
(void)({ const Value t161605 = c2_70275; invoke(t161605, NM(132), SITE(106233), nullptr, uint32_t(0)); });
{ double e_70290 = 0.0;
for (; (e_70290 <= n3_70284); (e_70290 = (e_70290 + 1.0))) {
(void)({ const Value t161607 = c2_70275; ({ const Value t161608[] = {f11563(({ const Value t161609[] = {Value(xa_70282), Value(xb_70283), Value((e_70290 / n3_70284))}; call(G.mix_26, undefined, t161609, uint32_t(3)); }), K_70272, z_70277), f11562(({ const Value t161610[] = {Value(xa_70282), Value(xb_70283), Value((e_70290 / n3_70284))}; call(G.mix_26, undefined, t161610, uint32_t(3)); }), K_70272, z_70277)}; invoke(t161607, NM(138), SITE(106234), t161608, uint32_t(2)); }); });
} }
{ double e_70291 = n3_70284;
for (; (e_70291 >= 0.0); (e_70291 = (e_70291 - 1.0))) {
(void)({ const Value t161612 = c2_70275; ({ const Value t161613[] = {f11563(({ const Value t161614[] = {Value(xa_70282), Value(xb_70283), Value((e_70291 / n3_70284))}; call(G.mix_26, undefined, t161614, uint32_t(3)); }), K_70272, z_70277), add(f11562(({ const Value t161615[] = {Value(xa_70282), Value(xb_70283), Value((e_70291 / n3_70284))}; call(G.mix_26, undefined, t161615, uint32_t(3)); }), K_70272, z_70277), Value((2.4 * m3_70279)))}; invoke(t161612, NM(138), SITE(106235), t161613, uint32_t(2)); }); });
} }
(void)({ const Value t161616 = c2_70275; invoke(t161616, NM(137), SITE(106236), nullptr, uint32_t(0)); });
(void)({ const Value t161618 = ({ const Value t161617[] = {listed({Value(124.0), Value(116.0), Value(98.0)})}; call(f3_70281, undefined, t161617, uint32_t(1)); }); set(c2_70275, NM(49), t161618, SITE(106237)); t161618; });
(void)({ const Value t161619 = c2_70275; invoke(t161619, NM(134), SITE(106238), nullptr, uint32_t(0)); });
(void)({ const Value t161620 = c2_70275; invoke(t161620, NM(132), SITE(106239), nullptr, uint32_t(0)); });
{ double e_70292 = 0.0;
for (; (e_70292 <= n3_70284); (e_70292 = (e_70292 + 1.0))) {
(void)({ const Value t161622 = c2_70275; ({ const Value t161623[] = {f11563(({ const Value t161624[] = {Value(xa_70282), Value(xb_70283), Value((e_70292 / n3_70284))}; call(G.mix_26, undefined, t161624, uint32_t(3)); }), K_70272, z_70277), Value((num(f11562(({ const Value t161625[] = {Value(xa_70282), Value(xb_70283), Value((e_70292 / n3_70284))}; call(G.mix_26, undefined, t161625, uint32_t(3)); }), K_70272, z_70277)) - 1.0))}; invoke(t161622, NM(138), SITE(106240), t161623, uint32_t(2)); }); });
} }
(void)({ const Value t161627 = ({ const Value t161626[] = {listed({Value(96.0), Value(86.0), Value(78.0)})}; call(f3_70281, undefined, t161626, uint32_t(1)); }); set(c2_70275, NM(131), t161627, SITE(106241)); t161627; });
(void)({ const double t161628 = Jmax(1.2, (0.3 * m3_70279)); set(c2_70275, NM(135), Value(t161628), SITE(106242)); t161628; });
(void)({ const Value t161629 = c2_70275; invoke(t161629, NM(136), SITE(106243), nullptr, uint32_t(0)); });
Value t_70286 = f50(i_70273, get(K_70272, NM(94), SITE(106244))); Value col_70287 = ({ Value t161631 = listed({listed({Value(208.0), Value(84.0), Value(56.0)}), listed({Value(70.0), Value(130.0), Value(170.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(92.0), Value(140.0), Value(84.0)})}); element(t161631, ({ const Value t161630[] = {get(i_70273, NM(72), SITE(106245)), Value(4.0)}; call(G.mod2_2693, undefined, t161630, uint32_t(2)); })); });
if (truthy(t_70286)) {
{ double e_70293 = 0.0;
for (; ({ double t161633 = e_70293; less(Value(t161633), get(t_70286, NM(86), SITE(106246)), 0); }); (e_70293 = (e_70293 + 1.0))) {
{
double X_70294 = ({ Value t161636 = get(t_70286, NM(0), SITE(106247)); (num(t161636) - ({ Value t161635 = get(t_70286, NM(85), SITE(106248)); (num(t161635) * (10.0 + ({ double t161634 = e_70293; (t161634 * num(get(t_70286, NM(143), SITE(106249)))); }))); })); });
if (((((X_70294 < (num(get(i_70273, NM(81), SITE(106250))) - A3_70278)) || less(Value(X_70294), add(get(i_70273, NM(81), SITE(106251)), Value(A3_70278)), 1)) || (X_70294 < (xa_70282 - 10.0))) || (X_70294 > (xb_70283 + 10.0)))) {
continue;
}
(void)({ const Value t161637 = c2_70275; invoke(t161637, NM(54), SITE(106252), nullptr, uint32_t(0)); });
(void)({ const Value t161638 = c2_70275; ({ const Value t161639[] = {f11563(Value(X_70294), K_70272, z_70277), Value((num(f11562(Value(X_70294), K_70272, z_70277)) - 1.5))}; invoke(t161638, NM(153), SITE(106253), t161639, uint32_t(2)); }); });
(void)({ const Value t161640 = c2_70275; ({ const Value t161641[] = {Value((-std::atan((({ Value t161646 = ({ const Value t161642 = get(K_70272, NM(62), SITE(106254)); ({ const Value t161643[] = {Value((X_70294 + 6.0)), z_70277}; invoke(t161642, NM(6), SITE(106255), t161643, uint32_t(2)); }); }); (num(t161646) - num(({ const Value t161644 = get(K_70272, NM(62), SITE(106256)); ({ const Value t161645[] = {Value((X_70294 - 6.0)), z_70277}; invoke(t161644, NM(6), SITE(106257), t161645, uint32_t(2)); }); }))); }) / 12.0))))}; invoke(t161640, NM(526), SITE(106258), t161641, uint32_t(1)); }); });
Value P14_70295 = ({ const Value t161647[] = {K_70272, Value(0.0), Value(0.0), Value(m3_70279), get(T4_70274, NM(195), SITE(106259))}; call(G.pen5_2630, undefined, t161647, uint32_t(5)); });
(void)({ const Value t161648 = P14_70295; ({ const Value t161649[] = {Value((-9.6)), Value(0.9), Value(19.2), Value(2.7), ({ const Value t161650[] = {col_70287}; call(f3_70281, undefined, t161650, uint32_t(1)); })}; invoke(t161648, NM(204), SITE(106260), t161649, uint32_t(5)); }); });
(void)({ const Value t161651 = P14_70295; ({ const Value t161652[] = {Value((-9.6)), Value(1.9), Value(19.2), Value(1.2), ({ const Value t161653[] = {listed({Value(240.0), Value(232.0), Value(208.0)})}; call(f3_70281, undefined, t161653, uint32_t(1)); }), Value(false)}; invoke(t161651, NM(204), SITE(106261), t161652, uint32_t(6)); }); });
(void)({ const Value t161654 = P14_70295; ({ const Value t161655[] = {Value((-9.6)), Value(3.5), Value(19.2), Value(0.3), ({ const Value t161656[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_70281, undefined, t161656, uint32_t(1)); })}; invoke(t161654, NM(204), SITE(106262), t161655, uint32_t(5)); }); });
{ double q2_70296 = 0.0;
for (; (q2_70296 < 7.0); (q2_70296 = (q2_70296 + 1.0))) {
(void)({ const Value t161658 = P14_70295; ({ const Value t161659[] = {Value(((-7.0) + (q2_70296 * 2.0))), Value(2.05), Value(1.5), Value(0.9), ({ const Value t161660 = K_70272; ({ const Value t161661[] = {({ const Value t161662 = K_70272; ({ const Value t161663[] = {({ const Value t161664 = L2_70276; ({ const Value t161665[] = {listed({Value(70.0), Value(82.0), Value(92.0)})}; invoke(t161664, NM(229), SITE(106263), t161665, uint32_t(1)); }); }), listed({Value(255.0), Value(240.0), Value(206.0)}), ({ const Value t161666[] = {K_70272}; call(G.eve3_2639, undefined, t161666, uint32_t(1)); })}; invoke(t161662, NM(189), SITE(106264), t161663, uint32_t(3)); }); })}; invoke(t161660, NM(188), SITE(106265), t161661, uint32_t(1)); }); }), Value(false)}; invoke(t161658, NM(204), SITE(106266), t161659, uint32_t(6)); }); });
} }
for (Walk t161667(listed({Value((-9.0)), Value(7.8)})); t161667.next();) { Value q2_70297 = t161667.now();
(void)({ const Value t161668 = P14_70295; ({ const Value t161669[] = {q2_70297, Value(1.1), Value(1.2), Value(2.2), ({ const Value t161670[] = {({ const Value t161671 = K_70272; ({ const Value t161672[] = {col_70287, G.WHITE23_2619, Value(0.25)}; invoke(t161671, NM(189), SITE(106267), t161672, uint32_t(3)); }); })}; call(f3_70281, undefined, t161670, uint32_t(1)); })}; invoke(t161668, NM(204), SITE(106268), t161669, uint32_t(5)); }); });
}
(void)({ const Value t161673 = P14_70295; ({ const Value t161674[] = {Value((-7.0)), Value(0.2), Value(3.0), Value(0.7), ({ const Value t161675[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_70281, undefined, t161675, uint32_t(1)); })}; invoke(t161673, NM(204), SITE(106269), t161674, uint32_t(5)); }); });
(void)({ const Value t161676 = P14_70295; ({ const Value t161677[] = {Value(4.0), Value(0.2), Value(3.0), Value(0.7), ({ const Value t161678[] = {listed({Value(54.0), Value(54.0), Value(56.0)})}; call(f3_70281, undefined, t161678, uint32_t(1)); })}; invoke(t161676, NM(204), SITE(106270), t161677, uint32_t(5)); }); });
if ((e_70293 == 0.0)) {
(void)({ const Value t161679[] = {K_70272, ({ const Value t161680 = P14_70295; ({ const Value t161681[] = {Value((num(get(t_70286, NM(85), SITE(106271))) * 9.6))}; invoke(t161680, NM(76), SITE(106272), t161681, uint32_t(1)); }); }), ({ const Value t161682 = P14_70295; ({ const Value t161683[] = {Value(1.6)}; invoke(t161682, NM(198), SITE(106273), t161683, uint32_t(1)); }); }), Value((3.0 * m3_70279)), listed({Value(255.0), Value(244.0), Value(214.0)}), Value((0.25 + (0.5 * num(({ const Value t161684[] = {K_70272}; call(G.eve3_2639, undefined, t161684, uint32_t(1)); })))))}; call(G.glow2_1917, undefined, t161679, uint32_t(6)); });
}
(void)({ const Value t161685 = c2_70275; invoke(t161685, NM(61), SITE(106274), nullptr, uint32_t(0)); });
}
} }
}
for (Walk t161686(listed({Value((-1.0)), Value(1.0)})); t161686.next();) { Value e_70298 = t161686.now();
{
Value X_70299 = ({ Value t161687 = get(i_70273, NM(81), SITE(106275)); add(t161687, Value((num(e_70298) * A3_70278))); }); Value x_70300 = f11563(X_70299, K_70272, z_70277);
if ((less(x_70300, Value((num(get(get(K_70272, NM(204), SITE(106276)), NM(0), SITE(106277))) - (60.0 * m3_70279))), 0) || less(x_70300, add(get(K_70272, NM(264), SITE(106278)), Value((60.0 * m3_70279))), 1))) {
continue;
}
Value P14_70301 = ({ const Value t161688[] = {K_70272, x_70300, add(f11562(X_70299, K_70272, z_70277), Value((2.0 * m3_70279))), Value(m3_70279), get(T4_70274, NM(195), SITE(106279))}; call(G.pen5_2630, undefined, t161688, uint32_t(5)); });
{ double k_70302 = 0.0;
for (; (k_70302 < 14.0); (k_70302 = (k_70302 + 1.0))) {
(void)({ const Value t161690[] = {K_70272, P14_70301, Value(((-26.0) + (k_70302 * 4.0))), Value((9.0 + (8.0 * num(({ const Value t161691 = T4_70274; ({ const Value t161692[] = {Value((70.0 + k_70302))}; invoke(t161691, NM(97), SITE(106280), t161692, uint32_t(1)); }); }))))), ({ Value t161693 = listed({TX(2187), TX(7786), TX(7787)}); element(t161693, Jmod(k_70302, 3.0)); }), ({ const Value t161694[] = {({ Value t161695 = get(i_70273, NM(72), SITE(106281)); add(t161695, Value(k_70302)); }), Value(6.0)}; call(G.mod2_2693, undefined, t161694, uint32_t(2)); })}; call(G.grow2_2680, undefined, t161690, uint32_t(6)); });
} }
}
}
return undefined;
}
// function 92057
Value w11612(const Call& c) { Globals& G = *now_; (void)c;     Value __70700 = c[0]; Value e_70701 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_70701) * G.TAU50_2618) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_70701) * G.TAU50_2618) / 28.0)))))});
}
// paint 95041
Value w11869(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_72065 = c[0]; Value draw4_72066 = c[1]; 
(void)({ const Value t166498 = ({ const Value t166497 = get(at11_72065, NM(300), SITE(108900)); truthy(t166497) ? t166497 : Value(0.0); }); set(self, NM(816), t166498, SITE(108901)); t166498; });
{ Finally fin_166499([&] {
(void)({ const double t166500 = 0.0; set(self, NM(816), Value(t166500), SITE(108902)); t166500; });
});
{
return ({ const Value t166501 = self; ({ const Value t166502[] = {at11_72065, draw4_72066}; invoke(t166501, NM(2876), SITE(108903), t166502, uint32_t(2)); }); });
}
}
}
// line 95579
Value w11910(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_72239 = c[0]; 
Value l_72240 = ({ const Value t166803 = get(self, NM(191), SITE(109177)); ({ const Value t166804[] = {get(g_72239, NM(81), SITE(109178))}; invoke(t166803, NM(147), SITE(109179), t166804, uint32_t(1)); }); });
if (truthy(l_72240)) {
return l_72240;
}
Value F6_72241 = ({ Value t166805 = G.LINES_2899; element(t166805, get(g_72239, NM(140), SITE(109180))); }); Value c2_72242 = get(self, NM(99), SITE(109181)); Value z_72243 = ({ const Value t166806 = self; ({ const Value t166807[] = {g_72239, F6_72241}; invoke(t166806, NM(2885), SITE(109182), t166807, uint32_t(2)); }); }); double lat2_72244 = (30.0 - num(z_72243)); double n3_72245 = std::ceil(({ Value t166808 = add(get(F6_72241, NM(314), SITE(109183)), Value(100.0)); (num(t166808) / G.GAP2_2900); })); Value G14_72246 = Value(array()); Value top2_72247 = Value(array()); Value S37_72248 = Value(array());
{ double e_72254 = (-n3_72245);
for (; (e_72254 <= n3_72245); (e_72254 = (e_72254 + 1.0))) {
{
Value X_72255 = ({ Value t166811 = get(g_72239, NM(81), SITE(109184)); add(t166811, Value(({ double t166810 = e_72254; (t166810 * G.GAP2_2900); }))); });
(void)({ const Value t166812 = G14_72246; ({ const Value t166813[] = {({ const Value t166814 = self; ({ const Value t166815[] = {X_72255, Value(lat2_72244)}; invoke(t166814, NM(336), SITE(109185), t166815, uint32_t(2)); }); })}; invoke(t166812, NM(5), SITE(109186), t166813, uint32_t(1)); }); });
if (truthy(({ const Value t166816 = lengthOf(S37_72248, SITE(109187)); !truthy(t166816) ? t166816 : Value(double(i32(e_72254) & i32(1.0))); }))) {
(void)({ const Value t166817 = S37_72248; ({ const Value t166818[] = {element(S37_72248, (num(lengthOf(S37_72248, SITE(109188))) - 1.0))}; invoke(t166817, NM(5), SITE(109189), t166818, uint32_t(1)); }); });
} else {
{
Value eye3_72256 = add(({ const Value t166819 = get(c2_72242, NM(32), SITE(109190)); ({ const Value t166820[] = {X_72255}; invoke(t166819, NM(338), SITE(109191), t166820, uint32_t(1)); }); }), Value(2.0));
double t_72257 = (-9.0);
for (Walk t166821(listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)})); t166821.next();) { Value u_72258 = t166821.now();
(void)(t_72257 = ({ double t166824 = t_72257; Jmax(t166824, ((num(({ const Value t166822 = self; ({ const Value t166823[] = {X_72255, Value((lat2_72244 * num(u_72258)))}; invoke(t166822, NM(336), SITE(109192), t166823, uint32_t(2)); }); })) - num(eye3_72256)) / num(u_72258))); }));
}
(void)({ const Value t166825 = S37_72248; ({ const Value t166826[] = {add(add(eye3_72256, Value(t_72257)), Value(1.0))}; invoke(t166825, NM(5), SITE(109193), t166826, uint32_t(1)); }); });
}
}
}
} }
Value N8_72249 = lengthOf(G14_72246, SITE(109194)); double d_72250 = ({ Value t166827 = get(F6_72241, NM(2886), SITE(109195)); (num(t166827) * G.GAP2_2900); }); double most_72252 = (truthy(get(F6_72241, NM(103), SITE(109196))) ? 14.0 : 17.0);
{ double i_72263 = 0.0;
for (; less(Value(i_72263), N8_72249, 0); (i_72263 = (i_72263 + 1.0))) {
(void)({ const Value t166829 = top2_72247; ({ const Value t166830[] = {Value(({ Value t166833 = element(G14_72246, i_72263); Jmax(num(t166833), ({ double t166832 = ({ Value t166831 = element(S37_72248, i_72263); (num(t166831) - num(get(F6_72241, NM(603), SITE(109197)))); }); Jmin(t166832, (f11911(Value(i_72263), G14_72246) + most_72252)); })); }))}; invoke(t166829, NM(5), SITE(109198), t166830, uint32_t(1)); }); });
} }
{ double i_72264 = 1.0;
for (; less(Value(i_72264), N8_72249, 0); (i_72264 = (i_72264 + 1.0))) {
(void)({ double t166837 = i_72264; ({ const double t166836 = ({ Value t166835 = element(top2_72247, i_72264); Jmax(num(t166835), (num(element(top2_72247, (i_72264 - 1.0))) - d_72250)); }); put(top2_72247, Value(t166837), Value(t166836)); t166836; }); });
} }
{ double i_72265 = (num(N8_72249) - 2.0);
for (; (i_72265 >= 0.0); (i_72265 = (i_72265 - 1.0))) {
(void)({ double t166841 = i_72265; ({ const double t166840 = ({ Value t166839 = element(top2_72247, i_72265); Jmax(num(t166839), (num(element(top2_72247, (i_72265 + 1.0))) - d_72250)); }); put(top2_72247, Value(t166841), Value(t166840)); t166840; }); });
} }
Value H5_72253 = ({ const Value t166842 = G14_72246; ({ const Value t166843[] = {Value(function(w11912, "", 2, {top2_72247, Value(most_72252), G14_72246}, 2))}; invoke(t166842, NM(41), SITE(109199), t166843, uint32_t(1)); }); });
{ double r_72268 = 0.0;
for (; (r_72268 < 6.0); (r_72268 = (r_72268 + 1.0))) {
{ double i_72269 = 1.0;
for (; ({ double t166846 = i_72269; (t166846 < (num(N8_72249) - 1.0)); }); (i_72269 = (i_72269 + 1.0))) {
(void)({ Value t166853 = H5_72253; double t166854 = i_72269; ({ const double t166852 = (num(({ Value t166851 = ({ Value t166849 = ({ Value t166847 = H5_72253; element(t166847, (i_72269 - 1.0)); }); add(t166849, Value((2.0 * num(({ Value t166848 = H5_72253; element(t166848, i_72269); }))))); }); add(t166851, ({ Value t166850 = H5_72253; element(t166850, (i_72269 + 1.0)); })); })) / 4.0); put(t166853, Value(t166854), Value(t166852)); t166852; }); });
} }
} }
(void)(H5_72253 = ({ const Value t166855 = H5_72253; ({ const Value t166856[] = {Value(function(w11913, "", 2, {G14_72246, F6_72241}, 2))}; invoke(t166855, NM(41), SITE(109200), t166856, uint32_t(1)); }); }));
(void)(l_72240 = ({ Obj* t166857 = object(9); copyInto(t166857, F6_72241); t166857->put(NM(140), get(g_72239, NM(140), SITE(109201))); t166857->put(NM(81), get(g_72239, NM(81), SITE(109202))); t166857->put(NM(74), z_72243); t166857->put(NM(72), get(g_72239, NM(72), SITE(109203))); t166857->put(NM(367), Value(lat2_72244)); t166857->put(NM(86), Value(n3_72245)); t166857->put(NM(176), H5_72253); t166857->put(NM(398), G14_72246); Value{t166857}; }));
if (less(get(get(self, NM(191), SITE(109204)), NM(148), SITE(109205)), Value(40.0), 1)) {
(void)({ const Value t166858 = get(self, NM(191), SITE(109206)); invoke(t166858, NM(149), SITE(109207), nullptr, uint32_t(0)); });
}
(void)({ const Value t166859 = get(self, NM(191), SITE(109208)); ({ const Value t166860[] = {get(g_72239, NM(81), SITE(109209)), l_72240}; invoke(t166859, NM(150), SITE(109210), t166860, uint32_t(2)); }); });
return l_72240;
}
// nose 95778
Value f11951(double g_72500, double N8_72501, double y02_72502, double y12_72503, double w2_72504, Value c3_72505, double h4_72446, Value L2_72440, double near11_72448, double back4_72449, Value m3_72445, Value U2_72443, Value V3_72444) { 
double a2_72506 = (g_72500 * (h4_72446 - N8_72501)); double z_72507 = (g_72500 * h4_72446); double q2_72508 = (g_72500 * (h4_72446 - (N8_72501 * 0.42))); double y2_72509 = (y12_72503 - ((y12_72503 - y02_72502) * 0.34));
for (Walk t167175(listed({listed({Value(a2_72506), Value(q2_72508), Value(y12_72503), Value(y2_72509)}), listed({Value(q2_72508), Value(z_72507), Value(y2_72509), Value((y02_72502 + 0.5))})})); t167175.next();) { const Value t167176 = listOf(t167175.now()); Value u0_72510 = element(t167176, 0.0); Value u1_72511 = element(t167176, 1.0); Value a1_72512 = element(t167176, 2.0); Value b1_72513 = element(t167176, 3.0);
{
double lo_72514 = 1.0;
(void)({ const Value t167177 = L2_72440; ({ const Value t167178[] = {f11943(u0_72510, Value(lo_72514), (near11_72448 * w2_72504), m3_72445, U2_72443, V3_72444), f11943(u1_72511, Value(lo_72514), (near11_72448 * w2_72504), m3_72445, U2_72443, V3_72444), f11943(u1_72511, b1_72513, ((near11_72448 * w2_72504) * 0.96), m3_72445, U2_72443, V3_72444), f11943(u0_72510, a1_72512, (near11_72448 * w2_72504), m3_72445, U2_72443, V3_72444), c3_72505, Value(3.0)}; invoke(t167177, NM(1588), SITE(109419), t167178, uint32_t(6)); }); });
(void)({ const Value t167179 = L2_72440; ({ const Value t167180[] = {f11943(u0_72510, a1_72512, (-w2_72504), m3_72445, U2_72443, V3_72444), f11943(u0_72510, a1_72512, w2_72504, m3_72445, U2_72443, V3_72444), f11943(u1_72511, b1_72513, (w2_72504 * 0.96), m3_72445, U2_72443, V3_72444), f11943(u1_72511, b1_72513, ((-w2_72504) * 0.96), m3_72445, U2_72443, V3_72444), f11944(c3_72505, 1.04), Value(3.0)}; invoke(t167179, NM(1588), SITE(109420), t167180, uint32_t(6)); }); });
}
}
if ((back4_72449 == g_72500)) {
(void)({ const Value t167181 = L2_72440; ({ const Value t167182[] = {f11943(Value(z_72507), Value(1.0), (-w2_72504), m3_72445, U2_72443, V3_72444), f11943(Value(z_72507), Value(1.0), w2_72504, m3_72445, U2_72443, V3_72444), f11943(Value(z_72507), Value((y02_72502 + 0.5)), (w2_72504 * 0.96), m3_72445, U2_72443, V3_72444), f11943(Value(z_72507), Value((y02_72502 + 0.5)), ((-w2_72504) * 0.96), m3_72445, U2_72443, V3_72444), f11944(c3_72505, 0.82), Value(3.0)}; invoke(t167181, NM(1588), SITE(109421), t167182, uint32_t(6)); }); });
}
return undefined;
}
// function 96756
Value w12057(const Call& c) { (void)c;   const Value P14_73035 = c.fn->held_()[0]; Box* j_73038 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_73040 = c[0]; 
return element(({ Value t168065 = ({ const Value t168064[] = {f3_73040}; call(P14_73035, undefined, t168064, uint32_t(1)); }); element(t168065, j_73038->v); }), 0.0);
}
// function 96867
Value w12100(const Call& c) { (void)c;   const Value pt_73091 = c.fn->held_()[0]; const Value q2_73218 = c.fn->held_()[1]; const Value o_73207 = c.fn->held_()[2]; const double R3_73208 = num(c.fn->held_()[3]);  Value e_73219 = c[0]; Value u_73220 = c[1]; 
return ({ const Value t168340[] = {q2_73218, add(({ const Value t168341[] = {q2_73218}; call(o_73207, undefined, t168341, uint32_t(1)); }), e_73219), add(Value(R3_73208), u_73220)}; call(pt_73091, undefined, t168340, uint32_t(3)); });
}
// function 97012
Value w12133(const Call& c) { (void)c;   const double l_73413 = num(c.fn->held_()[0]);  Value v_73414 = c[0]; 
return Value((num(v_73414) / l_73413));
}
// function 97064
Value w12147(const Call& c) { (void)c;   const Value clip2_73489 = c.fn->held_()[0]; const Value side7_73493 = c.fn->held_()[1]; const Value z0_73500 = c.fn->held_()[2]; const Value k_73482 = c.fn->held_()[3];  Value f3_73501 = c[0]; 
Value z2_73502 = (truthy(clip2_73489) ? ({ const Value t168670[] = {side7_73493, get(f3_73501, NM(81), SITE(110343)), z0_73500}; call(clip2_73489, undefined, t168670, uint32_t(3)); }) : z0_73500); Value shut3_73503 = ({ const Value t168673 = clip2_73489; !truthy(t168673) ? t168673 : ({ const Value t168671 = get(get(k_73482, NM(1122), SITE(110344)), NM(2829), SITE(110345)); ({ const Value t168672[] = {Value(function(w12148, "", 1, {f3_73501}, 2))}; invoke(t168671, NM(8), SITE(110346), t168672, uint32_t(1)); }); }); });
return Value((less(side7_73493, Value(0.0), 0) ? ({ double t168674 = (30.0 - num(z2_73502)); Jmin(t168674, (truthy(shut3_73503) ? (-8.6) : (-num(get(f3_73501, NM(1628), SITE(110347)))))); }) : ({ double t168675 = (num(add(get(f3_73501, NM(1630), SITE(110348)), z2_73502)) - 35.6); Jmax(t168675, num((truthy(shut3_73503) ? add(get(f3_73501, NM(1630), SITE(110349)), Value(1.6)) : get(f3_73501, NM(1655), SITE(110350))))); })));
}
// put 100019
Value w12385(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_74497 = c[0]; Value col_74498 = c[1]; Value k_74499 = c[2]; Value t170324 = c[3]; if (t170324.undef()) t170324 = Value(0.0); Value w0_74500 = t170324; Value t170325 = c[4]; if (t170325.undef()) t170325 = Value(0.0); Value w1_74501 = t170325; 
if (({ double t170326 = (num(add(get(self, NM(86), SITE(111614)), Value(1.0))) * 24.0); less(Value(t170326), get(get(self, NM(169), SITE(111615)), NM(2894), SITE(111616)), 1); })) {
{
Value b_74504 = ({ const Value t170327[] = {Value((num(get(get(self, NM(169), SITE(111617)), NM(2894), SITE(111618))) * 2.0))}; construct(global(NM(1669), SITE(111619)), t170327, uint32_t(1)); });
(void)({ const Value t170329 = ({ const Value t170328[] = {b_74504}; construct(global(NM(1144), SITE(111620)), t170328, uint32_t(1)); }); ({ const Value t170330[] = {get(self, NM(818), SITE(111621))}; invoke(t170329, NM(150), SITE(111622), t170330, uint32_t(1)); }); });
(void)({ const Value t170331 = b_74504; set(self, NM(169), t170331, SITE(111623)); t170331; });
(void)({ const Value t170333 = ({ const Value t170332[] = {b_74504}; construct(global(NM(485), SITE(111624)), t170332, uint32_t(1)); }); set(self, NM(154), t170333, SITE(111625)); t170333; });
(void)({ const Value t170335 = ({ const Value t170334[] = {b_74504}; construct(global(NM(1144), SITE(111626)), t170334, uint32_t(1)); }); set(self, NM(818), t170335, SITE(111627)); t170335; });
}
}
double i_74502 = (num(get(self, NM(86), SITE(111628))) * 6.0); double j_74503 = ((num(get(self, NM(86), SITE(111629))) * 24.0) + 12.0);
(void)({ Value t170337 = get(self, NM(154), SITE(111630)); ({ const Value t170336 = element(p_74497, 0.0); put(t170337, Value(i_74502), t170336); t170336; }); });
(void)({ Value t170339 = get(self, NM(154), SITE(111631)); ({ const Value t170338 = element(p_74497, 1.0); put(t170339, Value((i_74502 + 1.0)), t170338); t170338; }); });
(void)({ Value t170341 = get(self, NM(154), SITE(111632)); ({ const Value t170340 = element(p_74497, 2.0); put(t170341, Value((i_74502 + 2.0)), t170340); t170340; }); });
(void)({ Value t170344 = get(self, NM(818), SITE(111633)); ({ const Value t170343 = ({ const Value t170342[] = {element(col_74498, 0.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t170342, uint32_t(3)); }); put(t170344, Value(j_74503), t170343); t170343; }); });
(void)({ Value t170347 = get(self, NM(818), SITE(111634)); ({ const Value t170346 = ({ const Value t170345[] = {element(col_74498, 1.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t170345, uint32_t(3)); }); put(t170347, Value((j_74503 + 1.0)), t170346); t170346; }); });
(void)({ Value t170350 = get(self, NM(818), SITE(111635)); ({ const Value t170349 = ({ const Value t170348[] = {element(col_74498, 2.0), Value(0.0), Value(255.0)}; call(G.clamp_25, undefined, t170348, uint32_t(3)); }); put(t170350, Value((j_74503 + 2.0)), t170349); t170349; }); });
(void)({ const Value t170351 = k_74499; put(get(self, NM(818), SITE(111636)), Value((j_74503 + 3.0)), t170351); t170351; });
(void)({ const Value t170352 = w0_74500; put(get(self, NM(154), SITE(111637)), Value((i_74502 + 4.0)), t170352); t170352; });
(void)({ const Value t170353 = w1_74501; put(get(self, NM(154), SITE(111638)), Value((i_74502 + 5.0)), t170353); t170353; });
({ const Value t170354 = self; const Value t170356 = get(t170354, NM(86), SITE(111639)); const double t170357 = (num(t170356) + 1.0); set(t170354, NM(86), Value(t170357), SITE(111640)); t170357; });
return undefined;
}
// constructor 100053
Value w12388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_74516 = c[0]; Value world_74517 = c[1]; Value track3_74518 = c[2]; Value stamps_74519 = c[3]; Value s2_74520 = c[4]; 
(void)({ const Value t170377 = gl_74516; set(self, NM(278), t170377, SITE(111650)); t170377; });
(void)({ const Value t170378 = world_74517; set(self, NM(32), t170378, SITE(111651)); t170378; });
(void)({ const Value t170379 = track3_74518; set(self, NM(93), t170379, SITE(111652)); t170379; });
(void)({ const Value t170380 = stamps_74519; set(self, NM(92), t170380, SITE(111653)); t170380; });
(void)({ const Value t170381 = stamps_74519; ({ const Value t170382[] = {s2_74520, Value(function(w12389, "", 1, {stamps_74519}, 2))}; invoke(t170381, NM(2875), SITE(111654), t170382, uint32_t(2)); }); });
(void)({ const Value t170384 = ({ const Value t170383 = get(stamps_74519, NM(62), SITE(111655)); set(self, NM(2884), t170383, SITE(111656)); t170383; }); set(self, NM(62), t170384, SITE(111657)); t170384; });
(void)({ const Value t170385 = get(get(self, NM(62), SITE(111658)), NM(77), SITE(111659)); set(self, NM(77), t170385, SITE(111660)); t170385; });
(void)({ const Value t170386 = get(world_74517, NM(320), SITE(111661)); set(self, NM(301), t170386, SITE(111662)); t170386; });
(void)({ const double t170387 = 9000000000.0; set(self, NM(565), Value(t170387), SITE(111663)); t170387; });
(void)({ const Value t170388 = construct(global(NM(369), SITE(111664)), nullptr, uint32_t(0)); set(self, NM(173), t170388, SITE(111665)); t170388; });
(void)({ const Value t170389 = construct(global(NM(369), SITE(111666)), nullptr, uint32_t(0)); set(self, NM(263), t170389, SITE(111667)); t170389; });
(void)({ const Value t170390 = construct(global(NM(369), SITE(111668)), nullptr, uint32_t(0)); set(self, NM(583), t170390, SITE(111669)); t170390; });
(void)({ const Value t170391 = Value(array()); set(self, NM(1680), t170391, SITE(111670)); t170391; });
(void)({ const double t170392 = 0.0; set(self, NM(300), Value(t170392), SITE(111671)); t170392; });
(void)({ const double t170393 = 0.0; set(self, NM(20), Value(t170393), SITE(111672)); t170393; });
(void)({ const Value t170394 = construct(global(NM(369), SITE(111673)), nullptr, uint32_t(0)); set(self, NM(429), t170394, SITE(111674)); t170394; });
(void)({ const Value t170397 = (truthy(({ const Value t170396 = get(world_74517, NM(63), SITE(111675)); truthy(t170396) ? t170396 : Value(equal(get(get(world_74517, NM(62), SITE(111676)), NM(1), SITE(111677)), TX(40))); })) ? null : ({ const Value t170395[] = {self}; construct(G.Rails_2903, t170395, uint32_t(1)); })); set(self, NM(1037), t170397, SITE(111678)); t170397; });
(void)({ const Value t170401 = ({ const Value t170399 = stamps_74519; Value t170398 = get(t170399, NM(802), SITE(111679)); if (!truthy(t170398)) { t170398 = ({ const Value t170400[] = {gl_74516, stamps_74519}; construct(G.Close2_2954, t170400, uint32_t(2)); }); set(t170399, NM(802), t170398, SITE(111680)); } t170398; }); set(self, NM(802), t170401, SITE(111681)); t170401; });
(void)({ const Value t170405 = ((equal(get(get(world_74517, NM(62), SITE(111684)), NM(1), SITE(111685)), TX(40)) && !truthy(get(world_74517, NM(63), SITE(111686)))) ? ({ const Value t170403 = stamps_74519; Value t170402 = get(t170403, NM(291), SITE(111682)); if (!truthy(t170402)) { t170402 = ({ const Value t170404[] = {gl_74516, world_74517, stamps_74519}; construct(G.Moon_2975, t170404, uint32_t(3)); }); set(t170403, NM(291), t170402, SITE(111683)); } t170402; }) : null); set(self, NM(291), t170405, SITE(111687)); t170405; });
if (truthy(get(world_74517, NM(63), SITE(111688)))) {
(void)({ const Value t170409 = ({ const Value t170407 = stamps_74519; Value t170406 = get(t170407, NM(2935), SITE(111689)); if (!truthy(t170406)) { t170406 = ({ const Value t170408 = Value(function(w12390, "", 0, {gl_74516}, 2)); call(t170408, undefined, nullptr, uint32_t(0)); }); set(t170407, NM(2935), t170406, SITE(111690)); } t170406; }); set(self, NM(2935), t170409, SITE(111691)); t170409; });
}
return self;
}
// function 100869
Value w12540(const Call& c) { (void)c;   const Value face4_75303 = c.fn->held_()[0]; const Value st4_75247 = c.fn->held_()[1];  Value K_75307 = c[0]; 
(void)({ const Value t172140 = ({ const Value t172139 = ({ const Value t172138 = ({ Value t172136; t172136 = ({ const Value t172137 = face4_75303; if (t172137.none()) goto L172135; get(t172137, NM(271), SITE(113399)); }); L172135: t172136; }); truthy(t172138) ? t172138 : get(get(get(st4_75247, NM(32), SITE(113400)), NM(62), SITE(113401)), NM(1332), SITE(113402)); }); truthy(t172139) ? t172139 : get(K_75307, NM(1332), SITE(113403)); }); ({ const Value t172141[] = {K_75307}; call(t172140, undefined, t172141, uint32_t(1)); }); });
return undefined;
}
// at11 101105
Value w12572(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double X_75567 = num(c.fn->held_()[0]); const Value i_75550 = c.fn->held_()[1]; const double ca_75557 = num(c.fn->held_()[2]); const Value out7_75551 = c.fn->held_()[3]; const Value o_75569 = c.fn->held_()[4]; const double sa_75558 = num(c.fn->held_()[5]);  Value x_75576 = c[0]; 
Value q2_75577 = ({ const Value t172493 = self; ({ const Value t172494[] = {Value((X_75567 - ((num(get(i_75550, NM(77), SITE(113764))) * num(x_75576)) * ca_75557))), out7_75551}; invoke(t172493, NM(199), SITE(113765), t172494, uint32_t(2)); }); }); Value l_75578 = ({ const Value t172495[] = {q2_75577, add(o_75569, Value((num(x_75576) * sa_75558)))}; call(G.bow2_2864, undefined, t172495, uint32_t(2)); });
return listed({({ Value t172496 = get(q2_75577, NM(0), SITE(113766)); add(t172496, Value((num(get(q2_75577, NM(99), SITE(113767))) * num(l_75578)))); }), Value(({ Value t172497 = get(q2_75577, NM(176), SITE(113768)); (num(t172497) - num(get(out7_75551, NM(33), SITE(113769)))); })), ({ Value t172498 = get(q2_75577, NM(74), SITE(113770)); add(t172498, Value((num(get(q2_75577, NM(86), SITE(113771))) * num(l_75578)))); })});
}
// mix7 101629
Value w12624(const Call& c) { (void)c;     Value a2_75853 = c[0]; Value b_75854 = c[1]; Value t_75855 = c[2]; 
return add(a2_75853, Value(((num(b_75854) - num(a2_75853)) * num(t_75855))));
}
// nose 103821
Value w12755(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76272 = c[0]; 
(void)({ const Value t174500 = P14_76272; ({ const Value t174501[] = {({ const Value t174502[] = {Value(240.0), Value(82.0), Value(276.0), Value(72.0), Value(14.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t174502, uint32_t(7)); }), Value(240.0), Value(280.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.3), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t174500, NM(192), SITE(114993), t174501, uint32_t(4)); }); });
(void)({ const Value t174503 = P14_76272; ({ const Value t174504[] = {({ const Value t174505[] = {Value(102.0), Value(66.0), Value(150.0), Value(86.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan_3164, undefined, t174505, uint32_t(7)); }), Value(102.0), Value(150.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.5), TX(1339), Value(0.45)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t174503, NM(192), SITE(114994), t174504, uint32_t(4)); }); });
(void)({ const Value t174506[] = {P14_76272, TX(8097), TX(8098)}; call(G.line5_3185, undefined, t174506, uint32_t(3)); });
(void)({ Value t174507 = listed({Value(154.0), Value(91.0), Value(236.0), Value(82.0), Value(9.0), Value((-1.4)), Value(2.0)}); f4056(P14_76272, t174507, TX(35), made(SHAPE(1865), {Value(196.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t174508[] = {P14_76272, Value(94.0)}; call(G.vanface_3215, undefined, t174508, uint32_t(2)); });
Value d_76273 = ({ const Value t174509[] = {Value(76.0), Value(50.0), Value(100.0), Value(56.0), Value(5.0), Value(0.0), Value(0.8)}; call(G.pan_3164, undefined, t174509, uint32_t(7)); });
(void)({ const Value t174510[] = {P14_76272, d_76273, Value(76.0), Value(100.0)}; call(G.hole2_3187, undefined, t174510, uint32_t(4)); });
(void)({ const Value t174511[] = {P14_76272, Value(78.0), Value(99.0), Value(3.0), Value(49.0), Value(54.0), TX(2318), Value(0.8), Value(1.6)}; call(G.slats_3186, undefined, t174511, uint32_t(9)); });
(void)({ const Value t174512[] = {P14_76272, Value(36.0), Value(72.0), TX(2304), Value(101.0), Value(90.0), Value(1.0)}; call(G.bump2_5903, undefined, t174512, uint32_t(7)); });
(void)({ const Value t174513[] = {P14_76272, ({ const Value t174514[] = {Value(42.0), Value(46.0), Value(51.0), Value(50.0), Value(3.0)}; call(G.pan_3164, undefined, t174514, uint32_t(5)); }), Value(42.0), Value(51.0)}; call(G.hole2_3187, undefined, t174513, uint32_t(4)); });
(void)({ const Value t174515 = P14_76272; ({ const Value t174516[] = {({ const Value t174517[] = {Value(76.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3163, undefined, t174517, uint32_t(4)); }), TX(1408)}; invoke(t174515, NM(169), SITE(114995), t174516, uint32_t(2)); }); });
(void)({ const Value t174518[] = {P14_76272, Value(61.0), TX(1685)}; call(G.plate3_5904, undefined, t174518, uint32_t(3)); });
return undefined;
}
// first 105593
Value w12888(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76566 = c[0]; Value back4_76567 = c[1]; 
if (truthy(back4_76567)) {
{
(void)({ const Value t176356 = P14_76566; ({ const Value t176357[] = {({ const Value t176358[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3162, undefined, t176358, uint32_t(5)); }), TX(2349)}; invoke(t176356, NM(154), SITE(115517), t176357, uint32_t(2)); }); });
(void)({ const Value t176359 = P14_76566; ({ const Value t176360[] = {({ const Value t176361[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3162, undefined, t176361, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(1408), Value(0.6)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t176359, NM(192), SITE(115518), t176360, uint32_t(4)); }); });
}
}
(void)({ const Value t176362[] = {P14_76566, Value(92.0), Value(118.0)}; call(G.deck2_3246, undefined, t176362, uint32_t(3)); });
(void)({ const Value t176363 = P14_76566; ({ const Value t176364[] = {({ const Value t176365[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx_3162, undefined, t176365, uint32_t(5)); }), TX(2349)}; invoke(t176363, NM(169), SITE(115519), t176364, uint32_t(2)); }); });
return undefined;
}
// first 107006
Value w12985(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76853 = c[0]; Value back4_76854 = c[1]; 
(void)({ const Value t178140 = P14_76853; ({ const Value t178141[] = {({ const Value t178142[] = {Value((-54.0)), Value(100.0), Value(54.0), Value(140.0), Value(12.0)}; call(G.bx_3162, undefined, t178142, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t178140, NM(154), SITE(116116), t178141, uint32_t(2)); }); });
for (Walk t178143(listed({Value(0.0)})); t178143.next();) { Value x_76856 = t178143.now();
(void)({ const Value t178144[] = {P14_76853, Value(26.0), Value(128.0), Value(1.3), Value(0.9)}; call(G.seat_3173, undefined, t178144, uint32_t(5)); });
}
if (!truthy(get(get(P14_76853, NM(80), SITE(116117)), NM(514), SITE(116118)))) {
{
if (truthy(back4_76854)) { (void)f4049(P14_76853, Value((-24.0)), Value(144.0), 0.92, listed({Value(92.0), Value(124.0), Value(122.0)}), undefined, undefined, undefined);
 } else { (void)({ Value t178145 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t178146 = ({ 0.0; undefined; }); f4049(P14_76853, Value(24.0), Value(144.0), 0.92, t178145, t178146, ({ 0.0; undefined; }), Value(true)); });
 }
}
}
Value d_76855 = TX(8317);
(void)({ const Value t178147 = P14_76853; ({ const Value t178148[] = {d_76855, Value(106.0), Value(176.0), listed({listed({Value(0.0), listed({Value(120.0), Value(150.0), Value(160.0)}), Value(0.16)}), listed({Value(0.6), listed({Value(140.0), Value(170.0), Value(182.0)}), Value(0.24)}), listed({Value(1.0), listed({Value(206.0), Value(224.0), Value(232.0)}), Value(0.5)})})}; invoke(t178147, NM(192), SITE(116119), t178148, uint32_t(4)); }); });
(void)({ const Value t178149 = P14_76853; ({ const Value t178150[] = {d_76855, Value(1.8), TX(2336), Value(0.9)}; invoke(t178149, NM(156), SITE(116120), t178150, uint32_t(4)); }); });
(void)({ const Value t178151 = P14_76853; ({ const Value t178152[] = {TX(8318), TX(1551), Value(0.3)}; invoke(t178151, NM(154), SITE(116121), t178152, uint32_t(3)); }); });
return undefined;
}
// nose 107026
Value w12987(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76858 = c[0]; 
(void)({ const Value t178164 = P14_76858; ({ const Value t178165[] = {({ const Value t178166[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(100.6), Value(1.0)}; call(G.bx_3162, undefined, t178166, uint32_t(5)); }), TX(2349), Value(0.8)}; invoke(t178164, NM(154), SITE(116125), t178165, uint32_t(3)); }); });
(void)f4035(P14_76858, TX(166), Value(54.0), 74.0, 11.0, TX(2336), undefined);
(void)f4035(P14_76858, TX(1711), Value(54.0), 54.0, 4.6, TX(2304), undefined);
(void)({ const Value t178167 = P14_76858; ({ const Value t178168[] = {({ const Value t178169[] = {Value(46.0), Value(32.0), Value(90.0), Value(36.0), Value(8.0)}; call(G.pan_3164, undefined, t178169, uint32_t(5)); }), Value(0.7), TX(2299), Value(0.7)}; invoke(t178167, NM(156), SITE(116126), t178168, uint32_t(4)); }); });
(void)({ const Value t178170 = P14_76858; ({ const Value t178171[] = {({ const Value t178172[] = {Value((-20.0)), Value(66.0), Value(20.0), Value(70.0), Value(2.0)}; call(G.bx_3162, undefined, t178172, uint32_t(5)); }), TX(2304)}; invoke(t178170, NM(154), SITE(116127), t178171, uint32_t(2)); }); });
(void)({ const Value t178173[] = {P14_76858, Value(29.0), Value(42.0), TX(2318), Value(73.0), Value(66.0)}; call(G.bump2_5903, undefined, t178173, uint32_t(6)); });
return undefined;
}
// moontail 107200
Value w13003(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76882 = c[0]; Value w_76883 = c[1]; Value y_76884 = c[2]; 
Value d_76885 = ({ const Value t178299[] = {Value((-num(w_76883))), y_76884, w_76883, add(y_76884, Value(18.0)), Value(3.0)}; call(G.bx_3162, undefined, t178299, uint32_t(5)); });
(void)({ const Value t178300 = P14_76882; ({ const Value t178301[] = {d_76885, listed({Value(38.0), Value(42.0), Value(45.0)})}; invoke(t178300, NM(154), SITE(116159), t178301, uint32_t(2)); }); });
(void)({ const Value t178302 = P14_76882; ({ const Value t178303[] = {d_76885, y_76884, add(y_76884, Value(18.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t178302, NM(192), SITE(116160), t178303, uint32_t(4)); }); });
(void)({ const Value t178304[] = {P14_76882, TX(23), ({ const Value t178305[] = {Value((num(w_76883) - 42.0)), add(y_76884, Value(5.0)), Value((num(w_76883) - 6.0)), add(y_76884, Value(13.0)), Value(3.0)}; call(G.bx_3162, undefined, t178305, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178304, uint32_t(3)); });
(void)({ const Value t178306[] = {P14_76882, TX(1711), ({ const Value t178307[] = {Value((num(w_76883) - 54.0)), add(y_76884, Value(5.0)), Value((num(w_76883) - 47.0)), add(y_76884, Value(13.0)), Value(2.0)}; call(G.bx_3162, undefined, t178307, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178306, uint32_t(3)); });
(void)({ const Value t178308 = P14_76882; ({ const Value t178309[] = {TX(2329), ({ const Value t178310[] = {Value((num(w_76883) - 72.0)), add(y_76884, Value(6.0)), Value((num(w_76883) - 60.0)), add(y_76884, Value(12.0)), Value(2.0)}; call(G.bx_3162, undefined, t178310, uint32_t(5)); })}; invoke(t178308, NM(217), SITE(116161), t178309, uint32_t(2)); }); });
return undefined;
}
// nose 107577
Value w13040(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76964 = c[0]; 
(void)({ const Value t178730[] = {P14_76964, Value((-124.0)), Value(84.0), Value(124.0), Value(124.0)}; call(G.dust_3284, undefined, t178730, uint32_t(5)); });
(void)({ const Value t178731[] = {P14_76964, Value(126.0), listed({Value(176.0), Value(106.0), Value(292.0), Value(92.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(112.0), Value(84.0)}; call(G.moonface_3281, undefined, t178731, uint32_t(5)); });
return undefined;
}
// front 108576
Value w13093(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77194 = c[0]; 
Value B8_77195 = ({ const Value t180599[] = {G.S46_3306, TX(8766)}; call(G.hull4_3293, undefined, t180599, uint32_t(2)); });
(void)({ const Value t180600 = P14_77194; ({ const Value t180601[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t180600, NM(513), SITE(116915), t180601, uint32_t(3)); }); });
(void)({ const Value t180602 = P14_77194; ({ const Value t180603[] = {({ const Value t180604[] = {TX(8767)}; call(G.m_3292, undefined, t180604, uint32_t(1)); }), TX(1408)}; invoke(t180602, NM(154), SITE(116916), t180603, uint32_t(2)); }); });
(void)({ const Value t180605 = P14_77194; ({ const Value t180606[] = {B8_77195}; invoke(t180605, NM(154), SITE(116917), t180606, uint32_t(1)); }); });
(void)({ const Value t180607[] = {P14_77194, B8_77195, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round10_3296, undefined, t180607, uint32_t(6)); });
(void)({ const Value t180608[] = {P14_77194, B8_77195, Value(115.0), Value(126.0), TX(1339), Value(0.16)}; call(G.band3_3297, undefined, t180608, uint32_t(6)); });
(void)({ const Value t180609 = P14_77194; ({ const Value t180610[] = {({ const Value t180611[] = {TX(8768)}; call(G.m_3292, undefined, t180611, uint32_t(1)); }), TX(1408)}; invoke(t180609, NM(154), SITE(116918), t180610, uint32_t(2)); }); });
(void)({ const Value t180612 = P14_77194; ({ const Value t180613[] = {({ const Value t180614[] = {TX(8769)}; call(G.m_3292, undefined, t180614, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t180612, NM(192), SITE(116919), t180613, uint32_t(4)); }); });
(void)({ const Value t180615 = P14_77194; ({ const Value t180616[] = {({ const Value t180617[] = {TX(8770)}; call(G.m_3292, undefined, t180617, uint32_t(1)); }), TX(1408), Value(0.6)}; invoke(t180615, NM(154), SITE(116920), t180616, uint32_t(3)); }); });
(void)({ const Value t180618 = P14_77194; ({ const Value t180619[] = {({ const Value t180620[] = {TX(8771)}; call(G.s_3291, undefined, t180620, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t180618, NM(1709), SITE(116921), t180619, uint32_t(4)); }); });
(void)({ const Value t180621 = P14_77194; ({ const Value t180622[] = {({ const Value t180623[] = {TX(8772)}; call(G.s_3291, undefined, t180623, uint32_t(1)); }), Value(0.8), TX(1408), Value(0.9)}; invoke(t180621, NM(156), SITE(116922), t180622, uint32_t(4)); }); });
(void)({ const Value t180624 = P14_77194; ({ const Value t180625[] = {({ const Value t180626[] = {TX(8773)}; call(G.s_3291, undefined, t180626, uint32_t(1)); }), Value(0.8), TX(1408), Value(0.9)}; invoke(t180624, NM(156), SITE(116923), t180625, uint32_t(4)); }); });
Value K_77196 = ({ const Value t180627[] = {TX(8774)}; call(G.m_3292, undefined, t180627, uint32_t(1)); });
(void)({ const Value t180628 = P14_77194; ({ const Value t180629[] = {K_77196, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(1400), Value(0.08)}), listed({Value(0.35), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.46)})})}; invoke(t180628, NM(192), SITE(116924), t180629, uint32_t(4)); }); });
(void)({ const Value t180630 = P14_77194; ({ const Value t180631[] = {({ const Value t180632[] = {TX(8775)}; call(G.s_3291, undefined, t180632, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t180630, NM(156), SITE(116925), t180631, uint32_t(4)); }); });
(void)({ const Value t180633 = P14_77194; ({ const Value t180634[] = {({ const Value t180635[] = {TX(8776)}; call(G.s_3291, undefined, t180635, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t180633, NM(156), SITE(116926), t180634, uint32_t(4)); }); });
(void)({ const Value t180636 = P14_77194; ({ const Value t180637[] = {({ const Value t180638[] = {TX(8777)}; call(G.s_3291, undefined, t180638, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(1400), Value(0.32)}), listed({Value(1.0), TX(1400), Value(0.12)})})}; invoke(t180636, NM(1710), SITE(116927), t180637, uint32_t(4)); }); });
(void)({ const Value t180639 = P14_77194; ({ const Value t180640[] = {({ const Value t180641[] = {TX(8778)}; call(G.s_3291, undefined, t180641, uint32_t(1)); }), Value(0.5), TX(1339), Value(0.45)}; invoke(t180639, NM(1709), SITE(116928), t180640, uint32_t(4)); }); });
(void)({ const Value t180642 = P14_77194; ({ const Value t180643[] = {({ const Value t180644[] = {TX(8779)}; call(G.s_3291, undefined, t180644, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.14)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180642, NM(1710), SITE(116929), t180643, uint32_t(4)); }); });
Value L2_77197 = TX(8780);
(void)({ const Value t180645 = P14_77194; ({ const Value t180646[] = {({ const Value t180647[] = {L2_77197}; call(G.s_3291, undefined, t180647, uint32_t(1)); }), TX(1408)}; invoke(t180645, NM(169), SITE(116930), t180646, uint32_t(2)); }); });
(void)({ const Value t180648 = P14_77194; ({ const Value t180649[] = {({ const Value t180650[] = {TX(8781)}; call(G.s_3291, undefined, t180650, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t180648, NM(169), SITE(116931), t180649, uint32_t(2)); }); });
(void)({ const Value t180651 = P14_77194; ({ const Value t180652[] = {({ const Value t180653[] = {TX(8781)}; call(G.s_3291, undefined, t180653, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t180651, NM(1710), SITE(116932), t180652, uint32_t(4)); }); });
(void)({ const Value t180654 = P14_77194; ({ const Value t180655[] = {({ const Value t180656[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring3_3294, undefined, t180656, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t180654, NM(169), SITE(116933), t180655, uint32_t(2)); }); });
(void)({ const Value t180657 = P14_77194; ({ const Value t180658[] = {({ const Value t180659[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring3_3294, undefined, t180659, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t180657, NM(1709), SITE(116934), t180658, uint32_t(4)); }); });
(void)({ const Value t180660 = P14_77194; ({ const Value t180661[] = {TX(166), ({ const Value t180662[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3294, undefined, t180662, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t180660, NM(217), SITE(116935), t180661, uint32_t(3)); }); });
(void)({ const Value t180663 = P14_77194; ({ const Value t180664[] = {({ const Value t180665[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring3_3294, undefined, t180665, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t180663, NM(1710), SITE(116936), t180664, uint32_t(4)); }); });
for (Walk t180666(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t180666.next();) { const Value t180667 = listOf(t180666.now()); Value x_77202 = element(t180667, 0.0); Value y_77203 = element(t180667, 1.0); Value r_77204 = element(t180667, 2.0);
{
(void)({ const Value t180668 = P14_77194; ({ const Value t180669[] = {({ const Value t180670[] = {glue({Value((num(x_77202) - num(r_77204))), TX(25), Value((num(y_77203) - 2.6)), TX(8402), add(x_77202, r_77204), TX(25), Value((num(y_77203) - 2.0)), TX(8402), Value((num(add(x_77202, r_77204)) - 0.3)), TX(25), add(y_77203, Value(1.6)), TX(183), x_77202, TX(25), Value((num(add(y_77203, r_77204)) - 0.4)), TX(183), Value(((num(x_77202) - num(r_77204)) + 0.4)), TX(25), add(y_77203, Value(0.8)), TX(8707)})}; call(G.s_3291, undefined, t180670, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t180668, NM(169), SITE(116937), t180669, uint32_t(2)); }); });
(void)({ const Value t180671 = P14_77194; ({ const Value t180672[] = {TX(166), ({ const Value t180673[] = {glue({Value(((num(x_77202) - num(r_77204)) + 1.2)), TX(25), Value((num(y_77203) - 1.8)), TX(8402), Value((num(add(x_77202, r_77204)) - 1.2)), TX(25), Value((num(y_77203) - 1.4)), TX(8402), Value((num(add(x_77202, r_77204)) - 1.4)), TX(25), add(y_77203, Value(1.0)), TX(183), x_77202, TX(25), Value((num(add(y_77203, r_77204)) - 1.5)), TX(183), Value(((num(x_77202) - num(r_77204)) + 1.5)), TX(25), add(y_77203, Value(0.4)), TX(8707)})}; call(G.s_3291, undefined, t180673, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t180671, NM(217), SITE(116938), t180672, uint32_t(3)); }); });
(void)({ const Value t180674 = P14_77194; ({ const Value t180675[] = {glue({TX(2295), x_77202, TX(25), Value((num(y_77203) - 2.0)), TX(8782), add(y_77203, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t180674, NM(1709), SITE(116939), t180675, uint32_t(4)); }); });
}
}
(void)({ const Value t180676 = P14_77194; ({ const Value t180677[] = {TX(1711), ({ const Value t180678[] = {TX(8783)}; call(G.s_3291, undefined, t180678, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t180676, NM(217), SITE(116940), t180677, uint32_t(3)); }); });
(void)({ const Value t180679 = P14_77194; ({ const Value t180680[] = {TX(8011), ({ const Value t180681[] = {TX(8784)}; call(G.s_3291, undefined, t180681, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t180679, NM(217), SITE(116941), t180680, uint32_t(3)); }); });
(void)({ const Value t180682 = P14_77194; ({ const Value t180683[] = {({ const Value t180684[] = {L2_77197}; call(G.s_3291, undefined, t180684, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t180682, NM(1709), SITE(116942), t180683, uint32_t(4)); }); });
Value M6_77198 = TX(8785);
(void)({ const Value t180685 = P14_77194; ({ const Value t180686[] = {({ const Value t180687[] = {M6_77198}; call(G.s_3291, undefined, t180687, uint32_t(1)); }), TX(1408)}; invoke(t180685, NM(169), SITE(116943), t180686, uint32_t(2)); }); });
(void)({ const Value t180688 = P14_77194; ({ const Value t180689[] = {({ const Value t180690[] = {M6_77198}; call(G.s_3291, undefined, t180690, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t180688, NM(1710), SITE(116944), t180689, uint32_t(4)); }); });
(void)({ const Value t180691 = P14_77194; ({ const Value t180692[] = {({ const Value t180693[] = {M6_77198}; call(G.s_3291, undefined, t180693, uint32_t(1)); }), Value(0.5), TX(1339), Value(0.4)}; invoke(t180691, NM(1709), SITE(116945), t180692, uint32_t(4)); }); });
(void)({ const Value t180694 = P14_77194; ({ const Value t180695[] = {({ const Value t180696[] = {TX(8786)}; call(G.s_3291, undefined, t180696, uint32_t(1)); }), Value(1.1), TX(1400), Value(0.8)}; invoke(t180694, NM(1709), SITE(116946), t180695, uint32_t(4)); }); });
{ double y_77205 = 26.0;
for (; (y_77205 < 46.0); (void)(y_77205 = (y_77205 + 2.0))) {
(void)({ const Value t180698 = P14_77194; ({ const Value t180699[] = {glue({TX(2295), ({ const Value t180700[] = {Value((46.0 + ((y_77205 - 26.0) * 0.36)))}; call(G.n2_3289, undefined, t180700, uint32_t(1)); }), TX(25), Value(y_77205), TX(2296), ({ const Value t180701[] = {Value((80.0 + Jmin(7.0, ((y_77205 - 26.0) * 0.5))))}; call(G.n2_3289, undefined, t180701, uint32_t(1)); }), TX(25), ({ const Value t180702[] = {Value((y_77205 + 2.2))}; call(G.n2_3289, undefined, t180702, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t180698, NM(1709), SITE(116947), t180699, uint32_t(4)); }); });
} }
{ double x_77206 = 48.0;
for (; (x_77206 < 84.0); (void)(x_77206 = (x_77206 + 2.6))) {
(void)({ const Value t180704 = P14_77194; ({ const Value t180705[] = {glue({TX(2295), Value(x_77206), TX(25), ({ const Value t180706[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_77206)) * 0.9)))}; call(G.n2_3289, undefined, t180706, uint32_t(1)); }), TX(2296), ({ const Value t180707[] = {Value((x_77206 + 1.0))}; call(G.n2_3289, undefined, t180707, uint32_t(1)); }), TX(25), ({ const Value t180708[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_77206)) * 2.0)))}; call(G.n2_3289, undefined, t180708, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t180704, NM(1709), SITE(116948), t180705, uint32_t(4)); }); });
} }
for (Walk t180709(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t180709.next();) { const Value t180710 = listOf(t180709.now()); Value a2_77207 = element(t180710, 0.0); Value b_77208 = element(t180710, 1.0); Value c2_77209 = element(t180710, 2.0); Value d_77210 = element(t180710, 3.0);
{
(void)({ const Value t180711 = P14_77194; ({ const Value t180712[] = {({ const Value t180713[] = {glue({a2_77207, TX(25), b_77208, TX(8402), Value((num(add(a2_77207, c2_77209)) / 2.0)), TX(25), Value((({ double t180714 = (num(b_77208) * 0.25); (t180714 + (num(d_77210) * 0.75)); }) - 0.2)), TX(183), c2_77209, TX(25), d_77210, TX(8402), Value((num(c2_77209) - 0.3)), TX(25), Value((num(d_77210) - 2.4)), TX(8402), Value((num(add(a2_77207, c2_77209)) / 2.0)), TX(25), Value((({ double t180715 = (num(b_77208) * 0.25); (t180715 + (num(d_77210) * 0.75)); }) - 2.6)), TX(183), Value((num(a2_77207) - 0.9)), TX(25), Value((num(b_77208) - 2.2)), TX(8403)})}; call(G.s_3291, undefined, t180713, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t180711, NM(169), SITE(116949), t180712, uint32_t(2)); }); });
(void)({ const Value t180716 = P14_77194; ({ const Value t180717[] = {({ const Value t180718[] = {glue({a2_77207, TX(25), b_77208, TX(8402), Value((num(add(a2_77207, c2_77209)) / 2.0)), TX(25), Value((({ double t180719 = (num(b_77208) * 0.25); (t180719 + (num(d_77210) * 0.75)); }) - 0.2)), TX(183), c2_77209, TX(25), d_77210, TX(1380)})}; call(G.s_3291, undefined, t180718, uint32_t(1)); }), Value(0.55), TX(1407), Value(0.85)}; invoke(t180716, NM(1709), SITE(116950), t180717, uint32_t(4)); }); });
}
}
Value F6_77199 = ({ const Value t180720[] = {TX(8787)}; call(G.m_3292, undefined, t180720, uint32_t(1)); }); Value I2_77200 = ({ const Value t180721[] = {TX(8788)}; call(G.m_3292, undefined, t180721, uint32_t(1)); });
(void)({ const Value t180722 = P14_77194; ({ const Value t180723[] = {F6_77199, TX(1407)}; invoke(t180722, NM(154), SITE(116951), t180723, uint32_t(2)); }); });
(void)({ const Value t180724 = P14_77194; ({ const Value t180725[] = {F6_77199, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(1551), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t180724, NM(192), SITE(116952), t180725, uint32_t(4)); }); });
(void)({ const Value t180726 = P14_77194; ({ const Value t180727[] = {F6_77199, Value(0.4), TX(2299), Value(0.8)}; invoke(t180726, NM(156), SITE(116953), t180727, uint32_t(4)); }); });
(void)({ const Value t180728 = P14_77194; ({ const Value t180729[] = {I2_77200, TX(1408)}; invoke(t180728, NM(154), SITE(116954), t180729, uint32_t(2)); }); });
(void)({ const Value t180730 = P14_77194; ({ const Value t180731[] = {I2_77200, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(1408)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t180730, NM(192), SITE(116955), t180731, uint32_t(4)); }); });
for (Walk t180732(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t180732.next();) { Value y_77211 = t180732.now();
(void)({ const Value t180733 = P14_77194; ({ const Value t180734[] = {glue({TX(2295), ({ const Value t180735[] = {Value((-(38.0 + ((num(y_77211) - 22.0) * 0.23))))}; call(G.n2_3289, undefined, t180735, uint32_t(1)); }), TX(25), y_77211, TX(8438), ({ const Value t180736[] = {Value((38.0 + ((num(y_77211) - 22.0) * 0.23)))}; call(G.n2_3289, undefined, t180736, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t180733, NM(156), SITE(116956), t180734, uint32_t(4)); }); });
}
(void)({ const Value t180737 = P14_77194; ({ const Value t180738[] = {({ const Value t180739[] = {TX(8789)}; call(G.m_3292, undefined, t180739, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t180737, NM(154), SITE(116957), t180738, uint32_t(2)); }); });
(void)({ const Value t180740 = P14_77194; ({ const Value t180741[] = {({ const Value t180742[] = {TX(8789)}; call(G.m_3292, undefined, t180742, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t180740, NM(192), SITE(116958), t180741, uint32_t(4)); }); });
for (Walk t180743(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t180743.next();) { const Value t180744 = listOf(t180743.now()); Value y_77212 = element(t180744, 0.0); Value w_77213 = element(t180744, 1.0);
{
(void)({ const Value t180745 = P14_77194; ({ const Value t180746[] = {glue({TX(2295), Value((-num(w_77213))), TX(25), y_77212, TX(8438), w_77213}), Value(0.9), TX(1407), Value(1.0)}; invoke(t180745, NM(156), SITE(116959), t180746, uint32_t(4)); }); });
(void)({ const Value t180747 = P14_77194; ({ const Value t180748[] = {glue({TX(2295), Value((-num(w_77213))), TX(25), Value((num(y_77212) - 0.55)), TX(8438), w_77213}), Value(0.35), TX(1408), Value(0.7)}; invoke(t180747, NM(156), SITE(116960), t180748, uint32_t(4)); }); });
}
}
for (Walk t180749(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t180749.next();) { const Value t180750 = listOf(t180749.now()); Value a2_77214 = element(t180750, 0.0); Value b_77215 = element(t180750, 1.0);
for (Walk t180751(listed({Value(7.2), Value(21.8), Value(36.2)})); t180751.next();) { Value x_77216 = t180751.now();
{

(void)({ const Value t180752 = P14_77194; ({ const Value t180753[] = {glue({TX(2295), f13094(a2_77214, x_77216), TX(25), a2_77214, TX(2296), f13094(b_77215, x_77216), TX(25), b_77215}), Value(0.75), TX(1407), Value(0.95)}; invoke(t180752, NM(1709), SITE(116961), t180753, uint32_t(4)); }); });
(void)({ const Value t180754 = P14_77194; ({ const Value t180755[] = {glue({TX(2295), add(f13094(a2_77214, x_77216), Value(0.5)), TX(25), a2_77214, TX(2296), add(f13094(b_77215, x_77216), Value(0.5)), TX(25), b_77215}), Value(0.3), TX(1408), Value(0.7)}; invoke(t180754, NM(1709), SITE(116962), t180755, uint32_t(4)); }); });
}
}
}
(void)({ const Value t180756 = P14_77194; ({ const Value t180757[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t180756, NM(542), SITE(116963), t180757, uint32_t(4)); }); });
(void)({ const Value t180758[] = {P14_77194, B8_77195, Value(12.0), Value(24.0), TX(1339), Value(0.16)}; call(G.band3_3297, undefined, t180758, uint32_t(6)); });
Value U2_77201 = ({ const Value t180759[] = {TX(8790)}; call(G.m_3292, undefined, t180759, uint32_t(1)); });
(void)({ const Value t180760 = P14_77194; ({ const Value t180761[] = {U2_77201, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t180760, NM(154), SITE(116964), t180761, uint32_t(2)); }); });
(void)({ const Value t180762 = P14_77194; ({ const Value t180763[] = {U2_77201, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t180762, NM(192), SITE(116965), t180763, uint32_t(4)); }); });
(void)({ const Value t180764 = P14_77194; ({ const Value t180765[] = {({ const Value t180766[] = {TX(8791)}; call(G.s_3291, undefined, t180766, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t180764, NM(156), SITE(116966), t180765, uint32_t(4)); }); });
for (Walk t180767(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t180767.next();) { const Value t180768 = listOf(t180767.now()); Value x_77219 = element(t180768, 0.0); Value y_77220 = element(t180768, 1.0);
(void)({ const Value t180769 = P14_77194; ({ const Value t180770[] = {({ const Value t180771[] = {x_77219, y_77220, Value(0.9)}; call(G.ring3_3294, undefined, t180771, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.6)}; invoke(t180769, NM(1709), SITE(116967), t180770, uint32_t(4)); }); });
}
return undefined;
}
// once2 109935
Value w13131(const Call& c) { (void)c;     Value n3_77545 = c[0]; Value f3_77546 = c[1]; 
return Value(function(w13132, "", 1, {n3_77545, f3_77546}, 2));
}
// dash 110295
Value w13180(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77773 = c[0]; 
(void)({ const Value t184054[] = {P14_77773, Value(1.0), Value((-46.0)), Value((-70.0)), Value(110.0), Value(124.0)}; call(G.pillars_3332, undefined, t184054, uint32_t(6)); });
(void)({ const Value t184055 = P14_77773; ({ const Value t184056[] = {({ const Value t184057[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box5_3321, undefined, t184057, uint32_t(5)); }), TX(1408)}; invoke(t184055, NM(154), SITE(118116), t184056, uint32_t(2)); }); });
(void)({ const Value t184058 = P14_77773; ({ const Value t184059[] = {({ const Value t184060[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box5_3321, undefined, t184060, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t184058, NM(192), SITE(118117), t184059, uint32_t(4)); }); });
(void)({ const Value t184061 = P14_77773; ({ const Value t184062[] = {({ const Value t184063[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box5_3321, undefined, t184063, uint32_t(4)); }), TX(1408)}; invoke(t184061, NM(154), SITE(118118), t184062, uint32_t(2)); }); });
Value C3_77774 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_77775 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_77776 = ({ const Value t184064[] = {TX(9364)}; call(G.shut_3318, undefined, t184064, uint32_t(1)); });
(void)({ const Value t184065 = P14_77773; ({ const Value t184066[] = {d_77776, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t184065, NM(154), SITE(118119), t184066, uint32_t(2)); }); });
(void)({ const Value t184067 = P14_77773; ({ const Value t184068[] = {d_77776, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t184067, NM(192), SITE(118120), t184068, uint32_t(4)); }); });
for (Walk t184069(listed({Value(18.0), Value(48.0)})); t184069.next();) { Value x_77782 = t184069.now();
{
(void)({ const Value t184070 = P14_77773; ({ const Value t184071[] = {({ const Value t184072[] = {x_77782, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box5_3321, undefined, t184072, uint32_t(5)); }), TX(1408)}; invoke(t184070, NM(154), SITE(118121), t184071, uint32_t(2)); }); });
(void)({ const Value t184073 = P14_77773; ({ const Value t184074[] = {glue({TX(2295), add(x_77782, Value(1.0)), TX(9365)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t184073, NM(156), SITE(118122), t184074, uint32_t(4)); }); });
}
}
Value F6_77777 = ({ const Value t184075[] = {TX(9366)}; call(G.shut_3318, undefined, t184075, uint32_t(1)); });
(void)({ const Value t184076 = P14_77773; ({ const Value t184077[] = {F6_77777, C3_77774}; invoke(t184076, NM(154), SITE(118123), t184077, uint32_t(2)); }); });
(void)({ const Value t184078 = P14_77773; ({ const Value t184079[] = {F6_77777, Value((-46.0)), Value((-28.0)), K_77775}; invoke(t184078, NM(192), SITE(118124), t184079, uint32_t(4)); }); });
Value G14_77778 = ({ const Value t184080[] = {TX(9367)}; call(G.shut_3318, undefined, t184080, uint32_t(1)); });
(void)({ const Value t184081 = P14_77773; ({ const Value t184082[] = {G14_77778, C3_77774}; invoke(t184081, NM(154), SITE(118125), t184082, uint32_t(2)); }); });
(void)({ const Value t184083 = P14_77773; ({ const Value t184084[] = {G14_77778, Value((-46.0)), Value((-27.0)), K_77775}; invoke(t184083, NM(192), SITE(118126), t184084, uint32_t(4)); }); });
(void)({ const Value t184085 = P14_77773; ({ const Value t184086[] = {({ const Value t184087[] = {TX(9368)}; call(G.run4_3319, undefined, t184087, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t184085, NM(156), SITE(118127), t184086, uint32_t(4)); }); });
(void)({ const Value t184088 = P14_77773; ({ const Value t184089[] = {({ const Value t184090[] = {TX(9369)}; call(G.run4_3319, undefined, t184090, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t184088, NM(156), SITE(118128), t184089, uint32_t(4)); }); });
{ double x_77783 = 66.0;
for (; (x_77783 < 150.0); (void)(x_77783 = (x_77783 + 3.2))) {
(void)({ const Value t184092 = P14_77773; ({ const Value t184093[] = {glue({TX(2295), Value(x_77783), TX(9370)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t184092, NM(156), SITE(118129), t184093, uint32_t(4)); }); });
} }
(void)({ const Value t184094 = P14_77773; ({ const Value t184095[] = {({ const Value t184096[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov2_3320, undefined, t184096, uint32_t(3)); }), TX(1408)}; invoke(t184094, NM(154), SITE(118130), t184095, uint32_t(2)); }); });
(void)({ const Value t184097 = P14_77773; ({ const Value t184098[] = {({ const Value t184099[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov2_3320, undefined, t184099, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t184097, NM(156), SITE(118131), t184098, uint32_t(4)); }); });
for (Walk t184100(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t184100.next();) { Value y_77784 = t184100.now();
(void)({ const Value t184101 = P14_77773; ({ const Value t184102[] = {glue({TX(8526), y_77784, TX(9371)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t184101, NM(156), SITE(118132), t184102, uint32_t(4)); }); });
}
(void)({ const Value t184103 = P14_77773; ({ const Value t184104[] = {({ const Value t184105[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3320, undefined, t184105, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t184103, NM(192), SITE(118133), t184104, uint32_t(4)); }); });
(void)({ const Value t184106 = P14_77773; ({ const Value t184107[] = {({ const Value t184108[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3320, undefined, t184108, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t184106, NM(156), SITE(118134), t184107, uint32_t(4)); }); });
(void)({ const Value t184109 = P14_77773; ({ const Value t184110[] = {({ const Value t184111[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box5_3321, undefined, t184111, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t184109, NM(154), SITE(118135), t184110, uint32_t(2)); }); });
(void)({ const Value t184112 = P14_77773; ({ const Value t184113[] = {({ const Value t184114[] = {TX(9372)}; call(G.shut_3318, undefined, t184114, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t184112, NM(192), SITE(118136), t184113, uint32_t(4)); }); });
(void)({ const Value t184115 = P14_77773; ({ const Value t184116[] = {({ const Value t184117[] = {TX(9373)}; call(G.run4_3319, undefined, t184117, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t184115, NM(156), SITE(118137), t184116, uint32_t(4)); }); });
(void)({ const Value t184118 = P14_77773; ({ const Value t184119[] = {({ const Value t184120[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov2_3320, undefined, t184120, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t184118, NM(154), SITE(118138), t184119, uint32_t(2)); }); });
(void)({ const Value t184121 = P14_77773; ({ const Value t184122[] = {({ const Value t184123[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov2_3320, undefined, t184123, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t184121, NM(156), SITE(118139), t184122, uint32_t(4)); }); });
Value N8_77779 = ({ const Value t184124[] = {TX(9374)}; call(G.shut_3318, undefined, t184124, uint32_t(1)); });
(void)({ const Value t184125 = P14_77773; ({ const Value t184126[] = {N8_77779, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t184125, NM(154), SITE(118140), t184126, uint32_t(2)); }); });
(void)({ const Value t184127 = P14_77773; ({ const Value t184128[] = {N8_77779, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t184127, NM(156), SITE(118141), t184128, uint32_t(4)); }); });
(void)({ const Value t184129 = P14_77773; ({ const Value t184130[] = {({ const Value t184131[] = {TX(9375)}; call(G.shut_3318, undefined, t184131, uint32_t(1)); }), TX(1408)}; invoke(t184129, NM(154), SITE(118142), t184130, uint32_t(2)); }); });
for (Walk t184132(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t184132.next();) { const Value t184133 = listOf(t184132.now()); Value a2_77785 = element(t184133, 0.0); Value b_77786 = element(t184133, 1.0);
{ double y_77787 = (-26.9);
for (; (y_77787 > (-30.4)); (void)(y_77787 = (y_77787 - 1.1))) {
{ Value x_77788 = a2_77785;
for (; less(x_77788, b_77786, 0); (void)(x_77788 = add(x_77788, Value(1.3)))) {
(void)({ const Value t184136 = P14_77773; ({ const Value t184137[] = {({ const Value t184138[] = {({ Value t184139 = x_77788; add(t184139, Value((truthy(Jmod(Jround((y_77787 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_77787), Value(0.5)}; call(G.ov2_3320, undefined, t184138, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t184136, NM(156), SITE(118143), t184137, uint32_t(4)); }); });
} }
} }
}
Value L2_77780 = ({ const Value t184140[] = {TX(9376)}; call(G.shut_3318, undefined, t184140, uint32_t(1)); });
(void)({ const Value t184141 = P14_77773; ({ const Value t184142[] = {L2_77780, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t184141, NM(154), SITE(118144), t184142, uint32_t(2)); }); });
(void)({ const Value t184143 = P14_77773; ({ const Value t184144[] = {L2_77780, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t184143, NM(156), SITE(118145), t184144, uint32_t(4)); }); });
{ double i_77789 = 0.0;
for (; (i_77789 < 9.0); (i_77789 = (i_77789 + 1.0))) {
{
double a2_77790 = (M_PI * (0.12 + (0.095 * i_77789)));
(void)({ const Value t184146 = P14_77773; ({ const Value t184147[] = {({ const Value t184148[] = {({ const Value t184149[] = {Value((37.7 - (std::cos(a2_77790) * 9.0)))}; call(G.R_3312, undefined, t184149, uint32_t(1)); }), ({ const Value t184150[] = {Value(((-33.0) + (std::sin(a2_77790) * 7.6)))}; call(G.R_3312, undefined, t184150, uint32_t(1)); }), Value(0.42)}; call(G.ov2_3320, undefined, t184148, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t184146, NM(154), SITE(118146), t184147, uint32_t(2)); }); });
}
} }
(void)({ const Value t184151 = P14_77773; ({ const Value t184152[] = {({ const Value t184153[] = {TX(9377)}; call(G.shut_3318, undefined, t184153, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t184151, NM(154), SITE(118147), t184152, uint32_t(2)); }); });
(void)({ const Value t184154 = P14_77773; ({ const Value t184155[] = {({ const Value t184156[] = {TX(9377)}; call(G.shut_3318, undefined, t184156, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.12)})})}; invoke(t184154, NM(192), SITE(118148), t184155, uint32_t(4)); }); });
for (Walk t184157(({ const Value t184159 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t184159, NM(3), SITE(118149), nullptr, uint32_t(0)); })); t184157.next();) { const Value t184158 = listOf(t184157.now()); Value i_77791 = element(t184158, 0.0); Value x_77792 = element(t184158, 1.0);
{
(void)({ const Value t184160 = P14_77773; ({ const Value t184161[] = {({ const Value t184162[] = {x_77792, Value((-41.0)), Value(2.1)}; call(G.ov2_3320, undefined, t184162, uint32_t(3)); }), TX(1408)}; invoke(t184160, NM(154), SITE(118150), t184161, uint32_t(2)); }); });
(void)({ const Value t184163 = P14_77773; ({ const Value t184164[] = {({ const Value t184165[] = {x_77792, Value((-41.0)), Value(1.9)}; call(G.ov2_3320, undefined, t184165, uint32_t(3)); }), Value(0.7), TX(2336), Value(0.95)}; invoke(t184163, NM(156), SITE(118151), t184164, uint32_t(4)); }); });
if (equal(i_77791, Value(1.0))) {
(void)({ const Value t184166 = P14_77773; ({ const Value t184167[] = {({ const Value t184168[] = {x_77792, Value((-41.0)), Value(1.1)}; call(G.ov2_3320, undefined, t184168, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t184166, NM(154), SITE(118152), t184167, uint32_t(2)); }); });
} else {
(void)({ const Value t184169 = P14_77773; ({ const Value t184170[] = {glue({TX(2295), Value((num(x_77792) - 0.9)), TX(9378)}), Value(0.4), TX(2336), Value(0.8)}; invoke(t184169, NM(156), SITE(118153), t184170, uint32_t(4)); }); });
}
}
}
Value B8_77781 = ({ const Value t184171[] = {TX(9379)}; call(G.shut_3318, undefined, t184171, uint32_t(1)); });
(void)({ const Value t184172 = P14_77773; ({ const Value t184173[] = {B8_77781, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t184172, NM(154), SITE(118154), t184173, uint32_t(2)); }); });
(void)({ const Value t184174 = P14_77773; ({ const Value t184175[] = {B8_77781, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t184174, NM(156), SITE(118155), t184175, uint32_t(4)); }); });
for (Walk t184176(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t184176.next();) { const Value t184177 = listOf(t184176.now()); Value x_77793 = element(t184177, 0.0); Value y_77794 = element(t184177, 1.0); Value r_77795 = element(t184177, 2.0);
{
(void)({ const Value t184178 = P14_77773; ({ const Value t184179[] = {({ const Value t184180[] = {x_77793, y_77794, r_77795}; call(G.ov2_3320, undefined, t184180, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t184178, NM(154), SITE(118156), t184179, uint32_t(2)); }); });
(void)({ const Value t184181 = P14_77773; ({ const Value t184182[] = {({ const Value t184183[] = {x_77793, y_77794, r_77795}; call(G.ov2_3320, undefined, t184183, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t184181, NM(156), SITE(118157), t184182, uint32_t(4)); }); });
(void)({ const Value t184184 = P14_77773; ({ const Value t184185[] = {glue({TX(2295), x_77793, TX(25), Value((num(y_77794) - (num(r_77795) * 0.7))), TX(2301), Value((num(r_77795) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t184184, NM(156), SITE(118158), t184185, uint32_t(4)); }); });
}
}
(void)({ const Value t184186 = P14_77773; ({ const Value t184187[] = {({ const Value t184188[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box5_3321, undefined, t184188, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t184186, NM(154), SITE(118159), t184187, uint32_t(2)); }); });
(void)({ const Value t184189 = P14_77773; ({ const Value t184190[] = {({ const Value t184191[] = {TX(9380)}; call(G.shut_3318, undefined, t184191, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t184189, NM(192), SITE(118160), t184190, uint32_t(4)); }); });
(void)({ const Value t184192 = P14_77773; ({ const Value t184193[] = {({ const Value t184194[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box5_3321, undefined, t184194, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t184192, NM(154), SITE(118161), t184193, uint32_t(2)); }); });
(void)({ const Value t184195 = P14_77773; ({ const Value t184196[] = {({ const Value t184197[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box5_3321, undefined, t184197, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t184195, NM(154), SITE(118162), t184196, uint32_t(2)); }); });
(void)({ const Value t184198 = P14_77773; ({ const Value t184199[] = {({ const Value t184200[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box5_3321, undefined, t184200, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_3340}; invoke(t184198, NM(1708), SITE(118163), t184199, uint32_t(4)); }); });
(void)({ const Value t184201 = P14_77773; ({ const Value t184202[] = {({ const Value t184203[] = {TX(9381)}; call(G.shut_3318, undefined, t184203, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_3340}; invoke(t184201, NM(1708), SITE(118164), t184202, uint32_t(4)); }); });
return undefined;
}
// rear 110921
Value w13197(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77884 = c[0]; 
(void)({ const Value t185406 = P14_77884; ({ const Value t185407[] = {({ const Value t185408[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box5_3321, undefined, t185408, uint32_t(4)); }), TX(1408)}; invoke(t185406, NM(154), SITE(118562), t185407, uint32_t(2)); }); });
(void)({ const Value t185409 = P14_77884; ({ const Value t185410[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t185409, NM(513), SITE(118563), t185410, uint32_t(3)); }); });
(void)({ const Value t185411 = P14_77884; ({ const Value t185412[] = {({ const Value t185413[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box5_3321, undefined, t185413, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t185411, NM(192), SITE(118564), t185412, uint32_t(4)); }); });
(void)({ const Value t185414[] = {P14_77884, ({ const Value t185415[] = {G.E58r_3354}; call(G.half2_3316, undefined, t185415, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint2_3323, undefined, t185414, uint32_t(6)); });
(void)({ const Value t185416 = P14_77884; ({ const Value t185417[] = {({ const Value t185418[] = {TX(9620)}; call(G.run4_3319, undefined, t185418, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.65)}; invoke(t185416, NM(1709), SITE(118565), t185417, uint32_t(4)); }); });
(void)({ const Value t185419 = P14_77884; ({ const Value t185420[] = {({ const Value t185421[] = {TX(9621)}; call(G.shut_3318, undefined, t185421, uint32_t(1)); }), TX(1408), Value(0.5)}; invoke(t185419, NM(169), SITE(118566), t185420, uint32_t(3)); }); });
(void)({ const Value t185422[] = {P14_77884, ({ const Value t185423[] = {TX(9622)}; call(G.half2_3316, undefined, t185423, uint32_t(1)); }), ({ const Value t185424[] = {TX(9623)}; call(G.half2_3316, undefined, t185424, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane5_3325, undefined, t185422, uint32_t(5)); });
(void)({ const Value t185425 = P14_77884; ({ const Value t185426[] = {({ const Value t185427[] = {TX(9624)}; call(G.half2_3316, undefined, t185427, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t185425, NM(154), SITE(118567), t185426, uint32_t(2)); }); });
(void)({ const Value t185428 = P14_77884; ({ const Value t185429[] = {({ const Value t185430[] = {TX(9625)}; call(G.arch_3317, undefined, t185430, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t185428, NM(156), SITE(118568), t185429, uint32_t(4)); }); });
(void)({ const Value t185431 = P14_77884; ({ const Value t185432[] = {({ const Value t185433[] = {TX(9626)}; call(G.shut_3318, undefined, t185433, uint32_t(1)); }), listed({Value(15.0), Value(18.0), Value(20.0)}), Value(0.55)}; invoke(t185431, NM(169), SITE(118569), t185432, uint32_t(3)); }); });
(void)({ const Value t185434 = P14_77884; ({ const Value t185435[] = {({ const Value t185436[] = {TX(9627)}; call(G.shut_3318, undefined, t185436, uint32_t(1)); }), TX(1408)}; invoke(t185434, NM(154), SITE(118570), t185435, uint32_t(2)); }); });
(void)({ const Value t185437 = P14_77884; ({ const Value t185438[] = {({ const Value t185439[] = {TX(9628)}; call(G.shut_3318, undefined, t185439, uint32_t(1)); }), TX(1408)}; invoke(t185437, NM(169), SITE(118571), t185438, uint32_t(2)); }); });
(void)({ const Value t185440 = P14_77884; ({ const Value t185441[] = {({ const Value t185442[] = {TX(9629)}; call(G.half2_3316, undefined, t185442, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t185440, NM(192), SITE(118572), t185441, uint32_t(4)); }); });
for (Walk t185443(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t185443.next();) { Value y_77885 = t185443.now();
(void)({ const Value t185444 = P14_77884; ({ const Value t185445[] = {glue({TX(9630), y_77885, TX(9631)}), Value(0.4), TX(1408), Value(0.75)}; invoke(t185444, NM(156), SITE(118573), t185445, uint32_t(4)); }); });
}
(void)({ const Value t185446 = P14_77884; ({ const Value t185447[] = {({ const Value t185448[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3320, undefined, t185448, uint32_t(3)); }), TX(1408)}; invoke(t185446, NM(154), SITE(118574), t185447, uint32_t(2)); }); });
(void)({ const Value t185449 = P14_77884; ({ const Value t185450[] = {({ const Value t185451[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov2_3320, undefined, t185451, uint32_t(3)); }), Value(0.35), TX(2318), Value(0.6)}; invoke(t185449, NM(156), SITE(118575), t185450, uint32_t(4)); }); });
(void)({ const Value t185452 = P14_77884; ({ const Value t185453[] = {TX(1711), ({ const Value t185454[] = {TX(9632)}; call(G.shut_3318, undefined, t185454, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t185452, NM(217), SITE(118576), t185453, uint32_t(3)); }); });
(void)({ const Value t185455 = P14_77884; ({ const Value t185456[] = {TX(23), ({ const Value t185457[] = {TX(9633)}; call(G.shut_3318, undefined, t185457, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t185455, NM(217), SITE(118577), t185456, uint32_t(3)); }); });
(void)({ const Value t185458 = P14_77884; ({ const Value t185459[] = {TX(2329), ({ const Value t185460[] = {TX(9634)}; call(G.shut_3318, undefined, t185460, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t185458, NM(217), SITE(118578), t185459, uint32_t(3)); }); });
(void)({ const Value t185461 = P14_77884; ({ const Value t185462[] = {({ const Value t185463[] = {TX(9635)}; call(G.shut_3318, undefined, t185463, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t185461, NM(169), SITE(118579), t185462, uint32_t(2)); }); });
for (Walk t185464(listed({Value(57.2), Value(62.6), Value(65.0)})); t185464.next();) { Value y_77886 = t185464.now();
(void)({ const Value t185465 = P14_77884; ({ const Value t185466[] = {glue({TX(9636), y_77886, TX(9637)}), Value(0.25), TX(1408), Value(0.4)}; invoke(t185465, NM(1709), SITE(118580), t185466, uint32_t(4)); }); });
}
(void)({ const Value t185467 = P14_77884; ({ const Value t185468[] = {({ const Value t185469[] = {TX(9638)}; call(G.shut_3318, undefined, t185469, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t185467, NM(1710), SITE(118581), t185468, uint32_t(4)); }); });
(void)({ const Value t185470 = P14_77884; ({ const Value t185471[] = {({ const Value t185472[] = {TX(9639)}; call(G.shut_3318, undefined, t185472, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t185470, NM(169), SITE(118582), t185471, uint32_t(2)); }); });
(void)({ const Value t185473 = P14_77884; ({ const Value t185474[] = {({ const Value t185475[] = {TX(9640)}; call(G.half2_3316, undefined, t185475, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t185473, NM(192), SITE(118583), t185474, uint32_t(4)); }); });
(void)({ const Value t185476 = P14_77884; ({ const Value t185477[] = {({ const Value t185478[] = {TX(9641)}; call(G.arch_3317, undefined, t185478, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t185476, NM(156), SITE(118584), t185477, uint32_t(4)); }); });
(void)({ const Value t185479 = P14_77884; ({ const Value t185480[] = {({ const Value t185481[] = {TX(9642)}; call(G.arch_3317, undefined, t185481, uint32_t(1)); }), Value(1.1), listed({Value(176.0), Value(28.0), Value(26.0)}), Value(0.95)}; invoke(t185479, NM(156), SITE(118585), t185480, uint32_t(4)); }); });
(void)({ const Value t185482 = P14_77884; ({ const Value t185483[] = {({ const Value t185484[] = {TX(9643)}; call(G.arch_3317, undefined, t185484, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t185482, NM(156), SITE(118586), t185483, uint32_t(4)); }); });
(void)({ const Value t185485 = P14_77884; ({ const Value t185486[] = {({ const Value t185487[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box5_3321, undefined, t185487, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t185485, NM(169), SITE(118587), t185486, uint32_t(3)); }); });
(void)({ const Value t185488 = P14_77884; ({ const Value t185489[] = {({ const Value t185490[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box5_3321, undefined, t185490, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t185488, NM(169), SITE(118588), t185489, uint32_t(2)); }); });
(void)({ const Value t185491 = P14_77884; ({ const Value t185492[] = {({ const Value t185493[] = {TX(9644)}; call(G.half2_3316, undefined, t185493, uint32_t(1)); }), TX(1408), Value(0.45)}; invoke(t185491, NM(154), SITE(118589), t185492, uint32_t(3)); }); });
(void)({ const Value t185494 = P14_77884; ({ const Value t185495[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t185494, NM(542), SITE(118590), t185495, uint32_t(4)); }); });
(void)({ const Value t185496 = P14_77884; ({ const Value t185497[] = {({ const Value t185498[] = {TX(9645)}; call(G.arch_3317, undefined, t185498, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.35)}; invoke(t185496, NM(156), SITE(118591), t185497, uint32_t(4)); }); });
(void)({ const Value t185499 = P14_77884; ({ const Value t185500[] = {({ const Value t185501[] = {TX(9646)}; call(G.shut_3318, undefined, t185501, uint32_t(1)); }), TX(1408)}; invoke(t185499, NM(154), SITE(118592), t185500, uint32_t(2)); }); });
(void)({ const Value t185502 = P14_77884; ({ const Value t185503[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t185502, NM(709), SITE(118593), t185503, uint32_t(5)); }); });
(void)({ const Value t185504 = P14_77884; ({ const Value t185505[] = {({ const Value t185506[] = {TX(9647)}; call(G.run4_3319, undefined, t185506, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t185504, NM(1709), SITE(118594), t185505, uint32_t(4)); }); });
return undefined;
}
// bonnet 110997
Value w13199(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77892 = c[0]; 
Value b_77893 = ({ const Value t185607[] = {TX(9673)}; call(G.shut_3318, undefined, t185607, uint32_t(1)); });
(void)({ const Value t185608 = P14_77892; ({ const Value t185609[] = {b_77893, Value((-32.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.6), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t185608, NM(192), SITE(118627), t185609, uint32_t(4)); }); });
(void)({ const Value t185610 = P14_77892; ({ const Value t185611[] = {({ const Value t185612[] = {TX(9674)}; call(G.run4_3319, undefined, t185612, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t185610, NM(156), SITE(118628), t185611, uint32_t(4)); }); });
(void)({ const Value t185613 = P14_77892; ({ const Value t185614[] = {({ const Value t185615[] = {TX(9675)}; call(G.run4_3319, undefined, t185615, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t185613, NM(156), SITE(118629), t185614, uint32_t(4)); }); });
return undefined;
}
// rear 112051
Value w13238(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78067 = c[0]; 
(void)({ const Value t187721[] = {P14_78067, ({ const Value t187722[] = {TX(10060)}; call(G.run4_3319, undefined, t187722, uint32_t(1)); }), Value(2.1), TX(2317)}; call(G.tube6_3343, undefined, t187721, uint32_t(4)); });
(void)({ const Value t187723[] = {P14_78067, TX(10061), Value(3.4), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187723, uint32_t(5)); });
(void)({ const Value t187724 = P14_78067; ({ const Value t187725[] = {({ const Value t187726[] = {TX(10062)}; call(G.run4_3319, undefined, t187726, uint32_t(1)); }), Value(0.9), TX(2317), Value(1.0)}; invoke(t187724, NM(1709), SITE(119322), t187725, uint32_t(4)); }); });
(void)({ const Value t187727 = P14_78067; ({ const Value t187728[] = {({ const Value t187729[] = {TX(10063)}; call(G.half2_3316, undefined, t187729, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t187727, NM(154), SITE(119323), t187728, uint32_t(2)); }); });
Value t_78068 = ({ const Value t187730[] = {TX(10064)}; call(G.half2_3316, undefined, t187730, uint32_t(1)); });
(void)({ const Value t187731 = P14_78067; ({ const Value t187732[] = {t_78068}; invoke(t187731, NM(154), SITE(119324), t187732, uint32_t(1)); }); });
(void)({ const Value t187733 = P14_78067; ({ const Value t187734[] = {t_78068, Value(79.0), Value(99.0), listed({listed({Value(0.0), TX(1621), Value(0.8)}), listed({Value(1.0), TX(1621), Value(0.1)})})}; invoke(t187733, NM(192), SITE(119325), t187734, uint32_t(4)); }); });
(void)({ const Value t187735 = P14_78067; ({ const Value t187736[] = {TX(10065), Value(2.0), TX(2317), Value(1.0)}; invoke(t187735, NM(1709), SITE(119326), t187736, uint32_t(4)); }); });
(void)({ const Value t187737[] = {P14_78067, listed({listed({Value(38.0), Value(118.4), Value(4.2)}), listed({Value(40.0), Value(118.0), Value(4.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187737, uint32_t(3)); });
(void)({ const Value t187738[] = {P14_78067, listed({listed({Value(20.0), Value(136.0), Value(6.8)}), listed({Value(36.0), Value(131.0), Value(5.6)}), listed({Value(38.6), Value(120.0), Value(4.0)})})}; call(G.limb4_3335, undefined, t187738, uint32_t(2)); });
(void)({ const Value t187739[] = {P14_78067, listed({listed({Value(10.0), Value(104.0), Value(10.0)}), listed({Value(21.0), Value(95.0), Value(9.0)}), listed({Value(23.4), Value(82.0), Value(7.2)}), listed({Value(20.0), Value(66.0), Value(6.2)})})}; call(G.limb4_3335, undefined, t187739, uint32_t(2)); });
(void)({ const Value t187740[] = {P14_78067, listed({listed({Value(19.6), Value(66.0), Value(6.2)}), listed({Value(18.4), Value(54.0), Value(5.2)}), listed({Value(18.6), Value(45.6), Value(5.0)})}), G.GLOVE_3337}; call(G.limb4_3335, undefined, t187740, uint32_t(3)); });
(void)({ const Value t187741[] = {P14_78067, Value(154.0)}; call(G.hat2_3338, undefined, t187741, uint32_t(2)); });
(void)({ const Value t187742[] = {P14_78067, ({ const Value t187743[] = {TX(10066)}; call(G.half2_3316, undefined, t187743, uint32_t(1)); }), Value(97.0), Value(146.0)}; call(G.back3_3336, undefined, t187742, uint32_t(4)); });
(void)({ const Value t187744 = P14_78067; ({ const Value t187745[] = {({ const Value t187746[] = {TX(10067)}; call(G.shut_3318, undefined, t187746, uint32_t(1)); }), TX(1551)}; invoke(t187744, NM(169), SITE(119327), t187745, uint32_t(2)); }); });
(void)({ const Value t187747 = P14_78067; ({ const Value t187748[] = {({ const Value t187749[] = {TX(10067)}; call(G.shut_3318, undefined, t187749, uint32_t(1)); }), Value(76.0), Value(97.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t187747, NM(1710), SITE(119328), t187748, uint32_t(4)); }); });
(void)({ const Value t187750 = P14_78067; ({ const Value t187751[] = {({ const Value t187752[] = {TX(10067)}; call(G.shut_3318, undefined, t187752, uint32_t(1)); }), Value(0.35), TX(1408), Value(0.6)}; invoke(t187750, NM(1709), SITE(119329), t187751, uint32_t(4)); }); });
(void)({ const Value t187753 = P14_78067; ({ const Value t187754[] = {({ const Value t187755[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3320, undefined, t187755, uint32_t(3)); }), TX(2317)}; invoke(t187753, NM(154), SITE(119330), t187754, uint32_t(2)); }); });
(void)({ const Value t187756 = P14_78067; ({ const Value t187757[] = {({ const Value t187758[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3320, undefined, t187758, uint32_t(3)); }), Value(82.0), Value(91.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t187756, NM(192), SITE(119331), t187757, uint32_t(4)); }); });
(void)({ const Value t187759 = P14_78067; ({ const Value t187760[] = {({ const Value t187761[] = {Value(10.6), Value(86.6), Value(4.6)}; call(G.ov2_3320, undefined, t187761, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t187759, NM(156), SITE(119332), t187760, uint32_t(4)); }); });
(void)({ const Value t187762 = P14_78067; ({ const Value t187763[] = {({ const Value t187764[] = {Value(10.6), Value(86.0), Value(1.9)}; call(G.ov2_3320, undefined, t187764, uint32_t(3)); }), TX(1408)}; invoke(t187762, NM(154), SITE(119333), t187763, uint32_t(2)); }); });
(void)({ const Value t187765 = P14_78067; ({ const Value t187766[] = {({ const Value t187767[] = {TX(10068)}; call(G.shut_3318, undefined, t187767, uint32_t(1)); }), TX(2336)}; invoke(t187765, NM(169), SITE(119334), t187766, uint32_t(2)); }); });
(void)({ const Value t187768 = P14_78067; ({ const Value t187769[] = {({ const Value t187770[] = {TX(10068)}; call(G.shut_3318, undefined, t187770, uint32_t(1)); }), Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.5)})})}; invoke(t187768, NM(1710), SITE(119335), t187769, uint32_t(4)); }); });
(void)({ const Value t187771 = P14_78067; ({ const Value t187772[] = {({ const Value t187773[] = {Value(10.6), Value(32.9), Value(2.0)}; call(G.ov2_3320, undefined, t187773, uint32_t(3)); }), TX(2317)}; invoke(t187771, NM(169), SITE(119336), t187772, uint32_t(2)); }); });
(void)({ const Value t187774 = P14_78067; ({ const Value t187775[] = {({ const Value t187776[] = {Value((-9.4)), Value(21.6), Value(1.4), Value(22.6), Value(0.6)}; call(G.box5_3321, undefined, t187776, uint32_t(5)); }), TX(2317)}; invoke(t187774, NM(154), SITE(119337), t187775, uint32_t(2)); }); });
(void)({ const Value t187777[] = {P14_78067, Value(32.9), Value(11.0), Value(1.0)}; call(G.tread_3342, undefined, t187777, uint32_t(4)); });
(void)({ const Value t187778 = P14_78067; ({ const Value t187779[] = {({ const Value t187780[] = {TX(10069)}; call(G.half2_3316, undefined, t187780, uint32_t(1)); }), ({ const Value t187781[] = {P14_78067}; call(G.second_3344, undefined, t187781, uint32_t(1)); })}; invoke(t187778, NM(154), SITE(119338), t187779, uint32_t(2)); }); });
Value b_78069 = ({ const Value t187782[] = {Value((-7.0)), Value(102.6), Value(14.0), Value(7.4), Value(2.0)}; call(G.box5_3321, undefined, t187782, uint32_t(5)); });
(void)({ const Value t187783 = P14_78067; ({ const Value t187784[] = {b_78069, ({ const Value t187785[] = {P14_78067}; call(G.second_3344, undefined, t187785, uint32_t(1)); })}; invoke(t187783, NM(154), SITE(119339), t187784, uint32_t(2)); }); });
(void)({ const Value t187786 = P14_78067; ({ const Value t187787[] = {b_78069, Value(102.6), Value(110.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1408), Value(0.05)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t187786, NM(192), SITE(119340), t187787, uint32_t(4)); }); });
(void)({ const Value t187788 = P14_78067; ({ const Value t187789[] = {b_78069, Value(0.4), TX(1408), Value(0.6)}; invoke(t187788, NM(156), SITE(119341), t187789, uint32_t(4)); }); });
(void)({ const Value t187790 = P14_78067; ({ const Value t187791[] = {TX(10070), Value(0.35), TX(1408), Value(0.5)}; invoke(t187790, NM(156), SITE(119342), t187791, uint32_t(4)); }); });
Value g_78070 = ({ const Value t187792[] = {TX(10071)}; call(G.half2_3316, undefined, t187792, uint32_t(1)); });
(void)({ const Value t187793 = P14_78067; ({ const Value t187794[] = {g_78070}; invoke(t187793, NM(154), SITE(119343), t187794, uint32_t(1)); }); });
(void)({ const Value t187795 = P14_78067; ({ const Value t187796[] = {g_78070, Value(92.6), Value(104.0), listed({listed({Value(0.0), TX(1621), Value(0.9)}), listed({Value(0.24), TX(1621), Value(0.5)}), listed({Value(0.3), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t187795, NM(192), SITE(119344), t187796, uint32_t(4)); }); });
(void)({ const Value t187797 = P14_78067; ({ const Value t187798[] = {g_78070, Value(0.4), TX(2299), Value(0.7)}; invoke(t187797, NM(156), SITE(119345), t187798, uint32_t(4)); }); });
(void)({ const Value t187799 = P14_78067; ({ const Value t187800[] = {TX(23), ({ const Value t187801[] = {TX(10072)}; call(G.shut_3318, undefined, t187801, uint32_t(1)); }), listed({Value(150.0), Value(24.0), Value(22.0)})}; invoke(t187799, NM(217), SITE(119346), t187800, uint32_t(3)); }); });
return undefined;
}
// draw 115699
Value w13397(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78981 = c[0]; 
Value s2_78982 = TX(11321);
(void)({ const Value t193974 = P14_78981; ({ const Value t193975[] = {s2_78982, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t193974, NM(169), SITE(121747), t193975, uint32_t(2)); }); });
(void)({ const Value t193976 = P14_78981; ({ const Value t193977[] = {s2_78982, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.25)})})}; invoke(t193976, NM(1710), SITE(121748), t193977, uint32_t(4)); }); });
(void)({ const Value t193978 = P14_78981; ({ const Value t193979[] = {s2_78982, Value(0.35), TX(1408), Value(0.8)}; invoke(t193978, NM(1709), SITE(121749), t193979, uint32_t(4)); }); });
for (Walk t193980(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t193980.next();) { Value y_78985 = t193980.now();
(void)({ const Value t193981 = P14_78981; ({ const Value t193982[] = {({ const Value t193983[] = {Value(11.0), y_78985, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_3402, undefined, t193983, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t193981, NM(154), SITE(121750), t193982, uint32_t(2)); }); });
}
Value l_78983 = TX(11322);
(void)({ const Value t193984 = P14_78981; ({ const Value t193985[] = {l_78983, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t193984, NM(154), SITE(121751), t193985, uint32_t(2)); }); });
(void)({ const Value t193986 = P14_78981; ({ const Value t193987[] = {l_78983, Value(0.4), TX(1408), Value(0.8)}; invoke(t193986, NM(156), SITE(121752), t193987, uint32_t(4)); }); });
(void)({ const Value t193988[] = {P14_78981, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_3413, undefined, t193988, uint32_t(5)); });
Value b_78984 = TX(11323);
(void)({ const Value t193989 = P14_78981; ({ const Value t193990[] = {b_78984, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t193989, NM(154), SITE(121753), t193990, uint32_t(2)); }); });
(void)({ const Value t193991 = P14_78981; ({ const Value t193992[] = {b_78984, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t193991, NM(192), SITE(121754), t193992, uint32_t(4)); }); });
(void)({ const Value t193993 = P14_78981; ({ const Value t193994[] = {b_78984, Value(0.45), TX(1408), Value(0.85)}; invoke(t193993, NM(156), SITE(121755), t193994, uint32_t(4)); }); });
(void)({ const Value t193995 = P14_78981; ({ const Value t193996[] = {({ const Value t193997[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_3403, undefined, t193997, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t193995, NM(156), SITE(121756), t193996, uint32_t(4)); }); });
return undefined;
}
// draw 116187
Value w13420(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79149 = c[0]; 
(void)({ const Value t194802 = P14_79149; ({ const Value t194803[] = {({ const Value t194804[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3370, undefined, t194804, uint32_t(3)); }), Value(2.3), listed({Value(150.0), Value(88.0), Value(42.0)}), Value(1.0)}; invoke(t194802, NM(156), SITE(122067), t194803, uint32_t(4)); }); });
(void)({ const Value t194805 = P14_79149; ({ const Value t194806[] = {({ const Value t194807[] = {Value(0.0), Value(0.0), Value(19.2)}; call(G.ell_3370, undefined, t194807, uint32_t(3)); }), Value(0.6), listed({Value(212.0), Value(146.0), Value(86.0)}), Value(0.8)}; invoke(t194805, NM(156), SITE(122068), t194806, uint32_t(4)); }); });
(void)({ const Value t194808 = P14_79149; ({ const Value t194809[] = {({ const Value t194810[] = {Value(0.0), Value(0.0), Value(17.7)}; call(G.ell_3370, undefined, t194810, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(44.0), Value(20.0)}), Value(0.8)}; invoke(t194808, NM(156), SITE(122069), t194809, uint32_t(4)); }); });
{ double i_79150 = 0.0;
for (; (i_79150 < 44.0); (i_79150 = (i_79150 + 1.0))) {
{
double a2_79151 = (i_79150 * 0.1428); double r_79152 = (18.3 + (Jmod(i_79150, 3.0) * 0.35));
(void)({ const Value t194812 = P14_79149; ({ const Value t194813[] = {glue({TX(2295), ({ const Value t194814 = Value((r_79152 * std::cos(a2_79151))); ({ const Value t194815[] = {Value(2.0)}; invoke(t194814, NM(145), SITE(122070), t194815, uint32_t(1)); }); }), TX(25), ({ const Value t194816 = Value((r_79152 * std::sin(a2_79151))); ({ const Value t194817[] = {Value(2.0)}; invoke(t194816, NM(145), SITE(122071), t194817, uint32_t(1)); }); }), TX(2296), ({ const Value t194818 = Value((r_79152 * std::cos((a2_79151 + 0.1)))); ({ const Value t194819[] = {Value(2.0)}; invoke(t194818, NM(145), SITE(122072), t194819, uint32_t(1)); }); }), TX(25), ({ const Value t194820 = Value((r_79152 * std::sin((a2_79151 + 0.1)))); ({ const Value t194821[] = {Value(2.0)}; invoke(t194820, NM(145), SITE(122073), t194821, uint32_t(1)); }); })}), Value(0.15), listed({Value(96.0), Value(52.0), Value(24.0)}), Value(0.6)}; invoke(t194812, NM(156), SITE(122074), t194813, uint32_t(4)); }); });
}
} }
for (Walk t194822(listed({Value(8.0), Value(172.0), Value(270.0)})); t194822.next();) { Value a2_79153 = t194822.now();
{
double c2_79154 = std::cos(((num(a2_79153) * M_PI) / 180.0)); double s2_79155 = std::sin(((num(a2_79153) * M_PI) / 180.0)); Value S37_79157 = glue({TX(2295), f13421(4.0, 3.4, c2_79154, s2_79155), TX(2312), f13421(9.0, 2.0, c2_79154, s2_79155), TX(183), f13421(13.0, 1.9, c2_79154, s2_79155), TX(183), f13421(18.2, 2.8, c2_79154, s2_79155), TX(2296), f13421(18.2, (-2.8), c2_79154, s2_79155), TX(2312), f13421(13.0, (-1.9), c2_79154, s2_79155), TX(183), f13421(9.0, (-2.0), c2_79154, s2_79155), TX(183), f13421(4.0, (-3.4), c2_79154, s2_79155), TX(2297)});
(void)({ const Value t194823 = P14_79149; ({ const Value t194824[] = {S37_79157, listed({Value(30.0), Value(32.0), Value(33.0)})}; invoke(t194823, NM(154), SITE(122075), t194824, uint32_t(2)); }); });
(void)({ const Value t194825 = P14_79149; ({ const Value t194826[] = {S37_79157, Value(0.3), listed({Value(84.0), Value(89.0), Value(92.0)}), Value(0.7)}; invoke(t194825, NM(156), SITE(122076), t194826, uint32_t(4)); }); });
(void)({ const Value t194827 = P14_79149; ({ const Value t194828[] = {glue({TX(2295), f13421(11.0, 0.8, c2_79154, s2_79155), TX(2296), f13421(15.4, 0.9, c2_79154, s2_79155), TX(2296), f13421(15.4, (-0.9), c2_79154, s2_79155), TX(2296), f13421(11.0, (-0.8), c2_79154, s2_79155), TX(2297)}), TX(1408)}; invoke(t194827, NM(154), SITE(122077), t194828, uint32_t(2)); }); });
}
}
(void)({ const Value t194829 = P14_79149; ({ const Value t194830[] = {({ const Value t194831[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3370, undefined, t194831, uint32_t(3)); }), listed({Value(38.0), Value(40.0), Value(41.0)})}; invoke(t194829, NM(154), SITE(122078), t194830, uint32_t(2)); }); });
(void)({ const Value t194832 = P14_79149; ({ const Value t194833[] = {({ const Value t194834[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3370, undefined, t194834, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(118.0)}), Value(0.5)})})}; invoke(t194832, NM(192), SITE(122079), t194833, uint32_t(4)); }); });
(void)({ const Value t194835 = P14_79149; ({ const Value t194836[] = {({ const Value t194837[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ell_3370, undefined, t194837, uint32_t(3)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t194835, NM(156), SITE(122080), t194836, uint32_t(4)); }); });
(void)({ const Value t194838 = P14_79149; ({ const Value t194839[] = {({ const Value t194840[] = {Value(0.0), Value(0.0), Value(4.6)}; call(G.ell_3370, undefined, t194840, uint32_t(3)); }), Value(0.25), TX(1408), Value(0.6)}; invoke(t194838, NM(156), SITE(122081), t194839, uint32_t(4)); }); });
(void)({ const Value t194841 = P14_79149; ({ const Value t194842[] = {({ const Value t194843[] = {Value(0.0), Value(0.0), Value(2.0)}; call(G.ell_3370, undefined, t194843, uint32_t(3)); }), TX(2336)}; invoke(t194841, NM(154), SITE(122082), t194842, uint32_t(2)); }); });
(void)({ const Value t194844 = P14_79149; ({ const Value t194845[] = {({ const Value t194846[] = {Value(0.0), Value(0.0), Value(1.5)}; call(G.ell_3370, undefined, t194846, uint32_t(3)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t194844, NM(154), SITE(122083), t194845, uint32_t(2)); }); });
return undefined;
}
// q2 117029
Value f13444(Value p_79379, Value s2_79376) { 
return ({ const Value t196400 = p_79379; ({ const Value t196401[] = {Value(function(w13445, "", 1, {s2_79376}, 2))}; invoke(t196400, NM(41), SITE(122698), t196401, uint32_t(1)); }); });
}
// front 117773
Value w13469(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79546 = c[0]; 
(void)({ const Value t197671 = P14_79546; ({ const Value t197672[] = {({ const Value t197673[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box5_3321, undefined, t197673, uint32_t(4)); }), TX(1408)}; invoke(t197671, NM(154), SITE(123150), t197672, uint32_t(2)); }); });
(void)({ const Value t197674 = P14_79546; ({ const Value t197675[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t197674, NM(513), SITE(123151), t197675, uint32_t(3)); }); });
(void)({ const Value t197676 = P14_79546; ({ const Value t197677[] = {({ const Value t197678[] = {G.E55f_3457}; call(G.half2_3316, undefined, t197678, uint32_t(1)); })}; invoke(t197676, NM(154), SITE(123152), t197677, uint32_t(1)); }); });
(void)({ const Value t197679 = P14_79546; ({ const Value t197680[] = {({ const Value t197681[] = {G.E55f_3457}; call(G.half2_3316, undefined, t197681, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1621), Value(0.75)}), listed({Value(1.0), TX(1621), Value(0.08)})})}; invoke(t197679, NM(192), SITE(123153), t197680, uint32_t(4)); }); });
(void)({ const Value t197682[] = {P14_79546, get(get(P14_79546, NM(80), SITE(123154)), NM(1025), SITE(123155)), Value(function(w13470, "", 0, {P14_79546}, 2))}; call(G.dress5_3326, undefined, t197682, uint32_t(3)); });
if (truthy(({ const Value t197683[] = {P14_79546}; call(G.LIT4_3331, undefined, t197683, uint32_t(1)); }))) {
{
(void)({ const Value t197684 = P14_79546; ({ const Value t197685[] = {({ const Value t197686[] = {TX(12057)}; call(G.shut_3318, undefined, t197686, uint32_t(1)); }), TX(1408)}; invoke(t197684, NM(169), SITE(123156), t197685, uint32_t(2)); }); });
(void)({ const Value t197687[] = {P14_79546, get(get(P14_79546, NM(80), SITE(123157)), NM(1025), SITE(123158)), Value(function(w13471, "", 0, {P14_79546}, 2))}; call(G.dress5_3326, undefined, t197687, uint32_t(3)); });
(void)({ const Value t197688 = P14_79546; ({ const Value t197689[] = {TX(166), ({ const Value t197690[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box5_3321, undefined, t197690, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t197688, NM(217), SITE(123159), t197689, uint32_t(3)); }); });
(void)({ const Value t197691 = P14_79546; ({ const Value t197692[] = {({ const Value t197693[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box5_3321, undefined, t197693, uint32_t(5)); }), Value(0.8), TX(2318), Value(0.9)}; invoke(t197691, NM(1709), SITE(123160), t197692, uint32_t(4)); }); });
}
} else {
(void)({ Value t197695; t197695 = ({ const Value t197696 = get(get(P14_79546, NM(80), SITE(123161)), NM(451), SITE(123162)); if (t197696.none()) goto L197694; ({ const Value t197697[] = {made(SHAPE(1863), {TX(166), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t197696, NM(5), SITE(123163), t197697, uint32_t(1)); }); }); L197694: t197695; });
}
(void)({ const Value t197698 = P14_79546; ({ const Value t197699[] = {({ const Value t197700[] = {TX(12058)}; call(G.half2_3316, undefined, t197700, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t197698, NM(154), SITE(123164), t197699, uint32_t(2)); }); });
for (Walk t197701(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t197701.next();) { Value y_79547 = t197701.now();
(void)({ const Value t197702 = P14_79546; ({ const Value t197703[] = {glue({TX(12059), y_79547, TX(12060)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t197702, NM(156), SITE(123165), t197703, uint32_t(4)); }); });
}
(void)({ const Value t197704[] = {P14_79546, get(get(P14_79546, NM(80), SITE(123166)), NM(1025), SITE(123167)), Value(function(w13472, "", 0, {P14_79546}, 2))}; call(G.dress5_3326, undefined, t197704, uint32_t(3)); });
(void)({ const Value t197705 = P14_79546; ({ const Value t197706[] = {TX(1711), ({ const Value t197707[] = {TX(12061)}; call(G.shut_3318, undefined, t197707, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t197705, NM(217), SITE(123168), t197706, uint32_t(3)); }); });
(void)({ const Value t197708 = P14_79546; ({ const Value t197709[] = {({ const Value t197710[] = {TX(12061)}; call(G.shut_3318, undefined, t197710, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t197708, NM(1710), SITE(123169), t197709, uint32_t(4)); }); });
(void)({ const Value t197711 = P14_79546; ({ const Value t197712[] = {({ const Value t197713[] = {TX(12062)}; call(G.run4_3319, undefined, t197713, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t197711, NM(1709), SITE(123170), t197712, uint32_t(4)); }); });
(void)({ const Value t197714 = P14_79546; ({ const Value t197715[] = {({ const Value t197716[] = {TX(12063)}; call(G.half2_3316, undefined, t197716, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t197714, NM(192), SITE(123171), t197715, uint32_t(4)); }); });
(void)({ const Value t197717[] = {P14_79546, get(get(P14_79546, NM(80), SITE(123172)), NM(1025), SITE(123173)), Value(function(w13473, "", 0, {P14_79546}, 2))}; call(G.dress5_3326, undefined, t197717, uint32_t(3)); });
(void)({ const Value t197718 = P14_79546; ({ const Value t197719[] = {({ const Value t197720[] = {TX(12064)}; call(G.half2_3316, undefined, t197720, uint32_t(1)); }), TX(1408)}; invoke(t197718, NM(154), SITE(123174), t197719, uint32_t(2)); }); });
for (Walk t197721(listed({Value(47.2), Value(49.8), Value(52.4)})); t197721.next();) { Value y_79550 = t197721.now();
(void)({ const Value t197722 = P14_79546; ({ const Value t197723[] = {glue({TX(10314), y_79550, TX(12065)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t197722, NM(156), SITE(123175), t197723, uint32_t(4)); }); });
}
(void)({ const Value t197724 = P14_79546; ({ const Value t197725[] = {TX(1711), ({ const Value t197726[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box5_3321, undefined, t197726, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t197724, NM(217), SITE(123176), t197725, uint32_t(3)); }); });
(void)({ const Value t197727 = P14_79546; ({ const Value t197728[] = {({ const Value t197729[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box5_3321, undefined, t197729, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t197727, NM(1710), SITE(123177), t197728, uint32_t(4)); }); });
(void)({ const Value t197730 = P14_79546; ({ const Value t197731[] = {({ const Value t197732[] = {TX(12064)}; call(G.half2_3316, undefined, t197732, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t197730, NM(156), SITE(123178), t197731, uint32_t(4)); }); });
(void)({ const Value t197733 = P14_79546; ({ const Value t197734[] = {({ const Value t197735[] = {TX(12066)}; call(G.half2_3316, undefined, t197735, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.7), TX(1339), Value(0.08)}), listed({Value(1.0), TX(1339), Value(0.24)})})}; invoke(t197733, NM(192), SITE(123179), t197734, uint32_t(4)); }); });
(void)({ const Value t197736 = P14_79546; ({ const Value t197737[] = {({ const Value t197738[] = {TX(12067)}; call(G.half2_3316, undefined, t197738, uint32_t(1)); }), TX(1408), Value(0.85)}; invoke(t197736, NM(154), SITE(123180), t197737, uint32_t(3)); }); });
for (Walk t197739(listed({Value((-43.0)), Value(43.0)})); t197739.next();) { Value x_79551 = t197739.now();
{
(void)({ const Value t197740 = P14_79546; ({ const Value t197741[] = {({ const Value t197742[] = {Value((num(x_79551) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box5_3321, undefined, t197742, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t197740, NM(154), SITE(123181), t197741, uint32_t(2)); }); });
(void)({ const Value t197743 = P14_79546; ({ const Value t197744[] = {({ const Value t197745[] = {Value((num(x_79551) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box5_3321, undefined, t197745, uint32_t(5)); }), Value(0.4), TX(2318), Value(0.5)}; invoke(t197743, NM(156), SITE(123182), t197744, uint32_t(4)); }); });
}
}
(void)({ const Value t197746 = P14_79546; ({ const Value t197747[] = {({ const Value t197748[] = {TX(12068)}; call(G.half2_3316, undefined, t197748, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t197746, NM(192), SITE(123183), t197747, uint32_t(4)); }); });
(void)({ const Value t197749 = P14_79546; ({ const Value t197750[] = {({ const Value t197751[] = {TX(12069)}; call(G.arch_3317, undefined, t197751, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t197749, NM(156), SITE(123184), t197750, uint32_t(4)); }); });
(void)({ const Value t197752 = P14_79546; ({ const Value t197753[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t197752, NM(542), SITE(123185), t197753, uint32_t(4)); }); });
(void)({ const Value t197754 = P14_79546; ({ const Value t197755[] = {({ const Value t197756[] = {TX(12070)}; call(G.run4_3319, undefined, t197756, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t197754, NM(1709), SITE(123186), t197755, uint32_t(4)); }); });
return undefined;
}
// rear 118878
Value w13511(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79796 = c[0]; 
(void)({ const Value t199845 = P14_79796; ({ const Value t199846[] = {({ const Value t199847[] = {TX(12462)}; call(G.half2_3316, undefined, t199847, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t199845, NM(154), SITE(123894), t199846, uint32_t(2)); }); });
(void)({ const Value t199848 = P14_79796; ({ const Value t199849[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t199848, NM(513), SITE(123895), t199849, uint32_t(3)); }); });
for (Walk t199850(listed({Value(1.0), Value((-1.0))})); t199850.next();) { Value s2_79801 = t199850.now();
{
Value d_79802 = ({ const Value t199851[] = {glue({Value((num(s2_79801) * 17.0)), TX(12463), Value((num(s2_79801) * 21.0)), TX(12464), Value((num(s2_79801) * 57.0)), TX(12465), Value((num(s2_79801) * 59.0)), TX(12466)})}; call(G.shut_3318, undefined, t199851, uint32_t(1)); });
(void)({ const Value t199852 = P14_79796; ({ const Value t199853[] = {d_79802, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t199852, NM(192), SITE(123896), t199853, uint32_t(4)); }); });
}
}
(void)({ const Value t199854 = P14_79796; ({ const Value t199855[] = {TX(12467), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t199854, NM(1709), SITE(123897), t199855, uint32_t(4)); }); });
Value G14_79797 = ({ const Value t199856[] = {TX(12468)}; call(G.half2_3316, undefined, t199856, uint32_t(1)); });
(void)({ const Value t199857 = P14_79796; ({ const Value t199858[] = {G14_79797, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t199857, NM(154), SITE(123898), t199858, uint32_t(2)); }); });
(void)({ const Value t199859 = P14_79796; ({ const Value t199860[] = {G14_79797, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.6), TX(1408), Value(0.12)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t199859, NM(192), SITE(123899), t199860, uint32_t(4)); }); });
(void)({ const Value t199861 = P14_79796; ({ const Value t199862[] = {G14_79797, Value(0.5), TX(1408), Value(0.8)}; invoke(t199861, NM(156), SITE(123900), t199862, uint32_t(4)); }); });
(void)({ const Value t199863 = P14_79796; ({ const Value t199864[] = {({ const Value t199865[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box5_3321, undefined, t199865, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t199863, NM(154), SITE(123901), t199864, uint32_t(2)); }); });
(void)({ const Value t199866 = P14_79796; ({ const Value t199867[] = {({ const Value t199868[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box5_3321, undefined, t199868, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t199866, NM(156), SITE(123902), t199867, uint32_t(4)); }); });
for (Walk t199869(listed({Value((-6.8)), Value(6.8)})); t199869.next();) { Value x_79803 = t199869.now();
for (Walk t199870(listed({Value(26.4), Value(34.6)})); t199870.next();) { Value y_79804 = t199870.now();
(void)({ const Value t199871 = P14_79796; ({ const Value t199872[] = {({ const Value t199873[] = {x_79803, y_79804, Value(0.8)}; call(G.ov2_3320, undefined, t199873, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t199871, NM(154), SITE(123903), t199872, uint32_t(2)); }); });
}
}
(void)({ const Value t199874 = P14_79796; ({ const Value t199875[] = {TX(12469), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t199874, NM(1709), SITE(123904), t199875, uint32_t(4)); }); });
(void)({ const Value t199876 = P14_79796; ({ const Value t199877[] = {TX(12470), Value(0.5), TX(1551), Value(0.3)}; invoke(t199876, NM(1709), SITE(123905), t199877, uint32_t(4)); }); });
(void)({ const Value t199878 = P14_79796; ({ const Value t199879[] = {TX(12471), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t199878, NM(1709), SITE(123906), t199879, uint32_t(4)); }); });
Value C3_79798 = ({ const Value t199880[] = {TX(12472)}; call(G.shut_3318, undefined, t199880, uint32_t(1)); });
(void)({ const Value t199881 = P14_79796; ({ const Value t199882[] = {C3_79798, TX(1430)}; invoke(t199881, NM(169), SITE(123907), t199882, uint32_t(2)); }); });
(void)({ const Value t199883 = P14_79796; ({ const Value t199884[] = {C3_79798, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1621), Value(0.55)}), listed({Value(0.4), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.08)})})}; invoke(t199883, NM(1710), SITE(123908), t199884, uint32_t(4)); }); });
(void)({ const Value t199885 = P14_79796; ({ const Value t199886[] = {({ const Value t199887[] = {TX(12473)}; call(G.run4_3319, undefined, t199887, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.8)}; invoke(t199885, NM(1709), SITE(123909), t199886, uint32_t(4)); }); });
Value D9_79799 = ({ const Value t199888[] = {TX(12474)}; call(G.half2_3316, undefined, t199888, uint32_t(1)); });
(void)({ const Value t199889 = P14_79796; ({ const Value t199890[] = {D9_79799, TX(1430)}; invoke(t199889, NM(154), SITE(123910), t199890, uint32_t(2)); }); });
(void)({ const Value t199891 = P14_79796; ({ const Value t199892[] = {D9_79799, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.12), TX(1400), Value(0.1)}), listed({Value(0.34), TX(1339), Value(0.14)}), listed({Value(0.42), TX(1400), Value(0.12)}), listed({Value(0.7), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1551), Value(0.34)})})}; invoke(t199891, NM(192), SITE(123911), t199892, uint32_t(4)); }); });
(void)({ const Value t199893 = P14_79796; ({ const Value t199894[] = {D9_79799, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.1), TX(1551), Value(0.1)}), listed({Value(0.2), TX(1408), Value(0.12)}), listed({Value(0.3), TX(1408), Value(0.16)}), listed({Value(0.42), TX(1551), Value(0.08)}), listed({Value(0.5), TX(1551), Value(0.14)}), listed({Value(0.58), TX(1551), Value(0.08)}), listed({Value(0.7), TX(1408), Value(0.16)}), listed({Value(0.8), TX(1408), Value(0.12)}), listed({Value(0.9), TX(1551), Value(0.1)}), listed({Value(1.0), TX(1408), Value(0.3)})})}; invoke(t199893, NM(1708), SITE(123912), t199894, uint32_t(4)); }); });
(void)({ const Value t199895 = P14_79796; ({ const Value t199896[] = {({ const Value t199897[] = {TX(12475)}; call(G.run4_3319, undefined, t199897, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.4)}; invoke(t199895, NM(156), SITE(123913), t199896, uint32_t(4)); }); });
(void)({ const Value t199898 = P14_79796; ({ const Value t199899[] = {({ const Value t199900[] = {TX(12476)}; call(G.run4_3319, undefined, t199900, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.4)}; invoke(t199898, NM(156), SITE(123914), t199899, uint32_t(4)); }); });
Value L2_79800 = ({ const Value t199901[] = {TX(12477)}; call(G.half2_3316, undefined, t199901, uint32_t(1)); });
(void)({ const Value t199902 = P14_79796; ({ const Value t199903[] = {L2_79800, TX(1430)}; invoke(t199902, NM(154), SITE(123915), t199903, uint32_t(2)); }); });
(void)({ const Value t199904 = P14_79796; ({ const Value t199905[] = {L2_79800, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(0.5), TX(1408), Value(0.15)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t199904, NM(192), SITE(123916), t199905, uint32_t(4)); }); });
(void)({ const Value t199906 = P14_79796; ({ const Value t199907[] = {({ const Value t199908[] = {TX(12478)}; call(G.run4_3319, undefined, t199908, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t199906, NM(156), SITE(123917), t199907, uint32_t(4)); }); });
for (Walk t199909(listed({listed({Value(90.0), TX(1711), listed({Value(214.0), Value(118.0), Value(30.0)})}), listed({Value(78.6), TX(23), listed({Value(176.0), Value(26.0), Value(30.0)})})})); t199909.next();) { const Value t199910 = listOf(t199909.now()); Value x_79805 = element(t199910, 0.0); Value k_79806 = element(t199910, 1.0); Value c2_79807 = element(t199910, 2.0);
{
(void)({ const Value t199911 = P14_79796; ({ const Value t199912[] = {({ const Value t199913[] = {x_79805, Value(53.0), Value(5.3)}; call(G.ov2_3320, undefined, t199913, uint32_t(3)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t199911, NM(169), SITE(123918), t199912, uint32_t(2)); }); });
(void)({ const Value t199914 = P14_79796; ({ const Value t199915[] = {k_79806, ({ const Value t199916[] = {x_79805, Value(53.0), Value(4.6)}; call(G.ov2_3320, undefined, t199916, uint32_t(3)); }), c2_79807}; invoke(t199914, NM(217), SITE(123919), t199915, uint32_t(3)); }); });
(void)({ const Value t199917 = P14_79796; ({ const Value t199918[] = {({ const Value t199919[] = {x_79805, Value(53.0), Value(4.6)}; call(G.ov2_3320, undefined, t199919, uint32_t(3)); }), Value(48.0), Value(58.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.7), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t199917, NM(1710), SITE(123920), t199918, uint32_t(4)); }); });
}
}
(void)({ const Value t199920 = P14_79796; ({ const Value t199921[] = {({ const Value t199922[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box5_3321, undefined, t199922, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199920, NM(154), SITE(123921), t199921, uint32_t(2)); }); });
(void)({ const Value t199923 = P14_79796; ({ const Value t199924[] = {TX(1588), ({ const Value t199925[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box5_3321, undefined, t199925, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t199923, NM(217), SITE(123922), t199924, uint32_t(3)); }); });
if (!truthy(get(get(P14_79796, NM(80), SITE(123923)), NM(946), SITE(123924)))) {
{
(void)({ const Value t199926 = P14_79796; ({ const Value t199927[] = {TX(12479), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t199926, NM(154), SITE(123925), t199927, uint32_t(2)); }); });
Value W6_79808 = TX(12480);
(void)({ const Value t199928 = P14_79796; ({ const Value t199929[] = {W6_79808, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t199928, NM(154), SITE(123926), t199929, uint32_t(2)); }); });
(void)({ const Value t199930 = P14_79796; ({ const Value t199931[] = {W6_79808, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1551), Value(0.04)}), listed({Value(0.9), TX(1551), Value(0.12)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t199930, NM(192), SITE(123927), t199931, uint32_t(4)); }); });
(void)({ const Value t199932 = P14_79796; ({ const Value t199933[] = {TX(12481), Value(0.5), TX(1408), Value(0.8)}; invoke(t199932, NM(156), SITE(123928), t199933, uint32_t(4)); }); });
(void)({ const Value t199934 = P14_79796; ({ const Value t199935[] = {TX(12482), TX(1430)}; invoke(t199934, NM(169), SITE(123929), t199935, uint32_t(2)); }); });
}
}
return undefined;
}
// between4 119317
Value w13534(const Call& c) { Globals& G = *now_; (void)c;     Value x02_79981 = c[0]; Value y02_79982 = c[1]; Value x12_79983 = c[2]; Value y12_79984 = c[3]; Value t200687 = c[4]; if (t200687.undef()) t200687 = Value(0.0); Value b_79985 = t200687; 
return get((G.lane2_3492 = made(SHAPE(1895), {x02_79981, x12_79983, y02_79982, y12_79984, b_79985, glue({({ const Value t200688[] = {x02_79981, y02_79982, x12_79983, y12_79984, b_79985}; call(G.two5_3491, undefined, t200688, uint32_t(5)); }), TX(2296), ({ const Value t200689[] = {Value((-num(x12_79983)))}; call(G.N5_3479, undefined, t200689, uint32_t(1)); }), TX(25), ({ const Value t200690[] = {y12_79984}; call(G.N5_3479, undefined, t200690, uint32_t(1)); }), TX(8013), ({ const Value t200691[] = {Value((((-num(add(x02_79981, x12_79983))) / 2.0) - num(b_79985)))}; call(G.N5_3479, undefined, t200691, uint32_t(1)); }), TX(25), ({ const Value t200692[] = {Value((num(add(y02_79982, y12_79984)) / 2.0))}; call(G.N5_3479, undefined, t200692, uint32_t(1)); }), TX(183), ({ const Value t200693[] = {Value((-num(x02_79981)))}; call(G.N5_3479, undefined, t200693, uint32_t(1)); }), TX(25), ({ const Value t200694[] = {y02_79982}; call(G.N5_3479, undefined, t200694, uint32_t(1)); }), TX(2297)})})), NM(755), SITE(124191));
}
// end 120233
Value w13643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_3507 = ({ Value t201929 = get(self, NM(107), SITE(124803)); f13644(t201929, G.spare2_3507); }));
(void)(G.spare22_3508 = ({ Value t201930 = get(self, NM(603), SITE(124804)); f13644(t201930, G.spare22_3508); }));
(void)({ const Value t201932 = ({ const Value t201931 = null; set(self, NM(603), t201931, SITE(124805)); t201931; }); set(self, NM(107), t201932, SITE(124806)); t201932; });
(void)({ const Value t201933[] = {G.tired_3510}; call(global(NM(1219), SITE(124807)), undefined, t201933, uint32_t(1)); });
(void)(G.tired_3510 = ({ const Value t201934[] = {Value(function(w13645, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(999), SITE(124808)), undefined, t201934, uint32_t(2)); }));
return undefined;
}
// toSim 120452
Value w13656(const Call& c) { Globals& G = *now_; (void)c;     Value r_80490 = c[0]; 
return ({ const Value t202162 = ({ const Value t202160 = G.RULES_3520; ({ const Value t202161[] = {Value(function(w13657, "", 1, {}, 2))}; invoke(t202160, NM(4), SITE(125000), t202161, uint32_t(1)); }); }); ({ const Value t202163[] = {Value(function(w13658, "", 1, {r_80490}, 2))}; invoke(t202162, NM(41), SITE(125001), t202163, uint32_t(1)); }); });
}
// constructor 120728
Value w13695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_80704 = c[0]; 
(void)({ const Value t202565 = A3_80704; set(self, NM(1353), t202565, SITE(125339)); t202565; });
(void)({ const Value t202566 = get(A3_80704, NM(278), SITE(125340)); set(self, NM(278), t202566, SITE(125341)); t202566; });
(void)({ const Value t202567 = get(A3_80704, NM(32), SITE(125342)); set(self, NM(32), t202567, SITE(125343)); t202567; });
(void)({ const Value t202568 = TX(26); set(self, NM(167), t202568, SITE(125344)); t202568; });
(void)({ const Value t202569 = null; set(self, NM(1122), t202569, SITE(125345)); t202569; });
(void)({ const Value t202571 = ({ const Value t202570[] = {Value(24000.0)}; construct(global(NM(485), SITE(125346)), t202570, uint32_t(1)); }); set(self, NM(951), t202571, SITE(125347)); t202571; });
(void)({ const Value t202572 = construct(global(NM(369), SITE(125348)), nullptr, uint32_t(0)); set(self, NM(1625), t202572, SITE(125349)); t202572; });
(void)({ const Value t202573 = Value(array()); set(self, NM(83), t202573, SITE(125350)); t202573; });
return self;
}
// V3 120897
double f13716(Value y_80830) { 
return ({ double t202873 = ((744.0 + (280.0 * (1.0 - (num(y_80830) / 5.6)))) / 1024.0); (t202873 + (less(y_80830, Value(5.5), 1) ? 0.0012 : (less(y_80830, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// function 121877
Value w13783(const Call& c) { (void)c;   Box* s2_81354 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(s2_81354->v = Value(({ Value t204294 = s2_81354->v; double(i32(num(t204294)) ^ i32(double(int32_t(u32(num(s2_81354->v)) << (u32(13.0) & 31))))); })));
(void)(s2_81354->v = Value(({ Value t204295 = s2_81354->v; double(i32(num(t204295)) ^ i32(double(u32(num(s2_81354->v)) >> (u32(17.0) & 31)))); })));
(void)(s2_81354->v = Value(({ Value t204296 = s2_81354->v; double(i32(num(t204296)) ^ i32(double(int32_t(u32(num(s2_81354->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(s2_81354->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// v 122815
Value w13883(const Call& c) { (void)c;     Value t_81927 = c[0]; 
return ({ const Value t205995 = get(t_81927, NM(1803), SITE(128381)); truthy(t205995) ? t205995 : Value(0.0); });
}
// TEMPS 122902
Value w13899(const Call& c) { (void)c;     Value p_82004 = c[0]; Value v_82005 = c[1]; Value x_82006 = c[2]; Value y_82007 = c[3]; Value w_82008 = c[4]; Value col_82009 = c[5]; Value dim6_82010 = c[6]; Value t206082 = c[7]; if (t206082.undef()) t206082 = Value(2.5); Value gap3_82011 = t206082; 
(void)({ const Value t206083 = listed({listed({TX(12674), Value(((num(get(v_82005, NM(1439), SITE(128441))) - 40.0) / 90.0)), Value(less(get(v_82005, NM(1439), SITE(128442)), Value(116.0), 1))}), listed({TX(12675), Value(((num(get(v_82005, NM(2179), SITE(128443))) - 40.0) / 110.0)), Value(less(get(v_82005, NM(2179), SITE(128444)), Value(135.0), 1))}), listed({TX(190), get(v_82005, NM(414), SITE(128445)), Value(less(get(v_82005, NM(414), SITE(128446)), Value(0.1), 0))})}); ({ const Value t206084[] = {Value(function(w13900, "", 2, {p_82004, x_82006, y_82007, gap3_82011, dim6_82010, w_82008, col_82009}, 2))}; invoke(t206083, NM(12), SITE(128447), t206084, uint32_t(1)); }); });
return undefined;
}
// a2 122958
Value f13905(double f3_82038) { Globals& G = *now_; 
return ({ const Value t206134[] = {({ const Value t206135[] = {Value((-140.0)), Value(140.0), ({ const Value t206136[] = {Value(f3_82038)}; call(G.clamp11_3601, undefined, t206136, uint32_t(1)); })}; call(G.mix8_3602, undefined, t206135, uint32_t(3)); })}; call(G.rad_3603, undefined, t206134, uint32_t(1)); });
}
// on 123169
Value w13920(const Call& c) { Globals& G = *now_; (void)c;     Value p_82109 = c[0]; Value v_82110 = c[1]; Value t_82111 = c[2]; Value c2_82112 = c[3]; Value D9_82113 = c[4]; 

(void)f13921(v_82110, p_82109);
if (truthy(get(D9_82113, NM(1115), SITE(128585)))) {
return undefined;
}
double q2_82116 = ({ Value t206252 = get(v_82110, NM(28), SITE(128586)); (num(t206252) / num(get(v_82110, NM(252), SITE(128587)))); }); double R3_82117 = 9.2;
(void)({ const Value t206253 = p_82109; ({ const Value t206254[] = {Value(0.0), Value(0.0), Value(9.5), Value(0.5), TX(12711)}; invoke(t206253, NM(306), SITE(128588), t206254, uint32_t(5)); }); });
(void)({ const Value t206255[] = {p_82109, Value(0.0), Value(0.0), Value((R3_82117 - 0.9)), Value(R3_82117), f13923(({ Value t206256 = get(v_82110, NM(1067), SITE(128589)); (num(t206256) / num(get(v_82110, NM(252), SITE(128590)))); })), f13923(1.0), TX(5150)}; call(G.wedge_3628, undefined, t206255, uint32_t(8)); });
{ double i_82127 = 0.0;
for (; ({ double t206258 = i_82127; (t206258 <= (num(get(v_82110, NM(252), SITE(128591))) / 500.0)); }); (i_82127 = (i_82127 + 1.0))) {
{
Value g2_82128 = f13923(({ double t206259 = (i_82127 * 500.0); (t206259 / num(get(v_82110, NM(252), SITE(128592)))); })); double C4_82129 = std::cos(num(g2_82128)); double s3_82130 = std::sin(num(g2_82128)); bool b_82131 = (Jmod(i_82127, 2.0) == 0.0);
(void)({ const Value t206260 = p_82109; ({ const Value t206261[] = {(({ double t206262 = (i_82127 * 500.0); less(Value(t206262), get(v_82110, NM(1067), SITE(128593)), 3); }) ? TX(12691) : TX(5475)), Value((b_82131 ? 0.32 : 0.18)), Value((C4_82129 * R3_82117)), Value((s3_82130 * R3_82117)), Value((C4_82129 * (R3_82117 - (b_82131 ? 1.3 : 0.9)))), Value((s3_82130 * (R3_82117 - (b_82131 ? 1.3 : 0.9))))}; invoke(t206260, NM(195), SITE(128594), t206261, uint32_t(6)); }); });
if (b_82131) {
(void)({ const Value t206263 = p_82109; ({ const Value t206264[] = {Value((i_82127 / 2.0)), Value((C4_82129 * 6.8)), Value((s3_82130 * 6.8)), Value(1.35), (({ double t206265 = (i_82127 * 500.0); less(Value(t206265), get(v_82110, NM(1067), SITE(128595)), 3); }) ? TX(12691) : TX(5475)), G.LEAN2_3613}; invoke(t206263, NM(2382), SITE(128596), t206264, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t206266 = p_82109; ({ const Value t206267[] = {get(v_82110, NM(57), SITE(128597)), Value(0.0), Value((-1.3)), Value(3.0), (({ Value t206268 = get(v_82110, NM(28), SITE(128598)); less(t206268, get(v_82110, NM(1067), SITE(128599)), 1); }) ? TX(5472) : TX(252)), G.LEAN2_3613}; invoke(t206266, NM(2382), SITE(128600), t206267, uint32_t(6)); }); });
(void)({ const Value t206269 = p_82109; ({ const Value t206270[] = {get(v_82110, NM(867), SITE(128601)), Value(0.0), Value(3.2), Value(2.2), TX(252), G.LEAN2_3613}; invoke(t206269, NM(2382), SITE(128602), t206270, uint32_t(6)); }); });
(void)({ const Value t206271 = p_82109; ({ const Value t206272[] = {get(G.U_107, NM(86), SITE(128603)), Value(0.0), Value(5.7), Value(1.0), TX(2435)}; invoke(t206271, NM(3039), SITE(128604), t206272, uint32_t(5)); }); });
Value g_82118 = f13923(q2_82116); double C3_82119 = std::cos(num(g_82118)); double s2_82120 = std::sin(num(g_82118));
(void)({ const Value t206273 = p_82109; ({ const Value t206274[] = {TX(4926), Value(0.5), Value((C3_82119 * 4.6)), Value((s2_82120 * 4.6)), Value((C3_82119 * 8.9)), Value((s2_82120 * 8.9))}; invoke(t206273, NM(195), SITE(128605), t206274, uint32_t(6)); }); });
return undefined;
}
// curve3 123821
Value w13987(const Call& c) { Globals& G = *now_; (void)c;     Value a2_82500 = c[0]; Value shut3_82501 = c[1]; 
Value n3_82502 = lengthOf(a2_82500, SITE(129457));

Value d_82506 = glue({TX(2295), ({ const Value t207150[] = {element(element(a2_82500, 0.0), 0.0)}; call(G.R2_3642, undefined, t207150, uint32_t(1)); }), TX(25), ({ const Value t207151[] = {element(element(a2_82500, 0.0), 1.0)}; call(G.R2_3642, undefined, t207151, uint32_t(1)); })});
{ double i_82515 = 0.0;
for (; ({ double t207153 = i_82515; less(Value(t207153), (truthy(shut3_82501) ? n3_82502 : Value((num(n3_82502) - 1.0))), 0); }); (i_82515 = (i_82515 + 1.0))) {
{
Value p_82516 = f13988(i_82515, shut3_82501, a2_82500, n3_82502); Value q2_82517 = f13988((i_82515 + 1.0), shut3_82501, a2_82500, n3_82502); double l_82518 = (f13989(p_82516, q2_82517) / 3.0); Value s2_82519 = f13990(i_82515, shut3_82501, n3_82502, a2_82500); Value t_82520 = f13990((truthy(shut3_82501) ? Jmod((i_82515 + 1.0), num(n3_82502)) : (i_82515 + 1.0)), shut3_82501, n3_82502, a2_82500);
if ((!truthy(s2_82519) && !truthy(t_82520))) {
{
(void)(d_82506 = ({ Value t207156 = d_82506; add(t207156, glue({TX(2296), ({ const Value t207154[] = {element(q2_82517, 0.0)}; call(G.R2_3642, undefined, t207154, uint32_t(1)); }), TX(25), ({ const Value t207155[] = {element(q2_82517, 1.0)}; call(G.R2_3642, undefined, t207155, uint32_t(1)); })})); }));
continue;
}
}
Value c2_82521 = (truthy(s2_82519) ? listed({({ Value t207157 = element(p_82516, 0.0); add(t207157, Value((num(element(s2_82519, 0.0)) * l_82518))); }), ({ Value t207158 = element(p_82516, 1.0); add(t207158, Value((num(element(s2_82519, 1.0)) * l_82518))); })}) : listed({({ const Value t207159[] = {element(p_82516, 0.0), element(q2_82517, 0.0), Value((1.0 / 3.0))}; call(G.mix9_3644, undefined, t207159, uint32_t(3)); }), ({ const Value t207160[] = {element(p_82516, 1.0), element(q2_82517, 1.0), Value((1.0 / 3.0))}; call(G.mix9_3644, undefined, t207160, uint32_t(3)); })})); Value e_82522 = (truthy(t_82520) ? listed({Value(({ Value t207161 = element(q2_82517, 0.0); (num(t207161) - (num(element(t_82520, 0.0)) * l_82518)); })), Value(({ Value t207162 = element(q2_82517, 1.0); (num(t207162) - (num(element(t_82520, 1.0)) * l_82518)); }))}) : listed({({ const Value t207163[] = {element(q2_82517, 0.0), element(p_82516, 0.0), Value((1.0 / 3.0))}; call(G.mix9_3644, undefined, t207163, uint32_t(3)); }), ({ const Value t207164[] = {element(q2_82517, 1.0), element(p_82516, 1.0), Value((1.0 / 3.0))}; call(G.mix9_3644, undefined, t207164, uint32_t(3)); })}));
(void)(d_82506 = ({ Value t207171 = d_82506; add(t207171, glue({TX(2312), ({ const Value t207165[] = {element(c2_82521, 0.0)}; call(G.R2_3642, undefined, t207165, uint32_t(1)); }), TX(25), ({ const Value t207166[] = {element(c2_82521, 1.0)}; call(G.R2_3642, undefined, t207166, uint32_t(1)); }), TX(183), ({ const Value t207167[] = {element(e_82522, 0.0)}; call(G.R2_3642, undefined, t207167, uint32_t(1)); }), TX(25), ({ const Value t207168[] = {element(e_82522, 1.0)}; call(G.R2_3642, undefined, t207168, uint32_t(1)); }), TX(183), ({ const Value t207169[] = {element(q2_82517, 0.0)}; call(G.R2_3642, undefined, t207169, uint32_t(1)); }), TX(25), ({ const Value t207170[] = {element(q2_82517, 1.0)}; call(G.R2_3642, undefined, t207170, uint32_t(1)); })})); }));
}
} }
return ({ Value t207172 = d_82506; add(t207172, (truthy(shut3_82501) ? TX(2297) : TX(26))); });
}
// c2 124300
Value f14052(double r_82790, Value D9_82786) { 
return ({ const Value t207914 = D9_82786; ({ const Value t207915[] = {({ const Value t207918 = ({ const Value t207916 = D9_82786; ({ const Value t207917[] = {Value(0.0), Value(0.0), Value(r_82790)}; invoke(t207916, NM(40), SITE(129844), t207917, uint32_t(3)); }); }); ({ const Value t207919[] = {Value(function(w14053, "", 1, {}, 2))}; invoke(t207918, NM(41), SITE(129845), t207919, uint32_t(1)); }); })}; invoke(t207914, NM(571), SITE(129846), t207915, uint32_t(1)); }); });
}
// function 125610
Value w14147(const Call& c) { (void)c;   const Value v_83064 = c.fn->held_()[0];  Value n3_83066 = c[0]; Value i_83067 = c[1]; 
return Value(({ double t209456 = (num(n3_83066) * 0.8); (t209456 + (num(element(v_83064, i_83067)) * 0.035)); }));
}
// wheelAt 125657
Value w14152(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_83105 = c[0]; 
Value C3_83106 = get(element(G.ENDS_3497, i_83105), NM(3152), SITE(130683)); Value w_83107 = get(C3_83106, NM(513), SITE(130684));
if (truthy(get(element(G.ENDS_3497, i_83105), NM(605), SITE(130685)))) {
return get(w_83107, NM(33), SITE(130686));
}
Value D9_83108 = ({ const Value t209541[] = {i_83105, C3_83106}; call(G.chief_3637, undefined, t209541, uint32_t(2)); });
if (truthy(get(D9_83108, NM(513), SITE(130687)))) {
return Value(({ Value t209544 = get(w_83107, NM(33), SITE(130688)); Jmin(num(t209544), num(({ const Value t209542[] = {i_83105, get(w_83107, NM(0), SITE(130689)), add(get(w_83107, NM(97), SITE(130690)), Value(1.4)), ({ const Value t209543 = get(w_83107, NM(2800), SITE(130691)); truthy(t209543) ? t209543 : Value(1.0); })}; call(G.under6_3636, undefined, t209542, uint32_t(4)); }))); }));
}
double off3_83109 = std::fabs(({ Value t209545 = get(D9_83108, NM(0), SITE(130692)); (num(t209545) - num(get(w_83107, NM(0), SITE(130693)))); })); double dip2_83110 = ({ Value t209547 = get(w_83107, NM(97), SITE(130694)); (num(t209547) - std::sqrt(Jmax(0.0, (({ Value t209546 = get(w_83107, NM(97), SITE(130695)); (num(t209546) * num(get(w_83107, NM(97), SITE(130696)))); }) - (off3_83109 * off3_83109))))); });
return Value(({ Value t209554 = get(w_83107, NM(33), SITE(130697)); Value t209555 = ({ const Value t209548[] = {i_83105, get(w_83107, NM(0), SITE(130698)), add(get(w_83107, NM(97), SITE(130699)), Value(1.4)), ({ const Value t209549 = get(w_83107, NM(2800), SITE(130700)); truthy(t209549) ? t209549 : Value(1.0); })}; call(G.under6_3636, undefined, t209548, uint32_t(4)); }); Jmin(Jmin(num(t209554), num(t209555)), num((less(Value(off3_83109), get(w_83107, NM(97), SITE(130706)), 0) ? Value(({ double t209553 = ({ Value t209550 = get(D9_83108, NM(33), SITE(130701)); (num(t209550) - (num(get(D9_83108, NM(97), SITE(130702))) * 1.12)); }); (t209553 + ({ double t209552 = (dip2_83110 - num(get(w_83107, NM(97), SITE(130703)))); (t209552 * num(({ const Value t209551 = get(w_83107, NM(2800), SITE(130704)); truthy(t209551) ? t209551 : Value(1.0); }))); })); })) : get(w_83107, NM(33), SITE(130705))))); }));
}
// sack 126072
Value w14192(const Call& c) { Globals& G = *now_; (void)c;      
return G.sack2_3795;
}
// function 126421
Value w14291(const Call& c) { (void)c;   const Value s2_83397 = c.fn->held_()[0];  Value p2_83406 = c[0]; 
(void)({ const Value t210183 = p2_83406; ({ const Value t210184[] = {TX(13028), ({ const Value t210185 = get(s2_83397, NM(510), SITE(131227)); truthy(t210185) ? t210185 : TX(6352); })}; invoke(t210183, NM(755), SITE(131228), t210184, uint32_t(2)); }); });
(void)({ const Value t210186 = p2_83406; ({ const Value t210187[] = {listed({listed({Value((-0.02)), Value((-0.045))}), listed({Value((-0.02)), Value(0.045)})}), TX(2419), Value(0.01)}; invoke(t210186, NM(156), SITE(131229), t210187, uint32_t(3)); }); });
return undefined;
}
// compressor 126635
Value w14306(const Call& c) { (void)c;     Value p_83462 = c[0]; Value t210358 = c[1]; if (t210358.undef()) t210358 = Value(object()); Value s2_83463 = t210358; 
double j_83464 = (truthy(get(s2_83463, NM(171), SITE(131311))) ? (std::sin((num(get(s2_83463, NM(93), SITE(131310))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t210359 = p_83462; ({ const Value t210360[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t210359, NM(281), SITE(131312), t210360, uint32_t(3)); }); });
(void)({ const Value t210361 = p_83462; ({ const Value t210362[] = {Value(0.86), Value(0.09), Value(0.085), TX(197)}; invoke(t210361, NM(80), SITE(131313), t210362, uint32_t(4)); }); });
(void)({ const Value t210363 = p_83462; ({ const Value t210364[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5202)}; invoke(t210363, NM(97), SITE(131314), t210364, uint32_t(5)); }); });
(void)({ const Value t210365 = p_83462; ({ const Value t210366[] = {Value(0.0), Value(j_83464), Value(function(w14307, "", 1, {s2_83463}, 2))}; invoke(t210365, NM(404), SITE(131315), t210366, uint32_t(3)); }); });
return undefined;
}
// ease8 127430
Value w14409(const Call& c) { Globals& G = *now_; (void)c;     Value x_83769 = c[0]; Value a2_83770 = c[1]; Value b_83771 = c[2]; 
(void)(x_83769 = ({ const Value t211256[] = {Value(({ double t211257 = (num(x_83769) - num(a2_83770)); (t211257 / (num(b_83771) - num(a2_83770))); }))}; call(G.clamp17_3801, undefined, t211256, uint32_t(1)); }));
return Value(({ double t211259 = ({ Value t211258 = x_83769; (num(t211258) * num(x_83769)); }); (t211259 * (3.0 - (2.0 * num(x_83769)))); }));
}
// function 128869
Value w14532(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_84326 = c.fn->held_()[0];  Value q2_84329 = c[0]; 
(void)({ Value t212814 = get(self, NM(766), SITE(132865)); ({ const double t212813 = 0.0; put(t212814, add(i_84326, Value(9.0)), Value(t212813)); t212813; }); });
(void)({ const Value t212815 = TX(2523); set(q2_84329, NM(10), t212815, SITE(132866)); t212815; });
return undefined;
}
// body3 129752
Value f14572(Value x_84734, Value l_84748, Value r_84749) { 
(void)({ const Value t214277 = x_84734; invoke(t214277, NM(132), SITE(134238), nullptr, uint32_t(0)); });
for (Walk t214278(l_84748); t214278.next();) { Value p_84756 = t214278.now();
(void)({ const Value t214279 = x_84734; ({ const Value t214280[] = {element(p_84756, 0.0), element(p_84756, 1.0)}; invoke(t214279, NM(138), SITE(134239), t214280, uint32_t(2)); }); });
}
{ Value i_84757 = lengthOf(r_84749, SITE(134240));
for (; truthy(({ const double t214282 = num(i_84757); i_84757 = Value((t214282 - 1.0)); t214282; })); ) {
(void)({ const Value t214283 = x_84734; ({ const Value t214284[] = {element(element(r_84749, i_84757), 0.0), element(element(r_84749, i_84757), 1.0)}; invoke(t214283, NM(138), SITE(134241), t214284, uint32_t(2)); }); });
} }
(void)({ const Value t214285 = x_84734; invoke(t214285, NM(137), SITE(134242), nullptr, uint32_t(0)); });
return undefined;
}
// clear 130218
Value w14608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t214859 = global(NM(2), SITE(134707)); ({ const Value t214860[] = {get(self, NM(571), SITE(134708)), G.REST2_3902}; invoke(t214859, NM(400), SITE(134709), t214860, uint32_t(2)); }); });
(void)({ const double t214861 = (-1.0); set(self, NM(93), Value(t214861), SITE(134710)); t214861; });
(void)({ const Value t214862 = TX(26); set(self, NM(9), t214862, SITE(134711)); t214862; });
(void)({ const bool t214863 = false; set(self, NM(454), Value(t214863), SITE(134712)); t214863; });
(void)({ const double t214864 = 0.0; set(get(self, NM(3249), SITE(134713)), NM(7), Value(t214864), SITE(134714)); t214864; });
(void)({ const double t214866 = ({ const double t214865 = 0.0; set(self, NM(1091), Value(t214865), SITE(134715)); t214865; }); set(self, NM(1211), Value(t214866), SITE(134716)); t214866; });
(void)({ const Value t214869 = ({ const Value t214868 = ({ const Value t214867 = null; set(self, NM(1051), t214867, SITE(134717)); t214867; }); set(self, NM(191), t214868, SITE(134718)); t214868; }); set(self, NM(1115), t214869, SITE(134719)); t214869; });
(void)({ const Value t214870 = null; set(self, NM(1288), t214870, SITE(134720)); t214870; });
(void)({ const bool t214873 = ({ const bool t214872 = ({ const bool t214871 = false; set(self, NM(730), Value(t214871), SITE(134721)); t214871; }); set(self, NM(3250), Value(t214872), SITE(134722)); t214872; }); set(self, NM(3251), Value(t214873), SITE(134723)); t214873; });
(void)({ const Value t214874 = ({ 0.0; undefined; }); set(self, NM(161), t214874, SITE(134724)); t214874; });
(void)({ const Value t214875 = null; set(self, NM(1276), t214875, SITE(134725)); t214875; });
return undefined;
}
// map 131274
Value w14693(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const Value menu_85575 = c.fn->held_()[0]; const Value x_85564 = c.fn->held_()[1]; const Value wide4_85571 = c.fn->held_()[2]; const Value w_85565 = c.fn->held_()[3]; const Value f3_85570 = c.fn->held_()[4]; const double crown3_85577 = num(c.fn->held_()[5]); const bool over18_85573 = truthy(c.fn->held_()[6]); const double mapH_85574 = num(c.fn->held_()[7]); const Value end_85568 = c.fn->held_()[8]; const Value FIN_85567 = c.fn->held_()[9]; const Value t_85561 = c.fn->held_()[10]; const Value rival_85562 = c.fn->held_()[11]; const Value h4_85566 = c.fn->held_()[12];   
if ((!truthy(menu_85575) && less(get(G.HUD_142, NM(1545), SITE(136455)), Value(2.0), 0))) {
{
(void)({ const Value t216578 = x_85564; invoke(t216578, NM(54), SITE(136456), nullptr, uint32_t(0)); });
double l_85604 = (truthy(wide4_85571) ? (num(w_85565) * 0.15) : (num(get(f3_85570, NM(156), SITE(136457))) - 6.0)); double r_85605 = (truthy(wide4_85571) ? (num(w_85565) * 0.19) : (num(get(f3_85570, NM(97), SITE(136458))) - 6.0));
(void)({ const Value t216579 = x_85564; ({ const Value t216580[] = {Value(l_85604), Value((crown3_85577 + (over18_85573 ? 4.0 : 0.0)))}; invoke(t216579, NM(153), SITE(136459), t216580, uint32_t(2)); }); });
(void)({ const Value t216581 = self; ({ const Value t216582[] = {x_85564, Value(((num(w_85565) - l_85604) - r_85605)), Value((truthy(wide4_85571) ? 42.0 : mapH_85574)), end_85568, FIN_85567, t_85561, rival_85562, ({ const Value t216583 = wide4_85571; truthy(t216583) ? t216583 : Value(over18_85573); })}; invoke(t216581, NM(41), SITE(136460), t216582, uint32_t(8)); }); });
(void)({ const Value t216584 = x_85564; invoke(t216584, NM(61), SITE(136461), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t216586 = ({ const Value t216585 = wide4_85571; !truthy(t216585) ? t216585 : Value(less(get(t_85561, NM(1681), SITE(136462)), Value(2.0), 3)); }); !truthy(t216586) ? t216586 : Value(less(get(G.HUD_142, NM(1545), SITE(136463)), Value(3.0), 0)); }))) {
(void)({ double t216594 = Jround(({ double t216588 = std::fabs(num(({ const Value t216587 = get(t_85561, NM(1739), SITE(136464)); truthy(t216587) ? t216587 : Value(0.0); }))); (t216588 * num(get(G.U_107, NM(107), SITE(136465)))); })); Value t216595 = get(G.U_107, NM(86), SITE(136466)); Value t216596 = ({ Value t216591 = get(f3_85570, NM(156), SITE(136467)); add(t216591, Value((truthy(({ const Value t216589 = get(get(global(NM(30), SITE(136468)), NM(31), SITE(136469)), NM(43), SITE(136470)); ({ const Value t216590[] = {TX(4612)}; invoke(t216589, NM(2207), SITE(136471), t216590, uint32_t(1)); }); })) ? 165.0 : 0.0))); }); Value t216597 = add(({ double t216592 = ((num(h4_85566) - num(get(f3_85570, NM(3284), SITE(136472)))) - mapH_85574); add(Value(t216592), get(f3_85570, NM(1086), SITE(136473))); }), Value(26.0)); f21(x_85564, t_85561, t216594, t216595, t216596, t216597, Value((less(get(t_85561, NM(2256), SITE(136474)), Value(0.0), 1) && ({ Value t216593 = get(t_85561, NM(28), SITE(136475)); less(t216593, Value((num(get(t_85561, NM(2256), SITE(136476))) * 0.985)), 1); })))); });
}
return undefined;
}
// all4 131617
Value w14725(const Call& c) { Globals& G = *now_; (void)c;      
Value d_85731 = ({ const Value t216939[] = {G.G13_3931, null}; call(G.read4_3933, undefined, t216939, uint32_t(2)); });
return (truthy(({ const Value t216943 = d_85731; !truthy(t216943) ? t216943 : ({ Value t216941; t216941 = ({ const Value t216942 = get(d_85731, NM(83), SITE(136796)); if (t216942.none()) goto L216940; lengthOf(t216942, SITE(136797)); }); L216940: t216941; }); })) ? d_85731 : made(SHAPE(2054), {Value(0.0), Value(1.0), listed({made(SHAPE(2055), {Value(0.0), TX(13323), Value(0.0)})})}));
}
// love 132348
Value w14819(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217690 = ({ Value t217689 = G.LOVE_3965; element(t217689, ({ const Value t217688[] = {get(self, NM(898), SITE(137598))}; call(G.bodyOf_158, undefined, t217688, uint32_t(1)); })); }); !t217690.none() ? t217690 : Value(0.5); });
}
// function 132374
Value w14826(const Call& c) { (void)c;   const Value stay_85971 = c.fn->held_()[0];  const Value t217856 = listOf(c[0]); Value k2_85974 = element(t217856, 0.0); 
return ({ const Value t217857 = stay_85971; ({ const Value t217858[] = {k2_85974}; invoke(t217857, NM(10), SITE(137730), t217858, uint32_t(1)); }); });
}
// week 133307
Value w14920(const Call& c) { (void)c;     Value e_86279 = c[0]; 
return Value(((less(get(e_86279, NM(1789), SITE(138971)), Value(0.0), 1) && less(get(e_86279, NM(1789), SITE(138972)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 133458
Value w15058(const Call& c) { Globals& G = *now_; (void)c;     Value e_86419 = c[0]; 
return Value((({ Value t220142 = ({ Value t220140 = ({ const Value t220134[] = {e_86419, TX(138), TX(104), TX(105), TX(148), TX(15), TX(13511), TX(1763), TX(13517), TX(1912), TX(13525), TX(13533), TX(1768), TX(301), TX(1942), TX(13546)}; call(G.at9_3983, undefined, t220134, uint32_t(16)); }); add(t220140, ({ const Value t220139 = ({ const Value t220135 = e_86419; ({ const Value t220136[] = {TX(13547), Value(1600.0)}; invoke(t220135, NM(2053), SITE(139454), t220136, uint32_t(2)); }); }); truthy(t220139) ? t220139 : ({ const Value t220137 = e_86419; ({ const Value t220138[] = {TX(6826), Value(1200.0)}; invoke(t220137, NM(2053), SITE(139455), t220138, uint32_t(2)); }); }); })); }); (num(t220142) * num(({ const Value t220141[] = {e_86419}; call(G.work_3986, undefined, t220141, uint32_t(1)); }))); }) * 0.7));
}
// function 133485
Value w15085(const Call& c) { Globals& G = *now_; (void)c;     Value e_86446 = c[0]; 
return Value((({ Value t220379 = (equal(get(e_86446, NM(62), SITE(139553)), TX(57)) ? ({ const Value t220371[] = {e_86446, TX(13543), TX(13526)}; call(G.at9_3983, undefined, t220371, uint32_t(3)); }) : ({ Value t220377 = ({ const Value t220372 = e_86446; ({ const Value t220373[] = {TX(137)}; invoke(t220372, NM(6), SITE(139549), t220373, uint32_t(1)); }); }); add(t220377, Value((equal(get(e_86446, NM(62), SITE(139552)), TX(634)) ? ({ Value t220376 = ({ const Value t220374 = e_86446; ({ const Value t220375[] = {TX(185)}; invoke(t220374, NM(6), SITE(139550), t220375, uint32_t(1)); }); }); (num(t220376) * (equal(get(e_86446, NM(348), SITE(139551)), TX(1942)) ? 0.4 : 1.0)); }) : 0.0))); })); (num(t220379) * num(({ const Value t220378[] = {get(e_86446, NM(1154), SITE(139554)), Value(0.35), Value(0.6)}; call(G.up3_3981, undefined, t220378, uint32_t(3)); }))); }) * 2.0));
}
// function 133487
Value w15086(const Call& c) { Globals& G = *now_; (void)c;     Value e_86447 = c[0]; 
return Value(({ Value t220383 = ({ const Value t220380[] = {e_86447, TX(13499), TX(13502), TX(1879)}; call(G.at9_3983, undefined, t220380, uint32_t(4)); }); (num(t220383) * num(({ Value t220382 = ({ Value t220381 = get(e_86447, NM(292), SITE(139555)); add(t220381, Value((0.5 * num(get(e_86447, NM(3417), SITE(139556)))))); }); add(t220382, Value((0.5 * num(get(e_86447, NM(3416), SITE(139557)))))); }))); }));
}
// function 133536
Value w15125(const Call& c) { Globals& G = *now_; (void)c;     Value e_86489 = c[0]; 
return Value(({ Value t220568 = ({ const Value t220567[] = {get(e_86489, NM(237), SITE(139660)), Value(2.0), Value(5.0)}; call(G.up3_3981, undefined, t220567, uint32_t(3)); }); (num(t220568) * num(get(e_86489, NM(223), SITE(139661)))); }));
}
// up4 133564
Value w15145(const Call& c) { Globals& G = *now_; (void)c;     Value x_86511 = c[0]; Value a2_86512 = c[1]; Value b_86513 = c[2]; 
Value t_86514 = ({ const Value t220595[] = {Value(({ double t220596 = (num(x_86511) - num(a2_86512)); (t220596 / (num(b_86513) - num(a2_86512))); }))}; call(G.lim4_4002, undefined, t220595, uint32_t(1)); });
return Value(({ double t220597 = (num(t_86514) * num(t_86514)); (t220597 * (3.0 - (2.0 * num(t_86514)))); }));
}
// function 133619
Value w15159(const Call& c) { (void)c;     Value e_86528 = c[0]; 
return Value((({ Value t220717 = ({ Value t220715 = ({ const Value t220711 = e_86528; ({ const Value t220712[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t220711, NM(368), SITE(139716), t220712, uint32_t(3)); }); }); add(t220715, Value((0.8 * num(({ const Value t220713 = e_86528; ({ const Value t220714[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t220713, NM(368), SITE(139717), t220714, uint32_t(3)); }); }))))); }); (num(t220717) * num(({ Value t220716 = get(e_86528, NM(223), SITE(139718)); add(t220716, Value((0.5 * num(get(e_86528, NM(292), SITE(139719)))))); }))); }) * 1.1));
}
// join 133988
Value w15317(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_86754 = c[0]; Value t222028 = c[1]; if (t222028.undef()) t222028 = null; Value wait_86755 = t222028; 
Value V3_86756 = element(G.VOX_4009, v_86754); Value m3_86757 = element(V3_86756, 7.0); const Value t222029 = listOf(element(V3_86756, 2.0)); Value a2_86758 = element(t222029, 0.0); Value b_86759 = element(t222029, 1.0); Value spot6_86760 = ({ const Value t222034 = get(m3_86757, NM(794), SITE(140594)); !truthy(t222034) ? t222034 : ({ Value t222031; t222031 = element(({ const Value t222032 = get(self, NM(429), SITE(140595)); if (t222032.none()) goto L222030; ({ const Value t222033[] = {Value(function(w15318, "", 1, {m3_86757, b_86759, self}, 2))}; invoke(t222032, NM(4), SITE(140596), t222033, uint32_t(1)); }); }), 0.0); L222030: t222031; }); }); Value home2_86761 = ({ const Value t222037 = get(m3_86757, NM(420), SITE(140597)); !truthy(t222037) ? t222037 : ({ const Value t222035 = get(self, NM(1386), SITE(140598)); ({ const Value t222036[] = {Value(function(w15319, "", 1, {b_86759, self}, 2))}; invoke(t222035, NM(4), SITE(140599), t222036, uint32_t(1)); }); }); }); Value at11_86762 = (truthy(({ Value t222041; t222041 = ({ const Value t222042 = home2_86761; if (t222042.none()) goto L222040; lengthOf(t222042, SITE(140602)); }); L222040: t222041; })) ? element(home2_86761, double(i32(({ Value t222039 = ({ const Value t222038 = self; invoke(t222038, NM(1274), SITE(140600), nullptr, uint32_t(0)); }); (num(t222039) * num(lengthOf(home2_86761, SITE(140601)))); })) | i32(0.0))) : null); Value all6_86763 = ({ const Value t222043 = self; ({ const Value t222044[] = {v_86754}; invoke(t222043, NM(3440), SITE(140603), t222044, uint32_t(1)); }); }); Value who4_86764 = (truthy(get(m3_86757, NM(877), SITE(140607))) ? ({ const Value t222049 = ({ Arr* t222045 = array(1); spread(t222045, ({ const Value t222046[] = {({ const Value t222047 = all6_86763; ({ const Value t222048[] = {Value(function(w15320, "", 1, {}, 2))}; invoke(t222047, NM(41), SITE(140604), t222048, uint32_t(1)); }); })}; construct(global(NM(428), SITE(140605)), t222046, uint32_t(1)); })); Value{t222045}; }); ({ const Value t222050[] = {Value(function(w15321, "", 1, {self}, 2))}; invoke(t222049, NM(4), SITE(140606), t222050, uint32_t(1)); }); }) : Value(array()));
if (truthy(get(m3_86757, NM(1804), SITE(140608)))) {
(void)({ const Value t222053 = ({ Value t222052 = add(get(self, NM(93), SITE(140609)), Value(150.0)); add(t222052, Value((150.0 * num(({ const Value t222051 = self; invoke(t222051, NM(1274), SITE(140610), nullptr, uint32_t(0)); }))))); }); set(self, NM(3425), t222053, SITE(140611)); t222053; });
}
Value z_86765 = undefined; Value x_86766 = undefined; double vx_86767 = 0.0;
if (truthy(spot6_86760)) {
{
(void)(z_86765 = Value(({ double t222054 = (num(a2_86758) * 0.6); Jmax(t222054, num(get(spot6_86760, NM(74), SITE(140612)))); })));
(void)(x_86766 = get(spot6_86760, NM(81), SITE(140613)));
}
} else {
if (truthy(at11_86762)) {
{
(void)(z_86765 = Value(({ double t222057 = (num(a2_86758) * 0.6); Jmax(t222057, num(({ Value t222056 = get(at11_86762, NM(74), SITE(140614)); add(t222056, Value((120.0 * (num(({ const Value t222055 = self; invoke(t222055, NM(1274), SITE(140615), nullptr, uint32_t(0)); })) - 0.5)))); }))); })));
(void)(x_86766 = ({ Value t222059 = get(at11_86762, NM(81), SITE(140616)); add(t222059, Value((340.0 * (num(({ const Value t222058 = self; invoke(t222058, NM(1274), SITE(140617), nullptr, uint32_t(0)); })) - 0.5)))); }));
}
} else {
{
(void)(z_86765 = Value((num(a2_86758) * ({ double t222061 = (num(b_86759) / num(a2_86758)); Jpow(t222061, num(({ const Value t222060 = self; invoke(t222060, NM(1274), SITE(140618), nullptr, uint32_t(0)); }))); }))));
(void)(x_86766 = ({ Value t222068 = ({ Value t222064 = get(self, NM(1680), SITE(140619)); add(t222064, Value(({ Value t222063 = z_86765; (num(t222063) * ((2.2 * num(({ const Value t222062 = self; invoke(t222062, NM(1274), SITE(140620), nullptr, uint32_t(0)); }))) - 1.1)); }))); }); add(t222068, Value(({ double t222067 = Jmin(400.0, (num(({ const Value t222065 = get(get(self, NM(586), SITE(140621)), NM(1739), SITE(140622)); truthy(t222065) ? t222065 : Value(0.0); })) * 8.0)); (t222067 * num(({ const Value t222066 = self; invoke(t222066, NM(1274), SITE(140623), nullptr, uint32_t(0)); }))); }))); }));
}
}
}
if (truthy(get(m3_86757, NM(908), SITE(140624)))) {
{
(void)(vx_86767 = ({ Value t222072 = ({ const Value t222069 = self; ({ const Value t222070[] = {get(m3_86757, NM(908), SITE(140625))}; invoke(t222069, NM(1342), SITE(140626), t222070, uint32_t(1)); }); }); (num(t222072) * (less(({ const Value t222071 = self; invoke(t222071, NM(1274), SITE(140627), nullptr, uint32_t(0)); }), Value(0.5), 0) ? 1.0 : (-1.0))); }));
(void)(x_86766 = Value(({ Value t222076 = get(self, NM(1680), SITE(140628)); (num(t222076) - ({ double t222075 = ({ double t222073 = Jsign(vx_86767); (t222073 * num(z_86765)); }); (t222075 * (1.1 + (0.5 * num(({ const Value t222074 = self; invoke(t222074, NM(1274), SITE(140629), nullptr, uint32_t(0)); }))))); })); })));
}
}
Value sd_86768 = ({ const Value t222077 = self; invoke(t222077, NM(1274), SITE(140630), nullptr, uint32_t(0)); }); Value t_86769 = get(self, NM(93), SITE(140631)); Value r_86770 = made(SHAPE(2088), {v_86754, V3_86756, x_86766, z_86765, ({ const Value t222078 = get(m3_86757, NM(155), SITE(140632)); truthy(t222078) ? t222078 : Value(0.0); }), Value(vx_86767), Value((1.0 + ({ double t222080 = (equal(v_86754, TX(13564)) ? 0.1 : (truthy(({ const bool t222079 = equal(v_86754, TX(1019)); t222079 ? Value(t222079) : get(m3_86757, NM(877), SITE(140633)); })) ? 0.05 : 0.035)); (t222080 * ((2.0 * num(sd_86768)) - 1.0)); }))), (truthy(lengthOf(who4_86764, SITE(140636))) ? element(who4_86764, double(i32(({ Value t222082 = ({ const Value t222081 = self; invoke(t222081, NM(1274), SITE(140634), nullptr, uint32_t(0)); }); (num(t222082) * num(lengthOf(who4_86764, SITE(140635)))); })) | i32(0.0))) : null), Value(0.0), add(t_86769, Value((truthy(({ const Value t222084 = get(m3_86757, NM(908), SITE(140638)); !truthy(t222084) ? t222084 : Value((std::fabs(vx_86767) > 5.0)); })) ? 45.0 : (110.0 + (260.0 * num(({ const Value t222083 = self; invoke(t222083, NM(1274), SITE(140637), nullptr, uint32_t(0)); }))))))), add(t_86769, ({ const Value t222091 = wait_86755; !t222091.none() ? t222091 : Value(({ double t222090 = (less(lengthOf(get(self, NM(757), SITE(140641)), SITE(140642)), Value(2.0), 0) ? (1.0 + (6.0 * num(({ const Value t222085 = self; invoke(t222085, NM(1274), SITE(140639), nullptr, uint32_t(0)); })))) : (3.0 + (14.0 * num(({ const Value t222086 = self; invoke(t222086, NM(1274), SITE(140640), nullptr, uint32_t(0)); }))))); (t222090 + ({ Value t222089 = ({ const Value t222087 = get(m3_86757, NM(3441), SITE(140643)); truthy(t222087) ? t222087 : Value(0.0); }); (num(t222089) * (less(get(self, NM(497), SITE(140645)), Value(20.0), 0) ? (6.0 + (12.0 * num(({ const Value t222088 = self; invoke(t222088, NM(1274), SITE(140644), nullptr, uint32_t(0)); })))) : 0.0)); })); })); }))});
if (truthy(({ const Value t222092 = get(m3_86757, NM(3441), SITE(140646)); !truthy(t222092) ? t222092 : Value(less(get(self, NM(2616), SITE(140647)), t_86769, 1)); }))) {
(void)({ const double t222096 = ({ Value t222095 = get(r_86770, NM(469), SITE(140648)); Jmax(num(t222095), num(({ Value t222094 = get(self, NM(2616), SITE(140649)); add(t222094, Value((12.0 * num(({ const Value t222093 = self; invoke(t222093, NM(1274), SITE(140650), nullptr, uint32_t(0)); }))))); }))); }); set(r_86770, NM(469), Value(t222096), SITE(140651)); t222096; });
}
(void)({ const Value t222097 = get(self, NM(757), SITE(140652)); ({ const Value t222098[] = {r_86770}; invoke(t222097, NM(5), SITE(140653), t222098, uint32_t(1)); }); });
(void)({ Value t222100; t222100 = ({ const Value t222101 = get(self, NM(80), SITE(140654)); const Value t222102 = get(t222101, NM(483), SITE(140655)); if (t222102.none()) goto L222099; ({ const Value t222103[] = {(truthy(get(r_86770, NM(877), SITE(140657))) ? ({ const Value t222104 = all6_86763; ({ const Value t222105[] = {Value(function(w15323, "", 1, {r_86770}, 2))}; invoke(t222104, NM(4), SITE(140656), t222105, uint32_t(1)); }); }) : all6_86763)}; call(t222102, t222101, t222103, uint32_t(1)); }); }); L222099: t222100; });
(void)({ Value t222107; t222107 = ({ const Value t222108 = self; const Value t222109 = get(t222108, NM(1802), SITE(140658)); if (t222109.none()) goto L222106; ({ const Value t222110[] = {made(SHAPE(2089), {t_86769, v_86754, Value(({ Value t222111 = x_86766; (num(t222111) - num(get(self, NM(1680), SITE(140659)))); })), z_86765})}; call(t222109, t222108, t222110, uint32_t(1)); }); }); L222106: t222107; });
return r_86770;
}
// one7 134196
Value w15352(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value k_86885 = c.fn->held_()[0]; const double L2_86887 = num(c.fn->held_()[1]);  Value x_86896 = c[0]; Value z2_86897 = c[1]; Value wait_86898 = c[2]; 
return ({ const Value t222499 = get(self, NM(1837), SITE(141041)); ({ const Value t222500[] = {made(SHAPE(2094), {add(get(self, NM(93), SITE(141042)), wait_86898), Value(function(w15353, "do", 0, {k_86885, x_86896, z2_86897, Value(L2_86887), self}, 2))})}; invoke(t222499, NM(5), SITE(141043), t222500, uint32_t(1)); }); });
}
// function 134724
Value w15405(const Call& c) { (void)c;     Value p_87116 = c[0]; 
return Value((!equal(get(p_87116, NM(1960), SITE(141862)), TX(190)) || equal(get(p_87116, NM(107), SITE(141863)), TX(13613))));
}
// guests 134746
Value w15407(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value list4_87118 = c[0]; Value state4_87119 = c[1]; 
if (truthy(({ const Value t223378 = get(self, NM(885), SITE(141866)); truthy(t223378) ? t223378 : Value(less(get(self, NM(173), SITE(141867)), Value(0.1), 0)); }))) {
{
(void)({ const Value t223379 = get(self, NM(1363), SITE(141868)); invoke(t223379, NM(149), SITE(141869), nullptr, uint32_t(0)); });
(void)({ const Value t223380 = null; set(self, NM(1115), t223380, SITE(141870)); t223380; });
return undefined;
}
}
if (truthy(list4_87118)) {
{
for (Walk t223381(list4_87118); t223381.next();) { Value g_87125 = t223381.now();
{
Box* q2_87126 = box(({ const Value t223382 = get(self, NM(1363), SITE(141871)); ({ const Value t223383[] = {g_87125}; invoke(t223382, NM(147), SITE(141872), t223383, uint32_t(1)); }); }));
if (!truthy(q2_87126->v)) {
(void)({ const Value t223384 = get(self, NM(1363), SITE(141873)); ({ const Value t223385[] = {g_87125, (q2_87126->v = made(SHAPE(2130), {Value((less(({ const Value t223386 = self; invoke(t223386, NM(1274), SITE(141874), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.45) : 0.45)), Value((6.0 * num(({ const Value t223387 = self; invoke(t223387, NM(1274), SITE(141875), nullptr, uint32_t(0)); }))))}))}; invoke(t223384, NM(150), SITE(141876), t223385, uint32_t(2)); }); });
}
Value C4_87127 = Value(function(w15408, "C4", 3, {Value(reinterpret_cast<uint64_t>(q2_87126), 0), self}, 2));
if (((!truthy(get(q2_87126->v, NM(404), SITE(141877))) && less(get(g_87125, NM(141), SITE(141878)), Value(9.0), 0)) && less(get(g_87125, NM(93), SITE(141879)), Value(0.0), 0))) {
{
(void)({ const bool t223388 = true; set(q2_87126->v, NM(404), Value(t223388), SITE(141880)); t223388; });
(void)({ const Value t223389[] = {TX(4357), Value(0.0), Value((-13.0))}; call(C4_87127, undefined, t223389, uint32_t(3)); });
}
}
if (truthy(get(g_87125, NM(2108), SITE(141881)))) {
(void)({ Value t223394 = q2_87126->v; ({ const bool t223393 = ({ Value t223392 = q2_87126->v; ({ const bool t223391 = ({ const bool t223390 = true; set(q2_87126->v, NM(820), Value(t223390), SITE(141882)); t223390; }); set(t223392, NM(331), Value(t223391), SITE(141883)); t223391; }); }); set(t223394, NM(892), Value(t223393), SITE(141884)); t223393; }); });
}
if (((!truthy(get(q2_87126->v, NM(892), SITE(141885))) && less(get(g_87125, NM(93), SITE(141886)), Value(0.6), 1)) && !truthy(get(g_87125, NM(896), SITE(141887))))) {
{
(void)({ const bool t223395 = true; set(q2_87126->v, NM(892), Value(t223395), SITE(141888)); t223395; });
(void)({ const Value t223396[] = {TX(1108), Value(0.0), Value((-14.0))}; call(C4_87127, undefined, t223396, uint32_t(3)); });
(void)({ const Value t223397[] = {(less(({ const Value t223398 = self; invoke(t223398, NM(1274), SITE(141889), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1047) : TX(1148)), add(Value(1.4), ({ const Value t223399 = self; invoke(t223399, NM(1274), SITE(141890), nullptr, uint32_t(0)); })), Value((-12.0))}; call(C4_87127, undefined, t223397, uint32_t(3)); });
}
}
if (truthy(({ const Value t223403 = ({ const Value t223402 = ({ const Value t223400 = get(q2_87126->v, NM(892), SITE(141891)); !truthy(t223400) ? t223400 : Value(!truthy(get(q2_87126->v, NM(331), SITE(141892)))); }); !truthy(t223402) ? t223402 : Value(({ Value t223401 = get(g_87125, NM(93), SITE(141893)); less(t223401, add(Value(24.0), get(q2_87126->v, NM(755), SITE(141894))), 1); })); }); !truthy(t223403) ? t223403 : Value(!truthy(get(g_87125, NM(896), SITE(141895)))); }))) {
{
(void)({ const bool t223404 = true; set(q2_87126->v, NM(331), Value(t223404), SITE(141896)); t223404; });
if (less(({ const Value t223405 = self; invoke(t223405, NM(1274), SITE(141897), nullptr, uint32_t(0)); }), Value(0.7), 0)) {
(void)({ const Value t223406 = self; ({ const Value t223407[] = {TX(1117), Value(0.0), Value((-20.0)), made(SHAPE(2077), {Value(0.5), Value(0.3)})}; invoke(t223406, NM(3374), SITE(141898), t223407, uint32_t(4)); }); });
}
}
}
if (truthy(({ const bool t223408 = !truthy(get(q2_87126->v, NM(820), SITE(141899))); !t223408 ? Value(t223408) : get(g_87125, NM(896), SITE(141900)); }))) {
{
(void)({ const bool t223409 = true; set(q2_87126->v, NM(820), Value(t223409), SITE(141901)); t223409; });
(void)({ const Value t223410[] = {(less(({ const Value t223411 = self; invoke(t223411, NM(1274), SITE(141902), nullptr, uint32_t(0)); }), Value(0.5), 0) ? TX(1047) : TX(1148)), Value(0.0), Value((-12.0))}; call(C4_87127, undefined, t223410, uint32_t(3)); });
(void)({ const Value t223412[] = {TX(1125), Value(0.9), Value((-14.0))}; call(C4_87127, undefined, t223412, uint32_t(3)); });
(void)({ const Value t223413[] = {TX(6277), Value(2.6), Value((-14.0))}; call(C4_87127, undefined, t223413, uint32_t(3)); });
}
}
}
}
for (Walk t223414(({ const Value t223415 = get(self, NM(1363), SITE(141903)); invoke(t223415, NM(415), SITE(141904), nullptr, uint32_t(0)); })); t223414.next();) { Value g_87131 = t223414.now();
if (!truthy(({ const Value t223416 = list4_87118; ({ const Value t223417[] = {g_87131}; invoke(t223416, NM(241), SITE(141905), t223417, uint32_t(1)); }); }))) {
(void)({ const Value t223418 = get(self, NM(1363), SITE(141906)); ({ const Value t223419[] = {g_87131}; invoke(t223418, NM(471), SITE(141907), t223419, uint32_t(1)); }); });
}
}
return undefined;
}
}
bool busy3_87120 = (equal(state4_87119, TX(638)) || equal(state4_87119, TX(639)));
if ((busy3_87120 && !truthy(get(self, NM(1115), SITE(141908))))) {
(void)({ const Value t223422 = made(SHAPE(2131), {({ Value t223421 = add(get(self, NM(93), SITE(141909)), Value(6.0)); add(t223421, Value((6.0 * num(({ const Value t223420 = self; invoke(t223420, NM(1274), SITE(141910), nullptr, uint32_t(0)); }))))); }), Value(0.0)}); set(self, NM(1115), t223422, SITE(141911)); t223422; });
}
Value o_87121 = get(self, NM(1115), SITE(141912));
if ((((!truthy(o_87121) || !busy3_87120) || ({ Value t223423 = get(self, NM(93), SITE(141913)); less(t223423, get(o_87121, NM(469), SITE(141914)), 0); })) || less(get(o_87121, NM(86), SITE(141915)), Value(3.0), 1))) {
return undefined;
}
({ const Value t223424 = o_87121; const Value t223426 = get(t223424, NM(86), SITE(141916)); const double t223427 = (num(t223426) + 1.0); set(t223424, NM(86), Value(t223427), SITE(141917)); t223427; });
(void)({ const Value t223430 = ({ Value t223429 = add(get(self, NM(93), SITE(141918)), Value(16.0)); add(t223429, Value((30.0 * num(({ const Value t223428 = self; invoke(t223428, NM(1274), SITE(141919), nullptr, uint32_t(0)); }))))); }); set(o_87121, NM(469), t223430, SITE(141920)); t223430; });
double side7_87122 = (less(({ const Value t223431 = self; invoke(t223431, NM(1274), SITE(141921), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-0.5) : 0.5); Value C3_87123 = Value(function(w15409, "C3", 3, {Value(side7_87122), self}, 2)); double stay_87124 = (18.0 + (40.0 * num(({ const Value t223432 = self; invoke(t223432, NM(1274), SITE(141922), nullptr, uint32_t(0)); }))));
(void)({ const Value t223433[] = {TX(4357), Value(0.0), Value((-13.0))}; call(C3_87123, undefined, t223433, uint32_t(3)); });
(void)({ const Value t223434[] = {TX(1108), Value(6.6), Value((-14.0))}; call(C3_87123, undefined, t223434, uint32_t(3)); });
(void)({ const Value t223435[] = {TX(1047), Value(8.4), Value((-12.0))}; call(C3_87123, undefined, t223435, uint32_t(3)); });
if (less(({ const Value t223436 = self; invoke(t223436, NM(1274), SITE(141923), nullptr, uint32_t(0)); }), Value(0.6), 0)) {
(void)({ const Value t223437 = self; ({ const Value t223438[] = {TX(1117), Value(14.0), Value((-20.0)), made(SHAPE(2132), {Value(0.5), Value(0.3), TX(3063)})}; invoke(t223437, NM(3374), SITE(141924), t223438, uint32_t(4)); }); });
}
(void)({ const Value t223439[] = {TX(1148), Value(stay_87124), Value((-12.0))}; call(C3_87123, undefined, t223439, uint32_t(3)); });
(void)({ const Value t223440[] = {TX(1125), Value((stay_87124 + 0.9)), Value((-14.0))}; call(C3_87123, undefined, t223440, uint32_t(3)); });
(void)({ const Value t223441[] = {TX(6277), Value((stay_87124 + 2.6)), Value((-14.0))}; call(C3_87123, undefined, t223441, uint32_t(3)); });
return undefined;
}
// dim6 134940
Value f15431(Value v2_87202) { 
return ({ Value t223679; t223679 = ({ const Value t223680 = get(v2_87202, NM(141), SITE(142165)); if (t223680.none()) goto L223678; ({ const Value t223681[] = {TX(1379)}; invoke(t223680, NM(1028), SITE(142166), t223681, uint32_t(1)); }); }); L223678: t223679; });
}
// stop 135645
Value w15501(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_87505 = get(self, NM(907), SITE(143170));
(void)({ const Value t224698 = null; set(self, NM(907), t224698, SITE(143171)); t224698; });
if (!truthy(n3_87505)) {
return undefined;
}
(void)({ const bool t224699 = true; set(n3_87505, NM(1993), Value(t224699), SITE(143172)); t224699; });
{ try {
(void)({ Value t224702; t224702 = ({ const Value t224703 = get(n3_87505, NM(814), SITE(143173)); if (t224703.none()) goto L224701; invoke(t224703, NM(912), SITE(143174), nullptr, uint32_t(0)); }); L224701: t224702; });
(void)({ Value t224705; t224705 = ({ const Value t224706 = get(n3_87505, NM(814), SITE(143175)); if (t224706.none()) goto L224704; invoke(t224706, NM(3315), SITE(143176), nullptr, uint32_t(0)); }); L224704: t224705; });
}
 catch (Thrown& t224700) { (void)t224700; 
} }
return undefined;
}
// function 136634
Value w15617(const Call& c) { (void)c;   const Value n3_87985 = c.fn->held_()[0];  Value m3_87986 = c[0]; Value q2_87987 = c[1]; 
Value v_87988 = (truthy(n3_87985) ? Value(({ Value t226057 = element(q2_87987, 1.0); f15609(t226057, element(q2_87987, 0.0)); })) : element(q2_87987, 1.0));
return (less(v_87988, element(m3_87986, 1.0), 1) ? listed({element(q2_87987, 0.0), v_87988}) : m3_87986);
}
// grade 137206
Value w15648(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(319), SITE(144977))) ? 0.0 : ({ double t226800 = (1.0 + Jround((num(({ const Value t226797 = self; ({ const Value t226798[] = {Value(12.0)}; invoke(t226797, NM(14), SITE(144974), t226798, uint32_t(1)); }); })) * 12.0))); (t226800 + (100.0 * Jround((num(({ const Value t226799 = get(get(self, NM(91), SITE(144975)), NM(237), SITE(144976)); truthy(t226799) ? t226799 : Value(0.0); })) / 3.0)))); })));
}
// guests 138193
Value w15739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(90), SITE(146280))) ? ({ const Value t228051 = ({ Value t228048; t228048 = ({ const Value t228050 = get(({ const Value t228049[] = {get(self, NM(90), SITE(146277))}; call(G.liveOf_1422, undefined, t228049, uint32_t(1)); }), NM(1370), SITE(146278)); if (t228050.none()) goto L228047; get(t228050, NM(156), SITE(146279)); }); L228047: t228048; }); truthy(t228051) ? t228051 : Value(array()); }) : Value(array()));
}
// function 138295
Value w15744(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_88682 = c[0]; 
return ({ const Value t228286 = get(get(self, NM(3285), SITE(146586)), NM(1479), SITE(146587)); ({ const Value t228287[] = {TX(13609), h4_88682}; invoke(t228286, NM(150), SITE(146588), t228287, uint32_t(2)); }); });
}
// hit 139166
Value w15848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ms_89048 = c[0]; Value s2_89049 = c[1]; Value w_89050 = c[2]; Value t229425 = c[3]; if (t229425.undef()) t229425 = Value(0.0); Value after_89051 = t229425; 
(void)({ const Value t229426 = get(self, NM(2588), SITE(147797)); ({ const Value t229427[] = {made(SHAPE(2222), {({ Value t229428 = get(self, NM(798), SITE(147798)); add(t229428, Value((num(after_89051) / 1000.0))); }), ({ Value t229429 = get(self, NM(798), SITE(147799)); add(t229429, Value((num(add(after_89051, ms_89048)) / 1000.0))); }), s2_89049, w_89050})}; invoke(t229426, NM(5), SITE(147800), t229427, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(2588), SITE(147801)), SITE(147802)), Value(12.0), 1)) {
(void)({ const Value t229430 = get(self, NM(2588), SITE(147803)); invoke(t229430, NM(200), SITE(147804), nullptr, uint32_t(0)); });
}
return undefined;
}
// fuelPrice 140343
Value w15976(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89313 = c[0]; Value land_89314 = c[1]; 
Value d_89315 = ({ Value t229923 = ({ const Value t229917[] = {s2_89313}; call(G.stamp2_4243, undefined, t229917, uint32_t(1)); }); add(t229923, Value((num(({ const Value t229920 = ({ const Value t229918 = global(NM(2), SITE(148153)); ({ const Value t229919[] = {G.LAND_4274}; invoke(t229918, NM(415), SITE(148154), t229919, uint32_t(1)); }); }); ({ const Value t229921[] = {({ const Value t229922[] = {land_89314}; call(G.landOf3_4275, undefined, t229922, uint32_t(1)); })}; invoke(t229920, NM(328), SITE(148155), t229921, uint32_t(1)); }); })) * 7.0))); });
return ({ const Value t229924[] = {Value(({ Value t229928 = get(({ Value t229926 = G.LAND_4274; element(t229926, ({ const Value t229925[] = {land_89314}; call(G.landOf3_4275, undefined, t229925, uint32_t(1)); })); }), NM(414), SITE(148156)); (num(t229928) * ({ double t229927 = (1.0 + (0.05 * std::sin((num(d_89315) * 0.9)))); (t229927 + (0.03 * std::sin((num(d_89315) * 2.7)))); })); }))}; call(G.r2_4147, undefined, t229924, uint32_t(1)); });
}
// title 140697
Value w16010(const Call& c) { (void)c;      
return TX(13874);
}
// jobShow 140762
Value w16076(const Call& c) { (void)c;     Value s2_89408 = c[0]; 
return ({ const Value t230088 = get(s2_89408, NM(1003), SITE(148297)); truthy(t230088) ? t230088 : null; });
}
// winter 141594
Value w16166(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89677 = c[0]; Value k_89678 = c[1]; 
(void)({ const Value t231224[] = {({ const Value t231225 = get(s2_89677, NM(454), SITE(149148)); !truthy(t231225) ? t231225 : Value(!truthy(get(s2_89677, NM(1900), SITE(149149)))); }), TX(14116)}; call(G.need2_4307, undefined, t231224, uint32_t(2)); });
(void)f4555(s2_89677, k_89678);
return undefined;
}
// function 143673
Value w16442(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90228 = c.fn->held_()[0]; const Value B8_90230 = c.fn->held_()[1]; const Value on13_90229 = c.fn->held_()[2];  Value m3_90231 = c[0]; Value n3_90232 = c[1]; 
return ({ const Value t233115 = get(c2_90228, NM(571), SITE(151311)); ({ const Value t233116[] = {({ const Value t233117 = c2_90228; ({ const Value t233118[] = {m3_90231}; invoke(t233117, NM(76), SITE(151312), t233118, uint32_t(1)); }); }), Value((num(B8_90230) - ({ double t233119 = (G.HIGH4_4389 - 0.34); (t233119 * num(get(get(c2_90228, NM(2067), SITE(151313)), NM(107), SITE(151314)))); }))), Value(function(w16443, "", 1, {on13_90229, n3_90232}, 2))}; invoke(t233115, NM(6), SITE(151315), t233116, uint32_t(3)); }); });
}
// pumping 143776
Value w16472(const Call& c) { (void)c;     Value t_90300 = c[0]; Value s2_90301 = c[1]; 
return (({ Value t233273 = get(s2_90301, NM(847), SITE(151500)); !equal(t233273, ({ 0.0; undefined; })); }) ? get(s2_90301, NM(847), SITE(151499)) : Value((Jmod(num(t_90300), 53.0) > 43.0)));
}
// cover 143886
Value w16487(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90342 = c[0]; Value V3_90343 = c[1]; const Value t233428 = c[2]; needObject(t233428); Value t233429 = get(t233428, NM(86), SITE(151660)); if (t233429.undef()) t233429 = Value(1.0); Value n3_90344 = t233429; Value paper2_90345 = get(t233428, NM(666), SITE(151661)); 
Value A3_90346 = ({ Value t233430 = G.ART_1119; element(t233430, get(self, NM(78), SITE(151662))); }); Value G14_90347 = get(self, NM(192), SITE(151663)); Value P14_90348 = ({ const Value t233431[] = {get(self, NM(78), SITE(151664))}; call(G.panes2_1121, undefined, t233431, uint32_t(1)); }); Value k_90349 = get(V3_90343, NM(107), SITE(151665)); Value tape2_90350 = (truthy(paper2_90345) ? TX(14606) : TX(14607)); Value p_90351 = ({ const Value t233432[] = {x_90342, k_90349}; construct(G.Pen4_3714, t233432, uint32_t(2)); });
(void)({ const Value t233433 = x_90342; invoke(t233433, NM(54), SITE(151666), nullptr, uint32_t(0)); });
(void)({ const Value t233434 = x_90342; ({ const Value t233435[] = {({ const Value t233436 = V3_90343; ({ const Value t233437[] = {get(get(self, NM(1153), SITE(151667)), NM(297), SITE(151668))}; invoke(t233436, NM(76), SITE(151669), t233437, uint32_t(1)); }); }), get(V3_90343, NM(33), SITE(151670))}; invoke(t233434, NM(153), SITE(151671), t233435, uint32_t(2)); }); });

(void)({ const Value t233438 = x_90342; ({ const Value t233439[] = {Value(1.0), Value((-1.0))}; invoke(t233438, NM(128), SITE(151672), t233439, uint32_t(2)); }); });
(void)({ const Value t233440 = x_90342; ({ const Value t233441[] = {k_90349, k_90349}; invoke(t233440, NM(128), SITE(151673), t233441, uint32_t(2)); }); });
if (truthy(P14_90348)) {
{
Value B8_90363 = get(P14_90348, NM(204), SITE(151674)); Value big3_90364 = ({ const Value t233442 = B8_90363; ({ const Value t233443[] = {Value(function(w16489, "", 3, {B8_90363}, 2)), Value(0.0)}; invoke(t233442, NM(473), SITE(151675), t233443, uint32_t(2)); }); });
(void)({ const Value t233444 = x_90342; invoke(t233444, NM(54), SITE(151676), nullptr, uint32_t(0)); });
(void)({ const Value t233445 = x_90342; ({ const Value t233446[] = {Value(0.01), Value(0.01)}; invoke(t233445, NM(128), SITE(151677), t233446, uint32_t(2)); }); });
(void)({ const Value t233447 = x_90342; ({ const Value t233448[] = {get(P14_90348, NM(202), SITE(151678))}; invoke(t233447, NM(254), SITE(151679), t233448, uint32_t(1)); }); });
(void)({ const Value t233449 = x_90342; ({ const Value t233450[] = {Value(100.0), Value(100.0)}; invoke(t233449, NM(128), SITE(151680), t233450, uint32_t(2)); }); });
(void)({ const Value t233451 = B8_90363; ({ const Value t233452[] = {Value(function(w16490, "", 2, {n3_90344, B8_90363, big3_90364, paper2_90345, p_90351}, 2))}; invoke(t233451, NM(12), SITE(151681), t233452, uint32_t(1)); }); });
(void)({ const Value t233453 = x_90342; invoke(t233453, NM(61), SITE(151682), nullptr, uint32_t(0)); });
if (less(n3_90344, Value(0.3), 1)) {
{
(void)({ const Value t233454 = x_90342; invoke(t233454, NM(54), SITE(151683), nullptr, uint32_t(0)); });
(void)({ const Value t233455 = x_90342; const Value t233457 = get(t233455, NM(151), SITE(151684)); const double t233458 = (num(t233457) * Jmin(1.0, ((num(n3_90344) * 1.4) - 0.4))); set(t233455, NM(151), Value(t233458), SITE(151685)); t233458; });
(void)({ const Value t233459 = x_90342; ({ const Value t233460[] = {Value(0.01), Value(0.01)}; invoke(t233459, NM(128), SITE(151686), t233460, uint32_t(2)); }); });
(void)({ const Value t233461 = tape2_90350; set(x_90342, NM(131), t233461, SITE(151687)); t233461; });
(void)({ const double t233462 = Jmax(3.0, (120.0 / num(k_90349))); set(x_90342, NM(135), Value(t233462), SITE(151688)); t233462; });
(void)({ const Value t233463 = x_90342; ({ const Value t233464[] = {get(P14_90348, NM(202), SITE(151689))}; invoke(t233463, NM(136), SITE(151690), t233464, uint32_t(1)); }); });
(void)({ const Value t233465 = x_90342; invoke(t233465, NM(61), SITE(151691), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t233466 = !truthy(P14_90348); t233466 ? Value(t233466) : get(G14_90347, NM(1140), SITE(151692)); }))) {
{
double w_90375 = Jmin(0.3, (num(get(G14_90347, NM(11), SITE(151693))) * 0.16)); double a2_90376 = (num(get(G14_90347, NM(1805), SITE(151694))) - w_90375); double b_90377 = Jmax(0.24, num(get(G14_90347, NM(503), SITE(151695)))); double h4_90378 = Jmax(0.24, (num(get(G14_90347, NM(401), SITE(151696))) * 0.34));
if (less(n3_90344, Value(0.4), 1)) {
{
(void)({ const Value t233467 = p_90351; ({ const Value t233468[] = {listed({listed({Value(a2_90376), Value(b_90377)}), listed({Value((a2_90376 + (2.0 * w_90375))), Value((b_90377 + 0.02))}), listed({Value(((a2_90376 + (2.0 * w_90375)) - 0.03)), Value((b_90377 + h4_90378))}), listed({Value((a2_90376 + 0.02)), Value(((b_90377 + h4_90378) + 0.02))})}), (truthy(paper2_90345) ? TX(14608) : TX(14609)), TX(14610), Value(0.008)}; invoke(t233467, NM(571), SITE(151697), t233468, uint32_t(4)); }); });
(void)({ const Value t233469 = x_90342; invoke(t233469, NM(54), SITE(151698), nullptr, uint32_t(0)); });
(void)({ const Value t233470 = x_90342; invoke(t233470, NM(132), SITE(151699), nullptr, uint32_t(0)); });
(void)({ const Value t233471 = x_90342; ({ const Value t233472[] = {Value(a2_90376), Value(b_90377), Value((2.0 * w_90375)), Value(h4_90378)}; invoke(t233471, NM(227), SITE(151700), t233472, uint32_t(4)); }); });
(void)({ const Value t233473 = x_90342; invoke(t233473, NM(254), SITE(151701), nullptr, uint32_t(0)); });
if (truthy(paper2_90345)) {
{
(void)f16488(Value(a2_90376), Value(b_90377), Value((a2_90376 + (2.0 * w_90375))), Value((b_90377 + h4_90378)), null, Value(0.0), paper2_90345, p_90351);
(void)({ const Value t233474 = p_90351; ({ const Value t233475[] = {Value((a2_90376 + 0.02)), Value((b_90377 + (h4_90378 * 0.42))), Value(((2.0 * w_90375) - 0.04)), Value((h4_90378 * 0.44)), TX(14608), Value(0.0)}; invoke(t233474, NM(97), SITE(151702), t233475, uint32_t(6)); }); });
(void)({ const Value t233476 = p_90351; ({ const Value t233477[] = {TX(14611), Value((a2_90376 + w_90375)), Value((b_90377 + (h4_90378 * 0.66))), Value((w_90375 * 0.3)), TX(13127)}; invoke(t233476, NM(93), SITE(151703), t233477, uint32_t(5)); }); });
(void)({ const Value t233478 = p_90351; ({ const Value t233479[] = {TX(14612), Value((a2_90376 + w_90375)), Value((b_90377 + (h4_90378 * 0.46))), Value((w_90375 * 0.27)), TX(13127)}; invoke(t233478, NM(93), SITE(151704), t233479, uint32_t(5)); }); });
}
}
(void)({ const Value t233480 = x_90342; invoke(t233480, NM(61), SITE(151705), nullptr, uint32_t(0)); });
for (Walk t233481(listed({listed({Value(a2_90376), Value((b_90377 + h4_90378))}), listed({Value(((a2_90376 + (2.0 * w_90375)) - 0.03)), Value(((b_90377 + h4_90378) - 0.02))})})); t233481.next();) { Value q2_90379 = t233481.now();
(void)({ const Value t233482 = p_90351; ({ const Value t233483[] = {element(q2_90379, 0.0), element(q2_90379, 1.0), Value(function(w16492, "", 1, {tape2_90350}, 2)), Value(0.7)}; invoke(t233482, NM(404), SITE(151706), t233483, uint32_t(4)); }); });
}
}
}
}
}
(void)({ const Value t233484 = get(A3_90346, NM(552), SITE(151707)); ({ const Value t233485[] = {Value(function(w16493, "", 2, {n3_90344, p_90351, paper2_90345}, 2))}; invoke(t233484, NM(12), SITE(151708), t233485, uint32_t(1)); }); });
(void)({ const Value t233486 = x_90342; invoke(t233486, NM(61), SITE(151709), nullptr, uint32_t(0)); });
return undefined;
}
// function 143913
Value w16490(const Call& c) { (void)c;   const Value n3_90344 = c.fn->held_()[0]; const Value B8_90363 = c.fn->held_()[1]; const Value big3_90364 = c.fn->held_()[2]; const Value paper2_90345 = c.fn->held_()[3]; const Value p_90351 = c.fn->held_()[4];  Value b_90368 = c[0]; Value i_90369 = c[1]; 
if (({ double t233517 = (num(n3_90344) * num(lengthOf(B8_90363, SITE(151718)))); less(Value(t233517), add(i_90369, Value(0.3)), 0); })) {
return undefined;
}
const Value t233520 = listOf(({ const Value t233518 = b_90368; ({ const Value t233519[] = {Value(function(w16491, "", 1, {}, 2))}; invoke(t233518, NM(41), SITE(151719), t233519, uint32_t(1)); }); })); Value a2_90370 = element(t233520, 0.0); Value c2_90371 = element(t233520, 1.0); Value d_90372 = element(t233520, 2.0); Value e_90373 = element(t233520, 3.0);
(void)f16488(a2_90370, c2_90371, d_90372, e_90373, ((equal(i_90369, big3_90364) && ((num(d_90372) - num(a2_90370)) > 0.5)) ? listed({Value(({ double t233521 = (num(add(a2_90370, d_90372)) / 2.0); (t233521 - ((num(d_90372) - num(a2_90370)) * 0.1)); })), Value(((num(add(c2_90371, e_90373)) / 2.0) - 0.1))}) : null), i_90369, paper2_90345, p_90351);
return undefined;
}
// function 144171
Value w16509(const Call& c) { (void)c;   const Value c2_90442 = c.fn->held_()[0];  Value p_90443 = c[0]; 
(void)({ const Value t233672 = p_90443; ({ const Value t233673[] = {Value(0.235), Value(0.29), Value(0.012), ((Jmod(num(get(c2_90442, NM(93), SITE(151853))), 2.4) < 1.8) ? TX(13167) : TX(13168)), Value(0.0)}; invoke(t233672, NM(80), SITE(151854), t233673, uint32_t(5)); }); });
double u_90444 = Jmod(num(get(c2_90442, NM(93), SITE(151855))), 21.0);
if ((u_90444 < 5.0)) {
{
(void)({ const Value t233674 = p_90443; ({ const Value t233675[] = {Value((0.105 + 0.03)), Value(0.1), Value(0.012), Value(0.055), TX(14631), Value(0.0)}; invoke(t233674, NM(97), SITE(151856), t233675, uint32_t(6)); }); });
}
}
if ((u_90444 < 9.0)) {
{ double n3_90445 = 0.0;
for (; (n3_90445 < 3.0); (n3_90445 = (n3_90445 + 1.0))) {
{
Value f3_90446 = ({ Value t233677 = get(c2_90442, NM(93), SITE(151857)); f45(t233677, 0.4, n3_90445, Value(3.0), undefined); });
(void)({ const Value t233678 = p_90443; ({ const Value t233679[] = {Value((0.14 + (0.02 * std::sin(({ double t233680 = (num(get(c2_90442, NM(93), SITE(151858))) * 2.0); (t233680 + n3_90445); }))))), Value((0.16 + (num(f3_90446) * 0.32))), Value((0.03 + (num(f3_90446) * 0.05))), listed({Value(240.0), Value(244.0), Value(246.0)}), Value((0.3 * (1.0 - num(f3_90446))))}; invoke(t233678, NM(280), SITE(151859), t233679, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// extras 144370
Value w16565(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_6072;
}
// fits 144371
Value w16566(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_4461;
}
// function 145372
Value w16694(const Call& c) { (void)c;     Value q2_90871 = c[0]; 
return listed({q2_90871, TX(4228), Value((-4.0)), Value(0.5), add(q2_90871, Value(0.6))});
}
// function 145628
Value w16793(const Call& c) { Globals& G = *now_; (void)c;   const Value b_90980 = c.fn->held_()[0]; const Value u_90981 = c.fn->held_()[1];  Value q2_90982 = c[0]; Value i_90983 = c[1]; 
return Value(double(i32(num(({ const Value t235016[] = {q2_90982, element(b_90980, i_90983), u_90981}; call(G.mix23_4510, undefined, t235016, uint32_t(3)); }))) | i32(0.0)));
}
// function 146036
Value w16811(const Call& c) { (void)c;     Value c2_91023 = c[0]; 
if (!equal(get(get(c2_91023, NM(601), SITE(152969)), NM(897), SITE(152970)), TX(3064))) {
return undefined;
}
const Value t235141 = get(c2_91023, NM(2067), SITE(152971)); needObject(t235141); Value k_91024 = get(t235141, NM(107), SITE(152972)); Value B8_91025 = get(t235141, NM(799), SITE(152973)); Value w_91026 = get(t235141, NM(32), SITE(152974)); double L2_91027 = (num(w_91026) / num(k_91024)); double S03_91028 = (L2_91027 * 0.1); double T03_91029 = (L2_91027 * 0.56); Value u_91030 = ({ const Value t235142 = get(get(c2_91023, NM(81), SITE(152975)), NM(2149), SITE(152976)); truthy(t235142) ? t235142 : Value(0.0); });
if (truthy(u_91030)) {
(void)({ const Value t235143 = get(c2_91023, NM(571), SITE(152977)); ({ const Value t235144[] = {Value(0.0), B8_91025, Value(function(w16812, "", 1, {Value(S03_91028), u_91030, c2_91023}, 2))}; invoke(t235143, NM(6), SITE(152978), t235144, uint32_t(3)); }); });
}
if (({ Value t235145 = get(get(c2_91023, NM(81), SITE(152979)), NM(1638), SITE(152980)); !equal(t235145, ({ 0.0; undefined; })); })) {
(void)({ const Value t235146 = get(c2_91023, NM(571), SITE(152981)); ({ const Value t235147[] = {Value(((T03_91029 + 0.1) * num(k_91024))), Value((num(B8_91025) - (2.4 * num(k_91024)))), Value(function(w16813, "", 1, {c2_91023}, 2))}; invoke(t235146, NM(6), SITE(152982), t235147, uint32_t(3)); }); });
}
return undefined;
}
// function 146198
Value w16843(const Call& c) { Globals& G = *now_; (void)c;   const Value t_91109 = c.fn->held_()[0]; const Value s2_91110 = c.fn->held_()[1];  Value p2_91112 = c[0]; 
(void)({ const Value t235324 = p2_91112; ({ const Value t235325[] = {Value(0.0), Value(0.02), Value(0.6), Value(0.83), ({ const Value t235326 = p2_91112; ({ const Value t235327[] = {Value(0.0), Value(0.0), Value(0.6), Value(0.0), listed({Value(0.0), TX(3415)}), listed({Value(0.3), TX(14815)}), listed({Value(1.0), TX(5078)})}; invoke(t235326, NM(192), SITE(153144), t235327, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t235324, NM(97), SITE(153145), t235325, uint32_t(7)); }); });
(void)({ const Value t235328 = p2_91112; ({ const Value t235329[] = {Value(0.02), Value(0.7), Value(0.56), Value(0.13), TX(14816), TX(14817), Value(0.01)}; invoke(t235328, NM(97), SITE(153146), t235329, uint32_t(7)); }); });
(void)({ const Value t235330 = p2_91112; ({ const Value t235331[] = {Value(0.04), Value(0.73), Value(0.16), Value(0.07), TX(14818), TX(3867), Value(0.008)}; invoke(t235330, NM(97), SITE(153147), t235331, uint32_t(7)); }); });
(void)({ const Value t235332 = p2_91112; ({ const Value t235333[] = {Value(0.49), Value(0.765), Value(0.033), TX(14818)}; invoke(t235332, NM(80), SITE(153148), t235333, uint32_t(4)); }); });
(void)({ const Value t235334 = p2_91112; ({ const Value t235335[] = {listed({listed({Value(0.49), Value(0.765)}), listed({Value((0.49 + (0.024 * std::cos((num(t_91109) * (truthy(get(s2_91110, NM(1554), SITE(153149))) ? 0.2 : 0.0)))))), Value((0.765 + (0.024 * std::sin(((num(t_91109) * (truthy(get(s2_91110, NM(1554), SITE(153150))) ? 0.2 : 0.0)) + 1.0)))))})}), G.INK13_4532, Value(0.008)}; invoke(t235334, NM(156), SITE(153151), t235335, uint32_t(3)); }); });
(void)({ const Value t235336 = p2_91112; ({ const Value t235337[] = {Value(0.4), Value(0.765), Value(0.008), (truthy(get(s2_91110, NM(1554), SITE(153152))) ? TX(13167) : TX(14819)), Value(0.0)}; invoke(t235336, NM(80), SITE(153153), t235337, uint32_t(5)); }); });
(void)({ const Value t235338 = p2_91112; ({ const Value t235339[] = {Value(0.3), Value(0.38), Value(0.22), TX(2431)}; invoke(t235338, NM(80), SITE(153154), t235339, uint32_t(4)); }); });
(void)({ const Value t235340 = p2_91112; ({ const Value t235341[] = {Value(0.3), Value(0.38), Value(0.175), TX(14820)}; invoke(t235340, NM(80), SITE(153155), t235341, uint32_t(4)); }); });
(void)({ const Value t235342 = get(p2_91112, NM(0), SITE(153156)); invoke(t235342, NM(54), SITE(153157), nullptr, uint32_t(0)); });
(void)({ const Value t235343 = get(p2_91112, NM(0), SITE(153158)); invoke(t235343, NM(132), SITE(153159), nullptr, uint32_t(0)); });
(void)({ const Value t235344 = get(p2_91112, NM(0), SITE(153160)); ({ const Value t235345[] = {Value(0.3), Value(0.38), Value(0.17), Value(0.0), G.TAU71_4528}; invoke(t235344, NM(146), SITE(153161), t235345, uint32_t(5)); }); });
(void)({ const Value t235346 = get(p2_91112, NM(0), SITE(153162)); invoke(t235346, NM(254), SITE(153163), nullptr, uint32_t(0)); });
if (truthy(get(s2_91110, NM(1554), SITE(153164)))) {
(void)({ const Value t235347 = p2_91112; ({ const Value t235348[] = {Value(0.1), Value(0.2), Value(0.4), Value((0.14 + (0.012 * std::sin((num(t_91109) * 5.0))))), TX(14821), Value(0.0)}; invoke(t235347, NM(97), SITE(153165), t235348, uint32_t(6)); }); });
}
double a2_91113 = (truthy(get(s2_91110, NM(1554), SITE(153166))) ? (num(t_91109) * 5.4) : 0.6);
for (Walk t235349(listed({listed({Value(0.0), TX(3545)}), listed({Value(1.0), TX(3935)}), listed({Value(2.0), TX(3987)}), listed({Value(3.0), TX(3933)})})); t235349.next();) { const Value t235350 = listOf(t235349.now()); Value n3_91114 = element(t235350, 0.0); Value c2_91115 = element(t235350, 1.0);
(void)({ const Value t235351 = p2_91112; ({ const Value t235352[] = {Value((0.3 + (0.1 * std::cos((a2_91113 + (num(n3_91114) * 1.6)))))), Value((0.34 + (0.08 * std::sin((a2_91113 + (num(n3_91114) * 1.6)))))), Value(0.07), Value(0.045), c2_91115, Value(0.0)}; invoke(t235351, NM(586), SITE(153167), t235352, uint32_t(6)); }); });
}
if (truthy(get(s2_91110, NM(2030), SITE(153168)))) {
(void)({ const Value t235353 = p2_91112; ({ const Value t235354[] = {Value((0.3 + (0.1 * std::cos((a2_91113 + 3.0))))), Value((0.36 + (0.1 * std::sin((a2_91113 + 3.0))))), Value(function(w16844, "", 1, {}, 2)), Value(a2_91113)}; invoke(t235353, NM(404), SITE(153169), t235354, uint32_t(4)); }); });
}
(void)({ const Value t235355 = get(p2_91112, NM(0), SITE(153170)); invoke(t235355, NM(61), SITE(153171), nullptr, uint32_t(0)); });
(void)({ const Value t235356 = p2_91112; ({ const Value t235357[] = {Value(0.3), Value(0.38), Value(0.15), Value(1.9), Value(2.7), TX(2477), Value(0.016)}; invoke(t235356, NM(146), SITE(153172), t235357, uint32_t(7)); }); });
(void)({ const Value t235358 = p2_91112; ({ const Value t235359[] = {TX(14822), Value(0.3), Value(0.06), Value(0.035), TX(3837)}; invoke(t235358, NM(93), SITE(153173), t235359, uint32_t(5)); }); });
return undefined;
}
// function 147022
Value w16936(const Call& c) { (void)c;     Value p2_91355 = c[0]; 
return ({ const Value t236103 = p2_91355; ({ const Value t236104[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(3891), Value(0.012)}; invoke(t236103, NM(146), SITE(153679), t236104, uint32_t(7)); }); });
}
// function 147044
Value w16943(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_91367 = c.fn->held_()[0]; const Value u_91372 = c.fn->held_()[1]; const double v_91373 = num(c.fn->held_()[2]);  Value p_91374 = c[0]; 
return ({ const Value t236157 = p_91374; ({ const Value t236158[] = {({ const Value t236159[] = {add(get(P14_91367, NM(156), SITE(153717)), Value(0.5)), add(get(P14_91367, NM(99), SITE(153718)), Value(0.2)), Value((1.0 - ({ double t236160 = (1.0 - num(u_91372)); (t236160 * (1.0 - num(u_91372))); })))}; call(G.mix24_4530, undefined, t236159, uint32_t(3)); }), Value((0.02 + ((std::fabs(std::sin((v_91373 * 9.0))) * 0.16) * std::exp(((-v_91373) * 2.4))))), Value(function(w16944, "", 1, {}, 2)), Value(((-v_91373) * 9.0))}; invoke(t236157, NM(404), SITE(153719), t236158, uint32_t(4)); }); });
}
// function 147335
Value w16993(const Call& c) { (void)c;     Value p4_91486 = c[0]; 
(void)({ const Value t236559 = p4_91486; ({ const Value t236560[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(14984)}; invoke(t236559, NM(97), SITE(153943), t236560, uint32_t(5)); }); });
for (Walk t236561(listed({listed({Value((-0.03)), Value(0.03)}), listed({Value(0.02), Value(0.02)}), listed({Value(0.03), Value(0.07)}), listed({Value((-0.02)), Value(0.09)})})); t236561.next();) { const Value t236562 = listOf(t236561.now()); Value a2_91487 = element(t236562, 0.0); Value b_91488 = element(t236562, 1.0);
(void)({ const Value t236563 = p4_91486; ({ const Value t236564[] = {a2_91487, b_91488, Value(0.018), TX(2431)}; invoke(t236563, NM(80), SITE(153944), t236564, uint32_t(4)); }); });
}
(void)({ const Value t236565 = p4_91486; ({ const Value t236566[] = {TX(4160), Value(0.0), Value(0.12), Value(0.04), TX(2480)}; invoke(t236565, NM(93), SITE(153945), t236566, uint32_t(5)); }); });
return undefined;
}
// plan 147393
Value w17000(const Call& c) { (void)c;     Value i_91501 = c[0]; Value wide4_91502 = c[1]; Value G14_91503 = c[2]; Value q2_91504 = c[3]; 
Value c2_91505 = get(G14_91503, NM(99), SITE(153970));
return made(SHAPE(2373), {Value(array()), Value(object()), Value((num(c2_91505) - 1.6)), add(c2_91505, Value(1.6)), c2_91505, add(c2_91505, Value(1.2)), Value((num(c2_91505) - 1.6))});
}
// function 147413
Value w17007(const Call& c) { Globals& G = *now_; (void)c;   const double u_91517 = num(c.fn->held_()[0]);  Value p_91519 = c[0]; 
(void)({ const Value t236637 = p_91519; ({ const Value t236638[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(14993), G.INK14_4581, Value(0.004)}; invoke(t236637, NM(586), SITE(154001), t236638, uint32_t(7)); }); });
(void)({ const Value t236639 = p_91519; ({ const Value t236640[] = {Value(0.035), Value(0.045), Value(0.014), TX(14994), G.INK14_4581, Value(0.003)}; invoke(t236639, NM(80), SITE(154002), t236640, uint32_t(6)); }); });
(void)({ const Value t236641 = p_91519; ({ const Value t236642[] = {TX(14995), Value(0.0), TX(14996), Value(0.006)}; invoke(t236641, NM(755), SITE(154003), t236642, uint32_t(4)); }); });
(void)({ const Value t236643 = p_91519; ({ const Value t236644[] = {Value(0.05), Value(0.03), Value(0.004), TX(14997), Value(0.0)}; invoke(t236643, NM(80), SITE(154004), t236644, uint32_t(5)); }); });
if (truthy(({ const Value t236645[] = {Value(u_91517), Value(3.0), Value(5.5)}; call(G.on6_4583, undefined, t236645, uint32_t(3)); }))) {
(void)({ const Value t236646 = p_91519; ({ const Value t236647[] = {Value(0.05), Value(0.03), Value(function(w17008, "", 1, {}, 2))}; invoke(t236646, NM(404), SITE(154005), t236647, uint32_t(3)); }); });
}
return undefined;
}
// truth 147657
Value w17065(const Call& c) { Globals& G = *now_; (void)c;     Value d_91695 = c[0]; 
return made(SHAPE(2375), {TX(15043), listed({({ Obj* t237074 = object(6); copyInto(t237074, d_91695); t237074->put(NM(392), TX(2058)); t237074->put(NM(897), TX(3799)); t237074->put(NM(68), Value(18.2)); t237074->put(NM(463), Value(0.0)); t237074->put(NM(857), Value(function(w17066, "play", 1, {d_91695}, 2))); Value{t237074}; }), ({ Value t237079 = made(SHAPE(804), {({ Obj* t237075 = object(6); copyInto(t237075, d_91695); t237075->put(NM(392), TX(14999)); t237075->put(NM(78), Value(5.0)); t237075->put(NM(990), Value(1.0)); t237075->put(NM(68), Value(15.0)); t237075->put(NM(857), G.corner3_6103); Value{t237075}; }), ({ Obj* t237076 = object(5); copyInto(t237076, d_91695); t237076->put(NM(392), TX(15013)); t237076->put(NM(78), Value(19.0)); t237076->put(NM(68), Value(2.0)); t237076->put(NM(857), G.ditched_6106); Value{t237076}; }), ({ Obj* t237077 = object(5); copyInto(t237077, d_91695); t237077->put(NM(392), TX(13183)); t237077->put(NM(78), Value(19.0)); t237077->put(NM(68), Value(15.0)); t237077->put(NM(857), G.landed_6104); Value{t237077}; }), ({ Obj* t237078 = object(6); copyInto(t237078, d_91695); t237078->put(NM(392), TX(13218)); t237078->put(NM(78), Value(1.0)); t237078->put(NM(990), Value(0.0)); t237078->put(NM(68), Value(20.0)); t237078->put(NM(857), G.caught_6105); Value{t237078}; })}); element(t237079, get(d_91695, NM(107), SITE(154253))); }), ({ Obj* t237080 = object(6); copyInto(t237080, d_91695); t237080->put(NM(392), TX(2058)); t237080->put(NM(897), TX(3799)); t237080->put(NM(68), Value(18.3)); t237080->put(NM(463), Value(0.0)); t237080->put(NM(857), Value(function(w17067, "play", 1, {d_91695}, 2))); Value{t237080}; })})});
}
// function 149436
Value w17229(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92150 = c[0]; 
const Value t238021 = c2_92150; needObject(t238021); Value P14_92151 = get(t238021, NM(601), SITE(154964)); Value x_92152 = add(get(get(get(P14_92151, NM(6), SITE(154965)), NM(600), SITE(154966)), NM(0), SITE(154967)), Value(0.5)); Value w_92153 = ({ const Value t238022[] = {TX(2710), get(P14_92151, NM(420), SITE(154968)), made(SHAPE(803), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4423, t238022, uint32_t(3)); });
(void)({ const Value t238025 = ({ const Value t238023 = w_92153; ({ const Value t238024[] = {add(x_92152, Value(0.4)), Value(1.15), made(SHAPE(92), {TX(2808)})}; invoke(t238023, NM(886), SITE(154969), t238024, uint32_t(3)); }); }); ({ const Value t238026[] = {Value((-1.0))}; invoke(t238025, NM(613), SITE(154970), t238026, uint32_t(1)); }); });
Value t0_92154 = get(w_92153, NM(93), SITE(154971)); Value SHUT2_92155 = add(t0_92154, Value(1.9));
(void)({ const Value t238033 = ({ const Value t238031 = ({ const Value t238029 = ({ const Value t238027 = w_92153; ({ const Value t238028[] = {TX(769), Value(2.6)}; invoke(t238027, NM(890), SITE(154972), t238028, uint32_t(2)); }); }); ({ const Value t238030[] = {TX(667), Value(1.4)}; invoke(t238029, NM(890), SITE(154973), t238030, uint32_t(2)); }); }); ({ const Value t238032[] = {get(P14_92151, NM(420), SITE(154974)), Value(1.15)}; invoke(t238031, NM(886), SITE(154975), t238032, uint32_t(2)); }); }); invoke(t238033, NM(82), SITE(154976), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_92153, NM(93), SITE(154977)), Value(array()), listed({listed({SHUT2_92155, TX(1131), Value(0.0), Value(0.2)})}), Value(function(w17230, "at", 1, {w_92153, SHUT2_92155, t0_92154, x_92152}, 2))});
}
// function 149480
Value w17242(const Call& c) { (void)c;     Value c2_92189 = c[0]; 
return ({ const Value t238100 = get(get(c2_92189, NM(398), SITE(155027)), NM(898), SITE(155028)); !truthy(t238100) ? t238100 : Value(equal(get(get(c2_92189, NM(398), SITE(155029)), NM(9), SITE(155030)), TX(2311))); });
}
// function 149487
Value w17244(const Call& c) { (void)c;     Value q2_92196 = c[0]; Value n3_92197 = c[1]; 
return Value((Jmod(num(n3_92197), 3.0) < 2.0));
}
// function 149501
Value w17254(const Call& c) { (void)c;      
return Value(1.0);
}
// line 150459
Value w17374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_92515 = c[0]; Value id_92516 = c[1]; 
Value w_92517 = who4_92515; Value got_92518 = (truthy(element(G.BY_4661, id_92516)) ? id_92516 : ({ Value t239303 = ({ const Value t239302 = get(self, NM(2343), SITE(156171)); Value t239301 = get(t239302, NM(1904), SITE(156169)); if (!truthy(t239301)) { t239301 = Value(object()); set(t239302, NM(1904), t239301, SITE(156170)); } t239301; }); f5249(t239303, who4_92515, id_92516, get(get(self, NM(141), SITE(156172)), NM(86), SITE(156173)), undefined); }));
if (truthy(got_92518)) {
(void)({ const Value t239304 = self; ({ const Value t239305[] = {w_92517, got_92518}; invoke(t239304, NM(3677), SITE(156174), t239305, uint32_t(2)); }); });
}
return undefined;
}
// view 150472
Value w17377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_92520 = get(self, NM(304), SITE(156196));
return (equal(Value(kindOf(get(r_92520, NM(288), SITE(156200)))), TX(96)) ? ({ const Value t239312 = r_92520; ({ const Value t239313[] = {get(r_92520, NM(818), SITE(156197))}; invoke(t239312, NM(288), SITE(156198), t239313, uint32_t(1)); }); }) : get(r_92520, NM(288), SITE(156199)));
}
// on11 151381
Value w17552(const Call& c) { (void)c;     Value t_93003 = c[0]; Value a2_93004 = c[1]; Value b_93005 = c[2]; 
return Value((less(t_93003, a2_93004, 3) && less(t_93003, b_93005, 0)));
}
// function 151489
Value w17562(const Call& c) { (void)c;     Value p3_93037 = c[0]; 
(void)({ const Value t240770 = p3_93037; ({ const Value t240771[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value(0.2)})}), TX(197), Value(0.022)}; invoke(t240770, NM(215), SITE(157580), t240771, uint32_t(3)); }); });
(void)({ const Value t240772 = p3_93037; ({ const Value t240773[] = {listed({listed({Value((-0.006)), Value((-0.006))}), listed({Value(0.02), Value(0.012)}), listed({Value(0.008), Value(0.022)})}), TX(3564), Value(0.0)}; invoke(t240772, NM(571), SITE(157581), t240773, uint32_t(3)); }); });
return undefined;
}
// play 151564
Value w17574(const Call& c) { (void)c;   const Value d_93063 = c.fn->held_()[0];  Value c2_93065 = c[0]; 
return f5337(c2_93065, d_93063);
}
// ends 151659
Value w17586(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t240896 = get(self, NM(304), SITE(157686)); invoke(t240896, NM(886), SITE(157687), nullptr, uint32_t(0)); });
return undefined;
}
// veil 153047
Value w17760(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_93800 = c[0]; Value V3_93801 = c[1]; 
double a2_93802 = (1.0 - std::fabs(((num(m3_93800) * 2.0) - 1.0)));
(void)({ Value t242940 = get(self, NM(0), SITE(159189)); ({ const Value t242939 = glue({TX(15471), ({ const Value t242937 = Value(a2_93802); ({ const Value t242938[] = {Value(3.0)}; invoke(t242937, NM(145), SITE(159188), t242938, uint32_t(1)); }); }), TX(74)}); set(t242940, NM(49), t242939, SITE(159190)); t242939; }); });
(void)({ const Value t242941 = get(self, NM(0), SITE(159191)); ({ const Value t242942[] = {get(V3_93801, NM(0), SITE(159192)), get(V3_93801, NM(33), SITE(159193)), get(V3_93801, NM(32), SITE(159194)), get(V3_93801, NM(155), SITE(159195))}; invoke(t242941, NM(235), SITE(159196), t242942, uint32_t(4)); }); });
return undefined;
}
// outside 153053
Value w17761(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_93803 = c[0]; Value V3_93804 = c[1]; Value t_93805 = c[2]; 
const Value t242943 = self; needObject(t242943); Value x_93806 = get(t242943, NM(0), SITE(159197)); Value L2_93807 = get(t242943, NM(190), SITE(159198)); Value d_93808 = get(t242943, NM(755), SITE(159199)); Value q2_93809 = element(G.PLACES7_4827, id_93803); Value b_93810 = ({ const Value t242944 = self; ({ const Value t242945[] = {id_93803}; invoke(t242944, NM(3753), SITE(159200), t242945, uint32_t(1)); }); }); Value ran2_93811 = (equal(id_93803, TX(2786)) ? get(self, NM(1997), SITE(159201)) : Value(0.0)); Value c2_93812 = made(SHAPE(2481), {t_93805, get(self, NM(798), SITE(159202)), get(L2_93807, NM(141), SITE(159203)), get(self, NM(423), SITE(159204)), d_93808, ({ const bool t242946 = equal(id_93803, get(self, NM(171), SITE(159205))); !t242946 ? Value(t242946) : get(self, NM(3742), SITE(159206)); }), ({ const bool t242947 = (equal(id_93803, TX(2786)) && less(t_93805, Value(G.START3_4804), 1)); !t242947 ? Value(t242947) : get(self, NM(304), SITE(159207)); }), ran2_93811, ((equal(id_93803, TX(2786)) && less(t_93805, Value(G.START3_4804), 1)) ? get(self, NM(3743), SITE(159208)) : null)});
(void)({ const Value t242949 = ({ const Value t242948 = get(c2_93812, NM(304), SITE(159209)); !truthy(t242948) ? t242948 : Value(less(ran2_93811, Value(0.8), 1)); }); set(c2_93812, NM(171), t242949, SITE(159210)); t242949; });
if (equal(id_93803, TX(2786))) {
{
(void)({ const Value t242950 = get(self, NM(898), SITE(159211)); set(c2_93812, NM(898), t242950, SITE(159212)); t242950; });
}
}
if (equal(id_93803, get(self, NM(171), SITE(159213)))) {
(void)({ const Value t242951 = t_93805; set(self, NM(3745), t242951, SITE(159214)); t242951; });
}
Value cam_93813 = ({ const Value t242952 = q2_93809; ({ const Value t242953[] = {c2_93812}; invoke(t242952, NM(1305), SITE(159215), t242953, uint32_t(1)); }); }); double k_93814 = ({ double t242956 = ({ Value t242954 = get(L2_93807, NM(3751), SITE(159216)); (num(t242954) * num(get(cam_93813, NM(74), SITE(159217)))); }); (t242956 * num(({ const Value t242955[] = {get(L2_93807, NM(305), SITE(159218)), Value(1.0), get(get(self, NM(1305), SITE(159219)), NM(818), SITE(159220))}; call(G.mix35_4834, undefined, t242955, uint32_t(3)); }))); }); double X02_93815 = ({ Value t242958 = ({ Value t242957 = get(V3_93804, NM(0), SITE(159221)); add(t242957, Value((num(get(V3_93804, NM(32), SITE(159222))) / 2.0))); }); (num(t242958) - (num(get(cam_93813, NM(0), SITE(159223))) * k_93814)); }); double Y02_93816 = ({ Value t242962 = ({ Value t242959 = get(V3_93804, NM(33), SITE(159224)); add(t242959, get(V3_93804, NM(155), SITE(159225))); }); (num(t242962) - ({ Value t242961 = (truthy(get(self, NM(423), SITE(159230))) ? get(L2_93807, NM(3079), SITE(159226)) : ({ const Value t242960[] = {Value(1.0), get(L2_93807, NM(3079), SITE(159227)), get(get(self, NM(1305), SITE(159228)), NM(818), SITE(159229))}; call(G.mix35_4834, undefined, t242960, uint32_t(3)); })); (num(t242961) * num(get(L2_93807, NM(3751), SITE(159231)))); })); }); double vis_93817 = (num(get(V3_93804, NM(32), SITE(159232))) / k_93814);
(void)({ const Value t242963 = add(get(cam_93813, NM(0), SITE(159233)), Value((vis_93817 / 2.0))); set(c2_93812, NM(160), t242963, SITE(159234)); t242963; });
Value p_93818 = ({ const Value t242964[] = {x_93806, Value(k_93814)}; construct(G.Pen5_4830, t242964, uint32_t(2)); });
(void)({ const Value t242965 = TX(15246); set(x_93806, NM(49), t242965, SITE(159235)); t242965; });
(void)({ const Value t242966 = x_93806; ({ const Value t242967[] = {get(V3_93804, NM(0), SITE(159236)), get(V3_93804, NM(33), SITE(159237)), get(V3_93804, NM(32), SITE(159238)), get(V3_93804, NM(155), SITE(159239))}; invoke(t242966, NM(235), SITE(159240), t242967, uint32_t(4)); }); });
(void)({ const Value t242968 = x_93806; ({ const Value t242969[] = {get(b_93810, NM(99), SITE(159241)), Value((X02_93815 + (num(element(get(b_93810, NM(169), SITE(159242)), 0.0)) * k_93814))), Value((Y02_93816 - (num(get(b_93810, NM(587), SITE(159243))) * k_93814))), Value((({ Value t242970 = element(get(b_93810, NM(169), SITE(159244)), 1.0); (num(t242970) - num(element(get(b_93810, NM(169), SITE(159245)), 0.0))); }) * k_93814)), Value((({ Value t242971 = get(b_93810, NM(587), SITE(159246)); (num(t242971) - num(get(b_93810, NM(1023), SITE(159247)))); }) * k_93814))}; invoke(t242968, NM(152), SITE(159248), t242969, uint32_t(5)); }); });
(void)({ const Value t242972 = p_93818; ({ const Value t242973[] = {Value(X02_93815), Value(Y02_93816), Value(function(w17762, "", 1, {q2_93809, c2_93812}, 2))}; invoke(t242972, NM(6), SITE(159249), t242973, uint32_t(3)); }); });
if (truthy(get(c2_93812, NM(898), SITE(159250)))) {
(void)({ const Value t242974 = get(c2_93812, NM(898), SITE(159251)); set(self, NM(898), t242974, SITE(159252)); t242974; });
}
double n3_93819 = 6.0; double W6_93820 = (std::ceil((num(get(V3_93804, NM(32), SITE(159253))) / n3_93819)) + 3.0); double H5_93821 = (std::ceil((num(get(V3_93804, NM(155), SITE(159254))) / n3_93819)) + 3.0); Value m3_93822 = ({ const Value t242976 = self; Value t242975 = get(t242976, NM(179), SITE(159255)); if (!truthy(t242975)) { t242975 = ({ const Value t242977 = self; ({ const Value t242978[] = {Value(8.0), Value(8.0)}; invoke(t242977, NM(1461), SITE(159257), t242978, uint32_t(2)); }); }); set(t242976, NM(179), t242975, SITE(159256)); } t242975; });
if ((less(get(m3_93822, NM(51), SITE(159258)), Value(W6_93820), 0) || less(get(m3_93822, NM(338), SITE(159259)), Value(H5_93821), 0))) {
{
(void)({ const double t242979 = (W6_93820 + 8.0); set(m3_93822, NM(51), Value(t242979), SITE(159260)); t242979; });
(void)({ const double t242980 = (H5_93821 + 8.0); set(m3_93822, NM(338), Value(t242980), SITE(159261)); t242980; });
}
}
Value y_93823 = ({ const Value t242981 = m3_93822; ({ const Value t242982[] = {TX(304)}; invoke(t242981, NM(592), SITE(159262), t242982, uint32_t(1)); }); });
(void)({ const Value t242983 = TX(98); set(y_93823, NM(273), t242983, SITE(159263)); t242983; });
(void)({ const double t242984 = 1.0; set(y_93823, NM(151), Value(t242984), SITE(159264)); t242984; });
(void)({ const Value t242985 = glue({TX(2251), G.NIGHT2_4782, TX(74)}); set(y_93823, NM(49), t242985, SITE(159265)); t242985; });
(void)({ const Value t242986 = y_93823; ({ const Value t242987[] = {Value(0.0), Value(0.0), Value(W6_93820), Value(H5_93821)}; invoke(t242986, NM(235), SITE(159266), t242987, uint32_t(4)); }); });
(void)({ const Value t242988 = TX(283); set(y_93823, NM(273), t242988, SITE(159267)); t242988; });
for (Walk t242989(({ const Value t242991 = q2_93809; ({ const Value t242992[] = {c2_93812}; invoke(t242991, NM(218), SITE(159268), t242992, uint32_t(1)); }); })); t242989.next();) { const Value t242990 = listOf(t242989.now()); Value a2_93827 = element(t242990, 0.0); Value e_93828 = element(t242990, 1.0); Value rx_93829 = element(t242990, 2.0); Value ry_93830 = element(t242990, 3.0); Value col_93831 = element(t242990, 4.0); Value al_93832 = element(t242990, 5.0);
{ Value i_93833 = al_93832;
for (; less(i_93833, Value(0.005), 1); (void)(i_93833 = Value((num(i_93833) - 1.0)))) {
(void)({ double t242996 = ((({ double t242994 = (X02_93815 + (num(a2_93827) * k_93814)); (t242994 - num(get(V3_93804, NM(0), SITE(159269)))); }) / n3_93819) + 1.0); double t242997 = ((({ double t242995 = (Y02_93816 - (num(e_93828) * k_93814)); (t242995 - num(get(V3_93804, NM(33), SITE(159270)))); }) / n3_93819) + 1.0); double t242998 = ((num(rx_93829) * k_93814) / n3_93819); double t242999 = ((num(ry_93830) * k_93814) / n3_93819); f1825(y_93823, Value(t242996), Value(t242997), Value(t242998), Value(t242999), col_93831, Value(Jmin(1.0, num(i_93833)))); });
} }
}
(void)({ const Value t243000 = TX(1722); set(x_93806, NM(273), t243000, SITE(159271)); t243000; });
(void)({ const Value t243001 = x_93806; ({ const Value t243002[] = {m3_93822, Value(0.0), Value(0.0), Value(W6_93820), Value(H5_93821), Value((num(get(V3_93804, NM(0), SITE(159272))) - n3_93819)), Value((num(get(V3_93804, NM(33), SITE(159273))) - n3_93819)), Value((W6_93820 * n3_93819)), Value((H5_93821 * n3_93819))}; invoke(t243001, NM(152), SITE(159274), t243002, uint32_t(9)); }); });
(void)({ const Value t243003 = TX(98); set(x_93806, NM(273), t243003, SITE(159275)); t243003; });
(void)({ const Value t243004 = p_93818; ({ const Value t243005[] = {Value(X02_93815), Value(Y02_93816), Value(function(w17763, "", 1, {q2_93809, c2_93812}, 2))}; invoke(t243004, NM(6), SITE(159276), t243005, uint32_t(3)); }); });
Value T4_93824 = get(self, NM(798), SITE(159277)); double many4_93825 = Jmin(150.0, (({ Value t243006 = get(V3_93804, NM(32), SITE(159278)); (num(t243006) * num(get(V3_93804, NM(155), SITE(159279)))); }) / 1500.0));
(void)({ const Value t243007 = TX(647); set(x_93806, NM(130), t243007, SITE(159280)); t243007; });
for (Walk t243008(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t243008.next();) { const Value t243009 = listOf(t243008.now()); Value near11_93835 = element(t243009, 0.0); Value a2_93836 = element(t243009, 1.0);
{
(void)({ const Value t243010 = glue({TX(15472), a2_93836, TX(74)}); set(x_93806, NM(131), t243010, SITE(159281)); t243010; });
(void)({ const double t243011 = (truthy(near11_93835) ? 1.1 : 0.8); set(x_93806, NM(135), Value(t243011), SITE(159282)); t243011; });
(void)({ const Value t243012 = x_93806; invoke(t243012, NM(132), SITE(159283), nullptr, uint32_t(0)); });
{ double j_93837 = 0.0;
for (; (j_93837 < (many4_93825 / 2.0)); (j_93837 = (j_93837 + 1.0))) {
{
const Value t243016 = listOf(({ double t243014 = (truthy(near11_93835) ? 1.15 : 0.8); double t243015 = j_93837; f46(T4_93824, Value(t243014), Value(t243015), add(Value(21.0), near11_93835)); })); Value u_93838 = element(t243016, 0.0); Value r_93839 = element(t243016, 1.0); double g_93840 = ({ double t243018 = (truthy(near11_93835) ? 26.0 : 15.0); (t243018 * (0.7 + (0.6 * num(({ const Value t243017[] = {Value(2.0)}; call(r_93839, undefined, t243017, uint32_t(1)); }))))); }); double X_93841 = ({ Value t243022 = ({ Value t243021 = get(V3_93804, NM(0), SITE(159284)); add(t243021, Value(({ double t243020 = ((num(({ const Value t243019[] = {Value(1.0)}; call(r_93839, undefined, t243019, uint32_t(1)); })) * 1.1) - 0.02); (t243020 * num(get(V3_93804, NM(32), SITE(159285)))); }))); }); (num(t243022) - (num(u_93838) * 9.0)); }); double Y_93842 = (num(({ Value t243023 = get(V3_93804, NM(33), SITE(159286)); add(t243023, Value((num(u_93838) * num(add(get(V3_93804, NM(155), SITE(159287)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t243024 = x_93806; ({ const Value t243025[] = {Value(X_93841), Value(Y_93842)}; invoke(t243024, NM(139), SITE(159288), t243025, uint32_t(2)); }); });
(void)({ const Value t243026 = x_93806; ({ const Value t243027[] = {Value((X_93841 + (g_93840 * 0.09))), Value((Y_93842 - g_93840))}; invoke(t243026, NM(138), SITE(159289), t243027, uint32_t(2)); }); });
}
} }
(void)({ const Value t243028 = x_93806; invoke(t243028, NM(136), SITE(159290), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243029 = TX(15473); set(x_93806, NM(131), t243029, SITE(159291)); t243029; });
(void)({ const double t243030 = 0.8; set(x_93806, NM(135), Value(t243030), SITE(159292)); t243030; });
{ double j_93843 = 0.0;
for (; ({ double t243032 = j_93843; (t243032 < (truthy(get(self, NM(423), SITE(159293))) ? 26.0 : 16.0)); }); (j_93843 = (j_93843 + 1.0))) {
{
const Value t243033 = listOf(f46(T4_93824, Value(1.5), Value(j_93843), Value(60.0))); Value u_93844 = element(t243033, 0.0); Value r_93845 = element(t243033, 1.0);
(void)({ const double t243034 = (0.8 * (1.0 - num(u_93844))); set(x_93806, NM(151), Value(t243034), SITE(159294)); t243034; });
(void)({ const Value t243035 = x_93806; invoke(t243035, NM(132), SITE(159295), nullptr, uint32_t(0)); });
double Y_93846 = (Y02_93816 + ({ double t243038 = (0.25 + ({ Value t243037 = ({ const Value t243036[] = {Value(2.0)}; call(r_93845, undefined, t243036, uint32_t(1)); }); (num(t243037) * (num(get(L2_93807, NM(3079), SITE(159296))) - 0.3)); })); (t243038 * num(get(L2_93807, NM(3751), SITE(159297)))); })); double z_93847 = (0.5 + (((Y_93846 - Y02_93816) / num(get(L2_93807, NM(3751), SITE(159298)))) * 0.5));
(void)({ const Value t243039 = x_93806; ({ const Value t243040[] = {({ Value t243043 = get(V3_93804, NM(0), SITE(159299)); add(t243043, Value(({ Value t243042 = ({ const Value t243041[] = {Value(1.0)}; call(r_93845, undefined, t243041, uint32_t(1)); }); (num(t243042) * num(get(V3_93804, NM(32), SITE(159300)))); }))); }), Value(Y_93846), Value(((1.0 + (7.0 * num(u_93844))) * z_93847)), Value(((0.4 + (2.0 * num(u_93844))) * z_93847)), Value(0.0), Value(0.0), G.TAU80_4831}; invoke(t243039, NM(133), SITE(159301), t243040, uint32_t(7)); }); });
(void)({ const Value t243044 = x_93806; invoke(t243044, NM(136), SITE(159302), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t243045 = 1.0; set(x_93806, NM(151), Value(t243045), SITE(159303)); t243045; });
return undefined;
}
// wob 153134
Value f17766(double v_93878, Value V3_93848, Value r_93873, Box* j_93871, double s2_93851) { 
return ({ Value t243123 = ({ Value t243119 = get(V3_93848, NM(0), SITE(159370)); add(t243119, Value(({ Value t243118 = ({ const Value t243117[] = {Value(1.0)}; call(r_93873, undefined, t243117, uint32_t(1)); }); (num(t243118) * num(get(V3_93848, NM(32), SITE(159371)))); }))); }); add(t243123, Value((({ double t243122 = (2.6 * std::sin(({ double t243120 = ((v_93878 * num(get(V3_93848, NM(155), SITE(159372)))) * 0.021); (t243120 + (num(j_93871->v) * 2.0)); }))); (t243122 + (1.1 * std::sin(num(({ double t243121 = ((v_93878 * num(get(V3_93848, NM(155), SITE(159373)))) * 0.057); add(Value(t243121), j_93871->v); }))))); }) * s2_93851))); });
}
// heardrival 154710
Value w17996(const Call& c) { (void)c;     Value q2_94807 = c[0]; 
return made(SHAPE(2500), {TX(642), Value(9.4), Value(8.0), listed({TX(3064), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4118), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4310), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(713), Value((-15.0)), Value(0.3)})}), Value(function(w17997, "live", 2, {q2_94807}, 2))});
}
// live 154812
Value w18019(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94848 = c.fn->held_()[0]; const double a2_94852 = num(c.fn->held_()[1]); const Value b_94853 = c.fn->held_()[2]; const Value la_94849 = c.fn->held_()[3];  Value p_94859 = c[0]; Value t_94860 = c[1]; 
(void)({ const Value t245399[] = {p_94859, get(q2_94848, NM(815), SITE(160728)), Value(a2_94852)}; call(G.auto_4918, undefined, t245399, uint32_t(3)); });
(void)({ const Value t245400[] = {p_94859, get(q2_94848, NM(3006), SITE(160729)), b_94853}; call(G.auto_4918, undefined, t245400, uint32_t(3)); });
double u_94861 = (less(t_94860, Value(3.2), 0) ? (-1.0) : (less(t_94860, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_94860, Value(1.8), 0)) {
(void)({ const Value t245401[] = {p_94859, t_94860, get(q2_94848, NM(1), SITE(160730)), listed({listed({Value(0.0), add(la_94849, Value(2.9))}), listed({Value(1.8), add(la_94849, Value(1.7))})})}; call(G.walk3_4915, undefined, t245401, uint32_t(4)); });
} else {
(void)({ const Value t245402[] = {p_94859, add(la_94849, Value(1.7)), get(q2_94848, NM(1), SITE(160731)), ({ Obj* t245403 = object(4); t245403->put(NM(93), t_94860); t245403->put(NM(85), Value(u_94861)); t245403->put(NM(84), (less(t_94860, Value(4.6), 0) ? TX(743) : TX(452))); copyInto(t245403, (less(t_94860, Value(4.6), 1) ? made(SHAPE(795), {made(SHAPE(844), {listed({({ const Value t245404[] = {Value(0.1), Value(0.52), ({ const Value t245405[] = {t_94860, Value(4.6), Value(5.0)}; call(G.st3_4861, undefined, t245405, uint32_t(3)); })}; call(G.mix38_4906, undefined, t245404, uint32_t(3)); }), ({ const Value t245406[] = {Value((-0.4)), Value((-0.02)), ({ const Value t245407[] = {t_94860, Value(4.6), Value(5.0)}; call(G.st3_4861, undefined, t245407, uint32_t(3)); })}; call(G.mix38_4906, undefined, t245406, uint32_t(3)); })})})}) : Value(0.0))); Value{t245403}; })}; call(G.man2_4914, undefined, t245402, uint32_t(4)); });
}
return undefined;
}
// function 155484
Value w18129(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95143 = c[0]; 
(void)({ const Value t246284 = p3_95143; ({ const Value t246285[] = {Value(0.0), Value((-0.02)), Value(0.024), Value(0.0), TX(3564), Value(0.01)}; invoke(t246284, NM(80), SITE(161051), t246285, uint32_t(6)); }); });
(void)({ const Value t246286 = p3_95143; ({ const Value t246287[] = {Value((-0.012)), Value((-0.13)), Value(0.024), Value(0.09), TX(2431), G.INK21_4904, Value(0.0), Value(0.005)}; invoke(t246286, NM(97), SITE(161052), t246287, uint32_t(8)); }); });
(void)({ const Value t246288 = p3_95143; ({ const Value t246289[] = {Value((-0.035)), Value((-0.17)), Value(0.07), Value(0.055), TX(4196), G.INK21_4904, Value(0.015), Value(0.005)}; invoke(t246288, NM(97), SITE(161053), t246289, uint32_t(8)); }); });
(void)({ const Value t246290 = p3_95143; ({ const Value t246291[] = {Value(0.02), Value((-0.12)), Value(0.034), Value(0.07), TX(3786), G.INK21_4904, Value(0.008), Value(0.005)}; invoke(t246290, NM(97), SITE(161054), t246291, uint32_t(8)); }); });
return undefined;
}
// function 155658
Value w18167(const Call& c) { Globals& G = *now_; (void)c;     Value __95237 = c[0]; Value n3_95238 = c[1]; 
return glue({Value(Jround(({ Value t246521 = ({ const Value t246520[] = {n3_95238}; call(G.num4_4946, undefined, t246520, uint32_t(1)); }); (num(t246521) * num(element(get(get(G.U_107, NM(524), SITE(161253)), NM(867), SITE(161254)), 0.0))); }))), TX(15921)});
}
// perGal 155662
Value w18170(const Call& c) { Globals& G = *now_; (void)c;     Value t_95243 = c[0]; 
return (equal(element(get(get(G.U_107, NM(524), SITE(161258)), NM(2189), SITE(161259)), 1.0), TX(15925)) ? ({ const Value t246525 = t_95243; ({ const Value t246526[] = {regex(TX(15924), "g"), Value(function(w18171, "", 2, {}, 2))}; invoke(t246525, NM(1497), SITE(161257), t246526, uint32_t(2)); }); }) : t_95243);
}
// hint 156099
Value w18240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_95367 = ({ Arr* t247169 = array(2); t247169->push(get(self, NM(81), SITE(161968))); spread(t247169, get(self, NM(6), SITE(161969))); const Value t247169r = call(G.hint_6043, undefined, t247169->a, uint32_t(t247169->n)); keep(t247169); t247169r; });
return (truthy(t_95367) ? glue({TX(15975), ({ const Value t247170[] = {t_95367}; call(G.h3_4949, undefined, t247170, uint32_t(1)); }), TX(4445)}) : TX(26));
}
// function 156176
Value w18280(const Call& c) { (void)c;     Value c2_95453 = c[0]; 
return get(c2_95453, NM(1852), SITE(162292));
}
// pedals 156978
Value w18390(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.heldAt_5020 = ({ const Value t248263 = global(NM(997), SITE(163032)); invoke(t248263, NM(907), SITE(163033), nullptr, uint32_t(0)); }));
(void)({ const Value t248264 = G.host3_4965; ({ const Value t248265[] = {TX(4356), made(SHAPE(954), {(truthy(({ Value t248267; t248267 = ({ const Value t248268 = G.aided_5019; if (t248268.none()) goto L248266; get(t248268, NM(1657), SITE(163036)); }); L248266: t248267; })) ? get(G.aided_5019, NM(1751), SITE(163034)) : get(G.S36_4984, NM(1751), SITE(163035))), Value(({ Value t248273 = get(G.S36_4984, NM(510), SITE(163037)); Jmax(num(t248273), num(({ const Value t248272 = ({ Value t248270; t248270 = ({ const Value t248271 = G.aided_5019; if (t248271.none()) goto L248269; get(t248271, NM(510), SITE(163038)); }); L248269: t248270; }); truthy(t248272) ? t248272 : Value(0.0); }))); })), get(G.S36_4984, NM(1808), SITE(163039))})}; invoke(t248264, NM(2174), SITE(163040), t248265, uint32_t(2)); }); });
return undefined;
}
// boxNow 157074
Value w18398(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4984, NM(988), SITE(163093)), TX(15)) ? ({ const Value t248328 = get(G.S36_4984, NM(2228), SITE(163088)); truthy(t248328) ? t248328 : Value(Jmax(1.0, num(get(get(G.S36_4984, NM(2184), SITE(163089)), NM(204), SITE(163090))))); }) : get(get(G.S36_4984, NM(2184), SITE(163091)), NM(204), SITE(163092)));
}
// handName 157094
Value w18404(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t248338 = G.BIKE_5035; ({ const Value t248339[] = {get(G.S36_4984, NM(78), SITE(163109))}; invoke(t248338, NM(241), SITE(163110), t248339, uint32_t(1)); }); })) ? TX(16244) : (equal(get(G.S36_4984, NM(78), SITE(163108)), Value(1.0)) ? TX(16245) : (equal(get(G.S36_4984, NM(78), SITE(163107)), Value(15.0)) ? TX(16246) : TX(16247))));
}
// function 157648
Value w18542(const Call& c) { Globals& G = *now_; (void)c;     const Value t249000 = listOf(c[0]); Value w2_95813 = element(t249000, 0.0); Value x_95814 = element(t249000, 1.0); Value d_95815 = element(t249000, 2.0); 
return listed({w2_95813, element(({ const Value t249001[] = {glue({TX(1417), x_95814, d_95815})}; call(G.doing_5127, undefined, t249001, uint32_t(1)); }), 0.0)});
}
// function 158333
Value w18698(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4984, NM(288), SITE(164307)), TX(2610)) ? f5429() : ({ const Value t249651 = G.host3_4965; ({ const Value t249652[] = {TX(16268)}; invoke(t249651, NM(2174), SITE(164306), t249652, uint32_t(1)); }); }));
}
// function 158335
Value w18701(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.still10_5172, undefined, nullptr, uint32_t(0))) ? ({ const Value t249655[] = {Value(1.0)}; call(G.next2_5080, undefined, t249655, uint32_t(1)); }) : ({ const bool t249656 = equal(get(G.S36_4984, NM(288), SITE(164309)), TX(2610)); !t249656 ? Value(t249656) : call(G.togDemo_5100, undefined, nullptr, uint32_t(0)); }));
}
// send 159058
Value w18739(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_5203, SITE(164522)))) {
{
(void)({ const Value t249851[] = {G.buf_5203, G.move2_5204}; call(global(NM(2302), SITE(164523)), undefined, t249851, uint32_t(2)); });
(void)(G.buf_5203 = Value(array()));
(void)(G.move2_5204 = Value(array()));
}
}
return undefined;
}
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)f1, "roadshape.js:50 stretches"},
{(const void*)w115, "germanykit.js:32 shine"},
{(const void*)w116, "germanykit.js:33 smoke"},
{(const void*)f155, "germanyview.js:13 at11"},
{(const void*)f212, "alpsview.js:114 form"},
{(const void*)f269, "road.js:121 place6"},
{(const void*)w276, "road.js:125 function"},
{(const void*)f382, "road.js:207 each4"},
{(const void*)w387, "road.js:209 function"},
{(const void*)w429, "roadcars.js:96 function"},
{(const void*)w477, "figure.js:152 function"},
{(const void*)w580, "figure.js:200 case2"},
{(const void*)w610, "fauna.js:189 function"},
{(const void*)g1005, "stationlocal.js:160 function"}, {(const void*)w1005, "stationlocal.js:160 function"},
{(const void*)w1054, "stationwild.js:24 function"},
{(const void*)g1106, "stationwild.js:51 function"}, {(const void*)w1106, "stationwild.js:51 function"},
{(const void*)g1177, "stationrest.js:45 function"}, {(const void*)w1177, "stationrest.js:45 function"},
{(const void*)w1457, "carforms.js:385 function"},
{(const void*)f1476, "paint.js:100 r"}, {(const void*)w1476, "paint.js:100 r"},
{(const void*)w1486, "carpipes.js:25 function"},
{(const void*)w1550, "carart.js:1299 function"},
{(const void*)w1593, "carart.js:1403 function"},
{(const void*)w1760, "roadpaint.js:106 function"},
{(const void*)w1794, "clouds.js:193 function"},
{(const void*)f1862, "lightview.js:26 halo2"},
{(const void*)f1899, "roadview.js:317 sideStreets"},
{(const void*)f2021, "roadview.js:560 zf"}, {(const void*)w2021, "roadview.js:560 zf"},
{(const void*)f2027, "roadview.js:568 track3"},
{(const void*)w2061, "roadview.js:623 function"},
{(const void*)w2201, "roadview.js:707 function"},
{(const void*)w2298, "nevadaview.js:312 function"},
{(const void*)f2425, "nevadacity.js:154 r"}, {(const void*)w2425, "nevadacity.js:154 r"},
{(const void*)f2452, "africahouses.js:29 tank"},
{(const void*)w2472, "africalittles.js:106 function"},
{(const void*)w2473, "africalittles.js:106 function"},
{(const void*)w2557, "asiaview.js:86 function"},
{(const void*)w2588, "asiaview.js:137 function"},
{(const void*)f2592, "asiaview.js:140 r"},
{(const void*)f2676, "asiaplaces.js:129 top2"},
{(const void*)f2702, "africaplaces.js:65 capehouse"},
{(const void*)f2754, "floridaview.js:100 r"},
{(const void*)w2778, "floridaview.js:314 function"},
{(const void*)f3048, "mooncity.js:211 shell"},
{(const void*)f3290, "japantokyo.js:91 shopfront2"},
{(const void*)f3332, "japantokyo.js:163 r"},
{(const void*)f3359, "japantokyo.js:201 plazaCell"}, {(const void*)w3359, "japantokyo.js:201 plazaCell"},
{(const void*)f3448, "japansights.js:90 gasholder"}, {(const void*)w3448, "japansights.js:90 gasholder"},
{(const void*)f3453, "japanplaces.js:6 r"},
{(const void*)w3708, "houses.js:23 sheet"},
{(const void*)f3728, "houses.js:43 T4"},
{(const void*)f3796, "meet.js:60 feet"}, {(const void*)w3796, "meet.js:60 feet"},
{(const void*)w3854, "skin.js:35 function"},
{(const void*)w3940, "solid.js:64 f3"},
{(const void*)w3977, "solid.js:82 function"},
{(const void*)w4126, "gl.js:234 function"},
{(const void*)w4195, "crash.js:137 function"},
{(const void*)f4232, "surround.js:10 absorb"},
{(const void*)w4318, "builder.js:15 function"},
{(const void*)w4359, "builder.js:69 ok"},
{(const void*)w4493, "career.js:652 function"},
{(const void*)f4516, "career.js:690 callAfter"},
{(const void*)w4539, "career.js:772 function"},
{(const void*)f4554, "career.js:810 giveFan"},
{(const void*)w4652, "shoprudy.js:35 function"},
{(const void*)w4675, "shoprudy.js:48 function"},
{(const void*)w4694, "shopmarta.js:13 function"},
{(const void*)f4706, "shopmarta.js:26 onStand"},
{(const void*)w4717, "shopunder.js:19 function"},
{(const void*)f4724, "shopunder.js:31 oil2"},
{(const void*)w4838, "shopdrive.js:35 function"},
{(const void*)w4966, "shopshed.js:130 function"},
{(const void*)w5038, "shopshed.js:226 fx"},
{(const void*)w5080, "shopshed.js:263 fx"},
{(const void*)w5084, "shopshed.js:269 view"},
{(const void*)f5217, "shopacts.js:109 rollbar"}, {(const void*)w5217, "shopacts.js:109 rollbar"},
{(const void*)w5236, "shopacts.js:158 view"},
{(const void*)w5281, "shopdeal.js:66 at"},
{(const void*)f5322, "shopbig.js:23 dx"},
{(const void*)f5364, "shopfilm.js:59 keep2"},
{(const void*)f5392, "main.js:100 keepBest"},
{(const void*)w5408, "main.js:198 function"},
{(const void*)w5641, "draw.js:147 held"},
{(const void*)w5810, "dials2.js:271 max"},
{(const void*)w5887, "swaps.js:9 alias"},
{(const void*)w5939, "dials.js:111 oilT"},
{(const void*)w6016, "dials.js:297 pos"},
{(const void*)w6020, "dials.js:306 live"},
{(const void*)w6060, "dials.js:363 back"},
{(const void*)w6086, "dials.js:386 X"},
{(const void*)w6088, "dials.js:387 live"},
{(const void*)w6151, "sightnames.js:46 sightOf"},
{(const void*)w6154, "sightnames.js:48 function"},
{(const void*)w6200, "form.js:44 setTransform"},
{(const void*)w6214, "water.js:51 make"},
{(const void*)w6219, "water.js:59 sight"},
{(const void*)f6337, "germanydom.js:40 h4"},
{(const void*)f6536, "germanysights.js:102 pil"},
{(const void*)w6605, "germanyland.js:45 hall"},
{(const void*)w6644, "germanyland.js:157 inPit"},
{(const void*)w6782, "roadfine.js:4 of"},
{(const void*)w6794, "roadcars.js:10 function"},
{(const void*)w6889, "roadfast.js:75 hear"},
{(const void*)w6910, "roadclose.js:16 tail"},
{(const void*)w6916, "roadclose.js:44 roomy"},
{(const void*)w6967, "roadroom.js:56 function"},
{(const void*)w6983, "roadhand.js:34 word"},
{(const void*)w7012, "roadhand.js:130 S_"},
{(const void*)w7115, "figure.js:65 sing"},
{(const void*)w7165, "figure.js:115 dustoff"},
{(const void*)w7170, "figure.js:120 fall"},
{(const void*)w7175, "figure.js:126 over"},
{(const void*)w7481, "stationrest.js:32 function"},
{(const void*)g7512, "stationplays.js:83 function"}, {(const void*)w7512, "stationplays.js:83 function"},
{(const void*)g7567, "stationplays.js:114 function"}, {(const void*)w7567, "stationplays.js:114 function"},
{(const void*)w7600, "stationlife.js:31 function"},
{(const void*)w7646, "stationlife.js:105 z"},
{(const void*)w7666, "stationlife.js:124 function"},
{(const void*)w7738, "stationlife.js:210 function"},
{(const void*)w7793, "stationlife.js:256 can"},
{(const void*)w7961, "carart.js:1267 closePath"},
{(const void*)w7962, "carart.js:1268 arc"},
{(const void*)w8006, "roaddust.js:20 put5"},
{(const void*)w8155, "cloudpaint.js:137 wisp"},
{(const void*)w8309, "wild.js:102 dress"},
{(const void*)w8350, "weatherview.js:52 veilOver"},
{(const void*)w8355, "weatherview.js:58 herd"},
{(const void*)w8416, "light.js:29 function"},
{(const void*)w8486, "roadview.js:100 pine"},
{(const void*)w8617, "alpsvillage.js:49 foot3"},
{(const void*)w8656, "alpsland.js:19 function"},
{(const void*)w8904, "nevadaview.js:260 skull"},
{(const void*)w9019, "nevadaland.js:139 function"},
{(const void*)w9079, "nevadathird.js:26 species"},
{(const void*)w9205, "nevadasights.js:141 hillletter"},
{(const void*)w9249, "nevadalittles.js:22 function"},
{(const void*)w9283, "nevadalittles.js:72 movieset"},
{(const void*)w9291, "nevadalittles.js:83 conjurer"},
{(const void*)w9394, "nevadacity.js:13 down"},
{(const void*)f9438, "nevadacity.js:114 raft"},
{(const void*)w9471, "africaplants.js:7 cushion"},
{(const void*)f9481, "africaplants.js:17 h4"},
{(const void*)w9560, "africalittles.js:33 each"},
{(const void*)w9598, "africalittles.js:56 function"},
{(const void*)w9770, "stalls.js:23 function"},
{(const void*)f9785, "africamarket.js:12 hand5"},
{(const void*)w9975, "asiaview.js:329 planters"},
{(const void*)w10043, "asiaplaces.js:159 function"},
{(const void*)w10053, "asiaplaces.js:170 hallgate"},
{(const void*)w10126, "asiaplaces.js:260 B2"},
{(const void*)w10232, "africaplaces.js:209 caravan"},
{(const void*)w10324, "asiabazaar.js:9 function"},
{(const void*)w10356, "asiabazaar.js:35 function"},
{(const void*)w10447, "floridaview.js:14 park"},
{(const void*)w10451, "floridaview.js:20 royal"},
{(const void*)w10507, "floridaview.js:164 function"},
{(const void*)w10688, "floridaplaces.js:165 teatro"},
{(const void*)w10693, "floridaplaces.js:167 function"},
{(const void*)w10737, "floridaplaces.js:209 function"},
{(const void*)f10767, "floridaplaces.js:240 t"},
{(const void*)w10976, "moonstamp.js:50 roofing"},
{(const void*)w11018, "moontown.js:16 tiles2"},
{(const void*)w11117, "mooncity.js:15 function"},
{(const void*)w11130, "mooncity.js:24 function"},
{(const void*)w11260, "moonsights.js:54 beaconmast"},
{(const void*)w11394, "japankit.js:15 sakura"},
{(const void*)f11435, "japankit.js:74 post2"},
{(const void*)w11447, "japankit.js:93 function"},
{(const void*)w11460, "japankit.js:105 function"},
{(const void*)w11482, "japantokyo.js:10 lookAt2"},
{(const void*)w11484, "japantokyo.js:18 function"},
{(const void*)w11514, "japantokyo.js:155 alley"},
{(const void*)w11537, "japantowns.js:43 storehouse"},
{(const void*)w11561, "japanplaces.js:25 localtrain"},
{(const void*)w11612, "japanplaces.js:73 function"},
{(const void*)w11869, "stamps.js:19 paint"},
{(const void*)w11910, "rails.js:13 line"},
{(const void*)f11951, "rails.js:74 nose"},
{(const void*)w12057, "moon.js:65 function"},
{(const void*)w12100, "moon.js:89 function"},
{(const void*)w12133, "moon.js:118 function"},
{(const void*)w12147, "moon.js:127 function"},
{(const void*)w12385, "scene.js:19 put"},
{(const void*)w12388, "scene.js:25 constructor"},
{(const void*)w12540, "scene.js:178 function"},
{(const void*)w12572, "scene.js:228 at11"},
{(const void*)w12624, "pen.js:13 mix7"},
{(const void*)w12755, "traffic.js:197 nose"},
{(const void*)w12888, "traffic.js:429 first"},
{(const void*)w12985, "traffic.js:604 first"},
{(const void*)w12987, "traffic.js:606 nose"},
{(const void*)w13003, "traffic.js:629 moontail"},
{(const void*)w13040, "traffic.js:667 nose"},
{(const void*)w13093, "eight.js:324 front"},
{(const void*)w13131, "young.js:5 once2"},
{(const void*)w13180, "young.js:118 dash"},
{(const void*)w13197, "young.js:336 rear"},
{(const void*)w13199, "young.js:366 bonnet"},
{(const void*)w13238, "young.js:695 rear"},
{(const void*)w13397, "icons.js:719 draw"},
{(const void*)w13420, "cars3.js:158 draw"},
{(const void*)f13444, "cars3.js:381 q2"},
{(const void*)w13469, "cars2.js:168 front"},
{(const void*)w13511, "groupc.js:84 rear"},
{(const void*)w13534, "hoods.js:22 between4"},
{(const void*)w13643, "mirror.js:24 end"},
{(const void*)w13656, "rules.js:41 toSim"},
{(const void*)w13695, "moonview.js:44 constructor"},
{(const void*)f13716, "moonview.js:77 V3"},
{(const void*)w13783, "fall.js:5 function"},
{(const void*)w13883, "clocks.js:19 v"},
{(const void*)w13899, "clocks.js:45 TEMPS"},
{(const void*)f13905, "clocks.js:65 a2"},
{(const void*)w13920, "clocks.js:154 on"},
{(const void*)w13987, "room.js:11 curve3"},
{(const void*)f14052, "street.js:12 c2"},
{(const void*)w14147, "cab.js:31 function"},
{(const void*)w14152, "cab.js:42 wheelAt"},
{(const void*)w14192, "shopwrecks.js:1 sack"},
{(const void*)w14291, "shopthings.js:56 function"},
{(const void*)w14306, "shopthings.js:95 compressor"},
{(const void*)w14409, "heat.js:3 ease8"},
{(const void*)w14532, "scene.js:403 function"},
{(const void*)f14572, "scene.js:591 body3"},
{(const void*)w14608, "crash.js:14 clear"},
{(const void*)w14693, "strip.js:37 map"},
{(const void*)w14725, "profile.js:3 all4"},
{(const void*)w14819, "crowd.js:55 love"},
{(const void*)w14826, "crowd.js:67 function"},
{(const void*)w14920, "surroundlife.js:7 week"},
{(const void*)w15058, "surroundlife.js:153 function"},
{(const void*)w15085, "surroundlife.js:180 function"},
{(const void*)w15086, "surroundlife.js:182 function"},
{(const void*)w15125, "surroundlife.js:210 function"},
{(const void*)w15145, "surround.js:6 up4"},
{(const void*)w15159, "surround.js:48 function"},
{(const void*)w15317, "surround.js:221 join"},
{(const void*)w15352, "surround.js:263 one7"},
{(const void*)w15405, "station.js:99 function"},
{(const void*)w15407, "station.js:104 guests"},
{(const void*)f15431, "station.js:145 dim6"},
{(const void*)w15501, "radio.js:46 stop"},
{(const void*)w15617, "stage.js:120 function"},
{(const void*)w15648, "venue.js:25 grade"},
{(const void*)w15739, "tour.js:73 guests"},
{(const void*)w15744, "tour.js:91 function"},
{(const void*)w15848, "rumble.js:11 hit"},
{(const void*)w15976, "career.js:317 fuelPrice"},
{(const void*)w16010, "career.js:448 title"},
{(const void*)w16076, "career.js:492 jobShow"},
{(const void*)w16166, "career.js:591 winter"},
{(const void*)w16442, "shoprudy.js:63 function"},
{(const void*)w16472, "shoprudy.js:76 pumping"},
{(const void*)w16487, "shopcar.js:26 cover"},
{(const void*)w16490, "shopcar.js:33 function"},
{(const void*)w16509, "shopmarta.js:35 function"},
{(const void*)w16565, "shopollie.js:1 extras"},
{(const void*)w16566, "shopollie.js:1 fits"},
{(const void*)w16694, "shopollie.js:150 function"},
{(const void*)w16793, "shopdrive.js:6 function"},
{(const void*)w16811, "shopdrive.js:61 function"},
{(const void*)w16843, "shophome.js:25 function"},
{(const void*)w16936, "shophome.js:134 function"},
{(const void*)w16943, "shophome.js:136 function"},
{(const void*)w16993, "shopshed.js:52 function"},
{(const void*)w17000, "shopshed.js:55 plan"},
{(const void*)w17007, "shopshed.js:58 function"},
{(const void*)w17065, "shopshed.js:115 truth"},
{(const void*)w17229, "shoplife.js:45 function"},
{(const void*)w17242, "shoplife.js:48 function"},
{(const void*)w17244, "shoplife.js:49 function"},
{(const void*)w17254, "shoplife.js:55 function"},
{(const void*)w17374, "shop.js:50 line"},
{(const void*)w17377, "shop.js:54 view"},
{(const void*)w17552, "shopbig.js:4 on11"},
{(const void*)w17562, "shopbig.js:48 function"},
{(const void*)w17574, "shopbig.js:62 play"},
{(const void*)w17586, "shopfilm.js:30 ends"},
{(const void*)w17760, "firstevening.js:123 veil"},
{(const void*)w17761, "firstevening.js:124 outside"},
{(const void*)f17766, "firstevening.js:138 wob"},
{(const void*)w17996, "weekcard.js:94 heardrival"},
{(const void*)w18019, "weekcard.js:107 live"},
{(const void*)w18129, "weekcard.js:179 function"},
{(const void*)w18167, "careerview.js:12 function"},
{(const void*)w18170, "careerview.js:13 perGal"},
{(const void*)w18240, "careerview.js:147 hint"},
{(const void*)w18280, "careerview.js:188 function"},
{(const void*)w18390, "main.js:192 pedals"},
{(const void*)w18398, "main.js:212 boxNow"},
{(const void*)w18404, "main.js:218 handName"},
{(const void*)w18542, "main.js:331 function"},
{(const void*)w18698, "main.js:441 function"},
{(const void*)w18701, "main.js:441 function"},
{(const void*)w18739, "makerwork.js:3 send"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
