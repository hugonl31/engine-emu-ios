#include "game.hpp"
// function 9561
Value w48(const Call& c) { (void)c;   const double X_7714 = num(c.fn->held_()[0]);  Value q2_7724 = c[0]; 
return Value((std::fabs((num(get(q2_7724, NM(77), SITE(400))) - X_7714)) < 200.0));
}
// leg3 9616
Value f56(double d_7775, double s2_7747, double co_7748, bool back5_7743, Value o_7741, double sway2_7755, double hip_7749, Value L3_7751) { 
double swing3_7776 = ((d_7775 > 0.0) ? s2_7747 : (-s2_7747)); double lift6_7777 = (Jmax(0.0, ((d_7775 > 0.0) ? co_7748 : (-co_7748))) * 0.12); double X_7778 = (d_7775 * 0.09); double y_7779 = ((0.05 + lift6_7777) + (((back5_7743 ? 0.045 : (-0.02)) * swing3_7776) * 0.6)); double kx2_7780 = (X_7778 * 1.12); double ky2_7781 = (0.46 + (lift6_7777 * 0.55)); Value bare6_7782 = ({ const Value t608 = get(o_7741, NM(88), SITE(494)); truthy(t608) ? t608 : get(o_7741, NM(89), SITE(495)); });
(void)({ Value t609 = listed({listed({Value(((d_7775 * 0.085) + sway2_7755)), Value((hip_7749 - 0.03))}), listed({Value(kx2_7780), Value(ky2_7781)}), listed({Value(X_7778), Value(y_7779)})}); f53(t609, 0.125, (truthy(bare6_7782) ? get(o_7741, NM(84), SITE(496)) : get(o_7741, NM(92), SITE(497))), L3_7751); });
if (truthy(get(o_7741, NM(88), SITE(498)))) {
(void)({ Value t610 = listed({listed({Value(((d_7775 * 0.085) + sway2_7755)), Value((hip_7749 - 0.03))}), listed({Value(kx2_7780), Value((ky2_7781 + 0.05))})}); f53(t610, 0.15, get(o_7741, NM(92), SITE(499)), L3_7751); });
}
(void)({ Value t612 = listed({listed({Value(X_7778), Value((y_7779 - 0.005))}), listed({Value((X_7778 + (d_7775 * 0.02))), Value(((y_7779 - 0.02) - (back5_7743 ? 0.0 : 0.015)))})}); f53(t612, 0.085, ({ const Value t611 = get(o_7741, NM(157), SITE(500)); truthy(t611) ? t611 : TX(68); }), L3_7751); });
return undefined;
}
// arm3 9622
Value f57(double d_7783, double s2_7747, Value o_7741, double fat_7756, double sh3_7750, double sway2_7755, Value L3_7751) { 
double swing3_7784 = ((d_7783 > 0.0) ? (-s2_7747) : s2_7747); Value held6_7785 = ({ const bool t613 = (d_7783 > 0.0); !t613 ? Value(t613) : get(o_7741, NM(164), SITE(501)); }); Value e_7786 = listed({Value(((d_7783 * 0.265) * fat_7756)), Value((sh3_7750 - 0.27))}); Value q2_7787 = (truthy(held6_7785) ? listed({Value((d_7783 * 0.16)), Value((sh3_7750 - 0.06))}) : listed({Value(((d_7783 * (0.25 - (0.03 * std::fabs(swing3_7784)))) * fat_7756)), Value(((sh3_7750 - 0.5) + (0.07 * Jmax(0.0, swing3_7784))))}));
(void)({ Value t614 = listed({listed({Value((((d_7783 * 0.185) * fat_7756) + sway2_7755)), Value((sh3_7750 - 0.04))}), e_7786, q2_7787}); f53(t614, 0.085, (truthy(get(o_7741, NM(95), SITE(504))) ? get(o_7741, NM(84), SITE(502)) : get(o_7741, NM(86), SITE(503))), L3_7751); });
if (truthy(get(o_7741, NM(95), SITE(505)))) {
(void)({ Value t615 = listed({listed({Value((((d_7783 * 0.185) * fat_7756) + sway2_7755)), Value((sh3_7750 - 0.04))}), listed({Value(((d_7783 * 0.235) * fat_7756)), Value((sh3_7750 - 0.18))})}); f53(t615, 0.1, get(o_7741, NM(86), SITE(506)), L3_7751); });
}
(void)({ Value t616 = element(q2_7787, 0.0); Value t617 = element(q2_7787, 1.0); f54(t616, t617, 0.042, 0.042, get(o_7741, NM(84), SITE(507)), L3_7751); });
if (truthy(({ const bool t618 = (d_7783 < 0.0); !t618 ? Value(t618) : get(o_7741, NM(161), SITE(508)); }))) {
{
(void)f53(listed({q2_7787, listed({element(q2_7787, 0.0), Value((num(element(q2_7787, 1.0)) - 0.1))})}), 0.02, TX(87), L3_7751);
(void)({ Value t620 = listed({listed({Value((num(element(q2_7787, 0.0)) - 0.11)), Value((num(element(q2_7787, 1.0)) - 0.1))}), listed({add(element(q2_7787, 0.0), Value(0.11)), Value((num(element(q2_7787, 1.0)) - 0.1))}), listed({add(element(q2_7787, 0.0), Value(0.12)), Value((num(element(q2_7787, 1.0)) - 0.34))}), listed({Value((num(element(q2_7787, 0.0)) - 0.12)), Value((num(element(q2_7787, 1.0)) - 0.34))})}); f55(t620, ({ const Value t619 = get(o_7741, NM(162), SITE(509)); truthy(t619) ? t619 : TX(88); }), L3_7751); });
}
}
return q2_7787;
}
// out10 10046
double f78(double u_7937, double foot8_7926, double soft9_7925, double ray_7931) { 
return (foot8_7926 + ((soft9_7925 * ray_7931) * u_7937));
}
// function 10300
Value w100(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_8003 = c.fn->held_()[0]; const Value sh3_7998 = c.fn->held_()[1]; const Value out10_8001 = c.fn->held_()[2]; const double s2_7999 = num(c.fn->held_()[3]);  Value l_8114 = c[0]; Value n3_8115 = c[1]; 
const Value t1034 = listOf(({ const Value t1033[] = {listed({l_8114})}; call(G.box_403, undefined, t1033, uint32_t(1)); })); Value a2_8116 = element(t1034, 0.0); Value b_8117 = element(t1034, 1.0); Value d_8118 = element(t1034, 2.0); Value e_8119 = element(t1034, 3.0); double k_8120 = Jmax(6.0, Jround(((num(b_8117) - num(a2_8116)) / 0.05))); Value T5_8121 = Value(array()); Value U2_8122 = Value(array());
{ double i_8124 = 0.0;
for (; (i_8124 <= k_8120); (i_8124 = (i_8124 + 1.0))) {
{
Value x_8125 = ({ const Value t1036[] = {a2_8116, b_8117, Value((0.03 + ((0.94 * i_8124) / k_8120)))}; call(G.mix3_225, undefined, t1036, uint32_t(3)); }); Value g_8126 = ({ const Value t1037[] = {listed({l_8114}), x_8125, Value(0.0)}; call(G.span2_404, undefined, t1037, uint32_t(3)); });
if (truthy(({ const Value t1039 = g_8126; !truthy(t1039) ? t1039 : Value(({ Value t1038 = element(g_8126, 1.0); less(t1038, add(low9_8003, Value(0.12)), 1); })); }))) {
{
double v_8127 = ({ Value t1041 = element(g_8126, 0.0); double t1042 = ({ Value t1040 = element(g_8126, 1.0); (num(t1040) - ((num(e_8119) - num(d_8118)) * 0.9)); }); Jmax(Jmax(num(t1041), t1042), num((truthy(get(sh3_7998, NM(223), SITE(737))) ? Value(0.0) : add(low9_8003, Value(0.1))))); });
(void)({ const Value t1043 = T5_8121; ({ const Value t1044[] = {listed({x_8125, element(g_8126, 1.0), Value((num(element(g_8126, 1.0)) - v_8127))})}; invoke(t1043, NM(2), SITE(738), t1044, uint32_t(1)); }); });
(void)({ const Value t1045 = U2_8122; ({ const Value t1046[] = {listed({x_8125, Value(v_8127)})}; invoke(t1045, NM(2), SITE(739), t1046, uint32_t(1)); }); });
}
}
}
} }
if (less(lengthOf(T5_8121, SITE(740)), Value(4.0), 0)) {
return undefined;
}
Value dark5_8123 = ({ const Value t1047 = U2_8122; ({ const Value t1048[] = {Value(function(w101, "", 2, {}, 2))}; invoke(t1047, NM(16), SITE(741), t1048, uint32_t(1)); }); });
{ Value i_8130 = lengthOf(U2_8122, SITE(742));
for (; truthy(({ const double t1050 = num(i_8130); i_8130 = Value((t1050 - 1.0)); t1050; })); ) {
(void)({ const Value t1051 = dark5_8123; ({ const Value t1052[] = {listed({element(element(U2_8122, i_8130), 0.0), ({ Value t1056 = element(element(U2_8122, i_8130), 1.0); add(t1056, Value(({ double t1055 = ({ Value t1053 = element(element(T5_8121, i_8130), 2.0); (num(t1053) * (truthy(double(i32(num(i_8130)) & i32(1.0))) ? 0.46 : 0.28)); }); (t1055 * (0.8 + (0.4 * num(f93(({ double t1054 = (num(n3_8115) * 40.0); add(Value(t1054), i_8130); }), 4.0, s2_7999))))); }))); })})}; invoke(t1051, NM(2), SITE(743), t1052, uint32_t(1)); }); });
} }
(void)({ const Value t1057 = get(out10_8001, NM(218), SITE(744)); ({ const Value t1058[] = {dark5_8123}; invoke(t1057, NM(2), SITE(745), t1058, uint32_t(1)); }); });
for (Walk t1059(listed({Value(0.0), Value(1.0)})); t1059.next();) { Value o_8131 = t1059.now();
{
double from3_8132 = (truthy(o_8131) ? std::floor((num(lengthOf(T5_8121, SITE(746))) * 0.3)) : 0.0); Value to_8133 = (truthy(o_8131) ? lengthOf(T5_8121, SITE(747)) : Value(std::ceil((num(lengthOf(T5_8121, SITE(748))) * 0.7)))); Value q2_8134 = ({ const Value t1060 = T5_8121; ({ const Value t1061[] = {Value(from3_8132), to_8133}; invoke(t1060, NM(226), SITE(749), t1061, uint32_t(2)); }); }); Value l2_8135 = ({ const Value t1062 = q2_8134; ({ const Value t1063[] = {Value(function(w102, "", 1, {}, 2))}; invoke(t1062, NM(16), SITE(750), t1063, uint32_t(1)); }); });
{ Value i_8137 = lengthOf(q2_8134, SITE(751));
for (; truthy(({ const double t1065 = num(i_8137); i_8137 = Value((t1065 - 1.0)); t1065; })); ) {
(void)({ const Value t1066 = l2_8135; ({ const Value t1067[] = {listed({element(element(q2_8134, i_8137), 0.0), Value(({ Value t1071 = element(element(q2_8134, i_8137), 1.0); (num(t1071) - ({ Value t1070 = element(element(q2_8134, i_8137), 2.0); (num(t1070) * (truthy(({ const Value t1069 = i_8137; !truthy(t1069) ? t1069 : Value(({ Value t1068 = i_8137; less(t1068, Value((num(lengthOf(q2_8134, SITE(752))) - 1.0)), 0); })); })) ? (truthy(double(i32(num(i_8137)) & i32(1.0))) ? 0.34 : 0.2) : 0.04)); })); }))})}; invoke(t1066, NM(2), SITE(753), t1067, uint32_t(1)); }); });
} }
(void)({ const Value t1072 = element(get(out10_8001, NM(219), SITE(754)), o_8131); ({ const Value t1073[] = {l2_8135}; invoke(t1072, NM(2), SITE(755), t1073, uint32_t(1)); }); });
}
}
{ double i_8138 = 0.0;
for (; (i_8138 < (k_8120 * 1.5)); (i_8138 = (i_8138 + 1.0))) {
{
Value x_8139 = ({ const Value t1075[] = {a2_8116, b_8117, f93(Value(({ double t1076 = (num(n3_8115) * 60.0); (t1076 + i_8138); })), 5.0, s2_7999)}; call(G.mix3_225, undefined, t1075, uint32_t(3)); }); Value y_8140 = ({ const Value t1077[] = {d_8118, e_8119, f93(Value(({ double t1078 = (num(n3_8115) * 60.0); (t1078 + i_8138); })), 6.0, s2_7999)}; call(G.mix3_225, undefined, t1077, uint32_t(3)); }); double q2_8141 = (0.012 + (0.01 * num(f93(Value(i_8138), 7.0, s2_7999))));
if (truthy(({ const Value t1080 = ({ const Value t1079[] = {l_8114, x_8139, y_8140}; call(G.inside2_402, undefined, t1079, uint32_t(3)); }); !truthy(t1080) ? t1080 : Value(less(y_8140, low9_8003, 1)); }))) {
{
Value v_8142 = listed({listed({Value((num(x_8139) - q2_8141)), Value((num(y_8140) - (q2_8141 * 0.6)))}), listed({add(x_8139, Value((q2_8141 * 0.2))), add(y_8140, Value((q2_8141 * 0.9)))}), listed({add(x_8139, Value(q2_8141)), Value((num(y_8140) - (q2_8141 * 0.3)))})});
if (truthy(double(i32(i_8138) & i32(1.0)))) { (void)({ const Value t1081 = get(out10_8001, NM(218), SITE(756)); ({ const Value t1082[] = {v_8142}; invoke(t1081, NM(2), SITE(757), t1082, uint32_t(1)); }); });
 } else { (void)({ const Value t1083 = element(get(out10_8001, NM(220), SITE(758)), 0.0); ({ const Value t1084[] = {v_8142}; invoke(t1083, NM(2), SITE(759), t1084, uint32_t(1)); }); });
(void)({ const Value t1085 = element(get(out10_8001, NM(220), SITE(760)), 1.0); ({ const Value t1086[] = {v_8142}; invoke(t1085, NM(2), SITE(761), t1086, uint32_t(1)); }); });
 }
}
}
}
} }
return undefined;
}
// smoke 10794
Value w155(const Call& c) { Globals& G = *now_; (void)c;   const Value K_8315 = c.fn->held_()[0]; const Value mixc17_8320 = c.fn->held_()[1]; const Value L3_8321 = c.fn->held_()[2]; const Value c2_8318 = c.fn->held_()[3]; const Value X_8329 = c.fn->held_()[4]; const double m3_8323 = num(c.fn->held_()[5]); const Value Y_8330 = c.fn->held_()[6]; const Value x_8325 = c.fn->held_()[7]; Box* ox_8335 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value dir_8324 = c.fn->held_()[9]; const double y_8326 = num(c.fn->held_()[10]);  Value a2_8489 = c[0]; Value b_8490 = c[1]; Value r0_8491 = c[2]; Value r12_8492 = c[3]; Value rise_8493 = c[4]; Value t1512 = c[5]; if (t1512.undef()) t1512 = Value(0.4); Value al_8494 = t1512; Value t1513 = c[6]; if (t1513.undef()) t1513 = Value(12.0); Value n3_8495 = t1513; Value q2_8496 = c[7]; 
double d_8497 = (-Jsign(num(({ const Value t1514 = get(get(K_8315, NM(145), SITE(978)), NM(288), SITE(979)); truthy(t1514) ? t1514 : Value(1.0); })))); Value tint4_8498 = ({ const Value t1515[] = {get(L3_8321, NM(289), SITE(980)), ({ const Value t1516 = q2_8496; truthy(t1516) ? t1516 : G.WHITE2_421; }), Value((truthy(q2_8496) ? (0.6 * num(get(L3_8321, NM(278), SITE(981)))) : 0.3))}; call(mixc17_8320, undefined, t1515, uint32_t(3)); });
{ double e_8499 = (num(n3_8495) - 1.0);
for (; (e_8499 >= 0.0); (e_8499 = (e_8499 - 1.0))) {
{
Value u_8500 = ({ Value t1519 = get(K_8315, NM(148), SITE(982)); double t1520 = e_8499; f60(t1519, 0.035, t1520, n3_8495, ({ const Value t1518[] = {Value(double(i32((num(a2_8489) * 9.0)) | i32(0.0))), Value(5.0)}; call(G.hash_228, undefined, t1518, uint32_t(2)); })); }); double ew_8501 = Jmin(1.0, (num(u_8500) * 7.0));
(void)({ Value t1525 = ({ Value t1521 = f129(a2_8489, x_8325, ox_8335, m3_8323, dir_8324); add(t1521, Value(((d_8497 * ((Jpow(num(u_8500), 1.35) * num(rise_8493)) * 1.1)) * m3_8323))); }); double t1526 = ({ double t1522 = f130(b_8490, y_8326, m3_8323); (t1522 - (((1.0 - Jpow((1.0 - num(u_8500)), 1.6)) * num(rise_8493)) * m3_8323)); }); double t1527 = Jmax(1.0, (num(({ const Value t1523[] = {r0_8491, r12_8492, u_8500}; call(G.mix3_225, undefined, t1523, uint32_t(3)); })) * m3_8323)); double t1528 = ({ double t1524 = (num(al_8494) * ew_8501); (t1524 * Jpow((1.0 - num(u_8500)), 1.3)); }); f68(c2_8318, t1525, Value(t1526), t1527, tint4_8498, Value(t1528), Value(e_8499)); });
}
} }
return undefined;
}
// function 10961
Value w164(const Call& c) { (void)c;   const double A3_8617 = num(c.fn->held_()[0]); const Value G17_8612 = c.fn->held_()[1];  Value q2_8625 = c[0]; 
return Value(((equal(get(q2_8625, NM(56), SITE(1196)), TX(56)) && ({ Value t1846 = add(Value(A3_8617), G17_8612); less(t1846, Value((num(get(q2_8625, NM(77), SITE(1197))) - 60.0)), 1); })) && less(Value(A3_8617), add(get(q2_8625, NM(75), SITE(1198)), Value(60.0)), 0)));
}
// joints 19850
Value f396(Value j_10303, Box* levels_9864, Box* wished_9877, Box* REG_9856, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853) { 
return f375(levels_9864->v, j_10303, Value(function(w397, "", 0, {j_10303, Value(reinterpret_cast<uint64_t>(wished_9877), 0), Value(reinterpret_cast<uint64_t>(REG_9856), 0), Value(reinterpret_cast<uint64_t>(journeys9_9863), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9857), 0), Value(reinterpret_cast<uint64_t>(seed2_9853), 0)}, 2)), 8.0);
}
// function 20418
Value w448(const Call& c) { (void)c;   const Value b_10459 = c.fn->held_()[0]; const Value a2_10458 = c.fn->held_()[1]; const Value kind4_10460 = c.fn->held_()[2]; const Value out10_10461 = c.fn->held_()[3];  Value c2_10462 = c[0]; 
for (Walk t5517(get(c2_10462, NM(456), SITE(3575))); t5517.next();) { Value i_10463 = t5517.now();
if (((less(get(i_10463, NM(77), SITE(3576)), b_10459, 0) && less(({ const Value t5518 = get(i_10463, NM(75), SITE(3577)); !t5518.none() ? t5518 : get(i_10463, NM(77), SITE(3578)); }), a2_10458, 3)) && (!truthy(kind4_10460) || equal(get(i_10463, NM(56), SITE(3579)), kind4_10460)))) {
(void)({ const Value t5519 = out10_10461; ({ const Value t5520[] = {i_10463}; invoke(t5519, NM(2), SITE(3580), t5520, uint32_t(1)); }); });
}
}
return undefined;
}
// function 21214
Value w489(const Call& c) { (void)c;     Value e_10798 = c[0]; 
return get(e_10798, NM(444), SITE(4078));
}
// dot3 21462
Value f501(Value x_10893, Value y_10894, Value col_10895, double sx_10896, double sy_10897, Value c2_10840, double px3_10864) { 
(void)({ const Value t6481 = col_10895; set(c2_10840, NM(25), t6481, SITE(4343)); t6481; });
(void)({ const Value t6482 = c2_10840; ({ const Value t6483[] = {Value((num(x_10893) - ((sx_10896 * px3_10864) / 2.0))), Value((num(y_10894) - ((sy_10897 * px3_10864) / 2.0))), Value((sx_10896 * px3_10864)), Value((sy_10897 * px3_10864))}; invoke(t6482, NM(44), SITE(4344), t6483, uint32_t(4)); }); });
return undefined;
}
// crate 27137
Value w666(const Call& c) { (void)c;   const Value S37_11547 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value disc_11546 = c.fn->held_()[3]; const Value o_11548 = c.fn->held_()[4]; const Value area5_11545 = c.fn->held_()[5];   
(void)({ Value t8598 = add(element(S37_11547, 0.0), Value(0.1)); double t8599 = (num(y_11551) - 0.04); f579(t8598, Value(t8599), 0.46, 0.28, ({ const Value t8597[] = {TX(471)}; call(tint4_11542, undefined, t8597, uint32_t(1)); }), undefined, area5_11545); });
{ double i_11609 = 0.0;
for (; (i_11609 < 4.0); (i_11609 = (i_11609 + 1.0))) {
(void)({ const Value t8601[] = {({ Value t8602 = add(element(S37_11547, 0.0), Value(0.17)); add(t8602, Value((i_11609 * 0.1))); }), add(y_11551, Value(0.26)), Value(0.055), ({ const Value t8603[] = {({ const Value t8605 = get(o_11548, NM(165), SITE(5749)); truthy(t8605) ? t8605 : ({ Value t8604 = listed({TX(448), TX(472)}); element(t8604, double(i32(i_11609) & i32(1.0))); }); })}; call(tint4_11542, undefined, t8603, uint32_t(1)); }), Value(false)}; call(disc_11546, undefined, t8601, uint32_t(5)); });
} }
return undefined;
}
// leg3 27519
Value f680(Value l_11758, Box* c2_11631) { 
(void)({ Value t9092 = c2_11631->v; Value t9093 = get(l_11758, NM(236), SITE(5997)); f676(t9092, t9093, get(l_11758, NM(4), SITE(5998))); });
return undefined;
}
Value w680(const Call& c) { (void)c; Box* c2_11631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f680(c[0], c2_11631)); }
// trunk3 28815
Value f728(Value a2_12025, Value b_12026, Value c2_11991, Value bx2_12023, Value ct_12032, Value st4_12033, double by3_12030) { 
Value A3_12134 = f720(a2_12025, Value(0.0), bx2_12023, ct_12032, st4_12033, by3_12030); Value Z6_12135 = f720(Value((-num(a2_12025))), Value(0.0), bx2_12023, ct_12032, st4_12033, by3_12030); Value t_12136 = f720(Value(0.0), Value((num(b_12026) * 1.32)), bx2_12023, ct_12032, st4_12033, by3_12030); Value u_12137 = f720(Value(0.0), Value(((-num(b_12026)) * 1.32)), bx2_12023, ct_12032, st4_12033, by3_12030); Value a1_12138 = f720(a2_12025, Value((num(b_12026) * 1.05)), bx2_12023, ct_12032, st4_12033, by3_12030); Value a22_12139 = ({ double t10948 = (-num(a2_12025)); f720(Value(t10948), Value((num(b_12026) * 0.75)), bx2_12023, ct_12032, st4_12033, by3_12030); }); Value a3_12140 = f720(a2_12025, Value(((-num(b_12026)) * 1.1)), bx2_12023, ct_12032, st4_12033, by3_12030); Value a4_12141 = ({ double t10949 = (-num(a2_12025)); f720(Value(t10949), Value(((-num(b_12026)) * 0.75)), bx2_12023, ct_12032, st4_12033, by3_12030); });
(void)({ t_12136; undefined; });
(void)({ u_12137; undefined; });
(void)({ const Value t10950 = c2_11991; ({ Arr* t10951 = array(1); spread(t10951, A3_12134); const Value t10951r = invoke(t10950, NM(181), SITE(7160), t10951->a, uint32_t(t10951->n)); keep(t10951); t10951r; }); });
(void)({ const Value t10952 = c2_11991; ({ Arr* t10953 = array(4); t10953->push(element(a1_12138, 0.0)); t10953->push(element(a1_12138, 1.0)); spread(t10953, ({ double t10954 = (num(a2_12025) * 0.3); f720(Value(t10954), Value((num(b_12026) * 1.1)), bx2_12023, ct_12032, st4_12033, by3_12030); })); spread(t10953, f720(Value(((-num(a2_12025)) * 0.1)), b_12026, bx2_12023, ct_12032, st4_12033, by3_12030)); const Value t10953r = invoke(t10952, NM(228), SITE(7161), t10953->a, uint32_t(t10953->n)); keep(t10953); t10953r; }); });
(void)({ const Value t10955 = c2_11991; ({ Arr* t10956 = array(4); spread(t10956, ({ double t10957 = ((-num(a2_12025)) * 0.5); f720(Value(t10957), Value((num(b_12026) * 0.9)), bx2_12023, ct_12032, st4_12033, by3_12030); })); t10956->push(element(a22_12139, 0.0)); t10956->push(element(a22_12139, 1.0)); spread(t10956, Z6_12135); const Value t10956r = invoke(t10955, NM(228), SITE(7162), t10956->a, uint32_t(t10956->n)); keep(t10956); t10956r; }); });
(void)({ const Value t10958 = c2_11991; ({ Arr* t10959 = array(4); t10959->push(element(a4_12141, 0.0)); t10959->push(element(a4_12141, 1.0)); spread(t10959, ({ double t10960 = ((-num(a2_12025)) * 0.4); f720(Value(t10960), Value(((-num(b_12026)) * 1.05)), bx2_12023, ct_12032, st4_12033, by3_12030); })); spread(t10959, ({ double t10961 = (num(a2_12025) * 0.1); f720(Value(t10961), Value((-num(b_12026))), bx2_12023, ct_12032, st4_12033, by3_12030); })); const Value t10959r = invoke(t10958, NM(228), SITE(7163), t10959->a, uint32_t(t10959->n)); keep(t10959); t10959r; }); });
(void)({ const Value t10962 = c2_11991; ({ Arr* t10963 = array(4); spread(t10963, ({ double t10964 = (num(a2_12025) * 0.55); f720(Value(t10964), Value((-num(b_12026))), bx2_12023, ct_12032, st4_12033, by3_12030); })); t10963->push(element(a3_12140, 0.0)); t10963->push(element(a3_12140, 1.0)); spread(t10963, A3_12134); const Value t10963r = invoke(t10962, NM(228), SITE(7164), t10963->a, uint32_t(t10963->n)); keep(t10963); t10963r; }); });
(void)({ const Value t10965 = c2_11991; invoke(t10965, NM(179), SITE(7165), nullptr, uint32_t(0)); });
return undefined;
}
// function 31978
Value w860(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value c2_13087 = c.fn->held_()[0];  const Value t13535 = listOf(c[0]); Value x_13124 = element(t13535, 0.0); Value y_13125 = element(t13535, 1.0); Value q2_13126 = c[1]; 
return ({ const Value t13536 = c2_13087; const Value t13537 = element(t13536, (truthy(q2_13126) ? TX(106) : TX(107))); ({ const Value t13538[] = {({ const Value t13539 = self; ({ const Value t13540[] = {x_13124}; invoke(t13539, NM(108), SITE(8783), t13540, uint32_t(1)); }); }), ({ const Value t13541 = self; ({ const Value t13542[] = {y_13125}; invoke(t13541, NM(256), SITE(8784), t13542, uint32_t(1)); }); })}; call(t13537, t13536, t13538, uint32_t(2)); }); });
}
// function 32787
Value w914(const Call& c) { (void)c;   const Value P15_13323 = c.fn->held_()[0];  Value B13_13376 = c[0]; 
{ double q2_13377 = 0.0;
for (; (q2_13377 < 14.0); (q2_13377 = (q2_13377 + 1.0))) {
(void)({ const Value t14118 = B13_13376; ({ const Value t14119[] = {Value(((-16.0) + (q2_13377 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t14120[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P15_13323, undefined, t14120, uint32_t(1)); })}; invoke(t14118, NM(229), SITE(9183), t14119, uint32_t(5)); }); });
} }
(void)({ const Value t14121 = B13_13376; ({ const Value t14122[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t14123[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_13323, undefined, t14123, uint32_t(1)); })}; invoke(t14121, NM(229), SITE(9184), t14122, uint32_t(5)); }); });
(void)({ const Value t14124 = B13_13376; ({ const Value t14125[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t14126[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_13323, undefined, t14126, uint32_t(1)); })}; invoke(t14124, NM(229), SITE(9185), t14125, uint32_t(5)); }); });
return undefined;
}
// function 33439
Value w972(const Call& c) { (void)c;   const Value S37_13614 = c.fn->held_()[0];   
return ({ const Value t15133 = get(S37_13614, NM(198), SITE(9735)); ({ const Value t15134[] = {Value(function(w973, "", 1, {}, 2))}; invoke(t15133, NM(319), SITE(9736), t15134, uint32_t(1)); }); });
}
// function 33457
Value w978(const Call& c) { (void)c;   const Value S37_13623 = c.fn->held_()[0];  Value a2_13630 = c[0]; 
return ({ const Value t15182 = a2_13630; ({ const Value t15183[] = {TX(834), ({ const Value t15184 = S37_13623; ({ const Value t15185[] = {Value(6.0), Value(11.0)}; invoke(t15184, NM(140), SITE(9767), t15185, uint32_t(2)); }); })}; invoke(t15182, NM(949), SITE(9768), t15183, uint32_t(2)); }); });
}
// function 34173
static Sleeper g1108(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_13888 = c.fn->held_()[0]; const Value v_13885 = c.fn->held_()[1]; Box* i_13887 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_13884 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t16733 = a2_13888; ({ const Value t16734[] = {Value(({ double t16735 = (num(get(v_13885, NM(7), SITE(10850))) - 2.6); (t16735 + (num(i_13887->v) * 1.05)); })), Value((num(get(v_13885, NM(109), SITE(10851))) - 0.1))}; invoke(t16733, NM(945), SITE(10852), t16734, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16736 = a2_13888; ({ const Value t16737[] = {({ const Value t16738 = S37_13884; ({ const Value t16739[] = {TX(775), TX(1109), TX(63), TX(62)}; invoke(t16738, NM(946), SITE(10853), t16739, uint32_t(4)); }); }), ({ const Value t16740 = S37_13884; ({ const Value t16741[] = {Value(6.0), Value(10.0)}; invoke(t16740, NM(140), SITE(10854), t16741, uint32_t(2)); }); }), made(SHAPE(118), {({ 0.0; undefined; })})}; invoke(t16736, NM(949), SITE(10855), t16737, uint32_t(3)); }); })});
if ((Jmod(num(i_13887->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t16742 = a2_13888; ({ const Value t16743[] = {({ const Value t16744 = S37_13884; ({ const Value t16745[] = {Value(6.0), Value(10.0)}; invoke(t16744, NM(140), SITE(10856), t16745, uint32_t(2)); }); })}; invoke(t16742, NM(377), SITE(10857), t16743, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t16746[] = {S37_13884, a2_13888, ({ const Value t16747 = S37_13884; ({ const Value t16748[] = {Value(4.0), Value(9.0)}; invoke(t16747, NM(140), SITE(10858), t16748, uint32_t(2)); }); })}; call(G.idle_6413, undefined, t16746, uint32_t(3)); })});
co_return undefined;
}
Value w1108(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1108(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34455
Value w1149(const Call& c) { (void)c;     Value a2_13982 = c[0]; 
return ({ const Value t17389 = a2_13982; ({ const Value t17390[] = {TX(1030), Value(3.0)}; invoke(t17389, NM(949), SITE(11244), t17390, uint32_t(2)); }); });
}
// function 36044
Value w1333(const Call& c) { (void)c;   const Value S37_14421 = c.fn->held_()[0];  Value i_14425 = c[0]; 
Value a2_14426 = ({ const Value t20698 = S37_14421; ({ const Value t20699[] = {({ const Value t20700 = S37_14421; ({ const Value t20701[] = {TX(715), TX(943), TX(762)}; invoke(t20700, NM(946), SITE(13473), t20701, uint32_t(3)); }); }), TX(12)}; invoke(t20698, NM(947), SITE(13474), t20699, uint32_t(2)); }); });
(void)({ const Value t20702 = a2_14426; const Value t20704 = get(t20702, NM(7), SITE(13475)); const double t20705 = (num(t20704) - (num(i_14425) * 1.8)); set(t20702, NM(7), Value(t20705), SITE(13476)); t20705; });
(void)({ const double t20706 = 4.0; set(a2_14426, NM(98), Value(t20706), SITE(13477)); t20706; });
(void)({ const Value t20707 = (truthy(i_14425) ? TX(1278) : TX(900)); set(a2_14426, NM(99), t20707, SITE(13478)); t20707; });
return a2_14426;
}
// clear2 38768
bool f1524(Value px3_15088, Value pz_15089, double t_15090, Value near13_15065, Value a2_15051) { Globals& G = *now_; 
for (Walk t24141(near13_15065); t24141.next();) { Value n3_15091 = t24141.now();
{
if (truthy(element(n3_15091, 6.0))) {
{
double ex_15095 = ({ Value t24143 = ({ const Value t24142[] = {Value((num(px3_15088) - num(element(n3_15091, 0.0))))}; call(G.abs6_1324, undefined, t24142, uint32_t(1)); }); (num(t24143) - num(element(n3_15091, 2.0))); }); double ez_15096 = ({ Value t24145 = ({ const Value t24144[] = {Value((num(pz_15089) - num(element(n3_15091, 1.0))))}; call(G.abs6_1324, undefined, t24144, uint32_t(1)); }); (num(t24145) - num(element(n3_15091, 3.0))); });
if (((ex_15095 < 0.0) && (ez_15096 < 0.0))) {
{
if ((equal(element(n3_15091, 6.0), Value(2.0)) && ({ Value t24154 = ({ const Value t24146[] = {Value(ex_15095), Value(ez_15096)}; call(G.max7_1326, undefined, t24146, uint32_t(2)); }); less(t24154, Value((num(({ const Value t24147[] = {Value(({ Value t24150 = ({ const Value t24148[] = {Value(({ Value t24149 = get(a2_15051, NM(7), SITE(15763)); (num(t24149) - num(element(n3_15091, 0.0))); }))}; call(G.abs6_1324, undefined, t24148, uint32_t(1)); }); (num(t24150) - num(element(n3_15091, 2.0))); })), Value(({ Value t24153 = ({ const Value t24151[] = {Value(({ Value t24152 = get(a2_15051, NM(133), SITE(15764)); (num(t24152) - num(element(n3_15091, 1.0))); }))}; call(G.abs6_1324, undefined, t24151, uint32_t(1)); }); (num(t24153) - num(element(n3_15091, 3.0))); }))}; call(G.max7_1326, undefined, t24147, uint32_t(2)); })) - 0.000001)), 1); }))) {
continue;
}
return false;
}
}
continue;
}
}
Value ox_15092 = ({ Value t24157 = element(n3_15091, 0.0); add(t24157, Value((truthy(element(n3_15091, 5.0)) ? ({ Value t24156 = element(element(n3_15091, 5.0), 0.0); (num(t24156) * num(({ const Value t24155[] = {Value(t_15090), Value(0.8)}; call(G.min7_1325, undefined, t24155, uint32_t(2)); }))); }) : 0.0))); }); Value oz_15093 = ({ Value t24160 = element(n3_15091, 1.0); add(t24160, Value((truthy(element(n3_15091, 5.0)) ? ({ Value t24159 = element(element(n3_15091, 5.0), 1.0); (num(t24159) * num(({ const Value t24158[] = {Value(t_15090), Value(0.8)}; call(G.min7_1325, undefined, t24158, uint32_t(2)); }))); }) : 0.0))); }); Value q2_15094 = ({ const Value t24161[] = {px3_15088, pz_15089, null, ox_15092, oz_15093, element(n3_15091, 2.0), element(n3_15091, 3.0)}; call(G.deep_1337, undefined, t24161, uint32_t(7)); });
if ((less(q2_15094, Value(1.0), 0) && !(less(element(n3_15091, 4.0), Value(1.0), 0) && less(q2_15094, Value((num(element(n3_15091, 4.0)) - 0.000001)), 1)))) {
return false;
}
}
}
return true;
}
// function 42057
Value w1573(const Call& c) { (void)c;   const Value f3_15438 = c.fn->held_()[0];  Value L3_15439 = c[0]; 
return made(SHAPE(313), {(({ Value t25171 = element(element(L3_15439, 0.0), 0.0); less(t25171, element(element(L3_15439, (num(lengthOf(L3_15439, SITE(16725))) - 1.0)), 0.0), 1); }) ? ({ const Value t25170 = ({ Arr* t25169 = array(1); spread(t25169, L3_15439); Value{t25169}; }); invoke(t25170, NM(216), SITE(16724), nullptr, uint32_t(0)); }) : L3_15439), get(f3_15438, NM(158), SITE(16726)), get(f3_15438, NM(1055), SITE(16727))});
}
// patch2 42750
Value f1578(Value f3_15479, double W9_15480, double H6_15481, double s2_15482, double x02_15483, Value high4_15484, Value to_15485) { 
Value P15_15486 = ({ const Value t25179 = ({ const Value t25177 = get(f3_15479, NM(261), SITE(16740)); ({ const Value t25178[] = {Value(function(w1579, "", 1, {}, 2))}; invoke(t25177, NM(52), SITE(16741), t25178, uint32_t(1)); }); }); ({ const Value t25180[] = {Value(function(w1580, "", 1, {Value(x02_15483), Value(s2_15482), high4_15484}, 2))}; invoke(t25179, NM(16), SITE(16742), t25180, uint32_t(1)); }); });
if (!truthy(lengthOf(P15_15486, SITE(16743)))) {
return undefined;
}
double r_15487 = Jmax(0.0, Jround(((num(get(f3_15479, NM(882), SITE(16744))) * s2_15482) / 2.0))); double m3_15488 = ((3.0 * r_15487) + 2.0); Value xs_15489 = ({ const Value t25182 = ({ const Value t25181 = P15_15486; invoke(t25181, NM(667), SITE(16745), nullptr, uint32_t(0)); }); ({ const Value t25183[] = {Value(function(w1582, "", 1, {}, 2))}; invoke(t25182, NM(16), SITE(16746), t25183, uint32_t(1)); }); }); Value ys_15490 = ({ const Value t25185 = ({ const Value t25184 = P15_15486; invoke(t25184, NM(667), SITE(16747), nullptr, uint32_t(0)); }); ({ const Value t25186[] = {Value(function(w1583, "", 1, {}, 2))}; invoke(t25185, NM(16), SITE(16748), t25186, uint32_t(1)); }); }); double X02_15491 = (std::floor(num(({ const Value t25187 = global(NM(14), SITE(16749)); ({ Arr* t25188 = array(1); spread(t25188, xs_15489); const Value t25188r = invoke(t25187, NM(302), SITE(16750), t25188->a, uint32_t(t25188->n)); keep(t25188); t25188r; }); }))) - m3_15488); double Y02_15492 = (std::floor(num(({ const Value t25189 = global(NM(14), SITE(16751)); ({ Arr* t25190 = array(1); spread(t25190, ys_15490); const Value t25190r = invoke(t25189, NM(302), SITE(16752), t25190->a, uint32_t(t25190->n)); keep(t25190); t25190r; }); }))) - m3_15488); double w_15493 = ((std::ceil(num(({ const Value t25191 = global(NM(14), SITE(16753)); ({ Arr* t25192 = array(1); spread(t25192, xs_15489); const Value t25192r = invoke(t25191, NM(303), SITE(16754), t25192->a, uint32_t(t25192->n)); keep(t25192); t25192r; }); }))) + m3_15488) - X02_15491); double h4_15494 = ((std::ceil(num(({ const Value t25193 = global(NM(14), SITE(16755)); ({ Arr* t25194 = array(1); spread(t25194, ys_15490); const Value t25194r = invoke(t25193, NM(303), SITE(16756), t25194->a, uint32_t(t25194->n)); keep(t25194); t25194r; }); }))) + m3_15488) - Y02_15492);
Value A3_15495 = ({ const Value t25195[] = {Value((w_15493 * h4_15494))}; construct(global(NM(528), SITE(16757)), t25195, uint32_t(1)); }); Value B13_15496 = ({ const Value t25196[] = {Value((w_15493 * h4_15494))}; construct(global(NM(528), SITE(16758)), t25196, uint32_t(1)); });
{ double y_15503 = 0.0;
for (; (y_15503 < h4_15494); (y_15503 = (y_15503 + 1.0))) {
{ double e_15504 = 0.0;
for (; (e_15504 < 4.0); (e_15504 = (e_15504 + 1.0))) {
{
double Y_15505 = ({ double t25199 = (Y02_15492 + y_15503); (t25199 + ((e_15504 + 0.5) / 4.0)); }); Value c2_15506 = Value(array());
for (Walk t25200(P15_15486); t25200.next();) { Value l_15507 = t25200.now();
{ double n3_15508 = 0.0;
for (; ({ double t25202 = n3_15508; less(Value(t25202), lengthOf(l_15507, SITE(16759)), 0); }); (n3_15508 = (n3_15508 + 1.0))) {
{
const Value t25203 = listOf(element(l_15507, n3_15508)); Value a2_15509 = element(t25203, 0.0); Value b_15510 = element(t25203, 1.0); const Value t25205 = listOf(element(l_15507, ({ double t25204 = (n3_15508 + 1.0); Jmod(t25204, num(lengthOf(l_15507, SITE(16760)))); }))); Value u_15511 = element(t25205, 0.0); Value v_15512 = element(t25205, 1.0);
if (({ bool t25206 = less(b_15510, Value(Y_15505), 1); !(t25206 == less(v_15512, Value(Y_15505), 1)); })) {
(void)({ const Value t25207 = c2_15506; ({ const Value t25208[] = {add(a2_15509, Value(({ double t25210 = ({ double t25209 = (num(u_15511) - num(a2_15509)); (t25209 * (Y_15505 - num(b_15510))); }); (t25210 / (num(v_15512) - num(b_15510))); })))}; invoke(t25207, NM(2), SITE(16761), t25208, uint32_t(1)); }); });
}
}
} }
}
(void)({ const Value t25211 = c2_15506; ({ const Value t25212[] = {Value(function(w1584, "", 2, {}, 2))}; invoke(t25211, NM(67), SITE(16762), t25212, uint32_t(1)); }); });
{ double n3_15515 = 0.0;
for (; ({ double t25214 = (n3_15515 + 1.0); less(Value(t25214), lengthOf(c2_15506, SITE(16763)), 0); }); (void)(n3_15515 = (n3_15515 + 2.0))) {
{
double a2_15516 = (num(element(c2_15506, n3_15515)) - X02_15491); double b_15517 = (num(element(c2_15506, (n3_15515 + 1.0))) - X02_15491);
{ double x_15518 = std::floor(a2_15516);
for (; ((x_15518 <= b_15517) && (x_15518 < w_15493)); (x_15518 = (x_15518 + 1.0))) {
if ((x_15518 >= 0.0)) {
(void)({ const Value t25216 = A3_15495; const Value t25217 = Value(({ double t25220 = (y_15503 * w_15493); (t25220 + x_15518); })); const Value t25218 = element(t25216, t25217); const Value t25219 = add(t25218, Value((0.25 * Jmax(0.0, ({ double t25221 = Jmin(b_15517, (x_15518 + 1.0)); (t25221 - Jmax(a2_15516, x_15518)); }))))); put(t25216, t25217, t25219); t25219; });
}
} }
}
} }
}
} }
} }
if (truthy(r_15487)) {
{ double p_15519 = 0.0;
for (; (p_15519 < 3.0); (p_15519 = (p_15519 + 1.0))) {
{
double q2_15520 = (1.0 / ((2.0 * r_15487) + 1.0));
{ double y_15522 = 0.0;
for (; (y_15522 < h4_15494); (y_15522 = (y_15522 + 1.0))) {
{
Value t2_15523 = Value(0.0);
{ double x_15524 = (-r_15487);
for (; (x_15524 < w_15493); (x_15524 = (x_15524 + 1.0))) {
{
if (((x_15524 + r_15487) < w_15493)) {
(void)(t2_15523 = ({ Value t25226 = t2_15523; add(t25226, element(A3_15495, (({ double t25225 = (y_15522 * w_15493); (t25225 + x_15524); }) + r_15487))); }));
}
if ((((x_15524 - r_15487) - 1.0) >= 0.0)) {
(void)(t2_15523 = Value(({ Value t25228 = t2_15523; (num(t25228) - num(element(A3_15495, ((({ double t25227 = (y_15522 * w_15493); (t25227 + x_15524); }) - r_15487) - 1.0)))); })));
}
if ((x_15524 >= 0.0)) {
(void)({ double t25231 = ({ double t25229 = (y_15522 * w_15493); (t25229 + x_15524); }); ({ const double t25230 = (num(t2_15523) * q2_15520); put(B13_15496, Value(t25231), Value(t25230)); t25230; }); });
}
}
} }
}
} }
Value t_15521 = ({ const Value t25232[] = {Value(w_15493)}; construct(global(NM(440), SITE(16764)), t25232, uint32_t(1)); });
{ double y_15525 = (-r_15487);
for (; (y_15525 < h4_15494); (y_15525 = (y_15525 + 1.0))) {
{
double a2_15526 = ((y_15525 + r_15487) * w_15493); double b_15527 = (((y_15525 - r_15487) - 1.0) * w_15493); double o_15528 = (y_15525 * w_15493);
if (((y_15525 + r_15487) < h4_15494)) {
{ double x_15529 = 0.0;
for (; (x_15529 < w_15493); (x_15529 = (x_15529 + 1.0))) {
(void)({ const Value t25235 = t_15521; const Value t25236 = Value(x_15529); const Value t25237 = element(t25235, t25236); const Value t25238 = add(t25237, element(B13_15496, (a2_15526 + x_15529))); put(t25235, t25236, t25238); t25238; });
} }
}
if ((((y_15525 - r_15487) - 1.0) >= 0.0)) {
{ double x_15530 = 0.0;
for (; (x_15530 < w_15493); (x_15530 = (x_15530 + 1.0))) {
(void)({ const Value t25240 = t_15521; const Value t25241 = Value(x_15530); const Value t25242 = element(t25240, t25241); const double t25243 = (num(t25242) - num(element(B13_15496, (b_15527 + x_15530)))); put(t25240, t25241, Value(t25243)); t25243; });
} }
}
if ((y_15525 >= 0.0)) {
{ double x_15531 = 0.0;
for (; (x_15531 < w_15493); (x_15531 = (x_15531 + 1.0))) {
(void)({ double t25246 = (o_15528 + x_15531); ({ const double t25245 = (num(element(t_15521, x_15531)) * q2_15520); put(A3_15495, Value(t25246), Value(t25245)); t25245; }); });
} }
}
}
} }
}
} }
}
{ double y_15532 = Jmax(0.0, (-Y02_15492));
for (; ((y_15532 < h4_15494) && ((y_15532 + Y02_15492) < H6_15481)); (y_15532 = (y_15532 + 1.0))) {
{ double x_15533 = Jmax(0.0, (-X02_15491));
for (; ((x_15533 < w_15493) && ((x_15533 + X02_15491) < W9_15480)); (x_15533 = (x_15533 + 1.0))) {
{
Value v_15534 = element(A3_15495, ({ double t25249 = (y_15532 * w_15493); (t25249 + x_15533); }));
if (less(v_15534, Value(0.002), 1)) {
{
double o_15535 = (({ double t25250 = ((y_15532 + Y02_15492) * W9_15480); (t25250 + x_15533); }) + X02_15491);
(void)({ const double t25252 = (1.0 - ({ double t25251 = (1.0 - num(element(to_15485, o_15535))); (t25251 * (1.0 - (num(get(f3_15479, NM(158), SITE(16765))) * num(v_15534)))); })); put(to_15485, Value(o_15535), Value(t25252)); t25252; });
}
}
}
} }
} }
return undefined;
}
// tube 43105
Value f1600(Value q2_15737, Value d_15738, double s2_15739, Value slab3_15740, double dim15_15741) { Globals& G = *now_; if (missing(slab3_15740)) slab3_15740 = Value(1.0); if (missing(dim15_15741)) dim15_15741 = 1.0; 
Value m3_15742 = ({ const Value t25608 = G.kept3_1423; ({ const Value t25609[] = {q2_15737}; invoke(t25608, NM(191), SITE(16915), t25609, uint32_t(1)); }); });
if (({ Value t25610 = m3_15742; !equal(t25610, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t25611 = G.kept3_1423; ({ const Value t25612[] = {q2_15737}; invoke(t25611, NM(516), SITE(16916), t25612, uint32_t(1)); }); });
(void)({ const Value t25613 = G.kept3_1423; ({ const Value t25614[] = {q2_15737, m3_15742}; invoke(t25613, NM(194), SITE(16917), t25614, uint32_t(2)); }); });
return m3_15742;
}
}
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
double x02_15743 = (num(element(get(d_15738, NM(521), SITE(16918)), 0.0)) - 45.0); double high4_15744 = ({ double t25617 = ({ Value t25616 = ({ const Value t25615 = get(d_15738, NM(1029), SITE(16919)); truthy(t25615) ? t25615 : Value(0.0); }); Jmax(num(t25616), num(get(d_15738, NM(444), SITE(16920)))); }); (t25617 + (truthy(get(d_15738, NM(798), SITE(16921))) ? 160.0 : 25.0)); }); double W9_15745 = std::ceil((((num(element(get(d_15738, NM(521), SITE(16922)), 1.0)) - x02_15743) + 45.0) * s2_15739)); double H6_15746 = std::ceil(((high4_15744 + 25.0) * s2_15739)); Value c2_15747 = ({ const Value t25618 = global(NM(5), SITE(16923)); ({ const Value t25619[] = {TX(18)}; invoke(t25618, NM(39), SITE(16924), t25619, uint32_t(1)); }); });
(void)({ const double t25620 = W9_15745; set(c2_15747, NM(27), Value(t25620), SITE(16925)); t25620; });
(void)({ const double t25621 = H6_15746; set(c2_15747, NM(40), Value(t25621), SITE(16926)); t25621; });
Value x_15748 = ({ const Value t25622 = c2_15747; ({ const Value t25623[] = {TX(19), made(SHAPE(317), {Value(true)})}; invoke(t25622, NM(41), SITE(16927), t25623, uint32_t(2)); }); });
(void)({ const Value t25624 = x_15748; ({ const Value t25625[] = {Value(s2_15739), Value(0.0), Value(0.0), Value((-s2_15739)), Value(((-x02_15743) * s2_15739)), Value((high4_15744 * s2_15739))}; invoke(t25624, NM(1069), SITE(16928), t25625, uint32_t(6)); }); });
(void)({ const Value t25626 = TX(1411); set(x_15748, NM(25), t25626, SITE(16929)); t25626; });
(void)({ const Value t25627 = x_15748; ({ const Value t25628[] = {q2_15737}; invoke(t25627, NM(176), SITE(16930), t25628, uint32_t(1)); }); });
Value M7_15749 = get(({ const Value t25629 = x_15748; ({ const Value t25630[] = {Value(0.0), Value(0.0), Value(W9_15745), Value(H6_15746)}; invoke(t25629, NM(1070), SITE(16931), t25630, uint32_t(4)); }); }), NM(659), SITE(16932));
double a2_15750 = W9_15745; double b_15751 = 0.0; double t_15752 = H6_15746; double e_15753 = 0.0;
{ double y_15765 = 0.0;
for (; (y_15765 < H6_15746); (y_15765 = (y_15765 + 1.0))) {
{ double z_15766 = 0.0;
for (; (z_15766 < W9_15745); (z_15766 = (z_15766 + 1.0))) {
if (less(element(M7_15749, ((({ double t25633 = (y_15765 * W9_15745); (t25633 + z_15766); }) * 4.0) + 3.0)), Value(20.0), 1)) {
{
if (({ double t25634 = z_15766; (t25634 < a2_15750); })) {
(void)(a2_15750 = z_15766);
}
if (({ double t25635 = z_15766; (t25635 > b_15751); })) {
(void)(b_15751 = z_15766);
}
if (({ double t25636 = y_15765; (t25636 < t_15752); })) {
(void)(t_15752 = y_15765);
}
(void)(e_15753 = y_15765);
}
}
} }
} }
if ((({ double t25637 = b_15751; (t25637 <= a2_15750); }) || ({ double t25638 = e_15753; (t25638 <= t_15752); }))) {
{
(void)({ const Value t25639 = G.kept3_1423; ({ const Value t25640[] = {q2_15737, null}; invoke(t25639, NM(194), SITE(16933), t25640, uint32_t(2)); }); });
return null;
}
}
double w_15754 = (({ double t25641 = b_15751; (t25641 - a2_15750); }) + 1.0); double h4_15755 = (({ double t25642 = e_15753; (t25642 - t_15752); }) + 1.0); Value F6_15756 = ({ const Value t25643[] = {Value((w_15754 * h4_15755))}; construct(global(NM(528), SITE(16934)), t25643, uint32_t(1)); }); Value G17_15757 = ({ const Value t25644[] = {Value((w_15754 * h4_15755))}; construct(global(NM(528), SITE(16935)), t25644, uint32_t(1)); }); Value row7_15758 = ({ const Value t25645[] = {Value(w_15754)}; construct(global(NM(528), SITE(16936)), t25645, uint32_t(1)); }); double n3_15759 = Jmax(1.0, Jround((1.2 * s2_15739)));
{ double z_15767 = 0.0;
for (; (z_15767 < w_15754); (z_15767 = (z_15767 + 1.0))) {
{ double y_15768 = 0.0;
for (; (y_15768 < h4_15755); (y_15768 = (y_15768 + 1.0))) {
{
if (less(element(M7_15749, ((({ double t25650 = ({ double t25649 = (({ double t25648 = y_15768; (t25648 + t_15752); }) * W9_15745); (t25649 + z_15767); }); (t25650 + a2_15750); }) * 4.0) + 3.0)), Value(100.0), 2)) {
continue;
}
double k_15769 = y_15768;
while (((k_15769 < h4_15755) && less(element(M7_15749, ((({ double t25653 = ({ double t25652 = (({ double t25651 = k_15769; (t25651 + t_15752); }) * W9_15745); (t25652 + z_15767); }); (t25653 + a2_15750); }) * 4.0) + 3.0)), Value(100.0), 1))) {
(k_15769 = (k_15769 + 1.0));
}
double l_15770 = ({ double t25654 = k_15769; (t25654 - y_15768); }); Value one9_15771 = ({ const Value t25655[] = {Value(((l_15770 / s2_15739) / 7.0)), Value(0.25), Value(1.0)}; call(G.clamp7_1416, undefined, t25655, uint32_t(3)); });
{ double j_15772 = y_15768;
for (; ({ double t25657 = j_15772; (t25657 < k_15769); }); (j_15772 = (j_15772 + 1.0))) {
{
double u_15773 = (1.0 - ((2.0 * (({ double t25658 = j_15772; (t25658 - y_15768); }) + 0.5)) / l_15770));
(void)({ double t25662 = ({ double t25660 = (j_15772 * w_15754); (t25660 + z_15767); }); ({ const double t25661 = ({ double t25659 = ((num(one9_15771) * ((u_15773 > 0.0) ? 82.0 : 74.0)) * Jsign(u_15773)); (t25659 * Jpow(std::fabs(u_15773), (1.15 * num(slab3_15740)))); }); put(F6_15756, Value(t25662), Value(t25661)); t25661; }); });
(void)({ const double t25664 = 1.0; put(G17_15757, Value(({ double t25663 = (j_15772 * w_15754); (t25663 + z_15767); })), Value(t25664)); t25664; });
}
} }
(void)(y_15768 = k_15769);
}
} }
} }
{ double y_15774 = 0.0;
for (; (y_15774 < h4_15755); (y_15774 = (y_15774 + 1.0))) {
{
Value f3_15775 = ({ const Value t25666 = F6_15756; ({ const Value t25667[] = {Value((y_15774 * w_15754)), Value(((y_15774 * w_15754) + w_15754))}; invoke(t25666, NM(301), SITE(16937), t25667, uint32_t(2)); }); }); Value g_15776 = ({ const Value t25668 = G17_15757; ({ const Value t25669[] = {Value((y_15774 * w_15754)), Value(((y_15774 * w_15754) + w_15754))}; invoke(t25668, NM(301), SITE(16938), t25669, uint32_t(2)); }); });
(void)({ const Value t25670 = row7_15758; ({ const Value t25671[] = {f3_15775}; invoke(t25670, NM(194), SITE(16939), t25671, uint32_t(1)); }); });
(void)({ const Value t25672[] = {row7_15758, Value(w_15754), Value((2.0 * n3_15759))}; call(G.blur_1422, undefined, t25672, uint32_t(3)); });
(void)({ const Value t25673 = f3_15775; ({ const Value t25674[] = {row7_15758}; invoke(t25673, NM(194), SITE(16940), t25674, uint32_t(1)); }); });
(void)({ const Value t25675 = row7_15758; ({ const Value t25676[] = {g_15776}; invoke(t25675, NM(194), SITE(16941), t25676, uint32_t(1)); }); });
(void)({ const Value t25677[] = {row7_15758, Value(w_15754), Value((2.0 * n3_15759))}; call(G.blur_1422, undefined, t25677, uint32_t(3)); });
{ double z_15777 = 0.0;
for (; (z_15777 < w_15754); (z_15777 = (z_15777 + 1.0))) {
(void)({ double t25681 = z_15777; ({ const double t25680 = (less(element(row7_15758, z_15777), Value(0.02), 1) ? ({ Value t25679 = element(f3_15775, z_15777); (num(t25679) / num(element(row7_15758, z_15777))); }) : 0.0); put(f3_15775, Value(t25681), Value(t25680)); t25680; }); });
} }
}
} }
Value light5_15760 = ({ const Value t25682[] = {Value(w_15754), Value(h4_15755)}; construct(global(NM(1063), SITE(16942)), t25682, uint32_t(2)); }); Value shade8_15761 = ({ const Value t25683[] = {Value(w_15754), Value(h4_15755)}; construct(global(NM(1063), SITE(16943)), t25683, uint32_t(2)); }); Value L3_15762 = get(light5_15760, NM(659), SITE(16944)); Value D10_15763 = get(shade8_15761, NM(659), SITE(16945));
{ double y_15778 = 0.0;
for (; (y_15778 < h4_15755); (y_15778 = (y_15778 + 1.0))) {
{ double z_15779 = 0.0;
for (; (z_15779 < w_15754); (z_15779 = (z_15779 + 1.0))) {
{
Value A3_15780 = element(M7_15749, ((({ double t25688 = ({ double t25687 = (({ double t25686 = y_15778; (t25686 + t_15752); }) * W9_15745); (t25687 + z_15779); }); (t25688 + a2_15750); }) * 4.0) + 3.0)); double k_15781 = (({ double t25689 = (y_15778 * w_15754); (t25689 + z_15779); }) * 4.0);
if (!truthy(A3_15780)) {
continue;
}
const Value t25692 = listOf(({ const Value t25690[] = {element(F6_15756, ({ double t25691 = (y_15778 * w_15754); (t25691 + z_15779); })), Value(dim15_15741)}; call(G.lamp2_1429, undefined, t25690, uint32_t(2)); })); Value p_15782 = element(t25692, 0.0); Value q3_15783 = element(t25692, 1.0);
(void)({ const double t25695 = ({ const double t25694 = ({ const double t25693 = 255.0; put(L3_15762, Value((k_15781 + 2.0)), Value(t25693)); t25693; }); put(L3_15762, Value((k_15781 + 1.0)), Value(t25694)); t25694; }); put(L3_15762, Value(k_15781), Value(t25695)); t25695; });
(void)({ const double t25696 = (num(A3_15780) * num(p_15782)); put(L3_15762, Value((k_15781 + 3.0)), Value(t25696)); t25696; });
(void)({ const double t25697 = 3.0; put(D10_15763, Value(k_15781), Value(t25697)); t25697; });
(void)({ const double t25698 = 5.0; put(D10_15763, Value((k_15781 + 1.0)), Value(t25698)); t25698; });
(void)({ const double t25699 = 8.0; put(D10_15763, Value((k_15781 + 2.0)), Value(t25699)); t25699; });
(void)({ const double t25700 = (num(A3_15780) * num(q3_15783)); put(D10_15763, Value((k_15781 + 3.0)), Value(t25700)); t25700; });
}
} }
} }

(void)(m3_15742 = made(SHAPE(318), {f1601(light5_15760, w_15754, h4_15755), f1601(shade8_15761, w_15754, h4_15755), Value((x02_15743 + (a2_15750 / s2_15739))), Value((high4_15744 - (t_15752 / s2_15739))), Value((w_15754 / s2_15739)), Value((h4_15755 / s2_15739)), Value(1.0)}));
(void)({ const Value t25701 = G.kept3_1423; ({ const Value t25702[] = {q2_15737, m3_15742}; invoke(t25701, NM(194), SITE(16946), t25702, uint32_t(2)); }); });
(void)call(G.room_1426, undefined, nullptr, uint32_t(0));
return m3_15742;
}
// polish 47172
Value f1716(double turn5_16542, double bright3_16543, Value ctx_16340) { Globals& G = *now_; 
Value g_16544 = ({ const Value t27561 = ctx_16340; ({ const Value t27562[] = {Value(turn5_16542), Value(0.0), Value(0.0)}; invoke(t27561, NM(1148), SITE(18384), t27562, uint32_t(3)); }); }); double a3_16545 = (0.18 + (0.42 * bright3_16543));
{ double n3_16546 = 0.0;
for (; (n3_16546 <= 12.0); (n3_16546 = (n3_16546 + 1.0))) {
{
double v_16547 = ({ double t27566 = (std::cos(((({ double t27564 = (n3_16546 / 12.0); (t27564 * G.TAU23_1468); }) * 2.0) - 2.2)) * 0.75); (t27566 + (0.25 * std::cos((({ double t27565 = (n3_16546 / 12.0); (t27565 * G.TAU23_1468); }) - 1.6)))); });
(void)({ const Value t27567 = g_16544; ({ const Value t27568[] = {Value((n3_16546 / 12.0)), ((v_16547 > 0.0) ? glue({TX(1583), ({ const Value t27569 = Value((v_16547 * a3_16545)); ({ const Value t27570[] = {Value(3.0)}; invoke(t27569, NM(189), SITE(18385), t27570, uint32_t(1)); }); }), TX(21)}) : glue({TX(1584), ({ const Value t27571 = Value(((-v_16547) * 0.55)); ({ const Value t27572[] = {Value(3.0)}; invoke(t27571, NM(189), SITE(18386), t27572, uint32_t(1)); }); }), TX(21)}))}; invoke(t27567, NM(43), SITE(18387), t27568, uint32_t(2)); }); });
}
} }
return g_16544;
}
// alone 50222
double f1782(Value r_17447, Value X_17448, Value u_17449, Value near13_17424, Value f3_17398, Value dz_17399, Value H6_17406, Value st4_17401, Value stay_17412, Value S03_17413, Value carX_17405, Value a2_17407, Value STILL_17415, Value da_17414) { Globals& G = *now_; 
if ((equal(r_17447, near13_17424) || !truthy(near13_17424))) {
return 1.0;
}
Value N8_17450 = f1778(near13_17424, MISSING, stay_17412, STILL_17415, da_17414, dz_17399, H6_17406); double M7_17451 = (num(f3_17398) / num(add(get(N8_17450, NM(653), SITE(19472)), dz_17399))); Value G17_17452 = get(near13_17424, NM(318), SITE(19473)); Value d_17453 = ({ Value t29665 = ({ Value t29663 = element(get(H6_17406, NM(1219), SITE(19474)), 0.0); add(t29663, Value(({ double t29662 = (({ Value t29661 = get(st4_17401, NM(147), SITE(19475)); (num(t29661) * num(get(near13_17424, NM(133), SITE(19476)))); }) * 0.4); (t29662 * (truthy(stay_17412) ? 0.12 : 1.0)); }))); }); add(t29665, Value((num(G17_17452) * num(({ const Value t29664[] = {get(H6_17406, NM(131), SITE(19477)), add(Value(3100.0), get(near13_17424, NM(1213), SITE(19478)))}; call(G.hash_228, undefined, t29664, uint32_t(2)); }))))); }); double mid5_17454 = Jround((({ Value t29666 = add(add(S03_17413, get(N8_17450, NM(137), SITE(19479))), d_17453); (num(t29666) - ((num(carX_17405) - num(X_17448)) / M7_17451)); }) / num(G17_17452)));
double k_17455 = 1.0;
{ Box* i_17456 = box(Value((mid5_17454 - 1.0)));
for (bool t29667 = false;; t29667 = true) { if (t29667) { i_17456 = box(i_17456->v); (i_17456->v = Value((num(i_17456->v) + 1.0)));
 } if (!less(i_17456->v, Value((mid5_17454 + 1.0)), 2)) break;
{
double die2_17458 = ({ Value t29668 = f1783(0.0, H6_17406, near13_17424, i_17456, N8_17450); (num(t29668) / num(get(near13_17424, NM(60), SITE(19480)))); });
if ((die2_17458 > 1.0)) {
continue;
}
Value on13_17459 = ({ const Value t29669[] = {Value((((num(get(a2_17407, NM(1202), SITE(19481))) * 1.12) - die2_17458) / 0.16))}; call(G.clamp4_224, undefined, t29669, uint32_t(1)); }); Value x_17460 = add(carX_17405, Value((({ double t29671 = ((({ double t29670 = (num(i_17456->v) * num(G17_17452)); (t29670 + (((num(f1783(1.0, H6_17406, near13_17424, i_17456, N8_17450)) - 0.5) * num(G17_17452)) * 0.42)); }) - num(d_17453)) - num(S03_17413)); (t29671 - num(get(N8_17450, NM(137), SITE(19482)))); }) * M7_17451))); double half5_17461 = ({ double t29675 = ((num(({ const Value t29672[] = {element(get(near13_17424, NM(4), SITE(19483)), 0.0), element(get(near13_17424, NM(4), SITE(19484)), 1.0), Value(Jpow(num(f1783(2.0, H6_17406, near13_17424, i_17456, N8_17450)), 1.5))}; call(G.mix3_225, undefined, t29672, uint32_t(3)); })) * M7_17451) * 0.78); (t29675 + (({ double t29674 = (num(({ const Value t29673[] = {element(get(r_17447, NM(4), SITE(19485)), 0.0), element(get(r_17447, NM(4), SITE(19486)), 1.0), Value(Jpow(num(u_17449), 1.5))}; call(G.mix3_225, undefined, t29673, uint32_t(3)); })) * num(f3_17398)); (t29674 / num(add(get(r_17447, NM(133), SITE(19487)), dz_17399))); }) * 0.6)); });
(void)(k_17455 = ({ double t29676 = k_17455; (t29676 * (1.0 - (num(on13_17459) * std::exp((-Jpow(((num(X_17448) - num(x_17460)) / half5_17461), 6.0)))))); }));
}
} }
return k_17455;
}
// function 52182
Value w1817(const Call& c) { (void)c;   const double top3_17781 = num(c.fn->held_()[0]);  Value p_17786 = c[0]; 
return Value(less(element(p_17786, 1.0), Value((top3_17781 - 0.14)), 1));
}
// function 54468
Value w1863(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17941 = c.fn->held_()[0]; const Value m3_17931 = c.fn->held_()[1]; const Value lit7_18058 = c.fn->held_()[2]; const Value dip2_17943 = c.fn->held_()[3]; const Value c2_17920 = c.fn->held_()[4]; const Value PX_17924 = c.fn->held_()[5]; const Value z_17930 = c.fn->held_()[6]; const Value PY_17925 = c.fn->held_()[7]; const Value world_17926 = c.fn->held_()[8];  Value X_18059 = c[0]; Value t_18060 = c[1]; Value i_18061 = c[2]; 
Value u_18062 = ({ const Value t30883[] = {sd_17941, Value(1022.0), i_18061}; call(G.hash_228, undefined, t30883, uint32_t(3)); }); Value g_18063 = ({ const Value t30884[] = {sd_17941, Value(1023.0), i_18061}; call(G.hash_228, undefined, t30884, uint32_t(3)); }); double l_18064 = (0.7 + (1.9 * num(g_18063))); const Value t30885 = listOf(f1861(X_18059, Value((num(t_18060) * (0.25 + (0.65 * num(u_18062))))), PX_17924, z_17930, m3_17931, PY_17925, world_17926)); Value x_18065 = element(t30885, 0.0); Value y_18066 = element(t30885, 1.0); double wd_18067 = ({ double t30886 = ((0.05 + (0.16 * num(u_18062))) * num(m3_17931)); (t30886 * (truthy(lit7_18058) ? (-0.8) : 1.0)); }); double lean5_18068 = ((({ double t30887 = (-num(dip2_17943)); (t30887 + ((num(g_18063) - 0.5) * 0.35)); }) * l_18064) * num(m3_17931));
(void)({ const Value t30888 = c2_17920; ({ const Value t30889[] = {x_18065, y_18066}; invoke(t30888, NM(181), SITE(20164), t30889, uint32_t(2)); }); });
(void)({ const Value t30890 = c2_17920; ({ const Value t30891[] = {add(add(x_18065, Value(wd_18067)), Value((lean5_18068 * 0.4))), add(y_18066, Value(((l_18064 * 0.42) * num(m3_17931))))}; invoke(t30890, NM(180), SITE(20165), t30891, uint32_t(2)); }); });
(void)({ const Value t30892 = c2_17920; ({ const Value t30893[] = {add(x_18065, Value(lean5_18068)), add(y_18066, Value((l_18064 * num(m3_17931))))}; invoke(t30892, NM(180), SITE(20166), t30893, uint32_t(2)); }); });
(void)({ const Value t30894 = c2_17920; ({ const Value t30895[] = {add(x_18065, Value((lean5_18068 * 0.4))), add(y_18066, Value(((l_18064 * 0.45) * num(m3_17931))))}; invoke(t30894, NM(180), SITE(20167), t30895, uint32_t(2)); }); });
(void)({ const Value t30896 = c2_17920; invoke(t30896, NM(179), SITE(20168), nullptr, uint32_t(0)); });
return undefined;
}
// glowOver 58269
Value f2082(double sun_20049, double all6_20050, Box* c2_19382, Value box10_19383, Box* right_19417, Box* w_19387, Box* sunX_19424, Box* L3_19439) { Globals& G = *now_; 
Value g_20051 = ({ const Value t35210 = c2_19382->v; ({ const Value t35211[] = {get(box10_19383, NM(7), SITE(22772)), Value(0.0), right_19417->v, Value(0.0)}; invoke(t35210, NM(280), SITE(22773), t35211, uint32_t(4)); }); });
{ double i_20052 = 0.0;
for (; (i_20052 <= 6.0); (i_20052 = (i_20052 + 1.0))) {
{
double u_20053 = (i_20052 / 6.0); double d_20054 = ({ double t35214 = (num(({ Value t35213 = get(box10_19383, NM(7), SITE(22774)); add(t35213, Value((num(w_19387->v) * u_20053))); })) - num(sunX_19424->v)); (t35214 / (num(w_19387->v) * 0.42)); }); double n3_20055 = (std::exp(((-d_20054) * d_20054)) * num(get(L3_19439->v, NM(1349), SITE(22775))));
(void)({ const Value t35215 = g_20051; ({ const Value t35216[] = {Value(u_20053), ({ const Value t35217[] = {({ const Value t35218[] = {({ const Value t35219 = L3_19439->v; ({ const Value t35220[] = {Value(u_20053)}; invoke(t35219, NM(363), SITE(22776), t35220, uint32_t(1)); }); }), get(L3_19439->v, NM(246), SITE(22777)), Value((0.7 * n3_20055))}; call(G.mixc2_1814, undefined, t35218, uint32_t(3)); }), Value(((all6_20050 * num(get(L3_19439->v, NM(649), SITE(22778)))) + (sun_20049 * n3_20055)))}; call(G.css2_1813, undefined, t35217, uint32_t(2)); })}; invoke(t35215, NM(43), SITE(22779), t35216, uint32_t(2)); }); });
}
} }
return g_20051;
}
// ribs3 58420
Value f2098(double n3_20166, Value z_20167, double dx_20168, double i0_20169, double N8_20170, Value x02_20171, Value col_20172, Value k2_20173, Box* c2_19382, Box* Y_19542, Box* SP_19484, Box* B13_19543, Value world_19384, Box* airy2_19480, Box* L3_19439, Value st4_19385, Box* here3_19410) { Globals& G = *now_; if (missing(k2_20173)) k2_20173 = Value(1.0); 
(void)({ const Value t35484 = c2_19382->v; invoke(t35484, NM(174), SITE(22925), nullptr, uint32_t(0)); });
{ Box* i_20174 = box(Value(2.0));
for (bool t35485 = false;; t35485 = true) { if (t35485) { i_20174 = box(i_20174->v); (i_20174->v = Value((num(i_20174->v) + 1.0)));
 } if (!less(i_20174->v, Value((N8_20170 - 2.0)), 0)) break;
{
double up6_20175 = ({ Value t35486 = element(Y_19542->v, i_20174->v); (num(t35486) - num(element(Y_19542->v, (num(i_20174->v) - 1.0)))); }); double dn_20176 = ({ Value t35487 = element(Y_19542->v, add(i_20174->v, Value(1.0))); (num(t35487) - num(element(Y_19542->v, i_20174->v))); });
if ((((up6_20175 < (-0.6)) && (dn_20176 > 0.2)) || ((up6_20175 < (-1.5)) && (dn_20176 > (-0.5))))) {
{
Value X_20177 = add(x02_20171, Value(({ Value t35488 = i_20174->v; (num(t35488) * num(SP_19484->v)); }))); double j_20178 = num(add(Value(i0_20169), i_20174->v)); double l_20179 = ({ Value t35492 = ({ const Value t35489[] = {Value((({ Value t35490 = element(B13_19543->v, i_20174->v); (num(t35490) - num(element(Y_19542->v, i_20174->v))); }) * 0.5)), Value(8.0), Value(70.0)}; call(G.clamp4_224, undefined, t35489, uint32_t(3)); }); (num(t35492) * (0.5 + (0.7 * num(({ const Value t35491[] = {get(world_19384, NM(131), SITE(22926)), Value(733.0), Value(j_20178), Value(n3_20166)}; call(G.hash_228, undefined, t35491, uint32_t(4)); }))))); });
double e_20180 = (0.7 + (0.6 * num(({ const Value t35493[] = {get(world_19384, NM(131), SITE(22927)), Value(734.0), Value(j_20178), Value(n3_20166)}; call(G.hash_228, undefined, t35493, uint32_t(4)); }))));

(void)({ const Value t35494 = c2_19382->v; ({ const Value t35495[] = {X_20177, element(Y_19542->v, i_20174->v)}; invoke(t35494, NM(181), SITE(22928), t35495, uint32_t(2)); }); });
(void)f2099(0.1, (0.34 * e_20180), X_20177, l_20179, x02_20171, SP_19484, N8_20170, c2_19382, Y_19542, i_20174);
(void)f2099(0.05, 0.52, X_20177, l_20179, x02_20171, SP_19484, N8_20170, c2_19382, Y_19542, i_20174);
(void)f2099(0.19, 1.0, X_20177, l_20179, x02_20171, SP_19484, N8_20170, c2_19382, Y_19542, i_20174);
(void)f2099(0.23, (0.62 * e_20180), X_20177, l_20179, x02_20171, SP_19484, N8_20170, c2_19382, Y_19542, i_20174);
(void)f2099(0.33, 0.74, X_20177, l_20179, x02_20171, SP_19484, N8_20170, c2_19382, Y_19542, i_20174);
(void)f2099(0.34, 0.45, X_20177, l_20179, x02_20171, SP_19484, N8_20170, c2_19382, Y_19542, i_20174);
(void)f2099(0.5, (0.52 * e_20180), X_20177, l_20179, x02_20171, SP_19484, N8_20170, c2_19382, Y_19542, i_20174);
double m3_20182 = num(i_20174->v);
while (((m3_20182 < (N8_20170 - 1.0)) && ({ Value t35497 = add(x02_20171, Value(({ double t35496 = m3_20182; (t35496 * num(SP_19484->v)); }))); less(t35497, add(X_20177, Value((l_20179 * 0.45))), 0); }))) {
(m3_20182 = (m3_20182 + 1.0));
}
(void)({ const Value t35498 = c2_19382->v; ({ const Value t35499[] = {add(x02_20171, Value(({ double t35500 = m3_20182; (t35500 * num(SP_19484->v)); }))), Value(({ Value t35501 = element(Y_19542->v, m3_20182); Jmax(num(t35501), num(element(Y_19542->v, i_20174->v))); }))}; invoke(t35498, NM(180), SITE(22929), t35499, uint32_t(2)); }); });
(void)({ const Value t35502 = c2_19382->v; invoke(t35502, NM(179), SITE(22930), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ Value t35508 = c2_19382->v; ({ const Value t35507 = ({ const Value t35503[] = {({ const Value t35504[] = {col_20172, G.BLACK7_1892, Value(0.5)}; call(G.mixc2_1814, undefined, t35504, uint32_t(3)); }), Value(({ double t35506 = ({ double t35505 = (0.17 * num(k2_20173)); (t35505 * (1.0 - f2337(z_20167, st4_19385, here3_19410))); }); (t35506 * (0.35 + (0.65 * num(get(L3_19439->v, NM(278), SITE(22931)))))); }))}; call(G.css2_1813, undefined, t35503, uint32_t(2)); }); set(t35508, NM(25), t35507, SITE(22932)); t35507; }); });
(void)({ const Value t35509 = c2_19382->v; invoke(t35509, NM(176), SITE(22933), nullptr, uint32_t(0)); });
return undefined;
}
// function 59151
Value w2170(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_19482 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_20666 = c.fn->held_()[1]; Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19385 = c.fn->held_()[5]; Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value q2_20687 = c[0]; 
return ({ const Value t37261[] = {({ const Value t37262[] = {({ Value t37265 = get(i_20666, NM(133), SITE(23931)); f2339(t37265, ({ const Value t37263 = L3_19439->v; ({ const Value t37264[] = {q2_20687}; invoke(t37263, NM(394), SITE(23932), t37264, uint32_t(1)); }); }), ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410); }), get(L3_19439->v, NM(78), SITE(23933)), Value((0.5 * (1.0 - num(get(L3_19439->v, NM(278), SITE(23934))))))}; call(G.mixc2_1814, undefined, t37262, uint32_t(3)); })}; call(G.css2_1813, undefined, t37261, uint32_t(1)); });
}
// looks 59851
Value f2197(Value i_20951, Value world_19384, Box* s2_19405, Box* here3_19410) { Globals& G = *now_; 
Value h5_20952 = Value(function(w2198, "h5", 1, {world_19384, i_20951}, 2)); Value P16_20953 = ({ const Value t37698 = get(get(world_19384, NM(78), SITE(24171)), NM(155), SITE(24172)); truthy(t37698) ? t37698 : Value(object()); }); Value S_3_20954 = ({ const Value t37699 = get(P16_20953, NM(85), SITE(24173)); truthy(t37699) ? t37699 : G.SHIRTS_1937; }); Value T_2_20955 = ({ const Value t37700 = get(P16_20953, NM(92), SITE(24174)); truthy(t37700) ? t37700 : G.TROUSERS_1938; }); Value H_3_20956 = ({ const Value t37701 = get(P16_20953, NM(156), SITE(24175)); truthy(t37701) ? t37701 : G.HAIRS_1939; }); Value K_2_20957 = ({ const Value t37702 = get(P16_20953, NM(84), SITE(24176)); truthy(t37702) ? t37702 : listed({TX(339), TX(1083), TX(1865)}); });
Value o_20958 = made(SHAPE(424), {element(S_3_20954, double(i32(({ Value t37703 = f2198(Value(0.0), world_19384, i_20951); (num(t37703) * num(lengthOf(S_3_20954, SITE(24177)))); })) | i32(0.0))), element(T_2_20955, double(i32(({ Value t37704 = f2198(Value(1.0), world_19384, i_20951); (num(t37704) * num(lengthOf(T_2_20955, SITE(24178)))); })) | i32(0.0))), element(H_3_20956, double(i32(({ Value t37705 = f2198(Value(2.0), world_19384, i_20951); (num(t37705) * num(lengthOf(H_3_20956, SITE(24179)))); })) | i32(0.0))), element(K_2_20957, double(i32(({ Value t37706 = f2198(Value(3.0), world_19384, i_20951); (num(t37706) * num(lengthOf(K_2_20957, SITE(24180)))); })) | i32(0.0)))}); Value W9_20959 = ({ const Value t37707[] = {world_19384, s2_19405->v}; call(G.wearAt_322, undefined, t37707, uint32_t(2)); });
return (truthy(W9_20959) ? f26(o_20958, W9_20959, h5_20952, made(SHAPE(11), {Value(less(f2198(Value(4.0), world_19384, i_20951), Value(0.5), 0)), Value(false), Value(false), Value(less(get(here3_19410->v, NM(129), SITE(24181)), Value(21.0), 1)), Value(less(get(here3_19410->v, NM(129), SITE(24182)), Value(8.0), 0))}), S_3_20954) : o_20958);
}
Value w2197(const Call& c) { (void)c; const Value world_19384 = c.fn->held_()[0]; Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2197(c[0], world_19384, s2_19405, here3_19410)); }
// function 60701
Value w2269(const Call& c) { (void)c;   Box* X_21398 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_21404 = c[0]; 
return Value((equal(get(q2_21404, NM(56), SITE(24935)), TX(56)) && (std::fabs(({ Value t38970 = get(q2_21404, NM(77), SITE(24936)); (num(t38970) - num(X_21398->v)); })) < 14.0)));
}
// time 57193
Value w2346(const Call& c) { (void)c;   Box* moves_21853 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* time_19397 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
(void)(moves_21853->v = Value(true));
return time_19397->v;
}
// Y 61550
double f2442(Value m3_22388, double base10_22354, Box* lo_22349, double span7_22353, Value h4_22336, Value air_22351) { 
return ((base10_22354 - 2.0) - ({ double t40750 = ((num(m3_22388) - num(lo_22349->v)) / span7_22353); (t40750 * (num(h4_22336) - (truthy(air_22351) ? 29.0 : 45.0))); }));
}
// at15 65030
Value f2527(double e_22874, Value Y_22862, Value K_22854, Value i0_22857, Value dx_22860, Value z_22856, Value n3_22855) { 
return ({ const Value t41706 = element(Y_22862, e_22874); !t41706.none() ? t41706 : ({ const Value t41702 = K_22854; ({ const Value t41703[] = {element(({ const Value t41704 = get(K_22854, NM(78), SITE(26749)); ({ const Value t41705[] = {Value((num(add(i0_22857, Value(e_22874))) * num(dx_22860))), z_22856, add(Value(700.0), n3_22855)}; invoke(t41704, NM(40), SITE(26750), t41705, uint32_t(3)); }); }), 0.0), z_22856}; invoke(t41702, NM(312), SITE(26751), t41703, uint32_t(2)); }); }); });
}
// function 66517
Value w2568(const Call& c) { (void)c;     Value R4_23142 = c[0]; 
return Value((truthy(get(R4_23142, NM(47), SITE(27094))) ? 1.0 : 0.0));
}
// suburbFronts 67151
Value f2637(Value K_23599) { Globals& G = *now_; 
Value L3_23600 = get(K_23599, NM(186), SITE(27624));
(void)({ const Value t43224[] = {K_23599, TX(1953), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2638, "", 7, {L3_23600}, 2))}; call(G.cells2_2177, undefined, t43224, uint32_t(6)); });
return undefined;
}
// top3 67799
Value f2646(double i_23672, Value h4_23673, Value K_23632, Value D10_23653, double sh3_23654, Value z_23634, double m3_23649, Value sd_23648, Value i0_23635, Value dx_23638) { Globals& G = *now_; 
return ({ Value t43457 = ({ const Value t43452 = K_23632; ({ const Value t43453[] = {add(add(h4_23673, D10_23653), Value(sh3_23654)), z_23634}; invoke(t43452, NM(312), SITE(27757), t43453, uint32_t(2)); }); }); add(t43457, Value(({ double t43456 = (m3_23649 * ((num(z_23634) * 0.0014) + 3.0)); (t43456 * num(({ const Value t43454[] = {sd_23648, Value((1700.0 + Jmod(double(i32(num(h4_23673)) | i32(0.0)), 61.0))), Value(({ double t43455 = (num(add(i0_23635, Value(i_23672))) * num(dx_23638)); (t43455 / ((num(z_23634) * 0.016) + 14.0)); }))}; call(G.noise_229, undefined, t43454, uint32_t(3)); }))); }))); });
}
// function 72741
Value w2716(const Call& c) { (void)c;   const Value cl_24174 = c.fn->held_()[0];  Value e_24181 = c[0]; 
return ({ const Value t44523[] = {({ const Value t44524 = cl_24174; ({ const Value t44525[] = {e_24181, add(e_24181, Value(2.0))}; invoke(t44524, NM(226), SITE(28431), t44525, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(28430)), undefined, t44523, uint32_t(2)); });
}
// P15 74345
Value f2758(Value l_24463, Value c2_24434, Value x_24453, double m3_24454, Value PY_24446, Value base10_24455, double z_24449) { 
(void)({ const Value t45219 = l_24463; ({ const Value t45220[] = {Value(function(w2759, "", 2, {c2_24434, x_24453, Value(m3_24454), PY_24446, base10_24455, Value(z_24449)}, 2))}; invoke(t45219, NM(21), SITE(28850), t45220, uint32_t(1)); }); });
return undefined;
}
// hung2 74757
Value f2781(Value S37_24675, double x_24676, double y_24677, double w_24678, double n3_24679, Value cols2_24680, double h4_24681) { Globals& G = *now_; if (missing(h4_24681)) h4_24681 = 0.8; 
const Value t45513 = S37_24675; needObject(t45513); Value P15_24682 = get(t45513, NM(663), SITE(29059)); Value mat5_24683 = get(t45513, NM(255), SITE(29060)); Value K_24684 = get(t45513, NM(1016), SITE(29061)); Value i_24685 = get(t45513, NM(135), SITE(29062));
{ double e_24686 = 0.0;
for (; (e_24686 < n3_24679); (e_24686 = (e_24686 + 1.0))) {
{
double a2_24687 = ((x_24676 - (w_24678 / 2.0)) + ((w_24678 * (e_24686 + 0.5)) / n3_24679)); double b_24688 = ((w_24678 / n3_24679) * 0.84); double s2_24689 = ({ double t45518 = (0.03 * std::sin(num(add(Value(({ double t45515 = (num(get(K_24684, NM(148), SITE(29063))) * 1.4); (t45515 + e_24686); })), i_24685)))); (t45518 * num(({ const Value t45516[] = {Value((num(({ const Value t45517 = get(get(K_24684, NM(145), SITE(29064)), NM(288), SITE(29065)); truthy(t45517) ? t45517 : Value(0.0); })) / 4.0)), Value(0.2), Value(1.6)}; call(G.clamp4_224, undefined, t45516, uint32_t(3)); }))); }); double hh_24690 = (h4_24681 * (0.8 + (0.35 * num(({ const Value t45519[] = {i_24685, Value(e_24686), Value(7.0)}; call(G.hash_228, undefined, t45519, uint32_t(3)); })))));
(void)({ const Value t45520 = P15_24682; ({ const Value t45521[] = {listed({listed({Value((a2_24687 - (b_24688 / 2.0))), Value(y_24677)}), listed({Value(((a2_24687 - (b_24688 / 2.0)) + s2_24689)), Value((y_24677 - hh_24690))}), listed({Value(((a2_24687 + (b_24688 / 2.0)) + s2_24689)), Value((y_24677 - hh_24690))}), listed({Value((a2_24687 + (b_24688 / 2.0))), Value(y_24677)})}), ({ const Value t45522[] = {element(cols2_24680, ({ double t45523 = double(i32(num(add(Value((e_24686 * 3.0)), i_24685))) & i32(1023.0)); Jmod(t45523, num(lengthOf(cols2_24680, SITE(29066)))); }))}; call(mat5_24683, undefined, t45522, uint32_t(1)); })}; invoke(t45520, NM(260), SITE(29067), t45521, uint32_t(2)); }); });
}
} }
return undefined;
}
// either3 76179
Value f2861(Value k_25254, Value A3_25251, Value B13_25252) { 
return ({ const Value t46720 = element(A3_25251, k_25254); truthy(t46720) ? t46720 : element(B13_25252, k_25254); });
}
// function 82837
Value w2991(const Call& c) { (void)c;   const double G17_26444 = num(c.fn->held_()[0]);  Value y_26470 = c[0]; 
return listed({listed({Value(0.25), y_26470}), listed({Value((G17_26444 - 0.25)), y_26470})});
}
// function 91380
Value w3133(const Call& c) { (void)c;     Value v_27809 = c[0]; 
return Value((num(v_27809) * 0.7));
}
// r 92140
Value f3221(double n4_28346, Value Q4_28332, Value key7_28337, Box* i_28341) { Globals& G = *now_; 
return ({ const Value t53598[] = {add(get(Q4_28332, NM(131), SITE(33765)), key7_28337), Value((7380.0 + n4_28346)), i_28341->v}; call(G.hash_228, undefined, t53598, uint32_t(3)); });
}
// r 95384
Value f3436(double q2_29923, Value sd_29870, Value n3_29843, Box* e_29911, Box* i_29910) { Globals& G = *now_; 
return ({ const Value t57296[] = {sd_29870, add(({ double t57297 = (3020.0 + (num(n3_29843) * 4.0)); add(Value(t57297), e_29911->v); }), Value((q2_29923 * 50.0))), i_29910->v}; call(G.hash_228, undefined, t57296, uint32_t(3)); });
}
// h4 97114
Value f3490(double q2_30322, Value sd_30290, Box* i_30303, Value n3_30271) { Globals& G = *now_; 
return ({ const Value t58085[] = {sd_30290, Value((3400.0 + q2_30322)), i_30303->v, n3_30271}; call(G.hash_228, undefined, t58085, uint32_t(4)); });
}
// at15 97120
Value f3492(double a2_30324, double v_30325, Value l1_30309, Value r12_30310, Value l2_30311, Value r22_30312, Value ya_30313, Value yb_30314, Value yc_30315, Value yd_30316) { Globals& G = *now_; 
return listed({({ const Value t58086[] = {({ const Value t58087[] = {l1_30309, r12_30310, Value(a2_30324)}; call(G.mix3_225, undefined, t58087, uint32_t(3)); }), ({ const Value t58088[] = {l2_30311, r22_30312, Value(a2_30324)}; call(G.mix3_225, undefined, t58088, uint32_t(3)); }), Value(v_30325)}; call(G.mix3_225, undefined, t58086, uint32_t(3)); }), ({ const Value t58089[] = {({ const Value t58090[] = {ya_30313, yb_30314, Value(a2_30324)}; call(G.mix3_225, undefined, t58090, uint32_t(3)); }), ({ const Value t58091[] = {yc_30315, yd_30316, Value(a2_30324)}; call(G.mix3_225, undefined, t58091, uint32_t(3)); }), Value(v_30325)}; call(G.mix3_225, undefined, t58089, uint32_t(3)); })});
}
// function 97435
Value w3522(const Call& c) { (void)c;   const double G17_30560 = num(c.fn->held_()[0]); const Value s2_30571 = c.fn->held_()[1];  Value p_30584 = c[0]; Value q2_30585 = c[1]; 
return Value(({ double t58554 = std::fabs(((num(add(q2_30585, Value(0.5))) * G17_30560) - num(s2_30571))); (t58554 - std::fabs(((num(add(p_30584, Value(0.5))) * G17_30560) - num(s2_30571)))); }));
}
// school2 99295
Value f3695(Value K_31814, Value i_31815, Value T5_31816) { Globals& G = *now_; 
Value P15_31817 = ({ const Value t61797[] = {K_31814, T5_31816}; call(G.at7_3264, undefined, t61797, uint32_t(2)); }); Value f3_31818 = ({ const Value t61798[] = {K_31814}; call(G.near6_2424, undefined, t61798, uint32_t(1)); }); const Value t61799 = K_31814; needObject(t61799); Value L3_31819 = get(t61799, NM(186), SITE(38323)); Value s2_31820 = get(i_31815, NM(131), SITE(38324));
(void)({ const Value t61800 = P15_31817; ({ const Value t61801[] = {Value((-26.0)), Value(0.0), Value(40.0), Value(11.4), ({ const Value t61802[] = {listed({Value(226.0), Value(222.0), Value(208.0)})}; call(f3_31818, undefined, t61802, uint32_t(1)); })}; invoke(t61800, NM(107), SITE(38325), t61801, uint32_t(5)); }); });
(void)({ const Value t61803[] = {K_31814, P15_31817, Value((-25.4)), Value(0.4), Value(38.8), Value(10.6), Value(18.0), Value(3.0), s2_31820, made(SHAPE(557), {Value(0.82), Value(0.52), Value(0.1)})}; call(G.panes4_3164, undefined, t61803, uint32_t(10)); });
for (Walk t61804(listed({Value(3.7), Value(7.4), Value(11.1)})); t61804.next();) { Value y_31822 = t61804.now();
(void)({ const Value t61805 = P15_31817; ({ const Value t61806[] = {Value((-26.2)), y_31822, Value(40.4), Value(0.3), ({ const Value t61807[] = {listed({Value(196.0), Value(192.0), Value(180.0)})}; call(f3_31818, undefined, t61807, uint32_t(1)); }), Value(false)}; invoke(t61805, NM(107), SITE(38326), t61806, uint32_t(6)); }); });
}
(void)({ const Value t61808 = P15_31817; ({ const Value t61809[] = {Value((-8.0)), Value(0.0), Value(7.0), Value(14.6), ({ const Value t61810[] = {listed({Value(232.0), Value(228.0), Value(214.0)})}; call(f3_31818, undefined, t61810, uint32_t(1)); })}; invoke(t61808, NM(107), SITE(38327), t61809, uint32_t(5)); }); });
(void)({ const Value t61811 = P15_31817; ({ const Value t61812[] = {Value((-4.5)), Value(12.8), Value(1.0), ({ const Value t61813 = K_31814; ({ const Value t61814[] = {({ const Value t61815 = K_31814; ({ const Value t61816[] = {({ const Value t61817 = L3_31819; ({ const Value t61818[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; invoke(t61817, NM(282), SITE(38328), t61818, uint32_t(1)); }); }), G.WHITE24_3137, Value(0.3)}; invoke(t61815, NM(249), SITE(38329), t61816, uint32_t(3)); }); })}; invoke(t61813, NM(248), SITE(38330), t61814, uint32_t(1)); }); })}; invoke(t61811, NM(246), SITE(38331), t61812, uint32_t(4)); }); });
Value h4_31821 = ({ const Value t61819[] = {K_31814}; call(G.hourOf_3146, undefined, t61819, uint32_t(1)); });
(void)({ const Value t61820 = P15_31817; ({ const Value t61821[] = {listed({listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t61822 = (num(h4_31821) / 12.0); (t61822 * G.TAU54_3136); })) * 0.5))), Value((12.8 + (std::cos(({ double t61823 = (num(h4_31821) / 12.0); (t61823 * G.TAU54_3136); })) * 0.5)))})}), listed({listed({Value((-4.5)), Value(12.8)}), listed({Value(((-4.5) + (std::sin(({ double t61824 = Jmod(num(h4_31821), 1.0); (t61824 * G.TAU54_3136); })) * 0.8))), Value((12.8 + (std::cos(({ double t61825 = Jmod(num(h4_31821), 1.0); (t61825 * G.TAU54_3136); })) * 0.8)))})})}), ({ const Value t61826[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_31818, undefined, t61826, uint32_t(1)); }), Value(1.2)}; invoke(t61820, NM(261), SITE(38332), t61821, uint32_t(3)); }); });
(void)({ const Value t61827 = P15_31817; ({ const Value t61828[] = {listed({listed({Value(15.0), Value(0.0)}), listed({Value(15.0), Value(6.4)}), listed({Value(16.0), Value(9.6), Value(23.0), Value(9.8)}), listed({Value(30.0), Value(9.6), Value(31.0), Value(6.4)}), listed({Value(31.0), Value(0.0)})}), ({ const Value t61829[] = {listed({Value(150.0), Value(172.0), Value(184.0)})}; call(f3_31818, undefined, t61829, uint32_t(1)); })}; invoke(t61827, NM(501), SITE(38333), t61828, uint32_t(2)); }); });
(void)({ const Value t61830 = P15_31817; ({ const Value t61831[] = {Value(15.6), Value(4.4), Value(15.0), Value(1.2), ({ const Value t61832[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_31818, undefined, t61832, uint32_t(1)); })}; invoke(t61830, NM(107), SITE(38334), t61831, uint32_t(5)); }); });
(void)({ const Value t61833[] = {K_31814, P15_31817, listed({listed({Value((-31.0)), Value(7.0), TX(2355)}), listed({Value((-27.0)), Value(6.4), TX(2355)}), listed({Value((-20.0)), Value(6.8), TX(2355)}), listed({Value((-13.0)), Value(6.2), TX(2355)}), listed({Value(2.0), Value(6.6), TX(2355)}), listed({Value(9.0), Value(6.4), TX(2355)})}), s2_31820}; call(G.trees_3269, undefined, t61833, uint32_t(4)); });
(void)({ const Value t61834 = P15_31817; ({ const Value t61835[] = {Value((-32.0)), Value(0.0), Value(64.0), Value(1.1), ({ const Value t61836[] = {listed({Value(200.0), Value(196.0), Value(184.0)})}; call(f3_31818, undefined, t61836, uint32_t(1)); })}; invoke(t61834, NM(107), SITE(38335), t61835, uint32_t(5)); }); });
if (((less(h4_31821, Value(8.0), 1) && less(h4_31821, Value(16.5), 0)) && less(get(get(K_31814, NM(145), SITE(38336)), NM(128), SITE(38337)), Value(0.1), 0))) {
(void)({ const Value t61837[] = {K_31814, add(get(i_31815, NM(77), SITE(38338)), Value(8.0)), Value((num(get(i_31815, NM(133), SITE(38339))) - 3.0)), Value(6.0), s2_31820, Value(20.0), made(SHAPE(587), {Value(0.72), Value(1.0), (truthy(double(i32(num(s2_31820)) & i32(1.0))) ? TX(2380) : TX(1054)), TX(2381), TX(2382)})}; call(G.crowd_3266, undefined, t61837, uint32_t(7)); });
}
return undefined;
}
Value w3695(const Call& c) { (void)c;  return Value(f3695(c[0], c[1], c[2])); }
// r 99594
Value f3716(double n3_32042, double s2_32034) { Globals& G = *now_; 
return ({ const Value t62583[] = {Value(s2_32034), Value(n3_32042), Value(83.0)}; call(G.hash_228, undefined, t62583, uint32_t(3)); });
}
// e 103695
Value f3785(Value y_32567, Value d_32568, Value p_32562, double q2_32565, Value out10_32552) { Globals& G = *now_; 
Value v_32569 = ({ const Value t63584[] = {p_32562, add(Value(q2_32565), d_32568)}; call(G.bow2_3387, undefined, t63584, uint32_t(2)); });
return listed({({ Value t63585 = get(p_32562, NM(7), SITE(39250)); add(t63585, Value((num(get(p_32562, NM(154), SITE(39251))) * num(v_32569)))); }), Value((num(y_32567) - num(get(out10_32552, NM(8), SITE(39252))))), ({ Value t63586 = get(p_32562, NM(133), SITE(39253)); add(t63586, Value((num(get(p_32562, NM(140), SITE(39254))) * num(v_32569)))); })});
}
Value w3785(const Call& c) { (void)c; const Value p_32562 = c.fn->held_()[0]; const double q2_32565 = num(c.fn->held_()[1]); const Value out10_32552 = c.fn->held_()[2]; return Value(f3785(c[0], c[1], p_32562, q2_32565, out10_32552)); }
// function 103988
Value w3812(const Call& c) { (void)c;   const Value r_32831 = c.fn->held_()[0]; Box* m3_32895 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_32812 = c.fn->held_()[2]; Box* i_32830 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_32826 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side7_32828 = c.fn->held_()[5];  Value e_32900 = c[0]; 
return f3809(add(e_32900, Value((60.0 * num(m3_32895->v)))), sd_32812, i_32830, j_32826, side7_32828);
}
// own9 104476
Value f3902(Value e_33535, Value tiled2_33533, double j_33518, Value c2_33531) { Globals& G = *now_; 
return (truthy(tiled2_33533) ? ((less(get(e_33535, NM(232), SITE(40341)), Value(0.1), 0) || (j_33518 == 0.0)) ? G.KERBS_3467 : ({ const Value t65181[] = {c2_33531, Value(1.04)}; call(G.dim3_3448, undefined, t65181, uint32_t(2)); })) : c2_33531);
}
// css12 106285
Value f4063(Value v_34690, Value tone3_34651) { 
const Value t66990 = listOf(({ const Value t66989[] = {v_34690}; call(tone3_34651, undefined, t66989, uint32_t(1)); })); Value r_34691 = element(t66990, 0.0); Value g_34692 = element(t66990, 1.0); Value b_34693 = element(t66990, 2.0);
return glue({TX(2448), Value(double(i32(num(r_34691)) | i32(0.0))), TX(1), Value(double(i32(num(g_34692)) | i32(0.0))), TX(1), Value(double(i32(num(b_34693)) | i32(0.0))), TX(21)});
}
// function 108474
Value w4089(const Call& c) { Globals& G = *now_; (void)c;   Box* i_34865 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double e_34863 = num(c.fn->held_()[1]);  Value k_34866 = restArgs(c, 0); 
return ({ Arr* t67288 = array(3); t67288->push(i_34865->v); t67288->push(Value((640.0 + e_34863))); spread(t67288, k_34866); const Value t67288r = call(G.hash_228, undefined, t67288->a, uint32_t(t67288->n)); keep(t67288); t67288r; });
}
// function 108519
Value w4102(const Call& c) { (void)c;   const Value X_34919 = c.fn->held_()[0]; const double n3_34927 = num(c.fn->held_()[1]); const double e_34929 = num(c.fn->held_()[2]); const Value h4_34924 = c.fn->held_()[3]; const Value o_34921 = c.fn->held_()[4]; const double w_34922 = num(c.fn->held_()[5]); const bool whole3_34926 = truthy(c.fn->held_()[6]);  Value u_34939 = c[0]; Value k_34940 = c[1]; 
return listed({({ Value t67369 = add(X_34919, u_34939); add(t67369, Value((equal(k_34940, Value(n3_34927)) ? (-e_34929) : (truthy(k_34940) ? (0.2 * (num(({ const Value t67368[] = {Value(94.0), k_34940}; call(h4_34924, undefined, t67368, uint32_t(2)); })) - 0.5)) : (e_34929 * 0.5))))); }), ({ Value t67370 = add(o_34921, Value(w_34922)); add(t67370, Value(f4100(k_34940, 1.0, whole3_34926, h4_34924, w_34922))); })});
}
// function 108774
Value w4139(const Call& c) { Globals& G = *now_; (void)c;   const Value t_35159 = c.fn->held_()[0]; const double k_35162 = num(c.fn->held_()[1]); const Value c2_35161 = c.fn->held_()[2];  Value v_35163 = c[0]; Value i_35164 = c[1]; 
return ({ const Value t67675[] = {Value(1.95), Value(({ double t67677 = (num(v_35163) * num(element(t_35159, i_35164))); (t67677 / ({ double t67676 = (k_35162 * num(element(c2_35161, i_35164))); (t67676 + ((1.0 - k_35162) * num(element(t_35159, i_35164)))); })); }))}; call(G.min10_3595, undefined, t67675, uint32_t(2)); });
}
// go4 111252
Value f4221(Value s2_35828) { 
if (truthy(get(s2_35828, NM(1767), SITE(42779)))) {
return get(s2_35828, NM(1767), SITE(42780));
}
Value u_35829 = get(s2_35828, NM(900), SITE(42781)); Value d_35830 = (truthy(u_35829) ? (equal(get(u_35829, NM(1759), SITE(42783)), TX(2461)) ? f4221(u_35829) : get(u_35829, NM(121), SITE(42782))) : Value(0.0));
(void)({ const Value t69067 = ({ const Value t69066 = d_35830; truthy(t69066) ? t69066 : Value(1e-9); }); set(s2_35828, NM(1767), t69067, SITE(42784)); t69067; });
(void)({ const Value t69068 = s2_35828; const Value t69070 = get(t69068, NM(121), SITE(42785)); const Value t69071 = add(t69070, d_35830); set(t69068, NM(121), t69071, SITE(42786)); t69071; });
return get(s2_35828, NM(1767), SITE(42787));
}
// hold2 111677
Value f4300(Value f3_36246, Value lumps_36247, double near13_36248, double near24_36249) { Globals& G = *now_; 

Value all6_36253 = ({ Arr* t69593 = array(2); spread(t69593, ({ const Value t69594 = get(f3_36246, NM(198), SITE(43164)); ({ const Value t69595[] = {Value(function(w4305, "", 1, {}, 2))}; invoke(t69594, NM(16), SITE(43165), t69595, uint32_t(1)); }); })); spread(t69593, ({ const Value t69596 = lumps_36247; ({ const Value t69597[] = {Value(function(w4306, "", 1, {}, 2))}; invoke(t69596, NM(16), SITE(43166), t69597, uint32_t(1)); }); })); Value{t69593}; });



Value free4_36261 = ({ const Value t69598 = all6_36253; ({ const Value t69599[] = {Value(function(w4314, "", 1, {}, 2))}; invoke(t69598, NM(52), SITE(43167), t69599, uint32_t(1)); }); }); Value T5_36262 = construct(global(NM(412), SITE(43168)), nullptr, uint32_t(0));
for (Walk t69600(free4_36261); t69600.next();) { Value p_36289 = t69600.now();
(void)({ const Value t69601 = T5_36262; ({ const Value t69602[] = {p_36289, Value(array())}; invoke(t69601, NM(194), SITE(43169), t69602, uint32_t(2)); }); });
}
for (Walk t69603(free4_36261); t69603.next();) { Value p_36290 = t69603.now();
for (Walk t69604(all6_36253); t69604.next();) { Value q2_36291 = t69604.now();
if ((!equal(p_36290, q2_36291) && !truthy(({ const Value t69611 = ({ const Value t69605 = T5_36262; ({ const Value t69606[] = {q2_36291}; invoke(t69605, NM(57), SITE(43170), t69606, uint32_t(1)); }); }); !truthy(t69611) ? t69611 : ({ const Value t69609 = ({ const Value t69607 = T5_36262; ({ const Value t69608[] = {q2_36291}; invoke(t69607, NM(191), SITE(43171), t69608, uint32_t(1)); }); }); ({ const Value t69610[] = {Value(function(w4315, "", 1, {p_36290}, 2))}; invoke(t69609, NM(55), SITE(43172), t69610, uint32_t(1)); }); }); })))) {
{
double g_36293 = f4310(p_36290, q2_36291, near24_36249, near13_36248);
if ((g_36293 < 1000000000.0)) {
{
(void)({ const Value t69614 = ({ const Value t69612 = T5_36262; ({ const Value t69613[] = {p_36290}; invoke(t69612, NM(191), SITE(43173), t69613, uint32_t(1)); }); }); ({ const Value t69615[] = {listed({q2_36291, Value(g_36293)})}; invoke(t69614, NM(2), SITE(43174), t69615, uint32_t(1)); }); });
(void)({ Value t69617; t69617 = ({ const Value t69620 = ({ const Value t69618 = T5_36262; ({ const Value t69619[] = {q2_36291}; invoke(t69618, NM(191), SITE(43175), t69619, uint32_t(1)); }); }); if (t69620.none()) goto L69616; ({ const Value t69621[] = {listed({p_36290, Value(g_36293)})}; invoke(t69620, NM(2), SITE(43176), t69621, uint32_t(1)); }); }); L69616: t69617; });
}
}
}
}
}
}
for (Walk t69622(({ const Value t69623 = T5_36262; invoke(t69623, NM(1319), SITE(43177), nullptr, uint32_t(0)); })); t69622.next();) { Value l_36294 = t69622.now();
{
double g_36295 = num(add(({ const Value t69624 = global(NM(14), SITE(43178)); ({ Arr* t69625 = array(1); spread(t69625, ({ const Value t69626 = l_36294; ({ const Value t69627[] = {Value(function(w4316, "", 1, {}, 2))}; invoke(t69626, NM(16), SITE(43179), t69627, uint32_t(1)); }); })); const Value t69625r = invoke(t69624, NM(302), SITE(43180), t69625->a, uint32_t(t69625->n)); keep(t69625); t69625r; }); }), Value(0.8)));
for (Walk t69628(l_36294); t69628.next();) { Value e_36297 = t69628.now();
(void)({ const bool t69629 = less(element(e_36297, 1.0), Value(g_36295), 2); put(e_36297, Value(2.0), Value(t69629)); t69629; });
}
}
}

{ (void)f4317(free4_36261, T5_36262);
for (; ; ) {
{
Value best2_36302 = null;
for (Walk t69631(free4_36261); t69631.next();) { Value p2_36311 = t69631.now();
if (!truthy(get(p2_36311, NM(1241), SITE(43181)))) {
{
for (Walk t69632(({ const Value t69634 = T5_36262; ({ const Value t69635[] = {p2_36311}; invoke(t69634, NM(191), SITE(43182), t69635, uint32_t(1)); }); })); t69632.next();) { const Value t69633 = listOf(t69632.now()); Value q3_36312 = element(t69633, 0.0); Value g_36313 = element(t69633, 1.0);
if (truthy(get(q3_36312, NM(1241), SITE(43183)))) {
{
double k_36314 = ({ Value t69637 = add(g_36313, Value((f4313(p2_36311, q3_36312) * 0.002))); (num(t69637) - Jmin(0.05, (({ Value t69636 = element(get(q3_36312, NM(7), SITE(43184)), 2.0); (num(t69636) - num(element(get(q3_36312, NM(7), SITE(43185)), 0.0))); }) * 0.001))); });
if ((!truthy(best2_36302) || less(Value(k_36314), element(best2_36302, 0.0), 0))) {
(void)(best2_36302 = listed({Value(k_36314), p2_36311, q3_36312}));
}
}
}
}
}
}
}
if (!truthy(best2_36302)) {
break;
}
const Value t69638 = listOf(best2_36302); Value p_36303 = element(t69638, 1.0); Value q2_36304 = element(t69638, 2.0); Value D10_36305 = (truthy(get(p_36303, NM(77), SITE(43188))) ? get(get(p_36303, NM(77), SITE(43186)), NM(887), SITE(43187)) : Value(0.0)); double y_36306 = (num(({ Value t69639 = element(get(p_36303, NM(7), SITE(43189)), 1.0); add(t69639, element(get(p_36303, NM(7), SITE(43190)), 3.0)); })) / 2.0); Value s2_36307 = get(q2_36304, NM(77), SITE(43191));
Value to_36308 = undefined;
if (!truthy(s2_36307)) {
(void)(to_36308 = Value(({ Value t69640 = get(get(q2_36304, NM(250), SITE(43192)), NM(121), SITE(43193)); (num(t69640) - (num(D10_36305) / 2.0)); })));
} else {
if (((equal(get(s2_36307, NM(56), SITE(43194)), TX(1905)) || equal(get(s2_36307, NM(56), SITE(43195)), TX(2463))) || ({ Value t69641 = element(get(p_36303, NM(7), SITE(43196)), 1.0); less(t69641, Value((num(element(get(q2_36304, NM(7), SITE(43197)), 3.0)) - near13_36248)), 1); }))) {
(void)(to_36308 = ({ Value t69642 = get(s2_36307, NM(121), SITE(43198)); add(t69642, Value(((num(get(s2_36307, NM(887), SITE(43199))) - num(D10_36305)) / 2.0))); }));
} else {
{
Value face5_36315 = ({ const Value t69643[] = {s2_36307, ({ const Value t69644[] = {Value(y_36306), element(get(q2_36304, NM(7), SITE(43200)), 1.0), element(get(q2_36304, NM(7), SITE(43201)), 3.0)}; call(G.clamp4_224, undefined, t69644, uint32_t(3)); })}; call(G.lean2_3685, undefined, t69643, uint32_t(2)); });
(void)(to_36308 = (truthy(({ const Value t69648 = D10_36305; !truthy(t69648) ? t69648 : Value(({ Value t69647 = ({ const Value t69645[] = {element(get(p_36303, NM(7), SITE(43202)), 0.0), element(get(p_36303, NM(7), SITE(43203)), 2.0), get(s2_36307, NM(237), SITE(43204)), get(s2_36307, NM(238), SITE(43205))}; call(G.cross3_3679, undefined, t69645, uint32_t(4)); }); less(t69647, Value((0.5 * ({ Value t69646 = element(get(p_36303, NM(7), SITE(43206)), 2.0); (num(t69646) - num(element(get(p_36303, NM(7), SITE(43207)), 0.0))); }))), 0); })); })) ? add(face5_36315, Value(0.07)) : Value((num(face5_36315) - (truthy(D10_36305) ? (num(D10_36305) - 0.02) : 0.1)))));
}
}
}
double by3_36309 = ({ Value t69649 = to_36308; (num(t69649) - num(f4308(p_36303))); }); Value group6_36310 = ({ const Value t69650[] = {listed({p_36303})}; construct(global(NM(472), SITE(43208)), t69650, uint32_t(1)); });
for (Walk t69651(group6_36310); t69651.next();) { Value e_36316 = t69651.now();
for (Walk t69652(({ const Value t69654 = T5_36262; ({ const Value t69655[] = {e_36316}; invoke(t69654, NM(191), SITE(43209), t69655, uint32_t(1)); }); })); t69652.next();) { const Value t69653 = listOf(t69652.now()); Value o_36317 = element(t69653, 0.0);
if ((!truthy(get(o_36317, NM(1241), SITE(43210))) && (f4313(e_36316, o_36317) < 0.7))) {
(void)({ const Value t69656 = group6_36310; ({ const Value t69657[] = {o_36317}; invoke(t69656, NM(247), SITE(43211), t69657, uint32_t(1)); }); });
}
}
}
for (Walk t69658(group6_36310); t69658.next();) { Value e_36318 = t69658.now();
{
(void)({ const bool t69659 = true; set(e_36318, NM(1241), Value(t69659), SITE(43212)); t69659; });
if (truthy(get(e_36318, NM(77), SITE(43213)))) {
{
(void)({ const Value t69660 = get(e_36318, NM(77), SITE(43214)); const Value t69662 = get(t69660, NM(121), SITE(43215)); const Value t69663 = add(t69662, Value(by3_36309)); set(t69660, NM(121), t69663, SITE(43216)); t69663; });
}
} else {
{
(void)({ const Value t69664 = get(e_36318, NM(250), SITE(43217)); const Value t69666 = get(t69664, NM(121), SITE(43218)); const Value t69667 = add(t69666, Value(by3_36309)); set(t69664, NM(121), t69667, SITE(43219)); t69667; });
for (Walk t69668(get(get(e_36318, NM(250), SITE(43220)), NM(198), SITE(43221))); t69668.next();) { Value l_36319 = t69668.now();
(void)({ const Value t69669 = l_36319; const Value t69670 = Value(4.0); const Value t69671 = element(t69669, t69670); const Value t69672 = add(t69671, Value(by3_36309)); put(t69669, t69670, t69672); t69672; });
}
}
}
}
}
(void)f4317(free4_36261, T5_36262);
}
} }
for (Walk t69673(free4_36261); t69673.next();) { Value p_36320 = t69673.now();
if (truthy(({ const Value t69675 = ({ const bool t69674 = !truthy(get(p_36320, NM(1241), SITE(43222))); !t69674 ? Value(t69674) : get(p_36320, NM(77), SITE(43223)); }); !truthy(t69675) ? t69675 : Value(less(get(get(p_36320, NM(77), SITE(43224)), NM(239), SITE(43225)), Value(4.0), 1)); }))) {
(void)({ const bool t69676 = true; set(get(p_36320, NM(77), SITE(43226)), NM(1771), Value(t69676), SITE(43227)); t69676; });
}
}
for (Walk t69677(all6_36253); t69677.next();) { Value p_36321 = t69677.now();
if (truthy(get(p_36321, NM(250), SITE(43228)))) {
{
for (Walk t69678(all6_36253); t69678.next();) { Value q2_36322 = t69678.now();
if (truthy(({ const Value t69681 = ({ const Value t69680 = get(q2_36322, NM(77), SITE(43229)); !truthy(t69680) ? t69680 : Value(less(({ const Value t69679[] = {get(p_36321, NM(7), SITE(43230)), get(q2_36322, NM(7), SITE(43231))}; call(G.apartX_3702, undefined, t69679, uint32_t(2)); }), Value(near13_36248), 0)); }); !truthy(t69681) ? t69681 : Value((f4313(p_36321, q2_36322) < 1.0)); }))) {
for (Walk t69682(get(get(p_36321, NM(250), SITE(43232)), NM(198), SITE(43233))); t69682.next();) { Value l_36323 = t69682.now();
for (Walk t69683(listed({get(get(q2_36322, NM(77), SITE(43234)), NM(236), SITE(43235)), ({ Value t69685; t69685 = ({ const Value t69686 = get(get(q2_36322, NM(77), SITE(43236)), NM(264), SITE(43237)); if (t69686.none()) goto L69684; get(t69686, NM(236), SITE(43238)); }); L69684: t69685; })})); t69683.next();) { Value e_36324 = t69683.now();
{
if (!truthy(e_36324)) {
continue;
}
Value g_36325 = ({ const bool t69689 = equal(element(l_36323, 5.0), null); !t69689 ? Value(t69689) : ({ const Value t69687[] = {e_36324, Value((num(({ Value t69688 = element(l_36323, 1.0); add(t69688, element(l_36323, 3.0)); })) / 2.0))}; call(G.span5_3672, undefined, t69687, uint32_t(2)); }); });
if (truthy(g_36325)) {
{
if ((({ Value t69690 = element(l_36323, 0.0); less(t69690, element(g_36325, 1.0), 3); }) && (({ Value t69691 = element(l_36323, 0.0); (num(t69691) - num(element(g_36325, 1.0))); }) < near13_36248))) {
(void)({ const double t69692 = (num(element(g_36325, 1.0)) - 0.03); put(l_36323, Value(0.0), Value(t69692)); t69692; });
} else {
if ((({ Value t69693 = element(l_36323, 2.0); less(t69693, element(g_36325, 0.0), 2); }) && (({ Value t69694 = element(g_36325, 0.0); (num(t69694) - num(element(l_36323, 2.0))); }) < near13_36248))) {
(void)({ const Value t69695 = add(element(g_36325, 0.0), Value(0.03)); put(l_36323, Value(2.0), t69695); t69695; });
}
}
}
}
Value h4_36326 = ({ const Value t69696[] = {e_36324, ({ const Value t69697[] = {Value((num(({ Value t69698 = element(l_36323, 0.0); add(t69698, element(l_36323, 2.0)); })) / 2.0)), add(element(get(q2_36322, NM(7), SITE(43239)), 0.0), Value(0.02)), Value((num(element(get(q2_36322, NM(7), SITE(43240)), 2.0)) - 0.02))}; call(G.clamp4_224, undefined, t69697, uint32_t(3)); })}; call(G.span22_3673, undefined, t69696, uint32_t(2)); });
if (truthy(h4_36326)) {
{
if ((({ Value t69699 = element(l_36323, 1.0); less(t69699, element(h4_36326, 1.0), 3); }) && (({ Value t69700 = element(l_36323, 1.0); (num(t69700) - num(element(h4_36326, 1.0))); }) < near13_36248))) {
(void)({ const double t69701 = (num(element(h4_36326, 1.0)) - 0.05); put(l_36323, Value(1.0), Value(t69701)); t69701; });
} else {
if ((({ Value t69702 = element(l_36323, 3.0); less(t69702, element(h4_36326, 0.0), 2); }) && (({ Value t69703 = element(h4_36326, 0.0); (num(t69703) - num(element(l_36323, 3.0))); }) < near13_36248))) {
(void)({ const Value t69704 = add(element(h4_36326, 0.0), Value(0.05)); put(l_36323, Value(3.0), t69704); t69704; });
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
(void)({ const Value t69709 = ({ const Value t69705 = global(NM(14), SITE(43241)); ({ Arr* t69706 = array(2); t69706->push(Value(0.0)); spread(t69706, ({ const Value t69707 = get(f3_36246, NM(198), SITE(43242)); ({ const Value t69708[] = {Value(function(w4319, "", 1, {}, 2))}; invoke(t69707, NM(16), SITE(43243), t69708, uint32_t(1)); }); })); const Value t69706r = invoke(t69705, NM(302), SITE(43244), t69706->a, uint32_t(t69706->n)); keep(t69706); t69706r; }); }); set(f3_36246, NM(1761), t69709, SITE(43245)); t69709; });
(void)({ const Value t69714 = ({ const Value t69710 = global(NM(14), SITE(43246)); ({ Arr* t69711 = array(2); t69711->push(Value(0.0)); spread(t69711, ({ const Value t69712 = get(f3_36246, NM(198), SITE(43247)); ({ const Value t69713[] = {Value(function(w4320, "", 1, {}, 2))}; invoke(t69712, NM(16), SITE(43248), t69713, uint32_t(1)); }); })); const Value t69711r = invoke(t69710, NM(303), SITE(43249), t69711->a, uint32_t(t69711->n)); keep(t69711); t69711r; }); }); set(f3_36246, NM(1762), t69714, SITE(43250)); t69714; });
return undefined;
}
// dl 111984
double f4343(Value x_36508, Value b_36509, double sn_36475, Value sg_36465, double cs2_36474) { 
return ({ double t70085 = (num(x_36508) * sn_36475); (t70085 + (num((less(sg_36465, Value(0.0), 0) ? Value((-num(b_36509))) : b_36509)) * cs2_36474)); });
}
// function 113662
Value w4489(const Call& c) { Globals& G = *now_; (void)c;   const double o0_37421 = num(c.fn->held_()[0]); const Value i_37428 = c.fn->held_()[1]; const Value A3_37415 = c.fn->held_()[2]; const Value m3_37417 = c.fn->held_()[3]; const Value e_37420 = c.fn->held_()[4];  const Value t71798 = listOf(c[0]); Value u_37431 = element(t71798, 0.0); Value v_37432 = element(t71798, 1.0); 
return ({ Value t71802 = ({ Value t71800 = ({ Value t71799 = get(G.TOWER3_3588, NM(108), SITE(44708)); add(t71799, get(G.TOWER3_3588, NM(126), SITE(44709))); }); add(t71800, Value((num(u_37431) * num(get(G.TOWER3_3588, NM(152), SITE(44710)))))); }); double t71803 = ((o0_37421 + 0.09) + (0.02 * num(i_37428))); f4486(t71802, t71803, ({ Value t71801 = get(G.TOWER3_3588, NM(8), SITE(44711)); add(t71801, Value((num(v_37432) * num(get(G.TOWER3_3588, NM(152), SITE(44712)))))); }), A3_37415, m3_37417, e_37420); });
}
// q2 113790
Value f4506(Value v_37527, Value K_37524, Value L3_37525) { 
return ({ const Value t72007 = K_37524; ({ const Value t72008[] = {({ const Value t72009 = K_37524; ({ const Value t72010[] = {({ const Value t72011 = L3_37525; ({ const Value t72012[] = {v_37527}; invoke(t72011, NM(282), SITE(44867), t72012, uint32_t(1)); }); }), get(L3_37525, NM(78), SITE(44868)), Value((0.5 * (1.0 - num(get(L3_37525, NM(278), SITE(44869))))))}; invoke(t72009, NM(249), SITE(44870), t72010, uint32_t(3)); }); })}; invoke(t72007, NM(248), SITE(44871), t72008, uint32_t(1)); }); });
}
// up6 113983
double f4532(Value X_37708, Value hh_37689, double H6_37673, Value a0_37685, Value b0_37686) { 
return (f4527(X_37708, H6_37673, a0_37685, b0_37686) + 1.0);
}
Value w4532(const Call& c) { (void)c; const Value hh_37689 = c.fn->held_()[0]; const double H6_37673 = num(c.fn->held_()[1]); const Value a0_37685 = c.fn->held_()[2]; const Value b0_37686 = c.fn->held_()[3]; return Value(f4532(c[0], hh_37689, H6_37673, a0_37685, b0_37686)); }
// G17 114104
Value f4557(double i2_37850, double y_37851, Value side7_37784, double s0_37778, Value l_37790, Value P15_37773) { 
return listed({Value(f4551(i2_37850, s0_37778, l_37790, P15_37773)), Value((num(side7_37784) * y_37851))});
}
// spot6 114129
Value f4568(double X_37909, Value z_37910, Value side7_37911, Value sc_37859, Value out10_37863) { 
Value p_37912 = ({ const Value t72544 = sc_37859; ({ const Value t72545[] = {Value(X_37909), out10_37863}; invoke(t72544, NM(188), SITE(45195), t72545, uint32_t(2)); }); }); double o_37913 = (less(side7_37911, Value(0.0), 0) ? (num(z_37910) - 30.0) : (num(add(get(p_37912, NM(1689), SITE(45196)), z_37910)) - 47.5));
return made(SHAPE(663), {p_37912, Value(o_37913), ({ const Value t72546 = sc_37859; ({ const Value t72547[] = {p_37912, side7_37911, Value(o_37913), Value(X_37909)}; invoke(t72546, NM(1194), SITE(45197), t72547, uint32_t(4)); }); }), Value(function(w4569, "e", 1, {p_37912, side7_37911, Value(o_37913), out10_37863}, 2))});
}
// plate5 118171
Value w4837(const Call& c) { Globals& G = *now_; (void)c;     Value P15_39435 = c[0]; Value y_39436 = c[1]; Value t74685 = c[2]; if (t74685.undef()) t74685 = TX(2572); Value t_39437 = t74685; Value t74686 = c[3]; if (t74686.undef()) t74686 = Value(0.0); Value x_39438 = t74686; Value col_39439 = c[4]; 
const Value t74687 = listOf(element(G.plateOf_3918, t_39437)); Value w_39440 = element(t74687, 0.0); Value h4_39441 = element(t74687, 1.0);
(void)({ const Value t74688 = P15_39435; ({ const Value t74689[] = {x_39438, y_39436, w_39440, h4_39441}; invoke(t74688, NM(600), SITE(46336), t74689, uint32_t(4)); }); });
if (truthy(col_39439)) {
(void)({ const Value t74690 = P15_39435; ({ const Value t74691[] = {({ const Value t74692[] = {Value(((num(x_39438) - (num(w_39440) / 2.0)) + 0.6)), Value(((num(y_39436) - (num(h4_39441) / 2.0)) + 0.6)), Value((num(add(x_39438, Value((num(w_39440) / 2.0)))) - 0.6)), Value((num(add(y_39436, Value((num(h4_39441) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx_3900, undefined, t74692, uint32_t(5)); }), col_39439}; invoke(t74690, NM(196), SITE(46337), t74691, uint32_t(2)); }); });
}
(void)({ const Value t74693 = P15_39435; ({ const Value t74694[] = {({ const Value t74695[] = {Value((num(x_39438) - (num(w_39440) / 2.0))), Value((num(y_39436) - (num(h4_39441) / 2.0))), add(x_39438, Value((num(w_39440) / 2.0))), add(y_39436, Value((num(h4_39441) / 2.0)))}; call(G.bx_3900, undefined, t74695, uint32_t(4)); }), Value((num(y_39436) - (num(h4_39441) / 2.0))), add(y_39436, Value((num(h4_39441) / 2.0))), listed({listed({Value(0.0), TX(1477), Value(0.16)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t74693, NM(251), SITE(46338), t74694, uint32_t(4)); }); });
return undefined;
}
// function 122478
Value w4886(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_39670 = c.fn->held_()[0]; const Value front6_39671 = c.fn->held_()[1]; const Value d_39672 = c.fn->held_()[2];   
(void)({ const Value t75618 = P15_39670; ({ const Value t75619[] = {({ const Value t75620[] = {Value((-70.0)), Value(84.0), Value(70.0), Value(108.0), Value(4.0)}; call(G.bx_3900, undefined, t75620, uint32_t(5)); }), listed({Value(20.0), Value(24.0), Value(27.0)}), Value(0.7)}; invoke(t75618, NM(196), SITE(46736), t75619, uint32_t(3)); }); });
for (Walk t75621((truthy(front6_39671) ? listed({listed({Value((-34.0)), Value(136.0), Value(1.0)}), listed({Value(30.0), Value(140.0), Value(3.0)})}) : listed({listed({Value((-30.0)), Value(138.0), Value(0.0)}), listed({Value(34.0), Value(134.0), Value(2.0)})}))); t75621.next();) { const Value t75622 = listOf(t75621.now()); Value x_39673 = element(t75622, 0.0); Value y_39674 = element(t75622, 1.0); Value c2_39675 = element(t75622, 2.0);
{
(void)({ const Value t75623 = P15_39670; ({ const Value t75624[] = {({ const Value t75625[] = {Value((num(x_39673) - 16.0)), Value((num(y_39674) - 40.0)), add(x_39673, Value(16.0)), Value((num(y_39674) - 8.0)), Value(5.0)}; call(G.bx_3900, undefined, t75625, uint32_t(5)); }), listed({Value(30.0), Value(34.0), Value(38.0)}), Value(0.9)}; invoke(t75623, NM(196), SITE(46737), t75624, uint32_t(3)); }); });
(void)({ const Value t75626[] = {P15_39670, listed({listed({x_39673, y_39674, c2_39675})}), Value(0.8)}; call(G.crowd2_4013, undefined, t75626, uint32_t(3)); });
}
}
(void)({ const Value t75627 = P15_39670; ({ const Value t75628[] = {d_39672, Value(84.0), Value(188.0), listed({listed({Value(0.0), listed({Value(27.0), Value(34.0), Value(39.0)}), Value(0.45)}), listed({Value(1.0), G.SKY3_3910, Value(0.42)})})}; invoke(t75627, NM(251), SITE(46738), t75628, uint32_t(4)); }); });
return undefined;
}
// prop 142823
Value f4995(Value c2_40562, Value a2_40563, Value k_40564) { Globals& G = *now_; 
bool left_40565 = (equal(get(a2_40563, NM(57), SITE(47867)), TX(2666)) || equal(get(a2_40563, NM(57), SITE(47868)), TX(1459))); Value x_40566 = (left_40565 ? get(a2_40563, NM(1169), SITE(47869)) : get(a2_40563, NM(1881), SITE(47870))); Value y_40567 = (left_40565 ? get(a2_40563, NM(1170), SITE(47871)) : get(a2_40563, NM(637), SITE(47872))); double d_40568 = ((G.Fc_4554 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t77339 = (less(k_40564, Value(14.0), 0) ? 1.0 : 1.2); set(c2_40562, NM(177), Value(t77339), SITE(47873)); t77339; });
(void)({ const Value t77340 = get(get(a2_40563, NM(116), SITE(47874)), NM(48), SITE(47875)); set(c2_40562, NM(173), t77340, SITE(47876)); t77340; });
(void)({ const Value t77343 = ({ const Value t77342 = ({ Value t77341 = made(SHAPE(712), {TX(409), TX(409), get(get(a2_40563, NM(116), SITE(47877)), NM(98), SITE(47878)), TX(2671), TX(2672), TX(2673), TX(2674)}); element(t77341, get(a2_40563, NM(57), SITE(47879))); }); truthy(t77342) ? t77342 : TX(2675); }); set(c2_40562, NM(25), t77343, SITE(47880)); t77343; });
(void)({ const Value t77344 = c2_40562; invoke(t77344, NM(174), SITE(47881), nullptr, uint32_t(0)); });
if (equal(get(a2_40563, NM(57), SITE(47882)), TX(664))) {
{
(void)({ const Value t77345 = c2_40562; ({ const Value t77346[] = {Value((num(x_40566) - (0.045 * num(k_40564)))), Value((num(y_40567) - (0.1 * num(k_40564)))), Value((0.09 * num(k_40564))), Value((0.11 * num(k_40564)))}; invoke(t77345, NM(229), SITE(47883), t77346, uint32_t(4)); }); });
}
}
if (equal(get(a2_40563, NM(57), SITE(47884)), TX(2676))) {
(void)({ double t77347 = (num(y_40567) - (0.04 * num(k_40564))); f4994(c2_40562, x_40566, t77347, (0.12 * num(k_40564)), 0.3); });
}
if (equal(get(a2_40563, NM(57), SITE(47885)), TX(737))) {
{
double w_40569 = (0.28 * num(k_40564)); double h4_40570 = (0.33 * num(k_40564)); Value t_40571 = add(y_40567, Value((0.05 * num(k_40564))));
(void)({ const Value t77348 = c2_40562; ({ const Value t77349[] = {Value((num(x_40566) - (w_40569 * 0.5))), t_40571, Value(w_40569), Value(h4_40570)}; invoke(t77348, NM(229), SITE(47886), t77349, uint32_t(4)); }); });
(void)({ const Value t77350 = c2_40562; ({ const Value t77351[] = {Value((num(x_40566) - (w_40569 * 0.28))), t_40571}; invoke(t77350, NM(181), SITE(47887), t77351, uint32_t(2)); }); });
(void)({ const Value t77352 = c2_40562; ({ const Value t77353[] = {Value((num(x_40566) - (w_40569 * 0.2))), y_40567}; invoke(t77352, NM(180), SITE(47888), t77353, uint32_t(2)); }); });
(void)({ const Value t77354 = c2_40562; ({ const Value t77355[] = {add(x_40566, Value((w_40569 * 0.2))), y_40567}; invoke(t77354, NM(180), SITE(47889), t77355, uint32_t(2)); }); });
(void)({ const Value t77356 = c2_40562; ({ const Value t77357[] = {add(x_40566, Value((w_40569 * 0.28))), t_40571}; invoke(t77356, NM(180), SITE(47890), t77357, uint32_t(2)); }); });
(void)({ const Value t77358 = c2_40562; ({ const Value t77359[] = {Value((num(x_40566) - (w_40569 * 0.32))), add(t_40571, Value((h4_40570 * 0.22)))}; invoke(t77358, NM(181), SITE(47891), t77359, uint32_t(2)); }); });
(void)({ const Value t77360 = c2_40562; ({ const Value t77361[] = {add(x_40566, Value((w_40569 * 0.32))), add(t_40571, Value((h4_40570 * 0.8)))}; invoke(t77360, NM(180), SITE(47892), t77361, uint32_t(2)); }); });
(void)({ const Value t77362 = c2_40562; ({ const Value t77363[] = {add(x_40566, Value((w_40569 * 0.32))), add(t_40571, Value((h4_40570 * 0.22)))}; invoke(t77362, NM(181), SITE(47893), t77363, uint32_t(2)); }); });
(void)({ const Value t77364 = c2_40562; ({ const Value t77365[] = {Value((num(x_40566) - (w_40569 * 0.32))), add(t_40571, Value((h4_40570 * 0.8)))}; invoke(t77364, NM(180), SITE(47894), t77365, uint32_t(2)); }); });
}
}
if (equal(get(a2_40563, NM(57), SITE(47895)), TX(2666))) {
{
(void)({ const Value t77366 = c2_40562; ({ const Value t77367[] = {x_40566, add(y_40567, Value((0.11 * num(k_40564)))), Value((0.145 * num(k_40564))), Value(0.0), Value(G.TAU63_4500)}; invoke(t77366, NM(190), SITE(47896), t77367, uint32_t(5)); }); });
(void)({ const Value t77368 = c2_40562; ({ const Value t77369[] = {add(x_40566, Value(((d_40568 * 0.02) * num(k_40564)))), add(y_40567, Value((0.06 * num(k_40564))))}; invoke(t77368, NM(181), SITE(47897), t77369, uint32_t(2)); }); });
(void)({ const Value t77370 = c2_40562; ({ const Value t77371[] = {add(x_40566, Value(((d_40568 * 0.14) * num(k_40564)))), add(y_40567, Value((0.07 * num(k_40564))))}; invoke(t77370, NM(180), SITE(47898), t77371, uint32_t(2)); }); });
(void)({ const Value t77372 = c2_40562; ({ const Value t77373[] = {add(x_40566, Value(((d_40568 * 0.02) * num(k_40564)))), add(y_40567, Value((0.15 * num(k_40564))))}; invoke(t77372, NM(181), SITE(47899), t77373, uint32_t(2)); }); });
(void)({ const Value t77374 = c2_40562; ({ const Value t77375[] = {add(x_40566, Value(((d_40568 * 0.14) * num(k_40564)))), add(y_40567, Value((0.14 * num(k_40564))))}; invoke(t77374, NM(180), SITE(47900), t77375, uint32_t(2)); }); });
}
}
if (equal(get(a2_40563, NM(57), SITE(47901)), TX(1459))) {
{
(void)({ const Value t77376 = c2_40562; ({ const Value t77377[] = {x_40566, add(y_40567, Value((0.15 * num(k_40564)))), Value((0.19 * num(k_40564))), Value(0.0), Value(G.TAU63_4500)}; invoke(t77376, NM(190), SITE(47902), t77377, uint32_t(5)); }); });
(void)({ const Value t77378 = c2_40562; ({ const Value t77379[] = {add(x_40566, Value((0.06 * num(k_40564)))), add(y_40567, Value((0.15 * num(k_40564))))}; invoke(t77378, NM(181), SITE(47903), t77379, uint32_t(2)); }); });
(void)({ const Value t77380 = c2_40562; ({ const Value t77381[] = {x_40566, add(y_40567, Value((0.15 * num(k_40564)))), Value((0.06 * num(k_40564))), Value(0.0), Value(G.TAU63_4500)}; invoke(t77380, NM(190), SITE(47904), t77381, uint32_t(5)); }); });
{ double n3_40572 = 0.0;
for (; (n3_40572 < 5.0); (n3_40572 = (n3_40572 + 1.0))) {
{
double e_40573 = ((({ double t77383 = n3_40572; (t77383 * G.TAU63_4500); }) / 5.0) + 0.3);
(void)({ const Value t77384 = c2_40562; ({ const Value t77385[] = {add(x_40566, Value(((std::cos(e_40573) * 0.06) * num(k_40564)))), add(y_40567, Value(((0.15 + (std::sin(e_40573) * 0.06)) * num(k_40564))))}; invoke(t77384, NM(181), SITE(47905), t77385, uint32_t(2)); }); });
(void)({ const Value t77386 = c2_40562; ({ const Value t77387[] = {add(x_40566, Value(((std::cos(e_40573) * 0.17) * num(k_40564)))), add(y_40567, Value(((0.15 + (std::sin(e_40573) * 0.17)) * num(k_40564))))}; invoke(t77386, NM(180), SITE(47906), t77387, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_40563, NM(57), SITE(47907)), TX(2677))) {
{
double X_40574 = (num(x_40566) - ((d_40568 * 0.22) * num(k_40564)));
(void)({ const Value t77388 = c2_40562; ({ const Value t77389[] = {Value((X_40574 - (0.08 * num(k_40564)))), Value((num(y_40567) - (0.02 * num(k_40564)))), Value((0.16 * num(k_40564))), Value((0.44 * num(k_40564))), Value((0.05 * num(k_40564)))}; invoke(t77388, NM(1532), SITE(47908), t77389, uint32_t(5)); }); });
(void)({ const Value t77390 = c2_40562; ({ const Value t77391[] = {Value(X_40574), Value((num(y_40567) - (0.02 * num(k_40564))))}; invoke(t77390, NM(181), SITE(47909), t77391, uint32_t(2)); }); });
(void)({ const Value t77392 = c2_40562; ({ const Value t77393[] = {Value(X_40574), Value((num(y_40567) - (0.08 * num(k_40564))))}; invoke(t77392, NM(180), SITE(47910), t77393, uint32_t(2)); }); });
(void)({ const Value t77394 = c2_40562; ({ const Value t77395[] = {Value((X_40574 + ((d_40568 * 0.1) * num(k_40564)))), Value((num(y_40567) - (0.16 * num(k_40564)))), add(x_40566, Value(((d_40568 * 0.06) * num(k_40564)))), Value((num(y_40567) - (0.02 * num(k_40564))))}; invoke(t77394, NM(227), SITE(47911), t77395, uint32_t(4)); }); });
(void)({ const Value t77396 = c2_40562; ({ const Value t77397[] = {add(x_40566, Value(((d_40568 * 0.22) * num(k_40564)))), Value((num(y_40567) - (0.01 * num(k_40564))))}; invoke(t77396, NM(180), SITE(47912), t77397, uint32_t(2)); }); });
}
}
if (equal(get(a2_40563, NM(57), SITE(47913)), TX(667))) {
{
(void)({ const Value t77398 = c2_40562; ({ const Value t77399[] = {Value((num(x_40566) - ((d_40568 * 0.3) * num(k_40564)))), Value((num(y_40567) - (0.42 * num(k_40564))))}; invoke(t77398, NM(181), SITE(47914), t77399, uint32_t(2)); }); });
(void)({ const Value t77400 = c2_40562; ({ const Value t77401[] = {add(x_40566, Value(((d_40568 * 0.34) * num(k_40564)))), add(y_40567, Value((0.5 * num(k_40564))))}; invoke(t77400, NM(180), SITE(47915), t77401, uint32_t(2)); }); });
(void)({ const Value t77402 = c2_40562; ({ const Value t77403[] = {add(x_40566, Value(((d_40568 * 0.14) * num(k_40564)))), add(y_40567, Value((0.55 * num(k_40564))))}; invoke(t77402, NM(181), SITE(47916), t77403, uint32_t(2)); }); });
(void)({ const Value t77404 = c2_40562; ({ const Value t77405[] = {add(x_40566, Value(((d_40568 * 0.54) * num(k_40564)))), add(y_40567, Value((0.55 * num(k_40564))))}; invoke(t77404, NM(180), SITE(47917), t77405, uint32_t(2)); }); });
}
}
if (equal(get(a2_40563, NM(57), SITE(47918)), TX(63))) {
(void)({ const Value t77406 = c2_40562; ({ const Value t77407[] = {Value((num(x_40566) - (0.025 * num(k_40564)))), Value((num(y_40567) - (0.08 * num(k_40564)))), Value((0.05 * num(k_40564))), Value((0.14 * num(k_40564)))}; invoke(t77406, NM(229), SITE(47919), t77407, uint32_t(4)); }); });
}
if (!equal(get(a2_40563, NM(57), SITE(47920)), TX(667))) {
(void)({ const Value t77408 = c2_40562; invoke(t77408, NM(176), SITE(47921), nullptr, uint32_t(0)); });
}
(void)({ const Value t77409 = c2_40562; invoke(t77409, NM(178), SITE(47922), nullptr, uint32_t(0)); });
return undefined;
}
// speed 147178
double f5059(double k_40898, Value pos_40887) { Globals& G = *now_; 
return (({ double t78081 = ({ Value t78080 = ({ const Value t78078[] = {pos_40887, Value(((k_40898 / 2.0) + 1.2))}; call(G.at12_4662, undefined, t78078, uint32_t(2)); }); (num(t78080) - num(({ const Value t78079[] = {pos_40887, Value(((k_40898 / 2.0) - 1.2))}; call(G.at12_4662, undefined, t78079, uint32_t(2)); }))); }); (t78081 / (Jmin(((k_40898 / 2.0) + 1.2), (num(lengthOf(pos_40887, SITE(48332))) - 1.0)) - Jmax(((k_40898 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// keepOld 156274
Value f5156(Value c2_41332, Box* bodily_41109, Box* OWNED2_41108, Box* FAULTS2_41051) { 
(void)({ const Value t78913 = made(SHAPE(758), {made(SHAPE(759), {get(get(c2_41332, NM(560), SITE(49191)), NM(1970), SITE(49192))}), get(c2_41332, NM(1969), SITE(49193)), ({ const Value t78911 = get(c2_41332, NM(1968), SITE(49194)); ({ const Value t78912[] = {Value(function(w5157, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_41109), 0), Value(reinterpret_cast<uint64_t>(FAULTS2_41051), 0)}, 2))}; invoke(t78911, NM(52), SITE(49195), t78912, uint32_t(1)); }); })}); set(c2_41332, NM(81), t78913, SITE(49196)); t78913; });
for (Walk t78914(OWNED2_41108->v); t78914.next();) { Value f3_41334 = t78914.now();
if (({ Value t78915 = element(c2_41332, f3_41334); !equal(t78915, ({ 0.0; undefined; })); })) {
(void)({ Value t78918 = get(c2_41332, NM(81), SITE(49198)); ({ const Value t78917 = ({ const Value t78916[] = {element(c2_41332, f3_41334)}; call(global(NM(2030), SITE(49197)), undefined, t78916, uint32_t(1)); }); put(t78918, f3_41334, t78917); t78917; }); });
}
}
return undefined;
}
// function 157790
Value w5220(const Call& c) { (void)c;   const Value st4_41526 = c.fn->held_()[0]; const Value x_41527 = c.fn->held_()[1];  Value t2_41532 = c[0]; 
return ({ const bool t79440 = (!truthy(({ const Value t79432 = get(st4_41526, NM(1952), SITE(49665)); ({ const Value t79433[] = {element(t2_41532, 0.0)}; invoke(t79432, NM(292), SITE(49666), t79433, uint32_t(1)); }); })) && (less(get(x_41527, NM(140), SITE(49669)), Value(1.0), 0) ? (equal(element(t2_41532, 1.0), Value(1.0)) && equal(element(t2_41532, 2.0), Value(99.0))) : (({ Value t79434 = get(x_41527, NM(140), SITE(49667)); less(t79434, element(t2_41532, 1.0), 3); }) && ({ Value t79435 = get(x_41527, NM(140), SITE(49668)); less(t79435, element(t2_41532, 2.0), 2); })))); !t79440 ? Value(t79440) : ({ const bool t79439 = !truthy(element(t2_41532, 5.0)); t79439 ? Value(t79439) : ({ const Value t79436 = t2_41532; const Value t79437 = element(t79436, Value(5.0)); ({ const Value t79438[] = {x_41527}; call(t79437, t79436, t79438, uint32_t(1)); }); }); }); });
}
// function 157813
Value w5227(const Call& c) { (void)c;   const Value l_41538 = c.fn->held_()[0];  Value k2_41551 = c[0]; 
return element(element(l_41538, k2_41551), 1.0);
}
// n3 157658
double f5230(Value s2_41560, Value D10_41467) { 
return (truthy(get(s2_41560, NM(2039), SITE(49737))) ? (({ Value t79500 = ({ const Value t79498 = D10_41467; ({ const Value t79499[] = {s2_41560}; invoke(t79498, NM(1365), SITE(49734), t79499, uint32_t(1)); }); }); (num(t79500) - num(get(get(s2_41560, NM(2039), SITE(49735)), NM(53), SITE(49736)))); }) + 1.0) : 0.0);
}
Value w5230(const Call& c) { (void)c; const Value D10_41467 = c.fn->held_()[0]; return Value(f5230(c[0], D10_41467)); }
// function 157968
Value w5257(const Call& c) { (void)c;     Value c2_41630 = c[0]; 
return get(c2_41630, NM(135), SITE(49895));
}
// R4 158289
Value f5272(bool win3_41709, Value why_41710, double margin_41711) { Globals& G = *now_; if (missing(margin_41711)) margin_41711 = 0.0; 
return made(SHAPE(795), {Value(win3_41709), why_41710, Value((truthy(margin_41711) ? Jmax(0.001, num(({ const Value t79900[] = {Value(std::fabs(margin_41711))}; call(G.r3_4915, undefined, t79900, uint32_t(1)); }))) : 0.0))});
}
// function 159952
Value w5372(const Call& c) { (void)c;     Value x_42059 = c[0]; 
return get(x_42059, NM(140), SITE(51247));
}
// function 163402
Value w5680(const Call& c) { (void)c;   const Value d_43128 = c.fn->held_()[0];  Value q2_43137 = c[0]; 
return Value((num(q2_43137) * (0.2 + (0.8 * num(d_43128)))));
}
// at 163735
Value w5713(const Call& c) { Globals& G = *now_; (void)c;   const double y02_43242 = num(c.fn->held_()[0]); const Value clear2_43243 = c.fn->held_()[1]; const Value far7_43244 = c.fn->held_()[2]; const Value d_43241 = c.fn->held_()[3]; const Value mx_43245 = c.fn->held_()[4]; const Value G17_43236 = c.fn->held_()[5]; const Value i1_43237 = c.fn->held_()[6]; const Value i2_43238 = c.fn->held_()[7]; const Value H1_43239 = c.fn->held_()[8]; const Value H22_43240 = c.fn->held_()[9];  Value t_43249 = c[0]; 
bool old3_43250 = less(t_43249, Value(3.75), 0); Value y_43251 = (old3_43250 ? ({ const Value t84640[] = {Value(y02_43242), clear2_43243, ({ const Value t84641[] = {t_43249, Value(0.3), Value(2.1)}; call(G.S17_5264, undefined, t84641, uint32_t(3)); })}; call(G.mix22_5260, undefined, t84640, uint32_t(3)); }) : ({ const Value t84642[] = {clear2_43243, Value(y02_43242), ({ const Value t84643[] = {t_43249, Value(5.4), Value(7.0)}; call(G.S17_5264, undefined, t84643, uint32_t(3)); })}; call(G.mix22_5260, undefined, t84642, uint32_t(3)); })); double dx_43252 = (old3_43250 ? (1.5 * num(({ const Value t84644[] = {t_43249, Value(2.3), Value(3.7)}; call(G.S17_5264, undefined, t84644, uint32_t(3)); }))) : (less(t_43249, Value(5.4), 0) ? (1.5 * (1.0 - num(({ const Value t84645[] = {t_43249, Value(3.8), Value(5.3)}; call(G.S17_5264, undefined, t84645, uint32_t(3)); })))) : (1.2 * num(({ const Value t84646[] = {t_43249, Value(7.5), Value(8.6)}; call(G.S17_5264, undefined, t84646, uint32_t(3)); }))))); Value pull2_43253 = ({ const Value t84649 = ({ const Value t84647[] = {t_43249, Value(0.3), Value(2.1)}; call(G.on4_5265, undefined, t84647, uint32_t(3)); }); truthy(t84649) ? t84649 : ({ const Value t84648[] = {t_43249, Value(5.4), Value(7.0)}; call(G.on4_5265, undefined, t84648, uint32_t(3)); }); }); Value a2_43254 = add(far7_43244, Value((num(d_43241) * 0.07))); Value turn5_43255 = ({ const Value t84650[] = {t_43249, Value(9.7), Value(10.6)}; call(G.on4_5265, undefined, t84650, uint32_t(3)); }); bool run9_43256 = less(t_43249, Value(10.6), 1);
Value m3_43257 = undefined;
if (less(t_43249, Value(8.7), 0)) {
{
(void)(m3_43257 = made(SHAPE(892), {TX(2930), add(mx_43245, Value((truthy(pull2_43253) ? 0.0 : ({ double t84652 = (num(d_43241) * 0.2); (t84652 * num(({ const Value t84651[] = {Value(dx_43252), Value(0.0), Value(1.0)}; call(G.S17_5264, undefined, t84651, uint32_t(3)); }))); })))), Value((-num(d_43241))), t_43249, TX(4125)}));
if (truthy(pull2_43253)) {
(void)({ const Value t84653[] = {m3_43257, a2_43254, t_43249}; call(G.haul2_5317, undefined, t84653, uint32_t(3)); });
}
}
} else {
(void)(m3_43257 = ({ Value t84654 = listed({listed({Value(8.7), add(far7_43244, Value((num(d_43241) * 0.55))), TX(4125)}), listed({Value(9.0), add(far7_43244, Value((num(d_43241) * 0.55))), TX(702), made(SHAPE(908), {Value(1.0)})}), listed({Value(9.7), add(far7_43244, Value((num(d_43241) * 1.3))), TX(702)}), listed({Value(10.7), add(far7_43244, Value((num(d_43241) * 1.3))), TX(702)}), listed({Value(11.4), add(far7_43244, Value((num(d_43241) * 1.3))), TX(1030)})}); f5602(t_43249, TX(2930), t84654, made(SHAPE(209), {Value((-num(d_43241)))})); }));
}
double gx_43258 = ({ Value t84655 = get(G17_43236, NM(154), SITE(54030)); (num(t84655) - (num(d_43241) * 0.9)); }); Value g_43259 = ({ Value t84656 = (less(t_43249, Value(7.1), 0) ? listed({listed({Value(0.0), Value(gx_43258), TX(997)})}) : listed({listed({Value(7.1), Value(gx_43258), TX(997)}), listed({Value(8.9), Value(gx_43258), TX(65), Value(object())}), listed({Value(9.6), Value((gx_43258 - (num(d_43241) * 0.6))), TX(702)}), listed({Value(11.3), Value((gx_43258 - (num(d_43241) * 0.6))), TX(1030)})})); f5602(t_43249, TX(3359), t84656, made(SHAPE(909), {d_43241, Value(1.0)})); });
return made(SHAPE(910), {made(SHAPE(911), {Value(less(t_43249, Value(8.7), 0)), Value(less(t_43249, Value(7.2), 0)), Value((truthy(turn5_43255) ? (std::sin((num(t_43249) * 24.0)) * 0.018) : (run9_43256 ? ({ double t84657 = (std::sin((num(t_43249) * 61.0)) * 0.012); (t84657 * (1.0 + (2.0 * std::exp(((-(num(t_43249) - 10.6)) * 1.2))))); }) : 0.0))), Value(run9_43256)}), Value(less(t_43249, Value(8.7), 0)), listed({m3_43257, g_43259}), (less(t_43249, Value(8.7), 0) ? listed({({ const Value t84658[] = {G17_43236, (old3_43250 ? i1_43237 : (less(t_43249, Value(7.2), 0) ? i2_43238 : ({ 0.0; undefined; }))), y_43251, ({ Value t84659 = get(G17_43236, NM(1972), SITE(54031)); add(t84659, Value((num(d_43241) * dx_43252))); }), (old3_43250 ? H1_43239 : H22_43240), t_43249, Value((truthy(pull2_43253) ? 1.0 : 0.0)), made(SHAPE(912), {Value((0.03 * std::sin((num(t_43249) * 4.0)))), Value((old3_43250 && equal(i1_43237, ({ const Value t84660[] = {get(G17_43236, NM(135), SITE(54032))}; call(G.bodyOf_91, undefined, t84660, uint32_t(1)); }))))}), d_43241}; call(G.slung_5316, undefined, t84658, uint32_t(9)); })}) : Value(array())), (truthy(pull2_43253) ? listed({({ const Value t84661[] = {({ Value t84662 = get(G17_43236, NM(1972), SITE(54033)); add(t84662, Value((num(d_43241) * 0.1))); }), a2_43254, t_43249}; call(G.handchain_5319, undefined, t84661, uint32_t(3)); })}) : Value(array())), (run9_43256 ? made(SHAPE(808), {Value((num(t_43249) - 10.6))}) : null)});
}
// function 165527
Value w5843(const Call& c) { Globals& G = *now_; (void)c;     Value i_43658 = c[0]; 
return listed({Value((std::cos(((num(i_43658) * num(G.TAU75_5399)) / 6.0)) * 0.024)), Value((std::sin(((num(i_43658) * num(G.TAU75_5399)) / 6.0)) * 0.024))});
}
// function 166152
Value w5891(const Call& c) { Globals& G = *now_; (void)c;   const Value l_43777 = c.fn->held_()[0];  Value p2_43784 = c[0]; 
(void)({ const Value t86438 = p2_43784; ({ const Value t86439[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4436), G.INK14_5400, Value(0.004)}; invoke(t86438, NM(152), SITE(54966), t86439, uint32_t(7)); }); });
(void)({ const Value t86440 = l_43777; ({ const Value t86441[] = {Value(function(w5892, "", 2, {p2_43784}, 2))}; invoke(t86440, NM(21), SITE(54967), t86441, uint32_t(1)); }); });
(void)({ const Value t86442 = p2_43784; ({ const Value t86443[] = {Value(0.095), Value(0.05), Value(0.02), TX(4184), G.INK14_5400, Value(0.004)}; invoke(t86442, NM(137), SITE(54968), t86443, uint32_t(6)); }); });
return undefined;
}
// at 166294
Value w5920(const Call& c) { Globals& G = *now_; (void)c;   const double dies_43881 = num(c.fn->held_()[0]); const Value X_43880 = c.fn->held_()[1]; const Value G17_43879 = c.fn->held_()[2]; const Value d_43877 = c.fn->held_()[3]; const Value pitch_43885 = c.fn->held_()[4]; const double len2_43882 = num(c.fn->held_()[5]);  Value t_43888 = c[0]; 
Value run9_43889 = ({ const Value t86557[] = {t_43888, Value(0.6), Value(dies_43881)}; call(G.on6_5402, undefined, t86557, uint32_t(3)); }); Value bad_43890 = ({ const Value t86558[] = {t_43888, Value((dies_43881 - 1.6)), Value(dies_43881)}; call(G.on6_5402, undefined, t86558, uint32_t(3)); }); double hop2_43891 = Jmax(0.0, (1.0 - (std::fabs((num(t_43888) - dies_43881)) * 7.0))); double j_43892 = (truthy(run9_43889) ? ({ double t86559 = (truthy(bad_43890) ? 0.016 : 0.007); (t86559 * std::sin((num(t_43888) * (truthy(bad_43890) ? 47.0 : 83.0)))); }) : 0.0); Value y_43893 = ({ Value t86560 = listed({listed({Value(0.0), X_43880, TX(807)}), listed({Value(3.4), X_43880, TX(4450)}), listed({Value((dies_43881 + 0.4)), X_43880, TX(65)}), listed({Value(10.6), Value((num(X_43880) - 0.3)), TX(4125)}), listed({Value(12.0), Value((num(X_43880) - 0.3)), TX(718)}), listed({Value(14.4), Value((num(X_43880) - 0.3)), TX(976)})}); f5602(t_43888, TX(2925), t86560, made(SHAPE(209), {Value((-1.0))})); }); Value z_43894 = ({ Value t86561 = listed({listed({Value(0.0), add(X_43880, Value(0.85)), TX(836)}), listed({Value(3.4), add(X_43880, Value(0.85)), TX(861)}), listed({Value((dies_43881 - 0.5)), add(X_43880, Value(0.85)), TX(65)}), listed({Value((dies_43881 + 0.4)), add(X_43880, Value(0.85)), TX(983)}), listed({Value(11.4), add(X_43880, Value(0.85)), TX(1044)})}); f5602(t_43888, TX(2840), t86561, made(SHAPE(209), {Value((-1.0))})); });
if (equal(get(y_43893, NM(138), SITE(55063)), TX(4450))) {
{
(void)({ const Value t86562 = TX(65); set(y_43893, NM(138), t86562, SITE(55064)); t86562; });
(void)({ const Value t86563 = made(SHAPE(945), {Value(((-0.18) + (0.05 * std::sin((num(t_43888) * 9.0)))))}); set(y_43893, NM(663), t86563, SITE(55065)); t86563; });
}
}
if (truthy(({ const Value t86564[] = {t_43888, Value(10.7), Value(12.0)}; call(G.on6_5402, undefined, t86564, uint32_t(3)); }))) {
(void)({ double t86567 = (num(get(G17_43879, NM(561), SITE(55066))) - 0.02); f5603(y_43893, Value(t86567), ({ const Value t86565[] = {Value(0.3), Value(1.1), ({ const Value t86566[] = {t_43888, Value(11.3), Value(12.0)}; call(G.S19_5401, undefined, t86566, uint32_t(3)); })}; call(G.mix25_5396, undefined, t86565, uint32_t(3)); }), undefined); });
}
return made(SHAPE(947), {({ Obj* t86568 = object(4); copyInto(t86568, ({ const Value t86569[] = {d_43877}; call(G.low7_5423, undefined, t86569, uint32_t(1)); })); t86568->put(NM(72), run9_43889); t86568->put(NM(2269), Value(j_43892)); t86568->put(NM(184), Value((num(pitch_43885) - (0.02 * hop2_43891)))); Value{t86568}; }), listed({z_43894, y_43893}), listed({({ const Value t86570[] = {d_43877, G17_43879, Value((num(pitch_43885) - (0.02 * hop2_43891))), Value(0.0), Value(j_43892), made(SHAPE(948), {Value(f5918(t_43888, dies_43881))})}; call(G.ghost_5426, undefined, t86570, uint32_t(6)); })}), ({ const Value t86573 = ({ const Value t86571 = listed({Value(9.2), Value(9.9)}); ({ const Value t86572[] = {Value(function(w5921, "", 1, {t_43888}, 2))}; invoke(t86571, NM(52), SITE(55067), t86572, uint32_t(1)); }); }); ({ const Value t86574[] = {Value(function(w5922, "", 1, {G17_43879}, 2))}; invoke(t86573, NM(16), SITE(55068), t86574, uint32_t(1)); }); }), made(SHAPE(935), {Value(({ Value t86577 = ({ const Value t86575[] = {t_43888, Value(1.6), Value(3.0)}; call(G.S19_5401, undefined, t86575, uint32_t(3)); }); (num(t86577) * (1.0 - num(({ const Value t86576[] = {t_43888, Value(12.0), Value(13.5)}; call(G.S19_5401, undefined, t86576, uint32_t(3)); })))); }))}), Value(function(w5925, "fx", 2, {t_43888, Value(dies_43881), G17_43879, d_43877, Value(len2_43882)}, 2)), listed({Value(function(w5926, "", 1, {t_43888, X_43880}, 2))})});
}
// function 166440
Value w5982(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44063 = c[0]; 
return ({ const Value t86853[] = {p2_44063, Value(0.36)}; call(G.packed_1768, undefined, t86853, uint32_t(2)); });
}
// function 167166
Value w6138(const Call& c) { (void)c;     Value q2_44679 = c[0]; 
return Value(less(element(q2_44679, 0.0), Value(4.0), 0));
}
// function 169611
Value w6178(const Call& c) { (void)c;   const Value P15_44883 = c.fn->held_()[0]; const double w_44900 = num(c.fn->held_()[1]);  Value p_44901 = c[0]; 
return ({ const Value t88371 = p_44901; ({ const Value t88372[] = {Value((num(get(P15_44883, NM(154), SITE(56253))) - 0.9)), Value(0.02), Value(function(w6179, "", 1, {Value(w_44900)}, 2))}; invoke(t88371, NM(447), SITE(56254), t88372, uint32_t(3)); }); });
}
// function 169694
Value w6193(const Call& c) { (void)c;   const Value g_44962 = c.fn->held_()[0]; const Value G17_44944 = c.fn->held_()[1]; const Value d_44942 = c.fn->held_()[2]; const Value t_44961 = c.fn->held_()[3];  Value p_44970 = c[0]; 
return ({ const Value t88507 = p_44970; ({ const Value t88508[] = {g_44962, Value(0.0), Value(function(w6194, "", 1, {G17_44944, d_44942, t_44961}, 2))}; invoke(t88507, NM(447), SITE(56362), t88508, uint32_t(3)); }); });
}
// function 179310
Value w6336(const Call& c) { Globals& G = *now_; (void)c;     Value k_45514 = c[0]; 
return listed({k_45514, element(get(G.S36_5897, NM(2375), SITE(57703)), k_45514)});
}
// look6 179375
Value f6340() { Globals& G = *now_; 
(void)({ const Value t89966 = get(G.body2_5871, NM(18), SITE(57731)); ({ const Value t89967[] = {TX(4785), Value(!truthy(get(get(G.S36_5897, NM(1064), SITE(57732)), NM(64), SITE(57733))))}; invoke(t89966, NM(19), SITE(57734), t89967, uint32_t(2)); }); });
(void)({ const Value t89968[] = {get(G.S36_5897, NM(1064), SITE(57735))}; call(G.speedSet_272, undefined, t89968, uint32_t(1)); });
(void)({ const Value t89969 = get(G.strip4_5889, NM(2044), SITE(57736)); ({ const Value t89970[] = {made(SHAPE(1105), {get(get(G.S36_5897, NM(1064), SITE(57737)), NM(2415), SITE(57738))})}; invoke(t89969, NM(2416), SITE(57739), t89970, uint32_t(1)); }); });
(void)({ const Value t89971 = get(G.tour_6143, NM(2044), SITE(57740)); ({ const Value t89972[] = {made(SHAPE(1105), {get(get(G.S36_5897, NM(1064), SITE(57741)), NM(2415), SITE(57742))})}; invoke(t89971, NM(2416), SITE(57743), t89972, uint32_t(1)); }); });
(void)({ const Value t89973 = get(G.stage_5890, NM(2044), SITE(57744)); ({ const Value t89974[] = {made(SHAPE(1105), {get(get(G.S36_5897, NM(1064), SITE(57745)), NM(2415), SITE(57746))})}; invoke(t89973, NM(2416), SITE(57747), t89974, uint32_t(1)); }); });
(void)({ const Value t89975 = G.U_21; ({ const Value t89976[] = {get(get(G.S36_5897, NM(1064), SITE(57748)), NM(890), SITE(57749)), ({ Value t89977 = G.cars5_5875; element(t89977, get(G.S36_5897, NM(135), SITE(57750))); })}; invoke(t89975, NM(194), SITE(57751), t89976, uint32_t(2)); }); });
(void)({ Value t89979 = G.tach_5883; ({ const bool t89978 = !!truthy(get(get(G.S36_5897, NM(1064), SITE(57752)), NM(132), SITE(57753))); set(t89979, NM(132), Value(t89978), SITE(57754)); t89978; }); });
(void)({ Value t89986 = G.tach_5883; ({ const Value t89985 = ({ const Value t89984 = ({ Value t89981; t89981 = ({ const Value t89983 = ({ Value t89982 = G.EXTRA_140; element(t89982, (num(get(get(G.S36_5897, NM(1064), SITE(57755)), NM(2109), SITE(57756))) - 1.0)); }); if (t89983.none()) goto L89980; get(t89983, NM(49), SITE(57757)); }); L89980: t89981; }); truthy(t89984) ? t89984 : null; }); set(t89986, NM(592), t89985, SITE(57758)); t89985; }); });
(void)({ const Value t89987 = get(G.body2_5871, NM(18), SITE(57759)); ({ const Value t89988[] = {TX(4872), Value(!!truthy(get(get(G.S36_5897, NM(2408), SITE(57760)), NM(12), SITE(57761))))}; invoke(t89987, NM(19), SITE(57762), t89988, uint32_t(2)); }); });
(void)({ const Value t89989 = get(G.body2_5871, NM(18), SITE(57763)); ({ const Value t89990[] = {TX(721), Value(!!truthy(get(get(G.S36_5897, NM(2408), SITE(57764)), NM(212), SITE(57765))))}; invoke(t89989, NM(19), SITE(57766), t89990, uint32_t(2)); }); });
(void)({ Value t89992 = get(G.body2_5871, NM(2410), SITE(57769)); ({ const Value t89991 = get(get(G.S36_5897, NM(2408), SITE(57767)), NM(444), SITE(57768)); set(t89992, NM(444), t89991, SITE(57770)); t89991; }); });
(void)({ Value t89994 = G.mini_5885; ({ const Value t89993 = call(G.sideWant_6086, undefined, nullptr, uint32_t(0)); set(t89994, NM(2362), t89993, SITE(57771)); t89993; }); });
(void)({ const Value t89995 = get(G.body2_5871, NM(22), SITE(57772)); ({ const Value t89996[] = {TX(4873), ({ Value t89997 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t89997, get(get(G.S36_5897, NM(2408), SITE(57773)), NM(192), SITE(57774))); })}; invoke(t89995, NM(23), SITE(57775), t89996, uint32_t(2)); }); });
(void)({ const Value t89998 = get(G.body2_5871, NM(22), SITE(57776)); ({ const Value t89999[] = {TX(4874), ({ Value t90000 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t90000, get(get(G.S36_5897, NM(2408), SITE(57777)), NM(314), SITE(57778))); })}; invoke(t89998, NM(23), SITE(57779), t89999, uint32_t(2)); }); });
(void)({ Value t90002 = get(G.body2_5871, NM(2410), SITE(57782)); ({ const Value t90001 = get(get(G.S36_5897, NM(2408), SITE(57780)), NM(314), SITE(57781)); set(t90002, NM(314), t90001, SITE(57783)); t90001; }); });
(void)({ Value t90004 = get(G.body2_5871, NM(2410), SITE(57786)); ({ const Value t90003 = get(get(G.S36_5897, NM(2408), SITE(57784)), NM(192), SITE(57785)); set(t90004, NM(192), t90003, SITE(57787)); t90003; }); });
if (truthy(get(G.S36_5897, NM(957), SITE(57788)))) {
{
for (Walk t90005(listed({G.tach_5883, G.mini_5885, G.chan_5884, G.traces2_5886})); t90005.next();) { Value g_45522 = t90005.now();
(void)({ const Value t90006 = g_45522; ({ const Value t90007[] = {get(G.S36_5897, NM(957), SITE(57789)), get(get(get(G.S36_5897, NM(957), SITE(57790)), NM(2172), SITE(57791)), NM(1899), SITE(57792))}; invoke(t90006, NM(2363), SITE(57793), t90007, uint32_t(2)); }); });
}
(void)({ Value t90009 = G.chan_5884; ({ const Value t90008 = (truthy(get(get(G.mini_5885, NM(77), SITE(57795)), NM(4), SITE(57796))) ? get(G.mini_5885, NM(458), SITE(57794)) : null); set(t90009, NM(2364), t90008, SITE(57797)); t90008; }); });
}
}
return undefined;
}
Value w6340(const Call& c) { (void)c;  return Value(f6340()); }
// PANELS 23
Value w6399(const Call& c) { Globals& G = *now_; (void)c;      
return G.PANELS_184;
}
// core 25
Value w6401(const Call& c) { Globals& G = *now_; (void)c;      
return G.core_189;
}
// layer 383
Value w6439(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value paint4_45761 = c[0]; 
if (truthy(({ const bool t91535 = !truthy(get(self, NM(562), SITE(59485))); t91535 ? Value(t91535) : get(self, NM(2409), SITE(59486)); }))) {
{
Value b_45762 = ({ const Value t91537 = self; Value t91536 = get(t91537, NM(562), SITE(59487)); if (!truthy(t91536)) { t91536 = ({ const Value t91538 = global(NM(5), SITE(59489)); ({ const Value t91539[] = {TX(18)}; invoke(t91538, NM(39), SITE(59490), t91539, uint32_t(1)); }); }); set(t91537, NM(562), t91536, SITE(59488)); } t91536; });
(void)({ const Value t91540 = get(get(self, NM(339), SITE(59491)), NM(27), SITE(59492)); set(b_45762, NM(27), t91540, SITE(59493)); t91540; });
(void)({ const Value t91541 = get(get(self, NM(339), SITE(59494)), NM(40), SITE(59495)); set(b_45762, NM(40), t91541, SITE(59496)); t91541; });
Value x_45763 = ({ const Value t91542 = b_45762; ({ const Value t91543[] = {TX(19), get(self, NM(818), SITE(59497))}; invoke(t91542, NM(41), SITE(59498), t91543, uint32_t(2)); }); });
(void)({ const Value t91544 = x_45763; invoke(t91544, NM(31), SITE(59499), nullptr, uint32_t(0)); });
(void)({ const Value t91545 = x_45763; ({ const Value t91546[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t91545, NM(1069), SITE(59500), t91546, uint32_t(6)); }); });
(void)({ const Value t91547 = x_45763; ({ const Value t91548[] = {Value(0.0), Value(0.0), get(b_45762, NM(27), SITE(59501)), get(b_45762, NM(40), SITE(59502))}; invoke(t91547, NM(1814), SITE(59503), t91548, uint32_t(4)); }); });
(void)({ const Value t91549 = x_45763; ({ const Value t91550[] = {get(self, NM(232), SITE(59504)), Value(0.0), Value(0.0), get(self, NM(232), SITE(59505)), Value(0.0), Value(0.0)}; invoke(t91549, NM(1069), SITE(59506), t91550, uint32_t(6)); }); });
(void)({ const Value t91551[] = {x_45763}; call(paint4_45761, undefined, t91551, uint32_t(1)); });
(void)({ const Value t91552 = x_45763; invoke(t91552, NM(38), SITE(59507), nullptr, uint32_t(0)); });
(void)({ const bool t91553 = false; set(self, NM(2409), Value(t91553), SITE(59508)); t91553; });
}
}
(void)({ const Value t91554 = get(self, NM(7), SITE(59509)); invoke(t91554, NM(31), SITE(59510), nullptr, uint32_t(0)); });
(void)({ const Value t91555 = get(self, NM(7), SITE(59511)); ({ const Value t91556[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t91555, NM(1069), SITE(59512), t91556, uint32_t(6)); }); });
(void)({ const Value t91557 = get(self, NM(7), SITE(59513)); ({ const Value t91558[] = {get(self, NM(562), SITE(59514)), Value(0.0), Value(0.0)}; invoke(t91557, NM(46), SITE(59515), t91558, uint32_t(3)); }); });
(void)({ const Value t91559 = get(self, NM(7), SITE(59516)); invoke(t91559, NM(38), SITE(59517), nullptr, uint32_t(0)); });
return undefined;
}
// stoop 634
Value w6470(const Call& c) { Globals& G = *now_; (void)c;     Value race_45886 = c[0]; 
Value B13_45887 = get(get(global(NM(5), SITE(59703)), NM(6), SITE(59704)), NM(18), SITE(59705));
return (((!truthy(get(G.upright_59, NM(2413), SITE(59715))) || !truthy(({ const Value t91786 = B13_45887; ({ const Value t91787[] = {TX(1794)}; invoke(t91786, NM(2393), SITE(59716), t91787, uint32_t(1)); }); }))) || !truthy(({ const Value t91788 = B13_45887; ({ const Value t91789[] = {TX(4865)}; invoke(t91788, NM(2393), SITE(59717), t91789, uint32_t(1)); }); }))) ? Value(0.0) : (less(get(G.HUD_63, NM(233), SITE(59714)), Value(2.0), 1) ? Value((truthy(({ const Value t91780 = B13_45887; ({ const Value t91781[] = {TX(2783)}; invoke(t91780, NM(2393), SITE(59710), t91781, uint32_t(1)); }); })) ? ({ double t91777 = (less(global(NM(10), SITE(59706)), Value(680.0), 2) ? 44.0 : 60.0); (t91777 + Jmin(246.0, Jmax(184.0, (num(global(NM(10), SITE(59707))) * 0.246)))); }) : (truthy(({ const Value t91778 = B13_45887; ({ const Value t91779[] = {TX(4859)}; invoke(t91778, NM(2393), SITE(59709), t91779, uint32_t(1)); }); })) ? 226.0 : (less(global(NM(10), SITE(59708)), Value(680.0), 2) ? 140.0 : 0.0)))) : (truthy(race_45886) ? Value(({ double t91784 = (truthy(get(G.HUD_63, NM(233), SITE(59711))) ? 190.0 : 82.0); (t91784 + (truthy(({ const Value t91782 = B13_45887; ({ const Value t91783[] = {TX(2783)}; invoke(t91782, NM(2393), SITE(59712), t91783, uint32_t(1)); }); })) ? 32.0 : 0.0)); })) : ({ Value t91785 = listed({Value(0.0), Value(126.0), Value(188.0)}); element(t91785, get(G.HUD_63, NM(233), SITE(59713))); }))));
}
// slim 659
Value w6475(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t91802[] = {Value((num(global(NM(9), SITE(59746))) * 0.065)), Value(52.0), Value(62.0)}; call(G.clamp_34, undefined, t91802, uint32_t(3)); });
}
// function 830
Value w6506(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value at15_46001 = c.fn->held_()[0]; const double ch2_45997 = num(c.fn->held_()[1]); const Value t_45977 = c.fn->held_()[2]; const Value cw_45989 = c.fn->held_()[3]; const Value x_45976 = c.fn->held_()[4]; const Value B13_45978 = c.fn->held_()[5]; const Value fz_45998 = c.fn->held_()[6]; const Value desk_45984 = c.fn->held_()[7]; const Value grey_46002 = c.fn->held_()[8];  const Value t92089 = listOf(c[0]); Value k_46022 = element(t92089, 0.0); Value name_46023 = element(t92089, 1.0); Value unit3_46024 = element(t92089, 2.0); Value dec_46025 = element(t92089, 3.0); Value top3_46026 = element(t92089, 4.0); Value warn_46027 = element(t92089, 5.0); Value alarm_46028 = element(t92089, 6.0); Value t92090 = element(t92089, 7.0); if (t92090.undef()) t92090 = Value(0.0); Value lowest_46029 = t92090; Value t92091 = element(t92089, 8.0); if (t92091.undef()) t92091 = Value(1.0); Value mul_46030 = t92091; Value t92092 = element(t92089, 9.0); if (t92092.undef()) t92092 = Value(0.0); Value plus2_46031 = t92092; Value i_46032 = c[1]; 
const Value t92094 = listOf(({ const Value t92093[] = {i_46032}; call(at15_46001, undefined, t92093, uint32_t(1)); })); Value px3_46033 = element(t92094, 0.0); Value py2_46034 = element(t92094, 1.0); double y_46035 = (num(add(py2_46034, Value(ch2_45997))) - 6.0); Value v_46036 = add(Value((num(({ const Value t92095 = element(t_45977, k_46022); !t92095.none() ? t92095 : Value(0.0); })) * num(mul_46030))), plus2_46031); double p_46038 = f6507(v_46036, lowest_46029, top3_46026, cw_45989); double z_46039 = f6507((less(lowest_46029, Value(0.0), 0) ? Value(0.0) : lowest_46029), lowest_46029, top3_46026, cw_45989); Value c2_46040 = ({ const Value t92096[] = {k_46022, v_46036, warn_46027, alarm_46028}; call(G.worry_83, undefined, t92096, uint32_t(4)); });
if (less(({ const Value t92098 = ({ const Value t92097[] = {c2_46040}; call(G.still_79, undefined, t92097, uint32_t(1)); }); set(x_45976, NM(45), t92098, SITE(60020)); t92098; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t92099[] = {x_45976, name_46023, px3_46033, Value(((y_46035 - 5.0) - (truthy(B13_45978) ? (num(fz_45998) * 1.02) : (truthy(desk_45984) ? ((num(fz_45998) * 0.72) + 6.0) : (num(fz_45998) * 0.85))))), Value((truthy(desk_45984) ? 12.5 : 11.5)), grey_46002}; call(G.label_52, undefined, t92099, uint32_t(6)); });
(void)({ const Value t92101 = ({ const Value t92100[] = {Value(10.5)}; call(G.F_31, undefined, t92100, uint32_t(1)); }); set(x_45976, NM(24), t92101, SITE(60021)); t92101; });
(void)({ const Value t92102[] = {x_45976, unit3_46024, add(px3_46033, cw_45989), Value((y_46035 - 4.5)), Value((truthy(desk_45984) ? 11.5 : 10.5)), grey_46002, TX(9)}; call(G.label_52, undefined, t92102, uint32_t(7)); });
(void)({ Value t92107 = ({ const Value t92103[] = {({ const Value t92104 = get(self, NM(789), SITE(60022)); ({ const Value t92105[] = {k_46022, v_46036, Value((num(top3_46026) - num(lowest_46029))), dec_46025}; invoke(t92104, NM(53), SITE(60023), t92105, uint32_t(4)); }); }), dec_46025}; call(G.fix_32, undefined, t92103, uint32_t(2)); }); Value t92108 = ({ const Value t92106[] = {fz_45998, Value(600.0)}; call(G.F_31, undefined, t92106, uint32_t(2)); }); f4(x_45976, t92107, px3_46033, Value((y_46035 - 4.5)), t92108, (equal(c2_46040, get(G.C_30, NM(882), SITE(60025))) ? get(G.C_30, NM(37), SITE(60024)) : c2_46040), TX(12)); });
(void)({ const Value t92109 = TX(5143); set(x_45976, NM(25), t92109, SITE(60026)); t92109; });
(void)({ const Value t92110 = x_45976; ({ const Value t92111[] = {px3_46033, Value(y_46035), cw_45989, Value(2.0)}; invoke(t92110, NM(44), SITE(60027), t92111, uint32_t(4)); }); });
(void)({ const Value t92112 = c2_46040; set(x_45976, NM(25), t92112, SITE(60028)); t92112; });
(void)({ const Value t92113 = x_45976; ({ const Value t92114[] = {add(px3_46033, Value(Jmin(p_46038, z_46039))), Value(y_46035), Value(std::fabs((p_46038 - z_46039))), Value(2.0)}; invoke(t92113, NM(44), SITE(60029), t92114, uint32_t(4)); }); });
(void)({ const Value t92115 = get(G.C_30, NM(37), SITE(60030)); set(x_45976, NM(25), t92115, SITE(60031)); t92115; });
(void)({ const Value t92116 = x_45976; ({ const Value t92117[] = {Value((num(add(px3_46033, Value(p_46038))) - 1.0)), Value((y_46035 - 1.5)), Value(2.0), Value(5.0)}; invoke(t92116, NM(44), SITE(60032), t92117, uint32_t(4)); }); });
return undefined;
}
// back 2850
Value w6693(const Call& c) { (void)c; Value self = c.self;  const Value figured_46227 = c.fn->held_()[0]; const Value U2_46208 = c.fn->held_()[1]; const Value clk2_46197 = c.fn->held_()[2]; const Value TOP13_46219 = c.fn->held_()[3]; const Value bodyOf3_46209 = c.fn->held_()[4];  Value p_47252 = c[0]; Value S37_47253 = c[1]; Value D10_47254 = c[2]; 
Value W9_47255 = TX(5731); Value st4_47256 = made(SHAPE(1126), {Value(0.56), Value(0.14), Value(0.8)});
(void)({ const Value t95069 = p_47252; ({ const Value t95070[] = {row({-178.0, 82.0, -174.0, -62.0, -160.0, -78.0, 160.0, -78.0, 174.0, -62.0, 178.0, 82.0, 166.0, 92.0, -166.0, 92.0}), listed({Value(10.0), Value(18.0), Value(18.0), Value(18.0), Value(18.0), Value(10.0), Value(10.0), Value(10.0)}), ({ const Value t95071 = p_47252; ({ const Value t95072[] = {Value(0.0), Value((-78.0)), Value(0.0), Value(92.0), TX(5522), TX(5672), TX(5669)}; invoke(t95071, NM(1092), SITE(61847), t95072, uint32_t(7)); }); }), TX(5230), Value(1.4)}; invoke(t95069, NM(293), SITE(61848), t95070, uint32_t(5)); }); });
(void)({ const Value t95073 = p_47252; ({ const Value t95074[] = {row({-122.0, 76.0, -118.0, -60.0, -110.0, -68.0, 110.0, -68.0, 118.0, -60.0, 122.0, 76.0, 114.0, 82.0, -114.0, 82.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(8.0), Value(8.0)}), TX(5384), TX(5203), Value(1.2)}; invoke(t95073, NM(293), SITE(61849), t95074, uint32_t(5)); }); });
for (Walk t95075(listed({Value((-1.0)), Value(1.0)})); t95075.next();) { Value s2_47257 = t95075.now();
{
double X_47258 = (num(s2_47257) * 147.0);
(void)({ const Value t95076 = p_47252; ({ const Value t95077[] = {Value((X_47258 - 22.0)), Value((-68.0)), Value(44.0), Value(150.0), Value(10.0), ({ const Value t95078 = p_47252; ({ const Value t95079[] = {Value(0.0), Value((-68.0)), Value(0.0), Value(82.0), TX(5705), TX(5732), TX(5733)}; invoke(t95078, NM(1092), SITE(61850), t95079, uint32_t(7)); }); }), TX(1761), Value(1.0)}; invoke(t95076, NM(107), SITE(61851), t95077, uint32_t(8)); }); });
(void)({ const Value t95080 = p_47252; ({ const Value t95081[] = {Value(X_47258), Value((-32.0)), Value(18.6), TX(5213)}; invoke(t95080, NM(246), SITE(61852), t95081, uint32_t(4)); }); });
(void)({ const Value t95082 = p_47252; ({ const Value t95083[] = {Value(X_47258), Value((-32.0)), Value(17.6), Value(1.4), TX(5734)}; invoke(t95082, NM(47), SITE(61853), t95083, uint32_t(5)); }); });
{ double k_47259 = (-2.0);
for (; (k_47259 <= 2.0); (k_47259 = (k_47259 + 1.0))) {
{
double h4_47260 = std::sqrt((256.0 - (({ double t95085 = k_47259; (t95085 * k_47259); }) * 36.0)));
(void)({ const Value t95086 = p_47252; ({ const Value t95087[] = {TX(5708), Value(2.0), Value((X_47258 - (h4_47260 * 0.96))), Value((((-32.0) + (k_47259 * 6.0)) - 3.0)), Value((X_47258 + (h4_47260 * 0.96))), Value((((-32.0) + (k_47259 * 6.0)) + 3.0))}; invoke(t95086, NM(48), SITE(61854), t95087, uint32_t(6)); }); });
}
} }
(void)({ const Value t95088 = p_47252; ({ const Value t95089[] = {Value(X_47258), Value(36.0), Value(20.0), TX(5282)}; invoke(t95088, NM(246), SITE(61855), t95089, uint32_t(4)); }); });
(void)({ const Value t95090 = p_47252; ({ const Value t95091[] = {Value(X_47258), Value(36.0), Value(19.4), Value(1.0), TX(5735)}; invoke(t95090, NM(47), SITE(61856), t95091, uint32_t(5)); }); });
(void)({ const Value t95092 = p_47252; ({ const Value t95093[] = {Value((X_47258 - 5.0)), Value(18.0), Value(10.0), Value(36.0), Value(2.4), ({ const Value t95094 = p_47252; ({ const Value t95095[] = {Value((X_47258 - 5.0)), Value(0.0), Value((X_47258 + 5.0)), Value(0.0), TX(5736), TX(5737)}; invoke(t95094, NM(1092), SITE(61857), t95095, uint32_t(6)); }); })}; invoke(t95092, NM(107), SITE(61858), t95093, uint32_t(6)); }); });
(void)({ const Value t95096 = p_47252; ({ const Value t95097[] = {TX(5738), Value(1.8), Value(X_47258), Value(20.0), Value(X_47258), Value(28.0)}; invoke(t95096, NM(48), SITE(61859), t95097, uint32_t(6)); }); });
(void)({ const Value t95098 = p_47252; ({ const Value t95099[] = {(less(s2_47257, Value(0.0), 0) ? TX(5739) : TX(5740)), Value(X_47258), Value(66.0), Value(6.0), TX(5741), made(SHAPE(1156), {Value(34.0)})}; invoke(t95098, NM(103), SITE(61860), t95099, uint32_t(6)); }); });
}
}
(void)({ const Value t95100[] = {p_47252, Value((-54.0)), Value(12.0), Value(52.0), f6547(D10_47254, TOP13_46219, bodyOf3_46209), made(SHAPE(1178), {Value((-112.0)), Value(112.0), Value(40.0), Value(8.8), st4_47256, listed({Value(0.15), Value(0.09)}), listed({Value(2.6), Value(1.5)}), Value(0.69), Value(0.34)})}; call(figured_46227, undefined, t95100, uint32_t(6)); });
(void)({ const Value t95101 = p_47252; ({ const Value t95102[] = {get(U2_46208, NM(140), SITE(61861)), Value((-54.0)), Value((-8.0)), Value(6.6), TX(5742)}; invoke(t95101, NM(103), SITE(61862), t95102, uint32_t(5)); }); });
(void)({ const Value t95103 = p_47252; ({ const Value t95104[] = {S37_47253, get(S37_47253, NM(1126), SITE(61863)), get(S37_47253, NM(303), SITE(61864)), Value(47.6), Value(4.6), TX(5743)}; invoke(t95103, NM(929), SITE(61865), t95104, uint32_t(6)); }); });
(void)({ const Value t95105 = p_47252; ({ const Value t95106[] = {S37_47253, Value(52.0), made(SHAPE(1152), {listed({Value(8.0), Value(4.6), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({W9_47255, W9_47255, W9_47255}), TX(5744)})}; invoke(t95105, NM(2558), SITE(61866), t95106, uint32_t(3)); }); });
(void)({ const Value t95107 = p_47252; ({ const Value t95108[] = {S37_47253, Value(34.6), Value(11.0), W9_47255, made(SHAPE(1153), {st4_47256, TX(5745)})}; invoke(t95107, NM(2559), SITE(61867), t95108, uint32_t(5)); }); });
(void)({ const Value t95109 = p_47252; ({ const Value t95110[] = {add(add(TX(5220), get(S37_47253, NM(2560), SITE(61868))), TX(2720)), Value(54.0), Value((-8.0)), Value(6.0), TX(5742), made(SHAPE(1156), {Value(44.0)})}; invoke(t95109, NM(103), SITE(61869), t95110, uint32_t(6)); }); });
(void)({ const Value t95111 = get(self, NM(1182), SITE(61870)); ({ const Value t95112[] = {Value(function(w6694, "", 2, {clk2_46197, p_47252, W9_47255}, 2))}; invoke(t95111, NM(21), SITE(61871), t95112, uint32_t(1)); }); });
(void)({ const Value t95113 = p_47252; ({ const Value t95114[] = {Value((-26.0)), Value(58.0), Value(52.0), Value(17.0), Value(2.0), TX(5282), TX(5386), Value(0.8)}; invoke(t95113, NM(107), SITE(61872), t95114, uint32_t(8)); }); });
return undefined;
}
// live 4993
Value w6864(const Call& c) { Globals& G = *now_; (void)c;     Value p_48240 = c[0]; Value S37_48241 = c[1]; Value D10_48242 = c[2]; Value v_48243 = c[3]; 
Value x_48244 = get(p_48240, NM(7), SITE(63250));
(void)({ const Value t97293 = x_48244; invoke(t97293, NM(31), SITE(63251), nullptr, uint32_t(0)); });
(void)({ const Value t97294 = x_48244; invoke(t97294, NM(174), SITE(63252), nullptr, uint32_t(0)); });
(void)({ const Value t97295 = x_48244; ({ const Value t97296[] = {Value((-140.0)), Value((-20.0)), Value(280.0), Value(120.0)}; invoke(t97295, NM(229), SITE(63253), t97296, uint32_t(4)); }); });
(void)({ const Value t97297 = x_48244; ({ const Value t97298[] = {Value(91.0), Value((-8.0))}; invoke(t97297, NM(181), SITE(63254), t97298, uint32_t(2)); }); });
(void)({ const Value t97299 = x_48244; ({ const Value t97300[] = {Value(0.0), Value((-8.0)), Value(91.0), Value(0.0), Value(G.TAU2_99), Value(true)}; invoke(t97299, NM(190), SITE(63255), t97300, uint32_t(6)); }); });
(void)({ const Value t97301 = x_48244; ({ const Value t97302[] = {TX(230)}; invoke(t97301, NM(305), SITE(63256), t97302, uint32_t(1)); }); });
(void)({ const Value t97303 = p_48240; ({ const Value t97304[] = {Value(84.0), Value(40.0), ({ const Value t97305[] = {Value((160.0 - (132.0 * (1.0 - num(({ const Value t97306[] = {Value(({ Value t97307 = get(v_48243, NM(1883), SITE(63257)); (num(t97307) / num(get(get(D10_48242, NM(957), SITE(63258)), NM(2359), SITE(63259)))); }))}; call(G.clamp2_100, undefined, t97306, uint32_t(1)); }))))))}; call(G.clk_101, undefined, t97305, uint32_t(1)); }), TX(5223), Value(40.0), Value(4.4), TX(5995), Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t97303, NM(579), SITE(63260), t97304, uint32_t(9)); }); });
(void)({ const Value t97308 = p_48240; ({ const Value t97309[] = {Value((-84.0)), Value(40.0), ({ const Value t97310[] = {Value((200.0 + (132.0 * num(({ const Value t97311[] = {get(v_48243, NM(147), SITE(63261)), D10_48242}; call(G.fuel_121, undefined, t97311, uint32_t(2)); })))))}; call(G.clk_101, undefined, t97310, uint32_t(1)); }), TX(5223), Value(40.0), Value(4.4), TX(5995), Value(0.0), made(SHAPE(1165), {Value(1.0)})}; invoke(t97308, NM(579), SITE(63262), t97309, uint32_t(9)); }); });
(void)({ const Value t97312 = x_48244; invoke(t97312, NM(38), SITE(63263), nullptr, uint32_t(0)); });
(void)({ const Value t97313 = p_48240; ({ const Value t97314[] = {Value(43.0), Value(57.0), Value(4.6), TX(5989), get(v_48243, NM(257), SITE(63264)), TX(5996)}; invoke(t97313, NM(272), SITE(63265), t97314, uint32_t(6)); }); });
(void)({ const Value t97315 = p_48240; ({ const Value t97316[] = {get(v_48243, NM(35), SITE(63266)), Value((-17.0)), Value(55.5), Value(18.0), ({ const Value t97317 = v_48243; ({ const Value t97318[] = {TX(5312), TX(5997)}; invoke(t97317, NM(254), SITE(63267), t97318, uint32_t(2)); }); }), TX(5998), made(SHAPE(1156), {Value(18.0)})}; invoke(t97315, NM(2565), SITE(63268), t97316, uint32_t(7)); }); });
(void)({ const Value t97319 = p_48240; ({ const Value t97320[] = {get(v_48243, NM(927), SITE(63269)), Value(13.0), Value(52.0), Value(13.5), TX(5312), TX(5998), made(SHAPE(1157), {Value(3.0), Value(34.0)})}; invoke(t97319, NM(2565), SITE(63270), t97320, uint32_t(7)); }); });
(void)({ const Value t97321 = p_48240; ({ const Value t97322[] = {get(v_48243, NM(2566), SITE(63271)), Value(13.0), Value(64.0), Value(6.4), TX(5999), made(SHAPE(1158), {Value(1.0), Value(34.0)})}; invoke(t97321, NM(37), SITE(63272), t97322, uint32_t(6)); }); });
(void)({ const Value t97323 = p_48240; ({ const Value t97324[] = {Value(0.0), Value((-8.0)), ({ const Value t97325 = p_48240; ({ const Value t97326[] = {S37_48241, get(v_48243, NM(0), SITE(63273))}; invoke(t97325, NM(1411), SITE(63274), t97326, uint32_t(2)); }); }), TX(5223), Value(78.0), Value(5.4), TX(6000), Value(0.0)}; invoke(t97323, NM(579), SITE(63275), t97324, uint32_t(8)); }); });
(void)({ const Value t97327 = p_48240; ({ const Value t97328[] = {Value(0.0), Value((-8.0)), Value(16.0), TX(6001)}; invoke(t97327, NM(246), SITE(63276), t97328, uint32_t(4)); }); });
(void)({ const Value t97329 = p_48240; ({ const Value t97330[] = {Value(0.0), Value((-8.0)), Value(16.0), Value(1.0), TX(6002)}; invoke(t97329, NM(47), SITE(63277), t97330, uint32_t(5)); }); });
return undefined;
}
// clip2 5420
Value f6896(Value c2_48418, Value x_48414) { Globals& G = *now_; 
(void)({ const Value t97962 = c2_48418; set(x_48414, NM(173), t97962, SITE(63673)); t97962; });
(void)({ const double t97963 = 2.6; set(x_48414, NM(177), Value(t97963), SITE(63674)); t97963; });
(void)({ const Value t97964 = TX(86); set(x_48414, NM(171), t97964, SITE(63675)); t97964; });
(void)({ const Value t97965 = x_48414; invoke(t97965, NM(174), SITE(63676), nullptr, uint32_t(0)); });
(void)({ const Value t97966 = x_48414; ({ const Value t97967[] = {Value(22.0), Value(3.0)}; invoke(t97966, NM(181), SITE(63677), t97967, uint32_t(2)); }); });
(void)({ const Value t97968 = x_48414; ({ const Value t97969[] = {Value(56.0), Value(3.0)}; invoke(t97968, NM(180), SITE(63678), t97969, uint32_t(2)); }); });
(void)({ const Value t97970 = x_48414; ({ const Value t97971[] = {Value(56.0), Value((-0.6)), Value(3.6), Value((G.PI_98 / 2.0)), Value(((-G.PI_98) / 2.0)), Value(true)}; invoke(t97970, NM(190), SITE(63679), t97971, uint32_t(6)); }); });
(void)({ const Value t97972 = x_48414; ({ const Value t97973[] = {Value((-12.0)), Value((-4.2))}; invoke(t97972, NM(180), SITE(63680), t97973, uint32_t(2)); }); });
(void)({ const Value t97974 = x_48414; ({ const Value t97975[] = {Value((-12.0)), Value(1.0), Value(5.2), Value(((-G.PI_98) / 2.0)), Value((G.PI_98 / 2.0)), Value(true)}; invoke(t97974, NM(190), SITE(63681), t97975, uint32_t(6)); }); });
(void)({ const Value t97976 = x_48414; ({ const Value t97977[] = {Value(68.0), Value(6.2)}; invoke(t97976, NM(180), SITE(63682), t97977, uint32_t(2)); }); });
(void)({ const Value t97978 = x_48414; invoke(t97978, NM(178), SITE(63683), nullptr, uint32_t(0)); });
return undefined;
}
// back 5453
Value w6897(const Call& c) { Globals& G = *now_; (void)c;     Value p_48419 = c[0]; Value S37_48420 = c[1]; 
(void)({ const Value t97979 = p_48419; ({ const Value t97980[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5517), TX(6112), Value(1.4)}; invoke(t97979, NM(293), SITE(63684), t97980, uint32_t(5)); }); });
(void)({ const Value t97981 = p_48419; ({ const Value t97982[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5696)}; invoke(t97981, NM(293), SITE(63685), t97982, uint32_t(3)); }); });
(void)({ const Value t97983 = p_48419; ({ const Value t97984[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6113)}; invoke(t97983, NM(246), SITE(63686), t97984, uint32_t(4)); }); });
(void)({ const Value t97985 = p_48419; ({ const Value t97986[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6114), TX(6115)}; invoke(t97985, NM(712), SITE(63687), t97986, uint32_t(5)); }); });
(void)({ const Value t97987 = p_48419; ({ const Value t97988[] = {S37_48420, Value(85.0), made(SHAPE(1194), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6116), TX(6116), TX(6117)}), TX(6118)})}; invoke(t97987, NM(2558), SITE(63688), t97988, uint32_t(3)); }); });
(void)({ const Value t97989 = p_48419; ({ const Value t97990[] = {S37_48420, get(S37_48420, NM(1126), SITE(63689)), get(S37_48420, NM(303), SITE(63690)), Value(86.0), Value(2.4), TX(6118)}; invoke(t97989, NM(929), SITE(63691), t97990, uint32_t(6)); }); });
(void)({ const Value t97991 = p_48419; ({ const Value t97992[] = {S37_48420, Value(62.0), Value(13.5), TX(6116), made(SHAPE(1153), {({ Obj* t97993 = object(2); copyInto(t97993, G.SANS_130); t97993->put(NM(147), Value(0.14)); Value{t97993}; }), TX(6119)})}; invoke(t97991, NM(2559), SITE(63692), t97992, uint32_t(5)); }); });
(void)({ const Value t97994 = p_48419; ({ const Value t97995[] = {add(TX(5269), get(S37_48420, NM(2560), SITE(63693))), Value((-42.0)), Value(38.0), Value(8.0), TX(6120)}; invoke(t97994, NM(103), SITE(63694), t97995, uint32_t(5)); }); });
for (Walk t97996(listed({listed({Value(55.0), TX(988)}), listed({Value(105.0), TX(1674)})})); t97996.next();) { const Value t97997 = listOf(t97996.now()); Value px3_48421 = element(t97997, 0.0); Value a2_48422 = element(t97997, 1.0);
{
double y_48423 = (equal(px3_48421, Value(55.0)) ? (-57.0) : (-40.0)); double r_48424 = 24.0;
(void)({ const Value t97998 = p_48419; ({ const Value t97999[] = {px3_48421, Value(y_48423), Value(r_48424), TX(6113)}; invoke(t97998, NM(246), SITE(63695), t97999, uint32_t(4)); }); });
(void)({ const Value t98000 = p_48419; ({ const Value t98001[] = {px3_48421, Value(y_48423), Value((r_48424 - 1.2)), TX(6114), TX(6115)}; invoke(t98000, NM(712), SITE(63696), t98001, uint32_t(5)); }); });
{ double i_48425 = 0.0;
for (; (i_48425 <= 4.0); (i_48425 = (i_48425 + 1.0))) {
{
Value q2_48426 = ({ const Value t98003[] = {Value(((-70.0) + (i_48425 * 35.0)))}; call(G.clk_101, undefined, t98003, uint32_t(1)); }); double c2_48427 = std::cos(num(q2_48426)); double s2_48428 = std::sin(num(q2_48426));
(void)({ const Value t98004 = p_48419; ({ const Value t98005[] = {(equal(px3_48421, Value(55.0)) ? ((i_48425 == 4.0) ? TX(6118) : TX(6116)) : (truthy(i_48425) ? TX(6116) : TX(6118))), Value((truthy(Jmod(i_48425, 2.0)) ? 1.2 : 2.2)), add(px3_48421, Value((c2_48427 * 20.6))), Value(((y_48423 + 5.0) + (s2_48428 * 20.6))), add(px3_48421, Value((c2_48427 * 15.0))), Value(((y_48423 + 5.0) + (s2_48428 * 15.0)))}; invoke(t98004, NM(48), SITE(63697), t98005, uint32_t(6)); }); });
}
} }
(void)({ const Value t98006 = p_48419; ({ const Value t98007[] = {(equal(px3_48421, Value(55.0)) ? TX(5179) : TX(5176)), px3_48421, Value((y_48423 + 15.0)), Value(7.6), TX(6116), made(SHAPE(122), {Value(6.4)})}; invoke(t98006, NM(103), SITE(63698), t98007, uint32_t(6)); }); });
}
}
(void)({ const Value t98008 = p_48419; ({ const Value t98009[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6121), TX(6122), Value(1.4)}; invoke(t98008, NM(107), SITE(63699), t98009, uint32_t(8)); }); });
(void)({ const Value t98010 = p_48419; ({ const Value t98011[] = {TX(6031), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t98010, NM(48), SITE(63700), t98011, uint32_t(6)); }); });
return undefined;
}
// at 5510
Value w6900(const Call& c) { (void)c;     Value f3_48442 = c[0]; Value m3_48443 = c[1]; 
double u_48444 = Jmin(1.0, (num(f3_48442) / 0.34)); double w_48445 = Jmax(0.0, ((num(f3_48442) - 0.34) / 0.66));
return listed({Value((num(m3_48443) * ((36.0 + (u_48444 * 12.0)) + (w_48445 * 66.0)))), Value(((60.0 - (u_48444 * 62.0)) - (w_48445 * 46.0)))});
}
// pos 6035
Value w6961(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_48713 = c[0]; Value r_48714 = c[1]; 
Value f3_48715 = ({ const Value t98837[] = {Value((num(r_48714) / num(get(S37_48713, NM(303), SITE(64236)))))}; call(G.clamp2_100, undefined, t98837, uint32_t(1)); });
return listed({({ const Value t98838 = self; ({ const Value t98839[] = {f3_48715}; invoke(t98838, NM(108), SITE(64237), t98839, uint32_t(1)); }); }), Value(5.0), Value(0.0), Value(1.0)});
}
// function 6689
Value w7026(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value n3_49022 = c.fn->held_()[0]; const Value c2_49027 = c.fn->held_()[1]; const Value s2_49025 = c.fn->held_()[2]; const Value face5_49024 = c.fn->held_()[3]; const Value D10_49019 = c.fn->held_()[4]; const Value S37_49020 = c.fn->held_()[5];  Value k_49028 = c[0]; 
(void)({ const Value t99773 = add(({ const Value t99772 = n3_49022; truthy(t99772) ? t99772 : TX(6361); }), TX(6362)); set(c2_49027, NM(33), t99773, SITE(65050)); t99773; });
(void)({ const double t99775 = ({ double t99774 = Jmax(2.0, (5.0 * num(k_49028))); (t99774 * num(get(s2_49025, NM(232), SITE(65051)))); }); set(c2_49027, NM(34), Value(t99775), SITE(65052)); t99775; });
Value p_49029 = ({ const Value t99776[] = {c2_49027, k_49028, n3_49022, face5_49024}; construct(G.Glow_117, t99776, uint32_t(4)); });
(void)({ const Value t99777 = get(self, NM(966), SITE(65053)); set(p_49029, NM(310), t99777, SITE(65054)); t99777; });
(void)({ const Value t99778 = get(self, NM(2425), SITE(65055)); set(p_49029, NM(2158), t99778, SITE(65056)); t99778; });
(void)({ const Value t99779 = get(D10_49019, NM(562), SITE(65057)); ({ const Value t99780[] = {D10_49019, p_49029, S37_49020, self}; invoke(t99779, NM(241), SITE(65058), t99780, uint32_t(4)); }); });
return undefined;
}
// constructor 7487
Value w7124(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own9_49432 = c[0]; 
(void)({ const Value t100489 = own9_49432; set(self, NM(119), t100489, SITE(65739)); t100489; });
(void)({ const Value t100491 = ({ const Value t100490[] = {null, Value(1.0)}; construct(G.Glass_179, t100490, uint32_t(2)); }); set(self, NM(236), t100491, SITE(65740)); t100491; });
(void)({ const double t100492 = 0.0; set(self, NM(105), Value(t100492), SITE(65741)); t100492; });
(void)({ const Value t100493 = made(SHAPE(1240), {Value(0.0), Value(0.0)}); set(self, NM(182), t100493, SITE(65742)); t100493; });
return self;
}
// function 10000
Value w7377(const Call& c) { (void)c;     Value __50627 = c[0]; Value n3_50628 = c[1]; 
return ({ const Value t103115 = global(NM(169), SITE(68001)); ({ const Value t103116[] = {made(SHAPE(12), {n3_50628}), Value(function(w7378, "", 2, {n3_50628}, 2))}; invoke(t103115, NM(125), SITE(68002), t103116, uint32_t(2)); }); });
}
// townAt 10143
Value w7384(const Call& c) { (void)c;     Value K_50645 = c[0]; Value X_50646 = c[1]; 
return ({ const Value t103131 = get(K_50645, NM(212), SITE(68014)); ({ const Value t103132[] = {Value(function(w7385, "", 1, {X_50646}, 2))}; invoke(t103131, NM(370), SITE(68015), t103132, uint32_t(1)); }); });
}
// box 10171
Value w7389(const Call& c) { (void)c;     Value L3_50665 = c[0]; 
double a2_50666 = 9.0; double b_50667 = (-9.0); double d_50668 = 9.0; double e_50669 = (-9.0);
for (Walk t103160(L3_50665); t103160.next();) { Value l_50670 = t103160.now();
for (Walk t103161(l_50670); t103161.next();) { const Value t103162 = listOf(t103161.now()); Value x_50671 = element(t103162, 0.0); Value y_50672 = element(t103162, 1.0);
{
(void)(a2_50666 = Jmin(a2_50666, num(x_50671)));
(void)(b_50667 = Jmax(b_50667, num(x_50671)));
(void)(d_50668 = Jmin(d_50668, num(y_50672)));
(void)(e_50669 = Jmax(e_50669, num(y_50672)));
}
}
}
return listed({Value(a2_50666), Value(b_50667), Value(d_50668), Value(e_50669)});
}
// toFro 10861
Value w7400(const Call& c) { (void)c;     Value K_50713 = c[0]; Value reach7_50714 = c[1]; Value speed_50715 = c[2]; Value t103226 = c[3]; if (t103226.undef()) t103226 = Value(0.0); Value ph_50716 = t103226; 
double T5_50717 = ((num(reach7_50714) * 2.0) / num(speed_50715)); double u_50718 = Jmod(num(add(Value((num(get(K_50713, NM(148), SITE(68059))) / T5_50717)), ph_50716)), 2.0); double go4_50719 = ((u_50718 < 1.0) ? u_50718 : (2.0 - u_50718));
return made(SHAPE(1269), {Value((((go4_50719 - 0.5) * 2.0) * num(reach7_50714))), Value(((u_50718 < 1.0) ? 1.0 : (-1.0))), Value(((go4_50719 * num(reach7_50714)) * 2.0))});
}
// translate 11214
Value w7424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_50796 = c[0]; Value y_50797 = c[1]; 
if (G.held_450) {
(void)call(G.flush_461, undefined, nullptr, uint32_t(0));
}
(void)(G.has_449 = false);
(void)({ const Value t103343 = get(G.P2_434, NM(195), SITE(68139)); ({ const Value t103344[] = {self, x_50796, y_50797}; invoke(t103343, NM(241), SITE(68140), t103344, uint32_t(3)); }); });
return undefined;
}
// make 11430
Value w7441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50846 = c[0]; Value kind3_50847 = c[1]; Value name_50848 = c[2]; Value i_50849 = c[3]; Value t103411 = c[4]; if (t103411.undef()) t103411 = Value(0.0); Value t_50850 = t103411; 
Value w_50851 = get(self, NM(4), SITE(68205)); Value sd_50852 = get(w_50851, NM(131), SITE(68206)); Value k_50854 = element(G.KIND3_472, kind3_50847); Value RG_50855 = get(get(w_50851, NM(78), SITE(68207)), NM(408), SITE(68208)); Value half5_50856 = ({ const Value t103412[] = {f7442(2.0, sd_50852, i_50849, t_50850), get(k_50854, NM(360), SITE(68209))}; call(G.pick_475, undefined, t103412, uint32_t(2)); }); Value near13_50857 = ({ const Value t103413[] = {f7442(3.0, sd_50852, i_50849, t_50850), get(k_50854, NM(212), SITE(68210))}; call(G.pick_475, undefined, t103413, uint32_t(2)); }); Value b_50858 = made(SHAPE(1270), {s2_50846, kind3_50847, k_50854, half5_50856, near13_50857, (truthy(get(k_50854, NM(351), SITE(68213))) ? add(near13_50857, ({ const Value t103414[] = {f7442(4.0, sd_50852, i_50849, t_50850), get(k_50854, NM(314), SITE(68211))}; call(G.pick_475, undefined, t103414, uint32_t(2)); })) : Value((num(near13_50857) * num(({ const Value t103415[] = {f7442(4.0, sd_50852, i_50849, t_50850), get(k_50854, NM(352), SITE(68212))}; call(G.pick_475, undefined, t103415, uint32_t(2)); }))))), add(Value((num(i_50849) * 7.0)), t_50850), name_50848});
for (Walk t103416(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t103416.next();) { Value u_50860 = t103416.now();
{
Value R4_50861 = ({ const Value t103417 = w_50851; ({ const Value t103418[] = {add(s2_50846, Value((num(u_50860) * num(half5_50856))))}; invoke(t103417, NM(416), SITE(68214), t103418, uint32_t(1)); }); });
for (Walk t103419(listed({element(R4_50861, 0.0), element(R4_50861, 1.0)})); t103419.next();) { Value q2_50862 = t103419.now();
if (truthy(({ const bool t103423 = !equal(q2_50862, name_50848); !t103423 ? Value(t103423) : ({ const Value t103422 = ({ const Value t103421 = ({ const Value t103420 = get(element(RG_50855, q2_50862), NM(477), SITE(68215)); truthy(t103420) ? t103420 : get(element(RG_50855, q2_50862), NM(437), SITE(68216)); }); truthy(t103421) ? t103421 : get(element(RG_50855, q2_50862), NM(124), SITE(68217)); }); truthy(t103422) ? t103422 : get(element(RG_50855, q2_50862), NM(153), SITE(68218)); }); }))) {
return null;
}
}
}
}
for (Walk t103424(({ const Value t103425 = w_50851; ({ const Value t103426[] = {Value(((num(s2_50846) - (num(half5_50856) * 1.2)) - 300.0)), add(add(s2_50846, Value((num(half5_50856) * 1.2))), Value(300.0))}; invoke(t103425, NM(74), SITE(68219), t103426, uint32_t(2)); }); })); t103424.next();) { Value o_50863 = t103424.now();
{
Value a2_50864 = get(o_50863, NM(77), SITE(68220)); Value e_50865 = ({ const Value t103427 = get(o_50863, NM(75), SITE(68221)); !t103427.none() ? t103427 : get(o_50863, NM(77), SITE(68222)); });
if (equal(get(o_50863, NM(56), SITE(68223)), TX(194))) {
{
if (((equal(get(o_50863, NM(110), SITE(68224)), TX(203)) && !equal(kind3_50847, TX(2199))) || ((({ Value t103428 = get(o_50863, NM(133), SITE(68225)); less(t103428, Value((num(near13_50857) * 0.62)), 1); }) && ({ Value t103429 = get(o_50863, NM(133), SITE(68226)); less(t103429, Value((num(get(b_50858, NM(352), SITE(68227))) * 1.12)), 0); })) && ({ double t103430 = std::fabs((num(a2_50864) - num(s2_50846))); less(Value(t103430), add(half5_50856, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_50863, NM(56), SITE(68228)), TX(60)) || equal(get(o_50863, NM(56), SITE(68229)), TX(47))) || equal(get(o_50863, NM(56), SITE(68230)), TX(40))) || equal(get(o_50863, NM(56), SITE(68231)), TX(41))) || equal(get(o_50863, NM(56), SITE(68232)), TX(56))) || equal(get(o_50863, NM(56), SITE(68233)), TX(48))) && less(e_50865, Value(((num(s2_50846) - num(half5_50856)) - 60.0)), 1)) && less(a2_50864, add(add(s2_50846, half5_50856), Value(60.0)), 0)) && !(less(near13_50857, Value(2000.0), 1) && !equal(get(o_50863, NM(56), SITE(68234)), TX(56))))) {
return null;
}
}
}
}
{ double q2_50866 = 0.0;
for (; (q2_50866 < 4.0); (q2_50866 = (q2_50866 + 1.0)), (void)({ const Value t103431 = b_50858; const Value t103433 = get(t103431, NM(360), SITE(68235)); const double t103434 = (num(t103433) * 0.7); set(t103431, NM(360), Value(t103434), SITE(68236)); t103434; })) {
if (truthy(({ const Value t103436 = self; ({ const Value t103437[] = {b_50858, ({ const Value t103438[] = {f7442(5.0, sd_50852, i_50849, t_50850), get(k_50854, NM(468), SITE(68237))}; call(G.pick_475, undefined, t103438, uint32_t(2)); })}; invoke(t103436, NM(438), SITE(68238), t103437, uint32_t(2)); }); }))) {
return b_50858;
}
} }
return null;
}
// hi 12170
Value f7504(double X_51264, Value dx_51219, Value i0_51216, Value N8_51217, Value Y_51221) { Globals& G = *now_; 
Value u_51265 = ({ const Value t104515[] = {Value(((X_51264 / num(dx_51219)) - num(i0_51216))), Value(0.0), Value((num(N8_51217) - 1.001))}; call(G.clamp4_224, undefined, t104515, uint32_t(3)); }); double j_51266 = double(i32(num(u_51265)) | i32(0.0));
return ({ const Value t104516[] = {element(Y_51221, j_51266), element(Y_51221, (j_51266 + 1.0)), Value((num(u_51265) - j_51266))}; call(G.mix3_225, undefined, t104516, uint32_t(3)); });
}
// lit7 13823
Value f7690(Value n3_52153, Value K_52141, Value P15_52145, Value L3_52146) { Globals& G = *now_; 
return ({ const Value t106801 = K_52141; ({ const Value t106802[] = {({ const Value t106803 = K_52141; ({ const Value t106804[] = {({ const Value t106805[] = {G.GLASS_626}; call(P15_52145, undefined, t106805, uint32_t(1)); }), G.WARM6_627, Value((0.85 * num(({ const Value t106806 = L3_52146; ({ const Value t106807[] = {Value((0.2 + (0.25 * num(n3_52153)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t106806, NM(126), SITE(70418), t106807, uint32_t(4)); }); }))))}; invoke(t106803, NM(249), SITE(70419), t106804, uint32_t(3)); }); })}; invoke(t106801, NM(248), SITE(70420), t106802, uint32_t(1)); }); });
}
// alphut 14302
Value w7728(const Call& c) { Globals& G = *now_; (void)c;     Value K_52318 = c[0]; Value i_52319 = c[1]; Value T5_52320 = c[2]; 
Value w_52321 = ({ const Value t107170[] = {K_52318, get(T5_52320, NM(108), SITE(70660)), add(get(T5_52320, NM(8), SITE(70661)), Value(1.0)), get(T5_52320, NM(250), SITE(70662)), get(i_52319, NM(131), SITE(70663)), get(T5_52320, NM(255), SITE(70664)), Value(less(({ const Value t107171 = T5_52320; ({ const Value t107172[] = {Value(1.0)}; invoke(t107171, NM(152), SITE(70665), t107172, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_649, undefined, t107170, uint32_t(7)); });
if (less(({ const Value t107173 = T5_52320; ({ const Value t107174[] = {Value(2.0)}; invoke(t107173, NM(152), SITE(70666), t107174, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t107175[] = {K_52318, ({ Value t107177 = get(T5_52320, NM(108), SITE(70667)); add(t107177, Value(({ Value t107176 = add(w_52321, Value(5.0)); (num(t107176) * num(get(T5_52320, NM(250), SITE(70668)))); }))); }), add(get(T5_52320, NM(8), SITE(70669)), Value(1.0)), Value((num(get(T5_52320, NM(250), SITE(70670))) * 0.8)), add(get(i_52319, NM(131), SITE(70671)), Value(3.0)), get(T5_52320, NM(255), SITE(70672)), Value(less(({ const Value t107178 = T5_52320; ({ const Value t107179[] = {Value(1.0)}; invoke(t107178, NM(152), SITE(70673), t107179, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_649, undefined, t107175, uint32_t(7)); });
}
if (less(({ const Value t107180 = T5_52320; ({ const Value t107181[] = {Value(3.0)}; invoke(t107180, NM(152), SITE(70674), t107181, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t107182[] = {K_52318, ({ Value t107184 = get(T5_52320, NM(108), SITE(70675)); add(t107184, Value(({ double t107183 = (num(w_52321) * 0.7); (t107183 * num(get(T5_52320, NM(250), SITE(70676)))); }))); }), Value(({ Value t107185 = get(T5_52320, NM(8), SITE(70677)); (num(t107185) - (4.6 * num(get(T5_52320, NM(250), SITE(70678))))); })), get(T5_52320, NM(250), SITE(70679)), ({ const Value t107186 = T5_52320; ({ const Value t107187[] = {Value(4.0)}; invoke(t107186, NM(152), SITE(70680), t107187, uint32_t(1)); }); })}; call(G.smoke_648, undefined, t107182, uint32_t(5)); });
}
if ((less(({ const Value t107188 = T5_52320; ({ const Value t107189[] = {Value(5.0)}; invoke(t107188, NM(152), SITE(70681), t107189, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T5_52320, NM(250), SITE(70682)), Value(0.8), 1))) {
(void)({ double t107191 = ({ Value t107190 = get(T5_52320, NM(108), SITE(70683)); (num(t107190) - (2.5 * num(get(T5_52320, NM(250), SITE(70684))))); }); Value t107192 = get(T5_52320, NM(8), SITE(70685)); Value t107193 = get(T5_52320, NM(250), SITE(70686)); f238(K_52318, Value(t107191), t107192, t107193, 6.0, get(i_52319, NM(131), SITE(70687))); });
}
return undefined;
}
// chairlift 14509
Value w7749(const Call& c) { (void)c;     Value K_52466 = c[0]; Value i_52467 = c[1]; Value T5_52468 = c[2]; 
(void)f250(K_52466, i_52467, T5_52468, 1.0);
return undefined;
}
// postbox 15491
Value w7808(const Call& c) { (void)c;     Value K_52904 = c[0]; Value q2_52905 = c[1]; Value T5_52906 = c[2]; 
const Value t109059 = K_52904; needObject(t109059); Value c2_52907 = get(t109059, NM(154), SITE(72056)); const Value t109060 = T5_52906; needObject(t109060); Value x_52908 = get(t109060, NM(7), SITE(72057)); Value y_52909 = get(t109060, NM(8), SITE(72058)); Value m3_52910 = get(t109060, NM(250), SITE(72059));
(void)({ const Value t109063 = ({ const Value t109061 = T5_52906; ({ const Value t109062[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t109061, NM(176), SITE(72060), t109062, uint32_t(1)); }); }); set(c2_52907, NM(25), t109063, SITE(72061)); t109063; });
(void)({ const Value t109064 = get(T5_52906, NM(254), SITE(72062)); set(c2_52907, NM(173), t109064, SITE(72063)); t109064; });
(void)({ const double t109065 = 0.9; set(c2_52907, NM(177), Value(t109065), SITE(72064)); t109065; });
(void)({ const Value t109066 = c2_52907; invoke(t109066, NM(174), SITE(72065), nullptr, uint32_t(0)); });
(void)({ const Value t109067 = c2_52907; ({ const Value t109068[] = {Value((num(x_52908) - (0.3 * num(m3_52910)))), Value((num(y_52909) - (1.5 * num(m3_52910)))), Value((0.6 * num(m3_52910))), Value((0.8 * num(m3_52910)))}; invoke(t109067, NM(229), SITE(72066), t109068, uint32_t(4)); }); });
(void)({ const Value t109069 = c2_52907; invoke(t109069, NM(176), SITE(72067), nullptr, uint32_t(0)); });
(void)({ const Value t109070 = c2_52907; invoke(t109070, NM(178), SITE(72068), nullptr, uint32_t(0)); });
(void)({ const Value t109071 = c2_52907; invoke(t109071, NM(174), SITE(72069), nullptr, uint32_t(0)); });
(void)({ const Value t109072 = c2_52907; ({ const Value t109073[] = {x_52908, Value((num(y_52909) - (0.7 * num(m3_52910))))}; invoke(t109072, NM(181), SITE(72070), t109073, uint32_t(2)); }); });
(void)({ const Value t109074 = c2_52907; ({ const Value t109075[] = {x_52908, y_52909}; invoke(t109074, NM(180), SITE(72071), t109075, uint32_t(2)); }); });
(void)({ const Value t109076 = c2_52907; ({ const Value t109077[] = {Value((num(x_52908) - (0.2 * num(m3_52910)))), Value((num(y_52909) - (1.32 * num(m3_52910))))}; invoke(t109076, NM(181), SITE(72072), t109077, uint32_t(2)); }); });
(void)({ const Value t109078 = c2_52907; ({ const Value t109079[] = {add(x_52908, Value((0.2 * num(m3_52910)))), Value((num(y_52909) - (1.32 * num(m3_52910))))}; invoke(t109078, NM(180), SITE(72073), t109079, uint32_t(2)); }); });
(void)({ const Value t109080 = c2_52907; invoke(t109080, NM(178), SITE(72074), nullptr, uint32_t(0)); });
if (less(m3_52910, Value(5.0), 1)) {
{
(void)({ const Value t109083 = ({ const Value t109081 = T5_52906; ({ const Value t109082[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t109081, NM(176), SITE(72075), t109082, uint32_t(1)); }); }); set(c2_52907, NM(25), t109083, SITE(72076)); t109083; });
(void)({ const Value t109084 = c2_52907; ({ const Value t109085[] = {Value((num(x_52908) - (0.16 * num(m3_52910)))), Value((num(y_52909) - (1.14 * num(m3_52910)))), Value((0.32 * num(m3_52910))), Value((0.22 * num(m3_52910)))}; invoke(t109084, NM(44), SITE(72077), t109085, uint32_t(4)); }); });
}
}
(void)({ const Value t109086 = K_52904; ({ const Value t109087[] = {add(get(q2_52905, NM(77), SITE(72078)), Value(1.1)), get(q2_52905, NM(133), SITE(72079)), ({ Obj* t109088 = object(3); copyInto(t109088, ({ const Value t109089 = K_52904; ({ const Value t109090[] = {get(q2_52905, NM(135), SITE(72080))}; invoke(t109089, NM(368), SITE(72081), t109090, uint32_t(1)); }); })); t109088->put(NM(139), Value((-1.0))); t109088->put(NM(138), TX(696)); Value{t109088}; })}; invoke(t109086, NM(151), SITE(72082), t109087, uint32_t(3)); }); });
return undefined;
}
// tourers 15592
Value w7815(const Call& c) { Globals& G = *now_; (void)c;     Value K_52952 = c[0]; Value q2_52953 = c[1]; Value T5_52954 = c[2]; 
const Value t109226 = K_52952; needObject(t109226); Value c2_52955 = get(t109226, NM(154), SITE(72201));
{ double j_52956 = 0.0;
for (; (j_52956 < 4.0); (j_52956 = (j_52956 + 1.0))) {
{
Value a2_52957 = ({ const Value t109228[] = {K_52952, Value(0.0), Value(60.0), Value(0.8), Value((num(({ const Value t109229 = T5_52954; ({ const Value t109230[] = {Value(1.0)}; invoke(t109229, NM(152), SITE(72202), t109230, uint32_t(1)); }); })) * 2.0))}; call(G.loop_647, undefined, t109228, uint32_t(5)); }); double X_52958 = ({ Value t109233 = ({ Value t109231 = get(q2_52953, NM(77), SITE(72203)); add(t109231, get(a2_52957, NM(7), SITE(72204))); }); (num(t109233) - (({ Value t109232 = get(a2_52957, NM(139), SITE(72205)); (num(t109232) * j_52956); }) * 3.4)); }); const Value t109236 = listOf(({ const Value t109234 = T5_52954; ({ const Value t109235[] = {Value(X_52958)}; invoke(t109234, NM(53), SITE(72206), t109235, uint32_t(1)); }); })); Value x_52959 = element(t109236, 0.0); Value y_52960 = element(t109236, 1.0);
(void)({ const Value t109237 = K_52952; ({ const Value t109238[] = {Value(X_52958), get(q2_52953, NM(133), SITE(72207)), ({ Obj* t109239 = object(7); copyInto(t109239, ({ const Value t109240 = K_52952; ({ const Value t109241[] = {({ Value t109242 = get(q2_52953, NM(135), SITE(72208)); add(t109242, Value(j_52956)); })}; invoke(t109240, NM(368), SITE(72209), t109241, uint32_t(1)); }); })); t109239->put(NM(136), Value(({ double t109243 = (num(get(a2_52957, NM(105), SITE(72210))) * 4.0); (t109243 + j_52956); }))); t109239->put(NM(139), get(a2_52957, NM(139), SITE(72211))); t109239->put(NM(57), TX(660)); t109239->put(NM(98), Value(3.0)); t109239->put(NM(99), ({ Value t109244 = G.HATS_654; element(t109244, j_52956); })); t109239->put(NM(163), TX(424)); Value{t109239}; })}; invoke(t109237, NM(151), SITE(72212), t109238, uint32_t(3)); }); });
(void)({ const Value t109247 = ({ const Value t109245 = T5_52954; ({ const Value t109246[] = {listed({Value(60.0), Value(66.0), Value(74.0)})}; invoke(t109245, NM(176), SITE(72213), t109246, uint32_t(1)); }); }); set(c2_52955, NM(173), t109247, SITE(72214)); t109247; });
(void)({ const double t109248 = 1.0; set(c2_52955, NM(177), Value(t109248), SITE(72215)); t109248; });
(void)({ const Value t109249 = c2_52955; invoke(t109249, NM(174), SITE(72216), nullptr, uint32_t(0)); });
(void)({ const Value t109250 = c2_52955; ({ const Value t109251[] = {Value((num(x_52959) - (0.85 * num(get(T5_52954, NM(250), SITE(72217)))))), add(y_52960, Value(0.4))}; invoke(t109250, NM(181), SITE(72218), t109251, uint32_t(2)); }); });
(void)({ const Value t109252 = c2_52955; ({ const Value t109253[] = {add(x_52959, Value((0.85 * num(get(T5_52954, NM(250), SITE(72219)))))), add(y_52960, Value(0.4))}; invoke(t109252, NM(180), SITE(72220), t109253, uint32_t(2)); }); });
(void)({ const Value t109254 = c2_52955; invoke(t109254, NM(178), SITE(72221), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// hull2 15987
Value w7830(const Call& c) { (void)c;     Value P15_53052 = c[0]; Value len2_53053 = c[1]; Value up6_53054 = c[2]; Value col_53055 = c[3]; Value low9_53056 = c[4]; 
double h4_53057 = (num(len2_53053) / 2.0);
(void)({ const Value t109518 = P15_53052; ({ const Value t109519[] = {listed({listed({Value((-h4_53057)), Value(0.0)}), listed({Value(((-h4_53057) - (num(len2_53053) * 0.004))), up6_53054}), listed({Value((h4_53057 - (num(len2_53053) * 0.03))), Value((num(up6_53054) * 1.02))}), listed({Value((h4_53057 + (num(len2_53053) * 0.02))), Value((num(up6_53054) * 1.25))}), listed({Value((h4_53057 - (num(len2_53053) * 0.035))), Value(0.0)})}), col_53055}; invoke(t109518, NM(260), SITE(72420), t109519, uint32_t(2)); }); });
if (truthy(low9_53056)) {
(void)({ const Value t109520 = P15_53052; ({ const Value t109521[] = {listed({listed({Value((-h4_53057)), Value(0.0)}), listed({Value((-h4_53057)), Value((num(up6_53054) * 0.16))}), listed({Value((h4_53057 - (num(len2_53053) * 0.03))), Value((num(up6_53054) * 0.16))}), listed({Value((h4_53057 - (num(len2_53053) * 0.035))), Value(0.0)})}), low9_53056, Value(false)}; invoke(t109520, NM(260), SITE(72421), t109521, uint32_t(3)); }); });
}
return undefined;
}
// sailboats 16765
Value w7878(const Call& c) { Globals& G = *now_; (void)c;     Value K_53517 = c[0]; Value i_53518 = c[1]; Value T5_53519 = c[2]; 
Value R4_53520 = ({ const Value t110901[] = {K_53517}; call(G.river2_669, undefined, t110901, uint32_t(1)); });
if ((!truthy(R4_53520) || less(get(get(K_53517, NM(186), SITE(73239)), NM(218), SITE(73240)), Value(0.97), 1))) {
return undefined;
}
double n3_53521 = (3.0 + double(i32((num(({ const Value t110902 = T5_53519; ({ const Value t110903[] = {Value(1.0)}; invoke(t110902, NM(152), SITE(73241), t110903, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double calm2_53522 = (1.0 - num(({ const Value t110904[] = {get(get(K_53517, NM(186), SITE(73242)), NM(218), SITE(73243)), Value(0.45), Value(0.95)}; call(G.ease_227, undefined, t110904, uint32_t(3)); })));
{ double e_53523 = 0.0;
for (; (e_53523 < n3_53521); (e_53523 = (e_53523 + 1.0))) {
{
Value z_53524 = ({ Value t110909 = get(i_53518, NM(133), SITE(73244)); add(t110909, Value(({ double t110908 = (22.0 * (num(({ const Value t110906 = T5_53519; ({ const Value t110907[] = {Value(2.0), Value(e_53523)}; invoke(t110906, NM(152), SITE(73245), t110907, uint32_t(2)); }); })) - 0.3)); (t110908 * Jmod(e_53523, 3.0)); }))); }); Value g_53525 = ({ const Value t110910[] = {K_53517, Value((60.0 + (40.0 * num(({ const Value t110911 = T5_53519; ({ const Value t110912[] = {Value(3.0), Value(e_53523)}; invoke(t110911, NM(152), SITE(73246), t110912, uint32_t(2)); }); }))))), add(Value(1.1), ({ const Value t110913 = T5_53519; ({ const Value t110914[] = {Value(4.0), Value(e_53523)}; invoke(t110913, NM(152), SITE(73247), t110914, uint32_t(2)); }); })), Value((num(({ const Value t110915 = T5_53519; ({ const Value t110916[] = {Value(5.0), Value(e_53523)}; invoke(t110915, NM(152), SITE(73248), t110916, uint32_t(2)); }); })) * 2.0))}; call(G.toFro_429, undefined, t110910, uint32_t(4)); }); Value X_53526 = ({ Value t110918 = ({ Value t110917 = get(i_53518, NM(77), SITE(73249)); add(t110917, Value(((e_53523 - (n3_53521 / 2.0)) * 26.0))); }); add(t110918, get(g_53525, NM(7), SITE(73250))); });
if (({ Value t110921 = ({ const Value t110919 = get(K_53517, NM(78), SITE(73251)); ({ const Value t110920[] = {X_53526, z_53524}; invoke(t110919, NM(53), SITE(73252), t110920, uint32_t(2)); }); }); less(t110921, Value((num(get(R4_53520, NM(438), SITE(73253))) - 0.4)), 1); })) {
continue;
}
double m3_53527 = ({ Value t110922 = get(K_53517, NM(196), SITE(73254)); (num(t110922) / num(add(z_53524, get(K_53517, NM(300), SITE(73255))))); }); Value P15_53528 = ({ Value t110928 = ({ Obj* t110923 = object(4); copyInto(t110923, T5_53519); t110923->put(NM(108), ({ const Value t110924 = K_53517; ({ const Value t110925[] = {X_53526, z_53524}; invoke(t110924, NM(311), SITE(73256), t110925, uint32_t(2)); }); })); t110923->put(NM(8), ({ const Value t110926 = K_53517; ({ const Value t110927[] = {get(R4_53520, NM(438), SITE(73257)), z_53524}; invoke(t110926, NM(312), SITE(73258), t110927, uint32_t(2)); }); })); t110923->put(NM(250), Value(m3_53527)); Value{t110923}; }); f128(K_53517, t110928, made(SHAPE(209), {get(g_53525, NM(139), SITE(73259))})); }); double h4_53529 = (8.0 + (3.0 * num(({ const Value t110929 = T5_53519; ({ const Value t110930[] = {Value(6.0), Value(e_53523)}; invoke(t110929, NM(152), SITE(73260), t110930, uint32_t(2)); }); })))); Value q2_53530 = (less(({ const Value t110932 = T5_53519; ({ const Value t110933[] = {Value(7.0), Value(e_53523)}; invoke(t110932, NM(152), SITE(73261), t110933, uint32_t(2)); }); }), Value(0.74), 0) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : ({ Value t110931 = listed({listed({Value(184.0), Value(66.0), Value(54.0)}), listed({Value(70.0), Value(112.0), Value(150.0)})}); element(t110931, double(i32(e_53523) & i32(1.0))); })); double lean5_53531 = ((0.06 * Jmin(12.0, num(({ const Value t110934 = get(get(K_53517, NM(145), SITE(73262)), NM(334), SITE(73263)); truthy(t110934) ? t110934 : Value(3.0); })))) * 0.5);
(void)({ const Value t110935 = get(K_53517, NM(154), SITE(73264)); invoke(t110935, NM(31), SITE(73265), nullptr, uint32_t(0)); });
(void)({ const Value t110936 = get(K_53517, NM(154), SITE(73266)); const Value t110938 = get(t110936, NM(45), SITE(73267)); const double t110939 = (num(t110938) * (0.25 + (0.75 * calm2_53522))); set(t110936, NM(45), Value(t110939), SITE(73268)); t110939; });
(void)({ const Value t110940 = P15_53528; ({ const Value t110941[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(0.7)}), listed({Value(3.2), Value(0.8)}), listed({Value(4.0), Value(1.1)}), listed({Value(3.0), Value(0.0)})}), listed({Value(226.0), Value(224.0), Value(216.0)})}; invoke(t110940, NM(260), SITE(73269), t110941, uint32_t(2)); }); });
(void)({ const Value t110942 = P15_53528; ({ const Value t110943[] = {listed({listed({listed({Value(0.4), Value(0.8)}), listed({Value((0.4 + (lean5_53531 * 3.0))), Value(h4_53529)})})}), get(P15_53528, NM(254), SITE(73270)), Value(Jmax(0.8, (0.12 * m3_53527)))}; invoke(t110942, NM(261), SITE(73271), t110943, uint32_t(3)); }); });
(void)({ const Value t110944 = P15_53528; ({ const Value t110945[] = {listed({listed({Value(0.2), Value(1.2)}), listed({Value((0.3 + (lean5_53531 * 3.0))), Value((h4_53529 - 0.2))}), listed({Value((-1.6)), Value((h4_53529 * 0.45))}), listed({Value((-3.3)), Value(1.3)})}), q2_53530}; invoke(t110944, NM(260), SITE(73272), t110945, uint32_t(2)); }); });
(void)({ const Value t110946 = P15_53528; ({ const Value t110947[] = {listed({listed({Value(0.7), Value(1.1)}), listed({Value((0.5 + (lean5_53531 * 2.6))), Value((h4_53529 * 0.82))}), listed({Value(2.2), Value((h4_53529 * 0.4))}), listed({Value(3.6), Value(1.2)})}), q2_53530}; invoke(t110946, NM(260), SITE(73273), t110947, uint32_t(2)); }); });
(void)({ const Value t110948 = get(K_53517, NM(154), SITE(73274)); invoke(t110948, NM(38), SITE(73275), nullptr, uint32_t(0)); });
(void)({ const Value t110949[] = {K_53517, P15_53528, Value((-3.0)), Value(3.0), Value(1.4)}; call(G.mirror_433, undefined, t110949, uint32_t(5)); });
}
} }
return undefined;
}
// function 16798
Value w7880(const Call& c) { (void)c;   const double n3_53536 = num(c.fn->held_()[0]);  Value e_53544 = c[0]; 
return listed({listed({Value(((((-n3_53536) * 3.8) - 1.0) - (num(e_53544) * 3.4))), Value((-0.5))}), listed({Value(((((-n3_53536) * 3.8) - 1.0) - (num(e_53544) * 3.4))), Value(1.2)})});
}
// function 17084
Value w7898(const Call& c) { (void)c;     Value p_53695 = c[0]; Value q2_53696 = c[1]; 
return Value(({ Value t111497 = element(q2_53696, 1.0); (num(t111497) - num(element(p_53695, 1.0))); }));
}
// function 18326
Value w8013(const Call& c) { (void)c;     Value e_54267 = c[0]; 
return Value((less(get(e_54267, NM(348), SITE(74393)), Value(250.0), 1) && less(get(e_54267, NM(348), SITE(74394)), Value(285.0), 0)));
}
// canoes 18914
Value w8055(const Call& c) { Globals& G = *now_; (void)c;     Value K_54487 = c[0]; Value q2_54488 = c[1]; Value T5_54489 = c[2]; 
Value P15_54490 = f128(K_54487, T5_54489, undefined);
{ double e_54491 = 0.0;
for (; (e_54491 < 4.0); (e_54491 = (e_54491 + 1.0))) {
{
double b_54492 = (0.5 + (e_54491 * 0.55));
(void)({ const Value t113291 = P15_54490; ({ const Value t113292[] = {listed({listed({Value((-3.6)), Value((b_54492 + 0.15))}), listed({Value((-3.0)), Value(b_54492)}), listed({Value(2.8), Value(b_54492)}), listed({Value(3.4), Value((b_54492 + 0.15))}), listed({Value(2.8), Value((b_54492 + 0.34))}), listed({Value((-3.0)), Value((b_54492 + 0.34))})}), ({ Value t113293 = listed({listed({Value(190.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(178.0), Value(66.0)}), listed({Value(64.0), Value(120.0), Value(96.0)}), listed({Value(60.0), Value(104.0), Value(150.0)})}); element(t113293, e_54491); })}; invoke(t113291, NM(260), SITE(74719), t113292, uint32_t(2)); }); });
}
} }
(void)({ const Value t113294 = P15_54490; ({ const Value t113295[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(2.9)})}), listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(2.9)})})}), get(P15_54490, NM(254), SITE(74720)), Value(1.3)}; invoke(t113294, NM(261), SITE(74721), t113295, uint32_t(3)); }); });
if (truthy(({ const Value t113298 = ({ const Value t113296[] = {K_54487}; call(G.out_742, undefined, t113296, uint32_t(1)); }); !truthy(t113298) ? t113298 : ({ const Value t113297[] = {K_54487}; call(G.warm3_743, undefined, t113297, uint32_t(1)); }); }))) {
{ double e_54493 = 0.0;
for (; (e_54493 < 3.0); (e_54493 = (e_54493 + 1.0))) {
(void)({ const Value t113300 = K_54487; ({ const Value t113301[] = {({ Value t113302 = add(get(q2_54488, NM(77), SITE(74722)), Value(4.6)); add(t113302, Value((e_54493 * 1.3))); }), get(q2_54488, NM(133), SITE(74723)), ({ Obj* t113303 = object(5); copyInto(t113303, ({ const Value t113304 = K_54487; ({ const Value t113305[] = {({ Value t113306 = get(q2_54488, NM(135), SITE(74724)); add(t113306, Value(e_54493)); })}; invoke(t113304, NM(368), SITE(74725), t113305, uint32_t(1)); }); })); t113303->put(NM(86), TX(6679)); t113303->put(NM(57), TX(990)); t113303->put(NM(139), Value((truthy(double(i32(e_54493) & i32(1.0))) ? (-1.0) : 1.0))); t113303->put(NM(158), Value(((e_54493 == 2.0) ? 0.7 : 1.0))); Value{t113303}; })}; invoke(t113300, NM(151), SITE(74726), t113301, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 19150
Value w8076(const Call& c) { Globals& G = *now_; (void)c;   const double R4_54628 = num(c.fn->held_()[0]);  Value __54630 = c[0]; Value e_54631 = c[1]; 
double u_54632 = ((num(e_54631) * G.TAU7_420) / 10.0);
return listed({listed({Value(((-std::cos(u_54632)) * R4_54628)), Value(((R4_54628 + 0.7) - (std::sin(u_54632) * R4_54628)))}), listed({Value((std::cos(u_54632) * R4_54628)), Value(((R4_54628 + 0.7) + (std::sin(u_54632) * R4_54628)))})});
}
// path 21196
Value w8162(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54972 = c[0]; 
(void)({ const Value t114401 = get(q2_54972, NM(251), SITE(75335)); set(q2_54972, NM(2727), t114401, SITE(75336)); t114401; });
for (Walk t114402(listed({TX(613), TX(6715), TX(1410), TX(2421), TX(2254), TX(6716), TX(6717), TX(6718), TX(6719)})); t114402.next();) { Value k_54973 = t114402.now();
if (equal(Value(kindOf(element(q2_54972, k_54973))), TX(104))) {
(void)({ const Value t114404 = (truthy(element(q2_54972, k_54973)) ? ({ const Value t114403[] = {element(q2_54972, k_54973)}; call(G.P3_845, undefined, t114403, uint32_t(1)); }) : null); put(q2_54972, k_54973, t114404); t114404; });
}
}
if (truthy(get(q2_54972, NM(560), SITE(75337)))) {
(void)({ const Value t114407 = ({ const Value t114405 = get(q2_54972, NM(560), SITE(75338)); ({ const Value t114406[] = {Value(function(w8163, "", 1, {}, 2))}; invoke(t114405, NM(16), SITE(75339), t114406, uint32_t(1)); }); }); set(q2_54972, NM(560), t114407, SITE(75340)); t114407; });
}
return q2_54972;
}
// cop 22399
Value w8220(const Call& c) { (void)c;     Value T5_55159 = c[0]; Value t114881 = c[1]; if (t114881.undef()) t114881 = get(get(T5_55159, NM(2751), SITE(75793)), NM(116), SITE(75794)); Value look7_55160 = t114881; 
return made(SHAPE(1360), {element(element(get(get(T5_55159, NM(2751), SITE(75795)), NM(1417), SITE(75796)), 0.0), 0.0), look7_55160, get(get(T5_55159, NM(2751), SITE(75797)), NM(72), SITE(75798)), Value(true), ({ const Value t114882 = element(made(SHAPE(1361), {TX(6726), TX(6727), TX(307), TX(6728), TX(6728), TX(6729), TX(6728), TX(6729), TX(6730), TX(307), TX(6731), TX(6729)}), look7_55160); truthy(t114882) ? t114882 : TX(6732); })});
}
// room 23389
Value w8322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_55644 = c[0]; 
Value T5_55645 = get(self, NM(550), SITE(77221)); Value q2_55646 = get(T5_55645, NM(485), SITE(77222)); double w_55647 = (num(({ const Value t116209[] = {T5_55645}; call(G.halfOf_957, undefined, t116209, uint32_t(1)); })) - 0.02); double x_55648 = (-(({ double t116210 = G.LANE3_949; (t116210 * (num(get(q2_55646, NM(140), SITE(77223))) - 1.0)); }) + 1.9));
double l0_55649 = (((-(num(({ const Value t116211 = T5_55645; ({ const Value t116212[] = {q2_55646}; invoke(t116211, NM(2787), SITE(77224), t116212, uint32_t(1)); }); })) - 30.0)) + w_55647) + 0.12); double h0_55650 = Jmin(0.72, ({ double t116215 = ((30.0 - num(({ const Value t116213 = T5_55645; ({ const Value t116214[] = {q2_55646}; invoke(t116213, NM(2786), SITE(77225), t116214, uint32_t(1)); }); }))) - w_55647); (t116215 + (truthy(get(T5_55645, NM(2803), SITE(77226))) ? 0.0 : 0.5)); }));
if (less(get(q2_55646, NM(523), SITE(77227)), Value(0.02), 1)) {
{
if (({ Value t116216 = get(T5_55645, NM(951), SITE(77228)); less(t116216, Value((num(get(q2_55646, NM(140), SITE(77229))) - 0.5)), 0); })) {
(void)(l0_55649 = Jmax(l0_55649, ((x_55648 + w_55647) + 0.1)));
} else {
(void)(h0_55650 = Jmin(h0_55650, ((x_55648 - w_55647) - 0.1)));
}
}
}
Box* lo_55651 = box(Value(l0_55649)); Box* hi_55652 = box(Value(h0_55650));
Value me_55653 = ({ const Value t116217[] = {T5_55645}; call(G.mine_947, undefined, t116217, uint32_t(1)); });
for (Walk t116218(get(T5_55645, NM(198), SITE(77230))); t116218.next();) { Value o_55654 = t116218.now();
{
if (truthy(({ const Value t116224 = get(o_55654, NM(541), SITE(77231)); truthy(t116224) ? t116224 : Value(({ double t116223 = std::fabs(({ Value t116219 = get(o_55654, NM(77), SITE(77232)); (num(t116219) - num(get(T5_55645, NM(77), SITE(77233)))); })); (t116223 > ({ double t116222 = (12.0 + (num(get(o_55654, NM(58), SITE(77234))) / 2.0)); (t116222 + (std::fabs(({ Value t116221 = get(T5_55645, NM(182), SITE(77235)); (num(t116221) - ({ Value t116220 = get(o_55654, NM(182), SITE(77236)); (num(t116220) * num(get(o_55654, NM(139), SITE(77237)))); })); })) * num(t_55644))); })); })); }))) {
continue;
}
double u_55655 = ({ Value t116226 = get(T5_55645, NM(182), SITE(77238)); (num(t116226) - ({ Value t116225 = get(o_55654, NM(182), SITE(77239)); (num(t116225) * num(get(o_55654, NM(139), SITE(77240)))); })); });
(void)({ const Value t116227 = f527(T5_55645, o_55654, G.B2_953); ({ const Value t116228[] = {Value(function(w8323, "", 2, {me_55653, Value(u_55655), t_55644, o_55654, Value(reinterpret_cast<uint64_t>(lo_55651), 0), Value(w_55647), Value(reinterpret_cast<uint64_t>(hi_55652), 0), self}, 2))}; invoke(t116227, NM(21), SITE(77241), t116228, uint32_t(1)); }); });
}
}
if (({ Value t116229 = lo_55651->v; less(t116229, hi_55652->v, 1); })) {
(void)(lo_55651->v = (hi_55652->v = ({ const Value t116230[] = {Value((num(({ Value t116231 = lo_55651->v; add(t116231, hi_55652->v); })) / 2.0)), Value(l0_55649), Value(h0_55650)}; call(G.clamp4_224, undefined, t116230, uint32_t(3)); })));
}
return listed({lo_55651->v, hi_55652->v});
}
// lick 26077
Value w8512(const Call& c) { Globals& G = *now_; (void)c;     Value t_56836 = c[0]; 
return made(SHAPE(1412), {listed({Value(0.2), Value((0.06 + (0.03 * num(({ const Value t119831[] = {Value((num(t_56836) * 3.0))}; call(G.sin2_1004, undefined, t119831, uint32_t(1)); })))))}), G.E_1018, Value((0.08 * num(({ const Value t119832[] = {Value((num(t_56836) * 3.0))}; call(G.sin2_1004, undefined, t119832, uint32_t(1)); }))))});
}
// backache 26099
Value w8519(const Call& c) { Globals& G = *now_; (void)c;     Value t_56849 = c[0]; 
Value a2_56850 = ({ const Value t119855[] = {t_56849, Value(0.1), Value(0.8)}; call(G.ease2_1014, undefined, t119855, uint32_t(3)); });
return made(SHAPE(1415), {Value((num(({ const Value t119856[] = {Value(0.25), Value((-0.22)), Value((0.5 + (0.5 * num(({ const Value t119857[] = {Value((num(t_56849) * 1.4))}; call(G.sin2_1004, undefined, t119857, uint32_t(1)); })))))}; call(G.mix4_1013, undefined, t119856, uint32_t(3)); })) * num(a2_56850))), listed({Value((-0.08)), Value((-0.42))}), listed({Value((-0.12)), Value((-0.42))}), Value(1.0)});
}
// keep 30311
Value w8693(const Call& c) { Globals& G = *now_; (void)c;     Value m3_57269 = c[0]; Value k_57270 = c[1]; Value f3_57271 = c[2]; 
Value v_57272 = ({ const Value t120545 = m3_57269; ({ const Value t120546[] = {k_57270}; invoke(t120545, NM(191), SITE(81460), t120546, uint32_t(1)); }); });
if (({ Value t120547 = v_57272; equal(t120547, ({ 0.0; undefined; })); })) {
{
if (({ Value t120548 = get(m3_57269, NM(192), SITE(81461)); less(t120548, Value(G.KEEP2_1138), 1); })) {
(void)({ const Value t120549 = m3_57269; invoke(t120549, NM(193), SITE(81462), nullptr, uint32_t(0)); });
}
(void)({ const Value t120550 = m3_57269; ({ const Value t120551[] = {k_57270, (v_57272 = call(f3_57271, undefined, nullptr, uint32_t(0)))}; invoke(t120550, NM(194), SITE(81463), t120551, uint32_t(2)); }); });
}
}
return v_57272;
}
// swing 30523
Value w8732(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_57457 = c[0]; Value b_57458 = c[1]; Value side7_57459 = c[2]; 
double d_57460 = 99.0;
for (Walk t120929(({ const Value t120930 = get(self, NM(4), SITE(81741)); ({ const Value t120931[] = {Value((num(a2_57457) - 40.0)), add(b_57458, Value(40.0)), TX(60)}; invoke(t120930, NM(74), SITE(81742), t120931, uint32_t(3)); }); })); t120929.next();) { Value i_57461 = t120929.now();
(void)(d_57460 = ({ double t120933 = d_57460; Jmin(t120933, ({ double t120932 = (num(get(i_57461, NM(77), SITE(81743))) - num(b_57458)); Jmax(Jmax(0.0, t120932), (num(a2_57457) - num(get(i_57461, NM(75), SITE(81744))))); })); }));
}
return ((d_57460 > 26.0) ? null : ({ const Value t120934[] = {Value(0.24), ({ const Value t120935[] = {({ const Value t120936 = get(self, NM(4), SITE(81745)); ({ const Value t120937[] = {(truthy(d_57460) ? Value((num(add(a2_57457, b_57458)) / 2.0)) : a2_57457)}; invoke(t120936, NM(141), SITE(81746), t120937, uint32_t(1)); }); }), side7_57459}; call(G.railOff_1141, undefined, t120935, uint32_t(2)); }), ({ const Value t120938[] = {Value(d_57460), Value(0.0), Value(26.0)}; call(G.ease_227, undefined, t120938, uint32_t(3)); })}; call(G.mix3_225, undefined, t120934, uint32_t(3)); }));
}
// free_ 30534
Value w8734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57466 = c[0]; Value side7_57467 = c[1]; 
if (truthy(get(get(self, NM(4), SITE(81751)), NM(117), SITE(81752)))) {
return Value(0.2);
}
Value q2_57468 = ({ const Value t120944 = get(self, NM(4), SITE(81753)); ({ const Value t120945[] = {s2_57466}; invoke(t120944, NM(141), SITE(81754), t120945, uint32_t(1)); }); });
if (truthy(({ const Value t120946 = self; ({ const Value t120947[] = {Value(std::floor((num(s2_57466) / G.STEP3_1133))), side7_57467}; invoke(t120946, NM(126), SITE(81755), t120947, uint32_t(2)); }); }))) {
return Value((num(({ const Value t120948[] = {q2_57468, side7_57467}; call(G.railOff_1141, undefined, t120948, uint32_t(2)); })) - 0.2));
}
Value k_57469 = ({ const Value t120949 = self; ({ const Value t120950[] = {s2_57466, side7_57467}; invoke(t120949, NM(399), SITE(81756), t120950, uint32_t(2)); }); });
if ((equal(k_57469, TX(56)) || equal(k_57469, TX(219)))) {
{
for (Walk t120951(({ const Value t120952 = self; ({ const Value t120953[] = {s2_57466, add(s2_57466, Value(0.01)), side7_57467}; invoke(t120952, NM(1456), SITE(81757), t120953, uint32_t(3)); }); })); t120951.next();) { Value b_57471 = t120951.now();
if (truthy(get(b_57471, NM(581), SITE(81758)))) {
return Value(0.2);
}
}
return Value((G.KERB_1139 - 0.2));
}
}
if (truthy(({ const Value t120955 = ({ const Value t120954 = k_57469; !truthy(t120954) ? t120954 : Value(!equal(k_57469, TX(6777))); }); !truthy(t120955) ? t120955 : Value(!equal(k_57469, TX(194))); }))) {
return Value(0.2);
}
for (Walk t120956(({ const Value t120957 = self; ({ const Value t120958[] = {s2_57466, add(s2_57466, Value(0.01)), side7_57467}; invoke(t120957, NM(1456), SITE(81759), t120958, uint32_t(3)); }); })); t120956.next();) { Value b_57472 = t120956.now();
if (truthy(get(b_57472, NM(581), SITE(81760)))) {
return Value(0.2);
}
}
double free4_57470 = (num(({ const Value t120959[] = {q2_57468, side7_57467}; call(G.postOff_1142, undefined, t120959, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t120965 = less(side7_57467, Value(0.0), 0); !t120965 ? Value(t120965) : ({ Value t120961; t120961 = lengthOf(({ const Value t120962 = get(self, NM(78), SITE(81761)); const Value t120963 = get(t120962, NM(1380), SITE(81762)); if (t120963.none()) goto L120960; ({ const Value t120964[] = {Value((num(s2_57466) - 1.0)), add(s2_57466, Value(1.0))}; call(t120963, t120962, t120964, uint32_t(2)); }); }), SITE(81763)); L120960: t120961; }); })) ? Jmin(free4_57470, 1.8) : free4_57470));
}
// edge 30558
Value w8738(const Call& c) { Globals& G = *now_; (void)c;     Value d_57477 = c[0]; Value side7_57478 = c[1]; 
return Value((30.0 - num(({ const Value t120977[] = {({ Value t120981 = ({ const Value t120978[] = {d_57477, get(G.STOP_774, NM(879), SITE(81770))}; call(G.lat_1165, undefined, t120978, uint32_t(2)); }); add(t120981, Value((2.2 * (({ Value t120980 = ({ const Value t120979[] = {d_57477}; call(G.abs4_1152, undefined, t120979, uint32_t(1)); }); less(t120980, Value((num(get(G.STOP_774, NM(125), SITE(81771))) - 4.0)), 0); }) ? 1.0 : 0.0)))); }), ({ const Value t120982[] = {d_57477, add(get(G.STOP_774, NM(879), SITE(81772)), side7_57478)}; call(G.lat_1165, undefined, t120982, uint32_t(2)); })}; call(G.max5_1156, undefined, t120977, uint32_t(2)); }))));
}
// slope 30561
Value w8741(const Call& c) { Globals& G = *now_; (void)c;     Value d_57481 = c[0]; Value u_57482 = c[1]; 
return Value(std::atan(({ Value t120990 = ({ const Value t120988[] = {add(d_57481, Value(0.5)), u_57482}; call(G.lat_1165, undefined, t120988, uint32_t(2)); }); (num(t120990) - num(({ const Value t120989[] = {Value((num(d_57481) - 0.5)), u_57482}; call(G.lat_1165, undefined, t120989, uint32_t(2)); }))); })));
}
// shop 32208
Value w8859(const Call& c) { Globals& G = *now_; (void)c;     Value K_58005 = c[0]; Value i_58006 = c[1]; Value B13_58007 = c[2]; Value T5_58008 = c[3]; 
(void)({ const Value t122621 = B13_58007; ({ const Value t122622[] = {Value((-5.0)), Value(0.0), Value(14.0), Value(3.1), ({ const Value t122623 = T5_58008; ({ const Value t122624[] = {listed({Value(206.0), Value(198.0), Value(178.0)})}; invoke(t122623, NM(663), SITE(82773), t122624, uint32_t(1)); }); })}; invoke(t122621, NM(229), SITE(82774), t122622, uint32_t(5)); }); });
(void)({ const Value t122625 = B13_58007; ({ const Value t122626[] = {listed({listed({Value((-5.6)), Value(3.0)}), listed({Value((-4.2)), Value(4.7)}), listed({Value(8.2), Value(4.7)}), listed({Value(9.6), Value(3.0)})}), ({ const Value t122627 = T5_58008; ({ const Value t122628[] = {listed({Value(150.0), Value(78.0), Value(60.0)})}; invoke(t122627, NM(663), SITE(82775), t122628, uint32_t(1)); }); })}; invoke(t122625, NM(293), SITE(82776), t122626, uint32_t(2)); }); });
(void)({ const Value t122629 = T5_58008; ({ const Value t122630[] = {B13_58007}; invoke(t122629, NM(435), SITE(82777), t122630, uint32_t(1)); }); });
(void)({ const Value t122631 = B13_58007; ({ const Value t122632[] = {Value(10.0), Value(0.0), Value(1.3), Value(1.2), ({ const Value t122633 = T5_58008; ({ const Value t122634[] = {listed({Value(90.0), Value(120.0), Value(96.0)})}; invoke(t122633, NM(663), SITE(82778), t122634, uint32_t(1)); }); })}; invoke(t122631, NM(229), SITE(82779), t122632, uint32_t(5)); }); });
(void)({ const Value t122635 = B13_58007; ({ const Value t122636[] = {TX(2026), Value(3.15), Value(3.5), Value(0.6), ({ const Value t122637 = K_58005; ({ const Value t122638[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t122637, NM(248), SITE(82780), t122638, uint32_t(2)); }); }), Value(700.0), TX(11)}; invoke(t122635, NM(37), SITE(82781), t122636, uint32_t(7)); }); });
(void)({ const Value t122639[] = {B13_58007, T5_58008, listed({listed({TX(4858), Value((-7.0))}), listed({TX(6806), Value((-4.9))}), listed({TX(1337), Value(4.02)}), listed({TX(682), Value(8.1)})})}; call(G.front_1238, undefined, t122639, uint32_t(3)); });
return undefined;
}
// function 33022
static Sleeper g8930(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_58272 = c.fn->held_()[0]; const Value i_58290 = c.fn->held_()[1]; const Value c2_58289 = c.fn->held_()[2]; const Value s2_58274 = c.fn->held_()[3]; const Value scared_58280 = c.fn->held_()[4]; const Value v_58278 = c.fn->held_()[5];  
(void)(co_await Each{({ const Value t123635 = S37_58272; ({ const Value t123636[] = {Value((num(i_58290) * 0.25))}; invoke(t123635, NM(881), SITE(83770), t123636, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t123637 = c2_58289; ({ const Value t123638[] = {(less(s2_58274, Value(0.0), 1) ? add(element(get(S37_58272, NM(337), SITE(83771)), 1.0), Value(2.0)) : Value((num(element(get(S37_58272, NM(337), SITE(83772)), 0.0)) - 2.0))), get(c2_58289, NM(133), SITE(83773)), made(SHAPE(207), {(truthy(scared_58280) ? Value((num(v_58278) * 3.2)) : v_58278)})}; invoke(t123637, NM(945), SITE(83774), t123638, uint32_t(3)); }); })});
(void)({ const bool t123639 = true; set(c2_58289, NM(955), Value(t123639), SITE(83775)); t123639; });
co_return undefined;
}
Value w8930(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8930(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group4 38156
Value w9080(const Call& c) { (void)c;     Value S37_58705 = c[0]; Value who4_58706 = c[1]; Value n3_58707 = c[2]; Value t126327 = c[3]; if (t126327.undef()) t126327 = TX(12); Value from3_58708 = t126327; Value t126328 = c[4]; if (t126328.undef()) t126328 = Value(1.0); Value gap3_58709 = t126328; 
return ({ const Value t126329 = global(NM(169), SITE(85690)); ({ const Value t126330[] = {made(SHAPE(12), {n3_58707}), Value(function(w9081, "", 2, {S37_58705, who4_58706, from3_58708, gap3_58709}, 2))}; invoke(t126329, NM(125), SITE(85691), t126330, uint32_t(2)); }); });
}
// front 39297
Value w9143(const Call& c) { (void)c; Value self = c.self;  const Value g_58922 = c.fn->held_()[0];   
return ({ Value t126974 = get(self, NM(7), SITE(86241)); add(t126974, Value(({ double t126973 = (num(get(g_58922, NM(58), SITE(86242))) / 2.0); (t126973 * num(({ const Value t126972 = get(g_58922, NM(139), SITE(86243)); truthy(t126972) ? t126972 : Value(1.0); }))); }))); });
}
// line 39978
Value w9261(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_59290 = c.fn->held_()[0]; const Value X_59292 = c.fn->held_()[1]; const Value Y_59293 = c.fn->held_()[2]; const Value m3_59288 = c.fn->held_()[3]; const Value x_59286 = c.fn->held_()[4]; const Value d_59291 = c.fn->held_()[5]; const Value y_59287 = c.fn->held_()[6];  Value p_59313 = c[0]; Value col_59314 = c[1]; Value t128099 = c[2]; if (t128099.undef()) t128099 = Value(0.03); Value w_59315 = t128099; 
(void)({ const Value t128100 = c2_59290; invoke(t128100, NM(174), SITE(87306), nullptr, uint32_t(0)); });
(void)({ const Value t128101 = p_59313; ({ const Value t128102[] = {Value(function(w9262, "", 2, {c2_59290, X_59292, Y_59293, x_59286, m3_59288, d_59291, y_59287}, 2))}; invoke(t128101, NM(21), SITE(87307), t128102, uint32_t(1)); }); });
(void)({ const Value t128103 = col_59314; set(c2_59290, NM(173), t128103, SITE(87308)); t128103; });
(void)({ const Value t128105 = ({ const Value t128104[] = {Value(1.0), Value((num(w_59315) * num(m3_59288)))}; call(G.max8_1343, undefined, t128104, uint32_t(2)); }); set(c2_59290, NM(177), t128105, SITE(87309)); t128105; });
(void)({ const Value t128106 = TX(86); set(c2_59290, NM(172), t128106, SITE(87310)); t128106; });
(void)({ const Value t128107 = c2_59290; invoke(t128107, NM(178), SITE(87311), nullptr, uint32_t(0)); });
return undefined;
}
// balls 40155
Value w9297(const Call& c) { Globals& G = *now_; (void)c;     Value K_59595 = c[0]; Value a2_59596 = c[1]; Value x_59597 = c[2]; Value y_59598 = c[3]; Value m3_59599 = c[4]; Value t_59600 = c[5]; 
Value P15_59601 = ({ const Value t128415[] = {K_59595, a2_59596, x_59597, y_59598, m3_59599}; call(G.pen2_1366, undefined, t128415, uint32_t(5)); });
{ double i_59602 = 0.0;
for (; (i_59602 < 9.0); (i_59602 = (i_59602 + 1.0))) {
(void)({ const Value t128417 = P15_59601; ({ const Value t128418[] = {Value(({ double t128421 = (Jmod((i_59602 * 0.37), 1.0) - 0.5); (t128421 + (({ Value t128420 = ({ const Value t128419[] = {Value((num(get(a2_59596, NM(147), SITE(87437))) / 2.0))}; call(G.clamp6_1348, undefined, t128419, uint32_t(1)); }); (num(t128420) * (i_59602 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t128423 = ({ const Value t128422[] = {Value(0.0), Value((0.5 - num(get(a2_59596, NM(147), SITE(87438)))))}; call(G.max8_1343, undefined, t128422, uint32_t(2)); }); (num(t128423) * i_59602); }) * 0.1))), Value(0.05), ({ const Value t128424[] = {({ Value t128425 = listed({TX(448), TX(472), TX(480)}); element(t128425, Jmod(i_59602, 3.0)); })}; call(t_59600, undefined, t128424, uint32_t(1)); }), Value(false)}; invoke(t128417, NM(246), SITE(87439), t128418, uint32_t(5)); }); });
} }
return undefined;
}
// function 43252
Value w9405(const Call& c) { (void)c;     Value l_60222 = c[0]; 
return ({ const Value t129941 = l_60222; ({ const Value t129942[] = {Value(function(w9406, "", 1, {}, 2))}; invoke(t129941, NM(16), SITE(88589), t129942, uint32_t(1)); }); });
}
// HAT 46551
Value w9463(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t130472 = G.hat_1486; if (t130472.none()) { t130472 = ({ const Value t130473[] = {TX(7003)}; call(G.make3_1480, undefined, t130473, uint32_t(1)); }); G.hat_1486 = t130472; } t130472; });
}
// engineSize 48115
Value w9561(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_1702;
}
// jacket 48125
Value w9571(const Call& c) { Globals& G = *now_; (void)c;      
return G.jacket_1726;
}
// lanes2 48359
Value f9650(Value X_60838, Value w_60782) { Globals& G = *now_; 
Value q2_60839 = ({ const Value t131184 = w_60782; ({ const Value t131185[] = {X_60838}; invoke(t131184, NM(141), SITE(89283), t131185, uint32_t(1)); }); });
return listed({({ const Value t131186[] = {q2_60839, Value(1.0)}; call(G.lanesOf_244, undefined, t131186, uint32_t(2)); }), ({ const Value t131187[] = {q2_60839, Value((-1.0))}; call(G.lanesOf_244, undefined, t131187, uint32_t(2)); }), q2_60839});
}
// function 48482
Value w9671(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_60784 = num(c.fn->held_()[0]); const Value someLane_60798 = c.fn->held_()[1]; const Value on13_60807 = c.fn->held_()[2]; const Value area5_60790 = c.fn->held_()[3]; const Value j_60780 = c.fn->held_()[4]; const bool slabs2_60800 = truthy(c.fn->held_()[5]); const Value w_60782 = c.fn->held_()[6]; const Value free4_60792 = c.fn->held_()[7]; const Value N8_60785 = c.fn->held_()[8]; const Value out10_60781 = c.fn->held_()[9];  Value h4_60957 = c[0]; 
double X_60958 = (S03_60784 + ({ Value t131396 = ({ const Value t131395[] = {Value(0.0)}; call(h4_60957, undefined, t131395, uint32_t(1)); }); (num(t131396) * G.CELL7_1522); })); double o_60959 = ({ double t131399 = f9651(Value(X_60958), ({ const Value t131397[] = {Value(1.0)}; call(h4_60957, undefined, t131397, uint32_t(1)); }), w_60782); (t131399 + ((num(({ const Value t131398[] = {Value(2.0)}; call(h4_60957, undefined, t131398, uint32_t(1)); })) - 0.5) * 0.5)); });
if (truthy(f9653(Value((X_60958 - 2.0)), Value((X_60958 + 2.0)), free4_60792, N8_60785))) {
(void)({ Value t131407 = ({ const Value t131400 = self; ({ const Value t131401[] = {Value(X_60958), Value(o_60959), Value((0.16 + (0.2 * num(({ const Value t131402[] = {Value(3.0)}; call(h4_60957, undefined, t131402, uint32_t(1)); }))))), Value((1.5 + (2.2 * num(({ const Value t131403[] = {Value(4.0)}; call(h4_60957, undefined, t131403, uint32_t(1)); }))))), ({ double t131406 = (num(j_60780) * 5.0); add(Value(t131406), ({ const Value t131404[] = {Value((num(({ const Value t131405[] = {Value(5.0)}; call(h4_60957, undefined, t131405, uint32_t(1)); })) * 900.0))}; call(G.floor4_1526, undefined, t131404, uint32_t(1)); })); })}; invoke(t131400, NM(1837), SITE(89321), t131401, uint32_t(5)); }); }); f9641(t131407, Value((slabs2_60800 ? 0.76 : 0.82)), made(SHAPE(223), {Value(0.5)}), out10_60781); });
}
return undefined;
}
// openOf 49418
Value w9765(const Call& c) { (void)c;     Value a2_61724 = c[0]; 
if (!truthy(a2_61724)) {
return Value(0.0);
}
Value heaps2_61725 = ({ Value t132450 = ({ Value t132449 = ({ Value t132448 = ({ Value t132447 = ({ Value t132446 = ({ double t132445 = (0.55 * num(get(a2_61724, NM(1204), SITE(89445)))); add(Value(t132445), get(a2_61724, NM(1205), SITE(89446))); }); add(t132446, Value((0.8 * num(get(a2_61724, NM(2150), SITE(89447)))))); }); add(t132447, Value((0.6 * num(get(a2_61724, NM(1202), SITE(89448)))))); }); add(t132448, Value((0.4 * num(get(a2_61724, NM(2917), SITE(89449)))))); }); add(t132449, Value((0.3 * num(get(a2_61724, NM(2918), SITE(89450)))))); }); add(t132450, Value((0.25 * num(get(a2_61724, NM(2919), SITE(89451)))))); }); Value shut3_61726 = ({ Value t132456 = ({ Value t132455 = ({ Value t132454 = ({ Value t132453 = ({ Value t132452 = ({ Value t132451 = get(a2_61724, NM(146), SITE(89452)); add(t132451, get(a2_61724, NM(2222), SITE(89453))); }); add(t132452, get(a2_61724, NM(1173), SITE(89454))); }); add(t132453, Value((0.8 * num(get(a2_61724, NM(595), SITE(89455)))))); }); add(t132454, Value((0.7 * num(get(a2_61724, NM(1174), SITE(89456)))))); }); add(t132455, Value((0.5 * num(get(a2_61724, NM(1210), SITE(89457)))))); }); add(t132456, get(a2_61724, NM(2920), SITE(89458))); });
return Value((num(heaps2_61725) / num(add(add(heaps2_61725, Value((1.2 * num(shut3_61726)))), Value(0.12)))));
}
// eye 50774
Value w9822(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(966), SITE(90373)), TX(7024)) ? ({ Value t133368 = ({ const Value t133366[] = {get(self, NM(1164), SITE(90371)), Value(G.EYE3_1651), Value((G.EYE3_1651 + 20.0))}; call(G.ease_227, undefined, t133366, uint32_t(3)); }); (num(t133368) * (1.0 - num(({ const Value t133367[] = {get(self, NM(1164), SITE(90372)), Value((G.EYE3_1651 + 170.0)), Value((G.EYE3_1651 + 185.0))}; call(G.ease_227, undefined, t133367, uint32_t(3)); })))); }) : 0.0));
}
// function 51629
Value w9892(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_62333 = c.fn->held_()[0]; const double blow3_62344 = num(c.fn->held_()[1]); const Value wh_62347 = c.fn->held_()[2]; const Value q2_62337 = c.fn->held_()[3]; const Value L3_62335 = c.fn->held_()[4]; const Value h4_62340 = c.fn->held_()[5]; const Value time_62336 = c.fn->held_()[6]; const Value P15_62338 = c.fn->held_()[7]; const Value K_62329 = c.fn->held_()[8]; const Value st4_62341 = c.fn->held_()[9];   
(void)({ const Value t134664 = c2_62333; invoke(t134664, NM(174), SITE(91449), nullptr, uint32_t(0)); });
(void)({ const Value t134665 = c2_62333; ({ const Value t134666[] = {Value((-3.0)), Value(0.0)}; invoke(t134665, NM(181), SITE(91450), t134666, uint32_t(2)); }); });
(void)({ const Value t134667 = c2_62333; ({ const Value t134668[] = {Value((-3.0)), Value(1.95)}; invoke(t134667, NM(180), SITE(91451), t134668, uint32_t(2)); }); });
(void)({ const Value t134669 = c2_62333; ({ const Value t134670[] = {Value(3.0), Value(0.0)}; invoke(t134669, NM(181), SITE(91452), t134670, uint32_t(2)); }); });
(void)({ const Value t134671 = c2_62333; ({ const Value t134672[] = {Value(3.0), Value(1.95)}; invoke(t134671, NM(180), SITE(91453), t134672, uint32_t(2)); }); });
(void)({ const Value t134673 = c2_62333; ({ const Value t134674[] = {Value((-3.0)), Value(1.9)}; invoke(t134673, NM(181), SITE(91454), t134674, uint32_t(2)); }); });
(void)({ const Value t134675 = c2_62333; ({ const Value t134676[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_62344)))), Value(3.0), Value(1.9)}; invoke(t134675, NM(227), SITE(91455), t134676, uint32_t(4)); }); });
(void)({ const Value t134677 = c2_62333; invoke(t134677, NM(178), SITE(91456), nullptr, uint32_t(0)); });
double hung3_62362 = ({ double t134681 = ({ double t134680 = (1.0 - num(wh_62347)); (t134680 * (1.0 - ({ Value t134679 = ({ const Value t134678[] = {get(q2_62337, NM(128), SITE(91457)), Value(0.15), Value(0.35)}; call(G.ease_227, undefined, t134678, uint32_t(3)); }); (num(t134679) * f9890(0.1, 0.25, undefined, st4_62341)); }))); }); (t134681 * f9890(0.6, 0.9, get(L3_62335, NM(218), SITE(91458)), st4_62341)); });
if ((hung3_62362 < 0.02)) {
return undefined;
}
double n3_62363 = 5.0; double last4_62364 = double(i32((num(({ const Value t134682[] = {Value(3.0)}; call(h4_62340, undefined, t134682, uint32_t(1)); })) * n3_62363)) | i32(0.0));
{ double j_62365 = 0.0;
for (; (j_62365 < n3_62363); (j_62365 = (j_62365 + 1.0))) {
{
Value k_62366 = ((j_62365 == last4_62364) ? Value(3.0) : ({ Value t134686 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t134686, Jmod(({ double t134685 = j_62365; (t134685 + double(i32((num(({ const Value t134684[] = {Value(9.0)}; call(h4_62340, undefined, t134684, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_62367 = ((j_62365 == last4_62364) ? 1.4 : (0.3 + (0.5 * num(({ const Value t134687[] = {Value((20.0 + j_62365))}; call(h4_62340, undefined, t134687, uint32_t(1)); })))));
double a__62368 = (hung3_62362 * f9890((gone2_62367 - 0.05), gone2_62367, undefined, st4_62341));
if ((a__62368 < 0.02)) {
continue;
}
double X_62369 = ((-2.2) + (j_62365 * 1.1));
(void)({ const Value t134688 = c2_62333; invoke(t134688, NM(31), SITE(91459), nullptr, uint32_t(0)); });
(void)({ const double t134689 = a__62368; set(c2_62333, NM(45), Value(t134689), SITE(91460)); t134689; });
(void)({ const Value t134690 = c2_62333; ({ const Value t134691[] = {Value(X_62369), Value((1.76 + (0.02 * Jpow((j_62365 - 2.0), 2.0))))}; invoke(t134690, NM(195), SITE(91461), t134691, uint32_t(2)); }); });
double a2_62370 = ({ double t134694 = (blow3_62344 * (1.25 + (0.2 * std::sin(({ double t134692 = (num(time_62336) * 5.0); (t134692 + j_62365); }))))); (t134694 + (0.06 * std::sin(({ double t134693 = (num(time_62336) * 1.3); (t134693 + j_62365); })))); });
(void)({ const Value t134695 = c2_62333; ({ const Value t134696[] = {({ const Value t134697[] = {Value(a2_62370), Value((-1.7)), Value(1.7)}; call(G.clamp4_224, undefined, t134697, uint32_t(3)); })}; invoke(t134695, NM(583), SITE(91462), t134696, uint32_t(1)); }); });
(void)({ const Value t134698 = c2_62333; ({ const Value t134699[] = {Value((equal(k_62366, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t134698, NM(170), SITE(91463), t134699, uint32_t(2)); }); });
(void)({ const Value t134700 = self; ({ const Value t134701[] = {c2_62333, P15_62338, k_62366, Value((std::sin(num(({ Value t134704 = (truthy(get(K_62329, NM(380), SITE(91465))) ? ({ const Value t134702 = K_62329; ({ const Value t134703[] = {TX(7047), Value((3.0 + (8.0 * std::fabs(blow3_62344))))}; invoke(t134702, NM(380), SITE(91464), t134703, uint32_t(2)); }); }) : Value((num(time_62336) * 5.0))); add(t134704, Value((j_62365 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_62344))))), Value((std::sin(({ double t134705 = (num(time_62336) * 4.4); (t134705 + j_62365); })) * std::fabs(blow3_62344)))}; invoke(t134700, NM(2972), SITE(91466), t134701, uint32_t(5)); }); });
(void)({ const Value t134706 = c2_62333; invoke(t134706, NM(38), SITE(91467), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// cut 52148
Value w9934(const Call& c) { (void)c;     Value dx_62611 = c[0]; Value dy_62612 = c[1]; Value max12_62613 = c[2]; 
return Value(Jmin(1.0, (num(max12_62613) / ({ const double t135457 = Jhypot(num(dx_62611), num(dy_62612)); truthy(t135457) ? t135457 : 1.0; }))));
}
// laptop 53856
Value w10092(const Call& c) { (void)c;     Value p_63829 = c[0]; 
(void)({ const Value t137926 = p_63829; ({ const Value t137927[] = {Value((-0.17)), Value(0.0), Value(0.34), Value(0.018), TX(3957)}; invoke(t137926, NM(152), SITE(93916), t137927, uint32_t(5)); }); });
(void)({ const Value t137928 = p_63829; ({ const Value t137929[] = {Value(0.17), Value(0.018), Value(function(w10093, "", 1, {}, 2)), Value((-0.25))}; invoke(t137928, NM(447), SITE(93917), t137929, uint32_t(4)); }); });
return undefined;
}
// function 55605
Value w10208(const Call& c) { (void)c;     Value r_64311 = c[0]; 
return element(r_64311, 0.0);
}
// firm 56593
Value w10258(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_64543 = c[0]; Value z_64544 = c[1]; Value t139370 = c[2]; if (t139370.undef()) t139370 = Value(0.0); Value side7_64545 = t139370; 
Value id_64546 = add(add(Value((num(add(Value((Jround((num(X_64543) * 2.0)) * 1024.0)), z_64544)) * 3.0)), side7_64545), Value(1.0)); Value was_64547 = ({ const Value t139371 = get(self, NM(3011), SITE(94791)); ({ const Value t139372[] = {id_64546}; invoke(t139371, NM(191), SITE(94792), t139372, uint32_t(1)); }); });
if (!equal(was_64547, ({ 0.0; undefined; }))) {
return was_64547;
}
bool ok2_64548 = true;
if (less(get(get(self, NM(3011), SITE(94793)), NM(192), SITE(94794)), Value(3000.0), 1)) {
(void)({ const Value t139373 = get(self, NM(3011), SITE(94795)); invoke(t139373, NM(193), SITE(94796), nullptr, uint32_t(0)); });
}
for (Walk t139374(listed({listed({Value(0.0), Value(0.0)}), listed({Value((-26.0)), Value(0.0)}), listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value((-26.0))}), listed({Value(0.0), Value(26.0)})})); t139374.next();) { const Value t139375 = listOf(t139374.now()); Value a2_64549 = element(t139375, 0.0); Value b_64550 = element(t139375, 1.0);
if (truthy(({ const bool t139381 = (ok2_64548 && less(add(z_64544, b_64550), Value(30.0), 1)); !t139381 ? Value(t139381) : ({ const bool t139380 = less(({ const Value t139376 = self; ({ const Value t139377[] = {add(X_64543, a2_64549), add(z_64544, b_64550), side7_64545}; invoke(t139376, NM(321), SITE(94797), t139377, uint32_t(3)); }); }), Value(0.6), 1); t139380 ? Value(t139380) : ({ const Value t139378 = get(self, NM(349), SITE(94798)); ({ const Value t139379[] = {add(X_64543, a2_64549), add(z_64544, b_64550)}; invoke(t139378, NM(508), SITE(94799), t139379, uint32_t(2)); }); }); }); }))) {
(void)(ok2_64548 = false);
}
}
(void)({ const Value t139382 = get(self, NM(3011), SITE(94800)); ({ const Value t139383[] = {id_64546, Value(ok2_64548)}; invoke(t139382, NM(194), SITE(94801), t139383, uint32_t(2)); }); });
return Value(ok2_64548);
}
// oldfort 62163
Value w10359(const Call& c) { Globals& G = *now_; (void)c;     Value K_65232 = c[0]; Value i_65233 = c[1]; Value T5_65234 = c[2]; 
Value P15_65235 = f128(K_65232, T5_65234, made(SHAPE(1317), {({ const Value t140919 = K_65232; ({ const Value t140920[] = {Value(0.7), get(T5_65234, NM(250), SITE(95723))}; invoke(t140919, NM(30), SITE(95724), t140920, uint32_t(2)); }); }), Value((less(({ const Value t140921 = T5_65234; ({ const Value t140922[] = {Value(1.0)}; invoke(t140921, NM(152), SITE(95725), t140922, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_65236 = listed({Value(150.0), Value(146.0), Value(136.0)});
(void)({ const Value t140923 = P15_65235; ({ const Value t140924[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)}), listed({Value(50.0), Value((-6.0))})}), s2_65236}; invoke(t140923, NM(260), SITE(95726), t140924, uint32_t(2)); }); });
if (less(get(K_65232, NM(347), SITE(95727)), Value(0.3), 1)) {
(void)({ const Value t140925[] = {K_65232, P15_65235, listed({listed({Value((-46.0)), Value(4.0)}), listed({Value((-44.0)), Value(9.0)}), listed({Value((-30.0)), Value(12.0)}), listed({Value((-22.0)), Value(9.0)}), listed({Value((-14.0)), Value(13.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(8.0), Value(8.0)}), listed({Value(20.0), Value(11.0)}), listed({Value(38.0), Value(9.0)}), listed({Value(44.0), Value(3.0)})}), Value(function(w10360, "", 1, {T5_65234}, 2))}; call(G.cap_652, undefined, t140925, uint32_t(4)); });
}
(void)({ const Value t140926 = P15_65235; ({ const Value t140927[] = {Value((-38.0)), Value(3.0), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(3.0), Value(2.0), get(i_65233, NM(131), SITE(95728)), made(SHAPE(1322), {Value(1.0), Value(0.0), listed({Value(46.0), Value(44.0), Value(42.0)})})}; invoke(t140926, NM(269), SITE(95729), t140927, uint32_t(10)); }); });
for (Walk t140928(listed({Value((-34.0)), Value((-8.0)), Value(26.0)})); t140928.next();) { Value a2_65238 = t140928.now();
(void)({ const Value t140929 = P15_65235; ({ const Value t140930[] = {listed({listed({Value((num(a2_65238) - 4.0)), Value(11.0)}), listed({Value((num(a2_65238) - 3.0)), Value(14.0)}), listed({a2_65238, Value(15.0)}), listed({add(a2_65238, Value(3.0)), Value(14.0)}), listed({add(a2_65238, Value(4.0)), Value(11.0)})}), listed({Value(120.0), Value(88.0), Value(72.0)})}; invoke(t140929, NM(260), SITE(95730), t140930, uint32_t(2)); }); });
}
(void)({ const Value t140931 = P15_65235; ({ const Value t140932[] = {listed({listed({listed({Value((-44.0)), Value(5.0)}), listed({Value((-20.0)), Value(6.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(30.0), Value(6.0)})}), listed({listed({Value(6.0), Value(8.0)}), listed({Value(10.0), Value((-2.0))})})}), get(P15_65235, NM(254), SITE(95731)), Value(0.8)}; invoke(t140931, NM(261), SITE(95732), t140932, uint32_t(3)); }); });
(void)({ const Value t140933 = P15_65235; ({ const Value t140934[] = {listed({listed({listed({Value(12.0), Value(9.0)}), listed({Value(12.0), Value(17.0)})}), listed({listed({Value(10.2), Value(14.8)}), listed({Value(13.8), Value(14.8)})})}), listed({Value(110.0), Value(90.0), Value(72.0)}), Value(1.4)}; invoke(t140933, NM(261), SITE(95733), t140934, uint32_t(3)); }); });
return undefined;
}
// function 62251
Value w10367(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_65303 = c.fn->held_()[0]; const Value i_65298 = c.fn->held_()[1]; const Value ups_65302 = c.fn->held_()[2];  const Value t141152 = listOf(c[0]); Value a2_65305 = element(t141152, 0.0); Value b_65306 = element(t141152, 1.0); Value e_65307 = c[1]; 
(void)({ const Value t141153 = hill2_65303; ({ const Value t141154[] = {listed({a2_65305, add(b_65306, Value((6.0 * (num(({ const Value t141155[] = {get(i_65298, NM(131), SITE(95860)), add(Value(30.0), e_65307)}; call(G.hash_228, undefined, t141155, uint32_t(2)); })) - 0.5))))})}; invoke(t141153, NM(2), SITE(95861), t141154, uint32_t(1)); }); });
Value n3_65308 = element(ups_65302, add(e_65307, Value(1.0)));
if (truthy(n3_65308)) {
for (Walk t141156(listed({Value(0.33), Value(0.67)})); t141156.next();) { Value u_65309 = t141156.now();
(void)({ const Value t141157 = hill2_65303; ({ const Value t141158[] = {listed({({ const Value t141159[] = {a2_65305, element(n3_65308, 0.0), u_65309}; call(G.mix3_225, undefined, t141159, uint32_t(3)); }), ({ Value t141163 = ({ const Value t141160[] = {b_65306, element(n3_65308, 1.0), u_65309}; call(G.mix3_225, undefined, t141160, uint32_t(3)); }); add(t141163, Value(({ double t141162 = (less(e_65307, Value(3.0), 1) ? 16.0 : 5.0); (t141162 * (num(({ const Value t141161[] = {get(i_65298, NM(131), SITE(95862)), add(Value(50.0), e_65307), Value(double(i32((num(u_65309) * 9.0)) | i32(0.0)))}; call(G.hash_228, undefined, t141161, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t141157, NM(2), SITE(95863), t141158, uint32_t(1)); }); });
}
}
return undefined;
}
// function 62712
Value w10420(const Call& c) { (void)c;   const Value s2_65620 = c.fn->held_()[0];  Value i_65621 = c[0]; 
return ({ const Value t141978[] = {({ const Value t141979 = s2_65620; ({ const Value t141980[] = {i_65621, add(i_65621, Value(2.0))}; invoke(t141979, NM(226), SITE(96405), t141980, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(96404)), undefined, t141978, uint32_t(2)); });
}
// swisslake 62974
Value w10445(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65729 = c[0]; Value X_65730 = c[1]; 
return Value((640.0 + (330.0 * num(({ const Value t142337[] = {sd_65729, Value(1422.0), Value((num(X_65730) / 3000.0))}; call(G.noise_229, undefined, t142337, uint32_t(3)); })))));
}
// r 63861
Value f10551(double a2_66180, double b_66181, double t_66176, double up6_66175) { 
return listed({Value(((0.5 + (a2_66180 * std::cos(t_66176))) - (b_66181 * std::sin(t_66176)))), Value(((up6_66175 + ((a2_66180 * std::sin(t_66176)) * 0.8)) + ((b_66181 * std::cos(t_66176)) * 0.8)))});
}
// iceposts 63902
Value w10556(const Call& c) { Globals& G = *now_; (void)c;     Value K_66201 = c[0]; Value q2_66202 = c[1]; Value T5_66203 = c[2]; 
Value P15_66204 = f128(K_66201, T5_66203, undefined);
(void)({ const Value t143180 = listed({listed({TX(7464), Value((-8.0))}), listed({TX(7465), Value(0.0)}), listed({TX(7466), Value(8.0)})}); ({ const Value t143181[] = {Value(function(w10557, "", 1, {P15_66204}, 2))}; invoke(t143180, NM(21), SITE(97156), t143181, uint32_t(1)); }); });
if (truthy(({ const Value t143182[] = {K_66201}; call(G.out4_2043, undefined, t143182, uint32_t(1)); }))) {
{
(void)({ const Value t143183[] = {K_66201, q2_66202, Value(2.0), made(SHAPE(213), {Value((-1.0)), TX(76)})}; call(G.one3_2046, undefined, t143183, uint32_t(4)); });
(void)({ const Value t143184[] = {K_66201, q2_66202, Value(3.0), made(SHAPE(213), {Value((-1.0)), TX(665)}), Value(1.0)}; call(G.one3_2046, undefined, t143184, uint32_t(5)); });
}
}
return undefined;
}
// function 64474
Value w10602(const Call& c) { (void)c;      
return Value(0.0);
}
// rig 64737
Value w10653(const Call& c) { Globals& G = *now_; (void)c;     Value name_66600 = c[0]; Value high4_66601 = c[1]; Value box10_66602 = c[2]; Value ribs3_66603 = c[3]; 
(void)({ Value t143962 = G.RIG_2102; ({ const Value t143961 = listed({({ const Value t143959[] = {box10_66602}; call(G.P24_2075, undefined, t143959, uint32_t(1)); }), ({ const Value t143960[] = {ribs3_66603}; call(G.P24_2075, undefined, t143960, uint32_t(1)); })}); put(t143962, name_66600, t143961); t143961; }); });
(void)({ Value t143967 = made(SHAPE(1662), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(7484), TX(7485), TX(7486), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_2099, TX(7487)}); f2495(name_66600, t143967, made(SHAPE(1663), {Value(3.4), Value((-12.3)), high4_66601, ({ const Value t143963[] = {({ const Value t143964[] = {box10_66602, Value((-3.0))}; call(G.slide2_2067, undefined, t143964, uint32_t(2)); })}; call(G.P24_2075, undefined, t143963, uint32_t(1)); }), ({ const Value t143965[] = {({ const Value t143966[] = {ribs3_66603, Value((-3.0))}; call(G.slide2_2067, undefined, t143966, uint32_t(2)); })}; call(G.P24_2075, undefined, t143965, uint32_t(1)); }), TX(7488), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// motel 65140
Value w10662(const Call& c) { Globals& G = *now_; (void)c;     Value K_66634 = c[0]; Value i_66635 = c[1]; Value T5_66636 = c[2]; 
const Value t144002 = T5_66636; needObject(t144002); Value r_66637 = get(t144002, NM(152), SITE(97612)); Value P15_66638 = ({ const Value t144003[] = {K_66634, get(T5_66636, NM(108), SITE(97613)), add(get(T5_66636, NM(8), SITE(97614)), Value(1.0)), get(T5_66636, NM(250), SITE(97615)), get(T5_66636, NM(48), SITE(97616))}; call(G.pen4_2079, undefined, t144003, uint32_t(5)); }); Value mat5_66639 = ({ const Value t144004[] = {K_66634}; call(G.near5_2077, undefined, t144004, uint32_t(1)); }); double n3_66640 = 7.0; Value wall5_66641 = ({ const Value t144005[] = {({ Value t144007 = listed({listed({Value(226.0), Value(206.0), Value(176.0)}), listed({Value(206.0), Value(188.0), Value(166.0)}), listed({Value(214.0), Value(158.0), Value(132.0)}), listed({Value(176.0), Value(196.0), Value(190.0)})}); element(t144007, double(i32((num(({ const Value t144006[] = {Value(1.0)}; call(r_66637, undefined, t144006, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_66639, undefined, t144005, uint32_t(1)); }); Value door4_66642 = ({ const Value t144008[] = {({ Value t144010 = listed({listed({Value(62.0), Value(138.0), Value(142.0)}), listed({Value(178.0), Value(72.0), Value(58.0)}), listed({Value(202.0), Value(146.0), Value(62.0)}), listed({Value(84.0), Value(108.0), Value(152.0)})}); element(t144010, double(i32((num(({ const Value t144009[] = {Value(2.0)}; call(r_66637, undefined, t144009, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_66639, undefined, t144008, uint32_t(1)); }); Value roof5_66643 = ({ const Value t144011[] = {listed({Value(122.0), Value(92.0), Value(78.0)})}; call(mat5_66639, undefined, t144011, uint32_t(1)); }); const Value t144012 = K_66634; needObject(t144012); Value c2_66644 = get(t144012, NM(154), SITE(97617));
(void)({ const double t144013 = 0.9; set(c2_66644, NM(177), Value(t144013), SITE(97618)); t144013; });
(void)({ const Value t144014 = P15_66638; ({ const Value t144015[] = {Value(4.0), Value(0.0), Value((n3_66640 * 4.3)), Value(2.9), wall5_66641}; invoke(t144014, NM(107), SITE(97619), t144015, uint32_t(5)); }); });
{ double e_66646 = 0.0;
for (; (e_66646 < n3_66640); (e_66646 = (e_66646 + 1.0))) {
{
double a2_66647 = (4.0 + (e_66646 * 4.3));
(void)({ const Value t144017 = P15_66638; ({ const Value t144018[] = {Value((a2_66647 + 0.5)), Value(0.0), Value(0.95), Value(2.05), door4_66642}; invoke(t144017, NM(107), SITE(97620), t144018, uint32_t(5)); }); });
(void)({ const Value t144019 = P15_66638; ({ const Value t144020[] = {Value((a2_66647 + 1.8)), Value(0.85), Value(1.8), Value(1.1), ({ const Value t144021[] = {K_66634, ({ const Value t144022[] = {Value((20.0 + e_66646))}; call(r_66637, undefined, t144022, uint32_t(1)); })}; call(G.pane2_2078, undefined, t144021, uint32_t(2)); }), Value(true)}; invoke(t144019, NM(107), SITE(97621), t144020, uint32_t(6)); }); });
(void)({ const Value t144023 = P15_66638; ({ const Value t144024[] = {Value((a2_66647 + 2.0)), Value(0.2), Value(1.1), Value(0.5), ({ const Value t144025[] = {listed({Value(150.0), Value(148.0), Value(142.0)})}; call(mat5_66639, undefined, t144025, uint32_t(1)); }), Value(false)}; invoke(t144023, NM(107), SITE(97622), t144024, uint32_t(6)); }); });
if (less(get(get(K_66634, NM(186), SITE(97623)), NM(218), SITE(97624)), Value(0.01), 1)) {
{
(void)({ const Value t144028 = ({ const Value t144026 = K_66634; ({ const Value t144027[] = {G.WARM11_2073, get(get(K_66634, NM(186), SITE(97625)), NM(218), SITE(97626))}; invoke(t144026, NM(248), SITE(97627), t144027, uint32_t(2)); }); }); set(c2_66644, NM(25), t144028, SITE(97628)); t144028; });
(void)({ const Value t144029 = c2_66644; ({ const Value t144030[] = {Value((num(({ const Value t144031 = P15_66638; ({ const Value t144032[] = {Value((a2_66647 + 1.62))}; invoke(t144031, NM(108), SITE(97629), t144032, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t144033 = P15_66638; ({ const Value t144034[] = {Value(2.2)}; invoke(t144033, NM(256), SITE(97630), t144034, uint32_t(1)); }); })) - 0.8)), Value(1.7), Value(1.7)}; invoke(t144029, NM(44), SITE(97631), t144030, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t144035 = P15_66638; ({ const Value t144036[] = {listed({listed({Value(3.2), Value(2.8)}), listed({Value(3.2), Value(3.15)}), listed({Value((5.0 + (n3_66640 * 4.3))), Value(3.15)}), listed({Value((5.0 + (n3_66640 * 4.3))), Value(2.8)})}), roof5_66643}; invoke(t144035, NM(260), SITE(97632), t144036, uint32_t(2)); }); });
if (less(get(get(K_66634, NM(186), SITE(97633)), NM(218), SITE(97634)), Value(0.01), 1)) {
(void)({ const Value t144037[] = {K_66634, P15_66638, listed({listed({listed({Value(3.2), Value(3.3)}), listed({Value((5.0 + (n3_66640 * 4.3))), Value(3.3)})})}), ({ Value t144039 = G.NEON2_2076; element(t144039, ({ Value t144038 = G.COLS2_2109; element(t144038, Jmod(num(get(i_66635, NM(131), SITE(97635))), 6.0)); })); }), Value(1.0)}; call(G.tube3_2081, undefined, t144037, uint32_t(5)); });
}
(void)({ const Value t144040 = P15_66638; ({ const Value t144041[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(3.4)}), listed({Value(3.4), Value(5.0)}), listed({Value(3.4), Value(0.0)})}), wall5_66641}; invoke(t144040, NM(260), SITE(97636), t144041, uint32_t(2)); }); });
(void)({ const Value t144042 = P15_66638; ({ const Value t144043[] = {listed({listed({Value((-10.4)), Value(3.1)}), listed({Value((-10.4)), Value(3.55)}), listed({Value(4.6), Value(5.5)}), listed({Value(4.6), Value(5.05)})}), roof5_66643}; invoke(t144042, NM(260), SITE(97637), t144043, uint32_t(2)); }); });
(void)({ const Value t144044 = P15_66638; ({ const Value t144045[] = {listed({listed({Value((-8.2)), Value(0.5)}), listed({Value((-8.2)), Value(3.0)}), listed({Value((-2.2)), Value(3.7)}), listed({Value((-2.2)), Value(0.5)})}), ({ const Value t144046 = K_66634; ({ const Value t144047[] = {({ const Value t144048 = K_66634; ({ const Value t144049[] = {({ const Value t144050 = get(K_66634, NM(186), SITE(97638)); ({ const Value t144051[] = {listed({Value(84.0), Value(104.0), Value(112.0)})}; invoke(t144050, NM(282), SITE(97639), t144051, uint32_t(1)); }); }), G.WARM11_2073, Value((0.75 * num(get(get(K_66634, NM(186), SITE(97640)), NM(218), SITE(97641)))))}; invoke(t144048, NM(249), SITE(97642), t144049, uint32_t(3)); }); })}; invoke(t144046, NM(248), SITE(97643), t144047, uint32_t(1)); }); })}; invoke(t144044, NM(260), SITE(97644), t144045, uint32_t(2)); }); });
(void)({ const Value t144052 = P15_66638; ({ const Value t144053[] = {listed({listed({listed({Value((-6.2)), Value(0.5)}), listed({Value((-6.2)), Value(3.2)})}), listed({listed({Value((-4.2)), Value(0.5)}), listed({Value((-4.2)), Value(3.45)})})})}; invoke(t144052, NM(261), SITE(97645), t144053, uint32_t(1)); }); });
(void)({ const Value t144054 = P15_66638; ({ const Value t144055[] = {Value((-1.2)), Value(0.0), Value(1.2), Value(2.2), door4_66642}; invoke(t144054, NM(107), SITE(97646), t144055, uint32_t(5)); }); });
(void)({ const Value t144056 = P15_66638; ({ const Value t144057[] = {TX(7492), Value((0.1 + 1.6)), Value(2.5), Value(0.62), ({ const Value t144058 = K_66634; ({ const Value t144059[] = {G.WHITE10_2072, Value(0.8)}; invoke(t144058, NM(248), SITE(97647), t144059, uint32_t(2)); }); })}; invoke(t144056, NM(37), SITE(97648), t144057, uint32_t(5)); }); });
if (less(({ const Value t144060[] = {Value(3.0)}; call(r_66637, undefined, t144060, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t144061 = P15_66638; ({ const Value t144062[] = {listed({listed({listed({Value(37.5), Value(0.0)}), listed({Value(37.2), Value(8.2)})})}), ({ const Value t144063[] = {listed({Value(120.0), Value(98.0), Value(76.0)})}; call(mat5_66639, undefined, t144063, uint32_t(1)); }), Value(Jmax(1.4, (0.34 * num(get(T5_66636, NM(250), SITE(97649))))))}; invoke(t144061, NM(261), SITE(97650), t144062, uint32_t(3)); }); });
Value l2_66648 = Value(array());
{ double e_66649 = 0.0;
for (; (e_66649 < 11.0); (e_66649 = (e_66649 + 1.0))) {
{
double t_66650 = ((-0.35) + ((e_66649 / 10.0) * 3.85));
(void)({ const Value t144065 = l2_66648; ({ const Value t144066[] = {listed({listed({Value(37.2), Value(8.2)}), listed({Value((37.2 + (std::cos(t_66650) * 1.4))), Value((8.3 + (std::sin(t_66650) * 1.2)))}), listed({Value((37.2 + (std::cos(t_66650) * 2.3))), Value((7.9 + (std::sin(t_66650) * 1.0)))})})}; invoke(t144065, NM(2), SITE(97651), t144066, uint32_t(1)); }); });
}
} }
(void)({ const Value t144067 = P15_66638; ({ const Value t144068[] = {l2_66648, ({ const Value t144069[] = {listed({Value(96.0), Value(110.0), Value(73.0)})}; call(mat5_66639, undefined, t144069, uint32_t(1)); }), Value(1.5)}; invoke(t144067, NM(261), SITE(97652), t144068, uint32_t(3)); }); });
}
}
(void)f2540(K_66634, P15_66638, (-17.0), made(SHAPE(1664), {get(i_66635, NM(131), SITE(97653)), ({ Value t144070 = get(G.NAMES5_2108, NM(3042), SITE(97654)); element(t144070, Jmod(num(get(i_66635, NM(131), SITE(97655))), 6.0)); })}));
Value l_66645 = Value(array());
{ double e_66651 = 0.0;
for (; (e_66651 < 4.0); (e_66651 = (e_66651 + 1.0))) {
if (less(({ const Value t144072[] = {Value((40.0 + e_66651))}; call(r_66637, undefined, t144072, uint32_t(1)); }), Value(0.62), 0)) {
(void)({ const Value t144073 = l_66645; ({ const Value t144074[] = {listed({Value((7.0 + (e_66651 * 8.2))), ({ Value t144076 = listed({TX(1338), TX(2006), TX(2098), TX(6621), TX(348)}); element(t144076, double(i32((num(({ const Value t144075[] = {Value((44.0 + e_66651))}; call(r_66637, undefined, t144075, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), ({ Value t144078 = listed({TX(2010), TX(2007), TX(405), TX(7493), TX(7494)}); element(t144078, double(i32((num(({ const Value t144077[] = {Value((48.0 + e_66651))}; call(r_66637, undefined, t144077, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value((less(({ const Value t144079[] = {Value((52.0 + e_66651))}; call(r_66637, undefined, t144079, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; invoke(t144073, NM(2), SITE(97656), t144074, uint32_t(1)); }); });
}
} }
(void)({ const Value t144080[] = {K_66634, i_66635, Value((num(get(i_66635, NM(133), SITE(97657))) - 6.0)), l_66645}; call(G.cars_2110, undefined, t144080, uint32_t(4)); });
if (less(({ const Value t144081[] = {Value(6.0)}; call(r_66637, undefined, t144081, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t144082[] = {K_66634, Value((1.0 - num(({ const Value t144083[] = {K_66634, ({ const Value t144084[] = {Value(61.0)}; call(r_66637, undefined, t144084, uint32_t(1)); }), Value((-2.0)), Value((-8.0))}; call(G.night__2111, undefined, t144083, uint32_t(4)); })))), Value(function(w10663, "", 0, {K_66634, i_66635, r_66637}, 2))}; call(G.shown_2112, undefined, t144082, uint32_t(3)); });
}
return undefined;
}
// function 65582
Value w10687(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66861 = c.fn->held_()[0]; const Value i_66862 = c.fn->held_()[1];   
return ({ const Value t145006[] = {K_66861, i_66862, Value(3.0), Value((num(get(i_66862, NM(133), SITE(98201))) - 3.0)), Value(Jmod(num(get(i_66862, NM(131), SITE(98202))), 71.0)), made(SHAPE(1337), {TX(65), TX(665), Value((-1.0))})}; call(G.people2_2113, undefined, t145006, uint32_t(6)); });
}
// longhorns 65789
Value w10717(const Call& c) { (void)c;     Value K_67031 = c[0]; Value q2_67032 = c[1]; Value T5_67033 = c[2]; 
(void)({ const Value t145526 = K_67031; ({ const Value t145527[] = {q2_67032, TX(1211), made(SHAPE(1274), {Value(double(i32((3.0 + (num(({ const Value t145528 = T5_67033; ({ const Value t145529[] = {Value(1.0)}; invoke(t145528, NM(152), SITE(98596), t145529, uint32_t(1)); }); })) * 6.0))) | i32(0.0))), Value(20.0), listed({listed({TX(7537), TX(7538)}), listed({TX(7539), TX(7540)}), listed({TX(7541), TX(7542)}), listed({TX(7543), TX(7544)})})})}; invoke(t145526, NM(1473), SITE(98597), t145527, uint32_t(3)); }); });
return undefined;
}
// cone3 66325
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value sd_67334 = c[0]; Value k_67335 = c[1]; Value X_67336 = c[2]; Value w_67337 = c[3]; 
double u_67338 = (num(X_67336) / num(w_67337)); double i_67339 = std::floor(u_67338);
double h4_67340 = 0.0;
{ double e_67341 = (i_67339 - 1.0);
for (; (e_67341 <= (i_67339 + 1.0)); (e_67341 = (e_67341 + 1.0))) {
{
double c2_67342 = ({ double t146376 = (e_67341 + 0.5); (t146376 + (0.5 * (num(({ const Value t146375[] = {sd_67334, k_67335, Value(e_67341)}; call(G.hash_228, undefined, t146375, uint32_t(3)); })) - 0.5))); }); double r_67343 = (0.55 + (0.4 * num(({ const Value t146377[] = {sd_67334, add(k_67335, Value(1.0)), Value(e_67341)}; call(G.hash_228, undefined, t146377, uint32_t(3)); })))); double d_67344 = (std::fabs((u_67338 - c2_67342)) / r_67343);
if ((d_67344 < 1.0)) {
(void)(h4_67340 = ({ double t146379 = h4_67340; Jmax(t146379, ((0.35 + (0.65 * num(({ const Value t146378[] = {sd_67334, add(k_67335, Value(2.0)), Value(e_67341)}; call(G.hash_228, undefined, t146378, uint32_t(3)); })))) * Jpow((1.0 - d_67344), 0.82))); }));
}
}
} }
return Value(h4_67340);
}
// function 66998
Value w10830(const Call& c) { Globals& G = *now_; (void)c;   const Value p_67575 = c.fn->held_()[0]; const Value T5_67574 = c.fn->held_()[1];  Value K2_67580 = c[0]; 
return ({ const Value t146695 = global(NM(50), SITE(99295)); ({ const Value t146696[] = {f128(K2_67580, made(SHAPE(38), {get(p_67575, NM(7), SITE(99296)), get(p_67575, NM(8), SITE(99297)), get(T5_67574, NM(250), SITE(99298)), ({ const Value t146697[] = {K2_67580, get(T5_67574, NM(133), SITE(99299))}; call(G.near23_2010, undefined, t146697, uint32_t(2)); }), get(T5_67574, NM(254), SITE(99300)), get(T5_67574, NM(152), SITE(99301))}), undefined), made(SHAPE(447), {K2_67580})}; invoke(t146695, NM(443), SITE(99302), t146696, uint32_t(2)); }); });
}
// dip 67737
Value w10873(const Call& c) { Globals& G = *now_; (void)c;     Value z_67670 = c[0]; 
return Value((232.0 * num(({ const Value t146818[] = {z_67670, Value(5000.0), Value(14500.0)}; call(G.ease_227, undefined, t146818, uint32_t(3)); }))));
}
// creek 69709
Value w11054(const Call& c) { Globals& G = *now_; (void)c;     Value K_68741 = c[0]; Value P15_68742 = c[1]; Value a2_68743 = c[2]; Value b_68744 = c[3]; Value s2_68745 = c[4]; 
double n3_68746 = 16.0; Value up6_68747 = Value(array()); Value low9_68748 = Value(array());
{ double e_68749 = 0.0;
for (; (e_68749 <= n3_68746); (e_68749 = (e_68749 + 1.0))) {
{
double u_68750 = (e_68749 / n3_68746); Value x_68751 = add(a2_68743, Value(((num(b_68744) - num(a2_68743)) * u_68750))); double w_68752 = (0.17 * Jpow(std::sin((M_PI * u_68750)), 0.5));
(void)({ const Value t149659 = up6_68747; ({ const Value t149660[] = {listed({x_68751, Value((0.05 + (w_68752 * (0.7 + (0.6 * num(({ const Value t149661[] = {s2_68745, Value(e_68749), Value(1.0)}; call(G.hash_228, undefined, t149661, uint32_t(3)); })))))))})}; invoke(t149659, NM(2), SITE(101094), t149660, uint32_t(1)); }); });
(void)({ const Value t149662 = low9_68748; ({ const Value t149663[] = {listed({x_68751, Value((0.02 - (w_68752 * (0.7 + (0.6 * num(({ const Value t149664[] = {s2_68745, Value(e_68749), Value(2.0)}; call(G.hash_228, undefined, t149664, uint32_t(3)); })))))))})}; invoke(t149662, NM(2), SITE(101095), t149663, uint32_t(1)); }); });
}
} }
(void)({ const Value t149665 = P15_68742; ({ const Value t149666[] = {({ Arr* t149667 = array(2); spread(t149667, up6_68747); spread(t149667, ({ const Value t149668 = low9_68748; invoke(t149668, NM(216), SITE(101096), nullptr, uint32_t(0)); })); Value{t149667}; }), ({ const Value t149669 = K_68741; ({ const Value t149670[] = {({ const Value t149671 = K_68741; ({ const Value t149672[] = {get(get(K_68741, NM(186), SITE(101097)), NM(289), SITE(101098)), get(get(K_68741, NM(186), SITE(101099)), NM(78), SITE(101100)), Value(0.4)}; invoke(t149671, NM(249), SITE(101101), t149672, uint32_t(3)); }); })}; invoke(t149669, NM(248), SITE(101102), t149670, uint32_t(1)); }); }), Value(false)}; invoke(t149665, NM(260), SITE(101103), t149666, uint32_t(3)); }); });
(void)({ const Value t149673 = P15_68742; ({ const Value t149674[] = {listed({listed({listed({add(a2_68743, Value(((num(b_68744) - num(a2_68743)) * 0.2))), Value(0.06)}), listed({add(a2_68743, Value(((num(b_68744) - num(a2_68743)) * 0.42))), Value(0.04)})}), listed({listed({add(a2_68743, Value(((num(b_68744) - num(a2_68743)) * 0.55))), Value((-0.03))}), listed({add(a2_68743, Value(((num(b_68744) - num(a2_68743)) * 0.8))), Value(0.0)})})}), ({ const Value t149675 = K_68741; ({ const Value t149676[] = {({ const Value t149677 = K_68741; ({ const Value t149678[] = {get(get(K_68741, NM(186), SITE(101104)), NM(289), SITE(101105)), G.WHITE2_421, Value((0.4 * num(get(get(K_68741, NM(186), SITE(101106)), NM(278), SITE(101107)))))}; invoke(t149677, NM(249), SITE(101108), t149678, uint32_t(3)); }); }), Value(0.7)}; invoke(t149675, NM(248), SITE(101109), t149676, uint32_t(2)); }); }), Value(0.8)}; invoke(t149673, NM(261), SITE(101110), t149674, uint32_t(3)); }); });
{ double e_68753 = 0.0;
for (; (e_68753 < 7.0); (e_68753 = (e_68753 + 1.0))) {
{
Value x_68754 = add(a2_68743, Value(({ double t149681 = (num(b_68744) - num(a2_68743)); (t149681 * (0.06 + (0.88 * num(({ const Value t149680[] = {s2_68745, Value(e_68753), Value(3.0)}; call(G.hash_228, undefined, t149680, uint32_t(3)); }))))); }))); double y_68755 = (truthy(double(i32(e_68753) & i32(1.0))) ? 0.12 : (-0.16)); double k_68756 = (0.14 + (0.16 * num(({ const Value t149682[] = {s2_68745, Value(e_68753), Value(4.0)}; call(G.hash_228, undefined, t149682, uint32_t(3)); }))));
(void)({ const Value t149683 = P15_68742; ({ const Value t149684[] = {listed({listed({Value((num(x_68754) - k_68756)), Value(y_68755)}), listed({Value((num(x_68754) - (k_68756 * 0.6))), Value((y_68755 + (k_68756 * 0.8)))}), listed({add(x_68754, Value((k_68756 * 0.5))), Value((y_68755 + (k_68756 * 0.7)))}), listed({add(x_68754, Value(k_68756)), Value(y_68755)})}), listed({Value(164.0), Value(152.0), Value(138.0)})}; invoke(t149683, NM(260), SITE(101111), t149684, uint32_t(2)); }); });
}
} }
return undefined;
}
// sailcart 69786
Value w11069(const Call& c) { Globals& G = *now_; (void)c;     Value K_68831 = c[0]; Value q2_68832 = c[1]; Value T5_68833 = c[2]; 
Value g_68834 = ({ const Value t149801[] = {K_68831, Value(240.0), Value((9.0 + (num(({ const Value t149802 = get(get(K_68831, NM(145), SITE(101191)), NM(334), SITE(101192)); truthy(t149802) ? t149802 : Value(3.0); })) * 0.6))), Value((num(({ const Value t149803 = T5_68833; ({ const Value t149804[] = {Value(1.0)}; invoke(t149803, NM(152), SITE(101193), t149804, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_429, undefined, t149801, uint32_t(4)); }); const Value t149808 = listOf(({ const Value t149805 = T5_68833; ({ const Value t149806[] = {({ Value t149807 = get(q2_68832, NM(77), SITE(101194)); add(t149807, get(g_68834, NM(7), SITE(101195))); })}; invoke(t149805, NM(53), SITE(101196), t149806, uint32_t(1)); }); })); Value x_68835 = element(t149808, 0.0); Value y_68836 = element(t149808, 1.0); Value P15_68837 = ({ Value t149811 = ({ Obj* t149809 = object(3); copyInto(t149809, T5_68833); t149809->put(NM(7), x_68835); t149809->put(NM(8), y_68836); Value{t149809}; }); f128(K_68831, t149811, made(SHAPE(209), {({ const Value t149810 = get(g_68834, NM(139), SITE(101197)); truthy(t149810) ? t149810 : Value(1.0); })})); });
(void)({ const Value t149812 = T5_68833; ({ const Value t149813[] = {x_68835, y_68836, Value(1.8)}; invoke(t149812, NM(330), SITE(101198), t149813, uint32_t(3)); }); });
(void)({ const Value t149814 = P15_68837; ({ const Value t149815[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P15_68837, NM(254), SITE(101199)), Value(1.3)}; invoke(t149814, NM(261), SITE(101200), t149815, uint32_t(3)); }); });
(void)({ const Value t149816 = P15_68837; ({ const Value t149817[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t149818 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t149818, Jmod(std::fabs(num(get(q2_68832, NM(135), SITE(101201)))), 3.0)); })}; invoke(t149816, NM(260), SITE(101202), t149817, uint32_t(2)); }); });
(void)({ const Value t149819 = P15_68837; ({ const Value t149820[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t149819, NM(246), SITE(101203), t149820, uint32_t(4)); }); });
(void)({ const Value t149821 = P15_68837; ({ const Value t149822[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t149821, NM(246), SITE(101204), t149822, uint32_t(4)); }); });
(void)({ const Value t149823 = K_68831; ({ const Value t149824[] = {({ Value t149825 = get(q2_68832, NM(77), SITE(101205)); add(t149825, get(g_68834, NM(7), SITE(101206))); }), get(q2_68832, NM(133), SITE(101207)), ({ Obj* t149826 = object(5); copyInto(t149826, ({ const Value t149827 = K_68831; ({ const Value t149828[] = {get(q2_68832, NM(135), SITE(101208))}; invoke(t149827, NM(368), SITE(101209), t149828, uint32_t(1)); }); })); t149826->put(NM(138), TX(921)); t149826->put(NM(139), ({ const Value t149829 = get(g_68834, NM(139), SITE(101210)); truthy(t149829) ? t149829 : Value(1.0); })); t149826->put(NM(98), Value(4.0)); t149826->put(NM(99), TX(6608)); Value{t149826}; })}; invoke(t149823, NM(151), SITE(101211), t149824, uint32_t(3)); }); });
return undefined;
}
// cottontail 69920
Value w11081(const Call& c) { Globals& G = *now_; (void)c;     Value K_68905 = c[0]; Value q2_68906 = c[1]; 
(void)({ const Value t150016[] = {K_68905, q2_68906, TX(764), Value(2.0), Value(2.4), made(SHAPE(1704), {listed({TX(7874), TX(7875)}), Value(0.8), Value(1.0)})}; call(G.flock_2267, undefined, t150016, uint32_t(6)); });
return undefined;
}
// lightvault 71248
Value w11225(const Call& c) { Globals& G = *now_; (void)c;     Value K_69727 = c[0]; Value i_69728 = c[1]; Value T5_69729 = c[2]; 
Value P15_69730 = ({ const Value t152119[] = {K_69727, T5_69729}; call(G.kit4_2273, undefined, t152119, uint32_t(2)); }); Value c2_69731 = get(K_69727, NM(154), SITE(102625)); Value d_69732 = get(get(K_69727, NM(186), SITE(102626)), NM(218), SITE(102627)); Value L3_69733 = get(K_69727, NM(186), SITE(102628)); double W9_69734 = 19.0; double H6_69735 = 27.0; double vx_69736 = 0.0; double vy_69737 = 6.0; double n3_69738 = 7.0; double lum2_69739 = (0.35 + (0.65 * num(d_69732)));
(void)({ const Value t152120 = P15_69730; ({ const Value t152121[] = {listed({listed({Value(((-W9_69734) - 6.0)), Value((-0.6))}), f11226(((-W9_69734) - 6.0), 0.0, Value(f11227(n3_69738)), vx_69736, vy_69737), f11226((W9_69734 + 6.0), 0.0, Value(f11227(n3_69738)), vx_69736, vy_69737), listed({Value((W9_69734 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t152120, NM(260), SITE(102629), t152121, uint32_t(3)); }); });
(void)({ const Value t152122 = P15_69730; ({ const Value t152123[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t152124[] = {K_69727, Value(2.0), Value(12.0)}; call(G.hue2_2165, undefined, t152124, uint32_t(3)); }), Value(0.3)}; invoke(t152122, NM(274), SITE(102630), t152123, uint32_t(5)); }); });
{ double e_69751 = (n3_69738 - 1.0);
for (; (e_69751 >= 0.0); (e_69751 = (e_69751 - 1.0))) {
{
double u0_69752 = f11227(e_69751); double u1_69753 = f11227((e_69751 + 1.0));
for (Walk t152126(listed({Value((-1.0)), Value(1.0)})); t152126.next();) { Value s2_69754 = t152126.now();
{
double h4_69755 = (11.0 + (7.0 * num(({ const Value t152127[] = {get(i_69728, NM(131), SITE(102631)), Value(e_69751), add(s2_69754, Value(2.0))}; call(G.hash_228, undefined, t152127, uint32_t(3)); })))); Value q2_69756 = ({ Value t152129 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t152129, double(i32((num(({ const Value t152128[] = {get(i_69728, NM(131), SITE(102632)), Value(e_69751), add(s2_69754, Value(5.0))}; call(G.hash_228, undefined, t152128, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C6_69757 = ({ Value t152133 = G.NEON2_2076; element(t152133, ({ Value t152132 = G.COLS2_2109; element(t152132, Jmod(num(({ double t152131 = ({ double t152130 = (e_69751 * 2.0); (t152130 + (less(s2_69754, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t152131), get(i_69728, NM(131), SITE(102633))); })), 6.0)); })); }); double X_69758 = (W9_69734 * num(s2_69754));
(void)({ const Value t152134 = P15_69730; ({ const Value t152135[] = {listed({f11226(X_69758, 0.0, Value(u0_69752), vx_69736, vy_69737), f11226(X_69758, h4_69755, Value(u0_69752), vx_69736, vy_69737), f11226(X_69758, h4_69755, Value(u1_69753), vx_69736, vy_69737), f11226(X_69758, 0.0, Value(u1_69753), vx_69736, vy_69737)}), ({ const Value t152136 = K_69727; ({ const Value t152137[] = {({ const Value t152138 = K_69727; ({ const Value t152139[] = {({ const Value t152140 = get(K_69727, NM(186), SITE(102634)); ({ const Value t152141[] = {q2_69756}; invoke(t152140, NM(282), SITE(102635), t152141, uint32_t(1)); }); }), get(get(K_69727, NM(186), SITE(102636)), NM(78), SITE(102637)), Value((0.3 * num(get(L3_69733, NM(218), SITE(102638)))))}; invoke(t152138, NM(249), SITE(102639), t152139, uint32_t(3)); }); })}; invoke(t152136, NM(248), SITE(102640), t152137, uint32_t(1)); }); })}; invoke(t152134, NM(260), SITE(102641), t152135, uint32_t(2)); }); });
(void)({ const Value t152142[] = {K_69727, P15_69730, listed({f11226(X_69758, 0.0, Value(u0_69752), vx_69736, vy_69737), f11226(X_69758, h4_69755, Value(u0_69752), vx_69736, vy_69737), f11226(X_69758, h4_69755, Value(u1_69753), vx_69736, vy_69737), f11226(X_69758, 0.0, Value(u1_69753), vx_69736, vy_69737)}), C6_69757, Value(0.5)}; call(G.wash3_2278, undefined, t152142, uint32_t(5)); });
(void)({ const Value t152143 = P15_69730; ({ const Value t152144[] = {listed({f11226(X_69758, 0.3, Value(u0_69752), vx_69736, vy_69737), f11226(X_69758, 3.4, Value(u0_69752), vx_69736, vy_69737), f11226(X_69758, 3.4, Value(u1_69753), vx_69736, vy_69737), f11226(X_69758, 0.3, Value(u1_69753), vx_69736, vy_69737)}), ({ const Value t152145 = K_69727; ({ const Value t152146[] = {({ const Value t152147 = K_69727; ({ const Value t152148[] = {({ const Value t152149 = L3_69733; ({ const Value t152150[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t152149, NM(282), SITE(102642), t152150, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t152151 = L3_69733; ({ const Value t152152[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t152151, NM(126), SITE(102643), t152152, uint32_t(4)); }); }))))}; invoke(t152147, NM(249), SITE(102644), t152148, uint32_t(3)); }); })}; invoke(t152145, NM(248), SITE(102645), t152146, uint32_t(1)); }); }), Value(false)}; invoke(t152143, NM(260), SITE(102646), t152144, uint32_t(3)); }); });
(void)({ const Value t152153[] = {K_69727, P15_69730, listed({listed({f11226(X_69758, 4.2, Value(u0_69752), vx_69736, vy_69737), f11226(X_69758, 4.2, Value(u1_69753), vx_69736, vy_69737)}), listed({f11226(X_69758, h4_69755, Value(u0_69752), vx_69736, vy_69737), f11226(X_69758, h4_69755, Value(u1_69753), vx_69736, vy_69737)}), listed({f11226(X_69758, (h4_69755 * 0.6), Value(u0_69752), vx_69736, vy_69737), f11226(X_69758, (h4_69755 * 0.74), Value(((u0_69752 + u1_69753) / 2.0)), vx_69736, vy_69737), f11226(X_69758, (h4_69755 * 0.6), Value(u1_69753), vx_69736, vy_69737)})}), C6_69757, Value(((e_69751 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_2081, undefined, t152153, uint32_t(5)); });
{ double k_69759 = 0.0;
for (; (k_69759 < 4.0); (k_69759 = (k_69759 + 1.0))) {
{
Value v_69760 = ({ const Value t152155[] = {Value(u0_69752), Value(u1_69753), Value(((k_69759 + 0.5) / 4.0))}; call(G.mix3_225, undefined, t152155, uint32_t(3)); }); Value p_69761 = f11226(X_69758, 4.8, v_69760, vx_69736, vy_69737);
(void)({ const Value t152156 = P15_69730; ({ const Value t152157[] = {element(p_69761, 0.0), element(p_69761, 1.0), Value(((e_69751 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t152159 = ({ double t152158 = (num(get(K_69727, NM(148), SITE(102647))) * 2.4); (t152158 - k_69759); }); (t152159 - (e_69751 * 4.0)); })))))}; invoke(t152156, NM(272), SITE(102648), t152157, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_69762 = (n3_69738 - 1.0);
for (; (e_69762 >= 0.0); (e_69762 = (e_69762 - 1.0))) {
{
Value A3_69763 = f11228(f11227(e_69762), W9_69734, vx_69736, vy_69737); Value B13_69764 = f11228(f11227((e_69762 + 1.0)), W9_69734, vx_69736, vy_69737); Value g_69765 = ({ const Value t152161 = c2_69731; ({ const Value t152162[] = {({ const Value t152163 = P15_69730; ({ const Value t152164[] = {Value((-W9_69734))}; invoke(t152163, NM(108), SITE(102649), t152164, uint32_t(1)); }); }), Value(0.0), ({ const Value t152165 = P15_69730; ({ const Value t152166[] = {Value(W9_69734)}; invoke(t152165, NM(108), SITE(102650), t152166, uint32_t(1)); }); }), Value(0.0)}; invoke(t152161, NM(280), SITE(102651), t152162, uint32_t(4)); }); });
{ double k_69766 = 0.0;
for (; (k_69766 <= 6.0); (k_69766 = (k_69766 + 1.0))) {
{
double v_69767 = (0.5 + (0.5 * std::sin(({ double t152169 = ({ double t152168 = (num(get(K_69727, NM(148), SITE(102652))) * 0.7); (t152168 + (e_69762 * 0.9)); }); (t152169 - (k_69766 * 0.8)); })))); double w_69768 = (0.5 + (0.5 * std::sin(({ double t152171 = ({ double t152170 = (num(get(K_69727, NM(148), SITE(102653))) * 0.37); (t152170 - (e_69762 * 0.6)); }); (t152171 + (k_69766 * 1.3)); }))));
(void)({ const Value t152172 = g_69765; ({ const Value t152173[] = {Value((k_69766 / 6.0)), ({ const Value t152174 = K_69727; ({ const Value t152175[] = {({ const Value t152176 = K_69727; ({ const Value t152177[] = {({ const Value t152178 = K_69727; ({ const Value t152179[] = {({ const Value t152180[] = {K_69727, Value(Jmod(num(get(i_69728, NM(131), SITE(102654))), 5.0)), Value(12.0)}; call(G.hue2_2165, undefined, t152180, uint32_t(3)); }), ({ const Value t152181[] = {K_69727, Value((Jmod(num(get(i_69728, NM(131), SITE(102655))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_2165, undefined, t152181, uint32_t(3)); }), Value(v_69767)}; invoke(t152178, NM(249), SITE(102656), t152179, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_69768))}; invoke(t152176, NM(249), SITE(102657), t152177, uint32_t(3)); }); }), Value(lum2_69739)}; invoke(t152174, NM(248), SITE(102658), t152175, uint32_t(2)); }); })}; invoke(t152172, NM(43), SITE(102659), t152173, uint32_t(2)); }); });
}
} }
(void)({ const Value t152182 = c2_69731; invoke(t152182, NM(174), SITE(102660), nullptr, uint32_t(0)); });
for (Walk t152183(({ Arr* t152184 = array(2); spread(t152184, A3_69763); spread(t152184, ({ const Value t152186 = ({ const Value t152185 = B13_69764; invoke(t152185, NM(226), SITE(102661), nullptr, uint32_t(0)); }); invoke(t152186, NM(216), SITE(102662), nullptr, uint32_t(0)); })); Value{t152184}; })); t152183.next();) { Value p_69769 = t152183.now();
(void)({ const Value t152187 = c2_69731; ({ const Value t152188[] = {({ const Value t152189 = P15_69730; ({ const Value t152190[] = {element(p_69769, 0.0)}; invoke(t152189, NM(108), SITE(102663), t152190, uint32_t(1)); }); }), ({ const Value t152191 = P15_69730; ({ const Value t152192[] = {element(p_69769, 1.0)}; invoke(t152191, NM(256), SITE(102664), t152192, uint32_t(1)); }); })}; invoke(t152187, NM(180), SITE(102665), t152188, uint32_t(2)); }); });
}
(void)({ const Value t152193 = c2_69731; invoke(t152193, NM(179), SITE(102666), nullptr, uint32_t(0)); });
if (less(d_69732, Value(0.9), 0)) {
{
(void)({ const Value t152196 = ({ const Value t152194 = P15_69730; ({ const Value t152195[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t152194, NM(188), SITE(102667), t152195, uint32_t(1)); }); }); set(c2_69731, NM(25), t152196, SITE(102668)); t152196; });
(void)({ const Value t152197 = c2_69731; invoke(t152197, NM(176), SITE(102669), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t152198 = g_69765; set(c2_69731, NM(25), t152198, SITE(102670)); t152198; });
(void)({ const Value t152199 = c2_69731; invoke(t152199, NM(176), SITE(102671), nullptr, uint32_t(0)); });
{ double q2_69770 = 0.0;
for (; (q2_69770 < 9.0); (q2_69770 = (q2_69770 + 1.0))) {
{
double s2_69771 = Jmod(num(get(i_69728, NM(131), SITE(102672))), 3.0); Value v_69772 = ({ Value t152201 = get(K_69727, NM(148), SITE(102673)); f60(t152201, 0.06, q2_69770, Value(9.0), undefined); }); double a2_69773 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t152202[] = {Value(e_69762), Value(q2_69770), Value(7.0)}; call(G.hash_228, undefined, t152202, uint32_t(3)); }), v_69772)), 1.0)))); Value u_69774 = ({ const Value t152203[] = {Value(f11227(e_69762)), Value(f11227((e_69762 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t152204[] = {Value(e_69762), Value(q2_69770), Value(8.0)}; call(G.hash_228, undefined, t152204, uint32_t(3)); })))))}; call(G.mix3_225, undefined, t152203, uint32_t(3)); }); const Value t152205 = listOf(f11226(((std::cos(a2_69773) * W9_69734) * 0.985), (15.0 + (std::sin(a2_69773) * 11.8)), u_69774, vx_69736, vy_69737)); Value px3_69775 = element(t152205, 0.0); Value py2_69776 = element(t152205, 1.0); double R4_69777 = ({ double t152208 = ({ double t152207 = (1.0 - num(u_69774)); (t152207 * (1.1 + (1.5 * num(({ const Value t152206[] = {Value(e_69762), Value(q2_69770), Value(9.0)}; call(G.hash_228, undefined, t152206, uint32_t(3)); }))))); }); (t152208 * num(get(P15_69730, NM(250), SITE(102674)))); }); double al_69778 = (lum2_69739 * ({ double t152209 = (num(v_69772) * 6.0); Jmin(Jmin(1.0, t152209), ((1.0 - num(v_69772)) * 6.0)); }));
if ((R4_69777 < 1.0)) {
continue;
}
(void)({ const Value t152210 = c2_69731; invoke(t152210, NM(31), SITE(102675), nullptr, uint32_t(0)); });
(void)({ const Value t152211 = c2_69731; ({ const Value t152212[] = {({ const Value t152213 = P15_69730; ({ const Value t152214[] = {px3_69775}; invoke(t152213, NM(108), SITE(102676), t152214, uint32_t(1)); }); }), ({ const Value t152215 = P15_69730; ({ const Value t152216[] = {py2_69776}; invoke(t152215, NM(256), SITE(102677), t152216, uint32_t(1)); }); })}; invoke(t152211, NM(195), SITE(102678), t152212, uint32_t(2)); }); });
(void)({ const Value t152217 = c2_69731; ({ const Value t152218[] = {Value(((-a2_69773) + (M_PI / 2.0)))}; invoke(t152217, NM(583), SITE(102679), t152218, uint32_t(1)); }); });
(void)({ const Value t152219 = c2_69731; ({ const Value t152220[] = {Value(1.0), Value(0.55)}; invoke(t152219, NM(170), SITE(102680), t152220, uint32_t(2)); }); });
(void)({ const Value t152221 = c2_69731; invoke(t152221, NM(174), SITE(102681), nullptr, uint32_t(0)); });
if ((s2_69771 == 0.0)) {
{ double k_69779 = 0.0;
for (; (k_69779 < 10.0); (k_69779 = (k_69779 + 1.0))) {
{
double b_69780 = ({ double t152224 = ({ double t152223 = (k_69779 / 10.0); (t152223 * G.TAU7_420); }); (t152224 + (num(get(K_69727, NM(148), SITE(102682))) * 0.3)); }); double rr2_69781 = (truthy(double(i32(k_69779) & i32(1.0))) ? (R4_69777 * 0.42) : R4_69777);
(void)({ const Value t152225 = c2_69731; ({ const Value t152226[] = {Value((std::cos(b_69780) * rr2_69781)), Value((std::sin(b_69780) * rr2_69781))}; invoke(t152225, NM(180), SITE(102683), t152226, uint32_t(2)); }); });
}
} }
} else {
if ((s2_69771 == 1.0)) {
{ double k_69782 = 0.0;
for (; (k_69782 <= 20.0); (k_69782 = (k_69782 + 1.0))) {
{
double b_69783 = ({ double t152228 = (k_69782 / 20.0); (t152228 * G.TAU7_420); }); double rr2_69784 = (R4_69777 * (0.55 + (0.45 * std::fabs(std::cos((b_69783 * 2.5))))));
(void)({ const Value t152229 = c2_69731; ({ const Value t152230[] = {Value((std::cos(b_69783) * rr2_69784)), Value((std::sin(b_69783) * rr2_69784))}; invoke(t152229, NM(180), SITE(102684), t152230, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t152231 = c2_69731; ({ const Value t152232[] = {Value(0.0), Value(0.0), Value((R4_69777 * 0.8)), Value(0.0), Value(G.TAU7_420)}; invoke(t152231, NM(190), SITE(102685), t152232, uint32_t(5)); }); });
}
}
(void)({ const Value t152233 = c2_69731; invoke(t152233, NM(179), SITE(102686), nullptr, uint32_t(0)); });
(void)({ const Value t152240 = ({ const Value t152234 = K_69727; ({ const Value t152235[] = {({ const Value t152236 = K_69727; ({ const Value t152237[] = {({ Value t152239 = G.HOT_2284; element(t152239, Jmod(({ double t152238 = q2_69770; (t152238 + e_69762); }), 5.0)); }), G.WHITE2_421, Value(0.15)}; invoke(t152236, NM(249), SITE(102687), t152237, uint32_t(3)); }); }), Value(al_69778)}; invoke(t152234, NM(248), SITE(102688), t152235, uint32_t(2)); }); }); set(c2_69731, NM(25), t152240, SITE(102689)); t152240; });
(void)({ const Value t152241 = c2_69731; invoke(t152241, NM(176), SITE(102690), nullptr, uint32_t(0)); });
(void)({ const Value t152242 = c2_69731; invoke(t152242, NM(38), SITE(102691), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t152243 = P15_69730; ({ const Value t152244[] = {listed({A3_69763}), (truthy(e_69762) ? ({ const Value t152245 = K_69727; ({ const Value t152246[] = {G.BLACK2_423, Value(0.3)}; invoke(t152245, NM(248), SITE(102692), t152246, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_69762) ? 0.8 : Jmax(2.0, (0.7 * num(get(P15_69730, NM(250), SITE(102693)))))))}; invoke(t152243, NM(261), SITE(102694), t152244, uint32_t(3)); }); });
}
} }
for (Walk t152247(listed({Value((-1.0)), Value(1.0)})); t152247.next();) { Value s2_69785 = t152247.now();
{
(void)({ const Value t152248 = P15_69730; ({ const Value t152249[] = {listed({listed({listed({Value((num(s2_69785) * W9_69734)), Value(0.0)}), listed({Value((num(s2_69785) * W9_69734)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P15_69730, NM(250), SITE(102695))))))}; invoke(t152248, NM(261), SITE(102696), t152249, uint32_t(3)); }); });
(void)({ const Value t152250 = P15_69730; ({ const Value t152251[] = {listed({listed({listed({Value((num(s2_69785) * W9_69734)), Value(9.0)}), listed({Value((num(s2_69785) * (W9_69734 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t152250, NM(261), SITE(102697), t152251, uint32_t(3)); }); });
}
}
if (less(d_69732, Value(0.02), 1)) {
(void)({ const Value t152252[] = {K_69727, ({ const Value t152253 = P15_69730; ({ const Value t152254[] = {Value(0.0)}; invoke(t152253, NM(108), SITE(102698), t152254, uint32_t(1)); }); }), ({ const Value t152255 = P15_69730; ({ const Value t152256[] = {Value(16.0)}; invoke(t152255, NM(256), SITE(102699), t152256, uint32_t(1)); }); }), Value((34.0 * num(get(P15_69730, NM(250), SITE(102700))))), ({ const Value t152257[] = {K_69727, Value(Jmod(num(get(i_69728, NM(131), SITE(102701))), 5.0)), Value(12.0)}; call(G.hue2_2165, undefined, t152257, uint32_t(3)); }), Value((0.32 * num(d_69732)))}; call(G.glow2_2080, undefined, t152252, uint32_t(6)); });
}
(void)({ const Value t152258[] = {K_69727, P15_69730, listed({f11228(0.0, W9_69734, vx_69736, vy_69737)}), get(G.NEON2_2076, NM(924), SITE(102702)), Value(2.0)}; call(G.tube3_2081, undefined, t152258, uint32_t(5)); });
(void)({ const Value t152259 = P15_69730; ({ const Value t152260[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t152259, NM(261), SITE(102703), t152260, uint32_t(3)); }); });
(void)({ const Value t152261 = P15_69730; ({ const Value t152262[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t152261, NM(107), SITE(102704), t152262, uint32_t(5)); }); });
(void)({ const Value t152263[] = {K_69727, P15_69730, TX(7965), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_2076, NM(835), SITE(102705)), ({ const Value t152264[] = {K_69727, get(i_69728, NM(131), SITE(102706))}; call(G.flick_2083, undefined, t152264, uint32_t(2)); })}; call(G.word2_2280, undefined, t152263, uint32_t(8)); });
(void)({ const Value t152265[] = {K_69727, P15_69730, ({ Value t152266 = listed({TX(7966), TX(7967), TX(7968)}); element(t152266, Jmod(num(get(i_69728, NM(131), SITE(102707))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_2076, NM(1562), SITE(102708))}; call(G.word2_2280, undefined, t152265, uint32_t(7)); });
Value l_69743 = Value(array());
{ double e_69786 = 0.0;
for (; (e_69786 < 15.0); (e_69786 = (e_69786 + 1.0))) {
(void)({ const Value t152268 = l_69743; ({ const Value t152269[] = {listed({Value(((num(({ const Value t152270[] = {get(i_69728, NM(131), SITE(102709)), Value(e_69786), Value(11.0)}; call(G.hash_228, undefined, t152270, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1651), {Value((less(({ const Value t152271[] = {Value(e_69786), Value(12.0)}; call(G.hash_228, undefined, t152271, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t152273 = listed({TX(65), TX(66), TX(1015), TX(65)}); element(t152273, double(i32((num(({ const Value t152272[] = {Value(e_69786), Value(13.0)}; call(G.hash_228, undefined, t152272, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t152275[] = {Value(e_69786), Value(14.0)}; call(G.hash_228, undefined, t152275, uint32_t(2)); }), Value(0.3), 0) ? TX(664) : (less(({ const Value t152274[] = {Value(e_69786), Value(14.0)}; call(G.hash_228, undefined, t152274, uint32_t(2)); }), Value(0.8), 1) ? TX(665) : ({ 0.0; undefined; })))})})}; invoke(t152268, NM(2), SITE(102710), t152269, uint32_t(1)); }); });
} }
(void)({ const Value t152276 = l_69743; ({ const Value t152277[] = {Value(function(w11230, "", 2, {K_69727, i_69728}, 2))}; invoke(t152276, NM(21), SITE(102711), t152277, uint32_t(1)); }); });
(void)({ Value t152278 = get(G.NEON2_2076, NM(924), SITE(102712)); Value t152279 = get(G.NEON2_2076, NM(1126), SITE(102713)); f2661(K_69727, P15_69730, 23.0, 22.0, 15.0, t152278, t152279, TX(7969), get(i_69728, NM(131), SITE(102714))); });
(void)({ Value t152280 = get(G.NEON2_2076, NM(1562), SITE(102715)); Value t152281 = get(G.NEON2_2076, NM(835), SITE(102716)); f2661(K_69727, P15_69730, (-45.0), 22.0, 13.0, t152280, t152281, TX(7970), add(get(i_69728, NM(131), SITE(102717)), Value(3.0))); });
return undefined;
}
// function 71399
Value w11239(const Call& c) { (void)c;     Value __69840 = c[0]; Value e_69841 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_69841) * 1.8))), Value(0.0)}), listed({Value(((-9.0) + (num(e_69841) * 1.8))), Value(1.05)})});
}
// watchtower 71407
Value w11240(const Call& c) { Globals& G = *now_; (void)c;     Value K_69842 = c[0]; Value i_69843 = c[1]; Value T5_69844 = c[2]; 
Value P15_69845 = ({ const Value t152432[] = {K_69842, ({ const Value t152433[] = {K_69842, i_69843, T5_69844}; call(G.atRoad_2275, undefined, t152433, uint32_t(3)); })}; call(G.kit4_2273, undefined, t152432, uint32_t(2)); }); Value q2_69846 = listed({Value(176.0), Value(140.0), Value(106.0)}); double H6_69847 = 20.6; Value c2_69848 = get(K_69842, NM(154), SITE(102808)); Value prof_69849 = listed({listed({Value((-4.7)), Value(0.0)}), listed({Value((-4.4)), Value(4.0)}), listed({Value((-4.0)), Value(12.0)}), listed({Value((-3.9)), Value(H6_69847)}), listed({Value(3.9), Value(H6_69847)}), listed({Value(4.0), Value(12.0)}), listed({Value(4.4), Value(4.0)}), listed({Value(4.7), Value(0.0)})});
(void)({ const Value t152434 = P15_69845; ({ const Value t152435[] = {listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(5.2)}), listed({Value(16.0), Value(5.2)}), listed({Value(16.8), Value(0.0)})}), listed({Value(168.0), Value(132.0), Value(100.0)})}; invoke(t152434, NM(260), SITE(102809), t152435, uint32_t(2)); }); });
(void)({ const Value t152436 = P15_69845; ({ const Value t152437[] = {listed({listed({Value(3.6), Value(5.0)}), listed({Value(4.0), Value(5.8)}), listed({Value(16.4), Value(5.8)}), listed({Value(16.6), Value(5.0)})}), ({ const Value t152438 = P15_69845; ({ const Value t152439[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; invoke(t152438, NM(264), SITE(102810), t152439, uint32_t(1)); }); })}; invoke(t152436, NM(260), SITE(102811), t152437, uint32_t(2)); }); });
{ double e_69850 = 0.0;
for (; (e_69850 < 5.0); (e_69850 = (e_69850 + 1.0))) {
(void)({ const Value t152441 = P15_69845; ({ const Value t152442[] = {Value((6.0 + (e_69850 * 2.3))), Value(4.6), Value(0.2), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t152441, NM(246), SITE(102812), t152442, uint32_t(4)); }); });
} }
(void)({ const Value t152443 = P15_69845; ({ const Value t152444[] = {Value(7.0), Value(1.4), Value(3.0), Value(1.0), Value(3.0), Value(0.0), Value(1.3), Value(1.5), get(i_69843, NM(131), SITE(102813)), made(SHAPE(453), {Value(1.0)})}; invoke(t152443, NM(269), SITE(102814), t152444, uint32_t(10)); }); });
(void)({ const Value t152445 = P15_69845; ({ const Value t152446[] = {prof_69849, q2_69846}; invoke(t152445, NM(260), SITE(102815), t152446, uint32_t(2)); }); });
(void)({ const Value t152447 = c2_69848; invoke(t152447, NM(31), SITE(102816), nullptr, uint32_t(0)); });
(void)({ const Value t152448 = P15_69845; ({ const Value t152449[] = {prof_69849}; invoke(t152448, NM(259), SITE(102817), t152449, uint32_t(1)); }); });
(void)({ const Value t152450 = c2_69848; invoke(t152450, NM(305), SITE(102818), nullptr, uint32_t(0)); });
{ double y_69851 = 0.0; double j_69852 = 0.0;
for (; (y_69851 < H6_69847); (void)(y_69851 = (y_69851 + 0.52)), (j_69852 = (j_69852 + 1.0))) {
{
double x_69853 = ((-5.0) + (0.4 * num(({ const Value t152452[] = {Value(j_69852), Value(1.0)}; call(G.hash_228, undefined, t152452, uint32_t(2)); }))));
while ((x_69853 < 5.0)) {
{
double w_69854 = (0.5 + (0.9 * num(({ const Value t152453[] = {Value(j_69852), Value(double(i32((x_69853 * 10.0)) | i32(0.0)))}; call(G.hash_228, undefined, t152453, uint32_t(2)); })))); Value v_69855 = ({ const Value t152454[] = {Value(j_69852), Value(double(i32((x_69853 * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_228, undefined, t152454, uint32_t(3)); });
if (less(v_69855, Value(0.66), 0)) {
{
(void)({ const Value t152455 = P15_69845; ({ const Value t152456[] = {Value(x_69853), Value(y_69851), Value((w_69854 - 0.06)), Value(0.46), (less(v_69855, Value(0.2), 0) ? listed({Value(148.0), Value(108.0), Value(80.0)}) : (less(v_69855, Value(0.42), 0) ? listed({Value(196.0), Value(162.0), Value(126.0)}) : listed({Value(166.0), Value(126.0), Value(94.0)}))), Value(false)}; invoke(t152455, NM(107), SITE(102819), t152456, uint32_t(6)); }); });
}
}
(void)(x_69853 = (x_69853 + w_69854));
}
}
}
} }
(void)({ const Value t152457 = P15_69845; ({ const Value t152458[] = {({ const Value t152459 = global(NM(169), SITE(102820)); ({ const Value t152460[] = {made(SHAPE(12), {Value(40.0)}), Value(function(w11241, "", 2, {}, 2))}; invoke(t152459, NM(125), SITE(102821), t152460, uint32_t(2)); }); }), ({ const Value t152461 = K_69842; ({ const Value t152462[] = {get(get(K_69842, NM(186), SITE(102822)), NM(78), SITE(102823)), Value(0.3)}; invoke(t152461, NM(248), SITE(102824), t152462, uint32_t(2)); }); }), Value(0.7)}; invoke(t152457, NM(261), SITE(102825), t152458, uint32_t(3)); }); });
(void)({ const Value t152463 = c2_69848; invoke(t152463, NM(38), SITE(102826), nullptr, uint32_t(0)); });
(void)({ const Value t152464 = P15_69845; ({ const Value t152465[] = {Value((-4.3)), Value((H6_69847 - 0.3)), Value(8.6), Value(1.2), listed({Value(186.0), Value(150.0), Value(116.0)})}; invoke(t152464, NM(107), SITE(102827), t152465, uint32_t(5)); }); });
for (Walk t152466(listed({listed({Value((-1.0)), Value(0.0), Value(1.6), Value(2.6)}), listed({Value((-2.4)), Value(5.0), Value(0.7), Value(1.4)}), listed({Value(1.4), Value(7.6), Value(0.8), Value(1.5)}), listed({Value((-0.6)), Value(10.6), Value(0.8), Value(1.3)}), listed({Value(2.2), Value(12.0), Value(0.6), Value(1.2)})})); t152466.next();) { const Value t152467 = listOf(t152466.now()); Value a2_69858 = element(t152467, 0.0); Value b_69859 = element(t152467, 1.0); Value w_69860 = element(t152467, 2.0); Value h4_69861 = element(t152467, 3.0);
(void)({ const Value t152468 = P15_69845; ({ const Value t152469[] = {a2_69858, b_69859, w_69860, h4_69861, ({ const Value t152470 = K_69842; ({ const Value t152471[] = {({ const Value t152472 = K_69842; ({ const Value t152473[] = {({ const Value t152474 = get(K_69842, NM(186), SITE(102828)); ({ const Value t152475[] = {listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t152474, NM(282), SITE(102829), t152475, uint32_t(1)); }); }), G.WARM4_422, Value((0.7 * num(({ const Value t152476 = get(K_69842, NM(186), SITE(102830)); ({ const Value t152477[] = {({ const Value t152478[] = {b_69859, Value(1.0)}; call(G.hash_228, undefined, t152478, uint32_t(2)); }), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t152476, NM(126), SITE(102831), t152477, uint32_t(4)); }); }))))}; invoke(t152472, NM(249), SITE(102832), t152473, uint32_t(3)); }); })}; invoke(t152470, NM(248), SITE(102833), t152471, uint32_t(1)); }); })}; invoke(t152468, NM(107), SITE(102834), t152469, uint32_t(5)); }); });
}
{ double e_69862 = 0.0;
for (; (e_69862 < 5.0); (e_69862 = (e_69862 + 1.0))) {
(void)({ const Value t152480 = P15_69845; ({ const Value t152481[] = {Value(((-3.4) + (e_69862 * 1.45))), Value(16.6), Value(1.0), Value(1.9), ({ const Value t152482 = K_69842; ({ const Value t152483[] = {({ const Value t152484 = K_69842; ({ const Value t152485[] = {({ const Value t152486 = get(K_69842, NM(186), SITE(102835)); ({ const Value t152487[] = {listed({Value(70.0), Value(80.0), Value(86.0)})}; invoke(t152486, NM(282), SITE(102836), t152487, uint32_t(1)); }); }), G.WARM4_422, Value((0.7 * num(({ const Value t152488 = get(K_69842, NM(186), SITE(102837)); ({ const Value t152489[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t152488, NM(126), SITE(102838), t152489, uint32_t(4)); }); }))))}; invoke(t152484, NM(249), SITE(102839), t152485, uint32_t(3)); }); })}; invoke(t152482, NM(248), SITE(102840), t152483, uint32_t(1)); }); })}; invoke(t152480, NM(107), SITE(102841), t152481, uint32_t(5)); }); });
} }
(void)({ const Value t152490 = P15_69845; ({ const Value t152491[] = {Value((-9.5)), Value(0.0), Value(4.4), TX(113), Value(2.0)}; invoke(t152490, NM(276), SITE(102842), t152491, uint32_t(5)); }); });
(void)({ const Value t152492 = P15_69845; ({ const Value t152493[] = {Value(21.0), Value(0.0), Value(5.0), TX(113), Value(5.0)}; invoke(t152492, NM(276), SITE(102843), t152493, uint32_t(5)); }); });
(void)({ const Value t152494[] = {K_69842, i_69843, Value((num(get(i_69843, NM(133), SITE(102844))) - 0.6)), listed({listed({Value((-6.4)), made(SHAPE(213), {Value(1.0), TX(665)})}), listed({Value(1.2), made(SHAPE(209), {Value((-1.0))})}), listed({Value(9.0), made(SHAPE(209), {Value(1.0)})}), listed({Value(10.0), made(SHAPE(1641), {Value((-1.0)), Value(2.0), TX(7945)})})})}; call(G.people4_2276, undefined, t152494, uint32_t(4)); });
(void)({ const Value t152495[] = {K_69842, i_69843, Value((num(get(i_69843, NM(133), SITE(102845))) - 0.4)), listed({listed({Value(27.0), TX(2098), TX(2010)}), listed({Value(33.0), TX(348), TX(7868), Value(1.0), Value(7.0)})})}; call(G.cars3_2277, undefined, t152495, uint32_t(4)); });
return undefined;
}
// function 71427
Value w11241(const Call& c) { (void)c;     Value __69856 = c[0]; Value j_69857 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_69857) * 0.52))}), listed({Value(5.0), Value((num(j_69857) * 0.52))})});
}
// raftcamp 71520
Value w11249(const Call& c) { Globals& G = *now_; (void)c;     Value K_69919 = c[0]; Value i_69920 = c[1]; Value T5_69921 = c[2]; 
Value P15_69922 = ({ const Value t152649[] = {K_69919, ({ const Value t152650[] = {K_69919, i_69920, T5_69921}; call(G.atRoad_2275, undefined, t152650, uint32_t(3)); })}; call(G.kit4_2273, undefined, t152649, uint32_t(2)); });
{
Value G17_69927 = get(({ Value t152653 = get(K_69919, NM(389), SITE(102939)); element(t152653, get(({ const Value t152651 = get(K_69919, NM(144), SITE(102940)); ({ const Value t152652[] = {get(i_69920, NM(77), SITE(102941)), Value(12.0)}; invoke(t152651, NM(53), SITE(102942), t152652, uint32_t(2)); }); }), NM(393), SITE(102943))); }), NM(381), SITE(102944));
(void)({ const Value t152654 = P15_69922; ({ const Value t152655[] = {listed({listed({Value((-3.4)), Value((-0.3))}), listed({Value((-1.6)), Value(0.12)}), listed({Value(2.0), Value(0.34)}), listed({Value(9.0), Value(0.42)}), listed({Value(17.0), Value(0.36)}), listed({Value(21.0), Value(0.16)}), listed({Value(23.0), Value((-0.3))})}), ({ const Value t152656 = K_69919; ({ const Value t152657[] = {({ const Value t152658 = K_69919; ({ const Value t152659[] = {Value(0.0), ({ const Value t152660 = get(K_69919, NM(186), SITE(102945)); ({ const Value t152661[] = {(truthy(({ const Value t152662 = global(NM(169), SITE(102946)); ({ const Value t152663[] = {G17_69927}; invoke(t152662, NM(1492), SITE(102947), t152663, uint32_t(1)); }); })) ? G17_69927 : listed({Value(178.0), Value(128.0), Value(98.0)}))}; invoke(t152660, NM(282), SITE(102948), t152661, uint32_t(1)); }); })}; invoke(t152658, NM(299), SITE(102949), t152659, uint32_t(2)); }); })}; invoke(t152656, NM(248), SITE(102950), t152657, uint32_t(1)); }); }), Value(false)}; invoke(t152654, NM(260), SITE(102951), t152655, uint32_t(3)); }); });
}
(void)f11250((-12.0), listed({Value(150.0), Value(156.0), Value(160.0)}), P15_69922);
(void)f11250((-4.4), listed({Value(196.0), Value(160.0), Value(62.0)}), P15_69922);
for (Walk t152664(listed({listed({Value(7.0), listed({Value(206.0), Value(110.0), Value(66.0)})}), listed({Value(12.4), listed({Value(84.0), Value(124.0), Value(92.0)})}), listed({Value(18.0), listed({Value(80.0), Value(112.0), Value(150.0)})})})); t152664.next();) { const Value t152665 = listOf(t152664.now()); Value a2_69928 = element(t152665, 0.0); Value q2_69929 = element(t152665, 1.0);
{
(void)({ const Value t152666 = P15_69922; ({ const Value t152667[] = {listed({listed({Value((num(a2_69928) - 1.7)), Value(0.0)}), listed({Value((num(a2_69928) - 0.3)), Value(1.3)}), listed({add(a2_69928, Value(0.4)), Value(1.3)}), listed({add(a2_69928, Value(1.7)), Value(0.0)})}), q2_69929}; invoke(t152666, NM(260), SITE(102952), t152667, uint32_t(2)); }); });
(void)({ const Value t152668 = P15_69922; ({ const Value t152669[] = {listed({listed({add(a2_69928, Value(0.4)), Value(1.3)}), listed({add(a2_69928, Value(1.7)), Value(0.0)}), listed({add(a2_69928, Value(0.2)), Value(0.0)})}), Value(0.2)}; invoke(t152668, NM(265), SITE(102953), t152669, uint32_t(2)); }); });
if (less(get(get(K_69919, NM(186), SITE(102954)), NM(218), SITE(102955)), Value(0.3), 1)) {
(void)({ const Value t152670 = P15_69922; ({ const Value t152671[] = {a2_69928, Value(0.5), Value(2.0), G.WARM4_422, Value(0.5)}; invoke(t152670, NM(274), SITE(102956), t152671, uint32_t(5)); }); });
}
}
}
(void)({ const Value t152672 = P15_69922; ({ const Value t152673[] = {Value(0.4), Value(0.7), Value(2.6), Value(0.1), listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t152672, NM(107), SITE(102957), t152673, uint32_t(5)); }); });
(void)({ const Value t152674 = P15_69922; ({ const Value t152675[] = {listed({listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(0.7)})}), listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.7)})})}), get(P15_69922, NM(254), SITE(102958)), Value(1.0)}; invoke(t152674, NM(261), SITE(102959), t152675, uint32_t(3)); }); });
(void)({ const Value t152676 = P15_69922; ({ const Value t152677[] = {Value(0.7), Value(0.8), Value(0.5), Value(0.3), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t152676, NM(107), SITE(102960), t152677, uint32_t(5)); }); });
(void)({ const Value t152678 = P15_69922; ({ const Value t152679[] = {Value(1.0), Value(1.2), Value(0.1), Value(0.6), Value(4.0), Value(0.22), Value(5.0)}; invoke(t152678, NM(275), SITE(102961), t152679, uint32_t(7)); }); });
if (less(get(get(K_69919, NM(186), SITE(102962)), NM(218), SITE(102963)), Value(0.3), 1)) {
(void)({ const Value t152680 = P15_69922; ({ const Value t152681[] = {Value(3.6), Value(0.4), Value(5.0), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(0.5)}; invoke(t152680, NM(274), SITE(102964), t152681, uint32_t(5)); }); });
}
if (less(get(get(K_69919, NM(145), SITE(102965)), NM(128), SITE(102966)), Value(0.3), 0)) {
(void)({ const Value t152682 = listed({listed({Value((-8.0)), made(SHAPE(1701), {Value((-1.0)), TX(666), Value(2.0)})}), listed({Value(0.2), made(SHAPE(1331), {Value(1.0), TX(666)})}), listed({Value(4.4), made(SHAPE(1331), {Value((-1.0)), TX(921)})}), listed({Value(5.4), made(SHAPE(1331), {Value((-1.0)), TX(921)})}), listed({Value(9.6), made(SHAPE(213), {Value((-1.0)), TX(664)})})}); ({ const Value t152683[] = {Value(function(w11252, "", 2, {K_69919, i_69920}, 2))}; invoke(t152682, NM(21), SITE(102967), t152683, uint32_t(1)); }); });
}
return undefined;
}
// behind3 71702
Value w11256(const Call& c) { (void)c;     Value K_69958 = c[0]; 
(void)f2655(K_69958);
(void)f2675(K_69958);
return undefined;
}
// papyrus 72443
Value w11334(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t153089[] = {({ const Value t153090[] = {Value(5.0), G.reed_2325}; call(G.set6_2306, undefined, t153090, uint32_t(2)); })}; call(G.bare2_2330, undefined, t153089, uint32_t(1)); });
}
// table6 72764
Value w11362(const Call& c) { (void)c;     Value K_70365 = c[0]; Value P15_70366 = c[1]; Value T5_70367 = c[2]; Value x_70368 = c[3]; Value w_70369 = c[4]; Value wood4_70370 = c[5]; 
(void)({ const Value t153258 = P15_70366; ({ const Value t153259[] = {Value((num(x_70368) - (num(w_70369) / 2.0))), Value(0.62), w_70369, Value(0.1), wood4_70370}; invoke(t153258, NM(107), SITE(103188), t153259, uint32_t(5)); }); });
(void)({ const Value t153260 = P15_70366; ({ const Value t153261[] = {listed({listed({listed({Value(((num(x_70368) - (num(w_70369) / 2.0)) + 0.1)), Value(0.0)}), listed({Value(((num(x_70368) - (num(w_70369) / 2.0)) + 0.1)), Value(0.62)})}), listed({listed({Value((num(add(x_70368, Value((num(w_70369) / 2.0)))) - 0.1)), Value(0.0)}), listed({Value((num(add(x_70368, Value((num(w_70369) / 2.0)))) - 0.1)), Value(0.62)})})}), wood4_70370, Value(Jmax(1.2, (0.08 * num(get(P15_70366, NM(250), SITE(103189))))))}; invoke(t153260, NM(261), SITE(103190), t153261, uint32_t(3)); }); });
return undefined;
}
// function 73436
Value w11471(const Call& c) { (void)c;     Value a2_70907 = c[0]; Value b_70908 = c[1]; 
return Value(({ Value t154639 = element(b_70908, 1.0); (num(t154639) - num(element(a2_70907, 1.0))); }));
}
// function 73518
Value w11484(const Call& c) { (void)c;   const Value T5_70956 = c.fn->held_()[0]; const Value K_70954 = c.fn->held_()[1]; const Value i_70955 = c.fn->held_()[2];   
return f11482(listed({listed({TX(8029), Value((-20.0)), Value(1.0)}), listed({TX(8029), Value((-15.0)), Value(1.0)}), listed({TX(1206), Value(20.0), Value((-1.0))}), listed({TX(1152), Value(32.0), Value((-1.0))})}), T5_70956, K_70954, i_70955);
}
// mokoro 73726
Value w11508(const Call& c) { Globals& G = *now_; (void)c;     Value K_71088 = c[0]; Value i_71089 = c[1]; Value T5_71090 = c[2]; 
if (!truthy(({ const Value t155290[] = {K_71088, i_71089, Value((-160.0)), Value(160.0)}; call(G.wide2_2371, undefined, t155290, uint32_t(4)); }))) {
return undefined;
}
double u_71091 = Jmod(num(({ double t155293 = ((num(get(K_71088, NM(148), SITE(104510))) * 0.9) / 300.0); add(Value(t155293), ({ const Value t155291 = T5_71090; ({ const Value t155292[] = {Value(1.0)}; invoke(t155291, NM(152), SITE(104511), t155292, uint32_t(1)); }); })); })), 2.0); double a2_71092 = ((((u_71091 < 1.0) ? u_71091 : (2.0 - u_71091)) * 300.0) - 150.0); double d_71093 = ((u_71091 < 1.0) ? 1.0 : (-1.0)); Value x_71094 = ({ const Value t155294 = K_71088; ({ const Value t155295[] = {add(get(i_71089, NM(77), SITE(104512)), Value(a2_71092)), get(i_71089, NM(133), SITE(104513))}; invoke(t155294, NM(311), SITE(104514), t155295, uint32_t(2)); }); }); double y_71095 = ({ Value t155298 = ({ const Value t155296 = K_71088; ({ const Value t155297[] = {Value(G.RIVER2_2379), get(i_71089, NM(133), SITE(104515))}; invoke(t155296, NM(312), SITE(104516), t155297, uint32_t(2)); }); }); (num(t155298) - (0.3 * std::sin((num(get(K_71088, NM(148), SITE(104517))) * 1.4)))); }); Value P15_71096 = ({ const Value t155299[] = {K_71088, x_71094, Value(y_71095), get(T5_71090, NM(250), SITE(104518)), get(T5_71090, NM(48), SITE(104519)), Value(d_71093)}; call(G.pen4_2079, undefined, t155299, uint32_t(6)); });
(void)({ const Value t155300[] = {K_71088, x_71094, Value((y_71095 + 2.0)), Value((4.0 * num(get(T5_71090, NM(250), SITE(104520))))), Value(2.0)}; call(G.ripple_2377, undefined, t155300, uint32_t(5)); });
double sway2_71097 = (std::sin((num(get(K_71088, NM(148), SITE(104521))) * 0.9)) * 0.5);
Value Q4_71098 = ({ const Value t155301[] = {K_71088, Value((num(add(get(i_71089, NM(77), SITE(104522)), Value(a2_71092))) - (d_71093 * 2.0))), get(i_71089, NM(133), SITE(104523)), get(T5_71090, NM(48), SITE(104524)), Value(d_71093), Value((y_71095 - (0.2 * num(get(T5_71090, NM(250), SITE(104525))))))}; call(G.spot_2344, undefined, t155301, uint32_t(6)); });
(void)({ const Value t155302 = K_71088; ({ const Value t155303[] = {get(K_71088, NM(154), SITE(104526)), ({ const Value t155304 = Q4_71098; ({ const Value t155305[] = {Value(0.0)}; invoke(t155304, NM(108), SITE(104527), t155305, uint32_t(1)); }); }), ({ const Value t155306 = Q4_71098; ({ const Value t155307[] = {Value(0.0)}; invoke(t155306, NM(256), SITE(104528), t155307, uint32_t(1)); }); }), get(T5_71090, NM(250), SITE(104529)), ({ Obj* t155308 = object(5); copyInto(t155308, ({ const Value t155309 = K_71088; ({ const Value t155310[] = {Value(Jmod(num(get(i_71089, NM(131), SITE(104530))), 37.0))}; invoke(t155309, NM(368), SITE(104531), t155310, uint32_t(1)); }); })); t155308->put(NM(139), Value(d_71093)); t155308->put(NM(48), get(T5_71090, NM(48), SITE(104532))); t155308->put(NM(148), get(K_71088, NM(148), SITE(104533))); t155308->put(NM(138), TX(666)); Value{t155308}; })}; invoke(t155302, NM(1511), SITE(104534), t155303, uint32_t(5)); }); });
Value S37_71099 = ({ const Value t155311[] = {K_71088, add(add(get(i_71089, NM(77), SITE(104535)), Value(a2_71092)), Value((d_71093 * 0.8))), get(i_71089, NM(133), SITE(104536)), get(T5_71090, NM(48), SITE(104537)), Value(d_71093), Value((y_71095 - (0.12 * num(get(T5_71090, NM(250), SITE(104538))))))}; call(G.spot_2344, undefined, t155311, uint32_t(6)); });
(void)({ const Value t155312 = K_71088; ({ const Value t155313[] = {get(K_71088, NM(154), SITE(104539)), ({ const Value t155314 = S37_71099; ({ const Value t155315[] = {Value(0.0)}; invoke(t155314, NM(108), SITE(104540), t155315, uint32_t(1)); }); }), ({ const Value t155316 = S37_71099; ({ const Value t155317[] = {Value(0.0)}; invoke(t155316, NM(256), SITE(104541), t155317, uint32_t(1)); }); }), get(T5_71090, NM(250), SITE(104542)), ({ Obj* t155318 = object(5); copyInto(t155318, ({ const Value t155319 = K_71088; ({ const Value t155320[] = {Value(Jmod(num(get(i_71089, NM(131), SITE(104543))), 41.0))}; invoke(t155319, NM(368), SITE(104544), t155320, uint32_t(1)); }); })); t155318->put(NM(139), Value(d_71093)); t155318->put(NM(48), get(T5_71090, NM(48), SITE(104545))); t155318->put(NM(148), get(K_71088, NM(148), SITE(104546))); t155318->put(NM(138), TX(921)); Value{t155318}; })}; invoke(t155312, NM(1511), SITE(104547), t155313, uint32_t(5)); }); });
(void)({ const Value t155321 = P15_71096; ({ const Value t155322[] = {listed({listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-2.4) + sway2_71097)), Value(4.2)})}), listed({listed({Value((-1.6)), Value(1.5)}), listed({Value(((-1.2) - (sway2_71097 * 0.4))), Value(0.0)})})}), get(T5_71090, NM(48), SITE(104548)), Value(Jmax(0.8, (0.07 * num(get(T5_71090, NM(250), SITE(104549))))))}; invoke(t155321, NM(261), SITE(104550), t155322, uint32_t(3)); }); });
(void)({ const Value t155323 = P15_71096; ({ const Value t155324[] = {listed({listed({Value((-3.2)), Value(0.42)}), listed({Value((-2.4)), Value(0.02)}), listed({Value(2.4), Value(0.02)}), listed({Value(3.4), Value(0.5)}), listed({Value(2.2), Value(0.3)}), listed({Value((-2.2)), Value(0.3)})}), ({ const Value t155325 = T5_71090; ({ const Value t155326[] = {listed({Value(112.0), Value(82.0), Value(64.0)})}; invoke(t155325, NM(255), SITE(104551), t155326, uint32_t(1)); }); })}; invoke(t155323, NM(260), SITE(104552), t155324, uint32_t(2)); }); });
return undefined;
}
// waterfall 73879
Value w11523(const Call& c) { Globals& G = *now_; (void)c;     Value K_71187 = c[0]; Value i_71188 = c[1]; Value T5_71189 = c[2]; 
if (!truthy(({ const Value t155615[] = {K_71187, i_71188, Value((-130.0)), Value(130.0)}; call(G.wide2_2371, undefined, t155615, uint32_t(4)); }))) {
return undefined;
}
const Value t155616 = K_71187; needObject(t155616); Value c2_71190 = get(t155616, NM(154), SITE(104780)); Value L3_71191 = get(t155616, NM(186), SITE(104781)); Value css12_71192 = get(t155616, NM(248), SITE(104782)); const Value t155617 = T5_71189; needObject(t155617); Value m3_71193 = get(t155617, NM(250), SITE(104783)); Value X_71194 = get(t155617, NM(108), SITE(104784)); Value r_71195 = get(t155617, NM(152), SITE(104785)); double y_71196 = ({ Value t155621 = get(T5_71189, NM(8), SITE(104786)); Jmin(num(t155621), num(({ const Value t155618 = K_71187; ({ const Value t155619[] = {Value(({ Value t155620 = get(K_71187, NM(643), SITE(104787)); (num(t155620) - (0.11 * num(get(i_71188, NM(133), SITE(104788))))); })), get(i_71188, NM(133), SITE(104789))}; invoke(t155618, NM(312), SITE(104790), t155619, uint32_t(2)); }); }))); }); double h4_71197 = (70.0 + (70.0 * num(({ const Value t155622[] = {Value(1.0)}; call(r_71195, undefined, t155622, uint32_t(1)); })))); double w_71198 = (90.0 + (50.0 * num(({ const Value t155623[] = {Value(2.0)}; call(r_71195, undefined, t155623, uint32_t(1)); })))); double full_71199 = (0.4 + (0.6 * num(({ const Value t155624[] = {K_71187}; call(G.green_2380, undefined, t155624, uint32_t(1)); })))); double n3_71201 = 18.0;
(void)({ const Value t155625 = c2_71190; invoke(t155625, NM(174), SITE(104791), nullptr, uint32_t(0)); });
{ double e_71206 = 0.0;
for (; (e_71206 <= n3_71201); (e_71206 = (e_71206 + 1.0))) {
{
double a2_71207 = (((e_71206 / n3_71201) * 2.0) - 1.0);
(void)({ const Value t155627 = c2_71190; ({ const Value t155628[] = {add(X_71194, Value((((a2_71207 * w_71198) * ((std::fabs(a2_71207) > 0.98) ? 1.22 : 1.0)) * num(m3_71193)))), Value((y_71196 - (((std::fabs(a2_71207) > 0.98) ? 0.0 : f11524(a2_71207, h4_71197, i_71188)) * num(m3_71193))))}; invoke(t155627, NM(180), SITE(104792), t155628, uint32_t(2)); }); });
}
} }
(void)({ const Value t155629 = c2_71190; ({ const Value t155630[] = {add(X_71194, Value(((w_71198 * 1.5) * num(m3_71193)))), Value((y_71196 + (40.0 * num(m3_71193))))}; invoke(t155629, NM(180), SITE(104793), t155630, uint32_t(2)); }); });
(void)({ const Value t155631 = c2_71190; ({ const Value t155632[] = {Value((num(X_71194) - ((w_71198 * 1.5) * num(m3_71193)))), Value((y_71196 + (40.0 * num(m3_71193))))}; invoke(t155631, NM(180), SITE(104794), t155632, uint32_t(2)); }); });
(void)({ const Value t155633 = c2_71190; invoke(t155633, NM(179), SITE(104795), nullptr, uint32_t(0)); });
(void)({ const Value t155639 = ({ const Value t155634 = T5_71189; ({ const Value t155635[] = {({ const Value t155636 = K_71187; ({ const Value t155637[] = {listed({Value(140.0), Value(112.0), Value(90.0)}), listed({Value(116.0), Value(124.0), Value(90.0)}), Value((0.7 * num(({ const Value t155638[] = {K_71187}; call(G.green_2380, undefined, t155638, uint32_t(1)); }))))}; invoke(t155636, NM(249), SITE(104796), t155637, uint32_t(3)); }); })}; invoke(t155634, NM(255), SITE(104797), t155635, uint32_t(1)); }); }); set(c2_71190, NM(25), t155639, SITE(104798)); t155639; });
(void)({ const Value t155640 = c2_71190; invoke(t155640, NM(176), SITE(104799), nullptr, uint32_t(0)); });
(void)({ const Value t155641 = c2_71190; invoke(t155641, NM(31), SITE(104800), nullptr, uint32_t(0)); });
(void)({ const Value t155642 = c2_71190; invoke(t155642, NM(305), SITE(104801), nullptr, uint32_t(0)); });
{ double q2_71208 = 0.0;
for (; (q2_71208 < 5.0); (q2_71208 = (q2_71208 + 1.0))) {
{
(void)({ const Value t155644 = c2_71190; invoke(t155644, NM(174), SITE(104802), nullptr, uint32_t(0)); });
double b_71209 = (0.16 + (q2_71208 * 0.2));
{ double e_71210 = 0.0;
for (; (e_71210 <= n3_71201); (e_71210 = (e_71210 + 1.0))) {
{
double a2_71211 = (((e_71210 / n3_71201) * 2.0) - 1.0);
(void)({ const Value t155646 = c2_71190; const Value t155647 = element(t155646, (truthy(e_71210) ? TX(106) : TX(107))); ({ const Value t155648[] = {add(X_71194, Value((((a2_71211 * w_71198) * 1.3) * num(m3_71193)))), Value((y_71196 - (({ double t155651 = (f11524(a2_71211, h4_71197, i_71188) * b_71209); (t155651 + (2.0 * num(({ const Value t155649[] = {({ Value t155650 = get(i_71188, NM(131), SITE(104803)); add(t155650, Value(q2_71208)); }), Value(9.0), Value((a2_71211 * 8.0))}; call(G.noise_229, undefined, t155649, uint32_t(3)); })))); }) * num(m3_71193))))}; call(t155647, t155646, t155648, uint32_t(2)); }); });
}
} }
(void)({ const Value t155653 = ({ const Value t155652[] = {G.BLACK9_2340, Value(0.16)}; call(css12_71192, undefined, t155652, uint32_t(2)); }); set(c2_71190, NM(173), t155653, SITE(104804)); t155653; });
(void)({ const double t155654 = (((truthy(double(i32(q2_71208) & i32(1.0))) ? 3.0 : 7.0) * num(m3_71193)) + 0.5); set(c2_71190, NM(177), Value(t155654), SITE(104805)); t155654; });
(void)({ const Value t155655 = c2_71190; invoke(t155655, NM(178), SITE(104806), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t155656 = c2_71190; invoke(t155656, NM(38), SITE(104807), nullptr, uint32_t(0)); });
(void)({ const Value t155657 = c2_71190; invoke(t155657, NM(174), SITE(104808), nullptr, uint32_t(0)); });
{ double e_71212 = 0.0;
for (; (e_71212 <= 26.0); (e_71212 = (e_71212 + 1.0))) {
{
double a2_71213 = (((e_71212 / 26.0) * 2.0) - 1.0);
(void)({ const Value t155659 = c2_71190; ({ const Value t155660[] = {add(X_71194, Value((((a2_71213 * w_71198) * 1.5) * num(m3_71193)))), Value((y_71196 - (((18.0 + (9.0 * num(({ const Value t155661[] = {get(i_71188, NM(131), SITE(104809)), Value(e_71212)}; call(G.hash_228, undefined, t155661, uint32_t(2)); })))) * (1.0 - (a2_71213 * a2_71213))) * num(m3_71193))))}; invoke(t155659, NM(180), SITE(104810), t155660, uint32_t(2)); }); });
}
} }
(void)({ const Value t155662 = c2_71190; ({ const Value t155663[] = {add(X_71194, Value(((w_71198 * 3.4) * num(m3_71193)))), Value((y_71196 + (40.0 * num(m3_71193))))}; invoke(t155662, NM(180), SITE(104811), t155663, uint32_t(2)); }); });
(void)({ const Value t155664 = c2_71190; ({ const Value t155665[] = {add(X_71194, Value(((w_71198 * 5.0) * num(m3_71193)))), Value((y_71196 + (90.0 * num(m3_71193))))}; invoke(t155664, NM(180), SITE(104812), t155665, uint32_t(2)); }); });
(void)({ const Value t155666 = c2_71190; ({ const Value t155667[] = {Value((num(X_71194) - ((w_71198 * 5.0) * num(m3_71193)))), Value((y_71196 + (90.0 * num(m3_71193))))}; invoke(t155666, NM(180), SITE(104813), t155667, uint32_t(2)); }); });
(void)({ const Value t155668 = c2_71190; ({ const Value t155669[] = {Value((num(X_71194) - ((w_71198 * 3.4) * num(m3_71193)))), Value((y_71196 + (40.0 * num(m3_71193))))}; invoke(t155668, NM(180), SITE(104814), t155669, uint32_t(2)); }); });
(void)({ const Value t155670 = c2_71190; invoke(t155670, NM(179), SITE(104815), nullptr, uint32_t(0)); });
(void)({ const Value t155676 = ({ const Value t155671 = T5_71189; ({ const Value t155672[] = {({ const Value t155673 = K_71187; ({ const Value t155674[] = {listed({Value(136.0), Value(124.0), Value(78.0)}), listed({Value(99.0), Value(115.0), Value(74.0)}), Value((0.15 + (0.85 * num(({ const Value t155675[] = {K_71187}; call(G.green_2380, undefined, t155675, uint32_t(1)); })))))}; invoke(t155673, NM(249), SITE(104816), t155674, uint32_t(3)); }); })}; invoke(t155671, NM(255), SITE(104817), t155672, uint32_t(1)); }); }); set(c2_71190, NM(25), t155676, SITE(104818)); t155676; });
(void)({ const Value t155677 = c2_71190; invoke(t155677, NM(176), SITE(104819), nullptr, uint32_t(0)); });
double H6_71202 = f11524(0.0, h4_71197, i_71188); Value white2_71203 = ({ const Value t155678[] = {({ const Value t155679 = K_71187; ({ const Value t155680[] = {({ const Value t155681 = K_71187; ({ const Value t155682[] = {get(L3_71191, NM(289), SITE(104820)), get(L3_71191, NM(78), SITE(104821)), Value(0.4)}; invoke(t155681, NM(249), SITE(104822), t155682, uint32_t(3)); }); }), G.WHITE11_2338, Value((0.06 + (0.81 * num(get(L3_71191, NM(278), SITE(104823))))))}; invoke(t155679, NM(249), SITE(104824), t155680, uint32_t(3)); }); }), Value(0.92)}; call(css12_71192, undefined, t155678, uint32_t(2)); }); double W9_71204 = Jmax(1.3, ((4.0 * num(m3_71193)) * full_71199));
(void)({ const Value t155683 = TX(86); set(c2_71190, NM(172), t155683, SITE(104825)); t155683; });
(void)({ const Value t155684 = white2_71203; set(c2_71190, NM(173), t155684, SITE(104826)); t155684; });
(void)({ const double t155685 = W9_71204; set(c2_71190, NM(177), Value(t155685), SITE(104827)); t155685; });
(void)({ const Value t155686 = c2_71190; invoke(t155686, NM(174), SITE(104828), nullptr, uint32_t(0)); });
(void)({ const Value t155687 = c2_71190; ({ const Value t155688[] = {X_71194, Value((y_71196 - (H6_71202 * num(m3_71193))))}; invoke(t155687, NM(181), SITE(104829), t155688, uint32_t(2)); }); });
(void)({ const Value t155689 = c2_71190; ({ const Value t155690[] = {add(X_71194, Value((0.8 * num(m3_71193)))), Value((y_71196 - (14.0 * num(m3_71193))))}; invoke(t155689, NM(180), SITE(104830), t155690, uint32_t(2)); }); });
(void)({ const Value t155691 = c2_71190; invoke(t155691, NM(178), SITE(104831), nullptr, uint32_t(0)); });
(void)({ const double t155692 = (W9_71204 * 0.45); set(c2_71190, NM(177), Value(t155692), SITE(104832)); t155692; });
(void)({ const Value t155696 = ({ const Value t155693[] = {({ const Value t155694 = K_71187; ({ const Value t155695[] = {get(L3_71191, NM(289), SITE(104833)), listed({Value(150.0), Value(178.0), Value(190.0)}), Value(0.6)}; invoke(t155694, NM(249), SITE(104834), t155695, uint32_t(3)); }); }), Value(0.7)}; call(css12_71192, undefined, t155693, uint32_t(2)); }); set(c2_71190, NM(173), t155696, SITE(104835)); t155696; });
(void)({ const Value t155697 = c2_71190; ({ const Value t155698[] = {listed({Value(4.0), Value(6.0)})}; invoke(t155697, NM(1153), SITE(104836), t155698, uint32_t(1)); }); });
(void)({ const double t155699 = ((-num(get(K_71187, NM(148), SITE(104837)))) * 22.0); set(c2_71190, NM(3074), Value(t155699), SITE(104838)); t155699; });
(void)({ const Value t155700 = c2_71190; invoke(t155700, NM(174), SITE(104839), nullptr, uint32_t(0)); });
(void)({ const Value t155701 = c2_71190; ({ const Value t155702[] = {X_71194, Value((y_71196 - (H6_71202 * num(m3_71193))))}; invoke(t155701, NM(181), SITE(104840), t155702, uint32_t(2)); }); });
(void)({ const Value t155703 = c2_71190; ({ const Value t155704[] = {add(X_71194, Value((0.8 * num(m3_71193)))), Value((y_71196 - (14.0 * num(m3_71193))))}; invoke(t155703, NM(180), SITE(104841), t155704, uint32_t(2)); }); });
(void)({ const Value t155705 = c2_71190; invoke(t155705, NM(178), SITE(104842), nullptr, uint32_t(0)); });
(void)({ const Value t155706 = c2_71190; ({ const Value t155707[] = {Value(array())}; invoke(t155706, NM(1153), SITE(104843), t155707, uint32_t(1)); }); });
(void)({ const Value t155708 = TX(706); set(c2_71190, NM(172), t155708, SITE(104844)); t155708; });
{ double e_71214 = 0.0;
for (; (e_71214 < 7.0); (e_71214 = (e_71214 + 1.0))) {
{
Value u_71215 = ({ Value t155710 = get(K_71187, NM(148), SITE(104845)); f60(t155710, 0.12, e_71214, Value(7.0), undefined); });
(void)({ const Value t155714 = ({ const Value t155711[] = {({ const Value t155712 = K_71187; ({ const Value t155713[] = {get(L3_71191, NM(289), SITE(104846)), G.WHITE11_2338, Value((0.06 + (0.54 * num(get(L3_71191, NM(278), SITE(104847))))))}; invoke(t155712, NM(249), SITE(104848), t155713, uint32_t(3)); }); }), Value(((0.22 * full_71199) * (1.0 - num(u_71215))))}; call(css12_71192, undefined, t155711, uint32_t(2)); }); set(c2_71190, NM(25), t155714, SITE(104849)); t155714; });
(void)({ const Value t155715 = c2_71190; invoke(t155715, NM(174), SITE(104850), nullptr, uint32_t(0)); });
(void)({ const Value t155716 = c2_71190; ({ const Value t155717[] = {add(X_71194, Value((((e_71214 - 3.0) * 4.0) * num(m3_71193)))), Value((y_71196 - ((12.0 + (num(u_71215) * 24.0)) * num(m3_71193)))), Value(((5.0 + (8.0 * num(u_71215))) * num(m3_71193))), Value(0.0), Value(G.TAU38_2337)}; invoke(t155716, NM(190), SITE(104851), t155717, uint32_t(5)); }); });
(void)({ const Value t155718 = c2_71190; invoke(t155718, NM(176), SITE(104852), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// dayOf 75321
Value w11661(const Call& c) { (void)c;     Value K_71734 = c[0]; 
return Value(Jmod(num(({ Value t157320 = get(get(K_71734, NM(144), SITE(105816)), NM(366), SITE(105817)); add(t157320, Value((num(get(get(K_71734, NM(146), SITE(105818)), NM(147), SITE(105819))) / 24.0))); })), 365.0));
}
// thicket 75624
Value w11699(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71981 = c[0]; 
Value m3_71982 = Value(array());
(void)f11700(6.0, 0.46, 0.13, 0.15, 0.15, 0.0, m3_71982, s2_71981);
(void)f11700(5.0, 0.34, 0.32, 0.15, 0.14, 10.0, m3_71982, s2_71981);
(void)f11700(3.0, 0.2, (0.45 + (0.06 * num(({ const Value t157716[] = {s2_71981, Value(5.0)}; call(G.hash_228, undefined, t157716, uint32_t(2)); })))), 0.14, 0.14, 20.0, m3_71982, s2_71981);
return ({ const Value t157717[] = {m3_71982}; call(G.many3_2437, undefined, t157717, uint32_t(1)); });
}
// drybush 75669
Value w11721(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t157793[] = {Value(4.0), Value(function(w11722, "", 1, {}, 2))}; call(G.set7_2435, undefined, t157793, uint32_t(2)); });
}
// function 76468
Value w11745(const Call& c) { (void)c;   Box* w_72178 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* y_72177 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double h4_72181 = num(c.fn->held_()[2]);  Value a2_72182 = c[0]; 
return listed({listed({Value((num(a2_72182) * num(w_72178->v))), y_72177->v}), listed({Value((num(a2_72182) * num(w_72178->v))), add(y_72177->v, Value(h4_72181))})});
}
// factory 77015
Value w11781(const Call& c) { Globals& G = *now_; (void)c;     Value K_72566 = c[0]; Value i_72567 = c[1]; Value T5_72568 = c[2]; 
const Value t159470 = T5_72568; needObject(t159470); Value r_72569 = get(t159470, NM(152), SITE(107108)); Value P15_72570 = ({ const Value t159471[] = {K_72566, get(T5_72568, NM(108), SITE(107109)), add(get(T5_72568, NM(8), SITE(107110)), Value(1.0)), get(T5_72568, NM(250), SITE(107111)), get(T5_72568, NM(48), SITE(107112))}; call(G.pen5_2427, undefined, t159471, uint32_t(5)); }); Value q2_72571 = ({ const Value t159472 = T5_72568; ({ const Value t159473[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t159472, NM(255), SITE(107113), t159473, uint32_t(1)); }); }); const Value t159474 = K_72566; needObject(t159474); Value c2_72572 = get(t159474, NM(154), SITE(107114)); Value L3_72573 = get(t159474, NM(186), SITE(107115));
(void)({ const double t159475 = 0.9; set(c2_72572, NM(177), Value(t159475), SITE(107116)); t159475; });
(void)({ const Value t159476 = P15_72570; ({ const Value t159477[] = {Value((-48.0)), Value(0.0), Value(96.0), Value(8.0), q2_72571}; invoke(t159476, NM(107), SITE(107117), t159477, uint32_t(5)); }); });
Value l_72574 = Value(array());
{ double e_72575 = 0.0;
for (; (e_72575 < 12.0); (e_72575 = (e_72575 + 1.0))) {
(void)({ const Value t159479 = l_72574; ({ const Value t159480[] = {listed({Value(((-48.0) + (e_72575 * 8.0))), Value(8.0)}), listed({Value(((-46.0) + (e_72575 * 8.0))), Value(10.4)}), listed({Value(((-40.0) + (e_72575 * 8.0))), Value(8.0)})}; invoke(t159479, NM(2), SITE(107118), t159480, uint32_t(3)); }); });
} }
(void)({ const Value t159481 = P15_72570; ({ const Value t159482[] = {({ Arr* t159483 = array(2); spread(t159483, l_72574); t159483->push(listed({Value(48.0), Value(8.0)})); Value{t159483}; }), ({ const Value t159484 = T5_72568; ({ const Value t159485[] = {listed({Value(84.0), Value(124.0), Value(160.0)})}; invoke(t159484, NM(255), SITE(107119), t159485, uint32_t(1)); }); })}; invoke(t159481, NM(260), SITE(107120), t159482, uint32_t(2)); }); });
{ double e_72576 = 0.0;
for (; (e_72576 < 14.0); (e_72576 = (e_72576 + 1.0))) {
(void)({ const Value t159487 = P15_72570; ({ const Value t159488[] = {Value(((-45.0) + (e_72576 * 6.6))), Value(3.6), Value(3.4), Value(1.5), ({ const Value t159489[] = {K_72566, ({ const Value t159490[] = {Value(e_72576)}; call(r_72569, undefined, t159490, uint32_t(1)); })}; call(G.pane3_2426, undefined, t159489, uint32_t(2)); }), Value(false)}; invoke(t159487, NM(107), SITE(107121), t159488, uint32_t(6)); }); });
} }
(void)({ const Value t159491 = P15_72570; ({ const Value t159492[] = {Value((-10.0)), Value(0.0), Value(7.0), Value(5.0), ({ const Value t159493 = T5_72568; ({ const Value t159494[] = {listed({Value(90.0), Value(100.0), Value(108.0)})}; invoke(t159493, NM(255), SITE(107122), t159494, uint32_t(1)); }); })}; invoke(t159491, NM(107), SITE(107123), t159492, uint32_t(5)); }); });
(void)({ const Value t159495 = P15_72570; ({ const Value t159496[] = {Value((-8.0)), Value(8.4), Value(30.0), Value(4.0), ({ const Value t159497 = T5_72568; ({ const Value t159498[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; invoke(t159497, NM(255), SITE(107124), t159498, uint32_t(1)); }); })}; invoke(t159495, NM(107), SITE(107125), t159496, uint32_t(5)); }); });
if (equal(({ const Value t159499[] = {get(K_72566, NM(144), SITE(107126)), get(i_72567, NM(77), SITE(107127))}; call(G.peopleAt_302, undefined, t159499, uint32_t(2)); }), TX(874))) {
(void)({ const Value t159500 = P15_72570; ({ const Value t159501[] = {TX(8118), Value(7.0), Value(9.3), Value(2.6), ({ const Value t159502 = K_72566; ({ const Value t159503[] = {G.WHITE13_2417, Value((0.5 + (0.5 * num(get(L3_72573, NM(218), SITE(107128))))))}; invoke(t159502, NM(248), SITE(107129), t159503, uint32_t(2)); }); })}; invoke(t159500, NM(37), SITE(107130), t159501, uint32_t(5)); }); });
}
if (less(get(L3_72573, NM(218), SITE(107131)), Value(0.01), 1)) {
(void)({ const Value t159504[] = {K_72566, P15_72570, ({ const Value t159505 = listed({Value((-40.0)), Value((-20.0)), Value(0.0), Value(20.0), Value(40.0)}); ({ const Value t159506[] = {Value(function(w11782, "", 1, {}, 2))}; invoke(t159505, NM(16), SITE(107132), t159506, uint32_t(1)); }); }), listed({Value(226.0), Value(236.0), Value(255.0)}), Value(1.0), Value(4.0)}; call(G.lampRow_2482, undefined, t159504, uint32_t(6)); });
}
return undefined;
}
// spirit 77190
Value w11795(const Call& c) { Globals& G = *now_; (void)c;     Value K_72685 = c[0]; Value q2_72686 = c[1]; Value T5_72687 = c[2]; 
const Value t159854 = T5_72687; needObject(t159854); Value m3_72688 = get(t159854, NM(250), SITE(107357)); Value P15_72689 = ({ const Value t159855[] = {K_72685, get(T5_72687, NM(7), SITE(107358)), get(T5_72687, NM(8), SITE(107359)), m3_72688, get(T5_72687, NM(254), SITE(107360))}; call(G.pen5_2427, undefined, t159855, uint32_t(5)); }); Value f3_72690 = get(T5_72687, NM(176), SITE(107361)); const Value t159856 = K_72685; needObject(t159856); Value c2_72691 = get(t159856, NM(154), SITE(107362)); Value time_72692 = get(t159856, NM(148), SITE(107363));
(void)({ const Value t159857 = T5_72687; ({ const Value t159858[] = {get(T5_72687, NM(7), SITE(107364)), get(T5_72687, NM(8), SITE(107365)), Value(0.7)}; invoke(t159857, NM(330), SITE(107366), t159858, uint32_t(3)); }); });
(void)({ const double t159859 = 0.9; set(c2_72691, NM(177), Value(t159859), SITE(107367)); t159859; });
(void)({ const Value t159860 = P15_72689; ({ const Value t159861[] = {Value((-0.14)), Value(0.0), Value(0.28), Value(1.2), ({ const Value t159862[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_72690, undefined, t159862, uint32_t(1)); })}; invoke(t159860, NM(107), SITE(107368), t159861, uint32_t(5)); }); });
(void)({ const Value t159863 = P15_72689; ({ const Value t159864[] = {Value((-0.7)), Value(1.2), Value(1.4), Value(0.12), ({ const Value t159865[] = {listed({Value(200.0), Value(190.0), Value(170.0)})}; call(f3_72690, undefined, t159865, uint32_t(1)); })}; invoke(t159863, NM(107), SITE(107369), t159864, uint32_t(5)); }); });
(void)({ const Value t159866 = P15_72689; ({ const Value t159867[] = {Value((-0.42)), Value(1.32), Value(0.84), Value(0.62), ({ const Value t159868[] = {listed({Value(206.0), Value(92.0), Value(60.0)})}; call(f3_72690, undefined, t159868, uint32_t(1)); })}; invoke(t159866, NM(107), SITE(107370), t159867, uint32_t(5)); }); });
(void)({ const Value t159869 = P15_72689; ({ const Value t159870[] = {Value((-0.14)), Value(1.32), Value(0.28), Value(0.46), ({ const Value t159871 = K_72685; ({ const Value t159872[] = {({ const Value t159873 = K_72685; ({ const Value t159874[] = {({ const Value t159875 = get(K_72685, NM(186), SITE(107371)); ({ const Value t159876[] = {listed({Value(60.0), Value(40.0), Value(36.0)})}; invoke(t159875, NM(282), SITE(107372), t159876, uint32_t(1)); }); }), G.WARM14_2418, Value((0.8 * num(get(get(K_72685, NM(186), SITE(107373)), NM(218), SITE(107374)))))}; invoke(t159873, NM(249), SITE(107375), t159874, uint32_t(3)); }); })}; invoke(t159871, NM(248), SITE(107376), t159872, uint32_t(1)); }); })}; invoke(t159869, NM(107), SITE(107377), t159870, uint32_t(5)); }); });
(void)({ const Value t159877 = P15_72689; ({ const Value t159878[] = {listed({listed({Value((-0.86)), Value(2.1)}), listed({Value((-0.5)), Value(1.9), Value((-0.26)), Value(2.55)}), listed({Value(0.0), Value(3.0)}), listed({Value(0.26), Value(2.55)}), listed({Value(0.5), Value(1.9), Value(0.86), Value(2.1)}), listed({Value(0.56), Value(1.9)}), listed({Value((-0.56)), Value(1.9)})}), ({ const Value t159879[] = {listed({Value(214.0), Value(166.0), Value(70.0)})}; call(f3_72690, undefined, t159879, uint32_t(1)); })}; invoke(t159877, NM(501), SITE(107378), t159878, uint32_t(2)); }); });
(void)({ const Value t159880 = P15_72689; ({ const Value t159881[] = {listed({listed({Value((-0.5)), Value(1.32)}), listed({Value(0.0), Value(0.9), Value(0.5), Value(1.32)})}), null, ({ const Value t159882[] = {listed({Value(236.0), Value(176.0), Value(60.0)})}; call(f3_72690, undefined, t159882, uint32_t(1)); })}; invoke(t159880, NM(501), SITE(107379), t159881, uint32_t(3)); }); });
(void)({ const Value t159883 = P15_72689; ({ const Value t159884[] = {Value((-0.56)), Value(1.4), Value(0.07), ({ const Value t159885[] = {listed({Value(190.0), Value(50.0), Value(46.0)})}; call(f3_72690, undefined, t159885, uint32_t(1)); }), Value(false)}; invoke(t159883, NM(246), SITE(107380), t159884, uint32_t(5)); }); });
if (less(get(get(K_72685, NM(186), SITE(107381)), NM(218), SITE(107382)), Value(0.01), 1)) {
(void)({ const Value t159886[] = {K_72685, ({ const Value t159887 = P15_72689; ({ const Value t159888[] = {Value(0.0)}; invoke(t159887, NM(108), SITE(107383), t159888, uint32_t(1)); }); }), ({ const Value t159889 = P15_72689; ({ const Value t159890[] = {Value(1.6)}; invoke(t159889, NM(256), SITE(107384), t159890, uint32_t(1)); }); }), Value((1.6 * num(m3_72688))), G.WARM14_2418, Value((0.4 * num(get(get(K_72685, NM(186), SITE(107385)), NM(218), SITE(107386)))))}; call(G.glow3_2428, undefined, t159886, uint32_t(6)); });
}
{ double e_72693 = 0.0;
for (; (e_72693 < 3.0); (e_72693 = (e_72693 + 1.0))) {
{
Value u_72694 = f60(time_72692, 0.2, e_72693, Value(3.0), undefined);
(void)({ Value t159899 = ({ const Value t159892 = P15_72689; ({ const Value t159893[] = {Value((0.55 + (std::sin(({ double t159894 = (num(u_72694) * 6.0); (t159894 + e_72693); })) * 0.1)))}; invoke(t159892, NM(108), SITE(107387), t159893, uint32_t(1)); }); }); Value t159900 = ({ const Value t159895 = P15_72689; ({ const Value t159896[] = {Value((1.4 + (num(u_72694) * 1.5)))}; invoke(t159895, NM(256), SITE(107388), t159896, uint32_t(1)); }); }); double t159901 = ((0.05 + (num(u_72694) * 0.18)) * num(m3_72688)); Value t159902 = ({ const Value t159897 = K_72685; ({ const Value t159898[] = {get(get(K_72685, NM(186), SITE(107389)), NM(289), SITE(107390)), G.WHITE13_2417, Value(0.3)}; invoke(t159897, NM(249), SITE(107391), t159898, uint32_t(3)); }); }); double t159903 = (0.3 * (1.0 - num(u_72694))); f68(c2_72691, t159899, t159900, t159901, t159902, Value(t159903), Value(e_72693)); });
}
} }
return undefined;
}
// function 79373
Value w11932(const Call& c) { (void)c;   const Value q2_73738 = c.fn->held_()[0]; const Value K_73737 = c.fn->held_()[1];  Value X_73739 = c[0]; 
return (less(get(q2_73738, NM(133), SITE(109254)), Value(52.0), 0) ? ({ const Value t162850 = get(K_73737, NM(144), SITE(109249)); ({ const Value t162851[] = {X_73739}; invoke(t162850, NM(40), SITE(109250), t162851, uint32_t(1)); }); }) : ({ const Value t162852 = get(K_73737, NM(78), SITE(109251)); ({ const Value t162853[] = {X_73739, get(q2_73738, NM(133), SITE(109252))}; invoke(t162852, NM(53), SITE(109253), t162853, uint32_t(2)); }); }));
}
// function 79631
Value w11950(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_73917 = c.fn->held_()[0]; Box* j_73919 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_73916 = c.fn->held_()[2];  Value K2_73923 = c[0]; 
{ double e_73924 = 0.0;
for (; (e_73924 < 14.0); (e_73924 = (e_73924 + 1.0))) {
if (less(({ const Value t163388 = T5_73917; ({ const Value t163389[] = {Value(({ double t163390 = (20.0 + e_73924); (t163390 + (num(j_73919->v) * 20.0)); }))}; invoke(t163388, NM(152), SITE(109614), t163389, uint32_t(1)); }); }), Value(0.92), 0)) {
{
const Value t163395 = listOf(({ const Value t163391[] = {K2_73923, ({ Value t163393 = ({ Value t163392 = get(q2_73916, NM(77), SITE(109615)); add(t163392, Value(((e_73924 - 6.0) * 0.86))); }); add(t163393, Value((num(j_73919->v) * 0.3))); }), ({ Value t163394 = get(q2_73916, NM(133), SITE(109616)); add(t163394, Value((num(j_73919->v) * 1.9))); })}; call(G.foot4_2473, undefined, t163391, uint32_t(3)); })); Value x_73925 = element(t163395, 0.0); Value y_73926 = element(t163395, 1.0); Value m3_73927 = element(t163395, 2.0);
(void)({ const Value t163396[] = {({ const Value t163397[] = {K2_73923, x_73925, y_73926, m3_73927, get(T5_73917, NM(254), SITE(109617))}; call(G.pen5_2427, undefined, t163397, uint32_t(5)); }), Value(std::fabs(num(({ double t163399 = ({ double t163398 = (num(get(q2_73916, NM(135), SITE(109618))) * 3.0); (t163398 + (e_73924 * 5.0)); }); add(Value(t163399), j_73919->v); })))), get(T5_73917, NM(176), SITE(109619))}; call(G.rear_2488, undefined, t163396, uint32_t(3)); });
}
}
} }
return undefined;
}
// dragonboat 79709
Value w11957(const Call& c) { Globals& G = *now_; (void)c;     Value K_73978 = c[0]; Value q2_73979 = c[1]; Value T5_73980 = c[2]; 
Value river4_73981 = ({ const Value t163558 = ({ Value t163555; t163555 = ({ const Value t163557 = get(({ Value t163556 = get(K_73978, NM(389), SITE(109725)); element(t163556, get(K_73978, NM(390), SITE(109726))); }), NM(437), SITE(109727)); if (t163557.none()) goto L163554; get(t163557, NM(438), SITE(109728)); }); L163554: t163555; }); truthy(t163558) ? t163558 : Value(0.0); }); Value z_73982 = get(q2_73979, NM(133), SITE(109729)); double dir_73983 = (less(({ const Value t163559 = T5_73980; ({ const Value t163560[] = {Value(1.0)}; invoke(t163559, NM(152), SITE(109730), t163560, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_73984 = (Jmod((Jmod(({ double t163563 = (num(get(K_73978, NM(148), SITE(109731))) * 3.4); (t163563 + (num(({ const Value t163561 = T5_73980; ({ const Value t163562[] = {Value(2.0)}; invoke(t163561, NM(152), SITE(109732), t163562, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_73985 = ({ Value t163564 = get(K_73978, NM(196), SITE(109733)); (num(t163564) / num(add(z_73982, get(K_73978, NM(300), SITE(109734))))); }); Value P15_73986 = ({ const Value t163565[] = {K_73978, ({ const Value t163566 = K_73978; ({ const Value t163567[] = {add(get(q2_73979, NM(77), SITE(109735)), Value((dir_73983 * u_73984))), z_73982}; invoke(t163566, NM(311), SITE(109736), t163567, uint32_t(2)); }); }), ({ const Value t163568 = K_73978; ({ const Value t163569[] = {river4_73981, z_73982}; invoke(t163568, NM(312), SITE(109737), t163569, uint32_t(2)); }); }), Value(m3_73985), get(T5_73980, NM(254), SITE(109738)), Value(dir_73983)}; call(G.pen5_2427, undefined, t163565, uint32_t(6)); }); Value f3_73987 = get(T5_73980, NM(176), SITE(109739)); double b_73988 = (num(get(K_73978, NM(148), SITE(109740))) * 5.4); const Value t163570 = K_73978; needObject(t163570); Value c2_73989 = get(t163570, NM(154), SITE(109741)); Value a2_73990 = get(c2_73989, NM(45), SITE(109742));
(void)({ const double t163572 = (num(a2_73990) * num(({ const Value t163571[] = {Value(std::fabs(u_73984)), Value(64.0), Value(54.0)}; call(G.ease_227, undefined, t163571, uint32_t(3)); }))); set(c2_73989, NM(45), Value(t163572), SITE(109743)); t163572; });
(void)({ const double t163573 = 0.9; set(c2_73989, NM(177), Value(t163573), SITE(109744)); t163573; });
(void)({ const Value t163574[] = {K_73978, ({ const Value t163575 = P15_73986; ({ const Value t163576[] = {Value(0.0)}; invoke(t163575, NM(108), SITE(109745), t163576, uint32_t(1)); }); }), ({ const Value t163577 = P15_73986; ({ const Value t163578[] = {Value(0.0)}; invoke(t163577, NM(256), SITE(109746), t163578, uint32_t(1)); }); }), Value((19.0 * m3_73985)), Value((0.8 * m3_73985))}; call(G.mirrorOf_2479, undefined, t163574, uint32_t(5)); });
(void)({ const Value t163579 = P15_73986; ({ const Value t163580[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t163581[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_73987, undefined, t163581, uint32_t(1)); })}; invoke(t163579, NM(501), SITE(109747), t163580, uint32_t(2)); }); });
(void)({ const Value t163582 = P15_73986; ({ const Value t163583[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t163584[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_73987, undefined, t163584, uint32_t(1)); }), Value(1.2)}; invoke(t163582, NM(261), SITE(109748), t163583, uint32_t(3)); }); });
(void)({ const Value t163585 = P15_73986; ({ const Value t163586[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t163587[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_73987, undefined, t163587, uint32_t(1)); })}; invoke(t163585, NM(501), SITE(109749), t163586, uint32_t(2)); }); });
(void)({ const Value t163588 = P15_73986; ({ const Value t163589[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t163590[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_73987, undefined, t163590, uint32_t(1)); }), Value(1.4)}; invoke(t163588, NM(261), SITE(109750), t163589, uint32_t(3)); }); });
(void)({ const Value t163591 = P15_73986; ({ const Value t163592[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t163593[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_73987, undefined, t163593, uint32_t(1)); }), Value(false)}; invoke(t163591, NM(246), SITE(109751), t163592, uint32_t(5)); }); });
{ double e_73991 = 0.0;
for (; (e_73991 < 9.0); (e_73991 = (e_73991 + 1.0))) {
{
double x_73992 = ((-6.4) + (e_73991 * 1.45)); double s2_73993 = (std::sin(b_73988) * 0.3);
(void)({ const Value t163595 = P15_73986; ({ const Value t163596[] = {listed({listed({Value((x_73992 - 0.2)), Value(0.5)}), listed({Value(((x_73992 - 0.08) + (s2_73993 * 0.5))), Value(1.24)}), listed({Value(((x_73992 + 0.22) + (s2_73993 * 0.5))), Value(1.24)}), listed({Value((x_73992 + 0.22)), Value(0.5)})}), ({ const Value t163597[] = {(truthy(double(i32(e_73991) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_73987, undefined, t163597, uint32_t(1)); }), Value(false)}; invoke(t163595, NM(260), SITE(109752), t163596, uint32_t(3)); }); });
(void)({ const Value t163598 = P15_73986; ({ const Value t163599[] = {Value(((x_73992 + 0.1) + (s2_73993 * 0.6))), Value(1.42), Value(0.13), ({ const Value t163600[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_73987, undefined, t163600, uint32_t(1)); }), Value(false)}; invoke(t163598, NM(246), SITE(109753), t163599, uint32_t(5)); }); });
(void)({ const Value t163601 = P15_73986; ({ const Value t163602[] = {listed({listed({listed({Value(((x_73992 + 0.2) + (s2_73993 * 0.5))), Value(1.1)}), listed({Value(((x_73992 + 0.5) + (s2_73993 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_73988))))))})})}), get(T5_73980, NM(254), SITE(109754)), Value(1.0)}; invoke(t163601, NM(261), SITE(109755), t163602, uint32_t(3)); }); });
}
} }
(void)({ const Value t163603 = a2_73990; set(c2_73989, NM(45), t163603, SITE(109756)); t163603; });
return undefined;
}
// citygate 80625
Value w12020(const Call& c) { Globals& G = *now_; (void)c;     Value K_74382 = c[0]; Value i_74383 = c[1]; Value T5_74384 = c[2]; 
Value P15_74385 = ({ const Value t164577[] = {K_74382, i_74383, T5_74384}; call(G.PT2_2541, undefined, t164577, uint32_t(3)); }); Value q2_74386 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_74387 = ({ const Value t164578 = T5_74384; ({ const Value t164579[] = {q2_74386}; invoke(t164578, NM(255), SITE(110268), t164579, uint32_t(1)); }); }); Value pale2_74388 = ({ const Value t164580 = T5_74384; ({ const Value t164581[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t164580, NM(255), SITE(110269), t164581, uint32_t(1)); }); });
(void)({ const Value t164582 = P15_74385; ({ const Value t164583[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_74387}; invoke(t164582, NM(107), SITE(110270), t164583, uint32_t(5)); }); });
(void)({ const Value t164584 = P15_74385; ({ const Value t164585[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_74387}; invoke(t164584, NM(107), SITE(110271), t164585, uint32_t(5)); }); });

(void)f12021((-16.0), (-7.0), 7.0, P15_74385, col_74387);
(void)f12021(7.0, 16.0, 7.0, P15_74385, col_74387);
(void)f12021((-7.0), 7.0, 10.4, P15_74385, col_74387);
{ double e_74394 = 0.0;
for (; (e_74394 < 3.0); (e_74394 = (e_74394 + 1.0))) {
(void)({ const Value t164587 = P15_74385; ({ const Value t164588[] = {listed({listed({Value(((-3.4) - (e_74394 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_74394 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_74394 * 0.7))), Value((7.0 + (e_74394 * 0.6))), Value(0.0), Value((7.6 + (e_74394 * 0.6)))}), listed({Value((4.7 + (e_74394 * 0.7))), Value((7.0 + (e_74394 * 0.6))), Value((3.4 + (e_74394 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_74394 * 0.7))), Value(0.0)})}), (truthy(e_74394) ? null : ({ const Value t164589 = K_74382; ({ const Value t164590[] = {({ const Value t164591 = K_74382; ({ const Value t164592[] = {({ const Value t164593 = get(K_74382, NM(186), SITE(110272)); ({ const Value t164594[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t164593, NM(282), SITE(110273), t164594, uint32_t(1)); }); }), G.OIL_2539, Value((0.4 * num(get(get(K_74382, NM(186), SITE(110274)), NM(218), SITE(110275)))))}; invoke(t164591, NM(249), SITE(110276), t164592, uint32_t(3)); }); })}; invoke(t164589, NM(248), SITE(110277), t164590, uint32_t(1)); }); })), pale2_74388}; invoke(t164587, NM(501), SITE(110278), t164588, uint32_t(3)); }); });
} }
(void)({ const Value t164595 = P15_74385; ({ const Value t164596[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_74388, Value(1.0)}; invoke(t164595, NM(261), SITE(110279), t164596, uint32_t(3)); }); });
for (Walk t164597(listed({Value((-12.0)), Value(12.0)})); t164597.next();) { Value a2_74395 = t164597.now();
(void)({ Value t164600 = add(get(i_74383, NM(77), SITE(110280)), a2_74395); double t164601 = (num(get(i_74383, NM(133), SITE(110281))) - 0.4); double t164602 = double(i32(num(a2_74395)) & i32(7.0)); Value t164603 = get(T5_74384, NM(255), SITE(110282)); Value t164604 = ({ 0.0; undefined; }); f2711(K_74382, TX(8182), t164600, Value(t164601), Value(8.0), Value(t164602), t164603, t164604, ({ const Value t164598 = P15_74385; ({ const Value t164599[] = {Value(0.0)}; invoke(t164598, NM(256), SITE(110283), t164599, uint32_t(1)); }); })); });
}
if (less(get(get(K_74382, NM(186), SITE(110284)), NM(218), SITE(110285)), Value(0.01), 1)) {
(void)({ const Value t164605[] = {K_74382, P15_74385, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2539, Value(1.0), Value(4.0)}; call(G.lampRow_2482, undefined, t164605, uint32_t(6)); });
}
return undefined;
}
// dhows 80742
Value w12031(const Call& c) { Globals& G = *now_; (void)c;     Value K_74469 = c[0]; Value i_74470 = c[1]; Value T5_74471 = c[2]; 
const Value t164880 = K_74469; needObject(t164880); Value c2_74472 = get(t164880, NM(154), SITE(110440));
{ double j_74473 = 0.0;
for (; (j_74473 < 2.0); (j_74473 = (j_74473 + 1.0))) {
{
double v_74474 = (2.6 - (j_74473 * 0.6)); const Value t164887 = listOf(({ const Value t164882[] = {K_74469, ({ Value t164886 = ({ Value t164885 = get(K_74469, NM(148), SITE(110441)); add(t164885, Value((130.0 * num(({ const Value t164883 = T5_74471; ({ const Value t164884[] = {Value(91.0)}; invoke(t164883, NM(152), SITE(110442), t164884, uint32_t(1)); }); }))))); }); add(t164886, Value((j_74473 * 60.0))); }), Value(v_74474), Value(160.0), Value(14.0), Value(((j_74473 * 24.0) - 12.0))}; call(G.sail_2226, undefined, t164882, uint32_t(6)); })); Value u_74475 = element(t164887, 0.0); Value off3_74476 = element(t164887, 1.0); Value h4_74477 = element(t164887, 2.0); Value z_74478 = add(Value(({ Value t164891 = get(i_74470, NM(133), SITE(110443)); (num(t164891) * (truthy(({ Value t164889; t164889 = ({ const Value t164890 = get(K_74469, NM(146), SITE(110444)); if (t164890.none()) goto L164888; get(t164890, NM(1365), SITE(110445)); }); L164888: t164889; })) ? 1.0 : (1.0 + (0.3 * j_74473)))); })), off3_74476); Value dir_74479 = ({ const Value t164892[] = {h4_74477, Value(0.3)}; call(G.broad_2227, undefined, t164892, uint32_t(2)); }); double m3_74480 = ({ Value t164893 = get(K_74469, NM(196), SITE(110446)); (num(t164893) / num(add(z_74478, get(K_74469, NM(300), SITE(110447))))); }); Value x_74481 = ({ const Value t164894 = K_74469; ({ const Value t164895[] = {add(get(i_74470, NM(77), SITE(110448)), u_74475), z_74478}; invoke(t164894, NM(311), SITE(110449), t164895, uint32_t(2)); }); }); Value y_74482 = ({ const Value t164896 = K_74469; ({ const Value t164897[] = {Value(0.0), z_74478}; invoke(t164896, NM(312), SITE(110450), t164897, uint32_t(2)); }); }); Value P15_74483 = ({ const Value t164898[] = {K_74469, x_74481, y_74482, Value(m3_74480), get(T5_74471, NM(48), SITE(110451)), dir_74479}; call(G.pen5_2427, undefined, t164898, uint32_t(6)); }); Value g_74484 = get(c2_74472, NM(45), SITE(110452));
if ((less(x_74481, Value((num(get(get(K_74469, NM(107), SITE(110453)), NM(7), SITE(110454))) - (20.0 * m3_74480))), 0) || less(x_74481, add(get(K_74469, NM(315), SITE(110455)), Value((20.0 * m3_74480))), 1))) {
continue;
}
(void)({ const double t164899 = 0.9; set(c2_74472, NM(177), Value(t164899), SITE(110456)); t164899; });
(void)({ const Value t164900[] = {K_74469, x_74481, y_74482, Value((16.0 * m3_74480)), Value((2.0 * m3_74480)), Value(0.24)}; call(G.mirrorOf_2479, undefined, t164900, uint32_t(6)); });
(void)({ const Value t164901 = P15_74483; ({ const Value t164902[] = {listed({listed({Value((-7.4)), Value(2.8)}), listed({Value((-7.0)), Value(0.2), Value((-5.4)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(7.0), Value(0.5), Value(9.0), Value(2.6)}), listed({Value(5.0), Value(1.5), Value(0.0), Value(1.3)}), listed({Value((-4.6)), Value(1.5), Value((-5.2)), Value(2.7)}), listed({Value((-7.4)), Value(2.8)})}), ({ const Value t164903 = T5_74471; ({ const Value t164904[] = {listed({Value(112.0), Value(78.0), Value(58.0)})}; invoke(t164903, NM(255), SITE(110457), t164904, uint32_t(1)); }); })}; invoke(t164901, NM(501), SITE(110458), t164902, uint32_t(2)); }); });
(void)({ const Value t164905 = P15_74483; ({ const Value t164906[] = {listed({listed({listed({Value((-6.6)), Value(1.6)}), listed({Value(6.6), Value(1.4)})})}), ({ const Value t164907 = T5_74471; ({ const Value t164908[] = {listed({Value(222.0), Value(208.0), Value(176.0)})}; invoke(t164907, NM(255), SITE(110459), t164908, uint32_t(1)); }); }), Value(1.0)}; invoke(t164905, NM(261), SITE(110460), t164906, uint32_t(3)); }); });
(void)({ const Value t164909 = P15_74483; ({ const Value t164910[] = {listed({listed({listed({Value(0.6), Value(1.2)}), listed({Value(1.6), Value(10.0)})}), listed({listed({Value(7.6), Value(2.4)}), listed({Value((-5.4)), Value(14.6)})})}), ({ const Value t164911 = T5_74471; ({ const Value t164912[] = {listed({Value(140.0), Value(108.0), Value(78.0)})}; invoke(t164911, NM(255), SITE(110461), t164912, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * m3_74480)))}; invoke(t164909, NM(261), SITE(110462), t164910, uint32_t(3)); }); });
(void)({ const Value t164913 = P15_74483; ({ const Value t164914[] = {listed({listed({Value(7.4), Value(2.7)}), listed({Value(1.0), Value(7.4), Value((-5.3)), Value(14.4)}), listed({Value((-7.6)), Value(8.0), Value((-5.6)), Value(3.0)}), listed({Value(0.0), Value(1.9), Value(7.4), Value(2.7)})}), ({ const Value t164915 = T5_74471; ({ const Value t164916[] = {(truthy(j_74473) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(234.0), Value(228.0), Value(210.0)}))}; invoke(t164915, NM(255), SITE(110463), t164916, uint32_t(1)); }); })}; invoke(t164913, NM(501), SITE(110464), t164914, uint32_t(2)); }); });
{ double e_74485 = 0.0;
for (; (e_74485 < 3.0); (e_74485 = (e_74485 + 1.0))) {
(void)({ const Value t164918 = P15_74483; ({ const Value t164919[] = {Value(((-4.0) + (e_74485 * 2.6))), Value(2.3), Value(0.28), ({ const Value t164920 = T5_74471; ({ const Value t164921[] = {listed({Value(70.0), Value(56.0), Value(50.0)})}; invoke(t164920, NM(255), SITE(110465), t164921, uint32_t(1)); }); }), Value(false)}; invoke(t164918, NM(246), SITE(110466), t164919, uint32_t(5)); }); });
} }
if (less(get(get(K_74469, NM(186), SITE(110467)), NM(218), SITE(110468)), Value(0.01), 1)) {
(void)({ const Value t164922[] = {K_74469, P15_74483, listed({listed({Value((-6.0)), Value(3.6)})}), G.OIL_2539, Value(1.0), Value(5.0)}; call(G.lampRow_2482, undefined, t164922, uint32_t(6)); });
}
(void)({ const Value t164923 = g_74484; set(c2_74472, NM(45), t164923, SITE(110469)); t164923; });
}
} }
return undefined;
}
// rockart 80897
Value w12047(const Call& c) { Globals& G = *now_; (void)c;     Value K_74583 = c[0]; Value i_74584 = c[1]; Value T5_74585 = c[2]; 
const Value t165272 = T5_74585; needObject(t165272); Value r_74586 = get(t165272, NM(152), SITE(110675)); Value P15_74587 = ({ const Value t165273[] = {K_74583, T5_74585, ({ const Value t165274[] = {T5_74585}; call(G.flip_2543, undefined, t165274, uint32_t(1)); }), Value(2.0)}; call(G.P02_2540, undefined, t165273, uint32_t(4)); }); Value st4_74588 = ({ const Value t165275 = T5_74585; ({ const Value t165276[] = {listed({Value(206.0), Value(172.0), Value(126.0)})}; invoke(t165275, NM(255), SITE(110676), t165276, uint32_t(1)); }); }); Value ochre_74589 = ({ const Value t165277 = T5_74585; ({ const Value t165278[] = {listed({Value(150.0), Value(70.0), Value(48.0)})}; invoke(t165277, NM(255), SITE(110677), t165278, uint32_t(1)); }); });
(void)({ const Value t165279 = P15_74587; ({ const Value t165280[] = {listed({listed({Value((-24.0)), Value(0.0)}), listed({Value((-22.0)), Value(5.0)}), listed({Value((-17.0)), Value(9.4)}), listed({Value((-8.0)), Value(12.0)}), listed({Value(3.0), Value(12.6)}), listed({Value(14.0), Value(10.8)}), listed({Value(21.0), Value(6.4)}), listed({Value(24.0), Value(0.0)})}), ({ const Value t165281 = T5_74585; ({ const Value t165282[] = {listed({Value(112.0), Value(121.0), Value(82.0)})}; invoke(t165281, NM(255), SITE(110678), t165282, uint32_t(1)); }); })}; invoke(t165279, NM(260), SITE(110679), t165280, uint32_t(2)); }); });
(void)({ const Value t165283 = P15_74587; ({ const Value t165284[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-19.0)), Value(4.4)}), listed({Value((-13.0)), Value(7.6)}), listed({Value((-2.0)), Value(9.0)}), listed({Value(10.0), Value(8.2)}), listed({Value(17.0), Value(5.0)}), listed({Value(18.0), Value(0.0)})}), st4_74588}; invoke(t165283, NM(260), SITE(110680), t165284, uint32_t(2)); }); });
(void)({ const Value t165285 = P15_74587; ({ const Value t165286[] = {listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(15.0), Value(0.0)})}), ({ const Value t165287 = T5_74585; ({ const Value t165288[] = {listed({Value(172.0), Value(134.0), Value(96.0)})}; invoke(t165287, NM(255), SITE(110681), t165288, uint32_t(1)); }); })}; invoke(t165285, NM(260), SITE(110682), t165286, uint32_t(2)); }); });
(void)({ const Value t165289 = P15_74587; ({ const Value t165290[] = {listed({listed({Value((-15.6)), Value(3.4)}), listed({Value((-6.0)), Value(5.6)}), listed({Value(6.0), Value(5.4)}), listed({Value(13.6), Value(3.2)}), listed({Value(6.0), Value(4.3)}), listed({Value((-6.0)), Value(4.4)})}), ({ const Value t165291[] = {K_74583, Value(0.4)}; call(G.shade6_2542, undefined, t165291, uint32_t(2)); }), Value(false)}; invoke(t165289, NM(260), SITE(110683), t165290, uint32_t(3)); }); });
{ double e_74590 = 0.0;
for (; (e_74590 < 4.0); (e_74590 = (e_74590 + 1.0))) {
{
double a2_74591 = ((-9.6) + (e_74590 * 4.4)); double y_74592 = (2.2 + (0.5 * num(({ const Value t165293[] = {Value(e_74590)}; call(r_74586, undefined, t165293, uint32_t(1)); }))));
(void)({ const Value t165294 = P15_74587; ({ const Value t165295[] = {listed({listed({Value((a2_74591 - 1.0)), Value(y_74592)}), listed({Value((a2_74591 - 0.9)), Value((y_74592 + 0.7)), Value((0.0 + a2_74591)), Value((y_74592 + 0.7))}), listed({Value((a2_74591 + 0.7)), Value((y_74592 + 0.8)), Value((a2_74591 + 1.0)), Value((y_74592 + 1.2))}), listed({Value((a2_74591 + 1.4)), Value((y_74592 + 1.0)), Value((a2_74591 + 1.0)), Value((y_74592 + 0.8))}), listed({Value((a2_74591 + 0.8)), Value((y_74592 + 0.2)), Value((a2_74591 + 0.7)), Value(y_74592)})}), ochre_74589}; invoke(t165294, NM(501), SITE(110684), t165295, uint32_t(2)); }); });
(void)({ const Value t165296 = P15_74587; ({ const Value t165297[] = {listed({listed({listed({Value((a2_74591 - 0.8)), Value(y_74592)}), listed({Value((a2_74591 - 0.9)), Value((y_74592 - 0.8))})}), listed({listed({Value((a2_74591 - 0.6)), Value(y_74592)}), listed({Value((a2_74591 - 0.5)), Value((y_74592 - 0.8))})}), listed({listed({Value((a2_74591 + 0.5)), Value(y_74592)}), listed({Value((a2_74591 + 0.4)), Value((y_74592 - 0.8))})}), listed({listed({Value((a2_74591 + 0.7)), Value(y_74592)}), listed({Value((a2_74591 + 0.8)), Value((y_74592 - 0.8))})}), listed({listed({Value((a2_74591 + 1.1)), Value((y_74592 + 1.2))}), listed({Value((a2_74591 + 0.8)), Value((y_74592 + 1.7))})})}), ochre_74589, Value(Jmax(1.0, (0.1 * num(get(T5_74585, NM(250), SITE(110685))))))}; invoke(t165296, NM(261), SITE(110686), t165297, uint32_t(3)); }); });
}
} }
{ double e_74593 = 0.0;
for (; (e_74593 < 3.0); (e_74593 = (e_74593 + 1.0))) {
{
double a2_74594 = (9.0 + e_74593);
(void)({ const Value t165299 = P15_74587; ({ const Value t165300[] = {listed({listed({listed({Value(a2_74594), Value(1.2)}), listed({Value((a2_74594 + 0.2)), Value(1.9)}), listed({Value((a2_74594 + 0.5)), Value(1.2)})}), listed({listed({Value((a2_74594 + 0.2)), Value(1.9)}), listed({Value((a2_74594 + 0.3)), Value(2.6)})}), listed({listed({Value((a2_74594 - 0.3)), Value(2.2)}), listed({Value((a2_74594 + 0.9)), Value(2.4)})})}), ochre_74589, Value(Jmax(1.0, (0.1 * num(get(T5_74585, NM(250), SITE(110687))))))}; invoke(t165299, NM(261), SITE(110688), t165300, uint32_t(3)); }); });
}
} }
{ double e_74595 = 0.0;
for (; (e_74595 < 5.0); (e_74595 = (e_74595 + 1.0))) {
(void)({ const Value t165302 = P15_74587; ({ const Value t165303[] = {({ const Value t165304[] = {({ Value t165305 = get(i_74584, NM(131), SITE(110689)); add(t165305, Value(e_74595)); }), Value(((-21.0) + (e_74595 * 10.0))), Value(1.0), Value(2.0), Value(1.2), Value(11.0), Value(0.3)}; call(G.blob2_2441, undefined, t165304, uint32_t(7)); }), ({ const Value t165306 = T5_74585; ({ const Value t165307[] = {listed({Value(100.0), Value(115.0), Value(75.0)})}; invoke(t165306, NM(255), SITE(110690), t165307, uint32_t(1)); }); }), Value(false)}; invoke(t165302, NM(260), SITE(110691), t165303, uint32_t(3)); }); });
} }
if ((less(({ const Value t165308[] = {K_74583, get(i_74584, NM(131), SITE(110692))}; call(G.day10_2333, undefined, t165308, uint32_t(2)); }), Value(0.4), 1) && less(get(T5_74585, NM(250), SITE(110693)), Value(3.0), 1))) {
{
(void)({ const Value t165309 = K_74583; ({ const Value t165310[] = {Value(({ Value t165311 = get(i_74584, NM(77), SITE(110694)); (num(t165311) - (num(get(P15_74587, NM(139), SITE(110695))) * 13.0)); })), Value((num(get(i_74584, NM(133), SITE(110696))) - 1.4)), ({ Obj* t165312 = object(3); copyInto(t165312, ({ const Value t165313 = K_74583; ({ const Value t165314[] = {get(i_74584, NM(131), SITE(110697))}; invoke(t165313, NM(368), SITE(110698), t165314, uint32_t(1)); }); })); t165312->put(NM(57), TX(990)); t165312->put(NM(139), get(P15_74587, NM(139), SITE(110699))); Value{t165312}; })}; invoke(t165309, NM(151), SITE(110700), t165310, uint32_t(3)); }); });
(void)({ const Value t165315 = K_74583; ({ const Value t165316[] = {Value(({ Value t165317 = get(i_74584, NM(77), SITE(110701)); (num(t165317) - (num(get(P15_74587, NM(139), SITE(110702))) * 14.6)); })), Value((num(get(i_74584, NM(133), SITE(110703))) - 1.4)), ({ Obj* t165318 = object(3); copyInto(t165318, ({ const Value t165319 = K_74583; ({ const Value t165320[] = {add(get(i_74584, NM(131), SITE(110704)), Value(1.0))}; invoke(t165319, NM(368), SITE(110705), t165320, uint32_t(1)); }); })); t165318->put(NM(57), TX(76)); t165318->put(NM(139), get(P15_74587, NM(139), SITE(110706))); Value{t165318}; })}; invoke(t165315, NM(151), SITE(110707), t165316, uint32_t(3)); }); });
}
}
return undefined;
}
// function 81024
Value w12061(const Call& c) { (void)c;   const double n3_74671 = num(c.fn->held_()[0]); const Value K_74665 = c.fn->held_()[1]; const Value q2_74666 = c.fn->held_()[2]; const double dir_74668 = num(c.fn->held_()[3]); const Value u_74669 = c.fn->held_()[4];   
{ double j_74672 = 0.0;
for (; (j_74672 < n3_74671); (j_74672 = (j_74672 + 1.0))) {
(void)({ const Value t165516 = K_74665; ({ const Value t165517[] = {((j_74672 == (n3_74671 - 1.0)) ? TX(1876) : TX(1212)), ({ Value t165518 = get(q2_74666, NM(77), SITE(110837)); add(t165518, Value((dir_74668 * (num(u_74669) - (j_74672 * 2.7))))); }), ({ Value t165519 = get(q2_74666, NM(133), SITE(110838)); add(t165519, Value((Jmod(j_74672, 3.0) * 0.9))); }), made(SHAPE(1842), {Value(dir_74668), Value(({ double t165520 = (num(u_74669) * 1.6); (t165520 + j_74672); })), ({ Value t165521 = get(K_74665, NM(148), SITE(110839)); add(t165521, Value(j_74672)); }), TX(7507), Value(double(i32(j_74672) & i32(3.0)))})}; invoke(t165516, NM(973), SITE(110840), t165517, uint32_t(4)); }); });
} }
(void)({ Value t165523 = ({ Value t165522 = get(q2_74666, NM(77), SITE(110841)); add(t165522, Value((dir_74668 * num(add(u_74669, Value(3.0)))))); }); Value t165524 = get(q2_74666, NM(133), SITE(110842)); Value t165525 = get(q2_74666, NM(135), SITE(110843)); f2985(K_74665, t165523, t165524, t165525, dir_74668, Value((num(u_74669) * 4.2))); });
(void)({ Value t165527 = ({ Value t165526 = get(q2_74666, NM(77), SITE(110844)); add(t165526, Value((dir_74668 * ((num(u_74669) - (n3_74671 * 2.7)) - 0.6)))); }); double t165528 = (num(get(q2_74666, NM(133), SITE(110845))) - 0.3); Value t165529 = add(get(q2_74666, NM(135), SITE(110846)), Value(1.0)); f2985(K_74665, t165527, Value(t165528), t165529, dir_74668, Value(((num(u_74669) * 4.2) + 1.0))); });
return undefined;
}
// scarp 81287
Value w12102(const Call& c) { Globals& G = *now_; (void)c;     Value X_74912 = c[0]; Value z_74913 = c[1]; Value base10_74914 = c[2]; Value k_74915 = c[3]; Value sd_74916 = c[4]; 
Value n3_74917 = ({ const Value t166049[] = {sd_74916, k_74915, X_74912, z_74913}; call(G.roll2_2583, undefined, t166049, uint32_t(4)); }); Value side7_74918 = ({ const Value t166050[] = {Value((num(({ const Value t166051[] = {sd_74916, Value(610.0), Value((num(X_74912) / 2300.0))}; call(G.noise_229, undefined, t166051, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t166050, uint32_t(3)); }); double off3_74919 = Jmax(0.0, (num(z_74913) - 45.0)); Value near13_74920 = ({ Value t166052 = add(base10_74914, Value((Jmin(off3_74919, 620.0) * (less(side7_74918, Value(0.0), 1) ? (0.3 * num(side7_74918)) : (0.42 * num(side7_74918)))))); add(t166052, Value(((off3_74919 * 0.06) * num(n3_74917)))); });
if (less(z_74913, Value(700.0), 0)) {
return near13_74920;
}
double r_74921 = (1.0 - std::fabs(num(({ const Value t166053[] = {sd_74916, k_74915, Value((num(X_74912) / ((num(z_74913) * 0.3) + 1500.0)))}; call(G.noise_229, undefined, t166053, uint32_t(3)); })))); double r22_74922 = (1.0 - std::fabs(num(({ const Value t166054[] = {sd_74916, add(k_74915, Value(40.0)), Value((num(X_74912) / ((num(z_74913) * 0.1) + 420.0)))}; call(G.noise_229, undefined, t166054, uint32_t(3)); })))); Value wall5_74923 = ({ const Value t166055[] = {sd_74916, add(k_74915, Value(300.0)), Value((num(X_74912) / ((num(z_74913) * 0.2) + 700.0)))}; call(G.noise_229, undefined, t166055, uint32_t(3)); }); Value top3_74924 = ({ const Value t166056[] = {Value(((760.0 + ((260.0 * r_74921) * r_74921)) + (90.0 * num(n3_74917)))), Value((((1500.0 + ((560.0 * r_74921) * r_74921)) + ((190.0 * r22_74922) * r22_74922)) + (210.0 * num(({ const Value t166057[] = {wall5_74923, Value(0.05), Value(0.13)}; call(G.ease_227, undefined, t166057, uint32_t(3)); }))))), ({ const Value t166058[] = {({ const Value t166059[] = {Value((num(({ const Value t166060[] = {sd_74916, Value(610.0), Value((num(X_74912) / (1900.0 + (num(z_74913) * 0.6))))}; call(G.noise_229, undefined, t166060, uint32_t(3)); })) * 1.9)), Value((-1.0)), Value(1.0)}; call(G.clamp4_224, undefined, t166059, uint32_t(3)); }), Value((-0.6)), Value(0.1)}; call(G.ease_227, undefined, t166058, uint32_t(3)); })}; call(G.mix3_225, undefined, t166056, uint32_t(3)); });
return ({ const Value t166061[] = {near13_74920, top3_74924, ({ const Value t166062[] = {Value(std::log(num(z_74913))), Value(std::log(700.0)), Value(std::log(6500.0))}; call(G.ease_227, undefined, t166062, uint32_t(3)); })}; call(G.mix3_225, undefined, t166061, uint32_t(3)); });
}
// snowline 82427
Value w12147(const Call& c) { Globals& G = *now_; (void)c;     Value d_74992 = c[0]; 
return Value(((less(d_74992, Value(150.0), 1) && less(d_74992, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t166100[] = {Value(std::fabs((num(d_74992) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_227, undefined, t166100, uint32_t(3)); })))) : 9000.0));
}
// ground 83158
Value w12252(const Call& c) { Globals& G = *now_; (void)c;     Value d_75347 = c[0]; 
return ({ const Value t166985[] = {d_75347}; call(G.rice_2434, undefined, t166985, uint32_t(1)); });
}
// species 83363
Value w12259(const Call& c) { (void)c;     Value r_75355 = c[0]; 
return (less(r_75355, Value(0.56), 0) ? listed({TX(8310), Value(6.0), Value(13.0)}) : (less(r_75355, Value(0.7), 0) ? listed({TX(8309), Value(5.0), Value(9.0)}) : (less(r_75355, Value(0.84), 0) ? listed({TX(8312), Value(1.2), Value(2.8)}) : listed({TX(1092), Value(2.4), Value(4.0)}))));
}
// coco 84090
Value w12300(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167250[] = {Value(8.0), ({ const Value t167251[] = {G.palm4_2443}; call(G.mid3_2456, undefined, t167251, uint32_t(1)); })}; call(G.set7_2435, undefined, t167250, uint32_t(2)); });
}
// slashpine 84090
Value w12303(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167256[] = {Value(6.0), ({ const Value t167257[] = {G.slashpine_2681}; call(G.mid3_2456, undefined, t167257, uint32_t(1)); })}; call(G.set7_2435, undefined, t167256, uint32_t(2)); });
}
// boards 85420
Value w12396(const Call& c) { Globals& G = *now_; (void)c;     Value K_76218 = c[0]; Value q2_76219 = c[1]; Value T5_76220 = c[2]; 
Value P15_76221 = ({ const Value t169542[] = {K_76218, T5_76220}; call(G.small6_2672, undefined, t169542, uint32_t(2)); }); const Value t169543 = T5_76220; needObject(t169543); Value r_76222 = get(t169543, NM(152), SITE(113133));
{ double j_76223 = 0.0;
for (; (j_76223 < 7.0); (j_76223 = (j_76223 + 1.0))) {
{
double a2_76224 = ((-3.0) + (j_76223 * 0.85)); double h4_76225 = (2.0 + (0.7 * num(({ const Value t169545[] = {Value(j_76223)}; call(r_76222, undefined, t169545, uint32_t(1)); })))); double t_76226 = (0.18 * (num(({ const Value t169546[] = {Value((20.0 + j_76223))}; call(r_76222, undefined, t169546, uint32_t(1)); })) - 0.3));
(void)({ const Value t169547 = P15_76221; ({ const Value t169548[] = {listed({listed({Value((a2_76224 - 0.16)), Value(0.0)}), listed({Value(((a2_76224 - 0.34) + (t_76226 * 0.5))), Value((h4_76225 * 0.5)), Value((a2_76224 + t_76226)), Value(h4_76225)}), listed({Value(((a2_76224 + 0.34) + (t_76226 * 0.5))), Value((h4_76225 * 0.5)), Value((a2_76224 + 0.16)), Value(0.0)})}), ({ const Value t169549 = T5_76220; ({ const Value t169550[] = {({ Value t169553 = G.SHADE_2667; element(t169553, Jmod(({ double t169552 = j_76223; (t169552 + double(i32((num(({ const Value t169551[] = {Value(9.0)}; call(r_76222, undefined, t169551, uint32_t(1)); })) * 6.0)) | i32(0.0))); }), 6.0)); })}; invoke(t169549, NM(176), SITE(113134), t169550, uint32_t(1)); }); })}; invoke(t169547, NM(501), SITE(113135), t169548, uint32_t(2)); }); });
(void)({ const Value t169554 = P15_76221; ({ const Value t169555[] = {listed({listed({listed({Value(a2_76224), Value(0.1)}), listed({Value((a2_76224 + t_76226)), Value((h4_76225 - 0.1))})})}), ({ const Value t169556 = K_76218; ({ const Value t169557[] = {G.WHITE16_2660, Value(0.55)}; invoke(t169556, NM(248), SITE(113136), t169557, uint32_t(2)); }); }), Value(0.8)}; invoke(t169554, NM(261), SITE(113137), t169555, uint32_t(3)); }); });
}
} }
(void)({ const Value t169558 = P15_76221; ({ const Value t169559[] = {Value((-3.6)), Value(0.5), Value(6.4), Value(0.14), ({ const Value t169560 = T5_76220; ({ const Value t169561[] = {listed({Value(164.0), Value(140.0), Value(110.0)})}; invoke(t169560, NM(176), SITE(113138), t169561, uint32_t(1)); }); })}; invoke(t169558, NM(107), SITE(113139), t169559, uint32_t(5)); }); });
if (less(get(get(K_76218, NM(186), SITE(113140)), NM(218), SITE(113141)), Value(0.5), 0)) {
(void)({ const Value t169562[] = {K_76218, add(get(q2_76219, NM(77), SITE(113142)), Value(4.2)), get(q2_76219, NM(133), SITE(113143)), get(q2_76219, NM(135), SITE(113144)), made(SHAPE(577), {TX(65)})}; call(G.swim_2678, undefined, t169562, uint32_t(5)); });
}
return undefined;
}
// function 85901
Value w12454(const Call& c) { (void)c;   const double k_76629 = num(c.fn->held_()[0]);  Value p_76633 = c[0]; 
return ({ const Value t170701 = p_76633; ({ const Value t170702[] = {Value(function(w12455, "", 1, {Value(k_76629)}, 2))}; invoke(t170701, NM(16), SITE(113946), t170702, uint32_t(1)); }); });
}
// megayacht 87003
Value w12507(const Call& c) { Globals& G = *now_; (void)c;     Value K_76885 = c[0]; Value i_76886 = c[1]; Value T5_76887 = c[2]; 
Value P15_76888 = ({ const Value t171268[] = {K_76885, i_76886, T5_76887}; call(G.float_2673, undefined, t171268, uint32_t(3)); }); const Value t171269 = T5_76887; needObject(t171269); Value mat5_76889 = get(t171269, NM(255), SITE(114270)); Value r_76890 = get(t171269, NM(152), SITE(114271)); Value q2_76891 = ({ const Value t171270[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_76889, undefined, t171270, uint32_t(1)); }); Value g_76892 = ({ const Value t171271 = K_76885; ({ const Value t171272[] = {({ const Value t171273 = K_76885; ({ const Value t171274[] = {({ const Value t171275 = get(K_76885, NM(186), SITE(114272)); ({ const Value t171276[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t171275, NM(282), SITE(114273), t171276, uint32_t(1)); }); }), G.WARM18_2728, Value((0.8 * num(({ const Value t171277 = get(K_76885, NM(186), SITE(114274)); ({ const Value t171278[] = {Value(0.4), Value(0.5)}; invoke(t171277, NM(284), SITE(114275), t171278, uint32_t(2)); }); }))))}; invoke(t171273, NM(249), SITE(114276), t171274, uint32_t(3)); }); })}; invoke(t171271, NM(248), SITE(114277), t171272, uint32_t(1)); }); }); Value hull6_76893 = ((Jmod(num(get(i_76886, NM(131), SITE(114278))), 3.0) == 1.0) ? ({ const Value t171279[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_76889, undefined, t171279, uint32_t(1)); }) : q2_76891); double k_76894 = (less(({ const Value t171280[] = {Value(1.0)}; call(r_76890, undefined, t171280, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q4_76895 = ({ const Value t171281[] = {K_76885, ({ const Value t171282 = P15_76888; ({ const Value t171283[] = {Value(0.0)}; invoke(t171282, NM(108), SITE(114279), t171283, uint32_t(1)); }); }), ({ const Value t171284 = P15_76888; ({ const Value t171285[] = {Value(0.0)}; invoke(t171284, NM(256), SITE(114280), t171285, uint32_t(1)); }); }), Value((num(get(P15_76888, NM(250), SITE(114281))) * k_76894)), get(P15_76888, NM(254), SITE(114282)), Value((less(({ const Value t171286[] = {Value(2.0)}; call(r_76890, undefined, t171286, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2427, undefined, t171281, uint32_t(6)); });
if (less(get(get(K_76885, NM(186), SITE(114283)), NM(218), SITE(114284)), Value(0.02), 1)) {
(void)({ const Value t171287[] = {K_76885, ({ const Value t171288 = Q4_76895; ({ const Value t171289[] = {Value(0.0)}; invoke(t171288, NM(108), SITE(114285), t171289, uint32_t(1)); }); }), ({ const Value t171290 = Q4_76895; ({ const Value t171291[] = {Value(0.0)}; invoke(t171290, NM(256), SITE(114286), t171291, uint32_t(1)); }); }), Value((26.0 * num(get(Q4_76895, NM(250), SITE(114287))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_76885, NM(186), SITE(114288)), NM(218), SITE(114289)))))}; call(G.glow3_2428, undefined, t171287, uint32_t(6)); });
}
(void)({ const Value t171292 = Q4_76895; ({ const Value t171293[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_76893}; invoke(t171292, NM(501), SITE(114290), t171293, uint32_t(2)); }); });
(void)({ const Value t171294 = Q4_76895; ({ const Value t171295[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_76891}; invoke(t171294, NM(107), SITE(114291), t171295, uint32_t(5)); }); });
(void)({ const Value t171296 = Q4_76895; ({ const Value t171297[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_76891}; invoke(t171296, NM(260), SITE(114292), t171297, uint32_t(2)); }); });
(void)({ const Value t171298 = Q4_76895; ({ const Value t171299[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_76891}; invoke(t171298, NM(260), SITE(114293), t171299, uint32_t(2)); }); });
(void)({ const Value t171300 = Q4_76895; ({ const Value t171301[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_76891}; invoke(t171300, NM(260), SITE(114294), t171301, uint32_t(2)); }); });
for (Walk t171302(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t171302.next();) { const Value t171303 = listOf(t171302.now()); Value a2_76896 = element(t171303, 0.0); Value b_76897 = element(t171303, 1.0); Value w_76898 = element(t171303, 2.0);
(void)({ const Value t171304 = Q4_76895; ({ const Value t171305[] = {listed({listed({a2_76896, b_76897}), listed({a2_76896, add(b_76897, Value(1.2))}), listed({Value((num(add(a2_76896, w_76898)) - 1.0)), add(b_76897, Value(1.2))}), listed({add(add(a2_76896, w_76898), Value(1.0)), b_76897})}), g_76892, Value(false)}; invoke(t171304, NM(260), SITE(114295), t171305, uint32_t(3)); }); });
}
(void)({ const Value t171306 = Q4_76895; ({ const Value t171307[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_76891}; invoke(t171306, NM(260), SITE(114296), t171307, uint32_t(2)); }); });
(void)({ const Value t171308 = Q4_76895; ({ const Value t171309[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t171310[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_76889, undefined, t171310, uint32_t(1)); }), Value(1.2)}; invoke(t171308, NM(261), SITE(114297), t171309, uint32_t(3)); }); });
(void)({ const Value t171311 = Q4_76895; ({ const Value t171312[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_76891}; invoke(t171311, NM(246), SITE(114298), t171312, uint32_t(4)); }); });
(void)({ const Value t171313 = Q4_76895; ({ const Value t171314[] = {({ Arr* t171315 = array(3); t171315->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t171315, ({ const Value t171316[] = {Q4_76895, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2775, undefined, t171316, uint32_t(6)); })); t171315->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t171315}; }), ({ const Value t171317[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_76889, undefined, t171317, uint32_t(1)); }), Value(0.9)}; invoke(t171313, NM(261), SITE(114299), t171314, uint32_t(3)); }); });
{ double e_76899 = 0.0;
for (; (e_76899 < 3.0); (e_76899 = (e_76899 + 1.0))) {
(void)({ const Value t171319[] = {K_76885, Q4_76895, Value(((-28.0) + (e_76899 * 2.4))), Value(4.7), ({ const Value t171320[] = {({ Value t171322 = G.SHADE_2667; element(t171322, Jmod(num(({ double t171321 = e_76899; add(Value(t171321), get(i_76886, NM(131), SITE(114300))); })), 6.0)); })}; call(mat5_76889, undefined, t171320, uint32_t(1)); }), ({ const Value t171323[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_76889, undefined, t171323, uint32_t(1)); }), Value(double(i32(e_76899) & i32(1.0)))}; call(G.body_2745, undefined, t171319, uint32_t(7)); });
} }
(void)({ const Value t171324[] = {K_76885, Q4_76895, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM18_2728}; call(G.lampRow_2482, undefined, t171324, uint32_t(4)); });
return undefined;
}
// raccoons 88404
Value w12648(const Call& c) { Globals& G = *now_; (void)c;     Value K_77898 = c[0]; Value q2_77899 = c[1]; Value T5_77900 = c[2]; 
Value P15_77901 = ({ const Value t174540[] = {K_77898, T5_77900}; call(G.S0_2777, undefined, t174540, uint32_t(2)); }); Value f3_77902 = get(T5_77900, NM(176), SITE(116036));
(void)({ const Value t174541 = P15_77901; ({ const Value t174542[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t174543[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_77902, undefined, t174543, uint32_t(1)); })}; invoke(t174541, NM(260), SITE(116037), t174542, uint32_t(2)); }); });
(void)({ const Value t174544 = P15_77901; ({ const Value t174545[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t174546[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_77902, undefined, t174546, uint32_t(1)); })}; invoke(t174544, NM(260), SITE(116038), t174545, uint32_t(2)); }); });
{ double e_77903 = 0.0;
for (; (e_77903 < 3.0); (e_77903 = (e_77903 + 1.0))) {
{
Value a2_77904 = ({ Value t174548 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t174548, e_77903); }); double b_77905 = ((e_77903 == 1.0) ? 0.92 : 0.0); double d_77906 = ((e_77903 == 2.0) ? (-1.0) : 1.0); Value g_77907 = ({ const Value t174549[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_77902, undefined, t174549, uint32_t(1)); });
(void)({ const Value t174550 = P15_77901; ({ const Value t174551[] = {listed({listed({Value((num(a2_77904) - (0.3 * d_77906))), Value(b_77905)}), listed({Value((num(a2_77904) - (0.36 * d_77906))), Value((b_77905 + 0.36)), a2_77904, Value((b_77905 + 0.34))}), listed({add(a2_77904, Value((0.3 * d_77906))), Value((b_77905 + 0.3)), add(a2_77904, Value((0.28 * d_77906))), Value(b_77905)})}), g_77907}; invoke(t174550, NM(501), SITE(116039), t174551, uint32_t(2)); }); });
double h4_77908 = ((b_77905 + 0.34) + (0.03 * std::sin(({ double t174552 = (num(get(K_77898, NM(148), SITE(116040))) * 2.0); (t174552 + e_77903); })))); double W9_77909 = Jmax(1.6, (0.12 * num(get(T5_77900, NM(250), SITE(116041)))));
(void)({ const Value t174553 = P15_77901; ({ const Value t174554[] = {listed({listed({add(a2_77904, Value((0.2 * d_77906))), Value((h4_77908 + 0.06))}), listed({add(a2_77904, Value((0.22 * d_77906))), Value((h4_77908 + 0.2))}), listed({add(a2_77904, Value((0.3 * d_77906))), Value((h4_77908 + 0.1))})}), g_77907}; invoke(t174553, NM(260), SITE(116042), t174554, uint32_t(2)); }); });
(void)({ const Value t174555 = P15_77901; ({ const Value t174556[] = {listed({listed({add(a2_77904, Value((0.32 * d_77906))), Value((h4_77908 + 0.1))}), listed({add(a2_77904, Value((0.38 * d_77906))), Value((h4_77908 + 0.19))}), listed({add(a2_77904, Value((0.4 * d_77906))), Value((h4_77908 + 0.06))})}), g_77907}; invoke(t174555, NM(260), SITE(116043), t174556, uint32_t(2)); }); });
(void)({ const Value t174557 = P15_77901; ({ const Value t174558[] = {listed({listed({add(a2_77904, Value((0.18 * d_77906))), Value((h4_77908 + 0.02))}), listed({add(a2_77904, Value((0.28 * d_77906))), Value((h4_77908 + 0.12))}), listed({add(a2_77904, Value((0.4 * d_77906))), Value((h4_77908 + 0.08))}), listed({add(a2_77904, Value((0.52 * d_77906))), Value((h4_77908 - 0.06))}), listed({add(a2_77904, Value((0.34 * d_77906))), Value((h4_77908 - 0.11))}), listed({add(a2_77904, Value((0.2 * d_77906))), Value((h4_77908 - 0.08))})}), g_77907}; invoke(t174557, NM(260), SITE(116044), t174558, uint32_t(2)); }); });
(void)({ const Value t174559 = P15_77901; ({ const Value t174560[] = {listed({listed({add(a2_77904, Value((0.26 * d_77906))), Value((h4_77908 + 0.05))}), listed({add(a2_77904, Value((0.42 * d_77906))), Value((h4_77908 + 0.04))}), listed({add(a2_77904, Value((0.44 * d_77906))), Value((h4_77908 - 0.02))}), listed({add(a2_77904, Value((0.28 * d_77906))), Value((h4_77908 - 0.02))})}), ({ const Value t174561[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_77902, undefined, t174561, uint32_t(1)); }), Value(false)}; invoke(t174559, NM(260), SITE(116045), t174560, uint32_t(3)); }); });
(void)({ const Value t174562 = P15_77901; ({ const Value t174563[] = {listed({listed({listed({Value((num(a2_77904) - (0.3 * d_77906))), Value((b_77905 + 0.1))}), listed({Value((num(a2_77904) - (0.68 * d_77906))), Value((b_77905 + 0.16))})})}), g_77907, Value(W9_77909)}; invoke(t174562, NM(261), SITE(116046), t174563, uint32_t(3)); }); });
(void)({ const Value t174564 = P15_77901; ({ const Value t174565[] = {({ const Value t174566 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t174567[] = {Value(function(w12649, "", 1, {a2_77904, Value(d_77906), Value(b_77905)}, 2))}; invoke(t174566, NM(16), SITE(116047), t174567, uint32_t(1)); }); }), ({ const Value t174568[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_77902, undefined, t174568, uint32_t(1)); }), Value(W9_77909)}; invoke(t174564, NM(261), SITE(116048), t174565, uint32_t(3)); }); });
if (less(get(K_77898, NM(1337), SITE(116049)), Value(0.3), 1)) {
{
(void)({ Value t174572 = get(K_77898, NM(154), SITE(116051)); ({ const Value t174571 = ({ const Value t174569 = K_77898; ({ const Value t174570[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t174569, NM(248), SITE(116050), t174570, uint32_t(2)); }); }); set(t174572, NM(25), t174571, SITE(116052)); t174571; }); });
(void)({ const Value t174573 = get(K_77898, NM(154), SITE(116053)); ({ const Value t174574[] = {({ const Value t174575 = P15_77901; ({ const Value t174576[] = {add(a2_77904, Value((0.32 * d_77906)))}; invoke(t174575, NM(108), SITE(116054), t174576, uint32_t(1)); }); }), ({ const Value t174577 = P15_77901; ({ const Value t174578[] = {Value((b_77905 + 0.37))}; invoke(t174577, NM(256), SITE(116055), t174578, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t174573, NM(44), SITE(116056), t174574, uint32_t(4)); }); });
}
}
}
} }
{ double e_77911 = 0.0;
for (; (e_77911 < 4.0); (e_77911 = (e_77911 + 1.0))) {
(void)({ const Value t174580 = P15_77901; ({ const Value t174581[] = {Value(((-1.8) + (e_77911 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t174582[] = {({ Value t174583 = G.LOUD_2769; element(t174583, e_77911); })}; call(f3_77902, undefined, t174582, uint32_t(1)); }), Value(false)}; invoke(t174580, NM(107), SITE(116057), t174581, uint32_t(6)); }); });
} }
return undefined;
}
// function 91371
Value w12942(const Call& c) { (void)c;     Value a2_79062 = c[0]; Value e_79063 = c[1]; 
return add(a2_79062, element(e_79063, 1.0));
}
// P15 92222
Value f12988(Value q2_79202, Value B13_79198) { 
return (truthy(get(B13_79198, NM(140), SITE(117578))) ? listed({Value(((num(element(q2_79202, 0.0)) * 0.34) + 8.0)), Value(((num(element(q2_79202, 1.0)) * 0.33) + 9.0)), Value(((num(element(q2_79202, 2.0)) * 0.34) + 14.0))}) : q2_79202);
}
Value w12988(const Call& c) { (void)c; const Value B13_79198 = c.fn->held_()[0]; return Value(f12988(c[0], B13_79198)); }
// get 93146
Value w13016(const Call& c) { Globals& G = *now_; (void)c;     Value t_79255 = c[0]; Value k_79256 = c[1]; 
return (equal(k_79256, get(global(NM(2352), SITE(117646)), NM(3097), SITE(117647))) ? Value(function(w13017, "", 0, {}, 2)) : G.NOTHING_2975);
}
// function 94919
Value w13113(const Call& c) { (void)c;     Value v_79768 = c[0]; 
return Value(Jmin(255.0, (num(v_79768) * 1.25)));
}
// bon 96568
Value w13246(const Call& c) { (void)c;     Value d_80442 = c[0]; 
return Value((less(d_80442, Value(222.0), 1) && less(d_80442, Value(230.0), 0)));
}
// function 99822
Value w13412(const Call& c) { (void)c;     Value a2_81431 = c[0]; 
return listed({listed({a2_81431, Value(2.0)}), listed({a2_81431, Value(17.0)})});
}
// deers 101639
Value w13595(const Call& c) { (void)c;     Value K_82684 = c[0]; Value q2_82685 = c[1]; Value T5_82686 = c[2]; 
double n3_82687 = (2.0 + double(i32((num(({ const Value t185845 = T5_82686; ({ const Value t185846[] = {Value(1.0)}; invoke(t185845, NM(152), SITE(122317), t185846, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_82688 = 0.0;
for (; (j_82688 < n3_82687); (j_82688 = (j_82688 + 1.0))) {
(void)({ const Value t185848 = K_82684; ({ const Value t185849[] = {TX(8804), ({ Value t185853 = ({ Value t185850 = get(q2_82685, NM(77), SITE(122318)); add(t185850, Value(((j_82688 - (n3_82687 / 2.0)) * 2.0))); }); add(t185853, ({ const Value t185851 = T5_82686; ({ const Value t185852[] = {Value((3.0 + j_82688))}; invoke(t185851, NM(152), SITE(122319), t185852, uint32_t(1)); }); })); }), Value(({ Value t185854 = get(q2_82685, NM(133), SITE(122320)); (num(t185854) - (0.6 * double(i32(j_82688) & i32(1.0)))); })), made(SHAPE(1968), {Value((less(({ const Value t185855 = T5_82686; ({ const Value t185856[] = {Value((8.0 + j_82688))}; invoke(t185855, NM(152), SITE(122321), t185856, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t185857 = (num(get(K_82684, NM(148), SITE(122322))) * 0.23); (t185857 + (j_82688 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(8805), TX(8806), Value(((j_82688 == (n3_82687 - 1.0)) ? 0.7 : 1.0)), Value(({ double t185858 = (num(get(K_82684, NM(148), SITE(122323))) * 3.0); (t185858 + j_82688); }))})}; invoke(t185848, NM(973), SITE(122324), t185849, uint32_t(4)); }); });
} }
return undefined;
}
// pumpAt 101949
Value w13625(const Call& c) { Globals& G = *now_; (void)c;     Value K_82854 = c[0]; Value i_82855 = c[1]; Value B13_82856 = c[2]; Value T5_82857 = c[3]; Value x_82858 = c[4]; Value on13_82859 = c[5]; Value at15_82860 = c[6]; 
Value P15_82861 = ({ const Value t186265[] = {K_82854, ({ const Value t186266 = B13_82856; ({ const Value t186267[] = {x_82858}; invoke(t186266, NM(108), SITE(122538), t186267, uint32_t(1)); }); }), ({ const Value t186268 = B13_82856; ({ const Value t186269[] = {Value(0.0), x_82858}; invoke(t186268, NM(256), SITE(122539), t186269, uint32_t(2)); }); }), get(B13_82856, NM(250), SITE(122540)), get(T5_82857, NM(254), SITE(122541))}; call(G.pen6_3148, undefined, t186265, uint32_t(5)); }); double y_82862 = 4.86; double sw_82863 = (0.03 * std::sin(num(add(Value((num(get(K_82854, NM(148), SITE(122542))) * 1.1)), x_82858)))); double low9_82864 = (truthy(at15_82860) ? 1.25 : 2.2);
(void)({ const Value t186270 = P15_82861; ({ const Value t186271[] = {Value((-1.1)), Value((y_82862 - 0.42)), Value(2.2), Value(0.46), ({ const Value t186272 = K_82854; ({ const Value t186273[] = {({ const Value t186274 = K_82854; ({ const Value t186275[] = {({ const Value t186276 = T5_82857; ({ const Value t186277[] = {get(T5_82857, NM(892), SITE(122543))}; invoke(t186276, NM(663), SITE(122544), t186277, uint32_t(1)); }); }), get(T5_82857, NM(892), SITE(122545)), Value((0.8 * num(({ const Value t186278[] = {K_82854}; call(G.eve3_3157, undefined, t186278, uint32_t(1)); }))))}; invoke(t186274, NM(249), SITE(122546), t186275, uint32_t(3)); }); })}; invoke(t186272, NM(248), SITE(122547), t186273, uint32_t(1)); }); })}; invoke(t186270, NM(107), SITE(122548), t186271, uint32_t(5)); }); });
(void)({ const Value t186279 = G.HOSE_3331; ({ const Value t186280[] = {Value(function(w13626, "", 2, {at15_82860, Value(low9_82864), P15_82861, Value(y_82862), Value(sw_82863), K_82854, T5_82857}, 2))}; invoke(t186279, NM(21), SITE(122549), t186280, uint32_t(1)); }); });
return undefined;
}
// function 102316
Value w13673(const Call& c) { Globals& G = *now_; (void)c;     Value e_83064 = c[0]; 
return ({ const Value t186611 = ({ const Value t186609[] = {e_83064}; call(G.night8_3346, undefined, t186609, uint32_t(1)); }); !truthy(t186611) ? t186611 : ({ const Value t186610[] = {e_83064}; call(G.dry4_3350, undefined, t186610, uint32_t(1)); }); });
}
// function 103200
Value w13724(const Call& c) { (void)c; const Value self = c.fn->held_()[13];  const Value at15_83192 = c.fn->held_()[0]; const Value c3_83252 = c.fn->held_()[1]; const Value k2_83258 = c.fn->held_()[2]; const Value k22_83259 = c.fn->held_()[3]; const Value ox2_83256 = c.fn->held_()[4]; const Value oy2_83257 = c.fn->held_()[5]; const Value see3_83260 = c.fn->held_()[6]; Box* leaf4_83203 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* hue3_83202 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* tone3_83201 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value draw4_83193 = c.fn->held_()[10]; const Value m4_83255 = c.fn->held_()[11]; Box* notes_83200 = reinterpret_cast<Box*>(c.fn->held_()[12].b);  Value K_83263 = c[0]; 
(void)({ const Value t186942 = self; ({ const Value t186943[] = {Value(false)}; invoke(t186942, NM(305), SITE(122954), t186943, uint32_t(1)); }); });
(void)({ const bool t186944 = (less(get(get(K_83263, NM(186), SITE(122955)), NM(218), SITE(122956)), Value(0.1), 1) || equal(get(get(get(K_83263, NM(144), SITE(122957)), NM(78), SITE(122958)), NM(49), SITE(122959)), TX(59))); set(self, NM(341), Value(t186944), SITE(122960)); t186944; });
Value x_83264 = ({ const Value t186945 = K_83263; ({ const Value t186946[] = {get(at15_83192, NM(77), SITE(122961)), get(at15_83192, NM(133), SITE(122962))}; invoke(t186945, NM(311), SITE(122963), t186946, uint32_t(2)); }); }); Value y_83265 = ({ const Value t186947 = K_83263; ({ const Value t186948[] = {get(at15_83192, NM(215), SITE(122964)), get(at15_83192, NM(133), SITE(122965))}; invoke(t186947, NM(312), SITE(122966), t186948, uint32_t(2)); }); });
(void)({ const Value t186949 = c3_83252; ({ const Value t186950[] = {k2_83258, Value(0.0), Value(0.0), k22_83259, Value(((num(ox2_83256) - num(x_83264)) * num(k2_83258))), Value(((num(oy2_83257) - num(y_83265)) * num(k22_83259)))}; invoke(t186949, NM(1069), SITE(122967), t186950, uint32_t(6)); }); });
(void)({ const Value t186951 = c3_83252; invoke(t186951, NM(174), SITE(122968), nullptr, uint32_t(0)); });
if (truthy(see3_83260)) {
{
(void)(leaf4_83203->v = ({ const Value t186952 = get(K_83263, NM(186), SITE(122969)); ({ const Value t186953[] = {listed({Value(104.0), Value(124.0), Value(72.0)})}; invoke(t186952, NM(282), SITE(122970), t186953, uint32_t(1)); }); }));
(void)(hue3_83202->v = Value(function(w13725, "hue3", 1, {K_83263, at15_83192}, 2)));
(void)(tone3_83201->v = made(SHAPE(1977), {Value(less(get(get(K_83263, NM(186), SITE(122971)), NM(218), SITE(122972)), Value(0.3), 1)), ({ const Value t186954[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; call(hue3_83202->v, undefined, t186954, uint32_t(1)); }), ({ const Value t186955[] = {listed({Value(128.0), Value(126.0), Value(120.0)})}; call(hue3_83202->v, undefined, t186955, uint32_t(1)); }), ({ const Value t186956[] = {listed({Value(122.0), Value(118.0), Value(110.0)})}; call(hue3_83202->v, undefined, t186956, uint32_t(1)); }), ({ const Value t186957[] = {listed({Value(134.0), Value(84.0), Value(68.0)})}; call(hue3_83202->v, undefined, t186957, uint32_t(1)); }), listed({({ const Value t186958[] = {listed({Value(92.0), Value(96.0), Value(98.0)})}; call(hue3_83202->v, undefined, t186958, uint32_t(1)); }), ({ const Value t186959[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(hue3_83202->v, undefined, t186959, uint32_t(1)); })}), ({ const Value t186961 = get(K_83263, NM(381), SITE(122973)); truthy(t186961) ? t186961 : ({ const Value t186960[] = {listed({Value(104.0), Value(122.0), Value(74.0)})}; call(hue3_83202->v, undefined, t186960, uint32_t(1)); }); }), (less(get(K_83263, NM(347), SITE(122979)), Value(0.4), 1) ? ({ const Value t186962 = K_83263; ({ const Value t186963[] = {get(get(K_83263, NM(186), SITE(122974)), NM(78), SITE(122975)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K_83263, NM(186), SITE(122976)), NM(278), SITE(122977))))))}; invoke(t186962, NM(249), SITE(122978), t186963, uint32_t(3)); }); }) : null)}));
if (truthy(get(at15_83192, NM(1932), SITE(122980)))) {
(void)({ const Value t186964[] = {K_83263}; call(draw4_83193, undefined, t186964, uint32_t(1)); });
} else {
(void)(notes_83200->v = ({ Value t186965 = Value(function(w13726, "", 0, {draw4_83193, K_83263}, 2)); Value t186966 = Value(function(w13727, "", 1, {k2_83258, ox2_83256, m4_83255}, 2)); f105(t186965, t186966, Value(function(w13728, "", 1, {oy2_83257, k22_83259, m4_83255}, 2)), c3_83252); }));
}
}
} else {
(void)({ const Value t186967[] = {K_83263}; call(draw4_83193, undefined, t186967, uint32_t(1)); });
}
return Value(1.0);
}
// function 105578
Value w13895(const Call& c) { (void)c;   const double len2_84176 = num(c.fn->held_()[0]);  Value v_84199 = c[0]; 
return Value((num(v_84199) / len2_84176));
}
// p 105669
Value f13906(double q2_84279) { 
return listed({Value((1.5 * std::cos((((q2_84279 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_84279 * M_PI) / 5.0) - 0.5)))))});
}
// crowd 106629
Value w13939(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_84412 = c[0]; Value X12_84413 = c[1]; Value d_84414 = c[2]; Value t188625 = c[3]; if (t188625.undef()) t188625 = Value(0.8); Value each4_84415 = t188625; Value t188626 = c[4]; if (t188626.undef()) t188626 = Value(0.38); Value y_84416 = t188626; 
if (truthy(({ const Value t188627 = get(self, NM(388), SITE(124013)); !truthy(t188627) ? t188627 : Value(less(y_84416, Value(0.4), 0)); }))) {
{
if (less(({ const Value t188628 = get(self, NM(542), SITE(124014)); !t188628.none() ? t188628 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t188629 = G.FENCE_3580; ({ const Value t188630[] = {self, X02_84412, X12_84413, Value((num(d_84414) - 0.18))}; invoke(t188629, NM(865), SITE(124015), t188630, uint32_t(4)); }); });
}
}
{ Value X_84417 = add(X02_84412, Value(0.3));
for (; less(X_84417, X12_84413, 0); (void)(X_84417 = ({ Value t188632 = X_84417; add(t188632, Value((num(each4_84415) * (0.7 + (0.6 * num(({ const Value t188631 = self; invoke(t188631, NM(152), SITE(124016), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t188636 = ({ const Value t188634 = self; invoke(t188634, NM(152), SITE(124017), nullptr, uint32_t(0)); }); less(t188636, ({ const Value t188635 = get(self, NM(542), SITE(124018)); !t188635.none() ? t188635 : Value(1.0); }), 0); })) {
(void)({ const Value t188637 = self; ({ const Value t188638[] = {X_84417, add(d_84414, Value((0.35 * num(({ const Value t188639 = self; invoke(t188639, NM(152), SITE(124019), nullptr, uint32_t(0)); }))))), y_84416}; invoke(t188637, NM(1682), SITE(124020), t188638, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 109862
Value w14214(const Call& c) { (void)c;     Value f3_85983 = c[0]; 
return get(f3_85983, NM(1703), SITE(126055));
}
// hoop 109888
Value f14225(double s2_86011, double wide4_86012, double d_86013, Value q2_86014, Value side7_86015, double kind3_86016, Value F6_85943, double N8_85956, Value L3_85942, Value pt_85944, Value A3_85954) { if (missing(kind3_86016)) kind3_86016 = 18.0; 
Value f3_86017 = ({ const Value t192300[] = {Value(s2_86011)}; call(F6_85943, undefined, t192300, uint32_t(1)); }); Value g_86018 = ({ const Value t192301[] = {Value((s2_86011 + wide4_86012))}; call(F6_85943, undefined, t192301, uint32_t(1)); }); Value h4_86019 = add(get(f3_86017, NM(1703), SITE(126070)), Value(1.4));
{ double j_86020 = 0.0;
for (; (j_86020 < N8_85956); (j_86020 = (j_86020 + 1.0))) {
{
double u_86021 = (j_86020 / N8_85956); double v_86022 = ((j_86020 + 1.0) / N8_85956);
(void)({ const Value t192303 = L3_85942; ({ const Value t192304[] = {f14206(f3_86017, Value(u_86021), Value(d_86013), pt_85944, A3_85954), f14206(g_86018, Value(u_86021), Value(d_86013), pt_85944, A3_85954), f14206(g_86018, Value(v_86022), Value(d_86013), pt_85944, A3_85954), f14206(f3_86017, Value(v_86022), Value(d_86013), pt_85944, A3_85954), q2_86014, Value(kind3_86016)}; invoke(t192303, NM(1650), SITE(126071), t192304, uint32_t(6)); }); });
if (truthy(side7_86015)) {
(void)({ const Value t192305 = L3_85942; ({ const Value t192306[] = {f14206(f3_86017, Value(u_86021), Value(0.0), pt_85944, A3_85954), f14206(f3_86017, Value(u_86021), Value(d_86013), pt_85944, A3_85954), f14206(f3_86017, Value(v_86022), Value(d_86013), pt_85944, A3_85954), f14206(f3_86017, Value(v_86022), Value(0.0), pt_85944, A3_85954), side7_86015, Value(kind3_86016)}; invoke(t192305, NM(1650), SITE(126072), t192306, uint32_t(6)); }); });
}
}
} }
for (Walk t192307(listed({listed({Value((-8.3)), Value(1.0)}), listed({h4_86019, Value((-1.0))})})); t192307.next();) { const Value t192308 = listOf(t192307.now()); Value o_86023 = element(t192308, 0.0); Value i_86024 = element(t192308, 1.0);
{
(void)({ const Value t192309 = L3_85942; ({ const Value t192310[] = {({ const Value t192311[] = {f3_86017, add(o_86023, Value((num(i_86024) * d_86013))), Value(0.2)}; call(pt_85944, undefined, t192311, uint32_t(3)); }), ({ const Value t192312[] = {g_86018, add(o_86023, Value((num(i_86024) * d_86013))), Value(0.2)}; call(pt_85944, undefined, t192312, uint32_t(3)); }), ({ const Value t192313[] = {g_86018, add(o_86023, Value((num(i_86024) * d_86013))), Value(3.2)}; call(pt_85944, undefined, t192313, uint32_t(3)); }), ({ const Value t192314[] = {f3_86017, add(o_86023, Value((num(i_86024) * d_86013))), Value(3.2)}; call(pt_85944, undefined, t192314, uint32_t(3)); }), q2_86014, Value(kind3_86016)}; invoke(t192309, NM(1650), SITE(126073), t192310, uint32_t(6)); }); });
if (truthy(side7_86015)) {
(void)({ const Value t192315 = L3_85942; ({ const Value t192316[] = {({ const Value t192317[] = {f3_86017, o_86023, Value(0.2)}; call(pt_85944, undefined, t192317, uint32_t(3)); }), ({ const Value t192318[] = {f3_86017, add(o_86023, Value((num(i_86024) * d_86013))), Value(0.2)}; call(pt_85944, undefined, t192318, uint32_t(3)); }), ({ const Value t192319[] = {f3_86017, add(o_86023, Value((num(i_86024) * d_86013))), Value(3.2)}; call(pt_85944, undefined, t192319, uint32_t(3)); }), ({ const Value t192320[] = {f3_86017, o_86023, Value(3.2)}; call(pt_85944, undefined, t192320, uint32_t(3)); }), side7_86015, Value(kind3_86016)}; invoke(t192315, NM(1650), SITE(126074), t192316, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 109938
Value w14231(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_86070 = c.fn->held_()[0];  Value i_86071 = c[0]; 
return Value(({ double t192543 = std::fabs((num(get(i_86071, NM(77), SITE(126150))) - num(s2_86070))); less(Value(t192543), add(get(G.STOP_774, NM(125), SITE(126151)), Value(30.0)), 0); }));
}
// dome 110131
Value w14267(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86316 = c[0]; Value d_86317 = c[1]; 
const Value t192777 = k_86316; needObject(t192777); Value sc_86318 = get(t192777, NM(1174), SITE(126240)); Value L3_86319 = get(t192777, NM(186), SITE(126241)); Value F6_86320 = get(t192777, NM(298), SITE(126242)); Value pt_86321 = get(t192777, NM(3190), SITE(126243)); Value band6_86322 = get(t192777, NM(595), SITE(126244)); Value line8_86323 = get(t192777, NM(48), SITE(126245)); Value fine_86324 = get(t192777, NM(858), SITE(126246)); Value out10_86325 = get(t192777, NM(951), SITE(126247)); Value S03_86326 = get(t192777, NM(3191), SITE(126248)); Value S110_86327 = get(t192777, NM(3192), SITE(126249)); Value M7_86328 = get(t192777, NM(1324), SITE(126250)); Value w_86329 = get(self, NM(4), SITE(126251)); double a2_86330 = Jmax(num(S03_86326), (({ Value t192778 = get(d_86317, NM(1088), SITE(126252)); (num(t192778) - num(get(d_86317, NM(115), SITE(126253)))); }) + 1.0)); double b_86331 = Jmin(num(S110_86327), (num(({ Value t192779 = get(d_86317, NM(1088), SITE(126254)); add(t192779, get(d_86317, NM(115), SITE(126255))); })) - 1.0)); Value G17_86332 = ({ const Value t192780 = w_86329; ({ const Value t192781[] = {get(d_86317, NM(1088), SITE(126256))}; invoke(t192780, NM(40), SITE(126257), t192781, uint32_t(1)); }); }); double nu_86333 = 40.0; double nv_86334 = 7.0; Value stops2_86335 = ({ const Value t192782 = get(out10_86325, NM(74), SITE(126258)); ({ const Value t192783[] = {Value(function(w14268, "", 1, {}, 2))}; invoke(t192782, NM(52), SITE(126259), t192783, uint32_t(1)); }); }); Value stopNear_86336 = Value(function(w14269, "stopNear", 1, {stops2_86335}, 2));
if ((b_86331 > a2_86330)) {
{
Value l_86350 = ({ const Value t192784[] = {Value(a2_86330), Value(b_86331), Value((truthy(fine_86324) ? 10.0 : 40.0)), ({ const Value t192785 = get(M7_86328, NM(3094), SITE(126260)); ({ const Value t192786[] = {Value(function(w14271, "", 1, {}, 2))}; invoke(t192785, NM(490), SITE(126261), t192786, uint32_t(1)); }); })}; call(line8_86323, undefined, t192784, uint32_t(4)); }); Value Z6_86352 = row({1250.0, 960.0, 730.0, 550.0, 410.0, 300.0, 215.0, 150.0, 104.0}); Value rows4_86353 = ({ const Value t192789 = ({ const Value t192787 = Z6_86352; ({ const Value t192788[] = {Value(function(w14273, "", 2, {}, 2))}; invoke(t192787, NM(16), SITE(126262), t192788, uint32_t(1)); }); }); invoke(t192789, NM(216), SITE(126263), nullptr, uint32_t(0)); });
(void)({ const Value t192790 = rows4_86353; ({ const Value t192791[] = {listed({Value(2600.0), listed({Value(112.0), Value(118.0), Value(104.0)})})}; invoke(t192790, NM(2), SITE(126264), t192791, uint32_t(1)); }); });
(void)({ const Value t192792 = self; ({ const Value t192793[] = {k_86316, l_86350, ({ const Value t192794[] = {made(SHAPE(1679), {w_86329}), ({ const Value t192795[] = {w_86329, d_86317, Value((-1.0))}; call(G.place32_2974, undefined, t192795, uint32_t(3)); })}; call(G.lookAt_2976, undefined, t192794, uint32_t(2)); }), rows4_86353, Value(2600.0), Value(0.0), stopNear_86336, Value(function(w14274, "", 3, {d_86317}, 2))}; invoke(t192792, NM(381), SITE(126265), t192793, uint32_t(8)); }); });
double p_86354 = Jmax(a2_86330, num(get(d_86317, NM(77), SITE(126266)))); double q2_86355 = Jmin(b_86331, num(get(d_86317, NM(75), SITE(126267))));
if ((q2_86355 > p_86354)) {
(void)({ const Value t192796 = self; ({ const Value t192797[] = {k_86316, d_86317, Value(p_86354), Value(q2_86355), Value(0.0), stopNear_86336}; invoke(t192796, NM(3195), SITE(126268), t192797, uint32_t(6)); }); });
}
(void)({ const Value t192798 = self; ({ const Value t192799[] = {k_86316, d_86317, l_86350, Value(a2_86330), Value(b_86331), Value(3.0)}; invoke(t192798, NM(119), SITE(126269), t192799, uint32_t(6)); }); });
}
}
Value C6_86338 = ({ const Value t192800[] = {({ const Value t192801[] = {get(d_86317, NM(1088), SITE(126270))}; call(F6_86320, undefined, t192801, uint32_t(1)); }), Value((30.0 - num(get(d_86317, NM(1646), SITE(126271))))), Value(0.0)}; call(pt_86321, undefined, t192800, uint32_t(3)); }); Value pts3_86344 = construct(global(NM(412), SITE(126272)), nullptr, uint32_t(0));

{ double i_86401 = 0.0;
for (; (i_86401 < nu_86333); (i_86401 = (i_86401 + 1.0))) {
{
double u_86402 = ((((i_86401 + 0.5) / nu_86333) * M_PI) * 2.0);
if ((!f14281(({ Value t192803 = get(d_86317, NM(1088), SITE(126273)); add(t192803, Value((num(get(d_86317, NM(115), SITE(126274))) * std::cos(u_86402)))); }), S03_86326, S110_86327) && ({ double t192805 = std::fabs(({ Value t192804 = get(d_86317, NM(1088), SITE(126275)); (num(t192804) - (num(add(S03_86326, S110_86327)) / 2.0)); })); less(Value(t192805), add(get(d_86317, NM(115), SITE(126276)), Value(500.0)), 1); }))) {
continue;
}
{ double j_86403 = 0.0;
for (; (j_86403 < nv_86334); (j_86403 = (j_86403 + 1.0))) {
{
Value p_86404 = ({ double t192807 = i_86401; f14282(t192807, j_86403, nu_86333, pts3_86344, nv_86334, d_86317, F6_86320, pt_86321, G17_86332, out10_86325); }); Value q2_86405 = ({ double t192808 = (i_86401 + 1.0); f14282(t192808, j_86403, nu_86333, pts3_86344, nv_86334, d_86317, F6_86320, pt_86321, G17_86332, out10_86325); }); Value r_86406 = ({ double t192809 = (i_86401 + 1.0); f14282(t192809, (j_86403 + 1.0), nu_86333, pts3_86344, nv_86334, d_86317, F6_86320, pt_86321, G17_86332, out10_86325); }); Value g_86407 = ({ double t192810 = i_86401; f14282(t192810, (j_86403 + 1.0), nu_86333, pts3_86344, nv_86334, d_86317, F6_86320, pt_86321, G17_86332, out10_86325); }); double X_86408 = (num(({ Value t192813 = ({ Value t192812 = ({ Value t192811 = element(p_86404, 3.0); add(t192811, element(q2_86405, 3.0)); }); add(t192812, element(r_86406, 3.0)); }); add(t192813, element(g_86407, 3.0)); })) / 4.0);
if (!f14281(Value(X_86408), S03_86326, S110_86327)) {
continue;
}
bool main_86409 = !truthy(Jmod(i_86401, 4.0)); Value st4_86410 = listed({Value(206.0), Value(212.0), Value(214.0)}); Value die2_86411 = ({ const Value t192814[] = {get(d_86317, NM(131), SITE(126277)), Value(i_86401), Value(j_86403)}; call(G.hash_228, undefined, t192814, uint32_t(3)); });
if (truthy(({ const bool t192815 = main_86409; t192815 ? Value(t192815) : fine_86324; }))) {
(void)f14283(p_86404, g_86407, (main_86409 ? (truthy(fine_86324) ? 2.4 : 3.4) : 1.1), st4_86410, C6_86338, d_86317, L3_86319);
}
bool cut3_86413 = (((j_86403 == 0.0) && (({ Value t192816 = element(p_86404, 4.0); Jmin(num(t192816), num(element(q2_86405, 4.0))); }) < 4.6)) && (({ Value t192817 = element(p_86404, 4.0); Jmax(num(t192817), num(element(q2_86405, 4.0))); }) > (-9.6))); Value ts_86414 = (cut3_86413 ? ({ const Value t192820 = ({ const Value t192818 = listed({Value((-9.6)), Value(4.6)}); ({ const Value t192819[] = {Value(function(w14286, "", 1, {p_86404, q2_86405}, 2))}; invoke(t192818, NM(16), SITE(126278), t192819, uint32_t(1)); }); }); ({ const Value t192821[] = {Value(function(w14287, "", 2, {}, 2))}; invoke(t192820, NM(67), SITE(126279), t192821, uint32_t(1)); }); }) : null); Value runs5_86415 = (cut3_86413 ? ({ const Value t192822 = listed({listed({Value(0.0), element(ts_86414, 0.0)}), listed({element(ts_86414, 1.0), Value(1.0)})}); ({ const Value t192823[] = {Value(function(w14288, "", 1, {}, 2))}; invoke(t192822, NM(52), SITE(126280), t192823, uint32_t(1)); }); }) : listed({listed({Value(0.0), Value(1.0)})}));
if (truthy(({ const Value t192825 = ({ const bool t192824 = (j_86403 == 0.0); t192824 ? Value(t192824) : fine_86324; }); truthy(t192825) ? t192825 : Value((Jmod(j_86403, 2.0) == 0.0)); }))) {
for (Walk t192826(runs5_86415); t192826.next();) { const Value t192827 = listOf(t192826.now()); Value t0_86423 = element(t192827, 0.0); Value t1_86424 = element(t192827, 1.0);
(void)({ Value t192828 = f14285(p_86404, q2_86405, t0_86423); Value t192829 = f14285(p_86404, q2_86405, t1_86424); f14283(t192828, t192829, ((j_86403 == 0.0) ? 3.0 : (truthy(fine_86324) ? 1.1 : 1.8)), st4_86410, C6_86338, d_86317, L3_86319); });
}
}
if (truthy(get(self, NM(882), SITE(126281)))) {
{
Value c2_86425 = listed({Value(160.0), Value(192.0), Value(224.0)}); double al_86426 = (0.035 + ((0.075 * num(die2_86411)) * num(die2_86411)));
if (!cut3_86413) {
(void)({ const Value t192830 = self; ({ const Value t192831[] = {p_86404, q2_86405, r_86406, g_86407, c2_86425, Value(al_86426)}; invoke(t192830, NM(862), SITE(126282), t192831, uint32_t(6)); }); });
} else {
{
for (Walk t192832(runs5_86415); t192832.next();) { const Value t192833 = listOf(t192832.now()); Value t02_86434 = element(t192833, 0.0); Value t12_86435 = element(t192833, 1.0);
(void)({ const Value t192834 = self; ({ const Value t192835[] = {f14285(p_86404, q2_86405, t02_86434), f14285(p_86404, q2_86405, t12_86435), f14285(g_86407, r_86406, t12_86435), f14285(g_86407, r_86406, t02_86434), c2_86425, Value(al_86426)}; invoke(t192834, NM(862), SITE(126283), t192835, uint32_t(6)); }); });
}
const Value t192836 = listOf(ts_86414); Value t0_86427 = element(t192836, 0.0); Value t1_86428 = element(t192836, 1.0); Value A3_86429 = f14285(p_86404, q2_86405, t0_86427); Value B13_86430 = f14285(p_86404, q2_86405, t1_86428); Value C22_86431 = f14285(g_86407, r_86406, t1_86428); Value D22_86432 = f14285(g_86407, r_86406, t0_86427); double h4_86433 = (9.9 / Jmax(10.0, ({ Value t192837 = element(D22_86432, 1.0); (num(t192837) - num(element(A3_86429, 1.0))); })));
(void)({ const Value t192838 = self; ({ const Value t192839[] = {f14285(A3_86429, D22_86432, Value(h4_86433)), f14285(B13_86430, C22_86431, Value(h4_86433)), C22_86431, D22_86432, c2_86425, Value(al_86426)}; invoke(t192838, NM(862), SITE(126284), t192839, uint32_t(6)); }); });
}
}
}
}
if ((main_86409 && (j_86403 < nv_86334))) {
(void)({ const Value t192840 = get(out10_86325, NM(273), SITE(126285)); ({ const Value t192841[] = {made(SHAPE(2022), {({ const Value t192842 = g_86407; ({ const Value t192843[] = {Value(0.0), Value(3.0)}; invoke(t192842, NM(226), SITE(126286), t192843, uint32_t(2)); }); }), Value(7.0), listed({Value(1.0), Value(0.85), Value(0.62)}), Value(0.5), Value(({ double t192844 = (i_86401 * 9.0); (t192844 + j_86403); }))})}; invoke(t192840, NM(2), SITE(126287), t192841, uint32_t(1)); }); });
}
if ((j_86403 == 0.0)) {
for (Walk t192845(runs5_86415); t192845.next();) { const Value t192846 = listOf(t192845.now()); Value t0_86436 = element(t192846, 0.0); Value t1_86437 = element(t192846, 1.0);
{
Value p__86438 = p_86404; Value q__86439 = q2_86405;
{
Value p2_86440 = f14285(p__86438, q__86439, t0_86436); Value q3_86441 = f14285(p__86438, q__86439, t1_86437);

(void)({ const Value t192847 = L3_86319; ({ const Value t192848[] = {f14289(p2_86440), f14289(q3_86441), f14290(q3_86441), f14290(p2_86440), listed({Value(158.0), Value(160.0), Value(160.0)}), Value(3.0)}; invoke(t192847, NM(1650), SITE(126288), t192848, uint32_t(6)); }); });
Value o_86444 = f14280(p2_86440, f14278(f14276(p2_86440, C6_86338)), 6.0); Value e_86445 = f14280(q3_86441, f14278(f14276(q3_86441, C6_86338)), 6.0);
(void)({ const Value t192849 = L3_86319; ({ const Value t192850[] = {f14290(p2_86440), f14290(q3_86441), listed({element(e_86445, 0.0), Value((num(element(e_86445, 1.0)) - 3.0)), element(e_86445, 2.0)}), listed({element(o_86444, 0.0), Value((num(element(o_86444, 1.0)) - 3.0)), element(o_86444, 2.0)}), listed({Value(176.0), Value(176.0), Value(172.0)}), Value(3.0)}; invoke(t192849, NM(1650), SITE(126289), t192850, uint32_t(6)); }); });
}
}
}
}
}
} }
}
} }
return undefined;
}
// at15 110289
Value f14316(Value p_86583, Value o2_86584, Value y_86585, Value pt_86574) { 
return ({ const Value t193123[] = {p_86583, o2_86584, Value((num(y_86585) - num(get(p_86583, NM(215), SITE(126491)))))}; call(pt_86574, undefined, t193123, uint32_t(3)); });
}
Value w14316(const Call& c) { (void)c; const Value pt_86574 = c.fn->held_()[0]; return Value(f14316(c[0], c[1], c[2], pt_86574)); }
// function 110323
Value w14343(const Call& c) { (void)c;   const Value o_86637 = c.fn->held_()[0]; const Value e_86645 = c.fn->held_()[1];  Value f3_86649 = c[0]; 
return ({ Value t193196 = ({ const Value t193195[] = {f3_86649}; call(o_86637, undefined, t193195, uint32_t(1)); }); add(t193196, Value((num(e_86645) * 0.84))); });
}
// gather 110770
Value w14415(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D10_87035 = construct(global(NM(412), SITE(127096)), nullptr, uint32_t(0)); Value q2_87036 = get(self, NM(581), SITE(127097));
(void)({ const Value t193770 = f3402(q2_87036); set(self, NM(3206), t193770, SITE(127098)); t193770; });
(void)({ const Value t193772 = ({ const Value t193771[] = {q2_87036}; call(G.lockFolk_3031, undefined, t193771, uint32_t(1)); }); set(self, NM(2243), t193772, SITE(127099)); t193772; });
for (Walk t193773(get(self, NM(3206), SITE(127100))); t193773.next();) { Value e_87046 = t193773.now();
(void)({ Value t193774 = get(e_87046, NM(208), SITE(127101)); f14416(t193774, 12.0, 0.0, 6.2, 33.0, get(e_87046, NM(282), SITE(127102)), undefined, D10_87035); });
}
for (Walk t193775(get(self, NM(2243), SITE(127103))); t193775.next();) { Value e_87047 = t193775.now();
(void)({ Value t193776 = get(e_87047, NM(208), SITE(127104)); f14416(t193776, 2.4, 0.1, 2.5, 58.0, get(e_87047, NM(282), SITE(127105)), undefined, D10_87035); });
}
if (equal(get(q2_87036, NM(56), SITE(127106)), TX(1464))) {
{ Box* i_87048 = box(Value(0.0));
for (bool t193777 = false;; t193777 = true) { if (t193777) { i_87048 = box(i_87048->v); (i_87048->v = Value((num(i_87048->v) + 1.0)));
 } if (!less(i_87048->v, Value(6.0), 0)) break;
(void)({ Value t193778 = add(TX(8892), i_87048->v); f14416(t193778, 12.0, 0.0, 3.2, 13.0, Value(function(w14417, "", 1, {Value(reinterpret_cast<uint64_t>(i_87048), 0)}, 2)), Value(true), D10_87035); });
} }
}

(void)f14416(TX(8893), 6.4, 0.0, 1.05, 44.0, f14418(6.4, 1.05, ({ const Value t193779 = get(q2_87036, NM(64), SITE(127107)); invoke(t193779, NM(1588), SITE(127108), nullptr, uint32_t(0)); }), undefined), undefined, D10_87035);
(void)f14416(TX(8894), 3.6, 0.0, 0.52, 60.0, f14418(3.6, 0.52, (truthy(get(q2_87036, NM(109), SITE(127109))) ? TX(8895) : TX(8896)), undefined), undefined, D10_87035);
(void)({ const Value t193780 = get(q2_87036, NM(1609), SITE(127110)); ({ const Value t193781[] = {Value(function(w14420, "", 2, {D10_87035}, 2))}; invoke(t193780, NM(21), SITE(127111), t193781, uint32_t(1)); }); });
return D10_87035;
}
// function 110779
Value w14419(const Call& c) { (void)c;   const double w_87050 = num(c.fn->held_()[0]); const double h4_87051 = num(c.fn->held_()[1]); const Value t_87052 = c.fn->held_()[2];  Value B13_87054 = c[0]; 
(void)({ const Value t193787 = B13_87054; ({ const Value t193788[] = {Value(((-w_87050) / 2.0)), Value(0.0), Value(w_87050), Value(h4_87051), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t193787, NM(107), SITE(127114), t193788, uint32_t(6)); }); });
(void)({ const Value t193789 = B13_87054; ({ const Value t193790[] = {t_87052, Value(0.0), Value((h4_87051 * 0.27)), Value(Jmin((h4_87051 * 0.72), ((w_87050 * 1.9) / num(lengthOf(t_87052, SITE(127115)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t193789, NM(37), SITE(127116), t193790, uint32_t(5)); }); });
return undefined;
}
// free 113822
Value w14552(const Call& c) { (void)c;      
return undefined;
}
// function 114226
Value w14576(const Call& c) { Globals& G = *now_; (void)c;   const Value j_87585 = c.fn->held_()[0]; const Value d_87584 = c.fn->held_()[1];   
Value a2_87586 = j_87585; Value b_87587 = j_87585;
while (!truthy(({ const Value t194856 = G.NEARD_3841; ({ const Value t194857[] = {({ Value t194858 = G.DALED_3843; element(t194858, a2_87586); })}; invoke(t194856, NM(292), SITE(127867), t194857, uint32_t(1)); }); }))) {
(a2_87586 = Value((num(a2_87586) - 1.0)));
}
while (!truthy(({ const Value t194859 = G.NEARD_3841; ({ const Value t194860[] = {({ Value t194861 = G.DALED_3843; element(t194861, b_87587); })}; invoke(t194859, NM(292), SITE(127868), t194860, uint32_t(1)); }); }))) {
(b_87587 = Value((num(b_87587) + 1.0)));
}
return listed({a2_87586, b_87587, Value(({ double t194866 = (num(d_87584) - num(({ Value t194862 = G.DALED_3843; element(t194862, a2_87586); }))); (t194866 / ({ Value t194865 = ({ Value t194863 = G.DALED_3843; element(t194863, b_87587); }); (num(t194865) - num(({ Value t194864 = G.DALED_3843; element(t194864, a2_87586); }))); })); }))});
}
// floor 114684
Value w14633(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out10_87889 = c[0]; Value x_87890 = c[1]; Value z_87891 = c[2]; Value s2_87892 = c[3]; 
const Value t195540 = listOf(({ const Value t195538 = get(self, NM(147), SITE(128412)); ({ const Value t195539[] = {add(x_87890, get(out10_87889, NM(7), SITE(128413))), add(z_87891, get(out10_87889, NM(133), SITE(128414))), s2_87892}; invoke(t195538, NM(2364), SITE(128415), t195539, uint32_t(3)); }); })); Value X_87893 = element(t195540, 0.0); Value l_87894 = element(t195540, 1.0); Value p_87895 = ({ const Value t195541 = self; ({ const Value t195542[] = {X_87893, out10_87889}; invoke(t195541, NM(188), SITE(128416), t195542, uint32_t(2)); }); }); Value o_87896 = ({ const Value t195543[] = {p_87895, l_87894}; call(G.unbow_3389, undefined, t195543, uint32_t(2)); }); double side7_87897 = (less(o_87896, Value(0.0), 0) ? (-1.0) : 1.0);
return (less(Value(std::fabs(num(o_87896))), add(((side7_87897 < 0.0) ? get(p_87895, NM(1688), SITE(128419)) : get(p_87895, NM(1689), SITE(128420))), Value(0.1)), 0) ? get(p_87895, NM(215), SITE(128417)) : ({ const Value t195544 = self; ({ const Value t195545[] = {p_87895, Value(side7_87897), Value(std::fabs(num(o_87896))), X_87893}; invoke(t195544, NM(1194), SITE(128418), t195545, uint32_t(4)); }); }));
}
// function 114874
Value w14674(const Call& c) { (void)c;   const Value X2_88130 = c.fn->held_()[0];  Value t_88133 = c[0]; 
return Value((less(X2_88130, add(get(t_88133, NM(77), SITE(129078)), Value(40.0)), 1) && less(X2_88130, Value((num(get(t_88133, NM(75), SITE(129079))) - 40.0)), 0)));
}
// function 115181
Value w14738(const Call& c) { Globals& G = *now_; (void)c;   const Value X_88342 = c.fn->held_()[0];  Value i_88350 = c[0]; 
return Value(((equal(get(i_88350, NM(56), SITE(129349)), TX(40)) || (equal(get(i_88350, NM(56), SITE(129350)), TX(41)) && ({ Value t196451 = get(i_88350, NM(131), SITE(129351)); !equal(t196451, ({ 0.0; undefined; })); }))) && ({ double t196452 = std::fabs((num(X_88342) - num(get(i_88350, NM(77), SITE(129352))))); less(Value(t196452), add(get(G.STOP_774, NM(125), SITE(129353)), Value(40.0)), 0); })));
}
// function 115330
Value w14769(const Call& c) { (void)c;     Value i_88529 = c[0]; 
return Value(equal(get(i_88529, NM(56), SITE(129642)), TX(60)));
}
// function 115441
Value w14793(const Call& c) { (void)c;   const Value X_88667 = c.fn->held_()[0];  Value q3_88690 = c[0]; 
return Value((equal(get(q3_88690, NM(56), SITE(129817)), TX(359)) && (({ double t197083 = std::fabs((num(X_88667) - num(get(q3_88690, NM(77), SITE(129818))))); Jmin(t197083, std::fabs((num(X_88667) - num(get(q3_88690, NM(75), SITE(129819)))))); }) < 36.0)));
}
// quad2 116042
Value f14874(Value L3_89232, Value a2_89233, Value b_89234, Value y02_89235, Value y12_89236, double ua_89237, double ub_89238, Value c2_89207) { 
double va_89239 = ({ double t198252 = (num(get(c2_89207, NM(240), SITE(131207))) - num(y02_89235)); (t198252 / ({ Value t198251 = get(c2_89207, NM(240), SITE(131208)); (num(t198251) - num(get(c2_89207, NM(239), SITE(131209)))); })); }); double vb_89240 = ({ double t198254 = (num(get(c2_89207, NM(240), SITE(131210))) - num(y12_89236)); (t198254 / ({ Value t198253 = get(c2_89207, NM(240), SITE(131211)); (num(t198253) - num(get(c2_89207, NM(239), SITE(131212)))); })); });
(void)({ const Value t198255 = L3_89232; ({ const Value t198256[] = {element(a2_89233, 0.0), add(element(a2_89233, 2.0), y02_89235), element(a2_89233, 1.0), Value(ua_89237), Value(va_89239), element(b_89234, 0.0), add(element(b_89234, 2.0), y02_89235), element(b_89234, 1.0), Value(ub_89238), Value(va_89239), element(b_89234, 0.0), add(element(b_89234, 2.0), y12_89236), element(b_89234, 1.0), Value(ub_89238), Value(vb_89240), element(a2_89233, 0.0), add(element(a2_89233, 2.0), y02_89235), element(a2_89233, 1.0), Value(ua_89237), Value(va_89239), element(b_89234, 0.0), add(element(b_89234, 2.0), y12_89236), element(b_89234, 1.0), Value(ub_89238), Value(vb_89240), element(a2_89233, 0.0), add(element(a2_89233, 2.0), y12_89236), element(a2_89233, 1.0), Value(ua_89237), Value(vb_89240)}; invoke(t198255, NM(2), SITE(131213), t198256, uint32_t(30)); }); });
return undefined;
}
// throws 116067
Value w14876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_89252 = c[0]; Value put7_89253 = c[1]; Value half5_89254 = c[2]; Value lean5_89255 = c[3]; Value deep4_89256 = c[4]; Value u_89257 = c[5]; 
Value c2_89258 = get(i_89252, NM(1717), SITE(131219)); Value T5_89259 = ({ Value t198263; t198263 = ({ const Value t198264 = get(c2_89258, NM(356), SITE(131220)); if (t198264.none()) goto L198262; get(t198264, NM(420), SITE(131221)); }); L198262: t198263; });
if (truthy(({ const bool t198265 = !truthy(T5_89259); t198265 ? Value(t198265) : get(self, NM(340), SITE(131222)); }))) {
return undefined;
}
Value V4_89260 = Value(array()); Value h4_89261 = get(T5_89259, NM(197), SITE(131223)); double n3_89262 = std::ceil((num(half5_89254) / 10.0)); double low9_89263 = Jmax(0.0, num(get(c2_89258, NM(239), SITE(131224)))); double v0_89264 = (less(get(c2_89258, NM(239), SITE(131228)), Value(0.0), 0) ? ({ Value t198267 = get(c2_89258, NM(240), SITE(131225)); (num(t198267) / ({ Value t198266 = get(c2_89258, NM(240), SITE(131226)); (num(t198266) - num(get(c2_89258, NM(239), SITE(131227)))); })); }) : 1.0);
{ double e_89267 = 0.0;
for (; (e_89267 < n3_89262); (e_89267 = (e_89267 + 1.0))) {
{
double a3_89268 = ({ double t198270 = (-num(half5_89254)); (t198270 + (({ double t198269 = (2.0 * num(half5_89254)); (t198269 * e_89267); }) / n3_89262)); }); double b_89269 = (a3_89268 + ((2.0 * num(half5_89254)) / n3_89262));
if ((less(({ const Value t198271[] = {Value(a3_89268)}; call(u_89257, undefined, t198271, uint32_t(1)); }), Value(0.0), 0) || less(({ const Value t198272[] = {Value(b_89269)}; call(u_89257, undefined, t198272, uint32_t(1)); }), Value(1.0), 1))) {
continue;
}
for (Walk t198273(listed({listed({Value(a3_89268), Value(v0_89264)}), listed({Value(b_89269), Value(v0_89264)}), listed({Value(b_89269), Value(0.0)}), listed({Value(a3_89268), Value(v0_89264)}), listed({Value(b_89269), Value(0.0)}), listed({Value(a3_89268), Value(0.0)})})); t198273.next();) { const Value t198274 = listOf(t198273.now()); Value x_89270 = element(t198274, 0.0); Value v_89271 = element(t198274, 1.0);
(void)({ const Value t198275 = V4_89260; ({ Arr* t198276 = array(6); spread(t198276, ({ const Value t198277[] = {x_89270, Value(0.0)}; call(put7_89253, undefined, t198277, uint32_t(2)); })); t198276->push(({ const Value t198278[] = {x_89270}; call(u_89257, undefined, t198278, uint32_t(1)); })); t198276->push(v_89271); t198276->push(Value(0.0)); t198276->push((truthy(v_89271) ? Value(low9_89263) : get(c2_89258, NM(240), SITE(131229)))); spread(t198276, lean5_89255); const Value t198276r = invoke(t198275, NM(2), SITE(131230), t198276->a, uint32_t(t198276->n)); keep(t198276); t198276r; }); });
}
}
} }
for (Walk t198279(get(T5_89259, NM(359), SITE(131231))); t198279.next();) { const Value t198280 = listOf(t198279.now()); Value m3_89272 = element(t198280, 0.0); Value H6_89273 = element(t198280, 1.0);
{
if (less(Value(std::fabs(num(m3_89272))), half5_89254, 1)) {
continue;
}
Value q2_89274 = ({ const Value t198281[] = {m3_89272, Value(0.0)}; call(put7_89253, undefined, t198281, uint32_t(2)); }); double a3_89275 = ({ Value t198282 = get(c2_89258, NM(237), SITE(131232)); Jmax(num(t198282), (num(m3_89272) - 3.0)); }); double b_89276 = ({ Value t198283 = get(c2_89258, NM(238), SITE(131233)); Jmin(num(t198283), num(add(m3_89272, Value(3.0)))); }); double vt_89277 = Jmax(0.0, ({ double t198285 = ((num(get(c2_89258, NM(240), SITE(131234))) - num(H6_89273)) - 1.0); (t198285 / ({ Value t198284 = get(c2_89258, NM(240), SITE(131235)); (num(t198284) - num(get(c2_89258, NM(239), SITE(131236)))); })); })); double ht_89278 = ({ Value t198287 = get(c2_89258, NM(240), SITE(131237)); (num(t198287) - (vt_89277 * ({ Value t198286 = get(c2_89258, NM(240), SITE(131238)); (num(t198286) - num(get(c2_89258, NM(239), SITE(131239)))); }))); });
for (Walk t198288(listed({listed({Value(a3_89275), Value(1.0)}), listed({Value(b_89276), Value(1.0)}), listed({Value(b_89276), Value(0.0)}), listed({Value(a3_89275), Value(1.0)}), listed({Value(b_89276), Value(0.0)}), listed({Value(a3_89275), Value(0.0)})})); t198288.next();) { const Value t198289 = listOf(t198288.now()); Value x_89279 = element(t198289, 0.0); Value v_89280 = element(t198289, 1.0);
(void)({ const Value t198290 = V4_89260; ({ Arr* t198291 = array(6); spread(t198291, q2_89274); t198291->push(({ const Value t198292[] = {x_89279}; call(u_89257, undefined, t198292, uint32_t(1)); })); t198291->push(Value((truthy(v_89280) ? v0_89264 : vt_89277))); t198291->push(Value((num(x_89279) - num(m3_89272)))); t198291->push(Value((truthy(v_89280) ? low9_89263 : ht_89278))); spread(t198291, lean5_89255); const Value t198291r = invoke(t198290, NM(2), SITE(131240), t198291->a, uint32_t(t198291->n)); keep(t198291); t198291r; }); });
}
}
}

double a2_89266 = 0.0;
{ double e_89287 = 1.0;
for (; ({ double t198294 = e_89287; less(Value(t198294), lengthOf(h4_89261, SITE(131241)), 2); }); (e_89287 = (e_89287 + 1.0))) {
{
if (((({ double t198295 = e_89287; less(Value(t198295), lengthOf(h4_89261, SITE(131242)), 0); }) && (std::fabs(({ Value t198296 = element(h4_89261, e_89287); (num(t198296) - num(element(h4_89261, a2_89266))); })) < 0.5)) && (({ double t198297 = e_89287; (t198297 - a2_89266); }) < 12.0))) {
continue;
}
double m0_89288 = ({ double t198300 = (-num(half5_89254)); Jmax(t198300, num(({ Value t198299 = get(T5_89259, NM(237), SITE(131243)); add(t198299, Value(({ double t198298 = a2_89266; (t198298 * num(get(T5_89259, NM(413), SITE(131244)))); }))); }))); }); double m1_89289 = Jmin(num(half5_89254), num(({ Value t198302 = get(T5_89259, NM(237), SITE(131245)); add(t198302, Value(({ double t198301 = e_89287; (t198301 * num(get(T5_89259, NM(413), SITE(131246)))); }))); }))); Value H6_89290 = element(h4_89261, a2_89266);
if ((less(H6_89290, Value(2.4), 1) && (m1_89289 > m0_89288))) {
{
(void)({ Value t198305 = ({ const Value t198303[] = {Value(m0_89288), Value(0.0)}; call(put7_89253, undefined, t198303, uint32_t(2)); }); f14877(t198305, ({ const Value t198304[] = {Value(m1_89289), Value(0.0)}; call(put7_89253, undefined, t198304, uint32_t(2)); }), H6_89290, H6_89290, V4_89260, lean5_89255); });
for (Walk t198306(listed({listed({Value(m0_89288), element(h4_89261, (a2_89266 - 1.0))}), listed({Value(m1_89289), element(h4_89261, e_89287)})})); t198306.next();) { const Value t198307 = listOf(t198306.now()); Value m3_89291 = element(t198307, 0.0); Value near13_89292 = element(t198307, 1.0);
if (!less(near13_89292, Value((num(H6_89290) - 1.5)), 1)) {
(void)({ Value t198310 = ({ const Value t198308[] = {m3_89291, Value(0.0)}; call(put7_89253, undefined, t198308, uint32_t(2)); }); f14877(t198310, ({ const Value t198309[] = {m3_89291, deep4_89256}; call(put7_89253, undefined, t198309, uint32_t(2)); }), H6_89290, H6_89290, V4_89260, lean5_89255); });
}
}
}
}
(void)(a2_89266 = e_89287);
}
} }
if (truthy(lengthOf(V4_89260, SITE(131247)))) {
(void)({ const Value t198314 = ({ const Value t198311 = get(self, NM(327), SITE(131248)); ({ const Value t198312[] = {TX(1408), ({ const Value t198313[] = {V4_89260}; construct(global(NM(528), SITE(131249)), t198313, uint32_t(1)); })}; invoke(t198311, NM(1776), SITE(131250), t198312, uint32_t(2)); }); }); set(i_89252, NM(1065), t198314, SITE(131251)); t198314; });
}
return undefined;
}
// function 116758
Value w14949(const Call& c) { (void)c;     Value q2_89681 = c[0]; 
return Value(equal(element(q2_89681, 1.0), TX(1499)));
}
// lid 119585
Value w15103(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90143 = c[0]; 
(void)({ const Value t201099 = P15_90143; ({ const Value t201100[] = {({ const Value t201101[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3900, undefined, t201101, uint32_t(4)); }), TX(2607)}; invoke(t201099, NM(196), SITE(132895), t201100, uint32_t(2)); }); });
(void)({ const Value t201102 = P15_90143; ({ const Value t201103[] = {({ const Value t201104[] = {Value((-101.0)), Value(240.0), Value(101.0), Value(246.0)}; call(G.bx_3900, undefined, t201104, uint32_t(4)); }), TX(2607), Value(0.8)}; invoke(t201102, NM(196), SITE(132896), t201103, uint32_t(3)); }); });
return undefined;
}
// nose 121226
Value w15231(const Call& c) { (void)c;     Value P15_90437 = c[0]; 
(void)f4876(P15_90437, TX(1499), made(SHAPE(2120), {Value(304.0)}));
return undefined;
}
// first 121528
Value w15256(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90495 = c[0]; 
for (Walk t203115(listed({Value(0.0)})); t203115.next();) { Value x_90496 = t203115.now();
{
Value d_90497 = ({ const Value t203116[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan2_3902, undefined, t203116, uint32_t(5)); });
(void)({ const Value t203117 = P15_90495; ({ const Value t203118[] = {d_90497, TX(1409)}; invoke(t203117, NM(196), SITE(133495), t203118, uint32_t(2)); }); });
(void)({ const Value t203119 = P15_90495; ({ const Value t203120[] = {d_90497, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t203119, NM(251), SITE(133496), t203120, uint32_t(4)); }); });
(void)({ const Value t203121 = P15_90495; ({ const Value t203122[] = {d_90497, Value(0.5), TX(2550), Value(0.6)}; invoke(t203121, NM(198), SITE(133497), t203122, uint32_t(4)); }); });
}
}
return undefined;
}
// flat8 121758
Value w15274(const Call& c) { (void)c;     Value q2_90566 = c[0]; 
return ({ Obj* t203406 = object(7); t203406->put(NM(4), get(q2_90566, NM(4), SITE(133592))); t203406->put(NM(197), get(q2_90566, NM(197), SITE(133593))); t203406->put(NM(685), ({ const Value t203407 = get(q2_90566, NM(685), SITE(133594)); truthy(t203407) ? t203407 : Value(100.0); })); t203406->put(NM(667), Value(true)); copyInto(t203406, ({ const Value t203408 = get(q2_90566, NM(1639), SITE(133595)); truthy(t203408) ? t203408 : Value(object()); })); t203406->put(NM(582), get(q2_90566, NM(582), SITE(133596))); t203406->put(NM(376), get(q2_90566, NM(376), SITE(133597))); Value{t203406}; });
}
// dash 123239
Value w15391(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90856 = c[0]; 
(void)({ const Value t205264 = P15_90856; ({ const Value t205265[] = {({ const Value t205266[] = {TX(9344)}; call(G.s_4029, undefined, t205266, uint32_t(1)); }), TX(2555)}; invoke(t205264, NM(196), SITE(134200), t205265, uint32_t(2)); }); });
(void)({ const Value t205267 = P15_90856; ({ const Value t205268[] = {({ const Value t205269[] = {TX(9345)}; call(G.s_4029, undefined, t205269, uint32_t(1)); }), Value((-30.0)), Value((-17.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.0)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(84.0)}), Value(0.95)})})}; invoke(t205267, NM(251), SITE(134201), t205268, uint32_t(4)); }); });
(void)({ const Value t205270 = P15_90856; ({ const Value t205271[] = {({ const Value t205272[] = {TX(9346)}; call(G.s_4029, undefined, t205272, uint32_t(1)); }), listed({Value(52.0), Value(54.0), Value(56.0)})}; invoke(t205270, NM(196), SITE(134202), t205271, uint32_t(2)); }); });
(void)({ const Value t205273 = P15_90856; ({ const Value t205274[] = {({ const Value t205275[] = {TX(9346)}; call(G.s_4029, undefined, t205275, uint32_t(1)); }), Value((-31.0)), Value((-22.6)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.25)})})}; invoke(t205273, NM(251), SITE(134203), t205274, uint32_t(4)); }); });
(void)({ const Value t205276 = P15_90856; ({ const Value t205277[] = {({ const Value t205278[] = {TX(9347)}; call(G.s_4029, undefined, t205278, uint32_t(1)); }), Value(0.3), TX(1477), Value(0.8)}; invoke(t205276, NM(198), SITE(134204), t205277, uint32_t(4)); }); });
(void)({ const Value t205279 = P15_90856; ({ const Value t205280[] = {({ const Value t205281[] = {TX(9348)}; call(G.s_4029, undefined, t205281, uint32_t(1)); }), TX(2594)}; invoke(t205279, NM(196), SITE(134205), t205280, uint32_t(2)); }); });
for (Walk t205282(listed({Value(28.6), Value(51.8)})); t205282.next();) { Value a2_90858 = t205282.now();
{
(void)({ const Value t205283 = P15_90856; ({ const Value t205284[] = {({ const Value t205285[] = {glue({a2_90858, TX(9349), add(a2_90858, Value(21.8)), TX(9349), add(a2_90858, Value(21.2)), TX(9350), add(a2_90858, Value(1.0)), TX(9351)})}; call(G.s_4029, undefined, t205285, uint32_t(1)); }), TX(1477)}; invoke(t205283, NM(196), SITE(134206), t205284, uint32_t(2)); }); });
{ double y_90859 = (-34.2);
for (; (y_90859 > (-41.0)); (void)(y_90859 = (y_90859 - 2.0))) {
(void)({ const Value t205287 = P15_90856; ({ const Value t205288[] = {glue({TX(1694), add(a2_90858, Value(0.8)), TX(1), Value(y_90859), TX(2547), add(a2_90858, Value(21.0)), TX(1), Value(y_90859)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t205287, NM(198), SITE(134207), t205288, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t205289 = P15_90856; ({ const Value t205290[] = {({ const Value t205291[] = {TX(9352)}; call(G.s_4029, undefined, t205291, uint32_t(1)); }), TX(1477)}; invoke(t205289, NM(196), SITE(134208), t205290, uint32_t(2)); }); });
(void)({ const Value t205292 = P15_90856; ({ const Value t205293[] = {({ const Value t205294[] = {Value(51.0), Value((-50.4)), Value(20.0), Value(5.0), Value(0.4)}; call(G.box5_4033, undefined, t205294, uint32_t(5)); }), listed({Value(18.0), Value(60.0), Value(66.0)})}; invoke(t205292, NM(196), SITE(134209), t205293, uint32_t(2)); }); });
(void)({ const Value t205295 = P15_90856; ({ const Value t205296[] = {({ const Value t205297[] = {TX(9353)}; call(G.s_4029, undefined, t205297, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t205295, NM(196), SITE(134210), t205296, uint32_t(2)); }); });
(void)({ const Value t205298 = P15_90856; ({ const Value t205299[] = {({ const Value t205300[] = {Value((-37.0)), Value((-34.0)), Value(7.0)}; call(G.ring4_4032, undefined, t205300, uint32_t(3)); }), TX(2594)}; invoke(t205298, NM(196), SITE(134211), t205299, uint32_t(2)); }); });
(void)({ const Value t205301 = P15_90856; ({ const Value t205302[] = {({ const Value t205303[] = {Value((-37.0)), Value((-34.0)), Value(6.0)}; call(G.ring4_4032, undefined, t205303, uint32_t(3)); }), TX(1477)}; invoke(t205301, NM(196), SITE(134212), t205302, uint32_t(2)); }); });
for (Walk t205304(listed({Value((-31.0)), Value((-34.0)), Value((-37.0))})); t205304.next();) { Value y_90860 = t205304.now();
(void)({ const Value t205305 = P15_90856; ({ const Value t205306[] = {glue({TX(1694), Value(((-37.0) - std::sqrt((33.0 - Jpow(num(add(y_90860, Value(34.0))), 2.0))))), TX(1), y_90860, TX(9354), Value(((-37.0) + std::sqrt((33.0 - Jpow(num(add(y_90860, Value(34.0))), 2.0)))))}), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t205305, NM(198), SITE(134213), t205306, uint32_t(4)); }); });
}
Value F6_90857 = ({ const Value t205307[] = {TX(9355)}; call(G.m_4030, undefined, t205307, uint32_t(1)); });
(void)({ const Value t205308 = P15_90856; ({ const Value t205309[] = {F6_90857, TX(2555)}; invoke(t205308, NM(196), SITE(134214), t205309, uint32_t(2)); }); });
(void)({ const Value t205310 = P15_90856; ({ const Value t205311[] = {F6_90857, Value((-38.0)), Value((-14.0)), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)})}), listed({Value(0.5), listed({Value(140.0), Value(146.0), Value(150.0)})}), listed({Value(1.0), listed({Value(196.0), Value(201.0), Value(204.0)})})})}; invoke(t205310, NM(251), SITE(134215), t205311, uint32_t(4)); }); });
(void)({ const Value t205312 = P15_90856; ({ const Value t205313[] = {F6_90857, Value(0.4), TX(1477), Value(0.6)}; invoke(t205312, NM(198), SITE(134216), t205313, uint32_t(4)); }); });
(void)({ const Value t205314 = P15_90856; ({ const Value t205315[] = {({ const Value t205316[] = {TX(9356)}; call(G.s_4029, undefined, t205316, uint32_t(1)); }), TX(1477)}; invoke(t205314, NM(121), SITE(134217), t205315, uint32_t(2)); }); });
(void)({ const Value t205317 = P15_90856; ({ const Value t205318[] = {({ const Value t205319[] = {TX(9357)}; call(G.s_4029, undefined, t205319, uint32_t(1)); }), listed({Value(26.0), Value(34.0), Value(38.0)})}; invoke(t205317, NM(196), SITE(134218), t205318, uint32_t(2)); }); });
(void)({ const Value t205320 = P15_90856; ({ const Value t205321[] = {({ const Value t205322[] = {TX(9358)}; call(G.s_4029, undefined, t205322, uint32_t(1)); }), TX(1477)}; invoke(t205320, NM(196), SITE(134219), t205321, uint32_t(2)); }); });
(void)({ const Value t205323 = P15_90856; ({ const Value t205324[] = {({ const Value t205325[] = {TX(9359)}; call(G.s_4029, undefined, t205325, uint32_t(1)); }), TX(1477)}; invoke(t205323, NM(196), SITE(134220), t205324, uint32_t(2)); }); });
(void)({ const Value t205326 = P15_90856; ({ const Value t205327[] = {({ const Value t205328[] = {TX(9360)}; call(G.s_4029, undefined, t205328, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t205326, NM(196), SITE(134221), t205327, uint32_t(2)); }); });
return undefined;
}
// rear 125690
Value w15497(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91588 = c[0]; 
(void)({ const Value t210240 = P15_91588; ({ const Value t210241[] = {({ const Value t210242[] = {Value((-60.0)), Value(16.0), Value(120.0), Value(14.0)}; call(G.box6_4059, undefined, t210242, uint32_t(4)); }), TX(1477)}; invoke(t210240, NM(196), SITE(135917), t210241, uint32_t(2)); }); });
(void)({ const Value t210243 = P15_91588; ({ const Value t210244[] = {Value(75.2), Value(29.3), Value(20.5)}; invoke(t210243, NM(568), SITE(135918), t210244, uint32_t(3)); }); });
(void)({ const Value t210245 = P15_91588; ({ const Value t210246[] = {({ const Value t210247[] = {Value((-30.0)), Value(17.0), Value(52.0), Value(7.0), Value(2.0)}; call(G.box6_4059, undefined, t210247, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t210245, NM(196), SITE(135919), t210246, uint32_t(2)); }); });
(void)({ const Value t210248[] = {P15_91588, ({ const Value t210249[] = {G.E53r_4085}; call(G.half2_4054, undefined, t210249, uint32_t(1)); }), Value(177.0), Value(24.0), Value(131.7), Value(84.0)}; call(G.paint2_4061, undefined, t210248, uint32_t(6)); });
(void)({ const Value t210250 = P15_91588; ({ const Value t210251[] = {({ const Value t210252[] = {TX(10289)}; call(G.shut_4056, undefined, t210252, uint32_t(1)); }), TX(1477), Value(0.6)}; invoke(t210250, NM(121), SITE(135920), t210251, uint32_t(3)); }); });
(void)({ const Value t210253 = P15_91588; ({ const Value t210254[] = {({ const Value t210255[] = {TX(10290)}; call(G.run4_4057, undefined, t210255, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t210253, NM(1847), SITE(135921), t210254, uint32_t(4)); }); });
(void)({ const Value t210256[] = {P15_91588, ({ const Value t210257[] = {TX(10291)}; call(G.half2_4054, undefined, t210257, uint32_t(1)); }), ({ const Value t210258[] = {TX(10292)}; call(G.half2_4054, undefined, t210258, uint32_t(1)); }), Value(93.0), Value(122.0)}; call(G.pane5_4063, undefined, t210256, uint32_t(5)); });
(void)({ const Value t210259 = P15_91588; ({ const Value t210260[] = {({ const Value t210261[] = {TX(10293)}; call(G.half2_4054, undefined, t210261, uint32_t(1)); }), Value(118.0), Value(123.6), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.7)})})}; invoke(t210259, NM(251), SITE(135922), t210260, uint32_t(4)); }); });
(void)({ const Value t210262 = P15_91588; ({ const Value t210263[] = {({ const Value t210264[] = {TX(10294)}; call(G.shut_4056, undefined, t210264, uint32_t(1)); }), TX(1477), Value(0.9)}; invoke(t210262, NM(196), SITE(135923), t210263, uint32_t(3)); }); });
(void)({ const Value t210265 = P15_91588; ({ const Value t210266[] = {TX(10295), Value(1.2), TX(1477)}; invoke(t210265, NM(198), SITE(135924), t210266, uint32_t(3)); }); });
(void)({ const Value t210267 = P15_91588; ({ const Value t210268[] = {({ const Value t210269[] = {Value(20.8), Value(91.0), Value(2.5), Value(2.1)}; call(G.ov2_4058, undefined, t210269, uint32_t(4)); }), TX(1477)}; invoke(t210267, NM(196), SITE(135925), t210268, uint32_t(2)); }); });
(void)({ const Value t210270 = P15_91588; ({ const Value t210271[] = {({ const Value t210272[] = {TX(10296)}; call(G.half2_4054, undefined, t210272, uint32_t(1)); }), TX(2594)}; invoke(t210270, NM(196), SITE(135926), t210271, uint32_t(2)); }); });
(void)({ const Value t210273 = P15_91588; ({ const Value t210274[] = {({ const Value t210275[] = {TX(10297)}; call(G.half2_4054, undefined, t210275, uint32_t(1)); }), listed({Value(40.0), Value(66.0), Value(120.0)})}; invoke(t210273, NM(196), SITE(135927), t210274, uint32_t(2)); }); });
(void)({ const Value t210276 = P15_91588; ({ const Value t210277[] = {({ const Value t210278[] = {TX(10298)}; call(G.shut_4056, undefined, t210278, uint32_t(1)); }), TX(1470)}; invoke(t210276, NM(121), SITE(135928), t210277, uint32_t(2)); }); });
(void)({ const Value t210279 = P15_91588; ({ const Value t210280[] = {({ const Value t210281[] = {TX(10299)}; call(G.shut_4056, undefined, t210281, uint32_t(1)); }), TX(1477), Value(0.4)}; invoke(t210279, NM(121), SITE(135929), t210280, uint32_t(3)); }); });
(void)({ const Value t210282 = P15_91588; ({ const Value t210283[] = {({ const Value t210284[] = {TX(10300)}; call(G.half2_4054, undefined, t210284, uint32_t(1)); }), TX(1477), Value(0.75)}; invoke(t210282, NM(196), SITE(135930), t210283, uint32_t(3)); }); });
Value W9_91589 = ({ const Value t210285[] = {TX(10301)}; call(G.half2_4054, undefined, t210285, uint32_t(1)); });
(void)({ const Value t210286 = P15_91588; ({ const Value t210287[] = {W9_91589}; invoke(t210286, NM(196), SITE(135931), t210287, uint32_t(1)); }); });
(void)({ const Value t210288 = P15_91588; ({ const Value t210289[] = {W9_91589, Value(122.6), Value(133.6), listed({listed({Value(0.0), TX(1470), Value(0.45)}), listed({Value(0.45), TX(1470), Value(0.1)}), listed({Value(0.8), TX(1409), Value(0.25)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t210288, NM(251), SITE(135932), t210289, uint32_t(4)); }); });
(void)({ const Value t210290 = P15_91588; ({ const Value t210291[] = {W9_91589, Value(0.4), TX(2550), Value(0.7)}; invoke(t210290, NM(198), SITE(135933), t210291, uint32_t(4)); }); });
(void)({ const Value t210292 = P15_91588; ({ const Value t210293[] = {({ const Value t210294[] = {TX(10302)}; call(G.half2_4054, undefined, t210294, uint32_t(1)); }), Value(56.0), Value(82.0), listed({listed({Value(0.0), TX(1470), Value(0.26)}), listed({Value(0.7), TX(1470), Value(0.04)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t210292, NM(251), SITE(135934), t210293, uint32_t(4)); }); });
(void)({ const Value t210295 = P15_91588; ({ const Value t210296[] = {({ const Value t210297[] = {TX(10303)}; call(G.half2_4054, undefined, t210297, uint32_t(1)); }), Value(81.4), Value(86.0), listed({listed({Value(0.0), TX(1409), Value(0.16)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t210295, NM(251), SITE(135935), t210296, uint32_t(4)); }); });
(void)({ const Value t210298 = P15_91588; ({ const Value t210299[] = {({ const Value t210300[] = {TX(10304)}; call(G.arch2_4055, undefined, t210300, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.4)}; invoke(t210298, NM(198), SITE(135936), t210299, uint32_t(4)); }); });
Value H6_91590 = ({ const Value t210301[] = {Value((-36.6)), Value(64.2), Value(73.2), Value(15.4), Value(1.4)}; call(G.box6_4059, undefined, t210301, uint32_t(5)); });
(void)({ const Value t210302 = P15_91588; ({ const Value t210303[] = {H6_91590}; invoke(t210302, NM(196), SITE(135937), t210303, uint32_t(1)); }); });
(void)({ const Value t210304 = P15_91588; ({ const Value t210305[] = {H6_91590, Value(64.0), Value(80.0), listed({listed({Value(0.0), TX(1409), Value(0.4)}), listed({Value(0.25), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1470), Value(0.5)})})}; invoke(t210304, NM(251), SITE(135938), t210305, uint32_t(4)); }); });
(void)({ const Value t210306 = P15_91588; ({ const Value t210307[] = {H6_91590, Value(0.4), TX(2550), Value(0.6)}; invoke(t210306, NM(198), SITE(135939), t210307, uint32_t(4)); }); });
(void)({ const Value t210308 = P15_91588; ({ const Value t210309[] = {({ const Value t210310[] = {Value((-35.2)), Value(65.6), Value(70.4), Value(12.6), Value(0.8)}; call(G.box6_4059, undefined, t210310, uint32_t(5)); }), TX(1816), Value(0.55)}; invoke(t210308, NM(196), SITE(135940), t210309, uint32_t(3)); }); });
(void)({ const Value t210311 = P15_91588; ({ const Value t210312[] = {TX(2569), ({ const Value t210313[] = {Value(29.6), Value(65.8), Value(5.0), Value(12.2), Value(0.5)}; call(G.box6_4059, undefined, t210313, uint32_t(5)); }), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t210311, NM(272), SITE(135941), t210312, uint32_t(3)); }); });
for (Walk t210314(listed({Value(68.0), Value(70.4), Value(72.8), Value(75.2)})); t210314.next();) { Value y_91592 = t210314.now();
(void)({ const Value t210315 = P15_91588; ({ const Value t210316[] = {glue({TX(10305), y_91592, TX(10306)}), Value(0.25), TX(1477), Value(0.3)}; invoke(t210315, NM(1847), SITE(135942), t210316, uint32_t(4)); }); });
}
(void)({ const Value t210317 = P15_91588; ({ const Value t210318[] = {Value(0.0), Value(71.8), Value(52.0), Value(11.0)}; invoke(t210317, NM(600), SITE(135943), t210318, uint32_t(4)); }); });
(void)({ const Value t210319 = P15_91588; ({ const Value t210320[] = {({ const Value t210321[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_4059, undefined, t210321, uint32_t(5)); }), TX(1477)}; invoke(t210319, NM(196), SITE(135944), t210320, uint32_t(2)); }); });
(void)({ const Value t210322 = P15_91588; ({ const Value t210323[] = {({ const Value t210324[] = {Value((-7.8)), Value(57.2), Value(15.6), Value(5.8), Value(0.8)}; call(G.box6_4059, undefined, t210324, uint32_t(5)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t210322, NM(198), SITE(135945), t210323, uint32_t(4)); }); });
(void)({ const Value t210325 = P15_91588; ({ const Value t210326[] = {({ const Value t210327[] = {Value((-5.4)), Value(58.6), Value(8.0), Value(2.9), Value(0.5)}; call(G.box6_4059, undefined, t210327, uint32_t(5)); }), listed({Value(36.0), Value(39.0), Value(41.0)})}; invoke(t210325, NM(196), SITE(135946), t210326, uint32_t(2)); }); });
(void)({ const Value t210328 = P15_91588; ({ const Value t210329[] = {({ const Value t210330[] = {Value(4.8), Value(60.0), Value(1.0)}; call(G.ov2_4058, undefined, t210330, uint32_t(3)); }), TX(2594)}; invoke(t210328, NM(196), SITE(135947), t210329, uint32_t(2)); }); });
(void)({ const Value t210331 = P15_91588; ({ const Value t210332[] = {({ const Value t210333[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_4059, undefined, t210333, uint32_t(5)); }), listed({Value(30.0), Value(58.0), Value(130.0)})}; invoke(t210331, NM(196), SITE(135948), t210332, uint32_t(2)); }); });
(void)({ const Value t210334 = P15_91588; ({ const Value t210335[] = {({ const Value t210336[] = {Value(38.4), Value(57.6), Value(18.0), Value(3.4), Value(0.3)}; call(G.box6_4059, undefined, t210336, uint32_t(5)); }), Value(0.3), TX(2594), Value(0.7)}; invoke(t210334, NM(198), SITE(135949), t210335, uint32_t(4)); }); });
(void)({ const Value t210337 = P15_91588; ({ const Value t210338[] = {({ const Value t210339[] = {TX(10307)}; call(G.shut_4056, undefined, t210339, uint32_t(1)); }), TX(1477), Value(0.85)}; invoke(t210337, NM(121), SITE(135950), t210338, uint32_t(3)); }); });
(void)({ const Value t210340 = P15_91588; ({ const Value t210341[] = {TX(182), ({ const Value t210342[] = {TX(10308)}; call(G.shut_4056, undefined, t210342, uint32_t(1)); }), listed({Value(142.0), Value(22.0), Value(24.0)})}; invoke(t210340, NM(272), SITE(135951), t210341, uint32_t(3)); }); });
(void)({ const Value t210343 = P15_91588; ({ const Value t210344[] = {TX(1905), ({ const Value t210345[] = {TX(10309)}; call(G.shut_4056, undefined, t210345, uint32_t(1)); }), listed({Value(212.0), Value(96.0), Value(30.0)})}; invoke(t210343, NM(272), SITE(135952), t210344, uint32_t(3)); }); });
(void)({ const Value t210346 = P15_91588; ({ const Value t210347[] = {TX(46), ({ const Value t210348[] = {TX(10310)}; call(G.shut_4056, undefined, t210348, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(26.0)})}; invoke(t210346, NM(272), SITE(135953), t210347, uint32_t(3)); }); });
for (Walk t210349(listed({Value(58.0), Value(60.2), Value(62.4), Value(68.0), Value(70.2), Value(72.4), Value(77.4)})); t210349.next();) { Value y_91593 = t210349.now();
(void)({ const Value t210350 = P15_91588; ({ const Value t210351[] = {glue({TX(2581), y_91593, TX(10311)}), Value(0.22), TX(1477), Value(0.32)}; invoke(t210350, NM(1847), SITE(135954), t210351, uint32_t(4)); }); });
}
(void)({ const Value t210352 = P15_91588; ({ const Value t210353[] = {({ const Value t210354[] = {TX(10312)}; call(G.shut_4056, undefined, t210354, uint32_t(1)); }), Value(62.0), Value(81.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t210352, NM(1848), SITE(135955), t210353, uint32_t(4)); }); });
Value B13_91591 = ({ const Value t210355[] = {TX(10313)}; call(G.half2_4054, undefined, t210355, uint32_t(1)); });
(void)({ const Value t210356 = P15_91588; ({ const Value t210357[] = {B13_91591}; invoke(t210356, NM(196), SITE(135956), t210357, uint32_t(1)); }); });
(void)({ const Value t210358 = P15_91588; ({ const Value t210359[] = {B13_91591, Value(23.4), Value(55.0), listed({listed({Value(0.0), TX(1816), Value(0.7)}), listed({Value(0.53), TX(1470), Value(0.55)}), listed({Value(0.55), TX(1470), Value(0.16)}), listed({Value(0.88), TX(1409), Value(0.06)}), listed({Value(0.9), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.6)})})}; invoke(t210358, NM(251), SITE(135957), t210359, uint32_t(4)); }); });
(void)({ const Value t210360 = P15_91588; ({ const Value t210361[] = {({ const Value t210362[] = {TX(10314)}; call(G.arch2_4055, undefined, t210362, uint32_t(1)); }), Value(0.6), TX(2550), Value(0.95)}; invoke(t210360, NM(198), SITE(135958), t210361, uint32_t(4)); }); });
(void)({ const Value t210363 = P15_91588; ({ const Value t210364[] = {({ const Value t210365[] = {TX(10315)}; call(G.arch2_4055, undefined, t210365, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.55)}; invoke(t210363, NM(198), SITE(135959), t210364, uint32_t(4)); }); });
(void)({ const Value t210366 = P15_91588; ({ const Value t210367[] = {({ const Value t210368[] = {TX(10316)}; call(G.run4_4057, undefined, t210368, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t210366, NM(1847), SITE(135960), t210367, uint32_t(4)); }); });
(void)({ const Value t210369 = P15_91588; ({ const Value t210370[] = {({ const Value t210371[] = {TX(10317)}; call(G.half2_4054, undefined, t210371, uint32_t(1)); }), TX(1477)}; invoke(t210369, NM(196), SITE(135961), t210370, uint32_t(2)); }); });
(void)({ const Value t210372 = P15_91588; ({ const Value t210373[] = {TX(10318), Value(1.2), TX(1470)}; invoke(t210372, NM(198), SITE(135962), t210373, uint32_t(3)); }); });
(void)({ const Value t210374 = P15_91588; ({ const Value t210375[] = {({ const Value t210376[] = {TX(10319)}; call(G.shut_4056, undefined, t210376, uint32_t(1)); }), TX(1477)}; invoke(t210374, NM(196), SITE(135963), t210375, uint32_t(2)); }); });
(void)({ const Value t210377 = P15_91588; ({ const Value t210378[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3), Value(false)}; invoke(t210377, NM(772), SITE(135964), t210378, uint32_t(5)); }); });
(void)({ const Value t210379 = P15_91588; ({ const Value t210380[] = {({ const Value t210381[] = {Value((-63.0)), Value(27.6), Value(4.6), Value(4.3)}; call(G.ov2_4058, undefined, t210381, uint32_t(4)); }), Value(0.5), TX(2594), Value(0.9)}; invoke(t210379, NM(198), SITE(135965), t210380, uint32_t(4)); }); });
(void)({ const Value t210382 = P15_91588; ({ const Value t210383[] = {({ const Value t210384[] = {TX(10320)}; call(G.run4_4057, undefined, t210384, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t210382, NM(1847), SITE(135966), t210383, uint32_t(4)); }); });
(void)({ const Value t210385 = P15_91588; ({ const Value t210386[] = {({ const Value t210387[] = {TX(10321)}; call(G.shut_4056, undefined, t210387, uint32_t(1)); }), Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t210385, NM(1848), SITE(135967), t210386, uint32_t(4)); }); });
(void)({ const Value t210388 = P15_91588; ({ const Value t210389[] = {({ const Value t210390[] = {TX(10322)}; call(G.run4_4057, undefined, t210390, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t210388, NM(1847), SITE(135968), t210389, uint32_t(4)); }); });
return undefined;
}
// rear 128063
Value w15589(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92052 = c[0]; 
Value D10_92053 = ({ const Value t214892[] = {G.B19_4119}; call(G.sym_4105, undefined, t214892, uint32_t(1)); });
(void)({ const Value t214893 = P15_92052; ({ const Value t214894[] = {Value(75.0), Value(31.7), Value(19.5)}; invoke(t214893, NM(568), SITE(137500), t214894, uint32_t(3)); }); });
(void)({ const Value t214895[] = {P15_92052, Value(128.0), Value(12.0), Value(25.0)}; call(G.under9_4111, undefined, t214895, uint32_t(4)); });
(void)({ const Value t214896 = P15_92052; ({ const Value t214897[] = {TX(11187), TX(2576)}; invoke(t214896, NM(196), SITE(137501), t214897, uint32_t(2)); }); });
(void)({ const Value t214898 = P15_92052; ({ const Value t214899[] = {D10_92053}; invoke(t214898, NM(196), SITE(137502), t214899, uint32_t(1)); }); });
(void)({ const Value t214900[] = {P15_92052, D10_92053, Value(86.7), Value(23.0), Value(143.9)}; call(G.round11_4109, undefined, t214900, uint32_t(5)); });
(void)({ const Value t214901[] = {P15_92052, D10_92053, Value(60.0), Value(63.4), Value(66.0), TX(1409), Value(0.5)}; call(G.band5_4110, undefined, t214901, uint32_t(7)); });
(void)({ const Value t214902[] = {P15_92052, D10_92053, Value(34.0), Value(42.0), Value(54.0), TX(1470), Value(0.34)}; call(G.band5_4110, undefined, t214902, uint32_t(7)); });
Value W9_92054 = TX(11188);
(void)({ const Value t214903[] = {P15_92052, W9_92054, TX(11189), Value(100.0), Value(135.0), listed({listed({Value(33.0), Value(108.0), Value(23.0), Value(13.0)}), listed({Value(33.0), Value(121.0), Value(22.0), Value(11.0)})})}; call(G.pane6_4112, undefined, t214903, uint32_t(6)); });
(void)({ const Value t214904 = P15_92052; ({ const Value t214905[] = {W9_92054, Value(0.45), TX(2550), Value(0.6)}; invoke(t214904, NM(198), SITE(137503), t214905, uint32_t(4)); }); });
(void)({ const Value t214906 = P15_92052; ({ const Value t214907[] = {({ const Value t214908[] = {Value(5.6), Value(103.0), Value(2.4), Value(2.0)}; call(G.ell_4107, undefined, t214908, uint32_t(4)); }), TX(1477)}; invoke(t214906, NM(196), SITE(137504), t214907, uint32_t(2)); }); });
(void)({ const Value t214909 = P15_92052; ({ const Value t214910[] = {TX(11190), Value(1.2), TX(1477), Value(1.0)}; invoke(t214909, NM(198), SITE(137505), t214910, uint32_t(4)); }); });
(void)({ const Value t214911 = P15_92052; ({ const Value t214912[] = {TX(11191), Value(0.8), TX(1477), Value(1.0)}; invoke(t214911, NM(198), SITE(137506), t214912, uint32_t(4)); }); });
(void)({ const Value t214913 = P15_92052; ({ const Value t214914[] = {TX(11192), Value(0.4), TX(2550), Value(0.5)}; invoke(t214913, NM(198), SITE(137507), t214914, uint32_t(4)); }); });
(void)({ const Value t214915 = P15_92052; ({ const Value t214916[] = {TX(11193), Value(0.5), TX(2550), Value(0.7)}; invoke(t214915, NM(1847), SITE(137508), t214916, uint32_t(4)); }); });
(void)({ const Value t214917 = P15_92052; ({ const Value t214918[] = {TX(11194), Value(0.55), TX(2550), Value(0.85)}; invoke(t214917, NM(1847), SITE(137509), t214918, uint32_t(4)); }); });
(void)({ const Value t214919 = P15_92052; ({ const Value t214920[] = {TX(11195), Value(64.0), Value(92.0), listed({listed({Value(0.0), TX(1470), Value(0.42)}), listed({Value(0.7), TX(1470), Value(0.1)}), listed({Value(1.0), TX(1409), Value(0.12)})})}; invoke(t214919, NM(1848), SITE(137510), t214920, uint32_t(4)); }); });
Value H6_92055 = ({ const Value t214921[] = {Value(0.0), Value(74.8), Value(21.0), Value(7.0), Value(2.0)}; call(G.box7_4108, undefined, t214921, uint32_t(5)); });
(void)({ const Value t214922 = P15_92052; ({ const Value t214923[] = {H6_92055, TX(1470), Value(0.7)}; invoke(t214922, NM(196), SITE(137511), t214923, uint32_t(3)); }); });
(void)({ const Value t214924 = P15_92052; ({ const Value t214925[] = {H6_92055, Value(0.4), TX(2550), Value(0.7)}; invoke(t214924, NM(198), SITE(137512), t214925, uint32_t(4)); }); });
(void)({ const Value t214926 = P15_92052; ({ const Value t214927[] = {({ const Value t214928[] = {Value((-1.8)), Value(74.6), Value(12.6), Value(3.8), Value(0.8)}; call(G.box7_4108, undefined, t214928, uint32_t(5)); }), TX(1477)}; invoke(t214926, NM(196), SITE(137513), t214927, uint32_t(2)); }); });
(void)({ const Value t214929 = P15_92052; ({ const Value t214930[] = {({ const Value t214931[] = {Value(7.6), Value(74.8), Value(1.1)}; call(G.ell_4107, undefined, t214931, uint32_t(3)); }), TX(2594), Value(0.8)}; invoke(t214929, NM(196), SITE(137514), t214930, uint32_t(3)); }); });
(void)({ const Value t214932 = P15_92052; ({ const Value t214933[] = {TX(11196), Value(92.0), Value(97.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.45)})})}; invoke(t214932, NM(251), SITE(137515), t214933, uint32_t(4)); }); });
Value L3_92056 = TX(11197);
(void)({ const Value t214934 = P15_92052; ({ const Value t214935[] = {L3_92056, TX(1477)}; invoke(t214934, NM(121), SITE(137516), t214935, uint32_t(2)); }); });
(void)({ const Value t214936 = P15_92052; ({ const Value t214937[] = {TX(46), TX(11198), listed({Value(150.0), Value(22.0), Value(22.0)})}; invoke(t214936, NM(272), SITE(137517), t214937, uint32_t(3)); }); });
(void)({ const Value t214938 = P15_92052; ({ const Value t214939[] = {TX(1905), TX(11199), listed({Value(196.0), Value(92.0), Value(22.0)})}; invoke(t214938, NM(272), SITE(137518), t214939, uint32_t(3)); }); });
(void)({ const Value t214940 = P15_92052; ({ const Value t214941[] = {TX(2569), TX(11200), listed({Value(176.0), Value(178.0), Value(176.0)})}; invoke(t214940, NM(272), SITE(137519), t214941, uint32_t(3)); }); });
for (Walk t214942(listed({Value(73.0), Value(75.0), Value(77.4), Value(79.4), Value(81.2), Value(89.0), Value(91.0)})); t214942.next();) { Value y_92060 = t214942.now();
(void)({ const Value t214943 = P15_92052; ({ const Value t214944[] = {glue({TX(1694), Value((less(y_92060, Value(77.0), 0) ? 58.8 : 51.6)), TX(1), y_92060, TX(2547), Value((66.0 + ((92.8 - num(y_92060)) * 0.66))), TX(1), y_92060}), Value(0.3), TX(8926), Value(0.55)}; invoke(t214943, NM(1847), SITE(137520), t214944, uint32_t(4)); }); });
}
(void)({ const Value t214945 = P15_92052; ({ const Value t214946[] = {TX(11201), Value(0.25), TX(2577), Value(0.8)}; invoke(t214945, NM(1847), SITE(137521), t214946, uint32_t(4)); }); });
(void)({ const Value t214947 = P15_92052; ({ const Value t214948[] = {L3_92056, Value(0.45), TX(2550), Value(0.8)}; invoke(t214947, NM(1847), SITE(137522), t214948, uint32_t(4)); }); });
(void)({ const Value t214949 = P15_92052; ({ const Value t214950[] = {TX(11202), Value(0.5), TX(2550), Value(0.75)}; invoke(t214949, NM(1847), SITE(137523), t214950, uint32_t(4)); }); });
Value S37_92057 = TX(11203);
(void)({ const Value t214951 = P15_92052; ({ const Value t214952[] = {S37_92057, TX(2555)}; invoke(t214951, NM(121), SITE(137524), t214952, uint32_t(2)); }); });
(void)({ const Value t214953 = P15_92052; ({ const Value t214954[] = {S37_92057, Value(53.0), Value(61.0), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t214953, NM(1848), SITE(137525), t214954, uint32_t(4)); }); });
(void)({ const Value t214955 = P15_92052; ({ const Value t214956[] = {S37_92057, Value(0.4), TX(2550), Value(0.8)}; invoke(t214955, NM(1847), SITE(137526), t214956, uint32_t(4)); }); });
Value N8_92058 = TX(11204);
(void)({ const Value t214957 = P15_92052; ({ const Value t214958[] = {N8_92058, Value(43.0), Value(58.0), listed({listed({Value(0.0), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1816), Value(0.8)})})}; invoke(t214957, NM(251), SITE(137527), t214958, uint32_t(4)); }); });
(void)({ const Value t214959 = P15_92052; ({ const Value t214960[] = {N8_92058, Value(0.35), TX(2550), Value(0.4)}; invoke(t214959, NM(198), SITE(137528), t214960, uint32_t(4)); }); });
(void)({ const Value t214961 = P15_92052; ({ const Value t214962[] = {({ const Value t214963[] = {Value(0.0), Value(50.8), Value(53.4), Value(12.4), Value(0.6)}; call(G.box7_4108, undefined, t214963, uint32_t(5)); }), TX(1477)}; invoke(t214961, NM(196), SITE(137529), t214962, uint32_t(2)); }); });
(void)({ const Value t214964 = P15_92052; ({ const Value t214965[] = {Value(0.0), Value(50.8), Value(52.0), Value(11.0)}; invoke(t214964, NM(600), SITE(137530), t214965, uint32_t(4)); }); });
Value U2_92059 = ({ const Value t214966[] = {TX(11205)}; call(G.sym_4105, undefined, t214966, uint32_t(1)); });
(void)({ const Value t214967 = P15_92052; ({ const Value t214968[] = {U2_92059, TX(2555)}; invoke(t214967, NM(196), SITE(137531), t214968, uint32_t(2)); }); });
(void)({ const Value t214969 = P15_92052; ({ const Value t214970[] = {U2_92059, Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1477), Value(0.8)}), listed({Value(0.7), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)})})}; invoke(t214969, NM(251), SITE(137532), t214970, uint32_t(4)); }); });
(void)({ const Value t214971 = P15_92052; ({ const Value t214972[] = {TX(11206), TX(1477)}; invoke(t214971, NM(196), SITE(137533), t214972, uint32_t(2)); }); });
return undefined;
}
// draw 128686
Value w15612(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92171 = c[0]; 
Value o_92172 = ({ const Value t215959[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_4107, undefined, t215959, uint32_t(3)); });
(void)({ const Value t215960 = P15_92171; ({ const Value t215961[] = {o_92172, Value(3.2), listed({Value(36.0), Value(37.0), Value(38.0)}), Value(1.0)}; invoke(t215960, NM(198), SITE(137928), t215961, uint32_t(4)); }); });
(void)({ const Value t215962 = P15_92171; ({ const Value t215963[] = {({ const Value t215964[] = {Value(0.0), Value(0.0), Value(19.4)}; call(G.ell_4107, undefined, t215964, uint32_t(3)); }), Value(0.6), listed({Value(104.0), Value(106.0), Value(107.0)}), Value(0.5)}; invoke(t215962, NM(198), SITE(137929), t215963, uint32_t(4)); }); });
Value H6_92173 = TX(11436);
(void)({ const Value t215965 = P15_92171; ({ const Value t215966[] = {H6_92173, listed({Value(54.0), Value(56.0), Value(57.0)})}; invoke(t215965, NM(196), SITE(137930), t215966, uint32_t(2)); }); });
(void)({ const Value t215967 = P15_92171; ({ const Value t215968[] = {H6_92173, Value((-15.0)), Value(5.0), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(0.6), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(108.0), Value(111.0), Value(112.0)}), Value(0.6)})})}; invoke(t215967, NM(251), SITE(137931), t215968, uint32_t(4)); }); });
(void)({ const Value t215969 = P15_92171; ({ const Value t215970[] = {H6_92173, Value(0.4), TX(1477), Value(0.7)}; invoke(t215969, NM(198), SITE(137932), t215970, uint32_t(4)); }); });
(void)({ const Value t215971 = P15_92171; ({ const Value t215972[] = {TX(11437), TX(1477), Value(0.8)}; invoke(t215971, NM(196), SITE(137933), t215972, uint32_t(3)); }); });
(void)({ const Value t215973 = P15_92171; ({ const Value t215974[] = {TX(11438), Value(0.4), TX(1477), Value(0.6)}; invoke(t215973, NM(1847), SITE(137934), t215974, uint32_t(4)); }); });
(void)({ const Value t215975 = P15_92171; ({ const Value t215976[] = {({ const Value t215977[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_4107, undefined, t215977, uint32_t(3)); }), listed({Value(40.0), Value(41.0), Value(42.0)})}; invoke(t215975, NM(196), SITE(137935), t215976, uint32_t(2)); }); });
(void)({ const Value t215978 = P15_92171; ({ const Value t215979[] = {({ const Value t215980[] = {Value(0.0), Value((-1.2)), Value(3.4)}; call(G.ell_4107, undefined, t215980, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.6)}; invoke(t215978, NM(198), SITE(137936), t215979, uint32_t(4)); }); });
return undefined;
}
// function 133051
Value w15789(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_93331 = c.fn->held_()[0];   
Value b_93336 = ({ const Value t223606[] = {TX(12946)}; call(G.half2_4054, undefined, t223606, uint32_t(1)); });
(void)({ const Value t223607 = P15_93331; ({ const Value t223608[] = {b_93336}; invoke(t223607, NM(196), SITE(140879), t223608, uint32_t(1)); }); });
(void)({ const Value t223609 = P15_93331; ({ const Value t223610[] = {b_93336, Value((-78.0)), Value(78.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.12), TX(1816), Value(0.08)}), listed({Value(0.88), TX(1816), Value(0.08)}), listed({Value(1.0), TX(1816), Value(0.5)})})}; invoke(t223609, NM(1846), SITE(140880), t223610, uint32_t(4)); }); });
(void)({ const Value t223611 = P15_93331; ({ const Value t223612[] = {b_93336, Value(43.0), Value(56.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(0.45), TX(1470), Value(0.05)}), listed({Value(0.7), TX(1409), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.7)})})}; invoke(t223611, NM(251), SITE(140881), t223612, uint32_t(4)); }); });
return undefined;
}
// front 134020
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93555 = c[0]; 
Value T5_93556 = ({ const Value t225536[] = {P15_93555}; call(G.top2_4211, undefined, t225536, uint32_t(1)); }); Value S37_93557 = get(get(P15_93555, NM(137), SITE(141547)), NM(1086), SITE(141548));
(void)({ const Value t225537 = P15_93555; ({ const Value t225538[] = {Value(80.0), Value(30.0), Value(31.8)}; invoke(t225537, NM(568), SITE(141549), t225538, uint32_t(3)); }); });
if (!truthy(get(get(P15_93555, NM(137), SITE(141550)), NM(1006), SITE(141551)))) {
{
(void)({ const Value t225539 = P15_93555; ({ const Value t225540[] = {TX(13290), T5_93556}; invoke(t225539, NM(121), SITE(141552), t225540, uint32_t(2)); }); });
Value W9_93565 = TX(13291);
(void)({ const Value t225541 = P15_93555; ({ const Value t225542[] = {W9_93565, TX(1499)}; invoke(t225541, NM(196), SITE(141553), t225542, uint32_t(2)); }); });
(void)({ const Value t225543 = P15_93555; ({ const Value t225544[] = {W9_93565, Value(84.0), Value(93.0), listed({listed({Value(0.0), TX(1470), Value(0.4)}), listed({Value(1.0), TX(1409), Value(0.3)})})}; invoke(t225543, NM(251), SITE(141554), t225544, uint32_t(4)); }); });
}
}
Value H6_93558 = ({ const Value t225545[] = {TX(13292)}; call(G.half2_4054, undefined, t225545, uint32_t(1)); });
(void)({ const Value t225546 = P15_93555; ({ const Value t225547[] = {H6_93558, T5_93556}; invoke(t225546, NM(196), SITE(141555), t225547, uint32_t(2)); }); });
(void)({ const Value t225548 = P15_93555; ({ const Value t225549[] = {H6_93558, Value(60.0), Value(79.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1477), Value(0.16)}), listed({Value(1.0), TX(1628), Value(0.1)})})}; invoke(t225548, NM(251), SITE(141556), t225549, uint32_t(4)); }); });
(void)({ const Value t225550 = P15_93555; ({ const Value t225551[] = {({ const Value t225552[] = {TX(13293)}; call(G.shut_4056, undefined, t225552, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t225550, NM(121), SITE(141557), t225551, uint32_t(2)); }); });
for (Walk t225553(listed({Value(66.0), Value(72.0), Value(78.0)})); t225553.next();) { Value x_93566 = t225553.now();
(void)({ const Value t225554 = P15_93555; ({ const Value t225555[] = {glue({TX(1694), x_93566, TX(13294)}), Value(0.4), listed({Value(76.0), Value(81.0), Value(85.0)}), Value(0.7)}; invoke(t225554, NM(1847), SITE(141558), t225555, uint32_t(4)); }); });
}
Value B13_93559 = ({ const Value t225556[] = {TX(13295)}; call(G.half2_4054, undefined, t225556, uint32_t(1)); });
(void)({ const Value t225557 = P15_93555; ({ const Value t225558[] = {B13_93559, T5_93556}; invoke(t225557, NM(196), SITE(141559), t225558, uint32_t(2)); }); });
(void)({ const Value t225559 = P15_93555; ({ const Value t225560[] = {B13_93559, Value(7.0), Value(101.0), listed({listed({Value(0.0), TX(1477), Value(0.34)}), listed({Value(0.16), TX(1477), Value(0.1)}), listed({Value(0.4), TX(1477), Value(0.02)}), listed({Value(0.62), TX(1628), Value(0.12)}), listed({Value(0.66), TX(1477), Value(0.12)}), listed({Value(0.8), TX(1477), Value(0.03)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t225559, NM(251), SITE(141560), t225560, uint32_t(4)); }); });
(void)({ const Value t225561 = P15_93555; ({ const Value t225562[] = {B13_93559, Value((-100.0)), Value(100.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.07), TX(1477), Value(0.05)}), listed({Value(0.2), TX(1628), Value(0.05)}), listed({Value(0.36), TX(1477), Value(0.07)}), listed({Value(0.5), TX(1628), Value(0.05)}), listed({Value(0.64), TX(1477), Value(0.07)}), listed({Value(0.8), TX(1628), Value(0.05)}), listed({Value(0.93), TX(1477), Value(0.05)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t225561, NM(1846), SITE(141561), t225562, uint32_t(4)); }); });
Value F6_93560 = ({ const Value t225563[] = {TX(13296)}; call(G.half2_4054, undefined, t225563, uint32_t(1)); }); Value g_93561 = ({ const Value t225564[] = {TX(13297)}; call(G.half2_4054, undefined, t225564, uint32_t(1)); });
(void)({ const Value t225565[] = {P15_93555, F6_93560, g_93561, Value(64.0), Value(94.0)}; call(G.pane5_4063, undefined, t225565, uint32_t(5)); });
(void)({ const Value t225566 = P15_93555; ({ const Value t225567[] = {({ const Value t225568[] = {TX(13298)}; call(G.shut_4056, undefined, t225568, uint32_t(1)); }), Value(68.0), Value(90.0), listed({listed({Value(0.0), TX(1628), Value(0.03)}), listed({Value(1.0), TX(1628), Value(0.13)})})}; invoke(t225566, NM(251), SITE(141562), t225567, uint32_t(4)); }); });
(void)({ const Value t225569 = P15_93555; ({ const Value t225570[] = {({ const Value t225571[] = {TX(13299)}; call(G.run4_4057, undefined, t225571, uint32_t(1)); }), Value(1.0), TX(1477), Value(0.95)}; invoke(t225569, NM(198), SITE(141563), t225570, uint32_t(4)); }); });
(void)({ const Value t225572 = P15_93555; ({ const Value t225573[] = {({ const Value t225574[] = {TX(13300)}; call(G.run4_4057, undefined, t225574, uint32_t(1)); }), Value(0.3), TX(2577), Value(0.5)}; invoke(t225572, NM(198), SITE(141564), t225573, uint32_t(4)); }); });
(void)({ const Value t225575 = P15_93555; ({ const Value t225576[] = {({ const Value t225577[] = {TX(13301)}; call(G.half2_4054, undefined, t225577, uint32_t(1)); }), T5_93556}; invoke(t225575, NM(196), SITE(141565), t225576, uint32_t(2)); }); });
(void)({ const Value t225578 = P15_93555; ({ const Value t225579[] = {({ const Value t225580[] = {TX(13301)}; call(G.half2_4054, undefined, t225580, uint32_t(1)); }), Value(93.0), Value(100.0), listed({listed({Value(0.0), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t225578, NM(251), SITE(141566), t225579, uint32_t(4)); }); });
(void)({ const Value t225581 = P15_93555; ({ const Value t225582[] = {({ const Value t225583[] = {TX(13302)}; call(G.shut_4056, undefined, t225583, uint32_t(1)); }), TX(1477), Value(0.82)}; invoke(t225581, NM(121), SITE(141567), t225582, uint32_t(3)); }); });
for (Walk t225584(listed({Value(1.0), Value((-1.0))})); t225584.next();) { Value s2_93567 = t225584.now();
{
(void)({ const Value t225585 = P15_93555; ({ const Value t225586[] = {({ const Value t225587[] = {glue({Value((num(s2_93567) * 58.0)), TX(13303), Value((num(s2_93567) * 66.0)), TX(13304), Value((num(s2_93567) * 60.0)), TX(13305), Value((num(s2_93567) * 58.0)), TX(13306), Value((num(s2_93567) * 50.0)), TX(13306), Value((num(s2_93567) * 50.0)), TX(13307)})}; call(G.shut_4056, undefined, t225587, uint32_t(1)); }), Value(24.0), Value(66.0), listed({listed({Value(0.0), TX(1477), Value(0.02)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1477), Value(0.2)})})}; invoke(t225585, NM(251), SITE(141568), t225586, uint32_t(4)); }); });
}
}
(void)({ const Value t225588 = P15_93555; ({ const Value t225589[] = {({ const Value t225590[] = {TX(13308)}; call(G.run4_4057, undefined, t225590, uint32_t(1)); }), Value(0.45), TX(1477), Value(0.4)}; invoke(t225588, NM(198), SITE(141569), t225589, uint32_t(4)); }); });
Value C6_93562 = ({ const Value t225591[] = {TX(13309)}; call(G.shut_4056, undefined, t225591, uint32_t(1)); });
(void)({ const Value t225592 = P15_93555; ({ const Value t225593[] = {C6_93562, TX(1499)}; invoke(t225592, NM(121), SITE(141570), t225593, uint32_t(2)); }); });
(void)({ const Value t225594 = P15_93555; ({ const Value t225595[] = {C6_93562, Value(7.0), Value(60.0), listed({listed({Value(0.0), TX(1816), Value(0.5)}), listed({Value(0.4), TX(1470), Value(0.2)}), listed({Value(1.0), TX(1409), Value(0.1)})})}; invoke(t225594, NM(1848), SITE(141571), t225595, uint32_t(4)); }); });
if (truthy(S37_93557)) {
{
(void)({ const Value t225596 = P15_93555; ({ const Value t225597[] = {({ const Value t225598[] = {TX(13310)}; call(G.run4_4057, undefined, t225598, uint32_t(1)); }), Value(1.2), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t225596, NM(1847), SITE(141572), t225597, uint32_t(3)); }); });
(void)({ const Value t225599 = P15_93555; ({ const Value t225600[] = {({ const Value t225601[] = {TX(13311)}; call(G.run4_4057, undefined, t225601, uint32_t(1)); }), Value(1.1), listed({Value(190.0), Value(154.0), Value(78.0)})}; invoke(t225599, NM(1847), SITE(141573), t225600, uint32_t(3)); }); });
(void)({ const Value t225602 = P15_93555; ({ const Value t225603[] = {({ const Value t225604[] = {TX(13312)}; call(G.run4_4057, undefined, t225604, uint32_t(1)); }), Value(1.0), listed({Value(184.0), Value(53.0), Value(43.0)})}; invoke(t225602, NM(1847), SITE(141574), t225603, uint32_t(3)); }); });
}
}
Value K_93563 = ({ const Value t225605[] = {TX(13313)}; call(G.shut_4056, undefined, t225605, uint32_t(1)); });
(void)({ const Value t225606 = P15_93555; ({ const Value t225607[] = {K_93563, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t225606, NM(121), SITE(141575), t225607, uint32_t(2)); }); });
(void)({ const Value t225608 = P15_93555; ({ const Value t225609[] = {K_93563, Value(0.5), TX(2550), Value(0.7)}; invoke(t225608, NM(1847), SITE(141576), t225609, uint32_t(4)); }); });
(void)({ const Value t225610 = P15_93555; ({ const Value t225611[] = {K_93563, Value(11.0), Value(19.4), listed({listed({Value(0.0), TX(1628), Value(0.12)}), listed({Value(0.5), TX(1628), Value(0.0)})})}; invoke(t225610, NM(1848), SITE(141577), t225611, uint32_t(4)); }); });
Value L3_93564 = ({ const Value t225612[] = {TX(13314)}; call(G.shut_4056, undefined, t225612, uint32_t(1)); });
(void)({ const Value t225613 = P15_93555; ({ const Value t225614[] = {L3_93564, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t225613, NM(121), SITE(141578), t225614, uint32_t(2)); }); });
(void)({ const Value t225615 = P15_93555; ({ const Value t225616[] = {L3_93564, Value(26.0), Value(52.0), listed({listed({Value(0.0), TX(1477), Value(0.45)}), listed({Value(0.6), TX(1477), Value(0.1)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t225615, NM(1848), SITE(141579), t225616, uint32_t(4)); }); });
for (Walk t225617(listed({Value(71.8), Value(87.0)})); t225617.next();) { Value x_93568 = t225617.now();
{
(void)({ const Value t225618 = P15_93555; ({ const Value t225619[] = {({ const Value t225620[] = {x_93568, Value(39.0), Value(7.0)}; call(G.ov2_4058, undefined, t225620, uint32_t(3)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t225618, NM(121), SITE(141580), t225619, uint32_t(2)); }); });
(void)({ const Value t225621 = P15_93555; ({ const Value t225622[] = {({ const Value t225623[] = {x_93568, Value(39.0), Value(6.4)}; call(G.ov2_4058, undefined, t225623, uint32_t(3)); }), listed({Value(150.0), Value(157.0), Value(161.0)})}; invoke(t225621, NM(121), SITE(141581), t225622, uint32_t(2)); }); });
(void)({ const Value t225624 = P15_93555; ({ const Value t225625[] = {TX(202), ({ const Value t225626[] = {x_93568, Value(39.0), Value(5.9)}; call(G.ov2_4058, undefined, t225626, uint32_t(3)); }), listed({Value(204.0), Value(210.0), Value(212.0)})}; invoke(t225624, NM(272), SITE(141582), t225625, uint32_t(3)); }); });
(void)({ const Value t225627 = P15_93555; ({ const Value t225628[] = {({ const Value t225629[] = {x_93568, Value(39.0), Value(5.9)}; call(G.ov2_4058, undefined, t225629, uint32_t(3)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t225627, NM(1848), SITE(141583), t225628, uint32_t(4)); }); });
(void)({ const Value t225630 = P15_93555; ({ const Value t225631[] = {glue({TX(1694), Value((num(x_93568) - 3.0)), TX(13315), x_93568, TX(13316), add(x_93568, Value(3.0)), TX(13317)}), Value(0.25), TX(2577), Value(0.5)}; invoke(t225630, NM(1847), SITE(141584), t225631, uint32_t(4)); }); });
}
}
(void)({ const Value t225632 = P15_93555; ({ const Value t225633[] = {TX(1905), ({ const Value t225634[] = {Value(76.0), Value(28.0), Value(7.0), Value(2.4), Value(0.6)}; call(G.box6_4059, undefined, t225634, uint32_t(5)); }), listed({Value(200.0), Value(122.0), Value(40.0)})}; invoke(t225632, NM(272), SITE(141585), t225633, uint32_t(3)); }); });
(void)({ const Value t225635 = P15_93555; ({ const Value t225636[] = {({ const Value t225637[] = {TX(13318)}; call(G.shut_4056, undefined, t225637, uint32_t(1)); }), Value(42.0), Value(50.0), listed({listed({Value(0.0), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.16)})})}; invoke(t225635, NM(1848), SITE(141586), t225636, uint32_t(4)); }); });
(void)({ const Value t225638 = P15_93555; ({ const Value t225639[] = {L3_93564, Value(0.5), TX(1477), Value(0.85)}; invoke(t225638, NM(1847), SITE(141587), t225639, uint32_t(4)); }); });
(void)({ const Value t225640 = P15_93555; ({ const Value t225641[] = {({ const Value t225642[] = {TX(13319)}; call(G.half2_4054, undefined, t225642, uint32_t(1)); }), T5_93556}; invoke(t225640, NM(196), SITE(141588), t225641, uint32_t(2)); }); });
(void)({ const Value t225643 = P15_93555; ({ const Value t225644[] = {({ const Value t225645[] = {TX(13320)}; call(G.half2_4054, undefined, t225645, uint32_t(1)); }), Value(7.0), Value(16.0), listed({listed({Value(0.0), TX(1477), Value(0.6)}), listed({Value(1.0), TX(1477), Value(0.1)})})}; invoke(t225643, NM(251), SITE(141589), t225644, uint32_t(4)); }); });
(void)({ const Value t225646 = P15_93555; ({ const Value t225647[] = {({ const Value t225648[] = {TX(13321)}; call(G.half2_4054, undefined, t225648, uint32_t(1)); }), TX(1477)}; invoke(t225646, NM(196), SITE(141590), t225647, uint32_t(2)); }); });
(void)({ const Value t225649 = P15_93555; ({ const Value t225650[] = {({ const Value t225651[] = {Value((-34.0)), Value(21.0), Value(2.2), Value(1.6)}; call(G.ov2_4058, undefined, t225651, uint32_t(4)); }), listed({Value(168.0), Value(28.0), Value(26.0)})}; invoke(t225649, NM(196), SITE(141591), t225650, uint32_t(2)); }); });
(void)({ const Value t225652 = P15_93555; ({ const Value t225653[] = {({ const Value t225654[] = {Value((-34.0)), Value(21.0), Value(1.1), Value(0.8)}; call(G.ov2_4058, undefined, t225654, uint32_t(4)); }), TX(1477)}; invoke(t225652, NM(196), SITE(141592), t225653, uint32_t(2)); }); });
return undefined;
}
// between4 134647
Value w15865(const Call& c) { Globals& G = *now_; (void)c;     Value x02_93810 = c[0]; Value y02_93811 = c[1]; Value x12_93812 = c[2]; Value y12_93813 = c[3]; Value t226700 = c[4]; if (t226700.undef()) t226700 = Value(0.0); Value b_93814 = t226700; 
return get((G.lane2_4238 = made(SHAPE(2133), {x02_93810, x12_93812, y02_93811, y12_93813, b_93814, glue({({ const Value t226701[] = {x02_93810, y02_93811, x12_93812, y12_93813, b_93814}; call(G.two7_4237, undefined, t226701, uint32_t(5)); }), TX(2547), ({ const Value t226702[] = {Value((-num(x12_93812)))}; call(G.N5_4224, undefined, t226702, uint32_t(1)); }), TX(1), ({ const Value t226703[] = {y12_93813}; call(G.N5_4224, undefined, t226703, uint32_t(1)); }), TX(8930), ({ const Value t226704[] = {Value((((-num(add(x02_93810, x12_93812))) / 2.0) - num(b_93814)))}; call(G.N5_4224, undefined, t226704, uint32_t(1)); }), TX(1), ({ const Value t226705[] = {Value((num(add(y02_93811, y12_93813)) / 2.0))}; call(G.N5_4224, undefined, t226705, uint32_t(1)); }), TX(220), ({ const Value t226706[] = {Value((-num(x02_93810)))}; call(G.N5_4224, undefined, t226706, uint32_t(1)); }), TX(1), ({ const Value t226707[] = {y02_93811}; call(G.N5_4224, undefined, t226707, uint32_t(1)); }), TX(2548)})})), NM(232), SITE(141963));
}
// function 135246
Value w15957(const Call& c) { Globals& G = *now_; (void)c;   const Value l_94228 = c.fn->held_()[0]; Box* u_94235 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value r_94229 = c.fn->held_()[2]; const Value n3_94231 = c.fn->held_()[3];  Value p_94237 = c[0]; Value i_94238 = c[1]; 
Value d_94239 = ({ const Value t227628[] = {({ const Value t227629[] = {element(l_94228, ({ double t227630 = (num(lengthOf(l_94228, SITE(142172))) - 1.0); Jmin(t227630, num(add(i_94238, Value(1.0)))); })), element(l_94228, Jmax(0.0, (num(i_94238) - 1.0)))}; call(G.sub_4248, undefined, t227629, uint32_t(2)); })}; call(G.unit_4251, undefined, t227628, uint32_t(1)); });
(void)(u_94235->v = ({ const Value t227631[] = {(truthy(u_94235->v) ? ({ const Value t227632[] = {u_94235->v, ({ const Value t227633 = d_94239; ({ const Value t227634[] = {Value(function(w15958, "", 1, {Value(reinterpret_cast<uint64_t>(u_94235), 0), d_94239}, 2))}; invoke(t227633, NM(16), SITE(142173), t227634, uint32_t(1)); }); })}; call(G.sub_4248, undefined, t227632, uint32_t(2)); }) : ((std::fabs(num(element(d_94239, 1.0))) < 0.8) ? ({ const Value t227635[] = {d_94239, listed({Value(0.0), Value(1.0), Value(0.0)})}; call(G.cross4_4250, undefined, t227635, uint32_t(2)); }) : ({ const Value t227636[] = {d_94239, listed({Value(1.0), Value(0.0), Value(0.0)})}; call(G.cross4_4250, undefined, t227636, uint32_t(2)); })))}; call(G.unit_4251, undefined, t227631, uint32_t(1)); }));
Value w_94240 = ({ const Value t227637[] = {d_94239, u_94235->v}; call(G.cross4_4250, undefined, t227637, uint32_t(2)); }); Value q2_94241 = (truthy(({ const Value t227638 = global(NM(169), SITE(142174)); ({ const Value t227639[] = {r_94229}; invoke(t227638, NM(1492), SITE(142175), t227639, uint32_t(1)); }); })) ? element(r_94229, i_94238) : r_94229);
return made(SHAPE(2159), {p_94237, d_94239, q2_94241, ({ const Value t227640 = global(NM(169), SITE(142176)); ({ const Value t227641[] = {made(SHAPE(12), {n3_94231}), Value(function(w15959, "", 2, {n3_94231, Value(reinterpret_cast<uint64_t>(u_94235), 0), w_94240}, 2))}; invoke(t227640, NM(125), SITE(142177), t227641, uint32_t(2)); }); })});
}
// add10 136061
Value w16064(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value s2_94583 = c.fn->held_()[0]; const Value T5_94586 = c.fn->held_()[1]; const Value w_94588 = c.fn->held_()[2]; const Value eye4_94587 = c.fn->held_()[3]; const Value A3_94581 = c.fn->held_()[4]; const Value l_94589 = c.fn->held_()[5];  Value id_94595 = c[0]; Value X_94596 = c[1]; Value z_94597 = c[2]; Value wide4_94598 = c[3]; Value up6_94599 = c[4]; Value down5_94600 = c[5]; Value paint4_94601 = c[6]; Value still12_94602 = c[7]; 
double d2_94603 = (num(X_94596) - num(s2_94583));
if (((d2_94603 < (-5.0)) || (d2_94603 > G.FAR10_4291))) {
return undefined;
}
Value q2_94604 = ({ const Value t228555 = get(self, NM(581), SITE(143044)); ({ const Value t228556[] = {id_94595}; invoke(t228555, NM(191), SITE(143045), t228556, uint32_t(1)); }); });
if (!truthy(q2_94604)) {
(void)({ const Value t228557 = get(self, NM(581), SITE(143046)); ({ const Value t228558[] = {id_94595, (q2_94604 = made(SHAPE(2181), {Value(1000000000.0), null, z_94597}))}; invoke(t228557, NM(194), SITE(143047), t228558, uint32_t(2)); }); });
}
(void)({ Value t228560 = q2_94604; ({ const Value t228559 = get(self, NM(140), SITE(143048)); set(t228560, NM(966), t228559, SITE(143049)); t228559; }); });
(void)({ const Value t228561 = X_94596; set(q2_94604, NM(108), t228561, SITE(143050)); t228561; });
if ((std::fabs((num(z_94597) - num(get(q2_94604, NM(133), SITE(143051))))) > 0.004)) {
{
(void)({ Value t228563 = q2_94604; ({ const double t228562 = (less(z_94597, get(q2_94604, NM(133), SITE(143052)), 1) ? (-1.0) : 1.0); set(t228563, NM(522), Value(t228562), SITE(143053)); t228562; }); });
(void)({ const Value t228564 = z_94597; set(q2_94604, NM(133), t228564, SITE(143054)); t228564; });
}
}
Value p_94605 = ({ const Value t228565 = T5_94586; ({ const Value t228566[] = {X_94596, Value(object())}; invoke(t228565, NM(53), SITE(143055), t228566, uint32_t(2)); }); }); double o_94606 = (30.0 - num(z_94597));
(void)({ Value t228569 = q2_94604; ({ const Value t228568 = ({ Value t228567 = get(p_94605, NM(7), SITE(143056)); add(t228567, Value((std::cos(num(get(p_94605, NM(120), SITE(143057)))) * o_94606))); }); set(t228569, NM(7), t228568, SITE(143058)); t228568; }); });
(void)({ Value t228573 = q2_94604; ({ const Value t228572 = ({ const Value t228570 = w_94588; ({ const Value t228571[] = {X_94596}; invoke(t228570, NM(40), SITE(143059), t228571, uint32_t(1)); }); }); set(t228573, NM(8), t228572, SITE(143060)); t228572; }); });
(void)({ Value t228576 = q2_94604; ({ const Value t228575 = ({ Value t228574 = get(p_94605, NM(133), SITE(143061)); add(t228574, Value((std::sin(num(get(p_94605, NM(120), SITE(143062)))) * o_94606))); }); set(t228576, NM(4), t228575, SITE(143063)); t228575; }); });
(void)({ Value t228581 = q2_94604; ({ const double t228580 = Jmax(3.0, ({ double t228579 = ({ Value t228577 = get(q2_94604, NM(7), SITE(143064)); (num(t228577) - num(element(eye4_94587, 0.0))); }); Jhypot(t228579, ({ Value t228578 = get(q2_94604, NM(4), SITE(143065)); (num(t228578) - num(element(eye4_94587, 2.0))); })); })); set(t228581, NM(352), Value(t228580), SITE(143066)); t228580; }); });
(void)({ const Value t228582 = global(NM(50), SITE(143067)); ({ const Value t228583[] = {q2_94604, made(SHAPE(2182), {wide4_94598, up6_94599, down5_94600, paint4_94601, still12_94602})}; invoke(t228582, NM(443), SITE(143068), t228583, uint32_t(2)); }); });
({ const Value t228584 = q2_94604; const Value t228586 = get(t228584, NM(1164), SITE(143069)); const double t228587 = (num(t228586) + 1.0); set(t228584, NM(1164), Value(t228587), SITE(143070)); t228587; });
(void)({ Value t228590 = q2_94604; ({ const double t228589 = ({ double t228588 = (Jmax(num(up6_94599), num(wide4_94598)) / num(get(q2_94604, NM(352), SITE(143071)))); (t228588 * num(get(get(A3_94581, NM(661), SITE(143072)), NM(40), SITE(143073)))); }); set(t228590, NM(1861), Value(t228589), SITE(143074)); t228589; }); });
(void)({ const Value t228591 = l_94589; ({ const Value t228592[] = {q2_94604}; invoke(t228591, NM(2), SITE(143075), t228592, uint32_t(1)); }); });
return q2_94604;
}
// step 137345
Value w16162(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_95311 = c[0]; 
(void)({ const Value t230193 = self; const Value t230195 = get(t230193, NM(148), SITE(144406)); const Value t230196 = add(t230195, dt_95311); set(t230193, NM(148), t230196, SITE(144407)); t230196; });
return undefined;
}
// rested 137785
Value w16190(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_95467 = c[0]; Value K_95468 = c[1]; Value s2_95469 = c[2]; Value H6_95470 = c[3]; 
Value w_95471 = get(A3_95467, NM(4), SITE(144892)); Value t_95472 = get(A3_95467, NM(1459), SITE(144893));
for (Walk t230756(({ const Value t230757 = get(get(A3_95467, NM(1718), SITE(144894)), NM(212), SITE(144895)); invoke(t230757, NM(1319), SITE(144896), nullptr, uint32_t(0)); })); t230756.next();) { Value e_95473 = t230756.now();
for (Walk t230758(get(e_95473, NM(456), SITE(144897))); t230758.next();) { Value i_95474 = t230758.now();
{
Value v_95475 = ({ Value t230760; t230760 = ({ const Value t230761 = i_95474; if (t230761.none()) goto L230759; get(t230761, NM(818), SITE(144898)); }); L230759: t230760; });
if (((!truthy(({ Value t230763; t230763 = ({ const Value t230764 = v_95475; if (t230764.none()) goto L230762; get(t230764, NM(1409), SITE(144899)); }); L230762: t230763; })) || ({ Value t230765 = get(i_95474, NM(108), SITE(144900)); less(t230765, Value((num(s2_95469) - 30.0)), 0); })) || ({ Value t230766 = get(i_95474, NM(108), SITE(144901)); less(t230766, add(s2_95469, Value(900.0)), 1); }))) {
continue;
}
if (!(std::fabs(({ Value t230767 = get(v_95475, NM(2019), SITE(144902)); (num(t230767) - num(get(self, NM(148), SITE(144903)))); })) < 0.4)) {
{
(void)({ const Value t230768 = get(self, NM(148), SITE(144904)); set(v_95475, NM(2019), t230768, SITE(144905)); t230768; });
Value was_95476 = ({ const Value t230769 = get(v_95475, NM(1417), SITE(144906)); truthy(t230769) ? t230769 : Value(array()); });
(void)({ const Value t230776 = ({ const Value t230774 = ({ const Value t230772 = ({ const Value t230770 = K_95468; ({ const Value t230771[] = {made(SHAPE(2009), {get(v_95475, NM(77), SITE(144907)), get(v_95475, NM(133), SITE(144908)), get(v_95475, NM(135), SITE(144909)), get(v_95475, NM(64), SITE(144910)), get(v_95475, NM(1409), SITE(144911)), Value(function(w16191, "r", 1, {w_95471, v_95475}, 2))})}; invoke(t230770, NM(1502), SITE(144912), t230771, uint32_t(1)); }); }); ({ const Value t230773[] = {Value(function(w16192, "", 1, {}, 2))}; invoke(t230772, NM(52), SITE(144913), t230773, uint32_t(1)); }); }); ({ const Value t230775[] = {Value(function(w16193, "", 2, {was_95476, i_95474, v_95475}, 2))}; invoke(t230774, NM(16), SITE(144914), t230775, uint32_t(1)); }); }); set(v_95475, NM(1417), t230776, SITE(144915)); t230776; });
}
}
for (Walk t230777(get(v_95475, NM(1417), SITE(144916))); t230777.next();) { Value o_95481 = t230777.now();
{
double d_95482 = (num(get(o_95481, NM(77), SITE(144917))) - num(s2_95469));
if ((d_95482 < (-14.0))) {
continue;
}
const Value t230781 = listOf(({ const Value t230779 = o_95481; Value t230778 = get(t230779, NM(3367), SITE(144918)); if (!truthy(t230778)) { t230778 = ({ const Value t230780[] = {o_95481, get(get(w_95471, NM(78), SITE(144920)), NM(49), SITE(144921))}; call(G.specOf_4259, undefined, t230780, uint32_t(2)); }); set(t230779, NM(3367), t230778, SITE(144919)); } t230778; })); Value key7_95483 = element(t230781, 0.0); Value spec2_95484 = element(t230781, 1.0); Value parts4_95485 = ({ const Value t230782 = get(A3_95467, NM(1718), SITE(144922)); ({ const Value t230783[] = {key7_95483, spec2_95484}; invoke(t230782, NM(957), SITE(144923), t230783, uint32_t(2)); }); });
if (!truthy(parts4_95485)) {
continue;
}
Value st4_95486 = ({ const Value t230784[] = {o_95481, Value(function(w16194, "", 0, {o_95481, H6_95470}, 2))}; call(G.sure_4370, undefined, t230784, uint32_t(2)); });
if (truthy(st4_95486)) {
(void)({ const Value t230785 = parts4_95485; ({ const Value t230786[] = {Value(function(w16195, "", 2, {st4_95486, o_95481, t_95472, s2_95469, v_95475, self}, 2))}; invoke(t230785, NM(21), SITE(144924), t230786, uint32_t(1)); }); });
}
}
}
}
}
}
return undefined;
}
// function 138991
Value w16303(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_95921 = c.fn->held_()[0]; const Value g_95922 = c.fn->held_()[1]; const Value s2_95920 = c.fn->held_()[2]; const Value me_95934 = c.fn->held_()[3]; const bool hood_95929 = truthy(c.fn->held_()[4]); Box* hd_95931 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_95928 = truthy(c.fn->held_()[6]); const Value off3_95941 = c.fn->held_()[7]; const Value f3_95949 = c.fn->held_()[8]; const Value h4_95919 = c.fn->held_()[9];   
return ({ const Value t232495 = self; ({ const Value t232496[] = {gl_95921, g_95922, s2_95920, me_95934, ({ const bool t232497 = hood_95929; !t232497 ? Value(t232497) : hd_95931->v; }), Value(cock_95928), off3_95941, Value((num(f3_95949) / num(h4_95919)))}; invoke(t232495, NM(865), SITE(146414), t232496, uint32_t(8)); }); });
}
// w 139022
double f16306(double i_96081, Value L3_96069) { 
return Jmin(1.0, num(({ const Value t232540 = L3_96069; ({ const Value t232541[] = {Value(((i_96081 + 0.5) / 6.0)), Value(0.55)}; invoke(t232540, NM(284), SITE(146451), t232541, uint32_t(2)); }); })));
}
// facing 139238
Value w16323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at15_96227 = c[0]; Value turn5_96228 = c[1]; Value who4_96229 = c[2]; 
double c2_96230 = ({ double t232898 = std::fabs(({ double t232893 = ({ Value t232891 = element(turn5_96228, 8.0); (num(t232891) * num(element(at15_96227, 0.0))); }); (t232893 + ({ Value t232892 = element(turn5_96228, 10.0); (num(t232892) * num(element(at15_96227, 2.0))); })); })); (t232898 / ({ const double t232897 = ({ double t232896 = ({ Value t232894 = element(turn5_96228, 8.0); Jhypot(num(t232894), num(element(turn5_96228, 10.0))); }); (t232896 * ({ Value t232895 = element(at15_96227, 0.0); Jhypot(num(t232895), num(element(at15_96227, 2.0))); })); }); truthy(t232897) ? t232897 : 1.0; })); });
if (!truthy(who4_96229)) {
return ({ const Value t232899[] = {Value(c2_96230), Value(0.77), Value(0.82)}; call(G.ease_227, undefined, t232899, uint32_t(3)); });
}
Value t_96231 = ({ const Value t232900 = get(get(self, NM(1007), SITE(146777)), NM(148), SITE(146778)); truthy(t232900) ? t232900 : Value(0.0); }); Value w_96232 = ({ const Value t232902 = who4_96229; Value t232901 = get(t232902, NM(3415), SITE(146779)); if (!truthy(t232901)) { t232901 = made(SHAPE(2222), {Value(0.0), Value(0.0), Value((-9.0)), Value((-9.0))}); set(t232902, NM(3415), t232901, SITE(146780)); } t232901; }); double d_96233 = (num(t_96231) - num(get(w_96232, NM(147), SITE(146781))));
if (((d_96233 < 0.0) || (d_96233 > 0.6))) {
{
(void)({ const double t232904 = ({ const double t232903 = ((c2_96230 > 0.79) ? 1.0 : 0.0); set(w_96232, NM(182), Value(t232903), SITE(146782)); t232903; }); set(w_96232, NM(522), Value(t232904), SITE(146783)); t232904; });
(void)({ const double t232905 = (-9.0); set(w_96232, NM(53), Value(t232905), SITE(146784)); t232905; });
}
} else {
if (truthy(d_96233)) {
{
Value to_96234 = ((c2_96230 > 0.87) ? Value(1.0) : ((c2_96230 < 0.7) ? Value(0.0) : get(w_96232, NM(522), SITE(146785))));
if ((!equal(to_96234, get(w_96232, NM(522), SITE(146786))) && (((((num(t_96231) - num(get(w_96232, NM(53), SITE(146787)))) > 1.2) || less(t_96231, get(w_96232, NM(53), SITE(146788)), 0)) || (c2_96230 > 0.96)) || (c2_96230 < 0.3)))) {
{
(void)({ const Value t232906 = to_96234; set(w_96232, NM(522), t232906, SITE(146789)); t232906; });
(void)({ const Value t232907 = t_96231; set(w_96232, NM(53), t232907, SITE(146790)); t232907; });
}
}
(void)({ const Value t232908 = w_96232; const Value t232910 = get(t232908, NM(182), SITE(146791)); const Value t232911 = add(t232910, ({ const Value t232912[] = {Value(({ Value t232913 = get(w_96232, NM(522), SITE(146792)); (num(t232913) - num(get(w_96232, NM(182), SITE(146793)))); })), Value(((-d_96233) / 0.15)), Value((d_96233 / 0.15))}; call(G.clamp4_224, undefined, t232912, uint32_t(3)); })); set(t232908, NM(182), t232911, SITE(146794)); t232911; });
}
}
}
(void)({ const Value t232914 = t_96231; set(w_96232, NM(147), t232914, SITE(146795)); t232914; });
return get(w_96232, NM(182), SITE(146796));
}
// function 139557
Value w16379(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double H6_96535 = num(c.fn->held_()[0]); const Value k_96545 = c.fn->held_()[1]; const Value base10_96537 = c.fn->held_()[2]; const Value g_96547 = c.fn->held_()[3]; const Value vf_96532 = c.fn->held_()[4]; const Value o_96546 = c.fn->held_()[5];  const Value t233536 = listOf(c[0]); Value h4_96548 = element(t233536, 0.0); Value m3_96549 = element(t233536, 1.0); 
Value e_96550 = ({ const Value t233537 = self; ({ const Value t233538[] = {Value((num(h4_96548) / H6_96535)), k_96545}; invoke(t233537, NM(884), SITE(147210), t233538, uint32_t(2)); }); }); Value y_96551 = (truthy(h4_96548) ? element(e_96550, 1.0) : ({ const Value t233539[] = {Value((num(element(e_96550, 0.0)) - num(g_96547)))}; call(base10_96537, undefined, t233539, uint32_t(1)); })); double u_96552 = ({ Value t233542 = add((truthy(h4_96548) ? element(e_96550, 0.0) : element(({ const Value t233540 = self; ({ const Value t233541[] = {Value(((num(y_96551) - num(vf_96532)) / H6_96535)), k_96545}; invoke(t233540, NM(884), SITE(147211), t233541, uint32_t(2)); }); }), 0.0)), o_96546); (num(t233542) - (num(g_96547) * num(m3_96549))); });
return listed({Value(u_96552), y_96551});
}
// sink 139612
Value w16393(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value u2_96629 = c[0]; 
return Value(({ Value t233702 = ({ const Value t233700 = self; ({ const Value t233701[] = {u2_96629}; invoke(t233700, NM(13), SITE(147325), t233701, uint32_t(1)); }); }); (num(t233702) - (less(u2_96629, get(self, NM(3434), SITE(147326)), 0) ? 0.0 : 1.6)); }));
}
// crank3 140426
Value w16443(const Call& c) { (void)c;     Value D10_96788 = c[0]; Value b_96789 = c[1]; Value h4_96790 = c[2]; Value x_96791 = c[3]; Value y_96792 = c[4]; Value t234673 = c[5]; if (t234673.undef()) t234673 = TX(2594); Value col_96793 = t234673; Value t234674 = c[6]; if (t234674.undef()) t234674 = TX(1477); Value tip2_96794 = t234674; 
(void)({ const Value t234675 = D10_96788; ({ const Value t234676[] = {({ const Value t234677 = D10_96788; ({ const Value t234678[] = {b_96789, h4_96790, Value(2.4)}; invoke(t234677, NM(15), SITE(147786), t234678, uint32_t(3)); }); }), TX(2555), Value(1.0), Value(1.0)}; invoke(t234675, NM(196), SITE(147787), t234676, uint32_t(4)); }); });
(void)({ const Value t234679 = D10_96788; ({ const Value t234680[] = {({ const Value t234681 = D10_96788; ({ const Value t234682[] = {b_96789, h4_96790, Value(2.4)}; invoke(t234681, NM(15), SITE(147788), t234682, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.8), Value(1.0)}; invoke(t234679, NM(47), SITE(147789), t234680, uint32_t(5)); }); });
(void)({ const Value t234683 = D10_96788; ({ const Value t234684[] = {listed({listed({b_96789, h4_96790}), listed({add(b_96789, x_96791), add(h4_96790, y_96792)})}), Value(1.8), col_96793, Value(1.0), Value(3.0)}; invoke(t234683, NM(198), SITE(147790), t234684, uint32_t(5)); }); });
(void)({ const Value t234685 = D10_96788; ({ const Value t234686[] = {listed({listed({Value((num(b_96789) - 0.3)), h4_96790}), listed({Value((num(add(b_96789, x_96791)) - 0.3)), add(h4_96790, y_96792)})}), Value(0.3), TX(1628), Value(0.3), Value(3.0)}; invoke(t234685, NM(198), SITE(147791), t234686, uint32_t(5)); }); });
(void)({ const Value t234687 = D10_96788; ({ const Value t234688[] = {({ const Value t234689 = D10_96788; ({ const Value t234690[] = {add(b_96789, x_96791), add(h4_96790, y_96792), Value(2.0)}; invoke(t234689, NM(15), SITE(147792), t234690, uint32_t(3)); }); }), tip2_96794, Value(1.0), Value(6.0)}; invoke(t234687, NM(196), SITE(147793), t234688, uint32_t(4)); }); });
(void)({ const Value t234691 = D10_96788; ({ const Value t234692[] = {({ const Value t234693 = D10_96788; ({ const Value t234694[] = {add(b_96789, x_96791), add(h4_96790, y_96792), Value(2.0)}; invoke(t234693, NM(15), SITE(147794), t234694, uint32_t(3)); }); }), Value(0.3), TX(2577), Value(0.7), Value(6.0)}; invoke(t234691, NM(47), SITE(147795), t234692, uint32_t(5)); }); });
return undefined;
}
// draw 141391
Value w16518(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Cab_96986 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_97053 = c[0]; Value box10_97054 = c[1]; Box* q2_97055 = box(c[2]); 
Value E2_97056 = ({ Value t235781 = G.ENDS_4243; element(t235781, get(q2_97055->v, NM(957), SITE(148419))); }); Value C6_97057 = ({ Value t235783; t235783 = ({ const Value t235784 = E2_97056; if (t235784.none()) goto L235782; get(t235784, NM(1477), SITE(148420)); }); L235782: t235783; });
if (!truthy(C6_97057)) {
return Value(false);
}
Value D10_97058 = ({ const Value t235785[] = {get(q2_97055->v, NM(957), SITE(148421)), C6_97057}; call(G.chief_196, undefined, t235785, uint32_t(2)); });
(void)({ const double t235786 = 0.0; set(self, NM(1146), Value(t235786), SITE(148422)); t235786; });
{
Value up6_97096 = ({ double t235806 = ({ Value t235798 = ({ const Value t235787 = get(C6_97057, NM(665), SITE(148423)); truthy(t235787) ? t235787 : Value(0.0); }); Value t235799 = (truthy(({ const Value t235793[] = {box10_97054}; call(G.upright3_4455, undefined, t235793, uint32_t(1)); })) ? Value(0.0) : ({ const Value t235792 = ({ Value t235789; t235789 = ({ const Value t235791 = ({ Value t235790 = G.LIFT_4466; element(t235790, get(q2_97055->v, NM(957), SITE(148424))); }); if (t235791.none()) goto L235788; element(t235791, (truthy(get(q2_97055->v, NM(1349), SITE(148425))) ? 0.0 : 1.0)); }); L235788: t235789; }); truthy(t235792) ? t235792 : Value(0.0); })); Jmax(Jmax(num(t235798), num(t235799)), ((({ Value t235797 = get(q2_97055->v, NM(468), SITE(148430)); !equal(t235797, ({ 0.0; undefined; })); }) && !truthy(get(E2_97056, NM(667), SITE(148431)))) ? Jmin(8.0, ({ Value t235796 = ({ double t235795 = ({ Value t235794 = get(q2_97055->v, NM(637), SITE(148426)); (num(t235794) - num(get(box10_97054, NM(8), SITE(148427)))); }); add(Value(t235795), get(q2_97055->v, NM(468), SITE(148428))); }); (num(t235796) / num(get(q2_97055->v, NM(158), SITE(148429)))); })) : 0.0)); }); add(Value(t235806), (truthy(({ const Value t235805[] = {box10_97054}; call(G.upright3_4455, undefined, t235805, uint32_t(1)); })) ? Value(0.0) : ({ const Value t235804 = ({ Value t235801; t235801 = ({ const Value t235803 = ({ Value t235802 = G.MORE3_4467; element(t235802, get(q2_97055->v, NM(957), SITE(148432))); }); if (t235803.none()) goto L235800; element(t235803, (truthy(get(q2_97055->v, NM(1349), SITE(148433))) ? 0.0 : 1.0)); }); L235800: t235801; }); truthy(t235804) ? t235804 : Value(0.0); }))); });
if (less(up6_97096, Value(0.0), 1)) {
{
double u_97097 = ({ double t235807 = (Jround((num(up6_97096) * 4.0)) / 4.0); (t235807 * num(get(q2_97055->v, NM(158), SITE(148434)))); });
if (({ Value t235808 = get(C6_97057, NM(2703), SITE(148435)); !equal(t235808, ({ 0.0; undefined; })); })) {
(void)({ const double t235810 = Jmax(0.0, ({ double t235809 = (u_97097 / num(get(q2_97055->v, NM(158), SITE(148436)))); (t235809 - num(get(C6_97057, NM(2703), SITE(148437)))); })); set(self, NM(1146), Value(t235810), SITE(148438)); t235810; });
}
(void)(q2_97055->v = ({ Obj* t235811 = object(3); copyInto(t235811, q2_97055->v); t235811->put(NM(637), Value((num(get(q2_97055->v, NM(637), SITE(148439))) - u_97097))); t235811->put(NM(183), ({ const Value t235814 = get(q2_97055->v, NM(183), SITE(148440)); !truthy(t235814) ? t235814 : ({ const Value t235812 = get(q2_97055->v, NM(183), SITE(148441)); ({ const Value t235813[] = {Value(function(w16519, "", 1, {Value(u_97097)}, 2))}; invoke(t235812, NM(16), SITE(148442), t235813, uint32_t(1)); }); }); })); Value{t235811}; }));
}
}
}
(void)({ const Value t235815 = get(q2_97055->v, NM(637), SITE(148443)); set(self, NM(637), t235815, SITE(148444)); t235815; });
double mid5_97059 = ({ double t235818 = (num(get(box10_97054, NM(4), SITE(148445))) / 2.0); (t235818 - ({ Value t235817 = ({ const Value t235816[] = {get(q2_97055->v, NM(957), SITE(148446)), box10_97054, get(q2_97055->v, NM(158), SITE(148447))}; call(G.aside4_4456, undefined, t235816, uint32_t(3)); }); (num(t235817) * num(get(q2_97055->v, NM(158), SITE(148448)))); })); }); Value d_97060 = get(q2_97055->v, NM(2638), SITE(148449)); double W9_97061 = Jround((num(get(box10_97054, NM(4), SITE(148450))) * num(d_97060))); Value at15_97062 = (truthy(get(q2_97055->v, NM(183), SITE(148453))) ? element(get(q2_97055->v, NM(183), SITE(148451)), 1.0) : get(q2_97055->v, NM(637), SITE(148452))); Value tall2_97063 = (truthy(get(q2_97055->v, NM(183), SITE(148458))) ? Value(({ Value t235820 = ({ Value t235819 = get(box10_97054, NM(197), SITE(148454)); add(t235819, element(get(q2_97055->v, NM(183), SITE(148455)), 1.0)); }); (num(t235820) - num(element(get(q2_97055->v, NM(183), SITE(148456)), 0.0))); })) : get(box10_97054, NM(197), SITE(148457))); double H6_97064 = Jround((num(tall2_97063) * num(d_97060))); double k_97065 = (num(get(q2_97055->v, NM(158), SITE(148459))) * num(d_97060)); double hy2_97066 = (num(at15_97062) * num(d_97060)); Value l_97067 = ({ const Value t235821 = get(q2_97055->v, NM(286), SITE(148460)); ({ const Value t235822[] = {listed({Value(200.0), Value(200.0), Value(200.0)})}; invoke(t235821, NM(282), SITE(148461), t235822, uint32_t(1)); }); }); Value now4_97068 = ({ const Value t235823 = global(NM(1058), SITE(148462)); invoke(t235823, NM(966), SITE(148463), nullptr, uint32_t(0)); }); double glow4_97069 = ({ Value t235827 = ({ const Value t235824 = get(q2_97055->v, NM(273), SITE(148464)); truthy(t235824) ? t235824 : Value(0.0); }); (num(t235827) * num(({ const Value t235825[] = {Value((num(({ const Value t235826 = get(get(q2_97055->v, NM(286), SITE(148465)), NM(218), SITE(148466)); truthy(t235826) ? t235826 : Value(0.0); })) * 1.5))}; call(G.clamp15_4450, undefined, t235825, uint32_t(1)); }))); }); double burn2_97070 = (truthy(get(q2_97055->v, NM(273), SITE(148467))) ? 1.0 : 0.0); double glow22_97071 = (truthy(({ const Value t235828 = get(q2_97055->v, NM(273), SITE(148468)); truthy(t235828) ? t235828 : get(get(G.SEEN_142, NM(272), SITE(148469)), NM(1396), SITE(148470)); })) ? 0.85 : 0.0); Value O2_97072 = get(self, NM(2185), SITE(148471));
(void)({ const Value t235829 = O2_97072; ({ const Value t235830[] = {get(q2_97055->v, NM(957), SITE(148472)), get(q2_97055->v, NM(2263), SITE(148473)), ({ const Value t235831 = get(q2_97055->v, NM(1899), SITE(148474)); truthy(t235831) ? t235831 : Value(1.0); }), C6_97057}; invoke(t235829, NM(194), SITE(148475), t235830, uint32_t(4)); }); });
Value tight2_97073 = ({ const Value t235834 = ({ const Value t235833 = get(q2_97055->v, NM(1349), SITE(148476)); !truthy(t235833) ? t235833 : Value(!truthy(({ const Value t235832[] = {box10_97054}; call(G.upright3_4455, undefined, t235832, uint32_t(1)); }))); }); !truthy(t235834) ? t235834 : Value(!truthy(get(E2_97056, NM(667), SITE(148477)))); }); Value hid_97074 = (truthy(tight2_97073) ? Value(function(w16520, "", 1, {Value(reinterpret_cast<uint64_t>(q2_97055), 0), box10_97054, C6_97057, Value(mid5_97059)}, 2)) : null); Value base10_97075 = ({ const Value t235841 = listed({tight2_97073, get(self, NM(1146), SITE(148478)), get(q2_97055->v, NM(957), SITE(148479)), get(q2_97055->v, NM(956), SITE(148480)), Value(W9_97061), Value(H6_97064), Value(Jround(hy2_97066)), ({ const Value t235835 = Value(k_97065); ({ const Value t235836[] = {Value(2.0)}; invoke(t235835, NM(189), SITE(148481), t235836, uint32_t(1)); }); }), get(get(q2_97055->v, NM(282), SITE(148482)), NM(154), SITE(148483)), ({ const Value t235838 = ({ const Value t235837 = get(get(q2_97055->v, NM(282), SITE(148484)), NM(13), SITE(148485)); truthy(t235837) ? t235837 : get(get(q2_97055->v, NM(282), SITE(148486)), NM(517), SITE(148487)); }); truthy(t235838) ? t235838 : TX(2); }), get(O2_97072, NM(208), SITE(148488)), ({ const Value t235839 = O2_97072; ({ const Value t235840[] = {get(q2_97055->v, NM(147), SITE(148489)), Value(0.0)}; invoke(t235839, NM(786), SITE(148490), t235840, uint32_t(2)); }); })}); invoke(t235841, NM(17), SITE(148491), nullptr, uint32_t(0)); }); Value key7_97076 = add(base10_97075, Value(Jround((glow4_97069 * 8.0)))); Value key22_97077 = ({ Value t235846 = add(add(add(base10_97075, TX(529)), Value(glow22_97071)), TX(529)); add(t235846, ({ const Value t235845 = ({ Value t235843; t235843 = ({ const Value t235844 = get(q2_97055->v, NM(3453), SITE(148492)); if (t235844.none()) goto L235842; get(t235844, NM(2166), SITE(148493)); }); L235842: t235843; }); truthy(t235845) ? t235845 : Value(0.0); })); }); bool far7_97078 = (!truthy(get(self, NM(198), SITE(148494))) || (({ double t235851 = ({ double t235849 = std::fabs(({ Value t235847 = element(l_97067, 0.0); (num(t235847) - num(element(get(self, NM(198), SITE(148495)), 0.0))); })); (t235849 + std::fabs(({ Value t235848 = element(l_97067, 1.0); (num(t235848) - num(element(get(self, NM(198), SITE(148496)), 1.0))); }))); }); (t235851 + std::fabs(({ Value t235850 = element(l_97067, 2.0); (num(t235850) - num(element(get(self, NM(198), SITE(148497)), 2.0))); }))); }) > 5.0)); Value other2_97079 = ({ const Value t235855 = get(q2_97055->v, NM(571), SITE(148498)); !truthy(t235855) ? t235855 : ({ const bool t235854 = !truthy(get(self, NM(3451), SITE(148499))); t235854 ? Value(t235854) : ({ const bool t235853 = ((((num(now4_97068) - num(get(self, NM(53), SITE(148500)))) > 1500.0) && less(get(self, NM(1012), SITE(148501)), Value(1.0), 3)) && !less(get(q2_97055->v, NM(900), SITE(148502)), Value(0.004), 1)); !t235853 ? Value(t235853) : ({ const Value t235852[] = {get(q2_97055->v, NM(571), SITE(148503)), get(self, NM(3451), SITE(148504))}; call(G.unlike_4469, undefined, t235852, uint32_t(2)); }); }); }); });
if (truthy(({ const bool t235858 = (!equal(get(self, NM(1341), SITE(148505)), Value(burn2_97070)) && equal(get(self, NM(113), SITE(148506)), base10_97075)); !t235858 ? Value(t235858) : ({ const bool t235857 = !equal(key7_97076, get(self, NM(1226), SITE(148507))); t235857 ? Value(t235857) : ({ const Value t235856 = get(self, NM(3450), SITE(148508)); !truthy(t235856) ? t235856 : Value(!equal(key22_97077, get(self, NM(3450), SITE(148509)))); }); }); }))) {
{
(void)({ const Value t235859 = self; ({ const Value t235860[] = {get(self, NM(81), SITE(148510)), get(self, NM(562), SITE(148511)), get(self, NM(3447), SITE(148512)), ({ const Value t235861[] = {({ const Value t235862 = get(q2_97055->v, NM(900), SITE(148513)); truthy(t235862) ? t235862 : Value(0.0); })}; call(G.clamp15_4450, undefined, t235861, uint32_t(1)); })}; invoke(t235859, NM(668), SITE(148514), t235860, uint32_t(4)); }); });
(void)({ const Value t235863 = self; ({ const Value t235864[] = {get(self, NM(3449), SITE(148515)), get(self, NM(221), SITE(148516)), get(self, NM(3448), SITE(148517)), ({ const Value t235865[] = {({ const Value t235866 = get(q2_97055->v, NM(900), SITE(148518)); truthy(t235866) ? t235866 : Value(0.0); })}; call(G.clamp15_4450, undefined, t235865, uint32_t(1)); })}; invoke(t235863, NM(668), SITE(148519), t235864, uint32_t(4)); }); });
(void)({ const double t235867 = 0.0; set(self, NM(1012), Value(t235867), SITE(148520)); t235867; });
(void)({ const Value t235869 = ({ const Value t235868 = O2_97072; invoke(t235868, NM(3454), SITE(148521), nullptr, uint32_t(0)); }); set(self, NM(3455), t235869, SITE(148522)); t235869; });
}
}
(void)({ const double t235870 = burn2_97070; set(self, NM(1341), Value(t235870), SITE(148523)); t235870; });
(void)({ const Value t235871 = base10_97075; set(self, NM(113), t235871, SITE(148524)); t235871; });
double fresh4_97080 = 0.0;
if (truthy(({ const Value t235873 = ({ const bool t235872 = !equal(key7_97076, get(self, NM(1226), SITE(148525))); t235872 ? Value(t235872) : other2_97079; }); truthy(t235873) ? t235873 : Value((far7_97078 && ((num(now4_97068) - num(get(self, NM(53), SITE(148526)))) > 90.0))); }))) {
{
(void)({ const Value t235874 = key7_97076; set(self, NM(1226), t235874, SITE(148527)); t235874; });
(void)({ const Value t235875 = get(q2_97055->v, NM(571), SITE(148528)); set(self, NM(3451), t235875, SITE(148529)); t235875; });
(void)({ const Value t235876 = l_97067; set(self, NM(198), t235876, SITE(148530)); t235876; });
(void)({ const Value t235877 = now4_97068; set(self, NM(53), t235877, SITE(148531)); t235877; });
(void)(fresh4_97080 = 1.0);
(void)({ const Value t235878 = self; ({ const Value t235879[] = {Value(W9_97061), Value(H6_97064), Value(k_97065), Value(hy2_97066), get(q2_97055->v, NM(957), SITE(148532)), get(q2_97055->v, NM(282), SITE(148533)), get(q2_97055->v, NM(286), SITE(148534)), made(SHAPE(2230), {get(q2_97055->v, NM(956), SITE(148535)), Value(glow4_97069), Value(double((({ Value t235880 = get(get(q2_97055->v, NM(147), SITE(148536)), NM(1420), SITE(148537)); equal(t235880, ({ 0.0; undefined; })); }) || less(get(get(q2_97055->v, NM(147), SITE(148538)), NM(1420), SITE(148539)), Value(0.0), 1)))), get(q2_97055->v, NM(158), SITE(148540)), hid_97074}), Value((mid5_97059 * num(d_97060)))}; invoke(t235878, NM(3456), SITE(148541), t235879, uint32_t(9)); }); });
(void)({ const Value t235882 = ({ const Value t235881 = O2_97072; invoke(t235881, NM(3454), SITE(148542), nullptr, uint32_t(0)); }); set(self, NM(3457), t235882, SITE(148543)); t235882; });
}
}
Value under__97081 = (truthy(get(q2_97055->v, NM(2652), SITE(148545))) ? ({ const Value t235883[] = {({ const Value t235884 = get(q2_97055->v, NM(900), SITE(148544)); truthy(t235884) ? t235884 : Value(0.0); })}; call(G.clamp15_4450, undefined, t235883, uint32_t(1)); }) : Value(0.0));
if (truthy(({ const Value t235887 = ({ const Value t235885 = get(q2_97055->v, NM(2652), SITE(148546)); !truthy(t235885) ? t235885 : Value(!equal(get(self, NM(3450), SITE(148547)), key22_97077)); }); !truthy(t235887) ? t235887 : Value(!truthy(({ const double t235886 = fresh4_97080; !truthy(t235886) ? Value(t235886) : Value(less(get(self, NM(1012), SITE(148548)), Value(1.0), 0)); }))); }))) {
{
(void)({ const Value t235888 = key22_97077; set(self, NM(3450), t235888, SITE(148549)); t235888; });
(void)({ const Value t235889 = self; ({ const Value t235890[] = {Value(W9_97061), Value(H6_97064), Value(k_97065), Value(hy2_97066), get(q2_97055->v, NM(957), SITE(148550)), get(q2_97055->v, NM(282), SITE(148551)), get(q2_97055->v, NM(3453), SITE(148552)), made(SHAPE(2230), {get(q2_97055->v, NM(956), SITE(148553)), Value(glow22_97071), Value(double((({ Value t235891 = get(get(q2_97055->v, NM(147), SITE(148554)), NM(1420), SITE(148555)); equal(t235891, ({ 0.0; undefined; })); }) || less(get(get(q2_97055->v, NM(147), SITE(148556)), NM(1420), SITE(148557)), Value(0.0), 1)))), get(q2_97055->v, NM(158), SITE(148558)), hid_97074}), Value((mid5_97059 * num(d_97060))), get(self, NM(3447), SITE(148559)), get(self, NM(3448), SITE(148560)), ({ const Value t235892 = get(q2_97055->v, NM(571), SITE(148561)); !truthy(t235892) ? t235892 : G.UNDER3_4468; })}; invoke(t235889, NM(3456), SITE(148562), t235890, uint32_t(12)); }); });
(void)({ const Value t235894 = ({ const Value t235893 = O2_97072; invoke(t235893, NM(3454), SITE(148563), nullptr, uint32_t(0)); }); set(self, NM(3458), t235894, SITE(148564)); t235894; });
}
} else {
if (truthy(({ const bool t235895 = !truthy(get(q2_97055->v, NM(2652), SITE(148565))); !t235895 ? Value(t235895) : get(self, NM(3450), SITE(148566)); }))) {
{
(void)({ const Value t235896 = TX(2); set(self, NM(3450), t235896, SITE(148567)); t235896; });
(void)({ Value t235903 = get(self, NM(3447), SITE(148574)); ({ const double t235902 = ({ Value t235901 = get(self, NM(3447), SITE(148572)); ({ const double t235900 = ({ Value t235899 = get(self, NM(3448), SITE(148570)); ({ const double t235898 = ({ const double t235897 = 1.0; set(get(self, NM(3448), SITE(148568)), NM(40), Value(t235897), SITE(148569)); t235897; }); set(t235899, NM(27), Value(t235898), SITE(148571)); t235898; }); }); set(t235901, NM(40), Value(t235900), SITE(148573)); t235900; }); }); set(t235903, NM(27), Value(t235902), SITE(148575)); t235902; }); });
}
}
}
bool two8_97082 = (less(under__97081, Value(0.004), 1) && equal(get(self, NM(3450), SITE(148576)), key22_97077)); bool ready7_97083 = (!less(under__97081, Value(0.004), 1) || two8_97082);
if ((less(get(self, NM(1012), SITE(148577)), Value(1.0), 0) && ready7_97083)) {
{
(void)({ const double t235905 = Jmin(1.0, num(({ Value t235904 = get(self, NM(1012), SITE(148578)); add(t235904, Value((Jmax(num(get(q2_97055->v, NM(2460), SITE(148579))), 0.004) / 0.3))); }))); set(self, NM(1012), Value(t235905), SITE(148580)); t235905; });
if (less(get(self, NM(1012), SITE(148581)), Value(1.0), 3)) {
(void)({ Value t235912 = get(self, NM(81), SITE(148588)); ({ const double t235911 = ({ Value t235910 = get(self, NM(81), SITE(148586)); ({ const double t235909 = ({ Value t235908 = get(self, NM(3449), SITE(148584)); ({ const double t235907 = ({ const double t235906 = 1.0; set(get(self, NM(3449), SITE(148582)), NM(40), Value(t235906), SITE(148583)); t235906; }); set(t235908, NM(27), Value(t235907), SITE(148585)); t235907; }); }); set(t235910, NM(40), Value(t235909), SITE(148587)); t235909; }); }); set(t235912, NM(27), Value(t235911), SITE(148589)); t235911; }); });
}
}
}
Value f__97084 = get(self, NM(1012), SITE(148590)); Value all6_97085 = ({ const Value t235913 = get(q2_97055->v, NM(639), SITE(148591)); !t235913.none() ? t235913 : Value(1.0); });
if (truthy(get(self, NM(3457), SITE(148592)))) {
{
(void)({ const Value t235914 = O2_97072; ({ const Value t235915[] = {get(self, NM(3457), SITE(148593)), (two8_97082 ? get(self, NM(3458), SITE(148594)) : null), under__97081}; invoke(t235914, NM(306), SITE(148595), t235915, uint32_t(3)); }); });
if (truthy(({ const bool t235916 = less(f__97084, Value(1.0), 0); !t235916 ? Value(t235916) : get(self, NM(3455), SITE(148596)); }))) {
(void)({ const Value t235917 = O2_97072; ({ const Value t235918[] = {get(self, NM(3455), SITE(148597)), ({ const Value t235919 = O2_97072; invoke(t235919, NM(3454), SITE(148598), nullptr, uint32_t(0)); }), f__97084}; invoke(t235917, NM(306), SITE(148599), t235918, uint32_t(3)); }); });
}
}
}
Value K_97086 = get(self, NM(2054), SITE(148600));
(void)({ const Value t235920 = get(D10_97058, NM(2010), SITE(148601)); set(K_97086, NM(667), t235920, SITE(148602)); t235920; });
if (({ Value t235925 = get(self, NM(56), SITE(148603)); !equal(t235925, ({ Value t235924 = add(get(q2_97055->v, NM(957), SITE(148604)), TX(529)); add(t235924, ({ Value t235922; t235922 = ({ const Value t235923 = get(q2_97055->v, NM(2263), SITE(148605)); if (t235923.none()) goto L235921; get(t235923, NM(1898), SITE(148606)); }); L235921: t235922; })); })); })) {
{
(void)({ const Value t235930 = ({ Value t235929 = add(get(q2_97055->v, NM(957), SITE(148607)), TX(529)); add(t235929, ({ Value t235927; t235927 = ({ const Value t235928 = get(q2_97055->v, NM(2263), SITE(148608)); if (t235928.none()) goto L235926; get(t235928, NM(1898), SITE(148609)); }); L235926: t235927; })); }); set(self, NM(56), t235930, SITE(148610)); t235930; });
(void)({ const Value t235931 = K_97086; ({ const Value t235932[] = {get(q2_97055->v, NM(2263), SITE(148611)), ({ const Value t235933 = get(q2_97055->v, NM(1899), SITE(148612)); truthy(t235933) ? t235933 : Value(1.0); })}; invoke(t235931, NM(2363), SITE(148613), t235932, uint32_t(2)); }); });
}
}
double wide4_97087 = ({ double t235934 = (num(get(D10_97058, NM(152), SITE(148614))) * 2.0); (t235934 * num(get(q2_97055->v, NM(158), SITE(148615)))); }); double over21_97088 = (equal(get(K_97086, NM(15), SITE(148616)), Value(false)) ? 1.35 : 1.0);
(void)({ const Value t235935 = K_97086; ({ const Value t235936[] = {Value(Jmin(520.0, ((wide4_97087 * over21_97088) * Jmin(3.0, (num(d_97060) * 1.25)))))}; invoke(t235935, NM(192), SITE(148617), t235936, uint32_t(1)); }); });
(void)({ const Value t235937 = get(G.SEEN_142, NM(592), SITE(148618)); set(K_97086, NM(592), t235937, SITE(148619)); t235937; });
(void)({ const Value t235938 = get(G.SEEN_142, NM(132), SITE(148620)); set(K_97086, NM(132), t235938, SITE(148621)); t235938; });
(void)({ const Value t235939 = null; set(K_97086, NM(603), t235939, SITE(148622)); t235939; });
(void)({ const Value t235940 = K_97086; ({ const Value t235941[] = {get(q2_97055->v, NM(147), SITE(148623)), G.SEEN_142, get(q2_97055->v, NM(2460), SITE(148624))}; invoke(t235940, NM(322), SITE(148625), t235941, uint32_t(3)); }); });
(void)({ const Value t235942 = x_97053; invoke(t235942, NM(31), SITE(148626), nullptr, uint32_t(0)); });
(void)({ const Value t235944 = ({ const Value t235943 = get(q2_97055->v, NM(639), SITE(148627)); !t235943.none() ? t235943 : Value(1.0); }); set(x_97053, NM(45), t235944, SITE(148628)); t235944; });
(void)({ const bool t235945 = true; set(x_97053, NM(1183), Value(t235945), SITE(148629)); t235945; });
(void)({ const Value t235946 = x_97053; invoke(t235946, NM(174), SITE(148630), nullptr, uint32_t(0)); });
(void)({ const Value t235947 = x_97053; ({ const Value t235948[] = {get(box10_97054, NM(7), SITE(148631)), get(box10_97054, NM(8), SITE(148632)), get(box10_97054, NM(4), SITE(148633)), get(box10_97054, NM(197), SITE(148634))}; invoke(t235947, NM(229), SITE(148635), t235948, uint32_t(4)); }); });
(void)({ const Value t235949 = x_97053; invoke(t235949, NM(305), SITE(148636), nullptr, uint32_t(0)); });

(void)({ Value t235951 = get(self, NM(562), SITE(148637)); Value t235952 = get(self, NM(3447), SITE(148638)); Value t235953 = get(self, NM(81), SITE(148639)); Value t235954 = get(box10_97054, NM(7), SITE(148640)); double t235955 = (num(({ Value t235950 = get(box10_97054, NM(8), SITE(148641)); add(t235950, get(q2_97055->v, NM(637), SITE(148642))); })) - num(at15_97062)); f16521(t235951, t235952, t235953, t235954, t235955, get(box10_97054, NM(4), SITE(148643)), tall2_97063, f__97084, x_97053, all6_97085, two8_97082, under__97081); });
if (truthy(({ const Value t235963 = ({ const Value t235962 = ({ Value t235957; t235957 = ({ const Value t235958 = get(q2_97055->v, NM(571), SITE(148644)); if (t235958.none()) goto L235956; get(t235958, NM(818), SITE(148645)); }); L235956: t235957; }); !truthy(t235962) ? t235962 : ({ Value t235960; t235960 = ({ const Value t235961 = get(self, NM(2338), SITE(148646)); if (t235961.none()) goto L235959; lengthOf(t235961, SITE(148647)); }); L235959: t235960; }); }); !truthy(t235963) ? t235963 : Value(equal(all6_97085, Value(1.0))); }))) {
{
double t_97107 = (truthy(get(C6_97057, NM(3452), SITE(148648))) ? (-1.0) : 1.0);
(void)({ const Value t235964 = x_97053; invoke(t235964, NM(31), SITE(148649), nullptr, uint32_t(0)); });
(void)({ const Value t235965 = x_97053; ({ const Value t235966[] = {add(get(box10_97054, NM(7), SITE(148650)), Value(mid5_97059)), ({ Value t235967 = get(box10_97054, NM(8), SITE(148651)); add(t235967, get(q2_97055->v, NM(637), SITE(148652))); })}; invoke(t235965, NM(195), SITE(148653), t235966, uint32_t(2)); }); });
(void)({ const Value t235968 = x_97053; ({ const Value t235969[] = {Value((num(get(q2_97055->v, NM(158), SITE(148654))) * t_97107)), Value((-num(get(q2_97055->v, NM(158), SITE(148655)))))}; invoke(t235968, NM(170), SITE(148656), t235969, uint32_t(2)); }); });
(void)({ const Value t235970 = x_97053; ({ const Value t235971[] = {Value(0.0), Value((-num(get(self, NM(1146), SITE(148657)))))}; invoke(t235970, NM(195), SITE(148658), t235971, uint32_t(2)); }); });
(void)({ Value t235974 = ({ const Value t235972 = get(self, NM(2338), SITE(148659)); ({ const Value t235973[] = {Value(function(w16522, "", 1, {}, 2))}; invoke(t235972, NM(52), SITE(148660), t235973, uint32_t(1)); }); }); Value t235975 = get(get(q2_97055->v, NM(571), SITE(148661)), NM(818), SITE(148662)); f4954(x_97053, t235974, t235975, (less(get(q2_97055->v, NM(900), SITE(148664)), Value(0.5), 1) ? G.UNDER3_4468 : get(q2_97055->v, NM(571), SITE(148663))), t_97107); });
(void)({ const Value t235976 = x_97053; invoke(t235976, NM(38), SITE(148665), nullptr, uint32_t(0)); });
}
}
if (truthy(get(C6_97057, NM(2167), SITE(148666)))) {
{
(void)({ const Value t235977 = x_97053; invoke(t235977, NM(31), SITE(148667), nullptr, uint32_t(0)); });
(void)({ const Value t235978 = x_97053; ({ const Value t235979[] = {add(get(box10_97054, NM(7), SITE(148668)), Value(mid5_97059)), ({ Value t235980 = get(box10_97054, NM(8), SITE(148669)); add(t235980, get(q2_97055->v, NM(637), SITE(148670))); })}; invoke(t235978, NM(195), SITE(148671), t235979, uint32_t(2)); }); });
(void)({ const Value t235981 = x_97053; ({ const Value t235982[] = {get(q2_97055->v, NM(158), SITE(148672)), get(q2_97055->v, NM(158), SITE(148673))}; invoke(t235981, NM(170), SITE(148674), t235982, uint32_t(2)); }); });
(void)({ Value t235983 = get(C6_97057, NM(2167), SITE(148675)); Value t235984 = get(q2_97055->v, NM(147), SITE(148676)); bool t235985 = less(get(K_97086, NM(638), SITE(148677)), Value(0.3), 1); f4895(x_97053, t235983, t235984, t235985, get(q2_97055->v, NM(273), SITE(148678))); });
(void)({ const Value t235986 = x_97053; invoke(t235986, NM(38), SITE(148679), nullptr, uint32_t(0)); });
}
}
Value own9_97090 = made(SHAPE(2231), {get(q2_97055->v, NM(127), SITE(148680)), get(q2_97055->v, NM(158), SITE(148681)), Value(k_97065), hid_97074});
(void)({ const Value t235987 = x_97053; invoke(t235987, NM(31), SITE(148682), nullptr, uint32_t(0)); });
(void)({ const Value t235988 = x_97053; ({ const Value t235989[] = {add(get(box10_97054, NM(7), SITE(148683)), Value(mid5_97059)), ({ Value t235990 = get(box10_97054, NM(8), SITE(148684)); add(t235990, get(q2_97055->v, NM(637), SITE(148685))); })}; invoke(t235988, NM(195), SITE(148686), t235989, uint32_t(2)); }); });
(void)({ const Value t235991 = x_97053; ({ const Value t235992[] = {get(q2_97055->v, NM(158), SITE(148687)), get(q2_97055->v, NM(158), SITE(148688))}; invoke(t235991, NM(170), SITE(148689), t235992, uint32_t(2)); }); });
(void)({ const Value t235993 = O2_97072; ({ const Value t235994[] = {x_97053, get(q2_97055->v, NM(147), SITE(148690)), get(q2_97055->v, NM(2460), SITE(148691)), own9_97090}; invoke(t235993, NM(818), SITE(148692), t235994, uint32_t(4)); }); });
(void)({ const Value t235995 = x_97053; invoke(t235995, NM(38), SITE(148693), nullptr, uint32_t(0)); });
Value cx_97091 = ({ Value t235997 = add(get(box10_97054, NM(7), SITE(148694)), Value(mid5_97059)); add(t235997, Value(({ Value t235996 = get(D10_97058, NM(7), SITE(148695)); (num(t235996) * num(get(q2_97055->v, NM(158), SITE(148696)))); }))); }); double cy_97092 = ({ Value t236000 = ({ Value t235998 = get(box10_97054, NM(8), SITE(148697)); add(t235998, get(q2_97055->v, NM(637), SITE(148698))); }); (num(t236000) - ({ Value t235999 = get(D10_97058, NM(8), SITE(148699)); (num(t235999) * num(get(q2_97055->v, NM(158), SITE(148700)))); })); }); double r_97093 = (wide4_97087 / 2.0);
(void)({ const Value t236007 = ({ Arr* t236001 = array(2); spread(t236001, (equal(get(q2_97055->v, NM(957), SITE(148702)), Value(13.0)) ? ({ const Value t236002 = listed({Value((-3.0)), Value(0.0), Value(3.0)}); ({ const Value t236003[] = {Value(function(w16523, "", 1, {cx_97091, Value(reinterpret_cast<uint64_t>(q2_97055), 0), Value(cy_97092)}, 2))}; invoke(t236002, NM(16), SITE(148701), t236003, uint32_t(1)); }); }) : listed({listed({cx_97091, Value(cy_97092), Value(r_97093)})}))); spread(t236001, ({ const Value t236005 = ({ const Value t236004[] = {get(q2_97055->v, NM(957), SITE(148703))}; call(G.large_187, undefined, t236004, uint32_t(1)); }); ({ const Value t236006[] = {Value(function(w16524, "", 1, {cx_97091, D10_97058, Value(reinterpret_cast<uint64_t>(q2_97055), 0), Value(cy_97092)}, 2))}; invoke(t236005, NM(16), SITE(148704), t236006, uint32_t(1)); }); })); Value{t236001}; }); set(self, NM(828), t236007, SITE(148705)); t236007; });
(void)({ const Value t236013 = ({ const Value t236011 = (truthy(({ const Value t236010[] = {box10_97054}; call(G.upright3_4455, undefined, t236010, uint32_t(1)); })) ? Value(array()) : ({ const Value t236009 = ({ Value t236008 = G.KNOBS_4470; element(t236008, get(q2_97055->v, NM(957), SITE(148706))); }); truthy(t236009) ? t236009 : Value(array()); })); ({ const Value t236012[] = {Value(function(w16525, "", 1, {cx_97091, D10_97058, Value(reinterpret_cast<uint64_t>(q2_97055), 0), Value(cy_97092)}, 2))}; invoke(t236011, NM(16), SITE(148707), t236012, uint32_t(1)); }); }); set(self, NM(3459), t236013, SITE(148708)); t236013; });
(void)({ const Value t236017 = ({ const Value t236015 = ({ const Value t236014[] = {get(q2_97055->v, NM(957), SITE(148709)), C6_97057}; call(G.small_191, undefined, t236014, uint32_t(2)); }); ({ const Value t236016[] = {Value(function(w16526, "", 1, {box10_97054, Value(mid5_97059), Value(reinterpret_cast<uint64_t>(q2_97055), 0)}, 2))}; invoke(t236015, NM(16), SITE(148710), t236016, uint32_t(1)); }); }); set(self, NM(3460), t236017, SITE(148711)); t236017; });
{
Value f3_97119 = ({ const Value t236018[] = {get(q2_97055->v, NM(957), SITE(148712)), C6_97057}; call(G.tank_193, undefined, t236018, uint32_t(2)); });
(void)({ const bool t236022 = ((!!truthy(f3_97119) && ((mid5_97059 + ({ Value t236019 = element(f3_97119, 0.0); (num(t236019) * num(get(q2_97055->v, NM(158), SITE(148713)))); })) > (-2.0))) && ({ double t236021 = (mid5_97059 + ({ Value t236020 = element(f3_97119, 1.0); (num(t236020) * num(get(q2_97055->v, NM(158), SITE(148714)))); })); less(Value(t236021), add(get(box10_97054, NM(4), SITE(148715)), Value(2.0)), 0); })); set(self, NM(457), Value(t236022), SITE(148716)); t236022; });
}
if (!truthy(get(D10_97058, NM(568), SITE(148717)))) {
(void)({ const Value t236023 = self; ({ const Value t236024[] = {x_97053, K_97086, cx_97091, Value(cy_97092), Value(r_97093), Value(over21_97088)}; invoke(t236023, NM(2109), SITE(148718), t236024, uint32_t(6)); }); });
}
if (truthy(({ const bool t236025 = equal(get(q2_97055->v, NM(957), SITE(148719)), Value(1.0)); !t236025 ? Value(t236025) : get(D10_97058, NM(152), SITE(148720)); }))) {
{
double s2_97120 = (r_97093 / 77.2);
(void)({ const Value t236026 = x_97053; invoke(t236026, NM(31), SITE(148721), nullptr, uint32_t(0)); });
(void)({ const Value t236027 = x_97053; ({ const Value t236028[] = {cx_97091, Value((cy_97092 + (20.0 * s2_97120)))}; invoke(t236027, NM(195), SITE(148722), t236028, uint32_t(2)); }); });
(void)({ const Value t236029 = x_97053; ({ const Value t236030[] = {Value(s2_97120), Value(s2_97120)}; invoke(t236029, NM(170), SITE(148723), t236030, uint32_t(2)); }); });
Value p_97121 = ({ const Value t236031[] = {x_97053, Value(s2_97120)}; construct(G.Pen_111, t236031, uint32_t(2)); });
(void)({ const Value t236035 = ({ const Value t236034 = get(G.SEEN_142, NM(272), SITE(148724)); !truthy(t236034) ? t236034 : Value(less(({ const Value t236032 = global(NM(14), SITE(148725)); ({ Arr* t236033 = array(1); spread(t236033, get(get(G.SEEN_142, NM(272), SITE(148726)), NM(510), SITE(148727))); const Value t236033r = invoke(t236032, NM(303), SITE(148728), t236033->a, uint32_t(t236033->n)); keep(t236033); t236033r; }); }), Value(0.5), 0)); }); set(p_97121, NM(341), t236035, SITE(148729)); t236035; });
(void)({ const Value t236036 = p_97121; ({ const Value t236037[] = {listed({Value(50.0), Value((-64.0)), Value(64.0), Value((-80.0)), Value(82.0), Value((-70.0)), Value(74.0), Value((-52.0))}), Value(3.0), ({ const Value t236038 = p_97121; ({ const Value t236039[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t236038, NM(1745), SITE(148730), t236039, uint32_t(3)); }); }), TX(5205)}; invoke(t236036, NM(293), SITE(148731), t236037, uint32_t(4)); }); });
(void)({ const Value t236040 = p_97121; ({ const Value t236041[] = {Value(82.0), Value((-70.0)), Value(12.0), TX(5862), get(K_97086, NM(257), SITE(148732)), TX(5544)}; invoke(t236040, NM(272), SITE(148733), t236041, uint32_t(6)); }); });
(void)({ const Value t236042 = x_97053; invoke(t236042, NM(38), SITE(148734), nullptr, uint32_t(0)); });
}
}
if (equal(get(q2_97055->v, NM(957), SITE(148735)), Value(12.0))) {
{
(void)({ const Value t236043 = x_97053; invoke(t236043, NM(31), SITE(148736), nullptr, uint32_t(0)); });
(void)({ const Value t236044 = x_97053; ({ const Value t236045[] = {cx_97091, Value(cy_97092)}; invoke(t236044, NM(195), SITE(148737), t236045, uint32_t(2)); }); });
double s2_97122 = (r_97093 / 100.0); Value p_97123 = ({ const Value t236046[] = {x_97053, Value(s2_97122)}; construct(G.Pen_111, t236046, uint32_t(2)); }); Value t_97124 = ({ const Value t236047 = get(q2_97055->v, NM(147), SITE(148738)); truthy(t236047) ? t236047 : Value(object()); }); bool go4_97125 = !!truthy(get(t_97124, NM(1420), SITE(148739))); bool all7_97126 = less(get(K_97086, NM(638), SITE(148740)), Value(0.0), 1);
(void)({ const Value t236048 = x_97053; ({ const Value t236049[] = {Value(s2_97122), Value(s2_97122)}; invoke(t236048, NM(170), SITE(148741), t236049, uint32_t(2)); }); });
(void)({ const Value t236053 = ({ const Value t236052 = get(G.SEEN_142, NM(272), SITE(148742)); !truthy(t236052) ? t236052 : Value(less(({ const Value t236050 = global(NM(14), SITE(148743)); ({ Arr* t236051 = array(1); spread(t236051, get(get(G.SEEN_142, NM(272), SITE(148744)), NM(510), SITE(148745))); const Value t236051r = invoke(t236050, NM(303), SITE(148746), t236051->a, uint32_t(t236051->n)); keep(t236051); t236051r; }); }), Value(0.5), 0)); }); set(p_97123, NM(341), t236053, SITE(148747)); t236053; });
bool oil3_97127 = (go4_97125 && less(({ const Value t236054 = get(t_97124, NM(2530), SITE(148748)); truthy(t236054) ? t236054 : Value(0.0); }), Value(0.7), 0)); bool dry6_97128 = (go4_97125 && !!truthy(get(t_97124, NM(2571), SITE(148749))));
for (Walk t236055(listed({listed({Value((-89.0)), Value((-64.0)), TX(6026), Value(oil3_97127)}), listed({Value(105.0), Value(38.0), TX(5243), Value(dry6_97128)}), listed({Value(89.0), Value((-64.0)), TX(6027), Value((go4_97125 && !truthy(get(t_97124, NM(35), SITE(148750)))))})})); t236055.next();) { const Value t236056 = listOf(t236055.now()); Value X_97129 = element(t236056, 0.0); Value Y_97130 = element(t236056, 1.0); Value c2_97131 = element(t236056, 2.0); Value on13_97132 = element(t236056, 3.0);
if (truthy(({ const Value t236057 = on13_97132; truthy(t236057) ? t236057 : Value((go4_97125 && all7_97126)); }))) {
(void)({ const Value t236058 = p_97123; ({ const Value t236059[] = {Value((({ double t236060 = (num(X_97129) * 10.0); (t236060 * num(get(q2_97055->v, NM(158), SITE(148751)))); }) / r_97093)), Value((({ double t236061 = (num(Y_97130) * 10.0); (t236061 * num(get(q2_97055->v, NM(158), SITE(148752)))); }) / r_97093)), Value(((90.0 * num(get(q2_97055->v, NM(158), SITE(148753)))) / r_97093)), c2_97131, ({ const bool t236062 = (go4_97125 && all7_97126); t236062 ? Value(t236062) : on13_97132; }), TX(4150)}; invoke(t236058, NM(272), SITE(148754), t236059, uint32_t(6)); }); });
}
}
(void)({ const Value t236063 = x_97053; invoke(t236063, NM(38), SITE(148755), nullptr, uint32_t(0)); });
}
}
if (truthy(get(K_97086, NM(603), SITE(148756)))) {
(void)({ const Value t236064 = get(get(G.Tach_150, NM(3461), SITE(148757)), NM(72), SITE(148758)); ({ Arr* t236065 = array(4); t236065->push(K_97086); t236065->push(x_97053); t236065->push(made(SHAPE(2232), {cx_97091, Value(0.0), Value((52.0 + (r_97093 * 0.8))), Value((r_97093 * 1.6)), Value(((cy_97092 - r_97093) - 15.0))})); spread(t236065, get(K_97086, NM(603), SITE(148759))); const Value t236065r = invoke(t236064, NM(241), SITE(148760), t236065->a, uint32_t(t236065->n)); keep(t236065); t236065r; }); });
}
Value w_97094 = get(C6_97057, NM(568), SITE(148761)); double R4_97095 = (num(get(self, NM(115), SITE(148762))) / num(d_97060));
(void)({ const Value t236066 = x_97053; invoke(t236066, NM(31), SITE(148763), nullptr, uint32_t(0)); });
(void)({ const Value t236067 = x_97053; ({ const Value t236068[] = {({ Value t236070 = add(get(box10_97054, NM(7), SITE(148764)), Value(mid5_97059)); add(t236070, Value(({ Value t236069 = get(w_97094, NM(7), SITE(148765)); (num(t236069) * num(get(q2_97055->v, NM(158), SITE(148766)))); }))); }), Value(({ Value t236075 = ({ Value t236071 = get(box10_97054, NM(8), SITE(148767)); add(t236071, get(q2_97055->v, NM(637), SITE(148768))); }); (num(t236075) - ({ Value t236074 = ({ const Value t236072 = _Cab_96986->v; ({ const Value t236073[] = {get(q2_97055->v, NM(957), SITE(148769))}; invoke(t236072, NM(3442), SITE(148770), t236073, uint32_t(1)); }); }); (num(t236074) * num(get(q2_97055->v, NM(158), SITE(148771)))); })); }))}; invoke(t236067, NM(195), SITE(148772), t236068, uint32_t(2)); }); });
(void)({ const Value t236076 = x_97053; ({ const Value t236077[] = {Value(1.0), ({ const Value t236078 = get(w_97094, NM(1054), SITE(148773)); truthy(t236078) ? t236078 : Value(1.0); })}; invoke(t236076, NM(170), SITE(148774), t236077, uint32_t(2)); }); });
(void)({ const Value t236079 = x_97053; ({ const Value t236080[] = {(truthy(get(E2_97056, NM(667), SITE(148777))) ? ({ const Value t236081[] = {Value((num(get(q2_97055->v, NM(380), SITE(148775))) * 0.12)), Value((-0.12)), Value(0.12)}; call(G.clamp15_4450, undefined, t236081, uint32_t(3)); }) : get(q2_97055->v, NM(380), SITE(148776)))}; invoke(t236079, NM(583), SITE(148778), t236080, uint32_t(1)); }); });
(void)({ Value t236082 = get(self, NM(221), SITE(148779)); Value t236083 = get(self, NM(3448), SITE(148780)); f16521(t236082, t236083, get(self, NM(3449), SITE(148781)), Value((-R4_97095)), (-R4_97095), Value((2.0 * R4_97095)), Value((2.0 * R4_97095)), f__97084, x_97053, all6_97085, two8_97082, under__97081); });
if (truthy(({ const Value t236092 = ({ const Value t236087 = ({ Value t236085; t236085 = ({ const Value t236086 = get(q2_97055->v, NM(571), SITE(148782)); if (t236086.none()) goto L236084; get(t236086, NM(818), SITE(148783)); }); L236084: t236085; }); !truthy(t236087) ? t236087 : Value(equal(all6_97085, Value(1.0))); }); !truthy(t236092) ? t236092 : ({ Value t236089; t236089 = ({ const Value t236090 = get(self, NM(2338), SITE(148784)); if (t236090.none()) goto L236088; ({ const Value t236091[] = {Value(function(w16527, "", 1, {}, 2))}; invoke(t236090, NM(55), SITE(148785), t236091, uint32_t(1)); }); }); L236088: t236089; }); }))) {
{
(void)({ const Value t236093 = x_97053; invoke(t236093, NM(31), SITE(148786), nullptr, uint32_t(0)); });
(void)({ const Value t236094 = x_97053; ({ const Value t236095[] = {get(q2_97055->v, NM(158), SITE(148787)), Value((-num(get(q2_97055->v, NM(158), SITE(148788)))))}; invoke(t236094, NM(170), SITE(148789), t236095, uint32_t(2)); }); });
(void)({ Value t236098 = ({ const Value t236096 = get(self, NM(2338), SITE(148790)); ({ const Value t236097[] = {Value(function(w16528, "", 1, {}, 2))}; invoke(t236096, NM(52), SITE(148791), t236097, uint32_t(1)); }); }); Value t236099 = get(get(q2_97055->v, NM(571), SITE(148792)), NM(818), SITE(148793)); f4954(x_97053, t236098, t236099, (less(get(q2_97055->v, NM(900), SITE(148795)), Value(0.5), 1) ? G.UNDER3_4468 : get(q2_97055->v, NM(571), SITE(148794))), MISSING); });
(void)({ const Value t236100 = x_97053; invoke(t236100, NM(38), SITE(148796), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t236101 = get(O2_97072, NM(186), SITE(148797)); ({ const Value t236102[] = {Value(function(w16529, "", 1, {}, 2))}; invoke(t236101, NM(55), SITE(148798), t236102, uint32_t(1)); }); }))) {
{
(void)({ const Value t236103 = x_97053; ({ const Value t236104[] = {get(q2_97055->v, NM(158), SITE(148799)), get(q2_97055->v, NM(158), SITE(148800))}; invoke(t236103, NM(170), SITE(148801), t236104, uint32_t(2)); }); });
(void)({ const Value t236105 = O2_97072; ({ const Value t236106[] = {x_97053, get(q2_97055->v, NM(147), SITE(148802)), Value(0.0), ({ Obj* t236107 = object(2); copyInto(t236107, own9_97090); t236107->put(NM(310), Value(1.0)); Value{t236107}; })}; invoke(t236105, NM(818), SITE(148803), t236106, uint32_t(4)); }); });
}
}
(void)({ const Value t236108 = x_97053; invoke(t236108, NM(38), SITE(148804), nullptr, uint32_t(0)); });
if (truthy(get(D10_97058, NM(568), SITE(148805)))) {
(void)({ const Value t236109 = self; ({ const Value t236110[] = {x_97053, K_97086, cx_97091, Value(cy_97092), Value(r_97093), Value(over21_97088)}; invoke(t236109, NM(2109), SITE(148806), t236110, uint32_t(6)); }); });
}
(void)({ const Value t236111 = x_97053; invoke(t236111, NM(38), SITE(148807), nullptr, uint32_t(0)); });
return Value(true);
}
// function 142132
Value w16573(const Call& c) { (void)c;     Value v_97361 = c[0]; 
return Value((num(v_97361) / 100.0));
}
// function 142132
Value w16574(const Call& c) { (void)c;   const double belt2_97357 = num(c.fn->held_()[0]);  Value p_97362 = c[0]; 
return Value(less(element(p_97362, 1.0), Value(belt2_97357), 0));
}
// can 142351
Value w16609(const Call& c) { Globals& G = *now_; (void)c;     Value o_97455 = c[0]; Value u_97456 = c[1]; 
(void)({ const Value t236741[] = {o_97455, Value(G.STAND2_4527), Value(3.0), Value(16.0), TX(2153), TX(976)}; call(G.pose2_4543, undefined, t236741, uint32_t(6)); });
(void)({ const Value t236742 = o_97455; const Value t236743 = Value(12.0); const Value t236744 = element(t236742, t236743); const Value t236745 = add(t236744, Value((0.04 * std::sin(((num(u_97456) * G.TAU63_4500) * 2.4))))); put(t236742, t236743, t236745); t236745; });
return undefined;
}
// run5 142882
Value w16630(const Call& c) { (void)c;     Value x_97548 = c[0]; Value t237030 = c[1]; if (t237030.undef()) t237030 = Value(3.6); Value v_97549 = t237030; 
return made(SHAPE(2239), {TX(66), x_97548, Value(true), v_97549});
}
// step 143388
Value w16685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97804 = c[0]; Value dt_97805 = c[1]; Value t237964 = c[2]; if (t237964.undef()) t237964 = ({ const Value t237965 = get(t_97804, NM(1798), SITE(150072)); truthy(t237965) ? t237965 : Value(0.0); }); Value nose_97806 = t237964; 
(void)({ const Value t237966 = t_97804; set(self, NM(966), t237966, SITE(150073)); t237966; });
if (!truthy(get(self, NM(3211), SITE(150074)))) {
return undefined;
}
(void)(dt_97805 = Value(Jmin(num(dt_97805), 0.05)));
if (!less(dt_97805, Value(0.0), 1)) {
return undefined;
}
Value g_97807 = get(self, NM(3211), SITE(150075)); Value ps_97808 = get(self, NM(2455), SITE(150076)); double v_97809 = (num(({ const Value t237967 = get(t_97804, NM(1883), SITE(150077)); truthy(t237967) ? t237967 : Value(0.0); })) / 3.6);
if (truthy(get(g_97807, NM(798), SITE(150078)))) {
(void)({ const Value t237968 = self; const Value t237970 = get(t237968, NM(1031), SITE(150079)); const Value t237971 = add(t237970, Value(({ double t237974 = ({ Value t237973 = ({ const Value t237972[] = {Value(((v_97809 - 14.0) / 12.0))}; call(G.ease9_4507, undefined, t237972, uint32_t(1)); }); (num(t237973) - num(get(self, NM(1031), SITE(150080)))); }); (t237974 * Jmin(1.0, (num(dt_97805) * 3.0))); }))); set(t237968, NM(1031), t237971, SITE(150081)); t237971; });
}
double w_97810 = (num(({ const Value t237975 = get(t_97804, NM(2599), SITE(150082)); truthy(t237975) ? t237975 : Value(0.0); })) / 3.6); Value ph_97811 = ({ const Value t237976 = get(t_97804, NM(1799), SITE(150083)); truthy(t237976) ? t237976 : Value(0.0); });
(void)({ const double t237977 = v_97809; set(self, NM(182), Value(t237977), SITE(150084)); t237977; });
if ((!equal(get(self, NM(3476), SITE(150085)), null) && (less(nose_97806, Value((num(get(self, NM(3476), SITE(150086))) - 4.0)), 0) || (less(ph_97811, get(self, NM(3477), SITE(150087)), 0) && less(ph_97811, Value(2.0), 0))))) {
{
(void)({ const Value t237978 = nose_97806; set(self, NM(561), t237978, SITE(150088)); t237978; });
(void)({ const Value t237979 = self; invoke(t237979, NM(1661), SITE(150089), nullptr, uint32_t(0)); });
}
}
bool hurt_97812 = (((less(get(t_97804, NM(1893), SITE(150090)), Value(0.0), 2) || less(get(t_97804, NM(1900), SITE(150091)), Value(0.0), 2)) || less(get(t_97804, NM(2126), SITE(150092)), Value(0.0), 1)) || less(get(t_97804, NM(2426), SITE(150093)), Value(0.0), 2));
if (truthy(({ const Value t237982 = ({ const Value t237981 = ({ const Value t237980 = get(self, NM(3526), SITE(150094)); !truthy(t237980) ? t237980 : Value(!hurt_97812); }); !truthy(t237981) ? t237981 : Value((v_97809 < 1.0)); }); !truthy(t237982) ? t237982 : Value(!truthy(get(self, NM(2037), SITE(150095)))); }))) {
{
(void)({ const Value t237983 = nose_97806; set(self, NM(561), t237983, SITE(150096)); t237983; });
(void)({ const Value t237984 = self; invoke(t237984, NM(1661), SITE(150097), nullptr, uint32_t(0)); });
}
}
(void)({ const bool t237985 = hurt_97812; set(self, NM(3526), Value(t237985), SITE(150098)); t237985; });
if (truthy(({ const Value t237987 = ({ const Value t237986 = get(self, NM(2126), SITE(150099)); !truthy(t237986) ? t237986 : Value(!less(get(t_97804, NM(2126), SITE(150100)), Value(0.0), 1)); }); !truthy(t237987) ? t237987 : Value(less(get(get(self, NM(2126), SITE(150101)), NM(147), SITE(150102)), Value(0.4), 1)); }))) {
{
(void)({ const Value t237988 = null; set(self, NM(2126), t237988, SITE(150103)); t237988; });
(void)({ const Value t237989 = get(self, NM(1016), SITE(150104)); ({ const Value t237990[] = {Value(0.0)}; invoke(t237989, NM(176), SITE(150105), t237990, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t237992 = ({ const Value t237991 = get(self, NM(107), SITE(150106)); !truthy(t237991) ? t237991 : Value(less(get(t_97804, NM(1900), SITE(150107)), Value(0.0), 1)); }); !truthy(t237992) ? t237992 : Value(less(get(get(self, NM(107), SITE(150108)), NM(147), SITE(150109)), Value(0.4), 1)); }))) {
{
(void)({ const Value t237993 = null; set(self, NM(107), t237993, SITE(150110)); t237993; });
(void)({ const Value t237994 = get(self, NM(1016), SITE(150111)); ({ const Value t237995[] = {Value(0.0)}; invoke(t237994, NM(176), SITE(150112), t237995, uint32_t(1)); }); });
}
}
(void)({ const Value t237996 = nose_97806; set(self, NM(3476), t237996, SITE(150113)); t237996; });
(void)({ const Value t237997 = ph_97811; set(self, NM(3477), t237997, SITE(150114)); t237997; });
(void)({ const Value t237998 = nose_97806; set(self, NM(561), t237998, SITE(150115)); t237998; });
(void)({ const Value t237999 = self; const Value t238001 = get(t237999, NM(148), SITE(150116)); const Value t238002 = add(t238001, dt_97805); set(t237999, NM(148), t238002, SITE(150117)); t238002; });
Value R4_97813 = ({ const Value t238003 = get(self, NM(3505), SITE(150118)); truthy(t238003) ? t238003 : Value(0.0); });
(void)({ const Value t238004 = ps_97808; const Value t238006 = get(t238004, NM(553), SITE(150119)); const Value t238007 = add(t238006, Value(({ double t238009 = ({ Value t238008 = (equal(get(self, NM(1901), SITE(150120)), Value(1.0)) ? Value(v_97809) : add(Value(w_97810), R4_97813)); (num(t238008) * num(dt_97805)); }); (t238009 / num(get(g_97807, NM(152), SITE(150121)))); }))); set(t238004, NM(553), t238007, SITE(150122)); t238007; });
(void)({ const Value t238010 = ps_97808; const Value t238012 = get(t238010, NM(488), SITE(150123)); const Value t238013 = add(t238012, Value(({ double t238015 = ({ Value t238014 = (truthy(get(self, NM(1901), SITE(150124))) ? add(Value(w_97810), R4_97813) : Value(v_97809)); (num(t238014) * num(dt_97805)); }); (t238015 / num(get(g_97807, NM(3215), SITE(150125)))); }))); set(t238010, NM(488), t238013, SITE(150126)); t238013; });
if ((equal(get(self, NM(56), SITE(150127)), TX(134)) && !truthy(get(self, NM(2037), SITE(150128))))) {
(void)({ const Value t238016 = ps_97808; const Value t238018 = get(t238016, NM(954), SITE(150129)); const Value t238019 = add(t238018, Value(({ double t238022 = (({ double t238021 = (num(({ const Value t238020 = get(t_97804, NM(0), SITE(150130)); truthy(t238020) ? t238020 : Value(0.0); })) * 0.45); (t238021 * G.TAU63_4500); }) / 60.0); (t238022 * num(dt_97805)); }))); set(t238016, NM(954), t238019, SITE(150131)); t238019; });
}
if (!truthy(get(self, NM(438), SITE(150132)))) {
{
Value c2_97814 = get(self, NM(1366), SITE(150133));
(void)({ const double t238023 = 1.0; set(c2_97814, NM(1363), Value(t238023), SITE(150134)); t238023; });
(void)({ const Value t238024 = nose_97806; set(c2_97814, NM(3473), t238024, SITE(150135)); t238024; });
(void)({ const double t238025 = 0.36; set(c2_97814, NM(53), Value(t238025), SITE(150136)); t238025; });
(void)({ const double t238026 = 0.0; set(c2_97814, NM(1029), Value(t238026), SITE(150137)); t238026; });
return undefined;
}
}
(void)({ const double t238028 = ({ double t238027 = ((-0.55) + (0.45 * std::sin((num(get(self, NM(148), SITE(150138))) * 0.31)))); (t238027 + (0.2 * std::sin((num(get(self, NM(148), SITE(150139))) * 0.83)))); }); set(self, NM(288), Value(t238028), SITE(150140)); t238028; });
if (truthy(get(self, NM(2037), SITE(150141)))) {
(void)({ const Value t238029 = self; ({ const Value t238030[] = {dt_97805, t_97804}; invoke(t238029, NM(3527), SITE(150142), t238030, uint32_t(2)); }); });
} else {
(void)({ const double t238031 = 0.0; set(self, NM(252), Value(t238031), SITE(150143)); t238031; });
}
if (less(get(self, NM(438), SITE(150144)), Value(1.0), 1)) {
(void)({ const Value t238032 = get(self, NM(2367), SITE(150145)); ({ const Value t238033[] = {t_97804, dt_97805, add(Value(std::fabs(v_97809)), ({ const Value t238034 = get(self, NM(3528), SITE(150146)); truthy(t238034) ? t238034 : Value(0.0); }))}; invoke(t238032, NM(413), SITE(150147), t238033, uint32_t(3)); }); });
}
(void)({ const Value t238035 = self; ({ const Value t238036[] = {t_97804, dt_97805, Value(v_97809), Value(w_97810)}; invoke(t238035, NM(6), SITE(150148), t238036, uint32_t(4)); }); });
(void)({ const Value t238037 = self; ({ const Value t238038[] = {t_97804, dt_97805, Value(v_97809), Value(w_97810)}; invoke(t238037, NM(1742), SITE(150149), t238038, uint32_t(4)); }); });
(void)({ const Value t238039 = self; ({ const Value t238040[] = {t_97804, dt_97805, Value(v_97809), Value(w_97810)}; invoke(t238039, NM(3529), SITE(150150), t238040, uint32_t(4)); }); });
(void)({ const Value t238041 = self; ({ const Value t238042[] = {t_97804, dt_97805, Value(v_97809)}; invoke(t238041, NM(2976), SITE(150151), t238042, uint32_t(3)); }); });
(void)({ const Value t238043 = self; ({ const Value t238044[] = {t_97804, dt_97805, Value(v_97809)}; invoke(t238043, NM(483), SITE(150152), t238044, uint32_t(3)); }); });
(void)({ const Value t238045 = self; ({ const Value t238046[] = {dt_97805}; invoke(t238045, NM(2553), SITE(150153), t238046, uint32_t(1)); }); });
(void)({ const Value t238047 = self; ({ const Value t238048[] = {t_97804, dt_97805, Value(v_97809)}; invoke(t238047, NM(922), SITE(150154), t238048, uint32_t(3)); }); });
(void)({ const Value t238049 = self; const Value t238051 = get(t238049, NM(3486), SITE(150155)); const Value t238052 = add(t238051, Value(({ double t238054 = ({ Value t238053 = get(self, NM(3485), SITE(150156)); (num(t238053) - num(get(self, NM(3486), SITE(150157)))); }); (t238054 * Jmin(1.0, (num(dt_97805) * 5.0))); }))); set(t238049, NM(3486), t238052, SITE(150158)); t238052; });
if (truthy(({ const Value t238055 = get(self, NM(1434), SITE(150159)); !truthy(t238055) ? t238055 : Value(less(get(self, NM(3486), SITE(150160)), Value(0.985), 1)); }))) {
{
Value was_97815 = get(self, NM(972), SITE(150161));
(void)({ const Value t238056 = self; const Value t238058 = get(t238056, NM(972), SITE(150162)); const Value t238059 = add(t238058, dt_97805); set(t238056, NM(972), t238059, SITE(150163)); t238059; });
if ((less(was_97815, Value(0.5), 0) && less(get(self, NM(972), SITE(150164)), Value(0.5), 3))) {
{
{ double n3_97816 = 0.0;
for (; (n3_97816 < 7.0); (n3_97816 = (n3_97816 + 1.0))) {
(void)({ const Value t238061 = self; ({ const Value t238062[] = {Value(5.0), Value(({ Value t238064 = ({ Value t238063 = get(self, NM(237), SITE(150165)); add(t238063, get(get(self, NM(877), SITE(150166)), NM(1881), SITE(150167))); }); (num(t238064) - (num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))) * 0.8)); })), Value(0.05), Value((num(call(G.bi_3734, undefined, nullptr, uint32_t(0))) * 1.2)), Value(0.3), Value(1.3), Value(0.8)}; invoke(t238061, NM(822), SITE(150168), t238062, uint32_t(7)); }); });
} }
}
}
}
}
(void)({ const Value t238065 = self; const Value t238067 = get(t238065, NM(1304), SITE(150169)); const Value t238068 = add(t238067, Value(({ double t238070 = ({ Value t238069 = get(self, NM(3484), SITE(150170)); (num(t238069) - num(get(self, NM(1304), SITE(150171)))); }); (t238070 * Jmin(1.0, (num(dt_97805) * 4.0))); }))); set(t238065, NM(1304), t238068, SITE(150172)); t238068; });
(void)({ const double t238071 = 0.0; set(self, NM(1714), Value(t238071), SITE(150173)); t238071; });
{ Value i_97817 = lengthOf(get(self, NM(155), SITE(150174)), SITE(150175));
for (; truthy(({ const double t238073 = num(i_97817); i_97817 = Value((t238073 - 1.0)); t238073; })); ) {
{
Value a2_97818 = ({ Value t238074 = get(self, NM(155), SITE(150176)); element(t238074, i_97817); }); Value u_97819 = get(a2_97818, NM(147), SITE(150177));
(void)({ const Value t238075 = a2_97818; const Value t238077 = get(t238075, NM(1164), SITE(150178)); const Value t238078 = add(t238077, dt_97805); set(t238075, NM(1164), t238078, SITE(150179)); t238078; });
(void)({ const Value t238079 = a2_97818; ({ const Value t238080[] = {dt_97805}; invoke(t238079, NM(413), SITE(150180), t238080, uint32_t(1)); }); });
Value n3_97820 = ({ const Value t238081 = get(a2_97818, NM(236), SITE(150181)); !truthy(t238081) ? t238081 : get(get(a2_97818, NM(236), SITE(150182)), NM(140), SITE(150183)); });
if (equal(n3_97820, TX(811))) {
(void)({ const Value t238082 = self; ({ const Value t238083[] = {a2_97818, dt_97805}; invoke(t238082, NM(3530), SITE(150184), t238083, uint32_t(2)); }); });
}
if (((equal(n3_97820, TX(810)) && less(u_97819, Value(0.5), 2)) && less(get(a2_97818, NM(147), SITE(150185)), Value(0.5), 1))) {
{
(void)({ const Value t238084 = ps_97808; const Value t238086 = get(t238084, NM(3500), SITE(150186)); const Value t238087 = add(t238086, Value(0.22)); set(t238084, NM(3500), t238087, SITE(150187)); t238087; });
(void)({ const Value t238088 = ps_97808; const Value t238090 = get(t238088, NM(3499), SITE(150188)); const double t238091 = (num(t238090) - 0.15); set(t238088, NM(3499), Value(t238091), SITE(150189)); t238091; });
(void)({ const Value t238092 = self; ({ const Value t238093[] = {a2_97818}; invoke(t238092, NM(2322), SITE(150190), t238093, uint32_t(1)); }); });
}
}
if (truthy(get(a2_97818, NM(885), SITE(150191)))) {
(void)({ const Value t238094 = get(self, NM(155), SITE(150192)); ({ const Value t238095[] = {i_97817, Value(1.0)}; invoke(t238094, NM(333), SITE(150193), t238095, uint32_t(2)); }); });
}
}
} }
if ((((((less(ph_97811, Value(4.0), 3) || (((less(ph_97811, Value(2.0), 3) || !truthy(get(self, NM(75), SITE(150194)))) && (v_97809 < 0.3)) && (((less(get(t_97804, NM(1893), SITE(150195)), Value(0.0), 2) || less(get(t_97804, NM(1900), SITE(150196)), Value(0.0), 2)) || less(get(t_97804, NM(2426), SITE(150197)), Value(0.0), 2)) || ((less(get(t_97804, NM(2126), SITE(150198)), Value(0.0), 1) && !truthy(get(self, NM(75), SITE(150199)))) && !less(({ const Value t238097 = ({ const Value t238096 = get(t_97804, NM(574), SITE(150200)); !t238096.none() ? t238096 : get(t_97804, NM(2691), SITE(150201)); }); !t238097.none() ? t238097 : Value(0.0); }), Value(0.05), 1))))) && !truthy(get(self, NM(2037), SITE(150202)))) && !truthy(get(self, NM(2388), SITE(150203)))) && !truthy(get(self, NM(1470), SITE(150204)))) && less(({ const Value t238098 = self; const Value t238100 = get(t238098, NM(3483), SITE(150205)); const Value t238101 = add(t238100, dt_97805); set(t238098, NM(3483), t238101, SITE(150206)); t238101; }), Value(0.7), 1))) {
{
(void)({ const bool t238102 = true; set(self, NM(2388), Value(t238102), SITE(150207)); t238102; });
(void)({ const Value t238103 = self; ({ const Value t238104[] = {t_97804}; invoke(t238103, NM(476), SITE(150208), t238104, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t238109 = get(self, NM(2910), SITE(150209)); !truthy(t238109) ? t238109 : Value(less(({ const Value t238105 = get(self, NM(2910), SITE(150210)); const Value t238107 = get(t238105, NM(147), SITE(150211)); const Value t238108 = add(t238107, dt_97805); set(t238105, NM(147), t238108, SITE(150212)); t238108; }), Value(4.2), 1)); }))) {
(void)({ const Value t238110 = null; set(self, NM(2910), t238110, SITE(150213)); t238110; });
}
if (truthy(({ const Value t238119 = ({ const Value t238116 = ({ const Value t238115 = ({ const Value t238114 = ({ const Value t238113 = ({ const Value t238112 = ({ const Value t238111 = get(self, NM(1682), SITE(150214)); !truthy(t238111) ? t238111 : Value(!truthy(get(self, NM(2037), SITE(150215)))); }); !truthy(t238112) ? t238112 : Value(!truthy(get(self, NM(75), SITE(150216)))); }); !truthy(t238113) ? t238113 : Value(less(get(t_97804, NM(2126), SITE(150217)), Value(0.0), 1)); }); !truthy(t238114) ? t238114 : Value(less(get(t_97804, NM(1893), SITE(150218)), Value(0.0), 1)); }); !truthy(t238115) ? t238115 : Value(less(get(t_97804, NM(1900), SITE(150219)), Value(0.0), 1)); }); !truthy(t238116) ? t238116 : Value(less(get(t_97804, NM(2426), SITE(150220)), Value(0.0), 1)); }); !truthy(t238119) ? t238119 : Value(less(({ const Value t238118 = ({ const Value t238117 = get(t_97804, NM(574), SITE(150221)); !t238117.none() ? t238117 : get(t_97804, NM(2691), SITE(150222)); }); !t238118.none() ? t238118 : Value(0.0); }), Value(0.05), 1)); }))) {
{
(void)({ const double t238120 = 0.0; set(get(self, NM(155), SITE(150223)), NM(54), Value(t238120), SITE(150224)); t238120; });
(void)({ const Value t238121 = null; set(self, NM(1682), t238121, SITE(150225)); t238121; });
(void)({ const bool t238122 = true; set(ps_97808, NM(1131), Value(t238122), SITE(150226)); t238122; });
(void)({ const double t238124 = ({ const double t238123 = 0.0; set(self, NM(3486), Value(t238123), SITE(150227)); t238123; }); set(self, NM(3485), Value(t238124), SITE(150228)); t238124; });
(void)({ const bool t238125 = false; set(self, NM(2388), Value(t238125), SITE(150229)); t238125; });
(void)({ const double t238126 = 0.0; set(self, NM(3483), Value(t238126), SITE(150230)); t238126; });
}
}
if (truthy(({ const Value t238132 = ({ const Value t238128 = ({ const bool t238127 = less(get(self, NM(438), SITE(150231)), Value(1.0), 1); !t238127 ? Value(t238127) : get(self, NM(1682), SITE(150232)); }); !truthy(t238128) ? t238128 : Value(!truthy(get(self, NM(895), SITE(150233)))); }); !truthy(t238132) ? t238132 : ({ const Value t238131 = get(self, NM(2150), SITE(150234)); truthy(t238131) ? t238131 : ({ const Value t238129 = self; ({ const Value t238130[] = {t_97804}; invoke(t238129, NM(1766), SITE(150235), t238130, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t238133 = self; ({ const Value t238134[] = {dt_97805}; invoke(t238133, NM(3531), SITE(150236), t238134, uint32_t(1)); }); });
}
(void)({ const Value t238135 = self; ({ const Value t238136[] = {t_97804, dt_97805}; invoke(t238135, NM(716), SITE(150237), t238136, uint32_t(2)); }); });
return undefined;
}
// thrown 145128
Value w16781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_98691 = c[0]; Value e_98692 = c[1]; Value X_98693 = c[2]; 
Value a2_98694 = ({ Value t240628; t240628 = ({ const Value t240629 = get(self, NM(527), SITE(152516)); if (t240629.none()) goto L240627; get(t240629, NM(1682), SITE(152517)); }); L240627: t240628; }); Value s2_98695 = ({ Value t240631; t240631 = ({ const Value t240632 = a2_98694; if (t240632.none()) goto L240630; get(t240632, NM(77), SITE(152518)); }); L240630: t240631; });
if ((!truthy(s2_98695) || !equal(get(self, NM(56), SITE(152519)), TX(2679)))) {
return o_98691;
}
Value n3_98696 = ({ const Value t240633[] = {Value((num(get(self, NM(147), SITE(152520))) / 0.08))}; call(G.clamp20_4581, undefined, t240633, uint32_t(1)); }); Value lean5_98697 = element(s2_98695, 1.0); Value y_98698 = add(({ Value t240635 = element(s2_98695, 0.0); add(t240635, ({ const Value t240634 = get(a2_98694, NM(8), SITE(152521)); truthy(t240634) ? t240634 : Value(0.0); })); }), Value((std::cos(num(lean5_98697)) * 0.62))); double x_98699 = ((({ Value t240637 = get(a2_98694, NM(7), SITE(152522)); Jmin(num(t240637), num(({ const Value t240636 = self; invoke(t240636, NM(971), SITE(152523), nullptr, uint32_t(0)); }))); }) - num(X_98693)) + (std::sin(num(lean5_98697)) * 0.3));
(void)({ const Value t240639 = ({ const Value t240638[] = {get(o_98691, NM(196), SITE(152524)), Value((x_98699 - num(element(e_98692, 2.0)))), n3_98696}; call(G.mix14_4582, undefined, t240638, uint32_t(3)); }); set(o_98691, NM(196), t240639, SITE(152525)); t240639; });
(void)({ const Value t240641 = ({ const Value t240640[] = {get(o_98691, NM(878), SITE(152526)), Value((Jmax(0.35, num(y_98698)) - num(element(e_98692, 1.0)))), n3_98696}; call(G.mix14_4582, undefined, t240640, uint32_t(3)); }); set(o_98691, NM(878), t240641, SITE(152527)); t240641; });
(void)({ const Value t240642 = o_98691; const Value t240644 = get(t240642, NM(152), SITE(152528)); const double t240645 = (num(t240644) * (1.0 - num(n3_98696))); set(t240642, NM(152), Value(t240645), SITE(152529)); t240645; });
(void)({ const double t240648 = (num(({ const Value t240646[] = {Value(({ double t240647 = ((-(num(lean5_98697) - 0.2)) * 0.6); (t240647 - (Jmax(0.0, num(element(s2_98695, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp20_4581, undefined, t240646, uint32_t(3)); })) * num(n3_98696)); set(o_98691, NM(184), Value(t240648), SITE(152530)); t240648; });
(void)({ const double t240651 = ({ double t240650 = (num(element(get(self, NM(131), SITE(152531)), 2.0)) * 0.22); (t240650 * num(({ const Value t240649[] = {Value((num(get(self, NM(147), SITE(152532))) / 0.5))}; call(G.ease10_4583, undefined, t240649, uint32_t(1)); }))); }); set(o_98691, NM(553), Value(t240651), SITE(152533)); t240651; });
(void)({ const double t240654 = ({ double t240653 = (num(element(get(self, NM(131), SITE(152534)), 1.0)) * 0.18); (t240653 * num(({ const Value t240652[] = {Value((num(get(self, NM(147), SITE(152535))) / 0.6))}; call(G.ease10_4583, undefined, t240652, uint32_t(1)); }))); }); set(o_98691, NM(632), Value(t240654), SITE(152536)); t240654; });
(void)({ const Value t240655 = n3_98696; set(o_98691, NM(955), t240655, SITE(152537)); t240655; });
return o_98691;
}
// at15 146726
Value w16944(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t242808 = get(self, NM(107), SITE(154662)); ({ const Value t242809[] = {TX(13958)}; invoke(t242808, NM(2417), SITE(154663), t242809, uint32_t(1)); }); });
}
// function 147350
Value w17016(const Call& c) { (void)c;     Value p2_99646 = c[0]; 
return get(get(p2_99646, NM(154), SITE(155406)), NM(936), SITE(155407));
}
// seated 147898
Value w17051(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_99766 = c[0]; 
return ({ const Value t244185 = get(self, NM(567), SITE(155966)); const Value t244186 = get(c2_99766, NM(936), SITE(155967)); Value t244184 = element(t244185, t244186); if (!truthy(t244184)) { t244184 = made(SHAPE(2329), {Value(({ double t244189 = (less(({ const Value t244187 = self; invoke(t244187, NM(1295), SITE(155968), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t244189 * (0.15 + (0.7 * num(({ const Value t244188 = self; invoke(t244188, NM(1295), SITE(155969), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t244190 = self; invoke(t244190, NM(1295), SITE(155970), nullptr, uint32_t(0)); })))))}); put(t244185, t244186, t244184); } t244184; });
}
// fade 148160
Value w17098(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_99902 = c[0]; Value to_99903 = c[1]; Value s2_99904 = c[2]; Value end_99905 = c[3]; 
if (!truthy(({ Value t244659; t244659 = ({ const Value t244660 = b_99902; if (t244660.none()) goto L244658; get(t244660, NM(657), SITE(156471)); }); L244658: t244659; }))) {
{
if (truthy(b_99902)) {
(void)({ const bool t244661 = true; set(b_99902, NM(2187), Value(t244661), SITE(156472)); t244661; });
}
return undefined;
}
}
Value a2_99906 = get(get(self, NM(2047), SITE(156473)), NM(3686), SITE(156474));
(void)({ const Value t244662 = get(get(b_99902, NM(657), SITE(156475)), NM(657), SITE(156476)); ({ const Value t244663[] = {to_99903, a2_99906, Value(Jmax(0.02, (num(s2_99904) / 3.0)))}; invoke(t244662, NM(3688), SITE(156477), t244663, uint32_t(3)); }); });
if (truthy(end_99905)) {
{ try {
(void)({ const Value t244665 = get(b_99902, NM(871), SITE(156478)); ({ const Value t244666[] = {add(a2_99906, Value((num(s2_99904) * 1.6)))}; invoke(t244665, NM(971), SITE(156479), t244666, uint32_t(1)); }); });
}
 catch (Thrown& t244664) { (void)t244664; 
} }
}
return undefined;
}
// function 148350
Value w17171(const Call& c) { (void)c;     Value e_100014 = c[0]; 
return Value((({ Value t245322 = ({ const Value t245318 = e_100014; ({ const Value t245319[] = {TX(2089), TX(56), TX(14129)}; invoke(t245318, NM(53), SITE(156890), t245319, uint32_t(3)); }); }); (num(t245322) * num(({ const Value t245320 = e_100014; ({ const Value t245321[] = {Value(0.0), Value(5.0)}; invoke(t245320, NM(394), SITE(156891), t245321, uint32_t(2)); }); }))); }) * 0.8));
}
// function 148436
Value w17250(const Call& c) { Globals& G = *now_; (void)c;     Value e_100093 = c[0]; 
return Value((({ Value t245854 = ({ const Value t245851 = e_100093; ({ const Value t245852[] = {TX(56)}; invoke(t245851, NM(53), SITE(157134), t245852, uint32_t(1)); }); }); (num(t245854) * num(({ const Value t245853[] = {e_100093}; call(G.work_4693, undefined, t245853, uint32_t(1)); }))); }) * 0.22));
}
// function 148451
Value w17265(const Call& c) { Globals& G = *now_; (void)c;     Value e_100108 = c[0]; 
return Value(({ double t246013 = ({ Value t246012 = (equal(get(e_100108, NM(78), SITE(157199)), TX(57)) ? ({ const Value t246004[] = {e_100108, TX(14136), TX(8070), TX(14139)}; call(G.at13_4690, undefined, t246004, uint32_t(4)); }) : (equal(get(e_100108, NM(78), SITE(157198)), TX(136)) ? Value(({ Value t246009 = ({ const Value t246005 = e_100108; ({ const Value t246006[] = {TX(3378)}; invoke(t246005, NM(53), SITE(157196), t246006, uint32_t(1)); }); }); (num(t246009) * num(({ const Value t246007 = e_100108; ({ const Value t246008[] = {Value(100.0), Value(300.0)}; invoke(t246007, NM(411), SITE(157197), t246008, uint32_t(2)); }); }))); })) : ({ const Value t246010[] = {e_100108, TX(1956), TX(8541), TX(6783)}; call(G.at13_4690, undefined, t246010, uint32_t(4)); }))); (num(t246012) * num(({ const Value t246011[] = {e_100108, Value(7.0), Value(17.5)}; call(G.hours_4691, undefined, t246011, uint32_t(3)); }))); }); (t246013 * (equal(get(e_100108, NM(1957), SITE(157200)), Value(0.0)) ? 0.1 : 0.45)); }));
}
// function 148522
Value w17325(const Call& c) { (void)c;     Value e_100171 = c[0]; 
return Value(1.0);
}
// function 148716
Value w17480(const Call& c) { (void)c;     Value e_100331 = c[0]; 
return Value((equal(get(e_100331, NM(435), SITE(157903)), TX(1464)) ? 0.8 : (equal(get(e_100331, NM(435), SITE(157902)), TX(2149)) ? 0.6 : (equal(get(e_100331, NM(435), SITE(157901)), TX(178)) ? 0.5 : 0.0))));
}
// constructor 148725
Value w17482(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_100334 = c[0]; Value t247329 = c[1]; if (t247329.undef()) t247329 = Value(object()); const Value t247330 = t247329; needObject(t247330); Value t247331 = get(t247330, NM(1296), SITE(157906)); if (t247331.undef()) t247331 = get(global(NM(14), SITE(157907)), NM(1296), SITE(157908)); Value random_100335 = t247331; Value t247332 = get(t247330, NM(1969), SITE(157909)); if (t247332.undef()) t247332 = null; Value log_100336 = t247332; 
(void)({ const Value t247333 = host4_100334; set(self, NM(137), t247333, SITE(157910)); t247333; });
(void)({ const Value t247334 = random_100335; set(self, NM(1295), t247334, SITE(157911)); t247334; });
(void)({ const Value t247335 = log_100336; set(self, NM(1969), t247335, SITE(157912)); t247335; });
(void)({ const Value t247336 = self; invoke(t247336, NM(193), SITE(157913), nullptr, uint32_t(0)); });
return self;
}
// function 149008
Value w17517(const Call& c) { (void)c;   const Value r_100450 = c.fn->held_()[0]; const Value m3_100453 = c.fn->held_()[1];  Value q2_100466 = c[0]; 
return Value((({ Value t247956 = get(q2_100466, NM(182), SITE(158488)); equal(t247956, get(r_100450, NM(182), SITE(158489))); }) && !truthy(get(m3_100453, NM(3749), SITE(158490)))));
}
// function 149477
Value w17575(const Call& c) { (void)c;     Value r_100683 = c[0]; 
return ({ const Value t248650 = r_100683; invoke(t248650, NM(1242), SITE(159153), nullptr, uint32_t(0)); });
}
// call 149550
Value w17583(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100725 = c[0]; 
if ((less(get(self, NM(144), SITE(159301)), Value(0.004), 0) || !truthy(({ Value t248827 = get(self, NM(3638), SITE(159302)); element(t248827, get(q2_100725, NM(158), SITE(159303))); })))) {
return null;
}
double from3_100726 = ({ double t248830 = ({ Value t248828 = get(q2_100725, NM(7), SITE(159304)); (num(t248828) - num(get(get(self, NM(3772), SITE(159305)), NM(1798), SITE(159306)))); }); Value t248831 = get(q2_100725, NM(133), SITE(159307)); Jhypot({t248830, num(t248831), num(({ const Value t248829 = get(q2_100725, NM(197), SITE(159308)); truthy(t248829) ? t248829 : Value(0.0); }))}); });
return ({ const Value t248832 = self; ({ const Value t248833[] = {made(SHAPE(2375), {get(q2_100725, NM(158), SITE(159309)), get(q2_100725, NM(182), SITE(159310)), made(SHAPE(602), {get(q2_100725, NM(7), SITE(159311)), get(q2_100725, NM(133), SITE(159312)), ({ const Value t248834 = get(q2_100725, NM(197), SITE(159313)); truthy(t248834) ? t248834 : Value(0.0); })}), ({ const Value t248835 = get(q2_100725, NM(2693), SITE(159314)); truthy(t248835) ? t248835 : Value(0.0); }), get(q2_100725, NM(3752), SITE(159315)), Value(Jmax(5.0, from3_100726)), Value(((-18.0) + (0.7 * (({ Value t248836 = get(q2_100725, NM(3752), SITE(159316)); Jmin(num(t248836), (46.0 + (0.5 * (num(get(q2_100725, NM(3752), SITE(159317))) - 46.0)))); }) - 45.0)))), Value(0.0), Value(0.0), ({ const Value t248837 = get(q2_100725, NM(1614), SITE(159318)); truthy(t248837) ? t248837 : Value(1.0); }), TX(1813), ({ const Value t248838 = get(q2_100725, NM(3670), SITE(159319)); truthy(t248838) ? t248838 : Value(1.0); }), ({ const Value t248839 = get(q2_100725, NM(485), SITE(159320)); truthy(t248839) ? t248839 : Value(0.0); }), Value((num(({ const Value t248840 = self; invoke(t248840, NM(1295), SITE(159321), nullptr, uint32_t(0)); })) * 99.0)), get(q2_100725, NM(125), SITE(159322))})}; invoke(t248832, NM(959), SITE(159323), t248833, uint32_t(1)); }); });
}
// function 150881
Value w17732(const Call& c) { (void)c;   const Value files_101308 = c.fn->held_()[0]; const Value n3_101315 = c.fn->held_()[1];  Value e_101316 = c[0]; 
return ({ const Value t250836 = global(NM(2330), SITE(161201)); ({ const Value t250837[] = {TX(14233), element(files_101308, n3_101315), e_101316}; invoke(t250836, NM(36), SITE(161202), t250837, uint32_t(3)); }); });
}
// four2 152347
Value w17888(const Call& c) { (void)c;     Value c2_102005 = c[0]; Value a2_102006 = c[1]; Value p_102007 = c[2]; Value b_102008 = c[3]; Value q2_102009 = c[4]; Value g_102010 = c[5]; Value r_102011 = c[6]; Value h4_102012 = c[7]; Value s2_102013 = c[8]; 
double u_102014 = ({ double t252908 = ({ double t252906 = (num(b_102008) - num(a2_102006)); (t252906 * (num(r_102011) - num(p_102007))); }); (t252908 - ({ double t252907 = (num(g_102010) - num(a2_102006)); (t252907 * (num(q2_102009) - num(p_102007))); })); }); double v_102015 = ({ double t252911 = ({ double t252909 = (num(g_102010) - num(a2_102006)); (t252909 * (num(s2_102013) - num(p_102007))); }); (t252911 - ({ double t252910 = (num(h4_102012) - num(a2_102006)); (t252910 * (num(r_102011) - num(p_102007))); })); });
if (((u_102014 + v_102015) > 0.0)) {
{
if ((equal(get(c2_102005, NM(327), SITE(162894)), Value(true)) && ((u_102014 * v_102015) >= 0.0))) {
return ({ const Value t252912 = c2_102005; ({ const Value t252913[] = {a2_102006, p_102007, b_102008, q2_102009, g_102010, r_102011, h4_102012, s2_102013}; invoke(t252912, NM(3834), SITE(162895), t252913, uint32_t(8)); }); });
}
(void)({ const Value t252914 = c2_102005; ({ const Value t252915[] = {a2_102006, p_102007}; invoke(t252914, NM(181), SITE(162896), t252915, uint32_t(2)); }); });
(void)({ const Value t252916 = c2_102005; ({ const Value t252917[] = {b_102008, q2_102009}; invoke(t252916, NM(180), SITE(162897), t252917, uint32_t(2)); }); });
(void)({ const Value t252918 = c2_102005; ({ const Value t252919[] = {g_102010, r_102011}; invoke(t252918, NM(180), SITE(162898), t252919, uint32_t(2)); }); });
(void)({ const Value t252920 = c2_102005; ({ const Value t252921[] = {h4_102012, s2_102013}; invoke(t252920, NM(180), SITE(162899), t252921, uint32_t(2)); }); });
}
} else {
{
if ((equal(get(c2_102005, NM(327), SITE(162900)), Value(true)) && ((u_102014 * v_102015) >= 0.0))) {
return ({ const Value t252922 = c2_102005; ({ const Value t252923[] = {a2_102006, p_102007, h4_102012, s2_102013, g_102010, r_102011, b_102008, q2_102009}; invoke(t252922, NM(3834), SITE(162901), t252923, uint32_t(8)); }); });
}
(void)({ const Value t252924 = c2_102005; ({ const Value t252925[] = {a2_102006, p_102007}; invoke(t252924, NM(181), SITE(162902), t252925, uint32_t(2)); }); });
(void)({ const Value t252926 = c2_102005; ({ const Value t252927[] = {h4_102012, s2_102013}; invoke(t252926, NM(180), SITE(162903), t252927, uint32_t(2)); }); });
(void)({ const Value t252928 = c2_102005; ({ const Value t252929[] = {g_102010, r_102011}; invoke(t252928, NM(180), SITE(162904), t252929, uint32_t(2)); }); });
(void)({ const Value t252930 = c2_102005; ({ const Value t252931[] = {b_102008, q2_102009}; invoke(t252930, NM(180), SITE(162905), t252931, uint32_t(2)); }); });
}
}
(void)({ const Value t252932 = c2_102005; invoke(t252932, NM(179), SITE(162906), nullptr, uint32_t(0)); });
return undefined;
}
// rest 153676
Value w18039(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t254980 = ({ const double t254979 = ({ const double t254978 = 0.0; set(self, NM(135), Value(t254978), SITE(164758)); t254978; }); set(self, NM(251), Value(t254979), SITE(164759)); t254979; }); set(self, NM(121), Value(t254980), SITE(164760)); t254980; });
(void)({ const Value t254981 = ({ 0.0; undefined; }); set(self, NM(1226), t254981, SITE(164761)); t254981; });
return undefined;
}
// function 154030
Value w18071(const Call& c) { (void)c;   const Value w_102953 = c.fn->held_()[0];  Value d_102954 = c[0]; 
return ({ const Value t255453 = w_102953; ({ const Value t255454[] = {d_102954}; invoke(t255453, NM(1244), SITE(165311), t255454, uint32_t(1)); }); });
}
// load 154125
Value w18084(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t255525 = ({ const Value t255524 = get(self, NM(1747), SITE(165405)); !truthy(t255524) ? t255524 : Value(!truthy(get(self, NM(1500), SITE(165406)))); }); !truthy(t255525) ? t255525 : Value(!truthy(get(self, NM(2744), SITE(165407)))); }))) {
(void)({ const Value t255530 = ({ const Value t255528 = ({ const Value t255526 = global(NM(2999), SITE(165408)); ({ const Value t255527[] = {G.ride_exports_4289}; invoke(t255526, NM(3000), SITE(165409), t255527, uint32_t(1)); }); }); ({ const Value t255529[] = {Value(function(w18085, "", 1, {self}, 2)), Value(function(w18086, "", 1, {self}, 2))}; invoke(t255528, NM(1245), SITE(165410), t255529, uint32_t(2)); }); }); set(self, NM(2744), t255530, SITE(165411)); t255530; });
}
return undefined;
}
// function 154358
Value w18104(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_103055 = c[0]; 
return ({ const Value t255974 = get(get(self, NM(3587), SITE(165943)), NM(1543), SITE(165944)); ({ const Value t255975[] = {TX(14214), h4_103055}; invoke(t255974, NM(194), SITE(165945), t255975, uint32_t(2)); }); });
}
// peak3 154709
Value f18149(Value X_103299, Value y2_103300, Value x_103162, Value soft9_103185) { 
(void)f18147(listed({listed({Value(0.0), Value(0.0)}), listed({Value(4.6), Value((-9.0))}), listed({Value(7.2), Value((-4.2))}), listed({Value(8.8), Value((-6.6))}), listed({Value(12.6), Value(0.0)}), listed({Value(0.0), Value(0.0)})}), X_103299, y2_103300, x_103162, soft9_103185);
(void)f18147(listed({listed({Value(2.9), Value((-5.6))}), listed({Value(4.4), Value((-4.6))}), listed({Value(6.2), Value((-6.0))})}), X_103299, y2_103300, x_103162, soft9_103185);
return undefined;
}
Value w18149(const Call& c) { (void)c; const Value x_103162 = c.fn->held_()[0]; const Value soft9_103185 = c.fn->held_()[1]; return Value(f18149(c[0], c[1], x_103162, soft9_103185)); }
// log 156839
Value w18338(const Call& c) { (void)c;     Value x_103937 = c[0]; Value k_103938 = c[1]; 
return (equal(k_103938, TX(1282)) ? TX(14665) : TX(14666));
}
// tease 156998
Value w18387(const Call& c) { (void)c;      
return TX(14835);
}
// log 157499
Value w18528(const Call& c) { (void)c;      
return TX(15435);
}
// money 157865
Value w18598(const Call& c) { (void)c;     Value v_104190 = c[0]; 
return ({ Value t258512 = add((less(v_104190, Value(0.0), 0) ? TX(4837) : TX(2)), TX(15529)); add(t258512, ({ const Value t258510 = ({ const Value t258509 = Value(std::fabs(Jround(num(v_104190)))); invoke(t258509, NM(1014), SITE(168667), nullptr, uint32_t(0)); }); ({ const Value t258511[] = {regex(TX(15530), "g"), TX(1)}; invoke(t258510, NM(1561), SITE(168668), t258511, uint32_t(2)); }); })); });
}
// baseOf2 158168
Value w18652(const Call& c) { Globals& G = *now_; (void)c;     Value i_104292 = c[0]; 
Value c2_104293 = element(G.CARS4_4928, i_104292);
return made(SHAPE(2516), {get(c2_104293, NM(1972), SITE(168745)), get(c2_104293, NM(107), SITE(168746)), get(c2_104293, NM(2072), SITE(168747)), get(c2_104293, NM(1974), SITE(168748)), get(c2_104293, NM(2071), SITE(168749))});
}
// landOf3 158407
Value w18727(const Call& c) { Globals& G = *now_; (void)c;     Value id_104441 = c[0]; 
Value t_104442 = ({ const Value t258933 = Value(toStr(({ const Value t258932 = id_104441; !t258932.none() ? t258932 : TX(2); }))); invoke(t258933, NM(2035), SITE(168941), nullptr, uint32_t(0)); });
return (truthy(element(G.LAND2_5062, t_104442)) ? t_104442 : (truthy(({ const Value t258944 = regex(TX(15564), ""); ({ const Value t258945[] = {t_104442}; invoke(t258944, NM(225), SITE(168947), t258945, uint32_t(1)); }); })) ? TX(42) : (truthy(({ const Value t258942 = regex(TX(15563), ""); ({ const Value t258943[] = {t_104442}; invoke(t258942, NM(225), SITE(168946), t258943, uint32_t(1)); }); })) ? TX(34) : (truthy(({ const Value t258940 = regex(TX(15562), ""); ({ const Value t258941[] = {t_104442}; invoke(t258940, NM(225), SITE(168945), t258941, uint32_t(1)); }); })) ? TX(74) : (truthy(({ const Value t258938 = regex(TX(15561), ""); ({ const Value t258939[] = {t_104442}; invoke(t258938, NM(225), SITE(168944), t258939, uint32_t(1)); }); })) ? TX(33) : (truthy(({ const Value t258936 = regex(TX(15560), ""); ({ const Value t258937[] = {t_104442}; invoke(t258936, NM(225), SITE(168943), t258937, uint32_t(1)); }); })) ? TX(136) : (truthy(({ const Value t258934 = regex(TX(15559), ""); ({ const Value t258935[] = {t_104442}; invoke(t258934, NM(225), SITE(168942), t258935, uint32_t(1)); }); })) ? TX(59) : TX(35))))))));
}
// function 158819
Value w18836(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104549 = c.fn->held_()[0];  Value c2_104550 = c[0]; 
return ({ const Value t259145 = ({ const Value t259142[] = {s2_104549, c2_104550}; call(G.fit_5096, undefined, t259142, uint32_t(2)); }); !truthy(t259145) ? t259145 : ({ const Value t259143 = get(c2_104550, NM(1968), SITE(169113)); ({ const Value t259144[] = {Value(function(w18837, "", 1, {}, 2))}; invoke(t259143, NM(55), SITE(169114), t259144, uint32_t(1)); }); }); });
}
// function 159033
Value w18881(const Call& c) { (void)c;   const Value v_104626 = c.fn->held_()[0];  Value p2_104630 = c[0]; 
return Value(equal(get(p2_104630, NM(154), SITE(169286)), v_104626));
}
// rescue 159334
Value w18909(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104746 = c[0]; 
(void)({ const Value t259847[] = {s2_104746}; call(G.free2_5105, undefined, t259847, uint32_t(1)); });
(void)({ const Value t259848[] = {Value(less(get(s2_104746, NM(1942), SITE(169593)), Value(0.0), 0)), TX(15723)}; call(G.need2_5104, undefined, t259848, uint32_t(2)); });
double v_104747 = ((-num(get(s2_104746, NM(1942), SITE(169594)))) + 500.0);
(void)({ const Value t259854 = ({ Obj* t259849 = object(3); copyInto(t259849, get(s2_104746, NM(2015), SITE(169595))); t259849->put(NM(12), add(({ const Value t259853 = ({ Value t259851; t259851 = ({ const Value t259852 = get(s2_104746, NM(2015), SITE(169596)); if (t259852.none()) goto L259850; get(t259852, NM(12), SITE(169597)); }); L259850: t259851; }); truthy(t259853) ? t259853 : Value(0.0); }), Value(Jround((v_104747 * 1.12))))); t259849->put(NM(1226), Value(v_104747)); Value{t259849}; }); set(s2_104746, NM(2015), t259854, SITE(169598)); t259854; });
(void)f5261(s2_104746, Value(v_104747), TX(3068));
(void)({ const Value t259855[] = {s2_104746, glue({({ const Value t259856[] = {Value(v_104747)}; call(G.money_4917, undefined, t259856, uint32_t(1)); }), TX(15724)}), TX(2799)}; call(G.note_4994, undefined, t259855, uint32_t(3)); });
return undefined;
}
// function 159590
Value w18932(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104768 = c.fn->held_()[0];  Value c3_104800 = c[0]; 
return ({ const bool t260200 = (!truthy(get(c3_104800, NM(1971), SITE(169874))) && ({ Value t260197 = get(c3_104800, NM(951), SITE(169875)); less(t260197, ({ const Value t260196[] = {s2_104768}; call(G.stamp2_5031, undefined, t260196, uint32_t(1)); }), 2); })); !t260200 ? Value(t260200) : ({ const Value t260198 = get(c3_104800, NM(1968), SITE(169876)); ({ const Value t260199[] = {Value(function(w18933, "", 1, {}, 2))}; invoke(t260198, NM(55), SITE(169877), t260199, uint32_t(1)); }); }); });
}
// no 159638
Value w18938(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104820 = c[0]; Value k_104821 = c[1]; 
(void)({ const Value t260261[] = {s2_104820}; call(G.free2_5105, undefined, t260261, uint32_t(1)); });
Value g_104822 = ({ Value t260262 = get(s2_104820, NM(1990), SITE(169933)); element(t260262, num(k_104821)); });
(void)({ const Value t260263[] = {g_104822, TX(15802)}; call(G.need2_5104, undefined, t260263, uint32_t(2)); });
(void)({ const Value t260264 = get(s2_104820, NM(1990), SITE(169934)); ({ const Value t260265[] = {Value(num(k_104821)), Value(1.0)}; invoke(t260264, NM(333), SITE(169935), t260265, uint32_t(2)); }); });
if (less(get(({ Value t260266 = get(s2_104820, NM(2006), SITE(169936)); element(t260266, get(g_104822, NM(1800), SITE(169937))); }), NM(2097), SITE(169938)), Value(2.0), 1)) {
(void)({ const Value t260267 = ({ Value t260271 = get(s2_104820, NM(2006), SITE(169939)); element(t260271, get(g_104822, NM(1800), SITE(169940))); }); const Value t260269 = get(t260267, NM(2097), SITE(169941)); const Value t260270 = add(t260269, Value(1.0)); set(t260267, NM(2097), t260270, SITE(169942)); t260270; });
}
return undefined;
}
// gain 160032
Value w18992(const Call& c) { (void)c;     Value s2_104928 = c[0]; Value e_104929 = c[1]; Value id_104930 = c[2]; Value p_104931 = c[3]; 
Value l_104932 = ({ Value t260512; t260512 = ({ const Value t260514 = ({ Value t260513 = get(s2_104928, NM(2086), SITE(170159)); element(t260513, get(e_104929, NM(2113), SITE(170160))); }); if (t260514.none()) goto L260511; element(t260514, id_104930); }); L260511: t260512; }); double k_104933 = (std::ceil((num(get(s2_104928, NM(1957), SITE(170161))) / 2.0)) - 1.0);
if (truthy(l_104932)) {
(void)({ const Value t260516 = add(({ const Value t260515 = element(l_104932, k_104933); truthy(t260515) ? t260515 : Value(0.0); }), p_104931); put(l_104932, Value(k_104933), t260516); t260516; });
}
return undefined;
}
// homeSum 160414
Value w18999(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104948 = c[0]; 
Value z_104949 = ({ const Value t260535[] = {s2_104948}; call(global(NM(2030), SITE(170180)), undefined, t260535, uint32_t(1)); });
(void)({ const Value t260536 = Value(array()); set(z_104949, NM(2102), t260536, SITE(170181)); t260536; });
(void)({ const Value t260537 = G.A2_5108; ({ const Value t260538[] = {z_104949}; invoke(t260537, NM(465), SITE(170182), t260538, uint32_t(1)); }); });
return ({ Obj* t260539 = object(2); copyInto(t260539, ({ const Value t260540[] = {Value(({ Value t260541 = get(z_104949, NM(1942), SITE(170183)); (num(t260541) - num(get(s2_104948, NM(1942), SITE(170184)))); }))}; call(G.net3_5118, undefined, t260540, uint32_t(1)); })); t260539->put(NM(495), ({ const Value t260542[] = {get(z_104949, NM(2102), SITE(170185))}; call(G.movesText_4997, undefined, t260542, uint32_t(1)); })); Value{t260539}; });
}
// function 161012
Value w19121(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_105156 = c.fn->held_()[0]; const Value f3_105197 = c.fn->held_()[1]; const Value gone2_105160 = c.fn->held_()[2];  Value h4_105198 = c[0]; 
return ({ const Value t261700[] = {({ Value t261702 = ({ const Value t261701[] = {get(c2_105156, NM(135), SITE(171372)), f3_105197}; call(G.finalName_5113, undefined, t261701, uint32_t(2)); }); add(t261702, (equal(h4_105198, TX(2925)) ? TX(2) : TX(16223))); }), listed({TX(4573), get(c2_105156, NM(49), SITE(171373)), f3_105197, h4_105198}), made(SHAPE(753), {({ const Value t261703[] = {get(c2_105156, NM(135), SITE(171374)), h4_105198}; call(G.finalPrice_5111, undefined, t261703, uint32_t(2)); }), Value((equal(h4_105198, TX(2925)) ? 1.0 : 0.0)), ({ const Value t261704[] = {c2_105156, f3_105197, h4_105198}; call(G.finalNote_5114, undefined, t261704, uint32_t(3)); }), gone2_105160})}; call(G.ch_5174, undefined, t261700, uint32_t(3)); });
}
// function 161069
Value w19159(const Call& c) { (void)c;     Value x_105264 = c[0]; Value k_105265 = c[1]; 
return listed({add(k_105265, Value(1.0)), get(x_105264, NM(64), SITE(171664)), get(x_105264, NM(2086), SITE(171665)), get(x_105264, NM(2114), SITE(171666))});
}
// function 162051
Value w19282(const Call& c) { (void)c;   const Value c2_105533 = c.fn->held_()[0];  Value p_105534 = c[0]; 
(void)({ const Value t262720 = p_105534; ({ const Value t262721[] = {Value(0.041), Value(0.0), Value(function(w19283, "", 1, {}, 2))}; invoke(t262720, NM(447), SITE(172593), t262721, uint32_t(3)); }); });
{ double n3_105536 = 0.0;
for (; (n3_105536 < 3.0); (n3_105536 = (n3_105536 + 1.0))) {
{
Value f3_105537 = ({ Value t262723 = get(c2_105533, NM(147), SITE(172594)); f60(t262723, 0.32, n3_105536, Value(3.0), undefined); });
(void)({ const Value t262724 = p_105534; ({ const Value t262725[] = {Value((0.041 + (0.025 * std::sin(({ double t262727 = ({ double t262726 = (num(get(c2_105533, NM(147), SITE(172595))) * 1.6); (t262726 + (n3_105536 * 2.0)); }); (t262727 + (num(f3_105537) * 3.0)); }))))), Value((0.11 + (num(f3_105537) * 0.34))), Value((0.025 + (num(f3_105537) * 0.05))), listed({Value(236.0), Value(238.0), Value(236.0)}), Value((0.34 * std::sin((num(f3_105537) * M_PI))))}; invoke(t262724, NM(329), SITE(172596), t262725, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 162069
Value w19287(const Call& c) { (void)c;   const Value c2_105542 = c.fn->held_()[0];  Value p_105543 = c[0]; 
return ({ const Value t262739 = p_105543; ({ const Value t262740[] = {Value(0.0), Value(0.0), Value(function(w19288, "", 1, {c2_105542}, 2)), Value(0.0), Value(0.9)}; invoke(t262739, NM(447), SITE(172608), t262740, uint32_t(5)); }); });
}
// star 162722
Value w19404(const Call& c) { Globals& G = *now_; (void)c;      
return G.star2_5286;
}
// answer 163612
Value w19510(const Call& c) { (void)c;     Value shop2_106112 = c[0]; Value id_106113 = c[1]; Value n3_106114 = c[2]; Value S37_106115 = c[3]; 
if ((equal(id_106113, TX(967)) || equal(id_106113, TX(3993)))) {
{
(void)({ const Value t264154[] = {TX(6829)}; call(S37_106115, undefined, t264154, uint32_t(1)); });
if ((equal(n3_106114, Value(3.0)) && !truthy(get(shop2_106112, NM(2094), SITE(173798))))) {
(void)({ const Value t264155 = shop2_106112; ({ const Value t264156[] = {TX(2930), TX(16563), Value(0.6)}; invoke(t264155, NM(4013), SITE(173799), t264156, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_106113, TX(3986))) {
{
(void)({ const Value t264157[] = {TX(4449), Value((-6.0))}; call(S37_106115, undefined, t264157, uint32_t(2)); });
if ((!truthy(get(shop2_106112, NM(2094), SITE(173800))) && equal(n3_106114, Value(1.0)))) {
(void)({ const Value t264158 = shop2_106112; ({ const Value t264159[] = {TX(2930), TX(16564), Value(0.5)}; invoke(t264158, NM(4013), SITE(173801), t264159, uint32_t(3)); }); });
}
return Value(true);
}
}
if (equal(id_106113, TX(3990))) {
{
(void)({ const Value t264160[] = {TX(3980), Value((-8.0))}; call(S37_106115, undefined, t264160, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_106113, TX(3991))) {
{
(void)({ const Value t264161[] = {TX(1187), Value((-6.0))}; call(S37_106115, undefined, t264161, uint32_t(2)); });
return Value(true);
}
}
if ((equal(id_106113, TX(3989)) || equal(id_106113, TX(3987)))) {
{
(void)({ const Value t264162[] = {TX(16565)}; call(S37_106115, undefined, t264162, uint32_t(1)); });
return Value(true);
}
}
if (truthy(({ const Value t264163 = id_106113; ({ const Value t264164[] = {TX(1388)}; invoke(t264163, NM(369), SITE(173802), t264164, uint32_t(1)); }); }))) {
{
(void)({ const Value t264165[] = {TX(332)}; call(S37_106115, undefined, t264165, uint32_t(1)); });
return Value(true);
}
}
return Value(false);
}
// function 164555
Value w19672(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106392 = c[0]; 
return ({ const Value t264897[] = {p3_106392, Value(0.14), TX(4120)}; call(G.spanner_1716, undefined, t264897, uint32_t(3)); });
}
// plan 165734
Value w19828(const Call& c) { (void)c;     Value i_106777 = c[0]; Value wide4_106778 = c[1]; Value G17_106779 = c[2]; Value q2_106780 = c[3]; 
Value c2_106781 = get(G17_106779, NM(154), SITE(175184));
return made(SHAPE(2665), {Value(array()), Value(object()), Value((num(c2_106781) - 1.6)), add(c2_106781, Value(1.6)), c2_106781, add(c2_106781, Value(1.2)), Value((num(c2_106781) - 1.6))});
}
// function 165941
Value w19862(const Call& c) { (void)c;   const Value what_106895 = c.fn->held_()[0];  Value p3_106901 = c[0]; 
return ({ const Value t266470[] = {p3_106901}; call(what_106895, undefined, t266470, uint32_t(1)); });
}
// about 167450
Value w19962(const Call& c) { Globals& G = *now_; (void)c;     Value who4_107160 = c[0]; Value when2_107161 = c[1]; 
return ({ const Value t266890 = ({ const Value t266888 = G.LINES7_5479; ({ const Value t266889[] = {Value(function(w19963, "", 1, {who4_107160, when2_107161}, 2))}; invoke(t266888, NM(52), SITE(175643), t266889, uint32_t(1)); }); }); ({ const Value t266891[] = {Value(function(w19964, "", 1, {}, 2))}; invoke(t266890, NM(16), SITE(175644), t266891, uint32_t(1)); }); });
}
// function 167528
Value w19980(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107197 = c[0]; 
const Value t266966 = c2_107197; needObject(t266966); Value P15_107198 = get(t266966, NM(663), SITE(175699)); Value w_107199 = ({ const Value t266967[] = {TX(2929), get(P15_107198, NM(465), SITE(175700))}; construct(G.Way2_5242, t266967, uint32_t(2)); });
(void)({ const Value t266972 = ({ const Value t266970 = ({ const Value t266968 = w_107199; ({ const Value t266969[] = {Value(1.0)}; invoke(t266968, NM(674), SITE(175701), t266969, uint32_t(1)); }); }); ({ const Value t266971[] = {TX(983), Value(1.4)}; invoke(t266970, NM(949), SITE(175702), t266971, uint32_t(2)); }); }); ({ const Value t266973[] = {Value((num(get(P15_107198, NM(152), SITE(175703))) - 0.28))}; invoke(t266972, NM(945), SITE(175704), t266973, uint32_t(1)); }); });
Value t1_107200 = get(w_107199, NM(147), SITE(175705));
(void)({ const Value t266978 = ({ const Value t266976 = ({ const Value t266974 = w_107199; ({ const Value t266975[] = {Value(1.0)}; invoke(t266974, NM(674), SITE(175706), t266975, uint32_t(1)); }); }); ({ const Value t266977[] = {TX(807), Value(1.2)}; invoke(t266976, NM(949), SITE(175707), t266977, uint32_t(2)); }); }); ({ const Value t266979[] = {TX(16873), Value(0.9)}; invoke(t266978, NM(949), SITE(175708), t266979, uint32_t(2)); }); });
double hit2_107201 = (num(get(w_107199, NM(147), SITE(175709))) - 0.3);
(void)({ const Value t266986 = ({ const Value t266984 = ({ const Value t266982 = ({ const Value t266980 = w_107199; ({ const Value t266981[] = {TX(807), Value(2.0)}; invoke(t266980, NM(949), SITE(175710), t266981, uint32_t(2)); }); }); ({ const Value t266983[] = {TX(835), Value(1.2), made(SHAPE(921), {made(SHAPE(2638), {listed({Value(0.2), Value(0.1)}), Value((-0.4))})})}; invoke(t266982, NM(949), SITE(175711), t266983, uint32_t(3)); }); }); ({ const Value t266985[] = {get(P15_107198, NM(465), SITE(175712))}; invoke(t266984, NM(945), SITE(175713), t266985, uint32_t(1)); }); }); invoke(t266986, NM(75), SITE(175714), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_107199, NM(147), SITE(175715)), listed({listed({Value((num(t1_107200) - 0.6)), TX(2929), TX(16874)}), listed({Value((hit2_107201 + 0.8)), TX(2929), TX(16875)})}), listed({listed({Value(hit2_107201), TX(3980), Value((-3.0)), Value(0.8)}), listed({Value((hit2_107201 + 0.02)), TX(16876), Value(0.0), Value(0.8)})}), Value(function(w19981, "at", 1, {w_107199, Value(hit2_107201)}, 0))});
}
// at 167611
Value w20009(const Call& c) { Globals& G = *now_; (void)c;   const Value w_107275 = c.fn->held_()[0]; const double x_107274 = num(c.fn->held_()[1]); const Value P15_107273 = c.fn->held_()[2];  Value t_107277 = c[0]; 
return made(SHAPE(2648), {({ const Value t267140 = w_107275; ({ const Value t267141[] = {t_107277}; invoke(t267140, NM(53), SITE(175851), t267141, uint32_t(1)); }); }), made(SHAPE(2689), {({ const Value t267142[] = {Value((-0.07)), Value(0.1), ({ const Value t267143[] = {t_107277, Value((((x_107274 - num(get(P15_107273, NM(465), SITE(175852)))) / 1.15) + 1.6)), Value((((x_107274 - num(get(P15_107273, NM(465), SITE(175853)))) / 1.15) + 2.8))}; call(G.S23_5486, undefined, t267143, uint32_t(3)); })}; call(G.mix28_5483, undefined, t267142, uint32_t(3)); })})});
}
// at 167768
Value w20055(const Call& c) { Globals& G = *now_; (void)c;   const Value k_107417 = c.fn->held_()[0]; const Value t0_107418 = c.fn->held_()[1]; const Value t1_107419 = c.fn->held_()[2]; const double a2_107415 = num(c.fn->held_()[3]);  Value t_107420 = c[0]; 
Value m3_107421 = ({ const Value t267542 = k_107417; ({ const Value t267543[] = {t_107420}; invoke(t267542, NM(53), SITE(176170), t267543, uint32_t(1)); }); });
return made(SHAPE(894), {listed({m3_107421}), (truthy(({ const Value t267545 = ({ const Value t267544[] = {t_107420, Value((num(t0_107418) - 0.5)), add(t1_107419, Value(2.6))}; call(G.on9_5487, undefined, t267544, uint32_t(3)); }); !truthy(t267545) ? t267545 : m3_107421; })) ? listed({Value(function(w20056, "", 1, {m3_107421, Value(a2_107415)}, 2))}) : Value(array()))});
}
// function 167778
Value w20057(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107426 = c[0]; 
const Value t267558 = c2_107426; needObject(t267558); Value P15_107427 = get(t267558, NM(663), SITE(176178)); Value x_107428 = add(get(get(get(P15_107427, NM(53), SITE(176179)), NM(662), SITE(176180)), NM(7), SITE(176181)), Value(0.5)); Value w_107429 = ({ const Value t267559[] = {TX(2931), get(P15_107427, NM(465), SITE(176182)), made(SHAPE(929), {made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t267559, uint32_t(3)); });
(void)({ const Value t267562 = ({ const Value t267560 = w_107429; ({ const Value t267561[] = {add(x_107428, Value(0.4)), Value(1.15), made(SHAPE(118), {TX(3079)})}; invoke(t267560, NM(945), SITE(176183), t267561, uint32_t(3)); }); }); ({ const Value t267563[] = {Value((-1.0))}; invoke(t267562, NM(674), SITE(176184), t267563, uint32_t(1)); }); });
Value t0_107430 = get(w_107429, NM(147), SITE(176185)); Value SHUT2_107431 = add(t0_107430, Value(1.9));
(void)({ const Value t267570 = ({ const Value t267568 = ({ const Value t267566 = ({ const Value t267564 = w_107429; ({ const Value t267565[] = {TX(833), Value(2.6)}; invoke(t267564, NM(949), SITE(176186), t267565, uint32_t(2)); }); }); ({ const Value t267567[] = {TX(729), Value(1.4)}; invoke(t267566, NM(949), SITE(176187), t267567, uint32_t(2)); }); }); ({ const Value t267569[] = {get(P15_107427, NM(465), SITE(176188)), Value(1.15)}; invoke(t267568, NM(945), SITE(176189), t267569, uint32_t(2)); }); }); invoke(t267570, NM(75), SITE(176190), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_107429, NM(147), SITE(176191)), Value(array()), listed({listed({SHUT2_107431, TX(173), Value(0.0), Value(0.2)})}), Value(function(w20058, "at", 1, {w_107429, SHUT2_107431, t0_107430, x_107428}, 2))});
}
// function 167822
Value w20070(const Call& c) { (void)c;     Value c2_107465 = c[0]; 
return ({ const Value t267637 = get(get(c2_107465, NM(441), SITE(176241)), NM(957), SITE(176242)); !truthy(t267637) ? t267637 : Value(equal(get(get(c2_107465, NM(441), SITE(176243)), NM(56), SITE(176244)), TX(2570))); });
}
// choose 168023
Value w20113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107527 = c[0]; Value as_107528 = c[1]; 
if (truthy(({ const Value t267788 = ({ const Value t267785 = ({ const Value t267782 = as_107528; !truthy(t267782) ? t267782 : element(G.AS_5502, as_107528); }); !truthy(t267785) ? t267785 : ({ const Value t267783 = regex(TX(16911), ""); ({ const Value t267784[] = {id_107527}; invoke(t267783, NM(225), SITE(176384), t267784, uint32_t(1)); }); }); }); !truthy(t267788) ? t267788 : ({ const Value t267786 = self; ({ const Value t267787[] = {add(id_107527, element(G.AS_5502, as_107528))}; invoke(t267786, NM(57), SITE(176385), t267787, uint32_t(1)); }); }); }))) {
return add(id_107527, element(G.AS_5502, as_107528));
}
if (truthy(({ const Value t267793 = ({ const Value t267789 = regex(TX(16911), ""); ({ const Value t267790[] = {id_107527}; invoke(t267789, NM(225), SITE(176386), t267790, uint32_t(1)); }); }); truthy(t267793) ? t267793 : Value(!truthy(({ const Value t267791 = self; ({ const Value t267792[] = {add(id_107527, TX(16912))}; invoke(t267791, NM(57), SITE(176387), t267792, uint32_t(1)); }); }))); }))) {
return id_107527;
}
Value l_107529 = ({ const Value t267794 = listed({id_107527, add(id_107527, TX(16912))}); ({ const Value t267795[] = {Value(function(w20114, "", 1, {id_107527, self}, 2))}; invoke(t267794, NM(52), SITE(176388), t267795, uint32_t(1)); }); });
return ({ Value t267799 = get(self, NM(1297), SITE(176391)); ({ const Value t267798 = element(l_107529, double(i32(({ Value t267797 = ({ const Value t267796 = self; invoke(t267796, NM(1295), SITE(176389), nullptr, uint32_t(0)); }); (num(t267797) * num(lengthOf(l_107529, SITE(176390)))); })) | i32(0.0))); put(t267799, id_107527, t267798); t267798; }); });
}
// function 168026
Value w20114(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_107527 = c.fn->held_()[0];  Value k_107530 = c[0]; 
return ({ const Value t267802 = ({ const Value t267800 = self; ({ const Value t267801[] = {k_107530}; invoke(t267800, NM(57), SITE(176392), t267801, uint32_t(1)); }); }); !truthy(t267802) ? t267802 : Value(!equal(k_107530, element(get(self, NM(1297), SITE(176393)), id_107527))); });
}
// function 169548
Value w20350(const Call& c) { (void)c;   const Value c2_108213 = c.fn->held_()[0]; const Value t_108214 = c.fn->held_()[1]; const Value kick_108215 = c.fn->held_()[2];  Value p_108217 = c[0]; 
return ({ const Value t270155 = p_108217; ({ const Value t270156[] = {Value((num(get(get(c2_108213, NM(663), SITE(178692)), NM(154), SITE(178693))) - 0.9)), Value(0.02), Value(function(w20351, "", 1, {t_108214, kick_108215}, 2))}; invoke(t270155, NM(447), SITE(178694), t270156, uint32_t(3)); }); });
}
// frame 170018
Value w20417(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t270468 = listOf(c[0]); Value m3_108382 = element(t270468, 0.0); Value y_108383 = element(t270468, 1.0); Value z_108384 = element(t270468, 2.0); 
Value V4_108385 = get(self, NM(549), SITE(178939)); Value X_108386 = ({ const Value t270469 = V4_108385; ({ const Value t270470[] = {m3_108382}; invoke(t270469, NM(108), SITE(178940), t270470, uint32_t(1)); }); }); double Y_108387 = ({ Value t270471 = get(V4_108385, NM(8), SITE(178941)); (num(t270471) - (num(y_108383) * num(get(V4_108385, NM(158), SITE(178942))))); });
(void)(z_108384 = Value(({ Value t270473 = z_108384; Jmin(num(t270473), (({ Value t270472 = get(V4_108385, NM(4), SITE(178943)); (num(t270472) / num(get(V4_108385, NM(158), SITE(178944)))); }) / 0.7)); })));
return made(SHAPE(2712), {z_108384, ({ const Value t270474[] = {X_108386, Value(({ double t270475 = (num(get(V4_108385, NM(4), SITE(178945))) / 2.0); (t270475 / num(z_108384)); })), Value(({ Value t270477 = get(V4_108385, NM(4), SITE(178946)); (num(t270477) - ({ double t270476 = (num(get(V4_108385, NM(4), SITE(178947))) / 2.0); (t270476 / num(z_108384)); })); }))}; call(G.clamp47_5589, undefined, t270474, uint32_t(3)); }), ({ const Value t270478[] = {Value(Y_108387), Value(({ double t270479 = (num(get(V4_108385, NM(197), SITE(178948))) / 2.0); (t270479 / num(z_108384)); })), Value(({ Value t270481 = get(V4_108385, NM(197), SITE(178949)); (num(t270481) - ({ double t270480 = (num(get(V4_108385, NM(197), SITE(178950))) / 2.0); (t270480 / num(z_108384)); })); }))}; call(G.clamp47_5589, undefined, t270478, uint32_t(3)); })});
}
// rng7 170149
Value w20441(const Call& c) { (void)c;     Box* s2_108423 = box(c[0]); 
return Value(function(w20442, "", 0, {Value(reinterpret_cast<uint64_t>(s2_108423), 0)}, 2));
}
// function 170163
Value w20445(const Call& c) { (void)c;   const Value o_108432 = c.fn->held_()[0];  Value x_108433 = c[0]; Value k_108434 = c[1]; 
return f716(x_108433, TX(1084), Value(0.0), Value(0.0), k_108434, ({ Obj* t270697 = object(2); t270697->put(NM(4), Value(1.0)); copyInto(t270697, o_108432); Value{t270697}; }));
}
// function 170184
Value w20454(const Call& c) { Globals& G = *now_; (void)c;   const Value p_108473 = c.fn->held_()[0]; const Value r_108477 = c.fn->held_()[1]; const Value a2_108475 = c.fn->held_()[2]; const Value y_108476 = c.fn->held_()[3];   
(void)({ const Value t270740 = get(p_108473, NM(7), SITE(179139)); invoke(t270740, NM(174), SITE(179140), nullptr, uint32_t(0)); });
{ double i_108478 = 0.0;
for (; (i_108478 <= 28.0); (i_108478 = (i_108478 + 1.0))) {
{
double e_108479 = ({ double t270742 = (i_108478 / 28.0); (t270742 * num(G.TAU82_5596)); }); double q2_108480 = (num(r_108477) * ({ double t270743 = (1.0 + (0.12 * std::sin(num(add(Value((e_108479 * 3.0)), a2_108475))))); (t270743 + (0.07 * std::sin(((e_108479 * 5.0) + (num(r_108477) * 9.0))))); }));
(void)({ const Value t270744 = get(p_108473, NM(7), SITE(179141)); ({ const Value t270745[] = {add(a2_108475, Value((std::cos(e_108479) * q2_108480))), add(y_108476, Value(((std::sin(e_108479) * q2_108480) * 0.13)))}; invoke(t270744, NM(180), SITE(179142), t270745, uint32_t(2)); }); });
}
} }
(void)({ const Value t270746 = get(p_108473, NM(7), SITE(179143)); invoke(t270746, NM(179), SITE(179144), nullptr, uint32_t(0)); });
(void)({ const Value t270747 = TX(17051); set(get(p_108473, NM(7), SITE(179145)), NM(25), t270747, SITE(179146)); t270747; });
(void)({ const Value t270748 = get(p_108473, NM(7), SITE(179147)); invoke(t270748, NM(176), SITE(179148), nullptr, uint32_t(0)); });
return undefined;
}
// cam 170732
Value w20522(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108810 = c[0]; 
return made(SHAPE(224), {Value((truthy(get(c2_108810, NM(468), SITE(179569))) ? 0.0 : ({ double t271553 = (1.1 * num(({ const Value t271551[] = {get(c2_108810, NM(147), SITE(179567)), Value(3.4), Value(G.STOP2_5641)}; call(G.st_5601, undefined, t271551, uint32_t(3)); }))); (t271553 * (1.0 - num(({ const Value t271552[] = {get(c2_108810, NM(147), SITE(179568)), Value((G.GO4_5643 + 0.4)), Value((G.OFF2_5644 - 0.4))}; call(G.st_5601, undefined, t271552, uint32_t(3)); })))); }))), Value(1.0)});
}
// shop2 170736
Value f20524(double a2_108815, double w_108816, double h4_108817, Value c2_108818, Value name_108819, Value d_108820, Value p_108811) { 
(void)({ const Value t271644 = p_108811; ({ const Value t271645[] = {Value(a2_108815), Value(0.12), Value(w_108816), Value(h4_108817), c2_108818}; invoke(t271644, NM(152), SITE(179606), t271645, uint32_t(5)); }); });
{ double y_108821 = 3.2;
for (; (y_108821 < (h4_108817 - 0.6)); (void)(y_108821 = (y_108821 + 1.5))) {
{ double q2_108822 = 0.5;
for (; (q2_108822 < (w_108816 - 0.8)); (void)(q2_108822 = (q2_108822 + 1.3))) {
{
(void)({ const Value t271648 = p_108811; ({ const Value t271649[] = {Value(((a2_108815 + q2_108822) - 0.06)), Value((y_108821 - 0.1)), Value(0.92), Value(0.08), TX(17215), Value(0.0)}; invoke(t271648, NM(152), SITE(179607), t271649, uint32_t(6)); }); });
(void)({ const Value t271650 = p_108811; ({ const Value t271651[] = {Value((a2_108815 + q2_108822)), Value(y_108821), Value(0.8), Value(1.05), TX(17069), TX(17224), Value(0.0), Value(0.03)}; invoke(t271650, NM(152), SITE(179608), t271651, uint32_t(8)); }); });
(void)({ const Value t271652 = p_108811; ({ const Value t271653[] = {listed({listed({Value(((a2_108815 + q2_108822) + 0.4)), Value(y_108821)}), listed({Value(((a2_108815 + q2_108822) + 0.4)), Value((y_108821 + 1.05))})}), TX(17207), Value(0.035)}; invoke(t271652, NM(198), SITE(179609), t271653, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t271654 = p_108811; ({ const Value t271655[] = {Value((a2_108815 + 0.25)), Value(2.35), Value((w_108816 - 0.5)), Value(0.42), d_108820}; invoke(t271654, NM(152), SITE(179610), t271655, uint32_t(5)); }); });
(void)({ const Value t271656 = p_108811; ({ const Value t271657[] = {name_108819, Value((a2_108815 + (w_108816 / 2.0))), Value(2.45), Value(0.27), TX(4041)}; invoke(t271656, NM(147), SITE(179611), t271657, uint32_t(5)); }); });
(void)({ const Value t271658 = p_108811; ({ const Value t271659[] = {Value((a2_108815 + 0.35)), Value(0.5), Value((w_108816 - 1.6)), Value(1.75), TX(17225)}; invoke(t271658, NM(152), SITE(179612), t271659, uint32_t(5)); }); });
{ double y_108823 = 0.62;
for (; (y_108823 < 2.2); (void)(y_108823 = (y_108823 + 0.13))) {
(void)({ const Value t271661 = p_108811; ({ const Value t271662[] = {listed({listed({Value((a2_108815 + 0.35)), Value(y_108823)}), listed({Value(((a2_108815 + w_108816) - 1.25)), Value(y_108823)})}), TX(17226), Value(0.016)}; invoke(t271661, NM(198), SITE(179613), t271662, uint32_t(3)); }); });
} }
(void)({ const Value t271663 = p_108811; ({ const Value t271664[] = {Value(((a2_108815 + w_108816) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17227)}; invoke(t271663, NM(152), SITE(179614), t271664, uint32_t(5)); }); });
return undefined;
}
// function 170918
Value w20547(const Call& c) { (void)c;     Value u_108905 = c[0]; 
return listed({Value(({ double t271799 = ((-0.046) + (num(u_108905) * 0.078)); (t271799 + (0.007 * std::sin((num(u_108905) * 31.0)))); })), Value(({ double t271802 = (0.0025 + ({ double t271801 = ({ double t271800 = (0.011 * (1.0 - (0.55 * num(u_108905)))); (t271800 + (less(u_108905, Value(0.16), 0) ? 0.008 : 0.0)); }); (t271801 * std::sin(((num(u_108905) * 31.0) + 1.2))); })); (t271802 + (0.004 * std::sin((num(u_108905) * 9.0)))); }))});
}
// wake 171007
Value w20560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_108928 = c[0]; 
(void)({ const Value t271920 = self; invoke(t271920, NM(2158), SITE(179818), nullptr, uint32_t(0)); });
(void)({ const Value t271922 = ({ const Value t271921 = id_108928; set(self, NM(1297), t271921, SITE(179819)); t271921; }); set(self, NM(126), t271922, SITE(179820)); t271922; });
(void)({ const Value t271928 = (truthy(get(self, NM(541), SITE(179823))) ? element(G.END_5663, id_108928) : (equal(({ const Value t271927 = ({ Value t271924; t271924 = ({ const Value t271925 = get(self, NM(3587), SITE(179821)); const Value t271926 = get(t271925, NM(2415), SITE(179822)); if (t271926.none()) goto L271923; call(t271926, t271925, nullptr, uint32_t(0)); }); L271923: t271924; }); !t271927.none() ? t271927 : Value(2.0); }), Value(1.0)) ? element(G.SHORT6_5664, id_108928) : Value(0.0))); set(self, NM(147), t271928, SITE(179824)); t271928; });
(void)({ const Value t271931 = ({ const Value t271929 = element(G.CUES_5668, id_108928); ({ const Value t271930[] = {Value(function(w20561, "", 1, {self}, 2))}; invoke(t271929, NM(460), SITE(179825), t271930, uint32_t(1)); }); }); set(self, NM(3683), t271931, SITE(179826)); t271931; });
if (less(get(self, NM(3683), SITE(179827)), Value(0.0), 0)) {
(void)({ const double t271932 = 99.0; set(self, NM(3683), Value(t271932), SITE(179828)); t271932; });
}
(void)({ const Value t271934 = ({ const Value t271933 = get(self, NM(541), SITE(179829)); !truthy(t271933) ? t271933 : Value(equal(id_108928, TX(3059))); }); set(self, NM(351), t271934, SITE(179830)); t271934; });
(void)({ const Value t271935 = (truthy(get(self, NM(351), SITE(179831))) ? Value((G.START4_5625 + 0.4)) : null); set(self, NM(4073), t271935, SITE(179832)); t271935; });
(void)({ const double t271936 = (truthy(get(self, NM(351), SITE(179833))) ? 9.0 : 0.0); set(self, NM(2191), Value(t271936), SITE(179834)); t271936; });
(void)({ const double t271937 = 0.0; set(self, NM(1470), Value(t271937), SITE(179835)); t271937; });
(void)({ const bool t271938 = true; set(self, NM(1299), Value(t271938), SITE(179836)); t271938; });
if (equal(id_108928, TX(3059))) {
{
(void)({ const Value t271943 = (truthy(({ Value t271940; t271940 = ({ const Value t271941 = get(get(self, NM(3587), SITE(179837)), NM(959), SITE(179838)); if (t271941.none()) goto L271939; ({ const Value t271942[] = {get(get(get(self, NM(232), SITE(179839)), NM(2078), SITE(179840)), NM(2331), SITE(179841))}; invoke(t271941, NM(388), SITE(179842), t271942, uint32_t(1)); }); }); L271939: t271940; })) ? made(SHAPE(554), {Value(false)}) : null); set(self, NM(1972), t271943, SITE(179843)); t271943; });
}
}
(void)({ const Value t271944 = self; ({ const Value t271945[] = {id_108928}; invoke(t271944, NM(1064), SITE(179844), t271945, uint32_t(1)); }); });
(void)({ const Value t271946 = self; invoke(t271946, NM(2009), SITE(179845), nullptr, uint32_t(0)); });
return undefined;
}
// leave 171064
Value w20566(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271980 = null; set(self, NM(1336), t271980, SITE(179890)); t271980; });
(void)({ const Value t271981 = self; invoke(t271981, NM(2158), SITE(179891), nullptr, uint32_t(0)); });
(void)({ Value t271983; t271983 = ({ const Value t271984 = self; const Value t271985 = get(t271984, NM(128), SITE(179892)); if (t271985.none()) goto L271982; call(t271985, t271984, nullptr, uint32_t(0)); }); L271982: t271983; });
(void)({ const Value t271986 = null; set(self, NM(128), t271986, SITE(179893)); t271986; });
(void)({ const Value t271987 = null; set(self, NM(126), t271987, SITE(179894)); t271987; });
(void)({ const Value t271988 = Value(object()); set(self, NM(4074), t271988, SITE(179895)); t271988; });
return undefined;
}
// settle 171150
Value w20572(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272130 = ({ const Value t272129 = self; invoke(t272129, NM(552), SITE(180026), nullptr, uint32_t(0)); }); set(self, NM(1366), t272130, SITE(180027)); t272130; });
(void)({ const double t272131 = 1.0; set(get(self, NM(1154), SITE(180028)), NM(615), Value(t272131), SITE(180029)); t272131; });
for (Walk t272132(listed({TX(3059), TX(3057), TX(3058)})); t272132.next();) { Value k_108958 = t272132.now();
(void)({ Value t272134 = get(self, NM(3653), SITE(180031)); ({ const double t272133 = (equal(k_108958, get(self, NM(126), SITE(180030))) ? 1.0 : 0.0); put(t272134, k_108958, Value(t272133)); t272133; }); });
}
(void)({ const Value t272135 = self; ({ const Value t272136[] = {Value(true)}; invoke(t272135, NM(4079), SITE(180032), t272136, uint32_t(1)); }); });
return undefined;
}
// function 171728
Value w20634(const Call& c) { (void)c;   const double w_109323 = num(c.fn->held_()[0]); const double h4_109324 = num(c.fn->held_()[1]); const Value col_109348 = c.fn->held_()[2]; const Value line8_109349 = c.fn->held_()[3]; const double rot_109325 = num(c.fn->held_()[4]);  Value p_109350 = c[0]; 
return ({ const Value t273091 = p_109350; ({ const Value t273092[] = {Value(0.0), Value(0.0), Value(function(w20635, "", 1, {Value(w_109323), Value(h4_109324), col_109348, line8_109349}, 2)), Value(rot_109325)}; invoke(t273091, NM(447), SITE(180886), t273092, uint32_t(4)); }); });
}
// function 171765
Value w20648(const Call& c) { (void)c;   const double w_109381 = num(c.fn->held_()[0]); const double h4_109382 = num(c.fn->held_()[1]); const Value col_109411 = c.fn->held_()[2]; const Value more7_109413 = c.fn->held_()[3]; const Value r_109410 = c.fn->held_()[4];  Value p_109414 = c[0]; 
return ({ const Value t273161 = p_109414; ({ const Value t273162[] = {Value((-0.012)), Value(0.0), Value(function(w20649, "", 1, {Value(w_109381), Value(h4_109382), col_109411, more7_109413}, 2)), r_109410}; invoke(t273161, NM(447), SITE(180924), t273162, uint32_t(4)); }); });
}
// function 171987
Value w20678(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at15_109466 = c.fn->held_()[0];   
return Value((num(at15_109466) - num(get(self, NM(147), SITE(181058)))));
}
// moth 172291
Value w20724(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_109631 = c[0]; 
double u_109632 = ({ Value t273816 = get(self, NM(147), SITE(181430)); (num(t273816) - num(get(get(self, NM(663), SITE(181431)), NM(2333), SITE(181432)))); });
if (((u_109632 < 0.0) || (u_109632 > 2.7))) {
return undefined;
}
double a2_109633 = ((((G.TIN5_5688 + 0.2) + (0.06 * std::sin((u_109632 * 3.1)))) - (0.13 * u_109632)) + (0.012 * std::sin((u_109632 * 11.0)))); double b_109634 = ((0.07 + (0.15 * u_109632)) + (0.022 * std::sin((u_109632 * 7.3)))); double f3_109635 = std::fabs(std::sin((u_109632 * 19.0)));
(void)({ const Value t273817 = p_109631; ({ const Value t273818[] = {Value(a2_109633), Value(b_109634), Value(function(w20725, "", 1, {Value(f3_109635)}, 2)), Value((0.3 * std::sin((u_109632 * 5.0))))}; invoke(t273817, NM(447), SITE(181433), t273818, uint32_t(4)); }); });
return undefined;
}
// function 172603
Value w20760(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value P15_109824 = c.fn->held_()[0]; const Value live3_109827 = c.fn->held_()[1]; const Value t_109825 = c.fn->held_()[2]; const Value arm3_109828 = c.fn->held_()[3];  Value p2_109829 = c[0]; 
for (Walk t274249(get(P15_109824, NM(485), SITE(181693))); t274249.next();) { const Value t274250 = listOf(t274249.now()); Value at15_109830 = element(t274250, 0.0); Value n3_109831 = element(t274250, 1.0);
(void)({ const Value t274251 = self; ({ const Value t274252[] = {p2_109829, n3_109831, (truthy(live3_109827) ? ({ const Value t274253[] = {Value(((num(t_109825) - num(at15_109830)) / 0.39))}; call(G.clamp51_5705, undefined, t274253, uint32_t(1)); }) : Value(1.0))}; invoke(t274251, NM(485), SITE(181694), t274252, uint32_t(3)); }); });
}
if ((!looseEqual(get(P15_109824, NM(2334), SITE(181695)), null) && less(t_109825, get(P15_109824, NM(2334), SITE(181696)), 3))) {
{
double u_109832 = (num(t_109825) - num(get(P15_109824, NM(2334), SITE(181697))));
(void)({ const Value t274254 = self; ({ const Value t274255[] = {p2_109829, element(G.NAIL_5713, 0.0), add(element(G.NAIL_5713, 1.0), Value(0.004)), Value((truthy(live3_109827) ? ((0.3 * std::exp(((-2.2) * u_109832))) * std::sin((u_109832 * 7.5))) : 0.0))}; invoke(t274254, NM(864), SITE(181698), t274255, uint32_t(4)); }); });
(void)({ const Value t274256 = p2_109829; ({ const Value t274257[] = {element(G.NAIL_5713, 0.0), add(element(G.NAIL_5713, 1.0), Value(0.002)), Value(0.0045), TX(7086), G.INK20_5704, Value(0.0012)}; invoke(t274256, NM(137), SITE(181699), t274257, uint32_t(6)); }); });
}
}
if (truthy(({ const Value t274258 = get(get(self, NM(232), SITE(181700)), NM(3210), SITE(181701)); !truthy(t274258) ? t274258 : Value((!truthy(live3_109827) || less(t_109825, get(P15_109824, NM(194), SITE(181702)), 3))); }))) {
(void)({ const Value t274259 = self; ({ const Value t274260[] = {p2_109829, element(G.CUP_5715, 0.0), Value(0.0), (truthy(({ const Value t274263 = live3_109827; !truthy(t274263) ? t274263 : Value(!looseEqual(get(P15_109824, NM(1232), SITE(181705)), null)); })) ? ({ const Value t274261 = self; ({ const Value t274262[] = {Value((num(t_109825) - num(get(P15_109824, NM(1232), SITE(181703)))))}; invoke(t274261, NM(274), SITE(181704), t274262, uint32_t(1)); }); }) : Value(0.0))}; invoke(t274259, NM(704), SITE(181706), t274260, uint32_t(4)); }); });
}
if (truthy(live3_109827)) {
{ double n3_109833 = 0.0;
for (; (n3_109833 < 4.0); (n3_109833 = (n3_109833 + 1.0))) {
{
Value u_109834 = f60(t_109825, 0.22, n3_109833, Value(4.0), undefined);
(void)({ const Value t274265 = p2_109829; ({ const Value t274266[] = {Value((0.655 + (0.008 * std::sin(({ double t274267 = (num(u_109834) * 5.0); (t274267 + n3_109833); }))))), Value((0.1 + (0.07 * num(u_109834)))), Value((0.008 + (0.016 * num(u_109834)))), listed({Value(226.0), Value(214.0), Value(196.0)}), Value(({ double t274269 = (0.16 * std::sin((num(u_109834) * M_PI))); (t274269 * (1.0 - num(({ const Value t274268[] = {t_109825, Value((num(get(P15_109824, NM(75), SITE(181707))) - 1.4)), Value((num(get(P15_109824, NM(75), SITE(181708))) - 0.1))}; call(G.st3_5683, undefined, t274268, uint32_t(3)); })))); }))}; invoke(t274265, NM(329), SITE(181709), t274266, uint32_t(5)); }); });
}
} }
}
if (truthy(arm3_109828)) {
{
if (equal(get(arm3_109828, NM(518), SITE(181710)), TX(664))) {
(void)({ const Value t274270 = self; ({ const Value t274271[] = {p2_109829, Value((num(get(arm3_109828, NM(7), SITE(181711))) - 0.04)), Value(({ Value t274272 = get(arm3_109828, NM(8), SITE(181712)); (num(t274272) - num(element(G.CUP_5715, 1.0))); })), Value(0.0)}; invoke(t274270, NM(704), SITE(181713), t274271, uint32_t(4)); }); });
}
if (equal(get(arm3_109828, NM(518), SITE(181714)), TX(4672))) {
(void)({ const Value t274273 = self; ({ const Value t274274[] = {p2_109829, Value((num(get(arm3_109828, NM(7), SITE(181715))) - 0.004)), Value((num(get(arm3_109828, NM(8), SITE(181716))) - 0.012)), Value((0.12 * std::sin((num(t_109825) * 6.0))))}; invoke(t274273, NM(864), SITE(181717), t274274, uint32_t(4)); }); });
}
if (equal(get(arm3_109828, NM(518), SITE(181718)), TX(4671))) {
(void)({ const Value t274275 = p2_109829; ({ const Value t274276[] = {get(arm3_109828, NM(7), SITE(181719)), get(arm3_109828, NM(8), SITE(181720)), Value(function(w20761, "", 1, {}, 2)), Value(0.95)}; invoke(t274275, NM(447), SITE(181721), t274276, uint32_t(4)); }); });
}
(void)({ const Value t274277 = self; ({ const Value t274278[] = {p2_109829, (equal(get(arm3_109828, NM(518), SITE(181724)), TX(4671)) ? ({ Obj* t274279 = object(3); copyInto(t274279, arm3_109828); t274279->put(NM(7), add(get(arm3_109828, NM(7), SITE(181722)), Value(0.022))); t274279->put(NM(8), add(get(arm3_109828, NM(8), SITE(181723)), Value(0.036))); Value{t274279}; }) : arm3_109828)}; invoke(t274277, NM(213), SITE(181725), t274278, uint32_t(2)); }); });
}
}
return undefined;
}
// heardrival 173097
Value w20829(const Call& c) { (void)c;     Value q2_110109 = c[0]; 
return made(SHAPE(2789), {TX(701), Value(9.4), Value(8.0), listed({TX(3360), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4444), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4634), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(777), Value((-15.0)), Value(0.3)})}), Value(function(w20830, "live", 2, {q2_110109}, 2))});
}
// back 173216
Value w20853(const Call& c) { Globals& G = *now_; (void)c;   const Value la_110159 = c.fn->held_()[0]; const Value lb_110160 = c.fn->held_()[1];  Value p_110166 = c[0]; Value w2_110167 = c[1]; Value h4_110168 = c[2]; 
return ({ const Value t275035[] = {p_110166, w2_110167, h4_110168, made(SHAPE(2801), {Value((num(w2_110167) * 0.62)), listed({listed({Value(1.0), Value((num(la_110159) * 0.45))}), listed({Value(2.0), add(add(la_110159, Value(3.6)), Value((Jmin(num(lb_110160), 4.0) * 0.5)))})}), listed({add(la_110159, Value(1.05))})})}; call(G.fore_5752, undefined, t275035, uint32_t(4)); });
}
// kid 173569
Value w20909(const Call& c) { (void)c;     Value q2_110315 = c[0]; 
return made(SHAPE(2810), {Value(8.6), Value(9.0), listed({TX(6650), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(1040), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(3975), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(1040), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(3975), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(1040), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(3975), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4462), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6816), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w20910, "live", 2, {}, 2)), Value(function(w20917, "over", 1, {}, 2))});
}
// function 173898
Value w20964(const Call& c) { Globals& G = *now_; (void)c;   const Value t_110451 = c.fn->held_()[0];  Value p2_110454 = c[0]; 
double a2_110455 = ({ double t275933 = (0.16 * num(({ const Value t275932[] = {Value((num(t_110451) * 5.0))}; call(G.sin9_5731, undefined, t275932, uint32_t(1)); }))); (t275933 * (less(t_110451, Value(7.0), 0) ? std::exp(((-(num(t_110451) - 3.4)) * 0.5)) : 0.0)); });
(void)({ const Value t275934 = p2_110454; ({ const Value t275935[] = {Value(0.0), Value(0.0), Value(function(w20965, "", 1, {}, 2)), Value(a2_110455)}; invoke(t275934, NM(447), SITE(182362), t275935, uint32_t(4)); }); });
return undefined;
}
// function 175839
Value w21268(const Call& c) { Globals& G = *now_; (void)c;     Value p_111356 = c[0]; Value w_111357 = c[1]; Value h4_111358 = c[2]; 
(void)({ const Value t278303[] = {p_111356, w_111357, h4_111358, TX(17914), TX(18099)}; call(G.night10_5745, undefined, t278303, uint32_t(5)); });
(void)({ const Value t278304 = p_111356; ({ const Value t278305[] = {Value((-0.1)), Value((-0.1)), add(w_111357, Value(0.2)), Value((num(h4_111358) * 0.3)), TX(17004), Value(0.0)}; invoke(t278304, NM(152), SITE(183524), t278305, uint32_t(6)); }); });
{ double i_111359 = 0.0;
for (; (i_111359 < 40.0); (i_111359 = (i_111359 + 1.0))) {
(void)({ const Value t278307 = p_111356; ({ const Value t278308[] = {listed({listed({Value((num(({ const Value t278309[] = {Value(1.0), Value(i_111359)}; call(G.hash_228, undefined, t278309, uint32_t(2)); })) * num(w_111357))), Value((-0.02))}), listed({Value(((num(({ const Value t278310[] = {Value(1.0), Value(i_111359)}; call(G.hash_228, undefined, t278310, uint32_t(2)); })) * num(w_111357)) + 0.02)), Value((num(h4_111358) * (0.15 + (0.2 * num(({ const Value t278311[] = {Value(2.0), Value(i_111359)}; call(G.hash_228, undefined, t278311, uint32_t(2)); }))))))})}), (truthy(Jmod(i_111359, 2.0)) ? TX(18100) : TX(18101)), Value(0.005)}; invoke(t278307, NM(198), SITE(183525), t278308, uint32_t(3)); }); });
} }
(void)({ const Value t278312 = p_111356; ({ const Value t278313[] = {Value((-0.1)), Value((num(h4_111358) * 0.24)), add(w_111357, Value(0.2)), Value((num(h4_111358) * 0.56)), ({ const Value t278314 = p_111356; ({ const Value t278315[] = {Value(0.0), Value((num(h4_111358) * 0.24)), Value(0.0), Value((num(h4_111358) * 0.8)), listed({Value(0.0), TX(4766)}), listed({Value(0.3), TX(4765)}), listed({Value(0.5), TX(18102)}), listed({Value(0.7), TX(4765)}), listed({Value(1.0), TX(4764)})}; invoke(t278314, NM(251), SITE(183526), t278315, uint32_t(9)); }); }), G.INK22_5781, Value(0.0), Value(0.003)}; invoke(t278312, NM(152), SITE(183527), t278313, uint32_t(8)); }); });
{ double i_111360 = 0.0;
for (; (i_111360 < 60.0); (i_111360 = (i_111360 + 1.0))) {
(void)({ const Value t278317 = p_111356; ({ const Value t278318[] = {Value((num(({ const Value t278319[] = {Value(i_111360), Value(3.0)}; call(G.hash_228, undefined, t278319, uint32_t(2)); })) * num(w_111357))), Value((num(h4_111358) * (0.27 + (0.5 * num(({ const Value t278320[] = {Value(i_111360), Value(4.0)}; call(G.hash_228, undefined, t278320, uint32_t(2)); })))))), Value((0.01 + (0.035 * num(({ const Value t278321[] = {Value(i_111360), Value(5.0)}; call(G.hash_228, undefined, t278321, uint32_t(2)); }))))), Value((0.006 + (0.016 * num(({ const Value t278322[] = {Value(i_111360), Value(6.0)}; call(G.hash_228, undefined, t278322, uint32_t(2)); }))))), (truthy(Jmod(i_111360, 3.0)) ? TX(18103) : TX(17755)), Value(0.0)}; invoke(t278317, NM(231), SITE(183528), t278318, uint32_t(6)); }); });
} }
(void)({ const Value t278323 = p_111356; ({ const Value t278324[] = {Value(0.47), Value((num(h4_111358) * 0.52)), Value(0.06), Value(0.045), TX(18104), Value(0.0)}; invoke(t278323, NM(231), SITE(183529), t278324, uint32_t(6)); }); });
(void)({ const Value t278325 = p_111356; ({ const Value t278326[] = {listed({listed({Value(0.44), Value(((num(h4_111358) * 0.52) + 0.03))}), listed({Value(0.48), Value(((num(h4_111358) * 0.52) + 0.038))}), listed({Value(0.51), Value(((num(h4_111358) * 0.52) + 0.01))}), listed({Value(0.505), Value(((num(h4_111358) * 0.52) - 0.024))}), listed({Value(0.47), Value(((num(h4_111358) * 0.52) - 0.034))}), listed({Value(0.435), Value(((num(h4_111358) * 0.52) - 0.016))})}), TX(18105), TX(18106), Value(0.004)}; invoke(t278325, NM(236), SITE(183530), t278326, uint32_t(4)); }); });
return undefined;
}
// photo 175907
Value w21282(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111403 = c[0]; 
return ({ const Value t278442[] = {Value(0.62), Value(0.0), Value(function(w21283, "", 3, {}, 2)), made(SHAPE(2892), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w21285, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278442, uint32_t(4)); });
}
// live 176001
Value w21302(const Call& c) { Globals& G = *now_; (void)c;     Value p_111468 = c[0]; Value t_111469 = c[1]; Value q3_111470 = c[2]; 
double y_111471 = 0.16; double v_111472 = (truthy(get(q3_111470, NM(541), SITE(183659))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_111469) / 7.0))))); double spin_111473 = (less(t_111469, Value(7.0), 0) ? ({ double t278610 = (9.0 * num(t_111469)); (t278610 - (((9.0 * num(t_111469)) * num(t_111469)) / 14.0)); }) : 31.5);
(void)({ const Value t278611 = p_111468; ({ const Value t278612[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t278611, NM(330), SITE(183660), t278612, uint32_t(4)); }); });
(void)({ const Value t278613 = p_111468; ({ const Value t278614[] = {Value(0.98), Value((y_111471 - 0.04)), Value(function(w21303, "", 1, {Value(spin_111473)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t278613, NM(447), SITE(183661), t278614, uint32_t(6)); }); });
{ double i_111475 = 0.0;
for (; (i_111475 < 9.0); (i_111475 = (i_111475 + 1.0))) {
{
double a2_111476 = (0.2 + (i_111475 * 0.2));
(void)({ const Value t278616 = p_111468; ({ const Value t278617[] = {listed({listed({Value(a2_111476), Value((-0.05))}), listed({Value(((a2_111476 + 0.03) + (0.01 * num(({ const Value t278618[] = {add(t_111469, Value(i_111475))}; call(G.sin11_5784, undefined, t278618, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t278619[] = {Value(i_111475), Value(2.0)}; call(G.hash_228, undefined, t278619, uint32_t(2)); })))))})}), (truthy(Jmod(i_111475, 2.0)) ? TX(18153) : TX(18148)), Value(0.012)}; invoke(t278616, NM(198), SITE(183662), t278617, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 176079
Value w21320(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111525 = c[0]; 
return ({ const Value t278725[] = {p2_111525, Value(0.0), Value(0.0), Value(0.13), made(SHAPE(374), {listed({Value(10.0), Value(0.0)})})}; call(G.tower5_5801, undefined, t278725, uint32_t(5)); });
}
// live 176082
Value w21321(const Call& c) { Globals& G = *now_; (void)c;     Value p_111526 = c[0]; Value t_111527 = c[1]; Value q3_111528 = c[2]; 
(void)({ double t278727 = (num(({ const Value t278726[] = {q3_111528, Value(1.2)}; call(G.pit2_5828, undefined, t278726, uint32_t(2)); })) - 0.02); f6265(p_111526, TX(18170), 0.44, Value(t278727), 1.2, made(SHAPE(2899), {t_111527, TX(2153), TX(2770), Value(0.16), TX(4693), Value(1.0), Value(1.0)})); });
(void)({ Value t278729 = ({ const Value t278728[] = {q3_111528, Value(1.2)}; call(G.pit2_5828, undefined, t278728, uint32_t(2)); }); f6265(p_111526, TX(36), 1.56, t278729, 1.2, made(SHAPE(2900), {t_111527, TX(4734), Value((-1.0)), TX(4572), Value(0.6), Value(0.6)})); });
for (Walk t278730(listed({Value(0.05), Value(0.15), Value(0.25)})); t278730.next();) { Value b_111529 = t278730.now();
(void)({ const Value t278731 = p_111526; ({ const Value t278732[] = {listed({listed({Value((-0.1)), Value((num(get(q3_111528, NM(215), SITE(183717))) * num(b_111529)))}), listed({Value(2.2), Value((num(get(q3_111528, NM(215), SITE(183718))) * num(b_111529)))})}), TX(4087), Value(0.022)}; invoke(t278731, NM(270), SITE(183719), t278732, uint32_t(3)); }); });
}
(void)({ const Value t278733 = p_111526; ({ const Value t278734[] = {listed({listed({Value(0.06), Value((num(get(q3_111528, NM(215), SITE(183720))) * 0.05))}), listed({Value(1.94), Value((num(get(q3_111528, NM(215), SITE(183721))) * 0.25))})}), TX(1748), Value(0.018)}; invoke(t278733, NM(270), SITE(183722), t278734, uint32_t(3)); }); });
for (Walk t278735(listed({Value(0.04), Value(1.96)})); t278735.next();) { Value a2_111530 = t278735.now();
(void)({ const Value t278736 = p_111526; ({ const Value t278737[] = {listed({listed({a2_111530, Value((-0.1))}), listed({a2_111530, Value((num(get(q3_111528, NM(215), SITE(183723))) * 0.3))})}), TX(4205), Value(0.036)}; invoke(t278736, NM(270), SITE(183724), t278737, uint32_t(3)); }); });
}
(void)({ const Value t278738 = TX(18171); set(get(p_111526, NM(7), SITE(183725)), NM(25), t278738, SITE(183726)); t278738; });
(void)({ const Value t278739 = get(p_111526, NM(7), SITE(183727)); ({ const Value t278740[] = {Value((-0.1)), Value((-0.1)), Value(2.3), add(get(q3_111528, NM(215), SITE(183728)), Value(0.3))}; invoke(t278739, NM(44), SITE(183729), t278740, uint32_t(4)); }); });
return undefined;
}
// busy 176501
Value w21410(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(232), SITE(184017))) && !truthy(get(self, NM(1717), SITE(184018)))) && !truthy(get(self, NM(541), SITE(184019)))) && less(get(self, NM(1917), SITE(184020)), Value(45.0), 0)));
}
// function 176528
Value w21414(const Call& c) { (void)c;     Value q2_111808 = c[0]; 
return element(q2_111808, 1.0);
}
// line 176776
Value w21446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_111908 = c[0]; 
(void)({ const Value t279766 = ({ const Value t279764 = get(self, NM(2143), SITE(184434)); ({ const Value t279765[] = {TX(18278)}; invoke(t279764, NM(2420), SITE(184435), t279765, uint32_t(1)); }); }); ({ const Value t279767[] = {Value(function(w21447, "", 1, {}, 2))}; invoke(t279766, NM(21), SITE(184436), t279767, uint32_t(1)); }); });
Value p_111909 = ({ const Value t279768 = global(NM(5), SITE(184437)); ({ const Value t279769[] = {TX(2440)}; invoke(t279768, NM(39), SITE(184438), t279769, uint32_t(1)); }); });
(void)({ const Value t279771 = glue({TX(4994), (truthy(element(q2_111908, 0.0)) ? (({ Value t279770 = element(q2_111908, 0.0); equal(t279770, get(self, NM(1226), SITE(184439))); }) ? TX(18279) : TX(2)) : (equal(element(q2_111908, 3.0), TX(15676)) ? TX(18280) : TX(18281)))}); set(p_111909, NM(2395), t279771, SITE(184440)); t279771; });
(void)({ const Value t279779 = glue({(truthy(({ const Value t279776 = element(q2_111908, 0.0); !truthy(t279776) ? t279776 : Value(({ Value t279775 = element(q2_111908, 0.0); !equal(t279775, get(self, NM(1226), SITE(184442))); })); })) ? glue({TX(13972), ({ const Value t279772 = self; ({ const Value t279773[] = {({ const Value t279774[] = {element(q2_111908, 0.0)}; call(G.NAME2_5848, undefined, t279774, uint32_t(1)); })}; invoke(t279772, NM(197), SITE(184441), t279773, uint32_t(1)); }); }), TX(16388)}) : TX(2)), ({ const Value t279777 = self; ({ const Value t279778[] = {element(q2_111908, 1.0)}; invoke(t279777, NM(197), SITE(184443), t279778, uint32_t(1)); }); })}); set(p_111909, NM(2399), t279779, SITE(184444)); t279779; });
(void)({ const Value t279780 = get(self, NM(2143), SITE(184445)); ({ const Value t279781[] = {p_111909}; invoke(t279780, NM(2394), SITE(184446), t279781, uint32_t(1)); }); });
(void)({ const Value t279782 = element(q2_111908, 0.0); set(self, NM(1226), t279782, SITE(184447)); t279782; });
if (!truthy(get(self, NM(630), SITE(184448)))) {
(void)({ Value t279784; t279784 = ({ const Value t279785 = get(get(self, NM(3587), SITE(184449)), NM(2212), SITE(184450)); if (t279785.none()) goto L279783; ({ const Value t279786[] = {get(self, NM(49), SITE(184451)), element(q2_111908, 0.0), element(q2_111908, 1.0), get(self, NM(194), SITE(184452))}; invoke(t279785, NM(994), SITE(184453), t279786, uint32_t(4)); }); }); L279783: t279784; });
}
(void)({ const Value t279787 = get(self, NM(1419), SITE(184454)); ({ const Value t279788[] = {element(q2_111908, 0.0), Value((1.0 + (num(lengthOf(element(q2_111908, 1.0), SITE(184455))) * 0.055)))}; invoke(t279787, NM(994), SITE(184456), t279788, uint32_t(2)); }); });
if (truthy(({ const bool t279789 = !truthy(element(q2_111908, 0.0)); !t279789 ? Value(t279789) : element(q2_111908, 2.0); }))) {
(void)({ const Value t279790 = get(self, NM(1419), SITE(184457)); ({ const Value t279791[] = {element(q2_111908, 2.0)}; invoke(t279790, NM(1731), SITE(184458), t279791, uint32_t(1)); }); });
}
(void)({ Value t279793 = get(self, NM(2143), SITE(184461)); ({ const Value t279792 = get(get(self, NM(2143), SITE(184459)), NM(4098), SITE(184460)); set(t279793, NM(2418), t279792, SITE(184462)); t279792; }); });
return undefined;
}
// function 176988
Value w21488(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_111964 = c[0]; 
return ({ const Value t280037 = self; ({ const Value t280038[] = {e_111964}; invoke(t280037, NM(4102), SITE(184720), t280038, uint32_t(1)); }); });
}
// function 177436
Value w21579(const Call& c) { (void)c;     Value c2_112154 = c[0]; 
return ({ const Value t280939 = get(c2_112154, NM(2017), SITE(185717)); !truthy(t280939) ? t280939 : Value(!truthy(get(c2_112154, NM(879), SITE(185718)))); });
}
// function 177663
Value w21674(const Call& c) { (void)c;     const Value t281595 = listOf(c[0]); Value w_112362 = element(t281595, 0.0); 
return w_112362;
}
// helped 178467
Value w21743(const Call& c) { Globals& G = *now_; (void)c;     Value a2_112466 = c[0]; 
if ((!truthy(a2_112466) && !truthy(G.aided_5942))) {
return undefined;
}
Value was_112467 = G.aided_5942;
(void)(G.aided_5942 = (truthy(({ Value t282135; t282135 = ({ const Value t282136 = a2_112466; if (t282136.none()) goto L282134; get(t282136, NM(122), SITE(186867)); }); L282134: t282135; })) ? a2_112466 : null));
if (truthy(({ const Value t282137 = G.aided_5942; truthy(t282137) ? t282137 : was_112467; }))) {
(void)call(G.pedals_5945, undefined, nullptr, uint32_t(0));
}
for (Walk t282138(({ const Value t282142 = ({ Value t282140; t282140 = ({ const Value t282141 = a2_112466; if (t282141.none()) goto L282139; get(t282141, NM(2032), SITE(186868)); }); L282139: t282140; }); truthy(t282142) ? t282142 : Value(array()); })); t282138.next();) { Value k_112468 = t282138.now();
if (equal(k_112468, TX(8490))) { if (!truthy(G.handOn_5986)) { (void)(G.handSelf_5989 = true);
(void)({ const Value t282143[] = {Value(true)}; call(G.hand6_5990, undefined, t282143, uint32_t(1)); });
 }
 } else { if (((equal(k_112468, TX(2913)) || equal(k_112468, TX(4935))) || equal(k_112468, TX(4778)))) { (void)({ const Value t282144 = G.host3_5878; ({ const Value t282145[] = {TX(4935), made(SHAPE(67), {(equal(k_112468, TX(2913)) ? Value(Jmax(50.0, num(get(get(G.host3_5878, NM(966), SITE(186869)), NM(1883), SITE(186870))))) : ({ const Value t282146 = get(a2_112466, NM(1883), SITE(186871)); truthy(t282146) ? t282146 : Value(0.0); }))})}; invoke(t282144, NM(2366), SITE(186872), t282145, uint32_t(2)); }); });
 } else { (void)({ const Value t282147 = G.host3_5878; ({ const Value t282148[] = {TX(4930), made(SHAPE(67), {Value((equal(k_112468, TX(2770)) ? (-1.0) : 0.0))})}; invoke(t282147, NM(2366), SITE(186873), t282148, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// function 179408
Value w21883(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t282796 = ({ const Value t282795 = ({ const Value t282794 = ({ const bool t282793 = !truthy(G.hello_6091); !t282793 ? Value(t282793) : get(get(G.S36_5897, NM(2408), SITE(187541)), NM(1054), SITE(187542)); }); !truthy(t282794) ? t282794 : Value(!truthy(get(G.tilt_6092, NM(126), SITE(187543)))); }); !truthy(t282795) ? t282795 : Value(!equal(get(G.tilt_6092, NM(538), SITE(187544)), TX(2828))); }); !truthy(t282796) ? t282796 : Value(!equal(get(G.tilt_6092, NM(538), SITE(187545)), TX(226))); }))) {
(void)call(G.tiltNow_6093, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// function 179438
Value w21903(const Call& c) { Globals& G = *now_; (void)c;     Value l_112621 = c[0]; Value n3_112622 = c[1]; 
return glue({TX(18785), n3_112622, TX(4881), (equal(n3_112622, get(G.S36_5897, NM(438), SITE(187650))) ? TX(2461) : TX(2)), TX(18268), get(l_112621, NM(64), SITE(187651)), (truthy(({ const bool t282895 = equal(n3_112622, get(G.S36_5897, NM(438), SITE(187652))); !t282895 ? Value(t282895) : lengthOf(({ const Value t282894[] = {n3_112622, call(G.ruled2_5971, undefined, nullptr, uint32_t(0))}; call(G.changed_4282, undefined, t282894, uint32_t(2)); }), SITE(187653)); })) ? TX(18786) : TX(2)), TX(14463), get(l_112621, NM(48), SITE(187654)), TX(18401)});
}
void endOf21() {}
extern const Place PLACES21[] = {{(const void*)w48, "townfolk.js:50 function"},
{(const void*)f56, "townfolk.js:67 leg3"},
{(const void*)f57, "townfolk.js:68 arm3"},
{(const void*)f78, "shadows.js:27 out10"},
{(const void*)w100, "leafwork.js:35 function"},
{(const void*)w155, "germanykit.js:33 smoke"},
{(const void*)w164, "germanykit.js:64 function"},
{(const void*)f396, "road.js:42 joints"},
{(const void*)w448, "road.js:212 function"},
{(const void*)w489, "roadcars.js:72 function"},
{(const void*)f501, "roadcars.js:105 dot3"},
{(const void*)w666, "figure.js:215 crate"},
{(const void*)f680, "fauna.js:150 leg3"}, {(const void*)w680, "fauna.js:150 leg3"},
{(const void*)f728, "fauna.js:294 trunk3"},
{(const void*)w860, "roadstop.js:37 function"},
{(const void*)w914, "restplace.js:50 function"},
{(const void*)w972, "stationlocal.js:65 function"},
{(const void*)w978, "stationlocal.js:70 function"},
{(const void*)g1108, "stationlocal.js:151 function"}, {(const void*)w1108, "stationlocal.js:151 function"},
{(const void*)w1149, "stationwild.js:17 function"},
{(const void*)w1333, "stationrest.js:63 function"},
{(const void*)f1524, "stationway.js:56 clear2"},
{(const void*)w1573, "carlines.js:78 function"},
{(const void*)f1578, "carforms.js:383 patch2"},
{(const void*)f1600, "bodylight.js:60 tube"},
{(const void*)f1716, "carart.js:1409 polish"},
{(const void*)f1782, "clouds.js:193 alone"},
{(const void*)w1817, "weatherview.js:22 function"},
{(const void*)w1863, "roadcut.js:37 function"},
{(const void*)f2082, "roadview.js:390 glowOver"},
{(const void*)f2098, "roadview.js:414 ribs3"},
{(const void*)w2170, "roadview.js:526 function"},
{(const void*)f2197, "roadview.js:588 looks"}, {(const void*)w2197, "roadview.js:588 looks"},
{(const void*)w2269, "roadview.js:726 function"},
{(const void*)w2346, "roadview.js:215 time"},
{(const void*)f2442, "roadview.js:868 Y"},
{(const void*)f2527, "nevadaview.js:125 at15"},
{(const void*)w2568, "nevadaland.js:47 function"},
{(const void*)f2637, "nevadaland.js:173 suburbFronts"},
{(const void*)f2646, "nevadacanyon.js:37 top3"},
{(const void*)w2716, "africalittles.js:16 function"},
{(const void*)f2758, "africaview.js:134 P15"},
{(const void*)f2781, "stalls.js:45 hung2"},
{(const void*)f2861, "asiaview.js:166 either3"},
{(const void*)w2991, "asiabazaar.js:47 function"},
{(const void*)w3133, "moontown.js:139 function"},
{(const void*)f3221, "mooncity.js:115 r"},
{(const void*)f3436, "dreamview.js:38 r"},
{(const void*)f3490, "japankit.js:143 h4"},
{(const void*)f3492, "japankit.js:144 at15"},
{(const void*)w3522, "japantokyo.js:15 function"},
{(const void*)f3695, "japansights.js:64 school2"}, {(const void*)w3695, "japansights.js:64 school2"},
{(const void*)f3716, "japanplaces.js:6 r"},
{(const void*)f3785, "coarse.js:68 e"}, {(const void*)w3785, "coarse.js:68 e"},
{(const void*)w3812, "gorge.js:48 function"},
{(const void*)f3902, "earth.js:66 own9"},
{(const void*)f4063, "fans.js:31 css12"},
{(const void*)w4089, "sites.js:312 function"},
{(const void*)w4102, "sites.js:318 function"},
{(const void*)w4139, "mend.js:18 function"},
{(const void*)f4221, "form3.js:84 go4"},
{(const void*)f4300, "form3.js:164 hold2"},
{(const void*)f4343, "houses.js:16 dl"},
{(const void*)w4489, "meet.js:111 function"},
{(const void*)f4506, "lines.js:8 q2"},
{(const void*)f4532, "tokyo.js:35 up6"}, {(const void*)w4532, "tokyo.js:35 up6"},
{(const void*)f4557, "cliffs.js:18 G17"},
{(const void*)f4568, "wetland.js:12 spot6"},
{(const void*)w4837, "traffic.js:43 plate5"},
{(const void*)w4886, "traffic.js:622 function"},
{(const void*)f4995, "scene.js:239 prop"},
{(const void*)f5059, "rival.js:29 speed"},
{(const void*)f5156, "builder.js:21 keepOld"},
{(const void*)w5220, "story.js:567 function"},
{(const void*)w5227, "story.js:574 function"},
{(const void*)f5230, "story.js:530 n3"}, {(const void*)w5230, "story.js:530 n3"},
{(const void*)w5257, "career.js:76 function"},
{(const void*)f5272, "career.js:266 R4"},
{(const void*)w5372, "career.js:716 function"},
{(const void*)w5680, "shopollie.js:89 function"},
{(const void*)w5713, "shopollie.js:161 at"},
{(const void*)w5843, "shopshed.js:26 function"},
{(const void*)w5891, "shopshed.js:173 function"},
{(const void*)w5920, "shopshed.js:216 at"},
{(const void*)w5982, "shopshed.js:272 function"},
{(const void*)w6138, "shopacts.js:177 function"},
{(const void*)w6178, "shopdeal.js:77 function"},
{(const void*)w6193, "shopdeal.js:100 function"},
{(const void*)w6336, "main.js:329 function"},
{(const void*)f6340, "main.js:339 look6"}, {(const void*)w6340, "main.js:339 look6"},
{(const void*)w6399, "clocks.js:1 PANELS"},
{(const void*)w6401, "clocks.js:1 core"},
{(const void*)w6439, "draw.js:61 layer"},
{(const void*)w6470, "draw.js:163 stoop"},
{(const void*)w6475, "draw.js:170 slim"},
{(const void*)w6506, "draw.js:204 function"},
{(const void*)w6693, "dials2.js:369 back"},
{(const void*)w6864, "dials.js:252 live"},
{(const void*)f6896, "dials.js:324 clip2"},
{(const void*)w6897, "dials.js:327 back"},
{(const void*)w6900, "dials.js:338 at"},
{(const void*)w6961, "dials.js:421 pos"},
{(const void*)w7026, "dials.js:548 function"},
{(const void*)w7124, "clocks.js:224 constructor"},
{(const void*)w7377, "shadows.js:10 function"},
{(const void*)w7384, "many.js:27 townAt"},
{(const void*)w7389, "leafwork.js:12 box"},
{(const void*)w7400, "germanykit.js:42 toFro"},
{(const void*)w7424, "form.js:43 translate"},
{(const void*)w7441, "water.js:51 make"},
{(const void*)f7504, "germanyview.js:91 hi"},
{(const void*)f7690, "germanystation.js:69 lit7"},
{(const void*)w7728, "alpsview.js:40 alphut"},
{(const void*)w7749, "alpsview.js:70 chairlift"},
{(const void*)w7808, "alpsview.js:152 postbox"},
{(const void*)w7815, "alpsview.js:159 tourers"},
{(const void*)w7830, "germanysights.js:9 hull2"},
{(const void*)w7878, "germanysights.js:110 sailboats"},
{(const void*)w7880, "germanysights.js:112 function"},
{(const void*)w7898, "germanysights.js:150 function"},
{(const void*)w8013, "germanyregions.js:34 function"},
{(const void*)w8055, "germanylittles.js:63 canoes"},
{(const void*)w8076, "germanylittles.js:96 function"},
{(const void*)w8162, "roadcars.js:67 path"},
{(const void*)w8220, "roadfast.js:7 cop"},
{(const void*)w8322, "roadsolid.js:45 room"},
{(const void*)w8512, "figure.js:25 lick"},
{(const void*)w8519, "figure.js:32 backache"},
{(const void*)w8693, "roadside.js:26 keep"},
{(const void*)w8732, "roadside.js:97 swing"},
{(const void*)w8734, "roadside.js:99 free_"},
{(const void*)w8738, "roadyard.js:13 edge"},
{(const void*)w8741, "roadyard.js:15 slope"},
{(const void*)w8859, "roadstop.js:97 shop"},
{(const void*)g8930, "stationlocal.js:11 function"}, {(const void*)w8930, "stationlocal.js:11 function"},
{(const void*)w9080, "stationmoon.js:7 group4"},
{(const void*)w9143, "stationlife.js:106 front"},
{(const void*)w9261, "stationlife.js:248 line"},
{(const void*)w9297, "stationlife.js:263 balls"},
{(const void*)w9405, "paint.js:69 function"},
{(const void*)w9463, "carart.js:1284 HAT"},
{(const void*)w9561, "shopthings.js:1 engineSize"},
{(const void*)w9571, "shopthings.js:1 jacket"},
{(const void*)f9650, "roadage.js:92 lanes2"},
{(const void*)w9671, "roadage.js:125 function"},
{(const void*)w9765, "skylight.js:6 openOf"},
{(const void*)w9822, "weather.js:127 eye"},
{(const void*)w9892, "wild.js:88 function"},
{(const void*)w9934, "weatherview.js:7 cut"},
{(const void*)w10092, "shopthings.js:135 laptop"},
{(const void*)w10208, "light.js:29 function"},
{(const void*)w10258, "roadview.js:68 firm"},
{(const void*)w10359, "alpssights.js:59 oldfort"},
{(const void*)w10367, "alpssights.js:71 function"},
{(const void*)w10420, "alpsvillage.js:32 function"},
{(const void*)w10445, "alpsland.js:5 swisslake"},
{(const void*)f10551, "alpslittles.js:47 r"},
{(const void*)w10556, "alpslittles.js:56 iceposts"},
{(const void*)w10602, "alps.js:88 function"},
{(const void*)w10653, "nevadaview.js:62 rig"},
{(const void*)w10662, "nevadaview.js:154 motel"},
{(const void*)w10687, "nevadaview.js:225 function"},
{(const void*)w10717, "nevadaview.js:266 longhorns"},
{(const void*)w10777, "nevadaland.js:7 cone3"},
{(const void*)w10830, "nevadaland.js:143 function"},
{(const void*)w10873, "nevadacanyon.js:10 dip"},
{(const void*)w11054, "nevadalittles.js:18 creek"},
{(const void*)w11069, "nevadalittles.js:32 sailcart"},
{(const void*)w11081, "nevadalittles.js:52 cottontail"},
{(const void*)w11225, "nevadacity.js:64 lightvault"},
{(const void*)w11239, "nevadacity.js:89 function"},
{(const void*)w11240, "nevadacity.js:93 watchtower"},
{(const void*)w11241, "nevadacity.js:95 function"},
{(const void*)w11249, "nevadacity.js:113 raftcamp"},
{(const void*)w11256, "nevadacity.js:145 behind3"},
{(const void*)w11334, "africaplants.js:32 papyrus"},
{(const void*)w11362, "africalittles.js:22 table6"},
{(const void*)w11471, "africaview.js:18 function"},
{(const void*)w11484, "africaview.js:30 function"},
{(const void*)w11508, "africaview.js:52 mokoro"},
{(const void*)w11523, "africaview.js:64 waterfall"},
{(const void*)w11661, "asiaview.js:9 dayOf"},
{(const void*)w11699, "asiaview.js:55 thicket"},
{(const void*)w11721, "asiaview.js:61 drybush"},
{(const void*)w11745, "asiaview.js:223 function"},
{(const void*)w11781, "asiaview.js:301 factory"},
{(const void*)w11795, "asiaview.js:324 spirit"},
{(const void*)w11932, "asiaplaces.js:218 function"},
{(const void*)w11950, "asiaplaces.js:245 function"},
{(const void*)w11957, "asiaplaces.js:254 dragonboat"},
{(const void*)w12020, "africaplaces.js:158 citygate"},
{(const void*)w12031, "africaplaces.js:170 dhows"},
{(const void*)w12047, "africaplaces.js:186 rockart"},
{(const void*)w12061, "africaplaces.js:207 function"},
{(const void*)w12102, "africa.js:24 scarp"},
{(const void*)w12147, "africa.js:169 snowline"},
{(const void*)w12252, "asia.js:43 ground"},
{(const void*)w12259, "asia.js:64 species"},
{(const void*)w12300, "floridaview.js:31 coco"},
{(const void*)w12303, "floridaview.js:31 slashpine"},
{(const void*)w12396, "floridaview.js:230 boards"},
{(const void*)w12454, "floridaview.js:293 function"},
{(const void*)w12507, "floridaplaces.js:147 megayacht"},
{(const void*)w12648, "floridaplaces.js:292 raccoons"},
{(const void*)w12942, "moontown.js:135 function"},
{(const void*)f12988, "mooncity.js:127 P15"}, {(const void*)w12988, "mooncity.js:127 P15"},
{(const void*)w13016, "mooncity.js:244 get"},
{(const void*)w13113, "moonstation.js:41 function"},
{(const void*)w13246, "japankit.js:16 bon"},
{(const void*)w13412, "japanplaces.js:33 function"},
{(const void*)w13595, "japanlittles.js:130 deers"},
{(const void*)w13625, "japancars.js:36 pumpAt"},
{(const void*)w13673, "japan.js:35 function"},
{(const void*)w13724, "stamps.js:24 function"},
{(const void*)w13895, "rails.js:74 function"},
{(const void*)f13906, "rails.js:90 p"},
{(const void*)w13939, "sites.js:36 crowd"},
{(const void*)w14214, "moon.js:74 function"},
{(const void*)f14225, "moon.js:81 hoop"},
{(const void*)w14231, "moon.js:89 function"},
{(const void*)w14267, "moon.js:125 dome"},
{(const void*)f14316, "moon.js:155 at15"}, {(const void*)w14316, "moon.js:155 at15"},
{(const void*)w14343, "moon.js:158 function"},
{(const void*)w14415, "moon.js:233 gather"},
{(const void*)w14419, "moon.js:235 function"},
{(const void*)w14552, "lines.js:14 free"},
{(const void*)w14576, "scene.js:11 function"},
{(const void*)w14633, "scene.js:116 floor"},
{(const void*)w14674, "scene.js:156 function"},
{(const void*)w14738, "scene.js:208 function"},
{(const void*)w14769, "scene.js:238 function"},
{(const void*)w14793, "scene.js:256 function"},
{(const void*)f14874, "scene.js:366 quad2"},
{(const void*)w14876, "scene.js:373 throws"},
{(const void*)w14949, "pen.js:30 function"},
{(const void*)w15103, "traffic.js:258 lid"},
{(const void*)w15231, "traffic.js:469 nose"},
{(const void*)w15256, "traffic.js:508 first"},
{(const void*)w15274, "traffic.js:542 flat8"},
{(const void*)w15391, "eight.js:80 dash"},
{(const void*)w15497, "young.js:144 rear"},
{(const void*)w15589, "street.js:165 rear"},
{(const void*)w15612, "street.js:367 draw"},
{(const void*)w15789, "cars2.js:163 function"},
{(const void*)w15832, "groupc.js:36 front"},
{(const void*)w15865, "hoods.js:29 between4"},
{(const void*)w15957, "out.js:29 function"},
{(const void*)w16064, "herd.js:13 add10"},
{(const void*)w16162, "rubber.js:10 step"},
{(const void*)w16190, "others.js:49 rested"},
{(const void*)w16303, "view.js:82 function"},
{(const void*)f16306, "view.js:88 w"},
{(const void*)w16323, "view.js:127 facing"},
{(const void*)w16379, "room.js:51 function"},
{(const void*)w16393, "room.js:69 sink"},
{(const void*)w16443, "icons.js:3 crank3"},
{(const void*)w16518, "cab.js:60 draw"},
{(const void*)w16573, "scene.js:87 function"},
{(const void*)w16574, "scene.js:87 function"},
{(const void*)w16609, "scene.js:148 can"},
{(const void*)w16630, "scene.js:252 run5"},
{(const void*)w16685, "scene.js:414 step"},
{(const void*)w16781, "crash.js:78 thrown"},
{(const void*)w16944, "garage.js:31 at15"},
{(const void*)w17016, "crowd.js:67 function"},
{(const void*)w17051, "crowd.js:225 seated"},
{(const void*)w17098, "crowd.js:287 fade"},
{(const void*)w17171, "surroundlife.js:70 function"},
{(const void*)w17250, "surroundlife.js:154 function"},
{(const void*)w17265, "surroundlife.js:169 function"},
{(const void*)w17325, "surroundlife.js:210 function"},
{(const void*)w17480, "surround.js:166 function"},
{(const void*)w17482, "surround.js:176 constructor"},
{(const void*)w17517, "surround.js:229 function"},
{(const void*)w17575, "station.js:44 function"},
{(const void*)w17583, "station.js:70 call"},
{(const void*)w17732, "announcer.js:62 function"},
{(const void*)w17888, "venue.js:12 four2"},
{(const void*)w18039, "roadaid.js:57 rest"},
{(const void*)w18071, "tour.js:47 function"},
{(const void*)w18084, "tour.js:65 load"},
{(const void*)w18104, "tour.js:109 function"},
{(const void*)f18149, "tour.js:202 peak3"}, {(const void*)w18149, "tour.js:202 peak3"},
{(const void*)w18338, "story.js:81 log"},
{(const void*)w18387, "story.js:168 tease"},
{(const void*)w18528, "story.js:415 log"},
{(const void*)w18598, "career.js:15 money"},
{(const void*)w18652, "career.js:203 baseOf2"},
{(const void*)w18727, "career.js:339 landOf3"},
{(const void*)w18836, "career.js:501 function"},
{(const void*)w18881, "career.js:559 function"},
{(const void*)w18909, "career.js:589 rescue"},
{(const void*)w18932, "career.js:618 function"},
{(const void*)w18938, "career.js:624 no"},
{(const void*)w18992, "career.js:735 gain"},
{(const void*)w18999, "career.js:822 homeSum"},
{(const void*)w19121, "career.js:1020 function"},
{(const void*)w19159, "career.js:1047 function"},
{(const void*)w19282, "shoprudy.js:68 function"},
{(const void*)w19287, "shoprudy.js:70 function"},
{(const void*)w19404, "shopollie.js:1 star"},
{(const void*)w19510, "shopollie.js:126 answer"},
{(const void*)w19672, "shophome.js:25 function"},
{(const void*)w19828, "shopshed.js:55 plan"},
{(const void*)w19862, "shopshed.js:94 function"},
{(const void*)w19962, "shoplines.js:37 about"},
{(const void*)w19980, "shoplife.js:22 function"},
{(const void*)w20009, "shoplife.js:29 at"},
{(const void*)w20055, "shoplife.js:44 at"},
{(const void*)w20057, "shoplife.js:45 function"},
{(const void*)w20070, "shoplife.js:48 function"},
{(const void*)w20113, "shopvoice.js:53 choose"},
{(const void*)w20114, "shopvoice.js:53 function"},
{(const void*)w20350, "shopdeal.js:54 function"},
{(const void*)w20417, "shopfilm.js:31 frame"},
{(const void*)w20441, "firstplaces.js:7 rng7"},
{(const void*)w20445, "firstplaces.js:12 function"},
{(const void*)w20454, "firstplaces.js:17 function"},
{(const void*)w20522, "firstplaces.js:142 cam"},
{(const void*)f20524, "firstplaces.js:144 shop2"},
{(const void*)w20547, "firstevening.js:29 function"},
{(const void*)w20560, "firstevening.js:47 wake"},
{(const void*)w20566, "firstevening.js:55 leave"},
{(const void*)w20572, "firstevening.js:74 settle"},
{(const void*)w20634, "firstevening.js:178 function"},
{(const void*)w20648, "firstevening.js:186 function"},
{(const void*)w20678, "tin.js:51 function"},
{(const void*)w20724, "tin.js:118 moth"},
{(const void*)w20760, "lastweek.js:82 function"},
{(const void*)w20829, "weekcard.js:97 heardrival"},
{(const void*)w20853, "weekcard.js:113 back"},
{(const void*)w20909, "weekcard.js:149 kid"},
{(const void*)w20964, "weekcard.js:186 function"},
{(const void*)w21268, "storyart.js:185 function"},
{(const void*)w21282, "storyart.js:189 photo"},
{(const void*)w21302, "storyart.js:195 live"},
{(const void*)w21320, "storyart.js:202 function"},
{(const void*)w21321, "storyart.js:202 live"},
{(const void*)w21410, "storyart.js:244 busy"},
{(const void*)w21414, "storyart.js:246 function"},
{(const void*)w21446, "storyview.js:45 line"},
{(const void*)w21488, "careerview.js:71 function"},
{(const void*)w21579, "careerview.js:192 function"},
{(const void*)w21674, "storyvoice.js:23 function"},
{(const void*)w21743, "main.js:203 helped"},
{(const void*)w21883, "main.js:348 function"},
{(const void*)w21903, "main.js:366 function"},
{(const void*)endOf21, nullptr}};
extern const size_t PLACED21 = sizeof PLACES21 / sizeof(Place);
