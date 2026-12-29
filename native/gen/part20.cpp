#include "game.hpp"
// function 7349
Value w30(const Call& c) { (void)c;   const Value K_6388 = c.fn->held_()[0]; const Value w_6391 = c.fn->held_()[1]; const Value q2_6393 = c.fn->held_()[2];  Value p_6394 = c[0]; 
return listed({get(p_6394, NM(74), SITE(209)), Value(function(w31, "", 0, {K_6388, p_6394, w_6391, q2_6393}, 2))});
}
// function 7826
Value w65(const Call& c) { (void)c;   const Value D9_6620 = c.fn->held_()[0]; const Value ground4_6623 = c.fn->held_()[1]; const Value o_6622 = c.fn->held_()[2]; const Value z_6624 = c.fn->held_()[3]; const double high4_6632 = num(c.fn->held_()[4]); const Value prof_6627 = c.fn->held_()[5]; const double near11_6628 = num(c.fn->held_()[6]); const double reach5_6629 = num(c.fn->held_()[7]); const Value q2_6631 = c.fn->held_()[8]; const double k_6630 = num(c.fn->held_()[9]); const Value S37_6621 = c.fn->held_()[10];  Value e_6637 = c[0]; 
return ({ Value t594 = get(o_6622, NM(76), SITE(483)); Value t595 = get(o_6622, NM(176), SITE(484)); double t596 = ((num(e_6637) * num(get(S37_6621, NM(160), SITE(485)))) * 0.5); f61(D9_6620, ground4_6623, t594, t595, z_6624, high4_6632, prof_6627, near11_6628, reach5_6629, q2_6631, k_6630, t596, ((num(e_6637) * num(get(S37_6621, NM(161), SITE(486)))) / 2.0)); });
}
// box 8184
Value w96(const Call& c) { (void)c;   Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_6893 = c[0]; Value b_6894 = c[1]; Value w_6895 = c[2]; Value h4_6896 = c[3]; Value q2_6897 = c[4]; Value t896 = c[5]; if (t896.undef()) t896 = Value(true); Value s2_6898 = t896; 
(void)({ const Value t897 = P14_6882->v; ({ const Value t898[] = {listed({listed({a2_6893, b_6894}), listed({add(a2_6893, w_6895), b_6894}), listed({add(a2_6893, w_6895), add(b_6894, h4_6896)}), listed({a2_6893, add(b_6894, h4_6896)})}), q2_6897, s2_6898}; invoke(t897, NM(203), SITE(615), t898, uint32_t(3)); }); });
return undefined;
}
// flood 8233
Value w104(const Call& c) { (void)c;   const Value L2_6867 = c.fn->held_()[0]; Box* P14_6882 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_6864 = c.fn->held_()[2]; const Value Y_6876 = c.fn->held_()[3]; const Value css11_6865 = c.fn->held_()[4]; const double y_6872 = num(c.fn->held_()[5]); const double m3_6869 = num(c.fn->held_()[6]);  Value l_6932 = c[0]; Value t948 = c[1]; if (t948.undef()) t948 = Value(0.4); Value a2_6933 = t948; Value t949 = c[2]; if (t949.undef()) t949 = Value(0.0); Value p_6934 = t949; 
double v_6935 = (num(({ const Value t950 = L2_6867; ({ const Value t951[] = {p_6934}; invoke(t950, NM(224), SITE(642), t951, uint32_t(1)); }); })) * num(a2_6933));
if ((v_6935 < 0.01)) {
return undefined;
}
(void)({ const Value t952 = P14_6882->v; ({ const Value t953[] = {l_6932}; invoke(t952, NM(202), SITE(643), t953, uint32_t(1)); }); });
double a0_6936 = 1000000000.0; double a1_6937 = (-1000000000.0);
for (Walk t954(l_6932); t954.next();) { const Value t955 = listOf(t954.now()); Value b_6939 = element(t955, 1.0);
{
(void)(a0_6936 = Jmin(a0_6936, num(b_6939)));
(void)(a1_6937 = Jmax(a1_6937, num(b_6939)));
}
}
Value G14_6938 = ({ const Value t956 = c2_6864; ({ const Value t957[] = {Value(0.0), Value(f91(Value(a0_6936), y_6872, m3_6869)), Value(0.0), Value(f91(Value(a1_6937), y_6872, m3_6869))}; invoke(t956, NM(225), SITE(644), t957, uint32_t(4)); }); });
(void)({ const Value t958 = G14_6938; ({ const Value t959[] = {Value(0.0), ({ const Value t960[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value(Jmin(1.0, (1.25 * v_6935)))}; call(css11_6865, undefined, t960, uint32_t(2)); })}; invoke(t958, NM(226), SITE(645), t959, uint32_t(2)); }); });
(void)({ const Value t961 = G14_6938; ({ const Value t962[] = {Value(0.45), ({ const Value t963[] = {listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.62 * v_6935))}; call(css11_6865, undefined, t963, uint32_t(2)); })}; invoke(t961, NM(226), SITE(646), t962, uint32_t(2)); }); });
(void)({ const Value t964 = G14_6938; ({ const Value t965[] = {Value(1.0), ({ const Value t966[] = {listed({Value(255.0), Value(206.0), Value(140.0)}), Value(0.0)}; call(css11_6865, undefined, t966, uint32_t(2)); })}; invoke(t964, NM(226), SITE(647), t965, uint32_t(2)); }); });
(void)({ const Value t967 = G14_6938; set(c2_6864, NM(49), t967, SITE(648)); t967; });
(void)({ const Value t968 = c2_6864; invoke(t968, NM(134), SITE(649), nullptr, uint32_t(0)); });
return undefined;
}
// cover 8487
bool f122(Value K_7129, Value z_7130, Value i0_7131, Value N8_7132, Value x02_7133, Value dx_7134, Value SP_7135, Value Y_7136, Value col_7137, Value share6_7138, double al_7139) { Globals& G = *now_; if (missing(al_7139)) al_7139 = 1.0; 
const Value t1364 = K_7129; needObject(t1364); Value c2_7140 = get(t1364, NM(99), SITE(855)); Value css11_7141 = get(t1364, NM(188), SITE(856)); Value q2_7142 = ({ const Value t1365 = K_7129; ({ const Value t1366[] = {z_7130, ({ const Value t1367 = K_7129; ({ const Value t1368[] = {({ const Value t1369 = get(K_7129, NM(190), SITE(857)); ({ const Value t1370[] = {col_7137}; invoke(t1369, NM(229), SITE(858), t1370, uint32_t(1)); }); }), Value(0.8)}; invoke(t1367, NM(245), SITE(859), t1368, uint32_t(2)); }); })}; invoke(t1365, NM(248), SITE(860), t1366, uint32_t(2)); }); }); Value g_7143 = ({ const Value t1371 = c2_7140; ({ const Value t1372[] = {x02_7133, Value(0.0), add(x02_7133, Value(((num(N8_7132) - 1.0) * num(SP_7135)))), Value(0.0)}; invoke(t1371, NM(225), SITE(861), t1372, uint32_t(4)); }); });
double any2_7144 = 0.0;
{ double e_7145 = 0.0;
for (; (e_7145 <= 12.0); (e_7145 = (e_7145 + 1.0))) {
{
Value v_7146 = ({ const Value t1374[] = {({ const Value t1375[] = {Value((num(add(i0_7131, Value(({ double t1376 = (e_7145 / 12.0); (t1376 * (num(N8_7132) - 1.0)); })))) * num(dx_7134)))}; call(share6_7138, undefined, t1375, uint32_t(1)); })}; call(G.clamp_25, undefined, t1374, uint32_t(1)); });
(void)(any2_7144 = Jmax(any2_7144, num(v_7146)));
(void)({ const Value t1377 = g_7143; ({ const Value t1378[] = {Value((e_7145 / 12.0)), ({ const Value t1379[] = {q2_7142, Value((num(v_7146) * al_7139))}; call(css11_7141, undefined, t1379, uint32_t(2)); })}; invoke(t1377, NM(226), SITE(862), t1378, uint32_t(2)); }); });
}
} }
if ((any2_7144 < 0.01)) {
return false;
}
(void)({ const Value t1380 = c2_7140; invoke(t1380, NM(132), SITE(863), nullptr, uint32_t(0)); });
{ double i_7147 = 0.0;
for (; less(Value(i_7147), N8_7132, 0); (i_7147 = (i_7147 + 1.0))) {
(void)({ const Value t1382 = c2_7140; ({ const Value t1383[] = {add(x02_7133, Value((i_7147 * num(SP_7135)))), element(Y_7136, i_7147)}; invoke(t1382, NM(138), SITE(864), t1383, uint32_t(2)); }); });
} }
(void)({ const Value t1384 = c2_7140; ({ const Value t1385[] = {add(x02_7133, Value(((num(N8_7132) - 1.0) * num(SP_7135)))), add(get(K_7129, NM(258), SITE(865)), Value(2.0))}; invoke(t1384, NM(138), SITE(866), t1385, uint32_t(2)); }); });
(void)({ const Value t1386 = c2_7140; ({ const Value t1387[] = {x02_7133, add(get(K_7129, NM(258), SITE(867)), Value(2.0))}; invoke(t1386, NM(138), SITE(868), t1387, uint32_t(2)); }); });
(void)({ const Value t1388 = c2_7140; invoke(t1388, NM(137), SITE(869), nullptr, uint32_t(0)); });
(void)({ const Value t1389 = g_7143; set(c2_7140, NM(49), t1389, SITE(870)); t1389; });
(void)({ const Value t1390 = c2_7140; invoke(t1390, NM(134), SITE(871), nullptr, uint32_t(0)); });
return true;
}
// function 9851
Value w167(const Call& c) { (void)c;     Value R3_7577 = c[0]; 
return Value((truthy(get(R3_7577, NM(17), SITE(1452))) ? 1.0 : 0.0));
}
// narrow 10445
Value f187(Value P14_7723, double a2_7724, double w_7725, double h4_7726, Value q2_7727, double i_7728, Value m3_7729) { 
double R3_7730 = Jmin((w_7725 * 0.85), 8.0);
(void)({ const Value t2496 = P14_7723; ({ const Value t2497[] = {Value(a2_7724), Value((-2.0)), Value(w_7725), Value((h4_7726 + 2.0)), q2_7727}; invoke(t2496, NM(204), SITE(1619), t2497, uint32_t(5)); }); });
double k_7732 = double(i32((num(f188(1.0, i_7728)) * 3.0)) | i32(0.0));
if ((k_7732 == 0.0)) {
(void)({ const Value t2498 = P14_7723; ({ const Value t2499[] = {Value(a2_7724), Value((h4_7726 - 0.1)), Value(w_7725), Value(0.1), Value(R3_7730), q2_7727, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t2498, NM(213), SITE(1620), t2499, uint32_t(8)); }); });
} else {
if ((k_7732 == 1.0)) {
{
(void)({ const Value t2500 = P14_7723; ({ const Value t2501[] = {listed({listed({Value(a2_7724), Value(h4_7726)}), listed({Value(a2_7724), Value((h4_7726 + (R3_7730 * 0.3)))}), listed({Value((a2_7724 + (w_7725 * 0.16))), Value((h4_7726 + (R3_7730 * 0.3)))}), listed({Value((a2_7724 + (w_7725 * 0.16))), Value((h4_7726 + (R3_7730 * 0.66)))}), listed({Value((a2_7724 + (w_7725 * 0.34))), Value((h4_7726 + (R3_7730 * 0.66)))}), listed({Value((a2_7724 + (w_7725 * 0.34))), Value((h4_7726 + R3_7730))}), listed({Value((a2_7724 + (w_7725 * 0.66))), Value((h4_7726 + R3_7730))}), listed({Value((a2_7724 + (w_7725 * 0.66))), Value((h4_7726 + (R3_7730 * 0.66)))}), listed({Value((a2_7724 + (w_7725 * 0.84))), Value((h4_7726 + (R3_7730 * 0.66)))}), listed({Value((a2_7724 + (w_7725 * 0.84))), Value((h4_7726 + (R3_7730 * 0.3)))}), listed({Value((a2_7724 + w_7725)), Value((h4_7726 + (R3_7730 * 0.3)))}), listed({Value((a2_7724 + w_7725)), Value(h4_7726)})}), q2_7727}; invoke(t2500, NM(203), SITE(1621), t2501, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2502 = P14_7723; ({ const Value t2503[] = {listed({listed({Value((a2_7724 - 0.2)), Value((h4_7726 - 0.1))}), listed({Value((a2_7724 + (w_7725 * 0.12))), Value((h4_7726 + (R3_7730 * 0.9)))}), listed({Value((a2_7724 + (w_7725 * 0.88))), Value((h4_7726 + (R3_7730 * 0.9)))}), listed({Value(((a2_7724 + w_7725) + 0.2)), Value((h4_7726 - 0.1))})}), ({ const Value t2504 = P14_7723; ({ const Value t2505[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2504, NM(209), SITE(1622), t2505, uint32_t(1)); }); })}; invoke(t2502, NM(203), SITE(1623), t2503, uint32_t(2)); }); });
if (less(m3_7729, Value(1.2), 1)) {
{ double e_7737 = 0.0; double l_7738 = ((w_7725 > 9.5) ? 3.0 : 2.0);
for (; (e_7737 < l_7738); (e_7737 = (e_7737 + 1.0))) {
{
double u_7739 = ((a2_7724 + ((w_7725 * (e_7737 + 1.0)) / (l_7738 + 1.0))) - 0.85);
(void)({ const Value t2507 = P14_7723; ({ const Value t2508[] = {Value(u_7739), Value((h4_7726 + 1.0)), Value(1.7), Value(2.1), q2_7727}; invoke(t2507, NM(204), SITE(1624), t2508, uint32_t(5)); }); });
(void)({ const Value t2509 = P14_7723; ({ const Value t2510[] = {listed({listed({Value((u_7739 - 0.2)), Value((h4_7726 + 3.1))}), listed({Value((u_7739 + 0.2)), Value((h4_7726 + 3.7))}), listed({Value((u_7739 + 1.5)), Value((h4_7726 + 3.7))}), listed({Value((u_7739 + 1.9)), Value((h4_7726 + 3.1))})}), ({ const Value t2511 = P14_7723; ({ const Value t2512[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2511, NM(209), SITE(1625), t2512, uint32_t(1)); }); })}; invoke(t2509, NM(203), SITE(1626), t2510, uint32_t(2)); }); });
(void)({ const Value t2513 = P14_7723; ({ const Value t2514[] = {Value((u_7739 + 0.4)), Value((h4_7726 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_7728 * 5.0) + e_7737)), (less(m3_7729, Value(3.0), 1) ? made(SHAPE(25), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2513, NM(214), SITE(1627), t2514, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_7732 < 2.0) && less(m3_7729, Value(1.2), 1))) {
{
(void)({ const Value t2515 = P14_7723; ({ const Value t2516[] = {Value(((a2_7724 + (w_7725 / 2.0)) - 0.5)), Value((h4_7726 + (R3_7730 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_7728 * 5.0) + 9.0)), (less(m3_7729, Value(3.0), 1) ? made(SHAPE(25), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2515, NM(214), SITE(1628), t2516, uint32_t(10)); }); });
if ((w_7725 > 7.5)) {
(void)({ const Value t2517 = P14_7723; ({ const Value t2518[] = {Value(((a2_7724 + (w_7725 * 0.27)) - 0.4)), Value((h4_7726 + 0.55)), Value(2.0), Value(1.0), Value((w_7725 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_7728 * 5.0) + 11.0)), (less(m3_7729, Value(3.0), 1) ? made(SHAPE(25), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2517, NM(214), SITE(1629), t2518, uint32_t(10)); }); });
}
}
}
double fl_7733 = Jmax(3.0, Jround(((h4_7726 - 3.4) / 3.0))); double n3_7734 = Jmax(2.0, Jround((w_7725 / 2.6))); double up6_7735 = ((h4_7726 - 4.4) / (fl_7733 - 1.0));
(void)({ const Value t2519 = P14_7723; ({ const Value t2520[] = {Value((a2_7724 + (w_7725 * 0.14))), Value(4.5), Value(n3_7734), Value((fl_7733 - 1.0)), Value((((w_7725 * 0.74) / (n3_7734 - 0.28)) * 0.98)), Value(up6_7735), Value((((w_7725 * 0.74) / n3_7734) * 0.52)), Value(1.7), Value(((i_7728 * 7.0) + 3.0)), (less(m3_7729, Value(3.0), 1) ? made(SHAPE(25), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2519, NM(214), SITE(1630), t2520, uint32_t(10)); }); });
return undefined;
}
// lights3 16978
Value f307(Value out7_8601, Value put5_8602, Box* seed2_8250) { Globals& G = *now_; 
Value L2_8603 = get(out7_8601, NM(190), SITE(2822)); Value gap3_8604 = get(get(out7_8601, NM(65), SITE(2823)), NM(26), SITE(2824));
{ Box* x_8605 = box(Value((500.0 + (num(gap3_8604) * (0.3 + (0.5 * num(({ const Value t4421[] = {seed2_8250->v, Value(981.0), get(out7_8601, NM(1), SITE(2825))}; call(G.hash_29, undefined, t4421, uint32_t(3)); })))))))); double k_8606 = 0.0;
for (bool t4420 = false;; t4420 = true) { if (t4420) { x_8605 = box(x_8605->v); (k_8606 = (k_8606 + 1.0));
 } if (!({ Value t4422 = x_8605->v; less(t4422, Value((num(L2_8603) - 500.0)), 0); })) break;
{
if (!truthy(({ const Value t4423 = get(out7_8601, NM(413), SITE(2826)); ({ const Value t4424[] = {Value(function(w308, "", 1, {Value(reinterpret_cast<uint64_t>(x_8605), 0)}, 2))}; invoke(t4423, NM(8), SITE(2827), t4424, uint32_t(1)); }); }))) {
{
double long3_8608 = (62.0 + (24.0 * num(({ const Value t4425[] = {seed2_8250->v, Value(982.0), get(out7_8601, NM(1), SITE(2828))}; call(G.hash_29, undefined, t4425, uint32_t(3)); })))); double v_8609 = (num(({ const Value t4426 = get(get(out7_8601, NM(65), SITE(2829)), NM(455), SITE(2830)); truthy(t4426) ? t4426 : Value(13.0); })) * 0.95);
(void)({ const Value t4427[] = {TX(182), x_8605->v, made(SHAPE(56), {Value(k_8606), Value(long3_8608), Value((0.52 + (0.12 * num(({ const Value t4428[] = {seed2_8250->v, Value(983.0), get(out7_8601, NM(1), SITE(2831)), Value(k_8606)}; call(G.hash_29, undefined, t4428, uint32_t(4)); }))))), Value(({ double t4430 = (num(x_8605->v) / v_8609); (t4430 + (6.0 * (num(({ const Value t4429[] = {seed2_8250->v, Value(984.0), get(out7_8601, NM(1), SITE(2832)), Value(k_8606)}; call(G.hash_29, undefined, t4429, uint32_t(4)); })) - 0.5))); }))})}; call(put5_8602, undefined, t4427, uint32_t(3)); });
}
}
(void)(x_8605->v = ({ Value t4432 = x_8605->v; add(t4432, Value((num(gap3_8604) * (0.7 + (0.6 * num(({ const Value t4431[] = {seed2_8250->v, Value(985.0), get(out7_8601, NM(1), SITE(2833)), Value(k_8606)}; call(G.hash_29, undefined, t4431, uint32_t(4)); }))))))); }));
}
} }
return undefined;
}
// function 26742
Value w729(const Call& c) { (void)c;   const Value near11_11065 = c.fn->held_()[0]; const Value i_11049 = c.fn->held_()[1];  Value X_11086 = c[0]; 
return add(f725(X_11086, i_11049), Value(0.25));
}
// function 27549
Value w788(const Call& c) { (void)c;   const Value look7_11344 = c.fn->held_()[0]; const Value P14_11345 = c.fn->held_()[1]; const Value x_11374 = c.fn->held_()[2]; const Value r_11346 = c.fn->held_()[3]; const Value q2_11375 = c.fn->held_()[4]; const Value i_11333 = c.fn->held_()[5];  Value K2_11378 = c[0]; Value B8_11379 = c[1]; 
return f811(B8_11379, look7_11344, P14_11345, x_11374, f777(add(Value(20.0), q2_11375), i_11333));
}
// function 28710
Value w943(const Call& c) { (void)c;     Value a2_11803 = c[0]; 
return ({ const Value t14561 = a2_11803; ({ const Value t14562[] = {Value(1.0)}; invoke(t14561, NM(892), SITE(9315), t14562, uint32_t(1)); }); });
}
// function 29029
static Sleeper g996(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_11546 = c.fn->held_()[0]; Value S37_11913 = c[0]; 
Value a2_11914 = ({ const Value t15249 = S37_11913; ({ const Value t15250[] = {({ const Value t15251 = S37_11913; ({ const Value t15252[] = {TX(660), ({ Obj* t15253 = object(2); copyInto(t15253, CREW_11546); t15253->put(NM(623), ({ 0.0; undefined; })); Value{t15253}; })}; invoke(t15251, NM(877), SITE(9795), t15252, uint32_t(2)); }); }), TX(35)}; invoke(t15249, NM(888), SITE(9796), t15250, uint32_t(2)); }); }); Value b_11915 = ({ const Value t15254 = S37_11913; ({ const Value t15255[] = {({ const Value t15256 = S37_11913; ({ const Value t15257[] = {TX(660), ({ Obj* t15258 = object(3); copyInto(t15258, CREW_11546); t15258->put(NM(623), ({ 0.0; undefined; })); t15258->put(NM(115), Value(0.0)); Value{t15258}; })}; invoke(t15256, NM(877), SITE(9797), t15257, uint32_t(2)); }); }), TX(35)}; invoke(t15254, NM(888), SITE(9798), t15255, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15259 = S37_11913; ({ const Value t15260[] = {({ const Value t15261 = a2_11914; ({ const Value t15262[] = {add(get(S37_11913, NM(0), SITE(9799)), Value(0.6)), get(S37_11913, NM(74), SITE(9800)), made(SHAPE(179), {Value(true)})}; invoke(t15261, NM(886), SITE(9801), t15262, uint32_t(3)); }); }), ({ const Value t15263 = b_11915; ({ const Value t15264[] = {Value((num(get(S37_11913, NM(0), SITE(9802))) - 0.6)), get(S37_11913, NM(74), SITE(9803)), made(SHAPE(179), {Value(true)})}; invoke(t15263, NM(886), SITE(9804), t15264, uint32_t(3)); }); })}; invoke(t15259, NM(232), SITE(9805), t15260, uint32_t(2)); }); })});
(void)({ const double t15266 = ({ const double t15265 = 1.0; set(b_11915, NM(85), Value(t15265), SITE(9806)); t15265; }); set(a2_11914, NM(85), Value(t15266), SITE(9807)); t15266; });
(void)(co_await Each{({ const Value t15267 = S37_11913; ({ const Value t15268[] = {({ const Value t15269 = a2_11914; ({ const Value t15270[] = {TX(940), Value(3.0)}; invoke(t15269, NM(890), SITE(9808), t15270, uint32_t(2)); }); }), ({ const Value t15271 = b_11915; ({ const Value t15272[] = {TX(889), Value(3.4)}; invoke(t15271, NM(890), SITE(9809), t15272, uint32_t(2)); }); })}; invoke(t15267, NM(232), SITE(9810), t15268, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15273 = S37_11913; ({ const Value t15274[] = {({ const Value t15275 = a2_11914; ({ const Value t15276[] = {TX(889), Value(3.4)}; invoke(t15275, NM(890), SITE(9811), t15276, uint32_t(2)); }); }), ({ const Value t15277 = b_11915; ({ const Value t15278[] = {TX(889), Value(3.4)}; invoke(t15277, NM(890), SITE(9812), t15278, uint32_t(2)); }); })}; invoke(t15273, NM(232), SITE(9813), t15274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15279 = a2_11914; ({ const Value t15280[] = {TX(47), Value(1.5)}; invoke(t15279, NM(890), SITE(9814), t15280, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15281 = S37_11913; ({ const Value t15282[] = {({ const Value t15283 = a2_11914; ({ const Value t15284[] = {TX(668)}; invoke(t15283, NM(892), SITE(9815), t15284, uint32_t(1)); }); }), ({ const Value t15285 = b_11915; ({ const Value t15286[] = {TX(668)}; invoke(t15285, NM(892), SITE(9816), t15286, uint32_t(1)); }); })}; invoke(t15281, NM(232), SITE(9817), t15282, uint32_t(2)); }); })});
co_return undefined;
}
Value w996(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g996(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29062
Value w1000(const Call& c) { (void)c;   const Value S37_11923 = c.fn->held_()[0];   
return ({ const Value t15367 = S37_11923; ({ const Value t15368[] = {({ const Value t15369 = S37_11923; ({ const Value t15370[] = {TX(670), TX(660), TX(16), TX(652)}; invoke(t15369, NM(887), SITE(9865), t15370, uint32_t(4)); }); }), TX(35)}; invoke(t15367, NM(888), SITE(9866), t15368, uint32_t(2)); }); });
}
// function 29080
Value w1008(const Call& c) { (void)c;   const Value S37_11936 = c.fn->held_()[0];   
return ({ const Value t15443 = S37_11936; ({ const Value t15444[] = {({ const Value t15445 = S37_11936; ({ const Value t15446[] = {TX(699), made(SHAPE(200), {TX(974), TX(1037), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t15445, NM(877), SITE(9906), t15446, uint32_t(2)); }); }), TX(35)}; invoke(t15443, NM(888), SITE(9907), t15444, uint32_t(2)); }); });
}
// function 29556
static Sleeper g1067(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12078 = c[0]; 
Value a2_12079 = ({ const Value t16486 = S37_12078; ({ const Value t16487[] = {TX(891), null, made(SHAPE(185), {Value((num(element(get(S37_12078, NM(288), SITE(10580)), 0.0)) - 1.0)), get(S37_12078, NM(74), SITE(10581))})}; invoke(t16486, NM(889), SITE(10582), t16487, uint32_t(3)); }); }); Value b_12080 = ({ const Value t16488 = S37_12078; ({ const Value t16489[] = {TX(891), null, made(SHAPE(185), {add(element(get(S37_12078, NM(288), SITE(10583)), 1.0), Value(1.0)), get(S37_12078, NM(74), SITE(10584))})}; invoke(t16488, NM(889), SITE(10585), t16489, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16490 = S37_12078; ({ const Value t16491[] = {({ const Value t16492 = a2_12079; ({ const Value t16493[] = {Value((num(get(S37_12078, NM(0), SITE(10586))) - 0.5)), get(S37_12078, NM(74), SITE(10587))}; invoke(t16492, NM(886), SITE(10588), t16493, uint32_t(2)); }); }), ({ const Value t16494 = b_12080; ({ const Value t16495[] = {add(get(S37_12078, NM(0), SITE(10589)), Value(0.5)), get(S37_12078, NM(74), SITE(10590))}; invoke(t16494, NM(886), SITE(10591), t16495, uint32_t(2)); }); })}; invoke(t16490, NM(232), SITE(10592), t16491, uint32_t(2)); }); })});
(void)({ const double t16496 = 1.0; set(a2_12079, NM(85), Value(t16496), SITE(10593)); t16496; });
(void)({ const double t16497 = (-1.0); set(b_12080, NM(85), Value(t16497), SITE(10594)); t16497; });
(void)({ const Value t16498 = S37_12078; ({ const Value t16499[] = {TX(1113), Value((-14.0)), a2_12079}; invoke(t16498, NM(870), SITE(10595), t16499, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16500 = S37_12078; ({ const Value t16501[] = {Value(3.0)}; invoke(t16500, NM(822), SITE(10596), t16501, uint32_t(1)); }); })});
(void)({ const Value t16502 = S37_12078; ({ const Value t16503[] = {TX(1065), Value((-10.0)), a2_12079}; invoke(t16502, NM(870), SITE(10597), t16503, uint32_t(3)); }); });
Value f3_12081 = ({ const Value t16504 = S37_12078; ({ const Value t16505[] = {TX(1114), get(S37_12078, NM(0), SITE(10598)), Value((num(get(S37_12078, NM(74), SITE(10599))) - 0.1))}; invoke(t16504, NM(895), SITE(10600), t16505, uint32_t(3)); }); });
Value t_12082 = Value(0.0);
while (less(t_12082, Value(2.2), 0)) {
{
(void)(t_12082 = ({ Value t16506 = t_12082; add(t16506, (co_await Rest{undefined})); }));
(void)({ const double t16508 = ({ double t16507 = (num(get(S37_12078, NM(0), SITE(10601))) - 0.3); (t16507 + (0.2 * std::sin((num(t_12082) * 17.0)))); }); set(a2_12079, NM(0), Value(t16508), SITE(10602)); t16508; });
(void)({ const Value t16510 = ({ Value t16509 = add(get(S37_12078, NM(0), SITE(10603)), Value(0.3)); add(t16509, Value((0.2 * std::cos((num(t_12082) * 15.0))))); }); set(b_12080, NM(0), t16510, SITE(10604)); t16510; });
}
}
(void)({ const bool t16511 = true; set(f3_12081, NM(896), Value(t16511), SITE(10605)); t16511; });
Value o_12083 = ({ const Value t16512 = S37_12078; ({ const Value t16513[] = {TX(665), ({ const Value t16514 = S37_12078; ({ const Value t16515[] = {TX(35), TX(32)}; invoke(t16514, NM(887), SITE(10606), t16515, uint32_t(2)); }); })}; invoke(t16512, NM(888), SITE(10607), t16513, uint32_t(2)); }); });
(void)({ const Value t16516 = S37_12078; ({ const Value t16517[] = {({ const Value t16518 = Value(function(w1068, "", 0, {o_12083, S37_12078}, 0)); call(t16518, undefined, nullptr, uint32_t(0)); })}; invoke(t16516, NM(283), SITE(10608), t16517, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16519 = S37_12078; ({ const Value t16520[] = {({ const Value t16521 = a2_12079; ({ const Value t16522[] = {Value((num(element(get(S37_12078, NM(288), SITE(10609)), 0.0)) - 1.0)), get(S37_12078, NM(74), SITE(10610)), made(SHAPE(169), {Value(5.0)})}; invoke(t16521, NM(886), SITE(10611), t16522, uint32_t(3)); }); }), ({ const Value t16523 = b_12080; ({ const Value t16524[] = {add(element(get(S37_12078, NM(288), SITE(10612)), 1.0), Value(1.0)), get(S37_12078, NM(74), SITE(10613)), made(SHAPE(169), {Value(5.0)})}; invoke(t16523, NM(886), SITE(10614), t16524, uint32_t(3)); }); })}; invoke(t16519, NM(232), SITE(10615), t16520, uint32_t(2)); }); })});
(void)({ const bool t16526 = ({ const bool t16525 = true; set(b_12080, NM(896), Value(t16525), SITE(10616)); t16525; }); set(a2_12079, NM(896), Value(t16526), SITE(10617)); t16526; });
(void)(co_await Each{({ const Value t16527 = S37_12078; ({ const Value t16528[] = {Value(function(w1069, "", 0, {o_12083}, 2)), Value(60.0)}; invoke(t16527, NM(903), SITE(10618), t16528, uint32_t(2)); }); })});
co_return undefined;
}
Value w1067(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1067(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30623
static Sleeper g1183(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12345 = c[0]; 
Value a2_12346 = ({ const Value t18569 = S37_12345; ({ const Value t18570[] = {({ const Value t18571 = S37_12345; ({ const Value t18572[] = {TX(670), TX(653), TX(867)}; invoke(t18571, NM(887), SITE(12014), t18572, uint32_t(3)); }); }), ({ const Value t18573 = S37_12345; ({ const Value t18574[] = {TX(35), TX(32)}; invoke(t18573, NM(887), SITE(12015), t18574, uint32_t(2)); }); })}; invoke(t18569, NM(888), SITE(12016), t18570, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t18575 = a2_12346; ({ const Value t18576[] = {add(get(G.WC_898, NM(169), SITE(12017)), Value(0.85)), get(G.Z_938, NM(310), SITE(12018))}; invoke(t18575, NM(886), SITE(12019), t18576, uint32_t(2)); }); })});
(void)({ const double t18577 = (-1.0); set(a2_12346, NM(85), Value(t18577), SITE(12020)); t18577; });
(void)(co_await Each{({ const Value t18578 = a2_12346; ({ const Value t18579[] = {TX(166), Value(2.0)}; invoke(t18578, NM(890), SITE(12021), t18579, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18580 = a2_12346; ({ const Value t18581[] = {TX(656), ({ const Value t18582 = S37_12345; ({ const Value t18583[] = {Value(7.0), Value(12.0)}; invoke(t18582, NM(86), SITE(12022), t18583, uint32_t(2)); }); }), made(SHAPE(92), {TX(745)})}; invoke(t18580, NM(890), SITE(12023), t18581, uint32_t(3)); }); })});
(void)({ const Value t18584 = S37_12345; ({ const Value t18585[] = {TX(964), Value((-26.0)), a2_12346}; invoke(t18584, NM(870), SITE(12024), t18585, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18586 = a2_12346; ({ const Value t18587[] = {TX(769), Value(1.8)}; invoke(t18586, NM(890), SITE(12025), t18587, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18588 = a2_12346; ({ const Value t18589[] = {TX(673), Value(1.6), made(SHAPE(92), {TX(762)})}; invoke(t18588, NM(890), SITE(12026), t18589, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18590 = a2_12346; invoke(t18590, NM(892), SITE(12027), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1183(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1183(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30643
Value w1188(const Call& c) { (void)c;   const Value a2_12353 = c.fn->held_()[0];  Value q2_12357 = c[0]; 
return Value((({ Value t18635 = get(q2_12357, NM(0), SITE(12057)); less(t18635, get(a2_12353, NM(0), SITE(12058)), 1); }) && !truthy(get(q2_12357, NM(825), SITE(12059)))));
}
// idle 31651
static Sleeper g1302(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12696 = c[0]; Value a2_12697 = c[1]; Value secs_12698 = c[2]; 
Value t_12699 = secs_12698;
while (less(t_12699, Value(0.0), 1)) {
{
Value s2_12700 = ({ const Value t20796 = S37_12696; ({ const Value t20797[] = {Value(2.5), Value(7.0)}; invoke(t20796, NM(86), SITE(13445), t20797, uint32_t(2)); }); }); Value k_12701 = ({ const Value t20798 = S37_12696; ({ const Value t20799[] = {TX(47), TX(47), TX(46), TX(46), TX(743), TX(922), TX(969), TX(1200), TX(711), TX(716), TX(663)}; invoke(t20798, NM(887), SITE(13446), t20799, uint32_t(11)); }); });
(void)(t_12699 = Value((num(t_12699) - num(s2_12700))));
if (truthy(({ const bool t20800 = less(get(get(S37_12696, NM(907), SITE(13447)), NM(915), SITE(13448)), Value(0.55), 1); !t20800 ? Value(t20800) : get(S37_12696, NM(815), SITE(13449)); }))) {
{
(void)({ const Value t20801 = a2_12697; ({ const Value t20802[] = {get(S37_12696, NM(815), SITE(13450))}; invoke(t20801, NM(351), SITE(13451), t20802, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20803 = a2_12697; ({ const Value t20804[] = {({ const Value t20805 = S37_12696; ({ const Value t20806[] = {TX(797), TX(743), TX(907), TX(452)}; invoke(t20805, NM(887), SITE(13452), t20806, uint32_t(4)); }); }), Value(2.4)}; invoke(t20803, NM(890), SITE(13453), t20804, uint32_t(2)); }); })});
continue;
}
}
if (equal(k_12701, TX(1200))) {
(void)({ const Value t20807 = a2_12697; ({ const Value t20808[] = {TX(1200), Value((-24.0))}; invoke(t20807, NM(935), SITE(13454), t20808, uint32_t(2)); }); });
}
(void)(co_await Each{({ const Value t20809 = a2_12697; ({ const Value t20810[] = {k_12701, ((equal(k_12701, TX(1200)) || equal(k_12701, TX(711))) ? Value(3.3) : s2_12700), made(SHAPE(198), {((equal(k_12701, TX(46)) || equal(k_12701, TX(716))) ? TX(46) : get(a2_12697, NM(10), SITE(13455))), (truthy(({ const Value t20811 = S37_12696; ({ const Value t20812[] = {Value(0.3)}; invoke(t20811, NM(571), SITE(13458), t20812, uint32_t(1)); }); })) ? Value((-num(get(a2_12697, NM(85), SITE(13456))))) : get(a2_12697, NM(85), SITE(13457)))})}; invoke(t20809, NM(890), SITE(13459), t20810, uint32_t(3)); }); })});
}
}
co_return undefined;
}
Value w1302(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1302(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32968
static Sleeper g1320(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12801 = c[0]; 
const Value t21410 = listOf(({ const Value t21409[] = {S37_12801, TX(653), Value(2.0)}; call(G.group4_949, undefined, t21409, uint32_t(3)); })); Value a2_12802 = element(t21410, 0.0); Value b_12803 = element(t21410, 1.0); Value t_12804 = ({ const Value t21411 = S37_12801; ({ const Value t21412[] = {TX(1307), Value((num(get(S37_12801, NM(0), SITE(13836))) - 1.8)), get(S37_12801, NM(74), SITE(13837))}; invoke(t21411, NM(895), SITE(13838), t21412, uint32_t(3)); }); });
(void)({ const bool t21413 = true; set(t_12804, NM(919), Value(t21413), SITE(13839)); t21413; });
(void)(co_await Each{({ const Value t21414 = a2_12802; ({ const Value t21415[] = {Value((num(get(S37_12801, NM(0), SITE(13840))) - 2.2)), get(S37_12801, NM(74), SITE(13841)), G.slow2_948}; invoke(t21414, NM(886), SITE(13842), t21415, uint32_t(3)); }); })});
(void)({ const bool t21416 = false; set(t_12804, NM(919), Value(t21416), SITE(13843)); t21416; });
(void)({ const double t21417 = 1.0; set(a2_12802, NM(85), Value(t21417), SITE(13844)); t21417; });
(void)({ const Value t21418 = TX(915); set(b_12803, NM(10), t21418, SITE(13845)); t21418; });
(void)({ const Value t21419 = S37_12801; ({ const Value t21420[] = {({ const Value t21421 = b_12803; ({ const Value t21422[] = {add(get(S37_12801, NM(0), SITE(13846)), Value(2.4)), get(S37_12801, NM(74), SITE(13847)), G.slow2_948}; invoke(t21421, NM(886), SITE(13848), t21422, uint32_t(3)); }); })}; invoke(t21419, NM(283), SITE(13849), t21420, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21423 = a2_12802; ({ const Value t21424[] = {TX(166), Value(5.0)}; invoke(t21423, NM(890), SITE(13850), t21424, uint32_t(2)); }); })});
(void)({ const double t21425 = (-1.0); set(b_12803, NM(85), Value(t21425), SITE(13851)); t21425; });
{ double i_12805 = 0.0;
for (; ({ double t21429 = i_12805; less(Value(t21429), ({ const Value t21427 = S37_12801; ({ const Value t21428[] = {Value(2.0), Value(3.0)}; invoke(t21427, NM(887), SITE(13852), t21428, uint32_t(2)); }); }), 0); }); (i_12805 = (i_12805 + 1.0))) {
{
(void)(co_await Each{({ const Value t21430 = S37_12801; ({ const Value t21431[] = {({ const Value t21432 = a2_12802; ({ const Value t21433[] = {TX(941), ({ const Value t21434 = S37_12801; ({ const Value t21435[] = {Value(3.0), Value(5.0)}; invoke(t21434, NM(86), SITE(13853), t21435, uint32_t(2)); }); })}; invoke(t21432, NM(890), SITE(13854), t21433, uint32_t(2)); }); }), ({ const Value t21436 = b_12803; ({ const Value t21437[] = {TX(900), Value(4.0), made(SHAPE(92), {TX(915)})}; invoke(t21436, NM(890), SITE(13855), t21437, uint32_t(3)); }); })}; invoke(t21430, NM(232), SITE(13856), t21431, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21438 = a2_12802; ({ const Value t21439[] = {({ const Value t21440 = S37_12801; ({ const Value t21441[] = {TX(940), TX(452)}; invoke(t21440, NM(887), SITE(13857), t21441, uint32_t(2)); }); }), Value(1.4)}; invoke(t21438, NM(890), SITE(13858), t21439, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21442 = b_12803; ({ const Value t21443[] = {({ Value t21446 = get(b_12803, NM(0), SITE(13859)); add(t21446, ({ const Value t21444 = S37_12801; ({ const Value t21445[] = {Value((-0.5)), Value(0.6)}; invoke(t21444, NM(86), SITE(13860), t21445, uint32_t(2)); }); })); }), get(S37_12801, NM(74), SITE(13861)), G.slow2_948}; invoke(t21442, NM(886), SITE(13862), t21443, uint32_t(3)); }); })});
(void)({ const double t21447 = (-1.0); set(b_12803, NM(85), Value(t21447), SITE(13863)); t21447; });
}
} }
(void)(co_await Each{({ const Value t21448 = a2_12802; ({ const Value t21449[] = {TX(901), Value(4.0), made(SHAPE(92), {TX(674)})}; invoke(t21448, NM(890), SITE(13864), t21449, uint32_t(3)); }); })});
(void)({ const bool t21450 = true; set(t_12804, NM(896), Value(t21450), SITE(13865)); t21450; });
(void)(co_await Each{({ const Value t21451 = S37_12801; ({ const Value t21452[] = {({ const Value t21453 = a2_12802; ({ const Value t21454[] = {Value(1.0), G.slow2_948}; invoke(t21453, NM(892), SITE(13866), t21454, uint32_t(2)); }); }), ({ const Value t21455 = b_12803; ({ const Value t21456[] = {Value(1.0), G.slow2_948}; invoke(t21455, NM(892), SITE(13867), t21456, uint32_t(2)); }); })}; invoke(t21451, NM(232), SITE(13868), t21452, uint32_t(2)); }); })});
co_return undefined;
}
Value w1320(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1320(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33538
Value w1406(const Call& c) { (void)c;   const Value last3_13067 = c.fn->held_()[0];  Value q2_13094 = c[0]; 
return Value(((num(q2_13094) * num(last3_13067)) < 0.0));
}
// paintMarks 36065
Value f1435(Value where_13290, Value q2_13193, bool big3_13198, Value name_13188, Value c2_13187, Value C3_13196) { 
if ((!truthy(get(q2_13193, NM(980), SITE(15111))) || ((!big3_13198 && !equal(name_13188, TX(1329))) && !equal(name_13188, TX(1328))))) {
return undefined;
}
(void)({ const Value t23055 = c2_13187; invoke(t23055, NM(54), SITE(15112), nullptr, uint32_t(0)); });
(void)({ const Value t23056 = c2_13187; ({ const Value t23057[] = {(equal(where_13290, TX(555)) ? get(q2_13193, NM(169), SITE(15113)) : get(q2_13193, NM(155), SITE(15114)))}; invoke(t23056, NM(254), SITE(15115), t23057, uint32_t(1)); }); });
for (Walk t23058(get(q2_13193, NM(980), SITE(15116))); t23058.next();) { const Value t23059 = listOf(t23058.now()); Value W6_13291 = element(t23059, 0.0); Value how_13292 = element(t23059, 1.0); Value p_13293 = element(t23059, 2.0); Value col_13294 = element(t23059, 3.0); Value T4_13295 = element(t23059, 4.0);
if (equal(W6_13291, where_13290)) {
{
if (equal(how_13292, TX(1330))) {
{
(void)({ const Value t23060 = element(C3_13196, col_13294); set(c2_13187, NM(49), t23060, SITE(15117)); t23060; });
(void)({ const Value t23061 = c2_13187; ({ const Value t23062[] = {p_13293}; invoke(t23061, NM(134), SITE(15118), t23062, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t23063 = element(C3_13196, col_13294); set(c2_13187, NM(131), t23063, SITE(15119)); t23063; });
(void)({ const Value t23064 = T4_13295; set(c2_13187, NM(135), t23064, SITE(15120)); t23064; });
(void)({ const Value t23065 = c2_13187; ({ const Value t23066[] = {p_13293}; invoke(t23065, NM(136), SITE(15121), t23066, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23067 = c2_13187; invoke(t23067, NM(61), SITE(15122), nullptr, uint32_t(0)); });
return undefined;
}
// function 37396
Value w1460(const Call& c) { (void)c;     Value q2_13476 = c[0]; 
return element(q2_13476, 1.0);
}
// make6 37483
Value f1462(Value at11_13518, Value d_13509, Value p_13510, Value foot7_13511, double s2_13512, Value gloss_13514, Value key7_13515) { Globals& G = *now_; 
Value q2_13519 = null;
{ try {
(void)(q2_13519 = f1465(d_13509, p_13510, foot7_13511, s2_13512, gloss_13514));
}
 catch (Thrown& t23546) { (void)t23546; 
(void)(q2_13519 = null);
} }
if (truthy(q2_13519)) {
{
(void)({ Value t23549 = q2_13519; ({ const Value t23548 = (truthy(at11_13518) ? ({ const Value t23547 = global(NM(997), SITE(15547)); invoke(t23547, NM(907), SITE(15548), nullptr, uint32_t(0)); }) : Value(0.0)); set(t23549, NM(6), t23548, SITE(15549)); t23548; }); });
(void)({ Value t23551 = q2_13519; ({ const double t23550 = (truthy(at11_13518) ? 0.0 : 1.0); set(t23551, NM(171), Value(t23550), SITE(15550)); t23550; }); });
}
}
(void)({ const Value t23552 = G.kept3_1052; ({ const Value t23553[] = {key7_13515, q2_13519}; invoke(t23552, NM(150), SITE(15551), t23553, uint32_t(2)); }); });
(void)call(G.room_1055, undefined, nullptr, uint32_t(0));
return q2_13519;
}
Value w1462(const Call& c) { (void)c; const Value d_13509 = c.fn->held_()[0]; const Value p_13510 = c.fn->held_()[1]; const Value foot7_13511 = c.fn->held_()[2]; const double s2_13512 = num(c.fn->held_()[3]); const Value gloss_13514 = c.fn->held_()[4]; const Value key7_13515 = c.fn->held_()[5]; return Value(f1462(c[0], d_13509, p_13510, foot7_13511, s2_13512, gloss_13514, key7_13515)); }
// edge5 40834
Value f1510(Value s2_13992, double g_13993, Value r0_13965, Value r12_13966) { 
return listed({f1509(s2_13992, r0_13965, ({ Value t24504 = get(s2_13992, NM(1031), SITE(16114)); add(t24504, Value((g_13993 * num(get(s2_13992, NM(1029), SITE(16115)))))); })), ({ double t24508 = std::sqrt(({ double t24506 = (num(r12_13966) * num(r12_13966)); (t24506 - Jpow(num(({ Value t24505 = get(s2_13992, NM(607), SITE(16116)); add(t24505, Value((g_13993 * num(get(s2_13992, NM(1030), SITE(16117)))))); })), 2.0)); })); f1509(s2_13992, Value(t24508), ({ Value t24507 = get(s2_13992, NM(607), SITE(16118)); add(t24507, Value((g_13993 * num(get(s2_13992, NM(1030), SITE(16119)))))); })); })});
}
// function 41173
Value w1543(const Call& c) { (void)c;     Value e_14213 = c[0]; 
return element(e_14213, 1.0);
}
// grade 41689
Value f1589(double r0_14455, double r12_14456, Value L2_14457, Value ctx_14255, Value tone3_14273) { 
Value g_14458 = ({ const Value t25775 = ctx_14255; ({ const Value t25776[] = {Value(0.0), Value(0.0), Value(r0_14455), Value(0.0), Value(0.0), Value(r12_14456)}; invoke(t25775, NM(236), SITE(17087), t25776, uint32_t(6)); }); });
for (Walk t25777(L2_14457); t25777.next();) { const Value t25778 = listOf(t25777.now()); Value t_14459 = element(t25778, 0.0); Value h4_14460 = element(t25778, 1.0);
(void)({ const Value t25779 = g_14458; ({ const Value t25780[] = {t_14459, ({ const Value t25781[] = {h4_14460}; call(tone3_14273, undefined, t25781, uint32_t(1)); })}; invoke(t25779, NM(226), SITE(17088), t25780, uint32_t(2)); }); });
}
return g_14458;
}
// stones 42892
Value f1659(Value p_14995, Value x_14996, Value y_14997, Value k_14998, double top2_14999, Value c2_14895) { Globals& G = *now_; 
double N8_15000 = (1.0 + double(i32((num(get(p_14995, NM(327), SITE(17900))) * 3.0)) | i32(0.0)));
{ double e_15001 = 0.0;
for (; (e_15001 < N8_15000); (e_15001 = (e_15001 + 1.0))) {
{
double r_15002 = ((0.14 + (0.34 * Jpow(num(({ const Value t27129[] = {get(p_14995, NM(78), SITE(17901)), Value((41.0 + e_15001))}; call(G.hash_29, undefined, t27129, uint32_t(2)); })), 2.0))) * num(k_14998)); Value X_15003 = add(x_14996, Value((((num(({ const Value t27130[] = {get(p_14995, NM(78), SITE(17902)), Value((44.0 + e_15001))}; call(G.hash_29, undefined, t27130, uint32_t(2)); })) - 0.5) * 2.4) * num(k_14998)))); Value Y_15004 = add(y_14997, Value((((num(({ const Value t27131[] = {get(p_14995, NM(78), SITE(17903)), Value((47.0 + e_15001))}; call(G.hash_29, undefined, t27131, uint32_t(2)); })) - 0.5) * 0.5) * num(k_14998))));
if ((r_15002 < 0.7)) {
continue;
}
if (truthy(top2_14999)) {
{
(void)({ const Value t27132 = c2_14895; ({ const Value t27133[] = {Value((num(X_15003) - (r_15002 * 0.8))), Value((num(Y_15004) - (r_15002 * 0.5)))}; invoke(t27132, NM(139), SITE(17904), t27133, uint32_t(2)); }); });
(void)({ const Value t27134 = c2_14895; ({ const Value t27135[] = {Value((num(X_15003) - (r_15002 * 0.25))), Value((num(Y_15004) - (r_15002 * 1.02)))}; invoke(t27134, NM(138), SITE(17905), t27135, uint32_t(2)); }); });
(void)({ const Value t27136 = c2_14895; ({ const Value t27137[] = {add(X_15003, Value((r_15002 * 0.55))), Value((num(Y_15004) - (r_15002 * 0.86)))}; invoke(t27136, NM(138), SITE(17906), t27137, uint32_t(2)); }); });
(void)({ const Value t27138 = c2_14895; ({ const Value t27139[] = {add(X_15003, Value((r_15002 * 0.75))), Value((num(Y_15004) - (r_15002 * 0.5)))}; invoke(t27138, NM(138), SITE(17907), t27139, uint32_t(2)); }); });
(void)({ const Value t27140 = c2_14895; invoke(t27140, NM(137), SITE(17908), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t27141 = c2_14895; ({ const Value t27142[] = {Value((num(X_15003) - r_15002)), Y_15004}; invoke(t27141, NM(139), SITE(17909), t27142, uint32_t(2)); }); });
(void)({ const Value t27143 = c2_14895; ({ const Value t27144[] = {Value((num(X_15003) - (r_15002 * 0.85))), Value((num(Y_15004) - (r_15002 * 0.6)))}; invoke(t27143, NM(138), SITE(17910), t27144, uint32_t(2)); }); });
(void)({ const Value t27145 = c2_14895; ({ const Value t27146[] = {Value((num(X_15003) - (r_15002 * 0.25))), Value((num(Y_15004) - (r_15002 * 1.05)))}; invoke(t27145, NM(138), SITE(17911), t27146, uint32_t(2)); }); });
(void)({ const Value t27147 = c2_14895; ({ const Value t27148[] = {add(X_15003, Value((r_15002 * 0.6))), Value((num(Y_15004) - (r_15002 * 0.9)))}; invoke(t27147, NM(138), SITE(17912), t27148, uint32_t(2)); }); });
(void)({ const Value t27149 = c2_14895; ({ const Value t27150[] = {add(X_15003, Value((r_15002 * 1.05))), Value((num(Y_15004) - (r_15002 * 0.3)))}; invoke(t27149, NM(138), SITE(17913), t27150, uint32_t(2)); }); });
(void)({ const Value t27151 = c2_14895; ({ const Value t27152[] = {add(X_15003, Value((r_15002 * 0.95))), add(Y_15004, Value((r_15002 * 0.05)))}; invoke(t27151, NM(138), SITE(17914), t27152, uint32_t(2)); }); });
(void)({ const Value t27153 = c2_14895; invoke(t27153, NM(137), SITE(17915), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// surface 43641
Value f1667(Value K_15049, Value R3_15050) { Globals& G = *now_; 
const Value t27205 = K_15049; needObject(t27205); Value c2_15051 = get(t27205, NM(99), SITE(17963)); Value PX_15052 = get(t27205, NM(260), SITE(17964)); Value PY_15053 = get(t27205, NM(261), SITE(17965)); Value world_15054 = get(t27205, NM(90), SITE(17966)); Value css11_15055 = get(t27205, NM(188), SITE(17967)); Value mixc12_15056 = get(t27205, NM(189), SITE(17968)); Value L2_15057 = get(t27205, NM(190), SITE(17969)); Value smear_15058 = get(t27205, NM(343), SITE(17970)); Value WHITE30_15059 = get(t27205, NM(992), SITE(17971)); Value BLACK22_15060 = get(t27205, NM(993), SITE(17972)); Value H5_15061 = get(world_15054, NM(338), SITE(17973)); Value X02_15062 = get(R3_15050, NM(88), SITE(17974)); Value X12_15063 = get(R3_15050, NM(89), SITE(17975)); Value calm2_15064 = ({ const Value t27206[] = {Value((1.0 - (num(smear_15058) / 2.4)))}; call(G.clamp8_1173, undefined, t27206, uint32_t(1)); }); double shown3_15065 = (1.0 - (0.75 * num(({ const Value t27207[] = {Value(((num(({ const Value t27208 = get(K_15049, NM(300), SITE(17976)); truthy(t27208) ? t27208 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp8_1173, undefined, t27207, uint32_t(1)); })))); Value wet6_15066 = ({ const Value t27209[] = {({ const Value t27210 = get(get(K_15049, NM(91), SITE(17977)), NM(463), SITE(17978)); truthy(t27210) ? t27210 : Value(0.0); })}; call(G.clamp8_1173, undefined, t27209, uint32_t(1)); }); Value A3_15067 = ({ const Value t27211[] = {world_15054}; call(G.ageOf_1170, undefined, t27211, uint32_t(1)); }); Value near11_15068 = Value(function(w1668, "near11", 1, {world_15054}, 2)); Value far6_15069 = Value(function(w1669, "far6", 1, {world_15054}, 2)); Value all6_15071 = made(SHAPE(301), {Value(array()), Value(array())});
Value parts3_15072 = ({ const Value t27212 = A3_15067; ({ const Value t27213[] = {X02_15062, X12_15063}; invoke(t27212, NM(323), SITE(17979), t27213, uint32_t(2)); }); }); Value solid__15073 = ({ const Value t27214 = parts3_15072; ({ const Value t27215[] = {Value(function(w1671, "", 1, {}, 2))}; invoke(t27214, NM(4), SITE(17980), t27215, uint32_t(1)); }); });
for (Walk t27216(solid__15073); t27216.next();) { const Value t27217 = t27216.now(); needObject(t27217); Value a2_15081 = get(t27217, NM(100), SITE(17981)); Value b_15082 = get(t27217, NM(169), SITE(17982)); Value k_15083 = get(t27217, NM(107), SITE(17983));
if (({ Value t27221 = get(k_15083, NM(167), SITE(17984)); !equal(t27221, ({ Value t27219; t27219 = ({ const Value t27220 = get(G.R0_1180, NM(107), SITE(17985)); if (t27220.none()) goto L27218; get(t27220, NM(167), SITE(17986)); }); L27218: t27219; })); })) {
{
(void)({ const Value t27222 = c2_15051; invoke(t27222, NM(132), SITE(17987), nullptr, uint32_t(0)); });
(void)({ const Value t27223[] = {K_15049, R3_15050, a2_15081, b_15082, Value(function(w1673, "", 1, {near11_15068, world_15054}, 2)), Value(function(w1674, "", 1, {far6_15069, world_15054}, 2))}; call(G.piece_1178, undefined, t27223, uint32_t(6)); });
(void)({ const Value t27225 = ({ const Value t27224[] = {f1670(get(k_15083, NM(255), SITE(17988)), K_15049)}; call(css11_15055, undefined, t27224, uint32_t(1)); }); set(c2_15051, NM(49), t27225, SITE(17989)); t27225; });
(void)({ const Value t27226 = c2_15051; invoke(t27226, NM(134), SITE(17990), nullptr, uint32_t(0)); });
}
}
}
for (Walk t27227(({ const Value t27228 = world_15054; ({ const Value t27229[] = {X02_15062, X12_15063}; invoke(t27228, NM(377), SITE(17991), t27229, uint32_t(2)); }); })); t27227.next();) { Value t_15086 = t27227.now();
if (equal(get(t_15086, NM(20), SITE(17992)), TX(5))) {
(void)({ double t27230 = Jmax(num(X02_15062), num(get(t_15086, NM(100), SITE(17993)))); f1690(K_15049, R3_15050, t_15086, t27230, Jmin(num(X12_15063), num(get(t_15086, NM(169), SITE(17994))))); });
}
}
if ((shown3_15065 > 0.05)) {
{

Value fade_15088 = construct(global(NM(369), SITE(17995)), nullptr, uint32_t(0));
for (Walk t27231(({ const Value t27232 = A3_15067; ({ const Value t27233[] = {X02_15062, X12_15063}; invoke(t27232, NM(1111), SITE(17996), t27233, uint32_t(2)); }); })); t27231.next();) { Value q2_15107 = t27231.now();
if (({ Value t27234 = get(q2_15107, NM(1112), SITE(17997)); equal(t27234, ({ 0.0; undefined; })); })) {
{
(void)f1677(listed({q2_15107}), q2_15107, c2_15051, K_15049, R3_15050, PX_15052, css11_15055, shown3_15065, parts3_15072);
if (truthy(get(q2_15107, NM(459), SITE(17998)))) {
(void)({ const Value t27235 = get(all6_15071, NM(571), SITE(17999)); ({ const Value t27236[] = {listed({listed({get(q2_15107, NM(100), SITE(18000)), ({ const Value t27237 = q2_15107; ({ const Value t27238[] = {get(q2_15107, NM(100), SITE(18001))}; invoke(t27237, NM(1113), SITE(18002), t27238, uint32_t(1)); }); })}), listed({get(q2_15107, NM(169), SITE(18003)), ({ const Value t27239 = q2_15107; ({ const Value t27240[] = {get(q2_15107, NM(169), SITE(18004))}; invoke(t27239, NM(1113), SITE(18005), t27240, uint32_t(1)); }); })})})}; invoke(t27235, NM(5), SITE(18006), t27236, uint32_t(1)); }); });
}
}
} else {
{
Value k_15108 = get(q2_15107, NM(6), SITE(18007));
if (!truthy(({ const Value t27241 = fade_15088; ({ const Value t27242[] = {k_15108}; invoke(t27241, NM(10), SITE(18008), t27242, uint32_t(1)); }); }))) {
(void)({ const Value t27243 = fade_15088; ({ const Value t27244[] = {k_15108, Value(array())}; invoke(t27243, NM(150), SITE(18009), t27244, uint32_t(2)); }); });
}
(void)({ const Value t27247 = ({ const Value t27245 = fade_15088; ({ const Value t27246[] = {k_15108}; invoke(t27245, NM(147), SITE(18010), t27246, uint32_t(1)); }); }); ({ const Value t27248[] = {q2_15107}; invoke(t27247, NM(5), SITE(18011), t27248, uint32_t(1)); }); });
}
}
}
for (Walk t27249(({ const Value t27250 = fade_15088; invoke(t27250, NM(1114), SITE(18012), nullptr, uint32_t(0)); })); t27249.next();) { Value l_15109 = t27249.now();
(void)f1677(l_15109, element(l_15109, 0.0), c2_15051, K_15049, R3_15050, PX_15052, css11_15055, shown3_15065, parts3_15072);
}
for (Walk t27251(solid__15073); t27251.next();) { const Value t27252 = t27251.now(); needObject(t27252); Value a2_15110 = get(t27252, NM(100), SITE(18013)); Value b_15111 = get(t27252, NM(169), SITE(18014)); Value k_15112 = get(t27252, NM(107), SITE(18015));
if ((equal(get(k_15112, NM(20), SITE(18016)), TX(9)) && less(b_15111, a2_15110, 1))) {
(void)f1688(K_15049, R3_15050, a2_15110, b_15111, calm2_15064, near11_15068, far6_15069);
}
}
Value by2_15090 = construct(global(NM(369), SITE(18017)), nullptr, uint32_t(0)); Value lines2_15091 = construct(global(NM(369), SITE(18018)), nullptr, uint32_t(0)); double sm_15092 = (num(smear_15058) * 0.35); Value thin2_15093 = ({ const Value t27253[] = {Value((1.0 - (num(smear_15058) / 7.0))), Value(0.25)}; call(G.clamp8_1173, undefined, t27253, uint32_t(2)); });
{ double j_15113 = std::floor(({ double t27255 = (num(X02_15062) - 80.0); (t27255 / G.CELL7_1145); }));
for (; less(Value(({ double t27256 = j_15113; (t27256 * G.CELL7_1145); })), X12_15063, 0); (j_15113 = (j_15113 + 1.0))) {
for (Walk t27257(({ const Value t27258 = A3_15067; ({ const Value t27259[] = {Value(j_15113)}; invoke(t27258, NM(980), SITE(18019), t27259, uint32_t(1)); }); })); t27257.next();) { Value m3_15114 = t27257.now();
{
if (truthy(({ const Value t27263 = ({ const Value t27261 = get(m3_15114, NM(1115), SITE(18020)); truthy(t27261) ? t27261 : Value(({ Value t27260 = get(m3_15114, NM(169), SITE(18021)); less(t27260, Value((num(X02_15062) - 1.0)), 0); })); }); truthy(t27263) ? t27263 : Value(({ Value t27262 = get(m3_15114, NM(100), SITE(18022)); less(t27262, add(X12_15063, Value(1.0)), 1); })); }))) {
continue;
}
if (equal(get(m3_15114, NM(93), SITE(18023)), TX(1577))) {
{
Value a2_15115 = (truthy(get(m3_15114, NM(442), SITE(18026))) ? calm2_15064 : (truthy(get(m3_15114, NM(148), SITE(18025))) ? ({ const Value t27264[] = {Value((1.15 - (num(smear_15058) / ((2.2 * num(get(m3_15114, NM(148), SITE(18024)))) + 0.8))))}; call(G.clamp8_1173, undefined, t27264, uint32_t(1)); }) : thin2_15093));
if (less(a2_15115, Value(0.06), 0)) {
continue;
}
Value k_15116 = f1675(get(m3_15114, NM(100), SITE(18027)), parts3_15072); Value key7_15117 = ({ Value t27268 = add(({ Value t27267 = add(get(k_15116, NM(167), SITE(18028)), TX(470)); add(t27267, ({ const Value t27265 = get(m3_15114, NM(154), SITE(18029)); ({ const Value t27266[] = {Value(function(w1679, "", 1, {}, 2))}; invoke(t27265, NM(41), SITE(18030), t27266, uint32_t(1)); }); })); }), TX(470)); add(t27268, Value(Jround((num(a2_15115) * 6.0)))); });
Value g_15118 = ({ const Value t27269 = by2_15090; ({ const Value t27270[] = {key7_15117}; invoke(t27269, NM(147), SITE(18031), t27270, uint32_t(1)); }); });
if (!truthy(g_15118)) {
(void)({ const Value t27271 = by2_15090; ({ const Value t27272[] = {key7_15117, (g_15118 = (equal(get(k_15116, NM(9), SITE(18037)), TX(5)) ? made(SHAPE(302), {(less(element(get(m3_15114, NM(154), SITE(18032)), 0.0), Value(1.0), 0) ? BLACK22_15060 : WHITE30_15059), Value(({ double t27273 = (num(a2_15115) * std::fabs((1.0 - num(element(get(m3_15114, NM(154), SITE(18033)), 0.0))))); (t27273 * (less(element(get(m3_15114, NM(154), SITE(18034)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(302), {f1670(({ const Value t27274 = get(k_15116, NM(255), SITE(18035)); ({ const Value t27275[] = {Value(function(w1680, "", 2, {m3_15114}, 2))}; invoke(t27274, NM(41), SITE(18036), t27275, uint32_t(1)); }); }), K_15049), a2_15115, Value(array())})))}; invoke(t27271, NM(150), SITE(18038), t27272, uint32_t(2)); }); });
}
(void)({ const Value t27276 = get(g_15118, NM(156), SITE(18039)); ({ const Value t27277[] = {m3_15114}; invoke(t27276, NM(5), SITE(18040), t27277, uint32_t(1)); }); });
if (truthy(({ const bool t27278 = (less(get(m3_15114, NM(182), SITE(18041)), Value(0.5), 1) && !truthy(get(m3_15114, NM(123), SITE(18042)))); t27278 ? Value(t27278) : get(m3_15114, NM(123), SITE(18043)); }))) {
(void)({ const Value t27279 = get(all6_15071, NM(524), SITE(18044)); ({ const Value t27280[] = {m3_15114}; invoke(t27279, NM(5), SITE(18045), t27280, uint32_t(1)); }); });
}
}
} else {
{
Value a2_15122 = (truthy(get(m3_15114, NM(442), SITE(18046))) ? calm2_15064 : ({ const Value t27281[] = {Value((1.1 - (num(smear_15058) / 9.0)))}; call(G.clamp8_1173, undefined, t27281, uint32_t(1)); }));
if (less(a2_15122, Value(0.06), 0)) {
continue;
}
double px3_15123 = (({ Value t27282 = get(m3_15114, NM(32), SITE(18047)); (num(t27282) * num(get(K_15049, NM(154), SITE(18048)))); }) / 32.0); double wide3_15124 = ({ double t27283 = (truthy(get(m3_15114, NM(442), SITE(18049))) ? 0.95 : 0.7); Jmax(t27283, (truthy(get(m3_15114, NM(442), SITE(18050))) ? px3_15123 : (px3_15123 * 0.32))); }); Value key7_15125 = ({ Value t27284 = add(add(add(Value(Jround((num(element(get(m3_15114, NM(154), SITE(18051)), 0.0)) * 12.0))), TX(470)), Value(Jround((wide3_15124 * 4.0)))), TX(470)); add(t27284, Value(Jround((num(a2_15122) * 8.0)))); });
Value g_15126 = ({ const Value t27285 = lines2_15091; ({ const Value t27286[] = {key7_15125}; invoke(t27285, NM(147), SITE(18052), t27286, uint32_t(1)); }); });
if (!truthy(g_15126)) {
(void)({ const Value t27287 = lines2_15091; ({ const Value t27288[] = {key7_15125, (g_15126 = made(SHAPE(303), {element(get(m3_15114, NM(154), SITE(18053)), 0.0), Value(wide3_15124), Value((num(a2_15122) * Jmin(1.0, (truthy(get(m3_15114, NM(442), SITE(18054))) ? 1.0 : (0.45 + (px3_15123 * 0.32)))))), Value(array())}))}; invoke(t27287, NM(150), SITE(18055), t27288, uint32_t(2)); }); });
}
(void)({ const Value t27289 = get(g_15126, NM(156), SITE(18056)); ({ const Value t27290[] = {m3_15114}; invoke(t27289, NM(5), SITE(18057), t27290, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t27291(({ const Value t27292 = by2_15090; invoke(t27292, NM(1114), SITE(18058), nullptr, uint32_t(0)); })); t27291.next();) { Value g_15134 = t27291.now();
{
(void)({ const Value t27293 = c2_15051; invoke(t27293, NM(132), SITE(18059), nullptr, uint32_t(0)); });
for (Walk t27294(get(g_15134, NM(156), SITE(18060))); t27294.next();) { Value m3_15135 = t27294.now();
{
(void)f1681(m3_15135, sm_15092, c2_15051, PX_15052, PY_15053, H5_15061);
(void)({ const Value t27295 = c2_15051; invoke(t27295, NM(137), SITE(18061), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27297 = ({ const Value t27296[] = {get(g_15134, NM(99), SITE(18062)), Value((num(get(g_15134, NM(100), SITE(18063))) * shown3_15065))}; call(css11_15055, undefined, t27296, uint32_t(2)); }); set(c2_15051, NM(49), t27297, SITE(18064)); t27297; });
(void)({ const Value t27298 = c2_15051; invoke(t27298, NM(134), SITE(18065), nullptr, uint32_t(0)); });
if (less(wet6_15066, Value(0.2), 1)) {
{
(void)({ const Value t27299 = c2_15051; invoke(t27299, NM(132), SITE(18066), nullptr, uint32_t(0)); });
bool any2_15136 = false;
for (Walk t27300(get(g_15134, NM(156), SITE(18067))); t27300.next();) { Value m3_15137 = t27300.now();
if (truthy(get(m3_15137, NM(423), SITE(18068)))) {
{
(void)f1681(m3_15137, sm_15092, c2_15051, PX_15052, PY_15053, H5_15061);
(void)({ const Value t27301 = c2_15051; invoke(t27301, NM(137), SITE(18069), nullptr, uint32_t(0)); });
(void)(any2_15136 = true);
}
}
}
if (any2_15136) {
{
(void)({ const Value t27305 = ({ const Value t27302[] = {({ const Value t27303[] = {get(L2_15057, NM(238), SITE(18070)), WHITE30_15059, Value(0.1)}; call(mixc12_15056, undefined, t27303, uint32_t(3)); }), Value((({ double t27304 = (0.2 * num(wet6_15066)); (t27304 * num(get(g_15134, NM(100), SITE(18071)))); }) * shown3_15065))}; call(css11_15055, undefined, t27302, uint32_t(2)); }); set(c2_15051, NM(49), t27305, SITE(18072)); t27305; });
(void)({ const Value t27306 = c2_15051; invoke(t27306, NM(134), SITE(18073), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const bool t27308 = less(calm2_15064, Value(0.12), 1); !t27308 ? Value(t27308) : ({ const Value t27307 = lengthOf(get(all6_15071, NM(571), SITE(18074)), SITE(18075)); truthy(t27307) ? t27307 : lengthOf(get(all6_15071, NM(524), SITE(18076)), SITE(18077)); }); }))) {
{
(void)({ const Value t27309 = c2_15051; invoke(t27309, NM(132), SITE(18078), nullptr, uint32_t(0)); });
for (Walk t27310(get(all6_15071, NM(571), SITE(18079))); t27310.next();) { Value p_15138 = t27310.now();
for (Walk t27311(({ const Value t27314 = p_15138; invoke(t27314, NM(3), SITE(18080), nullptr, uint32_t(0)); })); t27311.next();) { const Value t27312 = listOf(t27311.now()); Value i_15139 = element(t27312, 0.0); const Value t27313 = listOf(element(t27312, 1.0)); Value X_15140 = element(t27313, 0.0); Value o_15141 = element(t27313, 1.0);
(void)({ const Value t27315 = c2_15051; const Value t27316 = element(t27315, (truthy(i_15139) ? TX(87) : TX(88))); ({ const Value t27317[] = {({ const Value t27318[] = {X_15140, add(Value(G.OURS_33), o_15141)}; call(PX_15052, undefined, t27318, uint32_t(2)); }), f1672(X_15140, o_15141, PY_15053, H5_15061)}; call(t27316, t27315, t27317, uint32_t(2)); }); });
}
}
for (Walk t27319(get(all6_15071, NM(524), SITE(18081))); t27319.next();) { Value m3_15142 = t27319.now();
{
(void)f1681(m3_15142, sm_15092, c2_15051, PX_15052, PY_15053, H5_15061);
(void)({ const Value t27320 = c2_15051; invoke(t27320, NM(137), SITE(18082), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27322 = ({ const Value t27321[] = {BLACK22_15060, Value(((0.3 * num(calm2_15064)) * shown3_15065))}; call(css11_15055, undefined, t27321, uint32_t(2)); }); set(c2_15051, NM(131), t27322, SITE(18083)); t27322; });
(void)({ const double t27323 = 0.8; set(c2_15051, NM(135), Value(t27323), SITE(18084)); t27323; });
(void)({ const Value t27324 = c2_15051; invoke(t27324, NM(136), SITE(18085), nullptr, uint32_t(0)); });
}
}
for (Walk t27325(({ const Value t27326 = lines2_15091; invoke(t27326, NM(1114), SITE(18086), nullptr, uint32_t(0)); })); t27325.next();) { Value g_15143 = t27325.now();
{
(void)({ const Value t27327 = c2_15051; invoke(t27327, NM(132), SITE(18087), nullptr, uint32_t(0)); });
for (Walk t27328(get(g_15143, NM(156), SITE(18088))); t27328.next();) { Value m3_15144 = t27328.now();
(void)f1681(m3_15144, MISSING, c2_15051, PX_15052, PY_15053, H5_15061);
}
(void)({ const Value t27332 = ({ const Value t27329[] = {(less(get(g_15143, NM(154), SITE(18091)), Value(1.0), 1) ? ({ const Value t27330[] = {get(L2_15057, NM(195), SITE(18089)), WHITE30_15059, Value((0.4 * num(get(L2_15057, NM(223), SITE(18090)))))}; call(mixc12_15056, undefined, t27330, uint32_t(3)); }) : BLACK22_15060), Value((({ double t27331 = (std::fabs((1.0 - num(get(g_15143, NM(154), SITE(18092))))) * 0.85); (t27331 * num(get(g_15143, NM(100), SITE(18093)))); }) * shown3_15065))}; call(css11_15055, undefined, t27329, uint32_t(2)); }); set(c2_15051, NM(131), t27332, SITE(18094)); t27332; });
(void)({ const Value t27333 = get(g_15143, NM(32), SITE(18095)); set(c2_15051, NM(135), t27333, SITE(18096)); t27333; });
(void)({ const Value t27334 = c2_15051; invoke(t27334, NM(136), SITE(18097), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R3_15050, NM(95), SITE(18098))) || less(calm2_15064, Value(2.0), 0))) {
for (Walk t27335(solid__15073); t27335.next();) { const Value t27336 = t27335.now(); needObject(t27336); Value a2_15145 = get(t27336, NM(100), SITE(18099)); Value b_15146 = get(t27336, NM(169), SITE(18100)); Value k_15147 = get(t27336, NM(107), SITE(18101));
{
Value Q_15148 = ({ const Value t27337 = world_15054; ({ const Value t27338[] = {Value((num(add(a2_15145, b_15146)) / 2.0))}; invoke(t27337, NM(87), SITE(18102), t27338, uint32_t(1)); }); }); double n3_15149 = std::floor(num(add(get(Q_15148, NM(86), SITE(18103)), Value(0.02)))); double m3_15150 = std::floor(num(add(get(Q_15148, NM(191), SITE(18104)), Value(0.02)))); bool pale2_15151 = (equal(get(k_15147, NM(9), SITE(18105)), TX(9)) || equal(get(k_15147, NM(9), SITE(18106)), TX(1578)));
if (less(get(k_15147, NM(513), SITE(18107)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t27339 = c2_15051; invoke(t27339, NM(132), SITE(18108), nullptr, uint32_t(0)); });
{ double l_15155 = 0.0;
for (; (l_15155 < (n3_15149 + m3_15150)); (l_15155 = (l_15155 + 1.0))) {
for (Walk t27341(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t27341.next();) { Value e_15156 = t27341.now();
{
Value z_15157 = f1683(l_15155, n3_15149, world_15054);
(void)({ const Value t27342[] = {K_15049, R3_15050, a2_15145, b_15146, Value(function(w1686, "", 1, {z_15157, e_15156}, 2)), Value(function(w1687, "", 1, {z_15157, e_15156}, 2))}; call(G.piece_1178, undefined, t27342, uint32_t(6)); });
}
}
} }
(void)({ const Value t27344 = ({ const Value t27343[] = {(pale2_15151 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK22_15060), Value((((pale2_15151 ? 0.11 : 0.085) * num(get(k_15147, NM(513), SITE(18109)))) * shown3_15065))}; call(css11_15055, undefined, t27343, uint32_t(2)); }); set(c2_15051, NM(49), t27344, SITE(18110)); t27344; });
(void)({ const Value t27345 = c2_15051; invoke(t27345, NM(134), SITE(18111), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// function 43964
Value w1745(const Call& c) { (void)c;     Value q2_15416 = c[0]; 
return Value((f1734(q2_15416) + 0.6));
}
// function 47542
Value w1830(const Call& c) { (void)c;     Value a2_16572 = c[0]; Value b_16573 = c[1]; 
return (({ Value t29665 = element(b_16573, 0.0); less(t29665, element(a2_16572, 0.0), 1); }) ? b_16573 : a2_16572);
}
// weatherOn 47546
Value f1831(Value world_16574, Value here3_16575, Value L2_16576, Value time_16577, Value s2_16578) { Globals& G = *now_; 
Value W6_16579 = get(world_16574, NM(383), SITE(19408));
if ((!truthy(get(world_16574, NM(465), SITE(19409))) || !truthy(({ Value t29667; t29667 = ({ const Value t29668 = W6_16579; if (t29668.none()) goto L29666; get(t29668, NM(1276), SITE(19410)); }); L29666: t29667; })))) {
return null;
}
Value q2_16580 = ({ const Value t29669 = G.views_1300; ({ const Value t29670[] = {world_16574}; invoke(t29669, NM(147), SITE(19411), t29670, uint32_t(1)); }); });
if (!truthy(q2_16580)) {
(void)({ const Value t29671 = G.views_1300; ({ const Value t29672[] = {world_16574, (q2_16580 = ({ const Value t29673[] = {world_16574}; construct(G.View_1303, t29673, uint32_t(1)); }))}; invoke(t29671, NM(150), SITE(19412), t29672, uint32_t(2)); }); });
}
(void)({ const Value t29674 = q2_16580; ({ const Value t29675[] = {here3_16575, L2_16576, time_16577, s2_16578}; invoke(t29674, NM(1193), SITE(19413), t29675, uint32_t(4)); }); });
return q2_16580;
}
// function 50764
Value w1900(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t32530 = c2_17093->v; invoke(t32530, NM(134), SITE(21136), nullptr, uint32_t(0)); });
}
// asphaltOf 50437
Value w2162(const Call& c) { Globals& G = *now_; (void)c;   Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* snowy7_17175 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return ({ const Value t36987[] = {f2110(({ const Value t36988 = L2_17146->v; ({ const Value t36989[] = {listed({Value(92.0), Value(95.0), Value(98.0)})}; invoke(t36988, NM(229), SITE(23708), t36989, uint32_t(1)); }); }), Value(0.3), snowy7_17175, white2_17140), get(L2_17146->v, NM(195), SITE(23709)), Value((0.1 + (0.06 * (1.0 - num(get(L2_17146->v, NM(292), SITE(23710)))))))}; call(G.mixc_1313, undefined, t36987, uint32_t(3)); });
}
// r 55328
Value f2244(Value n3_19781, Value sd_19738, Box* g_19757, Box* e_19768) { Globals& G = *now_; 
return ({ const Value t37824[] = {sd_19738, add(Value(1745.0), n3_19781), ({ double t37825 = (num(g_19757->v) * 9.0); add(Value(t37825), e_19768->v); })}; call(G.hash_29, undefined, t37824, uint32_t(3)); });
}
Value w2244(const Call& c) { (void)c; const Value sd_19738 = c.fn->held_()[0]; Box* g_19757 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* e_19768 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2244(c[0], sd_19738, g_19757, e_19768)); }
// fill 57085
Value f2281(Value g_20050, Value col_20051, Value line8_20052, Value c2_20025) { 
(void)({ const Value t38327 = c2_20025; invoke(t38327, NM(132), SITE(24657), nullptr, uint32_t(0)); });
for (Walk t38328(g_20050); t38328.next();) { Value l_20053 = t38328.now();
(void)({ const Value t38329 = l_20053; ({ const Value t38330[] = {Value(function(w2282, "", 2, {c2_20025}, 2))}; invoke(t38329, NM(12), SITE(24658), t38330, uint32_t(1)); }); });
}
(void)({ const Value t38331 = col_20051; set(c2_20025, NM(49), t38331, SITE(24659)); t38331; });
(void)({ const Value t38332 = c2_20025; invoke(t38332, NM(134), SITE(24660), nullptr, uint32_t(0)); });
if (truthy(line8_20052)) {
{
(void)({ const Value t38333 = line8_20052; set(c2_20025, NM(131), t38333, SITE(24661)); t38333; });
(void)({ const double t38334 = 0.7; set(c2_20025, NM(135), Value(t38334), SITE(24662)); t38334; });
(void)({ const Value t38335 = c2_20025; invoke(t38335, NM(136), SITE(24663), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 58910
Value w2353(const Call& c) { (void)c;     Value q2_20589 = c[0]; 
return Value((equal(get(q2_20589, NM(9), SITE(25291)), TX(97)) && !truthy(get(q2_20589, NM(1115), SITE(25292)))));
}
// r 58915
Value f2358(Value n3_20615, Value sd_20583, Value zr_20581, Box* g_20607) { Globals& G = *now_; 
return ({ const Value t39418[] = {sd_20583, add(add(Value(1840.0), n3_20615), zr_20581), g_20607->v}; call(G.hash_29, undefined, t39418, uint32_t(3)); });
}
Value w2358(const Call& c) { (void)c; const Value sd_20583 = c.fn->held_()[0]; const Value zr_20581 = c.fn->held_()[1]; Box* g_20607 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2358(c[0], sd_20583, zr_20581, g_20607)); }
// on13 63708
double f2424(double X_21055, Value K_21038, Value zr_21039) { 
Value w_21056 = get(K_21038, NM(90), SITE(25972)); Value c2_21057 = ({ const Value t40540 = w_21056; ({ const Value t40541[] = {Value(X_21055)}; invoke(t40540, NM(64), SITE(25973), t40541, uint32_t(1)); }); }); Value R3_21058 = ({ Value t40542 = get(K_21038, NM(344), SITE(25974)); element(t40542, get(c2_21057, NM(67), SITE(25975))); });
if (!truthy(get(R3_21058, NM(1500), SITE(25976)))) {
return 0.0;
}
if (less(get(R3_21058, NM(1500), SITE(25977)), zr_21039, 2)) {
return 1.0;
}
if (!truthy(get(R3_21058, NM(387), SITE(25978)))) {
return 0.0;
}
Value CITY2_21059 = listed({TX(15), TX(1779), TX(1763)}); double d_21060 = (truthy(({ const Value t40547 = CITY2_21059; ({ const Value t40548[] = {get(({ const Value t40549 = w_21056; ({ const Value t40550[] = {add(get(c2_21057, NM(82), SITE(25985)), Value(1.0))}; invoke(t40549, NM(64), SITE(25986), t40550, uint32_t(1)); }); }), NM(67), SITE(25987))}; invoke(t40547, NM(241), SITE(25988), t40548, uint32_t(1)); }); })) ? (num(get(c2_21057, NM(82), SITE(25979))) - X_21055) : (truthy(({ const Value t40543 = CITY2_21059; ({ const Value t40544[] = {get(({ const Value t40545 = w_21056; ({ const Value t40546[] = {Value((num(get(c2_21057, NM(324), SITE(25981))) - 1.0))}; invoke(t40545, NM(64), SITE(25982), t40546, uint32_t(1)); }); }), NM(67), SITE(25983))}; invoke(t40543, NM(241), SITE(25984), t40544, uint32_t(1)); }); })) ? (X_21055 - num(get(c2_21057, NM(324), SITE(25980)))) : 1000000000.0));
return (less(Value(d_21060), element(made(SHAPE(412), {Value(5200.0), Value(1700.0)}), zr_21039), 0) ? 1.0 : 0.0);
}
// hall2 67110
Value f2534(double a2_21867, double b_21868, double h4_21869, double n3_21870, Value P14_21841, Value K_21840, Value L2_21848, Value r_21842, bool big3_21855, Value mat5_21843, Value q22_21853, Value i_21844) { Globals& G = *now_; 
(void)({ const Value t42205 = P14_21841; ({ const Value t42206[] = {Value(a2_21867), Value(0.15), Value(b_21868), Value(h4_21869), ({ const Value t42207 = K_21840; ({ const Value t42208[] = {({ const Value t42209 = K_21840; ({ const Value t42210[] = {({ const Value t42211 = L2_21848; ({ const Value t42212[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t42211, NM(229), SITE(27026), t42212, uint32_t(1)); }); }), G.WARM10_1875, Value(({ double t42217 = (0.72 * num(get(L2_21848, NM(179), SITE(27027)))); (t42217 * num(({ const Value t42213 = L2_21848; ({ const Value t42214[] = {({ const Value t42215[] = {Value((30.0 + n3_21870))}; call(r_21842, undefined, t42215, uint32_t(1)); }), ({ const Value t42216[] = {Value((33.0 + n3_21870))}; call(r_21842, undefined, t42216, uint32_t(1)); })}; invoke(t42213, NM(231), SITE(27028), t42214, uint32_t(2)); }); }))); }))}; invoke(t42209, NM(189), SITE(27029), t42210, uint32_t(3)); }); })}; invoke(t42207, NM(188), SITE(27030), t42208, uint32_t(1)); }); })}; invoke(t42205, NM(204), SITE(27031), t42206, uint32_t(5)); }); });
if (big3_21855) {
{
(void)({ const Value t42218 = P14_21841; ({ const Value t42219[] = {Value(a2_21867), Value(0.15), Value((b_21868 * 0.16)), Value(h4_21869), ({ const Value t42220[] = {({ const Value t42221 = q22_21853; ({ const Value t42222[] = {Value(function(w2535, "", 1, {}, 2))}; invoke(t42221, NM(41), SITE(27032), t42222, uint32_t(1)); }); })}; call(mat5_21843, undefined, t42220, uint32_t(1)); })}; invoke(t42218, NM(204), SITE(27033), t42219, uint32_t(5)); }); });
(void)({ const Value t42223 = P14_21841; ({ const Value t42224[] = {Value((a2_21867 + (b_21868 * 0.84))), Value(0.15), Value((b_21868 * 0.16)), Value(h4_21869), ({ const Value t42225[] = {({ const Value t42226 = q22_21853; ({ const Value t42227[] = {Value(function(w2536, "", 1, {}, 2))}; invoke(t42226, NM(41), SITE(27034), t42227, uint32_t(1)); }); })}; call(mat5_21843, undefined, t42225, uint32_t(1)); })}; invoke(t42223, NM(204), SITE(27035), t42224, uint32_t(5)); }); });
{ double e_21873 = 0.0;
for (; (e_21873 < 3.0); (e_21873 = (e_21873 + 1.0))) {
(void)({ const Value t42229 = P14_21841; ({ const Value t42230[] = {Value((a2_21867 + (b_21868 * (0.24 + (0.2 * e_21873))))), Value(0.2), Value((b_21868 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t42231[] = {i_21844, Value(e_21873), Value(n3_21870)}; call(G.hash_29, undefined, t42231, uint32_t(3)); }))))), ({ const Value t42232[] = {({ Value t42233 = G.CLOTHS_1879; element(t42233, Jmod(double(i32(num(add(Value(((e_21873 * 3.0) + n3_21870)), i_21844))) & i32(1023.0)), 10.0)); })}; call(mat5_21843, undefined, t42232, uint32_t(1)); }), Value(false)}; invoke(t42229, NM(204), SITE(27036), t42230, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// airboat 77118
Value f2765(Value K_23921, Value P14_23922, Value mat5_23923, Value seed2_23924, Value run9_23925, bool on13_23926) { Globals& G = *now_; 
const Value t46463 = K_23921; needObject(t46463); Value c2_23927 = get(t46463, NM(99), SITE(29500)); Value css11_23928 = get(t46463, NM(188), SITE(29501)); Value time_23929 = get(t46463, NM(94), SITE(29502));
(void)({ const Value t46464 = P14_23922; ({ const Value t46465[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t46466[] = {({ Value t46467 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t46467, Jmod(num(seed2_23924), 3.0)); })}; call(mat5_23923, undefined, t46466, uint32_t(1)); })}; invoke(t46464, NM(456), SITE(29503), t46465, uint32_t(2)); }); });
(void)({ const Value t46468 = P14_23922; ({ const Value t46469[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t46470[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_23923, undefined, t46470, uint32_t(1)); }), Value(1.2)}; invoke(t46468, NM(205), SITE(29504), t46469, uint32_t(3)); }); });
(void)({ const Value t46471 = P14_23922; ({ const Value t46472[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t46473[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_23923, undefined, t46473, uint32_t(1)); })}; invoke(t46471, NM(204), SITE(29505), t46472, uint32_t(5)); }); });
(void)({ const Value t46474 = c2_23927; invoke(t46474, NM(132), SITE(29506), nullptr, uint32_t(0)); });
(void)({ const Value t46475 = c2_23927; ({ const Value t46476[] = {({ const Value t46477 = P14_23922; ({ const Value t46478[] = {Value((-2.3))}; invoke(t46477, NM(76), SITE(29507), t46478, uint32_t(1)); }); }), ({ const Value t46479 = P14_23922; ({ const Value t46480[] = {Value(1.7)}; invoke(t46479, NM(198), SITE(29508), t46480, uint32_t(1)); }); }), Value((0.26 * num(get(P14_23922, NM(191), SITE(29509))))), Value((1.12 * num(get(P14_23922, NM(191), SITE(29510))))), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t46475, NM(133), SITE(29511), t46476, uint32_t(7)); }); });
(void)({ const Value t46481 = get(P14_23922, NM(196), SITE(29512)); set(c2_23927, NM(131), t46481, SITE(29513)); t46481; });
(void)({ const Value t46487 = ({ const Value t46482[] = {({ const Value t46483 = K_23921; ({ const Value t46484[] = {({ const Value t46485 = get(K_23921, NM(190), SITE(29514)); ({ const Value t46486[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t46485, NM(229), SITE(29515), t46486, uint32_t(1)); }); }), get(get(K_23921, NM(190), SITE(29516)), NM(62), SITE(29517)), Value(0.1)}; invoke(t46483, NM(189), SITE(29518), t46484, uint32_t(3)); }); }), Value((on13_23926 ? 0.5 : 0.18))}; call(css11_23928, undefined, t46482, uint32_t(2)); }); set(c2_23927, NM(49), t46487, SITE(29519)); t46487; });
(void)({ const Value t46488 = c2_23927; invoke(t46488, NM(134), SITE(29520), nullptr, uint32_t(0)); });
(void)({ const Value t46489 = c2_23927; invoke(t46489, NM(136), SITE(29521), nullptr, uint32_t(0)); });
if (!on13_23926) {
(void)({ const Value t46490 = P14_23922; ({ const Value t46491[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t46492[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_23923, undefined, t46492, uint32_t(1)); }), Value(1.4)}; invoke(t46490, NM(205), SITE(29522), t46491, uint32_t(3)); }); });
}
(void)({ const Value t46493 = P14_23922; ({ const Value t46494[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t46495[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_23923, undefined, t46495, uint32_t(1)); })}; invoke(t46493, NM(203), SITE(29523), t46494, uint32_t(2)); }); });
if (on13_23926) {
{
(void)({ const Value t46496 = P14_23922; ({ const Value t46497[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t46498[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_23923, undefined, t46498, uint32_t(1)); }), Value(false)}; invoke(t46496, NM(207), SITE(29524), t46497, uint32_t(5)); }); });
(void)({ const Value t46499 = P14_23922; ({ const Value t46500[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t46501[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_23923, undefined, t46501, uint32_t(1)); }), Value(false)}; invoke(t46499, NM(204), SITE(29525), t46500, uint32_t(6)); }); });
for (Walk t46502(listed({Value(0.55), Value(0.95)})); t46502.next();) { Value x_23930 = t46502.now();
{
(void)({ const Value t46503 = P14_23922; ({ const Value t46504[] = {x_23930, Value(1.85), Value(0.14), ({ const Value t46505[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_23923, undefined, t46505, uint32_t(1)); }), Value(false)}; invoke(t46503, NM(207), SITE(29526), t46504, uint32_t(5)); }); });
(void)({ const Value t46506 = P14_23922; ({ const Value t46507[] = {Value((num(x_23930) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t46508[] = {({ Value t46509 = G.SHADE_2149; element(t46509, Jmod(num(add(seed2_23924, Value((less(x_23930, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_23923, undefined, t46508, uint32_t(1)); }), Value(false)}; invoke(t46506, NM(204), SITE(29527), t46507, uint32_t(6)); }); });
}
}
(void)({ const Value t46510 = P14_23922; ({ const Value t46511[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t46512[] = {({ const Value t46513 = K_23921; ({ const Value t46514[] = {get(get(K_23921, NM(190), SITE(29528)), NM(238), SITE(29529)), G.WHITE15_2142, Value((0.5 * num(get(get(K_23921, NM(190), SITE(29530)), NM(223), SITE(29531)))))}; invoke(t46513, NM(189), SITE(29532), t46514, uint32_t(3)); }); }), Value(0.5)}; call(css11_23928, undefined, t46512, uint32_t(2)); }), Value(false)}; invoke(t46510, NM(203), SITE(29533), t46511, uint32_t(3)); }); });
}
}
(void)({ run9_23925; undefined; });
(void)({ time_23929; undefined; });
return undefined;
}
// r 77806
Value f2776(Value n3_23988, Value world_23960, Box* i_23984) { Globals& G = *now_; 
return ({ const Value t46590[] = {get(world_23960, NM(72), SITE(29604)), add(Value(2300.0), n3_23988), i_23984->v}; call(G.hash_29, undefined, t46590, uint32_t(3)); });
}
Value w2776(const Call& c) { (void)c; const Value world_23960 = c.fn->held_()[0]; Box* i_23984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2776(c[0], world_23960, i_23984)); }
// function 83946
Value w2973(const Call& c) { (void)c;   const double end_25442 = num(c.fn->held_()[0]);  Value p_25445 = c[0]; 
return listed({Value((num(element(p_25445, 0.0)) * end_25442)), element(p_25445, 1.0)});
}
// lining 84639
Value f3040(Value K_25909, Value t_25910) { Globals& G = *now_; 
const Value t51253 = K_25909; needObject(t51253); Value c2_25911 = get(t51253, NM(99), SITE(32312)); Value PX_25912 = get(t51253, NM(260), SITE(32313)); Value PY_25913 = get(t51253, NM(261), SITE(32314)); Value world_25914 = get(t51253, NM(90), SITE(32315)); Value X02_25915 = get(t51253, NM(88), SITE(32316)); Value X12_25916 = get(t51253, NM(89), SITE(32317)); Value L2_25917 = get(t51253, NM(190), SITE(32318)); double a2_25918 = Jmax(num(add(get(t_25910, NM(81), SITE(32319)), Value(1.0))), num(X02_25915)); double b_25919 = Jmin((num(get(t_25910, NM(82), SITE(32320))) - 1.0), num(X12_25916));
if ((b_25919 <= a2_25918)) {
return undefined;
}
double z_25920 = 37.0; Value tone3_25921 = ({ Value t51255 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t51255, ({ const Value t51254 = get(t_25910, NM(1057), SITE(32321)); truthy(t51254) ? t51254 : Value(0.0); })); });
(void)({ const Value t51256 = c2_25911; invoke(t51256, NM(132), SITE(32322), nullptr, uint32_t(0)); });
{ double X_25930 = (std::floor((a2_25918 / 6.0)) * 6.0);
for (; (X_25930 <= b_25919); (void)(X_25930 = (X_25930 + 6.0))) {
{
if ((((X_25930 < a2_25918) || !f3042(X_25930, t_25910)) || !f3042((X_25930 + 6.0), t_25910))) {
continue;
}
Value xa_25931 = ({ const Value t51258[] = {Value(X_25930), Value(z_25920)}; call(PX_25912, undefined, t51258, uint32_t(2)); }); Value xb_25932 = ({ const Value t51259[] = {Value((X_25930 + 6.0)), Value(z_25920)}; call(PX_25912, undefined, t51259, uint32_t(2)); }); Value y02_25933 = ({ const Value t51260[] = {add(f3041(X_25930, world_25914), Value(6.1)), Value(z_25920)}; call(PY_25913, undefined, t51260, uint32_t(2)); }); Value y12_25934 = ({ const Value t51261[] = {f3041(X_25930, world_25914), Value(z_25920)}; call(PY_25913, undefined, t51261, uint32_t(2)); });
(void)({ const Value t51262 = c2_25911; ({ const Value t51263[] = {xa_25931, y02_25933, Value(((num(xb_25932) - num(xa_25931)) + 0.6)), Value((num(y12_25934) - num(y02_25933)))}; invoke(t51262, NM(227), SITE(32323), t51263, uint32_t(4)); }); });
}
} }
(void)({ const Value t51264 = f3044(listed({Value(70.0), Value(72.0), Value(78.0)}), K_25909); set(c2_25911, NM(49), t51264, SITE(32324)); t51264; });
(void)({ const Value t51265 = c2_25911; invoke(t51265, NM(134), SITE(32325), nullptr, uint32_t(0)); });
(void)({ const Value t51266 = c2_25911; invoke(t51266, NM(132), SITE(32326), nullptr, uint32_t(0)); });
for (Walk t51267(listed({Value(1.1), Value(4.6), Value(5.1)})); t51267.next();) { Value h4_25935 = t51267.now();
{ double X_25936 = (std::floor((a2_25918 / 6.0)) * 6.0);
for (; (X_25936 <= b_25919); (void)(X_25936 = (X_25936 + 6.0))) {
if ((((X_25936 >= a2_25918) && f3042(X_25936, t_25910)) && f3042((X_25936 + 6.0), t_25910))) {
{
(void)({ const Value t51269 = c2_25911; ({ const Value t51270[] = {({ const Value t51271[] = {Value(X_25936), Value(z_25920)}; call(PX_25912, undefined, t51271, uint32_t(2)); }), ({ const Value t51272[] = {add(f3041(X_25936, world_25914), h4_25935), Value(z_25920)}; call(PY_25913, undefined, t51272, uint32_t(2)); })}; invoke(t51269, NM(139), SITE(32327), t51270, uint32_t(2)); }); });
(void)({ const Value t51273 = c2_25911; ({ const Value t51274[] = {add(({ const Value t51275[] = {Value((X_25936 + 6.0)), Value(z_25920)}; call(PX_25912, undefined, t51275, uint32_t(2)); }), Value(0.5)), ({ const Value t51276[] = {add(f3041((X_25936 + 6.0), world_25914), h4_25935), Value(z_25920)}; call(PY_25913, undefined, t51276, uint32_t(2)); })}; invoke(t51273, NM(138), SITE(32328), t51274, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t51277 = f3044(listed({Value(140.0), Value(142.0), Value(144.0)}), K_25909); set(c2_25911, NM(131), t51277, SITE(32329)); t51277; });
(void)({ const double t51278 = 1.2; set(c2_25911, NM(135), Value(t51278), SITE(32330)); t51278; });
(void)({ const Value t51279 = c2_25911; invoke(t51279, NM(136), SITE(32331), nullptr, uint32_t(0)); });
double calm2_25925 = (1.0 - (0.85 * num(({ const Value t51280[] = {Value((num(get(K_25909, NM(343), SITE(32332))) / 1.2))}; call(G.clamp_25, undefined, t51280, uint32_t(1)); }))));
if ((calm2_25925 > 0.1)) {
{
(void)({ const Value t51281 = c2_25911; invoke(t51281, NM(132), SITE(32333), nullptr, uint32_t(0)); });
{ double X_25937 = (std::ceil((a2_25918 / 12.0)) * 12.0);
for (; (X_25937 < b_25919); (void)(X_25937 = (X_25937 + 12.0))) {
{
if (!f3042(X_25937, t_25910)) {
continue;
}
(void)({ const Value t51283 = c2_25911; ({ const Value t51284[] = {({ const Value t51285[] = {Value(X_25937), Value(28.6)}; call(PX_25912, undefined, t51285, uint32_t(2)); }), ({ const Value t51286[] = {add(f3041(X_25937, world_25914), Value(6.2)), Value(28.6)}; call(PY_25913, undefined, t51286, uint32_t(2)); })}; invoke(t51283, NM(139), SITE(32334), t51284, uint32_t(2)); }); });
(void)({ const Value t51287 = c2_25911; ({ const Value t51288[] = {({ const Value t51289[] = {Value(X_25937), Value(z_25920)}; call(PX_25912, undefined, t51289, uint32_t(2)); }), ({ const Value t51290[] = {add(f3041(X_25937, world_25914), Value(6.1)), Value(z_25920)}; call(PY_25913, undefined, t51290, uint32_t(2)); })}; invoke(t51287, NM(138), SITE(32335), t51288, uint32_t(2)); }); });
(void)({ const Value t51291 = c2_25911; ({ const Value t51292[] = {({ const Value t51293[] = {Value(X_25937), Value(z_25920)}; call(PX_25912, undefined, t51293, uint32_t(2)); }), ({ const Value t51294[] = {f3041(X_25937, world_25914), Value(z_25920)}; call(PY_25913, undefined, t51294, uint32_t(2)); })}; invoke(t51291, NM(138), SITE(32336), t51292, uint32_t(2)); }); });
}
} }
(void)({ const Value t51297 = ({ const Value t51295 = K_25909; ({ const Value t51296[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_25925))}; invoke(t51295, NM(188), SITE(32337), t51296, uint32_t(2)); }); }); set(c2_25911, NM(131), t51297, SITE(32338)); t51297; });
(void)({ const double t51298 = 2.6; set(c2_25911, NM(135), Value(t51298), SITE(32339)); t51298; });
(void)({ const Value t51299 = c2_25911; invoke(t51299, NM(136), SITE(32340), nullptr, uint32_t(0)); });
(void)({ const Value t51302 = ({ const Value t51300 = K_25909; ({ const Value t51301[] = {tone3_25921, Value((0.22 * calm2_25925))}; invoke(t51300, NM(188), SITE(32341), t51301, uint32_t(2)); }); }); set(c2_25911, NM(131), t51302, SITE(32342)); t51302; });
(void)({ const double t51303 = 0.8; set(c2_25911, NM(135), Value(t51303), SITE(32343)); t51303; });
(void)({ const Value t51304 = c2_25911; invoke(t51304, NM(136), SITE(32344), nullptr, uint32_t(0)); });
}
}
{ double X_25938 = (std::ceil((a2_25918 / 96.0)) * 96.0);
for (; (X_25938 < b_25919); (void)(X_25938 = (X_25938 + 96.0))) {
{
if ((!f3042((X_25938 - 4.0), t_25910) || !f3042((X_25938 + 4.0), t_25910))) {
continue;
}
double m3_25939 = ({ Value t51306 = get(K_25909, NM(154), SITE(32345)); (num(t51306) / num(add(Value(z_25920), get(K_25909, NM(249), SITE(32346))))); }); Value Q_25940 = ({ const Value t51307[] = {K_25909, ({ const Value t51308[] = {Value(X_25938), Value(z_25920)}; call(PX_25912, undefined, t51308, uint32_t(2)); }), ({ const Value t51309[] = {f3041(X_25938, world_25914), Value(z_25920)}; call(PY_25913, undefined, t51309, uint32_t(2)); }), Value(m3_25939), ({ const Value t51310 = K_25909; ({ const Value t51311[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t51310, NM(188), SITE(32347), t51311, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t51307, uint32_t(5)); });
(void)({ const Value t51312 = Q_25940; ({ const Value t51313[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t51314 = K_25909; ({ const Value t51315[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t51314, NM(188), SITE(32348), t51315, uint32_t(1)); }); })}; invoke(t51312, NM(204), SITE(32349), t51313, uint32_t(5)); }); });
(void)({ const Value t51316 = Q_25940; ({ const Value t51317[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t51318 = K_25909; ({ const Value t51319[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t51318, NM(188), SITE(32350), t51319, uint32_t(2)); }); })}; invoke(t51316, NM(204), SITE(32351), t51317, uint32_t(5)); }); });
(void)({ const Value t51320[] = {K_25909, ({ const Value t51321 = Q_25940; ({ const Value t51322[] = {Value(0.0)}; invoke(t51321, NM(76), SITE(32352), t51322, uint32_t(1)); }); }), ({ const Value t51323 = Q_25940; ({ const Value t51324[] = {Value(2.4)}; invoke(t51323, NM(198), SITE(32353), t51324, uint32_t(1)); }); }), Value((3.4 * m3_25939)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow2_1917, undefined, t51320, uint32_t(6)); });
(void)({ const Value t51325 = Q_25940; ({ const Value t51326[] = {({ const Value t51328 = Value((({ double t51327 = X_25938; (t51327 - num(get(t_25910, NM(81), SITE(32354)))); }) / 1000.0)); ({ const Value t51329[] = {Value(1.0)}; invoke(t51328, NM(145), SITE(32355), t51329, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t51330 = K_25909; ({ const Value t51331[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t51330, NM(188), SITE(32356), t51331, uint32_t(2)); }); })}; invoke(t51325, NM(60), SITE(32357), t51326, uint32_t(5)); }); });
}
} }
(void)({ L2_25917; undefined; });
return undefined;
}
// function 85886
Value w3129(const Call& c) { (void)c;   const Value K_26609 = c.fn->held_()[0]; const Value q2_26613 = c.fn->held_()[1]; const Value S37_26614 = c.fn->held_()[2]; Box* k_26615 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3138(K_26609, q2_26613, S37_26614, num(k_26615->v));
}
// function 86067
Value w3150(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_26745 = c.fn->held_()[0]; Box* i_26747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_26753 = c.fn->held_()[2];  Value c2_26757 = c[0]; 
return ({ Value t53037 = ({ const Value t53036[] = {c2_26757, null}; call(G.FAKE_2510, undefined, t53036, uint32_t(2)); }); Value t53038 = made(SHAPE(493), {listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}), Value(array())}); Value t53039 = i_26747->v; f3117(t53037, q2_26745, t53038, t53039, k_26753, Value(0.0), Value(0.0), Value(0.0), 20.0, Value(1.0), G.WHITE19_2484); });
}
// extra 86514
Value f3157(Value K_26779, Value o_26780, Value z_26781, Value H5_26782) { Globals& G = *now_; 
const Value t53066 = K_26779; needObject(t53066); Value c2_26783 = get(t53066, NM(99), SITE(33443)); Value L2_26784 = get(t53066, NM(190), SITE(33444)); Value time_26785 = get(t53066, NM(94), SITE(33445)); double m3_26786 = ({ Value t53067 = get(K_26779, NM(154), SITE(33446)); (num(t53067) / num(add(z_26781, get(K_26779, NM(249), SITE(33447))))); });
if ((m3_26786 < 5.0)) {
return undefined;
}
if (equal(get(o_26780, NM(107), SITE(33448)), TX(2050))) {
{
Value x_26788 = ({ const Value t53068 = K_26779; ({ const Value t53069[] = {get(o_26780, NM(81), SITE(33449)), z_26781}; invoke(t53068, NM(260), SITE(33450), t53069, uint32_t(2)); }); }); Value y_26789 = ({ const Value t53070 = K_26779; ({ const Value t53071[] = {({ const Value t53072[] = {get(o_26780, NM(81), SITE(33451))}; call(H5_26782, undefined, t53072, uint32_t(1)); }), z_26781}; invoke(t53070, NM(261), SITE(33452), t53071, uint32_t(2)); }); }); double a2_26790 = (0.55 + (0.25 * std::sin(num(({ double t53074 = (num(time_26785) * 1.3); add(Value(t53074), ({ const Value t53073 = get(o_26780, NM(1), SITE(33453)); truthy(t53073) ? t53073 : Value(0.0); })); })))));
(void)({ const Value t53075 = c2_26783; invoke(t53075, NM(54), SITE(33454), nullptr, uint32_t(0)); });
(void)({ const Value t53076 = c2_26783; ({ const Value t53077[] = {x_26788, y_26789}; invoke(t53076, NM(153), SITE(33455), t53077, uint32_t(2)); }); });
(void)({ const Value t53078 = c2_26783; ({ const Value t53079[] = {Value(1.0), Value(0.16)}; invoke(t53078, NM(128), SITE(33456), t53079, uint32_t(2)); }); });
(void)({ const Value t53080[] = {K_26779, Value(0.0), Value(0.0), Value((3.4 * m3_26786)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L2_26784, NM(179), SITE(33457))))) * a2_26790) + 0.12))}; call(G.glow2_1917, undefined, t53080, uint32_t(6)); });
(void)({ const Value t53081 = c2_26783; invoke(t53081, NM(61), SITE(33458), nullptr, uint32_t(0)); });
(void)f2250(K_26779, o_26780, z_26781, H5_26782, 0.0, Value(function(w3158, "", 1, {K_26779, Value(a2_26790), Value(m3_26786)}, 2)));
return undefined;
}
}
Value seats2_26787 = ({ Value t53082 = made(SHAPE(494), {row({-5.0, -4.2, -2.6, -1.1, -0.3, 0.3, 1.6, 3.1, 3.9}), listed({Value((-1.05)), Value(0.72)}), listed({Value((-5.2)), Value((-3.3)), Value((-1.5)), Value(0.2), Value(2.0)})}); element(t53082, get(o_26780, NM(107), SITE(33459))); });
if ((equal(get(o_26780, NM(107), SITE(33460)), TX(2051)) && less(get(L2_26784, NM(179), SITE(33461)), Value(0.05), 1))) {
(void)f2250(K_26779, o_26780, z_26781, H5_26782, 0.0, Value(function(w3159, "", 1, {K_26779, L2_26784}, 2)));
}
if (truthy(seats2_26787)) {
(void)f2250(K_26779, o_26780, z_26781, H5_26782, 0.0, Value(function(w3160, "", 2, {L2_26784, K_26779, o_26780, seats2_26787}, 2)));
}
if ((equal(get(o_26780, NM(107), SITE(33462)), TX(195)) || equal(get(o_26780, NM(107), SITE(33463)), TX(2052)))) {
{
Value x_26805 = ({ const Value t53083 = K_26779; ({ const Value t53084[] = {get(o_26780, NM(81), SITE(33464)), z_26781}; invoke(t53083, NM(260), SITE(33465), t53084, uint32_t(2)); }); }); Value y_26806 = ({ const Value t53085 = K_26779; ({ const Value t53086[] = {({ Value t53088 = ({ const Value t53087[] = {get(o_26780, NM(81), SITE(33466))}; call(H5_26782, undefined, t53087, uint32_t(1)); }); add(t53088, Value((equal(get(o_26780, NM(107), SITE(33467)), TX(195)) ? 3.5 : 2.3))); }), z_26781}; invoke(t53085, NM(261), SITE(33468), t53086, uint32_t(2)); }); });
if ((Jmod((num(time_26785) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t53089[] = {K_26779, add(x_26805, Value((({ Value t53090 = get(o_26780, NM(85), SITE(33469)); (num(t53090) * (equal(get(o_26780, NM(107), SITE(33470)), TX(195)) ? 2.4 : 1.0)); }) * m3_26786))), y_26806, Value((2.6 * m3_26786)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L2_26784, NM(179), SITE(33471))))))}; call(G.glow2_1917, undefined, t53089, uint32_t(6)); });
}
}
}
(void)({ G.clamp_25; undefined; });
return undefined;
}
// function 88798
Value w3231(const Call& c) { (void)c;   const Value c2_27268 = c.fn->held_()[0]; const Value x_27279 = c.fn->held_()[1]; const double u_27280 = num(c.fn->held_()[2]); const Value far6_27275 = c.fn->held_()[3]; const Value base9_27283 = c.fn->held_()[4];  Value r_27317 = c[0]; Value i_27318 = c[1]; 
return ({ const Value t54313 = c2_27268; const Value t54314 = element(t54313, (truthy(i_27318) ? TX(87) : TX(88))); ({ const Value t54315[] = {add(x_27279, Value((num(r_27317) * u_27280))), Value((f3227((f3228(r_27317, far6_27275) - 380.0), base9_27283, u_27280) - 0.3))}; call(t54314, t54313, t54315, uint32_t(2)); }); });
}
// r 89105
Value f3262(double e_27601, Value sd_27588, Value n3_27573, Box* i_27591) { Globals& G = *now_; 
return ({ const Value t54824[] = {sd_27588, Value(((3560.0 + (num(n3_27573) * 10.0)) + e_27601)), i_27591->v}; call(G.hash_29, undefined, t54824, uint32_t(3)); });
}
// function 89965
Value w3349(const Call& c) { (void)c;   const double H5_28139 = num(c.fn->held_()[0]); const Value a0_28162 = c.fn->held_()[1]; const Value b0_28163 = c.fn->held_()[2];  Value X_28197 = c[0]; 
return Value((f3339(X_28197, H5_28139, a0_28162, b0_28163) < 4.4));
}
// behindTown 90606
Value f3403(Value K_28616) { Globals& G = *now_; 
if (truthy(({ const Value t57390[] = {K_28616, listed({TX(2125)})}; call(G.looksAt_2741, undefined, t57390, uint32_t(2)); }))) {
(void)({ double t57391 = G.FZ_2692; Value t57392 = listed({TX(2125)}); f3264(K_28616, t57391, 13.0, t57392, Value(function(w3404, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t57393[] = {K_28616, listed({TX(1317)})}; call(G.looksAt_2741, undefined, t57393, uint32_t(2)); }))) {
(void)({ double t57394 = G.FZ_2692; Value t57395 = listed({TX(1317)}); f3264(K_28616, t57394, 9.4, t57395, Value(function(w3405, "", 6, {}, 2)), undefined); });
}
if (truthy(({ const Value t57396[] = {K_28616, listed({TX(139)})}; call(G.looksAt_2741, undefined, t57396, uint32_t(2)); }))) {
(void)({ double t57397 = G.FZ_2692; Value t57398 = listed({TX(139)}); f3264(K_28616, t57397, 15.0, t57398, Value(function(w3407, "", 6, {}, 2)), undefined); });
}
return undefined;
}
// function 94951
Value w3506(const Call& c) { (void)c; Value self = c.self;  Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1]; const Value k_29450 = c.fn->held_()[2];   
(void)(M6_29343->v = null);
return ({ const Value t59667 = element(own8_29342, k_29450); ({ const Value t59668[] = {self, argumentsOf(c)}; invoke(t59667, NM(1624), SITE(36960), t59668, uint32_t(2)); }); });
}
// function 95272
Value w3511(const Call& c) { (void)c;   const double n3_29482 = num(c.fn->held_()[0]); const Value top2_29479 = c.fn->held_()[1];  Value __29491 = c[0]; Value i_29492 = c[1]; 
double v_29493 = 1000000000.0;
{ Value e_29494 = i_29492;
for (; ({ Value t59733 = e_29494; less(t59733, add(i_29492, Value(n3_29482)), 0); }); (e_29494 = Value((num(e_29494) + 1.0)))) {
(void)(v_29493 = ({ double t59735 = v_29493; Jmin(t59735, num(element(top2_29479, ({ Value t59734 = e_29494; Jmin(num(t59734), (num(lengthOf(top2_29479, SITE(36988))) - 1.0)); })))); }));
} }
return Value(v_29493);
}
// cut3 95911
Value f3538(Value s2_29646, Value p_29634) { Globals& G = *now_; 
Value lo_29647 = Value(1000000000.0); Value hi_29648 = Value((-1000000000.0));
{ double i_29649 = 0.0;
for (; ({ double t59982 = i_29649; less(Value(t59982), lengthOf(p_29634, SITE(37098)), 0); }); (i_29649 = (i_29649 + 1.0))) {
{
Value q2_29650 = element(p_29634, i_29649); Value r_29651 = element(p_29634, ({ double t59983 = (i_29649 + 1.0); Jmod(t59983, num(lengthOf(p_29634, SITE(37099)))); })); double d_29652 = ({ Value t59984 = element(r_29651, 0.0); (num(t59984) - num(element(q2_29650, 0.0))); });
if ((std::fabs(d_29652) < 0.000001)) {
{
if ((std::fabs((num(element(q2_29650, 0.0)) - num(s2_29646))) < 0.002)) {
{
(void)(lo_29647 = ({ const Value t59985[] = {lo_29647, element(q2_29650, 1.0), element(r_29651, 1.0)}; call(G.min10_2909, undefined, t59985, uint32_t(3)); }));
(void)(hi_29648 = ({ const Value t59986[] = {hi_29648, element(q2_29650, 1.0), element(r_29651, 1.0)}; call(G.max10_2910, undefined, t59986, uint32_t(3)); }));
}
}
continue;
}
}
double u_29653 = ((num(s2_29646) - num(element(q2_29650, 0.0))) / d_29652);
if (((u_29653 < (-0.000001)) || (u_29653 > (1.0 + 0.000001)))) {
continue;
}
Value o_29654 = ({ Value t59988 = element(q2_29650, 1.0); add(t59988, Value((({ Value t59987 = element(r_29651, 1.0); (num(t59987) - num(element(q2_29650, 1.0))); }) * u_29653))); });
(void)(lo_29647 = ({ const Value t59989[] = {lo_29647, o_29654}; call(G.min10_2909, undefined, t59989, uint32_t(2)); }));
(void)(hi_29648 = ({ const Value t59990[] = {hi_29648, o_29654}; call(G.max10_2910, undefined, t59990, uint32_t(2)); }));
}
} }
return (({ Value t59991 = hi_29648; less(t59991, lo_29647, 3); }) ? listed({lo_29647, hi_29648}) : null);
}
// function 97969
Value w3586(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30047 = c.fn->held_()[0]; const double G14_30030 = num(c.fn->held_()[1]);  Value e_30054 = c[0]; 
return (less(({ const Value t60925[] = {Value(({ Value t60926 = element(e_30054, 1.0); (num(t60926) - num(get(s2_30047, NM(599), SITE(37886)))); }))}; call(G.abs10_2978, undefined, t60925, uint32_t(1)); }), Value(0.03), 0) ? listed({element(e_30054, 0.0), Value((num(element(e_30054, 1.0)) - G14_30030))}) : e_30054);
}
// function 98203
Value w3605(const Call& c) { (void)c;   const Value bb_30144 = c.fn->held_()[0]; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_30139 = c.fn->held_()[3]; const Value r4_30133 = c.fn->held_()[4]; const Value rise_30140 = c.fn->held_()[5]; const Value rear2_30142 = c.fn->held_()[6];  Value q3_30157 = c[0]; 
return listed({element(q3_30157, 0.0), element(q3_30157, 1.0), Value(f3603(element(q3_30157, 1.0), B8_30124, D9_30125, o_30139, r4_30133, rise_30140, rear2_30142))});
}
// loose 98512
Value f3684(Value c2_30509, Value card2_30510, Value f3_30511, Value sheet9_30512, Value hint3_30513) { Globals& G = *now_; if (missing(hint3_30513)) hint3_30513 = Value(object()); 
if (truthy(get(hint3_30513, NM(240), SITE(38528)))) {
return Value(array());
}
double W6_30514 = ({ Value t61648 = get(card2_30510, NM(597), SITE(38529)); (num(t61648) - num(get(card2_30510, NM(297), SITE(38530)))); }); double H5_30515 = ({ Value t61649 = get(card2_30510, NM(599), SITE(38531)); (num(t61649) - num(get(card2_30510, NM(598), SITE(38532)))); }); double k_30516 = Jmin(Jmin((420.0 / W6_30514), (320.0 / H5_30515)), 12.0); double w_30517 = std::ceil((W6_30514 * k_30516)); double h4_30518 = std::ceil((H5_30515 * k_30516)); Value g_30519 = ({ const Value t61650[] = {Value(w_30517), Value(h4_30518)}; call(sheet9_30512, undefined, t61650, uint32_t(2)); });
(void)({ const Value t61651 = g_30519; ({ const Value t61652[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t61651, NM(1008), SITE(38533), t61652, uint32_t(6)); }); });
(void)({ const Value t61653 = TX(2245); set(g_30519, NM(273), t61653, SITE(38534)); t61653; });
(void)({ const Value t61654 = g_30519; ({ const Value t61655[] = {get(c2_30509, NM(1461), SITE(38535)), Value(0.0), Value(0.0), Value(w_30517), Value(h4_30518)}; invoke(t61654, NM(152), SITE(38536), t61655, uint32_t(5)); }); });
(void)({ const Value t61656 = TX(2246); set(g_30519, NM(273), t61656, SITE(38537)); t61656; });
(void)({ const double t61658 = Jmax(Jmax(4.5, (0.55 * k_30516)), ((3.0 / num(({ const Value t61657 = get(card2_30510, NM(1651), SITE(38538)); truthy(t61657) ? t61657 : Value(9.0); }))) * k_30516)); set(g_30519, NM(135), Value(t61658), SITE(38539)); t61658; });
(void)({ const Value t61659 = TX(70); set(g_30519, NM(129), t61659, SITE(38540)); t61659; });
(void)({ const Value t61661 = ({ const Value t61660 = TX(2247); set(g_30519, NM(131), t61660, SITE(38541)); t61660; }); set(g_30519, NM(49), t61661, SITE(38542)); t61661; });
Value line8_30520 = get(g_30519, NM(135), SITE(38543));
for (Walk t61662(get(f3_30511, NM(156), SITE(38544))); t61662.next();) { Value s2_30530 = t61662.now();
for (Walk t61663(listed({listed({get(s2_30530, NM(571), SITE(38545)), get(s2_30530, NM(40), SITE(38546))}), listed({({ Value t61666; t61666 = ({ const Value t61667 = get(s2_30530, NM(209), SITE(38547)); if (t61667.none()) goto L61665; get(t61667, NM(571), SITE(38548)); }); L61665: t61666; }), ({ Value t61669; t61669 = ({ const Value t61670 = get(s2_30530, NM(209), SITE(38549)); if (t61670.none()) goto L61668; get(t61670, NM(40), SITE(38550)); }); L61668: t61669; })}), listed({({ Value t61672; t61672 = ({ const Value t61673 = get(s2_30530, NM(1175), SITE(38551)); if (t61673.none()) goto L61671; get(t61673, NM(571), SITE(38552)); }); L61671: t61672; }), ({ Value t61675; t61675 = ({ const Value t61676 = get(s2_30530, NM(1175), SITE(38553)); if (t61676.none()) goto L61674; get(t61676, NM(40), SITE(38554)); }); L61674: t61675; })})})); t61663.next();) { const Value t61664 = listOf(t61663.now()); Value p_30531 = element(t61664, 0.0); Value r_30532 = element(t61664, 1.0);
if (truthy(p_30531)) {
{
(void)({ const Value t61677 = (truthy(r_30532) ? Value(Jmax(num(line8_30520), ((0.06 * num(get(s2_30530, NM(32), SITE(38555)))) * k_30516))) : line8_30520); set(g_30519, NM(135), t61677, SITE(38556)); t61677; });
(void)({ const Value t61678 = g_30519; invoke(t61678, NM(132), SITE(38557), nullptr, uint32_t(0)); });
(void)({ const Value t61679 = p_30531; ({ const Value t61680[] = {Value(function(w3685, "", 2, {g_30519, card2_30510, Value(k_30516)}, 2))}; invoke(t61679, NM(12), SITE(38558), t61680, uint32_t(1)); }); });
(void)({ const Value t61681 = g_30519; invoke(t61681, NM(137), SITE(38559), nullptr, uint32_t(0)); });
(void)({ const Value t61682 = g_30519; invoke(t61682, NM(134), SITE(38560), nullptr, uint32_t(0)); });
(void)({ const Value t61683 = g_30519; invoke(t61683, NM(136), SITE(38561), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t61684 = TX(98); set(g_30519, NM(273), t61684, SITE(38562)); t61684; });
Value d_30521 = get(({ const Value t61685 = g_30519; ({ const Value t61686[] = {Value(0.0), Value(0.0), Value(w_30517), Value(h4_30518)}; invoke(t61685, NM(1009), SITE(38563), t61686, uint32_t(4)); }); }), NM(594), SITE(38564)); double q2_30522 = 4.0; double nx_30523 = std::ceil((w_30517 / q2_30522)); double ny_30524 = std::ceil((h4_30518 / q2_30522)); Value on13_30525 = ({ const Value t61687[] = {Value((nx_30523 * ny_30524))}; construct(global(NM(1144), SITE(38565)), t61687, uint32_t(1)); });
{ double y_30536 = 0.0;
for (; (y_30536 < h4_30518); (y_30536 = (y_30536 + 1.0))) {
{ double x_30537 = 0.0;
for (; (x_30537 < w_30517); (x_30537 = (x_30537 + 1.0))) {
if (less(element(d_30521, ((({ double t61690 = (y_30536 * w_30517); (t61690 + x_30537); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t61692 = 1.0; put(on13_30525, Value(({ double t61691 = (double(i32((y_30536 / q2_30522)) | i32(0.0)) * nx_30523); (t61691 + double(i32((x_30537 / q2_30522)) | i32(0.0))); })), Value(t61692)); t61692; });
}
} }
} }
Value id_30526 = ({ const Value t61693[] = {Value((nx_30523 * ny_30524))}; construct(global(NM(1104), SITE(38566)), t61693, uint32_t(1)); }); Value out7_30527 = Value(array()); Value lumps_30528 = Value(array());
double n3_30529 = 0.0;
{ double i_30538 = 0.0;
for (; ({ double t61695 = i_30538; less(Value(t61695), lengthOf(on13_30525, SITE(38567)), 0); }); (i_30538 = (i_30538 + 1.0))) {
{
if (truthy(({ const bool t61696 = !truthy(element(on13_30525, i_30538)); t61696 ? Value(t61696) : element(id_30526, i_30538); }))) {
continue;
}
Value st4_30539 = listed({Value(i_30538)}); Value l_30540 = Value(array());
(void)({ double t61698 = i_30538; ({ const double t61697 = (n3_30529 = (n3_30529 + 1.0)); put(id_30526, Value(t61698), Value(t61697)); t61697; }); });
while (truthy(lengthOf(st4_30539, SITE(38568)))) {
{
Value e_30560 = ({ const Value t61699 = st4_30539; invoke(t61699, NM(178), SITE(38569), nullptr, uint32_t(0)); }); double x_30561 = Jmod(num(e_30560), nx_30523); double y_30562 = double(i32((num(e_30560) / nx_30523)) | i32(0.0));
(void)({ const Value t61700 = l_30540; ({ const Value t61701[] = {e_30560}; invoke(t61700, NM(5), SITE(38570), t61701, uint32_t(1)); }); });
{ double dy_30563 = (-1.0);
for (; (dy_30563 < 2.0); (dy_30563 = (dy_30563 + 1.0))) {
{ double dx_30564 = (-1.0);
for (; (dx_30564 < 2.0); (dx_30564 = (dx_30564 + 1.0))) {
{
double X_30565 = (x_30561 + dx_30564); double Y2_30566 = (y_30562 + dy_30563);
if (((((X_30565 < 0.0) || (Y2_30566 < 0.0)) || (X_30565 >= nx_30523)) || (Y2_30566 >= ny_30524))) {
continue;
}
double o_30567 = ((Y2_30566 * nx_30523) + X_30565);
if (truthy(({ const Value t61704 = element(on13_30525, o_30567); !truthy(t61704) ? t61704 : Value(!truthy(element(id_30526, o_30567))); }))) {
{
(void)({ const double t61705 = n3_30529; put(id_30526, Value(o_30567), Value(t61705)); t61705; });
(void)({ const Value t61706 = st4_30539; ({ const Value t61707[] = {Value(o_30567)}; invoke(t61706, NM(5), SITE(38571), t61707, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_30541 = box(Value(nx_30523)); Box* x12_30542 = box(Value(0.0)); Box* y02_30543 = box(Value(ny_30524)); Box* y12_30544 = box(Value(0.0));
for (Walk t61708(l_30540); t61708.next();) { Value e_30568 = t61708.now();
{
double x_30569 = Jmod(num(e_30568), nx_30523); double y_30570 = double(i32((num(e_30568) / nx_30523)) | i32(0.0));
(void)(x02_30541->v = Value(Jmin(num(x02_30541->v), x_30569)));
(void)(x12_30542->v = Value(Jmax(num(x12_30542->v), (x_30569 + 1.0))));
(void)(y02_30543->v = Value(Jmin(num(y02_30543->v), y_30570)));
(void)(y12_30544->v = Value(Jmax(num(y12_30544->v), (y_30570 + 1.0))));
}
}
double low9_30547 = f3687(num(y12_30544->v), card2_30510, q2_30522, k_30516); double top2_30548 = f3687(num(y02_30543->v), card2_30510, q2_30522, k_30516); double wide3_30549 = ({ Value t61709 = f3686(x12_30542->v, card2_30510, q2_30522, k_30516); (num(t61709) - num(f3686(x02_30541->v, card2_30510, q2_30522, k_30516))); });
if (((top2_30548 < 0.45) || ((((top2_30548 - low9_30547) * wide3_30549) < 0.12) && less(lengthOf(l_30540, SITE(38572)), Value(2.0), 0)))) {
continue;
}
Value b_30550 = Value(0.0);
double mid6_30551 = (num(({ Value t61710 = f3686(x02_30541->v, card2_30510, q2_30522, k_30516); add(t61710, f3686(x12_30542->v, card2_30510, q2_30522, k_30516)); })) / 2.0);
if ((low9_30547 < 1.4)) {
{
(void)(b_30550 = Value((num(({ const Value t61711 = global(NM(39), SITE(38573)); ({ Arr* t61712 = array(2); t61712->push(Value(0.0)); spread(t61712, ({ const Value t61715 = ({ const Value t61713 = get(f3_30511, NM(156), SITE(38574)); ({ const Value t61714[] = {Value(function(w3688, "", 1, {Value(reinterpret_cast<uint64_t>(x02_30541), 0), Value(reinterpret_cast<uint64_t>(x12_30542), 0), card2_30510, Value(q2_30522), Value(k_30516)}, 2))}; invoke(t61713, NM(4), SITE(38575), t61714, uint32_t(1)); }); }); ({ const Value t61716[] = {Value(function(w3689, "", 1, {}, 2))}; invoke(t61715, NM(41), SITE(38576), t61716, uint32_t(1)); }); })); const Value t61712r = invoke(t61711, NM(251), SITE(38577), t61712->a, uint32_t(t61712->n)); keep(t61712); t61712r; }); })) - 0.12)));
}
} else {
{
Value t_30575 = Value((-9.0));
for (Walk t61717(get(f3_30511, NM(156), SITE(38578))); t61717.next();) { Value s2_30576 = t61717.now();
{
Value y_30577 = (truthy(get(s2_30576, NM(209), SITE(38582))) ? get(get(s2_30576, NM(209), SITE(38579)), NM(599), SITE(38580)) : get(s2_30576, NM(599), SITE(38581)));
if (((((mid6_30551 > (num(get(s2_30576, NM(297), SITE(38583))) - 0.5)) && less(Value(mid6_30551), add(get(s2_30576, NM(597), SITE(38584)), Value(0.5)), 0)) && less(y_30577, t_30575, 1)) && less(Value(low9_30547), get(s2_30576, NM(598), SITE(38585)), 1))) {
{
(void)(t_30575 = y_30577);
(void)(b_30550 = (((equal(get(s2_30576, NM(9), SITE(38588)), TX(2243)) || equal(get(s2_30576, NM(9), SITE(38589)), TX(1711))) || ((low9_30547 > (num(y_30577) - 0.7)) && !equal(get(s2_30576, NM(9), SITE(38590)), TX(2244)))) ? ({ Value t61718 = get(s2_30576, NM(169), SITE(38586)); add(t61718, Value((num(get(s2_30576, NM(827), SITE(38587))) / 2.0))); }) : Value((num(({ const Value t61719[] = {s2_30576, Value(low9_30547)}; call(G.lean2_2992, undefined, t61719, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
bool thick_30552 = (({ Value t61723 = lengthOf(l_30540, SITE(38591)); (num(t61723) / ({ double t61722 = ({ Value t61720 = x12_30542->v; (num(t61720) - num(x02_30541->v)); }); (t61722 * ({ Value t61721 = y12_30544->v; (num(t61721) - num(y02_30543->v)); })); })); }) > 0.42); Value plant4_30553 = ({ const Value t61724 = Value(function(w3690, "", 0, {Value(nx_30523), Value(reinterpret_cast<uint64_t>(y12_30544), 0), Value(reinterpret_cast<uint64_t>(y02_30543), 0), l_30540}, 2)); call(t61724, undefined, nullptr, uint32_t(0)); }); Value twin_30554 = ((((((((!truthy(get(hint3_30513, NM(1652), SITE(38592))) && !thick_30552) && !truthy(plant4_30553)) && (wide3_30549 > (0.42 * (top2_30548 - low9_30547)))) && (low9_30547 < 1.4)) && ((top2_30548 - low9_30547) > 9.0)) && (wide3_30549 > 5.0)) && (wide3_30549 < (6.0 * (top2_30548 - low9_30547)))) ? ({ const Value t61725[] = {Value((0.2 * wide3_30549)), Value(1.6), Value(9.0)}; call(G.clamp_25, undefined, t61725, uint32_t(3)); }) : Value(0.0)); Value leafy_30555 = ({ const Value t61729 = ({ const Value t61728 = ({ const Value t61727 = ({ const bool t61726 = thick_30552; t61726 ? Value(t61726) : plant4_30553; }); !truthy(t61727) ? t61727 : Value((low9_30547 < 1.4)); }); !truthy(t61728) ? t61728 : Value((wide3_30549 < 15.0)); }); !truthy(t61729) ? t61729 : Value((top2_30548 > 0.8)); }); bool turn4_30556 = (((!truthy(twin_30554) && !truthy(leafy_30555)) && ((top2_30548 - low9_30547) > 3.5)) && (wide3_30549 < (0.42 * (top2_30548 - low9_30547)))); Value row7_30557 = construct(global(NM(369), SITE(38593)), nullptr, uint32_t(0)); Value from3_30558 = lengthOf(out7_30527, SITE(38594));
for (Walk t61730(l_30540); t61730.next();) { Value e_30586 = t61730.now();
{
double y_30587 = double(i32((num(e_30586) / nx_30523)) | i32(0.0));
(void)({ const Value t61738 = ({ const Value t61737 = ({ const Value t61731 = row7_30557; ({ const Value t61732[] = {Value(y_30587)}; invoke(t61731, NM(147), SITE(38595), t61732, uint32_t(1)); }); }); truthy(t61737) ? t61737 : ({ const Value t61735 = ({ const Value t61733 = row7_30557; ({ const Value t61734[] = {Value(y_30587), Value(array())}; invoke(t61733, NM(150), SITE(38596), t61734, uint32_t(2)); }); }); ({ const Value t61736[] = {Value(y_30587)}; invoke(t61735, NM(147), SITE(38597), t61736, uint32_t(1)); }); }); }); ({ const Value t61739[] = {Value(Jmod(num(e_30586), nx_30523))}; invoke(t61738, NM(5), SITE(38598), t61739, uint32_t(1)); }); });
}
}
Value open10_30559 = Value(array());
{ double y_30588 = num(y02_30543->v);
for (; ({ double t61741 = y_30588; less(Value(t61741), y12_30544->v, 2); }); (y_30588 = (y_30588 + 1.0))) {
{
Value xs_30589 = ({ const Value t61745 = ({ const Value t61744 = ({ const Value t61742 = row7_30557; ({ const Value t61743[] = {Value(y_30588)}; invoke(t61742, NM(147), SITE(38599), t61743, uint32_t(1)); }); }); truthy(t61744) ? t61744 : Value(array()); }); ({ const Value t61746[] = {Value(function(w3691, "", 2, {}, 2))}; invoke(t61745, NM(21), SITE(38600), t61746, uint32_t(1)); }); }); Value runs4_30590 = Value(array());
for (Walk t61747(xs_30589); t61747.next();) { Value x_30594 = t61747.now();
{
Value r_30595 = element(runs4_30590, (num(lengthOf(runs4_30590, SITE(38601))) - 1.0));
if (truthy(({ const Value t61748 = r_30595; !truthy(t61748) ? t61748 : Value(less(x_30594, add(element(r_30595, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t61749 = add(x_30594, Value(1.0)); put(r_30595, Value(1.0), t61749); t61749; });
} else {
(void)({ const Value t61750 = runs4_30590; ({ const Value t61751[] = {listed({x_30594, add(x_30594, Value(1.0))})}; invoke(t61750, NM(5), SITE(38602), t61751, uint32_t(1)); }); });
}
}
}
Value next3_30591 = Value(array());
for (Walk t61752(runs4_30590); t61752.next();) { Value r_30596 = t61752.now();
{
Value i2_30597 = ({ const Value t61753 = open10_30559; ({ const Value t61754[] = {Value(function(w3692, "", 1, {r_30596}, 2))}; invoke(t61753, NM(475), SITE(38603), t61754, uint32_t(1)); }); });
if (less(i2_30597, Value(0.0), 3)) {
(void)({ const Value t61755 = next3_30591; ({ const Value t61756[] = {element(({ const Value t61757 = open10_30559; ({ const Value t61758[] = {i2_30597, Value(1.0)}; invoke(t61757, NM(284), SITE(38604), t61758, uint32_t(2)); }); }), 0.0)}; invoke(t61755, NM(5), SITE(38605), t61756, uint32_t(1)); }); });
} else {
(void)({ const Value t61759 = next3_30591; ({ const Value t61760[] = {listed({element(r_30596, 0.0), element(r_30596, 1.0), Value(y_30588)})}; invoke(t61759, NM(5), SITE(38606), t61760, uint32_t(1)); }); });
}
}
}
for (Walk t61761(open10_30559); t61761.next();) { Value o_30599 = t61761.now();
(void)({ const Value t61762 = out7_30527; ({ const Value t61763[] = {listed({f3686(element(o_30599, 0.0), card2_30510, q2_30522, k_30516), Value(f3687((y_30588 + 0.2), card2_30510, q2_30522, k_30516)), f3686(element(o_30599, 1.0), card2_30510, q2_30522, k_30516), Value(f3687((num(element(o_30599, 2.0)) - 0.2), card2_30510, q2_30522, k_30516)), b_30550, (truthy(({ const bool t61764 = turn4_30556; t61764 ? Value(t61764) : leafy_30555; })) ? Value(mid6_30551) : null), Value((low9_30547 < 1.4)), leafy_30555})}; invoke(t61762, NM(5), SITE(38607), t61763, uint32_t(1)); }); });
if (truthy(twin_30554)) { (void)({ const Value t61765 = out7_30527; ({ const Value t61766[] = {listed({f3686(element(o_30599, 0.0), card2_30510, q2_30522, k_30516), Value(f3687((y_30588 + 0.2), card2_30510, q2_30522, k_30516)), f3686(element(o_30599, 1.0), card2_30510, q2_30522, k_30516), Value(f3687((num(element(o_30599, 2.0)) - 0.2), card2_30510, q2_30522, k_30516)), add(b_30550, twin_30554), null, Value(true)})}; invoke(t61765, NM(5), SITE(38608), t61766, uint32_t(1)); }); });
 }
}
(void)(open10_30559 = next3_30591);
}
} }
(void)({ const Value t61767 = lumps_30528; ({ const Value t61768[] = {made(SHAPE(559), {({ const Value t61769 = out7_30527; ({ const Value t61770[] = {from3_30558}; invoke(t61769, NM(187), SITE(38609), t61770, uint32_t(1)); }); }), b_30550, Value((low9_30547 < 1.4))})}; invoke(t61767, NM(5), SITE(38610), t61768, uint32_t(1)); }); });
}
} }
(void)f3663(f3_30511, lumps_30528, ((((num(line8_30520) / 2.0) / k_30516) + ((1.5 * q2_30522) / k_30516)) + 0.1), ((2.2 * q2_30522) / k_30516));
return out7_30527;
}
// function 101764
Value w3815(const Call& c) { (void)c;   const Value base9_31383 = c.fn->held_()[0];  Value __31411 = c[0]; Value i_31412 = c[1]; 
return add(base9_31383, i_31412);
}
// function 101885
Value w3849(const Call& c) { (void)c;   const Value q2_31560 = c.fn->held_()[0];  Value x_31586 = c[0]; 
return Value((Jround((num(x_31586) - num(element(get(q2_31560, NM(0), SITE(39564)), 0.0)))) * 4.0));
}
// function 102537
Value w3987(const Call& c) { (void)c;     Value p_32310 = c[0]; Value q2_32311 = c[1]; 
return (({ Value t64521 = get(q2_32311, NM(0), SITE(40195)); less(t64521, get(p_32310, NM(0), SITE(40196)), 1); }) ? q2_32311 : p_32310);
}
// function 139431
Value w4268(const Call& c) { (void)c;   const Value s2_33968 = c.fn->held_()[0];  Value id_33990 = c[0]; 
return Value(less(get(element(get(s2_33968, NM(1841), SITE(42269)), id_33990), NM(156), SITE(42270)), Value(0.0), 1));
}
// function 139266
Value w4334(const Call& c) { (void)c;   const Value c2_34167 = c.fn->held_()[0];  Value x2_34172 = c[0]; 
return Value(!truthy(({ const Value t68568 = get(get(c2_34167, NM(422), SITE(42791)), NM(825), SITE(42792)); ({ const Value t68569[] = {get(x2_34172, NM(1), SITE(42793))}; invoke(t68568, NM(241), SITE(42794), t68569, uint32_t(1)); }); })));
}
// function 139736
Value w4377(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_34266 = c.fn->held_()[0]; Box* n3_34263 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_34261 = c.fn->held_()[2]; const Value l_34262 = c.fn->held_()[3]; const Value s2_34260 = c.fn->held_()[4];  Value __34267 = c[0]; Value k_34268 = c[1]; 
Value w_34269 = get(element(G.CLASSES_4169, c2_34266), NM(877), SITE(43032)); double m3_34270 = ({ const double t68831 = num(n3_34263->v); n3_34263->v = Value((t68831 + 1.0)); t68831; });
return made(SHAPE(671), {glue({element(f3_34261, Jmod(m3_34270, 30.0)), TX(183), element(l_34262, Jmod((m3_34270 + (11.0 * std::floor((m3_34270 / 30.0)))), 30.0))}), ({ Value t68832 = element(G.LOCALCARS_4191, c2_34266); element(t68832, Jmod(num(k_34268), num(lengthOf(element(G.LOCALCARS_4191, c2_34266), SITE(43033))))); }), ({ const Value t68833[] = {Value(({ Value t68835 = get(w_34269, NM(1438), SITE(43034)); (num(t68835) * num(({ const Value t68834[] = {s2_34260, Value(0.6), Value(1.5)}; call(G.between5_4138, undefined, t68834, uint32_t(3)); }))); }))}; call(G.r3_4130, undefined, t68833, uint32_t(1)); }), ({ const Value t68836[] = {Value(({ Value t68838 = get(w_34269, NM(1913), SITE(43035)); (num(t68838) * num(({ const Value t68837[] = {s2_34260, Value(0.8), Value(1.3)}; call(G.between5_4138, undefined, t68837, uint32_t(3)); }))); }))}; call(G.r3_4130, undefined, t68836, uint32_t(1)); }), ({ const Value t68839[] = {Value(({ Value t68841 = get(w_34269, NM(172), SITE(43036)); (num(t68841) * num(({ const Value t68840[] = {s2_34260, Value(0.75), Value(1.4)}; call(G.between5_4138, undefined, t68840, uint32_t(3)); }))); }))}; call(G.r3_4130, undefined, t68839, uint32_t(1)); }), ({ const Value t68842[] = {({ const Value t68843[] = {s2_34260, Value(0.99), Value(1.04)}; call(G.between5_4138, undefined, t68843, uint32_t(3)); })}; call(G.r3_4130, undefined, t68842, uint32_t(1)); }), Value(0.01)});
}
// theirRun 139923
Value w4391(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34337 = c[0]; Value id_34338 = c[1]; Value dist_34339 = c[2]; Value t69037 = c[3]; if (t69037.undef()) t69037 = Value(object()); const Value t69038 = t69037; needObject(t69038); Value t69039 = get(t69038, NM(1920), SITE(43204)); if (t69039.undef()) t69039 = Value(true); Value bracket_34340 = t69039; Value t69040 = get(t69038, NM(1924), SITE(43205)); if (t69040.undef()) t69040 = Value(false); Value vsYou_34341 = t69040; Value t69041 = get(t69038, NM(1407), SITE(43206)); if (t69041.undef()) t69041 = Value(1.0); Value field4_34342 = t69041; 
Value p_34343 = ({ const Value t69042[] = {s2_34337, id_34338}; call(G.person5_4230, undefined, t69042, uint32_t(2)); }); Value m3_34344 = (truthy(({ const Value t69044 = vsYou_34341; !truthy(t69044) ? t69044 : ({ const Value t69043[] = {id_34338}; call(G.isRival_4229, undefined, t69043, uint32_t(1)); }); })) ? element(get(s2_34337, NM(1841), SITE(43207)), id_34338) : null); Value hot3_34345 = (truthy(m3_34344) ? ({ const Value t69045[] = {get(m3_34344, NM(304), SITE(43208)), Value((-3.0)), Value(3.0)}; call(G.clamp28_4128, undefined, t69045, uint32_t(3)); }) : Value(0.0)); double base9_34346 = (({ Value t69047 = element(get(({ Value t69046 = G.T3_4148; element(t69046, get(p_34343, NM(78), SITE(43209))); }), NM(1774), SITE(43210)), dist_34339); (num(t69047) * num(get(p_34343, NM(820), SITE(43211)))); }) * num(field4_34342)); double scale_34347 = std::sqrt((num(element(get(({ Value t69048 = G.T3_4148; element(t69048, get(p_34343, NM(78), SITE(43212))); }), NM(1774), SITE(43213)), dist_34339)) / 13.5));
double rt_34348 = ({ double t69054 = ({ Value t69051 = ({ Value t69050 = get(p_34343, NM(1438), SITE(43214)); add(t69050, ({ Value t69049 = G.LEVELHAND_4174; element(t69049, get(s2_34337, NM(395), SITE(43215))); })); }); (num(t69051) - (0.006 * num(hot3_34345))); }); (t69054 + ({ double t69053 = (num(get(p_34343, NM(1913), SITE(43216))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_34345))))); (t69053 * num(({ const Value t69052[] = {s2_34337}; call(G.bell4_4136, undefined, t69052, uint32_t(1)); }))); })); });
Value et_34349 = Value(({ double t69058 = (base9_34346 + ({ double t69056 = (num(get(p_34343, NM(172), SITE(43217))) * scale_34347); (t69056 * num(({ const Value t69055[] = {s2_34337}; call(G.bell4_4136, undefined, t69055, uint32_t(1)); }))); })); (t69058 + (std::fabs(num(({ const Value t69057[] = {s2_34337}; call(G.bell4_4136, undefined, t69057, uint32_t(1)); }))) * 0.01)); })); Value dial_34350 = ({ const Value t69059[] = {({ Value t69061 = add(Value(base9_34346), get(p_34343, NM(59), SITE(43218))); add(t69061, Value((truthy(({ const Value t69060[] = {s2_34337, Value(0.5)}; call(G.hit_4139, undefined, t69060, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_4129, undefined, t69059, uint32_t(1)); });
if (truthy(({ const Value t69062[] = {s2_34337, Value(0.012)}; call(G.hit_4139, undefined, t69062, uint32_t(2)); }))) {
return made(SHAPE(675), {({ const Value t69063[] = {Value(rt_34348)}; call(G.r3_4130, undefined, t69063, uint32_t(1)); }), null, dial_34350});
}
if (truthy(({ const Value t69068 = ({ const Value t69064 = bracket_34340; !truthy(t69064) ? t69064 : Value(less(et_34349, dial_34350, 0)); }); !truthy(t69068) ? t69068 : ({ const Value t69065[] = {s2_34337, ({ const Value t69067 = get(p_34343, NM(614), SITE(43219)); !t69067.none() ? t69067 : Value((truthy(({ const Value t69066[] = {id_34338}; call(G.isRival_4229, undefined, t69066, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_4139, undefined, t69065, uint32_t(2)); }); }))) {
(void)(et_34349 = add(dial_34350, ({ const Value t69069[] = {s2_34337, Value(0.0), Value(0.025)}; call(G.between5_4138, undefined, t69069, uint32_t(3)); })));
}
return made(SHAPE(675), {({ const Value t69070[] = {Value(rt_34348)}; call(G.r3_4130, undefined, t69070, uint32_t(1)); }), ({ const Value t69071[] = {et_34349}; call(G.r3_4130, undefined, t69071, uint32_t(1)); }), dial_34350});
}
// function 141358
Value w4471(const Call& c) { (void)c;   const Value s2_34609 = c.fn->held_()[0];  Value g_34615 = c[0]; 
return ({ const bool t69990 = !equal(g_34615, TX(2996)); t69990 ? Value(t69990) : ({ const Value t69988 = get(s2_34609, NM(1363), SITE(44006)); ({ const Value t69989[] = {Value(function(w4472, "", 1, {}, 2))}; invoke(t69988, NM(8), SITE(44007), t69989, uint32_t(1)); }); }); });
}
// swap3 142204
Value f4552(Value c2_34918) { Globals& G = *now_; 
if ((!truthy(c2_34918) || !truthy(({ const Value t71387 = G.GONE_3916; ({ const Value t71388[] = {get(c2_34918, NM(78), SITE(45509))}; invoke(t71387, NM(10), SITE(45510), t71388, uint32_t(1)); }); })))) {
return undefined;
}
(void)({ const double t71389 = 14.0; set(c2_34918, NM(78), Value(t71389), SITE(45511)); t71389; });
for (Walk t71390(listed({TX(2552), TX(2553), TX(2554), TX(2232), TX(3334)})); t71390.next();) { Value k_34919 = t71390.now();
(void)eraseAt(c2_34918, k_34919);
}
(void)({ const Value t71391 = Value(array()); set(c2_34918, NM(1802), t71391, SITE(45512)); t71391; });
(void)({ const double t71392 = 1.0; set(c2_34918, NM(1811), Value(t71392), SITE(45513)); t71392; });
return undefined;
}
Value w4552(const Call& c) { (void)c;  return Value(f4552(c[0])); }
// function 142287
Value w4591(const Call& c) { (void)c;   const Value q2_34987 = c.fn->held_()[0];  Value c3_34990 = c[0]; 
return ({ Value t71636; t71636 = ({ const Value t71638 = ({ const Value t71637 = q2_34987; if (t71637.none()) goto L71635; get(t71637, NM(1363), SITE(45751)); }); if (t71638.none()) goto L71635; ({ const Value t71639[] = {get(c3_34990, NM(78), SITE(45752))}; invoke(t71638, NM(241), SITE(45753), t71639, uint32_t(1)); }); }); L71635: t71636; });
}
// at11 143192
Value f4623(Value id_35193, Value P14_35157) { 
return element(get(P14_35157, NM(6), SITE(46034)), id_35193);
}
// still7 144418
Value f4737(Value x_35555, Value V3_35556, Value P14_35557, Value s2_35558) { Globals& G = *now_; 
const Value t72816 = V3_35556; needObject(t72816); Value k_35559 = get(t72816, NM(107), SITE(46485)); Value X_35560 = get(t72816, NM(76), SITE(46486)); Value g_35561 = get(t72816, NM(33), SITE(46487)); Value w_35562 = get(t72816, NM(32), SITE(46488)); Value h4_35563 = get(t72816, NM(155), SITE(46489)); Value B8_35564 = get(V3_35556, NM(799), SITE(46490)); Value p_35565 = ({ const Value t72817[] = {x_35555, k_35559}; construct(G.Pen4_3708, t72817, uint32_t(2)); }); Value R3_35566 = ({ const Value t72818[] = {Value(29.0)}; call(G.rng3_4437, undefined, t72818, uint32_t(1)); }); double top2_35567 = (num(B8_35564) - (G.HIGH5_4430 * num(k_35559))); double y02_35568 = Jmax(0.0, top2_35567);
Value G14_35569 = undefined;
{ double a2_35574 = ((-0.2) * num(k_35559));
for (; less(Value(a2_35574), w_35562, 0); ) {
{
double b_35575 = ((0.11 + (num(call(R3_35566, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_35559)); Value u_35576 = call(R3_35566, undefined, nullptr, uint32_t(0));
(void)({ const Value t72820 = glue({TX(2251), Value(double(i32((88.0 + (num(u_35576) * 26.0))) | i32(0.0))), TX(25), Value(double(i32((62.0 + (num(u_35576) * 19.0))) | i32(0.0))), TX(25), Value(double(i32((40.0 + (num(u_35576) * 13.0))) | i32(0.0))), TX(74)}); set(x_35555, NM(49), t72820, SITE(46491)); t72820; });
(void)({ const Value t72821 = x_35555; ({ const Value t72822[] = {Value(a2_35574), Value(y02_35568), Value(b_35575), Value((num(B8_35564) - y02_35568))}; invoke(t72821, NM(235), SITE(46492), t72822, uint32_t(4)); }); });
(void)({ const Value t72823 = TX(3664); set(x_35555, NM(49), t72823, SITE(46493)); t72823; });
(void)({ const Value t72824 = x_35555; ({ const Value t72825[] = {Value(({ double t72826 = (a2_35574 + b_35575); (t72826 - Jmax(1.0, (0.008 * num(k_35559)))); })), Value(y02_35568), Value(Jmax(1.0, (0.008 * num(k_35559)))), Value((num(B8_35564) - y02_35568))}; invoke(t72824, NM(235), SITE(46494), t72825, uint32_t(4)); }); });
{ double n3_35577 = 0.0;
for (; (n3_35577 < 3.0); (n3_35577 = (n3_35577 + 1.0))) {
{
double q3_35578 = (y02_35568 + ({ Value t72828 = call(R3_35566, undefined, nullptr, uint32_t(0)); (num(t72828) * (num(B8_35564) - y02_35568)); }));
(void)({ const Value t72829 = TX(3665); set(x_35555, NM(49), t72829, SITE(46495)); t72829; });
(void)({ const Value t72830 = x_35555; invoke(t72830, NM(132), SITE(46496), nullptr, uint32_t(0)); });
(void)({ const Value t72831 = x_35555; ({ const Value t72832[] = {Value(({ double t72833 = a2_35574; (t72833 + (b_35575 * (0.3 + (0.4 * num(call(R3_35566, undefined, nullptr, uint32_t(0))))))); })), Value(q3_35578), Value((0.012 * num(k_35559))), Value((0.02 * num(k_35559))), Value(0.0), Value(0.0), G.TAU68_4421}; invoke(t72831, NM(133), SITE(46497), t72832, uint32_t(7)); }); });
(void)({ const Value t72834 = x_35555; invoke(t72834, NM(134), SITE(46498), nullptr, uint32_t(0)); });
}
} }
(void)(a2_35574 = (a2_35574 + b_35575));
}
} }
(void)(G14_35569 = ({ const Value t72835 = x_35555; ({ const Value t72836[] = {Value(0.0), Value(y02_35568), Value(0.0), B8_35564}; invoke(t72835, NM(225), SITE(46499), t72836, uint32_t(4)); }); }));
(void)({ const Value t72837 = G14_35569; ({ const Value t72838[] = {Value(0.0), TX(3666)}; invoke(t72837, NM(226), SITE(46500), t72838, uint32_t(2)); }); });
(void)({ const Value t72839 = G14_35569; ({ const Value t72840[] = {Value(0.4), TX(3667)}; invoke(t72839, NM(226), SITE(46501), t72840, uint32_t(2)); }); });
(void)({ const Value t72841 = G14_35569; ({ const Value t72842[] = {Value(1.0), TX(3668)}; invoke(t72841, NM(226), SITE(46502), t72842, uint32_t(2)); }); });
(void)({ const Value t72843 = G14_35569; set(x_35555, NM(49), t72843, SITE(46503)); t72843; });
(void)({ const Value t72844 = x_35555; ({ const Value t72845[] = {Value(0.0), Value(y02_35568), w_35562, Value((num(B8_35564) - y02_35568))}; invoke(t72844, NM(235), SITE(46504), t72845, uint32_t(4)); }); });
(void)({ const Value t72846 = p_35565; ({ const Value t72847[] = {Value(0.0), B8_35564, Value(function(w4738, "", 1, {w_35562, k_35559}, 2))}; invoke(t72846, NM(6), SITE(46505), t72847, uint32_t(3)); }); });
if ((top2_35567 > 0.0)) {
{
(void)({ const Value t72848 = TX(3669); set(x_35555, NM(49), t72848, SITE(46506)); t72848; });
(void)({ const Value t72849 = x_35555; ({ const Value t72850[] = {Value(0.0), Value(0.0), w_35562, Value(top2_35567)}; invoke(t72849, NM(235), SITE(46507), t72850, uint32_t(4)); }); });
(void)({ const Value t72851 = p_35565; ({ const Value t72852[] = {Value(0.0), Value(top2_35567), Value(function(w4739, "", 1, {w_35562, k_35559, Value(top2_35567), X_35560, P14_35557}, 2))}; invoke(t72851, NM(6), SITE(46508), t72852, uint32_t(3)); }); });
if ((top2_35567 > (0.55 * num(k_35559)))) {
(void)({ const Value t72853 = p_35565; ({ const Value t72854[] = {({ const Value t72855[] = {Value((num(get(P14_35557, NM(99), SITE(46509))) - 1.9))}; call(X_35560, undefined, t72855, uint32_t(1)); }), Value((top2_35567 - (0.15 * num(k_35559)))), Value(function(w4740, "", 1, {}, 2))}; invoke(t72853, NM(6), SITE(46510), t72854, uint32_t(3)); }); });
}
}
}
(void)({ const Value t72856 = p_35565; ({ const Value t72857[] = {Value(0.0), Value(top2_35567), Value(function(w4741, "", 1, {w_35562, k_35559, X_35560, P14_35557}, 2))}; invoke(t72856, NM(6), SITE(46511), t72857, uint32_t(3)); }); });
(void)({ const Value t72858 = p_35565; ({ const Value t72859[] = {Value(0.0), Value((num(g_35561) - (G.BEAM2_4435 * num(k_35559)))), Value(function(w4742, "", 1, {w_35562, k_35559, X_35560, P14_35557}, 2))}; invoke(t72858, NM(6), SITE(46512), t72859, uint32_t(3)); }); });
(void)(G14_35569 = ({ const Value t72860 = x_35555; ({ const Value t72861[] = {Value(0.0), B8_35564, Value(0.0), g_35561}; invoke(t72860, NM(225), SITE(46513), t72861, uint32_t(4)); }); }));
(void)({ const Value t72862 = G14_35569; ({ const Value t72863[] = {Value(0.0), TX(3670)}; invoke(t72862, NM(226), SITE(46514), t72863, uint32_t(2)); }); });
(void)({ const Value t72864 = G14_35569; ({ const Value t72865[] = {Value(1.0), TX(3671)}; invoke(t72864, NM(226), SITE(46515), t72865, uint32_t(2)); }); });
(void)({ const Value t72866 = G14_35569; set(x_35555, NM(49), t72866, SITE(46516)); t72866; });
(void)({ const Value t72867 = x_35555; ({ const Value t72868[] = {Value(0.0), B8_35564, w_35562, Value((num(g_35561) - num(B8_35564)))}; invoke(t72867, NM(235), SITE(46517), t72868, uint32_t(4)); }); });
{ double r_35591 = 0.0;
for (; (r_35591 < 4.0); (r_35591 = (r_35591 + 1.0))) {
{ double a2_35592 = 0.0;
for (; less(Value(a2_35592), w_35562, 0); (void)(a2_35592 = ({ double t72870 = a2_35592; (t72870 + (0.16 * num(k_35559))); }))) {
{
(void)({ const Value t72872 = glue({TX(73), (less(call(R3_35566, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(3672) : TX(3673)), TX(25), Value((0.08 + (num(call(R3_35566, undefined, nullptr, uint32_t(0))) * 0.12))), TX(74)}); set(x_35555, NM(49), t72872, SITE(46518)); t72872; });
(void)({ const Value t72873 = x_35555; ({ const Value t72874[] = {Value((({ double t72875 = a2_35592; (t72875 + (truthy(double(i32(r_35591) & i32(1.0))) ? (0.08 * num(k_35559)) : 0.0)); }) + 0.5)), add(add(B8_35564, Value((({ double t72876 = r_35591; (t72876 * (num(g_35561) - num(B8_35564))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_35559)) - 1.0)), Value((((num(g_35561) - num(B8_35564)) / 4.0) - 1.0))}; invoke(t72873, NM(235), SITE(46519), t72874, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t72877 = TX(3674); set(x_35555, NM(49), t72877, SITE(46520)); t72877; });
for (Walk t72878(listed({listed({add(get(P14_35557, NM(99), SITE(46521)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P14_35557, NM(99), SITE(46522))) - 0.9)), Value(0.18)})})); t72878.next();) { const Value t72879 = listOf(t72878.now()); Value a2_35593 = element(t72879, 0.0); Value r_35594 = element(t72879, 1.0);
{
(void)({ const Value t72880 = x_35555; invoke(t72880, NM(132), SITE(46523), nullptr, uint32_t(0)); });
(void)({ const Value t72881 = x_35555; ({ const Value t72882[] = {({ const Value t72883[] = {a2_35593}; call(X_35560, undefined, t72883, uint32_t(1)); }), Value((num(g_35561) - (0.17 * num(k_35559)))), Value((num(r_35594) * num(k_35559))), Value((0.05 * num(k_35559))), Value(0.0), Value(0.0), G.TAU68_4421}; invoke(t72881, NM(133), SITE(46524), t72882, uint32_t(7)); }); });
(void)({ const Value t72884 = x_35555; invoke(t72884, NM(134), SITE(46525), nullptr, uint32_t(0)); });
}
}
(void)(G14_35569 = ({ const Value t72885 = x_35555; ({ const Value t72886[] = {Value(0.0), g_35561, Value(0.0), h4_35563}; invoke(t72885, NM(225), SITE(46526), t72886, uint32_t(4)); }); }));
(void)({ const Value t72887 = G14_35569; ({ const Value t72888[] = {Value(0.0), TX(3675)}; invoke(t72887, NM(226), SITE(46527), t72888, uint32_t(2)); }); });
(void)({ const Value t72889 = G14_35569; ({ const Value t72890[] = {Value(1.0), TX(3676)}; invoke(t72889, NM(226), SITE(46528), t72890, uint32_t(2)); }); });
(void)({ const Value t72891 = G14_35569; set(x_35555, NM(49), t72891, SITE(46529)); t72891; });
(void)({ const Value t72892 = x_35555; ({ const Value t72893[] = {Value(0.0), g_35561, w_35562, Value((num(h4_35563) - num(g_35561)))}; invoke(t72892, NM(235), SITE(46530), t72893, uint32_t(4)); }); });
{ double n3_35595 = double(i32(((num(w_35562) * (num(h4_35563) - num(g_35561))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t72895 = n3_35595; n3_35595 = (t72895 - 1.0); t72895; })); ) {
{
(void)({ const Value t72897 = ({ Value t72896 = listed({TX(3570), TX(3571), TX(3572)}); element(t72896, Jmod(n3_35595, 3.0)); }); set(x_35555, NM(49), t72897, SITE(46531)); t72897; });
double r_35596 = (0.6 + (num(call(R3_35566, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t72898 = x_35555; ({ const Value t72899[] = {Value((num(call(R3_35566, undefined, nullptr, uint32_t(0))) * num(w_35562))), ({ Value t72901 = add(g_35561, Value((0.12 * num(k_35559)))); add(t72901, Value(({ Value t72900 = call(R3_35566, undefined, nullptr, uint32_t(0)); (num(t72900) * (num(h4_35563) - num(g_35561))); }))); }), Value((r_35596 * 1.7)), Value(r_35596)}; invoke(t72898, NM(235), SITE(46532), t72899, uint32_t(4)); }); });
}
} }
{ double a2_35597 = 0.0;
for (; less(Value(a2_35597), w_35562, 0); (void)(a2_35597 = ({ double t72902 = a2_35597; (t72902 + (0.085 * num(k_35559))); }))) {
{
Value u_35598 = call(R3_35566, undefined, nullptr, uint32_t(0));
(void)({ const Value t72904 = glue({TX(2251), Value(double(i32((104.0 + (num(u_35598) * 30.0))) | i32(0.0))), TX(25), Value(double(i32((76.0 + (num(u_35598) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (num(u_35598) * 14.0))) | i32(0.0))), TX(74)}); set(x_35555, NM(49), t72904, SITE(46533)); t72904; });
(void)({ const Value t72905 = x_35555; ({ const Value t72906[] = {Value((a2_35597 + 0.5)), g_35561, Value(((0.085 * num(k_35559)) - 1.0)), Value((0.11 * num(k_35559)))}; invoke(t72905, NM(235), SITE(46534), t72906, uint32_t(4)); }); });
}
} }
(void)({ const Value t72907 = TX(3677); set(x_35555, NM(49), t72907, SITE(46535)); t72907; });
(void)({ const Value t72908 = x_35555; ({ const Value t72909[] = {Value(0.0), g_35561, w_35562, Value(1.0)}; invoke(t72908, NM(235), SITE(46536), t72909, uint32_t(4)); }); });

(void)({ Value t72910 = add(get(P14_35557, NM(97), SITE(46537)), Value(1.0)); f4743(t72910, 0.36, Value(function(w4745, "", 1, {}, 2)), 0.2, MISSING, p_35565, X_35560, g_35561, k_35559); });
(void)({ double t72911 = (num(get(P14_35557, NM(156), SITE(46538))) - 1.1); f4743(Value(t72911), 0.4, Value(function(w4747, "", 1, {}, 2)), 0.2, 1.2, p_35565, X_35560, g_35561, k_35559); });
(void)({ const Value t72912[] = {p_35565, V3_35556, P14_35557, s2_35558}; call(G.burrow_4460, undefined, t72912, uint32_t(4)); });

(void)f4749(TX(3652), Value(function(w4750, "", 1, {}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(3653), Value(function(w4751, "", 1, {}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(3654), Value(function(w4753, "", 1, {s2_35558}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(3655), Value(function(w4754, "", 1, {}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(3656), Value(function(w4756, "", 1, {s2_35558}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(603), Value(function(w4757, "", 1, {}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(3651), Value(function(w4759, "", 1, {}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(3661), Value(function(w4762, "", 1, {}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
Value q2_35573 = f4748(TX(3657), P14_35557);
(void)({ const Value t72913 = p_35565; ({ const Value t72914[] = {({ const Value t72915[] = {add(get(q2_35573, NM(0), SITE(46539)), Value(0.21))}; call(X_35560, undefined, t72915, uint32_t(1)); }), B8_35564, Value(function(w4765, "", 1, {}, 2))}; invoke(t72913, NM(6), SITE(46540), t72914, uint32_t(3)); }); });
(void)f4749(TX(3659), Value(function(w4766, "", 1, {s2_35558}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(3660), Value(function(w4767, "", 1, {s2_35558}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(3663), Value(function(w4768, "", 1, {}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(3662), Value(function(w4769, "", 1, {s2_35558}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
if (truthy(({ const Value t72916 = get(s2_35558, NM(240), SITE(46541)); !truthy(t72916) ? t72916 : f4748(TX(3659), P14_35557); }))) {
(void)({ const Value t72917 = p_35565; ({ const Value t72918[] = {({ const Value t72919[] = {add(get(f4748(TX(3659), P14_35557), NM(0), SITE(46542)), Value(1.06))}; call(X_35560, undefined, t72919, uint32_t(1)); }), Value((num(B8_35564) - (0.03 * num(k_35559)))), Value(function(w4770, "", 1, {}, 2))}; invoke(t72917, NM(6), SITE(46543), t72918, uint32_t(3)); }); });
}
if (!truthy(get(P14_35557, NM(614), SITE(46544)))) {
(void)({ const Value t72920[] = {p_35565, V3_35556, P14_35557, s2_35558}; call(G.parked_4461, undefined, t72920, uint32_t(4)); });
}
(void)({ const Value t72921[] = {p_35565, V3_35556, P14_35557, s2_35558}; call(G.cups_4459, undefined, t72921, uint32_t(4)); });
return undefined;
}
Value w4737(const Call& c) { (void)c;  return Value(f4737(c[0], c[1], c[2], c[3])); }
// function 146226
Value w4881(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36060 = c[0]; 
return ({ const Value t74398[] = {p2_36060}; call(G.helmet_4540, undefined, t74398, uint32_t(1)); });
}
// function 146289
Value w4896(const Call& c) { (void)c;     Value p3_36084 = c[0]; 
(void)({ const Value t74509 = p3_36084; ({ const Value t74510[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(3755), Value(1.0), Value(0.008)}; invoke(t74509, NM(97), SITE(47359), t74510, uint32_t(7)); }); });
(void)({ const Value t74511 = p3_36084; ({ const Value t74512[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(2393), Value(1.0), Value(0.008)}; invoke(t74511, NM(97), SITE(47360), t74512, uint32_t(7)); }); });
return undefined;
}
// silence 147609
Value f5008(Value c2_36403, Value d_36404) { 
const Value t75310 = c2_36403; needObject(t75310); Value P14_36405 = get(t75310, NM(601), SITE(47813)); Value G14_36406 = get(t75310, NM(398), SITE(47814)); bool v_36407 = equal(get(d_36404, NM(107), SITE(47815)), TX(4091)); Value X_36408 = ({ Value t75311 = get(G14_36406, NM(507), SITE(47816)); add(t75311, Value((equal(get(d_36404, NM(107), SITE(47817)), TX(4092)) ? 0.95 : 0.45))); }); bool hall2_36409 = equal(get(c2_36403, NM(392), SITE(47818)), TX(2707)); double len_36410 = 7.5; bool mute_36411 = (v_36407 || equal(get(d_36404, NM(107), SITE(47819)), TX(4092)));
return made(SHAPE(816), {Value(len_36410), Value((mute_36411 ? 0.0 : (len_36410 - 0.1))), (mute_36411 ? null : listed({Value(0.62)})), (equal(get(d_36404, NM(107), SITE(47823)), TX(4106)) ? listed({Value((num(add(add(Value((num(get(G14_36406, NM(509), SITE(47820))) - 1.1)), X_36408), Value(1.1))) / 2.0)), Value(1.15), Value(1.0)}) : (hall2_36409 ? listed({Value((num(add(add(get(G14_36406, NM(509), SITE(47821)), X_36408), Value(1.2))) / 2.0)), Value(1.15), Value(1.75)}) : listed({Value((num(add(add(get(G14_36406, NM(509), SITE(47822)), X_36408), Value(1.2))) / 2.0)), Value(1.15), Value(1.3)}))), Value(array()), Value(array()), Value(function(w5009, "at", 1, {X_36408, Value(v_36407), d_36404, G14_36406}, 2))});
}
// view 147801
Value w5082(const Call& c) { (void)c;   const Value P14_36614 = c.fn->held_()[0];  Value t_36623 = c[0]; 
return (less(t_36623, Value(6.8), 0) ? listed({Value((num(get(P14_36614, NM(99), SITE(48068))) - 0.25)), Value(1.15), Value(1.5)}) : listed({Value((num(get(P14_36614, NM(99), SITE(48069))) - 0.1)), Value(1.25), Value(1.42)}));
}
// draw 148258
Value w5173(const Call& c) { (void)c;   const Value X_36996 = c.fn->held_()[0]; const double arm3_36994 = num(c.fn->held_()[1]); const double L2_36995 = num(c.fn->held_()[2]); const double pump_36989 = num(c.fn->held_()[3]); const Value y_36987 = c.fn->held_()[4]; const Value G14_36986 = c.fn->held_()[5]; const Value d_36990 = c.fn->held_()[6]; const Value out7_36992 = c.fn->held_()[7];  Value p_36997 = c[0]; Value i_36998 = c[1]; Value t76358 = c[2]; if (t76358.undef()) t76358 = Value(object()); Value s2_36999 = t76358; 
(void)({ const Value t76359 = p_36997; ({ const Value t76360[] = {X_36996, Value(0.0), Value(function(w5174, "", 1, {Value(arm3_36994), Value(L2_36995), Value(pump_36989), i_36998, y_36987, s2_36999, G14_36986}, 2)), Value(0.0), d_36990, Value(1.0)}; invoke(t76359, NM(404), SITE(48495), t76360, uint32_t(6)); }); });
if (!equal(i_36998, ({ 0.0; undefined; }))) {
(void)({ const Value t76361 = p_36997; ({ const Value t76362[] = {Value((num(X_36996) - (num(d_36990) * num(out7_36992)))), y_36987, Value(function(w5175, "", 1, {i_36998, s2_36999}, 2)), ({ const Value t76363 = get(s2_36999, NM(2077), SITE(48496)); truthy(t76363) ? t76363 : Value(0.0); })}; invoke(t76361, NM(404), SITE(48497), t76362, uint32_t(4)); }); });
}
return undefined;
}
// function 148479
Value w5228(const Call& c) { Globals& G = *now_; (void)c;   const bool old2_37197 = truthy(c.fn->held_()[0]); const Value i1_37182 = c.fn->held_()[1]; const Value i2_37183 = c.fn->held_()[2]; const Value c2_37181 = c.fn->held_()[3]; const Value G14_37184 = c.fn->held_()[4];  Value p2_37208 = c[0]; 
return f4139(p2_37208, (old2_37197 ? i1_37182 : i2_37183), made(SHAPE(792), {Value(0.0), Value(((old2_37197 && equal(get(c2_37181, NM(877), SITE(48693)), TX(2705))) && equal(i1_37182, ({ const Value t76707[] = {get(G14_37184, NM(78), SITE(48694))}; call(G.bodyOf_158, undefined, t76707, uint32_t(1)); }))))}));
}
// function 148506
Value w5234(const Call& c) { (void)c;     Value q2_37222 = c[0]; 
return (truthy(element(q2_37222, 4.0)) ? ({ Arr* t76741 = array(2); spread(t76741, ({ const Value t76742 = q2_37222; ({ const Value t76743[] = {Value(0.0), Value(4.0)}; invoke(t76742, NM(187), SITE(48719), t76743, uint32_t(2)); }); })); t76741->push(Value(4.0)); Value{t76741}; }) : q2_37222);
}
// impulse 149257
Value f5245(Value kind3_37271, Value rate_37272, Value rnd5_37273) { Globals& G = *now_; if (missing(rnd5_37273)) rnd5_37273 = f5249(7.0); 
Value R3_37274 = element(G.ROOMS3_4666, kind3_37271); const Value t76842 = listOf(get(R3_37274, NM(148), SITE(48766))); Value L2_37275 = element(t76842, 0.0); Value W6_37276 = element(t76842, 1.0); Value H5_37277 = element(t76842, 2.0); bool open10_37278 = !truthy(H5_37277); double c2_37279 = 343.0; double d0_37280 = num(({ const Value t76843 = global(NM(39), SITE(48767)); ({ Arr* t76844 = array(1); spread(t76844, ({ const Value t76845 = get(R3_37274, NM(127), SITE(48768)); ({ const Value t76846[] = {Value(function(w5246, "", 2, {R3_37274}, 2))}; invoke(t76845, NM(41), SITE(48769), t76846, uint32_t(1)); }); })); const Value t76844r = invoke(t76843, NM(1650), SITE(48770), t76844->a, uint32_t(t76844->n)); keep(t76844); t76844r; }); })); double n3_37281 = std::ceil((num(rate_37272) * Jmax(0.12, (num(get(R3_37274, NM(1438), SITE(48771))) * 0.9)))); Value out7_37282 = listed({({ const Value t76847[] = {Value(n3_37281)}; construct(global(NM(485), SITE(48772)), t76847, uint32_t(1)); }), ({ const Value t76848[] = {Value(n3_37281)}; construct(global(NM(485), SITE(48773)), t76848, uint32_t(1)); })});
{ double x_37285 = (-2.0);
for (; (x_37285 <= 2.0); (x_37285 = (x_37285 + 1.0))) {
{ double y_37286 = (-2.0);
for (; (y_37286 <= 2.0); (y_37286 = (y_37286 + 1.0))) {
{ double z_37287 = (-2.0);
for (; (z_37287 <= 2.0); (z_37287 = (z_37287 + 1.0))) {
{
double b_37288 = ({ double t76853 = ({ double t76852 = std::fabs(x_37285); (t76852 + std::fabs(y_37286)); }); (t76853 + std::fabs(z_37287)); });
if (truthy(({ const bool t76859 = (!truthy(b_37288) || (b_37288 > 2.0)); t76859 ? Value(t76859) : ({ const bool t76858 = open10_37278; !t76858 ? Value(t76858) : ({ const Value t76857 = ({ const Value t76856 = ({ const Value t76855 = ({ const double t76854 = x_37285; truthy(t76854) ? Value(t76854) : Value((y_37286 > 0.0)); }); truthy(t76855) ? t76855 : Value((z_37287 > 0.0)); }); truthy(t76856) ? t76856 : Value((z_37287 < (-1.0))); }); truthy(t76857) ? t76857 : Value((y_37286 < (-1.0))); }); }); }))) {
continue;
}

Value p_37290 = listed({({ double t76860 = x_37285; f5247(t76860, element(get(R3_37274, NM(127), SITE(48774)), 0.0), L2_37275); }), ({ double t76861 = y_37286; f5247(t76861, element(get(R3_37274, NM(127), SITE(48775)), 1.0), W6_37276); }), (open10_37278 ? (truthy(z_37287) ? Value((-num(element(get(R3_37274, NM(127), SITE(48776)), 2.0)))) : element(get(R3_37274, NM(127), SITE(48777)), 2.0)) : ({ double t76862 = z_37287; f5247(t76862, element(get(R3_37274, NM(127), SITE(48778)), 2.0), H5_37277); }))}); Value d_37291 = ({ const Value t76863 = p_37290; ({ const Value t76864[] = {Value(function(w5248, "", 2, {R3_37274}, 2))}; invoke(t76863, NM(41), SITE(48779), t76864, uint32_t(1)); }); }); double far6_37292 = num(({ const Value t76865 = global(NM(39), SITE(48780)); ({ Arr* t76866 = array(1); spread(t76866, d_37291); const Value t76866r = invoke(t76865, NM(1650), SITE(48781), t76866->a, uint32_t(t76866->n)); keep(t76866); t76866r; }); })); double t_37293 = ((far6_37292 - d0_37280) / c2_37279); double g_37294 = ((({ Value t76867 = get(R3_37274, NM(2135), SITE(48782)); (num(t76867) * Jpow(num(get(R3_37274, NM(310), SITE(48783))), b_37288)); }) * d0_37280) / far6_37292); double side7_37295 = (num(element(d_37291, 0.0)) / far6_37292);
for (Walk t76868(listed({Value(0.0), Value(1.0)})); t76868.next();) { Value e_37301 = t76868.now();
{
double i_37302 = (((t_37293 + ((truthy(e_37301) ? (-side7_37295) : side7_37295) * 0.00025)) + 0.00025) * num(rate_37272)); double k_37303 = std::floor(i_37302); double f3_37304 = (i_37302 - k_37303);
double a2_37305 = (g_37294 * (1.0 + ((truthy(e_37301) ? side7_37295 : (-side7_37295)) * 0.35)));
for (Walk t76869(listed({listed({Value(k_37303), Value(((1.0 - f3_37304) * 0.6))}), listed({Value((k_37303 + 1.0)), Value(((0.4 * (1.0 - f3_37304)) + (0.6 * f3_37304)))}), listed({Value((k_37303 + 2.0)), Value((0.4 * f3_37304))})})); t76869.next();) { const Value t76870 = listOf(t76869.now()); Value j_37306 = element(t76870, 0.0); Value w_37307 = element(t76870, 1.0);
if (less(j_37306, Value(n3_37281), 0)) {
(void)({ const Value t76871 = element(out7_37282, e_37301); const Value t76872 = j_37306; const Value t76873 = element(t76871, t76872); const Value t76874 = add(t76873, Value((a2_37305 * num(w_37307)))); put(t76871, t76872, t76874); t76874; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R3_37274, NM(463), SITE(48784)))) {
for (Walk t76875(out7_37282); t76875.next();) { Value o_37308 = t76875.now();
{
double start3_37309 = ((2.2 * Jcbrt(((num(L2_37275) * num(W6_37276)) * num(H5_37277)))) / c2_37279);
double low9_37310 = 0.0; double sum5_37311 = 0.0;
Value tail3_37312 = ({ const Value t76876[] = {Value(n3_37281)}; construct(global(NM(485), SITE(48785)), t76876, uint32_t(1)); });
{ double i_37314 = std::floor((start3_37309 * num(rate_37272)));
for (; (i_37314 < n3_37281); (i_37314 = (i_37314 + 1.0))) {
{
double t_37315 = (i_37314 / num(rate_37272)); double a2_37316 = Jpow(10.0, (((-3.0) * t_37315) / num(get(R3_37274, NM(1438), SITE(48786))))); Value k_37317 = ({ const Value t76878[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_37315) * ({ double t76879 = (1.0 / num(get(R3_37274, NM(1466), SITE(48787)))); (t76879 - (1.0 / num(get(R3_37274, NM(1438), SITE(48788))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_4662, undefined, t76878, uint32_t(3)); });
(void)(low9_37310 = ({ double t76881 = low9_37310; (t76881 + (({ double t76880 = ((num(call(rnd5_37273, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t76880 - low9_37310); }) * num(k_37317))); }));
double v_37318 = ((({ double t76882 = low9_37310; (t76882 / std::sqrt((num(k_37317) / (2.0 - num(k_37317))))); }) * a2_37316) * Jmin(1.0, ((t_37315 - start3_37309) / 0.012)));
(void)({ const double t76883 = v_37318; put(tail3_37312, Value(i_37314), Value(t76883)); t76883; });
(void)(sum5_37311 = (sum5_37311 + (v_37318 * v_37318)));
}
} }
double g_37313 = ({ Value t76884 = get(R3_37274, NM(463), SITE(48789)); (num(t76884) / std::sqrt(sum5_37311)); });
{ double i_37319 = 0.0;
for (; (i_37319 < n3_37281); (i_37319 = (i_37319 + 1.0))) {
(void)({ const Value t76886 = o_37308; const Value t76887 = Value(i_37319); const Value t76888 = element(t76886, t76887); const Value t76889 = add(t76888, Value((num(element(tail3_37312, i_37319)) * g_37313))); put(t76886, t76887, t76889); t76889; });
} }
}
}
}
return out7_37282;
}
// worn3 150785
Value f5258(Value p_37362, Value G14_37363, Value m3_37364, Value t_37365) { Globals& G = *now_; 
Value L2_37366 = get(G14_37363, NM(841), SITE(48843)); Value A3_37367 = ({ Value t76957 = G.ART_1119; element(t76957, get(G14_37363, NM(78), SITE(48844))); }); Value gl_37368 = get(A3_37367, NM(228), SITE(48845)); double low9_37369 = num((truthy(({ const Value t76968 = gl_37368; !truthy(t76968) ? t76968 : L2_37366; })) ? ({ const Value t76958 = global(NM(39), SITE(48846)); ({ Arr* t76959 = array(1); spread(t76959, ({ const Value t76966 = ({ const Value t76964 = ({ const Value t76962 = (truthy(({ const Value t76960 = global(NM(126), SITE(48847)); ({ const Value t76961[] = {gl_37368}; invoke(t76960, NM(1505), SITE(48848), t76961, uint32_t(1)); }); })) ? gl_37368 : listed({gl_37368})); ({ const Value t76963[] = {Value(function(w5259, "", 1, {}, 2))}; invoke(t76962, NM(447), SITE(48849), t76963, uint32_t(1)); }); }); ({ const Value t76965[] = {Value(function(w5261, "", 1, {L2_37366}, 2))}; invoke(t76964, NM(4), SITE(48850), t76965, uint32_t(1)); }); }); ({ const Value t76967[] = {Value(function(w5262, "", 1, {}, 2))}; invoke(t76966, NM(41), SITE(48851), t76967, uint32_t(1)); }); })); const Value t76959r = invoke(t76958, NM(251), SITE(48852), t76959->a, uint32_t(t76959->n)); keep(t76959); t76959r; }); }) : Value(0.0)));
if (truthy(({ const Value t76974 = ({ const Value t76973 = ({ const Value t76972 = get(m3_37364, NM(550), SITE(48853)); !truthy(t76972) ? t76972 : ({ Value t76970; t76970 = ({ const Value t76971 = L2_37366; if (t76971.none()) goto L76969; get(t76971, NM(156), SITE(48854)); }); L76969: t76970; }); }); !truthy(t76973) ? t76973 : get(L2_37366, NM(97), SITE(48855)); }); !truthy(t76974) ? t76974 : get(G14_37363, NM(898), SITE(48856)); }))) {
{
double y12_37374 = Jmin((low9_37369 - 0.03), (num(get(G14_37363, NM(401), SITE(48857))) * 0.66)); double y02_37376 = num(add(({ const Value t76975 = global(NM(39), SITE(48858)); ({ Arr* t76976 = array(1); spread(t76976, ({ const Value t76977 = listed({get(L2_37366, NM(156), SITE(48859)), get(L2_37366, NM(97), SITE(48860))}); ({ const Value t76978[] = {Value(function(w5265, "", 1, {}, 2))}; invoke(t76977, NM(41), SITE(48861), t76978, uint32_t(1)); }); })); const Value t76976r = invoke(t76975, NM(252), SITE(48862), t76976->a, uint32_t(t76976->n)); keep(t76976); t76976r; }); }), Value(0.015))); double N8_37377 = 8.0; Value a2_37378 = Value(array()); Value b_37379 = Value(array());
{ double n3_37388 = 0.0;
for (; (n3_37388 <= N8_37377); (n3_37388 = (n3_37388 + 1.0))) {
{
Value y_37389 = ({ const Value t76980[] = {Value(y02_37376), Value(y12_37374), Value((n3_37388 / N8_37377))}; call(G.mix29_4705, undefined, t76980, uint32_t(3)); });
(void)({ const Value t76981 = a2_37378; ({ const Value t76982[] = {listed({add(f5263(get(L2_37366, NM(156), SITE(48863)), y_37389), Value(0.012)), y_37389})}; invoke(t76981, NM(5), SITE(48864), t76982, uint32_t(1)); }); });
(void)({ const Value t76983 = b_37379; ({ const Value t76984[] = {listed({Value((num(f5263(get(L2_37366, NM(97), SITE(48865)), y_37389)) - 0.012)), y_37389})}; invoke(t76983, NM(942), SITE(48866), t76984, uint32_t(1)); }); });
}
} }
(void)({ const Value t76985 = p_37362; ({ const Value t76986[] = {({ Arr* t76987 = array(2); spread(t76987, a2_37378); spread(t76987, b_37379); Value{t76987}; }), glue({TX(4261), Value((0.045 + (0.075 * num(get(m3_37364, NM(550), SITE(48867)))))), TX(74)}), Value(0.0)}; invoke(t76985, NM(571), SITE(48868), t76986, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t76988 = get(m3_37364, NM(2136), SITE(48869)); !truthy(t76988) ? t76988 : get(G14_37363, NM(898), SITE(48870)); }))) {
(void)f5254(p_37362, G14_37363, get(m3_37364, NM(2136), SITE(48871)));
}
if (truthy(({ const Value t76989 = get(m3_37364, NM(1355), SITE(48872)); !truthy(t76989) ? t76989 : get(G14_37363, NM(898), SITE(48873)); }))) {
{
Value a2_37390 = add(({ Value t76990 = get(get(G14_37363, NM(508), SITE(48874)), NM(0), SITE(48875)); add(t76990, get(get(G14_37363, NM(508), SITE(48876)), NM(97), SITE(48877))); }), Value(0.1)); double b_37391 = (({ Value t76991 = get(get(G14_37363, NM(330), SITE(48878)), NM(0), SITE(48879)); (num(t76991) - num(get(get(G14_37363, NM(330), SITE(48880)), NM(97), SITE(48881)))); }) - 0.1); Value y_37392 = get(G14_37363, NM(503), SITE(48882));
(void)({ const Value t76992 = p_37362; ({ const Value t76993[] = {a2_37390, Value((num(y_37392) - 0.045)), Value((b_37391 - num(a2_37390))), Value(0.05), TX(4262), Value(0.0)}; invoke(t76992, NM(97), SITE(48883), t76993, uint32_t(6)); }); });
(void)({ const Value t76994 = p_37362; ({ const Value t76995[] = {listed({listed({add(a2_37390, Value(0.06)), Value((num(y_37392) - 0.008))}), listed({Value((b_37391 - 0.1)), Value((num(y_37392) - 0.008))})}), TX(4263), Value(0.008)}; invoke(t76994, NM(156), SITE(48884), t76995, uint32_t(3)); }); });
{ double n3_37393 = 0.0;
for (; (n3_37393 < 6.0); (n3_37393 = (n3_37393 + 1.0))) {
{
Value x_37394 = ({ const Value t76997[] = {add(a2_37390, Value(0.1)), Value((b_37391 - 0.1)), Value((n3_37393 / 5.0))}; call(G.mix29_4705, undefined, t76997, uint32_t(3)); }); double d_37395 = (0.018 + (Jmod((n3_37393 * 7.0), 5.0) * 0.008));
(void)({ const Value t76998 = p_37362; ({ const Value t76999[] = {listed({listed({x_37394, Value((num(y_37392) - 0.04))}), listed({x_37394, Value(((num(y_37392) - 0.045) - d_37395))})}), TX(4262), Value(0.013)}; invoke(t76998, NM(156), SITE(48885), t76999, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t77000 = get(m3_37364, NM(1439), SITE(48886)); !truthy(t77000) ? t77000 : Value(!equal(get(G14_37363, NM(9), SITE(48887)), TX(1209))); }))) {
{
(void)({ const Value t77001 = p_37362; ({ const Value t77002[] = {glue({TX(2295), Value((num(get(G14_37363, NM(507), SITE(48888))) - 0.44)), TX(183), add(get(G14_37363, NM(503), SITE(48889)), Value(0.12)), TX(1501), Value((num(get(G14_37363, NM(507), SITE(48890))) - 0.42)), TX(183), get(G14_37363, NM(503), SITE(48891)), TX(183), Value((num(get(G14_37363, NM(507), SITE(48892))) - 0.45)), TX(183), Value((num(get(G14_37363, NM(503), SITE(48893))) - 0.06)), TX(1751), Value((num(get(G14_37363, NM(507), SITE(48894))) - 0.4)), TX(183), Value((num(get(G14_37363, NM(503), SITE(48895))) - 0.06)), TX(1501), Value((num(get(G14_37363, NM(507), SITE(48896))) - 0.39)), TX(183), get(G14_37363, NM(503), SITE(48897)), TX(183), Value((num(get(G14_37363, NM(507), SITE(48898))) - 0.41)), TX(183), add(get(G14_37363, NM(503), SITE(48899)), Value(0.12)), TX(3404)}), TX(4264), Value(0.0)}; invoke(t77001, NM(755), SITE(48900), t77002, uint32_t(3)); }); });
double f3_37396 = Jmod((num(t_37365) * 0.23), 1.0);
if ((f3_37396 < 0.3)) {
(void)({ const Value t77003 = p_37362; ({ const Value t77004[] = {Value((num(get(G14_37363, NM(507), SITE(48901))) - 0.42)), ({ const Value t77005[] = {Value((num(get(G14_37363, NM(503), SITE(48902))) - 0.07)), Value(0.02), Value(Jpow((f3_37396 / 0.3), 2.0))}; call(G.mix29_4705, undefined, t77005, uint32_t(3)); }), Value(0.008), TX(4265), Value(0.0)}; invoke(t77003, NM(80), SITE(48903), t77004, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_37364, NM(2137), SITE(48904)))) {
{
Value e_37397 = ({ const Value t77006[] = {G14_37363}; call(G.pipe5_4711, undefined, t77006, uint32_t(1)); });
(void)({ const Value t77007 = p_37362; ({ const Value t77008[] = {Value((num(get(e_37397, NM(0), SITE(48905))) - 0.02)), get(e_37397, NM(33), SITE(48906)), Value(0.018), Value(0.034), TX(4266), Value(0.0)}; invoke(t77007, NM(586), SITE(48907), t77008, uint32_t(6)); }); });
(void)({ const Value t77009 = p_37362; ({ const Value t77010[] = {glue({TX(2295), Value((num(get(e_37397, NM(0), SITE(48908))) - 0.02)), TX(183), add(get(e_37397, NM(33), SITE(48909)), Value(0.03)), TX(1501), add(get(e_37397, NM(0), SITE(48910)), Value(0.16)), TX(183), add(get(e_37397, NM(33), SITE(48911)), Value(0.16)), TX(183), add(get(e_37397, NM(0), SITE(48912)), Value(0.3)), TX(183), add(get(e_37397, NM(33), SITE(48913)), Value(0.06)), TX(1751), add(get(e_37397, NM(0), SITE(48914)), Value(0.3)), TX(183), Value((num(get(e_37397, NM(33), SITE(48915))) - 0.02)), TX(3404)}), TX(4267), Value(0.0)}; invoke(t77009, NM(755), SITE(48916), t77010, uint32_t(3)); }); });
(void)({ const Value t77011 = p_37362; ({ const Value t77012[] = {listed({listed({Value((num(get(e_37397, NM(0), SITE(48917))) - 0.02)), Value((num(get(e_37397, NM(33), SITE(48918))) - 0.034))}), listed({Value((num(get(e_37397, NM(0), SITE(48919))) - 0.025)), Value((num(get(e_37397, NM(33), SITE(48920))) - 0.058))})}), TX(4268), Value(0.012)}; invoke(t77011, NM(156), SITE(48921), t77012, uint32_t(3)); }); });
(void)({ const Value t77013 = p_37362; ({ const Value t77014[] = {Value((num(get(e_37397, NM(0), SITE(48922))) - 0.012)), add(get(e_37397, NM(33), SITE(48923)), Value(0.008)), Value(0.007), TX(4269), Value(0.0)}; invoke(t77013, NM(80), SITE(48924), t77014, uint32_t(5)); }); });
}
}
return undefined;
}
// function 150789
Value w5264(const Call& c) { (void)c;     Value a3_37383 = c[0]; Value b2_37384 = c[1]; 
return Value(({ Value t77033 = element(a3_37383, 1.0); (num(t77033) - num(element(b2_37384, 1.0))); }));
}
// function 151034
Value w5290(const Call& c) { Globals& G = *now_; (void)c;   const Value y_37506 = c.fn->held_()[0];  Value p_37514 = c[0]; 
return ({ const Value t77274[] = {p_37514, Value((num(get(y_37506, NM(0), SITE(49132))) - 0.36)), Value(1.72), TX(4288)}; call(G.over17_4726, undefined, t77274, uint32_t(4)); });
}
// filmOf2 151044
Value f5291(Value a2_37515, Value s2_37516, Value n3_37517, Value coat3_37518, Value froms_37519) { Globals& G = *now_; 
Value l_37520 = ({ const Value t77275 = get(s2_37516, NM(1654), SITE(49133)); ({ const Value t77276[] = {Value(function(w5292, "", 1, {n3_37517}, 2))}; invoke(t77275, NM(326), SITE(49134), t77276, uint32_t(1)); }); }); Value said_37521 = ({ const Value t77282 = ({ Value t77278; t77278 = ({ const Value t77281 = ({ const Value t77279 = get(n3_37517, NM(1901), SITE(49135)); ({ const Value t77280[] = {Value((-1.0))}; invoke(t77279, NM(6), SITE(49136), t77280, uint32_t(1)); }); }); if (t77281.none()) goto L77277; get(t77281, NM(93), SITE(49137)); }); L77277: t77278; }); truthy(t77282) ? t77282 : TX(26); });
if (equal(a2_37515, TX(4298))) {
{
Value q2_37525 = ({ const Value t77283 = get(n3_37517, NM(1654), SITE(49138)); ({ const Value t77284[] = {Value(function(w5294, "", 1, {s2_37516}, 2))}; invoke(t77283, NM(326), SITE(49139), t77284, uint32_t(1)); }); }); Value o_37526 = ({ const Value t77287 = q2_37525; !truthy(t77287) ? t77287 : ({ const Value t77285 = get(s2_37516, NM(1654), SITE(49140)); ({ const Value t77286[] = {Value(function(w5296, "", 1, {q2_37525}, 2))}; invoke(t77285, NM(326), SITE(49141), t77286, uint32_t(1)); }); }); });
if (truthy(q2_37525)) {
return made(SHAPE(848), {TX(4298), ({ Obj* t77288 = object(2); copyInto(t77288, ({ const Value t77289[] = {n3_37517, q2_37525, coat3_37518, froms_37519}; call(G.dataOf_4728, undefined, t77289, uint32_t(4)); })); t77288->put(NM(82), (({ Value t77290 = get(q2_37525, NM(492), SITE(49142)); less(t77290, get(o_37526, NM(492), SITE(49143)), 0); }) ? TX(4277) : TX(2922))); Value{t77288}; })});
}
if (truthy(l_37520)) {
return made(SHAPE(848), {TX(4298), ({ Obj* t77291 = object(2); copyInto(t77291, ({ const Value t77292[] = {n3_37517, l_37520, coat3_37518, froms_37519}; call(G.dataOf_4728, undefined, t77292, uint32_t(4)); })); t77291->put(NM(82), (truthy(({ const Value t77293 = regex(TX(4299), ""); ({ const Value t77294[] = {said_37521}; invoke(t77293, NM(186), SITE(49144), t77294, uint32_t(1)); }); })) ? TX(4271) : TX(4272))); Value{t77291}; })});
}
}
}
if (truthy(({ const Value t77300 = ({ const Value t77297 = ({ const Value t77295 = listed({TX(4300), TX(4301)}); ({ const Value t77296[] = {a2_37515}; invoke(t77295, NM(241), SITE(49145), t77296, uint32_t(1)); }); }); !truthy(t77297) ? t77297 : l_37520; }); !truthy(t77300) ? t77300 : ({ const Value t77298 = get(n3_37517, NM(1363), SITE(49146)); ({ const Value t77299[] = {Value(function(w5297, "", 1, {l_37520}, 2))}; invoke(t77298, NM(8), SITE(49147), t77299, uint32_t(1)); }); }); }))) {
return made(SHAPE(848), {TX(4300), ({ Obj* t77301 = object(2); copyInto(t77301, ({ const Value t77302[] = {n3_37517, l_37520, coat3_37518, froms_37519}; call(G.dataOf_4728, undefined, t77302, uint32_t(4)); })); t77301->put(NM(309), Value((equal(a2_37515, TX(4301)) ? 1.0 : 0.0))); Value{t77301}; })});
}
Value gone2_37522 = ({ const Value t77303 = get(s2_37516, NM(1363), SITE(49148)); ({ const Value t77304[] = {Value(function(w5298, "", 1, {n3_37517}, 2))}; invoke(t77303, NM(326), SITE(49149), t77304, uint32_t(1)); }); });
if (truthy(({ const Value t77308 = ({ const Value t77305 = gone2_37522; !truthy(t77305) ? t77305 : Value(!truthy(get(gone2_37522, NM(1818), SITE(49150)))); }); !truthy(t77308) ? t77308 : ({ const bool t77307 = equal(a2_37515, TX(4302)); t77307 ? Value(t77307) : ({ const bool t77306 = equal(a2_37515, TX(2713)); !t77306 ? Value(t77306) : get(gone2_37522, NM(1850), SITE(49151)); }); }); }))) {
{
Value t_37533 = ({ const Value t77313 = ({ const Value t77311 = ({ const Value t77309 = get(n3_37517, NM(1901), SITE(49152)); ({ const Value t77310[] = {Value(function(w5300, "", 1, {}, 2))}; invoke(t77309, NM(41), SITE(49153), t77310, uint32_t(1)); }); }); ({ const Value t77312[] = {TX(1718)}; invoke(t77311, NM(42), SITE(49154), t77312, uint32_t(1)); }); }); ({ const Value t77314[] = {Value((-1600.0))}; invoke(t77313, NM(187), SITE(49155), t77314, uint32_t(1)); }); });
return made(SHAPE(848), {TX(3291), made(SHAPE(923), {get(gone2_37522, NM(78), SITE(49156)), ({ const Value t77315[] = {gone2_37522}; call(coat3_37518, undefined, t77315, uint32_t(1)); }), ({ const Value t77316[] = {gone2_37522}; call(G.marks2_4710, undefined, t77316, uint32_t(1)); }), get(n3_37517, NM(1789), SITE(49157)), ({ double t77317 = ((num(get(n3_37517, NM(368), SITE(49158))) - 1.0) * 20.0); add(Value(t77317), get(n3_37517, NM(1789), SITE(49159))); }), (equal(a2_37515, TX(4302)) ? TX(4289) : (truthy(({ const Value t77320 = regex(TX(4305), ""); ({ const Value t77321[] = {t_37533}; invoke(t77320, NM(186), SITE(49161), t77321, uint32_t(1)); }); })) ? TX(702) : (truthy(({ const Value t77318 = regex(TX(4304), ""); ({ const Value t77319[] = {t_37533}; invoke(t77318, NM(186), SITE(49160), t77319, uint32_t(1)); }); })) ? TX(3613) : TX(4303))))})});
}
}
return null;
}
// filmsFor 151443
Value f5346(Value a2_37707, Value s2_37708, Value n3_37709, Value show3_37710) { 
Value l_37711 = Value(array());
for (Walk t77578(listed({Value(function(w5347, "", 0, {a2_37707, s2_37708, n3_37709, show3_37710}, 2)), Value(function(w5348, "", 0, {a2_37707, s2_37708, n3_37709}, 2)), Value(function(w5349, "", 0, {a2_37707, s2_37708, n3_37709}, 2))})); t77578.next();) { Value f3_37712 = t77578.now();
{ try {
Value q2_37713 = call(f3_37712, undefined, nullptr, uint32_t(0));
if (truthy(q2_37713)) {
(void)({ const Value t77580 = l_37711; ({ const Value t77581[] = {q2_37713}; invoke(t77580, NM(5), SITE(49377), t77581, uint32_t(1)); }); });
}
}
 catch (Thrown& t77579) { (void)t77579; Value e_37714 = t77579.v;
(void)({ const Value t77582 = global(NM(2151), SITE(49378)); ({ const Value t77583[] = {TX(4333), e_37714}; invoke(t77582, NM(58), SITE(49379), t77583, uint32_t(2)); }); });
} }
}
for (Walk t77584(l_37711); t77584.next();) { Value f3_37715 = t77584.now();
{
Value c2_37716 = (equal(get(f3_37715, NM(1), SITE(49390)), TX(4172)) ? ({ const Value t77585 = get(n3_37709, NM(1363), SITE(49380)); ({ const Value t77586[] = {Value((-1.0))}; invoke(t77585, NM(6), SITE(49381), t77586, uint32_t(1)); }); }) : (equal(get(f3_37715, NM(1), SITE(49389)), TX(4300)) ? ({ const Value t77587 = get(n3_37709, NM(1363), SITE(49382)); ({ const Value t77588[] = {Value((-1.0))}; invoke(t77587, NM(6), SITE(49383), t77588, uint32_t(1)); }); }) : (equal(get(f3_37715, NM(1), SITE(49388)), TX(2570)) ? ({ const Value t77589 = get(n3_37709, NM(1363), SITE(49384)); ({ const Value t77590[] = {Value(function(w5350, "", 1, {f3_37715}, 2))}; invoke(t77589, NM(326), SITE(49385), t77590, uint32_t(1)); }); }) : ({ const Value t77591 = get(s2_37708, NM(1363), SITE(49386)); ({ const Value t77592[] = {Value(function(w5351, "", 1, {f3_37715}, 2))}; invoke(t77591, NM(326), SITE(49387), t77592, uint32_t(1)); }); }))));
if (less(({ Value t77594; t77594 = ({ const Value t77595 = c2_37716; if (t77595.none()) goto L77593; get(t77595, NM(1780), SITE(49391)); }); L77593: t77594; }), Value(0.0), 1)) {
(void)({ const Value t77596 = f4499(n3_37709, c2_37716); set(f3_37715, NM(2152), t77596, SITE(49392)); t77596; });
}
}
}
return l_37711;
}
// planOf2 153630
Value f5357(Value raced_37757, Value cups2_37758) { Globals& G = *now_; 
Value P14_37759 = made(SHAPE(942), {Value(array()), listed({listed({Value(0.0), TX(2701)})}), Value(array()), listed({listed({Value(2.4), TX(4341), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H5_37760 = get(P14_37759, NM(522), SITE(49450));
Box* t_37761 = box(Value(0.55));
(void)({ const Value t77683 = H5_37760; ({ const Value t77684[] = {({ Arr* t77685 = array(3); t77685->push(Value(0.1)); spread(t77685, G.OFF4_4874); t77685->push(TX(4342)); Value{t77685}; })}; invoke(t77683, NM(5), SITE(49451), t77684, uint32_t(1)); }); });
{ double n3_37762 = ({ double t77687 = G.WEEKS2_4876; (t77687 - G.LEFT3_4877); });
for (; ({ double t77688 = n3_37762; (t77688 < G.WEEKS2_4876); }); (n3_37762 = (n3_37762 + 1.0))) {
{
const Value t77690 = listOf(({ const Value t77689[] = {Value(n3_37762)}; call(G.cell2_4880, undefined, t77689, uint32_t(1)); })); Value x_37763 = element(t77690, 0.0); Value y_37764 = element(t77690, 1.0); Value W6_37765 = element(t77690, 2.0); Value h4_37766 = element(t77690, 3.0); double a2_37767 = (num(W6_37765) * 0.3); double b_37768 = (num(h4_37766) * 0.28);
(void)({ const Value t77691 = H5_37760; ({ const Value t77692[] = {listed({t_37761->v, Value((num(x_37763) - a2_37767)), add(y_37764, Value(b_37768)), TX(4342)}), listed({add(t_37761->v, Value(0.15)), add(x_37763, Value(a2_37767)), Value((num(y_37764) - b_37768)), TX(4342)}), listed({add(t_37761->v, Value(0.24)), add(x_37763, Value(a2_37767)), add(y_37764, Value(b_37768)), TX(4342)}), listed({add(t_37761->v, Value(0.39)), Value((num(x_37763) - a2_37767)), Value((num(y_37764) - b_37768)), TX(4342)})}; invoke(t77691, NM(5), SITE(49452), t77692, uint32_t(4)); }); });
(void)({ const Value t77693 = get(P14_37759, NM(442), SITE(49453)); ({ const Value t77694[] = {listed({t_37761->v, Value(n3_37762)})}; invoke(t77693, NM(5), SITE(49454), t77694, uint32_t(1)); }); });
(void)({ const Value t77695 = get(P14_37759, NM(1982), SITE(49455)); ({ const Value t77696[] = {listed({t_37761->v, TX(4234), Value(4.0), Value(0.75), Value(0.0), add(t_37761->v, Value(0.16))}), listed({add(t_37761->v, Value(0.24)), TX(4234), Value(3.0), Value(0.75), Value(0.0), add(t_37761->v, Value(0.4))})}; invoke(t77695, NM(5), SITE(49456), t77696, uint32_t(2)); }); });
(void)(t_37761->v = ({ Value t77697 = t_37761->v; add(t77697, Value(G.STEP12_4878)); }));
}
} }
(void)(t_37761->v = add(t_37761->v, Value(0.05)));
(void)({ const Value t77698 = H5_37760; ({ const Value t77699[] = {({ Arr* t77700 = array(3); t77700->push(t_37761->v); spread(t77700, G.OFF4_4874); t77700->push(Value(0.0)); Value{t77700}; })}; invoke(t77698, NM(5), SITE(49457), t77699, uint32_t(1)); }); });
if (truthy(raced_37757)) {
{
(void)({ const Value t77701 = H5_37760; ({ const Value t77702[] = {({ Arr* t77703 = array(3); t77703->push(add(t_37761->v, Value(0.05))); spread(t77703, G.OFF4_4874); t77703->push(TX(4343)); Value{t77703}; }), listed({add(t_37761->v, Value(0.7)), add(element(G.NAIL_4873, 0.0), Value(0.004)), add(element(G.NAIL_4873, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_37761->v, Value(1.0)), add(element(G.NAIL_4873, 0.0), Value(0.05)), add(element(G.NAIL_4873, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t77704 = array(3); t77704->push(add(t_37761->v, Value(1.4))); spread(t77704, G.OFF4_4874); t77704->push(Value(0.0)); Value{t77704}; })}; invoke(t77701, NM(5), SITE(49458), t77702, uint32_t(4)); }); });
(void)({ const Value t77705 = add(t_37761->v, Value(0.7)); set(P14_37759, NM(2155), t77705, SITE(49459)); t77705; });
(void)({ const Value t77706 = get(P14_37759, NM(1982), SITE(49460)); ({ const Value t77707[] = {listed({get(P14_37759, NM(2155), SITE(49461)), TX(674), Value(2.0), Value(0.9)}), listed({add(get(P14_37759, NM(2155), SITE(49462)), Value(0.05)), TX(4120), Value((-5.0)), Value(0.9)})}; invoke(t77706, NM(5), SITE(49463), t77707, uint32_t(2)); }); });
(void)(t_37761->v = add(t_37761->v, Value(1.4)));
}
}
if (truthy(cups2_37758)) {
{
(void)({ const Value t77708 = H5_37760; ({ const Value t77709[] = {({ Arr* t77710 = array(3); t77710->push(add(t_37761->v, Value(0.1))); spread(t77710, G.OFF4_4874); t77710->push(TX(606)); Value{t77710}; }), listed({add(t_37761->v, Value(1.1)), add(element(G.CUP_4875, 0.0), Value(0.04)), add(element(G.CUP_4875, 1.0), Value(0.012)), TX(606)}), listed({add(t_37761->v, Value(1.3)), add(element(G.CUP_4875, 0.0), Value(0.04)), element(G.CUP_4875, 1.0), Value(0.0)}), listed({add(t_37761->v, Value(1.55)), add(element(G.CUP_4875, 0.0), Value(0.1)), add(element(G.CUP_4875, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t77711 = array(3); t77711->push(add(t_37761->v, Value(2.1))); spread(t77711, G.OFF4_4874); t77711->push(Value(0.0)); Value{t77711}; })}; invoke(t77708, NM(5), SITE(49464), t77709, uint32_t(5)); }); });
(void)({ const Value t77712 = add(t_37761->v, Value(1.3)); set(P14_37759, NM(150), t77712, SITE(49465)); t77712; });
(void)({ const Value t77713 = get(P14_37759, NM(1982), SITE(49466)); ({ const Value t77714[] = {listed({get(P14_37759, NM(150), SITE(49467)), TX(4115), Value((-2.0)), Value(0.4)})}; invoke(t77713, NM(5), SITE(49468), t77714, uint32_t(1)); }); });
(void)(t_37761->v = add(t_37761->v, Value(2.1)));
(void)({ const Value t77715 = t_37761->v; set(P14_37759, NM(1211), t77715, SITE(49469)); t77715; });
(void)({ const Value t77716 = G.FIRE_4882; ({ const Value t77717[] = {Value(function(w5358, "", 2, {P14_37759, Value(reinterpret_cast<uint64_t>(t_37761), 0)}, 2))}; invoke(t77716, NM(12), SITE(49470), t77717, uint32_t(1)); }); });
(void)({ const Value t77718 = get(P14_37759, NM(1982), SITE(49471)); ({ const Value t77719[] = {listed({add(t_37761->v, Value(0.7)), TX(772), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t77718, NM(5), SITE(49472), t77719, uint32_t(1)); }); });
(void)(t_37761->v = add(t_37761->v, Value(5.6)));
}
} else {
{
(void)({ const Value t77720 = get(P14_37759, NM(1982), SITE(49473)); ({ const Value t77721[] = {listed({add(t_37761->v, Value(0.9)), TX(4090), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t77720, NM(5), SITE(49474), t77721, uint32_t(1)); }); });
(void)(t_37761->v = add(t_37761->v, Value(2.2)));
}
}
(void)({ const double t77722 = Jmax(num(t_37761->v), 8.4); set(P14_37759, NM(82), Value(t77722), SITE(49475)); t77722; });
return P14_37759;
}
// front4 157603
Value f5409() { Globals& G = *now_; 
(void)({ Value t78378 = ({ const Value t78376[] = {TX(4450)}; call(G.__4939, undefined, t78376, uint32_t(1)); }); ({ const Value t78377 = get(get(G.drivers_3935, NM(907), SITE(50238)), NM(18), SITE(50239)); set(t78378, NM(2172), t78377, SITE(50240)); t78377; }); });
(void)({ const Value t78381 = ({ const Value t78379 = global(NM(30), SITE(50241)); ({ const Value t78380[] = {TX(4451)}; invoke(t78379, NM(2234), SITE(50242), t78380, uint32_t(1)); }); }); ({ const Value t78382[] = {Value(function(w5410, "", 1, {}, 2))}; invoke(t78381, NM(12), SITE(50243), t78382, uint32_t(1)); }); });
return undefined;
}
// mid 28
Value w5451(const Call& c) { Globals& G = *now_; (void)c;     Value l_38037 = c[0]; Value f3_38038 = c[1]; 
if (!truthy(lengthOf(l_38037, SITE(51280)))) {
return Value(0.0);
}
Value a2_38039 = ({ const Value t79288 = ({ const Value t79287 = l_38037; invoke(t79287, NM(187), SITE(51281), nullptr, uint32_t(0)); }); ({ const Value t79289[] = {Value(function(w5452, "", 2, {}, 2))}; invoke(t79288, NM(21), SITE(51282), t79289, uint32_t(1)); }); });
return ({ const Value t79290[] = {element(a2_38039, ({ double t79291 = (num(lengthOf(a2_38039, SITE(51283))) - 1.0); Jmin(t79291, double(i32((num(lengthOf(a2_38039, SITE(51284))) * num(f3_38038))) | i32(0.0))); }))}; call(G.r1_9, undefined, t79290, uint32_t(1)); });
}
// push 138
Value w5474(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_38068 = c[0]; 
(void)({ const Value t79444 = get(self, NM(573), SITE(51417)); ({ const Value t79445[] = {({ Obj* t79446 = object(3); t79446->put(NM(78), Value(({ const Value t79447 = self; const Value t79449 = get(t79447, NM(86), SITE(51418)); const double t79450 = (num(t79449) + 1.0); set(t79447, NM(86), Value(t79450), SITE(51419)); t79450; }))); t79446->put(NM(93), ({ const Value t79451 = global(NM(486), SITE(51420)); invoke(t79451, NM(907), SITE(51421), nullptr, uint32_t(0)); })); copyInto(t79446, o_38068); Value{t79446}; })}; invoke(t79444, NM(5), SITE(51422), t79445, uint32_t(1)); }); });
if (({ Value t79452 = lengthOf(get(self, NM(573), SITE(51423)), SITE(51424)); less(t79452, Value(G.MOST_6), 1); })) {
(void)({ const Value t79453 = get(self, NM(573), SITE(51425)); ({ const Value t79454[] = {Value(0.0), Value(({ Value t79455 = lengthOf(get(self, NM(573), SITE(51426)), SITE(51427)); (num(t79455) - G.MOST_6); }))}; invoke(t79453, NM(284), SITE(51428), t79454, uint32_t(2)); }); });
}
return undefined;
}
// function 246
Value w5485(const Call& c) { (void)c;   const Value G14_38097 = c.fn->held_()[0];  Value b_38112 = c[0]; Value i_38113 = c[1]; Value a2_38114 = c[2]; 
return lengthOf(({ const Value t79631 = G14_38097; ({ const Value t79632[] = {Value(function(w5486, "", 1, {b_38112, a2_38114, i_38113}, 2))}; invoke(t79631, NM(4), SITE(51617), t79632, uint32_t(1)); }); }), SITE(51618));
}
// end 1432
Value w5598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_38712 = get(G.CHIP_125, NM(247), SITE(52765));
if (equal(({ Value t80970; t80970 = ({ const Value t80971 = F6_38712; if (t80971.none()) goto L80969; get(t80971, NM(2052), SITE(52766)); }); L80969: t80970; }), self)) {
(void)({ const Value t80972 = F6_38712; invoke(t80972, NM(82), SITE(52767), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 1692
Value w5638(const Call& c) { Globals& G = *now_; (void)c;     Value a2_38849 = c[0]; Value b_38850 = c[1]; 
return Value(({ Value t81273 = ({ const Value t81269 = G.GROUPED_149; ({ const Value t81270[] = {a2_38849}; invoke(t81269, NM(328), SITE(53054), t81270, uint32_t(1)); }); }); (num(t81273) - num(({ const Value t81271 = G.GROUPED_149; ({ const Value t81272[] = {b_38850}; invoke(t81271, NM(328), SITE(53055), t81272, uint32_t(1)); }); }))); }));
}
// max 2672
Value w5742(const Call& c) { (void)c;      
return Value(8000.0);
}
// function 3047
Value w5775(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value clamp50_39112 = c.fn->held_()[1]; const Value p_39676 = c.fn->held_()[2]; const Value N8_39681 = c.fn->held_()[3]; const Value l_39682 = c.fn->held_()[4]; const Value q2_39684 = c.fn->held_()[5]; const Value m3_39683 = c.fn->held_()[6];  const Value t83272 = listOf(c[0]); Value f3_39691 = element(t83272, 0.0); Value s2_39692 = element(t83272, 1.0); 
Value w_39693 = ({ const Value t83273[] = {add(s2_39692, Value((76.0 * num(({ const Value t83274[] = {f3_39691, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t83274, uint32_t(3)); })))))}; call(clk2_39110, undefined, t83273, uint32_t(1)); });
(void)({ const Value t83275 = p_39676; ({ const Value t83276[] = {N8_39681, Value(2.4), add(l_39682, Value(((std::cos(num(w_39693)) * num(q2_39684)) * 0.7))), add(m3_39683, Value(((std::sin(num(w_39693)) * num(q2_39684)) * 0.7))), add(l_39682, Value((std::cos(num(w_39693)) * (num(q2_39684) - 3.0)))), add(m3_39683, Value((std::sin(num(w_39693)) * (num(q2_39684) - 3.0))))}; invoke(t83275, NM(195), SITE(54367), t83276, uint32_t(6)); }); });
return undefined;
}
// back 3068
Value w5777(const Call& c) { (void)c;   const Value LEAN4_39125 = c.fn->held_()[0];  Value p_39699 = c[0]; Value S37_39700 = c[1]; Value D9_39701 = c[2]; 
Value W6_39702 = TX(3781);
(void)({ const Value t83277 = p_39699; ({ const Value t83278[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t83279 = p_39699; ({ const Value t83280[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5134), TX(5135), TX(5016)}; invoke(t83279, NM(1031), SITE(54368), t83280, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t83277, NM(242), SITE(54369), t83278, uint32_t(5)); }); });
(void)({ const Value t83281 = p_39699; ({ const Value t83282[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(1510), TX(5136), Value(1.2)}; invoke(t83281, NM(242), SITE(54370), t83282, uint32_t(5)); }); });
(void)({ const Value t83283 = p_39699; ({ const Value t83284[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(4778)}; invoke(t83283, NM(207), SITE(54371), t83284, uint32_t(4)); }); });
(void)({ const Value t83285 = p_39699; ({ const Value t83286[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t83287 = p_39699; ({ const Value t83288[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t83287, NM(1016), SITE(54372), t83288, uint32_t(3)); }); })}; invoke(t83285, NM(306), SITE(54373), t83286, uint32_t(5)); }); });
(void)({ const Value t83289 = p_39699; ({ const Value t83290[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5137)}; invoke(t83289, NM(306), SITE(54374), t83290, uint32_t(5)); }); });
(void)({ const Value t83291 = p_39699; ({ const Value t83292[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5138), TX(5108)}; invoke(t83291, NM(650), SITE(54375), t83292, uint32_t(5)); }); });
(void)({ const Value t83293 = p_39699; ({ const Value t83294[] = {S37_39700, get(S37_39700, NM(1067), SITE(54376)), get(S37_39700, NM(252), SITE(54377)), Value(86.0), Value(7.0), TX(5139)}; invoke(t83293, NM(869), SITE(54378), t83294, uint32_t(6)); }); });
(void)({ const Value t83295 = p_39699; ({ const Value t83296[] = {S37_39700, Value(86.0), made(SHAPE(1020), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W6_39702, TX(5140), W6_39702}), TX(4807)})}; invoke(t83295, NM(2431), SITE(54379), t83296, uint32_t(3)); }); });
(void)({ const Value t83297 = p_39699; ({ const Value t83298[] = {S37_39700, Value(64.0), Value(14.0), W6_39702, made(SHAPE(1021), {LEAN4_39125, TX(4791)})}; invoke(t83297, NM(2432), SITE(54380), t83298, uint32_t(5)); }); });
(void)({ const Value t83299 = p_39699; ({ const Value t83300[] = {add(add(TX(4794), get(S37_39700, NM(2433), SITE(54381))), TX(4808)), Value(0.0), Value((-44.0)), Value(7.0), TX(5140), made(SHAPE(1024), {Value(52.0)})}; invoke(t83299, NM(565), SITE(54382), t83300, uint32_t(6)); }); });
for (Walk t83301(listed({listed({Value((-122.0)), TX(4752)}), listed({Value(122.0), TX(4751)})})); t83301.next();) { const Value t83302 = listOf(t83301.now()); Value x_39703 = element(t83302, 0.0); Value n3_39704 = element(t83302, 1.0);
{
(void)({ const Value t83303 = p_39699; ({ const Value t83304[] = {Value((num(x_39703) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5113), TX(5141), Value(0.8)}; invoke(t83303, NM(204), SITE(54383), t83304, uint32_t(8)); }); });
(void)({ const Value t83305 = p_39699; ({ const Value t83306[] = {n3_39704, x_39703, Value(60.0), Value(6.6), TX(5140), made(SHAPE(1024), {Value(28.0)})}; invoke(t83305, NM(565), SITE(54384), t83306, uint32_t(6)); }); });
{ double i_39705 = 1.0;
for (; (i_39705 < 4.0); (i_39705 = (i_39705 + 1.0))) {
(void)({ const Value t83308 = p_39699; ({ const Value t83309[] = {TX(5141), Value(1.0), Value((num(x_39703) - 9.0)), Value(((-24.0) + (i_39705 * 18.5))), Value((num(x_39703) - 6.0)), Value(((-24.0) + (i_39705 * 18.5)))}; invoke(t83308, NM(195), SITE(54385), t83309, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// max 3206
Value w5787(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3570
Value w5819(const Call& c) { (void)c;     Value q2_40007 = c[0]; 
return listed({element(q2_40007, 0.0), element(q2_40007, 1.0), add(element(q2_40007, 5.0), Value(2.0))});
}
// function 3886
Value w5850(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_40218 = c.fn->held_()[0]; const Value clk2_39110 = c.fn->held_()[1]; const Value clamp50_39112 = c.fn->held_()[2]; const Value N8_40223 = c.fn->held_()[3]; const Value hub2_40224 = c.fn->held_()[4];  Value f3_40225 = c[0]; Value i_40226 = c[1]; 
const Value t84579 = listOf(element(get(self, NM(1121), SITE(55105)), i_40226)); Value X_40227 = element(t84579, 0.0); Value y_40228 = element(t84579, 1.0);
(void)({ const Value t84580 = p_40218; ({ const Value t84581[] = {X_40227, add(y_40228, Value(5.0)), ({ const Value t84582[] = {Value(((-52.0) + (104.0 * num(({ const Value t84583[] = {f3_40225, Value((-0.02)), Value(1.02)}; call(clamp50_39112, undefined, t84583, uint32_t(3)); })))))}; call(clk2_39110, undefined, t84582, uint32_t(1)); }), TX(4826), Value(20.0), Value(2.4), N8_40223, Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t84580, NM(522), SITE(55106), t84581, uint32_t(9)); }); });
(void)({ const Value t84584 = p_40218; ({ const Value t84585[] = {X_40227, add(y_40228, Value(5.0)), Value(4.0), hub2_40224}; invoke(t84584, NM(207), SITE(55107), t84585, uint32_t(4)); }); });
return undefined;
}
// cap 4694
Value w5883(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_40412 = c[0]; Value px3_40413 = c[1]; Value py2_40414 = c[2]; Value size2_40415 = c[3]; Value color_40416 = c[4]; Value t84980 = c[5]; if (t84980.undef()) t84980 = Value(object()); Value o_40417 = t84980; 
if (({ double t84982 = (num(size2_40415) * num(get(self, NM(107), SITE(55352)))); less(Value(t84982), ({ const Value t84981 = get(o_40417, NM(127), SITE(55353)); truthy(t84981) ? t84981 : Value(7.4); }), 1); })) {
(void)({ const Value t84983 = self; ({ const Value t84984[] = {s2_40412, px3_40413, py2_40414, size2_40415, color_40416, ({ Obj* t84985 = object(2); t84985->put(NM(32), Value(500.0)); copyInto(t84985, o_40417); Value{t84985}; })}; invoke(t84983, NM(60), SITE(55354), t84984, uint32_t(6)); }); });
}
return undefined;
}
// star 4780
Value w5889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_40399 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_40495 = c[0]; Value px3_40496 = c[1]; Value py2_40497 = c[2]; Value h4_40498 = c[3]; Value on13_40499 = c[4]; Value ghost2_40500 = c[5]; Value t85097 = c[6]; if (t85097.undef()) t85097 = Value(object()); Value o_40501 = t85097; 
Value x_40502 = get(self, NM(0), SITE(55418)); Value n3_40503 = ({ const Value t85098 = get(o_40501, NM(1573), SITE(55419)); truthy(t85098) ? t85098 : Value(0.0); });
(void)(s2_40495 = Value(toStr(s2_40495)));
if (truthy(n3_40503)) {
(void)(s2_40495 = ({ const Value t85099 = s2_40495; ({ const Value t85100[] = {n3_40503, TX(183)}; invoke(t85099, NM(955), SITE(55420), t85100, uint32_t(2)); }); }));
}
double w_40504 = (num(h4_40498) * 0.58); double g_40505 = (num(h4_40498) * 0.24); double th_40506 = (num(h4_40498) * 0.095); double W6_40507 = ((num(lengthOf(s2_40495, SITE(55421))) * (w_40504 + g_40505)) - g_40505); double sl_40508 = 0.12;
(void)({ const Value t85101 = x_40502; invoke(t85101, NM(54), SITE(55422), nullptr, uint32_t(0)); });
(void)({ const Value t85102 = x_40502; ({ const Value t85103[] = {px3_40496, py2_40497}; invoke(t85102, NM(153), SITE(55423), t85103, uint32_t(2)); }); });
if (truthy(get(o_40501, NM(2400), SITE(55424)))) {
(void)({ const Value t85104 = x_40502; ({ const Value t85105[] = {Value(Jmin(1.0, ({ Value t85106 = get(o_40501, NM(2400), SITE(55425)); (num(t85106) / (W6_40507 + (num(h4_40498) * sl_40508))); }))), Value(1.0)}; invoke(t85104, NM(128), SITE(55426), t85105, uint32_t(2)); }); });
}
(void)({ const Value t85107 = x_40502; ({ const Value t85108[] = {Value(1.0), Value(0.0), Value((-sl_40508)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t85107, NM(1462), SITE(55427), t85108, uint32_t(6)); }); });
(void)({ const double t85109 = th_40506; set(x_40502, NM(135), Value(t85109), SITE(55428)); t85109; });
(void)({ const Value t85110 = TX(647); set(x_40502, NM(130), t85110, SITE(55429)); t85110; });
for (Walk t85111(listed({Value(0.0), Value(1.0)})); t85111.next();) { Value lit6_40509 = t85111.now();
{
Value col_40510 = (truthy(lit6_40509) ? on13_40499 : ghost2_40500);
if (!truthy(col_40510)) {
continue;
}
(void)({ const Value t85112 = col_40510; set(x_40502, NM(131), t85112, SITE(55430)); t85112; });
(void)({ const Value t85113 = x_40502; invoke(t85113, NM(132), SITE(55431), nullptr, uint32_t(0)); });
double p_40511 = ((-W6_40507) / 2.0);
for (Walk t85114(s2_40495); t85114.next();) { Value ch2_40512 = t85114.now();
{
double l_40513 = (p_40511 + (th_40506 / 2.0)); double r_40514 = ((p_40511 + w_40504) - (th_40506 / 2.0)); double m3_40515 = ((l_40513 + r_40514) / 2.0); double t_40516 = (((-num(h4_40498)) / 2.0) + (th_40506 / 2.0)); double b_40517 = ((num(h4_40498) / 2.0) - (th_40506 / 2.0)); double e_40518 = (th_40506 * 0.7);
(void)f5891(TX(1417), (l_40513 + e_40518), t_40516, (r_40514 - e_40518), t_40516, lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(555), r_40514, (t_40516 + e_40518), r_40514, (-e_40518), lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(1592), r_40514, e_40518, r_40514, (b_40517 - e_40518), lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(5382), (l_40513 + e_40518), b_40517, (r_40514 - e_40518), b_40517, lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(5383), l_40513, e_40518, l_40513, (b_40517 - e_40518), lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(1330), l_40513, (t_40516 + e_40518), l_40513, (-e_40518), lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(1340), (l_40513 + e_40518), 0.0, (m3_40515 - (e_40518 * 0.5)), 0.0, lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(1340), (m3_40515 + (e_40518 * 0.5)), 0.0, (r_40514 - e_40518), 0.0, lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(2288), (l_40513 + e_40518), (t_40516 + (e_40518 * 1.4)), (m3_40515 - (e_40518 * 0.6)), (-e_40518), lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(5384), (m3_40515 + (e_40518 * 0.6)), e_40518, (r_40514 - e_40518), (b_40517 - (e_40518 * 1.4)), lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(1375), (r_40514 - e_40518), (t_40516 + (e_40518 * 1.4)), (m3_40515 + (e_40518 * 0.6)), (-e_40518), lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(1375), (m3_40515 - (e_40518 * 0.6)), e_40518, (l_40513 + e_40518), (b_40517 - (e_40518 * 1.4)), lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(1375), m3_40515, (t_40516 + e_40518), m3_40515, (-e_40518), lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(1375), m3_40515, e_40518, m3_40515, (b_40517 - e_40518), lit6_40509, x_40502, ch2_40512);
(void)(p_40511 = (p_40511 + (w_40504 + g_40505)));
}
}
(void)({ const Value t85115 = x_40502; invoke(t85115, NM(136), SITE(55432), nullptr, uint32_t(0)); });
}
}
(void)({ Value t85117; t85117 = ({ const Value t85118 = _Pen_40399->v; const Value t85119 = get(t85118, NM(451), SITE(55433)); if (t85119.none()) goto L85116; ({ const Value t85120[] = {x_40502, ({ const Value t85121 = s2_40495; invoke(t85121, NM(1025), SITE(55434), nullptr, uint32_t(0)); }), Value(((W6_40507 / 2.0) - ((num(lengthOf(({ const Value t85122 = s2_40495; invoke(t85122, NM(1025), SITE(55435), nullptr, uint32_t(0)); }), SITE(55436))) * (w_40504 + g_40505)) - g_40505))), Value(((-num(h4_40498)) / 2.0)), Value(((num(lengthOf(({ const Value t85123 = s2_40495; invoke(t85123, NM(1025), SITE(55437), nullptr, uint32_t(0)); }), SITE(55438))) * (w_40504 + g_40505)) - g_40505)), h4_40498}; call(t85119, t85118, t85120, uint32_t(6)); }); }); L85116: t85117; });
(void)({ const Value t85124 = x_40502; invoke(t85124, NM(61), SITE(55439), nullptr, uint32_t(0)); });
return undefined;
}
// weave 4972
Value w5912(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_40650 = c[0]; Value t_40651 = c[1]; Value w_40652 = c[2]; Value h4_40653 = c[3]; Value t85290 = c[4]; if (t85290.undef()) t85290 = Value(4.0); Value k_40654 = t85290; 
Value x_40655 = get(self, NM(0), SITE(55550));
(void)({ const Value t85291 = x_40655; invoke(t85291, NM(54), SITE(55551), nullptr, uint32_t(0)); });
(void)({ const Value t85292 = x_40655; invoke(t85292, NM(254), SITE(55552), nullptr, uint32_t(0)); });
(void)({ const Value t85293 = self; ({ const Value t85294[] = {l_40650, t_40651, w_40652, h4_40653, TX(231)}; invoke(t85293, NM(227), SITE(55553), t85294, uint32_t(5)); }); });
{ double j_40656 = 0.0;
for (; less(Value((j_40656 * num(k_40654))), h4_40653, 0); (j_40656 = (j_40656 + 1.0))) {
{ double i_40657 = double(i32(j_40656) & i32(1.0));
for (; less(Value((i_40657 * num(k_40654))), w_40652, 0); (void)(i_40657 = (i_40657 + 2.0))) {
(void)({ const Value t85297 = self; ({ const Value t85298[] = {add(l_40650, Value((i_40657 * num(k_40654)))), add(t_40651, Value((j_40656 * num(k_40654)))), k_40654, k_40654, (truthy(double(i32(j_40656) & i32(2.0))) ? TX(5353) : TX(5392))}; invoke(t85297, NM(227), SITE(55554), t85298, uint32_t(5)); }); });
} }
} }
(void)({ const Value t85299 = x_40655; invoke(t85299, NM(61), SITE(55555), nullptr, uint32_t(0)); });
return undefined;
}
// live 5563
Value w5963(const Call& c) { Globals& G = *now_; (void)c;     Value p_40944 = c[0]; Value S37_40945 = c[1]; Value D9_40946 = c[2]; Value v_40947 = c[3]; 
(void)({ const Value t86199 = p_40944; ({ const Value t86200[] = {get(v_40947, NM(57), SITE(56126)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t86201 = v_40947; ({ const Value t86202[] = {TX(5551), TX(5552)}; invoke(t86201, NM(196), SITE(56127), t86202, uint32_t(2)); }); }), TX(5553), made(SHAPE(1024), {Value(18.0)})}; invoke(t86199, NM(2438), SITE(56128), t86200, uint32_t(7)); }); });
(void)({ const Value t86203 = p_40944; ({ const Value t86204[] = {get(v_40947, NM(867), SITE(56129)), Value((-24.0)), Value(55.0), Value(13.0), TX(5551), TX(5553), made(SHAPE(1025), {Value(3.0), Value(32.0)})}; invoke(t86203, NM(2438), SITE(56130), t86204, uint32_t(7)); }); });
(void)({ const Value t86205 = p_40944; ({ const Value t86206[] = {get(v_40947, NM(2439), SITE(56131)), Value((-24.0)), Value(68.6), Value(6.4), TX(5551), made(SHAPE(1071), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t86205, NM(60), SITE(56132), t86206, uint32_t(6)); }); });
(void)({ const Value t86207 = p_40944; ({ const Value t86208[] = {Value(75.0), Value((-12.0)), ({ const Value t86209[] = {Value((118.0 - (56.0 * num(({ const Value t86210[] = {({ const Value t86211[] = {get(v_40947, NM(93), SITE(56133))}; call(G.water_179, undefined, t86211, uint32_t(1)); })}; call(G.clamp3_167, undefined, t86210, uint32_t(1)); })))))}; call(G.clk_168, undefined, t86209, uint32_t(1)); }), TX(4797), Value(33.0), Value(4.4), TX(5546), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86207, NM(522), SITE(56134), t86208, uint32_t(9)); }); });
(void)({ const Value t86212 = p_40944; ({ const Value t86213[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(5547)}; invoke(t86212, NM(207), SITE(56135), t86213, uint32_t(4)); }); });
(void)({ const Value t86214 = p_40944; ({ const Value t86215[] = {Value(75.0), Value(45.0), ({ const Value t86216[] = {Value((118.0 - (56.0 * num(({ const Value t86217[] = {get(v_40947, NM(93), SITE(56136)), D9_40946}; call(G.fuel_180, undefined, t86217, uint32_t(2)); })))))}; call(G.clk_168, undefined, t86216, uint32_t(1)); }), TX(4797), Value(33.0), Value(4.4), TX(5546), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86214, NM(522), SITE(56137), t86215, uint32_t(9)); }); });
(void)({ const Value t86218 = p_40944; ({ const Value t86219[] = {Value(75.0), Value(45.0), Value(8.0), TX(5547)}; invoke(t86218, NM(207), SITE(56138), t86219, uint32_t(4)); }); });
(void)({ const Value t86220 = p_40944; ({ const Value t86221[] = {Value((-36.0)), Value(4.0), ({ const Value t86222 = p_40944; ({ const Value t86223[] = {S37_40945, get(v_40947, NM(28), SITE(56139))}; invoke(t86222, NM(1353), SITE(56140), t86223, uint32_t(2)); }); }), TX(4797), Value(82.0), Value(6.6), TX(5546), Value(14.0)}; invoke(t86220, NM(522), SITE(56141), t86221, uint32_t(8)); }); });
(void)({ const Value t86224 = p_40944; ({ const Value t86225[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(5547)}; invoke(t86224, NM(207), SITE(56142), t86225, uint32_t(4)); }); });
return undefined;
}
// say 7672
Value w6138(const Call& c) { (void)c;     Value l_41786 = c[0]; 
return Value(function(w6139, "", 1, {l_41786}, 2));
}
// lineTo 8692
Value w6171(const Call& c) { Globals& G = *now_; (void)c;     Value x_41912 = c[0]; Value y_41913 = c[1]; 
(void)({ const Value t88943[] = {x_41912, y_41913}; call(G.see_287, undefined, t88943, uint32_t(2)); });
(void)f128(x_41912, y_41913);
return undefined;
}
// sight 9015
Value w6205(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_42031 = c[0]; 
double k_42032 = (-Jround(num(get(i_42031, NM(81), SITE(58189)))));
Value b_42033 = ({ const Value t89108 = get(self, NM(1573), SITE(58190)); ({ const Value t89109[] = {Value((k_42032 + 0.5))}; invoke(t89108, NM(147), SITE(58191), t89109, uint32_t(1)); }); });
if (({ Value t89110 = b_42033; equal(t89110, ({ 0.0; undefined; })); })) {
{
(void)(b_42033 = ({ const Value t89111 = self; ({ const Value t89112[] = {made(SHAPE(1102), {get(i_42031, NM(81), SITE(58192)), TX(159), ({ Obj* t89113 = object(2); copyInto(t89113, ({ Value t89114 = G.KIND2_312; element(t89114, (equal(get(get(get(self, NM(32), SITE(58193)), NM(62), SITE(58194)), NM(1), SITE(58195)), TX(19)) ? TX(5953) : TX(5954))); })); t89113->put(NM(315), Value(1.0)); Value{t89113}; }), Value(330.0), Value((equal(get(get(get(self, NM(32), SITE(58196)), NM(62), SITE(58197)), NM(1), SITE(58198)), TX(19)) ? 172.0 : 136.0)), Value(620.0), Value(k_42032), TX(26)}), Value(0.85)}; invoke(t89111, NM(395), SITE(58199), t89112, uint32_t(2)); }); }));
(void)({ const Value t89115 = get(self, NM(1573), SITE(58200)); ({ const Value t89116[] = {Value((k_42032 + 0.5)), b_42033}; invoke(t89115, NM(150), SITE(58201), t89116, uint32_t(2)); }); });
}
}
return b_42033;
}
// near 9102
Value w6215(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_42095 = c[0]; Value b_42096 = c[1]; 
return ({ const Value t89251 = ({ const Value t89249 = self; ({ const Value t89250[] = {a2_42095, b_42096}; invoke(t89249, NM(83), SITE(58323), t89250, uint32_t(2)); }); }); ({ const Value t89252[] = {Value(function(w6216, "", 1, {}, 2))}; invoke(t89251, NM(8), SITE(58324), t89252, uint32_t(1)); }); });
}
// box 9374
Value w6230(const Call& c) { (void)c; Value self = c.self;    Value a2_42132 = c[0]; Value b_42133 = c[1]; Value w_42134 = c[2]; Value h4_42135 = c[3]; Value f3_42136 = c[4]; Value s2_42137 = c[5]; 
(void)({ const Value t89308 = self; ({ const Value t89309[] = {listed({listed({a2_42132, b_42133}), listed({add(a2_42132, w_42134), b_42133}), listed({add(a2_42132, w_42134), add(b_42133, h4_42135)}), listed({a2_42132, add(b_42133, h4_42135)})}), f3_42136, s2_42137}; invoke(t89308, NM(203), SITE(58363), t89309, uint32_t(3)); }); });
return undefined;
}
// winevillage 9436
Value w6233(const Call& c) { Globals& G = *now_; (void)c;     Value K_42152 = c[0]; Value i_42153 = c[1]; Value T4_42154 = c[2]; 
const Value t89335 = T4_42154; needObject(t89335); Value r_42155 = get(t89335, NM(97), SITE(58380)); Value R3_42156 = ({ const Value t89336[] = {K_42152}; call(G.river_337, undefined, t89336, uint32_t(1)); }); double g_42157 = ({ double t89337 = Jmax(num(get(T4_42154, NM(191), SITE(58381))), 1.05); (t89337 / num(get(T4_42154, NM(191), SITE(58382)))); }); double m3_42158 = (num(get(T4_42154, NM(191), SITE(58383))) * g_42157); Value X02_42159 = get(T4_42154, NM(76), SITE(58384)); double y02_42160 = ({ Value t89340 = get(T4_42154, NM(33), SITE(58385)); Jmin(num(t89340), num(({ const Value t89338 = K_42152; ({ const Value t89339[] = {(truthy(R3_42156) ? add(get(R3_42156, NM(395), SITE(58386)), Value(2.0)) : Value((-9.0))), get(i_42153, NM(74), SITE(58387))}; invoke(t89338, NM(261), SITE(58388), t89339, uint32_t(2)); }); }))); }); double n3_42161 = (9.0 + double(i32((num(({ const Value t89341[] = {Value(1.0)}; call(r_42155, undefined, t89341, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_42162 = Value(array());
{ double j_42166 = 0.0;
for (; (j_42166 < n3_42161); (j_42166 = (j_42166 + 1.0))) {
{
double a2_42167 = ({ double t89344 = ((j_42166 - (n3_42161 / 2.0)) * 10.4); (t89344 + (num(({ const Value t89343[] = {Value(2.0), Value(j_42166)}; call(r_42155, undefined, t89343, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_42167 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t89345 = l_42162; ({ const Value t89346[] = {listed({Value(a2_42167), Value((truthy(Jmod(j_42166, 2.0)) ? (5.0 + (3.0 * num(({ const Value t89347[] = {Value(3.0), Value(j_42166)}; call(r_42155, undefined, t89347, uint32_t(2)); })))) : 0.0)), Value(j_42166)})}; invoke(t89345, NM(5), SITE(58389), t89346, uint32_t(1)); }); });
}
} }
(void)({ const Value t89348 = l_42162; ({ const Value t89349[] = {Value(function(w6234, "", 2, {}, 2))}; invoke(t89348, NM(21), SITE(58390), t89349, uint32_t(1)); }); });
Value P14_42163 = ({ const Value t89350[] = {K_42152, X02_42159, Value(y02_42160), Value(m3_42158), get(T4_42154, NM(195), SITE(58391))}; call(G.pen_333, undefined, t89350, uint32_t(5)); }); Value wall4_42164 = listed({({ const Value t89351 = T4_42154; ({ const Value t89352[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t89351, NM(197), SITE(58392), t89352, uint32_t(1)); }); }), ({ const Value t89353 = K_42152; ({ const Value t89354[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t89355 = get(K_42152, NM(190), SITE(58393)); ({ const Value t89356[] = {({ const Value t89357[] = {Value(8.0)}; call(r_42155, undefined, t89357, uint32_t(1)); })}; invoke(t89355, NM(224), SITE(58394), t89356, uint32_t(1)); }); }))))}; invoke(t89353, NM(188), SITE(58395), t89354, uint32_t(2)); }); })}); Value slate_42165 = (less(get(K_42152, NM(300), SITE(58398)), Value(0.4), 1) ? ({ const Value t89358 = T4_42154; ({ const Value t89359[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t89358, NM(197), SITE(58396), t89359, uint32_t(1)); }); }) : ({ const Value t89360 = T4_42154; ({ const Value t89361[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t89360, NM(197), SITE(58397), t89361, uint32_t(1)); }); }));
(void)({ const double t89362 = 0.8; set(get(K_42152, NM(99), SITE(58399)), NM(135), Value(t89362), SITE(58400)); t89362; });
for (Walk t89363(l_42162); t89363.next();) { const Value t89364 = listOf(t89363.now()); Value a2_42170 = element(t89364, 0.0); Value up6_42171 = element(t89364, 1.0); Value j_42172 = element(t89364, 2.0);
if (truthy(up6_42171)) {
(void)({ Value t89367 = add(X02_42159, Value((num(a2_42170) * m3_42158))); double t89368 = (y02_42160 - (num(up6_42171) * m3_42158)); f153(K_42152, t89367, Value(t89368), Value((m3_42158 * 0.95)), made(SHAPE(1104), {Value((7.5 + (3.0 * num(({ const Value t89365[] = {Value(4.0), j_42172}; call(r_42155, undefined, t89365, uint32_t(2)); }))))), Value(2.0), add(get(i_42153, NM(72), SITE(58401)), j_42172), get(T4_42154, NM(197), SITE(58402)), get(T4_42154, NM(195), SITE(58403)), Value(less(({ const Value t89366[] = {Value(6.0), j_42172}; call(r_42155, undefined, t89366, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t89369 = P14_42163; ({ const Value t89370[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall4_42164}; invoke(t89369, NM(204), SITE(58404), t89370, uint32_t(5)); }); });
(void)({ const Value t89371 = P14_42163; ({ const Value t89372[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_42165}; invoke(t89371, NM(203), SITE(58405), t89372, uint32_t(2)); }); });
(void)({ const Value t89373 = P14_42163; ({ const Value t89374[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall4_42164}; invoke(t89373, NM(204), SITE(58406), t89374, uint32_t(5)); }); });
(void)({ const Value t89375 = P14_42163; ({ const Value t89376[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_42165}; invoke(t89375, NM(203), SITE(58407), t89376, uint32_t(2)); }); });
(void)({ const Value t89377 = P14_42163; ({ const Value t89378[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t89379[] = {K_42152, Value(0.1)}; call(G.pane_334, undefined, t89379, uint32_t(2)); }), Value(false)}; invoke(t89377, NM(204), SITE(58408), t89378, uint32_t(6)); }); });
for (Walk t89380(l_42162); t89380.next();) { const Value t89381 = listOf(t89380.now()); Value a2_42173 = element(t89381, 0.0); Value up6_42174 = element(t89381, 1.0); Value j_42175 = element(t89381, 2.0);
if (!truthy(up6_42174)) {
(void)({ Value t89385 = add(X02_42159, Value((num(a2_42173) * m3_42158))); f153(K_42152, t89385, Value(y02_42160), Value(m3_42158), made(SHAPE(1104), {Value((7.5 + (3.0 * num(({ const Value t89382[] = {Value(4.0), j_42175}; call(r_42155, undefined, t89382, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t89383[] = {Value(5.0), j_42175}; call(r_42155, undefined, t89383, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_42153, NM(72), SITE(58409)), j_42175), get(T4_42154, NM(197), SITE(58410)), get(T4_42154, NM(195), SITE(58411)), Value(less(({ const Value t89384[] = {Value(6.0), j_42175}; call(r_42155, undefined, t89384, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t89386 = P14_42163; ({ const Value t89387[] = {Value((((-(n3_42161 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_42161 * 10.4) + 16.0)), Value(3.1), ({ const Value t89388 = T4_42154; ({ const Value t89389[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t89388, NM(197), SITE(58412), t89389, uint32_t(1)); }); })}; invoke(t89386, NM(204), SITE(58413), t89387, uint32_t(5)); }); });
return undefined;
}
// cab 10569
Value w6337(const Call& c) { (void)c;     Value K_42782 = c[0]; Value X_42783 = c[1]; Value z_42784 = c[2]; Value t90985 = c[3]; if (t90985.undef()) t90985 = TX(1915); Value k_42785 = t90985; Value t90986 = c[4]; if (t90986.undef()) t90986 = TX(5968); Value paint4_42786 = t90986; 
return ({ const Value t90987 = K_42782; ({ const Value t90988[] = {made(SHAPE(415), {k_42785, X_42783, Value(1.0), Value(0.0), Value(4.6), paint4_42786, Value(0.0), Value(1.0), Value(true)}), z_42784, Value(function(w6338, "", 1, {K_42782, z_42784}, 2))}; invoke(t90987, NM(1442), SITE(59413), t90988, uint32_t(3)); }); });
}
// crest2 11410
double f6393(double a3_43193, double peak3_43178, double W6_43177, double h4_43176, Value i_43173, Value K_43172, Value P14_43175) { Globals& G = *now_; 
double u2_43194 = ((a3_43193 - peak3_43178) / W6_43177);
return ((std::fabs(u2_43194) >= 1.0) ? f6392(Value(a3_43193), K_43172, i_43173, P14_43175) : ({ double t92101 = f6392(Value(a3_43193), K_43172, i_43173, P14_43175); Jmax(t92101, (((h4_43176 * Jpow((1.0 - std::fabs(u2_43194)), 1.25)) + (((34.0 * num(({ const Value t92100[] = {get(i_43173, NM(72), SITE(60168)), Value(4.0), Value((a3_43193 / 38.0))}; call(G.noise_30, undefined, t92100, uint32_t(3)); }))) * Jmin(1.0, (4.0 * (1.0 - std::fabs(u2_43194))))) * Jmin(1.0, (std::fabs(u2_43194) * 6.0)))) - 4.0)); }));
}
// dogsled 12303
Value w6452(const Call& c) { Globals& G = *now_; (void)c;     Value K_43597 = c[0]; Value q2_43598 = c[1]; Value T4_43599 = c[2]; 
Value a2_43600 = ({ const Value t93315[] = {K_43597, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t93316 = T4_43599; ({ const Value t93317[] = {Value(1.0)}; invoke(t93316, NM(97), SITE(61073), t93317, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93315, uint32_t(5)); }); const Value t93318 = K_43597; needObject(t93318); Value c2_43601 = get(t93318, NM(99), SITE(61074)); const Value t93319 = T4_43599; needObject(t93319); Value m3_43602 = get(t93319, NM(191), SITE(61075)); Value d_43603 = get(a2_43600, NM(85), SITE(61076));
{ double j_43606 = 0.0;
for (; (j_43606 < 6.0); (j_43606 = (j_43606 + 1.0))) {
(void)({ const Value t93321 = K_43597; ({ const Value t93322[] = {TX(495), ({ Value t93325 = ({ Value t93323 = get(q2_43598, NM(81), SITE(61077)); add(t93323, get(a2_43600, NM(0), SITE(61078))); }); add(t93325, Value((num(d_43603) * ({ double t93324 = (2.4 + (double(i32(j_43606) >> (u32(1.0) & 31)) * 1.5)); (t93324 + (double(i32(j_43606) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t93326 = get(q2_43598, NM(74), SITE(61079)); (num(t93326) - (double(i32(j_43606) & i32(1.0)) * 0.5)); })), made(SHAPE(383), {d_43603, Value(({ double t93327 = (num(get(a2_43600, NM(1204), SITE(61080))) * 4.0); (t93327 + j_43606); })), (truthy(double(i32(j_43606) & i32(1.0))) ? TX(6053) : TX(6054)), Value((num(get(K_43597, NM(94), SITE(61081))) * 6.0))})}; invoke(t93321, NM(914), SITE(61082), t93322, uint32_t(4)); }); });
} }
const Value t93331 = listOf(({ const Value t93328 = T4_43599; ({ const Value t93329[] = {({ Value t93330 = get(q2_43598, NM(81), SITE(61083)); add(t93330, get(a2_43600, NM(0), SITE(61084))); })}; invoke(t93328, NM(6), SITE(61085), t93329, uint32_t(1)); }); })); Value x_43604 = element(t93331, 0.0); Value y_43605 = element(t93331, 1.0);
(void)({ const Value t93334 = ({ const Value t93332 = T4_43599; ({ const Value t93333[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t93332, NM(134), SITE(61086), t93333, uint32_t(1)); }); }); set(c2_43601, NM(131), t93334, SITE(61087)); t93334; });
(void)({ const double t93335 = Jmax(1.2, (0.1 * num(m3_43602))); set(c2_43601, NM(135), Value(t93335), SITE(61088)); t93335; });
(void)({ const Value t93336 = c2_43601; invoke(t93336, NM(132), SITE(61089), nullptr, uint32_t(0)); });
(void)({ const Value t93337 = c2_43601; ({ const Value t93338[] = {Value((num(x_43604) - ((num(d_43603) * 1.4) * num(m3_43602)))), y_43605}; invoke(t93337, NM(139), SITE(61090), t93338, uint32_t(2)); }); });
(void)({ const Value t93339 = c2_43601; ({ const Value t93340[] = {add(x_43604, Value(((num(d_43603) * 1.0) * num(m3_43602)))), y_43605}; invoke(t93339, NM(138), SITE(61091), t93340, uint32_t(2)); }); });
(void)({ const Value t93341 = c2_43601; ({ const Value t93342[] = {add(x_43604, Value(((num(d_43603) * 1.5) * num(m3_43602)))), Value((num(y_43605) - (0.1 * num(m3_43602)))), add(x_43604, Value(((num(d_43603) * 1.3) * num(m3_43602)))), Value((num(y_43605) - (0.6 * num(m3_43602))))}; invoke(t93341, NM(322), SITE(61092), t93342, uint32_t(4)); }); });
(void)({ const Value t93343 = c2_43601; ({ const Value t93344[] = {Value((num(x_43604) - ((num(d_43603) * 1.0) * num(m3_43602)))), Value((num(y_43605) - (0.4 * num(m3_43602))))}; invoke(t93343, NM(138), SITE(61093), t93344, uint32_t(2)); }); });
(void)({ const Value t93345 = c2_43601; ({ const Value t93346[] = {Value((num(x_43604) - ((num(d_43603) * 1.0) * num(m3_43602)))), y_43605}; invoke(t93345, NM(139), SITE(61094), t93346, uint32_t(2)); }); });
(void)({ const Value t93347 = c2_43601; ({ const Value t93348[] = {Value((num(x_43604) - ((num(d_43603) * 1.2) * num(m3_43602)))), Value((num(y_43605) - (1.1 * num(m3_43602))))}; invoke(t93347, NM(138), SITE(61095), t93348, uint32_t(2)); }); });
(void)({ const Value t93349 = c2_43601; invoke(t93349, NM(136), SITE(61096), nullptr, uint32_t(0)); });
(void)({ const Value t93350 = K_43597; ({ const Value t93351[] = {Value(({ Value t93353 = ({ Value t93352 = get(q2_43598, NM(81), SITE(61097)); add(t93352, get(a2_43600, NM(0), SITE(61098))); }); (num(t93353) - (num(d_43603) * 1.4)); })), get(q2_43598, NM(74), SITE(61099)), ({ Obj* t93354 = object(4); copyInto(t93354, ({ const Value t93355 = K_43597; ({ const Value t93356[] = {get(q2_43598, NM(78), SITE(61100))}; invoke(t93355, NM(323), SITE(61101), t93356, uint32_t(1)); }); })); t93354->put(NM(85), d_43603); t93354->put(NM(115), Value(3.0)); t93354->put(NM(116), element(G.HATS_424, 0.0)); Value{t93354}; })}; invoke(t93350, NM(96), SITE(61102), t93351, uint32_t(3)); }); });
return undefined;
}
// regionAt 13873
Value w6544(const Call& c) { (void)c;     Value K_44425 = c[0]; Value i_44426 = c[1]; 
return get(({ const Value t95946 = get(K_44425, NM(90), SITE(62780)); ({ const Value t95947[] = {get(i_44426, NM(81), SITE(62781)), Value(12.0)}; invoke(t95946, NM(6), SITE(62782), t95947, uint32_t(2)); }); }), NM(348), SITE(62783));
}
// function 14015
Value w6557(const Call& c) { Globals& G = *now_; (void)c;   const Value K_44504 = c.fn->held_()[0]; const Value T4_44506 = c.fn->held_()[1]; const Value g_44507 = c.fn->held_()[2]; const Value i_44505 = c.fn->held_()[3];   
return ({ const Value t96282[] = {f89(K_44504, T4_44506, made(SHAPE(1154), {Value((num(g_44507) * 2.0)), Value((-29.0))})), Value(Jmod(num(get(i_44505, NM(72), SITE(62971))), 4.0)), listed({Value(164.0), Value(100.0), Value(82.0)}), G.SLATE_265}; call(G.kirk_441, undefined, t96282, uint32_t(4)); });
}
// dot2 14155
Value f6577(double n3_44651, Value col_44652, double r_44653, double al_44654, Value c2_44619, Value l_44617, Value T4_44618, Value m3_44623, Value css11_44620, Value mixc12_44621, Value K_44616, Value L2_44622) { Globals& G = *now_; 
if ((al_44654 < 0.02)) {
return undefined;
}
(void)({ const Value t96535 = c2_44619; invoke(t96535, NM(132), SITE(63077), nullptr, uint32_t(0)); });
for (Walk t96536(l_44617); t96536.next();) { Value p_44655 = t96536.now();
{ double e_44656 = 0.0;
for (; (e_44656 < n3_44651); (e_44656 = (e_44656 + 1.0))) {
{
double u_44657 = ({ Value t96540 = ({ const Value t96538[] = {Value(({ double t96539 = (num(get(p_44655, NM(78), SITE(63078))) * 31.0); (t96539 + e_44656); })), get(T4_44618, NM(192), SITE(63079)), Value(2.0)}; call(G.hash_29, undefined, t96538, uint32_t(3)); }); (num(t96540) * G.TAU6_260); }); double v_44658 = ((std::sqrt(num(({ const Value t96541[] = {Value(({ double t96542 = (num(get(p_44655, NM(78), SITE(63080))) * 31.0); (t96542 + e_44656); })), get(T4_44618, NM(192), SITE(63081)), Value(3.0)}; call(G.hash_29, undefined, t96541, uint32_t(3)); }))) * 0.85) * num(m3_44623));
Value x_44659 = add(get(p_44655, NM(0), SITE(63082)), Value((std::cos(u_44657) * v_44658))); double y_44660 = (({ Value t96543 = get(p_44655, NM(33), SITE(63083)); (num(t96543) - (1.95 * num(m3_44623))); }) + ((std::sin(u_44657) * v_44658) * 1.2));
if ((r_44653 < 2.2)) {
(void)({ const Value t96544 = c2_44619; ({ const Value t96545[] = {Value((num(x_44659) - (r_44653 / 2.0))), Value((y_44660 - (r_44653 / 2.0))), Value(r_44653), Value(r_44653)}; invoke(t96544, NM(227), SITE(63084), t96545, uint32_t(4)); }); });
} else {
{
(void)({ const Value t96546 = c2_44619; ({ const Value t96547[] = {add(x_44659, Value((r_44653 * 0.55))), Value(y_44660)}; invoke(t96546, NM(139), SITE(63085), t96547, uint32_t(2)); }); });
(void)({ const Value t96548 = c2_44619; ({ const Value t96549[] = {x_44659, Value(y_44660), Value((r_44653 * 0.55)), Value(0.0), Value(G.TAU6_260)}; invoke(t96548, NM(146), SITE(63086), t96549, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t96556 = ({ const Value t96550[] = {({ const Value t96551[] = {({ const Value t96552 = K_44616; ({ const Value t96553[] = {get(T4_44618, NM(74), SITE(63087)), ({ const Value t96554 = L2_44622; ({ const Value t96555[] = {col_44652}; invoke(t96554, NM(229), SITE(63088), t96555, uint32_t(1)); }); })}; invoke(t96552, NM(248), SITE(63089), t96553, uint32_t(2)); }); }), get(L2_44622, NM(62), SITE(63090)), Value((0.35 * num(get(L2_44622, NM(179), SITE(63091)))))}; call(mixc12_44621, undefined, t96551, uint32_t(3)); }), Value(al_44654)}; call(css11_44620, undefined, t96550, uint32_t(2)); }); set(c2_44619, NM(49), t96556, SITE(63092)); t96556; });
(void)({ const Value t96557 = c2_44619; invoke(t96557, NM(134), SITE(63093), nullptr, uint32_t(0)); });
return undefined;
}
// lanterns 16027
Value w6726(const Call& c) { Globals& G = *now_; (void)c;     Value K_45427 = c[0]; Value q2_45428 = c[1]; Value T4_45429 = c[2]; 
Value doy_45430 = ({ const Value t98409[] = {K_45427}; call(G.doyOf_270, undefined, t98409, uint32_t(1)); }); bool nov_45431 = (less(doy_45430, Value(304.0), 1) && less(doy_45430, Value(322.0), 0)); Value g_45432 = ({ const Value t98410[] = {K_45427, Value(60.0), Value(0.8), Value((num(({ const Value t98411 = T4_45429; ({ const Value t98412[] = {Value(1.0)}; invoke(t98411, NM(97), SITE(64307), t98412, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98410, uint32_t(4)); });
if ((!nov_45431 && !truthy(({ const Value t98413[] = {K_45427}; call(G.out_496, undefined, t98413, uint32_t(1)); })))) {
return undefined;
}
if ((nov_45431 && less(get(get(K_45427, NM(190), SITE(64308)), NM(321), SITE(64309)), Value((-11.0)), 0))) {
return undefined;
}
Value P14_45433 = f89(K_45427, ({ Obj* t98414 = object(3); copyInto(t98414, T4_45429); t98414->put(NM(0), element(({ const Value t98415 = T4_45429; ({ const Value t98416[] = {({ Value t98417 = get(q2_45428, NM(81), SITE(64310)); add(t98417, get(g_45432, NM(0), SITE(64311))); })}; invoke(t98415, NM(6), SITE(64312), t98416, uint32_t(1)); }); }), 0.0)); t98414->put(NM(33), element(({ const Value t98418 = T4_45429; ({ const Value t98419[] = {({ Value t98420 = get(q2_45428, NM(81), SITE(64313)); add(t98420, get(g_45432, NM(0), SITE(64314))); })}; invoke(t98418, NM(6), SITE(64315), t98419, uint32_t(1)); }); }), 1.0)); Value{t98414}; }), undefined);
{ double e_45434 = 0.0;
for (; (e_45434 < 8.0); (e_45434 = (e_45434 + 1.0))) {
{
double a2_45435 = (({ double t98422 = (-num(get(g_45432, NM(85), SITE(64316)))); (t98422 * e_45434); }) * 1.05);
(void)({ const Value t98423 = K_45427; ({ const Value t98424[] = {add(({ Value t98425 = get(q2_45428, NM(81), SITE(64317)); add(t98425, get(g_45432, NM(0), SITE(64318))); }), Value(a2_45435)), get(q2_45428, NM(74), SITE(64319)), ((Jmod(e_45434, 4.0) == 0.0) ? ({ Obj* t98426 = object(3); copyInto(t98426, ({ const Value t98427 = K_45427; ({ const Value t98428[] = {({ Value t98429 = get(q2_45428, NM(78), SITE(64320)); add(t98429, Value(e_45434)); })}; invoke(t98427, NM(323), SITE(64321), t98428, uint32_t(1)); }); })); t98426->put(NM(79), Value(({ double t98430 = (num(get(g_45432, NM(1204), SITE(64322))) * 4.4); (t98430 + e_45434); }))); t98426->put(NM(85), get(g_45432, NM(85), SITE(64323))); Value{t98426}; }) : ({ const Value t98431[] = {K_45427, ({ Value t98432 = get(q2_45428, NM(78), SITE(64324)); add(t98432, Value(e_45434)); }), made(SHAPE(1178), {Value(({ double t98433 = (num(get(g_45432, NM(1204), SITE(64325))) * 6.0); (t98433 + e_45434); })), get(g_45432, NM(85), SITE(64326)), (nov_45431 ? ({ 0.0; undefined; }) : TX(60)), ({ Value t98434 = listed({TX(6034), TX(942), TX(6088)}); element(t98434, Jmod(e_45434, 3.0)); }), Value((nov_45431 ? 3.0 : 1.0)), ({ Value t98435 = listed({TX(6117), TX(224), TX(6118)}); element(t98435, Jmod(e_45434, 3.0)); })})}; call(G.kids_271, undefined, t98431, uint32_t(3)); }))}; invoke(t98423, NM(96), SITE(64327), t98424, uint32_t(3)); }); });
if (truthy(({ const bool t98436 = nov_45431; !t98436 ? Value(t98436) : Value(Jmod(e_45434, 4.0)); }))) {
{
double lx2_45436 = (a2_45435 + (num(get(g_45432, NM(85), SITE(64328))) * 0.5));
(void)({ const Value t98437 = P14_45433; ({ const Value t98438[] = {listed({listed({listed({Value((lx2_45436 - (num(get(g_45432, NM(85), SITE(64329))) * 0.2))), Value(0.9)}), listed({Value(lx2_45436), Value(1.25)}), listed({Value(lx2_45436), Value(1.0)})})}), get(P14_45433, NM(196), SITE(64330)), Value(0.7)}; invoke(t98437, NM(205), SITE(64331), t98438, uint32_t(3)); }); });
{
Value q1_45437 = ({ Value t98439 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t98439, Jmod(e_45434, 3.0)); }); Value on13_45438 = ({ const Value t98440 = get(K_45427, NM(190), SITE(64332)); ({ const Value t98441[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t98440, NM(171), SITE(64333), t98441, uint32_t(4)); }); });
(void)({ const Value t98442 = P14_45433; ({ const Value t98443[] = {Value(lx2_45436), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t98442, NM(219), SITE(64334), t98443, uint32_t(6)); }); });
(void)({ const Value t98444 = P14_45433; ({ const Value t98445[] = {Value(lx2_45436), Value(0.85), Value(0.17), (less(on13_45438, Value(0.02), 1) ? ({ const Value t98446 = K_45427; ({ const Value t98447[] = {({ const Value t98448 = K_45427; ({ const Value t98449[] = {({ const Value t98450 = get(K_45427, NM(190), SITE(64335)); ({ const Value t98451[] = {q1_45437}; invoke(t98450, NM(229), SITE(64336), t98451, uint32_t(1)); }); }), ({ const Value t98452 = K_45427; ({ const Value t98453[] = {q1_45437, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t98452, NM(189), SITE(64337), t98453, uint32_t(3)); }); }), on13_45438}; invoke(t98448, NM(189), SITE(64338), t98449, uint32_t(3)); }); })}; invoke(t98446, NM(188), SITE(64339), t98447, uint32_t(1)); }); }) : q1_45437), Value(false)}; invoke(t98444, NM(207), SITE(64340), t98445, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// slip 17232
Value w6764(const Call& c) { Globals& G = *now_; (void)c;     Value d_45562 = c[0]; 
return ({ const Value t98677[] = {Value((num(get(G.STOP_527, NM(127), SITE(64444))) - std::fabs(num(d_45562)))), Value(0.0), Value(({ Value t98678 = get(G.STOP_527, NM(127), SITE(64445)); (num(t98678) - num(get(G.STOP_527, NM(479), SITE(64446)))); }))}; call(G.ease_28, undefined, t98677, uint32_t(3)); });
}
// meet 19654
Value w6936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46248 = c[0]; Value q2_46249 = c[1]; Value W6_46250 = c[2]; Value t100497 = c[3]; if (t100497.undef()) t100497 = Value(1.2); Value pad2_46251 = t100497; 
double d_46252 = ({ Value t100498 = get(q2_46249, NM(81), SITE(66286)); (num(t100498) - num(get(o_46248, NM(81), SITE(66287)))); }); double u_46253 = ({ double t100501 = ({ Value t100499 = get(q2_46249, NM(141), SITE(66288)); (num(t100499) * num(get(q2_46249, NM(85), SITE(66289)))); }); (t100501 - ({ Value t100500 = get(o_46248, NM(141), SITE(66290)); (num(t100500) * num(get(o_46248, NM(85), SITE(66291)))); })); }); Value L2_46254 = add(Value((num(({ Value t100502 = get(q2_46249, NM(11), SITE(66292)); add(t100502, get(o_46248, NM(11), SITE(66293))); })) / 2.0)), pad2_46251);
if ((std::fabs(u_46253) < 0.05)) {
return (less(Value(std::fabs(d_46252)), L2_46254, 0) ? listed({Value(0.0), W6_46250}) : null);
}
Value a2_46255 = Value((((-num(L2_46254)) - d_46252) / u_46253)); Value b_46256 = Value(((num(L2_46254) - d_46252) / u_46253));
if (({ Value t100503 = a2_46255; less(t100503, b_46256, 1); })) {
(void)({ const Value t100504 = listed({b_46256, a2_46255}); const Value t100505 = listOf(t100504); a2_46255 = element(t100505, 0.0); b_46256 = element(t100505, 1.0); t100504; });
}
return ((less(b_46256, Value(0.0), 0) || less(a2_46255, W6_46250, 1)) ? null : listed({Value(Jmax(0.0, num(a2_46255))), Value(Jmin(num(W6_46250), num(b_46256)))}));
}
// between 20133
Value w6985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46536 = c[0]; Value rel_46537 = c[1]; Value g_46538 = c[2]; 
Value T4_46539 = get(self, NM(798), SITE(66881)); double at11_46540 = Jmax((-0.82), num(({ const Value t101129 = T4_46539; ({ const Value t101130[] = {o_46536}; invoke(t101129, NM(392), SITE(66882), t101130, uint32_t(1)); }); }))); Value E2_46541 = ({ const Value t101131 = get(self, NM(616), SITE(66883)); ({ const Value t101132[] = {o_46536, Value(1.0)}; invoke(t101131, NM(1125), SITE(66884), t101132, uint32_t(2)); }); }); double z_46542 = ({ double t101133 = G.OURS_33; (t101133 + (G.LANE_32 * at11_46540)); }); double far6_46543 = Jmin((num(add(get(E2_46541, NM(587), SITE(66885)), Value(0.2))) - 0.95), (z_46542 + 6.0)); Value gap3_46544 = made(SHAPE(1218), {o_46536, get(self, NM(493), SITE(66886)), ({ Value t101138 = get(self, NM(493), SITE(66887)); add(t101138, ({ const Value t101134[] = {Value(({ double t101137 = ({ double t101136 = ({ double t101135 = (less(get(get(T4_46539, NM(442), SITE(66888)), NM(86), SITE(66889)), Value(1.5), 0) ? ((z_46542 + far6_46543) / 2.0) : (z_46542 + 2.4)); (t101135 - G.OURS_33); }); (t101136 / G.LANE_32); }); (t101137 - num(get(self, NM(493), SITE(66890)))); })), Value(0.0), Value(0.6)}; call(G.clamp_25, undefined, t101134, uint32_t(3)); })); }), add(({ Value t101140 = get(T4_46539, NM(94), SITE(66891)); add(t101140, Value((num(add(({ Value t101139 = add(g_46538, get(o_46536, NM(11), SITE(66892))); add(t101139, get(T4_46539, NM(11), SITE(66893))); }), Value(4.0))) / Jmax(3.0, num(rel_46537))))); }), Value(0.3))});
(void)({ const Value t101141 = gap3_46544; set(self, NM(267), t101141, SITE(66894)); t101141; });
(void)({ const double t101142 = at11_46540; set(o_46536, NM(2546), Value(t101142), SITE(66895)); t101142; });
(void)({ const Value t101143 = get(T4_46539, NM(802), SITE(66896)); ({ const Value t101144[] = {o_46536, Value(at11_46540), Value(({ Value t101145 = get(gap3_46544, NM(837), SITE(66897)); (num(t101145) - num(get(T4_46539, NM(94), SITE(66898)))); })), Value(true)}; invoke(t101143, NM(1900), SITE(66899), t101144, uint32_t(4)); }); });
(void)({ const double t101146 = 0.0; set(o_46536, NM(1809), Value(t101146), SITE(66900)); t101146; });
({ const Value t101147 = get(self, NM(2147), SITE(66901)); const Value t101149 = get(t101147, NM(267), SITE(66902)); const double t101150 = (num(t101149) + 1.0); set(t101147, NM(267), Value(t101150), SITE(66903)); t101150; });
(void)({ const double t101151 = 1.0; set(self, NM(2078), Value(t101151), SITE(66904)); t101151; });
(void)({ const Value t101152 = TX(1418); set(self, NM(1276), t101152, SITE(66905)); t101152; });
(void)({ const Value t101153 = self; ({ const Value t101154[] = {o_46536, Value(G.LONG_600), TX(6166), Value(0.05)}; invoke(t101153, NM(1980), SITE(66906), t101154, uint32_t(4)); }); });
if (less(get(get(T4_46539, NM(442), SITE(66907)), NM(86), SITE(66908)), Value(1.5), 0)) {
{
for (Walk t101155(get(T4_46539, NM(156), SITE(66909))); t101155.next();) { Value e_46545 = t101155.now();
if ((((less(get(e_46545, NM(85), SITE(66910)), Value(0.0), 0) && !truthy(get(e_46545, NM(497), SITE(66911)))) && ({ Value t101156 = get(e_46545, NM(81), SITE(66912)); less(t101156, Value((num(get(T4_46539, NM(81), SITE(66913))) - 10.0)), 1); })) && ({ double t101161 = ({ Value t101157 = get(e_46545, NM(81), SITE(66914)); (num(t101157) - num(get(T4_46539, NM(81), SITE(66915)))); }); (t101161 < ({ Value t101160 = ({ Value t101158 = get(T4_46539, NM(141), SITE(66916)); add(t101158, get(e_46545, NM(141), SITE(66917))); }); (num(t101160) * (({ Value t101159 = get(gap3_46544, NM(837), SITE(66918)); (num(t101159) - num(get(T4_46539, NM(94), SITE(66919)))); }) + 0.5)); })); }))) {
(void)({ const Value t101162 = get(T4_46539, NM(802), SITE(66920)); ({ const Value t101163[] = {e_46545, Value((-0.32)), Value((({ Value t101164 = get(gap3_46544, NM(837), SITE(66921)); (num(t101164) - num(get(T4_46539, NM(94), SITE(66922)))); }) + 0.3)), Value(true)}; invoke(t101162, NM(1900), SITE(66923), t101163, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 20186
Value w6988(const Call& c) { (void)c;   const Value o_46557 = c.fn->held_()[0]; const Value a2_46562 = c.fn->held_()[1]; const Value z_46563 = c.fn->held_()[2]; const Value h4_46561 = c.fn->held_()[3];  Value e2_46570 = c[0]; 
return Value(((({ Value t101257 = get(get(e2_46570, NM(524), SITE(67029)), NM(85), SITE(67030)); !equal(t101257, get(o_46557, NM(85), SITE(67031))); }) && !(({ double t101258 = (Jmin(num(a2_46562), num(z_46563)) - num(h4_46561)); less(Value(t101258), add(get(e2_46570, NM(169), SITE(67032)), Value(0.05)), 1); }) || ({ Value t101259 = add(Value(Jmax(num(a2_46562), num(z_46563))), h4_46561); less(t101259, Value((num(get(e2_46570, NM(100), SITE(67033))) - 0.05)), 0); }))) && !(({ double t101260 = (num(a2_46562) - num(h4_46561)); less(Value(t101260), get(e2_46570, NM(169), SITE(67034)), 1); }) || ({ Value t101261 = add(a2_46562, h4_46561); less(t101261, get(e2_46570, NM(100), SITE(67035)), 0); }))));
}
// jump 20236
Value w6993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46596 = c[0]; Value v_46597 = c[1]; Value N8_46598 = c[2]; Value t_46599 = c[3]; Value me_46600 = c[4]; Value rel_46601 = c[5]; 
Value T4_46602 = get(self, NM(798), SITE(67089));
if (({ Value t101319 = get(o_46596, NM(2581), SITE(67090)); less(t101319, get(T4_46602, NM(94), SITE(67091)), 1); })) {
return undefined;
}
Value nerve_46603 = ({ const Value t101320 = self; ({ const Value t101321[] = {o_46596}; invoke(t101320, NM(2580), SITE(67092), t101321, uint32_t(1)); }); }); double g_46604 = Jmax(0.0, ({ double t101324 = ({ Value t101322 = get(o_46596, NM(81), SITE(67093)); (num(t101322) - num(get(T4_46602, NM(81), SITE(67094)))); }); (t101324 - (num(({ Value t101323 = get(o_46596, NM(11), SITE(67095)); add(t101323, get(T4_46602, NM(11), SITE(67096))); })) / 2.0)); })); double W6_46605 = Jmin(9.0, num(add(add(t_46599, Value((num(add(({ Value t101325 = get(o_46596, NM(11), SITE(67097)); add(t101325, get(T4_46602, NM(11), SITE(67098))); }), Value(6.0))) / Jmax(2.0, num(rel_46601))))), Value(1.0)))); double lazy_46606 = ((equal(N8_46598, Value(1.0)) && !truthy(({ const Value t101326 = self; ({ const Value t101327[] = {({ Value t101328 = get(T4_46602, NM(81), SITE(67099)); add(t101328, Value((num(v_46597) * 1.5))); })}; invoke(t101326, NM(59), SITE(67100), t101327, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_46601, Value(5.0), 0) && less(t_46599, add(Value(0.8), nerve_46603), 0)) && ({ Value t101329 = get(o_46596, NM(726), SITE(67101)); equal(t101329, ({ 0.0; undefined; })); }))) {
(void)({ const bool t101331 = less(({ const Value t101330 = T4_46602; invoke(t101330, NM(1274), SITE(67102), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_46596, NM(726), Value(t101331), SITE(67103)); t101331; });
}
if (truthy(({ const Value t101338 = ({ const Value t101333 = ({ const bool t101332 = less(rel_46601, Value(5.0), 0); !t101332 ? Value(t101332) : get(o_46596, NM(726), SITE(67104)); }); !truthy(t101333) ? t101333 : Value(less(t_46599, add(Value(0.8), nerve_46603), 0)); }); !truthy(t101338) ? t101338 : Value(less(get(({ const Value t101334 = T4_46602; ({ const Value t101335[] = {o_46596, get(o_46596, NM(6), SITE(67105)), ({ const Value t101337 = self; Value t101336 = get(t101337, NM(97), SITE(67106)); if (!truthy(t101336)) { t101336 = Value(object()); set(t101337, NM(97), t101336, SITE(67107)); } t101336; })}; invoke(t101334, NM(351), SITE(67108), t101335, uint32_t(3)); }); }), NM(330), SITE(67109)), Value(26.0), 1)); }))) {
{
(void)({ const Value t101339 = add(get(T4_46602, NM(94), SITE(67110)), Value(2.4)); set(o_46596, NM(2581), t101339, SITE(67111)); t101339; });
(void)({ const double t101340 = 2.4; set(o_46596, NM(2573), Value(t101340), SITE(67112)); t101340; });
({ const Value t101341 = get(self, NM(2147), SITE(67113)); const Value t101343 = get(t101341, NM(2573), SITE(67114)); const double t101344 = (num(t101343) + 1.0); set(t101341, NM(2573), Value(t101344), SITE(67115)); t101344; });
(void)({ const Value t101345 = self; ({ const Value t101346[] = {o_46596, Value(G.DOUBLE_601), TX(6166)}; invoke(t101345, NM(1980), SITE(67116), t101346, uint32_t(3)); }); });
return undefined;
}
}
Value r_46607 = ({ const Value t101347 = self; ({ const Value t101348[] = {o_46596, t_46599, me_46600, Value(W6_46605)}; invoke(t101347, NM(1204), SITE(67117), t101348, uint32_t(4)); }); });
if (truthy(r_46607)) {
{
if (((({ Value t101349 = get(r_46607, NM(2569), SITE(67118)); less(t101349, add(nerve_46603, Value(lazy_46606)), 1); }) && (g_46604 > 1.6)) || less(get(r_46607, NM(822), SITE(67119)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t101350 = add(get(T4_46602, NM(94), SITE(67120)), Value(1.6)); set(o_46596, NM(2581), t101350, SITE(67121)); t101350; });
Value why_46608 = (truthy(get(r_46607, NM(820), SITE(67127))) ? TX(6169) : (truthy(get(r_46607, NM(2570), SITE(67126))) ? TX(2595) : (truthy(({ const Value t101351[] = {get(r_46607, NM(74), SITE(67122)), ({ const Value t101352 = get(T4_46602, NM(32), SITE(67123)); ({ const Value t101353[] = {get(o_46596, NM(81), SITE(67124))}; invoke(t101352, NM(87), SITE(67125), t101353, uint32_t(1)); }); })}; call(G.S__644, undefined, t101351, uint32_t(2)); })) ? TX(1998) : TX(931))));
(void)({ const Value t101354 = self; ({ const Value t101355[] = {o_46596, r_46607, t_46599, why_46608, Value((equal(why_46608, TX(931)) ? (less(({ const Value t101356 = T4_46602; invoke(t101356, NM(1274), SITE(67128), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT_599 : G.DOUBLE_601) : G.LONG_600))}; invoke(t101354, NM(2583), SITE(67129), t101355, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_46599, add(Value(1.35), nerve_46603), 1)) {
return undefined;
}
(void)({ const Value t101357 = add(get(T4_46602, NM(94), SITE(67130)), Value(2.4)); set(o_46596, NM(2581), t101357, SITE(67131)); t101357; });
if (((((!truthy(get(T4_46602, NM(901), SITE(67132))) && less(rel_46601, Value(5.0), 1)) && (std::fabs(({ Value t101360 = get(o_46596, NM(6), SITE(67133)); (num(t101360) - num(({ const Value t101358 = self; ({ const Value t101359[] = {get(self, NM(493), SITE(67134))}; invoke(t101358, NM(33), SITE(67135), t101359, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_46596, NM(6), SITE(67136)), Value(0.5), 0)) && less(get(T4_46602, NM(892), SITE(67137)), Value(0.6), 0))) {
return ({ const Value t101361 = self; ({ const Value t101362[] = {o_46596, rel_46601, Value(g_46604)}; invoke(t101361, NM(1342), SITE(67138), t101362, uint32_t(3)); }); });
}
(void)({ const double t101363 = 2.6; set(o_46596, NM(2573), Value(t101363), SITE(67139)); t101363; });
({ const Value t101364 = get(self, NM(2147), SITE(67140)); const Value t101366 = get(t101364, NM(2573), SITE(67141)); const double t101367 = (num(t101366) + 1.0); set(t101364, NM(2573), Value(t101367), SITE(67142)); t101367; });
(void)({ const Value t101368 = self; ({ const Value t101369[] = {o_46596, Value(G.LONG_600), TX(6166)}; invoke(t101368, NM(1980), SITE(67143), t101369, uint32_t(3)); }); });
return undefined;
}
// function 20349
Value w6995(const Call& c) { (void)c;   const Value s2_46610 = c.fn->held_()[0]; const Value me_46614 = c.fn->held_()[1];  Value o_46639 = c[0]; 
return Value(((((less(get(o_46639, NM(85), SITE(67312)), Value(0.0), 1) && !truthy(get(o_46639, NM(497), SITE(67313)))) && less(get(o_46639, NM(81), SITE(67314)), s2_46610, 1)) && ({ Value t101521 = get(o_46639, NM(81), SITE(67315)); less(t101521, add(s2_46610, Value(260.0)), 0); })) && (std::fabs((num(get(o_46639, NM(6), SITE(67316))) - num(me_46614))) < 0.58)));
}
// function 20624
Value w7021(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_46771 = c[0]; 
return Value((((less(get(q2_46771, NM(85), SITE(67750)), Value(0.0), 1) && !truthy(get(q2_46771, NM(497), SITE(67751)))) && less(get(q2_46771, NM(6), SITE(67752)), Value(0.6), 0)) && (std::fabs(({ Value t101927 = get(q2_46771, NM(81), SITE(67753)); (num(t101927) - num(get(self, NM(81), SITE(67754)))); })) < 45.0)));
}
// head 21772
Value w7118(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(566), {listed({Value(0.08), Value(0.36)}), G.E_682, Value(0.0)});
}
// fill 21775
Value w7121(const Call& c) { Globals& G = *now_; (void)c;     Value t_47157 = c[0]; 
return made(SHAPE(1257), {listed({Value(0.44), Value((-0.42))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.1 * num(({ const Value t103104[] = {Value((num(t_47157) * 0.5))}; call(G.sin2_668, undefined, t103104, uint32_t(1)); }))))});
}
// jump 21824
Value w7155(const Call& c) { Globals& G = *now_; (void)c;     Value t_47195 = c[0]; 
Value u_47196 = ({ const Value t103171[] = {({ const Value t103172[] = {Value((num(t_47195) * 5.0))}; call(G.sin2_668, undefined, t103172, uint32_t(1)); })}; call(G.abs_670, undefined, t103171, uint32_t(1)); });
return made(SHAPE(1268), {Value((0.22 * num(u_47196))), Value((0.9 - (0.08 * (1.0 - num(u_47196))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_47196))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_47196))))})});
}
// M 22831
Value w7192(const Call& c) { Globals& G = *now_; (void)c;     Value s2_47317 = c[0]; 
return (G.DOM3_698 ? ({ const Value t103369[] = {s2_47317}; construct(global(NM(342), SITE(69180)), t103369, uint32_t(1)); }) : s2_47317);
}
// function 24979
Value w7210(const Call& c) { (void)c;     Value u_47418 = c[0]; 
return Value(((0.062 * Jpow((1.0 - num(u_47418)), 1.1)) + 0.009));
}
// laneZ 26706
Value w7343(const Call& c) { Globals& G = *now_; (void)c;     Value d_47879 = c[0]; Value off3_47880 = c[1]; 
return Value((30.0 - num(({ const Value t104695[] = {d_47879, off3_47880}; call(G.lat_821, undefined, t104695, uint32_t(2)); }))));
}
// picnic 27942
Value w7441(const Call& c) { (void)c;     Value t106179 = c[0]; if (t106179.undef()) t106179 = Value(object()); Value o_48256 = t106179; 
return Value(function(w7442, "", 1, {o_48256}, 0));
}
// function 30474
Value w7461(const Call& c) { (void)c;   const Value Q_48306 = c.fn->held_()[0];  Value a2_48314 = c[0]; Value i_48315 = c[1]; 
return ({ const Value t106430 = Value(function(w7462, "", 0, {a2_48314, Q_48306, i_48315}, 0)); call(t106430, undefined, nullptr, uint32_t(0)); });
}
// function 33701
Value w7590(const Call& c) { (void)c;   const Value R3_48700 = c.fn->held_()[0];   
return Value(less(get(R3_48700, NM(425), SITE(73322)), Value(0.05), 0));
}
// function 34407
Value w7691(const Call& c) { (void)c;   const Value H5_48992 = c.fn->held_()[0];  Value p_49005 = c[0]; 
return element(element(H5_48992, get(p_49005, NM(1), SITE(74304))), 0.0);
}
// ready3 35873
Value w7841(const Call& c) { Globals& G = *now_; (void)c;     Value q2_49878 = c[0]; 
if (truthy(get(q2_49878, NM(1220), SITE(75522)))) {
return q2_49878;
}
if (equal(Value(kindOf(get(q2_49878, NM(753), SITE(75523)))), TX(86))) {
(void)({ const Value t111606 = ({ const Value t111604 = ({ const Value t111602 = ({ const Value t111600 = get(q2_49878, NM(753), SITE(75524)); ({ const Value t111601[] = {regex(TX(6319), "g")}; invoke(t111600, NM(1014), SITE(75525), t111601, uint32_t(1)); }); }); ({ const Value t111603[] = {Value(0.0), Value(2.0)}; invoke(t111602, NM(187), SITE(75526), t111603, uint32_t(2)); }); }); ({ const Value t111605[] = {global(NM(1012), SITE(75527))}; invoke(t111604, NM(41), SITE(75528), t111605, uint32_t(1)); }); }); set(q2_49878, NM(972), t111606, SITE(75529)); t111606; });
}
for (Walk t111607(listed({TX(555), TX(504), TX(6320), TX(6321), TX(302), TX(6191), TX(6322), TX(6323), TX(6324), TX(1582), TX(6325), TX(6326)})); t111607.next();) { Value k_49879 = t111607.now();
if (equal(Value(kindOf(element(q2_49878, k_49879))), TX(86))) {
(void)({ const Value t111609 = ({ const Value t111608[] = {element(q2_49878, k_49879)}; call(G.P8_1009, undefined, t111608, uint32_t(1)); }); put(q2_49878, k_49879, t111609); t111609; });
}
}
if (truthy(get(q2_49878, NM(746), SITE(75530)))) {
(void)({ const Value t111611 = listed({({ const Value t111610[] = {element(get(q2_49878, NM(746), SITE(75531)), 0.0)}; call(G.P8_1009, undefined, t111610, uint32_t(1)); }), element(get(q2_49878, NM(746), SITE(75532)), 1.0)}); set(q2_49878, NM(746), t111611, SITE(75533)); t111611; });
}
if (truthy(get(q2_49878, NM(980), SITE(75534)))) {
(void)({ const Value t111614 = ({ const Value t111612 = get(q2_49878, NM(980), SITE(75535)); ({ const Value t111613[] = {Value(function(w7842, "", 1, {}, 2))}; invoke(t111612, NM(41), SITE(75536), t111613, uint32_t(1)); }); }); set(q2_49878, NM(980), t111614, SITE(75537)); t111614; });
}
(void)({ const bool t111615 = true; set(q2_49878, NM(1220), Value(t111615), SITE(75538)); t111615; });
return q2_49878;
}
// lineTo 41054
Value w7945(const Call& c) { (void)c;   Box* ox_50357 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50353 = c.fn->held_()[2]; const Value B8_50355 = c.fn->held_()[3]; const Value P14_50356 = c.fn->held_()[4];  Value x_50376 = c[0]; Value y_50377 = c[1]; 
(void)({ Value t112561 = add(x_50376, ox_50357->v); f7943(t112561, add(y_50377, oy_50358->v), B8_50355, P14_50356); });
(void)({ const Value t112562 = p_50353; ({ const Value t112563[] = {add(x_50376, ox_50357->v), add(y_50377, oy_50358->v)}; invoke(t112562, NM(138), SITE(76186), t112563, uint32_t(2)); }); });
return undefined;
}
// ease1 42955
Value w7985(const Call& c) { Globals& G = *now_; (void)c;     Value x_50466 = c[0]; Value a2_50467 = c[1]; Value b_50468 = c[2]; 
Value t_50469 = ({ const Value t112783[] = {Value(({ double t112784 = (num(x_50466) - num(a2_50467)); (t112784 / (num(b_50468) - num(a2_50467))); }))}; call(G.clamp_25, undefined, t112783, uint32_t(1)); });
return Value(({ double t112785 = (num(t_50469) * num(t_50469)); (t112785 * (3.0 - (2.0 * num(t_50469)))); }));
}
// soil 43075
Value w7994(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50543 = c[0]; Value s2_50544 = c[1]; 
const Value t112951 = K_50543; needObject(t112951); Value L2_50545 = get(t112951, NM(190), SITE(76472)); Value mixc12_50546 = get(t112951, NM(189), SITE(76473)); Value world_50547 = get(t112951, NM(90), SITE(76474));
return ({ const Value t112952[] = {({ const Value t112953[] = {({ const Value t112954 = L2_50545; ({ const Value t112955[] = {({ const Value t112956[] = {get(world_50547, NM(62), SITE(76475)), ({ const Value t112957 = world_50547; ({ const Value t112958[] = {s2_50544}; invoke(t112957, NM(379), SITE(76476), t112958, uint32_t(1)); }); })}; call(G.soilOf_59, undefined, t112956, uint32_t(2)); })}; invoke(t112954, NM(229), SITE(76477), t112955, uint32_t(1)); }); }), get(L2_50545, NM(62), SITE(76478)), Value((0.15 * num(get(L2_50545, NM(179), SITE(76479)))))}; call(mixc12_50546, undefined, t112953, uint32_t(3)); }), ({ const Value t112959[] = {get(L2_50545, NM(238), SITE(76480)), listed({Value(255.0), Value(236.0), Value(208.0)}), Value((0.3 * num(get(L2_50545, NM(223), SITE(76481)))))}; call(mixc12_50546, undefined, t112959, uint32_t(3)); }), Value(0.32)}; call(mixc12_50546, undefined, t112952, uint32_t(3)); });
}
// pieces 43085
Value w7996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50556 = c[0]; 
if (!truthy(lengthOf(get(self, NM(156), SITE(76493)), SITE(76494)))) {
return Value(array());
}
const Value t112970 = K_50556; needObject(t112970); Value box10_50557 = get(t112970, NM(204), SITE(76495)); Value right_50558 = get(t112970, NM(264), SITE(76496)); Value PX_50559 = get(t112970, NM(260), SITE(76497)); Value PY_50560 = get(t112970, NM(261), SITE(76498)); Value world_50561 = get(t112970, NM(90), SITE(76499)); Value f3_50562 = get(t112970, NM(154), SITE(76500)); Value dz_50563 = get(t112970, NM(249), SITE(76501)); Value css11_50564 = get(t112970, NM(188), SITE(76502)); Value mixc12_50565 = get(t112970, NM(189), SITE(76503)); Value L2_50566 = get(t112970, NM(190), SITE(76504)); Value c2_50567 = get(t112970, NM(99), SITE(76505)); Value WHITE30_50568 = get(t112970, NM(992), SITE(76506)); Value BLACK22_50569 = get(t112970, NM(993), SITE(76507)); Value H5_50570 = get(world_50561, NM(338), SITE(76508)); Value rows2_50571 = construct(global(NM(369), SITE(76509)), nullptr, uint32_t(0));
for (Walk t112971(get(self, NM(156), SITE(76510))); t112971.next();) { Value p_50572 = t112971.now();
{
double k_50573 = Jround((num(get(p_50572, NM(74), SITE(76511))) / 1.2));
(void)({ const Value t112979 = ({ const Value t112978 = ({ const Value t112972 = rows2_50571; ({ const Value t112973[] = {Value(k_50573)}; invoke(t112972, NM(147), SITE(76512), t112973, uint32_t(1)); }); }); truthy(t112978) ? t112978 : ({ const Value t112976 = ({ const Value t112974 = rows2_50571; ({ const Value t112975[] = {Value(k_50573), Value(array())}; invoke(t112974, NM(150), SITE(76513), t112975, uint32_t(2)); }); }); ({ const Value t112977[] = {Value(k_50573)}; invoke(t112976, NM(147), SITE(76514), t112977, uint32_t(1)); }); }); }); ({ const Value t112980[] = {p_50572}; invoke(t112979, NM(5), SITE(76515), t112980, uint32_t(1)); }); });
}
}
return ({ const Value t112982 = ({ Arr* t112981 = array(1); spread(t112981, rows2_50571); Value{t112981}; }); ({ const Value t112983[] = {Value(function(w7997, "", 1, {f3_50562, dz_50563, PX_50559, PY_50560, H5_50570, box10_50557, right_50558, c2_50567, css11_50564, mixc12_50565, K_50556, L2_50566, WHITE30_50568, BLACK22_50569}, 2))}; invoke(t112982, NM(41), SITE(76516), t112983, uint32_t(1)); }); });
}
// function 43577
Value w8096(const Call& c) { (void)c;     Value m3_51036 = c[0]; 
return element(element(get(m3_51036, NM(571), SITE(76915)), 0.0), 0.0);
}
// function 44678
Value w8148(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_51497 = c.fn->held_()[0]; const Value a2_51501 = c.fn->held_()[1]; const Value s2_51503 = c.fn->held_()[2]; const Value w_51502 = c.fn->held_()[3]; const Value ph_51499 = c.fn->held_()[4]; const Value old2_51504 = c.fn->held_()[5];  Value x_51505 = c[0]; Value y_51506 = c[1]; 
double u_51507 = (num(x_51505) / num(W6_51497)); double c2_51508 = ({ double t114481 = (0.5 + (((num(a2_51501) * (num(x_51505) - (num(W6_51497) / 2.0))) / num(W6_51497)) * 4.0)); (t114481 + (0.02 * num(({ const Value t114480[] = {add(Value((num(x_51505) * 0.1)), s2_51503), Value(0.3)}; call(G.fb_1196, undefined, t114480, uint32_t(2)); })))); }); double k_51509 = (num(w_51502) * num(({ const Value t114482[] = {Value(0.45), Value(1.2), Value(u_51507)}; call(G.mix_26, undefined, t114482, uint32_t(3)); }))); double v_51510 = ((num(y_51506) - c2_51508) / k_51509); Value t_51511 = ({ const Value t114483[] = {add(Value((num(x_51505) * 0.9)), s2_51503), Value(({ double t114484 = (num(y_51506) * 1.2); (t114484 + (num(ph_51499) * 0.01)); }))}; call(G.fb_1196, undefined, t114483, uint32_t(2)); }); double b_51512 = std::exp((((-v_51510) * v_51510) * ((v_51510 < 0.0) ? 0.7 : 1.6)));
(void)(G.A_1198 = ({ const Value t114485[] = {Value(({ double t114493 = ({ double t114489 = ({ double t114487 = (b_51512 * (1.0 + ((1.1 * num(old2_51504)) * num(t_51511)))); (t114487 * num(({ const Value t114486[] = {Value(u_51507), Value(0.0), Value(0.12)}; call(G.ease_28, undefined, t114486, uint32_t(3)); }))); }); (t114489 * (1.0 - num(({ const Value t114488[] = {Value(u_51507), Value(0.6), Value(1.0)}; call(G.ease_28, undefined, t114488, uint32_t(3)); })))); }); (t114493 * (1.0 - ({ double t114492 = (0.7 * num(old2_51504)); (t114492 * num(({ const Value t114490[] = {({ const Value t114491[] = {add(Value((num(x_51505) * 0.16)), s2_51503), Value(0.7)}; call(G.fb_1196, undefined, t114491, uint32_t(2)); }), Value(0.05), Value(0.3)}; call(G.ease_28, undefined, t114490, uint32_t(3)); }))); }))); }))}; call(G.clamp_25, undefined, t114485, uint32_t(1)); }));
(void)(G.H2_1199 = Value(0.0));
(void)(G.O_1200 = Value((0.15 * (1.0 - b_51512))));
return undefined;
}
// when 46531
Value w8243(const Call& c) { Globals& G = *now_; (void)c;     Value q2_52079 = c[0]; 
return ({ const Value t116003[] = {get(q2_52079, NM(92), SITE(78293)), Value(0.55), Value(0.9)}; call(G.ease_28, undefined, t116003, uint32_t(3)); });
}
// step 46572
Value w8254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52097 = c[0]; Value dt_52098 = c[1]; 
(void)({ const Value t116050 = K_52097; set(self, NM(2710), t116050, SITE(78339)); t116050; });
Value o_52099 = get(K_52097, NM(91), SITE(78340)); Value q2_52100 = ({ const Value t116053 = ({ const Value t116051 = self; ({ const Value t116052[] = {o_52099}; invoke(t116051, NM(494), SITE(78341), t116052, uint32_t(1)); }); }); set(self, NM(524), t116053, SITE(78342)); t116053; }); Value r_52101 = get(self, NM(1274), SITE(78343));
if (less(dt_52098, Value(0.0), 1)) {
for (Keys t116054(G.RATES2_1288); t116054.next();) { Value k_52102 = t116054.now();
{
Value R3_52103 = element(G.RATES2_1288, k_52102); Value on13_52104 = (truthy(get(o_52099, NM(427), SITE(78345))) ? Value(0.0) : ({ const Value t116055 = R3_52103; ({ const Value t116056[] = {q2_52100}; invoke(t116055, NM(875), SITE(78344), t116056, uint32_t(1)); }); }));
if (({ Value t116057 = element(get(self, NM(2524), SITE(78346)), k_52102); equal(t116057, ({ 0.0; undefined; })); })) {
(void)({ Value t116061 = get(self, NM(2524), SITE(78351)); ({ const Value t116060 = (truthy(get(R3_52103, NM(431), SITE(78350))) ? ({ const Value t116058[] = {element(get(R3_52103, NM(431), SITE(78347)), 0.0), element(get(R3_52103, NM(431), SITE(78348)), 1.0), call(r_52101, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t116058, uint32_t(3)); }) : Value((({ double t116059 = ((-std::log((1.0 - (0.999 * num(call(r_52101, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t116059 / num(get(R3_52103, NM(155), SITE(78349)))); }) * 0.7))); put(t116061, k_52102, t116060); t116060; }); });
}
if (less(on13_52104, Value(0.02), 0)) {
continue;
}
(void)({ const Value t116062 = get(self, NM(2524), SITE(78352)); const Value t116063 = k_52102; const Value t116064 = element(t116062, t116063); const double t116065 = (num(t116064) - (num(dt_52098) * num(on13_52104))); put(t116062, t116063, Value(t116065)); t116065; });
if (less(element(get(self, NM(2524), SITE(78353)), k_52102), Value(0.0), 2)) {
{
(void)({ Value t116070 = get(self, NM(2524), SITE(78357)); ({ const double t116069 = ({ Value t116068 = get(R3_52103, NM(1511), SITE(78354)); (num(t116068) - ({ double t116067 = std::log((1.0 - (0.999 * num(call(r_52101, undefined, nullptr, uint32_t(0)))))); (t116067 * Jmax(10.0, ({ double t116066 = (3600.0 / num(get(R3_52103, NM(155), SITE(78355)))); (t116066 - num(get(R3_52103, NM(1511), SITE(78356)))); }))); })); }); put(t116070, k_52102, Value(t116069)); t116069; }); });
if (less(lengthOf(get(self, NM(156), SITE(78358)), SITE(78359)), Value(9.0), 0)) {
(void)({ const Value t116071 = self; ({ const Value t116072[] = {K_52097, k_52102}; invoke(t116071, NM(2206), SITE(78360), t116072, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_52105 = lengthOf(get(self, NM(156), SITE(78361)), SITE(78362));
for (; truthy(({ const double t116074 = num(i_52105); i_52105 = Value((t116074 - 1.0)); t116074; })); ) {
{
Value e_52106 = ({ Value t116075 = get(self, NM(156), SITE(78363)); element(t116075, i_52105); });
(void)({ const Value t116076 = e_52106; const Value t116078 = get(t116076, NM(93), SITE(78364)); const Value t116079 = add(t116078, dt_52098); set(t116076, NM(93), t116079, SITE(78365)); t116079; });
(void)({ const Value t116080 = e_52106; const Value t116082 = get(t116080, NM(76), SITE(78366)); const Value t116083 = add(t116082, Value((num(({ Value t116086 = get(e_52106, NM(2711), SITE(78367)); add(t116086, Value(({ double t116085 = (0.16 * num(get(e_52106, NM(2712), SITE(78368)))); (t116085 * num(({ const Value t116084[] = {get(e_52106, NM(1), SITE(78369)), Value(3.0), Value((num(get(e_52106, NM(93), SITE(78370))) * 0.9))}; call(G.noise_30, undefined, t116084, uint32_t(3)); }))); }))); })) * num(dt_52098)))); set(t116080, NM(76), t116083, SITE(78371)); t116083; });
Value x_52107 = ({ const Value t116087 = K_52097; ({ const Value t116088[] = {get(e_52106, NM(76), SITE(78372)), get(e_52106, NM(74), SITE(78373))}; invoke(t116087, NM(260), SITE(78374), t116088, uint32_t(2)); }); }); double pad2_52108 = ({ double t116090 = (5.0 * num(get(K_52097, NM(154), SITE(78375)))); (t116090 / num(({ Value t116089 = get(e_52106, NM(74), SITE(78376)); add(t116089, get(K_52097, NM(249), SITE(78377))); }))); });
if (((less(get(e_52106, NM(93), SITE(78378)), Value(45.0), 1) || (less(get(e_52106, NM(85), SITE(78382)), Value(0.0), 0) ? less(x_52107, Value((num(get(get(K_52097, NM(204), SITE(78379)), NM(0), SITE(78380))) - pad2_52108)), 0) : less(x_52107, add(get(K_52097, NM(264), SITE(78381)), Value(pad2_52108)), 1))) || (less(get(e_52106, NM(85), SITE(78386)), Value(0.0), 0) ? less(x_52107, add(get(K_52097, NM(264), SITE(78383)), Value(900.0)), 1) : less(x_52107, Value((num(get(get(K_52097, NM(204), SITE(78384)), NM(0), SITE(78385))) - 900.0)), 0)))) {
(void)({ const Value t116091 = get(self, NM(156), SITE(78387)); ({ const Value t116092[] = {i_52105, Value(1.0)}; invoke(t116091, NM(284), SITE(78388), t116092, uint32_t(2)); }); });
} else {
if (((equal(get(e_52106, NM(107), SITE(78389)), TX(433)) && !truthy(get(e_52106, NM(1904), SITE(78390)))) && (std::fabs((num(x_52107) - (num(({ Value t116093 = get(get(K_52097, NM(204), SITE(78391)), NM(0), SITE(78392)); add(t116093, get(K_52097, NM(264), SITE(78393))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t116094 = true; set(e_52106, NM(1904), Value(t116094), SITE(78394)); t116094; });
(void)({ const Value t116095 = get(self, NM(1299), SITE(78395)); ({ const Value t116096[] = {made(SHAPE(331), {TX(6441), Value((num(get(e_52106, NM(74), SITE(78396))) * 0.6)), Value(0.0)})}; invoke(t116095, NM(5), SITE(78397), t116096, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// tan 49490
Value w8458(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_53679 = c.fn->held_()[0]; const Value H5_53694 = c.fn->held_()[1];  Value q2_53698 = c[0]; 
return Value(((num(({ const Value t119665 = self; ({ const Value t119666[] = {get(i_53679, NM(81), SITE(81179)), q2_53698}; invoke(t119665, NM(6), SITE(81180), t119666, uint32_t(2)); }); })) - num(H5_53694)) / num(q2_53698)));
}
// wake3 53817
Value w8508(const Call& c) { Globals& G = *now_; (void)c;     Value K_53961 = c[0]; Value P14_53962 = c[1]; Value a2_53963 = c[2]; Value len_53964 = c[3]; 
return ({ const Value t120148 = P14_53962; ({ const Value t120149[] = {listed({listed({listed({a2_53963, Value(0.1)}), listed({Value((num(a2_53963) - num(len_53964))), Value((-0.2))})}), listed({listed({Value((num(a2_53963) - (num(len_53964) * 0.1))), Value((-0.35))}), listed({Value((num(a2_53963) - (num(len_53964) * 0.8))), Value((-0.6))})})}), ({ const Value t120150 = K_53961; ({ const Value t120151[] = {({ const Value t120152 = K_53961; ({ const Value t120153[] = {get(get(K_53961, NM(190), SITE(81433)), NM(195), SITE(81434)), G.WHITE2_261, Value((0.5 * num(get(get(K_53961, NM(190), SITE(81435)), NM(223), SITE(81436)))))}; invoke(t120152, NM(189), SITE(81437), t120153, uint32_t(3)); }); }), Value(0.4)}; invoke(t120150, NM(188), SITE(81438), t120151, uint32_t(2)); }); }), Value(0.9)}; invoke(t120148, NM(205), SITE(81439), t120149, uint32_t(3)); }); });
}
// function 55126
Value w8648(const Call& c) { (void)c;     Value R3_54853 = c[0]; 
return Value((truthy(get(R3_54853, NM(1343), SITE(82884))) ? 1.0 : 0.0));
}
// at11 55176
Value f8656(double X_54898, Value K_54837) { 
return ({ const Value t122571 = get(K_54837, NM(90), SITE(82892)); ({ const Value t122572[] = {Value(X_54898), Value(function(w8657, "", 1, {}, 2))}; invoke(t122571, NM(266), SITE(82893), t122572, uint32_t(2)); }); });
}
// sign2 55267
Value w8661(const Call& c) { (void)c;     Value K_54913 = c[0]; Value P14_54914 = c[1]; Value t_54915 = c[2]; Value w_54916 = c[3]; Value b_54917 = c[4]; Value t122587 = c[5]; if (t122587.undef()) t122587 = listed({Value(60.0), Value(44.0), Value(34.0)}); Value q2_54918 = t122587; 
const Value t122588 = K_54913; needObject(t122588); Value c2_54919 = get(t122588, NM(99), SITE(82906));
(void)({ const Value t122591 = ({ const Value t122589 = K_54913; ({ const Value t122590[] = {Value(Jmax(8.0, Jmin(12.5, (1.15 * num(get(P14_54914, NM(191), SITE(82907))))))), Value(700.0)}; invoke(t122589, NM(247), SITE(82908), t122590, uint32_t(2)); }); }); set(c2_54919, NM(48), t122591, SITE(82909)); t122591; });
Value W6_54920 = add(get(({ const Value t122592 = c2_54919; ({ const Value t122593[] = {t_54915}; invoke(t122592, NM(50), SITE(82910), t122593, uint32_t(1)); }); }), NM(51), SITE(82911)), Value(6.0));
if (less(W6_54920, Value((num(w_54916) * num(get(P14_54914, NM(191), SITE(82912))))), 1)) {
return undefined;
}
(void)({ const Value t122594 = P14_54914; ({ const Value t122595[] = {Value(({ double t122596 = (num(w_54916) / 2.0); (t122596 - ((num(W6_54920) / num(get(P14_54914, NM(191), SITE(82913)))) / 2.0)); })), b_54917, Value((num(W6_54920) / num(get(P14_54914, NM(191), SITE(82914))))), Value(Jmax(0.95, (9.0 / num(get(P14_54914, NM(191), SITE(82915)))))), q2_54918, Value(false)}; invoke(t122594, NM(204), SITE(82916), t122595, uint32_t(6)); }); });
(void)({ const Value t122600 = ({ const Value t122597 = K_54913; ({ const Value t122598[] = {listed({Value(240.0), Value(226.0), Value(190.0)}), Value(({ double t122599 = (0.55 + (0.4 * num(get(get(K_54913, NM(190), SITE(82917)), NM(223), SITE(82918))))); (t122599 + (0.3 * num(get(get(K_54913, NM(190), SITE(82919)), NM(179), SITE(82920))))); }))}; invoke(t122597, NM(188), SITE(82921), t122598, uint32_t(2)); }); }); set(c2_54919, NM(49), t122600, SITE(82922)); t122600; });
(void)({ const Value t122601 = TX(34); set(c2_54919, NM(52), t122601, SITE(82923)); t122601; });
(void)({ const Value t122602 = c2_54919; ({ const Value t122603[] = {t_54915, ({ const Value t122604 = P14_54914; ({ const Value t122605[] = {Value((num(w_54916) / 2.0))}; invoke(t122604, NM(76), SITE(82924), t122605, uint32_t(1)); }); }), ({ const Value t122606 = P14_54914; ({ const Value t122607[] = {add(b_54917, Value(0.16))}; invoke(t122606, NM(198), SITE(82925), t122607, uint32_t(1)); }); })}; invoke(t122602, NM(53), SITE(82926), t122603, uint32_t(3)); }); });
(void)({ const Value t122608 = TX(35); set(c2_54919, NM(52), t122608, SITE(82927)); t122608; });
return undefined;
}
// species 55574
Value w8688(const Call& c) { (void)c;     Value r_54990 = c[0]; 
return (less(r_54990, Value(0.16), 0) ? listed({TX(1629), Value(4.0), Value(9.0)}) : (less(r_54990, Value(0.4), 0) ? listed({TX(6576), Value(0.8), Value(1.8)}) : listed({TX(95), Value(0.7), Value(3.4)})));
}
// table4 55663
Value w8704(const Call& c) { (void)c;     Value P14_55016 = c[0]; Value a2_55017 = c[1]; Value t122739 = c[2]; if (t122739.undef()) t122739 = Value(1.8); Value w_55018 = t122739; 
(void)({ const Value t122740 = P14_55016; ({ const Value t122741[] = {a2_55017, Value(0.7), w_55018, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t122740, NM(204), SITE(83051), t122741, uint32_t(5)); }); });
(void)({ const Value t122742 = P14_55016; ({ const Value t122743[] = {listed({listed({listed({add(a2_55017, Value(0.2)), Value(0.0)}), listed({add(a2_55017, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_55017, w_55018)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_55017, w_55018)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_55017) - 0.3)), Value(0.42)}), listed({add(a2_55017, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_55017, w_55018)) - 0.2)), Value(0.42)}), listed({add(add(a2_55017, w_55018), Value(0.3)), Value(0.42)})})}), get(P14_55016, NM(196), SITE(83052)), Value(Jmax(1.0, (0.06 * num(get(P14_55016, NM(191), SITE(83053))))))}; invoke(t122742, NM(205), SITE(83054), t122743, uint32_t(3)); }); });
return undefined;
}
// snow 56162
Value w8760(const Call& c) { (void)c;     Value d_55322 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_55322) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// diner 57222
Value w8840(const Call& c) { Globals& G = *now_; (void)c;     Value K_55634 = c[0]; Value i_55635 = c[1]; Value T4_55636 = c[2]; 
const Value t124010 = T4_55636; needObject(t124010); Value r_55637 = get(t124010, NM(97), SITE(83761)); Value P14_55638 = ({ const Value t124011[] = {K_55634, get(T4_55636, NM(76), SITE(83762)), add(get(T4_55636, NM(33), SITE(83763)), Value(1.0)), get(T4_55636, NM(191), SITE(83764)), get(T4_55636, NM(195), SITE(83765))}; call(G.pen3_1569, undefined, t124011, uint32_t(5)); }); Value mat5_55639 = ({ const Value t124012[] = {K_55634}; call(G.near5_1567, undefined, t124012, uint32_t(1)); }); Value steel_55640 = ({ const Value t124013[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_55639, undefined, t124013, uint32_t(1)); }); Value red_55641 = ({ const Value t124014[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_55639, undefined, t124014, uint32_t(1)); }); const Value t124015 = K_55634; needObject(t124015); Value c2_55642 = get(t124015, NM(99), SITE(83766)); Value L2_55643 = get(t124015, NM(190), SITE(83767));
(void)({ const double t124016 = 0.9; set(c2_55642, NM(135), Value(t124016), SITE(83768)); t124016; });
(void)({ const Value t124017 = P14_55638; ({ const Value t124018[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t124019[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_55639, undefined, t124019, uint32_t(1)); })}; invoke(t124017, NM(204), SITE(83769), t124018, uint32_t(5)); }); });
(void)({ const Value t124020 = P14_55638; ({ const Value t124021[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_55640}; invoke(t124020, NM(203), SITE(83770), t124021, uint32_t(2)); }); });
for (Walk t124022(listed({Value(0.95), Value(3.15)})); t124022.next();) { Value b_55646 = t124022.now();
(void)({ const Value t124023 = P14_55638; ({ const Value t124024[] = {Value((-9.8)), b_55646, Value(19.6), Value(0.16), red_55641, Value(false)}; invoke(t124023, NM(204), SITE(83771), t124024, uint32_t(6)); }); });
}
if (less(get(T4_55636, NM(191), SITE(83772)), Value(3.0), 1)) {
(void)({ const Value t124025 = P14_55638; ({ const Value t124026[] = {({ const Value t124027 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t124028[] = {Value(function(w8841, "", 1, {}, 2))}; invoke(t124027, NM(41), SITE(83773), t124028, uint32_t(1)); }); }), ({ const Value t124029 = K_55634; ({ const Value t124030[] = {G.BLACK7_1564, Value(0.22)}; invoke(t124029, NM(188), SITE(83774), t124030, uint32_t(2)); }); }), Value(0.7)}; invoke(t124025, NM(205), SITE(83775), t124026, uint32_t(3)); }); });
}
Value gl_55644 = ({ const Value t124031 = K_55634; ({ const Value t124032[] = {({ const Value t124033 = K_55634; ({ const Value t124034[] = {({ const Value t124035 = L2_55643; ({ const Value t124036[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t124035, NM(229), SITE(83776), t124036, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L2_55643, NM(179), SITE(83777)))))}; invoke(t124033, NM(189), SITE(83778), t124034, uint32_t(3)); }); })}; invoke(t124031, NM(188), SITE(83779), t124032, uint32_t(1)); }); });
{ double e_55648 = 0.0;
for (; (e_55648 < 8.0); (e_55648 = (e_55648 + 1.0))) {
if (!(e_55648 == 4.0)) {
{
(void)({ const Value t124038 = P14_55638; ({ const Value t124039[] = {Value(((-9.2) + (e_55648 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_55644}; invoke(t124038, NM(204), SITE(83780), t124039, uint32_t(5)); }); });
if (less(({ const Value t124040[] = {Value((20.0 + e_55648))}; call(r_55637, undefined, t124040, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t124043 = ({ const Value t124041 = K_55634; ({ const Value t124042[] = {G.BLACK7_1564, Value(0.55)}; invoke(t124041, NM(188), SITE(83781), t124042, uint32_t(2)); }); }); set(c2_55642, NM(49), t124043, SITE(83782)); t124043; });
(void)({ const Value t124044 = P14_55638; ({ const Value t124045[] = {Value(((-8.2) + (e_55648 * 2.32))), Value(2.32), Value(0.17), get(c2_55642, NM(49), SITE(83783))}; invoke(t124044, NM(207), SITE(83784), t124045, uint32_t(4)); }); });
(void)({ const Value t124046 = P14_55638; ({ const Value t124047[] = {Value(((-8.44) + (e_55648 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_55642, NM(49), SITE(83785)), Value(false)}; invoke(t124046, NM(204), SITE(83786), t124047, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t124048 = P14_55638; ({ const Value t124049[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_55641}; invoke(t124048, NM(204), SITE(83787), t124049, uint32_t(5)); }); });
(void)({ const Value t124050 = P14_55638; ({ const Value t124051[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_55644}; invoke(t124050, NM(204), SITE(83788), t124051, uint32_t(5)); }); });
(void)({ const Value t124052 = P14_55638; ({ const Value t124053[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t124054[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_55639, undefined, t124054, uint32_t(1)); })}; invoke(t124052, NM(204), SITE(83789), t124053, uint32_t(5)); }); });
Value on13_55645 = ({ const Value t124055[] = {K_55634, get(i_55635, NM(72), SITE(83790))}; call(G.flick_1573, undefined, t124055, uint32_t(2)); });
(void)({ const Value t124056 = P14_55638; ({ const Value t124057[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t124056, NM(205), SITE(83791), t124057, uint32_t(1)); }); });
(void)({ const Value t124058[] = {K_55634, ({ const Value t124059 = P14_55638; ({ const Value t124060[] = {Value(0.0)}; invoke(t124059, NM(76), SITE(83792), t124060, uint32_t(1)); }); }), ({ const Value t124061 = P14_55638; ({ const Value t124062[] = {Value(5.6)}; invoke(t124061, NM(198), SITE(83793), t124062, uint32_t(1)); }); }), Value((9.0 * num(get(T4_55636, NM(191), SITE(83794))))), get(G.NEON2_1566, NM(1067), SITE(83795)), Value(((0.36 * num(get(L2_55643, NM(179), SITE(83796)))) * num(on13_55645)))}; call(G.glow_1570, undefined, t124058, uint32_t(6)); });
(void)({ const Value t124063 = P14_55638; ({ const Value t124064[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t124065[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_55639, undefined, t124065, uint32_t(1)); })}; invoke(t124063, NM(203), SITE(83797), t124064, uint32_t(2)); }); });
(void)({ const Value t124066[] = {K_55634, P14_55638, TX(6632), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_1566, NM(1067), SITE(83798)), on13_55645}; call(G.neonText_1572, undefined, t124066, uint32_t(8)); });
(void)({ const Value t124067[] = {K_55634, P14_55638, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_1566, NM(1498), SITE(83799)), Value(1.0)}; call(G.tube3_1571, undefined, t124067, uint32_t(5)); });
(void)({ const Value t124068[] = {K_55634, P14_55638, (less(({ const Value t124069[] = {Value(3.0)}; call(r_55637, undefined, t124069, uint32_t(1)); }), Value(0.5), 0) ? TX(6633) : TX(6634)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_1566, NM(864), SITE(83800))}; call(G.neonText_1572, undefined, t124068, uint32_t(7)); });
(void)({ const Value t124070 = P14_55638; ({ const Value t124071[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t124070, NM(205), SITE(83801), t124071, uint32_t(1)); }); });
if (less(get(L2_55643, NM(179), SITE(83802)), Value(0.01), 1)) {
{
(void)({ const Value t124074 = ({ const Value t124072 = K_55634; ({ const Value t124073[] = {G.WARM8_1563, Value((0.12 * num(get(L2_55643, NM(179), SITE(83803)))))}; invoke(t124072, NM(188), SITE(83804), t124073, uint32_t(2)); }); }); set(c2_55642, NM(49), t124074, SITE(83805)); t124074; });
(void)({ const Value t124075 = c2_55642; ({ const Value t124076[] = {({ const Value t124077 = P14_55638; ({ const Value t124078[] = {Value((-10.0))}; invoke(t124077, NM(76), SITE(83806), t124078, uint32_t(1)); }); }), ({ const Value t124079 = P14_55638; ({ const Value t124080[] = {Value(0.0)}; invoke(t124079, NM(198), SITE(83807), t124080, uint32_t(1)); }); }), Value((20.0 * num(get(T4_55636, NM(191), SITE(83808))))), Value((1.6 * num(get(T4_55636, NM(191), SITE(83809)))))}; invoke(t124075, NM(235), SITE(83810), t124076, uint32_t(4)); }); });
}
}
(void)({ const Value t124081[] = {K_55634, i_55635, Value((num(get(i_55635, NM(74), SITE(83811))) - 5.0)), ({ const Value t124082 = listed({listed({Value((-13.0)), TX(1267), TX(6635), Value(1.0)}), listed({Value(15.5), TX(1271), TX(6636), Value((-1.0))}), listed({Value(17.6), TX(1271), TX(6637), Value((-1.0))})}); ({ const Value t124083[] = {Value(function(w8842, "", 2, {r_55637}, 2))}; invoke(t124082, NM(4), SITE(83812), t124083, uint32_t(1)); }); })}; call(G.cars_1599, undefined, t124081, uint32_t(4)); });
(void)({ const Value t124084[] = {K_55634, Value((1.0 - num(({ const Value t124085[] = {K_55634, ({ const Value t124086[] = {Value(62.0)}; call(r_55637, undefined, t124086, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__1600, undefined, t124085, uint32_t(4)); })))), Value(function(w8843, "", 0, {K_55634, i_55635}, 2))}; call(G.shown_1601, undefined, t124084, uint32_t(3)); });
return undefined;
}
// freight 57718
Value w8876(const Call& c) { Globals& G = *now_; (void)c;     Value K_55913 = c[0]; Value i_55914 = c[1]; Value T4_55915 = c[2]; 
const Value t125175 = K_55913; needObject(t125175); Value c2_55916 = get(t125175, NM(99), SITE(84482)); Value css11_55917 = get(t125175, NM(188), SITE(84483)); Value L2_55918 = get(t125175, NM(190), SITE(84484)); const Value t125176 = T4_55915; needObject(t125176); Value r_55919 = get(t125176, NM(97), SITE(84485)); const Value t125177 = f50(i_55914, get(K_55913, NM(94), SITE(84486))); needObject(t125177); Value X02_55920 = get(t125177, NM(0), SITE(84487)); Value dir_55921 = get(t125177, NM(85), SITE(84488)); Value n3_55922 = get(t125177, NM(86), SITE(84489)); Value span6_55923 = get(t125177, NM(142), SITE(84490)); double engines_55924 = (2.0 + double(i32((num(({ const Value t125178[] = {Value(5.0)}; call(r_55919, undefined, t125178, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_55925 = 20.4; Value z_55926 = get(i_55914, NM(74), SITE(84491)); double m3_55927 = ({ Value t125179 = get(K_55913, NM(154), SITE(84492)); (num(t125179) / num(add(z_55926, get(K_55913, NM(249), SITE(84493))))); }); Value kind3_55928 = (less(({ const Value t125181[] = {Value(6.0)}; call(r_55919, undefined, t125181, uint32_t(1)); }), Value(0.6), 0) ? TX(3901) : (less(({ const Value t125180[] = {Value(6.0)}; call(r_55919, undefined, t125180, uint32_t(1)); }), Value(0.8), 0) ? TX(6661) : TX(6662))); double W6_55929 = (L1_55925 * m3_55927);
double first3_55930 = (std::floor(((less(dir_55921, Value(0.0), 1) ? (num(X02_55920) - num(({ Value t125185 = get(K_55913, NM(81), SITE(84494)); add(t125185, Value((({ Value t125184 = get(K_55913, NM(264), SITE(84495)); (num(t125184) - num(({ const Value t125182 = K_55913; ({ const Value t125183[] = {get(K_55913, NM(81), SITE(84496)), z_55926}; invoke(t125182, NM(260), SITE(84497), t125183, uint32_t(2)); }); }))); }) / m3_55927))); }))) : (({ Value t125189 = get(K_55913, NM(81), SITE(84498)); (num(t125189) - (({ Value t125188 = ({ const Value t125186 = K_55913; ({ const Value t125187[] = {get(K_55913, NM(81), SITE(84499)), z_55926}; invoke(t125186, NM(260), SITE(84500), t125187, uint32_t(2)); }); }); (num(t125188) - num(get(get(K_55913, NM(204), SITE(84501)), NM(0), SITE(84502)))); }) / m3_55927)); }) - num(X02_55920))) / (L1_55925 + 0.8))) - 2.0);
(void)(first3_55930 = Jmax(0.0, first3_55930));
(void)({ const double t125190 = 0.7; set(c2_55916, NM(135), Value(t125190), SITE(84503)); t125190; });
Value cont_55931 = ({ const Value t125191 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t125192[] = {Value(function(w8877, "", 1, {T4_55915}, 2))}; invoke(t125191, NM(41), SITE(84504), t125192, uint32_t(1)); }); }); Value steel_55932 = ({ const Value t125193 = T4_55915; ({ const Value t125194[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t125193, NM(197), SITE(84505), t125194, uint32_t(1)); }); });
{ double j_55934 = first3_55930;
for (; less(Value(j_55934), n3_55922, 0); (j_55934 = (j_55934 + 1.0))) {
{
double wx_55935 = (num(X02_55920) - ((num(dir_55921) * j_55934) * (L1_55925 + 0.8))); Value x_55936 = ({ const Value t125196 = K_55913; ({ const Value t125197[] = {Value(wx_55935), z_55926}; invoke(t125196, NM(260), SITE(84506), t125197, uint32_t(2)); }); });
if ((less(dir_55921, Value(0.0), 1) ? less(x_55936, Value((num(get(get(K_55913, NM(204), SITE(84507)), NM(0), SITE(84508))) - W6_55929)), 0) : less(x_55936, add(get(K_55913, NM(264), SITE(84509)), Value(W6_55929)), 1))) {
break;
}
if ((less(dir_55921, Value(0.0), 1) ? less(x_55936, add(get(K_55913, NM(264), SITE(84510)), Value(W6_55929)), 1) : less(x_55936, Value((num(get(get(K_55913, NM(204), SITE(84511)), NM(0), SITE(84512))) - W6_55929)), 0))) {
continue;
}
if (({ double t125198 = std::fabs((wx_55935 - num(get(i_55914, NM(81), SITE(84513))))); (t125198 > ((num(span6_55923) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t125200 = (1.0 - num(({ const Value t125199[] = {Value(std::fabs((wx_55935 - num(get(i_55914, NM(81), SITE(84514)))))), Value(((num(span6_55923) / 2.0) - 460.0)), Value(((num(span6_55923) / 2.0) - 60.0))}; call(G.ease_28, undefined, t125199, uint32_t(3)); }))); set(c2_55916, NM(151), Value(t125200), SITE(84515)); t125200; });
double y_55937 = (num(({ const Value t125201 = K_55913; ({ const Value t125202[] = {({ const Value t125203 = get(K_55913, NM(62), SITE(84516)); ({ const Value t125204[] = {Value(wx_55935), z_55926}; invoke(t125203, NM(6), SITE(84517), t125204, uint32_t(2)); }); }), z_55926}; invoke(t125201, NM(261), SITE(84518), t125202, uint32_t(2)); }); })) - (0.5 * m3_55927)); Value P14_55938 = ({ const Value t125205[] = {K_55913, x_55936, Value(y_55937), Value(m3_55927), get(T4_55915, NM(195), SITE(84519)), dir_55921}; call(G.pen3_1569, undefined, t125205, uint32_t(6)); }); double h4_55939 = (L1_55925 / 2.0);
if ((j_55934 < engines_55924)) {
{
(void)({ const Value t125206 = P14_55938; ({ const Value t125207[] = {Value((-h4_55939)), Value(0.5), Value(L1_55925), Value(0.9), steel_55932}; invoke(t125206, NM(204), SITE(84520), t125207, uint32_t(5)); }); });
(void)({ const Value t125208 = P14_55938; ({ const Value t125209[] = {listed({listed({Value((-h4_55939)), Value(1.4)}), listed({Value((-h4_55939)), Value(4.0)}), listed({Value((h4_55939 - 4.6)), Value(4.0)}), listed({Value((h4_55939 - 4.4)), Value(4.5)}), listed({Value((h4_55939 - 2.0)), Value(4.5)}), listed({Value((h4_55939 - 1.6)), Value(3.0)}), listed({Value((h4_55939 - 0.2)), Value(2.7)}), listed({Value((h4_55939 - 0.2)), Value(1.4)})}), ({ const Value t125210 = T4_55915; ({ const Value t125211[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t125210, NM(197), SITE(84521), t125211, uint32_t(1)); }); })}; invoke(t125208, NM(203), SITE(84522), t125209, uint32_t(2)); }); });
(void)({ const Value t125212 = P14_55938; ({ const Value t125213[] = {Value((-h4_55939)), Value(1.4), Value((L1_55925 - 0.2)), Value(0.7), ({ const Value t125214 = T4_55915; ({ const Value t125215[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t125214, NM(197), SITE(84523), t125215, uint32_t(1)); }); }), Value(false)}; invoke(t125212, NM(204), SITE(84524), t125213, uint32_t(6)); }); });
(void)({ const Value t125216 = P14_55938; ({ const Value t125217[] = {Value((h4_55939 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t125218[] = {G.BLACK7_1564, Value(0.7)}; call(css11_55917, undefined, t125218, uint32_t(2)); }), Value(false)}; invoke(t125216, NM(204), SITE(84525), t125217, uint32_t(6)); }); });
if ((m3_55927 > 1.0)) {
(void)({ const Value t125219 = P14_55938; ({ const Value t125220[] = {listed({listed({listed({Value(((-h4_55939) + 1.0)), Value(3.5)}), listed({Value((h4_55939 - 5.4)), Value(3.5)})})}), ({ const Value t125221[] = {G.BLACK7_1564, Value(0.3)}; call(css11_55917, undefined, t125221, uint32_t(2)); }), Value(0.7)}; invoke(t125219, NM(205), SITE(84526), t125220, uint32_t(3)); }); });
}
if (!truthy(j_55934)) {
{
(void)({ const Value t125223 = ({ const Value t125222[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L2_55918, NM(179), SITE(84527))))))}; call(css11_55917, undefined, t125222, uint32_t(2)); }); set(c2_55916, NM(49), t125223, SITE(84528)); t125223; });
(void)({ const Value t125224 = c2_55916; ({ const Value t125225[] = {Value((num(({ const Value t125226 = P14_55938; ({ const Value t125227[] = {Value((h4_55939 - 0.9))}; invoke(t125226, NM(76), SITE(84529), t125227, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t125228 = P14_55938; ({ const Value t125229[] = {Value(3.2)}; invoke(t125228, NM(198), SITE(84530), t125229, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t125224, NM(235), SITE(84531), t125225, uint32_t(4)); }); });
if (less(get(L2_55918, NM(179), SITE(84532)), Value(0.01), 1)) {
(void)({ const Value t125230[] = {K_55913, ({ const Value t125231 = P14_55938; ({ const Value t125232[] = {Value(h4_55939)}; invoke(t125231, NM(76), SITE(84533), t125232, uint32_t(1)); }); }), ({ const Value t125233 = P14_55938; ({ const Value t125234[] = {Value(3.0)}; invoke(t125233, NM(198), SITE(84534), t125234, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L2_55918, NM(179), SITE(84535)))))}; call(G.glow_1570, undefined, t125230, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_55928, TX(3901)) || (Jmod(j_55934, 9.0) < 3.0))) {
{
(void)({ const Value t125235 = P14_55938; ({ const Value t125236[] = {Value((-h4_55939)), Value(0.5), Value(L1_55925), Value(0.5), steel_55932, Value(false)}; invoke(t125235, NM(204), SITE(84536), t125236, uint32_t(6)); }); });
Value a2_55940 = ({ const Value t125237[] = {Value((10.0 + j_55934))}; call(r_55919, undefined, t125237, uint32_t(1)); }); bool one7_55941 = less(a2_55940, Value(0.16), 0);
(void)({ const Value t125238 = P14_55938; ({ const Value t125239[] = {Value(((-h4_55939) + 0.7)), Value(0.8), Value((L1_55925 - 1.4)), Value(2.6), element(cont_55931, double(i32((num(({ const Value t125240[] = {Value((20.0 + j_55934))}; call(r_55919, undefined, t125240, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t125238, NM(204), SITE(84537), t125239, uint32_t(5)); }); });
if (!one7_55941) {
(void)({ const Value t125241 = P14_55938; ({ const Value t125242[] = {Value((((-h4_55939) + 0.7) + (less(a2_55940, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_55925 - 1.4) - (less(a2_55940, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_55931, double(i32((num(({ const Value t125243[] = {Value((60.0 + j_55934))}; call(r_55919, undefined, t125243, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t125241, NM(204), SITE(84538), t125242, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_55928, TX(6661))) {
{
(void)({ const Value t125244 = P14_55938; ({ const Value t125245[] = {Value((-h4_55939)), Value(0.5), Value(L1_55925), Value(0.5), steel_55932, Value(false)}; invoke(t125244, NM(204), SITE(84539), t125245, uint32_t(6)); }); });
(void)({ const Value t125246 = P14_55938; ({ const Value t125247[] = {listed({listed({Value(((-h4_55939) + 1.0)), Value(1.4)}), listed({Value(((-h4_55939) + 1.0)), Value(3.6)}), listed({Value(((-h4_55939) + 2.0)), Value(4.1)}), listed({Value((h4_55939 - 2.0)), Value(4.1)}), listed({Value((h4_55939 - 1.0)), Value(3.6)}), listed({Value((h4_55939 - 1.0)), Value(1.4)}), listed({Value((h4_55939 - 2.0)), Value(1.0)}), listed({Value(((-h4_55939) + 2.0)), Value(1.0)})}), element(cont_55931, (truthy(Jmod(j_55934, 5.0)) ? 6.0 : 4.0))}; invoke(t125246, NM(203), SITE(84540), t125247, uint32_t(2)); }); });
(void)({ const Value t125248 = P14_55938; ({ const Value t125249[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_55932, Value(false)}; invoke(t125248, NM(204), SITE(84541), t125249, uint32_t(6)); }); });
}
} else {
(void)({ const Value t125250 = P14_55938; ({ const Value t125251[] = {listed({listed({Value(((-h4_55939) + 0.4)), Value(4.3)}), listed({Value((h4_55939 - 0.4)), Value(4.3)}), listed({Value((h4_55939 - 0.4)), Value(2.0)}), listed({Value((h4_55939 - 3.0)), Value(0.8)}), listed({Value(((-h4_55939) + 3.0)), Value(0.8)}), listed({Value(((-h4_55939) + 0.4)), Value(2.0)})}), element(cont_55931, (truthy(Jmod(j_55934, 4.0)) ? 4.0 : 5.0))}; invoke(t125250, NM(203), SITE(84542), t125251, uint32_t(2)); }); });
}
}
}
(void)({ const Value t125252 = steel_55932; set(c2_55916, NM(49), t125252, SITE(84543)); t125252; });
(void)({ const Value t125253 = c2_55916; ({ const Value t125254[] = {Value((num(({ const Value t125255 = P14_55938; ({ const Value t125256[] = {Value(0.0)}; invoke(t125255, NM(76), SITE(84544), t125256, uint32_t(1)); }); })) - (0.42 * W6_55929))), Value((y_55937 - (0.5 * m3_55927))), Value((0.14 * W6_55929)), Value((0.7 * m3_55927))}; invoke(t125253, NM(235), SITE(84545), t125254, uint32_t(4)); }); });
(void)({ const Value t125257 = c2_55916; ({ const Value t125258[] = {add(({ const Value t125259 = P14_55938; ({ const Value t125260[] = {Value(0.0)}; invoke(t125259, NM(76), SITE(84546), t125260, uint32_t(1)); }); }), Value((0.28 * W6_55929))), Value((y_55937 - (0.5 * m3_55927))), Value((0.14 * W6_55929)), Value((0.7 * m3_55927))}; invoke(t125257, NM(235), SITE(84547), t125258, uint32_t(4)); }); });
}
} }
(void)({ const double t125261 = 1.0; set(c2_55916, NM(151), Value(t125261), SITE(84548)); t125261; });
return undefined;
}
// r 58995
Value f9011(Value n3_56570, Value sd_56556, Value key7_56553, Box* i_56561) { Globals& G = *now_; 
return ({ const Value t126584[] = {sd_56556, add(key7_56553, n3_56570), i_56561->v}; call(G.hash_29, undefined, t126584, uint32_t(3)); });
}
Value w9011(const Call& c) { (void)c; const Value sd_56556 = c.fn->held_()[0]; const Value key7_56553 = c.fn->held_()[1]; Box* i_56561 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f9011(c[0], sd_56556, key7_56553, i_56561)); }
// dip 59717
Value w9049(const Call& c) { Globals& G = *now_; (void)c;     Value z_56635 = c[0]; 
return Value((232.0 * num(({ const Value t126675[] = {z_56635, Value(5000.0), Value(14500.0)}; call(G.ease_28, undefined, t126675, uint32_t(3)); }))));
}
// night2 59949
Value w9058(const Call& c) { (void)c;     Value e_56673 = c[0]; 
return Value(less(get(e_56673, NM(179), SITE(85479)), Value(0.75), 1));
}
// function 60254
Value w9091(const Call& c) { (void)c;   const Value R3_56816 = c.fn->held_()[0];  Value p_56822 = c[0]; 
return ({ Arr* t126970 = array(1); spread(t126970, p_56822); const Value t126970r = call(R3_56816, undefined, t126970->a, uint32_t(t126970->n)); keep(t126970); t126970r; });
}
// sheepwagon 61018
Value w9158(const Call& c) { Globals& G = *now_; (void)c;     Value K_57274 = c[0]; Value i_57275 = c[1]; Value T4_57276 = c[2]; 
Value P14_57277 = ({ const Value t128319[] = {K_57274, T4_57276}; call(G.kit3_1717, undefined, t128319, uint32_t(2)); });
(void)({ const Value t128320 = P14_57277; ({ const Value t128321[] = {Value((-2.3)), Value(0.9), Value(4.6), Value(0.9), listed({Value(96.0), Value(128.0), Value(104.0)})}; invoke(t128320, NM(204), SITE(86446), t128321, uint32_t(5)); }); });
(void)({ const Value t128322 = P14_57277; ({ const Value t128323[] = {listed({listed({Value((-2.5)), Value(1.8)}), listed({Value((-2.5)), Value(2.6)}), listed({Value((-1.6)), Value(3.4)}), listed({Value(0.0), Value(3.7)}), listed({Value(1.6), Value(3.4)}), listed({Value(2.5), Value(2.6)}), listed({Value(2.5), Value(1.8)})}), listed({Value(228.0), Value(220.0), Value(198.0)})}; invoke(t128322, NM(203), SITE(86447), t128323, uint32_t(2)); }); });
(void)({ const Value t128324 = P14_57277; ({ const Value t128325[] = {listed({listed({listed({Value((-1.0)), Value(1.8)}), listed({Value((-1.0)), Value(3.6)})}), listed({listed({Value(1.0), Value(1.8)}), listed({Value(1.0), Value(3.6)})})}), listed({Value(200.0), Value(190.0), Value(166.0)}), Value(1.0)}; invoke(t128324, NM(205), SITE(86448), t128325, uint32_t(3)); }); });
(void)({ const Value t128326 = P14_57277; ({ const Value t128327[] = {Value((-0.5)), Value(2.2), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.8), get(i_57275, NM(72), SITE(86449)), made(SHAPE(408), {Value(1.0)})}; invoke(t128326, NM(214), SITE(86450), t128327, uint32_t(10)); }); });
for (Walk t128328(listed({Value((-1.6)), Value(1.6)})); t128328.next();) { Value a2_57278 = t128328.now();
{
(void)({ const Value t128329 = P14_57277; ({ const Value t128330[] = {a2_57278, Value(0.6), Value(0.6), null}; invoke(t128329, NM(207), SITE(86451), t128330, uint32_t(4)); }); });
(void)({ const Value t128331 = P14_57277; ({ const Value t128332[] = {({ const Value t128333 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t128334[] = {Value(function(w9159, "", 1, {a2_57278}, 2))}; invoke(t128333, NM(41), SITE(86452), t128334, uint32_t(1)); }); }), get(P14_57277, NM(196), SITE(86453)), Value(0.9)}; invoke(t128331, NM(205), SITE(86454), t128332, uint32_t(3)); }); });
}
}
(void)({ const Value t128335 = P14_57277; ({ const Value t128336[] = {Value(1.4), Value(3.3), Value(0.22), Value(1.2), get(P14_57277, NM(196), SITE(86455))}; invoke(t128335, NM(204), SITE(86456), t128336, uint32_t(5)); }); });
if (less(get(get(K_57274, NM(91), SITE(86457)), NM(70), SITE(86458)), Value(14.0), 0)) {
(void)({ const Value t128337 = P14_57277; ({ const Value t128338[] = {Value(1.5), Value(4.5), Value(0.2), Value(0.7), Value(4.0), Value(0.4), Value(7.0)}; invoke(t128337, NM(220), SITE(86459), t128338, uint32_t(7)); }); });
}
(void)({ const Value t128339 = K_57274; ({ const Value t128340[] = {({ Obj* t128341 = object(4); copyInto(t128341, i_57275); t128341->put(NM(81), add(get(i_57275, NM(81), SITE(86460)), Value(22.0))); t128341->put(NM(78), get(i_57275, NM(72), SITE(86461))); t128341->put(NM(97), get(T4_57276, NM(97), SITE(86462))); Value{t128341}; }), TX(1218), made(SHAPE(1126), {Value(14.0), Value(22.0)})}; invoke(t128339, NM(1419), SITE(86463), t128340, uint32_t(3)); }); });
if (truthy(({ const Value t128342[] = {K_57274}; call(G.day6_1718, undefined, t128342, uint32_t(1)); }))) {
{
(void)({ const Value t128343 = K_57274; ({ const Value t128344[] = {Value((num(get(i_57275, NM(81), SITE(86464))) - 5.0)), get(i_57275, NM(74), SITE(86465)), ({ Obj* t128345 = object(4); copyInto(t128345, ({ const Value t128346 = K_57274; ({ const Value t128347[] = {get(i_57275, NM(72), SITE(86466))}; invoke(t128346, NM(323), SITE(86467), t128347, uint32_t(1)); }); })); t128345->put(NM(10), TX(915)); t128345->put(NM(115), Value(2.0)); t128345->put(NM(85), Value(1.0)); Value{t128345}; })}; invoke(t128343, NM(96), SITE(86468), t128344, uint32_t(3)); }); });
(void)({ const Value t128348 = K_57274; ({ const Value t128349[] = {TX(495), Value((num(get(i_57275, NM(81), SITE(86469))) - 3.6)), get(i_57275, NM(74), SITE(86470)), made(SHAPE(1498), {Value(1.0), TX(7003), Value((num(get(K_57274, NM(94), SITE(86471))) * 5.0))})}; invoke(t128348, NM(914), SITE(86472), t128349, uint32_t(4)); }); });
}
}
return undefined;
}
// tent 61706
Value w9234(const Call& c) { (void)c;     Value P14_57734 = c[0]; Value a2_57735 = c[1]; Value w_57736 = c[2]; Value h4_57737 = c[3]; Value q2_57738 = c[4]; 
(void)({ const Value t129545 = P14_57734; ({ const Value t129546[] = {listed({listed({Value((num(a2_57735) - (num(w_57736) / 2.0))), Value(0.0)}), listed({Value((num(a2_57735) - (num(w_57736) * 0.14))), h4_57737}), listed({add(a2_57735, Value((num(w_57736) * 0.16))), h4_57737}), listed({add(a2_57735, Value((num(w_57736) / 2.0))), Value(0.0)})}), q2_57738}; invoke(t129545, NM(203), SITE(87196), t129546, uint32_t(2)); }); });
(void)({ const Value t129547 = P14_57734; ({ const Value t129548[] = {listed({listed({Value((num(a2_57735) - (num(w_57736) * 0.12))), Value(0.0)}), listed({a2_57735, Value((num(h4_57737) * 0.8))}), listed({add(a2_57735, Value((num(w_57736) * 0.14))), Value(0.0)})}), ({ const Value t129549 = q2_57738; ({ const Value t129550[] = {Value(function(w9235, "", 1, {}, 2))}; invoke(t129549, NM(41), SITE(87197), t129550, uint32_t(1)); }); }), Value(false)}; invoke(t129547, NM(203), SITE(87198), t129548, uint32_t(3)); }); });
return undefined;
}
// gardeners 62163
Value w9286(const Call& c) { Globals& G = *now_; (void)c;     Value K_58021 = c[0]; Value q2_58022 = c[1]; Value T4_58023 = c[2]; 
Value P14_58024 = f89(K_58021, T4_58023, undefined);
(void)({ const Value t130214[] = {K_58021, q2_58022, Value((-5.0)), TX(1267), Value(5.4), TX(6035)}; call(G.lying_1748, undefined, t130214, uint32_t(6)); });
for (Walk t130215(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t130215.next();) { const Value t130216 = listOf(t130215.now()); Value a2_58025 = element(t130216, 0.0); Value h4_58026 = element(t130216, 1.0);
{ double e_58027 = 0.0;
for (; (e_58027 < 5.0); (e_58027 = (e_58027 + 1.0))) {
(void)({ const Value t130218 = P14_58024; ({ const Value t130219[] = {listed({listed({listed({a2_58025, Value(0.0)}), listed({add(a2_58025, Value(((e_58027 - 2.0) * 0.34))), Value((num(h4_58026) * (1.0 - (std::fabs((e_58027 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t130218, NM(205), SITE(87641), t130219, uint32_t(3)); }); });
} }
}
(void)({ const Value t130220[] = {K_58021, q2_58022, Value(1.2), made(SHAPE(1529), {TX(608), TX(609), Value(1.0), Value(2.0), TX(6115)})}; call(G.one4_1743, undefined, t130220, uint32_t(4)); });
(void)({ const Value t130221[] = {K_58021, q2_58022, Value(6.6), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(2.0), TX(6115)}), Value(1.0)}; call(G.one4_1743, undefined, t130221, uint32_t(5)); });
return undefined;
}
// function 63410
Value w9418(const Call& c) { (void)c;   const double a2_58823 = num(c.fn->held_()[0]); const double w_58824 = num(c.fn->held_()[1]);  Value __58826 = c[0]; Value e_58827 = c[1]; 
return listed({listed({Value(a2_58823), Value((3.0 + (num(e_58827) * 0.5)))}), listed({Value((a2_58823 + w_58824)), Value((3.0 + (num(e_58827) * 0.5)))})});
}
// rapids 63453
Value w9420(const Call& c) { Globals& G = *now_; (void)c;     Value K_58842 = c[0]; Value i_58843 = c[1]; Value T4_58844 = c[2]; 
Value c2_58845 = get(K_58842, NM(99), SITE(88956)); Value R3_58846 = ({ const Value t132424 = get(({ Value t132422 = get(K_58842, NM(344), SITE(88957)); element(t132422, get(K_58842, NM(345), SITE(88958))); }), NM(394), SITE(88959)); truthy(t132424) ? t132424 : get(({ Value t132423 = get(K_58842, NM(344), SITE(88960)); element(t132423, get(K_58842, NM(347), SITE(88961))); }), NM(394), SITE(88962)); });
if (!truthy(R3_58846)) {
return undefined;
}
Value day_2_58847 = get(get(K_58842, NM(190), SITE(88963)), NM(223), SITE(88964)); Value foam_58848 = ({ const Value t132425 = K_58842; ({ const Value t132426[] = {get(get(K_58842, NM(190), SITE(88965)), NM(62), SITE(88966)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_58847))))}; invoke(t132425, NM(189), SITE(88967), t132426, uint32_t(3)); }); });
for (Walk t132427(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t132427.next();) { const Value t132428 = listOf(t132427.now()); Value z_58849 = element(t132428, 0.0); Value n3_58850 = element(t132428, 1.0); Value w_58851 = element(t132428, 2.0);
{
double m3_58852 = ({ Value t132429 = get(K_58842, NM(154), SITE(88968)); (num(t132429) / num(add(z_58849, get(K_58842, NM(249), SITE(88969))))); }); Value y_58853 = ({ const Value t132430 = K_58842; ({ const Value t132431[] = {get(R3_58846, NM(395), SITE(88970)), z_58849}; invoke(t132430, NM(261), SITE(88971), t132431, uint32_t(2)); }); });
(void)({ const Value t132432 = c2_58845; invoke(t132432, NM(132), SITE(88972), nullptr, uint32_t(0)); });
{ Box* e_58854 = box(Value(0.0));
for (bool t132433 = false;; t132433 = true) { if (t132433) { e_58854 = box(e_58854->v); (e_58854->v = Value((num(e_58854->v) + 1.0)));
 } if (!less(e_58854->v, n3_58850, 0)) break;
{
double a2_58856 = ((num(f9421(1.0, i_58843, e_58854, z_58849)) - 0.5) * 92.0); double b_58857 = Jmax(0.0, (1.0 - (std::fabs(a2_58856) / 50.0))); double u_58858 = (0.6 + (0.4 * std::sin(({ double t132435 = ({ Value t132434 = get(K_58842, NM(94), SITE(88973)); (num(t132434) * num(add(Value(2.2), f9421(2.0, i_58843, e_58854, z_58849)))); }); (t132435 + (num(f9421(3.0, i_58843, e_58854, z_58849)) * 9.0)); })))); double H5_58859 = ((((0.5 + (1.1 * num(f9421(4.0, i_58843, e_58854, z_58849)))) * num(w_58851)) * u_58858) * b_58857); double W6_58860 = ((2.0 + (4.0 * num(f9421(5.0, i_58843, e_58854, z_58849)))) * b_58857); Value x_58861 = ({ const Value t132436 = K_58842; ({ const Value t132437[] = {add(get(i_58843, NM(81), SITE(88974)), Value(a2_58856)), z_58849}; invoke(t132436, NM(260), SITE(88975), t132437, uint32_t(2)); }); });
(void)({ const Value t132438 = c2_58845; ({ const Value t132439[] = {Value((num(x_58861) - (W6_58860 * m3_58852))), add(y_58853, Value(0.8))}; invoke(t132438, NM(139), SITE(88976), t132439, uint32_t(2)); }); });
(void)({ const Value t132440 = c2_58845; ({ const Value t132441[] = {Value((num(x_58861) - ((W6_58860 * 0.3) * m3_58852))), Value((num(y_58853) - ((H5_58859 * m3_58852) * 0.5))), x_58861, Value((num(y_58853) - (H5_58859 * m3_58852)))}; invoke(t132440, NM(322), SITE(88977), t132441, uint32_t(4)); }); });
(void)({ const Value t132442 = c2_58845; ({ const Value t132443[] = {add(x_58861, Value(((W6_58860 * 0.24) * m3_58852))), Value((num(y_58853) - ((H5_58859 * m3_58852) * 0.4))), add(x_58861, Value((W6_58860 * m3_58852))), add(y_58853, Value(0.8))}; invoke(t132442, NM(322), SITE(88978), t132443, uint32_t(4)); }); });
}
} }
(void)({ const Value t132446 = ({ const Value t132444 = K_58842; ({ const Value t132445[] = {foam_58848, Value(0.8)}; invoke(t132444, NM(188), SITE(88979), t132445, uint32_t(2)); }); }); set(c2_58845, NM(49), t132446, SITE(88980)); t132446; });
(void)({ const Value t132447 = c2_58845; invoke(t132447, NM(134), SITE(88981), nullptr, uint32_t(0)); });
if (less(z_58849, Value(100.0), 1)) {
{ Box* e_58863 = box(Value(0.0));
for (bool t132448 = false;; t132448 = true) { if (t132448) { e_58863 = box(e_58863->v); (e_58863->v = Value((num(e_58863->v) + 1.0)));
 } if (!less(e_58863->v, Value(5.0), 0)) break;
{
Value x_58865 = ({ const Value t132449 = K_58842; ({ const Value t132450[] = {({ Value t132451 = get(i_58843, NM(81), SITE(88982)); add(t132451, Value(((num(f9422(1.0, i_58843, e_58863, z_58849)) - 0.5) * 80.0))); }), z_58849}; invoke(t132449, NM(260), SITE(88983), t132450, uint32_t(2)); }); }); double r_58866 = ((0.8 + (1.6 * num(f9422(2.0, i_58843, e_58863, z_58849)))) * m3_58852);
(void)({ const Value t132452 = c2_58845; invoke(t132452, NM(132), SITE(88984), nullptr, uint32_t(0)); });
(void)({ const Value t132453 = c2_58845; ({ const Value t132454[] = {Value((num(x_58865) - (r_58866 * 1.4))), add(y_58853, Value(1.0))}; invoke(t132453, NM(139), SITE(88985), t132454, uint32_t(2)); }); });
(void)({ const Value t132455 = c2_58845; ({ const Value t132456[] = {Value((num(x_58865) - r_58866)), Value((num(y_58853) - (r_58866 * 0.7)))}; invoke(t132455, NM(138), SITE(88986), t132456, uint32_t(2)); }); });
(void)({ const Value t132457 = c2_58845; ({ const Value t132458[] = {add(x_58865, Value((r_58866 * 0.2))), Value((num(y_58853) - r_58866))}; invoke(t132457, NM(138), SITE(88987), t132458, uint32_t(2)); }); });
(void)({ const Value t132459 = c2_58845; ({ const Value t132460[] = {add(x_58865, Value((r_58866 * 1.2))), Value((num(y_58853) - (r_58866 * 0.5)))}; invoke(t132459, NM(138), SITE(88988), t132460, uint32_t(2)); }); });
(void)({ const Value t132461 = c2_58845; ({ const Value t132462[] = {add(x_58865, Value((r_58866 * 1.5))), add(y_58853, Value(1.0))}; invoke(t132461, NM(138), SITE(88989), t132462, uint32_t(2)); }); });
(void)({ const Value t132463 = c2_58845; invoke(t132463, NM(137), SITE(88990), nullptr, uint32_t(0)); });
(void)({ const Value t132470 = ({ const Value t132464 = K_58842; ({ const Value t132465[] = {({ const Value t132466 = K_58842; ({ const Value t132467[] = {z_58849, ({ const Value t132468 = get(K_58842, NM(190), SITE(88991)); ({ const Value t132469[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t132468, NM(229), SITE(88992), t132469, uint32_t(1)); }); })}; invoke(t132466, NM(248), SITE(88993), t132467, uint32_t(2)); }); })}; invoke(t132464, NM(188), SITE(88994), t132465, uint32_t(1)); }); }); set(c2_58845, NM(49), t132470, SITE(88995)); t132470; });
(void)({ const Value t132471 = c2_58845; invoke(t132471, NM(134), SITE(88996), nullptr, uint32_t(0)); });
}
} }
}
{ double e_58868 = 0.0;
for (; (e_58868 < 4.0); (e_58868 = (e_58868 + 1.0))) {
{
Value u_58869 = ({ Value t132473 = get(K_58842, NM(94), SITE(88997)); f45(t132473, 0.5, e_58868, Value(4.0), undefined); }); Value h4_58870 = ({ const Value t132474[] = {get(i_58843, NM(72), SITE(88998)), Value(e_58868), z_58849}; call(G.hash_29, undefined, t132474, uint32_t(3)); });
(void)({ Value t132479 = ({ const Value t132475 = K_58842; ({ const Value t132476[] = {({ Value t132478 = ({ Value t132477 = get(i_58843, NM(81), SITE(88999)); add(t132477, Value(((num(h4_58870) - 0.5) * 60.0))); }); add(t132478, Value((num(u_58869) * 4.0))); }), z_58849}; invoke(t132475, NM(260), SITE(89000), t132476, uint32_t(2)); }); }); double t132480 = (num(y_58853) - ((1.0 + (num(u_58869) * 1.6)) * m3_58852)); double t132481 = ((0.6 + (1.2 * num(u_58869))) * m3_58852); double t132482 = (0.22 * (1.0 - num(u_58869))); f52(c2_58845, t132479, Value(t132480), t132481, foam_58848, Value(t132482), Value(e_58868)); });
}
} }
}
}
return undefined;
}
// h4 64302
Value f9473(double n4_59100, Value s2_59094) { Globals& G = *now_; 
return ({ const Value t132802[] = {s2_59094, Value(n4_59100)}; call(G.hash_29, undefined, t132802, uint32_t(2)); });
}
// function 65445
Value w9652(const Call& c) { Globals& G = *now_; (void)c;   const Value W6_59893 = c.fn->held_()[0]; const Value T4_59886 = c.fn->held_()[1]; const Value i_59885 = c.fn->held_()[2];   
(void)({ const Value t134583 = W6_59893; ({ const Value t134584[] = {listed({listed({listed({Value((-2.0)), Value(1.5)}), listed({Value(2.0), Value(1.5)})})}), get(T4_59886, NM(195), SITE(90191)), Value(0.7)}; invoke(t134583, NM(205), SITE(90192), t134584, uint32_t(3)); }); });
{ double e_59902 = 0.0;
for (; (e_59902 < 5.0); (e_59902 = (e_59902 + 1.0))) {
(void)({ const Value t134586 = W6_59893; ({ const Value t134587[] = {Value(((-1.8) + (e_59902 * 0.72))), Value(0.85), Value(0.5), Value(0.65), ({ const Value t134588 = T4_59886; ({ const Value t134589[] = {({ Value t134591 = G.STRONG_1827; element(t134591, Jmod(num(({ Value t134590 = get(i_59885, NM(72), SITE(90193)); add(t134590, Value((e_59902 * 3.0))); })), 9.0)); })}; invoke(t134588, NM(197), SITE(90194), t134589, uint32_t(1)); }); }), Value(false)}; invoke(t134586, NM(204), SITE(90195), t134587, uint32_t(6)); }); });
} }
return undefined;
}
// function 65450
Value w9653(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59884 = c.fn->held_()[0]; const Value i_59885 = c.fn->held_()[1]; const Value T4_59886 = c.fn->held_()[2]; const double n3_59887 = num(c.fn->held_()[3]);   
Value F6_59903 = ({ const Value t134592[] = {K_59884, i_59885, T4_59886, Value((f9651(1.0, n3_59887, T4_59886) + 3.6))}; call(G.at5_1856, undefined, t134592, uint32_t(4)); });
(void)f2457(K_59884, F6_59903, 0.0, 0.9);
(void)({ const Value t134593 = K_59884; ({ const Value t134594[] = {add(({ Value t134595 = get(i_59885, NM(81), SITE(90196)); add(t134595, Value(f9651(1.0, n3_59887, T4_59886))); }), Value(5.0)), Value((num(get(i_59885, NM(74), SITE(90197))) - 1.0)), ({ Obj* t134596 = object(4); copyInto(t134596, ({ const Value t134597 = K_59884; ({ const Value t134598[] = {Value(Jmod(num(get(i_59885, NM(72), SITE(90198))), 83.0))}; invoke(t134597, NM(323), SITE(90199), t134598, uint32_t(1)); }); })); t134596->put(NM(84), TX(847)); t134596->put(NM(512), TX(1833)); t134596->put(NM(85), Value((-1.0))); Value{t134596}; })}; invoke(t134593, NM(96), SITE(90200), t134594, uint32_t(3)); }); });
(void)({ const Value t134599 = K_59884; ({ const Value t134600[] = {add(({ Value t134601 = get(i_59885, NM(81), SITE(90201)); add(t134601, Value(f9651(1.0, n3_59887, T4_59886))); }), Value(2.2)), Value((num(get(i_59885, NM(74), SITE(90202))) - 1.0)), ({ Obj* t134602 = object(3); copyInto(t134602, ({ const Value t134603 = K_59884; ({ const Value t134604[] = {Value(Jmod(num(get(i_59885, NM(72), SITE(90203))), 79.0))}; invoke(t134603, NM(323), SITE(90204), t134604, uint32_t(1)); }); })); t134602->put(NM(84), TX(847)); t134602->put(NM(512), TX(1833)); Value{t134602}; })}; invoke(t134599, NM(96), SITE(90205), t134600, uint32_t(3)); }); });
(void)({ const Value t134605[] = {K_59884, F6_59903, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_1832, undefined, t134605, uint32_t(6)); });
return undefined;
}
// tomatoes 66733
Value w9767(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60465 = c[0]; 
const Value t136385 = S37_60465; needObject(t136385); Value P14_60466 = get(t136385, NM(601), SITE(91428)); Value mat5_60467 = get(t136385, NM(197), SITE(91429));
if (less(({ const Value t136386 = S37_60465; ({ const Value t136387[] = {Value(1.0)}; invoke(t136386, NM(97), SITE(91430), t136387, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t136388[] = {S37_60465, Value(0.0), Value(3.8), Value(2.05), ({ const Value t136389 = S37_60465; ({ const Value t136390[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136389, NM(887), SITE(91431), t136390, uint32_t(2)); }); })}; call(G.tarp_5524, undefined, t136388, uint32_t(5)); });
} else {
(void)({ const Value t136391[] = {S37_60465, Value(0.1), ({ const Value t136392 = S37_60465; ({ const Value t136393[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136392, NM(887), SITE(91432), t136393, uint32_t(2)); }); }), made(SHAPE(1613), {G.WHITE11_1876})}; call(G.sunshade_5525, undefined, t136391, uint32_t(4)); });
}
(void)({ const Value t136394[] = {S37_60465, Value(0.0), Value(3.4), Value(0.66)}; call(G.board5_1884, undefined, t136394, uint32_t(4)); });
(void)({ const Value t136395 = S37_60465; ({ const Value t136396[] = {Value(function(w9768, "", 0, {S37_60465}, 2))}; invoke(t136395, NM(1003), SITE(91433), t136396, uint32_t(1)); }); });
(void)({ const Value t136397[] = {S37_60465, Value(0.3)}; call(G.seller_1893, undefined, t136397, uint32_t(2)); });
(void)({ const Value t136398[] = {S37_60465, listed({Value((-2.2)), Value(1.9)})}; call(G.buyers_1894, undefined, t136398, uint32_t(2)); });
(void)({ const Value t136399 = S37_60465; ({ const Value t136400[] = {Value(0.0), Value(1.9)}; invoke(t136399, NM(1509), SITE(91434), t136400, uint32_t(2)); }); });
return undefined;
}
// grill 66903
Value w9794(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60548 = c[0]; 
const Value t136664 = S37_60548; needObject(t136664); Value P14_60549 = get(t136664, NM(601), SITE(91596)); Value mat5_60550 = get(t136664, NM(197), SITE(91597)); Value K_60551 = get(t136664, NM(956), SITE(91598));
(void)({ const Value t136665[] = {S37_60548, Value(0.3), ({ const Value t136666 = S37_60548; ({ const Value t136667[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136666, NM(887), SITE(91599), t136667, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136665, uint32_t(3)); });
(void)({ const Value t136668 = P14_60549; ({ const Value t136669[] = {Value((-0.9)), Value(0.55), Value(1.8), Value(0.26), ({ const Value t136670[] = {listed({Value(64.0), Value(60.0), Value(60.0)})}; call(mat5_60550, undefined, t136670, uint32_t(1)); })}; invoke(t136668, NM(204), SITE(91600), t136669, uint32_t(5)); }); });
(void)({ const Value t136671 = P14_60549; ({ const Value t136672[] = {listed({listed({listed({Value((-0.75)), Value(0.0)}), listed({Value((-0.75)), Value(0.56)})}), listed({listed({Value(0.75), Value(0.0)}), listed({Value(0.75), Value(0.56)})})}), get(S37_60548, NM(196), SITE(91601)), Value(1.3)}; invoke(t136671, NM(205), SITE(91602), t136672, uint32_t(3)); }); });
(void)({ const Value t136673 = S37_60548; ({ const Value t136674[] = {Value(function(w9795, "", 0, {P14_60549, K_60551, S37_60548, mat5_60550}, 2))}; invoke(t136673, NM(1003), SITE(91603), t136674, uint32_t(1)); }); });
(void)f2526(S37_60548, 0.1, 1.0, 4.4, 0.2);
if (less(get(S37_60548, NM(180), SITE(91604)), Value(0.03), 1)) {
(void)({ const Value t136675[] = {K_60551, ({ const Value t136676 = P14_60549; ({ const Value t136677[] = {Value(0.0)}; invoke(t136676, NM(76), SITE(91605), t136677, uint32_t(1)); }); }), ({ const Value t136678 = P14_60549; ({ const Value t136679[] = {Value(0.9)}; invoke(t136678, NM(198), SITE(91606), t136679, uint32_t(1)); }); }), Value((3.6 * num(get(S37_60548, NM(191), SITE(91607))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value((0.3 * num(get(S37_60548, NM(180), SITE(91608)))))}; call(G.glow_1570, undefined, t136675, uint32_t(6)); });
}
(void)({ const Value t136680 = S37_60548; ({ const Value t136681[] = {Value((-1.5)), made(SHAPE(1615), {Value(0.2), TX(608), Value(1.0), Value(1.0)})}; invoke(t136680, NM(96), SITE(91609), t136681, uint32_t(2)); }); });
(void)({ const Value t136682[] = {S37_60548, listed({Value(1.6), Value(2.4)})}; call(G.buyers_1894, undefined, t136682, uint32_t(2)); });
(void)({ const Value t136683 = S37_60548; ({ const Value t136684[] = {Value(0.3), Value(1.9)}; invoke(t136683, NM(1509), SITE(91610), t136684, uint32_t(2)); }); });
return undefined;
}
// fruits 67062
Value w9815(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60618 = c[0]; 
const Value t136907 = S37_60618; needObject(t136907); Value P14_60619 = get(t136907, NM(601), SITE(91728)); Value mat5_60620 = get(t136907, NM(197), SITE(91729)); Value r_60621 = get(t136907, NM(97), SITE(91730));
if (less(({ const Value t136908[] = {Value(1.0)}; call(r_60621, undefined, t136908, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t136909[] = {S37_60618, Value(0.0), Value(3.6), Value(2.05), (less(({ const Value t136912[] = {Value(2.0)}; call(r_60621, undefined, t136912, uint32_t(1)); }), Value(0.5), 0) ? listed({Value(198.0), Value(172.0), Value(118.0)}) : ({ const Value t136910 = S37_60618; ({ const Value t136911[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136910, NM(887), SITE(91731), t136911, uint32_t(2)); }); }))}; call(G.tarp_5524, undefined, t136909, uint32_t(5)); });
} else {
(void)({ const Value t136913[] = {S37_60618, Value(0.0), ({ const Value t136914 = S37_60618; ({ const Value t136915[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136914, NM(887), SITE(91732), t136915, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136913, uint32_t(3)); });
}
(void)({ const Value t136916[] = {S37_60618, Value(0.0), Value(3.2), Value(0.66)}; call(G.board5_1884, undefined, t136916, uint32_t(4)); });
(void)({ const Value t136917 = S37_60618; ({ const Value t136918[] = {Value(function(w9816, "", 0, {S37_60618, r_60621, P14_60619, mat5_60620}, 2))}; invoke(t136917, NM(1003), SITE(91733), t136918, uint32_t(1)); }); });
(void)({ const Value t136919[] = {S37_60618, Value(0.4)}; call(G.seller_1893, undefined, t136919, uint32_t(2)); });
(void)({ const Value t136920[] = {S37_60618, listed({Value(2.2)})}; call(G.buyers_1894, undefined, t136920, uint32_t(2)); });
return undefined;
}
// rice 67351
Value w9850(const Call& c) { Globals& G = *now_; (void)c;     Value d_60753 = c[0]; Value t137245 = c[1]; if (t137245.undef()) t137245 = Value(0.0); Value shift_60754 = t137245; Value t137246 = c[2]; if (t137246.undef()) t137246 = Value(0.0); Value high4_60755 = t137246; 
Value a2_60756 = ({ Value t137247 = G.RICE_1922; element(t137247, element(f2549(Value(((num(d_60753) - 9.0) - num(shift_60754))), high4_60755), 0.0)); }); Value b_60757 = ({ Value t137248 = G.RICE_1922; element(t137248, element(f2549(Value((num(add(d_60753, Value(9.0))) - num(shift_60754))), high4_60755), 0.0)); }); Value m3_60758 = ({ const Value t137249 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t137250[] = {Value(function(w9851, "", 1, {a2_60756, b_60757}, 2))}; invoke(t137249, NM(41), SITE(91953), t137250, uint32_t(1)); }); });
return listed({({ const Value t137251[] = {element(m3_60758, 0.0), Value(98.0), Value(0.6)}; call(G.mix_26, undefined, t137251, uint32_t(3)); }), ({ const Value t137252[] = {element(m3_60758, 1.0), Value(124.0), Value(0.6)}; call(G.mix_26, undefined, t137252, uint32_t(3)); }), ({ const Value t137253[] = {element(m3_60758, 2.0), Value(62.0), Value(0.6)}; call(G.mix_26, undefined, t137253, uint32_t(3)); })});
}
// cranes 68855
Value w9935(const Call& c) { Globals& G = *now_; (void)c;     Value K_61433 = c[0]; Value i_61434 = c[1]; Value T4_61435 = c[2]; 
const Value t139117 = T4_61435; needObject(t139117); Value r_61436 = get(t139117, NM(97), SITE(93077)); double m3_61437 = Jmax(num(get(T4_61435, NM(191), SITE(93078))), 0.3); Value P14_61438 = ({ const Value t139118[] = {K_61433, get(T4_61435, NM(76), SITE(93079)), add(get(T4_61435, NM(33), SITE(93080)), Value(2.0)), Value(m3_61437), get(T4_61435, NM(195), SITE(93081))}; call(G.pen4_1916, undefined, t139118, uint32_t(5)); }); Value q2_61439 = ({ const Value t139119 = T4_61435; ({ const Value t139120[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t139119, NM(197), SITE(93082), t139120, uint32_t(1)); }); });
(void)({ const double t139121 = 0.9; set(get(K_61433, NM(99), SITE(93083)), NM(135), Value(t139121), SITE(93084)); t139121; });
{ double j_61440 = 0.0;
for (; (j_61440 < 4.0); (j_61440 = (j_61440 + 1.0))) {
{
double a2_61441 = ((j_61440 - 1.5) * 62.0); double h4_61442 = (34.0 + (46.0 * num(({ const Value t139123[] = {Value(j_61440)}; call(r_61436, undefined, t139123, uint32_t(1)); })))); double turn4_61443 = ((std::sin(({ double t139124 = (num(get(K_61433, NM(94), SITE(93085))) * 0.05); (t139124 + (j_61440 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t139125 = P14_61438; ({ const Value t139126[] = {Value((a2_61441 - 12.0)), Value(0.0), Value(24.0), Value(h4_61442), q2_61439}; invoke(t139125, NM(204), SITE(93086), t139126, uint32_t(5)); }); });
if ((m3_61437 > 0.4)) {
(void)({ const Value t139127 = P14_61438; ({ const Value t139128[] = {({ const Value t139129 = global(NM(126), SITE(93087)); ({ const Value t139130[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w9936, "", 2, {Value(a2_61441), Value(h4_61442)}, 2))}; invoke(t139129, NM(127), SITE(93088), t139130, uint32_t(2)); }); }), ({ const Value t139131 = K_61433; ({ const Value t139132[] = {G.BLACK10_1908, Value(0.22)}; invoke(t139131, NM(188), SITE(93089), t139132, uint32_t(2)); }); }), Value(0.7)}; invoke(t139127, NM(205), SITE(93090), t139128, uint32_t(3)); }); });
}
(void)({ const Value t139133 = P14_61438; ({ const Value t139134[] = {listed({listed({listed({Value((a2_61441 + 15.0)), Value(0.0)}), listed({Value((a2_61441 + 15.0)), Value((h4_61442 + 24.0))})}), listed({listed({Value(((a2_61441 + 15.0) - (12.0 * turn4_61443))), Value((h4_61442 + 18.0))}), listed({Value(((a2_61441 + 15.0) + (40.0 * turn4_61443))), Value((h4_61442 + 18.0))})}), listed({listed({Value((a2_61441 + 15.0)), Value((h4_61442 + 24.0))}), listed({Value(((a2_61441 + 15.0) + (34.0 * turn4_61443))), Value((h4_61442 + 18.0))})}), listed({listed({Value((a2_61441 + 15.0)), Value((h4_61442 + 24.0))}), listed({Value(((a2_61441 + 15.0) - (10.0 * turn4_61443))), Value((h4_61442 + 18.0))})}), listed({listed({Value(((a2_61441 + 15.0) + (26.0 * turn4_61443))), Value((h4_61442 + 18.0))}), listed({Value(((a2_61441 + 15.0) + (26.0 * turn4_61443))), Value((h4_61442 + 4.0))})})}), ({ const Value t139135 = T4_61435; ({ const Value t139136[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t139135, NM(197), SITE(93091), t139136, uint32_t(1)); }); }), Value(1.1)}; invoke(t139133, NM(205), SITE(93092), t139134, uint32_t(3)); }); });
if (less(get(get(K_61433, NM(190), SITE(93093)), NM(179), SITE(93094)), Value(0.01), 1)) {
(void)({ const Value t139137 = T4_61435; ({ const Value t139138[] = {Value((((a2_61441 + 15.0) * m3_61437) / num(get(T4_61435, NM(191), SITE(93095))))), Value((((h4_61442 + 24.0) * m3_61437) / num(get(T4_61435, NM(191), SITE(93096)))))}; invoke(t139137, NM(1067), SITE(93097), t139138, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// underlorry 69094
Value w9955(const Call& c) { Globals& G = *now_; (void)c;     Value K_61607 = c[0]; Value q2_61608 = c[1]; Value T4_61609 = c[2]; 
const Value t139635 = T4_61609; needObject(t139635); Value r_61610 = get(t139635, NM(97), SITE(93425)); Value m3_61611 = get(t139635, NM(191), SITE(93426)); Value P14_61612 = ({ const Value t139636[] = {K_61607, get(T4_61609, NM(0), SITE(93427)), get(T4_61609, NM(33), SITE(93428)), m3_61611, get(T4_61609, NM(196), SITE(93429))}; call(G.pen4_1916, undefined, t139636, uint32_t(5)); }); Value f3_61613 = get(T4_61609, NM(134), SITE(93430)); Value H5_61614 = (less(get(q2_61608, NM(74), SITE(93433)), Value(52.0), 0) ? get(get(K_61607, NM(90), SITE(93431)), NM(338), SITE(93432)) : Value(function(w9956, "", 1, {K_61607, q2_61608}, 2)));
(void)({ const Value t139637 = K_61607; ({ const Value t139638[] = {made(SHAPE(1623), {TX(1854), get(q2_61608, NM(78), SITE(93434)), get(q2_61608, NM(81), SITE(93435)), Value(1.0), Value(0.0), Value(8.3), ({ Value t139639 = listed({TX(7266), TX(7277), TX(7278), TX(7279)}); element(t139639, double(i32(num(get(q2_61608, NM(78), SITE(93436)))) & i32(3.0))); }), TX(7280), Value(0.0), Value(1.0), Value(true)}), get(q2_61608, NM(74), SITE(93437)), H5_61614}; invoke(t139637, NM(1442), SITE(93438), t139638, uint32_t(3)); }); });
double sw_61615 = (0.05 * std::sin((num(get(K_61607, NM(94), SITE(93439))) * 0.8)));
(void)({ const Value t139640 = P14_61612; ({ const Value t139641[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_61615)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_61615)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t139642[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_61613, undefined, t139642, uint32_t(1)); })}; invoke(t139640, NM(456), SITE(93440), t139641, uint32_t(2)); }); });
(void)({ const Value t139643 = P14_61612; ({ const Value t139644[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_61615), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t139645[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_61613, undefined, t139645, uint32_t(1)); })}; invoke(t139643, NM(456), SITE(93441), t139644, uint32_t(3)); }); });
(void)({ const Value t139646 = P14_61612; ({ const Value t139647[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t139648[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_61613, undefined, t139648, uint32_t(1)); })}; invoke(t139646, NM(207), SITE(93442), t139647, uint32_t(4)); }); });
(void)({ const Value t139649 = P14_61612; ({ const Value t139650[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t139651[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_61613, undefined, t139651, uint32_t(1)); })}; invoke(t139649, NM(203), SITE(93443), t139650, uint32_t(2)); }); });
if (less(({ const Value t139652[] = {Value(1.0)}; call(r_61610, undefined, t139652, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t139653 = K_61607; ({ const Value t139654[] = {Value((num(get(q2_61608, NM(81), SITE(93444))) - 5.6)), get(q2_61608, NM(74), SITE(93445)), ({ Obj* t139655 = object(3); copyInto(t139655, ({ const Value t139656 = K_61607; ({ const Value t139657[] = {get(q2_61608, NM(78), SITE(93446))}; invoke(t139656, NM(323), SITE(93447), t139657, uint32_t(1)); }); })); t139655->put(NM(84), TX(847)); t139655->put(NM(512), TX(1025)); Value{t139655}; })}; invoke(t139653, NM(96), SITE(93448), t139654, uint32_t(3)); }); });
}
return undefined;
}
// liondance 69465
Value w9985(const Call& c) { Globals& G = *now_; (void)c;     Value K_61897 = c[0]; Value q2_61898 = c[1]; Value T4_61899 = c[2]; 
Value P14_61900 = ({ const Value t140398[] = {K_61897, get(T4_61899, NM(0), SITE(94016)), get(T4_61899, NM(33), SITE(94017)), get(T4_61899, NM(191), SITE(94018)), get(T4_61899, NM(196), SITE(94019))}; call(G.pen4_1916, undefined, t140398, uint32_t(5)); }); Value f3_61901 = get(T4_61899, NM(134), SITE(94020)); Value t_61902 = get(K_61897, NM(94), SITE(94021)); double hop2_61903 = (std::fabs(std::sin((num(t_61902) * 2.4))) * 0.3); Value red_61904 = ({ const Value t140399[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_61901, undefined, t140399, uint32_t(1)); }); Value gold_61905 = ({ const Value t140400[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_61901, undefined, t140400, uint32_t(1)); });
for (Walk t140401(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t140401.next();) { Value a2_61907 = t140401.now();
(void)({ const Value t140402 = P14_61900; ({ const Value t140403[] = {listed({listed({listed({a2_61907, Value(0.85)}), listed({add(a2_61907, Value((0.12 * std::sin(({ double t140404 = (num(t_61902) * 7.0); (t140404 + (num(a2_61907) * 5.0)); }))))), Value(0.0)})})}), gold_61905, Value(Jmax(2.0, (0.16 * num(get(T4_61899, NM(191), SITE(94022))))))}; invoke(t140402, NM(205), SITE(94023), t140403, uint32_t(3)); }); });
}
(void)({ const Value t140405 = P14_61900; ({ const Value t140406[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_61903 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_61903)), Value(0.9), Value((1.5 + hop2_61903))}), listed({Value(0.9), Value((0.8 + hop2_61903))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_61904}; invoke(t140405, NM(456), SITE(94024), t140406, uint32_t(2)); }); });
(void)({ const Value t140407 = P14_61900; ({ const Value t140408[] = {({ const Value t140409 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t140410[] = {Value(function(w9986, "", 1, {Value(hop2_61903)}, 2))}; invoke(t140409, NM(41), SITE(94025), t140410, uint32_t(1)); }); }), gold_61905, Value(1.4)}; invoke(t140407, NM(205), SITE(94026), t140408, uint32_t(3)); }); });
Value h4_61906 = ({ const Value t140411[] = {K_61897, ({ const Value t140412 = P14_61900; ({ const Value t140413[] = {Value(1.15)}; invoke(t140412, NM(76), SITE(94027), t140413, uint32_t(1)); }); }), ({ const Value t140414 = P14_61900; ({ const Value t140415[] = {Value((1.3 + hop2_61903))}; invoke(t140414, NM(198), SITE(94028), t140415, uint32_t(1)); }); }), get(T4_61899, NM(191), SITE(94029)), get(T4_61899, NM(196), SITE(94030))}; call(G.pen4_1916, undefined, t140411, uint32_t(5)); });
(void)({ const Value t140416 = h4_61906; ({ const Value t140417[] = {Value(0.0), Value(0.15), Value(0.52), red_61904, Value(true)}; invoke(t140416, NM(207), SITE(94031), t140417, uint32_t(5)); }); });
(void)({ const Value t140418 = h4_61906; ({ const Value t140419[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t140420[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_61901, undefined, t140420, uint32_t(1)); }), Value(true)}; invoke(t140418, NM(207), SITE(94032), t140419, uint32_t(5)); }); });
(void)({ const Value t140421 = h4_61906; ({ const Value t140422[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t140423[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_61901, undefined, t140423, uint32_t(1)); })}; invoke(t140421, NM(207), SITE(94033), t140422, uint32_t(4)); }); });
(void)({ const Value t140424 = h4_61906; ({ const Value t140425[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_61902) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold_61905}; invoke(t140424, NM(203), SITE(94034), t140425, uint32_t(2)); }); });
(void)({ const Value t140426 = h4_61906; ({ const Value t140427[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold_61905, Value(1.6)}; invoke(t140426, NM(205), SITE(94035), t140427, uint32_t(3)); }); });
(void)({ const Value t140428 = K_61897; ({ const Value t140429[] = {add(get(q2_61898, NM(81), SITE(94036)), Value(3.4)), get(q2_61898, NM(74), SITE(94037)), ({ Obj* t140430 = object(3); copyInto(t140430, ({ const Value t140431 = K_61897; ({ const Value t140432[] = {get(q2_61898, NM(78), SITE(94038))}; invoke(t140431, NM(323), SITE(94039), t140432, uint32_t(1)); }); })); t140430->put(NM(84), TX(608)); t140430->put(NM(85), Value(1.0)); Value{t140430}; })}; invoke(t140428, NM(96), SITE(94040), t140429, uint32_t(3)); }); });
(void)({ const Value t140433 = P14_61900; ({ const Value t140434[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_61904}; invoke(t140433, NM(204), SITE(94041), t140434, uint32_t(5)); }); });
{ double e_61909 = 0.0;
for (; (e_61909 < 6.0); (e_61909 = (e_61909 + 1.0))) {
(void)({ const Value t140436 = K_61897; ({ const Value t140437[] = {Value(({ double t140438 = (num(get(q2_61898, NM(81), SITE(94042))) - 3.0); (t140438 - (e_61909 * 0.7)); })), add(get(q2_61898, NM(74), SITE(94043)), Value(0.3)), ({ Obj* t140439 = object(4); copyInto(t140439, ({ const Value t140440 = K_61897; ({ const Value t140441[] = {({ Value t140442 = get(q2_61898, NM(78), SITE(94044)); add(t140442, Value(e_61909)); })}; invoke(t140440, NM(323), SITE(94045), t140441, uint32_t(1)); }); })); t140439->put(NM(107), Value(((Jmod(e_61909, 3.0) == 2.0) ? 0.64 : 1.0))); t140439->put(NM(85), Value(1.0)); t140439->put(NM(84), (truthy(double(i32(e_61909) & i32(1.0))) ? TX(940) : TX(48))); Value{t140439}; })}; invoke(t140436, NM(96), SITE(94046), t140437, uint32_t(3)); }); });
} }
return undefined;
}
// PT 69856
Value w10004(const Call& c) { Globals& G = *now_; (void)c;     Value K_61977 = c[0]; Value i_61978 = c[1]; Value T4_61979 = c[2]; 
(void)({ const double t140667 = 0.9; set(get(K_61977, NM(99), SITE(94197)), NM(135), Value(t140667), SITE(94198)); t140667; });
return ({ const Value t140668[] = {K_61977, get(T4_61979, NM(76), SITE(94199)), add(({ const Value t140669 = K_61977; ({ const Value t140670[] = {({ const Value t140671 = get(K_61977, NM(90), SITE(94200)); ({ const Value t140672[] = {get(i_61978, NM(81), SITE(94201))}; invoke(t140671, NM(338), SITE(94202), t140672, uint32_t(1)); }); }), get(i_61978, NM(74), SITE(94203))}; invoke(t140669, NM(261), SITE(94204), t140670, uint32_t(2)); }); }), Value(2.0)), get(T4_61979, NM(191), SITE(94205)), get(T4_61979, NM(195), SITE(94206))}; call(G.pen4_1916, undefined, t140668, uint32_t(5)); });
}
// region 69860
Value w10005(const Call& c) { (void)c;     Value K_61980 = c[0]; Value X_61981 = c[1]; 
return get(({ const Value t140673 = get(K_61980, NM(90), SITE(94207)); ({ const Value t140674[] = {X_61981}; invoke(t140673, NM(64), SITE(94208), t140674, uint32_t(1)); }); }), NM(65), SITE(94209));
}
// function 71401
Value w10097(const Call& c) { (void)c;   const double u_62722 = num(c.fn->held_()[0]); const double R3_62732 = num(c.fn->held_()[1]);  Value __62735 = c[0]; Value e_62736 = c[1]; 
double g_62737 = (((num(e_62736) * M_PI) / 6.0) + (u_62722 / R3_62732));
return listed({listed({Value(((-0.5) - (std::cos(g_62737) * R3_62732))), Value((R3_62732 - (std::sin(g_62737) * R3_62732)))}), listed({Value(((-0.5) + (std::cos(g_62737) * R3_62732))), Value((R3_62732 + (std::sin(g_62737) * R3_62732)))})});
}
// citygate 72424
Value w10174(const Call& c) { Globals& G = *now_; (void)c;     Value K_63251 = c[0]; Value i_63252 = c[1]; Value T4_63253 = c[2]; 
Value P14_63254 = ({ const Value t144237[] = {K_63251, i_63252, T4_63253}; call(G.PT2_2025, undefined, t144237, uint32_t(3)); }); Value q2_63255 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_63256 = ({ const Value t144238 = T4_63253; ({ const Value t144239[] = {q2_63255}; invoke(t144238, NM(197), SITE(96258), t144239, uint32_t(1)); }); }); Value pale2_63257 = ({ const Value t144240 = T4_63253; ({ const Value t144241[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t144240, NM(197), SITE(96259), t144241, uint32_t(1)); }); });
(void)({ const Value t144242 = P14_63254; ({ const Value t144243[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_63256}; invoke(t144242, NM(204), SITE(96260), t144243, uint32_t(5)); }); });
(void)({ const Value t144244 = P14_63254; ({ const Value t144245[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_63256}; invoke(t144244, NM(204), SITE(96261), t144245, uint32_t(5)); }); });

(void)f10175((-16.0), (-7.0), 7.0, P14_63254, col_63256);
(void)f10175(7.0, 16.0, 7.0, P14_63254, col_63256);
(void)f10175((-7.0), 7.0, 10.4, P14_63254, col_63256);
{ double e_63263 = 0.0;
for (; (e_63263 < 3.0); (e_63263 = (e_63263 + 1.0))) {
(void)({ const Value t144247 = P14_63254; ({ const Value t144248[] = {listed({listed({Value(((-3.4) - (e_63263 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_63263 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_63263 * 0.7))), Value((7.0 + (e_63263 * 0.6))), Value(0.0), Value((7.6 + (e_63263 * 0.6)))}), listed({Value((4.7 + (e_63263 * 0.7))), Value((7.0 + (e_63263 * 0.6))), Value((3.4 + (e_63263 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_63263 * 0.7))), Value(0.0)})}), (truthy(e_63263) ? null : ({ const Value t144249 = K_63251; ({ const Value t144250[] = {({ const Value t144251 = K_63251; ({ const Value t144252[] = {({ const Value t144253 = get(K_63251, NM(190), SITE(96262)); ({ const Value t144254[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t144253, NM(229), SITE(96263), t144254, uint32_t(1)); }); }), G.OIL_2023, Value((0.4 * num(get(get(K_63251, NM(190), SITE(96264)), NM(179), SITE(96265)))))}; invoke(t144251, NM(189), SITE(96266), t144252, uint32_t(3)); }); })}; invoke(t144249, NM(188), SITE(96267), t144250, uint32_t(1)); }); })), pale2_63257}; invoke(t144247, NM(456), SITE(96268), t144248, uint32_t(3)); }); });
} }
(void)({ const Value t144255 = P14_63254; ({ const Value t144256[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_63257, Value(1.0)}; invoke(t144255, NM(205), SITE(96269), t144256, uint32_t(3)); }); });
for (Walk t144257(listed({Value((-12.0)), Value(12.0)})); t144257.next();) { Value a2_63264 = t144257.now();
(void)({ Value t144260 = add(get(i_63252, NM(81), SITE(96270)), a2_63264); double t144261 = (num(get(i_63252, NM(74), SITE(96271))) - 0.4); double t144262 = double(i32(num(a2_63264)) & i32(7.0)); Value t144263 = get(T4_63253, NM(197), SITE(96272)); Value t144264 = ({ 0.0; undefined; }); f2458(K_63251, TX(7329), t144260, Value(t144261), Value(8.0), Value(t144262), t144263, t144264, ({ const Value t144258 = P14_63254; ({ const Value t144259[] = {Value(0.0)}; invoke(t144258, NM(198), SITE(96273), t144259, uint32_t(1)); }); })); });
}
if (less(get(get(K_63251, NM(190), SITE(96274)), NM(179), SITE(96275)), Value(0.01), 1)) {
(void)({ const Value t144265[] = {K_63251, P14_63254, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2023, Value(1.0), Value(4.0)}; call(G.lampRow_1966, undefined, t144265, uint32_t(6)); });
}
return undefined;
}
// sand2 73088
Value w10257(const Call& c) { Globals& G = *now_; (void)c;     Value X_63795 = c[0]; Value z_63796 = c[1]; Value base9_63797 = c[2]; Value k_63798 = c[3]; Value sd_63799 = c[4]; 
Value n3_63800 = ({ const Value t145710[] = {sd_63799, k_63798, X_63795, z_63796}; call(G.roll2_2067, undefined, t145710, uint32_t(4)); }); double off3_63801 = Jmax(0.0, (num(z_63796) - 45.0)); Value low9_63802 = add(add(base9_63797, Value(((num(({ const Value t145711[] = {Value(off3_63801), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t145711, uint32_t(3)); })) * 1.2) * num(n3_63800)))), Value((off3_63801 * 0.003)));
if (less(z_63796, Value(420.0), 0)) {
return low9_63802;
}
double w_63803 = ((num(z_63796) * 0.2) + 260.0); double a2_63804 = (1.0 - std::fabs(num(({ const Value t145712[] = {sd_63799, add(k_63798, Value(100.0)), Value((num(X_63795) / w_63803))}; call(G.noise_30, undefined, t145712, uint32_t(3)); })))); double b_63805 = (1.0 - std::fabs(num(({ const Value t145713[] = {sd_63799, add(k_63798, Value(120.0)), Value((num(X_63795) / (w_63803 * 0.42)))}; call(G.noise_30, undefined, t145713, uint32_t(3)); })))); Value on13_63806 = ({ const Value t145714[] = {({ const Value t145715[] = {sd_63799, add(k_63798, Value(160.0)), Value((num(X_63795) / 5200.0))}; call(G.noise_30, undefined, t145715, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_28, undefined, t145714, uint32_t(3)); }); double tall_63807 = (less(z_63796, Value(700.0), 0) ? 26.0 : (less(z_63796, Value(1300.0), 0) ? 70.0 : (less(z_63796, Value(2600.0), 0) ? 130.0 : (less(z_63796, Value(5000.0), 0) ? 200.0 : (less(z_63796, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_63802, Value(({ double t145716 = ((tall_63807 * num(on13_63806)) * ((0.1 + (0.66 * Jpow(a2_63804, 2.2))) + (((0.26 * b_63805) * b_63805) * a2_63804))); (t145716 * (less(z_63796, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// capeGreen 73094
Value w10258(const Call& c) { Globals& G = *now_; (void)c;     Value d_63808 = c[0]; 
return Value(({ Value t145719 = ({ const Value t145717[] = {d_63808, Value(110.0), Value(165.0)}; call(G.ease_28, undefined, t145717, uint32_t(3)); }); (num(t145719) * (1.0 - num(({ const Value t145718[] = {d_63808, Value(285.0), Value(330.0)}; call(G.ease_28, undefined, t145718, uint32_t(3)); })))); }));
}
// soup 74385
Value w10314(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63894 = c[0]; 
const Value t145831 = S37_63894; needObject(t145831); Value P14_63895 = get(t145831, NM(601), SITE(97214)); Value mat5_63896 = get(t145831, NM(197), SITE(97215)); Value K_63897 = get(t145831, NM(956), SITE(97216));
(void)({ const Value t145832[] = {S37_63894, Value((-1.2)), ({ const Value t145833 = S37_63894; ({ const Value t145834[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t145833, NM(887), SITE(97217), t145834, uint32_t(2)); }); }), made(SHAPE(203), {Value(2.5)})}; call(G.sunshade_5525, undefined, t145832, uint32_t(4)); });
(void)({ const Value t145835[] = {S37_63894, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2095, undefined, t145835, uint32_t(4)); });
(void)({ const Value t145836 = P14_63895; ({ const Value t145837[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t145838 = K_63897; ({ const Value t145839[] = {({ const Value t145840 = K_63897; ({ const Value t145841[] = {({ const Value t145842 = get(K_63897, NM(190), SITE(97218)); ({ const Value t145843[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t145842, NM(229), SITE(97219), t145843, uint32_t(1)); }); }), G.WARM10_1875, Value(({ double t145844 = (0.7 * num(get(S37_63894, NM(180), SITE(97220)))); (t145844 * num(get(S37_63894, NM(892), SITE(97221)))); }))}; invoke(t145840, NM(189), SITE(97222), t145841, uint32_t(3)); }); }), Value(0.7)}; invoke(t145838, NM(188), SITE(97223), t145839, uint32_t(2)); }); })}; invoke(t145836, NM(204), SITE(97224), t145837, uint32_t(5)); }); });
(void)({ const Value t145845 = P14_63895; ({ const Value t145846[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t145847[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_63896, undefined, t145847, uint32_t(1)); })}; invoke(t145845, NM(203), SITE(97225), t145846, uint32_t(2)); }); });
(void)({ const Value t145848 = S37_63894; ({ const Value t145849[] = {Value(function(w10315, "", 0, {S37_63894}, 2))}; invoke(t145848, NM(1003), SITE(97226), t145849, uint32_t(1)); }); });
(void)f2526(S37_63894, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t145850 = S37_63894; ({ const Value t145851[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t145850, NM(1509), SITE(97227), t145851, uint32_t(3)); }); });
return undefined;
}
// function 74501
Value w10331(const Call& c) { (void)c;   const Value S37_63938 = c.fn->held_()[0];   
(void)f2525(S37_63938, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f2525(S37_63938, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// function 74576
Value w10344(const Call& c) { (void)c;   const Value X_63977 = c.fn->held_()[0]; const Value e_63978 = c.fn->held_()[1];  Value q2_63979 = c[0]; 
return Value(((equal(get(q2_63979, NM(9), SITE(97409)), TX(97)) && less(X_63977, add(get(q2_63979, NM(81), SITE(97410)), Value(Jmax(num(e_63978), 61.0))), 1)) && less(X_63977, Value((num(get(q2_63979, NM(82), SITE(97411))) - Jmax(num(e_63978), 86.0))), 0)));
}
// liveoak 75879
Value w10452(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146899[] = {Value(5.0), ({ const Value t146900[] = {G.liveoak_2164}; call(G.mid3_1941, undefined, t146900, uint32_t(1)); })}; call(G.set6_1924, undefined, t146899, uint32_t(2)); });
}
// function 76586
Value w10494(const Call& c) { (void)c;     Value __64683 = c[0]; Value e_64684 = c[1]; 
return listed({add(Value((-9.5)), e_64684), Value(3.35)});
}
// function 76657
Value w10501(const Call& c) { (void)c;     Value x_64733 = c[0]; 
return listed({listed({x_64733, Value(2.3)}), listed({add(x_64733, Value(0.3)), Value(3.4)}), listed({x_64733, Value(4.3)})});
}
// boatforsale 77475
Value w10574(const Call& c) { Globals& G = *now_; (void)c;     Value K_65303 = c[0]; Value q2_65304 = c[1]; Value T4_65305 = c[2]; 
Value P14_65306 = ({ const Value t149772[] = {K_65303, T4_65305}; call(G.small5_2154, undefined, t149772, uint32_t(2)); }); Value f3_65307 = get(T4_65305, NM(134), SITE(99550));
Value steel_65308 = ({ const Value t149773[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_65307, undefined, t149773, uint32_t(1)); });
(void)({ const Value t149774 = P14_65306; ({ const Value t149775[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_65308}; invoke(t149774, NM(204), SITE(99551), t149775, uint32_t(5)); }); });
(void)({ const Value t149776 = P14_65306; ({ const Value t149777[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_65308, Value(Jmax(1.4, (0.07 * num(get(P14_65306, NM(191), SITE(99552))))))}; invoke(t149776, NM(205), SITE(99553), t149777, uint32_t(3)); }); });
(void)({ const Value t149778[] = {K_65303, ({ const Value t149779[] = {K_65303, ({ const Value t149780 = P14_65306; ({ const Value t149781[] = {Value(0.0)}; invoke(t149780, NM(76), SITE(99554), t149781, uint32_t(1)); }); }), ({ const Value t149782 = P14_65306; ({ const Value t149783[] = {Value(0.62)}; invoke(t149782, NM(198), SITE(99555), t149783, uint32_t(1)); }); }), get(P14_65306, NM(191), SITE(99556)), get(P14_65306, NM(196), SITE(99557))}; call(G.pen4_1916, undefined, t149779, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t149784[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_65307, undefined, t149784, uint32_t(1)); }), made(SHAPE(470), {Value(0.9)})}; call(G.boat2_2140, undefined, t149778, uint32_t(6)); });
(void)({ const Value t149785 = P14_65306; ({ const Value t149786[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t149787[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_65307, undefined, t149787, uint32_t(1)); })}; invoke(t149785, NM(207), SITE(99558), t149786, uint32_t(4)); }); });
(void)({ const Value t149788 = P14_65306; ({ const Value t149789[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t149790[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_65307, undefined, t149790, uint32_t(1)); })}; invoke(t149788, NM(207), SITE(99559), t149789, uint32_t(4)); }); });
(void)({ const Value t149791 = P14_65306; ({ const Value t149792[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_65308}; invoke(t149791, NM(203), SITE(99560), t149792, uint32_t(2)); }); });
(void)({ const Value t149793 = P14_65306; ({ const Value t149794[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t149795[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_65307, undefined, t149795, uint32_t(1)); })}; invoke(t149793, NM(203), SITE(99561), t149794, uint32_t(2)); }); });
(void)({ const Value t149796 = P14_65306; ({ const Value t149797[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t149798[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_65307, undefined, t149798, uint32_t(1)); })}; invoke(t149796, NM(204), SITE(99562), t149797, uint32_t(5)); }); });
(void)({ const Value t149799 = P14_65306; ({ const Value t149800[] = {TX(7532), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t149801 = K_65303; ({ const Value t149802[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t149801, NM(188), SITE(99563), t149802, uint32_t(1)); }); })}; invoke(t149799, NM(60), SITE(99564), t149800, uint32_t(5)); }); });
return undefined;
}
// glassboats 79383
Value w10705(const Call& c) { Globals& G = *now_; (void)c;     Value K_66154 = c[0]; Value i_66155 = c[1]; Value T4_66156 = c[2]; 
Value P14_66157 = ({ const Value t152262[] = {K_66154, ({ const Value t152263 = K_66154; ({ const Value t152264[] = {get(i_66155, NM(81), SITE(100995)), Value(90.0)}; invoke(t152263, NM(260), SITE(100996), t152264, uint32_t(2)); }); }), ({ const Value t152265 = K_66154; ({ const Value t152266[] = {({ const Value t152267 = get(K_66154, NM(62), SITE(100997)); ({ const Value t152268[] = {get(i_66155, NM(81), SITE(100998)), Value(90.0)}; invoke(t152267, NM(6), SITE(100999), t152268, uint32_t(2)); }); }), Value(90.0)}; invoke(t152265, NM(261), SITE(101000), t152266, uint32_t(2)); }); }), Value(({ Value t152269 = get(K_66154, NM(154), SITE(101001)); (num(t152269) / num(add(Value(90.0), get(K_66154, NM(249), SITE(101002))))); })), get(T4_66156, NM(195), SITE(101003))}; call(G.pen4_1916, undefined, t152262, uint32_t(5)); }); const Value t152270 = T4_66156; needObject(t152270); Value mat5_66158 = get(t152270, NM(197), SITE(101004)); Value r_66159 = get(t152270, NM(97), SITE(101005));
(void)({ const Value t152271[] = {K_66154, P14_66157, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t152272[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_66158, undefined, t152272, uint32_t(1)); }), ({ const Value t152273[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_66158, undefined, t152273, uint32_t(1)); }), Value(double(i32(num(get(i_66155, NM(72), SITE(101006)))) & i32(1023.0)))}; call(G.cabin_2256, undefined, t152271, uint32_t(9)); });
(void)({ const Value t152274 = P14_66157; ({ const Value t152275[] = {TX(7586), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t152276[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_66158, undefined, t152276, uint32_t(1)); })}; invoke(t152274, NM(60), SITE(101007), t152275, uint32_t(5)); }); });
for (Walk t152277(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t152277.next();) { Value x_66160 = t152277.now();
(void)({ double t152280 = (13.0 + (5.0 * num(({ const Value t152278[] = {add(x_66160, Value(40.0))}; call(r_66159, undefined, t152278, uint32_t(1)); })))); double t152281 = double(i32(num(add(get(i_66155, NM(72), SITE(101008)), x_66160))) & i32(1023.0)); Value t152282 = ({ const Value t152279[] = {(truthy(double(i32(num(x_66160)) & i32(4.0))) ? G.OAK_2214 : G.LEAF2_2213)}; call(mat5_66158, undefined, t152279, uint32_t(1)); }); f2761(K_66154, P14_66157, x_66160, Value(t152280), Value(t152281), t152282, (truthy(double(i32(num(x_66160)) & i32(4.0))) ? TX(1907) : TX(1916))); });
}
{ double e_66161 = 0.0;
for (; (e_66161 < 2.0); (e_66161 = (e_66161 + 1.0))) {
{
double z_66162 = (70.0 - (e_66161 * 6.0)); const Value t152288 = listOf(({ const Value t152284[] = {({ Value t152287 = ({ Value t152286 = get(K_66154, NM(94), SITE(101009)); add(t152286, Value((num(({ const Value t152285[] = {Value(e_66161)}; call(r_66159, undefined, t152285, uint32_t(1)); })) * 80.0))); }); add(t152287, Value((e_66161 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2186, undefined, t152284, uint32_t(3)); })); Value u_66163 = element(t152288, 0.0); Value dir_66164 = element(t152288, 1.0); Value X_66165 = ({ Value t152289 = add(get(i_66155, NM(81), SITE(101010)), u_66163); add(t152289, Value((e_66161 * 6.0))); }); Value Q_66166 = ({ const Value t152290[] = {K_66154, ({ const Value t152291 = K_66154; ({ const Value t152292[] = {X_66165, Value(z_66162)}; invoke(t152291, NM(260), SITE(101011), t152292, uint32_t(2)); }); }), ({ const Value t152293 = K_66154; ({ const Value t152294[] = {({ const Value t152295[] = {K_66154, X_66165}; call(G.levOf_2246, undefined, t152295, uint32_t(2)); }), Value(z_66162)}; invoke(t152293, NM(261), SITE(101012), t152294, uint32_t(2)); }); }), Value(({ Value t152296 = get(K_66154, NM(154), SITE(101013)); (num(t152296) / num(add(Value(z_66162), get(K_66154, NM(249), SITE(101014))))); })), get(T4_66156, NM(195), SITE(101015)), dir_66164}; call(G.pen4_1916, undefined, t152290, uint32_t(6)); }); Value q2_66167 = ({ const Value t152297[] = {({ Value t152298 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t152298, e_66161); })}; call(mat5_66158, undefined, t152297, uint32_t(1)); });
(void)({ const Value t152299 = Q_66166; ({ const Value t152300[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t152301[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_66158, undefined, t152301, uint32_t(1)); })}; invoke(t152299, NM(456), SITE(101016), t152300, uint32_t(2)); }); });
(void)({ const Value t152302 = Q_66166; ({ const Value t152303[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_66167, Value(false)}; invoke(t152302, NM(204), SITE(101017), t152303, uint32_t(6)); }); });
{ double k_66168 = 0.0;
for (; (k_66168 < 7.0); (k_66168 = (k_66168 + 1.0))) {
(void)({ const Value t152305[] = {K_66154, Q_66166, Value(((-5.6) + (k_66168 * 1.7))), Value(0.95), ({ const Value t152306[] = {({ Value t152308 = G.SHADE_2149; element(t152308, Jmod(num(({ double t152307 = k_66168; add(Value(t152307), get(i_66155, NM(72), SITE(101018))); })), 6.0)); })}; call(mat5_66158, undefined, t152306, uint32_t(1)); }), ({ const Value t152309[] = {({ Value t152310 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t152310, Jmod(k_66168, 3.0)); })}; call(mat5_66158, undefined, t152309, uint32_t(1)); })}; call(G.body_2227, undefined, t152305, uint32_t(6)); });
} }
(void)({ const Value t152311 = Q_66166; ({ const Value t152312[] = {({ const Value t152313[] = {Q_66166, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2257, undefined, t152313, uint32_t(6)); }), ({ const Value t152314[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_66158, undefined, t152314, uint32_t(1)); }), Value(1.4)}; invoke(t152311, NM(205), SITE(101019), t152312, uint32_t(3)); }); });
(void)({ const Value t152315 = Q_66166; ({ const Value t152316[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_66167}; invoke(t152315, NM(203), SITE(101020), t152316, uint32_t(2)); }); });
(void)({ const Value t152317 = Q_66166; ({ const Value t152318[] = {listed({({ const Value t152319 = global(NM(126), SITE(101021)); ({ const Value t152320[] = {made(SHAPE(9), {Value(24.0)}), Value(function(w10706, "", 2, {}, 2))}; invoke(t152319, NM(127), SITE(101022), t152320, uint32_t(2)); }); })}), ({ const Value t152321[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_66158, undefined, t152321, uint32_t(1)); }), Value(1.0)}; invoke(t152317, NM(205), SITE(101023), t152318, uint32_t(3)); }); });
(void)({ const Value t152322[] = {K_66154, Q_66166, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM15_2210, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t152322, uint32_t(6)); });
}
} }
return undefined;
}
// function 79427
Value w10711(const Call& c) { (void)c;   const double H5_66192 = num(c.fn->held_()[0]);  Value __66197 = c[0]; Value e_66198 = c[1]; 
return listed({listed({f10709((num(e_66198) * 5.0), H5_66192), Value((num(e_66198) * 5.0))}), listed({Value((-num(f10709(((num(e_66198) * 5.0) + 5.0), H5_66192)))), Value(((num(e_66198) * 5.0) + 5.0))})});
}
// front2 80481
Value w10824(const Call& c) { Globals& G = *now_; (void)c;     Value K_66867 = c[0]; 
Value sd_66868 = get(get(K_66867, NM(90), SITE(102190)), NM(72), SITE(102191)); double z_66869 = 60.0;
(void)({ const Value t154439[] = {K_66867, Value(64.0), Value(G.BLOCK_2272), Value(function(w10825, "", 2, {K_66867, sd_66868}, 2))}; call(G.each3_2279, undefined, t154439, uint32_t(4)); });
(void)({ const Value t154440[] = {K_66867, Value(z_66869), Value(18.0), Value(function(w10826, "", 3, {sd_66868, K_66867, Value(z_66869)}, 2))}; call(G.each3_2279, undefined, t154440, uint32_t(4)); });
return undefined;
}
// hall 82328
Value w10987(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67430 = c[0]; Value w_67431 = c[1]; Value h4_67432 = c[2]; Value sd_67433 = c[3]; 
double n3_67434 = 4.0; double W6_67435 = (num(w_67431) / n3_67434);
(void)({ const Value t155389 = B8_67430; ({ const Value t155390[] = {Value(((-num(w_67431)) / 2.0)), Value(0.0), w_67431, Value((num(h4_67432) * 0.72)), ({ Value t155391 = G.STONE3_2364; element(t155391, Jmod(num(add(sd_67433, Value(3.0))), 5.0)); })}; invoke(t155389, NM(204), SITE(102785), t155390, uint32_t(5)); }); });
{ double i_67436 = 0.0;
for (; (i_67436 < n3_67434); (i_67436 = (i_67436 + 1.0))) {
{
double x_67437 = ({ double t155393 = ((-num(w_67431)) / 2.0); (t155393 + (i_67436 * W6_67435)); });
(void)({ const Value t155394 = B8_67430; ({ const Value t155395[] = {listed({listed({Value(x_67437), Value((num(h4_67432) * 0.72))}), listed({Value((x_67437 + (W6_67435 * 0.2))), h4_67432}), listed({Value((x_67437 + W6_67435)), Value((num(h4_67432) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t155394, NM(203), SITE(102786), t155395, uint32_t(2)); }); });
(void)({ const Value t155396 = B8_67430; ({ const Value t155397[] = {listed({listed({Value((x_67437 + 0.4)), Value((num(h4_67432) * 0.74))}), listed({Value((x_67437 + (W6_67435 * 0.2))), Value((num(h4_67432) * 0.97))}), listed({Value((x_67437 + (W6_67435 * 0.26))), Value((num(h4_67432) * 0.92))}), listed({Value((x_67437 + (W6_67435 * 0.1))), Value((num(h4_67432) * 0.74))})}), ({ const Value t155398 = B8_67430; ({ const Value t155399[] = {G.WARM17_2357, Value(0.9), Value(0.3)}; invoke(t155398, NM(171), SITE(102787), t155399, uint32_t(3)); }); }), Value(0.0)}; invoke(t155396, NM(203), SITE(102788), t155397, uint32_t(3)); }); });
}
} }
(void)({ const Value t155400 = B8_67430; ({ const Value t155401[] = {Value((((-num(w_67431)) / 2.0) + 1.0)), Value(((num(w_67431) / 2.0) - 1.0)), Value((num(h4_67432) * 0.4)), Value((num(h4_67432) * 0.66)), Value(4.0), Value((num(h4_67432) * 0.13)), Value(0.8), Value(0.6), sd_67433, Value(0.86)}; invoke(t155400, NM(1568), SITE(102789), t155401, uint32_t(10)); }); });
{ double i_67438 = 0.0;
for (; (i_67438 < 3.0); (i_67438 = (i_67438 + 1.0))) {
{
double x_67439 = ({ double t155403 = ((-num(w_67431)) * 0.36); (t155403 + ((i_67438 * num(w_67431)) * 0.3)); });
(void)({ const Value t155404 = B8_67430; ({ const Value t155405[] = {Value(x_67439), Value(0.0), Value((num(w_67431) * 0.16)), Value((num(h4_67432) * 0.3)), ({ const Value t155406 = B8_67430; ({ const Value t155407[] = {G.AMBER_2361, Value(0.8), Value(0.25)}; invoke(t155406, NM(171), SITE(102790), t155407, uint32_t(3)); }); }), Value(0.5)}; invoke(t155404, NM(204), SITE(102791), t155405, uint32_t(6)); }); });
}
} }
(void)({ const Value t155408 = B8_67430; ({ const Value t155409[] = {add(TX(7683), Value((1.0 + Jmod(num(sd_67433), 9.0)))), Value((num(w_67431) * 0.22)), Value((num(h4_67432) * 0.52)), Value((num(h4_67432) * 0.12)), G.WARM17_2357}; invoke(t155408, NM(60), SITE(102792), t155409, uint32_t(5)); }); });
return undefined;
}
// r 82541
Value f11013(double i_67615, Value sd_67605) { Globals& G = *now_; 
return ({ const Value t155768[] = {sd_67605, Value(62.0), Value(i_67615)}; call(G.hash_29, undefined, t155768, uint32_t(3)); });
}
// brushes 85613
Value w11196(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68253 = c[0]; Value w_68254 = c[1]; Value h4_68255 = c[2]; Value sd_68256 = c[3]; 
(void)({ const Value t157228[] = {B8_68253, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_2496, undefined, t157228, uint32_t(3)); });
for (Walk t157229(listed({Value((-3.6)), Value(3.6)})); t157229.next();) { Value x_68257 = t157229.now();
{
(void)({ const Value t157230 = B8_68253; ({ const Value t157231[] = {Value((num(x_68257) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t157230, NM(204), SITE(103801), t157231, uint32_t(6)); }); });
{ double y_68258 = 0.3;
for (; (y_68258 < 5.4); (void)(y_68258 = (y_68258 + 0.3))) {
(void)({ const Value t157233 = B8_68253; ({ const Value t157234[] = {Value((num(x_68257) - 0.8)), Value(y_68258), Value(1.6), Value(0.16), ({ Value t157235 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t157235, double(i32(std::floor((y_68258 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t157233, NM(204), SITE(103802), t157234, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t157236 = B8_68253; ({ const Value t157237[] = {TX(7752), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t157236, NM(60), SITE(103803), t157237, uint32_t(5)); }); });
(void)({ const Value t157238 = B8_68253; ({ const Value t157239[] = {(truthy(Jmod(num(sd_68256), 2.0)) ? TX(7753) : TX(7754)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t157238, NM(60), SITE(103804), t157239, uint32_t(5)); }); });
{ double e_68259 = 0.0;
for (; (e_68259 < 6.0); (e_68259 = (e_68259 + 1.0))) {
(void)({ const Value t157241 = B8_68253; ({ const Value t157242[] = {Value(((-1.7) + (e_68259 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t157241, NM(207), SITE(103805), t157242, uint32_t(5)); }); });
} }
(void)({ const Value t157243[] = {B8_68253, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_2495, undefined, t157243, uint32_t(2)); });
return undefined;
}
// mixc 86048
Value w11212(const Call& c) { Globals& G = *now_; (void)c;     Value a2_68315 = c[0]; Value b_68316 = c[1]; Value t_68317 = c[2]; 
return listed({({ const Value t157325[] = {element(a2_68315, 0.0), element(b_68316, 0.0), t_68317}; call(G.mix_26, undefined, t157325, uint32_t(3)); }), ({ const Value t157326[] = {element(a2_68315, 1.0), element(b_68316, 1.0), t_68317}; call(G.mix_26, undefined, t157326, uint32_t(3)); }), ({ const Value t157327[] = {element(a2_68315, 2.0), element(b_68316, 2.0), t_68317}; call(G.mix_26, undefined, t157327, uint32_t(3)); })});
}
// leaves 86601
Value w11255(const Call& c) { Globals& G = *now_; (void)c;     Value K_68567 = c[0]; Value P14_68568 = c[1]; Value x02_68569 = c[2]; Value x12_68570 = c[3]; Value y_68571 = c[4]; Value h4_68572 = c[5]; Value sd_68573 = c[6]; Value mat5_68574 = c[7]; Value t158072 = c[8]; if (t158072.undef()) t158072 = Value(0.0); Value n3_68575 = t158072; 
const Value t158073 = K_68567; needObject(t158073); Value c2_68576 = get(t158073, NM(99), SITE(104323));
(void)({ Value t158074 = n3_68575; if (!truthy(t158074)) { t158074 = Value(Jround((((num(x12_68570) - num(x02_68569)) / num(h4_68572)) * 1.7))); n3_68575 = t158074; } t158074; });
{ double e_68577 = 0.0;
for (; (e_68577 < 3.0); (e_68577 = (e_68577 + 1.0))) {
{
(void)({ const Value t158076 = c2_68576; invoke(t158076, NM(132), SITE(104324), nullptr, uint32_t(0)); });
{ double i_68578 = e_68577;
for (; ({ double t158078 = i_68578; less(Value(t158078), n3_68575, 0); }); (void)(i_68578 = (i_68578 + 3.0))) {
{
Value X_68579 = ({ const Value t158079[] = {x02_68569, x12_68570, Value(({ double t158082 = ({ double t158081 = i_68578; (t158081 + (0.5 * num(({ const Value t158080[] = {sd_68573, Value(i_68578)}; call(G.hash_29, undefined, t158080, uint32_t(2)); })))); }); (t158082 / num(n3_68575)); }))}; call(G.mix_26, undefined, t158079, uint32_t(3)); }); double r_68580 = (num(h4_68572) * (0.4 + (0.35 * num(({ const Value t158083[] = {sd_68573, Value(i_68578), Value(1.0)}; call(G.hash_29, undefined, t158083, uint32_t(3)); }))))); Value Y_68581 = ({ Value t158086 = add(y_68571, Value((r_68580 * 0.55))); add(t158086, Value(({ double t158085 = (num(h4_68572) * 0.5); (t158085 * num(({ const Value t158084[] = {sd_68573, Value(i_68578), Value(2.0)}; call(G.hash_29, undefined, t158084, uint32_t(3)); }))); }))); });
(void)({ const Value t158087 = c2_68576; ({ const Value t158088[] = {({ Value t158091 = ({ const Value t158089 = P14_68568; ({ const Value t158090[] = {X_68579}; invoke(t158089, NM(76), SITE(104325), t158090, uint32_t(1)); }); }); add(t158091, Value((r_68580 * num(get(P14_68568, NM(191), SITE(104326)))))); }), ({ const Value t158092 = P14_68568; ({ const Value t158093[] = {Y_68581}; invoke(t158092, NM(198), SITE(104327), t158093, uint32_t(1)); }); })}; invoke(t158087, NM(139), SITE(104328), t158088, uint32_t(2)); }); });
(void)({ const Value t158094 = c2_68576; ({ const Value t158095[] = {({ const Value t158096 = P14_68568; ({ const Value t158097[] = {X_68579}; invoke(t158096, NM(76), SITE(104329), t158097, uint32_t(1)); }); }), ({ const Value t158098 = P14_68568; ({ const Value t158099[] = {Y_68581}; invoke(t158098, NM(198), SITE(104330), t158099, uint32_t(1)); }); }), Value((r_68580 * num(get(P14_68568, NM(191), SITE(104331))))), Value(0.0), Value(G.TAU48_2529)}; invoke(t158094, NM(146), SITE(104332), t158095, uint32_t(5)); }); });
}
} }
(void)({ const Value t158102 = ({ const Value t158100[] = {({ Value t158101 = G.LEAF4_2537; element(t158101, e_68577); })}; call(mat5_68574, undefined, t158100, uint32_t(1)); }); set(c2_68576, NM(49), t158102, SITE(104333)); t158102; });
(void)({ const Value t158103 = c2_68576; invoke(t158103, NM(134), SITE(104334), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// L_ 87632
Value f11327(Value u_69002, Value A3_68997, Value B8_68998) { Globals& G = *now_; 
return listed({({ const Value t159325[] = {element(A3_68997, 0.0), element(B8_68998, 0.0), u_69002}; call(G.mix_26, undefined, t159325, uint32_t(3)); }), Value(({ Value t159328 = add(({ const Value t159326[] = {element(A3_68997, 1.0), element(B8_68998, 1.0), u_69002}; call(G.mix_26, undefined, t159326, uint32_t(3)); }), Value(1.0)); (num(t159328) - ({ double t159327 = (20.0 * num(u_69002)); (t159327 * (1.0 - num(u_69002))); })); }))});
}
// side3 89176
Value w11474(const Call& c) { Globals& G = *now_; (void)c;     Value K_69769 = c[0]; Value P14_69770 = c[1]; Value X_69771 = c[2]; Value a2_69772 = c[3]; Value w_69773 = c[4]; Value top2_69774 = c[5]; Value Z5_69775 = c[6]; Value D9_69776 = c[7]; Value col_69777 = c[8]; Value t160787 = c[9]; if (t160787.undef()) t160787 = Value(0.0); Value y02_69778 = t160787; 
if (!equal(get(G.NOTE_2699, NM(956), SITE(105805)), K_69769)) {
(void)(G.NOTE_2699 = made(SHAPE(1751), {K_69769, get(K_69769, NM(90), SITE(105806)), Value(array())}));
}
if ((!truthy(y02_69778) && less(top2_69774, Value(6.0), 1))) {
(void)({ const Value t160788 = get(G.NOTE_2699, NM(156), SITE(105807)); ({ const Value t160789[] = {listed({add(X_69771, a2_69772), w_69773, top2_69774, Z5_69775})}; invoke(t160788, NM(5), SITE(105808), t160789, uint32_t(1)); }); });
}
const Value t160790 = K_69769; needObject(t160790); Value c2_69779 = get(t160790, NM(99), SITE(105809)); Value mid6_69780 = get(K_69769, NM(81), SITE(105810)); Value l_69781 = (less(add(add(X_69771, a2_69772), w_69773), mid6_69780, 0) ? add(a2_69772, w_69773) : (less(add(X_69771, a2_69772), mid6_69780, 1) ? a2_69772 : null));
if (equal(l_69781, null)) {
return undefined;
}
Value x12_69782 = ({ const Value t160791 = P14_69770; ({ const Value t160792[] = {l_69781}; invoke(t160791, NM(76), SITE(105811), t160792, uint32_t(1)); }); }); Value x2_69783 = ({ const Value t160793 = K_69769; ({ const Value t160794[] = {add(X_69771, l_69781), add(Z5_69775, D9_69776)}; invoke(t160793, NM(260), SITE(105812), t160794, uint32_t(2)); }); }); double k_69784 = ({ Value t160796 = add(Z5_69775, get(K_69769, NM(249), SITE(105813))); (num(t160796) / num(({ Value t160795 = add(Z5_69775, D9_69776); add(t160795, get(K_69769, NM(249), SITE(105814))); }))); }); Value hz_69785 = get(K_69769, NM(574), SITE(105815)); const Value t160797 = listOf(f11475(top2_69774, P14_69770, hz_69785, k_69784)); Value t1_69787 = element(t160797, 0.0); Value t2_69788 = element(t160797, 1.0); const Value t160798 = listOf(f11475(y02_69778, P14_69770, hz_69785, k_69784)); Value b1_69789 = element(t160798, 0.0); Value b2_69790 = element(t160798, 1.0);
if ((std::fabs((num(x2_69783) - num(x12_69782))) < 0.8)) {
return undefined;
}
(void)({ const Value t160799 = c2_69779; invoke(t160799, NM(132), SITE(105816), nullptr, uint32_t(0)); });
(void)({ const Value t160800 = c2_69779; ({ const Value t160801[] = {x12_69782, t1_69787}; invoke(t160800, NM(139), SITE(105817), t160801, uint32_t(2)); }); });
(void)({ const Value t160802 = c2_69779; ({ const Value t160803[] = {x2_69783, t2_69788}; invoke(t160802, NM(138), SITE(105818), t160803, uint32_t(2)); }); });
(void)({ const Value t160804 = c2_69779; ({ const Value t160805[] = {x2_69783, b2_69790}; invoke(t160804, NM(138), SITE(105819), t160805, uint32_t(2)); }); });
(void)({ const Value t160806 = c2_69779; ({ const Value t160807[] = {x12_69782, b1_69789}; invoke(t160806, NM(138), SITE(105820), t160807, uint32_t(2)); }); });
(void)({ const Value t160808 = c2_69779; invoke(t160808, NM(137), SITE(105821), nullptr, uint32_t(0)); });
(void)({ const Value t160809 = col_69777; set(c2_69779, NM(49), t160809, SITE(105822)); t160809; });
(void)({ const Value t160810 = c2_69779; invoke(t160810, NM(134), SITE(105823), nullptr, uint32_t(0)); });
return undefined;
}
// function 90693
Value w11529(const Call& c) { (void)c;   const Value K_70058 = c.fn->held_()[0]; const Value z_70060 = c.fn->held_()[1];  Value x_70066 = c[0]; 
return ({ const Value t161222 = get(K_70058, NM(62), SITE(106003)); ({ const Value t161223[] = {x_70066, z_70060}; invoke(t161222, NM(6), SITE(106004), t161223, uint32_t(2)); }); });
}
// stagehall 92060
Value w11601(const Call& c) { Globals& G = *now_; (void)c;     Value K_70641 = c[0]; Value i_70642 = c[1]; Value T4_70643 = c[2]; 
Value P14_70644 = ({ const Value t162934[] = {K_70641, T4_70643}; call(G.at6_2743, undefined, t162934, uint32_t(2)); }); Value q2_70645 = ({ const Value t162935[] = {K_70641}; call(G.near6_1913, undefined, t162935, uint32_t(1)); }); Value wood4_70646 = ({ const Value t162936[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_70645, undefined, t162936, uint32_t(1)); }); Value l_70647 = Value(array());
(void)({ const Value t162937[] = {K_70641, P14_70644, ({ const Value t162938 = global(NM(126), SITE(106898)); ({ const Value t162939[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w11602, "", 2, {T4_70643}, 2))}; invoke(t162938, NM(127), SITE(106899), t162939, uint32_t(2)); }); }), get(i_70642, NM(72), SITE(106900))}; call(G.trees_2748, undefined, t162937, uint32_t(4)); });
(void)({ const Value t162940 = P14_70644; ({ const Value t162941[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t162942[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_70645, undefined, t162942, uint32_t(1)); })}; invoke(t162940, NM(204), SITE(106901), t162941, uint32_t(5)); }); });
{ double e_70650 = 0.0;
for (; (e_70650 <= 9.0); (e_70650 = (e_70650 + 1.0))) {
(void)({ const Value t162944 = l_70647; ({ const Value t162945[] = {listed({listed({Value(((-18.0) + (e_70650 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_70650 * 4.0))), Value(13.0)})})}; invoke(t162944, NM(5), SITE(106902), t162945, uint32_t(1)); }); });
} }
for (Walk t162946(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t162946.next();) { Value y_70651 = t162946.now();
(void)({ const Value t162947 = l_70647; ({ const Value t162948[] = {listed({listed({Value((-18.0)), y_70651}), listed({Value(18.0), y_70651})})}; invoke(t162947, NM(5), SITE(106903), t162948, uint32_t(1)); }); });
}
(void)({ const Value t162949 = P14_70644; ({ const Value t162950[] = {l_70647, wood4_70646, Value(Jmax(1.3, (0.6 * num(get(P14_70644, NM(191), SITE(106904))))))}; invoke(t162949, NM(205), SITE(106905), t162950, uint32_t(3)); }); });
(void)({ const Value t162951 = P14_70644; ({ const Value t162952[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_70646}; invoke(t162951, NM(204), SITE(106906), t162952, uint32_t(5)); }); });
(void)({ const Value t162953 = P14_70644; ({ const Value t162954[] = {({ Arr* t162955 = array(2); t162955->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t162955, ({ const Value t162956 = global(NM(126), SITE(106907)); ({ const Value t162957[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w11603, "", 2, {}, 2))}; invoke(t162956, NM(127), SITE(106908), t162957, uint32_t(2)); }); })); Value{t162955}; }), wood4_70646, Value(1.2)}; invoke(t162953, NM(205), SITE(106909), t162954, uint32_t(3)); }); });
(void)({ const Value t162958 = get(K_70641, NM(99), SITE(106910)); invoke(t162958, NM(54), SITE(106911), nullptr, uint32_t(0)); });
(void)({ const Value t162959 = get(K_70641, NM(99), SITE(106912)); ({ const Value t162960[] = {Value(0.0), Value(((-13.4) * num(get(P14_70644, NM(191), SITE(106913)))))}; invoke(t162959, NM(153), SITE(106914), t162960, uint32_t(2)); }); });
(void)f3385(K_70641, P14_70644, 0.0, 27.0, made(SHAPE(1767), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t162961 = get(K_70641, NM(99), SITE(106915)); invoke(t162961, NM(61), SITE(106916), nullptr, uint32_t(0)); });
if (less(({ const Value t162962[] = {K_70641}; call(G.eve3_2639, undefined, t162962, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t162963[] = {K_70641, P14_70644, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_2644, undefined, t162963, uint32_t(8)); });
}
if (less(get(get(K_70641, NM(190), SITE(106917)), NM(223), SITE(106918)), Value(0.3), 1)) {
{ double e_70654 = 0.0;
for (; (e_70654 < 8.0); (e_70654 = (e_70654 + 1.0))) {
(void)({ const Value t162965 = P14_70644; ({ const Value t162966[] = {listed({listed({listed({({ double t162969 = ((-16.0) + (e_70654 * 4.4)); add(Value(t162969), ({ const Value t162967 = T4_70643; ({ const Value t162968[] = {Value(e_70654)}; invoke(t162967, NM(97), SITE(106919), t162968, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t162972 = ((-16.0) + (e_70654 * 4.4)); add(Value(t162972), ({ const Value t162970 = T4_70643; ({ const Value t162971[] = {Value(e_70654)}; invoke(t162970, NM(97), SITE(106920), t162971, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t162973[] = {({ Value t162974 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t162974, Jmod(e_70654, 3.0)); })}; call(q2_70645, undefined, t162973, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_70644, NM(191), SITE(106921))))))}; invoke(t162965, NM(205), SITE(106922), t162966, uint32_t(3)); }); });
} }
}
return undefined;
}
// stonelantern 92687
Value w11662(const Call& c) { Globals& G = *now_; (void)c;     Value K_71013 = c[0]; Value q2_71014 = c[1]; Value T4_71015 = c[2]; 
Value P14_71016 = ({ const Value t163891[] = {K_71013, T4_71015}; call(G.at7_2782, undefined, t163891, uint32_t(2)); }); double n3_71017 = (1.0 + double(i32((num(({ const Value t163892 = T4_71015; ({ const Value t163893[] = {Value(1.0)}; invoke(t163892, NM(97), SITE(107384), t163893, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t163894 = T4_71015; ({ const Value t163895[] = {get(T4_71015, NM(0), SITE(107385)), get(T4_71015, NM(33), SITE(107386)), Value(0.6)}; invoke(t163894, NM(281), SITE(107387), t163895, uint32_t(3)); }); });
{ double e_71018 = 0.0;
for (; (e_71018 < n3_71017); (e_71018 = (e_71018 + 1.0))) {
(void)({ const Value t163897[] = {K_71013, P14_71016, Value(((e_71018 - ((n3_71017 - 1.0) / 2.0)) * 2.2)), Value((1.7 + (0.5 * num(({ const Value t163898[] = {get(q2_71014, NM(78), SITE(107388)), Value(e_71018)}; call(G.hash_29, undefined, t163898, uint32_t(2)); })))))}; call(G.lantern_2737, undefined, t163897, uint32_t(4)); });
} }
return undefined;
}
// tunercars 93527
Value w11758(const Call& c) { Globals& G = *now_; (void)c;     Value K_71660 = c[0]; Value q2_71661 = c[1]; Value T4_71662 = c[2]; 
Value l_71663 = listed({TX(2112), TX(1816), TX(2110)});
{ double e_71664 = 0.0;
for (; (e_71664 < 2.0); (e_71664 = (e_71664 + 1.0))) {
(void)({ const Value t165799[] = {K_71660, Value(({ double t165800 = (num(get(q2_71661, NM(81), SITE(108489))) - 2.6); (t165800 + (e_71664 * 5.4)); })), get(q2_71661, NM(74), SITE(108490)), element(l_71663, ({ const Value t165801[] = {({ Value t165802 = get(q2_71661, NM(78), SITE(108491)); add(t165802, Value(e_71664)); }), Value(2.0)}; call(G.mod2_2693, undefined, t165801, uint32_t(2)); })), Value((truthy(e_71664) ? (-1.0) : 1.0)), ({ Value t165803 = get(q2_71661, NM(78), SITE(108492)); add(t165803, Value((e_71664 * 3.0))); })}; call(G.park3_2746, undefined, t165799, uint32_t(6)); });
} }
(void)({ const Value t165804[] = {K_71660, get(q2_71661, NM(81), SITE(108493)), Value((num(get(q2_71661, NM(74), SITE(108494))) - 0.5)), Value(3.0), get(q2_71661, NM(78), SITE(108495)), Value(5.0), Value(object())}; call(G.crowd_2745, undefined, t165804, uint32_t(7)); });
if (less(({ const Value t165805[] = {K_71660}; call(G.eve3_2639, undefined, t165805, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P14_71665 = ({ const Value t165806[] = {K_71660, T4_71662}; call(G.at7_2782, undefined, t165806, uint32_t(2)); });
(void)({ const Value t165807 = get(K_71660, NM(99), SITE(108496)); invoke(t165807, NM(54), SITE(108497), nullptr, uint32_t(0)); });
(void)({ const Value t165808 = get(K_71660, NM(99), SITE(108498)); ({ const Value t165809[] = {({ const Value t165810 = P14_71665; ({ const Value t165811[] = {Value(0.0)}; invoke(t165810, NM(76), SITE(108499), t165811, uint32_t(1)); }); }), ({ const Value t165812 = P14_71665; ({ const Value t165813[] = {Value(0.0)}; invoke(t165812, NM(198), SITE(108500), t165813, uint32_t(1)); }); })}; invoke(t165808, NM(153), SITE(108501), t165809, uint32_t(2)); }); });
(void)({ const Value t165814 = get(K_71660, NM(99), SITE(108502)); ({ const Value t165815[] = {Value(1.0), Value(0.18)}; invoke(t165814, NM(128), SITE(108503), t165815, uint32_t(2)); }); });
(void)({ const Value t165816[] = {K_71660, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_71665, NM(191), SITE(108504))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t165817[] = {K_71660}; call(G.eve3_2639, undefined, t165817, uint32_t(1)); }))))}; call(G.glow2_1917, undefined, t165816, uint32_t(6)); });
(void)({ const Value t165818 = get(K_71660, NM(99), SITE(108505)); invoke(t165818, NM(61), SITE(108506), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// species 94572
Value w11827(const Call& c) { (void)c;     Value r_71918 = c[0]; 
return (less(r_71918, Value(0.56), 0) ? listed({TX(2187), Value(13.0), Value(26.0)}) : (less(r_71918, Value(0.8), 0) ? listed({TX(7775), Value(7.0), Value(13.0)}) : (less(r_71918, Value(0.9), 0) ? listed({TX(2150), Value(5.0), Value(9.0)}) : listed({TX(2213), Value(3.0), Value(5.0)}))));
}
// breathe 95010
Value w11852(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_71994 = c[0]; 
(void)({ const Value t166425 = self; ({ const Value t166426[] = {s2_71994, Value(function(w11853, "", 1, {self}, 2))}; invoke(t166425, NM(2873), SITE(108848), t166426, uint32_t(2)); }); });
return undefined;
}
// paint 96021
Value w11947(const Call& c) { (void)c;   const Value K_72494 = c.fn->held_()[0]; const Value B8_72522 = c.fn->held_()[1]; const Value kind3_72511 = c.fn->held_()[2]; const Value v_72506 = c.fn->held_()[3]; const Value o_72514 = c.fn->held_()[4];   
(void)({ const double t167207 = 1.0; set(get(K_72494, NM(99), SITE(109449)), NM(151), Value(t167207), SITE(109450)); t167207; });
if (truthy(B8_72522)) { (void)({ const Value t167208 = K_72494; ({ const Value t167209[] = {kind3_72511, get(K_72494, NM(81), SITE(109451)), get(v_72506, NM(74), SITE(109452)), o_72514}; invoke(t167208, NM(914), SITE(109453), t167209, uint32_t(4)); }); });
 } else { (void)({ const Value t167210 = K_72494; ({ const Value t167211[] = {get(K_72494, NM(81), SITE(109454)), get(v_72506, NM(74), SITE(109455)), o_72514}; invoke(t167210, NM(96), SITE(109456), t167211, uint32_t(3)); }); });
 }
return undefined;
}
// across2 96676
Value f12028(Value s2_72896, Value a2_72897, Value b_72898, Value y02_72899, Value y12_72900, Value col_72901, Value k_72902, Value y2_72903, Value y3_72904, Value F6_72862, Value L2_72853, Value pt_72864, Value cache2_72861, Value sc_72852, Value out7_72854) { if (missing(y2_72903)) y2_72903 = y02_72899; if (missing(y3_72904)) y3_72904 = y12_72900; 
Value f3_72905 = f12023(s2_72896, cache2_72861, sc_72852, out7_72854);
(void)({ const Value t167855 = L2_72853; ({ const Value t167856[] = {f12024(f3_72905, a2_72897, y02_72899, out7_72854), f12024(f3_72905, b_72898, y2_72903, out7_72854), f12024(f3_72905, b_72898, y3_72904, out7_72854), f12024(f3_72905, a2_72897, y12_72900, out7_72854), col_72901, k_72902, listed({a2_72897, y02_72899}), listed({b_72898, y2_72903}), listed({b_72898, y3_72904}), listed({a2_72897, y12_72900})}; invoke(t167855, NM(1588), SITE(109974), t167856, uint32_t(10)); }); });
return undefined;
}
Value w12028(const Call& c) { (void)c; const Value F6_72862 = c.fn->held_()[0]; const Value L2_72853 = c.fn->held_()[1]; const Value pt_72864 = c.fn->held_()[2]; const Value cache2_72861 = c.fn->held_()[3]; const Value sc_72852 = c.fn->held_()[4]; const Value out7_72854 = c.fn->held_()[5]; return Value(f12028(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_72862, L2_72853, pt_72864, cache2_72861, sc_72852, out7_72854)); }
// function 96689
Value w12033(const Call& c) { (void)c;     Value p_72921 = c[0]; Value q3_72922 = c[1]; 
return Value(({ Value t167880 = get(p_72921, NM(100), SITE(109991)); (num(t167880) - num(get(q3_72922, NM(100), SITE(109992)))); }));
}
// U2 97036
Value f12130(Value v_73416) { 
return listed({element(v_73416, 0.0), add(element(v_73416, 1.0), Value(1.4)), element(v_73416, 2.0)});
}
// function 97159
Value w12178(const Call& c) { (void)c;   const Value o_73604 = c.fn->held_()[0];  Value f3_73611 = c[0]; 
return add(({ const Value t168858[] = {f3_73611}; call(o_73604, undefined, t168858, uint32_t(1)); }), Value(0.9));
}
// o 97187
Value w12189(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value Q_73647 = c.fn->held_()[0]; const Value z_73649 = c.fn->held_()[1]; const Value e_73654 = c.fn->held_()[2];  Value f3_73656 = c[0]; 
return add(({ const Value t168887 = self; ({ const Value t168888[] = {get(Q_73647, NM(77), SITE(110508)), f3_73656, z_73649}; invoke(t168887, NM(367), SITE(110509), t168888, uint32_t(3)); }); }), e_73654);
}
// function 97413
Value w12231(const Call& c) { (void)c;     Value d_73859 = c[0]; 
return get(d_73859, NM(204), SITE(110839));
}
// function 97623
Value w12259(const Call& c) { (void)c;   const Value D9_74001 = c.fn->held_()[0];  Value __74021 = c[0]; Value i_74022 = c[1]; 
return ({ Value t169456 = add(TX(7974), i_74022); f12255(t169456, 1.5, 0.0, 0.52, 50.0, f12257(1.5, 0.52, add(TX(7975), add(i_74022, Value(1.0))), undefined), undefined, D9_74001); });
}
// arena 98868
Value w12317(const Call& c) { Globals& G = *now_; (void)c;      
return G.arena_5860;
}
// between3 99285
Value w12346(const Call& c) { Globals& G = *now_; (void)c;     Value a2_74295 = c[0]; Value b_74296 = c[1]; 
return add(a2_74295, Value(({ double t169877 = (num(b_74296) - num(a2_74295)); (t169877 * num(call(G.rnd2_3051, undefined, nullptr, uint32_t(0)))); })));
}
// function 100526
Value w12469(const Call& c) { (void)c;   Box* X_74897 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_74902 = c[0]; 
return Value((({ Value t171297 = X_74897->v; less(t171297, Value((num(get(i_74902, NM(81), SITE(112481))) - 9.0)), 1); }) && ({ Value t171298 = X_74897->v; less(t171298, add(get(i_74902, NM(82), SITE(112482)), Value(9.0)), 0); })));
}
// function 100664
Value w12494(const Call& c) { (void)c;   const Value X_75049 = c.fn->held_()[0];  Value q3_75075 = c[0]; 
return Value((less(X_75049, add(get(q3_75075, NM(81), SITE(112703)), Value(60.0)), 1) && less(X_75049, Value((num(get(q3_75075, NM(82), SITE(112704))) - 60.0)), 0)));
}
// X 100726
double f12502(Value q2_75129, Value ch2_75096) { 
return ({ Value t171719 = ({ Value t171718 = get(ch2_75096, NM(324), SITE(112858)); add(t171718, get(ch2_75096, NM(82), SITE(112859))); }); (num(t171719) - num(get(q2_75129, NM(81), SITE(112860)))); });
}
// sheet9 101314
Value w12586(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_75660 = c[0]; Value canvas2_75661 = c[1]; 
Value t_75662 = (less(lengthOf(l_75660, SITE(114126)), Value(1.0), 1) ? ({ const Value t172791 = l_75660; invoke(t172791, NM(200), SITE(114125), nullptr, uint32_t(0)); }) : null);
Value w_75663 = get(canvas2_75661, NM(51), SITE(114127)); Value h4_75664 = get(canvas2_75661, NM(338), SITE(114128));
if (((!truthy(t_75662) || !equal(get(t_75662, NM(2969), SITE(114129)), w_75663)) || !equal(get(t_75662, NM(2970), SITE(114130)), h4_75664))) {
{
if (truthy(t_75662)) {
(void)({ const Value t172792 = get(self, NM(278), SITE(114131)); ({ const Value t172793[] = {t_75662}; invoke(t172792, NM(896), SITE(114132), t172793, uint32_t(1)); }); });
}
(void)(t_75662 = ({ const Value t172794 = get(self, NM(278), SITE(114133)); ({ const Value t172795[] = {w_75663, h4_75664, Value(false)}; invoke(t172794, NM(1283), SITE(114134), t172795, uint32_t(3)); }); }));
(void)({ const Value t172796 = w_75663; set(t_75662, NM(2969), t172796, SITE(114135)); t172796; });
(void)({ const Value t172797 = h4_75664; set(t_75662, NM(2970), t172797, SITE(114136)); t172797; });
}
}
(void)({ const Value t172798 = l_75660; ({ const Value t172799[] = {t_75662}; invoke(t172798, NM(5), SITE(114137), t172799, uint32_t(1)); }); });
(void)({ const Value t172800 = get(self, NM(278), SITE(114138)); ({ const Value t172801[] = {t_75662, canvas2_75661, Value(0.0), Value(0.0), Value(false)}; invoke(t172800, NM(134), SITE(114139), t172801, uint32_t(5)); }); });
return get(t_75662, NM(1), SITE(114140));
}
// show 101427
Value w12593(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_75696 = c[0]; 
(void)({ const Value t172890 = self; ({ const Value t172891[] = {q2_75696}; invoke(t172890, NM(1419), SITE(114234), t172891, uint32_t(1)); }); });
(void)({ const Value t172894 = ({ const Value t172892 = get(self, NM(1283), SITE(114235)); ({ const Value t172893[] = {get(q2_75696, NM(2966), SITE(114236))}; invoke(t172892, NM(147), SITE(114237), t172893, uint32_t(1)); }); }); set(q2_75696, NM(155), t172894, SITE(114238)); t172894; });
(void)({ const double t172895 = 0.0; set(self, NM(2524), Value(t172895), SITE(114239)); t172895; });
if (truthy(get(self, NM(2983), SITE(114240)))) {
{
(void)({ const bool t172896 = false; set(self, NM(2983), Value(t172896), SITE(114241)); t172896; });
(void)({ const bool t172897 = true; set(self, NM(2972), Value(t172897), SITE(114242)); t172897; });
}
}
if (!truthy(element(get(self, NM(107), SITE(114243)), 0.0))) {
{
(void)({ const Value t172898 = q2_75696; put(get(self, NM(107), SITE(114244)), Value(0.0), t172898); t172898; });
(void)({ const double t172899 = 1.0; set(self, NM(93), Value(t172899), SITE(114245)); t172899; });
}
} else {
{
(void)({ const Value t172900 = q2_75696; put(get(self, NM(107), SITE(114246)), Value(1.0), t172900); t172900; });
(void)({ const double t172901 = 0.0; set(self, NM(93), Value(t172901), SITE(114247)); t172901; });
}
}
(void)({ const double t172902 = 0.0; set(self, NM(1143), Value(t172902), SITE(114248)); t172902; });
return undefined;
}
// back 104820
Value w12821(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76368 = c[0]; 
(void)({ const Value t175658[] = {P14_76368, TX(8147)}; call(G.line5_3185, undefined, t175658, uint32_t(2)); });
(void)({ const Value t175659 = P14_76368; ({ const Value t175660[] = {({ const Value t175661[] = {Value(69.0), Value(21.0), Value(91.0), Value(22.0), Value(3.0)}; call(G.pan_3164, undefined, t175661, uint32_t(5)); }), TX(1400), Value(0.7)}; invoke(t175659, NM(154), SITE(115283), t175660, uint32_t(3)); }); });
(void)({ const Value t175662 = P14_76368; ({ const Value t175663[] = {({ const Value t175664[] = {Value((-26.0)), Value(93.0), Value(26.0), Value(96.0), Value(1.0)}; call(G.bx_3162, undefined, t175664, uint32_t(5)); }), TX(1407), Value(0.85)}; invoke(t175662, NM(154), SITE(115284), t175663, uint32_t(3)); }); });
(void)({ const Value t175665[] = {P14_76368, listed({listed({Value(70.0), Value(84.0)}), listed({Value(85.0), Value(84.0)}), listed({Value(82.0), Value(132.0)}), listed({Value(74.0), Value(126.0)})}), TX(8148), Value(true), Value(3.0), TX(8024)}; call(G.lam_5878, undefined, t175665, uint32_t(6)); });
(void)({ const Value t175666 = P14_76368; ({ const Value t175667[] = {TX(1405), ({ const Value t175668[] = {Value((-12.0)), Value(172.0), Value(12.0), Value(174.2), Value(1.0)}; call(G.bx_3162, undefined, t175668, uint32_t(5)); })}; invoke(t175666, NM(217), SITE(115285), t175667, uint32_t(2)); }); });
(void)({ const Value t175669 = P14_76368; ({ const Value t175670[] = {({ const Value t175671[] = {Value(58.0), Value(34.0), Value(74.0), Value(37.0), Value(1.0)}; call(G.bx_3162, undefined, t175671, uint32_t(5)); }), TX(8024)}; invoke(t175669, NM(169), SITE(115286), t175670, uint32_t(2)); }); });
return undefined;
}
// pair2 105264
Value w12851(const Call& c) { (void)c;     Value x02_76438 = c[0]; Value x12_76439 = c[1]; Value y02_76440 = c[2]; Value y12_76441 = c[3]; Value t175960 = c[4]; if (t175960.undef()) t175960 = Value(3.0); Value r_76442 = t175960; 
return Value(function(w12852, "", 1, {x02_76438, x12_76439, y02_76440, y12_76441, r_76442}, 2));
}
// bonnet 108409
Value w13073(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77084 = c[0]; 
Value d_77085 = ({ const Value t180220[] = {TX(8674)}; call(G.s_3291, undefined, t180220, uint32_t(1)); });
(void)({ const Value t180221 = P14_77084; ({ const Value t180222[] = {d_77085}; invoke(t180221, NM(154), SITE(116765), t180222, uint32_t(1)); }); });
(void)({ const Value t180223 = P14_77084; ({ const Value t180224[] = {d_77085, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.55), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t180223, NM(192), SITE(116766), t180224, uint32_t(4)); }); });
return undefined;
}
// function 108673
Value w13083(const Call& c) { (void)c;   const Value k_77168 = c.fn->held_()[0];  Value t_77170 = c[0]; 
const Value t180914 = listOf(({ const Value t180912 = ({ const Value t180910 = t_77170; ({ const Value t180911[] = {TX(25)}; invoke(t180910, NM(45), SITE(116992), t180911, uint32_t(1)); }); }); ({ const Value t180913[] = {global(NM(1012), SITE(116993))}; invoke(t180912, NM(41), SITE(116994), t180913, uint32_t(1)); }); })); Value a2_77171 = element(t180914, 0.0); Value b_77172 = element(t180914, 1.0);
return glue({Value((num(a2_77171) * num(k_77168))), TX(25), b_77172});
}
// at11 109932
Value f13123(Value i_77498, Value shut3_77492, Value a2_77491, Value n3_77493) { 
return (truthy(shut3_77492) ? element(a2_77491, Jmod(num(add(i_77498, n3_77493)), num(n3_77493))) : element(a2_77491, Jmax(0.0, Jmin((num(n3_77493) - 1.0), num(i_77498)))));
}
// function 109946
Value w13128(const Call& c) { Globals& G = *now_; (void)c;     Value s2_77518 = c[0]; 
Value a2_77519 = ({ const Value t183373[] = {s2_77518}; call(G.list_3313, undefined, t183373, uint32_t(1)); }); Value m3_77520 = ({ const Value t183374[] = {a2_77519}; call(G.flip2_3315, undefined, t183374, uint32_t(1)); });
if (equal(element(element(m3_77520, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t183375 = m3_77520; invoke(t183375, NM(200), SITE(117858), nullptr, uint32_t(0)); });
}
if (equal(element(element(m3_77520, (num(lengthOf(m3_77520, SITE(117859))) - 1.0)), 0.0), Value(0.0))) {
(void)({ const Value t183376 = m3_77520; invoke(t183376, NM(178), SITE(117860), nullptr, uint32_t(0)); });
}
return ({ const Value t183377[] = {({ Arr* t183378 = array(2); spread(t183378, a2_77519); spread(t183378, m3_77520); Value{t183378}; }), Value(true)}; call(G.curve2_3314, undefined, t183377, uint32_t(2)); });
}
// draw 111015
Value w13187(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77833 = c[0]; 
Value c2_77834 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_77835 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t185614[] = {P14_77833, Value(4.0)}; call(G.stalks_3330, undefined, t185614, uint32_t(2)); });
for (Walk t185615(listed({Value((-1.0)), Value(1.0)})); t185615.next();) { Value k_77838 = t185615.now();
{
(void)({ const Value t185616[] = {P14_77833, listed({listed({Value((num(k_77838) * 5.0)), Value((-1.2))}), listed({Value((num(k_77838) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_77834}; call(G.spoke2_3328, undefined, t185616, uint32_t(5)); });
(void)({ const Value t185617[] = {P14_77833, listed({listed({Value((num(k_77838) * 9.4)), Value((-3.6))}), listed({Value((num(k_77838) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_77835}; call(G.spoke2_3328, undefined, t185617, uint32_t(5)); });
}
}
(void)({ const Value t185618[] = {P14_77833, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_77834}; call(G.spoke2_3328, undefined, t185618, uint32_t(5)); });
(void)({ const Value t185619[] = {P14_77833, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_77835}; call(G.spoke2_3328, undefined, t185619, uint32_t(5)); });
(void)({ const Value t185620[] = {P14_77833, Value(18.6), Value(3.2), c2_77834}; call(G.rim2_3327, undefined, t185620, uint32_t(4)); });
Value h4_77836 = ({ const Value t185621[] = {TX(9674)}; call(G.shut_3318, undefined, t185621, uint32_t(1)); });
(void)({ const Value t185622 = P14_77833; ({ const Value t185623[] = {h4_77836, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t185622, NM(192), SITE(118605), t185623, uint32_t(4)); }); });
(void)({ const Value t185624 = P14_77833; ({ const Value t185625[] = {h4_77836, Value(0.4), TX(1408), Value(0.7)}; invoke(t185624, NM(156), SITE(118606), t185625, uint32_t(4)); }); });
Value q2_77837 = ({ const Value t185626[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box5_3321, undefined, t185626, uint32_t(5)); });
(void)({ const Value t185627 = P14_77833; ({ const Value t185628[] = {q2_77837, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t185627, NM(154), SITE(118607), t185628, uint32_t(2)); }); });
(void)({ const Value t185629 = P14_77833; ({ const Value t185630[] = {q2_77837, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t185629, NM(156), SITE(118608), t185630, uint32_t(4)); }); });
return undefined;
}
// rear 113254
Value w13279(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78294 = c[0]; 
Value D9_78295 = ({ const Value t189701[] = {G.B35_3388}; call(G.sym_3368, undefined, t189701, uint32_t(1)); });
(void)({ const Value t189702 = P14_78294; ({ const Value t189703[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t189702, NM(513), SITE(120060), t189703, uint32_t(3)); }); });
(void)({ const Value t189704[] = {P14_78294, Value(126.0), Value(12.0), Value(29.0)}; call(G.under5_3374, undefined, t189704, uint32_t(4)); });
(void)({ const Value t189705 = P14_78294; ({ const Value t189706[] = {({ const Value t189707[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box6_3371, undefined, t189707, uint32_t(5)); }), TX(2317)}; invoke(t189705, NM(154), SITE(120061), t189706, uint32_t(2)); }); });
(void)({ const Value t189708 = P14_78294; ({ const Value t189709[] = {({ const Value t189710[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box6_3371, undefined, t189710, uint32_t(5)); }), TX(1408)}; invoke(t189708, NM(154), SITE(120062), t189709, uint32_t(2)); }); });
(void)({ const Value t189711 = P14_78294; ({ const Value t189712[] = {D9_78295}; invoke(t189711, NM(154), SITE(120063), t189712, uint32_t(1)); }); });
(void)({ const Value t189713[] = {P14_78294, D9_78295, Value(84.7), Value(27.0), Value(137.5)}; call(G.round11_3372, undefined, t189713, uint32_t(5)); });
(void)({ const Value t189714[] = {P14_78294, D9_78295, Value(55.0), Value(60.0), Value(64.4), TX(1339), Value(0.55)}; call(G.band4_3373, undefined, t189714, uint32_t(7)); });
(void)({ const Value t189715[] = {P14_78294, D9_78295, Value(33.0), Value(41.0), Value(55.0), TX(1400), Value(0.32)}; call(G.band4_3373, undefined, t189715, uint32_t(7)); });
(void)({ const Value t189716[] = {P14_78294, D9_78295, Value(27.0), Value(32.0), Value(36.0), TX(1339), Value(0.22)}; call(G.band4_3373, undefined, t189716, uint32_t(7)); });
Value W6_78296 = TX(10469);
(void)({ const Value t189717[] = {P14_78294, W6_78296, TX(10470), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane6_3375, undefined, t189717, uint32_t(6)); });
(void)({ const Value t189718 = P14_78294; ({ const Value t189719[] = {W6_78296, Value(0.45), TX(2299), Value(0.7)}; invoke(t189718, NM(156), SITE(120064), t189719, uint32_t(4)); }); });
(void)({ const Value t189720 = P14_78294; ({ const Value t189721[] = {({ const Value t189722[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_3370, undefined, t189722, uint32_t(4)); }), TX(1408)}; invoke(t189720, NM(154), SITE(120065), t189721, uint32_t(2)); }); });
(void)({ const Value t189723 = P14_78294; ({ const Value t189724[] = {TX(10471), Value(1.2), TX(1408), Value(1.0)}; invoke(t189723, NM(156), SITE(120066), t189724, uint32_t(4)); }); });
(void)({ const Value t189725 = P14_78294; ({ const Value t189726[] = {TX(10472), Value(0.8), TX(1408), Value(1.0)}; invoke(t189725, NM(156), SITE(120067), t189726, uint32_t(4)); }); });
Value S37_78297 = TX(10473);
(void)({ const Value t189727 = P14_78294; ({ const Value t189728[] = {S37_78297}; invoke(t189727, NM(154), SITE(120068), t189728, uint32_t(1)); }); });
(void)({ const Value t189729 = P14_78294; ({ const Value t189730[] = {S37_78297, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(0.4), TX(1400), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t189729, NM(192), SITE(120069), t189730, uint32_t(4)); }); });
(void)({ const Value t189731 = P14_78294; ({ const Value t189732[] = {TX(10474), Value(0.5), TX(2299), Value(0.85)}; invoke(t189731, NM(156), SITE(120070), t189732, uint32_t(4)); }); });
(void)({ const Value t189733 = P14_78294; ({ const Value t189734[] = {TX(1405), TX(10475), TX(8024)}; invoke(t189733, NM(217), SITE(120071), t189734, uint32_t(3)); }); });
(void)({ const Value t189735 = P14_78294; ({ const Value t189736[] = {TX(10476), Value(0.55), TX(2299), Value(0.85)}; invoke(t189735, NM(1709), SITE(120072), t189736, uint32_t(4)); }); });
(void)({ const Value t189737 = P14_78294; ({ const Value t189738[] = {TX(10477), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t189737, NM(1710), SITE(120073), t189738, uint32_t(4)); }); });
Value H5_78298 = TX(10478);
(void)({ const Value t189739 = P14_78294; ({ const Value t189740[] = {H5_78298, TX(2304)}; invoke(t189739, NM(154), SITE(120074), t189740, uint32_t(2)); }); });
(void)({ const Value t189741 = P14_78294; ({ const Value t189742[] = {H5_78298, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2318), Value(0.5)}), listed({Value(0.3), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.85)})})}; invoke(t189741, NM(192), SITE(120075), t189742, uint32_t(4)); }); });
(void)({ const Value t189743 = P14_78294; ({ const Value t189744[] = {H5_78298, Value(0.5), TX(2299), Value(0.7)}; invoke(t189743, NM(156), SITE(120076), t189744, uint32_t(4)); }); });
(void)({ const Value t189745 = P14_78294; ({ const Value t189746[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t189745, NM(542), SITE(120077), t189746, uint32_t(4)); }); });
(void)({ const Value t189747 = P14_78294; ({ const Value t189748[] = {({ const Value t189749[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box6_3371, undefined, t189749, uint32_t(5)); }), TX(1408)}; invoke(t189747, NM(154), SITE(120078), t189748, uint32_t(2)); }); });
Value L2_78299 = TX(10479);
(void)({ const Value t189750 = P14_78294; ({ const Value t189751[] = {L2_78299, TX(1408)}; invoke(t189750, NM(169), SITE(120079), t189751, uint32_t(2)); }); });
(void)({ const Value t189752 = P14_78294; ({ const Value t189753[] = {TX(23), TX(10480), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t189752, NM(217), SITE(120080), t189753, uint32_t(3)); }); });
(void)({ const Value t189754 = P14_78294; ({ const Value t189755[] = {TX(1711), TX(10481), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t189754, NM(217), SITE(120081), t189755, uint32_t(3)); }); });
(void)({ const Value t189756 = P14_78294; ({ const Value t189757[] = {TX(2329), TX(10482), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t189756, NM(217), SITE(120082), t189757, uint32_t(3)); }); });
for (Walk t189758(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t189758.next();) { Value y_78301 = t189758.now();
(void)({ const Value t189759 = P14_78294; ({ const Value t189760[] = {glue({TX(10483), y_78301, TX(2296), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_78301) - 74.0)), 1.6) * 0.072)))), TX(25), y_78301}), Value(0.25), TX(8024), Value(0.55)}; invoke(t189759, NM(1709), SITE(120083), t189760, uint32_t(4)); }); });
}
(void)({ const Value t189761 = P14_78294; ({ const Value t189762[] = {L2_78299, Value(0.45), TX(2299), Value(0.8)}; invoke(t189761, NM(1709), SITE(120084), t189762, uint32_t(4)); }); });
(void)({ const Value t189763 = P14_78294; ({ const Value t189764[] = {TX(10484), Value(0.5), TX(2299), Value(0.7)}; invoke(t189763, NM(1709), SITE(120085), t189764, uint32_t(4)); }); });
Value K_78300 = TX(10485);
(void)({ const Value t189765 = P14_78294; ({ const Value t189766[] = {K_78300, TX(2304)}; invoke(t189765, NM(169), SITE(120086), t189766, uint32_t(2)); }); });
(void)({ const Value t189767 = P14_78294; ({ const Value t189768[] = {K_78300, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t189767, NM(1710), SITE(120087), t189768, uint32_t(4)); }); });
(void)({ const Value t189769 = P14_78294; ({ const Value t189770[] = {K_78300, Value(0.4), TX(2299), Value(0.7)}; invoke(t189769, NM(1709), SITE(120088), t189770, uint32_t(4)); }); });
return undefined;
}
// front 118311
Value w13475(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79600 = c[0]; 
(void)({ const Value t198740 = P14_79600; ({ const Value t198741[] = {({ const Value t198742[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box5_3321, undefined, t198742, uint32_t(4)); }), TX(1408)}; invoke(t198740, NM(154), SITE(123487), t198741, uint32_t(2)); }); });
(void)({ const Value t198743 = P14_79600; ({ const Value t198744[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t198743, NM(513), SITE(123488), t198744, uint32_t(3)); }); });
(void)({ const Value t198745[] = {P14_79600, ({ const Value t198746[] = {G.E52f_3467}; call(G.half2_3316, undefined, t198746, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_3323, undefined, t198745, uint32_t(6)); });
(void)({ const Value t198747[] = {P14_79600, ({ const Value t198748[] = {TX(12250)}; call(G.half2_3316, undefined, t198748, uint32_t(1)); }), ({ const Value t198749[] = {TX(12251)}; call(G.half2_3316, undefined, t198749, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane5_3325, undefined, t198747, uint32_t(5)); });
for (Walk t198750(listed({Value(33.0), Value((-33.0))})); t198750.next();) { Value x_79606 = t198750.now();
(void)({ const Value t198751 = P14_79600; ({ const Value t198752[] = {({ const Value t198753[] = {glue({Value((num(x_79606) - 10.0)), TX(12252), Value((num(x_79606) - 9.0)), TX(11087), Value((num(x_79606) - 5.0)), TX(12253), add(x_79606, Value(5.0)), TX(12253), add(x_79606, Value(9.0)), TX(11087), add(x_79606, Value(10.0)), TX(12254)})}; call(G.shut_3318, undefined, t198753, uint32_t(1)); }), listed({Value(126.0), Value(108.0), Value(80.0)}), Value(0.5)}; invoke(t198751, NM(154), SITE(123489), t198752, uint32_t(3)); }); });
}
(void)({ const Value t198754 = P14_79600; ({ const Value t198755[] = {({ const Value t198756[] = {Value((-9.0)), Value(97.6), Value(18.0), Value(4.2), Value(1.6)}; call(G.box5_3321, undefined, t198756, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t198754, NM(154), SITE(123490), t198755, uint32_t(3)); }); });
(void)({ const Value t198757 = P14_79600; ({ const Value t198758[] = {({ const Value t198759[] = {TX(12255)}; call(G.run4_3319, undefined, t198759, uint32_t(1)); }), Value(1.3), TX(1408), Value(0.95)}; invoke(t198757, NM(156), SITE(123491), t198758, uint32_t(4)); }); });
(void)({ const Value t198760 = P14_79600; ({ const Value t198761[] = {({ const Value t198762[] = {TX(12256)}; call(G.run4_3319, undefined, t198762, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.95)}; invoke(t198760, NM(156), SITE(123492), t198761, uint32_t(4)); }); });
(void)({ const Value t198763 = P14_79600; ({ const Value t198764[] = {({ const Value t198765[] = {TX(12257)}; call(G.half2_3316, undefined, t198765, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(0.5), TX(1339), Value(0.26)}), listed({Value(1.0), TX(1339), Value(0.46)})})}; invoke(t198763, NM(192), SITE(123493), t198764, uint32_t(4)); }); });
(void)({ const Value t198766 = P14_79600; ({ const Value t198767[] = {({ const Value t198768[] = {TX(12258)}; call(G.half2_3316, undefined, t198768, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1400), Value(0.16)})})}; invoke(t198766, NM(192), SITE(123494), t198767, uint32_t(4)); }); });
(void)({ const Value t198769 = P14_79600; ({ const Value t198770[] = {({ const Value t198771[] = {TX(12259)}; call(G.run4_3319, undefined, t198771, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t198769, NM(1709), SITE(123495), t198770, uint32_t(4)); }); });
(void)({ const Value t198772 = P14_79600; ({ const Value t198773[] = {({ const Value t198774[] = {TX(12260)}; call(G.shut_3318, undefined, t198774, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t198772, NM(1710), SITE(123496), t198773, uint32_t(4)); }); });
(void)({ const Value t198775 = P14_79600; ({ const Value t198776[] = {({ const Value t198777[] = {TX(12261)}; call(G.run4_3319, undefined, t198777, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t198775, NM(1709), SITE(123497), t198776, uint32_t(4)); }); });
(void)({ const Value t198778 = P14_79600; ({ const Value t198779[] = {({ const Value t198780[] = {TX(12262)}; call(G.run4_3319, undefined, t198780, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t198778, NM(156), SITE(123498), t198779, uint32_t(4)); }); });
Value D9_79601 = ({ const Value t198781[] = {TX(12263)}; call(G.shut_3318, undefined, t198781, uint32_t(1)); });
if (truthy(({ const Value t198782[] = {P14_79600}; call(G.LIT4_3331, undefined, t198782, uint32_t(1)); }))) {
{
(void)({ const Value t198783 = P14_79600; ({ const Value t198784[] = {D9_79601, TX(1408)}; invoke(t198783, NM(169), SITE(123499), t198784, uint32_t(2)); }); });
(void)({ const Value t198785 = P14_79600; ({ const Value t198786[] = {({ const Value t198787[] = {TX(12264)}; call(G.shut_3318, undefined, t198787, uint32_t(1)); })}; invoke(t198785, NM(169), SITE(123500), t198786, uint32_t(1)); }); });
(void)({ const Value t198788 = P14_79600; ({ const Value t198789[] = {({ const Value t198790[] = {TX(12264)}; call(G.shut_3318, undefined, t198790, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t198788, NM(1709), SITE(123501), t198789, uint32_t(4)); }); });
(void)({ const Value t198791 = P14_79600; ({ const Value t198792[] = {({ const Value t198793[] = {TX(12265)}; call(G.shut_3318, undefined, t198793, uint32_t(1)); }), TX(1408)}; invoke(t198791, NM(169), SITE(123502), t198792, uint32_t(2)); }); });
for (Walk t198794(listed({Value(56.6), Value(72.0)})); t198794.next();) { Value x_79607 = t198794.now();
{
(void)({ const Value t198795 = P14_79600; ({ const Value t198796[] = {({ const Value t198797[] = {x_79607, Value(73.2), Value(5.0)}; call(G.ov2_3320, undefined, t198797, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t198795, NM(169), SITE(123503), t198796, uint32_t(2)); }); });
(void)({ const Value t198798 = P14_79600; ({ const Value t198799[] = {TX(166), ({ const Value t198800[] = {x_79607, Value(73.2), Value(4.3)}; call(G.ov2_3320, undefined, t198800, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t198798, NM(217), SITE(123504), t198799, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t198801 = P14_79600; ({ const Value t198802[] = {D9_79601, Value(0.45), TX(2299), Value(0.85)}; invoke(t198801, NM(1709), SITE(123505), t198802, uint32_t(4)); }); });
(void)({ const Value t198803 = P14_79600; ({ const Value t198804[] = {D9_79601, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t198803, NM(1710), SITE(123506), t198804, uint32_t(4)); }); });
}
}
Value L2_79602 = ({ const Value t198805[] = {TX(12266)}; call(G.shut_3318, undefined, t198805, uint32_t(1)); });
(void)({ const Value t198806 = P14_79600; ({ const Value t198807[] = {L2_79602, TX(1408)}; invoke(t198806, NM(169), SITE(123507), t198807, uint32_t(2)); }); });
Value G14_79603 = ({ const Value t198808[] = {TX(12267)}; call(G.shut_3318, undefined, t198808, uint32_t(1)); });
(void)({ const Value t198809 = P14_79600; ({ const Value t198810[] = {G14_79603, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t198809, NM(169), SITE(123508), t198810, uint32_t(2)); }); });
(void)({ const Value t198811 = P14_79600; ({ const Value t198812[] = {TX(8000), ({ const Value t198813[] = {TX(12268)}; call(G.shut_3318, undefined, t198813, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t198811, NM(217), SITE(123509), t198812, uint32_t(3)); }); });
(void)({ const Value t198814 = P14_79600; ({ const Value t198815[] = {TX(1711), ({ const Value t198816[] = {TX(12269)}; call(G.shut_3318, undefined, t198816, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t198814, NM(217), SITE(123510), t198815, uint32_t(3)); }); });
{ double x_79608 = 53.0;
for (; (x_79608 < 80.0); (void)(x_79608 = (x_79608 + 2.2))) {
(void)({ const Value t198818 = P14_79600; ({ const Value t198819[] = {glue({TX(2295), Value(x_79608), TX(12270)}), Value(0.22), TX(1408), Value(0.25)}; invoke(t198818, NM(1709), SITE(123511), t198819, uint32_t(4)); }); });
} }
(void)({ const Value t198820 = P14_79600; ({ const Value t198821[] = {G14_79603, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(1408), Value(0.1)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t198820, NM(1710), SITE(123512), t198821, uint32_t(4)); }); });
Value N8_79604 = ({ const Value t198822[] = {TX(12271)}; call(G.half2_3316, undefined, t198822, uint32_t(1)); });
(void)({ const Value t198823 = P14_79600; ({ const Value t198824[] = {N8_79604, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.45), TX(1339), Value(0.0)}), listed({Value(0.85), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t198823, NM(192), SITE(123513), t198824, uint32_t(4)); }); });
(void)({ const Value t198825 = P14_79600; ({ const Value t198826[] = {({ const Value t198827[] = {TX(12272)}; call(G.half2_3316, undefined, t198827, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t198825, NM(156), SITE(123514), t198826, uint32_t(4)); }); });
(void)({ const Value t198828 = P14_79600; ({ const Value t198829[] = {({ const Value t198830[] = {TX(12273)}; call(G.half2_3316, undefined, t198830, uint32_t(1)); }), TX(1621)}; invoke(t198828, NM(154), SITE(123515), t198829, uint32_t(2)); }); });
(void)({ const Value t198831 = P14_79600; ({ const Value t198832[] = {({ const Value t198833[] = {TX(12273)}; call(G.half2_3316, undefined, t198833, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t198831, NM(192), SITE(123516), t198832, uint32_t(4)); }); });
(void)({ const Value t198834 = P14_79600; ({ const Value t198835[] = {({ const Value t198836[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box5_3321, undefined, t198836, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t198834, NM(169), SITE(123517), t198835, uint32_t(2)); }); });
{ double x_79609 = 7.0;
for (; (x_79609 < 31.0); (void)(x_79609 = (x_79609 + 2.0))) {
(void)({ const Value t198838 = P14_79600; ({ const Value t198839[] = {glue({TX(2295), Value(x_79609), TX(12274)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t198838, NM(1709), SITE(123518), t198839, uint32_t(4)); }); });
} }
(void)({ const Value t198840 = P14_79600; ({ const Value t198841[] = {({ const Value t198842[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box5_3321, undefined, t198842, uint32_t(5)); }), Value(0.5), TX(1430), Value(0.7)}; invoke(t198840, NM(1709), SITE(123519), t198841, uint32_t(4)); }); });
(void)({ const Value t198843 = P14_79600; ({ const Value t198844[] = {({ const Value t198845[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box5_3321, undefined, t198845, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t198843, NM(169), SITE(123520), t198844, uint32_t(2)); }); });
(void)({ const Value t198846 = P14_79600; ({ const Value t198847[] = {TX(1588), ({ const Value t198848[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box5_3321, undefined, t198848, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t198846, NM(217), SITE(123521), t198847, uint32_t(3)); }); });
Value lip_79605 = ({ const Value t198849[] = {TX(12275)}; call(G.half2_3316, undefined, t198849, uint32_t(1)); });
(void)({ const Value t198850 = P14_79600; ({ const Value t198851[] = {lip_79605}; invoke(t198850, NM(154), SITE(123522), t198851, uint32_t(1)); }); });
(void)({ const Value t198852 = P14_79600; ({ const Value t198853[] = {lip_79605, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.6), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t198852, NM(192), SITE(123523), t198853, uint32_t(4)); }); });
(void)({ const Value t198854 = P14_79600; ({ const Value t198855[] = {({ const Value t198856[] = {TX(12276)}; call(G.half2_3316, undefined, t198856, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t198854, NM(156), SITE(123524), t198855, uint32_t(4)); }); });
(void)({ const Value t198857 = P14_79600; ({ const Value t198858[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t198857, NM(542), SITE(123525), t198858, uint32_t(4)); }); });
(void)({ const Value t198859 = P14_79600; ({ const Value t198860[] = {({ const Value t198861[] = {TX(12277)}; call(G.shut_3318, undefined, t198861, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t198859, NM(1710), SITE(123526), t198860, uint32_t(4)); }); });
(void)({ const Value t198862 = P14_79600; ({ const Value t198863[] = {({ const Value t198864[] = {TX(12278)}; call(G.run4_3319, undefined, t198864, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.5)}; invoke(t198862, NM(1709), SITE(123527), t198863, uint32_t(4)); }); });
return undefined;
}
// at 120178
Value w13622(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80355 = c[0]; 
(void)({ const Value t201823 = q2_80355; set(self, NM(1276), t201823, SITE(124703)); t201823; });
if (truthy(get(q2_80355, NM(2869), SITE(124704)))) {
(void)({ const Value t201824 = get(q2_80355, NM(2869), SITE(124705)); set(self, NM(1714), t201824, SITE(124706)); t201824; });
}
if (truthy(get(self, NM(107), SITE(124707)))) {
(void)({ const Value t201825 = get(self, NM(107), SITE(124708)); ({ const Value t201826[] = {made(SHAPE(236), {q2_80355})}; invoke(t201825, NM(2300), SITE(124709), t201826, uint32_t(1)); }); });
} else {
(void)({ const Value t201827 = get(self, NM(191), SITE(124710)); ({ const Value t201828[] = {q2_80355}; invoke(t201827, NM(6), SITE(124711), t201828, uint32_t(1)); }); });
}
return undefined;
}
// glow 121774
Value w13764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81235 = c[0]; Value K_81236 = c[1]; Value L2_81237 = c[2]; Value time_81238 = c[3]; 
Value e_81239 = get(A3_81235, NM(772), SITE(126730)); double far6_81240 = Jmax(30.0, num(get(get(K_81236, NM(91), SITE(126731)), NM(157), SITE(126732)))); Value dark4_81241 = get(L2_81237, NM(179), SITE(126733));
for (Walk t204139((truthy(({ const Value t204141 = get(self, NM(815), SITE(126737)); !truthy(t204141) ? t204141 : get(A3_81235, NM(3066), SITE(126738)); })) ? ({ Arr* t204140 = array(2); spread(t204140, get(self, NM(156), SITE(126734))); t204140->push(get(self, NM(815), SITE(126735))); Value{t204140}; }) : get(self, NM(156), SITE(126736)))); t204139.next();) { Value q2_81242 = t204139.now();
{
const Value t204142 = q2_81242; needObject(t204142); Value p_81243 = get(t204142, NM(571), SITE(126739)); Value o_81244 = get(t204142, NM(80), SITE(126740)); Value M6_81245 = ({ const Value t204143[] = {get(q2_81242, NM(100), SITE(126741)), get(q2_81242, NM(143), SITE(126742)), get(q2_81242, NM(516), SITE(126743))}; call(G.turnOf2_3158, undefined, t204143, uint32_t(3)); }); Value P14_81246 = Value(function(w13765, "P14", 3, {q2_81242, M6_81245}, 2)); double dist_81247 = ({ double t204146 = ({ Value t204144 = get(q2_81242, NM(0), SITE(126744)); (num(t204144) - num(element(e_81239, 0.0))); }); Jhypot(t204146, ({ Value t204145 = get(q2_81242, NM(74), SITE(126745)); (num(t204145) - num(element(e_81239, 2.0))); })); }); double air_81248 = std::exp((((-1.2) * dist_81247) / far6_81240)); double away3_81249 = ({ double t204151 = ({ double t204148 = ({ Value t204147 = element(e_81239, 0.0); (num(t204147) - num(get(q2_81242, NM(0), SITE(126746)))); }); (t204148 * num(element(M6_81245, 8.0))); }); (t204151 + ({ double t204150 = ({ Value t204149 = element(e_81239, 2.0); (num(t204149) - num(get(q2_81242, NM(74), SITE(126747)))); }); (t204150 * num(element(M6_81245, 10.0))); })); }); double see3_81250 = (away3_81249 / Jmax(1.0, dist_81247)); Value lit6_81251 = ({ const Value t204152 = get(q2_81242, NM(206), SITE(126748)); truthy(t204152) ? t204152 : Value(0.0); }); double grow3_81252 = (1.0 + (dist_81247 * 0.006)); double vo_81253 = (truthy(o_81244) ? ({ Value t204154 = ({ const Value t204153 = get(o_81244, NM(141), SITE(126749)); truthy(t204153) ? t204153 : Value(0.0); }); (num(t204154) * num(get(A3_81235, NM(356), SITE(126750)))); }) : 0.0); Value run9_81254 = (truthy(({ const Value t204158 = get(A3_81235, NM(792), SITE(126754)); !truthy(t204158) ? t204158 : o_81244; })) ? listed({({ Value t204155 = element(get(A3_81235, NM(792), SITE(126751)), 0.0); add(t204155, Value((num(element(M6_81245, 8.0)) * vo_81253))); }), ({ Value t204156 = element(get(A3_81235, NM(792), SITE(126752)), 1.0); add(t204156, Value((num(element(M6_81245, 9.0)) * vo_81253))); }), ({ Value t204157 = element(get(A3_81235, NM(792), SITE(126753)), 2.0); add(t204157, Value((num(element(M6_81245, 10.0)) * vo_81253))); })}) : null); bool last3_81255 = (!truthy(o_81244) || ({ Value t204166 = get(q2_81242, NM(86), SITE(126755)); equal(t204166, Value((num(({ const Value t204165 = ({ Value t204160; t204160 = ({ const Value t204164 = ({ const Value t204163 = ({ const Value t204161 = get(get(A3_81235, NM(1698), SITE(126756)), NM(1363), SITE(126757)); ({ const Value t204162[] = {element(get(o_81244, NM(3061), SITE(126758)), 0.0)}; invoke(t204161, NM(147), SITE(126759), t204162, uint32_t(1)); }); }); if (t204163.none()) goto L204159; get(t204163, NM(506), SITE(126760)); }); if (t204164.none()) goto L204159; lengthOf(t204164, SITE(126761)); }); L204159: t204160; }); truthy(t204165) ? t204165 : Value(1.0); })) - 1.0))); }));
if (((see3_81250 > 0.05) && last3_81255)) {
{
bool br_81259 = (truthy(o_81244) ? less(get(o_81244, NM(510), SITE(126762)), Value(0.3), 1) : less(get(q2_81242, NM(510), SITE(126763)), Value(0.05), 1));
for (Walk t204167(get(p_81243, NM(525), SITE(126764))); t204167.next();) { Value l_81260 = t204167.now();
{
Value two6_81261 = get(l_81260, NM(9), SITE(126765));
if ((((equal(two6_81261, TX(1711)) || equal(two6_81261, TX(2329))) || equal(two6_81261, TX(166))) || equal(two6_81261, TX(1475)))) {
continue;
}
double a2_81262 = (({ double t204168 = ((br_81259 && !equal(two6_81261, TX(142))) ? 0.85 : (((less(lit6_81251, Value(0.1), 1) && !equal(two6_81261, TX(4490))) && !equal(two6_81261, TX(1405))) ? 0.3 : 0.0)); (t204168 * (0.25 + (0.75 * num(dark4_81241)))); }) * air_81248);
if ((a2_81262 > 0.02)) {
{
bool mid6_81263 = equal(two6_81261, TX(1405)); Value r_81264 = (mid6_81263 ? Value(0.06) : ({ const Value t204169[] = {get(l_81260, NM(97), SITE(126766)), Value(0.05), Value(0.22)}; call(G.clamp_25, undefined, t204169, uint32_t(3)); }));
(void)({ const Value t204170 = self; ({ const Value t204171[] = {A3_81235, P14_81246, l_81260, Value(((num(get(p_81243, NM(11), SITE(126767))) / 2.0) + 0.04)), Value(((num(r_81264) * (br_81259 ? 3.4 : 2.4)) * grow3_81252)), G.RED14_3569, Value((mid6_81263 ? (a2_81262 * 0.7) : a2_81262)), run9_81254}; invoke(t204170, NM(2553), SITE(126768), t204171, uint32_t(8)); }); });
if ((br_81259 && !mid6_81263)) {
(void)({ const Value t204172 = self; ({ const Value t204173[] = {A3_81235, P14_81246, l_81260, Value(((num(get(p_81243, NM(11), SITE(126769))) / 2.0) + 0.05)), Value(((num(r_81264) * 1.7) * grow3_81252)), G.HOT2_3568, Value(a2_81262)}; invoke(t204172, NM(2553), SITE(126770), t204173, uint32_t(7)); }); });
}
}
}
}
}
}
}
if ((((last3_81255 && (see3_81250 > 0.0)) && less(dark4_81241, Value(0.1), 1)) && (dist_81247 < 60.0))) {
{
bool br_81265 = (truthy(o_81244) ? less(get(o_81244, NM(510), SITE(126771)), Value(0.3), 1) : less(get(q2_81242, NM(510), SITE(126772)), Value(0.05), 1)); double a2_81266 = ((br_81265 ? 0.13 : (less(lit6_81251, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark4_81241));
if ((a2_81266 > 0.02)) {
(void)({ const Value t204174 = A3_81235; ({ const Value t204175[] = {f13765(Value(0.0), Value(0.04), Value(((num(get(p_81243, NM(11), SITE(126773))) / 2.0) + 0.5)), q2_81242, M6_81245), Value(1.5), G.RED14_3569, Value(a2_81266), Value(true)}; invoke(t204174, NM(794), SITE(126774), t204175, uint32_t(5)); }); });
}
}
}
if (((see3_81250 < (-0.05)) && (!truthy(o_81244) || equal(get(q2_81242, NM(86), SITE(126775)), Value(0.0))))) {
{
Value fl_81267 = ({ const Value t204179 = ({ Value t204177; t204177 = ({ const Value t204178 = o_81244; if (t204178.none()) goto L204176; get(t204178, NM(543), SITE(126776)); }); L204176: t204177; }); !truthy(t204179) ? t204179 : Value((Jmod((num(time_81238) * 5.0), 1.0) < 0.5)); }); double a2_81268 = (({ double t204180 = (num(lit6_81251) * (0.18 + (0.82 * num(dark4_81241)))); Jmax(t204180, (truthy(fl_81267) ? 1.0 : 0.0)); }) * air_81248);
if ((a2_81268 > 0.02)) {
{
for (Walk t204181(get(p_81243, NM(330), SITE(126777))); t204181.next();) { Value l_81269 = t204181.now();
if ((equal(get(l_81269, NM(9), SITE(126778)), TX(166)) || equal(get(l_81269, NM(9), SITE(126779)), TX(1475)))) {
(void)({ const Value t204182 = self; ({ const Value t204183[] = {A3_81235, P14_81246, l_81269, Value((((-num(get(p_81243, NM(11), SITE(126780)))) / 2.0) - 0.04)), Value((({ Value t204185 = ({ const Value t204184[] = {get(l_81269, NM(97), SITE(126781)), Value(0.06), Value(0.2)}; call(G.clamp_25, undefined, t204184, uint32_t(3)); }); (num(t204185) * (truthy(fl_81267) ? 7.0 : 4.2)); }) * grow3_81252)), G.WARM22_3567, Value((0.9 * a2_81268)), run9_81254}; invoke(t204182, NM(2553), SITE(126782), t204183, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t204190 = ({ const Value t204187 = o_81244; !truthy(t204187) ? t204187 : ({ const Value t204186 = get(o_81244, NM(541), SITE(126783)); truthy(t204186) ? t204186 : get(o_81244, NM(353), SITE(126784)); }); }); !truthy(t204190) ? t204190 : ({ const Value t204189 = get(o_81244, NM(541), SITE(126785)); truthy(t204189) ? t204189 : Value((Jmod(num(add(time_81238, Value((num(({ const Value t204188 = get(o_81244, NM(1), SITE(126786)); truthy(t204188) ? t204188 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_81270 = (truthy(get(o_81244, NM(541), SITE(126788))) ? 0.0 : (less(get(o_81244, NM(353), SITE(126787)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back4_81271 = (see3_81250 > 0.0);
if ((back4_81271 ? last3_81255 : equal(get(q2_81242, NM(86), SITE(126789)), Value(0.0)))) {
for (Walk t204191((truthy(right_81270) ? listed({Value(right_81270)}) : listed({Value((-1.0)), Value(1.0)}))); t204191.next();) { Value x_81272 = t204191.now();
{
double z_81273 = (back4_81271 ? ((num(get(p_81243, NM(11), SITE(126790))) / 2.0) + 0.03) : (((-num(get(p_81243, NM(11), SITE(126791)))) / 2.0) - 0.03));
(void)({ const Value t204192 = A3_81235; ({ const Value t204193[] = {({ double t204195 = ((num(x_81272) * num(get(p_81243, NM(32), SITE(126792)))) * 0.4); f13765(Value(t204195), ({ const Value t204194[] = {Value((num(get(p_81243, NM(155), SITE(126793))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp_25, undefined, t204194, uint32_t(3)); }), Value(z_81273), q2_81242, M6_81245); }), Value((0.17 * grow3_81252)), G.AMBER4_3570, Value((0.9 * air_81248))}; invoke(t204192, NM(794), SITE(126794), t204193, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t204199 = ({ Value t204197; t204197 = ({ const Value t204198 = o_81244; if (t204198.none()) goto L204196; get(t204198, NM(547), SITE(126795)); }); L204196: t204197; }); !truthy(t204199) ? t204199 : Value(equal(get(q2_81242, NM(86), SITE(126796)), Value(0.0))); }))) {
{
Value b_81274 = ({ const Value t204200 = get(p_81243, NM(545), SITE(126797)); truthy(t204200) ? t204200 : listed({Value(20.0), Value(55.0), Value(((num(get(p_81243, NM(155), SITE(126798))) * 100.0) + 4.0)), Value(((num(get(p_81243, NM(155), SITE(126799))) * 100.0) + 14.0))}); }); double n3_81275 = ((Jmod((num(time_81238) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_81276 = (equal(get(o_81244, NM(26), SITE(126800)), TX(22)) || (equal(get(o_81244, NM(26), SITE(126801)), TX(282)) && (n3_81275 > 0.0)));
(void)({ const Value t204201 = A3_81235; ({ const Value t204202[] = {({ double t204205 = ((n3_81275 * num(({ Value t204203 = element(b_81274, 0.0); add(t204203, element(b_81274, 1.0)); }))) / 200.0); f13765(Value(t204205), Value((num(({ Value t204204 = element(b_81274, 2.0); add(t204204, element(b_81274, 3.0)); })) / 200.0)), Value(0.0), q2_81242, M6_81245); }), Value(((0.4 + (0.5 * num(dark4_81241))) * grow3_81252)), (red_81276 ? G.RED14_3569 : G.BLUE2_3571), Value((0.95 * air_81248))}; invoke(t204201, NM(794), SITE(126802), t204202, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix_26; undefined; });
(void)({ G.ease_28; undefined; });
return undefined;
}
// cell 122810
Value w13880(const Call& c) { (void)c;     Value p_81908 = c[0]; Value x_81909 = c[1]; Value y_81910 = c[2]; Value h4_81911 = c[3]; Value c2_81912 = c[4]; Value w_81913 = c[5]; 
double q2_81914 = (num(h4_81911) / 2.0);
(void)({ const Value t205965 = c2_81912; set(get(p_81908, NM(0), SITE(128353)), NM(131), t205965, SITE(128354)); t205965; });
(void)({ const Value t205966 = w_81913; set(get(p_81908, NM(0), SITE(128355)), NM(135), t205966, SITE(128356)); t205966; });
(void)({ const Value t205967 = get(p_81908, NM(0), SITE(128357)); ({ const Value t205968[] = {Value((num(x_81909) - (q2_81914 * 0.9))), Value((num(y_81910) - (q2_81914 * 0.4))), Value((q2_81914 * 1.8)), Value((q2_81914 * 1.1))}; invoke(t205967, NM(332), SITE(128358), t205968, uint32_t(4)); }); });
for (Walk t205969(listed({Value((-1.0)), Value(1.0)})); t205969.next();) { Value m3_81915 = t205969.now();
{
(void)({ const Value t205970 = p_81908; ({ const Value t205971[] = {c2_81912, w_81913, add(x_81909, Value(((num(m3_81915) * q2_81914) * 0.5))), Value((num(y_81910) - (q2_81914 * 0.4))), add(x_81909, Value(((num(m3_81915) * q2_81914) * 0.5))), Value((num(y_81910) - (q2_81914 * 0.7)))}; invoke(t205970, NM(195), SITE(128359), t205971, uint32_t(6)); }); });
(void)({ const Value t205972 = p_81908; ({ const Value t205973[] = {c2_81912, w_81913, Value((num(add(x_81909, Value(((num(m3_81915) * q2_81914) * 0.5)))) - (q2_81914 * 0.2))), add(y_81910, Value((q2_81914 * 0.15))), add(add(x_81909, Value(((num(m3_81915) * q2_81914) * 0.5))), Value((q2_81914 * 0.2))), add(y_81910, Value((q2_81914 * 0.15)))}; invoke(t205972, NM(195), SITE(128360), t205973, uint32_t(6)); }); });
}
}
(void)({ const Value t205974 = p_81908; ({ const Value t205975[] = {c2_81912, w_81913, add(x_81909, Value((q2_81914 * 0.5))), Value((num(y_81910) - (q2_81914 * 0.05))), add(x_81909, Value((q2_81914 * 0.5))), add(y_81910, Value((q2_81914 * 0.35)))}; invoke(t205974, NM(195), SITE(128361), t205975, uint32_t(6)); }); });
return undefined;
}
// on 122986
Value w13894(const Call& c) { Globals& G = *now_; (void)c;     Value p_81988 = c[0]; Value v_81989 = c[1]; Value t_81990 = c[2]; Value c2_81991 = c[3]; Value D9_81992 = c[4]; 
double n3_81993 = 40.0; double L2_81996 = (({ Value t206092 = get(v_81989, NM(28), SITE(128463)); (num(t206092) / num(get(v_81989, NM(252), SITE(128464)))); }) * n3_81993); double R3_81997 = (({ Value t206093 = get(v_81989, NM(1067), SITE(128465)); (num(t206093) / num(get(v_81989, NM(252), SITE(128466)))); }) * n3_81993);
{ double i_82001 = 0.0;
for (; (i_82001 < n3_81993); (i_82001 = (i_82001 + 1.0))) {
{
Value h4_82002 = f13896((i_82001 + 0.5));
(void)({ const Value t206095 = p_81988; ({ const Value t206096[] = {Value(f13895(i_82001, n3_81993)), Value(((-3.6) - num(h4_82002))), Value(((26.4 / n3_81993) * 0.8)), h4_82002, ((i_82001 < L2_81996) ? ((i_82001 >= R3_81997) ? TX(5120) : TX(12676)) : ((i_82001 >= R3_81997) ? TX(12677) : TX(12678)))}; invoke(t206095, NM(227), SITE(128467), t206096, uint32_t(5)); }); });
}
} }
double s2_81998 = std::ceil((num(get(v_81989, NM(252), SITE(128468))) / 8000.0));
{ double i_82003 = 0.0;
for (; ({ double t206098 = i_82003; (t206098 <= (num(get(v_81989, NM(252), SITE(128469))) / 1000.0)); }); (void)(i_82003 = (i_82003 + s2_81998))) {
(void)({ const Value t206099 = p_81988; ({ const Value t206100[] = {Value(i_82003), Value(f13895((({ double t206101 = i_82003; (t206101 / (num(get(v_81989, NM(252), SITE(128470))) / 1000.0)); }) * n3_81993), n3_81993)), Value((-2.4)), Value(1.1), (({ double t206102 = (i_82003 * 1000.0); less(Value(t206102), get(v_81989, NM(1067), SITE(128471)), 3); }) ? TX(12679) : TX(12680)), G.LEAN2_3609}; invoke(t206099, NM(2380), SITE(128472), t206100, uint32_t(6)); }); });
} }
(void)({ const Value t206103 = p_81988; ({ const Value t206104[] = {get(v_81989, NM(867), SITE(128473)), Value((-2.6)), Value(2.4), Value(5.0), TX(252), G.LEAN2_3609}; invoke(t206103, NM(2380), SITE(128474), t206104, uint32_t(6)); }); });
(void)({ const Value t206105 = p_81988; ({ const Value t206106[] = {get(G.U_107, NM(86), SITE(128475)), Value((-2.6)), Value(6.2), Value(1.2), TX(12681)}; invoke(t206105, NM(3037), SITE(128476), t206106, uint32_t(5)); }); });
(void)({ const Value t206107 = p_81988; ({ const Value t206108[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_81989, NM(57), SITE(128477)), TX(39)) ? TX(12682) : TX(12683))}; invoke(t206107, NM(204), SITE(128478), t206108, uint32_t(6)); }); });
(void)({ const Value t206109 = p_81988; ({ const Value t206110[] = {get(v_81989, NM(57), SITE(128479)), Value(10.2), Value(2.7), Value(4.4), TX(252), made(SHAPE(995), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t206109, NM(2380), SITE(128480), t206110, uint32_t(6)); }); });
(void)({ const Value t206111 = p_81988; ({ const Value t206112[] = {TX(12662), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_81989, NM(1439), SITE(128481)), Value(112.0), 1) ? TX(12664) : TX(12681))}; invoke(t206111, NM(1465), SITE(128482), t206112, uint32_t(5)); }); });
(void)({ const Value t206113 = p_81988; ({ const Value t206114[] = {Value(Jround(num(({ const Value t206115 = G.U_107; ({ const Value t206116[] = {TX(4561), get(v_81989, NM(1439), SITE(128483))}; invoke(t206115, NM(266), SITE(128484), t206116, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(12684)}; invoke(t206113, NM(2380), SITE(128485), t206114, uint32_t(5)); }); });
(void)({ const Value t206117 = p_81988; ({ const Value t206118[] = {TX(190), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_81989, NM(414), SITE(128486)), Value(0.12), 0) ? TX(12685) : TX(12681))}; invoke(t206117, NM(1465), SITE(128487), t206118, uint32_t(5)); }); });
(void)({ const Value t206119[] = {p_81988, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_81989, NM(414), SITE(128488)), TX(12684)}; call(G.bar_3620, undefined, t206119, uint32_t(7)); });
return undefined;
}
// function 123579
Value w13957(const Call& c) { Globals& G = *now_; (void)c;     const Value t206804 = listOf(c[0]); Value v_82334 = element(t206804, 0.0); 
return listed({v_82334, Value(toStr(Value((Jround((num(({ const Value t206805 = G.U_107; ({ const Value t206806[] = {TX(4661), v_82334}; invoke(t206805, NM(266), SITE(129111), t206806, uint32_t(2)); }); })) / 10.0)) * 10.0))))});
}
// function 123894
Value w14006(const Call& c) { (void)c;   const double k_82596 = num(c.fn->held_()[0]); const Value o_82597 = c.fn->held_()[1]; const Value base9_82587 = c.fn->held_()[2]; const Value uf_82577 = c.fn->held_()[3]; const Value ut_82579 = c.fn->held_()[4]; const Value wf_82581 = c.fn->held_()[5]; const Value wt_82582 = c.fn->held_()[6]; const Value bow4_82584 = c.fn->held_()[7]; const Value vf_82578 = c.fn->held_()[8]; const double H5_82585 = num(c.fn->held_()[9]);  Value t_82598 = c[0]; 
Value e_82599 = f14003(t_82598, k_82596, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585);
return listed({add(element(e_82599, 0.0), o_82597), (truthy(t_82598) ? element(e_82599, 1.0) : ({ const Value t207366[] = {add(element(e_82599, 0.0), o_82597)}; call(base9_82587, undefined, t207366, uint32_t(1)); }))});
}
// function 123897
Value w14011(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_82607 = c[0]; 
return listed({Value(({ Value t207380 = element(p_82607, 0.0); (num(t207380) * num(get(self, NM(81), SITE(129548)))); })), element(p_82607, 1.0)});
}
// function 123899
Value w14012(const Call& c) { (void)c;   const Value uf_82577 = c.fn->held_()[0]; const Value ut_82579 = c.fn->held_()[1]; const Value wf_82581 = c.fn->held_()[2]; const Value wt_82582 = c.fn->held_()[3]; const Value bow4_82584 = c.fn->held_()[4]; const Value vf_82578 = c.fn->held_()[5]; const double H5_82585 = num(c.fn->held_()[6]);  Value t_82608 = c[0]; 
return f14003(t_82608, 1.0, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585);
}
// door 124757
Value w14074(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82837 = c[0]; 
(void)({ const Value t208494 = D9_82837; ({ const Value t208495[] = {TX(12879), Value(0.45), TX(1408), Value(0.75)}; invoke(t208494, NM(156), SITE(130101), t208495, uint32_t(4)); }); });
Value I2_82838 = TX(12880);
(void)({ const Value t208496 = D9_82837; ({ const Value t208497[] = {I2_82838, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t208496, NM(154), SITE(130102), t208497, uint32_t(2)); }); });
(void)({ const Value t208498 = D9_82837; ({ const Value t208499[] = {I2_82838, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.12)})})}; invoke(t208498, NM(192), SITE(130103), t208499, uint32_t(2)); }); });
(void)({ const Value t208500 = D9_82837; ({ const Value t208501[] = {I2_82838, Value(0.4), TX(1408), Value(0.7)}; invoke(t208500, NM(306), SITE(130104), t208501, uint32_t(4)); }); });
(void)({ const Value t208502 = D9_82837; ({ const Value t208503[] = {({ const Value t208504 = D9_82837; ({ const Value t208505[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t208504, NM(204), SITE(130105), t208505, uint32_t(5)); }); }), TX(1408)}; invoke(t208502, NM(154), SITE(130106), t208503, uint32_t(2)); }); });
(void)({ const Value t208506 = D9_82837; ({ const Value t208507[] = {({ const Value t208508 = D9_82837; ({ const Value t208509[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t208508, NM(204), SITE(130107), t208509, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.3)}; invoke(t208506, NM(154), SITE(130108), t208507, uint32_t(4)); }); });
(void)({ const Value t208510 = D9_82837; ({ const Value t208511[] = {TX(12881), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t208510, NM(154), SITE(130109), t208511, uint32_t(4)); }); });
(void)({ const Value t208512 = D9_82837; ({ const Value t208513[] = {TX(12882), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t208512, NM(156), SITE(130110), t208513, uint32_t(5)); }); });
for (Walk t208514(listed({Value(13.0), Value(17.0)})); t208514.next();) { Value b_82839 = t208514.now();
(void)({ const Value t208515 = D9_82837; ({ const Value t208516[] = {({ const Value t208517 = D9_82837; ({ const Value t208518[] = {b_82839, Value(19.8), add(b_82839, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t208517, NM(204), SITE(130111), t208518, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t208515, NM(154), SITE(130112), t208516, uint32_t(4)); }); });
}
(void)({ const Value t208519[] = {D9_82837, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_3655, undefined, t208519, uint32_t(4)); });
return undefined;
}
// function 125801
Value w14155(const Call& c) { (void)c;   const Value x_83131 = c.fn->held_()[0];  Value a2_83153 = c[0]; Value b_83154 = c[1]; Value r_83155 = c[2]; Value s2_83156 = c[3]; 
(void)({ const Value t209815 = x_83131; ({ const Value t209816[] = {add(a2_83153, Value((num(r_83155) * 0.8))), add(b_83154, Value((num(s2_83156) * 0.1)))}; invoke(t209815, NM(139), SITE(130974), t209816, uint32_t(2)); }); });
(void)({ const Value t209817 = x_83131; ({ const Value t209818[] = {a2_83153, add(b_83154, Value((num(s2_83156) * 0.1))), Value((num(r_83155) * 0.8)), Value((num(s2_83156) * 0.75)), Value(0.0), Value(0.1), Value((M_PI - 0.1))}; invoke(t209817, NM(133), SITE(130975), t209818, uint32_t(7)); }); });
return undefined;
}
// FIRES 126021
Value w14181(const Call& c) { Globals& G = *now_; (void)c;      
return G.FIRES_3725;
}
// clutch 126510
Value w14282(const Call& c) { (void)c;     Value p_83359 = c[0]; Value t210177 = c[1]; if (t210177.undef()) t210177 = Value(object()); Value s2_83360 = t210177; 
(void)({ const Value t210178 = p_83359; ({ const Value t210179[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.12), (truthy(get(s2_83360, NM(1313), SITE(131203))) ? TX(13027) : TX(3919))}; invoke(t210178, NM(586), SITE(131204), t210179, uint32_t(5)); }); });
(void)({ const Value t210180 = p_83359; ({ const Value t210181[] = {Value(0.006), Value(0.0), Value(0.02), Value(0.07), TX(2393)}; invoke(t210180, NM(586), SITE(131205), t210181, uint32_t(5)); }); });
for (Walk t210182(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t210182.next();) { Value a2_83361 = t210182.now();
(void)({ const Value t210183 = p_83359; ({ const Value t210184[] = {Value(0.008), a2_83361, Value(0.007), TX(3547), Value(0.0)}; invoke(t210183, NM(80), SITE(131206), t210184, uint32_t(5)); }); });
}
return undefined;
}
// television 126696
Value w14305(const Call& c) { Globals& G = *now_; (void)c;     Value p_83437 = c[0]; Value s2_83438 = c[1]; 
(void)({ const Value t210476 = p_83437; ({ const Value t210477[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3421)}; invoke(t210476, NM(97), SITE(131360), t210477, uint32_t(5)); }); });
(void)({ const Value t210478 = p_83437; ({ const Value t210479[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t210480 = p_83437; ({ const Value t210481[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(13071)}), listed({Value(1.0), TX(13072)})}; invoke(t210480, NM(192), SITE(131361), t210481, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t210478, NM(97), SITE(131362), t210479, uint32_t(7)); }); });
(void)({ const Value t210482 = p_83437; ({ const Value t210483[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5168), Value(1.0), Value(0.04)}; invoke(t210482, NM(97), SITE(131363), t210483, uint32_t(7)); }); });
for (Walk t210484(listed({Value(0.37), Value(0.28)})); t210484.next();) { Value y_83439 = t210484.now();
{
(void)({ const Value t210485 = p_83437; ({ const Value t210486[] = {Value(0.53), y_83439, Value(0.026), TX(13073)}; invoke(t210485, NM(80), SITE(131364), t210486, uint32_t(4)); }); });
(void)({ const Value t210487 = p_83437; ({ const Value t210488[] = {listed({listed({Value(0.53), y_83439}), listed({Value(0.53), add(y_83439, Value(0.02))})}), G.BLACK21_3714, Value(0.008)}; invoke(t210487, NM(156), SITE(131365), t210488, uint32_t(3)); }); });
}
}
{ double n3_83440 = 0.0;
for (; (n3_83440 < 5.0); (n3_83440 = (n3_83440 + 1.0))) {
(void)({ const Value t210490 = p_83437; ({ const Value t210491[] = {listed({listed({Value(0.495), Value((0.1 + (n3_83440 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_83440 * 0.025)))})}), TX(3421), Value(0.008)}; invoke(t210490, NM(156), SITE(131366), t210491, uint32_t(3)); }); });
} }
for (Walk t210492(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t210492.next();) { Value e_83441 = t210492.now();
{
(void)({ const Value t210493 = p_83437; ({ const Value t210494[] = {listed({listed({Value(0.31), Value(0.47)}), e_83441}), TX(13074), Value(0.01)}; invoke(t210493, NM(156), SITE(131367), t210494, uint32_t(3)); }); });
(void)({ const Value t210495 = p_83437; ({ Arr* t210496 = array(4); spread(t210496, e_83441); t210496->push(Value(0.01)); t210496->push(TX(13074)); t210496->push(Value(0.0)); const Value t210496r = invoke(t210495, NM(80), SITE(131368), t210496->a, uint32_t(t210496->n)); keep(t210496); t210496r; }); });
}
}
if (truthy(get(s2_83438, NM(820), SITE(131369)))) {
{
(void)({ const Value t210497 = p_83437; ({ const Value t210498[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(13075), Value(0.02)}; invoke(t210497, NM(156), SITE(131370), t210498, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t210499 = p_83437; ({ const Value t210500[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w14306, "", 1, {s2_83438}, 2)), Value(0.035)}; invoke(t210499, NM(254), SITE(131371), t210500, uint32_t(6)); }); });
(void)({ const Value t210501 = p_83437; ({ const Value t210502[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(2416), Value(0.008)}; invoke(t210501, NM(156), SITE(131372), t210502, uint32_t(3)); }); });
return undefined;
}
// extinguisher 126765
Value w14311(const Call& c) { Globals& G = *now_; (void)c;     Value p_83466 = c[0]; Value t210589 = c[1]; if (t210589.undef()) t210589 = Value(object()); Value s2_83467 = t210589; 
(void)({ const Value t210590 = p_83466; ({ const Value t210591[] = {Value(0.0), Value(0.0), Value(0.155), Value(0.43), TX(3394), Value(1.0), Value(0.035)}; invoke(t210590, NM(97), SITE(131422), t210591, uint32_t(7)); }); });
(void)({ const Value t210592 = p_83466; ({ const Value t210593[] = {Value(0.05), Value(0.43), Value(0.055), Value(0.05), G.BLACK21_3714}; invoke(t210592, NM(97), SITE(131423), t210593, uint32_t(5)); }); });
(void)({ const Value t210594 = p_83466; ({ const Value t210595[] = {TX(13092), Value(0.0), G.BLACK21_3714, Value(0.018)}; invoke(t210594, NM(755), SITE(131424), t210595, uint32_t(4)); }); });
(void)({ const Value t210596 = p_83466; ({ const Value t210597[] = {Value(0.03), Value(0.16), Value(0.095), Value(0.11), TX(2275), Value(0.7)}; invoke(t210596, NM(97), SITE(131425), t210597, uint32_t(6)); }); });
(void)({ const Value t210598 = p_83466; ({ const Value t210599[] = {({ const Value t210600 = get(s2_83467, NM(60), SITE(131426)); truthy(t210600) ? t210600 : TX(13093); }), Value(0.078), Value(0.225), Value(0.02), TX(3534), TX(34), Value(600.0)}; invoke(t210598, NM(93), SITE(131427), t210599, uint32_t(7)); }); });
(void)({ const Value t210601 = p_83466; ({ const Value t210602[] = {({ const Value t210603 = get(s2_83467, NM(368), SITE(131428)); truthy(t210603) ? t210603 : TX(13094); }), Value(0.078), Value(0.18), Value(0.036), G.RED16_3715}; invoke(t210601, NM(93), SITE(131429), t210602, uint32_t(5)); }); });
return undefined;
}
// jacket 126773
Value w14312(const Call& c) { Globals& G = *now_; (void)c;     Value p_83468 = c[0]; 
(void)({ const Value t210604 = p_83468; ({ const Value t210605[] = {Value(0.0), Value(0.8), Value(0.02), G.STEEL6_3709}; invoke(t210604, NM(80), SITE(131430), t210605, uint32_t(4)); }); });
(void)({ const Value t210606 = p_83468; ({ const Value t210607[] = {TX(13095), ({ const Value t210608 = p_83468; ({ const Value t210609[] = {Value((-0.2)), Value(0.0), Value(0.2), Value(0.0), listed({Value(0.0), TX(13096)}), listed({Value(0.5), TX(13097)}), listed({Value(1.0), TX(13098)})}; invoke(t210608, NM(192), SITE(131431), t210609, uint32_t(7)); }); })}; invoke(t210606, NM(755), SITE(131432), t210607, uint32_t(2)); }); });
(void)({ const Value t210610 = p_83468; ({ const Value t210611[] = {listed({listed({Value(0.0), Value(0.76)}), listed({Value(0.0), Value(0.03)})}), TX(13099), Value(0.012)}; invoke(t210610, NM(156), SITE(131433), t210611, uint32_t(3)); }); });
(void)({ const Value t210612 = p_83468; ({ const Value t210613[] = {Value((-0.15)), Value(0.5), Value(0.1), Value(0.04), TX(2275)}; invoke(t210612, NM(97), SITE(131434), t210613, uint32_t(5)); }); });
(void)({ const Value t210614 = p_83468; ({ const Value t210615[] = {TX(13100), Value((-0.1)), Value(0.508), Value(0.034), TX(3534)}; invoke(t210614, NM(93), SITE(131435), t210615, uint32_t(5)); }); });
(void)({ const Value t210616 = p_83468; ({ const Value t210617[] = {listed({listed({Value((-0.18)), Value(0.62)}), listed({Value((-0.2)), Value(0.2)})}), TX(13101), Value(0.01)}; invoke(t210616, NM(156), SITE(131436), t210617, uint32_t(3)); }); });
(void)({ const Value t210618 = p_83468; ({ const Value t210619[] = {listed({listed({Value(0.18), Value(0.62)}), listed({Value(0.2), Value(0.2)})}), TX(13101), Value(0.01)}; invoke(t210618, NM(156), SITE(131437), t210619, uint32_t(3)); }); });
return undefined;
}
// function 127580
Value w14411(const Call& c) { (void)c;     Value v_83829 = c[0]; 
return Value((num(v_83829) / 100.0));
}
// dust 127707
Value w14425(const Call& c) { Globals& G = *now_; (void)c;     Value o_83868 = c[0]; Value u_83869 = c[1]; 
bool leg3_83870 = (Jmod(num(u_83869), 2.2) > 1.1); double w_83871 = (std::sin(((num(u_83869) * G.TAU60_3804) * 2.6)) * 0.06);
(void)({ const Value t211441[] = {o_83868, Value((G.STAND2_3829 - (0.03 * double(leg3_83870)))), Value((leg3_83870 ? 26.0 : 6.0)), Value((leg3_83870 ? 30.0 : 22.0)), (leg3_83870 ? TX(13225) : TX(3610)), (leg3_83870 ? TX(13226) : TX(3610))}; call(G.pose2_3845, undefined, t211441, uint32_t(6)); });
(void)({ const Value t211442 = o_83868; const Value t211443 = Value(10.0); const Value t211444 = element(t211442, t211443); const Value t211445 = add(t211444, Value(w_83871)); put(t211442, t211443, t211445); t211445; });
(void)({ const Value t211446 = o_83868; const Value t211447 = Value(12.0); const Value t211448 = element(t211446, t211447); const double t211449 = (num(t211448) - w_83871); put(t211446, t211447, Value(t211449)); t211449; });
return undefined;
}
// sweep 127818
Value w14444(const Call& c) { Globals& G = *now_; (void)c;     Value o_83920 = c[0]; Value u_83921 = c[1]; 
(void)({ const Value t211569[] = {o_83920, Value((G.STAND2_3829 - 0.05)), Value(20.0), Value(24.0), TX(13228), TX(900)}; call(G.pose2_3845, undefined, t211569, uint32_t(6)); });
double s2_83922 = std::sin(((num(u_83921) * G.TAU60_3804) * 0.7));
(void)({ const Value t211570 = o_83920; const Value t211571 = Value(9.0); const Value t211572 = element(t211570, t211571); const Value t211573 = add(t211572, Value((0.12 * s2_83922))); put(t211570, t211571, t211573); t211573; });
(void)({ const Value t211574 = o_83920; const Value t211575 = Value(11.0); const Value t211576 = element(t211574, t211575); const Value t211577 = add(t211576, Value((0.1 * s2_83922))); put(t211574, t211575, t211577); t211577; });
(void)({ const double t211578 = 0.18; put(o_83920, Value(3.0), Value(t211578)); t211578; });
(void)({ const double t211579 = (-0.16); put(o_83920, Value(6.0), Value(t211579)); t211579; });
return undefined;
}
// slide 130328
Value w14602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_84955 = c[0]; Value L2_84956 = c[1]; Value k_84957 = c[2]; 
Value m3_84958 = get(self, NM(191), SITE(134944)); Value C3_84959 = get(self, NM(99), SITE(134945)); double mu_84960 = (0.72 * G.G12_3893); double ca_84961 = std::cos(num(get(m3_84958, NM(100), SITE(134946)))); double sa_84962 = std::sin(num(get(m3_84958, NM(100), SITE(134947)))); double I2_84963 = (({ double t215039 = Jpow(num(get(C3_84959, NM(11), SITE(134948))), 2.0); (t215039 + Jpow(num(get(C3_84959, NM(32), SITE(134949))), 2.0)); }) / 12.0); bool free4_84964 = ((((equal(k_84957, TX(1059)) && less(get(self, NM(867), SITE(134950)), Value(3.0), 1)) || equal(k_84957, TX(6238))) || equal(k_84957, TX(1091))) || equal(k_84957, TX(13275)));
double fx2_84965 = 0.0; double fz_84966 = 0.0; double tq_84967 = 0.0;
for (Walk t215040(listed({get(C3_84959, NM(330), SITE(134951)), get(C3_84959, NM(525), SITE(134952))})); t215040.next();) { Value d_84968 = t215040.now();
{
double rx_84969 = (num(d_84968) * ca_84961); double rz_84970 = (num(d_84968) * sa_84962); double vx_84971 = ({ Value t215041 = get(m3_84958, NM(2365), SITE(134953)); (num(t215041) - (num(get(m3_84958, NM(32), SITE(134954))) * rz_84970)); }); Value vz_84972 = ({ Value t215042 = get(m3_84958, NM(3250), SITE(134955)); add(t215042, Value((num(get(m3_84958, NM(32), SITE(134956))) * rx_84969))); }); double lon_84973 = ((vx_84971 * ca_84961) + (num(vz_84972) * sa_84962)); double lat2_84974 = (((-vx_84971) * sa_84962) + (num(vz_84972) * ca_84961)); double s2_84975 = ({ const double t215043 = Jhypot(lon_84973, lat2_84974); truthy(t215043) ? t215043 : 1.0; });
double a2_84976 = ((((-mu_84960) / 2.0) * lon_84973) / Jmax(s2_84975, 0.6)); Value b_84977 = Value(((((-mu_84960) / 2.0) * lat2_84974) / Jmax(s2_84975, 0.6)));
if (free4_84964) {
{
(void)(a2_84976 = (((-0.7) * Jsign(lon_84973)) * num(({ const Value t215044[] = {Value(std::fabs(lon_84973))}; call(G.clamp19_3888, undefined, t215044, uint32_t(1)); }))));
(void)(b_84977 = ({ const Value t215045[] = {Value(((-lat2_84974) * 14.0)), Value(((-mu_84960) / 2.0)), Value((mu_84960 / 2.0))}; call(G.clamp19_3888, undefined, t215045, uint32_t(3)); }));
}
}
double X_84978 = ({ double t215046 = (a2_84976 * ca_84961); (t215046 - (num(b_84977) * sa_84962)); }); double Z5_84979 = ({ double t215047 = (a2_84976 * sa_84962); (t215047 + (num(b_84977) * ca_84961)); });
(void)(fx2_84965 = (fx2_84965 + X_84978));
(void)(fz_84966 = (fz_84966 + Z5_84979));
(void)(tq_84967 = (tq_84967 + ((rx_84969 * Z5_84979) - (rz_84970 * X_84978))));
}
}
(void)({ const Value t215048 = m3_84958; const Value t215050 = get(t215048, NM(2365), SITE(134957)); const Value t215051 = add(t215050, Value((fx2_84965 * num(h4_84955)))); set(t215048, NM(2365), t215051, SITE(134958)); t215051; });
(void)({ const Value t215052 = m3_84958; const Value t215054 = get(t215052, NM(3250), SITE(134959)); const Value t215055 = add(t215054, Value((fz_84966 * num(h4_84955)))); set(t215052, NM(3250), t215055, SITE(134960)); t215055; });
(void)({ const Value t215056 = m3_84958; const Value t215058 = get(t215056, NM(32), SITE(134961)); const Value t215059 = add(t215058, Value(((tq_84967 / I2_84963) * num(h4_84955)))); set(t215056, NM(32), t215059, SITE(134962)); t215059; });
(void)({ const double t215061 = ({ double t215060 = ((-fx2_84965) * sa_84962); (t215060 + (fz_84966 * ca_84961)); }); set(self, NM(367), Value(t215061), SITE(134963)); t215061; });
(void)({ const Value t215062 = m3_84958; const Value t215064 = get(t215062, NM(0), SITE(134964)); const Value t215065 = add(t215064, Value((num(get(m3_84958, NM(2365), SITE(134965))) * num(h4_84955)))); set(t215062, NM(0), t215065, SITE(134966)); t215065; });
(void)({ const Value t215066 = m3_84958; const Value t215068 = get(t215066, NM(74), SITE(134967)); const Value t215069 = add(t215068, Value((num(get(m3_84958, NM(3250), SITE(134968))) * num(h4_84955)))); set(t215066, NM(74), t215069, SITE(134969)); t215069; });
(void)({ const Value t215070 = m3_84958; const Value t215072 = get(t215070, NM(100), SITE(134970)); const Value t215073 = add(t215072, Value((num(get(m3_84958, NM(32), SITE(134971))) * num(h4_84955)))); set(t215070, NM(100), t215073, SITE(134972)); t215073; });
(void)({ const double t215074 = 0.0; set(self, NM(3253), Value(t215074), SITE(134973)); t215074; });
for (Walk t215075(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t215075.next();) { const Value t215076 = listOf(t215075.now()); Value e_84980 = element(t215076, 0.0); Value s2_84981 = element(t215076, 1.0);
{
double X_84982 = ((num(e_84980) * num(get(C3_84959, NM(11), SITE(134974)))) / 2.0); double Z5_84983 = ((num(s2_84981) * num(get(C3_84959, NM(32), SITE(134975)))) / 2.0); double rx_84984 = ((X_84982 * ca_84961) - (Z5_84983 * sa_84962)); double rz_84985 = ((X_84982 * sa_84962) + (Z5_84983 * ca_84961)); Value z_84986 = add(get(m3_84958, NM(74), SITE(134976)), Value(rz_84985)); Value x_84987 = add(get(m3_84958, NM(0), SITE(134977)), Value(rx_84984)); Value q2_84988 = get(self, NM(524), SITE(134978));
for (Walk t215077(listed({listed({Value((num(z_84986) - num(get(q2_84988, NM(264), SITE(134979))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_84988, NM(37), SITE(134980)))) - num(z_84986))), Value(0.0), Value(1.0)}), listed({Value(({ double t215079 = (num(x_84987) - num(get(q2_84988, NM(371), SITE(134981)))); (t215079 - (num(get(C3_84959, NM(11), SITE(134982))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t215077.next();) { const Value t215078 = listOf(t215077.now()); Value deep4_84989 = element(t215078, 0.0); Value nx_84990 = element(t215078, 1.0); Value nz_84991 = element(t215078, 2.0);
{
if (less(deep4_84989, Value(0.0), 2)) {
continue;
}
double vx_84992 = ({ Value t215080 = get(m3_84958, NM(2365), SITE(134983)); (num(t215080) - (num(get(m3_84958, NM(32), SITE(134984))) * rz_84985)); }); Value vz_84993 = ({ Value t215081 = get(m3_84958, NM(3250), SITE(134985)); add(t215081, Value((num(get(m3_84958, NM(32), SITE(134986))) * rx_84984))); }); double vn_84994 = ({ double t215082 = (vx_84992 * num(nx_84990)); (t215082 + (num(vz_84993) * num(nz_84991))); });
(void)({ const Value t215083 = m3_84958; const Value t215085 = get(t215083, NM(0), SITE(134987)); const Value t215086 = add(t215085, Value((num(nx_84990) * num(deep4_84989)))); set(t215083, NM(0), t215086, SITE(134988)); t215086; });
(void)({ const Value t215087 = m3_84958; const Value t215089 = get(t215087, NM(74), SITE(134989)); const Value t215090 = add(t215089, Value((num(nz_84991) * num(deep4_84989)))); set(t215087, NM(74), t215090, SITE(134990)); t215090; });
if ((vn_84994 >= 0.0)) {
continue;
}
double tx_84995 = (-num(nz_84991)); Value tz_84996 = nx_84990; double vt_84997 = ((vx_84992 * tx_84995) + (num(vz_84993) * num(tz_84996))); double rn_84998 = ({ double t215091 = (rx_84984 * num(nz_84991)); (t215091 - (rz_84985 * num(nx_84990))); }); double rt_84999 = ((rx_84984 * num(tz_84996)) - (rz_84985 * tx_84995)); double J4_85000 = (((-(1.0 + 0.22)) * vn_84994) / (1.0 + ((rn_84998 * rn_84998) / I2_84963))); double F6_85001 = ((-num(({ const Value t215092[] = {Value(vt_84997), Value((-1.0)), Value(1.0)}; call(G.clamp19_3888, undefined, t215092, uint32_t(3)); }))) * Jmin((0.34 * J4_85000), (std::fabs(vt_84997) / (1.0 + ((rt_84999 * rt_84999) / I2_84963)))));
(void)({ const Value t215093 = m3_84958; const Value t215095 = get(t215093, NM(2365), SITE(134991)); const Value t215096 = add(t215095, Value(((J4_85000 * num(nx_84990)) + (F6_85001 * tx_84995)))); set(t215093, NM(2365), t215096, SITE(134992)); t215096; });
(void)({ const Value t215097 = m3_84958; const Value t215099 = get(t215097, NM(3250), SITE(134993)); const Value t215100 = add(t215099, Value(({ double t215101 = (J4_85000 * num(nz_84991)); (t215101 + (F6_85001 * num(tz_84996))); }))); set(t215097, NM(3250), t215100, SITE(134994)); t215100; });
(void)({ const Value t215102 = m3_84958; const Value t215104 = get(t215102, NM(32), SITE(134995)); const Value t215105 = add(t215104, Value((((rn_84998 * J4_85000) + (rt_84999 * F6_85001)) / I2_84963))); set(t215102, NM(32), t215105, SITE(134996)); t215105; });
if ((less(e_84980, Value(0.0), 1) && ((-vn_84994) > 1.5))) {
(void)({ const double t215106 = Jmin(0.55, num(add(get(m3_84958, NM(1738), SITE(134997)), Value((((-vn_84994) - 1.5) * 0.05))))); set(m3_84958, NM(1738), Value(t215106), SITE(134998)); t215106; });
}
(void)({ const Value t215107 = listed({x_84987, z_84986, Value((-vn_84994)), Value(vt_84997)}); set(self, NM(1288), t215107, SITE(134999)); t215107; });
(void)({ const double t215108 = 1.0; set(self, NM(3253), Value(t215108), SITE(135000)); t215108; });
if (((-vn_84994) > 1.2)) {
{ double i_85002 = 0.0;
for (; (i_85002 < Jmin(9.0, (3.0 - vn_84994))); (i_85002 = (i_85002 + 1.0))) {
{
(void)({ const Value t215110 = L2_84956; ({ const Value t215111[] = {x_84987, Value((0.2 + (0.5 * num(({ const Value t215112[] = {add(Value(i_85002), x_84987)}; call(G.rand_3894, undefined, t215112, uint32_t(1)); }))))), Value(({ Value t215114 = get(m3_84958, NM(2365), SITE(135001)); (num(t215114) * (0.4 + (0.5 * num(({ const Value t215113[] = {add(Value((i_85002 * 3.0)), x_84987)}; call(G.rand_3894, undefined, t215113, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t215115[] = {add(Value((i_85002 * 7.0)), x_84987)}; call(G.rand_3894, undefined, t215115, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t215116[] = {Value(i_85002)}; call(G.rand_3894, undefined, t215116, uint32_t(1)); })))))}; invoke(t215110, NM(2932), SITE(135002), t215111, uint32_t(5)); }); });
if (((i_85002 < 4.0) && ((-vn_84994) > 2.5))) {
{
double b_85003 = ((num(({ const Value t215117 = L2_84956; ({ const Value t215118[] = {get(G.BIT_3059, NM(2925), SITE(135003)), x_84987, Value((0.4 + (0.3 * num(({ const Value t215119[] = {Value(i_85002)}; call(G.rand_3894, undefined, t215119, uint32_t(1)); }))))), Value(({ Value t215121 = get(m3_84958, NM(2365), SITE(135004)); (num(t215121) * (0.3 + (0.4 * num(({ const Value t215120[] = {Value((i_85002 + 2.0))}; call(G.rand_3894, undefined, t215120, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t215122[] = {Value((i_85002 + 4.0))}; call(G.rand_3894, undefined, t215122, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t215123[] = {Value((i_85002 + 6.0))}; call(G.rand_3894, undefined, t215123, uint32_t(1)); }))))), Value(0.06)}; invoke(t215117, NM(2928), SITE(135005), t215118, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t215125 = get(L2_84956, NM(585), SITE(135006)); ({ const Value t215124 = add(z_84986, Value((num(nz_84991) * 0.1))); put(t215125, Value(b_85003), t215124); t215124; }); });
(void)({ Value t215128 = get(L2_84956, NM(585), SITE(135007)); ({ const double t215127 = (num(nz_84991) * (1.0 + (2.0 * num(({ const Value t215126[] = {Value((i_85002 + 8.0))}; call(G.rand_3894, undefined, t215126, uint32_t(1)); }))))); put(t215128, Value((b_85003 + 1.0)), Value(t215127)); t215127; }); });
}
}
if ((i_85002 < 5.0)) {
(void)({ const Value t215129 = L2_84956; ({ const Value t215130[] = {Value(5.0), x_84987, Value(0.4), Value((num(get(m3_84958, NM(2365), SITE(135008))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t215129, NM(762), SITE(135009), t215130, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// event 131097
Value w14661(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_85443 = c[0]; Value a2_85444 = c[1]; Value b_85445 = c[2]; 
(void)({ const Value t216158 = get(self, NM(2108), SITE(135981)); ({ const Value t216159[] = {e_85443, a2_85444, b_85445}; invoke(t216158, NM(1899), SITE(135982), t216159, uint32_t(3)); }); });
(void)({ const Value t216160 = get(self, NM(1302), SITE(135983)); ({ const Value t216161[] = {e_85443, a2_85444, b_85445}; invoke(t216160, NM(1899), SITE(135984), t216161, uint32_t(3)); }); });
return undefined;
}
// function 131875
Value w14762(const Call& c) { (void)c;   const Value open10_85761 = c.fn->held_()[0];  Value __85780 = c[0]; Value g_85781 = c[1]; 
return ({ Value t217282 = add(TX(1340), g_85781); f14759(t217282, add(TX(13421), add(g_85781, Value(1.0))), 0.7, Value(1.4), 0.01, TX(26), open10_85761); });
}
// function 132920
Value w14862(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_86076 = c.fn->held_()[0];  Value o_86080 = c[0]; 
return Value((!equal(o_86080, v_86076) && ({ Value t218596 = get(o_86080, NM(479), SITE(138451)); less(t218596, get(self, NM(93), SITE(138452)), 1); })));
}
// function 133389
Value w15038(const Call& c) { Globals& G = *now_; (void)c;     Value e_86345 = c[0]; 
return Value((({ double t220047 = ({ Value t220045 = ({ Value t220043 = ({ const Value t220039 = e_86345; ({ const Value t220040[] = {Value(1800.0)}; invoke(t220039, NM(173), SITE(139383), t220040, uint32_t(1)); }); }); add(t220043, Value((0.5 * num(({ const Value t220041 = e_86345; ({ const Value t220042[] = {TX(97)}; invoke(t220041, NM(6), SITE(139384), t220042, uint32_t(1)); }); }))))); }); (num(t220045) * num(({ const Value t220044[] = {e_86345}; call(G.work_3978, undefined, t220044, uint32_t(1)); }))); }); (t220047 * num(({ const Value t220046[] = {get(e_86345, NM(70), SITE(139385)), Value((-4.0)), Value(3.0)}; call(G.up3_3973, undefined, t220046, uint32_t(3)); }))); }) * 0.3));
}
// function 133636
Value w15219(const Call& c) { (void)c;     Value e_86534 = c[0]; 
return Value((({ Value t221159 = ({ Value t221156 = ({ const Value t221152 = e_86534; ({ const Value t221153[] = {TX(185), TX(44)}; invoke(t221152, NM(6), SITE(139947), t221153, uint32_t(2)); }); }); add(t221156, Value((0.45 * num(({ const Value t221154 = e_86534; ({ const Value t221155[] = {TX(1617), TX(13171)}; invoke(t221154, NM(6), SITE(139948), t221155, uint32_t(2)); }); }))))); }); (num(t221159) * num(({ const Value t221157 = e_86534; ({ const Value t221158[] = {Value(6.0), Value(14.0)}; invoke(t221157, NM(350), SITE(139949), t221158, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133664
Value w15244(const Call& c) { (void)c;     Value e_86559 = c[0]; 
return Value(({ double t221343 = ({ double t221342 = ({ Value t221339 = ({ const Value t221335 = e_86559; ({ const Value t221336[] = {Value(75.0), Value(195.0)}; invoke(t221335, NM(368), SITE(140048), t221336, uint32_t(2)); }); }); (num(t221339) * num(({ const Value t221337 = e_86559; ({ const Value t221338[] = {Value((-3.0)), Value(3.0)}; invoke(t221337, NM(350), SITE(140049), t221338, uint32_t(2)); }); }))); }); (t221342 * num(({ const Value t221340 = e_86559; ({ const Value t221341[] = {TX(1708), TX(1654), TX(13486), TX(191)}; invoke(t221340, NM(6), SITE(140050), t221341, uint32_t(4)); }); }))); }); (t221343 * (truthy(get(e_86559, NM(2879), SITE(140051))) ? 0.5 : 1.0)); }));
}
// function 133664
Value w15245(const Call& c) { Globals& G = *now_; (void)c;     Value e_86560 = c[0]; 
return Value(({ double t221358 = ({ double t221356 = ({ double t221353 = ({ Value t221348 = ({ const Value t221344 = e_86560; ({ const Value t221345[] = {Value(125.0), Value(200.0)}; invoke(t221344, NM(368), SITE(140052), t221345, uint32_t(2)); }); }); (num(t221348) * (0.4 + (0.6 * num(({ const Value t221346 = e_86560; ({ const Value t221347[] = {Value(43.0)}; invoke(t221346, NM(24), SITE(140053), t221347, uint32_t(1)); }); }))))); }); (t221353 * num(({ Value t221352 = ({ Value t221349 = get(e_86560, NM(3415), SITE(140054)); add(t221349, get(e_86560, NM(292), SITE(140055))); }); add(t221352, Value((0.3 * num(({ const Value t221350 = e_86560; ({ const Value t221351[] = {Value(20.0), Value(40.0)}; invoke(t221350, NM(350), SITE(140056), t221351, uint32_t(2)); }); }))))); }))); }); (t221356 * num(({ const Value t221354 = e_86560; ({ const Value t221355[] = {TX(191), TX(13490), TX(13486)}; invoke(t221354, NM(6), SITE(140057), t221355, uint32_t(3)); }); }))); }); (t221358 * num(({ const Value t221357[] = {get(e_86560, NM(70), SITE(140058)), Value(10.0), Value(15.0)}; call(G.up4_3995, undefined, t221357, uint32_t(3)); }))); }));
}
// pump 134616
Value w15383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_87028 = c[0]; Value filling_87029 = c[1]; Value litres_87030 = c[2]; 
Value f3_87031 = get(self, NM(3461), SITE(141729)); bool still11_87032 = less(get(self, NM(1739), SITE(141730)), Value(3.0), 0); bool moon3_87033 = equal(get(self, NM(62), SITE(141731)), TX(1553)); bool old2_87034 = (equal(get(self, NM(62), SITE(141732)), TX(11)) || equal(get(self, NM(62), SITE(141733)), TX(10))); Value on13_87035 = ({ const Value t223218 = filling_87029; truthy(t223218) ? t223218 : Value(equal(state4_87028, TX(638))); }); Value C3_87036 = Value(function(w15384, "C3", 2, {self}, 2));
bool lane3_87037 = (equal(state4_87028, TX(3)) || equal(state4_87028, TX(2568)));
if ((((((old2_87034 && lane3_87037) && !equal(get(self, NM(1205), SITE(141734)), TX(3))) && less(get(self, NM(1739), SITE(141735)), Value(1.0), 1)) && less(get(self, NM(173), SITE(141736)), Value(0.55), 1)) && ({ Value t223220 = get(self, NM(93), SITE(141737)); less(t223220, ({ const Value t223219 = get(get(self, NM(433), SITE(141738)), NM(664), SITE(141739)); !t223219.none() ? t223219 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t223222 = get(self, NM(433), SITE(141741)); ({ const Value t223221 = add(get(self, NM(93), SITE(141740)), Value(20.0)); set(t223222, NM(664), t223221, SITE(141742)); t223221; }); });
(void)({ const Value t223223 = self; ({ const Value t223224[] = {TX(661), Value(0.1), Value((-13.0)), made(SHAPE(2075), {Value(0.2), Value(0.2)})}; invoke(t223223, NM(3372), SITE(141743), t223224, uint32_t(4)); }); });
(void)({ const Value t223225 = TX(3); set(self, NM(1205), t223225, SITE(141744)); t223225; });
}
} else {
if (!lane3_87037) {
(void)({ const Value t223226 = state4_87028; set(self, NM(1205), t223226, SITE(141745)); t223226; });
}
}
if (truthy(({ const bool t223227 = !truthy(f3_87031); !t223227 ? Value(t223227) : on13_87035; }))) {
{
(void)({ const Value t223228 = made(SHAPE(2126), {Value(still11_87032), Value(false), Value(0.0), Value(0.0), get(self, NM(93), SITE(141746))}); set(self, NM(3461), t223228, SITE(141747)); t223228; });
if (moon3_87033) {
(void)({ const Value t223229[] = {TX(1111), Value(0.2), Value((-14.0))}; call(C3_87036, undefined, t223229, uint32_t(3)); });
}
if (still11_87032) {
{
(void)({ const Value t223230[] = {TX(450), Value(0.05), Value((-11.0))}; call(C3_87036, undefined, t223230, uint32_t(3)); });
(void)({ const Value t223231[] = {TX(107), Value(0.6), Value((-9.0))}; call(C3_87036, undefined, t223231, uint32_t(3)); });
(void)({ const Value t223232[] = {TX(13598), Value(1.65), Value((-8.0))}; call(C3_87036, undefined, t223232, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_87031)) {
return undefined;
}
if (truthy(({ const Value t223233 = filling_87029; !truthy(t223233) ? t223233 : Value(!truthy(get(f3_87031, NM(171), SITE(141748)))); }))) {
{
(void)({ const bool t223234 = true; set(f3_87031, NM(171), Value(t223234), SITE(141749)); t223234; });
if (!truthy(get(f3_87031, NM(1997), SITE(141750)))) {
(void)({ const Value t223235[] = {TX(13599), Value(0.0), Value((-10.0))}; call(C3_87036, undefined, t223235, uint32_t(3)); });
}
(void)({ const bool t223236 = true; set(f3_87031, NM(1997), Value(t223236), SITE(141751)); t223236; });
(void)({ const Value t223237 = get(self, NM(93), SITE(141752)); set(f3_87031, NM(2598), t223237, SITE(141753)); t223237; });
}
}
if (truthy(({ const Value t223239 = ({ const Value t223238 = filling_87029; !truthy(t223238) ? t223238 : Value(less(litres_87030, Value(0.0), 1)); }); !truthy(t223239) ? t223239 : Value(less(litres_87030, Value(5.0), 0)); }))) {
{
(void)({ const Value t223240 = f3_87031; const Value t223242 = get(t223240, NM(1970), SITE(141754)); const Value t223243 = add(t223242, litres_87030); set(t223240, NM(1970), t223243, SITE(141755)); t223243; });
(void)({ const Value t223244 = f3_87031; const Value t223246 = get(t223244, NM(751), SITE(141756)); const Value t223247 = add(t223246, litres_87030); set(t223244, NM(751), t223247, SITE(141757)); t223247; });
if (truthy(({ const Value t223250 = ({ const bool t223248 = old2_87034; !t223248 ? Value(t223248) : get(f3_87031, NM(497), SITE(141758)); }); !truthy(t223250) ? t223250 : Value(({ Value t223249 = get(f3_87031, NM(751), SITE(141759)); less(t223249, Value(G.GALLON_4009), 3); })); }))) {
{
(void)({ const Value t223251 = f3_87031; const Value t223253 = get(t223251, NM(751), SITE(141760)); const double t223254 = (num(t223253) - G.GALLON_4009); set(t223251, NM(751), Value(t223254), SITE(141761)); t223254; });
(void)({ const Value t223255[] = {TX(13600), Value(0.0), Value((-17.0)), made(SHAPE(2127), {Value(0.1)})}; call(C3_87036, undefined, t223255, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t223256 = get(f3_87031, NM(171), SITE(141762)); !truthy(t223256) ? t223256 : Value(!truthy(filling_87029)); }))) {
{
(void)({ const bool t223257 = false; set(f3_87031, NM(171), Value(t223257), SITE(141763)); t223257; });
(void)({ const Value t223260 = ({ const Value t223258 = get(self, NM(418), SITE(141764)); ({ const Value t223259[] = {Value(function(w15385, "", 1, {}, 2))}; invoke(t223258, NM(4), SITE(141765), t223259, uint32_t(1)); }); }); set(self, NM(418), t223260, SITE(141766)); t223260; });
(void)({ const Value t223261[] = {TX(13601), Value(0.0), Value((-10.0))}; call(C3_87036, undefined, t223261, uint32_t(3)); });
(void)({ const Value t223262 = get(self, NM(93), SITE(141767)); set(f3_87031, NM(454), t223262, SITE(141768)); t223262; });
}
}
if (truthy(({ const bool t223263 = !still11_87032; !t223263 ? Value(t223263) : get(f3_87031, NM(497), SITE(141769)); }))) {
{
(void)({ const Value t223266 = ({ const Value t223264 = get(self, NM(418), SITE(141770)); ({ const Value t223265[] = {Value(function(w15386, "", 1, {}, 2))}; invoke(t223264, NM(4), SITE(141771), t223265, uint32_t(1)); }); }); set(self, NM(418), t223266, SITE(141772)); t223266; });
(void)({ const Value t223267 = null; set(self, NM(3461), t223267, SITE(141773)); t223267; });
return undefined;
}
}
if ((!truthy(on13_87035) && !truthy(get(f3_87031, NM(356), SITE(141774))))) {
{
(void)({ const bool t223268 = true; set(f3_87031, NM(356), Value(t223268), SITE(141775)); t223268; });
(void)({ const Value t223271 = ({ const Value t223269 = get(self, NM(418), SITE(141776)); ({ const Value t223270[] = {Value(function(w15387, "", 1, {}, 2))}; invoke(t223269, NM(4), SITE(141777), t223270, uint32_t(1)); }); }); set(self, NM(418), t223271, SITE(141778)); t223271; });
if (truthy(get(f3_87031, NM(497), SITE(141779)))) {
{
if (truthy(({ const Value t223273 = ({ const Value t223272 = get(f3_87031, NM(1997), SITE(141780)); !truthy(t223272) ? t223272 : Value(less(get(f3_87031, NM(1970), SITE(141781)), Value(1.0), 1)); }); !truthy(t223273) ? t223273 : Value(!moon3_87033); }))) {
(void)({ const Value t223274[] = {TX(13602), Value(1.0), Value((-20.0))}; call(C3_87036, undefined, t223274, uint32_t(3)); });
}
if (truthy(({ const Value t223276 = get(f3_87031, NM(1997), SITE(141782)); truthy(t223276) ? t223276 : Value((({ Value t223275 = get(self, NM(93), SITE(141783)); (num(t223275) - num(get(f3_87031, NM(127), SITE(141784)))); }) > 1.6)); }))) {
{
(void)({ const Value t223277[] = {TX(2563), Value(1.5), Value((-9.0))}; call(C3_87036, undefined, t223277, uint32_t(3)); });
(void)({ const Value t223278[] = {TX(1968), Value(2.7), Value((-9.0))}; call(C3_87036, undefined, t223278, uint32_t(3)); });
(void)({ const Value t223279[] = {TX(1389), Value(4.1), Value((-10.0))}; call(C3_87036, undefined, t223279, uint32_t(3)); });
}
}
if (moon3_87033) {
(void)({ const Value t223280[] = {TX(1111), Value(5.0), Value((-14.0))}; call(C3_87036, undefined, t223280, uint32_t(3)); });
}
}
}
(void)({ const Value t223282 = ({ Value t223281 = get(self, NM(93), SITE(141785)); add(t223281, Value((truthy(get(f3_87031, NM(497), SITE(141786))) ? 5.5 : 1.0))); }); set(f3_87031, NM(82), t223282, SITE(141787)); t223282; });
}
}
if (truthy(on13_87035)) {
(void)({ const bool t223283 = false; set(f3_87031, NM(356), Value(t223283), SITE(141788)); t223283; });
} else {
if (({ Value t223285 = get(self, NM(93), SITE(141789)); less(t223285, ({ const Value t223284 = get(f3_87031, NM(82), SITE(141790)); !t223284.none() ? t223284 : Value(0.0); }), 1); })) {
(void)({ const Value t223286 = null; set(self, NM(3461), t223286, SITE(141791)); t223286; });
}
}
return undefined;
}
// room 136238
Value w15580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87763 = c[0]; Value w_87764 = c[1]; Value h4_87765 = c[2]; 
const Value t225504 = get(self, NM(141), SITE(143985)); needObject(t225504); Value k_87766 = get(t225504, NM(107), SITE(143986)); Value X_87767 = get(t225504, NM(76), SITE(143987)); Value g_87768 = get(get(self, NM(141), SITE(143988)), NM(33), SITE(143989)); Value A3_87769 = ({ Value t225505 = G.ART_1119; element(t225505, get(self, NM(78), SITE(143990))); }); bool plane2_87770 = equal(get(get(self, NM(2108), SITE(143991)), NM(9), SITE(143992)), TX(7982)); Value W6_87771 = get(self, NM(508), SITE(143993)); Value B8_87772 = get(self, NM(799), SITE(143994)); double top2_87773 = Jmax(8.0, (num(h4_87765) * 0.055)); Value box10_87774 = Value(function(w15581, "box10", 5, {x_87763}, 2)); Value foot7_87775 = Value(function(w15582, "foot7", 3, {x_87763, k_87766}, 2));
Value G14_87776 = ({ const Value t225506 = x_87763; ({ const Value t225507[] = {Value(0.0), Value(top2_87773), Value(0.0), W6_87771}; invoke(t225506, NM(225), SITE(143995), t225507, uint32_t(4)); }); });
(void)({ const Value t225508 = G14_87776; ({ const Value t225509[] = {Value(0.0), TX(1450)}; invoke(t225508, NM(226), SITE(143996), t225509, uint32_t(2)); }); });
(void)({ const Value t225510 = G14_87776; ({ const Value t225511[] = {Value(0.22), TX(13623)}; invoke(t225510, NM(226), SITE(143997), t225511, uint32_t(2)); }); });
(void)({ const Value t225512 = G14_87776; ({ const Value t225513[] = {Value(1.0), TX(13624)}; invoke(t225512, NM(226), SITE(143998), t225513, uint32_t(2)); }); });
(void)({ const Value t225514 = G14_87776; set(x_87763, NM(49), t225514, SITE(143999)); t225514; });
(void)({ const Value t225515 = x_87763; ({ const Value t225516[] = {Value(0.0), Value(0.0), w_87764, W6_87771}; invoke(t225515, NM(235), SITE(144000), t225516, uint32_t(4)); }); });
(void)({ const Value t225517 = TX(13625); set(x_87763, NM(49), t225517, SITE(144001)); t225517; });
double P14_87777 = (2.1 * num(k_87766));
{ double q3_87797 = Jmod(({ Value t225520 = ({ const Value t225519[] = {get(A3_87769, NM(509), SITE(144002))}; call(X_87767, undefined, t225519, uint32_t(1)); }); (num(t225520) - (0.9 * num(k_87766))); }), P14_87777);
for (; less(Value(q3_87797), w_87764, 0); (void)(q3_87797 = (q3_87797 + P14_87777))) {
(void)({ const Value t225521 = x_87763; ({ const Value t225522[] = {Value(q3_87797), Value(top2_87773), Value(1.0), Value((num(W6_87771) - top2_87773))}; invoke(t225521, NM(235), SITE(144003), t225522, uint32_t(4)); }); });
} }
(void)({ const Value t225523 = TX(13626); set(x_87763, NM(49), t225523, SITE(144004)); t225523; });
(void)({ const Value t225524 = x_87763; ({ const Value t225525[] = {Value(0.0), Value((num(W6_87771) - (2.1 * num(k_87766)))), w_87764, Value(1.0)}; invoke(t225524, NM(235), SITE(144005), t225525, uint32_t(4)); }); });
(void)({ const Value t225526 = TX(3624); set(x_87763, NM(49), t225526, SITE(144006)); t225526; });
(void)({ const Value t225527 = x_87763; ({ const Value t225528[] = {Value(0.0), Value((num(W6_87771) - (0.32 * num(k_87766)))), w_87764, Value((0.32 * num(k_87766)))}; invoke(t225527, NM(235), SITE(144007), t225528, uint32_t(4)); }); });
(void)({ const Value t225529 = G.RED17_4052; set(x_87763, NM(49), t225529, SITE(144008)); t225529; });
(void)({ const Value t225530 = x_87763; ({ const Value t225531[] = {Value(0.0), Value((num(W6_87771) - (0.34 * num(k_87766)))), w_87764, Value(Jmax(1.0, (0.025 * num(k_87766))))}; invoke(t225530, NM(235), SITE(144009), t225531, uint32_t(4)); }); });
(void)({ const Value t225532 = TX(13627); set(x_87763, NM(49), t225532, SITE(144010)); t225532; });
(void)({ const Value t225533 = x_87763; ({ const Value t225534[] = {Value(0.0), Value(0.0), w_87764, Value(top2_87773)}; invoke(t225533, NM(235), SITE(144011), t225534, uint32_t(4)); }); });
(void)({ const Value t225535 = TX(13628); set(x_87763, NM(49), t225535, SITE(144012)); t225535; });
(void)({ const Value t225536 = x_87763; ({ const Value t225537[] = {Value(0.0), Value((top2_87773 - 1.0)), w_87764, Value(1.0)}; invoke(t225536, NM(235), SITE(144013), t225537, uint32_t(4)); }); });
(void)(G14_87776 = ({ const Value t225538 = x_87763; ({ const Value t225539[] = {Value(0.0), W6_87771, Value(0.0), g_87768}; invoke(t225538, NM(225), SITE(144014), t225539, uint32_t(4)); }); }));
(void)({ const Value t225540 = G14_87776; ({ const Value t225541[] = {Value(0.0), TX(3604)}; invoke(t225540, NM(226), SITE(144015), t225541, uint32_t(2)); }); });
(void)({ const Value t225542 = G14_87776; ({ const Value t225543[] = {Value(1.0), TX(1538)}; invoke(t225542, NM(226), SITE(144016), t225543, uint32_t(2)); }); });
(void)({ const Value t225544 = G14_87776; set(x_87763, NM(49), t225544, SITE(144017)); t225544; });
(void)({ const Value t225545 = x_87763; ({ const Value t225546[] = {Value(0.0), W6_87771, w_87764, Value((num(g_87768) - num(W6_87771)))}; invoke(t225545, NM(235), SITE(144018), t225546, uint32_t(4)); }); });
for (Walk t225547(listed({Value(0.17), Value(0.5), Value(0.83)})); t225547.next();) { Value f3_87798 = t225547.now();
{
double L2_87799 = (num(w_87764) * num(f3_87798)); double l_87800 = Jmin(130.0, (num(w_87764) * 0.2));
(void)({ double t225548 = (num(h4_87765) * 0.3); f1825(x_87763, Value(L2_87799), Value((top2_87773 + 4.0)), Value((l_87800 * 0.95)), Value(t225548), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t225549 = (num(h4_87765) * 0.28); f1825(x_87763, Value(L2_87799), W6_87771, Value((l_87800 * 0.8)), Value(t225549), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t225550 = TX(13629); set(x_87763, NM(49), t225550, SITE(144019)); t225550; });
(void)({ const Value t225551 = x_87763; ({ const Value t225552[] = {Value((L2_87799 - (l_87800 / 2.0))), Value((top2_87773 - 3.0)), Value(l_87800), Value(3.0)}; invoke(t225551, NM(235), SITE(144020), t225552, uint32_t(4)); }); });
(void)({ const Value t225553 = TX(4263); set(x_87763, NM(49), t225553, SITE(144021)); t225553; });
(void)({ const Value t225554 = x_87763; ({ const Value t225555[] = {Value((L2_87799 - (l_87800 * 0.45))), add(W6_87771, Value(((num(g_87768) - num(W6_87771)) * 0.45))), Value((l_87800 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_87766))))}; invoke(t225554, NM(235), SITE(144022), t225555, uint32_t(4)); }); });
}
}
Box* q2_87778 = box(Value((0.16 * num(k_87766))));
bool door4_87779 = ((num(get(self, NM(3517), SITE(144023))) * 0.47) > 1.5);
if (door4_87779) {
{
(void)({ Value t225556 = q2_87778->v; double t225557 = (num(W6_87771) - (2.15 * num(k_87766))); double t225558 = (1.05 * num(k_87766)); f15581(t225556, Value(t225557), Value(t225558), Value((2.15 * num(k_87766))), TX(13630), TX(13631), Value(1.4), undefined, x_87763); });
(void)({ const Value t225559 = TX(13247); set(x_87763, NM(131), t225559, SITE(144024)); t225559; });
(void)({ const double t225560 = (0.1 * num(k_87766)); set(x_87763, NM(135), Value(t225560), SITE(144025)); t225560; });
(void)({ const Value t225561 = x_87763; invoke(t225561, NM(132), SITE(144026), nullptr, uint32_t(0)); });
(void)({ const Value t225562 = x_87763; ({ const Value t225563[] = {({ Value t225564 = q2_87778->v; add(t225564, Value((0.22 * num(k_87766)))); }), Value((num(W6_87771) - (1.95 * num(k_87766))))}; invoke(t225562, NM(139), SITE(144027), t225563, uint32_t(2)); }); });
(void)({ const Value t225565 = x_87763; ({ const Value t225566[] = {({ Value t225567 = q2_87778->v; add(t225567, Value((0.62 * num(k_87766)))); }), Value((num(W6_87771) - (0.3 * num(k_87766))))}; invoke(t225565, NM(138), SITE(144028), t225566, uint32_t(2)); }); });
(void)({ const Value t225568 = x_87763; invoke(t225568, NM(136), SITE(144029), nullptr, uint32_t(0)); });
(void)({ Value t225570 = ({ Value t225569 = q2_87778->v; add(t225569, Value((0.9 * num(k_87766)))); }); double t225571 = (num(W6_87771) - (1.15 * num(k_87766))); double t225572 = (0.05 * num(k_87766)); double t225573 = (0.34 * num(k_87766)); f15581(t225570, Value(t225571), Value(t225572), Value(t225573), G.DARK9_4051, null, undefined, undefined, x_87763); });
(void)(q2_87778->v = ({ Value t225574 = q2_87778->v; add(t225574, Value((1.35 * num(k_87766)))); }));
}
}
{
double cw_87801 = (0.98 * num(k_87766)); double ch2_87802 = (1.5 * num(k_87766)); double y_87803 = ({ double t225575 = (num(B8_87772) - ch2_87802); (t225575 - (0.1 * num(k_87766))); });
(void)f15582(add(q2_87778->v, Value((cw_87801 / 2.0))), B8_87772, Value((cw_87801 * 0.62)), undefined, x_87763, k_87766);
(void)(G14_87776 = ({ const Value t225576 = x_87763; ({ const Value t225577[] = {q2_87778->v, Value(0.0), add(q2_87778->v, Value(cw_87801)), Value(0.0)}; invoke(t225576, NM(225), SITE(144030), t225577, uint32_t(4)); }); }));
(void)({ const Value t225578 = G14_87776; ({ const Value t225579[] = {Value(0.0), TX(13157)}; invoke(t225578, NM(226), SITE(144031), t225579, uint32_t(2)); }); });
(void)({ const Value t225580 = G14_87776; ({ const Value t225581[] = {Value(0.35), TX(3606)}; invoke(t225580, NM(226), SITE(144032), t225581, uint32_t(2)); }); });
(void)({ const Value t225582 = G14_87776; ({ const Value t225583[] = {Value(1.0), TX(13157)}; invoke(t225582, NM(226), SITE(144033), t225583, uint32_t(2)); }); });
(void)({ Value t225584 = q2_87778->v; Value t225585 = G14_87776; f15581(t225584, Value(y_87803), Value(cw_87801), Value(ch2_87802), t225585, G.INK8_4047, Value(1.1), Value(2.0), x_87763); });
double Y_87804 = (y_87803 + (0.07 * num(k_87766)));
for (Walk t225586(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t225586.next();) { Value d_87806 = t225586.now();
{
(void)({ Value t225588 = ({ Value t225587 = q2_87778->v; add(t225587, Value((0.06 * num(k_87766)))); }); double t225589 = Y_87804; double t225590 = (cw_87801 - (0.12 * num(k_87766))); f15581(t225588, Value(t225589), Value(t225590), Value(((num(d_87806) * num(k_87766)) - 1.0)), TX(13632), TX(13633), Value(0.7), Value(0.8), x_87763); });
(void)({ const Value t225591 = TX(3466); set(x_87763, NM(49), t225591, SITE(144034)); t225591; });
(void)({ const Value t225592 = x_87763; ({ const Value t225593[] = {({ Value t225594 = q2_87778->v; add(t225594, Value((0.27 * num(k_87766)))); }), Value(({ double t225595 = Y_87804; (t225595 + Jmax(1.0, (0.025 * num(k_87766)))); })), Value((cw_87801 - (0.54 * num(k_87766)))), Value(Jmax(1.0, (0.03 * num(k_87766))))}; invoke(t225592, NM(235), SITE(144035), t225593, uint32_t(4)); }); });
(void)(Y_87804 = ({ double t225597 = Y_87804; (t225597 + ({ double t225596 = (num(d_87806) * num(k_87766)); (t225596 + (0.02 * num(k_87766))); })); }));
}
}
(void)({ const Value t225598 = G.INK8_4047; set(x_87763, NM(49), t225598, SITE(144036)); t225598; });
for (Walk t225599(listed({Value(0.14), Value(0.84)})); t225599.next();) { Value e_87807 = t225599.now();
{
(void)({ const Value t225600 = x_87763; invoke(t225600, NM(132), SITE(144037), nullptr, uint32_t(0)); });
(void)({ const Value t225601 = x_87763; ({ const Value t225602[] = {({ Value t225603 = q2_87778->v; add(t225603, Value((num(e_87807) * num(k_87766)))); }), Value((num(B8_87772) - (0.05 * num(k_87766)))), Value((0.055 * num(k_87766))), Value(0.0), Value(G.TAU63_4045)}; invoke(t225601, NM(146), SITE(144038), t225602, uint32_t(5)); }); });
(void)({ const Value t225604 = x_87763; invoke(t225604, NM(134), SITE(144039), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t225605 = listed({q2_87778->v, Value(y_87803), Value(cw_87801)}); set(self, NM(2041), t225605, SITE(144040)); t225605; });
(void)({ Value t225609 = get(self, NM(2108), SITE(144042)); ({ const double t225608 = (({ Value t225607 = ({ Value t225606 = add(q2_87778->v, Value(cw_87801)); add(t225606, Value((0.12 * num(k_87766)))); }); (num(t225607) - num(get(self, NM(1027), SITE(144041)))); }) / num(k_87766)); set(t225609, NM(2926), Value(t225608), SITE(144043)); t225608; }); });
(void)({ const Value t225612 = listed({add(q2_87778->v, Value((cw_87801 / 2.0))), Value(({ double t225610 = (top2_87773 + (0.3 * num(k_87766))); Jmax(t225610, (y_87803 - (0.62 * num(k_87766)))); })), Value((({ double t225611 = (y_87803 - (0.62 * num(k_87766))); (t225611 > (top2_87773 + (0.27 * num(k_87766)))); }) ? (0.2 * num(k_87766)) : 0.0))}); set(self, NM(1921), t225612, SITE(144044)); t225612; });

(void)({ Value t225614 = ({ Value t225613 = q2_87778->v; add(t225613, Value((0.05 * num(k_87766)))); }); double t225615 = (y_87803 - (0.34 * num(k_87766))); double t225616 = (0.29 * num(k_87766)); double t225617 = (0.34 * num(k_87766)); f15581(t225614, Value(t225615), Value(t225616), Value(t225617), TX(3618), G.INK8_4047, Value(0.8), Value(1.5), x_87763); });
(void)({ const Value t225618 = G.DARK9_4051; set(x_87763, NM(49), t225618, SITE(144045)); t225618; });
(void)({ const Value t225619 = x_87763; ({ const Value t225620[] = {({ Value t225621 = q2_87778->v; add(t225621, Value((0.09 * num(k_87766)))); }), Value((y_87803 - (0.3 * num(k_87766)))), Value((0.21 * num(k_87766))), Value((0.07 * num(k_87766)))}; invoke(t225619, NM(235), SITE(144046), t225620, uint32_t(4)); }); });
(void)({ const Value t225622 = x_87763; ({ const Value t225623[] = {({ Value t225624 = q2_87778->v; add(t225624, Value((0.1 * num(k_87766)))); }), Value((y_87803 - (0.17 * num(k_87766)))), Value((0.19 * num(k_87766))), Value((0.13 * num(k_87766)))}; invoke(t225622, NM(235), SITE(144047), t225623, uint32_t(4)); }); });
(void)f15583(0.155, TX(2516), box10_87774, q2_87778, k_87766, y_87803, x_87763);
(void)f15583(0.385, TX(2516), box10_87774, q2_87778, k_87766, y_87803, x_87763);
(void)f15583(0.48, TX(2516), box10_87774, q2_87778, k_87766, y_87803, x_87763);
(void)f15583(0.585, G.RED17_4052, box10_87774, q2_87778, k_87766, y_87803, x_87763);
{
double a2_87810 = num(({ Value t225625 = q2_87778->v; add(t225625, Value((0.69 * num(k_87766)))); })); double b_87811 = (y_87803 - (0.17 * num(k_87766))); double c2_87812 = (0.27 * num(k_87766)); double d_87813 = (0.17 * num(k_87766));
(void)({ const Value t225626 = G.INK8_4047; set(x_87763, NM(131), t225626, SITE(144048)); t225626; });
(void)({ const double t225627 = Jmax(0.9, (0.02 * num(k_87766))); set(x_87763, NM(135), Value(t225627), SITE(144049)); t225627; });
(void)({ const Value t225628 = x_87763; invoke(t225628, NM(132), SITE(144050), nullptr, uint32_t(0)); });
(void)({ const Value t225629 = x_87763; ({ const Value t225630[] = {Value((a2_87810 + (0.04 * num(k_87766)))), Value(b_87811)}; invoke(t225629, NM(139), SITE(144051), t225630, uint32_t(2)); }); });
(void)({ const Value t225631 = x_87763; ({ const Value t225632[] = {Value((a2_87810 + (0.04 * num(k_87766)))), Value((b_87811 - (0.045 * num(k_87766))))}; invoke(t225631, NM(138), SITE(144052), t225632, uint32_t(2)); }); });
(void)({ const Value t225633 = x_87763; ({ const Value t225634[] = {Value(((a2_87810 + c2_87812) - (0.04 * num(k_87766)))), Value((b_87811 - (0.045 * num(k_87766))))}; invoke(t225633, NM(138), SITE(144053), t225634, uint32_t(2)); }); });
(void)({ const Value t225635 = x_87763; ({ const Value t225636[] = {Value(((a2_87810 + c2_87812) - (0.04 * num(k_87766)))), Value(b_87811)}; invoke(t225635, NM(138), SITE(144054), t225636, uint32_t(2)); }); });
(void)({ const Value t225637 = x_87763; invoke(t225637, NM(136), SITE(144055), nullptr, uint32_t(0)); });
(void)({ const double t225638 = Jmax(0.6, (0.008 * num(k_87766))); set(x_87763, NM(135), Value(t225638), SITE(144056)); t225638; });
(void)({ const Value t225639 = TX(13083); set(x_87763, NM(131), t225639, SITE(144057)); t225639; });
(void)({ const Value t225640 = x_87763; invoke(t225640, NM(132), SITE(144058), nullptr, uint32_t(0)); });
(void)({ const Value t225641 = x_87763; ({ const Value t225642[] = {Value(((a2_87810 + c2_87812) - (0.02 * num(k_87766)))), Value(b_87811)}; invoke(t225641, NM(139), SITE(144059), t225642, uint32_t(2)); }); });
(void)({ const Value t225643 = x_87763; ({ const Value t225644[] = {Value(((a2_87810 + c2_87812) + (0.1 * num(k_87766)))), Value((b_87811 - (0.34 * num(k_87766))))}; invoke(t225643, NM(138), SITE(144060), t225644, uint32_t(2)); }); });
(void)({ const Value t225645 = x_87763; invoke(t225645, NM(136), SITE(144061), nullptr, uint32_t(0)); });
(void)f15581(Value(a2_87810), Value(b_87811), Value(c2_87812), Value(d_87813), TX(13634), G.INK8_4047, Value(0.8), Value(1.5), x_87763);
(void)({ const Value t225646 = TX(13635); set(x_87763, NM(49), t225646, SITE(144062)); t225646; });
(void)({ const Value t225647 = x_87763; invoke(t225647, NM(132), SITE(144063), nullptr, uint32_t(0)); });
(void)({ const Value t225648 = x_87763; ({ const Value t225649[] = {Value((a2_87810 + (d_87813 * 0.5))), Value((b_87811 + (d_87813 * 0.52))), Value((d_87813 * 0.37)), Value(0.0), Value(G.TAU63_4045)}; invoke(t225648, NM(146), SITE(144064), t225649, uint32_t(5)); }); });
(void)({ const Value t225650 = x_87763; invoke(t225650, NM(134), SITE(144065), nullptr, uint32_t(0)); });
if (less(k_87766, Value(34.0), 1)) {
{
(void)({ const Value t225651 = TX(1526); set(x_87763, NM(131), t225651, SITE(144066)); t225651; });
(void)({ const double t225652 = 0.5; set(x_87763, NM(135), Value(t225652), SITE(144067)); t225652; });
for (Walk t225653(listed({Value(0.14), Value(0.26)})); t225653.next();) { Value r_87814 = t225653.now();
{
(void)({ const Value t225654 = x_87763; invoke(t225654, NM(132), SITE(144068), nullptr, uint32_t(0)); });
(void)({ const Value t225655 = x_87763; ({ const Value t225656[] = {Value((a2_87810 + (d_87813 * 0.5))), Value((b_87811 + (d_87813 * 0.52))), Value((d_87813 * num(r_87814))), Value(0.0), Value(G.TAU63_4045)}; invoke(t225655, NM(146), SITE(144069), t225656, uint32_t(5)); }); });
(void)({ const Value t225657 = x_87763; invoke(t225657, NM(136), SITE(144070), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t225658 = TX(13636); set(x_87763, NM(49), t225658, SITE(144071)); t225658; });
(void)({ const Value t225659 = x_87763; ({ const Value t225660[] = {Value((a2_87810 + (d_87813 * 0.98))), Value((b_87811 + (d_87813 * 0.2))), Value((c2_87812 - (d_87813 * 1.1))), Value((d_87813 * 0.24))}; invoke(t225659, NM(235), SITE(144072), t225660, uint32_t(4)); }); });
(void)({ const Value t225661 = G.RED17_4052; set(x_87763, NM(49), t225661, SITE(144073)); t225661; });
(void)({ const Value t225662 = x_87763; ({ const Value t225663[] = {Value((a2_87810 + (d_87813 * 1.2))), Value((b_87811 + (d_87813 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_87766)))), Value((d_87813 * 0.24))}; invoke(t225662, NM(235), SITE(144074), t225663, uint32_t(4)); }); });
(void)({ const Value t225664 = TX(13083); set(x_87763, NM(49), t225664, SITE(144075)); t225664; });
for (Walk t225665(listed({Value(1.1), Value(1.42)})); t225665.next();) { Value e_87815 = t225665.now();
{
(void)({ const Value t225666 = x_87763; invoke(t225666, NM(132), SITE(144076), nullptr, uint32_t(0)); });
(void)({ const Value t225667 = x_87763; ({ const Value t225668[] = {Value((a2_87810 + (d_87813 * num(e_87815)))), Value((b_87811 + (d_87813 * 0.7))), Value((d_87813 * 0.1)), Value(0.0), Value(G.TAU63_4045)}; invoke(t225667, NM(146), SITE(144077), t225668, uint32_t(5)); }); });
(void)({ const Value t225669 = x_87763; invoke(t225669, NM(134), SITE(144078), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_87816 = (num(w_87764) - (0.1 * num(k_87766))); double s3_87817 = (0.34 * num(k_87766)); double y_87818 = (num(W6_87771) - (1.98 * num(k_87766))); const Value t225670 = listOf(get(self, NM(310), SITE(144079))); Value wx_87819 = element(t225670, 0.0); Value wy_87820 = element(t225670, 1.0); Value ww_87821 = element(t225670, 2.0); Value wh_87822 = element(t225670, 3.0); double r_87823 = ({ Value t225673 = ({ Value t225672 = ({ const Value t225671[] = {get(A3_87769, NM(507), SITE(144080))}; call(X_87767, undefined, t225671, uint32_t(1)); }); add(t225672, Value((1.52 * num(k_87766)))); }); Jmax(num(t225673), num((less(Value(y_87818), add(add(wy_87820, wh_87822), Value(4.0)), 0) ? add(add(wx_87819, ww_87821), Value(8.0)) : Value(0.0)))); });
if (((r_87823 + s3_87817) < e_87816)) {
{
(void)f15581(Value(r_87823), Value(y_87818), Value(s3_87817), Value(s3_87817), TX(13637), G.INK8_4047, Value(0.7), Value((s3_87817 / 2.0)), x_87763);
(void)({ const Value t225674 = TX(1341); set(x_87763, NM(131), t225674, SITE(144081)); t225674; });
(void)({ const double t225675 = Jmax(1.0, (0.035 * num(k_87766))); set(x_87763, NM(135), Value(t225675), SITE(144082)); t225675; });
(void)({ const Value t225676 = x_87763; invoke(t225676, NM(132), SITE(144083), nullptr, uint32_t(0)); });
(void)({ const Value t225677 = x_87763; ({ const Value t225678[] = {Value((r_87823 + (s3_87817 / 2.0))), Value((y_87818 + (s3_87817 * 0.5))), Value((s3_87817 * 0.22)), Value(M_PI), Value(G.TAU63_4045)}; invoke(t225677, NM(146), SITE(144084), t225678, uint32_t(5)); }); });
(void)({ const Value t225679 = x_87763; invoke(t225679, NM(136), SITE(144085), nullptr, uint32_t(0)); });
(void)({ const Value t225680 = TX(1341); set(x_87763, NM(49), t225680, SITE(144086)); t225680; });
for (Walk t225681(listed({Value((-1.0)), Value(1.0)})); t225681.next();) { Value d_87826 = t225681.now();
{
(void)({ const Value t225682 = x_87763; invoke(t225682, NM(132), SITE(144087), nullptr, uint32_t(0)); });
(void)({ const Value t225683 = x_87763; ({ const Value t225684[] = {Value(((r_87823 + (s3_87817 / 2.0)) + ((num(d_87826) * s3_87817) * 0.22))), Value((y_87818 + (s3_87817 * 0.56))), Value((s3_87817 * 0.08)), Value((s3_87817 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t225683, NM(133), SITE(144088), t225684, uint32_t(7)); }); });
(void)({ const Value t225685 = x_87763; invoke(t225685, NM(134), SITE(144089), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_87827 = ({ Value t225687 = ({ const Value t225686[] = {get(A3_87769, NM(507), SITE(144090))}; call(X_87767, undefined, t225686, uint32_t(1)); }); add(t225687, Value((2.86 * num(k_87766)))); });
if ((less(add(a2_87827, Value((0.15 * num(k_87766)))), w_87764, 0) && !truthy(get(self, NM(2600), SITE(144091))))) {
{
(void)({ double t225688 = (num(W6_87771) - (1.2 * num(k_87766))); double t225689 = (0.155 * num(k_87766)); double t225690 = (0.5 * num(k_87766)); f15581(a2_87827, Value(t225688), Value(t225689), Value(t225690), TX(348), G.INK8_4047, Value(0.8), Value(2.5), x_87763); });
(void)({ Value t225691 = add(a2_87827, Value((0.048 * num(k_87766)))); double t225692 = (num(W6_87771) - (1.28 * num(k_87766))); double t225693 = (0.06 * num(k_87766)); double t225694 = (0.09 * num(k_87766)); f15581(t225691, Value(t225692), Value(t225693), Value(t225694), G.DARK9_4051, null, undefined, undefined, x_87763); });
(void)({ const Value t225695 = TX(2516); set(x_87763, NM(49), t225695, SITE(144092)); t225695; });
(void)({ const Value t225696 = x_87763; ({ const Value t225697[] = {add(a2_87827, Value((0.032 * num(k_87766)))), Value((num(W6_87771) - (1.0 * num(k_87766)))), Value((0.09 * num(k_87766))), Value((0.1 * num(k_87766)))}; invoke(t225696, NM(235), SITE(144093), t225697, uint32_t(4)); }); });
}
}
}
bool stand7_87824 = ((num(get(self, NM(3517), SITE(144094))) * 0.53) > 1.9);
double pw_87825 = ({ double t225700 = (1.5 * num(k_87766)); Jmin(t225700, ({ double t225699 = (e_87816 - num(({ const Value t225698[] = {get(A3_87769, NM(507), SITE(144095))}; call(X_87767, undefined, t225698, uint32_t(1)); }))); (t225699 - (3.2 * num(k_87766))); })); });
if (({ double t225701 = pw_87825; (t225701 > (1.05 * num(k_87766))); })) {
{
if (stand7_87824) {
(void)(pw_87825 = ({ double t225702 = pw_87825; Jmin(t225702, ((((num(B8_87772) - (1.28 * num(k_87766))) - top2_87773) - 5.0) / 0.56)); }));
}
double px3_87828 = ({ double t225703 = (e_87816 - pw_87825); (t225703 - (0.02 * num(k_87766))); }); double ph_87829 = (pw_87825 * 0.56); double py2_87830 = Jmax((top2_87773 + 5.0), ((num(W6_87771) - (2.62 * num(k_87766))) - (ph_87829 * 0.3)));
(void)({ double t225704 = pw_87825; f15581(Value(px3_87828), Value(py2_87830), Value(t225704), Value(ph_87829), TX(1544), G.INK8_4047, Value(1.3), Value(0.5), x_87763); });
(void)({ double t225706 = ({ double t225705 = (px3_87828 + (pw_87825 * 0.5)); (t225705 - ((1.14 * pw_87825) * 0.185)); }); double t225707 = (pw_87825 * 0.185); f1558(x_87763, Value(27.0), Value(t225706), Value((py2_87830 + (ph_87829 * 0.7))), Value(t225707), made(SHAPE(751), {TX(1509), TX(2452)})); });
if ((pw_87825 > 58.0)) {
{
(void)({ const Value t225708 = TX(13638); set(x_87763, NM(49), t225708, SITE(144096)); t225708; });
(void)({ const Value t225710 = ({ const Value t225709[] = {Value(Jmax(7.0, (pw_87825 * 0.07))), Value(500.0)}; call(G.F_114, undefined, t225709, uint32_t(2)); }); set(x_87763, NM(48), t225710, SITE(144097)); t225710; });
(void)({ const Value t225711 = TX(34); set(x_87763, NM(52), t225711, SITE(144098)); t225711; });
(void)({ const Value t225712 = x_87763; ({ const Value t225713[] = {TX(13639), Value((px3_87828 + (pw_87825 / 2.0))), Value((py2_87830 + (ph_87829 * 0.92)))}; invoke(t225712, NM(53), SITE(144099), t225713, uint32_t(3)); }); });
}
}
}
}
if (stand7_87824) {
(void)({ const Value t225714 = self; ({ const Value t225715[] = {x_87763, Value((num(w_87764) - (0.95 * num(k_87766)))), B8_87772, k_87766, box10_87774, foot7_87775}; invoke(t225714, NM(600), SITE(144100), t225715, uint32_t(6)); }); });
}
}
(void)(G14_87776 = ({ const Value t225716 = x_87763; ({ const Value t225717[] = {Value(0.0), g_87768, Value(0.0), h4_87765}; invoke(t225716, NM(225), SITE(144101), t225717, uint32_t(4)); }); }));
(void)({ const Value t225718 = G14_87776; ({ const Value t225719[] = {Value(0.0), TX(5419)}; invoke(t225718, NM(226), SITE(144102), t225719, uint32_t(2)); }); });
(void)({ const Value t225720 = G14_87776; ({ const Value t225721[] = {Value(1.0), TX(2284)}; invoke(t225720, NM(226), SITE(144103), t225721, uint32_t(2)); }); });
(void)({ const Value t225722 = G14_87776; set(x_87763, NM(49), t225722, SITE(144104)); t225722; });
(void)({ const Value t225723 = x_87763; ({ const Value t225724[] = {Value(0.0), g_87768, w_87764, Value((num(h4_87765) - num(g_87768)))}; invoke(t225723, NM(235), SITE(144105), t225724, uint32_t(4)); }); });
Box* s2_87780 = box(Value(7.0));

{ double n3_87831 = double(i32(((num(w_87764) * (num(h4_87765) - num(g_87768))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t225726 = n3_87831; n3_87831 = (t225726 - 1.0); t225726; })); ) {
{
(void)({ const Value t225727 = ((f15584(s2_87780) < 0.5) ? TX(13640) : TX(473)); set(x_87763, NM(49), t225727, SITE(144106)); t225727; });
double r_87832 = (0.5 + (f15584(s2_87780) * 1.1));
(void)({ const Value t225728 = x_87763; ({ const Value t225729[] = {Value((f15584(s2_87780) * num(w_87764))), ({ Value t225731 = add(g_87768, Value(3.0)); add(t225731, Value(({ double t225730 = f15584(s2_87780); (t225730 * (num(h4_87765) - num(g_87768))); }))); }), Value((r_87832 * 1.6)), Value(r_87832)}; invoke(t225728, NM(235), SITE(144107), t225729, uint32_t(4)); }); });
}
} }
(void)({ const Value t225732 = TX(4018); set(x_87763, NM(49), t225732, SITE(144108)); t225732; });
(void)({ const Value t225733 = x_87763; ({ const Value t225734[] = {Value(0.0), g_87768, w_87764, Value(1.2)}; invoke(t225733, NM(235), SITE(144109), t225734, uint32_t(4)); }); });
(void)({ const Value t225735 = TX(13257); set(x_87763, NM(49), t225735, SITE(144110)); t225735; });
(void)({ const Value t225736 = x_87763; ({ const Value t225737[] = {Value(0.0), add(g_87768, Value(1.2)), w_87764, Value(Jmax(1.0, (0.035 * num(k_87766))))}; invoke(t225736, NM(235), SITE(144111), t225737, uint32_t(4)); }); });
if (plane2_87770) {
return undefined;
}
double D9_87782 = (num(h4_87765) - num(g_87768)); Value rolls_87783 = get(self, NM(1173), SITE(144112)); Value ends4_87784 = Value(array());
for (Walk t225738(rolls_87783); t225738.next();) { Value a2_87833 = t225738.now();
{
Value c2_87834 = ({ const Value t225739[] = {get(a2_87833, NM(0), SITE(144113))}; call(X_87767, undefined, t225739, uint32_t(1)); }); double l_87835 = (num(c2_87834) - (0.92 * num(k_87766))); Value r_87836 = add(c2_87834, Value((0.92 * num(k_87766))));
if (truthy(({ const Value t225743 = lengthOf(ends4_87784, SITE(144114)); !truthy(t225743) ? t225743 : Value(less(Value(l_87835), ({ Value t225742 = element(({ const Value t225740 = ends4_87784; ({ const Value t225741[] = {Value((-1.0))}; invoke(t225740, NM(6), SITE(144115), t225741, uint32_t(1)); }); }), 1.0); add(t225742, Value((0.2 * num(k_87766)))); }), 0)); }))) {
(void)({ const Value t225746 = r_87836; put(({ const Value t225744 = ends4_87784; ({ const Value t225745[] = {Value((-1.0))}; invoke(t225744, NM(6), SITE(144116), t225745, uint32_t(1)); }); }), Value(1.0), t225746); t225746; });
} else {
(void)({ const Value t225747 = ends4_87784; ({ const Value t225748[] = {listed({Value(l_87835), r_87836})}; invoke(t225747, NM(5), SITE(144117), t225748, uint32_t(1)); }); });
}
}
}
for (Walk t225749(ends4_87784); t225749.next();) { const Value t225750 = listOf(t225749.now()); Value l_87837 = element(t225750, 0.0); Value r_87838 = element(t225750, 1.0);
{
(void)(G14_87776 = ({ const Value t225751 = x_87763; ({ const Value t225752[] = {Value(0.0), g_87768, Value(0.0), h4_87765}; invoke(t225751, NM(225), SITE(144118), t225752, uint32_t(4)); }); }));
(void)({ const Value t225753 = G14_87776; ({ const Value t225754[] = {Value(0.0), TX(13641)}; invoke(t225753, NM(226), SITE(144119), t225754, uint32_t(2)); }); });
(void)({ const Value t225755 = G14_87776; ({ const Value t225756[] = {Value(1.0), TX(13642)}; invoke(t225755, NM(226), SITE(144120), t225756, uint32_t(2)); }); });
(void)({ const Value t225757 = G14_87776; set(x_87763, NM(49), t225757, SITE(144121)); t225757; });
(void)({ const Value t225758 = x_87763; ({ const Value t225759[] = {l_87837, g_87768, Value((num(r_87838) - num(l_87837))), Value((D9_87782 - (0.05 * num(k_87766))))}; invoke(t225758, NM(235), SITE(144122), t225759, uint32_t(4)); }); });
(void)({ const Value t225760 = TX(3600); set(x_87763, NM(131), t225760, SITE(144123)); t225760; });
(void)({ const double t225761 = 1.0; set(x_87763, NM(135), Value(t225761), SITE(144124)); t225761; });
(void)({ const Value t225762 = x_87763; ({ const Value t225763[] = {add(l_87837, Value(0.5)), add(g_87768, Value(0.5)), Value(((num(r_87838) - num(l_87837)) - 1.0)), Value(((D9_87782 - (0.05 * num(k_87766))) - 1.0))}; invoke(t225762, NM(332), SITE(144125), t225763, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2108), SITE(144126)), NM(1962), SITE(144127)), Value(2.0)) && less(lengthOf(rolls_87783, SITE(144128)), Value(1.0), 1))) {
{
Value a2_87839 = ({ const Value t225764[] = {get(element(rolls_87783, 0.0), NM(0), SITE(144129))}; call(X_87767, undefined, t225764, uint32_t(1)); }); Value b_87840 = ({ const Value t225765[] = {get(({ const Value t225766 = rolls_87783; ({ const Value t225767[] = {Value((-1.0))}; invoke(t225766, NM(6), SITE(144130), t225767, uint32_t(1)); }); }), NM(0), SITE(144131))}; call(X_87767, undefined, t225765, uint32_t(1)); }); Value y_87841 = add(g_87768, Value((G.DRUM_4046 * num(k_87766))));
(void)({ const Value t225768 = TX(13643); set(x_87763, NM(49), t225768, SITE(144132)); t225768; });
(void)({ const Value t225769 = x_87763; ({ const Value t225770[] = {a2_87839, Value((num(y_87841) - (0.09 * num(k_87766)))), Value((num(b_87840) - num(a2_87839))), Value((0.18 * num(k_87766)))}; invoke(t225769, NM(235), SITE(144133), t225770, uint32_t(4)); }); });
(void)({ double t225771 = (num(y_87841) - (0.035 * num(k_87766))); double t225772 = (num(b_87840) - num(a2_87839)); double t225773 = (0.07 * num(k_87766)); Value t225774 = G.STEEL7_4050; f15581(a2_87839, Value(t225771), Value(t225772), Value(t225773), t225774, G.INK8_4047, Value(0.7), Value(0.0), x_87763); });
}
}
for (Walk t225775(rolls_87783); t225775.next();) { Value a2_87842 = t225775.now();
{
Value c2_87843 = ({ const Value t225776[] = {get(a2_87842, NM(0), SITE(144134))}; call(X_87767, undefined, t225776, uint32_t(1)); }); Value y_87844 = add(g_87768, Value((G.DRUM_4046 * num(k_87766))));
(void)({ const Value t225777 = TX(13644); set(x_87763, NM(49), t225777, SITE(144135)); t225777; });
(void)({ const Value t225778 = G.INK8_4047; set(x_87763, NM(131), t225778, SITE(144136)); t225778; });
(void)({ const double t225779 = 0.8; set(x_87763, NM(135), Value(t225779), SITE(144137)); t225779; });
(void)({ const Value t225780 = x_87763; invoke(t225780, NM(132), SITE(144138), nullptr, uint32_t(0)); });
(void)({ const Value t225781 = x_87763; ({ const Value t225782[] = {Value((num(c2_87843) - (0.1 * num(k_87766)))), y_87844}; invoke(t225781, NM(139), SITE(144139), t225782, uint32_t(2)); }); });
(void)({ const Value t225783 = x_87763; ({ const Value t225784[] = {add(c2_87843, Value((0.1 * num(k_87766)))), y_87844}; invoke(t225783, NM(138), SITE(144140), t225784, uint32_t(2)); }); });
(void)({ const Value t225785 = x_87763; ({ const Value t225786[] = {add(c2_87843, Value((0.3 * num(k_87766)))), Value((num(h4_87765) - (0.05 * num(k_87766))))}; invoke(t225785, NM(138), SITE(144141), t225786, uint32_t(2)); }); });
(void)({ const Value t225787 = x_87763; ({ const Value t225788[] = {Value((num(c2_87843) - (0.3 * num(k_87766)))), Value((num(h4_87765) - (0.05 * num(k_87766))))}; invoke(t225787, NM(138), SITE(144142), t225788, uint32_t(2)); }); });
(void)({ const Value t225789 = x_87763; invoke(t225789, NM(137), SITE(144143), nullptr, uint32_t(0)); });
(void)({ const Value t225790 = x_87763; invoke(t225790, NM(134), SITE(144144), nullptr, uint32_t(0)); });
(void)({ const Value t225791 = x_87763; invoke(t225791, NM(136), SITE(144145), nullptr, uint32_t(0)); });
}
}
for (Walk t225792(ends4_87784); t225792.next();) { const Value t225793 = listOf(t225792.now()); Value l_87845 = element(t225793, 0.0); Value r_87846 = element(t225793, 1.0);
{
Value cut3_87847 = ({ const Value t225796 = ({ const Value t225794 = rolls_87783; ({ const Value t225795[] = {Value(function(w15585, "", 1, {X_87767}, 2))}; invoke(t225794, NM(41), SITE(144146), t225795, uint32_t(1)); }); }); ({ const Value t225797[] = {Value(function(w15586, "", 1, {l_87845, r_87846}, 2))}; invoke(t225796, NM(4), SITE(144147), t225797, uint32_t(1)); }); });
Value p_87848 = l_87845;
for (Walk t225798(({ Arr* t225799 = array(2); spread(t225799, cut3_87847); t225799->push(null); Value{t225799}; })); t225798.next();) { Value c2_87851 = t225798.now();
{
Value e_87852 = (equal(c2_87851, null) ? r_87846 : Value((num(c2_87851) - (0.33 * num(k_87766)))));
if (less(e_87852, p_87848, 1)) {
{
(void)({ Value t225800 = p_87848; double t225801 = (num(g_87768) - 0.5); double t225802 = (num(e_87852) - num(p_87848)); double t225803 = Jmax(2.0, (0.05 * num(k_87766))); f15581(t225800, Value(t225801), Value(t225802), Value(t225803), TX(3599), G.INK8_4047, Value(0.6), Value(0.0), x_87763); });
{ Value u_87853 = add(p_87848, Value(1.0));
for (; ({ Value t225805 = u_87853; less(t225805, Value((num(e_87852) - 3.0)), 0); }); (void)(u_87853 = add(u_87853, Value(7.0)))) {
{
(void)({ const Value t225806 = TX(13645); set(x_87763, NM(49), t225806, SITE(144148)); t225806; });
(void)({ const Value t225807 = x_87763; ({ const Value t225808[] = {u_87853, add(g_87768, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_87766))))}; invoke(t225807, NM(235), SITE(144149), t225808, uint32_t(4)); }); });
}
} }
}
}
(void)(p_87848 = (equal(c2_87851, null) ? r_87846 : add(c2_87851, Value((0.33 * num(k_87766))))));
}
}
}
}
{
const Value t225809 = listOf(element(ends4_87784, 0.0)); Value l_87854 = element(t225809, 0.0); double y_87855 = ((num(h4_87765) - (0.05 * num(k_87766))) - 1.0);
(void)({ const Value t225810 = TX(2428); set(x_87763, NM(49), t225810, SITE(144150)); t225810; });
(void)({ const Value t225811 = x_87763; ({ const Value t225812[] = {add(l_87854, Value((0.13 * num(k_87766)))), Value((y_87855 - (0.055 * num(k_87766)))), Value((0.075 * num(k_87766))), Value((0.055 * num(k_87766)))}; invoke(t225811, NM(235), SITE(144151), t225812, uint32_t(4)); }); });
(void)({ const Value t225813 = TX(13641); set(x_87763, NM(49), t225813, SITE(144152)); t225813; });
(void)({ const Value t225814 = x_87763; ({ const Value t225815[] = {add(l_87854, Value((0.15 * num(k_87766)))), Value((y_87855 - (0.055 * num(k_87766)))), Value((0.035 * num(k_87766))), Value((0.02 * num(k_87766)))}; invoke(t225814, NM(235), SITE(144153), t225815, uint32_t(4)); }); });
}
return undefined;
}
// PX 137183
Value f15634(Value X_88200, Value z_88201, Value b_88161, Value at11_88166, Value own8_88175, double f3_88172, double dz_88173) { 
return ({ Value t226892 = ({ Value t226890 = get(b_88161, NM(0), SITE(145064)); add(t226890, Value((num(get(b_88161, NM(32), SITE(145065))) * num(at11_88166)))); }); add(t226892, Value(({ double t226891 = ((num(X_88200) - num(own8_88175)) * f3_88172); (t226891 / num(add(z_88201, Value(dz_88173)))); }))); });
}
Value w15634(const Call& c) { (void)c; const Value b_88161 = c.fn->held_()[0]; const Value at11_88166 = c.fn->held_()[1]; const Value own8_88175 = c.fn->held_()[2]; const double f3_88172 = num(c.fn->held_()[3]); const double dz_88173 = num(c.fn->held_()[4]); return Value(f15634(c[0], c[1], b_88161, at11_88166, own8_88175, f3_88172, dz_88173)); }
// function 138202
Value w15724(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_88602 = c[0]; 
return ({ const Value t228154 = get(get(self, NM(3283), SITE(146458)), NM(1479), SITE(146459)); ({ const Value t228155[] = {TX(13597), h4_88602}; invoke(t228154, NM(150), SITE(146460), t228155, uint32_t(2)); }); });
}
// floor 138396
Value w15747(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value f3_88700 = c.fn->held_()[0];  Value u_88740 = c[0]; Value v_88741 = c[1]; 
return Value(((truthy(get(get(self, NM(1441), SITE(147109)), NM(264), SITE(147110))) ? less(u_88740, Value((truthy(get(f3_88700, NM(1862), SITE(147107))) ? 0.21 : 0.44)), 0) : less(v_88741, Value((truthy(get(f3_88700, NM(1862), SITE(147108))) ? 0.8 : 0.56)), 1)) ? 0.715 : (truthy(get(f3_88700, NM(1862), SITE(147106))) ? 0.87 : 0.745)));
}
// bell4 139537
Value w15833(const Call& c) { (void)c;     Value s2_88944 = c[0]; 
return Value(({ double t229169 = std::sqrt(((-2.0) * std::log((1.0 - f4367(s2_88944))))); (t229169 * std::cos(((2.0 * M_PI) * f4367(s2_88944)))); }));
}
// him 139725
Value w15857(const Call& c) { (void)c;     Value r_89000 = c[0]; 
return (equal(get(r_89000, NM(3593), SITE(147628)), TX(1330)) ? TX(13792) : TX(13793));
}
// function 139803
Value w15871(const Call& c) { (void)c;   const Value f3_89020 = c.fn->held_()[0];  Value x_89021 = c[0]; 
return Value(equal(get(x_89021, NM(154), SITE(147653)), f3_89020));
}
// own7 139878
Value w15897(const Call& c) { (void)c;     Value s2_89077 = c[0]; Value id_89078 = c[1]; 
return ({ const Value t229367 = get(s2_89077, NM(1363), SITE(147741)); ({ const Value t229368[] = {Value(function(w15898, "", 1, {id_89078}, 2))}; invoke(t229367, NM(326), SITE(147742), t229368, uint32_t(1)); }); });
}
// hornAt 139973
Value w15913(const Call& c) { Globals& G = *now_; (void)c;     Value n3_89113 = c[0]; 
return ({ const Value t229422 = ({ const Value t229420 = G.HORNS2_4235; ({ const Value t229421[] = {Value(function(w15914, "", 1, {n3_89113}, 2))}; invoke(t229420, NM(326), SITE(147771), t229421, uint32_t(1)); }); }); truthy(t229422) ? t229422 : null; });
}
// function 140395
Value w16021(const Call& c) { (void)c;     Value x_89225 = c[0]; 
return Value(!truthy(get(x_89225, NM(1763), SITE(147957))));
}
// function 142434
Value w16267(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0]; const Value j_89784 = c.fn->held_()[1];  const Value t231899 = c[0]; needObject(t231899); Value h4_89790 = get(t231899, NM(155), SITE(149951)); Value q2_89791 = get(t231899, NM(524), SITE(149952)); 
return ({ const Value t231900[] = {get(element(G.HANDS_4167, h4_89790), NM(18), SITE(149953)), listed({TX(608), get(c2_89767, NM(1), SITE(149954)), j_89784, h4_89790}), made(SHAPE(643), {get(q2_89791, NM(500), SITE(149955)), get(q2_89791, NM(1849), SITE(149956)), Value(1.0), get(q2_89791, NM(820), SITE(149957)), (equal(h4_89790, TX(2701)) ? glue({get(q2_89791, NM(1849), SITE(149958)), TX(2772), (less(get(q2_89791, NM(1849), SITE(149959)), Value(1.0), 1) ? TX(476) : TX(26)), TX(14378), Value(Jround((num(get(q2_89791, NM(884), SITE(149960))) * 100.0))), TX(14379)}) : glue({get(element(G.HANDS_4167, h4_89790), NM(195), SITE(149961)), (less(get(q2_89791, NM(1853), SITE(149962)), Value(1.0), 1) ? TX(14380) : TX(26))}))})}; call(G.ch_4341, undefined, t231900, uint32_t(3)); });
}
// function 143417
Value w16424(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90102 = c.fn->held_()[0];  Value p2_90104 = c[0]; 
return ({ const Value t232815[] = {p2_90104, made(SHAPE(2328), {get(c2_90102, NM(93), SITE(151106)), ({ const Value t232816 = get(get(c2_90102, NM(81), SITE(151107)), NM(3650), SITE(151108)); truthy(t232816) ? t232816 : Value((Jmod(num(get(c2_90102, NM(93), SITE(151109))), 14.0) > 12.6)); }), ({ const Value t232817 = get(get(c2_90102, NM(81), SITE(151110)), NM(3651), SITE(151111)); truthy(t232817) ? t232817 : Value(0.0); }), (truthy(get(get(c2_90102, NM(81), SITE(151112)), NM(3652), SITE(151113))) ? TX(771) : ({ 0.0; undefined; })), get(get(c2_90102, NM(81), SITE(151114)), NM(3650), SITE(151115)), Value(equal(get(get(c2_90102, NM(81), SITE(151116)), NM(2030), SITE(151117)), TX(495)))})}; call(G.dog2_3758, undefined, t232815, uint32_t(2)); });
}
// lifting 143467
Value w16438(const Call& c) { Globals& G = *now_; (void)c;      
return G.lifting_4392;
}
// page4 143537
Value w16447(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W6_90161 = c.fn->held_()[0]; const Value H5_90162 = c.fn->held_()[1]; const Value M6_90158 = c.fn->held_()[2];  Value n3_90166 = c[0]; 
Value c2_90167 = ({ const Value t233001 = ({ const Value t233004 = self; Value t233003 = get(t233004, NM(3656), SITE(151322)); if (!truthy(t233003)) { t233003 = Value(array()); set(t233004, NM(3656), t233003, SITE(151323)); } t233003; }); const Value t233002 = n3_90166; Value t233000 = element(t233001, t233002); if (!truthy(t233000)) { t233000 = ({ const Value t233007 = ({ const Value t233005 = global(NM(30), SITE(151324)); ({ const Value t233006[] = {TX(303)}; invoke(t233005, NM(591), SITE(151325), t233006, uint32_t(1)); }); }); ({ const Value t233008[] = {TX(304)}; invoke(t233007, NM(592), SITE(151326), t233008, uint32_t(1)); }); }); put(t233001, t233002, t233000); } t233000; });
if ((!equal(get(get(c2_90167, NM(1461), SITE(151327)), NM(51), SITE(151328)), W6_90161) || !equal(get(get(c2_90167, NM(1461), SITE(151329)), NM(338), SITE(151330)), H5_90162))) {
{
(void)({ const Value t233009 = W6_90161; set(get(c2_90167, NM(1461), SITE(151331)), NM(51), t233009, SITE(151332)); t233009; });
(void)({ const Value t233010 = H5_90162; set(get(c2_90167, NM(1461), SITE(151333)), NM(338), t233010, SITE(151334)); t233010; });
}
}
(void)({ const Value t233011 = c2_90167; ({ const Value t233012[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t233011, NM(1008), SITE(151335), t233012, uint32_t(6)); }); });
(void)({ const Value t233013 = TX(98); set(c2_90167, NM(273), t233013, SITE(151336)); t233013; });
(void)({ const double t233014 = 1.0; set(c2_90167, NM(151), Value(t233014), SITE(151337)); t233014; });
(void)({ const Value t233015 = c2_90167; ({ const Value t233016[] = {Value(0.0), Value(0.0), W6_90161, H5_90162}; invoke(t233015, NM(1687), SITE(151338), t233016, uint32_t(4)); }); });
(void)({ const Value t233017 = c2_90167; ({ const Value t233018[] = {M6_90158}; invoke(t233017, NM(1008), SITE(151339), t233018, uint32_t(1)); }); });
return c2_90167;
}
// function 143629
Value w16454(const Call& c) { (void)c;   const Value n3_90176 = c.fn->held_()[0]; const Value p_90183 = c.fn->held_()[1]; const Value paper2_90177 = c.fn->held_()[2];  Value w_90213 = c[0]; Value i_90214 = c[1]; 
if (less(n3_90176, Value((0.5 + (0.2 * num(i_90214)))), 0)) {
return undefined;
}
Value r_90215 = add(get(w_90213, NM(97), SITE(151401)), Value(0.025));
(void)({ const Value t233115 = p_90183; ({ const Value t233116[] = {get(w_90213, NM(0), SITE(151402)), get(w_90213, NM(97), SITE(151403)), Value(function(w16455, "", 1, {r_90215, i_90214, w_90213, paper2_90177}, 2))}; invoke(t233115, NM(404), SITE(151404), t233116, uint32_t(3)); }); });
return undefined;
}
// function 143891
Value w16478(const Call& c) { (void)c;   const Value c2_90287 = c.fn->held_()[0];  Value p_90288 = c[0]; 
return ({ Value t233317 = get(c2_90287, NM(93), SITE(151596)); f4696(p_90288, t233317, get(c2_90287, NM(81), SITE(151597))); });
}
// cat 144050
Value w16524(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat2_4453;
}
// function 144840
Value w16616(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90572 = c.fn->held_()[0];  Value p_90573 = c[0]; 
return ({ const Value t234018[] = {p_90573, get(c2_90572, NM(93), SITE(152070)), made(SHAPE(2336), {get(get(c2_90572, NM(81), SITE(152071)), NM(335), SITE(152072))})}; call(G.lathe_4446, undefined, t234018, uint32_t(3)); });
}
// function 145126
Value w16664(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90720 = c[0]; 
const Value t234293 = c2_90720; needObject(t234293); Value P14_90721 = get(t234293, NM(601), SITE(152310)); double x_90722 = (num(get(get(get(P14_90721, NM(6), SITE(152311)), NM(2069), SITE(152312)), NM(0), SITE(152313))) - 0.1); Value w_90723 = ({ const Value t234294[] = {TX(2706), get(P14_90721, NM(420), SITE(152314)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t234294, uint32_t(3)); });
(void)({ const Value t234297 = ({ const Value t234295 = w_90723; ({ const Value t234296[] = {Value(x_90722), Value(1.0)}; invoke(t234295, NM(886), SITE(152315), t234296, uint32_t(2)); }); }); ({ const Value t234298[] = {Value(1.0)}; invoke(t234297, NM(613), SITE(152316), t234298, uint32_t(1)); }); });
Value t0_90724 = get(w_90723, NM(93), SITE(152317));
(void)({ const Value t234307 = ({ const Value t234305 = ({ const Value t234303 = ({ const Value t234301 = ({ const Value t234299 = w_90723; ({ const Value t234300[] = {TX(452), Value(1.4), made(SHAPE(793), {made(SHAPE(2343), {listed({Value(0.2), Value(0.2)}), Value((-0.35))})})}; invoke(t234299, NM(890), SITE(152318), t234300, uint32_t(3)); }); }); ({ const Value t234302[] = {TX(906), Value(2.6), made(SHAPE(793), {made(SHAPE(2343), {listed({Value(0.2), Value((-0.2))}), Value(0.4)})})}; invoke(t234301, NM(890), SITE(152319), t234302, uint32_t(3)); }); }); ({ const Value t234304[] = {TX(969), Value(1.4)}; invoke(t234303, NM(890), SITE(152320), t234304, uint32_t(2)); }); }); ({ const Value t234306[] = {get(P14_90721, NM(420), SITE(152321)), Value(1.0)}; invoke(t234305, NM(886), SITE(152322), t234306, uint32_t(2)); }); }); invoke(t234307, NM(82), SITE(152323), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90723, NM(93), SITE(152324)), listed({listed({add(t0_90724, Value(3.2)), TX(2706), TX(14717)})}), listed({listed({add(t0_90724, Value(4.0)), TX(4120), Value((-8.0))})}), Value(function(w16665, "at", 1, {w_90723, t0_90724, Value(x_90722)}, 2))});
}
// function 145310
Value w16754(const Call& c) { Globals& G = *now_; (void)c;   const Value b_90812 = c.fn->held_()[0]; const Value u_90813 = c.fn->held_()[1];  Value q2_90814 = c[0]; Value i_90815 = c[1]; 
return Value(double(i32(num(({ const Value t234607[] = {q2_90814, element(b_90812, i_90815), u_90813}; call(G.mix22_4492, undefined, t234607, uint32_t(3)); }))) | i32(0.0)));
}
// boiler 145902
Value w16806(const Call& c) { (void)c;     Value p_90949 = c[0]; Value t_90950 = c[1]; Value t234952 = c[2]; if (t234952.undef()) t234952 = Value(object()); Value s2_90951 = t234952; 
(void)({ const Value t234953 = p_90949; ({ const Value t234954[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(3941)}; invoke(t234953, NM(97), SITE(152854), t234954, uint32_t(5)); }); });
(void)({ const Value t234955 = p_90949; ({ const Value t234956[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t234957 = p_90949; ({ const Value t234958[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(14779)}), listed({Value(0.3), TX(14780)}), listed({Value(1.0), TX(14781)})}; invoke(t234957, NM(192), SITE(152855), t234958, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t234955, NM(97), SITE(152856), t234956, uint32_t(7)); }); });
(void)({ const Value t234959 = p_90949; ({ const Value t234960[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(14782), Value(1.0), Value(0.01)}; invoke(t234959, NM(97), SITE(152857), t234960, uint32_t(7)); }); });
{ double n3_90953 = 0.0;
for (; (n3_90953 < 4.0); (n3_90953 = (n3_90953 + 1.0))) {
{
double f3_90954 = (0.02 + (0.014 * std::fabs(std::sin(({ double t234962 = (num(t_90950) * 9.0); (t234962 + (n3_90953 * 1.7)); })))));
(void)({ const Value t234963 = p_90949; ({ const Value t234964[] = {listed({listed({Value((0.145 + (n3_90953 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_90953 * 0.036))), Value((0.108 + f3_90954))}), listed({Value((0.172 + (n3_90953 * 0.036))), Value(0.108)})}), TX(14783), Value(0.0)}; invoke(t234963, NM(571), SITE(152858), t234964, uint32_t(3)); }); });
}
} }
(void)({ const Value t234965 = p_90949; ({ const Value t234966[] = {Value(0.32), Value(0.24), Value(0.045), TX(14774)}; invoke(t234965, NM(80), SITE(152859), t234966, uint32_t(4)); }); });
double v_90952 = (1.4 + (0.1 * std::sin((num(t_90950) * 0.7))));
(void)({ const Value t234967 = p_90949; ({ const Value t234968[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_90952)))), Value((0.24 + (0.035 * std::sin(v_90952))))})}), TX(3619), Value(0.006)}; invoke(t234967, NM(156), SITE(152860), t234968, uint32_t(3)); }); });
(void)({ const Value t234969 = p_90949; ({ const Value t234970[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(14784), Value(0.0)}; invoke(t234969, NM(97), SITE(152861), t234970, uint32_t(6)); }); });
(void)({ const Value t234971 = p_90949; ({ const Value t234972[] = {TX(14785), Value(0.18), Value(0.485), Value(0.05), TX(14786)}; invoke(t234971, NM(93), SITE(152862), t234972, uint32_t(5)); }); });
(void)({ const Value t234973 = p_90949; ({ const Value t234974[] = {TX(14787), Value(0.18), Value(0.425), Value(0.05), TX(14786)}; invoke(t234973, NM(93), SITE(152863), t234974, uint32_t(5)); }); });
for (Walk t234975(listed({Value(0.08), Value(0.2), Value(0.32)})); t234975.next();) { Value a2_90955 = t234975.now();
(void)({ const Value t234976 = p_90949; ({ const Value t234977[] = {listed({listed({a2_90955, Value(0.0)}), listed({a2_90955, Value((-0.32))})}), TX(3946), Value(0.022)}; invoke(t234976, NM(215), SITE(152864), t234977, uint32_t(3)); }); });
}
return undefined;
}
// function 148847
Value w17109(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91743 = c[0]; 
const Value t236972 = c2_91743; needObject(t236972); Value P14_91744 = get(t236972, NM(601), SITE(154126)); double way2_91745 = Jmod(num(get(c2_91743, NM(86), SITE(154127))), 3.0); Value w_91746 = ({ const Value t236973[] = {TX(2705), get(P14_91744, NM(420), SITE(154128))}; construct(G.Way2_4405, t236973, uint32_t(2)); });
(void)({ const Value t236976 = ({ const Value t236974 = w_91746; ({ const Value t236975[] = {Value(1.0)}; invoke(t236974, NM(613), SITE(154129), t236975, uint32_t(1)); }); }); ({ const Value t236977[] = {TX(969), Value(2.2)}; invoke(t236976, NM(890), SITE(154130), t236977, uint32_t(2)); }); });
Value t1_91747 = get(w_91746, NM(93), SITE(154131));
(void)({ const Value t236980 = ({ const Value t236978 = w_91746; ({ const Value t236979[] = {Value((-1.0))}; invoke(t236978, NM(613), SITE(154132), t236979, uint32_t(1)); }); }); ({ const Value t236981[] = {TX(743), Value(1.6)}; invoke(t236980, NM(890), SITE(154133), t236981, uint32_t(2)); }); });
(void)({ const Value t236982 = w_91746; ({ const Value t236983[] = {TX(452), Value(1.6)}; invoke(t236982, NM(890), SITE(154134), t236983, uint32_t(2)); }); });
if ((way2_91745 == 0.0)) {
{
(void)({ const Value t236986 = ({ const Value t236984 = w_91746; ({ const Value t236985[] = {Value(1.0)}; invoke(t236984, NM(613), SITE(154135), t236985, uint32_t(1)); }); }); ({ const Value t236987[] = {TX(969), Value(2.2)}; invoke(t236986, NM(890), SITE(154136), t236987, uint32_t(2)); }); });
}
} else {
if ((way2_91745 == 1.0)) {
{
(void)({ const Value t236992 = ({ const Value t236990 = ({ const Value t236988 = w_91746; ({ const Value t236989[] = {add(get(P14_91744, NM(97), SITE(154137)), Value(0.52))}; invoke(t236988, NM(886), SITE(154138), t236989, uint32_t(1)); }); }); ({ const Value t236991[] = {TX(166), Value(3.0)}; invoke(t236990, NM(890), SITE(154139), t236991, uint32_t(2)); }); }); ({ const Value t236993[] = {get(P14_91744, NM(420), SITE(154140))}; invoke(t236992, NM(886), SITE(154141), t236993, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t236998 = ({ const Value t236996 = ({ const Value t236994 = w_91746; ({ const Value t236995[] = {Value((num(get(P14_91744, NM(99), SITE(154142))) - 0.4))}; invoke(t236994, NM(886), SITE(154143), t236995, uint32_t(1)); }); }); ({ const Value t236997[] = {TX(3792), Value(1.4), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.3), Value(0.3)})})})}; invoke(t236996, NM(890), SITE(154144), t236997, uint32_t(3)); }); }); ({ const Value t236999[] = {get(P14_91744, NM(420), SITE(154145))}; invoke(t236998, NM(886), SITE(154146), t236999, uint32_t(1)); }); });
}
}
}
(void)({ const Value t237002 = ({ const Value t237000 = w_91746; ({ const Value t237001[] = {TX(797), Value(1.4)}; invoke(t237000, NM(890), SITE(154147), t237001, uint32_t(2)); }); }); invoke(t237002, NM(82), SITE(154148), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91746, NM(93), SITE(154149)), listed({listed({Value(0.3), TX(2705), TX(3614)}), listed({((way2_91745 == 0.0) ? add(t1_91747, Value(3.6)) : ((way2_91745 == 1.0) ? ({ Value t237004 = add(t1_91747, Value(4.0)); add(t237004, Value((({ Value t237003 = add(get(P14_91744, NM(97), SITE(154150)), Value(0.52)); (num(t237003) - num(get(P14_91744, NM(420), SITE(154151)))); }) / 1.15))); }) : ({ Value t237006 = add(t1_91747, Value(3.4)); add(t237006, Value((({ double t237005 = (num(get(P14_91744, NM(99), SITE(154152))) - 0.4); (t237005 - num(get(P14_91744, NM(420), SITE(154153)))); }) / 1.15))); }))), TX(2705), element(listed({TX(15023), TX(15024), TX(15025)}), way2_91745)})}), Value(array()), Value(function(w17110, "at", 1, {w_91746, Value(way2_91745), t1_91747, P14_91744, c2_91743}, 0))});
}
// at 149095
Value w17185(const Call& c) { Globals& G = *now_; (void)c;   const Value w_91963 = c.fn->held_()[0]; const double x_91962 = num(c.fn->held_()[1]); const double d_91961 = num(c.fn->held_()[2]); const Value G14_91960 = c.fn->held_()[3]; const Value t0_91964 = c.fn->held_()[4];  Value t_91965 = c[0]; 
Value m3_91966 = ({ const Value t237572 = w_91963; ({ const Value t237573[] = {t_91965}; invoke(t237572, NM(6), SITE(154612), t237573, uint32_t(1)); }); });
if (equal(get(m3_91966, NM(84), SITE(154613)), TX(4075))) {
(void)f4698(m3_91966, Value((x_91962 - (d_91961 * 0.5))), get(G14_91960, NM(2040), SITE(154614)), undefined);
}
return made(SHAPE(2395), {m3_91966, made(SHAPE(2405), {Value(({ Value t237576 = ({ const Value t237574[] = {t_91965, Value(0.2), Value(0.8)}; call(G.S23_4649, undefined, t237574, uint32_t(3)); }); (num(t237576) * (1.0 - num(({ const Value t237575[] = {t_91965, Value((num(get(w_91963, NM(93), SITE(154615))) - 1.4)), Value((num(get(w_91963, NM(93), SITE(154616))) - 0.7))}; call(G.S23_4649, undefined, t237575, uint32_t(3)); })))); })), Value((truthy(({ const Value t237577[] = {t_91965, Value((num(t0_91964) - 0.5)), add(t0_91964, Value(4.0))}; call(G.on9_4650, undefined, t237577, uint32_t(3)); })) ? (0.005 * std::sin((num(t_91965) * 77.0))) : 0.0))})});
}
// function 149183
Value w17215(const Call& c) { (void)c;      
return Value(1.0);
}
// next 150203
Value w17352(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t239016 = self; invoke(t239016, NM(1600), SITE(155990), nullptr, uint32_t(0)); }))) {
return TX(15079);
}
if (truthy(({ Value t239018; t239018 = ({ const Value t239019 = get(self, NM(1980), SITE(155991)); if (t239019.none()) goto L239017; get(t239019, NM(1868), SITE(155992)); }); L239017: t239018; }))) {
{
(void)({ const Value t239020 = null; set(self, NM(1980), t239020, SITE(155993)); t239020; });
return TX(15079);
}
}
Value l_92378 = ({ const Value t239022 = ({ const Value t239021 = self; invoke(t239021, NM(1326), SITE(155994), nullptr, uint32_t(0)); }); ({ const Value t239023[] = {Value(function(w17353, "", 2, {}, 2))}; invoke(t239022, NM(21), SITE(155995), t239023, uint32_t(1)); }); }); Value n3_92379 = ({ const Value t239025 = add(({ const Value t239024 = get(self, NM(6), SITE(155996)); !t239024.none() ? t239024 : Value((-1.0)); }), Value(1.0)); set(self, NM(6), t239025, SITE(155997)); t239025; });
if (less(n3_92379, lengthOf(l_92378, SITE(155998)), 3)) {
{
(void)({ const double t239026 = (-1.0); set(self, NM(6), Value(t239026), SITE(155999)); t239026; });
(void)({ const Value t239027 = self; invoke(t239027, NM(508), SITE(156000), nullptr, uint32_t(0)); });
return TX(643);
}
}
return ({ const Value t239028 = self; ({ const Value t239029[] = {element(l_92378, n3_92379), Value(9.0)}; invoke(t239028, NM(843), SITE(156001), t239029, uint32_t(2)); }); });
}
// function 150424
Value w17387(const Call& c) { (void)c;   const Value f3_92514 = c.fn->held_()[0];  Value p2_92515 = c[0]; 
return ({ const Value t239522 = p2_92515; ({ const Value t239523[] = {TX(1375), Value(0.0), Value(0.0), Value((0.13 + (0.07 * num(f3_92514)))), glue({TX(14865), Value((1.0 - num(f3_92514))), TX(74)})}; invoke(t239522, NM(93), SITE(156476), t239523, uint32_t(5)); }); });
}
// function 150638
Value w17436(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value now3_92638 = c.fn->held_()[0];  Value r_92639 = c[0]; 
return glue({TX(15120), r_92639, TX(13395), Value(equal(r_92639, now3_92638)), TX(13413), (truthy(({ const Value t239891 = get(self, NM(945), SITE(156857)); !truthy(t239891) ? t239891 : Value(!equal(r_92639, get(self, NM(945), SITE(156858)))); })) ? TX(13414) : TX(26)), TX(15121), element(G.ROOM12_4693, r_92639), TX(4409), element(G.SHORT2_4694, r_92639), TX(4396)});
}
// pushed2 150961
Value w17496(const Call& c) { (void)c;     Value G14_92805 = c[0]; 
return get(G14_92805, NM(1140), SITE(157184));
}
// box10 152589
Value f17717(Value a2_93587, Value b_93588, Value c3_93589, Value d_93590, Value col_93591, Value x_93569) { Globals& G = *now_; 
(void)({ const Value t242377 = col_93591; set(x_93569, NM(49), t242377, SITE(158723)); t242377; });
(void)({ const Value t242378 = x_93569; ({ const Value t242379[] = {a2_93587, b_93588, c3_93589, d_93590}; invoke(t242378, NM(235), SITE(158724), t242379, uint32_t(4)); }); });
(void)({ const Value t242380 = G.INK18_4814; set(x_93569, NM(131), t242380, SITE(158725)); t242380; });
(void)({ const double t242381 = 1.0; set(x_93569, NM(135), Value(t242381), SITE(158726)); t242381; });
(void)({ const Value t242382 = x_93569; ({ const Value t242383[] = {a2_93587, b_93588, c3_93589, d_93590}; invoke(t242382, NM(332), SITE(158727), t242383, uint32_t(4)); }); });
return undefined;
}
// function 153035
Value w17763(const Call& c) { (void)c;   const double w_93858 = num(c.fn->held_()[0]); const double h4_93859 = num(c.fn->held_()[1]); const Value col_93883 = c.fn->held_()[2]; const Value line8_93884 = c.fn->held_()[3]; const double rot_93860 = num(c.fn->held_()[4]);  Value p_93885 = c[0]; 
return ({ const Value t243090 = p_93885; ({ const Value t243091[] = {Value(0.0), Value(0.0), Value(function(w17764, "", 1, {Value(w_93858), Value(h4_93859), col_93883, line8_93884}, 2)), Value(rot_93860)}; invoke(t243090, NM(404), SITE(159288), t243091, uint32_t(4)); }); });
}
// function 153072
Value w17778(const Call& c) { (void)c;   const double w_93916 = num(c.fn->held_()[0]); const double h4_93917 = num(c.fn->held_()[1]); const Value col_93946 = c.fn->held_()[2]; const Value more7_93948 = c.fn->held_()[3];  Value p2_93950 = c[0]; 
(void)({ const Value t243162 = p2_93950; ({ const Value t243163[] = {Value(((-w_93916) / 2.0)), Value(((-h4_93917) / 2.0)), Value(w_93916), Value(h4_93917), col_93946, Value(1.0), Value(0.0), Value(0.001)}; invoke(t243162, NM(97), SITE(159324), t243163, uint32_t(8)); }); });
(void)({ Value t243165; t243165 = ({ const Value t243166 = more7_93948; if (t243166.none()) goto L243164; ({ const Value t243167[] = {p2_93950}; call(t243166, undefined, t243167, uint32_t(1)); }); }); L243164: t243165; });
return undefined;
}
// busy 153235
Value w17801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(601), SITE(159378))) && ({ Value t243260 = get(self, NM(93), SITE(159379)); less(t243260, get(get(self, NM(601), SITE(159380)), NM(82), SITE(159381)), 0); })));
}
// skip 153248
Value w17804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(891), SITE(159393)))) {
return Value(false);
}
(void)({ Value t243273; t243273 = ({ const Value t243274 = get(get(self, NM(3283), SITE(159394)), NM(870), SITE(159395)); if (t243274.none()) goto L243272; invoke(t243274, NM(3701), SITE(159396), nullptr, uint32_t(0)); }); L243272: t243273; });
(void)({ const Value t243275 = get(get(self, NM(601), SITE(159397)), NM(82), SITE(159398)); set(self, NM(93), t243275, SITE(159399)); t243275; });
(void)({ const bool t243276 = true; set(self, NM(1313), Value(t243276), SITE(159400)); t243276; });
(void)({ const Value t243277 = self; invoke(t243277, NM(2147), SITE(159401), nullptr, uint32_t(0)); });
return Value(true);
}
// sheets 153300
Value w17809(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value high4_94007 = c[0]; Value low9_94008 = c[1]; 
double d_94009 = Jmin(2.0, num(({ const Value t243335 = get(self, NM(2306), SITE(159462)); truthy(t243335) ? t243335 : Value(1.0); }))); Value w_94010 = get(self, NM(32), SITE(159463)); double h4_94011 = Jround((num(w_94010) * num(high4_94007)));
(void)({ Value t243337 = get(self, NM(99), SITE(159464)); ({ const double t243336 = Jround((num(w_94010) * d_94009)); set(t243337, NM(51), Value(t243336), SITE(159465)); t243336; }); });
(void)({ const double t243338 = Jround((h4_94011 * d_94009)); set(get(self, NM(99), SITE(159466)), NM(338), Value(t243338), SITE(159467)); t243338; });
(void)({ const double t243339 = (num(w_94010) * d_94009); set(self, NM(107), Value(t243339), SITE(159468)); t243339; });
(void)({ const double t243341 = ({ Value t243340 = get(get(self, NM(99), SITE(159469)), NM(338), SITE(159470)); (num(t243340) - (num(low9_94008) * num(get(self, NM(107), SITE(159471))))); }); set(self, NM(598), Value(t243341), SITE(159472)); t243341; });
(void)({ const Value t243342 = f17810(w_94010, d_94009, h4_94011); set(self, NM(799), t243342, SITE(159473)); t243342; });
(void)({ const Value t243343 = f17810(w_94010, d_94009, h4_94011); set(self, NM(233), t243343, SITE(159474)); t243343; });
return listed({get(self, NM(799), SITE(159475)), get(self, NM(233), SITE(159476)), Value(d_94009)});
}
// page3 154125
Value w17921(const Call& c) { Globals& G = *now_; (void)c;     Value p_94526 = c[0]; Value W6_94527 = c[1]; Value h4_94528 = c[2]; Value no_94529 = c[3]; Value f3_94530 = c[4]; 
(void)({ const Value t244578 = p_94526; ({ const Value t244579[] = {Value(0.0), Value(0.0), W6_94527, h4_94528, TX(15659), G.INK21_4886, Value(0.003), Value(0.0025)}; invoke(t244578, NM(97), SITE(160237), t244579, uint32_t(8)); }); });
(void)({ const Value t244580 = p_94526; ({ const Value t244581[] = {Value(0.012), Value((num(h4_94528) - 0.02)), Value((num(W6_94527) - 0.024)), Value(0.0016), TX(15660), Value(0.0)}; invoke(t244580, NM(97), SITE(160238), t244581, uint32_t(6)); }); });
(void)({ const Value t244582 = p_94526; ({ const Value t244583[] = {Value(toStr(no_94529)), Value((num(W6_94527) / 2.0)), Value((num(h4_94528) - 0.0165)), Value(0.011), TX(15661), TX(34), Value(600.0)}; invoke(t244582, NM(93), SITE(160239), t244583, uint32_t(7)); }); });
(void)({ const Value t244584[] = {p_94526}; call(f3_94530, undefined, t244584, uint32_t(1)); });
return undefined;
}
// back 154412
Value w17960(const Call& c) { Globals& G = *now_; (void)c;     Value p_94643 = c[0]; Value w_94644 = c[1]; Value h4_94645 = c[2]; 
(void)({ const Value t244924 = p_94643; ({ const Value t244925[] = {Value((-0.1)), Value(0.0), add(w_94644, Value(0.2)), add(h4_94645, Value(0.1)), TX(15720), Value(0.0)}; invoke(t244924, NM(97), SITE(160382), t244925, uint32_t(6)); }); });
(void)({ const Value t244926 = p_94643; ({ const Value t244927[] = {Value((-0.1)), Value(0.0), add(w_94644, Value(0.2)), Value(0.8), TX(15721), Value(0.0)}; invoke(t244926, NM(97), SITE(160383), t244927, uint32_t(6)); }); });
(void)({ const Value t244928 = p_94643; ({ const Value t244929[] = {Value((-0.1)), Value(0.8), add(w_94644, Value(0.2)), Value(0.03), TX(15722), Value(0.0)}; invoke(t244928, NM(97), SITE(160384), t244929, uint32_t(6)); }); });
{ double a2_94646 = 0.4;
for (; less(Value(a2_94646), w_94644, 0); (void)(a2_94646 = (a2_94646 + 1.2))) {
(void)({ const Value t244931 = p_94643; ({ const Value t244932[] = {listed({listed({Value(a2_94646), Value(0.83)}), listed({Value(a2_94646), h4_94645})}), TX(15723), Value(0.01)}; invoke(t244931, NM(156), SITE(160385), t244932, uint32_t(3)); }); });
} }
(void)({ const Value t244933 = p_94643; ({ const Value t244934[] = {Value(0.5), Value(1.05), Value(function(w17961, "", 1, {}, 2))}; invoke(t244933, NM(404), SITE(160386), t244934, uint32_t(3)); }); });
(void)({ const Value t244935 = p_94643; ({ const Value t244936[] = {Value(3.9), Value(1.0), Value(1.7), Value(0.66), TX(15724), G.INK21_4886, Value(0.01)}; invoke(t244935, NM(97), SITE(160387), t244936, uint32_t(7)); }); });
(void)({ const Value t244937 = p_94643; ({ const Value t244938[] = {listed({listed({Value(4.05), Value(1.12)}), listed({Value(4.35), Value(1.5)}), listed({Value(4.7), Value(1.42)}), listed({Value(5.45), Value(1.2)})}), TX(15678), Value(0.014)}; invoke(t244937, NM(156), SITE(160388), t244938, uint32_t(3)); }); });
(void)({ const Value t244939 = p_94643; ({ const Value t244940[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(5.45), Value(1.1)})}), TX(13003), Value(0.008)}; invoke(t244939, NM(156), SITE(160389), t244940, uint32_t(3)); }); });
(void)({ const Value t244941 = p_94643; ({ const Value t244942[] = {listed({listed({Value(4.05), Value(1.1)}), listed({Value(4.05), Value(1.58)})}), TX(13003), Value(0.008)}; invoke(t244941, NM(156), SITE(160390), t244942, uint32_t(3)); }); });
(void)({ const Value t244943[] = {p_94643, w_94644, TX(15725), Value(0.06)}; call(G.tarmac2_4907, undefined, t244943, uint32_t(4)); });
return undefined;
}
// school 154945
Value w18053(const Call& c) { (void)c;     Value q2_94874 = c[0]; 
return made(SHAPE(2521), {Value(9.6), Value(8.4), listed({Value(242.0), Value(238.0), Value(226.0)}), listed({listed({Value(0.0), TX(15795), Value((-14.0)), Value(0.6), Value(0.2)}), listed({Value(0.8), TX(13561), Value((-17.0)), Value(0.9), Value(0.7)}), listed({Value(4.2), TX(914), Value((-13.0)), Value(0.6)})}), Value(function(w18054, "back", 3, {}, 2)), Value(function(w18056, "live", 2, {}, 2))});
}
// bake 155287
Value w18113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_95024 = get(self, NM(399), SITE(160828)); Value W6_95025 = get(E2_95024, NM(32), SITE(160829)); const Value t246035 = listOf(({ const Value t246033 = self; ({ const Value t246034[] = {Value(G.HIGH11_4889), Value(0.0)}; invoke(t246033, NM(2291), SITE(160830), t246034, uint32_t(2)); }); })); Value b_95026 = element(t246035, 0.0); Value l_95027 = element(t246035, 1.0); Value x_95028 = ({ const Value t246036 = b_95026; ({ const Value t246037[] = {TX(304)}; invoke(t246036, NM(592), SITE(160831), t246037, uint32_t(1)); }); }); double M6_95029 = ({ const double t246038 = (num(get(get(self, NM(99), SITE(160832)), NM(51), SITE(160833))) / num(W6_95025)); set(self, NM(1122), Value(t246038), SITE(160834)); t246038; });
(void)({ const double t246041 = Jround(({ Value t246040 = get(get(self, NM(99), SITE(160835)), NM(338), SITE(160836)); (num(t246040) - (num(({ const Value t246039 = get(E2_95024, NM(423), SITE(160837)); !t246039.none() ? t246039 : Value(0.34); })) * M6_95029)); })); set(self, NM(598), Value(t246041), SITE(160838)); t246041; });
Value p_95030 = ({ const Value t246042[] = {x_95028, Value(M6_95029)}; construct(G.Pen8_4884, t246042, uint32_t(2)); }); double h4_95031 = ({ double t246044 = (num(get(get(self, NM(99), SITE(160839)), NM(338), SITE(160840))) / M6_95029); (t246044 - num(({ const Value t246043 = get(E2_95024, NM(423), SITE(160841)); !t246043.none() ? t246043 : Value(0.34); }))); });
if (truthy(get(E2_95024, NM(150), SITE(160842)))) {
{
const Value t246045 = listOf(get(E2_95024, NM(150), SITE(160843))); Value place6_95032 = element(t246045, 0.0); Value cx_95033 = element(t246045, 1.0); Value hour_95034 = element(t246045, 2.0); Value i_95035 = get(get(get(self, NM(755), SITE(160844)), NM(815), SITE(160845)), NM(78), SITE(160846)); Value P14_95036 = f4811(i_95035, Value(0.0), null, made(SHAPE(788), {place6_95032}));
if (truthy(get(E2_95024, NM(1192), SITE(160847)))) {
(void)eraseAt(get(P14_95036, NM(6), SITE(160848)), get(E2_95024, NM(1192), SITE(160849)));
}
(void)({ Value t246048 = made(SHAPE(2528), {Value(M6_95029), Value(function(w18114, "X", 1, {P14_95036, cx_95033, Value(M6_95029)}, 2)), get(self, NM(598), SITE(160850)), get(b_95026, NM(51), SITE(160851)), get(b_95026, NM(338), SITE(160852)), Value(({ Value t246046 = get(self, NM(598), SITE(160853)); (num(t246046) - (G.BACK5_4890 * M6_95029)); }))}); f4814(x_95028, t246048, P14_95036, made(SHAPE(2529), {hour_95034, Value((truthy(get(get(self, NM(755), SITE(160854)), NM(201), SITE(160855))) ? 2.0 : 0.0)), ({ const Value t246047 = get(get(self, NM(755), SITE(160856)), NM(1309), SITE(160857)); truthy(t246047) ? t246047 : TX(3774); }), Value(1.0)})); });
}
}
if (truthy(get(E2_95024, NM(949), SITE(160858)))) {
{
Value i_95038 = get(get(get(self, NM(755), SITE(160859)), NM(815), SITE(160860)), NM(78), SITE(160861)); Value q2_95039 = made(SHAPE(2530), {i_95038, get(get(self, NM(755), SITE(160862)), NM(420), SITE(160863)), get(get(self, NM(755), SITE(160864)), NM(1789), SITE(160865))}); Value P14_95040 = f4855(i_95038, Value(0.0), null, q2_95039);
(void)({ const double t246050 = ({ Value t246049 = get(P14_95040, NM(99), SITE(160866)); (num(t246049) - num(get(E2_95024, NM(949), SITE(160867)))); }); set(P14_95040, NM(37), Value(t246050), SITE(160868)); t246050; });
(void)({ const Value t246051 = add(get(P14_95040, NM(37), SITE(160869)), W6_95025); set(P14_95040, NM(264), t246051, SITE(160870)); t246051; });
(void)({ Value t246057 = made(SHAPE(2528), {Value(M6_95029), Value(function(w18115, "X", 1, {P14_95040, Value(M6_95029)}, 2)), get(self, NM(598), SITE(160871)), get(b_95026, NM(51), SITE(160872)), get(b_95026, NM(338), SITE(160873)), Value(({ Value t246052 = get(self, NM(598), SITE(160874)); (num(t246052) - (G.BACK5_4890 * M6_95029)); }))}); Value t246058 = ({ Obj* t246053 = object(4); t246053->put(NM(68), Value(15.0)); t246053->put(NM(463), Value(0.0)); t246053->put(NM(1309), ({ const Value t246054 = get(get(self, NM(755), SITE(160875)), NM(1309), SITE(160876)); truthy(t246054) ? t246054 : TX(3774); })); copyInto(t246053, ({ const Value t246055[] = {q2_95039, ({ const Value t246056 = get(get(self, NM(755), SITE(160877)), NM(72), SITE(160878)); truthy(t246056) ? t246056 : Value(0.0); })}; call(G.weeks2_4548, undefined, t246055, uint32_t(2)); })); Value{t246053}; }); f4859(x_95028, t246057, P14_95040, t246058, made(SHAPE(2062), {q2_95039})); });
}
}
if (truthy(get(E2_95024, NM(508), SITE(160879)))) {
(void)({ const Value t246059 = p_95030; ({ const Value t246060[] = {Value(0.0), get(self, NM(598), SITE(160880)), Value(function(w18116, "", 1, {E2_95024, W6_95025, Value(h4_95031)}, 2))}; invoke(t246059, NM(6), SITE(160881), t246060, uint32_t(3)); }); });
}
(void)({ const Value t246061 = self; ({ const Value t246062[] = {l_95027, Value(array())}; invoke(t246061, NM(217), SITE(160882), t246062, uint32_t(2)); }); });
return undefined;
}
// deal 155811
Value w18211(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_95222 = c[0]; 
return ({ const Value t246826[] = {get(self, NM(72), SITE(161711)), made(SHAPE(2544), {id_95222, ({ const Value t246831 = ({ Value t246828; t246828 = ({ const Value t246829 = get(self, NM(3283), SITE(161712)); const Value t246830 = get(t246829, NM(395), SITE(161713)); if (t246830.none()) goto L246827; call(t246830, t246829, nullptr, uint32_t(0)); }); L246827: t246828; }); !t246831.none() ? t246831 : Value(2.0); })})}; call(G.newCareer_5961, undefined, t246826, uint32_t(2)); });
}
// season 155942
Value w18281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95383 = c[0]; 
Value g_95384 = element(get(v_95383, NM(1847), SITE(162197)), 0.0); Value main_95385 = ({ const Value t247295 = get(g_95384, NM(1843), SITE(162198)); ({ const Value t247296[] = {Value(function(w18282, "", 1, {}, 2))}; invoke(t247295, NM(326), SITE(162199), t247296, uint32_t(1)); }); });
return made(SHAPE(2546), {get(v_95383, NM(1829), SITE(162200)), TX(16099), glue({({ const Value t247297 = self; invoke(t247297, NM(310), SITE(162201), nullptr, uint32_t(0)); }), TX(15986), ({ const Value t247298[] = {get(v_95383, NM(60), SITE(162202))}; call(G.h3_4931, undefined, t247298, uint32_t(1)); }), TX(16075), ({ const Value t247299 = self; ({ const Value t247300[] = {g_95384, ({ const Value t247301 = get(g_95384, NM(1843), SITE(162203)); ({ const Value t247302[] = {Value(function(w18283, "", 1, {main_95385}, 2))}; invoke(t247301, NM(4), SITE(162204), t247302, uint32_t(1)); }); })}; invoke(t247299, NM(204), SITE(162205), t247300, uint32_t(2)); }); }), TX(16086), ({ const Value t247305 = ({ const Value t247303 = get(v_95383, NM(1846), SITE(162206)); ({ const Value t247304[] = {Value(function(w18284, "", 1, {}, 2))}; invoke(t247303, NM(41), SITE(162207), t247304, uint32_t(1)); }); }); ({ const Value t247306[] = {TX(26)}; invoke(t247305, NM(42), SITE(162208), t247306, uint32_t(1)); }); }), TX(16087)}), (truthy(main_95385) ? ({ const Value t247307 = self; ({ const Value t247308[] = {main_95385, get(main_95385, NM(451), SITE(162209))}; invoke(t247307, NM(1852), SITE(162210), t247308, uint32_t(2)); }); }) : TX(26))});
}
// function 156360
Value w18341(const Call& c) { (void)c;     Value q2_95466 = c[0]; 
return Value(equal(element(q2_95466, 0.0), Value(3.0)));
}
// handName 156741
Value w18362(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t247920 = G.BIKE_5014; ({ const Value t247921[] = {get(G.S36_4966, NM(78), SITE(162778))}; invoke(t247920, NM(241), SITE(162779), t247921, uint32_t(1)); }); })) ? TX(16204) : (equal(get(G.S36_4966, NM(78), SITE(162777)), Value(1.0)) ? TX(16205) : (equal(get(G.S36_4966, NM(78), SITE(162776)), Value(15.0)) ? TX(16206) : TX(16207))));
}
// function 156903
Value w18392(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248026 = G.host3_4947; ({ const Value t248027[] = {TX(2552), made(SHAPE(946), {Value(6.0), Value(1.0)})}; invoke(t248026, NM(2174), SITE(162872), t248027, uint32_t(2)); }); });
}
// sideWant 157172
Value w18441(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.S36_4966, NM(2213), SITE(163064))) ? get(get(G.S36_4966, NM(1003), SITE(163054)), NM(77), SITE(163055)) : ({ const Value t248208 = ({ const Value t248206 = ({ const Value t248205 = get(get(G.S36_4966, NM(1003), SITE(163056)), NM(77), SITE(163057)); truthy(t248205) ? t248205 : G.SIDE_STD_148; }); ({ const Value t248207[] = {Value(function(w18442, "", 1, {}, 2))}; invoke(t248206, NM(4), SITE(163058), t248207, uint32_t(1)); }); }); ({ const Value t248209[] = {Value(0.0), Value((((equal(get(G.S36_4966, NM(288), SITE(163059)), TX(2058)) && !truthy(get(G.flat8_5081, NM(2223), SITE(163060)))) && !truthy(({ const Value t248210 = get(G.body2_4940, NM(43), SITE(163061)); ({ const Value t248211[] = {TX(4360)}; invoke(t248210, NM(2207), SITE(163062), t248211, uint32_t(1)); }); }))) ? 4.0 : 8.0))}; invoke(t248208, NM(187), SITE(163063), t248209, uint32_t(2)); }); }));
}
// function 157205
Value w18446(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_4966, NM(988), SITE(163077)), TX(2607)) && equal(get(G.S36_4966, NM(288), SITE(163078)), TX(2607))) && !truthy(G.sheet8_5089)) && !truthy(({ const Value t248227 = get(G.body2_4940, NM(43), SITE(163079)); ({ const Value t248228[] = {TX(49)}; invoke(t248227, NM(2207), SITE(163080), t248228, uint32_t(1)); }); }))));
}
// here2 157888
Value w18609(const Call& c) { Globals& G = *now_; (void)c;      
Value l_95732 = call(G.things19_5141, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t249100 = G.focusOn_5142; !truthy(t249100) ? t249100 : ({ const Value t249098 = l_95732; ({ const Value t249099[] = {G.focusOn_5142}; invoke(t249098, NM(241), SITE(163878), t249099, uint32_t(1)); }); }); })) ? G.focusOn_5142 : null);
}
// function 157939
Value w18637(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t249162 = true; set(G.S36_4966, NM(1647), Value(t249162), SITE(163920)); t249162; });
(void)({ const Value t249163 = G.host3_4947; ({ const Value t249164[] = {TX(4526), made(SHAPE(55), {Value(0.0)})}; invoke(t249163, NM(2174), SITE(163921), t249164, uint32_t(2)); }); });
return undefined;
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)w30, "townfolk.js:43 function"},
{(const void*)w65, "shadows.js:37 function"},
{(const void*)w96, "germanykit.js:11 box"},
{(const void*)w104, "germanykit.js:19 flood"},
{(const void*)f122, "germanykit.js:59 cover"},
{(const void*)w167, "germanyview.js:113 function"},
{(const void*)f187, "germanydom.js:35 narrow"},
{(const void*)f307, "road.js:161 lights3"},
{(const void*)w729, "roadstop.js:20 function"},
{(const void*)w788, "restplace.js:40 function"},
{(const void*)w943, "stationlocal.js:122 function"},
{(const void*)g996, "stationlocal.js:156 function"}, {(const void*)w996, "stationlocal.js:156 function"},
{(const void*)w1000, "stationlocal.js:159 function"},
{(const void*)w1008, "stationlocal.js:161 function"},
{(const void*)g1067, "stationwild.js:31 function"}, {(const void*)w1067, "stationwild.js:31 function"},
{(const void*)g1183, "stationrest.js:50 function"}, {(const void*)w1183, "stationrest.js:50 function"},
{(const void*)w1188, "stationrest.js:51 function"},
{(const void*)g1302, "stationplays.js:24 idle"}, {(const void*)w1302, "stationplays.js:24 idle"},
{(const void*)g1320, "stationmoon.js:15 function"}, {(const void*)w1320, "stationmoon.js:15 function"},
{(const void*)w1406, "stationway.js:57 function"},
{(const void*)f1435, "africabeasts.js:105 paintMarks"},
{(const void*)w1460, "carforms.js:393 function"},
{(const void*)f1462, "bodylight.js:18 make6"}, {(const void*)w1462, "bodylight.js:18 make6"},
{(const void*)f1510, "carart.js:1219 edge5"},
{(const void*)w1543, "carart.js:1296 function"},
{(const void*)f1589, "carart.js:1391 grade"},
{(const void*)f1659, "groundwork.js:21 stones"},
{(const void*)f1667, "roadpaint.js:15 surface"},
{(const void*)w1745, "roadpaint.js:83 function"},
{(const void*)w1830, "weatherview.js:22 function"},
{(const void*)f1831, "weatherview.js:24 weatherOn"},
{(const void*)w1900, "roadview.js:317 function"},
{(const void*)w2162, "roadview.js:267 asphaltOf"},
{(const void*)f2244, "alpsland.js:70 r"}, {(const void*)w2244, "alpsland.js:70 r"},
{(const void*)f2281, "nevadaview.js:124 fill"},
{(const void*)w2353, "nevadaland.js:125 function"},
{(const void*)f2358, "nevadaland.js:127 r"}, {(const void*)w2358, "nevadaland.js:127 r"},
{(const void*)f2424, "nevadacity.js:153 on13"},
{(const void*)f2534, "africamarket.js:64 hall2"},
{(const void*)f2765, "floridaview.js:216 airboat"},
{(const void*)f2776, "floridaview.js:314 r"}, {(const void*)w2776, "floridaview.js:314 r"},
{(const void*)w2973, "mooncity.js:117 function"},
{(const void*)f3040, "mooncity.js:199 lining"},
{(const void*)w3129, "moonlockview.js:89 function"},
{(const void*)w3150, "moonlockview.js:121 function"},
{(const void*)f3157, "mooncars.js:28 extra"},
{(const void*)w3231, "japankit.js:130 function"},
{(const void*)f3262, "japankit.js:182 r"},
{(const void*)w3349, "japantokyo.js:176 function"},
{(const void*)f3403, "japantowns.js:38 behindTown"},
{(const void*)w3506, "mould.js:24 function"},
{(const void*)w3511, "stamps.js:59 function"},
{(const void*)f3538, "mend.js:17 cut3"},
{(const void*)w3586, "form3.js:63 function"},
{(const void*)w3605, "form3.js:124 function"},
{(const void*)f3684, "form3.js:172 loose"},
{(const void*)w3815, "skin.js:11 function"},
{(const void*)w3849, "skin.js:28 function"},
{(const void*)w3987, "solid.js:94 function"},
{(const void*)w4268, "builder.js:90 function"},
{(const void*)w4334, "builder.js:51 function"},
{(const void*)w4377, "career.js:169 function"},
{(const void*)w4391, "career.js:256 theirRun"},
{(const void*)w4471, "career.js:627 function"},
{(const void*)f4552, "career.js:824 swap3"}, {(const void*)w4552, "career.js:824 swap3"},
{(const void*)w4591, "career.js:855 function"},
{(const void*)f4623, "shoprudy.js:30 at11"},
{(const void*)f4737, "shopollie.js:49 still7"}, {(const void*)w4737, "shopollie.js:49 still7"},
{(const void*)w4881, "shophome.js:57 function"},
{(const void*)w4896, "shophome.js:64 function"},
{(const void*)f5008, "shopshed.js:206 silence"},
{(const void*)w5082, "shopshed.js:277 view"},
{(const void*)w5173, "shopacts.js:62 draw"},
{(const void*)w5228, "shopacts.js:162 function"},
{(const void*)w5234, "shopacts.js:176 function"},
{(const void*)f5245, "shopvoice.js:18 impulse"},
{(const void*)f5258, "shopdeal.js:25 worn3"},
{(const void*)w5264, "shopdeal.js:27 function"},
{(const void*)w5290, "shopdeal.js:100 function"},
{(const void*)f5291, "shopdeal.js:111 filmOf2"},
{(const void*)f5346, "shopfilm.js:51 filmsFor"},
{(const void*)f5357, "lastweek.js:14 planOf2"},
{(const void*)f5409, "main.js:372 front4"},
{(const void*)w5451, "report.js:7 mid"},
{(const void*)w5474, "report.js:25 push"},
{(const void*)w5485, "report.js:42 function"},
{(const void*)w5598, "draw.js:56 end"},
{(const void*)w5638, "draw.js:159 function"},
{(const void*)w5742, "dials2.js:130 max"},
{(const void*)w5775, "dials2.js:212 function"},
{(const void*)w5777, "dials2.js:216 back"},
{(const void*)w5787, "dials2.js:248 max"},
{(const void*)w5819, "dials2.js:326 function"},
{(const void*)w5850, "dials2.js:391 function"},
{(const void*)w5883, "dials.js:28 cap"},
{(const void*)w5889, "dials.js:49 star"},
{(const void*)w5912, "dials.js:79 weave"},
{(const void*)w5963, "dials.js:205 live"},
{(const void*)w6138, "sightnames.js:48 say"},
{(const void*)w6171, "form.js:38 lineTo"},
{(const void*)w6205, "water.js:59 sight"},
{(const void*)w6215, "water.js:84 near"},
{(const void*)w6230, "germanyview.js:6 box"},
{(const void*)w6233, "germanyview.js:27 winevillage"},
{(const void*)w6337, "germanydom.js:56 cab"},
{(const void*)f6393, "alpsview.js:60 crest2"},
{(const void*)w6452, "alpsview.js:145 dogsled"},
{(const void*)w6544, "germanysights.js:141 regionAt"},
{(const void*)w6557, "germanysights.js:177 function"},
{(const void*)f6577, "germanyland.js:25 dot2"},
{(const void*)w6726, "germanylittles.js:107 lanterns"},
{(const void*)w6764, "road.js:244 slip"},
{(const void*)w6936, "roadroom.js:18 meet"},
{(const void*)w6985, "roadhand.js:66 between"},
{(const void*)w6988, "roadhand.js:77 function"},
{(const void*)w6993, "roadhand.js:88 jump"},
{(const void*)w6995, "roadhand.js:118 function"},
{(const void*)w7021, "traffic.js:53 function"},
{(const void*)w7118, "figure.js:82 head"},
{(const void*)w7121, "figure.js:85 fill"},
{(const void*)w7155, "figure.js:119 jump"},
{(const void*)w7192, "fauna.js:116 M"},
{(const void*)w7210, "wildkin.js:92 function"},
{(const void*)w7343, "roadstop.js:11 laneZ"},
{(const void*)w7441, "stationlocal.js:34 picnic"},
{(const void*)w7461, "stationrest.js:30 function"},
{(const void*)w7590, "stationlife.js:45 function"},
{(const void*)w7691, "stationlife.js:174 function"},
{(const void*)w7841, "africabeasts.js:78 ready3"},
{(const void*)w7945, "carart.js:1267 lineTo"},
{(const void*)w7985, "groundwork.js:28 ease1"},
{(const void*)w7994, "roaddust.js:37 soil"},
{(const void*)w7996, "roaddust.js:40 pieces"},
{(const void*)w8096, "roadage.js:156 function"},
{(const void*)w8148, "cloudpaint.js:153 function"},
{(const void*)w8243, "wild.js:15 when"},
{(const void*)w8254, "wild.js:33 step"},
{(const void*)w8458, "roadview.js:80 tan"},
{(const void*)w8508, "alpssights.js:8 wake3"},
{(const void*)w8648, "alpsland.js:24 function"},
{(const void*)f8656, "alpsland.js:34 at11"},
{(const void*)w8661, "alpsland.js:59 sign2"},
{(const void*)w8688, "alpsregions.js:32 species"},
{(const void*)w8704, "alpslittles.js:6 table4"},
{(const void*)w8760, "alps.js:21 snow"},
{(const void*)w8840, "nevadaview.js:160 diner"},
{(const void*)w8876, "nevadaview.js:235 freight"},
{(const void*)f9011, "nevadaland.js:144 r"}, {(const void*)w9011, "nevadaland.js:144 r"},
{(const void*)w9049, "nevadacanyon.js:10 dip"},
{(const void*)w9058, "nevadathird.js:4 night2"},
{(const void*)w9091, "nevadasights.js:22 function"},
{(const void*)w9158, "nevadasights.js:104 sheepwagon"},
{(const void*)w9234, "nevadalittles.js:22 tent"},
{(const void*)w9286, "nevadalittles.js:94 gardeners"},
{(const void*)w9418, "nevadacity.js:101 function"},
{(const void*)w9420, "nevadacity.js:109 rapids"},
{(const void*)f9473, "africaplants.js:20 h4"},
{(const void*)w9652, "africaview.js:26 function"},
{(const void*)w9653, "africaview.js:26 function"},
{(const void*)w9767, "africamarket.js:10 tomatoes"},
{(const void*)w9794, "africamarket.js:30 grill"},
{(const void*)w9815, "africamarket.js:46 fruits"},
{(const void*)w9850, "asiaview.js:30 rice"},
{(const void*)w9935, "asiaview.js:289 cranes"},
{(const void*)w9955, "asiaview.js:319 underlorry"},
{(const void*)w9985, "asiaview.js:369 liondance"},
{(const void*)w10004, "asiaplaces.js:8 PT"},
{(const void*)w10005, "asiaplaces.js:9 region"},
{(const void*)w10097, "asiaplaces.js:235 function"},
{(const void*)w10174, "africaplaces.js:154 citygate"},
{(const void*)w10257, "africa.js:29 sand2"},
{(const void*)w10258, "africa.js:32 capeGreen"},
{(const void*)w10314, "asiabazaar.js:14 soup"},
{(const void*)w10331, "asiabazaar.js:26 function"},
{(const void*)w10344, "asiabazaar.js:40 function"},
{(const void*)w10452, "floridaview.js:31 liveoak"},
{(const void*)w10494, "floridaview.js:164 function"},
{(const void*)w10501, "floridaview.js:173 function"},
{(const void*)w10574, "floridaview.js:257 boatforsale"},
{(const void*)w10705, "floridaplaces.js:202 glassboats"},
{(const void*)w10711, "floridaplaces.js:206 function"},
{(const void*)w10824, "floridacity.js:43 front2"},
{(const void*)w10987, "moonstamp.js:74 hall"},
{(const void*)f11013, "moontown.js:36 r"},
{(const void*)w11196, "moonlockview.js:31 brushes"},
{(const void*)w11212, "moonlockview.js:118 mixc"},
{(const void*)w11255, "moonstation.js:15 leaves"},
{(const void*)f11327, "dreamview.js:120 L_"},
{(const void*)w11474, "japantokyo.js:22 side3"},
{(const void*)w11529, "japansights.js:9 function"},
{(const void*)w11601, "japanplaces.js:75 stagehall"},
{(const void*)w11662, "japanlittles.js:58 stonelantern"},
{(const void*)w11758, "japanlittles.js:150 tunercars"},
{(const void*)w11827, "japan.js:90 species"},
{(const void*)w11852, "stamps.js:15 breathe"},
{(const void*)w11947, "alive.js:16 paint"},
{(const void*)f12028, "moon.js:48 across2"}, {(const void*)w12028, "moon.js:48 across2"},
{(const void*)w12033, "moon.js:50 function"},
{(const void*)f12130, "moon.js:123 U2"},
{(const void*)w12178, "moon.js:146 function"},
{(const void*)w12189, "moon.js:149 o"},
{(const void*)w12231, "moon.js:184 function"},
{(const void*)w12259, "moon.js:223 function"},
{(const void*)w12317, "meet.js:1 arena"},
{(const void*)w12346, "loose.js:5 between3"},
{(const void*)w12469, "scene.js:114 function"},
{(const void*)w12494, "scene.js:144 function"},
{(const void*)f12502, "scene.js:159 X"},
{(const void*)w12586, "sky.js:20 sheet9"},
{(const void*)w12593, "sky.js:42 show"},
{(const void*)w12821, "traffic.js:320 back"},
{(const void*)w12851, "traffic.js:391 pair2"},
{(const void*)w13073, "eight.js:270 bonnet"},
{(const void*)w13083, "eight.js:362 function"},
{(const void*)f13123, "young.js:7 at11"},
{(const void*)w13128, "young.js:12 function"},
{(const void*)w13187, "young.js:377 draw"},
{(const void*)w13279, "street.js:325 rear"},
{(const void*)w13475, "cars2.js:356 front"},
{(const void*)w13622, "mirror.js:17 at"},
{(const void*)w13764, "others.js:60 glow"},
{(const void*)w13880, "clocks.js:37 cell"},
{(const void*)w13894, "clocks.js:95 on"},
{(const void*)w13957, "clocks.js:286 function"},
{(const void*)w14006, "room.js:48 function"},
{(const void*)w14011, "room.js:48 function"},
{(const void*)w14012, "room.js:49 function"},
{(const void*)w14074, "icons.js:10 door"},
{(const void*)w14155, "glass.js:21 function"},
{(const void*)w14181, "shopthings.js:1 FIRES"},
{(const void*)w14282, "shopthings.js:85 clutch"},
{(const void*)w14305, "shopthings.js:108 television"},
{(const void*)w14311, "shopthings.js:115 extinguisher"},
{(const void*)w14312, "shopthings.js:116 jacket"},
{(const void*)w14411, "scene.js:87 function"},
{(const void*)w14425, "scene.js:131 dust"},
{(const void*)w14444, "scene.js:150 sweep"},
{(const void*)w14602, "crash.js:52 slide"},
{(const void*)w14661, "strip.js:14 event"},
{(const void*)w14762, "garage.js:62 function"},
{(const void*)w14862, "crowd.js:249 function"},
{(const void*)w15038, "surroundlife.js:152 function"},
{(const void*)w15219, "surround.js:131 function"},
{(const void*)w15244, "surround.js:160 function"},
{(const void*)w15245, "surround.js:160 function"},
{(const void*)w15383, "station.js:92 pump"},
{(const void*)w15580, "stage.js:80 room"},
{(const void*)f15634, "venue.js:39 PX"}, {(const void*)w15634, "venue.js:39 PX"},
{(const void*)w15724, "tour.js:88 function"},
{(const void*)w15747, "tour.js:158 floor"},
{(const void*)w15833, "career.js:19 bell4"},
{(const void*)w15857, "career.js:160 him"},
{(const void*)w15871, "career.js:192 function"},
{(const void*)w15897, "career.js:229 own7"},
{(const void*)w15913, "career.js:279 hornAt"},
{(const void*)w16021, "career.js:462 function"},
{(const void*)w16267, "career.js:925 function"},
{(const void*)w16424, "shoprudy.js:71 function"},
{(const void*)w16438, "shopmarta.js:1 lifting"},
{(const void*)w16447, "shopcar.js:19 page4"},
{(const void*)w16454, "shopcar.js:35 function"},
{(const void*)w16478, "shopmarta.js:39 function"},
{(const void*)w16524, "shopollie.js:1 cat"},
{(const void*)w16616, "shopollie.js:106 function"},
{(const void*)w16664, "shopollie.js:178 function"},
{(const void*)w16754, "shopdrive.js:6 function"},
{(const void*)w16806, "shophome.js:26 boiler"},
{(const void*)w17109, "shoplife.js:21 function"},
{(const void*)w17185, "shoplife.js:43 at"},
{(const void*)w17215, "shoplife.js:55 function"},
{(const void*)w17352, "shop.js:61 next"},
{(const void*)w17387, "shop.js:96 function"},
{(const void*)w17436, "shopview.js:31 function"},
{(const void*)w17496, "shopdeal.js:81 pushed2"},
{(const void*)f17717, "firstevening.js:103 box10"},
{(const void*)w17763, "firstevening.js:176 function"},
{(const void*)w17778, "firstevening.js:184 function"},
{(const void*)w17801, "tin.js:42 busy"},
{(const void*)w17804, "tin.js:44 skip"},
{(const void*)w17809, "tin.js:53 sheets"},
{(const void*)w17921, "weekcard.js:52 page3"},
{(const void*)w17960, "weekcard.js:98 back"},
{(const void*)w18053, "weekcard.js:156 school"},
{(const void*)w18113, "weekcard.js:199 bake"},
{(const void*)w18211, "careerview.js:163 deal"},
{(const void*)w18281, "careerview.js:238 season"},
{(const void*)w18341, "main.js:121 function"},
{(const void*)w18362, "main.js:210 handName"},
{(const void*)w18392, "main.js:231 function"},
{(const void*)w18441, "main.js:271 sideWant"},
{(const void*)w18446, "main.js:279 function"},
{(const void*)w18609, "main.js:422 here2"},
{(const void*)w18637, "main.js:429 function"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
