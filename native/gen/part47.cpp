#include "game.hpp"
// gust 10198
Value f64(Value s2_8586, double n3_8587, double way4_8588, double seed2_8589, Value f3_8590) { Globals& G = *now_; 
{ Box* j_8591 = box(Value(0.0));
for (bool t649 = false;; t649 = true) { if (t649) { j_8591 = box(j_8591->v); (j_8591->v = Value((num(j_8591->v) + 1.0)));
 } if (!less(j_8591->v, Value(n3_8587), 0)) break;
{
double pace5_8592 = (0.72 + (0.56 * num(({ const Value t650[] = {Value(seed2_8589), j_8591->v, Value(1.0)}; call(G.hash_264, undefined, t650, uint32_t(3)); })))); Value p_8593 = ({ double t654 = ({ double t652 = (num(s2_8586) * pace5_8592); (t652 / (way4_8588 * (0.85 + (0.4 * num(({ const Value t651[] = {Value(seed2_8589), j_8591->v, Value(2.0)}; call(G.hash_264, undefined, t651, uint32_t(3)); })))))); }); add(Value(t654), ({ const Value t653[] = {Value(seed2_8589), j_8591->v, Value(3.0)}; call(G.hash_264, undefined, t653, uint32_t(3)); })); }); double k_8594 = std::floor(num(p_8593));
(void)({ const Value t655[] = {Value((num(p_8593) - k_8594)), Value(pace5_8592), Value(function(w65, "", 1, {Value(seed2_8589), Value(reinterpret_cast<uint64_t>(j_8591), 0), Value(k_8594)}, 2)), j_8591->v}; call(f3_8590, undefined, t655, uint32_t(4)); });
}
} }
return undefined;
}
// function 10791
Value w102(const Call& c) { (void)c;     Value p_8894 = c[0]; Value i_8895 = c[1]; 
return listed({element(p_8894, 0.0), add(element(p_8894, 1.0), Value(0.004))});
}
// shine 11312
Value w165(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_9123 = c.fn->held_()[0]; const Value c2_9120 = c.fn->held_()[1]; const Value X_9131 = c.fn->held_()[2]; const Value Y_9132 = c.fn->held_()[3]; const double m3_9125 = num(c.fn->held_()[4]); const Value css12_9121 = c.fn->held_()[5]; const Value x_9127 = c.fn->held_()[6]; Box* ox_9137 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value dir_9126 = c.fn->held_()[8]; const double y_9128 = num(c.fn->held_()[9]);  Value a2_9282 = c[0]; Value b_9283 = c[1]; Value R5_9284 = c[2]; Value t1549 = c[3]; if (t1549.undef()) t1549 = G.WARM4_466; Value q2_9285 = t1549; Value t1550 = c[4]; if (t1550.undef()) t1550 = Value(0.3); Value al_9286 = t1550; Value t1551 = c[5]; if (t1551.undef()) t1551 = Value(0.4); Value p_9287 = t1551; 
double v_9288 = (num(({ const Value t1552 = L5_9123; ({ const Value t1553[] = {p_9287, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1552, NM(132), SITE(1015), t1553, uint32_t(4)); }); })) * num(al_9286));
if ((v_9288 < 0.01)) {
return undefined;
}
Value g_9289 = ({ const Value t1554 = c2_9120; ({ const Value t1555[] = {f140(a2_9282, x_9127, ox_9137, m3_9125, dir_9126), Value(f141(b_9283, y_9128, m3_9125)), Value(0.0), f140(a2_9282, x_9127, ox_9137, m3_9125, dir_9126), Value(f141(b_9283, y_9128, m3_9125)), Value((num(R5_9284) * m3_9125))}; invoke(t1554, NM(44), SITE(1016), t1555, uint32_t(6)); }); });
(void)({ const Value t1556 = g_9289; ({ const Value t1557[] = {Value(0.0), ({ const Value t1558[] = {q2_9285, Value(v_9288)}; call(css12_9121, undefined, t1558, uint32_t(2)); })}; invoke(t1556, NM(45), SITE(1017), t1557, uint32_t(2)); }); });
(void)({ const Value t1559 = g_9289; ({ const Value t1560[] = {Value(1.0), ({ const Value t1561[] = {q2_9285, Value(0.0)}; call(css12_9121, undefined, t1561, uint32_t(2)); })}; invoke(t1559, NM(45), SITE(1018), t1560, uint32_t(2)); }); });
(void)({ const Value t1562 = g_9289; set(c2_9120, NM(27), t1562, SITE(1019)); t1562; });
double lo_9290 = (less(b_9283, Value(0.0), 3) ? Jmin(1.0, (num(add(b_9283, Value(0.4))) / num(R5_9284))) : 1.0);
if ((lo_9290 > 0.98)) {
{
(void)({ const Value t1563 = c2_9120; ({ const Value t1564[] = {Value(({ Value t1565 = f140(a2_9282, x_9127, ox_9137, m3_9125, dir_9126); (num(t1565) - (num(R5_9284) * m3_9125)); })), Value(({ double t1566 = f141(b_9283, y_9128, m3_9125); (t1566 - (num(R5_9284) * m3_9125)); })), Value(((2.0 * num(R5_9284)) * m3_9125)), Value(((2.0 * num(R5_9284)) * m3_9125))}; invoke(t1563, NM(46), SITE(1020), t1564, uint32_t(4)); }); });
return undefined;
}
}
(void)({ const Value t1567 = c2_9120; ({ const Value t1568[] = {Value(({ Value t1569 = f140(a2_9282, x_9127, ox_9137, m3_9125, dir_9126); (num(t1569) - (num(R5_9284) * m3_9125)); })), Value(({ double t1570 = f141(b_9283, y_9128, m3_9125); (t1570 - (num(R5_9284) * m3_9125)); })), Value(((2.0 * num(R5_9284)) * m3_9125)), Value((num(R5_9284) * m3_9125))}; invoke(t1567, NM(46), SITE(1021), t1568, uint32_t(4)); }); });
(void)({ const Value t1571 = c2_9120; invoke(t1571, NM(35), SITE(1022), nullptr, uint32_t(0)); });
(void)({ const Value t1572 = c2_9120; ({ const Value t1573[] = {Value(0.0), Value(f141(b_9283, y_9128, m3_9125))}; invoke(t1572, NM(201), SITE(1023), t1573, uint32_t(2)); }); });
(void)({ const Value t1574 = c2_9120; ({ const Value t1575[] = {Value(1.0), Value(lo_9290)}; invoke(t1574, NM(176), SITE(1024), t1575, uint32_t(2)); }); });
(void)({ const Value t1576 = c2_9120; ({ const Value t1577[] = {Value(0.0), Value((-f141(b_9283, y_9128, m3_9125)))}; invoke(t1576, NM(201), SITE(1025), t1577, uint32_t(2)); }); });
(void)({ const Value t1578 = c2_9120; ({ const Value t1579[] = {Value(({ Value t1580 = f140(a2_9282, x_9127, ox_9137, m3_9125, dir_9126); (num(t1580) - (num(R5_9284) * m3_9125)); })), Value(f141(b_9283, y_9128, m3_9125)), Value(((2.0 * num(R5_9284)) * m3_9125)), Value((num(R5_9284) * m3_9125))}; invoke(t1578, NM(46), SITE(1026), t1579, uint32_t(4)); }); });
(void)({ const Value t1581 = c2_9120; invoke(t1581, NM(40), SITE(1027), nullptr, uint32_t(0)); });
return undefined;
}
// function 20454
Value w414(const Call& c) { Globals& G = *now_; (void)c;   Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value j_11146 = c.fn->held_()[1]; Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
Value list6_11147 = element(JOURNEYS_10710->v, f411(j_11146, JOURNEYS_10710, seed2_10706)); Value raw_11148 = ({ const Value t5440 = list6_11147; ({ const Value t5441[] = {Value(function(w415, "", 2, {Value(reinterpret_cast<uint64_t>(seed2_10706), 0), j_11146}, 2))}; invoke(t5440, NM(16), SITE(3475), t5441, uint32_t(1)); }); }); Value sum5_11149 = ({ const Value t5442 = raw_11148; ({ const Value t5443[] = {Value(function(w416, "", 2, {}, 2))}; invoke(t5442, NM(429), SITE(3476), t5443, uint32_t(1)); }); }); Value out10_11150 = Value(array());
Box* s2_11151 = box(Value((num(j_11146) * G.J2_814)));
(void)({ const Value t5444 = list6_11147; ({ const Value t5445[] = {Value(function(w417, "", 2, {raw_11148, sum5_11149, out10_11150, Value(reinterpret_cast<uint64_t>(s2_11151), 0), j_11146}, 2))}; invoke(t5444, NM(21), SITE(3477), t5445, uint32_t(1)); }); });
(void)({ Value t5449 = element(out10_11150, (num(lengthOf(out10_11150, SITE(3480))) - 1.0)); ({ const double t5448 = ({ double t5447 = ({ Value t5446 = add(j_11146, Value(1.0)); (num(t5446) * G.J2_814); }); (t5447 - num(get(element(out10_11150, (num(lengthOf(out10_11150, SITE(3478))) - 1.0)), NM(129), SITE(3479)))); }); set(t5449, NM(192), Value(t5448), SITE(3481)); t5448; }); });
return out10_11150;
}
// bodyMesh 23417
Value f573(Value J4_12140, Value face7_12141, Value o_12142) { if (missing(o_12142)) o_12142 = Value(object()); 
Value N9_12143 = ({ const Value t6886 = get(o_12142, NM(146), SITE(4368)); truthy(t6886) ? t6886 : Value(8.0); });
for (Walk t6887(f562(J4_12140, o_12142)); t6887.next();) { Value q2_12144 = t6887.now();
(void)({ Value t6889 = get(q2_12144, NM(152), SITE(4369)); Value t6890 = get(q2_12144, NM(329), SITE(4370)); Value t6891 = (truthy(({ const Value t6888 = get(q2_12144, NM(626), SITE(4371)); truthy(t6888) ? t6888 : get(q2_12144, NM(628), SITE(4372)); })) ? add(N9_12143, Value(4.0)) : N9_12143); f574(t6889, t6890, face7_12141, t6891, Value((truthy(get(q2_12144, NM(626), SITE(4373))) ? 2.0 : 1.0)), undefined); });
}
(void)f582(J4_12140, face7_12141, o_12142);
return undefined;
}
// plate2 23835
Value f607(Value c2_12386, Value q2_12387, Value A3_12388, Value tone3_12389) { 
const Value t7277 = listOf(get(q2_12387, NM(8), SITE(4595))); Value y02_12390 = element(t7277, 0.0); Value y12_12391 = element(t7277, 1.0); Value g_12392 = ({ const Value t7278 = c2_12386; ({ const Value t7279[] = {Value(0.0), y12_12391, Value(0.0), y02_12390}; invoke(t7278, NM(295), SITE(4596), t7279, uint32_t(4)); }); });
for (Walk t7280(listed({listed({Value(0.0), TX(329)}), listed({Value(0.3), TX(330)}), listed({Value(0.5), TX(331)}), listed({Value(0.6), TX(332)}), listed({Value(0.78), TX(333)}), listed({Value(1.0), TX(334)})})); t7280.next();) { const Value t7281 = listOf(t7280.now()); Value t_12393 = element(t7281, 0.0); Value n3_12394 = element(t7281, 1.0);
(void)({ const Value t7282 = g_12392; ({ const Value t7283[] = {t_12393, ({ const Value t7284[] = {n3_12394}; call(tone3_12389, undefined, t7284, uint32_t(1)); })}; invoke(t7282, NM(45), SITE(4597), t7283, uint32_t(2)); }); });
}
(void)({ const Value t7285 = A3_12388; set(c2_12386, NM(30), t7285, SITE(4598)); t7285; });
(void)({ const Value t7286 = g_12392; set(c2_12386, NM(27), t7286, SITE(4599)); t7286; });
(void)({ const Value t7287 = c2_12386; ({ const Value t7288[] = {get(q2_12387, NM(254), SITE(4600))}; invoke(t7287, NM(182), SITE(4601), t7288, uint32_t(1)); }); });
return undefined;
}
// function 26264
Value w615(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_12435 = c.fn->held_()[0];  Value t_12471 = c[0]; 
if (equal(element(t_12471, 0.0), TX(342))) {
{
const Value t7443 = listOf(({ const Value t7441 = ({ const Value t7439 = t_12471; ({ const Value t7440[] = {Value(1.0)}; invoke(t7439, NM(232), SITE(4721), t7440, uint32_t(1)); }); }); ({ const Value t7442[] = {TX(1)}; invoke(t7441, NM(20), SITE(4722), t7442, uint32_t(1)); }); })); Value n3_12478 = element(t7443, 0.0); Value R5_12479 = element(t7443, 1.0); Value a2_12480 = element(t7443, 2.0); Value b_12481 = element(t7443, 3.0); Value t7444 = element(t7443, 4.0); if (t7444.undef()) t7444 = Value(0.0); Value dx_12482 = t7444; Value t7445 = element(t7443, 5.0); if (t7445.undef()) t7445 = Value(0.0); Value dy_12483 = t7445; Value c3_12484 = element(ax2_12435, (equal(n3_12478, TX(344)) ? (num(lengthOf(ax2_12435, SITE(4723))) - 1.0) : (equal(n3_12478, TX(343)) ? 1.0 : 0.0)));
return made(SHAPE(102), {Value(1.0), Value(({ double t7446 = (num(get(c3_12484, NM(7), SITE(4724))) * 100.0); (t7446 + num(dx_12482)); })), Value(({ double t7447 = (num(get(c3_12484, NM(158), SITE(4725))) * 100.0); (t7447 + num(dy_12483)); })), Value(num(R5_12479)), Value(num(a2_12480)), Value(num(b_12481))});
}
}
Value e_12472 = ({ const Value t7448 = t_12471; ({ const Value t7449[] = {TX(345)}; invoke(t7448, NM(383), SITE(4726), t7449, uint32_t(1)); }); }); Value on13_12473 = ({ const Value t7450 = t_12471; ({ const Value t7451[] = {TX(346)}; invoke(t7450, NM(655), SITE(4727), t7451, uint32_t(1)); }); }); Value c2_12474 = ({ const Value t7455 = ({ const Value t7454 = ({ const Value t7452 = t_12471; ({ const Value t7453[] = {TX(347)}; invoke(t7452, NM(655), SITE(4728), t7453, uint32_t(1)); }); }); truthy(t7454) ? t7454 : Value(less(e_12472, Value(0.0), 1)); }); truthy(t7455) ? t7455 : on13_12473; }); const Value t7461 = listOf(({ const Value t7456[] = {(less(e_12472, Value(0.0), 1) ? ({ const Value t7457 = t_12471; ({ const Value t7458[] = {Value(0.0), e_12472}; invoke(t7457, NM(232), SITE(4729), t7458, uint32_t(2)); }); }) : (truthy(c2_12474) ? ({ const Value t7459 = t_12471; ({ const Value t7460[] = {Value(0.0), Value((-1.0))}; invoke(t7459, NM(232), SITE(4730), t7460, uint32_t(2)); }); }) : t_12471))}; call(G.num3_1006, undefined, t7456, uint32_t(1)); })); Value x_12475 = element(t7461, 0.0); Value y_12476 = element(t7461, 1.0); Value r_12477 = element(t7461, 2.0);
return made(SHAPE(103), {x_12475, y_12476, r_12477, on13_12473, Value((less(e_12472, Value(0.0), 1) ? num(({ const Value t7462 = t_12471; ({ const Value t7463[] = {add(e_12472, Value(1.0)), Value((-1.0))}; invoke(t7462, NM(232), SITE(4731), t7463, uint32_t(2)); }); })) : 0.0)), ({ const Value t7464 = c2_12474; truthy(t7464) ? t7464 : Value(less(r_12477, Value(0.0), 1)); })});
}
// paintwork 28885
Value f764(Value c2_13522, Value o_13523, Value q2_13524, Value al_13525, double w_13526) { 
Value T6_13527 = ({ const Value t10396 = get(o_13523, NM(313), SITE(6939)); truthy(t10396) ? t10396 : Value(function(w765, "", 1, {}, 2)); }); Value a2_13528 = get(q2_13524, NM(694), SITE(6940)); Value b_13529 = get(q2_13524, NM(752), SITE(6941));
Value word4_13531 = TX(605); Value ink2_13532 = TX(606); double y_13533 = 0.66; double x_13534 = (-0.4); double size2_13535 = 0.24;
(void)({ const Value t10397 = c2_13522; invoke(t10397, NM(35), SITE(6942), nullptr, uint32_t(0)); });
(void)({ const Value t10398 = c2_13522; ({ const Value t10399[] = {get(q2_13524, NM(127), SITE(6943))}; invoke(t10398, NM(317), SITE(6944), t10399, uint32_t(1)); }); });
if (equal(get(o_13523, NM(770), SITE(6945)), TX(607))) {
{
(void)f766(a2_13528, b_13529, 0.56, 0.94, TX(608), MISSING, al_13525, c2_13522, T6_13527);
(void)f766(a2_13528, b_13529, 0.47, 0.56, TX(609), MISSING, al_13525, c2_13522, T6_13527);
(void)f766(a2_13528, add(a2_13528, Value(0.5)), 0.56, 0.94, TX(609), MISSING, al_13525, c2_13522, T6_13527);
(void)f766(Value(1.15), b_13529, 0.9, 1.1, TX(608), MISSING, al_13525, c2_13522, T6_13527);
(void)(word4_13531 = TX(610));
}
} else {
if (equal(get(o_13523, NM(770), SITE(6946)), TX(611))) {
{
(void)f766(a2_13528, b_13529, 0.62, 0.8, TX(612), MISSING, al_13525, c2_13522, T6_13527);
(void)f766(a2_13528, b_13529, 0.53, 0.61, TX(613), MISSING, al_13525, c2_13522, T6_13527);
(void)(word4_13531 = TX(610));
(void)(ink2_13532 = TX(614));
(void)(size2_13535 = 0.19);
(void)(y_13533 = 0.83);
}
} else {
if (equal(get(o_13523, NM(770), SITE(6947)), TX(615))) {
{
(void)f766(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(616), MISSING, al_13525, c2_13522, T6_13527);
(void)(ink2_13532 = TX(617));
(void)(y_13533 = 0.64);
(void)(x_13534 = (-0.2));
}
} else {
if (equal(get(o_13523, NM(770), SITE(6948)), TX(618))) {
{
(void)f766(a2_13528, b_13529, 0.0, 0.74, TX(619), MISSING, al_13525, c2_13522, T6_13527);
(void)(ink2_13532 = TX(616));
(void)(y_13533 = 0.52);
(void)(x_13534 = (-0.3));
}
} else {
if (equal(get(o_13523, NM(770), SITE(6949)), TX(620))) {
{
(void)f766(a2_13528, b_13529, 0.66, 0.92, TX(612), MISSING, al_13525, c2_13522, T6_13527);
(void)f766(a2_13528, b_13529, 0.58, 0.66, TX(621), MISSING, al_13525, c2_13522, T6_13527);
(void)(y_13533 = 0.72);
}
} else {
if (equal(get(o_13523, NM(770), SITE(6950)), TX(622))) {
{
(void)f766(a2_13528, b_13529, 0.55, 0.79, TX(623), MISSING, al_13525, c2_13522, T6_13527);
(void)(word4_13531 = TX(624));
(void)(size2_13535 = 0.165);
(void)(y_13533 = 0.595);
(void)(x_13534 = 0.0);
}
} else {
if (equal(get(o_13523, NM(770), SITE(6951)), TX(625))) {
{
(void)f766(a2_13528, b_13529, 0.95, 2.0, TX(626), MISSING, al_13525, c2_13522, T6_13527);
(void)(y_13533 = 0.62);
(void)(x_13534 = (-0.2));
}
} else {
if (equal(get(o_13523, NM(770), SITE(6952)), TX(627))) {
{
(void)f766(a2_13528, b_13529, 0.52, 0.56, TX(628), MISSING, al_13525, c2_13522, T6_13527);
(void)(y_13533 = 0.66);
(void)(x_13534 = (-0.2));
}
} else {
if (equal(get(o_13523, NM(770), SITE(6953)), TX(629))) {
{
(void)f766(a2_13528, b_13529, 0.4, 0.6, TX(630), MISSING, al_13525, c2_13522, T6_13527);
(void)(word4_13531 = TX(631));
(void)(y_13533 = 0.7);
}
} else {
if (equal(get(o_13523, NM(770), SITE(6954)), TX(632))) {
{
(void)f766(a2_13528, b_13529, 0.56, 0.9, TX(633), MISSING, al_13525, c2_13522, T6_13527);
(void)(word4_13531 = TX(610));
(void)(ink2_13532 = TX(617));
(void)(y_13533 = 0.64);
}
} else {
if (equal(get(o_13523, NM(770), SITE(6955)), TX(634))) {
{
(void)f766(a2_13528, b_13529, 0.0, 0.7, TX(635), MISSING, al_13525, c2_13522, T6_13527);
(void)(y_13533 = 0.5);
}
} else {
if (equal(get(o_13523, NM(770), SITE(6956)), TX(636))) {
{
(void)f766(a2_13528, b_13529, 0.6, 0.74, TX(612), MISSING, al_13525, c2_13522, T6_13527);
(void)f766(a2_13528, b_13529, 0.52, 0.6, TX(613), MISSING, al_13525, c2_13522, T6_13527);
(void)(ink2_13532 = TX(614));
(void)(y_13533 = 0.78);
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
(void)({ const Value t10400 = c2_13522; invoke(t10400, NM(40), SITE(6957), nullptr, uint32_t(0)); });
(void)({ const Value t10401 = al_13525; set(c2_13522, NM(30), t10401, SITE(6958)); t10401; });
(void)({ const double t10402 = w_13526; set(c2_13522, NM(183), Value(t10402), SITE(6959)); t10402; });
(void)({ const Value t10403 = c2_13522; ({ const Value t10404[] = {get(q2_13524, NM(127), SITE(6960))}; invoke(t10403, NM(184), SITE(6961), t10404, uint32_t(1)); }); });
if (truthy(get(q2_13524, NM(778), SITE(6962)))) {
{
const Value t10405 = listOf(get(q2_13524, NM(778), SITE(6963))); Value x02_13543 = element(t10405, 0.0); Value x12_13544 = element(t10405, 1.0); Value h4_13545 = element(t10405, 2.0);
(void)({ const Value t10406 = c2_13522; invoke(t10406, NM(180), SITE(6964), nullptr, uint32_t(0)); });
(void)({ const Value t10407 = c2_13522; ({ const Value t10408[] = {x02_13543, Value((num(h4_13545) - 0.03)), Value((num(x12_13544) - num(x02_13543))), Value(0.12)}; invoke(t10407, NM(245), SITE(6965), t10408, uint32_t(4)); }); });
(void)({ const Value t10409 = TX(637); set(c2_13522, NM(27), t10409, SITE(6966)); t10409; });
(void)({ const Value t10410 = c2_13522; invoke(t10410, NM(182), SITE(6967), nullptr, uint32_t(0)); });
(void)({ const double t10411 = (w_13526 * 0.7); set(c2_13522, NM(183), Value(t10411), SITE(6968)); t10411; });
(void)({ const Value t10412 = c2_13522; invoke(t10412, NM(184), SITE(6969), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t10413 = c2_13522; invoke(t10413, NM(35), SITE(6970), nullptr, uint32_t(0)); });
(void)({ const Value t10414 = c2_13522; ({ const Value t10415[] = {Value(x_13534), Value(y_13533)}; invoke(t10414, NM(201), SITE(6971), t10415, uint32_t(2)); }); });
(void)({ const Value t10416 = c2_13522; ({ const Value t10417[] = {get(o_13523, NM(145), SITE(6972)), Value((-1.0))}; invoke(t10416, NM(176), SITE(6973), t10417, uint32_t(2)); }); });
(void)({ const Value t10418 = glue({TX(638), Value(size2_13535), TX(639)}); set(c2_13522, NM(26), t10418, SITE(6974)); t10418; });
(void)({ const Value t10419 = TX(11); set(c2_13522, NM(31), t10419, SITE(6975)); t10419; });
(void)({ const Value t10421 = ({ const Value t10420[] = {ink2_13532}; call(T6_13527, undefined, t10420, uint32_t(1)); }); set(c2_13522, NM(27), t10421, SITE(6976)); t10421; });
(void)({ const double t10422 = (num(al_13525) * 0.95); set(c2_13522, NM(30), Value(t10422), SITE(6977)); t10422; });
(void)({ const Value t10423 = c2_13522; ({ const Value t10424[] = {word4_13531, Value(0.0), Value(0.0)}; invoke(t10423, NM(33), SITE(6978), t10424, uint32_t(3)); }); });
if (less(get(o_13523, NM(352), SITE(6979)), Value(0.3), 1)) {
{
(void)({ const double t10426 = ({ double t10425 = (num(al_13525) * 0.55); (t10425 * num(get(o_13523, NM(352), SITE(6980)))); }); set(c2_13522, NM(30), Value(t10426), SITE(6981)); t10426; });
(void)({ const Value t10427 = TX(640); set(c2_13522, NM(27), t10427, SITE(6982)); t10427; });
(void)({ const Value t10428 = c2_13522; ({ const Value t10429[] = {word4_13531, Value(0.0), Value(0.0)}; invoke(t10428, NM(33), SITE(6983), t10429, uint32_t(3)); }); });
}
}
(void)({ const Value t10430 = c2_13522; invoke(t10430, NM(40), SITE(6984), nullptr, uint32_t(0)); });
return undefined;
}
// camera 35300
Value w869(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value area5_14206 = c.fn->held_()[3];   
(void)({ double t12315 = (num(x_14211) - 0.02); double t12316 = (num(y_14212) - 0.02); f847(Value(t12315), Value(t12316), 0.13, 0.09, ({ const Value t12314[] = {TX(84)}; call(tint4_14203, undefined, t12314, uint32_t(1)); }), undefined, area5_14206); });
(void)({ Value t12318 = add(x_14211, Value(0.11)); f847(t12318, y_14212, 0.05, 0.05, ({ const Value t12317[] = {TX(722)}; call(tint4_14203, undefined, t12317, uint32_t(1)); }), Value(false), area5_14206); });
return undefined;
}
// stick 35383
Value w892(const Call& c) { (void)c;   const Value x_14211 = c.fn->held_()[0]; const Value y_14212 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value line10_14204 = c.fn->held_()[3]; const Value c2_14200 = c.fn->held_()[4]; const Value w_14201 = c.fn->held_()[5];   
return ({ Value t12401 = listed({listed({Value((num(x_14211) - 0.02)), add(y_14212, Value(0.06))}), listed({add(x_14211, Value(0.1)), Value(0.02)})}); f848(t12401, 0.028, ({ const Value t12400[] = {TX(57)}; call(tint4_14203, undefined, t12400, uint32_t(1)); }), line10_14204, c2_14200, w_14201); });
}
// leg3 37055
Value f991(bool far8_14748, Value lx2_14710, Value bx4_14684, Value b_14687, Value H6_14661, Value legs_14696, Value q2_14658, Value a2_14686, Value heel_14711, double by3_14691, double hipY_14714, bool step5_14672, Value o_14657, double crouch_14689, Value LEG2_14715, Value c2_14652, Value lt_14712, Value chick_14660, double m3_14659, bool fine2_14665, Value ct_14693, Value st6_14694) { Globals& G = *now_; 
Value hip_14749 = ({ double t14651 = (num(lx2_14710) - num(bx4_14684)); f988(Value(t14651), Value(((-num(b_14687)) * 0.55)), bx4_14684, ct_14693, st6_14694, by3_14691); });
Value ft_14750 = undefined; Value k_14751 = undefined;
double e_14752 = (far8_14748 ? (0.035 * num(H6_14661)) : 0.0);
if (less(legs_14696, Value(0.5), 1)) {
{
if (!truthy(get(q2_14658, NM(96), SITE(9671)))) {
return undefined;
}
(void)(ft_14750 = listed({Value(({ double t14652 = (num(bx4_14684) - num(a2_14686)); (t14652 - (num(heel_14711) * 1.4)); })), Value(((by3_14691 - (num(b_14687) * 0.1)) - (far8_14748 ? 0.02 : 0.0)))}));
(void)(k_14751 = listed({Value((num(bx4_14684) - (num(a2_14686) * 0.7))), Value((by3_14691 - (num(b_14687) * 0.5)))}));
}
} else {
if (less(legs_14696, Value((-0.05)), 0)) {
{
double n3_14753 = (-num(legs_14696));
(void)(ft_14750 = listed({add(({ Value t14654 = element(hip_14749, 0.0); add(t14654, ({ const Value t14653[] = {Value(0.0), Value((hipY_14714 * 0.62)), Value(n3_14753)}; call(G.mix3_261, undefined, t14653, uint32_t(3)); })); }), Value(e_14752)), Value(({ Value t14656 = element(hip_14749, 1.0); (num(t14656) - num(({ const Value t14655[] = {Value(hipY_14714), Value((hipY_14714 * 0.72)), Value(n3_14753)}; call(G.mix3_261, undefined, t14655, uint32_t(3)); }))); }))}));
(void)(k_14751 = listed({Value(({ Value t14658 = ({ const Value t14657[] = {element(hip_14749, 0.0), element(ft_14750, 0.0), Value(0.5)}; call(G.mix3_261, undefined, t14657, uint32_t(3)); }); (num(t14658) - (num(heel_14711) * 0.22)); })), ({ const Value t14659[] = {element(hip_14749, 1.0), element(ft_14750, 1.0), Value(0.45)}; call(G.mix3_261, undefined, t14659, uint32_t(3)); })}));
}
} else {
{
Value sx_14754 = Value(0.0); Value up6_14755 = Value(0.0);
if (step5_14672) {
(void)({ const Value t14660 = ({ const Value t14662[] = {Value((({ Value t14663 = get(o_14657, NM(142), SITE(9672)); (num(t14663) / G.TAU17_1320); }) + (far8_14748 ? 0.5 : 0.0))), Value((num(get(q2_14658, NM(441), SITE(9673))) * 0.5)), Value(0.6), Value((num(heel_14711) * 0.7))}; call(G.foot__1359, undefined, t14662, uint32_t(4)); }); const Value t14661 = listOf(t14660); sx_14754 = element(t14661, 0.0); up6_14755 = element(t14661, 1.0); t14660; });
}
(void)(ft_14750 = listed({({ Value t14664 = add(lx2_14710, Value(e_14752)); add(t14664, sx_14754); }), up6_14755}));
(void)(k_14751 = listed({Value(({ double t14668 = ({ Value t14667 = ({ Value t14665 = add(lx2_14710, Value((e_14752 * 0.6))); add(t14665, Value((num(sx_14754) * 0.45))); }); (num(t14667) - (num(heel_14711) * (0.22 + (num(({ const Value t14666 = get(o_14657, NM(833), SITE(9674)); truthy(t14666) ? t14666 : Value(0.0); })) * 0.8)))); }); (t14668 - (num(up6_14755) * 0.4)); })), Value(({ double t14669 = (num(heel_14711) - (crouch_14689 * 0.6)); (t14669 + (num(up6_14755) * 0.75)); }))}));
}
}
}
(void)({ const Value t14671 = (far8_14748 ? ({ const Value t14670[] = {LEG2_14715, TX(814), Value(0.3)}; call(G.blend3_1335, undefined, t14670, uint32_t(3)); }) : LEG2_14715); set(c2_14652, NM(179), t14671, SITE(9675)); t14671; });
(void)({ const Value t14673 = ({ const Value t14672[] = {Value((num(lt_14712) * (truthy(chick_14660) ? 1.4 : 1.0))), Value((0.8 / m3_14659))}; call(G.max3_1324, undefined, t14672, uint32_t(2)); }); set(c2_14652, NM(183), t14673, SITE(9676)); t14673; });
(void)({ const Value t14674 = c2_14652; invoke(t14674, NM(180), SITE(9677), nullptr, uint32_t(0)); });
(void)({ const Value t14675 = c2_14652; ({ const Value t14676[] = {element(hip_14749, 0.0), element(hip_14749, 1.0)}; invoke(t14675, NM(187), SITE(9678), t14676, uint32_t(2)); }); });
(void)({ const Value t14677 = c2_14652; ({ const Value t14678[] = {element(k_14751, 0.0), element(k_14751, 1.0)}; invoke(t14677, NM(186), SITE(9679), t14678, uint32_t(2)); }); });
(void)({ const Value t14679 = c2_14652; ({ const Value t14680[] = {element(ft_14750, 0.0), ({ Value t14681 = element(ft_14750, 1.0); add(t14681, Value((num(lt_14712) * 0.3))); })}; invoke(t14679, NM(186), SITE(9680), t14680, uint32_t(2)); }); });
(void)({ const Value t14682 = c2_14652; invoke(t14682, NM(184), SITE(9681), nullptr, uint32_t(0)); });
if (fine2_14665) {
{
Value t_14756 = add(Value((num(heel_14711) * 0.5)), lt_14712);
(void)({ const Value t14683 = c2_14652; invoke(t14683, NM(180), SITE(9682), nullptr, uint32_t(0)); });
if (less(legs_14696, Value(0.5), 1)) {
{
(void)({ const Value t14684 = c2_14652; ({ const Value t14685[] = {element(ft_14750, 0.0), element(ft_14750, 1.0)}; invoke(t14684, NM(187), SITE(9683), t14685, uint32_t(2)); }); });
(void)({ const Value t14686 = c2_14652; ({ const Value t14687[] = {Value((num(element(ft_14750, 0.0)) - num(t_14756))), add(element(ft_14750, 1.0), Value(0.01))}; invoke(t14686, NM(186), SITE(9684), t14687, uint32_t(2)); }); });
}
} else {
if (less(legs_14696, Value((-0.05)), 0)) {
{
for (Walk t14688(listed({Value(0.5), Value(1.0), Value(1.4)})); t14688.next();) { Value d_14757 = t14688.now();
{
(void)({ const Value t14689 = c2_14652; ({ const Value t14690[] = {element(ft_14750, 0.0), element(ft_14750, 1.0)}; invoke(t14689, NM(187), SITE(9685), t14690, uint32_t(2)); }); });
(void)({ const Value t14691 = c2_14652; ({ const Value t14692[] = {({ Value t14694 = element(ft_14750, 0.0); add(t14694, Value(((num(({ const Value t14693[] = {d_14757}; call(G.cos3_1322, undefined, t14693, uint32_t(1)); })) * num(t_14756)) * 0.8))); }), ({ Value t14696 = element(ft_14750, 1.0); add(t14696, Value(((num(({ const Value t14695[] = {d_14757}; call(G.sin3_1321, undefined, t14695, uint32_t(1)); })) * num(t_14756)) * 0.8))); })}; invoke(t14691, NM(186), SITE(9686), t14692, uint32_t(2)); }); });
}
}
}
} else {
{
double f4_14758 = (less(element(ft_14750, 1.0), Value(0.004), 1) ? (-0.7) : 0.0);
for (Walk t14697(listed({Value(f4_14758), Value((f4_14758 - 0.25))})); t14697.next();) { Value d_14759 = t14697.now();
{
(void)({ const Value t14698 = c2_14652; ({ const Value t14699[] = {element(ft_14750, 0.0), ({ Value t14700 = element(ft_14750, 1.0); add(t14700, Value((num(lt_14712) * 0.3))); })}; invoke(t14698, NM(187), SITE(9687), t14699, uint32_t(2)); }); });
(void)({ const Value t14701 = c2_14652; ({ const Value t14702[] = {({ Value t14704 = element(ft_14750, 0.0); add(t14704, Value((num(({ const Value t14703[] = {d_14759}; call(G.cos3_1322, undefined, t14703, uint32_t(1)); })) * num(t_14756)))); }), ({ const Value t14705[] = {Value(0.0), ({ Value t14708 = ({ Value t14706 = element(ft_14750, 1.0); add(t14706, Value((num(lt_14712) * 0.3))); }); add(t14708, Value(((num(({ const Value t14707[] = {d_14759}; call(G.sin3_1321, undefined, t14707, uint32_t(1)); })) * num(t_14756)) * 0.5))); })}; call(G.max3_1324, undefined, t14705, uint32_t(2)); })}; invoke(t14701, NM(186), SITE(9688), t14702, uint32_t(2)); }); });
}
}
(void)({ const Value t14709 = c2_14652; ({ const Value t14710[] = {element(ft_14750, 0.0), ({ Value t14711 = element(ft_14750, 1.0); add(t14711, Value((num(lt_14712) * 0.3))); })}; invoke(t14709, NM(187), SITE(9689), t14710, uint32_t(2)); }); });
(void)({ const Value t14712 = c2_14652; ({ const Value t14713[] = {Value(({ Value t14714 = element(ft_14750, 0.0); (num(t14714) - (num(t_14756) * 0.4)); })), element(ft_14750, 1.0)}; invoke(t14712, NM(186), SITE(9690), t14713, uint32_t(2)); }); });
}
}
}
(void)({ const Value t14716 = ({ const Value t14715[] = {Value((num(lt_14712) * 0.75)), Value((0.7 / m3_14659))}; call(G.max3_1324, undefined, t14715, uint32_t(2)); }); set(c2_14652, NM(183), t14716, SITE(9691)); t14716; });
(void)({ const Value t14717 = c2_14652; invoke(t14717, NM(184), SITE(9692), nullptr, uint32_t(0)); });
if (truthy(({ const Value t14718 = element(get(q2_14658, NM(717), SITE(9693)), 4.0); !truthy(t14718) ? t14718 : Value(less(legs_14696, Value(0.5), 2)); }))) {
{
(void)({ const Value t14719 = c2_14652; invoke(t14719, NM(180), SITE(9694), nullptr, uint32_t(0)); });
(void)({ const Value t14720 = c2_14652; ({ const Value t14721[] = {Value((num(element(ft_14750, 0.0)) - num(lt_14712))), ({ Value t14722 = element(ft_14750, 1.0); add(t14722, Value((num(lt_14712) * 0.8))); })}; invoke(t14720, NM(187), SITE(9695), t14721, uint32_t(2)); }); });
(void)({ const Value t14723 = c2_14652; ({ const Value t14724[] = {add(element(ft_14750, 0.0), t_14756), ({ Value t14725 = element(ft_14750, 1.0); add(t14725, Value((less(legs_14696, Value(0.0), 0) ? (num(t_14756) * 0.7) : 0.0))); })}; invoke(t14723, NM(186), SITE(9696), t14724, uint32_t(2)); }); });
(void)({ const Value t14726 = c2_14652; ({ const Value t14727[] = {({ Value t14728 = element(ft_14750, 0.0); add(t14728, Value((num(t_14756) * 0.2))); }), Value(({ Value t14729 = element(ft_14750, 1.0); (num(t14729) - (less(legs_14696, Value(0.0), 0) ? 0.0 : 0.002)); }))}; invoke(t14726, NM(186), SITE(9697), t14727, uint32_t(2)); }); });
(void)({ const Value t14730 = c2_14652; invoke(t14730, NM(185), SITE(9698), nullptr, uint32_t(0)); });
(void)({ const Value t14731 = get(c2_14652, NM(179), SITE(9699)); set(c2_14652, NM(27), t14731, SITE(9700)); t14731; });
(void)({ const Value t14732 = c2_14652; invoke(t14732, NM(182), SITE(9701), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// function 38648
Value w1036(const Call& c) { (void)c;   Box* day17_15221 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* was_15222 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value q2_15219 = c.fn->held_()[2]; const bool dry6_15220 = truthy(c.fn->held_()[3]);  Value d_15223 = c[0]; 
if ((!equal(d_15223, day17_15221->v) || !truthy(was_15222->v))) {
{
(void)(day17_15221->v = d_15223);
(void)(was_15222->v = f1034(({ const Value t16244[] = {d_15223}; call(q2_15219, undefined, t16244, uint32_t(1)); }), Value(dry6_15220)));
}
}
return was_15222->v;
}
// function 42102
Value w1278(const Call& c) { (void)c;   const Value S37_16350 = c.fn->held_()[0];  Value b_16353 = c[0]; Value i_16354 = c[1]; 
return ({ const Value t19540 = b_16353; ({ const Value t19541[] = {({ Value t19542 = add(get(S37_16350, NM(7), SITE(12620)), Value(0.8)); add(t19542, Value((num(i_16354) * 0.7))); }), get(S37_16350, NM(139), SITE(12621))}; invoke(t19540, NM(1089), SITE(12622), t19541, uint32_t(2)); }); });
}
// function 42753
static Sleeper g1388(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_16575 = c.fn->held_()[0]; const Value i_16583 = c.fn->held_()[1]; const Value a2_16582 = c.fn->held_()[2]; const Value p_16580 = c.fn->held_()[3]; const Value d_16581 = c.fn->held_()[4];  
(void)(co_await Each{({ const Value t20957 = S37_16575; ({ const Value t20958[] = {({ double t20961 = (0.12 * num(i_16583)); add(Value(t20961), ({ const Value t20959 = S37_16575; ({ const Value t20960[] = {Value(0.0), Value(0.2)}; invoke(t20959, NM(146), SITE(13611), t20960, uint32_t(2)); }); })); })}; invoke(t20957, NM(1030), SITE(13612), t20958, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20962 = a2_16582; ({ const Value t20963[] = {p_16580, d_16581}; invoke(t20962, NM(1093), SITE(13613), t20963, uint32_t(2)); }); })});
co_return undefined;
}
Value w1388(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1388(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42802
static Sleeper g1400(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16602 = c[0]; 
Value a2_16603 = ({ const Value t21087 = S37_16602; ({ const Value t21088[] = {TX(1023)}; invoke(t21087, NM(1091), SITE(13686), t21088, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t21089 = a2_16603; ({ const Value t21090[] = {Value((num(get(S37_16602, NM(7), SITE(13687))) - 0.5)), get(S37_16602, NM(139), SITE(13688)), made(SHAPE(258), {Value(0.8)})}; invoke(t21089, NM(1089), SITE(13689), t21090, uint32_t(3)); }); })});
(void)({ const Value t21091 = S37_16602; ({ const Value t21092[] = {TX(1417), get(S37_16602, NM(7), SITE(13690)), get(S37_16602, NM(139), SITE(13691)), Value(200.0), made(SHAPE(267), {({ const Value t21093 = S37_16602; ({ const Value t21094[] = {TX(1188), TX(1418), TX(1187)}; invoke(t21093, NM(1090), SITE(13692), t21094, uint32_t(3)); }); })})}; invoke(t21091, NM(1102), SITE(13693), t21092, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t21095 = a2_16603; ({ const Value t21096[] = {TX(1033), Value(3.0)}; invoke(t21095, NM(1093), SITE(13694), t21096, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21097 = a2_16603; ({ const Value t21098[] = {TX(974), Value(3.0), made(SHAPE(169), {TX(978)})}; invoke(t21097, NM(1093), SITE(13695), t21098, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21099 = a2_16603; ({ const Value t21100[] = {Value(0.0), made(SHAPE(258), {Value(0.8)})}; invoke(t21099, NM(590), SITE(13696), t21100, uint32_t(2)); }); })});
co_return undefined;
}
Value w1400(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1400(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42939
Value w1417(const Call& c) { (void)c;     Value a2_16643 = c[0]; 
return ({ const Value t21385 = a2_16643; ({ const Value t21386[] = {TX(1331), Value(6.0)}; invoke(t21385, NM(1093), SITE(13860), t21386, uint32_t(2)); }); });
}
// function 44378
Value w1577(const Call& c) { (void)c;   const Value S37_17020 = c.fn->held_()[0];  Value __17022 = c[0]; Value i_17023 = c[1]; 
return ({ const Value t24303 = S37_17020; ({ const Value t24304[] = {({ const Value t24305 = S37_17020; ({ const Value t24306[] = {TX(1023), TX(1246), TX(40), TX(1069)}; invoke(t24305, NM(1090), SITE(15847), t24306, uint32_t(4)); }); }), TX(13)}; invoke(t24303, NM(1091), SITE(15848), t24304, uint32_t(2)); }); });
}
// put7 47086
Value f1776(Value name_17620, Value x_17621, Value z_17622, double w_17623, double d_17624, Value o_17625, Value l_17618) { 
return ({ const Value t27913 = l_17618; ({ const Value t27914[] = {({ Obj* t27915 = object(6); t27915->put(NM(65), name_17620); t27915->put(NM(7), x_17621); t27915->put(NM(139), z_17622); t27915->put(NM(4), Value(w_17623)); t27915->put(NM(248), Value(d_17624)); copyInto(t27915, o_17625); Value{t27915}; })}; invoke(t27913, NM(2), SITE(18210), t27914, uint32_t(1)); }); });
}
// function 49769
Value w1818(const Call& c) { (void)c;   const double W9_17937 = num(c.fn->held_()[0]); const Value c2_17851 = c.fn->held_()[1]; const Value q2_17857 = c.fn->held_()[2];   
(void)({ const double t28632 = W9_17937; set(c2_17851, NM(183), Value(t28632), SITE(18838)); t28632; });
(void)({ const Value t28633 = c2_17851; ({ const Value t28634[] = {get(q2_17857, NM(127), SITE(18839))}; invoke(t28633, NM(184), SITE(18840), t28634, uint32_t(1)); }); });
return undefined;
}
// function 55040
Value w1916(const Call& c) { (void)c;     Value p_19253 = c[0]; 
return element(p_19253, 1.0);
}
// function 55042
Value w1918(const Call& c) { (void)c;   const double top3_19251 = num(c.fn->held_()[0]);  Value p_19256 = c[0]; 
return Value(less(element(p_19256, 1.0), Value((top3_19251 - 0.14)), 1));
}
// function 56829
Value w1924(const Call& c) { Globals& G = *now_; (void)c;   Box* q2_19303 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value steel_19302 = c.fn->held_()[1]; const Value s2_19300 = c.fn->held_()[2]; const Value R5_19301 = c.fn->held_()[3];  Value p2_19304 = c[0]; 
bool low9_19305 = (std::cos((({ Value t31246 = q2_19303->v; (num(t31246) * num(G.TAU30_1951)); }) / 9.0)) < 0.1);
(void)({ const Value t31247 = p2_19304; ({ const Value t31248[] = {TX(1779), TX(1780), G.INK5_1952, Value(0.004)}; invoke(t31247, NM(248), SITE(20481), t31248, uint32_t(4)); }); });
(void)({ const Value t31249 = p2_19304; ({ const Value t31250[] = {Value((-0.092)), Value(0.2), Value(0.184), Value(0.24), steel_19302}; invoke(t31249, NM(158), SITE(20482), t31250, uint32_t(5)); }); });
{ double e_19306 = 0.0;
for (; (e_19306 < 9.0); (e_19306 = (e_19306 + 1.0))) {
(void)({ const Value t31252 = p2_19304; ({ const Value t31253[] = {listed({listed({Value((-0.098)), Value((0.222 + (e_19306 * 0.025)))}), listed({Value(0.098), Value((0.222 + (e_19306 * 0.025)))})}), TX(1781), Value(0.007)}; invoke(t31252, NM(204), SITE(20483), t31253, uint32_t(3)); }); });
} }
(void)({ const Value t31254 = p2_19304; ({ const Value t31255[] = {listed({listed({Value((-0.105)), Value(0.44)}), listed({Value(0.105), Value(0.44)}), listed({Value(0.135), Value(0.6)}), listed({Value((-0.135)), Value(0.6)})}), TX(1772)}; invoke(t31254, NM(254), SITE(20484), t31255, uint32_t(2)); }); });
{ double e_19307 = 0.0;
for (; (e_19307 < 6.0); (e_19307 = (e_19307 + 1.0))) {
(void)({ const Value t31257 = p2_19304; ({ const Value t31258[] = {listed({listed({Value(((-0.106) - (e_19307 * 0.005))), Value((0.458 + (e_19307 * 0.025)))}), listed({Value((0.106 + (e_19307 * 0.005))), Value((0.458 + (e_19307 * 0.025)))})}), TX(1782), Value(0.006)}; invoke(t31257, NM(204), SITE(20485), t31258, uint32_t(3)); }); });
} }
for (Walk t31259(listed({Value((-1.0)), Value(1.0)})); t31259.next();) { Value d_19308 = t31259.now();
{
(void)({ const Value t31260 = p2_19304; ({ const Value t31261[] = {listed({listed({Value((num(d_19308) * 0.035)), Value(0.17)}), listed({Value((num(d_19308) * 0.083)), Value(0.6)})}), G.INK5_1952, Value(0.022)}; invoke(t31260, NM(204), SITE(20486), t31261, uint32_t(3)); }); });
(void)({ const Value t31262 = p2_19304; ({ const Value t31263[] = {listed({listed({Value((num(d_19308) * 0.035)), Value(0.17)}), listed({Value((num(d_19308) * 0.083)), Value(0.6)})}), TX(1783), Value(0.013)}; invoke(t31262, NM(204), SITE(20487), t31263, uint32_t(3)); }); });
(void)({ const Value t31264 = p2_19304; ({ const Value t31265[] = {Value(((num(d_19308) * 0.083) - 0.042)), Value(0.588), Value(0.084), Value(0.1), TX(1766), G.INK5_1952, Value(0.02)}; invoke(t31264, NM(158), SITE(20488), t31265, uint32_t(7)); }); });
(void)({ const Value t31266 = p2_19304; ({ const Value t31267[] = {Value((num(d_19308) * 0.083)), Value(0.638), Value(0.02), TX(1767), G.INK5_1952, Value(0.003)}; invoke(t31266, NM(143), SITE(20489), t31267, uint32_t(6)); }); });
}
}
(void)({ const Value t31268 = p2_19304; ({ const Value t31269[] = {Value(0.0), Value(0.52), Value(0.014), TX(1784), G.INK5_1952, Value(0.003)}; invoke(t31268, NM(143), SITE(20490), t31269, uint32_t(6)); }); });
(void)({ const Value t31270 = p2_19304; ({ const Value t31271[] = {TX(1785), Value(0.0), TX(1770), Value(0.008)}; invoke(t31270, NM(248), SITE(20491), t31271, uint32_t(4)); }); });
(void)({ const Value t31272 = p2_19304; ({ const Value t31273[] = {Value((-0.1)), Value(0.196), Value(0.2), Value(0.014), TX(1786), Value(0.0)}; invoke(t31272, NM(158), SITE(20492), t31273, uint32_t(6)); }); });
if ((low9_19305 && !equal(get(s2_19300, NM(1355), SITE(20493)), Value(0.0)))) {
{
{ double n3_19309 = 0.0;
for (; (n3_19309 < 5.0); (n3_19309 = (n3_19309 + 1.0))) {
{
double x_19310 = ((-0.09) + (num(call(R5_19301, undefined, nullptr, uint32_t(0))) * 0.15)); double y_19311 = (0.24 + (num(call(R5_19301, undefined, nullptr, uint32_t(0))) * 0.3));
(void)({ const Value t31275 = p2_19304; ({ const Value t31276[] = {Value(x_19310), Value(y_19311), Value((0.04 + (num(call(R5_19301, undefined, nullptr, uint32_t(0))) * 0.05))), Value((0.02 + (num(call(R5_19301, undefined, nullptr, uint32_t(0))) * 0.02))), (less(call(R5_19301, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? G.EARTH_1955 : G.CLOD_1956), Value(0.0), Value(0.008)}; invoke(t31275, NM(158), SITE(20494), t31276, uint32_t(7)); }); });
}
} }
(void)({ const Value t31277 = p2_19304; ({ const Value t31278[] = {glue({TX(1787)}), G.EARTH_1955, Value(0.0)}; invoke(t31277, NM(248), SITE(20495), t31278, uint32_t(3)); }); });
}
}
return undefined;
}
// function 57268
Value w1955(const Call& c) { (void)c;   const Value c2_19390 = c.fn->held_()[0];  Value p_19449 = c[0]; Value i_19450 = c[1]; 
return ({ const Value t31801 = c2_19390; const Value t31802 = element(t31801, (truthy(i_19450) ? TX(116) : TX(117))); ({ const Value t31803[] = {element(p_19449, 0.0), element(p_19449, 1.0)}; call(t31802, t31801, t31803, uint32_t(2)); }); });
}
// wide4 58073
Value f2007(Value open11_19821, double sm_19822, Value c2_19780, Value PX_19781, Value PY_19782, Value H6_19790) { 
for (Walk t32377(open11_19821); t32377.next();) { Value m3_19873 = t32377.now();
{
(void)f2005(m3_19873, sm_19822, c2_19780, PX_19781, PY_19782, H6_19790);
(void)({ const Value t32378 = c2_19780; invoke(t32378, NM(185), SITE(21162), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// mine6 58334
bool f2061(Value q2_20138) { 
return (less(get(q2_20138, NM(433), SITE(21398)), Value(0.4), 1) && less(get(q2_20138, NM(544), SITE(21399)), Value(0.4), 0));
}
// function 58338
Value w2068(const Call& c) { (void)c;     Value q2_20149 = c[0]; 
return Value((f2061(q2_20149) && f2059(q2_20149)));
}
// function 58357
Value w2075(const Call& c) { (void)c;     Value q2_20168 = c[0]; 
return Value(less(get(q2_20168, NM(544), SITE(21404)), Value(0.3), 1));
}
// skin2 61677
Value f2161(Value site_21051, Value a2_21052, Value b_21053, Value finish2_21054) { Globals& G = *now_; if (missing(finish2_21054)) finish2_21054 = Value((-999.0)); 
Value out10_21055 = Value(array()); const Value t34359 = listOf(G.EDGE3_2129); Value L5_21056 = element(t34359, 0.0); Value R5_21057 = element(t34359, 1.0); Value q2_21058 = get(site_21051, NM(524), SITE(22153));
if (((equal(q2_21058, TX(33)) || equal(q2_21058, TX(1894))) || equal(q2_21058, TX(1895)))) {
{
double d_21080 = (equal(q2_21058, TX(1895)) ? 10.0 : 5.0);
(void)f2163(d_21080, 0.0, Value(function(w2167, "", 3, {q2_21058, L5_21056, R5_21057, out10_21055, Value(d_21080)}, 2)), a2_21052, b_21053);
(void)f2166(Value((-1.85)), MISSING, MISSING, out10_21055, a2_21052, b_21053);
}
}
if ((equal(q2_21058, TX(40)) || equal(q2_21058, TX(1896)))) {
{
(void)f2163(9.0, 1.0, Value(function(w2168, "", 3, {q2_21058, L5_21056, out10_21055}, 2)), a2_21052, b_21053);
if (equal(q2_21058, TX(40))) {
(void)f2163(17.0, 2.0, Value(function(w2169, "", 3, {out10_21055, L5_21056, R5_21057}, 2)), a2_21052, b_21053);
} else {
(void)f2163(46.0, 3.0, Value(function(w2170, "", 3, {out10_21055}, 2)), a2_21052, b_21053);
}
}
}
if (equal(q2_21058, TX(816))) {
{
Value lime_21105 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH2_21106 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f2163(58.0, 8.0, Value(function(w2178, "", 3, {L5_21056, R5_21057, out10_21055}, 2)), a2_21052, b_21053);
(void)f2163(8.0, 9.0, Value(function(w2179, "", 3, {L5_21056, out10_21055}, 2)), a2_21052, b_21053);
(void)f2163(6.0, 10.0, Value(function(w2181, "", 3, {L5_21056, out10_21055}, 2)), a2_21052, b_21053);

for (Walk t34360(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t34360.next();) { const Value t34361 = listOf(t34360.now()); Value X_21175 = element(t34361, 0.0); Value l_21176 = element(t34361, 1.0); Value o_21177 = element(t34361, 2.0); Value w_21178 = element(t34361, 3.0);
if ((({ Value t34362 = add(X_21175, l_21176); less(t34362, Value((num(a2_21052) - 8.0)), 1); }) && less(X_21175, add(b_21053, Value(1.0)), 0))) {
(void)f2182(X_21175, l_21176, o_21177, w_21178, out10_21055);
}
}
(void)f2163(17.0, 11.0, Value(function(w2183, "", 3, {L5_21056, out10_21055}, 2)), a2_21052, b_21053);
if (truthy(({ const Value t34363 = get(site_21051, NM(1430), SITE(22154)); !t34363.none() ? t34363 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_21052) - 1.0)) && less(Value(131.0), b_21053, 0))) {
{
(void)({ const Value t34364 = out10_21055; ({ const Value t34365[] = {made(SHAPE(408), {listed({listed({Value(128.6), L5_21056}), listed({Value(134.0), L5_21056}), listed({Value(134.6), R5_21057}), listed({Value(129.2), R5_21057})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t34364, NM(2), SITE(22155), t34365, uint32_t(1)); }); });
(void)({ const Value t34366 = out10_21055; ({ const Value t34367[] = {made(SHAPE(408), {listed({listed({Value(130.0), L5_21056}), listed({Value(132.4), L5_21056}), listed({Value(132.8), R5_21057}), listed({Value(130.5), R5_21057})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t34366, NM(2), SITE(22156), t34367, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_21052) - 1.0)) && less(Value(66.0), b_21053, 0))) {
{
double k_21189 = 0.07; Value c2_21190 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t34368(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_21189), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_21189), Value(k_21189), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_21189), Value(0.004), Value(0.74)})})); t34368.next();) { const Value t34369 = listOf(t34368.now()); Value x02_21191 = element(t34369, 0.0); Value x12_21192 = element(t34369, 1.0); Value y02_21193 = element(t34369, 2.0); Value y12_21194 = element(t34369, 3.0); Value g_21195 = element(t34369, 4.0);
(void)({ Value t34371 = listed({listed({x02_21191, L5_21056}), listed({x12_21192, L5_21056}), listed({x12_21192, R5_21057}), listed({x02_21191, R5_21057})}); Value t34372 = ({ const Value t34370[] = {c2_21190, g_21195}; call(G.dim_2106, undefined, t34370, uint32_t(2)); }); f2172(t34371, t34372, 6.0, listed({y02_21193, y12_21194, y12_21194, y02_21193}), out10_21055); });
}
{ double i_21196 = 0.0;
for (; (i_21196 < 8.0); (i_21196 = (i_21196 + 1.0))) {
if (!(i_21196 == 3.0)) {
{
Value o_21197 = ({ Value t34376 = ({ Value t34374 = add(L5_21056, Value(0.5)); add(t34374, Value((i_21196 * 1.24))); }); add(t34376, Value((0.1 * num(({ const Value t34375[] = {Value(i_21196), Value(651.0)}; call(G.hash_264, undefined, t34375, uint32_t(2)); }))))); }); double w_21198 = (0.4 + (0.16 * num(({ const Value t34377[] = {Value(i_21196), Value(652.0)}; call(G.hash_264, undefined, t34377, uint32_t(2)); }))));
(void)({ Value t34379 = listed({listed({Value(65.45), o_21197}), listed({Value(65.75), add(o_21197, Value(0.05))}), listed({Value(65.75), add(o_21197, Value(w_21198))}), listed({Value(65.45), Value((num(add(o_21197, Value(w_21198))) - 0.06))})}); Value t34380 = ({ const Value t34378[] = {lime_21105, Value(0.8)}; call(G.dim_2106, undefined, t34378, uint32_t(2)); }); f2172(t34379, t34380, 7.0, listed({Value(0.02), Value((k_21189 + 0.006)), Value((k_21189 + 0.006)), Value(0.02)}), out10_21055); });
(void)({ Value t34382 = listed({listed({Value(65.75), add(o_21197, Value(0.05))}), listed({Value(66.2), add(o_21197, Value(0.1))}), listed({Value(66.2), add(add(o_21197, Value(w_21198)), Value(0.04))}), listed({Value(65.75), add(o_21197, Value(w_21198))})}); Value t34383 = ({ const Value t34381[] = {lime_21105, Value(0.76)}; call(G.dim_2106, undefined, t34381, uint32_t(2)); }); f2172(t34382, t34383, 7.0, listed({Value((k_21189 + 0.006)), Value((k_21189 + 0.006)), Value((k_21189 + 0.006)), Value((k_21189 + 0.006))}), out10_21055); });
}
}
} }
}
}
}
}
(void)f2163(1.6, 12.0, Value(function(w2184, "", 3, {L5_21056, R5_21057, EARTH2_21106, out10_21055}, 2)), a2_21052, b_21053);
(void)f2163(12.0, 13.0, Value(function(w2186, "", 3, {L5_21056, R5_21057, out10_21055}, 2)), a2_21052, b_21053);
if (less(a2_21052, Value(24.0), 0)) {
{
for (Walk t34384(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t34384.next();) { const Value t34385 = listOf(t34384.now()); Value o_21223 = element(t34385, 0.0); Value x_21224 = element(t34385, 1.0); Value l_21225 = element(t34385, 2.0); Value v_21226 = element(t34385, 3.0);
if ((less(x_21224, a2_21052, 3) && less(x_21224, b_21053, 0))) {
(void)({ const Value t34386 = out10_21055; ({ const Value t34387[] = {made(SHAPE(409), {listed({listed({x_21224, o_21223}), listed({add(x_21224, Value((num(l_21225) * 0.5))), add(o_21223, Value(0.05))}), listed({add(x_21224, l_21225), ({ Value t34388 = add(o_21223, Value(0.02)); add(t34388, Value((0.12 * (num(v_21226) - 0.5)))); })})}), Value(0.19), listed({v_21226, v_21226, v_21226}), Value(2.0)})}; invoke(t34386, NM(2), SITE(22157), t34387, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_21052, Value(1.0), 0) && less(b_21053, Value((-1.0)), 1))) {
{ double i_21227 = 0.0;
for (; (i_21227 < 8.0); (i_21227 = (i_21227 + 1.0))) {
{
Value o0_21228 = ({ Value t34390 = add(L5_21056, Value(0.5)); add(t34390, Value((i_21227 * 1.2))); }); double w_21230 = (0.1 + (0.05 * num(({ const Value t34391[] = {Value(i_21227), Value(659.0)}; call(G.hash_264, undefined, t34391, uint32_t(2)); }))));
(void)({ Value t34393 = listed({listed({Value((f2187(i_21227) - w_21230)), o0_21228}), listed({Value((f2187(i_21227) + w_21230)), o0_21228}), listed({Value((f2187((i_21227 + 1.0)) + w_21230)), add(o0_21228, Value(1.16))}), listed({Value((f2187((i_21227 + 1.0)) - w_21230)), add(o0_21228, Value(1.16))})}); f2172(t34393, ({ const Value t34392[] = {lime_21105, Value((truthy(double(i32(i_21227) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim_2106, undefined, t34392, uint32_t(2)); }), 7.0, undefined, out10_21055); });
if ((i_21227 < 5.0)) {
(void)({ Value t34395 = listed({listed({Value((f2187(i_21227) - 0.62)), add(o0_21228, Value(0.1))}), listed({Value((f2187(i_21227) - 0.52)), add(o0_21228, Value(0.1))}), listed({Value((f2187((i_21227 + 1.0)) - 0.5)), add(o0_21228, Value(1.2))}), listed({Value((f2187((i_21227 + 1.0)) - 0.6)), add(o0_21228, Value(1.2))})}); f2172(t34395, ({ const Value t34394[] = {lime_21105, Value(0.8)}; call(G.dim_2106, undefined, t34394, uint32_t(2)); }), 7.0, undefined, out10_21055); });
}
}
} }
}
{

(void)f2163(1.5, 14.0, Value(function(w2190, "", 3, {lime_21105, out10_21055}, 2)), a2_21052, b_21053);
if ((less(Value(86.0), a2_21052, 3) && less(Value(86.0), b_21053, 0))) {
for (Walk t34396(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t34396.next();) { const Value t34397 = listOf(t34396.now()); Value x_21241 = element(t34397, 0.0); Value o_21242 = element(t34397, 1.0); Value r_21243 = element(t34397, 2.0);
(void)f2172(listed({listed({Value((num(x_21241) - num(r_21243))), Value((num(o_21242) - (num(r_21243) * 0.5)))}), listed({add(x_21241, Value((num(r_21243) * 0.4))), Value((num(o_21242) - num(r_21243)))}), listed({add(x_21241, r_21243), add(o_21242, Value((num(r_21243) * 0.6)))}), listed({Value((num(x_21241) - (num(r_21243) * 0.5))), add(o_21242, r_21243)})}), lime_21105, 7.0, undefined, out10_21055);
}
}
}
if ((less(finish2_21054, a2_21052, 3) && less(finish2_21054, b_21053, 0))) {
{
{ Box* i_21244 = box(Value(0.0));
for (bool t34398 = false;; t34398 = true) { if (t34398) { i_21244 = box(i_21244->v); (i_21244->v = Value((num(i_21244->v) + 1.0)));
 } if (!less(i_21244->v, Value(11.0), 0)) break;
for (Walk t34399(listed({Value(0.0), Value(1.0)})); t34399.next();) { Value j_21245 = t34399.now();
if (truthy(double(i32(num(add(i_21244->v, j_21245))) & i32(1.0)))) {
{
double w_21246 = (((num(R5_21057) - num(L5_21056)) - 0.8) / 11.0); Value o_21247 = ({ Value t34400 = add(L5_21056, Value(0.4)); add(t34400, Value((num(i_21244->v) * w_21246))); }); Value g_21248 = Value(function(w2192, "g", 0, {Value(reinterpret_cast<uint64_t>(i_21244), 0), j_21245}, 2)); Value x_21249 = add(finish2_21054, Value((num(j_21245) * 0.74)));
(void)({ Value t34414 = listed({listed({add(x_21249, ({ const Value t34401[] = {Value(0.0)}; call(g_21248, undefined, t34401, uint32_t(1)); })), add(o_21247, ({ const Value t34402[] = {Value(1.0)}; call(g_21248, undefined, t34402, uint32_t(1)); }))}), listed({({ Value t34404 = add(x_21249, Value(0.72)); add(t34404, ({ const Value t34403[] = {Value(2.0)}; call(g_21248, undefined, t34403, uint32_t(1)); })); }), add(o_21247, ({ const Value t34405[] = {Value(3.0)}; call(g_21248, undefined, t34405, uint32_t(1)); }))}), listed({({ Value t34407 = add(x_21249, Value(0.74)); add(t34407, ({ const Value t34406[] = {Value(4.0)}; call(g_21248, undefined, t34406, uint32_t(1)); })); }), ({ Value t34409 = add(o_21247, Value(w_21246)); add(t34409, ({ const Value t34408[] = {Value(5.0)}; call(g_21248, undefined, t34408, uint32_t(1)); })); })}), listed({add(x_21249, ({ const Value t34410[] = {Value(6.0)}; call(g_21248, undefined, t34410, uint32_t(1)); })), ({ Value t34412 = add(o_21247, Value(w_21246)); add(t34412, ({ const Value t34411[] = {Value(7.0)}; call(g_21248, undefined, t34411, uint32_t(1)); })); })})}); f2172(t34414, ({ const Value t34413[] = {lime_21105, Value((truthy(double(i32(num(i_21244->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim_2106, undefined, t34413, uint32_t(2)); }), 7.0, undefined, out10_21055); });
}
}
}
} }
}
}
(void)({ const Value t34415 = out10_21055; ({ const Value t34416[] = {Value(function(w2193, "", 2, {}, 2))}; invoke(t34415, NM(68), SITE(22158), t34416, uint32_t(1)); }); });
}
}
if (equal(q2_21058, TX(1897))) {
{
(void)f2163(8.0, 11.0, Value(function(w2194, "", 3, {L5_21056, R5_21057, out10_21055}, 2)), a2_21052, b_21053);
(void)f2166(Value((-1.85)), 0.78, 0.03, out10_21055, a2_21052, b_21053);
for (Walk t34417(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t34417.next();) { Value o_21261 = t34417.now();
(void)f2166(o_21261, 0.93, 0.34, out10_21055, a2_21052, b_21053);
}
(void)f2163(11.0, 12.0, Value(function(w2195, "", 3, {L5_21056, R5_21057, out10_21055}, 2)), a2_21052, b_21053);
(void)f2163(24.0, 13.0, Value(function(w2196, "", 2, {out10_21055}, 2)), a2_21052, b_21053);
if (((48.0 >= (num(a2_21052) - 1.0)) && less(Value(48.0), b_21053, 0))) {
{
(void)({ const Value t34418 = out10_21055; ({ const Value t34419[] = {made(SHAPE(410), {listed({listed({Value(47.84), L5_21056}), listed({Value(48.16), L5_21056}), listed({Value(48.16), R5_21057}), listed({Value(47.84), R5_21057})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t34418, NM(2), SITE(22159), t34419, uint32_t(1)); }); });
(void)f2165(Value(48.0), 0.4, 0.05, out10_21055, L5_21056, R5_21057);
{ double i_21279 = 0.0;
for (; (i_21279 < 17.0); (i_21279 = (i_21279 + 1.0))) {
for (Walk t34421(listed({Value(47.88), Value(48.07)})); t34421.next();) { Value x_21280 = t34421.now();
(void)({ const Value t34422 = out10_21055; ({ const Value t34423[] = {made(SHAPE(410), {listed({listed({x_21280, ({ Value t34424 = add(L5_21056, Value(0.3)); add(t34424, Value((i_21279 * 0.6))); })}), listed({add(x_21280, Value(0.06)), ({ Value t34425 = add(L5_21056, Value(0.3)); add(t34425, Value((i_21279 * 0.6))); })}), listed({add(x_21280, Value(0.06)), ({ Value t34426 = add(L5_21056, Value(0.42)); add(t34426, Value((i_21279 * 0.6))); })}), listed({x_21280, ({ Value t34427 = add(L5_21056, Value(0.42)); add(t34427, Value((i_21279 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t34422, NM(2), SITE(22160), t34423, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_21052, Value(1.0), 0) && less(b_21053, Value((-1.0)), 1))) {
(void)f2197((-0.09), 0.18, 1.0, L5_21056, R5_21057, out10_21055);
}
if ((((100.584 >= (num(a2_21052) - 1.0)) && less(Value(100.584), b_21053, 0)) && equal(get(site_21051, NM(1431), SITE(22161)), Value(5.0)))) {
(void)f2197(100.584, 0.26, 2.0, L5_21056, R5_21057, out10_21055);
}
if (((30.0 >= (num(a2_21052) - 6.0)) && less(Value(30.0), b_21053, 0))) {
{
(void)f2162(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out10_21055);
(void)f2162(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out10_21055);
}
}
}
}
if (equal(q2_21058, TX(1855))) {
{
(void)f2163(13.0, 4.0, Value(function(w2198, "", 3, {L5_21056, R5_21057, out10_21055}, 2)), a2_21052, b_21053);
(void)f2163(31.0, 5.0, Value(function(w2199, "", 3, {out10_21055, L5_21056, R5_21057}, 2)), a2_21052, b_21053);
}
}
if (equal(q2_21058, TX(1898))) {
{
for (Walk t34428(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t34428.next();) { Value o_21301 = t34428.now();
(void)f2166(o_21301, 0.93, 0.5, out10_21055, a2_21052, b_21053);
}
(void)f2163(4.0, 6.0, Value(function(w2200, "", 3, {L5_21056, R5_21057, out10_21055}, 2)), a2_21052, b_21053);
}
}
if (equal(q2_21058, TX(1856))) {
{
for (Walk t34429(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t34429.next();) { Value o_21309 = t34429.now();
(void)f2166(o_21309, 1.1, 0.45, out10_21055, a2_21052, b_21053);
}
(void)f2163(6.0, 7.0, Value(function(w2201, "", 3, {L5_21056, out10_21055}, 2)), a2_21052, b_21053);
}
}
if ((equal(get(site_21051, NM(67), SITE(22162)), Value(1.0)) && less(a2_21052, Value(30.0), 0))) {
for (Walk t34430(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t34430.next();) { Value o_21314 = t34430.now();
{ double i_21315 = 0.0;
for (; (i_21315 < 5.0); (i_21315 = (i_21315 + 1.0))) {
{
Value X_21316 = ({ double t34433 = ((-3.0) + (i_21315 * 4.2)); add(Value(t34433), ({ const Value t34432[] = {Value(i_21315), Value(660.0), Value((num(o_21314) * 10.0))}; call(G.hash_264, undefined, t34432, uint32_t(3)); })); }); double v_21317 = (equal(q2_21058, TX(1898)) ? 0.8 : 0.78);
if ((less(add(X_21316, Value(5.0)), a2_21052, 1) && less(X_21316, b_21053, 0))) {
(void)({ const Value t34434 = out10_21055; ({ const Value t34435[] = {made(SHAPE(411), {listed({listed({X_21316, Value((num(o_21314) - 0.16))}), listed({add(X_21316, Value(4.5)), Value((num(o_21314) - 0.12))}), listed({add(X_21316, Value(4.5)), add(o_21314, Value(0.12))}), listed({X_21316, add(o_21314, Value(0.16))})}), listed({Value((v_21317 + (i_21315 * 0.04))), Value((v_21317 + (i_21315 * 0.04))), Value((v_21317 + (i_21315 * 0.035)))})})}; invoke(t34434, NM(2), SITE(22163), t34435, uint32_t(1)); }); });
}
}
} }
}
}
return out10_21055;
}
// function 61714
Value w2170(const Call& c) { (void)c;   const Value out10_21055 = c.fn->held_()[0];  Value i_21102 = c[0]; Value X_21103 = c[1]; Value h4_21104 = c[2]; 
(void)({ const Value t34497 = out10_21055; ({ const Value t34498[] = {made(SHAPE(411), {listed({listed({X_21103, Value((-2.7))}), listed({add(X_21103, Value(0.6)), Value((-2.7))}), listed({add(X_21103, Value(0.6)), Value((-2.35))}), listed({X_21103, Value((-2.35))})}), listed({Value(0.5), Value(0.5), Value(0.52)})})}; invoke(t34497, NM(2), SITE(22174), t34498, uint32_t(1)); }); });
return undefined;
}
// function 61816
Value w2190(const Call& c) { (void)c;   const Value lime_21105 = c.fn->held_()[0]; const Value out10_21055 = c.fn->held_()[1];  Value i_21236 = c[0]; Value X_21237 = c[1]; Value h4_21238 = c[2]; 
if (((less(X_21237, Value((-14.0)), 0) || less(X_21237, Value(84.0), 1)) || (less(X_21237, Value(40.0), 1) && ({ Value t34610 = ({ const Value t34609[] = {Value(0.0)}; call(h4_21238, undefined, t34609, uint32_t(1)); }); less(t34610, Value(((num(X_21237) - 40.0) / 110.0)), 0); })))) {
return undefined;
}
Value e_21239 = add(X_21237, Value(1.5));
(void)({ Value t34617 = listed({listed({X_21237, Value(({ double t34611 = f2188(X_21237); (t34611 - (f2189(X_21237) / 2.0)); }))}), listed({e_21239, Value(({ double t34612 = f2188(e_21239); (t34612 - (f2189(e_21239) / 2.0)); }))}), listed({e_21239, Value(({ double t34613 = f2188(e_21239); (t34613 + (f2189(e_21239) / 2.0)); }))}), listed({X_21237, Value(({ double t34614 = f2188(X_21237); (t34614 + (f2189(X_21237) / 2.0)); }))})}); f2172(t34617, ({ const Value t34615 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t34616[] = {Value(function(w2191, "", 1, {lime_21105, X_21237}, 2))}; invoke(t34615, NM(16), SITE(22186), t34616, uint32_t(1)); }); }), 7.0, undefined, out10_21055); });
return undefined;
}
// function 64942
Value w2369(const Call& c) { (void)c;     Value w2_22878 = c[0]; 
return get(w2_22878, NM(228), SITE(24638));
}
// function 66751
Value w2486(const Call& c) { (void)c;   Box* c2_21661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_23749 = c[0]; Value i_23750 = c[1]; 
return (truthy(i_23750) ? ({ const Value t41274 = c2_21661->v; ({ Arr* t41275 = array(1); spread(t41275, q2_23749); const Value t41275r = invoke(t41274, NM(186), SITE(26159), t41275->a, uint32_t(t41275->n)); keep(t41275); t41275r; }); }) : ({ const Value t41276 = c2_21661->v; ({ Arr* t41277 = array(1); spread(t41277, q2_23749); const Value t41277r = invoke(t41276, NM(187), SITE(26160), t41277->a, uint32_t(t41277->n)); keep(t41277); t41277r; }); }));
}
// fore2 63731
Value f2604(Value k2_24364, Value R22_24353, Box* land2_21679, Box* n3_24317, Box* f3_21682, double u2_24357, double q2_24358) { 
return ({ Value t42478 = get(R22_24353, NM(497), SITE(26877)); element(t42478, ({ const Value t42476 = land2_21679->v; ({ const Value t42477[] = {add(n3_24317->v, Value(1.0)), f3_21682->v, Value(Jround((u2_24357 + (num(k2_24364) * q2_24358))))}; invoke(t42476, NM(1436), SITE(26878), t42477, uint32_t(3)); }); })); });
}
// function 81136
Value w3002(const Call& c) { (void)c;     Value v_27016 = c[0]; 
return Value((num(v_27016) * 0.8));
}
// function 81945
Value w3049(const Call& c) { (void)c;   const Value c2_27297 = c.fn->held_()[0];  const Value t48520 = listOf(c[0]); Value x_27328 = element(t48520, 0.0); Value y_27329 = element(t48520, 1.0); Value e_27330 = c[1]; 
return ({ const Value t48521 = c2_27297; const Value t48522 = element(t48521, (truthy(e_27330) ? TX(116) : TX(117))); ({ const Value t48523[] = {x_27328, y_27329}; call(t48522, t48521, t48523, uint32_t(2)); }); });
}
// r 82013
Value f3059(double n3_27401, Value sd_27353, Value q2_27395, Box* e_27396) { Globals& G = *now_; 
return ({ const Value t48690[] = {sd_27353, Value((1944.0 + n3_27401)), element(q2_27395, 3.0), e_27396->v}; call(G.hash_264, undefined, t48690, uint32_t(4)); });
}
// r 94525
Value f3305(double n4_29748, Value sd_29738, Value b_29737) { Globals& G = *now_; 
return ({ const Value t53814[] = {sd_29738, Value((2740.0 + n4_29748)), b_29737}; call(G.hash_264, undefined, t53814, uint32_t(3)); });
}
// function 97781
Value w3395(const Call& c) { (void)c;     Value v_30433 = c[0]; 
return Value(((num(v_30433) * 0.5) + 127.0));
}
// y 98682
Value f3495(Value X_31007, Value K2_30993, Value Q6_30994, double z_30995) { 
return ({ const Value t56911 = K2_30993; ({ const Value t56912[] = {add(({ const Value t56913 = Q6_30994; ({ const Value t56914[] = {X_31007}; invoke(t56913, NM(392), SITE(35521), t56914, uint32_t(1)); }); }), Value(0.4)), Value(z_30995)}; invoke(t56911, NM(324), SITE(35522), t56912, uint32_t(2)); }); });
}
// overDome 98972
Value f3523(Value K2_31211, Value n3_31212, Value z_31213, Value z2_31214) { Globals& G = *now_; 
Value list5_31215 = ({ const Value t57351[] = {get(K2_31211, NM(150), SITE(35814)), Value((num(get(K2_31211, NM(78), SITE(35815))) - 3200.0)), add(get(K2_31211, NM(78), SITE(35816)), Value(3200.0))}; call(G.domesNear_3149, undefined, t57351, uint32_t(3)); });
if (!truthy(lengthOf(list5_31215, SITE(35817)))) {
return undefined;
}
const Value t57352 = K2_31211; needObject(t57352); Value L5_31216 = get(t57352, NM(192), SITE(35818)); Value P15_31217 = Value(function(w3524, "P15", 1, {K2_31211, L5_31216}, 2));
for (Walk t57353(list5_31215); t57353.next();) { Value d_31219 = t57353.now();
{
Value Q6_31220 = ({ const Value t57354[] = {get(K2_31211, NM(150), SITE(35819)), d_31219}; call(G.domePlace_3221, undefined, t57354, uint32_t(2)); }); const Value t57357 = listOf(({ const Value t57355[] = {K2_31211, Value(Jmin(num(z_31213), num(({ Value t57356 = get(d_31219, NM(1727), SITE(35820)); add(t57356, get(d_31219, NM(121), SITE(35821))); })))), Value(0.0)}; call(G.span3_3213, undefined, t57355, uint32_t(3)); })); Value x02_31221 = element(t57357, 0.0); Value x12_31222 = element(t57357, 1.0);
if ((({ Value t57359 = ({ Value t57358 = get(d_31219, NM(654), SITE(35822)); add(t57358, get(d_31219, NM(121), SITE(35823))); }); less(t57359, Value((num(x02_31221) - 200.0)), 0); }) || ({ double t57361 = ({ Value t57360 = get(d_31219, NM(654), SITE(35824)); (num(t57360) - num(get(d_31219, NM(121), SITE(35825)))); }); less(Value(t57361), add(x12_31222, Value(200.0)), 1); }))) {
continue;
}
Value far8_31223 = ({ Value t57362 = get(d_31219, NM(1727), SITE(35826)); add(t57362, get(d_31219, NM(121), SITE(35827))); });
if ((less(z_31213, far8_31223, 1) && less(z2_31214, far8_31223, 2))) {
(void)f3513(K2_31211, Q6_31220, TX(363));
}
(void)f3522(K2_31211, Q6_31220, far8_31223, z_31213, z2_31214, P15_31217);
}
}
return undefined;
}
// PY 99053
Value w3541(const Call& c) { (void)c;     Value h4_31282 = c[0]; 
return Value((-num(h4_31282)));
}
// function 99108
Value w3555(const Call& c) { Globals& G = *now_; (void)c;   const Value e_31326 = c.fn->held_()[0];   
return ({ const Value t57559[] = {Value(std::tan(({ Value t57561 = ({ const Value t57560[] = {e_31326, Value(0.0), Value(60.0)}; call(G.clamp4_260, undefined, t57560, uint32_t(3)); }); (num(t57561) * G.RAD8_3259); })))}; call(G.space_3263, undefined, t57559, uint32_t(1)); });
}
// r 100133
Value f3608(double k_31857, double sd_31853, Box* e_31854) { Globals& G = *now_; 
return ({ const Value t58671[] = {Value(sd_31853), add(Value(40.0), e_31854->v), Value(k_31857)}; call(G.hash_264, undefined, t58671, uint32_t(3)); });
}
// extra 100641
Value f3622(Value K2_31933, Value o_31934, Value z_31935, Value H6_31936) { Globals& G = *now_; 
const Value t58805 = K2_31933; needObject(t58805); Value c2_31937 = get(t58805, NM(160), SITE(36707)); Value L5_31938 = get(t58805, NM(192), SITE(36708)); Value time_31939 = get(t58805, NM(154), SITE(36709)); double m3_31940 = ({ Value t58806 = get(K2_31933, NM(202), SITE(36710)); (num(t58806) / num(add(z_31935, get(K2_31933, NM(314), SITE(36711))))); });
if ((m3_31940 < 5.0)) {
return undefined;
}
if (equal(get(o_31934, NM(164), SITE(36712)), TX(2330))) {
{
Value x_31941 = ({ const Value t58807 = K2_31933; ({ const Value t58808[] = {get(o_31934, NM(78), SITE(36713)), z_31935}; invoke(t58807, NM(323), SITE(36714), t58808, uint32_t(2)); }); }); Value y_31942 = ({ const Value t58809 = K2_31933; ({ const Value t58810[] = {({ const Value t58811[] = {get(o_31934, NM(78), SITE(36715))}; call(H6_31936, undefined, t58811, uint32_t(1)); }), z_31935}; invoke(t58809, NM(324), SITE(36716), t58810, uint32_t(2)); }); }); double a2_31943 = (0.55 + (0.25 * std::sin(num(({ double t58813 = (num(time_31939) * 1.3); add(Value(t58813), ({ const Value t58812 = get(o_31934, NM(50), SITE(36717)); truthy(t58812) ? t58812 : Value(0.0); })); })))));
(void)({ const Value t58814 = c2_31937; invoke(t58814, NM(35), SITE(36718), nullptr, uint32_t(0)); });
(void)({ const Value t58815 = c2_31937; ({ const Value t58816[] = {x_31941, y_31942}; invoke(t58815, NM(201), SITE(36719), t58816, uint32_t(2)); }); });
(void)({ const Value t58817 = c2_31937; ({ const Value t58818[] = {Value(1.0), Value(0.16)}; invoke(t58817, NM(176), SITE(36720), t58818, uint32_t(2)); }); });
(void)({ const Value t58819[] = {K2_31933, Value(0.0), Value(0.0), Value((3.4 * m3_31940)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L5_31938, NM(224), SITE(36721))))) * a2_31943) + 0.12))}; call(G.glow3_2708, undefined, t58819, uint32_t(6)); });
(void)({ const Value t58820 = c2_31937; invoke(t58820, NM(40), SITE(36722), nullptr, uint32_t(0)); });
(void)f2710(K2_31933, o_31934, z_31935, H6_31936, 0.0, Value(function(w3623, "", 1, {K2_31933, Value(a2_31943), Value(m3_31940)}, 2)));
return undefined;
}
}
if ((equal(get(o_31934, NM(164), SITE(36723)), TX(551)) || equal(get(o_31934, NM(164), SITE(36724)), TX(2331)))) {
{
Value x_31945 = ({ const Value t58821 = K2_31933; ({ const Value t58822[] = {get(o_31934, NM(78), SITE(36725)), z_31935}; invoke(t58821, NM(323), SITE(36726), t58822, uint32_t(2)); }); }); Value y_31946 = ({ const Value t58823 = K2_31933; ({ const Value t58824[] = {({ Value t58826 = ({ const Value t58825[] = {get(o_31934, NM(78), SITE(36727))}; call(H6_31936, undefined, t58825, uint32_t(1)); }); add(t58826, Value((equal(get(o_31934, NM(164), SITE(36728)), TX(551)) ? 3.5 : 2.3))); }), z_31935}; invoke(t58823, NM(324), SITE(36729), t58824, uint32_t(2)); }); });
if ((Jmod((num(time_31939) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t58827[] = {K2_31933, add(x_31945, Value((({ Value t58828 = get(o_31934, NM(145), SITE(36730)); (num(t58828) * (equal(get(o_31934, NM(164), SITE(36731)), TX(551)) ? 2.4 : 1.0)); }) * m3_31940))), y_31946, Value((2.6 * m3_31940)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L5_31938, NM(224), SITE(36732))))))}; call(G.glow3_2708, undefined, t58827, uint32_t(6)); });
}
}
}
return undefined;
}
// at18 101198
Value f3639(double X_32090, Value dx_32063, Value i0_32060, Value N9_32061) { Globals& G = *now_; 
return ({ const Value t59328[] = {Value(((X_32090 / num(dx_32063)) - num(i0_32060))), Value(0.0), Value((num(N9_32061) - 1.0))}; call(G.clamp4_260, undefined, t59328, uint32_t(3)); });
}
// tar3 101312
Value f3649(Value K2_32174) { Globals& G = *now_; 
for (Walk t59359(({ const Value t59360[] = {get(K2_32174, NM(150), SITE(37044)), Value((num(get(K2_32174, NM(148), SITE(37045))) - 60.0)), add(get(K2_32174, NM(149), SITE(37046)), Value(60.0))}; call(G.domesNear_3149, undefined, t59360, uint32_t(3)); })); t59359.next();) { Value d_32184 = t59359.now();
(void)f3511(K2_32174, made(SHAPE(587), {add(get(d_32184, NM(78), SITE(37047)), Value(2.0)), Value((num(get(d_32184, NM(76), SITE(37048))) - 2.0)), TX(364)}));
}
if (truthy(get(K2_32174, NM(155), SITE(37049)))) {
return undefined;
}
const Value t59361 = K2_32174; needObject(t59361); Value c2_32175 = get(t59361, NM(160), SITE(37050)); Value L5_32176 = get(t59361, NM(192), SITE(37051)); Value PX_32177 = get(t59361, NM(323), SITE(37052)); Value PY_32178 = get(t59361, NM(324), SITE(37053)); Value css12_32179 = get(t59361, NM(263), SITE(37054)); Value mixc17_32180 = get(t59361, NM(264), SITE(37055)); Value world_32181 = get(t59361, NM(150), SITE(37056)); Value f3_32182 = get(t59361, NM(202), SITE(37057)); Value dz_32183 = get(t59361, NM(314), SITE(37058));
if (less(get(K2_32174, NM(398), SITE(37059)), Value(1.4), 0)) {
{
Value l_32185 = Value(array()); double q2_32186 = (1.0 - (num(get(K2_32174, NM(398), SITE(37060))) / 1.4));
{ Box* e_32187 = box(Value(0.0));
for (bool t59362 = false;; t59362 = true) { if (t59362) { e_32187 = box(e_32187->v); (e_32187->v = Value((num(e_32187->v) + 1.0)));
 } if (!less(e_32187->v, Value(3.0), 0)) break;
{
double z_32188 = ({ Value t59364 = ({ Value t59363 = listed({Value(23.4), Value(20.6), Value(17.4)}); element(t59363, e_32187->v); }); (num(t59364) - num((less(get(K2_32174, NM(314), SITE(37062)), Value(0.0), 1) ? get(K2_32174, NM(314), SITE(37061)) : Value(0.0)))); }); double m3_32189 = (num(f3_32182) / num(add(Value(z_32188), dz_32183)));
if (less(add(Value(z_32188), dz_32183), Value(12.0), 0)) {
continue;
}
double G21_32190 = 5.2; double a2_32191 = (std::floor((({ Value t59367 = get(K2_32174, NM(78), SITE(37063)); (num(t59367) - (({ Value t59366 = ({ const Value t59365[] = {get(K2_32174, NM(78), SITE(37064)), Value(z_32188)}; call(PX_32177, undefined, t59365, uint32_t(2)); }); (num(t59366) - num(get(get(K2_32174, NM(113), SITE(37065)), NM(7), SITE(37066)))); }) / m3_32189)); }) / G21_32190)) - 1.0); double b_32192 = (std::ceil((num(({ Value t59370 = get(K2_32174, NM(78), SITE(37067)); add(t59370, Value((({ Value t59369 = get(K2_32174, NM(327), SITE(37068)); (num(t59369) - num(({ const Value t59368[] = {get(K2_32174, NM(78), SITE(37069)), Value(z_32188)}; call(PX_32177, undefined, t59368, uint32_t(2)); }))); }) / m3_32189))); })) / G21_32190)) + 1.0);
{ Box* i_32193 = box(Value(a2_32191));
for (bool t59371 = false;; t59371 = true) { if (t59371) { i_32193 = box(i_32193->v); (i_32193->v = Value((num(i_32193->v) + 1.0)));
 } if (!less(i_32193->v, Value(b_32192), 2)) break;
{
double X_32195 = (num(({ Value t59372 = i_32193->v; add(t59372, f3650(1.0, world_32181, e_32187, i_32193)); })) * G21_32190);
if (truthy(({ const Value t59383 = ({ const Value t59380 = ({ const bool t59377 = (less(f3650(0.0, world_32181, e_32187, i_32193), Value(0.5), 1) || !truthy(({ const Value t59373 = K2_32174; ({ const Value t59374[] = {Value(X_32195), Value(26.0)}; invoke(t59373, NM(332), SITE(37070), t59374, uint32_t(2)); }); }))); t59377 ? Value(t59377) : ({ const Value t59375 = get(K2_32174, NM(218), SITE(37071)); ({ const Value t59376[] = {Value(function(w3651, "", 1, {Value(X_32195)}, 2))}; invoke(t59375, NM(56), SITE(37072), t59376, uint32_t(1)); }); }); }); truthy(t59380) ? t59380 : Value(less(({ const Value t59378 = get(K2_32174, NM(79), SITE(37073)); ({ const Value t59379[] = {Value(X_32195), Value(30.0)}; invoke(t59378, NM(333), SITE(37074), t59379, uint32_t(2)); }); }), Value(0.3), 1)); }); truthy(t59383) ? t59383 : Value(less(({ const Value t59381 = world_32181; ({ const Value t59382[] = {Value(X_32195), Value(function(w3652, "", 1, {}, 2))}; invoke(t59381, NM(329), SITE(37075), t59382, uint32_t(2)); }); }), Value(0.6), 0)); }))) {
continue;
}
double R5_32196 = (0.25 + (0.9 * Jpow(num(f3650(2.0, world_32181, e_32187, i_32193)), 2.0)));
(void)({ const Value t59384 = l_32185; ({ const Value t59385[] = {listed({({ const Value t59386[] = {Value(X_32195), Value(z_32188)}; call(PX_32177, undefined, t59386, uint32_t(2)); }), add(({ const Value t59387[] = {({ const Value t59388 = world_32181; ({ const Value t59389[] = {Value(X_32195)}; invoke(t59388, NM(42), SITE(37076), t59389, uint32_t(1)); }); }), Value(z_32188)}; call(PY_32178, undefined, t59387, uint32_t(2)); }), Value(2.0)), Value((R5_32196 * m3_32189)), Value(((R5_32196 * m3_32189) * 0.2))})}; invoke(t59384, NM(2), SITE(37077), t59385, uint32_t(1)); }); });
}
} }
}
} }
if (truthy(lengthOf(l_32185, SITE(37078)))) {
{

(void)f3653(1.14, 0.0, 0.0, c2_32175, l_32185);
(void)({ const Value t59392 = ({ const Value t59390[] = {({ const Value t59391[] = {get(K2_32174, NM(392), SITE(37079)), G.WHITE25_3360, Value(0.14)}; call(mixc17_32180, undefined, t59391, uint32_t(3)); }), Value(q2_32186)}; call(css12_32179, undefined, t59390, uint32_t(2)); }); set(c2_32175, NM(27), t59392, SITE(37080)); t59392; });
(void)({ const Value t59393 = c2_32175; invoke(t59393, NM(182), SITE(37081), nullptr, uint32_t(0)); });
(void)f3653(1.0, 0.0, 0.0, c2_32175, l_32185);
(void)({ const Value t59396 = ({ const Value t59394[] = {({ const Value t59395[] = {get(K2_32174, NM(392), SITE(37082)), listed({Value(6.0), Value(7.0), Value(10.0)}), Value((0.3 + (0.4 * num(get(L5_32176, NM(293), SITE(37083))))))}; call(mixc17_32180, undefined, t59395, uint32_t(3)); }), Value(q2_32186)}; call(css12_32179, undefined, t59394, uint32_t(2)); }); set(c2_32175, NM(27), t59396, SITE(37084)); t59396; });
(void)({ const Value t59397 = c2_32175; invoke(t59397, NM(182), SITE(37085), nullptr, uint32_t(0)); });
(void)f3653(0.72, ((-num(get(L5_32176, NM(115), SITE(37086)))) * 0.2), 0.2, c2_32175, l_32185);
(void)({ const Value t59400 = ({ const Value t59398[] = {({ const Value t59399[] = {get(K2_32174, NM(392), SITE(37087)), G.BLACK20_3361, Value(0.14)}; call(mixc17_32180, undefined, t59399, uint32_t(3)); }), Value(q2_32186)}; call(css12_32179, undefined, t59398, uint32_t(2)); }); set(c2_32175, NM(27), t59400, SITE(37088)); t59400; });
(void)({ const Value t59401 = c2_32175; invoke(t59401, NM(182), SITE(37089), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
Value w3649(const Call& c) { (void)c;  return Value(f3649(c[0])); }
// function 103867
Value w3786(const Call& c) { (void)c;     Value v_33208 = c[0]; 
return Value((num(v_33208) * 0.86));
}
// gamehall 105172
Value f3904(Value K2_34037, Value i_34038, Value T6_34039) { Globals& G = *now_; 
Value P15_34040 = ({ const Value t63874[] = {K2_34037, T6_34039}; call(G.at9_3543, undefined, t63874, uint32_t(2)); }); const Value t63875 = K2_34037; needObject(t63875); Value L5_34041 = get(t63875, NM(192), SITE(39372)); Value f3_34042 = ({ const Value t63876[] = {K2_34037}; call(G.near6_2704, undefined, t63876, uint32_t(1)); }); Value s2_34043 = get(i_34038, NM(137), SITE(39373)); Value q2_34044 = ({ Value t63878 = G.BAND_3423; element(t63878, ({ const Value t63877[] = {s2_34043, Value(7.0)}; call(G.mod2_3490, undefined, t63877, uint32_t(2)); })); }); Value q22_34045 = ({ Value t63880 = G.BAND_3423; element(t63880, ({ const Value t63879[] = {add(s2_34043, Value(3.0)), Value(7.0)}; call(G.mod2_3490, undefined, t63879, uint32_t(2)); })); });
(void)({ const Value t63881 = P15_34040; ({ const Value t63882[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t63883[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_34042, undefined, t63883, uint32_t(1)); })}; invoke(t63881, NM(113), SITE(39374), t63882, uint32_t(5)); }); });
(void)({ const Value t63884 = P15_34040; ({ const Value t63885[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t63886[] = {K2_34037, q2_34044, Value(0.9)}; call(G.lit6_3438, undefined, t63886, uint32_t(3)); })}; invoke(t63884, NM(113), SITE(39375), t63885, uint32_t(5)); }); });
(void)({ const Value t63887 = P15_34040; ({ const Value t63888[] = {TX(2472), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t63889 = K2_34037; ({ const Value t63890[] = {G.WHITE26_3416, Value(0.97)}; invoke(t63889, NM(263), SITE(39376), t63890, uint32_t(2)); }); })}; invoke(t63887, NM(39), SITE(39377), t63888, uint32_t(5)); }); });
(void)({ const Value t63891 = P15_34040; ({ const Value t63892[] = {({ Value t63894 = listed({TX(2430), TX(2473), TX(2474)}); element(t63894, ({ const Value t63893[] = {s2_34043, Value(3.0)}; call(G.mod2_3490, undefined, t63893, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t63895 = K2_34037; ({ const Value t63896[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t63895, NM(263), SITE(39378), t63896, uint32_t(2)); }); })}; invoke(t63891, NM(39), SITE(39379), t63892, uint32_t(5)); }); });
(void)({ const Value t63897 = P15_34040; ({ const Value t63898[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t63899 = K2_34037; ({ const Value t63900[] = {({ const Value t63901 = K2_34037; ({ const Value t63902[] = {({ const Value t63903 = L5_34041; ({ const Value t63904[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t63903, NM(297), SITE(39380), t63904, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t63905[] = {K2_34037}; call(G.eve3_3436, undefined, t63905, uint32_t(1)); })))))}; invoke(t63901, NM(264), SITE(39381), t63902, uint32_t(3)); }); })}; invoke(t63899, NM(263), SITE(39382), t63900, uint32_t(1)); }); })}; invoke(t63897, NM(113), SITE(39383), t63898, uint32_t(5)); }); });
(void)({ const Value t63906 = P15_34040; ({ const Value t63907[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t63908[] = {K2_34037, q22_34045, Value(0.7)}; call(G.lit6_3438, undefined, t63908, uint32_t(3)); })}; invoke(t63906, NM(113), SITE(39384), t63907, uint32_t(5)); }); });
Value l_34046 = Value(array());
{ double e_34048 = 0.0;
for (; (e_34048 <= 26.0); (e_34048 = (e_34048 + 1.0))) {
(void)({ const Value t63910 = l_34046; ({ const Value t63911[] = {listed({Value(((-19.0) + ((e_34048 * 38.0) / 26.0))), Value(11.2)})}; invoke(t63910, NM(2), SITE(39385), t63911, uint32_t(1)); }); });
} }
(void)({ const Value t63912[] = {K2_34037, P15_34040, l_34046, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t63913[] = {K2_34037}; call(G.eve3_3436, undefined, t63913, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2763, undefined, t63912, uint32_t(6)); });
Value l2_34047 = Value(array());
{ double e_34049 = 0.0;
for (; (e_34049 <= 14.0); (e_34049 = (e_34049 + 1.0))) {
(void)({ const Value t63915 = l2_34047; ({ const Value t63916[] = {listed({Value(((-8.0) + ((e_34049 * 16.0) / 14.0))), Value(7.0)})}; invoke(t63915, NM(2), SITE(39386), t63916, uint32_t(1)); }); });
} }
(void)({ const Value t63917[] = {K2_34037, P15_34040, l2_34047, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t63918[] = {K2_34037}; call(G.eve3_3436, undefined, t63918, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2763, undefined, t63917, uint32_t(6)); });
(void)({ const Value t63919[] = {K2_34037, P15_34040, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_34044}; call(G.pole_3549, undefined, t63919, uint32_t(8)); });
(void)({ const Value t63920[] = {K2_34037, P15_34040, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(394), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(634), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate4_3442, undefined, t63920, uint32_t(9)); });
(void)({ const Value t63921[] = {K2_34037, P15_34040, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2475), q22_34045}; call(G.plate4_3442, undefined, t63921, uint32_t(8)); });
{ double e_34050 = 0.0;
for (; (e_34050 < 5.0); (e_34050 = (e_34050 + 1.0))) {
if (less(({ const Value t63923 = T6_34039; ({ const Value t63924[] = {Value((10.0 + e_34050))}; invoke(t63923, NM(158), SITE(39387), t63924, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t63925[] = {K2_34037, Value(({ double t63926 = (num(get(i_34038, NM(78), SITE(39388))) - 15.0); (t63926 + (e_34050 * 6.4)); })), Value((num(get(i_34038, NM(139), SITE(39389))) - 4.0)), ({ Value t63928 = listed({TX(2384), TX(2385), TX(2100), TX(2388), TX(2387)}); element(t63928, ({ const Value t63927[] = {add(s2_34043, Value((e_34050 * 3.0))), Value(5.0)}; call(G.mod2_3490, undefined, t63927, uint32_t(2)); })); }), Value((truthy(double(i32(e_34050) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_34043, Value(e_34050))}; call(G.park3_3546, undefined, t63925, uint32_t(6)); });
}
} }
return undefined;
}
Value w3904(const Call& c) { (void)c;  return Value(f3904(c[0], c[1], c[2])); }
// kombinat 105382
Value f3915(Value K2_34190, Value i_34191, Value T6_34192) { Globals& G = *now_; 
Value P15_34193 = ({ const Value t64403[] = {K2_34190, T6_34192}; call(G.at9_3543, undefined, t64403, uint32_t(2)); }); Value q2_34194 = get(T6_34192, NM(270), SITE(39653)); const Value t64404 = K2_34190; needObject(t64404); Value L5_34195 = get(t64404, NM(192), SITE(39654)); double n3_34196 = 9.0; Value st6_34197 = ({ const Value t64405 = T6_34192; ({ const Value t64406[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; invoke(t64405, NM(270), SITE(39655), t64406, uint32_t(1)); }); });
(void)({ const Value t64407[] = {K2_34190, P15_34193, Value(190.0), T6_34192}; call(G.quay3_3556, undefined, t64407, uint32_t(4)); });
{ double e_34200 = 0.0;
for (; (e_34200 < 7.0); (e_34200 = (e_34200 + 1.0))) {
{
double a2_34201 = ({ double t64411 = ((-150.0) + (e_34200 * 22.0)); (t64411 + (6.0 * num(({ const Value t64409 = T6_34192; ({ const Value t64410[] = {Value(e_34200)}; invoke(t64409, NM(158), SITE(39656), t64410, uint32_t(1)); }); })))); });
(void)({ const Value t64412 = P15_34193; ({ const Value t64413[] = {Value(a2_34201), Value(0.0), Value(17.0), Value((11.0 + (3.0 * num(({ const Value t64414 = T6_34192; ({ const Value t64415[] = {Value((20.0 + e_34200))}; invoke(t64414, NM(158), SITE(39657), t64415, uint32_t(1)); }); }))))), ({ const Value t64416[] = {listed({Value(222.0), Value(222.0), Value(216.0)})}; call(q2_34194, undefined, t64416, uint32_t(1)); })}; invoke(t64412, NM(113), SITE(39658), t64413, uint32_t(5)); }); });
}
} }
{ double e_34202 = 0.0;
for (; (e_34202 < 6.0); (e_34202 = (e_34202 + 1.0))) {
{
double a2_34203 = (14.0 + (e_34202 * 21.0)); double h4_34204 = (34.0 + (40.0 * num(({ const Value t64418 = T6_34192; ({ const Value t64419[] = {Value((40.0 + e_34202))}; invoke(t64418, NM(158), SITE(39659), t64419, uint32_t(1)); }); }))));
(void)({ const Value t64420 = P15_34193; ({ const Value t64421[] = {Value(a2_34203), Value(0.0), Value(5.0), Value(h4_34204), st6_34197}; invoke(t64420, NM(113), SITE(39660), t64421, uint32_t(5)); }); });
(void)({ const Value t64422 = P15_34193; ({ const Value t64423[] = {({ const Value t64424 = global(NM(175), SITE(39661)); ({ const Value t64425[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w3916, "", 2, {Value(a2_34203), Value(h4_34204)}, 2))}; invoke(t64424, NM(131), SITE(39662), t64425, uint32_t(2)); }); }), st6_34197, Value(1.0)}; invoke(t64422, NM(276), SITE(39663), t64423, uint32_t(3)); }); });
}
} }
Value l_34198 = Value(array());
{ double e_34207 = 0.0;
for (; (e_34207 < 14.0); (e_34207 = (e_34207 + 1.0))) {
(void)({ const Value t64427 = l_34198; ({ const Value t64428[] = {listed({listed({Value((10.0 + (e_34207 * 10.0))), Value(0.0)}), listed({Value((10.0 + (e_34207 * 10.0))), Value(16.0)})}), listed({listed({Value((10.0 + (e_34207 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t64429 = T6_34192; ({ const Value t64430[] = {Value((60.0 + e_34207))}; invoke(t64429, NM(158), SITE(39664), t64430, uint32_t(1)); }); })))))}), listed({Value((20.0 + (e_34207 * 10.0))), Value((8.0 + (5.0 * num(({ const Value t64431 = T6_34192; ({ const Value t64432[] = {Value((60.0 + e_34207))}; invoke(t64431, NM(158), SITE(39665), t64432, uint32_t(1)); }); })))))})})}; invoke(t64427, NM(2), SITE(39666), t64428, uint32_t(2)); }); });
} }
(void)({ const Value t64433 = P15_34193; ({ const Value t64434[] = {l_34198, st6_34197, Value(1.1)}; invoke(t64433, NM(276), SITE(39667), t64434, uint32_t(3)); }); });
for (Walk t64435(listed({listed({Value((-170.0)), Value(96.0), Value(1.0)}), listed({Value(60.0), Value(120.0), Value(1.0)}), listed({Value(134.0), Value(84.0), Value(0.0)})})); t64435.next();) { const Value t64436 = listOf(t64435.now()); Value a2_34208 = element(t64436, 0.0); Value h4_34209 = element(t64436, 1.0); Value red_34210 = element(t64436, 2.0);
{
(void)({ const Value t64437 = P15_34193; ({ const Value t64438[] = {listed({listed({Value((num(a2_34208) - 3.4)), Value(0.0)}), listed({Value((num(a2_34208) - 2.0)), h4_34209}), listed({add(a2_34208, Value(2.0)), h4_34209}), listed({add(a2_34208, Value(3.4)), Value(0.0)})}), ({ const Value t64439[] = {listed({Value(226.0), Value(224.0), Value(218.0)})}; call(q2_34194, undefined, t64439, uint32_t(1)); })}; invoke(t64437, NM(275), SITE(39668), t64438, uint32_t(2)); }); });
if (truthy(red_34210)) {
{ double e_34211 = 0.0;
for (; (e_34211 < 4.0); (e_34211 = (e_34211 + 1.0))) {
(void)({ const Value t64441 = P15_34193; ({ const Value t64442[] = {Value(({ double t64443 = (num(a2_34208) - 2.8); (t64443 + (0.16 * e_34211)); })), Value((num(h4_34209) * (0.32 + (e_34211 * 0.19)))), Value((5.4 - (0.3 * e_34211))), Value((num(h4_34209) * 0.09)), ({ const Value t64444[] = {listed({Value(206.0), Value(66.0), Value(50.0)})}; call(q2_34194, undefined, t64444, uint32_t(1)); }), Value(false)}; invoke(t64441, NM(113), SITE(39669), t64442, uint32_t(6)); }); });
} }
}
(void)({ const Value t64445[] = {K2_34190, P15_34193, a2_34208, h4_34209, Value(5.0), Value(60.0), Value(0.8), a2_34208}; call(G.steam_3485, undefined, t64445, uint32_t(8)); });
if ((less(({ const Value t64446[] = {K2_34190}; call(G.eve3_3436, undefined, t64446, uint32_t(1)); }), Value(0.2), 1) && (std::sin(num(add(Value((num(get(K2_34190, NM(154), SITE(39670))) * 2.2)), a2_34208))) > 0.0))) {
(void)({ const Value t64447 = T6_34192; ({ const Value t64448[] = {({ const Value t64449 = P15_34193; ({ const Value t64450[] = {a2_34208}; invoke(t64449, NM(114), SITE(39671), t64450, uint32_t(1)); }); }), ({ const Value t64451 = P15_34193; ({ const Value t64452[] = {h4_34209}; invoke(t64451, NM(271), SITE(39672), t64452, uint32_t(1)); }); }), Value(2.0), G.RED16_3420}; invoke(t64447, NM(225), SITE(39673), t64448, uint32_t(4)); }); });
}
}
}
if (less(({ const Value t64453[] = {K2_34190}; call(G.eve3_3436, undefined, t64453, uint32_t(1)); }), Value(0.05), 1)) {
{
Value pts3_34212 = Value(array());
{ double e_34213 = 0.0;
for (; (e_34213 < 90.0); (e_34213 = (e_34213 + 1.0))) {
(void)({ const Value t64455 = pts3_34212; ({ const Value t64456[] = {listed({Value(((-150.0) + (300.0 * num(({ const Value t64457 = T6_34192; ({ const Value t64458[] = {Value((100.0 + e_34213))}; invoke(t64457, NM(158), SITE(39674), t64458, uint32_t(1)); }); }))))), Value((3.0 + (60.0 * Jpow(num(({ const Value t64459 = T6_34192; ({ const Value t64460[] = {Value((200.0 + e_34213))}; invoke(t64459, NM(158), SITE(39675), t64460, uint32_t(1)); }); })), 2.4))))})}; invoke(t64455, NM(2), SITE(39676), t64456, uint32_t(1)); }); });
} }
(void)({ const Value t64461[] = {K2_34190, P15_34193, pts3_34212, listed({Value(255.0), Value(206.0), Value(140.0)}), ({ const Value t64462[] = {K2_34190}; call(G.eve3_3436, undefined, t64462, uint32_t(1)); }), Value(1.0)}; call(G.lampRow_2763, undefined, t64461, uint32_t(6)); });
}
}
double fl_34199 = (6.0 + (2.0 * num(({ const Value t64463[] = {Value(3.0), Value(9.0), Value((num(get(K2_34190, NM(154), SITE(39677))) * 3.0))}; call(G.noise_265, undefined, t64463, uint32_t(3)); }))));
(void)({ const Value t64464 = P15_34193; ({ const Value t64465[] = {listed({listed({Value((-60.8)), Value(58.0)}), listed({Value((-62.4)), Value((58.0 + (fl_34199 * 0.6))), Value((-60.0)), Value((58.0 + fl_34199))}), listed({Value((-57.6)), Value((58.0 + (fl_34199 * 0.5))), Value((-59.2)), Value(58.0)})}), ({ const Value t64466 = K2_34190; ({ const Value t64467[] = {listed({Value(255.0), Value(170.0), Value(80.0)}), Value(0.85)}; invoke(t64466, NM(263), SITE(39678), t64467, uint32_t(2)); }); })}; invoke(t64464, NM(522), SITE(39679), t64465, uint32_t(2)); }); });
(void)({ const Value t64468 = P15_34193; ({ const Value t64469[] = {listed({listed({listed({Value((-60.0)), Value(0.0)}), listed({Value((-60.0)), Value(58.0)})})}), st6_34197, Value(1.4)}; invoke(t64468, NM(276), SITE(39680), t64469, uint32_t(3)); }); });
if (less(({ const Value t64470[] = {K2_34190}; call(G.eve3_3436, undefined, t64470, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t64471[] = {K2_34190, ({ const Value t64472 = P15_34193; ({ const Value t64473[] = {Value((-60.0))}; invoke(t64472, NM(114), SITE(39681), t64473, uint32_t(1)); }); }), ({ const Value t64474 = P15_34193; ({ const Value t64475[] = {Value(62.0)}; invoke(t64474, NM(271), SITE(39682), t64475, uint32_t(1)); }); }), Value((30.0 * num(get(P15_34193, NM(265), SITE(39683))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(({ const Value t64476[] = {K2_34190}; call(G.eve3_3436, undefined, t64476, uint32_t(1)); }))))}; call(G.glow3_2708, undefined, t64471, uint32_t(6)); });
}
return undefined;
}
Value w3915(const Call& c) { (void)c;  return Value(f3915(c[0], c[1], c[2])); }
// function 110107
Value w4037(const Call& c) { (void)c;   Box* s2_35241 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_35258 = c[0]; 
return Value((({ Value t66328 = s2_35241->v; less(t66328, Value((num(get(q2_35258, NM(78), SITE(40678))) - 4.0)), 1); }) && ({ Value t66329 = s2_35241->v; less(t66329, add(get(q2_35258, NM(76), SITE(40679)), Value(4.0)), 0); })));
}
// corner4 110301
Value f4076(Value t_35515, Value k_35516, Value L5_35456, Value m3_35511) { 
bool out__35517 = (equal(k_35516, TX(366)) || equal(k_35516, TX(2511))); Value c2_35518 = (equal(element(k_35516, 0.0), TX(2510)) ? get(t_35515, NM(339), SITE(40901)) : get(t_35515, NM(1782), SITE(40902)));
(void)({ const Value t66674 = L5_35456; ({ const Value t66675[] = {element(t_35515, k_35516), c2_35518, Value(0.0), Value(({ double t66676 = Jmod(num(get(t_35515, NM(114), SITE(40903))), 4000.0); (t66676 + (equal(k_35516, TX(366)) ? (-9.0) : (equal(k_35516, TX(2510)) ? (-4.0) : (equal(k_35516, TX(340)) ? 4.0 : 9.0)))); })), get(t_35515, NM(139), SITE(40904)), m3_35511, Value((out__35517 ? 0.06 : 1.0))}; invoke(t66674, NM(486), SITE(40905), t66675, uint32_t(7)); }); });
return undefined;
}
// function 110632
Value w4138(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_35736 = c.fn->held_()[0];  Value e_35812 = c[0]; 
return ({ const Value t67342[] = {sc_35736, get(e_35812, NM(1157), SITE(41492))}; call(G.R__3760, undefined, t67342, uint32_t(2)); });
}
// area5 112456
Value f4287(Value p_36935, Value f3_36936, Value w_36893, Value A3_36899, double S03_36896, Value S110_36897, double step5_36901, Value P15_36894, Value at18_36895, Value V5_36900) { Globals& G = *now_; 
if ((less(({ Arr* t69108 = array(1); spread(t69108, f3_36936); const Value t69108r = call(G.max10_3862, undefined, t69108->a, uint32_t(t69108->n)); keep(t69108); t69108r; }), Value(1.02), 1) || (({ Value t69111 = ({ Arr* t69109 = array(1); spread(t69109, f3_36936); const Value t69109r = call(G.max10_3862, undefined, t69109->a, uint32_t(t69109->n)); keep(t69109); t69109r; }); (num(t69111) - num(({ Arr* t69110 = array(1); spread(t69110, f3_36936); const Value t69110r = call(G.min10_3861, undefined, t69110->a, uint32_t(t69110->n)); keep(t69110); t69110r; }))); }) > 0.06))) {
{
double s2_36937 = (num(({ Value t69112 = element(element(p_36935, 0.0), 0.0); add(t69112, element(element(p_36935, double(i32(num(lengthOf(p_36935, SITE(42531)))) >> (u32(1.0) & 31))), 0.0)); })) / 2.0); const Value t69113 = listOf(f4284(s2_36937, w_36893)); Value n3_36938 = element(t69113, 0.0); Value g_36939 = element(t69113, 1.0); Value dark5_36941 = ({ const Value t69114 = f4285(f3_36936, s2_36937, A3_36899, w_36893); ({ const Value t69115[] = {Value(function(w4291, "", 2, {f3_36936}, 2))}; invoke(t69114, NM(16), SITE(42532), t69115, uint32_t(1)); }); });
for (Walk t69116(listed({listed({Value((-1000.0)), Value((num(n3_36938) - 0.069)), f3_36936}), listed({Value((num(n3_36938) - 0.069)), add(n3_36938, Value(0.069)), dark5_36941}), listed({add(n3_36938, Value(0.069)), Value((num(g_36939) - 0.069)), f3_36936}), listed({Value((num(g_36939) - 0.069)), add(g_36939, Value(0.069)), dark5_36941}), listed({add(g_36939, Value(0.069)), Value(1000.0), f3_36936})})); t69116.next();) { const Value t69117 = listOf(t69116.now()); Value lo_36956 = element(t69117, 0.0); Value hi_36957 = element(t69117, 1.0); Value c2_36958 = element(t69117, 2.0);
{
Value q2_36959 = f4288(lo_36956, hi_36957, p_36935);
if (less(lengthOf(q2_36959, SITE(42533)), Value(2.0), 1)) {
(void)f4292(q2_36959, c2_36958, S03_36896, S110_36897, step5_36901, P15_36894, at18_36895, V5_36900);
}
}
}
}
} else {
(void)f4292(p_36935, f3_36936, S03_36896, S110_36897, step5_36901, P15_36894, at18_36895, V5_36900);
}
return undefined;
}
// verge5 112843
Value f4330(double s2_37333, Value i_37304, Value sc_37302, Value out10_37306) { Globals& G = *now_; 
double d_37334 = (s2_37333 - num(get(i_37304, NM(78), SITE(42797)))); Value a3_37335 = add(f4327(Value(s2_37333), sc_37302, out10_37306), Value(0.55)); double b_37336 = (({ Value t69637 = ({ const Value t69636[] = {Value(d_37334)}; call(G.slip_829, undefined, t69636, uint32_t(1)); }); (num(t69637) * num(get(G.YARD_1457, NM(576), SITE(42798)))); }) - 1.75);
return listed({a3_37335, Value(Jmax(num(a3_37335), b_37336))});
}
// function 115237
Value w4411(const Call& c) { (void)c;   const Value bb_37861 = c.fn->held_()[0]; Box* B13_37841 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D10_37842 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_37856 = c.fn->held_()[3]; const Value r4_37850 = c.fn->held_()[4]; const Value rise_37857 = c.fn->held_()[5]; const Value rear2_37859 = c.fn->held_()[6];  Value q3_37874 = c[0]; 
return listed({element(q3_37874, 0.0), element(q3_37874, 1.0), Value(f4409(element(q3_37874, 1.0), B13_37841, D10_37842, o_37856, r4_37850, rise_37857, rear2_37859))});
}
// function 116017
Value w4552(const Call& c) { (void)c;   const Value f3_38685 = c.fn->held_()[0]; const Value P15_38684 = c.fn->held_()[1];  Value x_38693 = c[0]; Value y_38694 = c[1]; 
Value s2_38695 = null;
for (Walk t71996(get(f3_38685, NM(204), SITE(44890))); t71996.next();) { Value e_38697 = t71996.now();
if ((((less(x_38693, Value((num(get(e_38697, NM(255), SITE(44891))) - 0.5)), 1) && less(x_38693, add(get(e_38697, NM(256), SITE(44892)), Value(0.5)), 0)) && ({ Value t71997 = (truthy(get(e_38697, NM(279), SITE(44896))) ? get(get(e_38697, NM(279), SITE(44893)), NM(258), SITE(44894)) : get(e_38697, NM(258), SITE(44895))); less(t71997, add(y_38694, Value(1.2)), 0); })) && !truthy(({ const Value t71999 = s2_38695; !truthy(t71999) ? t71999 : Value(({ Value t71998 = get(s2_38695, NM(258), SITE(44897)); less(t71998, get(e_38697, NM(258), SITE(44898)), 1); })); })))) {
(void)(s2_38695 = e_38697);
}
}
if (truthy(s2_38695)) {
return ({ const Value t72002 = ({ const Value t72000 = P15_38684; ({ const Value t72001[] = {s2_38695}; invoke(t72000, NM(6), SITE(44899), t72001, uint32_t(1)); }); }); ({ const Value t72003[] = {x_38693, y_38694, ({ Value t72004 = get(s2_38695, NM(127), SITE(44900)); add(t72004, Value((num(get(s2_38695, NM(1035), SITE(44901))) / 2.0))); })}; invoke(t72002, NM(54), SITE(44902), t72003, uint32_t(3)); }); });
}
Value q2_38696 = ({ const Value t72005 = P15_38684; ({ const Value t72006[] = {x_38693, Value((num(get(f3_38685, NM(1827), SITE(44903))) - 0.4)), Value(false)}; invoke(t72005, NM(1228), SITE(44904), t72006, uint32_t(3)); }); });
return listed({element(q2_38696, 0.0), add(element(q2_38696, 1.0), y_38694), element(q2_38696, 2.0)});
}
// P15 116791
Value f4591(Value X_38946, Value d_38947, Value V5_38924, Value q2_38937) { 
return ({ Value t72571 = ({ const Value t72567 = V5_38924; ({ const Value t72568[] = {get(q2_38937, NM(114), SITE(45293))}; invoke(t72567, NM(114), SITE(45294), t72568, uint32_t(1)); }); }); add(t72571, Value(({ double t72570 = ({ double t72569 = (num(X_38946) - num(get(q2_38937, NM(114), SITE(45295)))); (t72569 * num(get(V5_38924, NM(265), SITE(45296)))); }); (t72570 * f4589(d_38947)); }))); });
}
// lanes 117087
Value w4606(const Call& c) { (void)c;      
return Value(0.0);
}
// arena 117111
Value f4613(Value sc_39025, Value L5_39026, Value out10_39027) { Globals& G = *now_; 
Value m3_39028 = get(get(sc_39025, NM(4), SITE(45429)), NM(123), SITE(45430)); Value S03_39029 = get(m3_39028, NM(78), SITE(45431)); double a2_39030 = (num(get(out10_39027, NM(78), SITE(45432))) - num(S03_39029)); Value b_39031 = add(Value(a2_39030), get(out10_39027, NM(59), SITE(45433))); Value cache2_39032 = construct(global(NM(439), SITE(45434)), nullptr, uint32_t(0));


Value E2_39041 = get(m3_39028, NM(76), SITE(45435)); Value F7_39042 = get(m3_39028, NM(1808), SITE(45436)); Value S37_39043 = ({ const Value t72754[] = {get(sc_39025, NM(4), SITE(45437))}; call(G.siteOf_2130, undefined, t72754, uint32_t(1)); }); bool home2_39044 = equal(S37_39043, get(G.SITES_2121, NM(485), SITE(45438)));
(void)({ const Value t72756 = out10_39027; Value t72755 = get(t72756, NM(288), SITE(45439)); if (!truthy(t72755)) { t72755 = Value(array()); set(t72756, NM(288), t72755, SITE(45440)); } t72755; });
{ double X_39180 = a2_39030;
for (; less(Value(X_39180), b_39031, 0); (void)(X_39180 = (X_39180 + 10.0))) {
{
if ((less(Value((X_39180 + 5.0)), E2_39041, 1) || ({ double t72758 = (X_39180 + 5.0); (t72758 < (-G.BACK4_4061)); }))) {
{
if (truthy(get(S37_39043, NM(279), SITE(45441)))) {
{
if ((({ double t72759 = X_39180; less(Value(t72759), add(E2_39041, Value(20.0)), 0); }) && ({ double t72760 = X_39180; (t72760 > ((-G.BACK4_4061) - 30.0)); }))) {
(void)({ double t72761 = X_39180; double t72762 = (X_39180 + 10.0); double t72763 = (G.EL2_4056 - 0.01); double t72764 = (G.ER2_4057 + 0.01); f4637(Value(t72761), Value(t72762), t72763, Value(t72764), Value((-0.01)), get(S37_39043, NM(318), SITE(45442)), 0.0, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
}
continue;
}
}
(void)({ double t72772 = X_39180; double t72773 = (X_39180 + 10.0); double t72774 = (G.EL2_4056 - 0.01); double t72775 = (G.ER2_4057 + 0.01); double t72776 = ((less(Value((X_39180 + 5.0)), E2_39041, 1) && ({ double t72765 = X_39180; less(Value(t72765), add(E2_39041, Value(40.0)), 0); })) ? (-0.01) : (-0.02)); f4637(Value(t72772), Value(t72773), t72774, Value(t72775), Value(t72776), f4635(((less(Value((X_39180 + 5.0)), E2_39041, 1) && ({ double t72771 = X_39180; less(Value(t72771), add(E2_39041, Value(40.0)), 0); })) ? listed({Value(176.0), Value(160.0), Value(124.0)}) : ({ const Value t72766 = sc_39025; ({ const Value t72767[] = {get(({ Value t72770 = get(get(sc_39025, NM(79), SITE(45443)), NM(400), SITE(45444)); element(t72770, element(({ const Value t72768 = get(sc_39025, NM(4), SITE(45445)); ({ const Value t72769[] = {add(S03_39029, Value(X_39180))}; invoke(t72768, NM(444), SITE(45446), t72769, uint32_t(1)); }); }), 0.0)); }), NM(392), SITE(45447))}; invoke(t72766, NM(586), SITE(45448), t72767, uint32_t(1)); }); })), sc_39025), 0.0, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
if ((({ double t72777 = (X_39180 + 5.0); less(Value(t72777), add(E2_39041, Value(30.0)), 1); }) || ({ double t72778 = (X_39180 + 5.0); (t72778 < (-G.BACK4_4061)); }))) {
continue;
}
}
}
if (home2_39044) {
for (Walk t72779(listed({Value((-1.0)), Value(1.0)})); t72779.next();) { Value s2_39181 = t72779.now();
{
double o_39182 = (less(s2_39181, Value(0.0), 0) ? (G.EL2_4056 - 0.15) : (G.ER2_4057 + 0.15)); double i_39183 = std::floor((X_39180 / 10.0)); Value p_39184 = ({ const Value t72780[] = {Value(77.0), Value(i_39183), add(s2_39181, Value(2.0))}; call(G.hash_264, undefined, t72780, uint32_t(3)); }); Value paint4_39185 = (((X_39180 < 140.0) || (std::fabs((X_39180 - num(F7_39042))) < 90.0)) ? Value(double(i32(i_39183) & i32(1.0))) : Value((Jmod(i_39183, 5.0) == 0.0))); Value c2_39186 = (truthy(paint4_39185) ? ({ Value t72781 = G.PANEL4_4079; element(t72781, double(i32((num(p_39184) * 5.0)) | i32(0.0))); }) : G.CONC3_4072);
(void)({ double t72782 = X_39180; double t72783 = (X_39180 + 10.0); f4636(Value(t72782), Value(t72783), o_39182, Value(o_39182), 0.0, Value(0.16), f4633(G.CONC3_4072, 0.55), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ double t72784 = X_39180; double t72785 = (X_39180 + 10.0); f4636(Value(t72784), Value(t72785), o_39182, Value(o_39182), 0.16, Value(0.92), f4633(c2_39186, 0.92), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ double t72786 = X_39180; double t72787 = (X_39180 + 10.0); double t72788 = (o_39182 + (num(s2_39181) * 0.32)); f4637(Value(t72786), Value(t72787), o_39182, Value(t72788), Value(0.92), f4635(f4633(G.CONC3_4072, 1.12), sc_39025), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ double t72789 = X_39180; double t72790 = (X_39180 + 10.0); double t72791 = (o_39182 + (num(s2_39181) * 0.32)); double t72792 = (o_39182 + (num(s2_39181) * 0.32)); f4636(Value(t72789), Value(t72790), t72791, Value(t72792), 0.0, Value(0.92), f4633(G.CONC3_4072, 0.6), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ double t72793 = X_39180; double t72794 = (X_39180 + 10.0); double t72795 = (o_39182 + (num(s2_39181) * 0.32)); double t72796 = (o_39182 + (num(s2_39181) * (G.OFF2_4070 + 9.0))); f4637(Value(t72793), Value(t72794), t72795, Value(t72796), Value(0.0), f4635(G.TAR_4075, sc_39025), 0.0, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
}
}
}
}
} }
Value seats3_39045 = Value(array());
(void)f4614(S37_39043, E2_39041, a2_39030, b_39031, L5_39026, F7_39042, home2_39044, m3_39028, sc_39025, S03_39029, seats3_39045, out10_39027, cache2_39032);

if (home2_39044) {
{ Box* n3_39189 = box(Value(std::ceil(((a2_39030 - 4.0) / G.G14_4064))));
for (bool t72797 = false;; t72797 = true) { if (t72797) { n3_39189 = box(n3_39189->v); (n3_39189->v = Value((num(n3_39189->v) + 1.0)));
 } if (!less(Value((({ Value t72798 = n3_39189->v; (num(t72798) * G.G14_4064); }) + 4.0)), b_39031, 0)) break;
for (Walk t72799(listed({Value((-1.0)), Value(1.0)})); t72799.next();) { Value s2_39190 = t72799.now();
{
double X_39191 = (({ Value t72800 = n3_39189->v; (num(t72800) * G.G14_4064); }) + 4.0);
if (((X_39191 < (-40.0)) || less(Value(X_39191), add(F7_39042, Value(70.0)), 1))) {
continue;
}
double o0_39192 = ({ double t72801 = (less(s2_39190, Value(0.0), 0) ? G.EL2_4056 : G.ER2_4057); (t72801 + (num(s2_39190) * G.OFF2_4070)); }); double kind3_39193 = f4639(num(n3_39189->v), s2_39190); double X12_39194 = (X_39191 + G.W5_4065);
if (!truthy(kind3_39193)) {
continue;
}
{ double r_39198 = 0.0;
for (; ({ double t72803 = r_39198; (t72803 < G.ROWS7_4066); }); (r_39198 = (r_39198 + 1.0))) {
{
double o_39199 = (o0_39192 + ({ double t72804 = (num(s2_39190) * r_39198); (t72804 * G.DEEP3_4068); })); double y_39200 = ({ double t72806 = G.LOW10_4069; (t72806 + ({ double t72805 = r_39198; (t72805 * G.RISE4_4067); })); });
(void)({ double t72808 = (truthy(r_39198) ? (y_39200 - G.RISE4_4067) : 0.0); f4636(Value(X_39191), Value(X12_39194), o_39199, Value(o_39199), t72808, Value(y_39200), ({ Value t72807 = G.SEAT4_4074; f4633(t72807, (truthy(r_39198) ? 0.78 : 0.62)); }), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ double t72809 = (o_39199 + (num(s2_39190) * G.DEEP3_4068)); f4637(Value(X_39191), Value(X12_39194), o_39199, Value(t72809), Value(y_39200), f4635(f4633(G.SEAT4_4074, 1.06), sc_39025), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ double t72810 = (o_39199 + (num(s2_39190) * G.DEEP3_4068)); f4636(Value(X_39191), Value(X_39191), o_39199, Value(t72810), 0.0, Value(y_39200), f4633(G.CONC3_4072, 0.7), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
}
} }
double oB_39195 = (o0_39192 + ({ double t72811 = (num(s2_39190) * G.ROWS7_4066); (t72811 * G.DEEP3_4068); })); double top3_39196 = ({ double t72813 = G.LOW10_4069; (t72813 + ({ double t72812 = (G.ROWS7_4066 - 1.0); (t72812 * G.RISE4_4067); })); });
(void)({ double t72814 = (oB_39195 + (num(s2_39190) * 0.12)); f4636(Value(X_39191), Value(X_39191), oB_39195, Value(t72814), 0.0, Value((top3_39196 + 1.1)), f4633(G.CONC3_4072, 0.6), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)f4636(Value(X_39191), Value(X12_39194), oB_39195, Value(oB_39195), top3_39196, Value((top3_39196 + 1.1)), f4633(({ Value t72816 = G.PANEL4_4079; element(t72816, double(i32((num(({ const Value t72815[] = {Value(8.0), n3_39189->v, add(s2_39190, Value(2.0))}; call(G.hash_264, undefined, t72815, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.62), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029);
(void)({ double t72817 = (o0_39192 - (num(s2_39190) * 0.1)); double t72818 = (o0_39192 - (num(s2_39190) * 0.1)); double t72819 = (G.LOW10_4069 + 0.5); double t72820 = (G.LOW10_4069 + 0.56); f4636(Value(X_39191), Value(X12_39194), t72817, Value(t72818), t72819, Value(t72820), G.STEEL7_4073, MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
{ double q2_39201 = 0.0;
for (; (q2_39201 <= 5.0); (q2_39201 = (q2_39201 + 1.0))) {
(void)({ double t72824 = (X_39191 + (({ double t72822 = q2_39201; (t72822 * G.W5_4065); }) / 5.0)); double t72825 = ((X_39191 + (({ double t72823 = q2_39201; (t72823 * G.W5_4065); }) / 5.0)) + 0.07); double t72826 = (o0_39192 - (num(s2_39190) * 0.1)); double t72827 = (o0_39192 - (num(s2_39190) * 0.1)); double t72828 = (G.LOW10_4069 + 0.5); f4636(Value(t72824), Value(t72825), t72826, Value(t72827), 0.0, Value(t72828), G.STEEL7_4073, MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
} }
if ((kind3_39193 == 2.0)) {
{
double y_39202 = (top3_39196 + 3.3);
for (Walk t72829(listed({Value(0.0), Value(0.5), Value(1.0)})); t72829.next();) { Value q2_39204 = t72829.now();
(void)({ double t72830 = (X_39191 + (num(q2_39204) * (G.W5_4065 - 0.3))); double t72831 = ((X_39191 + (num(q2_39204) * (G.W5_4065 - 0.3))) + 0.3); double t72832 = (oB_39195 - (num(s2_39190) * 0.3)); f4638(t72830, Value(t72831), t72832, Value(oB_39195), top3_39196, y_39202, f4633(G.STEEL7_4073, 0.8), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
}
double e_39203 = (o0_39192 + (num(s2_39190) * 0.4));
(void)({ double t72833 = (oB_39195 + (num(s2_39190) * 0.4)); f4637(Value((X_39191 - 0.4)), Value((X12_39194 + 0.4)), e_39203, Value(t72833), Value(y_39202), f4633(G.STEEL7_4073, 0.55), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ const Value t72834 = L5_39026; ({ const Value t72835[] = {f4632(Value((X_39191 - 0.4)), Value(e_39203), Value(y_39202), out10_39027, cache2_39032, sc_39025, S03_39029), f4632(Value((X_39191 - 0.4)), Value((oB_39195 + (num(s2_39190) * 0.4))), Value(y_39202), out10_39027, cache2_39032, sc_39025, S03_39029), f4632(Value((X_39191 - 0.4)), Value((oB_39195 + (num(s2_39190) * 0.4))), Value((y_39202 + 0.3)), out10_39027, cache2_39032, sc_39025, S03_39029), f4632(Value((X_39191 - 0.4)), Value(e_39203), Value((y_39202 + 0.55)), out10_39027, cache2_39032, sc_39025, S03_39029), G.WHITE31_4078}; invoke(t72834, NM(1437), SITE(45449), t72835, uint32_t(5)); }); });
(void)f4636(Value((X_39191 - 0.4)), Value((X12_39194 + 0.4)), e_39203, Value(e_39203), y_39202, Value((y_39202 + 0.55)), f4633(({ Value t72837 = G.PANEL4_4079; element(t72837, double(i32((num(({ const Value t72836[] = {Value(8.0), n3_39189->v, add(s2_39190, Value(2.0))}; call(G.hash_264, undefined, t72836, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), 0.9), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029);
}
}
double full_39197 = (0.93 - (0.5 * Jpow(num(({ const Value t72838[] = {Value((std::fabs((X_39191 - (num(F7_39042) * 0.15))) / Jmax(250.0, num(F7_39042))))}; call(G.clamp4_260, undefined, t72838, uint32_t(1)); })), 1.5)));
{ Box* r_39205 = box(Value(0.0));
for (bool t72839 = false;; t72839 = true) { if (t72839) { r_39205 = box(r_39205->v); (r_39205->v = Value((num(r_39205->v) + 1.0)));
 } if (!({ Value t72840 = r_39205->v; less(t72840, Value(G.ROWS7_4066), 0); })) break;
{ Box* i_39206 = box(Value(0.0));
for (bool t72841 = false;; t72841 = true) { if (t72841) { i_39206 = box(i_39206->v); (i_39206->v = Value((num(i_39206->v) + 1.0)));
 } if (!less(i_39206->v, Value(40.0), 0)) break;
{

if (less(f4640(1.0, n3_39189, s2_39190, r_39205, i_39206), Value((full_39197 * 0.86)), 1)) {
continue;
}
Value q2_39208 = ({ double t72847 = ((X_39191 + 0.5) + (({ Value t72843 = ({ Value t72842 = add(i_39206->v, Value(0.25)); add(t72842, Value((0.5 * num(f4640(2.0, n3_39189, s2_39190, r_39205, i_39206))))); }); (num(t72843) * (G.W5_4065 - 1.0)); }) / 40.0)); double t72848 = (o0_39192 + (num(s2_39190) * (({ Value t72844 = r_39205->v; (num(t72844) * G.DEEP3_4068); }) + 0.42))); f4632(Value(t72847), Value(t72848), Value(({ double t72846 = G.LOW10_4069; (t72846 + ({ Value t72845 = r_39205->v; (num(t72845) * G.RISE4_4067); })); })), out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ const Value t72849 = seats3_39045; ({ const Value t72850[] = {listed({q2_39208, Value(double(i32(({ Value t72851 = f4640(3.0, n3_39189, s2_39190, r_39205, i_39206); (num(t72851) * G.FANS_2085); })) | i32(0.0))), f4640(4.0, n3_39189, s2_39190, r_39205, i_39206), f4640(5.0, n3_39189, s2_39190, r_39205, i_39206)})}; invoke(t72849, NM(2), SITE(45450), t72850, uint32_t(1)); }); });
}
} }
} }
}
}
} }
}
if (home2_39044) {
{ double n3_39210 = std::ceil(((a2_39030 - 1.5) / G.G14_4064));
for (; less(Value((({ double t72853 = n3_39210; (t72853 * G.G14_4064); }) + 1.5)), b_39031, 0); (n3_39210 = (n3_39210 + 1.0))) {
{
double X_39211 = (({ double t72854 = n3_39210; (t72854 * G.G14_4064); }) + 1.5);
if (((X_39211 < (-40.0)) || less(Value(X_39211), E2_39041, 1))) {
continue;
}
for (Walk t72855(listed({Value((-1.0)), Value(1.0)})); t72855.next();) { Value s2_39212 = t72855.now();
{
double o_39213 = ({ double t72856 = (less(s2_39212, Value(0.0), 0) ? G.EL2_4056 : G.ER2_4057); (t72856 + (num(s2_39212) * 1.5)); });
(void)f4638((X_39211 - 0.11), Value((X_39211 + 0.11)), (o_39213 - 0.11), Value((o_39213 + 0.11)), 0.0, 10.4, G.STEEL7_4073, MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029);
(void)({ double t72857 = (o_39213 - (num(s2_39212) * 0.55)); double t72858 = (o_39213 - (num(s2_39212) * 0.2)); f4638((X_39211 - 0.9), Value((X_39211 + 0.9)), t72857, Value(t72858), 10.2, 10.75, listed({Value(188.0), Value(192.0), Value(192.0)}), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ const Value t72859 = get(out10_39027, NM(288), SITE(45451)); ({ const Value t72860[] = {made(SHAPE(417), {f4632(Value(X_39211), Value((o_39213 - (num(s2_39212) * 0.6))), Value(10.4), out10_39027, cache2_39032, sc_39025, S03_39029), Value(4.6), listed({Value(1.0), Value(0.95), Value(0.84)}), Value(0.85), add(Value((n3_39210 * 2.0)), s2_39212), f4632(Value(X_39211), Value((o_39213 - (num(s2_39212) * 4.4))), Value(0.05), out10_39027, cache2_39032, sc_39025, S03_39029)})}; invoke(t72859, NM(2), SITE(45452), t72860, uint32_t(1)); }); });
}
}
}
} }
}
if (truthy(({ const bool t72861 = f4634(Value(G.TREE2_4063), a2_39030, b_39031); !t72861 ? Value(t72861) : get(S37_39043, NM(1508), SITE(45453)); }))) {
{
{
Value K2_39216 = ({ const Value t72862[] = {Value(0.0), Value((-1.0)), S37_39043}; construct(G.Kit_2115, t72862, uint32_t(3)); });
(void)({ const double t72863 = 1.0; set(K2_39216, NM(1428), Value(t72863), SITE(45454)); t72863; });
(void)({ const Value t72864 = K2_39216; ({ const Value t72865[] = {Value((G.TREE2_4063 - 0.5)), Value((-5.0)), listed({Value(40.0), Value(70.0), Value(96.0)}), Value((-0.75))}; invoke(t72864, NM(1858), SITE(45455), t72865, uint32_t(4)); }); });
for (Walk t72866(get(K2_39216, NM(202), SITE(45456))); t72866.next();) { Value f3_39217 = t72866.now();
(void)({ const Value t72867 = L5_39026; ({ Arr* t72868 = array(3); spread(t72868, ({ const Value t72869 = get(f3_39217, NM(254), SITE(45457)); ({ const Value t72870[] = {Value(function(w4641, "", 1, {out10_39027, cache2_39032, sc_39025, S03_39029}, 2))}; invoke(t72869, NM(16), SITE(45458), t72870, uint32_t(1)); }); })); t72868->push(get(f3_39217, NM(160), SITE(45459))); t72868->push(get(f3_39217, NM(164), SITE(45460))); const Value t72868r = invoke(t72867, NM(1437), SITE(45461), t72868->a, uint32_t(t72868->n)); keep(t72868); t72868r; }); });
}
}
double o_39214 = G.MID2_4062; Value bam_39215 = listed({Value(176.0), Value(148.0), Value(92.0)});
for (Walk t72871(listed({listed({Value((-0.36)), Value(0.05)}), listed({Value(0.34), Value((-0.03))})})); t72871.next();) { const Value t72872 = listOf(t72871.now()); Value e_39219 = element(t72872, 0.0); Value l_39220 = element(t72872, 1.0);
(void)({ const Value t72873 = L5_39026; ({ const Value t72874[] = {({ double t72875 = (G.TREE2_4063 - 0.05); f4632(Value(t72875), Value((num(add(Value(o_39214), e_39219)) - 0.03)), Value(0.0), out10_39027, cache2_39032, sc_39025, S03_39029); }), ({ double t72876 = (G.TREE2_4063 - 0.05); f4632(Value(t72876), add(add(Value(o_39214), e_39219), Value(0.03)), Value(0.0), out10_39027, cache2_39032, sc_39025, S03_39029); }), ({ double t72877 = (G.TREE2_4063 - 0.05); f4632(Value(t72877), add(add(add(Value(o_39214), e_39219), Value(0.03)), l_39220), Value(3.0), out10_39027, cache2_39032, sc_39025, S03_39029); }), ({ double t72878 = (G.TREE2_4063 - 0.05); f4632(Value(t72878), add(Value((num(add(Value(o_39214), e_39219)) - 0.03)), l_39220), Value(3.0), out10_39027, cache2_39032, sc_39025, S03_39029); }), bam_39215, Value(3.0)}; invoke(t72873, NM(1437), SITE(45462), t72874, uint32_t(6)); }); });
}
(void)({ double t72879 = (G.TREE2_4063 - 0.08); double t72880 = (G.TREE2_4063 + 0.02); f4638(t72879, Value(t72880), (o_39214 - 0.3), Value((o_39214 + 0.3)), 0.7, 2.84, listed({Value(70.0), Value(104.0), Value(118.0)}), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ double t72881 = (G.TREE2_4063 - 0.085); double t72882 = (G.TREE2_4063 - 0.085); f4636(Value(t72881), Value(t72882), (o_39214 - 0.24), Value((o_39214 + 0.24)), 0.8, Value(1.12), listed({Value(58.0), Value(88.0), Value(100.0)}), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
{ double i_39221 = 0.0;
for (; (i_39221 < 7.0); (i_39221 = (i_39221 + 1.0))) {
for (Walk t72884(listed({Value((-0.145)), Value(0.145)})); t72884.next();) { Value e_39222 = t72884.now();
{
(void)({ double t72886 = (G.TREE2_4063 - 0.1); Value t72887 = add(Value(o_39214), e_39222); Value t72888 = ({ const Value t72885[] = {Value(i_39221)}; call(G.ROW5_4058, undefined, t72885, uint32_t(1)); }); double t72889 = ((i_39221 < 2.0) ? 0.1 : 0.125); f4625(t72886, t72887, t72888, t72889, listed({Value(176.0), Value(172.0), Value(160.0)}), L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ double t72891 = (G.TREE2_4063 - 0.115); Value t72892 = add(Value(o_39214), e_39222); Value t72893 = ({ const Value t72890[] = {Value(i_39221)}; call(G.ROW5_4058, undefined, t72890, uint32_t(1)); }); double t72894 = ((i_39221 < 2.0) ? 0.08 : 0.1); f4625(t72891, t72892, t72893, t72894, ((i_39221 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_39221 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_39221 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
}
}
} }
for (Walk t72895(listed({Value((-1.0)), Value(1.0)})); t72895.next();) { Value e_39223 = t72895.now();
{ double i_39224 = 0.0;
for (; (i_39224 < 3.0); (i_39224 = (i_39224 + 1.0))) {
(void)({ double t72899 = ({ double t72897 = (G.TREE2_4063 - 0.3); (t72897 + (i_39224 * 0.3)); }); double t72900 = ({ double t72898 = (G.TREE2_4063 - 0.02); (t72898 + (i_39224 * 0.3)); }); double t72901 = ((o_39214 + (num(e_39223) * 0.36)) - 0.12); double t72902 = ((o_39214 + (num(e_39223) * 0.36)) + 0.12); f4638(t72899, Value(t72900), t72901, Value(t72902), 0.0, 0.11, listed({Value(152.0), Value(86.0), Value(62.0)}), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
} }
}
}
} else {
if (f4634(Value(G.TREE2_4063), a2_39030, b_39031)) {
{
double o_39225 = G.MID2_4062;
(void)({ double t72903 = (G.TREE2_4063 - 0.06); double t72904 = (G.TREE2_4063 + 0.06); f4638(t72903, Value(t72904), (o_39225 - 0.06), Value((o_39225 + 0.06)), 0.0, 0.8, G.STEEL7_4073, MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ double t72905 = (G.TREE2_4063 - 0.35); double t72906 = (G.TREE2_4063 + 0.35); f4638(t72905, Value(t72906), (o_39225 - 0.3), Value((o_39225 + 0.3)), 0.0, 0.12, f4633(G.CONC3_4072, 0.8), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ double t72907 = (G.TREE2_4063 - 0.1); double t72908 = (G.TREE2_4063 + 0.1); f4638(t72907, Value(t72908), (o_39225 - 0.29), Value((o_39225 + 0.29)), 0.72, 2.8, listed({Value(26.0), Value(30.0), Value(34.0)}), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
{ double i_39226 = 0.0;
for (; (i_39226 < 7.0); (i_39226 = (i_39226 + 1.0))) {
for (Walk t72910(listed({Value((-0.145)), Value(0.145)})); t72910.next();) { Value e_39227 = t72910.now();
(void)({ double t72912 = (G.TREE2_4063 - 0.115); Value t72913 = add(Value(o_39225), e_39227); Value t72914 = ({ const Value t72911[] = {Value(i_39226)}; call(G.ROW5_4058, undefined, t72911, uint32_t(1)); }); double t72915 = ((i_39226 < 2.0) ? 0.085 : 0.105); f4625(t72912, t72913, t72914, t72915, ((i_39226 < 2.0) ? listed({Value(70.0), Value(66.0), Value(52.0)}) : ((i_39226 < 5.0) ? listed({Value(84.0), Value(62.0), Value(24.0)}) : ((i_39226 == 5.0) ? listed({Value(24.0), Value(66.0), Value(44.0)}) : listed({Value(80.0), Value(28.0), Value(24.0)})))), L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
}
} }
}
}
}
if (f4634(Value(0.0), a2_39030, b_39031)) {
for (Walk t72916(G.BOXES3_4055); t72916.next();) { Value o_39228 = t72916.now();
{
double m4_39229 = (G.FIRST3_4000 / 2.0);
(void)({ double t72917 = (num(o_39228) - 0.13); Value t72918 = add(o_39228, Value(0.13)); f4638((m4_39229 - 0.21), Value((m4_39229 + 0.21)), t72917, t72918, 0.0, 0.022, listed({Value(108.0), Value(114.0), Value(118.0)}), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ double t72919 = (num(o_39228) - 0.07); Value t72920 = add(o_39228, Value(0.07)); f4638((m4_39229 - 0.16), Value((m4_39229 + 0.16)), t72919, t72920, 0.022, 0.05, listed({Value(70.0), Value(75.0), Value(80.0)}), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
}
}
}
if (f4634(Value(0.0), a2_39030, b_39031)) {
for (Walk t72921(listed({Value(0.0), Value(G.FIRST3_4000)})); t72921.next();) { Value X_39230 = t72921.now();
for (Walk t72922(G.BOXES3_4055); t72922.next();) { Value o_39231 = t72922.now();
{
(void)({ double t72923 = (num(X_39230) - 0.035); Value t72924 = add(X_39230, Value(0.035)); double t72925 = (num(o_39231) - 0.05); Value t72926 = add(o_39231, Value(0.05)); f4638(t72923, t72924, t72925, t72926, 0.05, 0.15, listed({Value(44.0), Value(48.0), Value(52.0)}), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
(void)({ double t72927 = (num(X_39230) - 0.036); double t72928 = (num(X_39230) - 0.036); double t72929 = (num(o_39231) - 0.05); Value t72930 = add(o_39231, Value(0.05)); f4636(Value(t72927), Value(t72928), t72929, t72930, 0.15, Value(0.17), listed({Value(196.0), Value(64.0), Value(48.0)}), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
}
}
}
}
if (truthy(({ const bool t72931 = f4634(F7_39042, a2_39030, b_39031); !t72931 ? Value(t72931) : get(S37_39043, NM(279), SITE(45463)); }))) {
{
double n3_39232 = 22.0; double w_39233 = (({ double t72932 = G.ER2_4057; (t72932 - G.EL2_4056); }) / n3_39232);
{ double i_39234 = 0.0;
for (; (i_39234 < n3_39232); (i_39234 = (i_39234 + 1.0))) {
for (Walk t72934(listed({Value(0.0), Value(1.0)})); t72934.next();) { Value j_39235 = t72934.now();
(void)({ double t72939 = (num(F7_39042) - 0.06); double t72940 = (num(F7_39042) - 0.06); double t72941 = ({ double t72935 = G.EL2_4056; (t72935 + (i_39234 * w_39233)); }); double t72942 = ({ double t72936 = G.EL2_4056; (t72936 + ((i_39234 + 1.0) * w_39233)); }); double t72943 = ({ double t72937 = (num(get(S37_39043, NM(279), SITE(45464))) - 0.32); (t72937 + (num(j_39235) * 0.14)); }); double t72944 = ({ double t72938 = (num(get(S37_39043, NM(279), SITE(45465))) - 0.18); (t72938 + (num(j_39235) * 0.14)); }); f4636(Value(t72939), Value(t72940), t72941, Value(t72942), t72943, Value(t72944), (truthy(double(i32(num(add(Value(i_39234), j_39235))) & i32(1.0))) ? G.WHITE31_4078 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
}
} }
}
} else {
if (truthy(({ const bool t72945 = f4634(F7_39042, a2_39030, b_39031); !t72945 ? Value(t72945) : get(S37_39043, NM(1508), SITE(45466)); }))) {
(void)f4627(L5_39026, F7_39042, out10_39027, cache2_39032, sc_39025, S03_39029);
} else {
if (f4634(F7_39042, a2_39030, b_39031)) {
{
for (Walk t72946(listed({Value((G.EL2_4056 - 0.9)), Value((G.ER2_4057 + 0.9))})); t72946.next();) { Value o_39238 = t72946.now();
(void)({ double t72947 = (num(F7_39042) - 0.3); Value t72948 = add(F7_39042, Value(0.3)); double t72949 = (num(o_39238) - 0.3); Value t72950 = add(o_39238, Value(0.3)); f4638(t72947, t72948, t72949, t72950, 0.0, 7.5, f4633(G.STEEL7_4073, 0.9), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
}
double n3_39236 = 24.0; double w_39237 = ((({ double t72951 = G.ER2_4057; (t72951 - G.EL2_4056); }) + 2.4) / n3_39236);
{ double i_39239 = 0.0;
for (; (i_39239 < n3_39236); (i_39239 = (i_39239 + 1.0))) {
{ double j_39240 = 0.0;
for (; (j_39240 < 3.0); (j_39240 = (j_39240 + 1.0))) {
(void)({ double t72957 = (num(F7_39042) - 0.31); double t72958 = (num(F7_39042) - 0.31); double t72959 = ({ double t72954 = (G.EL2_4056 - 1.2); (t72954 + (i_39239 * w_39237)); }); double t72960 = ({ double t72955 = (G.EL2_4056 - 1.2); (t72955 + ((i_39239 + 1.0) * w_39237)); }); double t72961 = (5.9 + (j_39240 * w_39237)); double t72962 = (5.9 + ((j_39240 + 1.0) * w_39237)); f4636(Value(t72957), Value(t72958), t72959, Value(t72960), t72961, Value(t72962), (truthy(double(i32(({ double t72956 = i_39239; (t72956 + j_39240); })) & i32(1.0))) ? G.WHITE31_4078 : listed({Value(30.0), Value(33.0), Value(36.0)})), MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
} }
} }
(void)({ double t72963 = (num(F7_39042) - 0.31); Value t72964 = add(F7_39042, Value(0.31)); double t72965 = (G.EL2_4056 - 1.2); double t72966 = (G.ER2_4057 + 1.2); f4637(Value(t72963), t72964, t72965, Value(t72966), Value(5.9), G.DARK11_4076, MISSING, L5_39026, out10_39027, cache2_39032, sc_39025, S03_39029); });
{ double i_39241 = 0.0;
for (; (i_39241 < 4.0); (i_39241 = (i_39241 + 1.0))) {
(void)({ const Value t72968 = get(out10_39027, NM(288), SITE(45467)); ({ const Value t72969[] = {made(SHAPE(417), {({ double t72971 = (num(F7_39042) - 0.5); f4632(Value(t72971), Value(({ double t72970 = (G.EL2_4056 + 1.3); (t72970 + (i_39241 * 2.6)); })), Value(5.8), out10_39027, cache2_39032, sc_39025, S03_39029); }), Value(2.4), listed({Value(1.0), Value(0.95), Value(0.86)}), Value(0.7), Value(3.0), ({ double t72973 = (num(F7_39042) - 1.0); f4632(Value(t72973), Value(({ double t72972 = (G.EL2_4056 + 1.3); (t72972 + (i_39241 * 2.6)); })), Value(0.05), out10_39027, cache2_39032, sc_39025, S03_39029); })})}; invoke(t72968, NM(2), SITE(45468), t72969, uint32_t(1)); }); });
} }
}
}
}
}
if (truthy(lengthOf(seats3_39045, SITE(45469)))) {
{
Value B13_39242 = ({ const Value t72974[] = {Value(((num(lengthOf(seats3_39045, SITE(45470))) * 6.0) * 24.0))}; construct(global(NM(1439), SITE(45471)), t72974, uint32_t(1)); }); Value f3_39243 = ({ const Value t72975[] = {B13_39242}; construct(global(NM(549), SITE(45472)), t72975, uint32_t(1)); }); Value u_39244 = ({ const Value t72976[] = {B13_39242}; construct(global(NM(1199), SITE(45473)), t72976, uint32_t(1)); });
double n3_39245 = 0.0;
for (Walk t72977(seats3_39045); t72977.next();) { const Value t72978 = listOf(t72977.now()); Value q2_39246 = element(t72978, 0.0); Value kind3_39247 = element(t72978, 1.0); Value die2_39248 = element(t72978, 2.0); Value h4_39249 = element(t72978, 3.0);
for (Walk t72979(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t72979.next();) { const Value t72980 = listOf(t72979.now()); Value x_39250 = element(t72980, 0.0); Value y_39251 = element(t72980, 1.0);
{
double i_39252 = (n3_39245 * 6.0); double j_39253 = ((n3_39245 * 24.0) + 20.0);
(void)({ const Value t72981 = element(q2_39246, 0.0); put(f3_39243, Value(i_39252), t72981); t72981; });
(void)({ const Value t72982 = element(q2_39246, 1.0); put(f3_39243, Value((i_39252 + 1.0)), t72982); t72982; });
(void)({ const Value t72983 = element(q2_39246, 2.0); put(f3_39243, Value((i_39252 + 2.0)), t72983); t72983; });
(void)({ const Value t72984 = x_39250; put(f3_39243, Value((i_39252 + 3.0)), t72984); t72984; });
(void)({ const Value t72985 = y_39251; put(f3_39243, Value((i_39252 + 4.0)), t72985); t72985; });
(void)({ const Value t72986 = kind3_39247; put(u_39244, Value(j_39253), t72986); t72986; });
(void)({ const double t72987 = (num(die2_39248) * 255.0); put(u_39244, Value((j_39253 + 1.0)), Value(t72987)); t72987; });
(void)({ const double t72988 = (num(h4_39249) * 255.0); put(u_39244, Value((j_39253 + 2.0)), Value(t72988)); t72988; });
(void)({ const double t72989 = 255.0; put(u_39244, Value((j_39253 + 3.0)), Value(t72989)); t72989; });
(n3_39245 = (n3_39245 + 1.0));
}
}
}
(void)({ const Value t72993 = ({ const Value t72990 = get(sc_39025, NM(339), SITE(45474)); ({ const Value t72991[] = {TX(1899), ({ const Value t72992[] = {B13_39242}; construct(global(NM(1199), SITE(45475)), t72992, uint32_t(1)); })}; invoke(t72990, NM(1440), SITE(45476), t72991, uint32_t(2)); }); }); set(out10_39027, NM(1441), t72993, SITE(45477)); t72993; });
}
}
return undefined;
}
Value w4613(const Call& c) { (void)c;  return Value(f4613(c[0], c[1], c[2])); }
// function 117195
Value w4617(const Call& c) { Globals& G = *now_; (void)c;     Value f3_39075 = c[0]; 
return Value(({ Value t73098 = element(element(get(f3_39075, NM(254), SITE(45527)), 0.0), 0.0); less(t73098, Value(G.STALL_2124), 0); }));
}
// Q6 117624
Value f4673(Value x_39479, Value y_39480, Value c2_39467, Value X_39469, double r_39465) { 
return listed({({ Value t73668 = element(c2_39467, 0.0); add(t73668, Value(((num(element(X_39469, 0.0)) * num(x_39479)) * r_39465))); }), ({ Value t73669 = element(c2_39467, 1.0); add(t73669, Value(((num(y_39480) * r_39465) * 0.92))); }), ({ Value t73670 = element(c2_39467, 2.0); add(t73670, Value(((num(element(X_39469, 2.0)) * num(x_39479)) * r_39465))); })});
}
// leaf4 117964
Value f4729(double i2_39822, Value sc_39755, Value l_39774, double z_39770, Value side8_39768, Value sd_39761) { 
return ({ const Value t74107 = ({ const Value t74103 = sc_39755; ({ const Value t74104[] = {({ const Value t74105 = sc_39755; ({ const Value t74106[] = {get(element(l_39774, i2_39822), NM(78), SITE(46234)), Value(z_39770), side8_39768}; invoke(t74105, NM(1523), SITE(46235), t74106, uint32_t(3)); }); }), Value(0.5)}; invoke(t74103, NM(310), SITE(46236), t74104, uint32_t(2)); }); }); ({ const Value t74108[] = {Value(function(w4730, "", 1, {sd_39761, l_39774, Value(i2_39822), Value(z_39770)}, 2))}; invoke(t74107, NM(16), SITE(46237), t74108, uint32_t(1)); }); });
}
// function 117964
Value w4730(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_39761 = c.fn->held_()[0]; const Value l_39774 = c.fn->held_()[1]; const double i2_39822 = num(c.fn->held_()[2]); const double z_39770 = num(c.fn->held_()[3]);  Value v_39823 = c[0]; 
return Value((num(v_39823) * (1.0 + (0.1 * num(({ const Value t74109[] = {sd_39761, Value(1620.0), Value((num(get(element(l_39774, i2_39822), NM(78), SITE(46238))) / 33.0)), Value((z_39770 / 9.0))}; call(G.noise2_266, undefined, t74109, uint32_t(4)); }))))));
}
// clump 118047
Value f4735(double X_39860, double z_39861, Value side8_39862, double wide4_39863, double H6_39864, Value seed2_39865, Value sc_39843, Value L5_39844, Value out10_39847) { 
double M7_39866 = 12.0; double deep4_39867 = Jmin((wide4_39863 * 0.6), (z_39861 * 0.12)); Value R5_39868 = listed({listed({Value(0.0), Value(1.02)}), listed({Value(0.42), Value(0.98)}), listed({Value(0.74), Value(0.72)}), listed({Value(0.95), Value(0.36)})}); Value c0_39869 = f4743(X_39860, Value(z_39861), side8_39862, sc_39843, out10_39847); Value l_39870 = ({ const Value t74190 = R5_39868; ({ const Value t74191[] = {Value(function(w4736, "", 2, {Value(M7_39866), seed2_39865, Value(X_39860), Value(wide4_39863), Value(z_39861), Value(deep4_39867), side8_39862, c0_39869, Value(H6_39864), sc_39843, out10_39847}, 2))}; invoke(t74190, NM(16), SITE(46280), t74191, uint32_t(1)); }); }); Value top3_39871 = ({ const Value t74192 = c0_39869; ({ const Value t74193[] = {add(get(c0_39869, NM(203), SITE(46281)), Value(H6_39864))}; invoke(t74192, NM(247), SITE(46282), t74193, uint32_t(1)); }); });
{ Box* e_39880 = box(Value(0.0));
for (bool t74194 = false;; t74194 = true) { if (t74194) { e_39880 = box(e_39880->v); (e_39880->v = Value((num(e_39880->v) + 1.0)));
 } if (!({ Value t74195 = e_39880->v; less(t74195, lengthOf(R5_39868, SITE(46283)), 0); })) break;
{ Box* i_39881 = box(Value(0.0));
for (bool t74196 = false;; t74196 = true) { if (t74196) { i_39881 = box(i_39881->v); (i_39881->v = Value((num(i_39881->v) + 1.0)));
 } if (!less(i_39881->v, Value(M7_39866), 0)) break;
{
double k_39882 = Jmod(num(add(i_39881->v, Value(1.0))), M7_39866); double sun_39883 = ({ double t74197 = (0.8 + ((0.16 * num(e_39880->v)) / 3.0)); (t74197 + (0.1 * std::cos((((num(add(i_39881->v, Value(0.5))) / M7_39866) * 6.2832) + 1.9)))); }); Value c2_39884 = ({ const Value t74198 = sc_39843; ({ const Value t74199[] = {({ const Value t74200 = listed({Value(80.0), Value(98.0), Value(62.0)}); ({ const Value t74201[] = {Value(function(w4738, "", 1, {Value(sun_39883), seed2_39865, Value(reinterpret_cast<uint64_t>(e_39880), 0), Value(reinterpret_cast<uint64_t>(i_39881), 0)}, 2))}; invoke(t74200, NM(16), SITE(46284), t74201, uint32_t(1)); }); }), Value(0.5)}; invoke(t74198, NM(310), SITE(46285), t74199, uint32_t(2)); }); });
(void)({ const Value t74202 = L5_39844; ({ const Value t74203[] = {({ Value t74204 = element(l_39870, e_39880->v); element(t74204, i_39881->v); }), element(element(l_39870, e_39880->v), k_39882), ({ const Value t74208 = ({ Value t74206; t74206 = ({ const Value t74207 = element(l_39870, add(e_39880->v, Value(1.0))); if (t74207.none()) goto L74205; element(t74207, k_39882); }); L74205: t74206; }); truthy(t74208) ? t74208 : top3_39871; }), ({ const Value t74212 = ({ Value t74210; t74210 = ({ const Value t74211 = element(l_39870, add(e_39880->v, Value(1.0))); if (t74211.none()) goto L74209; element(t74211, num(i_39881->v)); }); L74209: t74210; }); truthy(t74212) ? t74212 : top3_39871; }), c2_39884, Value(4.0), ({ Value t74213 = i_39881->v; f4739(num(t74213), element(element(R5_39868, e_39880->v), 0.0), M7_39866, wide4_39863, seed2_39865, H6_39864); }), ({ Value t74214 = add(i_39881->v, Value(1.0)); f4739(num(t74214), element(element(R5_39868, e_39880->v), 0.0), M7_39866, wide4_39863, seed2_39865, H6_39864); }), ({ Value t74219 = add(i_39881->v, Value(1.0)); f4739(num(t74219), ({ const Value t74218 = ({ Value t74216; t74216 = ({ const Value t74217 = element(R5_39868, add(e_39880->v, Value(1.0))); if (t74217.none()) goto L74215; element(t74217, 0.0); }); L74215: t74216; }); truthy(t74218) ? t74218 : Value(1.0); }), M7_39866, wide4_39863, seed2_39865, H6_39864); }), ({ Value t74224 = i_39881->v; f4739(num(t74224), ({ const Value t74223 = ({ Value t74221; t74221 = ({ const Value t74222 = element(R5_39868, add(e_39880->v, Value(1.0))); if (t74222.none()) goto L74220; element(t74222, 0.0); }); L74220: t74221; }); truthy(t74223) ? t74223 : Value(1.0); }), M7_39866, wide4_39863, seed2_39865, H6_39864); })}; invoke(t74202, NM(1437), SITE(46286), t74203, uint32_t(10)); }); });
}
} }
} }
return undefined;
}
// slim4 121755
Value f4879(double x_40704, Value y_40705, Value z_40706, Value E2_40389) { Globals& G = *now_; 
Value g_40707 = get(E2_40389, NM(1890), SITE(47273));
if ((!truthy(g_40707) || less(z_40706, element(({ const Value t75897 = get(g_40707, NM(54), SITE(47274)); ({ const Value t75898[] = {Value((-1.0))}; invoke(t75897, NM(54), SITE(47275), t75898, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_40704);
}
double f3_40708 = ({ Value t75903 = ({ const Value t75899[] = {g_40707, y_40705}; call(G.round9_4183, undefined, t75899, uint32_t(2)); }); (num(t75903) * num(({ const Value t75900[] = {Value(((num(element(({ const Value t75901 = get(g_40707, NM(54), SITE(47276)); ({ const Value t75902[] = {Value((-1.0))}; invoke(t75901, NM(54), SITE(47277), t75902, uint32_t(1)); }); }), 0.0)) - num(z_40706)) / 14.0))}; call(G.clamp4_260, undefined, t75900, uint32_t(1)); }))); });
return (truthy(f3_40708) ? ({ const Value t75904[] = {Value(x_40704), Value(Jmin(x_40704, num(({ const Value t75905[] = {get(g_40707, NM(54), SITE(47278)), z_40706}; call(G.line4_4187, undefined, t75905, uint32_t(2)); })))), Value(f3_40708)}; call(G.mix3_261, undefined, t75904, uint32_t(3)); }) : Value(x_40704));
}
// function 121804
Value w4892(const Call& c) { (void)c;   const Value tub_40653 = c.fn->held_()[0];  Value p_40770 = c[0]; 
return Value((std::fabs(({ Value t76069 = element(p_40770, 1.0); (num(t76069) - num(get(tub_40653, NM(8), SITE(47346)))); })) < 0.1));
}
// function 121933
Value w4928(const Call& c) { (void)c;   const Value O2_40645 = c.fn->held_()[0]; Box* hem_40655 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value z_40877 = c[0]; 
return (less(z_40877, Value(1.0), 0) ? element(({ const Value t76198 = O2_40645; ({ const Value t76199[] = {Value(1.0)}; invoke(t76198, NM(54), SITE(47413), t76199, uint32_t(1)); }); }), 1.0) : (less(z_40877, add(element(hem_40655->v, 0.0), Value(26.0)), 0) ? element(({ const Value t76200 = O2_40645; ({ const Value t76201[] = {z_40877}; invoke(t76200, NM(54), SITE(47414), t76201, uint32_t(1)); }); }), 1.0) : null));
}
// function 121965
Value w4935(const Call& c) { (void)c;     Value p_40914 = c[0]; 
return p_40914;
}
// plain_ 122027
Value f4951(Value q2_41026, Value put7_40446, Value V5_40445, Value len3_40404) { 
for (Walk t76290(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t76290.next();) { Value e_41027 = t76290.now();
(void)({ Value t76291 = element(element(q2_41026, e_41027), 0.0); Value t76292 = listed({Value(0.0), Value(0.0)}); f4868(t76291, t76292, Value(1.0), Value(0.0), element(element(q2_41026, e_41027), 1.0), V5_40445, len3_40404); });
}
return undefined;
}
// function 122168
Value w4970(const Call& c) { (void)c;     Value v_41216 = c[0]; 
return Value((num(v_41216) * 0.001));
}
// sheet8 151295
Value f5218(Value i_42860) { Globals& G = *now_; 
Value b_42861 = element(G.BOOK_4952, i_42860);
if (!truthy(b_42861)) {
return TX(2);
}
Value table11_42863 = Value(function(w5220, "table11", 1, {}, 2));
bool mph_42865 = less(get(G.U_21, NM(164), SITE(49401)), Value(1.0), 0); Value sprint_42866 = (truthy(({ const bool t79693 = mph_42865; !t79693 ? Value(t79693) : get(b_42861, NM(1962), SITE(49407)); })) ? listed({TX(2769), get(b_42861, NM(1962), SITE(49402))}) : (truthy(get(b_42861, NM(1963), SITE(49406))) ? listed({(mph_42865 ? TX(2770) : TX(2771)), get(b_42861, NM(1963), SITE(49403))}) : (truthy(get(b_42861, NM(1962), SITE(49405))) ? listed({(mph_42865 ? TX(2769) : TX(2772)), get(b_42861, NM(1962), SITE(49404))}) : null)));
return ({ Value t79754 = ({ Value t79752 = ({ Value t79745 = ({ Value t79728 = ({ Value t79715 = glue({TX(2773), ({ const Value t79694[] = {get(b_42861, NM(65), SITE(49408))}; call(G.esc_4954, undefined, t79694, uint32_t(1)); }), TX(2774), (truthy(get(b_42861, NM(1964), SITE(49410))) ? glue({TX(2775), ({ const Value t79695[] = {get(b_42861, NM(1964), SITE(49409))}; call(G.esc_4954, undefined, t79695, uint32_t(1)); }), TX(2776)}) : TX(2)), ({ const Value t79699 = ({ const Value t79697 = ({ const Value t79696 = get(b_42861, NM(1965), SITE(49411)); truthy(t79696) ? t79696 : Value(array()); }); ({ const Value t79698[] = {Value(function(w5222, "", 1, {}, 2))}; invoke(t79697, NM(16), SITE(49412), t79698, uint32_t(1)); }); }); ({ const Value t79700[] = {TX(2)}; invoke(t79699, NM(17), SITE(49413), t79700, uint32_t(1)); }); }), TX(2777)}); add(t79715, ({ const Value t79701[] = {TX(2778), f5219(TX(2779), get(b_42861, NM(131), SITE(49414))), f5219(TX(2780), get(b_42861, NM(1966), SITE(49415))), f5219(TX(2781), (truthy(get(b_42861, NM(495), SITE(49420))) ? ({ Value t79705 = ({ const Value t79702 = element(get(b_42861, NM(495), SITE(49416)), 0.0); invoke(t79702, NM(1670), SITE(49417), nullptr, uint32_t(0)); }); add(t79705, ({ const Value t79703 = get(b_42861, NM(495), SITE(49418)); ({ const Value t79704[] = {Value(1.0)}; invoke(t79703, NM(232), SITE(49419), t79704, uint32_t(1)); }); })); }) : TX(2))), f5219(TX(2782), (equal(Value(kindOf(get(b_42861, NM(1903), SITE(49426)))), TX(112)) ? ({ Value t79709 = ({ const Value t79706 = element(get(b_42861, NM(1903), SITE(49421)), 0.0); invoke(t79706, NM(1670), SITE(49422), nullptr, uint32_t(0)); }); add(t79709, ({ const Value t79707 = get(b_42861, NM(1903), SITE(49423)); ({ const Value t79708[] = {Value(1.0)}; invoke(t79707, NM(232), SITE(49424), t79708, uint32_t(1)); }); })); }) : ({ const Value t79710[] = {get(b_42861, NM(1903), SITE(49425))}; call(G.th_4955, undefined, t79710, uint32_t(1)); }))), f5219(TX(2783), get(b_42861, NM(1967), SITE(49427))), f5219(TX(2784), (truthy(get(b_42861, NM(1096), SITE(49432))) ? ({ Value t79714 = ({ const Value t79711 = element(get(b_42861, NM(1096), SITE(49428)), 0.0); invoke(t79711, NM(1670), SITE(49429), nullptr, uint32_t(0)); }); add(t79714, ({ const Value t79712 = get(b_42861, NM(1096), SITE(49430)); ({ const Value t79713[] = {Value(1.0)}; invoke(t79712, NM(232), SITE(49431), t79713, uint32_t(1)); }); })); }) : TX(2))), f5219(TX(2785), get(b_42861, NM(517), SITE(49433)))}; call(table11_42863, undefined, t79701, uint32_t(8)); })); }); add(t79728, ({ const Value t79716[] = {TX(2786), f5219(TX(2787), get(b_42861, NM(1968), SITE(49434))), f5219(TX(2788), get(b_42861, NM(1335), SITE(49435))), f5219(TX(2789), (truthy(({ const Value t79717 = get(b_42861, NM(1955), SITE(49438)); !truthy(t79717) ? t79717 : get(b_42861, NM(184), SITE(49439)); })) ? glue({get(b_42861, NM(1955), SITE(49436)), TX(2790), get(b_42861, NM(184), SITE(49437)), TX(2791)}) : TX(2))), f5219(TX(2792), (truthy(get(b_42861, NM(1742), SITE(49441))) ? glue({get(b_42861, NM(1742), SITE(49440)), TX(2793)}) : TX(2))), ({ Value t79721 = (truthy(get(b_42861, NM(1969), SITE(49442))) ? TX(2794) : TX(2795)); f5219(t79721, (truthy(get(b_42861, NM(1970), SITE(49446))) ? ({ Value t79720 = ({ const Value t79718 = G.U_21; ({ const Value t79719[] = {TX(2796), get(b_42861, NM(1970), SITE(49443))}; invoke(t79718, NM(78), SITE(49444), t79719, uint32_t(2)); }); }); add(t79720, f5221(get(b_42861, NM(1971), SITE(49445)))); }) : TX(2))); }), ({ Value t79725 = (truthy(get(b_42861, NM(1969), SITE(49447))) ? TX(2797) : TX(2798)); f5219(t79725, (truthy(get(b_42861, NM(1), SITE(49451))) ? ({ Value t79724 = ({ const Value t79722 = G.U_21; ({ const Value t79723[] = {TX(2799), get(b_42861, NM(1), SITE(49448))}; invoke(t79722, NM(78), SITE(49449), t79723, uint32_t(2)); }); }); add(t79724, f5221(get(b_42861, NM(1972), SITE(49450)))); }) : TX(2))); }), f5219(TX(2800), (truthy(get(b_42861, NM(1973), SITE(49455))) ? glue({({ const Value t79726[] = {get(b_42861, NM(1973), SITE(49452))}; call(G.th_4955, undefined, t79726, uint32_t(1)); }), TX(2801), (truthy(get(b_42861, NM(1974), SITE(49454))) ? glue({TX(2802), ({ const Value t79727[] = {get(b_42861, NM(1974), SITE(49453))}; call(G.th_4955, undefined, t79727, uint32_t(1)); })}) : TX(2))}) : TX(2)))}; call(table11_42863, undefined, t79716, uint32_t(8)); })); }); add(t79745, ({ const Value t79729[] = {TX(2803), f5219(TX(2804), get(b_42861, NM(1975), SITE(49456))), f5219(TX(2805), (truthy(get(b_42861, NM(1976), SITE(49461))) ? ({ Value t79733 = ({ const Value t79730 = element(get(b_42861, NM(1976), SITE(49457)), 0.0); invoke(t79730, NM(1670), SITE(49458), nullptr, uint32_t(0)); }); add(t79733, ({ const Value t79731 = get(b_42861, NM(1976), SITE(49459)); ({ const Value t79732[] = {Value(1.0)}; invoke(t79731, NM(232), SITE(49460), t79732, uint32_t(1)); }); })); }) : TX(2))), ({ Value t79736 = glue({TX(2806), (truthy(get(b_42861, NM(1977), SITE(49463))) ? add(TX(2807), get(b_42861, NM(1977), SITE(49462))) : TX(2))}); f5219(t79736, (truthy(get(b_42861, NM(1978), SITE(49466))) ? ({ const Value t79734 = G.U_21; ({ const Value t79735[] = {TX(2808), get(b_42861, NM(1978), SITE(49464))}; invoke(t79734, NM(78), SITE(49465), t79735, uint32_t(2)); }); }) : TX(2))); }), f5219(TX(2809), (truthy(get(b_42861, NM(1979), SITE(49470))) ? glue({({ const Value t79737 = G.U_21; ({ const Value t79738[] = {get(b_42861, NM(1979), SITE(49467))}; invoke(t79737, NM(188), SITE(49468), t79738, uint32_t(1)); }); }), TX(235), get(G.U_21, NM(146), SITE(49469))}) : TX(2))), (truthy(sprint_42866) ? ({ Value t79741 = element(sprint_42866, 0.0); f5219(t79741, add(({ const Value t79739 = element(sprint_42866, 1.0); ({ const Value t79740[] = {Value(1.0)}; invoke(t79739, NM(195), SITE(49471), t79740, uint32_t(1)); }); }), TX(2810))); }) : TX(2)), (truthy(get(b_42861, NM(1980), SITE(49474))) ? f5219(TX(2811), add(({ const Value t79742 = get(b_42861, NM(1980), SITE(49472)); ({ const Value t79743[] = {Value(1.0)}; invoke(t79742, NM(195), SITE(49473), t79743, uint32_t(1)); }); }), TX(2810))) : TX(2)), (truthy(({ const Value t79744 = get(b_42861, NM(1980), SITE(49476)); !truthy(t79744) ? t79744 : get(b_42861, NM(1981), SITE(49477)); })) ? f5219(TX(2812), get(b_42861, NM(1981), SITE(49475))) : TX(2))}; call(table11_42863, undefined, t79729, uint32_t(8)); })); }); add(t79752, ({ const Value t79746[] = {TX(2813), f5219(TX(2814), (truthy(get(b_42861, NM(96), SITE(49479))) ? ({ const Value t79747[] = {get(b_42861, NM(96), SITE(49478))}; call(G.len2_4956, undefined, t79747, uint32_t(1)); }) : TX(2))), f5219(TX(2815), (truthy(get(b_42861, NM(326), SITE(49481))) ? ({ const Value t79748[] = {get(b_42861, NM(326), SITE(49480))}; call(G.len2_4956, undefined, t79748, uint32_t(1)); }) : TX(2))), f5219(TX(2816), (truthy(get(b_42861, NM(471), SITE(49483))) ? ({ const Value t79749[] = {get(b_42861, NM(471), SITE(49482))}; call(G.len2_4956, undefined, t79749, uint32_t(1)); }) : TX(2))), f5219(TX(2817), (truthy(get(b_42861, NM(119), SITE(49485))) ? ({ const Value t79750[] = {get(b_42861, NM(119), SITE(49484))}; call(G.len2_4956, undefined, t79750, uint32_t(1)); }) : TX(2))), ({ Value t79751 = (truthy(get(b_42861, NM(1982), SITE(49486))) ? TX(2818) : TX(2819)); f5219(t79751, get(b_42861, NM(1422), SITE(49487))); }), f5219(TX(2820), get(b_42861, NM(1982), SITE(49488)))}; call(table11_42863, undefined, t79746, uint32_t(7)); })); }); add(t79754, glue({TX(2821), (equal(i_42860, Value(1.0)) ? TX(2) : glue({TX(2822), (truthy(get(b_42861, NM(1969), SITE(49489))) ? TX(2823) : TX(2)), (truthy(({ const bool t79753 = less(i_42860, Value(0.0), 0); !t79753 ? Value(t79753) : get(b_42861, NM(1964), SITE(49490)); })) ? TX(2824) : TX(2825)), TX(2776)})), TX(2826)})); });
}
// order3 155678
Value f5269(Value songs_43089, Value rnd5_43091) { Globals& G = *now_; 
Value left_43097 = ({ const Value t80161[] = {songs_43089, rnd5_43091}; call(G.mix15_5109, undefined, t80161, uint32_t(2)); }); Value out10_43098 = Value(array());
while (truthy(lengthOf(left_43097, SITE(49724)))) {
{
Value n3_43099 = Value(object()); Value was_43100 = ({ const Value t80162 = out10_43098; ({ const Value t80163[] = {Value((-1.0))}; invoke(t80162, NM(54), SITE(49725), t80163, uint32_t(1)); }); });
for (Walk t80164(left_43097); t80164.next();) { Value q3_43104 = t80164.now();
(void)({ Value t80167 = get(q3_43104, NM(22), SITE(49727)); ({ const Value t80166 = add(({ const Value t80165 = element(n3_43099, get(q3_43104, NM(22), SITE(49726))); truthy(t80165) ? t80165 : Value(0.0); }), Value(1.0)); put(n3_43099, t80167, t80166); t80166; }); });
}
Value must_43101 = ({ const Value t80168 = left_43097; ({ const Value t80169[] = {Value(function(w5270, "", 1, {n3_43099, left_43097}, 2))}; invoke(t80168, NM(53), SITE(49728), t80169, uint32_t(1)); }); }); Value free4_43102 = ({ const Value t80170 = (truthy(lengthOf(must_43101, SITE(49729))) ? must_43101 : left_43097); ({ const Value t80171[] = {Value(function(w5271, "", 1, {was_43100}, 2))}; invoke(t80170, NM(53), SITE(49730), t80171, uint32_t(1)); }); });
if (!truthy(lengthOf(free4_43102, SITE(49731)))) {
return null;
}
Value q2_43103 = ({ const Value t80174 = ({ const Value t80172 = free4_43102; ({ const Value t80173[] = {Value(function(w5272, "", 1, {was_43100}, 2))}; invoke(t80172, NM(381), SITE(49732), t80173, uint32_t(1)); }); }); !t80174.none() ? t80174 : element(free4_43102, 0.0); });
(void)({ const Value t80175 = out10_43098; ({ const Value t80176[] = {element(({ const Value t80177 = left_43097; ({ const Value t80178[] = {({ const Value t80179 = left_43097; ({ const Value t80180[] = {q2_43103}; invoke(t80179, NM(383), SITE(49733), t80180, uint32_t(1)); }); }), Value(1.0)}; invoke(t80177, NM(344), SITE(49734), t80178, uint32_t(2)); }); }), 0.0)}; invoke(t80175, NM(2), SITE(49735), t80176, uint32_t(1)); }); });
}
}
return ((({ Value t80183 = get(element(out10_43098, 0.0), NM(22), SITE(49736)); equal(t80183, get(({ const Value t80181 = out10_43098; ({ const Value t80182[] = {Value((-1.0))}; invoke(t80181, NM(54), SITE(49737), t80182, uint32_t(1)); }); }), NM(22), SITE(49738))); }) && less(lengthOf(out10_43098, SITE(49739)), Value(1.0), 1)) ? null : out10_43098);
}
// function 158427
Value w5285(const Call& c) { (void)c;   Box* m3_43157 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_43165 = c[0]; 
return Value(({ Value t80312 = get(m3_43157->v, NM(2001), SITE(49825)); less(t80312, element(q2_43165, 0.0), 0); }));
}
// function 165088
Value w5402(const Call& c) { (void)c;   const Value k_43942 = c.fn->held_()[0];  Value e_43949 = c[0]; 
return Value(equal(get(e_43949, NM(164), SITE(51090)), k_43942));
}
// other2 164676
Value f5423(Value b_44001) { Globals& G = *now_; 
return ({ const Value t81751 = get(b_44001, NM(710), SITE(51259)); !truthy(t81751) ? t81751 : Value(!!truthy(({ Value t81746; t81746 = get(({ const Value t81750 = ({ const Value t81748 = get(({ Value t81747 = G.KITS_126; element(t81747, get(b_44001, NM(164), SITE(51260))); }), NM(827), SITE(51261)); ({ const Value t81749[] = {Value(function(w5424, "", 1, {}, 2))}; invoke(t81748, NM(381), SITE(51262), t81749, uint32_t(1)); }); }); if (t81750.none()) goto L81745; get(t81750, NM(710), SITE(51263)); }), NM(2144), SITE(51264)); L81745: t81746; }))); });
}
// bodily 164687
bool f5434(Value x_44023, Box* FAULTS2_43743) { 
return equal(get(element(FAULTS2_43743->v, get(x_44023, NM(202), SITE(51304))), NM(1895), SITE(51305)), TX(403));
}
Value w5434(const Call& c) { (void)c; Box* FAULTS2_43743 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f5434(c[0], FAULTS2_43743)); }
// function 164811
Value w5449(const Call& c) { (void)c;   const Value e_44063 = c.fn->held_()[0];  Value x_44066 = c[0]; 
return Value(!equal(x_44066, e_44063));
}
// late3 165039
Value f5473(Value s2_44124, Value answer3_43814, Box* stamp3_43753, Box* note2_43746, Box* a2_43767, Box* own9_43754, Box* cash3_43748, Box* pay3_43747, Box* worth3_43780, Box* bodily_43801, Box* show4_43782, Box* money2_43773, Box* between6_43757, Box* known5_43751, Box* OWNED2_43800, Box* makeCar2_43768, Box* pick7_43758, Box* carName2_43763, Box* low9_43772, Box* FAULTS2_43743) { 
Value q2_44125 = get(s2_44124, NM(603), SITE(51575));
if (truthy(({ const Value t82124 = q2_44125; !truthy(t82124) ? t82124 : ({ const Value t82122 = get(q2_44125, NM(164), SITE(51576)); ({ const Value t82123[] = {TX(3183)}; invoke(t82122, NM(380), SITE(51577), t82123, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t82125 = null; set(s2_44124, NM(603), t82125, SITE(51578)); t82125; });
(void)f5383(s2_44124, q2_44125, Value((equal(get(q2_44125, NM(164), SITE(51579)), TX(3020)) ? 1.0 : 0.0)), stamp3_43753, note2_43746, a2_43767, own9_43754, cash3_43748, pay3_43747, worth3_43780, bodily_43801, show4_43782, money2_43773, between6_43757, known5_43751, OWNED2_43800, makeCar2_43768, pick7_43758, carName2_43763, low9_43772, FAULTS2_43743);
}
}
return undefined;
}
Value w5473(const Call& c) { (void)c; const Value answer3_43814 = c.fn->held_()[0]; Box* stamp3_43753 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* note2_43746 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* a2_43767 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* own9_43754 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* cash3_43748 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pay3_43747 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* worth3_43780 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* bodily_43801 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* show4_43782 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* money2_43773 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* between6_43757 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* known5_43751 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* OWNED2_43800 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* makeCar2_43768 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* pick7_43758 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* carName2_43763 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* low9_43772 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* FAULTS2_43743 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f5473(c[0], answer3_43814, stamp3_43753, note2_43746, a2_43767, own9_43754, cash3_43748, pay3_43747, worth3_43780, bodily_43801, show4_43782, money2_43773, between6_43757, known5_43751, OWNED2_43800, makeCar2_43768, pick7_43758, carName2_43763, low9_43772, FAULTS2_43743)); }
// pace4 166876
double f5594(Value car3_44547, Value dist_44548, Value extra2_44549) { Globals& G = *now_; if (missing(dist_44548)) dist_44548 = Value(2.0); if (missing(extra2_44549)) extra2_44549 = Value(object()); 
Value t_44550 = ({ Value t83130 = G.T5_5468; element(t83130, get(car3_44547, NM(141), SITE(52571))); });
if (!truthy(t_44550)) {
return 0.0;
}
Value c2_44551 = ({ Value t83131 = G.CARS6_5463; element(t83131, get(car3_44547, NM(141), SITE(52572))); }); Value own9_44552 = ({ Value t83136 = G.TYRES2_5482; element(t83136, ({ const Value t83135 = ({ Value t83133; t83133 = ({ const Value t83134 = c2_44551; if (t83134.none()) goto L83132; get(t83134, NM(125), SITE(52573)); }); L83132: t83133; }); truthy(t83135) ? t83135 : TX(3320); })); }); Value ty_44553 = ({ Value t83145 = G.TYRES2_5482; element(t83145, ({ const Value t83144 = ({ const Value t83143 = ({ Value t83138; t83138 = ({ const Value t83139 = get(car3_44547, NM(1422), SITE(52574)); if (t83139.none()) goto L83137; get(t83139, NM(57), SITE(52575)); }); L83137: t83138; }); truthy(t83143) ? t83143 : ({ Value t83141; t83141 = ({ const Value t83142 = c2_44551; if (t83142.none()) goto L83140; get(t83142, NM(125), SITE(52576)); }); L83140: t83141; }); }); truthy(t83144) ? t83144 : TX(3320); })); }); Value left_44554 = ({ const Value t83149 = ({ Value t83147; t83147 = ({ const Value t83148 = get(car3_44547, NM(1422), SITE(52577)); if (t83148.none()) goto L83146; get(t83148, NM(12), SITE(52578)); }); L83146: t83147; }); !t83149.none() ? t83149 : Value(100.0); });
double k_44555 = ({ Value t83150 = get(ty_44553, NM(2252), SITE(52579)); (num(t83150) / num(get(own9_44552, NM(2252), SITE(52580)))); });
(void)(k_44555 = ({ double t83153 = k_44555; (t83153 * ({ double t83152 = (1.0 + (0.02 * (1.0 - (num(({ const Value t83151 = get(car3_44547, NM(1968), SITE(52581)); !t83151.none() ? t83151 : Value(100.0); })) / 100.0)))); (t83152 + (less(left_44554, Value(15.0), 0) ? 0.012 : 0.0)); })); }));
for (Walk t83154(({ const Value t83155 = get(car3_44547, NM(2090), SITE(52582)); truthy(t83155) ? t83155 : Value(array()); })); t83154.next();) { Value x_44558 = t83154.now();
(void)(k_44555 = ({ double t83159 = k_44555; (t83159 * ({ Value t83158 = get(({ Value t83156 = G.FAULTS_5485; element(t83156, get(x_44558, NM(202), SITE(52583))); }), NM(521), SITE(52584)); Jpow(num(t83158), num(({ const Value t83157 = get(x_44558, NM(266), SITE(52585)); !t83157.none() ? t83157 : Value(1.0); }))); })); }));
}
(void)(k_44555 = ({ double t83162 = k_44555; (t83162 * (1.0 - ({ double t83161 = G.TRIM2_5587; (t83161 * num(({ const Value t83160 = get(car3_44547, NM(652), SITE(52586)); truthy(t83160) ? t83160 : Value(0.0); }))); }))); }));
Value nos_44556 = ({ const Value t83167 = ({ const Value t83166 = get(extra2_44549, NM(2251), SITE(52587)); !t83166.none() ? t83166 : ({ Value t83164; t83164 = ({ const Value t83165 = get(car3_44547, NM(200), SITE(52588)); if (t83165.none()) goto L83163; get(t83165, NM(2251), SITE(52589)); }); L83163: t83164; }); }); !t83167.none() ? t83167 : Value(0.0); }); Value boost_44557 = ({ const Value t83172 = ({ const Value t83171 = get(extra2_44549, NM(2043), SITE(52590)); !t83171.none() ? t83171 : ({ Value t83169; t83169 = ({ const Value t83170 = get(car3_44547, NM(200), SITE(52591)); if (t83170.none()) goto L83168; get(t83170, NM(2043), SITE(52592)); }); L83168: t83169; }); }); !t83172.none() ? t83172 : Value(1.0); });
(void)(k_44555 = ({ double t83173 = k_44555; (t83173 * Jpow((1.0 + (0.62 * num(nos_44556))), ((-1.0) / 3.0))); }));
if (!equal(get(t_44550, NM(2047), SITE(52593)), TX(1230))) {
(void)(k_44555 = (k_44555 * Jpow(num(boost_44557), (-0.13))));
}
if (truthy(({ const Value t83175 = ({ const Value t83174 = get(car3_44547, NM(2099), SITE(52594)); !truthy(t83174) ? t83174 : Value(!equal(get(car3_44547, NM(2099), SITE(52595)), Value(1.0))); }); !truthy(t83175) ? t83175 : c2_44551; }))) {
(void)(k_44555 = ({ double t83178 = k_44555; (t83178 * (1.0 + ({ Value t83177 = (({ Value t83176 = get(car3_44547, NM(2099), SITE(52598)); equal(t83176, get(c2_44551, NM(2099), SITE(52599))); }) ? Value((-num(get(c2_44551, NM(828), SITE(52596))))) : add(get(c2_44551, NM(828), SITE(52597)), Value(0.06))); (num(t83177) / num(element(get(t_44550, NM(1989), SITE(52600)), 2.0))); }))); }));
}
(void)(k_44555 = ({ double t83184 = k_44555; (t83184 * ({ Value t83183 = ({ const Value t83179[] = {car3_44547}; call(G.mixPace_5547, undefined, t83179, uint32_t(1)); }); (num(t83183) * (truthy(({ Value t83181; t83181 = ({ const Value t83182 = get(car3_44547, NM(751), SITE(52601)); if (t83182.none()) goto L83180; get(t83182, NM(326), SITE(52602)); }); L83180: t83181; })) ? 0.994 : 1.0)); })); }));
return ({ Value t83185 = element(get(t_44550, NM(1989), SITE(52603)), dist_44548); (num(t83185) * k_44555); });
}
// roadJob 167098
Value f5612(Value s2_44632, Value kind3_44633) { Globals& G = *now_; 
Value wheels2_44634 = ({ const Value t83330 = get(s2_44632, NM(1503), SITE(52706)); ({ const Value t83331[] = {Value(function(w5613, "", 1, {s2_44632}, 2))}; invoke(t83330, NM(53), SITE(52707), t83331, uint32_t(1)); }); });
(void)({ Value t83332 = kind3_44633; if (!truthy(t83332)) { t83332 = (truthy(({ const bool t83334 = less(get(s2_44632, NM(65), SITE(52708)), Value(12.0), 3); !t83334 ? Value(t83334) : ({ const Value t83333[] = {s2_44632, Value(0.4)}; call(G.hit_5459, undefined, t83333, uint32_t(2)); }); })) ? TX(2649) : TX(2593)); kind3_44633 = t83332; } t83332; });
double total2_44635 = (Jround((num(({ const Value t83335[] = {s2_44632, Value(180.0), Value(380.0)}; call(G.between5_5458, undefined, t83335, uint32_t(3)); })) / 10.0)) * 10.0); double km_44636 = Jround((total2_44635 / 32.0)); double k_44637 = ({ double t83337 = (1.0 + (num(get(s2_44632, NM(65), SITE(52709))) / 250.0)); (t83337 * num(({ const Value t83336[] = {s2_44632}; call(G.asked5_5610, undefined, t83336, uint32_t(1)); }))); });
if (equal(kind3_44633, TX(2649))) {
{
Value i_44640 = ({ const Value t83338[] = {s2_44632, ({ const Value t83343 = ({ const Value t83341 = ({ const Value t83339 = global(NM(51), SITE(52710)); ({ const Value t83340[] = {G.CARS6_5463}; invoke(t83339, NM(479), SITE(52711), t83340, uint32_t(1)); }); }); ({ const Value t83342[] = {global(NM(640), SITE(52712))}; invoke(t83341, NM(16), SITE(52713), t83342, uint32_t(1)); }); }); ({ const Value t83344[] = {Value(function(w5614, "", 1, {s2_44632}, 2))}; invoke(t83343, NM(53), SITE(52714), t83344, uint32_t(1)); }); })}; call(G.pick4_5457, undefined, t83338, uint32_t(2)); });
return made(SHAPE(888), {Value(({ const Value t83345 = s2_44632; const double t83347 = num(get(t83345, NM(50), SITE(52715))); const double t83348 = (t83347 + 1.0); set(t83345, NM(50), Value(t83348), SITE(52716)); t83347; })), TX(2649), i_44640, ({ const Value t83349[] = {s2_44632, made(SHAPE(889), {i_44640, ({ const Value t83350[] = {Value(Jmin(2500.0, (num(get(element(G.CARS6_5463, i_44640), NM(2206), SITE(52717))) * 0.02)))}; call(G.round52_5453, undefined, t83350, uint32_t(1)); })})}; call(G.lent_5674, undefined, t83349, uint32_t(2)); }), Value(km_44636), Value(total2_44635), ({ const Value t83351[] = {Value(((55.0 + (0.25 * total2_44635)) * k_44637))}; call(G.round52_5453, undefined, t83351, uint32_t(1)); }), ({ const Value t83352[] = {s2_44632, G.OWNERS_5609}; call(G.pick4_5457, undefined, t83352, uint32_t(2)); })});
}
}
if (!truthy(lengthOf(wheels2_44634, SITE(52718)))) {
return null;
}
Value id_44638 = ({ const Value t83353[] = {s2_44632, ({ const Value t83356 = ({ const Value t83354 = global(NM(51), SITE(52719)); ({ const Value t83355[] = {G.RIVALS_5516}; invoke(t83354, NM(479), SITE(52720), t83355, uint32_t(1)); }); }); ({ const Value t83357[] = {Value(function(w5616, "", 1, {s2_44632}, 2))}; invoke(t83356, NM(53), SITE(52721), t83357, uint32_t(1)); }); })}; call(G.pick4_5457, undefined, t83353, uint32_t(2)); });
return made(SHAPE(890), {Value(({ const Value t83358 = s2_44632; const double t83360 = num(get(t83358, NM(50), SITE(52722))); const double t83361 = (t83360 + 1.0); set(t83358, NM(50), Value(t83361), SITE(52723)); t83360; })), TX(2593), id_44638, ({ const Value t83362[] = {s2_44632, (truthy(({ const Value t83363 = wheels2_44634; ({ const Value t83364[] = {Value(function(w5617, "", 1, {}, 2))}; invoke(t83363, NM(331), SITE(52724), t83364, uint32_t(1)); }); })) ? G.SMALL7_5608 : G.LOADS2_5607)}; call(G.pick4_5457, undefined, t83362, uint32_t(2)); }), Value(km_44636), Value(total2_44635), ({ const Value t83365[] = {Value(((105.0 + (0.24 * total2_44635)) * k_44637))}; call(G.round52_5453, undefined, t83365, uint32_t(1)); })});
}
// function 170650
Value w5879(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_45492 = c.fn->held_()[0];  Value p2_45559 = c[0]; 
(void)({ const Value t86744[] = {p2_45559, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(4112), (truthy(get(s2_45492, NM(2364), SITE(55870))) ? TX(4127) : TX(4128))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(4129), (truthy(get(s2_45492, NM(2364), SITE(55871))) ? TX(4128) : TX(4127))})})}; call(G.tins_1934, undefined, t86744, uint32_t(2)); });
return undefined;
}
// bury 170693
Value f5895(Value m3_45592, double y_45593, Value f3_45594, double rot_45595, double sc_45596, Value p_45578, Value X_45581, Value g_45582, Value k_45580) { if (missing(rot_45595)) rot_45595 = 0.0; if (missing(sc_45596)) sc_45596 = 1.0; 
return ({ const Value t86828 = p_45578; ({ const Value t86829[] = {({ const Value t86830[] = {m3_45592}; call(X_45581, undefined, t86830, uint32_t(1)); }), add(g_45582, Value((y_45593 * num(k_45580)))), Value(function(w5896, "", 1, {f3_45594, Value(rot_45595), Value(sc_45596)}, 2))}; invoke(t86828, NM(54), SITE(55915), t86829, uint32_t(3)); }); });
}
// function 171595
Value w5960(const Call& c) { (void)c;   const Value x_45856 = c.fn->held_()[0]; const Value y_45854 = c.fn->held_()[1]; const bool old3_45853 = truthy(c.fn->held_()[2]); const Value i1_45839 = c.fn->held_()[3]; const Value i2_45840 = c.fn->held_()[4];  Value p_45860 = c[0]; 
(void)({ const Value t87329 = p_45860; ({ const Value t87330[] = {x_45856, Value(0.0), Value(function(w5961, "", 1, {y_45854}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t87329, NM(419), SITE(56257), t87330, uint32_t(6)); }); });
(void)({ const Value t87331 = p_45860; ({ const Value t87332[] = {x_45856, y_45854, Value(function(w5962, "", 1, {Value(old3_45853), i1_45839, i2_45840}, 2))}; invoke(t87331, NM(419), SITE(56258), t87332, uint32_t(3)); }); });
return undefined;
}
// function 172404
Value w6020(const Call& c) { (void)c;     Value p2_46059 = c[0]; 
(void)({ const Value t87862 = p2_46059; ({ const Value t87863[] = {Value(0.06), Value(0.02), Value(function(w6021, "", 1, {}, 2)), Value((-0.5))}; invoke(t87862, NM(419), SITE(56540), t87863, uint32_t(4)); }); });
return undefined;
}
// function 172413
Value w6025(const Call& c) { (void)c;     Value p3_46067 = c[0]; 
for (Walk t87871(listed({Value((-0.03)), Value(0.03)})); t87871.next();) { Value a2_46068 = t87871.now();
(void)({ const Value t87872 = p3_46067; ({ const Value t87873[] = {a2_46068, Value(0.018), Value(0.024), TX(4352), TX(4284), Value(0.006)}; invoke(t87872, NM(143), SITE(56545), t87873, uint32_t(6)); }); });
}
(void)({ const Value t87874 = p3_46067; ({ const Value t87875[] = {listed({listed({Value((-0.007)), Value(0.02)}), listed({Value(0.007), Value(0.02)})}), TX(4284), Value(0.006)}; invoke(t87874, NM(204), SITE(56546), t87875, uint32_t(3)); }); });
return undefined;
}
// function 173756
Value w6143(const Call& c) { (void)c;     Value p3_46441 = c[0]; 
(void)({ const Value t89138 = p3_46441; ({ const Value t89139[] = {Value(0.2), Value(0.3), Value(0.4)}; invoke(t89138, NM(341), SITE(57193), t89139, uint32_t(3)); }); });
for (Walk t89140(listed({Value(0.03), Value(0.37)})); t89140.next();) { Value a2_46442 = t89140.now();
(void)({ const Value t89141 = p3_46441; ({ const Value t89142[] = {listed({listed({a2_46442, Value(0.0)}), listed({a2_46442, Value(2.28)})}), TX(4577), Value(0.03)}; invoke(t89141, NM(285), SITE(57194), t89142, uint32_t(3)); }); });
}
{ double n3_46443 = 0.0;
for (; (n3_46443 < 8.0); (n3_46443 = (n3_46443 + 1.0))) {
(void)({ const Value t89144 = p3_46441; ({ const Value t89145[] = {Value(0.04), Value((0.2 + (n3_46443 * 0.27))), Value(0.32), Value(0.025), TX(1807)}; invoke(t89144, NM(158), SITE(57195), t89145, uint32_t(5)); }); });
} }
(void)({ const Value t89146 = p3_46441; ({ const Value t89147[] = {Value(0.1), Value(1.02), Value(0.2), Value(0.09), TX(4533), Value(0.0)}; invoke(t89146, NM(158), SITE(57196), t89147, uint32_t(6)); }); });
(void)({ const Value t89148 = p3_46441; ({ const Value t89149[] = {TX(4578), Value(0.2), Value(1.045), Value(0.055), TX(4515)}; invoke(t89148, NM(153), SITE(57197), t89149, uint32_t(5)); }); });
return undefined;
}
// function 174787
Value w6189(const Call& c) { (void)c;     Value p2_46584 = c[0]; 
(void)({ const Value t89536 = p2_46584; ({ const Value t89537[] = {TX(4639), TX(4630)}; invoke(t89536, NM(248), SITE(57395), t89537, uint32_t(2)); }); });
return undefined;
}
// view 174998
Value w6236(const Call& c) { (void)c;   const bool v_46718 = truthy(c.fn->held_()[0]); const Value G21_46717 = c.fn->held_()[1]; const Value P15_46716 = c.fn->held_()[2];  Value t_46726 = c[0]; 
return ((v_46718 && less(t_46726, Value(7.0), 1)) ? listed({Value((num(get(G21_46717, NM(2093), SITE(57582))) - 0.42)), Value(0.2), Value(6.0)}) : listed({get(P15_46716, NM(160), SITE(57583)), Value(1.15), Value(1.35)}));
}
// function 175051
Value w6252(const Call& c) { (void)c;     Value p2_46774 = c[0]; 
for (Walk t89908(listed({Value((-0.7)), Value(0.0), Value(0.7)})); t89908.next();) { Value a2_46775 = t89908.now();
(void)({ const Value t89909 = p2_46774; ({ const Value t89910[] = {listed({listed({Value((std::sin(num(a2_46775)) * 0.1)), Value((std::cos(num(a2_46775)) * 0.1))}), listed({Value((std::sin(num(a2_46775)) * 0.19)), Value((std::cos(num(a2_46775)) * 0.19))})}), TX(1784), Value(0.016)}; invoke(t89909, NM(204), SITE(57639), t89910, uint32_t(3)); }); });
}
return undefined;
}
// rub2 175799
Value f6441(Value c2_47449) { 
const Value t91117 = c2_47449; needObject(t91117); Value G21_47450 = get(t91117, NM(468), SITE(58400)); Value bike3_47451 = get(G21_47450, NM(93), SITE(58401)); Value X_47452 = (truthy(bike3_47451) ? add(get(G21_47450, NM(2093), SITE(58402)), Value(0.12)) : Value((({ Value t91118 = get(get(G21_47450, NM(387), SITE(58403)), NM(7), SITE(58404)); (num(t91118) - num(get(get(G21_47450, NM(387), SITE(58405)), NM(158), SITE(58406)))); }) - 0.3))); double y_47453 = (truthy(bike3_47451) ? (num(get(G21_47450, NM(471), SITE(58407))) * 0.62) : Jmax(0.42, num(add(get(G21_47450, NM(749), SITE(58408)), Value(0.3))))); double mx_47454 = (num(X_47452) - 0.62);
return made(SHAPE(973), {TX(816), listed({X_47452, Value(0.85), Value(1.8)}), Value(4.2), listed({Value(0.6), Value(2.9)}), listed({listed({Value(0.7), get(c2_47449, NM(731), SITE(58409)), TX(4210)})}), listed({listed({Value(0.0), TX(4789), Value(0.0), Value(0.5), Value(3.3)})}), Value(function(w6442, "at", 1, {c2_47449, Value(mx_47454), X_47452, Value(y_47453)}, 0))});
}
// function 175874
Value w6455(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_47507 = c.fn->held_()[0]; const bool a2_47504 = truthy(c.fn->held_()[1]); const Value i1_47489 = c.fn->held_()[2]; const Value t_47503 = c.fn->held_()[3]; const Value i2_47490 = c.fn->held_()[4]; const Value H1_47491 = c.fn->held_()[5]; const Value H22_47495 = c.fn->held_()[6]; const Value c2_47487 = c.fn->held_()[7]; const Value G21_47488 = c.fn->held_()[8];  Value p_47514 = c[0]; 
return ({ const Value t91219 = h4_47507; ({ const Value t91220[] = {p_47514, (a2_47504 ? i1_47489 : (less(t_47503, Value(7.15), 0) ? i2_47490 : ({ 0.0; undefined; }))), made(SHAPE(1114), {Value((0.04 * std::sin((num(t_47503) * 4.0)))), (a2_47504 ? H1_47491 : H22_47495), Value(((a2_47504 && equal(get(c2_47487, NM(731), SITE(58469)), TX(3121))) && equal(i1_47489, ({ const Value t91221[] = {get(G21_47488, NM(141), SITE(58470))}; call(G.bodyOf_123, undefined, t91221, uint32_t(1)); }))))})}; invoke(t91219, NM(334), SITE(58471), t91220, uint32_t(3)); }); });
}
// function 175888
Value w6461(const Call& c) { Globals& G = *now_; (void)c;   const bool old3_47531 = truthy(c.fn->held_()[0]); const Value i1_47516 = c.fn->held_()[1]; const Value i2_47517 = c.fn->held_()[2]; const Value c2_47515 = c.fn->held_()[3]; const Value G21_47518 = c.fn->held_()[4];  Value p2_47542 = c[0]; 
return f1921(p2_47542, (old3_47531 ? i1_47516 : i2_47517), made(SHAPE(1008), {Value(0.0), Value(((old3_47531 && equal(get(c2_47515, NM(731), SITE(58488)), TX(3121))) && equal(i1_47516, ({ const Value t91260[] = {get(G21_47518, NM(141), SITE(58489))}; call(G.bodyOf_123, undefined, t91260, uint32_t(1)); }))))}));
}
// function 176630
Value w6476(const Call& c) { Globals& G = *now_; (void)c;   const Value room9_47579 = c.fn->held_()[0];  Value k_47592 = c[0]; 
return Value(equal(element(element(G.RARE5_6029, k_47592), 0.0), room9_47579));
}
// function 178150
Value w6489(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_47673 = c.fn->held_()[0]; const double x12_47674 = num(c.fn->held_()[1]); const Value G21_47666 = c.fn->held_()[2]; const Value R5_47671 = c.fn->held_()[3];  Value a2_47678 = c[0]; Value r_47679 = c[1]; 
return listed({({ const Value t91504[] = {x02_47673, Value(x12_47674), Value(((num(a2_47678) - 0.3) / 2.4))}; call(G.mix30_6079, undefined, t91504, uint32_t(3)); }), Value((num(add(get(G21_47666, NM(749), SITE(58638)), r_47679)) - num(R5_47671)))});
}
// function 184328
Value w6609(const Call& c) { (void)c;     Value p2_48206 = c[0]; 
return ({ const Value t92554 = p2_48206; ({ const Value t92555[] = {Value((-0.7)), Value(0.0), Value(0.7), Value(0.3), ({ const Value t92556 = p2_48206; ({ const Value t92557[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.3), listed({Value(0.0), TX(4992)}), listed({Value(0.45), TX(4993)}), listed({Value(1.0), TX(4994)})}; invoke(t92556, NM(266), SITE(59492), t92557, uint32_t(7)); }); })}; invoke(t92554, NM(158), SITE(59493), t92555, uint32_t(5)); }); });
}
// loadCar 187539
Value f6640(Value car3_48290) { Globals& G = *now_; 
Value t_48291 = get(G.host4_6487, NM(586), SITE(59696)); bool on13_48292 = ((({ Value t92788 = get(G.S36_6506, NM(2497), SITE(59697)); equal(t92788, get(G.S36_6506, NM(141), SITE(59698))); }) && less(get(t_48291, NM(2498), SITE(59699)), Value(0.0), 1)) && less(get(t_48291, NM(1968), SITE(59700)), Value(0.0), 1));
if (truthy(({ const bool t92790 = ({ Value t92789 = get(G.S36_6506, NM(2497), SITE(59701)); !equal(t92789, ({ 0.0; undefined; })); }); !t92790 ? Value(t92790) : get(t_48291, NM(2499), SITE(59702)); }))) {
(void)({ Value t92793 = get(G.S36_6506, NM(2496), SITE(59706)); Value t92794 = get(G.S36_6506, NM(2497), SITE(59707)); ({ const Value t92792 = listed({get(t_48291, NM(2499), SITE(59703)), ({ const Value t92791 = global(NM(550), SITE(59704)); invoke(t92791, NM(586), SITE(59705), nullptr, uint32_t(0)); })}); put(t92793, t92794, t92792); t92792; }); });
}
(void)f6644();
(void)({ const Value t92796 = ({ const Value t92795[] = {call(G.ruled2_6584, undefined, nullptr, uint32_t(0))}; call(G.toSim_4616, undefined, t92795, uint32_t(1)); }); ({ const Value t92797[] = {Value(function(w6641, "", 1, {}, 2))}; invoke(t92796, NM(21), SITE(59708), t92797, uint32_t(1)); }); });
(void)({ const Value t92798 = G.host4_6487; ({ const Value t92799[] = {TX(3265), made(SHAPE(1176), {get(get(car3_48290, NM(2309), SITE(59709)), NM(939), SITE(59710)), get(get(car3_48290, NM(2309), SITE(59711)), NM(326), SITE(59712))})}; invoke(t92798, NM(2494), SITE(59713), t92799, uint32_t(2)); }); });
bool out10_48293 = equal(get(G.S36_6506, NM(1183), SITE(59714)), TX(3025)); Value full_48294 = ((out10_48293 && !truthy(get(G.S36_6506, NM(440), SITE(59717)))) ? ({ Obj* t92800 = object(2); copyInto(t92800, get(car3_48290, NM(2309), SITE(59715))); t92800->put(NM(478), ({ const Value t92801[] = {car3_48290}; call(G.tankful_6529, undefined, t92801, uint32_t(1)); })); Value{t92800}; }) : get(car3_48290, NM(2309), SITE(59716)));
(void)({ const Value t92802 = G.host4_6487; ({ const Value t92803[] = {TX(5015), made(SHAPE(1178), {get(G.S36_6506, NM(141), SITE(59718)), Value(equal(get(G.S36_6506, NM(1183), SITE(59719)), TX(39))), ((out10_48293 && !truthy(get(G.S36_6506, NM(440), SITE(59721)))) ? full_48294 : get(car3_48290, NM(2309), SITE(59720))), get(car3_48290, NM(557), SITE(59722)), get(car3_48290, NM(2042), SITE(59723)), get(car3_48290, NM(1443), SITE(59724)), f6639(get(G.S36_6506, NM(141), SITE(59725)))})}; invoke(t92802, NM(2494), SITE(59726), t92803, uint32_t(2)); }); });
(void)({ const Value t92804 = G.host4_6487; ({ const Value t92805[] = {TX(2972), made(SHAPE(1179), {Value(46.0), Value(double((equal(get(G.S36_6506, NM(1183), SITE(59727)), TX(2335)) && !truthy(get(G.S36_6506, NM(440), SITE(59728))))))})}; invoke(t92804, NM(2494), SITE(59729), t92805, uint32_t(2)); }); });
(void)({ const bool t92806 = false; set(G.S36_6506, NM(2500), Value(t92806), SITE(59730)); t92806; });
if (truthy(({ const bool t92811 = on13_48292; t92811 ? Value(t92811) : ({ const Value t92810 = ({ Value t92808; t92808 = ({ const Value t92809 = get(G.S36_6506, NM(440), SITE(59731)); if (t92809.none()) goto L92807; get(t92809, NM(362), SITE(59732)); }); L92807: t92808; }); !truthy(t92810) ? t92810 : Value(!truthy(get(get(get(G.S36_6506, NM(440), SITE(59733)), NM(362), SITE(59734)), NM(495), SITE(59735)))); }); }))) {
(void)({ const Value t92812 = G.host4_6487; ({ const Value t92813[] = {TX(3466), made(SHAPE(1180), {Value(false)})}; invoke(t92812, NM(2494), SITE(59736), t92813, uint32_t(2)); }); });
} else {
if (({ Value t92814 = get(G.S36_6506, NM(2497), SITE(59737)); !equal(t92814, get(G.S36_6506, NM(141), SITE(59738))); })) {
(void)({ const Value t92815 = G.host4_6487; ({ const Value t92816[] = {TX(2796), made(SHAPE(69), {Value(false)})}; invoke(t92815, NM(2494), SITE(59739), t92816, uint32_t(2)); }); });
}
}
(void)({ Value t92818 = G.S36_6506; ({ const Value t92817 = get(G.S36_6506, NM(141), SITE(59740)); set(t92818, NM(2497), t92817, SITE(59741)); t92817; }); });
(void)({ Value t92821 = G.S36_6506; ({ const Value t92820 = ({ const Value t92819 = global(NM(585), SITE(59742)); invoke(t92819, NM(586), SITE(59743), nullptr, uint32_t(0)); }); set(t92821, NM(2501), t92820, SITE(59744)); t92820; }); });
(void)({ const Value t92823 = ({ const Value t92822 = G.runs4_6808; invoke(t92822, NM(2502), SITE(59745), nullptr, uint32_t(0)); }); ({ const Value t92824[] = {Value(function(w6642, "", 1, {}, 2))}; invoke(t92823, NM(21), SITE(59746), t92824, uint32_t(1)); }); });
Value w_48295 = (truthy(get(G.S36_6506, NM(440), SITE(59752))) ? ({ const Value t92825 = G.runs4_6808; invoke(t92825, NM(156), SITE(59747), nullptr, uint32_t(0)); }) : ({ const bool t92827 = equal(get(get(G.S36_6506, NM(2503), SITE(59748)), NM(2504), SITE(59749)), Value(2.0)); !t92827 ? Value(t92827) : ({ Value t92826 = get(G.S36_6506, NM(156), SITE(59750)); element(t92826, get(G.S36_6506, NM(141), SITE(59751))); }); }));
if (truthy(w_48295)) {
(void)({ const Value t92828 = w_48295; ({ const Value t92829[] = {Value(function(w6643, "", 2, {}, 2))}; invoke(t92828, NM(21), SITE(59753), t92829, uint32_t(1)); }); });
}
return undefined;
}
// slip2 188053
Value f6660(Value t_48356) { Globals& G = *now_; 
if (truthy(get(G.S36_6506, NM(440), SITE(60054)))) {
return ({ const Value t93085 = G.runs4_6808; ({ const Value t93086[] = {({ const Value t93087[] = {TX(5030)}; call(G.__6479, undefined, t93087, uint32_t(1)); }), t_48356}; invoke(t93085, NM(2166), SITE(60055), t93086, uint32_t(2)); }); });
}
Value r_48357 = get(G.S36_6506, NM(362), SITE(60056)); Value c2_48358 = ({ Value t93088 = G.cars5_6484; element(t93088, get(G.S36_6506, NM(141), SITE(60057))); }); Value b_48359 = ({ const Value t93089[] = {get(G.S36_6506, NM(141), SITE(60058))}; call(G.best_6536, undefined, t93089, uint32_t(1)); }); bool foul_48360 = less(get(t_48356, NM(1863), SITE(60059)), Value(0.0), 1); Value mine6_48361 = (!looseEqual(get(r_48357, NM(2252), SITE(60062)), null) ? ({ Value t93090 = get(t_48356, NM(1578), SITE(60060)); add(t93090, get(r_48357, NM(2252), SITE(60061))); }) : null); Value rv_48362 = call(G.rivalData_6538, undefined, nullptr, uint32_t(0)); Value theirs2_48363 = ({ const Value t93091 = rv_48362; !truthy(t93091) ? t93091 : get(rv_48362, NM(505), SITE(60063)); });
(void)({ const bool t93092 = true; set(r_48357, NM(355), Value(t93092), SITE(60064)); t93092; });
bool counts_48364 = (!looseEqual(get(r_48357, NM(2252), SITE(60065)), null) && !foul_48360); bool record_48365 = ((counts_48364 && !truthy(get(r_48357, NM(529), SITE(60066)))) && (!truthy(b_48359) || ({ Value t93093 = get(r_48357, NM(2252), SITE(60067)); less(t93093, get(b_48359, NM(2252), SITE(60068)), 0); })));
if (record_48365) {
(void)({ const Value t93094 = G.strip5_6498; ({ const Value t93095[] = {Value(101.0)}; invoke(t93094, NM(2200), SITE(60069), t93095, uint32_t(1)); }); });
} else {
if (truthy(({ const Value t93097 = ({ const Value t93096 = theirs2_48363; !truthy(t93096) ? t93096 : Value(counts_48364); }); !truthy(t93097) ? t93097 : Value(less(mine6_48361, theirs2_48363, 0)); }))) {
(void)({ const Value t93098 = G.strip5_6498; ({ const Value t93099[] = {Value(102.0), Value(1.0)}; invoke(t93098, NM(2200), SITE(60070), t93099, uint32_t(2)); }); });
}
}
Value title_48366 = (looseEqual(get(r_48357, NM(2252), SITE(60073)), null) ? TX(2911) : (foul_48360 ? TX(2853) : (record_48365 ? glue({({ const Value t93100[] = {get(r_48357, NM(2252), SITE(60071))}; call(G.f2_6545, undefined, t93100, uint32_t(1)); }), TX(5032)}) : ({ const Value t93101[] = {get(r_48357, NM(2252), SITE(60072))}; call(G.f2_6545, undefined, t93101, uint32_t(1)); })))); Value sub3_48367 = Value(array());
if (!looseEqual(get(r_48357, NM(2154), SITE(60074)), null)) {
(void)({ const Value t93102 = sub3_48367; ({ const Value t93103[] = {glue({TX(5033), ({ const Value t93104 = G.U_21; ({ const Value t93105[] = {get(r_48357, NM(2154), SITE(60075))}; invoke(t93104, NM(188), SITE(60076), t93105, uint32_t(1)); }); }), TX(235), get(G.U_21, NM(146), SITE(60077)), TX(2852)})}; invoke(t93102, NM(2), SITE(60078), t93103, uint32_t(1)); }); });
} else {
if ((!looseEqual(get(r_48357, NM(12), SITE(60079)), null) && !looseEqual(get(r_48357, NM(2252), SITE(60080)), null))) {
(void)({ const Value t93106 = sub3_48367; ({ const Value t93107[] = {glue({TX(5034), ({ const Value t93108 = G.U_21; ({ const Value t93109[] = {TX(2544), get(r_48357, NM(12), SITE(60081))}; invoke(t93108, NM(78), SITE(60082), t93109, uint32_t(2)); }); }), TX(5035)})}; invoke(t93106, NM(2), SITE(60083), t93107, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t93111 = ({ const Value t93110 = theirs2_48363; !truthy(t93110) ? t93110 : Value(counts_48364); }); !truthy(t93111) ? t93111 : Value(!truthy(get(rv_48362, NM(975), SITE(60084)))); }))) {
(void)({ const Value t93112 = sub3_48367; ({ const Value t93113[] = {(less(mine6_48361, theirs2_48363, 0) ? glue({TX(5036), (equal(get(rv_48362, NM(65), SITE(60085)), TX(5020)) ? TX(5037) : TX(5038)), TX(3823), ({ const Value t93114[] = {Value((num(theirs2_48363) - num(mine6_48361)))}; call(G.f2_6545, undefined, t93114, uint32_t(1)); }), TX(2907)}) : glue({(equal(get(rv_48362, NM(65), SITE(60086)), TX(5020)) ? TX(5039) : TX(5040)), TX(2849), ({ const Value t93115[] = {Value((num(mine6_48361) - num(theirs2_48363)))}; call(G.f2_6545, undefined, t93115, uint32_t(1)); }), TX(2907)}))}; invoke(t93112, NM(2), SITE(60087), t93113, uint32_t(1)); }); });
}
if (truthy(({ const Value t93116 = get(r_48357, NM(529), SITE(60088)); !truthy(t93116) ? t93116 : Value(counts_48364); }))) {
(void)({ const Value t93117 = sub3_48367; ({ const Value t93118[] = {glue({get(r_48357, NM(529), SITE(60089)), TX(5041)})}; invoke(t93117, NM(2), SITE(60090), t93118, uint32_t(1)); }); });
}
(void)({ const Value t93119 = sub3_48367; ({ Arr* t93120 = array(1); spread(t93120, ({ const Value t93123 = ({ Arr* t93121 = array(1); spread(t93121, ({ const Value t93122[] = {get(r_48357, NM(1839), SITE(60091))}; construct(global(NM(492), SITE(60092)), t93122, uint32_t(1)); })); Value{t93121}; }); ({ const Value t93124[] = {Value(function(w6661, "", 1, {}, 2))}; invoke(t93123, NM(16), SITE(60093), t93124, uint32_t(1)); }); })); const Value t93120r = invoke(t93119, NM(2), SITE(60094), t93120->a, uint32_t(t93120->n)); keep(t93120); t93120r; }); });
bool broken_48368 = ((less(get(t_48356, NM(1968), SITE(60095)), Value(99.0), 0) || less(get(t_48356, NM(1975), SITE(60096)), Value(99.0), 0)) || less(get(t_48356, NM(2205), SITE(60097)), Value(0.0), 1)); bool finished_48369 = (less(get(t_48356, NM(1968), SITE(60098)), Value(0.0), 2) || less(get(t_48356, NM(1975), SITE(60099)), Value(0.0), 2));
Value old3_48370 = ({ const Value t93128 = ({ Value t93126; t93126 = ({ const Value t93127 = b_48359; if (t93127.none()) goto L93125; get(t93127, NM(2515), SITE(60100)); }); L93125: t93126; }); truthy(t93128) ? t93128 : Value(array()); }); Value rows5_48371 = ({ const Value t93133 = ({ const Value t93131 = ({ const Value t93129 = G.SPLITS_26; ({ const Value t93130[] = {Value(function(w6662, "", 1, {}, 2))}; invoke(t93129, NM(53), SITE(60101), t93130, uint32_t(1)); }); }); ({ const Value t93132[] = {Value(function(w6663, "", 2, {r_48357, old3_48370}, 2))}; invoke(t93131, NM(16), SITE(60102), t93132, uint32_t(1)); }); }); ({ const Value t93134[] = {TX(2)}; invoke(t93133, NM(17), SITE(60103), t93134, uint32_t(1)); }); });
(void)f6653(t_48356);
if (truthy(({ const Value t93141 = ({ const Value t93138 = ({ Value t93136; t93136 = ({ const Value t93137 = rv_48362; if (t93137.none()) goto L93135; get(t93137, NM(975), SITE(60104)); }); L93135: t93136; }); !truthy(t93138) ? t93138 : call(G.friend_5010, undefined, nullptr, uint32_t(0)); }); truthy(t93141) ? t93141 : ({ const Value t93140 = get(G.evening2_6722, NM(2525), SITE(60105)); !truthy(t93140) ? t93140 : Value(({ Value t93139 = get(get(G.evening2_6722, NM(2525), SITE(60106)), NM(158), SITE(60107)); equal(t93139, get(G.S36_6506, NM(362), SITE(60108))); })); }); }))) {
return ({ const Value t93142 = G.evening2_6722; ({ const Value t93143[] = {t_48356, ({ const Value t93147 = ({ const Value t93145 = ({ Arr* t93144 = array(2); t93144->push((record_48365 ? TX(5042) : TX(2))); spread(t93144, sub3_48367); Value{t93144}; }); ({ const Value t93146[] = {global(NM(540), SITE(60109))}; invoke(t93145, NM(53), SITE(60110), t93146, uint32_t(1)); }); }); ({ const Value t93148[] = {TX(235)}; invoke(t93147, NM(17), SITE(60111), t93148, uint32_t(1)); }); })}; invoke(t93142, NM(2166), SITE(60112), t93143, uint32_t(2)); }); });
}
Value el2_48372 = ({ const Value t93149[] = {TX(5030)}; call(G.__6479, undefined, t93149, uint32_t(1)); });
(void)({ const Value t93160 = glue({TX(2910), title_48366, TX(2913), ({ const Value t93150 = sub3_48367; ({ const Value t93151[] = {TX(235)}; invoke(t93150, NM(17), SITE(60113), t93151, uint32_t(1)); }); }), TX(2914), ({ const Value t93152[] = {get(G.S36_6506, NM(465), SITE(60114)), call(G.ruled2_6584, undefined, nullptr, uint32_t(0))}; call(G.levelName_4611, undefined, t93152, uint32_t(2)); }), TX(5043), ({ const Value t93153[] = {get(get(G.S36_6506, NM(1099), SITE(60115)), NM(65), SITE(60116))}; call(G.esc3_6746, undefined, t93153, uint32_t(1)); }), TX(5044), get(G.U_21, NM(146), SITE(60117)), TX(5045), (truthy(b_48359) ? TX(5046) : TX(2)), TX(5047), (truthy(({ const Value t93155 = lengthOf(get(r_48357, NM(2515), SITE(60119)), SITE(60120)); truthy(t93155) ? t93155 : Value(foul_48360); })) ? ({ const Value t93154[] = {get(t_48356, NM(1578), SITE(60118))}; call(G.f2_6545, undefined, t93154, uint32_t(1)); }) : TX(2886)), TX(5048), rows5_48371, TX(5049), (truthy(lengthOf(get(r_48357, NM(2228), SITE(60124)), SITE(60125))) ? glue({TX(5050), ({ const Value t93158 = ({ const Value t93156 = get(r_48357, NM(2228), SITE(60121)); ({ const Value t93157[] = {Value(function(w6664, "", 2, {}, 2))}; invoke(t93156, NM(16), SITE(60122), t93157, uint32_t(1)); }); }); ({ const Value t93159[] = {TX(2)}; invoke(t93158, NM(17), SITE(60123), t93159, uint32_t(1)); }); }), TX(2821)}) : TX(2)), TX(5051), ((broken_48368 && equal(get(get(G.S36_6506, NM(2503), SITE(60126)), NM(2504), SITE(60127)), Value(2.0))) ? glue({TX(5052), (finished_48369 ? TX(5053) : TX(2)), TX(5054)}) : TX(2)), ((finished_48369 && equal(get(get(G.S36_6506, NM(2503), SITE(60128)), NM(2504), SITE(60129)), Value(2.0))) ? TX(2) : TX(5055)), TX(2821)}); set(el2_48372, NM(83), t93160, SITE(60130)); t93160; });
return undefined;
}
// function 188067
Value w6663(const Call& c) { Globals& G = *now_; (void)c;   const Value r_48357 = c.fn->held_()[0]; const Value old3_48370 = c.fn->held_()[1];  const Value t93162 = listOf(c[0]); Value n3_48375 = element(t93162, 0.0); Value k_48376 = c[1]; 
Value s2_48377 = element(get(r_48357, NM(2515), SITE(60134)), k_48376); Value o_48378 = element(old3_48370, k_48376);
Value d_48379 = (truthy(({ const Value t93164 = s2_48377; !truthy(t93164) ? t93164 : o_48378; })) ? Value(({ Value t93163 = element(s2_48377, 0.0); (num(t93163) - num(element(o_48378, 0.0))); })) : null);
return glue({TX(2827), n3_48375, TX(2932), (truthy(s2_48377) ? ({ const Value t93165[] = {element(s2_48377, 0.0)}; call(G.f2_6545, undefined, t93165, uint32_t(1)); }) : TX(2886)), TX(2937), (truthy(s2_48377) ? ({ const Value t93166 = G.U_21; ({ const Value t93167[] = {element(s2_48377, 1.0), Value(1.0)}; invoke(t93166, NM(188), SITE(60135), t93167, uint32_t(2)); }); }) : TX(2)), TX(2828), (looseEqual(d_48379, null) ? TX(2) : ({ Value t93169 = (less(d_48379, Value(0.0), 1) ? TX(2936) : TX(5056)); add(t93169, ({ const Value t93168[] = {Value(std::fabs(num(d_48379)))}; call(G.f2_6545, undefined, t93168, uint32_t(1)); })); })), TX(2829)});
}
// function 188204
Value w6671(const Call& c) { (void)c;   Box* id_48398 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_48396 = c.fn->held_()[1]; const Value key7_48397 = c.fn->held_()[2]; Box* box11_48399 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value set8_48400 = c.fn->held_()[4];  Value e_48411 = c[0]; 
if (({ Value t93260 = get(e_48411, NM(2531), SITE(60233)); equal(t93260, id_48398->v); })) {
(void)f6669(e_48411, el2_48396, key7_48397, box11_48399, set8_48400);
}
return undefined;
}
// function 337
Value w6789(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t95148 = self; invoke(t95148, NM(1912), SITE(62307), nullptr, uint32_t(0)); });
}
// c2 539
Value f6810(Value v_48788, Value unit5_48780) { Globals& G = *now_; 
return ({ const Value t95360 = G.U_21; ({ const Value t95361[] = {unit5_48780, v_48788}; invoke(t95360, NM(329), SITE(62544), t95361, uint32_t(2)); }); });
}
// back 2546
Value w7051(const Call& c) { (void)c;   const Value LEAN4_49442 = c.fn->held_()[0];  Value p_50058 = c[0]; Value S37_50059 = c[1]; Value D10_50060 = c[2]; 
Value W9_50061 = TX(4345);
(void)({ const Value t98259 = p_50058; ({ const Value t98260[] = {row({-150.0, 78.0, -146.0, -30.0, -104.0, -78.0, -40.0, -98.0, 40.0, -98.0, 104.0, -78.0, 146.0, -30.0, 150.0, 78.0, 138.0, 98.0, -138.0, 98.0}), row({16.0, 50.0, 56.0, 60.0, 60.0, 60.0, 60.0, 56.0, 50.0, 16.0, 12.0, 12.0}), ({ const Value t98261 = p_50058; ({ const Value t98262[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(98.0), TX(5809), TX(5810), TX(5690)}; invoke(t98261, NM(658), SITE(64673), t98262, uint32_t(7)); }); }), TX(5478), Value(1.4)}; invoke(t98259, NM(307), SITE(64674), t98260, uint32_t(5)); }); });
(void)({ const Value t98263 = p_50058; ({ const Value t98264[] = {row({-140.0, 72.0, -136.0, -26.0, -98.0, -69.0, -37.0, -89.0, 37.0, -89.0, 98.0, -69.0, 136.0, -26.0, 140.0, 72.0, 130.0, 88.0, -130.0, 88.0}), row({12.0, 44.0, 50.0, 54.0, 54.0, 54.0, 54.0, 50.0, 44.0, 12.0, 10.0, 10.0}), TX(490), TX(5811), Value(1.2)}; invoke(t98263, NM(307), SITE(64675), t98264, uint32_t(5)); }); });
(void)({ const Value t98265 = p_50058; ({ const Value t98266[] = {Value(0.0), Value((-2.0)), Value(97.0), TX(5451)}; invoke(t98265, NM(262), SITE(64676), t98266, uint32_t(4)); }); });
(void)({ const Value t98267 = p_50058; ({ const Value t98268[] = {Value(0.0), Value((-2.0)), Value(93.6), Value(6.0), ({ const Value t98269 = p_50058; ({ const Value t98270[] = {Value(0.0), Value((-2.0)), Value(94.0)}; invoke(t98269, NM(644), SITE(64677), t98270, uint32_t(3)); }); })}; invoke(t98267, NM(48), SITE(64678), t98268, uint32_t(5)); }); });
(void)({ const Value t98271 = p_50058; ({ const Value t98272[] = {Value(0.0), Value((-2.0)), Value(90.2), Value(1.0), TX(5812)}; invoke(t98271, NM(48), SITE(64679), t98272, uint32_t(5)); }); });
(void)({ const Value t98273 = p_50058; ({ const Value t98274[] = {Value(0.0), Value((-2.0)), Value(89.4), TX(5813), TX(5783)}; invoke(t98273, NM(873), SITE(64680), t98274, uint32_t(5)); }); });
(void)({ const Value t98275 = p_50058; ({ const Value t98276[] = {S37_50059, get(S37_50059, NM(24), SITE(64681)), get(S37_50059, NM(251), SITE(64682)), Value(86.0), Value(7.0), TX(5814)}; invoke(t98275, NM(1074), SITE(64683), t98276, uint32_t(6)); }); });
(void)({ const Value t98277 = p_50058; ({ const Value t98278[] = {S37_50059, Value(86.0), made(SHAPE(1258), {listed({Value(12.0), Value(7.0), Value(0.0)}), listed({Value(2.8), Value(1.4), Value(0.0)}), listed({W9_50061, TX(5815), W9_50061}), TX(5481)})}; invoke(t98277, NM(2688), SITE(64684), t98278, uint32_t(3)); }); });
(void)({ const Value t98279 = p_50058; ({ const Value t98280[] = {S37_50059, Value(64.0), Value(14.0), W9_50061, made(SHAPE(1259), {LEAN4_49442, TX(5465)})}; invoke(t98279, NM(2689), SITE(64685), t98280, uint32_t(5)); }); });
(void)({ const Value t98281 = p_50058; ({ const Value t98282[] = {add(add(TX(5468), get(S37_50059, NM(2690), SITE(64686))), TX(2801)), Value(0.0), Value((-44.0)), Value(7.0), TX(5815), made(SHAPE(1262), {Value(52.0)})}; invoke(t98281, NM(109), SITE(64687), t98282, uint32_t(6)); }); });
for (Walk t98283(listed({listed({Value((-122.0)), TX(5426)}), listed({Value(122.0), TX(5425)})})); t98283.next();) { const Value t98284 = listOf(t98283.now()); Value x_50062 = element(t98284, 0.0); Value n3_50063 = element(t98284, 1.0);
{
(void)({ const Value t98285 = p_50058; ({ const Value t98286[] = {Value((num(x_50062) - 5.0)), Value((-24.0)), Value(10.0), Value(74.0), Value(2.0), TX(5787), TX(5816), Value(0.8)}; invoke(t98285, NM(113), SITE(64688), t98286, uint32_t(8)); }); });
(void)({ const Value t98287 = p_50058; ({ const Value t98288[] = {n3_50063, x_50062, Value(60.0), Value(6.6), TX(5815), made(SHAPE(1262), {Value(28.0)})}; invoke(t98287, NM(109), SITE(64689), t98288, uint32_t(6)); }); });
{ double i_50064 = 1.0;
for (; (i_50064 < 4.0); (i_50064 = (i_50064 + 1.0))) {
(void)({ const Value t98290 = p_50058; ({ const Value t98291[] = {TX(5816), Value(1.0), Value((num(x_50062) - 9.0)), Value(((-24.0) + (i_50064 * 18.5))), Value((num(x_50062) - 6.0)), Value(((-24.0) + (i_50064 * 18.5)))}; invoke(t98290, NM(49), SITE(64690), t98291, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// function 3206
Value w7106(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_50470 = c.fn->held_()[0]; const Value clk2_49426 = c.fn->held_()[1]; const Value clamp63_49428 = c.fn->held_()[2]; const Value N9_50475 = c.fn->held_()[3]; const Value hub2_50476 = c.fn->held_()[4];  Value f3_50477 = c[0]; Value i_50478 = c[1]; 
const Value t99315 = listOf(element(get(self, NM(1216), SITE(65276)), i_50478)); Value X_50479 = element(t99315, 0.0); Value y_50480 = element(t99315, 1.0);
(void)({ const Value t99316 = p_50470; ({ const Value t99317[] = {X_50479, y_50480, ({ const Value t99318[] = {Value(((-120.0) + (240.0 * num(({ const Value t99319[] = {f3_50477, Value((-0.02)), Value(1.02)}; call(clamp63_49428, undefined, t99319, uint32_t(3)); })))))}; call(clk2_49426, undefined, t99318, uint32_t(1)); }), TX(5471), Value(22.0), Value(2.0), N9_50475, Value(0.0), made(SHAPE(1273), {Value(1.0)})}; invoke(t99316, NM(1508), SITE(65277), t99317, uint32_t(9)); }); });
(void)({ const Value t99320 = p_50470; ({ const Value t99321[] = {X_50479, y_50480, Value(5.0), hub2_50476}; invoke(t99320, NM(262), SITE(65278), t99321, uint32_t(4)); }); });
(void)({ const Value t99322 = p_50470; ({ const Value t99323[] = {X_50479, y_50480, Value(5.0), Value(0.7), TX(5891)}; invoke(t99322, NM(48), SITE(65279), t99323, uint32_t(5)); }); });
return undefined;
}
// text 4818
Value w7221(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value s2_51207 = c[0]; Value px3_51208 = c[1]; Value py2_51209 = c[2]; Value size2_51210 = c[3]; Value color_51211 = c[4]; Value o_51212 = c[5]; 
(void)({ const Value t100703[] = {s2_51207, px3_51208, py2_51209, size2_51210, ({ const Value t100704 = self; ({ const Value t100705[] = {color_51211}; invoke(t100704, NM(160), SITE(66165), t100705, uint32_t(1)); }); }), o_51212}; call(superGet(HOMECLASS, NM(39), false, self), self, t100703, uint32_t(6)); });
return undefined;
}
// function 6346
Value w7365(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_51894 = c.fn->held_()[0];  Value i_51902 = c[0]; Value f3_51903 = c[1]; 
return ({ const Value t103004 = self; ({ const Value t103005[] = {p_51894, Value(1.0), f3_51903, TX(6499), Value(14.0)}; invoke(t103004, NM(1707), SITE(67623), t103005, uint32_t(5)); }); });
}
// M 7397
Value w7481(const Call& c) { (void)c;     Value x_52463 = c[0]; Value y_52464 = c[1]; Value r_52465 = c[2]; Value o_52466 = c[3]; 
return ({ Obj* t104433 = object(5); t104433->put(NM(164), TX(5398)); t104433->put(NM(7), x_52463); t104433->put(NM(8), y_52464); t104433->put(NM(158), r_52465); copyInto(t104433, o_52466); Value{t104433}; });
}
// ease 8909
Value w7672(const Call& c) { Globals& G = *now_; (void)c;     Value x_53253 = c[0]; Value a2_53254 = c[1]; Value b_53255 = c[2]; 
return ({ const Value t106366[] = {({ const Value t106367[] = {Value(({ double t106368 = (num(x_53253) - num(a2_53254)); (t106368 / (num(b_53255) - num(a2_53254))); }))}; call(G.clamp4_260, undefined, t106367, uint32_t(1)); })}; call(G.S2_262, undefined, t106366, uint32_t(1)); });
}
// trailOf 9379
Value w7714(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_53481 = c[0]; Value o_53482 = c[1]; Value x_53483 = c[2]; Value y_53484 = c[3]; Value m3_53485 = c[4]; Value lit8_53486 = c[5]; 
if (((less(get(o_53482, NM(59), SITE(71097)), Value(8.0), 1) && less(get(o_53482, NM(188), SITE(71098)), Value(14.0), 1)) && less(get(get(K2_53481, NM(151), SITE(71099)), NM(529), SITE(71100)), Value(0.3), 0))) {
(void)({ const Value t106846 = self; ({ const Value t106847[] = {K2_53481, Value(({ Value t106849 = get(o_53482, NM(78), SITE(71101)); (num(t106849) - (({ Value t106848 = get(o_53482, NM(145), SITE(71102)); (num(t106848) * num(get(o_53482, NM(59), SITE(71103)))); }) * 0.5)); })), Value(({ Value t106850 = get(o_53482, NM(188), SITE(71104)); (num(t106850) * num(get(o_53482, NM(145), SITE(71105)))); })), Value(5.0), Value(({ double t106851 = (num(get(K2_53481, NM(202), SITE(71106))) / num(m3_53485)); (t106851 - num(get(K2_53481, NM(314), SITE(71107)))); })), Value(0.5)}; invoke(t106846, NM(2819), SITE(71108), t106847, uint32_t(6)); }); });
}
const Value t106852 = K2_53481; needObject(t106852); Value c2_53487 = get(t106852, NM(160), SITE(71109)); Value css12_53488 = get(t106852, NM(263), SITE(71110)); Value L5_53489 = get(t106852, NM(192), SITE(71111));
if (((!truthy(lit8_53486) || !truthy(get(self, NM(1566), SITE(71112)))) || less(get(L5_53489, NM(224), SITE(71113)), Value(0.25), 0))) {
return undefined;
}
double rel_53490 = ({ Value t106854 = get(K2_53481, NM(1515), SITE(71114)); (num(t106854) - ({ Value t106853 = get(o_53482, NM(145), SITE(71115)); (num(t106853) * num(get(o_53482, NM(188), SITE(71116)))); })); }); Value l_53491 = ({ const Value t106855[] = {Value(((rel_53490 * num(get(self, NM(1566), SITE(71117)))) * num(m3_53485))), Value((-170.0)), Value(170.0)}; call(G.clamp4_260, undefined, t106855, uint32_t(3)); });
if ((std::fabs(num(l_53491)) < 5.0)) {
return undefined;
}
double a2_53492 = ({ double t106857 = Jmin(0.75, num(get(L5_53489, NM(224), SITE(71118)))); (t106857 * num(({ const Value t106856[] = {Value((std::fabs(num(l_53491)) / 24.0)), Value(0.3), Value(1.0)}; call(G.clamp4_260, undefined, t106856, uint32_t(3)); }))); });
for (Walk t106858((less(get(o_53482, NM(145), SITE(71122)), Value(0.0), 1) ? listed({listed({Value((-0.49)), get(K2_53481, NM(1408), SITE(71119)), Value(1.6)})}) : listed({listed({Value(0.49), get(K2_53481, NM(1406), SITE(71120)), Value(2.0)}), listed({Value((-0.49)), get(K2_53481, NM(1408), SITE(71121)), Value(1.4)})}))); t106858.next();) { const Value t106859 = listOf(t106858.now()); Value e_53493 = element(t106859, 0.0); Value col_53494 = element(t106859, 1.0); Value w_53495 = element(t106859, 2.0);
(void)({ const Value t106860 = self; ({ const Value t106861[] = {c2_53487, css12_53488, add(x_53483, Value((({ double t106862 = (num(get(o_53482, NM(145), SITE(71123))) * num(e_53493)); (t106862 * num(get(o_53482, NM(59), SITE(71124)))); }) * num(m3_53485)))), Value((num(y_53484) - (0.72 * num(m3_53485)))), l_53491, col_53494, Value((a2_53492 * (less(e_53493, Value(0.0), 1) ? 0.8 : 1.0))), w_53495}; invoke(t106860, NM(49), SITE(71125), t106861, uint32_t(8)); }); });
}
return undefined;
}
// ellipse 11710
Value w7843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_54072 = c[0]; Value y_54073 = c[1]; Value r_54074 = c[2]; Value s2_54075 = c[3]; Value t_54076 = c[4]; Value a2_54077 = c[5]; Value b_54078 = c[6]; Value q2_54079 = c[7]; 
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
(void)(G.has_493 = false);
(void)({ const Value t107690[] = {Value((num(x_54072) - num(r_54074))), Value((num(y_54073) - num(s2_54075)))}; call(G.see_491, undefined, t107690, uint32_t(2)); });
(void)({ const Value t107691[] = {add(x_54072, r_54074), add(y_54073, s2_54075)}; call(G.see_491, undefined, t107691, uint32_t(2)); });
(void)({ const Value t107692 = get(G.P2_478, NM(181), SITE(71714)); ({ const Value t107693[] = {self, x_54072, y_54073, r_54074, s2_54075, t_54076, a2_54077, b_54078, q2_54079}; invoke(t107692, NM(237), SITE(71715), t107693, uint32_t(9)); }); });
return undefined;
}
// partOf 11833
Value w7860(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54110 = c[0]; Value b_54111 = c[1]; Value d_54112 = c[2]; Value e_54113 = c[3]; Value f3_54114 = c[4]; 
if (!truthy(G.c_480)) {
return call(f3_54114, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.c_480, NM(339), SITE(71758)), Value(true))) {
{
Value o_54116 = G.c_480; Value was2_54117 = listed({get(o_54116, NM(2823), SITE(71759)), get(o_54116, NM(2824), SITE(71760)), get(o_54116, NM(2825), SITE(71761)), get(o_54116, NM(2826), SITE(71762))});
(void)({ const Value t107740 = a2_54110; set(o_54116, NM(2823), t107740, SITE(71763)); t107740; });
(void)({ const Value t107741 = b_54111; set(o_54116, NM(2824), t107741, SITE(71764)); t107741; });
(void)({ const Value t107742 = d_54112; set(o_54116, NM(2825), t107742, SITE(71765)); t107742; });
(void)({ const Value t107743 = e_54113; set(o_54116, NM(2826), t107743, SITE(71766)); t107743; });
(void)call(f3_54114, undefined, nullptr, uint32_t(0));
(void)({ const Value t107744 = was2_54117; const Value t107745 = listOf(t107744); ({ const Value t107746 = element(t107745, 0.0); set(o_54116, NM(2823), t107746, SITE(71767)); t107746; }); ({ const Value t107747 = element(t107745, 1.0); set(o_54116, NM(2824), t107747, SITE(71768)); t107747; }); ({ const Value t107748 = element(t107745, 2.0); set(o_54116, NM(2825), t107748, SITE(71769)); t107748; }); ({ const Value t107749 = element(t107745, 3.0); set(o_54116, NM(2826), t107749, SITE(71770)); t107749; }); t107744; });
return undefined;
}
}
Value was_54115 = listed({G.x0_481, G.y0_482, G.x1_483, G.y1_484});
(void)(G.x0_481 = a2_54110);
(void)(G.y0_482 = b_54111);
(void)(G.x1_483 = d_54112);
(void)(G.y1_484 = e_54113);
(void)call(f3_54114, undefined, nullptr, uint32_t(0));
(void)({ const Value t107750 = was_54115; const Value t107751 = listOf(t107750); G.x0_481 = element(t107751, 0.0); G.y0_482 = element(t107751, 1.0); G.x1_483 = element(t107751, 2.0); G.y1_484 = element(t107751, 3.0); t107750; });
return undefined;
}
// make 11969
Value w7868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54140 = c[0]; Value kind3_54141 = c[1]; Value name_54142 = c[2]; Value i_54143 = c[3]; Value t107785 = c[4]; if (t107785.undef()) t107785 = Value(0.0); Value t_54144 = t107785; 
Value w_54145 = get(self, NM(4), SITE(71802)); Value sd_54146 = get(w_54145, NM(137), SITE(71803)); Value k_54148 = element(G.KIND3_516, kind3_54141); Value RG_54149 = get(get(w_54145, NM(79), SITE(71804)), NM(435), SITE(71805)); Value half6_54150 = ({ const Value t107786[] = {f7869(2.0, sd_54146, i_54143, t_54144), get(k_54148, NM(371), SITE(71806))}; call(G.pick_519, undefined, t107786, uint32_t(2)); }); Value near14_54151 = ({ const Value t107787[] = {f7869(3.0, sd_54146, i_54143, t_54144), get(k_54148, NM(218), SITE(71807))}; call(G.pick_519, undefined, t107787, uint32_t(2)); }); Value b_54152 = made(SHAPE(1381), {s2_54140, kind3_54141, k_54148, half6_54150, near14_54151, (truthy(get(k_54148, NM(362), SITE(71810))) ? add(near14_54151, ({ const Value t107788[] = {f7869(4.0, sd_54146, i_54143, t_54144), get(k_54148, NM(326), SITE(71808))}; call(G.pick_519, undefined, t107788, uint32_t(2)); })) : Value((num(near14_54151) * num(({ const Value t107789[] = {f7869(4.0, sd_54146, i_54143, t_54144), get(k_54148, NM(363), SITE(71809))}; call(G.pick_519, undefined, t107789, uint32_t(2)); }))))), add(Value((num(i_54143) * 7.0)), t_54144), name_54142});
for (Walk t107790(listed({Value((-1.6)), Value((-1.15)), Value((-0.6)), Value(0.0), Value(0.6), Value(1.15), Value(1.6)})); t107790.next();) { Value u_54154 = t107790.now();
{
Value R5_54155 = ({ const Value t107791 = w_54145; ({ const Value t107792[] = {add(s2_54140, Value((num(u_54154) * num(half6_54150))))}; invoke(t107791, NM(444), SITE(71811), t107792, uint32_t(1)); }); });
for (Walk t107793(listed({element(R5_54155, 0.0), element(R5_54155, 1.0)})); t107793.next();) { Value q2_54156 = t107793.now();
if (truthy(({ const bool t107797 = !equal(q2_54156, name_54142); !t107797 ? Value(t107797) : ({ const Value t107796 = ({ const Value t107795 = ({ const Value t107794 = get(element(RG_54149, q2_54156), NM(497), SITE(71812)); truthy(t107794) ? t107794 : get(element(RG_54149, q2_54156), NM(464), SITE(71813)); }); truthy(t107795) ? t107795 : get(element(RG_54149, q2_54156), NM(130), SITE(71814)); }); truthy(t107796) ? t107796 : get(element(RG_54149, q2_54156), NM(159), SITE(71815)); }); }))) {
return null;
}
}
}
}
for (Walk t107798(({ const Value t107799 = w_54145; ({ const Value t107800[] = {Value(((num(s2_54140) - (num(half6_54150) * 1.2)) - 300.0)), add(add(s2_54140, Value((num(half6_54150) * 1.2))), Value(300.0))}; invoke(t107799, NM(75), SITE(71816), t107800, uint32_t(2)); }); })); t107798.next();) { Value o_54157 = t107798.now();
{
Value a2_54158 = get(o_54157, NM(78), SITE(71817)); Value e_54159 = ({ const Value t107801 = get(o_54157, NM(76), SITE(71818)); !t107801.none() ? t107801 : get(o_54157, NM(78), SITE(71819)); });
if (equal(get(o_54157, NM(57), SITE(71820)), TX(204))) {
{
if (((equal(get(o_54157, NM(116), SITE(71821)), TX(217)) && !equal(kind3_54141, TX(2295))) || ((({ Value t107802 = get(o_54157, NM(139), SITE(71822)); less(t107802, Value((num(near14_54151) * 0.62)), 1); }) && ({ Value t107803 = get(o_54157, NM(139), SITE(71823)); less(t107803, Value((num(get(b_54152, NM(363), SITE(71824))) * 1.12)), 0); })) && ({ double t107804 = std::fabs((num(a2_54158) - num(s2_54140))); less(Value(t107804), add(half6_54150, Value(60.0)), 0); })))) {
return null;
}
}
} else {
if (((((((((equal(get(o_54157, NM(57), SITE(71825)), TX(65)) || equal(get(o_54157, NM(57), SITE(71826)), TX(48))) || equal(get(o_54157, NM(57), SITE(71827)), TX(41))) || equal(get(o_54157, NM(57), SITE(71828)), TX(42))) || equal(get(o_54157, NM(57), SITE(71829)), TX(61))) || equal(get(o_54157, NM(57), SITE(71830)), TX(49))) && less(e_54159, Value(((num(s2_54140) - num(half6_54150)) - 60.0)), 1)) && less(a2_54158, add(add(s2_54140, half6_54150), Value(60.0)), 0)) && !(less(near14_54151, Value(2000.0), 1) && !equal(get(o_54157, NM(57), SITE(71831)), TX(61))))) {
return null;
}
}
}
}
{ double q2_54160 = 0.0;
for (; (q2_54160 < 4.0); (q2_54160 = (q2_54160 + 1.0)), (void)({ const Value t107805 = b_54152; const Value t107807 = get(t107805, NM(371), SITE(71832)); const double t107808 = (num(t107807) * 0.7); set(t107805, NM(371), Value(t107808), SITE(71833)); t107808; })) {
if (truthy(({ const Value t107810 = self; ({ const Value t107811[] = {b_54152, ({ const Value t107812[] = {f7869(5.0, sd_54146, i_54143, t_54144), get(k_54148, NM(488), SITE(71834))}; call(G.pick_519, undefined, t107812, uint32_t(2)); })}; invoke(t107810, NM(465), SITE(71835), t107811, uint32_t(2)); }); }))) {
return b_54152;
}
} }
return null;
}
// function 12029
Value w7876(const Call& c) { (void)c;   const Value l_54182 = c.fn->held_()[0];  Value q2_54190 = c[0]; Value n3_54191 = c[1]; 
return Value(!truthy(({ const Value t107891 = l_54182; ({ const Value t107892[] = {Value(function(w7877, "", 2, {n3_54191, q2_54190}, 2))}; invoke(t107891, NM(56), SITE(71904), t107892, uint32_t(1)); }); })));
}
// apse 12995
Value w7950(const Call& c) { Globals& G = *now_; (void)c;     Value P15_54668 = c[0]; Value a2_54669 = c[1]; Value w_54670 = c[2]; Value h4_54671 = c[3]; Value q2_54672 = c[4]; Value roof6_54673 = c[5]; Value s2_54674 = c[6]; 
(void)({ const Value t109000 = P15_54668; ({ const Value t109001[] = {a2_54669, Value((-2.0)), w_54670, add(h4_54671, Value(2.0)), q2_54672}; invoke(t109000, NM(285), SITE(72695), t109001, uint32_t(5)); }); });
(void)({ const Value t109002 = P15_54668; ({ const Value t109003[] = {listed({listed({Value((num(a2_54669) - 0.4)), Value((num(h4_54671) - 0.2))}), listed({add(a2_54669, Value((num(w_54670) * 0.2))), add(h4_54671, Value((num(w_54670) * 0.26)))}), listed({add(a2_54669, Value((num(w_54670) / 2.0))), add(h4_54671, Value((num(w_54670) * 0.36)))}), listed({add(a2_54669, Value((num(w_54670) * 0.8))), add(h4_54671, Value((num(w_54670) * 0.26)))}), listed({add(add(a2_54669, w_54670), Value(0.4)), Value((num(h4_54671) - 0.2))})}), ({ const Value t109004 = P15_54668; ({ const Value t109005[] = {roof6_54673}; invoke(t109004, NM(279), SITE(72696), t109005, uint32_t(1)); }); })}; invoke(t109002, NM(275), SITE(72697), t109003, uint32_t(2)); }); });
(void)({ const Value t109006[] = {P15_54668, add(a2_54669, Value((num(w_54670) * 0.2))), Value((num(h4_54671) * 0.42)), Value(2.0), Value((num(w_54670) * 0.36)), Value((num(w_54670) * 0.18)), Value((num(h4_54671) * 0.36)), s2_54674}; call(G.win_563, undefined, t109006, uint32_t(8)); });
return undefined;
}
// at18 13515
double f7994(Value p_54884, Value l_54879, Value T6_54880) { 
return ({ double t109644 = ({ Value t109643 = get(p_54884, NM(7), SITE(73038)); (num(t109643) - num(get(element(l_54879, 0.0), NM(7), SITE(73039)))); }); (t109644 / num(get(T6_54880, NM(265), SITE(73040)))); });
}
// squares 13568
Value w8008(const Call& c) { Globals& G = *now_; (void)c;     Value K2_54935 = c[0]; 
for (Walk t109729(get(K2_54935, NM(218), SITE(73099))); t109729.next();) { Value i_54936 = t109729.now();
if (equal(get(i_54936, NM(57), SITE(73100)), TX(204))) {
{
if (equal(get(i_54936, NM(116), SITE(73101)), TX(130))) {
(void)({ const Value t109730[] = {K2_54935, i_54936, Value(63.0), Value(150.0)}; call(G.before_600, undefined, t109730, uint32_t(4)); });
} else {
if (equal(get(i_54936, NM(116), SITE(73102)), TX(6771))) {
(void)({ const Value t109731[] = {K2_54935, i_54936, Value(63.0), Value(142.0), Value(function(w8009, "", 1, {K2_54935, i_54936}, 2))}; call(G.before_600, undefined, t109731, uint32_t(5)); });
} else {
if (equal(get(i_54936, NM(116), SITE(73103)), TX(6772))) {
(void)({ const Value t109732[] = {K2_54935, i_54936, Value(63.0), Value(118.0), Value(function(w8011, "", 1, {i_54936, K2_54935}, 2))}; call(G.before_600, undefined, t109732, uint32_t(5)); });
}
}
}
}
}
}
return undefined;
}
// thick 14033
Value w8054(const Call& c) { Globals& G = *now_; (void)c;     Value x_55179 = c[0]; 
return ({ const Value t110401[] = {Value(1.0), Value(0.3), ({ const Value t110402[] = {Value(((std::fabs(num(x_55179)) - 2.2) / 13.3)), Value(0.0), Value(1.0)}; call(G.clamp4_260, undefined, t110402, uint32_t(3)); })}; call(G.mix3_261, undefined, t110401, uint32_t(3)); });
}
// roof 14343
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55423 = c[0]; Value i_55424 = c[1]; Value B13_55425 = c[2]; Value T6_55426 = c[3]; Value box11_55427 = c[4]; 
Value W9_55428 = G.FAMILY_634; Value P15_55429 = get(T6_55426, NM(832), SITE(73936)); Value N9_55430 = ({ const Value t111066[] = {add(get(W9_55428, NM(1046), SITE(73937)), Value(6.4))}; call(box11_55427, undefined, t111066, uint32_t(1)); }); Value F7_55431 = ({ const Value t111067[] = {add(get(W9_55428, NM(1047), SITE(73938)), Value(6.4))}; call(box11_55427, undefined, t111067, uint32_t(1)); }); Value y_55432 = ({ const Value t111068 = W9_55428; ({ const Value t111069[] = {get(W9_55428, NM(1046), SITE(73939))}; invoke(t111068, NM(203), SITE(73940), t111069, uint32_t(1)); }); }); Value v_55433 = ({ const Value t111070 = W9_55428; ({ const Value t111071[] = {get(W9_55428, NM(1047), SITE(73941))}; invoke(t111070, NM(203), SITE(73942), t111071, uint32_t(1)); }); }); const Value t111072 = K2_55423; needObject(t111072); Value c2_55434 = get(t111072, NM(160), SITE(73943));
(void)f8117(y_55432, v_55433, ({ const Value t111073[] = {K2_55423, P15_55429, listed({Value(190.0), Value(186.0), Value(172.0)})}; call(G.below_676, undefined, t111073, uint32_t(3)); }), c2_55434, N9_55430, W9_55428, F7_55431);
if (({ Value t111078 = ({ const Value t111074 = N9_55430; ({ const Value t111075[] = {add(y_55432, get(W9_55428, NM(153), SITE(73944)))}; invoke(t111074, NM(271), SITE(73945), t111075, uint32_t(1)); }); }); less(t111078, ({ const Value t111076 = F7_55431; ({ const Value t111077[] = {add(v_55433, get(W9_55428, NM(153), SITE(73946)))}; invoke(t111076, NM(271), SITE(73947), t111077, uint32_t(1)); }); }), 1); })) {
(void)({ Value t111082 = add(y_55432, get(W9_55428, NM(153), SITE(73948))); Value t111083 = add(v_55433, get(W9_55428, NM(153), SITE(73949))); f8117(t111082, t111083, ({ const Value t111079 = K2_55423; ({ const Value t111080[] = {({ const Value t111081[] = {listed({Value(214.0), Value(208.0), Value(190.0)})}; call(P15_55429, undefined, t111081, uint32_t(1)); })}; invoke(t111079, NM(263), SITE(73950), t111080, uint32_t(1)); }); }), c2_55434, N9_55430, W9_55428, F7_55431); });
}
(void)({ const Value t111084 = N9_55430; ({ const Value t111085[] = {get(W9_55428, NM(126), SITE(73951)), y_55432, Value(({ Value t111086 = get(W9_55428, NM(127), SITE(73952)); (num(t111086) - num(get(W9_55428, NM(126), SITE(73953)))); })), get(W9_55428, NM(153), SITE(73954)), ({ const Value t111087[] = {get(T6_55426, NM(1040), SITE(73955))}; call(P15_55429, undefined, t111087, uint32_t(1)); })}; invoke(t111084, NM(245), SITE(73956), t111085, uint32_t(5)); }); });
(void)({ const Value t111088[] = {K2_55423, N9_55430, T6_55426, add(get(W9_55428, NM(126), SITE(73957)), Value(0.3)), Value((num(y_55432) - 0.1)), Value(3.7), Value(0.44)}; call(G.shine_675, undefined, t111088, uint32_t(7)); });
(void)({ const Value t111089 = N9_55430; ({ const Value t111090[] = {TX(138), add(get(W9_55428, NM(126), SITE(73958)), Value(2.15)), add(y_55432, Value(0.01)), ({ const Value t111091[] = {TX(138), Value(3.4), Value(0.34)}; call(G.fitOf_358, undefined, t111091, uint32_t(3)); }), ({ const Value t111092 = K2_55423; ({ const Value t111093[] = {(less(get(get(K2_55423, NM(192), SITE(73961)), NM(224), SITE(73962)), Value(0.3), 1) ? get(T6_55426, NM(1040), SITE(73959)) : ({ const Value t111094[] = {get(T6_55426, NM(1040), SITE(73960))}; call(P15_55429, undefined, t111094, uint32_t(1)); }))}; invoke(t111092, NM(263), SITE(73963), t111093, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t111089, NM(39), SITE(73964), t111090, uint32_t(7)); }); });
return undefined;
}
// function 14537
Value w8143(const Call& c) { (void)c;   const Value s2_55538 = c.fn->held_()[0];  Value i_55539 = c[0]; 
return ({ const Value t111420[] = {({ const Value t111421 = s2_55538; ({ const Value t111422[] = {i_55539, add(i_55539, Value(2.0))}; invoke(t111421, NM(232), SITE(74161), t111422, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(722), SITE(74160)), undefined, t111420, uint32_t(2)); });
}
// storehouses 16727
Value w8279(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56501 = c[0]; Value i_56502 = c[1]; Value T6_56503 = c[2]; 
Value R5_56504 = ({ const Value t114252[] = {K2_56501}; call(G.river2_714, undefined, t114252, uint32_t(1)); }); Value y_56505 = (truthy(R5_56504) ? ({ const Value t114253 = K2_56501; ({ const Value t114254[] = {get(R5_56504, NM(465), SITE(76221)), get(i_56502, NM(139), SITE(76222))}; invoke(t114253, NM(324), SITE(76223), t114254, uint32_t(2)); }); }) : get(T6_56503, NM(8), SITE(76224))); double n3_56506 = 7.0;
{ double e_56507 = 0.0;
for (; (e_56507 < n3_56506); (e_56507 = (e_56507 + 1.0))) {
{
double w_56508 = 23.0; Value P15_56509 = ({ Value t114257 = ({ Obj* t114256 = object(2); copyInto(t114256, T6_56503); t114256->put(NM(8), y_56505); Value{t114256}; }); f139(K2_56501, t114257, made(SHAPE(1053), {Value(((e_56507 - (n3_56506 / 2.0)) * w_56508))})); }); Value s2_56510 = ({ Value t114258 = get(i_56502, NM(137), SITE(76225)); add(t114258, Value((e_56507 * 5.0))); }); double h4_56511 = (23.0 + (5.0 * num(({ const Value t114259 = T6_56503; ({ const Value t114260[] = {Value(2.0), Value(e_56507)}; invoke(t114259, NM(158), SITE(76226), t114260, uint32_t(2)); }); })))); Value wall6_56512 = ({ Value t114263 = listed({listed({Value(148.0), Value(70.0), Value(54.0)}), listed({Value(158.0), Value(82.0), Value(62.0)}), listed({Value(134.0), Value(66.0), Value(54.0)})}); element(t114263, double(i32((num(({ const Value t114261 = T6_56503; ({ const Value t114262[] = {Value(3.0), Value(e_56507)}; invoke(t114261, NM(158), SITE(76227), t114262, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t114264 = P15_56509; ({ const Value t114265[] = {Value(0.0), Value((-1.0)), Value(w_56508), Value(h4_56511), wall6_56512}; invoke(t114264, NM(113), SITE(76228), t114265, uint32_t(5)); }); });
(void)({ const Value t114266 = P15_56509; ({ const Value t114267[] = {Value(0.0), Value((-1.0)), Value(w_56508), Value(3.0), listed({Value(122.0), Value(112.0), Value(104.0)}), Value(false)}; invoke(t114266, NM(113), SITE(76229), t114267, uint32_t(6)); }); });
(void)({ const Value t114268 = P15_56509; ({ const Value t114269[] = {Value(1.4), Value(4.0), Value(7.0), Value(5.0), Value(3.1), Value(4.2), Value(1.3), Value(2.4), s2_56510, made(SHAPE(1423), {Value(0.92), Value(0.75)})}; invoke(t114268, NM(284), SITE(76230), t114269, uint32_t(10)); }); });
bool gab_56513 = less(({ const Value t114270 = T6_56503; ({ const Value t114271[] = {Value(4.0), Value(e_56507)}; invoke(t114270, NM(158), SITE(76231), t114271, uint32_t(2)); }); }), Value(0.55), 0);
if (gab_56513) {
(void)({ const Value t114272 = P15_56509; ({ const Value t114273[] = {listed({listed({Value((w_56508 * 0.3)), Value((h4_56511 - 1.0))}), listed({Value((w_56508 * 0.3)), Value((h4_56511 + 3.0))}), listed({Value((w_56508 * 0.37)), Value((h4_56511 + 3.0))}), listed({Value((w_56508 * 0.37)), Value((h4_56511 + 6.0))}), listed({Value((w_56508 * 0.44)), Value((h4_56511 + 6.0))}), listed({Value((w_56508 * 0.5)), Value((h4_56511 + 9.6))}), listed({Value((w_56508 * 0.56)), Value((h4_56511 + 6.0))}), listed({Value((w_56508 * 0.63)), Value((h4_56511 + 6.0))}), listed({Value((w_56508 * 0.63)), Value((h4_56511 + 3.0))}), listed({Value((w_56508 * 0.7)), Value((h4_56511 + 3.0))}), listed({Value((w_56508 * 0.7)), Value((h4_56511 - 1.0))})}), wall6_56512}; invoke(t114272, NM(275), SITE(76232), t114273, uint32_t(2)); }); });
}
(void)({ const Value t114274 = P15_56509; ({ const Value t114275[] = {({ Arr* t114276 = array(4); t114276->push(listed({Value((-0.2)), Value((h4_56511 - 1.0))})); t114276->push(listed({Value(2.4), Value((h4_56511 + 4.4))})); t114276->push(listed({Value((gab_56513 ? (w_56508 * 0.3) : (w_56508 - 2.4))), Value((h4_56511 + 4.4))})); spread(t114276, (gab_56513 ? listed({listed({Value((w_56508 * 0.3)), Value((h4_56511 - 1.0))})}) : listed({listed({Value((w_56508 + 0.2)), Value((h4_56511 - 1.0))})}))); Value{t114276}; }), ({ const Value t114277 = P15_56509; ({ const Value t114278[] = {G.COPPER2_720}; invoke(t114277, NM(279), SITE(76233), t114278, uint32_t(1)); }); })}; invoke(t114274, NM(275), SITE(76234), t114275, uint32_t(2)); }); });
if (gab_56513) {
(void)({ const Value t114279 = P15_56509; ({ const Value t114280[] = {listed({listed({Value((w_56508 * 0.7)), Value((h4_56511 - 1.0))}), listed({Value((w_56508 * 0.7)), Value((h4_56511 + 4.4))}), listed({Value((w_56508 - 2.4)), Value((h4_56511 + 4.4))}), listed({Value((w_56508 + 0.2)), Value((h4_56511 - 1.0))})}), ({ const Value t114281 = P15_56509; ({ const Value t114282[] = {G.COPPER2_720}; invoke(t114281, NM(279), SITE(76235), t114282, uint32_t(1)); }); })}; invoke(t114279, NM(275), SITE(76236), t114280, uint32_t(2)); }); });
}
if ((Jmod(e_56507, 3.0) == 1.0)) {
{
(void)({ const Value t114283 = P15_56509; ({ const Value t114284[] = {Value((w_56508 - 3.4)), Value(0.0), Value(5.4), Value((h4_56511 + 8.0)), wall6_56512}; invoke(t114283, NM(113), SITE(76237), t114284, uint32_t(5)); }); });
(void)({ const Value t114285 = P15_56509; ({ const Value t114286[] = {listed({listed({Value((w_56508 - 4.0)), Value((h4_56511 + 8.0))}), listed({Value((w_56508 - 0.7)), Value((h4_56511 + 17.0))}), listed({Value((w_56508 + 2.6)), Value((h4_56511 + 8.0))})}), G.COPPER2_720}; invoke(t114285, NM(275), SITE(76238), t114286, uint32_t(2)); }); });
}
}
if (less(get(T6_56503, NM(265), SITE(76239)), Value(0.9), 1)) {
{
Value l_56514 = Value(array());
{ double q2_56515 = 0.0;
for (; (q2_56515 < 5.0); (q2_56515 = (q2_56515 + 1.0))) {
(void)({ const Value t114288 = l_56514; ({ const Value t114289[] = {listed({listed({Value(((w_56508 * 0.5) - 1.4)), Value((3.5 + (q2_56515 * 4.2)))}), listed({Value(((w_56508 * 0.5) + 1.4)), Value((3.5 + (q2_56515 * 4.2)))})})}; invoke(t114288, NM(2), SITE(76240), t114289, uint32_t(1)); }); });
} }
(void)({ const Value t114290 = P15_56509; ({ const Value t114291[] = {l_56514, listed({Value(206.0), Value(190.0), Value(160.0)}), Value(1.0)}; invoke(t114290, NM(276), SITE(76241), t114291, uint32_t(3)); }); });
}
}
(void)({ const Value t114292 = P15_56509; ({ const Value t114293[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_56511)}), listed({Value(w_56508), Value(h4_56511)}), listed({Value(w_56508), Value(0.0)})}), Value(0.34), Value(0.3)}; invoke(t114292, NM(282), SITE(76242), t114293, uint32_t(3)); }); });
}
} }
(void)({ const Value t114294[] = {K2_56501, f139(K2_56501, ({ Obj* t114295 = object(2); copyInto(t114295, T6_56503); t114295->put(NM(8), y_56505); Value{t114295}; }), undefined), Value((-80.0)), Value(80.0), Value(3.0)}; call(G.mirror_477, undefined, t114294, uint32_t(5)); });
return undefined;
}
// bavfarm 17015
Value w8295(const Call& c) { (void)c;     Value K2_56651 = c[0]; Value i_56652 = c[1]; Value T6_56653 = c[2]; 
Value P15_56654 = f139(K2_56651, T6_56653, made(SHAPE(1424), {Value(1.0), Value((less(({ const Value t114725 = T6_56653; ({ const Value t114726[] = {Value(1.0)}; invoke(t114725, NM(158), SITE(76510), t114726, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood5_56655 = ({ Value t114729 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t114729, double(i32((num(({ const Value t114727 = T6_56653; ({ const Value t114728[] = {Value(2.0)}; invoke(t114727, NM(158), SITE(76511), t114728, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_56656 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t114730 = P15_56654; ({ const Value t114731[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_56656, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t114730, NM(96), SITE(76512), t114731, uint32_t(9)); }); });
(void)({ const Value t114732 = P15_56654; ({ const Value t114733[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood5_56655}; invoke(t114732, NM(113), SITE(76513), t114733, uint32_t(5)); }); });
(void)({ const Value t114734 = P15_56654; ({ const Value t114735[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t114734, NM(113), SITE(76514), t114735, uint32_t(5)); }); });
(void)({ const Value t114736 = P15_56654; ({ const Value t114737[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_56656}; invoke(t114736, NM(275), SITE(76515), t114737, uint32_t(2)); }); });
(void)({ const Value t114738 = P15_56654; ({ const Value t114739[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood5_56655}; invoke(t114738, NM(275), SITE(76516), t114739, uint32_t(2)); }); });
(void)({ const Value t114740 = P15_56654; ({ const Value t114741[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_56652, NM(137), SITE(76517)), made(SHAPE(31), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t114740, NM(284), SITE(76518), t114741, uint32_t(10)); }); });
(void)({ const Value t114742 = P15_56654; ({ const Value t114743[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood5_56655}; invoke(t114742, NM(113), SITE(76519), t114743, uint32_t(5)); }); });
if ((less(get(get(K2_56651, NM(192), SITE(76520)), NM(293), SITE(76521)), Value(0.1), 1) && less(get(K2_56651, NM(358), SITE(76522)), Value(0.3), 0))) {
(void)({ const Value t114744 = P15_56654; ({ const Value t114745[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t114748 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t114748, double(i32((num(({ const Value t114746 = T6_56653; ({ const Value t114747[] = {Value(4.0)}; invoke(t114746, NM(158), SITE(76523), t114747, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t114744, NM(113), SITE(76524), t114745, uint32_t(6)); }); });
}
(void)({ const Value t114749 = P15_56654; ({ const Value t114750[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t114751 = P15_56654; ({ const Value t114752[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t114751, NM(279), SITE(76525), t114752, uint32_t(1)); }); })}; invoke(t114749, NM(275), SITE(76526), t114750, uint32_t(2)); }); });
(void)({ const Value t114753 = P15_56654; ({ const Value t114754[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t114753, NM(113), SITE(76527), t114754, uint32_t(5)); }); });
(void)({ const Value t114755 = P15_56654; ({ const Value t114756[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t114755, NM(275), SITE(76528), t114756, uint32_t(2)); }); });
(void)({ const Value t114757 = P15_56654; ({ const Value t114758[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(91), Value(Jmod(num(get(i_56652, NM(137), SITE(76529))), 6.0))}; invoke(t114757, NM(291), SITE(76530), t114758, uint32_t(5)); }); });
if (less(({ const Value t114759 = T6_56653; ({ const Value t114760[] = {Value(5.0)}; invoke(t114759, NM(158), SITE(76531), t114760, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_56657 = 0.0;
for (; (e_56657 < 5.0); (e_56657 = (e_56657 + 1.0))) {
(void)({ const Value t114762 = P15_56654; ({ const Value t114763[] = {Value((43.0 + (e_56657 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t114762, NM(113), SITE(76532), t114763, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 18153
Value w8393(const Call& c) { Globals& G = *now_; (void)c;   const Value first4_57395 = c.fn->held_()[0];  Value K2_57396 = c[0]; Value n3_57397 = c[1]; Value z_57398 = c[2]; Value i0_57399 = c[3]; Value N9_57400 = c[4]; Value x02_57401 = c[5]; Value dx_57402 = c[6]; Value SP_57403 = c[7]; Value Y_57404 = c[8]; 
(void)({ const Value t116830[] = {K2_57396, n3_57397, z_57398, i0_57399, N9_57400, x02_57401, dx_57402, SP_57403, Y_57404}; call(first4_57395, undefined, t116830, uint32_t(9)); });
Value sd_57405 = get(get(K2_57396, NM(150), SITE(77760)), NM(137), SITE(77761));
if (truthy(({ const Value t116832 = ({ const Value t116831[] = {K2_57396, TX(6889)}; call(G.has2_747, undefined, t116831, uint32_t(2)); }); !truthy(t116832) ? t116832 : Value((((equal(z_57398, Value(53.0)) || equal(z_57398, Value(68.0))) || equal(z_57398, Value(95.0))) || equal(z_57398, Value(150.0)))); }))) {
for (Walk t116833((equal(z_57398, Value(53.0)) ? listed({listed({Value(56.0), Value(3.6)})}) : (equal(z_57398, Value(68.0)) ? listed({listed({Value(66.0), Value(3.8)}), listed({Value(61.0), Value(3.7)})}) : (equal(z_57398, Value(95.0)) ? listed({listed({Value(84.0), Value(4.0)})}) : listed({listed({Value(128.0), Value(4.4)}), listed({Value(108.0), Value(4.2)})}))))); t116833.next();) { const Value t116834 = listOf(t116833.now()); Value zz_57406 = element(t116834, 0.0); Value e_57407 = element(t116834, 1.0);
(void)f173(K2_57396, made(SHAPE(1435), {zz_57406, e_57407, Value(96.0), Value((less(zz_57406, Value(60.0), 0) ? 0.34 : 0.82)), zz_57406, Value(function(w8394, "has", 1, {}, 2)), ({ const Value t116835[] = {((equal(zz_57406, Value(84.0)) || equal(zz_57406, Value(61.0))) ? TX(6887) : TX(6890))}; call(G.fruit_736, undefined, t116835, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t116837 = ({ const Value t116836[] = {K2_57396, TX(6891)}; call(G.has2_747, undefined, t116836, uint32_t(2)); }); !truthy(t116837) ? t116837 : Value(((equal(z_57398, Value(68.0)) || equal(z_57398, Value(95.0))) || equal(z_57398, Value(150.0)))); }))) {
for (Walk t116838((equal(z_57398, Value(68.0)) ? listed({Value(72.0), Value(65.0)}) : (equal(z_57398, Value(95.0)) ? listed({Value(90.0), Value(80.0)}) : listed({Value(140.0), Value(118.0)})))); t116838.next();) { Value zz_57409 = t116838.now();
(void)f173(K2_57396, made(SHAPE(1436), {zz_57409, Value(1.5), Value(108.0), Value(0.5), Value((less(zz_57409, Value(100.0), 1) ? 40.0 : 41.0)), Value(14.0), Value(function(w8395, "has", 1, {}, 2)), G.hops_737}));
}
}
for (Walk t116839(listed({listed({TX(6892), Value(480.0), Value(440.0), Value(96.0), Value(0.62)}), listed({TX(6892), Value(900.0), Value(800.0), Value(150.0), Value(0.7)}), listed({TX(6892), Value(260.0), Value(236.0), Value(120.0), Value(0.3)}), listed({TX(198), Value(480.0), Value(452.0), Value(104.0), Value(0.86)}), listed({TX(198), Value(900.0), Value(840.0), Value(170.0), Value(0.7)}), listed({TX(188), Value(260.0), Value(170.0), Value(84.0), Value(0.8)}), listed({TX(188), Value(480.0), Value(330.0), Value(110.0), Value(0.8)})})); t116839.next();) { const Value t116840 = listOf(t116839.now()); Value k_57411 = element(t116840, 0.0); Value zr_57412 = element(t116840, 1.0); Value zz_57413 = element(t116840, 2.0); Value G21_57414 = element(t116840, 3.0); Value sh3_57415 = element(t116840, 4.0);
if (truthy(({ const bool t116844 = equal(z_57398, zr_57412); !t116844 ? Value(t116844) : ({ const Value t116843 = element(({ Value t116841 = get(K2_57396, NM(400), SITE(77762)); element(t116841, get(K2_57396, NM(401), SITE(77763))); }), k_57411); truthy(t116843) ? t116843 : element(({ Value t116842 = get(K2_57396, NM(400), SITE(77764)); element(t116842, get(K2_57396, NM(403), SITE(77765))); }), k_57411); }); }))) {
(void)f173(K2_57396, made(SHAPE(1390), {zz_57413, G21_57414, G21_57414, Value(0.0), sh3_57415, Value(function(w8396, "sure", 1, {K2_57396, zz_57413, G21_57414}, 2)), add(Value(60.0), zz_57413), Value(60.0), Value(true), Value(function(w8397, "has", 1, {k_57411}, 2)), ({ const Value t116845[] = {k_57411}; call(G.behind_744, undefined, t116845, uint32_t(1)); })}));
}
}
if (truthy(({ const Value t116847 = ({ const Value t116846[] = {K2_57396, TX(198)}; call(G.has2_747, undefined, t116846, uint32_t(2)); }); !truthy(t116847) ? t116847 : Value(equal(z_57398, Value(53.0))); }))) {
(void)f173(K2_57396, made(SHAPE(1437), {Value(53.5), Value(2.0), Value(48.0), Value(0.0), Value(0.8), Value(8.0), Value(function(w8398, "has", 1, {}, 2)), G.quay_746}));
}
if (truthy(({ const Value t116849 = ({ const Value t116848[] = {K2_57396, TX(2251)}; call(G.has2_747, undefined, t116848, uint32_t(2)); }); !truthy(t116849) ? t116849 : Value(equal(z_57398, Value(53.0))); }))) {
(void)f173(K2_57396, made(SHAPE(1437), {Value(53.4), Value(11.5), Value(230.0), Value(0.0), Value(0.62), Value(7.0), Value(function(w8399, "has", 1, {}, 2)), G.avenue_738}));
}
if (truthy(({ const Value t116852 = ({ const Value t116851 = ({ const Value t116850[] = {K2_57396, TX(2725)}; call(G.has2_747, undefined, t116850, uint32_t(2)); }); !truthy(t116851) ? t116851 : Value(less(z_57398, Value(2000.0), 0)); }); !truthy(t116852) ? t116852 : Value(less(z_57398, Value(100.0), 1)); }))) {
{
Value on13_57420 = Value(function(w8400, "on13", 1, {sd_57405, K2_57396}, 2)); Value col_57421 = element(made(SHAPE(496), {listed({Value(186.0), Value(160.0), Value(116.0)}), listed({Value(82.0), Value(76.0), Value(72.0)}), listed({Value(148.0), Value(128.0), Value(100.0)}), listed({Value(172.0), Value(148.0), Value(108.0)}), listed({Value(156.0), Value(140.0), Value(104.0)})}), z_57398);
if (truthy(({ const Value t116853 = col_57421; !truthy(t116853) ? t116853 : Value(f172(K2_57396, z_57398, i0_57399, N9_57400, x02_57401, dx_57402, SP_57403, Y_57404, col_57421, on13_57420, 0.96)); }))) {
{
double m3_57424 = ({ Value t116854 = get(K2_57396, NM(202), SITE(77766)); (num(t116854) / num(add(z_57398, get(K2_57396, NM(314), SITE(77767))))); }); Value seams2_57425 = element(made(SHAPE(496), {listed({listed({Value(7.0), listed({Value(150.0), Value(128.0), Value(96.0)}), Value(5.0)}), listed({Value(15.0), listed({Value(206.0), Value(184.0), Value(138.0)}), Value(6.0)}), listed({Value(24.0), listed({Value(120.0), Value(108.0), Value(96.0)}), Value(5.0)}), listed({Value(32.0), listed({Value(56.0), Value(50.0), Value(48.0)}), Value(9.0)})}), listed({listed({Value(3.0), listed({Value(52.0), Value(48.0), Value(46.0)}), Value(5.0)}), listed({Value(10.0), listed({Value(104.0), Value(94.0), Value(84.0)}), Value(3.0)})}), listed({listed({Value(4.0), listed({Value(120.0), Value(104.0), Value(84.0)}), Value(3.0)}), listed({Value(9.0), listed({Value(62.0), Value(56.0), Value(52.0)}), Value(4.0)})}), listed({listed({Value(3.0), listed({Value(142.0), Value(118.0), Value(84.0)}), Value(2.0)}), listed({Value(6.5), listed({Value(196.0), Value(174.0), Value(130.0)}), Value(2.0)})}), listed({listed({Value(2.0), listed({Value(122.0), Value(116.0), Value(80.0)}), Value(1.2)})})}), z_57398);
for (Walk t116855(seams2_57425); t116855.next();) { const Value t116856 = listOf(t116855.now()); Value b_57426 = element(t116856, 0.0); Value q2_57427 = element(t116856, 1.0); Value h4_57428 = element(t116856, 2.0);
{
const Value t116857 = K2_57396; needObject(t116857); Value c2_57429 = get(t116857, NM(160), SITE(77768)); Value l_57430 = Value(array());
{ double i_57432 = 0.0;
for (; less(Value(i_57432), N9_57400, 0); (i_57432 = (i_57432 + 1.0))) {
if (((!truthy(i_57432) || ({ double t116859 = i_57432; (t116859 == (num(N9_57400) - 1.0)); })) || !truthy(double(i32(num(add(i0_57399, Value(i_57432)))) & i32(1.0))))) {
(void)({ const Value t116860 = l_57430; ({ const Value t116861[] = {listed({add(x02_57401, Value((i_57432 * num(SP_57403)))), ({ Value t116864 = element(Y_57404, i_57432); add(t116864, Value((num(add(b_57426, Value((2.2 * num(({ const Value t116862[] = {sd_57405, add(Value(1690.0), b_57426), Value(({ double t116863 = (num(add(i0_57399, Value(i_57432))) * num(dx_57402)); (t116863 / (num(z_57398) * 0.2)); }))}; call(G.noise_265, undefined, t116862, uint32_t(3)); })))))) * m3_57424))); })})}; invoke(t116860, NM(2), SITE(77769), t116861, uint32_t(1)); }); });
}
} }
Value g_57431 = ({ const Value t116865 = c2_57429; ({ const Value t116866[] = {x02_57401, Value(0.0), add(x02_57401, Value(((num(N9_57400) - 1.0) * num(SP_57403)))), Value(0.0)}; invoke(t116865, NM(295), SITE(77770), t116866, uint32_t(4)); }); });
{ double e_57433 = 0.0;
for (; (e_57433 <= 8.0); (e_57433 = (e_57433 + 1.0))) {
(void)({ const Value t116868 = g_57431; ({ const Value t116869[] = {Value((e_57433 / 8.0)), ({ const Value t116870 = K2_57396; ({ const Value t116871[] = {({ const Value t116872 = K2_57396; ({ const Value t116873[] = {z_57398, ({ const Value t116874 = K2_57396; ({ const Value t116875[] = {({ const Value t116876 = get(K2_57396, NM(192), SITE(77771)); ({ const Value t116877[] = {q2_57427}; invoke(t116876, NM(297), SITE(77772), t116877, uint32_t(1)); }); }), Value(0.6)}; invoke(t116874, NM(310), SITE(77773), t116875, uint32_t(2)); }); })}; invoke(t116872, NM(313), SITE(77774), t116873, uint32_t(2)); }); }), Value((0.8 * num(({ const Value t116878[] = {Value(f8400(Value((num(add(i0_57399, Value(({ double t116879 = (e_57433 / 8.0); (t116879 * (num(N9_57400) - 1.0)); })))) * num(dx_57402))), sd_57405, K2_57396))}; call(G.clamp4_260, undefined, t116878, uint32_t(1)); }))))}; invoke(t116870, NM(263), SITE(77775), t116871, uint32_t(2)); }); })}; invoke(t116868, NM(45), SITE(77776), t116869, uint32_t(2)); }); });
} }
(void)({ const Value t116880 = c2_57429; invoke(t116880, NM(180), SITE(77777), nullptr, uint32_t(0)); });
(void)({ const Value t116881 = l_57430; ({ const Value t116882[] = {Value(function(w8402, "", 2, {c2_57429}, 2))}; invoke(t116881, NM(21), SITE(77778), t116882, uint32_t(1)); }); });
for (Walk t116883(({ const Value t116886 = ({ const Value t116885 = l_57430; invoke(t116885, NM(232), SITE(77779), nullptr, uint32_t(0)); }); invoke(t116886, NM(222), SITE(77780), nullptr, uint32_t(0)); })); t116883.next();) { const Value t116884 = listOf(t116883.now()); Value x_57437 = element(t116884, 0.0); Value y_57438 = element(t116884, 1.0);
(void)({ const Value t116887 = c2_57429; ({ const Value t116888[] = {x_57437, add(y_57438, Value((num(h4_57428) * m3_57424)))}; invoke(t116887, NM(186), SITE(77781), t116888, uint32_t(2)); }); });
}
(void)({ const Value t116889 = c2_57429; invoke(t116889, NM(185), SITE(77782), nullptr, uint32_t(0)); });
(void)({ const Value t116890 = g_57431; set(c2_57429, NM(27), t116890, SITE(77783)); t116890; });
(void)({ const Value t116891 = c2_57429; invoke(t116891, NM(182), SITE(77784), nullptr, uint32_t(0)); });
}
}
}
}
}
}
for (Keys t116892(G.CLIFFS_733); t116892.next();) { Value k_57439 = t116892.now();
if (truthy(({ const Value t116894 = ({ const Value t116893[] = {K2_57396, k_57439}; call(G.has2_747, undefined, t116893, uint32_t(2)); }); !truthy(t116894) ? t116894 : element(get(element(G.CLIFFS_733, k_57439), NM(159), SITE(77785)), z_57398); }))) {
{
Value C7_57440 = element(G.CLIFFS_733, k_57439);
(void)f170(K2_57396, n3_57397, z_57398, i0_57399, N9_57400, x02_57401, dx_57402, SP_57403, Y_57404, made(SHAPE(1438), {Value(function(w8403, "share", 2, {C7_57440, sd_57405, K2_57396, k_57439}, 2)), element(get(C7_57440, NM(159), SITE(77786)), z_57398), get(C7_57440, NM(194), SITE(77787)), get(C7_57440, NM(316), SITE(77788)), element(get(C7_57440, NM(320), SITE(77789)), z_57398), get(C7_57440, NM(214), SITE(77790))}));
}
}
}
return undefined;
}
// function 18162
Value w8401(const Call& c) { (void)c;     Value R5_57423 = c[0]; 
return Value((truthy(get(R5_57423, NM(402), SITE(77797))) ? 1.0 : 0.0));
}
// function 18521
Value w8417(const Call& c) { (void)c;   const double mid5_57509 = num(c.fn->held_()[0]);  Value e_57510 = c[0]; 
return add(Value(mid5_57509), e_57510);
}
// busker 19629
Value w8504(const Call& c) { Globals& G = *now_; (void)c;     Value K2_57900 = c[0]; Value q2_57901 = c[1]; Value T6_57902 = c[2]; 
if (!truthy(({ const Value t117942[] = {K2_57900}; call(G.out_787, undefined, t117942, uint32_t(1)); }))) {
return undefined;
}
Value P15_57903 = f139(K2_57900, T6_57902, undefined); double t_57904 = (num(get(K2_57900, NM(154), SITE(78472))) * 5.0);
(void)({ const Value t117943[] = {K2_57900, q2_57901, Value(0.0), made(SHAPE(1445), {TX(107), Value(1.0), Value(2.0), TX(6931)})}; call(G.one2_789, undefined, t117943, uint32_t(4)); });
(void)({ const Value t117944 = P15_57903; ({ const Value t117945[] = {Value(0.28), Value(1.02), Value(0.28), Value(0.2), listed({Value(176.0), Value(118.0), Value(62.0)})}; invoke(t117944, NM(278), SITE(78473), t117945, uint32_t(5)); }); });
(void)({ const Value t117946 = P15_57903; ({ const Value t117947[] = {listed({listed({listed({Value(0.35), Value(1.05)}), listed({Value((-0.55)), Value((1.4 + (0.02 * std::sin(t_57904))))})})}), listed({Value(110.0), Value(78.0), Value(52.0)}), Value(1.6)}; invoke(t117946, NM(276), SITE(78474), t117947, uint32_t(3)); }); });
(void)({ const Value t117948 = P15_57903; ({ const Value t117949[] = {Value(1.3), Value(0.06), Value(0.24), Value(0.08), listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t117948, NM(278), SITE(78475), t117949, uint32_t(5)); }); });
{ double e_57905 = 0.0;
for (; (e_57905 < 5.0); (e_57905 = (e_57905 + 1.0))) {
(void)({ const Value t117951[] = {K2_57900, q2_57901, Value((2.6 + (e_57905 * 0.85))), made(SHAPE(1442), {Value((-1.0)), ((e_57905 == 2.0) ? TX(1317) : TX(70))}), Value((e_57905 + 1.0))}; call(G.one2_789, undefined, t117951, uint32_t(5)); });
} }
(void)({ const Value t117952 = K2_57900; ({ const Value t117953[] = {add(get(q2_57901, NM(78), SITE(78476)), Value(2.0)), get(q2_57901, NM(139), SITE(78477)), ({ const Value t117954[] = {K2_57900, add(get(q2_57901, NM(141), SITE(78478)), Value(9.0)), made(SHAPE(260), {Value((-1.0))})}; call(G.kids_475, undefined, t117954, uint32_t(3)); })}; invoke(t117952, NM(157), SITE(78479), t117953, uint32_t(3)); }); });
return undefined;
}
// pt 19677
Value f8509(double a2_57935, Value o_57936, Value T6_57923, Value X_57925, Value d_57926, Value K2_57921, Value P15_57929) { 
const Value t118038 = listOf(({ const Value t118035 = T6_57923; ({ const Value t118036[] = {Value(({ double t118037 = (num(X_57925) - (num(d_57926) * 3.8)); (t118037 + (a2_57935 * num(d_57926))); }))}; invoke(t118035, NM(54), SITE(78540), t118036, uint32_t(1)); }); })); Value x12_57937 = element(t118038, 0.0); Value y12_57938 = element(t118038, 1.0);
(void)({ const Value t118039 = K2_57921; ({ const Value t118040[] = {get(P15_57929, NM(160), SITE(78541)), x12_57937, Value((num(y12_57938) - (0.62 * num(get(T6_57923, NM(265), SITE(78542)))))), get(T6_57923, NM(265), SITE(78543)), ({ Obj* t118041 = object(9); copyInto(t118041, o_57936); t118041->put(NM(92), ({ const Value t118042 = T6_57923; ({ const Value t118043[] = {get(o_57936, NM(160), SITE(78544))}; invoke(t118042, NM(182), SITE(78545), t118043, uint32_t(1)); }); })); t118041->put(NM(98), ({ const Value t118044 = T6_57923; ({ const Value t118045[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t118044, NM(182), SITE(78546), t118045, uint32_t(1)); }); })); t118041->put(NM(90), ({ const Value t118046 = T6_57923; ({ const Value t118047[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t118046, NM(182), SITE(78547), t118047, uint32_t(1)); }); })); t118041->put(NM(105), ({ const Value t118048 = T6_57923; ({ const Value t118049[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t118048, NM(182), SITE(78548), t118049, uint32_t(1)); }); })); t118041->put(NM(144), TX(1224)); t118041->put(NM(145), d_57926); t118041->put(NM(49), get(T6_57923, NM(269), SITE(78549))); t118041->put(NM(154), get(K2_57921, NM(154), SITE(78550))); Value{t118041}; })}; invoke(t118039, NM(1593), SITE(78551), t118040, uint32_t(5)); }); });
return undefined;
}
// blur 22578
Value w8635(const Call& c) { Globals& G = *now_; (void)c;     Value a2_58421 = c[0]; Value n3_58422 = c[1]; Value r_58423 = c[2]; 
if (less(r_58423, Value(1.0), 0)) {
return a2_58421;
}
Value b_58424 = ({ const Value t119011[] = {n3_58422}; construct(global(NM(549), SITE(79022)), t119011, uint32_t(1)); }); double w_58425 = ((2.0 * num(r_58423)) + 1.0);
{ double p_58426 = 0.0;
for (; (p_58426 < 3.0); (p_58426 = (p_58426 + 1.0))) {
{
Value s2_58427 = Value(0.0);
{ double i_58428 = (-num(r_58423));
for (; less(Value(i_58428), r_58423, 2); (i_58428 = (i_58428 + 1.0))) {
(void)(s2_58427 = ({ Value t119015 = s2_58427; add(t119015, element(a2_58421, ({ const Value t119014[] = {Value(i_58428), Value(0.0), Value((num(n3_58422) - 1.0))}; call(G.clamp5_900, undefined, t119014, uint32_t(3)); }))); }));
} }
{ double i_58429 = 0.0;
for (; less(Value(i_58429), n3_58422, 0); (i_58429 = (i_58429 + 1.0))) {
{
(void)({ double t119018 = i_58429; ({ const double t119017 = (num(s2_58427) / w_58425); put(b_58424, Value(t119018), Value(t119017)); t119017; }); });
(void)(s2_58427 = ({ Value t119021 = s2_58427; add(t119021, Value(({ Value t119020 = element(a2_58421, ({ double t119019 = (num(n3_58422) - 1.0); Jmin(t119019, num(add(add(Value(i_58429), r_58423), Value(1.0)))); })); (num(t119020) - num(element(a2_58421, Jmax(0.0, (i_58429 - num(r_58423)))))); }))); }));
}
} }
(void)({ const Value t119022 = a2_58421; ({ const Value t119023[] = {b_58424}; invoke(t119022, NM(200), SITE(79023), t119023, uint32_t(1)); }); });
}
} }
return a2_58421;
}
// function 23389
Value w8704(const Call& c) { (void)c;   const double n3_58712 = num(c.fn->held_()[0]);  Value q2_58714 = c[0]; 
return ({ Value t119537 = ({ const Value t119535 = get(q2_58714, NM(152), SITE(79330)); ({ const Value t119536[] = {Value(function(w8705, "", 1, {Value(n3_58712)}, 2))}; invoke(t119535, NM(16), SITE(79331), t119536, uint32_t(1)); }); }); Value t119538 = get(q2_58714, NM(626), SITE(79332)); f565(t119537, 1.0, 0.0, 0.0, t119538, get(q2_58714, NM(265), SITE(79333))); });
}
// function 23566
Value w8728(const Call& c) { Globals& G = *now_; (void)c;   const Value x_58770 = c.fn->held_()[0]; const Value C7_58763 = c.fn->held_()[1]; const Value H6_58764 = c.fn->held_()[2];  Value d_58771 = c[0]; 
return listed({({ const Value t119641[] = {add(x_58770, d_58771), Value((num(C7_58763) - 4.0)), Value(0.9)}; call(G.st2_976, undefined, t119641, uint32_t(3)); }), ({ const Value t119642[] = {add(x_58770, d_58771), Value((num(element(H6_58764, 1.0)) - 8.0)), Value(0.9)}; call(G.st2_976, undefined, t119642, uint32_t(3)); })});
}
// PEAK 26667
Value w8766(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t119920 = G.peak_1017; if (t119920.none()) { t119920 = ({ const Value t119921[] = {TX(7058)}; call(G.make3_1009, undefined, t119921, uint32_t(1)); }); G.peak_1017 = t119920; } t119920; });
}
// others 31068
Value w9047(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_59935 = c[0]; Value W9_59936 = c[1]; Value but_59937 = c[2]; 
Value T6_59938 = get(self, NM(571), SITE(81970)); Value out10_59939 = Value(array());
for (Walk t122504(get(T6_59938, NM(204), SITE(81971))); t122504.next();) { Value q2_59940 = t122504.now();
{
if ((equal(q2_59940, o_59935) || equal(q2_59940, but_59937))) {
continue;
}
double d_59941 = ({ Value t122505 = get(q2_59940, NM(78), SITE(81972)); (num(t122505) - num(get(o_59935, NM(78), SITE(81973)))); });
if ((std::fabs(d_59941) > (40.0 + (num(({ Value t122506 = get(q2_59940, NM(188), SITE(81974)); add(t122506, get(o_59935, NM(188), SITE(81975))); })) * num(W9_59936))))) {
continue;
}
Value m3_59942 = ({ const Value t122507 = self; ({ const Value t122508[] = {o_59935, q2_59940, W9_59936}; invoke(t122507, NM(123), SITE(81976), t122508, uint32_t(3)); }); });
if (!truthy(m3_59942)) {
continue;
}
if (((({ Value t122509 = get(q2_59940, NM(145), SITE(81977)); equal(t122509, get(o_59935, NM(145), SITE(81978))); }) && !truthy(get(q2_59940, NM(562), SITE(81979)))) && less(element(m3_59942, 0.0), Value(0.0), 1))) {
{
double u_59946 = std::fabs(({ Value t122510 = get(q2_59940, NM(188), SITE(81980)); (num(t122510) - num(get(o_59935, NM(188), SITE(81981)))); }));
if (less(element(m3_59942, 0.0), Value((0.7 + (u_59946 / 9.0))), 1)) {
continue;
}
}
}
Value h4_59943 = ({ const Value t122511[] = {q2_59940}; call(G.halfOf_1216, undefined, t122511, uint32_t(1)); }); Value z0_59944 = ({ const Value t122514 = get(q2_59940, NM(272), SITE(81982)); !t122514.none() ? t122514 : ({ const Value t122512 = get(T6_59938, NM(4), SITE(81983)); ({ const Value t122513[] = {get(q2_59940, NM(78), SITE(81984)), get(q2_59940, NM(54), SITE(81985)), get(q2_59940, NM(145), SITE(81986))}; invoke(t122512, NM(139), SITE(81987), t122513, uint32_t(3)); }); }); }); Value z1_59945 = ({ const Value t122519 = get(q2_59940, NM(272), SITE(81988)); !t122519.none() ? t122519 : (truthy(({ const Value t122518 = get(q2_59940, NM(562), SITE(81994)); truthy(t122518) ? t122518 : Value(({ Value t122517 = get(q2_59940, NM(543), SITE(81995)); equal(t122517, ({ 0.0; undefined; })); })); })) ? z0_59944 : ({ const Value t122515 = get(T6_59938, NM(4), SITE(81989)); ({ const Value t122516[] = {get(q2_59940, NM(78), SITE(81990)), get(q2_59940, NM(543), SITE(81991)), get(q2_59940, NM(145), SITE(81992))}; invoke(t122515, NM(139), SITE(81993), t122516, uint32_t(3)); }); })); });
(void)({ const Value t122520 = out10_59939; ({ const Value t122521[] = {made(SHAPE(1531), {q2_59940, Value((Jmin(num(z0_59944), num(z1_59945)) - num(h4_59943))), add(Value(Jmax(num(z0_59944), num(z1_59945))), h4_59943), element(m3_59942, 0.0), element(m3_59942, 1.0)})}; invoke(t122520, NM(2), SITE(81996), t122521, uint32_t(1)); }); });
}
}
return out10_59939;
}
// at 34147
Value w9262(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_61321 = c[0]; 
double q2_61322 = double(i32(num(i_61321)) & i32(1023.0));
if (equal(element(get(self, NM(141), SITE(86943)), q2_61322), i_61321)) {
return element(get(self, NM(203), SITE(86944)), q2_61322);
}
const Value t126909 = self; needObject(t126909); Value R5_61323 = get(t126909, NM(121), SITE(86945)); Value dx_61324 = get(t126909, NM(267), SITE(86946)); Value sd_61325 = get(t126909, NM(1704), SITE(86947)); Value n3_61326 = get(t126909, NM(146), SITE(86948)); double X_61327 = (num(i_61321) * num(dx_61324)); double c2_61328 = std::floor((X_61327 / num(get(R5_61323, NM(330), SITE(86949)))));
double h4_61329 = (-1000000000.0);
{ double e_61334 = (c2_61328 - 2.0);
for (; (e_61334 <= (c2_61328 + 2.0)); (e_61334 = (e_61334 + 1.0))) {
{
Value p_61335 = ({ const Value t126911 = self; ({ const Value t126912[] = {Value(e_61334)}; invoke(t126911, NM(463), SITE(86950), t126912, uint32_t(1)); }); }); double d_61336 = (X_61327 - num(get(p_61335, NM(114), SITE(86951)))); Value w_61337 = ((d_61336 < 0.0) ? get(p_61335, NM(204), SITE(86952)) : get(p_61335, NM(158), SITE(86953)));
double u_61338 = (std::fabs(d_61336) / num(w_61337)); double y_61339 = ({ Value t126915 = get(p_61335, NM(203), SITE(86954)); (num(t126915) - ({ double t126914 = ({ Value t126913 = get(p_61335, NM(203), SITE(86955)); (num(t126913) - num(get(R5_61323, NM(209), SITE(86956)))); }); (t126914 * Jpow(Jmin(1.6, u_61338), num(get(p_61335, NM(254), SITE(86957))))); })); });
if ((equal(get(p_61335, NM(57), SITE(86958)), TX(676)) && (std::fabs(d_61336) < (num(get(R5_61323, NM(330), SITE(86959))) * 0.3)))) {
{
double t_61340 = std::floor((((d_61336 / num(get(R5_61323, NM(330), SITE(86960)))) + 0.3) / 0.12)); double f3_61341 = Jmod((((d_61336 / num(get(R5_61323, NM(330), SITE(86961)))) + 0.3) / 0.12), 1.0);
(void)(y_61339 = ({ double t126918 = y_61339; Jmax(t126918, (({ double t126917 = (num(get(p_61335, NM(203), SITE(86962))) - 90.0); (t126917 - (260.0 * num(({ const Value t126916[] = {sd_61325, add(Value(1290.0), get(p_61335, NM(141), SITE(86963))), Value(t_61340)}; call(G.hash_264, undefined, t126916, uint32_t(3)); })))); }) - ((f3_61341 > 0.74) ? 420.0 : ((f3_61341 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_61341 - 0.4))))))); }));
}
}
(void)(h4_61329 = ({ double t126919 = h4_61329; Jmax(t126919, y_61339); }));
}
} }
double s2_61330 = (num(get(R5_61323, NM(330), SITE(86964))) / 9.0); double r12_61331 = (1.0 - std::fabs(num(({ const Value t126920[] = {sd_61325, add(Value(1240.0), n3_61326), Value((X_61327 / s2_61330))}; call(G.noise_265, undefined, t126920, uint32_t(3)); })))); double r22_61332 = (1.0 - std::fabs(num(({ const Value t126921[] = {sd_61325, add(Value(1260.0), n3_61326), Value((X_61327 / (s2_61330 * 0.36)))}; call(G.noise_265, undefined, t126921, uint32_t(3)); })))); double k_61333 = ({ double t126923 = ({ Value t126922 = get(R5_61323, NM(471), SITE(86965)); (num(t126922) - num(get(R5_61323, NM(209), SITE(86966)))); }); (t126923 * (truthy(get(R5_61323, NM(15), SITE(86967))) ? 0.05 : 0.1)); });
(void)(h4_61329 = (h4_61329 + ((k_61333 * ((r12_61331 * r12_61331) - 0.5)) + ((k_61333 * 0.55) * (r22_61332 - 0.6)))));
(void)({ const Value t126924 = i_61321; put(get(self, NM(141), SITE(86968)), Value(q2_61322), t126924); t126924; });
(void)({ Value t126926 = get(self, NM(203), SITE(86969)); ({ const double t126925 = h4_61329; put(t126926, Value(q2_61322), Value(t126925)); t126925; }); });
return Value(h4_61329);
}
// wave 34465
Value w9279(const Call& c) { Globals& G = *now_; (void)c;     Value t_61372 = c[0]; 
return made(SHAPE(148), {listed({Value((0.2 + (0.1 * num(({ const Value t126971[] = {Value((num(t_61372) * 9.0))}; call(G.sin2_1299, undefined, t126971, uint32_t(1)); }))))), Value(0.46)}), G.E_1313});
}
// function 35613
Value w9401(const Call& c) { (void)c;   const Value q2_61538 = c.fn->held_()[0]; const Value k_61533 = c.fn->held_()[1];  Value v_61540 = c[0]; Value i_61541 = c[1]; 
return Value(Jround(num(add(v_61540, Value(((num(element(q2_61538, i_61541)) - num(v_61540)) * num(k_61533)))))));
}
// swing 38930
Value w9506(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_62008 = c[0]; Value b_62009 = c[1]; Value side8_62010 = c[2]; 
double d_62011 = 99.0;
for (Walk t128098(({ const Value t128099 = get(self, NM(4), SITE(87509)); ({ const Value t128100[] = {Value((num(a2_62008) - 40.0)), add(b_62009, Value(40.0)), TX(65)}; invoke(t128099, NM(75), SITE(87510), t128100, uint32_t(3)); }); })); t128098.next();) { Value i_62012 = t128098.now();
(void)(d_62011 = ({ double t128102 = d_62011; Jmin(t128102, ({ double t128101 = (num(get(i_62012, NM(78), SITE(87511))) - num(b_62009)); Jmax(Jmax(0.0, t128101), (num(a2_62008) - num(get(i_62012, NM(76), SITE(87512))))); })); }));
}
return ((d_62011 > 26.0) ? null : ({ const Value t128103[] = {Value(0.24), ({ const Value t128104[] = {({ const Value t128105 = get(self, NM(4), SITE(87513)); ({ const Value t128106[] = {(truthy(d_62011) ? Value((num(add(a2_62008, b_62009)) / 2.0)) : a2_62008)}; invoke(t128105, NM(147), SITE(87514), t128106, uint32_t(1)); }); }), side8_62010}; call(G.railOff_1437, undefined, t128104, uint32_t(2)); }), ({ const Value t128107[] = {Value(d_62011), Value(0.0), Value(26.0)}; call(G.ease_263, undefined, t128107, uint32_t(3)); })}; call(G.mix3_261, undefined, t128103, uint32_t(3)); }));
}
// verge_ 38935
Value w9507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62013 = c[0]; Value side8_62014 = c[1]; 
Value v_62015 = ({ const Value t128108 = self; ({ const Value t128109[] = {s2_62013, side8_62014}; invoke(t128108, NM(3035), SITE(87515), t128109, uint32_t(2)); }); });
if (truthy(({ const Value t128110 = get(get(self, NM(4), SITE(87516)), NM(123), SITE(87517)); truthy(t128110) ? t128110 : Value(less(v_62015, Value(0.2), 2)); }))) {
return v_62015;
}
Value r_62016 = ({ const Value t128111 = self; ({ const Value t128112[] = {Value((num(s2_62013) - 5.0)), add(s2_62013, Value(5.0)), side8_62014}; invoke(t128111, NM(2399), SITE(87518), t128112, uint32_t(3)); }); });
return (equal(r_62016, null) ? v_62015 : Value(Jmax(0.2, Jmin(num(v_62015), (num(r_62016) - 0.2)))));
}
// outfit 39236
Value w9547(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62138 = c[0]; Value a2_62139 = c[1]; Value t128392 = c[2]; if (t128392.undef()) t128392 = (equal(get(a2_62139, NM(57), SITE(87739)), TX(986)) ? Value(7.0) : get(a2_62139, NM(50), SITE(87738))); Value id_62140 = t128392; 
return ({ Obj* t128393 = object(5); copyInto(t128393, f1052(id_62140, a2_62139)); t128393->put(NM(240), get(get(K2_62138, NM(192), SITE(87740)), NM(224), SITE(87741))); t128393->put(NM(838), Value(function(w9548, "face", 1, {K2_62138}, 2))); copyInto(t128393, (truthy(get(a2_62139, NM(1138), SITE(87742))) ? made(SHAPE(1619), {made(SHAPE(1620), {TX(7150), Value(1.0)}), TX(7151), TX(7151), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t128393, (truthy(get(a2_62139, NM(58), SITE(87747))) ? made(SHAPE(169), {(truthy(({ const Value t128396 = G.NOTOUT_1502; ({ const Value t128397[] = {get(a2_62139, NM(58), SITE(87745))}; invoke(t128396, NM(58), SITE(87746), t128397, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t128395 = ({ Value t128394 = G.PACKET_1497; element(t128394, get(a2_62139, NM(58), SITE(87743))); }); truthy(t128395) ? t128395 : get(a2_62139, NM(58), SITE(87744)); }))}) : Value(0.0))); Value{t128393}; });
}
// tube 40005
Value w9604(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62387 = c[0]; Value i_62388 = c[1]; Value B13_62389 = c[2]; Value T6_62390 = c[3]; 
Value P15_62391 = get(T6_62390, NM(832), SITE(88321)); Value wall6_62392 = ({ Value t129243 = listed({listed({Value(232.0), Value(200.0), Value(116.0)}), listed({Value(150.0), Value(196.0), Value(186.0)}), listed({Value(226.0), Value(170.0), Value(158.0)}), listed({Value(170.0), Value(190.0), Value(214.0)})}); element(t129243, Jmod(num(get(i_62388, NM(137), SITE(88322))), 4.0)); }); Value white2_62393 = listed({Value(244.0), Value(240.0), Value(228.0)}); Value sheet10_62394 = listed({Value(142.0), Value(150.0), Value(150.0)}); Value C7_62395 = get(get(K2_62387, NM(192), SITE(88323)), NM(224), SITE(88324));
(void)({ const Value t129244 = B13_62389; ({ const Value t129245[] = {Value(2.6), Value(0.0), Value(6.6), Value(3.1), ({ const Value t129246[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(P15_62391, undefined, t129246, uint32_t(1)); })}; invoke(t129244, NM(245), SITE(88325), t129245, uint32_t(5)); }); });
(void)({ const Value t129247 = B13_62389; ({ const Value t129248[] = {listed({listed({Value(2.6), Value(3.7)}), listed({Value(2.6), Value(3.0)}), listed({Value(9.8), Value(2.7)}), listed({Value(9.8), Value(3.1)})}), ({ const Value t129249[] = {sheet10_62394}; call(P15_62391, undefined, t129249, uint32_t(1)); })}; invoke(t129247, NM(307), SITE(88326), t129248, uint32_t(2)); }); });
(void)({ const Value t129250 = B13_62389; ({ const Value t129251[] = {Value((-3.0)), Value(0.0), Value(5.6), Value(13.0), ({ const Value t129252[] = {wall6_62392}; call(P15_62391, undefined, t129252, uint32_t(1)); })}; invoke(t129250, NM(245), SITE(88327), t129251, uint32_t(5)); }); });
(void)({ const Value t129253 = T6_62390; ({ const Value t129254[] = {B13_62389}; invoke(t129253, NM(430), SITE(88328), t129254, uint32_t(1)); }); });
(void)({ const Value t129255 = B13_62389; ({ const Value t129256[] = {Value((-3.0)), Value(2.95), Value(5.6), Value(0.8), ({ const Value t129257 = K2_62387; ({ const Value t129258[] = {({ const Value t129259[] = {listed({Value(94.0), Value(156.0), Value(138.0)})}; call(P15_62391, undefined, t129259, uint32_t(1)); })}; invoke(t129257, NM(263), SITE(88329), t129258, uint32_t(1)); }); })}; invoke(t129255, NM(245), SITE(88330), t129256, uint32_t(5)); }); });
(void)({ const Value t129260[] = {K2_62387, B13_62389, T6_62390, TX(7171), Value((-0.2)), Value(3.16), Value(0.43), listed({Value(250.0), Value(244.0), Value(226.0)})}; call(G.say2_1522, undefined, t129260, uint32_t(8)); });
{ double f3_62396 = 0.0;
for (; (f3_62396 < 3.0); (f3_62396 = (f3_62396 + 1.0))) {
{
double y_62397 = (4.1 + (f3_62396 * 3.0));
(void)({ const Value t129262[] = {B13_62389, Value((-2.3)), Value((y_62397 + 0.1)), Value(1.5), Value(2.1), ({ const Value t129263[] = {K2_62387, T6_62390, ({ const Value t129264[] = {get(i_62388, NM(137), SITE(88331)), Value(f3_62396)}; call(G.hash_264, undefined, t129264, uint32_t(2)); })}; call(G.lit4_1521, undefined, t129263, uint32_t(3)); })}; call(G.lone2_1529, undefined, t129262, uint32_t(6)); });
(void)({ const Value t129265[] = {B13_62389, Value(0.2), Value((y_62397 + 0.1)), Value(1.7), Value(2.1), ({ const Value t129266[] = {K2_62387, T6_62390, ({ const Value t129267[] = {get(i_62388, NM(137), SITE(88332)), Value((f3_62396 + 5.0))}; call(G.hash_264, undefined, t129267, uint32_t(2)); })}; call(G.lit4_1521, undefined, t129266, uint32_t(3)); })}; call(G.lone2_1529, undefined, t129265, uint32_t(6)); });
(void)({ const Value t129268 = B13_62389; ({ const Value t129269[] = {listed({listed({listed({Value((-1.55)), Value((y_62397 + 0.1))}), listed({Value((-1.55)), Value((y_62397 + 2.2))})}), listed({listed({Value(1.05), Value((y_62397 + 0.1))}), listed({Value(1.05), Value((y_62397 + 2.2))})})}), Value(1.1), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)})}; invoke(t129268, NM(276), SITE(88333), t129269, uint32_t(4)); }); });
(void)({ const Value t129270 = B13_62389; ({ const Value t129271[] = {Value((-3.1)), Value((y_62397 - 0.22)), Value(5.8), Value(0.24), ({ const Value t129272[] = {white2_62393}; call(P15_62391, undefined, t129272, uint32_t(1)); })}; invoke(t129270, NM(245), SITE(88334), t129271, uint32_t(5)); }); });
if (less(get(B13_62389, NM(265), SITE(88335)), Value(5.0), 1)) {
(void)({ const Value t129273 = B13_62389; ({ const Value t129274[] = {({ Arr* t129275 = array(2); spread(t129275, ({ const Value t129276[] = {Value(y_62397), Value((y_62397 + 0.85)), Value((-2.9)), Value(2.5), Value(0.36)}; call(G.cols_1524, undefined, t129276, uint32_t(5)); })); t129275->push(listed({listed({Value((-3.0)), Value((y_62397 + 0.85))}), listed({Value(2.6), Value((y_62397 + 0.85))})})); Value{t129275}; }), Value(0.9), Value(0.95), white2_62393}; invoke(t129273, NM(276), SITE(88336), t129274, uint32_t(4)); }); });
}
{ double e_62398 = 0.0;
for (; (e_62398 < 5.0); (e_62398 = (e_62398 + 1.0))) {
if (less(({ const Value t129278[] = {get(i_62388, NM(137), SITE(88337)), Value(f3_62396), Value((e_62398 + 9.0))}; call(G.hash_264, undefined, t129278, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t129279 = B13_62389; ({ const Value t129280[] = {Value(((-2.6) + (e_62398 * 1.15))), Value(((y_62397 + 0.95) + (0.1 * double(i32(e_62398) & i32(1.0))))), Value(0.26), ({ const Value t129281[] = {((Jmod(e_62398, 3.0) == 1.0) ? listed({Value(206.0), Value(84.0), Value(128.0)}) : listed({Value(96.0), Value(134.0), Value(76.0)}))}; call(P15_62391, undefined, t129281, uint32_t(1)); })}; invoke(t129279, NM(262), SITE(88338), t129280, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t129282 = B13_62389; ({ const Value t129283[] = {listed({listed({Value((-3.2)), Value(12.9)}), listed({Value((-3.2)), Value(13.35)}), listed({Value((-1.4)), Value(13.35)}), listed({Value((-0.2)), Value(14.3)}), listed({Value(1.0), Value(13.35)}), listed({Value(2.8), Value(13.35)}), listed({Value(2.8), Value(12.9)})}), ({ const Value t129284[] = {white2_62393}; call(P15_62391, undefined, t129284, uint32_t(1)); })}; invoke(t129282, NM(307), SITE(88339), t129283, uint32_t(2)); }); });
(void)({ const Value t129285[] = {K2_62387, B13_62389, T6_62390, TX(7172), Value(6.2), Value(3.02), Value(0.44), white2_62393}; call(G.say2_1522, undefined, t129285, uint32_t(8)); });
{ double e_62399 = 0.0;
for (; (e_62399 < 4.0); (e_62399 = (e_62399 + 1.0))) {
(void)({ const Value t129287 = B13_62389; ({ const Value t129288[] = {Value(9.6), Value((e_62399 * 0.24)), Value(0.86), Value(0.24), ({ const Value t129289[] = {listed({Value(38.0), Value(40.0), Value(42.0)})}; call(P15_62391, undefined, t129289, uint32_t(1)); })}; invoke(t129287, NM(245), SITE(88340), t129288, uint32_t(5)); }); });
} }
if (!truthy(get(T6_62390, NM(442), SITE(88341)))) {
{
(void)({ const Value t129290 = B13_62389; ({ const Value t129291[] = {Value(1.0), Value(13.35), Value(1.3), Value(1.3), ({ const Value t129292[] = {listed({Value(190.0), Value(196.0), Value(198.0)})}; call(P15_62391, undefined, t129292, uint32_t(1)); })}; invoke(t129290, NM(245), SITE(88342), t129291, uint32_t(5)); }); });
(void)({ const Value t129293 = B13_62389; ({ const Value t129294[] = {Value(10.9), Value(0.3), Value(1.2), Value(0.5), ({ const Value t129295[] = {listed({Value(176.0), Value(60.0), Value(50.0)})}; call(P15_62391, undefined, t129295, uint32_t(1)); })}; invoke(t129293, NM(245), SITE(88343), t129294, uint32_t(5)); }); });
(void)({ const Value t129296 = B13_62389; ({ const Value t129297[] = {Value(11.1), Value(0.2), Value(0.2), ({ const Value t129298[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_62391, undefined, t129298, uint32_t(1)); })}; invoke(t129296, NM(262), SITE(88344), t129297, uint32_t(4)); }); });
(void)({ const Value t129299 = B13_62389; ({ const Value t129300[] = {Value(11.9), Value(0.2), Value(0.2), ({ const Value t129301[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_62391, undefined, t129301, uint32_t(1)); })}; invoke(t129299, NM(262), SITE(88345), t129300, uint32_t(4)); }); });
{ double e_62400 = 0.0;
for (; (e_62400 < 4.0); (e_62400 = (e_62400 + 1.0))) {
{
double x_62401 = ((-4.4) - (e_62400 * 0.62)); Value q2_62402 = ({ const Value t129303[] = {(truthy(double(i32(e_62400) & i32(1.0))) ? listed({Value(56.0), Value(104.0), Value(170.0)}) : listed({Value(196.0), Value(58.0), Value(48.0)}))}; call(P15_62391, undefined, t129303, uint32_t(1)); });
(void)({ const Value t129304 = B13_62389; ({ const Value t129305[] = {listed({listed({Value(x_62401), Value(0.0)}), listed({Value((x_62401 + 0.06)), Value(0.42)}), listed({Value((x_62401 + 0.4)), Value(0.42)}), listed({Value((x_62401 + 0.46)), Value(0.0)})}), q2_62402}; invoke(t129304, NM(307), SITE(88346), t129305, uint32_t(2)); }); });
}
} }
}
}
(void)({ const Value t129306 = B13_62389; ({ const Value t129307[] = {listed({listed({Value(2.24), Value(0.0)}), listed({Value(2.24), Value(0.55)}), listed({Value(2.14), Value(0.55)}), listed({Value(2.52), Value(0.86)}), listed({Value(2.9), Value(0.55)}), listed({Value(2.8), Value(0.55)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t129308[] = {listed({Value(190.0), Value(60.0), Value(46.0)})}; call(P15_62391, undefined, t129308, uint32_t(1)); })}; invoke(t129306, NM(307), SITE(88347), t129307, uint32_t(2)); }); });
(void)({ const Value t129309 = B13_62389; ({ const Value t129310[] = {Value(2.36), Value(0.12), Value(0.32), Value(0.34), ({ const Value t129311 = K2_62387; ({ const Value t129312[] = {({ const Value t129313 = K2_62387; ({ const Value t129314[] = {({ const Value t129315[] = {listed({Value(222.0), Value(168.0), Value(60.0)})}; call(P15_62391, undefined, t129315, uint32_t(1)); }), listed({Value(255.0), Value(190.0), Value(90.0)}), Value((0.7 * num(C7_62395)))}; invoke(t129313, NM(264), SITE(88348), t129314, uint32_t(3)); }); })}; invoke(t129311, NM(263), SITE(88349), t129312, uint32_t(1)); }); }), Value(false)}; invoke(t129309, NM(245), SITE(88350), t129310, uint32_t(6)); }); });
(void)({ const Value t129316 = B13_62389; ({ const Value t129317[] = {listed({listed({listed({Value(2.6), Value(0.4)}), listed({Value(2.6), Value(1.05)})})}), Value(0.8), Value(0.8), listed({Value(150.0), Value(90.0), Value(60.0)})}; invoke(t129316, NM(276), SITE(88351), t129317, uint32_t(4)); }); });
(void)({ const Value t129318[] = {B13_62389, T6_62390, Value((-3.6)), Value(0.5), listed({Value(186.0), Value(104.0), Value(70.0)}), listed({Value(230.0), Value(150.0), Value(50.0)})}; call(G.pot_1527, undefined, t129318, uint32_t(6)); });
return undefined;
}
// lone2 40284
Value w9622(const Call& c) { (void)c;     Value B13_62500 = c[0]; Value x_62501 = c[1]; Value y_62502 = c[2]; Value w_62503 = c[3]; Value h4_62504 = c[4]; Value c2_62505 = c[5]; Value o_62506 = c[6]; 
return ({ const Value t129666 = B13_62500; ({ const Value t129667[] = {listed({listed({x_62501, y_62502}), listed({add(x_62501, Value((num(w_62503) / 2.0))), y_62502}), listed({add(x_62501, w_62503), y_62502}), listed({add(x_62501, w_62503), add(y_62502, Value((num(h4_62504) / 2.0)))}), listed({add(x_62501, w_62503), add(y_62502, h4_62504)}), listed({add(x_62501, Value((num(w_62503) / 2.0))), add(y_62502, h4_62504)}), listed({x_62501, add(y_62502, h4_62504)})}), c2_62505, o_62506}; invoke(t129666, NM(307), SITE(88505), t129667, uint32_t(3)); }); });
}
// at18 40288
Value f9624(double u_62520, double w_62521, Value x_62509, double s2_62513, double l_62515, double f3_62514, Value h4_62510, double up6_62516, double d_62517) { 
return listed({add(add(x_62509, Value(0.28)), Value((((s2_62513 * l_62515) * u_62520) * (1.0 - ((0.18 * u_62520) * f3_62514))))), Value(((num(add(h4_62510, Value((up6_62516 * u_62520)))) - ((d_62517 * u_62520) * u_62520)) - w_62521))});
}
// function 40648
Value w9640(const Call& c) { Globals& G = *now_; (void)c;   const Value front6_62577 = c.fn->held_()[0]; const Value id_62575 = c.fn->held_()[1]; const Value i_62576 = c.fn->held_()[2];  Value x_62579 = c[0]; 
if (truthy(front6_62577)) {
return ({ const Value t129860 = element(G.AHEAD_1548, id_62575); !t129860.none() ? t129860 : Value(5.35); });
}
if (equal(id_62575, TX(62))) {
{
Value k_62580 = ({ const Value t129861[] = {get(i_62576, NM(404), SITE(88607)), get(i_62576, NM(515), SITE(88608))}; call(G.pumpsOf_340, undefined, t129861, uint32_t(2)); });
if (!equal(k_62580, TX(1005))) {
return Value((equal(k_62580, TX(666)) ? 6.0 : 5.75));
}
double n3_62581 = 0.0;
while (((n3_62581 < 3.0) && less(x_62579, element(({ Value t129862 = G.THATCH3_1547; element(t129862, (n3_62581 + 1.0)); }), 0.0), 1))) {
(n3_62581 = (n3_62581 + 1.0));
}
const Value t129864 = listOf(({ Value t129863 = G.THATCH3_1547; element(t129863, n3_62581); })); Value a2_62582 = element(t129864, 0.0); Value h4_62583 = element(t129864, 1.0); const Value t129866 = listOf(({ Value t129865 = G.THATCH3_1547; element(t129865, (n3_62581 + 1.0)); })); Value b_62584 = element(t129866, 0.0); Value j_62585 = element(t129866, 1.0);
return Value((num(add(h4_62583, Value(({ double t129868 = ({ double t129867 = (num(j_62585) - num(h4_62583)); (t129867 * (num(x_62579) - num(a2_62582))); }); (t129868 / (num(b_62584) - num(a2_62582))); })))) - 0.08));
}
}
return ({ const Value t129871 = element(G.TOPS2_1545, id_62575); !t129871.none() ? t129871 : (equal(get(i_62576, NM(122), SITE(88611)), TX(226)) ? Value((5.25 + (num(x_62579) * 0.0136))) : ({ const Value t129870 = ({ Value t129869 = G.OWN3_1546; element(t129869, get(i_62576, NM(122), SITE(88609))); }); !t129870.none() ? t129870 : get(G.OWN3_1546, NM(561), SITE(88610)); })); });
}
// function 40813
Value w9664(const Call& c) { (void)c;   const Value g_62667 = c.fn->held_()[0]; const Value lane3_62653 = c.fn->held_()[1];  Value q2_62668 = c[0]; 
return Value(((((!equal(q2_62668, g_62667) && equal(get(q2_62668, NM(558), SITE(88908)), lane3_62653)) && less(get(q2_62668, NM(153), SITE(88909)), Value(0.0), 3)) && ({ Value t130195 = get(q2_62668, NM(78), SITE(88910)); less(t130195, get(g_62667, NM(78), SITE(88911)), 1); })) && ({ Value t130196 = get(q2_62668, NM(78), SITE(88912)); less(t130196, get(g_62667, NM(1085), SITE(88913)), 0); })));
}
// snack 45368
Value w9770(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63025 = c[0]; 
Value L5_63026 = get(get(S37_63025, NM(586), SITE(90136)), NM(79), SITE(90137)); Value l_63027 = ({ Arr* t131573 = array(1); spread(t131573, G.FOOD_1614); Value{t131573}; });
if (less(get(get(S37_63025, NM(586), SITE(90138)), NM(135), SITE(90139)), Value(10.0), 0)) {
(void)({ const Value t131574 = l_63027; ({ const Value t131575[] = {Value(4.0), Value(1.0)}; invoke(t131574, NM(344), SITE(90140), t131575, uint32_t(2)); }); });
}
if ((equal(L5_63026, TX(36)) || equal(L5_63026, TX(43)))) {
(void)({ const Value t131576 = l_63027; ({ const Value t131577[] = {listed({TX(1034), TX(1026)}), listed({TX(1052), TX(1025)})}; invoke(t131576, NM(2), SITE(90141), t131577, uint32_t(2)); }); });
}
if (equal(L5_63026, TX(79))) {
(void)({ const Value t131578 = l_63027; ({ const Value t131579[] = {listed({TX(1183), TX(1026)}), listed({TX(1040), TX(1026)}), listed({TX(1190), TX(1026)})}; invoke(t131578, NM(2), SITE(90142), t131579, uint32_t(3)); }); });
}
if (equal(L5_63026, TX(146))) {
(void)({ const Value t131580 = l_63027; ({ const Value t131581[] = {listed({TX(1183), TX(1026)}), listed({TX(901), TX(1313)}), listed({TX(1190), TX(1026)})}; invoke(t131580, NM(2), SITE(90143), t131581, uint32_t(3)); }); });
}
if (equal(L5_63026, TX(62))) {
(void)({ const Value t131582 = l_63027; ({ const Value t131583[] = {listed({TX(1040), TX(1026)}), listed({TX(1190), TX(1026)})}; invoke(t131582, NM(2), SITE(90144), t131583, uint32_t(2)); }); });
}
if (equal(L5_63026, TX(34))) {
(void)({ const Value t131584 = l_63027; ({ const Value t131585[] = {listed({TX(901), TX(1313)}), listed({TX(1190), TX(1026)})}; invoke(t131584, NM(2), SITE(90145), t131585, uint32_t(2)); }); });
}
return ({ const Value t131586 = S37_63025; ({ const Value t131587[] = {l_63027}; invoke(t131586, NM(1090), SITE(90146), t131587, uint32_t(1)); }); });
}
// function 46403
static Sleeper g9841(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63234 = c[0]; 
Value a2_63235 = ({ const Value t133147 = S37_63234; ({ const Value t133148[] = {TX(1035)}; invoke(t133147, NM(1091), SITE(91251), t133148, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t133149 = a2_63235; ({ const Value t133150[] = {get(S37_63234, NM(7), SITE(91252)), get(S37_63234, NM(139), SITE(91253))}; invoke(t133149, NM(1089), SITE(91254), t133150, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133151 = a2_63235; ({ const Value t133152[] = {TX(1058), ({ const Value t133153 = S37_63234; ({ const Value t133154[] = {Value(5.0), Value(10.0)}; invoke(t133153, NM(146), SITE(91255), t133154, uint32_t(2)); }); })}; invoke(t133151, NM(1093), SITE(91256), t133152, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133155 = a2_63235; ({ const Value t133156[] = {TX(1025), Value(8.0), made(SHAPE(169), {TX(977)})}; invoke(t133155, NM(1093), SITE(91257), t133156, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t133157 = a2_63235; ({ const Value t133158[] = {TX(1308), Value(2.0)}; invoke(t133157, NM(1093), SITE(91258), t133158, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t133159 = a2_63235; invoke(t133159, NM(590), SITE(91259), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9841(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9841(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46510
static Sleeper g9850(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value c2_63262 = c.fn->held_()[0]; const Value S37_63261 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t133370 = c2_63262; ({ const Value t133371[] = {add(element(get(S37_63261, NM(348), SITE(91411)), 1.0), Value(1.0)), get(G.Z_1607, NM(367), SITE(91412)), made(SHAPE(258), {Value(1.4)})}; invoke(t133370, NM(1089), SITE(91413), t133371, uint32_t(3)); }); })});
(void)({ const bool t133372 = true; set(c2_63262, NM(1097), Value(t133372), SITE(91414)); t133372; });
co_return undefined;
}
Value w9850(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9850(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 47522
static Sleeper g9891(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_63412 = c[0]; Value up6_63413 = c[1]; Value t133910 = c[2]; if (t133910.undef()) t133910 = Value(object()); Value o_63414 = t133910; 
Value q2_63415 = ({ Value t133911 = G.FOWL_1370; element(t133911, get(self, NM(1114), SITE(91856))); });
if (!truthy(q2_63415)) {
co_return undefined;
}
Value x02_63416 = get(self, NM(7), SITE(91857)); Value u0_63417 = ({ const Value t133912 = get(self, NM(614), SITE(91858)); truthy(t133912) ? t133912 : Value(0.0); }); Value z0_63418 = get(self, NM(139), SITE(91859)); Value z1_63419 = ({ const Value t133913 = get(o_63414, NM(139), SITE(91860)); !t133913.none() ? t133913 : z0_63418; }); bool sits2_63420 = (!less(get(self, NM(701), SITE(91861)), Value(0.5), 1) && !truthy(get(o_63414, NM(531), SITE(91862)))); Value d_63421 = ({ const Value t133914[] = {Value((num(x_63412) - num(x02_63416))), Value(((num(up6_63413) - num(u0_63417)) * 0.8))}; call(G.hypot5_1647, undefined, t133914, uint32_t(2)); }); Value v_63422 = ({ const Value t133915 = get(o_63414, NM(1072), SITE(91863)); truthy(t133915) ? t133915 : Value((3.4 + (2.2 * Jpow(num(get(q2_63415, NM(189), SITE(91864))), 0.5)))); }); bool land2_63423 = !equal(get(o_63414, NM(79), SITE(91865)), Value(false)); Value sail2_63424 = ({ const bool t133916 = less(get(q2_63415, NM(189), SITE(91866)), Value(1.1), 1); t133916 ? Value(t133916) : get(q2_63415, NM(1007), SITE(91867)); });
(void)({ const bool t133917 = true; set(self, NM(3054), Value(t133917), SITE(91868)); t133917; });
(void)({ const Value t133918 = self; invoke(t133918, NM(562), SITE(91869), nullptr, uint32_t(0)); });
(void)({ const double t133919 = 0.0; set(self, NM(950), Value(t133919), SITE(91870)); t133919; });
if (less(({ const Value t133920[] = {Value((num(x_63412) - num(x02_63416)))}; call(G.abs7_1646, undefined, t133920, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t133921 = (less(x_63412, x02_63416, 0) ? (-1.0) : 1.0); set(self, NM(145), Value(t133921), SITE(91871)); t133921; });
}
(void)({ const Value t133923 = self; Value t133922 = get(t133923, NM(1000), SITE(91872)); if (t133922.none()) { t133922 = get(self, NM(50), SITE(91874)); set(t133923, NM(1000), t133922, SITE(91873)); } t133922; });
Value flap_63425 = Value(function(w9892, "flap", 1, {q2_63415, self}, 2));
if (sits2_63420) {
{ Value t2_63429 = Value(0.0);
for (; less(t2_63429, Value(0.24), 0); ) {
{
(void)(t2_63429 = ({ Value t133925 = t2_63429; add(t133925, (co_await Rest{undefined})); }));
(void)({ const Value t133927 = ({ const Value t133926[] = {Value((num(t2_63429) / 0.2))}; call(G.clamp7_1650, undefined, t133926, uint32_t(1)); }); set(self, NM(833), t133927, SITE(91875)); t133927; });
(void)({ const double t133929 = (0.55 * num(({ const Value t133928[] = {Value((num(t2_63429) / 0.24))}; call(G.clamp7_1650, undefined, t133928, uint32_t(1)); }))); set(self, NM(701), Value(t133929), SITE(91876)); t133929; });
(void)({ const double t133930 = 0.5; set(self, NM(513), Value(t133930), SITE(91877)); t133930; });
(void)({ const double t133931 = 1.2; set(self, NM(1000), Value(t133931), SITE(91878)); t133931; });
}
} }
} else {
(void)({ const double t133932 = 1.0; set(self, NM(701), Value(t133932), SITE(91879)); t133932; });
}
double T6_63426 = (((num(d_63421) / num(v_63422)) + (sits2_63420 ? 0.45 : 0.0)) + (land2_63423 ? 0.55 : 0.0));
Value t_63427 = Value(0.0);
while (less(t_63427, Value(T6_63426), 0)) {
{
Value dt_63430 = (co_await Rest{undefined});
(void)(t_63427 = ({ const Value t133933[] = {Value(T6_63426), add(t_63427, dt_63430)}; call(G.min8_1644, undefined, t133933, uint32_t(2)); }));
double u_63431 = (num(t_63427) / T6_63426); double s2_63432 = ((sits2_63420 && land2_63423) ? ((u_63431 * u_63431) * (3.0 - (2.0 * u_63431))) : (sits2_63420 ? Jpow(u_63431, 1.6) : (land2_63423 ? (1.0 - Jpow((1.0 - u_63431), 1.7)) : u_63431))); double rest5_63433 = (T6_63426 - num(t_63427)); Value brake_63434 = (land2_63423 ? ({ const Value t133934[] = {Value(((0.75 - rest5_63433) / 0.55))}; call(G.clamp7_1650, undefined, t133934, uint32_t(1)); }) : Value(0.0)); Value start3_63435 = (sits2_63420 ? ({ const Value t133935[] = {Value((1.1 - num(t_63427)))}; call(G.clamp7_1650, undefined, t133935, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t133936 = add(x02_63416, Value(((num(x_63412) - num(x02_63416)) * s2_63432))); set(self, NM(7), t133936, SITE(91880)); t133936; });
(void)({ const Value t133937 = add(z0_63418, Value(((num(z1_63419) - num(z0_63418)) * s2_63432))); set(self, NM(139), t133937, SITE(91881)); t133937; });
double rise_63436 = ((land2_63423 && less(up6_63413, u0_63417, 2)) ? (1.0 - Jpow((1.0 - s2_63432), 1.5)) : (land2_63423 ? Jpow(s2_63432, 0.8) : Jpow(s2_63432, (less(up6_63413, u0_63417, 1) ? 1.15 : 1.0))));
(void)({ const Value t133941 = ({ const Value t133938[] = {Value((land2_63423 ? 0.0 : 0.1)), ({ Value t133940 = add(u0_63417, Value(((num(up6_63413) - num(u0_63417)) * rise_63436))); add(t133940, Value((land2_63423 ? ({ double t133939 = (0.44 * num(brake_63434)); (t133939 * (1.0 - num(brake_63434))); }) : 0.0))); })}; call(G.max8_1645, undefined, t133938, uint32_t(2)); }); set(self, NM(614), t133941, SITE(91882)); t133941; });
(void)({ const Value t133945 = ({ const Value t133942[] = {Value(1.0), ({ Value t133944 = ({ const Value t133943 = get(self, NM(701), SITE(91883)); truthy(t133943) ? t133943 : Value(0.0); }); add(t133944, Value((num(dt_63430) / 0.2))); })}; call(G.min8_1644, undefined, t133942, uint32_t(2)); }); set(self, NM(701), t133945, SITE(91884)); t133945; });
(void)({ const Value t133949 = ({ const Value t133946[] = {Value(0.0), Value(({ Value t133948 = ({ const Value t133947 = get(self, NM(833), SITE(91885)); truthy(t133947) ? t133947 : Value(0.0); }); (num(t133948) - (num(dt_63430) / 0.15)); }))}; call(G.max8_1645, undefined, t133946, uint32_t(2)); }); set(self, NM(833), t133949, SITE(91886)); t133949; });
(void)({ const double t133950 = (less(up6_63413, u0_63417, 1) ? (0.3 + (0.7 * num(start3_63435))) : (num(start3_63435) * 0.6)); set(self, NM(995), Value(t133950), SITE(91887)); t133950; });
(void)({ const double t133952 = ({ double t133951 = (num(brake_63434) * num(brake_63434)); (t133951 * (3.0 - (2.0 * num(brake_63434)))); }); set(self, NM(994), Value(t133952), SITE(91888)); t133952; });
double want_63437 = (less(start3_63435, Value(0.1), 1) ? 1.0 : (less(brake_63434, Value(0.05), 1) ? 0.6 : (less(up6_63413, add(u0_63417, Value(1.0)), 1) ? 0.85 : (truthy(sail2_63424) ? (({ double t133954 = std::sin(num(({ double t133953 = (num(t_63427) * 1.5); add(Value(t133953), get(self, NM(50), SITE(91889))); }))); (t133954 > (less(up6_63413, Value((num(u0_63417) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t133960 = ({ Value t133959 = ({ const Value t133955 = get(self, NM(513), SITE(91890)); !t133955.none() ? t133955 : Value(want_63437); }); add(t133959, Value(({ double t133958 = (want_63437 - num(({ const Value t133956 = get(self, NM(513), SITE(91891)); !t133956.none() ? t133956 : Value(want_63437); }))); (t133958 * num(({ const Value t133957[] = {Value(1.0), Value((num(dt_63430) * 7.0))}; call(G.min8_1644, undefined, t133957, uint32_t(2)); }))); }))); }); set(self, NM(513), t133960, SITE(91892)); t133960; });
(void)({ const Value t133963 = (less(brake_63434, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t133961[] = {Value((num(brake_63434) * 1.6))}; call(G.clamp7_1650, undefined, t133961, uint32_t(1)); }))))) : (sits2_63420 ? ({ const Value t133962[] = {Value((num(t_63427) / 0.5))}; call(G.clamp7_1650, undefined, t133962, uint32_t(1)); }) : Value(1.0))); set(self, NM(98), t133963, SITE(91893)); t133963; });
(void)({ const Value t133964[] = {dt_63430}; call(flap_63425, undefined, t133964, uint32_t(1)); });
}
}
if (!land2_63423) {
{
(void)({ const Value t133965 = x_63412; set(self, NM(7), t133965, SITE(91894)); t133965; });
(void)({ const Value t133966 = up6_63413; set(self, NM(614), t133966, SITE(91895)); t133966; });
co_return undefined;
}
}
(void)({ const Value t133967 = up6_63413; set(self, NM(614), t133967, SITE(91896)); t133967; });
(void)({ const double t133968 = 0.0; set(self, NM(98), Value(t133968), SITE(91897)); t133968; });
(void)({ const double t133969 = 0.0; set(self, NM(995), Value(t133969), SITE(91898)); t133969; });
{ Value t2_63438 = Value(0.0);
for (; less(t2_63438, Value(0.62), 0); ) {
{
Value dt_63439 = (co_await Rest{undefined});
(void)(t2_63438 = add(t2_63438, dt_63439));
(void)({ const Value t133973 = ({ const Value t133971[] = {Value(0.0), Value(({ Value t133972 = get(self, NM(994), SITE(91899)); (num(t133972) - (num(dt_63439) / 0.16)); }))}; call(G.max8_1645, undefined, t133971, uint32_t(2)); }); set(self, NM(994), t133973, SITE(91900)); t133973; });
(void)({ const double t133976 = (0.7 * std::sin(({ Value t133975 = G.PI8_1648; (num(t133975) * num(({ const Value t133974[] = {Value((num(t2_63438) / 0.4))}; call(G.clamp7_1650, undefined, t133974, uint32_t(1)); }))); }))); set(self, NM(833), Value(t133976), SITE(91901)); t133976; });
(void)({ const double t133978 = (1.0 - num(({ const Value t133977[] = {Value(((num(t2_63438) - 0.16) / 0.44))}; call(G.clamp7_1650, undefined, t133977, uint32_t(1)); }))); set(self, NM(701), Value(t133978), SITE(91902)); t133978; });
(void)({ const double t133979 = 0.25; set(self, NM(513), Value(t133979), SITE(91903)); t133979; });
(void)({ const double t133980 = 1.4; set(self, NM(1000), Value(t133980), SITE(91904)); t133980; });
}
} }
(void)({ const double t133983 = ({ const double t133982 = ({ const double t133981 = 0.0; set(self, NM(994), Value(t133981), SITE(91905)); t133981; }); set(self, NM(833), Value(t133982), SITE(91906)); t133982; }); set(self, NM(701), Value(t133983), SITE(91907)); t133983; });
(void)({ const Value t133984 = ({ 0.0; undefined; }); set(self, NM(98), t133984, SITE(91908)); t133984; });
(void)({ const bool t133985 = false; set(self, NM(3054), Value(t133985), SITE(91909)); t133985; });
co_return undefined;
}
Value w9891(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9891(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// back 47777
Value w9927(const Call& c) { (void)c; Value self = c.self;  const Value g_63516 = c.fn->held_()[0];   
return Value(({ Value t134270 = get(self, NM(7), SITE(92135)); (num(t134270) - ({ double t134269 = (num(get(g_63516, NM(59), SITE(92136))) / 2.0); (t134269 * num(({ const Value t134268 = get(g_63516, NM(145), SITE(92137)); truthy(t134268) ? t134268 : Value(1.0); }))); })); }));
}
// function 48337
Value w10023(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_63845 = c[0]; 
return ({ const Value t135268 = self; ({ const Value t135269[] = {a2_63845}; invoke(t135268, NM(802), SITE(93095), t135269, uint32_t(1)); }); });
}
// radio 50505
Value w10230(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_1928;
}
// soft_ 50597
Value w10246(const Call& c) { Globals& G = *now_; (void)c;     Value x_64744 = c[0]; Value a2_64745 = c[1]; Value b_64746 = c[2]; 
(void)(x_64744 = ({ const Value t137115[] = {Value(({ double t137116 = (num(x_64744) - num(a2_64745)); (t137116 / (num(b_64746) - num(a2_64745))); })), Value(0.0), Value(1.0)}; call(G.clamp4_260, undefined, t137115, uint32_t(3)); }));
return Value(({ double t137118 = ({ Value t137117 = x_64744; (num(t137117) * num(x_64744)); }); (t137118 * (3.0 - (2.0 * num(x_64744)))); }));
}
// function 50974
Value w10331(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value S03_65167 = c.fn->held_()[0]; const Value dirt2_65174 = c.fn->held_()[1]; const Value area5_65170 = c.fn->held_()[2]; const Value j_65166 = c.fn->held_()[3];  Value h4_65176 = c[0]; 
Value X_65177 = add(S03_65167, Value(({ Value t137885 = ({ const Value t137884[] = {Value(0.0)}; call(h4_65176, undefined, t137884, uint32_t(1)); }); (num(t137885) * G.CELL7_1708); }))); double l_65178 = (5.0 + (14.0 * num(({ const Value t137886[] = {Value(1.0)}; call(h4_65176, undefined, t137886, uint32_t(1)); })))); Value o_65179 = ({ Value t137888 = listed({Value((-0.75)), Value(0.75), Value(2.9), Value(4.4)}); element(t137888, double(i32((num(({ const Value t137887[] = {Value(2.0)}; call(h4_65176, undefined, t137887, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
if (truthy(({ const Value t137891 = ({ const Value t137889[] = {X_65177}; call(dirt2_65174, undefined, t137889, uint32_t(1)); }); !truthy(t137891) ? t137891 : ({ const Value t137890[] = {add(X_65177, Value(l_65178))}; call(dirt2_65174, undefined, t137890, uint32_t(1)); }); }))) {
(void)({ const Value t137892[] = {({ const Value t137893 = self; ({ const Value t137894[] = {add(X_65177, Value((l_65178 / 2.0))), o_65179, Value((0.45 + (0.5 * num(({ const Value t137895[] = {Value(3.0)}; call(h4_65176, undefined, t137895, uint32_t(1)); }))))), Value((l_65178 / 1.6)), ({ double t137898 = (num(j_65166) * 3.0); add(Value(t137898), ({ const Value t137896[] = {Value((num(({ const Value t137897[] = {Value(4.0)}; call(h4_65176, undefined, t137897, uint32_t(1)); })) * 900.0))}; call(G.floor4_1713, undefined, t137896, uint32_t(1)); })); })}; invoke(t137893, NM(1909), SITE(94765), t137894, uint32_t(5)); }); }), Value((less(({ const Value t137899[] = {Value(5.0)}; call(h4_65176, undefined, t137899, uint32_t(1)); }), Value(0.5), 0) ? 0.9 : 1.07)), made(SHAPE(274), {Value(3.0)})}; call(area5_65170, undefined, t137892, uint32_t(3)); });
}
return undefined;
}
// S5 51084
Value w10357(const Call& c) { (void)c;     Value t_65281 = c[0]; 
return Value(({ double t138107 = (num(t_65281) * num(t_65281)); (t138107 * (3.0 - (2.0 * num(t_65281)))); }));
}
// frac 51643
Value w10401(const Call& c) { Globals& G = *now_; (void)c;     Value W9_65727 = c[0]; Value seed2_65728 = c[1]; Value ph_65729 = c[2]; 
Value r_65730 = ({ const Value t138754[] = {seed2_65728, Value(25.0)}; call(G.dice3_1752, undefined, t138754, uint32_t(2)); }); Value s2_65731 = ({ const Value t138755[] = {Value(0.0), Value(9.0)}; call(r_65730, undefined, t138755, uint32_t(2)); }); Value s22_65732 = ({ const Value t138756[] = {Value(0.0), Value(9.0)}; call(r_65730, undefined, t138756, uint32_t(2)); }); Value lean5_65733 = ({ const Value t138757[] = {Value(0.25), Value(0.6)}; call(r_65730, undefined, t138757, uint32_t(2)); });
return Value(function(w10402, "", 2, {lean5_65733, s2_65731, ph_65729, s22_65732, W9_65727}, 2));
}
// function 51726
Value w10416(const Call& c) { Globals& G = *now_; (void)c;   const double ca_65851 = num(c.fn->held_()[0]); const double sa_65852 = num(c.fn->held_()[1]); const Value s0_65853 = c.fn->held_()[2]; const Value s1_65854 = c.fn->held_()[3]; const Value ph_65847 = c.fn->held_()[4]; const Value torn_65855 = c.fn->held_()[5]; const Value p_65849 = c.fn->held_()[6]; const Value gap3_65856 = c.fn->held_()[7];  Value U2_65857 = c[0]; Value Z6_65858 = c[1]; Value lod_65859 = c[2]; 
double x_65860 = ({ double t138877 = (num(U2_65857) * ca_65851); (t138877 + (num(Z6_65858) * sa_65852)); }); double y_65861 = ({ double t138878 = ((-num(U2_65857)) * sa_65852); (t138878 + (num(Z6_65858) * ca_65851)); }); Value m3_65862 = ({ const Value t138879[] = {add(Value((x_65860 * 0.05)), s0_65853), ({ Value t138880 = add(Value((y_65861 * 0.05)), s1_65854); add(t138880, Value((num(ph_65847) * 0.005))); })}; call(G.fb_1746, undefined, t138879, uint32_t(2)); }); double w_65863 = (0.1 * num(m3_65862)); Value n3_65864 = ({ const Value t138881[] = {add(add(Value(((x_65860 * 0.125) * num(torn_65855))), s1_65854), Value(w_65863)), Value(((y_65861 * 0.135) + w_65863))}; call(G.fb_1746, undefined, t138881, uint32_t(2)); }); Value g_65865 = ({ const Value t138882[] = {({ Value t138883 = add(add(Value((x_65860 * 0.15)), s0_65853), Value((0.5 * w_65863))); add(t138883, Value((0.06 * num(n3_65864)))); }), ({ Value t138884 = add(Value((y_65861 * 0.17)), s1_65854); add(t138884, Value((0.06 * num(n3_65864)))); })}; call(G.wo_1747, undefined, t138882, uint32_t(2)); }); Value g2_65866 = ({ const Value t138885[] = {({ Value t138886 = add(Value((x_65860 * 0.36)), s1_65854); add(t138886, Value((0.05 * num(n3_65864)))); }), ({ Value t138887 = add(Value((y_65861 * 0.4)), s0_65853); add(t138887, Value((0.05 * num(n3_65864)))); })}; call(G.wo_1747, undefined, t138885, uint32_t(2)); }); Value f3_65867 = ({ const Value t138888[] = {Value(((x_65860 * 0.44) + (0.12 * num(n3_65864)))), add(Value((y_65861 * 0.52)), s0_65853)}; call(G.fb_1746, undefined, t138888, uint32_t(2)); }); Value e_65868 = ({ const Value t138889[] = {add(Value((x_65860 * 1.25)), s1_65854), Value((y_65861 * 1.5))}; call(G.fb_1746, undefined, t138889, uint32_t(2)); }); double d_65869 = ({ double t138898 = ({ double t138896 = ({ double t138890 = (truthy(get(p_65849, NM(725), SITE(94894))) ? 0.66 : 0.56); (t138890 + (1.15 * num(m3_65862))); }); (t138896 + ({ double t138895 = ({ double t138893 = ({ double t138891 = (0.66 * num(n3_65864)); (t138891 + (0.72 * (num(g_65865) - 0.52))); }); (t138893 + ({ double t138892 = (0.26 * num(lod_65859)); (t138892 * (num(g2_65866) - 0.5)); })); }); (t138895 * num(({ const Value t138894[] = {Value(0.45), Value(1.0), lod_65859}; call(G.mix3_261, undefined, t138894, uint32_t(3)); }))); })); }); (t138898 + ((({ double t138897 = (0.22 * num(f3_65867)); (t138897 + ((0.09 * num(e_65868)) * num(lod_65859))); }) * num(lod_65859)) * num(lod_65859))); });
Value k_65870 = Value(1.0);
if (truthy(get(p_65849, NM(725), SITE(94895)))) {
{
double t_65871 = (1.0 / num(Z6_65858));
(void)(k_65870 = ({ const Value t138899[] = {Value(({ double t138904 = ({ double t138902 = ({ double t138901 = (t_65871 - num(get(p_65849, NM(725), SITE(94896)))); (t138901 - (0.06 * num(({ const Value t138900[] = {Value((((num(U2_65857) * t_65871) * 0.55) + 0.31)), Value(0.4)}; call(G.fb_1746, undefined, t138900, uint32_t(2)); })))); }); (t138902 - (0.016 * num(n3_65864))); }); (t138904 - (({ double t138903 = (0.02 * num(f3_65867)); (t138903 + (0.012 * num(e_65868))); }) * num(lod_65859))); })), Value((-0.006)), Value(0.034)}; call(G.ease_263, undefined, t138899, uint32_t(3)); }));
}
}
(void)(G.A_1748 = Value(({ Value t138909 = ({ const Value t138905[] = {Value(({ Value t138908 = ({ const Value t138906[] = {Value(d_65869), Value((num(gap3_65856) - 0.16)), add(gap3_65856, Value(0.34))}; call(G.ease_263, undefined, t138906, uint32_t(3)); }); (num(t138908) * (0.6 + (0.4 * num(({ const Value t138907[] = {Value(d_65869), Value(0.15), Value(0.62)}; call(G.ease_263, undefined, t138907, uint32_t(3)); }))))); }))}; call(G.clamp4_260, undefined, t138905, uint32_t(1)); }); (num(t138909) * num(k_65870)); })));
(void)(G.H2_1749 = Value(((0.16 * d_65869) * num(lod_65859))));
(void)(G.O_1750 = ({ const Value t138910[] = {({ Value t138912 = ({ const Value t138911[] = {Value(d_65869), Value(0.1), Value(0.92)}; call(G.ease_263, undefined, t138911, uint32_t(3)); }); add(t138912, Value(((0.1 * num(f3_65867)) * num(lod_65859)))); })}; call(G.clamp4_260, undefined, t138910, uint32_t(1)); }));
return undefined;
}
// blend_ 52392
Value w10444(const Call& c) { (void)c;   const Value world_65988 = c.fn->held_()[0]; const Value s2_65989 = c.fn->held_()[1];  Value k_65997 = c[0]; 
return ({ const Value t139143 = world_65988; ({ const Value t139144[] = {s2_65989, Value(function(w10445, "", 1, {k_65997}, 2))}; invoke(t139143, NM(329), SITE(95057), t139144, uint32_t(2)); }); });
}
// pass 52421
Value w10447(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_66015 = c[0]; 
Value stay_66016 = get(get(K2_66015, NM(152), SITE(95088)), NM(1085), SITE(95089)); Value at18_66017 = (truthy(stay_66016) ? get(stay_66016, NM(586), SITE(95090)) : get(K2_66015, NM(154), SITE(95091))); Value l_66018 = get(self, NM(1250), SITE(95092)); Value t_66019 = get(get(K2_66015, NM(152), SITE(95093)), NM(153), SITE(95094));
({ const Value t139187 = self; const Value t139189 = get(t139187, NM(391), SITE(95095)); const double t139190 = (num(t139189) + 1.0); set(t139187, NM(391), Value(t139190), SITE(95096)); t139190; });
bool leap3_66020 = (!truthy(l_66018) || !!truthy(({ const Value t139191 = stay_66016; !truthy(t139191) ? t139191 : get(stay_66016, NM(128), SITE(95097)); })));
if (truthy(l_66018)) {
{
double gap3_66021 = (num(at18_66017) - num(get(l_66018, NM(54), SITE(95098)))); double way4_66022 = std::fabs(({ Value t139192 = get(K2_66015, NM(78), SITE(95099)); (num(t139192) - num(get(l_66018, NM(78), SITE(95100)))); })); double d_66023 = (num(t_66019) - num(get(l_66018, NM(153), SITE(95101)))); double h4_66024 = std::fabs((d_66023 - (24.0 * Jround((d_66023 / 24.0))))); double long4_66025 = Jmax(0.0, gap3_66021);
(void)({ const Value t139194 = ({ const Value t139193[] = {Value(gap3_66021), Value(0.0), Value((truthy(stay_66016) ? 60.0 : 0.25))}; call(G.clamp4_260, undefined, t139193, uint32_t(3)); }); set(self, NM(1271), t139194, SITE(95102)); t139194; });
if (((((gap3_66021 < (-1.0)) || (way4_66022 > (300.0 + (130.0 * long4_66025)))) || (h4_66024 > (0.06 + (0.1 * long4_66025)))) || ((!truthy(stay_66016) && (gap3_66021 > 2.0)) && (way4_66022 > 60.0)))) {
(void)(leap3_66020 = true);
}
}
} else {
(void)({ const double t139195 = 0.0; set(self, NM(1271), Value(t139195), SITE(95103)); t139195; });
}
if (leap3_66020) {
(void)({ const Value t139196 = (truthy(stay_66016) ? at18_66017 : add(at18_66017, Value(0.15))); set(self, NM(1521), t139196, SITE(95104)); t139196; });
}
(void)({ const bool t139197 = less(at18_66017, get(self, NM(1521), SITE(95105)), 2); set(self, NM(128), Value(t139197), SITE(95106)); t139197; });
(void)({ const bool t139200 = ((!truthy(l_66018) || (std::fabs(({ Value t139198 = get(K2_66015, NM(4), SITE(95107)); (num(t139198) - num(get(l_66018, NM(4), SITE(95108)))); })) > 1.0)) || (std::fabs((({ Value t139199 = get(K2_66015, NM(202), SITE(95109)); (num(t139199) / num(get(l_66018, NM(202), SITE(95110)))); }) - 1.0)) > 0.2)); set(self, NM(3092), Value(t139200), SITE(95111)); t139200; });
(void)({ const Value t139201 = made(SHAPE(1729), {at18_66017, get(K2_66015, NM(78), SITE(95112)), t_66019, get(K2_66015, NM(4), SITE(95113)), get(K2_66015, NM(202), SITE(95114))}); set(self, NM(1250), t139201, SITE(95115)); t139201; });
if (truthy(({ const Value t139204 = ({ const bool t139202 = !truthy(stay_66016); !t139202 ? Value(t139202) : l_66018; }); !truthy(t139204) ? t139204 : ({ const bool t139203 = leap3_66020; t139203 ? Value(t139203) : get(self, NM(3092), SITE(95116)); }); }))) {
{
(void)({ const Value t139205 = add(get(self, NM(146), SITE(95117)), Value(24.0)); set(self, NM(1278), t139205, SITE(95118)); t139205; });
(void)({ const Value t139206 = add(get(self, NM(146), SITE(95119)), Value(150.0)); set(self, NM(1042), t139206, SITE(95120)); t139206; });
}
}
if (truthy(({ const Value t139208 = ({ const bool t139207 = leap3_66020; !t139207 ? Value(t139207) : l_66018; }); !truthy(t139208) ? t139208 : Value(!truthy(stay_66016)); }))) {
{
(void)({ const Value t139209 = null; set(self, NM(3085), t139209, SITE(95121)); t139209; });
for (Walk t139210(({ const Value t139211 = get(self, NM(418), SITE(95122)); invoke(t139211, NM(1374), SITE(95123), nullptr, uint32_t(0)); })); t139210.next();) { Value q2_66026 = t139210.now();
if (truthy(get(q2_66026, NM(866), SITE(95124)))) {
{
(void)({ const bool t139212 = true; set(q2_66026, NM(1354), Value(t139212), SITE(95125)); t139212; });
if (truthy(get(q2_66026, NM(1281), SITE(95126)))) {
{
(void)({ const Value t139213 = self; ({ const Value t139214[] = {get(q2_66026, NM(1281), SITE(95127))}; invoke(t139213, NM(508), SITE(95128), t139214, uint32_t(1)); }); });
(void)({ const Value t139215 = null; set(q2_66026, NM(1281), t139215, SITE(95129)); t139215; });
}
}
}
}
}
}
}
if ((Jmod(num(get(self, NM(391), SITE(95130))), 60.0) == 0.0)) {
{
for (Walk t139216(get(self, NM(1273), SITE(95131))); t139216.next();) { const Value t139217 = listOf(t139216.now()); Value id_66027 = element(t139217, 0.0); Value q2_66028 = element(t139217, 1.0);
if (({ Value t139218 = get(q2_66028, NM(146), SITE(95132)); less(t139218, Value((num(get(self, NM(391), SITE(95133))) - 2.0)), 0); })) {
(void)({ const Value t139219 = get(self, NM(1273), SITE(95134)); ({ const Value t139220[] = {id_66027}; invoke(t139219, NM(537), SITE(95135), t139220, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// work 52644
Value w10463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_65981 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
if (!truthy(call(G.DOM8_1814, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
Value rush2_66092 = get(_Heaven_65981->v, NM(1117), SITE(95408));
double left_66093 = (truthy(rush2_66092) ? 300000.0 : (({ Value t139452 = get(self, NM(146), SITE(95410)); less(t139452, ({ const Value t139451 = get(self, NM(1278), SITE(95411)); truthy(t139451) ? t139451 : Value(0.0); }), 0); }) ? (2.5 * G.START2_1807) : (({ Value t139450 = get(self, NM(146), SITE(95409)); less(t139450, Value(G.WARM9_1808), 0); }) ? G.START2_1807 : G.STEADY_1806))); double guard2_66094 = 0.0;
while ((less(get(self, NM(3087), SITE(95412)), Value(0.0), 1) && (left_66093 > 0.0))) {
{
(void)call(G.tileRow_1744, undefined, nullptr, uint32_t(0));
({ const Value t139453 = self; const Value t139455 = get(t139453, NM(3087), SITE(95413)); const double t139456 = (num(t139455) - 1.0); set(t139453, NM(3087), Value(t139456), SITE(95414)); t139456; });
(void)(left_66093 = (left_66093 - 420.0));
}
}
if (truthy(get(self, NM(3087), SITE(95415)))) {
{
(void)({ const bool t139457 = true; set(self, NM(1094), Value(t139457), SITE(95416)); t139457; });
return undefined;
}
}
if ((!truthy(get(self, NM(2092), SITE(95417))) && !truthy(get(self, NM(3086), SITE(95418))))) {
{
for (Walk t139458(({ const Value t139459 = get(self, NM(418), SITE(95419)); invoke(t139459, NM(1374), SITE(95420), nullptr, uint32_t(0)); })); t139458.next();) { Value q2_66095 = t139458.now();
if (truthy(({ const Value t139469 = ({ const Value t139467 = ({ const Value t139465 = ({ const Value t139461 = ({ const Value t139460 = get(q2_66095, NM(126), SITE(95421)); !truthy(t139460) ? t139460 : Value(!truthy(get(q2_66095, NM(127), SITE(95422)))); }); !truthy(t139461) ? t139461 : get(q2_66095, NM(866), SITE(95423)); }); !truthy(t139465) ? t139465 : Value(({ Value t139464 = ({ const Value t139462 = self; ({ const Value t139463[] = {q2_66095}; invoke(t139462, NM(3097), SITE(95424), t139463, uint32_t(1)); }); }); !equal(t139464, get(q2_66095, NM(409), SITE(95425))); })); }); !truthy(t139467) ? t139467 : Value(({ Value t139466 = get(q2_66095, NM(3094), SITE(95426)); less(t139466, Value((num(get(self, NM(146), SITE(95427))) - 1.0)), 3); })); }); !truthy(t139469) ? t139469 : Value(({ Value t139468 = get(self, NM(1554), SITE(95428)); less(t139468, Value((G.MOST7_1809 * 1.1)), 0); })); }))) {
{
(void)({ const Value t139470 = self; ({ const Value t139471[] = {q2_66095}; invoke(t139470, NM(535), SITE(95429), t139471, uint32_t(1)); }); });
break;
}
}
}
}
}
if ((!truthy(get(self, NM(2092), SITE(95430))) && !truthy(get(self, NM(3086), SITE(95431))))) {
{
for (Walk t139472(({ const Value t139473 = get(self, NM(418), SITE(95432)); invoke(t139473, NM(1374), SITE(95433), nullptr, uint32_t(0)); })); t139472.next();) { Value q2_66096 = t139472.now();
if (truthy(({ const Value t139481 = ({ const Value t139479 = ({ const Value t139477 = ({ const Value t139475 = ({ const Value t139474 = get(q2_66096, NM(126), SITE(95434)); !truthy(t139474) ? t139474 : Value(!truthy(get(q2_66096, NM(127), SITE(95435)))); }); !truthy(t139475) ? t139475 : get(q2_66096, NM(866), SITE(95436)); }); !truthy(t139477) ? t139477 : Value(({ Value t139476 = get(q2_66096, NM(3094), SITE(95437)); less(t139476, Value((num(get(self, NM(146), SITE(95438))) - 1.0)), 3); })); }); !truthy(t139479) ? t139479 : Value((({ Value t139478 = get(self, NM(154), SITE(95439)); (num(t139478) - num(get(q2_66096, NM(1280), SITE(95440)))); }) > 1.5)); }); !truthy(t139481) ? t139481 : Value(({ Value t139480 = get(self, NM(1554), SITE(95441)); less(t139480, Value((G.MOST7_1809 * 0.8)), 0); })); }))) {
{
(void)({ const Value t139482 = self; ({ const Value t139483[] = {q2_66096}; invoke(t139482, NM(535), SITE(95442), t139483, uint32_t(1)); }); });
break;
}
}
}
}
}
if (truthy(({ const bool t139484 = !truthy(get(self, NM(2092), SITE(95443))); !t139484 ? Value(t139484) : get(self, NM(3086), SITE(95444)); }))) {
{
Value q2_66097 = get(self, NM(3086), SITE(95445));
(void)({ const Value t139488 = made(SHAPE(1734), {q2_66097, ({ const Value t139485[] = {get(q2_66097, NM(57), SITE(95446)), get(q2_66097, NM(821), SITE(95447)), get(q2_66097, NM(1215), SITE(95448)), get(q2_66097, NM(137), SITE(95449)), get(q2_66097, NM(2814), SITE(95450)), ({ const Value t139486 = self; ({ const Value t139487[] = {q2_66097, get(q2_66097, NM(409), SITE(95451))}; invoke(t139486, NM(3098), SITE(95452), t139487, uint32_t(2)); }); })}; call(G.shape5_7174, undefined, t139485, uint32_t(6)); })}); set(self, NM(2092), t139488, SITE(95453)); t139488; });
}
}
if (truthy(({ const bool t139489 = !truthy(get(self, NM(3085), SITE(95454))); !t139489 ? Value(t139489) : get(self, NM(87), SITE(95455)); }))) {
(void)({ const Value t139490 = made(SHAPE(1732), {get(self, NM(87), SITE(95456)), Value(0.0)}); set(self, NM(3085), t139490, SITE(95457)); t139490; });
}
if (truthy(get(self, NM(3085), SITE(95458)))) {
{
Value d_66098 = get(self, NM(3085), SITE(95459)); Value q2_66099 = get(d_66098, NM(763), SITE(95460)); double all6_66100 = ({ Value t139491 = get(q2_66099, NM(821), SITE(95461)); (num(t139491) * num(get(q2_66099, NM(1215), SITE(95462)))); });
if (!truthy(get(d_66098, NM(1211), SITE(95463)))) {
{
(void)({ const Value t139492 = self; ({ const Value t139493[] = {q2_66099}; invoke(t139492, NM(269), SITE(95464), t139493, uint32_t(1)); }); });
(void)({ const Value t139494 = get(self, NM(3088), SITE(95465)); set(d_66098, NM(3088), t139494, SITE(95466)); t139494; });
(void)({ const Value t139497 = ({ const Value t139495 = self; ({ const Value t139496[] = {q2_66099}; invoke(t139495, NM(890), SITE(95467), t139496, uint32_t(1)); }); }); set(d_66098, NM(1211), t139497, SITE(95468)); t139497; });
(void)({ const Value t139501 = ({ const Value t139498 = self; ({ const Value t139499[] = {q2_66099, ({ const Value t139500 = rush2_66092; truthy(t139500) ? t139500 : get(self, NM(128), SITE(95469)); })}; invoke(t139498, NM(408), SITE(95470), t139499, uint32_t(2)); }); }); set(d_66098, NM(578), t139501, SITE(95471)); t139501; });
}
}
double to2_66101 = Jmin(all6_66100, num(({ Value t139507 = get(d_66098, NM(141), SITE(95472)); add(t139507, Value(({ double t139506 = (truthy(({ const Value t139504 = rush2_66092; truthy(t139504) ? t139504 : Value(({ Value t139503 = get(self, NM(146), SITE(95473)); less(t139503, ({ const Value t139502 = get(self, NM(1278), SITE(95474)); truthy(t139502) ? t139502 : Value(0.0); }), 0); })); })) ? all6_66100 : 0.0); Jmax(t139506, (({ Value t139505 = get(self, NM(146), SITE(95475)); less(t139505, Value(G.WARM9_1808), 0); }) ? 120000.0 : 34000.0)); }))); })));
if (truthy(get(d_66098, NM(1211), SITE(95476)))) {
(void)({ const Value t139508[] = {get(q2_66099, NM(126), SITE(95477)), get(q2_66099, NM(127), SITE(95478)), get(d_66098, NM(578), SITE(95479)), get(get(d_66098, NM(1211), SITE(95480)), NM(596), SITE(95481)), get(self, NM(3088), SITE(95482)), get(self, NM(1825), SITE(95483)), get(d_66098, NM(141), SITE(95484)), Value(to2_66101)}; call(G.tint3_7175, undefined, t139508, uint32_t(8)); });
}
(void)(left_66093 = ({ double t139509 = left_66093; (t139509 - ((to2_66101 - num(get(d_66098, NM(141), SITE(95485)))) * 0.012)); }));
(void)({ const double t139510 = to2_66101; set(d_66098, NM(141), Value(t139510), SITE(95486)); t139510; });
if ((to2_66101 >= all6_66100)) {
{
(void)({ const Value t139511 = self; ({ const Value t139512[] = {q2_66099, d_66098}; invoke(t139511, NM(594), SITE(95487), t139512, uint32_t(2)); }); });
(void)({ const Value t139513 = null; set(self, NM(3085), t139513, SITE(95488)); t139513; });
}
}
}
}
while (truthy(({ const Value t139516 = ({ const Value t139514 = get(self, NM(2092), SITE(95489)); !truthy(t139514) ? t139514 : Value((left_66093 > 0.0)); }); !truthy(t139516) ? t139516 : Value((({ const double t139515 = guard2_66094; guard2_66094 = (t139515 + 1.0); t139515; }) < 4000.0)); }))) {
{
Value j_66102 = get(self, NM(2092), SITE(95490)); Value r_66103 = ({ const Value t139517 = get(j_66102, NM(266), SITE(95491)); invoke(t139517, NM(535), SITE(95492), nullptr, uint32_t(0)); });
if (!truthy(get(r_66103, NM(1033), SITE(95493)))) {
{
(void)(left_66093 = ({ double t139519 = left_66093; (t139519 - ({ Value t139518 = get(r_66103, NM(536), SITE(95494)); (num(t139518) * num(get(get(get(j_66102, NM(763), SITE(95495)), NM(1018), SITE(95496)), NM(564), SITE(95497)))); })); }));
continue;
}
}
Value q2_66104 = get(j_66102, NM(763), SITE(95498));
(void)({ const Value t139520 = self; const Value t139522 = get(t139520, NM(1554), SITE(95499)); const Value t139523 = add(t139522, Value(({ Value t139524 = get(q2_66104, NM(821), SITE(95500)); (num(t139524) * num(get(q2_66104, NM(1215), SITE(95501)))); }))); set(t139520, NM(1554), t139523, SITE(95502)); t139523; });
if (truthy(get(j_66102, NM(535), SITE(95503)))) {
{
(void)({ const Value t139525 = get(r_66103, NM(536), SITE(95504)); set(q2_66104, NM(127), t139525, SITE(95505)); t139525; });
(void)({ const Value t139526 = get(j_66102, NM(409), SITE(95506)); set(q2_66104, NM(3093), t139526, SITE(95507)); t139526; });
(void)({ const double t139527 = 0.0; set(q2_66104, NM(578), Value(t139527), SITE(95508)); t139527; });
(void)({ const Value t139528 = get(self, NM(154), SITE(95509)); set(q2_66104, NM(131), t139528, SITE(95510)); t139528; });
}
} else {
{
(void)({ const Value t139529 = get(r_66103, NM(536), SITE(95511)); set(q2_66104, NM(126), t139529, SITE(95512)); t139529; });
(void)({ const Value t139530 = get(self, NM(146), SITE(95513)); set(q2_66104, NM(54), t139530, SITE(95514)); t139530; });
}
}
(void)({ const Value t139531 = null; set(self, NM(2092), t139531, SITE(95515)); t139531; });
}
}
(void)({ const bool t139536 = !!truthy(({ const Value t139535 = ({ const Value t139533 = ({ const Value t139532 = get(self, NM(3086), SITE(95516)); truthy(t139532) ? t139532 : get(self, NM(3085), SITE(95517)); }); truthy(t139533) ? t139533 : get(self, NM(87), SITE(95518)); }); truthy(t139535) ? t139535 : ({ const Value t139534 = get(self, NM(2092), SITE(95519)); !truthy(t139534) ? t139534 : Value(!truthy(get(get(self, NM(2092), SITE(95520)), NM(535), SITE(95521)))); }); })); set(self, NM(1094), Value(t139536), SITE(95522)); t139536; });
if (truthy(({ const Value t139540 = ({ const Value t139538 = get(self, NM(1094), SITE(95523)); !truthy(t139538) ? t139538 : Value(({ Value t139537 = get(self, NM(146), SITE(95524)); less(t139537, get(self, NM(1042), SITE(95525)), 0); })); }); !truthy(t139540) ? t139540 : Value(({ Value t139539 = get(self, NM(1278), SITE(95526)); less(t139539, get(self, NM(146), SITE(95527)), 1); })); }))) {
(void)({ const Value t139541 = add(get(self, NM(146), SITE(95528)), Value(3.0)); set(self, NM(1278), t139541, SITE(95529)); t139541; });
}
(void)({ const Value t139542 = null; set(self, NM(3086), t139542, SITE(95530)); t139542; });
(void)({ const double t139543 = 0.0; set(self, NM(2491), Value(t139543), SITE(95531)); t139543; });
(void)({ const Value t139544 = null; set(self, NM(87), t139544, SITE(95532)); t139544; });
(void)({ const double t139545 = 0.0; set(self, NM(1198), Value(t139545), SITE(95533)); t139545; });
if (((Jmod(num(get(self, NM(146), SITE(95534))), 40.0) == 0.0) || ({ Value t139546 = get(self, NM(1554), SITE(95535)); less(t139546, Value(G.MOST7_1809), 1); }))) {
{
for (Walk t139547(get(self, NM(418), SITE(95536))); t139547.next();) { const Value t139548 = listOf(t139547.now()); Value k_66105 = element(t139548, 0.0); Value q2_66106 = element(t139548, 1.0);
if (({ Value t139551 = get(q2_66106, NM(3094), SITE(95537)); less(t139551, Value(({ Value t139550 = get(self, NM(146), SITE(95538)); (num(t139550) - (({ Value t139549 = get(self, NM(1554), SITE(95539)); less(t139549, Value(G.MOST7_1809), 1); }) ? 2.0 : 260.0)); })), 0); })) {
(void)({ const Value t139552 = self; ({ const Value t139553[] = {k_66105, q2_66106}; invoke(t139552, NM(1084), SITE(95540), t139553, uint32_t(2)); }); });
}
}
}
}
return undefined;
}
// television 56548
Value w10742(const Call& c) { Globals& G = *now_; (void)c;     Value p_68033 = c[0]; Value s2_68034 = c[1]; 
(void)({ const Value t144420 = p_68033; ({ const Value t144421[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3988)}; invoke(t144420, NM(158), SITE(99507), t144421, uint32_t(5)); }); });
(void)({ const Value t144422 = p_68033; ({ const Value t144423[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t144424 = p_68033; ({ const Value t144425[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(7414)}), listed({Value(1.0), TX(7415)})}; invoke(t144424, NM(266), SITE(99508), t144425, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t144422, NM(158), SITE(99509), t144423, uint32_t(7)); }); });
(void)({ const Value t144426 = p_68033; ({ const Value t144427[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5843), Value(1.0), Value(0.04)}; invoke(t144426, NM(158), SITE(99510), t144427, uint32_t(7)); }); });
for (Walk t144428(listed({Value(0.37), Value(0.28)})); t144428.next();) { Value y_68035 = t144428.now();
{
(void)({ const Value t144429 = p_68033; ({ const Value t144430[] = {Value(0.53), y_68035, Value(0.026), TX(7416)}; invoke(t144429, NM(143), SITE(99511), t144430, uint32_t(4)); }); });
(void)({ const Value t144431 = p_68033; ({ const Value t144432[] = {listed({listed({Value(0.53), y_68035}), listed({Value(0.53), add(y_68035, Value(0.02))})}), G.BLACK5_1893, Value(0.008)}; invoke(t144431, NM(204), SITE(99512), t144432, uint32_t(3)); }); });
}
}
{ double n3_68036 = 0.0;
for (; (n3_68036 < 5.0); (n3_68036 = (n3_68036 + 1.0))) {
(void)({ const Value t144434 = p_68033; ({ const Value t144435[] = {listed({listed({Value(0.495), Value((0.1 + (n3_68036 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_68036 * 0.025)))})}), TX(3988), Value(0.008)}; invoke(t144434, NM(204), SITE(99513), t144435, uint32_t(3)); }); });
} }
for (Walk t144436(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t144436.next();) { Value e_68037 = t144436.now();
{
(void)({ const Value t144437 = p_68033; ({ const Value t144438[] = {listed({listed({Value(0.31), Value(0.47)}), e_68037}), TX(7417), Value(0.01)}; invoke(t144437, NM(204), SITE(99514), t144438, uint32_t(3)); }); });
(void)({ const Value t144439 = p_68033; ({ Arr* t144440 = array(4); spread(t144440, e_68037); t144440->push(Value(0.01)); t144440->push(TX(7417)); t144440->push(Value(0.0)); const Value t144440r = invoke(t144439, NM(143), SITE(99515), t144440->a, uint32_t(t144440->n)); keep(t144440); t144440r; }); });
}
}
if (truthy(get(s2_68034, NM(742), SITE(99516)))) {
{
(void)({ const Value t144441 = p_68033; ({ const Value t144442[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(7418), Value(0.02)}; invoke(t144441, NM(204), SITE(99517), t144442, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t144443 = p_68033; ({ const Value t144444[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w10743, "", 1, {s2_68034}, 2)), Value(0.035)}; invoke(t144443, NM(317), SITE(99518), t144444, uint32_t(6)); }); });
(void)({ const Value t144445 = p_68033; ({ const Value t144446[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(1759), Value(0.008)}; invoke(t144445, NM(204), SITE(99519), t144446, uint32_t(3)); }); });
return undefined;
}
// function 56961
Value w10795(const Call& c) { Globals& G = *now_; (void)c;     Value p2_68182 = c[0]; 
return ({ const Value t144878[] = {p2_68182}; call(G.gearbox_1908, undefined, t144878, uint32_t(1)); });
}
// function 58712
Value w10912(const Call& c) { (void)c;     Value v_68764 = c[0]; 
return Value(std::exp((-Jpow((num(v_68764) / 62.0), 1.9))));
}
// function 61395
Value w11108(const Call& c) { Globals& G = *now_; (void)c;   const Value end2_69912 = c.fn->held_()[0]; const Value K2_69904 = c.fn->held_()[1]; const Value wallc_69908 = c.fn->held_()[2];  Value x_69921 = c[0]; Value i_69922 = c[1]; Value h4_69923 = c[2]; 
if (less(x_69921, end2_69912, 1)) {
return undefined;
}
for (Walk t148930(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t148930.next();) { const Value t148931 = listOf(t148930.now()); Value d0_69924 = element(t148931, 0.0); Value d1_69925 = element(t148931, 1.0);
{
Value y_69926 = get(get(K2_69904, NM(1856), SITE(101973)), NM(279), SITE(101974));
(void)({ const Value t148932 = K2_69904; ({ const Value t148933[] = {x_69921, add(x_69921, Value(8.0)), d0_69924, d1_69925, y_69926, y_69926, ({ const Value t148934[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim_2106, undefined, t148934, uint32_t(2)); })}; invoke(t148932, NM(462), SITE(101975), t148933, uint32_t(7)); }); });
(void)({ const Value t148935 = K2_69904; ({ const Value t148936[] = {Value((num(x_69921) - 0.2)), add(x_69921, Value(0.2)), d0_69924, d1_69925, Value((num(y_69926) - 0.3)), Value((num(y_69926) - 0.3)), ({ const Value t148937[] = {wallc_69908, Value(0.5)}; call(G.dim_2106, undefined, t148937, uint32_t(2)); })}; invoke(t148935, NM(462), SITE(101976), t148936, uint32_t(7)); }); });
}
}
(void)({ const Value t148938 = K2_69904; ({ const Value t148939[] = {Value((num(x_69921) - 0.2)), add(x_69921, Value(0.2)), Value((num(get(get(K2_69904, NM(1856), SITE(101977)), NM(279), SITE(101978))) - 0.3)), get(get(K2_69904, NM(1856), SITE(101979)), NM(279), SITE(101980)), Value(0.0), ({ const Value t148940[] = {wallc_69908, Value(0.8)}; call(G.dim_2106, undefined, t148940, uint32_t(2)); })}; invoke(t148938, NM(367), SITE(101981), t148939, uint32_t(6)); }); });
for (Walk t148941(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t148941.next();) { const Value t148942 = listOf(t148941.now()); Value d_69927 = element(t148942, 0.0); Value long4_69928 = element(t148942, 1.0);
{
bool on13_69929 = less(({ const Value t148943[] = {d_69927}; call(h4_69923, undefined, t148943, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t148944 = K2_69904; ({ const Value t148945[] = {Value((num(add(x_69921, Value(4.0))) - num(long4_69928))), add(add(x_69921, Value(4.0)), long4_69928), d_69927, add(d_69927, Value(0.16)), Value((num(get(get(K2_69904, NM(1856), SITE(101982)), NM(279), SITE(101983))) - 0.2)), Value((num(get(get(K2_69904, NM(1856), SITE(101984)), NM(279), SITE(101985))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t148944, NM(113), SITE(101986), t148945, uint32_t(7)); }); });
(void)({ const Value t148946 = K2_69904; ({ const Value t148947[] = {Value((num(add(x_69921, Value(4.0))) - num(long4_69928))), add(add(x_69921, Value(4.0)), long4_69928), d_69927, add(d_69927, Value(0.16)), Value((num(get(get(K2_69904, NM(1856), SITE(101987)), NM(279), SITE(101988))) - 0.21)), Value((num(get(get(K2_69904, NM(1856), SITE(101989)), NM(279), SITE(101990))) - 0.21)), (on13_69929 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_69929 ? 2.0 : 3.0))}; invoke(t148946, NM(462), SITE(101991), t148947, uint32_t(8)); }); });
(void)({ const Value t148948 = K2_69904; ({ const Value t148949[] = {Value((num(add(x_69921, Value(4.0))) - num(long4_69928))), add(add(x_69921, Value(4.0)), long4_69928), Value((num(get(get(K2_69904, NM(1856), SITE(101992)), NM(279), SITE(101993))) - 0.2)), Value((num(get(get(K2_69904, NM(1856), SITE(101994)), NM(279), SITE(101995))) - 0.12)), Value((num(d_69927) - 0.01)), (on13_69929 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_69929 ? 2.0 : 3.0))}; invoke(t148948, NM(367), SITE(101996), t148949, uint32_t(7)); }); });
if ((on13_69929 && (Jmod(num(i_69922), 2.0) == 0.0))) {
(void)({ const Value t148950 = get(K2_69904, NM(288), SITE(101997)); ({ const Value t148951[] = {made(SHAPE(1790), {add(x_69921, Value(4.0)), d_69927, Value((num(get(get(K2_69904, NM(1856), SITE(101998)), NM(279), SITE(101999))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(665), {Value(1.0)})})}; invoke(t148950, NM(2), SITE(102000), t148951, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t148952[] = {Value(3.0)}; call(h4_69923, undefined, t148952, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t148953 = get(K2_69904, NM(288), SITE(102001)); ({ const Value t148954[] = {made(SHAPE(1791), {add(x_69921, Value(2.0)), Value((-3.45)), Value((num(get(get(K2_69904, NM(1856), SITE(102002)), NM(279), SITE(102003))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(1792), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t148953, NM(2), SITE(102004), t148954, uint32_t(1)); }); });
}
return undefined;
}
// L5 62416
double f11127(double q2_70051, double T03_70045) { 
return ((T03_70045 + 1.0) + Jmin(5.0, Jmax(0.0, q2_70051)));
}
// spotOf 62892
Value w11184(const Call& c) { Globals& G = *now_; (void)c;     Value w_70413 = c[0]; Value s2_70414 = c[1]; Value t_70415 = c[2]; Value d_70416 = c[3]; Value el2_70417 = c[4]; Value here3_70418 = c[5]; 
Value a2_70419 = ({ Value t149873; t149873 = ({ const Value t149875 = get(({ const Value t149874[] = {w_70413}; call(G.heavenOf_1817, undefined, t149874, uint32_t(1)); }), NM(121), SITE(102535)); if (t149875.none()) goto L149872; get(t149875, NM(126), SITE(102536)); }); L149872: t149873; });
if (truthy(({ const Value t149877 = ({ const bool t149876 = !truthy(a2_70419); t149876 ? Value(t149876) : get(get(w_70413, NM(79), SITE(102537)), NM(1025), SITE(102538)); }); truthy(t149877) ? t149877 : Value(less(el2_70417, Value(3.0), 0)); }))) {
return Value(0.0);
}
Value dark5_70420 = ({ const Value t149878[] = {Value(({ const double t149881 = ({ Value t149879 = get(a2_70419, NM(725), SITE(102539)); Value t149880 = get(a2_70419, NM(196), SITE(102540)); Jmax(Jmax(num(t149879), num(t149880)), (0.8 * num(get(a2_70419, NM(1231), SITE(102541))))); }); truthy(t149881) ? t149881 : 0.0; }))}; call(G.clamp4_260, undefined, t149878, uint32_t(1)); }); double back6_70421 = ({ Value t149884 = ({ const Value t149882[] = {Value((-std::cos(num(d_70416)))), Value((-0.2)), Value(0.5)}; call(G.ease_263, undefined, t149882, uint32_t(3)); }); Jmax(Jmax(num(t149884), (0.85 * num(({ const Value t149883[] = {el2_70417, Value(26.0), Value(44.0)}; call(G.ease_263, undefined, t149883, uint32_t(3)); })))), 0.55); });
return Value(({ double t149893 = ({ double t149890 = ({ double t149886 = (num(dark5_70420) * back6_70421); (t149886 * num(({ const Value t149885[] = {el2_70417, Value(3.0), Value(10.0)}; call(G.ease_263, undefined, t149885, uint32_t(3)); }))); }); (t149890 * num(({ const Value t149887[] = {({ const Value t149888[] = {get(w_70413, NM(137), SITE(102542)), Value(884.0), Value(({ double t149889 = (num(s2_70414) / 7000.0); (t149889 + (num(t_70415) * 0.8)); }))}; call(G.noise_265, undefined, t149888, uint32_t(3)); }), Value((-0.25)), Value(0.12)}; call(G.ease_263, undefined, t149887, uint32_t(3)); }))); }); (t149893 * (1.0 - num(({ const Value t149891[] = {({ const Value t149892 = get(here3_70418, NM(134), SITE(102543)); truthy(t149892) ? t149892 : Value(0.0); }), Value(0.02), Value(0.2)}; call(G.ease_263, undefined, t149891, uint32_t(3)); })))); }));
}
// river3 67635
Value w11197(const Call& c) { (void)c;     Value K2_70465 = c[0]; 
return ({ const Value t150049 = get(({ Value t150047 = get(K2_70465, NM(400), SITE(102633)); element(t150047, get(K2_70465, NM(401), SITE(102634))); }), NM(464), SITE(102635)); truthy(t150049) ? t150049 : get(({ Value t150048 = get(K2_70465, NM(400), SITE(102636)); element(t150048, get(K2_70465, NM(403), SITE(102637))); }), NM(464), SITE(102638)); });
}
// scree 67759
Value w11211(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70594 = c[0]; Value P15_70595 = c[1]; Value w_70596 = c[2]; Value h4_70597 = c[3]; Value s2_70598 = c[4]; Value t150266 = c[5]; if (t150266.undef()) t150266 = listed({Value(172.0), Value(164.0), Value(150.0)}); Value col_70599 = t150266; 
Value l_70600 = listed({listed({Value((((-num(w_70596)) * 1.25) - 260.0)), Value((-190.0))}), listed({Value(((-num(w_70596)) - 30.0)), Value((-20.0))}), listed({Value((-num(w_70596))), Value((-8.0))})});
{ double e_70601 = 0.0;
for (; (e_70601 <= 16.0); (e_70601 = (e_70601 + 1.0))) {
{
double u_70602 = (e_70601 / 16.0);
(void)({ const Value t150268 = l_70600; ({ const Value t150269[] = {listed({Value(({ double t150270 = (-num(w_70596)); (t150270 + ((2.0 * num(w_70596)) * u_70602)); })), Value(({ double t150272 = (num(h4_70597) * Jpow(std::sin((M_PI * u_70602)), 0.7)); (t150272 * (0.7 + (0.5 * num(({ const Value t150271[] = {s2_70598, Value((70.0 + e_70601))}; call(G.hash_264, undefined, t150271, uint32_t(2)); }))))); }))})}; invoke(t150268, NM(2), SITE(102750), t150269, uint32_t(1)); }); });
}
} }
(void)({ const Value t150273 = l_70600; ({ const Value t150274[] = {listed({w_70596, Value((-8.0))}), listed({add(w_70596, Value(30.0)), Value((-20.0))}), listed({Value(((num(w_70596) * 1.25) + 260.0)), Value((-190.0))})}; invoke(t150273, NM(2), SITE(102751), t150274, uint32_t(3)); }); });
(void)({ const Value t150275 = P15_70595; ({ const Value t150276[] = {l_70600, ({ const Value t150277 = K2_70594; ({ const Value t150278[] = {col_70599, Value(0.7)}; invoke(t150277, NM(310), SITE(102752), t150278, uint32_t(2)); }); }), Value(false)}; invoke(t150275, NM(275), SITE(102753), t150276, uint32_t(3)); }); });
return undefined;
}
// has 69037
Value w11348(const Call& c) { (void)c;     Value R5_71427 = c[0]; 
return get(R5_71427, NM(1953), SITE(104135));
}
// gelato 69603
Value w11410(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71618 = c[0]; Value q2_71619 = c[1]; Value T6_71620 = c[2]; 
if ((!truthy(({ const Value t152797[] = {K2_71618}; call(G.warm6_2324, undefined, t152797, uint32_t(1)); })) || less(get(get(K2_71618, NM(151), SITE(104346)), NM(134), SITE(104347)), Value(0.3), 1))) {
return undefined;
}
Value P15_71621 = f139(K2_71618, T6_71620, undefined);
(void)({ const Value t152798[] = {P15_71621, Value((-1.2)), Value(2.4), listed({Value(214.0), Value(120.0), Value(130.0)}), listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(226.0), Value(222.0), Value(212.0)})}; call(G.stall2_2329, undefined, t152798, uint32_t(6)); });
for (Walk t152799(listed({Value((-0.8)), Value(0.8)})); t152799.next();) { Value a2_71622 = t152799.now();
(void)({ const Value t152800 = P15_71621; ({ const Value t152801[] = {a2_71622, Value(0.3), Value(0.3), listed({Value(70.0), Value(64.0), Value(60.0)})}; invoke(t152800, NM(262), SITE(104348), t152801, uint32_t(4)); }); });
}
(void)({ const Value t152802[] = {P15_71621, TX(7769), Value(0.0), Value(2.92), Value(0.55), listed({Value(160.0), Value(66.0), Value(78.0)})}; call(G.board3_2332, undefined, t152802, uint32_t(6)); });
if (truthy(({ const Value t152803[] = {K2_71618}; call(G.out4_2323, undefined, t152803, uint32_t(1)); }))) {
{
(void)({ const Value t152804[] = {K2_71618, q2_71619, Value((-2.0)), made(SHAPE(1815), {Value(1.0), TX(2235)})}; call(G.one3_2326, undefined, t152804, uint32_t(4)); });
{ double e_71623 = 0.0;
for (; (e_71623 < 4.0); (e_71623 = (e_71623 + 1.0))) {
(void)({ const Value t152806 = K2_71618; ({ const Value t152807[] = {({ Value t152808 = add(get(q2_71619, NM(78), SITE(104349)), Value(2.2)); add(t152808, Value((e_71623 * 0.95))); }), get(q2_71619, NM(139), SITE(104350)), (truthy(double(i32(e_71623) & i32(1.0))) ? ({ const Value t152809[] = {K2_71618, ({ Value t152810 = get(q2_71619, NM(141), SITE(104351)); add(t152810, Value(e_71623)); }), made(SHAPE(260), {Value((-1.0))})}; call(G.kids_475, undefined, t152809, uint32_t(3)); }) : ({ Obj* t152811 = object(3); copyInto(t152811, ({ const Value t152812 = K2_71618; ({ const Value t152813[] = {({ Value t152814 = get(q2_71619, NM(141), SITE(104352)); add(t152814, Value(e_71623)); })}; invoke(t152812, NM(379), SITE(104353), t152813, uint32_t(1)); }); })); t152811->put(NM(145), Value((-1.0))); t152811->put(NM(58), ((e_71623 == 0.0) ? TX(977) : ({ 0.0; undefined; }))); Value{t152811}; }))}; invoke(t152806, NM(157), SITE(104354), t152807, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// sunSide 70800
Value w11532(const Call& c) { (void)c;     Value K2_72160 = c[0]; 
double d_72161 = ({ Value t153920 = get(get(get(K2_72160, NM(347), SITE(104960)), NM(292), SITE(104961)), NM(353), SITE(104962)); (num(t153920) - (num(({ const Value t153918 = get(K2_72160, NM(150), SITE(104963)); ({ const Value t153919[] = {get(K2_72160, NM(78), SITE(104964))}; invoke(t153918, NM(455), SITE(104965), t153919, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_72161) >= 0.0) ? 1.0 : (-1.0)));
}
// straight 71656
Value w11581(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72519 = c[0]; Value q2_72520 = c[1]; Value T6_72521 = c[2]; 
return ({ const Value t155296[] = {K2_72519, get(T6_72521, NM(7), SITE(105831)), get(T6_72521, NM(8), SITE(105832)), get(T6_72521, NM(265), SITE(105833)), get(T6_72521, NM(269), SITE(105834))}; call(G.pen4_2359, undefined, t155296, uint32_t(5)); });
}
// cross 71841
Value w11616(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72686 = c[0]; Value q2_72687 = c[1]; Value T6_72688 = c[2]; 
Value P15_72689 = ({ const Value t155734[] = {K2_72686, q2_72687, T6_72688}; call(G.straight_2396, undefined, t155734, uint32_t(3)); }); Value w_72690 = ({ const Value t155735 = T6_72688; ({ const Value t155736[] = {listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t155735, NM(182), SITE(106152), t155736, uint32_t(1)); }); });
(void)({ const Value t155737 = P15_72689; ({ const Value t155738[] = {Value((-0.05)), Value(0.0), Value(0.1), Value(1.0), w_72690}; invoke(t155737, NM(113), SITE(106153), t155738, uint32_t(5)); }); });
(void)({ const Value t155739 = P15_72689; ({ const Value t155740[] = {Value((-0.32)), Value(0.62), Value(0.64), Value(0.1), w_72690}; invoke(t155739, NM(113), SITE(106154), t155740, uint32_t(5)); }); });
for (Walk t155741(listed({listed({Value((-0.12)), Value(0.12), listed({Value(214.0), Value(74.0), Value(84.0)})}), listed({Value(0.1), Value(0.1), listed({Value(230.0), Value(178.0), Value(70.0)})}), listed({Value(0.0), Value(0.2), listed({Value(206.0), Value(92.0), Value(150.0)})}), listed({Value(0.02), Value(0.66), listed({Value(220.0), Value(84.0), Value(70.0)})})})); t155741.next();) { const Value t155742 = listOf(t155741.now()); Value a2_72691 = element(t155742, 0.0); Value b_72692 = element(t155742, 1.0); Value col_72693 = element(t155742, 2.0);
(void)({ const Value t155743 = P15_72689; ({ const Value t155744[] = {a2_72691, b_72692, Value(0.07), ({ const Value t155745 = T6_72688; ({ const Value t155746[] = {col_72693}; invoke(t155745, NM(182), SITE(106155), t155746, uint32_t(1)); }); })}; invoke(t155743, NM(262), SITE(106156), t155744, uint32_t(4)); }); });
}
return undefined;
}
// jeffrey 72380
Value w11684(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t156456[] = {Value(6.0), G.jeffrey_2431}; call(G.set5_2426, undefined, t156456, uint32_t(2)); });
}
// function 73162
Value w11732(const Call& c) { (void)c;   const Value k_73197 = c.fn->held_()[0];  Value q2_73198 = c[0]; 
return ({ const Value t156750 = k_73197; ({ const Value t156751[] = {element(q2_73198, 0.0)}; invoke(t156750, NM(306), SITE(106773), t156751, uint32_t(1)); }); });
}
// dip 73677
Value w11751(const Call& c) { Globals& G = *now_; (void)c;     Value z_73226 = c[0]; 
return Value((232.0 * num(({ const Value t156770[] = {z_73226, Value(5000.0), Value(14500.0)}; call(G.ease_263, undefined, t156770, uint32_t(3)); }))));
}
// cars2 74135
Value w11780(const Call& c) { (void)c;     Value K2_73328 = c[0]; Value i_73329 = c[1]; Value z_73330 = c[2]; Value l_73331 = c[3]; 
for (Walk t156883(l_73331); t156883.next();) { const Value t156884 = listOf(t156883.now()); Value d_73332 = element(t156884, 0.0); Value k_73333 = element(t156884, 1.0); Value paint4_73334 = element(t156884, 2.0); Value t156885 = element(t156884, 3.0); if (t156885.undef()) t156885 = Value(1.0); Value dir_73335 = t156885; Value t156886 = element(t156884, 4.0); if (t156886.undef()) t156886 = Value(4.7); Value len3_73336 = t156886;
(void)({ const Value t156887 = K2_73328; ({ const Value t156888[] = {made(SHAPE(507), {k_73333, add(get(i_73329, NM(78), SITE(106825)), d_73332), dir_73335, Value(0.0), len3_73336, paint4_73334, Value(0.0), Value(1.0), Value(true)}), z_73330, Value(function(w11781, "", 1, {K2_73328, z_73330}, 2))}; invoke(t156887, NM(1583), SITE(106826), t156888, uint32_t(3)); }); });
}
return undefined;
}
// function 74847
Value w11852(const Call& c) { (void)c;   const double a2_73806 = num(c.fn->held_()[0]);  Value b_73807 = c[0]; 
return listed({listed({add(Value(a2_73806), b_73807), Value(0.4)}), listed({add(Value(a2_73806), b_73807), Value(4.0)})});
}
// function 75924
Value w11971(const Call& c) { (void)c;   const Value K2_74497 = c.fn->held_()[0]; const Value q2_74498 = c.fn->held_()[1];  Value X_74504 = c[0]; 
return ({ const Value t160043 = get(K2_74497, NM(79), SITE(108764)); ({ const Value t160044[] = {X_74504, get(q2_74498, NM(139), SITE(108765))}; invoke(t160043, NM(54), SITE(108766), t160044, uint32_t(2)); }); });
}
// function 76029
Value w11982(const Call& c) { (void)c;     Value a2_74575 = c[0]; 
return listed({listed({a2_74575, Value(1.02)}), listed({a2_74575, Value(1.36)})});
}
// yardsale 76169
Value w11996(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74651 = c[0]; Value q2_74652 = c[1]; Value T6_74653 = c[2]; 
Value P15_74654 = f139(K2_74651, T6_74653, undefined);
(void)({ const Value t160378[] = {P15_74654, Value((-3.4)), Value(2.4)}; call(G.table5_2545, undefined, t160378, uint32_t(3)); });
(void)({ const Value t160379[] = {P15_74654, Value(0.2), Value(2.4)}; call(G.table5_2545, undefined, t160379, uint32_t(3)); });
{ double e_74655 = 0.0;
for (; (e_74655 < 9.0); (e_74655 = (e_74655 + 1.0))) {
(void)({ const Value t160381 = P15_74654; ({ const Value t160382[] = {Value(({ double t160383 = ((-3.3) + (Jmod(e_74655, 5.0) * 0.46)); (t160383 + ((e_74655 > 4.0) ? 3.7 : 0.0)); })), Value(0.8), Value(0.3), Value((0.2 + (0.3 * num(({ const Value t160384[] = {Value(e_74655), get(q2_74652, NM(141), SITE(108975))}; call(G.hash_264, undefined, t160384, uint32_t(2)); }))))), ({ Value t160385 = listed({listed({Value(190.0), Value(70.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(150.0)}), listed({Value(220.0), Value(190.0), Value(100.0)}), listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(180.0), Value(120.0), Value(160.0)})}); element(t160385, Jmod(e_74655, 5.0)); }), Value(false)}; invoke(t160381, NM(113), SITE(108976), t160382, uint32_t(6)); }); });
} }
(void)({ const Value t160386 = P15_74654; ({ const Value t160387[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(1.6)}), listed({Value(5.6), Value(1.6)}), listed({Value(5.6), Value(0.0)})})}), get(P15_74654, NM(269), SITE(108977)), Value(1.0)}; invoke(t160386, NM(276), SITE(108978), t160387, uint32_t(3)); }); });
{ double e_74656 = 0.0;
for (; (e_74656 < 5.0); (e_74656 = (e_74656 + 1.0))) {
(void)({ const Value t160389 = P15_74654; ({ const Value t160390[] = {Value((3.6 + (e_74656 * 0.4))), Value(0.7), Value(0.32), Value(0.88), ({ Value t160391 = listed({listed({Value(150.0), Value(60.0), Value(60.0)}), listed({Value(60.0), Value(90.0), Value(130.0)}), listed({Value(210.0), Value(200.0), Value(180.0)}), listed({Value(90.0), Value(110.0), Value(80.0)}), listed({Value(200.0), Value(150.0), Value(80.0)})}); element(t160391, e_74656); }), Value(false)}; invoke(t160389, NM(113), SITE(108979), t160390, uint32_t(6)); }); });
} }
(void)({ const Value t160392[] = {P15_74654, TX(8222), Value((-5.4)), Value(0.7), Value(0.34), listed({Value(206.0), Value(80.0), Value(50.0)}), Value(0.0)}; call(G.board4_2543, undefined, t160392, uint32_t(7)); });
if (truthy(({ const Value t160393[] = {K2_74651}; call(G.out5_2534, undefined, t160393, uint32_t(1)); }))) {
{ double e_74657 = 0.0;
for (; (e_74657 < 4.0); (e_74657 = (e_74657 + 1.0))) {
(void)({ const Value t160395[] = {K2_74651, q2_74652, ({ Value t160396 = listed({Value((-4.0)), Value((-1.0)), Value(2.9), Value(6.2)}); element(t160396, e_74657); }), made(SHAPE(1824), {Value((truthy(double(i32(e_74657) & i32(1.0))) ? (-1.0) : 1.0)), ((e_74657 == 1.0) ? TX(979) : TX(70)), ((e_74657 == 3.0) ? TX(977) : ({ 0.0; undefined; }))}), Value(e_74657)}; call(G.one4_2537, undefined, t160395, uint32_t(5)); });
} }
}
return undefined;
}
// aloe 78363
Value w12190(const Call& c) { Globals& G = *now_; (void)c;     Value s2_75796 = c[0]; 
double T6_75798 = (0.24 + (0.3 * num(f12191(1.0, s2_75796)))); Value L5_75799 = Value(array()); Value W9_75800 = Value(array()); double n3_75801 = 11.0;
{ double i_75803 = 0.0;
for (; (i_75803 < n3_75801); (i_75803 = (i_75803 + 1.0))) {
{
double a2_75804 = ((-1.7) + ((3.4 * i_75803) / (n3_75801 - 1.0))); double r_75805 = (0.36 + (0.06 * num(f12191((3.0 + i_75803), s2_75796)))); double x_75806 = (std::sin(a2_75804) * r_75805); double y_75807 = (T6_75798 + ((std::cos(a2_75804) * r_75805) * 0.8));
(void)({ const Value t163014 = L5_75799; ({ const Value t163015[] = {listed({listed({Value((-0.03)), Value((T6_75798 - 0.02))}), listed({Value((x_75806 * 0.55)), Value(((T6_75798 + ((y_75807 - T6_75798) * 0.55)) + 0.05))}), listed({Value(x_75806), Value((y_75807 + 0.03))}), listed({Value((x_75806 * 0.6)), Value(((T6_75798 + ((y_75807 - T6_75798) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T6_75798 - 0.02))})})}; invoke(t163014, NM(2), SITE(110482), t163015, uint32_t(1)); }); });
}
} }
(void)({ const Value t163016 = L5_75799; ({ const Value t163017[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T6_75798 * 0.8))}), listed({Value((-0.05)), Value(T6_75798)}), listed({Value(0.05), Value(T6_75798)}), listed({Value(0.09), Value((T6_75798 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t163016, NM(2), SITE(110483), t163017, uint32_t(1)); }); });
{ double i_75808 = 0.0;
for (; (i_75808 < 3.0); (i_75808 = (i_75808 + 1.0))) {
{
double x_75809 = ((i_75808 - 1.0) * 0.13);
(void)({ const Value t163019 = W9_75800; ({ const Value t163020[] = {({ const Value t163021[] = {Value((x_75809 * 0.3)), Value((T6_75798 + 0.1)), Value(x_75809), Value((0.74 + (0.06 * num(f12191((30.0 + i_75808), s2_75796))))), Value(0.008)}; call(G.stick2_2588, undefined, t163021, uint32_t(5)); }), listed({listed({Value((x_75809 - 0.035)), Value((0.72 + (0.06 * num(f12191((30.0 + i_75808), s2_75796)))))}), listed({Value((x_75809 - 0.02)), Value((0.96 + (0.04 * num(f12191((40.0 + i_75808), s2_75796)))))}), listed({Value((x_75809 + 0.02)), Value((0.96 + (0.04 * num(f12191((40.0 + i_75808), s2_75796)))))}), listed({Value((x_75809 + 0.035)), Value((0.72 + (0.06 * num(f12191((30.0 + i_75808), s2_75796)))))})})}; invoke(t163019, NM(2), SITE(110484), t163020, uint32_t(2)); }); });
}
} }
return ({ const Value t163022[] = {L5_75799, W9_75800}; call(G.many2_2587, undefined, t163022, uint32_t(2)); });
}
// lamp4 78423
Value w12223(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75843 = c[0]; Value t163076 = c[1]; if (t163076.undef()) t163076 = Value(0.0); Value s2_75844 = t163076; 
return ({ const Value t163077 = get(K2_75843, NM(192), SITE(110493)); ({ const Value t163078[] = {({ const Value t163079[] = {s2_75844, Value(772.0)}; call(G.hash_264, undefined, t163079, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t163077, NM(132), SITE(110494), t163078, uint32_t(4)); }); });
}
// impala 78771
Value w12261(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76016 = c[0]; Value q2_76017 = c[1]; Value T6_76018 = c[2]; 
(void)({ Value t163306 = ({ const Value t163305[] = {T6_76018, Value(1.0), Value(5.0), Value(10.0)}; call(G.some_2631, undefined, t163305, uint32_t(4)); }); f2924(K2_76016, q2_76017, T6_76018, TX(1699), t163306, 22.0, made(SHAPE(1931), {Value(function(w12262, "each", 2, {}, 2))})); });
return undefined;
}
// function 78839
Value w12278(const Call& c) { (void)c;   const Value T6_76085 = c.fn->held_()[0];  Value o_76087 = c[0]; 
return ({ const Value t163438 = T6_76085; ({ const Value t163439[] = {o_76087}; invoke(t163438, NM(182), SITE(110696), t163439, uint32_t(1)); }); });
}
// fruitstall 78954
Value w12301(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76199 = c[0]; Value q2_76200 = c[1]; Value T6_76201 = c[2]; 
Value P15_76202 = ({ const Value t163695[] = {K2_76199, q2_76200, T6_76201}; call(G.straight2_2630, undefined, t163695, uint32_t(3)); }); Value wood5_76203 = ({ const Value t163696 = T6_76201; ({ const Value t163697[] = {listed({Value(138.0), Value(104.0), Value(78.0)})}; invoke(t163696, NM(182), SITE(110854), t163697, uint32_t(1)); }); }); Value cl_76204 = ({ const Value t163698 = T6_76201; ({ const Value t163699[] = {({ Value t163702 = G.STRONG_2621; element(t163702, double(i32((num(({ const Value t163700 = T6_76201; ({ const Value t163701[] = {Value(2.0)}; invoke(t163700, NM(158), SITE(110855), t163701, uint32_t(1)); }); })) * 7.0)) | i32(0.0))); })}; invoke(t163698, NM(182), SITE(110856), t163699, uint32_t(1)); }); });
if (less(({ const Value t163703 = T6_76201; ({ const Value t163704[] = {Value(3.0)}; invoke(t163703, NM(158), SITE(110857), t163704, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t163705[] = {K2_76199, P15_76202, Value(0.0), Value(3.6), Value(2.15), cl_76204}; call(G.shade5_2640, undefined, t163705, uint32_t(6)); });
} else {
(void)({ const Value t163706[] = {K2_76199, P15_76202, Value(0.2), cl_76204}; call(G.parasol_2641, undefined, t163706, uint32_t(4)); });
}
(void)({ const Value t163707[] = {K2_76199, P15_76202, T6_76201, Value(0.0), Value(3.0), wood5_76203}; call(G.table6_2639, undefined, t163707, uint32_t(6)); });
(void)({ const Value t163708[] = {T6_76201, P15_76202, Value((-1.45)), Value(0.72), Value(2.9), Value(7.0)}; call(G.piles_2643, undefined, t163708, uint32_t(6)); });
{ double e_76205 = 0.0;
for (; (e_76205 < 3.0); (e_76205 = (e_76205 + 1.0))) {
{
(void)({ const Value t163710 = P15_76202; ({ const Value t163711[] = {Value(((-1.4) + (e_76205 * 0.95))), Value(0.0), Value(0.7), Value(0.34), ({ const Value t163712 = T6_76201; ({ const Value t163713[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t163712, NM(182), SITE(110858), t163713, uint32_t(1)); }); })}; invoke(t163710, NM(113), SITE(110859), t163711, uint32_t(5)); }); });
(void)({ const Value t163714[] = {T6_76201, P15_76202, Value(((-1.38) + (e_76205 * 0.95))), Value(0.34), Value(0.66), Value(2.0), Value(0.07)}; call(G.piles_2643, undefined, t163714, uint32_t(7)); });
}
} }
(void)({ Value t163715 = add(get(q2_76200, NM(78), SITE(110860)), Value(0.5)); Value t163716 = add(get(q2_76200, NM(139), SITE(110861)), Value(0.6)); Value t163717 = get(q2_76200, NM(141), SITE(110862)); f2927(K2_76199, t163715, t163716, t163717, made(SHAPE(623), {((Jmod(num(get(K2_76199, NM(154), SITE(110863))), 9.0) < 2.0) ? TX(1317) : TX(70))})); });
if (less(({ const Value t163718 = T6_76201; ({ const Value t163719[] = {Value(5.0)}; invoke(t163718, NM(158), SITE(110864), t163719, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t163720 = K2_76199; ({ const Value t163721[] = {Value((num(get(q2_76200, NM(78), SITE(110865))) - 2.6)), get(q2_76200, NM(139), SITE(110866)), ({ Obj* t163722 = object(2); copyInto(t163722, ({ const Value t163723 = K2_76199; ({ const Value t163724[] = {add(get(q2_76200, NM(141), SITE(110867)), Value(4.0))}; invoke(t163723, NM(379), SITE(110868), t163724, uint32_t(1)); }); })); t163722->put(NM(145), Value(1.0)); Value{t163722}; })}; invoke(t163720, NM(157), SITE(110869), t163721, uint32_t(3)); }); });
}
}
if (less(({ const Value t163725 = T6_76201; ({ const Value t163726[] = {Value(6.0)}; invoke(t163725, NM(158), SITE(110870), t163726, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t163727[] = {K2_76199, q2_76200, made(SHAPE(1956), {TX(1641), add(get(q2_76200, NM(78), SITE(110871)), Value(6.4)), Value(5.0), TX(8365)})}; call(G.van_2644, undefined, t163727, uint32_t(3)); });
}
return undefined;
}
// safaristop 79173
Value w12329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76343 = c[0]; Value q2_76344 = c[1]; Value T6_76345 = c[2]; 
(void)({ const Value t164277[] = {K2_76343, q2_76344, made(SHAPE(1956), {TX(579), get(q2_76344, NM(78), SITE(111225)), Value(5.4), TX(2116)})}; call(G.van_2644, undefined, t164277, uint32_t(3)); });
Value P15_76346 = ({ const Value t164278[] = {K2_76343, q2_76344, T6_76345}; call(G.straight2_2630, undefined, t164278, uint32_t(3)); });
if (!truthy(get(get(K2_76343, NM(152), SITE(111226)), NM(1454), SITE(111227)))) {
{ double j_76347 = 0.0;
for (; (j_76347 < 3.0); (j_76347 = (j_76347 + 1.0))) {
{
Value a2_76348 = ({ Value t164280 = listed({Value((-2.1)), Value((-1.2)), Value((-0.2))}); element(t164280, j_76347); }); Value up6_76349 = ({ Value t164281 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t164281, j_76347); });
(void)({ const Value t164282 = P15_76346; ({ const Value t164283[] = {listed({listed({Value((num(a2_76348) - 0.2)), Value((num(up6_76349) - 0.98))}), listed({Value((num(a2_76348) - 0.21)), Value((num(up6_76349) - 0.26))}), listed({Value((num(a2_76348) - 0.1)), Value((num(up6_76349) - 0.13))}), listed({add(a2_76348, Value(0.1)), Value((num(up6_76349) - 0.13))}), listed({add(a2_76348, Value(0.2)), Value((num(up6_76349) - 0.28))}), listed({add(a2_76348, Value(0.34)), Value((num(up6_76349) - 0.62))}), listed({add(a2_76348, Value(0.3)), Value((num(up6_76349) - 0.7))}), listed({add(a2_76348, Value(0.16)), Value((num(up6_76349) - 0.5))}), listed({add(a2_76348, Value(0.18)), Value((num(up6_76349) - 0.98))})}), ({ const Value t164284 = T6_76345; ({ const Value t164285[] = {({ Value t164287 = listed({listed({Value(196.0), Value(92.0), Value(66.0)}), listed({Value(224.0), Value(216.0), Value(196.0)}), listed({Value(88.0), Value(124.0), Value(142.0)})}); element(t164287, Jmod(double(i32(num(({ double t164286 = j_76347; add(Value(t164286), get(q2_76344, NM(141), SITE(111228))); }))) & i32(7.0)), 3.0)); })}; invoke(t164284, NM(182), SITE(111229), t164285, uint32_t(1)); }); })}; invoke(t164282, NM(275), SITE(111230), t164283, uint32_t(2)); }); });
(void)({ const Value t164288 = P15_76346; ({ const Value t164289[] = {a2_76348, ({ Value t164290 = listed({Value(2.28), Value(2.18), Value(2.06)}); element(t164290, j_76347); }), Value(0.13), ({ const Value t164291 = T6_76345; ({ const Value t164292[] = {listed({Value(198.0), Value(158.0), Value(130.0)})}; invoke(t164291, NM(182), SITE(111231), t164292, uint32_t(1)); }); }), Value(true)}; invoke(t164288, NM(262), SITE(111232), t164289, uint32_t(5)); }); });
(void)({ const Value t164293 = P15_76346; ({ const Value t164294[] = {listed({listed({Value((num(a2_76348) - 0.2)), Value((2.36 - (j_76347 * 0.1)))}), listed({Value((num(a2_76348) - 0.12)), Value((2.48 - (j_76347 * 0.1)))}), listed({add(a2_76348, Value(0.12)), Value((2.48 - (j_76347 * 0.1)))}), listed({add(a2_76348, Value(0.2)), Value((2.36 - (j_76347 * 0.1)))})}), ({ const Value t164295 = T6_76345; ({ const Value t164296[] = {listed({Value(206.0), Value(188.0), Value(150.0)})}; invoke(t164295, NM(182), SITE(111233), t164296, uint32_t(1)); }); })}; invoke(t164293, NM(275), SITE(111234), t164294, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t164297 = K2_76343; ({ const Value t164298[] = {add(get(q2_76344, NM(78), SITE(111235)), Value(3.6)), Value((num(get(q2_76344, NM(139), SITE(111236))) - 0.2)), ({ Obj* t164299 = object(6); copyInto(t164299, ({ const Value t164300 = K2_76343; ({ const Value t164301[] = {get(q2_76344, NM(141), SITE(111237))}; invoke(t164300, NM(379), SITE(111238), t164301, uint32_t(1)); }); })); t164299->put(NM(92), TX(8383)); t164299->put(NM(98), TX(649)); t164299->put(NM(104), Value(2.0)); t164299->put(NM(105), TX(649)); t164299->put(NM(144), ((Jmod(num(get(K2_76343, NM(154), SITE(111239))), 7.0) < 3.0) ? TX(1317) : TX(70))); Value{t164299}; })}; invoke(t164297, NM(157), SITE(111240), t164298, uint32_t(3)); }); });
return undefined;
}
// deadpan 79955
Value w12414(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76845 = c[0]; Value i_76846 = c[1]; Value T6_76847 = c[2]; 
if (!truthy(({ const Value t165819[] = {K2_76845, i_76846, Value((-46.0)), Value(46.0)}; call(G.wide2_2651, undefined, t165819, uint32_t(4)); }))) {
return undefined;
}
const Value t165820 = K2_76845; needObject(t165820); Value c2_76848 = get(t165820, NM(160), SITE(112302));
(void)({ const Value t165821 = c2_76848; invoke(t165821, NM(180), SITE(112303), nullptr, uint32_t(0)); });
(void)({ const Value t165822 = c2_76848; ({ const Value t165823[] = {get(T6_76847, NM(114), SITE(112304)), add(get(T6_76847, NM(8), SITE(112305)), Value(1.0)), Value((46.0 * num(get(T6_76847, NM(265), SITE(112306))))), Value(Jmax(3.0, (1.3 * num(get(T6_76847, NM(265), SITE(112307)))))), Value(0.0), Value(0.0), Value(G.TAU39_2617)}; invoke(t165822, NM(181), SITE(112308), t165823, uint32_t(7)); }); });
(void)({ const Value t165826 = ({ const Value t165824 = T6_76847; ({ const Value t165825[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t165824, NM(270), SITE(112309), t165825, uint32_t(1)); }); }); set(c2_76848, NM(27), t165826, SITE(112310)); t165826; });
(void)({ const Value t165827 = c2_76848; invoke(t165827, NM(182), SITE(112311), nullptr, uint32_t(0)); });
{ Box* e_76849 = box(Value(0.0));
for (bool t165828 = false;; t165828 = true) { if (t165828) { e_76849 = box(e_76849->v); (e_76849->v = Value((num(e_76849->v) + 1.0)));
 } if (!less(e_76849->v, Value(7.0), 0)) break;
{
Value P15_76850 = ({ const Value t165829[] = {K2_76845, i_76846, T6_76847, Value(({ double t165832 = ((-38.0) + (num(e_76849->v) * 12.0)); (t165832 + (8.0 * num(({ const Value t165830 = T6_76847; ({ const Value t165831[] = {e_76849->v}; invoke(t165830, NM(158), SITE(112312), t165831, uint32_t(1)); }); })))); }))}; call(G.at8_2650, undefined, t165829, uint32_t(4)); }); double h4_76852 = ({ double t165834 = (3.0 + ({ double t165833 = (4.4 * num(f12415(1.0, i_76846, e_76849))); (t165833 * num(f12415(1.0, i_76846, e_76849))); })); (t165834 + (1.2 * num(f12415(2.0, i_76846, e_76849)))); }); double d_76853 = (less(f12415(3.0, i_76846, e_76849), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_76854 = ({ const Value t165835 = T6_76847; ({ const Value t165836[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t165835, NM(270), SITE(112313), t165836, uint32_t(1)); }); }); double lean5_76855 = ((num(f12415(4.0, i_76846, e_76849)) - 0.5) * 1.5); Value l_76856 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean5_76855 * 0.3) + (0.2 * d_76853))), Value((h4_76852 * 0.4))}), listed({Value(((lean5_76855 * 0.8) - (0.2 * d_76853))), Value((h4_76852 * 0.74))}), listed({Value(lean5_76855), Value(h4_76852)})})});
{ double b_76858 = 0.0; double nb_76859 = (2.0 + double(i32((num(f12415(5.0, i_76846, e_76849)) * 4.0)) | i32(0.0)));
for (; (b_76858 < nb_76859); (b_76858 = (b_76858 + 1.0))) {
{
double o_76860 = (truthy(double(i32(b_76858) & i32(1.0))) ? (-d_76853) : d_76853); double y02_76861 = (h4_76852 * ({ double t165838 = (0.34 + (0.13 * b_76858)); (t165838 + (0.08 * num(f12415((10.0 + b_76858), i_76846, e_76849)))); })); double x02_76862 = (lean5_76855 * Jpow((y02_76861 / h4_76852), 1.3)); double r12_76863 = ({ double t165839 = (0.9 + (1.5 * num(f12415((20.0 + b_76858), i_76846, e_76849)))); (t165839 * (1.0 - (0.1 * b_76858))); }); double up6_76864 = (h4_76852 * (0.1 + (0.24 * num(f12415((30.0 + b_76858), i_76846, e_76849)))));
(void)({ const Value t165840 = l_76856; ({ const Value t165841[] = {listed({listed({Value(x02_76862), Value(y02_76861)}), listed({Value((x02_76862 + ((o_76860 * r12_76863) * 0.55))), Value((y02_76861 + (up6_76864 * 0.35)))}), listed({Value((x02_76862 + (o_76860 * r12_76863))), Value((y02_76861 + up6_76864))})})}; invoke(t165840, NM(2), SITE(112314), t165841, uint32_t(1)); }); });
if (less(f12415((40.0 + b_76858), i_76846, e_76849), Value(0.6), 0)) {
(void)({ const Value t165842 = l_76856; ({ const Value t165843[] = {listed({listed({Value((x02_76862 + ((o_76860 * r12_76863) * 0.55))), Value((y02_76861 + (up6_76864 * 0.35)))}), listed({Value((x02_76862 + ((o_76860 * r12_76863) * 1.35))), Value((y02_76861 + (up6_76864 * 0.45)))})})}; invoke(t165842, NM(2), SITE(112315), t165843, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t165844 = P15_76850; ({ const Value t165845[] = {listed({element(l_76856, 0.0)}), w_76854, Value(Jmax(1.6, ({ double t165846 = (0.2 + (0.16 * num(f12415(6.0, i_76846, e_76849)))); (t165846 * num(get(P15_76850, NM(265), SITE(112316)))); })))}; invoke(t165844, NM(276), SITE(112317), t165845, uint32_t(3)); }); });
(void)({ const Value t165847 = P15_76850; ({ const Value t165848[] = {({ const Value t165849 = l_76856; ({ const Value t165850[] = {Value(1.0)}; invoke(t165849, NM(232), SITE(112318), t165850, uint32_t(1)); }); }), w_76854, Value(Jmax(1.1, (0.15 * num(get(P15_76850, NM(265), SITE(112319))))))}; invoke(t165847, NM(276), SITE(112320), t165848, uint32_t(3)); }); });
if (less(f12415(7.0, i_76846, e_76849), Value(0.3), 0)) {
(void)({ const Value t165851 = P15_76850; ({ const Value t165852[] = {listed({listed({listed({Value((2.2 * d_76853)), Value(0.15)}), listed({Value((4.6 * d_76853)), Value(0.3)}), listed({Value((5.4 * d_76853)), Value(0.9)})})}), w_76854, Value(Jmax(1.2, (0.2 * num(get(P15_76850, NM(265), SITE(112321))))))}; invoke(t165851, NM(276), SITE(112322), t165852, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t165853 = T6_76847; ({ const Value t165854[] = {Value(3.0)}; invoke(t165853, NM(158), SITE(112323), t165854, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t165855[] = {K2_76845, ({ const Value t165856[] = {K2_76845, get(i_76846, NM(137), SITE(112324)), Value(0.0)}; call(G.day10_2613, undefined, t165856, uint32_t(3)); }), Value(function(w12416, "", 0, {K2_76845, i_76846}, 2))}; call(G.show_2615, undefined, t165855, uint32_t(3)); });
}
return undefined;
}
// function 80473
Value w12434(const Call& c) { (void)c;     Value a2_76970 = c[0]; 
return listed({listed({Value((num(a2_76970) * 0.5)), Value(6.5)}), listed({a2_76970, Value(2.9)})});
}
// B3 83831
Value w12729(const Call& c) { (void)c;     Value w_78691 = c[0]; Value d_78692 = c[1]; Value h4_78693 = c[2]; Value m3_78694 = restArgs(c, 3); 
return made(SHAPE(2004), {listed({w_78691, d_78692, h4_78693}), m3_78694});
}
// function 85245
Value w12810(const Call& c) { (void)c;     Value __79309 = c[0]; Value e_79310 = c[1]; 
return listed({Value(((-22.0) + (num(e_79310) * 4.4))), Value(2.0)});
}
// oxcart 85440
Value w12825(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79447 = c[0]; Value q2_79448 = c[1]; Value T6_79449 = c[2]; 
double dir_79450 = (less(({ const Value t173142 = T6_79449; ({ const Value t173143[] = {Value(1.0)}; invoke(t173142, NM(158), SITE(116836), t173143, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_79451 = (Jmod((Jmod(({ double t173146 = (num(get(K2_79447, NM(154), SITE(116837))) * 1.0); (t173146 + (num(({ const Value t173144 = T6_79449; ({ const Value t173145[] = {Value(2.0)}; invoke(t173144, NM(158), SITE(116838), t173145, uint32_t(1)); }); })) * 70.0)); }), 72.0) + 72.0), 72.0) - 36.0); Value X_79452 = add(get(q2_79448, NM(78), SITE(116839)), Value((dir_79450 * u_79451))); const Value t173148 = listOf(({ const Value t173147[] = {K2_79447, X_79452, get(q2_79448, NM(139), SITE(116840))}; call(G.foot4_2754, undefined, t173147, uint32_t(3)); })); Value x_79453 = element(t173148, 0.0); Value y_79454 = element(t173148, 1.0); Value m3_79455 = element(t173148, 2.0); Value P15_79456 = ({ const Value t173149[] = {K2_79447, x_79453, y_79454, m3_79455, get(T6_79449, NM(269), SITE(116841)), Value(dir_79450)}; call(G.pen5_2707, undefined, t173149, uint32_t(6)); }); Value f3_79457 = get(T6_79449, NM(182), SITE(116842)); Value a2_79458 = get(get(K2_79447, NM(160), SITE(116843)), NM(30), SITE(116844)); bool hay_79459 = less(({ const Value t173150 = T6_79449; ({ const Value t173151[] = {Value(3.0)}; invoke(t173150, NM(158), SITE(116845), t173151, uint32_t(1)); }); }), Value(0.55), 0); const Value t173152 = K2_79447; needObject(t173152); Value c2_79460 = get(t173152, NM(160), SITE(116846));
(void)({ const double t173154 = (num(a2_79458) * num(({ const Value t173153[] = {Value(std::fabs(u_79451)), Value(36.0), Value(31.0)}; call(G.ease_263, undefined, t173153, uint32_t(3)); }))); set(c2_79460, NM(30), Value(t173154), SITE(116847)); t173154; });
for (Walk t173155(listed({Value(1.0), Value(0.0)})); t173155.next();) { Value e_79462 = t173155.now();
(void)({ const Value t173156 = K2_79447; ({ const Value t173157[] = {TX(8498), add(X_79452, Value((dir_79450 * (2.7 + (num(e_79462) * 0.25))))), ({ Value t173158 = get(q2_79448, NM(139), SITE(116848)); add(t173158, Value((num(e_79462) * 0.9))); }), made(SHAPE(1998), {Value(dir_79450), add(Value((u_79451 * 1.5)), e_79462), (truthy(e_79462) ? TX(7852) : TX(8499)), add(Value((num(get(K2_79447, NM(154), SITE(116849))) * 1.2)), e_79462), TX(8500)})}; invoke(t173156, NM(1114), SITE(116850), t173157, uint32_t(4)); }); });
}
(void)({ const Value t173159 = P15_79456; ({ const Value t173160[] = {listed({listed({listed({Value((-1.4)), Value(0.95)}), listed({Value(3.2), Value(1.12)})})}), ({ const Value t173161[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_79457, undefined, t173161, uint32_t(1)); }), Value(Jmax(1.3, (0.1 * num(m3_79455))))}; invoke(t173159, NM(276), SITE(116851), t173160, uint32_t(3)); }); });
(void)({ const Value t173162 = P15_79456; ({ const Value t173163[] = {Value((-1.9)), Value(0.86), Value(2.9), Value(0.16), ({ const Value t173164[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_79457, undefined, t173164, uint32_t(1)); })}; invoke(t173162, NM(113), SITE(116852), t173163, uint32_t(5)); }); });
if (hay_79459) {
(void)({ const Value t173165 = P15_79456; ({ const Value t173166[] = {listed({listed({Value((-2.1)), Value(1.0)}), listed({Value((-2.4)), Value(2.4), Value((-0.8)), Value(2.6)}), listed({Value(0.7), Value(2.5), Value(0.8), Value(1.0)})}), ({ const Value t173167[] = {listed({Value(206.0), Value(176.0), Value(98.0)})}; call(f3_79457, undefined, t173167, uint32_t(1)); })}; invoke(t173165, NM(522), SITE(116853), t173166, uint32_t(2)); }); });
} else {
{
(void)({ const Value t173168 = P15_79456; ({ const Value t173169[] = {listed({listed({listed({Value((-1.8)), Value(1.0)}), listed({Value((-1.8)), Value(1.6)}), listed({Value(0.8), Value(1.6)})}), listed({listed({Value((-0.9)), Value(1.0)}), listed({Value((-0.9)), Value(1.6)})}), listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.6)})})}), ({ const Value t173170[] = {listed({Value(136.0), Value(102.0), Value(72.0)})}; call(f3_79457, undefined, t173170, uint32_t(1)); }), Value(1.2)}; invoke(t173168, NM(276), SITE(116854), t173169, uint32_t(3)); }); });
{ double e_79463 = 0.0;
for (; (e_79463 < 2.0); (e_79463 = (e_79463 + 1.0))) {
{
(void)({ const Value t173172 = P15_79456; ({ const Value t173173[] = {listed({listed({Value(((-1.6) + (e_79463 * 0.8))), Value(1.0)}), listed({Value(((-1.54) + (e_79463 * 0.8))), Value(1.72)}), listed({Value(((-1.2) + (e_79463 * 0.8))), Value(1.72)}), listed({Value(((-1.14) + (e_79463 * 0.8))), Value(1.0)})}), ({ const Value t173174[] = {({ Value t173175 = listed({listed({Value(176.0), Value(80.0), Value(96.0)}), listed({Value(90.0), Value(128.0), Value(150.0)})}); element(t173175, e_79463); })}; call(f3_79457, undefined, t173174, uint32_t(1)); })}; invoke(t173172, NM(275), SITE(116855), t173173, uint32_t(2)); }); });
(void)({ const Value t173176 = P15_79456; ({ const Value t173177[] = {Value(((-1.37) + (e_79463 * 0.8))), Value(1.9), Value(0.13), ({ const Value t173178[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_79457, undefined, t173178, uint32_t(1)); })}; invoke(t173176, NM(262), SITE(116856), t173177, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t173179 = P15_79456; ({ const Value t173180[] = {listed({listed({Value(0.9), Value(1.0)}), listed({Value(0.94), Value(1.62)}), listed({Value(1.24), Value(1.62)}), listed({Value(1.3), Value(1.0)})}), ({ const Value t173181[] = {listed({Value(206.0), Value(200.0), Value(184.0)})}; call(f3_79457, undefined, t173181, uint32_t(1)); })}; invoke(t173179, NM(275), SITE(116857), t173180, uint32_t(2)); }); });
(void)({ const Value t173182 = P15_79456; ({ const Value t173183[] = {Value(1.1), Value(1.8), Value(0.13), ({ const Value t173184[] = {listed({Value(150.0), Value(110.0), Value(82.0)})}; call(f3_79457, undefined, t173184, uint32_t(1)); })}; invoke(t173182, NM(262), SITE(116858), t173183, uint32_t(4)); }); });
(void)({ const Value t173185[] = {K2_79447, ({ const Value t173186 = P15_79456; ({ const Value t173187[] = {Value(1.1)}; invoke(t173186, NM(114), SITE(116859), t173187, uint32_t(1)); }); }), y_79454, m3_79455, Value(1.94), Value(0.25)}; call(G.cone4_2752, undefined, t173185, uint32_t(6)); });
double R5_79461 = 0.74;
(void)({ const Value t173188 = P15_79456; ({ const Value t173189[] = {Value((-0.5)), Value(R5_79461), Value(R5_79461), null, Value(true)}; invoke(t173188, NM(262), SITE(116860), t173189, uint32_t(5)); }); });
(void)({ const Value t173190 = P15_79456; ({ const Value t173191[] = {Value((-0.5)), Value(R5_79461), Value((R5_79461 - 0.1)), null, Value(true)}; invoke(t173190, NM(262), SITE(116861), t173191, uint32_t(5)); }); });
(void)({ const Value t173192 = P15_79456; ({ const Value t173193[] = {Value((-0.5)), Value(R5_79461), Value(0.13), ({ const Value t173194[] = {listed({Value(112.0), Value(84.0), Value(62.0)})}; call(f3_79457, undefined, t173194, uint32_t(1)); })}; invoke(t173192, NM(262), SITE(116862), t173193, uint32_t(4)); }); });
(void)({ const Value t173195 = P15_79456; ({ const Value t173196[] = {({ const Value t173197 = global(NM(175), SITE(116863)); ({ const Value t173198[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12826, "", 2, {Value(u_79451), Value(R5_79461)}, 2))}; invoke(t173197, NM(131), SITE(116864), t173198, uint32_t(2)); }); }), ({ const Value t173199[] = {listed({Value(128.0), Value(98.0), Value(70.0)})}; call(f3_79457, undefined, t173199, uint32_t(1)); }), Value(Jmax(1.0, (0.06 * num(m3_79455))))}; invoke(t173195, NM(276), SITE(116865), t173196, uint32_t(3)); }); });
(void)({ const Value t173200 = a2_79458; set(c2_79460, NM(30), t173200, SITE(116866)); t173200; });
return undefined;
}
// f3 86881
Value f12939(Value q2_80230, Value K2_80225) { 
return ({ const Value t175428 = K2_80225; ({ const Value t175429[] = {({ const Value t175430 = K2_80225; ({ const Value t175431[] = {({ const Value t175432 = get(K2_80225, NM(192), SITE(118173)); ({ const Value t175433[] = {q2_80230}; invoke(t175432, NM(297), SITE(118174), t175433, uint32_t(1)); }); }), get(get(K2_80225, NM(192), SITE(118175)), NM(79), SITE(118176)), Value((0.3 * num(get(get(K2_80225, NM(192), SITE(118177)), NM(224), SITE(118178)))))}; invoke(t175430, NM(264), SITE(118179), t175431, uint32_t(3)); }); })}; invoke(t175428, NM(263), SITE(118180), t175429, uint32_t(1)); }); });
}
// function 87207
Value w12993(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_80547 = c.fn->held_()[0]; const Value b_80548 = c.fn->held_()[1]; const Value most2_80549 = c.fn->held_()[2];  Value d_80550 = c[0]; 
return ({ const Value t176068[] = {a2_80547, b_80548, Value((num(({ const Value t176069[] = {d_80550}; call(G.capeGreen_2875, undefined, t176069, uint32_t(1)); })) * num(most2_80549)))}; call(G.rgb6_2856, undefined, t176068, uint32_t(3)); });
}
// species 87428
Value w13004(const Call& c) { (void)c;     Value r_80564 = c[0]; 
return (less(r_80564, Value(0.8), 0) ? listed({TX(8527), Value(0.4), Value(1.0)}) : (less(r_80564, Value(0.9), 0) ? listed({TX(261), Value(0.4), Value(0.9)}) : (less(r_80564, Value(0.94), 0) ? listed({TX(8388), Value(1.2), Value(2.6)}) : (less(r_80564, Value(0.98), 0) ? listed({TX(2175), Value(1.8), Value(3.6)}) : listed({TX(8413), Value(3.0), Value(5.5)})))));
}
// species 88104
Value w13026(const Call& c) { (void)c;     Value r_80588 = c[0]; 
return (less(r_80588, Value(0.7), 0) ? listed({TX(8505), Value(8.0), Value(14.0)}) : listed({TX(2122), Value(4.0), Value(7.0)}));
}
// species 88151
Value w13027(const Call& c) { (void)c;     Value r_80589 = c[0]; 
return (less(r_80589, Value(0.66), 0) ? listed({TX(261), Value(0.4), Value(0.9)}) : (less(r_80589, Value(0.78), 0) ? listed({TX(8505), Value(5.0), Value(11.0)}) : (less(r_80589, Value(0.92), 0) ? listed({TX(2175), Value(2.0), Value(4.0)}) : listed({TX(124), Value(0.5), Value(1.6)}))));
}
// function 88514
Value w13048(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_80634 = c.fn->held_()[0]; const Value r_80637 = c.fn->held_()[1];   
{ double e_80638 = 0.0;
for (; (e_80638 < 4.0); (e_80638 = (e_80638 + 1.0))) {
(void)({ double t176218 = ((-1.3) + (e_80638 * 0.86)); double t176219 = (0.36 + (0.14 * num(({ const Value t176215[] = {Value((20.0 + e_80638))}; call(r_80637, undefined, t176215, uint32_t(1)); })))); Value t176220 = ({ Value t176217 = G.FRUITS_2886; element(t176217, Jmod(double(i32(num(({ double t176216 = (e_80638 * 3.0); add(Value(t176216), get(S37_80634, NM(141), SITE(118643))); }))) & i32(63.0)), 7.0)); }); f2988(S37_80634, t176218, 0.51, 0.8, t176219, t176220, 4.0, (e_80638 * 7.0)); });
} }
{ double e_80639 = 0.0;
for (; (e_80639 < 3.0); (e_80639 = (e_80639 + 1.0))) {
{
(void)f2990(S37_80634, ((-1.3) + (e_80639 * 0.86)), 0.0, 0.66, 0.24, undefined);
(void)({ double t176224 = ((-1.3) + (e_80639 * 0.86)); Value t176225 = ({ Value t176223 = G.FRUITS_2886; element(t176223, Jmod(double(i32(num(({ double t176222 = ((e_80639 * 2.0) + 1.0); add(Value(t176222), get(S37_80634, NM(141), SITE(118644))); }))) & i32(63.0)), 7.0)); }); f2988(S37_80634, t176224, 0.22, 0.58, 0.2, t176225, 4.0, ((e_80639 * 5.0) + 2.0)); });
}
} }
return undefined;
}
// kind2 88687
Value w13075(const Call& c) { (void)c;     Value K2_80715 = c[0]; Value X_80716 = c[1]; 
return get(({ Value t176502 = get(K2_80715, NM(400), SITE(118814)); element(t176502, get(({ const Value t176500 = get(K2_80715, NM(150), SITE(118815)); ({ const Value t176501[] = {X_80716}; invoke(t176500, NM(118), SITE(118816), t176501, uint32_t(1)); }); }), NM(120), SITE(118817))); }), NM(122), SITE(118818));
}
// volley 91314
Value w13278(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81804 = c[0]; Value q2_81805 = c[1]; Value T6_81806 = c[2]; 
Value P15_81807 = ({ const Value t179502[] = {K2_81804, T6_81806}; call(G.small6_2953, undefined, t179502, uint32_t(2)); }); Value t_81808 = get(K2_81804, NM(154), SITE(120507)); double u_81809 = Jmod((num(t_81808) * 0.55), 1.0); double side8_81810 = double(i32(std::floor((num(t_81808) * 0.55))) & i32(1.0)); Value x_81811 = ({ const Value t179503[] = {Value((-3.4)), Value(3.4), Value((truthy(side8_81810) ? (1.0 - u_81809) : u_81809))}; call(G.mix3_261, undefined, t179503, uint32_t(3)); }); double y_81812 = (2.0 + (((5.4 * u_81809) * (1.0 - u_81809)) * 1.6));
(void)({ const Value t179504 = P15_81807; ({ const Value t179505[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t179506 = T6_81806; ({ const Value t179507[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t179506, NM(182), SITE(120508), t179507, uint32_t(1)); }); }), Value(1.4)}; invoke(t179504, NM(276), SITE(120509), t179505, uint32_t(3)); }); });
(void)({ const Value t179508 = P15_81807; ({ const Value t179509[] = {({ Arr* t179510 = array(2); spread(t179510, ({ const Value t179511 = global(NM(175), SITE(120510)); ({ const Value t179512[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w13279, "", 2, {}, 2))}; invoke(t179511, NM(131), SITE(120511), t179512, uint32_t(2)); }); })); spread(t179510, ({ const Value t179513 = global(NM(175), SITE(120512)); ({ const Value t179514[] = {made(SHAPE(12), {Value(5.0)}), Value(function(w13280, "", 2, {}, 2))}; invoke(t179513, NM(131), SITE(120513), t179514, uint32_t(2)); }); })); Value{t179510}; }), ({ const Value t179515 = T6_81806; ({ const Value t179516[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t179515, NM(182), SITE(120514), t179516, uint32_t(1)); }); }), Value(0.7)}; invoke(t179508, NM(276), SITE(120515), t179509, uint32_t(3)); }); });
(void)({ const Value t179517 = P15_81807; ({ const Value t179518[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t179519 = T6_81806; ({ const Value t179520[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t179519, NM(182), SITE(120516), t179520, uint32_t(1)); }); }), Value(1.6)}; invoke(t179517, NM(276), SITE(120517), t179518, uint32_t(3)); }); });
for (Walk t179521(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t179521.next();) { const Value t179522 = listOf(t179521.now()); Value a2_81817 = element(t179522, 0.0); Value d_81818 = element(t179522, 1.0);
{
bool hot3_81819 = (std::fabs((num(a2_81817) - num(x_81811))) < 1.6);
(void)({ const Value t179523[] = {K2_81804, ({ Value t179524 = add(get(q2_81805, NM(78), SITE(120518)), a2_81817); add(t179524, Value((0.3 * std::sin(num(add(Value((num(t_81808) * 1.3)), a2_81817)))))); }), get(q2_81805, NM(139), SITE(120519)), Value(({ double t179525 = (double(i32((num(a2_81817) * 10.0)) | i32(0.0)) + 80.0); (t179525 + double(i32(num(get(q2_81805, NM(141), SITE(120520)))) & i32(7.0))); })), made(SHAPE(2030), {d_81818, TX(70), (hot3_81819 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_81809)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2959, undefined, t179523, uint32_t(5)); });
}
}
(void)({ const Value t179526 = P15_81807; ({ const Value t179527[] = {x_81811, Value(y_81812), Value(0.15), ({ const Value t179528 = T6_81806; ({ const Value t179529[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t179528, NM(182), SITE(120521), t179529, uint32_t(1)); }); })}; invoke(t179526, NM(262), SITE(120522), t179527, uint32_t(4)); }); });
return undefined;
}
// ends2 92263
Value w13370(const Call& c) { Globals& G = *now_; (void)c;     Value land2_82364 = c[0]; Value X_82365 = c[1]; Value end2_82366 = c[2]; Value more8_82367 = c[3]; 
for (Walk t181036(get(land2_82364, NM(199), SITE(121580))); t181036.next();) { Value i_82368 = t181036.now();
{
double d_82369 = std::fabs((num(X_82365) - num(get(i_82368, NM(78), SITE(121581)))));
if ((less(get(i_82368, NM(139), SITE(121582)), Value(95.0), 0) && (d_82369 < 110.0))) {
(void)(end2_82366 = ({ const Value t181037[] = {end2_82366, (truthy(({ Value t181041 = G.DOCKS_3028; element(t181041, get(i_82368, NM(116), SITE(121585))); })) ? Value(({ Value t181039 = end2_82366; Jmin(num(t181039), num(({ Value t181038 = G.DOCKS_3028; element(t181038, get(i_82368, NM(116), SITE(121583))); }))); })) : (truthy(more8_82367) ? Value(({ Value t181040 = end2_82366; Jmax(num(t181040), num(add(get(i_82368, NM(139), SITE(121584)), more8_82367))); })) : end2_82366)), Value((1.0 - num(({ const Value t181042[] = {Value(d_82369), Value(46.0), Value(110.0)}; call(G.ease_263, undefined, t181042, uint32_t(3)); }))))}; call(G.mix3_261, undefined, t181037, uint32_t(3)); }));
}
}
}
return end2_82366;
}
// swamp 92318
Value w13378(const Call& c) { Globals& G = *now_; (void)c;     Value X_82417 = c[0]; Value z_82418 = c[1]; Value base11_82419 = c[2]; Value k_82420 = c[3]; Value sd_82421 = c[4]; 
double up6_82422 = Jmax(0.0, (num(base11_82419) - 5.5)); Value q2_82423 = ({ const Value t181122[] = {sd_82421, add(Value(1440.0), k_82420), Value((num(X_82417) / ((num(z_82418) * 0.3) + 60.0)))}; call(G.noise_265, undefined, t181122, uint32_t(3)); });
return Value((less(z_82418, Value(57.0), 0) ? ((G.SWAMP_3037 + up6_82422) + 0.65) : ((less(z_82418, Value(70.0), 0) && less(({ const Value t181126[] = {sd_82421, X_82417}; call(G.slough_3041, undefined, t181126, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_3037 + up6_82422) - 0.5) : ({ double t181125 = (({ double t181124 = G.SWAMP_3037; (t181124 + (up6_82422 * num(({ const Value t181123[] = {z_82418, Value(700.0), Value(90.0)}; call(G.ease_263, undefined, t181123, uint32_t(3)); })))); }) + 0.74); (t181125 + (0.4 * num(q2_82423))); }))));
}
// share6 92340
Value w13384(const Call& c) { (void)c;     Value K2_82444 = c[0]; Value X_82445 = c[1]; Value k_82446 = c[2]; 
return ({ const Value t181156 = get(K2_82444, NM(150), SITE(121614)); ({ const Value t181157[] = {X_82445, Value(function(w13385, "", 1, {k_82446}, 2))}; invoke(t181156, NM(329), SITE(121615), t181157, uint32_t(2)); }); });
}
// teatro 93102
Value w13410(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82628 = c[0]; Value i_82629 = c[1]; Value T6_82630 = c[2]; 
Value P15_82631 = ({ const Value t181710[] = {K2_82628, i_82629, T6_82630}; call(G.PT3_3017, undefined, t181710, uint32_t(3)); }); Value mat5_82632 = ({ const Value t181711[] = {K2_82628}; call(G.near6_2704, undefined, t181711, uint32_t(1)); }); const Value t181712 = K2_82628; needObject(t181712); Value L5_82633 = get(t181712, NM(192), SITE(121928)); Value q2_82634 = ({ Value t181716 = listed({({ const Value t181713[] = {listed({Value(112.0), Value(176.0), Value(172.0)})}; call(mat5_82632, undefined, t181713, uint32_t(1)); }), ({ const Value t181714[] = {listed({Value(232.0), Value(172.0), Value(152.0)})}; call(mat5_82632, undefined, t181714, uint32_t(1)); }), ({ const Value t181715[] = {listed({Value(236.0), Value(208.0), Value(140.0)})}; call(mat5_82632, undefined, t181715, uint32_t(1)); })}); element(t181716, Jmod(num(get(i_82629, NM(137), SITE(121929))), 3.0)); }); Value pale2_82635 = ({ const Value t181717[] = {G.CREAM5_3015}; call(mat5_82632, undefined, t181717, uint32_t(1)); }); Value on13_82636 = ({ const Value t181718[] = {get(L5_82633, NM(224), SITE(121930)), Value(0.02), Value(0.4)}; call(G.ease_263, undefined, t181718, uint32_t(3)); });
(void)({ const Value t181719 = P15_82631; ({ const Value t181720[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(11.0), q2_82634}; invoke(t181719, NM(113), SITE(121931), t181720, uint32_t(5)); }); });
(void)({ const Value t181721 = P15_82631; ({ const Value t181722[] = {listed({listed({Value((-13.0)), Value(11.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value(6.0), Value(14.0)}), listed({Value(6.0), Value(12.0)}), listed({Value(13.0), Value(12.0)}), listed({Value(13.0), Value(11.0)})}), q2_82634}; invoke(t181721, NM(275), SITE(121932), t181722, uint32_t(2)); }); });
{ double e_82637 = 0.0;
for (; (e_82637 < 5.0); (e_82637 = (e_82637 + 1.0))) {
(void)({ const Value t181724 = P15_82631; ({ const Value t181725[] = {Value(((-11.4) + (e_82637 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_82635, Value(false)}; invoke(t181724, NM(113), SITE(121933), t181725, uint32_t(6)); }); });
} }
{ double e_82638 = 0.0;
for (; (e_82638 < 5.0); (e_82638 = (e_82638 + 1.0))) {
(void)({ const Value t181727 = P15_82631; ({ const Value t181728[] = {Value((4.6 + (e_82638 * 1.5))), Value(5.4), Value(0.7), Value(5.0), pale2_82635, Value(false)}; invoke(t181727, NM(113), SITE(121934), t181728, uint32_t(6)); }); });
} }
(void)({ const Value t181729 = P15_82631; ({ const Value t181730[] = {Value((-10.0)), Value(0.1), Value(20.0), Value(3.2), ({ const Value t181731 = K2_82628; ({ const Value t181732[] = {({ const Value t181733 = K2_82628; ({ const Value t181734[] = {({ const Value t181735 = L5_82633; ({ const Value t181736[] = {listed({Value(92.0), Value(74.0), Value(66.0)})}; invoke(t181735, NM(297), SITE(121935), t181736, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(146.0)}), Value((0.85 * num(get(L5_82633, NM(224), SITE(121936)))))}; invoke(t181733, NM(264), SITE(121937), t181734, uint32_t(3)); }); })}; invoke(t181731, NM(263), SITE(121938), t181732, uint32_t(1)); }); })}; invoke(t181729, NM(113), SITE(121939), t181730, uint32_t(5)); }); });
(void)({ const Value t181737 = P15_82631; ({ const Value t181738[] = {Value((-2.0)), Value(0.1), Value(4.0), Value(2.4), ({ const Value t181739[] = {listed({Value(142.0), Value(58.0), Value(54.0)})}; call(mat5_82632, undefined, t181739, uint32_t(1)); })}; invoke(t181737, NM(113), SITE(121940), t181738, uint32_t(5)); }); });
(void)({ const Value t181740 = P15_82631; ({ const Value t181741[] = {listed({listed({Value((-12.0)), Value(3.4)}), listed({Value((-12.0)), Value(5.0)}), listed({Value((-10.4)), Value(5.4)}), listed({Value(10.4), Value(5.4)}), listed({Value(12.0), Value(5.0)}), listed({Value(12.0), Value(3.4)})}), ({ const Value t181742 = K2_82628; ({ const Value t181743[] = {({ const Value t181744 = K2_82628; ({ const Value t181745[] = {({ const Value t181746 = L5_82633; ({ const Value t181747[] = {listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t181746, NM(297), SITE(121941), t181747, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(200.0)}), on13_82636}; invoke(t181744, NM(264), SITE(121942), t181745, uint32_t(3)); }); })}; invoke(t181742, NM(263), SITE(121943), t181743, uint32_t(1)); }); })}; invoke(t181740, NM(275), SITE(121944), t181741, uint32_t(2)); }); });
(void)({ const Value t181748 = P15_82631; ({ const Value t181749[] = {({ Value t181750 = listed({TX(8781), TX(8782), TX(8783)}); element(t181750, Jmod(num(get(i_82629, NM(137), SITE(121945))), 3.0)); }), Value(0.0), Value(3.9), Value(1.0), ({ const Value t181751[] = {listed({Value(142.0), Value(52.0), Value(50.0)})}; call(mat5_82632, undefined, t181751, uint32_t(1)); })}; invoke(t181748, NM(39), SITE(121946), t181749, uint32_t(5)); }); });
(void)({ const Value t181752 = P15_82631; ({ const Value t181753[] = {Value((-1.6)), Value(5.2), Value(3.2), Value(15.0), ({ const Value t181754[] = {listed({Value(62.0), Value(92.0), Value(122.0)})}; call(mat5_82632, undefined, t181754, uint32_t(1)); })}; invoke(t181752, NM(113), SITE(121947), t181753, uint32_t(5)); }); });
(void)({ const Value t181757 = ({ const Value t181755 = TX(8784); ({ const Value t181756[] = {TX(2)}; invoke(t181755, NM(20), SITE(121948), t181756, uint32_t(1)); }); }); ({ const Value t181758[] = {Value(function(w13411, "", 2, {K2_82628, P15_82631}, 2))}; invoke(t181757, NM(21), SITE(121949), t181758, uint32_t(1)); }); });
(void)({ const Value t181759[] = {K2_82628, P15_82631, listed({listed({listed({Value((-1.8)), Value(5.2)}), listed({Value((-1.8)), Value(20.4)}), listed({Value(1.8), Value(20.4)}), listed({Value(1.8), Value(5.2)})})}), get(G.NEON3_2702, NM(1069), SITE(121950)), Value(1.4)}; call(G.tube5_2709, undefined, t181759, uint32_t(5)); });
(void)({ const Value t181760[] = {K2_82628, P15_82631, listed({listed({listed({Value((-12.0)), Value(5.1)}), listed({Value(12.0), Value(5.1)})}), listed({listed({Value((-12.0)), Value(3.4)}), listed({Value(12.0), Value(3.4)})})}), get(G.NEON3_2702, NM(1643), SITE(121951)), Value(1.3)}; call(G.tube5_2709, undefined, t181760, uint32_t(5)); });
if (less(get(L5_82633, NM(224), SITE(121952)), Value(0.01), 1)) {
{
(void)({ const Value t181761[] = {K2_82628, ({ const Value t181762 = P15_82631; ({ const Value t181763[] = {Value(0.0)}; invoke(t181762, NM(114), SITE(121953), t181763, uint32_t(1)); }); }), ({ const Value t181764 = P15_82631; ({ const Value t181765[] = {Value(12.0)}; invoke(t181764, NM(271), SITE(121954), t181765, uint32_t(1)); }); }), Value((13.0 * num(get(P15_82631, NM(265), SITE(121955))))), get(G.NEON3_2702, NM(988), SITE(121956)), Value((0.3 * num(get(L5_82633, NM(224), SITE(121957)))))}; call(G.glow3_2708, undefined, t181761, uint32_t(6)); });
(void)({ const Value t181766[] = {K2_82628, P15_82631, ({ const Value t181767 = global(NM(175), SITE(121958)); ({ const Value t181768[] = {made(SHAPE(12), {Value(13.0)}), Value(function(w13412, "", 2, {}, 2))}; invoke(t181767, NM(131), SITE(121959), t181768, uint32_t(2)); }); }), G.WARM18_3009, Value(1.0), Value(0.8)}; call(G.lampRow_2763, undefined, t181766, uint32_t(6)); });
}
}
{ double e_82643 = 0.0;
for (; (e_82643 < 4.0); (e_82643 = (e_82643 + 1.0))) {
(void)({ const Value t181770[] = {K2_82628, P15_82631, Value(({ double t181771 = (num(get(i_82629, NM(78), SITE(121960))) - 7.0); (t181771 + (e_82643 * 1.1)); })), Value(59.4), ({ Obj* t181772 = object(2); copyInto(t181772, ({ const Value t181773 = K2_82628; ({ const Value t181774[] = {({ Value t181775 = get(i_82629, NM(137), SITE(121961)); add(t181775, Value(e_82643)); })}; invoke(t181773, NM(379), SITE(121962), t181774, uint32_t(1)); }); })); t181772->put(NM(145), Value(1.0)); Value{t181772}; })}; call(G.folkAt_3023, undefined, t181770, uint32_t(5)); });
} }
return undefined;
}
// glassboats 93496
Value w13441(const Call& c) { Globals& G = *now_; (void)c;     Value K2_82890 = c[0]; Value i_82891 = c[1]; Value T6_82892 = c[2]; 
Value P15_82893 = ({ const Value t182591[] = {K2_82890, ({ const Value t182592 = K2_82890; ({ const Value t182593[] = {get(i_82891, NM(78), SITE(122381)), Value(90.0)}; invoke(t182592, NM(323), SITE(122382), t182593, uint32_t(2)); }); }), ({ const Value t182594 = K2_82890; ({ const Value t182595[] = {({ const Value t182596 = get(K2_82890, NM(79), SITE(122383)); ({ const Value t182597[] = {get(i_82891, NM(78), SITE(122384)), Value(90.0)}; invoke(t182596, NM(54), SITE(122385), t182597, uint32_t(2)); }); }), Value(90.0)}; invoke(t182594, NM(324), SITE(122386), t182595, uint32_t(2)); }); }), Value(({ Value t182598 = get(K2_82890, NM(202), SITE(122387)); (num(t182598) / num(add(Value(90.0), get(K2_82890, NM(314), SITE(122388))))); })), get(T6_82892, NM(49), SITE(122389))}; call(G.pen5_2707, undefined, t182591, uint32_t(5)); }); const Value t182599 = T6_82892; needObject(t182599); Value mat5_82894 = get(t182599, NM(270), SITE(122390)); Value r_82895 = get(t182599, NM(158), SITE(122391));
(void)({ const Value t182600[] = {K2_82890, P15_82893, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t182601[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_82894, undefined, t182601, uint32_t(1)); }), ({ const Value t182602[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_82894, undefined, t182602, uint32_t(1)); }), Value(double(i32(num(get(i_82891, NM(137), SITE(122392)))) & i32(1023.0)))}; call(G.cabin_3055, undefined, t182600, uint32_t(9)); });
(void)({ const Value t182603 = P15_82893; ({ const Value t182604[] = {TX(8795), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t182605[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_82894, undefined, t182605, uint32_t(1)); })}; invoke(t182603, NM(39), SITE(122393), t182604, uint32_t(5)); }); });
for (Walk t182606(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t182606.next();) { Value x_82896 = t182606.now();
(void)({ double t182609 = (13.0 + (5.0 * num(({ const Value t182607[] = {add(x_82896, Value(40.0))}; call(r_82895, undefined, t182607, uint32_t(1)); })))); double t182610 = double(i32(num(add(get(i_82891, NM(137), SITE(122394)), x_82896))) & i32(1023.0)); Value t182611 = ({ const Value t182608[] = {(truthy(double(i32(num(x_82896)) & i32(4.0))) ? G.OAK_3013 : G.LEAF2_3012)}; call(mat5_82894, undefined, t182608, uint32_t(1)); }); f3226(K2_82890, P15_82893, x_82896, Value(t182609), Value(t182610), t182611, (truthy(double(i32(num(x_82896)) & i32(4.0))) ? TX(2188) : TX(2197))); });
}
{ double e_82897 = 0.0;
for (; (e_82897 < 2.0); (e_82897 = (e_82897 + 1.0))) {
{
double z_82898 = (70.0 - (e_82897 * 6.0)); const Value t182617 = listOf(({ const Value t182613[] = {({ Value t182616 = ({ Value t182615 = get(K2_82890, NM(154), SITE(122395)); add(t182615, Value((num(({ const Value t182614[] = {Value(e_82897)}; call(r_82895, undefined, t182614, uint32_t(1)); })) * 80.0))); }); add(t182616, Value((e_82897 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2985, undefined, t182613, uint32_t(3)); })); Value u_82899 = element(t182617, 0.0); Value dir_82900 = element(t182617, 1.0); Value X_82901 = ({ Value t182618 = add(get(i_82891, NM(78), SITE(122396)), u_82899); add(t182618, Value((e_82897 * 6.0))); }); Value Q6_82902 = ({ const Value t182619[] = {K2_82890, ({ const Value t182620 = K2_82890; ({ const Value t182621[] = {X_82901, Value(z_82898)}; invoke(t182620, NM(323), SITE(122397), t182621, uint32_t(2)); }); }), ({ const Value t182622 = K2_82890; ({ const Value t182623[] = {({ const Value t182624[] = {K2_82890, X_82901}; call(G.levOf_3045, undefined, t182624, uint32_t(2)); }), Value(z_82898)}; invoke(t182622, NM(324), SITE(122398), t182623, uint32_t(2)); }); }), Value(({ Value t182625 = get(K2_82890, NM(202), SITE(122399)); (num(t182625) / num(add(Value(z_82898), get(K2_82890, NM(314), SITE(122400))))); })), get(T6_82892, NM(49), SITE(122401)), dir_82900}; call(G.pen5_2707, undefined, t182619, uint32_t(6)); }); Value q2_82903 = ({ const Value t182626[] = {({ Value t182627 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t182627, e_82897); })}; call(mat5_82894, undefined, t182626, uint32_t(1)); });
(void)({ const Value t182628 = Q6_82902; ({ const Value t182629[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t182630[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_82894, undefined, t182630, uint32_t(1)); })}; invoke(t182628, NM(522), SITE(122402), t182629, uint32_t(2)); }); });
(void)({ const Value t182631 = Q6_82902; ({ const Value t182632[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_82903, Value(false)}; invoke(t182631, NM(113), SITE(122403), t182632, uint32_t(6)); }); });
{ double k_82904 = 0.0;
for (; (k_82904 < 7.0); (k_82904 = (k_82904 + 1.0))) {
(void)({ const Value t182634[] = {K2_82890, Q6_82902, Value(((-5.6) + (k_82904 * 1.7))), Value(0.95), ({ const Value t182635[] = {({ Value t182637 = G.SHADE_2948; element(t182637, Jmod(num(({ double t182636 = k_82904; add(Value(t182636), get(i_82891, NM(137), SITE(122404))); })), 6.0)); })}; call(mat5_82894, undefined, t182635, uint32_t(1)); }), ({ const Value t182638[] = {({ Value t182639 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t182639, Jmod(k_82904, 3.0)); })}; call(mat5_82894, undefined, t182638, uint32_t(1)); })}; call(G.body_3026, undefined, t182634, uint32_t(6)); });
} }
(void)({ const Value t182640 = Q6_82902; ({ const Value t182641[] = {({ const Value t182642[] = {Q6_82902, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__3056, undefined, t182642, uint32_t(6)); }), ({ const Value t182643[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_82894, undefined, t182643, uint32_t(1)); }), Value(1.4)}; invoke(t182640, NM(276), SITE(122405), t182641, uint32_t(3)); }); });
(void)({ const Value t182644 = Q6_82902; ({ const Value t182645[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_82903}; invoke(t182644, NM(275), SITE(122406), t182645, uint32_t(2)); }); });
(void)({ const Value t182646 = Q6_82902; ({ const Value t182647[] = {listed({({ const Value t182648 = global(NM(175), SITE(122407)); ({ const Value t182649[] = {made(SHAPE(12), {Value(24.0)}), Value(function(w13442, "", 2, {}, 2))}; invoke(t182648, NM(131), SITE(122408), t182649, uint32_t(2)); }); })}), ({ const Value t182650[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_82894, undefined, t182650, uint32_t(1)); }), Value(1.0)}; invoke(t182646, NM(276), SITE(122409), t182647, uint32_t(3)); }); });
(void)({ const Value t182651[] = {K2_82890, Q6_82902, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM18_3009, Value(1.0), Value(2.0)}; call(G.lampRow_2763, undefined, t182651, uint32_t(6)); });
}
} }
return undefined;
}
// Q6 93916
Value f13490(Value l_83215) { 
return ({ const Value t183704 = l_83215; ({ const Value t183705[] = {Value(function(w13491, "", 1, {}, 2))}; invoke(t183704, NM(16), SITE(122964), t183705, uint32_t(1)); }); });
}
// kept 96207
Value w13696(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept6_3167, NM(198), SITE(124066)), G.sum_3168});
}
// r 96595
Value f13746(Value i_84304, Value sd_84295) { Globals& G = *now_; 
return ({ const Value t185982[] = {sd_84295, Value(60.0), i_84304}; call(G.hash_264, undefined, t185982, uint32_t(3)); });
}
// landmark 97270
Value w13822(const Call& c) { Globals& G = *now_; (void)c;     Value sq_84651 = c[0]; Value seed2_84652 = c[1]; Value i_84653 = c[2]; 
double b_84654 = std::floor((num(i_84653) / 40.0)); double k_84655 = (num(i_84653) - (b_84654 * 40.0));
return ({ const Value t186901 = G.ONCE_3205; ({ const Value t186902[] = {Value(function(w13823, "", 2, {sq_84651, Value(k_84655), seed2_84652, Value(b_84654)}, 2))}; invoke(t186901, NM(381), SITE(124789), t186902, uint32_t(1)); }); });
}
// function 102093
Value w14095(const Call& c) { (void)c;     const Value t190178 = listOf(c[0]); Value k_85941 = element(t190178, 0.0); Value g_85942 = element(t190178, 1.0); 
return listed({k_85941, Value(function(w14096, "", 1, {g_85942}, 2))});
}
// steam 103263
Value w14201(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86462 = c[0]; Value P15_86463 = c[1]; Value a2_86464 = c[2]; Value b_86465 = c[3]; Value w_86466 = c[4]; Value h4_86467 = c[5]; Value t191057 = c[6]; if (t191057.undef()) t191057 = Value(1.0); Value k_86468 = t191057; Value t191058 = c[7]; if (t191058.undef()) t191058 = Value(0.0); Value seed2_86469 = t191058; Value t191059 = c[8]; if (t191059.undef()) t191059 = null; Value q2_86470 = t191059; 
const Value t191060 = K2_86462; needObject(t191060); Value c2_86471 = get(t191060, NM(160), SITE(127138)); double n3_86472 = 8.0; Value wind_86473 = ({ const Value t191061[] = {Value((num(({ const Value t191066 = ({ const Value t191065 = ({ Value t191063; t191063 = ({ const Value t191064 = get(get(K2_86462, NM(151), SITE(127139)), NM(302), SITE(127140)); if (t191064.none()) goto L191062; get(t191064, NM(1072), SITE(127141)); }); L191062: t191063; }); !t191065.none() ? t191065 : get(get(K2_86462, NM(151), SITE(127142)), NM(302), SITE(127143)); }); !t191066.none() ? t191066 : Value(2.0); })) * 0.12)), Value(0.0), Value(1.4)}; call(G.clamp4_260, undefined, t191061, uint32_t(3)); }); Value col_86474 = ({ const Value t191069 = q2_86470; truthy(t191069) ? t191069 : ({ const Value t191067 = K2_86462; ({ const Value t191068[] = {get(get(K2_86462, NM(192), SITE(127144)), NM(303), SITE(127145)), G.WHITE26_3416, Value((0.25 + (0.5 * num(get(get(K2_86462, NM(192), SITE(127146)), NM(293), SITE(127147))))))}; invoke(t191067, NM(264), SITE(127148), t191068, uint32_t(3)); }); }); });
if (truthy(({ const Value t191070[] = {c2_86471, ({ const Value t191071 = P15_86463; ({ const Value t191072[] = {a2_86464}; invoke(t191071, NM(114), SITE(127149), t191072, uint32_t(1)); }); }), ({ const Value t191073 = P15_86463; ({ const Value t191074[] = {b_86465}; invoke(t191073, NM(271), SITE(127150), t191074, uint32_t(1)); }); }), Value(({ Value t191079 = ({ const Value t191075 = P15_86463; ({ const Value t191076[] = {add(a2_86464, Value(((0.7 * num(h4_86467)) * num(wind_86473))))}; invoke(t191075, NM(114), SITE(127151), t191076, uint32_t(1)); }); }); (num(t191079) - num(({ const Value t191077 = P15_86463; ({ const Value t191078[] = {a2_86464}; invoke(t191077, NM(114), SITE(127152), t191078, uint32_t(1)); }); }))); })), Value(({ Value t191084 = ({ const Value t191080 = P15_86463; ({ const Value t191081[] = {add(b_86465, h4_86467)}; invoke(t191080, NM(271), SITE(127153), t191081, uint32_t(1)); }); }); (num(t191084) - num(({ const Value t191082 = P15_86463; ({ const Value t191083[] = {b_86465}; invoke(t191082, NM(271), SITE(127154), t191083, uint32_t(1)); }); }))); })), Value(({ double t191085 = (num(w_86466) * 0.5); (t191085 * num(get(P15_86463, NM(265), SITE(127155)))); })), Value(({ double t191086 = (num(w_86466) * 2.0); (t191086 * num(get(P15_86463, NM(265), SITE(127156)))); })), col_86474, Value((0.5 * num(k_86468)))}; call(G.source_417, undefined, t191070, uint32_t(9)); }))) {
return undefined;
}
if (((num(w_86466) * num(get(P15_86463, NM(265), SITE(127157)))) < 0.8)) {
return undefined;
}
{ double e_86475 = 0.0;
for (; (e_86475 < n3_86472); (e_86475 = (e_86475 + 1.0))) {
{
Value u_86476 = ({ Value t191088 = get(K2_86462, NM(154), SITE(127158)); double t191089 = e_86475; f61(t191088, 0.09, t191089, Value(n3_86472), Value((num(seed2_86469) * 0.37))); }); double al_86477 = ({ double t191092 = ({ double t191090 = (0.34 * num(k_86468)); (t191090 * Jpow((1.0 - num(u_86476)), 1.4)); }); (t191092 * num(({ const Value t191091[] = {u_86476, Value(0.0), Value(0.16)}; call(G.ease_263, undefined, t191091, uint32_t(3)); }))); });
if ((al_86477 < 0.01)) {
continue;
}
double r_86478 = ({ double t191093 = (num(w_86466) * (0.5 + (1.5 * num(u_86476)))); (t191093 * num(get(P15_86463, NM(265), SITE(127159)))); }); Value x_86479 = ({ const Value t191094 = P15_86463; ({ const Value t191095[] = {({ Value t191100 = ({ Value t191097 = add(a2_86464, Value((((num(({ const Value t191096[] = {seed2_86469, Value(e_86475)}; call(G.hash_264, undefined, t191096, uint32_t(2)); })) - 0.5) * num(w_86466)) * 0.5))); add(t191097, Value((((num(u_86476) * num(u_86476)) * num(h4_86467)) * num(wind_86473)))); }); add(t191100, Value(({ double t191099 = (0.3 * num(w_86466)); (t191099 * std::sin(({ double t191098 = (num(u_86476) * 5.0); (t191098 + e_86475); }))); }))); })}; invoke(t191094, NM(114), SITE(127160), t191095, uint32_t(1)); }); }); Value y_86480 = ({ const Value t191101 = P15_86463; ({ const Value t191102[] = {add(b_86465, Value((num(u_86476) * num(h4_86467))))}; invoke(t191101, NM(271), SITE(127161), t191102, uint32_t(1)); }); }); Value g_86481 = ({ const Value t191103 = c2_86471; ({ const Value t191104[] = {x_86479, y_86480, Value(0.0), x_86479, y_86480, Value(r_86478)}; invoke(t191103, NM(44), SITE(127162), t191104, uint32_t(6)); }); });
(void)({ const Value t191105 = g_86481; ({ const Value t191106[] = {Value(0.0), ({ const Value t191107 = K2_86462; ({ const Value t191108[] = {col_86474, Value(al_86477)}; invoke(t191107, NM(263), SITE(127163), t191108, uint32_t(2)); }); })}; invoke(t191105, NM(45), SITE(127164), t191106, uint32_t(2)); }); });
(void)({ const Value t191109 = g_86481; ({ const Value t191110[] = {Value(0.5), ({ const Value t191111 = K2_86462; ({ const Value t191112[] = {col_86474, Value((al_86477 * 0.55))}; invoke(t191111, NM(263), SITE(127165), t191112, uint32_t(2)); }); })}; invoke(t191109, NM(45), SITE(127166), t191110, uint32_t(2)); }); });
(void)({ const Value t191113 = g_86481; ({ const Value t191114[] = {Value(1.0), ({ const Value t191115 = K2_86462; ({ const Value t191116[] = {col_86474, Value(0.0)}; invoke(t191115, NM(263), SITE(127167), t191116, uint32_t(2)); }); })}; invoke(t191113, NM(45), SITE(127168), t191114, uint32_t(2)); }); });
(void)({ const Value t191117 = g_86481; set(c2_86471, NM(27), t191117, SITE(127169)); t191117; });
(void)({ const Value t191118 = c2_86471; ({ const Value t191119[] = {Value((num(x_86479) - r_86478)), Value((num(y_86480) - r_86478)), Value((2.0 * r_86478)), Value((2.0 * r_86478))}; invoke(t191118, NM(46), SITE(127170), t191119, uint32_t(4)); }); });
}
} }
return undefined;
}
// plain6 106425
Value w14368(const Call& c) { (void)c;     Value q2_87583 = c[0]; 
return Value((((less(get(q2_87583, NM(433), SITE(128522)), Value(0.5), 1) && less(get(q2_87583, NM(146), SITE(128523)), Value(1.02), 0)) && less(get(q2_87583, NM(265), SITE(128524)), Value(1.02), 0)) && equal(get(q2_87583, NM(4), SITE(128525)), Value(0.0))));
}
// honestystall 106797
Value w14405(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87762 = c[0]; Value q2_87763 = c[1]; Value T6_87764 = c[2]; 
Value P15_87765 = ({ const Value t194227[] = {K2_87762, T6_87764}; call(G.at10_3582, undefined, t194227, uint32_t(2)); }); Value f3_87766 = ({ const Value t194228[] = {K2_87762}; call(G.near6_2704, undefined, t194228, uint32_t(1)); }); Value d_87767 = ({ const Value t194229[] = {K2_87762}; call(G.dayOf2_3424, undefined, t194229, uint32_t(1)); }); Value G21_87768 = ((less(d_87767, Value(100.0), 0) || less(d_87767, Value(330.0), 1)) ? listed({listed({Value(236.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(140.0), Value(40.0)}), listed({Value(92.0), Value(130.0), Value(70.0)})}) : (less(d_87767, Value(200.0), 0) ? listed({listed({Value(110.0), Value(150.0), Value(70.0)}), listed({Value(226.0), Value(206.0), Value(90.0)}), listed({Value(236.0), Value(236.0), Value(226.0)})}) : listed({listed({Value(206.0), Value(60.0), Value(48.0)}), listed({Value(84.0), Value(62.0), Value(120.0)}), listed({Value(226.0), Value(180.0), Value(60.0)})})));
(void)({ const Value t194230 = T6_87764; ({ const Value t194231[] = {get(T6_87764, NM(7), SITE(128767)), get(T6_87764, NM(8), SITE(128768)), Value(1.4)}; invoke(t194230, NM(341), SITE(128769), t194231, uint32_t(3)); }); });
(void)({ const Value t194232 = P15_87765; ({ const Value t194233[] = {listed({listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)})}), listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.2), Value(1.9)})})}), ({ const Value t194234[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_87766, undefined, t194234, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P15_87765, NM(265), SITE(128770))))))}; invoke(t194232, NM(276), SITE(128771), t194233, uint32_t(3)); }); });
for (Walk t194235(listed({Value(0.5), Value(1.05)})); t194235.next();) { Value y_87769 = t194235.now();
{
(void)({ const Value t194236 = P15_87765; ({ const Value t194237[] = {Value((-1.3)), y_87769, Value(2.6), Value(0.07), ({ const Value t194238[] = {listed({Value(176.0), Value(146.0), Value(106.0)})}; call(f3_87766, undefined, t194238, uint32_t(1)); })}; invoke(t194236, NM(113), SITE(128772), t194237, uint32_t(5)); }); });
{ double e_87770 = 0.0;
for (; (e_87770 < 8.0); (e_87770 = (e_87770 + 1.0))) {
(void)({ const Value t194240 = P15_87765; ({ const Value t194241[] = {({ const Value t194242[] = {({ Value t194243 = get(q2_87763, NM(141), SITE(128773)); add(t194243, Value(e_87770)); }), Value(((-1.1) + (e_87770 * 0.32))), add(y_87769, Value(0.16)), Value(0.13), Value(0.1), Value(7.0), Value(0.2)}; call(G.blob2_2721, undefined, t194242, uint32_t(7)); }), ({ const Value t194244[] = {element(G21_87768, Jmod(({ double t194245 = e_87770; (t194245 + (less(y_87769, Value(1.0), 1) ? 1.0 : 0.0)); }), 3.0))}; call(f3_87766, undefined, t194244, uint32_t(1)); }), Value(false)}; invoke(t194240, NM(275), SITE(128774), t194241, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t194246 = P15_87765; ({ const Value t194247[] = {listed({listed({Value((-1.6)), Value(1.8)}), listed({Value((-1.4)), Value(2.24)}), listed({Value(1.5), Value(2.06)}), listed({Value(1.6), Value(1.66)})}), ({ const Value t194248[] = {listed({Value(130.0), Value(140.0), Value(140.0)})}; call(f3_87766, undefined, t194248, uint32_t(1)); })}; invoke(t194246, NM(275), SITE(128775), t194247, uint32_t(2)); }); });
(void)({ const Value t194249 = P15_87765; ({ const Value t194250[] = {Value((-0.9)), Value(1.4), Value(1.8), Value(0.4), ({ const Value t194251[] = {listed({Value(244.0), Value(240.0), Value(226.0)})}; call(f3_87766, undefined, t194251, uint32_t(1)); })}; invoke(t194249, NM(113), SITE(128776), t194250, uint32_t(5)); }); });
(void)({ const Value t194252 = P15_87765; ({ const Value t194253[] = {TX(9059), Value(0.0), Value(1.51), Value(0.2), ({ const Value t194254[] = {listed({Value(190.0), Value(40.0), Value(40.0)})}; call(f3_87766, undefined, t194254, uint32_t(1)); })}; invoke(t194252, NM(39), SITE(128777), t194253, uint32_t(5)); }); });
(void)({ const Value t194255 = P15_87765; ({ const Value t194256[] = {Value(0.9), Value(0.56), Value(0.22), Value(0.24), ({ const Value t194257[] = {listed({Value(200.0), Value(60.0), Value(54.0)})}; call(f3_87766, undefined, t194257, uint32_t(1)); })}; invoke(t194255, NM(113), SITE(128778), t194256, uint32_t(5)); }); });
return undefined;
}
// schoolkids 106838
Value w14411(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87797 = c[0]; Value q2_87798 = c[1]; Value T6_87799 = c[2]; 
bool small11_87800 = less(({ const Value t194320 = T6_87799; ({ const Value t194321[] = {Value(5.0)}; invoke(t194320, NM(158), SITE(128828), t194321, uint32_t(1)); }); }), Value(0.45), 0); double n3_87801 = (2.0 + double(i32((num(({ const Value t194322 = T6_87799; ({ const Value t194323[] = {Value(3.0)}; invoke(t194322, NM(158), SITE(128829), t194323, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
(void)({ const Value t194324[] = {K2_87797, q2_87798, T6_87799, Value(n3_87801), Value(60.0), Value((small11_87800 ? 0.95 : 1.25)), Value(function(w14412, "", 4, {K2_87797, q2_87798, Value(small11_87800)}, 2))}; call(G.walkers3_3586, undefined, t194324, uint32_t(7)); });
return undefined;
}
// manju 107254
Value w14455(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88114 = c[0]; Value q2_88115 = c[1]; Value T6_88116 = c[2]; 
Value P15_88117 = ({ const Value t195313[] = {K2_88114, T6_88116}; call(G.at10_3582, undefined, t195313, uint32_t(2)); }); Value f3_88118 = ({ const Value t195314[] = {K2_88114}; call(G.near6_2704, undefined, t195314, uint32_t(1)); });
(void)({ const Value t195315 = T6_88116; ({ const Value t195316[] = {get(T6_88116, NM(7), SITE(129400)), get(T6_88116, NM(8), SITE(129401)), Value(1.7)}; invoke(t195315, NM(341), SITE(129402), t195316, uint32_t(3)); }); });
(void)({ const Value t195317[] = {K2_88114, P15_88117, Value(2.6), TX(9109), listed({Value(120.0), Value(70.0), Value(50.0)}), listed({listed({Value(190.0), Value(130.0), Value(90.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}), get(q2_88115, NM(141), SITE(129403))}; call(G.stand4_3589, undefined, t195317, uint32_t(7)); });
{ double e_88119 = 0.0;
for (; (e_88119 < 3.0); (e_88119 = (e_88119 + 1.0))) {
(void)({ const Value t195319 = P15_88117; ({ const Value t195320[] = {Value((-0.9)), Value((0.86 + (e_88119 * 0.26))), Value(0.9), Value(0.24), ({ const Value t195321[] = {listed({Value(206.0), Value(170.0), Value(120.0)})}; call(f3_88118, undefined, t195321, uint32_t(1)); })}; invoke(t195319, NM(113), SITE(129404), t195320, uint32_t(5)); }); });
} }
(void)({ const Value t195322[] = {K2_88114, P15_88117, Value((-0.5)), Value(1.7), Value(0.7), Value(2.6), Value(1.3), get(q2_88115, NM(141), SITE(129405))}; call(G.steam_3485, undefined, t195322, uint32_t(8)); });
(void)({ const Value t195323 = K2_88114; ({ const Value t195324[] = {add(get(q2_88115, NM(78), SITE(129406)), Value(0.7)), add(get(q2_88115, NM(139), SITE(129407)), Value(0.3)), ({ Obj* t195325 = object(4); copyInto(t195325, ({ const Value t195326 = K2_88114; ({ const Value t195327[] = {get(q2_88115, NM(141), SITE(129408))}; invoke(t195326, NM(379), SITE(129409), t195327, uint32_t(1)); }); })); t195325->put(NM(92), TX(9075)); t195325->put(NM(104), Value(1.0)); t195325->put(NM(105), TX(2235)); Value{t195325}; })}; invoke(t195323, NM(157), SITE(129410), t195324, uint32_t(3)); }); });
if (less(({ const Value t195328 = T6_88116; ({ const Value t195329[] = {Value(1.0)}; invoke(t195328, NM(158), SITE(129411), t195329, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ double t195330 = (num(get(q2_88115, NM(78), SITE(129412))) - 1.9); double t195331 = (num(get(q2_88115, NM(139), SITE(129413))) - 0.2); Value t195332 = add(get(q2_88115, NM(141), SITE(129414)), Value(3.0)); f3947(K2_88114, Value(t195330), Value(t195331), t195332, made(SHAPE(2141), {Value(1.0)})); });
}
return undefined;
}
// r 107368
Value f14468(double n4_88206, Value q2_88186, Box* j_88191, double k_88193) { Globals& G = *now_; 
return ({ const Value t195608[] = {({ double t195609 = (num(get(q2_88186, NM(141), SITE(129609))) * 13.0); add(Value(t195609), j_88191->v); }), Value(k_88193), Value(n4_88206)}; call(G.hash_264, undefined, t195608, uint32_t(3)); });
}
// lark 107799
Value w14509(const Call& c) { Globals& G = *now_; (void)c;     Value i_88457 = c[0]; Value T6_88458 = c[1]; 
bool on13_88459 = equal(({ const Value t196252[] = {TX(146), i_88457}; call(G.kindOf_647, undefined, t196252, uint32_t(2)); }), TX(147));
if (on13_88459) {
(void)({ const Value t196253 = G.LARK_620; set(T6_88458, NM(1040), t196253, SITE(129929)); t196253; });
}
return Value(on13_88459);
}
// road5 107911
Value w14525(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88538 = c[0]; Value o_88539 = c[1]; 
(void)({ const Value t196483[] = {K2_88538, o_88539}; call(G.centre_7616, undefined, t196483, uint32_t(2)); });
(void)f3832(K2_88538, o_88539);
(void)f3841(K2_88538);
return undefined;
}
// hills3 108137
Value w14550(const Call& c) { Globals& G = *now_; (void)c;     Value X_88609 = c[0]; Value z_88610 = c[1]; Value base11_88611 = c[2]; Value k_88612 = c[3]; Value sd_88613 = c[4]; Value w_88614 = c[5]; 
Value n3_88615 = ({ const Value t196531[] = {sd_88613, k_88612, X_88609, Value(((num(z_88610) * 0.4) + 180.0)), Value(((num(z_88610) * 0.15) + 60.0)), Value(((num(z_88610) * 0.05) + 20.0))}; call(G.N34_3631, undefined, t196531, uint32_t(6)); }); double off3_88616 = Jmax(0.0, (num(z_88610) - 42.0)); Value r_88617 = ({ const Value t196532[] = {sd_88613, add(k_88612, Value(100.0)), X_88609, Value(((num(z_88610) * 0.24) + 190.0))}; call(G.ribs2_3633, undefined, t196532, uint32_t(4)); }); Value view10_88618 = ({ const Value t196533[] = {w_88614, X_88609}; call(G.open6_3639, undefined, t196533, uint32_t(2)); }); double side8_88619 = ({ Value t196536 = ({ const Value t196534[] = {({ const Value t196535[] = {sd_88613, Value(610.0), Value((num(X_88609) / 900.0))}; call(G.noise_265, undefined, t196535, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_263, undefined, t196534, uint32_t(3)); }); (num(t196536) * (1.0 - (0.95 * num(view10_88618)))); });
if (less(z_88610, Value(60.0), 0)) {
return add(base11_88611, Value(((off3_88616 * 0.06) * side8_88619)));
}
return ({ Value t196540 = ({ Value t196539 = add(base11_88611, Value((((side8_88619 * Jmin(off3_88616, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_88617)))))); add(t196539, Value(({ double t196538 = (less(z_88610, Value(420.0), 1) ? ({ double t196537 = (60.0 + ((Jmin(num(z_88610), 6000.0) * 0.052) * num(r_88617))); (t196537 + (less(z_88610, Value(8000.0), 1) ? (500.0 * num(r_88617)) : 0.0)); }) : 0.0); (t196538 * (1.0 - (0.9 * num(view10_88618)))); }))); }); add(t196540, Value(((Jmin(off3_88616, 300.0) * 0.04) * num(n3_88615)))); });
}
// warm12 110356
Value w14698(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89201 = c[0]; 
double k_89202 = (1.0 - num(({ const Value t197572[] = {Value(({ Value t197577 = ({ const Value t197573 = global(NM(14), SITE(130820)); ({ Arr* t197574 = array(1); spread(t197574, c2_89201); const Value t197574r = invoke(t197573, NM(251), SITE(130821), t197574->a, uint32_t(t197574->n)); keep(t197574); t197574r; }); }); (num(t197577) - num(({ const Value t197575 = global(NM(14), SITE(130822)); ({ Arr* t197576 = array(1); spread(t197576, c2_89201); const Value t197576r = invoke(t197575, NM(252), SITE(130823), t197576->a, uint32_t(t197576->n)); keep(t197576); t197576r; }); }))); })), Value(6.0), Value(30.0)}; call(G.ease_263, undefined, t197572, uint32_t(3)); }))); double l_89203 = (num(({ Value t197579 = ({ Value t197578 = element(c2_89201, 0.0); add(t197578, element(c2_89201, 1.0)); }); add(t197579, element(c2_89201, 2.0)); })) / 3.0);
return ((k_89202 > 0.0) ? listed({({ const Value t197580[] = {element(c2_89201, 0.0), Value((l_89203 * 1.035)), Value(k_89202)}; call(G.mix3_261, undefined, t197580, uint32_t(3)); }), ({ const Value t197581[] = {element(c2_89201, 1.0), Value((l_89203 * 1.005)), Value(k_89202)}; call(G.mix3_261, undefined, t197581, uint32_t(3)); }), ({ const Value t197582[] = {element(c2_89201, 2.0), Value((l_89203 * 0.915)), Value(k_89202)}; call(G.mix3_261, undefined, t197582, uint32_t(3)); })}) : c2_89201);
}
// p 110997
Value f14752(double x_89588, double y_89589, Value a2_89527, double s2_89540, double d_89582, double o_89541, Value g_89542) { 
return ({ const Value t198163[] = {Value((s2_89540 + d_89582)), Value((o_89541 + x_89588)), add(g_89542, Value(y_89589))}; call(a2_89527, undefined, t198163, uint32_t(3)); });
}
// plane 111007
Value w14753(const Call& c) { Globals& G = *now_; (void)c;     Value T6_89590 = c[0]; Value sc_89591 = c[1]; Value L5_89592 = c[2]; Value i_89593 = c[3]; 
const Value t198164 = T6_89590; needObject(t198164); Value a2_89594 = get(t198164, NM(126), SITE(131141)); Value box11_89595 = get(t198164, NM(113), SITE(131142)); Value m3_89596 = get(i_89593, NM(78), SITE(131143)); Value W9_89597 = G.PLANE_649; Value ochre_89598 = G.PLASTER_667; Value white2_89599 = listed({Value(250.0), Value(246.0), Value(232.0)}); Value X_89600 = listed({get(W9_89597, NM(6), SITE(131144)), Value(6.4), Value(11.0), get(W9_89597, NM(701), SITE(131145))}); Value y_89603 = get(W9_89597, NM(1048), SITE(131146));
for (Walk t198165(listed({Value((-1.0)), Value(1.0)})); t198165.next();) { Value e_89609 = t198165.now();
{
{ double n3_89612 = 0.0;
for (; (n3_89612 < 3.0); (n3_89612 = (n3_89612 + 1.0))) {
{
Value p_89613 = element(X_89600, n3_89612); Value q2_89614 = element(X_89600, (n3_89612 + 1.0)); const Value t198167 = listOf((less(e_89609, Value(0.0), 1) ? listed({p_89613, q2_89614}) : listed({q2_89614, p_89613}))); Value s2_89615 = element(t198167, 0.0); Value t_89616 = element(t198167, 1.0); Value S37_89617 = add(m3_89596, Value((num(e_89609) * num(s2_89615)))); Value V5_89618 = add(m3_89596, Value((num(e_89609) * num(t_89616))));
(void)({ const Value t198168 = L5_89592; ({ const Value t198169[] = {({ const Value t198170[] = {S37_89617, f14754(s2_89615, W9_89597), f14756(s2_89615, y_89603, W9_89597)}; call(a2_89594, undefined, t198170, uint32_t(3)); }), ({ const Value t198171[] = {S37_89617, f14755(s2_89615, W9_89597), f14756(s2_89615, y_89603, W9_89597)}; call(a2_89594, undefined, t198171, uint32_t(3)); }), ({ const Value t198172[] = {V5_89618, f14755(t_89616, W9_89597), f14756(t_89616, y_89603, W9_89597)}; call(a2_89594, undefined, t198172, uint32_t(3)); }), ({ const Value t198173[] = {V5_89618, f14754(t_89616, W9_89597), f14756(t_89616, y_89603, W9_89597)}; call(a2_89594, undefined, t198173, uint32_t(3)); }), ({ const Value t198174 = sc_89591; ({ const Value t198175[] = {ochre_89598}; invoke(t198174, NM(310), SITE(131147), t198175, uint32_t(1)); }); }), Value(3.0)}; invoke(t198168, NM(1437), SITE(131148), t198169, uint32_t(6)); }); });
(void)({ const Value t198176[] = {T6_89590, L5_89592, m3_89596, listed({listed({Value((num(e_89609) * num(t_89616))), f14754(t_89616, W9_89597)}), listed({Value((num(e_89609) * num(t_89616))), f14755(t_89616, W9_89597)}), listed({Value((num(e_89609) * num(s2_89615))), f14755(s2_89615, W9_89597)}), listed({Value((num(e_89609) * num(s2_89615))), f14754(s2_89615, W9_89597)})}), Value(function(w14757, "", 0, {y_89603}, 2)), ochre_89598, listed({Value((-num(get(W9_89597, NM(701), SITE(131149))))), get(W9_89597, NM(701), SITE(131150)), Value(6.4), Value(17.0)}), Value(10.0)}; call(G.soffit_3779, undefined, t198176, uint32_t(8)); });
(void)({ const Value t198177 = L5_89592; ({ const Value t198178[] = {({ const Value t198179[] = {V5_89618, f14754(t_89616, W9_89597), y_89603}; call(a2_89594, undefined, t198179, uint32_t(3)); }), ({ const Value t198180[] = {S37_89617, f14754(s2_89615, W9_89597), y_89603}; call(a2_89594, undefined, t198180, uint32_t(3)); }), ({ const Value t198181[] = {S37_89617, f14754(s2_89615, W9_89597), f14756(s2_89615, y_89603, W9_89597)}; call(a2_89594, undefined, t198181, uint32_t(3)); }), ({ const Value t198182[] = {V5_89618, f14754(t_89616, W9_89597), f14756(t_89616, y_89603, W9_89597)}; call(a2_89594, undefined, t198182, uint32_t(3)); }), ({ const Value t198183[] = {ochre_89598, Value(0.86)}; call(G.dim5_3774, undefined, t198183, uint32_t(2)); }), Value(3.0)}; invoke(t198177, NM(1437), SITE(131151), t198178, uint32_t(6)); }); });
(void)({ const Value t198184 = L5_89592; ({ const Value t198185[] = {({ const Value t198186[] = {V5_89618, Value((num(f14754(t_89616, W9_89597)) - 0.02)), add(y_89603, Value(0.1))}; call(a2_89594, undefined, t198186, uint32_t(3)); }), ({ const Value t198187[] = {S37_89617, Value((num(f14754(s2_89615, W9_89597)) - 0.02)), add(y_89603, Value(0.1))}; call(a2_89594, undefined, t198187, uint32_t(3)); }), ({ const Value t198188[] = {S37_89617, Value((num(f14754(s2_89615, W9_89597)) - 0.02)), add(y_89603, Value(0.2))}; call(a2_89594, undefined, t198188, uint32_t(3)); }), ({ const Value t198189[] = {V5_89618, Value((num(f14754(t_89616, W9_89597)) - 0.02)), add(y_89603, Value(0.2))}; call(a2_89594, undefined, t198189, uint32_t(3)); }), white2_89599, Value(3.0)}; invoke(t198184, NM(1437), SITE(131152), t198185, uint32_t(6)); }); });
(void)({ const Value t198190 = L5_89592; ({ const Value t198191[] = {({ const Value t198192[] = {S37_89617, f14755(s2_89615, W9_89597), y_89603}; call(a2_89594, undefined, t198192, uint32_t(3)); }), ({ const Value t198193[] = {V5_89618, f14755(t_89616, W9_89597), y_89603}; call(a2_89594, undefined, t198193, uint32_t(3)); }), ({ const Value t198194[] = {V5_89618, f14755(t_89616, W9_89597), f14756(t_89616, y_89603, W9_89597)}; call(a2_89594, undefined, t198194, uint32_t(3)); }), ({ const Value t198195[] = {S37_89617, f14755(s2_89615, W9_89597), f14756(s2_89615, y_89603, W9_89597)}; call(a2_89594, undefined, t198195, uint32_t(3)); }), ({ const Value t198196[] = {ochre_89598, Value(0.9)}; call(G.dim5_3774, undefined, t198196, uint32_t(2)); }), Value(3.0)}; invoke(t198190, NM(1437), SITE(131153), t198191, uint32_t(6)); }); });
}
} }
Value x_89610 = add(m3_89596, Value((num(e_89609) * num(get(W9_89597, NM(701), SITE(131154)))))); Value o_89611 = listed({f14754(get(W9_89597, NM(701), SITE(131155)), W9_89597), f14755(get(W9_89597, NM(701), SITE(131156)), W9_89597)});
(void)({ const Value t198197 = L5_89592; ({ Arr* t198198 = array(3); spread(t198198, (less(e_89609, Value(0.0), 0) ? listed({({ const Value t198199[] = {x_89610, element(o_89611, 0.0), y_89603}; call(a2_89594, undefined, t198199, uint32_t(3)); }), ({ const Value t198200[] = {x_89610, element(o_89611, 1.0), y_89603}; call(a2_89594, undefined, t198200, uint32_t(3)); }), ({ const Value t198201[] = {x_89610, element(o_89611, 1.0), add(y_89603, get(W9_89597, NM(568), SITE(131157)))}; call(a2_89594, undefined, t198201, uint32_t(3)); }), ({ const Value t198202[] = {x_89610, element(o_89611, 0.0), add(y_89603, get(W9_89597, NM(568), SITE(131158)))}; call(a2_89594, undefined, t198202, uint32_t(3)); })}) : listed({({ const Value t198203[] = {x_89610, element(o_89611, 1.0), y_89603}; call(a2_89594, undefined, t198203, uint32_t(3)); }), ({ const Value t198204[] = {x_89610, element(o_89611, 0.0), y_89603}; call(a2_89594, undefined, t198204, uint32_t(3)); }), ({ const Value t198205[] = {x_89610, element(o_89611, 0.0), add(y_89603, get(W9_89597, NM(568), SITE(131159)))}; call(a2_89594, undefined, t198205, uint32_t(3)); }), ({ const Value t198206[] = {x_89610, element(o_89611, 1.0), add(y_89603, get(W9_89597, NM(568), SITE(131160)))}; call(a2_89594, undefined, t198206, uint32_t(3)); })}))); t198198->push((less(e_89609, Value(0.0), 0) ? ochre_89598 : ({ const Value t198207[] = {ochre_89598, Value(0.7)}; call(G.dim5_3774, undefined, t198207, uint32_t(2)); }))); t198198->push(Value(3.0)); const Value t198198r = invoke(t198197, NM(1437), SITE(131161), t198198->a, uint32_t(t198198->n)); keep(t198198); t198198r; }); });
}
}
(void)({ const Value t198208[] = {Value((num(m3_89596) - num(get(W9_89597, NM(6), SITE(131162))))), add(m3_89596, get(W9_89597, NM(6), SITE(131163))), Value(6.4), Value(27.3), Value((num(y_89603) - 0.1)), add(y_89603, Value(1.7)), ochre_89598}; call(box11_89595, undefined, t198208, uint32_t(7)); });
(void)({ const Value t198209[] = {T6_89590, L5_89592, m3_89596, listed({listed({get(W9_89597, NM(6), SITE(131164)), Value(6.4)}), listed({get(W9_89597, NM(6), SITE(131165)), Value(27.3)}), listed({Value((-num(get(W9_89597, NM(6), SITE(131166))))), Value(27.3)}), listed({Value((-num(get(W9_89597, NM(6), SITE(131167))))), Value(6.4)})}), Value(function(w14758, "", 0, {y_89603}, 2)), ochre_89598, listed({Value((-num(get(W9_89597, NM(701), SITE(131168))))), get(W9_89597, NM(701), SITE(131169)), Value(4.8), Value(27.3)})}; call(G.soffit_3779, undefined, t198209, uint32_t(7)); });
for (Walk t198210(listed({Value((-num(get(W9_89597, NM(1059), SITE(131170))))), get(W9_89597, NM(1059), SITE(131171))})); t198210.next();) { Value x_89621 = t198210.now();
(void)({ const Value t198211[] = {Value((num(add(m3_89596, x_89621)) - 0.25)), add(add(m3_89596, x_89621), Value(0.25)), Value((G.P13_3773 - 0.25)), Value((G.P13_3773 + 0.25)), Value(0.15), Value((num(y_89603) - 0.1)), ochre_89598}; call(box11_89595, undefined, t198211, uint32_t(7)); });
}
(void)({ const Value t198212[] = {Value((num(m3_89596) - num(get(W9_89597, NM(6), SITE(131172))))), add(m3_89596, get(W9_89597, NM(6), SITE(131173))), Value(25.6), Value(27.3), Value(3.7), Value((num(y_89603) - 0.1)), ochre_89598}; call(box11_89595, undefined, t198212, uint32_t(7)); });
for (Walk t198213(listed({Value(0.35), Value(0.8), Value(1.25)})); t198213.next();) { Value h4_89622 = t198213.now();
(void)({ const Value t198214[] = {T6_89590, L5_89592, Value(((num(m3_89596) - num(get(W9_89597, NM(6), SITE(131174)))) - 0.03)), add(add(m3_89596, get(W9_89597, NM(6), SITE(131175))), Value(0.03)), Value(6.37), Value(27.3), add(y_89603, h4_89622), add(add(y_89603, h4_89622), Value(0.1)), white2_89599}; call(G.ring3_3787, undefined, t198214, uint32_t(9)); });
}
Value nose2_89604 = listed({listed({Value((-num(get(W9_89597, NM(6), SITE(131176))))), Value(6.4)}), listed({Value((-1.5)), Value(5.3)}), listed({Value(0.0), Value(4.8)}), listed({Value(1.5), Value(5.3)}), listed({get(W9_89597, NM(6), SITE(131177)), Value(6.4)})});
{ double n3_89623 = 0.0;
for (; (n3_89623 < 4.0); (n3_89623 = (n3_89623 + 1.0))) {
{
const Value t198216 = listOf(element(nose2_89604, n3_89623)); Value p_89624 = element(t198216, 0.0); Value o_89625 = element(t198216, 1.0); const Value t198217 = listOf(element(nose2_89604, (n3_89623 + 1.0))); Value q2_89626 = element(t198217, 0.0); Value r_89627 = element(t198217, 1.0); Value k_89628 = ({ Value t198218 = listed({Value(0.98), Value(0.92), Value(0.84), Value(0.76)}); element(t198218, n3_89623); });
(void)f14759((-0.1), 1.7, ({ const Value t198219[] = {ochre_89598, k_89628}; call(G.dim5_3774, undefined, t198219, uint32_t(2)); }), MISSING, L5_89592, a2_89594, m3_89596, q2_89626, r_89627, y_89603, p_89624, o_89625);
(void)f14759(0.85, 1.35, listed({Value(58.0), Value(72.0), Value(80.0)}), 0.02, L5_89592, a2_89594, m3_89596, q2_89626, r_89627, y_89603, p_89624, o_89625);
(void)({ const Value t198220 = L5_89592; ({ const Value t198221[] = {({ const Value t198222[] = {add(m3_89596, p_89624), o_89625, add(y_89603, Value(1.7))}; call(a2_89594, undefined, t198222, uint32_t(3)); }), ({ const Value t198223[] = {add(m3_89596, p_89624), Value(6.4), add(y_89603, Value(1.7))}; call(a2_89594, undefined, t198223, uint32_t(3)); }), ({ const Value t198224[] = {add(m3_89596, q2_89626), Value(6.4), add(y_89603, Value(1.7))}; call(a2_89594, undefined, t198224, uint32_t(3)); }), ({ const Value t198225[] = {add(m3_89596, q2_89626), r_89627, add(y_89603, Value(1.7))}; call(a2_89594, undefined, t198225, uint32_t(3)); }), ({ const Value t198226 = sc_89591; ({ const Value t198227[] = {ochre_89598}; invoke(t198226, NM(310), SITE(131178), t198227, uint32_t(1)); }); }), Value(3.0)}; invoke(t198220, NM(1437), SITE(131179), t198221, uint32_t(6)); }); });
(void)({ const Value t198228[] = {T6_89590, L5_89592, m3_89596, listed({listed({q2_89626, r_89627}), listed({q2_89626, Value(6.4)}), listed({p_89624, Value(6.4)}), listed({p_89624, o_89625})}), Value(function(w14760, "", 0, {y_89603}, 2)), ochre_89598, listed({Value((-num(get(W9_89597, NM(701), SITE(131180))))), get(W9_89597, NM(701), SITE(131181)), Value(4.8), Value(27.3)})}; call(G.soffit_3779, undefined, t198228, uint32_t(7)); });
}
} }
Value c0_89605 = add(y_89603, Value(1.7)); Value c1_89606 = add(c0_89605, Value(2.0));
(void)({ const Value t198229[] = {Value((num(m3_89596) - 3.0)), add(m3_89596, Value(3.0)), Value(8.2), Value(14.0), c0_89605, c1_89606, ochre_89598}; call(box11_89595, undefined, t198229, uint32_t(7)); });
(void)({ const Value t198230[] = {T6_89590, L5_89592, Value((num(m3_89596) - 3.03)), add(m3_89596, Value(3.03)), Value(8.17), Value(12.6), add(c0_89605, Value(0.7)), add(c0_89605, Value(1.4)), listed({Value(58.0), Value(72.0), Value(80.0)})}; call(G.ring3_3787, undefined, t198230, uint32_t(9)); });
{

(void)({ Value t198231 = listed({Value((-3.04)), Value(8.16)}); f14761(t198231, listed({Value((-3.04)), Value(12.6)}), L5_89592, a2_89594, m3_89596, c0_89605); });
(void)({ Value t198232 = listed({Value(3.04), Value(8.16)}); f14761(t198232, listed({Value((-3.04)), Value(8.16)}), L5_89592, a2_89594, m3_89596, c0_89605); });
}
for (Walk t198233(listed({Value(0.45), Value(1.7)})); t198233.next();) { Value h4_89637 = t198233.now();
(void)({ const Value t198234[] = {T6_89590, L5_89592, Value((num(m3_89596) - 3.04)), add(m3_89596, Value(3.04)), Value(8.16), Value(14.0), add(c0_89605, h4_89637), add(add(c0_89605, h4_89637), Value(0.1)), white2_89599}; call(G.ring3_3787, undefined, t198234, uint32_t(9)); });
}
for (Walk t198235(listed({listed({Value(10.6), Value(15.4), Value(4.6)}), listed({Value(10.6), Value(14.2), Value(6.6)}), listed({Value(10.6), Value(12.6), Value(8.2)})})); t198235.next();) { const Value t198236 = listOf(t198235.now()); Value o0_89638 = element(t198236, 0.0); Value o1_89639 = element(t198236, 1.0); Value h4_89640 = element(t198236, 2.0);
(void)({ const Value t198237[] = {Value((num(m3_89596) - 0.7)), add(m3_89596, Value(0.7)), o0_89638, o1_89639, Value((num(c1_89606) - 0.1)), add(add(y_89603, h4_89640), Value(1.7)), ochre_89598}; call(box11_89595, undefined, t198237, uint32_t(7)); });
}
for (Walk t198238(listed({Value(10.9), Value(12.3)})); t198238.next();) { Value o_89641 = t198238.now();
(void)({ const Value t198239[] = {Value((num(m3_89596) - 0.05)), add(m3_89596, Value(0.05)), Value((num(o_89641) - 0.05)), add(o_89641, Value(0.05)), add(y_89603, Value(9.9)), add(y_89603, Value(11.8)), listed({Value(120.0), Value(116.0), Value(104.0)})}; call(box11_89595, undefined, t198239, uint32_t(7)); });
}
for (Walk t198240(listed({Value(11.5), Value(10.9)})); t198240.next();) { Value q2_89642 = t198240.now();
(void)({ const Value t198241 = L5_89592; ({ const Value t198242[] = {({ const Value t198243[] = {Value((num(m3_89596) - 0.72)), Value(10.6), Value((num(add(y_89603, q2_89642)) - 2.0))}; call(a2_89594, undefined, t198243, uint32_t(3)); }), ({ const Value t198244[] = {Value((num(m3_89596) - 0.72)), Value(12.6), Value((num(add(y_89603, q2_89642)) - 2.0))}; call(a2_89594, undefined, t198244, uint32_t(3)); }), ({ const Value t198245[] = {Value((num(m3_89596) - 0.72)), Value(12.6), Value((num(add(y_89603, q2_89642)) - 1.9))}; call(a2_89594, undefined, t198245, uint32_t(3)); }), ({ const Value t198246[] = {Value((num(m3_89596) - 0.72)), Value(10.6), Value((num(add(y_89603, q2_89642)) - 1.9))}; call(a2_89594, undefined, t198246, uint32_t(3)); }), listed({Value(224.0), Value(200.0), Value(150.0)}), Value(G.UNDER2_3776)}; invoke(t198241, NM(1437), SITE(131182), t198242, uint32_t(6)); }); });
}
return y_89603;
}
// function 111032
Value w14760(const Call& c) { (void)c;   const Value y_89603 = c.fn->held_()[0];   
return Value((num(y_89603) - 0.1));
}
// around 111210
Value w14777(const Call& c) { (void)c;     Value x02_89723 = c[0]; Value x12_89724 = c[1]; Value o0_89725 = c[2]; Value o1_89726 = c[3]; Value y_89727 = c[4]; 
return made(SHAPE(114), {listed({listed({x02_89723, o0_89725}), listed({x12_89724, o0_89725}), listed({x12_89724, o1_89726}), listed({x02_89723, o1_89726})}), y_89727});
}
// function 113678
Value w14976(const Call& c) { (void)c;     Value f3_90710 = c[0]; 
return Value(((-num(get(f3_90710, NM(1764), SITE(132316)))) - 0.5));
}
// function 113857
Value w15019(const Call& c) { (void)c;     Value f3_90960 = c[0]; 
return add(get(f3_90960, NM(1779), SITE(132479)), Value(0.5));
}
// function 113991
Value w15050(const Call& c) { (void)c;     Value x_91148 = c[0]; Value y_91149 = c[1]; 
return Value((num(x_91148) - num(y_91149)));
}
// tube 114090
Value w15069(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_91251 = c[0]; Value h4_91252 = c[1]; Value Q6_91253 = c[2]; Value l_91254 = c[3]; const Value t200614 = c[4]; needObject(t200614); Value z_91255 = get(t200614, NM(139), SITE(132699)); Value H6_91256 = get(t200614, NM(221), SITE(132700)); Value a2_91257 = c[5]; Value b_91258 = c[6]; 
const Value t200615 = k_91251; needObject(t200615); Value L5_91259 = get(t200615, NM(192), SITE(132701)); Value F7_91260 = get(t200615, NM(312), SITE(132702)); Value pt_91261 = get(t200615, NM(3358), SITE(132703)); Value band7_91262 = get(t200615, NM(725), SITE(132704)); Value sc_91263 = get(t200615, NM(1208), SITE(132705)); Value fine2_91264 = get(t200615, NM(631), SITE(132706)); Value o_91265 = Value(function(w15070, "o", 1, {Q6_91253, z_91255, self}, 2)); Value m3_91266 = ({ const Value t200616 = l_91254; ({ const Value t200617[] = {Value(function(w15071, "", 1, {h4_91252}, 2))}; invoke(t200616, NM(53), SITE(132707), t200617, uint32_t(1)); }); }); Value st6_91267 = listed({Value(178.0), Value(182.0), Value(184.0)}); Value at18_91268 = Value(function(w15072, "at18", 3, {pt_91261}, 2));
if (less(lengthOf(m3_91266, SITE(132708)), Value(2.0), 0)) {
return undefined;
}
for (Walk t200618(listed({listed({Value((-2.2)), Value((-0.5)), Value(0.3), st6_91267}), listed({Value(2.2), Value((-0.5)), Value(0.3), st6_91267}), listed({Value(0.0), Value(3.8), Value(4.1), listed({Value(206.0), Value(210.0), Value(212.0)})})})); t200618.next();) { const Value t200619 = listOf(t200618.now()); Value e_91274 = element(t200619, 0.0); Value y02_91275 = element(t200619, 1.0); Value y12_91276 = element(t200619, 2.0); Value q2_91277 = element(t200619, 3.0);
(void)({ const Value t200620[] = {m3_91266, Value(function(w15073, "", 1, {o_91265, e_91274}, 2)), add(H6_91256, y02_91275), Value(function(w15074, "", 1, {o_91265, e_91274}, 2)), add(H6_91256, y12_91276), q2_91277, get(self, NM(3364), SITE(132709))}; call(band7_91262, undefined, t200620, uint32_t(7)); });
}
(void)({ const Value t200621[] = {m3_91266, Value(function(w15075, "", 1, {o_91265}, 2)), Value((num(H6_91256) - 0.5)), Value(function(w15076, "", 1, {o_91265}, 2)), Value((num(H6_91256) - 0.5)), ({ const Value t200622[] = {st6_91267, Value(0.5)}; call(G.dim10_3932, undefined, t200622, uint32_t(2)); }), get(self, NM(3364), SITE(132710))}; call(band7_91262, undefined, t200621, uint32_t(7)); });
if (truthy(get(self, NM(581), SITE(132711)))) {
{ double i_91282 = 0.0;
for (; ({ double t200624 = (i_91282 + 1.0); less(Value(t200624), lengthOf(m3_91266, SITE(132712)), 0); }); (i_91282 = (i_91282 + 1.0))) {
{
Value f3_91283 = ({ const Value t200625[] = {element(m3_91266, i_91282)}; call(F7_91260, undefined, t200625, uint32_t(1)); }); Value g_91284 = ({ const Value t200626[] = {element(m3_91266, (i_91282 + 1.0))}; call(F7_91260, undefined, t200626, uint32_t(1)); });
for (Walk t200627(listed({listed({Value((-2.2)), Value(0.3), Value((-1.6)), Value(3.2)}), listed({Value((-1.6)), Value(3.2), Value(0.0), Value(4.0)}), listed({Value(0.0), Value(4.0), Value(1.6), Value(3.2)}), listed({Value(1.6), Value(3.2), Value(2.2), Value(0.3)})})); t200627.next();) { const Value t200628 = listOf(t200627.now()); Value x02_91285 = element(t200628, 0.0); Value y02_91286 = element(t200628, 1.0); Value x12_91287 = element(t200628, 2.0); Value y12_91288 = element(t200628, 3.0);
(void)({ const Value t200629 = self; ({ const Value t200630[] = {({ const Value t200631[] = {f3_91283, add(({ const Value t200632[] = {f3_91283}; call(o_91265, undefined, t200632, uint32_t(1)); }), x02_91285), add(H6_91256, y02_91286)}; call(pt_91261, undefined, t200631, uint32_t(3)); }), ({ const Value t200633[] = {g_91284, add(({ const Value t200634[] = {g_91284}; call(o_91265, undefined, t200634, uint32_t(1)); }), x02_91285), add(H6_91256, y02_91286)}; call(pt_91261, undefined, t200633, uint32_t(3)); }), ({ const Value t200635[] = {g_91284, add(({ const Value t200636[] = {g_91284}; call(o_91265, undefined, t200636, uint32_t(1)); }), x12_91287), add(H6_91256, y12_91288)}; call(pt_91261, undefined, t200635, uint32_t(3)); }), ({ const Value t200637[] = {f3_91283, add(({ const Value t200638[] = {f3_91283}; call(o_91265, undefined, t200638, uint32_t(1)); }), x12_91287), add(H6_91256, y12_91288)}; call(pt_91261, undefined, t200637, uint32_t(3)); }), listed({Value(150.0), Value(200.0), Value(220.0)}), Value(0.16)}; invoke(t200629, NM(1013), SITE(132713), t200630, uint32_t(6)); }); });
}
}
} }
}
{ double s2_91289 = (std::ceil((num(a2_91257) / 46.0)) * 46.0);
for (; less(Value(s2_91289), b_91258, 0); (void)(s2_91289 = (s2_91289 + 46.0))) {
if ((({ double t200640 = s2_91289; less(Value(t200640), add(get(h4_91252, NM(126), SITE(132714)), Value(14.0)), 1); }) && ({ double t200641 = s2_91289; (t200641 < (num(get(h4_91252, NM(127), SITE(132715))) - 14.0)); }))) {
{
Value p_91290 = ({ const Value t200642[] = {Value(s2_91289)}; call(F7_91260, undefined, t200642, uint32_t(1)); });
(void)({ const Value t200643 = sc_91263; ({ const Value t200644[] = {L5_91259, p_91290, at18_91268, ({ const Value t200645[] = {p_91290}; call(o_91265, undefined, t200645, uint32_t(1)); }), Value((truthy(fine2_91264) ? 0.9 : 1.6)), Value(((num(H6_91256) - 0.5) + 0.4)), Value(0.9), st6_91267, Value((-0.4)), get(self, NM(3364), SITE(132716))}; invoke(t200643, NM(1059), SITE(132717), t200644, uint32_t(10)); }); });
for (Walk t200646(listed({Value((-1.0)), Value(1.0)})); t200646.next();) { Value e_91291 = t200646.now();
(void)({ const Value t200647 = L5_91259; ({ const Value t200648[] = {({ const Value t200649[] = {p_91290, ({ const Value t200650[] = {p_91290}; call(o_91265, undefined, t200650, uint32_t(1)); }), Value((num(H6_91256) - 4.4))}; call(pt_91261, undefined, t200649, uint32_t(3)); }), ({ const Value t200651[] = {p_91290, ({ Value t200653 = ({ const Value t200652[] = {p_91290}; call(o_91265, undefined, t200652, uint32_t(1)); }); add(t200653, Value((num(e_91291) * 0.5))); }), Value((num(H6_91256) - 4.4))}; call(pt_91261, undefined, t200651, uint32_t(3)); }), ({ const Value t200654[] = {p_91290, ({ Value t200656 = ({ const Value t200655[] = {p_91290}; call(o_91265, undefined, t200655, uint32_t(1)); }); add(t200656, Value((num(e_91291) * 3.4))); }), Value((num(H6_91256) - 0.5))}; call(pt_91261, undefined, t200654, uint32_t(3)); }), ({ const Value t200657[] = {p_91290, ({ Value t200659 = ({ const Value t200658[] = {p_91290}; call(o_91265, undefined, t200658, uint32_t(1)); }); add(t200659, Value((num(e_91291) * 2.4))); }), Value((num(H6_91256) - 0.5))}; call(pt_91261, undefined, t200657, uint32_t(3)); }), ({ const Value t200660[] = {st6_91267, Value(0.8)}; call(G.dim10_3932, undefined, t200660, uint32_t(2)); }), get(self, NM(3364), SITE(132718))}; invoke(t200647, NM(1437), SITE(132719), t200648, uint32_t(6)); }); });
}
}
}
} }
return undefined;
}
// function 114140
Value w15105(const Call& c) { (void)c;   const Value o_91365 = c.fn->held_()[0]; const Value e_91373 = c.fn->held_()[1];  Value f3_91376 = c[0]; 
return add(({ const Value t200773[] = {f3_91376}; call(o_91365, undefined, t200773, uint32_t(1)); }), e_91373);
}
// falls 114147
Value w15107(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_91381 = c[0]; Value h4_91382 = c[1]; Value Q6_91383 = c[2]; Value l_91384 = c[3]; const Value t200776 = c[4]; needObject(t200776); Value X_91385 = get(t200776, NM(114), SITE(132792)); Value wide4_91386 = get(t200776, NM(4), SITE(132793)); Value H6_91387 = get(t200776, NM(221), SITE(132794)); Value a2_91388 = c[5]; Value b_91389 = c[6]; 
Value s2_91390 = ({ const Value t200777 = Q6_91383; ({ const Value t200778[] = {X_91385}; invoke(t200777, NM(78), SITE(132795), t200778, uint32_t(1)); }); }); const Value t200779 = k_91381; needObject(t200779); Value F7_91391 = get(t200779, NM(312), SITE(132796)); Value pt_91392 = get(t200779, NM(3358), SITE(132797));
if (((less(s2_91390, a2_91388, 0) || less(s2_91390, b_91389, 3)) || !truthy(get(self, NM(581), SITE(132798))))) {
return undefined;
}
Value f3_91393 = ({ const Value t200780[] = {s2_91390}; call(F7_91391, undefined, t200780, uint32_t(1)); }); double last4_91394 = (num(get(h4_91382, NM(159), SITE(132799))) - 34.0); double e_91395 = (num(wide4_91386) / 2.0); Value side8_91396 = get(Q6_91383, NM(115), SITE(132800)); Value col_91398 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t200781(listed({listed({Value((e_91395 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_91395 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_91395 * 1.1)), Value(2.0), Value(0.3)})})); t200781.next();) { const Value t200782 = listOf(t200781.now()); Value d_91403 = element(t200782, 0.0); Value x_91404 = element(t200782, 1.0); Value c2_91405 = element(t200782, 2.0);
(void)({ const Value t200783 = self; ({ const Value t200784[] = {f15108(Value((-num(d_91403))), x_91404, H6_91387, pt_91392, f3_91393, side8_91396, last4_91394), f15108(d_91403, x_91404, H6_91387, pt_91392, f3_91393, side8_91396, last4_91394), ({ double t200785 = (num(d_91403) * 1.5); f15108(Value(t200785), add(x_91404, Value(3.0)), Value((-0.3)), pt_91392, f3_91393, side8_91396, last4_91394); }), ({ double t200786 = ((-num(d_91403)) * 1.5); f15108(Value(t200786), add(x_91404, Value(3.0)), Value((-0.3)), pt_91392, f3_91393, side8_91396, last4_91394); }), col_91398, c2_91405, c2_91405, Value((num(c2_91405) * 0.45)), Value((num(c2_91405) * 0.45))}; invoke(t200783, NM(1013), SITE(132801), t200784, uint32_t(9)); }); });
}
return undefined;
}
// blow 116388
Value w15286(const Call& c) { Globals& G = *now_; (void)c;     Value kmh_92087 = c[0]; Value kind3_92088 = c[1]; 
double v_92089 = (num(kmh_92087) / 3.6); Value hard_92090 = ({ const Value t201823[] = {Value((num(kmh_92087) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp13_4016, undefined, t201823, uint32_t(3)); }); Value fold2_92091 = ({ const Value t201824[] = {Value((((num(kmh_92087) - 8.0) / 48.0) * 0.6)), Value(0.0), ({ const Value t201825 = element(G.MOST13_4032, kind3_92088); !t201825.none() ? t201825 : Value(1.0); })}; call(G.clamp13_4016, undefined, t201824, uint32_t(3)); }); double mean_92092 = ({ double t201827 = G.G13_4015; (t201827 * num(({ const Value t201826[] = {Value((16.0 + ((num(kmh_92087) - 56.0) * 0.075))), Value(8.0), Value(32.0)}; call(G.clamp13_4016, undefined, t201826, uint32_t(3)); }))); }); double all6_92093 = Jmax(num(add(fold2_92091, Value(0.06))), ((v_92089 * v_92089) / (2.0 * mean_92092))); double give2_92094 = (all6_92093 - num(fold2_92091)); Value e_92095 = ({ const Value t201828[] = {Value((0.33 - (num(fold2_92091) * 0.9))), Value(0.12), Value(0.33)}; call(G.clamp13_4016, undefined, t201828, uint32_t(3)); });
return made(SHAPE(2190), {Value(0.0), Value(v_92089), kmh_92087, hard_92090, fold2_92091, Value(give2_92094), Value(all6_92093), Value(((M_PI * all6_92093) / (2.0 * v_92089))), Value(Jmin(1.6, ({ double t201829 = Jpow((v_92089 * num(e_92095)), 2.0); (t201829 / ((2.0 * 0.55) * G.G13_4015)); }))), e_92095, Value(0.0), Value(0.0), Value(0.0), Value((give2_92094 * ((give2_92094 > 0.9) ? 0.8 : 0.35))), Value((less(kmh_92087, Value(25.0), 0) ? 0.0 : (less(kmh_92087, Value(70.0), 0) ? 1.0 : 2.0))), Value((0.55 + (0.2 * num(hard_92090))))});
}
// florida 117898
Value w15329(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92297 = c[0]; Value n3_92298 = c[1]; Value l_92299 = restArgs(c, 2); 
return ({ Arr* t202416 = array(2); t202416->push(K2_92297); spread(t202416, l_92299); const Value t202416r = call(G.skyline3_7355, undefined, t202416->a, uint32_t(t202416->n)); keep(t202416); t202416r; });
}
// water 118711
Value w15419(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_92756 = c[0]; Value z_92757 = c[1]; Value h4_92758 = c[2]; Value t203393 = c[3]; if (t203393.undef()) t203393 = Value(false); Value true__92759 = t203393; 
Value w_92760 = get(self, NM(4), SITE(134889)); Value l_92761 = get(self, NM(79), SITE(134890)); const Value t203396 = listOf(({ const Value t203394 = w_92760; ({ const Value t203395[] = {X_92756}; invoke(t203394, NM(444), SITE(134891), t203395, uint32_t(1)); }); })); Value a2_92762 = element(t203396, 0.0); Value b_92763 = element(t203396, 1.0); Value t_92764 = element(t203396, 2.0); Value A3_92765 = element(get(l_92761, NM(400), SITE(134892)), a2_92762); Value B13_92766 = element(get(l_92761, NM(400), SITE(134893)), b_92763); Value rv_92767 = ({ const Value t203397 = get(A3_92765, NM(464), SITE(134894)); truthy(t203397) ? t203397 : get(B13_92766, NM(464), SITE(134895)); });
if (truthy(({ const Value t203398 = rv_92767; !truthy(t203398) ? t203398 : Value(less(h4_92758, get(rv_92767, NM(465), SITE(134896)), 0)); }))) {
return get(rv_92767, NM(465), SITE(134897));
}
if ((less(h4_92758, Value(0.2), 0) && less(({ const Value t203399 = l_92761; ({ const Value t203400[] = {X_92756, z_92757, listed({a2_92762, b_92763, t_92764})}; invoke(t203399, NM(3207), SITE(134898), t203400, uint32_t(3)); }); }), Value(0.4), 1))) {
return Value(0.0);
}
if (truthy(({ const bool t203406 = less(z_92757, Value(45.0), 1); !t203406 ? Value(t203406) : ({ Value t203402; t203402 = ({ const Value t203403 = get(l_92761, NM(360), SITE(134899)); const Value t203404 = get(t203403, NM(529), SITE(134900)); if (t203404.none()) goto L203401; ({ const Value t203405[] = {X_92756, z_92757}; call(t203404, t203403, t203405, uint32_t(2)); }); }); L203401: t203402; }); }))) {
return (truthy(true__92759) ? ({ const Value t203407 = get(l_92761, NM(360), SITE(134901)); ({ const Value t203408[] = {X_92756, z_92757}; invoke(t203407, NM(54), SITE(134902), t203408, uint32_t(2)); }); }) : h4_92758);
}
return null;
}
// inTun 118851
Value f15445(Value s2_92948, Value tun_92923) { 
return ({ const Value t204087 = tun_92923; ({ const Value t204088[] = {Value(function(w15446, "", 1, {s2_92948}, 2))}; invoke(t204087, NM(381), SITE(135490), t204088, uint32_t(1)); }); });
}
// function 118963
Value w15463(const Call& c) { Globals& G = *now_; (void)c;   const Value X2_93038 = c.fn->held_()[0];  Value q2_93040 = c[0]; 
return Value(({ double t204251 = std::fabs((num(X2_93038) - num(get(q2_93040, NM(78), SITE(135656))))); less(Value(t204251), add(get(G.STOP_824, NM(131), SITE(135657)), Value(40.0)), 0); }));
}
// function 118995
Value w15474(const Call& c) { (void)c;   const Value J4_92976 = c.fn->held_()[0];  Value q2_93066 = c[0]; Value j_93067 = c[1]; 
return ({ const bool t204272 = less(j_93067, J4_92976, 3); !t204272 ? Value(t204272) : get(get(q2_93066, NM(1157), SITE(135678)), NM(312), SITE(135679)); });
}
// function 119579
Value w15590(const Call& c) { (void)c;   const Value X_93613 = c.fn->held_()[0];  Value q3_93640 = c[0]; 
return Value((less(X_93613, add(get(q3_93640, NM(78), SITE(136431)), Value(60.0)), 1) && less(X_93613, Value((num(get(q3_93640, NM(76), SITE(136432))) - 60.0)), 0)));
}
// beside 120110
Value w15649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94030 = c[0]; Value out10_94031 = c[1]; Value ground7_94032 = c[2]; 
Value c2_94033 = get(i_94030, NM(1794), SITE(137583)); Value q2_94034 = get(i_94030, NM(763), SITE(137584)); Value n3_94035 = ({ const Value t206114[] = {Value(std::ceil((({ Value t206115 = get(c2_94033, NM(256), SITE(137585)); (num(t206115) - num(get(c2_94033, NM(255), SITE(137586)))); }) / 3.0))), Value(2.0), Value(160.0)}; call(G.clamp4_260, undefined, t206114, uint32_t(3)); }); Value V5_94036 = Value(array()); Value at18_94037 = Value(function(w15650, "at18", 1, {n3_94035, c2_94033, i_94030, out10_94031, q2_94034, ground7_94032, self}, 2));
Value a2_94038 = ({ const Value t206116[] = {Value(0.0)}; call(at18_94037, undefined, t206116, uint32_t(1)); });
{ double e_94047 = 1.0;
for (; less(Value(e_94047), n3_94035, 2); (e_94047 = (e_94047 + 1.0))) {
{
Value b_94048 = ({ const Value t206118[] = {Value(e_94047)}; call(at18_94037, undefined, t206118, uint32_t(1)); });
(void)({ const Value t206119 = V5_94036; ({ const Value t206120[] = {element(a2_94038, 0.0), ({ Value t206121 = element(a2_94038, 1.0); add(t206121, get(c2_94033, NM(257), SITE(137587))); }), element(a2_94038, 2.0), element(a2_94038, 3.0), Value(1.0), element(b_94048, 0.0), ({ Value t206122 = element(b_94048, 1.0); add(t206122, get(c2_94033, NM(257), SITE(137588))); }), element(b_94048, 2.0), element(b_94048, 3.0), Value(1.0), element(b_94048, 0.0), ({ Value t206123 = element(b_94048, 1.0); add(t206123, get(c2_94033, NM(258), SITE(137589))); }), element(b_94048, 2.0), element(b_94048, 3.0), Value(0.0), element(a2_94038, 0.0), ({ Value t206124 = element(a2_94038, 1.0); add(t206124, get(c2_94033, NM(257), SITE(137590))); }), element(a2_94038, 2.0), element(a2_94038, 3.0), Value(1.0), element(b_94048, 0.0), ({ Value t206125 = element(b_94048, 1.0); add(t206125, get(c2_94033, NM(258), SITE(137591))); }), element(b_94048, 2.0), element(b_94048, 3.0), Value(0.0), element(a2_94038, 0.0), ({ Value t206126 = element(a2_94038, 1.0); add(t206126, get(c2_94033, NM(258), SITE(137592))); }), element(a2_94038, 2.0), element(a2_94038, 3.0), Value(0.0)}; invoke(t206119, NM(2), SITE(137593), t206120, uint32_t(30)); }); });
(void)(a2_94038 = b_94048);
}
} }
(void)({ const Value t206130 = ({ const Value t206127 = get(self, NM(339), SITE(137594)); ({ const Value t206128[] = {TX(2524), ({ const Value t206129[] = {V5_94036}; construct(global(NM(549), SITE(137595)), t206129, uint32_t(1)); })}; invoke(t206127, NM(1440), SITE(137596), t206128, uint32_t(2)); }); }); set(i_94030, NM(265), t206130, SITE(137597)); t206130; });
return undefined;
}
// terrace 120165
Value w15656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94130 = c[0]; Value out10_94131 = c[1]; 
Value c2_94132 = get(i_94130, NM(1794), SITE(137737)); Value L5_94133 = ({ const Value t206250[] = {Value(60.0)}; construct(G.Heap_4149, t206250, uint32_t(1)); }); Value sg_94134 = get(i_94130, NM(115), SITE(137738)); Value F7_94135 = get(i_94130, NM(209), SITE(137739)); double x02_94136 = (num(({ Value t206251 = get(i_94130, NM(437), SITE(137740)); add(t206251, get(c2_94132, NM(255), SITE(137741))); })) - 0.5); Value x12_94137 = add(({ Value t206252 = get(i_94130, NM(437), SITE(137742)); add(t206252, get(c2_94132, NM(256), SITE(137743))); }), Value(0.5)); Value p0_94138 = ({ const Value t206253 = self; ({ const Value t206254[] = {get(i_94130, NM(114), SITE(137744)), out10_94131}; invoke(t206253, NM(194), SITE(137745), t206254, uint32_t(2)); }); }); Value C7_94139 = ({ const Value t206255 = self; ({ const Value t206256[] = {get(({ const Value t206257 = self; ({ const Value t206258[] = {get(i_94130, NM(114), SITE(137746)), ({ const Value t206259 = self; ({ const Value t206260[] = {p0_94138, get(i_94130, NM(437), SITE(137747))}; invoke(t206259, NM(1772), SITE(137748), t206260, uint32_t(2)); }); }), F7_94135, sg_94134}; invoke(t206257, NM(1769), SITE(137749), t206258, uint32_t(4)); }); }), NM(160), SITE(137750))}; invoke(t206255, NM(310), SITE(137751), t206256, uint32_t(1)); }); });
Value land2_94141 = Value(function(w15658, "land2", 2, {out10_94131, sg_94134, self}, 2)); Value pt_94142 = Value(function(w15659, "pt", 3, {out10_94131, self}, 2)); Value W9_94143 = Value(function(w15660, "W9", 2, {}, 2));
double n3_94145 = 6.0; double near14_94146 = (num(get(i_94130, NM(114), SITE(137752))) - 1.6); Value far8_94147 = add(get(i_94130, NM(114), SITE(137753)), Value(7.0));
{ double e_94173 = 0.0;
for (; (e_94173 < n3_94145); (e_94173 = (e_94173 + 1.0))) {
{
Value a2_94174 = ({ const Value t206262[] = {Value(x02_94136), x12_94137, Value((e_94173 / n3_94145))}; call(G.mix3_261, undefined, t206262, uint32_t(3)); }); Value b_94175 = ({ const Value t206263[] = {Value(x02_94136), x12_94137, Value(((e_94173 + 1.0) / n3_94145))}; call(G.mix3_261, undefined, t206263, uint32_t(3)); });
(void)({ Value t206264 = listed({Value(near14_94146), a2_94174, F7_94135}); Value t206265 = listed({Value(near14_94146), b_94175, F7_94135}); Value t206266 = listed({far8_94147, b_94175, F7_94135}); f15661(t206264, t206265, t206266, listed({far8_94147, a2_94174, F7_94135}), 1.03, L5_94133, pt_94142, C7_94139, W9_94143); });
(void)({ Value t206267 = f15663(Value(near14_94146), a2_94174, (-1.0), Value(0.0), F7_94135, land2_94141); Value t206268 = f15663(Value(near14_94146), b_94175, (-1.0), Value(0.0), F7_94135, land2_94141); Value t206269 = listed({Value(near14_94146), b_94175, F7_94135}); f15661(t206267, t206268, t206269, listed({Value(near14_94146), a2_94174, F7_94135}), 0.9, L5_94133, pt_94142, C7_94139, W9_94143); });
}
} }
for (Walk t206270(listed({listed({Value(x02_94136), Value((-1.0))}), listed({x12_94137, Value(1.0)})})); t206270.next();) { const Value t206271 = listOf(t206270.now()); Value x_94176 = element(t206271, 0.0); Value d_94177 = element(t206271, 1.0);
{
Value a2_94178 = f15663(Value(near14_94146), x_94176, 0.0, d_94177, F7_94135, land2_94141); Value b_94179 = f15663(far8_94147, x_94176, 0.0, d_94177, F7_94135, land2_94141);
(void)({ Value t206272 = listed({far8_94147, x_94176, F7_94135}); Value t206273 = listed({Value(near14_94146), x_94176, F7_94135}); f15661(a2_94178, b_94179, t206272, t206273, (less(d_94177, Value(0.0), 0) ? 0.84 : 0.98), L5_94133, pt_94142, C7_94139, W9_94143); });
Value q2_94180 = f15663(Value(near14_94146), x_94176, (-1.0), Value(0.0), F7_94135, land2_94141);
(void)({ Value t206274 = listed({Value(near14_94146), x_94176, F7_94135}); f15661(q2_94180, a2_94178, t206274, listed({Value(near14_94146), x_94176, F7_94135}), 0.88, L5_94133, pt_94142, C7_94139, W9_94143); });
}
}
(void)({ const Value t206278 = ({ const Value t206275 = get(self, NM(339), SITE(137754)); ({ const Value t206276[] = {TX(1910), ({ const Value t206277 = L5_94133; invoke(t206277, NM(596), SITE(137755), nullptr, uint32_t(0)); })}; invoke(t206275, NM(1440), SITE(137756), t206276, uint32_t(2)); }); }); set(i_94130, NM(283), t206278, SITE(137757)); t206278; });
return undefined;
}
// tend 120628
Value w15710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_94502 = c[0]; Value tex2_94503 = c[1]; Value all6_94504 = c[2]; 
Value q2_94505 = get(self, NM(1731), SITE(138477));
if (!truthy(q2_94505)) {
return undefined;
}
(void)({ const Value t206986 = tex2_94503; set(self, NM(1397), t206986, SITE(138478)); t206986; });
Value A3_94506 = ({ const Value t206987 = tex2_94503; ({ const Value t206988[] = {get(q2_94505, NM(50), SITE(138479))}; invoke(t206987, NM(197), SITE(138480), t206988, uint32_t(1)); }); }); Value g_94507 = get(gl_94502, NM(266), SITE(138481));
if (!truthy(A3_94506)) {
return undefined;
}
if (!truthy(get(self, NM(1436), SITE(138482)))) {
{
(void)({ const Value t206990 = self; Value t206989 = get(t206990, NM(1438), SITE(138483)); if (!truthy(t206989)) { t206989 = Value(array()); set(t206990, NM(1438), t206989, SITE(138484)); } t206989; });
Value i_94509 = ({ const Value t206991 = get(self, NM(1438), SITE(138485)); ({ const Value t206992[] = {Value(function(w15711, "", 1, {self}, 2))}; invoke(t206991, NM(480), SITE(138486), t206992, uint32_t(1)); }); });
Value t_94510 = (less(i_94509, Value(0.0), 0) ? null : element(get(self, NM(1438), SITE(138487)), i_94509));
if (((!truthy(t_94510) || ({ Value t206993 = get(t_94510, NM(4), SITE(138488)); !equal(t206993, get(A3_94506, NM(4), SITE(138489))); })) || ({ Value t206994 = get(t_94510, NM(203), SITE(138490)); !equal(t206994, get(A3_94506, NM(203), SITE(138491))); }))) {
{
if (truthy(t_94510)) {
{
(void)({ const Value t206995 = gl_94502; ({ const Value t206996[] = {t_94510}; invoke(t206995, NM(1097), SITE(138492), t206996, uint32_t(1)); }); });
(void)({ const Value t206997 = get(self, NM(1438), SITE(138493)); ({ const Value t206998[] = {i_94509, Value(1.0)}; invoke(t206997, NM(344), SITE(138494), t206998, uint32_t(2)); }); });
}
}
(void)({ const Value t206999 = get(self, NM(1438), SITE(138495)); ({ const Value t207000[] = {(t_94510 = ({ const Value t207001 = gl_94502; ({ const Value t207002[] = {get(A3_94506, NM(4), SITE(138496)), get(A3_94506, NM(203), SITE(138497))}; invoke(t207001, NM(1419), SITE(138498), t207002, uint32_t(2)); }); }))}; invoke(t206999, NM(2), SITE(138499), t207000, uint32_t(1)); }); });
}
}
(void)({ const Value t207003 = t_94510; set(q2_94505, NM(153), t207003, SITE(138500)); t207003; });
}
}
Value n3_94508 = (truthy(({ const Value t207004 = all6_94504; truthy(t207004) ? t207004 : Value(!truthy(element(get(self, NM(164), SITE(138502)), 0.0))); })) ? get(A3_94506, NM(203), SITE(138501)) : Value(128.0));
(void)({ const Value t207005 = g_94507; ({ const Value t207006[] = {get(g_94507, NM(3459), SITE(138503)), get(get(q2_94505, NM(153), SITE(138504)), NM(202), SITE(138505))}; invoke(t207005, NM(3460), SITE(138506), t207006, uint32_t(2)); }); });
(void)({ const Value t207007 = g_94507; ({ const Value t207008[] = {Value(0.0), Value(0.0), get(A3_94506, NM(4), SITE(138507)), get(A3_94506, NM(203), SITE(138508))}; invoke(t207007, NM(3461), SITE(138509), t207008, uint32_t(4)); }); });
(void)({ const Value t207009 = g_94507; ({ const Value t207010[] = {get(g_94507, NM(3462), SITE(138510))}; invoke(t207009, NM(1801), SITE(138511), t207010, uint32_t(1)); }); });
(void)({ const Value t207011 = g_94507; ({ const Value t207012[] = {Value(0.0), get(self, NM(1436), SITE(138512)), get(A3_94506, NM(4), SITE(138513)), n3_94508}; invoke(t207011, NM(3463), SITE(138514), t207012, uint32_t(4)); }); });
(void)({ const Value t207013 = g_94507; ({ const Value t207014[] = {get(g_94507, NM(1800), SITE(138515))}; invoke(t207013, NM(1951), SITE(138516), t207014, uint32_t(1)); }); });
(void)({ const Value t207015 = g_94507; ({ const Value t207016[] = {get(g_94507, NM(3464), SITE(138517))}; invoke(t207015, NM(1951), SITE(138518), t207016, uint32_t(1)); }); });
(void)({ const Value t207017 = gl_94502; ({ const Value t207018[] = {A3_94506, Value(0.0)}; invoke(t207017, NM(1090), SITE(138519), t207018, uint32_t(2)); }); });
(void)({ const Value t207019 = gl_94502; ({ const Value t207020[] = {TX(1870), made(SHAPE(2165), {Value(0.0)})}; invoke(t207019, NM(797), SITE(138520), t207020, uint32_t(2)); }); });
(void)({ const Value t207021 = g_94507; ({ const Value t207022[] = {get(get(gl_94502, NM(1437), SITE(138521)), NM(188), SITE(138522))}; invoke(t207021, NM(3465), SITE(138523), t207022, uint32_t(1)); }); });
(void)({ const Value t207023 = g_94507; ({ const Value t207024[] = {get(g_94507, NM(3466), SITE(138524)), Value(0.0), Value(4.0)}; invoke(t207023, NM(3467), SITE(138525), t207024, uint32_t(3)); }); });
(void)({ const Value t207025 = g_94507; ({ const Value t207026[] = {get(g_94507, NM(3462), SITE(138526))}; invoke(t207025, NM(1951), SITE(138527), t207026, uint32_t(1)); }); });
(void)({ const Value t207027 = g_94507; ({ const Value t207028[] = {get(g_94507, NM(3459), SITE(138528)), null}; invoke(t207027, NM(3460), SITE(138529), t207028, uint32_t(2)); }); });
(void)({ const Value t207029 = g_94507; ({ const Value t207030[] = {null}; invoke(t207029, NM(3465), SITE(138530), t207030, uint32_t(1)); }); });
(void)({ const Value t207031 = self; const Value t207033 = get(t207031, NM(1436), SITE(138531)); const Value t207034 = add(t207033, n3_94508); set(t207031, NM(1436), t207034, SITE(138532)); t207034; });
if (({ Value t207035 = get(self, NM(1436), SITE(138533)); less(t207035, get(A3_94506, NM(203), SITE(138534)), 3); })) {
{
(void)({ const Value t207036 = null; set(self, NM(1731), t207036, SITE(138535)); t207036; });
(void)({ const Value t207037 = self; ({ const Value t207038[] = {q2_94505}; invoke(t207037, NM(594), SITE(138536), t207038, uint32_t(1)); }); });
}
}
return undefined;
}
// bx2 122435
Value w15788(const Call& c) { (void)c;     Value x02_94858 = c[0]; Value y02_94859 = c[1]; Value x12_94860 = c[2]; Value y12_94861 = c[3]; 
return glue({TX(264), x02_94858, TX(1), y02_94859, TX(245), x12_94860, TX(1), y02_94859, TX(245), x12_94860, TX(1), y12_94861, TX(245), x02_94858, TX(1), y12_94861, TX(266)});
}
// flat8 122454
Value w15791(const Call& c) { (void)c;     Value K2_94868 = c[0]; Value l_94869 = c[1]; Value k_94870 = c[2]; Value n3_94871 = c[3]; 
return ({ const Value t207816 = K2_94868; ({ const Value t207817[] = {l_94869, k_94870, n3_94871}; invoke(t207816, NM(1228), SITE(139212), t207817, uint32_t(3)); }); });
}
// rear 122513
Value w15806(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94956 = c[0]; 
Value d_94957 = ({ const Value t207905[] = {Value((-66.0)), Value(38.0), Value(66.0), Value(98.0)}; call(G.bx2_4193, undefined, t207905, uint32_t(4)); });
(void)({ const Value t207906 = P15_94956; ({ const Value t207907[] = {d_94957, TX(403)}; invoke(t207906, NM(202), SITE(139229), t207907, uint32_t(2)); }); });
(void)({ const Value t207908[] = {P15_94956, d_94957, Value(38.0), Value(98.0)}; call(G.shade9_4218, undefined, t207908, uint32_t(4)); });
(void)({ const Value t207909 = P15_94956; ({ const Value t207910[] = {({ const Value t207911[] = {Value((-48.0)), Value(44.0), Value(48.0), Value(92.0)}; call(G.bx2_4193, undefined, t207911, uint32_t(4)); }), Value(1.0), TX(2629), Value(0.8)}; invoke(t207909, NM(204), SITE(139230), t207910, uint32_t(4)); }); });
(void)({ const Value t207912 = P15_94956; ({ const Value t207913[] = {({ const Value t207914[] = {Value((-66.0)), Value(92.0), Value(66.0), Value(97.0)}; call(G.bx2_4193, undefined, t207914, uint32_t(4)); }), G.GOLD__4204}; invoke(t207912, NM(202), SITE(139231), t207913, uint32_t(2)); }); });
(void)({ const Value t207915 = P15_94956; ({ const Value t207916[] = {({ const Value t207917[] = {Value((-44.0)), Value(72.0), Value(44.0), Value(86.0)}; call(G.bx2_4193, undefined, t207917, uint32_t(4)); }), G.GOLD__4204, Value(0.9)}; invoke(t207915, NM(202), SITE(139232), t207916, uint32_t(3)); }); });
{ double x_94958 = (-40.0);
for (; (x_94958 < 44.0); (void)(x_94958 = (x_94958 + 10.0))) {
(void)({ const Value t207919 = P15_94956; ({ const Value t207920[] = {glue({TX(264), Value(x_94958), TX(9222), Value((x_94958 + 5.0)), TX(2670), Value((x_94958 + 10.0)), TX(9223)}), Value(1.0), TX(403), Value(1.0)}; invoke(t207919, NM(204), SITE(139233), t207920, uint32_t(4)); }); });
} }
(void)({ const Value t207921[] = {P15_94956, Value(51.0), Value(60.0), Value(11.0), Value(26.0)}; call(G.lamps2_4216, undefined, t207921, uint32_t(5)); });
(void)({ const Value t207922 = P15_94956; ({ const Value t207923[] = {Value(0.0), Value(57.0), Value(34.0), Value(17.0)}; invoke(t207922, NM(670), SITE(139234), t207923, uint32_t(4)); }); });
return undefined;
}
// function 124121
Value w15943(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_95332 = c.fn->held_()[0];   
(void)({ const Value t209591 = P15_95332; ({ const Value t209592[] = {({ const Value t209593[] = {Value((-54.0)), Value(292.0), Value(54.0), Value(314.0), Value(3.0)}; call(G.bx3_4223, undefined, t209593, uint32_t(5)); }), listed({Value(12.0), Value(15.0), Value(17.0)})}; invoke(t209591, NM(202), SITE(139710), t209592, uint32_t(2)); }); });
(void)({ const Value t209594 = P15_95332; ({ const Value t209595[] = {({ const Value t209596[] = {Value((-120.0)), Value(128.0), Value(120.0), Value(146.0), Value(4.0)}; call(G.bx3_4223, undefined, t209596, uint32_t(5)); }), TX(246), Value(0.5)}; invoke(t209594, NM(202), SITE(139711), t209595, uint32_t(3)); }); });
return undefined;
}
// keip 124673
Value w15989(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95423 = c[0]; Value y_95424 = c[1]; Value t210253 = c[2]; if (t210253.undef()) t210253 = Value(0.0); Value x_95425 = t210253; 
return ({ const Value t210254[] = {P15_95423, y_95424, TX(662), x_95425, G.KEI_4242}; call(G.plate5_7767, undefined, t210254, uint32_t(5)); });
}
// first 125080
Value w16019(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95491 = c[0]; 
(void)({ const Value t210594[] = {P15_95491, Value(118.0), Value(122.0)}; call(G.deck3_4307, undefined, t210594, uint32_t(3)); });
(void)({ const Value t210595 = P15_95491; ({ const Value t210596[] = {({ const Value t210597[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_4223, undefined, t210597, uint32_t(5)); }), TX(2656)}; invoke(t210595, NM(127), SITE(139992), t210596, uint32_t(2)); }); });
(void)({ const Value t210598 = P15_95491; ({ const Value t210599[] = {({ const Value t210600[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx3_4223, undefined, t210600, uint32_t(5)); }), Value(122.0), Value(370.0), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t210598, NM(1923), SITE(139993), t210599, uint32_t(4)); }); });
return undefined;
}
// lid 126998
Value w16153(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95865 = c[0]; 
(void)({ const Value t212722 = P15_95865; ({ const Value t212723[] = {({ const Value t212724[] = {Value((-92.0)), Value(108.0), Value(92.0), Value(122.0)}; call(G.bx3_4223, undefined, t212724, uint32_t(4)); }), TX(2685), Value(0.9)}; invoke(t212722, NM(202), SITE(140742), t212723, uint32_t(3)); }); });
return undefined;
}
// first 127367
Value w16186(const Call& c) { (void)c;     Value P15_95940 = c[0]; 
(void)({ const Value t213101 = P15_95940; ({ const Value t213102[] = {TX(9538), Value(1.2), TX(2672), Value(1.0)}; invoke(t213101, NM(204), SITE(140849), t213102, uint32_t(4)); }); });
(void)({ const Value t213103 = P15_95940; ({ const Value t213104[] = {TX(9539), TX(2685)}; invoke(t213103, NM(202), SITE(140850), t213104, uint32_t(2)); }); });
(void)({ const Value t213105 = P15_95940; ({ const Value t213106[] = {TX(9539), Value(140.0), Value(160.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t213105, NM(266), SITE(140851), t213106, uint32_t(4)); }); });
return undefined;
}
// dash 129716
Value w16287(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96514 = c[0]; 
Value HIDE2_96515 = listed({Value(168.0), Value(108.0), Value(66.0)});
Value T6_96517 = ({ const Value t217587[] = {TX(10410)}; call(G.s_4354, undefined, t217587, uint32_t(1)); });
(void)({ const Value t217588 = P15_96514; ({ const Value t217589[] = {T6_96517, listed({Value(27.0), Value(29.0), Value(32.0)})}; invoke(t217588, NM(202), SITE(142396), t217589, uint32_t(2)); }); });
(void)({ const Value t217590 = P15_96514; ({ const Value t217591[] = {T6_96517, Value((-34.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.0)}), listed({Value(0.5), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(94.0)}), Value(0.95)})})}; invoke(t217590, NM(266), SITE(142397), t217591, uint32_t(4)); }); });
Value Q6_96518 = ({ const Value t217592[] = {TX(10411)}; call(G.s_4354, undefined, t217592, uint32_t(1)); });
(void)({ const Value t217593 = P15_96514; ({ const Value t217594[] = {Q6_96518, HIDE2_96515}; invoke(t217593, NM(202), SITE(142398), t217594, uint32_t(2)); }); });
(void)({ const Value t217595 = P15_96514; ({ const Value t217596[] = {Q6_96518, Value((-62.0)), Value((-34.0)), listed({listed({Value(0.0), TX(246), Value(0.72)}), listed({Value(0.55), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t217595, NM(266), SITE(142399), t217596, uint32_t(4)); }); });
(void)({ const Value t217597 = P15_96514; ({ const Value t217598[] = {({ const Value t217599[] = {TX(10412)}; call(G.s_4354, undefined, t217599, uint32_t(1)); }), Value(0.3), TX(246), Value(0.6)}; invoke(t217597, NM(204), SITE(142400), t217598, uint32_t(4)); }); });
Value Z6_96519 = ({ const Value t217600[] = {TX(10413)}; call(G.s_4354, undefined, t217600, uint32_t(1)); });
(void)({ const Value t217601 = P15_96514; ({ const Value t217602[] = {Z6_96519, HIDE2_96515}; invoke(t217601, NM(202), SITE(142401), t217602, uint32_t(2)); }); });
(void)({ const Value t217603 = P15_96514; ({ const Value t217604[] = {Z6_96519, Value((-62.0)), Value((-41.0)), listed({listed({Value(0.0), TX(246), Value(0.72)}), listed({Value(0.6), TX(246), Value(0.28)}), listed({Value(1.0), TX(267), Value(0.1)})})}; invoke(t217603, NM(266), SITE(142402), t217604, uint32_t(4)); }); });
Value Y_96520 = ({ const Value t217605[] = {TX(10414)}; call(G.s_4354, undefined, t217605, uint32_t(1)); });
(void)({ const Value t217606 = P15_96514; ({ const Value t217607[] = {Y_96520, TX(2672)}; invoke(t217606, NM(202), SITE(142403), t217607, uint32_t(2)); }); });
(void)({ const Value t217608 = P15_96514; ({ const Value t217609[] = {Y_96520, Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t217608, NM(266), SITE(142404), t217609, uint32_t(4)); }); });
(void)({ const Value t217610 = P15_96514; ({ const Value t217611[] = {({ const Value t217612[] = {TX(10415)}; call(G.s_4354, undefined, t217612, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t217610, NM(202), SITE(142405), t217611, uint32_t(2)); }); });
(void)({ const Value t217613 = P15_96514; ({ const Value t217614[] = {({ const Value t217615[] = {TX(10416)}; call(G.s_4354, undefined, t217615, uint32_t(1)); }), HIDE2_96515, Value(0.85)}; invoke(t217613, NM(202), SITE(142406), t217614, uint32_t(3)); }); });
(void)({ const Value t217616 = P15_96514; ({ const Value t217617[] = {({ const Value t217618[] = {TX(10417)}; call(G.s_4354, undefined, t217618, uint32_t(1)); }), TX(246)}; invoke(t217616, NM(202), SITE(142407), t217617, uint32_t(2)); }); });
{ double q2_96528 = 0.0;
for (; (q2_96528 < 14.0); (q2_96528 = (q2_96528 + 1.0))) {
{ double k_96529 = 0.0;
for (; (k_96529 < 4.0); (k_96529 = (k_96529 + 1.0))) {
{
double x_96530 = (57.2 + (q2_96528 * 1.9)); double y_96531 = ({ double t217622 = ({ double t217621 = ((-25.2) - (k_96529 * 1.9)); (t217621 - (Jmod(q2_96528, 2.0) * 0.95)); }); (t217622 + (q2_96528 * 0.05)); });
if (((y_96531 > (-30.8)) && (x_96530 < 69.6))) {
(void)({ const Value t217623 = P15_96514; ({ const Value t217624[] = {({ const Value t217625[] = {Value(x_96530), Value(y_96531), Value(0.85)}; call(G.ring4_4357, undefined, t217625, uint32_t(3)); }), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t217623, NM(204), SITE(142408), t217624, uint32_t(4)); }); });
}
}
} }
} }
(void)({ const Value t217626 = P15_96514; ({ const Value t217627[] = {({ const Value t217628[] = {TX(10418)}; call(G.s_4354, undefined, t217628, uint32_t(1)); }), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t217626, NM(202), SITE(142409), t217627, uint32_t(2)); }); });
(void)f16288(47.6, (-29.6), 6.6, P15_96514);
(void)f16288(75.6, (-27.6), 5.0, P15_96514);
(void)f16288((-43.0), (-31.6), 6.4, P15_96514);
for (Walk t217629(listed({listed({Value(43.0), Value((-45.4)), Value(21.0)}), listed({Value((-43.0)), Value((-45.6)), Value(19.0)})})); t217629.next();) { const Value t217630 = listOf(t217629.now()); Value x_96532 = element(t217630, 0.0); Value y_96533 = element(t217630, 1.0); Value w_96534 = element(t217630, 2.0);
{
(void)({ const Value t217631 = P15_96514; ({ const Value t217632[] = {({ const Value t217633[] = {x_96532, y_96533, w_96534, Value(6.2), Value(2.4)}; call(G.box6_4358, undefined, t217633, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217631, NM(202), SITE(142410), t217632, uint32_t(2)); }); });
(void)({ const Value t217634 = P15_96514; ({ const Value t217635[] = {({ const Value t217636[] = {x_96532, y_96533, w_96534, Value(6.2), Value(2.4)}; call(G.box6_4358, undefined, t217636, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t217634, NM(204), SITE(142411), t217635, uint32_t(4)); }); });
(void)({ const Value t217637 = P15_96514; ({ const Value t217638[] = {({ const Value t217639[] = {x_96532, y_96533, Value((num(w_96534) - 11.0)), Value(3.8), Value(0.5)}; call(G.box6_4358, undefined, t217639, uint32_t(5)); }), TX(246)}; invoke(t217637, NM(202), SITE(142412), t217638, uint32_t(2)); }); });
(void)({ const Value t217640 = P15_96514; ({ const Value t217641[] = {glue({TX(264), x_96532, TX(1), Value((num(y_96533) - 1.9)), TX(10419)}), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t217640, NM(204), SITE(142413), t217641, uint32_t(4)); }); });
for (Walk t217642(listed({Value((-1.0)), Value(1.0)})); t217642.next();) { Value k_96535 = t217642.now();
{
(void)({ const Value t217643 = P15_96514; ({ const Value t217644[] = {({ const Value t217645[] = {add(x_96532, Value((num(k_96535) * ((num(w_96534) / 2.0) - 3.0)))), y_96533, Value(2.6)}; call(G.ring4_4357, undefined, t217645, uint32_t(3)); }), TX(2672)}; invoke(t217643, NM(202), SITE(142414), t217644, uint32_t(2)); }); });
(void)({ const Value t217646 = P15_96514; ({ const Value t217647[] = {({ const Value t217648[] = {add(x_96532, Value((num(k_96535) * ((num(w_96534) / 2.0) - 3.0)))), y_96533, Value(1.9)}; call(G.ring4_4357, undefined, t217648, uint32_t(3)); }), TX(246)}; invoke(t217646, NM(202), SITE(142415), t217647, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t217649 = P15_96514; ({ const Value t217650[] = {({ const Value t217651[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box6_4358, undefined, t217651, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217649, NM(202), SITE(142416), t217650, uint32_t(2)); }); });
(void)({ const Value t217652 = P15_96514; ({ const Value t217653[] = {({ const Value t217654[] = {Value(70.0), Value((-47.0)), Value(30.0), Value(5.0), Value(2.0)}; call(G.box6_4358, undefined, t217654, uint32_t(5)); }), Value(0.3), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t217652, NM(204), SITE(142417), t217653, uint32_t(4)); }); });
for (Walk t217655(listed({Value(58.0), Value(82.0)})); t217655.next();) { Value x_96536 = t217655.now();
{
(void)({ const Value t217656 = P15_96514; ({ const Value t217657[] = {({ const Value t217658[] = {x_96536, Value((-47.0)), Value(2.3)}; call(G.ring4_4357, undefined, t217658, uint32_t(3)); }), TX(2672)}; invoke(t217656, NM(202), SITE(142418), t217657, uint32_t(2)); }); });
(void)({ const Value t217659 = P15_96514; ({ const Value t217660[] = {({ const Value t217661[] = {x_96536, Value((-47.0)), Value(1.6)}; call(G.ring4_4357, undefined, t217661, uint32_t(3)); }), TX(246)}; invoke(t217659, NM(202), SITE(142419), t217660, uint32_t(2)); }); });
}
}
for (Walk t217662(listed({Value(63.4), Value(66.8), Value(70.2), Value(73.6), Value(77.0)})); t217662.next();) { Value x_96537 = t217662.now();
(void)({ const Value t217663 = P15_96514; ({ const Value t217664[] = {glue({TX(264), Value((num(x_96537) - 1.0)), TX(10420)}), Value(0.5), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t217663, NM(204), SITE(142420), t217664, uint32_t(4)); }); });
}
Value H6_96521 = ({ const Value t217665[] = {TX(10421)}; call(G.m_4355, undefined, t217665, uint32_t(1)); });
(void)({ const Value t217666 = P15_96514; ({ const Value t217667[] = {H6_96521, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t217666, NM(202), SITE(142421), t217667, uint32_t(2)); }); });
(void)({ const Value t217668 = P15_96514; ({ const Value t217669[] = {H6_96521, Value((-30.0)), Value((-16.6)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.6), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(102.0)}), Value(0.8)})})}; invoke(t217668, NM(266), SITE(142422), t217669, uint32_t(4)); }); });
(void)({ const Value t217670 = P15_96514; ({ const Value t217671[] = {({ const Value t217672[] = {TX(10422)}; call(G.s_4354, undefined, t217672, uint32_t(1)); }), Value(0.8), HIDE2_96515, Value(0.9)}; invoke(t217670, NM(579), SITE(142423), t217671, uint32_t(4)); }); });
Value I2_96522 = ({ const Value t217673[] = {TX(10423)}; call(G.s_4354, undefined, t217673, uint32_t(1)); });
(void)({ const Value t217674 = P15_96514; ({ const Value t217675[] = {I2_96522, TX(246)}; invoke(t217674, NM(127), SITE(142424), t217675, uint32_t(2)); }); });
(void)({ const Value t217676 = P15_96514; ({ const Value t217677[] = {({ const Value t217678[] = {TX(10424)}; call(G.s_4354, undefined, t217678, uint32_t(1)); }), listed({Value(22.0), Value(30.0), Value(36.0)})}; invoke(t217676, NM(127), SITE(142425), t217677, uint32_t(2)); }); });
(void)({ const Value t217679 = P15_96514; ({ const Value t217680[] = {({ const Value t217681[] = {TX(10424)}; call(G.s_4354, undefined, t217681, uint32_t(1)); }), Value((-37.0)), Value((-24.0)), listed({listed({Value(0.0), TX(246), Value(0.4)}), listed({Value(1.0), listed({Value(84.0), Value(100.0), Value(110.0)}), Value(0.3)})})}; invoke(t217679, NM(1923), SITE(142426), t217680, uint32_t(4)); }); });
(void)({ const Value t217682 = P15_96514; ({ const Value t217683[] = {({ const Value t217684[] = {TX(10425)}; call(G.s_4354, undefined, t217684, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t217682, NM(127), SITE(142427), t217683, uint32_t(2)); }); });
(void)({ const Value t217685 = P15_96514; ({ const Value t217686[] = {({ const Value t217687[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring4_4357, undefined, t217687, uint32_t(3)); }), listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t217685, NM(202), SITE(142428), t217686, uint32_t(2)); }); });
(void)({ const Value t217688 = P15_96514; ({ const Value t217689[] = {({ const Value t217690[] = {Value(0.0), Value((-24.6)), Value(12.0)}; call(G.ring4_4357, undefined, t217690, uint32_t(3)); }), Value((-37.0)), Value((-12.6)), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.6), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.5)})})}; invoke(t217688, NM(266), SITE(142429), t217689, uint32_t(4)); }); });
(void)({ const Value t217691 = P15_96514; ({ const Value t217692[] = {({ const Value t217693[] = {Value(0.0), Value((-24.6)), Value(11.9)}; call(G.ring4_4357, undefined, t217693, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.6)}; invoke(t217691, NM(204), SITE(142430), t217692, uint32_t(4)); }); });
(void)({ const Value t217694 = P15_96514; ({ const Value t217695[] = {({ const Value t217696[] = {Value(0.0), Value((-24.6)), Value(10.4)}; call(G.ring4_4357, undefined, t217696, uint32_t(3)); }), TX(246)}; invoke(t217694, NM(202), SITE(142431), t217695, uint32_t(2)); }); });
(void)({ const Value t217697 = P15_96514; ({ const Value t217698[] = {({ const Value t217699[] = {Value(0.0), Value((-24.6)), Value(10.0)}; call(G.ring4_4357, undefined, t217699, uint32_t(3)); }), Value(0.5), listed({Value(150.0), Value(134.0), Value(58.0)}), Value(0.6)}; invoke(t217697, NM(204), SITE(142432), t217698, uint32_t(4)); }); });
(void)({ const Value t217700 = P15_96514; ({ const Value t217701[] = {({ const Value t217702[] = {TX(10426)}; call(G.s_4354, undefined, t217702, uint32_t(1)); }), TX(246)}; invoke(t217700, NM(202), SITE(142433), t217701, uint32_t(2)); }); });
(void)({ const Value t217703 = P15_96514; ({ const Value t217704[] = {({ const Value t217705[] = {TX(10427)}; call(G.s_4354, undefined, t217705, uint32_t(1)); }), TX(246)}; invoke(t217703, NM(202), SITE(142434), t217704, uint32_t(2)); }); });
(void)({ const Value t217706 = P15_96514; ({ const Value t217707[] = {({ const Value t217708[] = {TX(10428)}; call(G.s_4354, undefined, t217708, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t217706, NM(202), SITE(142435), t217707, uint32_t(2)); }); });
return undefined;
}
// function 129930
Value w16322(const Call& c) { (void)c;   const Value a2_96675 = c.fn->held_()[0]; const Value n3_96682 = c.fn->held_()[1];  Value p_96688 = c[0]; Value i_96689 = c[1]; 
Value q2_96690 = element(a2_96675, Jmax(0.0, (num(i_96689) - 1.0))); Value v_96691 = element(a2_96675, ({ double t218027 = (num(n3_96682) - 1.0); Jmin(t218027, num(add(i_96689, Value(1.0)))); })); double l_96692 = ({ const double t218031 = ({ double t218030 = ({ Value t218028 = element(v_96691, 0.0); (num(t218028) - num(element(q2_96690, 0.0))); }); Jhypot(t218030, ({ Value t218029 = element(v_96691, 1.0); (num(t218029) - num(element(q2_96690, 1.0))); })); }); truthy(t218031) ? t218031 : 1.0; });
return listed({Value((({ Value t218032 = element(v_96691, 0.0); (num(t218032) - num(element(q2_96690, 0.0))); }) / l_96692)), Value((({ Value t218033 = element(v_96691, 1.0); (num(t218033) - num(element(q2_96690, 1.0))); }) / l_96692))});
}
// rear 131633
Value w16386(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97010 = c[0]; 
(void)({ const Value t221514 = P15_97010; ({ const Value t221515[] = {TX(11109), Value(0.9), TX(378), Value(1.0)}; invoke(t221514, NM(579), SITE(143696), t221515, uint32_t(4)); }); });
(void)({ const Value t221516 = P15_97010; ({ const Value t221517[] = {({ const Value t221518[] = {Value(37.0), Value(119.6), Value(6.2), Value(4.2)}; call(G.ov4_4383, undefined, t221518, uint32_t(4)); }), TX(2655)}; invoke(t221516, NM(127), SITE(143697), t221517, uint32_t(2)); }); });
(void)({ const Value t221519 = P15_97010; ({ const Value t221520[] = {({ const Value t221521[] = {Value(37.0), Value(119.6), Value(5.4), Value(3.5)}; call(G.ov4_4383, undefined, t221521, uint32_t(4)); }), Value(116.0), Value(123.0), listed({listed({Value(0.0), listed({Value(60.0), Value(68.0), Value(74.0)})}), listed({Value(1.0), listed({Value(128.0), Value(144.0), Value(154.0)})})})}; invoke(t221519, NM(1923), SITE(143698), t221520, uint32_t(4)); }); });
(void)({ const Value t221522[] = {P15_97010, ({ const Value t221523[] = {TX(11110)}; call(G.run4_4382, undefined, t221523, uint32_t(1)); }), Value(2.5), TX(378)}; call(G.tube7_4405, undefined, t221522, uint32_t(4)); });
(void)({ const Value t221524[] = {P15_97010, TX(11111), Value(3.8), TX(246), Value(0.1)}; call(G.tube7_4405, undefined, t221524, uint32_t(5)); });
(void)({ const Value t221525 = P15_97010; ({ const Value t221526[] = {({ const Value t221527[] = {TX(11112)}; call(G.half2_4379, undefined, t221527, uint32_t(1)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t221525, NM(202), SITE(143699), t221526, uint32_t(2)); }); });
(void)({ const Value t221528 = P15_97010; ({ const Value t221529[] = {({ const Value t221530[] = {TX(11113)}; call(G.shut_4381, undefined, t221530, uint32_t(1)); }), Value(48.0), Value(70.0), listed({listed({Value(0.0), listed({Value(80.0), Value(86.0), Value(90.0)})}), listed({Value(1.0), TX(378)})})}; invoke(t221528, NM(1923), SITE(143700), t221529, uint32_t(4)); }); });
(void)({ const Value t221531 = P15_97010; ({ const Value t221532[] = {({ const Value t221533[] = {Value(16.0), Value(24.4), Value(19.0), Value(2.6), Value(0.8)}; call(G.box7_4384, undefined, t221533, uint32_t(5)); }), TX(246)}; invoke(t221531, NM(127), SITE(143701), t221532, uint32_t(2)); }); });
(void)({ const Value t221534 = P15_97010; ({ const Value t221535[] = {TX(11114), Value(0.4), TX(378), Value(0.6)}; invoke(t221534, NM(579), SITE(143702), t221535, uint32_t(4)); }); });
(void)({ const Value t221536[] = {P15_97010, listed({listed({Value(42.0), Value(103.0), Value(4.4)}), listed({Value(44.0), Value(102.4), Value(4.0)})}), G.GLOVE_4399}; call(G.limb3_4397, undefined, t221536, uint32_t(3)); });
(void)({ const Value t221537[] = {P15_97010, listed({listed({Value(21.0), Value(121.0), Value(6.6)}), listed({Value(34.0), Value(109.0), Value(5.6)}), listed({Value(42.0), Value(104.0), Value(4.0)})})}; call(G.limb3_4397, undefined, t221537, uint32_t(2)); });
(void)({ const Value t221538[] = {P15_97010, listed({listed({Value(12.0), Value(82.0), Value(10.4)}), listed({Value(25.0), Value(76.0), Value(8.8)}), listed({Value(30.0), Value(64.0), Value(7.0)}), listed({Value(28.0), Value(44.0), Value(5.6)}), listed({Value(27.0), Value(34.0), Value(4.8)})})}; call(G.limb3_4397, undefined, t221538, uint32_t(2)); });
(void)({ const Value t221539[] = {P15_97010, listed({listed({Value(27.0), Value(33.0), Value(4.8)}), listed({Value(27.4), Value(30.0), Value(4.8)})}), G.GLOVE_4399}; call(G.limb3_4397, undefined, t221539, uint32_t(3)); });
(void)({ const Value t221540[] = {P15_97010, ({ const Value t221541[] = {TX(11115)}; call(G.half2_4379, undefined, t221541, uint32_t(1)); }), Value(70.0), Value(132.0)}; call(G.back3_4398, undefined, t221540, uint32_t(4)); });
(void)({ const Value t221542[] = {P15_97010, Value(143.0)}; call(G.hat3_4400, undefined, t221542, uint32_t(2)); });
(void)({ const Value t221543 = P15_97010; ({ const Value t221544[] = {({ const Value t221545[] = {TX(11116)}; call(G.half2_4379, undefined, t221545, uint32_t(1)); }), TX(11117)}; invoke(t221543, NM(202), SITE(143703), t221544, uint32_t(2)); }); });
(void)({ const Value t221546 = P15_97010; ({ const Value t221547[] = {({ const Value t221548[] = {TX(11116)}; call(G.half2_4379, undefined, t221548, uint32_t(1)); }), Value(64.0), Value(77.0), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(1.0), TX(267), Value(0.12)})})}; invoke(t221546, NM(266), SITE(143704), t221547, uint32_t(4)); }); });
(void)({ const Value t221549 = P15_97010; ({ const Value t221550[] = {({ const Value t221551[] = {TX(11118)}; call(G.shut_4381, undefined, t221551, uint32_t(1)); }), TX(246)}; invoke(t221549, NM(127), SITE(143705), t221550, uint32_t(2)); }); });
(void)({ const Value t221552 = P15_97010; ({ const Value t221553[] = {({ const Value t221554[] = {Value(12.8), Value(32.2), Value(2.2)}; call(G.ov4_4383, undefined, t221554, uint32_t(3)); }), TX(378)}; invoke(t221552, NM(127), SITE(143706), t221553, uint32_t(2)); }); });
for (Walk t221555(listed({listed({Value(20.4), Value(18.3)}), listed({Value(18.4), Value(29.6)})})); t221555.next();) { const Value t221556 = listOf(t221555.now()); Value x_97012 = element(t221556, 0.0); Value y_97013 = element(t221556, 1.0);
{
(void)({ const Value t221557 = P15_97010; ({ const Value t221558[] = {({ const Value t221559[] = {x_97012, y_97013, Value(5.0)}; call(G.ov4_4383, undefined, t221559, uint32_t(3)); }), TX(378)}; invoke(t221557, NM(202), SITE(143707), t221558, uint32_t(2)); }); });
(void)({ const Value t221560 = P15_97010; ({ const Value t221561[] = {({ const Value t221562[] = {x_97012, y_97013, Value(5.0)}; call(G.ov4_4383, undefined, t221562, uint32_t(3)); }), Value((num(y_97013) - 5.0)), add(y_97013, Value(5.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.85)}), listed({Value(0.55), TX(378), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.5)})})}; invoke(t221560, NM(266), SITE(143708), t221561, uint32_t(4)); }); });
(void)({ const Value t221563 = P15_97010; ({ const Value t221564[] = {({ const Value t221565[] = {x_97012, y_97013, Value(5.0)}; call(G.ov4_4383, undefined, t221565, uint32_t(3)); }), Value(0.35), TX(246), Value(0.6)}; invoke(t221563, NM(204), SITE(143709), t221564, uint32_t(4)); }); });
(void)({ const Value t221566 = P15_97010; ({ const Value t221567[] = {({ const Value t221568[] = {x_97012, Value((num(y_97013) - 0.3)), Value(3.6)}; call(G.ov4_4383, undefined, t221568, uint32_t(3)); }), TX(246)}; invoke(t221566, NM(202), SITE(143710), t221567, uint32_t(2)); }); });
(void)({ const Value t221569 = P15_97010; ({ const Value t221570[] = {({ const Value t221571[] = {x_97012, Value((num(y_97013) - 0.3)), Value(3.6)}; call(G.ov4_4383, undefined, t221571, uint32_t(3)); }), Value(0.4), TX(2655), Value(0.8)}; invoke(t221569, NM(204), SITE(143711), t221570, uint32_t(4)); }); });
}
}
(void)({ const Value t221572[] = {P15_97010, Value(32.2), Value(15.4)}; call(G.tread_4404, undefined, t221572, uint32_t(3)); });
(void)({ const Value t221573 = P15_97010; ({ const Value t221574[] = {TX(11119), Value(0.9), listed({Value(214.0), Value(214.0), Value(208.0)}), Value(0.75)}; invoke(t221573, NM(579), SITE(143712), t221574, uint32_t(4)); }); });
Value g_97011 = ({ const Value t221575[] = {TX(11120)}; call(G.half2_4379, undefined, t221575, uint32_t(1)); });
(void)({ const Value t221576 = P15_97010; ({ const Value t221577[] = {g_97011}; invoke(t221576, NM(202), SITE(143713), t221577, uint32_t(1)); }); });
(void)({ const Value t221578 = P15_97010; ({ const Value t221579[] = {g_97011, Value(33.0), Value(74.0), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.4), TX(1913), Value(0.15)}), listed({Value(0.8), TX(293), Value(0.12)}), listed({Value(1.0), TX(293), Value(0.8)})})}; invoke(t221578, NM(266), SITE(143714), t221579, uint32_t(4)); }); });
(void)({ const Value t221580 = P15_97010; ({ const Value t221581[] = {g_97011, Value((-11.4)), Value(11.4), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.25), TX(1913), Value(0.0)}), listed({Value(0.4), TX(293), Value(0.35)}), listed({Value(0.55), TX(1913), Value(0.0)}), listed({Value(0.75), TX(1913), Value(0.0)}), listed({Value(1.0), TX(1913), Value(0.8)})})}; invoke(t221580, NM(1922), SITE(143715), t221581, uint32_t(4)); }); });
(void)({ const Value t221582 = P15_97010; ({ const Value t221583[] = {g_97011, Value(0.45), TX(2629), Value(0.8)}; invoke(t221582, NM(204), SITE(143716), t221583, uint32_t(4)); }); });
(void)({ const Value t221584 = P15_97010; ({ const Value t221585[] = {({ const Value t221586[] = {TX(11121)}; call(G.half2_4379, undefined, t221586, uint32_t(1)); }), TX(378)}; invoke(t221584, NM(202), SITE(143717), t221585, uint32_t(2)); }); });
(void)({ const Value t221587 = P15_97010; ({ const Value t221588[] = {({ const Value t221589[] = {TX(11122)}; call(G.arch2_4380, undefined, t221589, uint32_t(1)); }), Value(0.3), TX(246), Value(0.5)}; invoke(t221587, NM(204), SITE(143718), t221588, uint32_t(4)); }); });
(void)({ const Value t221590 = P15_97010; ({ const Value t221591[] = {({ const Value t221592[] = {TX(11123)}; call(G.shut_4381, undefined, t221592, uint32_t(1)); }), TX(378)}; invoke(t221590, NM(127), SITE(143719), t221591, uint32_t(2)); }); });
(void)({ const Value t221593 = P15_97010; ({ const Value t221594[] = {TX(11124), Value(0.3), TX(246), Value(0.6)}; invoke(t221593, NM(579), SITE(143720), t221594, uint32_t(4)); }); });
(void)({ const Value t221595 = P15_97010; ({ const Value t221596[] = {({ const Value t221597[] = {TX(11125)}; call(G.half2_4379, undefined, t221597, uint32_t(1)); }), TX(11117)}; invoke(t221595, NM(202), SITE(143721), t221596, uint32_t(2)); }); });
(void)({ const Value t221598 = P15_97010; ({ const Value t221599[] = {({ const Value t221600[] = {TX(11125)}; call(G.half2_4379, undefined, t221600, uint32_t(1)); }), Value(73.0), Value(85.0), listed({listed({Value(0.0), TX(246), Value(0.6)}), listed({Value(0.6), TX(246), Value(0.1)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t221598, NM(266), SITE(143722), t221599, uint32_t(4)); }); });
(void)({ const Value t221601 = P15_97010; ({ const Value t221602[] = {({ const Value t221603[] = {TX(11125)}; call(G.half2_4379, undefined, t221603, uint32_t(1)); }), Value(0.4), TX(246), Value(0.6)}; invoke(t221601, NM(204), SITE(143723), t221602, uint32_t(4)); }); });
(void)({ const Value t221604[] = {P15_97010, ({ const Value t221605[] = {TX(11126)}; call(G.run4_4382, undefined, t221605, uint32_t(1)); }), Value(1.2), TX(378)}; call(G.tube7_4405, undefined, t221604, uint32_t(4)); });
(void)({ const Value t221606 = P15_97010; ({ const Value t221607[] = {({ const Value t221608[] = {TX(11127)}; call(G.run4_4382, undefined, t221608, uint32_t(1)); }), Value(1.6), TX(378), Value(1.0)}; invoke(t221606, NM(579), SITE(143724), t221607, uint32_t(4)); }); });
(void)({ const Value t221609 = P15_97010; ({ const Value t221610[] = {({ const Value t221611[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov4_4383, undefined, t221611, uint32_t(3)); }), TX(378)}; invoke(t221609, NM(127), SITE(143725), t221610, uint32_t(2)); }); });
(void)({ const Value t221612 = P15_97010; ({ const Value t221613[] = {({ const Value t221614[] = {Value(19.0), Value(49.2), Value(4.4)}; call(G.ov4_4383, undefined, t221614, uint32_t(3)); }), Value(44.0), Value(54.0), listed({listed({Value(0.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.8)}), listed({Value(1.0), TX(267), Value(0.3)})})}; invoke(t221612, NM(1923), SITE(143726), t221613, uint32_t(4)); }); });
(void)({ const Value t221615 = P15_97010; ({ const Value t221616[] = {TX(1999), ({ const Value t221617[] = {Value(19.0), Value(49.2), Value(3.4)}; call(G.ov4_4383, undefined, t221617, uint32_t(3)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t221615, NM(287), SITE(143727), t221616, uint32_t(3)); }); });
(void)({ const Value t221618 = P15_97010; ({ const Value t221619[] = {({ const Value t221620[] = {TX(11128)}; call(G.half2_4379, undefined, t221620, uint32_t(1)); }), Value(50.0), Value(65.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), TX(378)})})}; invoke(t221618, NM(266), SITE(143728), t221619, uint32_t(4)); }); });
(void)({ const Value t221621 = P15_97010; ({ const Value t221622[] = {TX(47), ({ const Value t221623[] = {TX(11129)}; call(G.shut_4381, undefined, t221623, uint32_t(1)); }), listed({Value(146.0), Value(22.0), Value(22.0)})}; invoke(t221621, NM(287), SITE(143729), t221622, uint32_t(3)); }); });
(void)({ const Value t221624 = P15_97010; ({ const Value t221625[] = {TX(11130), Value(0.3), listed({Value(90.0), Value(10.0), Value(12.0)}), Value(0.5)}; invoke(t221624, NM(204), SITE(143730), t221625, uint32_t(4)); }); });
(void)({ const Value t221626 = P15_97010; ({ const Value t221627[] = {Value(0.0), Value(42.6), Value(18.0), Value(10.4)}; invoke(t221626, NM(670), SITE(143731), t221627, uint32_t(4)); }); });
return undefined;
}
// rr 133829
Value w16483(const Call& c) { (void)c;     Value x_97541 = c[0]; Value y_97542 = c[1]; Value w_97543 = c[2]; Value h4_97544 = c[3]; Value t225276 = c[4]; if (t225276.undef()) t225276 = Value(1.0); Value r_97545 = t225276; 
return glue({TX(264), add(x_97541, r_97545), TX(1), y_97542, TX(245), Value((num(add(x_97541, w_97543)) - num(r_97545))), TX(1), y_97542, TX(265), add(x_97541, w_97543), TX(1), y_97542, TX(235), add(x_97541, w_97543), TX(1), add(y_97542, r_97545), TX(245), add(x_97541, w_97543), TX(1), Value((num(add(y_97542, h4_97544)) - num(r_97545))), TX(265), add(x_97541, w_97543), TX(1), add(y_97542, h4_97544), TX(235), Value((num(add(x_97541, w_97543)) - num(r_97545))), TX(1), add(y_97542, h4_97544), TX(245), add(x_97541, r_97545), TX(1), add(y_97542, h4_97544), TX(265), x_97541, TX(1), add(y_97542, h4_97544), TX(235), x_97541, TX(1), Value((num(add(y_97542, h4_97544)) - num(r_97545))), TX(245), x_97541, TX(1), add(y_97542, r_97545), TX(265), x_97541, TX(1), y_97542, TX(235), add(x_97541, r_97545), TX(1), y_97542, TX(266)});
}
// draw 139435
Value w16737(const Call& c) { Globals& G = *now_; (void)c;     Value P15_99156 = c[0]; Value L5_99157 = c[1]; Value X_99158 = c[2]; 
const Value t235328 = listOf(({ const Value t235327[] = {P15_99156, L5_99157, X_99158, made(SHAPE(2286), {Value(0.86), Value(0.66), Value(12.0), Value(22.0), Value(7.0)})}; call(G.gap2_4553, undefined, t235327, uint32_t(4)); })); Value x_99159 = element(t235328, 0.0); Value y_99160 = element(t235328, 1.0);
(void)({ const Value t235329[] = {P15_99156, ({ const Value t235330[] = {Value((num(x_99159) * 0.72)), Value(0.0), Value((num(x_99159) * 0.34)), Value((num(y_99160) - 5.0)), Value(6.0)}; call(G.between4_4564, undefined, t235330, uint32_t(5)); }), Value(0.0), y_99160, Value(0.12)}; call(G.raise_4556, undefined, t235329, uint32_t(5)); });
(void)({ const Value t235331[] = {P15_99156, ({ const Value t235332[] = {Value((num(x_99159) * 0.72)), Value(0.0), Value((num(x_99159) * 0.34)), Value((num(y_99160) - 5.0)), Value(6.0)}; call(G.two8_4562, undefined, t235332, uint32_t(5)); }), Value(0.44), Value(1.6)}; call(G.fold_4555, undefined, t235331, uint32_t(4)); });
return undefined;
}
// free 140005
Value w16844(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_99612 = c[0]; 
if (truthy(m3_99612)) {
(void)({ const Value t236145 = get(self, NM(3495), SITE(149084)); ({ const Value t236146[] = {listed({TX(5009), get(m3_99612, NM(50), SITE(149085))})}; invoke(t236145, NM(2), SITE(149086), t236146, uint32_t(1)); }); });
}
return undefined;
}
// back6 140312
Value f16882(Value k_99702, Value s2_99703) { 
if (!truthy(k_99702)) {
return s2_99703;
}
if (truthy(s2_99703)) {
{
(void)({ const Value t236512 = k_99702; invoke(t236512, NM(3504), SITE(149562), nullptr, uint32_t(0)); });
return s2_99703;
}
}
(void)({ const Value t236514 = ({ const Value t236513 = null; set(k_99702, NM(3507), t236513, SITE(149563)); t236513; }); set(k_99702, NM(3503), t236514, SITE(149564)); t236514; });
(void)({ const Value t236515 = k_99702; ({ const Value t236516[] = {made(SHAPE(2329), {Value(1.0)})}; invoke(t236515, NM(2759), SITE(149565), t236516, uint32_t(1)); }); });
return k_99702;
}
// lift 141901
Value w17010(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t238529 = get(self, NM(132), SITE(151250)); ({ const double t238528 = ({ const double t238527 = (-1.0); put(get(self, NM(132), SITE(151249)), Value(1.0), Value(t238527)); t238527; }); put(t238529, Value(0.0), Value(t238528)); t238528; }); });
(void)({ Value t238532 = get(self, NM(248), SITE(151252)); ({ const double t238531 = ({ const double t238530 = 0.0; put(get(self, NM(248), SITE(151251)), Value(1.0), Value(t238530)); t238530; }); put(t238532, Value(0.0), Value(t238531)); t238531; }); });
return undefined;
}
// place 142350
Value w17031(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_100627 = c[0]; Value K2_100628 = c[1]; Value s2_100629 = c[2]; Value own9_100630 = c[3]; 
Value w_100631 = get(A3_100627, NM(4), SITE(151533)); Value t_100632 = get(A3_100627, NM(1443), SITE(151534)); Value l_100633 = get(self, NM(204), SITE(151535)); Value tail3_100634 = ({ const Value t238884 = self; Value t238883 = get(t238884, NM(703), SITE(151536)); if (!truthy(t238883)) { t238883 = Value(array()); set(t238884, NM(703), t238883, SITE(151537)); } t238883; });
(void)({ const double t238886 = ({ const double t238885 = 0.0; set(tail3_100634, NM(55), Value(t238885), SITE(151538)); t238885; }); set(l_100633, NM(55), Value(t238886), SITE(151539)); t238886; });
Value land2_100635 = get(get(w_100631, NM(79), SITE(151540)), NM(50), SITE(151541)); Value H6_100636 = Value(function(w17032, "H6", 1, {w_100631}, 2));
Value rolls_100637 = Value(function(w17033, "rolls", 1, {self}, 2));
for (Walk t238887(get(get(self, NM(571), SITE(151542)), NM(204), SITE(151543))); t238887.next();) { Value o_100643 = t238887.now();
{
double d_100644 = (num(get(o_100643, NM(78), SITE(151544))) - num(s2_100629));
if (((d_100644 < (-G.TAIL_4713)) || (d_100644 > 1500.0))) {
continue;
}
bool past_100645 = (d_100644 < (-14.0));
if ((past_100645 && !(less(get(o_100643, NM(145), SITE(151545)), Value(0.0), 1) && less(get(o_100643, NM(3551), SITE(151546)), Value(0.02), 1)))) {
continue;
}
(void)({ const Value t238888[] = {o_100643}; call(rolls_100637, undefined, t238888, uint32_t(1)); });
const Value t238890 = listOf(({ const Value t238889[] = {o_100643, land2_100635}; call(G.keyOf_4712, undefined, t238889, uint32_t(2)); })); Value key7_100646 = element(t238890, 0.0); Value spec2_100647 = element(t238890, 1.0);
Value parts5_100648 = ({ const Value t238891 = get(A3_100627, NM(1795), SITE(151547)); ({ const Value t238892[] = {key7_100646, spec2_100647}; invoke(t238891, NM(1099), SITE(151548), t238892, uint32_t(2)); }); });
if (!truthy(parts5_100648)) {
continue;
}
Value aside7_100649 = ({ double t238899 = (-(num(({ const Value t238893 = w_100631; ({ const Value t238894[] = {get(o_100643, NM(78), SITE(151549)), get(o_100643, NM(54), SITE(151550)), get(o_100643, NM(145), SITE(151551))}; invoke(t238893, NM(139), SITE(151552), t238894, uint32_t(3)); }); })) - 30.0)); add(Value(t238899), ({ const Value t238898 = ({ Value t238896; t238896 = get(({ const Value t238897 = get(o_100643, NM(1550), SITE(151553)); if (t238897.none()) goto L238895; get(t238897, NM(254), SITE(151554)); }), NM(115), SITE(151555)); L238895: t238896; }); truthy(t238898) ? t238898 : Value(0.0); })); }); Value bad_100650 = ({ Value t238901; t238901 = ({ const Value t238902 = get(o_100643, NM(1550), SITE(151556)); if (t238902.none()) goto L238900; get(t238902, NM(254), SITE(151557)); }); L238900: t238901; }); Value own__100651 = ({ const Value t238904 = o_100643; Value t238903 = get(t238904, NM(3552), SITE(151558)); if (!truthy(t238903)) { t238903 = Value(object()); set(t238904, NM(3552), t238903, SITE(151559)); } t238903; }); Value st6_100652 = ({ const Value t238905[] = {o_100643, Value(function(w17034, "", 0, {o_100643, H6_100636}, 2))}; call(G.sure_4711, undefined, t238905, uint32_t(2)); });
if (!truthy(st6_100652)) {
continue;
}
if (({ Value t238906 = get(own__100651, NM(154), SITE(151560)); !equal(t238906, get(self, NM(154), SITE(151561))); })) {
{
(void)({ const Value t238907 = get(self, NM(154), SITE(151562)); set(own__100651, NM(154), t238907, SITE(151563)); t238907; });
(void)({ Value t238923 = get(o_100643, NM(78), SITE(151564)); Value t238924 = get(o_100643, NM(145), SITE(151565)); double t238925 = (0.28 * num(get(element(parts5_100648, 0.0), NM(59), SITE(151566)))); Value t238926 = get(self, NM(2592), SITE(151567)); double t238927 = ({ double t238912 = ({ double t238911 = Jpow(num(({ const Value t238908 = get(o_100643, NM(188), SITE(151568)); truthy(t238908) ? t238908 : Value(0.0); })), 2.0); (t238911 * num(get(({ const Value t238909 = t_100632; ({ const Value t238910[] = {get(o_100643, NM(78), SITE(151569)), Value(object())}; invoke(t238909, NM(54), SITE(151570), t238910, uint32_t(2)); }); }), NM(164), SITE(151571)))); }); (t238912 * num(get(o_100643, NM(145), SITE(151572)))); }); Value t238928 = ({ const Value t238913 = get(o_100643, NM(126), SITE(151573)); truthy(t238913) ? t238913 : Value(0.0); }); Value t238929 = (truthy(get(o_100643, NM(1505), SITE(151578))) ? ({ const Value t238914 = G.BIKES2_4707; ({ const Value t238915[] = {get(o_100643, NM(164), SITE(151574))}; invoke(t238914, NM(58), SITE(151575), t238915, uint32_t(1)); }); }) : ({ const Value t238916 = G.TWO_4708; ({ const Value t238917[] = {get(o_100643, NM(164), SITE(151576))}; invoke(t238916, NM(58), SITE(151577), t238917, uint32_t(1)); }); })); Value t238930 = element(parts5_100648, 1.0); f791(own__100651, t238923, aside7_100649, t238924, t238925, t238926, t238927, t238928, t238929, t238930, (truthy((truthy(get(o_100643, NM(1505), SITE(151584))) ? ({ const Value t238919 = G.BIKES2_4707; ({ const Value t238920[] = {get(o_100643, NM(164), SITE(151580))}; invoke(t238919, NM(58), SITE(151581), t238920, uint32_t(1)); }); }) : ({ const Value t238921 = G.TWO_4708; ({ const Value t238922[] = {get(o_100643, NM(164), SITE(151582))}; invoke(t238921, NM(58), SITE(151583), t238922, uint32_t(1)); }); }))) ? ({ const Value t238918 = get(o_100643, NM(567), SITE(151579)); truthy(t238918) ? t238918 : Value(0.0); }) : null)); });
if (truthy(get(o_100643, NM(2937), SITE(151585)))) {
{
if (truthy(get(own__100651, NM(476), SITE(151586)))) {
(void)({ const Value t238931 = get(own__100651, NM(476), SITE(151587)); const Value t238933 = get(t238931, NM(568), SITE(151588)); const Value t238934 = add(t238933, Value(({ double t238935 = (0.8 * num(get(o_100643, NM(2937), SITE(151589)))); (t238935 * num(get(o_100643, NM(145), SITE(151590)))); }))); set(t238931, NM(568), t238934, SITE(151591)); t238934; });
} else {
(void)({ const Value t238936 = own__100651; const Value t238938 = get(t238936, NM(574), SITE(151592)); const Value t238939 = add(t238938, Value(({ double t238940 = (0.09 * num(get(o_100643, NM(2937), SITE(151593)))); (t238940 * num(get(o_100643, NM(145), SITE(151594)))); }))); set(t238936, NM(574), t238939, SITE(151595)); t238939; });
}
(void)({ const double t238941 = 0.0; set(o_100643, NM(2937), Value(t238941), SITE(151596)); t238941; });
}
}
Value g_100653 = get(o_100643, NM(420), SITE(151597));
if (truthy(({ const Value t238943 = g_100653; !truthy(t238943) ? t238943 : Value(({ Value t238942 = get(g_100653, NM(54), SITE(151598)); equal(t238942, get(get(self, NM(571), SITE(151599)), NM(154), SITE(151600))); })); }))) {
{
(void)({ const Value t238944 = get(g_100653, NM(805), SITE(151601)); set(own__100651, NM(805), t238944, SITE(151602)); t238944; });
(void)({ const Value t238945 = get(g_100653, NM(806), SITE(151603)); set(own__100651, NM(806), t238945, SITE(151604)); t238945; });
(void)({ const Value t238946 = get(g_100653, NM(703), SITE(151605)); set(own__100651, NM(703), t238946, SITE(151606)); t238946; });
}
}
}
}
(void)({ const Value t238947 = parts5_100648; ({ const Value t238948[] = {Value(function(w17035, "", 2, {st6_100652, o_100643, t_100632, aside7_100649, own__100651, Value(past_100645), tail3_100634, l_100633, s2_100629, bad_100650}, 2))}; invoke(t238947, NM(21), SITE(151607), t238948, uint32_t(1)); }); });
}
}
Value G21_100638 = (truthy(({ const bool t238950 = ({ Value t238949 = get(get(self, NM(571), SITE(151610)), NM(204), SITE(151611)); equal(t238949, ({ 0.0; undefined; })); }); t238950 ? Value(t238950) : get(w_100631, NM(123), SITE(151612)); })) ? null : get(get(K2_100628, NM(79), SITE(151608)), NM(1512), SITE(151609))); Value here3_100639 = ({ const Value t238955 = G21_100638; !truthy(t238955) ? t238955 : ({ const Value t238953 = ({ const Value t238951 = w_100631; ({ const Value t238952[] = {Value((num(s2_100629) - 260.0)), add(s2_100629, Value(900.0))}; invoke(t238951, NM(75), SITE(151613), t238952, uint32_t(2)); }); }); ({ const Value t238954[] = {Value(function(w17036, "", 1, {}, 2))}; invoke(t238953, NM(53), SITE(151614), t238954, uint32_t(1)); }); }); });
if (truthy(here3_100639)) {
for (Walk t238956(here3_100639); t238956.next();) { Value i_100662 = t238956.now();
for (Walk t238957(({ Arr* t238958 = array(2); spread(t238958, f4348(w_100631, i_100662)); spread(t238958, (equal(get(G21_100638, NM(141), SITE(151616)), i_100662) ? get(G21_100638, NM(204), SITE(151615)) : Value(array()))); Value{t238958}; })); t238957.next();) { Value o_100663 = t238957.now();
{
double d_100664 = (num(get(o_100663, NM(78), SITE(151617))) - num(s2_100629));
if (((d_100664 < (-14.0)) || (d_100664 > 900.0))) {
continue;
}
(void)({ const Value t238959[] = {o_100663}; call(rolls_100637, undefined, t238959, uint32_t(1)); });
if (truthy(({ const Value t238962 = get(o_100663, NM(3546), SITE(151618)); !truthy(t238962) ? t238962 : Value(({ Value t238961 = get(o_100663, NM(3553), SITE(151619)); !equal(t238961, ({ const Value t238960[] = {o_100663}; call(G.nobody_4585, undefined, t238960, uint32_t(1)); })); })); }))) {
{
Value k_100671 = ({ const Value t238963[] = {o_100663, land2_100635}; call(G.specOf_4587, undefined, t238963, uint32_t(2)); });
if (truthy(({ const Value t238964 = get(A3_100627, NM(1795), SITE(151620)); ({ Arr* t238965 = array(1); spread(t238965, k_100671); const Value t238965r = invoke(t238964, NM(1099), SITE(151621), t238965->a, uint32_t(t238965->n)); keep(t238965); t238965r; }); }))) {
{
(void)({ const Value t238966 = k_100671; set(o_100663, NM(3546), t238966, SITE(151622)); t238966; });
(void)({ const Value t238968 = ({ const Value t238967[] = {o_100663}; call(G.nobody_4585, undefined, t238967, uint32_t(1)); }); set(o_100663, NM(3553), t238968, SITE(151623)); t238968; });
}
}
}
} else {
if (!truthy(get(o_100663, NM(3546), SITE(151624)))) {
(void)({ const Value t238970 = ({ const Value t238969[] = {o_100663}; call(G.nobody_4585, undefined, t238969, uint32_t(1)); }); set(o_100663, NM(3553), t238970, SITE(151625)); t238970; });
}
}
const Value t238974 = listOf(({ const Value t238972 = o_100663; Value t238971 = get(t238972, NM(3546), SITE(151626)); if (!truthy(t238971)) { t238971 = ({ const Value t238973[] = {o_100663, land2_100635}; call(G.specOf_4587, undefined, t238973, uint32_t(2)); }); set(t238972, NM(3546), t238971, SITE(151627)); } t238971; })); Value key7_100665 = element(t238974, 0.0); Value spec2_100666 = element(t238974, 1.0); Value parts5_100667 = ({ const Value t238975 = get(A3_100627, NM(1795), SITE(151628)); ({ const Value t238976[] = {key7_100665, spec2_100666}; invoke(t238975, NM(1099), SITE(151629), t238976, uint32_t(2)); }); });
if (!truthy(parts5_100667)) {
continue;
}
bool still12_100668 = ((less(get(o_100663, NM(742), SITE(151630)), Value(20.0), 1) && equal(get(o_100663, NM(153), SITE(151631)), Value(99.0))) && !truthy(get(o_100663, NM(3043), SITE(151632)))); Value st6_100669 = ({ const Value t238977[] = {o_100663, Value(function(w17037, "", 0, {o_100663, H6_100636}, 2))}; call(G.sure_4711, undefined, t238977, uint32_t(2)); }); Value lie2_100670 = (still12_100668 ? Value(0.0) : ({ const Value t238978[] = {Value(({ Value t238979 = get(o_100663, NM(78), SITE(151633)); (num(t238979) - num(get(i_100662, NM(78), SITE(151634)))); })), get(o_100663, NM(742), SITE(151635))}; call(G.slope_1469, undefined, t238978, uint32_t(2)); }));
if (truthy(st6_100669)) {
(void)({ const Value t238980 = parts5_100667; ({ const Value t238981[] = {Value(function(w17038, "", 2, {st6_100669, Value(still12_100668), o_100663, t_100632, i_100662, l_100633, s2_100629, H6_100636, lie2_100670, w_100631}, 2))}; invoke(t238980, NM(21), SITE(151636), t238981, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(w_100631, NM(123), SITE(151637)))) {
(void)({ const Value t238982 = self; ({ const Value t238983[] = {A3_100627, K2_100628, s2_100629, H6_100636}; invoke(t238982, NM(1474), SITE(151638), t238983, uint32_t(4)); }); });
}
(void)({ const Value t238984 = l_100633; ({ const Value t238985[] = {Value(function(w17039, "", 2, {}, 2))}; invoke(t238984, NM(68), SITE(151639), t238985, uint32_t(1)); }); });
if (truthy(own9_100630)) {
{
Value W9_100680 = get(own9_100630, NM(1550), SITE(151640)); Value b_100681 = ({ Value t238987; t238987 = ({ const Value t238988 = W9_100680; if (t238988.none()) goto L238986; get(t238988, NM(254), SITE(151641)); }); L238986: t238987; }); Value gone2_100682 = (truthy(({ const Value t238997 = ({ const Value t238996 = ({ const Value t238995 = W9_100680; !truthy(t238995) ? t238995 : ({ Value t238993; t238993 = ({ const Value t238994 = get(W9_100680, NM(548), SITE(151646)); if (t238994.none()) goto L238992; get(t238994, NM(2154), SITE(151647)); }); L238992: t238993; }); }); !truthy(t238996) ? t238996 : get(get(W9_100680, NM(548), SITE(151648)), NM(1424), SITE(151649)); }); !truthy(t238997) ? t238997 : Value(equal(get(get(W9_100680, NM(160), SITE(151650)), NM(57), SITE(151651)), TX(675))); })) ? ({ const Value t238989 = get(A3_100627, NM(1795), SITE(151642)); ({ const Value t238990[] = {add(get(own9_100630, NM(214), SITE(151643)), TX(346)), ({ Obj* t238991 = object(2); copyInto(t238991, get(own9_100630, NM(2394), SITE(151644))); t238991->put(NM(757), Value(true)); Value{t238991}; })}; invoke(t238989, NM(1099), SITE(151645), t238990, uint32_t(2)); }); }) : null); Value left_100683 = (truthy(({ const Value t239004 = get(own9_100630, NM(1558), SITE(151656)); !truthy(t239004) ? t239004 : ({ const Value t239003 = get(({ Value t239001 = G.ART_1027; element(t239001, get(get(own9_100630, NM(2394), SITE(151657)), NM(1505), SITE(151658))); }), NM(399), SITE(151659)); truthy(t239003) ? t239003 : get(({ Value t239002 = G.ART_1027; element(t239002, get(get(own9_100630, NM(2394), SITE(151660)), NM(1505), SITE(151661))); }), NM(691), SITE(151662)); }); })) ? ({ const Value t238998 = get(A3_100627, NM(1795), SITE(151652)); ({ const Value t238999[] = {add(get(own9_100630, NM(214), SITE(151653)), TX(346)), ({ Obj* t239000 = object(2); copyInto(t239000, get(own9_100630, NM(2394), SITE(151654))); t239000->put(NM(757), Value(true)); Value{t239000}; })}; invoke(t238998, NM(1099), SITE(151655), t238999, uint32_t(2)); }); }) : null); Value parts5_100684 = ({ const Value t239008 = ({ const Value t239005 = gone2_100682; truthy(t239005) ? t239005 : left_100683; }); truthy(t239008) ? t239008 : ({ const Value t239006 = get(A3_100627, NM(1795), SITE(151663)); ({ const Value t239007[] = {get(own9_100630, NM(214), SITE(151664)), get(own9_100630, NM(2394), SITE(151665))}; invoke(t239006, NM(1099), SITE(151666), t239007, uint32_t(2)); }); }); });
if (truthy(({ const Value t239010 = ({ const Value t239009 = W9_100680; !truthy(t239009) ? t239009 : Value(equal(get(get(W9_100680, NM(160), SITE(151667)), NM(57), SITE(151668)), TX(675))); }); !truthy(t239010) ? t239010 : get(own9_100630, NM(1278), SITE(151669)); }))) {
(void)({ const Value t239011 = get(A3_100627, NM(1795), SITE(151670)); ({ const Value t239012[] = {add(get(own9_100630, NM(214), SITE(151671)), TX(346)), ({ Obj* t239013 = object(2); copyInto(t239013, get(own9_100630, NM(2394), SITE(151672))); t239013->put(NM(757), Value(true)); Value{t239013}; })}; invoke(t239011, NM(1099), SITE(151673), t239012, uint32_t(2)); }); });
}
Value at18_100685 = ({ const Value t239014 = t_100632; ({ const Value t239015[] = {s2_100629, Value(object())}; invoke(t239014, NM(54), SITE(151674), t239015, uint32_t(2)); }); }); double g_100686 = std::atan((({ Value t239016 = f17032(add(s2_100629, Value(1.5)), w_100631); (num(t239016) - num(f17032(Value((num(s2_100629) - 1.5)), w_100631))); }) / 3.0));
(void)({ const Value t239070 = ({ const Value t239069 = parts5_100684; !truthy(t239069) ? t239069 : made(SHAPE(2351), {null, element(parts5_100684, 0.0), Value(0.0), ({ Value t239018; t239018 = ({ const Value t239019 = W9_100680; if (t239019.none()) goto L239017; ({ const Value t239020[] = {element(parts5_100684, 0.0)}; invoke(t239019, NM(3554), SITE(151675), t239020, uint32_t(1)); }); }); L239017: t239018; }), ({ Value t239027 = get(at18_100685, NM(7), SITE(151676)); add(t239027, Value(({ double t239026 = std::cos(num(get(at18_100685, NM(126), SITE(151677)))); (t239026 * num(({ Value t239025 = get(self, NM(115), SITE(151678)); add(t239025, ({ const Value t239024 = ({ Value t239022; t239022 = ({ const Value t239023 = b_100681; if (t239023.none()) goto L239021; get(t239023, NM(115), SITE(151679)); }); L239021: t239022; }); truthy(t239024) ? t239024 : Value(0.0); })); }))); }))); }), ({ Value t239035 = ({ Value t239034 = ({ Value t239029 = get(at18_100685, NM(8), SITE(151680)); add(t239029, ({ const Value t239028 = get(own9_100630, NM(614), SITE(151681)); truthy(t239028) ? t239028 : Value(0.0); })); }); add(t239034, ({ const Value t239033 = ({ Value t239031; t239031 = ({ const Value t239032 = b_100681; if (t239032.none()) goto L239030; get(t239032, NM(614), SITE(151682)); }); L239030: t239031; }); truthy(t239033) ? t239033 : Value(0.0); })); }); add(t239035, get(self, NM(3548), SITE(151683))); }), ({ Value t239042 = get(at18_100685, NM(139), SITE(151684)); add(t239042, Value(({ double t239041 = std::sin(num(get(at18_100685, NM(126), SITE(151685)))); (t239041 * num(({ Value t239040 = get(self, NM(115), SITE(151686)); add(t239040, ({ const Value t239039 = ({ Value t239037; t239037 = ({ const Value t239038 = b_100681; if (t239038.none()) goto L239036; get(t239038, NM(115), SITE(151687)); }); L239036: t239037; }); truthy(t239039) ? t239039 : Value(0.0); })); }))); }))); }), ({ Value t239050 = ({ Value t239045 = ({ Value t239043 = get(at18_100685, NM(126), SITE(151688)); add(t239043, get(self, NM(391), SITE(151689))); }); add(t239045, ({ const Value t239044 = get(own9_100630, NM(2166), SITE(151690)); truthy(t239044) ? t239044 : Value(0.0); })); }); add(t239050, ({ const Value t239049 = ({ Value t239047; t239047 = ({ const Value t239048 = b_100681; if (t239048.none()) goto L239046; get(t239048, NM(805), SITE(151691)); }); L239046: t239047; }); truthy(t239049) ? t239049 : Value(0.0); })); }), ({ Value t239057 = ({ Value t239052 = add(Value(g_100686), get(self, NM(807), SITE(151692))); add(t239052, ({ const Value t239051 = get(own9_100630, NM(190), SITE(151693)); truthy(t239051) ? t239051 : Value(0.0); })); }); add(t239057, ({ const Value t239056 = ({ Value t239054; t239054 = ({ const Value t239055 = b_100681; if (t239055.none()) goto L239053; get(t239055, NM(190), SITE(151694)); }); L239053: t239054; }); truthy(t239056) ? t239056 : Value(0.0); })); }), ({ Value t239066 = ({ Value t239061 = ({ Value t239059 = ({ Value t239058 = get(self, NM(574), SITE(151695)); add(t239058, get(self, NM(3547), SITE(151696))); }); add(t239059, get(self, NM(365), SITE(151697))); }); add(t239061, ({ const Value t239060 = get(own9_100630, NM(574), SITE(151698)); truthy(t239060) ? t239060 : Value(0.0); })); }); add(t239066, ({ const Value t239065 = ({ Value t239063; t239063 = ({ const Value t239064 = b_100681; if (t239064.none()) goto L239062; get(t239064, NM(574), SITE(151699)); }); L239062: t239063; }); truthy(t239065) ? t239065 : Value(0.0); })); }), ({ const Value t239067 = get(own9_100630, NM(704), SITE(151700)); truthy(t239067) ? t239067 : Value(0.0); }), Value(!!truthy(get(own9_100630, NM(694), SITE(151701)))), ({ const Value t239068 = get(own9_100630, NM(225), SITE(151702)); truthy(t239068) ? t239068 : Value(0.0); })}); }); set(self, NM(1023), t239070, SITE(151703)); t239070; });
}
} else {
(void)({ const Value t239071 = null; set(self, NM(1023), t239071, SITE(151704)); t239071; });
}
(void)({ const Value t239072 = get(A3_100627, NM(1795), SITE(151705)); invoke(t239072, NM(2405), SITE(151706), nullptr, uint32_t(0)); });
return undefined;
}
// mod3 142535
Value w17055(const Call& c) { (void)c;     Value a2_100784 = c[0]; Value b_100785 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_100784), num(b_100785))), b_100785)), num(b_100785)));
}
// function 143545
Value w17138(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_101156 = c.fn->held_()[0];   
return f4660(self, st6_101156);
}
// curve4 144212
Value w17210(const Call& c) { Globals& G = *now_; (void)c;     Value a2_101726 = c[0]; Value shut3_101727 = c[1]; 
Value n3_101728 = lengthOf(a2_101726, SITE(154195));

Value d_101732 = glue({TX(264), ({ const Value t241906[] = {element(element(a2_101726, 0.0), 0.0)}; call(G.R4_4765, undefined, t241906, uint32_t(1)); }), TX(1), ({ const Value t241907[] = {element(element(a2_101726, 0.0), 1.0)}; call(G.R4_4765, undefined, t241907, uint32_t(1)); })});
{ double i_101741 = 0.0;
for (; ({ double t241909 = i_101741; less(Value(t241909), (truthy(shut3_101727) ? n3_101728 : Value((num(n3_101728) - 1.0))), 0); }); (i_101741 = (i_101741 + 1.0))) {
{
Value p_101742 = f17211(i_101741, shut3_101727, a2_101726, n3_101728); Value q2_101743 = f17211((i_101741 + 1.0), shut3_101727, a2_101726, n3_101728); double l_101744 = (f17212(p_101742, q2_101743) / 3.0); Value s2_101745 = f17213(i_101741, shut3_101727, n3_101728, a2_101726); Value t_101746 = f17213((truthy(shut3_101727) ? Jmod((i_101741 + 1.0), num(n3_101728)) : (i_101741 + 1.0)), shut3_101727, n3_101728, a2_101726);
if ((!truthy(s2_101745) && !truthy(t_101746))) {
{
(void)(d_101732 = ({ Value t241912 = d_101732; add(t241912, glue({TX(245), ({ const Value t241910[] = {element(q2_101743, 0.0)}; call(G.R4_4765, undefined, t241910, uint32_t(1)); }), TX(1), ({ const Value t241911[] = {element(q2_101743, 1.0)}; call(G.R4_4765, undefined, t241911, uint32_t(1)); })})); }));
continue;
}
}
Value c2_101747 = (truthy(s2_101745) ? listed({({ Value t241913 = element(p_101742, 0.0); add(t241913, Value((num(element(s2_101745, 0.0)) * l_101744))); }), ({ Value t241914 = element(p_101742, 1.0); add(t241914, Value((num(element(s2_101745, 1.0)) * l_101744))); })}) : listed({({ const Value t241915[] = {element(p_101742, 0.0), element(q2_101743, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4767, undefined, t241915, uint32_t(3)); }), ({ const Value t241916[] = {element(p_101742, 1.0), element(q2_101743, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4767, undefined, t241916, uint32_t(3)); })})); Value e_101748 = (truthy(t_101746) ? listed({Value(({ Value t241917 = element(q2_101743, 0.0); (num(t241917) - (num(element(t_101746, 0.0)) * l_101744)); })), Value(({ Value t241918 = element(q2_101743, 1.0); (num(t241918) - (num(element(t_101746, 1.0)) * l_101744)); }))}) : listed({({ const Value t241919[] = {element(q2_101743, 0.0), element(p_101742, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4767, undefined, t241919, uint32_t(3)); }), ({ const Value t241920[] = {element(q2_101743, 1.0), element(p_101742, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4767, undefined, t241920, uint32_t(3)); })}));
(void)(d_101732 = ({ Value t241927 = d_101732; add(t241927, glue({TX(2652), ({ const Value t241921[] = {element(c2_101747, 0.0)}; call(G.R4_4765, undefined, t241921, uint32_t(1)); }), TX(1), ({ const Value t241922[] = {element(c2_101747, 1.0)}; call(G.R4_4765, undefined, t241922, uint32_t(1)); }), TX(235), ({ const Value t241923[] = {element(e_101748, 0.0)}; call(G.R4_4765, undefined, t241923, uint32_t(1)); }), TX(1), ({ const Value t241924[] = {element(e_101748, 1.0)}; call(G.R4_4765, undefined, t241924, uint32_t(1)); }), TX(235), ({ const Value t241925[] = {element(q2_101743, 0.0)}; call(G.R4_4765, undefined, t241925, uint32_t(1)); }), TX(1), ({ const Value t241926[] = {element(q2_101743, 1.0)}; call(G.R4_4765, undefined, t241926, uint32_t(1)); })})); }));
}
} }
return ({ Value t241928 = d_101732; add(t241928, (truthy(shut3_101727) ? TX(266) : TX(2))); });
}
// g 144275
Value w17226(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_101796 = c[0]; Value stops2_101797 = c[1]; Value t242021 = c[2]; if (t242021.undef()) t242021 = Value(0.0); Value o_101798 = t242021; 
const Value t242024 = listOf(({ const Value t242022 = self; ({ const Value t242023[] = {t_101796, o_101798}; invoke(t242022, NM(471), SITE(154240), t242023, uint32_t(2)); }); })); Value a2_101799 = element(t242024, 0.0); Value b_101800 = element(t242024, 1.0);
(void)({ const Value t242025 = get(self, NM(832), SITE(154241)); ({ const Value t242026[] = {({ const Value t242027 = self; ({ const Value t242028[] = {t_101796, Value(true), o_101798}; invoke(t242027, NM(248), SITE(154242), t242028, uint32_t(3)); }); }), a2_101799, b_101800, stops2_101797}; invoke(t242025, NM(266), SITE(154243), t242026, uint32_t(4)); }); });
return undefined;
}
// roll 144317
Value w17235(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_101850 = c[0]; Value t242096 = c[1]; if (t242096.undef()) t242096 = Value(4.0); Value h4_101851 = t242096; Value t242097 = c[2]; if (t242097.undef()) t242097 = Value(0.75); Value a2_101852 = t242097; 
(void)({ const Value t242098 = self; ({ const Value t242099[] = {({ const Value t242100 = self; ({ const Value t242101[] = {Value(0.0), h4_101851}; invoke(t242100, NM(1230), SITE(154276), t242101, uint32_t(2)); }); }), listed({listed({Value(0.0), col_101850, Value(0.0)}), listed({Value(0.55), col_101850, Value((num(a2_101852) * 0.35))}), listed({Value(1.0), col_101850, a2_101852})})}; invoke(t242098, NM(266), SITE(154277), t242099, uint32_t(2)); }); });
return undefined;
}
// gap 144327
Value w17237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242116 = c[0]; if (t242116.undef()) t242116 = Value(0.5); Value deep4_101857 = t242116; Value t242117 = c[1]; if (t242117.undef()) t242117 = Value(0.9); Value w_101858 = t242117; 
Value e_101859 = ({ const Value t242118[] = {get(self, NM(953), SITE(154287))}; call(G.list3_4768, undefined, t242118, uint32_t(1)); }); Value n3_101860 = lengthOf(e_101859, SITE(154288)); Value q2_101861 = ({ Arr* t242119 = array(2); spread(t242119, e_101859); spread(t242119, ({ const Value t242122 = ({ const Value t242121 = ({ Arr* t242120 = array(1); spread(t242120, e_101859); Value{t242120}; }); invoke(t242121, NM(222), SITE(154289), nullptr, uint32_t(0)); }); ({ const Value t242123[] = {Value(function(w17238, "", 1, {}, 2))}; invoke(t242122, NM(16), SITE(154290), t242123, uint32_t(1)); }); })); Value{t242119}; });
(void)({ const Value t242124 = get(self, NM(832), SITE(154291)); ({ const Value t242125[] = {({ const Value t242126 = self; ({ const Value t242127[] = {q2_101861}; invoke(t242126, NM(254), SITE(154292), t242127, uint32_t(1)); }); }), Value(({ Value t242128 = get(self, NM(78), SITE(154293)); (num(t242128) * (num(element(element(e_101859, 0.0), 0.0)) - 5.0)); })), Value(({ Value t242129 = get(self, NM(78), SITE(154294)); (num(t242129) * num(add(element(element(e_101859, 0.0), 0.0), Value(0.6)))); })), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), deep4_101857})})}; invoke(t242124, NM(1922), SITE(154295), t242125, uint32_t(4)); }); });
(void)({ const Value t242130 = get(self, NM(832), SITE(154296)); ({ const Value t242131[] = {({ const Value t242132 = self; ({ const Value t242133[] = {e_101859, Value(false)}; invoke(t242132, NM(254), SITE(154297), t242133, uint32_t(2)); }); }), w_101858, TX(246), Value(0.95)}; invoke(t242130, NM(204), SITE(154298), t242131, uint32_t(4)); }); });
(void)({ const Value t242134 = get(self, NM(832), SITE(154299)); ({ const Value t242135[] = {({ const Value t242136 = self; ({ const Value t242137[] = {({ const Value t242138 = e_101859; ({ const Value t242139[] = {Value(function(w17239, "", 1, {w_101858}, 2))}; invoke(t242138, NM(16), SITE(154300), t242139, uint32_t(1)); }); }), Value(false)}; invoke(t242136, NM(254), SITE(154301), t242137, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.28)}; invoke(t242134, NM(204), SITE(154302), t242135, uint32_t(4)); }); });
(void)({ n3_101860; undefined; });
return undefined;
}
// door 144821
Value w17279(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102046 = c[0]; 
(void)({ const Value t242817 = D10_102046; ({ const Value t242818[] = {TX(13869), TX(246)}; invoke(t242817, NM(202), SITE(154661), t242818, uint32_t(2)); }); });
(void)({ const Value t242819 = D10_102046; ({ const Value t242820[] = {TX(13870), Value(0.7), TX(2672), Value(0.85)}; invoke(t242819, NM(204), SITE(154662), t242820, uint32_t(4)); }); });
(void)({ const Value t242821 = D10_102046; ({ const Value t242822[] = {({ const Value t242823 = D10_102046; ({ const Value t242824[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t242823, NM(113), SITE(154663), t242824, uint32_t(5)); }); }), TX(246)}; invoke(t242821, NM(202), SITE(154664), t242822, uint32_t(2)); }); });
(void)({ const Value t242825 = D10_102046; ({ const Value t242826[] = {({ const Value t242827 = D10_102046; ({ const Value t242828[] = {Value(4.0), Value(7.4), Value(16.0), Value(13.4), Value(2.4)}; invoke(t242827, NM(113), SITE(154665), t242828, uint32_t(5)); }); }), Value(0.5), TX(2672), Value(0.85)}; invoke(t242825, NM(48), SITE(154666), t242826, uint32_t(4)); }); });
(void)({ const Value t242829 = D10_102046; ({ const Value t242830[] = {({ const Value t242831 = D10_102046; ({ const Value t242832[] = {Value(6.0), Value(8.8), Value(15.0), Value(11.2), Value(1.0)}; invoke(t242831, NM(113), SITE(154667), t242832, uint32_t(5)); }); }), TX(378), Value(0.85), Value(1.2)}; invoke(t242829, NM(202), SITE(154668), t242830, uint32_t(4)); }); });
Value I2_102047 = TX(13871);
(void)({ const Value t242833 = D10_102046; ({ const Value t242834[] = {I2_102047, listed({Value(70.0), Value(72.0), Value(75.0)})}; invoke(t242833, NM(202), SITE(154669), t242834, uint32_t(2)); }); });
(void)({ const Value t242835 = D10_102046; ({ const Value t242836[] = {I2_102047, listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.1)})})}; invoke(t242835, NM(266), SITE(154670), t242836, uint32_t(2)); }); });
(void)({ const Value t242837 = D10_102046; ({ const Value t242838[] = {TX(13872), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t242837, NM(202), SITE(154671), t242838, uint32_t(4)); }); });
(void)({ const Value t242839 = D10_102046; ({ const Value t242840[] = {TX(13873), Value(0.6), listed({Value(118.0), Value(120.0), Value(122.0)}), Value(0.55), Value(5.0)}; invoke(t242839, NM(204), SITE(154672), t242840, uint32_t(5)); }); });
for (Walk t242841(listed({Value(18.0), Value(22.0), Value(26.0)})); t242841.next();) { Value b_102048 = t242841.now();
(void)({ const Value t242842 = D10_102046; ({ const Value t242843[] = {({ const Value t242844 = D10_102046; ({ const Value t242845[] = {b_102048, Value(20.6), add(b_102048, Value(3.0)), Value(22.6), Value(0.5)}; invoke(t242844, NM(113), SITE(154673), t242845, uint32_t(5)); }); }), listed({Value(66.0), Value(68.0), Value(70.0)}), Value(1.0), Value(5.4)}; invoke(t242842, NM(202), SITE(154674), t242843, uint32_t(4)); }); });
}
(void)({ const Value t242846[] = {D10_102046, Value(8.0), Value(33.0), Value(7.0)}; call(G.speaker2_4776, undefined, t242846, uint32_t(4)); });
return undefined;
}
// tube8 145138
Value f17300(Value t_102108, double w_102109, Value P15_102096, Value D10_102095) { 
(void)({ const Value t243228 = P15_102096; ({ const Value t243229[] = {({ const Value t243230 = D10_102095; ({ const Value t243231[] = {t_102108, Value(false)}; invoke(t243230, NM(254), SITE(154856), t243231, uint32_t(2)); }); }), Value((w_102109 + 0.7)), TX(246), Value(0.6)}; invoke(t243228, NM(204), SITE(154857), t243229, uint32_t(4)); }); });
(void)({ const Value t243232 = P15_102096; ({ const Value t243233[] = {({ const Value t243234 = D10_102095; ({ const Value t243235[] = {t_102108, Value(false)}; invoke(t243234, NM(254), SITE(154858), t243235, uint32_t(2)); }); }), Value(w_102109), listed({Value(92.0), Value(98.0), Value(103.0)}), Value(1.0)}; invoke(t243232, NM(204), SITE(154859), t243233, uint32_t(4)); }); });
(void)({ const Value t243236 = P15_102096; ({ const Value t243237[] = {({ const Value t243238 = D10_102095; ({ const Value t243239[] = {({ const Value t243240 = t_102108; ({ const Value t243241[] = {Value(function(w17301, "", 1, {Value(w_102109)}, 2))}; invoke(t243240, NM(16), SITE(154860), t243241, uint32_t(1)); }); }), Value(false)}; invoke(t243238, NM(254), SITE(154861), t243239, uint32_t(2)); }); }), Value((w_102109 * 0.3)), listed({Value(158.0), Value(165.0), Value(170.0)}), Value(0.7)}; invoke(t243236, NM(204), SITE(154862), t243237, uint32_t(4)); }); });
return undefined;
}
// tube8 145191
Value f17306(Value t_102129, double w_102130, Value P15_102126, Value D10_102125) { 
(void)({ const Value t243317 = P15_102126; ({ const Value t243318[] = {({ const Value t243319 = D10_102125; ({ const Value t243320[] = {t_102129, Value(false)}; invoke(t243319, NM(254), SITE(154898), t243320, uint32_t(2)); }); }), Value((w_102130 + 0.6)), TX(246), Value(0.35)}; invoke(t243317, NM(204), SITE(154899), t243318, uint32_t(4)); }); });
(void)({ const Value t243321 = P15_102126; ({ const Value t243322[] = {({ const Value t243323 = D10_102125; ({ const Value t243324[] = {t_102129, Value(false)}; invoke(t243323, NM(254), SITE(154900), t243324, uint32_t(2)); }); }), Value(w_102130), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t243321, NM(204), SITE(154901), t243322, uint32_t(4)); }); });
(void)({ const Value t243325 = P15_102126; ({ const Value t243326[] = {({ const Value t243327 = D10_102125; ({ const Value t243328[] = {t_102129, Value(false)}; invoke(t243327, NM(254), SITE(154902), t243328, uint32_t(2)); }); }), Value((w_102130 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t243325, NM(204), SITE(154903), t243326, uint32_t(4)); }); });
(void)({ const Value t243329 = P15_102126; ({ const Value t243330[] = {({ const Value t243331 = D10_102125; ({ const Value t243332[] = {t_102129, Value(false)}; invoke(t243331, NM(254), SITE(154904), t243332, uint32_t(2)); }); }), Value((w_102130 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t243329, NM(204), SITE(154905), t243330, uint32_t(4)); }); });
return undefined;
}
// door 145833
Value w17341(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102242 = c[0]; 
(void)({ const Value t244082 = D10_102242; ({ const Value t244083[] = {TX(13943), Value(0.5), TX(246), Value(0.7)}; invoke(t244082, NM(204), SITE(155260), t244083, uint32_t(4)); }); });
Value I2_102243 = TX(14051);
(void)({ const Value t244084 = D10_102242; ({ const Value t244085[] = {I2_102243, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t244084, NM(202), SITE(155261), t244085, uint32_t(2)); }); });
{ double h4_102244 = 12.0;
for (; (h4_102244 < 27.0); (void)(h4_102244 = (h4_102244 + 2.0))) {
(void)({ const Value t244087 = D10_102242; ({ const Value t244088[] = {listed({listed({Value(7.0), Value(h4_102244)}), listed({Value(60.0), Value(h4_102244)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t244087, NM(204), SITE(155262), t244088, uint32_t(4)); }); });
} }
(void)({ const Value t244089 = D10_102242; ({ const Value t244090[] = {I2_102243, Value(0.4), TX(246), Value(0.7)}; invoke(t244089, NM(48), SITE(155263), t244090, uint32_t(4)); }); });
(void)({ const Value t244091 = D10_102242; ({ const Value t244092[] = {({ const Value t244093 = D10_102242; ({ const Value t244094[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t244093, NM(113), SITE(155264), t244094, uint32_t(5)); }); }), TX(246)}; invoke(t244091, NM(202), SITE(155265), t244092, uint32_t(2)); }); });
(void)({ const Value t244095 = D10_102242; ({ const Value t244096[] = {({ const Value t244097 = D10_102242; ({ const Value t244098[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t244097, NM(113), SITE(155266), t244098, uint32_t(5)); }); }), TX(2672), Value(0.8), Value(1.0)}; invoke(t244095, NM(202), SITE(155267), t244096, uint32_t(4)); }); });
(void)({ const Value t244099[] = {D10_102242, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank6_4789, undefined, t244099, uint32_t(5)); });
(void)({ const Value t244100 = D10_102242; ({ const Value t244101[] = {TX(14052), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t244100, NM(202), SITE(155268), t244101, uint32_t(4)); }); });
(void)({ const Value t244102 = D10_102242; ({ const Value t244103[] = {TX(14053), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t244102, NM(202), SITE(155269), t244103, uint32_t(2)); }); });
(void)({ const Value t244104 = D10_102242; ({ const Value t244105[] = {TX(14053), Value(0.4), TX(246), Value(0.8)}; invoke(t244104, NM(48), SITE(155270), t244105, uint32_t(4)); }); });
(void)({ const Value t244106[] = {D10_102242, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_4788, undefined, t244106, uint32_t(4)); });
return undefined;
}
// unlike 146049
Value w17371(const Call& c) { (void)c;     Value a2_102330 = c[0]; Value b_102331 = c[1]; 
if (({ Value t244279 = get(a2_102330, NM(419), SITE(155393)); !equal(t244279, get(b_102331, NM(419), SITE(155394))); })) {
return Value(true);
}
if (truthy(get(a2_102330, NM(419), SITE(155395)))) {
return Value(false);
}
double most2_102332 = 0.0;
for (Walk t244280(listed({TX(1622), TX(14061), TX(1910), TX(3025)})); t244280.next();) { Value k_102333 = t244280.now();
(void)(most2_102332 = ({ double t244286 = most2_102332; Jmax(t244286, ({ double t244285 = ({ double t244283 = std::fabs(({ Value t244281 = element(element(a2_102330, k_102333), 0.0); (num(t244281) - num(element(element(b_102331, k_102333), 0.0))); })); (t244283 + std::fabs(({ Value t244282 = element(element(a2_102330, k_102333), 1.0); (num(t244282) - num(element(element(b_102331, k_102333), 1.0))); }))); }); (t244285 + std::fabs(({ Value t244284 = element(element(a2_102330, k_102333), 2.0); (num(t244284) - num(element(element(b_102331, k_102333), 2.0))); }))); })); }));
}
return Value((most2_102332 > 24.0));
}
// Y 146465
double f17412(Value d_102572, Value cy_102536, Value fy2_102562, double w_102568, Value k_102534) { 
return (num(cy_102536) - (num(add(fy2_102562, Value((std::sin(w_102568) * num(d_102572))))) * num(k_102534)));
}
// m3 146930
Value f17436(Value s2_102707) { 
return (truthy(s2_102707) ? ({ const Value t245208 = ({ const Value t245206 = s2_102707; ({ const Value t245207[] = {TX(235)}; invoke(t245206, NM(20), SITE(156272), t245207, uint32_t(1)); }); }); ({ const Value t245209[] = {Value(function(w17437, "", 1, {}, 2))}; invoke(t245208, NM(16), SITE(156273), t245209, uint32_t(1)); }); }) : null);
}
// kneel 147068
Value w17455(const Call& c) { Globals& G = *now_; (void)c;     Value o_102756 = c[0]; Value u_102757 = c[1]; 
(void)({ const Value t245298[] = {o_102756, Value(0.5), Value(16.0), Value(24.0), TX(14066), TX(216)}; call(G.pose3_4883, undefined, t245298, uint32_t(6)); });
(void)({ const double t245299 = 0.28; put(o_102756, Value(3.0), Value(t245299)); t245299; });
(void)({ const double t245300 = (-0.3); put(o_102756, Value(6.0), Value(t245300)); t245300; });
(void)({ const double t245301 = 0.165; put(o_102756, Value(7.0), Value(t245301)); t245301; });
(void)({ const double t245302 = ((-62.0) * G.D6_4844); put(o_102756, Value(8.0), Value(t245302)); t245302; });
(void)({ const Value t245303 = o_102756; const Value t245304 = Value(11.0); const Value t245305 = element(t245303, t245304); const Value t245306 = add(t245305, Value((0.05 * std::sin((num(u_102757) * 2.2))))); put(t245303, t245304, t245306); t245306; });
return undefined;
}
// skip 147802
Value w17504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t245839 = self; invoke(t245839, NM(2603), SITE(156657), nullptr, uint32_t(0)); });
Value c2_102931 = get(self, NM(1455), SITE(156658));
(void)({ const double t245840 = 1.0; set(c2_102931, NM(1452), Value(t245840), SITE(156659)); t245840; });
(void)({ const double t245841 = 0.36; set(c2_102931, NM(54), Value(t245841), SITE(156660)); t245841; });
(void)({ const double t245842 = 0.0; set(c2_102931, NM(742), Value(t245842), SITE(156661)); t245842; });
(void)({ const Value t245843 = get(self, NM(752), SITE(156662)); set(c2_102931, NM(3662), t245843, SITE(156663)); t245843; });
return undefined;
}
// marks 149895
Value w17635(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104001 = c[0]; Value q2_104002 = c[1]; Value L5_104003 = c[2]; Value from3_104004 = c[3]; 
Value f3_104005 = get(self, NM(548), SITE(159645)); Value l_104006 = ({ const Value t249254 = self; Value t249253 = get(t249254, NM(1368), SITE(159646)); if (!truthy(t249253)) { t249253 = ({ const Value t249255[] = {Value((700.0 * 54.0))}; construct(global(NM(549), SITE(159648)), t249255, uint32_t(1)); }); set(t249254, NM(1368), t249253, SITE(159647)); } t249253; }); Value e_104007 = get(A3_104001, NM(633), SITE(159649)); Value g_104008 = get(get(A3_104001, NM(339), SITE(159650)), NM(266), SITE(159651)); Value pale2_104009 = ({ const Value t249258 = ({ const Value t249256 = L5_104003; ({ const Value t249257[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t249256, NM(297), SITE(159652), t249257, uint32_t(1)); }); }); ({ const Value t249259[] = {Value(function(w17636, "", 1, {}, 2))}; invoke(t249258, NM(16), SITE(159653), t249259, uint32_t(1)); }); });
Box* j_104010 = box(Value(0.0));
Value strip6_104011 = Value(function(w17637, "strip6", 7, {Value(reinterpret_cast<uint64_t>(j_104010), 0), l_104006, A3_104001, q2_104002, e_104007, self}, 2));
double t_104012 = (num(get(get(self, NM(160), SITE(159654)), NM(4), SITE(159655))) * 0.42); Value RUB3_104013 = listed({Value(0.02), Value(0.021), Value(0.024)});
if (truthy(({ Value t249261; t249261 = ({ const Value t249262 = f3_104005; if (t249262.none()) goto L249260; get(t249262, NM(1379), SITE(159656)); }); L249260: t249261; }))) {
{ double i_104028 = 0.0;
for (; ({ double t249264 = i_104028; less(Value(t249264), lengthOf(get(f3_104005, NM(1379), SITE(159657)), SITE(159658)), 0); }); (void)(i_104028 = (i_104028 + 4.0))) {
{
Value k_104029 = ({ Value t249265 = get(f3_104005, NM(1379), SITE(159659)); element(t249265, (i_104028 + 3.0)); });
if ((!truthy(k_104029) || less(({ Value t249266 = get(f3_104005, NM(1379), SITE(159660)); element(t249266, (i_104028 + 1.0)); }), from3_104004, 0))) {
continue;
}
const Value t249270 = listOf(listed({({ Value t249267 = get(f3_104005, NM(1379), SITE(159661)); element(t249267, i_104028); }), ({ Value t249268 = get(f3_104005, NM(1379), SITE(159662)); element(t249268, (i_104028 + 1.0)); }), ({ Value t249269 = get(f3_104005, NM(1379), SITE(159663)); element(t249269, (i_104028 + 2.0)); })})); Value x02_104030 = element(t249270, 0.0); Value x12_104031 = element(t249270, 1.0); Value dark5_104032 = element(t249270, 2.0);
if (equal(k_104029, Value(1.0))) {
{
(void)({ const Value t249271[] = {x02_104030, Value((-t_104012)), x12_104031, Value((-t_104012)), Value(0.13), RUB3_104013, Value((0.75 * num(dark5_104032)))}; call(strip6_104011, undefined, t249271, uint32_t(7)); });
(void)({ const Value t249272[] = {x02_104030, Value(t_104012), x12_104031, Value(t_104012), Value(0.13), RUB3_104013, Value((0.75 * num(dark5_104032)))}; call(strip6_104011, undefined, t249272, uint32_t(7)); });
}
} else {
if (equal(k_104029, Value(2.0))) {
(void)({ const Value t249273[] = {x02_104030, Value(0.12), x12_104031, Value(0.12), Value((0.2 + (0.1 * num(dark5_104032)))), listed({Value(0.045), Value(0.034), Value(0.02)}), Value((0.8 * num(dark5_104032)))}; call(strip6_104011, undefined, t249273, uint32_t(7)); });
} else {
(void)({ const Value t249274[] = {x02_104030, Value((equal(get(self, NM(57), SITE(159664)), TX(7203)) ? t_104012 : (-0.1))), x12_104031, Value((equal(get(self, NM(57), SITE(159665)), TX(7203)) ? t_104012 : (-0.1))), Value(0.05), pale2_104009, Value((0.55 * num(dark5_104032)))}; call(strip6_104011, undefined, t249274, uint32_t(7)); });
}
}
}
} }
}
for (Walk t249275(get(self, NM(3740), SITE(159666))); t249275.next();) { const Value t249276 = listOf(t249275.now()); Value x02_104033 = element(t249276, 0.0); Value z0_104034 = element(t249276, 1.0); Value x12_104035 = element(t249276, 2.0); Value z1_104036 = element(t249276, 3.0); Value dark5_104037 = element(t249276, 4.0); Value k_104038 = element(t249276, 5.0);
(void)({ const Value t249277[] = {x02_104033, z0_104034, x12_104035, z1_104036, Value((truthy(k_104038) ? 0.05 : 0.11)), (truthy(k_104038) ? pale2_104009 : RUB3_104013), Value((0.85 * num(dark5_104037)))}; call(strip6_104011, undefined, t249277, uint32_t(7)); });
}
if (!truthy(j_104010->v)) {
return undefined;
}
(void)({ const Value t249278 = g_104008; ({ const Value t249279[] = {get(g_104008, NM(1800), SITE(159667))}; invoke(t249278, NM(1801), SITE(159668), t249279, uint32_t(1)); }); });
(void)({ const Value t249280 = g_104008; ({ const Value t249281[] = {Value(false)}; invoke(t249280, NM(1802), SITE(159669), t249281, uint32_t(1)); }); });
(void)({ const Value t249282 = get(A3_104001, NM(339), SITE(159670)); ({ const Value t249283[] = {TX(2512)}; invoke(t249282, NM(797), SITE(159671), t249283, uint32_t(1)); }); });
(void)({ const Value t249284 = g_104008; ({ const Value t249285[] = {element(get(get(get(get(get(A3_104001, NM(339), SITE(159672)), NM(254), SITE(159673)), NM(581), SITE(159674)), NM(578), SITE(159675)), NM(54), SITE(159676)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t249284, NM(1803), SITE(159677), t249285, uint32_t(4)); }); });
(void)({ const Value t249286 = get(A3_104001, NM(339), SITE(159678)); ({ const Value t249287[] = {TX(2512), l_104006, j_104010->v}; invoke(t249286, NM(975), SITE(159679), t249287, uint32_t(3)); }); });
(void)({ const Value t249288 = g_104008; ({ const Value t249289[] = {Value(true)}; invoke(t249288, NM(1802), SITE(159680), t249289, uint32_t(1)); }); });
return undefined;
}
// set8 150305
Value w17668(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value S37_104245 = c.fn->held_()[0];  Value k_104250 = c[0]; Value v_104251 = c[1]; 
if (!equal(element(get(self, NM(3272), SITE(160072)), k_104250), v_104251)) {
(void)({ const Value t249749 = ({ const Value t249748 = v_104251; put(get(self, NM(3272), SITE(160073)), k_104250, t249748); t249748; }); put(S37_104245, k_104250, t249749); t249749; });
}
return undefined;
}
// o 151816
Value w17841(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_104913 = c[0]; Value v_104914 = c[1]; 
Value e_104915 = ({ const Value t252031 = get(self, NM(113), SITE(162433)); ({ const Value t252032[] = {glue({TX(14308), k_104913, TX(14309)})}; invoke(t252031, NM(2542), SITE(162434), t252032, uint32_t(1)); }); });
if (truthy(e_104915)) {
(void)({ const Value t252033 = v_104914; set(e_104915, NM(84), t252033, SITE(162435)); t252033; });
}
return undefined;
}
// function 152289
Value w17891(const Call& c) { (void)c;   const Value n3_105044 = c.fn->held_()[0];  Value q2_105050 = c[0]; 
return Value((std::fabs(({ Value t252398 = get(q2_105050, NM(265), SITE(162838)); (num(t252398) - num(get(n3_105044, NM(1808), SITE(162839)))); })) < 1.0));
}
// doused 152786
Value w17925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_105138 = get(self, NM(586), SITE(163339));
if (truthy(({ const Value t252885 = get(n3_105138, NM(2583), SITE(163340)); truthy(t252885) ? t252885 : Value((!truthy(get(n3_105138, NM(1282), SITE(163341))) && !truthy(get(get(n3_105138, NM(2196), SITE(163342)), NM(1282), SITE(163343))))); }))) {
return undefined;
}
(void)({ const bool t252886 = true; set(n3_105138, NM(2583), Value(t252886), SITE(163344)); t252886; });
(void)({ const bool t252887 = false; set(n3_105138, NM(1282), Value(t252887), SITE(163345)); t252887; });
(void)({ const Value t252888 = null; set(n3_105138, NM(3898), t252888, SITE(163346)); t252888; });
if ((less(get(self, NM(2329), SITE(163347)), Value(0.0), 1) && !truthy(get(n3_105138, NM(2001), SITE(163348))))) {
{
(void)({ const double t252889 = Jmin(num(get(self, NM(2329), SITE(163349))), 0.5); set(self, NM(2329), Value(t252889), SITE(163350)); t252889; });
(void)({ const double t252890 = Jmin(num(get(self, NM(1554), SITE(163351))), 3.0); set(self, NM(1554), Value(t252890), SITE(163352)); t252890; });
return ({ const Value t252891 = self; ({ const Value t252892[] = {Value(0.8), Value(3.0), listed({TX(14418), TX(14414)}), made(SHAPE(2485), {Value(0.15), Value(0.8)})}; invoke(t252891, NM(3882), SITE(163353), t252892, uint32_t(4)); }); });
}
}
double w_105139 = (truthy(({ const Value t252897 = ({ const Value t252893 = get(self, NM(1470), SITE(163354)); ({ const Value t252894[] = {Value(function(w17926, "", 1, {self}, 2))}; invoke(t252893, NM(56), SITE(163355), t252894, uint32_t(1)); }); }); truthy(t252897) ? t252897 : ({ const Value t252895 = get(self, NM(483), SITE(163356)); ({ const Value t252896[] = {Value(function(w17927, "", 1, {}, 2))}; invoke(t252895, NM(56), SITE(163357), t252896, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t252898 = self; ({ const Value t252899[] = {Value(0.2)}; invoke(t252898, NM(3595), SITE(163358), t252899, uint32_t(1)); }); });
(void)({ const Value t252902 = ({ const Value t252900 = get(self, NM(483), SITE(163359)); ({ const Value t252901[] = {Value(function(w17928, "", 1, {}, 2))}; invoke(t252900, NM(53), SITE(163360), t252901, uint32_t(1)); }); }); set(self, NM(483), t252902, SITE(163361)); t252902; });
(void)({ const Value t252903 = self; ({ const Value t252904[] = {Value(3.0), listed({TX(1332), TX(1332), TX(14426)}), made(SHAPE(2485), {Value(0.6), Value(w_105139)})}; invoke(t252903, NM(2960), SITE(163362), t252904, uint32_t(3)); }); });
(void)({ const Value t252905 = self; ({ const Value t252906[] = {Value((num(get(self, NM(604), SITE(163363))) * 0.5)), Value(2.0), listed({TX(1576), TX(14413)}), made(SHAPE(2482), {Value((w_105139 + 2.0))})}; invoke(t252905, NM(3882), SITE(163364), t252906, uint32_t(4)); }); });
return undefined;
}
// function 153489
Value w18052(const Call& c) { Globals& G = *now_; (void)c;     Value e_105462 = c[0]; 
return Value(({ double t254340 = ({ double t254338 = ({ double t254336 = ({ Value t254333 = ({ const Value t254331[] = {e_105462, TX(7157), TX(7158)}; call(G.at15_5054, undefined, t254331, uint32_t(3)); }); (num(t254333) * num(({ Value t254332 = get(e_105462, NM(352), SITE(164599)); add(t254332, Value((0.7 * num(get(e_105462, NM(732), SITE(164600)))))); }))); }); (t254336 * num(({ const Value t254334 = e_105462; ({ const Value t254335[] = {Value(80.0), Value(235.0)}; invoke(t254334, NM(438), SITE(164601), t254335, uint32_t(2)); }); }))); }); (t254338 * num(({ const Value t254337[] = {get(e_105462, NM(135), SITE(164602)), Value(10.0), Value(16.0)}; call(G.up3_5052, undefined, t254337, uint32_t(3)); }))); }); (t254340 * (truthy(({ const bool t254339 = equal(get(e_105462, NM(404), SITE(164603)), TX(7157)); t254339 ? Value(t254339) : get(e_105462, NM(1404), SITE(164604)); })) ? 1.0 : 0.0)); }));
}
// function 153576
Value w18132(const Call& c) { Globals& G = *now_; (void)c;     Value e_105542 = c[0]; 
return Value(({ double t254877 = ({ Value t254874 = ({ Value t254871 = ({ const Value t254868[] = {e_105542, TX(2486)}; call(G.at15_5054, undefined, t254868, uint32_t(2)); }); add(t254871, Value(({ Value t254870 = get(e_105542, NM(1725), SITE(164860)); (num(t254870) * num(({ const Value t254869[] = {e_105542, TX(2160)}; call(G.at15_5054, undefined, t254869, uint32_t(2)); }))); }))); }); (num(t254874) * num(({ Value t254873 = ({ Value t254872 = get(e_105542, NM(293), SITE(164861)); add(t254872, get(e_105542, NM(732), SITE(164862))); }); add(t254873, get(e_105542, NM(3949), SITE(164863))); }))); }); (t254877 * num(({ const Value t254875 = e_105542; ({ const Value t254876[] = {Value(308.0), Value(78.0), Value(8.0)}; invoke(t254875, NM(438), SITE(164864), t254876, uint32_t(3)); }); }))); }));
}
// function 153611
Value w18165(const Call& c) { Globals& G = *now_; (void)c;     Value e_105575 = c[0]; 
return Value(({ double t255176 = ({ double t255175 = ({ double t255173 = (truthy(({ const Value t255170[] = {e_105575, TX(14446), TX(14485)}; call(G.at15_5054, undefined, t255170, uint32_t(3)); })) ? 0.0 : 1.0); (t255173 * num(({ const Value t255171 = e_105575; ({ const Value t255172[] = {Value(8.0), Value(16.0)}; invoke(t255171, NM(405), SITE(164981), t255172, uint32_t(2)); }); }))); }); (t255175 * (1.0 - num(({ const Value t255174[] = {get(e_105575, NM(302), SITE(164982)), Value(6.0), Value(9.0)}; call(G.up3_5052, undefined, t255174, uint32_t(3)); })))); }); (t255176 * ((equal(get(e_105575, NM(2079), SITE(164983)), Value(6.0)) || equal(get(e_105575, NM(2079), SITE(164984)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 153623
Value w18176(const Call& c) { (void)c;     Value e_105586 = c[0]; 
return Value(({ double t255249 = ({ double t255248 = ({ Value t255245 = ({ const Value t255243 = e_105586; ({ const Value t255244[] = {TX(1996), TX(666), TX(243)}; invoke(t255243, NM(54), SITE(165015), t255244, uint32_t(3)); }); }); (num(t255245) * num(get(e_105586, NM(352), SITE(165016)))); }); (t255248 * num(({ const Value t255246 = e_105586; ({ const Value t255247[] = {Value(345.0), Value(55.0)}; invoke(t255246, NM(438), SITE(165017), t255247, uint32_t(2)); }); }))); }); (t255249 * double(less(get(e_105586, NM(203), SITE(165018)), Value(1800.0), 0))); }));
}
// function 153795
Value w18286(const Call& c) { (void)c;     Value e_105704 = c[0]; 
return Value(({ Value t255859 = ({ const Value t255855 = e_105704; ({ const Value t255856[] = {TX(61), TX(218), TX(8393), TX(666)}; invoke(t255855, NM(54), SITE(165330), t255856, uint32_t(4)); }); }); (num(t255859) * num(({ const Value t255857 = e_105704; ({ const Value t255858[] = {Value((-2.0)), Value(3.0)}; invoke(t255857, NM(405), SITE(165331), t255858, uint32_t(2)); }); }))); }));
}
// drone 154399
Value w18446(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_106056 = c[0]; Value k_106057 = c[1]; Value x_106058 = c[2]; Value z_106059 = c[3]; Value L5_106060 = c[4]; Value t257447 = c[5]; if (t257447.undef()) t257447 = Value(1.0); Value on13_106061 = t257447; Value t257448 = c[6]; if (t257448.undef()) t257448 = Value(object()); Value more8_106062 = t257448; 
Value T6_106063 = (equal(k_106057, TX(4056)) ? listed({TX(4056)}) : ({ const Value t257449 = self; ({ const Value t257450[] = {k_106057}; invoke(t257449, NM(3975), SITE(166570), t257450, uint32_t(1)); }); }));
if ((less(on13_106061, Value(0.02), 2) || !truthy(lengthOf(T6_106063, SITE(166571))))) {
return ({ ({ const Value t257451 = get(self, NM(3952), SITE(166572)); ({ const Value t257452[] = {id_106056}; invoke(t257451, NM(537), SITE(166573), t257452, uint32_t(1)); }); }); undefined; });
}
double spl_106064 = ({ Value t257457 = ({ const Value t257453 = get(more8_106062, NM(13), SITE(166574)); !t257453.none() ? t257453 : Value(99.0); }); Jmin(num(t257457), num(add(({ const Value t257454 = self; ({ const Value t257455[] = {L5_106060, x_106058, z_106059, ({ const Value t257456 = get(more8_106062, NM(203), SITE(166575)); truthy(t257456) ? t257456 : Value(6.0); })}; invoke(t257454, NM(3974), SITE(166576), t257455, uint32_t(4)); }); }), Value((20.0 * std::log10(num(on13_106061))))))); });
if ((spl_106064 < 17.0)) {
return ({ ({ const Value t257458 = get(self, NM(3952), SITE(166577)); ({ const Value t257459[] = {id_106056}; invoke(t257458, NM(537), SITE(166578), t257459, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t257460 = get(self, NM(745), SITE(166579)); ({ const Value t257461[] = {id_106056}; invoke(t257460, NM(241), SITE(166580), t257461, uint32_t(1)); }); });
Value d_106065 = ({ const Value t257462 = get(self, NM(3952), SITE(166581)); ({ const Value t257463[] = {id_106056}; invoke(t257462, NM(197), SITE(166582), t257463, uint32_t(1)); }); });
if (truthy(d_106065)) {
(void)({ const Value t257464 = global(NM(51), SITE(166583)); ({ const Value t257465[] = {d_106065, made(SHAPE(2521), {x_106058, z_106059, Value(spl_106064), ({ const Value t257466 = get(more8_106062, NM(2817), SITE(166584)); truthy(t257466) ? t257466 : Value(0.0); }), ({ const Value t257467 = get(more8_106062, NM(326), SITE(166585)); truthy(t257467) ? t257467 : Value(0.0); })})}; invoke(t257464, NM(470), SITE(166586), t257465, uint32_t(2)); }); });
} else {
(void)({ const Value t257468 = get(self, NM(3952), SITE(166587)); ({ const Value t257469[] = {id_106056, made(SHAPE(2522), {id_106056, element(T6_106063, ({ double t257472 = double(i32(({ Value t257471 = ({ const Value t257470[] = {Value(double(i32(Jround(num(x_106058))) & i32(65535.0))), Value(48.0)}; call(G.hash_264, undefined, t257470, uint32_t(2)); }); (num(t257471) * num(lengthOf(T6_106063, SITE(166588)))); })) | i32(0.0)); Jmod(t257472, num(lengthOf(T6_106063, SITE(166589)))); })), x_106058, z_106059, ({ const Value t257473 = get(more8_106062, NM(203), SITE(166590)); truthy(t257473) ? t257473 : Value(6.0); }), Value(spl_106064), ({ const Value t257474 = get(more8_106062, NM(2817), SITE(166591)); truthy(t257474) ? t257474 : Value(0.0); }), ({ const Value t257475 = get(more8_106062, NM(326), SITE(166592)); truthy(t257475) ? t257475 : Value(0.0); }), ({ const Value t257476 = get(more8_106062, NM(1696), SITE(166593)); truthy(t257476) ? t257476 : Value(1.0); }), ({ const Value t257477 = get(more8_106062, NM(313), SITE(166594)); truthy(t257477) ? t257477 : Value(0.0); })})}; invoke(t257468, NM(200), SITE(166595), t257469, uint32_t(2)); }); });
}
return undefined;
}
// hum 155034
Value w18515(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_106323 = c[0]; Value t258472 = c[1]; if (t258472.undef()) t258472 = Value((-44.0)); Value dB_106324 = t258472; Value t258473 = c[2]; if (t258473.undef()) t258473 = Value(3600.0); Value top3_106325 = t258473; 
if ((!truthy(get(self, NM(150), SITE(167551))) || !truthy(get(self, NM(2505), SITE(167552))))) {
return null;
}
if (!truthy(get(self, NM(2056), SITE(167553)))) {
{
if (!truthy(get(self, NM(2137), SITE(167554)))) {
(void)({ const Value t258474 = self; ({ const Value t258475[] = {({ const Value t258476 = get(self, NM(79), SITE(167555)); !t258476.none() ? t258476 : TX(36); })}; invoke(t258474, NM(775), SITE(167556), t258475, uint32_t(1)); }); });
}
return null;
}
}
Value l_106326 = ({ const Value t258477 = self; ({ const Value t258478[] = {k_106323}; invoke(t258477, NM(1077), SITE(167557), t258478, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_106326, SITE(167558))) || !truthy(({ const Value t258479 = self; invoke(t258479, NM(975), SITE(167559), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_106327 = get(self, NM(2164), SITE(167560)); Value b_106328 = Value(object());
(void)({ const Value t258482 = ({ const Value t258480 = self; ({ const Value t258481[] = {element(l_106326, 0.0)}; invoke(t258480, NM(3933), SITE(167561), t258481, uint32_t(1)); }); }); ({ const Value t258483[] = {Value(function(w18516, "", 1, {b_106328, c2_106327, l_106326, top3_106325, dB_106324, self}, 2))}; invoke(t258482, NM(1296), SITE(167562), t258483, uint32_t(1)); }); });
return Value(function(w18518, "", 0, {b_106328, self}, 2));
}
// function 155126
Value w18530(const Call& c) { (void)c;   const Value c2_106353 = c.fn->held_()[0]; const Value b_106354 = c.fn->held_()[1];  Value ok2_106355 = c[0]; Value no_106356 = c[1]; 
Value p_106357 = ({ const Value t258608 = c2_106353; ({ const Value t258609[] = {({ const Value t258610 = b_106354; ({ const Value t258611[] = {Value(0.0)}; invoke(t258610, NM(232), SITE(167689), t258611, uint32_t(1)); }); }), ok2_106355, no_106356}; invoke(t258608, NM(3932), SITE(167690), t258609, uint32_t(3)); }); });
(void)({ Value t258613; t258613 = ({ const Value t258614 = p_106357; if (t258614.none()) goto L258612; const Value t258615 = get(t258614, NM(1296), SITE(167691)); if (t258615.none()) goto L258612; ({ const Value t258616[] = {ok2_106355, no_106356}; call(t258615, t258614, t258616, uint32_t(2)); }); }); L258612: t258613; });
return undefined;
}
// turn 155728
Value w18580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t259476 = c[0]; if (t259476.undef()) t259476 = Value(0.25); Value s2_106623 = t259476; 
if (truthy(({ const Value t259478 = get(self, NM(590), SITE(168534)); !truthy(t259478) ? t259478 : Value(({ Value t259477 = get(self, NM(2164), SITE(168535)); equal(t259477, get(get(self, NM(203), SITE(168536)), NM(2164), SITE(168537))); })); }))) {
{ try {
(void)({ const Value t259480 = get(get(self, NM(590), SITE(168538)), NM(828), SITE(168539)); ({ const Value t259481[] = {({ const Value t259482 = self; invoke(t259482, NM(828), SITE(168540), nullptr, uint32_t(0)); }), get(get(self, NM(2164), SITE(168541)), NM(3911), SITE(168542)), s2_106623}; invoke(t259480, NM(3913), SITE(168543), t259481, uint32_t(3)); }); });
(void)({ const Value t259483 = get(get(self, NM(367), SITE(168544)), NM(3931), SITE(168545)); ({ const Value t259484[] = {element(({ Value t259485 = G.PLACE3_5105; element(t259485, get(self, NM(915), SITE(168546))); }), 1.0), get(get(self, NM(2164), SITE(168547)), NM(3911), SITE(168548)), Value((num(s2_106623) / 3.0))}; invoke(t259483, NM(3913), SITE(168549), t259484, uint32_t(3)); }); });
}
 catch (Thrown& t259479) { (void)t259479; 
} }
}
return undefined;
}
// ground 157629
Value w18797(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_107505 = ({ const Value t262263 = ({ const Value t262262 = get(self, NM(4055), SITE(170850)); truthy(t262262) ? t262262 : ({ Value t262261 = G.LANDS2_2122; element(t262261, ({ const Value t262260 = get(get(self, NM(3771), SITE(170851)), NM(50), SITE(170852)); !t262260.none() ? t262260 : ({ Value t262257; t262257 = ({ const Value t262259 = ({ const Value t262258 = get(get(self, NM(3771), SITE(170853)), NM(150), SITE(170854)); if (t262258.none()) goto L262256; get(t262258, NM(79), SITE(170855)); }); if (t262259.none()) goto L262256; get(t262259, NM(50), SITE(170856)); }); L262256: t262257; }); })); }); }); truthy(t262263) ? t262263 : TX(3298); });
return ({ const Value t262266 = ({ Value t262265 = G.GROUNDS_4992; element(t262265, ({ const Value t262264 = get(element(G.SITES_2121, q2_107505), NM(524), SITE(170857)); truthy(t262264) ? t262264 : TX(39); })); }); truthy(t262266) ? t262266 : get(G.GROUNDS_4992, NM(1230), SITE(170858)); });
}
// inner 157653
Value w18803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_107516 = c[0]; 
return ({ const Value t262301 = global(NM(51), SITE(170884)); ({ const Value t262302[] = {({ const Value t262303 = global(NM(51), SITE(170885)); ({ const Value t262304[] = {w_107516}; invoke(t262303, NM(1595), SITE(170886), t262304, uint32_t(1)); }); }), made(SHAPE(2596), {({ const Value t262305 = global(NM(51), SITE(170887)); ({ const Value t262306[] = {({ const Value t262307 = global(NM(51), SITE(170888)); ({ const Value t262308[] = {get(w_107516, NM(79), SITE(170889))}; invoke(t262307, NM(1595), SITE(170890), t262308, uint32_t(1)); }); }), made(SHAPE(2597), {G.hall3_4749, ({ 0.0; undefined; })})}; invoke(t262305, NM(470), SITE(170891), t262306, uint32_t(2)); }); }), null})}; invoke(t262301, NM(470), SITE(170892), t262302, uint32_t(2)); }); });
}
// function 157883
Value w18840(const Call& c) { (void)c;     Value p_107727 = c[0]; Value q2_107728 = c[1]; 
return Value(({ Value t262856 = element(q2_107728, 0.0); (num(t262856) - num(element(p_107727, 0.0))); }));
}
// push 158946
Value w18955(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t263898 = c[0]; if (t263898.undef()) t263898 = Value(0.0); Value dv3_108306 = t263898; Value t263899 = c[1]; if (t263899.undef()) t263899 = Value(0.0); Value dy_108307 = t263899; 
(void)({ const Value t263900 = self; const Value t263902 = get(t263900, NM(2920), SITE(172245)); const Value t263903 = add(t263902, dv3_108306); set(t263900, NM(2920), t263903, SITE(172246)); t263903; });
(void)({ const Value t263905 = ({ const Value t263904[] = {add(get(self, NM(808), SITE(172247)), dy_108307), Value((-9.0)), Value(9.0)}; call(G.clamp25_5188, undefined, t263904, uint32_t(3)); }); set(self, NM(808), t263905, SITE(172248)); t263905; });
(void)({ const double t263908 = ({ Value t263907 = get(self, NM(2166), SITE(172249)); Jmax(num(t263907), num(({ const Value t263906[] = {Value((std::fabs(num(dy_108307)) / 4.0))}; call(G.clamp25_5188, undefined, t263906, uint32_t(1)); }))); }); set(self, NM(2166), Value(t263908), SITE(172250)); t263908; });
return undefined;
}
// function 159717
Value w19014(const Call& c) { (void)c;   const double day17_108618 = num(c.fn->held_()[0]);  Value u_108625 = c[0]; 
return Value((num(u_108625) * day17_108618));
}
// look 159846
Value w19025(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t265116 = c[0]; needObject(t265116); Value s2_108666 = get(t265116, NM(78), SITE(173453)); Value v_108667 = get(t265116, NM(188), SITE(173454)); Value at18_108668 = get(t265116, NM(54), SITE(173455)); Value mu_108669 = get(t265116, NM(1987), SITE(173456)); Value t265117 = get(t265116, NM(160), SITE(173457)); if (t265117.undef()) t265117 = Value(0.0); Value c2_108670 = t265117; Value t265118 = get(t265116, NM(61), SITE(173458)); if (t265118.undef()) t265118 = Value(0.82); Value share9_108671 = t265118; 
double slow5_108672 = ((0.62 * num(mu_108669)) * 9.81); double far8_108673 = (({ double t265119 = ((num(v_108667) * num(v_108667)) / (2.0 * slow5_108672)); (t265119 + (num(v_108667) * 4.0)); }) + 60.0);
double top3_108674 = 1000.0; Value least_108675 = null;
double k0_108676 = std::floor((num(s2_108666) / G.STEP15_5238)); double n3_108677 = std::ceil((far8_108673 / G.STEP15_5238));
if ((((!equal(({ Value t265121; t265121 = ({ const Value t265122 = get(self, NM(16), SITE(173459)); if (t265122.none()) goto L265120; get(t265122, NM(54), SITE(173460)); }); L265120: t265121; }), at18_108668) || !equal(get(get(self, NM(16), SITE(173461)), NM(1987), SITE(173462)), mu_108669)) || !equal(get(get(self, NM(16), SITE(173463)), NM(61), SITE(173464)), share9_108671)) || less(get(get(get(self, NM(16), SITE(173465)), NM(265), SITE(173466)), NM(198), SITE(173467)), Value(4000.0), 1))) {
(void)({ const Value t265123 = made(SHAPE(2627), {at18_108668, mu_108669, share9_108671, construct(global(NM(439), SITE(173468)), nullptr, uint32_t(0))}); set(self, NM(16), t265123, SITE(173469)); t265123; });
}
Value M7_108678 = get(get(self, NM(16), SITE(173470)), NM(265), SITE(173471));
{ double i_108679 = 0.0;
for (; (i_108679 <= n3_108677); (i_108679 = (i_108679 + 1.0))) {
{
double k_108680 = (k0_108676 + i_108679);
Value q2_108681 = ({ const Value t265125 = M7_108678; ({ const Value t265126[] = {Value(k_108680)}; invoke(t265125, NM(197), SITE(173472), t265126, uint32_t(1)); }); });
if (({ Value t265127 = q2_108681; equal(t265127, ({ 0.0; undefined; })); })) {
(void)({ const Value t265128 = M7_108678; ({ const Value t265129[] = {Value(k_108680), (q2_108681 = ({ const Value t265130[] = {({ const Value t265131[] = {Value((k_108680 * G.STEP15_5238))}; call(at18_108668, undefined, t265131, uint32_t(1)); }), mu_108669, c2_108670, share9_108671}; call(G.carries2_5196, undefined, t265130, uint32_t(4)); }))}; invoke(t265128, NM(200), SITE(173473), t265129, uint32_t(2)); }); });
}
if (less(q2_108681, Value(400.0), 1)) {
continue;
}
double d_108682 = Jmax(0.0, ({ double t265132 = ((k_108680 * G.STEP15_5238) - num(s2_108666)); (t265132 - (num(v_108667) * 0.15)); })); double w_108683 = std::sqrt((({ Value t265133 = q2_108681; (num(t265133) * num(q2_108681)); }) + ((2.0 * slow5_108672) * d_108682)));
if ((w_108683 < top3_108674)) {
(void)(top3_108674 = w_108683);
}
if (((d_108682 > 0.0) && (!truthy(least_108675) || ({ Value t265134 = q2_108681; less(t265134, Value((num(get(least_108675, NM(188), SITE(173474))) - 0.3)), 0); })))) {
{
if (((!truthy(least_108675) || ({ Value t265135 = q2_108681; less(t265135, Value((num(get(least_108675, NM(188), SITE(173475))) * 0.97)), 0); })) || less(Value(d_108682), add(get(least_108675, NM(248), SITE(173476)), Value(120.0)), 0))) {
(void)(least_108675 = made(SHAPE(2628), {Value((k_108680 * G.STEP15_5238)), Value(d_108682), q2_108681, Value(0.0)}));
}
}
}
}
} }
if (truthy(least_108675)) {
{
(void)({ Value t265138 = least_108675; ({ const double t265137 = Jsign(num(({ const Value t265136[] = {get(least_108675, NM(78), SITE(173477))}; call(at18_108668, undefined, t265136, uint32_t(1)); }))); set(t265138, NM(115), Value(t265137), SITE(173478)); t265137; }); });
{ double k_108684 = k0_108676;
for (; ({ double t265141 = ({ double t265140 = k_108684; (t265140 * G.STEP15_5238); }); less(Value(t265141), get(least_108675, NM(78), SITE(173479)), 0); }); (k_108684 = (k_108684 + 1.0))) {
{
Value q2_108685 = ({ const Value t265142 = M7_108678; ({ const Value t265143[] = {Value(k_108684)}; invoke(t265142, NM(197), SITE(173480), t265143, uint32_t(1)); }); });
if ((less(q2_108685, Value((num(get(least_108675, NM(188), SITE(173481))) * 1.25)), 0) && less(Value(({ double t265144 = k_108684; (t265144 * G.STEP15_5238); })), s2_108666, 1))) {
{
double e_108686 = k_108684;
while (({ Value t265147 = ({ const Value t265145 = M7_108678; ({ const Value t265146[] = {Value(e_108686)}; invoke(t265145, NM(197), SITE(173482), t265146, uint32_t(1)); }); }); less(t265147, Value((num(get(least_108675, NM(188), SITE(173483))) * 1.25)), 0); })) {
(e_108686 = (e_108686 + 1.0));
}
if (({ double t265149 = ({ double t265148 = e_108686; (t265148 * G.STEP15_5238); }); less(Value(t265149), get(least_108675, NM(78), SITE(173484)), 1); })) {
{
(void)({ Value t265152 = least_108675; ({ const double t265151 = (({ double t265150 = k_108684; (t265150 * G.STEP15_5238); }) - num(s2_108666)); set(t265152, NM(248), Value(t265151), SITE(173485)); t265151; }); });
break;
}
}
}
}
}
} }
}
}
(void)({ const double t265153 = top3_108674; set(self, NM(13), Value(t265153), SITE(173486)); t265153; });
(void)({ const Value t265154 = least_108675; set(self, NM(535), t265154, SITE(173487)); t265154; });
return self;
}
// fresh 160222
Value w19058(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t265680 = ({ const double t265679 = ({ const double t265678 = ({ const double t265677 = ({ const double t265676 = ({ const double t265675 = ({ const double t265674 = ({ const double t265673 = ({ const double t265672 = 0.0; set(self, NM(2400), Value(t265672), SITE(174001)); t265672; }); set(self, NM(1430), Value(t265673), SITE(174002)); t265673; }); set(self, NM(4079), Value(t265674), SITE(174003)); t265674; }); set(self, NM(808), Value(t265675), SITE(174004)); t265675; }); set(self, NM(805), Value(t265676), SITE(174005)); t265676; }); set(self, NM(574), Value(t265677), SITE(174006)); t265677; }); set(self, NM(807), Value(t265678), SITE(174007)); t265678; }); set(self, NM(839), Value(t265679), SITE(174008)); t265679; }); set(self, NM(590), Value(t265680), SITE(174009)); t265680; });
(void)({ const Value t265681 = null; set(self, NM(1269), t265681, SITE(174010)); t265681; });
(void)({ const Value t265682 = null; set(self, NM(139), t265682, SITE(174011)); t265682; });
(void)({ const double t265683 = 0.0; set(self, NM(578), Value(t265683), SITE(174012)); t265683; });
return undefined;
}
// way 161061
Value w19128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_109079 = c[0]; Value v_109080 = c[1]; Value was_109081 = c[2]; 
Value D10_109082 = get(self, NM(1060), SITE(175379)); Value f3_109083 = get(self, NM(478), SITE(175380)); Value note2_109084 = Value(function(w19129, "note2", 2, {self}, 2));
if (truthy(({ const Value t266873 = get(was_109081, NM(488), SITE(175381)); !truthy(t266873) ? t266873 : get(D10_109082, NM(391), SITE(175382)); }))) {
(void)({ const Value t266874[] = {TX(216), Value(5.0)}; call(note2_109084, undefined, t266874, uint32_t(2)); });
} else {
if (truthy(({ const Value t266875 = get(D10_109082, NM(3086), SITE(175383)); !truthy(t266875) ? t266875 : Value(!truthy(get(was_109081, NM(4105), SITE(175384)))); }))) {
{
(void)({ const Value t266876[] = {TX(14690), Value(4.5)}; call(note2_109084, undefined, t266876, uint32_t(2)); });
(void)({ Value t266882 = get(self, NM(110), SITE(175387)); ({ const Value t266881 = ({ const Value t266880 = ({ Value t266878; t266878 = ({ const Value t266879 = get(f3_109083, NM(561), SITE(175385)); if (t266879.none()) goto L266877; get(t266879, NM(57), SITE(175386)); }); L266877: t266878; }); truthy(t266880) ? t266880 : TX(41); }); set(t266882, NM(57), t266881, SITE(175388)); t266881; }); });
(void)({ Value t266888 = get(self, NM(110), SITE(175392)); ({ const Value t266887 = ({ const Value t266886 = ({ Value t266884; t266884 = ({ const Value t266885 = get(f3_109083, NM(561), SITE(175389)); if (t266885.none()) goto L266883; get(t266885, NM(78), SITE(175390)); }); L266883: t266884; }); !t266886.none() ? t266886 : get(self, NM(1864), SITE(175391)); }); set(t266888, NM(131), t266887, SITE(175393)); t266887; }); });
}
} else {
if (truthy(({ const Value t266890 = ({ const Value t266889 = get(was_109081, NM(2950), SITE(175394)); !truthy(t266889) ? t266889 : Value(!truthy(get(was_109081, NM(1150), SITE(175395)))); }); !truthy(t266890) ? t266890 : Value(!truthy(get(self, NM(590), SITE(175396)))); }))) {
{
if (!truthy(get(f3_109083, NM(561), SITE(175397)))) {
(void)({ const Value t266891[] = {TX(241), Value(3.5)}; call(note2_109084, undefined, t266891, uint32_t(2)); });
} else {
if (({ Value t266892 = get(D10_109082, NM(391), SITE(175398)); !equal(t266892, get(was_109081, NM(4104), SITE(175399))); })) {
(void)({ const Value t266893[] = {(truthy(get(D10_109082, NM(391), SITE(175400))) ? TX(2519) : TX(3524)), Value((truthy(get(D10_109082, NM(391), SITE(175401))) ? 2.3 : 2.0))}; call(note2_109084, undefined, t266893, uint32_t(2)); });
}
}
}
}
}
}
if (truthy(({ const Value t266895 = ({ const Value t266894 = get(D10_109082, NM(419), SITE(175402)); !truthy(t266894) ? t266894 : Value(!truthy(get(was_109081, NM(1150), SITE(175403)))); }); !truthy(t266895) ? t266895 : Value(less(v_109080, Value(0.0), 1)); }))) {
(void)({ const Value t266896[] = {TX(1197), Value(3.0)}; call(note2_109084, undefined, t266896, uint32_t(2)); });
}
return undefined;
}
// function 161571
Value w19183(const Call& c) { Globals& G = *now_; (void)c;     Value q2_109412 = c[0]; 
return listed({glue({element(q2_109412, 0.0), TX(235), element(q2_109412, 1.0), TX(235), element(q2_109412, 2.0)}), glue({element(q2_109412, 0.0), TX(235), element(q2_109412, 4.0), TX(235), element(q2_109412, 2.0)}), Value(2.0), (({ Value t268088 = element(q2_109412, 3.0); equal(t268088, get(G.C_30, NM(39), SITE(176914))); }) ? Value(0.0) : element(q2_109412, 3.0))});
}
// lossOf 163299
Value w19358(const Call& c) { Globals& G = *now_; (void)c;     Value u_110108 = c[0]; 
double q2_110109 = (num(u_110108) * 3.6);
if (less(Value(q2_110109), element(G.KMH_5332, 0.0), 2)) {
return Value(0.0);
}
{ double i_110110 = 1.0;
for (; ({ double t269809 = i_110110; less(Value(t269809), lengthOf(G.KMH_5332, SITE(178350)), 0); }); (i_110110 = (i_110110 + 1.0))) {
if (less(Value(q2_110109), ({ Value t269810 = G.KMH_5332; element(t269810, i_110110); }), 0)) {
return ({ Value t269821 = ({ Value t269811 = G.COST_5333; element(t269811, (i_110110 - 1.0)); }); add(t269821, Value(({ double t269820 = ({ double t269816 = ({ Value t269814 = ({ Value t269812 = G.COST_5333; element(t269812, i_110110); }); (num(t269814) - num(({ Value t269813 = G.COST_5333; element(t269813, (i_110110 - 1.0)); }))); }); (t269816 * (q2_110109 - num(({ Value t269815 = G.KMH_5332; element(t269815, (i_110110 - 1.0)); })))); }); (t269820 / ({ Value t269819 = ({ Value t269817 = G.KMH_5332; element(t269817, i_110110); }); (num(t269819) - num(({ Value t269818 = G.KMH_5332; element(t269818, (i_110110 - 1.0)); }))); })); }))); });
}
} }
return Value(G.MOST19_5334);
}
// act 165826
Value w19633(const Call& c) { (void)c;     Value x_110791 = c[0]; Value k_110792 = c[1]; Value D10_110793 = c[2]; 
(void)({ Value t271279 = get(get(x_110791, NM(78), SITE(180044)), NM(2156), SITE(180045)); ({ const Value t271278 = (equal(k_110792, TX(2278)) ? TX(3201) : TX(3202)); set(t271279, NM(76), t271278, SITE(180046)); t271278; }); });
if (equal(k_110792, TX(2278))) {
{
(void)({ const double t271280 = 1.0; set(get(x_110791, NM(202), SITE(180047)), NM(287), Value(t271280), SITE(180048)); t271280; });
(void)({ const Value t271281 = D10_110793; ({ const Value t271282[] = {get(x_110791, NM(78), SITE(180049))}; invoke(t271281, NM(2684), SITE(180050), t271282, uint32_t(1)); }); });
}
}
return undefined;
}
// act 165931
Value w19662(const Call& c) { (void)c;     Value x_110830 = c[0]; Value k_110831 = c[1]; Value D10_110832 = c[2]; 
(void)({ Value t271310 = get(x_110830, NM(202), SITE(180143)); ({ const double t271309 = (truthy(({ const Value t271308 = get(get(x_110830, NM(202), SITE(180141)), NM(2174), SITE(180142)); truthy(t271308) ? t271308 : Value(!equal(k_110831, TX(2586))); })) ? 1.0 : 0.0); set(t271310, NM(2174), Value(t271309), SITE(180144)); t271309; }); });
if (!equal(k_110831, TX(2586))) {
(void)({ const Value t271311 = D10_110832; ({ const Value t271312[] = {get(x_110830, NM(78), SITE(180145))}; invoke(t271311, NM(2285), SITE(180146), t271312, uint32_t(1)); }); });
}
return undefined;
}
// function 166026
Value w19694(const Call& c) { (void)c;     Value x_110850 = c[0]; 
return Value((equal(get(get(get(x_110850, NM(78), SITE(180164)), NM(2156), SITE(180165)), NM(76), SITE(180166)), TX(3200)) || equal(get(get(get(x_110850, NM(78), SITE(180167)), NM(2156), SITE(180168)), NM(76), SITE(180169)), TX(1884))));
}
// bikey 166649
Value w19754(const Call& c) { Globals& G = *now_; (void)c;     Value i_110946 = c[0]; 
return Value(equal(({ const Value t271419[] = {i_110946}; call(G.kindOf7_5476, undefined, t271419, uint32_t(1)); }), TX(675)));
}
// tyreName 166660
Value w19759(const Call& c) { Globals& G = *now_; (void)c;     Value i_110953 = c[0]; Value t_110954 = c[1]; 
return ((equal(i_110953, Value(14.0)) && equal(t_110954, TX(3320))) ? TX(15909) : get(element(G.TYRES2_5482, t_110954), NM(65), SITE(180257)));
}
// asked5 167093
Value w19869(const Call& c) { (void)c;     Value s2_111161 = c[0]; 
return Value((1.0 + Jmin(0.1, (0.025 * num(({ const Value t271837 = get(s2_111161, NM(2274), SITE(180530)); truthy(t271837) ? t271837 : Value(0.0); }))))));
}
// ok 167472
Value w19918(const Call& c) { (void)c;     Value s2_111228 = c[0]; 
return Value((Jmod(num(get(s2_111228, NM(2079), SITE(180632))), 2.0) == 0.0));
}
// title 167486
Value w19959(const Call& c) { (void)c;      
return TX(15981);
}
// evening 167606
Value w19993(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111280 = c[0]; Value t272032 = c[1]; if (t272032.undef()) t272032 = Value(1.0); Value n3_111281 = t272032; 
(void)({ const Value t272033[] = {Value(less(get(s2_111280, NM(2132), SITE(180712)), n3_111281, 3)), TX(3162)}; call(G.need2_5639, undefined, t272033, uint32_t(2)); });
(void)({ const Value t272034 = s2_111280; const Value t272036 = get(t272034, NM(2132), SITE(180713)); const double t272037 = (num(t272036) - num(n3_111281)); set(t272034, NM(2132), Value(t272037), SITE(180714)); t272037; });
(void)({ const Value t272038 = G.TALE_5721; ({ const Value t272039[] = {s2_111280}; invoke(t272038, NM(2142), SITE(180715), t272039, uint32_t(1)); }); });
return undefined;
}
// week 167621
Value w19996(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111285 = c[0]; 
(void)({ const Value t272049[] = {s2_111285}; call(G.free2_5640, undefined, t272049, uint32_t(1)); });
Value l_111286 = f5670(s2_111285);
for (Walk t272050(get(l_111286, NM(2288), SITE(180720))); t272050.next();) { Value id_111287 = t272050.now();
(void)({ const Value t272051 = G.A2_5643; ({ const Value t272052[] = {s2_111285, id_111287}; invoke(t272051, NM(2150), SITE(180721), t272052, uint32_t(2)); }); });
}
{ double k_111288 = 0.0;
for (; ({ double t272054 = k_111288; less(Value(t272054), get(l_111286, NM(2228), SITE(180722)), 0); }); (k_111288 = (k_111288 + 1.0))) {
(void)({ const Value t272055 = G.A2_5643; ({ const Value t272056[] = {s2_111285}; invoke(t272055, NM(272), SITE(180723), t272056, uint32_t(1)); }); });
} }
(void)f5760(s2_111285);
return undefined;
}
// function 167832
Value w20029(const Call& c) { (void)c;     Value x_111381 = c[0]; 
return get(x_111381, NM(2074), SITE(181001));
}
// rent 168267
Value w20072(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111512 = c[0]; Value k_111513 = c[1]; Value cover3_111514 = c[2]; 
(void)({ const Value t273061[] = {s2_111512}; call(G.free2_5640, undefined, t273061, uint32_t(1)); });
Value h4_111515 = ({ Value t273062 = get(s2_111512, NM(2236), SITE(181454)); element(t273062, num(k_111513)); });
(void)({ const Value t273063[] = {({ const Value t273065 = ({ const Value t273064 = h4_111515; !truthy(t273064) ? t273064 : Value(!truthy(get(s2_111512, NM(2231), SITE(181455)))); }); !truthy(t273065) ? t273065 : Value(!truthy(get(s2_111512, NM(2230), SITE(181456)))); }), TX(16039)}; call(G.need2_5639, undefined, t273063, uint32_t(2)); });
Value p_111516 = ({ Value t273067 = get(h4_111515, NM(293), SITE(181457)); add(t273067, (truthy(num(cover3_111514)) ? ({ const Value t273066[] = {Value((num(get(h4_111515, NM(293), SITE(181458))) * 0.45))}; call(G.round52_5453, undefined, t273066, uint32_t(1)); }) : Value(0.0))); }); double dep_111517 = (truthy(({ const Value t273069 = get(h4_111515, NM(141), SITE(181459)); !truthy(t273069) ? t273069 : Value(less(get(({ Value t273068 = G.CARS6_5463; element(t273068, get(h4_111515, NM(141), SITE(181460))); }), NM(2206), SITE(181461)), Value(60000.0), 1)); })) ? 2500.0 : 0.0);
(void)({ const Value t273070[] = {s2_111512, add(p_111516, Value(dep_111517))}; call(G.cash_5642, undefined, t273070, uint32_t(2)); });
(void)({ const Value t273071[] = {Value(((!truthy(get(get(s2_111512, NM(2102), SITE(181462)), NM(4219), SITE(181463))) || ({ Value t273073 = get(get(s2_111512, NM(2102), SITE(181464)), NM(4219), SITE(181465)); less(t273073, ({ const Value t273072[] = {s2_111512}; call(G.stamp2_5566, undefined, t273072, uint32_t(1)); }), 2); })) || less(get(({ Value t273074 = G.CARS6_5463; element(t273074, get(h4_111515, NM(141), SITE(181466))); }), NM(2206), SITE(181467)), Value(20000.0), 0))), TX(16170)}; call(G.need2_5639, undefined, t273071, uint32_t(2)); });
(void)f5589(s2_111512, Value((-num(p_111516))), TX(3578));
Value car3_111518 = f5591(s2_111512, get(h4_111515, NM(141), SITE(181468)), Value(0.12));
(void)({ const Value t273075 = Value(array()); set(car3_111518, NM(2090), t273075, SITE(181469)); t273075; });
(void)({ const Value t273077 = made(SHAPE(879), {get(({ Value t273076 = G.CARS6_5463; element(t273076, get(h4_111515, NM(141), SITE(181470))); }), NM(125), SITE(181471)), Value(90.0)}); set(car3_111518, NM(1422), t273077, SITE(181472)); t273077; });
(void)({ const Value t273078 = made(SHAPE(883), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)}); set(car3_111518, NM(2001), t273078, SITE(181473)); t273078; });
(void)({ const bool t273079 = true; set(car3_111518, NM(2126), Value(t273079), SITE(181474)); t273079; });
(void)({ const Value t273081 = (truthy(num(cover3_111514)) ? ({ const Value t273080[] = {Value((num(get(h4_111515, NM(2232), SITE(181475))) * 0.3))}; call(G.round52_5453, undefined, t273080, uint32_t(1)); }) : get(h4_111515, NM(2232), SITE(181476))); set(car3_111518, NM(2232), t273081, SITE(181477)); t273081; });
(void)({ const Value t273082 = car3_111518; set(s2_111512, NM(2231), t273082, SITE(181478)); t273082; });
(void)({ const Value t273083 = Value(array()); set(s2_111512, NM(2236), t273083, SITE(181479)); t273083; });
return undefined;
}
// mixJob 168415
Value w20097(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111573 = c[0]; Value c2_111574 = c[1]; Value who3_111575 = c[2]; 
return made(SHAPE(2745), {(equal(who3_111575, TX(3117)) ? Value(0.0) : ({ const Value t273245[] = {Value((1.6 * num(get(element(G.HANDS_5497, who3_111575), NM(1696), SITE(181621)))))}; call(G.round52_5453, undefined, t273245, uint32_t(1)); })), (equal(who3_111575, TX(3117)) ? (truthy(({ Value t273248; t273248 = ({ const Value t273249 = c2_111574; if (t273249.none()) goto L273247; get(t273249, NM(2039), SITE(181623)); }); L273247: t273248; })) ? Value(0.03) : ({ const Value t273246[] = {Value((0.4 * (1.0 - (num(get(s2_111573, NM(619), SITE(181622))) / 100.0)))), Value(0.04), Value(0.4)}; call(G.clamp39_5448, undefined, t273246, uint32_t(3)); })) : Value((equal(who3_111575, TX(3123)) ? 0.01 : 0.2)))});
}
// otherBuilder 168671
Value w20129(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111634 = c[0]; Value car3_111635 = c[1]; 
double mine6_111636 = f5594(car3_111635, undefined, undefined); Value near14_111637 = ({ const Value t273367 = ({ Arr* t273366 = array(10); spread(t273366, get(get(G.GROUPS2_5501, NM(2225), SITE(181728)), NM(1503), SITE(181729))); t273366->push(Value(0.0)); t273366->push(Value(1.0)); t273366->push(Value(6.0)); t273366->push(Value(7.0)); t273366->push(Value(9.0)); t273366->push(Value(10.0)); t273366->push(Value(11.0)); t273366->push(Value(21.0)); t273366->push(Value(22.0)); Value{t273366}; }); ({ const Value t273368[] = {Value(function(w20130, "", 1, {Value(mine6_111636)}, 2))}; invoke(t273367, NM(53), SITE(181730), t273368, uint32_t(1)); }); }); Value i_111638 = ({ const Value t273369[] = {s2_111634, (truthy(lengthOf(near14_111637, SITE(181732))) ? near14_111637 : listed({get(car3_111635, NM(141), SITE(181731))}))}; call(G.pick4_5457, undefined, t273369, uint32_t(2)); });
return made(SHAPE(917), {i_111638, ({ const Value t273370[] = {Value(({ double t273372 = (mine6_111636 * num(({ const Value t273371[] = {s2_111634, Value(0.965), Value(1.05)}; call(G.between5_5458, undefined, t273371, uint32_t(3)); }))); (t273372 / num(element(get(element(G.T5_5468, i_111638), NM(1989), SITE(181733)), 2.0))); }))}; call(G.r3_5450, undefined, t273370, uint32_t(1)); })});
}
// function 169756
Value w20298(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_111977 = c.fn->held_()[0];  Value c2_111978 = c[0]; 
return made(SHAPE(2814), {get(element(G.CLASSES_5499, c2_111978), NM(65), SITE(183250)), ({ const Value t274831 = ({ const Value t274829 = f5605(s2_111977, c2_111978); ({ const Value t274830[] = {Value(0.0), Value(10.0)}; invoke(t274829, NM(232), SITE(183251), t274830, uint32_t(2)); }); }); ({ const Value t274832[] = {Value(function(w20299, "", 2, {}, 2))}; invoke(t274831, NM(16), SITE(183252), t274832, uint32_t(1)); }); })});
}
// land 169925
Value w20355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value v_112091 = ({ Value t275104; t275104 = ({ const Value t275106 = get(({ const Value t275105 = get(self, NM(3778), SITE(183572)); invoke(t275105, NM(3771), SITE(183573), nullptr, uint32_t(0)); }), NM(200), SITE(183574)); if (t275106.none()) goto L275103; get(t275106, NM(79), SITE(183575)); }); L275103: t275104; }); Value l_112092 = ({ const Value t275109 = element(G.LANDS8_5724, v_112091); truthy(t275109) ? t275109 : ({ const Value t275107 = G.LANDS8_5724; ({ const Value t275108[] = {Value(function(w20356, "", 1, {v_112091}, 2))}; invoke(t275107, NM(381), SITE(183576), t275108, uint32_t(1)); }); }); });
return ({ const Value t275110[] = {({ const Value t275114 = ({ Value t275112; t275112 = ({ const Value t275113 = l_112092; if (t275113.none()) goto L275111; get(t275113, NM(50), SITE(183577)); }); L275111: t275112; }); !t275114.none() ? t275114 : v_112091; })}; call(G.landOf3_5599, undefined, t275110, uint32_t(1)); });
}
// constructor 170882
Value w20463(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275773 = construct(G.Scene3_4920, nullptr, uint32_t(0)); set(self, NM(1208), t275773, SITE(184434)); t275773; });
(void)({ Value t275776 = get(self, NM(1208), SITE(184437)); ({ const bool t275775 = ({ const bool t275774 = true; set(get(self, NM(1208), SITE(184435)), NM(1267), Value(t275774), SITE(184436)); t275774; }); set(t275776, NM(1043), Value(t275775), SITE(184438)); t275775; }); });
return self;
}
// extras 171461
Value w20548(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras_7991;
}
// function 172220
Value w20625(const Call& c) { (void)c;     Value c2_112743 = c[0]; 
return ({ const Value t276863 = c2_112743; ({ const Value t276864[] = {TX(4217), Value(function(w20626, "", 1, {c2_112743}, 2))}; invoke(t276863, NM(2395), SITE(185278), t276864, uint32_t(2)); }); });
}
// function 172322
Value w20658(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_112817 = c.fn->held_()[0]; const Value t_112819 = c.fn->held_()[1]; const Value pull2_112820 = c.fn->held_()[2]; const Value side8_112821 = c.fn->held_()[3];  Value p2_112823 = c[0]; 
(void)({ const Value t277045 = p2_112823; ({ const Value t277046[] = {Value(0.0), Value((-0.17)), Value(0.1), TX(4117)}; invoke(t277045, NM(143), SITE(185444), t277046, uint32_t(4)); }); });
(void)({ const Value t277047 = p2_112823; ({ const Value t277048[] = {Value(0.0), Value((-0.17)), Value(0.045), TX(4254)}; invoke(t277047, NM(143), SITE(185445), t277048, uint32_t(4)); }); });
double L5_112824 = (G.BEAM2_5809 - num(hook_112817));
(void)({ const Value t277049[] = {p2_112823, listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value((-Jmax(0.3, (L5_112824 - 0.06))))})}; call(G.chain_1914, undefined, t277049, uint32_t(3)); });
(void)({ const Value t277050 = p2_112823; ({ const Value t277051[] = {Value(0.0), Value((-L5_112824)), Value(0.035), Value((-2.4)), Value(1.6), TX(7351), Value(0.018)}; invoke(t277050, NM(196), SITE(185446), t277051, uint32_t(7)); }); });
double H6_112825 = (G.BEAM2_5809 - 1.02); double j_112826 = Jmod(((num(t_112819) * 1.2) * num(pull2_112820)), 0.09);
for (Walk t277052((truthy(pull2_112820) ? listed({Value(0.07)}) : listed({Value(0.07), Value(0.13)}))); t277052.next();) { Value q2_112827 = t277052.now();
{ double n3_112828 = 0.0;
for (; (n3_112828 < std::floor(((H6_112825 - 0.25) / 0.045))); (n3_112828 = (n3_112828 + 1.0))) {
(void)({ const Value t277054 = p2_112823; ({ const Value t277055[] = {Value((num(side8_112821) * num(q2_112827))), Value(({ double t277056 = ((-0.24) - (n3_112828 * 0.045)); (t277056 - Jmod((less(q2_112827, Value(0.1), 1) ? j_112826 : (0.045 - j_112826)), 0.045)); })), Value(0.011), Value(0.0), TX(7447), Value(0.005)}; invoke(t277054, NM(143), SITE(185447), t277055, uint32_t(6)); }); });
} }
}
(void)({ const Value t277057 = p2_112823; ({ const Value t277058[] = {Value((num(side8_112821) * 0.1)), Value(((-H6_112825) + 0.01)), Value(0.03), Value(M_PI), G.TAU72_5795, TX(7447), Value(0.008)}; invoke(t277057, NM(196), SITE(185448), t277058, uint32_t(7)); }); });
return undefined;
}
// at 172585
Value w20703(const Call& c) { Globals& G = *now_; (void)c;   const Value w_112947 = c.fn->held_()[0]; const Value t0_112948 = c.fn->held_()[1]; const double x_112946 = num(c.fn->held_()[2]);  Value t_112949 = c[0]; 
return made(SHAPE(2848), {({ const Value t277332 = w_112947; ({ const Value t277333[] = {t_112949}; invoke(t277332, NM(54), SITE(185663), t277333, uint32_t(1)); }); }), made(SHAPE(2854), {Value((less(t_112949, add(t0_112948, Value(1.6)), 0) && less(t_112949, Value(0.1), 1)))}), (truthy(({ const Value t277334[] = {t_112949, t0_112948, add(t0_112948, Value(2.0))}; call(G.on4_5802, undefined, t277334, uint32_t(3)); })) ? listed({Value(function(w20704, "", 1, {Value(x_112946)}, 2))}) : Value(array()))});
}
// function 172599
Value w20706(const Call& c) { (void)c;     Value q2_112959 = c[0]; Value n3_112960 = c[1]; 
return listed({q2_112959, TX(16919), Value((truthy(double(i32(num(n3_112960)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// function 172601
Value w20708(const Call& c) { (void)c;   const Value m3_112962 = c.fn->held_()[0]; const Value t_112961 = c.fn->held_()[1]; const Value t0_112955 = c.fn->held_()[2]; const Value t1_112958 = c.fn->held_()[3];  Value p_112963 = c[0]; 
return ({ const Value t277370 = p_112963; ({ const Value t277371[] = {add(get(m3_112962, NM(7), SITE(185691)), Value(0.14)), add(({ Value t277372 = listed({Value(1.98), Value(1.82), Value(1.98)}); element(t277372, (less(t_112961, add(t0_112955, Value(1.6)), 0) ? 0.0 : (less(t_112961, Value((num(t1_112958) - 1.5)), 0) ? 1.0 : 2.0))); }), Value(0.02)), Value(function(w20709, "", 1, {}, 2))}; invoke(t277370, NM(419), SITE(185692), t277371, uint32_t(3)); }); });
}
// function 172658
Value w20730(const Call& c) { (void)c;      
return Value(1.0);
}
// DIM 172697
Value w20758(const Call& c) { Globals& G = *now_; (void)c;      
return G.DIM2_5871;
}
// function 173834
Value w20864(const Call& c) { Globals& G = *now_; (void)c;     Value c2_113245 = c[0]; 
const Value t278228 = c2_113245; needObject(t278228); Value P15_113246 = get(t278228, NM(832), SITE(186297)); Value V5_113247 = get(t278228, NM(570), SITE(186298)); Value X_113248 = get(t278228, NM(114), SITE(186299)); Value s2_113249 = get(t278228, NM(78), SITE(186300)); Value t_113250 = get(t278228, NM(153), SITE(186301)); Value tube8_113251 = ({ const Value t278229[] = {get(P15_113246, NM(221), SITE(186302)), TX(4467)}; call(G.has9_5902, undefined, t278229, uint32_t(2)); }); double o_113252 = (truthy(get(s2_113249, NM(4268), SITE(186304))) ? 0.0 : (truthy(get(s2_113249, NM(2397), SITE(186303))) ? ((std::sin((num(t_113250) * 70.0)) > 0.0) ? 1.0 : 0.1) : 1.0));
if (truthy(tube8_113251)) {
{
for (Walk t278230(listed({Value((num(get(P15_113246, NM(160), SITE(186305))) - 1.15)), add(get(P15_113246, NM(160), SITE(186306)), Value(1.15))})); t278230.next();) { Value m3_113253 = t278230.now();
(void)({ const Value t278231 = get(c2_113245, NM(254), SITE(186307)); ({ const Value t278232[] = {({ const Value t278233[] = {m3_113253}; call(X_113248, undefined, t278233, uint32_t(1)); }), Value(({ Value t278235 = get(V5_113247, NM(119), SITE(186308)); (num(t278235) - ({ double t278234 = (G.HIGH8_5894 - 0.06); (t278234 * num(get(V5_113247, NM(164), SITE(186309)))); })); })), Value(function(w20865, "", 1, {Value(o_113252)}, 2))}; invoke(t278231, NM(54), SITE(186310), t278232, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t278236 = get(c2_113245, NM(254), SITE(186311)); ({ const Value t278237[] = {({ const Value t278238[] = {get(P15_113246, NM(287), SITE(186312))}; call(X_113248, undefined, t278238, uint32_t(1)); }), Value(({ Value t278240 = get(V5_113247, NM(119), SITE(186313)); (num(t278240) - ({ double t278239 = G.HIGH8_5894; (t278239 * num(get(V5_113247, NM(164), SITE(186314)))); })); })), Value(function(w20866, "", 1, {Value(o_113252), t_113250, s2_113249}, 2))}; invoke(t278236, NM(54), SITE(186315), t278237, uint32_t(3)); }); });
return undefined;
}
// function 173863
Value w20869(const Call& c) { (void)c;   const Value t_113262 = c.fn->held_()[0];  Value p_113266 = c[0]; 
double f3_113267 = (0.5 + (0.5 * std::sin((num(t_113262) * 40.0))));
(void)({ const Value t278279 = p_113266; ({ const Value t278280[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_113267) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(17059), Value(0.0)}; invoke(t278279, NM(254), SITE(186343), t278280, uint32_t(3)); }); });
(void)({ const Value t278281 = p_113266; ({ const Value t278282[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_113267) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(17059), Value(0.0)}; invoke(t278281, NM(254), SITE(186344), t278282, uint32_t(3)); }); });
return undefined;
}
// function 174435
Value w20978(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113516 = c[0]; 
return ({ const Value t279072[] = {p3_113516, Value(0.56)}; call(G.sack_1970, undefined, t279072, uint32_t(2)); });
}
// function 174465
Value w20981(const Call& c) { (void)c;   const Value shop2_113470 = c.fn->held_()[0]; const bool truck3_113482 = truthy(c.fn->held_()[1]);  Value p2_113522 = c[0]; 
if (equal(get(get(shop2_113470, NM(763), SITE(186896)), NM(2105), SITE(186897)), TX(2708))) {
{
(void)({ const Value t279093 = p2_113522; ({ const Value t279094[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t279093, NM(341), SITE(186898), t279094, uint32_t(3)); }); });
(void)({ const Value t279095 = p2_113522; ({ const Value t279096[] = {listed({listed({Value((-0.62)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.42)), Value(0.22)})}), TX(7388)}; invoke(t279095, NM(254), SITE(186899), t279096, uint32_t(2)); }); });
(void)({ const Value t279097 = p2_113522; ({ const Value t279098[] = {listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.42), Value(0.22)})}), TX(7388)}; invoke(t279097, NM(254), SITE(186900), t279098, uint32_t(2)); }); });
}
} else {
if (equal(get(get(shop2_113470, NM(763), SITE(186901)), NM(2105), SITE(186902)), TX(4664))) {
{
(void)({ const Value t279099 = p2_113522; ({ const Value t279100[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t279099, NM(341), SITE(186903), t279100, uint32_t(3)); }); });
for (Walk t279101(listed({Value((-0.3)), Value(0.3)})); t279101.next();) { Value a2_113523 = t279101.now();
(void)({ const Value t279102 = p2_113522; ({ const Value t279103[] = {a2_113523, Value(0.0), Value(function(w20982, "", 1, {}, 2))}; invoke(t279102, NM(419), SITE(186904), t279103, uint32_t(3)); }); });
}
}
} else {
if (truck3_113482) {
{
(void)({ const Value t279104 = p2_113522; ({ const Value t279105[] = {Value((-0.8)), Value(0.0), Value(1.6), Value(0.12), TX(7388)}; invoke(t279104, NM(158), SITE(186905), t279105, uint32_t(5)); }); });
for (Walk t279106(listed({Value((-0.7)), Value(0.55)})); t279106.next();) { Value a2_113525 = t279106.now();
(void)({ const Value t279107 = p2_113522; ({ const Value t279108[] = {a2_113525, Value((-0.02)), Value(0.16), Value(0.14), TX(17107)}; invoke(t279107, NM(158), SITE(186906), t279108, uint32_t(5)); }); });
}
}
} else {
{
(void)({ const Value t279109 = p2_113522; ({ const Value t279110[] = {Value(0.0), Value(0.8), Value(0.6)}; invoke(t279109, NM(341), SITE(186907), t279110, uint32_t(3)); }); });
for (Walk t279111(listed({Value((-0.55)), Value((-0.05)), Value(0.45)})); t279111.next();) { Value a2_113526 = t279111.now();
(void)({ const Value t279112 = p2_113522; ({ const Value t279113[] = {a2_113526, Value(0.0), Value(0.1), Value(0.1), TX(7388)}; invoke(t279112, NM(158), SITE(186908), t279113, uint32_t(5)); }); });
}
(void)({ const Value t279114 = p2_113522; ({ const Value t279115[] = {Value((-0.6)), Value(0.1), Value(1.2), Value(0.022), TX(17148)}; invoke(t279114, NM(158), SITE(186909), t279115, uint32_t(5)); }); });
(void)({ const Value t279116 = p2_113522; ({ const Value t279117[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(0.02), TX(17149)}; invoke(t279116, NM(158), SITE(186910), t279117, uint32_t(5)); }); });
}
}
}
}
return undefined;
}
// mix 175901
Value w21113(const Call& c) { (void)c;     Value c2_113905 = c[0]; 
return f6448(({ Obj* t279853 = object(2); copyInto(t279853, c2_113905); t279853->put(NM(1354), TX(2506)); Value{t279853}; }));
}
// function 176602
Value w21246(const Call& c) { (void)c;      
return Value(1.0);
}
// tap 177593
Value w21369(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Box* X_114561 = box(c[0]); Value Y_114562 = c[1]; 
if (truthy(({ Value t281905; t281905 = ({ const Value t281906 = get(self, NM(188), SITE(189231)); if (t281906.none()) goto L281904; get(t281906, NM(2361), SITE(189232)); }); L281904: t281905; }))) {
(void)(X_114561->v = Value(({ Value t281907 = get(get(self, NM(570), SITE(189233)), NM(4), SITE(189234)); (num(t281907) - num(X_114561->v)); })));
}
if (truthy(({ const Value t281908 = self; invoke(t281908, NM(1738), SITE(189235), nullptr, uint32_t(0)); }))) {
return TX(17279);
}
if (truthy(({ Value t281910; t281910 = ({ const Value t281911 = get(self, NM(2306), SITE(189236)); if (t281911.none()) goto L281909; get(t281911, NM(2149), SITE(189237)); }); L281909: t281910; }))) {
{
(void)({ const Value t281912 = null; set(self, NM(2306), t281912, SITE(189238)); t281912; });
return TX(17279);
}
}
if (truthy(get(self, NM(543), SITE(189239)))) {
{
(void)({ const Value t281913 = self; invoke(t281913, NM(694), SITE(189240), nullptr, uint32_t(0)); });
return TX(363);
}
}
double m3_114563 = Jmax(16.0, (0.3 * num(get(get(self, NM(570), SITE(189241)), NM(164), SITE(189242))))); Value near14_114564 = element(({ const Value t281919 = ({ const Value t281917 = ({ const Value t281915 = ({ const Value t281914 = self; invoke(t281914, NM(1473), SITE(189243), nullptr, uint32_t(0)); }); ({ const Value t281916[] = {Value(function(w21370, "", 1, {Value(reinterpret_cast<uint64_t>(X_114561), 0), Y_114562}, 2))}; invoke(t281915, NM(16), SITE(189244), t281916, uint32_t(1)); }); }); ({ const Value t281918[] = {Value(function(w21371, "", 1, {Value(m3_114563)}, 2))}; invoke(t281917, NM(53), SITE(189245), t281918, uint32_t(1)); }); }); ({ const Value t281920[] = {Value(function(w21372, "", 2, {}, 2))}; invoke(t281919, NM(68), SITE(189246), t281920, uint32_t(1)); }); }), 0.0);
if (!truthy(near14_114564)) {
return null;
}
return ({ const Value t281921 = self; ({ const Value t281922[] = {element(near14_114564, 1.0)}; invoke(t281921, NM(1052), SITE(189247), t281922, uint32_t(1)); }); });
}
// see 177626
Value w21375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_114575 = c[0]; Value t281948 = c[1]; if (t281948.undef()) t281948 = Value(7.0); Value s2_114576 = t281948; 
Value V5_114577 = get(self, NM(570), SITE(189272)); Value z_114578 = ({ const Value t281949[] = {Value(({ double t281952 = ({ double t281950 = (num(get(V5_114577, NM(4), SITE(189273))) * 0.5); (t281950 / num(get(q2_114575, NM(4), SITE(189274)))); }); Jmin(t281952, ({ double t281951 = (num(get(V5_114577, NM(203), SITE(189275))) * 0.56); (t281951 / num(get(q2_114575, NM(203), SITE(189276)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp52_6061, undefined, t281949, uint32_t(3)); });
(void)({ const Value t281959 = made(SHAPE(2933), {get(q2_114575, NM(50), SITE(189277)), z_114578, ({ const Value t281953[] = {({ Value t281954 = get(q2_114575, NM(7), SITE(189278)); add(t281954, Value((num(get(q2_114575, NM(4), SITE(189279))) / 2.0))); }), Value(((num(get(V5_114577, NM(4), SITE(189280))) / 2.0) / num(z_114578))), Value(({ Value t281955 = get(V5_114577, NM(4), SITE(189281)); (num(t281955) - ((num(get(V5_114577, NM(4), SITE(189282))) / 2.0) / num(z_114578))); }))}; call(G.clamp52_6061, undefined, t281953, uint32_t(3)); }), ({ const Value t281956[] = {({ Value t281957 = get(q2_114575, NM(8), SITE(189283)); add(t281957, Value((num(get(q2_114575, NM(203), SITE(189284))) / 2.0))); }), Value(((num(get(V5_114577, NM(203), SITE(189285))) / 2.0) / num(z_114578))), Value(({ Value t281958 = get(V5_114577, NM(203), SITE(189286)); (num(t281958) - ((num(get(V5_114577, NM(203), SITE(189287))) / 2.0) / num(z_114578))); }))}; call(G.clamp52_6061, undefined, t281956, uint32_t(3)); }), s2_114576}); set(self, NM(543), t281959, SITE(189288)); t281959; });
(void)({ const double t281962 = ({ Value t281961 = ({ Value t281960 = get(q2_114575, NM(7), SITE(189289)); add(t281960, Value((num(get(q2_114575, NM(4), SITE(189290))) / 2.0))); }); (num(t281961) / num(get(V5_114577, NM(4), SITE(189291)))); }); set(self, NM(4298), Value(t281962), SITE(189292)); t281962; });
(void)({ const Value t281963 = self; ({ const Value t281964[] = {get(q2_114575, NM(50), SITE(189293))}; invoke(t281963, NM(2080), SITE(189294), t281964, uint32_t(1)); }); });
return get(q2_114575, NM(50), SITE(189295));
}
// engineOf 177992
Value w21439(const Call& c) { Globals& G = *now_; (void)c;     Value k_114809 = c[0]; 
return ({ Value t282691; t282691 = ({ const Value t282692 = element(G.KITS_126, k_114809); if (t282692.none()) goto L282690; get(t282692, NM(1968), SITE(190006)); }); L282690: t282691; });
}
// shows 178012
Value w21447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114817 = c[0]; 
return ({ const Value t282728 = ({ const bool t282727 = equal(({ Value t282722; t282722 = ({ const Value t282723 = v_114817; if (t282723.none()) goto L282721; get(t282723, NM(2129), SITE(190031)); }); L282721: t282722; }), TX(227)); t282727 ? Value(t282727) : ({ Value t282725; t282725 = ({ const Value t282726 = v_114817; if (t282726.none()) goto L282724; get(t282726, NM(430), SITE(190032)); }); L282724: t282725; }); }); !truthy(t282728) ? t282728 : Value(!looseEqual(get(v_114817, NM(141), SITE(190033)), null)); });
}
// engine 178739
Value w21567(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_115122 = c[0]; 
return ({ Value t283396; t283396 = ({ const Value t283397 = get(self, NM(3908), SITE(190637)); const Value t283398 = get(t283397, NM(1968), SITE(190638)); if (t283398.none()) goto L283395; ({ const Value t283399[] = {on13_115122}; call(t283398, t283397, t283399, uint32_t(1)); }); }); L283395: t283396; });
}
// function 178786
Value w21578(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value app_115138 = c.fn->held_()[0];  Value id_115145 = c[0]; 
(void)({ Value t283485 = get(self, NM(2286), SITE(190697)); ({ const Value t283484 = ({ const Value t283483 = ({ Value t283481; t283481 = ({ const Value t283482 = element(G.BY_6017, id_115145); if (t283482.none()) goto L283480; element(t283482, 3.0); }); L283480: t283481; }); truthy(t283483) ? t283483 : TX(2); }); set(t283485, NM(84), t283484, SITE(190698)); t283484; }); });
(void)({ Value t283487; t283487 = ({ const Value t283488 = app_115138; const Value t283489 = get(t283488, NM(2467), SITE(190699)); if (t283489.none()) goto L283486; ({ const Value t283490[] = {get(self, NM(548), SITE(190700)), id_115145}; call(t283489, t283488, t283490, uint32_t(2)); }); }); L283486: t283487; });
return undefined;
}
// cam 179114
Value w21627(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115336 = c[0]; 
return made(SHAPE(275), {Value((0.62 + (0.1 * std::sin((num(get(c2_115336, NM(571), SITE(190951))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t283915[] = {get(c2_115336, NM(153), SITE(190952)), Value(4.2), Value(9.0)}; call(G.st3_6138, undefined, t283915, uint32_t(3)); })))))});
}
// function 180386
Value w21770(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_116021 = c.fn->held_()[0]; const double H6_116028 = num(c.fn->held_()[1]);  Value p2_116029 = c[0]; 
Value A3_116030 = (truthy(low9_116021) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t285888 = p2_116029; ({ Arr* t285889 = array(6); t285889->push(Value((0.05 * H6_116028))); t285889->push(Value(0.05)); t285889->push(Value(0.026)); spread(t285889, A3_116030); t285889->push(G.INK18_6190); t285889->push(Value(0.016)); const Value t285889r = invoke(t285888, NM(196), SITE(192531), t285889->a, uint32_t(t285889->n)); keep(t285889); t285889r; }); });
(void)({ const Value t285890 = p2_116029; ({ Arr* t285891 = array(6); t285891->push(Value((0.05 * H6_116028))); t285891->push(Value(0.05)); t285891->push(Value(0.026)); spread(t285891, A3_116030); t285891->push(TX(17660)); t285891->push(Value(0.01)); const Value t285891r = invoke(t285890, NM(196), SITE(192532), t285891->a, uint32_t(t285891->n)); keep(t285891); t285891r; }); });
(void)({ const Value t285892 = p2_116029; ({ const Value t285893[] = {TX(17661), ({ const Value t285894 = p2_116029; ({ const Value t285895[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(17662)}), listed({Value(0.45), TX(17663)}), listed({Value(1.0), TX(17664)})}; invoke(t285894, NM(266), SITE(192533), t285895, uint32_t(7)); }); })}; invoke(t285892, NM(248), SITE(192534), t285893, uint32_t(2)); }); });
(void)({ const Value t285896 = p2_116029; ({ const Value t285897[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(17665)}; invoke(t285896, NM(247), SITE(192535), t285897, uint32_t(5)); }); });
(void)({ const Value t285898 = p2_116029; ({ const Value t285899[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(17666), Value(0.0)}; invoke(t285898, NM(247), SITE(192536), t285899, uint32_t(6)); }); });
return undefined;
}
// notes 180447
Value w21781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_116061 = equal(get(self, NM(132), SITE(192590)), TX(3306)); Value t_116062 = (on13_116061 ? get(self, NM(153), SITE(192591)) : Value(0.0)); double FLY2_116065 = 0.36; Value L5_116066 = get(self, NM(192), SITE(192592));
double out10_116067 = 0.0; double down5_116068 = 0.0;
if (on13_116061) {
{ double i_116083 = 0.0;
for (; (i_116083 < 50.0); (i_116083 = (i_116083 + 1.0))) {
{
if (less(t_116062, Value((num(f21783(i_116083)) - FLY2_116065)), 1)) {
(out10_116067 = (out10_116067 + 1.0));
}
if (less(t_116062, f21783(i_116083), 1)) {
(down5_116068 = (down5_116068 + 1.0));
}
}
} }
}
double full_116069 = (1.0 - ((out10_116067 / 50.0) * 0.86));
Value heap5_116071 = Value(function(w21785, "heap5", 2, {L5_116066, self}, 2));
{ double s2_116095 = 0.0;
for (; (s2_116095 < 5.0); (s2_116095 = (s2_116095 + 1.0))) {
{
Value m3_116096 = ({ const Value t285990[] = {Value(({ double t285991 = down5_116068; (t285991 - (s2_116095 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp57_6191, undefined, t285990, uint32_t(3)); });
if (truthy(m3_116096)) {
(void)({ const Value t285992[] = {Value(s2_116095), m3_116096}; call(heap5_116071, undefined, t285992, uint32_t(2)); });
}
}
} }
double th2_116072 = (0.003 + (0.021 * full_116069)); double w_116073 = 0.162; double h4_116074 = 0.108; double rot_116075 = 0.05;
(void)({ const Value t285993 = self; ({ const Value t285994[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t285993, NM(4329), SITE(192593), t285994, uint32_t(6)); }); });
Value face7_116076 = Value(function(w21788, "face7", 2, {Value(w_116073), Value(h4_116074), Value(rot_116075), self}, 2));
{ double z_116102 = 0.0;
for (; (z_116102 < th2_116072); (void)(z_116102 = (z_116102 + 0.0022))) {
(void)({ const Value t285996[] = {Value(z_116102), ((z_116102 < 0.001) ? TX(17679) : TX(17680)), ((z_116102 < 0.001) ? Value(1.0) : TX(17681))}; call(face7_116076, undefined, t285996, uint32_t(3)); });
} }
double mouth2_116077 = (num(({ const Value t285997[] = {t_116062, Value(0.25), Value(0.5)}; call(G.st4_6194, undefined, t285997, uint32_t(3)); })) * (on13_116061 ? 1.0 : 0.0));
if (((mouth2_116077 > 0.01) && (out10_116067 < 50.0))) {
(void)({ const Value t285998 = self; ({ const Value t285999[] = {Value(1.0), Value((th2_116072 * 0.6)), Value(function(w21791, "", 1, {Value(h4_116074), Value(mouth2_116077), Value(rot_116075), self}, 2))}; invoke(t285998, NM(1265), SITE(192594), t285999, uint32_t(3)); }); });
}
(void)({ const Value t286000[] = {Value(th2_116072), TX(17682)}; call(face7_116076, undefined, t286000, uint32_t(2)); });
(void)({ const Value t286001 = self; ({ const Value t286002[] = {Value(1.0), Value(th2_116072), Value(function(w21794, "", 1, {Value(w_116073), Value(h4_116074), Value(mouth2_116077), Value(rot_116075)}, 2))}; invoke(t286001, NM(1265), SITE(192595), t286002, uint32_t(3)); }); });
Value b_116078 = (on13_116061 ? ({ const Value t286003[] = {t_116062, Value(0.06), Value(0.3)}; call(G.st4_6194, undefined, t286003, uint32_t(3)); }) : Value(0.0));
if (less(b_116078, Value(1.0), 0)) {
{ Box* z_116108 = box(Value(0.0));
for (bool t286004 = false;; t286004 = true) { if (t286004) { z_116108 = box(z_116108->v); (void)(z_116108->v = add(z_116108->v, Value(0.004)));
 } if (!less(z_116108->v, Value((th2_116072 + 0.001)), 2)) break;
(void)({ const Value t286005 = self; ({ const Value t286006[] = {Value(1.0), z_116108->v, Value(function(w21796, "", 1, {b_116078, Value(h4_116074), Value(reinterpret_cast<uint64_t>(z_116108), 0), Value(th2_116072), Value(rot_116075)}, 2))}; invoke(t286005, NM(1265), SITE(192596), t286006, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t286007 = self; ({ const Value t286008[] = {Value(1.0), Value(0.001), Value(function(w21798, "", 1, {Value(w_116073)}, 2))}; invoke(t286007, NM(1265), SITE(192597), t286008, uint32_t(3)); }); });
}
if (on13_116061) {
{ Box* i_116113 = box(Value(0.0));
for (bool t286009 = false;; t286009 = true) { if (t286009) { i_116113 = box(i_116113->v); (i_116113->v = Value((num(i_116113->v) + 1.0)));
 } if (!less(i_116113->v, Value(50.0), 0)) break;
{
double u_116114 = (((num(t_116062) - num(f21783(num(i_116113->v)))) + FLY2_116065) / FLY2_116065);
if (((u_116114 <= 0.0) || (u_116114 >= 1.0))) {
continue;
}
double s2_116115 = double(i32((num(i_116113->v) / 10.0)) | i32(0.0)); const Value t286012 = listOf(({ const Value t286010 = self; ({ const Value t286011[] = {Value(s2_116115)}; invoke(t286010, NM(1768), SITE(192598), t286011, uint32_t(1)); }); })); Value X_116116 = element(t286012, 0.0); Value Y_116117 = element(t286012, 1.0); const Value t286013 = listOf(f21784(num(i_116113->v))); Value r_116118 = element(t286013, 0.0); Value uu_116119 = element(t286013, 1.0); Value vv_116120 = element(t286013, 2.0); const Value t286016 = listOf(({ const Value t286014 = self; ({ const Value t286015[] = {Value(1.0), Value(0.0), Value(((h4_116074 / 2.0) + 0.02)), Value(0.0)}; invoke(t286014, NM(1005), SITE(192599), t286015, uint32_t(4)); }); })); Value X02_116121 = element(t286016, 0.0); Value Y02_116122 = element(t286016, 1.0); Value e_116123 = ({ const Value t286017[] = {Value(u_116114)}; call(G.ease27_6193, undefined, t286017, uint32_t(1)); }); double z_116124 = (((0.02 * (1.0 - u_116114)) + ((0.3 * u_116114) * (1.0 - u_116114))) + (Jmod(num(i_116113->v), 10.0) * 0.0011));
(void)({ const Value t286018 = self; ({ const Value t286019[] = {listed({({ const Value t286020[] = {X02_116121, X_116116, e_116123}; call(G.mix35_6192, undefined, t286020, uint32_t(3)); }), ({ const Value t286021[] = {Y02_116122, Y_116117, e_116123}; call(G.mix35_6192, undefined, t286021, uint32_t(3)); })}), Value(z_116124), Value(function(w21799, "", 1, {uu_116119, Value(u_116114), vv_116120, r_116118, Value(reinterpret_cast<uint64_t>(i_116113), 0), self}, 2))}; invoke(t286018, NM(1265), SITE(192600), t286019, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 180917
Value w21856(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value P15_116301 = c.fn->held_()[0]; const Value t_116302 = c.fn->held_()[1];  Value p2_116304 = c[0]; 
(void)({ const Value t286565 = self; ({ const Value t286566[] = {p2_116304}; invoke(t286565, NM(4183), SITE(193003), t286566, uint32_t(1)); }); });
Value v_116305 = element(({ const Value t286567[] = {get(P15_116301, NM(559), SITE(193004)), t_116302}; call(G.last2_6236, undefined, t286567, uint32_t(2)); }), 1.0);
(void)({ const Value t286568 = self; ({ const Value t286569[] = {p2_116304, ({ const Value t286570[] = {v_116305}; call(G.heapOf_6234, undefined, t286570, uint32_t(1)); })}; invoke(t286568, NM(1658), SITE(193005), t286569, uint32_t(2)); }); });
(void)({ const Value t286571 = self; ({ const Value t286572[] = {p2_116304, ({ const Value t286573[] = {v_116305}; call(G.heapOf_6234, undefined, t286573, uint32_t(1)); }), ({ const Value t286574 = self; invoke(t286574, NM(627), SITE(193006), nullptr, uint32_t(0)); })}; invoke(t286571, NM(1852), SITE(193007), t286572, uint32_t(3)); }); });
if (truthy(({ const Value t286575 = get(P15_116301, NM(2465), SITE(193008)); !truthy(t286575) ? t286575 : Value(!truthy(get(self, NM(562), SITE(193009)))); }))) {
(void)({ const Value t286576 = self; ({ const Value t286577[] = {p2_116304}; invoke(t286576, NM(2465), SITE(193010), t286577, uint32_t(1)); }); });
}
return undefined;
}
// function 181192
Value w21895(const Call& c) { Globals& G = *now_; (void)c;   const Value b_116442 = c.fn->held_()[0];  Value p_116448 = c[0]; 
return ({ const Value t286976 = get(G.PLACES8_6185, NM(3145), SITE(193263)); ({ const Value t286977[] = {p_116448, b_116442}; invoke(t286976, NM(119), SITE(193264), t286977, uint32_t(2)); }); });
}
// function 181379
Value w21920(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value b_116590 = c.fn->held_()[0]; const Value lit8_116591 = c.fn->held_()[1];  Value p2_116592 = c[0]; 
if (!truthy(b_116590)) {
(void)({ const Value t287257 = p2_116592; ({ const Value t287258[] = {Value(0.0), Value(0.06), Value(0.5), Value(0.007)}; invoke(t287257, NM(341), SITE(193456), t287258, uint32_t(4)); }); });
}
(void)({ const Value t287259[] = {p2_116592, Value(0.215), made(SHAPE(334), {Value(toStr(get(get(self, NM(248), SITE(193457)), NM(3378), SITE(193458))))})}; call(G.trophy_6112, undefined, t287259, uint32_t(3)); });
if (less(lit8_116591, Value(0.02), 1)) {
(void)({ const Value t287260 = p2_116592; ({ const Value t287261[] = {Value((-0.02)), Value(0.14), Value(0.035), listed({Value(255.0), Value(250.0), Value(226.0)}), Value((0.5 * num(lit8_116591)))}; invoke(t287260, NM(240), SITE(193459), t287261, uint32_t(5)); }); });
}
return undefined;
}
// function 181751
Value w21968(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_116822 = truthy(c.fn->held_()[0]); const Value on13_116823 = c.fn->held_()[1];  Value p4_116828 = c[0]; 
(void)({ const Value t287803 = p4_116828; ({ const Value t287804[] = {Value(0.03), Value(0.12), Value(0.5), Value(0.42), ({ const Value t287805 = p4_116828; ({ const Value t287806[] = {Value(0.0), Value(0.12), Value(0.0), Value(0.54), listed({Value(0.0), TX(17895)}), listed({Value(1.0), TX(17896)})}; invoke(t287805, NM(266), SITE(193668), t287806, uint32_t(6)); }); }), G.INK21_6263, Value(0.03)}; invoke(t287803, NM(158), SITE(193669), t287804, uint32_t(7)); }); });
(void)({ const Value t287807 = p4_116828; ({ const Value t287808[] = {Value(0.08), Value(0.18), Value(0.4), Value(0.3), (dead2_116822 ? TX(17897) : TX(17898)), G.INK21_6263, Value(0.03)}; invoke(t287807, NM(158), SITE(193670), t287808, uint32_t(7)); }); });
if (!dead2_116822) {
{
(void)({ const Value t287809 = p4_116828; ({ const Value t287810[] = {TX(17899), Value(0.28), Value(0.3), Value(0.11), TX(17900), TX(11), Value(600.0)}; invoke(t287809, NM(153), SITE(193671), t287810, uint32_t(7)); }); });
(void)({ const Value t287811 = p4_116828; ({ const Value t287812[] = {Value(0.14), Value(0.25), Value(0.28), Value(0.012), TX(17901), Value(0.0)}; invoke(t287811, NM(158), SITE(193672), t287812, uint32_t(6)); }); });
}
} else {
if (less(on13_116823, Value(0.0), 1)) {
(void)({ const Value t287813 = p4_116828; ({ const Value t287814[] = {Value((0.28 - (0.18 * num(on13_116823)))), Value(0.33), Value((0.36 * num(on13_116823))), Value(0.008), TX(17902), Value(0.0)}; invoke(t287813, NM(158), SITE(193673), t287814, uint32_t(6)); }); });
}
}
(void)({ const Value t287815 = p4_116828; ({ const Value t287816[] = {listed({listed({Value(0.12), Value(0.44)}), listed({Value(0.2), Value(0.36)})}), TX(5698), Value(0.02)}; invoke(t287815, NM(204), SITE(193674), t287816, uint32_t(3)); }); });
return undefined;
}
// throw 181773
Value w21970(const Call& c) { (void)c;     Value q2_116830 = c[0]; 
return made(SHAPE(2998), {Value(9.4), Value(8.0), listed({TX(3601), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4673), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(1043), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(7281), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4862), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w21971, "live", 2, {q2_116830}, 2))});
}
// function 182205
Value w22046(const Call& c) { Globals& G = *now_; (void)c;   const Value t_117011 = c.fn->held_()[0]; const bool up6_117013 = truthy(c.fn->held_()[1]);  Value p2_117016 = c[0]; 
(void)({ const Value t288275 = p2_117016; ({ const Value t288276[] = {Value(0.3), Value(0.42), Value(0.5), Value(0.05)}; invoke(t288275, NM(341), SITE(193878), t288276, uint32_t(4)); }); });
bool sits2_117017 = (less(t_117011, Value(4.3), 1) && less(t_117011, Value(7.0), 0));
if (sits2_117017) {
(void)({ const Value t288277 = p2_117016; ({ const Value t288278[] = {Value(0.62), Value(0.03), Value(function(w22047, "", 1, {t_117011}, 2)), Value(0.0), Value(1.05), Value((1.05 * num(({ const Value t288279[] = {Value(0.62), Value(1.0), Value(({ Value t288282 = ({ const Value t288280[] = {t_117011, Value(4.3), Value(4.6)}; call(G.st5_6220, undefined, t288280, uint32_t(3)); }); (num(t288282) * (1.0 - num(({ const Value t288281[] = {t_117011, Value(6.75), Value(7.0)}; call(G.st5_6220, undefined, t288281, uint32_t(3)); })))); }))}; call(G.mix38_6265, undefined, t288279, uint32_t(3)); }))))}; invoke(t288277, NM(419), SITE(193879), t288278, uint32_t(6)); }); });
} else {
(void)({ const Value t288283[] = {p2_117016, made(SHAPE(3019), {t_117011, (up6_117013 ? TX(376) : Value(0.0)), Value((up6_117013 ? 1.0 : 0.0)), Value(((up6_117013 || (less(t_117011, Value(7.4), 1) && less(t_117011, Value(8.2), 0))) ? 1.0 : 0.0)), Value((up6_117013 ? 1.0 : 0.0)), Value((less(t_117011, Value(2.6), 0) ? (0.5 * Jmax(0.0, num(({ const Value t288284[] = {Value((num(t_117011) * 2.4))}; call(G.sin9_6268, undefined, t288284, uint32_t(1)); })))) : (up6_117013 ? 0.0 : (0.35 * (1.0 - num(({ const Value t288285[] = {t_117011, Value(8.4), Value(9.2)}; call(G.st5_6220, undefined, t288285, uint32_t(3)); })))))))})}; call(G.dog_1937, undefined, t288283, uint32_t(2)); });
}
return undefined;
}
// function 182322
Value w22066(const Call& c) { (void)c;   const Value t_117067 = c.fn->held_()[0];  Value a2_117070 = c[0]; 
return Value(((less(t_117067, Value((num(a2_117070) - 0.25)), 1) && less(t_117067, add(a2_117070, Value(0.5)), 0)) ? (1.0 - ({ double t288451 = std::fabs((num(t_117067) - num(a2_117070))); (t288451 * (less(t_117067, a2_117070, 0) ? 4.0 : 2.0)); })) : 0.0));
}
// now 182755
Value w22141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_117253 = get(get(self, NM(469), SITE(194156)), NM(76), SITE(194157)); Value u_117254 = ({ const Value t289034[] = {Value(((num(get(self, NM(153), SITE(194158))) - num(e_117253)) + 0.5))}; call(G.clamp60_6264, undefined, t289034, uint32_t(1)); });
return (({ Value t289036 = get(self, NM(153), SITE(194160)); less(t289036, Value((num(e_117253) - 0.5)), 0); }) ? get(self, NM(153), SITE(194159)) : Value(({ Value t289035 = add(Value((num(e_117253) - 0.5)), u_117254); (num(t289035) - ((num(u_117254) * num(u_117254)) / 2.0)); })));
}
// function 182808
Value w22152(const Call& c) { (void)c;   const Value E2_117285 = c.fn->held_()[0]; const Value t_117287 = c.fn->held_()[1];  Value p2_117294 = c[0]; 
return ({ const Value t289117 = E2_117285; ({ const Value t289118[] = {p2_117294, t_117287}; invoke(t289117, NM(520), SITE(194273), t289118, uint32_t(2)); }); });
}
// live 183381
Value w22214(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_117549 = c.fn->held_()[0];  Value p_117562 = c[0]; Value t_117563 = c[1]; Value q2_117564 = c[2]; 
if (truthy(kind3_117549)) {
{
double a2_117565 = 3.7;
(void)({ const Value t289643 = p_117562; ({ const Value t289644[] = {Value(a2_117565), Value(2.3), Value(0.5), Value(0.06)}; invoke(t289643, NM(341), SITE(194516), t289644, uint32_t(4)); }); });
(void)({ const Value t289645[] = {p_117562, made(SHAPE(1169), {Value(59.0), Value(0.0)}), Value(a2_117565), Value(1.0)}; call(G.auto_6277, undefined, t289645, uint32_t(4)); });
(void)({ const Value t289646[] = {p_117562, Value(a2_117565), t_117563}; call(G.chalk_6354, undefined, t289646, uint32_t(3)); });
}
} else {
{
Value c2_117566 = ({ const Value t289647[] = {q2_117564, made(SHAPE(1190), {Value(59.0)}), get(p_117562, NM(164), SITE(194517))}; call(G.sheeted_6298, undefined, t289647, uint32_t(3)); });
(void)({ const Value t289648 = p_117562; ({ const Value t289649[] = {Value(3.7), Value(2.4), Value(0.5), Value(0.06)}; invoke(t289648, NM(341), SITE(194518), t289649, uint32_t(4)); }); });
(void)({ const Value t289650 = get(p_117562, NM(7), SITE(194519)); invoke(t289650, NM(35), SITE(194520), nullptr, uint32_t(0)); });
(void)({ const Value t289651 = get(p_117562, NM(7), SITE(194521)); ({ const Value t289652[] = {Value(3.7), Value(0.0)}; invoke(t289651, NM(201), SITE(194522), t289652, uint32_t(2)); }); });
(void)({ const Value t289653 = get(p_117562, NM(7), SITE(194523)); ({ const Value t289654[] = {Value((1.0 / num(get(p_117562, NM(164), SITE(194524))))), Value(((-1.0) / num(get(p_117562, NM(164), SITE(194525)))))}; invoke(t289653, NM(176), SITE(194526), t289654, uint32_t(2)); }); });
(void)({ const Value t289655 = get(p_117562, NM(7), SITE(194527)); ({ const Value t289656[] = {c2_117566, Value(((-num(get(c2_117566, NM(29), SITE(194528)))) / 2.0)), Value(({ double t289657 = (-num(get(c2_117566, NM(42), SITE(194529)))); (t289657 + (0.06 * num(get(p_117562, NM(164), SITE(194530))))); }))}; invoke(t289655, NM(47), SITE(194531), t289656, uint32_t(3)); }); });
(void)({ const Value t289658 = get(p_117562, NM(7), SITE(194532)); invoke(t289658, NM(40), SITE(194533), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t289659 = q2_117564; ({ const Value t289660[] = {p_117562, t_117563, TX(3456), Value(5.95), made(SHAPE(1442), {Value((-1.0)), TX(69)})}; invoke(t289659, NM(2149), SITE(194534), t289660, uint32_t(5)); }); });
return undefined;
}
// live 183434
Value w22221(const Call& c) { Globals& G = *now_; (void)c;   const Value o_117578 = c.fn->held_()[0];  Value p_117582 = c[0]; Value t_117583 = c[1]; Value q2_117584 = c[2]; 
if (truthy(({ const Value t289696 = q2_117584; ({ const Value t289697[] = {TX(2555)}; invoke(t289696, NM(58), SITE(194558), t289697, uint32_t(1)); }); }))) {
(void)({ const Value t289698 = q2_117584; ({ const Value t289699[] = {p_117582, t_117583, TX(2555), Value(1.2), made(SHAPE(623), {TX(69)})}; invoke(t289698, NM(2149), SITE(194559), t289699, uint32_t(5)); }); });
}
(void)({ const Value t289700 = q2_117584; ({ const Value t289701[] = {p_117582, t_117583, TX(2557), Value(3.55), made(SHAPE(1164), {TX(4962), Value(1.0)})}; invoke(t289700, NM(2149), SITE(194560), t289701, uint32_t(5)); }); });
if (truthy(get(o_117578, NM(1099), SITE(194561)))) {
{
(void)({ const Value t289702 = o_117578; ({ const Value t289703[] = {p_117582, t_117583, q2_117584}; invoke(t289702, NM(1099), SITE(194562), t289703, uint32_t(3)); }); });
}
}
(void)({ const Value t289704[] = {p_117582, Value((-0.2)), Value(3.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6334, undefined, t289704, uint32_t(5)); });
(void)({ const Value t289705[] = {p_117582, Value(4.5), Value(6.0), Value((-0.12)), Value(1.25)}; call(G.chainlink_6334, undefined, t289705, uint32_t(5)); });
if (truthy(get(o_117578, NM(975), SITE(194563)))) {
(void)({ const Value t289706 = o_117578; ({ const Value t289707[] = {p_117582, t_117583, q2_117584}; invoke(t289706, NM(975), SITE(194564), t289707, uint32_t(3)); }); });
}
return undefined;
}
// over 183486
Value w22226(const Call& c) { (void)c;     Value p_117596 = c[0]; 
(void)({ const Value t289764 = p_117596; ({ const Value t289765[] = {listed({listed({Value(2.2), Value(5.0)}), listed({Value(2.2), Value(2.62)})}), TX(4750), Value(0.02)}; invoke(t289764, NM(204), SITE(194590), t289765, uint32_t(3)); }); });
(void)({ const Value t289766 = p_117596; ({ const Value t289767[] = {listed({listed({Value(1.98), Value(2.5)}), listed({Value(2.42), Value(2.5)}), listed({Value(2.3), Value(2.66)}), listed({Value(2.1), Value(2.66)})}), TX(17819)}; invoke(t289766, NM(254), SITE(194591), t289767, uint32_t(2)); }); });
(void)({ const Value t289768 = p_117596; ({ const Value t289769[] = {Value(2.2), Value(2.48), Value(0.6), listed({Value(255.0), Value(232.0), Value(180.0)}), Value(0.7)}; invoke(t289768, NM(240), SITE(194592), t289769, uint32_t(5)); }); });
return undefined;
}
// live 184022
Value w22328(const Call& c) { Globals& G = *now_; (void)c;     Value p_117822 = c[0]; Value t_117823 = c[1]; Value q2_117824 = c[2]; 
(void)({ const Value t290526 = p_117822; ({ const Value t290527[] = {Value(2.3), Value(1.0), Value(0.5), Value(0.05)}; invoke(t290526, NM(341), SITE(194902), t290527, uint32_t(4)); }); });
(void)({ const Value t290528 = p_117822; ({ const Value t290529[] = {TX(18336), TX(18337), G.INK22_6318}; invoke(t290528, NM(248), SITE(194903), t290529, uint32_t(3)); }); });
(void)({ const Value t290530 = q2_117824; ({ const Value t290531[] = {p_117822, t_117823, TX(3210), Value(2.3), made(SHAPE(3074), {TX(1572), TX(1572), Value(1.0), Value(0.0)})}; invoke(t290530, NM(2149), SITE(194904), t290531, uint32_t(5)); }); });
double b_117825 = (0.008 * num(({ const Value t290532[] = {Value((num(t_117823) * 1.3))}; call(G.sin11_6321, undefined, t290532, uint32_t(1)); })));
(void)({ const Value t290533 = p_117822; ({ const Value t290534[] = {glue({TX(18338), Value((0.3 + b_117825)), TX(18339), Value((0.33 + b_117825)), TX(18340), Value((0.3 + b_117825)), TX(18341)}), TX(4887)}; invoke(t290533, NM(248), SITE(194905), t290534, uint32_t(2)); }); });
for (Walk t290535(listed({Value(2.05), Value(2.35), Value(2.65), Value(2.95)})); t290535.next();) { Value a2_117826 = t290535.now();
(void)({ const Value t290536 = p_117822; ({ const Value t290537[] = {listed({listed({a2_117826, Value((0.3 - ((num(a2_117826) - 2.05) * 0.08)))}), listed({add(a2_117826, Value(0.07)), Value(0.02)})}), TX(18342), Value(0.012)}; invoke(t290536, NM(204), SITE(194906), t290537, uint32_t(3)); }); });
}
(void)({ const Value t290538 = p_117822; ({ const Value t290539[] = {listed({listed({Value(1.93), Value(0.1)}), listed({Value(3.18), Value(0.08)})}), TX(1771), Value(0.02)}; invoke(t290538, NM(204), SITE(194907), t290539, uint32_t(3)); }); });
if (truthy(({ const Value t290540 = q2_117824; ({ const Value t290541[] = {TX(3298), TX(3210)}; invoke(t290540, NM(4335), SITE(194908), t290541, uint32_t(2)); }); }))) {
{
(void)({ const Value t290542 = p_117822; ({ const Value t290543[] = {Value(1.32), Value(0.0), Value(function(w22329, "", 1, {}, 2))}; invoke(t290542, NM(419), SITE(194909), t290543, uint32_t(3)); }); });
}
}
return undefined;
}
// live 184526
Value w22412(const Call& c) { Globals& G = *now_; (void)c;     Value p_118074 = c[0]; Value t_118075 = c[1]; Value q3_118076 = c[2]; 
(void)({ const Value t291168 = p_118074; ({ const Value t291169[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(18218), Value(0.022)}; invoke(t291168, NM(204), SITE(195200), t291169, uint32_t(3)); }); });
(void)({ const Value t291170 = p_118074; ({ const Value t291171[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(18225), Value(0.007)}; invoke(t291170, NM(204), SITE(195201), t291171, uint32_t(3)); }); });
(void)({ const Value t291172 = p_118074; ({ const Value t291173[] = {Value(0.72), Value((-0.05)), Value(function(w22413, "", 1, {}, 2))}; invoke(t291172, NM(419), SITE(195202), t291173, uint32_t(3)); }); });
(void)({ const Value t291174 = q3_118076; ({ const Value t291175[] = {p_118074, t_118075, TX(2557), Value(1.25), made(SHAPE(3101), {Value(1.0), TX(1224), TX(1224), Value(1.05), made(SHAPE(1575), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t291176[] = {Value((num(t_118075) * 0.8))}; call(G.sin11_6321, undefined, t291176, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t291174, NM(2149), SITE(195203), t291175, uint32_t(5)); }); });
(void)({ const Value t291177[] = {p_118074, t_118075, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_6315, undefined, t291177, uint32_t(6)); });
return undefined;
}
// wrist 184762
Value w22460(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118231 = c[0]; 
return ({ const Value t291591[] = {Value(0.86), Value(0.0), Value(function(w22461, "", 3, {}, 2)), made(SHAPE(3091), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(4986), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w22463, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291591, uint32_t(4)); });
}
// what 184792
Value w22468(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118258 = c[0]; Value h4_118259 = c[1]; 
(void)({ const Value t291644 = p2_118258; ({ const Value t291645[] = {add(element(h4_118259, 0.0), Value(0.055)), Value((num(element(h4_118259, 1.0)) - 0.08)), Value(0.08), Value(0.19), TX(17819), G.INK22_6318, Value(0.012), Value(0.003)}; invoke(t291644, NM(158), SITE(195418), t291645, uint32_t(8)); }); });
(void)({ const Value t291646 = p2_118258; ({ const Value t291647[] = {add(element(h4_118259, 0.0), Value(0.055)), add(element(h4_118259, 1.0), Value(0.1)), Value(0.08), Value(0.035), TX(1771), G.INK22_6318, Value(0.006), Value(0.003)}; invoke(t291646, NM(158), SITE(195419), t291647, uint32_t(8)); }); });
return undefined;
}
// function 184861
Value w22486(const Call& c) { Globals& G = *now_; (void)c;     Value p_118302 = c[0]; Value w_118303 = c[1]; Value h4_118304 = c[2]; 
(void)({ const Value t291750 = p_118302; ({ const Value t291751[] = {Value((-0.1)), Value((-0.1)), add(w_118303, Value(0.2)), add(h4_118304, Value(0.2)), ({ const Value t291752 = p_118302; ({ const Value t291753[] = {Value(0.0), Value(0.0), Value(0.0), h4_118304, listed({Value(0.0), TX(17906)}), listed({Value(1.0), TX(18524)})}; invoke(t291752, NM(266), SITE(195474), t291753, uint32_t(6)); }); }), Value(0.0)}; invoke(t291750, NM(158), SITE(195475), t291751, uint32_t(6)); }); });
{ double i_118306 = 0.0;
for (; (i_118306 < 90.0); (i_118306 = (i_118306 + 1.0))) {
(void)({ const Value t291755 = p_118302; ({ const Value t291756[] = {Value((num(({ const Value t291757[] = {Value(i_118306), Value(1.0)}; call(G.hash_264, undefined, t291757, uint32_t(2)); })) * num(w_118303))), Value((num(({ const Value t291758[] = {Value(i_118306), Value(2.0)}; call(G.hash_264, undefined, t291758, uint32_t(2)); })) * num(h4_118304))), Value(0.012), Value(0.006), (truthy(Jmod(i_118306, 2.0)) ? TX(18525) : TX(18526)), Value(0.0)}; invoke(t291755, NM(247), SITE(195476), t291756, uint32_t(6)); }); });
} }
double y_118305 = (num(h4_118304) / 2.0);
(void)({ const Value t291759 = p_118302; ({ const Value t291760[] = {Value(0.46), Value((y_118305 - 0.16)), Value(0.3), Value(0.05), TX(18527), Value(0.0)}; invoke(t291759, NM(247), SITE(195477), t291760, uint32_t(6)); }); });
(void)({ const Value t291761 = p_118302; ({ const Value t291762[] = {listed({listed({Value(0.2), Value((y_118305 - 0.16))}), listed({Value(0.72), Value((y_118305 - 0.17))}), listed({Value(0.69), Value((y_118305 + 0.15))}), listed({Value(0.24), Value((y_118305 + 0.16))})}), TX(18528), G.INK22_6318, Value(0.003)}; invoke(t291761, NM(254), SITE(195478), t291762, uint32_t(4)); }); });
(void)({ const Value t291763 = p_118302; ({ const Value t291764[] = {listed({listed({Value(0.2), Value((y_118305 - 0.16))}), listed({Value(0.72), Value((y_118305 - 0.17))}), listed({Value(0.715), Value((y_118305 - 0.12))}), listed({Value(0.207), Value((y_118305 - 0.11))})}), TX(18529), Value(0.0)}; invoke(t291763, NM(254), SITE(195479), t291764, uint32_t(3)); }); });
(void)({ const Value t291765 = p_118302; ({ const Value t291766[] = {listed({listed({Value(0.38), Value(y_118305)}), listed({Value(0.54), Value(y_118305)})}), TX(5634), Value(0.0035)}; invoke(t291765, NM(204), SITE(195480), t291766, uint32_t(3)); }); });
(void)({ const Value t291767 = p_118302; ({ const Value t291768[] = {listed({listed({Value(0.46), Value((y_118305 - 0.08))}), listed({Value(0.46), Value((y_118305 + 0.08))})}), TX(5634), Value(0.0035)}; invoke(t291767, NM(204), SITE(195481), t291768, uint32_t(3)); }); });
(void)({ const Value t291769 = p_118302; ({ const Value t291770[] = {TX(18530), Value(0.46), Value((y_118305 - 0.145)), Value(0.036), TX(4097)}; invoke(t291769, NM(153), SITE(195482), t291770, uint32_t(5)); }); });
return undefined;
}
// menu 184932
Value w22501(const Call& c) { Globals& G = *now_; (void)c;     Value q2_118352 = c[0]; 
return ({ const Value t291856[] = {Value(0.84), Value(0.0), Value(function(w22502, "", 4, {}, 2)), made(SHAPE(3091), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(1043), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4673), Value((-12.0)), Value(0.7)})}), Value(function(w22505, "live", 3, {}, 2))})}; call(G.FLAT3_6361, undefined, t291856, uint32_t(4)); });
}
// live 185226
Value w22563(const Call& c) { Globals& G = *now_; (void)c;     Value p_118543 = c[0]; Value t_118544 = c[1]; Value q3_118545 = c[2]; 
Value y_118546 = get(q3_118545, NM(221), SITE(195734));
(void)({ Value t292304 = ({ const Value t292301[] = {q3_118545, Value(1.25)}; call(G.pit2_6366, undefined, t292301, uint32_t(2)); }); f6593(p_118543, TX(3014), 0.62, t292304, 1.25, made(SHAPE(3126), {t_118544, TX(4962), ({ const Value t292302 = q3_118545; ({ const Value t292303[] = {TX(3014), t_118544}; invoke(t292302, NM(2467), SITE(195735), t292303, uint32_t(2)); }); }), ((Jmod(num(t_118544), 6.0) < 3.4) ? TX(2962) : TX(2)), Value((-0.8)), (less(t_118544, Value(5.0), 1) ? TX(4922) : TX(2))})); });
{ double i_118547 = 0.0;
for (; (i_118547 < 14.0); (i_118547 = (i_118547 + 1.0))) {
{
double u_118548 = Jmod(num(({ double t292307 = (num(t_118544) * 0.04); add(Value(t292307), ({ const Value t292306[] = {Value(i_118547), Value(5.0)}; call(G.hash_264, undefined, t292306, uint32_t(2)); })); })), 1.0);
(void)({ const Value t292308 = p_118543; ({ const Value t292309[] = {Value(({ double t292313 = (0.5 + (0.9 * num(({ const Value t292310[] = {Value(i_118547), Value(1.0)}; call(G.hash_264, undefined, t292310, uint32_t(2)); })))); (t292313 + (0.05 * num(({ const Value t292311[] = {Value(({ double t292312 = (num(t_118544) * 0.5); (t292312 + i_118547); }))}; call(G.sin11_6321, undefined, t292311, uint32_t(1)); })))); })), Value((num(y_118546) * u_118548)), Value(0.004), TX(18607), Value(0.0)}; invoke(t292308, NM(143), SITE(195736), t292309, uint32_t(5)); }); });
}
} }
return undefined;
}
// scene 185534
Value w22603(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t292757 = listOf(c[0]); Value name_118661 = element(t292757, 1.0); Value t292758 = element(t292757, 2.0); if (t292758.undef()) t292758 = TX(2); Value here3_118662 = t292758; 
(void)({ const Value t292759 = name_118661; set(self, NM(200), t292759, SITE(196188)); t292759; });
(void)({ Value t292763 = get(self, NM(1505), SITE(196193)); ({ const Value t292762 = ({ const Value t292760 = self; ({ const Value t292761[] = {get(self, NM(804), SITE(196189)), name_118661, get(self, NM(1720), SITE(196190)), get(self, NM(54), SITE(196191))}; invoke(t292760, NM(731), SITE(196192), t292761, uint32_t(4)); }); }); set(t292763, NM(595), t292762, SITE(196194)); t292762; }); });
(void)({ Value t292765 = get(get(self, NM(1505), SITE(196195)), NM(248), SITE(196196)); ({ const Value t292764 = add(name_118661, Value(chance())); set(t292765, NM(214), t292764, SITE(196197)); t292764; }); });
(void)({ const Value t292766 = get(self, NM(1505), SITE(196198)); ({ const Value t292767[] = {name_118661, here3_118662}; invoke(t292766, NM(1913), SITE(196199), t292767, uint32_t(2)); }); });
return undefined;
}
// close 185608
Value w22613(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(132), SITE(196311)))) {
return undefined;
}
(void)({ const bool t292851 = false; set(self, NM(132), Value(t292851), SITE(196312)); t292851; });
(void)({ Value t292853; t292853 = ({ const Value t292854 = get(get(self, NM(3778), SITE(196313)), NM(1075), SITE(196314)); if (t292854.none()) goto L292852; invoke(t292854, NM(4289), SITE(196315), nullptr, uint32_t(0)); }); L292852: t292853; });
(void)({ Value t292856; t292856 = ({ const Value t292857 = get(get(self, NM(3778), SITE(196316)), NM(2348), SITE(196317)); if (t292857.none()) goto L292855; invoke(t292857, NM(1112), SITE(196318), nullptr, uint32_t(0)); }); L292855: t292856; });
(void)({ const Value t292858 = get(get(self, NM(350), SITE(196319)), NM(18), SITE(196320)); ({ const Value t292859[] = {TX(18625)}; invoke(t292858, NM(2549), SITE(196321), t292859, uint32_t(1)); }); });
(void)({ const Value t292860 = get(self, NM(113), SITE(196322)); invoke(t292860, NM(2549), SITE(196323), nullptr, uint32_t(0)); });
(void)({ Value t292862; t292862 = ({ const Value t292863 = get(self, NM(3778), SITE(196324)); const Value t292864 = get(t292863, NM(2456), SITE(196325)); if (t292864.none()) goto L292861; ({ const Value t292865[] = {get(self, NM(2196), SITE(196326))}; call(t292864, t292863, t292865, uint32_t(1)); }); }); L292861: t292862; });
return undefined;
}
// function 185759
Value w22659(const Call& c) { (void)c;     Value b_118817 = c[0]; 
return (equal(b_118817, TX(1467)) ? TX(1467) : TX(2968));
}
// function 186201
Value w22735(const Call& c) { Globals& G = *now_; (void)c;     Value p2_119119 = c[0]; 
(void)({ const Value t293816[] = {p2_119119, Value(0.0), Value(1.0), Value(0.74)}; call(G.table10_6415, undefined, t293816, uint32_t(4)); });
(void)({ const Value t293817 = p2_119119; ({ const Value t293818[] = {Value(0.3), Value(0.74), Value(function(w22736, "", 1, {}, 2))}; invoke(t293817, NM(419), SITE(196936), t293818, uint32_t(3)); }); });
(void)({ const Value t293819 = p2_119119; ({ const Value t293820[] = {Value(0.62), Value(0.74), Value(function(w22737, "", 1, {}, 2))}; invoke(t293819, NM(419), SITE(196937), t293820, uint32_t(3)); }); });
return undefined;
}
// j 186247
double f22746(double a2_119147, double k_119148, Value t_119142) { Globals& G = *now_; if (missing(k_119148)) k_119148 = 1.0; 
return ((0.008 * k_119148) * num(({ const Value t293876[] = {Value(((num(t_119142) * 9.0) + a2_119147))}; call(G.sin12_6404, undefined, t293876, uint32_t(1)); })));
}
// function 186849
Value w22842(const Call& c) { (void)c;   const Value c2_119327 = c.fn->held_()[0];  Value x_119333 = c[0]; 
return Value(({ Value t294650 = get(x_119333, NM(50), SITE(197636)); equal(t294650, get(c2_119327, NM(456), SITE(197637))); }));
}
// function 186983
Value w22865(const Call& c) { (void)c;   const Value e_119365 = c.fn->held_()[0];  Value t_119381 = c[0]; 
return ({ const Value t294883 = get(e_119365, NM(82), SITE(197962)); ({ const Value t294884[] = {t_119381}; invoke(t294883, NM(306), SITE(197963), t294884, uint32_t(1)); }); });
}
// function 186990
Value w22875(const Call& c) { (void)c;   const Value span7_119392 = c.fn->held_()[0]; const Value pts3_119390 = c.fn->held_()[1];  Value p_119403 = c[0]; 
return listed({Value((({ Value t294951 = element(p_119403, 0.0); (num(t294951) - f22869(Value(0.0), pts3_119390)); }) / num(span7_119392))), Value((({ Value t294952 = element(p_119403, 1.0); (num(t294952) - f22869(Value(1.0), pts3_119390)); }) / num(span7_119392)))});
}
// info 187050
Value w22900(const Call& c) { (void)c;   const Value all6_119459 = c.fn->held_()[0];  Value i_119463 = c[0]; 
return ({ const Value t295096 = all6_119459; ({ const Value t295097[] = {Value(function(w22901, "", 1, {i_119463}, 2))}; invoke(t295096, NM(381), SITE(198154), t295097, uint32_t(1)); }); });
}
// function 187147
Value w22949(const Call& c) { (void)c;      
return TX(2);
}
// function 187725
Value w23066(const Call& c) { Globals& G = *now_; (void)c;   const Value g_119773 = c.fn->held_()[0]; const Value k_119774 = c.fn->held_()[1];  Value __119775 = c[0]; Value n3_119776 = c[1]; 
return ({ const Value t296181[] = {g_119773, Value((num(n3_119776) * num(k_119774)))}; call(G.along2_5004, undefined, t296181, uint32_t(2)); });
}
// f2 187802
Value w23070(const Call& c) { (void)c;     Value v_119784 = c[0]; Value t296208 = c[1]; if (t296208.undef()) t296208 = Value(3.0); Value d_119785 = t296208; 
return (looseEqual(v_119784, null) ? TX(2) : ({ const Value t296209 = v_119784; ({ const Value t296210[] = {d_119785}; invoke(t296209, NM(195), SITE(199277), t296210, uint32_t(1)); }); }));
}
// function 189228
Value w23275(const Call& c) { (void)c;     Value c2_120037 = c[0]; 
return glue({TX(14176), ({ const Value t297411 = c2_120037; ({ const Value t297412[] = {Value(0.0)}; invoke(t297411, NM(172), SITE(200371), t297412, uint32_t(1)); }); }), TX(337)});
}
// function 189277
Value w23309(const Call& c) { Globals& G = *now_; (void)c;     const Value t297642 = listOf(c[0]); Value k_120086 = element(t297642, 0.0); Value n3_120087 = element(t297642, 1.0); 
return (equal(k_120086, TX(5261)) ? ({ const Value t297643[] = {TX(5261), n3_120087, get(G.S36_6506, NM(2506), SITE(200577)), Value(1.4)}; call(G.slide3_6747, undefined, t297643, uint32_t(4)); }) : (equal(k_120086, TX(1096)) ? ({ const Value t297645 = ({ const Value t297644[] = {k_120086, n3_120087, element(get(G.S36_6506, NM(787), SITE(200578)), k_120086), Value(1.0)}; call(G.slide3_6747, undefined, t297644, uint32_t(4)); }); ({ const Value t297646[] = {regex(TX(19471), ""), glue({TX(19472), Value((truthy(get(get(G.S36_6506, NM(787), SITE(200581)), NM(2507), SITE(200582))) ? std::log2(num(get(get(G.S36_6506, NM(787), SITE(200579)), NM(2507), SITE(200580)))) : (-1.1))), TX(18855)})}; invoke(t297645, NM(1642), SITE(200583), t297646, uint32_t(2)); }); }) : ({ const Value t297647[] = {k_120086, n3_120087, element(get(G.S36_6506, NM(787), SITE(200584)), k_120086), Value(1.6)}; call(G.slide3_6747, undefined, t297647, uint32_t(4)); })));
}
// way3 189309
Value w23329(const Call& c) { Globals& G = *now_; (void)c;     Value w_120115 = c[0]; 
return glue({TX(19599), w_120115, TX(19600), element(G.TURN2_6762, w_120115), TX(19601)});
}
// function 189538
Value w23395(const Call& c) { Globals& G = *now_; (void)c;     Value e_120188 = c[0]; 
{
Value q2_120194 = ({ Value t298143; t298143 = ({ const Value t298146 = ({ const Value t298144 = get(e_120188, NM(3799), SITE(201002)); ({ const Value t298145[] = {TX(19684)}; invoke(t298144, NM(3800), SITE(201003), t298145, uint32_t(1)); }); }); if (t298146.none()) goto L298142; get(t298146, NM(80), SITE(201004)); }); L298142: t298143; });
if (equal(({ Value t298148; t298148 = ({ const Value t298149 = q2_120194; if (t298149.none()) goto L298147; get(t298149, NM(254), SITE(201005)); }); L298147: t298148; }), TX(2989))) {
return call(G.toStart_6819, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t298162 = (equal(({ Value t298151; t298151 = ({ const Value t298152 = q2_120194; if (t298152.none()) goto L298150; get(t298152, NM(254), SITE(201006)); }); L298150: t298151; }), TX(7579)) || equal(({ Value t298154; t298154 = ({ const Value t298155 = q2_120194; if (t298155.none()) goto L298153; get(t298155, NM(254), SITE(201007)); }); L298153: t298154; }), TX(369))); t298162 ? Value(t298162) : ({ const bool t298161 = equal(({ Value t298157; t298157 = ({ const Value t298158 = q2_120194; if (t298158.none()) goto L298156; get(t298158, NM(254), SITE(201008)); }); L298156: t298157; }), TX(3039)); !t298161 ? Value(t298161) : ({ const Value t298159 = G.evening2_6722; ({ const Value t298160[] = {get(q2_120194, NM(188), SITE(201009))}; invoke(t298159, NM(4285), SITE(201010), t298160, uint32_t(1)); }); }); }); }))) {
{
if (equal(get(q2_120194, NM(254), SITE(201011)), TX(7579))) {
(void)({ const Value t298163 = G.evening2_6722; ({ const Value t298164[] = {get(q2_120194, NM(188), SITE(201012))}; invoke(t298163, NM(4313), SITE(201013), t298164, uint32_t(1)); }); });
}
if (equal(get(q2_120194, NM(254), SITE(201014)), TX(369))) {
(void)({ Value t298166 = G.evening2_6722; ({ const double t298165 = num(get(q2_120194, NM(188), SITE(201015))); set(t298166, NM(616), Value(t298165), SITE(201016)); t298165; }); });
}
(void)(G.openK_6716 = TX(2));
(void)f6683(TX(2989), Value(true));
return f6687();
}
}
if ((equal(({ Value t298168; t298168 = ({ const Value t298169 = q2_120194; if (t298169.none()) goto L298167; get(t298169, NM(254), SITE(201017)); }); L298167: t298168; }), TX(9178)) || equal(({ Value t298171; t298171 = ({ const Value t298172 = q2_120194; if (t298172.none()) goto L298170; get(t298172, NM(254), SITE(201018)); }); L298170: t298171; }), TX(19685)))) {
{
if (equal(get(q2_120194, NM(254), SITE(201019)), TX(9178))) {
(void)({ Value t298174 = G.pick6_6810; ({ const Value t298173 = get(q2_120194, NM(188), SITE(201020)); set(t298174, NM(116), t298173, SITE(201021)); t298173; }); });
} else {
(void)({ Value t298176 = get(G.pick6_6810, NM(1805), SITE(201023)); Value t298177 = get(G.pick6_6810, NM(79), SITE(201024)); ({ const Value t298175 = get(q2_120194, NM(188), SITE(201022)); put(t298176, t298177, t298175); t298175; }); });
}
(void)(G.openK_6716 = TX(2));
(void)call(G.keepPick_6811, undefined, nullptr, uint32_t(0));
return f6683(TX(2989), Value(true));
}
}
if (truthy(({ Value t298179; t298179 = ({ const Value t298181 = ({ const Value t298180 = q2_120194; if (t298180.none()) goto L298178; get(t298180, NM(254), SITE(201025)); }); ({ const Value t298182[] = {TX(19686)}; invoke(t298181, NM(380), SITE(201026), t298182, uint32_t(1)); }); }); L298178: t298179; }))) {
{
(void)({ Value t298186 = G.pick6_6810; Value t298187 = ({ const Value t298183 = get(q2_120194, NM(254), SITE(201028)); ({ const Value t298184[] = {Value(5.0)}; invoke(t298183, NM(232), SITE(201029), t298184, uint32_t(1)); }); }); ({ const double t298185 = num(get(q2_120194, NM(188), SITE(201027))); put(t298186, t298187, Value(t298185)); t298185; }); });
(void)(G.openK_6716 = TX(2));
(void)call(G.keepPick_6811, undefined, nullptr, uint32_t(0));
return f6683(TX(2989), Value(true));
}
}
if (equal(({ Value t298189; t298189 = ({ const Value t298190 = q2_120194; if (t298190.none()) goto L298188; get(t298190, NM(254), SITE(201030)); }); L298188: t298189; }), TX(3891))) {
{
if (({ double t298191 = num(get(G.tour_6800, NM(1428), SITE(201031))); !(t298191 == num(get(q2_120194, NM(188), SITE(201032)))); })) {
(void)call(G.togThree_6690, undefined, nullptr, uint32_t(0));
}
return f6683(G.sheet9_6711, Value(true));
}
}
}
if (truthy(({ const Value t298195 = ({ const Value t298192 = G.openK_6716; !truthy(t298192) ? t298192 : Value(!equal(G.sheet9_6711, TX(3466))); }); !truthy(t298195) ? t298195 : Value(!truthy(({ const Value t298193 = get(e_120188, NM(3799), SITE(201033)); ({ const Value t298194[] = {TX(5095)}; invoke(t298193, NM(3800), SITE(201034), t298194, uint32_t(1)); }); }))); }))) {
{
(void)(G.openK_6716 = TX(2));
return f6683(G.sheet9_6711, Value(true));
}
}
Value b_120189 = ({ const Value t298196 = get(e_120188, NM(3799), SITE(201035)); ({ const Value t298197[] = {TX(19684)}; invoke(t298196, NM(3800), SITE(201036), t298197, uint32_t(1)); }); });
if (!truthy(b_120189)) {
return undefined;
}
const Value t298198 = get(b_120189, NM(80), SITE(201037)); needObject(t298198); Value p_120190 = get(t298198, NM(254), SITE(201038)); Value v_120191 = get(t298198, NM(188), SITE(201039)); const Value t298201 = listOf(({ const Value t298199 = p_120190; ({ const Value t298200[] = {TX(2852)}; invoke(t298199, NM(20), SITE(201040), t298200, uint32_t(1)); }); })); Value g_120192 = element(t298201, 0.0); Value k_120193 = element(t298201, 1.0);
if (equal(p_120190, TX(243))) {
{
if ((equal(G.sheet9_6711, TX(3466)) && equal(G.openK_6716, v_120191))) {
{
(void)(G.openK_6716 = TX(2));
return f6683(G.sheet9_6711, Value(true));
}
}
(void)(G.openK_6716 = v_120191);
(void)(G.openG_6717 = ({ const Value t298202[] = {v_120191, get(element(G.OPT_6718, v_120191), NM(132), SITE(201041))}; call(G.groupOf_6740, undefined, t298202, uint32_t(2)); }));
return f6683(G.sheet9_6711, Value(true));
}
}
if (equal(p_120190, TX(1889))) {
{
(void)(G.openG_6717 = (equal(G.openG_6717, v_120191) ? TX(2) : v_120191));
return f6683(G.sheet9_6711, Value(true));
}
}
if (equal(p_120190, TX(18631))) {
{
(void)({ const Value t298203 = G.more7_6719; ({ const Value t298204[] = {v_120191}; invoke(t298203, NM(241), SITE(201042), t298204, uint32_t(1)); }); });
return f6683(G.sheet9_6711, Value(true));
}
}
if ((!equal(p_120190, TX(255)) && !(equal(p_120190, TX(1352)) && equal(G.sheet9_6711, TX(3466))))) {
(void)(G.openK_6716 = TX(2));
}
if (equal(p_120190, TX(5265))) {
{
(void)(G.asking_6750 = (G.chosen_6751 = null));
(void)({ const Value t298205 = null; set(G.pad2_6847, NM(1030), t298205, SITE(201043)); t298205; });
return f6683(G.sheet9_6711, undefined);
}
}
if (equal(p_120190, TX(19687))) {
{
(void)(G.asking_6750 = (equal(G.asking_6750, v_120191) ? null : v_120191));
(void)({ const Value t298206 = null; set(G.pad2_6847, NM(1030), t298206, SITE(201044)); t298206; });
if (truthy(G.asking_6750)) {
(void)({ const Value t298207 = G.pad2_6847; ({ const Value t298208[] = {Value(function(w23396, "", 1, {}, 2))}; invoke(t298207, NM(2055), SITE(201045), t298208, uint32_t(1)); }); });
}
}
}
if (equal(p_120190, TX(19688))) {
{
(void)({ Value t298212 = G.rum_6846; ({ const Value t298211 = ({ const Value t298210 = ({ Value t298209 = G.POWER3_5311; element(t298209, get(get(G.S36_6506, NM(2533), SITE(201046)), NM(3548), SITE(201047))); }); truthy(t298210) ? t298210 : Value(1.0); }); set(t298212, NM(1506), t298211, SITE(201048)); t298211; }); });
(void)({ const Value t298213 = G.rum_6846; invoke(t298213, NM(231), SITE(201049), nullptr, uint32_t(0)); });
(void)({ const bool t298214 = true; set(G.rum_6846, NM(2280), Value(t298214), SITE(201050)); t298214; });
}
}
if (equal(p_120190, TX(19689))) {
{
Value c2_120200 = ({ const Value t298215 = G.store4_4979; ({ const Value t298216[] = {TX(102), Value(object())}; invoke(t298215, NM(197), SITE(201051), t298216, uint32_t(2)); }); });
(void)eraseName(c2_120200, NM(16));
(void)({ const Value t298217 = G.store4_4979; ({ const Value t298218[] = {TX(102), c2_120200}; invoke(t298217, NM(200), SITE(201052), t298218, uint32_t(2)); }); });
(void)f6711();
}
}
if (equal(p_120190, TX(2593))) {
(void)(G.chosen_6751 = (equal(G.chosen_6751, v_120191) ? null : v_120191));
}
if (equal(p_120190, TX(19690))) {
{
Value m3_120201 = ({ const Value t298219 = global(NM(51), SITE(201053)); ({ const Value t298220[] = {({ const Value t298223 = ({ const Value t298221 = global(NM(51), SITE(201054)); ({ const Value t298222[] = {get(G.pad2_6847, NM(16), SITE(201055))}; invoke(t298221, NM(52), SITE(201056), t298222, uint32_t(1)); }); }); ({ const Value t298224[] = {Value(function(w23399, "", 1, {}, 2))}; invoke(t298223, NM(16), SITE(201057), t298224, uint32_t(1)); }); })}; invoke(t298219, NM(1344), SITE(201058), t298220, uint32_t(1)); }); });
if (truthy(v_120191)) {
(void)({ const Value t298228 = ({ const Value t298227 = ({ Arr* t298225 = array(2); spread(t298225, ({ const Value t298226[] = {element(m3_120201, v_120191)}; call(G.codes_5299, undefined, t298226, uint32_t(1)); })); t298225->push(G.chosen_6751); Value{t298225}; }); invoke(t298227, NM(17), SITE(201059), nullptr, uint32_t(0)); }); put(m3_120201, v_120191, t298228); t298228; });
}
(void)({ const Value t298229[] = {made(SHAPE(3202), {m3_120201})}; call(G.padPut_6777, undefined, t298229, uint32_t(1)); });
}
}
if (equal(g_120192, TX(102))) {
{
if ((equal(k_120193, TX(19691)) || equal(k_120193, TX(19692)))) {
(void)({ const Value t298230[] = {({ Obj* t298231 = object(2); { const Name k_ = nameOf(k_120193); t298231->put(k_, Value(num(v_120191))); } t298231->put(NM(16), Value(object())); Value{t298231}; })}; call(G.padPut_6777, undefined, t298230, uint32_t(1)); });
} else {
(void)({ const Value t298232[] = {({ Obj* t298233 = object(1); { const Name k_ = nameOf(k_120193); t298233->put(k_, (equal(k_120193, TX(2838)) ? v_120191 : Value(num(v_120191)))); } Value{t298233}; })}; call(G.padPut_6777, undefined, t298232, uint32_t(1)); });
}
}
}
if (equal(p_120190, TX(3212))) {
return ({ const Value t298237 = f6683(v_120191, Value(true)); truthy(t298237) ? t298237 : Value(({ const double t298236 = 0.0; set(({ const Value t298234 = G.shEl_6713; ({ const Value t298235[] = {TX(5096)}; invoke(t298234, NM(2542), SITE(201060), t298235, uint32_t(1)); }); }), NM(2543), Value(t298236), SITE(201061)); t298236; })); });
}
if (equal(p_120190, TX(19693))) {
{
if (truthy(({ const Value t298238 = G.shown2_6715; ({ const Value t298239[] = {v_120191}; invoke(t298238, NM(58), SITE(201062), t298239, uint32_t(1)); }); }))) { (void)({ const Value t298240 = G.shown2_6715; ({ const Value t298241[] = {v_120191}; invoke(t298240, NM(537), SITE(201063), t298241, uint32_t(1)); }); });
 } else { (void)({ const Value t298242 = G.shown2_6715; ({ const Value t298243[] = {v_120191}; invoke(t298242, NM(241), SITE(201064), t298243, uint32_t(1)); }); });
 }
Value n3_120205 = ({ const Value t298244 = G.shEl_6713; ({ const Value t298245[] = {glue({TX(19694), v_120191, TX(14309)})}; invoke(t298244, NM(2542), SITE(201065), t298245, uint32_t(1)); }); });
(void)({ const bool t298248 = !truthy(({ const Value t298246 = G.shown2_6715; ({ const Value t298247[] = {v_120191}; invoke(t298246, NM(58), SITE(201066), t298247, uint32_t(1)); }); })); set(n3_120205, NM(1120), Value(t298248), SITE(201067)); t298248; });
(void)({ const Value t298249 = b_120189; ({ const Value t298250[] = {TX(19695), ({ const Value t298251 = G.shown2_6715; ({ const Value t298252[] = {v_120191}; invoke(t298251, NM(58), SITE(201068), t298252, uint32_t(1)); }); })}; invoke(t298249, NM(81), SITE(201069), t298250, uint32_t(2)); }); });
return undefined;
}
}
if (equal(g_120192, TX(67))) {
{
(void)({ Value t298254 = get(G.S36_6506, NM(2467), SITE(201070)); ({ const double t298253 = num(v_120191); put(t298254, k_120193, Value(t298253)); t298253; }); });
(void)({ const Value t298255 = G.store4_4979; ({ const Value t298256[] = {TX(67), get(G.S36_6506, NM(2467), SITE(201071))}; invoke(t298255, NM(200), SITE(201072), t298256, uint32_t(2)); }); });
(void)({ const Value t298257 = G.pa_6488; ({ const Value t298258[] = {get(G.S36_6506, NM(2467), SITE(201073))}; invoke(t298257, NM(2541), SITE(201074), t298258, uint32_t(1)); }); });
(void)f6646();
if (!equal(k_120193, TX(4862))) {
(void)({ const Value t298259[] = {Value(function(w23401, "", 0, {}, 2)), Value(250.0)}; call(global(NM(588), SITE(201075)), undefined, t298259, uint32_t(2)); });
}
}
}
if ((equal(p_120190, TX(19696)) && !truthy(({ const Value t298260 = get(b_120189, NM(18), SITE(201076)); ({ const Value t298261[] = {TX(2519)}; invoke(t298260, NM(2520), SITE(201077), t298261, uint32_t(1)); }); })))) {
{
(void)f6644();
(void)({ const Value t298262 = G.drivers_4981; ({ const Value t298263[] = {Value(num(v_120191))}; invoke(t298262, NM(797), SITE(201078), t298263, uint32_t(1)); }); });
return ({ const Value t298264 = global(NM(2755), SITE(201079)); invoke(t298264, NM(4373), SITE(201080), nullptr, uint32_t(0)); });
}
}
if (equal(p_120190, TX(19697))) {
{
(void)f6644();
(void)({ const Value t298265 = G.drivers_4981; ({ const Value t298266[] = {TX(2)}; invoke(t298265, NM(241), SITE(201081), t298266, uint32_t(1)); }); });
return ({ const Value t298267 = global(NM(2755), SITE(201082)); invoke(t298267, NM(4373), SITE(201083), nullptr, uint32_t(0)); });
}
}
if (equal(p_120190, TX(19698))) {
{
if (!truthy(G.sureD_6788)) {
(void)(G.sureD_6788 = ({ const Value t298268[] = {Value(function(w23402, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(588), SITE(201084)), undefined, t298268, uint32_t(2)); }));
} else {
{
(void)({ const Value t298269[] = {G.sureD_6788}; call(global(NM(1291), SITE(201085)), undefined, t298269, uint32_t(1)); });
(void)(G.sureD_6788 = Value(0.0));
(void)({ Value t298271 = G.S36_6506; ({ const Value t298270 = ({ 0.0; undefined; }); set(t298271, NM(2497), t298270, SITE(201086)); t298270; }); });
(void)({ const Value t298272 = G.drivers_4981; ({ const Value t298273[] = {get(get(G.drivers_4981, NM(586), SITE(201087)), NM(50), SITE(201088))}; invoke(t298272, NM(2549), SITE(201089), t298273, uint32_t(1)); }); });
return ({ const Value t298274 = global(NM(2755), SITE(201090)); invoke(t298274, NM(4373), SITE(201091), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_120190, TX(2522))) {
{
(void)({ const Value t298275[] = {glue({TX(19699), get(get(G.drivers_4981, NM(586), SITE(201093)), NM(65), SITE(201094)), TX(14558)}), ({ const Value t298276 = G.drivers_4981; invoke(t298276, NM(3605), SITE(201095), nullptr, uint32_t(0)); })}; call(global(NM(4391), SITE(201092)), undefined, t298275, uint32_t(2)); });
}
}
if (equal(p_120190, TX(19700))) {
{
(void)({ const Value t298277[] = {Value(function(w23403, "", 1, {b_120189}, 2))}; call(global(NM(4392), SITE(201096)), undefined, t298277, uint32_t(1)); });
return undefined;
}
}
if (equal(p_120190, TX(19468))) {
{
(void)({ Value t298279 = G.S36_6506; ({ const double t298278 = num(v_120191); set(t298279, NM(2512), Value(t298278), SITE(201097)); t298278; }); });
(void)({ const Value t298280 = G.store4_4979; ({ const Value t298281[] = {TX(19468), get(G.S36_6506, NM(2512), SITE(201098))}; invoke(t298280, NM(200), SITE(201099), t298281, uint32_t(2)); }); });
if (!truthy(get(G.S36_6506, NM(2512), SITE(201100)))) {
(void)f6650(Value(true));
}
(void)f6646();
}
}
if (equal(p_120190, TX(3211))) {
(void)f6680(Value(num(v_120191)), undefined);
}
if (equal(g_120192, TX(19701))) {
(void)f6679(k_120193, Value(num(v_120191)));
}
if (truthy(({ const Value t298287 = ({ const Value t298286 = ({ const Value t298285 = ({ const Value t298284 = get(G.S36_6506, NM(440), SITE(201101)); !truthy(t298284) ? t298284 : ({ const Value t298282 = listed({TX(2544), TX(3039), TX(19269), TX(3618), TX(5062), TX(19702)}); ({ const Value t298283[] = {p_120190}; invoke(t298282, NM(306), SITE(201102), t298283, uint32_t(1)); }); }); }); !truthy(t298285) ? t298285 : Value(!equal(v_120191, TX(4895))); }); !truthy(t298286) ? t298286 : Value(!equal(v_120191, TX(19258))); }); !truthy(t298287) ? t298287 : Value(!equal(v_120191, TX(19348))); }))) {
return undefined;
}
if ((equal(p_120190, TX(5008)) && !truthy(get(G.S36_6506, NM(440), SITE(201103))))) {
(void)f6633(v_120191, undefined);
}
if (equal(p_120190, TX(2544))) {
{
(void)({ Value t298291 = G.S36_6506; ({ const double t298290 = ({ Value t298289 = G.S36_6506; ({ const double t298288 = num(v_120191); set(t298289, NM(1431), Value(t298288), SITE(201104)); t298288; }); }); set(t298291, NM(363), Value(t298290), SITE(201105)); t298290; }); });
(void)({ const Value t298292 = G.store4_4979; ({ const Value t298293[] = {TX(2544), get(G.S36_6506, NM(363), SITE(201106))}; invoke(t298292, NM(200), SITE(201107), t298293, uint32_t(2)); }); });
(void)f6638(undefined);
if (equal(get(G.S36_6506, NM(348), SITE(201108)), TX(227))) {
(void)({ const Value t298294 = G.garage2_6806; ({ const Value t298295[] = {call(G.mineNow_6523, undefined, nullptr, uint32_t(0))}; invoke(t298294, NM(399), SITE(201109), t298295, uint32_t(1)); }); });
}
}
}
if (equal(p_120190, TX(3039))) {
{
(void)({ const Value t298296 = v_120191; set(G.S36_6506, NM(1866), t298296, SITE(201110)); t298296; });
(void)({ const Value t298297 = G.store4_4979; ({ const Value t298298[] = {TX(3039), v_120191}; invoke(t298297, NM(200), SITE(201111), t298298, uint32_t(2)); }); });
(void)f6655();
}
}
if (equal(p_120190, TX(19269))) {
{
(void)({ Value t298300 = G.S36_6506; ({ const double t298299 = num(v_120191); set(t298300, NM(2519), Value(t298299), SITE(201112)); t298299; }); });
(void)({ const Value t298301 = G.store4_4979; ({ const Value t298302[] = {TX(19269), Value(num(v_120191))}; invoke(t298301, NM(200), SITE(201113), t298302, uint32_t(2)); }); });
(void)f6655();
}
}
if (equal(p_120190, TX(3618))) {
{
(void)({ Value t298304 = G.S36_6506; ({ const double t298303 = num(v_120191); set(t298304, NM(1848), Value(t298303), SITE(201114)); t298303; }); });
(void)({ const Value t298305 = G.store4_4979; ({ const Value t298306[] = {TX(3618), Value(num(v_120191))}; invoke(t298305, NM(200), SITE(201115), t298306, uint32_t(2)); }); });
(void)f6646();
(void)({ Value t298308 = G.strip5_6498; ({ const Value t298307 = get(G.S36_6506, NM(1848), SITE(201116)); set(t298308, NM(1848), t298307, SITE(201117)); t298307; }); });
}
}
if (equal(p_120190, TX(1352))) {
{
(void)({ Value t298310 = G.S36_6506; ({ const double t298309 = num(v_120191); set(t298310, NM(915), Value(t298309), SITE(201118)); t298309; }); });
(void)({ const Value t298311 = G.store4_4979; ({ const Value t298312[] = {TX(1352), get(G.S36_6506, NM(915), SITE(201119))}; invoke(t298311, NM(200), SITE(201120), t298312, uint32_t(2)); }); });
(void)f6646();
}
}
if (equal(g_120192, TX(14675))) {
{
(void)({ const Value t298313 = G.tour_6800; ({ const Value t298314[] = {k_120193, Value(num(v_120191))}; invoke(t298313, NM(486), SITE(201121), t298314, uint32_t(2)); }); });
(void)({ const Value t298315 = G.tour_6800; invoke(t298315, NM(399), SITE(201122), nullptr, uint32_t(0)); });
if (equal(k_120193, TX(1910))) {
(void)call(G.homeland_6673, undefined, nullptr, uint32_t(0));
}
if ((equal(k_120193, TX(14679)) && ({ double t298316 = num(v_120191); (t298316 == G.MINE_1822); }))) {
return ({ f6683(TX(1622), Value(true)); (f6687()); });
}
}
}
if ((equal(p_120190, TX(19300)) && !truthy(get(G.S36_6506, NM(440), SITE(201123))))) {
{
Value n3_120207 = ({ const Value t298317 = G.tour_6800; ({ const Value t298318[] = {v_120191}; invoke(t298317, NM(4393), SITE(201124), t298318, uint32_t(1)); }); });
if (truthy(n3_120207)) {
{
(void)({ const Value t298319 = G.tour_6800; invoke(t298319, NM(399), SITE(201125), nullptr, uint32_t(0)); });
if (equal(get(G.S36_6506, NM(1183), SITE(201126)), TX(3025))) {
{
(void)({ const Value t298320 = G.host4_6487; ({ const Value t298321[] = {TX(5062)}; invoke(t298320, NM(2494), SITE(201127), t298321, uint32_t(1)); }); });
(void)({ const Value t298322[] = {add(n3_120207, TX(19703)), TX(2), Value(4000.0)}; call(G.say4_8108, undefined, t298322, uint32_t(3)); });
}
}
(void)f6683(G.sheet9_6711, undefined);
if (!equal(get(G.S36_6506, NM(348), SITE(201128)), TX(3025))) {
(void)f6691(TX(3025), undefined);
}
return undefined;
}
}
}
}
if (equal(p_120190, TX(19704))) {
{
(void)({ const Value t298323 = G.tour_6800; invoke(t298323, NM(1354), SITE(201129), nullptr, uint32_t(0)); });
(void)({ const Value t298324 = G.tour_6800; invoke(t298324, NM(399), SITE(201130), nullptr, uint32_t(0)); });
}
}
if (equal(g_120192, TX(670))) {
{
(void)({ Value t298326 = get(G.S36_6506, NM(594), SITE(201131)); ({ const double t298325 = num(v_120191); put(t298326, k_120193, Value(t298325)); t298325; }); });
(void)({ const Value t298327 = G.store4_4979; ({ const Value t298328[] = {TX(670), get(G.S36_6506, NM(594), SITE(201132))}; invoke(t298327, NM(200), SITE(201133), t298328, uint32_t(2)); }); });
if (equal(k_120193, TX(19705))) {
(void)({ const Value t298329 = G.report_243; ({ const Value t298330[] = {Value(num(v_120191))}; invoke(t298329, NM(391), SITE(201134), t298330, uint32_t(1)); }); });
}
(void)f6682();
if (equal(get(G.S36_6506, NM(348), SITE(201135)), TX(227))) {
(void)({ const Value t298331 = G.garage2_6806; ({ const Value t298332[] = {call(G.mineNow_6523, undefined, nullptr, uint32_t(0))}; invoke(t298331, NM(399), SITE(201136), t298332, uint32_t(1)); }); });
}
}
}
if (equal(g_120192, TX(19706))) {
{
(void)({ Value t298334 = get(G.S36_6506, NM(2533), SITE(201137)); ({ const double t298333 = num(v_120191); put(t298334, k_120193, Value(t298333)); t298333; }); });
(void)({ const Value t298335 = G.store4_4979; ({ const Value t298336[] = {TX(19706), get(G.S36_6506, NM(2533), SITE(201138))}; invoke(t298335, NM(200), SITE(201139), t298336, uint32_t(2)); }); });
(void)f6682();
if (equal(k_120193, TX(5291))) {
{
(void)({ const Value t298337 = TX(2); set(G.tilt_6709, NM(559), t298337, SITE(201140)); t298337; });
(void)call(G.tiltNow_6710, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_120190, TX(255))) {
{
Value l_120208 = ({ Arr* t298338 = array(1); spread(t298338, ({ const Value t298339 = get(get(G.S36_6506, NM(594), SITE(201141)), NM(115), SITE(201142)); truthy(t298339) ? t298339 : G.SIDE_STD_113; })); Value{t298338}; });
if (!truthy(v_120191)) {
(void)(l_120208 = null);
} else {
if (truthy(({ const Value t298340 = l_120208; ({ const Value t298341[] = {v_120191}; invoke(t298340, NM(306), SITE(201143), t298341, uint32_t(1)); }); }))) {
(void)(l_120208 = ({ const Value t298342 = l_120208; ({ const Value t298343[] = {Value(function(w23404, "", 1, {v_120191}, 2))}; invoke(t298342, NM(53), SITE(201144), t298343, uint32_t(1)); }); }));
} else {
if (less(lengthOf(l_120208, SITE(201145)), Value(8.0), 0)) {
(void)({ const Value t298344 = l_120208; ({ const Value t298345[] = {v_120191}; invoke(t298344, NM(2), SITE(201146), t298345, uint32_t(1)); }); });
}
}
}
(void)({ Value t298347 = get(G.S36_6506, NM(594), SITE(201147)); ({ const Value t298346 = l_120208; set(t298347, NM(115), t298346, SITE(201148)); t298346; }); });
(void)({ const Value t298348 = G.store4_4979; ({ const Value t298349[] = {TX(670), get(G.S36_6506, NM(594), SITE(201149))}; invoke(t298348, NM(200), SITE(201150), t298349, uint32_t(2)); }); });
(void)f6682();
}
}
if (equal(p_120190, TX(4809))) {
return f6729(Value(true));
}
if (equal(p_120190, TX(5062))) {
(void)({ const Value t298350 = G.RESET_6785; const Value t298351 = element(t298350, v_120191); call(t298351, t298350, nullptr, uint32_t(0)); });
}
if (equal(p_120190, TX(19702))) {
{
if (!truthy(G.sure2_6787)) {
{
(void)(G.sure2_6787 = ({ const Value t298352[] = {Value(function(w23405, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(588), SITE(201151)), undefined, t298352, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t298353[] = {G.sure2_6787}; call(global(NM(1291), SITE(201152)), undefined, t298353, uint32_t(1)); });
(void)(G.sure2_6787 = Value(0.0));
(void)({ const double t298354 = 0.0; set(G.S36_6506, NM(465), Value(t298354), SITE(201153)); t298354; });
for (Walk t298355(({ const Value t298356 = global(NM(51), SITE(201154)); ({ const Value t298357[] = {G.RESET_6785}; invoke(t298356, NM(1374), SITE(201155), t298357, uint32_t(1)); }); })); t298355.next();) { Value f3_120210 = t298355.now();
(void)call(f3_120210, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f6683(G.sheet9_6711, Value(true));
(void)f6687();
return undefined;
}
// function 190191
Value w23481(const Call& c) { (void)c;   const Value id_120272 = c.fn->held_()[0];  Value c2_120275 = c[0]; 
return Value(equal(get(c2_120275, NM(50), SITE(201387)), id_120272));
}
// function 190316
Value w23507(const Call& c) { (void)c;     Value e_120298 = c[0]; 
return ({ const Value t298729 = e_120298; ({ const Value t298730[] = {TX(19753)}; invoke(t298729, NM(2535), SITE(201486), t298730, uint32_t(1)); }); });
}
// nav 190394
Value w23555(const Call& c) { Globals& G = *now_; (void)c;     Value d_120315 = c[0]; 
Value c2_120316 = call(G.here2_6838, undefined, nullptr, uint32_t(0));
if (!truthy(c2_120316)) {
return ({ const Value t298812[] = {call(G.first3_6839, undefined, nullptr, uint32_t(0))}; call(G.point_6837, undefined, t298812, uint32_t(1)); });
}
if ((equal(get(c2_120316, NM(120), SITE(201541)), TX(19758)) && (equal(d_120315, TX(13)) || equal(d_120315, TX(9))))) {
{
double st6_120318 = ({ const double t298813 = num(get(c2_120316, NM(441), SITE(201542))); truthy(t298813) ? t298813 : 1.0; });
(void)({ const double t298817 = ({ double t298816 = num(get(c2_120316, NM(536), SITE(201543))); (t298816 + ({ double t298815 = (equal(d_120315, TX(9)) ? 1.0 : (-1.0)); (t298815 * Jmax(st6_120318, (({ Value t298814 = get(c2_120316, NM(251), SITE(201544)); (num(t298814) - num(get(c2_120316, NM(252), SITE(201545)))); }) / 40.0))); })); }); set(c2_120316, NM(536), Value(t298817), SITE(201546)); t298817; });
(void)({ const Value t298818 = c2_120316; ({ const Value t298819[] = {({ const Value t298820[] = {TX(19724), made(SHAPE(3209), {Value(true)})}; construct(global(NM(4404), SITE(201547)), t298820, uint32_t(2)); })}; invoke(t298818, NM(2636), SITE(201548), t298819, uint32_t(1)); }); });
(void)({ const Value t298821 = c2_120316; ({ const Value t298822[] = {({ const Value t298823[] = {TX(19759), made(SHAPE(3209), {Value(true)})}; construct(global(NM(4404), SITE(201549)), t298823, uint32_t(2)); })}; invoke(t298821, NM(2636), SITE(201550), t298822, uint32_t(1)); }); });
return undefined;
}
}
if (truthy(({ const Value t298836 = ({ const Value t298833 = ({ const Value t298832 = ({ const Value t298827 = ({ const bool t298826 = (equal(d_120315, TX(13)) || equal(d_120315, TX(9))); !t298826 ? Value(t298826) : ({ const Value t298824 = c2_120316; ({ const Value t298825[] = {TX(19753)}; invoke(t298824, NM(2535), SITE(201551), t298825, uint32_t(1)); }); }); }); !truthy(t298827) ? t298827 : Value(!truthy(G.openK_6716)); }); !truthy(t298832) ? t298832 : ({ Value t298829; t298829 = ({ const Value t298831 = ({ Value t298830 = G.OPT_6718; element(t298830, get(get(c2_120316, NM(80), SITE(201552)), NM(188), SITE(201553))); }); if (t298831.none()) goto L298828; get(t298831, NM(204), SITE(201554)); }); L298828: t298829; }); }); !truthy(t298833) ? t298833 : Value(equal(get(get(c2_120316, NM(80), SITE(201555)), NM(254), SITE(201556)), TX(243))); }); !truthy(t298836) ? t298836 : Value(!truthy(({ const Value t298834 = listed({TX(255), TX(19300)}); ({ const Value t298835[] = {get(get(c2_120316, NM(80), SITE(201557)), NM(188), SITE(201558))}; invoke(t298834, NM(306), SITE(201559), t298835, uint32_t(1)); }); }))); }))) {
{
Value k_120319 = get(get(c2_120316, NM(80), SITE(201560)), NM(188), SITE(201561)); Value q2_120320 = element(G.OPT_6718, k_120319); Value l_120321 = ({ const Value t298837[] = {k_120319}; call(G.stepsOf_6741, undefined, t298837, uint32_t(1)); }); Value t_120322 = element(l_120321, ({ Value t298840 = ({ const Value t298838 = l_120321; ({ const Value t298839[] = {Value(function(w23556, "", 1, {q2_120320}, 2))}; invoke(t298838, NM(480), SITE(201562), t298839, uint32_t(1)); }); }); add(t298840, Value((equal(d_120315, TX(9)) ? 1.0 : (-1.0)))); }));
if (!equal(t_120322, ({ 0.0; undefined; }))) {
(void)({ const Value t298841[] = {Value(function(w23557, "", 0, {k_120319, t_120322}, 2))}; call(G.keep3_6841, undefined, t298841, uint32_t(1)); });
}
return undefined;
}
}
Value n3_120317 = f5342(c2_120316, call(G.things20_6835, undefined, nullptr, uint32_t(0)), d_120315);
if (truthy(n3_120317)) {
(void)({ const Value t298842[] = {n3_120317}; call(G.point_6837, undefined, t298842, uint32_t(1)); });
} else {
(void)({ Value t298844; t298844 = ({ const Value t298847 = ({ const Value t298845 = call(G.room8_6834, undefined, nullptr, uint32_t(0)); ({ const Value t298846[] = {TX(5096)}; invoke(t298845, NM(2542), SITE(201563), t298846, uint32_t(1)); }); }); if (t298847.none()) goto L298843; ({ const Value t298848[] = {Value(0.0), Value((equal(d_120315, TX(2962)) ? 80.0 : (equal(d_120315, TX(376)) ? (-80.0) : 0.0)))}; invoke(t298847, NM(4366), SITE(201564), t298848, uint32_t(2)); }); }); L298843: t298844; });
}
return undefined;
}
void endOf47() {}
extern const Place PLACES47[] = {{(const void*)f64, "flow.js:16 gust"},
{(const void*)w102, "leafwork.js:35 function"},
{(const void*)w165, "germanykit.js:32 shine"},
{(const void*)w414, "road.js:26 function"},
{(const void*)f573, "bones.js:66 bodyMesh"},
{(const void*)f607, "carpipes.js:41 plate2"},
{(const void*)w615, "carart.js:1184 function"},
{(const void*)f764, "roadcars.js:120 paintwork"},
{(const void*)w869, "figure.js:208 camera"},
{(const void*)w892, "figure.js:211 stick"},
{(const void*)f991, "fauna.js:283 leg3"},
{(const void*)w1036, "nature.js:18 function"},
{(const void*)w1278, "stationlocal.js:93 function"},
{(const void*)g1388, "stationlocal.js:161 function"}, {(const void*)w1388, "stationlocal.js:161 function"},
{(const void*)g1400, "stationlocal.js:170 function"}, {(const void*)w1400, "stationlocal.js:170 function"},
{(const void*)w1417, "stationwild.js:17 function"},
{(const void*)w1577, "stationrest.js:54 function"},
{(const void*)f1776, "stationway.js:19 put7"},
{(const void*)w1818, "africabeasts.js:102 function"},
{(const void*)w1916, "weatherview.js:22 function"},
{(const void*)w1918, "weatherview.js:22 function"},
{(const void*)w1924, "shopwrecks.js:16 function"},
{(const void*)w1955, "roadcut.js:21 function"},
{(const void*)f2007, "roadpaint.js:33 wide4"},
{(const void*)f2061, "roadpaint.js:78 mine6"},
{(const void*)w2068, "roadpaint.js:80 function"},
{(const void*)w2075, "roadpaint.js:86 function"},
{(const void*)f2161, "sites.js:311 skin2"},
{(const void*)w2170, "sites.js:315 function"},
{(const void*)w2190, "sites.js:335 function"},
{(const void*)w2369, "roadview.js:508 function"},
{(const void*)w2486, "roadview.js:746 function"},
{(const void*)f2604, "roadview.js:326 fore2"},
{(const void*)w3002, "africamarket.js:63 function"},
{(const void*)w3049, "asiaview.js:142 function"},
{(const void*)f3059, "asiaview.js:154 r"},
{(const void*)f3305, "floridacity.js:28 r"},
{(const void*)w3395, "mooncity.js:82 function"},
{(const void*)f3495, "mooncity.js:186 y"},
{(const void*)f3523, "mooncity.js:223 overDome"},
{(const void*)w3541, "mooncity.js:247 PY"},
{(const void*)w3555, "moonsky.js:16 function"},
{(const void*)f3608, "moonlockview.js:107 r"},
{(const void*)f3622, "mooncars.js:27 extra"},
{(const void*)f3639, "dreamview.js:30 at18"},
{(const void*)f3649, "dreamview.js:47 tar3"}, {(const void*)w3649, "dreamview.js:47 tar3"},
{(const void*)w3786, "japantokyo.js:139 function"},
{(const void*)f3904, "japansights.js:65 gamehall"}, {(const void*)w3904, "japansights.js:65 gamehall"},
{(const void*)f3915, "japansights.js:86 kombinat"}, {(const void*)w3915, "japansights.js:86 kombinat"},
{(const void*)w4037, "gorge.js:73 function"},
{(const void*)f4076, "bridges.js:49 corner4"},
{(const void*)w4138, "earth.js:85 function"},
{(const void*)f4287, "mend.js:19 area5"},
{(const void*)f4330, "stop.js:20 verge5"},
{(const void*)w4411, "form3.js:145 function"},
{(const void*)w4552, "houses.js:56 function"},
{(const void*)f4591, "storypeople.js:36 P15"},
{(const void*)w4606, "meet.js:10 lanes"},
{(const void*)f4613, "meet.js:16 arena"}, {(const void*)w4613, "meet.js:16 arena"},
{(const void*)w4617, "meet.js:41 function"},
{(const void*)f4673, "meet.js:127 Q6"},
{(const void*)f4729, "cliffs.js:17 leaf4"},
{(const void*)w4730, "cliffs.js:17 function"},
{(const void*)f4735, "wetland.js:24 clump"},
{(const void*)f4879, "solid.js:66 slim4"},
{(const void*)w4892, "solid.js:72 function"},
{(const void*)w4928, "solid.js:84 function"},
{(const void*)w4935, "solid.js:88 function"},
{(const void*)f4951, "solid.js:102 plain_"},
{(const void*)w4970, "solid.js:135 function"},
{(const void*)f5218, "carbook.js:17 sheet8"},
{(const void*)f5269, "radio.js:22 order3"},
{(const void*)w5285, "board.js:20 function"},
{(const void*)w5402, "builder.js:117 function"},
{(const void*)f5423, "builder.js:15 other2"},
{(const void*)f5434, "builder.js:20 bodily"}, {(const void*)w5434, "builder.js:20 bodily"},
{(const void*)w5449, "builder.js:46 function"},
{(const void*)f5473, "builder.js:93 late3"}, {(const void*)w5473, "builder.js:93 late3"},
{(const void*)f5594, "career.js:223 pace4"},
{(const void*)f5612, "career.js:349 roadJob"},
{(const void*)w5879, "shoprudy.js:39 function"},
{(const void*)f5895, "shoprudy.js:48 bury"},
{(const void*)w5960, "shopunder.js:47 function"},
{(const void*)w6020, "shopollie.js:129 function"},
{(const void*)w6025, "shopollie.js:132 function"},
{(const void*)w6143, "shophome.js:69 function"},
{(const void*)w6189, "shopshed.js:130 function"},
{(const void*)w6236, "shopshed.js:199 view"},
{(const void*)w6252, "shopshed.js:219 function"},
{(const void*)f6441, "shopacts.js:119 rub2"},
{(const void*)w6455, "shopacts.js:152 function"},
{(const void*)w6461, "shopacts.js:162 function"},
{(const void*)w6476, "shoplife.js:73 function"},
{(const void*)w6489, "shopdeal.js:9 function"},
{(const void*)w6609, "storyart.js:153 function"},
{(const void*)f6640, "main.js:69 loadCar"},
{(const void*)f6660, "main.js:181 slip2"},
{(const void*)w6663, "main.js:189 function"},
{(const void*)w6671, "main.js:218 function"},
{(const void*)w6789, "draw.js:50 function"},
{(const void*)f6810, "draw.js:118 c2"},
{(const void*)w7051, "dials2.js:225 back"},
{(const void*)w7106, "dials2.js:364 function"},
{(const void*)w7221, "dials.js:136 text"},
{(const void*)w7365, "dials.js:411 function"},
{(const void*)w7481, "clocks.js:27 M"},
{(const void*)w7672, "noise.js:2 ease"},
{(const void*)w7714, "motion.js:97 trailOf"},
{(const void*)w7843, "form.js:40 ellipse"},
{(const void*)w7860, "form.js:54 partOf"},
{(const void*)w7868, "water.js:51 make"},
{(const void*)w7876, "water.js:64 function"},
{(const void*)w7950, "germanchurches.js:9 apse"},
{(const void*)f7994, "germanydom.js:42 at18"},
{(const void*)w8008, "germanydom.js:58 squares"},
{(const void*)w8054, "pumproofs.js:30 thick"},
{(const void*)w8116, "germanystation.js:67 roof"},
{(const void*)w8143, "alpsview.js:7 function"},
{(const void*)w8279, "germanysights.js:49 storehouses"},
{(const void*)w8295, "germanysights.js:81 bavfarm"},
{(const void*)w8393, "germanyland.js:63 function"},
{(const void*)w8401, "germanyland.js:70 function"},
{(const void*)w8417, "germanyland.js:145 function"},
{(const void*)w8504, "germanylittles.js:85 busker"},
{(const void*)f8509, "germanylittles.js:91 pt"},
{(const void*)w8635, "bodylight.js:11 blur"},
{(const void*)w8704, "bones.js:60 function"},
{(const void*)w8728, "dusk.js:32 function"},
{(const void*)w8766, "carart.js:1284 PEAK"},
{(const void*)w9047, "roadroom.js:29 others"},
{(const void*)w9262, "massif.js:11 at"},
{(const void*)w9279, "figure.js:21 wave"},
{(const void*)w9401, "fauna.js:11 function"},
{(const void*)w9506, "roadside.js:100 swing"},
{(const void*)w9507, "roadside.js:101 verge_"},
{(const void*)w9547, "moonsuit.js:20 outfit"},
{(const void*)w9604, "stationkinds.js:74 tube"},
{(const void*)w9622, "stationkinds.js:149 lone2"},
{(const void*)f9624, "stationkinds.js:151 at18"},
{(const void*)w9640, "roadstop.js:92 function"},
{(const void*)w9664, "roadstop.js:132 function"},
{(const void*)w9770, "stationplays.js:29 snack"},
{(const void*)g9841, "stationplays.js:117 function"}, {(const void*)w9841, "stationplays.js:117 function"},
{(const void*)g9850, "stationplays.js:123 function"}, {(const void*)w9850, "stationplays.js:123 function"},
{(const void*)g9891, "stationlife.js:59 fly"}, {(const void*)w9891, "stationlife.js:59 fly"},
{(const void*)w9927, "stationlife.js:106 back"},
{(const void*)w10023, "stationlife.js:219 function"},
{(const void*)w10230, "shopthings.js:1 radio"},
{(const void*)w10246, "roadage.js:47 soft_"},
{(const void*)w10331, "roadage.js:150 function"},
{(const void*)w10357, "cloudpaint.js:6 S5"},
{(const void*)w10401, "cloudpaint.js:174 frac"},
{(const void*)w10416, "cloudpaint.js:194 function"},
{(const void*)w10444, "clouds.js:129 blend_"},
{(const void*)w10447, "clouds.js:139 pass"},
{(const void*)w10463, "clouds.js:178 work"},
{(const void*)w10742, "shopthings.js:108 television"},
{(const void*)w10795, "shopwrecks.js:62 function"},
{(const void*)w10912, "light.js:47 function"},
{(const void*)w11108, "sites.js:256 function"},
{(const void*)f11127, "roadview.js:55 L5"},
{(const void*)w11184, "roadview.js:163 spotOf"},
{(const void*)w11197, "alpssights.js:4 river3"},
{(const void*)w11211, "alpssights.js:25 scree"},
{(const void*)w11348, "alpsland.js:36 has"},
{(const void*)w11410, "alpslittles.js:19 gelato"},
{(const void*)w11532, "nevadaview.js:91 sunSide"},
{(const void*)w11581, "nevadaview.js:249 straight"},
{(const void*)w11616, "nevadaview.js:282 cross"},
{(const void*)w11684, "nevadaland.js:31 jeffrey"},
{(const void*)w11732, "nevadaregions.js:8 function"},
{(const void*)w11751, "nevadacanyon.js:10 dip"},
{(const void*)w11780, "nevadasights.js:8 cars2"},
{(const void*)w11852, "nevadasights.js:88 function"},
{(const void*)w11971, "nevadalittles.js:63 function"},
{(const void*)w11982, "nevadalittles.js:80 function"},
{(const void*)w11996, "nevadalittles.js:98 yardsale"},
{(const void*)w12190, "africaplants.js:31 aloe"},
{(const void*)w12223, "africahouses.js:6 lamp4"},
{(const void*)w12261, "africalittles.js:37 impala"},
{(const void*)w12278, "africalittles.js:46 function"},
{(const void*)w12301, "africalittles.js:64 fruitstall"},
{(const void*)w12329, "africalittles.js:88 safaristop"},
{(const void*)w12414, "africaview.js:71 deadpan"},
{(const void*)w12434, "africaview.js:158 function"},
{(const void*)w12729, "asiaview.js:438 B3"},
{(const void*)w12810, "asiaplaces.js:212 function"},
{(const void*)w12825, "asiaplaces.js:235 oxcart"},
{(const void*)f12939, "africaplaces.js:198 f3"},
{(const void*)w12993, "africa.js:32 function"},
{(const void*)w13004, "africa.js:65 species"},
{(const void*)w13026, "africa.js:142 species"},
{(const void*)w13027, "africa.js:148 species"},
{(const void*)w13048, "asiabazaar.js:15 function"},
{(const void*)w13075, "asiabazaar.js:40 kind2"},
{(const void*)w13278, "floridaview.js:229 volley"},
{(const void*)w13370, "floridaplaces.js:23 ends2"},
{(const void*)w13378, "floridaplaces.js:36 swamp"},
{(const void*)w13384, "floridaplaces.js:45 share6"},
{(const void*)w13410, "floridaplaces.js:165 teatro"},
{(const void*)w13441, "floridaplaces.js:202 glassboats"},
{(const void*)f13490, "floridaplaces.js:240 Q6"},
{(const void*)w13696, "moonstamp.js:33 kept"},
{(const void*)f13746, "moontown.js:25 r"},
{(const void*)w13822, "moontown.js:134 landmark"},
{(const void*)w14095, "dreamview.js:192 function"},
{(const void*)w14201, "japankit.js:186 steam"},
{(const void*)w14368, "japanroad.js:3 plain6"},
{(const void*)w14405, "japanlittles.js:57 honestystall"},
{(const void*)w14411, "japanlittles.js:61 schoolkids"},
{(const void*)w14455, "japanlittles.js:103 manju"},
{(const void*)f14468, "japanlittles.js:116 r"},
{(const void*)w14509, "japancars.js:33 lark"},
{(const void*)w14525, "japanview.js:18 road5"},
{(const void*)w14550, "japan.js:19 hills3"},
{(const void*)w14698, "earth.js:13 warm12"},
{(const void*)f14752, "roofs.js:70 p"},
{(const void*)w14753, "roofs.js:73 plane"},
{(const void*)w14760, "roofs.js:78 function"},
{(const void*)w14777, "roofs.js:136 around"},
{(const void*)w14976, "moon.js:74 function"},
{(const void*)w15019, "moon.js:112 function"},
{(const void*)w15050, "moon.js:133 function"},
{(const void*)w15069, "moon.js:152 tube"},
{(const void*)w15105, "moon.js:158 function"},
{(const void*)w15107, "moon.js:159 falls"},
{(const void*)w15286, "loose.js:26 blow"},
{(const void*)w15329, "skyline.js:8 florida"},
{(const void*)w15419, "scene.js:148 water"},
{(const void*)f15445, "scene.js:185 inTun"},
{(const void*)w15463, "scene.js:198 function"},
{(const void*)w15474, "scene.js:203 function"},
{(const void*)w15590, "scene.js:305 function"},
{(const void*)w15649, "scene.js:391 beside"},
{(const void*)w15656, "scene.js:410 terrace"},
{(const void*)w15710, "sky.js:38 tend"},
{(const void*)w15788, "threewheel.js:7 bx2"},
{(const void*)w15791, "threewheel.js:11 flat8"},
{(const void*)w15806, "threewheel.js:29 rear"},
{(const void*)w15943, "traffic.js:237 function"},
{(const void*)w15989, "traffic.js:299 keip"},
{(const void*)w16019, "traffic.js:366 first"},
{(const void*)w16153, "traffic.js:609 lid"},
{(const void*)w16186, "traffic.js:654 first"},
{(const void*)w16287, "v12.js:69 dash"},
{(const void*)w16322, "young.js:32 function"},
{(const void*)w16386, "young.js:626 rear"},
{(const void*)w16483, "icons.js:6 rr"},
{(const void*)w16737, "hoods.js:74 draw"},
{(const void*)w16844, "maker.js:10 free"},
{(const void*)f16882, "mirror.js:24 back6"},
{(const void*)w17010, "rubber.js:9 lift"},
{(const void*)w17031, "others.js:37 place"},
{(const void*)w17055, "fall.js:5 mod3"},
{(const void*)w17138, "view.js:68 function"},
{(const void*)w17210, "room.js:11 curve4"},
{(const void*)w17226, "room.js:30 g"},
{(const void*)w17235, "room.js:41 roll"},
{(const void*)w17237, "room.js:45 gap"},
{(const void*)w17279, "street.js:35 door"},
{(const void*)f17300, "eight.js:76 tube8"},
{(const void*)f17306, "eight.js:94 tube8"},
{(const void*)w17341, "cars2.js:57 door"},
{(const void*)w17371, "cab.js:38 unlike"},
{(const void*)f17412, "glass.js:23 Y"},
{(const void*)f17436, "scene.js:87 m3"},
{(const void*)w17455, "scene.js:134 kneel"},
{(const void*)w17504, "scene.js:284 skip"},
{(const void*)w17635, "crash.js:86 marks"},
{(const void*)w17668, "ride.js:23 set8"},
{(const void*)w17841, "garage.js:83 o"},
{(const void*)w17891, "evening.js:80 function"},
{(const void*)w17925, "crowd.js:137 doused"},
{(const void*)w18052, "surroundlife.js:52 function"},
{(const void*)w18132, "surroundlife.js:136 function"},
{(const void*)w18165, "surroundlife.js:171 function"},
{(const void*)w18176, "surroundlife.js:183 function"},
{(const void*)w18286, "surround.js:88 function"},
{(const void*)w18446, "surround.js:278 drone"},
{(const void*)w18515, "station.js:140 hum"},
{(const void*)w18530, "station.js:155 function"},
{(const void*)w18580, "radio.js:31 turn"},
{(const void*)w18797, "venue.js:41 ground"},
{(const void*)w18803, "venue.js:49 inner"},
{(const void*)w18840, "venue.js:107 function"},
{(const void*)w18955, "wheel.js:29 push"},
{(const void*)w19014, "plume.js:19 function"},
{(const void*)w19025, "bend.js:11 look"},
{(const void*)w19058, "offroad.js:10 fresh"},
{(const void*)w19128, "tour.js:136 way"},
{(const void*)w19183, "tour.js:261 function"},
{(const void*)w19358, "body.js:7 lossOf"},
{(const void*)w19633, "story.js:370 act"},
{(const void*)w19662, "story.js:425 act"},
{(const void*)w19694, "story.js:487 function"},
{(const void*)w19754, "career.js:81 bikey"},
{(const void*)w19759, "career.js:91 tyreName"},
{(const void*)w19869, "career.js:348 asked5"},
{(const void*)w19918, "career.js:487 ok"},
{(const void*)w19959, "career.js:498 title"},
{(const void*)w19993, "career.js:545 evening"},
{(const void*)w19996, "career.js:550 week"},
{(const void*)w20029, "career.js:569 function"},
{(const void*)w20072, "career.js:620 rent"},
{(const void*)w20097, "career.js:643 mixJob"},
{(const void*)w20129, "career.js:727 otherBuilder"},
{(const void*)w20298, "career.js:1053 function"},
{(const void*)w20355, "careerrun.js:48 land"},
{(const void*)w20463, "shopcar.js:5 constructor"},
{(const void*)w20548, "shopollie.js:1 extras"},
{(const void*)w20625, "shopollie.js:102 function"},
{(const void*)w20658, "shopollie.js:116 function"},
{(const void*)w20703, "shopollie.js:182 at"},
{(const void*)w20706, "shopollie.js:183 function"},
{(const void*)w20708, "shopollie.js:183 function"},
{(const void*)w20730, "shopollie.js:192 function"},
{(const void*)w20758, "shopdrive.js:1 DIM"},
{(const void*)w20864, "shophome.js:89 function"},
{(const void*)w20869, "shophome.js:90 function"},
{(const void*)w20978, "shopshed.js:52 function"},
{(const void*)w20981, "shopshed.js:54 function"},
{(const void*)w21113, "shopacts.js:170 mix"},
{(const void*)w21246, "shoplife.js:57 function"},
{(const void*)w21369, "shop.js:58 tap"},
{(const void*)w21375, "shop.js:62 see"},
{(const void*)w21439, "shopview.js:18 engineOf"},
{(const void*)w21447, "shopview.js:21 shows"},
{(const void*)w21567, "shopfilm.js:26 engine"},
{(const void*)w21578, "shopfilm.js:37 function"},
{(const void*)w21627, "firstplaces.js:61 cam"},
{(const void*)w21770, "firstevening.js:163 function"},
{(const void*)w21781, "firstevening.js:174 notes"},
{(const void*)w21856, "tin.js:92 function"},
{(const void*)w21895, "lastweek.js:52 function"},
{(const void*)w21920, "lastweek.js:92 function"},
{(const void*)w21968, "weekcard.js:84 function"},
{(const void*)w21970, "weekcard.js:87 throw"},
{(const void*)w22046, "weekcard.js:138 function"},
{(const void*)w22066, "weekcard.js:150 function"},
{(const void*)w22141, "weekcard.js:203 now"},
{(const void*)w22152, "weekcard.js:214 function"},
{(const void*)w22214, "storyart.js:69 live"},
{(const void*)w22221, "storyart.js:76 live"},
{(const void*)w22226, "storyart.js:79 over"},
{(const void*)w22328, "storyart.js:132 live"},
{(const void*)w22412, "storyart.js:181 live"},
{(const void*)w22460, "storyart.js:197 wrist"},
{(const void*)w22468, "storyart.js:199 what"},
{(const void*)w22486, "storyart.js:207 function"},
{(const void*)w22501, "storyart.js:212 menu"},
{(const void*)w22563, "storyart.js:232 live"},
{(const void*)w22603, "storyview.js:49 scene"},
{(const void*)w22613, "storyview.js:67 close"},
{(const void*)w22659, "roadpages.js:57 function"},
{(const void*)w22735, "roadcards.js:81 function"},
{(const void*)f22746, "roadcards.js:87 j"},
{(const void*)w22842, "careerview.js:122 function"},
{(const void*)w22865, "careerview.js:147 function"},
{(const void*)w22875, "careerview.js:153 function"},
{(const void*)w22900, "careerview.js:182 info"},
{(const void*)w22949, "careerview.js:230 function"},
{(const void*)w23066, "main.js:112 function"},
{(const void*)w23070, "main.js:126 f2"},
{(const void*)w23275, "main.js:391 function"},
{(const void*)w23309, "main.js:413 function"},
{(const void*)w23329, "main.js:429 way3"},
{(const void*)w23395, "main.js:479 function"},
{(const void*)w23481, "main.js:560 function"},
{(const void*)w23507, "main.js:580 function"},
{(const void*)w23555, "main.js:591 nav"},
{(const void*)endOf47, nullptr}};
extern const size_t PLACED47 = sizeof PLACES47 / sizeof(Place);
