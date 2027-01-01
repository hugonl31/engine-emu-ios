#include "game.hpp"
// parts3 19732
Value f188(Value J4_9982, Value o_9983) { Globals& G = *now_; if (missing(o_9983)) o_9983 = Value(object()); 
Value top3_9984 = ({ const Value t2699 = get(o_9983, NM(13), SITE(1235)); truthy(t2699) ? t2699 : Value(!truthy(lengthOf(get(J4_9982, NM(258), SITE(1236)), SITE(1237)))); }); Value l_9985 = Value(array()); const Value t2701 = listOf(({ const Value t2700[] = {J4_9982}; call(G.TORSO_642, undefined, t2700, uint32_t(1)); })); Value hips2_9986 = element(t2701, 0.0); Value back6_9987 = element(t2701, 1.0);
if (!truthy(top3_9984)) {
(void)f189(1.0, l_9985, hips2_9986, J4_9982, o_9983);
}
(void)f190(1.0, undefined, J4_9982, l_9985);
if (!truthy(top3_9984)) {
(void)f189(0.0, l_9985, hips2_9986, J4_9982, o_9983);
}
(void)({ const Value t2702 = l_9985; ({ const Value t2703[] = {made(SHAPE(20), {TX(201), listed({({ const Value t2704[] = {({ const Value t2705[] = {get(J4_9982, NM(254), SITE(1238)), get(J4_9982, NM(255), SITE(1239)), Value((-0.05))}; call(G.at2_635, undefined, t2705, uint32_t(3)); }), Value(6.0), Value(6.4)}; call(G.st_636, undefined, t2704, uint32_t(3)); }), ({ const Value t2706[] = {({ const Value t2707[] = {get(J4_9982, NM(254), SITE(1240)), get(J4_9982, NM(255), SITE(1241)), Value(0.62)}; call(G.at2_635, undefined, t2707, uint32_t(3)); }), Value(5.2), Value(5.4)}; call(G.st_636, undefined, t2706, uint32_t(3)); })})}), made(SHAPE(21), {TX(202), Value(1.0), (truthy(top3_9984) ? ({ const Value t2708 = back6_9987; ({ const Value t2709[] = {Value(1.0)}; invoke(t2708, NM(74), SITE(1242), t2709, uint32_t(1)); }); }) : back6_9987)})}; invoke(t2702, NM(2), SITE(1243), t2703, uint32_t(2)); }); });
(void)f190(0.0, get(o_9983, NM(270), SITE(1244)), J4_9982, l_9985);
return l_9985;
}
// ellipse 39525
Value w468(const Call& c) { (void)c; Value self = c.self;  Box* NEW_11758 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own9_11747 = c.fn->held_()[1];  Value x_11833 = c[0]; Value y_11834 = c[1]; Value r4_11835 = c[2]; Value s2_11836 = c[3]; Value t_11837 = c[4]; Value a2_11838 = c[5]; Value b_11839 = c[6]; Value q2_11840 = c[7]; 
(void)({ const Value t6667 = get(get(NEW_11758->v, NM(324), SITE(4171)), NM(220), SITE(4172)); ({ const Value t6668[] = {self, x_11833, y_11834, r4_11835, s2_11836, t_11837, a2_11838, b_11839, q2_11840}; invoke(t6667, NM(516), SITE(4173), t6668, uint32_t(9)); }); });
(void)({ const Value t6669 = get(own9_11747, NM(324), SITE(4174)); ({ const Value t6670[] = {self, x_11833, y_11834, r4_11835, s2_11836, t_11837, a2_11838, b_11839, q2_11840}; invoke(t6669, NM(516), SITE(4175), t6670, uint32_t(9)); }); });
return undefined;
}
// function 39573
Value w475(const Call& c) { (void)c; Value self = c.self;  const Value only2_11745 = c.fn->held_()[0]; const Value was_11877 = c.fn->held_()[1]; const Value own__11878 = c.fn->held_()[2];   
return ({ const Value t6708 = (truthy(({ const Value t6707 = only2_11745; !truthy(t6707) ? t6707 : Value(!equal(self, only2_11745)); })) ? was_11877 : own__11878); ({ const Value t6709[] = {self, argumentsOf(c)}; invoke(t6708, NM(547), SITE(4193), t6709, uint32_t(2)); }); });
}
// function 40990
Value w553(const Call& c) { (void)c;     Value v_12592 = c[0]; Value e_12593 = c[1]; 
return Value((num(v_12592) * num(element(listed({Value(0.78), Value(0.88), Value(0.84)}), e_12593))));
}
// function 41332
Value w558(const Call& c) { Globals& G = *now_; (void)c;   const Value type_12627 = c.fn->held_()[0];  Value k_12646 = c[0]; 
return Value(!truthy(({ Value t8119; t8119 = ({ const Value t8120 = element(G.KEPT2_1230, type_12627); if (t8120.none()) goto L8118; ({ const Value t8121[] = {k_12646}; invoke(t8120, NM(443), SITE(5076), t8121, uint32_t(1)); }); }); L8118: t8119; })));
}
// function 42685
Value w588(const Call& c) { (void)c;   const Value c2_12806 = c.fn->held_()[0]; const Value x_12802 = c.fn->held_()[1]; const Value m3_12804 = c.fn->held_()[2]; const Value y_12803 = c.fn->held_()[3];  const Value t8649 = listOf(c[0]); Value a2_12842 = element(t8649, 0.0); Value b_12843 = element(t8649, 1.0); Value i_12844 = c[1]; 
return ({ const Value t8650 = c2_12806; const Value t8651 = element(t8650, (truthy(i_12844) ? TX(257) : TX(258))); ({ const Value t8652[] = {f585(a2_12842, x_12802, m3_12804), Value(f586(b_12843, y_12803, m3_12804))}; call(t8651, t8650, t8652, uint32_t(2)); }); });
}
// rise 44441
double f607(double X_13031, double A3_13022, Value g_12989, Value B14_13023, Value sd_13024) { Globals& G = *now_; 
return ({ double t9118 = ({ Value t9114 = ({ const Value t9112[] = {Value(X_13031), Value(A3_13022), add(get(g_12989, NM(103), SITE(5719)), Value(10.0))}; call(G.ease_267, undefined, t9112, uint32_t(3)); }); (num(t9114) * (1.0 - num(({ const Value t9113[] = {Value(X_13031), Value((num(get(g_12989, NM(101), SITE(5720))) - 10.0)), B14_13023}; call(G.ease_267, undefined, t9113, uint32_t(3)); })))); }); (t9118 * ({ double t9117 = (12.0 + (3.4 * num(({ const Value t9115[] = {sd_13024, Value(850.0), Value((X_13031 / 60.0))}; call(G.noise_269, undefined, t9115, uint32_t(3)); })))); (t9117 + (1.1 * num(({ const Value t9116[] = {sd_13024, Value(851.0), Value((X_13031 / 13.0))}; call(G.noise_269, undefined, t9116, uint32_t(3)); })))); })); });
}
// box11 44597
Value f619(double x_13139, double y_13140, double u_13141, double v_13142, Value q2_13143, double up6_13144, Value P15_13121, Value a2_13122, double b_13123, Value K2_13120, Value L5_13128, Value on14_13127) { 
return ({ const Value t9332 = P15_13121; ({ const Value t9333[] = {add(a2_13122, Value(x_13139)), Value((b_13123 + y_13140)), Value(u_13141), Value(v_13142), f616(q2_13143, up6_13144, K2_13120, L5_13128, on14_13127), Value(false)}; invoke(t9332, NM(476), SITE(5796), t9333, uint32_t(6)); }); });
}
// Yb 46323
double f628(Value b_13183, Value y_13155, Value m3_13156) { 
return (num(y_13155) - (num(b_13183) * num(m3_13156)));
}
Value w628(const Call& c) { (void)c; const Value y_13155 = c.fn->held_()[0]; const Value m3_13156 = c.fn->held_()[1]; return Value(f628(c[0], y_13155, m3_13156)); }
// function 46452
Value w637(const Call& c) { (void)c;   const Value w_13218 = c.fn->held_()[0];  const Value t9712 = listOf(c[0]); Value a2_13253 = element(t9712, 0.0); Value b_13254 = element(t9712, 1.0); 
return listed({Value((num(w_13218) - num(a2_13253))), b_13254});
}
// function 46662
Value w650(const Call& c) { Globals& G = *now_; (void)c;   const double here3_13366 = num(c.fn->held_()[0]); const double w_13361 = num(c.fn->held_()[1]);  Value q2_13370 = c[0]; 
return ({ const Value t9832 = ({ const bool t9829 = equal(get(q2_13370, NM(83), SITE(6110)), TX(616)); !t9829 ? Value(t9829) : ({ Value t9828 = G.ROOM4_1266; element(t9828, get(q2_13370, NM(478), SITE(6111))); }); }); !truthy(t9832) ? t9832 : Value(({ double t9831 = std::fabs(((here3_13366 + (w_13361 / 2.0)) - num(get(q2_13370, NM(103), SITE(6112))))); less(Value(t9831), add(({ Value t9830 = G.ROOM4_1266; element(t9830, get(q2_13370, NM(478), SITE(6113))); }), Value((w_13361 / 2.0))), 0); })); });
}
// function 48796
Value w695(const Call& c) { Globals& G = *now_; (void)c;   const Value L5_13506 = c.fn->held_()[0]; const Value high4_13533 = c.fn->held_()[1]; const Value taken2_13546 = c.fn->held_()[2]; const Value R6_13503 = c.fn->held_()[3]; const Value put7_13548 = c.fn->held_()[4]; const Value r4_13504 = c.fn->held_()[5]; const Value c2_13502 = c.fn->held_()[6]; const bool first4_13552 = truthy(c.fn->held_()[7]); const Value nth2_13550 = c.fn->held_()[8]; const Value out10_13509 = c.fn->held_()[9]; Box* land2_13435 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* NAMES14_13438 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value towny_13551 = c.fn->held_()[12]; Box* journeys9_13443 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* JOURNEYS_13437 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* seed2_13433 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* REG_13436 = reinterpret_cast<Box*>(c.fn->held_()[16].b); const Value items_13545 = c.fn->held_()[17]; const Value humps_13531 = c.fn->held_()[18]; const double m3_13522 = num(c.fn->held_()[19]); const Value X_13520 = c.fn->held_()[20]; const Value E2_13528 = c.fn->held_()[21]; const Value H7_13526 = c.fn->held_()[22]; const Value G22_13527 = c.fn->held_()[23];  Value x02_13694 = c[0]; Value i_13695 = c[1]; 
Value x2_13696 = x02_13694; double low9_13697 = 9.0;
{ double q2_13700 = (-8.0);
for (; (q2_13700 <= 8.0); (q2_13700 = (q2_13700 + 1.0))) {
{
Value a2_13701 = ({ const Value t10546[] = {add(x02_13694, Value((q2_13700 * 220.0))), Value(1200.0), Value((num(L5_13506) - 700.0))}; call(G.clamp4_264, undefined, t10546, uint32_t(3)); }); double v_13702 = num(({ Value t10551 = ({ const Value t10547 = global(NM(14), SITE(6533)); ({ Arr* t10548 = array(1); spread(t10548, ({ const Value t10549 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10550[] = {Value(function(w696, "", 1, {high4_13533, a2_13701, humps_13531, Value(m3_13522), X_13520, E2_13528, H7_13526, G22_13527}, 2))}; invoke(t10549, NM(16), SITE(6534), t10550, uint32_t(1)); }); })); const Value t10548r = invoke(t10547, NM(130), SITE(6535), t10548->a, uint32_t(t10548->n)); keep(t10548); t10548r; }); }); add(t10551, Value((std::fabs(q2_13700) * 0.0004))); }));
if ((v_13702 < low9_13697)) {
{
(void)(low9_13697 = v_13702);
(void)(x2_13696 = a2_13701);
}
}
}
} }
if ((low9_13697 > 0.055)) {
{ Box* a2_13704 = box(Value(1200.0));
for (bool t10552 = false;; t10552 = true) { if (t10552) { a2_13704 = box(a2_13704->v); (void)(a2_13704->v = add(a2_13704->v, Value(160.0)));
 } if (!({ Value t10553 = a2_13704->v; less(t10553, Value((num(L5_13506) - 700.0)), 0); })) break;
{
double v_13705 = num(({ Value t10558 = ({ const Value t10554 = global(NM(14), SITE(6536)); ({ Arr* t10555 = array(1); spread(t10555, ({ const Value t10556 = listed({Value((-60.0)), Value(0.0), Value(60.0)}); ({ const Value t10557[] = {Value(function(w697, "", 1, {high4_13533, Value(reinterpret_cast<uint64_t>(a2_13704), 0), humps_13531, Value(m3_13522), X_13520, E2_13528, H7_13526, G22_13527}, 2))}; invoke(t10556, NM(16), SITE(6537), t10557, uint32_t(1)); }); })); const Value t10555r = invoke(t10554, NM(130), SITE(6538), t10555->a, uint32_t(t10555->n)); keep(t10555); t10555r; }); }); add(t10558, Value((std::fabs((num(a2_13704->v) - num(x02_13694))) * 0.000002))); }));
if (((v_13705 < low9_13697) && !truthy(({ const Value t10559 = taken2_13546; ({ const Value t10560[] = {Value(function(w698, "", 1, {Value(reinterpret_cast<uint64_t>(a2_13704), 0)}, 2))}; invoke(t10559, NM(73), SITE(6539), t10560, uint32_t(1)); }); })))) {
{
(void)(low9_13697 = v_13705);
(void)(x2_13696 = a2_13704->v);
}
}
}
} }
}
Value near16_13698 = (truthy(({ const Value t10562 = get(R6_13503, NM(699), SITE(6540)); !truthy(t10562) ? t10562 : Value(({ Value t10561 = x2_13696; less(t10561, Value((num(L5_13506) / 2.0)), 0); })); })) ? TX(635) : TX(2));
(void)({ const Value t10563 = taken2_13546; ({ const Value t10564[] = {listed({Value((num(x2_13696) - 1100.0)), add(x2_13696, Value(350.0))})}; invoke(t10563, NM(2), SITE(6541), t10564, uint32_t(1)); }); });
Value it_13699 = ({ Value t10573 = x2_13696; f689(TX(54), t10573, made(SHAPE(115), {f745(r4_13504, get(c2_13502, NM(199), SITE(6542)), NAMES14_13438), get(c2_13502, NM(199), SITE(6543)), Value((first4_13552 && !truthy(i_13695))), Value(f693(i_13695, towny_13551, c2_13502, journeys9_13443, JOURNEYS_13437, seed2_13433, REG_13436)), add(nth2_13550, i_13695), (equal(get(out10_13509, NM(696), SITE(6547)), TX(621)) ? TX(555) : (truthy(get(R6_13503, NM(744), SITE(6546))) ? TX(636) : (truthy(({ const Value t10567 = get(R6_13503, NM(699), SITE(6544)); truthy(t10567) ? t10567 : ({ const Value t10565 = r4_13504; ({ const Value t10566[] = {Value(0.5)}; invoke(t10565, NM(668), SITE(6545), t10566, uint32_t(1)); }); }); })) ? TX(637) : TX(638)))), Value(std::floor((num(call(r4_13504, undefined, nullptr, uint32_t(0))) * 1000000.0))), near16_13698, Value((Jround((num(({ double t10572 = ({ double t10569 = (1.68 + (equal(get(out10_13509, NM(696), SITE(6548)), TX(621)) ? 0.22 : 0.0)); (t10569 + (truthy(({ const Value t10568 = get(R6_13503, NM(744), SITE(6549)); truthy(t10568) ? t10568 : get(R6_13503, NM(699), SITE(6550)); })) ? 0.12 : 0.0)); }); add(Value(t10572), ({ const Value t10570 = r4_13504; ({ const Value t10571[] = {Value((-0.05)), Value(0.05)}; invoke(t10570, NM(664), SITE(6551), t10571, uint32_t(2)); }); })); })) * 1000.0)) / 1000.0))}), c2_13502, items_13545); });
if (truthy(({ Value t10575; t10575 = ({ const Value t10576 = land2_13435->v; const Value t10577 = get(t10576, NM(745), SITE(6552)); if (t10577.none()) goto L10574; ({ const Value t10578[] = {it_13699}; call(t10577, t10576, t10578, uint32_t(1)); }); }); L10574: t10575; }))) {
(void)({ Value t10579 = add(x2_13696, Value(40.0)); f689(TX(616), t10579, made(SHAPE(116), {TX(639), Value(66.0), Value(1.0), get(it_13699, NM(492), SITE(6553)), TX(2)}), c2_13502, items_13545); });
(void)({ Value t10580 = add(x2_13696, Value(62.0)); f689(TX(616), t10580, made(SHAPE(116), {TX(640), Value(68.0), Value(1.0), get(it_13699, NM(492), SITE(6554)), TX(2)}), c2_13502, items_13545); });
}
return undefined;
}
// chapter2 48989
Value f782(double id_13950, Box* chapters_13445, Box* build9_13469) { 
return f741(chapters_13445->v, Value(id_13950), build9_13469->v, 40.0);
}
// woodEdge 49306
Value f833(Value w_14199, Value X_14200, Value side8_14201) { Globals& G = *now_; 
Value T6_14202 = ({ Value t11120 = G.GROVE_1488; element(t11120, get(get(w_14199, NM(104), SITE(7008)), NM(80), SITE(7009))); });
if (truthy(({ const bool t11121 = !truthy(T6_14202); t11121 ? Value(t11121) : get(w_14199, NM(482), SITE(7010)); }))) {
return Value(999.0);
}
Value M7_14203 = ({ const Value t11123 = w_14199; Value t11122 = get(t11123, NM(784), SITE(7011)); if (!truthy(t11122)) { t11122 = construct(global(NM(679), SITE(7013)), nullptr, uint32_t(0)); set(t11123, NM(784), t11122, SITE(7012)); } t11122; }); double i_14204 = Jround((num(X_14200) / 5.0)); double key7_14205 = ((i_14204 * 2.0) + (less(side8_14201, Value(0.0), 1) ? 1.0 : 0.0));
Value v_14206 = ({ const Value t11124 = M7_14203; ({ const Value t11125[] = {Value(key7_14205)}; invoke(t11124, NM(75), SITE(7014), t11125, uint32_t(1)); }); });
if (({ Value t11126 = v_14206; !equal(t11126, ({ 0.0; undefined; })); })) {
return v_14206;
}
if (less(get(M7_14203, NM(111), SITE(7015)), Value(8000.0), 1)) {
(void)({ const Value t11127 = M7_14203; invoke(t11127, NM(530), SITE(7016), nullptr, uint32_t(0)); });
}
double x_14207 = (i_14204 * 5.0); Value sd_14208 = get(w_14199, NM(492), SITE(7017)); double e_14209 = (less(side8_14201, Value(0.0), 1) ? 4.0 : 0.0); const Value t11130 = listOf(({ const Value t11128 = w_14199; ({ const Value t11129[] = {Value(x_14207)}; invoke(t11128, NM(684), SITE(7018), t11129, uint32_t(1)); }); })); Value a2_14210 = element(t11130, 0.0); Value b_14211 = element(t11130, 1.0); Value t_14212 = element(t11130, 2.0); Value p_14214 = ({ const Value t11131[] = {f834(a2_14210, T6_14202, side8_14201), f834(b_14211, T6_14202, side8_14201), t_14212}; call(G.mix3_265, undefined, t11131, uint32_t(3)); });
(void)(v_14206 = Value(999.0));
if (less(p_14214, Value(0.02), 1)) {
{
double yard3_14216 = 0.0; double k_14217 = ({ double t11136 = ({ Value t11134 = ({ const Value t11132[] = {p_14214}; call(G.over5_1497, undefined, t11132, uint32_t(1)); }); (num(t11134) - num(({ const Value t11133[] = {sd_14208, Value((1720.0 + e_14209)), Value((x_14207 / 260.0))}; call(G.noise_269, undefined, t11133, uint32_t(3)); }))); }); (t11136 - (0.45 * num(({ const Value t11135[] = {sd_14208, Value((1721.0 + e_14209)), Value((x_14207 / 85.0))}; call(G.noise_269, undefined, t11135, uint32_t(3)); })))); });
for (Walk t11137(({ const Value t11138 = w_14199; ({ const Value t11139[] = {Value((x_14207 - 320.0)), Value((x_14207 + 320.0))}; invoke(t11138, NM(100), SITE(7019), t11139, uint32_t(2)); }); })); t11137.next();) { Value q2_14218 = t11137.now();
{
double far8_14219 = ((({ Value t11141 = get(q2_14218, NM(101), SITE(7023)); !equal(t11141, ({ 0.0; undefined; })); }) && ({ Value t11142 = get(q2_14218, NM(101), SITE(7024)); less(t11142, get(q2_14218, NM(103), SITE(7025)), 1); })) ? ({ double t11140 = (num(get(q2_14218, NM(103), SITE(7020))) - x_14207); Jmax(t11140, (x_14207 - num(get(q2_14218, NM(101), SITE(7021))))); }) : std::fabs((num(get(q2_14218, NM(103), SITE(7022))) - x_14207)));
if (equal(get(q2_14218, NM(83), SITE(7026)), TX(492))) {
(void)(k_14217 = Jmin(k_14217, ((far8_14219 - 60.0) / 300.0)));
} else {
if (((equal(get(q2_14218, NM(83), SITE(7027)), TX(54)) || equal(get(q2_14218, NM(83), SITE(7028)), TX(55))) && less(side8_14201, Value(0.0), 1))) {
(void)(yard3_14216 = ({ double t11144 = yard3_14216; Jmax(t11144, (1.0 - num(({ const Value t11143[] = {Value(far8_14219), Value(180.0), Value(330.0)}; call(G.ease_267, undefined, t11143, uint32_t(3)); })))); }));
} else {
if ((equal(get(q2_14218, NM(83), SITE(7029)), TX(623)) && less(side8_14201, Value(0.0), 0))) {
(void)(k_14217 = Jmin(k_14217, ((far8_14219 - 60.0) / 200.0)));
}
}
}
}
}
if ((k_14217 > (-0.12))) {
{
Value o_14220 = ({ const Value t11145[] = {w_14199, Value(x_14207), side8_14201}; call(G.outlook_1496, undefined, t11145, uint32_t(3)); });
if (less(o_14220, Value(0.0), 1)) {
(void)(k_14217 = ({ double t11146 = k_14217; Jmin(t11146, (0.5 - (1.1 * num(o_14220)))); }));
}
}
}
if (equal(get(get(w_14199, NM(104), SITE(7030)), NM(80), SITE(7031)), TX(48))) {
(void)(k_14217 = ({ double t11149 = k_14217; double t11150 = ((3.0 * num(({ const Value t11147[] = {w_14199, Value(x_14207), side8_14201}; call(G.plateauAt_1490, undefined, t11147, uint32_t(3)); }))) - 1.7); Jmin(Jmin(t11149, t11150), ((5.0 * num(({ const Value t11148[] = {w_14199, Value(x_14207)}; call(G.rimmed_1489, undefined, t11148, uint32_t(2)); }))) - 1.0)); }));
}
if ((k_14217 > (-0.12))) {
{
double open11_14221 = (1.0 - num(({ const Value t11151[] = {Value(k_14217), Value((-0.12)), Value(0.28)}; call(G.ease_267, undefined, t11151, uint32_t(3)); })));
(void)(v_14206 = Value(((7.0 + (2.2 * num(({ const Value t11152[] = {sd_14208, Value((1722.0 + e_14209)), Value((x_14207 / 17.0))}; call(G.noise_269, undefined, t11152, uint32_t(3)); })))) + ((330.0 * open11_14221) * open11_14221))));
if ((yard3_14216 > 0.0)) {
(void)(v_14206 = Value(({ Value t11153 = v_14206; Jmax(num(t11153), (7.0 + (69.0 * yard3_14216))); })));
}
}
}
}
}
(void)({ const Value t11154 = M7_14203; ({ const Value t11155[] = {Value(key7_14205), v_14206}; invoke(t11154, NM(76), SITE(7032), t11155, uint32_t(2)); }); });
return v_14206;
}
// trip 49546
Value f838(Value o_14277, double m3_14278, Value acc_14279, double top3_14280) { 
Value k_14281 = get(o_14277, NM(793), SITE(7150));
if (truthy(({ const Value t11302 = ({ const Value t11301 = ({ const Value t11300 = ({ const Value t11299 = ({ const Value t11297 = ({ const Value t11295 = k_14281; !truthy(t11295) ? t11295 : Value(({ Value t11294 = get(k_14281, NM(7), SITE(7151)); equal(t11294, get(o_14277, NM(81), SITE(7152))); })); }); !truthy(t11297) ? t11297 : Value(({ Value t11296 = get(k_14281, NM(789), SITE(7153)); equal(t11296, get(o_14277, NM(786), SITE(7154))); })); }); !truthy(t11299) ? t11299 : Value(({ Value t11298 = get(k_14281, NM(116), SITE(7155)); equal(t11298, get(o_14277, NM(787), SITE(7156))); })); }); !truthy(t11300) ? t11300 : Value(equal(get(k_14281, NM(302), SITE(7157)), Value(m3_14278))); }); !truthy(t11301) ? t11301 : Value(equal(get(k_14281, NM(60), SITE(7158)), acc_14279)); }); !truthy(t11302) ? t11302 : Value(equal(get(k_14281, NM(13), SITE(7159)), Value(top3_14280))); }))) {
return get(k_14281, NM(794), SITE(7160));
}
Value C7_14282 = f835((({ Value t11303 = get(o_14277, NM(787), SITE(7163)); equal(t11303, ({ 0.0; undefined; })); }) ? made(SHAPE(130), {get(o_14277, NM(152), SITE(7161)), get(o_14277, NM(786), SITE(7162)), Value(0.0), Value(0.0)}) : o_14277), m3_14278, acc_14279, top3_14280, Value(2.0));
(void)({ const Value t11304 = made(SHAPE(131), {get(o_14277, NM(81), SITE(7164)), get(o_14277, NM(786), SITE(7165)), get(o_14277, NM(787), SITE(7166)), Value(m3_14278), acc_14279, Value(top3_14280), C7_14282}); set(o_14277, NM(793), t11304, SITE(7167)); t11304; });
return C7_14282;
}
// lid 57306
Value w967(const Call& c) { (void)c;   const Value x_15338 = c.fn->held_()[0]; const Value y_15339 = c.fn->held_()[1]; const Value c2_15327 = c.fn->held_()[2]; const Value tint4_15330 = c.fn->held_()[3]; const Value o_15336 = c.fn->held_()[4]; const Value w_15328 = c.fn->held_()[5]; const Value line10_15331 = c.fn->held_()[6]; const Value area6_15333 = c.fn->held_()[7];   
Value X_15360 = add(x_15338, Value(0.02)); double Y_15361 = (num(y_15339) - 0.15); Value q2_15362 = listed({listed({Value((-0.14)), Value((-0.02))}), listed({Value((-0.11)), Value(0.09)}), listed({Value(0.0), Value(0.145)}), listed({Value(0.1), Value(0.09)}), listed({Value(0.14), Value(0.0)}), listed({Value(0.145), Value((-0.08))}), listed({Value(0.09), Value((-0.13))}), listed({Value((-0.08)), Value((-0.125))})});
(void)f964(listed({listed({X_15360, Value((Y_15361 + 0.06))}), listed({x_15338, y_15339})}), 0.014, undefined, line10_15331, c2_15327, w_15328);
(void)({ const Value t13860 = c2_15327; invoke(t13860, NM(119), SITE(9078), nullptr, uint32_t(0)); });
(void)({ const Value t13861 = q2_15362; ({ const Value t13862[] = {Value(function(w968, "", 2, {q2_15362, c2_15327, X_15360, Value(Y_15361)}, 2))}; invoke(t13861, NM(21), SITE(9079), t13862, uint32_t(1)); }); });
(void)({ const Value t13863 = c2_15327; ({ const Value t13864[] = {add(X_15360, element(element(q2_15362, 0.0), 0.0)), add(Value(Y_15361), element(element(q2_15362, 0.0), 1.0)), add(X_15360, Value((num(({ Value t13865 = element(element(q2_15362, 0.0), 0.0); add(t13865, element(element(q2_15362, 1.0), 0.0)); })) / 2.0))), Value((Y_15361 + (num(({ Value t13866 = element(element(q2_15362, 0.0), 1.0); add(t13866, element(element(q2_15362, 1.0), 1.0)); })) / 2.0)))}; invoke(t13863, NM(327), SITE(9080), t13864, uint32_t(4)); }); });
(void)({ const Value t13869 = ({ const Value t13867[] = {({ const Value t13868 = get(o_15336, NM(160), SITE(9081)); truthy(t13868) ? t13868 : TX(314); })}; call(tint4_15330, undefined, t13867, uint32_t(1)); }); set(c2_15327, NM(27), t13869, SITE(9082)); t13869; });
(void)({ const Value t13870 = c2_15327; invoke(t13870, NM(204), SITE(9083), nullptr, uint32_t(0)); });
if (less(w_15328, Value(0.12), 0)) {
{
(void)({ const Value t13871 = line10_15331; set(c2_15327, NM(289), t13871, SITE(9084)); t13871; });
(void)({ const double t13872 = (0.7 * num(w_15328)); set(c2_15327, NM(290), Value(t13872), SITE(9085)); t13872; });
(void)({ const Value t13873 = c2_15327; invoke(t13873, NM(291), SITE(9086), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t13874[] = {listed({listed({add(X_15360, Value(0.04)), Value((Y_15361 + 0.06))}), listed({add(X_15360, Value(0.115)), Value((Y_15361 + 0.068))}), listed({add(X_15360, Value(0.142)), Value((Y_15361 - 0.03))}), listed({add(X_15360, Value(0.05)), Value((Y_15361 - 0.03))})}), ({ const Value t13875[] = {TX(799)}; call(tint4_15330, undefined, t13875, uint32_t(1)); }), Value(false)}; call(area6_15333, undefined, t13874, uint32_t(3)); });
return undefined;
}
// function 60487
Value w1146(const Call& c) { (void)c;     Value l_16256 = c[0]; 
return element(l_16256, 1.0);
}
// function 61695
Value w1192(const Call& c) { Globals& G = *now_; (void)c;   const double light5_16592 = num(c.fn->held_()[0]);  Value v_16596 = c[0]; 
return ({ const Value t18700[] = {Value(255.0), Value((num(v_16596) * light5_16592))}; call(G.min7_2047, undefined, t18700, uint32_t(2)); });
}
// tint4 63216
Value f1265(Value q2_17041, Value K2_17016) { Globals& G = *now_; 
return ({ const Value t19507 = K2_17016; ({ const Value t19508[] = {({ const Value t19509 = K2_17016; ({ const Value t19510[] = {({ const Value t19511 = K2_17016; ({ const Value t19512[] = {({ const Value t19513 = get(K2_17016, NM(207), SITE(12407)); ({ const Value t19514[] = {({ const Value t19515[] = {q2_17041}; call(G.hx3_2078, undefined, t19515, uint32_t(1)); })}; invoke(t19513, NM(193), SITE(12408), t19514, uint32_t(1)); }); }), get(get(K2_17016, NM(207), SITE(12409)), NM(104), SITE(12410)), Value((0.25 * num(get(get(K2_17016, NM(207), SITE(12411)), NM(65), SITE(12412)))))}; invoke(t19511, NM(556), SITE(12413), t19512, uint32_t(3)); }); }), ({ const Value t19516[] = {({ const Value t19517[] = {q2_17041}; call(G.hx3_2078, undefined, t19517, uint32_t(1)); })}; call(G.lampOn_2081, undefined, t19516, uint32_t(1)); }), Value((0.8 * num(get(get(K2_17016, NM(207), SITE(12414)), NM(65), SITE(12415)))))}; invoke(t19509, NM(556), SITE(12416), t19510, uint32_t(3)); }); })}; invoke(t19507, NM(555), SITE(12417), t19508, uint32_t(1)); }); });
}
Value w1265(const Call& c) { (void)c; const Value K2_17016 = c.fn->held_()[0]; return Value(f1265(c[0], K2_17016)); }
// function 64124
Value w1383(const Call& c) { (void)c;     Value q2_17456 = c[0]; 
return get(q2_17456, NM(1072), SITE(13271));
}
// function 64583
static Sleeper g1461(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17612 = c[0]; 
Value c2_17613 = ({ const Value t21972 = S44_17612; ({ const Value t21973[] = {TX(1460), get(S44_17612, NM(7), SITE(13953)), add(get(S44_17612, NM(493), SITE(13954)), Value(0.04)), made(SHAPE(279), {TX(1277)})}; invoke(t21972, NM(411), SITE(13955), t21973, uint32_t(4)); }); }); Value a2_17614 = ({ const Value t21974 = S44_17612; ({ const Value t21975[] = {TX(1363), TX(78)}; invoke(t21974, NM(1129), SITE(13956), t21975, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21976 = a2_17614; ({ const Value t21977[] = {get(S44_17612, NM(7), SITE(13957)), get(S44_17612, NM(493), SITE(13958))}; invoke(t21976, NM(1127), SITE(13959), t21977, uint32_t(2)); }); })});
(void)({ const double t21978 = 1.0; set(a2_17614, NM(370), Value(t21978), SITE(13960)); t21978; });
(void)({ const Value t21979 = TX(1465); set(a2_17614, NM(723), t21979, SITE(13961)); t21979; });
(void)({ const Value t21980 = S44_17612; ({ const Value t21981[] = {TX(1461), Value((-24.0)), a2_17614}; invoke(t21980, NM(1113), SITE(13962), t21981, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21982 = a2_17614; ({ const Value t21983[] = {TX(1465), ({ const Value t21984 = S44_17612; ({ const Value t21985[] = {Value(15.0), Value(30.0)}; invoke(t21984, NM(126), SITE(13963), t21985, uint32_t(2)); }); })}; invoke(t21982, NM(1131), SITE(13964), t21983, uint32_t(2)); }); })});
if (truthy(({ const Value t21988 = get(get(S44_17612, NM(219), SITE(13965)), NM(1012), SITE(13966)); truthy(t21988) ? t21988 : ({ const Value t21986 = S44_17612; ({ const Value t21987[] = {Value(0.4)}; invoke(t21986, NM(124), SITE(13967), t21987, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t21989 = S44_17612; ({ const Value t21990[] = {TX(1440), Value((-22.0)), a2_17614}; invoke(t21989, NM(1113), SITE(13968), t21990, uint32_t(3)); }); });
(void)({ const double t21991 = 0.0; set(a2_17614, NM(723), Value(t21991), SITE(13969)); t21991; });
(void)(co_await Each{({ const Value t21992 = a2_17614; ({ const Value t21993[] = {TX(1404), Value(1.0)}; invoke(t21992, NM(1131), SITE(13970), t21993, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21994 = a2_17614; ({ const Value t21995[] = {((equal(get(get(S44_17612, NM(1083), SITE(13971)), NM(200), SITE(13972)), TX(1273)) || equal(get(get(S44_17612, NM(1083), SITE(13973)), NM(200), SITE(13974)), TX(1294))) ? TX(1261) : TX(1480)), Value(2.0)}; invoke(t21994, NM(1131), SITE(13975), t21995, uint32_t(2)); }); })});
}
}
(void)({ const double t21996 = 0.0; set(a2_17614, NM(723), Value(t21996), SITE(13976)); t21996; });
(void)(co_await Each{({ const Value t21997 = a2_17614; ({ const Value t21998[] = {TX(1178), Value(3.0)}; invoke(t21997, NM(1131), SITE(13977), t21998, uint32_t(2)); }); })});
(void)({ const bool t21999 = true; set(c2_17613, NM(1135), Value(t21999), SITE(13978)); t21999; });
(void)(co_await Each{({ const Value t22000 = a2_17614; invoke(t22000, NM(715), SITE(13979), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1461(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1461(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65058
Value w1538(const Call& c) { (void)c;     Value S45_17779 = c[0]; Value i_17780 = c[1]; 
return (truthy(i_17780) ? TX(1119) : TX(1342));
}
// when 65101
Value w1547(const Call& c) { (void)c;     Value N8_17792 = c[0]; 
return Value(less(get(N8_17792, NM(578), SITE(14719)), Value(9.0), 0));
}
// function 65894
static Sleeper g1624(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_17988 = c.fn->held_()[0]; const Value S44_17976 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t24857 = b_17988; ({ const Value t24858[] = {Value((num(element(get(S44_17976, NM(603), SITE(15902)), 0.0)) - 3.0)), get(b_17988, NM(493), SITE(15903)), made(SHAPE(270), {Value(4.0)})}; invoke(t24857, NM(1127), SITE(15904), t24858, uint32_t(3)); }); })});
(void)({ const bool t24859 = true; set(b_17988, NM(1135), Value(t24859), SITE(15905)); t24859; });
co_return undefined;
}
Value w1624(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1624(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66088
Value w1647(const Call& c) { (void)c;     Value m3_18033 = c[0]; 
(void)({ const double t25251 = 0.0; set(m3_18033, NM(145), Value(t25251), SITE(16196)); t25251; });
(void)({ const double t25252 = 0.0; set(m3_18033, NM(990), Value(t25252), SITE(16197)); t25252; });
(void)({ const Value t25253 = TX(1491); set(m3_18033, NM(1152), t25253, SITE(16198)); t25253; });
return undefined;
}
// function 66124
Value w1653(const Call& c) { (void)c;   const Value l_18038 = c.fn->held_()[0];   
return ({ const Value t25305 = l_18038; ({ const Value t25306[] = {Value(function(w1654, "", 1, {}, 2))}; invoke(t25305, NM(597), SITE(16231), t25306, uint32_t(1)); }); });
}
// when 66388
Value w1681(const Call& c) { (void)c;     Value N8_18117 = c[0]; Value P16_18118 = c[1]; 
return Value(true);
}
// function 66641
Value w1718(const Call& c) { (void)c;   const Value S44_18211 = c.fn->held_()[0];  Value a2_18217 = c[0]; Value i_18218 = c[1]; 
return ({ const Value t26366 = S44_18211; ({ const Value t26367[] = {TX(772), get(a2_18217, NM(7), SITE(16873)), Value((num(get(S44_18211, NM(493), SITE(16874))) - 0.04)), made(SHAPE(344), {(truthy(i_18218) ? TX(1277) : TX(1395)), ({ const Value t26368 = S44_18211; ({ const Value t26369[] = {Value(0.6)}; invoke(t26368, NM(124), SITE(16875), t26369, uint32_t(1)); }); })})}; invoke(t26366, NM(411), SITE(16876), t26367, uint32_t(4)); }); });
}
// function 66841
Value w1736(const Call& c) { (void)c;   const Value S44_18269 = c.fn->held_()[0];  Value a2_18276 = c[0]; 
return ({ const Value t26791 = a2_18276; ({ const Value t26792[] = {get(a2_18276, NM(428), SITE(17172)), get(S44_18269, NM(493), SITE(17173))}; invoke(t26791, NM(1127), SITE(17174), t26792, uint32_t(2)); }); });
}
// function 66879
static Sleeper g1742(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S44_18282 = c.fn->held_()[0]; const Value g_18286 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t26870 = S44_18282; ({ const Value t26871[] = {Value(1.5)}; invoke(t26870, NM(1069), SITE(17225), t26871, uint32_t(1)); }); })});
(void)({ const double t26872 = (-num(get(g_18286, NM(370), SITE(17226)))); set(g_18286, NM(370), Value(t26872), SITE(17227)); t26872; });
(void)({ const double t26873 = 1.0; set(g_18286, NM(256), Value(t26873), SITE(17228)); t26873; });
(void)(co_await Each{({ const Value t26874 = S44_18282; ({ const Value t26875[] = {Value(2.0)}; invoke(t26874, NM(1069), SITE(17229), t26875, uint32_t(1)); }); })});
(void)({ const Value t26876 = ({ 0.0; undefined; }); set(g_18286, NM(256), t26876, SITE(17230)); t26876; });
co_return undefined;
}
Value w1742(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1742(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// shape5 73326
static Sleeper g1966(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_19470 = c[0]; Value w_19471 = c[1]; Value h4_19472 = c[2]; Value seed2_19473 = c[3]; Value t31143 = c[4]; if (t31143.undef()) t31143 = Value(0.0); Value ph_19474 = t31143; Value t31144 = c[5]; if (t31144.undef()) t31144 = Value(object()); Value p_19475 = t31144; Value t31145 = c[6]; if (t31145.undef()) t31145 = ({ const Value t31146[] = {Value(((num(w_19471) * num(h4_19472)) * 4.0))}; construct(global(NM(77), SITE(20150)), t31146, uint32_t(1)); }); Value out10_19476 = t31145; 
(void)(co_await Each{call(G.tiles_7534, undefined, nullptr, uint32_t(0))});
double W9_19477 = (num(w_19471) / num(h4_19472)); Value z_19478 = ({ const Value t31147[] = {Value((num(w_19471) * num(h4_19472)))}; construct(global(NM(205), SITE(20151)), t31147, uint32_t(1)); }); Value flat12_19479 = (truthy(element(G.BILL_2277, kind3_19470)) ? ({ const Value t31148[] = {Value((num(w_19471) * num(h4_19472)))}; construct(global(NM(205), SITE(20152)), t31148, uint32_t(1)); }) : null); Value plane2_19480 = element(G.PLANE2_2279, kind3_19470);
Value f3_19481 = undefined;
(void)(G.F__2269 = Value(1.0));
if (truthy(element(G.BILL_2277, kind3_19470))) {
{
const Value t31153 = listOf(({ const Value t31149 = G.BILL_2277; const Value t31150 = element(t31149, kind3_19470); ({ const Value t31151[] = {Value(W9_19477), seed2_19473, ({ const Value t31152[] = {seed2_19473, Value(30.0)}; call(G.dice3_2270, undefined, t31152, uint32_t(2)); }), p_19475}; call(t31150, t31149, t31151, uint32_t(4)); }); })); Value l_19483 = element(t31153, 0.0); Value how_19484 = element(t31153, 1.0); Value look7_19485 = element(t31153, 2.0); Value skin__19486 = ({ const Value t31154[] = {(co_await Each{({ const Value t31155[] = {w_19471, h4_19472, seed2_19473, ph_19474, l_19483, how_19484}; call(G.billow_7536, undefined, t31155, uint32_t(6)); })}), seed2_19473, ph_19474, look7_19485}; call(G.skin2_2272, undefined, t31154, uint32_t(4)); }); Value q2_19487 = (equal(kind3_19470, TX(1797)) ? ({ const Value t31156[] = {skin__19486, Value(W9_19477), seed2_19473, ph_19474, p_19475, look7_19485}; call(G.anvil_7539, undefined, t31156, uint32_t(6)); }) : skin__19486); double e_19488 = (equal(kind3_19470, TX(1797)) ? 0.03 : (0.05 * Jmin(1.0, W9_19477)));
(void)(f3_19481 = Value(function(w1967, "f3", 3, {q2_19487, Value(W9_19477), Value(e_19488)}, 2)));
}
} else {
if (truthy(plane2_19480)) {
{
Value q2_19492 = ({ const Value t31157[] = {seed2_19473, ph_19474, ({ const Value t31158[] = {seed2_19473, Value(23.0)}; call(G.dice3_2270, undefined, t31158, uint32_t(2)); }), p_19475}; call(plane2_19480, undefined, t31157, uint32_t(4)); }); const Value t31159 = p_19475; needObject(t31159); Value t31160 = get(t31159, NM(1237), SITE(20153)); if (t31160.undef()) t31160 = Value(0.05); Value t0_19493 = t31160; Value t31161 = get(t31159, NM(1238), SITE(20154)); if (t31161.undef()) t31161 = Value(0.8); Value t1_19494 = t31161; Value t31162 = get(t31159, NM(62), SITE(20155)); if (t31162.undef()) t31162 = Value(1.0); Value wide4_19495 = t31162; Value t31163 = get(t31159, NM(111), SITE(20156)); if (t31163.undef()) t31163 = Value(1.0); Value size2_19496 = t31163; Value t31164 = get(t31159, NM(225), SITE(20157)); if (t31164.undef()) t31164 = Value(0.22); Value ends4_19497 = t31164;
(void)(f3_19481 = Value(function(w1968, "f3", 2, {t0_19493, t1_19494, Value(W9_19477), size2_19496, q2_19492, wide4_19495, seed2_19473, ends4_19497, p_19475}, 2)));
}
} else {
{
Value q2_19506 = ({ const Value t31165 = G.KIND10_2278; const Value t31166 = element(t31165, kind3_19470); ({ const Value t31167[] = {Value(W9_19477), seed2_19473, ph_19474, p_19475}; call(t31166, t31165, t31167, uint32_t(4)); }); }); double e_19507 = (equal(kind3_19470, TX(1797)) ? 0.04 : (0.09 * Jmin(1.0, (W9_19477 / 2.0))));
(void)(f3_19481 = Value(function(w1969, "f3", 2, {q2_19506, Value(W9_19477), Value(e_19507), kind3_19470}, 2)));
}
}
}
{ double j_19510 = 0.0;
for (; less(Value(j_19510), h4_19472, 0); (j_19510 = (j_19510 + 1.0))) {
{
double y_19511 = (1.0 - ((j_19510 + 0.5) / num(h4_19472))); double o_19512 = (j_19510 * num(w_19471));
{ double i_19513 = 0.0;
for (; less(Value(i_19513), w_19471, 0); (i_19513 = (i_19513 + 1.0))) {
{
(void)({ const Value t31170[] = {Value(((i_19513 + 0.5) / num(h4_19472))), Value(y_19511), Value((o_19512 + i_19513))}; call(f3_19481, undefined, t31170, uint32_t(3)); });
double q2_19514 = ((o_19512 + i_19513) * 4.0); Value n3_19515 = ({ Value t31172 = G.GRAIN_271; element(t31172, double(i32(({ double t31171 = ((o_19512 + i_19513) * 7.0); (t31171 + (j_19510 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t31174 = add(Value((num(({ const Value t31173[] = {G.A_2266}; call(G.clamp4_264, undefined, t31173, uint32_t(1)); })) * 254.9)), n3_19515); put(out10_19476, Value(q2_19514), t31174); t31174; });
(void)({ const Value t31179 = ({ double t31178 = (num(({ const Value t31175[] = {G.O_2268}; call(G.clamp4_264, undefined, t31175, uint32_t(1)); })) * 254.9); add(Value(t31178), ({ Value t31177 = G.GRAIN_271; element(t31177, double(i32((({ double t31176 = ((o_19512 + i_19513) * 7.0); (t31176 + (j_19510 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out10_19476, Value((q2_19514 + 3.0)), t31179); t31179; });
(void)({ double t31181 = (o_19512 + i_19513); ({ const Value t31180 = G.H3_2267; put(z_19478, Value(t31181), t31180); t31180; }); });
if (truthy(flat12_19479)) {
(void)({ double t31183 = (o_19512 + i_19513); ({ const Value t31182 = G.F__2269; put(flat12_19479, Value(t31183), t31182); t31182; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_2277, kind3_19470)) ? Value((num(w_19471) * 0.6)) : w_19471)});
}
} }
double k_19482 = (num(h4_19472) * num(({ const Value t31184 = get(p_19475, NM(1239), SITE(20158)); !t31184.none() ? t31184 : Value(0.3); })));
{ double j_19516 = 0.0;
for (; less(Value(j_19516), h4_19472, 0); (j_19516 = (j_19516 + 1.0))) {
{
double o_19517 = (j_19516 * num(w_19471)); double a2_19518 = (truthy(j_19516) ? (-num(w_19471)) : 0.0); Value b_19519 = (({ double t31186 = j_19516; (t31186 < (num(h4_19472) - 1.0)); }) ? w_19471 : Value(0.0));
{ double i_19520 = 0.0;
for (; less(Value(i_19520), w_19471, 0); (i_19520 = (i_19520 + 1.0))) {
{
double q2_19521 = (o_19517 + i_19520); double K2_19522 = (truthy(flat12_19479) ? (k_19482 * num(element(flat12_19479, q2_19521))) : k_19482); double dx_19523 = (({ Value t31189 = element(z_19478, (q2_19521 + (({ double t31188 = i_19520; (t31188 < (num(w_19471) - 1.0)); }) ? 1.0 : 0.0))); (num(t31189) - num(element(z_19478, (q2_19521 - (truthy(i_19520) ? 1.0 : 0.0))))); }) * K2_19522); double dy_19524 = (({ Value t31190 = element(z_19478, (q2_19521 + a2_19518)); (num(t31190) - num(element(z_19478, add(Value(q2_19521), b_19519)))); }) * K2_19522); double l_19525 = (1.0 / std::sqrt(((1.0 + (dx_19523 * dx_19523)) + (dy_19524 * dy_19524))));
(void)({ const double t31191 = (128.0 - ((dx_19523 * l_19525) * 127.0)); put(out10_19476, Value(((q2_19521 * 4.0) + 1.0)), Value(t31191)); t31191; });
(void)({ const double t31192 = (128.0 - ((dy_19524 * l_19525) * 127.0)); put(out10_19476, Value(((q2_19521 * 4.0) + 2.0)), Value(t31192)); t31192; });
}
} }
(void)(co_await Rest{Value((num(w_19471) * 0.25))});
}
} }
co_return out10_19476;
}
Value w1966(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1966(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n3 75457
Value f2015(Value x_20263) { 
return (truthy(({ const Value t32527 = global(NM(305), SITE(21073)); ({ const Value t32528[] = {x_20263}; invoke(t32527, NM(1335), SITE(21074), t32528, uint32_t(1)); }); })) ? x_20263 : Value(0.0));
}
// function 79986
Value w2158(const Call& c) { (void)c;   const Value M7_21162 = c.fn->held_()[0]; const Value f3_21250 = c.fn->held_()[1];  Value q2_21251 = c[0]; Value i_21252 = c[1]; 
return ({ const bool t34443 = less(i_21252, M7_21162, 2); !t34443 ? Value(t34443) : ({ const Value t34442[] = {q2_21251}; call(f3_21250, undefined, t34442, uint32_t(1)); }); });
}
// function 80022
Value w2181(const Call& c) { (void)c;     Value q2_21285 = c[0]; 
return Value((less(get(q2_21285, NM(58), SITE(22211)), Value(0.4), 1) && less(get(q2_21285, NM(763), SITE(22212)), Value(0.4), 0)));
}
// at_ 83535
Value f2350(Value u_23053, Value n3_22999, Value E2_23008, Box* land2_22040, Value b_23004, double turn9_23012, Box* f3_22043, Box* dz_22035, Box* WX_22081, Value FRONT4_22172) { 
return (less(u_23053, Value(0.0), 0) ? ({ double t38779 = (num(n3_22999) - 1.0); f2348(Value(t38779), add(Value(1.0), u_23053), E2_23008, n3_22999, land2_22040, b_23004, turn9_23012, f3_22043, dz_22035, WX_22081, FRONT4_22172); }) : (less(u_23053, Value(1.0), 1) ? ({ Value t38780 = add(n3_22999, Value(1.0)); f2348(t38780, Value((num(u_23053) - 1.0)), E2_23008, n3_22999, land2_22040, b_23004, turn9_23012, f3_22043, dz_22035, WX_22081, FRONT4_22172); }) : f2348(n3_22999, u_23053, E2_23008, n3_22999, land2_22040, b_23004, turn9_23012, f3_22043, dz_22035, WX_22081, FRONT4_22172)));
}
Value w2350(const Call& c) { (void)c; const Value n3_22999 = c.fn->held_()[0]; const Value E2_23008 = c.fn->held_()[1]; Box* land2_22040 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value b_23004 = c.fn->held_()[3]; const double turn9_23012 = num(c.fn->held_()[4]); Box* f3_22043 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dz_22035 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* WX_22081 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value FRONT4_22172 = c.fn->held_()[8]; return Value(f2350(c[0], n3_22999, E2_23008, land2_22040, b_23004, turn9_23012, f3_22043, dz_22035, WX_22081, FRONT4_22172)); }
// see3 84057
Value f2397(Value T7_23385) { Globals& G = *now_; 
return ({ const Value t39636[] = {Value(((num(T7_23385) - 28.0) / 22.0))}; call(G.clamp4_264, undefined, t39636, uint32_t(1)); });
}
// done2 84219
Value f2421(Box* c2_22022) { 
(void)({ const Value t40437 = c2_22022->v; invoke(t40437, NM(204), SITE(25657), nullptr, uint32_t(0)); });
(void)({ const Value t40438 = c2_22022->v; invoke(t40438, NM(291), SITE(25658), nullptr, uint32_t(0)); });
return undefined;
}
Value w2421(const Call& c) { (void)c; Box* c2_22022 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2421(c2_22022)); }
// h5 84982
Value f2455(double e_23857, Box* j_23845, Value q2_23831) { Globals& G = *now_; 
return ({ const Value t41059[] = {Value((971.0 + e_23857)), j_23845->v, get(q2_23831, NM(495), SITE(26023))}; call(G.hash_268, undefined, t41059, uint32_t(3)); });
}
// slew 85938
Value f2525(Value dir_24304, Value side8_24305, Value v__24306, Value x_24307, double y_24308, Value long4_24309, Box* c2_22022, Box* eye5_22051) { Globals& G = *now_; if (missing(long4_24309)) long4_24309 = Value(4.5); 
double a2_24310 = ({ Value t42247 = ({ const Value t42246[] = {Value((num(side8_24305) / Jmax(9.0, std::fabs(num(v__24306))))), Value((-0.22)), Value(0.22)}; call(G.clamp4_264, undefined, t42246, uint32_t(3)); }); (num(t42247) * Jmin(1.0, (5.0 / num(long4_24309)))); });
if ((std::fabs(a2_24310) < 0.01)) {
return undefined;
}
(void)({ const Value t42248 = c2_22022->v; ({ const Value t42249[] = {x_24307, Value(y_24308)}; invoke(t42248, NM(187), SITE(26728), t42249, uint32_t(2)); }); });
(void)({ const Value t42250 = c2_22022->v; ({ const Value t42251[] = {Value((((((-num(dir_24304)) * a2_24310) * num(eye5_22051->v)) / 30.0) * 1.2))}; invoke(t42250, NM(279), SITE(26729), t42251, uint32_t(1)); }); });
(void)({ const Value t42252 = c2_22022->v; ({ const Value t42253[] = {Value(std::cos(a2_24310)), Value(1.0)}; invoke(t42252, NM(188), SITE(26730), t42253, uint32_t(2)); }); });
(void)({ const Value t42254 = c2_22022->v; ({ const Value t42255[] = {Value((-num(x_24307))), Value((-y_24308))}; invoke(t42254, NM(187), SITE(26731), t42255, uint32_t(2)); }); });
return undefined;
}
// lobe2 86041
Value f2542(Value x_24392, double y_24393, Value dir_24394, double R6_24395, double h5_24396, double turn9_24397, double a2_24398, Value own10_24399, Box* c2_22022) { Globals& G = *now_; 
if ((a2_24398 < 0.004)) {
return undefined;
}
(void)({ const Value t42474 = c2_22022->v; invoke(t42474, NM(35), SITE(26898), nullptr, uint32_t(0)); });
(void)({ const Value t42475 = c2_22022->v; ({ const Value t42476[] = {x_24392, Value(y_24393)}; invoke(t42475, NM(187), SITE(26899), t42476, uint32_t(2)); }); });
(void)({ const Value t42477 = c2_22022->v; ({ const Value t42478[] = {dir_24394, Value(1.0)}; invoke(t42477, NM(188), SITE(26900), t42478, uint32_t(2)); }); });
(void)({ const Value t42479 = c2_22022->v; ({ const Value t42480[] = {Value(turn9_24397)}; invoke(t42479, NM(279), SITE(26901), t42480, uint32_t(1)); }); });
(void)({ const Value t42481 = c2_22022->v; ({ const Value t42482[] = {Value((R6_24395 / 2.0)), Value(h5_24396)}; invoke(t42481, NM(188), SITE(26902), t42482, uint32_t(2)); }); });
Value g_24400 = ({ const Value t42483 = c2_22022->v; ({ const Value t42484[] = {Value(0.03), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(1.0)}; invoke(t42483, NM(44), SITE(26903), t42484, uint32_t(6)); }); });
for (Walk t42485(G.BEAM_2620); t42485.next();) { const Value t42486 = listOf(t42485.now()); Value t_24401 = element(t42486, 0.0); Value q2_24402 = element(t42486, 1.0);
(void)({ const Value t42487 = g_24400; ({ const Value t42488[] = {t_24401, ({ const Value t42489[] = {G.LAMP4_2633, Value((a2_24398 * num(q2_24402)))}; call(G.css2_2554, undefined, t42489, uint32_t(2)); })}; invoke(t42487, NM(45), SITE(26904), t42488, uint32_t(2)); }); });
}
(void)({ const Value t42490 = g_24400; set(c2_22022->v, NM(27), t42490, SITE(26905)); t42490; });
if (!truthy(own10_24399)) {
{
(void)({ const Value t42491 = c2_22022->v; invoke(t42491, NM(119), SITE(26906), nullptr, uint32_t(0)); });
(void)({ const Value t42492 = c2_22022->v; ({ const Value t42493[] = {Value(0.0), Value((-1.0)), Value(2.0), Value(2.0)}; invoke(t42492, NM(120), SITE(26907), t42493, uint32_t(4)); }); });
}
}
(void)({ const Value t42494 = c2_22022->v; invoke(t42494, NM(204), SITE(26908), nullptr, uint32_t(0)); });
(void)({ const Value t42495 = c2_22022->v; invoke(t42495, NM(40), SITE(26909), nullptr, uint32_t(0)); });
return undefined;
}
// tracks 85316
Value w2675(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__22171 = c.fn->held_()[0]; const double M7_22160 = num(c.fn->held_()[1]);   
Value q2_25075 = element(Q__22171, double(i32(M7_22160) >> (u32(1.0) & 31))); Value out11_25076 = Value(array());
{ double k2_25077 = 0.0;
for (; ({ double t43519 = k2_25077; less(Value(t43519), ({ const Value t43518[] = {q2_25075}; call(G.tracksOf_315, undefined, t43518, uint32_t(1)); }), 0); }); (k2_25077 = (k2_25077 + 1.0))) {
{
Value l_25078 = Value(array());
{ double i_25079 = 0.0;
for (; (i_25079 <= M7_22160); (i_25079 = (i_25079 + 1.0))) {
(void)({ const Value t43521 = l_25078; ({ const Value t43522[] = {({ const Value t43523[] = {element(Q__22171, i_25079), Value(k2_25077)}; call(G.trackZ_314, undefined, t43523, uint32_t(2)); })}; invoke(t43521, NM(2), SITE(27480), t43522, uint32_t(1)); }); });
} }
(void)({ const Value t43524 = out11_25076; ({ const Value t43525[] = {l_25078}; invoke(t43524, NM(2), SITE(27481), t43525, uint32_t(1)); }); });
}
} }
return out11_25076;
}
// function 87770
Value w2726(const Call& c) { (void)c;     Value p_25345 = c[0]; 
return element(p_25345, 0.0);
}
// Y 91258
Value w2817(const Call& c) { (void)c;   const Value P15_25868 = c.fn->held_()[0];  Value q2_25907 = c[0]; 
return ({ const Value t45379 = P15_25868; ({ const Value t45380[] = {add(q2_25907, Value(0.26))}; invoke(t45379, NM(560), SITE(28754), t45380, uint32_t(1)); }); });
}
// suburbFronts 92257
Value f2900(Value K2_26468) { Globals& G = *now_; 
Value L5_26469 = get(K2_26468, NM(207), SITE(29374));
(void)({ const Value t46423[] = {K2_26468, TX(2103), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2901, "", 7, {L5_26469}, 2))}; call(G.cells2_2924, undefined, t46423, uint32_t(6)); });
return undefined;
}
// top3 92905
Value f2909(Value i_26547, Value h4_26548, Value K2_26501, Value D11_26522, double sh4_26523, Value z_26503, double m3_26518, Value sd_26517, Value i0_26504, Value dx_26507) { Globals& G = *now_; 
return ({ Value t46761 = ({ const Value t46756 = K2_26501; ({ const Value t46757[] = {add(add(h4_26548, D11_26522), Value(sh4_26523)), z_26503}; invoke(t46756, NM(593), SITE(29543), t46757, uint32_t(2)); }); }); add(t46761, Value(({ double t46760 = (m3_26518 * ((num(z_26503) * 0.0014) + 3.0)); (t46760 * num(({ const Value t46758[] = {sd_26517, Value((1700.0 + Jmod(double(i32(num(h4_26548)) | i32(0.0)), 61.0))), Value(({ double t46759 = (num(add(i0_26504, i_26547)) * num(dx_26507)); (t46759 / ((num(z_26503) * 0.016) + 14.0)); }))}; call(G.noise_269, undefined, t46758, uint32_t(3)); }))); }))); });
}
// fronts6 99377
Value f3007(Value K2_27208) { Globals& G = *now_; 
const Value t48097 = K2_27208; needObject(t48097); Value world_27209 = get(t48097, NM(500), SITE(30352)); Value right2_27210 = get(t48097, NM(595), SITE(30353)); Value box11_27211 = get(t48097, NM(476), SITE(30354)); Value PX_27212 = get(t48097, NM(592), SITE(30355)); Value PY_27213 = get(t48097, NM(593), SITE(30356)); Value f3_27214 = get(t48097, NM(116), SITE(30357)); Value dz_27215 = get(t48097, NM(587), SITE(30358)); Value s2_27216 = get(t48097, NM(103), SITE(30359)); Value around2_27217 = get(t48097, NM(450), SITE(30360)); Value clearOf_27218 = get(t48097, NM(598), SITE(30361)); double z_27219 = 60.0; double m3_27220 = (num(f3_27214) / num(add(Value(z_27219), dz_27215))); double G22_27221 = 13.0; double a2_27222 = std::floor(((num(s2_27216) - ((({ Value t48099 = ({ const Value t48098[] = {s2_27216, Value(z_27219)}; call(PX_27212, undefined, t48098, uint32_t(2)); }); (num(t48099) - num(get(box11_27211, NM(7), SITE(30362)))); }) + 70.0) / m3_27220)) / G22_27221)); double b_27223 = std::ceil((num(add(s2_27216, Value((((num(right2_27210) - num(({ const Value t48100[] = {s2_27216, Value(z_27219)}; call(PX_27212, undefined, t48100, uint32_t(2)); }))) + 20.0) / m3_27220)))) / G22_27221)); Value mat5_27224 = ({ const Value t48101[] = {K2_27208}; call(G.near5_2823, undefined, t48101, uint32_t(1)); }); Value ink2_27225 = ({ const Value t48102 = K2_27208; ({ const Value t48103[] = {get(K2_27208, NM(49), SITE(30363)), Value(0.75)}; invoke(t48102, NM(555), SITE(30364), t48103, uint32_t(2)); }); });
(void)({ const double t48104 = 1.0; set(get(K2_27208, NM(186), SITE(30365)), NM(290), Value(t48104), SITE(30366)); t48104; });
(void)({ const Value t48105 = ink2_27225; set(get(K2_27208, NM(186), SITE(30367)), NM(289), t48105, SITE(30368)); t48105; });
{ Box* i_27226 = box(Value(a2_27222));
for (bool t48106 = false;; t48106 = true) { if (t48106) { i_27226 = box(i_27226->v); (i_27226->v = Value((num(i_27226->v) + 1.0)));
 } if (!less(i_27226->v, Value(b_27223), 2)) break;
{
double X_27227 = (num(i_27226->v) * G22_27221); Value r4_27228 = Value(function(w3008, "r4", 1, {world_27209, Value(reinterpret_cast<uint64_t>(i_27226), 0)}, 2)); Value t_27229 = ({ const Value t48107[] = {K2_27208, Value(X_27227)}; call(G.homeAt_1029, undefined, t48107, uint32_t(2)); });
if (truthy(({ const bool t48111 = (!truthy(t_27229) || !truthy(({ const Value t48108[] = {Value((X_27227 + 6.0)), Value(22.0)}; call(clearOf_27218, undefined, t48108, uint32_t(2)); }))); t48111 ? Value(t48111) : ({ const Value t48109 = around2_27217; ({ const Value t48110[] = {Value(function(w3009, "", 1, {Value(X_27227)}, 2))}; invoke(t48109, NM(73), SITE(30369), t48110, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_27230 = ({ const Value t48112[] = {K2_27208, ({ const Value t48113[] = {Value(X_27227), Value(z_27219)}; call(PX_27212, undefined, t48113, uint32_t(2)); }), add(({ const Value t48114[] = {({ const Value t48115 = world_27209; ({ const Value t48116[] = {Value((X_27227 + 5.0))}; invoke(t48115, NM(42), SITE(30370), t48116, uint32_t(1)); }); }), Value(z_27219)}; call(PY_27213, undefined, t48114, uint32_t(2)); }), Value(2.0)), Value(m3_27220), ink2_27225}; call(G.pen4_2825, undefined, t48112, uint32_t(5)); });
if (truthy(({ const double t48117 = double(i32(num(i_27226->v)) & i32(1.0)); !truthy(t48117) ? Value(t48117) : Value(less(f3008(Value(0.0), world_27209, i_27226), Value(0.68), 1)); }))) {
{
(void)({ Value t48120 = (less(f3008(Value(20.0), world_27209, i_27226), Value(0.5), 0) ? TX(2175) : TX(2176)); double t48121 = (7.0 + (2.0 * num(f3008(Value(21.0), world_27209, i_27226)))); Value t48122 = i_27226->v; Value t48123 = ({ 0.0; undefined; }); f2980(K2_27208, t48120, Value((X_27227 + 6.0)), Value(z_27219), Value(t48121), t48122, mat5_27224, t48123, ({ const Value t48118 = P15_27230; ({ const Value t48119[] = {Value(0.0)}; invoke(t48118, NM(560), SITE(30371), t48119, uint32_t(1)); }); })); });
(void)({ const Value t48124[] = {K2_27208, ({ const Value t48125[] = {K2_27208, i_27226->v, Value((-2.0))}; call(G.day10_3080, undefined, t48125, uint32_t(3)); }), Value(function(w3010, "", 0, {K2_27208, P15_27230, Value(X_27227), Value(z_27219), Value(reinterpret_cast<uint64_t>(i_27226), 0)}, 2))}; call(G.show_3082, undefined, t48124, uint32_t(3)); });
continue;
}
}
(void)f2998(K2_27208, P15_27230, r4_27228, mat5_27224, i_27226->v, Value(X_27227));
}
} }
return undefined;
}
Value w3007(const Call& c) { (void)c;  return Value(f3007(c[0])); }
// function 99938
Value w3046(const Call& c) { (void)c;     Value q2_27564 = c[0]; 
return add(q2_27564, Value(((250.0 - num(q2_27564)) * 0.35)));
}
// function 103664
Value w3184(const Call& c) { (void)c;   const double a2_28720 = num(c.fn->held_()[0]); const double w_28697 = num(c.fn->held_()[1]);  Value y_28722 = c[0]; 
return listed({listed({Value(a2_28720), y_28722}), listed({Value((a2_28720 + (w_28697 * 0.2))), y_28722})});
}
// function 105107
Value w3210(const Call& c) { (void)c;     Value q2_28965 = c[0]; 
return ({ const Value t51850 = get(q2_28965, NM(1700), SITE(32551)); truthy(t51850) ? t51850 : Value(0.0); });
}
// function 111214
Value w3294(const Call& c) { Globals& G = *now_; (void)c;     Value c2_29792 = c[0]; Value dim15_29793 = c[1]; Value put7_29794 = c[2]; 
(void)({ const Value t53468[] = {G.HEAP_3463, listed({Value(228.0), Value(138.0), Value(54.0)})}; call(put7_29794, undefined, t53468, uint32_t(2)); });
(void)({ const Value t53469[] = {G.TUB_3464, listed({Value(196.0), Value(200.0), Value(196.0)})}; call(put7_29794, undefined, t53469, uint32_t(2)); });
(void)({ const Value t53470 = c2_29792; invoke(t53470, NM(119), SITE(33475), nullptr, uint32_t(0)); });
{ double x_29795 = (-6.0);
for (; (x_29795 < 3.0); (void)(x_29795 = (x_29795 + 1.8))) {
{
(void)({ const Value t53472 = c2_29792; ({ const Value t53473[] = {Value(x_29795), Value(1.3)}; invoke(t53472, NM(326), SITE(33476), t53473, uint32_t(2)); }); });
(void)({ const Value t53474 = c2_29792; ({ const Value t53475[] = {Value(x_29795), Value(3.0)}; invoke(t53474, NM(276), SITE(33477), t53475, uint32_t(2)); }); });
}
} }
(void)({ const Value t53476 = c2_29792; invoke(t53476, NM(291), SITE(33478), nullptr, uint32_t(0)); });
return undefined;
}
// cane 111799
Value f3327(Value K2_30067, Value n3_30068, Value z_30069, Value i0_30070, Value N8_30071, Value x02_30072, Value dx_30073, Value SP_30074, Value Y_30075) { Globals& G = *now_; 
const Value t54021 = K2_30067; needObject(t54021); Value c2_30076 = get(t54021, NM(186), SITE(33783)); Value css12_30077 = get(t54021, NM(555), SITE(33784)); Value mixc18_30078 = get(t54021, NM(556), SITE(33785)); Value L5_30079 = get(t54021, NM(207), SITE(33786)); Value world_30080 = get(t54021, NM(500), SITE(33787)); Value tone3_30081 = get(t54021, NM(372), SITE(33788)); Value f3_30082 = get(t54021, NM(116), SITE(33789)); Value dz_30083 = get(t54021, NM(587), SITE(33790)); double m3_30084 = (num(f3_30082) / num(add(z_30069, dz_30083))); Value F6_30085 = element(G.CANE_3516, z_30069); Value sd_30086 = get(world_30080, NM(492), SITE(33791)); Value ripe_30087 = ({ const Value t54022[] = {K2_30067}; call(G.season2_3488, undefined, t54022, uint32_t(1)); }); double wind_30088 = (std::sin((num(get(K2_30067, NM(502), SITE(33792))) * 0.8)) * 0.12);

Value green5_30091 = ({ const Value t54023[] = {z_30069, ({ const Value t54024 = L5_30079; ({ const Value t54025[] = {({ const Value t54026[] = {listed({Value(109.0), Value(130.0), Value(79.0)}), listed({Value(145.0), Value(145.0), Value(93.0)}), Value((num(ripe_30087) * 0.4))}; call(mixc18_30078, undefined, t54026, uint32_t(3)); })}; invoke(t54024, NM(193), SITE(33793), t54025, uint32_t(1)); }); })}; call(tone3_30081, undefined, t54023, uint32_t(2)); }); Value soil_30092 = ({ const Value t54027[] = {z_30069, ({ const Value t54028 = L5_30079; ({ const Value t54029[] = {listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t54028, NM(193), SITE(33794), t54029, uint32_t(1)); }); })}; call(tone3_30081, undefined, t54027, uint32_t(2)); }); Value run9_30093 = Value(array());
Box* l_30094 = box(Value(array())); Box* what_30095 = box(Value(0.0));

{ double i_30100 = 0.0;
for (; less(Value(i_30100), N8_30071, 0); (i_30100 = (i_30100 + 1.0))) {
{
double X_30101 = (num(add(i0_30070, Value(i_30100))) * num(dx_30073)); double u_30102 = ({ double t54031 = (X_30101 / num(F6_30085)); (t54031 - std::floor((X_30101 / num(F6_30085)))); }); Value on14_30103 = ({ const Value t54039 = ({ const bool t54036 = ((less(({ const Value t54032[] = {K2_30067, Value(X_30101), TX(2250)}; call(G.share6_3514, undefined, t54032, uint32_t(3)); }), Value(0.55), 1) && (u_30102 > 0.05)) && (u_30102 < 0.95)); !t54036 ? Value(t54036) : ({ const bool t54035 = less(z_30069, Value(130.0), 1); t54035 ? Value(t54035) : ({ const Value t54033 = K2_30067; ({ const Value t54034[] = {Value(X_30101), Value(26.0)}; invoke(t54033, NM(598), SITE(33795), t54034, uint32_t(2)); }); }); }); }); !truthy(t54039) ? t54039 : Value(less(({ const Value t54037 = get(K2_30067, NM(104), SITE(33796)); ({ const Value t54038[] = {Value(X_30101), z_30069}; invoke(t54037, NM(599), SITE(33797), t54038, uint32_t(2)); }); }), Value(1.0), 0)); }); double h4_30104 = (truthy(on14_30103) ? f3329(X_30101, sd_30086, F6_30085, n3_30068) : (-1.0)); double w_30105 = ((h4_30104 < 0.0) ? 0.0 : ((h4_30104 == 0.0) ? 1.0 : ((h4_30104 < 1.0) ? 2.0 : 3.0)));
if (!equal(Value(w_30105), what_30095->v)) {
{
(void)f3330(l_30094, run9_30093, what_30095);
(void)(what_30095->v = Value(w_30105));
}
}
if (truthy(w_30105)) {
(void)({ const Value t54040 = l_30094->v; ({ const Value t54041[] = {listed({add(x02_30072, Value((i_30100 * num(SP_30074)))), element(Y_30075, i_30100), Value(h4_30104), add(i0_30070, Value(i_30100))})}; invoke(t54040, NM(2), SITE(33798), t54041, uint32_t(1)); }); });
}
}
} }
(void)f3330(l_30094, run9_30093, what_30095);
for (Walk t54042(run9_30093); t54042.next();) { const Value t54043 = listOf(t54042.now()); Value w_30106 = element(t54043, 0.0); Value q2_30107 = element(t54043, 1.0);
{
(void)({ const Value t54044 = c2_30076; invoke(t54044, NM(119), SITE(33799), nullptr, uint32_t(0)); });
if (equal(w_30106, Value(1.0))) {
{
double d_30108 = Jmax(1.4, (({ Value t54049 = ({ const Value t54045 = K2_30067; ({ const Value t54046[] = {Value(0.0), Value((num(z_30069) * 0.84))}; invoke(t54045, NM(593), SITE(33800), t54046, uint32_t(2)); }); }); (num(t54049) - num(({ const Value t54047 = K2_30067; ({ const Value t54048[] = {Value(0.0), z_30069}; invoke(t54047, NM(593), SITE(33801), t54048, uint32_t(2)); }); }))); }) * 0.8));
(void)({ const Value t54050 = c2_30076; ({ const Value t54051[] = {element(element(q2_30107, 0.0), 0.0), element(element(q2_30107, 0.0), 1.0)}; invoke(t54050, NM(326), SITE(33802), t54051, uint32_t(2)); }); });
for (Walk t54052(q2_30107); t54052.next();) { Value p_30109 = t54052.now();
(void)({ const Value t54053 = c2_30076; ({ const Value t54054[] = {element(p_30109, 0.0), element(p_30109, 1.0)}; invoke(t54053, NM(276), SITE(33803), t54054, uint32_t(2)); }); });
}
for (Walk t54055(({ const Value t54057 = ({ const Value t54056 = q2_30107; invoke(t54056, NM(74), SITE(33804), nullptr, uint32_t(0)); }); invoke(t54057, NM(59), SITE(33805), nullptr, uint32_t(0)); })); t54055.next();) { Value p_30110 = t54055.now();
(void)({ const Value t54058 = c2_30076; ({ const Value t54059[] = {element(p_30110, 0.0), add(element(p_30110, 1.0), Value(d_30108))}; invoke(t54058, NM(276), SITE(33806), t54059, uint32_t(2)); }); });
}
(void)({ const Value t54060 = c2_30076; invoke(t54060, NM(277), SITE(33807), nullptr, uint32_t(0)); });
(void)({ const Value t54062 = ({ const Value t54061[] = {soil_30092, Value(0.9)}; call(css12_30077, undefined, t54061, uint32_t(2)); }); set(c2_30076, NM(27), t54062, SITE(33808)); t54062; });
(void)({ const Value t54063[] = {Value(function(w3331, "", 0, {c2_30076}, 2))}; call(G.plain2_1087, undefined, t54063, uint32_t(1)); });
continue;
}
}
(void)({ const Value t54064 = c2_30076; ({ const Value t54065[] = {element(element(q2_30107, 0.0), 0.0), add(element(element(q2_30107, 0.0), 1.0), Value(2.0))}; invoke(t54064, NM(326), SITE(33809), t54065, uint32_t(2)); }); });
for (Walk t54066(q2_30107); t54066.next();) { Value p_30111 = t54066.now();
{
Value j_30112 = ({ const Value t54067[] = {element(p_30111, 3.0), n3_30068}; call(G.hash_268, undefined, t54067, uint32_t(2)); }); double k_30113 = (equal(w_30106, Value(3.0)) ? 1.0 : 0.5);
(void)({ const Value t54068 = c2_30076; ({ const Value t54069[] = {Value((({ Value t54070 = element(p_30111, 0.0); (num(t54070) - (num(SP_30074) * 0.3)); }) + ((wind_30088 * m3_30084) * k_30113))), Value(({ Value t54072 = element(p_30111, 1.0); (num(t54072) - (num(({ Value t54071 = element(p_30111, 2.0); add(t54071, Value((k_30113 * ((0.7 * num(j_30112)) - 0.2)))); })) * m3_30084)); }))}; invoke(t54068, NM(276), SITE(33810), t54069, uint32_t(2)); }); });
(void)({ const Value t54073 = c2_30076; ({ const Value t54074[] = {({ Value t54075 = element(p_30111, 0.0); add(t54075, Value((num(SP_30074) * 0.2))); }), Value(({ Value t54077 = element(p_30111, 1.0); (num(t54077) - (({ Value t54076 = element(p_30111, 2.0); (num(t54076) - (k_30113 * (0.2 + (0.3 * num(j_30112))))); }) * m3_30084)); }))}; invoke(t54073, NM(276), SITE(33811), t54074, uint32_t(2)); }); });
}
}
(void)({ const Value t54078 = c2_30076; ({ const Value t54079[] = {element(({ const Value t54080 = q2_30107; ({ const Value t54081[] = {Value((-1.0))}; invoke(t54080, NM(81), SITE(33812), t54081, uint32_t(1)); }); }), 0.0), add(element(({ const Value t54082 = q2_30107; ({ const Value t54083[] = {Value((-1.0))}; invoke(t54082, NM(81), SITE(33813), t54083, uint32_t(1)); }); }), 1.0), Value(2.0))}; invoke(t54078, NM(276), SITE(33814), t54079, uint32_t(2)); }); });
(void)({ const Value t54084 = c2_30076; invoke(t54084, NM(277), SITE(33815), nullptr, uint32_t(0)); });
(void)({ const Value t54089 = ({ const Value t54085[] = {(equal(w_30106, Value(3.0)) ? green5_30091 : ({ const Value t54086[] = {z_30069, ({ const Value t54087 = L5_30079; ({ const Value t54088[] = {listed({Value(150.0), Value(155.0), Value(99.0)})}; invoke(t54087, NM(193), SITE(33816), t54088, uint32_t(1)); }); })}; call(tone3_30081, undefined, t54086, uint32_t(2)); }))}; call(css12_30077, undefined, t54085, uint32_t(1)); }); set(c2_30076, NM(27), t54089, SITE(33817)); t54089; });
(void)({ const Value t54090[] = {Value(function(w3332, "", 0, {c2_30076}, 2))}; call(G.row_1084, undefined, t54090, uint32_t(1)); });
if (less(z_30069, Value(300.0), 0)) {
{
(void)({ const Value t54092 = ({ const Value t54091[] = {get(K2_30067, NM(49), SITE(33818)), Value(0.3)}; call(css12_30077, undefined, t54091, uint32_t(2)); }); set(c2_30076, NM(289), t54092, SITE(33819)); t54092; });
(void)({ const double t54093 = 0.7; set(c2_30076, NM(290), Value(t54093), SITE(33820)); t54093; });
(void)({ const Value t54094 = c2_30076; invoke(t54094, NM(291), SITE(33821), nullptr, uint32_t(0)); });
}
}
if ((equal(w_30106, Value(3.0)) && less(z_30069, Value(300.0), 0))) {
{
(void)({ const Value t54095 = c2_30076; invoke(t54095, NM(119), SITE(33822), nullptr, uint32_t(0)); });
for (Walk t54096(q2_30107); t54096.next();) { Value p_30114 = t54096.now();
{ double e_30115 = 0.0;
for (; ({ double t54098 = e_30115; (t54098 < (less(z_30069, Value(100.0), 0) ? 3.0 : 1.0)); }); (e_30115 = (e_30115 + 1.0))) {
{
Value x_30116 = ({ Value t54100 = element(p_30114, 0.0); add(t54100, Value((num(SP_30074) * num(({ const Value t54099[] = {element(p_30114, 3.0), Value(e_30115), Value(7.0)}; call(G.hash_268, undefined, t54099, uint32_t(3)); }))))); }); double t_30117 = (({ double t54102 = (0.5 + (0.45 * num(({ const Value t54101[] = {element(p_30114, 3.0), Value(e_30115), Value(8.0)}; call(G.hash_268, undefined, t54101, uint32_t(3)); })))); (t54102 * num(element(p_30114, 2.0))); }) * m3_30084);
(void)({ const Value t54103 = c2_30076; ({ const Value t54104[] = {x_30116, add(element(p_30114, 1.0), Value(1.0))}; invoke(t54103, NM(326), SITE(33823), t54104, uint32_t(2)); }); });
(void)({ const Value t54105 = c2_30076; ({ const Value t54106[] = {add(x_30116, Value(((wind_30088 * m3_30084) * 0.4))), Value((num(element(p_30114, 1.0)) - t_30117))}; invoke(t54105, NM(276), SITE(33824), t54106, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t54109 = ({ const Value t54107[] = {({ const Value t54108[] = {green5_30091, G.BLACK16_3478, Value(0.3)}; call(mixc18_30078, undefined, t54108, uint32_t(3)); }), Value(0.5)}; call(css12_30077, undefined, t54107, uint32_t(2)); }); set(c2_30076, NM(289), t54109, SITE(33825)); t54109; });
(void)({ const double t54110 = 0.8; set(c2_30076, NM(290), Value(t54110), SITE(33826)); t54110; });
(void)({ const Value t54111 = c2_30076; invoke(t54111, NM(291), SITE(33827), nullptr, uint32_t(0)); });
if (less(ripe_30087, Value(0.4), 1)) {
{
(void)({ const Value t54112 = c2_30076; invoke(t54112, NM(119), SITE(33828), nullptr, uint32_t(0)); });
for (Walk t54113(q2_30107); t54113.next();) { Value p_30118 = t54113.now();
if (less(({ const Value t54114[] = {element(p_30118, 3.0), Value(9.0)}; call(G.hash_268, undefined, t54114, uint32_t(2)); }), Value(0.5), 0)) {
{
double y_30119 = ({ Value t54115 = element(p_30118, 1.0); (num(t54115) - (num(add(element(p_30118, 2.0), Value(0.5))) * m3_30084)); });
(void)({ const Value t54116 = c2_30076; ({ const Value t54117[] = {element(p_30118, 0.0), Value((y_30119 + (0.6 * m3_30084)))}; invoke(t54116, NM(326), SITE(33829), t54117, uint32_t(2)); }); });
(void)({ const Value t54118 = c2_30076; ({ const Value t54119[] = {add(add(element(p_30118, 0.0), Value((wind_30088 * m3_30084))), Value((0.3 * m3_30084))), Value((y_30119 - (0.3 * m3_30084)))}; invoke(t54118, NM(276), SITE(33830), t54119, uint32_t(2)); }); });
}
}
}
(void)({ const Value t54124 = ({ const Value t54120[] = {({ const Value t54121[] = {z_30069, ({ const Value t54122 = L5_30079; ({ const Value t54123[] = {listed({Value(214.0), Value(204.0), Value(190.0)})}; invoke(t54122, NM(193), SITE(33831), t54123, uint32_t(1)); }); })}; call(tone3_30081, undefined, t54121, uint32_t(2)); }), Value((0.75 * num(ripe_30087)))}; call(css12_30077, undefined, t54120, uint32_t(2)); }); set(c2_30076, NM(289), t54124, SITE(33832)); t54124; });
(void)({ const double t54125 = Jmax(0.9, (0.2 * m3_30084)); set(c2_30076, NM(290), Value(t54125), SITE(33833)); t54125; });
(void)({ const Value t54126 = c2_30076; invoke(t54126, NM(291), SITE(33834), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 116619
Value w3402(const Call& c) { (void)c;     Value v_30735 = c[0]; 
return Value((num(v_30735) * 0.7));
}
// street4 117210
Value f3455(Value K2_31141, Value Q6_31142) { Globals& G = *now_; 
Value st6_31143 = ({ const Value t56586[] = {K2_31141, Q6_31142}; call(G.lookOf5_3711, undefined, t56586, uint32_t(2)); });
const Value t56587 = K2_31141; needObject(t56587); Value c2_31144 = get(t56587, NM(186), SITE(35332)); Value L5_31145 = get(t56587, NM(207), SITE(35333)); Value time_31146 = get(t56587, NM(502), SITE(35334)); double late3_31147 = ({ double t56590 = (1.0 - (0.7 * (1.0 - num(({ const Value t56588[] = {get(K2_31141, NM(488), SITE(35335)), Value(5.5), Value(8.0)}; call(G.ease_267, undefined, t56588, uint32_t(3)); }))))); (t56590 - (0.5 * num(({ const Value t56589[] = {get(K2_31141, NM(488), SITE(35336)), Value(21.5), Value(24.0)}; call(G.ease_267, undefined, t56589, uint32_t(3)); })))); }); Value busy3_31148 = ({ const Value t56591[] = {Value(late3_31147), Value(0.12), Value(1.0)}; call(G.clamp4_264, undefined, t56591, uint32_t(3)); }); Value P15_31149 = Value(function(w3456, "P15", 1, {K2_31141, L5_31145}, 2)); bool rock3_31150 = !!truthy(get(Q6_31142, NM(619), SITE(35337))); Value seen4_31151 = Value(function(w3457, "seen4", 2, {K2_31141, Q6_31142}, 2)); Value cells4_31152 = Value(function(w3458, "cells4", 3, {K2_31141, Q6_31142}, 2)); Value thing2_31153 = Value(function(w3460, "thing2", 7, {seen4_31151, K2_31141, Q6_31142}, 2));
if (((!truthy(get(K2_31141, NM(1720), SITE(35338))) && !truthy(get(K2_31141, NM(1731), SITE(35339)))) && (equal(get(Q6_31142, NM(83), SITE(35340)), TX(601)) || equal(get(Q6_31142, NM(83), SITE(35341)), TX(273))))) {
(void)f3410(K2_31141, Q6_31142, 82.0);
}
if (truthy(({ const Value t56592 = get(st6_31143, NM(1483), SITE(35342)); !truthy(t56592) ? t56592 : Value(!truthy(get(K2_31141, NM(1720), SITE(35343)))); }))) {
{
double z_31178 = 60.0;
(void)f3458(Value(z_31178), Value(15.0), Value(function(w3462, "", 2, {seen4_31151, Value(z_31178), thing2_31153, Value(rock3_31150), Q6_31142, K2_31141, busy3_31148, time_31146}, 2)), K2_31141, Q6_31142);
}
}
if (truthy(get(K2_31141, NM(1731), SITE(35344)))) {
return undefined;
}
(void)f3426(K2_31141, Q6_31142, Value(58.5), f3456(({ const Value t56593 = get(st6_31143, NM(1100), SITE(35345)); truthy(t56593) ? t56593 : listed({Value(120.0), Value(120.0), Value(116.0)}); }), K2_31141, L5_31145), MISSING);
if (truthy(get(st6_31143, NM(1732), SITE(35346)))) {
(void)f3426(K2_31141, Q6_31142, Value(53.0), f3456(get(st6_31143, NM(1732), SITE(35347)), K2_31141, L5_31145), MISSING);
}
(void)f3426(K2_31141, Q6_31142, Value(50.5), f3456(get(st6_31143, NM(1733), SITE(35348)), K2_31141, L5_31145), MISSING);
{
double z_31202 = 50.4; const Value t56595 = listOf(({ const Value t56594[] = {K2_31141, Value(z_31202), Value(4.0)}; call(G.span3_3681, undefined, t56594, uint32_t(3)); })); Value x02_31203 = element(t56595, 0.0); Value x12_31204 = element(t56595, 1.0); double a2_31205 = Jmax(num(x02_31203), num(({ const Value t56596 = Q6_31142; ({ const Value t56597[] = {Value(z_31202)}; invoke(t56596, NM(60), SITE(35349), t56597, uint32_t(1)); }); }))); double b_31206 = Jmin(num(x12_31204), num(({ const Value t56598 = Q6_31142; ({ const Value t56599[] = {Value(z_31202)}; invoke(t56598, NM(129), SITE(35350), t56599, uint32_t(1)); }); })));
if ((b_31206 > a2_31205)) {
{
(void)({ const Value t56600 = c2_31144; invoke(t56600, NM(119), SITE(35351), nullptr, uint32_t(0)); });
double J4_31207 = (truthy(get(st6_31143, NM(1734), SITE(35352))) ? 1.6 : 4.0);
{ double X_31208 = (std::ceil((a2_31205 / J4_31207)) * J4_31207);
for (; (X_31208 < b_31206); (void)(X_31208 = (X_31208 + J4_31207))) {
{
(void)({ const Value t56602 = c2_31144; ({ const Value t56603[] = {({ const Value t56604 = K2_31141; ({ const Value t56605[] = {Value(X_31208), Value(50.4)}; invoke(t56604, NM(592), SITE(35353), t56605, uint32_t(2)); }); }), ({ const Value t56606 = K2_31141; ({ const Value t56607[] = {add(({ const Value t56608 = Q6_31142; ({ const Value t56609[] = {Value(X_31208)}; invoke(t56608, NM(640), SITE(35354), t56609, uint32_t(1)); }); }), Value(0.02)), Value(50.4)}; invoke(t56606, NM(593), SITE(35355), t56607, uint32_t(2)); }); })}; invoke(t56602, NM(326), SITE(35356), t56603, uint32_t(2)); }); });
(void)({ const Value t56610 = c2_31144; ({ const Value t56611[] = {({ const Value t56612 = K2_31141; ({ const Value t56613[] = {Value(X_31208), Value(38.6)}; invoke(t56612, NM(592), SITE(35357), t56613, uint32_t(2)); }); }), ({ const Value t56614 = K2_31141; ({ const Value t56615[] = {add(({ const Value t56616 = Q6_31142; ({ const Value t56617[] = {Value(X_31208)}; invoke(t56616, NM(640), SITE(35358), t56617, uint32_t(1)); }); }), Value(0.02)), Value(38.6)}; invoke(t56614, NM(593), SITE(35359), t56615, uint32_t(2)); }); })}; invoke(t56610, NM(276), SITE(35360), t56611, uint32_t(2)); }); });
}
} }
(void)({ const Value t56623 = ({ const Value t56618 = K2_31141; ({ const Value t56619[] = {({ const Value t56620 = K2_31141; ({ const Value t56621[] = {f3456(get(st6_31143, NM(1733), SITE(35361)), K2_31141, L5_31145), get(L5_31145, NM(49), SITE(35362)), Value(0.4)}; invoke(t56620, NM(556), SITE(35363), t56621, uint32_t(3)); }); }), Value((0.3 * (1.0 - (0.8 * num(({ const Value t56622[] = {Value((num(get(K2_31141, NM(645), SITE(35364))) / 1.4))}; call(G.clamp4_264, undefined, t56622, uint32_t(1)); }))))))}; invoke(t56618, NM(555), SITE(35365), t56619, uint32_t(2)); }); }); set(c2_31144, NM(289), t56623, SITE(35366)); t56623; });
(void)({ const double t56624 = 0.8; set(c2_31144, NM(290), Value(t56624), SITE(35367)); t56624; });
(void)({ const Value t56625 = c2_31144; invoke(t56625, NM(291), SITE(35368), nullptr, uint32_t(0)); });
}
}
}
Value row9_31154 = Value(array());
Value at19_31155 = Value(function(w3466, "at19", 2, {row9_31154}, 2)); Value U2_31156 = made(SHAPE(559), {at19_31155, seen4_31151, cells4_31152, thing2_31153, busy3_31148, P15_31149});
if (truthy(get(K2_31141, NM(1720), SITE(35369)))) {
{
if (truthy(get(st6_31143, NM(1736), SITE(35370)))) {
(void)({ const Value t56626 = K2_31141; ({ const Value t56627[] = {TX(2001), made(SHAPE(560), {Value(47.6)})}; invoke(t56626, NM(1720), SITE(35371), t56627, uint32_t(2)); }); });
}
if (truthy(get(st6_31143, NM(1737), SITE(35372)))) {
(void)({ const Value t56628 = K2_31141; ({ const Value t56629[] = {TX(2312), made(SHAPE(560), {Value(46.3)})}; invoke(t56628, NM(1720), SITE(35373), t56629, uint32_t(2)); }); });
}
(void)({ const Value t56630 = K2_31141; ({ const Value t56631[] = {TX(625), st6_31143}; invoke(t56630, NM(1720), SITE(35374), t56631, uint32_t(2)); }); });
}
} else {
if (truthy(get(st6_31143, NM(1736), SITE(35375)))) {
{
double z_31211 = 47.6; Value a2_31212 = ({ const Value t56632 = Q6_31142; ({ const Value t56633[] = {Value(z_31211)}; invoke(t56632, NM(60), SITE(35376), t56633, uint32_t(1)); }); }); double m3_31213 = ({ Value t56634 = get(K2_31141, NM(116), SITE(35377)); (num(t56634) / num(add(Value(z_31211), get(K2_31141, NM(587), SITE(35378))))); });
(void)({ const Value t56635 = c2_31144; invoke(t56635, NM(119), SITE(35379), nullptr, uint32_t(0)); });
for (Walk t56636(listed({Value((-0.7)), Value(0.7)})); t56636.next();) { Value e_31214 = t56636.now();
{
const Value t56638 = listOf(({ const Value t56637[] = {K2_31141, add(Value(z_31211), e_31214), Value(4.0)}; call(G.span3_3681, undefined, t56637, uint32_t(3)); })); Value x02_31215 = element(t56638, 0.0); Value x12_31216 = element(t56638, 1.0); double p_31217 = Jmax(num(x02_31215), num(a2_31212)); double q2_31218 = Jmin(num(x12_31216), num(({ const Value t56639 = Q6_31142; ({ const Value t56640[] = {Value(z_31211)}; invoke(t56639, NM(129), SITE(35380), t56640, uint32_t(1)); }); })));
if ((q2_31218 > p_31217)) {
{
(void)({ const Value t56641 = c2_31144; ({ const Value t56642[] = {({ const Value t56643 = K2_31141; ({ const Value t56644[] = {Value(p_31217), add(Value(z_31211), e_31214)}; invoke(t56643, NM(592), SITE(35381), t56644, uint32_t(2)); }); }), ({ const Value t56645 = K2_31141; ({ const Value t56646[] = {add(({ const Value t56647 = Q6_31142; ({ const Value t56648[] = {Value(p_31217)}; invoke(t56647, NM(640), SITE(35382), t56648, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31211), e_31214)}; invoke(t56645, NM(593), SITE(35383), t56646, uint32_t(2)); }); })}; invoke(t56641, NM(326), SITE(35384), t56642, uint32_t(2)); }); });
{ double X_31219 = (std::ceil((p_31217 / 20.0)) * 20.0);
for (; (X_31219 < q2_31218); (void)(X_31219 = (X_31219 + 20.0))) {
(void)({ const Value t56650 = c2_31144; ({ const Value t56651[] = {({ const Value t56652 = K2_31141; ({ const Value t56653[] = {Value(X_31219), add(Value(z_31211), e_31214)}; invoke(t56652, NM(592), SITE(35385), t56653, uint32_t(2)); }); }), ({ const Value t56654 = K2_31141; ({ const Value t56655[] = {add(({ const Value t56656 = Q6_31142; ({ const Value t56657[] = {Value(X_31219)}; invoke(t56656, NM(640), SITE(35386), t56657, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31211), e_31214)}; invoke(t56654, NM(593), SITE(35387), t56655, uint32_t(2)); }); })}; invoke(t56650, NM(276), SITE(35388), t56651, uint32_t(2)); }); });
} }
(void)({ const Value t56658 = c2_31144; ({ const Value t56659[] = {({ const Value t56660 = K2_31141; ({ const Value t56661[] = {Value(q2_31218), add(Value(z_31211), e_31214)}; invoke(t56660, NM(592), SITE(35389), t56661, uint32_t(2)); }); }), ({ const Value t56662 = K2_31141; ({ const Value t56663[] = {add(({ const Value t56664 = Q6_31142; ({ const Value t56665[] = {Value(q2_31218)}; invoke(t56664, NM(640), SITE(35390), t56665, uint32_t(1)); }); }), Value(0.04)), add(Value(z_31211), e_31214)}; invoke(t56662, NM(593), SITE(35391), t56663, uint32_t(2)); }); })}; invoke(t56658, NM(276), SITE(35392), t56659, uint32_t(2)); }); });
}
}
}
}
(void)({ const Value t56668 = ({ const Value t56666 = K2_31141; ({ const Value t56667[] = {f3456(listed({Value(176.0), Value(184.0), Value(188.0)}), K2_31141, L5_31145), Value(0.8)}; invoke(t56666, NM(555), SITE(35393), t56667, uint32_t(2)); }); }); set(c2_31144, NM(289), t56668, SITE(35394)); t56668; });
(void)({ const double t56669 = 1.0; set(c2_31144, NM(290), Value(t56669), SITE(35395)); t56669; });
(void)({ const Value t56670 = c2_31144; invoke(t56670, NM(291), SITE(35396), nullptr, uint32_t(0)); });
for (Walk t56671(({ const Value t56673[] = {Q6_31142, Value(z_31211), time_31146}; call(G.tramsAt_3684, undefined, t56673, uint32_t(3)); })); t56671.next();) { const Value t56672 = t56671.now(); needObject(t56672); Value X_31220 = get(t56672, NM(477), SITE(35397)); Value d_31221 = get(t56672, NM(550), SITE(35398)); Value j_31222 = get(t56672, NM(632), SITE(35399));
{
double zz_31223 = (z_31211 + (truthy(j_31222) ? 1.3 : (-1.3)));
(void)f3466(Value(zz_31223), Value(function(w3467, "", 0, {X_31220, d_31221, a2_31212, Q6_31142, Value(z_31211), K2_31141, j_31222, Value(zz_31223), L5_31145, Value(m3_31213)}, 2)), row9_31154);
}
}
}
}
}
(void)f3458(Value(54.0), Value(9.0), Value(function(w3469, "", 2, {st6_31143, seen4_31151, at19_31155, K2_31141, Q6_31142, U2_31156, thing2_31153, busy3_31148, time_31146, c2_31144, row9_31154}, 2)), K2_31141, Q6_31142);
double S44_31157 = (num(get(st6_31143, NM(200), SITE(35400))) * num(busy3_31148));
if (!equal(get(Q6_31142, NM(83), SITE(35401)), TX(1992))) {
(void)f3466(Value(51.0), Value(function(w3479, "", 0, {K2_31141, Q6_31142, Value(S44_31157), st6_31143}, 2)), row9_31154);
}
(void)f3466(Value(45.2), Value(function(w3480, "", 0, {K2_31141, Q6_31142, Value(S44_31157), st6_31143}, 2)), row9_31154);
(void)f3466(Value(41.4), Value(function(w3481, "", 0, {K2_31141, Q6_31142, Value(S44_31157), st6_31143}, 2)), row9_31154);
(void)f3466(Value(39.7), Value(function(w3482, "", 0, {K2_31141, Q6_31142, Value(S44_31157), st6_31143}, 2)), row9_31154);
if (truthy(get(st6_31143, NM(1738), SITE(35402)))) {
(void)f3466(Value(40.4), Value(function(w3483, "", 0, {K2_31141, Q6_31142, st6_31143}, 2)), row9_31154);
}
for (Walk t56674(({ const Value t56680 = ({ Value t56676; t56676 = ({ const Value t56677 = st6_31143; const Value t56678 = get(t56677, NM(147), SITE(35403)); if (t56678.none()) goto L56675; ({ const Value t56679[] = {K2_31141, Q6_31142, U2_31156}; call(t56678, t56677, t56679, uint32_t(3)); }); }); L56675: t56676; }); truthy(t56680) ? t56680 : Value(array()); })); t56674.next();) { Value q2_31248 = t56674.now();
(void)({ const Value t56681 = row9_31154; ({ const Value t56682[] = {q2_31248}; invoke(t56681, NM(2), SITE(35404), t56682, uint32_t(1)); }); });
}
if (truthy(get(st6_31143, NM(1739), SITE(35405)))) {
for (Walk t56683(listed({listed({Value(4.6), Value(46.0), Value(6.0)}), listed({Value((-5.2)), Value(58.0), Value(7.0)})})); t56683.next();) { const Value t56684 = listOf(t56683.now()); Value v_31249 = element(t56684, 0.0); Value G22_31250 = element(t56684, 1.0); Value k_31251 = element(t56684, 2.0);
(void)({ double t56685 = (less(v_31249, Value(0.0), 1) ? 44.2 : (48.9 + (truthy(get(st6_31143, NM(1736), SITE(35406))) ? 1.0 : 0.0))); f3466(Value(t56685), Value(function(w3484, "", 0, {K2_31141, Q6_31142, v_31249, st6_31143, G22_31250, busy3_31148, k_31251}, 2)), row9_31154); });
}
}
if (truthy(get(st6_31143, NM(1740), SITE(35407)))) {
{ Box* e_31252 = box(Value(0.0));
for (bool t56686 = false;; t56686 = true) { if (t56686) { e_31252 = box(e_31252->v); (e_31252->v = Value((num(e_31252->v) + 1.0)));
 } if (!({ Value t56687 = e_31252->v; less(t56687, get(st6_31143, NM(1740), SITE(35408)), 0); })) break;
(void)({ double t56688 = (40.0 + (num(e_31252->v) * 0.7)); f3466(Value(t56688), Value(function(w3485, "", 0, {K2_31141, Q6_31142, Value(reinterpret_cast<uint64_t>(e_31252), 0), busy3_31148}, 2)), row9_31154); });
} }
}
if (truthy(({ const Value t56689 = get(st6_31143, NM(1737), SITE(35409)); !truthy(t56689) ? t56689 : Value(!truthy(get(K2_31141, NM(1720), SITE(35410)))); }))) {
(void)f3466(Value(46.3), Value(function(w3487, "", 0, {K2_31141, Q6_31142}, 2)), row9_31154);
}
(void)({ const Value t56690 = row9_31154; ({ const Value t56691[] = {Value(function(w3488, "", 2, {}, 2))}; invoke(t56690, NM(78), SITE(35411), t56691, uint32_t(1)); }); });
for (Walk t56692(row9_31154); t56692.next();) { Value q2_31256 = t56692.now();
(void)({ const Value t56693 = q2_31256; const Value t56694 = element(t56693, Value(1.0)); call(t56694, t56693, nullptr, uint32_t(0)); });
}
return undefined;
}
// function 117335
Value w3476(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31153 = c.fn->held_()[0]; const double X_31229 = num(c.fn->held_()[1]); const double z_31231 = num(c.fn->held_()[2]); const Value busy3_31148 = c.fn->held_()[3]; const Value time_31146 = c.fn->held_()[4]; const Value r4_31228 = c.fn->held_()[5]; const Value K2_31141 = c.fn->held_()[6]; const Value seen4_31151 = c.fn->held_()[7]; const Value Q6_31142 = c.fn->held_()[8];   
(void)f3460(TX(2316), Value(X_31229), Value(z_31231), Value(6.0), Value(3.0), Value(1.0), G.PLAY2_3709, seen4_31151, K2_31141, Q6_31142);
if (less(busy3_31148, Value(0.4), 1)) {
{ double e_31241 = 0.0;
for (; (e_31241 < 3.0); (e_31241 = (e_31241 + 1.0))) {
{
double u_31242 = (std::sin(({ double t56860 = (num(time_31146) * (0.5 + (0.2 * num(({ const Value t56859[] = {Value((6.0 + e_31241))}; call(r4_31228, undefined, t56859, uint32_t(1)); }))))); (t56860 + (e_31241 * 2.0)); })) * 2.6);
(void)f3442(K2_31141, Value((X_31229 + u_31242)), Value((z_31231 - 0.3)), ({ Obj* t56861 = object(7); copyInto(t56861, f3439(Value(std::floor((num(({ const Value t56862[] = {Value((9.0 + e_31241))}; call(r4_31228, undefined, t56862, uint32_t(1)); })) * 1000000.0))))); t56861->put(NM(152), Value(0.62)); t56861->put(NM(617), Value((e_31241 == 1.0))); t56861->put(NM(496), Value(Jmod(({ double t56863 = (num(time_31146) * 6.0); (t56863 + e_31241); }), 10000.0))); t56861->put(NM(370), Value(((std::cos(({ double t56865 = (num(time_31146) * (0.5 + (0.2 * num(({ const Value t56864[] = {Value((6.0 + e_31241))}; call(r4_31228, undefined, t56864, uint32_t(1)); }))))); (t56865 + (e_31241 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t56861->put(NM(508), Value(0.0)); t56861->put(NM(80), Value(e_31241)); Value{t56861}; }), MISSING);
}
} }
}
return undefined;
}
// pools2 117955
Value f3548(Value K2_31649, Value Q6_31650, double z_31651) { Globals& G = *now_; 
if (truthy(get(K2_31649, NM(1720), SITE(36091)))) {
{
(void)({ const Value t57963 = K2_31649; ({ const Value t57964[] = {TX(2342), made(SHAPE(560), {Value(z_31651)})}; invoke(t57963, NM(1720), SITE(36092), t57964, uint32_t(2)); }); });
return undefined;
}
}
double G22_31652 = 90.0; const Value t57966 = listOf(({ const Value t57965[] = {K2_31649, Value(z_31651), Value(30.0)}; call(G.span3_3681, undefined, t57965, uint32_t(3)); })); Value x02_31653 = element(t57966, 0.0); Value x12_31654 = element(t57966, 1.0);
{ double i_31655 = std::floor((num(x02_31653) / G22_31652));
for (; ({ double t57968 = i_31655; (t57968 <= std::ceil((num(x12_31654) / G22_31652))); }); (i_31655 = (i_31655 + 1.0))) {
{
if (less(({ const Value t57969[] = {get(Q6_31650, NM(492), SITE(36093)), Value(7660.0), Value(i_31655)}; call(G.hash_268, undefined, t57969, uint32_t(3)); }), Value(0.6), 1)) {
continue;
}
double X_31656 = ((i_31655 + 0.5) * G22_31652); double m3_31657 = ({ Value t57970 = get(K2_31649, NM(116), SITE(36094)); (num(t57970) / num(add(Value(z_31651), get(K2_31649, NM(587), SITE(36095))))); }); Value x_31658 = ({ const Value t57971 = K2_31649; ({ const Value t57972[] = {Value(X_31656), Value(z_31651)}; invoke(t57971, NM(592), SITE(36096), t57972, uint32_t(2)); }); }); Value y_31659 = ({ const Value t57973 = K2_31649; ({ const Value t57974[] = {({ const Value t57975 = Q6_31650; ({ const Value t57976[] = {Value(X_31656)}; invoke(t57975, NM(640), SITE(36097), t57976, uint32_t(1)); }); }), Value(z_31651)}; invoke(t57973, NM(593), SITE(36098), t57974, uint32_t(2)); }); }); double w_31660 = (16.0 + (12.0 * num(({ const Value t57977[] = {get(Q6_31650, NM(492), SITE(36099)), Value(7661.0), Value(i_31655)}; call(G.hash_268, undefined, t57977, uint32_t(3)); }))));
if ((less(Value((X_31656 - w_31660)), ({ const Value t57978 = Q6_31650; ({ const Value t57979[] = {Value(z_31651)}; invoke(t57978, NM(60), SITE(36100), t57979, uint32_t(1)); }); }), 0) || less(Value((X_31656 + w_31660)), ({ const Value t57980 = Q6_31650; ({ const Value t57981[] = {Value(z_31651)}; invoke(t57980, NM(129), SITE(36101), t57981, uint32_t(1)); }); }), 1))) {
continue;
}
Value col_31661 = ({ const Value t57983 = ({ Value t57982 = listed({listed({Value(90.0), Value(220.0), Value(226.0)}), listed({Value(150.0), Value(130.0), Value(246.0)}), listed({Value(96.0), Value(226.0), Value(180.0)})}); element(t57982, double(i32(Jmod(i_31655, 3.0)) & i32(3.0))); }); truthy(t57983) ? t57983 : listed({Value(90.0), Value(220.0), Value(226.0)}); }); double a2_31662 = (0.5 + (0.12 * std::sin(({ double t57984 = (num(get(K2_31649, NM(502), SITE(36102))) * 0.4); (t57984 + i_31655); }))));
(void)({ Value t57990 = get(K2_31649, NM(186), SITE(36105)); ({ const Value t57989 = ({ const Value t57985 = K2_31649; ({ const Value t57986[] = {({ const Value t57987 = K2_31649; ({ const Value t57988[] = {listed({Value(14.0), Value(40.0), Value(54.0)}), col_31661, Value((a2_31662 * 0.6))}; invoke(t57987, NM(556), SITE(36103), t57988, uint32_t(3)); }); })}; invoke(t57985, NM(555), SITE(36104), t57986, uint32_t(1)); }); }); set(t57990, NM(27), t57989, SITE(36106)); t57989; }); });
(void)({ const Value t57991 = get(K2_31649, NM(186), SITE(36107)); invoke(t57991, NM(119), SITE(36108), nullptr, uint32_t(0)); });
(void)({ const Value t57992 = get(K2_31649, NM(186), SITE(36109)); ({ const Value t57993[] = {x_31658, y_31659, Value((w_31660 * m3_31657)), Value(Jmax(1.5, (2.2 * m3_31657))), Value(0.0), Value(0.0), Value(G.TAU49_3677)}; invoke(t57992, NM(324), SITE(36110), t57993, uint32_t(7)); }); });
(void)({ const Value t57994 = get(K2_31649, NM(186), SITE(36111)); invoke(t57994, NM(204), SITE(36112), nullptr, uint32_t(0)); });
(void)({ Value t58000 = get(K2_31649, NM(186), SITE(36115)); ({ const Value t57999 = ({ const Value t57995 = K2_31649; ({ const Value t57996[] = {({ const Value t57997 = K2_31649; ({ const Value t57998[] = {col_31661, G.WHITE20_3678, Value(0.4)}; invoke(t57997, NM(556), SITE(36113), t57998, uint32_t(3)); }); }), Value(0.7)}; invoke(t57995, NM(555), SITE(36114), t57996, uint32_t(2)); }); }); set(t58000, NM(289), t57999, SITE(36116)); t57999; }); });
(void)({ const double t58001 = 0.8; set(get(K2_31649, NM(186), SITE(36117)), NM(290), Value(t58001), SITE(36118)); t58001; });
(void)({ const Value t58002 = get(K2_31649, NM(186), SITE(36119)); invoke(t58002, NM(291), SITE(36120), nullptr, uint32_t(0)); });
(void)({ const Value t58003[] = {K2_31649, x_31658, y_31659, Value(((w_31660 * m3_31657) * 1.6)), col_31661, Value((0.3 * a2_31662))}; call(G.glow3_3175, undefined, t58003, uint32_t(6)); });
}
} }
return undefined;
}
// function 120340
Value w3683(const Call& c) { (void)c;   const Value a2_32653 = c.fn->held_()[0]; const Value b_32654 = c.fn->held_()[1]; const double H7_32658 = num(c.fn->held_()[2]);  Value u_32661 = c[0]; 
return listed({listed({add(a2_32653, Value(((num(b_32654) - num(a2_32653)) * num(u_32661)))), Value(0.3)}), listed({add(a2_32653, Value(((num(b_32654) - num(a2_32653)) * num(u_32661)))), Value((H7_32658 - 0.12))})});
}
// function 120383
Value w3687(const Call& c) { (void)c;   const double N8_32690 = num(c.fn->held_()[0]); const Value x_32686 = c.fn->held_()[1];  Value __32693 = c[0]; Value q2_32694 = c[1]; 
double u_32695 = (((num(q2_32694) / (N8_32690 - 1.0)) * 2.0) - 1.0);
return listed({add(x_32686, Value((u_32695 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_32695 * u_32695)))))});
}
// function 122460
Value w3768(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_33323 = c.fn->held_()[0];  Value e_33324 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_33323, Value(((num(e_33324) * G.TAU54_3883) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_33323, Value(((num(e_33324) * G.TAU54_3883) / 3.0))))))))})});
}
// function 123152
Value w3830(const Call& c) { (void)c;     Value v_33847 = c[0]; 
return Value((num(v_33847) * 0.86));
}
// patch3 129723
Value f4124(Value sc_36099, Value L5_36100, Value l_36101, Value side8_36102, Value o_36103, double j_36104) { 
Value W9_36105 = get(o_36103, NM(997), SITE(41671)); Value K2_36106 = ({ const Value t67865 = l_36101; ({ const Value t67866[] = {Value(function(w4125, "", 1, {}, 2))}; invoke(t67865, NM(16), SITE(41672), t67866, uint32_t(1)); }); }); Value wet7_36107 = ({ const Value t67867 = l_36101; ({ const Value t67868[] = {Value(function(w4126, "", 2, {}, 2)), Value(0.0)}; invoke(t67867, NM(132), SITE(41673), t67868, uint32_t(2)); }); });
if (equal(wet7_36107, Value(4.0))) {
{
(void)f4121(L5_36100, l_36101, 1.0, Value(function(w4127, "", 0, {o_36103}, 2)), W9_36105, undefined, undefined);
return undefined;
}
}
if (truthy(wet7_36107)) {
{
(void)f4177(sc_36099, L5_36100, l_36101, side8_36102, o_36103);
return undefined;
}
}
(void)f4128(sc_36099, L5_36100, l_36101, K2_36106, side8_36102, o_36103, j_36104);
return undefined;
}
// glider 134472
Value f4442(Value K2_38421, Value X_38422, double d_38423) { Globals& G = *now_; 
(void)({ const Value t71582 = K2_38421; ({ const Value t71583[] = {add(X_38422, Value(3.0)), Value(d_38423)}; invoke(t71582, NM(81), SITE(44075), t71583, uint32_t(2)); }); });
Value c2_38424 = get(G.C2_4379, NM(613), SITE(44076));
(void)({ const Value t71584 = K2_38421; ({ const Value t71585[] = {listed({listed({X_38422, Value(0.7), Value(d_38423)}), listed({add(X_38422, Value(2.6)), Value(0.5), Value(d_38423)}), listed({add(X_38422, Value(2.6)), Value(1.35), Value(d_38423)}), listed({add(X_38422, Value(0.5)), Value(1.15), Value(d_38423)})}), c2_38424}; invoke(t71584, NM(169), SITE(44077), t71585, uint32_t(2)); }); });
(void)({ const Value t71586 = K2_38421; ({ const Value t71587[] = {listed({listed({add(X_38422, Value(2.6)), Value(0.5), Value(d_38423)}), listed({add(X_38422, Value(7.0)), Value(0.95), Value(d_38423)}), listed({add(X_38422, Value(7.0)), Value(1.2), Value(d_38423)}), listed({add(X_38422, Value(2.6)), Value(1.35), Value(d_38423)})}), ({ const Value t71588[] = {c2_38424, Value(0.94)}; call(G.dim10_4378, undefined, t71588, uint32_t(2)); })}; invoke(t71586, NM(169), SITE(44078), t71587, uint32_t(2)); }); });
(void)({ const Value t71589 = K2_38421; ({ const Value t71590[] = {listed({listed({add(X_38422, Value(6.4)), Value(1.1), Value(d_38423)}), listed({add(X_38422, Value(7.0)), Value(1.1), Value(d_38423)}), listed({add(X_38422, Value(7.1)), Value(2.3), Value(d_38423)}), listed({add(X_38422, Value(6.6)), Value(2.3), Value(d_38423)})}), ({ const Value t71591[] = {c2_38424, Value(0.9)}; call(G.dim10_4378, undefined, t71591, uint32_t(2)); })}; invoke(t71589, NM(169), SITE(44079), t71590, uint32_t(2)); }); });
(void)({ const Value t71592 = K2_38421; ({ const Value t71593[] = {add(X_38422, Value(6.3)), add(X_38422, Value(7.2)), Value(2.25), Value(2.33), Value((d_38423 - 0.8)), c2_38424}; invoke(t71592, NM(621), SITE(44080), t71593, uint32_t(6)); }); });
(void)({ const Value t71594 = K2_38421; ({ const Value t71595[] = {add(X_38422, Value(1.0)), add(X_38422, Value(2.4)), Value(0.98), Value(1.3), Value((d_38423 - 0.02)), get(G.C2_4379, NM(228), SITE(44081))}; invoke(t71594, NM(621), SITE(44082), t71595, uint32_t(6)); }); });
(void)({ const Value t71596 = K2_38421; ({ const Value t71597[] = {add(X_38422, Value(2.2)), add(X_38422, Value(3.0)), Value((d_38423 - 5.5)), Value((d_38423 + 6.0)), Value(1.75), Value(1.4), ({ const Value t71598[] = {c2_38424, Value(1.04)}; call(G.dim10_4378, undefined, t71598, uint32_t(2)); })}; invoke(t71596, NM(700), SITE(44083), t71597, uint32_t(7)); }); });
(void)({ const Value t71599 = K2_38421; ({ const Value t71600[] = {add(X_38422, Value(1.9)), Value(0.25), Value(0.25), Value((d_38423 - 0.02)), get(G.C2_4379, NM(979), SITE(44084))}; invoke(t71599, NM(349), SITE(44085), t71600, uint32_t(5)); }); });
return undefined;
}
// rag 134605
double f4462(Value k_38552, double j_38553, bool whole3_38543, Value h4_38541, double w_38539) { 
return (whole3_38543 ? 0.0 : ((0.34 * (num(({ const Value t71851[] = {Value((92.0 + j_38553)), k_38552}; call(h4_38541, undefined, t71851, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_38539 / 1.4))));
}
// nose 135041
double f4519(Value sd_38911, Value X_38912) { Globals& G = *now_; 
double i_38913 = std::floor((num(X_38912) / G.WIDE9_4432));

if (less(Value(f4520(i_38913, sd_38911)), X_38912, 1)) {
(i_38913 = (i_38913 - 1.0));
}
double l_38915 = f4520(i_38913, sd_38911); double u_38916 = ({ double t72289 = (num(X_38912) - l_38915); (t72289 / (f4520((i_38913 + 1.0), sd_38911) - l_38915)); });
return ((0.45 + (0.55 * num(({ const Value t72290[] = {sd_38911, Value(2007.0), Value(i_38913)}; call(G.hash_268, undefined, t72290, uint32_t(3)); })))) * Jpow(std::sin((M_PI * u_38916)), 0.7));
}
// function 135087
Value w4526(const Call& c) { Globals& G = *now_; (void)c;   const double cap5_38972 = num(c.fn->held_()[0]); const Value wide4_38960 = c.fn->held_()[1]; const Value sd_38948 = c.fn->held_()[2]; const Value X_38958 = c.fn->held_()[3]; const Value e_38961 = c.fn->held_()[4]; const double n3_38962 = num(c.fn->held_()[5]); const Value sc_38941 = c.fn->held_()[6]; const Value at19_38946 = c.fn->held_()[7]; const Value p_38957 = c.fn->held_()[8]; const Value side8_38953 = c.fn->held_()[9]; const Value H7_38970 = c.fn->held_()[10]; const double k_38971 = num(c.fn->held_()[11]); const double up6_38973 = num(c.fn->held_()[12]); const double away3_38968 = num(c.fn->held_()[13]); const double lit8_38975 = num(c.fn->held_()[14]); const Value more8_38976 = c.fn->held_()[15];  const Value t72398 = listOf(c[0]); Value h4_38977 = element(t72398, 0.0); Value out10_38978 = element(t72398, 1.0); Value light5_38979 = element(t72398, 2.0); Value col_38980 = element(t72398, 3.0); Value air_38981 = element(t72398, 4.0); Value j_38982 = c[1]; 
double v_38983 = ({ double t72401 = (num(h4_38977) - (less(j_38982, Value(2.0), 0) ? cap5_38972 : 0.0)); (t72401 + (truthy(j_38982) ? ({ double t72400 = (num(wide4_38960) * 17.0); (t72400 * num(({ const Value t72399[] = {sd_38948, add(Value(2020.0), j_38982), Value((num(X_38958) / 140.0))}; call(G.noise_269, undefined, t72399, uint32_t(3)); }))); }) : 0.0)); }); double o_38984 = ({ double t72406 = ({ double t72403 = (num(e_38961) - (num(out10_38978) * (0.7 + (0.6 * n3_38962)))); (t72403 - ((190.0 * n3_38962) * num(({ const Value t72402[] = {Value(0.35), Value(1.1), Value(Jmin(1.0, (num(j_38982) / 7.0)))}; call(G.mix3_265, undefined, t72402, uint32_t(3)); })))); }); (t72406 - ((less(j_38982, Value(1.0), 1) && less(j_38982, Value(9.0), 0)) ? ({ double t72405 = (num(wide4_38960) * 24.0); (t72405 * num(({ const Value t72404[] = {sd_38948, add(Value(2010.0), j_38982), Value((num(X_38958) / 210.0))}; call(G.noise_269, undefined, t72404, uint32_t(3)); }))); }) : 0.0)); }); Value c2_38985 = ({ const Value t72407 = sc_38941; ({ const Value t72408[] = {col_38980, Value((truthy(double(i32(num(j_38982)) & i32(1.0))) ? 0.8 : 0.2))}; invoke(t72407, NM(584), SITE(44374), t72408, uint32_t(2)); }); }); double tone3_38986 = (1.0 + (0.16 * num(({ const Value t72409[] = {sd_38948, add(Value(2040.0), j_38982), Value((num(X_38958) / 330.0))}; call(G.noise_269, undefined, t72409, uint32_t(3)); }))));
Value g_38987 = ({ const Value t72410[] = {p_38957, Value((num(side8_38953) * o_38984)), Value((num(add(H7_38970, Value((((v_38983 - G.EYE4_4425) * k_38971) * up6_38973)))) - ((1.0 - up6_38973) * 420.0)))}; call(at19_38946, undefined, t72410, uint32_t(3)); });
return made(SHAPE(691), {((away3_38968 > 1.0) ? listed({({ Value t72411 = element(g_38987, 0.0); add(t72411, Value(((num(get(p_38957, NM(186), SITE(44375))) * num(side8_38953)) * away3_38968))); }), element(g_38987, 1.0), ({ Value t72412 = element(g_38987, 2.0); add(t72412, Value(((num(get(p_38957, NM(126), SITE(44376))) * num(side8_38953)) * away3_38968))); })}) : g_38987), ({ const Value t72413 = c2_38985; ({ const Value t72414[] = {Value(function(w4527, "", 2, {Value(lit8_38975), light5_38979, Value(tone3_38986), air_38981, more8_38976}, 2))}; invoke(t72413, NM(16), SITE(44377), t72414, uint32_t(1)); }); }), listed({({ const Value t72415[] = {X_38958}; call(G.toFro2_4430, undefined, t72415, uint32_t(1)); }), Value((v_38983 * 0.9))})});
}
// r4 135524
Value f4565(double n4_39431, Value w_39422, Value i_39423) { Globals& G = *now_; 
return ({ const Value t73100[] = {get(w_39422, NM(492), SITE(44688)), Value(1471.0), ({ const Value t73101 = get(i_39423, NM(492), SITE(44689)); truthy(t73101) ? t73101 : Value(double(i32(num(get(i_39423, NM(103), SITE(44690)))) | i32(0.0))); }), Value(n4_39431)}; call(G.hash_268, undefined, t73100, uint32_t(4)); });
}
// function 137936
Value w4691(const Call& c) { (void)c;     Value s2_40067 = c[0]; 
return made(SHAPE(704), {s2_40067, listed({Value(({ Value t74441 = get(s2_40067, NM(321), SITE(46044)); Jmin(num(t74441), num(({ const Value t74440 = ({ Value t74438; t74438 = ({ const Value t74439 = get(s2_40067, NM(565), SITE(46045)); if (t74439.none()) goto L74437; get(t74439, NM(321), SITE(46046)); }); L74437: t74438; }); !t74440.none() ? t74440 : Value(1000000000.0); }))); })), get(s2_40067, NM(368), SITE(46047)), Value(({ Value t74446 = get(s2_40067, NM(322), SITE(46048)); Jmax(num(t74446), num(({ const Value t74445 = ({ Value t74443; t74443 = ({ const Value t74444 = get(s2_40067, NM(565), SITE(46049)); if (t74444.none()) goto L74442; get(t74444, NM(322), SITE(46050)); }); L74442: t74443; }); !t74445.none() ? t74445 : Value((-1000000000.0)); }))); })), f4688(s2_40067)}), Value((!equal(get(f4687(s2_40067), NM(1869), SITE(46051)), TX(2611)) && !equal(get(f4687(s2_40067), NM(1869), SITE(46052)), TX(2299))))});
}
// plate6 138597
Value f4778(double i_40605, double n3_40606, Value wide4_40607, Value x_40577, double X_40578, double s2_40583, Value Y_40579) { 
(void)({ const Value t75214 = TX(2633); set(x_40577, NM(27), t75214, SITE(46767)); t75214; });
(void)({ const Value t75215 = x_40577; invoke(t75215, NM(119), SITE(46768), nullptr, uint32_t(0)); });
(void)({ const Value t75216 = x_40577; ({ const Value t75217[] = {Value(((X_40578 - num(wide4_40607)) - 13.0)), Value((num(f4776(Value(i_40605), Y_40579, s2_40583)) - 10.0)), add(wide4_40607, Value(11.0)), Value(((s2_40583 * (n3_40606 - 1.0)) + 20.0)), Value(5.0)}; invoke(t75216, NM(1626), SITE(46769), t75217, uint32_t(5)); }); });
(void)({ const Value t75218 = x_40577; invoke(t75218, NM(204), SITE(46770), nullptr, uint32_t(0)); });
return undefined;
}
// board7 139811
Value f4858(Value text2_41106, Value warn_41107) { 
Value c2_41108 = ({ const Value t76298 = global(NM(5), SITE(47362)); ({ const Value t76299[] = {TX(19)}; invoke(t76298, NM(41), SITE(47363), t76299, uint32_t(1)); }); });
(void)({ const double t76300 = 256.0; set(c2_41108, NM(29), Value(t76300), SITE(47364)); t76300; });
(void)({ const double t76301 = 128.0; set(c2_41108, NM(42), Value(t76301), SITE(47365)); t76301; });
Value x_41109 = ({ const Value t76302 = c2_41108; ({ const Value t76303[] = {TX(20)}; invoke(t76302, NM(43), SITE(47366), t76303, uint32_t(1)); }); });
(void)({ const Value t76304 = (truthy(warn_41107) ? TX(2681) : TX(2682)); set(x_41109, NM(27), t76304, SITE(47367)); t76304; });
(void)({ const Value t76305 = x_41109; ({ const Value t76306[] = {Value(4.0), Value(4.0), Value(248.0), Value(120.0)}; invoke(t76305, NM(46), SITE(47368), t76306, uint32_t(4)); }); });
(void)({ const Value t76307 = TX(2683); set(x_41109, NM(289), t76307, SITE(47369)); t76307; });
(void)({ const double t76308 = 6.0; set(x_41109, NM(290), Value(t76308), SITE(47370)); t76308; });
(void)({ const Value t76309 = x_41109; ({ const Value t76310[] = {Value(10.0), Value(10.0), Value(236.0), Value(108.0)}; invoke(t76309, NM(637), SITE(47371), t76310, uint32_t(4)); }); });
(void)({ const Value t76311 = TX(2684); set(x_41109, NM(27), t76311, SITE(47372)); t76311; });
(void)({ const Value t76312 = TX(2685); set(x_41109, NM(26), t76312, SITE(47373)); t76312; });
(void)({ const Value t76313 = TX(11); set(x_41109, NM(31), t76313, SITE(47374)); t76313; });
(void)({ const Value t76314 = TX(2625); set(x_41109, NM(1896), t76314, SITE(47375)); t76314; });
(void)({ const Value t76315 = x_41109; ({ const Value t76316[] = {text2_41106, Value(128.0), Value(69.0)}; invoke(t76315, NM(33), SITE(47376), t76316, uint32_t(3)); }); });
return c2_41108;
}
Value w4858(const Call& c) { (void)c;  return Value(f4858(c[0], c[1])); }
// X 140299
double f4919(Value v_41561, double x02_41552, double u_41553) { 
return (x02_41552 + ((num(v_41561) * u_41553) * 0.52));
}
// W9 140615
Value f4968(double i2_41875, double j_41876, double s0_41817, Value l_41829, Value P15_41812, Value N8_41863) { 
return listed({Value((f4966(i2_41875, s0_41817, l_41829, P15_41812) * 0.9)), Value((num(f4967(i2_41875, j_41876, l_41829, N8_41863)) * 1.5))});
}
// f3 144526
Value w5140(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// X_ 144551
Value f5147(Value y_42858, Value z_42859, Value W9_42717, Value E2_42460, Value len3_42475) { Globals& G = *now_; 
return f5123(({ Value t79469 = f5116(y_42858, E2_42460); (num(t79469) * num(({ const Value t79468[] = {get(E2_42460, NM(142), SITE(49302)), Value((num(z_42859) / num(len3_42475)))}; call(G.line6_4752, undefined, t79468, uint32_t(2)); }))); }), y_42858, z_42859, E2_42460);
}
Value w5147(const Call& c) { (void)c; const Value W9_42717 = c.fn->held_()[0]; const Value E2_42460 = c.fn->held_()[1]; const Value len3_42475 = c.fn->held_()[2]; return Value(f5147(c[0], c[1], W9_42717, E2_42460, len3_42475)); }
// function 144607
Value w5159(const Call& c) { (void)c;   const Value tub_42724 = c.fn->held_()[0];  Value v_42911 = c[0]; 
return Value((std::fabs(({ Value t79564 = element(get(v_42911, NM(124), SITE(49361)), 1.0); (num(t79564) - num(get(tub_42724, NM(8), SITE(49362)))); })) < 0.1));
}
// N36 144956
Value f5233(Value n3_43406) { 
return listed({element(n3_43406, 2.0), element(n3_43406, 1.0), element(n3_43406, 0.0)});
}
Value w5233(const Call& c) { (void)c;  return Value(f5233(c[0])); }
// function 145874
Value w5287(const Call& c) { (void)c;      
return Value(1.0);
}
// P15 154430
Value f5377(Value X_44460, Value Y_44461, Value cx_44449, Value k_44448, Value cy_44450) { 
return listed({add(cx_44449, Value((num(X_44460) * num(k_44448)))), Value((num(cy_44450) - (num(Y_44461) * num(k_44448))))});
}
// bend3 164515
Value f5469(Value h4_45048, Value s2_45049, double v_45050, Value was_45051) { Globals& G = *now_; 
Value c2_45052 = get(h4_45048, NM(1830), SITE(51591)); double g_45053 = std::sqrt(num(({ const Value t82894 = get(h4_45048, NM(183), SITE(51592)); truthy(t82894) ? t82894 : Value(1.0); })));
if ((!truthy(({ Value t82896; t82896 = ({ const Value t82897 = c2_45052; if (t82897.none()) goto L82895; get(t82897, NM(81), SITE(51593)); }); L82895: t82896; })) || looseEqual(s2_45049, null))) {
return null;
}
Box* m3_45055 = box(null); Value here3_45056 = null;
{ double d_45060 = 0.0; double k_45061 = 0.0;
for (; ({ double t82900 = d_45060; (t82900 <= G.LOOK8_5441); }); (void)(d_45060 = ({ double t82898 = d_45060; (t82898 + G.STEP14_5442); }))) {
{
Value q2_45062 = ({ const Value t82901 = c2_45052; ({ const Value t82902[] = {add(s2_45049, Value(d_45060))}; invoke(t82901, NM(81), SITE(51594), t82902, uint32_t(1)); }); }); double w_45063 = f5470(q2_45062, h4_45048, g_45053);
(void)({ Value t82903 = here3_45056; if (t82903.none()) { t82903 = Value(w_45063); here3_45056 = t82903; } t82903; });
if (less(get(q2_45062, NM(12), SITE(51595)), Value(0.0), 0)) {
break;
}
if (((w_45063 < G.EASY_5440) && (!truthy(m3_45055->v) || (w_45063 < (num(get(m3_45055->v, NM(296), SITE(51596))) * 0.97))))) {
(void)(m3_45055->v = made(SHAPE(808), {Value(d_45060), Value(w_45063), Value((less(get(q2_45062, NM(747), SITE(51597)), Value(0.0), 1) ? 1.0 : (-1.0))), get(q2_45062, NM(2059), SITE(51598))}));
} else {
if (truthy(({ const Value t82905 = m3_45055->v; !truthy(t82905) ? t82905 : Value(({ double t82904 = d_45060; less(Value(t82904), add(get(m3_45055->v, NM(550), SITE(51599)), Value(60.0)), 1); })); }))) {
{
if (truthy(({ const double t82909 = ({ const double t82906 = k_45061; k_45061 = (t82906 + 1.0); t82906; }); truthy(t82909) ? Value(t82909) : Value(({ Value t82908 = here3_45056; less(t82908, Value(({ double t82907 = G.EASY_5440; Jmin(t82907, (num(get(m3_45055->v, NM(296), SITE(51600))) * 1.15)); })), 3); })); }))) {
break;
}
while ((({ double t82910 = d_45060; (t82910 < G.LOOK8_5441); }) && ({ double t82913 = f5470(({ const Value t82911 = c2_45052; ({ const Value t82912[] = {add(s2_45049, Value(d_45060))}; invoke(t82911, NM(81), SITE(51601), t82912, uint32_t(1)); }); }), h4_45048, g_45053); (t82913 < G.EASY_5440); }))) {
(void)(d_45060 = ({ double t82914 = d_45060; (t82914 + G.STEP14_5442); }));
}
(void)(m3_45055->v = null);
}
}
}
}
} }
if (!truthy(m3_45055->v)) {
return null;
}
Value room9_45057 = get(m3_45055->v, NM(550), SITE(51602)); double hard_45058 = Jmax(1.0, Jmin(6.0, (0.7 * num(({ Value t82923 = ({ const Value t82915 = get(h4_45048, NM(1150), SITE(51603)); truthy(t82915) ? t82915 : Value(9.0); }); add(t82923, Value((9.8 * ({ Value t82922 = ({ const Value t82918 = get(({ const Value t82916 = c2_45052; ({ const Value t82917[] = {s2_45049}; invoke(t82916, NM(81), SITE(51604), t82917, uint32_t(1)); }); }), NM(674), SITE(51605)); truthy(t82918) ? t82918 : Value(0.0); }); Jmin(Jmin(0.0, num(t82922)), num(({ const Value t82921 = get(({ const Value t82919 = c2_45052; ({ const Value t82920[] = {add(s2_45049, get(m3_45055->v, NM(550), SITE(51606)))}; invoke(t82919, NM(81), SITE(51607), t82920, uint32_t(1)); }); }), NM(674), SITE(51608)); truthy(t82921) ? t82921 : Value(0.0); }))); })))); })))));
return ({ Obj* t82924 = object(4); copyInto(t82924, m3_45055->v); t82924->put(NM(550), room9_45057); t82924->put(NM(2061), element(({ const Value t82925 = G.SHARP5_5443; ({ const Value t82926[] = {Value(function(w5471, "", 1, {Value(reinterpret_cast<uint64_t>(m3_45055), 0)}, 2))}; invoke(t82925, NM(208), SITE(51609), t82926, uint32_t(1)); }); }), 1.0)); t82924->put(NM(845), Value(((v_45050 > (num(get(m3_45055->v, NM(296), SITE(51610))) * 1.04)) && ({ double t82929 = ((v_45050 * v_45050) - ({ Value t82927 = get(m3_45055->v, NM(296), SITE(51611)); (num(t82927) * num(get(m3_45055->v, NM(296), SITE(51612)))); })); (t82929 > ({ double t82928 = (2.0 * (truthy(was_45051) ? ((hard_45058 * 2.0) / 3.0) : hard_45058)); (t82928 * Jmax(1.0, (num(room9_45057) - (v_45050 * 0.8)))); })); })))); Value{t82924}; });
}
// gap3 164540
Value f5477(Value q2_45083, bool rolls_45072) { Globals& G = *now_; 
return ((!truthy(q2_45083) || (!rolls_45072 && !(std::fabs(num(get(q2_45083, NM(302), SITE(51709)))) < 999.0))) ? TX(2920) : (f5476(q2_45083, rolls_45072) ? ({ const Value t83006 = ({ const Value t83005[] = {Value(std::fabs(num(get(q2_45083, NM(302), SITE(51704)))))}; call(G.far6_5435, undefined, t83005, uint32_t(1)); }); ({ const Value t83007[] = {Value(1.0)}; invoke(t83006, NM(437), SITE(51705), t83007, uint32_t(1)); }); }) : (rolls_45072 ? ({ const Value t83008 = Value(std::fabs(num(get(q2_45083, NM(359), SITE(51706))))); ({ const Value t83009[] = {Value(1.0)}; invoke(t83008, NM(437), SITE(51707), t83009, uint32_t(1)); }); }) : Value(toStr(Value(Jround(({ double t83010 = std::fabs(num(get(q2_45083, NM(302), SITE(51708)))); (t83010 * (truthy(call(G.mile_5434, undefined, nullptr, uint32_t(0))) ? 1.0936 : 1.0)); }))))))));
}
// function 171041
Value w5577(const Call& c) { (void)c;     Value f3_45673 = c[0]; 
return get(f3_45673, NM(743), SITE(52778));
}
// hands2 170650
Value f5611(Value x_45760) { 
return ({ Arr* t84300 = array(3); t84300->push(TX(3154)); t84300->push(TX(3158)); spread(t84300, (truthy(({ const Value t84301 = listed({TX(178), TX(3182)}); ({ const Value t84302[] = {get(x_45760, NM(1945), SITE(53016))}; invoke(t84301, NM(443), SITE(53017), t84302, uint32_t(1)); }); })) ? listed({TX(3159)}) : Value(array()))); Value{t84300}; });
}
// begin4 172082
Value f5671(Value s2_45932, Box* CATCH_45902, Value D11_45897, Box* SPARE2_45904, Box* TELL_45903, Box* FIXED_45905) { 
if (truthy(get(s2_45932, NM(2197), SITE(53402)))) {
return undefined;
}
bool early3_45933 = less(get(s2_45932, NM(2121), SITE(53403)), CATCH_45902->v, 2);
(void)({ const Value t84743 = made(SHAPE(878), {Value((({ Value t84742 = (early3_45933 ? Value((num(get(s2_45932, NM(678), SITE(53404))) - 1.0)) : get(s2_45932, NM(678), SITE(53405))); (num(t84742) * num(get(D11_45897, NM(2209), SITE(53406)))); }) + 1.0)), Value(object()), Value(object()), TX(2), Value(0.0), Value(array()), TX(2), Value(object())}); set(s2_45932, NM(2197), t84743, SITE(53407)); t84743; });
if ((early3_45933 && less(get(s2_45932, NM(2121), SITE(53408)), Value(1.0), 1))) {
{
const Value t84744 = f5669(get(s2_45932, NM(2121), SITE(53409)), SPARE2_45904, TELL_45903, FIXED_45905); needObject(t84744); Value plan9_45934 = get(t84744, NM(142), SITE(53410)); Value gone2_45935 = get(t84744, NM(1135), SITE(53411));
(void)({ const Value t84745 = plan9_45934; set(get(s2_45932, NM(2197), SITE(53412)), NM(142), t84745, SITE(53413)); t84745; });
for (Walk t84746(gone2_45935); t84746.next();) { Value id_45936 = t84746.now();
(void)({ const Value t84747 = TX(2); put(get(get(s2_45932, NM(2197), SITE(53414)), NM(2123), SITE(53415)), id_45936, t84747); t84747; });
}
if (truthy(({ const Value t84748 = gone2_45935; ({ const Value t84749[] = {TX(3246)}; invoke(t84748, NM(443), SITE(53416), t84749, uint32_t(1)); }); }))) {
(void)({ const double t84750 = 0.0; set(get(get(s2_45932, NM(2197), SITE(53417)), NM(116), SITE(53418)), NM(154), Value(t84750), SITE(53419)); t84750; });
}
}
}
if (!early3_45933) {
{
(void)({ const Value t84751 = D11_45897; ({ const Value t84752[] = {s2_45932, TX(3251)}; invoke(t84751, NM(742), SITE(53420), t84752, uint32_t(2)); }); });
}
}
return undefined;
}
Value w5671(const Call& c) { (void)c; Box* CATCH_45902 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value D11_45897 = c.fn->held_()[1]; Box* SPARE2_45904 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* TELL_45903 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* FIXED_45905 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f5671(c[0], CATCH_45902, D11_45897, SPARE2_45904, TELL_45903, FIXED_45905)); }
// pay2 172755
Value f5767(Value s2_46264, Value v_46265, Value what_46266) { 
(void)(v_46265 = Value(Jround(num(v_46265))));
(void)({ const Value t85533 = s2_46264; const Value t85535 = get(t85533, NM(2106), SITE(54196)); const Value t85536 = add(t85535, v_46265); set(t85533, NM(2106), t85536, SITE(54197)); t85536; });
(void)({ Value t85540 = get(s2_46264, NM(2164), SITE(54199)); ({ const Value t85539 = ({ Value t85538 = ({ const Value t85537 = element(get(s2_46264, NM(2164), SITE(54198)), what_46266); truthy(t85537) ? t85537 : Value(0.0); }); add(t85538, v_46265); }); put(t85540, what_46266, t85539); t85539; }); });
if (truthy(v_46265)) {
{
(void)({ const Value t85543 = ({ const Value t85542 = s2_46264; Value t85541 = get(t85542, NM(2239), SITE(54200)); if (!truthy(t85541)) { t85541 = Value(array()); set(t85542, NM(2239), t85541, SITE(54201)); } t85541; }); ({ const Value t85544[] = {listed({what_46266, v_46265})}; invoke(t85543, NM(2), SITE(54202), t85544, uint32_t(1)); }); });
if (truthy(get(s2_46264, NM(2240), SITE(54203)))) {
(void)({ const Value t85547 = ({ const Value t85546 = get(s2_46264, NM(2240), SITE(54206)); Value t85545 = get(t85546, NM(2239), SITE(54204)); if (!truthy(t85545)) { t85545 = Value(array()); set(t85546, NM(2239), t85545, SITE(54205)); } t85545; }); ({ const Value t85548[] = {listed({what_46266, v_46265})}; invoke(t85547, NM(2), SITE(54207), t85548, uint32_t(1)); }); });
}
}
}
return v_46265;
}
Value w5767(const Call& c) { (void)c;  return Value(f5767(c[0], c[1], c[2])); }
// callBefore 174712
Value f5904(Value s2_46746) { Globals& G = *now_; 
Value e_46747 = get(s2_46746, NM(2240), SITE(55728));
if ((!truthy(e_46747) || !equal(get(e_46747, NM(1912), SITE(55729)), TX(965)))) {
return null;
}
Value race2_46748 = ({ const bool t87237 = equal(get(e_46747, NM(1221), SITE(55730)), TX(3355)); !t87237 ? Value(t87237) : get(e_46747, NM(2333), SITE(55731)); });
if (!truthy(get(get(s2_46746, NM(2089), SITE(55732)), NM(293), SITE(55733)))) {
return TX(3645);
}
if (!truthy(race2_46748)) {
return null;
}
if ((less(get(e_46747, NM(1168), SITE(55734)), Value(1.0), 1) && ({ Value t87238 = get(e_46747, NM(15), SITE(55735)); equal(t87238, get(e_46747, NM(1168), SITE(55736))); }))) {
return TX(3646);
}
Value m3_46749 = ({ Value t87239 = get(s2_46746, NM(2166), SITE(55737)); element(t87239, get(e_46747, NM(2333), SITE(55738))); });
if (truthy(({ const bool t87242 = equal(get(e_46747, NM(83), SITE(55739)), TX(3554)); t87242 ? Value(t87242) : ({ const Value t87241 = m3_46749; !truthy(t87241) ? t87241 : Value(less(({ Value t87240 = get(m3_46749, NM(4), SITE(55740)); add(t87240, get(m3_46749, NM(117), SITE(55741))); }), Value(1.0), 1)); }); }))) {
return TX(3647);
}
if (((equal(get(e_46747, NM(83), SITE(55742)), TX(981)) && equal(get(e_46747, NM(15), SITE(55743)), Value(1.0))) && !truthy(get(e_46747, NM(2349), SITE(55744))))) {
{
Value l_46750 = ({ const Value t87243 = global(NM(50), SITE(55745)); ({ const Value t87244[] = {G.CLASSES_5756}; invoke(t87243, NM(112), SITE(55746), t87244, uint32_t(1)); }); }); Value k_46751 = ({ const Value t87245 = l_46750; ({ const Value t87246[] = {get(e_46747, NM(2295), SITE(55747))}; invoke(t87245, NM(229), SITE(55748), t87246, uint32_t(1)); }); }); Value was_46752 = ({ const Value t87247 = l_46750; ({ const Value t87248[] = {({ const Value t87249 = get(get(s2_46746, NM(2143), SITE(55749)), NM(2350), SITE(55750)); !t87249.none() ? t87249 : get(e_46747, NM(2295), SITE(55751)); })}; invoke(t87247, NM(229), SITE(55752), t87248, uint32_t(1)); }); });
if (less(k_46751, ({ const Value t87250 = get(get(s2_46746, NM(2143), SITE(55753)), NM(2351), SITE(55754)); !t87250.none() ? t87250 : k_46751; }), 1)) {
return TX(1074);
}
if (less(k_46751, was_46752, 0)) {
return TX(3648);
}
}
}
return null;
}
// winter2 175318
Value f5946(Value s2_46946, Value k_46947) { Globals& G = *now_; 
Value w_46948 = element(made(SHAPE(977), {Value(function(w5947, "work", 0, {s2_46946}, 2)), Value(function(w5948, "build", 0, {s2_46946}, 2)), Value(function(w5951, "south", 0, {s2_46946}, 2))}), k_46947);
(void)({ const Value t88239[] = {w_46948, TX(3909)}; call(G.need2_5896, undefined, t88239, uint32_t(2)); });
(void)call(w_46948, undefined, nullptr, uint32_t(0));
(void)({ const Value t88240 = null; set(s2_46946, NM(159), t88240, SITE(56832)); t88240; });
({ const Value t88241 = s2_46946; const Value t88243 = get(t88241, NM(678), SITE(56833)); const double t88244 = (num(t88243) + 1.0); set(t88241, NM(678), Value(t88244), SITE(56834)); t88244; });
(void)({ const double t88245 = 1.0; set(s2_46946, NM(2121), Value(t88245), SITE(56835)); t88245; });
(void)({ const Value t88246 = Value(object()); set(s2_46946, NM(2164), t88246, SITE(56836)); t88246; });
(void)({ const Value t88249 = ({ const Value t88247 = global(NM(50), SITE(56837)); ({ const Value t88248[] = {G.CLASSES_5756}; invoke(t88247, NM(112), SITE(56838), t88248, uint32_t(1)); }); }); ({ const Value t88250[] = {Value(function(w5953, "", 1, {s2_46946}, 2))}; invoke(t88249, NM(21), SITE(56839), t88250, uint32_t(1)); }); });
for (Keys t88251(get(s2_46946, NM(2166), SITE(56840))); t88251.next();) { Value id_46962 = t88251.now();
{
Value m3_46963 = element(get(s2_46946, NM(2166), SITE(56841)), id_46962);
(void)({ const Value t88252 = get(element(G.RIVALS_5773, id_46962), NM(2233), SITE(56842)); set(m3_46963, NM(2233), t88252, SITE(56843)); t88252; });
(void)({ const double t88253 = 0.0; set(m3_46963, NM(143), Value(t88253), SITE(56844)); t88253; });
(void)({ const double t88254 = 0.0; set(m3_46963, NM(2284), Value(t88254), SITE(56845)); t88254; });
(void)({ const double t88255 = 0.0; set(m3_46963, NM(2376), Value(t88255), SITE(56846)); t88255; });
(void)({ const double t88256 = Jmax(0.0, (num(get(m3_46963, NM(2282), SITE(56847))) - 1.0)); set(m3_46963, NM(2282), Value(t88256), SITE(56848)); t88256; });
}
}
(void)({ const double t88257 = Jmax(0.0, (num(get(s2_46946, NM(2271), SITE(56849))) - 1.0)); set(s2_46946, NM(2271), Value(t88257), SITE(56850)); t88257; });
(void)({ const double t88258 = 0.0; set(s2_46946, NM(2272), Value(t88258), SITE(56851)); t88258; });
(void)({ const Value t88259 = Value(array()); set(s2_46946, NM(2145), t88259, SITE(56852)); t88259; });
(void)({ const Value t88260 = Value(array()); set(s2_46946, NM(2144), t88260, SITE(56853)); t88260; });
(void)({ const double t88261 = 0.0; set(s2_46946, NM(2277), Value(t88261), SITE(56854)); t88261; });
for (Walk t88262(get(s2_46946, NM(1508), SITE(56855))); t88262.next();) { Value c2_46964 = t88262.now();
{
(void)({ const double t88263 = 0.0; set(c2_46964, NM(143), Value(t88263), SITE(56856)); t88263; });
(void)({ const Value t88264 = null; set(c2_46964, NM(2098), t88264, SITE(56857)); t88264; });
(void)eraseName(c2_46964, NM(2319));
if (truthy(({ const Value t88265 = get(c2_46964, NM(2133), SITE(56858)); !truthy(t88265) ? t88265 : Value(!equal(get(get(c2_46964, NM(2133), SITE(56859)), NM(478), SITE(56860)), TX(3019))); }))) {
(void)({ Value t88267 = get(c2_46964, NM(2133), SITE(56863)); ({ const double t88266 = Jmax(1.0, num(get(get(c2_46964, NM(2133), SITE(56861)), NM(12), SITE(56862)))); set(t88267, NM(12), Value(t88266), SITE(56864)); t88266; }); });
}
}
}
for (Walk t88268(({ const Value t88269 = global(NM(50), SITE(56865)); ({ const Value t88270[] = {get(s2_46946, NM(2143), SITE(56866))}; invoke(t88269, NM(112), SITE(56867), t88270, uint32_t(1)); }); })); t88268.next();) { Value x_46965 = t88268.now();
if (truthy(({ const Value t88273 = ({ const Value t88271 = x_46965; ({ const Value t88272[] = {TX(3058)}; invoke(t88271, NM(201), SITE(56868), t88272, uint32_t(1)); }); }); !truthy(t88273) ? t88273 : Value(!equal(x_46965, TX(3910))); }))) {
(void)eraseAt(get(s2_46946, NM(2143), SITE(56869)), x_46965);
}
}
(void)f5826(s2_46946);
(void)({ const Value t88274[] = {s2_46946, glue({TX(3911), get(s2_46946, NM(678), SITE(56870)), TX(3038), ({ const Value t88275[] = {s2_46946, TX(2864), listed({TX(3912), TX(3913), TX(3914)})}; call(G.say3_5718, undefined, t88275, uint32_t(3)); })})}; call(G.note_5786, undefined, t88274, uint32_t(2)); });
return undefined;
}
// function 175475
Value w5984(const Call& c) { (void)c;   const Value sat_46987 = c.fn->held_()[0];  Value r4_47029 = c[0]; 
return Value(({ Value t88607 = get(get(r4_47029, NM(806), SITE(57148)), NM(221), SITE(57149)); equal(t88607, element(get(get(sat_46987, NM(2071), SITE(57150)), NM(428), SITE(57151)), 1.0)); }));
}
// plan4 176463
Value f6027(Value i_47210, Value wide4_47211, Value G22_47212) { Globals& G = *now_; if (missing(wide4_47211)) wide4_47211 = Value(0.0); 
Value A3_47213 = element(G.ART2_708, i_47210); double c2_47214 = (num(({ Value t89059 = get(A3_47213, NM(394), SITE(57468)); add(t89059, get(A3_47213, NM(166), SITE(57469))); })) / 2.0); double h4_47215 = Jmax(1.95, (num(lengthOf(A3_47213, SITE(57470))) / 2.0)); double l_47216 = ((c2_47214 - h4_47215) - 0.22); double r4_47217 = ((c2_47214 + h4_47215) + 0.2); Value W9_47218 = Value(array());
(void)f6028(TX(2018), (l_47216 - 1.66), 0.0, TX(2604), undefined, W9_47218);
(void)f6028(TX(4089), (l_47216 - 1.42), 0.155, TX(2018), undefined, W9_47218);
(void)f6028(TX(4090), (l_47216 - 0.52), 0.88, TX(2018), undefined, W9_47218);
(void)f6028(TX(4091), (l_47216 - 1.6), 0.88, TX(2018), undefined, W9_47218);
(void)f6028(TX(4092), (l_47216 - 1.2), 0.88, TX(2018), undefined, W9_47218);
(void)f6028(TX(4093), (l_47216 - 0.98), 0.88, TX(2018), made(SHAPE(286), {listed({Value(0.36), Value(0.15)})}), W9_47218);
(void)f6028(TX(4094), (l_47216 - 1.62), 1.3, TX(1531), undefined, W9_47218);
(void)f6028(TX(4095), (c2_47214 - 2.2), 1.62, TX(1531), undefined, W9_47218);
(void)f6028(TX(4096), (c2_47214 - 0.68), 1.7, TX(1531), undefined, W9_47218);
(void)f6028(TX(1679), (c2_47214 - 0.08), 2.28, TX(1531), undefined, W9_47218);
(void)f6028(TX(4097), (c2_47214 - 0.02), 1.78, TX(1531), made(SHAPE(286), {listed({Value(0.62), Value(0.36)})}), W9_47218);
(void)f6028(TX(596), (c2_47214 + 0.92), 2.02, TX(1531), undefined, W9_47218);
(void)f6028(TX(4098), (c2_47214 + 0.96), 2.05, TX(596), made(SHAPE(286), {listed({Value(0.42), Value(0.27)})}), W9_47218);
(void)f6028(TX(4099), (c2_47214 + 1.44), 2.05, TX(596), made(SHAPE(286), {listed({Value(0.62), Value(0.2)})}), W9_47218);
(void)f6028(TX(4100), (c2_47214 + 1.12), 1.52, TX(1531), made(SHAPE(286), {listed({Value(0.38), Value(0.38)})}), W9_47218);
(void)f6028(TX(4101), (c2_47214 + 1.72), 1.52, TX(1531), made(SHAPE(286), {listed({Value(0.42), Value(0.3)})}), W9_47218);
(void)f6028(TX(1105), r4_47217, 0.0, TX(2604), undefined, W9_47218);
(void)f6028(TX(4102), (r4_47217 - 0.01), 0.88, TX(1105), undefined, W9_47218);
(void)f6028(TX(1242), (r4_47217 + 0.1), 2.2, TX(1531), undefined, W9_47218);
(void)f6028(TX(4103), (r4_47217 + 0.78), 1.12, TX(1531), undefined, W9_47218);
(void)f6028(TX(4104), (r4_47217 + 0.74), 1.0, TX(1531), made(SHAPE(286), {listed({Value(0.34), Value(0.03)})}), W9_47218);
(void)f6028(TX(4105), (r4_47217 + 0.87), 1.03, TX(4104), made(SHAPE(286), {listed({Value(0.082), Value(0.095)})}), W9_47218);
(void)f6028(TX(4106), (r4_47217 + 0.68), 0.0, TX(2604), undefined, W9_47218);
(void)f6028(TX(2339), (r4_47217 + 1.5), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.65), Value(0.41)})}), W9_47218);
(void)f6028(TX(4107), (r4_47217 + 1.55), 0.41, TX(2339), undefined, W9_47218);
(void)f6028(TX(4108), (r4_47217 + 1.97), 0.41, TX(2339), made(SHAPE(992), {TX(1140)}), W9_47218);
(void)f6028(TX(4109), (r4_47217 + 1.44), 1.1, TX(1531), undefined, W9_47218);
if (less(wide4_47211, Value(0.7), 1)) {
{
(void)f6028(TX(4110), (l_47216 - 2.42), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.65), Value(1.03)})}), W9_47218);
(void)f6028(TX(4111), (l_47216 - 2.36), 1.55, TX(1531), made(SHAPE(286), {listed({Value(0.52), Value(0.72)})}), W9_47218);
}
}
if (less(wide4_47211, Value(1.6), 1)) {
(void)f6028(TX(4112), (r4_47217 + 2.5), 0.0, TX(2604), undefined, W9_47218);
}
if (less(wide4_47211, Value(2.6), 1)) {
(void)f6028(TX(78), (r4_47217 + 2.95), 0.0, TX(2604), made(SHAPE(286), {listed({Value(0.92), Value(2.05)})}), W9_47218);
}
return made(SHAPE(993), {W9_47218, ({ const Value t89060 = global(NM(50), SITE(57471)); ({ const Value t89061[] = {({ const Value t89062 = W9_47218; ({ const Value t89063[] = {Value(function(w6029, "", 1, {}, 2))}; invoke(t89062, NM(16), SITE(57472), t89063, uint32_t(1)); }); })}; invoke(t89060, NM(1380), SITE(57473), t89061, uint32_t(1)); }); }), Value(l_47216), Value(r4_47217), Value(c2_47214), listed({Value(Jmin((c2_47214 - 1.65), (truthy(({ const Value t89067 = ({ Value t89065; t89065 = ({ const Value t89066 = G22_47212; if (t89066.none()) goto L89064; get(t89066, NM(1933), SITE(57475)); }); L89064: t89065; }); !truthy(t89067) ? t89067 : get(G22_47212, NM(1137), SITE(57476)); })) ? (num(get(G22_47212, NM(2134), SITE(57474))) - 0.75) : 9000000000.0))), Value(Jmax((c2_47214 + 1.65), num((truthy(({ const Value t89071 = ({ Value t89069; t89069 = ({ const Value t89070 = G22_47212; if (t89070.none()) goto L89068; get(t89070, NM(1933), SITE(57478)); }); L89068: t89069; }); !truthy(t89071) ? t89071 : get(G22_47212, NM(1137), SITE(57479)); })) ? add(get(G22_47212, NM(2134), SITE(57477)), Value(0.75)) : Value((-9000000000.0))))))}), listed({Value((c2_47214 - 1.35)), Value((c2_47214 + 1.15))}), Value((r4_47217 + 0.4))});
}
Value w6027(const Call& c) { (void)c;  return Value(f6027(c[0], c[1], c[2])); }
// hang3 176573
Value f6035(Value id_47267, Value f3_47268, Value o_47269, Value p_47238, Value X_47233, Value B14_47237, Value k_47232, Value P15_47230) { if (missing(o_47269)) o_47269 = Value(object()); 
Value q2_47270 = f6034(id_47267, P15_47230);
if (truthy(q2_47270)) {
(void)({ const Value t89190 = p_47238; ({ const Value t89191[] = {({ const Value t89192[] = {get(q2_47270, NM(7), SITE(57548))}; call(X_47233, undefined, t89192, uint32_t(1)); }), Value((num(B14_47237) - (num(get(q2_47270, NM(8), SITE(57549))) * num(k_47232)))), f3_47268, o_47269}; invoke(t89190, NM(81), SITE(57550), t89191, uint32_t(4)); }); });
}
return undefined;
}
// function 176579
Value w6038(const Call& c) { (void)c;   const Value s2_47231 = c.fn->held_()[0];  Value p2_47273 = c[0]; 
return ({ const Value t89194 = p2_47273; ({ const Value t89195[] = {Value(0.21), Value(0.62), Value(function(w6039, "", 1, {s2_47231}, 2)), Value((-0.035))}; invoke(t89194, NM(664), SITE(57552), t89195, uint32_t(4)); }); });
}
// function 177192
Value w6102(const Call& c) { (void)c;   const Value s2_47434 = c.fn->held_()[0];  Value p2_47453 = c[0]; 
return f6105(p2_47453, ({ const Value t89592 = get(s2_47434, NM(1951), SITE(57833)); !t89592.none() ? t89592 : Value(0.4); }));
}
// function 178021
Value w6180(const Call& c) { (void)c;   const Value s2_47631 = c.fn->held_()[0];  Value p2_47734 = c[0]; 
(void)({ const Value t90224 = p2_47734; ({ const Value t90225[] = {Value(0.37), Value(0.45), Value(0.5)}; invoke(t90224, NM(239), SITE(58169), t90225, uint32_t(3)); }); });
{ double r4_47735 = 0.0;
for (; (r4_47735 < 5.0); (r4_47735 = (r4_47735 + 1.0))) {
{ double c2_47736 = 0.0;
for (; ({ double t90228 = c2_47736; (t90228 < (6.0 - double(i32(r4_47735) & i32(1.0)))); }); (c2_47736 = (c2_47736 + 1.0))) {
if (({ double t90231 = ({ double t90229 = (r4_47735 * 6.0); (t90229 + c2_47736); }); (t90231 < (28.0 - num(({ const Value t90230 = get(s2_47631, NM(2248), SITE(58170)); truthy(t90230) ? t90230 : Value(0.0); })))); })) {
(void)({ const Value t90232 = p2_47734; ({ const Value t90233[] = {Value(({ double t90234 = (0.07 + (c2_47736 * 0.122)); (t90234 + (truthy(double(i32(r4_47735) & i32(1.0))) ? 0.061 : 0.0)); })), Value((0.06 + (r4_47735 * 0.105))), Value(0.058), ({ Value t90236 = listed({TX(4361), TX(4362), TX(4363)}); element(t90236, Jmod(({ double t90235 = r4_47735; (t90235 + c2_47736); }), 3.0)); }), TX(4364), Value(0.014)}; invoke(t90232, NM(171), SITE(58171), t90233, uint32_t(6)); }); });
}
} }
} }
return undefined;
}
// function 178423
Value w6212(const Call& c) { Globals& G = *now_; (void)c;   const Value y_47825 = c.fn->held_()[0];  Value p2_47833 = c[0]; 
return ({ const Value t90441[] = {p2_47833, y_47825}; call(G.boxjack_2433, undefined, t90441, uint32_t(2)); });
}
// function 179970
Value w6333(const Call& c) { (void)c;   const Value t_48203 = c.fn->held_()[0];  Value p3_48213 = c[0]; 
(void)({ const Value t91735 = p3_48213; ({ const Value t91736[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.03))})}), TX(4632), Value(0.008)}; invoke(t91735, NM(117), SITE(58976), t91736, uint32_t(3)); }); });
(void)({ const Value t91737 = p3_48213; ({ const Value t91738[] = {TX(4633), TX(4632)}; invoke(t91737, NM(550), SITE(58977), t91738, uint32_t(2)); }); });
(void)({ const Value t91739 = p3_48213; ({ const Value t91740[] = {Value(0.0), Value((-0.17)), Value(0.024), TX(4634), Value(0.0)}; invoke(t91739, NM(171), SITE(58978), t91740, uint32_t(5)); }); });
(void)({ const Value t91741 = p3_48213; ({ const Value t91742[] = {listed({listed({Value((-0.022)), Value((-0.185))}), listed({Value((-0.014)), Value((-0.215))}), listed({Value((-0.004)), Value((-0.19))})}), TX(4634), Value(0.0)}; invoke(t91741, NM(124), SITE(58979), t91742, uint32_t(3)); }); });
(void)({ const Value t91743 = p3_48213; ({ const Value t91744[] = {listed({listed({Value(0.022), Value((-0.185))}), listed({Value(0.014), Value((-0.215))}), listed({Value(0.004), Value((-0.19))})}), TX(4634), Value(0.0)}; invoke(t91743, NM(124), SITE(58980), t91744, uint32_t(3)); }); });
if ((Jmod(num(t_48203), 6.0) < 0.2)) {
for (Walk t91745(listed({Value((-0.008)), Value(0.008)})); t91745.next();) { Value d_48214 = t91745.now();
(void)({ const Value t91746 = p3_48213; ({ const Value t91747[] = {d_48214, Value((-0.168)), Value(0.004), TX(4484), Value(0.0)}; invoke(t91746, NM(171), SITE(58981), t91747, uint32_t(5)); }); });
}
}
return undefined;
}
// v10 180186
Value f6340(Value p_48233, Value s2_48234) { Globals& G = *now_; if (missing(s2_48234)) s2_48234 = Value(object()); 
(void)f2035(p_48233, Value(5.0), made(SHAPE(403), {Value(0.0), TX(395)}));
double a2_48235 = (-0.4175);
(void)({ const Value t91791 = p_48233; ({ const Value t91792[] = {Value((a2_48235 + 0.03)), Value(0.478), Value(0.74), Value(0.03), TX(4645), Value(0.0)}; invoke(t91791, NM(61), SITE(59002), t91792, uint32_t(6)); }); });
for (Walk t91793(listed({Value(1.0), Value(0.0)})); t91793.next();) { Value far8_48239 = t91793.now();
{ double q2_48240 = 0.0;
for (; (q2_48240 < 5.0); (q2_48240 = (q2_48240 + 1.0))) {
{
double x_48241 = ({ double t91795 = f6341(q2_48240, a2_48235); (t91795 + (truthy(far8_48239) ? 0.05 : 0.0)); }); double y_48242 = (truthy(far8_48239) ? 0.515 : 0.49); Value c2_48243 = (truthy(far8_48239) ? TX(4646) : TX(1864)); double h4_48244 = 0.115;
(void)({ const Value t91796 = p_48233; ({ const Value t91797[] = {glue({TX(89), Value((x_48241 - 0.02)), TX(67), Value(y_48242), TX(393), Value((x_48241 - 0.02)), TX(67), Value((y_48242 + (h4_48244 * 0.6))), TX(67), Value((x_48241 - 0.036)), TX(67), Value((y_48242 + h4_48244)), TX(2089), Value((x_48241 + 0.036)), TX(393), Value((x_48241 + 0.02)), TX(67), Value((y_48242 + (h4_48244 * 0.6))), TX(67), Value((x_48241 + 0.02)), TX(67), Value(y_48242), TX(4007)}), ({ const Value t91798 = p_48233; ({ const Value t91799[] = {Value((x_48241 - 0.036)), Value(0.0), Value((x_48241 + 0.036)), Value(0.0), listed({Value(0.0), TX(1861)}), listed({Value(0.45), c2_48243}), listed({Value(1.0), TX(1882)})}; invoke(t91798, NM(127), SITE(59003), t91799, uint32_t(7)); }); }), G.INK14_6194, Value(0.005)}; invoke(t91796, NM(550), SITE(59004), t91797, uint32_t(4)); }); });
(void)({ const Value t91800 = p_48233; ({ const Value t91801[] = {Value(x_48241), Value((y_48242 + h4_48244)), Value(0.036), Value(0.009), TX(1894), G.INK14_6194, Value(0.004)}; invoke(t91800, NM(549), SITE(59005), t91801, uint32_t(7)); }); });
if ((!truthy(far8_48239) && ((q2_48240 == 1.0) || (q2_48240 == 3.0)))) {
{
(void)({ const Value t91802 = p_48233; ({ const Value t91803[] = {glue({TX(89), Value((x_48241 - 0.031)), TX(67), Value((y_48242 + h4_48244)), TX(393), Value((x_48241 - 0.02)), TX(67), Value(((y_48242 + h4_48244) + 0.02)), TX(67), Value((x_48241 - 0.006)), TX(67), Value(((y_48242 + h4_48244) + 0.012)), TX(393), Value((x_48241 + 0.008)), TX(67), Value(((y_48242 + h4_48244) + 0.026)), TX(67), Value((x_48241 + 0.031)), TX(67), Value((y_48242 + h4_48244)), TX(393), Value(x_48241), TX(67), Value(((y_48242 + h4_48244) - 0.012)), TX(67), Value((x_48241 - 0.031)), TX(67), Value((y_48242 + h4_48244)), TX(4007)}), TX(4647), Value(0.0)}; invoke(t91802, NM(550), SITE(59006), t91803, uint32_t(3)); }); });
(void)({ const Value t91804 = p_48233; ({ const Value t91805[] = {Value((x_48241 + 0.01)), Value(((y_48242 + h4_48244) + 0.008)), Value(0.005), TX(4648), Value(0.0)}; invoke(t91804, NM(171), SITE(59007), t91805, uint32_t(5)); }); });
if ((q2_48240 == 3.0)) {
{
(void)({ const Value t91806 = p_48233; ({ const Value t91807[] = {glue({TX(89), Value(x_48241), TX(67), Value(((y_48242 + h4_48244) + 0.012)), TX(393), Value((x_48241 - 0.006)), TX(67), Value(((y_48242 + h4_48244) + 0.05)), TX(67), Value((x_48241 - 0.024)), TX(67), Value(((y_48242 + h4_48244) + 0.062)), TX(89), Value(x_48241), TX(67), Value(((y_48242 + h4_48244) + 0.012)), TX(393), Value((x_48241 + 0.004)), TX(67), Value(((y_48242 + h4_48244) + 0.04)), TX(67), Value((x_48241 + 0.02)), TX(67), Value(((y_48242 + h4_48244) + 0.046))}), Value(0.0), TX(4649), Value(0.005)}; invoke(t91806, NM(550), SITE(59008), t91807, uint32_t(4)); }); });
}
}
(void)({ const Value t91808 = p_48233; ({ const Value t91809[] = {glue({TX(89), Value((x_48241 - 0.024)), TX(67), Value(((y_48242 + h4_48244) - 0.02)), TX(4650)}), Value(0.0), TX(4647), Value(0.006)}; invoke(t91808, NM(550), SITE(59009), t91809, uint32_t(4)); }); });
}
}
}
} }
}
(void)({ const Value t91810 = p_48233; ({ const Value t91811[] = {Value((a2_48235 + 0.03)), Value(0.262), Value(0.74), Value(0.008), TX(1879), Value(0.0)}; invoke(t91810, NM(61), SITE(59010), t91811, uint32_t(6)); }); });
Value R6_48237 = ({ const Value t91812[] = {Value(5.0)}; call(G.rng6_6197, undefined, t91812, uint32_t(1)); });
{ double n3_48245 = 0.0;
for (; (n3_48245 < 16.0); (n3_48245 = (n3_48245 + 1.0))) {
{
double x_48246 = ((a2_48235 + 0.06) + (num(call(R6_48237, undefined, nullptr, uint32_t(0))) * 0.66)); double y_48247 = (0.274 + (num(call(R6_48237, undefined, nullptr, uint32_t(0))) * 0.03));
(void)({ const Value t91814 = p_48233; ({ const Value t91815[] = {listed({listed({Value(x_48246), Value(y_48247)}), listed({Value(((x_48246 + 0.02) + (num(call(R6_48237, undefined, nullptr, uint32_t(0))) * 0.03))), Value((y_48247 + ((num(call(R6_48237, undefined, nullptr, uint32_t(0))) - 0.5) * 0.016)))})}), TX(1915), Value(0.0025)}; invoke(t91814, NM(117), SITE(59011), t91815, uint32_t(3)); }); });
}
} }
for (Walk t91816(listed({listed({Value(0.0), Value((a2_48235 + 0.06)), Value(0.215)}), listed({Value(1.0), Value((a2_48235 + 0.06)), Value(0.135)}), listed({Value(2.0), Value((a2_48235 + 0.15)), Value(0.215)}), listed({Value(3.0), Value((a2_48235 + 0.15)), Value(0.135)})})); t91816.next();) { const Value t91817 = listOf(t91816.now()); Value n3_48248 = element(t91817, 0.0); Value x_48249 = element(t91817, 1.0); Value y_48250 = element(t91817, 2.0);
(void)({ const Value t91818 = p_48233; ({ const Value t91819[] = {x_48249, y_48250, Value(function(w6342, "", 1, {n3_48248}, 2))}; invoke(t91818, NM(664), SITE(59012), t91819, uint32_t(3)); }); });
}
(void)({ const Value t91820 = p_48233; ({ const Value t91821[] = {Value((a2_48235 + 0.27)), Value(0.15), Value(0.2), Value(0.075), TX(1868), Value(0.0), Value(0.008)}; invoke(t91820, NM(61), SITE(59013), t91821, uint32_t(7)); }); });
(void)({ const Value t91822 = p_48233; ({ const Value t91823[] = {Value((a2_48235 + 0.27)), Value(0.15), Value(0.2), Value(0.02), TX(4366), Value(0.0)}; invoke(t91822, NM(61), SITE(59014), t91823, uint32_t(6)); }); });
(void)({ const Value t91824 = p_48233; ({ const Value t91825[] = {glue({TX(89), Value((a2_48235 + 0.31)), TX(4651), Value((a2_48235 + 0.42)), TX(4652)}), Value(0.0), TX(1868), Value(0.007)}; invoke(t91824, NM(550), SITE(59015), t91825, uint32_t(4)); }); });
if ((({ Value t91826 = get(p_48233, NM(152), SITE(59016)); (num(t91826) * num(get(G.Pen2_2405, NM(493), SITE(59017)))); }) > 190.0)) {
(void)({ const Value t91827 = p_48233; ({ const Value t91828[] = {TX(4653), Value((a2_48235 + 0.37)), Value(0.172), Value(0.034), TX(1871), TX(11), Value(600.0)}; invoke(t91827, NM(174), SITE(59018), t91828, uint32_t(7)); }); });
}
return undefined;
}
Value w6340(const Call& c) { (void)c;  return Value(f6340(c[0], c[1])); }
// pushed 180827
Value f6386(Value c2_48354, Value d_48355) { Globals& G = *now_; 
const Value t92180 = c2_48354; needObject(t92180); Value P15_48356 = get(t92180, NM(876), SITE(59167)); Value G22_48357 = get(t92180, NM(703), SITE(59168)); double t1_48358 = 6.2; double run9_48359 = (({ Value t92181 = add(get(P15_48356, NM(186), SITE(59169)), Value(2.0)); (num(t92181) - (num(get(P15_48356, NM(12), SITE(59170))) - 0.4)); }) + 1.2); Value w_48361 = ({ const Value t92182[] = {G22_48357}; call(G.screen4_6213, undefined, t92182, uint32_t(1)); }); Value r4_48362 = ({ const Value t92183[] = {TX(3051), Value((num(get(G22_48357, NM(394), SITE(59171))) - 0.28)), made(SHAPE(335), {Value(0.0)})}; construct(G.Way2_6036, t92183, uint32_t(3)); }); Value z_48363 = ({ const Value t92184[] = {TX(3070), Value((num(get(G22_48357, NM(394), SITE(59172))) - 0.62)), Value(object())}; construct(G.Way2_6036, t92184, uint32_t(3)); });
for (Walk t92185(listed({listed({r4_48362, Value(0.0)}), listed({z_48363, Value(0.02)})})); t92185.next();) { const Value t92186 = listOf(t92185.now()); Value m3_48368 = element(t92186, 0.0); Value a2_48369 = element(t92186, 1.0);
(void)({ const Value t92187 = add(Value((t1_48358 + 0.3)), a2_48369); set(m3_48368, NM(174), t92187, SITE(59173)); t92187; });
}
(void)({ const Value t92188 = listed({listed({Value(0.0), Value((num(get(G22_48357, NM(394), SITE(59174))) - 0.28)), TX(1600)})}); set(r4_48362, NM(152), t92188, SITE(59175)); t92188; });
(void)({ const Value t92189 = listed({listed({Value(0.0), Value((num(get(G22_48357, NM(394), SITE(59176))) - 0.62)), TX(1600)})}); set(z_48363, NM(152), t92189, SITE(59177)); t92189; });
(void)({ const Value t92192 = ({ const Value t92190 = r4_48362; ({ const Value t92191[] = {add(element(w_48361, 0.0), Value(0.5)), Value(1.1)}; invoke(t92190, NM(1127), SITE(59178), t92191, uint32_t(2)); }); }); ({ const Value t92193[] = {Value((-1.0))}; invoke(t92192, NM(169), SITE(59179), t92193, uint32_t(1)); }); });
Value t2_48364 = get(r4_48362, NM(174), SITE(59180));
(void)({ const Value t92198 = ({ const Value t92196 = ({ const Value t92194 = r4_48362; ({ const Value t92195[] = {TX(4391), Value(1.4)}; invoke(t92194, NM(1131), SITE(59181), t92195, uint32_t(2)); }); }); ({ const Value t92197[] = {Value((num(get(P15_48356, NM(12), SITE(59182))) - 0.6)), Value(1.5)}; invoke(t92196, NM(1127), SITE(59183), t92197, uint32_t(2)); }); }); ({ const Value t92199[] = {Value(1.0)}; invoke(t92198, NM(101), SITE(59184), t92199, uint32_t(1)); }); });
(void)({ const Value t92204 = ({ const Value t92202 = ({ const Value t92200 = z_48363; ({ const Value t92201[] = {TX(1129), Value(2.4)}; invoke(t92200, NM(1131), SITE(59185), t92201, uint32_t(2)); }); }); ({ const Value t92203[] = {Value((num(get(P15_48356, NM(117), SITE(59186))) - 0.78)), Value(0.7)}; invoke(t92202, NM(1127), SITE(59187), t92203, uint32_t(2)); }); }); ({ const Value t92205[] = {Value((-1.0))}; invoke(t92204, NM(169), SITE(59188), t92205, uint32_t(1)); }); });
Value bang_48365 = get(z_48363, NM(174), SITE(59189));
(void)({ const Value t92210 = ({ const Value t92208 = ({ const Value t92206 = z_48363; ({ const Value t92207[] = {TX(1404), Value(0.7)}; invoke(t92206, NM(1131), SITE(59190), t92207, uint32_t(2)); }); }); ({ const Value t92209[] = {Value((num(get(P15_48356, NM(12), SITE(59191))) - 0.8)), Value(1.7)}; invoke(t92208, NM(1127), SITE(59192), t92209, uint32_t(2)); }); }); ({ const Value t92211[] = {Value(1.0)}; invoke(t92210, NM(101), SITE(59193), t92211, uint32_t(1)); }); });
Value len3_48366 = add(({ const Value t92212[] = {r4_48362, z_48363}; call(G.longest_6037, undefined, t92212, uint32_t(2)); }), Value(0.3));
return made(SHAPE(1043), {len3_48366, listed({TX(4679), TX(4680)}), Value(function(w6388, "view", 1, {Value(t1_48358), P15_48356}, 2)), listed({listed({Value(1.4), TX(3070), TX(4679)}), listed({Value(4.6), TX(3051), TX(4681)}), listed({add(t2_48364, Value(1.5)), TX(3070), TX(4680)})}), listed({listed({Value(0.0), TX(4682), Value((-4.0)), Value(0.4), Value(t1_48358)}), listed({add(t2_48364, Value(0.7)), TX(1139), Value((-2.0))}), listed({bang_48365, TX(4683), Value(0.0), Value(0.1)}), listed({add(bang_48365, Value(0.9)), TX(4684), Value(4.0), Value(0.9)})}), Value(function(w6389, "at", 1, {Value(t1_48358), z_48363, r4_48362, G22_48357, t2_48364, w_48361, d_48355, P15_48356, Value(run9_48359)}, 0))});
}
// view 180839
Value w6388(const Call& c) { Globals& G = *now_; (void)c;   const double t1_48358 = num(c.fn->held_()[0]); const Value P15_48356 = c.fn->held_()[1];  Value t_48370 = c[0]; 
return (less(t_48370, Value(t1_48358), 0) ? listed({({ const Value t92216[] = {Value((num(get(P15_48356, NM(186), SITE(59194))) - 1.4)), Value((num(get(P15_48356, NM(186), SITE(59195))) - 0.3)), ({ const Value t92217[] = {t_48370, Value(2.0), Value(t1_48358)}; call(G.S37_6195, undefined, t92217, uint32_t(3)); })}; call(G.mix24_6190, undefined, t92216, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P15_48356, NM(186), SITE(59196))) - 0.2)), Value(1.15), Value(1.35)}));
}
// function 180877
Value w6397(const Call& c) { Globals& G = *now_; (void)c;   const Value l_48392 = c.fn->held_()[0];  Value p2_48399 = c[0]; 
(void)({ const Value t92281 = p2_48399; ({ const Value t92282[] = {Value((-0.1)), Value(0.0), Value(0.2), Value(0.26), TX(4700), G.INK14_6194, Value(0.004)}; invoke(t92281, NM(61), SITE(59253), t92282, uint32_t(7)); }); });
(void)({ const Value t92283 = l_48392; ({ const Value t92284[] = {Value(function(w6398, "", 2, {p2_48399}, 2))}; invoke(t92283, NM(21), SITE(59254), t92284, uint32_t(1)); }); });
(void)({ const Value t92285 = p2_48399; ({ const Value t92286[] = {Value(0.095), Value(0.05), Value(0.02), TX(4449), G.INK14_6194, Value(0.004)}; invoke(t92285, NM(171), SITE(59255), t92286, uint32_t(6)); }); });
return undefined;
}
// fx 180952
Value w6407(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_48436 = truthy(c.fn->held_()[0]); const Value G22_48427 = c.fn->held_()[1]; const Value d_48425 = c.fn->held_()[2]; const Value t_48435 = c.fn->held_()[3]; const double t1_48430 = num(c.fn->held_()[4]);  Value x_48442 = c[0]; Value V5_48443 = c[1]; Value X__48444 = c[2]; 
if (run9_48436) {
(void)({ const Value t92321[] = {x_48442, V5_48443, G22_48427, get(d_48425, NM(495), SITE(59272)), t_48435, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_6211, undefined, t92321, uint32_t(8)); });
}
if (truthy(({ const Value t92322[] = {t_48435, Value(t1_48430), Value((t1_48430 + 0.5))}; call(G.on7_6196, undefined, t92322, uint32_t(3)); }))) {
(void)({ const Value t92323[] = {x_48442, ({ const Value t92324 = V5_48443; ({ const Value t92325[] = {Value((num(get(G22_48427, NM(166), SITE(59273))) - 0.3))}; invoke(t92324, NM(477), SITE(59274), t92325, uint32_t(1)); }); }), Value(({ Value t92326 = get(V5_48443, NM(8), SITE(59275)); (num(t92326) - (0.06 * num(get(V5_48443, NM(152), SITE(59276))))); })), get(V5_48443, NM(152), SITE(59277)), t_48435, Value(12.0), Value(0.5)}; call(G.sparks2_6015, undefined, t92323, uint32_t(7)); });
}
if (truthy(({ const Value t92327[] = {t_48435, Value((t1_48430 - 0.1)), Value((t1_48430 + 1.2))}; call(G.on7_6196, undefined, t92327, uint32_t(3)); }))) {
{
double u_48445 = (((num(t_48435) - t1_48430) + 0.1) / 1.3);
(void)({ Value t92331 = ({ const Value t92328 = V5_48443; ({ const Value t92329[] = {Value((num(get(G22_48427, NM(166), SITE(59278))) - 0.4))}; invoke(t92328, NM(477), SITE(59279), t92329, uint32_t(1)); }); }); double t92332 = ({ Value t92330 = get(V5_48443, NM(8), SITE(59280)); (num(t92330) - (0.1 * num(get(V5_48443, NM(152), SITE(59281))))); }); double t92333 = ((0.5 + u_48445) * num(get(V5_48443, NM(152), SITE(59282)))); double t92334 = ((0.12 + (0.2 * u_48445)) * num(get(V5_48443, NM(152), SITE(59283)))); f2028(x_48442, t92331, Value(t92332), Value(t92333), Value(t92334), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_48445)))); });
}
}
return undefined;
}
// function 181026
Value w6429(const Call& c) { (void)c;   const Value G22_48494 = c.fn->held_()[0];  Value p_48512 = c[0]; 
return ({ const Value t92422 = p_48512; ({ const Value t92423[] = {add(get(G22_48494, NM(166), SITE(59356)), Value(0.1)), Value(1.36), Value(function(w6430, "", 1, {}, 2))}; invoke(t92422, NM(664), SITE(59357), t92423, uint32_t(3)); }); });
}
// function 181540
Value w6555(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_48932 = c.fn->held_()[0]; const Value n3_48933 = c.fn->held_()[1]; const Value nx_48958 = c.fn->held_()[2]; const double wait_48941 = num(c.fn->held_()[3]); const Value r4_48938 = c.fn->held_()[4]; const Value c2_48931 = c.fn->held_()[5];  Value p2_48971 = c[0]; 
return ({ const Value t93257[] = {p2_48971, get(G22_48932, NM(495), SITE(59924)), n3_48933, Value(((-(num(nx_48958) - wait_48941)) / num(r4_48938))), get(c2_48931, NM(1223), SITE(59925))}; call(G.wheel4_2413, undefined, t93257, uint32_t(5)); });
}
// at 181806
Value w6623(const Call& c) { Globals& G = *now_; (void)c;   const Value wx_49203 = c.fn->held_()[0]; const Value c2_49201 = c.fn->held_()[1]; const double mx_49205 = num(c.fn->held_()[2]); const Value wy_49204 = c.fn->held_()[3];  Value t_49206 = c[0]; 
Value arc2_49207 = ({ const Value t93653 = ({ const Value t93651[] = {t_49206, Value(0.5), Value(1.5)}; call(G.on9_6254, undefined, t93651, uint32_t(3)); }); truthy(t93653) ? t93653 : ({ const Value t93652[] = {t_49206, Value(1.8), Value(3.0)}; call(G.on9_6254, undefined, t93652, uint32_t(3)); }); }); double f3_49208 = (truthy(arc2_49207) ? (0.55 + (0.45 * std::fabs(({ double t93654 = std::sin((num(t_49206) * 91.0)); (t93654 * std::sin(((num(t_49206) * 57.0) + 1.0))); })))) : 0.0); Value wux_49209 = add(wx_49203, Value((0.2 * num(({ const Value t93655[] = {Value(((num(t_49206) - 0.5) / 2.5))}; call(G.clamp51_6250, undefined, t93655, uint32_t(1)); }))))); Value m3_49210 = ({ Value t93656 = get(c2_49201, NM(425), SITE(60142)); Value t93657 = listed({listed({Value(0.0), Value(mx_49205), TX(2327), made(SHAPE(1137), {TX(4823), Value(1.0)})}), listed({Value(3.15), Value(mx_49205), TX(2327), made(SHAPE(1137), {TX(4829), Value(1.0)})})}); f6108(t_49206, t93656, t93657, made(SHAPE(272), {Value(1.0)})); }); Value gr_49211 = ({ const Value t93658[] = {t_49206, Value(3.4), Value(4.3)}; call(G.on9_6254, undefined, t93658, uint32_t(3)); }); Value gx_49212 = ({ Value t93660 = add(wx_49203, Value(0.02)); add(t93660, Value((0.17 * num(({ const Value t93659[] = {t_49206, Value(3.4), Value(4.3)}; call(G.S39_6253, undefined, t93659, uint32_t(3)); }))))); }); double lift6_49213 = ({ double t93663 = (0.1 * (1.0 - num(({ const Value t93661[] = {t_49206, Value(3.15), Value(3.4)}; call(G.S39_6253, undefined, t93661, uint32_t(3)); })))); (t93663 + (0.12 * num(({ const Value t93662[] = {t_49206, Value(4.3), Value(4.5)}; call(G.S39_6253, undefined, t93662, uint32_t(3)); })))); });
if (less(t_49206, Value(3.15), 0)) {
(void)({ double t93665 = (num(wux_49209) - 0.16); f6109(m3_49210, Value(t93665), ({ Value t93664 = add(wy_49204, Value(0.05)); add(t93664, Value((0.008 * std::sin((num(t_49206) * 21.0))))); }), undefined); });
} else {
(void)({ double t93666 = (num(gx_49212) - 0.19); Value t93667 = add(add(wy_49204, Value(0.1)), Value(lift6_49213)); f6109(m3_49210, Value(t93666), t93667, made(SHAPE(1099), {Value(1.0), Value(0.07)})); });
}
return made(SHAPE(1141), {Value(object()), listed({m3_49210}), listed({Value(function(w6624, "", 1, {wx_49203, wy_49204, t_49206, wux_49209, arc2_49207, gx_49212}, 2))}), made(SHAPE(1140), {wux_49209, wy_49204, Value(f3_49208)}), gr_49211, Value(function(w6625, "fx", 3, {arc2_49207, wux_49209, wy_49204, t_49206, gr_49211, gx_49212}, 2))});
}
// rust 184124
Value f6665(Value p_49404, Value G22_49405, Value much2_49406) { Globals& G = *now_; 
Value q2_49407 = ({ const Value t93982[] = {({ const Value t93983[] = {get(G22_49405, NM(495), SITE(60332))}; call(G.bodyOf_127, undefined, t93983, uint32_t(1)); })}; call(G.archOf_709, undefined, t93982, uint32_t(1)); }); Value cx_49408 = ({ Value t93988 = get(get(G22_49405, NM(158), SITE(60333)), NM(7), SITE(60334)); add(t93988, ({ const Value t93987 = ({ Value t93985; t93985 = ({ const Value t93986 = q2_49407; if (t93986.none()) goto L93984; get(t93986, NM(557), SITE(60335)); }); L93984: t93985; }); truthy(t93987) ? t93987 : Value(0.0); })); }); Value cy_49409 = ({ Value t93994 = ({ const Value t93989 = get(get(G22_49405, NM(158), SITE(60336)), NM(8), SITE(60337)); !t93989.none() ? t93989 : get(get(G22_49405, NM(158), SITE(60338)), NM(61), SITE(60339)); }); add(t93994, ({ const Value t93993 = ({ Value t93991; t93991 = ({ const Value t93992 = q2_49407; if (t93992.none()) goto L93990; get(t93992, NM(558), SITE(60340)); }); L93990: t93991; }); truthy(t93993) ? t93993 : Value(0.0); })); }); Value R6_49410 = ({ const Value t93998 = ({ Value t93996; t93996 = ({ const Value t93997 = q2_49407; if (t93997.none()) goto L93995; get(t93997, NM(61), SITE(60341)); }); L93995: t93996; }); truthy(t93998) ? t93998 : add(get(get(G22_49405, NM(158), SITE(60342)), NM(61), SITE(60343)), Value(0.05)); }); double n12_49411 = (2.0 + Jround((num(much2_49406) * 3.0))); Value x02_49412 = add(({ Value t93999 = get(get(G22_49405, NM(158), SITE(60344)), NM(7), SITE(60345)); add(t93999, get(get(G22_49405, NM(158), SITE(60346)), NM(61), SITE(60347))); }), Value(0.2)); double x12_49413 = (({ Value t94000 = get(get(G22_49405, NM(149), SITE(60348)), NM(7), SITE(60349)); (num(t94000) - num(get(get(G22_49405, NM(149), SITE(60350)), NM(61), SITE(60351)))); }) - 0.2); Value at19_49414 = (truthy(q2_49407) ? Value(function(w6666, "", 2, {cx_49408, cy_49409}, 2)) : Value(function(w6667, "", 2, {x02_49412, Value(x12_49413), G22_49405, R6_49410}, 2)));
{ Box* n3_49419 = box(Value(0.0));
for (bool t94001 = false;; t94001 = true) { if (t94001) { n3_49419 = box(n3_49419->v); (n3_49419->v = Value((num(n3_49419->v) + 1.0)));
 } if (!less(n3_49419->v, Value(n12_49411), 0)) break;
{
Value mid6_49420 = ({ Value t94002 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t94002, n3_49419->v); }); double half6_49421 = (0.09 + ({ double t94003 = (0.11 * num(much2_49406)); (t94003 * (1.0 - (0.13 * num(n3_49419->v)))); })); double deep4_49422 = ({ double t94004 = (0.022 + (0.034 * num(much2_49406))); (t94004 * (1.0 - (0.12 * num(n3_49419->v)))); }); double N8_49423 = 14.0;
(void)({ const Value t94005 = p_49404; ({ const Value t94006[] = {f6668(1.0, N8_49423, n3_49419, at19_49414, mid6_49420, half6_49421, R6_49410, deep4_49422), TX(4846), Value(0.0)}; invoke(t94005, NM(124), SITE(60352), t94006, uint32_t(3)); }); });
(void)({ const Value t94007 = p_49404; ({ const Value t94008[] = {f6668(0.66, N8_49423, n3_49419, at19_49414, mid6_49420, half6_49421, R6_49410, deep4_49422), TX(4847), Value(0.0)}; invoke(t94007, NM(124), SITE(60353), t94008, uint32_t(3)); }); });
(void)({ const Value t94009 = p_49404; ({ const Value t94010[] = {f6668(0.3, N8_49423, n3_49419, at19_49414, mid6_49420, half6_49421, R6_49410, deep4_49422), TX(4848), Value(0.0)}; invoke(t94009, NM(124), SITE(60354), t94010, uint32_t(3)); }); });
{ double m3_49431 = 0.0;
for (; (m3_49431 < 4.0); (m3_49431 = (m3_49431 + 1.0))) {
{
const Value t94014 = listOf(({ const Value t94012[] = {add(mid6_49420, Value((((m3_49431 - 1.5) * half6_49421) * 0.62))), add(R6_49410, Value((deep4_49422 * (1.25 + (0.5 * Jmod(num(({ double t94013 = (m3_49431 * 5.0); add(Value(t94013), n3_49419->v); })), 3.0))))))}; call(at19_49414, undefined, t94012, uint32_t(2)); })); Value x_49432 = element(t94014, 0.0); Value y_49433 = element(t94014, 1.0); double r4_49434 = (0.005 + (0.0035 * Jmod(num(({ double t94015 = m3_49431; add(Value(t94015), n3_49419->v); })), 3.0)));
(void)({ const Value t94016 = p_49404; ({ const Value t94017[] = {x_49432, y_49433, Value(r4_49434), TX(4849), Value(0.0)}; invoke(t94016, NM(171), SITE(60355), t94017, uint32_t(5)); }); });
(void)({ const Value t94018 = p_49404; ({ const Value t94019[] = {Value((num(x_49432) - (r4_49434 * 0.25))), add(y_49433, Value((r4_49434 * 0.3))), Value((r4_49434 * 0.6)), TX(4850), Value(0.0)}; invoke(t94018, NM(171), SITE(60356), t94019, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// function 184177
Value w6676(const Call& c) { (void)c;     Value l_49459 = c[0]; 
return ({ const Value t94109 = global(NM(14), SITE(60449)); ({ Arr* t94110 = array(1); spread(t94110, ({ const Value t94111 = l_49459; ({ const Value t94112[] = {Value(function(w6677, "", 1, {}, 2))}; invoke(t94111, NM(16), SITE(60450), t94112, uint32_t(1)); }); })); const Value t94110r = invoke(t94109, NM(134), SITE(60451), t94110->a, uint32_t(t94110->n)); keep(t94110); t94110r; }); });
}
// view 184503
Value w6726(const Call& c) { Globals& G = *now_; (void)c;   const Value G22_49654 = c.fn->held_()[0]; const Value a2_49656 = c.fn->held_()[1];  Value t_49665 = c[0]; 
return listed({({ const Value t94466[] = {Value((num(add(add(get(G22_49654, NM(394), SITE(60748)), a2_49656), Value(1.4))) / 2.0)), add(a2_49656, Value(0.25)), ({ const Value t94467[] = {t_49665, Value(1.5), Value(3.0)}; call(G.S42_6365, undefined, t94467, uint32_t(3)); })}; call(G.mix30_6362, undefined, t94466, uint32_t(3)); }), Value(1.25), ({ const Value t94468[] = {Value(1.2), Value(1.6), ({ const Value t94469[] = {t_49665, Value(1.5), Value(3.0)}; call(G.S42_6365, undefined, t94469, uint32_t(3)); })}; call(G.mix30_6362, undefined, t94468, uint32_t(3)); })});
}
// function 184864
Value w6764(const Call& c) { (void)c;   const Value f3_49793 = c.fn->held_()[0];  Value o_49799 = c[0]; 
return Value(({ Value t94701 = get(o_49799, NM(80), SITE(60935)); equal(t94701, get(f3_49793, NM(80), SITE(60936))); }));
}
// function 194205
Value w6848(const Call& c) { (void)c;   Box* id_50139 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value el2_50137 = c.fn->held_()[1]; Box* box11_50140 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value key7_50138 = c.fn->held_()[3]; const Value set8_50141 = c.fn->held_()[4];  Value e_50151 = c[0]; 
(void)({ const Value t95782 = e_50151; invoke(t95782, NM(2563), SITE(61957), nullptr, uint32_t(0)); });
(void)(id_50139->v = get(e_50151, NM(2564), SITE(61958)));
(void)(box11_50140->v = Value(({ Value t95784 = get(e_50151, NM(2560), SITE(61959)); less(t95784, get(({ const Value t95783 = el2_50137; invoke(t95783, NM(11), SITE(61960), nullptr, uint32_t(0)); }), NM(2081), SITE(61961)), 0); })));
{ try {
(void)({ const Value t95786 = el2_50137; ({ const Value t95787[] = {id_50139->v}; invoke(t95786, NM(2565), SITE(61962), t95787, uint32_t(1)); }); });
}
 catch (Thrown& t95785) { (void)t95785; 
} }
(void)f6847(e_50151, el2_50137, key7_50138, box11_50140, set8_50141);
return undefined;
}
// door4 197764
Value f6922() { Globals& G = *now_; 
(void)({ const Value t97607 = G.rum_7151; invoke(t97607, NM(780), SITE(63985), nullptr, uint32_t(0)); });
(void)call(G.quiet3_6305, undefined, nullptr, uint32_t(0));
(void)({ Value t97609 = G.S43_6763; ({ const Value t97608 = get(G.S43_6763, NM(1221), SITE(63986)); set(t97609, NM(603), t97608, SITE(63987)); t97608; }); });
(void)({ const bool t97611 = true; set(({ const Value t97610[] = {TX(5194)}; call(G.__6736, undefined, t97610, uint32_t(1)); }), NM(1158), Value(t97611), SITE(63988)); t97611; });
(void)({ const bool t97613 = false; set(({ const Value t97612[] = {TX(5193)}; call(G.__6736, undefined, t97612, uint32_t(1)); }), NM(1158), Value(t97613), SITE(63989)); t97613; });
(void)({ const bool t97614 = false; set(G.S43_6763, NM(2547), Value(t97614), SITE(63990)); t97614; });
(void)({ const bool t97616 = false; set(({ const Value t97615[] = {TX(5365)}; call(G.__6736, undefined, t97615, uint32_t(1)); }), NM(1158), Value(t97616), SITE(63991)); t97616; });
(void)({ const Value t97617 = get(G.body2_6737, NM(18), SITE(63992)); ({ const Value t97618[] = {TX(3560)}; invoke(t97617, NM(307), SITE(63993), t97618, uint32_t(1)); }); });
(void)({ const Value t97619 = G.host4_6744; ({ const Value t97620[] = {Value(true)}; invoke(t97619, NM(1568), SITE(63994), t97620, uint32_t(1)); }); });
(void)f6866();
(void)f6865();
(void)({ const Value t97621[] = {({ const Value t97622[] = {TX(5366)}; call(G.__6736, undefined, t97622, uint32_t(1)); })}; call(G.point_7133, undefined, t97621, uint32_t(1)); });
return undefined;
}
// name 71
Value w6950(const Call& c) { (void)c; Value self = c.self;    Value kind3_50418 = c[0]; 
return element(element(get(self, NM(806), SITE(64049)), kind3_50418), 1.0);
}
// keys 713
Value w7017(const Call& c) { (void)c;      
return Value((truthy(({ const Value t98300 = get(get(global(NM(5), SITE(64684)), NM(6), SITE(64685)), NM(18), SITE(64686)); ({ const Value t98301[] = {TX(5058)}; invoke(t98300, NM(2082), SITE(64687), t98301, uint32_t(1)); }); })) ? 0.0 : 38.0));
}
// function 792
Value w7041(const Call& c) { Globals& G = *now_; (void)c;   const Value t_50701 = c.fn->held_()[0]; const Value calm2_50702 = c.fn->held_()[1];  Value c2_50706 = c[0]; 
return ({ const Value t98451[] = {c2_50706, t_50701, calm2_50702}; call(G.value_106, undefined, t98451, uint32_t(3)); });
}
// clear 1256
Value w7115(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t99217(({ Arr* t99218 = array(4); spread(t99218, get(self, NM(112), SITE(65498))); t99218->push(TX(1663)); t99218->push(TX(199)); t99218->push(TX(5387)); Value{t99218}; })); t99217.next();) { Value k_51064 = t99217.now();
(void)({ Value t99221 = get(self, NM(2703), SITE(65501)); ({ const Value t99220 = ({ const Value t99219[] = {get(self, NM(126), SITE(65499))}; construct(global(NM(205), SITE(65500)), t99219, uint32_t(1)); }); put(t99221, k_51064, t99220); t99220; }); });
}
(void)({ const double t99222 = 0.0; set(self, NM(495), Value(t99222), SITE(65502)); t99222; });
return undefined;
}
// back 1883
Value w7192(const Call& c) { (void)c; Value self = c.self;  const Value DIN3_51231 = c.fn->held_()[0]; const Value U2_51229 = c.fn->held_()[1]; const Value clk2_51218 = c.fn->held_()[2]; const Value TOP17_51240 = c.fn->held_()[3]; const Value bodyOf3_51230 = c.fn->held_()[4]; const Value figured_51248 = c.fn->held_()[5]; const Value LEAN0_51238 = c.fn->held_()[6];  Value p_51461 = c[0]; Value S44_51462 = c[1]; Value D11_51463 = c[2]; 
Value W9_51464 = TX(5679);
(void)({ const Value t100125 = p_51461; ({ const Value t100126[] = {row({-162.0, 40.0, -150.0, -30.0, -96.0, -94.0, 96.0, -94.0, 150.0, -30.0, 162.0, 40.0, 152.0, 96.0, -152.0, 96.0}), listed({Value(30.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(30.0), Value(10.0), Value(10.0)}), TX(676), TX(5680), Value(1.4)}; invoke(t100125, NM(581), SITE(66133), t100126, uint32_t(5)); }); });
(void)({ const Value t100127 = p_51461; ({ const Value t100128[] = {row({-158.0, 40.0, -147.0, -26.0, -94.0, -86.0, 94.0, -86.0, 147.0, -26.0, 158.0, 40.0, 151.0, 62.0, -151.0, 62.0}), listed({Value(26.0), Value(30.0), Value(34.0), Value(34.0), Value(30.0), Value(26.0), Value(8.0), Value(8.0)}), TX(4445), TX(5544), Value(1.0)}; invoke(t100127, NM(581), SITE(66134), t100128, uint32_t(5)); }); });
for (Walk t100129(listed({Value((-60.0)), Value(60.0)})); t100129.next();) { Value x_51465 = t100129.now();
(void)({ const Value t100130 = p_51461; ({ const Value t100131[] = {x_51465, Value((-14.0)), Value(58.6), TX(5614), TX(5681)}; invoke(t100130, NM(914), SITE(66135), t100131, uint32_t(5)); }); });
}
for (Walk t100132(get(self, NM(477), SITE(66136))); t100132.next();) { Value x_51466 = t100132.now();
(void)({ const Value t100133 = p_51461; ({ const Value t100134[] = {x_51466, Value(26.0), Value(23.0), TX(5614), TX(5681)}; invoke(t100133, NM(914), SITE(66137), t100134, uint32_t(5)); }); });
}
(void)({ const Value t100135 = p_51461; ({ const Value t100136[] = {S44_51462, Value(56.0), made(SHAPE(1298), {listed({Value(10.0), Value(7.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W9_51464, W9_51464, W9_51464})})}; invoke(t100135, NM(2733), SITE(66138), t100136, uint32_t(3)); }); });
(void)({ const Value t100137 = p_51461; ({ const Value t100138[] = {S44_51462, get(S44_51462, NM(24), SITE(66139)), get(S44_51462, NM(130), SITE(66140)), Value(53.5), Value(6.0), TX(5682)}; invoke(t100137, NM(1112), SITE(66141), t100138, uint32_t(6)); }); });
(void)({ const Value t100139 = p_51461; ({ const Value t100140[] = {S44_51462, Value(39.0), Value(12.0), W9_51464, made(SHAPE(1311), {DIN3_51231})}; invoke(t100139, NM(2734), SITE(66142), t100140, uint32_t(5)); }); });
(void)({ const Value t100141 = p_51461; ({ const Value t100142[] = {add(TX(5584), get(S44_51462, NM(2735), SITE(66143))), Value(60.0), Value((-33.0)), Value(7.4), TX(5683)}; invoke(t100141, NM(440), SITE(66144), t100142, uint32_t(5)); }); });
(void)({ Value t100143 = f7153(D11_51463, TOP17_51240, bodyOf3_51230); f7164(p_51461, (-60.0), (-14.0), 61.0, t100143, made(SHAPE(1307), {Value(20.0), W9_51464, Value((-128.0)), Value(128.0)}), figured_51248, LEAN0_51238, U2_51229); });
(void)({ const Value t100144 = p_51461; ({ const Value t100145[] = {get(U2_51229, NM(126), SITE(66145)), Value((-60.0)), Value((-33.0)), Value(8.0), TX(5683)}; invoke(t100144, NM(440), SITE(66146), t100145, uint32_t(5)); }); });
{ double i_51467 = 0.0;
for (; (i_51467 <= 10.0); (i_51467 = (i_51467 + 1.0))) {
{
Value a2_51468 = ({ const Value t100147[] = {Value((218.0 - (i_51467 * 7.6)))}; call(clk2_51218, undefined, t100147, uint32_t(1)); }); double c2_51469 = std::cos(num(a2_51468)); double s2_51470 = std::sin(num(a2_51468)); double l_51471 = (truthy(Jmod(i_51467, 5.0)) ? 5.0 : 8.0);
(void)({ const Value t100148 = p_51461; ({ const Value t100149[] = {W9_51464, Value((truthy(Jmod(i_51467, 5.0)) ? 1.0 : 2.0)), Value((60.0 + (c2_51469 * 56.0))), Value(((-14.0) + (s2_51470 * 56.0))), Value((60.0 + (c2_51469 * (56.0 - l_51471)))), Value(((-14.0) + (s2_51470 * (56.0 - l_51471))))}; invoke(t100148, NM(49), SITE(66147), t100149, uint32_t(6)); }); });
}
} }
(void)({ const Value t100150 = p_51461; ({ const Value t100151[] = {TX(5487), Value(60.0), Value(25.0), Value(6.6), TX(5683), made(SHAPE(185), {Value(5.4)})}; invoke(t100150, NM(440), SITE(66148), t100151, uint32_t(6)); }); });
for (Walk t100152(({ const Value t100154 = get(self, NM(477), SITE(66149)); invoke(t100154, NM(71), SITE(66150), nullptr, uint32_t(0)); })); t100152.next();) { const Value t100153 = listOf(t100152.now()); Value i_51472 = element(t100153, 0.0); Value x_51473 = element(t100153, 1.0);
{
{ double k_51474 = 0.0;
for (; (k_51474 <= 4.0); (k_51474 = (k_51474 + 1.0))) {
{
Value w_51475 = ({ const Value t100156[] = {Value(((-56.0) + (k_51474 * 28.0)))}; call(clk2_51218, undefined, t100156, uint32_t(1)); }); double c2_51476 = std::cos(num(w_51475)); double s2_51477 = std::sin(num(w_51475)); bool hot3_51478 = (truthy(i_51472) ? (k_51474 == 4.0) : (k_51474 == 0.0));
(void)({ const Value t100157 = p_51461; ({ const Value t100158[] = {(hot3_51478 ? TX(5682) : (truthy(({ const Value t100159 = i_51472; !truthy(t100159) ? t100159 : Value((k_51474 == 0.0)); })) ? TX(5684) : W9_51464)), Value((truthy(Jmod(k_51474, 4.0)) ? 1.2 : 3.0)), add(x_51473, Value((c2_51476 * 20.0))), Value((26.0 + (s2_51477 * 20.0))), add(x_51473, Value((c2_51476 * 14.5))), Value((26.0 + (s2_51477 * 14.5)))}; invoke(t100157, NM(49), SITE(66151), t100158, uint32_t(6)); }); });
}
} }
(void)({ const Value t100160 = p_51461; ({ const Value t100161[] = {(truthy(i_51472) ? TX(5494) : TX(5491)), x_51473, Value(41.0), Value(7.0), TX(5683), made(SHAPE(185), {Value(5.4)})}; invoke(t100160, NM(440), SITE(66152), t100161, uint32_t(6)); }); });
}
}
(void)({ const Value t100162 = p_51461; ({ const Value t100163[] = {Value((-146.0)), Value(67.0), Value(292.0), Value(22.0), Value(4.0), TX(5685), TX(5686)}; invoke(t100162, NM(476), SITE(66153), t100163, uint32_t(7)); }); });
{ double i_51479 = 0.0;
for (; (i_51479 < 6.0); (i_51479 = (i_51479 + 1.0))) {
(void)({ const Value t100165 = p_51461; ({ const Value t100166[] = {Value((44.0 + (i_51479 * 16.5))), Value(71.0), Value(13.0), Value(14.0), Value(1.5), TX(5687), TX(5688), Value(0.8)}; invoke(t100165, NM(476), SITE(66154), t100166, uint32_t(8)); }); });
} }
(void)({ const Value t100167 = p_51461; ({ const Value t100168[] = {Value((-77.5)), Value(12.5), Value(35.0), Value(17.0), Value(2.0), TX(5689), TX(5690)}; invoke(t100167, NM(154), SITE(66155), t100168, uint32_t(7)); }); });
return undefined;
}
// max 2613
Value w7245(const Call& c) { (void)c;      
return Value(11000.0);
}
// function 3293
Value w7303(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52298 = c.fn->held_()[0]; const Value clk2_51218 = c.fn->held_()[1]; const Value clamp64_51220 = c.fn->held_()[2]; const Value N8_52303 = c.fn->held_()[3]; const Value hub2_52304 = c.fn->held_()[4];  Value f3_52305 = c[0]; Value i_52306 = c[1]; 
const Value t102258 = listOf(element(get(self, NM(1253), SITE(67368)), i_52306)); Value X_52307 = element(t102258, 0.0); Value y_52308 = element(t102258, 1.0); Value d_52309 = element(t102258, 2.0);
(void)({ const Value t102259 = p_52298; ({ const Value t102260[] = {X_52307, y_52308, ({ const Value t102261[] = {Value((num(d_52309) * ((-52.0) + (80.0 * num(({ const Value t102262[] = {f3_52305, Value((-0.02)), Value(1.02)}; call(clamp64_51220, undefined, t102262, uint32_t(3)); }))))))}; call(clk2_51218, undefined, t102261, uint32_t(1)); }), TX(5566), Value(17.0), Value(2.0), N8_52303, Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t102259, NM(1512), SITE(67369), t102260, uint32_t(9)); }); });
(void)({ const Value t102263 = p_52298; ({ const Value t102264[] = {X_52307, y_52308, Value(4.4), hub2_52304}; invoke(t102263, NM(349), SITE(67370), t102264, uint32_t(4)); }); });
(void)({ const Value t102265 = p_52298; ({ const Value t102266[] = {X_52307, y_52308, Value(4.4), Value(0.7), TX(6063)}; invoke(t102265, NM(48), SITE(67371), t102266, uint32_t(5)); }); });
return undefined;
}
// constructor 4407
Value w7359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52635 = c[0]; Value k_52636 = c[1]; 
(void)({ const Value t102981 = x_52635; set(self, NM(7), t102981, SITE(67794)); t102981; });
(void)({ const Value t102982 = k_52636; set(self, NM(152), t102982, SITE(67795)); t102982; });
return self;
}
// back 5055
Value w7446(const Call& c) { Globals& G = *now_; (void)c;     Value p_53131 = c[0]; Value S44_53132 = c[1]; 
Value H7_53133 = row({-140.0, -70.0, -112.0, -99.0, 30.0, -99.0, 62.0, -70.0, 50.0, 78.0, 24.0, 99.0, -104.0, 99.0, -130.0, 78.0});
(void)({ const Value t103841 = p_53131; ({ const Value t103842[] = {row({-120.0, -88.0, 128.0, -70.0, 141.0, -62.0, 141.0, 40.0, 128.0, 48.0, 40.0, 60.0}), Value(8.0), TX(414), TX(6171), Value(1.2)}; invoke(t103841, NM(581), SITE(68390), t103842, uint32_t(5)); }); });
(void)({ const Value t103843 = p_53131; ({ const Value t103844[] = {H7_53133, Value(10.0), ({ const Value t103845 = p_53131; ({ const Value t103846[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(658), TX(409), TX(6172)}; invoke(t103845, NM(335), SITE(68391), t103846, uint32_t(7)); }); }), TX(4646), Value(1.4)}; invoke(t103843, NM(581), SITE(68392), t103844, uint32_t(5)); }); });
(void)({ const Value t103847 = p_53131; ({ const Value t103848[] = {({ const Value t103849 = H7_53133; ({ const Value t103850[] = {Value(function(w7447, "", 2, {}, 2))}; invoke(t103849, NM(16), SITE(68393), t103850, uint32_t(1)); }); }), Value(9.0), ({ const Value t103851 = p_53131; ({ const Value t103852[] = {Value(0.0), Value((-95.0)), Value(0.0), Value(95.0), TX(404), TX(414)}; invoke(t103851, NM(335), SITE(68394), t103852, uint32_t(6)); }); }), TX(15)}; invoke(t103847, NM(581), SITE(68395), t103848, uint32_t(4)); }); });
(void)({ const Value t103853 = p_53131; ({ const Value t103854[] = {Value((-40.0)), Value(1.0), Value(88.0), ({ const Value t103855 = p_53131; ({ const Value t103856[] = {Value((-40.0)), Value(0.0), Value(88.0)}; invoke(t103855, NM(1847), SITE(68396), t103856, uint32_t(3)); }); })}; invoke(t103853, NM(349), SITE(68397), t103854, uint32_t(4)); }); });
(void)({ const Value t103857 = p_53131; ({ const Value t103858[] = {Value((-40.0)), Value(1.0), Value(85.5), TX(5716)}; invoke(t103857, NM(349), SITE(68398), t103858, uint32_t(4)); }); });
(void)({ const Value t103859 = p_53131; ({ const Value t103860[] = {Value((-40.0)), Value(1.0), Value(84.0), TX(6173), TX(316)}; invoke(t103859, NM(914), SITE(68399), t103860, uint32_t(5)); }); });
(void)({ const Value t103861 = p_53131; ({ const Value t103862[] = {S44_53132, Value(81.0), made(SHAPE(1295), {listed({Value(13.0), Value(9.0), Value(5.0)}), listed({Value(3.0), Value(1.8), Value(1.0)}), listed({TX(6174), TX(6175), TX(6176)}), TX(6177)})}; invoke(t103861, NM(2733), SITE(68400), t103862, uint32_t(3)); }); });
(void)({ const Value t103863 = p_53131; ({ const Value t103864[] = {S44_53132, get(S44_53132, NM(24), SITE(68401)), get(S44_53132, NM(130), SITE(68402)), Value(82.4), Value(2.6), TX(6177)}; invoke(t103863, NM(1112), SITE(68403), t103864, uint32_t(6)); }); });
(void)({ const Value t103865 = p_53131; ({ const Value t103866[] = {S44_53132, Value(56.0), Value(14.0), TX(6174), made(SHAPE(1296), {made(SHAPE(1269), {Value(0.7), Value(0.13), Value(0.62)}), TX(317)})}; invoke(t103865, NM(2734), SITE(68404), t103866, uint32_t(5)); }); });
(void)({ const Value t103867 = p_53131; ({ const Value t103868[] = {Value((-40.0)), Value(1.0), Value(36.0), Value(1.6), TX(6178)}; invoke(t103867, NM(48), SITE(68405), t103868, uint32_t(5)); }); });
(void)({ const Value t103869 = p_53131; ({ const Value t103870[] = {add(TX(5781), get(S44_53132, NM(2735), SITE(68406))), Value((-40.0)), Value(24.5), Value(7.6), TX(6175), made(SHAPE(1299), {Value(44.0)})}; invoke(t103869, NM(440), SITE(68407), t103870, uint32_t(6)); }); });
(void)({ const Value t103871 = p_53131; ({ const Value t103872[] = {Value((-81.0)), Value(43.0), Value(82.0), Value(31.0), Value(3.0), TX(6179), TX(6180)}; invoke(t103871, NM(154), SITE(68408), t103872, uint32_t(7)); }); });
if (!truthy(get(p_53131, NM(2335), SITE(68409)))) {
(void)({ const Value t103873 = p_53131; ({ const Value t103874[] = {TX(6181), Value(1.0), Value((-55.0)), Value(46.0), Value((-55.0)), Value(71.0)}; invoke(t103873, NM(49), SITE(68410), t103874, uint32_t(6)); }); });
}
for (Walk t103875(({ const Value t103877 = listed({TX(6182), TX(4146), TX(5492), TX(5491)}); invoke(t103877, NM(71), SITE(68411), nullptr, uint32_t(0)); })); t103875.next();) { const Value t103876 = listOf(t103875.now()); Value i_53136 = element(t103876, 0.0); Value n3_53137 = element(t103876, 1.0);
{
double x_53138 = (64.0 + (double(i32(num(i_53136)) & i32(1.0)) * 40.0)); double y_53139 = ((-56.0) + (double(i32(num(i_53136)) >> (u32(1.0) & 31)) * 48.0));
(void)({ const Value t103878 = p_53131; ({ const Value t103879[] = {Value(x_53138), Value(y_53139), Value(36.0), Value(42.0), Value(4.0), ({ const Value t103880 = p_53131; ({ const Value t103881[] = {Value(x_53138), Value((y_53139 + 20.0)), Value(26.0)}; invoke(t103880, NM(1847), SITE(68412), t103881, uint32_t(3)); }); })}; invoke(t103878, NM(476), SITE(68413), t103879, uint32_t(6)); }); });
(void)({ const Value t103882 = p_53131; ({ const Value t103883[] = {Value((x_53138 + 1.6)), Value((y_53139 + 1.6)), Value(32.8), Value(38.8), Value(3.0), TX(6183)}; invoke(t103882, NM(476), SITE(68414), t103883, uint32_t(6)); }); });
{ double k_53140 = 0.0;
for (; (k_53140 <= 4.0); (k_53140 = (k_53140 + 1.0))) {
{
Value a2_53141 = ({ const Value t103885[] = {Value(((-58.0) + (k_53140 * 29.0)))}; call(G.clk_137, undefined, t103885, uint32_t(1)); }); double c2_53142 = std::cos(num(a2_53141)); double q2_53143 = std::sin(num(a2_53141));
(void)({ const Value t103886 = p_53131; ({ const Value t103887[] = {(((!equal(i_53136, Value(3.0)) && (k_53140 == 4.0)) || (equal(i_53136, Value(3.0)) && !truthy(k_53140))) ? TX(317) : TX(6174)), Value((truthy(Jmod(k_53140, 2.0)) ? 1.0 : 2.0)), Value(((x_53138 + 18.0) + (c2_53142 * 18.0))), Value(((y_53139 + 25.0) + (q2_53143 * 18.0))), Value(((x_53138 + 18.0) + (c2_53142 * 13.5))), Value(((y_53139 + 25.0) + (q2_53143 * 13.5)))}; invoke(t103886, NM(49), SITE(68415), t103887, uint32_t(6)); }); });
}
} }
(void)({ const Value t103888 = p_53131; ({ const Value t103889[] = {n3_53137, Value((x_53138 + 18.0)), Value((y_53139 + 34.5)), Value(7.4), TX(6175), made(SHAPE(1309), {Value(6.0), Value(27.0)})}; invoke(t103888, NM(440), SITE(68416), t103889, uint32_t(6)); }); });
}
}
return undefined;
}
// live 5413
Value w7473(const Call& c) { Globals& G = *now_; (void)c;     Value p_53276 = c[0]; Value S44_53277 = c[1]; Value D11_53278 = c[2]; Value v_53279 = c[3]; 
Value t_53280 = get(v_53279, NM(174), SITE(68746));
for (Walk t104409(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t104411[] = {t_53280}; call(G.oilP_154, undefined, t104411, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t104412[] = {t_53280}; call(G.oilT_155, undefined, t104412, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t104413[] = {t_53280, D11_53278}; call(G.press_158, undefined, t104413, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t104414[] = {t_53280}; call(G.water_156, undefined, t104414, uint32_t(1)); })})})); t104409.next();) { const Value t104410 = listOf(t104409.now()); Value px3_53281 = element(t104410, 0.0); Value py2_53282 = element(t104410, 1.0); Value f3_53283 = element(t104410, 2.0);
{
(void)({ const Value t104415 = p_53276; ({ const Value t104416[] = {px3_53281, py2_53282, ({ const Value t104417[] = {Value(((-116.0) + (232.0 * num(({ const Value t104418[] = {f3_53283}; call(G.clamp2_136, undefined, t104418, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104417, uint32_t(1)); }), TX(5566), Value(18.5), Value(3.2), TX(6269), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104415, NM(1512), SITE(68747), t104416, uint32_t(9)); }); });
(void)({ const Value t104419 = p_53276; ({ const Value t104420[] = {px3_53281, py2_53282, Value(5.0), TX(5832)}; invoke(t104419, NM(349), SITE(68748), t104420, uint32_t(4)); }); });
}
}
(void)({ const Value t104421 = p_53276; ({ const Value t104422[] = {get(v_53279, NM(38), SITE(68749)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t104423 = v_53279; ({ const Value t104424[] = {TX(6300), TX(6301)}; invoke(t104423, NM(190), SITE(68750), t104424, uint32_t(2)); }); }), ({ Obj* t104425 = object(2); copyInto(t104425, G.BOLD_170); t104425->put(NM(1960), Value(20.0)); Value{t104425}; })}; invoke(t104421, NM(2732), SITE(68751), t104422, uint32_t(6)); }); });
(void)({ const Value t104426 = p_53276; ({ const Value t104427[] = {get(v_53279, NM(1110), SITE(68752)), Value(3.0), Value(84.5), Value(13.0), TX(6300), ({ Obj* t104428 = object(2); copyInto(t104428, G.SANS_166); t104428->put(NM(1960), Value(26.0)); Value{t104428}; })}; invoke(t104426, NM(2732), SITE(68753), t104427, uint32_t(6)); }); });
(void)({ const Value t104429 = p_53276; ({ const Value t104430[] = {get(v_53279, NM(2740), SITE(68754)), Value(30.0), Value(85.0), Value(7.0), TX(6300), made(SHAPE(1351), {Value(22.0), Value(700.0)})}; invoke(t104429, NM(39), SITE(68755), t104430, uint32_t(6)); }); });
(void)({ const Value t104431 = p_53276; ({ const Value t104432[] = {Value(0.0), Value((-8.0)), ({ const Value t104433 = p_53276; ({ const Value t104434[] = {S44_53277, get(v_53279, NM(0), SITE(68756))}; invoke(t104433, NM(1502), SITE(68757), t104434, uint32_t(2)); }); }), TX(5537), Value(74.0), Value(5.6), TX(6302), Value(0.0)}; invoke(t104431, NM(1512), SITE(68758), t104432, uint32_t(8)); }); });
(void)({ const Value t104435 = p_53276; ({ const Value t104436[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1913)}; invoke(t104435, NM(349), SITE(68759), t104436, uint32_t(4)); }); });
(void)({ const Value t104437 = p_53276; ({ const Value t104438[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(6303)}; invoke(t104437, NM(48), SITE(68760), t104438, uint32_t(5)); }); });
return undefined;
}
// back 5671
Value w7488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_53368 = c[0]; Value S44_53369 = c[1]; 
Value x_53370 = get(p_53368, NM(7), SITE(69007));
(void)({ const Value t104824 = p_53368; ({ const Value t104825[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t104826 = p_53368; ({ const Value t104827[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(6374), TX(6375), TX(6376)}; invoke(t104826, NM(335), SITE(69008), t104827, uint32_t(7)); }); })}; invoke(t104824, NM(476), SITE(69009), t104825, uint32_t(6)); }); });
for (Walk t104828(listed({Value((-1.0)), Value(1.0)})); t104828.next();) { Value m3_53373 = t104828.now();
{
(void)({ const Value t104829 = p_53368; ({ const Value t104830[] = {Value(((num(m3_53373) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5985), TX(5883)}; invoke(t104829, NM(476), SITE(69010), t104830, uint32_t(7)); }); });
(void)({ const Value t104831 = p_53368; ({ const Value t104832[] = {Value((num(m3_53373) * 74.0)), Value((-84.0)), Value(4.6), m3_53373}; invoke(t104831, NM(2744), SITE(69011), t104832, uint32_t(4)); }); });
}
}
(void)({ const Value t104833 = p_53368; ({ const Value t104834[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6377)}; invoke(t104833, NM(581), SITE(69012), t104834, uint32_t(3)); }); });
(void)({ const Value t104835 = p_53368; ({ const Value t104836[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6378), TX(5516), Value(1.4)}; invoke(t104835, NM(581), SITE(69013), t104836, uint32_t(5)); }); });
(void)({ const Value t104837 = p_53368; ({ const Value t104838[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4325)}; invoke(t104837, NM(2742), SITE(69014), t104838, uint32_t(5)); }); });
for (Walk t104839(listed({listed({Value((-88.0)), TX(6379)}), listed({Value(88.0), TX(6380)})})); t104839.next();) { const Value t104840 = listOf(t104839.now()); Value px3_53374 = element(t104840, 0.0); Value n4_53375 = element(t104840, 1.0);
{
(void)({ const Value t104841 = p_53368; ({ const Value t104842[] = {px3_53374, Value((-36.0)), Value(11.5), TX(5516)}; invoke(t104841, NM(349), SITE(69015), t104842, uint32_t(4)); }); });
{ double i_53376 = 0.0;
for (; (i_53376 < 14.0); (i_53376 = (i_53376 + 1.0))) {
{
double a2_53377 = (({ double t104844 = i_53376; (t104844 * G.TAU2_135); }) / 14.0);
(void)({ const Value t104845 = p_53368; ({ const Value t104846[] = {TX(5576), Value(1.6), add(px3_53374, Value((std::cos(a2_53377) * 7.0))), Value(((-36.0) + (std::sin(a2_53377) * 7.0))), add(px3_53374, Value((std::cos(a2_53377) * 10.8))), Value(((-36.0) + (std::sin(a2_53377) * 10.8)))}; invoke(t104845, NM(49), SITE(69016), t104846, uint32_t(6)); }); });
}
} }
(void)({ const Value t104847 = p_53368; ({ const Value t104848[] = {px3_53374, Value((-36.0)), Value(7.0), TX(5866)}; invoke(t104847, NM(349), SITE(69017), t104848, uint32_t(4)); }); });
(void)({ const Value t104849 = p_53368; ({ const Value t104850[] = {n4_53375, px3_53374, Value((-15.0)), Value(8.0), TX(6381), made(SHAPE(185), {Value(6.8)})}; invoke(t104849, NM(440), SITE(69018), t104850, uint32_t(6)); }); });
}
}
if (!truthy(get(p_53368, NM(1890), SITE(69019)))) {
{
(void)({ const Value t104851 = p_53368; ({ const Value t104852[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5551), TX(5848), Value(1.2)}; invoke(t104851, NM(476), SITE(69020), t104852, uint32_t(8)); }); });
(void)({ const Value t104853 = p_53368; ({ const Value t104854[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t104855 = p_53368; ({ const Value t104856[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6382), TX(6383)}; invoke(t104855, NM(335), SITE(69021), t104856, uint32_t(6)); }); })}; invoke(t104853, NM(476), SITE(69022), t104854, uint32_t(6)); }); });
}
}
(void)({ const Value t104857 = p_53368; ({ const Value t104858[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5551), TX(5848), Value(1.2)}; invoke(t104857, NM(476), SITE(69023), t104858, uint32_t(8)); }); });
(void)({ const Value t104859 = p_53368; ({ const Value t104860[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t104861 = p_53368; ({ const Value t104862[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6382), TX(6383)}; invoke(t104861, NM(335), SITE(69024), t104862, uint32_t(6)); }); })}; invoke(t104859, NM(476), SITE(69025), t104860, uint32_t(6)); }); });
{ double i_53378 = 0.0;
for (; (i_53378 < 40.0); (i_53378 = (i_53378 + 1.0))) {
(void)({ const Value t104864 = p_53368; ({ const Value t104865[] = {({ const Value t104866 = self; ({ const Value t104867[] = {Value((i_53378 / 40.0))}; invoke(t104866, NM(477), SITE(69026), t104867, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t104868 = self; ({ const Value t104869[] = {Value((i_53378 / 40.0))}; invoke(t104868, NM(145), SITE(69027), t104869, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t104870 = self; ({ const Value t104871[] = {Value((i_53378 / 40.0))}; invoke(t104870, NM(145), SITE(69028), t104871, uint32_t(1)); }); })))), TX(6383)}; invoke(t104864, NM(120), SITE(69029), t104865, uint32_t(5)); }); });
} }
double n3_53371 = ({ Value t104872 = get(S44_53369, NM(130), SITE(69030)); (num(t104872) / num(get(S44_53369, NM(2755), SITE(69031)))); }); Value e_53372 = ({ const Value t104873 = p_53368; ({ const Value t104874[] = {S44_53369, Value((196.0 / n3_53371)), Value(9.6), Value(1.0)}; invoke(t104873, NM(597), SITE(69032), t104874, uint32_t(4)); }); });
{ Value i_53379 = Value(0.0);
for (; less(i_53379, Value(n3_53371), 2); (void)(i_53379 = add(i_53379, e_53372))) {
(void)({ const Value t104876 = p_53368; ({ const Value t104877[] = {Value(toStr(Value(({ double t104879 = ({ Value t104878 = i_53379; (num(t104878) * num(get(S44_53369, NM(2755), SITE(69033)))); }); (t104879 / num(get(S44_53369, NM(2735), SITE(69034)))); })))), ({ const Value t104880[] = {({ const Value t104881 = self; ({ const Value t104882[] = {Value((num(i_53379) / n3_53371))}; invoke(t104881, NM(477), SITE(69035), t104882, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_136, undefined, t104880, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6384), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t104876, NM(39), SITE(69036), t104877, uint32_t(6)); }); });
} }
if (({ Value t104883 = get(p_53368, NM(152), SITE(69037)); less(t104883, Value(G.SMALL_184), 3); })) {
{ Value q2_53380 = ({ const Value t104885 = self; ({ const Value t104886[] = {Value(({ Value t104887 = get(S44_53369, NM(24), SITE(69038)); (num(t104887) / num(get(S44_53369, NM(130), SITE(69039)))); }))}; invoke(t104885, NM(477), SITE(69040), t104886, uint32_t(1)); }); });
for (; less(q2_53380, Value(97.0), 0); (void)(q2_53380 = add(q2_53380, Value(5.0)))) {
(void)({ const Value t104888 = p_53368; ({ const Value t104889[] = {q2_53380, Value(47.4), Value(3.0), Value(2.4), TX(6384)}; invoke(t104888, NM(120), SITE(69041), t104889, uint32_t(5)); }); });
} }
}
(void)({ const Value t104890 = p_53368; ({ const Value t104891[] = {add(add(TX(5534), get(S44_53369, NM(2735), SITE(69042))), TX(6297)), Value(0.0), Value(69.6), Value(7.4), TX(6384), made(SHAPE(1342), {TX(5979), Value(700.0)})}; invoke(t104890, NM(440), SITE(69043), t104891, uint32_t(6)); }); });
if (!truthy(get(p_53368, NM(2335), SITE(69044)))) {
(void)({ const Value t104892 = p_53368; ({ const Value t104893[] = {get(G.U_21, NM(126), SITE(69045)), Value(53.0), Value((-21.4)), Value(7.0), TX(6384), made(SHAPE(1303), {TX(9), Value(700.0), Value(21.0)})}; invoke(t104892, NM(39), SITE(69046), t104893, uint32_t(6)); }); });
}
return undefined;
}
// function 6496
Value w7567(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_53753 = c.fn->held_()[0]; const Value S44_53751 = c.fn->held_()[1]; const Value p_53750 = c.fn->held_()[2];  Value i_53761 = c[0]; Value f3_53762 = c[1]; 
if (truthy(({ const Value t106045 = v_53753; ({ const Value t106046[] = {Value((num(f3_53762) * num(get(S44_53751, NM(130), SITE(69783)))))}; invoke(t106045, NM(66), SITE(69784), t106046, uint32_t(1)); }); }))) {
(void)({ const Value t106047 = self; ({ const Value t106048[] = {p_53750, Value((-1.0)), f3_53762, (({ double t106049 = (num(f3_53762) * num(get(S44_53751, NM(130), SITE(69785)))); less(Value(t106049), get(S44_53751, NM(24), SITE(69786)), 3); }) ? TX(5567) : TX(6587))}; invoke(t106047, NM(1726), SITE(69787), t106048, uint32_t(4)); }); });
}
return undefined;
}
// draw 7052
Value w7629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_54037 = c[0]; Value o_54038 = c[1]; Value dt_54039 = c[2]; 
if (truthy(({ const Value t106797 = get(self, NM(1137), SITE(70369)); !truthy(t106797) ? t106797 : Value((({ Value t106795 = get(self, NM(610), SITE(70370)); !equal(t106795, get(self, NM(814), SITE(70371))); }) || ({ Value t106796 = get(self, NM(2766), SITE(70372)); !equal(t106796, get(self, NM(424), SITE(70373))); }))); }))) {
(void)({ const Value t106798 = self; ({ const Value t106799[] = {get(self, NM(1137), SITE(70374)), get(self, NM(2765), SITE(70375))}; invoke(t106798, NM(2527), SITE(70376), t106799, uint32_t(2)); }); });
}
Value x_54040 = ({ const Value t106800 = get(self, NM(103), SITE(70377)); invoke(t106800, NM(1285), SITE(70378), nullptr, uint32_t(0)); });
{
bool on15_54078 = !!truthy(get(t_54037, NM(449), SITE(70379)));
if ((on15_54078 && !truthy(get(self, NM(220), SITE(70380))))) {
(void)({ const double t106801 = 1.5; set(self, NM(665), Value(t106801), SITE(70381)); t106801; });
}
(void)({ const bool t106802 = on15_54078; set(self, NM(220), Value(t106802), SITE(70382)); t106802; });
if (less(get(self, NM(665), SITE(70383)), Value(0.0), 1)) {
(void)({ const Value t106803 = self; const Value t106805 = get(t106803, NM(665), SITE(70384)); const double t106806 = (num(t106805) - num(dt_54039)); set(t106803, NM(665), Value(t106806), SITE(70385)); t106806; });
}
}
if ((!truthy(x_54040) || !truthy(get(self, NM(1137), SITE(70386))))) {
return undefined;
}
Value D11_54041 = get(self, NM(550), SITE(70387)); Value S44_54042 = get(self, NM(846), SITE(70388)); Value red_54043 = get(S44_54042, NM(24), SITE(70389)); Value want_54044 = ({ const Value t106807 = get(o_54038, NM(22), SITE(70390)); truthy(t106807) ? t106807 : TX(195); }); bool help_54045 = (!equal(get(o_54038, NM(189), SITE(70391)), Value(false)) && !equal(want_54044, TX(3560))); Value kind3_54046 = (!help_54045 ? TX(3560) : (equal(want_54044, TX(195)) ? get(D11_54041, NM(484), SITE(70392)) : want_54044)); bool row9_54047 = (!equal(kind3_54046, TX(3560)) && !equal(kind3_54046, TX(1293))); Value best2_54048 = (less(get(t_54037, NM(2620), SITE(70394)), Value(0.0), 1) ? get(t_54037, NM(2620), SITE(70393)) : Value((num(red_54043) * 0.985)));
(void)({ Value t106811 = G.HUD_71; ({ const bool t106810 = !!truthy(({ const Value t106809 = ({ const Value t106808 = get(D11_54041, NM(1911), SITE(70395)); truthy(t106808) ? t106808 : get(D11_54041, NM(2170), SITE(70396)); }); truthy(t106809) ? t106809 : get(D11_54041, NM(80), SITE(70397)); })); set(t106811, NM(136), Value(t106810), SITE(70398)); t106810; }); });
Value quiet4_54049 = get(self, NM(2335), SITE(70399)); Value less2_54050 = ({ const bool t106812 = !truthy(get(self, NM(34), SITE(70400))); !t106812 ? Value(t106812) : call(G.few_83, undefined, nullptr, uint32_t(0)); }); Value none2_54051 = ({ const Value t106815 = quiet4_54049; !truthy(t106815) ? t106815 : Value(!truthy(({ const Value t106814 = ({ const Value t106813 = get(G.HUD_71, NM(136), SITE(70401)); !truthy(t106813) ? t106813 : less2_54050; }); !truthy(t106814) ? t106814 : Value(!truthy(get(G.upright_67, NM(2568), SITE(70402)))); }))); }); Value size2_54052 = (truthy(less2_54050) ? add(Value(1.0), get(G.HUD_71, NM(673), SITE(70403))) : (truthy(get(G.EYE_113, NM(680), SITE(70405))) ? get(G.HUD_71, NM(452), SITE(70404)) : call(G.eights_108, undefined, nullptr, uint32_t(0))));
if (((((!equal(get(self, NM(1494), SITE(70406)), Value(row9_54047)) || ({ Value t106816 = get(self, NM(1305), SITE(70407)); !equal(t106816, get(self, NM(34), SITE(70408))); })) || !equal(get(self, NM(2584), SITE(70409)), quiet4_54049)) || !equal(get(self, NM(452), SITE(70410)), size2_54052)) || ({ Value t106818 = get(self, NM(2236), SITE(70411)); !equal(t106818, ({ Value t106817 = get(G.U_21, NM(1221), SITE(70412)); add(t106817, get(G.U_21, NM(126), SITE(70413))); })); }))) {
{
(void)({ const Value t106820 = ({ Value t106819 = get(G.U_21, NM(1221), SITE(70414)); add(t106819, get(G.U_21, NM(126), SITE(70415))); }); set(self, NM(2236), t106820, SITE(70416)); t106820; });
(void)({ const bool t106821 = row9_54047; set(self, NM(1494), Value(t106821), SITE(70417)); t106821; });
(void)({ const Value t106822 = get(self, NM(34), SITE(70418)); set(self, NM(1305), t106822, SITE(70419)); t106822; });
(void)({ const Value t106823 = quiet4_54049; set(self, NM(2584), t106823, SITE(70420)); t106823; });
(void)({ const Value t106824 = size2_54052; set(self, NM(452), t106824, SITE(70421)); t106824; });
(void)({ const bool t106825 = true; set(get(self, NM(103), SITE(70422)), NM(2569), Value(t106825), SITE(70423)); t106825; });
}
}
Value L5_54053 = ({ const Value t106826 = self; ({ const Value t106827[] = {Value(row9_54047)}; invoke(t106826, NM(1136), SITE(70424), t106827, uint32_t(1)); }); }); bool on14_54054 = !!truthy(get(t_54037, NM(449), SITE(70425)));
Value A3_54055 = get(o_54038, NM(133), SITE(70426)); double dusk5_54056 = (truthy(A3_54055) ? (1.0 - num(({ const Value t106828 = global(NM(14), SITE(70427)); ({ Arr* t106829 = array(1); spread(t106829, get(A3_54055, NM(756), SITE(70428))); const Value t106829r = invoke(t106828, NM(130), SITE(70429), t106829->a, uint32_t(t106829->n)); keep(t106829); t106829r; }); }))) : 0.0); bool night11_54057 = (dusk5_54056 > 0.02); double shine5_54058 = (night11_54057 ? ({ Value t106832 = ({ const Value t106830[] = {get(A3_54055, NM(220), SITE(70430))}; call(G.clamp2_136, undefined, t106830, uint32_t(1)); }); (num(t106832) * num(({ const Value t106831[] = {Value(((dusk5_54056 - 0.12) / 0.4))}; call(G.clamp2_136, undefined, t106831, uint32_t(1)); }))); }) : 0.0);
if (truthy(({ const Value t106841 = get(get(self, NM(103), SITE(70431)), NM(2569), SITE(70432)); truthy(t106841) ? t106841 : Value(({ Value t106840 = get(self, NM(2768), SITE(70433)); !equal(t106840, ({ Value t106839 = add(({ Value t106834; t106834 = ({ const Value t106835 = A3_54055; if (t106835.none()) goto L106833; get(t106835, NM(126), SITE(70434)); }); L106833: t106834; }), TX(254)); add(t106839, ({ Value t106837; t106837 = ({ const Value t106838 = A3_54055; if (t106838.none()) goto L106836; get(t106838, NM(116), SITE(70435)); }); L106836: t106837; })); })); })); }))) {
{
(void)({ const bool t106842 = false; set(self, NM(2769), Value(t106842), SITE(70436)); t106842; });
(void)({ const Value t106850 = ({ Value t106849 = add(({ Value t106844; t106844 = ({ const Value t106845 = A3_54055; if (t106845.none()) goto L106843; get(t106845, NM(126), SITE(70437)); }); L106843: t106844; }), TX(254)); add(t106849, ({ Value t106847; t106847 = ({ const Value t106848 = A3_54055; if (t106848.none()) goto L106846; get(t106848, NM(116), SITE(70438)); }); L106846: t106847; })); }); set(self, NM(2768), t106850, SITE(70439)); t106850; });
}
}
(void)({ const Value t106851 = get(self, NM(103), SITE(70440)); ({ const Value t106852[] = {Value(function(w7630, "", 1, {L5_54053, quiet4_54049, none2_54051, D11_54041, S44_54042, self}, 2))}; invoke(t106851, NM(1963), SITE(70441), t106852, uint32_t(1)); }); });
double air_54059 = num((night11_54057 ? ({ const Value t106853 = global(NM(14), SITE(70442)); ({ Arr* t106854 = array(1); spread(t106854, get(A3_54055, NM(756), SITE(70443))); const Value t106854r = invoke(t106853, NM(130), SITE(70444), t106854->a, uint32_t(t106854->n)); keep(t106854); t106854r; }); }) : Value(1.0))); Value self2_54060 = (truthy(({ const bool t106857 = on14_54054; !t106857 ? Value(t106857) : ({ const Value t106856 = get(D11_54041, NM(2170), SITE(70446)); truthy(t106856) ? t106856 : get(D11_54041, NM(2757), SITE(70447)); }); })) ? (truthy(get(D11_54041, NM(2170), SITE(70445))) ? ({ const Value t106855[] = {Value(0.5), Value(0.9), Value(shine5_54058)}; call(G.mix_138, undefined, t106855, uint32_t(3)); }) : Value(0.42)) : Value(0.0)); double unlit2_54061 = Jmax(air_54059, num(self2_54060)); Value last4_54062 = (night11_54057 ? ({ const Value t106858[] = {Value(unlit2_54061), Value(1.0), Value((truthy(get(D11_54041, NM(2170), SITE(70448))) ? 0.0 : shine5_54058))}; call(G.mix_138, undefined, t106858, uint32_t(3)); }) : Value(1.0)); double first4_54063 = ((night11_54057 && !truthy(get(D11_54041, NM(2170), SITE(70449)))) ? Jmin(1.0, (num(({ const Value t106859[] = {Value(unlit2_54061), Value(Jmax(air_54059, 0.02)), Value(shine5_54058)}; call(G.mix_138, undefined, t106859, uint32_t(3)); })) / num(last4_54062))) : 1.0);
Value dim15_54064 = Value(function(w7632, "dim15", 1, {A3_54055, x_54040, self}, 2));
if (night11_54057) {
{
(void)({ const Value t106860[] = {Value(first4_54063)}; call(dim15_54064, undefined, t106860, uint32_t(1)); });
if (((shine5_54058 > 0.01) && !truthy(get(D11_54041, NM(2170), SITE(70450))))) {
(void)({ const Value t106861 = self; ({ const Value t106862[] = {x_54040, D11_54041, S44_54042, L5_54053, get(A3_54055, NM(126), SITE(70451)), Value(shine5_54058), get(A3_54055, NM(116), SITE(70452))}; invoke(t106861, NM(190), SITE(70453), t106862, uint32_t(7)); }); });
}
}
}
double sw_54065 = (less(get(self, NM(665), SITE(70455)), Value(0.3), 1) ? std::sin(({ Value t106864 = ({ const Value t106863[] = {Value(((1.5 - num(get(self, NM(665), SITE(70454)))) / 1.2))}; call(G.clamp2_136, undefined, t106863, uint32_t(1)); }); (num(t106864) * G.PI_134); })) : 0.0); double aim3_54066 = ({ Value t106866 = ({ const Value t106865 = get(t_54037, NM(0), SITE(70456)); truthy(t106865) ? t106865 : Value(0.0); }); Jmax(num(t106866), (sw_54065 * num(get(S44_54042, NM(130), SITE(70457))))); }); bool test_54067 = (on14_54054 && less(get(self, NM(665), SITE(70458)), Value(0.55), 1));
if (equal(Value(kindOf(get(D11_54041, NM(2729), SITE(70459)))), TX(1960))) {
{
if (({ Value t106871 = ({ const Value t106867 = self; const Value t106869 = get(t106867, NM(2212), SITE(70460)); const Value t106870 = add(t106869, dt_54039); set(t106867, NM(2212), t106870, SITE(70461)); t106870; }); less(t106871, Value(((1.0 / num(get(D11_54041, NM(2729), SITE(70462)))) - 0.002)), 3); })) {
{
(void)({ const double t106872 = 0.0; set(self, NM(2212), Value(t106872), SITE(70463)); t106872; });
(void)({ const double t106873 = aim3_54066; set(self, NM(1567), Value(t106873), SITE(70464)); t106873; });
}
}
(void)({ const Value t106874 = get(self, NM(1567), SITE(70465)); set(self, NM(126), t106874, SITE(70466)); t106874; });
}
} else {
if (less(dt_54039, Value(0.12), 1)) {
{
(void)({ const double t106875 = aim3_54066; set(self, NM(126), Value(t106875), SITE(70467)); t106875; });
(void)({ const double t106876 = 0.0; set(self, NM(2764), Value(t106876), SITE(70468)); t106876; });
}
} else {
{
const Value t106879 = listOf(({ const Value t106878 = ({ Value t106877 = G.MOVE_177; element(t106877, get(D11_54041, NM(2729), SITE(70469))); }); truthy(t106878) ? t106878 : get(G.MOVE_177, NM(366), SITE(70470)); })); Value q2_54086 = element(t106879, 0.0); Value z_54087 = element(t106879, 1.0); Value wob_54088 = element(t106879, 2.0); double m3_54089 = std::ceil((num(dt_54039) / 0.006)); double e_54090 = (num(dt_54039) / m3_54089);
{ double i_54091 = 0.0;
for (; (i_54091 < m3_54089); (i_54091 = (i_54091 + 1.0))) {
{
(void)({ const Value t106881 = self; const Value t106883 = get(t106881, NM(2764), SITE(70471)); const Value t106884 = add(t106883, Value((({ double t106887 = ({ double t106885 = (num(q2_54086) * num(q2_54086)); (t106885 * (aim3_54066 - num(get(self, NM(126), SITE(70472))))); }); (t106887 - ({ double t106886 = ((2.0 * num(z_54087)) * num(q2_54086)); (t106886 * num(get(self, NM(2764), SITE(70473)))); })); }) * e_54090))); set(t106881, NM(2764), t106884, SITE(70474)); t106884; });
(void)({ const Value t106888 = self; const Value t106890 = get(t106888, NM(126), SITE(70475)); const Value t106891 = add(t106890, Value((num(get(self, NM(2764), SITE(70476))) * e_54090))); set(t106888, NM(126), t106891, SITE(70477)); t106891; });
}
} }
if (!(std::fabs(num(get(self, NM(126), SITE(70478)))) < 1000000.0)) {
{
(void)({ const double t106892 = aim3_54066; set(self, NM(126), Value(t106892), SITE(70479)); t106892; });
(void)({ const double t106893 = 0.0; set(self, NM(2764), Value(t106893), SITE(70480)); t106893; });
}
}
(void)({ const Value t106895 = add(({ const Value t106894 = get(self, NM(1236), SITE(70481)); truthy(t106894) ? t106894 : Value(0.0); }), dt_54039); set(self, NM(1236), t106895, SITE(70482)); t106895; });
(void)({ const double t106901 = (truthy(({ const Value t106900 = wob_54088; !truthy(t106900) ? t106900 : get(t_54037, NM(2532), SITE(70487)); })) ? ({ double t106899 = ({ double t106897 = ((num(wob_54088) * num(get(S44_54042, NM(130), SITE(70483)))) * 0.0028); (t106897 * ({ double t106896 = std::sin((num(get(self, NM(1236), SITE(70484))) * 41.0)); (t106896 + std::sin((num(get(self, NM(1236), SITE(70485))) * 67.0))); })); }); (t106899 * num(({ const Value t106898[] = {Value((1.4 - ((aim3_54066 / num(get(S44_54042, NM(24), SITE(70486)))) * 1.6)))}; call(G.clamp2_136, undefined, t106898, uint32_t(1)); }))); }) : 0.0); set(self, NM(2770), Value(t106901), SITE(70488)); t106901; });
}
}
}
double rpm_54068 = Jmax(0.0, num(({ Value t106903 = get(self, NM(126), SITE(70489)); add(t106903, ({ const Value t106902 = get(self, NM(2770), SITE(70490)); truthy(t106902) ? t106902 : Value(0.0); })); })));
if (less(Value(rpm_54068), get(self, NM(298), SITE(70491)), 1)) {
{
(void)({ const double t106904 = rpm_54068; set(self, NM(298), Value(t106904), SITE(70492)); t106904; });
(void)({ const double t106905 = 1.4; set(self, NM(2763), Value(t106905), SITE(70493)); t106905; });
}
} else {
if ((({ const Value t106906 = self; const Value t106908 = get(t106906, NM(2763), SITE(70494)); const double t106909 = (num(t106908) - num(dt_54039)); set(t106906, NM(2763), Value(t106909), SITE(70495)); t106909; }) < 0.0)) {
(void)({ const Value t106910 = self; const Value t106912 = get(t106910, NM(298), SITE(70496)); const Value t106913 = add(t106912, Value(({ double t106914 = (rpm_54068 - num(get(self, NM(298), SITE(70497)))); (t106914 * Jmin(1.0, (num(dt_54039) * 3.0))); }))); set(t106910, NM(298), t106913, SITE(70498)); t106913; });
}
}
(void)({ const Value t106915 = self; const Value t106917 = get(t106915, NM(639), SITE(70499)); const Value t106918 = add(t106917, Value(((({ double t106920 = Jmin(((num(({ const Value t106919 = get(t_54037, NM(0), SITE(70500)); truthy(t106919) ? t106919 : Value(0.0); })) / 60.0) * num(dt_54039)), 0.4); (t106920 * G.TAU2_135); }) / 40.0) * 6.0))); set(t106915, NM(639), t106918, SITE(70501)); t106918; });
(void)({ const Value t106921 = self; const Value t106923 = get(t106921, NM(1051), SITE(70502)); const Value t106924 = add(t106923, dt_54039); set(t106921, NM(1051), t106924, SITE(70503)); t106924; });
bool flash4_54069 = (Jmod(double(i32((num(get(self, NM(1051), SITE(70504))) * 13.0)) | i32(0.0)), 2.0) == 0.0); Value prop2_54070 = ({ const Value t106925 = get(get(self, NM(1137), SITE(70505)), NM(411), SITE(70506)); !truthy(t106925) ? t106925 : Value(equal(get(t_54037, NM(38), SITE(70507)), Value((-1.0)))); }); Value dark5_54071 = ({ const bool t106927 = !on14_54054; !t106927 ? Value(t106927) : ({ const Value t106926 = get(D11_54041, NM(2757), SITE(70508)); truthy(t106926) ? t106926 : get(D11_54041, NM(2170), SITE(70509)); }); });
Value gear_54072 = (equal(get(t_54037, NM(38), SITE(70514)), Value((-1.0))) ? (truthy(get(get(self, NM(1137), SITE(70510)), NM(411), SITE(70511))) ? TX(304) : TX(17)) : (!truthy(get(t_54037, NM(38), SITE(70513))) ? TX(18) : Value(toStr(get(t_54037, NM(38), SITE(70512)))))); double speed_54073 = (truthy(prop2_54070) ? (Jround((num(({ const Value t106928 = get(self, NM(989), SITE(70515)); ({ const Value t106929[] = {TX(1958), ({ const Value t106930 = get(t_54037, NM(0), SITE(70516)); truthy(t106930) ? t106930 : Value(0.0); }), get(S44_54042, NM(130), SITE(70517)), Value(0.0)}; invoke(t106928, NM(81), SITE(70518), t106929, uint32_t(4)); }); })) / 10.0)) * 10.0) : std::fabs(Jround(num(({ const Value t106931 = get(self, NM(989), SITE(70519)); ({ const Value t106932[] = {TX(1811), Value(({ Value t106934 = ({ const Value t106933 = get(t_54037, NM(1991), SITE(70520)); truthy(t106933) ? t106933 : Value(0.0); }); (num(t106934) * num(get(G.U_21, NM(152), SITE(70521)))); })), Value(300.0), Value(0.0)}; invoke(t106931, NM(81), SITE(70522), t106932, uint32_t(4)); }); })))));
Value Q6_54074 = ({ const Value t106936 = self; Value t106935 = get(t106936, NM(806), SITE(70523)); if (!truthy(t106935)) { t106935 = Value(object()); set(t106936, NM(806), t106935, SITE(70524)); } t106935; });
for (Walk t106937(listed({listed({TX(5417), Value(0.0), Value(9.0)}), listed({TX(5415), Value(20.0), Value(5.0)}), listed({TX(5419), Value(20.0), Value(5.0)}), listed({TX(5410), Value(0.0), Value(4.0)}), listed({TX(1663), Value(0.0), Value(22.0)}), listed({TX(5227), Value((-1.0)), Value(22.0)})})); t106937.next();) { const Value t106938 = listOf(t106937.now()); Value k0_54092 = element(t106938, 0.0); Value rest5_54093 = element(t106938, 1.0); Value q2_54094 = element(t106938, 2.0);
{
Value to2_54095 = (on14_54054 ? ({ const Value t106939 = element(t_54037, k0_54092); !t106939.none() ? t106939 : rest5_54093; }) : rest5_54093);
(void)({ const Value t106943 = (({ Value t106942 = element(Q6_54074, k0_54092); equal(t106942, ({ 0.0; undefined; })); }) ? to2_54095 : ({ Value t106941 = element(Q6_54074, k0_54092); add(t106941, Value(({ double t106940 = (num(to2_54095) - num(element(Q6_54074, k0_54092))); (t106940 * Jmin(1.0, (num(dt_54039) * num(q2_54094)))); }))); })); put(Q6_54074, k0_54092, t106943); t106943; });
}
}
Value v_54075 = made(SHAPE(1382), {({ Obj* t106944 = object(3); copyInto(t106944, t_54037); copyInto(t106944, Q6_54074); t106944->put(NM(803), (on14_54054 ? ({ const Value t106945 = get(t_54037, NM(803), SITE(70525)); truthy(t106945) ? t106945 : Value(0.0); }) : Value(0.0))); Value{t106944}; }), dt_54039, Value(on14_54054), Value((test_54067 && !!truthy(get(D11_54041, NM(2757), SITE(70526))))), Value(rpm_54068), Value((rpm_54068 > (num(red_54043) * 1.005))), Value(std::fabs(num(({ const Value t106946 = get(t_54037, NM(1991), SITE(70527)); truthy(t106946) ? t106946 : Value(0.0); })))), (truthy(({ const Value t106948 = dark5_54071; truthy(t106948) ? t106948 : none2_54051; })) ? TX(2) : (truthy(({ const bool t106947 = test_54067; !t106947 ? Value(t106947) : get(D11_54041, NM(2757), SITE(70528)); })) ? TX(5504) : gear_54072)), (truthy(({ const Value t106950 = dark5_54071; truthy(t106950) ? t106950 : quiet4_54049; })) ? TX(2) : (truthy(({ const bool t106949 = test_54067; !t106949 ? Value(t106949) : get(D11_54041, NM(2757), SITE(70529)); })) ? TX(2914) : Value(speed_54073))), (truthy(quiet4_54049) ? TX(2) : (truthy(prop2_54070) ? TX(5429) : get(G.U_21, NM(126), SITE(70530)))), (truthy(dark5_54071) ? TX(2) : (truthy(({ const bool t106953 = test_54067; !t106953 ? Value(t106953) : get(D11_54041, NM(2757), SITE(70534)); })) ? TX(5451) : Value((Jround((num(({ const Value t106951 = get(self, NM(989), SITE(70531)); ({ const Value t106952[] = {TX(5464), Value(rpm_54068), get(S44_54042, NM(130), SITE(70532)), Value(0.0)}; invoke(t106951, NM(81), SITE(70533), t106952, uint32_t(4)); }); })) / 10.0)) * 10.0)))), Value(function(w7634, "ink", 2, {t_54037}, 2)), Value(function(w7635, "lit", 1, {Value(on14_54054), Value(test_54067), Value(rpm_54068)}, 2)), Value(less(lengthOf(get(L5_54053, NM(2767), SITE(70535)), SITE(70536)), Value(1.0), 1)), Value((equal(kind3_54046, TX(1293)) && (test_54067 || (on14_54054 && ({ Value t106954 = get(t_54037, NM(0), SITE(70537)); less(t106954, Value((num(best2_54048) * 0.985)), 1); }))))), (equal(kind3_54046, TX(1293)) ? (test_54067 ? Value(1.0) : ({ const Value t106955[] = {Value((((num(get(t_54037, NM(0), SITE(70538))) / num(best2_54048)) - 0.8) / 0.185))}; call(G.clamp2_136, undefined, t106955, uint32_t(1)); })) : Value(0.0))});
(void)({ const Value t106956 = get(v_54075, NM(224), SITE(70539)); set(self, NM(224), t106956, SITE(70540)); t106956; });
Value lit8_54076 = ({ const Value t106957 = get(L5_54053, NM(2767), SITE(70541)); ({ const Value t106958[] = {Value(function(w7636, "", 0, {}, 2))}; invoke(t106957, NM(16), SITE(70542), t106958, uint32_t(1)); }); }); Value said2_54077 = (((!truthy(quiet4_54049) && !equal(get(v_54075, NM(38), SITE(70545)), TX(2))) && ({ Value t106959 = Value(toStr(get(v_54075, NM(1110), SITE(70546)))); !equal(t106959, Value(toStr(get(v_54075, NM(38), SITE(70547))))); })) ? made(SHAPE(1383), {Value(toStr(get(v_54075, NM(1110), SITE(70543)))), Value(toStr(get(v_54075, NM(38), SITE(70544)))), Value(0.0), Value(0.0)}) : null);
(void)({ const Value t106960 = self; ({ const Value t106961[] = {x_54040, L5_54053, Value(function(w7637, "", 2, {x_54040, quiet4_54049, none2_54051, D11_54041, S44_54042, t_54037, o_54038, Value(rpm_54068), Value(on14_54054), L5_54053, v_54075, Value(first4_54063), last4_54062, said2_54077, lit8_54076, self}, 2))}; invoke(t106960, NM(1170), SITE(70548), t106961, uint32_t(3)); }); });
if (truthy(said2_54077)) {
(void)({ const Value t106962 = listed({Value(!truthy(get(said2_54077, NM(2750), SITE(70549)))), Value(!truthy(get(said2_54077, NM(2749), SITE(70550))))}); set(self, NM(2753), t106962, SITE(70551)); t106962; });
}
if (less(last4_54062, Value(0.995), 0)) {
{
(void)({ const Value t106963[] = {last4_54062}; call(dim15_54064, undefined, t106963, uint32_t(1)); });
if (truthy(({ const Value t106964 = lit8_54076; ({ const Value t106965[] = {Value(function(w7638, "", 1, {}, 2))}; invoke(t106964, NM(73), SITE(70552), t106965, uint32_t(1)); }); }))) {
(void)({ const Value t106966 = self; ({ const Value t106967[] = {x_54040, L5_54053, Value(function(w7639, "", 2, {last4_54062, x_54040, lit8_54076}, 2))}; invoke(t106966, NM(1170), SITE(70553), t106967, uint32_t(3)); }); });
}
}
}
if (truthy(({ const Value t106972 = ({ const Value t106971 = ({ const Value t106970 = ({ const Value t106969 = ({ const Value t106968 = get(element(get(L5_54053, NM(2767), SITE(70554)), 0.0), NM(61), SITE(70555)); !truthy(t106968) ? t106968 : Value(!truthy(quiet4_54049)); }); !truthy(t106969) ? t106969 : Value(!equal(get(v_54075, NM(38), SITE(70556)), TX(2))); }); !truthy(t106970) ? t106970 : get(self, NM(2753), SITE(70557)); }); !truthy(t106971) ? t106971 : Value(!truthy(less2_54050)); }); !truthy(t106972) ? t106972 : Value(!truthy(get(G.low_68, NM(2568), SITE(70558)))); }))) {
(void)({ const Value t106973 = self; ({ const Value t106974[] = {x_54040, L5_54053, v_54075}; invoke(t106973, NM(2771), SITE(70559), t106974, uint32_t(3)); }); });
}
if (truthy(({ const bool t106976 = row9_54047; t106976 ? Value(t106976) : ({ const bool t106975 = equal(kind3_54046, TX(1293)); !t106975 ? Value(t106975) : get(element(get(L5_54053, NM(2767), SITE(70560)), 0.0), NM(61), SITE(70561)); }); }))) {
(void)({ const Value t106977 = self; ({ const Value t106978[] = {x_54040, L5_54053, (row9_54047 ? kind3_54046 : TX(1781)), D11_54041, (test_54067 ? Value(1.0) : ({ const Value t106979[] = {Value((((num(get(t_54037, NM(0), SITE(70562))) / num(best2_54048)) - 0.74) / 0.245))}; call(G.clamp2_136, undefined, t106979, uint32_t(1)); })), Value((!test_54067 && ({ Value t106980 = get(t_54037, NM(0), SITE(70563)); less(t106980, Value((num(best2_54048) * 0.985)), 1); }))), Value(flash4_54069), Value(on14_54054)}; invoke(t106977, NM(98), SITE(70564), t106978, uint32_t(8)); }); });
}
if (truthy(get(L5_54053, NM(802), SITE(70565)))) {
{
const Value t106981 = get(self, NM(103), SITE(70566)); needObject(t106981); Value w_54107 = get(t106981, NM(4), SITE(70567)); Value h4_54108 = get(t106981, NM(140), SITE(70568)); Value G22_54109 = get(L5_54053, NM(802), SITE(70569)); Value right2_54110 = (truthy(get(G22_54109, NM(145), SITE(70571))) ? w_54107 : Value(Jmin(num(w_54107), num(get(G22_54109, NM(101), SITE(70570))))));
if (truthy(({ const bool t106986 = ((on14_54054 && !truthy(get(G22_54109, NM(145), SITE(70572)))) && !truthy(get(G.HUD_71, NM(136), SITE(70573)))); !t106986 ? Value(t106986) : ({ const Value t106985 = get(self, NM(2335), SITE(70574)); truthy(t106985) ? t106985 : ({ Value t106983; t106983 = ({ const Value t106984 = get(self, NM(2753), SITE(70575)); if (t106984.none()) goto L106982; element(t106984, 0.0); }); L106982: t106983; }); }); }))) {
{
bool near15_54112 = (({ Value t106987 = get(S44_54042, NM(2730), SITE(70576)); !equal(t106987, ({ 0.0; undefined; })); }) && (({ Value t106988 = add(get(S44_54042, NM(2730), SITE(70577)), Value(360.0)); (num(t106988) - num(get(S44_54042, NM(2731), SITE(70578)))); }) < 76.0)); double mid6_54113 = (({ Value t106990 = get(S44_54042, NM(2730), SITE(70581)); equal(t106990, ({ 0.0; undefined; })); }) ? 180.0 : Jmod((num(add(({ Value t106989 = get(S44_54042, NM(2730), SITE(70579)); add(t106989, get(S44_54042, NM(2731), SITE(70580))); }), Value(360.0))) / 2.0), 360.0)); double a2_54114 = ((near15_54112 && (std::fabs((mid6_54113 - 180.0)) < 40.0)) ? 180.0 : mid6_54113); double q2_54115 = ((a2_54114 * G.TAU2_135) / 360.0); double R6_54116 = (num(get(L5_54053, NM(542), SITE(70582))) * (near15_54112 ? ((a2_54114 == 180.0) ? 0.24 : 0.18) : 0.3));
(void)({ const Value t106991 = self; ({ const Value t106992[] = {x_54040, gear_54072, add(get(L5_54053, NM(331), SITE(70583)), Value((std::sin(q2_54115) * R6_54116))), Value((num(get(L5_54053, NM(330), SITE(70584))) - (std::cos(q2_54115) * R6_54116))), (truthy(get(t_54037, NM(2596), SITE(70587))) ? get(G.C_30, NM(32), SITE(70585)) : get(G.C_30, NM(39), SITE(70586))), Value((near15_54112 ? 10.0 : 13.0))}; invoke(t106991, NM(2772), SITE(70588), t106992, uint32_t(6)); }); });
}
}
(void)({ const bool t106993 = true; set(self, NM(1539), Value(t106993), SITE(70589)); t106993; });
(void)({ const Value t106994 = TX(2070); set(x_54040, NM(37), t106994, SITE(70590)); t106994; });
(void)({ const double t106996 = (truthy(({ const Value t106995 = get(G22_54109, NM(145), SITE(70593)); !truthy(t106995) ? t106995 : Value(!truthy(get(G.HUD_71, NM(539), SITE(70594)))); })) ? 0.0 : (4.0 * num(get(get(self, NM(103), SITE(70591)), NM(550), SITE(70592))))); set(x_54040, NM(25), Value(t106996), SITE(70595)); t106996; });
Value n3_54111 = element(({ const Value t106997[] = {get(get(self, NM(103), SITE(70596)), NM(605), SITE(70597)), Value((num(h4_54108) - 6.0))}; call(G.nook_73, undefined, t106997, uint32_t(2)); }), 0.0);
(void)({ const Value t106998 = self; ({ const Value t106999[] = {x_54040, t_54037, n3_54111, Value((num(h4_54108) - 3.5)), Value((num((truthy(get(G22_54109, NM(145), SITE(70599))) ? add(get(G22_54109, NM(271), SITE(70598)), Value(4.0)) : right2_54110)) - num(n3_54111)))}; invoke(t106998, NM(2773), SITE(70600), t106999, uint32_t(5)); }); });
(void)({ const double t107000 = (truthy(get(G22_54109, NM(145), SITE(70602))) ? (-6.0) : (num(get(G22_54109, NM(7), SITE(70601))) - 6.0)); set(self, NM(1419), Value(t107000), SITE(70603)); t107000; });
(void)({ const Value t107001 = (truthy(get(G22_54109, NM(145), SITE(70605))) ? add(get(G22_54109, NM(271), SITE(70604)), Value(6.0)) : add(right2_54110, Value(6.0))); set(self, NM(2702), t107001, SITE(70606)); t107001; });
(void)({ const Value t107002 = self; ({ const Value t107003[] = {x_54040, t_54037, made(SHAPE(1384), {Value((truthy(get(G22_54109, NM(145), SITE(70609))) ? 14.0 : ({ double t107004 = (num(h4_54108) - (truthy(get(G22_54109, NM(2697), SITE(70607))) ? 122.0 : 110.0)); (t107004 - num(get(G.HUD_71, NM(1870), SITE(70608)))); })))}), Value(1.0)}; invoke(t107002, NM(777), SITE(70610), t107003, uint32_t(4)); }); });
(void)({ const Value t107005 = TX(534); set(x_54040, NM(37), t107005, SITE(70611)); t107005; });
(void)({ const double t107006 = 0.0; set(x_54040, NM(25), Value(t107006), SITE(70612)); t107006; });
return undefined;
}
}
(void)({ const Value t107009 = ({ const Value t107008 = ({ const Value t107007 = get(self, NM(991), SITE(70613)); truthy(t107007) ? t107007 : Value(less(get(G.EYE_113, NM(220), SITE(70614)), Value(0.5), 1)); }); truthy(t107008) ? t107008 : Value(less(get(G.HUD_71, NM(551), SITE(70615)), Value(0.0), 1)); }); set(self, NM(1539), t107009, SITE(70616)); t107009; });
if (truthy(get(self, NM(991), SITE(70617)))) {
(void)({ const Value t107010 = self; ({ const Value t107011[] = {x_54040, t_54037}; invoke(t107010, NM(729), SITE(70618), t107011, uint32_t(2)); }); });
} else {
if (!truthy(get(self, NM(294), SITE(70619)))) {
{
if ((!truthy(get(self, NM(1539), SITE(70620))) || less(get(t_54037, NM(2000), SITE(70621)), Value(99.5), 0))) {
(void)({ const Value t107012 = self; ({ const Value t107013[] = {x_54040, Value(({ Value t107014 = get(L5_54053, NM(331), SITE(70622)); (num(t107014) - num(get(L5_54053, NM(295), SITE(70623)))); })), get(L5_54053, NM(13), SITE(70624)), TX(5454), ({ const Value t107015 = get(t_54037, NM(2000), SITE(70625)); !t107015.none() ? t107015 : Value(100.0); }), Value(0.0)}; invoke(t107012, NM(2033), SITE(70626), t107013, uint32_t(6)); }); });
}
if ((!truthy(get(self, NM(1539), SITE(70627))) || less(get(t_54037, NM(2007), SITE(70628)), Value(99.5), 0))) {
(void)({ const Value t107016 = self; ({ const Value t107017[] = {x_54040, ({ Value t107018 = get(L5_54053, NM(331), SITE(70629)); add(t107018, get(L5_54053, NM(295), SITE(70630))); }), get(L5_54053, NM(13), SITE(70631)), TX(5455), ({ const Value t107019 = get(t_54037, NM(2007), SITE(70632)); !t107019.none() ? t107019 : Value(100.0); }), Value(1.0)}; invoke(t107016, NM(2033), SITE(70633), t107017, uint32_t(6)); }); });
}
}
}
}
(void)({ const Value t107020 = self; ({ const Value t107021[] = {x_54040, t_54037, L5_54053, Value(less(get(self, NM(665), SITE(70634)), Value(0.0), 1))}; invoke(t107020, NM(197), SITE(70635), t107021, uint32_t(4)); }); });
(void)({ const Value t107022 = self; ({ const Value t107023[] = {x_54040, t_54037, L5_54053}; invoke(t107022, NM(777), SITE(70636), t107023, uint32_t(3)); }); });
return undefined;
}
// small 8014
Value w7733(const Call& c) { Globals& G = *now_; (void)c;     Value i_54512 = c[0]; Value C7_54513 = c[1]; 
Value q2_54514 = ({ const Value t107811 = G.minor_230; ({ const Value t107812[] = {i_54512}; invoke(t107811, NM(75), SITE(71389), t107812, uint32_t(1)); }); });
if (!truthy(q2_54514)) {
{
Value D11_54515 = ({ const Value t107813[] = {i_54512, C7_54513}; call(G.chief_236, undefined, t107813, uint32_t(2)); });
(void)({ const Value t107814 = G.minor_230; ({ const Value t107815[] = {i_54512, (q2_54514 = ({ const Value t107819 = ({ const Value t107817 = ({ const Value t107816[] = {i_54512}; call(G.norm_225, undefined, t107816, uint32_t(1)); }); ({ const Value t107818[] = {Value(function(w7734, "", 2, {D11_54515}, 2))}; invoke(t107817, NM(70), SITE(71390), t107818, uint32_t(1)); }); }); ({ const Value t107820[] = {Value(function(w7735, "", 1, {}, 2))}; invoke(t107819, NM(16), SITE(71391), t107820, uint32_t(1)); }); }))}; invoke(t107814, NM(76), SITE(71392), t107815, uint32_t(2)); }); });
}
}
return q2_54514;
}
// function 8047
Value w7742(const Call& c) { (void)c;     Value c3_54551 = c[0]; 
return Value((equal(get(c3_54551, NM(152), SITE(71477)), TX(5464)) && less(get(c3_54551, NM(61), SITE(71478)), Value(7.4), 3)));
}
// paint 8142
Value w7755(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_54597 = c[0]; const Value t107984 = c[1]; needObject(t107984); Value tone3_54598 = get(t107984, NM(372), SITE(71587)); Value t107985 = get(t107984, NM(524), SITE(71588)); if (t107985.undef()) t107985 = Value(0.0); Value glow4_54599 = t107985; Value t107986 = get(t107984, NM(220), SITE(71589)); if (t107986.undef()) t107986 = Value(1.0); Value on14_54600 = t107986; Value kc_54601 = get(t107984, NM(2775), SITE(71590)); Value k_54602 = get(t107984, NM(152), SITE(71591)); Value hid_54603 = get(t107984, NM(1875), SITE(71592)); 
Value p_54604 = get(self, NM(124), SITE(71593));
(void)({ const Value t107987 = x_54597; set(p_54604, NM(7), t107987, SITE(71594)); t107987; });
(void)({ const Value t107988 = k_54602; set(p_54604, NM(152), t107988, SITE(71595)); t107988; });
(void)({ const Value t107989 = kc_54601; set(p_54604, NM(2775), t107989, SITE(71596)); t107989; });
(void)({ const Value t107990 = self; invoke(t107990, NM(1077), SITE(71597), nullptr, uint32_t(0)); });
Value ink2_54606 = Value(function(w7758, "ink2", 3, {tone3_54598, glow4_54599}, 2));
(void)({ const Value t107991 = Value(array()); set(self, NM(1303), t107991, SITE(71598)); t107991; });
for (Walk t107992(get(self, NM(207), SITE(71599))); t107992.next();) { Value c2_54616 = t107992.now();
{
if (truthy(({ Value t107994; t107994 = ({ const Value t107995 = hid_54603; if (t107995.none()) goto L107993; ({ const Value t107996[] = {c2_54616}; call(t107995, undefined, t107996, uint32_t(1)); }); }); L107993: t107994; }))) {
continue;
}
if (truthy(get(c2_54616, NM(150), SITE(71600)))) {
{
(void)({ const Value t108000 = listed({f7758(({ const Value t107997 = get(c2_54616, NM(442), SITE(71601)); truthy(t107997) ? t107997 : TX(451); }), undefined, undefined, tone3_54598, glow4_54599), ({ Value t107999 = ({ const Value t107998 = get(c2_54616, NM(635), SITE(71602)); truthy(t107998) ? t107998 : TX(451); }); f7758(t107999, get(c2_54616, NM(635), SITE(71603)), undefined, tone3_54598, glow4_54599); })}); set(c2_54616, NM(1280), t108000, SITE(71604)); t108000; });
continue;
}
}
const Value t108001 = c2_54616; needObject(t108001); Value X_54617 = get(t108001, NM(7), SITE(71605)); Value Y_54618 = get(t108001, NM(560), SITE(71606)); Value r4_54619 = get(t108001, NM(61), SITE(71607)); Value I2_54620 = ({ const Value t108003 = ({ Value t108002 = get(c2_54616, NM(190), SITE(71608)); f7758(t108002, get(c2_54616, NM(126), SITE(71609)), undefined, tone3_54598, glow4_54599); }); set(c2_54616, NM(1294), t108003, SITE(71610)); t108003; }); Value N8_54621 = ({ const Value t108004 = get(c2_54616, NM(126), SITE(71611)); truthy(t108004) ? t108004 : (truthy(get(c2_54616, NM(2781), SITE(71613))) ? null : get(c2_54616, NM(190), SITE(71612))); }); Value F6_54622 = get(c2_54616, NM(2781), SITE(71614));
(void)({ const Value t108008 = listed({({ Value t108006 = get(c2_54616, NM(2782), SITE(71615)); f7758(t108006, (truthy(glow4_54599) ? ({ const Value t108005 = get(c2_54616, NM(2783), SITE(71616)); truthy(t108005) ? t108005 : get(c2_54616, NM(2782), SITE(71617)); }) : null), undefined, tone3_54598, glow4_54599); }), f7758((truthy(({ const Value t108007 = get(c2_54616, NM(2781), SITE(71618)); truthy(t108007) ? t108007 : Value(equal(get(c2_54616, NM(2782), SITE(71619)), TX(5773))); })) ? TX(676) : TX(4429)), undefined, undefined, tone3_54598, glow4_54599), I2_54620}); set(c2_54616, NM(1280), t108008, SITE(71620)); t108008; });
Value face7_54623 = Value(function(w7759, "face7", 2, {x_54597, X_54617, Y_54618, r4_54619, ink2_54606, F6_54622, tone3_54598, glow4_54599}, 2));
if (equal(get(c2_54616, NM(152), SITE(71621)), TX(6760))) {
{
if (truthy(get(c2_54616, NM(228), SITE(71622)))) {
(void)({ const Value t108010 = (less(glow4_54599, Value(0.02), 1) ? ({ Value t108009 = element(get(c2_54616, NM(228), SITE(71623)), 0.0); f7758(t108009, element(get(c2_54616, NM(228), SITE(71624)), 1.0), undefined, tone3_54598, glow4_54599); }) : Value(0.0)); set(c2_54616, NM(158), t108010, SITE(71625)); t108010; });
}
if (!equal(get(c2_54616, NM(635), SITE(71626)), Value(0.0))) {
{
(void)({ const Value t108011 = p_54604; ({ const Value t108012[] = {Value((num(X_54617) - (num(get(c2_54616, NM(4), SITE(71627))) / 2.0))), Value((num(Y_54618) - (num(get(c2_54616, NM(140), SITE(71628))) / 2.0))), get(c2_54616, NM(4), SITE(71629)), get(c2_54616, NM(140), SITE(71630)), Value(0.5), (truthy(get(c2_54616, NM(635), SITE(71635))) ? (truthy(on14_54600) ? ({ Value t108014 = get(c2_54616, NM(635), SITE(71631)); f7758(t108014, ({ const Value t108013 = get(c2_54616, NM(2784), SITE(71632)); truthy(t108013) ? t108013 : get(c2_54616, NM(635), SITE(71633)); }), undefined, tone3_54598, glow4_54599); }) : f7758(get(c2_54616, NM(442), SITE(71634)), undefined, undefined, tone3_54598, glow4_54599)) : f7758(TX(6231), undefined, undefined, tone3_54598, glow4_54599))}; invoke(t108011, NM(476), SITE(71636), t108012, uint32_t(6)); }); });
(void)({ Value t108016 = get(p_54604, NM(7), SITE(71637)); ({ const Value t108015 = f7758(TX(6762), undefined, undefined, tone3_54598, glow4_54599); set(t108016, NM(289), t108015, SITE(71638)); t108015; }); });
(void)({ const double t108017 = 0.15; set(get(p_54604, NM(7), SITE(71639)), NM(290), Value(t108017), SITE(71640)); t108017; });
(void)({ const Value t108018 = get(p_54604, NM(7), SITE(71641)); invoke(t108018, NM(291), SITE(71642), nullptr, uint32_t(0)); });
}
}
continue;
}
}
if (equal(get(c2_54616, NM(152), SITE(71643)), TX(6761))) {
{
(void)({ const Value t108019 = self; ({ const Value t108020[] = {p_54604, c2_54616, ink2_54606, on14_54600}; invoke(t108019, NM(2757), SITE(71644), t108020, uint32_t(4)); }); });
continue;
}
}
if (truthy(get(c2_54616, NM(476), SITE(71645)))) {
{
(void)({ const Value t108021 = p_54604; ({ const Value t108022[] = {Value((num(X_54617) - (num(element(get(c2_54616, NM(476), SITE(71646)), 0.0)) / 2.0))), Value((num(Y_54618) - (num(element(get(c2_54616, NM(476), SITE(71647)), 1.0)) / 2.0))), element(get(c2_54616, NM(476), SITE(71648)), 0.0), element(get(c2_54616, NM(476), SITE(71649)), 1.0), Value(0.5), ({ Value t108026 = element(get(c2_54616, NM(186), SITE(71650)), 1.0); f7758(t108026, ({ Value t108024; t108024 = ({ const Value t108025 = F6_54622; if (t108025.none()) goto L108023; element(t108025, 1.0); }); L108023: t108024; }), undefined, tone3_54598, glow4_54599); })}; invoke(t108021, NM(476), SITE(71651), t108022, uint32_t(6)); }); });
(void)({ const Value t108027 = f7758(TX(5915), undefined, undefined, tone3_54598, glow4_54599); set(x_54597, NM(289), t108027, SITE(71652)); t108027; });
(void)({ const double t108028 = 0.15; set(x_54597, NM(290), Value(t108028), SITE(71653)); t108028; });
(void)({ const Value t108029 = x_54597; invoke(t108029, NM(291), SITE(71654), nullptr, uint32_t(0)); });
(void)({ const Value t108030 = x_54597; invoke(t108030, NM(35), SITE(71655), nullptr, uint32_t(0)); });
(void)({ const Value t108031 = p_54604; ({ const Value t108032[] = {listed({Value((num(X_54617) - (num(element(get(c2_54616, NM(476), SITE(71656)), 0.0)) / 2.0))), Value((num(Y_54618) - (num(element(get(c2_54616, NM(476), SITE(71657)), 1.0)) / 2.0))), add(X_54617, Value((num(element(get(c2_54616, NM(476), SITE(71658)), 0.0)) / 2.0))), Value((num(Y_54618) - (num(element(get(c2_54616, NM(476), SITE(71659)), 1.0)) / 2.0))), add(X_54617, Value((num(element(get(c2_54616, NM(476), SITE(71660)), 0.0)) / 2.0))), add(Y_54618, Value((num(element(get(c2_54616, NM(476), SITE(71661)), 1.0)) / 2.0))), Value((num(X_54617) - (num(element(get(c2_54616, NM(476), SITE(71662)), 0.0)) / 2.0))), add(Y_54618, Value((num(element(get(c2_54616, NM(476), SITE(71663)), 1.0)) / 2.0)))})}; invoke(t108031, NM(314), SITE(71664), t108032, uint32_t(1)); }); });
(void)({ const Value t108033 = x_54597; invoke(t108033, NM(121), SITE(71665), nullptr, uint32_t(0)); });
(void)({ const Value t108034 = self; ({ const Value t108035[] = {p_54604, c2_54616, ink2_54606}; invoke(t108034, NM(188), SITE(71666), t108035, uint32_t(3)); }); });
(void)({ const Value t108036 = x_54597; invoke(t108036, NM(40), SITE(71667), nullptr, uint32_t(0)); });
if (((num(kc_54601) * num(element(get(c2_54616, NM(476), SITE(71668)), 1.0))) > 15.0)) {
(void)({ const Value t108037 = self; ({ const Value t108038[] = {p_54604, c2_54616, ink2_54606}; invoke(t108037, NM(738), SITE(71669), t108038, uint32_t(3)); }); });
}
continue;
}
}
if ((!truthy(get(c2_54616, NM(294), SITE(71670))) && !truthy(get(c2_54616, NM(1264), SITE(71671))))) {
{
if (equal(get(c2_54616, NM(68), SITE(71672)), TX(116))) {
{
Value g_54627 = ({ const Value t108039 = x_54597; ({ const Value t108040[] = {Value((num(X_54617) - (num(r4_54619) * 0.6))), Value((num(Y_54618) - num(r4_54619))), add(X_54617, Value((num(r4_54619) * 0.6))), add(Y_54618, r4_54619)}; invoke(t108039, NM(301), SITE(71673), t108040, uint32_t(4)); }); });
(void)({ const Value t108041 = listed({listed({Value(0.0), TX(6763)}), listed({Value(0.24), TX(5857)}), listed({Value(0.45), TX(5924)}), listed({Value(0.6), TX(6352)}), listed({Value(0.8), TX(6764)}), listed({Value(1.0), TX(6765)})}); ({ const Value t108042[] = {Value(function(w7760, "", 1, {g_54627, ink2_54606, tone3_54598, glow4_54599}, 2))}; invoke(t108041, NM(21), SITE(71674), t108042, uint32_t(1)); }); });
(void)({ const Value t108043 = p_54604; ({ const Value t108044[] = {X_54617, Y_54618, Value((num(r4_54619) * 1.12)), g_54627}; invoke(t108043, NM(349), SITE(71675), t108044, uint32_t(4)); }); });
(void)({ const Value t108045 = p_54604; ({ const Value t108046[] = {X_54617, Y_54618, Value((num(r4_54619) * 1.02)), f7758(TX(5544), undefined, undefined, tone3_54598, glow4_54599)}; invoke(t108045, NM(349), SITE(71676), t108046, uint32_t(4)); }); });
}
} else {
if ((equal(get(c2_54616, NM(68), SITE(71677)), TX(128)) || equal(get(c2_54616, NM(68), SITE(71678)), TX(6766)))) {
{
Value g_54630 = ({ const Value t108047 = x_54597; ({ const Value t108048[] = {X_54617, Value((num(Y_54618) - num(r4_54619))), X_54617, add(Y_54618, r4_54619)}; invoke(t108047, NM(301), SITE(71679), t108048, uint32_t(4)); }); });
(void)({ const Value t108049 = listed({listed({Value(0.0), TX(6767)}), listed({Value(0.5), TX(5524)}), listed({Value(1.0), TX(6768)})}); ({ const Value t108050[] = {Value(function(w7761, "", 1, {g_54630, ink2_54606, tone3_54598, glow4_54599}, 2))}; invoke(t108049, NM(21), SITE(71680), t108050, uint32_t(1)); }); });
(void)({ const Value t108051 = p_54604; ({ const Value t108052[] = {X_54617, Y_54618, Value((num(r4_54619) * (equal(get(c2_54616, NM(68), SITE(71681)), TX(6766)) ? 1.045 : 1.07))), g_54630}; invoke(t108051, NM(349), SITE(71682), t108052, uint32_t(4)); }); });
(void)({ const Value t108053 = p_54604; ({ const Value t108054[] = {X_54617, Y_54618, Value((num(r4_54619) * 0.995)), f7758(TX(5527), undefined, undefined, tone3_54598, glow4_54599)}; invoke(t108053, NM(349), SITE(71683), t108054, uint32_t(4)); }); });
}
} else {
if (equal(get(c2_54616, NM(68), SITE(71684)), TX(70))) {
{
(void)({ const Value t108055 = p_54604; ({ const Value t108056[] = {X_54617, Y_54618, Value((num(r4_54619) * 1.06)), f7758(TX(5527), undefined, undefined, tone3_54598, glow4_54599)}; invoke(t108055, NM(349), SITE(71685), t108056, uint32_t(4)); }); });
(void)({ const Value t108057 = p_54604; ({ const Value t108058[] = {X_54617, Y_54618, Value((num(r4_54619) * 1.045)), Value((num(r4_54619) * 0.025)), f7758(TX(5721), undefined, undefined, tone3_54598, glow4_54599)}; invoke(t108057, NM(48), SITE(71686), t108058, uint32_t(5)); }); });
}
} else {
if (equal(get(c2_54616, NM(68), SITE(71687)), TX(6769))) {
{
(void)({ const Value t108059 = p_54604; ({ const Value t108060[] = {X_54617, Y_54618, Value((num(r4_54619) * 1.05)), f7758(TX(5527), undefined, undefined, tone3_54598, glow4_54599)}; invoke(t108059, NM(349), SITE(71688), t108060, uint32_t(4)); }); });
(void)({ const Value t108061 = p_54604; ({ const Value t108062[] = {X_54617, Y_54618, Value((num(r4_54619) * 1.03)), Value(({ double t108063 = (num(r4_54619) * 0.03); Jmax(t108063, (0.8 / num(kc_54601))); })), f7758(TX(6770), undefined, undefined, tone3_54598, glow4_54599)}; invoke(t108061, NM(48), SITE(71689), t108062, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t108064 = p_54604; ({ const Value t108065[] = {X_54617, Y_54618, r4_54619, ({ Arr* t108066 = array(1); spread(t108066, get(c2_54616, NM(186), SITE(71690))); const Value t108066r = call(face7_54623, undefined, t108066->a, uint32_t(t108066->n)); keep(t108066); t108066r; })}; invoke(t108064, NM(349), SITE(71691), t108065, uint32_t(4)); }); });
if (equal(get(c2_54616, NM(68), SITE(71692)), TX(965))) {
(void)({ const Value t108067 = p_54604; ({ const Value t108068[] = {X_54617, Y_54618, r4_54619, Value(Jmax(0.14, (0.7 / num(kc_54601)))), f7758(TX(6771), undefined, undefined, tone3_54598, glow4_54599)}; invoke(t108067, NM(48), SITE(71693), t108068, uint32_t(5)); }); });
}
if (truthy(get(c2_54616, NM(295), SITE(71694)))) {
{
(void)({ const Value t108069 = x_54597; invoke(t108069, NM(35), SITE(71695), nullptr, uint32_t(0)); });
(void)({ const Value t108070 = x_54597; invoke(t108070, NM(119), SITE(71696), nullptr, uint32_t(0)); });
(void)({ const Value t108071 = x_54597; ({ const Value t108072[] = {X_54617, Y_54618, Value((num(r4_54619) * 0.97)), Value(0.0), Value(G.TAU3_187)}; invoke(t108071, NM(275), SITE(71697), t108072, uint32_t(5)); }); });
(void)({ const Value t108073 = x_54597; invoke(t108073, NM(121), SITE(71698), nullptr, uint32_t(0)); });
(void)({ const Value t108074 = p_54604; ({ const Value t108075[] = {Value((num(X_54617) - num(r4_54619))), add(Y_54618, Value((num(r4_54619) * 0.25))), Value((2.0 * num(r4_54619))), r4_54619, f7758(get(c2_54616, NM(295), SITE(71699)), undefined, undefined, tone3_54598, glow4_54599)}; invoke(t108074, NM(120), SITE(71700), t108075, uint32_t(5)); }); });
(void)({ const Value t108076 = x_54597; invoke(t108076, NM(40), SITE(71701), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(get(c2_54616, NM(152), SITE(71702)), TX(5441))) {
{
{ double i_54634 = 0.0;
for (; (i_54634 < 12.0); (i_54634 = (i_54634 + 1.0))) {
{
double a2_54635 = (({ double t108078 = i_54634; (t108078 * G.TAU3_187); }) / 12.0); double C7_54636 = std::cos(a2_54635); double s2_54637 = std::sin(a2_54635); double w_54638 = ({ double t108079 = (num(r4_54619) * (truthy(Jmod(i_54634, 3.0)) ? 0.035 : 0.06)); Jmax(t108079, (0.7 / num(kc_54601))); });
(void)({ const Value t108080 = p_54604; ({ const Value t108081[] = {I2_54620, Value(w_54638), add(X_54617, Value(((C7_54636 * num(r4_54619)) * 0.92))), add(Y_54618, Value(((s2_54637 * num(r4_54619)) * 0.92))), add(X_54617, Value(({ double t108082 = (C7_54636 * num(r4_54619)); (t108082 * (truthy(Jmod(i_54634, 3.0)) ? 0.8 : 0.72)); }))), add(Y_54618, Value(({ double t108083 = (s2_54637 * num(r4_54619)); (t108083 * (truthy(Jmod(i_54634, 3.0)) ? 0.8 : 0.72)); })))}; invoke(t108080, NM(49), SITE(71703), t108081, uint32_t(6)); }); });
}
} }
double h4_54633 = (5.2 / num(kc_54601));
if ((h4_54633 < (num(r4_54619) * 0.34))) {
for (Walk t108084(listed({listed({TX(6772), Value((-90.0))}), listed({TX(6773), Value(0.0)}), listed({TX(5511), Value(90.0)}), listed({TX(14), Value(180.0)})})); t108084.next();) { const Value t108085 = listOf(t108084.now()); Value s2_54639 = element(t108085, 0.0); Value a2_54640 = element(t108085, 1.0);
(void)({ const Value t108086 = self; ({ const Value t108087[] = {p_54604, s2_54639, add(X_54617, Value(({ double t108088 = std::cos(((num(a2_54640) * M_PI) / 180.0)); (t108088 * ((num(r4_54619) * 0.7) - (h4_54633 * 0.55))); }))), add(Y_54618, Value(({ double t108089 = std::sin(((num(a2_54640) * M_PI) / 180.0)); (t108089 * ((num(r4_54619) * 0.7) - (h4_54633 * 0.55))); }))), Value(h4_54633), I2_54620, get(c2_54616, NM(268), SITE(71704))}; invoke(t108086, NM(1900), SITE(71705), t108087, uint32_t(7)); }); });
}
}
(void)({ const Value t108090 = self; ({ const Value t108091[] = {x_54597, c2_54616}; invoke(t108090, NM(718), SITE(71706), t108091, uint32_t(2)); }); });
continue;
}
}
if (equal(get(c2_54616, NM(152), SITE(71707)), TX(1105))) {
continue;
}
if (truthy(get(c2_54616, NM(2176), SITE(71708)))) {
(void)({ const Value t108092 = self; ({ const Value t108093[] = {p_54604, c2_54616, ink2_54606, on14_54600}; invoke(t108092, NM(2291), SITE(71709), t108093, uint32_t(4)); }); });
} else {
{
(void)({ const Value t108094 = self; ({ const Value t108095[] = {p_54604, c2_54616, ink2_54606}; invoke(t108094, NM(188), SITE(71710), t108095, uint32_t(3)); }); });
(void)({ const Value t108096 = self; ({ const Value t108097[] = {p_54604, c2_54616, ink2_54606}; invoke(t108096, NM(738), SITE(71711), t108097, uint32_t(3)); }); });
}
}
if (((!truthy(get(c2_54616, NM(294), SITE(71712))) && !truthy(get(c2_54616, NM(1264), SITE(71713)))) && !equal(get(c2_54616, NM(68), SITE(71714)), TX(965)))) {
(void)({ const Value t108098 = self; ({ const Value t108099[] = {x_54597, c2_54616}; invoke(t108098, NM(718), SITE(71715), t108099, uint32_t(2)); }); });
}
}
}
return undefined;
}
// function 8274
Value w7769(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_54664 = c.fn->held_()[0]; const Value f3_54660 = c.fn->held_()[1];  Value v_54669 = c[0]; Value j_54670 = c[1]; 
return ({ const Value t108207[] = {v_54669, element(q2_54664, j_54670), f3_54660}; call(G.blend_196, undefined, t108207, uint32_t(3)); });
}
// function 8647
Value w7813(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const Value t108851 = self; ({ const Value t108852[] = {(truthy(get(global(NM(5), SITE(72418)), NM(1158), SITE(72419))) ? TX(6816) : TX(6817))}; invoke(t108851, NM(2240), SITE(72420), t108852, uint32_t(1)); }); });
(void)({ const double t108853 = 0.0; set(self, NM(1286), Value(t108853), SITE(72421)); t108853; });
if (truthy(get(global(NM(5), SITE(72422)), NM(1158), SITE(72423)))) {
(void)({ const Value t108854 = self; ({ const Value t108855[] = {Value(true)}; invoke(t108854, NM(2528), SITE(72424), t108855, uint32_t(1)); }); });
}
return undefined;
}
// function 8853
Value w7844(const Call& c) { (void)c;     Value a2_54985 = c[0]; Value b_54986 = c[1]; 
return Value((num(a2_54985) - num(b_54986)));
}
// hills 10398
Value w7953(const Call& c) { (void)c;     Value x_55624 = c[0]; Value w_55625 = c[1]; Value h4_55626 = c[2]; Value y_55627 = c[3]; Value a2_55628 = c[4]; Value col_55629 = c[5]; Value r4_55630 = c[6]; 
(void)({ const Value t110396 = col_55629; set(x_55624, NM(27), t110396, SITE(73656)); t110396; });
(void)({ const Value t110397 = x_55624; invoke(t110397, NM(119), SITE(73657), nullptr, uint32_t(0)); });
(void)({ const Value t110398 = x_55624; ({ const Value t110399[] = {Value(0.0), h4_55626}; invoke(t110398, NM(326), SITE(73658), t110399, uint32_t(2)); }); });
{ double i_55631 = 0.0;
for (; (i_55631 <= 24.0); (i_55631 = (i_55631 + 1.0))) {
(void)({ const Value t110401 = x_55624; ({ const Value t110402[] = {Value(((num(w_55625) * i_55631) / 24.0)), Value(({ double t110404 = (num(h4_55626) * num(y_55627)); (t110404 + ({ double t110403 = (num(a2_55628) * num(h4_55626)); (t110403 * (num(call(r4_55630, undefined, nullptr, uint32_t(0))) - 0.5)); })); }))}; invoke(t110401, NM(276), SITE(73659), t110402, uint32_t(2)); }); });
} }
(void)({ const Value t110405 = x_55624; ({ const Value t110406[] = {w_55625, h4_55626}; invoke(t110405, NM(276), SITE(73660), t110406, uint32_t(2)); }); });
(void)({ const Value t110407 = x_55624; invoke(t110407, NM(204), SITE(73661), nullptr, uint32_t(0)); });
return undefined;
}
// function 10594
Value w7975(const Call& c) { (void)c;   const Value v_55764 = c.fn->held_()[0];  Value p_55765 = c[0]; 
return Value(equal(get(p_55765, NM(186), SITE(73782)), v_55764));
}
// roll 11047
Value w8031(const Call& c) { Globals& G = *now_; (void)c;     Value K2_55983 = c[0]; Value x_55984 = c[1]; Value r4_55985 = c[2]; Value z_55986 = c[3]; Value w_55987 = c[4]; Value t110895 = c[5]; if (t110895.undef()) t110895 = G.STEEL_423; Value rim4_55988 = t110895; 
(void)({ const Value t110896 = K2_55983; ({ const Value t110897[] = {listed({listed({x_55984, r4_55985, Value((num(z_55986) - (num(w_55987) / 2.0))), Value((num(r4_55985) - 1.6)), Value((num(r4_55985) - 1.6))}), listed({x_55984, r4_55985, Value(((num(z_55986) - (num(w_55987) / 2.0)) + 1.4)), r4_55985, r4_55985}), listed({x_55984, r4_55985, Value((num(add(z_55986, Value((num(w_55987) / 2.0)))) - 1.4)), r4_55985, r4_55985}), listed({x_55984, r4_55985, add(z_55986, Value((num(w_55987) / 2.0))), Value((num(r4_55985) - 1.6)), Value((num(r4_55985) - 1.6))})}), G.RUBBER_419, Value(16.0), Value(1.0), Value(0.04)}; invoke(t110896, NM(570), SITE(73869), t110897, uint32_t(5)); }); });
(void)({ const Value t110898 = K2_55983; ({ const Value t110899[] = {listed({listed({x_55984, r4_55985, Value(((num(z_55986) - (num(w_55987) / 2.0)) - 0.4)), Value((num(r4_55985) * 0.56)), Value((num(r4_55985) * 0.56))}), listed({x_55984, r4_55985, add(add(z_55986, Value((num(w_55987) / 2.0))), Value(0.4)), Value((num(r4_55985) * 0.56)), Value((num(r4_55985) * 0.56))})}), rim4_55988, Value(12.0), Value(1.0), Value(0.05)}; invoke(t110898, NM(570), SITE(73870), t110899, uint32_t(5)); }); });
(void)({ const Value t110900 = K2_55983; ({ const Value t110901[] = {listed({listed({x_55984, r4_55985, Value(((num(z_55986) - (num(w_55987) / 2.0)) - 1.6)), Value((num(r4_55985) * 0.17)), Value((num(r4_55985) * 0.17))}), listed({x_55984, r4_55985, add(add(z_55986, Value((num(w_55987) / 2.0))), Value(1.6)), Value((num(r4_55985) * 0.17)), Value((num(r4_55985) * 0.17))})}), G.DARK3_418, Value(6.0), Value(1.0), Value(0.1)}; invoke(t110900, NM(570), SITE(73871), t110901, uint32_t(5)); }); });
return undefined;
}
// nose 11910
Value w8121(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56272 = c[0]; 
(void)({ Value t111734 = ({ const Value t111733[] = {listed({Value(44.0), Value(60.0), Value(3.0)}), listed({Value(82.0), Value(63.0), Value(6.0)}), listed({Value(90.0), Value(74.0), Value(7.0)}), listed({Value(50.0), Value(73.0), Value(4.0)})}; call(G.pp_444, undefined, t111733, uint32_t(4)); }); f97(P15_56272, t111734, Value(60.0), Value(74.0), Value(56.0), Value(66.6), 5.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t111735 = P15_56272; ({ const Value t111736[] = {({ const Value t111737[] = {Value(68.0), Value(67.4), Value(5.0)}; call(G.ov3_446, undefined, t111737, uint32_t(3)); }), Value(0.6), TX(152), Value(0.7)}; invoke(t111735, NM(128), SITE(74100), t111736, uint32_t(4)); }); });
(void)({ const Value t111738 = P15_56272; ({ const Value t111739[] = {TX(143), ({ const Value t111740[] = {listed({Value(81.0), Value(63.4), Value(2.0)}), listed({Value(90.0), Value(66.0), Value(3.0)}), listed({Value(89.6), Value(74.0), Value(3.0)}), listed({Value(83.0), Value(73.4), Value(2.0)})}; call(G.pp_444, undefined, t111740, uint32_t(4)); })}; invoke(t111738, NM(133), SITE(74101), t111739, uint32_t(2)); }); });
Value d_56273 = ({ const Value t111741[] = {Value(52.0), Value(32.0), Value(73.0), Value(39.0), Value(5.0), Value(0.0), Value(1.0)}; call(G.pan_447, undefined, t111741, uint32_t(7)); });
(void)({ const Value t111742[] = {P15_56272, d_56273, Value(52.0), Value(73.0)}; call(G.hole_470, undefined, t111742, uint32_t(4)); });
{ double x_56274 = 4.0;
for (; (x_56274 < 36.0); (void)(x_56274 = (x_56274 + 5.0))) {
(void)({ const Value t111744 = P15_56272; ({ const Value t111745[] = {glue({TX(89), Value(x_56274), TX(6976), Value((x_56274 + 1.6)), TX(6977)}), Value(0.7), TX(152), Value(0.55)}; invoke(t111744, NM(128), SITE(74102), t111745, uint32_t(4)); }); });
} }
(void)({ const Value t111746 = P15_56272; ({ const Value t111747[] = {d_56273, Value(1.3), TX(152), Value(0.9)}; invoke(t111746, NM(117), SITE(74103), t111747, uint32_t(4)); }); });
(void)({ const Value t111748 = P15_56272; ({ const Value t111749[] = {({ const Value t111750[] = {Value((-0.6)), Value(52.0), Value(0.6), Value(73.0)}; call(G.bx3_445, undefined, t111750, uint32_t(4)); }), TX(152), Value(0.8)}; invoke(t111748, NM(116), SITE(74104), t111749, uint32_t(3)); }); });
(void)({ const Value t111751[] = {P15_56272, ({ const Value t111752[] = {Value(25.0), Value(40.0), Value(44.0), Value(46.0), Value(4.0)}; call(G.pan_447, undefined, t111752, uint32_t(5)); }), Value(25.0), Value(44.0)}; call(G.hole_470, undefined, t111751, uint32_t(4)); });
(void)({ const Value t111753 = P15_56272; ({ const Value t111754[] = {({ const Value t111755[] = {listed({Value(56.0), Value(27.0), Value(3.0)}), listed({Value(82.0), Value(29.0), Value(4.0)}), listed({Value(84.0), Value(40.0), Value(5.0)}), listed({Value(58.0), Value(40.0), Value(4.0)})}; call(G.pp_444, undefined, t111755, uint32_t(4)); }), TX(70)}; invoke(t111753, NM(129), SITE(74105), t111754, uint32_t(2)); }); });
(void)f107(P15_56272, 72.0, 34.0, 3.8);
return undefined;
}
// face 13162
Value w8212(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56492 = c[0]; 
(void)({ const Value t113173 = P15_56492; ({ const Value t113174[] = {({ const Value t113175[] = {Value((-126.0)), Value(62.0), Value(126.0), Value(86.0)}; call(G.bx3_445, undefined, t113175, uint32_t(4)); }), TX(165), Value(0.85)}; invoke(t113173, NM(116), SITE(74517), t113174, uint32_t(3)); }); });
return undefined;
}
// lid 16095
Value w8436(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57054 = c[0]; 
(void)({ const Value t116324 = P15_57054; ({ const Value t116325[] = {({ const Value t116326[] = {Value((-124.0)), Value(208.0), Value(124.0), Value(228.0)}; call(G.bx3_445, undefined, t116326, uint32_t(4)); }), TX(165), Value(0.9)}; invoke(t116324, NM(116), SITE(75551), t116325, uint32_t(3)); }); });
return undefined;
}
// function 16238
Value w8451(const Call& c) { (void)c;     Value q2_57080 = c[0]; 
Value hard_57081 = ({ const Value t116446 = q2_57080; ({ const Value t116447[] = {TX(253)}; invoke(t116446, NM(202), SITE(75587), t116447, uint32_t(1)); }); }); const Value t116454 = listOf(({ const Value t116452 = ({ const Value t116450 = ({ const Value t116448 = q2_57080; ({ const Value t116449[] = {TX(253), TX(2)}; invoke(t116448, NM(1654), SITE(75588), t116449, uint32_t(2)); }); }); ({ const Value t116451[] = {TX(1)}; invoke(t116450, NM(20), SITE(75589), t116451, uint32_t(1)); }); }); ({ const Value t116453[] = {global(NM(305), SITE(75590))}; invoke(t116452, NM(16), SITE(75591), t116453, uint32_t(1)); }); })); Value x_57082 = element(t116454, 0.0); Value y_57083 = element(t116454, 1.0);
return made(SHAPE(1436), {x_57082, y_57083, hard_57081});
}
// round3 16268
Value w8462(const Call& c) { (void)c;     Value P15_57104 = c[0]; Value d_57105 = c[1]; Value w_57106 = c[2]; Value top3_57107 = c[3]; Value t116479 = c[4]; if (t116479.undef()) t116479 = Value(14.0); Value low9_57108 = t116479; Value t116480 = c[5]; if (t116480.undef()) t116480 = Value(62.0); Value belt2_57109 = t116480; 
(void)({ const Value t116481 = P15_57104; ({ const Value t116482[] = {d_57105, low9_57108, belt2_57109, listed({listed({Value(0.0), TX(1971), Value(0.85)}), listed({Value(0.45), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t116481, NM(127), SITE(75601), t116482, uint32_t(4)); }); });
(void)({ const Value t116483 = P15_57104; ({ const Value t116484[] = {d_57105, Value(((-num(w_57106)) / 2.0)), Value((num(w_57106) / 2.0)), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.05), TX(1971), Value(0.42)}), listed({Value(0.16), TX(1971), Value(0.0)}), listed({Value(0.84), TX(1971), Value(0.0)}), listed({Value(0.95), TX(1971), Value(0.42)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t116483, NM(131), SITE(75602), t116484, uint32_t(4)); }); });
(void)({ const Value t116485 = P15_57104; ({ const Value t116486[] = {d_57105, belt2_57109, top3_57107, listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t116485, NM(127), SITE(75603), t116486, uint32_t(4)); }); });
return undefined;
}
// front 17085
Value w8487(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57283 = c[0]; 
Value B14_57284 = ({ const Value t118192[] = {G.S46_591, TX(7669)}; call(G.hull_578, undefined, t118192, uint32_t(2)); });
(void)({ const Value t118193 = P15_57283; ({ const Value t118194[] = {Value(80.6), Value(34.4), Value(23.5)}; invoke(t118193, NM(150), SITE(76186), t118194, uint32_t(3)); }); });
(void)({ const Value t118195 = P15_57283; ({ const Value t118196[] = {({ const Value t118197[] = {TX(7670)}; call(G.m_577, undefined, t118197, uint32_t(1)); }), TX(70)}; invoke(t118195, NM(116), SITE(76187), t118196, uint32_t(2)); }); });
(void)({ const Value t118198 = P15_57283; ({ const Value t118199[] = {B14_57284}; invoke(t118198, NM(116), SITE(76188), t118199, uint32_t(1)); }); });
(void)({ const Value t118200[] = {P15_57283, B14_57284, Value(190.4), Value(125.2), Value(14.0), Value(58.0)}; call(G.round3_581, undefined, t118200, uint32_t(6)); });
(void)({ const Value t118201[] = {P15_57283, B14_57284, Value(115.0), Value(126.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118201, uint32_t(6)); });
(void)({ const Value t118202 = P15_57283; ({ const Value t118203[] = {({ const Value t118204[] = {TX(7671)}; call(G.m_577, undefined, t118204, uint32_t(1)); }), TX(70)}; invoke(t118202, NM(116), SITE(76189), t118203, uint32_t(2)); }); });
(void)({ const Value t118205 = P15_57283; ({ const Value t118206[] = {({ const Value t118207[] = {TX(7672)}; call(G.m_577, undefined, t118207, uint32_t(1)); }), Value(85.0), Value(120.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t118205, NM(127), SITE(76190), t118206, uint32_t(4)); }); });
(void)({ const Value t118208 = P15_57283; ({ const Value t118209[] = {({ const Value t118210[] = {TX(7673)}; call(G.s_576, undefined, t118210, uint32_t(1)); }), Value(0.4), TX(123), Value(0.5)}; invoke(t118208, NM(128), SITE(76191), t118209, uint32_t(4)); }); });
(void)({ const Value t118211 = P15_57283; ({ const Value t118212[] = {({ const Value t118213[] = {TX(7674)}; call(G.s_576, undefined, t118213, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t118211, NM(117), SITE(76192), t118212, uint32_t(4)); }); });
(void)({ const Value t118214 = P15_57283; ({ const Value t118215[] = {({ const Value t118216[] = {TX(7675)}; call(G.s_576, undefined, t118216, uint32_t(1)); }), Value(0.8), TX(70), Value(0.9)}; invoke(t118214, NM(117), SITE(76193), t118215, uint32_t(4)); }); });
Value K2_57285 = ({ const Value t118217[] = {TX(7676)}; call(G.m_577, undefined, t118217, uint32_t(1)); });
(void)({ const Value t118218 = P15_57283; ({ const Value t118219[] = {K2_57285, Value(57.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.08)}), listed({Value(0.35), TX(113), Value(0.1)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t118218, NM(127), SITE(76194), t118219, uint32_t(4)); }); });
(void)({ const Value t118220 = P15_57283; ({ const Value t118221[] = {({ const Value t118222[] = {TX(7677)}; call(G.s_576, undefined, t118222, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118220, NM(117), SITE(76195), t118221, uint32_t(4)); }); });
(void)({ const Value t118223 = P15_57283; ({ const Value t118224[] = {({ const Value t118225[] = {TX(7678)}; call(G.s_576, undefined, t118225, uint32_t(1)); }), Value(0.5), TX(123), Value(0.8)}; invoke(t118223, NM(117), SITE(76196), t118224, uint32_t(4)); }); });
(void)({ const Value t118226 = P15_57283; ({ const Value t118227[] = {({ const Value t118228[] = {TX(7679)}; call(G.s_576, undefined, t118228, uint32_t(1)); }), Value(58.0), Value(85.0), listed({listed({Value(0.0), TX(281), Value(0.32)}), listed({Value(1.0), TX(281), Value(0.12)})})}; invoke(t118226, NM(135), SITE(76197), t118227, uint32_t(4)); }); });
(void)({ const Value t118229 = P15_57283; ({ const Value t118230[] = {({ const Value t118231[] = {TX(7680)}; call(G.s_576, undefined, t118231, uint32_t(1)); }), Value(0.5), TX(113), Value(0.45)}; invoke(t118229, NM(128), SITE(76198), t118230, uint32_t(4)); }); });
(void)({ const Value t118232 = P15_57283; ({ const Value t118233[] = {({ const Value t118234[] = {TX(7681)}; call(G.s_576, undefined, t118234, uint32_t(1)); }), Value(62.0), Value(85.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.5), TX(113), Value(0.14)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t118232, NM(135), SITE(76199), t118233, uint32_t(4)); }); });
Value L5_57286 = TX(7682);
(void)({ const Value t118235 = P15_57283; ({ const Value t118236[] = {({ const Value t118237[] = {L5_57286}; call(G.s_576, undefined, t118237, uint32_t(1)); }), TX(70)}; invoke(t118235, NM(129), SITE(76200), t118236, uint32_t(2)); }); });
(void)({ const Value t118238 = P15_57283; ({ const Value t118239[] = {({ const Value t118240[] = {TX(7683)}; call(G.s_576, undefined, t118240, uint32_t(1)); }), listed({Value(134.0), Value(142.0), Value(147.0)})}; invoke(t118238, NM(129), SITE(76201), t118239, uint32_t(2)); }); });
(void)({ const Value t118241 = P15_57283; ({ const Value t118242[] = {({ const Value t118243[] = {TX(7683)}; call(G.s_576, undefined, t118243, uint32_t(1)); }), Value(49.0), Value(61.0), listed({listed({Value(0.0), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}), listed({Value(0.5), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.2)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t118241, NM(135), SITE(76202), t118242, uint32_t(4)); }); });
(void)({ const Value t118244 = P15_57283; ({ const Value t118245[] = {({ const Value t118246[] = {Value(79.6), Value(56.0), Value(5.0), Value(4.0)}; call(G.ring_579, undefined, t118246, uint32_t(4)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t118244, NM(129), SITE(76203), t118245, uint32_t(2)); }); });
(void)({ const Value t118247 = P15_57283; ({ const Value t118248[] = {({ const Value t118249[] = {Value(79.6), Value(56.0), Value(4.7), Value(3.7)}; call(G.ring_579, undefined, t118249, uint32_t(4)); }), Value(0.5), listed({Value(146.0), Value(154.0), Value(159.0)}), Value(0.85)}; invoke(t118247, NM(128), SITE(76204), t118248, uint32_t(4)); }); });
(void)({ const Value t118250 = P15_57283; ({ const Value t118251[] = {TX(117), ({ const Value t118252[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring_579, undefined, t118252, uint32_t(4)); }), listed({Value(130.0), Value(141.0), Value(149.0)})}; invoke(t118250, NM(133), SITE(76205), t118251, uint32_t(3)); }); });
(void)({ const Value t118253 = P15_57283; ({ const Value t118254[] = {({ const Value t118255[] = {Value(79.6), Value(56.0), Value(3.5), Value(2.8)}; call(G.ring_579, undefined, t118255, uint32_t(4)); }), Value(53.0), Value(59.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t118253, NM(135), SITE(76206), t118254, uint32_t(4)); }); });
for (Walk t118256(listed({listed({Value(69.8), Value(54.2), Value(3.5)}), listed({Value(62.8), Value(52.4), Value(2.8)})})); t118256.next();) { const Value t118257 = listOf(t118256.now()); Value x_57291 = element(t118257, 0.0); Value y_57292 = element(t118257, 1.0); Value r4_57293 = element(t118257, 2.0);
{
(void)({ const Value t118258 = P15_57283; ({ const Value t118259[] = {({ const Value t118260[] = {glue({Value((num(x_57291) - num(r4_57293))), TX(1), Value((num(y_57292) - 2.6)), TX(7305), add(x_57291, r4_57293), TX(1), Value((num(y_57292) - 2.0)), TX(7305), Value((num(add(x_57291, r4_57293)) - 0.3)), TX(1), add(y_57292, Value(1.6)), TX(67), x_57291, TX(1), Value((num(add(y_57292, r4_57293)) - 0.4)), TX(67), Value(((num(x_57291) - num(r4_57293)) + 0.4)), TX(1), add(y_57292, Value(0.8)), TX(7611)})}; call(G.s_576, undefined, t118260, uint32_t(1)); }), listed({Value(116.0), Value(124.0), Value(130.0)})}; invoke(t118258, NM(129), SITE(76207), t118259, uint32_t(2)); }); });
(void)({ const Value t118261 = P15_57283; ({ const Value t118262[] = {TX(117), ({ const Value t118263[] = {glue({Value(((num(x_57291) - num(r4_57293)) + 1.2)), TX(1), Value((num(y_57292) - 1.8)), TX(7305), Value((num(add(x_57291, r4_57293)) - 1.2)), TX(1), Value((num(y_57292) - 1.4)), TX(7305), Value((num(add(x_57291, r4_57293)) - 1.4)), TX(1), add(y_57292, Value(1.0)), TX(67), x_57291, TX(1), Value((num(add(y_57292, r4_57293)) - 1.5)), TX(67), Value(((num(x_57291) - num(r4_57293)) + 1.5)), TX(1), add(y_57292, Value(0.4)), TX(7611)})}; call(G.s_576, undefined, t118263, uint32_t(1)); }), listed({Value(176.0), Value(184.0), Value(189.0)})}; invoke(t118261, NM(133), SITE(76208), t118262, uint32_t(3)); }); });
(void)({ const Value t118264 = P15_57283; ({ const Value t118265[] = {glue({TX(89), x_57291, TX(1), Value((num(y_57292) - 2.0)), TX(7684), add(y_57292, Value(1.6))}), Value(0.3), listed({Value(70.0), Value(77.0), Value(82.0)}), Value(0.7)}; invoke(t118264, NM(128), SITE(76209), t118265, uint32_t(4)); }); });
}
}
(void)({ const Value t118266 = P15_57283; ({ const Value t118267[] = {TX(143), ({ const Value t118268[] = {TX(7685)}; call(G.s_576, undefined, t118268, uint32_t(1)); }), listed({Value(196.0), Value(172.0), Value(146.0)})}; invoke(t118266, NM(133), SITE(76210), t118267, uint32_t(3)); }); });
(void)({ const Value t118269 = P15_57283; ({ const Value t118270[] = {TX(7020), ({ const Value t118271[] = {TX(7686)}; call(G.s_576, undefined, t118271, uint32_t(1)); }), listed({Value(232.0), Value(237.0), Value(239.0)})}; invoke(t118269, NM(133), SITE(76211), t118270, uint32_t(3)); }); });
(void)({ const Value t118272 = P15_57283; ({ const Value t118273[] = {({ const Value t118274[] = {L5_57286}; call(G.s_576, undefined, t118274, uint32_t(1)); }), Value(0.4), TX(123), Value(0.7)}; invoke(t118272, NM(128), SITE(76212), t118273, uint32_t(4)); }); });
Value M7_57287 = TX(7687);
(void)({ const Value t118275 = P15_57283; ({ const Value t118276[] = {({ const Value t118277[] = {M7_57287}; call(G.s_576, undefined, t118277, uint32_t(1)); }), TX(70)}; invoke(t118275, NM(129), SITE(76213), t118276, uint32_t(2)); }); });
(void)({ const Value t118278 = P15_57283; ({ const Value t118279[] = {({ const Value t118280[] = {M7_57287}; call(G.s_576, undefined, t118280, uint32_t(1)); }), Value(23.0), Value(52.0), listed({listed({Value(0.0), listed({Value(36.0), Value(40.0), Value(43.0)}), Value(0.8)}), listed({Value(0.3), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(46.0), Value(51.0), Value(55.0)}), Value(0.6)})})}; invoke(t118278, NM(135), SITE(76214), t118279, uint32_t(4)); }); });
(void)({ const Value t118281 = P15_57283; ({ const Value t118282[] = {({ const Value t118283[] = {M7_57287}; call(G.s_576, undefined, t118283, uint32_t(1)); }), Value(0.5), TX(113), Value(0.4)}; invoke(t118281, NM(128), SITE(76215), t118282, uint32_t(4)); }); });
(void)({ const Value t118284 = P15_57283; ({ const Value t118285[] = {({ const Value t118286[] = {TX(7688)}; call(G.s_576, undefined, t118286, uint32_t(1)); }), Value(1.1), TX(281), Value(0.8)}; invoke(t118284, NM(128), SITE(76216), t118285, uint32_t(4)); }); });
{ double y_57294 = 26.0;
for (; (y_57294 < 46.0); (void)(y_57294 = (y_57294 + 2.0))) {
(void)({ const Value t118288 = P15_57283; ({ const Value t118289[] = {glue({TX(89), ({ const Value t118290[] = {Value((46.0 + ((y_57294 - 26.0) * 0.36)))}; call(G.n2_574, undefined, t118290, uint32_t(1)); }), TX(1), Value(y_57294), TX(69), ({ const Value t118291[] = {Value((80.0 + Jmin(7.0, ((y_57294 - 26.0) * 0.5))))}; call(G.n2_574, undefined, t118291, uint32_t(1)); }), TX(1), ({ const Value t118292[] = {Value((y_57294 + 2.2))}; call(G.n2_574, undefined, t118292, uint32_t(1)); })}), Value(0.25), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.45)}; invoke(t118288, NM(128), SITE(76217), t118289, uint32_t(4)); }); });
} }
{ double x_57295 = 48.0;
for (; (x_57295 < 84.0); (void)(x_57295 = (x_57295 + 2.6))) {
(void)({ const Value t118294 = P15_57283; ({ const Value t118295[] = {glue({TX(89), Value(x_57295), TX(1), ({ const Value t118296[] = {Value((26.0 + (Jmax(0.0, (52.0 - x_57295)) * 0.9)))}; call(G.n2_574, undefined, t118296, uint32_t(1)); }), TX(69), ({ const Value t118297[] = {Value((x_57295 + 1.0))}; call(G.n2_574, undefined, t118297, uint32_t(1)); }), TX(1), ({ const Value t118298[] = {Value((46.0 - (Jmax(0.0, (53.0 - x_57295)) * 2.0)))}; call(G.n2_574, undefined, t118298, uint32_t(1)); })}), Value(0.2), listed({Value(62.0), Value(68.0), Value(72.0)}), Value(0.35)}; invoke(t118294, NM(128), SITE(76218), t118295, uint32_t(4)); }); });
} }
for (Walk t118299(listed({listed({Value(48.8), Value(39.4), Value(88.0), Value(46.4)}), listed({Value(45.6), Value(32.8), Value(87.0), Value(39.2)}), listed({Value(43.2), Value(26.4), Value(84.0), Value(31.8)})})); t118299.next();) { const Value t118300 = listOf(t118299.now()); Value a2_57296 = element(t118300, 0.0); Value b_57297 = element(t118300, 1.0); Value c2_57298 = element(t118300, 2.0); Value d_57299 = element(t118300, 3.0);
{
(void)({ const Value t118301 = P15_57283; ({ const Value t118302[] = {({ const Value t118303[] = {glue({a2_57296, TX(1), b_57297, TX(7305), Value((num(add(a2_57296, c2_57298)) / 2.0)), TX(1), Value((({ double t118304 = (num(b_57297) * 0.25); (t118304 + (num(d_57299) * 0.75)); }) - 0.2)), TX(67), c2_57298, TX(1), d_57299, TX(7305), Value((num(c2_57298) - 0.3)), TX(1), Value((num(d_57299) - 2.4)), TX(7305), Value((num(add(a2_57296, c2_57298)) / 2.0)), TX(1), Value((({ double t118305 = (num(b_57297) * 0.25); (t118305 + (num(d_57299) * 0.75)); }) - 2.6)), TX(67), Value((num(a2_57296) - 0.9)), TX(1), Value((num(b_57297) - 2.2)), TX(7306)})}; call(G.s_576, undefined, t118303, uint32_t(1)); }), listed({Value(27.0), Value(30.0), Value(32.0)})}; invoke(t118301, NM(129), SITE(76219), t118302, uint32_t(2)); }); });
(void)({ const Value t118306 = P15_57283; ({ const Value t118307[] = {({ const Value t118308[] = {glue({a2_57296, TX(1), b_57297, TX(7305), Value((num(add(a2_57296, c2_57298)) / 2.0)), TX(1), Value((({ double t118309 = (num(b_57297) * 0.25); (t118309 + (num(d_57299) * 0.75)); }) - 0.2)), TX(67), c2_57298, TX(1), d_57299, TX(253)})}; call(G.s_576, undefined, t118308, uint32_t(1)); }), Value(0.55), TX(116), Value(0.85)}; invoke(t118306, NM(128), SITE(76220), t118307, uint32_t(4)); }); });
}
}
Value F6_57288 = ({ const Value t118310[] = {TX(7689)}; call(G.m_577, undefined, t118310, uint32_t(1)); }); Value I2_57289 = ({ const Value t118311[] = {TX(7690)}; call(G.m_577, undefined, t118311, uint32_t(1)); });
(void)({ const Value t118312 = P15_57283; ({ const Value t118313[] = {F6_57288, TX(116)}; invoke(t118312, NM(116), SITE(76221), t118313, uint32_t(2)); }); });
(void)({ const Value t118314 = P15_57283; ({ const Value t118315[] = {F6_57288, Value(20.0), Value(57.0), listed({listed({Value(0.0), listed({Value(110.0), Value(119.0), Value(125.0)}), Value(0.9)}), listed({Value(0.4), listed({Value(180.0), Value(188.0), Value(193.0)}), Value(0.3)}), listed({Value(0.9), TX(92), Value(0.3)}), listed({Value(1.0), listed({Value(96.0), Value(105.0), Value(111.0)}), Value(0.7)})})}; invoke(t118314, NM(127), SITE(76222), t118315, uint32_t(4)); }); });
(void)({ const Value t118316 = P15_57283; ({ const Value t118317[] = {F6_57288, Value(0.4), TX(123), Value(0.8)}; invoke(t118316, NM(117), SITE(76223), t118317, uint32_t(4)); }); });
(void)({ const Value t118318 = P15_57283; ({ const Value t118319[] = {I2_57289, TX(70)}; invoke(t118318, NM(116), SITE(76224), t118319, uint32_t(2)); }); });
(void)({ const Value t118320 = P15_57283; ({ const Value t118321[] = {I2_57289, Value(21.0), Value(56.0), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(0.5), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(0.8), TX(70)}), listed({Value(1.0), listed({Value(34.0), Value(38.0), Value(41.0)})})})}; invoke(t118320, NM(127), SITE(76225), t118321, uint32_t(4)); }); });
for (Walk t118322(row({22.4, 24.0, 25.6, 28.6, 30.2, 31.6, 34.4, 35.8, 51.8, 53.2, 54.8})); t118322.next();) { Value y_57300 = t118322.now();
(void)({ const Value t118323 = P15_57283; ({ const Value t118324[] = {glue({TX(89), ({ const Value t118325[] = {Value((-(38.0 + ((num(y_57300) - 22.0) * 0.23))))}; call(G.n2_574, undefined, t118325, uint32_t(1)); }), TX(1), y_57300, TX(7341), ({ const Value t118326[] = {Value((38.0 + ((num(y_57300) - 22.0) * 0.23)))}; call(G.n2_574, undefined, t118326, uint32_t(1)); })}), Value(0.25), listed({Value(54.0), Value(59.0), Value(63.0)}), Value(0.7)}; invoke(t118323, NM(117), SITE(76226), t118324, uint32_t(4)); }); });
}
(void)({ const Value t118327 = P15_57283; ({ const Value t118328[] = {({ const Value t118329[] = {TX(7691)}; call(G.m_577, undefined, t118329, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t118327, NM(116), SITE(76227), t118328, uint32_t(2)); }); });
(void)({ const Value t118330 = P15_57283; ({ const Value t118331[] = {({ const Value t118332[] = {TX(7691)}; call(G.m_577, undefined, t118332, uint32_t(1)); }), Value(38.0), Value(50.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), listed({Value(66.0), Value(72.0), Value(77.0)}), Value(0.35)})})}; invoke(t118330, NM(127), SITE(76228), t118331, uint32_t(4)); }); });
for (Walk t118333(listed({listed({Value(50.2), Value(45.4)}), listed({Value(37.6), Value(42.6)}), listed({Value(32.7), Value(41.4)}), listed({Value(27.1), Value(40.2)})})); t118333.next();) { const Value t118334 = listOf(t118333.now()); Value y_57301 = element(t118334, 0.0); Value w_57302 = element(t118334, 1.0);
{
(void)({ const Value t118335 = P15_57283; ({ const Value t118336[] = {glue({TX(89), Value((-num(w_57302))), TX(1), y_57301, TX(7341), w_57302}), Value(0.9), TX(116), Value(1.0)}; invoke(t118335, NM(117), SITE(76229), t118336, uint32_t(4)); }); });
(void)({ const Value t118337 = P15_57283; ({ const Value t118338[] = {glue({TX(89), Value((-num(w_57302))), TX(1), Value((num(y_57301) - 0.55)), TX(7341), w_57302}), Value(0.35), TX(70), Value(0.7)}; invoke(t118337, NM(117), SITE(76230), t118338, uint32_t(4)); }); });
}
}
for (Walk t118339(listed({listed({Value(21.4), Value(37.4)}), listed({Value(50.2), Value(55.8)})})); t118339.next();) { const Value t118340 = listOf(t118339.now()); Value a2_57303 = element(t118340, 0.0); Value b_57304 = element(t118340, 1.0);
for (Walk t118341(listed({Value(7.2), Value(21.8), Value(36.2)})); t118341.next();) { Value x_57305 = t118341.now();
{

(void)({ const Value t118342 = P15_57283; ({ const Value t118343[] = {glue({TX(89), f8488(a2_57303, x_57305), TX(1), a2_57303, TX(69), f8488(b_57304, x_57305), TX(1), b_57304}), Value(0.75), TX(116), Value(0.95)}; invoke(t118342, NM(128), SITE(76231), t118343, uint32_t(4)); }); });
(void)({ const Value t118344 = P15_57283; ({ const Value t118345[] = {glue({TX(89), add(f8488(a2_57303, x_57305), Value(0.5)), TX(1), a2_57303, TX(69), add(f8488(b_57304, x_57305), Value(0.5)), TX(1), b_57304}), Value(0.3), TX(70), Value(0.7)}; invoke(t118344, NM(128), SITE(76232), t118345, uint32_t(4)); }); });
}
}
}
(void)({ const Value t118346 = P15_57283; ({ const Value t118347[] = {Value(0.0), Value(43.9), Value(52.0), Value(11.0)}; invoke(t118346, NM(136), SITE(76233), t118347, uint32_t(4)); }); });
(void)({ const Value t118348[] = {P15_57283, B14_57284, Value(12.0), Value(24.0), TX(113), Value(0.16)}; call(G.band2_582, undefined, t118348, uint32_t(6)); });
Value U2_57290 = ({ const Value t118349[] = {TX(7692)}; call(G.m_577, undefined, t118349, uint32_t(1)); });
(void)({ const Value t118350 = P15_57283; ({ const Value t118351[] = {U2_57290, listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t118350, NM(116), SITE(76234), t118351, uint32_t(2)); }); });
(void)({ const Value t118352 = P15_57283; ({ const Value t118353[] = {U2_57290, Value(9.4), Value(17.6), listed({listed({Value(0.0), TX(70), Value(0.7)}), listed({Value(0.7), listed({Value(50.0), Value(55.0), Value(59.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.7)})})}; invoke(t118352, NM(127), SITE(76235), t118353, uint32_t(4)); }); });
(void)({ const Value t118354 = P15_57283; ({ const Value t118355[] = {({ const Value t118356[] = {TX(7693)}; call(G.s_576, undefined, t118356, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.7)}; invoke(t118354, NM(117), SITE(76236), t118355, uint32_t(4)); }); });
for (Walk t118357(listed({listed({Value(37.0), Value(17.8)}), listed({Value(80.6), Value(21.6)})})); t118357.next();) { const Value t118358 = listOf(t118357.now()); Value x_57308 = element(t118358, 0.0); Value y_57309 = element(t118358, 1.0);
(void)({ const Value t118359 = P15_57283; ({ const Value t118360[] = {({ const Value t118361[] = {x_57308, y_57309, Value(0.9)}; call(G.ring_579, undefined, t118361, uint32_t(3)); }), Value(0.3), TX(123), Value(0.6)}; invoke(t118359, NM(128), SITE(76237), t118360, uint32_t(4)); }); });
}
return undefined;
}
// function 24005
Value w8665(const Call& c) { (void)c;   const Value y_58056 = c.fn->held_()[0]; const Value t_58053 = c.fn->held_()[1];  Value v_58059 = c[0]; Value n3_58060 = c[1]; 
return ({ const Value t121733 = ({ const Value t121731 = Value(Jround(num(add(v_58059, Value(((num(element(y_58056, n3_58060)) - num(v_58059)) * num(t_58053))))))); ({ const Value t121732[] = {Value(16.0)}; invoke(t121731, NM(1193), SITE(77633), t121732, uint32_t(1)); }); }); ({ const Value t121734[] = {Value(2.0), TX(10)}; invoke(t121733, NM(1194), SITE(77634), t121734, uint32_t(2)); }); });
}
// function 24049
Value w8691(const Call& c) { (void)c;   const Value on14_58104 = c.fn->held_()[0]; const Value a2_58103 = c.fn->held_()[1]; const double ux_58108 = num(c.fn->held_()[2]); const double uy_58109 = num(c.fn->held_()[3]);  Value k_58115 = c[0]; 
return f277(glue({f8689(1.0, (num(k_58115) * 2.4), 1.6, a2_58103, ux_58108, uy_58109), TX(67), ({ double t121881 = (3.0 + (8.0 * num(on14_58104))); f8689(t121881, (num(k_58115) * 4.0), 1.4, a2_58103, ux_58108, uy_58109); })}));
}
// rear 26342
Value w8750(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58408 = c[0]; 
(void)({ const Value t123836 = P15_58408; ({ const Value t123837[] = {({ const Value t123838[] = {Value((-58.0)), Value(17.0), Value(116.0), Value(14.0)}; call(G.box4_742, undefined, t123838, uint32_t(4)); }), TX(70)}; invoke(t123836, NM(116), SITE(78341), t123837, uint32_t(2)); }); });
(void)({ const Value t123839 = P15_58408; ({ const Value t123840[] = {Value(66.6), Value(29.2), Value(18.6)}; invoke(t123839, NM(150), SITE(78342), t123840, uint32_t(3)); }); });
(void)({ const Value t123841 = P15_58408; ({ const Value t123842[] = {({ const Value t123843[] = {Value((-50.0)), Value(17.0), Value(40.0), Value(8.0), Value(3.0)}; call(G.box4_742, undefined, t123843, uint32_t(5)); }), Value(17.0), Value(25.0), listed({listed({Value(0.0), listed({Value(44.0), Value(46.0), Value(48.0)})}), listed({Value(1.0), listed({Value(84.0), Value(88.0), Value(90.0)})})})}; invoke(t123841, NM(127), SITE(78343), t123842, uint32_t(4)); }); });
(void)({ const Value t123844[] = {P15_58408, ({ const Value t123845[] = {G.E58r_765}; call(G.half_737, undefined, t123845, uint32_t(1)); }), Value(157.2), Value(23.0), Value(135.0), Value(86.0)}; call(G.paint_744, undefined, t123844, uint32_t(6)); });
(void)({ const Value t123846 = P15_58408; ({ const Value t123847[] = {({ const Value t123848[] = {TX(8520)}; call(G.run2_740, undefined, t123848, uint32_t(1)); }), Value(0.45), TX(123), Value(0.65)}; invoke(t123846, NM(128), SITE(78344), t123847, uint32_t(4)); }); });
(void)({ const Value t123849 = P15_58408; ({ const Value t123850[] = {({ const Value t123851[] = {TX(8521)}; call(G.shut_739, undefined, t123851, uint32_t(1)); }), TX(70), Value(0.5)}; invoke(t123849, NM(129), SITE(78345), t123850, uint32_t(3)); }); });
(void)({ const Value t123852[] = {P15_58408, ({ const Value t123853[] = {TX(8522)}; call(G.half_737, undefined, t123853, uint32_t(1)); }), ({ const Value t123854[] = {TX(8523)}; call(G.half_737, undefined, t123854, uint32_t(1)); }), Value(87.0), Value(125.0)}; call(G.pane2_746, undefined, t123852, uint32_t(5)); });
(void)({ const Value t123855 = P15_58408; ({ const Value t123856[] = {({ const Value t123857[] = {TX(8524)}; call(G.half_737, undefined, t123857, uint32_t(1)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t123855, NM(116), SITE(78346), t123856, uint32_t(2)); }); });
(void)({ const Value t123858 = P15_58408; ({ const Value t123859[] = {({ const Value t123860[] = {TX(8525)}; call(G.arch_738, undefined, t123860, uint32_t(1)); }), Value(0.4), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.5)}; invoke(t123858, NM(117), SITE(78347), t123859, uint32_t(4)); }); });
(void)({ const Value t123861 = P15_58408; ({ const Value t123862[] = {({ const Value t123863[] = {TX(8526)}; call(G.shut_739, undefined, t123863, uint32_t(1)); }), TX(70)}; invoke(t123861, NM(116), SITE(78348), t123862, uint32_t(2)); }); });
(void)({ const Value t123864 = P15_58408; ({ const Value t123865[] = {({ const Value t123866[] = {TX(8527)}; call(G.shut_739, undefined, t123866, uint32_t(1)); }), TX(70)}; invoke(t123864, NM(129), SITE(78349), t123865, uint32_t(2)); }); });
(void)({ const Value t123867 = P15_58408; ({ const Value t123868[] = {({ const Value t123869[] = {TX(8528)}; call(G.half_737, undefined, t123869, uint32_t(1)); }), Value(53.0), Value(68.4), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(1.0), listed({Value(54.0), Value(57.0), Value(60.0)})})})}; invoke(t123867, NM(127), SITE(78350), t123868, uint32_t(4)); }); });
for (Walk t123870(listed({Value(55.4), Value(57.4), Value(59.4), Value(61.4), Value(63.4), Value(65.4), Value(67.0)})); t123870.next();) { Value y_58409 = t123870.now();
(void)({ const Value t123871 = P15_58408; ({ const Value t123872[] = {glue({TX(8529), y_58409, TX(8530)}), Value(0.4), TX(70), Value(0.75)}; invoke(t123871, NM(117), SITE(78351), t123872, uint32_t(4)); }); });
}
(void)({ const Value t123873 = P15_58408; ({ const Value t123874[] = {({ const Value t123875[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_741, undefined, t123875, uint32_t(3)); }), TX(70)}; invoke(t123873, NM(116), SITE(78352), t123874, uint32_t(2)); }); });
(void)({ const Value t123876 = P15_58408; ({ const Value t123877[] = {({ const Value t123878[] = {Value(0.0), Value(60.6), Value(1.7)}; call(G.ov4_741, undefined, t123878, uint32_t(3)); }), Value(0.35), TX(129), Value(0.6)}; invoke(t123876, NM(117), SITE(78353), t123877, uint32_t(4)); }); });
(void)({ const Value t123879 = P15_58408; ({ const Value t123880[] = {TX(143), ({ const Value t123881[] = {TX(8531)}; call(G.shut_739, undefined, t123881, uint32_t(1)); }), listed({Value(196.0), Value(78.0), Value(30.0)})}; invoke(t123879, NM(133), SITE(78354), t123880, uint32_t(3)); }); });
(void)({ const Value t123882 = P15_58408; ({ const Value t123883[] = {TX(60), ({ const Value t123884[] = {TX(8532)}; call(G.shut_739, undefined, t123884, uint32_t(1)); }), listed({Value(156.0), Value(24.0), Value(24.0)})}; invoke(t123882, NM(133), SITE(78355), t123883, uint32_t(3)); }); });
(void)({ const Value t123885 = P15_58408; ({ const Value t123886[] = {TX(144), ({ const Value t123887[] = {TX(8533)}; call(G.shut_739, undefined, t123887, uint32_t(1)); }), listed({Value(188.0), Value(176.0), Value(172.0)})}; invoke(t123885, NM(133), SITE(78356), t123886, uint32_t(3)); }); });
(void)({ const Value t123888 = P15_58408; ({ const Value t123889[] = {({ const Value t123890[] = {TX(8534)}; call(G.shut_739, undefined, t123890, uint32_t(1)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t123888, NM(129), SITE(78357), t123889, uint32_t(2)); }); });
for (Walk t123891(listed({Value(57.2), Value(62.6), Value(65.0)})); t123891.next();) { Value y_58410 = t123891.now();
(void)({ const Value t123892 = P15_58408; ({ const Value t123893[] = {glue({TX(8535), y_58410, TX(8536)}), Value(0.25), TX(70), Value(0.4)}; invoke(t123892, NM(128), SITE(78358), t123893, uint32_t(4)); }); });
}
(void)({ const Value t123894 = P15_58408; ({ const Value t123895[] = {({ const Value t123896[] = {TX(8537)}; call(G.shut_739, undefined, t123896, uint32_t(1)); }), Value(62.0), Value(68.4), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.14)})})}; invoke(t123894, NM(135), SITE(78359), t123895, uint32_t(4)); }); });
(void)({ const Value t123897 = P15_58408; ({ const Value t123898[] = {({ const Value t123899[] = {TX(8538)}; call(G.shut_739, undefined, t123899, uint32_t(1)); }), listed({Value(46.0), Value(51.0), Value(55.0)})}; invoke(t123897, NM(129), SITE(78360), t123898, uint32_t(2)); }); });
(void)({ const Value t123900 = P15_58408; ({ const Value t123901[] = {({ const Value t123902[] = {TX(8539)}; call(G.half_737, undefined, t123902, uint32_t(1)); }), Value(41.0), Value(54.0), listed({listed({Value(0.0), listed({Value(32.0), Value(35.0), Value(38.0)})}), listed({Value(0.62), listed({Value(54.0), Value(59.0), Value(63.0)})}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)})})})}; invoke(t123900, NM(127), SITE(78361), t123901, uint32_t(4)); }); });
(void)({ const Value t123903 = P15_58408; ({ const Value t123904[] = {({ const Value t123905[] = {TX(8540)}; call(G.arch_738, undefined, t123905, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123903, NM(117), SITE(78362), t123904, uint32_t(4)); }); });
(void)({ const Value t123906 = P15_58408; ({ const Value t123907[] = {({ const Value t123908[] = {TX(8541)}; call(G.arch_738, undefined, t123908, uint32_t(1)); }), Value(1.1), listed({Value(192.0), Value(30.0), Value(28.0)}), Value(0.95)}; invoke(t123906, NM(117), SITE(78363), t123907, uint32_t(4)); }); });
(void)({ const Value t123909 = P15_58408; ({ const Value t123910[] = {({ const Value t123911[] = {TX(8542)}; call(G.arch_738, undefined, t123911, uint32_t(1)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t123909, NM(117), SITE(78364), t123910, uint32_t(4)); }); });
(void)({ const Value t123912 = P15_58408; ({ const Value t123913[] = {({ const Value t123914[] = {Value(31.0), Value(33.6), Value(12.6), Value(6.4), Value(0.8)}; call(G.box4_742, undefined, t123914, uint32_t(5)); }), TX(70), Value(0.7)}; invoke(t123912, NM(129), SITE(78365), t123913, uint32_t(3)); }); });
(void)({ const Value t123915 = P15_58408; ({ const Value t123916[] = {({ const Value t123917[] = {Value(31.6), Value(34.2), Value(11.4), Value(5.2), Value(0.5)}; call(G.box4_742, undefined, t123917, uint32_t(5)); }), listed({Value(112.0), Value(20.0), Value(20.0)})}; invoke(t123915, NM(129), SITE(78366), t123916, uint32_t(2)); }); });
(void)({ const Value t123918 = P15_58408; ({ const Value t123919[] = {({ const Value t123920[] = {TX(8543)}; call(G.half_737, undefined, t123920, uint32_t(1)); }), TX(70), Value(0.45)}; invoke(t123918, NM(116), SITE(78367), t123919, uint32_t(3)); }); });
(void)({ const Value t123921 = P15_58408; ({ const Value t123922[] = {Value(0.0), Value(35.6), Value(52.0), Value(11.0)}; invoke(t123921, NM(136), SITE(78368), t123922, uint32_t(4)); }); });
(void)({ const Value t123923 = P15_58408; ({ const Value t123924[] = {({ const Value t123925[] = {TX(8544)}; call(G.arch_738, undefined, t123925, uint32_t(1)); }), Value(0.35), TX(123), Value(0.35)}; invoke(t123923, NM(117), SITE(78369), t123924, uint32_t(4)); }); });
(void)({ const Value t123926 = P15_58408; ({ const Value t123927[] = {({ const Value t123928[] = {TX(8545)}; call(G.shut_739, undefined, t123928, uint32_t(1)); }), TX(70)}; invoke(t123926, NM(116), SITE(78370), t123927, uint32_t(2)); }); });
(void)({ const Value t123929 = P15_58408; ({ const Value t123930[] = {Value((-49.4)), Value(25.4), Value(2.7), Value(2.7), Value(false)}; invoke(t123929, NM(153), SITE(78371), t123930, uint32_t(5)); }); });
(void)({ const Value t123931 = P15_58408; ({ const Value t123932[] = {({ const Value t123933[] = {TX(8546)}; call(G.run2_740, undefined, t123933, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t123931, NM(128), SITE(78372), t123932, uint32_t(4)); }); });
return undefined;
}
// rear 26626
Value w8760(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58450 = c[0]; 
(void)({ const Value t124443 = P15_58450; ({ const Value t124444[] = {({ const Value t124445[] = {Value((-60.0)), Value(18.0), Value(120.0), Value(18.0)}; call(G.box4_742, undefined, t124445, uint32_t(4)); }), TX(70)}; invoke(t124443, NM(116), SITE(78535), t124444, uint32_t(2)); }); });
(void)({ const Value t124446 = P15_58450; ({ const Value t124447[] = {Value(73.2), Value(31.3), Value(20.6)}; invoke(t124446, NM(150), SITE(78536), t124447, uint32_t(3)); }); });
(void)({ const Value t124448 = P15_58450; ({ const Value t124449[] = {({ const Value t124450[] = {Value((-62.0)), Value(20.6), Value(40.0), Value(9.0), Value(3.0)}; call(G.box4_742, undefined, t124450, uint32_t(5)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), listed({Value(46.0), Value(48.0), Value(50.0)})}), listed({Value(1.0), listed({Value(88.0), Value(92.0), Value(95.0)})})})}; invoke(t124448, NM(127), SITE(78537), t124449, uint32_t(4)); }); });
(void)({ const Value t124451 = P15_58450; ({ const Value t124452[] = {({ const Value t124453[] = {G.E60r_770}; call(G.half_737, undefined, t124453, uint32_t(1)); })}; invoke(t124451, NM(116), SITE(78538), t124452, uint32_t(1)); }); });
(void)({ const Value t124454 = P15_58450; ({ const Value t124455[] = {({ const Value t124456[] = {G.E60r_770}; call(G.half_737, undefined, t124456, uint32_t(1)); }), Value(27.0), Value(50.0), listed({listed({Value(0.0), TX(1971), Value(0.7)}), listed({Value(1.0), TX(1971), Value(0.1)})})}; invoke(t124454, NM(127), SITE(78539), t124455, uint32_t(4)); }); });
(void)({ const Value t124457[] = {P15_58450, get(get(P15_58450, NM(171), SITE(78540)), NM(328), SITE(78541)), Value(function(w8761, "", 0, {P15_58450}, 2))}; call(G.dress2_747, undefined, t124457, uint32_t(3)); });
(void)({ const Value t124458 = P15_58450; ({ const Value t124459[] = {({ const Value t124460[] = {TX(8652)}; call(G.half_737, undefined, t124460, uint32_t(1)); }), Value(46.0), Value(49.6), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(54.0), Value(58.0), Value(61.0)})})})}; invoke(t124458, NM(127), SITE(78542), t124459, uint32_t(4)); }); });
(void)({ const Value t124461 = P15_58450; ({ const Value t124462[] = {({ const Value t124463[] = {TX(8653)}; call(G.arch_738, undefined, t124463, uint32_t(1)); }), Value(0.35), TX(123), Value(0.5)}; invoke(t124461, NM(117), SITE(78543), t124462, uint32_t(4)); }); });
(void)({ const Value t124464 = P15_58450; ({ const Value t124465[] = {({ const Value t124466[] = {TX(8654)}; call(G.half_737, undefined, t124466, uint32_t(1)); }), TX(70), Value(0.6)}; invoke(t124464, NM(116), SITE(78544), t124465, uint32_t(3)); }); });
(void)({ const Value t124467 = P15_58450; ({ const Value t124468[] = {Value(0.0), Value(41.8), Value(33.0), Value(16.4)}; invoke(t124467, NM(136), SITE(78545), t124468, uint32_t(4)); }); });
(void)({ const Value t124469 = P15_58450; ({ const Value t124470[] = {({ const Value t124471[] = {TX(8655)}; call(G.shut_739, undefined, t124471, uint32_t(1)); }), TX(70)}; invoke(t124469, NM(116), SITE(78546), t124470, uint32_t(2)); }); });
(void)({ const Value t124472 = P15_58450; ({ const Value t124473[] = {Value((-58.0)), Value(30.0), Value(3.4), Value(3.0), Value(false)}; invoke(t124472, NM(153), SITE(78547), t124473, uint32_t(5)); }); });
(void)({ const Value t124474 = P15_58450; ({ const Value t124475[] = {({ const Value t124476[] = {TX(8656)}; call(G.shut_739, undefined, t124476, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t124474, NM(129), SITE(78548), t124475, uint32_t(2)); }); });
(void)({ const Value t124477 = P15_58450; ({ const Value t124478[] = {({ const Value t124479[] = {TX(8657)}; call(G.run2_740, undefined, t124479, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t124477, NM(128), SITE(78549), t124478, uint32_t(4)); }); });
return undefined;
}
// dash 28013
Value w8833(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58738 = c[0]; 
(void)({ const Value t126287 = P15_58738; ({ const Value t126288[] = {({ const Value t126289[] = {TX(8948)}; call(G.run2_740, undefined, t126289, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t126287, NM(128), SITE(79200), t126288, uint32_t(4)); }); });
(void)({ const Value t126290 = P15_58738; ({ const Value t126291[] = {({ const Value t126292[] = {TX(8949)}; call(G.run2_740, undefined, t126292, uint32_t(1)); }), Value(1.1), TX(70), Value(0.9)}; invoke(t126290, NM(117), SITE(79201), t126291, uint32_t(4)); }); });
(void)({ const Value t126293 = P15_58738; ({ const Value t126294[] = {({ const Value t126295[] = {TX(8950)}; call(G.shut_739, undefined, t126295, uint32_t(1)); }), listed({Value(20.0), Value(23.0), Value(25.0)})}; invoke(t126293, NM(116), SITE(79202), t126294, uint32_t(2)); }); });
(void)({ const Value t126296 = P15_58738; ({ const Value t126297[] = {({ const Value t126298[] = {TX(8951)}; call(G.run2_740, undefined, t126298, uint32_t(1)); }), Value(1.3), TX(70), Value(1.0)}; invoke(t126296, NM(117), SITE(79203), t126297, uint32_t(4)); }); });
for (Walk t126299(listed({listed({Value((-8.3)), Value(8.0)}), listed({Value(8.1), Value(8.0)})})); t126299.next();) { const Value t126300 = listOf(t126299.now()); Value x_58741 = element(t126300, 0.0); Value r4_58742 = element(t126300, 1.0);
{
(void)({ const Value t126301 = P15_58738; ({ const Value t126302[] = {({ const Value t126303[] = {x_58741, Value((-26.6)), add(r4_58742, Value(0.5)), add(r4_58742, Value(0.6))}; call(G.ov4_741, undefined, t126303, uint32_t(4)); }), listed({Value(17.0), Value(19.0), Value(21.0)})}; invoke(t126301, NM(116), SITE(79204), t126302, uint32_t(2)); }); });
(void)({ const Value t126304 = P15_58738; ({ const Value t126305[] = {({ const Value t126306[] = {x_58741, Value((-26.6)), add(r4_58742, Value(0.5)), add(r4_58742, Value(0.6))}; call(G.ov4_741, undefined, t126306, uint32_t(4)); }), Value((-35.0)), Value((-18.0)), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t126304, NM(127), SITE(79205), t126305, uint32_t(4)); }); });
(void)({ const Value t126307 = P15_58738; ({ const Value t126308[] = {({ const Value t126309[] = {x_58741, Value((-26.6)), add(r4_58742, Value(0.5)), add(r4_58742, Value(0.6))}; call(G.ov4_741, undefined, t126309, uint32_t(4)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126307, NM(117), SITE(79206), t126308, uint32_t(4)); }); });
}
}
(void)({ const Value t126310 = P15_58738; ({ const Value t126311[] = {({ const Value t126312[] = {Value(12.6), Value((-74.0)), Value(7.4), Value(30.0)}; call(G.box4_742, undefined, t126312, uint32_t(4)); }), listed({Value(150.0), Value(143.0), Value(130.0)})}; invoke(t126310, NM(129), SITE(79207), t126311, uint32_t(2)); }); });
(void)({ const Value t126313[] = {P15_58738, ({ const Value t126314[] = {Value(12.6), Value((-74.0)), Value(7.4), Value(30.0)}; call(G.box4_742, undefined, t126314, uint32_t(4)); }), Value(12.6), Value(20.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.35), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.55)})})}; call(G.side22_789, undefined, t126313, uint32_t(5)); });
Value y_58739 = ({ const Value t126315[] = {TX(8952)}; call(G.half_737, undefined, t126315, uint32_t(1)); });
(void)({ const Value t126316 = P15_58738; ({ const Value t126317[] = {y_58739, listed({Value(128.0), Value(131.0), Value(131.0)})}; invoke(t126316, NM(116), SITE(79208), t126317, uint32_t(2)); }); });
(void)({ const Value t126318 = P15_58738; ({ const Value t126319[] = {y_58739, Value((-51.0)), Value((-40.0)), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(0.7), TX(92), Value(0.08)}), listed({Value(1.0), TX(92), Value(0.4)})})}; invoke(t126318, NM(127), SITE(79209), t126319, uint32_t(4)); }); });
(void)({ const Value t126320 = P15_58738; ({ const Value t126321[] = {y_58739, Value(0.45), TX(70), Value(0.8)}; invoke(t126320, NM(117), SITE(79210), t126321, uint32_t(4)); }); });
(void)({ const Value t126322 = P15_58738; ({ const Value t126323[] = {({ const Value t126324[] = {Value(16.6), Value((-45.4)), Value(3.6), Value(3.2)}; call(G.ov4_741, undefined, t126324, uint32_t(4)); }), listed({Value(172.0), Value(176.0), Value(178.0)})}; invoke(t126322, NM(129), SITE(79211), t126323, uint32_t(2)); }); });
(void)({ const Value t126325 = P15_58738; ({ const Value t126326[] = {({ const Value t126327[] = {Value(16.6), Value((-45.4)), Value(3.6), Value(3.2)}; call(G.ov4_741, undefined, t126327, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t126325, NM(128), SITE(79212), t126326, uint32_t(4)); }); });
(void)({ const Value t126328 = P15_58738; ({ const Value t126329[] = {({ const Value t126330[] = {Value(16.6), Value((-45.0)), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t126330, uint32_t(4)); }), listed({Value(42.0), Value(84.0), Value(168.0)})}; invoke(t126328, NM(129), SITE(79213), t126329, uint32_t(2)); }); });
(void)({ const Value t126331 = P15_58738; ({ const Value t126332[] = {({ const Value t126333[] = {Value(16.6), Value((-45.0)), Value(2.2), Value(1.9)}; call(G.ov4_741, undefined, t126333, uint32_t(4)); }), Value((-47.0)), Value((-43.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.35)})})}; invoke(t126331, NM(135), SITE(79214), t126332, uint32_t(4)); }); });
Value t_58740 = ({ const Value t126334[] = {TX(8953)}; call(G.half_737, undefined, t126334, uint32_t(1)); });
(void)({ const Value t126335 = P15_58738; ({ const Value t126336[] = {t_58740}; invoke(t126335, NM(116), SITE(79215), t126336, uint32_t(1)); }); });
(void)({ const Value t126337 = P15_58738; ({ const Value t126338[] = {t_58740, Value((-90.0)), Value((-50.6)), listed({listed({Value(0.0), TX(1971), Value(0.55)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(0.9), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.9)})})}; invoke(t126337, NM(127), SITE(79216), t126338, uint32_t(4)); }); });
(void)({ const Value t126339 = P15_58738; ({ const Value t126340[] = {t_58740, Value(0.45), TX(123), Value(0.7)}; invoke(t126339, NM(117), SITE(79217), t126340, uint32_t(4)); }); });
(void)({ const Value t126341 = P15_58738; ({ const Value t126342[] = {({ const Value t126343[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126343, uint32_t(4)); }), listed({Value(182.0), Value(187.0), Value(190.0)})}; invoke(t126341, NM(116), SITE(79218), t126342, uint32_t(2)); }); });
(void)({ const Value t126344 = P15_58738; ({ const Value t126345[] = {({ const Value t126346[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126346, uint32_t(4)); }), Value((-68.0)), Value((-56.8)), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t126344, NM(127), SITE(79219), t126345, uint32_t(4)); }); });
(void)({ const Value t126347 = P15_58738; ({ const Value t126348[] = {({ const Value t126349[] = {Value(0.0), Value((-62.4)), Value(7.4), Value(5.6)}; call(G.ov4_741, undefined, t126349, uint32_t(4)); }), Value(0.4), TX(70), Value(0.7)}; invoke(t126347, NM(117), SITE(79220), t126348, uint32_t(4)); }); });
(void)({ const Value t126350 = P15_58738; ({ const Value t126351[] = {({ const Value t126352[] = {Value(0.0), Value((-62.4)), Value(5.0), Value(3.7)}; call(G.ov4_741, undefined, t126352, uint32_t(4)); }), Value(0.35), TX(70), Value(0.4)}; invoke(t126350, NM(117), SITE(79221), t126351, uint32_t(4)); }); });
(void)({ const Value t126353 = P15_58738; ({ const Value t126354[] = {({ const Value t126355[] = {Value(0.0), Value((-62.4)), Value(1.5), Value(1.1)}; call(G.ov4_741, undefined, t126355, uint32_t(4)); }), TX(70), Value(0.7)}; invoke(t126353, NM(116), SITE(79222), t126354, uint32_t(3)); }); });
return undefined;
}
// g 29026
Value f8881(double d_58992) { Globals& G = *now_; 
return ({ const Value t127951[] = {glue({TX(122), Value((53.4 + d_58992)), TX(9279), Value((54.0 + d_58992)), TX(9280), Value((54.6 + d_58992)), TX(67), Value((61.0 - d_58992)), TX(9281), Value((62.4 - d_58992)), TX(9282), Value((64.6 - d_58992)), TX(1), Value((76.0 - d_58992)), TX(9283), Value((78.0 - d_58992)), TX(9079), Value((78.8 - d_58992)), TX(160), Value((78.9 - d_58992))})}; call(G.sym_803, undefined, t127951, uint32_t(1)); });
}
// dim15 29622
Value f8906(Value d_59129, double y02_59130, double y12_59131, Value s2_59132, Value b_59133, Value P15_59118) { 
return ({ const Value t128979 = P15_59118; const Value t128980 = element(t128979, (truthy(b_59133) ? TX(8891) : TX(199))); ({ const Value t128981[] = {d_59129, Value(y02_59130), Value(y12_59131), ({ const Value t128982 = s2_59132; ({ const Value t128983[] = {Value(function(w8907, "", 1, {}, 2))}; invoke(t128982, NM(16), SITE(80265), t128983, uint32_t(1)); }); })}; call(t128980, t128979, t128981, uint32_t(4)); }); });
}
// bonnet 31085
Value w8976(const Call& c) { (void)c;     Value P15_59522 = c[0]; 
Value d_59523 = TX(9986);
(void)({ const Value t131433 = P15_59522; ({ const Value t131434[] = {d_59523, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), TX(281)}), listed({Value(0.7), TX(120)}), listed({Value(1.0), TX(113)})})}; invoke(t131433, NM(127), SITE(81207), t131434, uint32_t(4)); }); });
(void)({ const Value t131435 = P15_59522; ({ const Value t131436[] = {TX(9987), Value(0.6), TX(113), Value(0.5)}; invoke(t131435, NM(117), SITE(81208), t131436, uint32_t(4)); }); });
(void)({ const Value t131437 = P15_59522; ({ const Value t131438[] = {TX(9988), Value(0.6), TX(113), Value(0.5)}; invoke(t131437, NM(117), SITE(81209), t131438, uint32_t(4)); }); });
return undefined;
}
// front 34927
Value w9121(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60518 = c[0]; 
(void)({ const Value t138340 = P15_60518; ({ const Value t138341[] = {Value(76.0), Value(35.0), Value(32.0)}; invoke(t138340, NM(150), SITE(83772), t138341, uint32_t(3)); }); });
if (!truthy(get(get(P15_60518, NM(171), SITE(83773)), NM(1185), SITE(83774)))) {
{
(void)({ const Value t138342 = P15_60518; ({ const Value t138343[] = {({ const Value t138344[] = {TX(11272)}; call(G.run2_740, undefined, t138344, uint32_t(1)); }), Value(2.9), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(1.0)}; invoke(t138342, NM(117), SITE(83775), t138343, uint32_t(4)); }); });
(void)({ const Value t138345 = P15_60518; ({ const Value t138346[] = {({ const Value t138347[] = {TX(11273)}; call(G.run2_740, undefined, t138347, uint32_t(1)); }), Value(0.9), TX(92), Value(0.75)}; invoke(t138345, NM(117), SITE(83776), t138346, uint32_t(4)); }); });
}
}
Value B14_60519 = ({ const Value t138348[] = {G.E44_915}; call(G.half_737, undefined, t138348, uint32_t(1)); });
(void)({ const Value t138349 = P15_60518; ({ const Value t138350[] = {B14_60519, TX(120)}; invoke(t138349, NM(116), SITE(83777), t138350, uint32_t(2)); }); });
(void)({ const Value t138351 = P15_60518; ({ const Value t138352[] = {B14_60519, Value(11.0), Value(63.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.5), TX(70), Value(0.1)}), listed({Value(0.8), TX(92), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138351, NM(127), SITE(83778), t138352, uint32_t(4)); }); });
(void)({ const Value t138353 = P15_60518; ({ const Value t138354[] = {B14_60519, Value((-37.0)), Value(37.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.2), TX(70), Value(0.0)}), listed({Value(0.8), TX(70), Value(0.0)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t138353, NM(131), SITE(83779), t138354, uint32_t(4)); }); });
(void)({ const Value t138355 = P15_60518; ({ const Value t138356[] = {({ const Value t138357[] = {TX(11291)}; call(G.half_737, undefined, t138357, uint32_t(1)); }), listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t138355, NM(116), SITE(83780), t138356, uint32_t(2)); }); });
if (!truthy(get(get(P15_60518, NM(171), SITE(83781)), NM(172), SITE(83782)))) {
{
(void)({ const Value t138358 = P15_60518; ({ const Value t138359[] = {({ const Value t138360[] = {TX(11292)}; call(G.half_737, undefined, t138360, uint32_t(1)); }), ({ const Value t138361[] = {P15_60518}; call(G.CLOTH_920, undefined, t138361, uint32_t(1)); })}; invoke(t138358, NM(116), SITE(83783), t138359, uint32_t(2)); }); });
Value H7_60524 = ({ const Value t138362[] = {TX(11293)}; call(G.half_737, undefined, t138362, uint32_t(1)); });
(void)({ const Value t138363 = P15_60518; ({ const Value t138364[] = {H7_60524, G.HELM2_919}; invoke(t138363, NM(116), SITE(83784), t138364, uint32_t(2)); }); });
(void)({ const Value t138365 = P15_60518; ({ const Value t138366[] = {H7_60524, Value(57.0), Value(83.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138365, NM(127), SITE(83785), t138366, uint32_t(4)); }); });
(void)({ const Value t138367 = P15_60518; ({ const Value t138368[] = {({ const Value t138369[] = {TX(11294)}; call(G.half_737, undefined, t138369, uint32_t(1)); }), listed({Value(176.0), Value(138.0), Value(116.0)})}; invoke(t138367, NM(116), SITE(83786), t138368, uint32_t(2)); }); });
(void)({ const Value t138370 = P15_60518; ({ const Value t138371[] = {({ const Value t138372[] = {TX(11295)}; call(G.half_737, undefined, t138372, uint32_t(1)); }), listed({Value(28.0), Value(34.0), Value(40.0)})}; invoke(t138370, NM(116), SITE(83787), t138371, uint32_t(2)); }); });
(void)({ const Value t138373 = P15_60518; ({ const Value t138374[] = {({ const Value t138375[] = {TX(11295)}; call(G.half_737, undefined, t138375, uint32_t(1)); }), Value(66.0), Value(73.0), listed({listed({Value(0.0), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138373, NM(127), SITE(83788), t138374, uint32_t(4)); }); });
(void)({ const Value t138376 = P15_60518; ({ const Value t138377[] = {({ const Value t138378[] = {TX(11296)}; call(G.half_737, undefined, t138378, uint32_t(1)); }), G.HELM2_919}; invoke(t138376, NM(116), SITE(83789), t138377, uint32_t(2)); }); });
(void)({ const Value t138379 = P15_60518; ({ const Value t138380[] = {({ const Value t138381[] = {TX(11296)}; call(G.half_737, undefined, t138381, uint32_t(1)); }), Value(70.0), Value(77.4), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138379, NM(127), SITE(83790), t138380, uint32_t(4)); }); });
}
}
Value W9_60520 = ({ const Value t138382[] = {TX(11297)}; call(G.half_737, undefined, t138382, uint32_t(1)); });
(void)({ const Value t138383 = P15_60518; ({ const Value t138384[] = {W9_60520, listed({Value(190.0), Value(204.0), Value(206.0)}), Value(0.2)}; invoke(t138383, NM(116), SITE(83791), t138384, uint32_t(3)); }); });
(void)({ const Value t138385 = P15_60518; ({ const Value t138386[] = {W9_60520, Value(53.0), Value(70.0), listed({listed({Value(0.0), TX(92), Value(0.02)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t138385, NM(127), SITE(83792), t138386, uint32_t(4)); }); });
(void)({ const Value t138387 = P15_60518; ({ const Value t138388[] = {({ const Value t138389[] = {TX(11298)}; call(G.run2_740, undefined, t138389, uint32_t(1)); }), Value(0.7), listed({Value(226.0), Value(234.0), Value(236.0)}), Value(0.75)}; invoke(t138387, NM(117), SITE(83793), t138388, uint32_t(4)); }); });
for (Walk t138390(listed({Value(1.0), Value((-1.0))})); t138390.next();) { Value s2_60525 = t138390.now();
{
(void)({ const Value t138391 = P15_60518; ({ const Value t138392[] = {glue({TX(89), Value((num(s2_60525) * 27.0)), TX(7045), Value((num(s2_60525) * 31.0)), TX(9888)}), Value(1.0), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t138391, NM(117), SITE(83794), t138392, uint32_t(4)); }); });
(void)({ const Value t138393 = P15_60518; ({ const Value t138394[] = {({ const Value t138395[] = {Value((num(s2_60525) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138395, uint32_t(4)); }), listed({Value(196.0), Value(203.0), Value(207.0)})}; invoke(t138393, NM(116), SITE(83795), t138394, uint32_t(2)); }); });
(void)({ const Value t138396 = P15_60518; ({ const Value t138397[] = {({ const Value t138398[] = {Value((num(s2_60525) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138398, uint32_t(4)); }), Value(59.6), Value(69.2), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.7)})})}; invoke(t138396, NM(127), SITE(83796), t138397, uint32_t(4)); }); });
(void)({ const Value t138399 = P15_60518; ({ const Value t138400[] = {({ const Value t138401[] = {Value((num(s2_60525) * 32.0)), Value(64.4), Value(5.2), Value(4.8)}; call(G.ov4_741, undefined, t138401, uint32_t(4)); }), Value(0.35), TX(70), Value(0.6)}; invoke(t138399, NM(117), SITE(83797), t138400, uint32_t(4)); }); });
}
}
for (Walk t138402(listed({Value(1.0), Value((-1.0))})); t138402.next();) { Value s2_60526 = t138402.now();
{
(void)({ const Value t138403[] = {P15_60518, Value((num(s2_60526) * 24.0)), Value(45.0), Value((num(s2_60526) * 62.0)), Value(44.6), Value(4.6)}; call(G.rod2_917, undefined, t138403, uint32_t(6)); });
(void)({ const Value t138404[] = {P15_60518, Value((num(s2_60526) * 22.0)), Value(18.0), Value((num(s2_60526) * 62.0)), Value(15.0), Value(1.9)}; call(G.rod2_917, undefined, t138404, uint32_t(6)); });
(void)({ const Value t138405[] = {P15_60518, Value((num(s2_60526) * 24.0)), Value(27.0), Value((num(s2_60526) * 62.0)), Value(17.0), Value(1.5)}; call(G.rod2_917, undefined, t138405, uint32_t(6)); });
(void)({ const Value t138406[] = {P15_60518, Value((num(s2_60526) * 24.0)), Value(34.0), Value((num(s2_60526) * 62.0)), Value(31.0), Value(1.4)}; call(G.rod2_917, undefined, t138406, uint32_t(6)); });
}
}
Value N8_60521 = ({ const Value t138407[] = {TX(11299)}; call(G.half_737, undefined, t138407, uint32_t(1)); });
(void)({ const Value t138408 = P15_60518; ({ const Value t138409[] = {N8_60521, TX(120)}; invoke(t138408, NM(116), SITE(83798), t138409, uint32_t(2)); }); });
(void)({ const Value t138410 = P15_60518; ({ const Value t138411[] = {N8_60521, Value(12.0), Value(57.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(70), Value(0.08)}), listed({Value(0.7), TX(92), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.3)})})}; invoke(t138410, NM(127), SITE(83799), t138411, uint32_t(4)); }); });
(void)({ const Value t138412 = P15_60518; ({ const Value t138413[] = {N8_60521, Value((-27.6)), Value(27.6), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.16), TX(70), Value(0.1)}), listed({Value(0.32), TX(92), Value(0.14)}), listed({Value(0.5), TX(92), Value(0.0)}), listed({Value(0.68), TX(92), Value(0.14)}), listed({Value(0.84), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.4)})})}; invoke(t138412, NM(131), SITE(83800), t138413, uint32_t(4)); }); });
(void)({ const Value t138414 = P15_60518; ({ const Value t138415[] = {N8_60521, Value(0.3), TX(70), Value(0.5)}; invoke(t138414, NM(117), SITE(83801), t138415, uint32_t(4)); }); });
(void)({ const Value t138416 = P15_60518; ({ const Value t138417[] = {({ const Value t138418[] = {TX(11300)}; call(G.half_737, undefined, t138418, uint32_t(1)); }), ({ const Value t138419[] = {P15_60518}; call(G.T44_916, undefined, t138419, uint32_t(1)); })}; invoke(t138416, NM(116), SITE(83802), t138417, uint32_t(2)); }); });
(void)({ const Value t138420 = P15_60518; ({ const Value t138421[] = {({ const Value t138422[] = {TX(11301)}; call(G.half_737, undefined, t138422, uint32_t(1)); }), listed({Value(226.0), Value(229.0), Value(229.0)})}; invoke(t138420, NM(116), SITE(83803), t138421, uint32_t(2)); }); });
Value L5_60522 = ({ const Value t138423[] = {TX(11302)}; call(G.half_737, undefined, t138423, uint32_t(1)); });
(void)({ const Value t138424 = P15_60518; ({ const Value t138425[] = {L5_60522, ({ const Value t138426[] = {P15_60518}; call(G.T44_916, undefined, t138426, uint32_t(1)); })}; invoke(t138424, NM(116), SITE(83804), t138425, uint32_t(2)); }); });
(void)({ const Value t138427 = P15_60518; ({ const Value t138428[] = {L5_60522, Value(12.0), Value(33.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.5), TX(70), Value(0.05)}), listed({Value(1.0), TX(92), Value(0.25)})})}; invoke(t138427, NM(127), SITE(83805), t138428, uint32_t(4)); }); });
(void)({ const Value t138429 = P15_60518; ({ const Value t138430[] = {L5_60522, Value(0.3), TX(70), Value(0.5)}; invoke(t138429, NM(117), SITE(83806), t138430, uint32_t(4)); }); });
Value M7_60523 = ({ const Value t138431[] = {TX(11303)}; call(G.half_737, undefined, t138431, uint32_t(1)); });
(void)({ const Value t138432 = P15_60518; ({ const Value t138433[] = {M7_60523, listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t138432, NM(116), SITE(83807), t138433, uint32_t(2)); }); });
(void)({ const Value t138434 = P15_60518; ({ const Value t138435[] = {M7_60523, Value(15.0), Value(30.0), listed({listed({Value(0.0), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.8)}), listed({Value(0.6), TX(70), Value(0.6)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t138434, NM(127), SITE(83808), t138435, uint32_t(4)); }); });
{ double x_60527 = (-18.0);
for (; (x_60527 <= 18.0); (void)(x_60527 = (x_60527 + 3.0))) {
(void)({ const Value t138437 = P15_60518; ({ const Value t138438[] = {glue({TX(89), Value(x_60527), TX(11304)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.5)}; invoke(t138437, NM(117), SITE(83809), t138438, uint32_t(4)); }); });
} }
(void)({ const Value t138439 = P15_60518; ({ const Value t138440[] = {Value(76.2), Value(30.3), Value(25.0)}; invoke(t138439, NM(150), SITE(83810), t138440, uint32_t(3)); }); });
(void)({ const Value t138441 = P15_60518; ({ const Value t138442[] = {({ const Value t138443[] = {Value(63.7), Value(0.0), Value(25.0), Value(60.6), Value(5.0)}; call(G.box4_742, undefined, t138443, uint32_t(5)); }), Value(0.0), Value(60.6), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(109.0)}), Value(0.4)})})}; invoke(t138441, NM(135), SITE(83811), t138442, uint32_t(4)); }); });
{ double y_60528 = 5.0;
for (; (y_60528 < 58.0); (void)(y_60528 = (y_60528 + 4.2))) {
for (Walk t138445(listed({Value(67.6), Value(76.0)})); t138445.next();) { Value x_60529 = t138445.now();
(void)({ const Value t138446 = P15_60518; ({ const Value t138447[] = {glue({TX(89), x_60529, TX(1), Value(y_60528), TX(11290)}), Value(0.7), TX(70), Value(0.75)}; invoke(t138446, NM(128), SITE(83812), t138447, uint32_t(4)); }); });
}
} }
return undefined;
}
// draw 35483
Value w9189(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60904 = c[0]; Value L5_60905 = c[1]; Value X_60906 = c[2]; 
const Value t139330 = listOf(({ const Value t139329[] = {P15_60904, L5_60905, X_60906, made(SHAPE(1477), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap_926, undefined, t139329, uint32_t(4)); })); Value x_60907 = element(t139330, 0.0); Value y_60908 = element(t139330, 1.0);
(void)({ const Value t139331[] = {P15_60904, ({ const Value t139332[] = {Value((num(x_60907) * 0.66)), Value(0.0), Value((num(x_60907) * 0.7)), Value((num(y_60908) - 3.0)), Value(3.0)}; call(G.between_937, undefined, t139332, uint32_t(5)); }), Value(0.0), y_60908, Value(0.08)}; call(G.raise_929, undefined, t139331, uint32_t(5)); });
(void)({ const Value t139333[] = {P15_60904, ({ const Value t139334[] = {Value((num(x_60907) * 0.66)), Value(0.0), Value((num(x_60907) * 0.7)), Value((num(y_60908) - 3.0)), Value(3.0)}; call(G.two3_935, undefined, t139334, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_928, undefined, t139333, uint32_t(4)); });
(void)({ const Value t139335[] = {P15_60904, Value((num(({ const Value t139336[] = {Value(4.0)}; call(X_60906, undefined, t139336, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t139337[] = {Value((num(L5_60905) - 30.0))}; call(X_60906, undefined, t139337, uint32_t(1)); })) * 0.84)), Value(0.0), add(L5_60905, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(1473), {Value(3.0)})}; call(G.wing2_924, undefined, t139335, uint32_t(8)); });
(void)({ const Value t139338[] = {P15_60904, listed({listed({Value(25.4), Value((num(L5_60905) * 0.34))}), listed({Value(36.6), Value((num(L5_60905) * 0.34))}), listed({Value(33.4), Value((num(L5_60905) * 0.385))}), listed({Value(31.6), Value((num(L5_60905) * 0.46))}), listed({Value(30.4), Value((num(L5_60905) * 0.46))}), listed({Value(28.6), Value((num(L5_60905) * 0.385))})}), made(SHAPE(1500), {Value(0.75), Value(1.4)})}; call(G.hole3_930, undefined, t139338, uint32_t(3)); });
Value q2_60909 = ({ const Value t139339[] = {Value((num(L5_60905) - 36.0))}; call(X_60906, undefined, t139339, uint32_t(1)); });
(void)({ const Value t139340[] = {P15_60904, Value((num(q2_60909) * 0.66)), Value((num(q2_60909) * 0.94)), Value((num(L5_60905) - 64.0)), Value((num(L5_60905) - 38.0))}; call(G.lid3_933, undefined, t139340, uint32_t(5)); });
return undefined;
}
// function 35756
Value w9249(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value a2_61189 = c.fn->held_()[0];  Value p_61191 = c[0]; Value i_61192 = c[1]; 
return listed({Value(({ Value t139880 = element(p_61191, 0.0); (num(t139880) * num(get(self, NM(103), SITE(84185)))); })), element(p_61191, 1.0), Value((equal(i_61192, Value(0.0)) || equal(i_61192, Value((num(lengthOf(a2_61189, SITE(84186))) - 1.0)))))});
}
// door 36008
Value w9270(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61297 = c[0]; 
(void)({ const Value t140207 = D11_61297; ({ const Value t140208[] = {({ const Value t140209 = D11_61297; ({ const Value t140210[] = {Value(0.0), Value(60.0)}; invoke(t140209, NM(1266), SITE(84380), t140210, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.7), TX(70), Value(0.46)}), listed({Value(1.0), TX(70), Value(0.1)})})}; invoke(t140207, NM(127), SITE(84381), t140208, uint32_t(2)); }); });
Value I2_61298 = TX(11362);
(void)({ const Value t140211 = D11_61297; ({ const Value t140212[] = {I2_61298, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t140211, NM(116), SITE(84382), t140212, uint32_t(2)); }); });
(void)({ const Value t140213 = D11_61297; ({ const Value t140214[] = {I2_61298, listed({listed({Value(0.0), TX(70), Value(0.74)}), listed({Value(0.6), TX(70), Value(0.4)}), listed({Value(1.0), TX(70), Value(0.04)})})}; invoke(t140213, NM(127), SITE(84383), t140214, uint32_t(2)); }); });
(void)({ const Value t140215 = D11_61297; ({ const Value t140216[] = {I2_61298, Value(0.5), TX(70), Value(0.8)}; invoke(t140215, NM(48), SITE(84384), t140216, uint32_t(4)); }); });
(void)({ const Value t140217 = D11_61297; ({ const Value t140218[] = {TX(11363), Value(0.5), TX(70), Value(0.7)}; invoke(t140217, NM(117), SITE(84385), t140218, uint32_t(4)); }); });
(void)({ const Value t140219 = D11_61297; ({ const Value t140220[] = {TX(11364), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t140219, NM(117), SITE(84386), t140220, uint32_t(4)); }); });
(void)({ const Value t140221 = D11_61297; ({ const Value t140222[] = {({ const Value t140223 = D11_61297; ({ const Value t140224[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t140223, NM(15), SITE(84387), t140224, uint32_t(3)); }); }), TX(128), Value(1.0), Value(1.0)}; invoke(t140221, NM(116), SITE(84388), t140222, uint32_t(4)); }); });
(void)({ const Value t140225 = D11_61297; ({ const Value t140226[] = {TX(11365), Value(1.3), TX(128), Value(1.0), Value(2.5)}; invoke(t140225, NM(117), SITE(84389), t140226, uint32_t(5)); }); });
(void)({ const Value t140227[] = {D11_61297, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_953, undefined, t140227, uint32_t(5)); });
(void)({ const Value t140228 = D11_61297; ({ const Value t140229[] = {TX(11366), Value(1.6), TX(70), Value(1.0), Value(4.0)}; invoke(t140228, NM(117), SITE(84390), t140229, uint32_t(5)); }); });
(void)({ const Value t140230 = D11_61297; ({ const Value t140231[] = {({ const Value t140232 = D11_61297; ({ const Value t140233[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t140232, NM(476), SITE(84391), t140233, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t140230, NM(116), SITE(84392), t140231, uint32_t(2)); }); });
(void)({ const Value t140234 = D11_61297; ({ const Value t140235[] = {TX(11367), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t140234, NM(117), SITE(84393), t140235, uint32_t(4)); }); });
return undefined;
}
// za 37615
Value w9380(const Call& c) { (void)c;     Value p_61670 = c[0]; 
return ({ const Value t142050 = Value((num(p_61670) * 15.7)); ({ const Value t142051[] = {Value(2.0)}; invoke(t142050, NM(437), SITE(85279), t142051, uint32_t(1)); }); });
}
// parts5 38735
Value f9486(Value p_62065, double d0_62066, double d1_62067, Value fn_62068) { 
if (!truthy(get(p_62065, NM(1932), SITE(85742)))) {
(void)({ const Value t142697[] = {get(p_62065, NM(60), SITE(85743)), get(p_62065, NM(129), SITE(85744)), Value(d0_62066), Value(d1_62067)}; call(fn_62068, undefined, t142697, uint32_t(4)); });
} else {
{
(void)({ const Value t142698[] = {get(p_62065, NM(60), SITE(85745)), Value((num(get(p_62065, NM(1932), SITE(85746))) - 0.7)), Value(d0_62066), Value(d1_62067)}; call(fn_62068, undefined, t142698, uint32_t(4)); });
(void)({ const Value t142699[] = {add(get(p_62065, NM(1932), SITE(85747)), Value(0.7)), get(p_62065, NM(129), SITE(85748)), Value(d0_62066), Value(d1_62067)}; call(fn_62068, undefined, t142699, uint32_t(4)); });
}
}
return undefined;
}
// frac 38895
Value w9507(const Call& c) { (void)c;     Value x_62201 = c[0]; 
return Value((num(x_62201) - std::floor(num(x_62201))));
}
// function 43131
Value w9872(const Call& c) { (void)c;   const Value P15_63969 = c.fn->held_()[0]; const Value green5_63979 = c.fn->held_()[1]; const Value foot8_63976 = c.fn->held_()[2]; const Value T6_63968 = c.fn->held_()[3]; const Value K2_63966 = c.fn->held_()[4]; const double peak3_63972 = num(c.fn->held_()[5]); const double W9_63971 = num(c.fn->held_()[6]); const Value i_63967 = c.fn->held_()[7]; const double h4_63970 = num(c.fn->held_()[8]);   
(void)({ const Value t147329 = P15_63969; ({ const Value t147330[] = {({ Arr* t147331 = array(2); spread(t147331, f9869(green5_63979, 72.0, peak3_63972, W9_63971)); spread(t147331, foot8_63976); Value{t147331}; }), get(T6_63968, NM(1405), SITE(88871)), Value(false)}; invoke(t147329, NM(562), SITE(88872), t147330, uint32_t(3)); }); });
for (Walk t147332(listed({listed({Value(0.42), Value(0.9), Value(13.0), Value(0.34)}), listed({Value(0.1), Value(0.56), Value(14.0), Value(0.46)})})); t147332.next();) { const Value t147333 = listOf(t147332.now()); Value lo_64012 = element(t147333, 0.0); Value hi_64013 = element(t147333, 1.0); Value k_64014 = element(t147333, 2.0); Value q2_64015 = element(t147333, 3.0);
{
Value top4_64016 = f9870(lo_64012, hi_64013, k_64014, green5_63979, i_63967, K2_63966, P15_63969, h4_63970, peak3_63972, W9_63971); Value low9_64017 = ({ double t147334 = (num(lo_64012) - 0.3); double t147335 = (num(hi_64013) - 0.42); f9870(Value(t147334), Value(t147335), add(k_64014, Value(4.0)), green5_63979, i_63967, K2_63966, P15_63969, h4_63970, peak3_63972, W9_63971); }); Value tips_64018 = f9869(Value(function(w9873, "", 2, {top4_64016, T6_63968, k_64014, Value(peak3_63972), Value(W9_63971), Value(h4_63970), i_63967, K2_63966, P15_63969}, 2)), 110.0, peak3_63972, W9_63971);
(void)({ const Value t147336 = P15_63969; ({ const Value t147337[] = {({ Arr* t147338 = array(2); spread(t147338, tips_64018); spread(t147338, ({ const Value t147339 = f9869(low9_64017, 40.0, peak3_63972, W9_63971); invoke(t147339, NM(59), SITE(88873), nullptr, uint32_t(0)); })); Value{t147338}; })}; invoke(t147336, NM(314), SITE(88874), t147337, uint32_t(1)); }); });
(void)({ Value t147343 = get(P15_63969, NM(186), SITE(88876)); ({ const Value t147342 = ({ const Value t147340 = K2_63966; ({ const Value t147341[] = {listed({Value(22.0), Value(40.0), Value(30.0)}), add(q2_64015, Value(0.1))}; invoke(t147340, NM(555), SITE(88875), t147341, uint32_t(2)); }); }); set(t147343, NM(27), t147342, SITE(88877)); t147342; }); });
(void)({ const Value t147344 = get(P15_63969, NM(186), SITE(88878)); invoke(t147344, NM(204), SITE(88879), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t147345 = P15_63969; ({ const Value t147346[] = {({ Arr* t147347 = array(3); spread(t147347, ({ const Value t147348 = f9869(green5_63979, 72.0, peak3_63972, W9_63971); ({ const Value t147349[] = {Value(function(w9874, "", 1, {Value(peak3_63972)}, 2))}; invoke(t147348, NM(70), SITE(88880), t147349, uint32_t(1)); }); })); t147347->push(listed({Value((peak3_63972 + W9_63971)), Value((f9862(Value((peak3_63972 + W9_63971)), K2_63966, i_63967, P15_63969) - 1.0))})); t147347->push(listed({Value((peak3_63972 + 60.0)), Value((f9862(Value((peak3_63972 + 60.0)), K2_63966, i_63967, P15_63969) - 1.0))})); Value{t147347}; }), Value(0.14)}; invoke(t147345, NM(215), SITE(88881), t147346, uint32_t(2)); }); });
return undefined;
}
// pil 45330
Value f10002(double a2_65042, double w_65043, double h4_65044, double s2_65045, Value P15_65039, Value rock3_65040, Value K2_65036) { Globals& G = *now_; 
Value l_65046 = listed({listed({Value((a2_65042 - (w_65043 * 0.55))), Value((-10.0))})}); double n3_65047 = 7.0;
{ double e_65049 = 0.0;
for (; (e_65049 <= n3_65047); (e_65049 = (e_65049 + 1.0))) {
(void)({ const Value t150524 = l_65046; ({ const Value t150525[] = {listed({Value((a2_65042 - (w_65043 * (0.42 + (0.1 * num(({ const Value t150526[] = {Value(s2_65045), Value(e_65049)}; call(G.hash_268, undefined, t150526, uint32_t(2)); }))))))), Value(((h4_65044 * e_65049) / n3_65047))})}; invoke(t150524, NM(2), SITE(91087), t150525, uint32_t(1)); }); });
} }
(void)({ const Value t150527 = l_65046; ({ const Value t150528[] = {listed({Value((a2_65042 - (w_65043 * 0.28))), Value((h4_65044 + 2.0))}), listed({Value((a2_65042 + (w_65043 * 0.2))), Value((h4_65044 + 3.0))})}; invoke(t150527, NM(2), SITE(91088), t150528, uint32_t(2)); }); });
{ double e_65050 = n3_65047;
for (; (e_65050 >= 0.0); (e_65050 = (e_65050 - 1.0))) {
(void)({ const Value t150530 = l_65046; ({ const Value t150531[] = {listed({Value((a2_65042 + (w_65043 * (0.4 + (0.12 * num(({ const Value t150532[] = {Value(s2_65045), Value(e_65050), Value(1.0)}; call(G.hash_268, undefined, t150532, uint32_t(3)); }))))))), Value(((h4_65044 * e_65050) / n3_65047))})}; invoke(t150530, NM(2), SITE(91089), t150531, uint32_t(1)); }); });
} }
(void)({ const Value t150533 = l_65046; ({ const Value t150534[] = {listed({Value((a2_65042 + (w_65043 * 0.6))), Value((-10.0))})}; invoke(t150533, NM(2), SITE(91090), t150534, uint32_t(1)); }); });
(void)({ const Value t150535 = P15_65039; ({ const Value t150536[] = {l_65046, rock3_65040}; invoke(t150535, NM(562), SITE(91091), t150536, uint32_t(2)); }); });
Value q2_65048 = Value(array());
{ double e_65051 = 1.0;
for (; (e_65051 < 6.0); (e_65051 = (e_65051 + 1.0))) {
(void)({ const Value t150538 = q2_65048; ({ const Value t150539[] = {listed({listed({Value((a2_65042 - (w_65043 * 0.42))), Value(((h4_65044 * e_65051) / 6.0))}), listed({Value((a2_65042 + (w_65043 * (0.1 + (0.3 * num(({ const Value t150540[] = {Value(s2_65045), Value(e_65051), Value(2.0)}; call(G.hash_268, undefined, t150540, uint32_t(3)); }))))))), Value((((h4_65044 * e_65051) / 6.0) + 0.6))})})}; invoke(t150538, NM(2), SITE(91092), t150539, uint32_t(1)); }); });
} }
for (Walk t150541(listed({Value((-0.12)), Value(0.16)})); t150541.next();) { Value u_65052 = t150541.now();
(void)({ const Value t150542 = q2_65048; ({ const Value t150543[] = {listed({listed({Value((a2_65042 + (w_65043 * num(u_65052)))), Value((h4_65044 * 0.96))}), listed({Value((a2_65042 + ((w_65043 * num(u_65052)) * 1.2))), Value((h4_65044 * 0.2))})})}; invoke(t150542, NM(2), SITE(91093), t150543, uint32_t(1)); }); });
}
(void)({ const Value t150544 = P15_65039; ({ const Value t150545[] = {q2_65048, ({ const Value t150546 = K2_65036; ({ const Value t150547[] = {G.BLACK3_1158, Value(0.3)}; invoke(t150546, NM(555), SITE(91094), t150547, uint32_t(2)); }); }), Value(0.8)}; invoke(t150544, NM(210), SITE(91095), t150545, uint32_t(3)); }); });
(void)({ const Value t150548 = P15_65039; ({ const Value t150549[] = {listed({listed({Value((a2_65042 + (w_65043 * 0.16))), Value((h4_65044 + 2.0))}), listed({Value((a2_65042 + (w_65043 * 0.4))), Value(h4_65044)}), listed({Value((a2_65042 + (w_65043 * 0.5))), Value(0.0)}), listed({Value((a2_65042 + (w_65043 * 0.2))), Value(0.0)})}), Value(0.16)}; invoke(t150548, NM(215), SITE(91096), t150549, uint32_t(2)); }); });
(void)({ const Value t150550 = P15_65039; ({ const Value t150551[] = {Value((a2_65042 - (w_65043 * 0.1))), Value((h4_65044 + 1.0)), Value(7.0), TX(537), Value(double(i32(s2_65045) & i32(3.0)))}; invoke(t150550, NM(574), SITE(91097), t150551, uint32_t(5)); }); });
return undefined;
}
// brickchurch 45486
Value w10011(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65128 = c[0]; Value i_65129 = c[1]; Value T6_65130 = c[2]; 
Value P15_65131 = f477(K2_65128, T6_65130, made(SHAPE(1561), {Value(1.0), Value((less(({ const Value t150795 = T6_65130; ({ const Value t150796[] = {Value(1.0)}; invoke(t150795, NM(61), SITE(91242), t150796, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_65132 = ({ Value t150799 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t150799, double(i32((num(({ const Value t150797 = T6_65130; ({ const Value t150798[] = {Value(2.0)}; invoke(t150797, NM(61), SITE(91243), t150798, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_65133 = (34.0 + (14.0 * num(({ const Value t150800 = T6_65130; ({ const Value t150801[] = {Value(3.0)}; invoke(t150800, NM(61), SITE(91244), t150801, uint32_t(1)); }); }))));
(void)({ const Value t150802 = P15_65131; ({ const Value t150803[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_65132, G.TILE_1161, Value(0.0)}; invoke(t150802, NM(282), SITE(91245), t150803, uint32_t(8)); }); });
{ double e_65134 = 0.0;
for (; (e_65134 < 7.0); (e_65134 = (e_65134 + 1.0))) {
(void)({ const Value t150805 = P15_65131; ({ const Value t150806[] = {Value((10.0 + (e_65134 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T6_65130, NM(302), SITE(91246)), Value(1.0), 1))}; invoke(t150805, NM(476), SITE(91247), t150806, uint32_t(6)); }); });
} }
(void)({ const Value t150807 = P15_65131; ({ const Value t150808[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_65129, NM(492), SITE(91248)), made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t150807, NM(569), SITE(91249), t150808, uint32_t(10)); }); });
(void)({ const Value t150809 = P15_65131; ({ const Value t150810[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_65133), b_65132}; invoke(t150809, NM(476), SITE(91250), t150810, uint32_t(5)); }); });
for (Walk t150811(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t150811.next();) { const Value t150812 = listOf(t150811.now()); Value u_65135 = element(t150812, 0.0); Value n3_65136 = element(t150812, 1.0); Value d_65137 = element(t150812, 2.0); Value w_65138 = element(t150812, 3.0); Value hh_65139 = element(t150812, 4.0);
(void)({ const Value t150813 = P15_65131; ({ const Value t150814[] = {Value((-0.6)), Value((h4_65133 * num(u_65135))), n3_65136, Value(1.0), d_65137, Value(0.0), w_65138, hh_65139, add(get(i_65129, NM(492), SITE(91251)), Value(3.0)), made(SHAPE(1567), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t150813, NM(569), SITE(91252), t150814, uint32_t(10)); }); });
}
if (less(({ const Value t150815 = T6_65130; ({ const Value t150816[] = {Value(4.0)}; invoke(t150815, NM(61), SITE(91253), t150816, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t150817 = P15_65131; ({ const Value t150818[] = {listed({listed({Value((-3.6)), Value(h4_65133)}), listed({Value(3.5), Value((h4_65133 + 34.0))}), listed({Value(10.6), Value(h4_65133)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t150817, NM(562), SITE(91254), t150818, uint32_t(2)); }); });
} else {
{
(void)({ const Value t150819 = P15_65131; ({ const Value t150820[] = {listed({listed({Value((-3.0)), Value(h4_65133)}), listed({Value((-3.0)), Value((h4_65133 + 3.0))}), listed({Value((-0.6)), Value((h4_65133 + 3.0))}), listed({Value((-0.6)), Value((h4_65133 + 6.0))}), listed({Value(1.6), Value((h4_65133 + 6.0))}), listed({Value(1.6), Value((h4_65133 + 9.0))}), listed({Value(5.4), Value((h4_65133 + 9.0))}), listed({Value(5.4), Value((h4_65133 + 6.0))}), listed({Value(7.6), Value((h4_65133 + 6.0))}), listed({Value(7.6), Value((h4_65133 + 3.0))}), listed({Value(10.0), Value((h4_65133 + 3.0))}), listed({Value(10.0), Value(h4_65133)})}), b_65132}; invoke(t150819, NM(562), SITE(91255), t150820, uint32_t(2)); }); });
(void)({ const Value t150821 = P15_65131; ({ const Value t150822[] = {Value(0.4), Value((h4_65133 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1567), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t150821, NM(569), SITE(91256), t150822, uint32_t(10)); }); });
}
}
(void)({ const Value t150823 = P15_65131; ({ const Value t150824[] = {Value(3.5), Value((h4_65133 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t150823, NM(349), SITE(91257), t150824, uint32_t(5)); }); });
(void)({ const Value t150825 = P15_65131; ({ const Value t150826[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_65133)}), listed({Value(10.0), Value(h4_65133)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t150825, NM(567), SITE(91258), t150826, uint32_t(3)); }); });
(void)({ const Value t150827 = P15_65131; ({ const Value t150828[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(225), Value(3.0)}; invoke(t150827, NM(574), SITE(91259), t150828, uint32_t(5)); }); });
(void)({ const Value t150829 = P15_65131; ({ const Value t150830[] = {Value(56.0), Value(0.0), Value(14.0), TX(225), Value(1.0)}; invoke(t150829, NM(574), SITE(91260), t150830, uint32_t(5)); }); });
return undefined;
}
// species 47073
Value w10144(const Call& c) { (void)c;     Value r4_65845 = c[0]; 
return (less(r4_65845, Value(0.5), 0) ? listed({TX(225), Value(9.0), Value(18.0)}) : (less(r4_65845, Value(0.72), 0) ? listed({TX(539), Value(11.0), Value(19.0)}) : (less(r4_65845, Value(0.86), 0) ? listed({TX(11733), Value(9.0), Value(15.0)}) : listed({TX(24), Value(1.5), Value(3.5)}))));
}
// beachboat 47394
Value w10168(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65958 = c[0]; Value q2_65959 = c[1]; Value T6_65960 = c[2]; 
Value P15_65961 = f477(K2_65958, T6_65960, made(SHAPE(272), {Value((less(({ const Value t152790 = T6_65960; ({ const Value t152791[] = {Value(1.0)}; invoke(t152790, NM(61), SITE(92481), t152791, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value h4_65962 = ({ Value t152794 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(180.0), Value(66.0), Value(52.0)}), listed({Value(70.0), Value(120.0), Value(96.0)})}); element(t152794, double(i32((num(({ const Value t152792 = T6_65960; ({ const Value t152793[] = {Value(2.0)}; invoke(t152792, NM(61), SITE(92482), t152793, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t152795 = T6_65960; ({ const Value t152796[] = {get(T6_65960, NM(7), SITE(92483)), get(T6_65960, NM(8), SITE(92484)), Value(4.0)}; invoke(t152795, NM(239), SITE(92485), t152796, uint32_t(3)); }); });
(void)({ const Value t152797 = P15_65961; ({ const Value t152798[] = {listed({listed({Value((-3.6)), Value(1.7)}), listed({Value((-3.0)), Value(0.3)}), listed({Value(2.6), Value(0.2)}), listed({Value(4.2), Value(2.2)}), listed({Value(2.4), Value(1.8)})}), h4_65962}; invoke(t152797, NM(562), SITE(92486), t152798, uint32_t(2)); }); });
(void)({ const Value t152799 = P15_65961; ({ const Value t152800[] = {listed({listed({listed({Value((-3.4)), Value(1.3)}), listed({Value(3.9), Value(1.8)})})}), listed({Value(230.0), Value(228.0), Value(220.0)}), Value(1.4)}; invoke(t152799, NM(210), SITE(92487), t152800, uint32_t(3)); }); });
(void)({ const Value t152801 = P15_65961; ({ const Value t152802[] = {Value((-1.9)), Value(1.6), Value(1.5), Value(1.5), listed({Value(220.0), Value(216.0), Value(204.0)})}; invoke(t152801, NM(476), SITE(92488), t152802, uint32_t(5)); }); });
(void)({ const Value t152803 = P15_65961; ({ const Value t152804[] = {listed({listed({listed({Value(0.6), Value(1.6)}), listed({Value(0.6), Value(5.0)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value(3.9), Value(2.1)})}), listed({listed({Value(0.6), Value(5.0)}), listed({Value((-3.4)), Value(1.7)})})}), get(P15_65961, NM(190), SITE(92489)), Value(0.9)}; invoke(t152803, NM(210), SITE(92490), t152804, uint32_t(3)); }); });
(void)({ const Value t152805 = P15_65961; ({ const Value t152806[] = {listed({listed({Value((-2.2)), Value(3.1)}), listed({Value((-1.2)), Value(3.4)}), listed({Value((-0.2)), Value(3.1)})}), listed({Value(120.0), Value(90.0), Value(70.0)})}; invoke(t152805, NM(562), SITE(92491), t152806, uint32_t(2)); }); });
{ double e_65963 = 0.0;
for (; (e_65963 < 4.0); (e_65963 = (e_65963 + 1.0))) {
(void)({ const Value t152808 = P15_65961; ({ const Value t152809[] = {({ Arr* t152810 = array(2); t152810->push(listed({listed({Value((5.4 + (e_65963 * 1.4))), Value(0.0)}), listed({Value((5.4 + (e_65963 * 1.4))), Value(2.0)})})); spread(t152810, ((e_65963 < 3.0) ? listed({listed({listed({Value((5.4 + (e_65963 * 1.4))), Value(1.9)}), listed({Value((6.1 + (e_65963 * 1.4))), Value(1.3)}), listed({Value((6.8 + (e_65963 * 1.4))), Value(1.9)})})}) : Value(array()))); Value{t152810}; }), listed({Value(110.0), Value(120.0), Value(110.0)}), Value(1.0)}; invoke(t152808, NM(210), SITE(92492), t152809, uint32_t(3)); }); });
} }
if (truthy(({ const Value t152811[] = {K2_65958}; call(G.out_1443, undefined, t152811, uint32_t(1)); }))) {
(void)({ const Value t152812[] = {K2_65958, q2_65959, Value(5.6), made(SHAPE(1584), {TX(1076), TX(11726), Value(1.0), Value(3.0), TX(839)})}; call(G.one5_1445, undefined, t152812, uint32_t(4)); });
}
return undefined;
}
// lanterns 47933
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66276 = c[0]; Value q2_66277 = c[1]; Value T6_66278 = c[2]; 
Value doy_66279 = ({ const Value t153710[] = {K2_66276}; call(G.doyOf_1165, undefined, t153710, uint32_t(1)); }); bool nov_66280 = (less(doy_66279, Value(304.0), 1) && less(doy_66279, Value(322.0), 0)); Value g_66281 = ({ const Value t153711[] = {K2_66276, Value(60.0), Value(0.8), Value((num(({ const Value t153712 = T6_66278; ({ const Value t153713[] = {Value(1.0)}; invoke(t153712, NM(61), SITE(93058), t153713, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153711, uint32_t(4)); });
if ((!nov_66280 && !truthy(({ const Value t153714[] = {K2_66276}; call(G.out_1443, undefined, t153714, uint32_t(1)); })))) {
return undefined;
}
if ((nov_66280 && less(get(get(K2_66276, NM(207), SITE(93059)), NM(630), SITE(93060)), Value((-11.0)), 0))) {
return undefined;
}
Value P15_66282 = f477(K2_66276, ({ Obj* t153715 = object(3); copyInto(t153715, T6_66278); t153715->put(NM(7), element(({ const Value t153716 = T6_66278; ({ const Value t153717[] = {({ Value t153718 = get(q2_66277, NM(103), SITE(93061)); add(t153718, get(g_66281, NM(7), SITE(93062))); })}; invoke(t153716, NM(81), SITE(93063), t153717, uint32_t(1)); }); }), 0.0)); t153715->put(NM(8), element(({ const Value t153719 = T6_66278; ({ const Value t153720[] = {({ Value t153721 = get(q2_66277, NM(103), SITE(93064)); add(t153721, get(g_66281, NM(7), SITE(93065))); })}; invoke(t153719, NM(81), SITE(93066), t153720, uint32_t(1)); }); }), 1.0)); Value{t153715}; }), undefined);
{ double e_66283 = 0.0;
for (; (e_66283 < 8.0); (e_66283 = (e_66283 + 1.0))) {
{
double a2_66284 = (({ double t153723 = (-num(get(g_66281, NM(370), SITE(93067)))); (t153723 * e_66283); }) * 1.05);
(void)({ const Value t153724 = K2_66276; ({ const Value t153725[] = {add(({ Value t153726 = get(q2_66277, NM(103), SITE(93068)); add(t153726, get(g_66281, NM(7), SITE(93069))); }), Value(a2_66284)), get(q2_66277, NM(493), SITE(93070)), ((Jmod(e_66283, 4.0) == 0.0) ? ({ Obj* t153727 = object(3); copyInto(t153727, ({ const Value t153728 = K2_66276; ({ const Value t153729[] = {({ Value t153730 = get(q2_66277, NM(495), SITE(93071)); add(t153730, Value(e_66283)); })}; invoke(t153728, NM(631), SITE(93072), t153729, uint32_t(1)); }); })); t153727->put(NM(496), Value(({ double t153731 = (num(get(g_66281, NM(474), SITE(93073))) * 4.4); (t153731 + e_66283); }))); t153727->put(NM(370), get(g_66281, NM(370), SITE(93074))); Value{t153727}; }) : ({ const Value t153732[] = {K2_66276, ({ Value t153733 = get(q2_66277, NM(495), SITE(93075)); add(t153733, Value(e_66283)); }), made(SHAPE(1596), {Value(({ double t153734 = (num(get(g_66281, NM(474), SITE(93076))) * 6.0); (t153734 + e_66283); })), get(g_66281, NM(370), SITE(93077)), (nov_66280 ? ({ 0.0; undefined; }) : TX(511)), ({ Value t153735 = listed({TX(11699), TX(1415), TX(11753)}); element(t153735, Jmod(e_66283, 3.0)); }), Value((nov_66280 ? 3.0 : 1.0)), ({ Value t153736 = listed({TX(11782), TX(680), TX(11783)}); element(t153736, Jmod(e_66283, 3.0)); })})}; call(G.kids_1166, undefined, t153732, uint32_t(3)); }))}; invoke(t153724, NM(505), SITE(93078), t153725, uint32_t(3)); }); });
if (truthy(({ const bool t153737 = nov_66280; !t153737 ? Value(t153737) : Value(Jmod(e_66283, 4.0)); }))) {
{
double lx2_66285 = (a2_66284 + (num(get(g_66281, NM(370), SITE(93079))) * 0.5));
(void)({ const Value t153738 = P15_66282; ({ const Value t153739[] = {listed({listed({listed({Value((lx2_66285 - (num(get(g_66281, NM(370), SITE(93080))) * 0.2))), Value(0.9)}), listed({Value(lx2_66285), Value(1.25)}), listed({Value(lx2_66285), Value(1.0)})})}), get(P15_66282, NM(190), SITE(93081)), Value(0.7)}; invoke(t153738, NM(210), SITE(93082), t153739, uint32_t(3)); }); });
{
Value q1_66286 = ({ Value t153740 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t153740, Jmod(e_66283, 3.0)); }); Value on14_66287 = ({ const Value t153741 = get(K2_66276, NM(207), SITE(93083)); ({ const Value t153742[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t153741, NM(220), SITE(93084), t153742, uint32_t(4)); }); });
(void)({ const Value t153743 = P15_66282; ({ const Value t153744[] = {Value(lx2_66285), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t153743, NM(572), SITE(93085), t153744, uint32_t(6)); }); });
(void)({ const Value t153745 = P15_66282; ({ const Value t153746[] = {Value(lx2_66285), Value(0.85), Value(0.17), (less(on14_66287, Value(0.02), 1) ? ({ const Value t153747 = K2_66276; ({ const Value t153748[] = {({ const Value t153749 = K2_66276; ({ const Value t153750[] = {({ const Value t153751 = get(K2_66276, NM(207), SITE(93086)); ({ const Value t153752[] = {q1_66286}; invoke(t153751, NM(193), SITE(93087), t153752, uint32_t(1)); }); }), ({ const Value t153753 = K2_66276; ({ const Value t153754[] = {q1_66286, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t153753, NM(556), SITE(93088), t153754, uint32_t(3)); }); }), on14_66287}; invoke(t153749, NM(556), SITE(93089), t153750, uint32_t(3)); }); })}; invoke(t153747, NM(555), SITE(93090), t153748, uint32_t(1)); }); }) : q1_66286), Value(false)}; invoke(t153745, NM(349), SITE(93091), t153746, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// function 48525
Value w10251(const Call& c) { (void)c;   const Value r4_66401 = c.fn->held_()[0]; const Value a2_66397 = c.fn->held_()[1]; const Value b_66398 = c.fn->held_()[2]; const Value c2_66399 = c.fn->held_()[3]; Box* n3_66400 = reinterpret_cast<Box*>(c.fn->held_()[4].b);   
return Value((less(f10247(a2_66397, b_66398, c2_66399, n3_66400), Value(0.5), 0) ? (-1.0) : 1.0));
}
// straw2 49390
Value w10270(const Call& c) { Globals& G = *now_; (void)c;     Value id_66467 = c[0]; Value c2_66468 = c[1]; Value doy_66469 = c[2]; Value up6_66470 = c[3]; 
if ((!truthy(element(G.LANDS_1503, id_66467)) || less(up6_66470, Value(900.0), 0))) {
return c2_66468;
}
double D11_66471 = (100.0 + ((num(up6_66470) - 900.0) * 0.046)); double k_66472 = ({ Value t154057 = ({ const Value t154053[] = {up6_66470, Value(900.0), Value(1350.0)}; call(G.ease_267, undefined, t154053, uint32_t(3)); }); (num(t154057) * ({ double t154056 = (1.0 - num(({ const Value t154054[] = {doy_66469, Value((D11_66471 - 14.0)), Value((D11_66471 + 12.0))}; call(G.ease_267, undefined, t154054, uint32_t(3)); }))); Jmax(t154056, num(({ const Value t154055[] = {doy_66469, Value((292.0 - ((num(up6_66470) - 900.0) * 0.014))), Value(326.0)}; call(G.ease_267, undefined, t154055, uint32_t(3)); }))); })); });
if ((k_66472 <= 0.0)) {
return c2_66468;
}
double u_66473 = ((0.86 * k_66472) * num(({ const Value t154058[] = {Value(({ Value t154060 = element(c2_66468, 1.0); (num(t154060) - ({ Value t154059 = element(c2_66468, 0.0); Jmax(num(t154059), num(element(c2_66468, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t154058, uint32_t(3)); }))); double l_66474 = (num(({ Value t154062 = ({ Value t154061 = element(c2_66468, 0.0); add(t154061, element(c2_66468, 1.0)); }); add(t154062, element(c2_66468, 2.0)); })) / 280.0);
return ((u_66473 > 0.0) ? listed({({ const Value t154063[] = {element(c2_66468, 0.0), Value((152.0 * l_66474)), Value(u_66473)}; call(G.mix3_265, undefined, t154063, uint32_t(3)); }), ({ const Value t154064[] = {element(c2_66468, 1.0), Value((128.0 * l_66474)), Value(u_66473)}; call(G.mix3_265, undefined, t154064, uint32_t(3)); }), ({ const Value t154065[] = {element(c2_66468, 2.0), Value((82.0 * l_66474)), Value(u_66473)}; call(G.mix3_265, undefined, t154065, uint32_t(3)); })}) : c2_66468);
}
// walk 49533
Value w10280(const Call& c) { (void)c;     Value o_66525 = c[0]; 
return Value((equal(get(o_66525, NM(152), SITE(93247)), TX(2164)) ? 2.0 : 4.0));
}
// trike 49779
Value w10300(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t154179[] = {TX(11799)}; call(G.posed_1573, undefined, t154179, uint32_t(1)); }), NM(800), SITE(93283)), Value(0.0), Value(2.0)})});
}
// yard 50680
Value w10359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_66708 = c[0]; Value z_66709 = c[1]; 
(void)({ const Value t154496 = g_66708; Value t154495 = get(t154496, NM(80), SITE(93473)); if (t154495.none()) { t154495 = get(g_66708, NM(492), SITE(93475)); set(t154496, NM(80), t154495, SITE(93474)); } t154495; });
return ({ const Value t154497 = self; ({ const Value t154498[] = {made(SHAPE(1611), {get(g_66708, NM(152), SITE(93476)), get(g_66708, NM(85), SITE(93477)), get(g_66708, NM(80), SITE(93478)), get(g_66708, NM(103), SITE(93479)), Value(0.0), Value(1.0), z_66709}), ({ const Value t154499 = self; ({ const Value t154500[] = {({ const Value t154501[] = {get(get(self, NM(1253), SITE(93480)), NM(2075), SITE(93481)), ({ const Value t154502 = self; invoke(t154502, NM(1383), SITE(93482), nullptr, uint32_t(0)); })}; call(G.pickWay_1623, undefined, t154501, uint32_t(2)); })}; invoke(t154499, NM(1437), SITE(93483), t154500, uint32_t(1)); }); }), TX(3122)}; invoke(t154497, NM(2943), SITE(93484), t154498, uint32_t(3)); }); });
}
// constructor 52010
Value w10472(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T6_67242 = c[0]; 
(void)({ const Value t155949 = T6_67242; set(self, NM(790), t155949, SITE(95034)); t155949; });
(void)({ const Value t155950 = construct(global(NM(679), SITE(95035)), nullptr, uint32_t(0)); set(self, NM(735), t155950, SITE(95036)); t155950; });
(void)({ const Value t155951 = Value(array()); set(self, NM(117), t155951, SITE(95037)); t155951; });
Value w_67243 = get(T6_67242, NM(4), SITE(95038));
(void)({ const Value t155952 = Value(function(w10473, "", 1, {w_67243, T6_67242}, 2)); set(w_67243, NM(1774), t155952, SITE(95039)); t155952; });
return self;
}
// word 53015
Value w10562(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value far8_67739 = c[0]; Value t157113 = c[1]; if (t157113.undef()) t157113 = TX(9); Value right2_67740 = t157113; 
if (((({ Value t157114 = get(self, NM(1283), SITE(96174)); !equal(t157114, ({ 0.0; undefined; })); }) && (({ Value t157115 = get(get(self, NM(790), SITE(96175)), NM(502), SITE(96176)); (num(t157115) - num(get(self, NM(1283), SITE(96177)))); }) < 2.0)) && ({ Value t157116 = get(get(self, NM(790), SITE(96178)), NM(502), SITE(96179)); less(t157116, get(self, NM(1283), SITE(96180)), 3); }))) {
return listed({TX(11832), TX(2)});
}
if (((({ Value t157117 = get(get(self, NM(790), SITE(96181)), NM(502), SITE(96182)); (num(t157117) - num(get(self, NM(2697), SITE(96183)))); }) < 2.0) && ({ Value t157118 = get(get(self, NM(790), SITE(96184)), NM(502), SITE(96185)); less(t157118, get(self, NM(2697), SITE(96186)), 3); }))) {
return listed({TX(11833), TX(2)});
}
if (!truthy(get(self, NM(220), SITE(96187)))) {
return null;
}
{
Value T6_67741 = get(self, NM(790), SITE(96188)); Value E2_67742 = (truthy(({ const Value t157121 = get(self, NM(484), SITE(96192)); !truthy(t157121) ? t157121 : Value(!truthy(get(self, NM(2062), SITE(96193)))); })) ? ({ const Value t157119 = self; ({ const Value t157120[] = {get(T6_67741, NM(103), SITE(96189)), Value(Jmax(12.0, (Jmax(0.0, num(get(T6_67741, NM(296), SITE(96190)))) * 4.2)))}; invoke(t157119, NM(101), SITE(96191), t157120, uint32_t(2)); }); }) : null);
if (truthy(E2_67742)) {
return ((less(get(E2_67742, NM(550), SITE(96194)), Value(1.5), 0) && (std::fabs(num(get(T6_67741, NM(296), SITE(96195)))) < 1.5)) ? listed({TX(11834), TX(5301)}) : listed({TX(11835), TX(3030)}));
}
}
if (truthy(({ const Value t157123 = get(self, NM(3009), SITE(96196)); !truthy(t157123) ? t157123 : Value((({ Value t157122 = get(get(self, NM(790), SITE(96197)), NM(502), SITE(96198)); (num(t157122) - num(get(self, NM(2383), SITE(96199)))); }) < 0.5)); }))) {
return listed({glue({TX(11836), (truthy(right2_67740) ? glue({TX(3640), right2_67740}) : TX(11837))}), TX(5301)});
}
if (truthy(get(self, NM(656), SITE(96200)))) {
return listed({glue({TX(11838)}), TX(3030)});
}
if ((!equal(get(self, NM(146), SITE(96201)), null) && less(get(self, NM(146), SITE(96202)), Value(0.0), 1))) {
return listed({glue({TX(11839), ({ const Value t157124[] = {get(self, NM(146), SITE(96203))}; call(far8_67739, undefined, t157124, uint32_t(1)); }), TX(11840), (truthy(right2_67740) ? glue({TX(3640), right2_67740}) : TX(11837))}), (equal(get(self, NM(152), SITE(96204)), null) ? TX(5301) : TX(3030))});
}
return null;
}
// S_ 53635
Value w10599(const Call& c) { Globals& G = *now_; (void)c;     Value z_68062 = c[0]; Value q2_68063 = c[1]; 
return Value((less(z_68062, Value(({ double t158120 = G.OURS_289; (t158120 - (G.LANE_288 * 0.3)); })), 0) || less(z_68062, ({ Value t158123 = ({ const Value t158121[] = {q2_68063}; call(G.base_295, undefined, t158121, uint32_t(1)); }); add(t158123, Value(({ double t158122 = G.LANE_288; (t158122 * ((num(get(q2_68063, NM(302), SITE(97239))) - 1.0) + 0.3)); }))); }), 1)));
}
// under 56629
Value w10903(const Call& c) { Globals& G = *now_; (void)c;     Value t_69516 = c[0]; 
return made(SHAPE(1707), {Value(0.14), Value(((-num(G.PI3_1847)) / 2.0)), Value(1.0), listed({Value(0.46), Value((0.1 + (0.06 * num(({ const Value t162072[] = {Value((num(t_69516) * 5.0))}; call(G.sin3_1842, undefined, t162072, uint32_t(1)); })))))}), listed({Value(0.42), Value(0.02)}), listed({listed({Value(0.3), Value((-0.6))}), listed({Value(0.06), Value((-0.74))})})});
}
// listen 56770
Value w10989(const Call& c) { Globals& G = *now_; (void)c;     Value t_69615 = c[0]; 
return made(SHAPE(1702), {Value(0.5), Value(0.86), listed({Value(0.36), Value(0.02)}), listed({Value((-0.02)), Value((-0.42))}), Value((0.3 + (0.02 * num(({ const Value t162238[] = {Value((num(t_69615) * 2.0))}; call(G.sin3_1842, undefined, t162238, uint32_t(1)); })))))});
}
// function 61415
Value w11158(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_70273 = c.fn->held_()[0];  Value a2_70276 = c[0]; 
return Value(((((((!truthy(get(a2_70276, NM(1135), SITE(101870))) && !truthy(get(a2_70276, NM(1158), SITE(101871)))) && !truthy(get(a2_70276, NM(1143), SITE(101872)))) && less(({ const Value t163517[] = {Value((num(get(a2_70276, NM(7), SITE(101873))) - num(D11_70273)))}; call(G.abs6_2049, undefined, t163517, uint32_t(1)); }), Value(1.0), 0)) && less(get(a2_70276, NM(493), SITE(101874)), Value(23.5), 1)) && less(get(a2_70276, NM(493), SITE(101875)), Value(26.3), 0)) && (({ Value t163518 = get(a2_70276, NM(496), SITE(101876)); !equal(t163518, ({ 0.0; undefined; })); }) || (less(get(a2_70276, NM(493), SITE(101877)), Value(24.6), 1) && less(get(a2_70276, NM(493), SITE(101878)), Value(25.5), 0)))));
}
// snd 69915
Value w11531(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_71630 = c[0]; Value t169359 = c[1]; if (t169359.undef()) t169359 = Value((-14.0)); Value dB_71631 = t169359; Value t169360 = c[2]; if (t169360.undef()) t169360 = self; Value at19_71632 = t169360; Value t169361 = c[3]; if (t169361.undef()) t169361 = Value(0.0); Value wait_71633 = t169361; 
double dull_71634 = 0.0;
if (truthy(get(get(self, NM(1083), SITE(106231)), NM(1126), SITE(106232)))) {
{
(void)(dull_71634 = (truthy(({ const Value t169367 = ({ Value t169363; t169363 = ({ const Value t169364 = get(self, NM(1103), SITE(106233)); if (t169364.none()) goto L169362; get(t169364, NM(484), SITE(106234)); }); L169362: t169363; }); !truthy(t169367) ? t169367 : ({ const Value t169365 = G.DULL_2201; ({ const Value t169366[] = {k_71630}; invoke(t169365, NM(84), SITE(106235), t169366, uint32_t(1)); }); }); })) ? 1.0 : 0.0));
if ((!truthy(dull_71634) && !truthy(({ const Value t169368 = G.RADIO_2202; ({ const Value t169369[] = {k_71630}; invoke(t169368, NM(84), SITE(106236), t169369, uint32_t(1)); }); })))) {
return undefined;
}
(void)(dB_71631 = Value(({ Value t169370 = dB_71631; (num(t169370) - (truthy(dull_71634) ? 4.0 : 7.0)); })));
}
}
(void)({ const Value t169371 = get(get(self, NM(1083), SITE(106237)), NM(143), SITE(106238)); ({ const Value t169372[] = {made(SHAPE(1788), {k_71630, dB_71631, ({ const Value t169376 = ({ Value t169374; t169374 = ({ const Value t169375 = at19_71632; if (t169375.none()) goto L169373; get(t169375, NM(7), SITE(106239)); }); L169373: t169374; }); !t169376.none() ? t169376 : get(self, NM(7), SITE(106240)); }), ({ const Value t169380 = ({ Value t169378; t169378 = ({ const Value t169379 = at19_71632; if (t169379.none()) goto L169377; get(t169379, NM(493), SITE(106241)); }); L169377: t169378; }); !t169380.none() ? t169380 : get(self, NM(493), SITE(106242)); }), wait_71633, Value(dull_71634)})}; invoke(t169371, NM(2), SITE(106243), t169372, uint32_t(1)); }); });
return undefined;
}
// clear 70180
Value w11563(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t169800(({ Arr* t169801 = array(1); spread(t169801, get(self, NM(3146), SITE(106694))); Value{t169801}; })); t169800.next();) { Value S44_71739 = t169800.now();
(void)({ const Value t169802 = self; ({ const Value t169803[] = {S44_71739}; invoke(t169802, NM(101), SITE(106695), t169803, uint32_t(1)); }); });
}
(void)({ const Value t169805 = ({ const Value t169804 = null; set(self, NM(673), t169804, SITE(106696)); t169804; }); set(self, NM(3148), t169805, SITE(106697)); t169805; });
(void)({ const Value t169806 = Value(array()); set(self, NM(12), t169806, SITE(106698)); t169806; });
(void)({ const Value t169807 = get(self, NM(3143), SITE(106699)); invoke(t169807, NM(530), SITE(106700), nullptr, uint32_t(0)); });
(void)({ const double t169808 = 0.0; set(get(self, NM(143), SITE(106701)), NM(82), Value(t169808), SITE(106702)); t169808; });
return undefined;
}
// glass 70754
Value w11680(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72301 = c[0]; Value a2_72302 = c[1]; Value x_72303 = c[2]; Value y_72304 = c[3]; Value m3_72305 = c[4]; 
Value P15_72306 = ({ const Value t170781[] = {K2_72301, a2_72302, x_72303, y_72304, m3_72305}; call(G.pen2_2212, undefined, t170781, uint32_t(5)); });
{ double i_72307 = 0.0;
for (; (i_72307 < 9.0); (i_72307 = (i_72307 + 1.0))) {
(void)({ const Value t170783 = P15_72306; ({ const Value t170784[] = {Value(((i_72307 - 4.0) * 0.09)), Value(0.01), Value(0.025), Value(0.012), ({ const Value t170785 = K2_72301; ({ const Value t170786[] = {listed({Value(200.0), Value(226.0), Value(232.0)}), Value(0.75)}; invoke(t170785, NM(555), SITE(107411), t170786, uint32_t(2)); }); })}; invoke(t170783, NM(564), SITE(107412), t170784, uint32_t(5)); }); });
} }
return undefined;
}
// function 71758
Value w11734(const Call& c) { Globals& G = *now_; (void)c;     const Value t171837 = listOf(c[0]); Value w_72678 = element(t171837, 0.0); Value h4_72679 = element(t171837, 1.0); Value p_72680 = element(t171837, 2.0); Value col_72681 = element(t171837, 3.0); Value T6_72682 = element(t171837, 4.0); 
return listed({w_72678, h4_72679, ({ const Value t171838[] = {p_72680}; call(G.P9_2224, undefined, t171838, uint32_t(1)); }), col_72681, T6_72682});
}
// pan 72609
Value w11822(const Call& c) { Globals& G = *now_; (void)c;      
return G.pan2_2462;
}
// med 72966
Value w11862(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73019 = c[0]; Value seed2_73020 = c[1]; Value r4_73021 = c[2]; 
Value l_73022 = Value(array()); double foot8_73023 = 0.07; double n3_73024 = (2.0 + double(i32((num(call(r4_73021, undefined, nullptr, uint32_t(0))) * 2.6)) | i32(0.0))); double top3_73025 = double(i32((num(call(r4_73021, undefined, nullptr, uint32_t(0))) * n3_73024)) | i32(0.0));
(void)({ const Value t172430[] = {l_73022, r4_73021, Value((num(W9_73019) * 0.08)), Value((num(W9_73019) * 0.92)), Value(foot8_73023), ({ const Value t172431[] = {Value(0.12), Value(0.2)}; call(r4_73021, undefined, t172431, uint32_t(2)); }), Value((std::ceil((num(W9_73019) * 6.0)) + 3.0))}; call(G.bank2_2274, undefined, t172430, uint32_t(7)); });
{ double i_73026 = 0.0;
for (; (i_73026 < n3_73024); (i_73026 = (i_73026 + 1.0))) {
{
double at19_73027 = (num(W9_73019) * (0.17 + ((0.66 * num(({ double t172434 = i_73026; add(Value(t172434), ({ const Value t172433[] = {Value(0.15), Value(0.85)}; call(r4_73021, undefined, t172433, uint32_t(2)); })); }))) / n3_73024))); Value t_73028 = ((i_73026 == top3_73025) ? ({ const Value t172435[] = {Value(0.54), Value(0.69)}; call(r4_73021, undefined, t172435, uint32_t(2)); }) : ({ const Value t172436[] = {Value(0.25), Value(0.5)}; call(r4_73021, undefined, t172436, uint32_t(2)); })); double wa_73029 = ({ double t172438 = ((num(W9_73019) * num(({ const Value t172437[] = {Value(0.13), Value(0.24)}; call(r4_73021, undefined, t172437, uint32_t(2)); }))) * std::sqrt((2.6 / n3_73024))); double t172439 = (num(W9_73019) * 0.28); Jmin(Jmin(t172438, t172439), (num(t_73028) * 2.2)); });
(void)({ Value t172444 = ({ const Value t172440[] = {W9_73019, Value(at19_73027), Value(wa_73029)}; call(G.within3_2273, undefined, t172440, uint32_t(3)); }); Value t172445 = ({ const Value t172441[] = {Value(1.4), Value(2.3)}; call(r4_73021, undefined, t172441, uint32_t(2)); }); Value t172446 = ({ const Value t172442[] = {Value((-0.25)), Value(0.04)}; call(r4_73021, undefined, t172442, uint32_t(2)); }); f1962(l_73022, r4_73021, t172444, Value(foot8_73023), t_73028, Value(wa_73029), t172445, t172446, ({ const Value t172443[] = {Value((-0.05)), Value(0.08)}; call(r4_73021, undefined, t172443, uint32_t(2)); })); });
}
} }
return listed({l_73022, made(SHAPE(1827), {Value(3.0), Value(6.0), Value(foot8_73023), Value(1.15)}), made(SHAPE(1826), {Value(foot8_73023), Value(0.8), Value(0.42), Value(0.66), Value(0.6)})});
}
// size 73412
Value w11906(const Call& c) { (void)c;     Value q2_73492 = c[0]; 
return Value(({ Value t173026 = get(get(q2_73492, NM(907), SITE(108533)), NM(29), SITE(108534)); (num(t173026) * num(get(get(q2_73492, NM(907), SITE(108535)), NM(42), SITE(108536)))); }));
}
// step 75199
Value w11985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73860 = c[0]; Value t174341 = c[1]; if (t174341.undef()) t174341 = Value(object()); const Value t174342 = t174341; needObject(t174342); Value t174343 = get(t174342, NM(103), SITE(109881)); if (t174343.undef()) t174343 = Value(0.0); Value s2_73861 = t174343; Value t174344 = get(t174342, NM(296), SITE(109882)); if (t174344.undef()) t174344 = Value(0.0); Value v_73862 = t174344; Value t174345 = get(t174342, NM(174), SITE(109883)); if (t174345.undef()) t174345 = Value(12.0); Value t_73863 = t174345; Value t174346 = get(t174342, NM(1715), SITE(109884)); if (t174346.undef()) t174346 = Value(1.0); Value rate_73864 = t174346; Value t174347 = get(t174342, NM(271), SITE(109885)); if (t174347.undef()) t174347 = Value(0.0); Value side8_73865 = t174347; 
if (truthy(get(self, NM(294), SITE(109886)))) {
{
(void)({ const Value t174350 = ({ const Value t174348 = get(self, NM(500), SITE(109887)); ({ const Value t174349[] = {s2_73861, t_73863}; invoke(t174348, NM(81), SITE(109888), t174349, uint32_t(2)); }); }); set(self, NM(1286), t174350, SITE(109889)); t174350; });
return get(self, NM(1286), SITE(109890));
}
}
(void)(dt_73860 = ({ const Value t174351[] = {dt_73860, Value(0.0), Value(0.5)}; call(G.clamp4_264, undefined, t174351, uint32_t(3)); }));
{
double e_73871 = (truthy(get(self, NM(1390), SITE(109891))) ? 1.0 : (1.0 - std::exp(((-num(dt_73860)) / 0.9)))); Value k_73872 = get(self, NM(83), SITE(109892));
for (Keys t174352(get(self, NM(3163), SITE(109893))); t174352.next();) { Value q2_73874 = t174352.now();
(void)({ const Value t174353 = get(self, NM(3163), SITE(109894)); const Value t174354 = q2_73874; const Value t174355 = element(t174353, t174354); const Value t174356 = add(t174355, Value((({ Value t174357 = element(get(self, NM(484), SITE(109895)), q2_73874); (num(t174357) - num(element(get(self, NM(3163), SITE(109896)), q2_73874))); }) * e_73871))); put(t174353, t174354, t174356); t174356; });
}
double e2_73873 = (truthy(get(self, NM(1390), SITE(109897))) ? 1.0 : (1.0 - std::exp(((-num(dt_73860)) / 4.0))));
if (truthy(k_73872)) {
(void)({ const Value t174358 = get(self, NM(3176), SITE(109898)); const Value t174359 = Value(0.0); const Value t174360 = element(t174358, t174359); const Value t174361 = add(t174360, Value(({ double t174363 = ({ Value t174362 = element(get(element(G.SKIES_2305, k_73872), NM(186), SITE(109899)), 0.0); (num(t174362) - num(element(get(self, NM(3176), SITE(109900)), 0.0))); }); (t174363 * (less(element(get(self, NM(3176), SITE(109901)), 1.0), Value(0.001), 0) ? 1.0 : e2_73873)); }))); put(t174358, t174359, t174361); t174361; });
}
(void)({ const Value t174364 = get(self, NM(3176), SITE(109902)); const Value t174365 = Value(1.0); const Value t174366 = element(t174364, t174365); const Value t174367 = add(t174366, Value((({ double t174368 = (truthy(k_73872) ? 1.0 : 0.0); (t174368 - num(element(get(self, NM(3176), SITE(109903)), 1.0))); }) * e2_73873))); put(t174364, t174365, t174367); t174367; });
}
(void)({ const Value t174369 = self; const Value t174371 = get(t174369, NM(502), SITE(109904)); const Value t174372 = add(t174371, dt_73860); set(t174369, NM(502), t174372, SITE(109905)); t174372; });
(void)({ const Value t174373 = self; const Value t174375 = get(t174373, NM(1236), SITE(109906)); const Value t174376 = add(t174375, dt_73860); set(t174373, NM(1236), t174376, SITE(109907)); t174376; });
(void)({ const double t174378 = Jmax(0.0, ({ Value t174377 = get(self, NM(1292), SITE(109908)); (num(t174377) - num(dt_73860)); })); set(self, NM(1292), Value(t174378), SITE(109909)); t174378; });
double way4_73866 = (num(s2_73861) - num(get(self, NM(103), SITE(109910))));
(void)({ const Value t174379 = s2_73861; set(self, NM(103), t174379, SITE(109911)); t174379; });
(void)({ const Value t174380 = t_73863; set(self, NM(174), t174380, SITE(109912)); t174380; });
(void)({ const Value t174381 = v_73862; set(self, NM(296), t174381, SITE(109913)); t174381; });
if (less(get(self, NM(125), SITE(109914)), Value(1.0), 0)) {
(void)({ const double t174384 = Jmin(1.0, num(({ Value t174383 = get(self, NM(125), SITE(109915)); add(t174383, Value(({ Value t174382 = dt_73860; (num(t174382) / num(get(self, NM(527), SITE(109916)))); }))); }))); set(self, NM(125), Value(t174384), SITE(109917)); t174384; });
}
{
double k_73875 = (truthy(get(self, NM(1567), SITE(109918))) ? 1.0 : 0.0); double e_73876 = (num(dt_73860) / 9.0);
(void)({ const Value t174387 = (truthy(get(self, NM(1390), SITE(109921))) ? Value(k_73875) : ({ Value t174386 = get(self, NM(1308), SITE(109919)); add(t174386, ({ const Value t174385[] = {Value((k_73875 - num(get(self, NM(1308), SITE(109920))))), Value((-e_73876)), Value(e_73876)}; call(G.clamp4_264, undefined, t174385, uint32_t(3)); })); })); set(self, NM(1308), t174387, SITE(109922)); t174387; });
}
(void)({ const double t174389 = Jmax(0.0, ({ Value t174388 = get(self, NM(1155), SITE(109923)); (num(t174388) - num(dt_73860)); })); set(self, NM(1155), Value(t174389), SITE(109924)); t174389; });
(void)({ const Value t174390 = self; ({ const Value t174391[] = {dt_73860, Value(way4_73866)}; invoke(t174390, NM(3198), SITE(109925), t174391, uint32_t(2)); }); });
Value o_73867 = ({ const Value t174392 = get(self, NM(500), SITE(109926)); ({ const Value t174393[] = {s2_73861, t_73863}; invoke(t174392, NM(81), SITE(109927), t174393, uint32_t(2)); }); });
Value R6_73868 = ({ const Value t174397 = ({ Value t174395; t174395 = ({ const Value t174396 = get(get(self, NM(104), SITE(109928)), NM(675), SITE(109929)); if (t174396.none()) goto L174394; element(t174396, get(o_73867, NM(650), SITE(109930))); }); L174394: t174395; }); truthy(t174397) ? t174397 : Value(object()); });
(void)({ const double t174398 = (truthy(get(R6_73868, NM(744), SITE(109931))) ? 1.0 : 0.0); set(self, NM(744), Value(t174398), SITE(109932)); t174398; });
(void)({ const Value t174400 = (equal(get(self, NM(219), SITE(109936)), TX(3548)) ? get(o_73867, NM(490), SITE(109933)) : ({ const Value t174399 = get(self, NM(2668), SITE(109934)); !t174399.none() ? t174399 : get(o_73867, NM(490), SITE(109935)); })); set(self, NM(2668), t174400, SITE(109937)); t174400; });
(void)({ const Value t174402 = ({ const Value t174401 = get(o_73867, NM(1750), SITE(109938)); !t174401.none() ? t174401 : get(o_73867, NM(490), SITE(109939)); }); set(self, NM(766), t174402, SITE(109940)); t174402; });
if (({ Value t174403 = get(self, NM(3174), SITE(109941)); equal(t174403, Value(G.RANDOM_2339)); })) {
{
if (truthy(get(self, NM(3182), SITE(109942)))) {
{
(void)({ const Value t174404 = self; ({ const Value t174405[] = {(equal(get(self, NM(3182), SITE(109944)), Value(1.0)) ? Value(0.0) : get(self, NM(3182), SITE(109943)))}; invoke(t174404, NM(1285), SITE(109945), t174405, uint32_t(1)); }); });
(void)(o_73867 = ({ const Value t174406 = get(self, NM(500), SITE(109946)); ({ const Value t174407[] = {s2_73861, t_73863}; invoke(t174406, NM(81), SITE(109947), t174407, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t174408 = self; ({ const Value t174409[] = {dt_73860, rate_73864}; invoke(t174408, NM(1830), SITE(109948), t174409, uint32_t(2)); }); });
}
}
}
(void)({ const Value t174410 = self; ({ const Value t174411[] = {dt_73860, o_73867}; invoke(t174410, NM(3199), SITE(109949), t174411, uint32_t(2)); }); });
if (truthy(get(self, NM(1390), SITE(109950)))) {
{
(void)({ const bool t174412 = false; set(self, NM(1390), Value(t174412), SITE(109951)); t174412; });
for (Keys t174413(get(self, NM(640), SITE(109952))); t174413.next();) { Value k_73877 = t174413.now();
(void)({ const double t174414 = 0.0; put(get(self, NM(640), SITE(109953)), k_73877, Value(t174414)); t174414; });
}
{ double i_73878 = 0.0;
for (; (i_73878 < 160.0); (i_73878 = (i_73878 + 1.0))) {
(void)({ const Value t174416 = self; ({ const Value t174417[] = {Value(3.0), o_73867, Value(12.0)}; invoke(t174416, NM(3200), SITE(109954), t174417, uint32_t(3)); }); });
} }
(void)(o_73867 = ({ const Value t174418 = get(self, NM(500), SITE(109955)); ({ const Value t174419[] = {s2_73861, t_73863}; invoke(t174418, NM(81), SITE(109956), t174419, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t174420 = self; ({ const Value t174421[] = {Value(({ Value t174422 = dt_73860; (num(t174422) * (less(get(self, NM(1155), SITE(109957)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_73867, rate_73864}; invoke(t174420, NM(3200), SITE(109958), t174421, uint32_t(3)); }); });
}
{
Value F6_73879 = get(self, NM(1502), SITE(109959));
(void)({ const double t174423 = Jmax(0.2, num(get(F6_73879, NM(578), SITE(109960)))); set(self, NM(1386), Value(t174423), SITE(109961)); t174423; });
(void)({ const double t174424 = (0.62 * (0.22 + (0.4 * num(get(F6_73879, NM(1369), SITE(109962)))))); set(self, NM(1919), Value(t174424), SITE(109963)); t174424; });
(void)({ const double t174425 = Jmax(4.0, num(get(F6_73879, NM(578), SITE(109964)))); set(self, NM(617), Value(t174425), SITE(109965)); t174425; });
(void)({ const double t174427 = ({ Value t174426 = get(o_73867, NM(370), SITE(109966)); (num(t174426) - num(get(o_73867, NM(694), SITE(109967)))); }); set(self, NM(123), Value(t174427), SITE(109968)); t174427; });
}
(void)({ const Value t174428 = o_73867; set(self, NM(1286), t174428, SITE(109969)); t174428; });
double a2_73869 = ({ Value t174429 = get(o_73867, NM(489), SITE(109970)); (num(t174429) * (1.0 - num(get(o_73867, NM(1102), SITE(109971))))); }); double b_73870 = ({ Value t174430 = get(o_73867, NM(489), SITE(109972)); (num(t174430) * num(get(o_73867, NM(1102), SITE(109973)))); });
(void)({ const Value t174431 = get(o_73867, NM(531), SITE(109974)); set(self, NM(1090), t174431, SITE(109975)); t174431; });
(void)({ const Value t174439 = ({ const Value t174432[] = {Value((1.0 - ({ double t174438 = ({ double t174437 = ({ double t174435 = ({ double t174433 = (((1.0 - (0.17 * Jpow(a2_73869, 1.2))) * (1.0 - (0.3 * b_73870))) * (1.0 - (0.26 * num(get(o_73867, NM(1385), SITE(109976)))))); (t174433 * (1.0 - (0.2 * num(get(o_73867, NM(3171), SITE(109977)))))); }); (t174435 * (1.0 - (0.3 * num(({ const Value t174434[] = {get(o_73867, NM(1278), SITE(109978)), Value(0.35), Value(1.0)}; call(G.ease_267, undefined, t174434, uint32_t(3)); }))))); }); (t174437 * (1.0 - (0.45 * (1.0 - num(({ const Value t174436[] = {get(o_73867, NM(531), SITE(109979)), Value(60.0), Value(420.0)}; call(G.ease_267, undefined, t174436, uint32_t(3)); })))))); }); (t174438 * (1.0 - (0.1 * num(get(o_73867, NM(1368), SITE(109980)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_264, undefined, t174432, uint32_t(3)); }); set(self, NM(746), t174439, SITE(109981)); t174439; });
(void)({ const Value t174440 = self; const Value t174442 = get(t174440, NM(3012), SITE(109982)); const Value t174443 = add(t174442, Value(({ double t174446 = ({ Value t174445 = ({ const Value t174444[] = {Value((num(get(o_73867, NM(271), SITE(109983))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp4_264, undefined, t174444, uint32_t(3)); }); (num(t174445) - num(get(self, NM(3012), SITE(109984)))); }); (t174446 * (1.0 - std::exp(((-num(dt_73860)) * 2.2)))); }))); set(t174440, NM(3012), t174443, SITE(109985)); t174443; });
(void)({ const Value t174449 = ({ const Value t174447 = self; ({ const Value t174448[] = {s2_73861, side8_73865}; invoke(t174447, NM(176), SITE(109986), t174448, uint32_t(2)); }); }); set(self, NM(3201), t174449, SITE(109987)); t174449; });
return o_73867;
}
// twisters 75260
Value w11986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_73880 = c[0]; Value o_73881 = c[1]; 
Value q2_73882 = get(self, NM(3183), SITE(109988));
bool on14_73883 = less(get(o_73881, NM(1458), SITE(109989)), Value(0.4), 1); Value r4_73884 = get(self, NM(1383), SITE(109990));
if (!truthy(q2_73882)) {
{
if (truthy(({ const Value t174455 = ({ const bool t174450 = !on14_73883; t174450 ? Value(t174450) : get(o_73881, NM(720), SITE(109991)); }); truthy(t174455) ? t174455 : Value((({ const Value t174451 = self; const Value t174453 = get(t174451, NM(3184), SITE(109992)); const double t174454 = (num(t174453) - num(dt_73880)); set(t174451, NM(3184), Value(t174454), SITE(109993)); t174454; }) > 0.0)); }))) {
return undefined;
}
bool near15_73888 = less(call(r4_73884, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_73889 = (near15_73888 ? ({ double t174456 = (210.0 + (160.0 * num(call(r4_73884, undefined, nullptr, uint32_t(0))))); (t174456 + (3.0 * num(get(self, NM(296), SITE(109994))))); }) : ({ double t174457 = (480.0 + (700.0 * num(call(r4_73884, undefined, nullptr, uint32_t(0))))); (t174457 + (5.0 * num(get(self, NM(296), SITE(109995))))); }));
(void)(q2_73882 = ({ const Value t174460 = made(SHAPE(1852), {Value(0.0), Value(z_73889), ({ Value t174459 = ({ Value t174458 = get(self, NM(103), SITE(109996)); add(t174458, Value(((0.14 + (0.16 * num(call(r4_73884, undefined, nullptr, uint32_t(0))))) * z_73889))); }); add(t174459, Value((num(get(self, NM(296), SITE(109997))) * 1.5))); }), Value((near15_73888 ? (9.0 + (9.0 * num(call(r4_73884, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r4_73884, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r4_73884, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r4_73884, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r4_73884, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r4_73884, undefined, nullptr, uint32_t(0))))))}); set(self, NM(3183), t174460, SITE(109998)); t174460; }));
}
}
(void)({ const Value t174461 = q2_73882; const Value t174463 = get(t174461, NM(174), SITE(109999)); const Value t174464 = add(t174463, dt_73880); set(t174461, NM(174), t174464, SITE(110000)); t174464; });
double back6_73885 = ({ Value t174465 = get(self, NM(103), SITE(110001)); (num(t174465) - num(get(q2_73882, NM(477), SITE(110002)))); });
if ((((!on14_73883 || (back6_73885 > (num(get(q2_73882, NM(493), SITE(110003))) * 0.75))) || (back6_73885 < ((-num(get(q2_73882, NM(493), SITE(110004)))) * 1.6))) && (({ Value t174466 = get(q2_73882, NM(1083), SITE(110005)); (num(t174466) - num(get(q2_73882, NM(174), SITE(110006)))); }) > 9.0))) {
(void)({ Value t174468 = q2_73882; ({ const Value t174467 = add(get(q2_73882, NM(174), SITE(110007)), Value(9.0)); set(t174468, NM(1083), t174467, SITE(110008)); t174467; }); });
}
Value n3_73886 = ({ const Value t174469[] = {get(self, NM(492), SITE(110009)), Value(121.0), ({ double t174470 = (num(get(q2_73882, NM(174), SITE(110010))) / 14.0); add(Value(t174470), get(q2_73882, NM(492), SITE(110011))); })}; call(G.noise_269, undefined, t174469, uint32_t(3)); }); Value n22_73887 = ({ const Value t174471[] = {get(self, NM(492), SITE(110012)), Value(122.0), ({ double t174472 = (num(get(q2_73882, NM(174), SITE(110013))) / 9.0); add(Value(t174472), get(q2_73882, NM(492), SITE(110014))); })}; call(G.noise_269, undefined, t174471, uint32_t(3)); });
(void)({ const Value t174473 = q2_73882; const Value t174475 = get(t174473, NM(477), SITE(110015)); const Value t174476 = add(t174475, Value((num(({ double t174484 = ({ double t174478 = ({ double t174477 = (num(get(self, NM(296), SITE(110016))) * 0.85); (t174477 + (4.0 * num(get(q2_73882, NM(370), SITE(110017))))); }); (t174478 + (9.0 * num(n3_73886))); }); add(Value(t174484), ({ const Value t174479[] = {Value((({ double t174483 = ({ Value t174482 = ({ Value t174481 = get(self, NM(103), SITE(110018)); add(t174481, Value(({ Value t174480 = get(q2_73882, NM(493), SITE(110019)); (num(t174480) * (0.1 + (0.2 * num(n22_73887)))); }))); }); (num(t174482) - num(get(q2_73882, NM(477), SITE(110020)))); }); (t174483 / num(get(q2_73882, NM(493), SITE(110021)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(296), SITE(110022)))))), Value((7.0 + (0.3 * num(get(self, NM(296), SITE(110023))))))}; call(G.clamp4_264, undefined, t174479, uint32_t(3)); })); })) * num(dt_73880)))); set(t174473, NM(477), t174476, SITE(110024)); t174476; });
(void)({ Value t174488 = q2_73882; ({ const Value t174487 = ({ const Value t174485[] = {({ Value t174486 = get(q2_73882, NM(493), SITE(110025)); add(t174486, Value(((7.0 * num(n22_73887)) * num(dt_73880)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_264, undefined, t174485, uint32_t(3)); }); set(t174488, NM(493), t174487, SITE(110026)); t174487; }); });
(void)({ Value t174493 = q2_73882; ({ const double t174492 = ({ Value t174491 = ({ const Value t174489[] = {get(q2_73882, NM(174), SITE(110027)), Value(1.0), Value(11.0)}; call(G.ease_267, undefined, t174489, uint32_t(3)); }); (num(t174491) * (1.0 - num(({ const Value t174490[] = {get(q2_73882, NM(174), SITE(110028)), Value((num(get(q2_73882, NM(1083), SITE(110029))) - 9.0)), get(q2_73882, NM(1083), SITE(110030))}; call(G.ease_267, undefined, t174490, uint32_t(3)); })))); }); set(t174493, NM(125), Value(t174492), SITE(110031)); t174492; }); });
(void)({ Value t174496 = q2_73882; ({ const Value t174495 = ({ const Value t174494[] = {get(q2_73882, NM(174), SITE(110032)), Value((num(get(q2_73882, NM(1083), SITE(110033))) - 26.0)), Value((num(get(q2_73882, NM(1083), SITE(110034))) - 4.0))}; call(G.ease_267, undefined, t174494, uint32_t(3)); }); set(t174496, NM(162), t174495, SITE(110035)); t174495; }); });
(void)({ Value t174505 = q2_73882; ({ const Value t174504 = ({ Value t174503 = ({ const Value t174497 = get(q2_73882, NM(1965), SITE(110036)); truthy(t174497) ? t174497 : Value(0.0); }); add(t174503, Value(({ double t174502 = ({ double t174501 = ({ double t174499 = (num(n3_73886) * 0.9); (t174499 + ({ double t174498 = (0.5 * num(get(q2_73882, NM(370), SITE(110037)))); (t174498 * num(get(q2_73882, NM(245), SITE(110038)))); })); }); (t174501 - num(({ const Value t174500 = get(q2_73882, NM(1965), SITE(110039)); truthy(t174500) ? t174500 : Value(0.0); }))); }); (t174502 * (1.0 - std::exp(((-num(dt_73880)) / 3.0)))); }))); }); set(t174505, NM(1965), t174504, SITE(110040)); t174504; }); });
if (({ Value t174506 = get(q2_73882, NM(174), SITE(110041)); less(t174506, get(q2_73882, NM(1083), SITE(110042)), 1); })) {
{
(void)({ const Value t174507 = null; set(self, NM(3183), t174507, SITE(110043)); t174507; });
(void)({ const double t174508 = (9.0 + (26.0 * num(call(r4_73884, undefined, nullptr, uint32_t(0))))); set(self, NM(3184), Value(t174508), SITE(110044)); t174508; });
}
}
return undefined;
}
// pools 75311
Value w11988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73905 = c[0]; Value b_73906 = c[1]; 
Value pool4_73907 = get(get(self, NM(640), SITE(110111)), NM(1817), SITE(110112)); Value out10_73908 = Value(array());
if ((less(pool4_73907, Value(0.8), 0) || less(({ const Value t174579 = ({ Value t174577; t174577 = ({ const Value t174578 = get(self, NM(1286), SITE(110113)); if (t174578.none()) goto L174576; get(t174578, NM(1385), SITE(110114)); }); L174576: t174577; }); truthy(t174579) ? t174579 : Value(0.0); }), Value(0.5), 1))) {
return out10_73908;
}
{ double i_73909 = std::floor(({ double t174581 = (num(a2_73905) - 8.0); (t174581 / G.CELL9_2355); }));
for (; ({ double t174583 = i_73909; (t174583 <= std::floor(({ Value t174582 = add(b_73906, Value(8.0)); (num(t174582) / G.CELL9_2355); }))); }); (i_73909 = (i_73909 + 1.0))) {
{
Value q2_73910 = ({ const Value t174584 = get(self, NM(3187), SITE(110115)); ({ const Value t174585[] = {Value(i_73909)}; invoke(t174584, NM(75), SITE(110116), t174585, uint32_t(1)); }); });
if (({ Value t174586 = q2_73910; equal(t174586, ({ 0.0; undefined; })); })) {
{
(void)(q2_73910 = ({ const Value t174587 = self; ({ const Value t174588[] = {Value(i_73909)}; invoke(t174587, NM(357), SITE(110117), t174588, uint32_t(1)); }); }));
if (less(get(get(self, NM(3187), SITE(110118)), NM(111), SITE(110119)), Value(400.0), 1)) {
(void)({ const Value t174589 = get(self, NM(3187), SITE(110120)); invoke(t174589, NM(530), SITE(110121), nullptr, uint32_t(0)); });
}
(void)({ const Value t174590 = get(self, NM(3187), SITE(110122)); ({ const Value t174591[] = {Value(i_73909), q2_73910}; invoke(t174590, NM(76), SITE(110123), t174591, uint32_t(2)); }); });
}
}
if ((((!truthy(q2_73910) || less(pool4_73907, get(q2_73910, NM(1320), SITE(110124)), 2)) || less(({ Value t174592 = get(q2_73910, NM(103), SITE(110125)); add(t174592, get(q2_73910, NM(85), SITE(110126))); }), a2_73905, 0)) || less(Value(({ Value t174593 = get(q2_73910, NM(103), SITE(110127)); (num(t174593) - num(get(q2_73910, NM(85), SITE(110128)))); })), b_73906, 1))) {
continue;
}
(void)f2008(q2_73910, pool4_73907, MISSING);
(void)({ const Value t174594 = out10_73908; ({ const Value t174595[] = {q2_73910}; invoke(t174594, NM(2), SITE(110129), t174595, uint32_t(1)); }); });
}
} }
for (Walk t174596(({ const Value t174597 = self; ({ const Value t174598[] = {a2_73905, b_73906}; invoke(t174597, NM(3202), SITE(110130), t174598, uint32_t(2)); }); })); t174596.next();) { Value q2_73911 = t174596.now();
{
(void)f2008(q2_73911, pool4_73907, 0.78);
(void)({ const Value t174599 = out10_73908; ({ const Value t174600[] = {q2_73911}; invoke(t174599, NM(2), SITE(110131), t174600, uint32_t(1)); }); });
}
}
return out10_73908;
}
// u 75337
Value f11993(double n3_73940, double a2_73941, double b_73942, Value h4_73916) { Globals& G = *now_; 
return ({ const Value t174649[] = {Value(a2_73941), Value(b_73942), ({ const Value t174650[] = {Value(n3_73940)}; call(h4_73916, undefined, t174650, uint32_t(1)); })}; call(G.mix3_265, undefined, t174649, uint32_t(3)); });
}
// floods 75346
Value w11995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_73944 = c[0]; Value b_73945 = c[1]; 
Value out10_73946 = Value(array()); double G22_73947 = 900.0; Value w_73948 = get(self, NM(500), SITE(110154));
if (less(get(get(self, NM(640), SITE(110155)), NM(567), SITE(110156)), Value(2.0), 0)) {
return out10_73946;
}
{ double i_73949 = (std::floor((num(a2_73944) / G22_73947)) - 1.0);
for (; ({ double t174653 = i_73949; (t174653 <= (std::floor((num(b_73945) / G22_73947)) + 1.0)); }); (i_73949 = (i_73949 + 1.0))) {
{
Box* d_73950 = box(({ const Value t174654 = get(self, NM(3186), SITE(110157)); ({ const Value t174655[] = {Value(i_73949)}; invoke(t174654, NM(75), SITE(110158), t174655, uint32_t(1)); }); }));
if (({ Value t174656 = d_73950->v; equal(t174656, ({ 0.0; undefined; })); })) {
{
(void)(d_73950->v = null);
Value lo_73955 = Value(1000000000.0); Value at19_73956 = Value(0.0);
{ double q2_73959 = 0.0;
for (; (q2_73959 <= G22_73947); (void)(q2_73959 = (q2_73959 + 30.0))) {
{
Value h4_73960 = ({ const Value t174658 = w_73948; ({ const Value t174659[] = {Value(({ double t174660 = (i_73949 * G22_73947); (t174660 + q2_73959); }))}; invoke(t174658, NM(42), SITE(110159), t174659, uint32_t(1)); }); });
if (less(h4_73960, lo_73955, 0)) {
{
(void)(lo_73955 = h4_73960);
(void)(at19_73956 = Value(({ double t174661 = (i_73949 * G22_73947); (t174661 + q2_73959); })));
}
}
}
} }
{ double e_73961 = 15.0;
for (; (e_73961 > 0.4); (void)(e_73961 = (e_73961 / 2.0))) {
for (Walk t174663(listed({Value(({ Value t174664 = at19_73956; (num(t174664) - e_73961); })), ({ Value t174665 = at19_73956; add(t174665, Value(e_73961)); })})); t174663.next();) { Value q2_73962 = t174663.now();
if (({ Value t174668 = ({ const Value t174666 = w_73948; ({ const Value t174667[] = {q2_73962}; invoke(t174666, NM(42), SITE(110160), t174667, uint32_t(1)); }); }); less(t174668, lo_73955, 0); })) {
{
(void)(lo_73955 = ({ const Value t174669 = w_73948; ({ const Value t174670[] = {q2_73962}; invoke(t174669, NM(42), SITE(110161), t174670, uint32_t(1)); }); }));
(void)(at19_73956 = q2_73962);
}
}
}
} }
Value p_73957 = ({ const Value t174671 = w_73948; ({ const Value t174672[] = {at19_73956, Value(12.0)}; invoke(t174671, NM(81), SITE(110162), t174672, uint32_t(2)); }); }); double slope2_73958 = ({ double t174678 = ({ Value t174677 = ({ const Value t174673 = w_73948; ({ const Value t174674[] = {Value((num(at19_73956) - 120.0))}; invoke(t174673, NM(42), SITE(110163), t174674, uint32_t(1)); }); }); Jmin(num(t174677), num(({ const Value t174675 = w_73948; ({ const Value t174676[] = {add(at19_73956, Value(120.0))}; invoke(t174675, NM(42), SITE(110164), t174676, uint32_t(1)); }); }))); }); (t174678 - num(lo_73955)); });
if ((((((((({ Value t174679 = at19_73956; less(t174679, Value(((i_73949 * G22_73947) + 30.0)), 1); }) && ({ Value t174680 = at19_73956; less(t174680, Value((((i_73949 * G22_73947) + G22_73947) - 30.0)), 0); })) && (slope2_73958 > 0.5)) && !truthy(get(p_73957, NM(720), SITE(110165)))) && !truthy(get(p_73957, NM(751), SITE(110166)))) && !truthy(get(p_73957, NM(487), SITE(110167)))) && !truthy(lengthOf(({ const Value t174681 = w_73948; ({ const Value t174682[] = {Value((num(at19_73956) - 160.0)), add(at19_73956, Value(160.0)), TX(54)}; invoke(t174681, NM(100), SITE(110168), t174682, uint32_t(3)); }); }), SITE(110169)))) && less(get(p_73957, NM(42), SITE(110170)), Value(1500.0), 0))) {
(void)(d_73950->v = made(SHAPE(1854), {at19_73956, lo_73955}));
}
if (less(get(get(self, NM(3186), SITE(110171)), NM(111), SITE(110172)), Value(60.0), 1)) {
(void)({ const Value t174683 = get(self, NM(3186), SITE(110173)); invoke(t174683, NM(530), SITE(110174), nullptr, uint32_t(0)); });
}
(void)({ const Value t174684 = get(self, NM(3186), SITE(110175)); ({ const Value t174685[] = {Value(i_73949), d_73950->v}; invoke(t174684, NM(76), SITE(110176), t174685, uint32_t(2)); }); });
}
}
if (!truthy(d_73950->v)) {
continue;
}
Value top3_73951 = ({ Value t174686 = get(d_73950->v, NM(319), SITE(110177)); add(t174686, Value((num(get(get(self, NM(640), SITE(110178)), NM(567), SITE(110179))) / 100.0))); }); double l_73953 = f11996((-1.0), w_73948, d_73950, top3_73951); double r4_73954 = f11996(1.0, w_73948, d_73950, top3_73951);
if (((less(add(get(d_73950->v, NM(103), SITE(110180)), Value(r4_73954)), a2_73944, 1) && less(Value((num(get(d_73950->v, NM(103), SITE(110181))) - l_73953)), b_73945, 0)) && ((l_73953 + r4_73954) > 6.0))) {
(void)({ const Value t174687 = out10_73946; ({ const Value t174688[] = {made(SHAPE(1855), {get(d_73950->v, NM(103), SITE(110182)), Value((num(get(d_73950->v, NM(103), SITE(110183))) - l_73953)), add(get(d_73950->v, NM(103), SITE(110184)), Value(r4_73954)), top3_73951})}; invoke(t174687, NM(2), SITE(110185), t174688, uint32_t(1)); }); });
}
}
} }
return out10_73946;
}
// h 75962
Value w12044(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_74168 = c.fn->held_()[0]; const Value i_74165 = c.fn->held_()[1];  Value n3_74174 = c[0]; 
return ({ const Value t175404[] = {S44_74168, add(Value(1310.0), n3_74174), i_74165}; call(G.hash_268, undefined, t175404, uint32_t(3)); });
}
// shelter 76355
Value w12075(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74315 = c[0]; Value out10_74316 = c[1]; 
const Value t175985 = K2_74315; needObject(t175985); Value here3_74317 = get(t175985, NM(501), SITE(111175)); Value time_74318 = get(t175985, NM(502), SITE(111176)); Value near15_74319 = get(t175985, NM(450), SITE(111177)); Value q2_74320 = ({ const Value t175988 = get(self, NM(806), SITE(111178)); truthy(t175988) ? t175988 : ({ const Value t175986 = self; ({ const Value t175987[] = {here3_74317}; invoke(t175986, NM(777), SITE(111179), t175987, uint32_t(1)); }); }); }); Value st6_74321 = ({ const Value t175989 = near15_74319; ({ const Value t175990[] = {Value(function(w12076, "", 1, {K2_74315}, 2))}; invoke(t175989, NM(208), SITE(111180), t175990, uint32_t(1)); }); }); double wet7_74322 = ({ Value t175991 = get(q2_74320, NM(489), SITE(111181)); Jmax(num(t175991), (0.8 * num(get(here3_74317, NM(1368), SITE(111182))))); });
(void)({ const Value t175994 = ({ const Value t175992 = get(self, NM(293), SITE(111183)); ({ const Value t175993[] = {Value(function(w12077, "", 1, {time_74318}, 2))}; invoke(t175992, NM(70), SITE(111184), t175993, uint32_t(1)); }); }); set(self, NM(293), t175994, SITE(111185)); t175994; });
if (truthy(({ const Value t175997 = ({ const Value t175995 = st6_74321; !truthy(t175995) ? t175995 : Value((wet7_74322 > 0.28)); }); !truthy(t175997) ? t175997 : Value(!({ Value t175996 = get(self, NM(3221), SITE(111186)); less(t175996, add(time_74318, Value(40.0)), 1); })); }))) {
{
if (!less(get(self, NM(3221), SITE(111187)), time_74318, 1)) {
{
Value r4_74325 = get(self, NM(1383), SITE(111188)); bool first4_74326 = (({ Value t175998 = get(self, NM(3221), SITE(111189)); equal(t175998, ({ 0.0; undefined; })); }) || ((num(time_74318) - num(get(self, NM(3221), SITE(111190)))) > 60.0));
(void)({ const Value t176000 = ({ Value t175999 = add(time_74318, Value(7.0)); add(t175999, Value((26.0 * num(call(r4_74325, undefined, nullptr, uint32_t(0)))))); }); set(self, NM(3221), t176000, SITE(111191)); t176000; });
if ((!first4_74326 || less(call(r4_74325, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
{
double side8_74327 = (less(call(r4_74325, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0);
Value door5_74328 = ({ Value t176005 = get(st6_74321, NM(103), SITE(111192)); add(t176005, ({ const Value t176004 = ({ Value t176002; t176002 = ({ const Value t176003 = get(get(get(self, NM(4), SITE(111193)), NM(104), SITE(111194)), NM(779), SITE(111195)); if (t176003.none()) goto L176001; get(t176003, NM(1073), SITE(111196)); }); L176001: t176002; }); !t176004.none() ? t176004 : Value(3.2); })); }); double edge7_74329 = ((side8_74327 < 0.0) ? (num(door5_74328) - num(get(K2_74315, NM(498), SITE(111197)))) : (num(get(K2_74315, NM(499), SITE(111198))) - num(door5_74328))); double a2_74330 = ({ double t176006 = (27.0 + (8.0 * num(call(r4_74325, undefined, nullptr, uint32_t(0))))); Jmax(t176006, ((edge7_74329 + 3.0) + (3.0 * num(call(r4_74325, undefined, nullptr, uint32_t(0)))))); });
if ((a2_74330 < 75.0)) {
(void)({ const Value t176007 = get(self, NM(293), SITE(111199)); ({ const Value t176008[] = {made(SHAPE(1863), {door5_74328, time_74318, Value(side8_74327), Value((a2_74330 / 3.6)), Value(a2_74330), Value(double(i32((num(call(r4_74325, undefined, nullptr, uint32_t(0))) * 90000.0)) | i32(0.0))), Value(24.6), Value(less(call(r4_74325, undefined, nullptr, uint32_t(0)), Value(0.3), 0))})}; invoke(t176007, NM(2), SITE(111200), t176008, uint32_t(1)); }); });
}
}
}
}
}
}
} else {
if (!truthy(st6_74321)) {
(void)({ const Value t176009 = ({ 0.0; undefined; }); set(self, NM(3221), t176009, SITE(111201)); t176009; });
}
}
for (Walk t176010(get(self, NM(293), SITE(111202))); t176010.next();) { Value e_74331 = t176010.now();
{
double v_74332 = 3.6; Value X_74333 = ({ Value t176013 = get(e_74331, NM(103), SITE(111203)); add(t176013, Value(({ Value t176012 = get(e_74331, NM(271), SITE(111204)); (num(t176012) * Jmax(0.0, ({ Value t176011 = get(e_74331, NM(60), SITE(111205)); (num(t176011) - (v_74332 * (num(time_74318) - num(get(e_74331, NM(1237), SITE(111206)))))); }))); }))); });
double left_74334 = ({ Value t176014 = get(e_74331, NM(790), SITE(111207)); (num(t176014) - (num(time_74318) - num(get(e_74331, NM(1237), SITE(111208))))); });
if ((left_74334 <= 0.0)) {
continue;
}
(void)({ const Value t176015 = out10_74316; ({ const Value t176016[] = {listed({get(e_74331, NM(493), SITE(111209)), Value(function(w12078, "", 0, {K2_74315, Value(left_74334), X_74333, e_74331, time_74318, here3_74317, self}, 2))})}; invoke(t176015, NM(2), SITE(111210), t176016, uint32_t(1)); }); });
}
}
return undefined;
}
// between 76721
Value w12106(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74546 = c[0]; Value was_74547 = c[1]; Value z_74548 = c[2]; 
if (less(get(get(K2_74546, NM(501), SITE(111634)), NM(531), SITE(111635)), Value(1800.0), 0)) {
{
for (Walk t176499(listed({Value(700.0), Value(150.0)})); t176499.next();) { Value q2_74550 = t176499.now();
if ((less(was_74547, q2_74550, 3) && less(z_74548, q2_74550, 0))) {
(void)({ const Value t176500 = self; ({ const Value t176501[] = {K2_74546, q2_74550}; invoke(t176500, NM(3226), SITE(111636), t176501, uint32_t(2)); }); });
}
}
}
}
Value t_74549 = get(get(self, NM(997), SITE(111637)), NM(3183), SITE(111638));
if (truthy(({ const Value t176503 = ({ const Value t176502 = t_74549; !truthy(t176502) ? t176502 : Value(less(was_74547, get(t_74549, NM(493), SITE(111639)), 3)); }); !truthy(t176503) ? t176503 : Value(less(z_74548, get(t_74549, NM(493), SITE(111640)), 0)); }))) {
(void)({ const Value t176504 = get(self, NM(110), SITE(111641)); ({ const Value t176505[] = {K2_74546}; invoke(t176504, NM(3180), SITE(111642), t176505, uint32_t(1)); }); });
}
(void)f2003(K2_74546, was_74547, z_74548);
return undefined;
}
// wake 77136
Value w12141(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74920 = c[0]; Value X_74921 = c[1]; Value Y_74922 = c[2]; Value m3_74923 = c[3]; Value len3_74924 = c[4]; 
const Value t177189 = K2_74920; needObject(t177189); Value c2_74925 = get(t177189, NM(186), SITE(112244)); Value css12_74926 = get(t177189, NM(555), SITE(112245)); Value mixc18_74927 = get(t177189, NM(556), SITE(112246)); Value L5_74928 = get(t177189, NM(207), SITE(112247)); Value here3_74929 = get(t177189, NM(501), SITE(112248)); Value v_74930 = get(t177189, NM(296), SITE(112249)); Value WHITE36_74931 = get(t177189, NM(1225), SITE(112250)); Value time_74932 = get(t177189, NM(502), SITE(112251)); Value LAMP11_74933 = get(t177189, NM(1443), SITE(112252)); Value W9_74934 = get(self, NM(997), SITE(112253)); Value mm_74935 = ({ const Value t177190 = get(W9_74934, NM(3201), SITE(112254)); truthy(t177190) ? t177190 : Value(0.0); }); Value cloud3_74936 = ({ const Value t177191[] = {get(L5_74928, NM(579), SITE(112255)), WHITE36_74931, Value((0.3 + (0.2 * num(get(L5_74928, NM(576), SITE(112256))))))}; call(mixc18_74927, undefined, t177191, uint32_t(3)); }); Value fast_74937 = ({ const Value t177192[] = {Value((num(v_74930) / 32.0))}; call(G.clamp4_264, undefined, t177192, uint32_t(1)); });
if (truthy(get(here3_74929, NM(720), SITE(112257)))) {
return undefined;
}
(void)({ LAMP11_74933; undefined; });
if (((less(get(here3_74929, NM(754), SITE(112258)), Value(0.25), 1) && less(get(L5_74928, NM(65), SITE(112259)), Value(0.02), 1)) && less(get(K2_74920, NM(1428), SITE(112260)), Value(0.02), 1))) {
(void)({ const Value t177193 = self; ({ const Value t177194[] = {K2_74920, add(X_74921, Value(((num(len3_74924) * 0.46) * num(m3_74923)))), Value((num(X_74921) - ((num(len3_74924) * 0.46) * num(m3_74923)))), Y_74922, m3_74923}; invoke(t177193, NM(397), SITE(112261), t177194, uint32_t(5)); }); });
}
if (less(v_74930, Value(3.0), 0)) {
return undefined;
}
Value deep4_74938 = ({ const Value t177195[] = {Value(((num(mm_74935) - 1.2) / 5.0))}; call(G.clamp4_264, undefined, t177195, uint32_t(1)); });
(void)({ const double t177198 = Jmax(({ Value t177197 = ({ const Value t177196 = get(self, NM(1070), SITE(112262)); truthy(t177196) ? t177196 : Value(0.0); }); (num(t177197) * std::exp(((-num(get(self, NM(2637), SITE(112263)))) * 5.0))); }), num(deep4_74938)); set(self, NM(1070), Value(t177198), SITE(112264)); t177198; });
if ((less(get(here3_74929, NM(754), SITE(112265)), Value(0.3), 1) && less(get(here3_74929, NM(1385), SITE(112266)), Value(0.5), 0))) {
{ double j_74939 = 0.0;
for (; (j_74939 < 5.0); (j_74939 = (j_74939 + 1.0))) {
{
Value go4_74940 = ({ double t177203 = ({ double t177201 = (num(time_74932) * 2.3); (t177201 * (0.8 + (0.4 * num(({ const Value t177200[] = {Value(j_74939), Value(94.0)}; call(G.hash_268, undefined, t177200, uint32_t(2)); }))))); }); add(Value(t177203), ({ const Value t177202[] = {Value(j_74939), Value(95.0)}; call(G.hash_268, undefined, t177202, uint32_t(2)); })); }); Value u_74941 = ({ const Value t177204[] = {go4_74940}; call(G.frac2_2387, undefined, t177204, uint32_t(1)); }); Value w_74942 = ({ const Value t177205[] = {Value(j_74939), Value(96.0), Value(std::floor(num(go4_74940)))}; call(G.hash_268, undefined, t177205, uint32_t(3)); });
(void)({ double t177213 = (num(X_74921) - (({ double t177206 = (num(len3_74924) * 0.4); (t177206 + ((num(u_74941) * num(v_74930)) * 0.17)); }) * num(m3_74923))); double t177214 = (num(Y_74922) - (({ double t177207 = (0.12 + (0.16 * num(w_74942))); (t177207 + ((0.3 + (0.5 * num(w_74942))) * num(u_74941))); }) * num(m3_74923))); double t177215 = (num(({ double t177209 = ({ double t177208 = (0.5 + (0.4 * num(w_74942))); (t177208 + (num(add(Value(1.1), w_74942)) * num(u_74941))); }); add(Value(t177209), get(self, NM(1070), SITE(112267))); })) * num(m3_74923)); double t177216 = (({ double t177210 = (0.35 + (0.75 * num(u_74941))); (t177210 + (0.5 * num(get(self, NM(1070), SITE(112268))))); }) * num(m3_74923)); f2028(c2_74925, Value(t177213), Value(t177214), Value(t177215), Value(t177216), cloud3_74936, Value(({ double t177212 = (({ double t177211 = (0.3 + (0.3 * num(get(self, NM(1070), SITE(112269))))); (t177211 * (1.0 - num(u_74941))); }) * num(fast_74937)); (t177212 * num(get(here3_74929, NM(754), SITE(112270)))); }))); });
}
} }
}
if ((less(get(here3_74929, NM(1385), SITE(112271)), Value(0.15), 1) || less(get(here3_74929, NM(899), SITE(112272)), Value(0.12), 1))) {
{
Value col_74943 = (less(get(here3_74929, NM(1385), SITE(112276)), Value(0.15), 1) ? ({ const Value t177217[] = {get(L5_74928, NM(104), SITE(112273)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L5_74928, NM(576), SITE(112274))))))}; call(mixc18_74927, undefined, t177217, uint32_t(3)); }) : ({ const Value t177218 = L5_74928; ({ const Value t177219[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t177218, NM(193), SITE(112275), t177219, uint32_t(1)); }); })); Value a2_74944 = (less(get(here3_74929, NM(1385), SITE(112279)), Value(0.15), 1) ? get(here3_74929, NM(1385), SITE(112277)) : get(here3_74929, NM(899), SITE(112278)));
{ double j_74945 = 0.0;
for (; (j_74945 < 6.0); (j_74945 = (j_74945 + 1.0))) {
{
Value go4_74946 = ({ double t177224 = ({ double t177222 = (num(time_74932) * 1.6); (t177222 * (0.8 + (0.4 * num(({ const Value t177221[] = {Value(j_74945), Value(97.0)}; call(G.hash_268, undefined, t177221, uint32_t(2)); }))))); }); add(Value(t177224), ({ const Value t177223[] = {Value(j_74945), Value(98.0)}; call(G.hash_268, undefined, t177223, uint32_t(2)); })); }); Value u_74947 = ({ const Value t177225[] = {go4_74946}; call(G.frac2_2387, undefined, t177225, uint32_t(1)); }); Value w_74948 = ({ const Value t177226[] = {Value(j_74945), Value(99.0), Value(std::floor(num(go4_74946)))}; call(G.hash_268, undefined, t177226, uint32_t(3)); });
(void)({ double t177231 = (num(X_74921) - (({ double t177227 = (num(len3_74924) * 0.42); (t177227 + ((num(u_74947) * num(v_74930)) * 0.24)); }) * num(m3_74923))); double t177232 = (num(Y_74922) - (({ double t177228 = (0.12 + (0.16 * num(w_74948))); (t177228 + ((0.4 + (0.8 * num(w_74948))) * num(u_74947))); }) * num(m3_74923))); double t177233 = (({ double t177229 = (0.4 + (0.4 * num(w_74948))); (t177229 + ((1.3 + (1.2 * num(w_74948))) * num(u_74947))); }) * num(m3_74923)); double t177234 = ((0.4 + (1.1 * num(u_74947))) * num(m3_74923)); f2028(c2_74925, Value(t177231), Value(t177232), Value(t177233), Value(t177234), col_74943, Value((({ double t177230 = (0.36 * num(a2_74944)); (t177230 * (1.0 - num(u_74947))); }) * num(fast_74937)))); });
}
} }
}
}
if (less(get(self, NM(1070), SITE(112280)), Value(0.06), 1)) {
{
(void)({ const Value t177237 = ({ const Value t177235[] = {({ const Value t177236[] = {cloud3_74936, WHITE36_74931, Value(0.3)}; call(mixc18_74927, undefined, t177236, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(1070), SITE(112281))) * 1.6))))}; call(css12_74926, undefined, t177235, uint32_t(2)); }); set(c2_74925, NM(289), t177237, SITE(112282)); t177237; });
(void)({ const double t177238 = 1.1; set(c2_74925, NM(290), Value(t177238), SITE(112283)); t177238; });
(void)({ const Value t177239 = c2_74925; invoke(t177239, NM(119), SITE(112284), nullptr, uint32_t(0)); });
for (Walk t177240(listed({listed({Value((num(len3_74924) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_74924)) * 0.3)), Value(1.0)}), listed({Value(((-num(len3_74924)) * 0.3)), Value((-1.0))})})); t177240.next();) { const Value t177241 = listOf(t177240.now()); Value x02_74949 = element(t177241, 0.0); Value dir_74950 = element(t177241, 1.0);
{ double i_74951 = 0.0;
for (; (i_74951 < 9.0); (i_74951 = (i_74951 + 1.0))) {
{
Value go4_74952 = ({ double t177245 = (num(time_74932) * (2.5 + (1.3 * num(({ const Value t177243[] = {Value(i_74951), Value(4.0)}; call(G.hash_268, undefined, t177243, uint32_t(2)); }))))); add(Value(t177245), ({ const Value t177244[] = {Value(i_74951), Value(5.0)}; call(G.hash_268, undefined, t177244, uint32_t(2)); })); }); Value u_74953 = ({ const Value t177246[] = {go4_74952}; call(G.frac2_2387, undefined, t177246, uint32_t(1)); }); double a2_74954 = (0.25 + (1.05 * num(({ const Value t177247[] = {Value(i_74951), Value(3.0), Value((less(x02_74949, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_74952)))}; call(G.hash_268, undefined, t177247, uint32_t(4)); })))); double p_74955 = ({ double t177248 = ((0.5 + (1.5 * num(get(self, NM(1070), SITE(112285))))) * num(fast_74937)); (t177248 * num(add(Value(0.4), u_74953))); }); Value x_74956 = add(X_74921, Value(((num(x02_74949) - (less(dir_74950, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_74923)))); double dx_74957 = ({ double t177250 = ({ double t177249 = ((std::cos(a2_74954) * p_74955) * num(m3_74923)); (t177249 * (less(dir_74950, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t177250 - (((num(u_74953) * num(v_74930)) * 0.012) * num(m3_74923))); }); double dy_74958 = ({ double t177251 = ((std::sin(a2_74954) * p_74955) * num(m3_74923)); (t177251 * (1.1 - (0.8 * num(u_74953)))); });
(void)({ const Value t177252 = c2_74925; ({ const Value t177253[] = {add(x_74956, Value((dx_74957 * 0.5))), Value((num(Y_74922) - (dy_74958 * 0.55)))}; invoke(t177252, NM(326), SITE(112286), t177253, uint32_t(2)); }); });
(void)({ const Value t177254 = c2_74925; ({ const Value t177255[] = {add(x_74956, Value(dx_74957)), Value((num(Y_74922) - dy_74958))}; invoke(t177254, NM(276), SITE(112287), t177255, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t177256 = c2_74925; invoke(t177256, NM(291), SITE(112288), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bench 78018
Value w12214(const Call& c) { Globals& G = *now_; (void)c;     Value p_75561 = c[0]; Value t178349 = c[1]; if (t178349.undef()) t178349 = Value(object()); Value s2_75562 = t178349; 
(void)({ const Value t178350 = p_75561; ({ const Value t178351[] = {Value(0.8), Value(0.9), Value(0.5)}; invoke(t178350, NM(239), SITE(113078), t178351, uint32_t(3)); }); });
for (Walk t178352(listed({Value(0.06), Value(1.46)})); t178352.next();) { Value a2_75563 = t178352.now();
(void)({ const Value t178353 = p_75561; ({ const Value t178354[] = {a2_75563, Value(0.0), Value(0.08), Value(0.8), G.OLD_2409}; invoke(t178353, NM(61), SITE(113079), t178354, uint32_t(5)); }); });
}
(void)({ const Value t178355 = p_75561; ({ const Value t178356[] = {Value(0.1), Value(0.14), Value(1.4), Value(0.035), TX(12117)}; invoke(t178355, NM(61), SITE(113080), t178356, uint32_t(5)); }); });
(void)({ const Value t178357 = p_75561; ({ const Value t178358[] = {Value(0.0), Value(0.8), Value(1.6), Value(0.08), ({ const Value t178359 = p_75561; ({ const Value t178360[] = {Value(0.0), Value(0.8), Value(0.0), Value(0.88), listed({Value(0.0), TX(12118)}), listed({Value(1.0), TX(4543)})}; invoke(t178359, NM(127), SITE(113081), t178360, uint32_t(6)); }); })}; invoke(t178357, NM(61), SITE(113082), t178358, uint32_t(5)); }); });
for (Walk t178361(listed({listed({Value(0.2), Value(0.4)}), listed({Value(0.72), Value(0.86)}), listed({Value(1.1), Value(1.38)})})); t178361.next();) { const Value t178362 = listOf(t178361.now()); Value a2_75564 = element(t178362, 0.0); Value b_75565 = element(t178362, 1.0);
(void)({ const Value t178363 = p_75561; ({ const Value t178364[] = {listed({listed({a2_75564, Value(0.868)}), listed({b_75565, Value(0.866)})}), TX(12119), Value(0.012)}; invoke(t178363, NM(117), SITE(113083), t178364, uint32_t(3)); }); });
}
(void)({ const Value t178365 = p_75561; ({ const Value t178366[] = {Value(0.98), Value(0.62), Value(0.46), Value(0.16), TX(4144)}; invoke(t178365, NM(61), SITE(113084), t178366, uint32_t(5)); }); });
(void)({ const Value t178367 = p_75561; ({ const Value t178368[] = {Value(1.21), Value(0.7), Value(0.018), G.BLACK6_2411}; invoke(t178367, NM(171), SITE(113085), t178368, uint32_t(4)); }); });
return undefined;
}
// function 78036
Value w12217(const Call& c) { (void)c;   const Value s2_75570 = c.fn->held_()[0]; const Value p_75569 = c.fn->held_()[1];  Value n3_75573 = c[0]; Value i_75574 = c[1]; 
double X_75575 = (0.1 + (num(i_75574) * 0.083)); double L5_75576 = (0.11 + (num(n3_75573) * 0.0078));
if ((equal(n3_75573, Value(10.0)) && !truthy(get(s2_75570, NM(2397), SITE(113101))))) {
{
(void)({ const Value t178401 = get(p_75569, NM(7), SITE(113102)); ({ const Value t178402[] = {listed({Value(0.018), Value(0.014)})}; invoke(t178401, NM(445), SITE(113103), t178402, uint32_t(1)); }); });
(void)({ const Value t178403 = p_75569; ({ const Value t178404[] = {listed({listed({Value((X_75575 - 0.025)), Value((0.7 - L5_75576))}), listed({Value((X_75575 - 0.025)), Value(0.72)}), listed({Value((X_75575 + 0.025)), Value(0.72)}), listed({Value((X_75575 + 0.025)), Value((0.7 - L5_75576))}), listed({Value((X_75575 - 0.025)), Value((0.7 - L5_75576))})}), TX(4351), Value(0.007)}; invoke(t178403, NM(117), SITE(113104), t178404, uint32_t(3)); }); });
(void)({ const Value t178405 = get(p_75569, NM(7), SITE(113105)); ({ const Value t178406[] = {Value(array())}; invoke(t178405, NM(445), SITE(113106), t178406, uint32_t(1)); }); });
}
} else {
(void)({ const Value t178407 = p_75569; ({ const Value t178408[] = {Value(X_75575), Value((0.7 - L5_75576)), Value(function(w12218, "", 1, {Value(L5_75576), n3_75573}, 2))}; invoke(t178407, NM(664), SITE(113107), t178408, uint32_t(3)); }); });
}
(void)({ const Value t178409 = p_75569; ({ const Value t178410[] = {Value(toStr(n3_75573)), Value(X_75575), Value(0.33), Value(0.035), (equal(n3_75573, Value(10.0)) ? TX(12126) : TX(4348)), TX(11), Value(600.0)}; invoke(t178409, NM(174), SITE(113108), t178410, uint32_t(7)); }); });
return undefined;
}
// lift 78345
Value w12266(const Call& c) { (void)c;      
return undefined;
}
// function 78686
Value w12314(const Call& c) { Globals& G = *now_; (void)c;     Value p3_75863 = c[0]; 
(void)({ const Value t179174 = p3_75863; ({ const Value t179175[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.1)})}), TX(1840), Value(0.04)}; invoke(t179174, NM(117), SITE(113544), t179175, uint32_t(3)); }); });
(void)({ const Value t179176 = p3_75863; ({ const Value t179177[] = {Value((-0.62)), Value(0.62), Value(1.24), Value(0.5), TX(4473), G.INK5_2470, Value(0.01)}; invoke(t179176, NM(61), SITE(113545), t179177, uint32_t(7)); }); });
(void)({ const Value t179178 = p3_75863; ({ const Value t179179[] = {TX(12321), Value(0.0), Value(0.9), Value(0.17), TX(1832)}; invoke(t179178, NM(174), SITE(113546), t179179, uint32_t(5)); }); });
(void)({ const Value t179180 = p3_75863; ({ const Value t179181[] = {TX(12322), Value(0.0), Value(0.7), Value(0.12), TX(1840)}; invoke(t179180, NM(174), SITE(113547), t179181, uint32_t(5)); }); });
return undefined;
}
// function 78893
Value w12343(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_75958 = c.fn->held_()[0];  Value x_75959 = c[0]; Value i_75960 = c[1]; 
return ({ const Value t179319[] = {add(Value((num(s2_75958) * 7.0)), i_75960), add(x_75959, Value((0.03 * (num(({ const Value t179320[] = {s2_75958, i_75960}; call(G.hash_268, undefined, t179320, uint32_t(2)); })) - 0.5)))), Value(0.8)}; call(G.climber_2512, undefined, t179319, uint32_t(3)); });
}
// function 80287
Value w12398(const Call& c) { (void)c;   const Value s2_76333 = c.fn->held_()[0];  Value i_76334 = c[0]; 
return ({ const Value t180009[] = {({ const Value t180010 = s2_76333; ({ const Value t180011[] = {i_76334, add(i_76334, Value(2.0))}; invoke(t180010, NM(74), SITE(114118), t180011, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(114117)), undefined, t180009, uint32_t(2)); });
}
// function 81575
Value w12481(const Call& c) { (void)c;   const double X_76784 = num(c.fn->held_()[0]); const double half6_76788 = num(c.fn->held_()[1]);  Value b2_76790 = c[0]; 
return Value((less(get(b2_76790, NM(450), SITE(114749)), Value(1300.0), 0) && ({ double t181024 = std::fabs((num(get(b2_76790, NM(103), SITE(114750))) - X_76784)); less(Value(t181024), add(get(b2_76790, NM(295), SITE(114751)), Value(half6_76788)), 0); })));
}
// engadin 88284
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78018 = c[0]; Value x_78019 = c[1]; Value y_78020 = c[2]; Value m3_78021 = c[3]; Value o_78022 = c[4]; 
Value r4_78023 = Value(function(w12688, "r4", 1, {o_78022}, 2)); Value P15_78024 = f477(K2_78018, made(SHAPE(88), {x_78019, y_78020, m3_78021, ({ const Value t183955[] = {K2_78018}; call(G.near_1192, undefined, t183955, uint32_t(1)); }), get(K2_78018, NM(190), SITE(116469)), r4_78023}), undefined); Value w_78025 = get(o_78022, NM(4), SITE(116470)); double H7_78026 = (8.6 + (2.4 * num(f12688(Value(1.0), o_78022)))); Value wall6_78027 = ({ Value t183956 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t183956, double(i32((num(f12688(Value(2.0), o_78022)) * 4.0)) | i32(0.0))); }); Value dark5_78028 = ({ const Value t183957 = wall6_78027; ({ const Value t183958[] = {Value(function(w12689, "", 1, {}, 2))}; invoke(t183957, NM(16), SITE(116471), t183958, uint32_t(1)); }); }); double rise_78029 = (num(w_78025) * 0.2);
(void)({ const Value t183959 = P15_78024; ({ const Value t183960[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H7_78026)}), listed({Value((num(w_78025) / 2.0)), Value((H7_78026 + rise_78029))}), listed({w_78025, Value(H7_78026)}), listed({w_78025, Value((-0.3))})}), wall6_78027}; invoke(t183959, NM(562), SITE(116472), t183960, uint32_t(2)); }); });
if (less(m3_78021, Value(3.0), 1)) {
{
Value l_78035 = Value(array());
for (Walk t183961(listed({Value(0.35), Value((num(w_78025) - 1.25))})); t183961.next();) { Value a3_78036 = t183961.now();
{ double e_78037 = 0.0;
for (; (e_78037 < ((H7_78026 / 0.9) - 1.0)); (e_78037 = (e_78037 + 1.0))) {
{
(void)({ const Value t183963 = l_78035; ({ const Value t183964[] = {listed({listed({a3_78036, Value((0.3 + (e_78037 * 0.9)))}), listed({add(a3_78036, Value(0.9)), Value((0.3 + (e_78037 * 0.9)))}), listed({add(a3_78036, Value(0.9)), Value((1.2 + (e_78037 * 0.9)))}), listed({a3_78036, Value((1.2 + (e_78037 * 0.9)))}), listed({a3_78036, Value((0.3 + (e_78037 * 0.9)))})}), listed({listed({a3_78036, Value((0.3 + (e_78037 * 0.9)))}), listed({add(a3_78036, Value(0.9)), Value((1.2 + (e_78037 * 0.9)))})})}; invoke(t183963, NM(2), SITE(116473), t183964, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t183965 = P15_78024; ({ const Value t183966[] = {l_78035, dark5_78028, Value(0.8)}; invoke(t183965, NM(210), SITE(116474), t183966, uint32_t(3)); }); });
(void)({ const Value t183967 = P15_78024; ({ const Value t183968[] = {listed({({ const Value t183969 = global(NM(122), SITE(116475)); ({ const Value t183970[] = {made(SHAPE(6), {Value(41.0)}), Value(function(w12690, "", 2, {w_78025, Value(H7_78026)}, 2))}; invoke(t183969, NM(123), SITE(116476), t183970, uint32_t(2)); }); })}), dark5_78028, Value(0.9)}; invoke(t183967, NM(210), SITE(116477), t183968, uint32_t(3)); }); });
(void)({ const Value t183971 = P15_78024; ({ const Value t183972[] = {Value((num(w_78025) / 2.0)), Value((H7_78026 + (rise_78029 * 0.3))), Value(0.75), null}; invoke(t183971, NM(349), SITE(116478), t183972, uint32_t(4)); }); });
(void)({ const Value t183973 = P15_78024; ({ const Value t183974[] = {({ const Value t183975 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t183976[] = {Value(function(w12691, "", 1, {w_78025, Value(H7_78026), Value(rise_78029)}, 2))}; invoke(t183975, NM(16), SITE(116479), t183976, uint32_t(1)); }); }), dark5_78028, Value(0.8)}; invoke(t183973, NM(210), SITE(116480), t183974, uint32_t(3)); }); });
}
}
double nx_78030 = Jmax(3.0, Jround((num(w_78025) / 3.2))); double d_78031 = ((num(w_78025) - 3.0) / nx_78030);
{ double f3_78041 = 0.0;
for (; (f3_78041 < 3.0); (f3_78041 = (f3_78041 + 1.0))) {
{ double e_78042 = 0.0;
for (; (e_78042 < nx_78030); (e_78042 = (e_78042 + 1.0))) {
{
if (truthy(({ const bool t183981 = !truthy(f3_78041); !t183981 ? Value(t183981) : ({ const bool t183980 = (e_78042 == 1.0); t183980 ? Value(t183980) : ({ const bool t183979 = (e_78042 == (nx_78030 - 1.0)); !t183979 ? Value(t183979) : get(o_78022, NM(636), SITE(116481)); }); }); }))) {
continue;
}
double a3_78043 = (1.5 + (d_78031 * (e_78042 + 0.5))); double b_78044 = (1.1 + (f3_78041 * 2.75));
(void)({ const Value t183982 = P15_78024; ({ const Value t183983[] = {listed({listed({Value((a3_78043 - 0.85)), Value((b_78044 - 0.3))}), listed({Value((a3_78043 - 0.85)), Value((b_78044 + 1.35))}), listed({Value((a3_78043 + 0.85)), Value((b_78044 + 1.35))}), listed({Value((a3_78043 + 0.85)), Value((b_78044 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_78021, Value(3.0), 1))}; invoke(t183982, NM(562), SITE(116482), t183983, uint32_t(3)); }); });
(void)({ const Value t183984 = P15_78024; ({ const Value t183985[] = {listed({listed({Value((a3_78043 - 0.85)), Value((b_78044 - 0.3))}), listed({Value((a3_78043 - 0.48)), Value(b_78044)}), listed({Value((a3_78043 - 0.48)), Value((b_78044 + 1.05))}), listed({Value((a3_78043 - 0.85)), Value((b_78044 + 1.35))})}), dark5_78028, Value(false)}; invoke(t183984, NM(562), SITE(116483), t183985, uint32_t(3)); }); });
(void)({ const Value t183986 = P15_78024; ({ const Value t183987[] = {Value((a3_78043 - 0.48)), Value(b_78044), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t183989 = ({ Value t183988 = get(o_78022, NM(492), SITE(116484)); add(t183988, Value((f3_78041 * 9.0))); }); add(t183989, Value(e_78042)); })}; invoke(t183986, NM(569), SITE(116485), t183987, uint32_t(9)); }); });
if (truthy(({ const Value t183993 = ({ const Value t183991 = ({ const double t183990 = f3_78041; !truthy(t183990) ? Value(t183990) : Value(less(get(K2_78018, NM(613), SITE(116486)), Value(0.3), 0)); }); !truthy(t183991) ? t183991 : Value(less(get(get(K2_78018, NM(207), SITE(116487)), NM(576), SITE(116488)), Value(0.1), 1)); }); !truthy(t183993) ? t183993 : Value(less(f12688(Value(({ double t183992 = (20.0 + e_78042); (t183992 + (f3_78041 * 9.0)); })), o_78022), Value(0.5), 0)); }))) {
(void)({ const Value t183994 = P15_78024; ({ const Value t183995[] = {Value((a3_78043 - 0.6)), Value((b_78044 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t183994, NM(476), SITE(116489), t183995, uint32_t(6)); }); });
}
}
} }
} }
double a2_78032 = (1.5 + (d_78031 * 1.5));
(void)({ const Value t183996 = P15_78024; ({ const Value t183997[] = {listed({listed({Value((a2_78032 - 1.3)), Value(0.0)}), listed({Value((a2_78032 - 1.3)), Value(2.1)}), listed({Value((a2_78032 - 0.8)), Value(2.9)}), listed({Value(a2_78032), Value(3.2)}), listed({Value((a2_78032 + 0.8)), Value(2.9)}), listed({Value((a2_78032 + 1.3)), Value(2.1)}), listed({Value((a2_78032 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t183996, NM(562), SITE(116490), t183997, uint32_t(2)); }); });
(void)({ const Value t183998 = P15_78024; ({ const Value t183999[] = {listed({listed({listed({Value(a2_78032), Value(0.0)}), listed({Value(a2_78032), Value(3.2)})})}), get(P15_78024, NM(190), SITE(116491)), Value(0.9)}; invoke(t183998, NM(210), SITE(116492), t183999, uint32_t(3)); }); });
(void)({ const Value t184000 = P15_78024; ({ const Value t184001[] = {listed({listed({Value((-1.0)), Value((H7_78026 - (1.0 * 0.4)))}), listed({Value((num(w_78025) / 2.0)), Value(((H7_78026 + rise_78029) + 0.1))}), listed({add(w_78025, Value(1.0)), Value((H7_78026 - 0.4))}), listed({add(w_78025, Value(1.0)), Value(H7_78026)}), listed({Value((num(w_78025) / 2.0)), Value(((H7_78026 + rise_78029) + 0.6))}), listed({Value((-1.0)), Value(H7_78026)})}), ({ const Value t184002 = P15_78024; ({ const Value t184003[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t184002, NM(565), SITE(116493), t184003, uint32_t(1)); }); })}; invoke(t184000, NM(562), SITE(116494), t184001, uint32_t(2)); }); });
if (less(f12688(Value(5.0), o_78022), Value(0.7), 0)) {
(void)({ const Value t184004 = P15_78024; ({ const Value t184005[] = {Value((num(w_78025) * 0.68)), Value((H7_78026 + (rise_78029 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t184004, NM(476), SITE(116495), t184005, uint32_t(5)); }); });
}
if (truthy(get(o_78022, NM(636), SITE(116496)))) {
(void)({ const Value t184006[] = {K2_78018, P15_78024, ({ Value t184007 = get(get(G.DIALECT_1412, NM(1526), SITE(116497)), NM(3273), SITE(116498)); element(t184007, Jmod((Jmod(num(get(o_78022, NM(653), SITE(116499))), 7.0) + 7.0), 7.0)); }), w_78025, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_2765, undefined, t184006, uint32_t(6)); });
}
return undefined;
}
// wrestling 88922
Value w12753(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78266 = c[0]; Value q2_78267 = c[1]; Value T6_78268 = c[2]; 
if (!truthy(({ const Value t184425[] = {K2_78266}; call(G.out4_2789, undefined, t184425, uint32_t(1)); }))) {
return undefined;
}
Value P15_78269 = f477(K2_78266, T6_78268, undefined);
(void)({ const Value t184426 = P15_78269; ({ const Value t184427[] = {Value(0.0), Value(0.02), Value(4.6), Value(0.4), listed({Value(206.0), Value(178.0), Value(128.0)})}; invoke(t184426, NM(564), SITE(116780), t184427, uint32_t(5)); }); });
{ double e_78271 = 0.0;
for (; (e_78271 < 9.0); (e_78271 = (e_78271 + 1.0))) {
(void)({ const Value t184429[] = {K2_78266, q2_78267, Value(({ double t184430 = ((-8.0) + (e_78271 * 0.8)); (t184430 + ((e_78271 > 3.0) ? 7.4 : 0.0)); })), made(SHAPE(1579), {Value(((e_78271 < 4.0) ? 1.0 : (-1.0))), ((Jmod(num(get(K2_78266, NM(502), SITE(116781))), 9.0) > 7.4) ? TX(1413) : ((Jmod(e_78271, 3.0) == 0.0) ? TX(1320) : TX(500)))}), Value(e_78271)}; call(G.one6_2792, undefined, t184429, uint32_t(5)); });
} }
double u_78270 = (std::sin((num(get(K2_78266, NM(502), SITE(116782))) * 1.1)) * 0.25);
(void)({ const Value t184431 = K2_78266; ({ const Value t184432[] = {Value(((num(get(q2_78267, NM(103), SITE(116783))) - 0.42) + u_78270)), get(q2_78267, NM(493), SITE(116784)), ({ Obj* t184433 = object(5); copyInto(t184433, ({ const Value t184434 = K2_78266; ({ const Value t184435[] = {get(q2_78267, NM(495), SITE(116785))}; invoke(t184434, NM(631), SITE(116786), t184435, uint32_t(1)); }); })); t184433->put(NM(460), TX(12468)); t184433->put(NM(258), TX(12469)); t184433->put(NM(370), Value(1.0)); t184433->put(NM(361), TX(1076)); Value{t184433}; })}; invoke(t184431, NM(505), SITE(116787), t184432, uint32_t(3)); }); });
(void)({ const Value t184436 = K2_78266; ({ const Value t184437[] = {add(add(get(q2_78267, NM(103), SITE(116788)), Value(0.5)), Value(u_78270)), get(q2_78267, NM(493), SITE(116789)), ({ Obj* t184438 = object(5); copyInto(t184438, ({ const Value t184439 = K2_78266; ({ const Value t184440[] = {add(get(q2_78267, NM(495), SITE(116790)), Value(4.0))}; invoke(t184439, NM(631), SITE(116791), t184440, uint32_t(1)); }); })); t184438->put(NM(460), TX(12470)); t184438->put(NM(258), TX(12469)); t184438->put(NM(370), Value((-1.0))); t184438->put(NM(361), TX(1076)); Value{t184438}; })}; invoke(t184436, NM(505), SITE(116792), t184437, uint32_t(3)); }); });
return undefined;
}
// function 90621
Value w12893(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_78945 = c.fn->held_()[0]; const Value i_78946 = c.fn->held_()[1];   
return ({ const Value t186184[] = {K2_78945, i_78946, Value((-7.8)), Value((num(get(i_78946, NM(493), SITE(117764))) - 1.0)), Value((31.0 + Jmod(num(get(i_78946, NM(492), SITE(117765))), 60.0))), made(SHAPE(1581), {TX(1320), TX(2171)})}; call(G.people2_2861, undefined, t186184, uint32_t(6)); });
}
// function 92022
Value w13036(const Call& c) { (void)c;   const Value busy3_79687 = c.fn->held_()[0];  Value q2_79698 = c[0]; Value i_79699 = c[1]; Value a2_79700 = c[2]; 
return Value((!truthy(({ const Value t188019 = busy3_79687; ({ const Value t188020[] = {Value(function(w13037, "", 1, {q2_79698}, 2))}; invoke(t188019, NM(73), SITE(118938), t188020, uint32_t(1)); }); })) && (!truthy(i_79699) || (({ Value t188021 = get(q2_79698, NM(103), SITE(118939)); (num(t188021) - num(get(element(a2_79700, (num(i_79699) - 1.0)), NM(103), SITE(118940)))); }) > 200.0))));
}
// species 93260
Value w13100(const Call& c) { (void)c;     Value r4_79852 = c[0]; Value d_79853 = c[1]; Value H7_79854 = c[2]; 
return (less(H7_79854, Value(1990.0), 0) ? listed({TX(26), Value(0.5), Value(1.4)}) : (less(r4_79852, Value(0.34), 0) ? listed({TX(2566), Value(11.0), Value(24.0)}) : (less(r4_79852, Value(0.62), 0) ? listed({TX(2567), Value(3.0), Value(6.4)}) : (less(r4_79852, Value(0.8), 0) ? listed({TX(541), Value(2.4), Value(5.4)}) : (less(r4_79852, Value(0.92), 0) ? listed({TX(26), Value(0.4), Value(1.0)}) : listed({TX(542), Value(0.5), Value(1.6)}))))));
}
// function 94753
Value w13248(const Call& c) { (void)c;     Value a2_80783 = c[0]; 
return listed({listed({a2_80783, Value(0.0)}), listed({a2_80783, Value(11.0)})});
}
// boattrailer 95508
Value w13339(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81275 = c[0]; Value q2_81276 = c[1]; Value T6_81277 = c[2]; 
Value P15_81278 = f477(K2_81275, T6_81277, undefined);
(void)({ const Value t191923[] = {K2_81275, q2_81276, Value(3.6), TX(186), Value(4.9), ({ Value t191924 = G.PAINT2_3008; element(t191924, Jmod((std::fabs(num(get(q2_81276, NM(495), SITE(121350)))) + 2.0), 7.0)); })}; call(G.lying2_3009, undefined, t191923, uint32_t(6)); });
(void)({ const Value t191925 = P15_81278; ({ const Value t191926[] = {listed({listed({listed({Value((-5.6)), Value(0.5)}), listed({Value(1.1), Value(0.5)})}), listed({listed({Value((-5.2)), Value(0.5)}), listed({Value((-5.2)), Value(0.85)})}), listed({listed({Value((-1.6)), Value(0.5)}), listed({Value((-1.6)), Value(0.85)})})}), get(P15_81278, NM(190), SITE(121351)), Value(1.6)}; invoke(t191925, NM(210), SITE(121352), t191926, uint32_t(3)); }); });
(void)({ const Value t191927 = P15_81278; ({ const Value t191928[] = {Value((-3.6)), Value(0.32), Value(0.32), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t191927, NM(349), SITE(121353), t191928, uint32_t(4)); }); });
(void)({ const Value t191929 = P15_81278; ({ const Value t191930[] = {listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.2)), Value(1.5)}), listed({Value((-1.8)), Value(1.5)}), listed({Value(0.0), Value(1.7)}), listed({Value((-1.0)), Value(0.8)})}), listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t191929, NM(562), SITE(121354), t191930, uint32_t(2)); }); });
(void)({ const Value t191931 = P15_81278; ({ const Value t191932[] = {listed({listed({listed({Value((-6.1)), Value(1.1)}), listed({Value((-0.5)), Value(1.3)})})}), listed({Value(60.0), Value(120.0), Value(150.0)}), Value(Jmax(1.6, (0.22 * num(get(T6_81277, NM(302), SITE(121355))))))}; invoke(t191931, NM(210), SITE(121356), t191932, uint32_t(3)); }); });
(void)({ const Value t191933 = P15_81278; ({ const Value t191934[] = {listed({listed({Value((-3.8)), Value(1.5)}), listed({Value((-3.5)), Value(2.1)}), listed({Value((-2.6)), Value(1.55)})}), listed({Value(90.0), Value(110.0), Value(124.0)})}; invoke(t191933, NM(562), SITE(121357), t191934, uint32_t(2)); }); });
if (truthy(({ const Value t191935[] = {K2_81275}; call(G.out5_3001, undefined, t191935, uint32_t(1)); }))) {
(void)({ const Value t191936[] = {K2_81275, q2_81276, Value(6.8), made(SHAPE(276), {Value((-1.0)), TX(1074)})}; call(G.one7_3004, undefined, t191936, uint32_t(4)); });
}
return undefined;
}
// balewagon 95898
Value w13386(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81519 = c[0]; Value q2_81520 = c[1]; Value T6_81521 = c[2]; 
Value g_81522 = ({ const Value t192513[] = {K2_81519, Value(120.0), Value(2.4), Value((num(({ const Value t192514 = T6_81521; ({ const Value t192515[] = {Value(1.0)}; invoke(t192514, NM(61), SITE(121707), t192515, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t192513, uint32_t(4)); }); Value d_81523 = ({ const Value t192516 = get(g_81522, NM(370), SITE(121708)); truthy(t192516) ? t192516 : Value(1.0); }); Value X_81524 = ({ Value t192517 = get(q2_81520, NM(103), SITE(121709)); add(t192517, get(g_81522, NM(7), SITE(121710))); }); const Value t192520 = listOf(({ const Value t192518 = T6_81521; ({ const Value t192519[] = {Value((num(X_81524) - (6.6 * num(d_81523))))}; invoke(t192518, NM(81), SITE(121711), t192519, uint32_t(1)); }); })); Value x_81525 = element(t192520, 0.0); Value y_81526 = element(t192520, 1.0); Value P15_81527 = ({ Value t192522 = ({ Obj* t192521 = object(3); copyInto(t192521, T6_81521); t192521->put(NM(7), x_81525); t192521->put(NM(8), y_81526); Value{t192521}; }); f477(K2_81519, t192522, made(SHAPE(272), {d_81523})); });
(void)({ const Value t192523 = K2_81519; ({ const Value t192524[] = {made(SHAPE(476), {TX(180), X_81524, d_81523, Value(2.4), Value(5.0), TX(2006), get(g_81522, NM(7), SITE(121712))}), get(q2_81520, NM(493), SITE(121713)), Value(function(w13387, "", 1, {K2_81519, q2_81520}, 2))}; invoke(t192523, NM(1596), SITE(121714), t192524, uint32_t(3)); }); });
(void)({ const Value t192525 = P15_81527; ({ const Value t192526[] = {Value((-3.4)), Value(0.8), Value(6.8), Value(0.2), listed({Value(120.0), Value(96.0), Value(72.0)})}; invoke(t192525, NM(476), SITE(121715), t192526, uint32_t(5)); }); });
(void)({ const Value t192527 = P15_81527; ({ const Value t192528[] = {listed({listed({listed({Value(3.4), Value(0.7)}), listed({Value(4.6), Value(0.7)})})}), get(P15_81527, NM(190), SITE(121716)), Value(1.4)}; invoke(t192527, NM(210), SITE(121717), t192528, uint32_t(3)); }); });
for (Walk t192529(listed({Value((-2.2)), Value(1.8)})); t192529.next();) { Value a2_81529 = t192529.now();
(void)({ const Value t192530 = P15_81527; ({ const Value t192531[] = {a2_81529, Value(0.5), Value(0.5), listed({Value(50.0), Value(48.0), Value(46.0)})}; invoke(t192530, NM(349), SITE(121718), t192531, uint32_t(4)); }); });
}
{ double r4_81530 = 0.0;
for (; (r4_81530 < 3.0); (r4_81530 = (r4_81530 + 1.0))) {
{ double e_81531 = 0.0;
for (; (e_81531 < 5.0); (e_81531 = (e_81531 + 1.0))) {
(void)({ const Value t192534 = P15_81527; ({ const Value t192535[] = {Value(((-3.2) + (e_81531 * 1.28))), Value((1.0 + (r4_81530 * 0.7))), Value(1.24), Value(0.68), (truthy(double(i32(({ double t192536 = r4_81530; (t192536 + e_81531); })) & i32(1.0))) ? listed({Value(196.0), Value(178.0), Value(104.0)}) : listed({Value(184.0), Value(166.0), Value(94.0)}))}; invoke(t192534, NM(476), SITE(121719), t192535, uint32_t(5)); }); });
} }
} }
return undefined;
}
// function 96126
Value w13416(const Call& c) { (void)c;   const Value z_81672 = c.fn->held_()[0]; const Value K2_81670 = c.fn->held_()[1];  Value X_81679 = c[0]; 
return (less(z_81672, Value(52.0), 0) ? ({ const Value t192923 = get(K2_81670, NM(500), SITE(121984)); ({ const Value t192924[] = {X_81679}; invoke(t192923, NM(42), SITE(121985), t192924, uint32_t(1)); }); }) : ({ const Value t192925 = get(K2_81670, NM(104), SITE(121986)); ({ const Value t192926[] = {X_81679, z_81672}; invoke(t192925, NM(81), SITE(121987), t192926, uint32_t(2)); }); }));
}
// species 97180
Value w13486(const Call& c) { (void)c;     Value r4_82137 = c[0]; 
return (less(r4_82137, Value(0.66), 0) ? listed({TX(26), Value(0.4), Value(1.1)}) : (less(r4_82137, Value(0.84), 0) ? listed({TX(2567), Value(2.0), Value(4.4)}) : listed({TX(542), Value(0.6), Value(2.2)})));
}
// function 97427
Value w13496(const Call& c) { (void)c;   const Value f3_82149 = c.fn->held_()[0];  Value __82150 = c[0]; Value i_82151 = c[1]; 
return ({ const Value t194153[] = {add(i_82151, Value(1.0))}; call(f3_82149, undefined, t194153, uint32_t(1)); });
}
// function 98007
Value w13589(const Call& c) { (void)c;     Value __82579 = c[0]; Value j_82580 = c[1]; 
return ((equal(j_82580, Value(1.0)) || equal(j_82580, Value(4.0))) ? TX(1605) : TX(1604));
}
// function 98033
Value w13601(const Call& c) { (void)c;   const Value q2_82605 = c.fn->held_()[0]; const Value K2_82604 = c.fn->held_()[1];  Value X1_82609 = c[0]; 
return (less(get(q2_82605, NM(493), SITE(122924)), Value(52.0), 0) ? ({ const Value t194720 = get(K2_82604, NM(500), SITE(122919)); ({ const Value t194721[] = {X1_82609}; invoke(t194720, NM(42), SITE(122920), t194721, uint32_t(1)); }); }) : ({ const Value t194722 = get(K2_82604, NM(104), SITE(122921)); ({ const Value t194723[] = {X1_82609, get(q2_82605, NM(493), SITE(122922))}; invoke(t194722, NM(81), SITE(122923), t194723, uint32_t(2)); }); }));
}
// function 99864
Value w13801(const Call& c) { (void)c;   const Value K2_83642 = c.fn->held_()[0];  Value key7_83660 = c[0]; Value x_83661 = c[1]; Value y_83662 = c[2]; Value m3_83663 = c[3]; Value box11_83664 = c[4]; Value paint4_83665 = c[5]; Value mk_83666 = c[6]; 
return ({ const Value t197897 = K2_83642; ({ const Value t197898[] = {key7_83660, x_83661, y_83662, m3_83663, box11_83664, Value(function(w13802, "", 2, {paint4_83665}, 2)), mk_83666}; invoke(t197897, NM(400), SITE(125035), t197898, uint32_t(7)); }); });
}
// bananas 100030
Value w13815(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83703 = c[0]; 
const Value t198018 = S44_83703; needObject(t198018); Value P15_83704 = get(t198018, NM(876), SITE(125089)); Value mat5_83705 = get(t198018, NM(559), SITE(125090));
(void)({ const Value t198019 = P15_83704; ({ const Value t198020[] = {listed({listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1)})}), listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.7), Value(2.1)})}), listed({listed({Value((-1.9)), Value(1.95)}), listed({Value(1.95), Value(2.0)})})}), get(S44_83703, NM(53), SITE(125091)), Value((num(get(S44_83703, NM(407), SITE(125092))) * 1.2))}; invoke(t198019, NM(210), SITE(125093), t198020, uint32_t(3)); }); });
(void)({ const Value t198021 = S44_83703; ({ const Value t198022[] = {Value(function(w13816, "", 0, {P15_83704, S44_83703, mat5_83705}, 2))}; invoke(t198021, NM(233), SITE(125094), t198022, uint32_t(1)); }); });
(void)({ const Value t198023[] = {S44_83703, Value(0.4)}; call(G.seller_3152, undefined, t198023, uint32_t(2)); });
(void)({ const Value t198024[] = {S44_83703, listed({Value(2.4)})}; call(G.buyers_3153, undefined, t198024, uint32_t(2)); });
return undefined;
}
// function 100188
Value w13841(const Call& c) { (void)c;   const Value P15_83782 = c.fn->held_()[0]; const Value K2_83784 = c.fn->held_()[1]; const Value S44_83781 = c.fn->held_()[2]; const Value mat5_83783 = c.fn->held_()[3];   
(void)({ const Value t198293 = P15_83782; ({ const Value t198294[] = {Value((-0.82)), Value(0.78), Value(1.64), Value(0.06), ({ const Value t198295 = K2_83784; ({ const Value t198296[] = {({ const Value t198297 = K2_83784; ({ const Value t198298[] = {listed({Value(176.0), Value(66.0), Value(36.0)}), listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.5 + (0.3 * std::sin(num(({ double t198299 = (num(get(K2_83784, NM(502), SITE(125264))) * 5.0); add(Value(t198299), get(S44_83781, NM(495), SITE(125265))); }))))))}; invoke(t198297, NM(556), SITE(125266), t198298, uint32_t(3)); }); }), Value(0.9)}; invoke(t198295, NM(555), SITE(125267), t198296, uint32_t(2)); }); }), Value(false)}; invoke(t198293, NM(476), SITE(125268), t198294, uint32_t(6)); }); });
{ double e_83785 = 0.0;
for (; (e_83785 < 6.0); (e_83785 = (e_83785 + 1.0))) {
(void)({ const Value t198301 = P15_83782; ({ const Value t198302[] = {listed({listed({Value(((-0.75) + (e_83785 * 0.26))), Value(0.84)}), listed({Value(((-0.75) + (e_83785 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_83785 * 0.26))), Value(0.93)}), listed({Value(((-0.54) + (e_83785 * 0.26))), Value(0.84)})}), ({ const Value t198303[] = {(truthy(double(i32(num(get(S44_83781, NM(495), SITE(125269)))) & i32(1.0))) ? listed({Value(222.0), Value(176.0), Value(72.0)}) : listed({Value(140.0), Value(78.0), Value(50.0)}))}; call(mat5_83783, undefined, t198303, uint32_t(1)); }), get(S44_83781, NM(34), SITE(125270))}; invoke(t198301, NM(562), SITE(125271), t198302, uint32_t(3)); }); });
} }
return undefined;
}
// pots 100212
Value w13844(const Call& c) { Globals& G = *now_; (void)c;     Value S44_83791 = c[0]; 
const Value t198328 = S44_83791; needObject(t198328); Value P15_83792 = get(t198328, NM(876), SITE(125287)); Value mat5_83793 = get(t198328, NM(559), SITE(125288)); Value r4_83794 = get(t198328, NM(61), SITE(125289));
{ double e_83800 = 0.0;
for (; (e_83800 < 5.0); (e_83800 = (e_83800 + 1.0))) {
(void)({ double t198332 = ((-1.9) + (e_83800 * 0.84)); f13845(t198332, 0.0, 0.78, ({ Value t198331 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t198331, Jmod(num(({ double t198330 = e_83800; add(Value(t198330), get(S44_83791, NM(495), SITE(125290))); })), 3.0)); }), P15_83792, mat5_83793); });
} }
{ double e_83801 = 0.0;
for (; (e_83801 < 3.0); (e_83801 = (e_83801 + 1.0))) {
(void)({ double t198335 = ((-1.3) + (e_83801 * 0.92)); f13845(t198335, 0.7, 0.62, ({ Value t198334 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t198334, e_83801); }), P15_83792, mat5_83793); });
} }
(void)({ const Value t198336 = S44_83791; ({ const Value t198337[] = {Value(function(w13846, "", 0, {P15_83792, mat5_83793}, 2))}; invoke(t198336, NM(233), SITE(125291), t198337, uint32_t(1)); }); });
(void)({ const Value t198338[] = {S44_83791, Value(1.3)}; call(G.seller_3152, undefined, t198338, uint32_t(2)); });
(void)({ const Value t198339[] = {S44_83791, listed({Value((-2.7))})}; call(G.buyers_3153, undefined, t198339, uint32_t(2)); });
if (less(({ const Value t198340[] = {Value(4.0)}; call(r4_83794, undefined, t198340, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t198341[] = {S44_83791, Value(0.8), ({ const Value t198342 = S44_83791; ({ const Value t198343[] = {G.CLOTHS_3138, Value(2.0)}; invoke(t198342, NM(1128), SITE(125292), t198343, uint32_t(2)); }); })}; call(G.sunshade_7677, undefined, t198341, uint32_t(3)); });
}
return undefined;
}
// function 100464
Value w13873(const Call& c) { (void)c;   const Value K2_83872 = c.fn->held_()[0]; const Value z_83876 = c.fn->held_()[1];  Value X_83889 = c[0]; 
return ({ const Value t198635 = get(K2_83872, NM(104), SITE(125451)); ({ const Value t198636[] = {X_83889, Value((num(z_83876) - 1.4))}; invoke(t198635, NM(81), SITE(125452), t198636, uint32_t(2)); }); });
}
// function 101961
Value w13991(const Call& c) { (void)c;   Box* j_84575 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84578 = c[0]; 
return Value(function(w13992, "", 2, {q2_84578, Value(reinterpret_cast<uint64_t>(j_84575), 0)}, 2));
}
// bougain 103581
Value w14096(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85417 = c[0]; Value P15_85418 = c[1]; Value a2_85419 = c[2]; Value b_85420 = c[3]; Value w_85421 = c[4]; Value h4_85422 = c[5]; Value s2_85423 = c[6]; Value mat5_85424 = c[7]; 
(void)({ const Value t202550 = P15_85418; ({ const Value t202551[] = {({ const Value t202552[] = {s2_85423, a2_85419, b_85420, w_85421, h4_85422, Value(25.0), Value(0.22)}; call(G.blob2_3187, undefined, t202552, uint32_t(7)); }), ({ const Value t202553[] = {listed({Value(102.0), Value(120.0), Value(74.0)})}; call(mat5_85424, undefined, t202553, uint32_t(1)); }), Value(false)}; invoke(t202550, NM(562), SITE(127922), t202551, uint32_t(3)); }); });
(void)({ const Value t202554[] = {P15_85418, add(s2_85423, Value(5.0)), a2_85419, b_85420, Value((num(w_85421) * 0.8)), Value((num(h4_85422) * 0.8)), ({ const Value t202555[] = {listed({Value(196.0), Value(62.0), Value(120.0)})}; call(mat5_85424, undefined, t202555, uint32_t(1)); }), ({ const Value t202556[] = {listed({Value(170.0), Value(50.0), Value(106.0)})}; call(mat5_85424, undefined, t202556, uint32_t(1)); })}; call(G.bloom_3186, undefined, t202554, uint32_t(8)); });
return undefined;
}
// win3 104153
Value f14118(double a2_85609, double b_85610, double w_85611, double h5_85612, Value k_85613, Value P15_85601, Value K2_85598, Value sh4_85606, Value pale2_85604) { Globals& G = *now_; 
(void)({ const Value t203228 = P15_85601; ({ const Value t203229[] = {listed({listed({Value((a2_85609 - w_85611)), Value(b_85610)}), listed({Value((a2_85609 - w_85611)), Value(((b_85610 + h5_85612) - w_85611))}), listed({Value((a2_85609 - w_85611)), Value((b_85610 + h5_85612)), Value(a2_85609), Value((b_85610 + h5_85612))}), listed({Value((a2_85609 + w_85611)), Value((b_85610 + h5_85612)), Value((a2_85609 + w_85611)), Value(((b_85610 + h5_85612) - w_85611))}), listed({Value((a2_85609 + w_85611)), Value(b_85610)})}), (less(k_85613, Value(0.7), 0) ? ({ const Value t203230[] = {K2_85598, k_85613}; call(G.pane7_3173, undefined, t203230, uint32_t(2)); }) : sh4_85606)}; invoke(t203228, NM(747), SITE(128324), t203229, uint32_t(2)); }); });
(void)({ const Value t203231 = P15_85601; ({ const Value t203232[] = {listed({listed({listed({Value(a2_85609), Value(b_85610)}), listed({Value(a2_85609), Value((b_85610 + h5_85612))})}), listed({listed({Value((a2_85609 - w_85611)), Value((b_85610 + (h5_85612 * 0.5)))}), listed({Value((a2_85609 + w_85611)), Value((b_85610 + (h5_85612 * 0.5)))})})}), pale2_85604, Value(0.8)}; invoke(t203231, NM(210), SITE(128325), t203232, uint32_t(3)); }); });
return undefined;
}
// splitgate 104182
Value w14122(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85627 = c[0]; Value i_85628 = c[1]; Value T6_85629 = c[2]; 
Value P15_85630 = ({ const Value t203267[] = {K2_85627, T6_85629, Value(1.0), Value(1.0)}; call(G.P0_3254, undefined, t203267, uint32_t(4)); }); const Value t203268 = T6_85629; needObject(t203268); Value r4_85631 = get(t203268, NM(61), SITE(128350)); Value st6_85632 = ({ const Value t203269 = T6_85629; ({ const Value t203270[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t203269, NM(559), SITE(128351), t203270, uint32_t(1)); }); }); Value rim4_85633 = ({ const Value t203271 = T6_85629; ({ const Value t203272[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t203271, NM(559), SITE(128352), t203272, uint32_t(1)); }); }); Value black2_85634 = ({ const Value t203273 = T6_85629; ({ const Value t203274[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t203273, NM(559), SITE(128353), t203274, uint32_t(1)); }); }); double n3_85635 = (3.0 + (2.0 * double(i32((num(({ const Value t203275[] = {Value(1.0)}; call(r4_85631, undefined, t203275, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t203276 = P15_85630; ({ const Value t203277[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st6_85632}; invoke(t203276, NM(476), SITE(128354), t203277, uint32_t(5)); }); });
(void)({ const Value t203278 = P15_85630; ({ const Value t203279[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_85633}; invoke(t203278, NM(476), SITE(128355), t203279, uint32_t(5)); }); });
{ double e_85636 = 0.0;
for (; (e_85636 < 8.0); (e_85636 = (e_85636 + 1.0))) {
(void)({ const Value t203281 = P15_85630; ({ const Value t203282[] = {Value(((-23.0) + (e_85636 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st6_85632}; invoke(t203281, NM(476), SITE(128356), t203282, uint32_t(5)); }); });
} }
for (Walk t203283(listed({listed({Value((-13.0)), Value(n3_85635), Value(0.9)}), listed({Value(13.4), Value((n3_85635 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t203283.next();) { const Value t203284 = listOf(t203283.now()); Value a2_85637 = element(t203284, 0.0); Value k_85638 = element(t203284, 1.0); Value h4_85639 = element(t203284, 2.0);
{
(void)({ const Value t203285 = P15_85630; ({ const Value t203286[] = {Value((num(a2_85637) - (1.8 * num(h4_85639)))), Value(2.3), Value((3.6 * num(h4_85639))), Value((2.4 * num(h4_85639))), ({ const Value t203287 = T6_85629; ({ const Value t203288[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t203287, NM(559), SITE(128357), t203288, uint32_t(1)); }); })}; invoke(t203285, NM(476), SITE(128358), t203286, uint32_t(5)); }); });
double y_85640 = (2.3 + (2.4 * num(h4_85639))); double w_85641 = (3.6 * num(h4_85639));
{ double e_85642 = 0.0;
for (; less(Value(e_85642), k_85638, 0); (e_85642 = (e_85642 + 1.0))) {
{
(void)({ const Value t203290 = P15_85630; ({ const Value t203291[] = {listed({listed({Value((num(a2_85637) - w_85641)), Value(y_85640)}), listed({Value((num(a2_85637) - (w_85641 * 0.7))), Value((y_85640 + 0.5)), Value((num(a2_85637) - (w_85641 * 0.4))), Value(({ double t203292 = y_85640; (t203292 + (1.15 * num(h4_85639))); }))}), listed({add(a2_85637, Value((w_85641 * 0.4))), Value(({ double t203293 = y_85640; (t203293 + (1.15 * num(h4_85639))); }))}), listed({add(a2_85637, Value((w_85641 * 0.7))), Value((y_85640 + 0.5)), add(a2_85637, Value(w_85641)), Value(y_85640)})}), black2_85634}; invoke(t203290, NM(747), SITE(128359), t203291, uint32_t(2)); }); });
(void)(y_85640 = ({ double t203294 = y_85640; (t203294 + (1.7 * num(h4_85639))); }));
(void)(w_85641 = (w_85641 * 0.84));
(void)({ const Value t203295 = P15_85630; ({ const Value t203296[] = {Value((num(a2_85637) - (w_85641 * 0.3))), Value(({ double t203297 = y_85640; (t203297 - (0.6 * num(h4_85639))); })), Value((w_85641 * 0.6)), Value((0.65 * num(h4_85639))), ({ const Value t203298 = T6_85629; ({ const Value t203299[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t203298, NM(559), SITE(128360), t203299, uint32_t(1)); }); }), Value(false)}; invoke(t203295, NM(476), SITE(128361), t203296, uint32_t(6)); }); });
}
} }
(void)({ const Value t203300 = P15_85630; ({ const Value t203301[] = {listed({listed({listed({a2_85637, Value((y_85640 - 0.4))}), listed({a2_85637, Value((y_85640 + 0.8))})})}), ({ const Value t203302 = T6_85629; ({ const Value t203303[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t203302, NM(559), SITE(128362), t203303, uint32_t(1)); }); }), Value(1.4)}; invoke(t203300, NM(210), SITE(128363), t203301, uint32_t(3)); }); });
}
}
for (Walk t203304(listed({Value((-1.0)), Value(1.0)})); t203304.next();) { Value d_85643 = t203304.now();
{
Value g_85644 = ({ const Value t203305 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t203306[] = {Value(function(w14123, "", 1, {d_85643}, 2))}; invoke(t203305, NM(16), SITE(128364), t203306, uint32_t(1)); }); });
(void)({ const Value t203307 = P15_85630; ({ const Value t203308[] = {g_85644, st6_85632}; invoke(t203307, NM(562), SITE(128365), t203308, uint32_t(2)); }); });
(void)({ const Value t203309 = P15_85630; ({ const Value t203310[] = {listed({listed({listed({Value((num(d_85643) * 1.1)), Value(7.9)}), listed({Value((num(d_85643) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_85643) * 1.1)), Value(6.4)}), listed({Value((num(d_85643) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_85643) * 1.1)), Value(4.7)}), listed({Value((num(d_85643) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_85643) * 1.1)), Value(2.8)}), listed({Value((num(d_85643) * 4.7)), Value(2.8)})})}), rim4_85633, Value(Jmax(1.0, (0.16 * num(get(T6_85629, NM(302), SITE(128366))))))}; invoke(t203309, NM(210), SITE(128367), t203310, uint32_t(3)); }); });
(void)({ const Value t203311 = P15_85630; ({ const Value t203312[] = {listed({listed({listed({Value((num(d_85643) * 7.6)), Value(0.0)}), listed({Value((num(d_85643) * 7.6)), Value(5.0)})})}), ({ const Value t203313 = T6_85629; ({ const Value t203314[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t203313, NM(559), SITE(128368), t203314, uint32_t(1)); }); }), Value(1.1)}; invoke(t203311, NM(210), SITE(128369), t203312, uint32_t(3)); }); });
(void)({ const Value t203315 = P15_85630; ({ const Value t203316[] = {listed({listed({Value(((num(d_85643) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_85643) * 7.6)), Value(5.7)}), listed({Value(((num(d_85643) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t203317 = T6_85629; ({ const Value t203318[] = {(less(d_85643, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t203317, NM(559), SITE(128370), t203318, uint32_t(1)); }); })}; invoke(t203315, NM(562), SITE(128371), t203316, uint32_t(2)); }); });
}
}
(void)({ const Value t203319 = P15_85630; ({ const Value t203320[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t203321 = T6_85629; ({ const Value t203322[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t203321, NM(559), SITE(128372), t203322, uint32_t(1)); }); })}; invoke(t203319, NM(562), SITE(128373), t203320, uint32_t(2)); }); });
if (less(get(T6_85629, NM(302), SITE(128374)), Value(3.0), 1)) {
{
(void)({ const Value t203323 = K2_85627; ({ const Value t203324[] = {Value((num(get(i_85628, NM(103), SITE(128375))) - 1.0)), Value((num(get(i_85628, NM(493), SITE(128376))) - 1.5)), ({ Obj* t203325 = object(4); copyInto(t203325, ({ const Value t203326 = K2_85627; ({ const Value t203327[] = {get(i_85628, NM(492), SITE(128377))}; invoke(t203326, NM(631), SITE(128378), t203327, uint32_t(1)); }); })); t203325->put(NM(460), TX(13176)); t203325->put(NM(258), TX(13177)); t203325->put(NM(370), Value(1.0)); Value{t203325}; })}; invoke(t203323, NM(505), SITE(128379), t203324, uint32_t(3)); }); });
(void)({ const Value t203328 = K2_85627; ({ const Value t203329[] = {add(get(i_85628, NM(103), SITE(128380)), Value(7.0)), Value((num(get(i_85628, NM(493), SITE(128381))) - 1.5)), ({ Obj* t203330 = object(3); copyInto(t203330, ({ const Value t203331 = K2_85627; ({ const Value t203332[] = {add(get(i_85628, NM(492), SITE(128382)), Value(1.0))}; invoke(t203331, NM(631), SITE(128383), t203332, uint32_t(1)); }); })); t203330->put(NM(370), Value((-1.0))); t203330->put(NM(84), TX(1075)); Value{t203330}; })}; invoke(t203328, NM(505), SITE(128384), t203329, uint32_t(3)); }); });
}
}
if (less(get(get(K2_85627, NM(207), SITE(128385)), NM(65), SITE(128386)), Value(0.01), 1)) {
(void)({ const Value t203333[] = {K2_85627, P15_85630, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM16_3251, Value(1.0), Value(2.4)}; call(G.lampRow_3234, undefined, t203333, uint32_t(6)); });
}
return undefined;
}
// rift 105084
Value w14210(const Call& c) { Globals& G = *now_; (void)c;     Value X_86301 = c[0]; Value z_86302 = c[1]; Value base11_86303 = c[2]; Value k_86304 = c[3]; Value sd_86305 = c[4]; 
Value n3_86306 = ({ const Value t205137[] = {sd_86305, k_86304, X_86301, z_86302}; call(G.roll2_3297, undefined, t205137, uint32_t(4)); }); double h4_86307 = ({ double t205142 = (num(base11_86303) - ({ double t205139 = G.LAKE_3301; (t205139 * num(({ const Value t205138[] = {z_86302, Value(90.0), Value(900.0)}; call(G.ease_267, undefined, t205138, uint32_t(3)); }))); })); (t205142 + (less(z_86302, Value(700.0), 0) ? ({ double t205141 = (2.6 * num(n3_86306)); (t205141 * num(({ const Value t205140[] = {z_86302, Value(45.0), Value(160.0)}; call(G.ease_267, undefined, t205140, uint32_t(3)); }))); }) : (3.0 * num(n3_86306)))); });
if (less(z_86302, Value(3400.0), 0)) {
return Value(h4_86307);
}
Value w_86308 = ({ const Value t205143[] = {sd_86305, add(k_86304, Value(300.0)), Value((num(X_86301) / ((num(z_86302) * 0.3) + 900.0)))}; call(G.noise_269, undefined, t205143, uint32_t(3)); }); Value cut3_86309 = ({ const Value t205144[] = {sd_86305, add(k_86304, Value(320.0)), Value((num(X_86301) / ((num(z_86302) * 0.06) + 260.0)))}; call(G.noise_269, undefined, t205144, uint32_t(3)); }); Value step5_86310 = ({ const Value t205145[] = {({ const Value t205146[] = {sd_86305, add(k_86304, Value(330.0)), Value((num(X_86301) / 5200.0))}; call(G.noise_269, undefined, t205146, uint32_t(3)); }), Value((-0.45)), Value((-0.1))}; call(G.ease_267, undefined, t205145, uint32_t(3)); }); double wall6_86311 = (less(z_86302, Value(6500.0), 0) ? 0.0 : (less(z_86302, Value(12000.0), 0) ? (num(step5_86310) * ({ double t205149 = (470.0 + (60.0 * num(({ const Value t205147[] = {cut3_86309, Value((-0.1)), Value(0.2)}; call(G.ease_267, undefined, t205147, uint32_t(3)); })))); (t205149 - (210.0 * num(({ const Value t205148[] = {Value((-num(cut3_86309))), Value(0.3), Value(0.5)}; call(G.ease_267, undefined, t205148, uint32_t(3)); })))); })) : ({ double t205152 = (1120.0 - (160.0 * num(({ const Value t205150[] = {Value((-num(cut3_86309))), Value(0.25), Value(0.5)}; call(G.ease_267, undefined, t205150, uint32_t(3)); })))); (t205152 + (70.0 * num(({ const Value t205151[] = {cut3_86309, Value(0.1), Value(0.2)}; call(G.ease_267, undefined, t205151, uint32_t(3)); })))); }))); double cone6_86312 = ((less(z_86302, Value(6000.0), 1) && less(z_86302, Value(9000.0), 0)) ? (520.0 * Jpow(Jmax(0.0, (1.0 - ((std::fabs((Jmod((Jmod(((num(X_86301) / 15000.0) + 0.3), 1.0) + 1.0), 1.0) - 0.5)) * 15000.0) / 2100.0))), 1.25)) : 0.0);
return Value(({ double t205154 = (h4_86307 + Jmax((wall6_86311 * ({ double t205153 = (0.92 + (0.16 * num(w_86308))); (t205153 + (0.06 * num(n3_86306))); })), cone6_86312)); (t205154 + (less(z_86302, Value(6500.0), 0) ? (30.0 * Jmax(0.0, num(n3_86306))) : 0.0)); }));
}
// function 106443
Value w14312(const Call& c) { Globals& G = *now_; (void)c;   const double n3_87026 = num(c.fn->held_()[0]); const Value q2_87024 = c.fn->held_()[1]; const double dir_87027 = num(c.fn->held_()[2]); const Value u_87029 = c.fn->held_()[3]; const Value K2_87023 = c.fn->held_()[4]; const Value T6_87025 = c.fn->held_()[5]; const bool run9_87028 = truthy(c.fn->held_()[6]); const Value f3_87031 = c.fn->held_()[7];   
{ double j_87032 = 0.0;
for (; (j_87032 < n3_87026); (j_87032 = (j_87032 + 1.0))) {
{
Value X_87033 = ({ Value t207316 = get(q2_87024, NM(103), SITE(130794)); add(t207316, Value((dir_87027 * (num(u_87029) - (j_87032 * 3.3))))); }); const Value t207318 = listOf(({ const Value t207317[] = {K2_87023, X_87033, get(q2_87024, NM(493), SITE(130795))}; call(G.foot4_3225, undefined, t207317, uint32_t(3)); })); Value x_87034 = element(t207318, 0.0); Value y_87035 = element(t207318, 1.0); Value m3_87036 = element(t207318, 2.0); Value P15_87037 = ({ const Value t207319[] = {K2_87023, x_87034, y_87035, m3_87036, get(T6_87025, NM(190), SITE(130796)), Value(dir_87027)}; call(G.pen5_3174, undefined, t207319, uint32_t(6)); }); double b_87038 = (run9_87028 ? (0.03 * std::sin(({ double t207320 = (num(u_87029) * 3.0); (t207320 + j_87032); }))) : 0.0); Value w_87039 = ({ Value t207322 = G.WOOL_3317; element(t207322, Jmod(double(i32(num(({ Value t207321 = get(q2_87024, NM(495), SITE(130797)); add(t207321, Value(j_87032)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t207323 = K2_87023; ({ const Value t207324[] = {TX(1431), X_87033, get(q2_87024, NM(493), SITE(130798)), made(SHAPE(2108), {Value(dir_87027), (run9_87028 ? Value(({ double t207325 = (num(u_87029) * 1.5); (t207325 + j_87032); })) : ({ 0.0; undefined; })), Value((run9_87028 ? 0.0 : (0.7 * double(i32(j_87032) & i32(1.0))))), ({ Value t207326 = get(K2_87023, NM(502), SITE(130799)); add(t207326, Value(j_87032)); }), ({ Value t207328 = listed({TX(13180), TX(11776), TX(13181), TX(12535)}); element(t207328, Jmod(double(i32(num(({ Value t207327 = get(q2_87024, NM(495), SITE(130800)); add(t207327, Value(j_87032)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t207323, NM(1152), SITE(130801), t207324, uint32_t(4)); }); });
(void)({ const Value t207329 = P15_87037; ({ const Value t207330[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_87038))}), listed({Value(0.26), Value((1.12 + b_87038))}), listed({Value(0.18), Value((0.74 + b_87038))})})}), ({ const Value t207331[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_87031, undefined, t207331, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_87036))))}; invoke(t207329, NM(210), SITE(130802), t207330, uint32_t(3)); }); });
(void)({ const Value t207332 = P15_87037; ({ const Value t207333[] = {Value(0.02), Value((2.12 + b_87038)), Value(0.13), ({ const Value t207334[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_87031, undefined, t207334, uint32_t(1)); })}; invoke(t207332, NM(349), SITE(130803), t207333, uint32_t(4)); }); });
(void)({ const Value t207335 = P15_87037; ({ const Value t207336[] = {listed({listed({Value((-0.4)), Value((1.04 + b_87038))}), listed({Value((-0.26)), Value((1.92 + b_87038))}), listed({Value(0.02), Value((2.02 + b_87038))}), listed({Value(0.24), Value((1.88 + b_87038))}), listed({Value(0.36), Value((1.1 + b_87038))})}), ({ const Value t207337[] = {w_87039}; call(f3_87031, undefined, t207337, uint32_t(1)); })}; invoke(t207335, NM(562), SITE(130804), t207336, uint32_t(2)); }); });
if (less(m3_87036, Value(4.0), 1)) {
(void)({ const Value t207338 = P15_87037; ({ const Value t207339[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_87038))}), listed({Value(0.34), Value((1.24 + b_87038))})}), listed({listed({Value((-0.36)), Value((1.36 + b_87038))}), listed({Value(0.32), Value((1.4 + b_87038))})})}), ({ const Value t207340[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_87031, undefined, t207340, uint32_t(1)); }), Value(1.0)}; invoke(t207338, NM(210), SITE(130805), t207339, uint32_t(3)); }); });
}
(void)({ const Value t207341[] = {K2_87023, P15_87037, Value(0.03), Value((2.18 + b_87038))}; call(G.strawhat_3316, undefined, t207341, uint32_t(4)); });
}
} }
return undefined;
}
// species 109072
Value w14503(const Call& c) { (void)c;     Value r4_87604 = c[0]; 
return (less(r4_87604, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : listed({TX(34), Value(7.0), Value(12.0)}));
}
// function 109839
Value w14564(const Call& c) { (void)c;   const double H7_87868 = num(c.fn->held_()[0]);  Value x_87884 = c[0]; 
return listed({listed({x_87884, Value((H7_87868 + 0.4))}), listed({x_87884, Value((H7_87868 + 1.4))})});
}
// blimp 110235
Value w14598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88171 = c[0]; Value i_88172 = c[1]; Value T6_88173 = c[2]; 
const Value t210029 = K2_88171; needObject(t210029); Value c2_88174 = get(t210029, NM(186), SITE(132264)); Value css12_88175 = get(t210029, NM(555), SITE(132265)); Value L5_88176 = get(t210029, NM(207), SITE(132266)); Value time_88177 = get(t210029, NM(502), SITE(132267)); Value z_88178 = get(i_88172, NM(493), SITE(132268)); const Value t210033 = listOf(({ const Value t210030[] = {add(time_88177, Value((num(({ const Value t210031 = T6_88173; ({ const Value t210032[] = {Value(2.0)}; invoke(t210031, NM(61), SITE(132269), t210032, uint32_t(1)); }); })) * 200.0))), Value(9.0), Value(420.0), Value(70.0)}; call(G.lap_2972, undefined, t210030, uint32_t(4)); })); Value u_88179 = element(t210033, 0.0); Value off3_88180 = element(t210033, 1.0); Value h4_88181 = element(t210033, 2.0); double dir_88182 = (less(h4_88181, Value(0.0), 0) ? (-1.0) : 1.0); double m3_88183 = ({ Value t210035 = get(K2_88171, NM(116), SITE(132270)); (num(t210035) / num(({ Value t210034 = add(z_88178, off3_88180); add(t210034, get(K2_88171, NM(587), SITE(132271))); }))); }); Value x_88184 = ({ const Value t210036 = K2_88171; ({ const Value t210037[] = {add(get(i_88172, NM(103), SITE(132272)), u_88179), add(z_88178, off3_88180)}; invoke(t210036, NM(592), SITE(132273), t210037, uint32_t(2)); }); }); double calm2_88185 = (1.0 - num(({ const Value t210038[] = {get(get(K2_88171, NM(501), SITE(132274)), NM(600), SITE(132275)), Value(13.0), Value(15.0)}; call(G.ease_267, undefined, t210038, uint32_t(3)); }))); double y_88186 = ({ Value t210044 = add(get(get(K2_88171, NM(476), SITE(132276)), NM(8), SITE(132277)), Value(104.0)); Jmax(num(t210044), ({ Value t210043 = ({ const Value t210039 = K2_88171; ({ const Value t210040[] = {add(({ const Value t210041 = get(K2_88171, NM(500), SITE(132278)); ({ const Value t210042[] = {get(i_88172, NM(103), SITE(132279))}; invoke(t210041, NM(42), SITE(132280), t210042, uint32_t(1)); }); }), Value(10.0)), z_88178}; invoke(t210039, NM(593), SITE(132281), t210040, uint32_t(2)); }); }); (num(t210043) - ((0.062 * num(z_88178)) * m3_88183)); })); }); Value P15_88187 = ({ const Value t210045[] = {K2_88171, Value(0.0), Value(0.0), Value(Jmax((m3_88183 * 1.5), 1.0)), get(T6_88173, NM(49), SITE(132282)), Value(dir_88182)}; call(G.pen5_3174, undefined, t210045, uint32_t(6)); });
if (((less(x_88184, Value(({ Value t210046 = get(get(K2_88171, NM(476), SITE(132283)), NM(7), SITE(132284)); (num(t210046) - (40.0 * num(get(P15_88187, NM(302), SITE(132285))))); })), 0) || less(x_88184, ({ Value t210047 = get(K2_88171, NM(595), SITE(132286)); add(t210047, Value((40.0 * num(get(P15_88187, NM(302), SITE(132287)))))); }), 1)) || (calm2_88185 < 0.02))) {
return undefined;
}
(void)({ const Value t210048 = c2_88174; invoke(t210048, NM(35), SITE(132288), nullptr, uint32_t(0)); });
(void)({ const Value t210049 = c2_88174; ({ const Value t210050[] = {x_88184, Value((y_88186 + (2.0 * std::sin((num(time_88177) * 0.3)))))}; invoke(t210049, NM(187), SITE(132289), t210050, uint32_t(2)); }); });
(void)({ const Value t210051 = c2_88174; ({ const Value t210052[] = {Value(Jmax(0.3, std::fabs(num(h4_88181)))), Value(1.0)}; invoke(t210051, NM(188), SITE(132290), t210052, uint32_t(2)); }); });
(void)({ const double t210053 = calm2_88185; set(c2_88174, NM(30), Value(t210053), SITE(132291)); t210053; });
(void)({ const double t210054 = 0.9; set(c2_88174, NM(290), Value(t210054), SITE(132292)); t210054; });
for (Walk t210055(listed({Value((-1.0)), Value(1.0)})); t210055.next();) { Value d_88189 = t210055.now();
(void)({ const Value t210056 = P15_88187; ({ const Value t210057[] = {listed({listed({Value((-15.0)), Value((6.0 * num(d_88189)))}), listed({Value((-27.0)), Value((10.6 * num(d_88189)))}), listed({Value((-33.0)), Value((10.6 * num(d_88189)))}), listed({Value((-30.5)), Value((2.0 * num(d_88189)))}), listed({Value((-22.0)), Value((2.0 * num(d_88189)))})}), ({ const Value t210058 = T6_88173; ({ const Value t210059[] = {listed({Value(196.0), Value(92.0), Value(76.0)})}; invoke(t210058, NM(559), SITE(132293), t210059, uint32_t(1)); }); })}; invoke(t210056, NM(562), SITE(132294), t210057, uint32_t(2)); }); });
}
(void)({ const Value t210060 = c2_88174; invoke(t210060, NM(119), SITE(132295), nullptr, uint32_t(0)); });
(void)({ const Value t210061 = c2_88174; ({ const Value t210062[] = {({ const Value t210063 = P15_88187; ({ const Value t210064[] = {Value(0.0)}; invoke(t210063, NM(477), SITE(132296), t210064, uint32_t(1)); }); }), ({ const Value t210065 = P15_88187; ({ const Value t210066[] = {Value(0.0)}; invoke(t210065, NM(560), SITE(132297), t210066, uint32_t(1)); }); }), Value((30.0 * num(get(P15_88187, NM(302), SITE(132298))))), Value((8.4 * num(get(P15_88187, NM(302), SITE(132299))))), Value(0.0), Value(0.0), Value(G.TAU44_3409)}; invoke(t210061, NM(324), SITE(132300), t210062, uint32_t(7)); }); });
Value g_88188 = ({ const Value t210067 = c2_88174; ({ const Value t210068[] = {Value(0.0), ({ const Value t210069 = P15_88187; ({ const Value t210070[] = {Value(8.0)}; invoke(t210069, NM(560), SITE(132301), t210070, uint32_t(1)); }); }), Value(0.0), ({ const Value t210071 = P15_88187; ({ const Value t210072[] = {Value((-8.0))}; invoke(t210071, NM(560), SITE(132302), t210072, uint32_t(1)); }); })}; invoke(t210067, NM(301), SITE(132303), t210068, uint32_t(4)); }); });
(void)({ const Value t210073 = g_88188; ({ const Value t210074[] = {Value(0.0), ({ const Value t210075 = T6_88173; ({ const Value t210076[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t210075, NM(559), SITE(132304), t210076, uint32_t(1)); }); })}; invoke(t210073, NM(45), SITE(132305), t210074, uint32_t(2)); }); });
(void)({ const Value t210077 = g_88188; ({ const Value t210078[] = {Value(1.0), ({ const Value t210079[] = {({ const Value t210080 = K2_88171; ({ const Value t210081[] = {({ const Value t210082 = L5_88176; ({ const Value t210083[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t210082, NM(193), SITE(132306), t210083, uint32_t(1)); }); }), get(L5_88176, NM(104), SITE(132307)), Value(0.25)}; invoke(t210080, NM(556), SITE(132308), t210081, uint32_t(3)); }); })}; call(css12_88175, undefined, t210079, uint32_t(1)); })}; invoke(t210077, NM(45), SITE(132309), t210078, uint32_t(2)); }); });
(void)({ const Value t210084 = g_88188; set(c2_88174, NM(27), t210084, SITE(132310)); t210084; });
(void)({ const Value t210085 = c2_88174; invoke(t210085, NM(204), SITE(132311), nullptr, uint32_t(0)); });
(void)({ const Value t210086 = get(P15_88187, NM(190), SITE(132312)); set(c2_88174, NM(289), t210086, SITE(132313)); t210086; });
(void)({ const Value t210087 = c2_88174; invoke(t210087, NM(291), SITE(132314), nullptr, uint32_t(0)); });
(void)({ const Value t210088 = P15_88187; ({ const Value t210089[] = {Value((-5.0)), Value((-11.0)), Value(11.0), Value(3.0), ({ const Value t210090 = T6_88173; ({ const Value t210091[] = {listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t210090, NM(559), SITE(132315), t210091, uint32_t(1)); }); })}; invoke(t210088, NM(476), SITE(132316), t210089, uint32_t(5)); }); });
(void)({ const Value t210092 = P15_88187; ({ const Value t210093[] = {listed({listed({listed({Value((-28.0)), Value(2.6)}), listed({Value(0.0), Value(3.4)}), listed({Value(28.0), Value(2.0)})}), listed({listed({Value((-28.0)), Value((-2.6))}), listed({Value(0.0), Value((-3.4))}), listed({Value(28.0), Value((-2.0))})})}), ({ const Value t210094[] = {get(K2_88171, NM(49), SITE(132317)), Value(0.25)}; call(css12_88175, undefined, t210094, uint32_t(2)); }), Value(0.7)}; invoke(t210092, NM(210), SITE(132318), t210093, uint32_t(3)); }); });
if (less(get(L5_88176, NM(65), SITE(132319)), Value(0.1), 1)) {
(void)({ const Value t210095[] = {K2_88171, P15_88187, ({ Value t210097 = listed({TX(13362), TX(13363), TX(13364)}); element(t210097, Jmod(std::floor(num(({ double t210096 = (num(time_88177) / 6.0); add(Value(t210096), get(i_88172, NM(492), SITE(132320))); }))), 3.0)); }), Value(0.0), Value((-1.6)), Value(4.4), get(G.NEON3_3169, NM(1107), SITE(132321))}; call(G.neonText2_3177, undefined, t210095, uint32_t(7)); });
}
(void)({ const Value t210098[] = {K2_88171, P15_88187, listed({listed({Value((-33.0)), Value(9.0)})}), listed({Value(255.0), Value(70.0), Value(60.0)})}; call(G.lampRow_3234, undefined, t210098, uint32_t(4)); });
(void)({ const Value t210099 = c2_88174; invoke(t210099, NM(40), SITE(132322), nullptr, uint32_t(0)); });
return undefined;
}
// function 111624
Value w14721(const Call& c) { Globals& G = *now_; (void)c;     Value i_89010 = c[0]; 
return ({ Value t212530 = G.SHORES2_3499; element(t212530, get(i_89010, NM(478), SITE(133900))); });
}
// function 112592
Value w14771(const Call& c) { (void)c;   const Value K2_89340 = c.fn->held_()[0]; const Value i_89341 = c.fn->held_()[1];  Value X_89356 = c[0]; 
return ({ const Value t213550 = get(K2_89340, NM(104), SITE(134414)); ({ const Value t213551[] = {X_89356, get(i_89341, NM(493), SITE(134415))}; invoke(t213550, NM(81), SITE(134416), t213551, uint32_t(2)); }); });
}
// t 113250
Value f14837(Value x_89836, Value y_89837) { 
return listed({Value(({ double t215154 = (num(x_89836) * 0.998); (t215154 - (num(y_89837) * 0.05)); })), add(add(y_89837, Value((num(x_89836) * 0.05))), Value(3.4))});
}
// city 113773
Value w14887(const Call& c) { Globals& G = *now_; (void)c;     Value X_90160 = c[0]; Value z_90161 = c[1]; Value base11_90162 = c[2]; Value k_90163 = c[3]; Value sd_90164 = c[4]; 
Value shore6_90165 = add(({ const Value t216101[] = {sd_90164, X_90160}; call(G.SHORE_3178, undefined, t216101, uint32_t(2)); }), Value(10.0)); Value n3_90166 = ({ const Value t216102[] = {sd_90164, k_90163, Value((num(X_90160) / 60.0))}; call(G.noise_269, undefined, t216102, uint32_t(3)); });
if (less(z_90161, shore6_90165, 0)) {
return ({ Value t216107 = ({ const Value t216103[] = {Value((num(base11_90162) - 0.06)), ({ const Value t216104[] = {Value(Jmax(2.0, (num(base11_90162) - 2.6))), Value(0.9), ({ const Value t216105[] = {z_90161, Value(80.0), shore6_90165}; call(G.ease_267, undefined, t216105, uint32_t(3)); })}; call(G.mix3_265, undefined, t216104, uint32_t(3)); }), ({ const Value t216106[] = {z_90161, Value(66.0), Value(76.0)}; call(G.ease_267, undefined, t216106, uint32_t(3)); })}; call(G.mix3_265, undefined, t216103, uint32_t(3)); }); add(t216107, Value((less(z_90161, Value(76.0), 1) ? (0.2 * num(n3_90166)) : 0.0))); });
}
return Value((-8.0));
}
// orchard 116320
Value w15140(const Call& c) { Globals& G = *now_; (void)c;     Value E2_91151 = c[0]; 
for (Walk t217983(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t217983.next();) { Value x_91152 = t217983.now();
(void)({ const Value t217984 = E2_91151; ({ const Value t217985[] = {x_91152, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_91151, NM(495), SITE(136811)))) & i32(1.0)) * 3.0)))}; invoke(t217984, NM(574), SITE(136812), t217985, uint32_t(5)); }); });
}
(void)({ const Value t217986 = get(E2_91151, NM(876), SITE(136813)); ({ const Value t217987[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t217988 = E2_91151; ({ const Value t217989[] = {G.POST2_3664}; invoke(t217988, NM(178), SITE(136814), t217989, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_91151, NM(302), SITE(136815))))))}; invoke(t217986, NM(210), SITE(136816), t217987, uint32_t(3)); }); });
if (less(get(E2_91151, NM(1132), SITE(136817)), Value(0.3), 1)) {
{
(void)({ const Value t217990 = E2_91151; ({ const Value t217991[] = {Value(1.0), Value(0.95), made(SHAPE(2146), {TX(286), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t217990, NM(425), SITE(136818), t217991, uint32_t(4)); }); });
(void)({ const Value t217992 = E2_91151; ({ const Value t217993[] = {Value(2.0), Value(2.2), made(SHAPE(2148), {TX(1375), TX(178), Value((-1.0)), Value(0.0)})}; invoke(t217992, NM(425), SITE(136819), t217993, uint32_t(3)); }); });
}
}
return undefined;
}
// balconies 117086
Value w15205(const Call& c) { (void)c;     Value sd_91364 = c[0]; Value w_91365 = c[1]; Value h4_91366 = c[2]; 
Value l_91368 = Value(array());
{ double f3_91370 = 0.0;
for (; ({ double t218455 = f3_91370; (t218455 < Jround(((num(h4_91366) - 4.1) / 3.3))); }); (f3_91370 = (f3_91370 + 1.0))) {
if (less(f15206((20.0 + f3_91370), sd_91364), Value(0.62), 0)) {
(void)({ const Value t218456 = l_91368; ({ const Value t218457[] = {listed({Value(({ double t218458 = ((-num(w_91365)) / 2.0); (t218458 + (num(w_91365) * (0.06 + (0.3 * num(f15206((30.0 + f3_91370), sd_91364)))))); })), Value((num(w_91365) * (0.3 + (0.4 * num(f15206((40.0 + f3_91370), sd_91364)))))), Value((4.6 + (f3_91370 * 3.3)))})}; invoke(t218456, NM(2), SITE(137179), t218457, uint32_t(1)); }); });
}
} }
return l_91368;
}
// function 118373
Value w15237(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_91458 = c.fn->held_()[0]; const Value w_91457 = c.fn->held_()[1]; const Value side8_91459 = c.fn->held_()[2];   
bool hall5_91460 = ({ Value t218640 = get(q2_91458, NM(60), SITE(137303)); !equal(t218640, ({ 0.0; undefined; })); }); Value L5_91461 = (hall5_91460 ? ({ const Value t218641[] = {w_91457, q2_91458}; call(G.hallPlace_3688, undefined, t218641, uint32_t(2)); }) : ({ const Value t218642[] = {w_91457, q2_91458}; call(G.domePlace_3689, undefined, t218642, uint32_t(2)); }));
if (less(side8_91459, Value(0.0), 0)) {
return ({ const Value t218643 = global(NM(50), SITE(137304)); ({ const Value t218644[] = {({ const Value t218645 = global(NM(50), SITE(137305)); ({ const Value t218646[] = {L5_91461}; invoke(t218645, NM(1608), SITE(137306), t218646, uint32_t(1)); }); }), made(SHAPE(2179), {Value(function(w15238, "s", 1, {}, 2)), side8_91459, (hall5_91460 ? get(q2_91458, NM(64), SITE(137307)) : ({ Value t218647 = get(q2_91458, NM(1745), SITE(137308)); add(t218647, get(q2_91458, NM(329), SITE(137309))); }))})}; invoke(t218643, NM(55), SITE(137310), t218644, uint32_t(2)); }); });
}
Value sum5_91462 = (hall5_91460 ? ({ Value t218648 = get(q2_91458, NM(60), SITE(137311)); add(t218648, get(q2_91458, NM(129), SITE(137312))); }) : Value((2.0 * num(get(q2_91458, NM(331), SITE(137313)))))); Value s2_91463 = Value(function(w15239, "s2", 1, {sum5_91462}, 2)); Value seed2_91464 = add(get(L5_91461, NM(492), SITE(137314)), Value(7.0));
if (hall5_91460) {
{
Value h4_91468 = ({ Obj* t218649 = object(2); copyInto(t218649, q2_91458); t218649->put(NM(492), seed2_91464); Value{t218649}; });
return ({ Obj* t218650 = object(11); copyInto(t218650, ({ const Value t218651[] = {w_91457, q2_91458}; call(G.hallPlace_3688, undefined, t218651, uint32_t(2)); })); t218650->put(NM(140), h4_91468); t218650->put(NM(80), add(TX(2089), seed2_91464)); t218650->put(NM(492), seed2_91464); t218650->put(NM(1725), get(L5_91461, NM(492), SITE(137315))); t218650->put(NM(271), side8_91459); t218650->put(NM(103), s2_91463); t218650->put(NM(57), get(q2_91458, NM(64), SITE(137316))); t218650->put(NM(640), Value(function(w15240, "ground", 1, {w_91457, s2_91463, q2_91458, sum5_91462}, 2))); t218650->put(NM(565), Value(function(w15241, "roof", 2, {h4_91468, w_91457}, 2))); t218650->put(NM(1306), Value(function(w15242, "may", 2, {h4_91468, w_91457}, 2))); Value{t218650}; });
}
}

return made(SHAPE(2180), {q2_91458, add(TX(392), seed2_91464), seed2_91464, get(L5_91461, NM(492), SITE(137317)), TX(273), side8_91459, s2_91463, ({ double t218652 = (60.0 - num(get(q2_91458, NM(1745), SITE(137318)))); add(Value(t218652), get(q2_91458, NM(329), SITE(137319))); }), Value(function(w15244, "a", 1, {q2_91458}, 2)), Value(function(w15245, "b", 1, {q2_91458}, 2)), Value(function(w15246, "ground", 1, {w_91457, s2_91463, q2_91458, sum5_91462}, 2)), Value(function(w15247, "may", 2, {q2_91458}, 2))});
}
// may 118379
Value w15242(const Call& c) { (void)c;   const Value h4_91468 = c.fn->held_()[0]; const Value w_91457 = c.fn->held_()[1];  Value X_91472 = c[0]; Value z_91473 = c[1]; 
return Value((f3395(h4_91468, X_91472, z_91473, get(w_91457, NM(492), SITE(137324))) - 10.0));
}
// get 118385
Value w15249(const Call& c) { Globals& G = *now_; (void)c;     Value t_91480 = c[0]; Value k_91481 = c[1]; 
return (equal(k_91481, get(global(NM(2519), SITE(137337)), NM(3335), SITE(137338))) ? Value(function(w15250, "", 0, {}, 2)) : G.NOTHING_3724);
}
// mat5 120287
Value f15359(Value q2_92094, Value K2_92088, Value T6_92091) { 
return ({ const Value t220457 = K2_92088; ({ const Value t220458[] = {({ const Value t220459 = T6_92091; ({ const Value t220460[] = {q2_92094}; invoke(t220459, NM(876), SITE(138317), t220460, uint32_t(1)); }); })}; invoke(t220457, NM(555), SITE(138318), t220458, uint32_t(1)); }); });
}
Value w15359(const Call& c) { (void)c; const Value K2_92088 = c.fn->held_()[0]; const Value T6_92091 = c.fn->held_()[1]; return Value(f15359(c[0], K2_92088, T6_92091)); }
// solar 120899
Value w15398(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92238 = c[0]; Value i_92239 = c[1]; Value T6_92240 = c[2]; 
Value P15_92241 = ({ const Value t220738[] = {K2_92238, i_92239, T6_92240}; call(G.begin2_3838, undefined, t220738, uint32_t(3)); }); Value mat5_92242 = ({ const Value t220739[] = {K2_92238, T6_92240}; call(G.matOf_3855, undefined, t220739, uint32_t(2)); }); const Value t220740 = K2_92238; needObject(t220740); Value L5_92243 = get(t220740, NM(207), SITE(138515)); Value c2_92244 = get(t220740, NM(186), SITE(138516)); Value a2_92245 = ({ const Value t220741[] = {Value((0.5 + (0.9 * std::sin(num(get(get(get(K2_92238, NM(602), SITE(138517)), NM(575), SITE(138518)), NM(605), SITE(138519))))))), Value(0.35), Value(1.2)}; call(G.clamp4_264, undefined, t220741, uint32_t(3)); });
{ double row9_92246 = 1.0;
for (; (row9_92246 >= 0.0); (row9_92246 = (row9_92246 - 1.0))) {
{ double e_92247 = (-4.0);
for (; (e_92247 <= 4.0); (e_92247 = (e_92247 + 1.0))) {
{
double x_92248 = ({ double t220744 = (e_92247 * 9.0); (t220744 + (row9_92246 * 4.0)); }); double y_92249 = (3.4 + (row9_92246 * 2.2)); double w_92250 = 3.8; double h4_92251 = ((2.4 * std::sin(num(a2_92245))) + 0.5); double k_92252 = (num(get(L5_92243, NM(271), SITE(138520))) * 0.9);
(void)({ const Value t220745 = P15_92241; ({ const Value t220746[] = {listed({listed({listed({Value(x_92248), Value((row9_92246 * 1.2))}), listed({Value(x_92248), Value(y_92249)})})}), null, Value(1.2)}; invoke(t220745, NM(210), SITE(138521), t220746, uint32_t(3)); }); });
(void)({ const Value t220747 = P15_92241; ({ const Value t220748[] = {listed({listed({Value((x_92248 - w_92250)), Value(((y_92249 - h4_92251) + (k_92252 * 0.5)))}), listed({Value((x_92248 - w_92250)), Value(((y_92249 + h4_92251) + (k_92252 * 0.5)))}), listed({Value((x_92248 + w_92250)), Value(((y_92249 + h4_92251) - (k_92252 * 0.5)))}), listed({Value((x_92248 + w_92250)), Value(((y_92249 - h4_92251) - (k_92252 * 0.5)))})}), ({ const Value t220749[] = {G.SOLAR_3837}; call(mat5_92242, undefined, t220749, uint32_t(1)); })}; invoke(t220747, NM(562), SITE(138522), t220748, uint32_t(2)); }); });
(void)({ const Value t220750 = c2_92244; const Value t220752 = get(t220750, NM(30), SITE(138523)); const double t220753 = (num(t220752) * 0.55); set(t220750, NM(30), Value(t220753), SITE(138524)); t220753; });
(void)({ const Value t220754 = P15_92241; ({ const Value t220755[] = {({ Arr* t220756 = array(2); t220756->push(listed({listed({Value((x_92248 - w_92250)), Value((y_92249 + (k_92252 * 0.5)))}), listed({Value((x_92248 + w_92250)), Value((y_92249 - (k_92252 * 0.5)))})})); spread(t220756, ({ const Value t220757 = listed({Value((-0.5)), Value(0.0), Value(0.5)}); ({ const Value t220758[] = {Value(function(w15399, "", 1, {Value(x_92248), Value(w_92250), Value(y_92249), Value(h4_92251), Value(k_92252)}, 2))}; invoke(t220757, NM(16), SITE(138525), t220758, uint32_t(1)); }); })); Value{t220756}; }), ({ const Value t220759 = T6_92240; ({ const Value t220760[] = {listed({Value(150.0), Value(168.0), Value(206.0)})}; invoke(t220759, NM(559), SITE(138526), t220760, uint32_t(1)); }); }), Value(0.7)}; invoke(t220754, NM(210), SITE(138527), t220755, uint32_t(3)); }); });
(void)({ const Value t220761 = c2_92244; const Value t220763 = get(t220761, NM(30), SITE(138528)); const double t220764 = (num(t220763) / 0.55); set(t220761, NM(30), Value(t220764), SITE(138529)); t220764; });
if (less(get(L5_92243, NM(585), SITE(138530)), Value(0.1), 1)) {
{
(void)({ const Value t220767 = ({ const Value t220765 = K2_92238; ({ const Value t220766[] = {G.WHITE24_3828, Value((0.22 * num(get(L5_92243, NM(585), SITE(138531)))))}; invoke(t220765, NM(555), SITE(138532), t220766, uint32_t(2)); }); }); set(c2_92244, NM(27), t220767, SITE(138533)); t220767; });
(void)({ const Value t220768 = c2_92244; invoke(t220768, NM(119), SITE(138534), nullptr, uint32_t(0)); });
(void)({ const Value t220769 = c2_92244; ({ const Value t220770[] = {({ const Value t220771 = P15_92241; ({ const Value t220772[] = {Value((x_92248 - w_92250))}; invoke(t220771, NM(477), SITE(138535), t220772, uint32_t(1)); }); }), ({ const Value t220773 = P15_92241; ({ const Value t220774[] = {Value(((y_92249 + h4_92251) + (k_92252 * 0.5)))}; invoke(t220773, NM(560), SITE(138536), t220774, uint32_t(1)); }); })}; invoke(t220769, NM(326), SITE(138537), t220770, uint32_t(2)); }); });
(void)({ const Value t220775 = c2_92244; ({ const Value t220776[] = {({ const Value t220777 = P15_92241; ({ const Value t220778[] = {Value((x_92248 - (w_92250 * 0.2)))}; invoke(t220777, NM(477), SITE(138538), t220778, uint32_t(1)); }); }), ({ const Value t220779 = P15_92241; ({ const Value t220780[] = {Value((y_92249 + h4_92251))}; invoke(t220779, NM(560), SITE(138539), t220780, uint32_t(1)); }); })}; invoke(t220775, NM(276), SITE(138540), t220776, uint32_t(2)); }); });
(void)({ const Value t220781 = c2_92244; ({ const Value t220782[] = {({ const Value t220783 = P15_92241; ({ const Value t220784[] = {Value((x_92248 - (w_92250 * 0.7)))}; invoke(t220783, NM(477), SITE(138541), t220784, uint32_t(1)); }); }), ({ const Value t220785 = P15_92241; ({ const Value t220786[] = {Value((y_92249 - h4_92251))}; invoke(t220785, NM(560), SITE(138542), t220786, uint32_t(1)); }); })}; invoke(t220781, NM(276), SITE(138543), t220782, uint32_t(2)); }); });
(void)({ const Value t220787 = c2_92244; ({ const Value t220788[] = {({ const Value t220789 = P15_92241; ({ const Value t220790[] = {Value((x_92248 - w_92250))}; invoke(t220789, NM(477), SITE(138544), t220790, uint32_t(1)); }); }), ({ const Value t220791 = P15_92241; ({ const Value t220792[] = {Value(((y_92249 - h4_92251) + (k_92252 * 0.5)))}; invoke(t220791, NM(560), SITE(138545), t220792, uint32_t(1)); }); })}; invoke(t220787, NM(276), SITE(138546), t220788, uint32_t(2)); }); });
(void)({ const Value t220793 = c2_92244; invoke(t220793, NM(204), SITE(138547), nullptr, uint32_t(0)); });
}
}
}
} }
} }
(void)({ const Value t220794 = P15_92241; ({ const Value t220795[] = {Value((-46.0)), Value(0.0), Value(6.0), Value(3.2), ({ const Value t220796[] = {listed({Value(196.0), Value(198.0), Value(196.0)})}; call(mat5_92242, undefined, t220796, uint32_t(1)); })}; invoke(t220794, NM(476), SITE(138548), t220795, uint32_t(5)); }); });
(void)({ const Value t220797[] = {K2_92238, P15_92241, Value((-43.0)), Value(3.5), G.MINT2_3834, Value(0.8)}; call(G.c4_3857, undefined, t220797, uint32_t(6)); });
return undefined;
}
// B7 121431
Value w15446(const Call& c) { (void)c;     Value w_92569 = c[0]; Value d_92570 = c[1]; Value h4_92571 = c[2]; Value m3_92572 = restArgs(c, 3); 
return made(SHAPE(2091), {listed({w_92569, d_92570, h4_92571}), m3_92572});
}
// shade9 121884
Value w15502(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92780 = c[0]; Value t221959 = c[1]; if (t221959.undef()) t221959 = Value(0.3); Value a2_92781 = t221959; 
return ({ const Value t221960 = K2_92780; ({ const Value t221961[] = {G.BLACK21_3887, a2_92781}; invoke(t221960, NM(555), SITE(139222), t221961, uint32_t(2)); }); });
}
// placeOf 122185
Value w15546(const Call& c) { (void)c;     Value w_93065 = c[0]; Value s2_93066 = c[1]; 
Value m3_93067 = ({ const Value t222459 = w_93065; Value t222458 = get(t222459, NM(3357), SITE(139402)); if (!truthy(t222458)) { t222458 = construct(global(NM(679), SITE(139404)), nullptr, uint32_t(0)); set(t222459, NM(3357), t222458, SITE(139403)); } t222458; }); Value c2_93068 = ({ const Value t222460 = w_93065; ({ const Value t222461[] = {s2_93066}; invoke(t222460, NM(480), SITE(139405), t222461, uint32_t(1)); }); }); Value RG_93069 = get(get(w_93065, NM(104), SITE(139406)), NM(675), SITE(139407));
Value q2_93070 = ({ const Value t222462 = m3_93067; ({ const Value t222463[] = {get(c2_93068, NM(632), SITE(139408))}; invoke(t222462, NM(75), SITE(139409), t222463, uint32_t(1)); }); });
if (({ Value t222464 = q2_93070; equal(t222464, ({ 0.0; undefined; })); })) {
{
Value a2_93071 = ({ const Value t222465 = w_93065; ({ const Value t222466[] = {Value(((num(get(c2_93068, NM(632), SITE(139410))) * 230000.0) + 100.0))}; invoke(t222465, NM(480), SITE(139411), t222466, uint32_t(1)); }); }); Value best2_93072 = null;
Value l_93073 = Value(array());
{ Value x_93076 = Value(((num(get(c2_93068, NM(632), SITE(139412))) * 230000.0) + 100.0)); double n3_93077 = 0.0;
for (; (n3_93077 < 40.0); (n3_93077 = (n3_93077 + 1.0))) {
{
(void)(a2_93071 = ({ const Value t222468 = w_93065; ({ const Value t222469[] = {x_93076}; invoke(t222468, NM(480), SITE(139413), t222469, uint32_t(1)); }); }));
if (({ Value t222470 = get(a2_93071, NM(632), SITE(139414)); !equal(t222470, get(c2_93068, NM(632), SITE(139415))); })) {
break;
}
(void)({ const Value t222471 = l_93073; ({ const Value t222472[] = {listed({get(a2_93071, NM(199), SITE(139416)), get(a2_93071, NM(486), SITE(139417)), get(a2_93071, NM(207), SITE(139418))})}; invoke(t222471, NM(2), SITE(139419), t222472, uint32_t(1)); }); });
(void)(x_93076 = add(({ Value t222473 = get(a2_93071, NM(486), SITE(139420)); add(t222473, get(a2_93071, NM(207), SITE(139421))); }), Value(50.0)));
}
} }
for (Walk t222474(listed({TX(2213), TX(1289), TX(13663), TX(600)})); t222474.next();) { Value k_93078 = t222474.now();
if (!truthy(best2_93072)) {
(void)(best2_93072 = ({ const Value t222477 = ({ const Value t222475 = l_93073; ({ const Value t222476[] = {Value(function(w15547, "", 1, {k_93078, RG_93069}, 2))}; invoke(t222475, NM(208), SITE(139422), t222476, uint32_t(1)); }); }); truthy(t222477) ? t222477 : null; }));
}
}
Value mid6_93074 = ({ const Value t222479 = best2_93072; !truthy(t222479) ? t222479 : ({ Value t222478 = element(best2_93072, 1.0); add(t222478, Value((num(element(best2_93072, 2.0)) * 0.5))); }); }); Value rest5_93075 = ({ const Value t222485 = best2_93072; !truthy(t222485) ? t222485 : element(({ const Value t222483 = ({ const Value t222480 = w_93065; ({ const Value t222481[] = {element(best2_93072, 1.0), ({ Value t222482 = element(best2_93072, 1.0); add(t222482, element(best2_93072, 2.0)); }), TX(55)}; invoke(t222480, NM(100), SITE(139423), t222481, uint32_t(3)); }); }); ({ const Value t222484[] = {Value(function(w15548, "", 2, {mid6_93074}, 2))}; invoke(t222483, NM(78), SITE(139424), t222484, uint32_t(1)); }); }), 0.0); });
(void)(q2_93070 = (truthy(best2_93072) ? (truthy(rest5_93075) ? add(get(rest5_93075, NM(103), SITE(139425)), Value(300.0)) : mid6_93074) : null));
(void)({ const Value t222486 = m3_93067; ({ const Value t222487[] = {get(c2_93068, NM(632), SITE(139426)), q2_93070}; invoke(t222486, NM(76), SITE(139427), t222487, uint32_t(2)); }); });
if (less(get(m3_93067, NM(111), SITE(139428)), Value(12.0), 1)) {
(void)({ const Value t222488 = m3_93067; ({ const Value t222489[] = {get(({ const Value t222491 = ({ const Value t222490 = m3_93067; invoke(t222490, NM(112), SITE(139429), nullptr, uint32_t(0)); }); invoke(t222491, NM(113), SITE(139430), nullptr, uint32_t(0)); }), NM(114), SITE(139431))}; invoke(t222488, NM(115), SITE(139432), t222489, uint32_t(1)); }); });
}
}
}
return q2_93070;
}
// signOn 122644
Value w15556(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93123 = c[0]; 
Value t_93124 = ({ const Value t222581[] = {K2_93123}; call(G.hourOf_3893, undefined, t222581, uint32_t(1)); });
return Value(((less(t_93124, Value(5.0), 1) && less(t_93124, Value(15.5), 0)) ? 0.35 : ((less(t_93124, Value(2.0), 0) || less(t_93124, Value(15.5), 1)) ? 1.0 : 0.6)));
}
// nightTex 122746
Value w15569(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93204 = c[0]; Value px3_93205 = c[1]; Value a2_93206 = c[2]; Value b_93207 = c[3]; Value d_93208 = c[4]; 
double key7_93209 = ({ Value t222693 = add(Value(({ double t222692 = ({ double t222691 = (num(px3_93205) * 1000.0); (t222691 + (num(a2_93206) * 100.0)); }); (t222692 + (num(b_93207) * 10.0)); })), d_93208); (num(t222693) * (equal(get(get(K2_93204, NM(186), SITE(139545)), NM(522), SITE(139546)), Value(true)) ? (-1.0) : 1.0)); });
Value t_93210 = ({ const Value t222694 = G.NIGHT2_3971; ({ const Value t222695[] = {Value(key7_93209)}; invoke(t222694, NM(75), SITE(139547), t222695, uint32_t(1)); }); });
if (({ Value t222696 = t_93210; !equal(t222696, ({ 0.0; undefined; })); })) {
return t_93210;
}
Value o_93211 = ({ const Value t222697[] = {Value((16.0 * num(px3_93205))), Value((32.0 * num(px3_93205)))}; call(G.can3_3968, undefined, t222697, uint32_t(2)); }); Value g_93212 = ({ Value t222699; t222699 = ({ const Value t222700 = o_93211; if (t222700.none()) goto L222698; const Value t222701 = get(t222700, NM(43), SITE(139548)); if (t222701.none()) goto L222698; ({ const Value t222702[] = {TX(20)}; call(t222701, t222700, t222702, uint32_t(1)); }); }); L222698: t222699; });
if ((!truthy(g_93212) || !truthy(get(get(K2_93204, NM(186), SITE(139549)), NM(3245), SITE(139550))))) {
return null;
}

{ double e_93217 = 0.0;
for (; (e_93217 < 32.0); (e_93217 = (e_93217 + 1.0))) {
{ double k_93218 = 0.0;
for (; (k_93218 < 16.0); (k_93218 = (k_93218 + 1.0))) {
{
Value v_93219 = ({ double t222705 = e_93217; f15570(t222705, k_93218, 1.0); }); Value al_93220 = (less(v_93219, Value(0.3), 0) ? a2_93206 : (less(v_93219, Value(0.62), 0) ? b_93207 : (less(v_93219, Value(0.74), 0) ? d_93208 : Value(0.0)))); Value u_93221 = ({ double t222706 = e_93217; f15570(t222706, k_93218, 3.0); }); Value col_93222 = (less(v_93219, Value(0.62), 3) ? listed({Value(255.0), Value((170.0 + (60.0 * num(u_93221)))), Value(110.0)}) : (less(u_93221, Value(0.55), 0) ? listed({Value(255.0), Value(214.0), Value(150.0)}) : (less(u_93221, Value(0.85), 0) ? listed({Value(236.0), Value(242.0), Value(255.0)}) : listed({Value(255.0), Value(236.0), Value(200.0)})))); bool row9_93223 = ((less(v_93219, Value(0.3), 3) && less(v_93219, Value(0.62), 0)) && less(f15570(e_93217, 0.0, 9.0), Value(0.16), 0));
(void)({ const Value t222710 = (truthy(al_93220) ? glue({TX(218), ({ const Value t222707 = col_93222; ({ const Value t222708[] = {Value(function(w15571, "", 1, {}, 2))}; invoke(t222707, NM(16), SITE(139551), t222708, uint32_t(1)); }); }), TX(1), Value((((0.6 + (0.4 * num(({ double t222709 = e_93217; f15570(t222709, k_93218, 4.0); })))) * num(al_93220)) / 6.0)), TX(22)}) : TX(13673)); set(g_93212, NM(27), t222710, SITE(139552)); t222710; });
(void)({ const Value t222711 = g_93212; ({ const Value t222712[] = {Value(({ double t222713 = (k_93218 * num(px3_93205)); (t222713 + (row9_93223 ? 0.0 : (num(px3_93205) * 0.14))); })), Value(({ double t222714 = (e_93217 * num(px3_93205)); (t222714 + (num(px3_93205) * 0.24)); })), (row9_93223 ? px3_93205 : Value((num(px3_93205) * 0.72))), Value((num(px3_93205) * 0.56))}; invoke(t222711, NM(46), SITE(139553), t222712, uint32_t(4)); }); });
}
} }
} }
(void)(t_93210 = ({ const Value t222715 = get(K2_93204, NM(186), SITE(139554)); ({ const Value t222716[] = {o_93211, TX(12328)}; invoke(t222715, NM(3245), SITE(139555), t222716, uint32_t(2)); }); }));
(void)({ const Value t222717 = G.NIGHT2_3971; ({ const Value t222718[] = {Value(key7_93209), t_93210}; invoke(t222717, NM(76), SITE(139556), t222718, uint32_t(2)); }); });
if (less(get(G.NIGHT2_3971, NM(111), SITE(139557)), Value(70.0), 1)) {
(void)({ const Value t222719 = G.NIGHT2_3971; ({ const Value t222720[] = {get(({ const Value t222722 = ({ const Value t222721 = G.NIGHT2_3971; invoke(t222721, NM(112), SITE(139558), nullptr, uint32_t(0)); }); invoke(t222722, NM(113), SITE(139559), nullptr, uint32_t(0)); }), NM(114), SITE(139560))}; invoke(t222719, NM(115), SITE(139561), t222720, uint32_t(1)); }); });
}
return t_93210;
}
// lantern 123872
Value w15610(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93362 = c[0]; Value P15_93363 = c[1]; Value x_93364 = c[2]; Value t222874 = c[3]; if (t222874.undef()) t222874 = Value(1.9); Value h4_93365 = t222874; Value t222875 = c[4]; if (t222875.undef()) t222875 = listed({Value(164.0), Value(162.0), Value(152.0)}); Value q2_93366 = t222875; 
Value f3_93367 = ({ const Value t222877 = ({ const Value t222876[] = {K2_93362}; call(G.near6_3171, undefined, t222876, uint32_t(1)); }); ({ const Value t222878[] = {q2_93366}; call(t222877, undefined, t222878, uint32_t(1)); }); }); double k_93368 = (num(h4_93365) / 1.9); Value n3_93369 = ({ const Value t222879[] = {K2_93362}; call(G.eve3_3904, undefined, t222879, uint32_t(1)); });
(void)({ const Value t222880 = P15_93363; ({ const Value t222881[] = {Value((num(x_93364) - (0.34 * k_93368))), Value(0.0), Value((0.68 * k_93368)), Value((0.2 * k_93368)), f3_93367}; invoke(t222880, NM(476), SITE(139623), t222881, uint32_t(5)); }); });
(void)({ const Value t222882 = P15_93363; ({ const Value t222883[] = {Value((num(x_93364) - (0.11 * k_93368))), Value((0.2 * k_93368)), Value((0.22 * k_93368)), Value((0.8 * k_93368)), f3_93367}; invoke(t222882, NM(476), SITE(139624), t222883, uint32_t(5)); }); });
(void)({ const Value t222884 = P15_93363; ({ const Value t222885[] = {Value((num(x_93364) - (0.28 * k_93368))), Value((1.0 * k_93368)), Value((0.56 * k_93368)), Value((0.14 * k_93368)), f3_93367}; invoke(t222884, NM(476), SITE(139625), t222885, uint32_t(5)); }); });
(void)({ const Value t222886 = P15_93363; ({ const Value t222887[] = {Value((num(x_93364) - (0.2 * k_93368))), Value((1.14 * k_93368)), Value((0.4 * k_93368)), Value((0.34 * k_93368)), ({ const Value t222888 = K2_93362; ({ const Value t222889[] = {({ const Value t222890 = K2_93362; ({ const Value t222891[] = {({ const Value t222892 = get(K2_93362, NM(207), SITE(139626)); ({ const Value t222893[] = {listed({Value(120.0), Value(116.0), Value(104.0)})}; invoke(t222892, NM(193), SITE(139627), t222893, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), n3_93369}; invoke(t222890, NM(556), SITE(139628), t222891, uint32_t(3)); }); })}; invoke(t222888, NM(555), SITE(139629), t222889, uint32_t(1)); }); })}; invoke(t222886, NM(476), SITE(139630), t222887, uint32_t(5)); }); });
(void)({ const Value t222894 = P15_93363; ({ const Value t222895[] = {listed({listed({Value((num(x_93364) - (0.46 * k_93368))), Value((1.5 * k_93368))}), listed({Value((num(x_93364) - (0.34 * k_93368))), Value((1.5 * k_93368))}), listed({Value((num(x_93364) - (0.08 * k_93368))), Value((1.74 * k_93368))}), listed({x_93364, Value((1.94 * k_93368))}), listed({add(x_93364, Value((0.08 * k_93368))), Value((1.74 * k_93368))}), listed({add(x_93364, Value((0.34 * k_93368))), Value((1.5 * k_93368))}), listed({add(x_93364, Value((0.46 * k_93368))), Value((1.5 * k_93368))}), listed({add(x_93364, Value((0.42 * k_93368))), Value((1.44 * k_93368))}), listed({Value((num(x_93364) - (0.42 * k_93368))), Value((1.44 * k_93368))})}), f3_93367}; invoke(t222894, NM(562), SITE(139631), t222895, uint32_t(2)); }); });
if (less(n3_93369, Value(0.04), 1)) {
(void)({ const Value t222896[] = {K2_93362, ({ const Value t222897 = P15_93363; ({ const Value t222898[] = {x_93364}; invoke(t222897, NM(477), SITE(139632), t222898, uint32_t(1)); }); }), ({ const Value t222899 = P15_93363; ({ const Value t222900[] = {Value((1.3 * k_93368))}; invoke(t222899, NM(560), SITE(139633), t222900, uint32_t(1)); }); }), Value((1.6 * num(get(P15_93363, NM(302), SITE(139634))))), G.WARM25_3885, Value((0.4 * num(n3_93369)))}; call(G.glow3_3175, undefined, t222896, uint32_t(6)); });
}
return undefined;
}
// swanboats 125293
Value w15674(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93853 = c[0]; Value i_93854 = c[1]; Value T6_93855 = c[2]; 
{ double e_93856 = 0.0;
for (; (e_93856 < 5.0); (e_93856 = (e_93856 + 1.0))) {
{
const Value t224150 = listOf(({ const Value t224148[] = {({ Value t224149 = get(K2_93853, NM(502), SITE(140258)); add(t224149, Value((40.0 * e_93856))); }), Value((0.5 + (0.12 * e_93856))), Value(11.0), Value(2.0)}; call(G.lap_2972, undefined, t224148, uint32_t(4)); })); Value u_93857 = element(t224150, 0.0); Value off3_93858 = element(t224150, 1.0); Value h4_93859 = element(t224150, 2.0); Value z_93860 = add(({ Value t224151 = get(i_93854, NM(493), SITE(140259)); add(t224151, Value((3.0 * e_93856))); }), off3_93858); Value P15_93861 = ({ const Value t224152[] = {K2_93853, ({ const Value t224153 = K2_93853; ({ const Value t224154[] = {add(({ Value t224155 = get(i_93854, NM(103), SITE(140260)); add(t224155, Value(((e_93856 - 2.0) * 13.0))); }), u_93857), z_93860}; invoke(t224153, NM(592), SITE(140261), t224154, uint32_t(2)); }); }), ({ const Value t224156 = K2_93853; ({ const Value t224157[] = {Value(0.0), z_93860}; invoke(t224156, NM(593), SITE(140262), t224157, uint32_t(2)); }); }), Value(({ Value t224158 = get(K2_93853, NM(116), SITE(140263)); (num(t224158) / num(add(z_93860, get(K2_93853, NM(587), SITE(140264))))); })), get(T6_93855, NM(49), SITE(140265)), ({ const Value t224159[] = {h4_93859, Value(0.5)}; call(G.broad_2974, undefined, t224159, uint32_t(2)); })}; call(G.pen6_3895, undefined, t224152, uint32_t(6)); });
Value q2_93862 = ({ const Value t224160 = T6_93855; ({ const Value t224161[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t224160, NM(559), SITE(140266), t224161, uint32_t(1)); }); });
(void)({ const Value t224162 = P15_93861; ({ const Value t224163[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_93862}; invoke(t224162, NM(747), SITE(140267), t224163, uint32_t(2)); }); });
(void)({ const Value t224164 = P15_93861; ({ const Value t224165[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t224166 = T6_93855; ({ const Value t224167[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t224166, NM(559), SITE(140268), t224167, uint32_t(1)); }); }), Value(false)}; invoke(t224164, NM(562), SITE(140269), t224165, uint32_t(3)); }); });
(void)({ const Value t224168 = P15_93861; ({ const Value t224169[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t224170 = T6_93855; ({ const Value t224171[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t224170, NM(559), SITE(140270), t224171, uint32_t(1)); }); })}; invoke(t224168, NM(476), SITE(140271), t224169, uint32_t(5)); }); });
}
} }
return undefined;
}
// y 125611
double f15705(Value x_94087) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_94087) / 13.0), 2.0))));
}
// busstop 126181
Value w15755(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94383 = c[0]; Value q2_94384 = c[1]; Value T6_94385 = c[2]; 
Value P15_94386 = ({ const Value t225639[] = {K2_94383, T6_94385}; call(G.at11_4051, undefined, t225639, uint32_t(2)); }); Value f3_94387 = ({ const Value t225640[] = {K2_94383}; call(G.near6_3171, undefined, t225640, uint32_t(1)); }); bool hut8_94388 = (less(({ const Value t225641 = T6_94385; ({ const Value t225642[] = {Value(1.0)}; invoke(t225641, NM(61), SITE(141037), t225642, uint32_t(1)); }); }), Value(0.55), 0) && less(get(q2_94384, NM(493), SITE(141038)), Value(52.0), 0));
(void)({ const Value t225643 = P15_94386; ({ const Value t225644[] = {listed({listed({Value((-2.15)), Value(0.0)}), listed({Value((-2.06)), Value(0.14)}), listed({Value((-1.54)), Value(0.14)}), listed({Value((-1.45)), Value(0.0)})}), ({ const Value t225645[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(f3_94387, undefined, t225645, uint32_t(1)); })}; invoke(t225643, NM(562), SITE(141039), t225644, uint32_t(2)); }); });
(void)({ const Value t225646 = P15_94386; ({ const Value t225647[] = {listed({listed({listed({Value((-1.8)), Value(0.0)}), listed({Value((-1.8)), Value(2.2)})})}), ({ const Value t225648[] = {listed({Value(190.0), Value(192.0), Value(190.0)})}; call(f3_94387, undefined, t225648, uint32_t(1)); }), Value(Jmax(1.2, (0.08 * num(get(P15_94386, NM(302), SITE(141040))))))}; invoke(t225646, NM(210), SITE(141041), t225647, uint32_t(3)); }); });
(void)({ const Value t225649 = P15_94386; ({ const Value t225650[] = {Value((-1.8)), Value(2.35), Value(0.32), ({ const Value t225651[] = {listed({Value(226.0), Value(110.0), Value(44.0)})}; call(f3_94387, undefined, t225651, uint32_t(1)); })}; invoke(t225649, NM(349), SITE(141042), t225650, uint32_t(4)); }); });
(void)({ const Value t225652 = P15_94386; ({ const Value t225653[] = {Value((-1.8)), Value(2.35), Value(0.24), ({ const Value t225654[] = {listed({Value(244.0), Value(244.0), Value(238.0)})}; call(f3_94387, undefined, t225654, uint32_t(1)); }), Value(false)}; invoke(t225652, NM(349), SITE(141043), t225653, uint32_t(5)); }); });
(void)({ const Value t225655 = P15_94386; ({ const Value t225656[] = {TX(13733), Value((-1.8)), Value(2.27), Value(0.2), ({ const Value t225657[] = {listed({Value(60.0), Value(60.0), Value(64.0)})}; call(f3_94387, undefined, t225657, uint32_t(1)); })}; invoke(t225655, NM(39), SITE(141044), t225656, uint32_t(5)); }); });
(void)({ const Value t225658 = P15_94386; ({ const Value t225659[] = {Value((-2.05)), Value(1.2), Value(0.5), Value(0.6), ({ const Value t225660[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(f3_94387, undefined, t225660, uint32_t(1)); })}; invoke(t225658, NM(476), SITE(141045), t225659, uint32_t(5)); }); });
if (hut8_94388) {
{
(void)({ const Value t225661 = P15_94386; ({ const Value t225662[] = {Value((-1.0)), Value(0.0), Value(3.6), Value(2.2), ({ const Value t225663[] = {listed({Value(150.0), Value(124.0), Value(96.0)})}; call(f3_94387, undefined, t225663, uint32_t(1)); })}; invoke(t225661, NM(476), SITE(141046), t225662, uint32_t(5)); }); });
(void)({ const Value t225664 = P15_94386; ({ const Value t225665[] = {Value((-0.7)), Value(0.1), Value(3.0), Value(1.9), ({ const Value t225666[] = {listed({Value(92.0), Value(78.0), Value(64.0)})}; call(f3_94387, undefined, t225666, uint32_t(1)); }), Value(false)}; invoke(t225664, NM(476), SITE(141047), t225665, uint32_t(6)); }); });
(void)({ const Value t225667 = P15_94386; ({ const Value t225668[] = {Value((-0.6)), Value(0.42), Value(2.8), Value(0.1), ({ const Value t225669[] = {listed({Value(170.0), Value(140.0), Value(104.0)})}; call(f3_94387, undefined, t225669, uint32_t(1)); })}; invoke(t225667, NM(476), SITE(141048), t225668, uint32_t(5)); }); });
(void)({ const Value t225670 = P15_94386; ({ const Value t225671[] = {listed({listed({Value((-1.4)), Value(2.15)}), listed({Value((-1.1)), Value(2.7)}), listed({Value(2.7), Value(2.7)}), listed({Value(3.0), Value(2.15)})}), ({ const Value t225672[] = {listed({Value(110.0), Value(130.0), Value(140.0)})}; call(f3_94387, undefined, t225672, uint32_t(1)); })}; invoke(t225670, NM(562), SITE(141049), t225671, uint32_t(2)); }); });
}
} else {
(void)({ const Value t225673 = P15_94386; ({ const Value t225674[] = {listed({listed({listed({Value((-0.6)), Value(0.45)}), listed({Value(1.6), Value(0.45)})}), listed({listed({Value((-0.4)), Value(0.0)}), listed({Value((-0.4)), Value(0.45)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.4), Value(0.45)})})}), ({ const Value t225675[] = {listed({Value(120.0), Value(150.0), Value(190.0)})}; call(f3_94387, undefined, t225675, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(P15_94386, NM(302), SITE(141050))))))}; invoke(t225673, NM(210), SITE(141051), t225674, uint32_t(3)); }); });
}
Value t_94389 = ({ const Value t225676[] = {K2_94383}; call(G.hourOf_3893, undefined, t225676, uint32_t(1)); });
if (((less(t_94389, Value(5.5), 1) && less(t_94389, Value(22.0), 0)) && less(({ const Value t225677 = T6_94385; ({ const Value t225678[] = {Value(2.0)}; invoke(t225677, NM(61), SITE(141052), t225678, uint32_t(1)); }); }), Value(0.7), 0))) {
(void)({ const Value t225679 = K2_94383; ({ const Value t225680[] = {add(get(q2_94384, NM(103), SITE(141053)), Value(0.4)), Value((num(get(q2_94384, NM(493), SITE(141054))) - 0.1)), ({ Obj* t225681 = object(3); copyInto(t225681, ({ const Value t225682 = K2_94383; ({ const Value t225683[] = {get(q2_94384, NM(495), SITE(141055))}; invoke(t225682, NM(631), SITE(141056), t225683, uint32_t(1)); }); })); t225681->put(NM(361), TX(1320)); t225681->put(NM(370), Value((-1.0))); Value{t225681}; })}; invoke(t225679, NM(505), SITE(141057), t225680, uint32_t(3)); }); });
}
return undefined;
}
// function 126547
Value w15795(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_94670 = c.fn->held_()[0]; const Value q2_94671 = c.fn->held_()[1]; const Value T6_94672 = c.fn->held_()[2];  Value X_94674 = c[0]; Value j_94675 = c[1]; Value dir_94676 = c[2]; Value u_94677 = c[3]; 
(void)({ Value t226489 = get(q2_94671, NM(493), SITE(141540)); Value t226490 = add(Value((num(get(q2_94671, NM(495), SITE(141541))) * 3.0)), j_94675); f4010(K2_94670, X_94674, t226489, t226490, made(SHAPE(2226), {Value(1.0), Value(double(i32(num(j_94675)) & i32(1.0))), dir_94676, add(Value((num(({ const Value t226488[] = {u_94677}; call(G.step3_4056, undefined, t226488, uint32_t(1)); })) * 1.2)), j_94675)})); });
Value P15_94678 = ({ const Value t226491[] = {K2_94670, ({ const Value t226492 = K2_94670; ({ const Value t226493[] = {X_94674, get(q2_94671, NM(493), SITE(141542))}; invoke(t226492, NM(592), SITE(141543), t226493, uint32_t(2)); }); }), ({ const Value t226494 = K2_94670; ({ const Value t226495[] = {({ const Value t226496 = get(K2_94670, NM(500), SITE(141544)); ({ const Value t226497[] = {X_94674}; invoke(t226496, NM(42), SITE(141545), t226497, uint32_t(1)); }); }), get(q2_94671, NM(493), SITE(141546))}; invoke(t226494, NM(593), SITE(141547), t226495, uint32_t(2)); }); }), get(T6_94672, NM(302), SITE(141548)), get(T6_94672, NM(190), SITE(141549)), dir_94676}; call(G.pen6_3895, undefined, t226491, uint32_t(6)); });
if (less(get(get(K2_94670, NM(501), SITE(141550)), NM(490), SITE(141551)), Value(12.0), 0)) {
(void)({ const Value t226498 = P15_94678; ({ const Value t226499[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t226501 = ({ const Value t226500[] = {K2_94670}; call(G.near6_3171, undefined, t226500, uint32_t(1)); }); ({ const Value t226502[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t226501, undefined, t226502, uint32_t(1)); }); }), Value(false)}; invoke(t226498, NM(562), SITE(141552), t226499, uint32_t(3)); }); });
}
if (!truthy(j_94675)) {
{
(void)({ const Value t226503 = P15_94678; ({ const Value t226504[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t226506 = ({ const Value t226505[] = {K2_94670}; call(G.near6_3171, undefined, t226505, uint32_t(1)); }); ({ const Value t226507[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t226506, undefined, t226507, uint32_t(1)); }); })}; invoke(t226503, NM(476), SITE(141553), t226504, uint32_t(5)); }); });
}
}
return undefined;
}
// koi 126615
Value w15802(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94713 = c[0]; Value q2_94714 = c[1]; Value T6_94715 = c[2]; 
(void)({ Value t226672 = ({ const Value t226670[] = {K2_94713, T6_94715}; call(G.at11_4051, undefined, t226670, uint32_t(2)); }); f3988(K2_94713, t226672, 0.0, 8.0, ({ const Value t226671[] = {get(q2_94714, NM(495), SITE(141635)), Value(90.0)}; call(G.mod2_3958, undefined, t226671, uint32_t(2)); })); });
return undefined;
}
// species 128074
Value w15926(const Call& c) { (void)c;     Value r4_95328 = c[0]; 
return (less(r4_95328, Value(0.4), 0) ? listed({TX(2477), Value(5.0), Value(9.0)}) : (less(r4_95328, Value(0.7), 0) ? listed({TX(2387), Value(12.0), Value(22.0)}) : listed({TX(2388), Value(7.0), Value(12.0)})));
}
// function 130878
Value w16115(const Call& c) { (void)c;   const Value S44_96215 = c.fn->held_()[0];  Value x2_96240 = c[0]; Value o2_96241 = c[1]; 
return ({ const Value t229647 = S44_96215; ({ const Value t229648[] = {x2_96240, o2_96241}; invoke(t229647, NM(140), SITE(143481), t229648, uint32_t(2)); }); });
}
// function 131351
Value w16154(const Call& c) { (void)c;   const Value k_96433 = c.fn->held_()[0];  Value v_96434 = c[0]; 
return Value((num(v_96434) * num(k_96433)));
}
// side8 131663
Value f16199(Value u0_96708, Value u1_96709, double y02_96710, double y12_96711, double w2_96712, Value c3_96713, double k_96714, double e_96715, Value L5_96675, double near15_96683, Value m3_96680, Value U2_96678, Value V5_96679) { if (missing(k_96714)) k_96714 = 3.0; if (missing(e_96715)) e_96715 = 0.0; 
return ({ const Value t230331 = L5_96675; ({ const Value t230332[] = {f16196(u0_96708, Value(y02_96710), Value((near15_96683 * (w2_96712 + e_96715))), m3_96680, U2_96678, V5_96679), f16196(u1_96709, Value(y02_96710), Value((near15_96683 * (w2_96712 + e_96715))), m3_96680, U2_96678, V5_96679), f16196(u1_96709, Value(y12_96711), Value((near15_96683 * (w2_96712 + e_96715))), m3_96680, U2_96678, V5_96679), f16196(u0_96708, Value(y12_96711), Value((near15_96683 * (w2_96712 + e_96715))), m3_96680, U2_96678, V5_96679), c3_96713, Value(k_96714)}; invoke(t230331, NM(1749), SITE(143891), t230332, uint32_t(6)); }); });
}
// crowd 132716
Value w16238(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X0_96913 = c[0]; Value X1_96914 = c[1]; Value d_96915 = c[2]; Value t230494 = c[3]; if (t230494.undef()) t230494 = Value(0.8); Value each4_96916 = t230494; Value t230495 = c[4]; if (t230495.undef()) t230495 = Value(0.38); Value y_96917 = t230495; 
if (truthy(({ const Value t230496 = get(self, NM(137), SITE(143992)); !truthy(t230496) ? t230496 : Value(less(y_96917, Value(0.4), 0)); }))) {
{
if (less(({ const Value t230497 = get(self, NM(280), SITE(143993)); !t230497.none() ? t230497 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t230498 = G.FENCE_4390; ({ const Value t230499[] = {self, X0_96913, X1_96914, Value((num(d_96915) - 0.18))}; invoke(t230498, NM(1055), SITE(143994), t230499, uint32_t(4)); }); });
}
}
{ Value X_96918 = add(X0_96913, Value(0.3));
for (; less(X_96918, X1_96914, 0); (void)(X_96918 = ({ Value t230501 = X_96918; add(t230501, Value((num(each4_96916) * (0.7 + (0.6 * num(({ const Value t230500 = self; invoke(t230500, NM(61), SITE(143995), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t230505 = ({ const Value t230503 = self; invoke(t230503, NM(61), SITE(143996), nullptr, uint32_t(0)); }); less(t230505, ({ const Value t230504 = get(self, NM(280), SITE(143997)); !t230504.none() ? t230504 : Value(1.0); }), 0); })) {
(void)({ const Value t230506 = self; ({ const Value t230507[] = {X_96918, add(d_96915, Value((0.35 * num(({ const Value t230508 = self; invoke(t230508, NM(61), SITE(143998), nullptr, uint32_t(0)); }))))), y_96917}; invoke(t230506, NM(1778), SITE(143999), t230507, uint32_t(3)); }); });
}
} }
return undefined;
}
// lamp 132723
Value w16239(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96919 = c[0]; Value d_96920 = c[1]; Value y_96921 = c[2]; Value t230509 = c[3]; if (t230509.undef()) t230509 = Value(object()); Value o_96922 = t230509; 
(void)({ const Value t230510 = get(self, NM(197), SITE(144000)); ({ const Value t230511[] = {({ Obj* t230512 = object(8); t230512->put(NM(477), X_96919); t230512->put(NM(550), d_96920); t230512->put(NM(8), y_96921); t230512->put(NM(61), Value(4.6)); t230512->put(NM(186), listed({Value(1.0), Value(0.95), Value(0.84)})); t230512->put(NM(60), Value(0.85)); t230512->put(NM(1817), Value(4.4)); copyInto(t230512, o_96922); Value{t230512}; })}; invoke(t230510, NM(2), SITE(144001), t230511, uint32_t(1)); }); });
return undefined;
}
// stall 132847
Value w16250(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97007 = c[0]; Value d_97008 = c[1]; Value w_97009 = c[2]; Value c2_97010 = c[3]; Value t230710 = c[4]; if (t230710.undef()) t230710 = Value(object()); Value o_97011 = t230710; 
(void)({ const Value t230711 = self; ({ const Value t230712[] = {X_97007, d_97008}; invoke(t230711, NM(81), SITE(144106), t230712, uint32_t(2)); }); });
double y_97012 = 2.45; Value D11_97013 = add(d_97008, Value(2.2));
(void)({ const Value t230713 = self; ({ const Value t230714[] = {X_97007, add(X_97007, w_97009), Value(0.0), Value(2.2), D11_97013, ({ const Value t230715[] = {({ const Value t230716 = get(o_97011, NM(158), SITE(144107)); truthy(t230716) ? t230716 : get(G.C2_4379, NM(456), SITE(144108)); }), Value(0.55)}; call(G.dim10_4378, undefined, t230715, uint32_t(2)); })}; invoke(t230713, NM(621), SITE(144109), t230714, uint32_t(6)); }); });
(void)({ const Value t230717 = self; ({ const Value t230718[] = {X_97007, add(d_97008, Value(0.7)), D11_97013, Value(0.0), Value(2.3), ({ const Value t230719[] = {get(G.C2_4379, NM(456), SITE(144110)), Value(0.6)}; call(G.dim10_4378, undefined, t230719, uint32_t(2)); })}; invoke(t230717, NM(271), SITE(144111), t230718, uint32_t(6)); }); });
(void)({ const Value t230720 = self; ({ const Value t230721[] = {add(X_97007, w_97009), add(d_97008, Value(0.7)), D11_97013, Value(0.0), Value(2.3), ({ const Value t230722[] = {get(G.C2_4379, NM(456), SITE(144112)), Value(0.66)}; call(G.dim10_4378, undefined, t230722, uint32_t(2)); })}; invoke(t230720, NM(271), SITE(144113), t230721, uint32_t(6)); }); });
(void)({ const Value t230723 = self; ({ const Value t230724[] = {add(X_97007, Value((num(w_97009) * (0.3 + (0.4 * num(({ const Value t230725 = self; invoke(t230725, NM(61), SITE(144114), nullptr, uint32_t(0)); }))))))), add(d_97008, Value(1.35)), Value(0.4)}; invoke(t230723, NM(1778), SITE(144115), t230724, uint32_t(3)); }); });
(void)({ const Value t230726 = self; ({ const Value t230727[] = {X_97007, add(X_97007, w_97009), d_97008, add(d_97008, Value(0.8)), Value(0.0), Value(0.96), ({ const Value t230728 = get(o_97011, NM(149), SITE(144116)); truthy(t230728) ? t230728 : get(G.C2_4379, NM(53), SITE(144117)); })}; invoke(t230726, NM(476), SITE(144118), t230727, uint32_t(7)); }); });
Value l_97014 = ({ const Value t230729 = get(o_97011, NM(1121), SITE(144119)); truthy(t230729) ? t230729 : listed({listed({Value(170.0), Value(96.0), Value(52.0)}), listed({Value(104.0), Value(116.0), Value(60.0)}), listed({Value(184.0), Value(150.0), Value(84.0)}), listed({Value(128.0), Value(60.0), Value(44.0)}), listed({Value(196.0), Value(186.0), Value(160.0)})}); }); double m3_97015 = Jmax(3.0, Jround((num(w_97009) / 0.55)));
{ double i_97018 = 0.0;
for (; (i_97018 < m3_97015); (i_97018 = (i_97018 + 1.0))) {
(void)({ const Value t230731 = self; ({ const Value t230732[] = {add(X_97007, Value((((i_97018 + 0.12) * num(w_97009)) / m3_97015))), add(X_97007, Value((((i_97018 + 0.88) * num(w_97009)) / m3_97015))), Value(0.96), Value((1.06 + (0.16 * num(({ const Value t230733 = self; invoke(t230733, NM(61), SITE(144120), nullptr, uint32_t(0)); }))))), add(d_97008, Value(0.2)), ({ const Value t230734 = self; ({ const Value t230735[] = {l_97014}; invoke(t230734, NM(1128), SITE(144121), t230735, uint32_t(1)); }); })}; invoke(t230731, NM(621), SITE(144122), t230732, uint32_t(6)); }); });
} }
double k_97016 = Jmax(4.0, Jround((num(w_97009) / 0.5))); Value c22_97017 = ({ const Value t230737 = get(o_97011, NM(1801), SITE(144123)); truthy(t230737) ? t230737 : ({ const Value t230736[] = {get(G.C2_4379, NM(1618), SITE(144124)), Value(1.02)}; call(G.dim10_4378, undefined, t230736, uint32_t(2)); }); });
{ double i_97019 = 0.0;
for (; (i_97019 < k_97016); (i_97019 = (i_97019 + 1.0))) {
{
double a2_97020 = ({ double t230740 = (num(X_97007) - 0.15); (t230740 + (({ Value t230739 = add(w_97009, Value(0.3)); (num(t230739) * i_97019); }) / k_97016)); }); double b_97021 = ({ double t230742 = (num(X_97007) - 0.15); (t230742 + (({ Value t230741 = add(w_97009, Value(0.3)); (num(t230741) * (i_97019 + 1.0)); }) / k_97016)); });
(void)({ const Value t230743 = self; ({ const Value t230744[] = {Value(a2_97020), Value(b_97021), Value((num(d_97008) - 0.7)), D11_97013, Value((y_97012 - 0.35)), Value((y_97012 + 0.45)), (truthy(double(i32(i_97019) & i32(1.0))) ? c2_97010 : c22_97017)}; invoke(t230743, NM(700), SITE(144125), t230744, uint32_t(7)); }); });
(void)({ const Value t230745 = self; ({ const Value t230746[] = {Value(a2_97020), Value(b_97021), Value((y_97012 - 0.55)), Value((y_97012 - 0.34)), Value((num(d_97008) - 0.7)), ({ const Value t230747[] = {(truthy(double(i32(i_97019) & i32(1.0))) ? c2_97010 : c22_97017), Value(0.85)}; call(G.dim10_4378, undefined, t230747, uint32_t(2)); })}; invoke(t230745, NM(621), SITE(144126), t230746, uint32_t(6)); }); });
}
} }
(void)({ const Value t230748 = self; ({ const Value t230749[] = {add(X_97007, Value(0.3)), Value((num(add(X_97007, w_97009)) - 0.3)), Value(1.92), Value(1.98), add(d_97008, Value(0.3)), ({ const Value t230750 = get(o_97011, NM(189), SITE(144127)); truthy(t230750) ? t230750 : get(G.C2_4379, NM(133), SITE(144128)); }), Value(2.0)}; invoke(t230748, NM(621), SITE(144129), t230749, uint32_t(7)); }); });
(void)({ const Value t230751 = get(self, NM(197), SITE(144130)); ({ const Value t230752[] = {made(SHAPE(2251), {add(X_97007, Value((num(w_97009) / 2.0))), add(d_97008, Value(0.2)), Value(1.95), Value(2.6), listed({Value(1.0), Value(0.84), Value(0.58)}), Value(0.4), Value(1.2), Value(1.0)})}; invoke(t230751, NM(2), SITE(144131), t230752, uint32_t(1)); }); });
return undefined;
}
// rope 133513
Value w16324(const Call& c) { (void)c;   const Value K2_97463 = c.fn->held_()[0]; const Value lime_97467 = c.fn->held_()[1]; const Value a2_97464 = c.fn->held_()[2]; const Value b_97465 = c.fn->held_()[3]; const Value g_97466 = c.fn->held_()[4]; const Value S44_97469 = c.fn->held_()[5]; const Value bam_97468 = c.fn->held_()[6];  Value A3_97554 = c[0]; Value B14_97555 = c[1]; 
return f16309(A3_97554, B14_97555, 4.2, Value(function(w16325, "", 3, {K2_97463, lime_97467, bam_97468}, 2)), a2_97464, b_97465, g_97466, S44_97469);
}
// build 133823
Value w16349(const Call& c) { Globals& G = *now_; (void)c;     Value K2_97710 = c[0]; Value X_97711 = c[1]; Value near15_97712 = c[2]; Value s2_97713 = c[3]; 
Value n3_97714 = get(K2_97710, NM(126), SITE(144811));
(void)({ const Value t232235 = K2_97710; ({ const Value t232236[] = {add(X_97711, Value(12.0)), Value(3.0)}; invoke(t232235, NM(81), SITE(144812), t232236, uint32_t(2)); }); });
if (less(near15_97712, Value(0.05), 1)) {
(void)({ const Value t232237[] = {K2_97710, Value((num(X_97711) - 4.0)), add(X_97711, Value(30.0)), Value(3.0)}; call(G.reeds_4392, undefined, t232237, uint32_t(4)); });
}
(void)({ const Value t232238 = near15_97712; set(K2_97710, NM(280), t232238, SITE(144813)); t232238; });
(void)({ const Value t232239 = K2_97710; ({ const Value t232240[] = {Value((num(X_97711) - 3.0)), add(X_97711, Value(28.0)), Value(3.2), Value(0.8)}; invoke(t232239, NM(1837), SITE(144814), t232240, uint32_t(4)); }); });
(void)({ const Value t232241 = K2_97710; ({ const Value t232242[] = {Value((num(X_97711) - 3.0)), add(X_97711, Value(28.0)), Value(3.9), Value(1.1), Value(0.46)}; invoke(t232241, NM(1837), SITE(144815), t232242, uint32_t(5)); }); });
(void)({ const double t232243 = 1.0; set(K2_97710, NM(280), Value(t232243), SITE(144816)); t232243; });
Value x_97715 = X_97711;
if (equal(n3_97714, Value((less(s2_97713, Value(0.0), 0) ? 0.0 : 1.0)))) {
{
(void)({ const Value t232244 = K2_97710; ({ const Value t232245[] = {add(x_97715, Value(6.0)), Value(8.0)}; invoke(t232244, NM(81), SITE(144817), t232245, uint32_t(2)); }); });
for (Walk t232246(listed({Value(0.6), Value(6.0), Value(11.4)})); t232246.next();) { Value a2_97716 = t232246.now();
for (Walk t232247(listed({Value(8.0), Value(13.0)})); t232247.next();) { Value d_97717 = t232247.now();
(void)({ const Value t232248 = K2_97710; ({ const Value t232249[] = {add(x_97715, a2_97716), d_97717, Value(0.0), Value(2.6), Value(0.2), get(G.C2_4379, NM(52), SITE(144818))}; invoke(t232248, NM(725), SITE(144819), t232249, uint32_t(6)); }); });
}
}
(void)({ const Value t232250 = K2_97710; ({ const Value t232251[] = {Value((num(x_97715) - 0.6)), add(x_97715, Value(12.6)), Value(7.0), Value(10.5), Value(2.0), Value(4.7), listed({Value(150.0), Value(128.0), Value(86.0)})}; invoke(t232250, NM(700), SITE(144820), t232251, uint32_t(7)); }); });
(void)({ const Value t232252 = K2_97710; ({ const Value t232253[] = {Value((num(x_97715) - 0.6)), add(x_97715, Value(12.6)), Value(14.0), Value(10.5), Value(2.0), Value(4.7), ({ const Value t232254[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim10_4378, undefined, t232254, uint32_t(2)); })}; invoke(t232252, NM(700), SITE(144821), t232253, uint32_t(7)); }); });
{ double i_97718 = 0.0;
for (; (i_97718 < 12.0); (i_97718 = (i_97718 + 1.0))) {
(void)({ const Value t232256 = K2_97710; ({ const Value t232257[] = {Value(({ double t232258 = (num(x_97715) - 0.6); (t232258 + (i_97718 * 1.1)); })), Value(({ double t232259 = (num(x_97715) - 0.1); (t232259 + (i_97718 * 1.1)); })), Value(1.8), Value(2.05), Value(6.98), ({ const Value t232260[] = {listed({Value(150.0), Value(128.0), Value(86.0)}), Value(0.8)}; call(G.dim10_4378, undefined, t232260, uint32_t(2)); })}; invoke(t232256, NM(621), SITE(144822), t232257, uint32_t(6)); }); });
} }
(void)({ const Value t232261 = K2_97710; ({ const Value t232262[] = {add(x_97715, Value(1.0)), add(x_97715, Value(11.0)), Value(8.6), Value(9.4), Value(0.0), Value(1.0), ({ const Value t232263[] = {get(G.C2_4379, NM(53), SITE(144823)), Value(0.9)}; call(G.dim10_4378, undefined, t232263, uint32_t(2)); })}; invoke(t232261, NM(476), SITE(144824), t232262, uint32_t(7)); }); });
{ double i_97719 = 0.0;
for (; (i_97719 < 5.0); (i_97719 = (i_97719 + 1.0))) {
(void)({ const Value t232265 = K2_97710; ({ const Value t232266[] = {({ Value t232267 = add(x_97715, Value(1.6)); add(t232267, Value((i_97719 * 2.1))); }), Value(9.8), Value(0.4)}; invoke(t232265, NM(1778), SITE(144825), t232266, uint32_t(3)); }); });
} }
(void)({ const Value t232268 = get(K2_97710, NM(197), SITE(144826)); ({ const Value t232269[] = {made(SHAPE(2251), {add(x_97715, Value(6.0)), Value(8.0), Value(2.3), Value(3.0), listed({Value(1.0), Value(0.82), Value(0.54)}), Value(0.42), Value(1.4), Value(1.0)})}; invoke(t232268, NM(2), SITE(144827), t232269, uint32_t(1)); }); });
(void)({ const Value t232270 = K2_97710; ({ const Value t232271[] = {add(x_97715, Value(1.0)), add(x_97715, Value(11.0)), Value(2.2), Value(2.25), Value(8.2), get(G.C2_4379, NM(133), SITE(144828)), Value(2.0)}; invoke(t232270, NM(621), SITE(144829), t232271, uint32_t(7)); }); });
(void)(x_97715 = add(x_97715, Value(14.0)));
}
}
if (equal(n3_97714, Value((less(s2_97713, Value(0.0), 0) ? 2.0 : 4.0)))) {
{
(void)({ const Value t232272 = K2_97710; ({ const Value t232273[] = {add(X_97711, Value(10.0)), Value(13.0)}; invoke(t232272, NM(81), SITE(144830), t232273, uint32_t(2)); }); });
(void)f4443(K2_97710, add(X_97711, Value(5.0)), 13.0);
(void)(x_97715 = add(x_97715, Value(14.0)));
}
}
if (equal(n3_97714, Value((less(s2_97713, Value(0.0), 0) ? (-1.0) : 3.0)))) {
{
(void)({ const Value t232274 = K2_97710; ({ const Value t232275[] = {add(X_97711, Value(4.0)), Value(9.0)}; invoke(t232274, NM(81), SITE(144831), t232275, uint32_t(2)); }); });
for (Walk t232276(listed({Value(0.0), Value(2.4)})); t232276.next();) { Value a2_97720 = t232276.now();
for (Walk t232277(listed({Value(9.0), Value(11.4)})); t232277.next();) { Value d_97721 = t232277.now();
(void)({ const Value t232278 = K2_97710; ({ const Value t232279[] = {add(add(X_97711, Value(2.0)), a2_97720), d_97721, Value(0.0), Value(5.4), Value(0.16), get(G.C2_4379, NM(2478), SITE(144832))}; invoke(t232278, NM(725), SITE(144833), t232279, uint32_t(6)); }); });
}
}
(void)({ const Value t232280 = K2_97710; ({ const Value t232281[] = {add(X_97711, Value(1.7)), add(X_97711, Value(4.7)), Value(8.8), Value(11.6), Value(5.4), Value(7.4), listed({Value(96.0), Value(104.0), Value(100.0)})}; invoke(t232280, NM(476), SITE(144834), t232281, uint32_t(7)); }); });
(void)(x_97715 = add(x_97715, Value(7.0)));
}
}
while (({ Value t232282 = x_97715; less(t232282, add(X_97711, Value(23.0)), 0); })) {
{
Value q2_97722 = ({ const Value t232283 = K2_97710; invoke(t232283, NM(61), SITE(144835), nullptr, uint32_t(0)); });
if (({ Value t232285 = ({ const Value t232284 = K2_97710; invoke(t232284, NM(61), SITE(144836), nullptr, uint32_t(0)); }); less(t232285, Value((0.3 + (0.7 * num(near15_97712)))), 1); })) {
{
(void)(x_97715 = add(x_97715, Value(7.0)));
continue;
}
}
if (less(q2_97722, Value(0.4), 0)) {
{
(void)({ const Value t232286 = K2_97710; ({ const Value t232287[] = {x_97715, Value(6.4)}; invoke(t232286, NM(81), SITE(144837), t232287, uint32_t(2)); }); });
(void)({ const Value t232288 = K2_97710; ({ const Value t232289[] = {x_97715, Value(6.4), ({ const Value t232290 = K2_97710; ({ const Value t232291[] = {G.CARS3_4382}; invoke(t232290, NM(1128), SITE(144838), t232291, uint32_t(1)); }); }), Value(3.0)}; invoke(t232288, NM(1846), SITE(144839), t232289, uint32_t(4)); }); });
(void)({ const Value t232292 = K2_97710; ({ const Value t232293[] = {add(x_97715, Value(2.8)), Value(7.2), Value(1.84), Value(1.0)}; invoke(t232292, NM(1778), SITE(144840), t232293, uint32_t(4)); }); });
(void)(x_97715 = add(x_97715, Value(6.4)));
}
} else {
if (less(q2_97722, Value(0.62), 0)) {
{
(void)({ const Value t232294 = K2_97710; ({ const Value t232295[] = {x_97715, Value(6.0), Value(3.0), ({ const Value t232296 = K2_97710; ({ const Value t232297[] = {listed({get(G.C2_4379, NM(1840), SITE(144841)), get(G.C2_4379, NM(97), SITE(144842)), listed({Value(142.0), Value(74.0), Value(52.0)})})}; invoke(t232296, NM(1128), SITE(144843), t232297, uint32_t(1)); }); }), made(SHAPE(679), {listed({listed({Value(142.0), Value(86.0), Value(44.0)}), listed({Value(176.0), Value(140.0), Value(62.0)}), listed({Value(96.0), Value(108.0), Value(54.0)}), listed({Value(120.0), Value(56.0), Value(40.0)})})})}; invoke(t232294, NM(1839), SITE(144844), t232295, uint32_t(5)); }); });
(void)(x_97715 = add(x_97715, Value(4.0)));
}
} else {
if (less(q2_97722, Value(0.8), 0)) {
{
(void)({ const Value t232298 = K2_97710; ({ const Value t232299[] = {x_97715, Value(8.0), ({ const Value t232300 = K2_97710; ({ const Value t232301[] = {listed({listed({Value(178.0), Value(172.0), Value(156.0)}), listed({Value(150.0), Value(120.0), Value(74.0)}), listed({Value(96.0), Value(112.0), Value(112.0)})})}; invoke(t232300, NM(1128), SITE(144845), t232301, uint32_t(1)); }); }), Value(4.8), Value(2.2)}; invoke(t232298, NM(1842), SITE(144846), t232299, uint32_t(5)); }); });
{ double i_97723 = 0.0;
for (; (i_97723 < 4.0); (i_97723 = (i_97723 + 1.0))) {
(void)({ const Value t232303 = K2_97710; ({ const Value t232304[] = {({ Value t232305 = add(x_97715, Value(0.5)); add(t232305, Value((i_97723 * 0.75))); }), Value(8.8), Value(2.24), Value(1.0)}; invoke(t232303, NM(1778), SITE(144847), t232304, uint32_t(4)); }); });
} }
(void)(x_97715 = add(x_97715, Value(6.0)));
}
} else {
{
(void)({ const Value t232306 = K2_97710; ({ const Value t232307[] = {x_97715, Value(6.0)}; invoke(t232306, NM(81), SITE(144848), t232307, uint32_t(2)); }); });
(void)({ const Value t232308 = K2_97710; ({ const Value t232309[] = {add(x_97715, Value(1.4)), Value(6.0), ({ const Value t232310 = K2_97710; ({ const Value t232311[] = {listed({get(G.C2_4379, NM(24), SITE(144849)), get(G.C2_4379, NM(1840), SITE(144850)), get(G.C2_4379, NM(1656), SITE(144851))})}; invoke(t232310, NM(1128), SITE(144852), t232311, uint32_t(1)); }); })}; invoke(t232308, NM(1841), SITE(144853), t232309, uint32_t(3)); }); });
(void)({ const Value t232312 = K2_97710; ({ const Value t232313[] = {add(x_97715, Value(0.8)), add(x_97715, Value(2.2)), Value(6.0), Value(6.6), Value(0.0), Value(0.7), listed({Value(92.0), Value(74.0), Value(58.0)})}; invoke(t232312, NM(476), SITE(144854), t232313, uint32_t(7)); }); });
(void)({ const Value t232314 = K2_97710; ({ const Value t232315[] = {add(x_97715, Value(1.4)), Value(6.9), Value(0.4)}; invoke(t232314, NM(1778), SITE(144855), t232315, uint32_t(3)); }); });
(void)(x_97715 = add(x_97715, Value(4.0)));
}
}
}
}
}
}
if (((Jmod(num(n3_97714), 3.0) == 0.0) && less(X_97711, Value(420.0), 0))) {
(void)({ const Value t232316 = K2_97710; ({ const Value t232317[] = {Value((num(X_97711) - 2.4)), Value(2.6)}; invoke(t232316, NM(3400), SITE(144856), t232317, uint32_t(2)); }); });
}
if ((Jmod(num(n3_97714), 3.0) == 1.0)) {
(void)({ const Value t232318 = K2_97710; ({ const Value t232319[] = {Value((num(X_97711) - 2.5)), Value(3.2), Value(4.6), ({ const Value t232320 = K2_97710; ({ const Value t232321[] = {listed({get(G.C2_4379, NM(1840), SITE(144857)), get(G.C2_4379, NM(97), SITE(144858)), get(G.C2_4379, NM(24), SITE(144859))})}; invoke(t232320, NM(1128), SITE(144860), t232321, uint32_t(1)); }); })}; invoke(t232318, NM(3401), SITE(144861), t232319, uint32_t(4)); }); });
}
return undefined;
}
// ro 136299
Value f16568(Value f3_98780) { 
return add(get(f3_98780, NM(1788), SITE(146217)), Value(1.55));
}
Value w16568(const Call& c) { (void)c;  return Value(f16568(c[0])); }
// cross4 137109
Value w16749(const Call& c) { (void)c;     Value a0_99695 = c[0]; Value a1_99696 = c[1]; Value b0_99697 = c[2]; Value b1_99698 = c[3]; 
return Value((Jmin(num(a1_99696), num(b1_99698)) - Jmax(num(a0_99695), num(b0_99697))));
}
// sheet4 138149
Value w16777(const Call& c) { Globals& G = *now_; (void)c;     Value w_99806 = c[0]; Value h4_99807 = c[1]; 
double W9_99808 = Jmax(64.0, (std::ceil((num(w_99806) / 64.0)) * 64.0)); double H7_99809 = Jmax(64.0, (std::ceil((num(h4_99807) / 64.0)) * 64.0)); double k_99810 = ((W9_99808 * 4096.0) + H7_99809);
Value c2_99811 = ({ const Value t236053 = G.scratch_4533; ({ const Value t236054[] = {Value(k_99810)}; invoke(t236053, NM(75), SITE(147358), t236054, uint32_t(1)); }); });
if (!truthy(c2_99811)) {
{
Value e_99812 = ({ const Value t236055 = global(NM(5), SITE(147359)); ({ const Value t236056[] = {TX(19)}; invoke(t236055, NM(41), SITE(147360), t236056, uint32_t(1)); }); });
(void)({ const double t236057 = W9_99808; set(e_99812, NM(29), Value(t236057), SITE(147361)); t236057; });
(void)({ const double t236058 = H7_99809; set(e_99812, NM(42), Value(t236058), SITE(147362)); t236058; });
(void)({ const Value t236059 = G.scratch_4533; ({ const Value t236060[] = {Value(k_99810), (c2_99811 = ({ const Value t236061 = e_99812; ({ const Value t236062[] = {TX(20), made(SHAPE(16), {Value(true)})}; invoke(t236061, NM(43), SITE(147363), t236062, uint32_t(2)); }); }))}; invoke(t236059, NM(76), SITE(147364), t236060, uint32_t(2)); }); });
}
}
return c2_99811;
}
// rnd2 138791
Value w16825(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_4562 = ({ double t236168 = G.seed_4562; double(i32(t236168) ^ i32(double(int32_t(u32(G.seed_4562) << (u32(13.0) & 31))))); }));
(void)(G.seed_4562 = ({ double t236169 = G.seed_4562; double(i32(t236169) ^ i32(double(u32(G.seed_4562) >> (u32(17.0) & 31)))); }));
(void)(G.seed_4562 = ({ double t236170 = G.seed_4562; double(i32(t236170) ^ i32(double(int32_t(u32(G.seed_4562) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_4562) >> (u32(0.0) & 31)) / 4294967296.0));
}
// toFro3 140837
Value w16903(const Call& c) { (void)c;     Value X_100170 = c[0]; 
double m3_100171 = Jmod((Jmod(num(X_100170), 8000.0) + 8000.0), 8000.0);
return Value(((m3_100171 > 4000.0) ? (8000.0 - m3_100171) : m3_100171));
}
// left0 140958
Value w16916(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_100210 = c[0]; Value z_100211 = c[1]; 
Value w_100212 = get(self, NM(4), SITE(148148)); Value l_100213 = get(self, NM(104), SITE(148149));
if (truthy(get(self, NM(606), SITE(148150)))) {
{
Value H7_100214 = ({ const Value t237103 = w_100212; ({ const Value t237104[] = {X_100210}; invoke(t237103, NM(42), SITE(148151), t237104, uint32_t(1)); }); });
return (less(z_100211, Value(53.0), 3) ? Value(f16917(z_100211, l_100213, X_100210, H7_100214)) : (less(z_100211, Value(45.0), 2) ? Value((num(H7_100214) - (0.06 * Jmin(1.0, (num(z_100211) - 30.0))))) : ({ const Value t237105[] = {H7_100214, Value(f16917(Value(53.0), l_100213, X_100210, H7_100214)), Value(((num(z_100211) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237105, uint32_t(3)); })));
}
}
return (less(z_100211, Value(53.0), 3) ? ({ const Value t237106 = l_100213; ({ const Value t237107[] = {X_100210, z_100211, Value((-1.0)), Value(function(w16918, "", 0, {l_100213, X_100210, z_100211}, 2))}; invoke(t237106, NM(3465), SITE(148152), t237107, uint32_t(4)); }); }) : (less(z_100211, Value(45.0), 2) ? Value(({ Value t237110 = ({ const Value t237108 = w_100212; ({ const Value t237109[] = {X_100210}; invoke(t237108, NM(42), SITE(148153), t237109, uint32_t(1)); }); }); (num(t237110) - (0.06 * Jmin(1.0, (num(z_100211) - 30.0)))); })) : ({ const Value t237111[] = {({ const Value t237112 = w_100212; ({ const Value t237113[] = {X_100210}; invoke(t237112, NM(42), SITE(148154), t237113, uint32_t(1)); }); }), ({ const Value t237114 = l_100213; ({ const Value t237115[] = {X_100210, Value(53.0)}; invoke(t237114, NM(81), SITE(148155), t237115, uint32_t(2)); }); }), Value(((num(z_100211) - 45.0) / 8.0))}; call(G.mix3_265, undefined, t237111, uint32_t(3)); })));
}
// rises 141064
Value w16933(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_100303 = c[0]; Value side8_100304 = c[1]; Value o_100305 = c[2]; 
Value v_100306 = ({ const Value t237274 = self; ({ const Value t237275[] = {i_100303, side8_100304, o_100305}; invoke(t237274, NM(2304), SITE(148263), t237275, uint32_t(3)); }); });
if (equal(element(v_100306, 4.0), null)) {
{
Value a2_100307 = ({ const Value t237276 = self; ({ const Value t237277[] = {Value((num(i_100303) - 1.0)), side8_100304, o_100305}; invoke(t237276, NM(2304), SITE(148264), t237277, uint32_t(3)); }); }); Value b_100308 = ({ const Value t237278 = self; ({ const Value t237279[] = {add(i_100303, Value(1.0)), side8_100304, o_100305}; invoke(t237278, NM(2304), SITE(148265), t237279, uint32_t(3)); }); });
(void)({ const double t237289 = ({ double t237288 = std::fabs(({ Value t237284 = ({ const Value t237280 = self; ({ const Value t237281[] = {add(i_100303, Value(1.0)), side8_100304, o_100305}; invoke(t237280, NM(88), SITE(148266), t237281, uint32_t(3)); }); }); (num(t237284) - num(({ const Value t237282 = self; ({ const Value t237283[] = {Value((num(i_100303) - 1.0)), side8_100304, o_100305}; invoke(t237282, NM(88), SITE(148267), t237283, uint32_t(3)); }); }))); })); (t237288 / Jmax(20.0, ({ double t237287 = ({ Value t237285 = element(b_100308, 1.0); (num(t237285) - num(element(a2_100307, 1.0))); }); Jhypot(t237287, ({ Value t237286 = element(b_100308, 2.0); (num(t237286) - num(element(a2_100307, 2.0))); })); }))); }); put(v_100306, Value(4.0), Value(t237289)); t237289; });
}
}
return element(v_100306, 4.0);
}
// function 141628
Value w17011(const Call& c) { (void)c;   const Value X2_100846 = c.fn->held_()[0];  Value t_100849 = c[0]; 
return Value((less(X2_100846, add(get(t_100849, NM(103), SITE(149420)), Value(40.0)), 1) && less(X2_100846, Value((num(get(t_100849, NM(101), SITE(149421))) - 40.0)), 0)));
}
// function 141794
Value w17040(const Call& c) { (void)c;   const Value tun_100731 = c.fn->held_()[0]; const Value bri_100732 = c.fn->held_()[1]; const Value town2_100733 = c.fn->held_()[2]; const Value stops2_100734 = c.fn->held_()[3];  Value X2_100978 = c[0]; Value r4_100979 = c[1]; 
return Value((((!truthy(({ const Value t238686 = tun_100731; ({ const Value t238687[] = {Value(function(w17041, "", 1, {X2_100978, r4_100979}, 2))}; invoke(t238686, NM(73), SITE(149473), t238687, uint32_t(1)); }); })) && !truthy(({ const Value t238688 = bri_100732; ({ const Value t238689[] = {Value(function(w17042, "", 1, {X2_100978, r4_100979}, 2))}; invoke(t238688, NM(73), SITE(149474), t238689, uint32_t(1)); }); }))) && !truthy(({ const Value t238690 = town2_100733; ({ const Value t238691[] = {Value(function(w17043, "", 1, {X2_100978, r4_100979}, 2))}; invoke(t238690, NM(73), SITE(149475), t238691, uint32_t(1)); }); }))) && !truthy(({ const Value t238692 = stops2_100734; ({ const Value t238693[] = {Value(function(w17044, "", 1, {X2_100978, r4_100979}, 2))}; invoke(t238692, NM(73), SITE(149476), t238693, uint32_t(1)); }); }))));
}
// function 141841
Value w17057(const Call& c) { (void)c;     Value i_101011 = c[0]; 
return Value((equal(get(i_101011, NM(83), SITE(149510)), TX(54)) || (equal(get(i_101011, NM(83), SITE(149511)), TX(55)) && ({ Value t238715 = get(i_101011, NM(492), SITE(149512)); !equal(t238715, ({ 0.0; undefined; })); }))));
}
// at19 142809
Value w17202(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double n3_101851 = num(c.fn->held_()[0]); const Value i_101848 = c.fn->held_()[1]; const Value c2_101850 = c.fn->held_()[2]; const Value out10_101849 = c.fn->held_()[3]; const bool wet7_101853 = truthy(c.fn->held_()[4]);  Value e_101858 = c[0]; 
double u_101859 = (num(e_101858) / n3_101851); double X_101860 = ({ Value t240569 = get(i_101848, NM(477), SITE(151407)); (num(t240569) - ({ Value t240568 = get(i_101848, NM(271), SITE(151408)); (num(t240568) * num(({ const Value t240567[] = {get(c2_101850, NM(321), SITE(151409)), get(c2_101850, NM(322), SITE(151410)), Value(u_101859)}; call(G.mix3_265, undefined, t240567, uint32_t(3)); }))); })); }); Value p_101861 = ({ const Value t240570 = self; ({ const Value t240571[] = {Value(X_101860), out10_101849}; invoke(t240570, NM(178), SITE(151411), t240571, uint32_t(2)); }); }); Value edge7_101862 = (less(get(i_101848, NM(271), SITE(151414)), Value(0.0), 0) ? get(p_101861, NM(1784), SITE(151412)) : get(p_101861, NM(1785), SITE(151413))); double lat2_101863 = ({ Value t240573 = get(i_101848, NM(271), SITE(151415)); (num(t240573) * ({ double t240572 = std::fabs(num(get(i_101848, NM(677), SITE(151416)))); Jmax(t240572, num(add(edge7_101862, Value(12.0)))); })); }); Value o_101864 = ({ const Value t240574[] = {p_101861, Value(lat2_101863)}; call(G.lay3_4147, undefined, t240574, uint32_t(2)); }); Value h4_101865 = (wet7_101853 ? Value(1000000000.0) : ({ const Value t240575 = self; ({ const Value t240576[] = {p_101861, get(i_101848, NM(271), SITE(151417)), Value(std::fabs(lat2_101863)), Value(X_101860)}; invoke(t240575, NM(1264), SITE(151418), t240576, uint32_t(4)); }); }));
return made(SHAPE(2348), {({ Value t240577 = get(p_101861, NM(7), SITE(151419)); add(t240577, element(o_101864, 0.0)); }), ({ Value t240578 = get(p_101861, NM(493), SITE(151420)); add(t240578, element(o_101864, 1.0)); }), Value(u_101859), Value(Jmax((-40.0), Jmin(0.0, ({ double t240580 = ({ double t240579 = (num(h4_101865) - 0.6); (t240579 - num(get(i_101848, NM(191), SITE(151421)))); }); (t240580 - num(get(c2_101850, NM(368), SITE(151422)))); }))))});
}
// u 142978
Value f17228(double m3_102123, Value c2_102111) { Globals& G = *now_; 
return ({ const Value t240955[] = {Value(({ double t240957 = (m3_102123 - num(get(c2_102111, NM(321), SITE(151761)))); (t240957 / ({ Value t240956 = get(c2_102111, NM(322), SITE(151762)); (num(t240956) - num(get(c2_102111, NM(321), SITE(151763)))); })); })), Value(0.0), Value(1.0)}; call(G.clamp4_264, undefined, t240955, uint32_t(3)); });
}
// T6 145228
Value f17388(double a3_102864, double b2_102865, double u_102866, Value d_102860, double C7_102861, double y_102845) { 
return listed({Value((num(d_102860) * ((18.0 + (a3_102864 * C7_102861)) + (b2_102865 * C7_102861)))), Value((((y_102845 + 34.0) - (a3_102864 * C7_102861)) + (b2_102865 * C7_102861))), Value(f17386(Value(u_102866)))});
}
// paintSky 145687
Value w17442(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_103009 = c[0]; 
Value k_103010 = ({ const Value t243029 = get(self, NM(145), SITE(153724)); truthy(t243029) ? t243029 : get(self, NM(152), SITE(153725)); });
if (truthy(k_103010)) {
(void)({ const Value t243030 = k_103010; ({ const Value t243031[] = {made(SHAPE(585), {q2_103009})}; invoke(t243030, NM(2805), SITE(153726), t243031, uint32_t(1)); }); });
} else {
(void)({ const Value t243032 = get(self, NM(302), SITE(153727)); ({ const Value t243033[] = {q2_103009}; invoke(t243032, NM(3567), SITE(153728), t243033, uint32_t(1)); }); });
}
return undefined;
}
// use 147218
Value w17568(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value gl_103798 = c.fn->held_()[0]; const Value box11_103793 = c.fn->held_()[1]; const Value S44_103799 = c.fn->held_()[2];  Value kind3_103808 = c[0]; Value more8_103809 = c[1]; 
return ({ const Value t245054 = gl_103798; ({ const Value t245055[] = {kind3_103808, ({ Obj* t245056 = object(5); t245056->put(NM(476), box11_103793); t245056->put(NM(377), S44_103799); t245056->put(NM(103), Value(0.0)); t245056->put(NM(433), get(self, NM(433), SITE(155425))); copyInto(t245056, more8_103809); Value{t245056}; })}; invoke(t245054, NM(839), SITE(155426), t245055, uint32_t(2)); }); });
}
// function 149022
Value w17705(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value st6_104478 = c.fn->held_()[0];   
return f4876(self, st6_104478);
}
// land 150420
Value w17846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_105456 = c[0]; Value w_105457 = c[1]; Value r4_105458 = c[2]; 
Value D11_105459 = get(self, NM(1074), SITE(159451)); Value c2_105460 = ({ const Value t249578 = self; ({ const Value t249579[] = {u_105456, w_105457}; invoke(t249578, NM(1726), SITE(159452), t249579, uint32_t(2)); }); });
double last4_105461 = (-1.0); double many4_105462 = 0.0;
{ Value j_105463 = (truthy(get(self, NM(126), SITE(159455))) ? element(get(self, NM(255), SITE(159454)), c2_105460) : Value((-1.0))); double k_105464 = 0.0;
for (; ((less(j_105463, Value(0.0), 3) && ({ Value t249582 = j_105463; less(t249582, get(self, NM(126), SITE(159456)), 0); })) && (k_105464 < 12.0)); (void)(j_105463 = ({ Value t249580 = get(self, NM(113), SITE(159453)); element(t249580, j_105463); })), (k_105464 = (k_105464 + 1.0))) {
{
double e_105465 = ({ Value t249583 = j_105463; (num(t249583) * G.S21_4988); }); Value m3_105466 = element(D11_105459, (e_105465 + 2.0)); double a2_105467 = (num(element(D11_105459, e_105465)) - num(u_105456)); double b_105468 = (num(element(D11_105459, (e_105465 + 1.0))) - num(w_105457)); Value l_105469 = add(m3_105466, Value((num(r4_105458) * 0.5)));
if (truthy(({ const bool t249584 = less(m3_105466, Value(0.0), 2); t249584 ? Value(t249584) : element(D11_105459, (e_105465 + 7.0)); }))) {
continue;
}
(many4_105462 = (many4_105462 + 1.0));
if (((last4_105461 < 0.0) || less(m3_105466, element(D11_105459, (last4_105461 + 2.0)), 1))) {
(void)(last4_105461 = e_105465);
}
if ((((a2_105467 * a2_105467) + (b_105468 * b_105468)) < (num(l_105469) * num(l_105469)))) {
{
(void)({ const double t249586 = Jmin(0.62, Jcbrt(({ double t249585 = ((num(m3_105466) * num(m3_105466)) * num(m3_105466)); (t249585 + ((num(r4_105458) * num(r4_105458)) * num(r4_105458))); }))); put(D11_105459, Value((e_105465 + 2.0)), Value(t249586)); t249586; });
return undefined;
}
}
}
} }
if ((({ double t249587 = many4_105462; (t249587 >= G.MANY4_4992); }) && less(r4_105458, Value(0.25), 0))) {
{
Value m3_105470 = element(D11_105459, (last4_105461 + 2.0));
(void)({ double t249590 = (last4_105461 + 2.0); ({ const double t249589 = Jmin(0.62, Jcbrt(({ double t249588 = ((num(m3_105470) * num(m3_105470)) * num(m3_105470)); (t249588 + ((num(r4_105458) * num(r4_105458)) * num(r4_105458))); }))); put(D11_105459, Value(t249590), Value(t249589)); t249589; }); });
return undefined;
}
}
(void)({ const Value t249591 = self; ({ const Value t249592[] = {u_105456, w_105457, r4_105458}; invoke(t249591, NM(307), SITE(159457), t249592, uint32_t(3)); }); });
return undefined;
}
// scratch 151309
Value w17907(const Call& c) { Globals& G = *now_; (void)c;     Value o_105887 = c[0]; Value u_105888 = c[1]; 
(void)({ const Value t250264[] = {o_105887, Value(G.STAND2_5034), Value(0.0), Value((14.0 - (6.0 * num(({ const Value t250265[] = {u_105888}; call(G.ease10_5017, undefined, t250265, uint32_t(1)); }))))), TX(1209), TX(278)}; call(G.pose3_5050, undefined, t250264, uint32_t(6)); });
(void)({ const Value t250266 = o_105887; const Value t250267 = Value(11.0); const Value t250268 = element(t250266, t250267); const Value t250269 = add(t250268, Value(({ double t250271 = (0.025 * std::sin((num(u_105888) * 19.0))); (t250271 * num(({ const Value t250270[] = {Value(((num(u_105888) * 3.0) - 0.8))}; call(G.ease10_5017, undefined, t250270, uint32_t(1)); }))); }))); put(t250266, t250267, t250269); t250269; });
(void)({ const Value t250272 = o_105887; const Value t250273 = Value(12.0); const Value t250274 = element(t250272, t250273); const Value t250275 = add(t250274, Value((0.02 * std::cos((num(u_105888) * 19.0))))); put(t250272, t250273, t250275); t250275; });
return undefined;
}
// key3 151654
Value w17942(const Call& c) { Globals& G = *now_; (void)c;     Value t_106013 = c[0]; Value x_106014 = c[1]; Value hip_106015 = c[2]; Value lean6_106016 = c[3]; Value nod_106017 = c[4]; Value L5_106018 = c[5]; Value R6_106019 = c[6]; Value l_106020 = c[7]; Value r4_106021 = c[8]; Value face7_106022 = c[9]; Value t250680 = c[10]; if (t250680.undef()) t250680 = Value(1.0); Value layer_106023 = t250680; 
Value v_106024 = ({ const Value t250681[] = {Value(15.0)}; construct(global(NM(205), SITE(160202)), t250681, uint32_t(1)); }); Value a2_106025 = (truthy(({ const Value t250682 = global(NM(122), SITE(160203)); ({ const Value t250683[] = {l_106020}; invoke(t250682, NM(785), SITE(160204), t250683, uint32_t(1)); }); })) ? l_106020 : element(G.SPOTS_5048, l_106020)); Value b_106026 = (truthy(({ const Value t250684 = global(NM(122), SITE(160205)); ({ const Value t250685[] = {r4_106021}; invoke(t250684, NM(785), SITE(160206), t250685, uint32_t(1)); }); })) ? r4_106021 : element(G.SPOTS_5048, r4_106021));
(void)({ const Value t250686 = v_106024; ({ const Value t250687[] = {listed({hip_106015, Value((num(lean6_106016) * G.D6_5011)), Value((num(nod_106017) * G.D6_5011)), element(L5_106018, 0.0), element(L5_106018, 1.0), Value(({ Value t250689 = ({ const Value t250688 = element(L5_106018, 2.0); truthy(t250688) ? t250688 : Value(0.0); }); (num(t250689) * G.D6_5011); })), element(R6_106019, 0.0), element(R6_106019, 1.0), Value(({ Value t250691 = ({ const Value t250690 = element(R6_106019, 2.0); truthy(t250690) ? t250690 : Value(0.0); }); (num(t250691) * G.D6_5011); })), element(a2_106025, 0.0), element(a2_106025, 1.0), element(b_106026, 0.0), element(b_106026, 1.0), x_106014, Value((num(face7_106022) * G.D6_5011))})}; invoke(t250686, NM(76), SITE(160207), t250687, uint32_t(1)); }); });
return made(SHAPE(2449), {t_106013, v_106024, layer_106023});
}
// fetchCap 152444
Value w17999(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_106280 = c[0]; 
Value i_106281 = (truthy(get(self, NM(2195), SITE(160909))) ? get(get(self, NM(2195), SITE(160907)), NM(440), SITE(160908)) : Value((-1.0))); Value x_106282 = (less(i_106281, Value(0.0), 3) ? element(get(self, NM(365), SITE(160910)), i_106281) : Value(NAN)); Value more8_106283 = ((std::fabs((num(x_106282) - num(get(s2_106280, NM(7), SITE(160912))))) < 14.0) ? listed({({ const Value t251597[] = {add(x_106282, Value((less(x_106282, get(s2_106280, NM(7), SITE(160911)), 1) ? (-0.3) : 0.3)))}; call(G.walk3_5065, undefined, t251597, uint32_t(1)); }), ({ const Value t251598[] = {TX(1735), Value(1.2)}; call(G.act_5069, undefined, t251598, uint32_t(2)); }), ({ const Value t251599[] = {Value(function(w18000, "", 1, {i_106281, self}, 2))}; call(G.call2_5070, undefined, t251599, uint32_t(1)); }), ({ const Value t251600[] = {Value(90.0), Value(0.4)}; call(G.turn5_5068, undefined, t251600, uint32_t(2)); }), ({ const Value t251601[] = {TX(625), Value(1.2)}; call(G.act_5069, undefined, t251601, uint32_t(2)); }), ({ const Value t251602[] = {Value(180.0), Value(0.4)}; call(G.turn5_5068, undefined, t251602, uint32_t(2)); })}) : listed({({ const Value t251603[] = {Value(90.0), Value(0.4)}; call(G.turn5_5068, undefined, t251603, uint32_t(2)); }), ({ const Value t251604[] = {TX(1237), Value(1.4)}; call(G.act_5069, undefined, t251604, uint32_t(2)); }), ({ const Value t251605[] = {Value(180.0), Value(0.4)}; call(G.turn5_5068, undefined, t251605, uint32_t(2)); })}));
(void)({ const Value t251606 = get(s2_106280, NM(806), SITE(160913)); ({ Arr* t251607 = array(3); t251607->push(add(get(s2_106280, NM(152), SITE(160914)), Value(1.0))); t251607->push(Value(0.0)); spread(t251607, more8_106283); const Value t251607r = invoke(t251606, NM(526), SITE(160915), t251607->a, uint32_t(t251607->n)); keep(t251607); t251607r; }); });
return undefined;
}
// body3 153366
Value f18039(Value x_106723, Value l_106737, Value r4_106738) { 
(void)({ const Value t253139 = x_106723; invoke(t253139, NM(119), SITE(162363), nullptr, uint32_t(0)); });
for (Walk t253140(l_106737); t253140.next();) { Value p_106745 = t253140.now();
(void)({ const Value t253141 = x_106723; ({ const Value t253142[] = {element(p_106745, 0.0), element(p_106745, 1.0)}; invoke(t253141, NM(276), SITE(162364), t253142, uint32_t(2)); }); });
}
{ Value i_106746 = lengthOf(r4_106738, SITE(162365));
for (; truthy(({ const double t253144 = num(i_106746); i_106746 = Value((t253144 - 1.0)); t253144; })); ) {
(void)({ const Value t253145 = x_106723; ({ const Value t253146[] = {element(element(r4_106738, i_106746), 0.0), element(element(r4_106738, i_106746), 1.0)}; invoke(t253145, NM(276), SITE(162366), t253146, uint32_t(2)); }); });
} }
(void)({ const Value t253147 = x_106723; invoke(t253147, NM(277), SITE(162367), nullptr, uint32_t(0)); });
return undefined;
}
// ease11 153789
Value w18069(const Call& c) { (void)c;     Value x_106933 = c[0]; 
return Value((less(x_106933, Value(0.0), 2) ? 0.0 : (less(x_106933, Value(1.0), 3) ? 1.0 : ({ double t253672 = (num(x_106933) * num(x_106933)); (t253672 * (3.0 - (2.0 * num(x_106933)))); }))));
}
// again 156094
Value w18297(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t257139 = self; invoke(t257139, NM(271), SITE(166223), nullptr, uint32_t(0)); });
}
// o 156142
Value w18303(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_108097 = c[0]; Value v_108098 = c[1]; 
Value e_108099 = ({ const Value t257209 = get(self, NM(476), SITE(166310)); ({ const Value t257210[] = {glue({TX(14271), k_108097, TX(14272)})}; invoke(t257209, NM(2575), SITE(166311), t257210, uint32_t(1)); }); });
if (truthy(e_108099)) {
(void)({ const Value t257211 = v_108098; set(e_108099, NM(109), t257211, SITE(166312)); t257211; });
}
return undefined;
}
// paved2 156174
Value w18308(const Call& c) { (void)c;     Value t257229 = c[0]; if (t257229.undef()) t257229 = Value(object()); Value o_108105 = t257229; 
return ({ Obj* t257230 = object(9); t257230->put(NM(176), Value(0.0)); t257230->put(NM(590), Value(0.0)); t257230->put(NM(3895), Value((-1.0))); t257230->put(NM(2020), Value(1000000000.0)); t257230->put(NM(183), Value(1.0)); t257230->put(NM(2019), Value(0.0)); t257230->put(NM(673), Value(1.0)); t257230->put(NM(221), TX(2)); copyInto(t257230, o_108105); Value{t257230}; });
}
// r 156677
Value w18337(const Call& c) { (void)c;     Value v_108182 = c[0]; Value t257351 = c[1]; if (t257351.undef()) t257351 = Value(1.0); Value k_108183 = t257351; 
return Value(Jround((num(v_108182) * num(k_108183))));
}
// btn 158323
Value f18487(Value v_108877, Value t_108878, Value main_108879) { 
return glue({TX(14331), (truthy(main_108879) ? TX(14332) : TX(2)), TX(14333), v_108877, TX(5097), t_108878, TX(5149)});
}
// hours 159546
Value w18609(const Call& c) { Globals& G = *now_; (void)c;     Value e_109273 = c[0]; Value a2_109274 = c[1]; Value b_109275 = c[2]; Value t261091 = c[3]; if (t261091.undef()) t261091 = Value(0.25); Value f3_109276 = t261091; 
return Value(({ Value t261094 = ({ const Value t261092[] = {get(e_109273, NM(488), SITE(170207)), Value((num(a2_109274) - num(f3_109276))), a2_109274}; call(G.up3_5324, undefined, t261092, uint32_t(3)); }); (num(t261094) * (1.0 - num(({ const Value t261093[] = {get(e_109273, NM(488), SITE(170208)), b_109275, add(b_109275, f3_109276)}; call(G.up3_5324, undefined, t261093, uint32_t(3)); })))); }));
}
// function 159730
Value w18779(const Call& c) { Globals& G = *now_; (void)c;     Value e_109448 = c[0]; 
return Value(({ double t262374 = ({ double t262371 = ({ Value t262369 = ({ Value t262368 = ({ const Value t262365[] = {e_109448, TX(546), TX(11735), TX(601)}; call(G.at16_5326, undefined, t262365, uint32_t(4)); }); add(t262368, ({ const Value t262366 = e_109448; ({ const Value t262367[] = {TX(11616), Value(3000.0)}; invoke(t262366, NM(2416), SITE(170806), t262367, uint32_t(2)); }); })); }); (num(t262369) * (equal(get(e_109448, NM(2121), SITE(170807)), Value(6.0)) ? 1.0 : 0.0)); }); (t262371 * num(({ const Value t262370[] = {e_109448, Value(15.5), Value(17.4), Value(0.05)}; call(G.hours_5327, undefined, t262370, uint32_t(4)); }))); }); (t262374 * (1.0 - num(({ const Value t262372 = e_109448; ({ const Value t262373[] = {Value(145.0), Value(222.0), Value(1.0)}; invoke(t262372, NM(678), SITE(170808), t262373, uint32_t(3)); }); })))); }));
}
// function 159752
Value w18801(const Call& c) { Globals& G = *now_; (void)c;     Value e_109470 = c[0]; 
return Value((({ double t262510 = ({ Value t262509 = ({ const Value t262507 = get(e_109470, NM(1743), SITE(170879)); truthy(t262507) ? t262507 : ({ const Value t262506[] = {e_109470, TX(2213)}; call(G.at16_5326, undefined, t262506, uint32_t(2)); }); }); (num(t262509) * num(({ const Value t262508[] = {get(e_109470, NM(578), SITE(170880)), Value(1.0), Value(4.0)}; call(G.up3_5324, undefined, t262508, uint32_t(3)); }))); }); (t262510 * double(less(get(e_109470, NM(490), SITE(170881)), Value((-2.0)), 1))); }) * 0.9));
}
// function 159785
Value w18824(const Call& c) { (void)c;     Value e_109496 = c[0]; 
return Value(1.0);
}
// function 159974
Value w18960(const Call& c) { Globals& G = *now_; (void)c;     Value e_109637 = c[0]; 
return Value(({ double t263460 = ({ double t263457 = ({ Value t263454 = ({ const Value t263451 = e_109637; ({ const Value t263452[] = {Value(150.0), Value(262.0)}; invoke(t263451, NM(678), SITE(171387), t263452, uint32_t(2)); }); }); (num(t263454) * num(({ const Value t263453[] = {get(e_109637, NM(490), SITE(171388)), Value(26.0), Value(32.0)}; call(G.up4_5346, undefined, t263453, uint32_t(3)); }))); }); (t263457 * num(({ const Value t263455 = e_109637; ({ const Value t263456[] = {Value(12.0), Value(25.0)}; invoke(t263455, NM(651), SITE(171389), t263456, uint32_t(2)); }); }))); }); (t263460 * num(({ const Value t263458 = e_109637; ({ const Value t263459[] = {TX(14440), TX(636)}; invoke(t263458, NM(81), SITE(171390), t263459, uint32_t(2)); }); }))); }));
}
// function 159975
Value w18964(const Call& c) { (void)c;     Value e_109641 = c[0]; 
return Value(({ double t263492 = ({ Value t263489 = ({ Value t263486 = get(e_109641, NM(607), SITE(171404)); add(t263486, Value((0.6 * num(get(e_109641, NM(426), SITE(171405)))))); }); (num(t263489) * num(({ const Value t263487 = e_109641; ({ const Value t263488[] = {TX(2100)}; invoke(t263487, NM(81), SITE(171406), t263488, uint32_t(1)); }); }))); }); (t263492 * num(add(Value(0.4), ({ const Value t263490 = e_109641; ({ const Value t263491[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t263490, NM(678), SITE(171407), t263491, uint32_t(3)); }); })))); }));
}
// old3 160284
Value w19018(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_109777 = c.fn->held_()[0];  Value k2_109793 = c[0]; 
return Value((num(t_109777) - num(({ const Value t264216 = ({ const Value t264214 = get(self, NM(3166), SITE(172053)); ({ const Value t264215[] = {k2_109793}; invoke(t264214, NM(75), SITE(172054), t264215, uint32_t(1)); }); }); !t264216.none() ? t264216 : Value((-1000000000.0)); }))));
}
// signs 160413
Value w19040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_109875 = c[0]; 
if ((equal(get(get(self, NM(549), SITE(172221)), NM(104), SITE(172222)), TX(47)) && !looseEqual(get(o_109875, NM(502), SITE(172223)), null))) {
{
for (Walk t264407(({ const Value t264408 = get(self, NM(721), SITE(172224)); truthy(t264408) ? t264408 : Value(array()); })); t264407.next();) { Value i_109888 = t264407.now();
if (equal(get(i_109888, NM(478), SITE(172225)), TX(2350))) {
{
double s2_109889 = (Jmod(num(({ Value t264409 = get(o_109875, NM(502), SITE(172226)); add(t264409, Value(Jmod(num(get(i_109888, NM(492), SITE(172227))), 240.0))); })), 240.0) - 96.0); double d_109890 = ({ double t264411 = ({ Value t264410 = get(i_109888, NM(103), SITE(172228)); (num(t264410) - num(get(self, NM(1911), SITE(172229)))); }); Jhypot({t264411, num(get(i_109888, NM(493), SITE(172230))), 300.0}); }); Value key7_109891 = add(TX(2350), Value(double(i32(num(get(i_109888, NM(103), SITE(172231)))) | i32(0.0))));
if ((((s2_109889 > (d_109890 / 343.0)) && (s2_109889 < ((d_109890 / 343.0) + 3.0))) && ({ Value t264413 = get(self, NM(174), SITE(172232)); less(t264413, ({ const Value t264412 = element(get(self, NM(2190), SITE(172233)), key7_109891); !t264412.none() ? t264412 : Value((-9.0)); }), 1); }))) {
{
(void)({ Value t264415 = get(self, NM(2190), SITE(172235)); ({ const Value t264414 = add(get(self, NM(174), SITE(172234)), Value(200.0)); put(t264415, key7_109891, t264414); t264414; }); });
Value L6_109892 = ({ const Value t264416 = self; ({ const Value t264417[] = {TX(14493)}; invoke(t264416, NM(4088), SITE(172236), t264417, uint32_t(1)); }); });
if (truthy(({ const Value t264418 = lengthOf(L6_109892, SITE(172237)); !truthy(t264418) ? t264418 : Value((d_109890 < 5000.0)); }))) {
{
(void)({ const Value t264419 = get(self, NM(171), SITE(172238)); ({ const Value t264420[] = {made(SHAPE(2594), {element(L6_109892, 0.0), TX(1679), get(i_109888, NM(103), SITE(172239)), get(i_109888, NM(493), SITE(172240)), Value(400.0), Value(Jmin(47.0, num(({ const Value t264421 = self; ({ const Value t264422[] = {Value(140.0), get(i_109888, NM(103), SITE(172241)), get(i_109888, NM(493), SITE(172242)), Value(300.0)}; invoke(t264421, NM(4087), SITE(172243), t264422, uint32_t(4)); }); })))), Value(1.0), Value(2.0)})}; invoke(t264419, NM(1103), SITE(172244), t264420, uint32_t(1)); }); });
(void)({ Value t264424; t264424 = ({ const Value t264425 = self; const Value t264426 = get(t264425, NM(2089), SITE(172245)); if (t264426.none()) goto L264423; ({ const Value t264427[] = {made(SHAPE(2595), {get(self, NM(174), SITE(172246)), TX(14493)})}; call(t264426, t264425, t264427, uint32_t(1)); }); }); L264423: t264424; });
}
}
}
}
}
}
}
}
}
Value e_109876 = get(self, NM(549), SITE(172247)); Value h4_109877 = get(o_109875, NM(488), SITE(172248));
if ((looseEqual(h4_109877, null) || !equal(get(e_109876, NM(104), SITE(172249)), TX(560)))) {
return undefined;
}
double q2_109878 = std::floor(((num(h4_109877) * 4.0) + 0.000001)); Value was_109879 = get(self, NM(653), SITE(172250));
(void)({ const double t264428 = q2_109878; set(self, NM(653), Value(t264428), SITE(172251)); t264428; });
if (truthy(({ const bool t264429 = (equal(was_109879, null) || !equal(Value(q2_109878), add(was_109879, Value(1.0)))); t264429 ? Value(t264429) : get(e_109876, NM(720), SITE(172252)); }))) {
return undefined;
}
double H7_109880 = Jmod((Jmod(num(h4_109877), 24.0) + 24.0), 24.0); double n3_109881 = Jround((H7_109880 * 4.0)); bool pupils_109882 = (((less(get(e_109876, NM(2121), SITE(172253)), Value(0.0), 1) && less(get(e_109876, NM(2121), SITE(172254)), Value(6.0), 0)) && !truthy(({ const Value t264430 = e_109876; ({ const Value t264431[] = {Value(203.0), Value(243.0), Value(1.0)}; invoke(t264430, NM(678), SITE(172255), t264431, uint32_t(3)); }); }))) && !truthy(({ const Value t264432 = e_109876; ({ const Value t264433[] = {Value(357.0), Value(7.0), Value(1.0)}; invoke(t264432, NM(678), SITE(172256), t264433, uint32_t(3)); }); }))); Value k_109883 = ((n3_109881 == 68.0) ? TX(14494) : (truthy(({ const bool t264436 = pupils_109882; !t264436 ? Value(t264436) : ({ const Value t264434 = listed({Value(34.0), Value(50.0), Value(62.0)}); ({ const Value t264435[] = {Value(n3_109881)}; invoke(t264434, NM(443), SITE(172257), t264435, uint32_t(1)); }); }); })) ? TX(14495) : null));
if ((!truthy(k_109883) || !truthy(lengthOf(({ const Value t264437 = self; ({ const Value t264438[] = {k_109883}; invoke(t264437, NM(4088), SITE(172258), t264438, uint32_t(1)); }); }), SITE(172259))))) {
return undefined;
}
Value at19_109884 = (equal(k_109883, TX(14494)) ? ({ const Value t264443 = ({ const Value t264439 = self; ({ const Value t264440[] = {Value(2600.0)}; invoke(t264439, NM(715), SITE(172260), t264440, uint32_t(1)); }); }); truthy(t264443) ? t264443 : (truthy(({ const Value t264441 = e_109876; ({ const Value t264442[] = {TX(492)}; invoke(t264441, NM(81), SITE(172263), t264442, uint32_t(1)); }); })) ? made(SHAPE(2596), {get(self, NM(1911), SITE(172261)), Value(700.0), Value(Jround((num(get(self, NM(1911), SITE(172262))) / 4000.0)))}) : null); }) : ({ const Value t264450 = ({ const Value t264444 = get(self, NM(721), SITE(172264)); ({ const Value t264445[] = {Value(function(w19041, "", 1, {self}, 2))}; invoke(t264444, NM(208), SITE(172265), t264445, uint32_t(1)); }); }); truthy(t264450) ? t264450 : (truthy(({ const Value t264449 = ({ const Value t264446 = e_109876; ({ const Value t264447[] = {TX(492), TX(628)}; invoke(t264446, NM(81), SITE(172267), t264447, uint32_t(2)); }); }); !truthy(t264449) ? t264449 : Value(less(({ const Value t264448[] = {Value(Jround((num(get(self, NM(1911), SITE(172268))) / 3000.0))), Value(71.0)}; call(G.hash_268, undefined, t264448, uint32_t(2)); }), Value(0.5), 0)); })) ? made(SHAPE(2596), {add(get(self, NM(1911), SITE(172266)), Value(200.0)), Value(640.0), Value(3.0)}) : null); }));
if (!truthy(at19_109884)) {
return undefined;
}
double L5_109885 = (equal(k_109883, TX(14494)) ? 112.0 : 106.0); Value one11_109886 = Value(function(w19042, "one11", 3, {k_109883, Value(L5_109885), self}, 2)); double z_109887 = Jmax(420.0, num(({ const Value t264451[] = {get(at19_109884, NM(493), SITE(172269))}; call(G.i__5356, undefined, t264451, uint32_t(1)); })));
(void)({ const Value t264452[] = {Value((num(get(at19_109884, NM(103), SITE(172270))) - 260.0)), Value(z_109887), Value(0.5)}; call(one11_109886, undefined, t264452, uint32_t(3)); });
if (equal(k_109883, TX(14494))) {
(void)({ const Value t264453[] = {add(get(at19_109884, NM(103), SITE(172271)), Value(520.0)), Value((z_109887 + 460.0)), Value((1.6 + (0.5 * num(({ const Value t264454[] = {({ const Value t264455 = get(at19_109884, NM(492), SITE(172272)); truthy(t264455) ? t264455 : Value(1.0); }), Value(72.0)}; call(G.hash_268, undefined, t264454, uint32_t(2)); })))))}; call(one11_109886, undefined, t264453, uint32_t(3)); });
}
(void)({ Value t264457; t264457 = ({ const Value t264458 = self; const Value t264459 = get(t264458, NM(2089), SITE(172273)); if (t264459.none()) goto L264456; ({ const Value t264460[] = {made(SHAPE(2597), {get(self, NM(174), SITE(172274)), k_109883, h4_109877})}; call(t264459, t264458, t264460, uint32_t(1)); }); }); L264456: t264457; });
return undefined;
}
// function 160806
Value w19080(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value name_110045 = c.fn->held_()[0];  Value k_110047 = c[0]; 
return ({ const Value t265074 = ({ const bool t265066 = equal(k_110047, name_110045); t265066 ? Value(t265066) : ({ const Value t265065 = ({ const Value t265059 = k_110047; ({ const Value t265060[] = {name_110045}; invoke(t265059, NM(201), SITE(172843), t265060, uint32_t(1)); }); }); !truthy(t265065) ? t265065 : ({ const Value t265061 = regex(TX(14525), ""); ({ const Value t265062[] = {({ const Value t265063 = k_110047; ({ const Value t265064[] = {lengthOf(name_110045, SITE(172844))}; invoke(t265063, NM(74), SITE(172845), t265064, uint32_t(1)); }); })}; invoke(t265061, NM(72), SITE(172846), t265062, uint32_t(1)); }); }); }); }); !truthy(t265074) ? t265074 : ({ const Value t265073 = ({ const Value t265068 = ({ const Value t265067 = get(element(get(self, NM(3978), SITE(172847)), k_110047), NM(1111), SITE(172848)); truthy(t265067) ? t265067 : listed({get(self, NM(104), SITE(172849))}); }); ({ const Value t265069[] = {get(self, NM(104), SITE(172850))}; invoke(t265068, NM(443), SITE(172851), t265069, uint32_t(1)); }); }); truthy(t265073) ? t265073 : ({ const bool t265072 = equal(get(self, NM(104), SITE(172852)), TX(452)); !t265072 ? Value(t265072) : ({ const Value t265070 = G.UNDER_GLASS_5370; ({ const Value t265071[] = {name_110045}; invoke(t265070, NM(84), SITE(172853), t265071, uint32_t(1)); }); }); }); }); });
}
// C7 160925
Value w19093(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_110109 = c[0]; Value w_110110 = c[1]; Value t265337 = c[2]; if (t265337.undef()) t265337 = Value((-9.0)); Value d_110111 = t265337; Value t265338 = c[3]; if (t265338.undef()) t265338 = Value(object()); Value o_110112 = t265338; 
return ({ const Value t265339 = self; ({ const Value t265340[] = {k_110109, w_110110, d_110111, ({ Obj* t265341 = object(3); t265341->put(NM(2328), TX(650)); t265341->put(NM(971), Value((-0.15))); copyInto(t265341, o_110112); Value{t265341}; })}; invoke(t265339, NM(4022), SITE(173098), t265340, uint32_t(4)); }); });
}
// function 161487
Value w19149(const Call& c) { (void)c;   const Value old3_110327 = c.fn->held_()[0]; const Value o2_110328 = c.fn->held_()[1];   
{ try {
(void)({ const Value t266127 = old3_110327; invoke(t266127, NM(3883), SITE(173904), nullptr, uint32_t(0)); });
(void)({ const Value t266128 = o2_110328; invoke(t266128, NM(3883), SITE(173905), nullptr, uint32_t(0)); });
}
 catch (Thrown& t266126) { (void)t266126; 
} }
return undefined;
}
// function 161844
Value w19183(const Call& c) { (void)c;   const Value m3_110484 = c.fn->held_()[0];  const Value t266615 = listOf(c[0]); Value style_110488 = element(t266615, 0.0); Value l_110489 = element(t266615, 1.0); 
return ({ const Value t266620 = ({ const Value t266618 = ({ const Value t266616 = global(NM(50), SITE(174350)); ({ const Value t266617[] = {l_110489}; invoke(t266616, NM(112), SITE(174351), t266617, uint32_t(1)); }); }); ({ const Value t266619[] = {Value(function(w19184, "", 1, {m3_110484}, 2))}; invoke(t266618, NM(70), SITE(174352), t266619, uint32_t(1)); }); }); ({ const Value t266621[] = {Value(function(w19185, "", 1, {style_110488, m3_110484}, 2))}; invoke(t266620, NM(16), SITE(174353), t266621, uint32_t(1)); }); });
}
// function 161901
Value w19193(const Call& c) { (void)c;   const Value c2_110505 = c.fn->held_()[0]; const Value b_110508 = c.fn->held_()[1];  Value ok2_110516 = c[0]; Value no_110517 = c[1]; 
Value p_110518 = ({ const Value t266704 = c2_110505; ({ const Value t266705[] = {b_110508, ok2_110516, no_110517}; invoke(t266704, NM(4046), SITE(174453), t266705, uint32_t(3)); }); });
(void)({ Value t266707; t266707 = ({ const Value t266708 = p_110518; if (t266708.none()) goto L266706; const Value t266709 = get(t266708, NM(1332), SITE(174454)); if (t266709.none()) goto L266706; ({ const Value t266710[] = {ok2_110516, no_110517}; call(t266709, t266708, t266710, uint32_t(2)); }); }); L266706: t266707; });
return undefined;
}
// function 162507
Value w19320(const Call& c) { (void)c;   const Value d_110860 = c.fn->held_()[0]; const Value ax2_110859 = c.fn->held_()[1];  Value __110861 = c[0]; Value n3_110862 = c[1]; 
return Value((equal(d_110860, Value(2.0)) || (equal(d_110860, Value(1.0)) ? equal(n3_110862, Value((num(lengthOf(ax2_110859, SITE(175202))) - 1.0))) : less(n3_110862, Value(Jmax(1.0, (num(lengthOf(ax2_110859, SITE(175203))) - 1.0))), 0))));
}
// wander 163695
Value w19390(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_111355 = c[0]; Value dt_111356 = c[1]; Value t269316 = c[2]; if (t269316.undef()) t269316 = Value(object()); const Value t269317 = t269316; needObject(t269317); Value t269318 = get(t269317, NM(1852), SITE(176591)); if (t269318.undef()) t269318 = Value(200.0); Value finish2_111357 = t269318; Value t269319 = get(t269317, NM(1015), SITE(176592)); if (t269319.undef()) t269319 = Value(true); Value live3_111358 = t269319; Value t269320 = get(t269317, NM(2528), SITE(176593)); if (t269320.undef()) t269320 = null; Value send2_111359 = t269320; 
Value c2_111360 = get(self, NM(234), SITE(176594));
if (!truthy(({ Value t269322; t269322 = ({ const Value t269323 = c2_111360; if (t269323.none()) goto L269321; get(t269323, NM(1914), SITE(176595)); }); L269321: t269322; }))) {
return Value(array());
}
(void)({ const Value t269324 = c2_111360; ({ const Value t269325[] = {dt_111356, made(SHAPE(2675), {({ const Value t269326 = get(t_111355, NM(1912), SITE(176596)); truthy(t269326) ? t269326 : Value(0.0); }), ({ const Value t269327 = get(t_111355, NM(1911), SITE(176597)); truthy(t269327) ? t269327 : Value(0.0); }), ({ const Value t269328 = get(t_111355, NM(1519), SITE(176598)); truthy(t269328) ? t269328 : Value(0.0); }), get(get(self, NM(3845), SITE(176599)), NM(488), SITE(176600)), finish2_111357, live3_111358})}; invoke(t269324, NM(681), SITE(176601), t269325, uint32_t(2)); }); });
Value S44_111361 = ({ const Value t269330 = self; Value t269329 = get(t269330, NM(2238), SITE(176602)); if (!truthy(t269329)) { t269329 = Value(object()); set(t269330, NM(2238), t269329, SITE(176603)); } t269329; }); double v_111362 = (truthy(get(c2_111360, NM(1132), SITE(176604))) ? 1.0 : 0.0);
if (truthy(({ const Value t269331 = send2_111359; !truthy(t269331) ? t269331 : Value(!equal(element(S44_111361, 125.0), Value(v_111362))); }))) {
{
(void)({ const double t269332 = v_111362; put(S44_111361, Value(125.0), Value(t269332)); t269332; });
(void)({ const Value t269333[] = {Value(125.0), Value(v_111362)}; call(send2_111359, undefined, t269333, uint32_t(2)); });
}
}
return ({ const Value t269334 = get(c2_111360, NM(1331), SITE(176605)); ({ const Value t269335[] = {Value(0.0)}; invoke(t269334, NM(526), SITE(176606), t269335, uint32_t(1)); }); });
}
// wires 163770
Value w19411(const Call& c) { (void)c;      
return null;
}
// place 164091
Value w19452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value foot8_111643 = c[0]; Value finish2_111644 = c[1]; Value m3_111645 = c[2]; 
Value K2_111646 = get(self, NM(1195), SITE(177199)); const Value t270007 = K2_111646; needObject(t270007); Value c2_111647 = get(t270007, NM(186), SITE(177200)); Value box11_111648 = get(t270007, NM(476), SITE(177201)); Value right2_111649 = get(t270007, NM(595), SITE(177202)); Value L5_111650 = get(t270007, NM(207), SITE(177203)); Value here3_111651 = get(t270007, NM(501), SITE(177204)); Value s2_111652 = get(t270007, NM(103), SITE(177205)); Value lit8_111653 = get(t270007, NM(66), SITE(177206)); Value yh_111654 = get(t270007, NM(856), SITE(177207)); Value S44_111655 = get(t270007, NM(1902), SITE(177208)); Value snow2_111656 = get(t270007, NM(561), SITE(177209)); double lift6_111657 = (num(foot8_111643) - num(yh_111654)); Value x02_111658 = ({ Value t270009 = get(box11_111648, NM(7), SITE(177210)); add(t270009, Value(({ Value t270008 = get(box11_111648, NM(4), SITE(177211)); (num(t270008) * num(get(K2_111646, NM(81), SITE(177212)))); }))); }); Value sc_111659 = Value(function(w19453, "sc", 1, {m3_111645}, 2)); Value PX_111660 = Value(function(w19454, "PX", 2, {x02_111658, s2_111652, sc_111659, m3_111645}, 2)); Value PY_111661 = Value(function(w19455, "PY", 2, {foot8_111643, Value(lift6_111657), sc_111659, m3_111645}, 2)); Value hz_111662 = Value(function(w19456, "hz", 1, {here3_111651}, 2)); Value cover3_111663 = get(K2_111646, NM(613), SITE(177213)); Value now4_111664 = get(self, NM(502), SITE(177214)); double warm16_111665 = (truthy(get(S44_111655, NM(607), SITE(177215))) ? 0.58 : 0.46);
Value q8_111666 = Value(function(w19457, "q8", 1, {}, 2)); Value key7_111667 = ({ Value t270019 = add(({ Value t270018 = add(({ Value t270017 = add(({ Value t270016 = add(({ const Value t270015 = ({ const Value t270013 = ({ Arr* t270010 = array(2); spread(t270010, ({ const Value t270011 = L5_111650; ({ const Value t270012[] = {listed({Value(140.0), Value(140.0), Value(140.0)})}; invoke(t270011, NM(193), SITE(177216), t270012, uint32_t(1)); }); })); spread(t270010, get(L5_111650, NM(579), SITE(177217))); Value{t270010}; }); ({ const Value t270014[] = {q8_111666}; invoke(t270013, NM(16), SITE(177218), t270014, uint32_t(1)); }); }); invoke(t270015, NM(17), SITE(177219), nullptr, uint32_t(0)); }), TX(254)); add(t270016, Value(Jround((num(lit8_111653) * 12.0)))); }), TX(254)); add(t270017, Value(Jround((num(cover3_111663) * 10.0)))); }), TX(254)); add(t270018, Value(Jround((num(f19456(Value(0.0), here3_111651)) * 30.0)))); }), TX(254)); add(t270019, Value(Jround((num(f19456(Value(60.0), here3_111651)) * 30.0)))); });
if ((!equal(get(self, NM(4170), SITE(177220)), key7_111667) || !equal(get(self, NM(4171), SITE(177221)), S44_111655))) {
{
(void)({ const Value t270020 = key7_111667; set(self, NM(4170), t270020, SITE(177222)); t270020; });
(void)({ const Value t270021 = S44_111655; set(self, NM(4171), t270021, SITE(177223)); t270021; });
(void)({ const Value t270022 = construct(global(NM(679), SITE(177224)), nullptr, uint32_t(0)); set(self, NM(4172), t270022, SITE(177225)); t270022; });
}
}
Value I2_111668 = get(self, NM(4172), SITE(177226));
(void)({ const Value t270023 = made(SHAPE(2689), {PX_111660, PY_111661, sc_111659, m3_111645, foot8_111643, hz_111662}); set(self, NM(876), t270023, SITE(177227)); t270023; });
if (truthy(get(S44_111655, NM(565), SITE(177228)))) {
(void)({ const Value t270024 = self; ({ const Value t270025[] = {PX_111660, PY_111661, m3_111645, foot8_111643}; invoke(t270024, NM(4173), SITE(177229), t270025, uint32_t(4)); }); });
}
{
Value wide4_111699 = ({ const Value t270026 = get(S44_111655, NM(62), SITE(177230)); truthy(t270026) ? t270026 : Value(12.1); }); double y12_111700 = f19455(Value(0.0), wide4_111699, foot8_111643, lift6_111657, sc_111659, m3_111645); Value g_111701 = ({ const Value t270027 = c2_111647; ({ const Value t270028[] = {Value(0.0), Value(y12_111700), Value(0.0), foot8_111643}; invoke(t270027, NM(301), SITE(177231), t270028, uint32_t(4)); }); });
(void)({ const Value t270029 = g_111701; ({ const Value t270030[] = {Value(0.0), f19460(wide4_111699, L5_111650, S44_111655, lit8_111653, cover3_111663, snow2_111656, hz_111662, here3_111651)}; invoke(t270029, NM(45), SITE(177232), t270030, uint32_t(2)); }); });
(void)({ const Value t270031 = g_111701; ({ const Value t270032[] = {Value(1.0), f19460(Value(0.0), L5_111650, S44_111655, lit8_111653, cover3_111663, snow2_111656, hz_111662, here3_111651)}; invoke(t270031, NM(45), SITE(177233), t270032, uint32_t(2)); }); });
(void)({ const Value t270033 = g_111701; set(c2_111647, NM(27), t270033, SITE(177234)); t270033; });
(void)({ const Value t270034 = c2_111647; ({ const Value t270035[] = {get(box11_111648, NM(7), SITE(177235)), Value(y12_111700), get(box11_111648, NM(4), SITE(177236)), Value(((num(foot8_111643) - y12_111700) + 1.0))}; invoke(t270034, NM(46), SITE(177237), t270035, uint32_t(4)); }); });
}
double far8_111671 = f19453(Value(60.0), m3_111645); double n0_111672 = (std::floor(({ double t270036 = (num(s2_111652) - ((num(x02_111658) - num(get(box11_111648, NM(7), SITE(177238)))) / far8_111671)); (t270036 / G.G13_4377); })) - 1.0); double n12_111673 = std::ceil(({ Value t270037 = add(s2_111652, Value(((num(right2_111649) - num(x02_111658)) / far8_111671))); (num(t270037) / G.G13_4377); })); Value P15_111674 = Value(array());
{ double n3_111705 = n0_111672;
for (; (n3_111705 <= n12_111673); (n3_111705 = (n3_111705 + 1.0))) {
{
Value q2_111706 = ({ const Value t270039 = self; ({ const Value t270040[] = {Value(n3_111705), finish2_111644}; invoke(t270039, NM(1945), SITE(177239), t270040, uint32_t(2)); }); });
if (truthy(lengthOf(get(q2_111706, NM(117), SITE(177240)), SITE(177241)))) {
(void)({ const Value t270041 = P15_111674; ({ const Value t270042[] = {q2_111706}; invoke(t270041, NM(2), SITE(177242), t270042, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t270045 = ({ const Value t270043 = P15_111674; ({ const Value t270044[] = {Value(function(w19461, "", 1, {}, 2))}; invoke(t270043, NM(206), SITE(177243), t270044, uint32_t(1)); }); }); set(self, NM(220), t270045, SITE(177244)); t270045; });
(void)({ const Value t270046 = Value(function(w19462, "", 3, {I2_111668, hz_111662, L5_111650, lit8_111653, Value(warm16_111665), cover3_111663, snow2_111656, here3_111651}, 2)); set(self, NM(372), t270046, SITE(177245)); t270046; });
double thin4_111675 = (0.65 + (0.4 * num(({ const Value t270047[] = {Value(((16.0 - num(m3_111645)) / 7.0))}; call(G.clamp4_264, undefined, t270047, uint32_t(1)); })))); Value at19_111676 = ({ const Value t270048 = P15_111674; ({ const Value t270049[] = {Value(function(w19463, "", 0, {}, 2))}; invoke(t270048, NM(16), SITE(177246), t270049, uint32_t(1)); }); }); Value fk_111677 = ({ const Value t270050 = P15_111674; ({ const Value t270051[] = {Value(function(w19464, "", 0, {}, 2))}; invoke(t270050, NM(16), SITE(177247), t270051, uint32_t(1)); }); }); double w_111678 = Jmin(64.0, Jmax(16.0, (std::ceil((({ double t270053 = (1.1 * num(m3_111645)); (t270053 * num(({ const Value t270052 = get(global(NM(2407), SITE(177248)), NM(422), SITE(177249)); truthy(t270052) ? t270052 : Value(1.0); }))); }) / 8.0)) * 8.0))); Value q__111679 = Value(function(w19465, "q_", 1, {}, 2)); double li_111680 = (Jround((num(lit8_111653) * 10.0)) / 10.0); Value sheet10_111681 = (truthy(({ const Value t270063 = P15_111674; ({ const Value t270064[] = {Value(function(w19466, "", 1, {}, 2))}; invoke(t270063, NM(73), SITE(177257), t270064, uint32_t(1)); }); })) ? ({ Value t270061 = Value(function(w19467, "", 1, {L5_111650, Value(warm16_111665), Value(li_111680), hz_111662, here3_111651}, 2)); Value t270062 = ({ const Value t270054 = global(NM(2604), SITE(177250)); ({ const Value t270055[] = {listed({Value(w_111678), ({ const Value t270056 = listed({listed({Value(255.0), Value(255.0), Value(255.0)}), listed({Value(60.0), Value(60.0), Value(60.0)})}); ({ const Value t270057[] = {Value(function(w19468, "", 1, {L5_111650, q__111679}, 2))}; invoke(t270056, NM(16), SITE(177251), t270057, uint32_t(1)); }); }), ({ const Value t270058 = get(L5_111650, NM(579), SITE(177252)); ({ const Value t270059[] = {q__111679}; invoke(t270058, NM(16), SITE(177253), t270059, uint32_t(1)); }); }), Value(li_111680), ({ const Value t270060 = get(S44_111655, NM(607), SITE(177254)); truthy(t270060) ? t270060 : Value(0.0); })})}; invoke(t270054, NM(2605), SITE(177255), t270055, uint32_t(1)); }); }); f4440(t270061, t270062, w_111678, get(S44_111655, NM(505), SITE(177256))); }) : null); Value hop2_111682 = ({ const Value t270065[] = {({ const Value t270066 = get(self, NM(403), SITE(177258)); truthy(t270066) ? t270066 : Value(0.0); }), Value(0.4), Value(1.0)}; call(G.ease_267, undefined, t270065, uint32_t(3)); });
for (Walk t270067(row({50.0, 40.0, 30.0, 22.0, 17.0, 13.0, 10.0, 8.0, 6.2, 5.0, 4.0, 3.0, 2.2, 1.5, 0.9, 0.3, -9.0})); t270067.next();) { Value to2_111715 = t270067.now();
{ double j_111716 = 0.0;
for (; ({ double t270069 = j_111716; less(Value(t270069), lengthOf(P15_111674, SITE(177259)), 0); }); (j_111716 = (j_111716 + 1.0))) {
{
Value l_111717 = get(element(P15_111674, j_111716), NM(117), SITE(177260)); Value F6_111718 = get(element(P15_111674, j_111716), NM(505), SITE(177261));
Value i_111719 = element(at19_111676, j_111716); Value e_111720 = element(fk_111677, j_111716); Value col_111721 = null; bool open11_111722 = false;
{ for (; ; ) {
{
Value f3_111723 = element(l_111717, i_111719); Value q2_111724 = element(F6_111718, e_111720); bool a1_111725 = (!equal(f3_111723, ({ 0.0; undefined; })) && less(get(f3_111723, NM(550), SITE(177262)), to2_111715, 3)); bool b1_111726 = (!equal(q2_111724, ({ 0.0; undefined; })) && less(element(q2_111724, 1.0), to2_111715, 3));
if ((!a1_111725 && !b1_111726)) {
break;
}
if ((a1_111725 && !(b1_111726 && ({ Value t270071 = element(q2_111724, 1.0); less(t270071, get(f3_111723, NM(550), SITE(177263)), 1); })))) {
{
(i_111719 = Value((num(i_111719) + 1.0)));
Value p_111741 = get(f3_111723, NM(124), SITE(177264)); double z_111742 = f19453(get(f3_111723, NM(550), SITE(177265)), m3_111645);
if ((({ Value t270072 = get(f3_111723, NM(322), SITE(177266)); !equal(t270072, ({ 0.0; undefined; })); }) && (({ Value t270073 = add(x02_111658, Value(((num(get(f3_111723, NM(322), SITE(177267))) - num(s2_111652)) * z_111742))); less(t270073, Value((num(get(box11_111648, NM(7), SITE(177268))) - 40.0)), 0); }) || ({ Value t270074 = add(x02_111658, Value(((num(get(f3_111723, NM(321), SITE(177269))) - num(s2_111652)) * z_111742))); less(t270074, add(right2_111649, Value(40.0)), 1); })))) {
continue;
}
if (({ Value t270075 = get(f3_111723, NM(2462), SITE(177270)); equal(t270075, ({ 0.0; undefined; })); })) {
{
const Value t270076 = listOf(p_111741); Value p0_111752 = element(t270076, 0.0); Value p1_111753 = element(t270076, 1.0); Value p2_111754 = element(t270076, 2.0); Value p3_111755 = element(t270076, 3.0);
(void)({ const double t270080 = (({ Value t270077 = element(p0_111752, 0.0); Value t270078 = element(p1_111753, 0.0); Value t270079 = element(p2_111754, 0.0); Jmax(Jmax(Jmax(num(t270077), num(t270078)), num(t270079)), num(element(p3_111755, 0.0))); }) + 1.0); set(f3_111723, NM(322), Value(t270080), SITE(177271)); t270080; });
(void)({ const double t270084 = (({ Value t270081 = element(p0_111752, 0.0); Value t270082 = element(p1_111753, 0.0); Value t270083 = element(p2_111754, 0.0); Jmin(Jmin(Jmin(num(t270081), num(t270082)), num(t270083)), num(element(p3_111755, 0.0))); }) - 1.0); set(f3_111723, NM(321), Value(t270084), SITE(177272)); t270084; });
(void)({ const double t270086 = (({ Value t270085 = get(f3_111723, NM(322), SITE(177273)); (num(t270085) - num(get(f3_111723, NM(321), SITE(177274)))); }) - 2.0); set(f3_111723, NM(2462), Value(t270086), SITE(177275)); t270086; });
(void)({ const double t270094 = ({ double t270093 = ({ Value t270087 = element(p0_111752, 1.0); Value t270088 = element(p1_111753, 1.0); Value t270089 = element(p2_111754, 1.0); Jmax(Jmax(Jmax(num(t270087), num(t270088)), num(t270089)), num(element(p3_111755, 1.0))); }); (t270093 - ({ Value t270090 = element(p0_111752, 1.0); Value t270091 = element(p1_111753, 1.0); Value t270092 = element(p2_111754, 1.0); Jmin(Jmin(Jmin(num(t270090), num(t270091)), num(t270092)), num(element(p3_111755, 1.0))); })); }); set(f3_111723, NM(4174), Value(t270094), SITE(177276)); t270094; });
(void)({ const bool t270098 = ((({ Value t270095 = element(p0_111752, 2.0); equal(t270095, element(p1_111753, 2.0)); }) && ({ Value t270096 = element(p1_111753, 2.0); equal(t270096, element(p2_111754, 2.0)); })) && ({ Value t270097 = element(p2_111754, 2.0); equal(t270097, element(p3_111755, 2.0)); })); set(f3_111723, NM(212), Value(t270098), SITE(177277)); t270098; });
}
}
if (truthy(({ const Value t270101 = ({ const Value t270099 = get(f3_111723, NM(212), SITE(177278)); !truthy(t270099) ? t270099 : Value((((num(get(f3_111723, NM(2462), SITE(177279))) * z_111742) < thin4_111675) || ((num(get(f3_111723, NM(4174), SITE(177280))) * z_111742) < thin4_111675))); }); truthy(t270101) ? t270101 : Value(((num(({ Value t270100 = get(f3_111723, NM(2462), SITE(177281)); add(t270100, get(f3_111723, NM(4174), SITE(177282))); })) * z_111742) < (1.85 * thin4_111675))); }))) {
continue;
}
Value a2_111743 = ({ Value t270102 = element(element(p_111741, 0.0), 0.0); f19454(t270102, element(element(p_111741, 0.0), 2.0), x02_111658, s2_111652, sc_111659, m3_111645); }); Value b_111744 = ({ Value t270103 = element(element(p_111741, 1.0), 0.0); f19454(t270103, element(element(p_111741, 1.0), 2.0), x02_111658, s2_111652, sc_111659, m3_111645); }); Value g_111745 = ({ Value t270104 = element(element(p_111741, 2.0), 0.0); f19454(t270104, element(element(p_111741, 2.0), 2.0), x02_111658, s2_111652, sc_111659, m3_111645); }); Value h5_111746 = ({ Value t270105 = element(element(p_111741, 3.0), 0.0); f19454(t270105, element(element(p_111741, 3.0), 2.0), x02_111658, s2_111652, sc_111659, m3_111645); });
if ((((((less(a2_111743, get(box11_111648, NM(7), SITE(177283)), 0) && less(b_111744, get(box11_111648, NM(7), SITE(177284)), 0)) && less(g_111745, get(box11_111648, NM(7), SITE(177285)), 0)) && less(h5_111746, get(box11_111648, NM(7), SITE(177286)), 0)) || (((less(a2_111743, right2_111649, 1) && less(b_111744, right2_111649, 1)) && less(g_111745, right2_111649, 1)) && less(h5_111746, right2_111649, 1))) || (({ double t270107 = ({ double t270106 = std::fabs((num(a2_111743) - num(b_111744))); (t270106 + std::fabs((num(b_111744) - num(g_111745)))); }); (t270107 + std::fabs((num(g_111745) - num(h5_111746)))); }) < 0.3))) {
continue;
}
Value k_111747 = ({ Value t270108 = get(f3_111723, NM(186), SITE(177287)); double t270109 = f19459(get(f3_111723, NM(550), SITE(177288))); Value t270110 = get(f3_111723, NM(152), SITE(177289)); f19458(t270108, t270109, t270110, get(f3_111723, NM(174), SITE(177290)), I2_111668, hz_111662, L5_111650, lit8_111653, warm16_111665, cover3_111663, snow2_111656, here3_111651); });
if (!equal(k_111747, col_111721)) {
{
if (open11_111722) {
(void)({ const Value t270111 = c2_111647; invoke(t270111, NM(204), SITE(177291), nullptr, uint32_t(0)); });
}
(void)({ const Value t270112 = (col_111721 = k_111747); set(c2_111647, NM(27), t270112, SITE(177292)); t270112; });
(void)({ const Value t270113 = c2_111647; invoke(t270113, NM(119), SITE(177293), nullptr, uint32_t(0)); });
(void)(open11_111722 = true);
}
}
if (truthy(get(f3_111723, NM(171), SITE(177294)))) {
{
double r4_111756 = ((num(b_111744) - num(a2_111743)) / 2.0); double y2_111757 = ({ double t270115 = (num(({ Value t270114 = element(element(p_111741, 0.0), 1.0); add(t270114, element(element(p_111741, 2.0), 1.0)); })) / 2.0); f19455(Value(t270115), get(f3_111723, NM(550), SITE(177295)), foot8_111643, lift6_111657, sc_111659, m3_111645); });
(void)({ const Value t270116 = c2_111647; ({ const Value t270117[] = {b_111744, Value(y2_111757)}; invoke(t270116, NM(326), SITE(177296), t270117, uint32_t(2)); }); });
(void)({ const Value t270118 = c2_111647; ({ const Value t270119[] = {add(a2_111743, Value(r4_111756)), Value(y2_111757), Value(Jmax(0.3, r4_111756)), Value(0.0), Value(G.TAU67_5415)}; invoke(t270118, NM(275), SITE(177297), t270119, uint32_t(5)); }); });
continue;
}
}
double ya_111748 = ({ Value t270120 = element(element(p_111741, 0.0), 1.0); f19455(t270120, element(element(p_111741, 0.0), 2.0), foot8_111643, lift6_111657, sc_111659, m3_111645); }); double yb_111749 = ({ Value t270121 = element(element(p_111741, 1.0), 1.0); f19455(t270121, element(element(p_111741, 1.0), 2.0), foot8_111643, lift6_111657, sc_111659, m3_111645); }); double yg_111750 = ({ Value t270122 = element(element(p_111741, 2.0), 1.0); f19455(t270122, element(element(p_111741, 2.0), 2.0), foot8_111643, lift6_111657, sc_111659, m3_111645); }); double yh2_111751 = ({ Value t270123 = element(element(p_111741, 3.0), 1.0); f19455(t270123, element(element(p_111741, 3.0), 2.0), foot8_111643, lift6_111657, sc_111659, m3_111645); });
(void)({ const Value t270124[] = {c2_111647, a2_111743, Value(ya_111748), b_111744, Value(yb_111749), g_111745, Value(yg_111750), h5_111746, Value(yh2_111751)}; call(G.four3_5426, undefined, t270124, uint32_t(9)); });
continue;
}
}
(e_111720 = Value((num(e_111720) + 1.0)));
const Value t270125 = listOf(q2_111724); Value X_111727 = element(t270125, 0.0); Value d_111728 = element(t270125, 1.0); Value y_111729 = element(t270125, 2.0); Value who3_111730 = element(t270125, 3.0); Value die2_111731 = element(t270125, 4.0); Value h4_111732 = element(t270125, 5.0); Value sit2_111733 = element(t270125, 6.0); Value a__111734 = ({ const Value t270126[] = {Value(({ Value t270127 = get(self, NM(3121), SITE(177298)); (num(t270127) - (num(h4_111732) * 0.98)); })), Value(0.0), Value(0.06)}; call(G.ease_267, undefined, t270126, uint32_t(3)); }); Value x_111735 = f19454(X_111727, d_111728, x02_111658, s2_111652, sc_111659, m3_111645);
if (((less(a__111734, Value(0.02), 2) || less(x_111735, Value((num(get(box11_111648, NM(7), SITE(177299))) - 20.0)), 0)) || less(x_111735, add(right2_111649, Value(20.0)), 1))) {
continue;
}
if (open11_111722) {
{
(void)({ const Value t270128 = c2_111647; invoke(t270128, NM(204), SITE(177300), nullptr, uint32_t(0)); });
(void)(open11_111722 = false);
(void)(col_111721 = null);
}
}
double fr_111736 = f4439(now4_111664, die2_111731, ({ const Value t270129 = get(self, NM(403), SITE(177301)); truthy(t270129) ? t270129 : Value(0.0); })); double u_111737 = f19453(d_111728, m3_111645); double up6_111738 = (truthy(fr_111736) ? ({ double t270130 = ((std::fabs(std::sin(num(add(Value((num(now4_111664) * (3.0 + (2.0 * num(h4_111732))))), X_111727)))) * 0.1) * num(hop2_111682)); (t270130 - (truthy(sit2_111733) ? 0.0 : (num(y_111729) * 0.8))); }) : 0.0); double W1_111739 = ((1.1 * u_111737) * num(a__111734)); double y12_111740 = f19455(add((truthy(sit2_111733) ? Value((num(y_111729) - 0.46)) : y_111729), Value(up6_111738)), d_111728, foot8_111643, lift6_111657, sc_111659, m3_111645);
(void)({ const Value t270131 = c2_111647; ({ const Value t270132[] = {sheet10_111681, Value((num(who3_111730) * w_111678)), Value(((fr_111736 * 2.0) * w_111678)), Value(w_111678), Value((2.0 * w_111678)), Value((num(x_111735) - (W1_111739 / 2.0))), Value((y12_111740 - (2.0 * W1_111739))), Value(W1_111739), Value((2.0 * W1_111739))}; invoke(t270131, NM(47), SITE(177302), t270132, uint32_t(9)); }); });
}
} }
if (open11_111722) {
(void)({ const Value t270133 = c2_111647; invoke(t270133, NM(204), SITE(177303), nullptr, uint32_t(0)); });
}
(void)({ double t270135 = j_111716; ({ const Value t270134 = i_111719; put(at19_111676, Value(t270135), t270134); t270134; }); });
(void)({ double t270137 = j_111716; ({ const Value t270136 = e_111720; put(fk_111677, Value(t270137), t270136); t270136; }); });
}
} }
}
if (truthy(({ Value t270139; t270139 = ({ const Value t270140 = get(self, NM(234), SITE(177304)); if (t270140.none()) goto L270138; get(t270140, NM(1914), SITE(177305)); }); L270138: t270139; }))) {
(void)({ const Value t270141 = self; ({ const Value t270142[] = {c2_111647, Value(1.0)}; invoke(t270141, NM(1614), SITE(177306), t270142, uint32_t(2)); }); });
}
for (Walk t270143(P15_111674); t270143.next();) { Value q2_111758 = t270143.now();
for (Walk t270144(get(q2_111758, NM(1919), SITE(177307))); t270144.next();) { Value e_111759 = t270144.now();
{
Value x_111760 = ({ Value t270145 = get(e_111759, NM(477), SITE(177308)); f19454(t270145, get(e_111759, NM(550), SITE(177309)), x02_111658, s2_111652, sc_111659, m3_111645); });
if ((less(x_111760, Value((num(get(box11_111648, NM(7), SITE(177310))) - 90.0)), 0) || less(x_111760, add(right2_111649, Value(90.0)), 1))) {
continue;
}
for (Walk t270146(({ const Value t270148[] = {e_111759, now4_111664, ({ const Value t270149 = get(here3_111651, NM(578), SITE(177311)); truthy(t270149) ? t270149 : Value(0.0); })}; call(G.puffs3_4400, undefined, t270148, uint32_t(3)); })); t270146.next();) { const Value t270147 = listOf(t270146.now()); Value dx_111761 = element(t270147, 0.0); Value y_111762 = element(t270147, 1.0); Value r4_111763 = element(t270147, 2.0); Value a2_111764 = element(t270147, 3.0);
(void)({ Value t270153 = add(x_111760, Value((num(dx_111761) * f19453(get(e_111759, NM(550), SITE(177312)), m3_111645)))); double t270154 = f19455(y_111762, get(e_111759, NM(550), SITE(177313)), foot8_111643, lift6_111657, sc_111659, m3_111645); double t270155 = (num(r4_111763) * f19453(get(e_111759, NM(550), SITE(177314)), m3_111645)); double t270156 = (num(r4_111763) * f19453(get(e_111759, NM(550), SITE(177315)), m3_111645)); f2028(c2_111647, t270153, Value(t270154), Value(t270155), Value(t270156), ({ const Value t270150[] = {({ const Value t270151 = L5_111650; ({ const Value t270152[] = {get(e_111759, NM(186), SITE(177316))}; invoke(t270151, NM(193), SITE(177317), t270152, uint32_t(1)); }); }), get(e_111759, NM(186), SITE(177318)), Value((0.1 * num(lit8_111653)))}; call(G.mixc3_2555, undefined, t270150, uint32_t(3)); }), a2_111764); });
}
}
}
}
(void)({ const Value t270157 = Value(array()); set(self, NM(1931), t270157, SITE(177319)); t270157; });
(void)({ const Value t270158 = Value(array()); set(self, NM(766), t270158, SITE(177320)); t270158; });
for (Walk t270159(P15_111674); t270159.next();) { Value q2_111765 = t270159.now();
for (Walk t270160(get(q2_111765, NM(197), SITE(177321))); t270160.next();) { Value e_111766 = t270160.now();
{
Value x_111767 = ({ Value t270161 = get(e_111766, NM(477), SITE(177322)); f19454(t270161, get(e_111766, NM(550), SITE(177323)), x02_111658, s2_111652, sc_111659, m3_111645); });
if ((less(x_111767, Value((num(get(box11_111648, NM(7), SITE(177324))) - 40.0)), 1) && less(x_111767, add(right2_111649, Value(40.0)), 0))) {
(void)({ const Value t270162 = (truthy(get(e_111766, NM(461), SITE(177327))) ? get(self, NM(766), SITE(177325)) : get(self, NM(1931), SITE(177326))); ({ const Value t270163[] = {listed({x_111767, Value(({ Value t270164 = get(e_111766, NM(8), SITE(177328)); f19455(t270164, get(e_111766, NM(550), SITE(177329)), foot8_111643, lift6_111657, sc_111659, m3_111645); })), e_111766})}; invoke(t270162, NM(2), SITE(177330), t270163, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(S44_111655, NM(565), SITE(177331)))) {
{
for (Walk t270165(get(self, NM(1931), SITE(177332))); t270165.next();) { const Value t270166 = listOf(t270165.now()); Value x_111768 = element(t270166, 0.0); Value y_111769 = element(t270166, 1.0); Value e_111770 = element(t270166, 2.0);
if (truthy(({ Value t270168; t270168 = ({ const Value t270169 = get(e_111770, NM(147), SITE(177333)); if (t270169.none()) goto L270167; get(t270169, NM(228), SITE(177334)); }); L270167: t270168; }))) {
{
double d_111771 = (num(m3_111645) * 0.5);
(void)({ const Value t270171 = ({ const Value t270170[] = {listed({Value(238.0), Value(246.0), Value(240.0)})}; call(G.css2_2554, undefined, t270170, uint32_t(1)); }); set(c2_111647, NM(27), t270171, SITE(177335)); t270171; });
(void)({ const Value t270172 = c2_111647; ({ const Value t270173[] = {Value((num(x_111768) - (1.5 * num(m3_111645)))), Value((num(y_111769) - (0.06 * num(m3_111645)))), Value((3.0 * num(m3_111645))), Value(Jmax(1.2, (0.1 * num(m3_111645))))}; invoke(t270172, NM(46), SITE(177336), t270173, uint32_t(4)); }); });
(void)({ double t270176 = (2.4 * num(m3_111645)); f2028(c2_111647, x_111768, y_111769, Value(t270176), Value(d_111771), ({ const Value t270174 = get(e_111770, NM(186), SITE(177337)); ({ const Value t270175[] = {Value(function(w19469, "", 1, {}, 2))}; invoke(t270174, NM(16), SITE(177338), t270175, uint32_t(1)); }); }), Value(0.3)); });
}
}
}
}
}
if (less(lit8_111653, Value(0.04), 1)) {
for (Walk t270177(get(self, NM(766), SITE(177339))); t270177.next();) { const Value t270178 = listOf(t270177.now()); Value x_111773 = element(t270178, 0.0); Value y_111774 = element(t270178, 1.0); Value e_111775 = element(t270178, 2.0);
(void)({ double t270181 = ((num(get(e_111775, NM(61), SITE(177340))) * num(m3_111645)) * 1.1); double t270182 = ((num(get(e_111775, NM(61), SITE(177341))) * num(m3_111645)) * 0.7); Value t270183 = ({ const Value t270179 = get(e_111775, NM(186), SITE(177342)); ({ const Value t270180[] = {Value(function(w19470, "", 1, {}, 2))}; invoke(t270179, NM(16), SITE(177343), t270180, uint32_t(1)); }); }); f2028(c2_111647, x_111773, y_111774, Value(t270181), Value(t270182), t270183, Value((((0.34 * num(get(e_111775, NM(60), SITE(177344)))) * num(lit8_111653)) * 2.0))); });
}
}
return undefined;
}
// skin 164275
Value w19478(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value y02_111832 = c[0]; Value y12_111833 = c[1]; 
Value K2_111834 = get(self, NM(1195), SITE(177473)); const Value t270363 = K2_111834; needObject(t270363); Value c2_111835 = get(t270363, NM(186), SITE(177474)); Value box11_111836 = get(t270363, NM(476), SITE(177475)); Value right2_111837 = get(t270363, NM(595), SITE(177476)); Value s2_111838 = get(t270363, NM(103), SITE(177477)); Value k_111839 = get(t270363, NM(152), SITE(177478)); Value S44_111840 = get(t270363, NM(1902), SITE(177479)); Value here3_111841 = get(t270363, NM(501), SITE(177480));
if ((!truthy(get(S44_111840, NM(749), SITE(177481))) || less(get(here3_111841, NM(1385), SITE(177482)), Value(0.5), 1))) {
return undefined;
}
Value at19_111842 = listed({({ const Value t270364 = get(self, NM(57), SITE(177483)); !t270364.none() ? t270364 : add(y02_111832, Value(14.0)); }), ({ const Value t270365 = get(self, NM(450), SITE(177484)); !t270365.none() ? t270365 : add(y02_111832, Value(60.0)); })}); double a2_111845 = (num(s2_111838) - (({ Value t270366 = get(box11_111836, NM(4), SITE(177485)); (num(t270366) * num(get(K2_111834, NM(81), SITE(177486)))); }) / num(k_111839))); double b_111846 = (a2_111845 + (num(get(box11_111836, NM(4), SITE(177487))) / num(k_111839))); double n0_111847 = std::floor((a2_111845 / 50.0)); double n12_111848 = std::floor((b_111846 / 50.0)); bool old3_111849 = equal(get(S44_111840, NM(749), SITE(177488)), TX(913)); double thin4_111850 = (1.0 - (num(({ const Value t270367[] = {get(K2_111834, NM(296), SITE(177489)), Value(25.0), Value(70.0)}; call(G.ease_267, undefined, t270367, uint32_t(3)); })) * (old3_111849 ? 0.3 : 0.6))); Value by3_111851 = construct(global(NM(679), SITE(177490)), nullptr, uint32_t(0));
if (old3_111849) {
{
(void)({ const Value t270372 = ({ const Value t270368[] = {({ const Value t270369[] = {get(self, NM(1420), SITE(177491)), ({ const Value t270370 = self; ({ const Value t270371[] = {get(S44_111840, NM(891), SITE(177492))}; invoke(t270370, NM(3169), SITE(177493), t270371, uint32_t(1)); }); }), Value(0.92)}; call(G.mixc3_2555, undefined, t270369, uint32_t(3)); })}; call(G.css2_2554, undefined, t270368, uint32_t(1)); }); set(c2_111835, NM(27), t270372, SITE(177494)); t270372; });
(void)({ const Value t270373 = c2_111835; ({ const Value t270374[] = {get(box11_111836, NM(7), SITE(177495)), f19480(Value(3.25), at19_111842, y02_111832, y12_111833), get(box11_111836, NM(4), SITE(177496)), Value((num(y12_111833) - num(f19480(Value(3.25), at19_111842, y02_111832, y12_111833))))}; invoke(t270373, NM(46), SITE(177497), t270374, uint32_t(4)); }); });
}
}
{ double n3_111854 = n0_111847;
for (; (n3_111854 <= n12_111848); (n3_111854 = (n3_111854 + 1.0))) {
for (Walk t270376(({ const Value t270377 = self; ({ const Value t270378[] = {Value(n3_111854), S44_111840}; invoke(t270377, NM(539), SITE(177498), t270378, uint32_t(2)); }); })); t270376.next();) { Value q2_111855 = t270376.now();
{
if (truthy(({ const Value t270385 = ({ const Value t270382 = ({ const Value t270381 = ({ const Value t270380 = ({ const Value t270379 = get(q2_111855, NM(186), SITE(177499)); !truthy(t270379) ? t270379 : Value(less(element(element(get(q2_111855, NM(124), SITE(177500)), 0.0), 1.0), Value(0.0), 1)); }); !truthy(t270380) ? t270380 : Value(!old3_111849); }); !truthy(t270381) ? t270381 : Value(!truthy(get(S44_111840, NM(565), SITE(177501)))); }); truthy(t270382) ? t270382 : get(q2_111855, NM(1849), SITE(177502)); }); truthy(t270385) ? t270385 : ({ const Value t270384 = ({ const Value t270383 = get(q2_111855, NM(117), SITE(177503)); !truthy(t270383) ? t270383 : Value(old3_111849); }); !truthy(t270384) ? t270384 : Value(((num(get(q2_111855, NM(4), SITE(177504))) * num(k_111839)) < 0.9)); }); }))) {
continue;
}
if (truthy(({ const Value t270388 = ({ const Value t270387 = ({ const bool t270386 = old3_111849; !t270386 ? Value(t270386) : get(q2_111855, NM(124), SITE(177505)); }); !truthy(t270387) ? t270387 : get(q2_111855, NM(116), SITE(177506)); }); !truthy(t270388) ? t270388 : Value(!truthy(get(q2_111855, NM(211), SITE(177507)))); }))) {
{
(void)({ const double t270389 = 1.0; set(q2_111855, NM(211), Value(t270389), SITE(177508)); t270389; });
(void)({ const Value t270392 = ({ const Value t270390 = get(q2_111855, NM(116), SITE(177509)); ({ const Value t270391[] = {Value(function(w19481, "", 1, {}, 2))}; invoke(t270390, NM(16), SITE(177510), t270391, uint32_t(1)); }); }); set(q2_111855, NM(116), t270392, SITE(177511)); t270392; });
}
}
Value id_111856 = ({ const Value t270394 = q2_111855; Value t270393 = get(t270394, NM(80), SITE(177512)); if (!truthy(t270393)) { t270393 = ({ Value t270403 = ({ Value t270401 = ({ const Value t270400 = ({ const Value t270398 = ({ const Value t270397 = get(q2_111855, NM(186), SITE(177514)); truthy(t270397) ? t270397 : ({ const Value t270395 = get(q2_111855, NM(116), SITE(177515)); ({ const Value t270396[] = {Value(function(w19482, "", 1, {}, 2))}; invoke(t270395, NM(16), SITE(177516), t270396, uint32_t(1)); }); }); }); ({ const Value t270399[] = {get(global(NM(14), SITE(177517)), NM(15), SITE(177518))}; invoke(t270398, NM(16), SITE(177519), t270399, uint32_t(1)); }); }); invoke(t270400, NM(17), SITE(177520), nullptr, uint32_t(0)); }); add(t270401, Value(!!truthy(get(q2_111855, NM(186), SITE(177521))))); }); add(t270403, ({ const Value t270402 = get(q2_111855, NM(493), SITE(177522)); truthy(t270402) ? t270402 : TX(2); })); }); set(t270394, NM(80), t270393, SITE(177513)); } t270393; });
Value l_111857 = ({ const Value t270404 = by3_111851; ({ const Value t270405[] = {id_111856}; invoke(t270404, NM(75), SITE(177523), t270405, uint32_t(1)); }); });
if (!truthy(l_111857)) {
(void)({ const Value t270406 = by3_111851; ({ const Value t270407[] = {id_111856, (l_111857 = made(SHAPE(2690), {get(q2_111855, NM(116), SITE(177524)), get(q2_111855, NM(186), SITE(177525)), Value(array()), ({ const Value t270408 = get(q2_111855, NM(493), SITE(177526)); truthy(t270408) ? t270408 : Value(0.0); })}))}; invoke(t270406, NM(76), SITE(177527), t270407, uint32_t(2)); }); });
}
(void)({ const Value t270409 = get(l_111857, NM(117), SITE(177528)); ({ const Value t270410[] = {q2_111855}; invoke(t270409, NM(2), SITE(177529), t270410, uint32_t(1)); }); });
}
}
} }
for (Walk t270411((old3_111849 ? ({ const Value t270415 = ({ Arr* t270413 = array(1); spread(t270413, ({ const Value t270414 = by3_111851; invoke(t270414, NM(1411), SITE(177533), nullptr, uint32_t(0)); })); Value{t270413}; }); ({ const Value t270416[] = {Value(function(w19483, "", 2, {}, 2))}; invoke(t270415, NM(78), SITE(177534), t270416, uint32_t(1)); }); }) : ({ const Value t270417 = by3_111851; invoke(t270417, NM(1411), SITE(177535), nullptr, uint32_t(0)); }))); t270411.next();) { const Value t270412 = t270411.now(); needObject(t270412); Value f3_111862 = get(t270412, NM(116), SITE(177530)); Value l_111863 = get(t270412, NM(117), SITE(177531)); Value own9_111864 = get(t270412, NM(186), SITE(177532));
{
(void)({ const Value t270428 = (truthy(own9_111864) ? ({ const Value t270418[] = {({ const Value t270419[] = {get(self, NM(1420), SITE(177536)), ({ const Value t270420[] = {({ const Value t270421 = get(K2_111834, NM(207), SITE(177537)); ({ const Value t270422[] = {own9_111864}; invoke(t270421, NM(193), SITE(177538), t270422, uint32_t(1)); }); }), own9_111864, Value((0.2 * num(get(K2_111834, NM(66), SITE(177539)))))}; call(G.mixc3_2555, undefined, t270420, uint32_t(3)); }), Value(((old3_111849 ? 0.94 : 0.8) * thin4_111850))}; call(G.mixc3_2555, undefined, t270419, uint32_t(3)); })}; call(G.css2_2554, undefined, t270418, uint32_t(1)); }) : ({ const Value t270423[] = {({ const Value t270424[] = {get(self, NM(1420), SITE(177540)), ({ const Value t270425 = get(self, NM(1420), SITE(177541)); ({ const Value t270426[] = {Value(function(w19484, "", 2, {f3_111862}, 2))}; invoke(t270425, NM(16), SITE(177542), t270426, uint32_t(1)); }); }), Value((thin4_111850 * (truthy(({ const Value t270427 = get(element(l_111863, 0.0), NM(124), SITE(177543)); !truthy(t270427) ? t270427 : Value(!old3_111849); })) ? 0.7 : 1.0)))}; call(G.mixc3_2555, undefined, t270424, uint32_t(3)); })}; call(G.css2_2554, undefined, t270423, uint32_t(1)); })); set(c2_111835, NM(27), t270428, SITE(177544)); t270428; });
(void)({ const Value t270429 = c2_111835; invoke(t270429, NM(119), SITE(177545), nullptr, uint32_t(0)); });
for (Walk t270430(l_111863); t270430.next();) { Value q2_111867 = t270430.now();
{
if (truthy(get(q2_111867, NM(124), SITE(177546)))) {
{
if ((less(f19479(element(element(get(q2_111867, NM(124), SITE(177547)), 0.0), 0.0), box11_111836, K2_111834, s2_111838, k_111839), right2_111837, 1) || ({ Value t270431 = f19479(element(element(get(q2_111867, NM(124), SITE(177548)), 2.0), 0.0), box11_111836, K2_111834, s2_111838, k_111839); less(t270431, get(box11_111836, NM(7), SITE(177549)), 0); }))) {
continue;
}
if (equal(lengthOf(get(q2_111867, NM(124), SITE(177550)), SITE(177551)), Value(4.0))) {
{
const Value t270432 = listOf(get(q2_111867, NM(124), SITE(177552))); Value e_111868 = element(t270432, 0.0); Value g_111869 = element(t270432, 1.0); Value h4_111870 = element(t270432, 2.0); Value u_111871 = element(t270432, 3.0);
(void)({ const Value t270433[] = {c2_111835, f19479(element(e_111868, 0.0), box11_111836, K2_111834, s2_111838, k_111839), f19480(element(e_111868, 1.0), at19_111842, y02_111832, y12_111833), f19479(element(g_111869, 0.0), box11_111836, K2_111834, s2_111838, k_111839), f19480(element(g_111869, 1.0), at19_111842, y02_111832, y12_111833), f19479(element(h4_111870, 0.0), box11_111836, K2_111834, s2_111838, k_111839), f19480(element(h4_111870, 1.0), at19_111842, y02_111832, y12_111833), f19479(element(u_111871, 0.0), box11_111836, K2_111834, s2_111838, k_111839), f19480(element(u_111871, 1.0), at19_111842, y02_111832, y12_111833)}; call(G.four3_5426, undefined, t270433, uint32_t(9)); });
continue;
}
}
(void)({ const Value t270434 = get(q2_111867, NM(124), SITE(177553)); ({ const Value t270435[] = {Value(function(w19485, "", 2, {c2_111835, box11_111836, K2_111834, s2_111838, k_111839, at19_111842, y02_111832, y12_111833}, 2))}; invoke(t270434, NM(21), SITE(177554), t270435, uint32_t(1)); }); });
(void)({ const Value t270436 = c2_111835; invoke(t270436, NM(277), SITE(177555), nullptr, uint32_t(0)); });
}
} else {
{ double i_111874 = 1.0;
for (; ({ double t270438 = i_111874; less(Value(t270438), lengthOf(get(q2_111867, NM(117), SITE(177556)), SITE(177557)), 0); }); (i_111874 = (i_111874 + 1.0))) {
{
Value u_111875 = ({ Value t270439 = get(q2_111867, NM(117), SITE(177558)); element(t270439, (i_111874 - 1.0)); }); Value v_111876 = ({ Value t270440 = get(q2_111867, NM(117), SITE(177559)); element(t270440, i_111874); }); Value x02_111877 = f19479(element(u_111875, 0.0), box11_111836, K2_111834, s2_111838, k_111839); Value x12_111878 = f19479(element(v_111876, 0.0), box11_111836, K2_111834, s2_111838, k_111839);
if ((less(Value(Jmin(num(x02_111877), num(x12_111878))), right2_111837, 1) || less(Value(Jmax(num(x02_111877), num(x12_111878))), get(box11_111836, NM(7), SITE(177560)), 0))) {
continue;
}
bool up6_111879 = ({ double t270443 = std::fabs(({ Value t270441 = element(v_111876, 1.0); (num(t270441) - num(element(u_111875, 1.0))); })); (t270443 > std::fabs(({ Value t270442 = element(v_111876, 0.0); (num(t270442) - num(element(u_111875, 0.0))); }))); }); double w_111880 = (up6_111879 ? (Jmax(1.0, (num(get(q2_111867, NM(4), SITE(177561))) * num(k_111839))) / 2.0) : (Jmax(1.0, ((num(get(q2_111867, NM(4), SITE(177562))) * num(k_111839)) * 0.5)) / 2.0)); Value y2_111881 = (less(element(u_111875, 1.0), Value((-6.9)), 2) ? y02_111832 : f19480(element(u_111875, 1.0), at19_111842, y02_111832, y12_111833)); Value y3_111882 = ((less(element(v_111876, 1.0), Value(3.2), 3) && !old3_111849) ? y12_111833 : f19480(element(v_111876, 1.0), at19_111842, y02_111832, y12_111833));
if (up6_111879) {
(void)({ const Value t270444[] = {c2_111835, Value((num(x02_111877) - w_111880)), y2_111881, add(x02_111877, Value(w_111880)), y2_111881, add(x12_111878, Value(w_111880)), y3_111882, Value((num(x12_111878) - w_111880)), y3_111882}; call(G.four3_5426, undefined, t270444, uint32_t(9)); });
} else {
(void)({ const Value t270445[] = {c2_111835, x02_111877, Value((num(y2_111881) - w_111880)), x12_111878, Value((num(y3_111882) - w_111880)), x12_111878, add(y3_111882, Value(w_111880)), x02_111877, add(y2_111881, Value(w_111880))}; call(G.four3_5426, undefined, t270445, uint32_t(9)); });
}
}
} }
}
}
}
(void)({ const Value t270446 = c2_111835; invoke(t270446, NM(204), SITE(177563), nullptr, uint32_t(0)); });
}
}
if (truthy(get(S44_111840, NM(565), SITE(177564)))) {
{
Value y_111883 = f19480(Value(3.25), at19_111842, y02_111832, y12_111833); double t_111884 = Jmax(2.0, (0.09 * num(k_111839))); Value q2_111885 = listed({Value(186.0), Value(150.0), Value(54.0)});
(void)({ const Value t270450 = ({ const Value t270447[] = {({ const Value t270448 = get(K2_111834, NM(207), SITE(177565)); ({ const Value t270449[] = {listed({Value(70.0), Value(72.0), Value(72.0)})}; invoke(t270448, NM(193), SITE(177566), t270449, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t270447, uint32_t(1)); }); set(c2_111835, NM(27), t270450, SITE(177567)); t270450; });
(void)({ const Value t270451 = c2_111835; ({ const Value t270452[] = {get(box11_111836, NM(7), SITE(177568)), y_111883, get(box11_111836, NM(4), SITE(177569)), Value((num(y12_111833) - num(y_111883)))}; invoke(t270451, NM(46), SITE(177570), t270452, uint32_t(4)); }); });
(void)({ const Value t270457 = ({ const Value t270453[] = {({ const Value t270454[] = {({ const Value t270455 = get(K2_111834, NM(207), SITE(177571)); ({ const Value t270456[] = {q2_111885}; invoke(t270455, NM(193), SITE(177572), t270456, uint32_t(1)); }); }), q2_111885, Value((0.2 * num(get(K2_111834, NM(66), SITE(177573)))))}; call(G.mixc3_2555, undefined, t270454, uint32_t(3)); })}; call(G.css2_2554, undefined, t270453, uint32_t(1)); }); set(c2_111835, NM(27), t270457, SITE(177574)); t270457; });
(void)({ const Value t270458 = c2_111835; ({ const Value t270459[] = {get(box11_111836, NM(7), SITE(177575)), y_111883, get(box11_111836, NM(4), SITE(177576)), Value(t_111884)}; invoke(t270458, NM(46), SITE(177577), t270459, uint32_t(4)); }); });
(void)({ const Value t270464 = ({ const Value t270460[] = {({ const Value t270461 = get(K2_111834, NM(207), SITE(177578)); ({ const Value t270462[] = {({ const Value t270463[] = {q2_111885, Value(0.55)}; call(G.dim14_5424, undefined, t270463, uint32_t(2)); })}; invoke(t270461, NM(193), SITE(177579), t270462, uint32_t(1)); }); })}; call(G.css2_2554, undefined, t270460, uint32_t(1)); }); set(c2_111835, NM(27), t270464, SITE(177580)); t270464; });
(void)({ const Value t270465 = c2_111835; ({ const Value t270466[] = {get(box11_111836, NM(7), SITE(177581)), add(y_111883, Value(t_111884)), get(box11_111836, NM(4), SITE(177582)), Value((t_111884 * 0.7))}; invoke(t270465, NM(46), SITE(177583), t270466, uint32_t(4)); }); });
}
}
return undefined;
}
// clock3 164966
Value w19544(const Call& c) { (void)c;     Value t_112136 = c[0]; 
return (looseEqual(t_112136, null) ? TX(2920) : (less(t_112136, Value(60.0), 3) ? glue({Value(std::floor((num(t_112136) / 60.0))), TX(115), ({ const Value t270950 = ({ const Value t270948 = Value(Jmod(num(t_112136), 60.0)); ({ const Value t270949[] = {Value(1.0)}; invoke(t270948, NM(437), SITE(178004), t270949, uint32_t(1)); }); }); ({ const Value t270951[] = {Value(4.0), TX(10)}; invoke(t270950, NM(1194), SITE(178005), t270951, uint32_t(2)); }); })}) : ({ const Value t270952 = t_112136; ({ const Value t270953[] = {Value(1.0)}; invoke(t270952, NM(437), SITE(178006), t270953, uint32_t(1)); }); })));
}
// function 165007
Value w19547(const Call& c) { (void)c;   const Value q2_112137 = c.fn->held_()[0]; const Value x_112139 = c.fn->held_()[1];  Value b2_112142 = c[0]; 
return Value(less(Value(({ Value t270967 = get(b2_112142, NM(549), SITE(178018)); (num(t270967) - num(get(q2_112137, NM(486), SITE(178019)))); })), x_112139, 1));
}
// edge 165256
Value w19572(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_112240 = c[0]; Value d_112241 = c[1]; 
double z_112242 = (30.0 - num(get(self, NM(442), SITE(178378)))); double D11_112243 = std::fabs(num(d_112241)); double hi_112244 = (((D11_112243 > 74.0) && less(Value(D11_112243), get(G.STOP_1480, NM(123), SITE(178380)), 0)) ? (31.75 - ({ Value t271264 = ({ const Value t271263[] = {d_112241}; call(G.slip_1485, undefined, t271263, uint32_t(1)); }); (num(t271264) * num(get(G.YARD_2000, NM(794), SITE(178379)))); })) : 40.0); Value near15_112245 = ({ const Value t271265[] = {({ const Value t271266 = get(self, NM(4), SITE(178381)); ({ const Value t271267[] = {s2_112240}; invoke(t271266, NM(497), SITE(178382), t271267, uint32_t(1)); }); })}; call(G.nearOf_298, undefined, t271265, uint32_t(1)); }); double out10_112246 = (less(get(self, NM(442), SITE(178383)), Value(0.5), 0) ? 0.0 : ({ double t271269 = Jmin(((z_112242 + 0.85) - hi_112244), ((num(near15_112245) - z_112242) + 0.85)); Jmax(t271269, ((num(({ const Value t271268[] = {d_112241}; call(G.tarmac_2010, undefined, t271268, uint32_t(1)); })) - z_112242) + 0.85)); }));
(void)({ const Value t271271 = ({ const Value t271270[] = {Value((out10_112246 / 0.9)), Value(0.0), Value(1.0)}; call(G.clamp28_5461, undefined, t271270, uint32_t(3)); }); set(self, NM(1405), t271271, SITE(178384)); t271271; });
return undefined;
}
// rand2 165685
Value w19599(const Call& c) { (void)c;     Value n3_112387 = c[0]; 
double s2_112388 = (std::sin(((num(n3_112387) * 91.7) + 3.1)) * 43758.5453);
return Value((s2_112388 - std::floor(s2_112388)));
}
// knock 166211
Value w19642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value hard_112592 = c[0]; Value side8_112593 = c[1]; 
Value k_112594 = ({ const Value t272401[] = {hard_112592}; call(G.clamp31_5507, undefined, t272401, uint32_t(1)); }); Value t_112595 = get(self, NM(3845), SITE(179469));
(void)({ const Value t272402 = get(t_112595, NM(3851), SITE(179470)); ({ const Value t272403[] = {TX(3009), made(SHAPE(1209), {Value(117.0), Value(({ double t272404 = (num(side8_112593) * (truthy(get(t_112595, NM(2629), SITE(179471))) ? (-1.0) : 1.0)); (t272404 * (3.0 + (8.0 * num(k_112594)))); }))})}; invoke(t272402, NM(2528), SITE(179472), t272403, uint32_t(2)); }); });
(void)({ const Value t272405 = get(t_112595, NM(1452), SITE(179473)); ({ const Value t272406[] = {Value((1.0 + (2.0 * num(k_112594))))}; invoke(t272405, NM(1070), SITE(179474), t272406, uint32_t(1)); }); });
if (truthy(get(t_112595, NM(2186), SITE(179475)))) {
(void)({ const double t272407 = Jmax(0.3, num(k_112594)); set(get(t_112595, NM(2186), SITE(179476)), NM(1851), Value(t272407), SITE(179477)); t272407; });
}
return undefined;
}
// news 166874
Value w19695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const bool t273516 = ({ Value t273515 = get(get(self, NM(76), SITE(180601)), NM(693), SITE(180602)); equal(t273515, Value(G.LIVE2_2338)); }); !t273516 ? Value(t273516) : get(self, NM(2462), SITE(180603)); }))) {
{
Value w_112833 = get(self, NM(2462), SITE(180604));
(void)({ Value t273517 = get(w_112833, NM(1136), SITE(180605)); f2013(t273517, Value(function(w19696, "", 1, {w_112833}, 2)), undefined, undefined); });
}
}
return undefined;
}
// function 166993
Value w19713(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_112856 = c[0]; 
(void)({ const Value t273622 = null; set(self, NM(2954), t273622, SITE(180726)); t273622; });
if (!truthy(({ const Value t273623 = m3_112856; invoke(t273623, NM(3846), SITE(180727), nullptr, uint32_t(0)); }))) {
(void)({ const Value t273624 = G.CANNOT_255; set(self, NM(2592), t273624, SITE(180728)); t273624; });
} else {
if (truthy(get(self, NM(1849), SITE(180729)))) {
(void)({ const Value t273626 = ({ const Value t273625[] = {self}; construct(get(m3_112856, NM(3848), SITE(180730)), t273625, uint32_t(1)); }); set(self, NM(1595), t273626, SITE(180731)); t273626; });
}
}
return undefined;
}
// word 167403
Value w19745(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_113007 = c[0]; 
(void)({ const Value t274316 = get(t_113007, NM(1991), SITE(181532)); set(self, NM(4227), t274316, SITE(181533)); t274316; });
if (truthy(get(self, NM(2529), SITE(181534)))) {
return (truthy(({ Value t274320; t274320 = get(({ const Value t274321 = get(self, NM(4202), SITE(181537)); if (t274321.none()) goto L274319; get(t274321, NM(150), SITE(181538)); }), NM(639), SITE(181539)); L274319: t274320; })) ? ({ const Value t274317 = get(self, NM(4202), SITE(181535)); ({ const Value t274318[] = {G.U_21}; invoke(t274317, NM(1634), SITE(181536), t274318, uint32_t(1)); }); }) : null);
}
Value g_113008 = ({ const Value t274322 = self; ({ const Value t274323[] = {Value(function(w19746, "", 1, {}, 2))}; invoke(t274322, NM(1575), SITE(181540), t274323, uint32_t(1)); }); });
return (truthy(({ Value t274328; t274328 = ({ const Value t274329 = g_113008; if (t274329.none()) goto L274327; get(t274329, NM(177), SITE(181542)); }); L274327: t274328; })) ? g_113008 : ({ const Value t274326 = ({ const Value t274324 = self; ({ const Value t274325[] = {t_113007}; invoke(t274324, NM(4228), SITE(181541), t274325, uint32_t(1)); }); }); truthy(t274326) ? t274326 : g_113008; }));
}
// strip6 167606
Value w19765(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value prof_113104 = c.fn->held_()[0]; const Value x_113093 = c.fn->held_()[1]; const Value w_113095 = c.fn->held_()[2];  Value Y_113128 = c[0]; Value air_113129 = c[1]; 
return ({ const Value t274704 = prof_113104; !truthy(t274704) ? t274704 : ({ const Value t274702 = self; ({ const Value t274703[] = {x_113093, made(SHAPE(2233), {Value(0.0), Y_113128, w_113095, (less(prof_113104, Value(30.0), 0) ? prof_113104 : Value(62.0))}), get(self, NM(500), SITE(182083)), made(SHAPE(342), {air_113129})}; invoke(t274702, NM(4240), SITE(182084), t274703, uint32_t(4)); }); }); });
}
// function 168649
Value w19886(const Call& c) { (void)c;     Value q2_113644 = c[0]; 
return Value(equal(element(q2_113644, 0.0), TX(2743)));
}
// app 169305
Value w19950(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Value t277003; t277003 = ({ const Value t277005 = ({ const Value t277004 = get(global(NM(421), SITE(184342)), NM(2798), SITE(184343)); if (t277004.none()) goto L277002; get(t277004, NM(2799), SITE(184344)); }); if (t277005.none()) goto L277002; get(t277005, NM(4287), SITE(184345)); }); L277002: t277003; });
}
// function 170110
Value w19996(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_114185 = c.fn->held_()[0]; Box* n3_114186 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
return ({ const Value t277991[] = {seed2_114185, Value(513.0), (n3_114186->v = Value((num(n3_114186->v) + 1.0)))}; call(G.hash_268, undefined, t277991, uint32_t(3)); });
}
// lines 171226
Value w20078(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(15037)}), listed({TX(3495), TX(15038), TX(15039)}), listed({TX(14952), TX(15040), TX(15041)}), listed({TX(3495), TX(15042), TX(15043)}), listed({TX(3160), TX(15044), TX(15045)}), listed({TX(3495), TX(15046), TX(6779)}), listed({TX(2), TX(15047)}), listed({TX(3495), TX(15048), TX(15049)}), listed({TX(3495), TX(15050), TX(15039)})});
}
// log 171270
Value w20090(const Call& c) { (void)c;     Value x_114414 = c[0]; Value k_114415 = c[1]; 
return glue({TX(15089), (equal(k_114415, TX(15079)) ? TX(15090) : TX(15091))});
}
// none 171646
Value w20212(const Call& c) { (void)c;     Value x_114523 = c[0]; 
(void)({ const Value t278598 = TX(3058); set(get(x_114523, NM(116), SITE(186161)), NM(142), t278598, SITE(186162)); t278598; });
return TX(15565);
}
// ask 171766
Value w20233(const Call& c) { (void)c;      
return listed({TX(15665), listed({listed({TX(2385), TX(15666), TX(15667)}), listed({TX(5041), TX(15668), TX(15669)})})});
}
// ask 171818
Value w20249(const Call& c) { (void)c;     Value x_114564 = c[0]; 
return (truthy(get(get(x_114564, NM(116), SITE(186237)), NM(1898), SITE(186238))) ? listed({TX(15727), listed({listed({TX(15728), TX(15729), TX(15730)}), listed({TX(3142), TX(15731), TX(15168)})})}) : null);
}
// tease 171885
Value w20268(const Call& c) { (void)c;     Value x_114589 = c[0]; 
return (equal(get(get(get(x_114589, NM(103), SITE(186298)), NM(2197), SITE(186299)), NM(101), SITE(186300)), TX(3238)) ? TX(15807) : (equal(get(get(get(x_114589, NM(103), SITE(186295)), NM(2197), SITE(186296)), NM(101), SITE(186297)), TX(3239)) ? TX(15808) : TX(15809)));
}
// function 171989
Value w20303(const Call& c) { (void)c;     Value x_114615 = c[0]; 
return get(get(x_114615, NM(116), SITE(186340)), NM(2218), SITE(186341));
}
// r3 172497
Value w20342(const Call& c) { (void)c;     Value x_114661 = c[0]; 
return Value((Jround((num(x_114661) * 1000.0)) / 1000.0));
}
// faultOf 172667
Value w20377(const Call& c) { Globals& G = *now_; (void)c;     Value f3_114731 = c[0]; Value i_114732 = c[1]; 
return ({ const Value t278822[] = {element(G.FAULTS_5742, f3_114731), i_114732}; call(G.worded_5751, undefined, t278822, uint32_t(2)); });
}
// function 172767
Value w20393(const Call& c) { Globals& G = *now_; (void)c;     const Value t278860 = listOf(c[0]); Value k_114756 = element(t278860, 0.0); Value v_114757 = element(t278860, 1.0); 
return glue({({ const Value t278861[] = {k_114756}; call(G.cap3_5783, undefined, t278861, uint32_t(1)); }), TX(67), ({ const Value t278862[] = {v_114757}; call(G.plus_5788, undefined, t278862, uint32_t(1)); })});
}
// mid6 172872
Value f20423(Value l2_114825) { 
return ({ Value t278987 = ({ const Value t278985 = ({ Arr* t278984 = array(1); spread(t278984, l2_114825); Value{t278984}; }); ({ const Value t278986[] = {Value(function(w20424, "", 2, {}, 2))}; invoke(t278985, NM(78), SITE(186580), t278986, uint32_t(1)); }); }); element(t278987, std::floor(((num(lengthOf(l2_114825, SITE(186581))) - 1.0) / 2.0))); });
}
// isRival 172940
Value w20439(const Call& c) { Globals& G = *now_; (void)c;     Value id_114857 = c[0]; 
return Value(!!truthy(element(G.RIVALS_5773, id_114857)));
}
// tier 173280
Value w20502(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114954 = c[0]; 
return Value((truthy(({ const Value t279245 = ({ const Value t279244 = ({ const Value t279243 = get(get(s2_114954, NM(2280), SITE(186763)), NM(2337), SITE(186764)); truthy(t279243) ? t279243 : get(get(s2_114954, NM(2280), SITE(186765)), NM(2969), SITE(186766)); }); truthy(t279244) ? t279244 : get(get(s2_114954, NM(2280), SITE(186767)), NM(137), SITE(186768)); }); truthy(t279245) ? t279245 : Value(less(get(s2_114954, NM(91), SITE(186769)), Value(72.0), 3)); })) ? 3.0 : (truthy(({ const Value t279242 = ({ const Value t279241 = ({ const Value t279240 = ({ const Value t279239 = get(get(s2_114954, NM(2280), SITE(186754)), NM(1894), SITE(186755)); truthy(t279239) ? t279239 : get(get(s2_114954, NM(2280), SITE(186756)), NM(1816), SITE(186757)); }); truthy(t279240) ? t279240 : get(get(s2_114954, NM(2280), SITE(186758)), NM(1739), SITE(186759)); }); truthy(t279241) ? t279241 : get(get(s2_114954, NM(2280), SITE(186760)), NM(34), SITE(186761)); }); truthy(t279242) ? t279242 : Value(less(get(s2_114954, NM(91), SITE(186762)), Value(40.0), 3)); })) ? 2.0 : (truthy(({ const Value t279238 = ({ const Value t279235[] = {({ const Value t279236 = global(NM(50), SITE(186750)); ({ const Value t279237[] = {get(s2_114954, NM(2280), SITE(186751))}; invoke(t279236, NM(1411), SITE(186752), t279237, uint32_t(1)); }); })}; call(G.sum3_5708, undefined, t279235, uint32_t(1)); }); truthy(t279238) ? t279238 : Value(less(get(s2_114954, NM(91), SITE(186753)), Value(18.0), 3)); })) ? 1.0 : 0.0))));
}
// function 173456
Value w20583(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115024 = c.fn->held_()[0];  Value c2_115025 = c[0]; 
return ({ const Value t279358 = ({ const Value t279355[] = {s2_115024, c2_115025}; call(G.fit2_5888, undefined, t279355, uint32_t(2)); }); !truthy(t279358) ? t279358 : ({ const Value t279356 = get(c2_115025, NM(2132), SITE(186864)); ({ const Value t279357[] = {Value(function(w20584, "", 1, {}, 2))}; invoke(t279356, NM(73), SITE(186865), t279357, uint32_t(1)); }); }); });
}
// function 173456
Value w20584(const Call& c) { (void)c;     Value x_115026 = c[0]; 
return Value(!truthy(get(x_115026, NM(817), SITE(186866))));
}
// evening 173573
Value w20603(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115046 = c[0]; Value t279387 = c[1]; if (t279387.undef()) t279387 = Value(1.0); Value n3_115047 = t279387; 
(void)({ const Value t279388[] = {Value(less(get(s2_115046, NM(2173), SITE(186890)), n3_115047, 3)), TX(3199)}; call(G.need2_5896, undefined, t279388, uint32_t(2)); });
(void)({ const Value t279389 = s2_115046; const Value t279391 = get(t279389, NM(2173), SITE(186891)); const double t279392 = (num(t279391) - num(n3_115047)); set(t279389, NM(2173), Value(t279392), SITE(186892)); t279392; });
(void)({ const Value t279393 = G.TALE_5978; ({ const Value t279394[] = {s2_115046}; invoke(t279393, NM(2183), SITE(186893), t279394, uint32_t(1)); }); });
return undefined;
}
// part 173891
Value w20648(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115186 = c[0]; Value id_115187 = c[1]; Value k_115188 = c[2]; 
(void)({ const Value t279920[] = {s2_115186}; call(G.free2_5897, undefined, t279920, uint32_t(1)); });
(void)({ const Value t279921[] = {Value(!truthy(({ Value t279923; t279923 = ({ const Value t279925 = ({ const Value t279924[] = {s2_115186, id_115187}; call(G.own8_5824, undefined, t279924, uint32_t(2)); }); if (t279925.none()) goto L279922; get(t279925, NM(2146), SITE(187282)); }); L279922: t279923; }))), TX(16084)}; call(G.need2_5896, undefined, t279921, uint32_t(2)); });
Value c2_115189 = ({ const Value t279926[] = {s2_115186, id_115187}; call(G.own8_5824, undefined, t279926, uint32_t(2)); }); Value p_115190 = ({ const Value t279927 = element(G.PARTS2_5901, k_115188); ({ const Value t279928[] = {({ Value t279930; t279930 = ({ const Value t279931 = c2_115189; if (t279931.none()) goto L279929; get(t279931, NM(495), SITE(187283)); }); L279929: t279930; })}; invoke(t279927, NM(743), SITE(187284), t279928, uint32_t(1)); }); });
(void)({ const Value t279932[] = {({ const Value t279936 = ({ const Value t279933 = c2_115189; !truthy(t279933) ? t279933 : Value(!truthy(element(get(c2_115189, NM(798), SITE(187285)), k_115188))); }); !truthy(t279936) ? t279936 : ({ const Value t279934 = element(G.PARTS2_5901, k_115188); ({ const Value t279935[] = {get(c2_115189, NM(495), SITE(187286))}; invoke(t279934, NM(3006), SITE(187287), t279935, uint32_t(1)); }); }); }), TX(16070)}; call(G.need2_5896, undefined, t279932, uint32_t(2)); });
(void)({ const Value t279937[] = {s2_115186, p_115190}; call(G.cash_5899, undefined, t279937, uint32_t(2)); });
(void)f5767(s2_115186, Value((-num(p_115190))), TX(3193));
(void)({ const double t279938 = 1.0; put(get(c2_115189, NM(798), SITE(187288)), k_115188, Value(t279938)); t279938; });
if (equal(k_115188, TX(4820))) {
(void)({ const double t279939 = 5.0; set(c2_115189, NM(908), Value(t279939), SITE(187289)); t279939; });
}
return undefined;
}
// repay 173979
Value w20657(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115223 = c[0]; Value v_115224 = c[1]; 
(void)({ const Value t280070[] = {s2_115223}; call(G.free2_5897, undefined, t280070, uint32_t(1)); });
(void)({ const Value t280071[] = {get(s2_115223, NM(2175), SITE(187350)), TX(16103)}; call(G.need2_5896, undefined, t280071, uint32_t(2)); });
(void)(v_115224 = Value(({ double t280072 = num(v_115224); Jmin(t280072, std::ceil(num(get(get(s2_115223, NM(2175), SITE(187351)), NM(12), SITE(187352))))); })));
(void)({ const Value t280073[] = {s2_115223, v_115224}; call(G.cash_5899, undefined, t280073, uint32_t(2)); });
(void)f5767(s2_115223, Value((-num(v_115224))), TX(3353));
(void)({ const Value t280074 = get(s2_115223, NM(2175), SITE(187353)); const Value t280076 = get(t280074, NM(12), SITE(187354)); const double t280077 = (num(t280076) - num(v_115224)); set(t280074, NM(12), Value(t280077), SITE(187355)); t280077; });
if (less(get(get(s2_115223, NM(2175), SITE(187356)), NM(12), SITE(187357)), Value(0.0), 2)) {
{
(void)({ const Value t280078 = null; set(s2_115223, NM(2175), t280078, SITE(187358)); t280078; });
(void)({ const Value t280079[] = {s2_115223, TX(16104), TX(3061)}; call(G.note_5786, undefined, t280079, uint32_t(3)); });
}
}
return undefined;
}
// tripFuel 174543
Value w20735(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115393 = c[0]; Value car3_115394 = c[1]; 
return (!equal(get(q2_115393, NM(576), SITE(187896)), TX(3235)) ? Value(0.0) : ({ const Value t280708 = ({ Value t280707 = made(SHAPE(2835), {Value(40.0), Value(35.0), Value(5.0)}); element(t280707, get(({ Value t280706 = G.CARS6_5720; element(t280706, get(car3_115394, NM(495), SITE(187894))); }), NM(83), SITE(187895))); }); truthy(t280708) ? t280708 : Value(10.0); }));
}
// clampDial 174880
Value w20744(const Call& c) { Globals& G = *now_; (void)c;     Value e_115415 = c[0]; Value v_115416 = c[1]; 
Value c2_115417 = ({ Value t280743 = G.CLASSES_5756; element(t280743, get(e_115415, NM(2295), SITE(187925))); });
return ({ const Value t280744[] = {(truthy(({ const Value t280746 = c2_115417; !truthy(t280746) ? t280746 : Value(equal(get(e_115415, NM(1450), SITE(187928)), Value(2.0))); })) ? ({ const Value t280745[] = {v_115416, get(c2_115417, NM(319), SITE(187926)), get(c2_115417, NM(320), SITE(187927))}; call(G.clamp40_5705, undefined, t280745, uint32_t(3)); }) : v_115416)}; call(G.r2_5706, undefined, t280744, uint32_t(1)); });
}
// function 175450
Value w20762(const Call& c) { (void)c;     Value c2_115457 = c[0]; 
return get(c2_115457, NM(495), SITE(187998));
}
// function 175649
Value w20851(const Call& c) { Globals& G = *now_; (void)c;     Value k2_115650 = c[0]; 
return ({ const Value t281895[] = {get(element(G.GEAR_5825, k2_115650), NM(91), SITE(189073)), listed({TX(2784), k2_115650}), made(SHAPE(2853), {get(element(G.GEAR_5825, k2_115650), NM(743), SITE(189074)), ({ const Value t281896 = get(element(G.GEAR_5825, k2_115650), NM(2173), SITE(189075)); truthy(t281896) ? t281896 : Value(0.0); }), glue({TX(16352), get(element(G.GEAR_5825, k2_115650), NM(2292), SITE(189076)), TX(2883)})})}; call(G.ch_5966, undefined, t281895, uint32_t(3)); });
}
// function 175665
Value w20863(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_115637 = c.fn->held_()[0];  Value t_115666 = c[0]; 
return ({ const Value t281915[] = {({ const Value t281916[] = {get(c2_115637, NM(495), SITE(189118)), t_115666}; call(G.tyreName_5740, undefined, t281916, uint32_t(2)); }), listed({TX(3302), get(c2_115637, NM(80), SITE(189119)), t_115666}), made(SHAPE(2883), {({ const Value t281917[] = {get(c2_115637, NM(495), SITE(189120)), t_115666, get(get(c2_115637, NM(798), SITE(189121)), NM(62), SITE(189122))}; call(G.tyrePrice_5902, undefined, t281917, uint32_t(3)); }), glue({get(element(G.TYRES2_5739, t_115666), NM(742), SITE(189123)), TX(16582), get(element(G.TYRES2_5739, t_115666), NM(1083), SITE(189124)), TX(16583)})})}; call(G.ch_5966, undefined, t281915, uint32_t(3)); });
}
// way 175842
Value w20958(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_115829 = c[0]; const Value t282370 = c[1]; needObject(t282370); Value began_115830 = get(t282370, NM(3056), SITE(189618)); Value held6_115831 = get(t282370, NM(1567), SITE(189619)); Value done2_115832 = get(t282370, NM(1072), SITE(189620)); 
const Value t282371 = get(self, NM(3851), SITE(189621)); needObject(t282371); Value S44_115833 = get(t282371, NM(846), SITE(189622)); Value l_115834 = ({ const Value t282373 = ({ Value t282372 = G.LEVELS3_4795; element(t282372, get(run9_115829, NM(702), SITE(189623))); }); truthy(t282373) ? t282373 : element(G.LEVELS3_4795, 1.0); });
(void)({ const Value t282374 = self; ({ const Value t282375[] = {made(SHAPE(2906), {Value(true), made(SHAPE(1224), {get(run9_115829, NM(702), SITE(189624))}), get(run9_115829, NM(91), SITE(189625)), get(run9_115829, NM(1137), SITE(189626)), began_115830, held6_115831, done2_115832, Value(2.0), Value(84.0)})}; invoke(t282374, NM(137), SITE(189627), t282375, uint32_t(1)); }); });
(void)({ const Value t282376 = get(run9_115829, NM(702), SITE(189628)); set(S44_115833, NM(702), t282376, SITE(189629)); t282376; });
(void)({ const Value t282383 = ({ Obj* t282377 = object(7); copyInto(t282377, get(l_115834, NM(76), SITE(189630))); t282377->put(NM(63), get(get(S44_115833, NM(2537), SITE(189631)), NM(63), SITE(189632))); t282377->put(NM(189), get(get(S44_115833, NM(2537), SITE(189633)), NM(189), SITE(189634))); copyInto(t282377, ({ const Value t282378 = global(NM(50), SITE(189635)); ({ const Value t282379[] = {({ const Value t282380 = G.TASTE_4794; ({ const Value t282381[] = {Value(function(w20959, "", 1, {S44_115833}, 2))}; invoke(t282380, NM(16), SITE(189636), t282381, uint32_t(1)); }); })}; invoke(t282378, NM(1380), SITE(189637), t282379, uint32_t(1)); }); })); t282377->put(NM(476), ({ const Value t282382 = get(S44_115833, NM(2572), SITE(189638)); truthy(t282382) ? t282382 : get(get(l_115834, NM(76), SITE(189639)), NM(476), SITE(189640)); })); t282377->put(NM(2538), Value(2.0)); t282377->put(NM(2346), Value(1.0)); Value{t282377}; }); set(S44_115833, NM(2537), t282383, SITE(189641)); t282383; });
(void)({ const Value t282384 = TX(2); set(S44_115833, NM(1221), t282384, SITE(189642)); t282384; });
if (!truthy(({ const Value t282385 = get(self, NM(3851), SITE(189643)); ({ const Value t282386[] = {made(SHAPE(2907), {get(run9_115829, NM(80), SITE(189644)), get(run9_115829, NM(702), SITE(189645)), lengthOf(get(get(run9_115829, NM(1139), SITE(189646)), NM(2589), SITE(189647)), SITE(189648)), get(run9_115829, NM(1139), SITE(189649))})}; invoke(t282385, NM(2529), SITE(189650), t282386, uint32_t(1)); }); }))) {
{
(void)({ const bool t282387 = true; set(get(S44_115833, NM(680), SITE(189651)), NM(143), Value(t282387), SITE(189652)); t282387; });
(void)({ const Value t282388 = self; invoke(t282388, NM(40), SITE(189653), nullptr, uint32_t(0)); });
return Value(false);
}
}
(void)({ const bool t282389 = true; set(get(S44_115833, NM(680), SITE(189654)), NM(220), Value(t282389), SITE(189655)); t282389; });
(void)({ Value t282391 = get(S44_115833, NM(680), SITE(189658)); ({ const Value t282390 = get(get(run9_115829, NM(1139), SITE(189656)), NM(2589), SITE(189657)); set(t282391, NM(2589), t282390, SITE(189659)); t282390; }); });
return Value(true);
}
// function 177301
Value w21122(const Call& c) { (void)c;   const Value c2_116270 = c.fn->held_()[0];  Value p_116271 = c[0]; 
(void)({ const Value t283637 = p_116271; ({ const Value t283638[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.13), TX(1938), Value(1.0), Value(0.02)}; invoke(t283637, NM(61), SITE(191113), t283638, uint32_t(7)); }); });
(void)({ const Value t283639 = p_116271; ({ const Value t283640[] = {listed({listed({Value(0.07), Value(0.03)}), listed({Value(0.19), Value(0.16)})}), TX(1938), Value(0.02)}; invoke(t283639, NM(570), SITE(191114), t283640, uint32_t(3)); }); });
double u_116272 = Jmod(num(get(c2_116270, NM(174), SITE(191115))), 6.0);
if ((u_116272 < 0.5)) {
(void)({ const Value t283641 = p_116271; ({ const Value t283642[] = {Value(0.2), Value((0.15 - ((u_116272 * u_116272) * 0.6))), Value(0.006), Value(0.01), TX(4037), Value(0.0)}; invoke(t283641, NM(549), SITE(191116), t283642, uint32_t(6)); }); });
}
return undefined;
}
// backs2 177357
Value w21129(const Call& c) { Globals& G = *now_; (void)c;     Value a2_116286 = c[0]; Value b_116287 = c[1]; 
Value l_116288 = Value(array());
{ Value q2_116289 = a2_116286;
for (; less(add(q2_116289, Value(0.3)), b_116287, 2); (void)(q2_116289 = ({ Value t283662 = q2_116289; add(t283662, Value(G.TICK2_6029)); }))) {
(void)({ const Value t283664 = l_116288; ({ const Value t283665[] = {q2_116289}; invoke(t283664, NM(2), SITE(191125), t283665, uint32_t(1)); }); });
} }
return l_116288;
}
// stove 177691
Value w21199(const Call& c) { Globals& G = *now_; (void)c;     Value p_116381 = c[0]; Value t_116382 = c[1]; Value t283850 = c[2]; if (t283850.undef()) t283850 = Value(object()); Value s2_116383 = t283850; 
double f3_116384 = (0.7 + ({ double t283851 = (0.3 * std::sin((num(t_116382) * 7.0))); (t283851 * std::sin((num(t_116382) * 4.3))); }));
(void)({ const Value t283852 = p_116381; ({ const Value t283853[] = {Value(0.21), Value(0.3), Value(0.55)}; invoke(t283852, NM(239), SITE(191258), t283853, uint32_t(3)); }); });
for (Walk t283854(listed({Value(0.07), Value(0.35)})); t283854.next();) { Value a2_116385 = t283854.now();
(void)({ const Value t283855 = p_116381; ({ const Value t283856[] = {listed({listed({a2_116385, Value(0.0)}), listed({add(a2_116385, Value((less(a2_116385, Value(0.2), 0) ? 0.03 : (-0.03)))), Value(0.1)})}), G.IRON_6072, Value(0.035)}; invoke(t283855, NM(117), SITE(191259), t283856, uint32_t(3)); }); });
}
(void)({ const Value t283857 = p_116381; ({ const Value t283858[] = {Value(0.05), Value(0.09), Value(0.32), Value(0.06), G.IRON_6072}; invoke(t283857, NM(61), SITE(191260), t283858, uint32_t(5)); }); });
(void)({ const Value t283859 = p_116381; ({ const Value t283860[] = {TX(16829), ({ const Value t283861 = p_116381; ({ const Value t283862[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(16830)}), listed({Value(0.35), TX(16831)}), listed({Value(1.0), TX(5597)})}; invoke(t283861, NM(127), SITE(191261), t283862, uint32_t(7)); }); })}; invoke(t283859, NM(550), SITE(191262), t283860, uint32_t(2)); }); });
(void)({ const Value t283863 = p_116381; ({ const Value t283864[] = {Value(0.03), Value(0.6), Value(0.36), Value(0.04), TX(16832)}; invoke(t283863, NM(61), SITE(191263), t283864, uint32_t(5)); }); });
(void)({ const Value t283865 = p_116381; ({ const Value t283866[] = {Value(0.06), Value(0.64), Value(0.3), Value(0.1), TX(5789)}; invoke(t283865, NM(61), SITE(191264), t283866, uint32_t(5)); }); });
(void)({ const Value t283867 = p_116381; ({ const Value t283868[] = {Value(0.0), Value(0.7), Value(0.42), Value(0.04), TX(16833)}; invoke(t283867, NM(61), SITE(191265), t283868, uint32_t(5)); }); });
(void)({ const Value t283869 = p_116381; ({ const Value t283870[] = {Value(0.13), Value(0.27), Value(0.16), Value(0.17), TX(16834), Value(1.0), Value(0.02)}; invoke(t283869, NM(61), SITE(191266), t283870, uint32_t(7)); }); });
{ double n3_116386 = 0.0;
for (; (n3_116386 < 4.0); (n3_116386 = (n3_116386 + 1.0))) {
(void)({ const Value t283872 = p_116381; ({ const Value t283873[] = {Value((0.145 + (n3_116386 * 0.034))), Value(0.29), Value(0.022), Value(0.13), glue({TX(348), Value(double(i32((130.0 + (60.0 * f3_116384))) | i32(0.0))), TX(16835), Value((0.6 + (0.4 * f3_116384))), TX(22)}), Value(0.0)}; invoke(t283872, NM(61), SITE(191267), t283873, uint32_t(6)); }); });
} }
(void)({ const Value t283874 = p_116381; ({ const Value t283875[] = {Value(0.31), Value(0.35), Value(0.012), G.BRASS_6069}; invoke(t283874, NM(171), SITE(191268), t283875, uint32_t(4)); }); });
(void)({ const Value t283876 = p_116381; ({ const Value t283877[] = {listed({listed({Value(0.1), Value(0.54)}), listed({Value(0.32), Value(0.54)})}), TX(4366), Value(0.008)}; invoke(t283876, NM(117), SITE(191269), t283877, uint32_t(3)); }); });
(void)({ const Value t283878 = p_116381; ({ const Value t283879[] = {Value(0.21), Value(0.34), Value(0.5), listed({Value(255.0), Value(140.0), Value(60.0)}), Value((0.26 * f3_116384))}; invoke(t283878, NM(524), SITE(191270), t283879, uint32_t(5)); }); });
return undefined;
}
// function 178124
Value w21232(const Call& c) { Globals& G = *now_; (void)c;   const Value b_116492 = c.fn->held_()[0]; const Value u_116493 = c.fn->held_()[1];  Value q2_116494 = c[0]; Value i_116495 = c[1]; 
return Value(double(i32(num(({ const Value t284193[] = {q2_116494, element(b_116492, i_116495), u_116493}; call(G.mix21_6054, undefined, t284193, uint32_t(3)); }))) | i32(0.0)));
}
// hand7 178196
Value f21239(double u_116517, double l_116518, double w_116519, Value p_116512) { Globals& G = *now_; 
return ({ const Value t284257 = p_116512; ({ const Value t284258[] = {listed({listed({Value(0.21), Value(0.51)}), listed({Value((0.21 + (std::sin((u_116517 * num(G.TAU73_6052))) * l_116518))), Value((0.51 + (std::cos((u_116517 * num(G.TAU73_6052))) * l_116518)))})}), G.INK11_6056, Value(w_116519)}; invoke(t284257, NM(117), SITE(191487), t284258, uint32_t(3)); }); });
}
// function 178283
Value w21265(const Call& c) { (void)c;     Value c2_116568 = c[0]; 
double u_116569 = (0.5 + (0.5 * std::sin((num(get(c2_116568, NM(174), SITE(191611))) * 0.23)))); Value q2_116570 = get(get(get(c2_116568, NM(876), SITE(191612)), NM(81), SITE(191613)), NM(2213), SITE(191614));
(void)({ const Value t284379 = get(c2_116568, NM(124), SITE(191615)); ({ const Value t284380[] = {({ const Value t284381 = c2_116568; ({ const Value t284382[] = {add(get(q2_116570, NM(7), SITE(191616)), Value(0.93))}; invoke(t284381, NM(477), SITE(191617), t284382, uint32_t(1)); }); }), Value(({ Value t284383 = get(get(c2_116568, NM(789), SITE(191618)), NM(481), SITE(191619)); (num(t284383) - (2.95 * num(get(get(c2_116568, NM(789), SITE(191620)), NM(152), SITE(191621))))); })), Value(function(w21266, "", 1, {Value(u_116569)}, 2))}; invoke(t284379, NM(81), SITE(191622), t284380, uint32_t(3)); }); });
return undefined;
}
// function 179883
Value w21501(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117063 = c[0]; 
Value d_117064 = ({ const Value t285724[] = {({ const Value t285725 = get(get(c2_117063, NM(103), SITE(192619)), NM(488), SITE(192620)); !t285725.none() ? t285725 : Value(14.0); })}; call(G.dayOf4_5995, undefined, t285724, uint32_t(1)); }); Value x_117065 = get(c2_117063, NM(7), SITE(192621)); Value a2_117066 = ({ const Value t285726 = c2_117063; ({ const Value t285727[] = {get(get(c2_117063, NM(876), SITE(192622)), NM(12), SITE(192623))}; invoke(t285726, NM(477), SITE(192624), t285727, uint32_t(1)); }); }); Value k_117067 = get(get(c2_117063, NM(789), SITE(192625)), NM(152), SITE(192626));
(void)({ const Value t285728 = glue({TX(17082), Value((0.16 * num(d_117064))), TX(22)}); set(x_117065, NM(27), t285728, SITE(192627)); t285728; });
(void)({ const Value t285729 = x_117065; invoke(t285729, NM(119), SITE(192628), nullptr, uint32_t(0)); });
(void)({ const Value t285730 = x_117065; ({ const Value t285731[] = {Value((num(a2_117066) - 2.0)), Value(({ Value t285732 = get(get(c2_117063, NM(789), SITE(192629)), NM(8), SITE(192630)); (num(t285732) - (1.9 * num(k_117067))); }))}; invoke(t285730, NM(326), SITE(192631), t285731, uint32_t(2)); }); });
(void)({ const Value t285733 = x_117065; ({ const Value t285734[] = {add(a2_117066, Value((0.7 * num(k_117067)))), get(get(c2_117063, NM(789), SITE(192632)), NM(8), SITE(192633))}; invoke(t285733, NM(276), SITE(192634), t285734, uint32_t(2)); }); });
(void)({ const Value t285735 = x_117065; ({ const Value t285736[] = {Value((num(a2_117066) - 2.0)), get(get(c2_117063, NM(789), SITE(192635)), NM(8), SITE(192636))}; invoke(t285735, NM(276), SITE(192637), t285736, uint32_t(2)); }); });
(void)({ const Value t285737 = x_117065; invoke(t285737, NM(277), SITE(192638), nullptr, uint32_t(0)); });
(void)({ const Value t285738 = x_117065; invoke(t285738, NM(204), SITE(192639), nullptr, uint32_t(0)); });
return undefined;
}
// rest 180182
Value w21570(const Call& c) { (void)c;      
return Value(0.0);
}
// still 180504
Value w21609(const Call& c) { Globals& G = *now_; (void)c;     Value x_117322 = c[0]; Value V5_117323 = c[1]; Value P15_117324 = c[2]; Value s2_117325 = c[3]; 
const Value t286536 = V5_117323; needObject(t286536); Value k_117326 = get(t286536, NM(152), SITE(193156)); Value X_117327 = get(t286536, NM(477), SITE(193157)); Value g_117328 = get(t286536, NM(8), SITE(193158)); Value w_117329 = get(t286536, NM(4), SITE(193159)); Value h4_117330 = get(t286536, NM(140), SITE(193160)); Value B14_117331 = get(V5_117323, NM(481), SITE(193161)); Value R6_117332 = ({ const Value t286537[] = {Value(31.0)}; call(G.rng6_6197, undefined, t286537, uint32_t(1)); }); Value p_117333 = ({ const Value t286538[] = {x_117322, k_117326}; construct(G.Pen2_2405, t286538, uint32_t(2)); }); double L5_117334 = (num(w_117329) / num(k_117326));
Value G22_117335 = ({ const Value t286539 = x_117322; ({ const Value t286540[] = {Value(0.0), Value(0.0), Value(0.0), B14_117331}; invoke(t286539, NM(301), SITE(193162), t286540, uint32_t(4)); }); });
(void)({ const Value t286541 = G22_117335; ({ const Value t286542[] = {Value(0.0), TX(17167)}; invoke(t286541, NM(45), SITE(193163), t286542, uint32_t(2)); }); });
(void)({ const Value t286543 = G22_117335; ({ const Value t286544[] = {Value(1.0), TX(17168)}; invoke(t286543, NM(45), SITE(193164), t286544, uint32_t(2)); }); });
(void)({ const Value t286545 = G22_117335; set(x_117322, NM(27), t286545, SITE(193165)); t286545; });
(void)({ const Value t286546 = x_117322; ({ const Value t286547[] = {Value(0.0), Value(0.0), w_117329, B14_117331}; invoke(t286546, NM(46), SITE(193166), t286547, uint32_t(4)); }); });
(void)({ const Value t286548 = p_117333; ({ const Value t286549[] = {Value(0.0), B14_117331, Value(function(w21610, "", 1, {Value(L5_117334), R6_117332}, 2))}; invoke(t286548, NM(81), SITE(193167), t286549, uint32_t(3)); }); });
(void)(G22_117335 = ({ const Value t286550 = x_117322; ({ const Value t286551[] = {Value(0.0), B14_117331, Value(0.0), g_117328}; invoke(t286550, NM(301), SITE(193168), t286551, uint32_t(4)); }); }));
(void)({ const Value t286552 = G22_117335; ({ const Value t286553[] = {Value(0.0), TX(17169)}; invoke(t286552, NM(45), SITE(193169), t286553, uint32_t(2)); }); });
(void)({ const Value t286554 = G22_117335; ({ const Value t286555[] = {Value(1.0), TX(17170)}; invoke(t286554, NM(45), SITE(193170), t286555, uint32_t(2)); }); });
(void)({ const Value t286556 = G22_117335; set(x_117322, NM(27), t286556, SITE(193171)); t286556; });
(void)({ const Value t286557 = x_117322; ({ const Value t286558[] = {Value(0.0), B14_117331, w_117329, Value((num(h4_117330) - num(B14_117331)))}; invoke(t286557, NM(46), SITE(193172), t286558, uint32_t(4)); }); });
{ double n3_117341 = 0.0;
for (; (n3_117341 < (L5_117334 * 110.0)); (n3_117341 = (n3_117341 + 1.0))) {
{
(void)({ const Value t286560 = (less(call(R6_117332, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17171) : TX(17172)); set(x_117322, NM(27), t286560, SITE(193173)); t286560; });
(void)({ const Value t286561 = x_117322; ({ const Value t286562[] = {Value((num(call(R6_117332, undefined, nullptr, uint32_t(0))) * num(w_117329))), add(B14_117331, Value(({ Value t286563 = call(R6_117332, undefined, nullptr, uint32_t(0)); (num(t286563) * (num(h4_117330) - num(B14_117331))); }))), Value(2.2), Value(1.5)}; invoke(t286561, NM(46), SITE(193174), t286562, uint32_t(4)); }); });
}
} }
(void)({ const Value t286564 = TX(17173); set(x_117322, NM(289), t286564, SITE(193175)); t286564; });
for (Walk t286565(listed({Value(0.2), Value(0.04)})); t286565.next();) { Value y_117342 = t286565.now();
{
(void)({ const double t286566 = (0.11 * num(k_117326)); set(x_117322, NM(290), Value(t286566), SITE(193176)); t286566; });
(void)({ const Value t286567 = x_117322; invoke(t286567, NM(119), SITE(193177), nullptr, uint32_t(0)); });
(void)({ const Value t286568 = x_117322; ({ const Value t286569[] = {({ const Value t286570[] = {add(get(P15_117324, NM(621), SITE(193178)), Value(0.3))}; call(X_117327, undefined, t286570, uint32_t(1)); }), Value((num(g_117328) - (num(y_117342) * num(k_117326))))}; invoke(t286568, NM(326), SITE(193179), t286569, uint32_t(2)); }); });
(void)({ const Value t286571 = x_117322; ({ const Value t286572[] = {({ const Value t286573[] = {add(get(P15_117324, NM(186), SITE(193180)), Value(1.0))}; call(X_117327, undefined, t286573, uint32_t(1)); }), Value((num(g_117328) - ((num(y_117342) - 0.05) * num(k_117326)))), add(w_117329, Value(9.0)), Value((num(g_117328) - ((num(y_117342) - 0.16) * num(k_117326))))}; invoke(t286571, NM(327), SITE(193181), t286572, uint32_t(4)); }); });
(void)({ const Value t286574 = x_117322; invoke(t286574, NM(291), SITE(193182), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t286575 = TX(16984); set(x_117322, NM(27), t286575, SITE(193183)); t286575; });
(void)({ const Value t286576 = x_117322; ({ const Value t286577[] = {Value(0.0), B14_117331, w_117329, Value((0.03 * num(k_117326)))}; invoke(t286576, NM(46), SITE(193184), t286577, uint32_t(4)); }); });
return undefined;
}
// read7 183048
Value f21906(Value b_118132, Value c2_118115) { 
return ({ const Value t288426[] = {Value(function(w21907, "", 2, {c2_118115, b_118132}, 2))}; construct(global(NM(3239), SITE(194575)), t288426, uint32_t(1)); });
}
// function 183319
Value w21941(const Call& c) { (void)c;   const Value x_118236 = c.fn->held_()[0];   
(void)eraseName(x_118236, NM(33));
return undefined;
}
// bonnet 183869
Value w22028(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_118513 = c[0]; Value V5_118514 = c[1]; Value G22_118515 = c[2]; Value rudy_118516 = c[3]; Value R6_118517 = c[4]; 
Value L5_118518 = get(get(get(self, NM(1137), SITE(196051)), NM(1245), SITE(196052)), NM(1067), SITE(196053)); Value q2_118519 = ({ const Value t289902 = L5_118518; !truthy(t289902) ? t289902 : (truthy(get(G22_118515, NM(148), SITE(196056))) ? get(L5_118518, NM(408), SITE(196054)) : get(L5_118518, NM(164), SITE(196055))); });
if ((!truthy(q2_118519) || less(lengthOf(q2_118519, SITE(196057)), Value(3.0), 0))) {
return undefined;
}
double w_118520 = ({ Value t289905 = element(({ const Value t289903 = q2_118519; ({ const Value t289904[] = {Value((-1.0))}; invoke(t289903, NM(81), SITE(196058), t289904, uint32_t(1)); }); }), 0.0); (num(t289905) - num(element(element(q2_118519, 0.0), 0.0))); }); Value m3_118521 = (truthy(R6_118517) ? get(get(self, NM(142), SITE(196059)), NM(160), SITE(196060)) : (truthy(rudy_118516) ? Value((num(get(get(get(get(self, NM(142), SITE(196061)), NM(81), SITE(196062)), NM(1612), SITE(196063)), NM(7), SITE(196064))) - 0.02)) : add(get(get(get(get(self, NM(142), SITE(196065)), NM(81), SITE(196066)), NM(875), SITE(196067)), NM(7), SITE(196068)), Value(0.1))));
(void)({ const Value t289906 = p_118513; ({ const Value t289907[] = {({ const Value t289908 = V5_118514; ({ const Value t289909[] = {m3_118521}; invoke(t289908, NM(477), SITE(196069), t289909, uint32_t(1)); }); }), ({ Value t289910 = get(V5_118514, NM(481), SITE(196070)); add(t289910, Value((0.05 * num(get(V5_118514, NM(152), SITE(196071)))))); }), Value(function(w22029, "", 1, {Value(w_118520), self}, 2))}; invoke(t289906, NM(81), SITE(196072), t289907, uint32_t(3)); }); });
return undefined;
}
// function 184063
Value w22084(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_118635 = c.fn->held_()[0]; const Value next3_118632 = c.fn->held_()[1]; const Value id_118634 = c.fn->held_()[2]; const Value say6_118652 = c.fn->held_()[3];   
(void)({ const Value t290306 = self; ({ const Value t290307[] = {x_118635}; invoke(t290306, NM(1138), SITE(196429), t290307, uint32_t(1)); }); });
(void)({ const Value t290308 = null; set(get(self, NM(636), SITE(196430)), NM(221), t290308, SITE(196431)); t290308; });
if (!truthy(({ const Value t290309 = self; ({ const Value t290310[] = {next3_118632, id_118634, Value(true)}; invoke(t290309, NM(716), SITE(196432), t290310, uint32_t(3)); }); }))) {
return undefined;
}
(void)({ const Value t290311 = null; set(get(self, NM(636), SITE(196433)), NM(2238), t290311, SITE(196434)); t290311; });
(void)({ const Value t290312 = get(self, NM(636), SITE(196435)); ({ const Value t290313[] = {x_118635, say6_118652, Value(0.4)}; invoke(t290312, NM(4373), SITE(196436), t290313, uint32_t(3)); }); });
return undefined;
}
// function 184249
Value w22110(const Call& c) { (void)c;     Value p2_118718 = c[0]; 
(void)({ const Value t290458 = p2_118718; ({ const Value t290459[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4447)}; invoke(t290458, NM(124), SITE(196582), t290459, uint32_t(2)); }); });
(void)({ const Value t290460 = p2_118718; ({ const Value t290461[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4886), Value(0.02)}; invoke(t290460, NM(117), SITE(196583), t290461, uint32_t(3)); }); });
(void)({ const Value t290462 = p2_118718; ({ const Value t290463[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4886), Value(0.02)}; invoke(t290462, NM(275), SITE(196584), t290463, uint32_t(7)); }); });
return undefined;
}
// function 184794
Value w22196(const Call& c) { (void)c;   const Value q2_118919 = c.fn->held_()[0];  Value c2_118921 = c[0]; 
return Value(({ Value t290925 = get(c2_118921, NM(495), SITE(196944)); equal(t290925, get(q2_118919, NM(495), SITE(196945))); }));
}
// walkRound 184855
Value w22203(const Call& c) { Globals& G = *now_; (void)c;     Value s2_118929 = c[0]; Value id_118930 = c[1]; 
Value l_118931 = ({ const Value t291010 = get(s2_118929, NM(1310), SITE(197026)); ({ const Value t291011[] = {Value(function(w22204, "", 1, {id_118930}, 2))}; invoke(t291010, NM(208), SITE(197027), t291011, uint32_t(1)); }); });
return (truthy(l_118931) ? made(SHAPE(1094), {TX(225), ({ const Value t291012[] = {s2_118929, l_118931, G.coatOf2_5799}; call(G.dataOf_6359, undefined, t291012, uint32_t(3)); })}) : null);
}
// st3 184873
Value w22207(const Call& c) { Globals& G = *now_; (void)c;     Value t_118938 = c[0]; Value a2_118939 = c[1]; Value b_118940 = c[2]; 
return ({ const Value t291023[] = {Value(({ double t291024 = (num(t_118938) - num(a2_118939)); (t291024 / (num(b_118940) - num(a2_118939))); }))}; call(G.ease27_6394, undefined, t291023, uint32_t(1)); });
}
// function 185187
Value w22249(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_119158 = num(c.fn->held_()[0]); const Value car3_119154 = c.fn->held_()[1]; const double door5_119160 = num(c.fn->held_()[2]); const bool sat_119161 = truthy(c.fn->held_()[3]); const Value c2_119150 = c.fn->held_()[4];  Value x_119162 = c[0]; Value k_119163 = c[1]; 
double f3_119164 = Jmax(1.0, (52.0 / num(k_119163))); double K2_119165 = (num(k_119163) * f3_119164);
(void)({ const Value t291477 = x_119162; ({ const Value t291478[] = {Value(0.0), Value(((-jolt_119158) * num(k_119163)))}; invoke(t291477, NM(187), SITE(197232), t291478, uint32_t(2)); }); });
(void)({ const Value t291479 = x_119162; ({ const Value t291480[] = {Value((1.0 / f3_119164)), Value((1.0 / f3_119164))}; invoke(t291479, NM(188), SITE(197233), t291480, uint32_t(2)); }); });
(void)({ const Value t291481 = car3_119154; ({ const Value t291482[] = {x_119162, made(SHAPE(2496), {Value(function(w22250, "X", 1, {Value(K2_119165)}, 2)), Value(0.0), Value(K2_119165), Value((60.0 * K2_119165)), Value((12.0 * K2_119165))}), made(SHAPE(3056), {({ const Value t291483[] = {Value(door5_119160)}; call(G.clamp57_6392, undefined, t291483, uint32_t(1)); }), Value(sat_119161), get(c2_119150, NM(220), SITE(197234))})}; invoke(t291481, NM(451), SITE(197235), t291482, uint32_t(3)); }); });
return undefined;
}
// box 185276
Value w22263(const Call& c) { Globals& G = *now_; (void)c;     Value v_119228 = c[0]; Value d_119229 = c[1]; 
Value l_119230 = ({ const Value t291570 = G.lot3_6432; ({ const Value t291571[] = {made(SHAPE(1649), {d_119229})}; invoke(t291570, NM(1022), SITE(197282), t291571, uint32_t(1)); }); }); Value e_119231 = ({ const Value t291572 = G.lot3_6432; ({ const Value t291573[] = {l_119230}; invoke(t291572, NM(101), SITE(197283), t291573, uint32_t(1)); }); }); double m3_119232 = (num(e_119231) / 2.0);
return listed({Value(({ double t291575 = ((m3_119232 - (num(v_119228) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t291575), (({ Value t291574 = get(element(l_119230, 0.0), NM(302), SITE(197284)); (num(t291574) - (num(v_119228) / 2.0)); }) - 0.4)); })), Value(({ Value t291579 = add(e_119231, Value(2.4)); double t291580 = ((m3_119232 + (num(v_119228) / 2.0)) + 0.4); Jmax(Jmax(num(t291579), t291580), num(add(({ Value t291578 = get(({ const Value t291576 = l_119230; ({ const Value t291577[] = {Value((-1.0))}; invoke(t291576, NM(81), SITE(197285), t291577, uint32_t(1)); }); }), NM(302), SITE(197286)); add(t291578, Value((num(v_119228) / 2.0))); }), Value(0.4)))); }))});
}
// shop2 185456
Value f22291(double a2_119333, double w_119334, double h4_119335, Value c2_119336, Value name_119337, Value d_119338, Value p_119329) { 
(void)({ const Value t291974 = p_119329; ({ const Value t291975[] = {Value(a2_119333), Value(0.12), Value(w_119334), Value(h4_119335), c2_119336}; invoke(t291974, NM(61), SITE(197520), t291975, uint32_t(5)); }); });
{ double y_119339 = 3.2;
for (; (y_119339 < (h4_119335 - 0.6)); (void)(y_119339 = (y_119339 + 1.5))) {
{ double q2_119340 = 0.5;
for (; (q2_119340 < (w_119334 - 0.8)); (void)(q2_119340 = (q2_119340 + 1.3))) {
{
(void)({ const Value t291978 = p_119329; ({ const Value t291979[] = {Value(((a2_119333 + q2_119340) - 0.06)), Value((y_119339 - 0.1)), Value(0.92), Value(0.08), TX(17575), Value(0.0)}; invoke(t291978, NM(61), SITE(197521), t291979, uint32_t(6)); }); });
(void)({ const Value t291980 = p_119329; ({ const Value t291981[] = {Value((a2_119333 + q2_119340)), Value(y_119339), Value(0.8), Value(1.05), TX(17431), TX(17584), Value(0.0), Value(0.03)}; invoke(t291980, NM(61), SITE(197522), t291981, uint32_t(8)); }); });
(void)({ const Value t291982 = p_119329; ({ const Value t291983[] = {listed({listed({Value(((a2_119333 + q2_119340) + 0.4)), Value(y_119339)}), listed({Value(((a2_119333 + q2_119340) + 0.4)), Value((y_119339 + 1.05))})}), TX(17567), Value(0.035)}; invoke(t291982, NM(117), SITE(197523), t291983, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t291984 = p_119329; ({ const Value t291985[] = {Value((a2_119333 + 0.25)), Value(2.35), Value((w_119334 - 0.5)), Value(0.42), d_119338}; invoke(t291984, NM(61), SITE(197524), t291985, uint32_t(5)); }); });
(void)({ const Value t291986 = p_119329; ({ const Value t291987[] = {name_119337, Value((a2_119333 + (w_119334 / 2.0))), Value(2.45), Value(0.27), TX(4307)}; invoke(t291986, NM(174), SITE(197525), t291987, uint32_t(5)); }); });
(void)({ const Value t291988 = p_119329; ({ const Value t291989[] = {Value((a2_119333 + 0.35)), Value(0.5), Value((w_119334 - 1.6)), Value(1.75), TX(17585)}; invoke(t291988, NM(61), SITE(197526), t291989, uint32_t(5)); }); });
{ double y_119341 = 0.62;
for (; (y_119341 < 2.2); (void)(y_119341 = (y_119341 + 0.13))) {
(void)({ const Value t291991 = p_119329; ({ const Value t291992[] = {listed({listed({Value((a2_119333 + 0.35)), Value(y_119341)}), listed({Value(((a2_119333 + w_119334) - 1.25)), Value(y_119341)})}), TX(17586), Value(0.016)}; invoke(t291991, NM(117), SITE(197527), t291992, uint32_t(3)); }); });
} }
(void)({ const Value t291993 = p_119329; ({ const Value t291994[] = {Value(((a2_119333 + w_119334) - 1.1)), Value(0.14), Value(0.8), Value(2.1), TX(17587)}; invoke(t291993, NM(61), SITE(197528), t291994, uint32_t(5)); }); });
return undefined;
}
// key 186383
Value w22385(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_119810 = ({ const Value t293283 = get(get(self, NM(3993), SITE(198738)), NM(2267), SITE(198739)); truthy(t293283) ? t293283 : Value(0.0); }); double turn8_119811 = (truthy(get(self, NM(4428), SITE(198740))) ? 1.0 : 0.0);
(void)({ const Value t293287 = (truthy(get(self, NM(780), SITE(198743))) ? Value(0.0) : ({ Value t293286 = ({ const Value t293284 = get(self, NM(1304), SITE(198741)); truthy(t293284) ? t293284 : Value(0.0); }); add(t293286, Value(((turn8_119811 - num(({ const Value t293285 = get(self, NM(1304), SITE(198742)); truthy(t293285) ? t293285 : Value(0.0); }))) * 0.3))); })); set(self, NM(1304), t293287, SITE(198744)); t293287; });
Value q2_119812 = get(self, NM(1304), SITE(198745)); double z_119813 = (0.012 * num(a2_119810));
(void)({ const Value t293288 = self; ({ const Value t293289[] = {Value(0.0), Value((-0.035)), Value((-0.012)), Value(0.075), Value(0.062), Value(0.62)}; invoke(t293288, NM(4439), SITE(198746), t293289, uint32_t(6)); }); });
(void)({ const Value t293290 = self; ({ const Value t293291[] = {Value(0.0), Value(0.05), Value(0.0), Value(0.055), Value(0.035), Value(0.5)}; invoke(t293290, NM(4439), SITE(198747), t293291, uint32_t(6)); }); });
for (Walk t293292(listed({Value(0.0), Value(0.004), Value(0.008)})); t293292.next();) { Value e_119814 = t293292.now();
(void)({ const Value t293293 = self; ({ const Value t293294[] = {Value(0.0), add(e_119814, Value(z_119813)), Value(function(w22386, "", 1, {e_119814, q2_119812}, 2))}; invoke(t293293, NM(1301), SITE(198748), t293294, uint32_t(3)); }); });
}
(void)({ const Value t293295 = self; ({ const Value t293296[] = {Value(0.0), Value((0.006 + z_119813)), Value(function(w22388, "", 1, {}, 2))}; invoke(t293295, NM(1301), SITE(198749), t293296, uint32_t(3)); }); });
(void)({ const Value t293297 = self; ({ const Value t293298[] = {Value(0.0), Value((0.007 + z_119813)), Value(function(w22389, "", 1, {q2_119812}, 2))}; invoke(t293297, NM(1301), SITE(198750), t293298, uint32_t(3)); }); });
return undefined;
}
// function 186448
Value w22402(const Call& c) { (void)c;   const double w_119841 = num(c.fn->held_()[0]); const double h4_119842 = num(c.fn->held_()[1]); const Value col_119866 = c.fn->held_()[2]; const Value line10_119867 = c.fn->held_()[3];  Value p2_119869 = c[0]; 
(void)({ const Value t293423 = p2_119869; ({ const Value t293424[] = {listed({listed({Value(((-w_119841) / 2.0)), Value((((-h4_119842) / 2.0) + 0.003))}), listed({Value((((-w_119841) / 2.0) + 0.004)), Value(((-h4_119842) / 2.0))}), listed({Value(((w_119841 / 2.0) - 0.003)), Value(((-h4_119842) / 2.0))}), listed({Value((w_119841 / 2.0)), Value((((-h4_119842) / 2.0) + 0.004))}), listed({Value((w_119841 / 2.0)), Value((h4_119842 / 2.0))}), listed({Value(((-w_119841) / 2.0)), Value((h4_119842 / 2.0))})}), col_119866, line10_119867, Value(0.001)}; invoke(t293423, NM(124), SITE(198801), t293424, uint32_t(4)); }); });
return undefined;
}
// function 186453
Value w22404(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const double h4_119842 = num(c.fn->held_()[0]); const double mouth2_119845 = num(c.fn->held_()[1]);  Value p2_119872 = c[0]; 
(void)({ const Value t293427 = p2_119872; ({ const Value t293428[] = {Value(0.002), Value((((h4_119842 / 2.0) - 0.026) + (0.012 * mouth2_119845))), Value(function(w22405, "", 1, {self}, 2)), Value(0.02)}; invoke(t293427, NM(664), SITE(198803), t293428, uint32_t(4)); }); });
return undefined;
}
// starter 187679
Value w22572(const Call& c) { (void)c;     Value q2_120578 = c[0]; 
return made(SHAPE(3078), {Value(10.5), Value(8.4), listed({TX(3637), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(617), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(617), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(617), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4682), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1672), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4897), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w22573, "back", 1, {}, 2)), Value(function(w22574, "live", 2, {}, 2))});
}
// throw 187748
Value w22582(const Call& c) { (void)c;     Value q2_120598 = c[0]; 
return made(SHAPE(3083), {Value(9.4), Value(8.0), listed({TX(3637), Value(3.4), Value(10.0)}), listed({Value(232.0), Value(226.0), Value(214.0)}), listed({listed({Value(0.6), TX(4708), Value((-6.0)), Value(0.5)}), listed({Value(3.7), TX(1139), Value((-2.0)), Value(0.6)}), listed({Value(1.6), TX(12012), Value((-14.0)), Value(0.2), Value(0.9)}), listed({Value(6.2), TX(4897), Value((-15.0)), Value(0.3), Value(0.9)})}), Value(function(w22583, "live", 2, {q2_120598}, 2))});
}
// function 187810
Value w22595(const Call& c) { Globals& G = *now_; (void)c;     Value p3_120626 = c[0]; 
return ({ const Value t295258 = p3_120626; ({ const Value t295259[] = {Value(0.003), Value((-0.085)), Value(0.054), Value(0.085), TX(4303), G.INK21_6520, Value(0.0), Value(0.004)}; invoke(t295258, NM(61), SITE(199896), t295259, uint32_t(8)); }); });
}
// lock 188191
Value w22660(const Call& c) { (void)c;     Value q2_120787 = c[0]; 
return made(SHAPE(3105), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4726), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4713), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4721), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4684), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w22661, "torch", 1, {}, 2)), Value(function(w22662, "back", 3, {}, 2)), Value(function(w22665, "live", 0, {}, 2))});
}
// function 188369
Value w22692(const Call& c) { Globals& G = *now_; (void)c;   const Value t_120854 = c.fn->held_()[0];  Value p2_120862 = c[0]; 
(void)({ const Value t295927 = p2_120862; ({ const Value t295928[] = {Value(0.1), Value(0.5), Value(0.45)}; invoke(t295927, NM(239), SITE(200162), t295928, uint32_t(3)); }); });
(void)({ const Value t295929 = p2_120862; ({ const Value t295930[] = {Value((-0.3)), Value(0.02), Value(0.75), Value(0.36), TX(1840), G.INK21_6520, Value(0.03)}; invoke(t295929, NM(61), SITE(200163), t295930, uint32_t(7)); }); });
(void)({ const Value t295931 = p2_120862; ({ const Value t295932[] = {Value((-0.44)), Value(0.16), Value(0.15), Value(0.1), TX(1839)}; invoke(t295931, NM(61), SITE(200164), t295932, uint32_t(5)); }); });
(void)({ const Value t295933 = p2_120862; ({ const Value t295934[] = {Value(0.08), Value(0.38), Value(0.12), Value(0.0), Value(M_PI), TX(1839), Value(0.03)}; invoke(t295933, NM(275), SITE(200165), t295934, uint32_t(7)); }); });
(void)({ const Value t295935 = p2_120862; ({ const Value t295936[] = {Value(0.33), Value(0.27), Value(0.025), (less(t_120854, Value(2.3), 1) ? TX(17895) : TX(4377)), Value(0.0)}; invoke(t295935, NM(171), SITE(200166), t295936, uint32_t(5)); }); });
(void)({ const Value t295937 = p2_120862; ({ const Value t295938[] = {TX(17994), Value(0.0), TX(5539), Value(0.03)}; invoke(t295937, NM(550), SITE(200167), t295938, uint32_t(4)); }); });
return undefined;
}
// tint 188438
Value w22703(const Call& c) { (void)c;     Value c2_120901 = c[0]; 
return c2_120901;
}
// back 188637
Value w22734(const Call& c) { Globals& G = *now_; (void)c;     Value p_120976 = c[0]; 
(void)({ const Value t296274[] = {p_120976, Value(1.5), Value(0.42)}; call(G.board9_6552, undefined, t296274, uint32_t(3)); });
(void)({ const Value t296275 = p_120976; ({ const Value t296276[] = {Value(0.115), Value(0.3), Value(function(w22735, "", 1, {}, 2))}; invoke(t296275, NM(664), SITE(200281), t296276, uint32_t(3)); }); });
return undefined;
}
// FACE4 188817
Value w22767(const Call& c) { (void)c;     Value f3_121077 = c[0]; 
double n3_121078 = (0.115 + ((0.035 * (num(get(f3_121077, NM(166), SITE(200474))) - 1.0)) * 4.0)); double b_121079 = (truthy(get(f3_121077, NM(116), SITE(200475))) ? 0.37 : 0.39); Value s2_121080 = get(f3_121077, NM(1236), SITE(200476)); double j_121081 = (truthy(get(f3_121077, NM(507), SITE(200478))) ? (0.05 * num(get(f3_121077, NM(507), SITE(200477)))) : 0.0);
return glue({TX(18073), Value((b_121079 + 0.01)), TX(1857), Value(b_121079), TX(18074), Value((b_121079 - 0.045)), TX(18075), Value((b_121079 - 0.02)), TX(18076), Value((b_121079 + (n3_121078 * 0.55))), TX(18077), Value((b_121079 + n3_121078)), TX(67), Value(((-0.115) - (0.025 * num(s2_121080)))), TX(393), Value(((b_121079 + n3_121078) + 0.005)), TX(67), Value(((-0.16) - (0.02 * num(s2_121080)))), TX(67), Value((b_121079 + 0.015)), TX(67), Value(((-0.165) - (0.008 * num(s2_121080)))), TX(393), Value((b_121079 + 0.028)), TX(18078), Value(((b_121079 + 0.042) - (0.02 * num(s2_121080)))), TX(18079), Value((b_121079 + 0.02)), TX(18080), Value((b_121079 - 0.002)), TX(18081), Value(((b_121079 + 0.04) - (0.016 * num(s2_121080)))), TX(18082), Value(((b_121079 + 0.02) - (0.015 * num(s2_121080)))), TX(18083), Value((b_121079 - 0.025)), TX(18084), Value((b_121079 - 0.008)), TX(18085), Value((b_121079 + 0.03)), TX(18086), Value((b_121079 - 0.03)), TX(67), Value(((-0.5) - (0.01 * num(s2_121080)))), TX(18087), Value(((-0.54) - j_121081)), TX(18088), Value((((-0.485) - j_121081) - (0.03 * num(s2_121080)))), TX(393), Value((0.09 + (0.03 * num(s2_121080)))), TX(67), Value(((-0.5) - j_121081)), TX(67), Value((0.12 + (0.02 * num(s2_121080)))), TX(18089)});
}
// back 189251
Value w22805(const Call& c) { Globals& G = *now_; (void)c;   const Value morning_121278 = c.fn->held_()[0]; const Value stop2_121277 = c.fn->held_()[1];  Value p_121279 = c[0]; Value w_121280 = c[1]; Value h4_121281 = c[2]; 
(void)({ const Value t296843[] = {p_121279, w_121280, h4_121281, listed({TX(18137), TX(18138)}), made(SHAPE(1420), {TX(18139)})}; call(G.room7_6604, undefined, t296843, uint32_t(5)); });
(void)({ const Value t296844[] = {p_121279, Value(0.42), Value(1.12), Value(1.05), Value(1.15), (truthy(morning_121278) ? TX(18140) : TX(18141)), (truthy(morning_121278) ? TX(18142) : TX(17875))}; call(G.window_2_6602, undefined, t296844, uint32_t(7)); });
if (!truthy(morning_121278)) {
{ double i_121282 = 0.0;
for (; (i_121282 < 5.0); (i_121282 = (i_121282 + 1.0))) {
(void)({ const Value t296846 = p_121279; ({ const Value t296847[] = {Value((0.5 + (num(({ const Value t296848[] = {Value(i_121282), Value(1.0)}; call(G.hash_268, undefined, t296848, uint32_t(2)); })) * 0.9))), Value((1.2 + (0.3 * num(({ const Value t296849[] = {Value(i_121282), Value(2.0)}; call(G.hash_268, undefined, t296849, uint32_t(2)); }))))), Value(0.03), Value(0.03), TX(4418), Value(0.0)}; invoke(t296846, NM(61), SITE(200625), t296847, uint32_t(6)); }); });
} }
}
(void)({ const Value t296850 = p_121279; ({ const Value t296851[] = {Value(3.62), Value(0.0), Value(0.82), Value(1.78), ({ const Value t296852 = p_121279; ({ const Value t296853[] = {Value(3.62), Value(0.0), Value(4.44), Value(0.0), listed({Value(0.0), TX(18143)}), listed({Value(0.3), TX(18144)}), listed({Value(1.0), TX(18145)})}; invoke(t296852, NM(127), SITE(200626), t296853, uint32_t(7)); }); }), G.INK22_6575, Value(0.05)}; invoke(t296850, NM(61), SITE(200627), t296851, uint32_t(7)); }); });
(void)({ const Value t296854 = p_121279; ({ const Value t296855[] = {Value(3.62), Value(1.16), Value(0.82), Value(0.02), TX(4420), Value(0.0)}; invoke(t296854, NM(61), SITE(200628), t296855, uint32_t(6)); }); });
for (Walk t296856(listed({Value(0.8), Value(1.26)})); t296856.next();) { Value y_121283 = t296856.now();
(void)({ const Value t296857 = p_121279; ({ const Value t296858[] = {Value(3.7), y_121283, Value(0.035), Value(0.26), TX(4470)}; invoke(t296857, NM(61), SITE(200629), t296858, uint32_t(5)); }); });
}
(void)({ const Value t296859 = p_121279; ({ const Value t296860[] = {Value(3.92), Value(1.32), Value(0.28), Value(0.34), TX(18146), G.INK22_6575, Value(0.003), Value(0.006)}; invoke(t296859, NM(61), SITE(200630), t296860, uint32_t(8)); }); });
{ double i_121284 = 0.0;
for (; (i_121284 < 4.0); (i_121284 = (i_121284 + 1.0))) {
(void)({ const Value t296862 = p_121279; ({ const Value t296863[] = {Value(3.96), Value((1.58 - (i_121284 * 0.065))), ({ Value t296864 = listed({Value(0.13), Value(0.15), Value(0.2), Value(0.16)}); element(t296864, i_121284); }), Value(0.014), TX(1840), Value(0.0)}; invoke(t296862, NM(61), SITE(200631), t296863, uint32_t(6)); }); });
} }
(void)({ const Value t296865 = p_121279; ({ const Value t296866[] = {Value(4.06), Value(1.645), Value(0.018), TX(796)}; invoke(t296865, NM(171), SITE(200632), t296866, uint32_t(4)); }); });
(void)({ const Value t296867[] = {p_121279, Value(1.25), Value(1.9)}; call(G.table9_6601, undefined, t296867, uint32_t(3)); });
(void)({ const Value t296868 = p_121279; ({ const Value t296869[] = {Value(1.5), Value(0.74), Value(function(w22806, "", 1, {}, 2))}; invoke(t296868, NM(664), SITE(200633), t296869, uint32_t(3)); }); });
(void)({ const Value t296870 = p_121279; ({ const Value t296871[] = {TX(18147), Value(1.71), Value(0.84), Value(0.085), TX(6653)}; invoke(t296870, NM(174), SITE(200634), t296871, uint32_t(5)); }); });
(void)({ const Value t296872 = p_121279; ({ const Value t296873[] = {TX(18148), TX(18149)}; invoke(t296872, NM(550), SITE(200635), t296873, uint32_t(2)); }); });
(void)({ const Value t296874 = p_121279; ({ const Value t296875[] = {listed({listed({Value(2.08), Value(0.8)}), listed({Value(2.46), Value(0.8)})}), TX(18150), Value(0.02)}; invoke(t296874, NM(117), SITE(200636), t296875, uint32_t(3)); }); });
(void)({ const Value t296876 = p_121279; ({ const Value t296877[] = {Value(2.95), Value(1.25), Value(0.2), Value(0.3), TX(18151), G.INK22_6575, Value(0.02)}; invoke(t296876, NM(61), SITE(200637), t296877, uint32_t(7)); }); });
(void)({ const Value t296878 = p_121279; ({ const Value t296879[] = {Value(3.05), Value(1.37), Value(0.062), TX(18043)}; invoke(t296878, NM(171), SITE(200638), t296879, uint32_t(4)); }); });
{ double i_121286 = 0.0;
for (; (i_121286 < 8.0); (i_121286 = (i_121286 + 1.0))) {
(void)({ const Value t296881 = p_121279; ({ const Value t296882[] = {Value((3.05 + (num(({ const Value t296883[] = {Value((i_121286 * 0.7))}; call(G.cos11_6579, undefined, t296883, uint32_t(1)); })) * 0.04))), Value((1.37 + (num(({ const Value t296884[] = {Value((i_121286 * 0.7))}; call(G.sin12_6578, undefined, t296884, uint32_t(1)); })) * 0.04))), Value(0.008), TX(4032), Value(0.0)}; invoke(t296881, NM(171), SITE(200639), t296882, uint32_t(5)); }); });
} }
(void)({ const Value t296885 = p_121279; ({ const Value t296886[] = {Value(2.93), Value(1.53), Value(0.24), Value(0.04), TX(18152)}; invoke(t296885, NM(61), SITE(200640), t296886, uint32_t(5)); }); });
if (!truthy(stop2_121277)) {
{
(void)({ const Value t296887 = p_121279; ({ const Value t296888[] = {({ const Value t296889 = global(NM(122), SITE(200641)); ({ const Value t296890[] = {made(SHAPE(6), {Value(60.0)}), Value(function(w22807, "", 2, {}, 2))}; invoke(t296889, NM(123), SITE(200642), t296890, uint32_t(2)); }); }), TX(18152), Value(0.012)}; invoke(t296887, NM(117), SITE(200643), t296888, uint32_t(3)); }); });
}
} else {
(void)({ const Value t296891 = p_121279; ({ const Value t296892[] = {listed({listed({Value(2.94), Value(1.6)}), listed({Value(3.16), Value(1.6)})}), TX(18152), Value(0.05)}; invoke(t296891, NM(570), SITE(200644), t296892, uint32_t(3)); }); });
}
return undefined;
}
// back 189402
Value w22832(const Call& c) { Globals& G = *now_; (void)c;   const Value o_121346 = c.fn->held_()[0];  Value p_121347 = c[0]; Value w_121348 = c[1]; Value h4_121349 = c[2]; 
(void)({ const Value t297059[] = {p_121347, w_121348, h4_121349, ({ Obj* t297060 = object(4); t297060->put(NM(533), Value(1.0)); t297060->put(NM(2514), Value(0.8)); t297060->put(NM(2515), Value(0.2)); copyInto(t297060, o_121346); Value{t297060}; })}; call(G.strip3_6612, undefined, t297059, uint32_t(4)); });
(void)({ const Value t297061[] = {p_121347, Value((-0.1)), Value(3.1), Value(0.42), made(SHAPE(1193), {get(o_121346, NM(456), SITE(200748))})}; call(G.rail2_6588, undefined, t297061, uint32_t(5)); });
(void)({ const Value t297062[] = {p_121347, Value(4.15), Value(0.42)}; call(G.eye4_6589, undefined, t297062, uint32_t(3)); });
(void)({ const Value t297063[] = {p_121347, Value(4.05), Value(0.02), Value(0.4)}; call(G.flagline_6590, undefined, t297063, uint32_t(4)); });
(void)({ const Value t297064[] = {p_121347, w_121348, Value(0.06), TX(18180), TX(18181), Value(70.0)}; call(G.grass2_6583, undefined, t297064, uint32_t(6)); });
return undefined;
}
// function 189451
Value w22837(const Call& c) { (void)c;     Value p2_121363 = c[0]; 
(void)({ const Value t297131 = p2_121363; ({ const Value t297132[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(18122)}; invoke(t297131, NM(61), SITE(200780), t297132, uint32_t(5)); }); });
return undefined;
}
// function 189798
Value w22902(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_121501 = c.fn->held_()[0];  Value p2_121502 = c[0]; 
return ({ const Value t297634[] = {p2_121502, made(SHAPE(1033), {(less(a2_121501, Value(1.5), 0) ? TX(4165) : TX(17830))})}; call(G.mug_2441, undefined, t297634, uint32_t(2)); });
}
// bolt 190403
Value w22994(const Call& c) { Globals& G = *now_; (void)c;     Value p_121747 = c[0]; Value a2_121748 = c[1]; Value b_121749 = c[2]; Value r4_121750 = c[3]; Value t298361 = c[4]; if (t298361.undef()) t298361 = TX(1864); Value c2_121751 = t298361; 
(void)({ const Value t298362 = p_121747; ({ const Value t298363[] = {a2_121748, b_121749, Value((num(r4_121750) * 1.5)), TX(18399), G.INK22_6575, Value(0.0016)}; invoke(t298362, NM(171), SITE(201313), t298363, uint32_t(6)); }); });
(void)({ const Value t298364 = p_121747; ({ const Value t298365[] = {({ const Value t298366 = global(NM(122), SITE(201314)); ({ const Value t298367[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w22995, "", 2, {a2_121748, r4_121750, b_121749}, 2))}; invoke(t298366, NM(123), SITE(201315), t298367, uint32_t(2)); }); }), c2_121751, G.INK22_6575, Value(0.002)}; invoke(t298364, NM(124), SITE(201316), t298365, uint32_t(4)); }); });
(void)({ const Value t298368 = p_121747; ({ const Value t298369[] = {({ const Value t298370 = global(NM(122), SITE(201317)); ({ const Value t298371[] = {made(SHAPE(6), {Value(6.0)}), Value(function(w22996, "", 2, {a2_121748, r4_121750, b_121749}, 2))}; invoke(t298370, NM(123), SITE(201318), t298371, uint32_t(2)); }); }), TX(1852), Value(0.0)}; invoke(t298368, NM(124), SITE(201319), t298369, uint32_t(3)); }); });
return undefined;
}
// function 190431
Value w23004(const Call& c) { (void)c;     Value p_121778 = c[0]; Value w_121779 = c[1]; Value h4_121780 = c[2]; 
(void)({ const Value t298417 = p_121778; ({ const Value t298418[] = {Value((-0.1)), Value((-0.2)), add(w_121779, Value(0.2)), add(h4_121780, Value(0.4)), ({ const Value t298419 = p_121778; ({ const Value t298420[] = {Value(0.0), Value(0.0), Value(0.0), h4_121780, listed({Value(0.0), TX(18407)}), listed({Value(1.0), TX(18408)})}; invoke(t298419, NM(127), SITE(201335), t298420, uint32_t(6)); }); }), Value(0.0)}; invoke(t298417, NM(61), SITE(201336), t298418, uint32_t(6)); }); });
{ double a2_121781 = 0.02;
for (; less(Value(a2_121781), w_121779, 0); (void)(a2_121781 = (a2_121781 + 0.15))) {
(void)({ const Value t298422 = p_121778; ({ const Value t298423[] = {Value(a2_121781), Value((-0.1)), Value(0.06), add(h4_121780, Value(0.2)), TX(18409), Value(0.0)}; invoke(t298422, NM(61), SITE(201337), t298423, uint32_t(6)); }); });
} }
return undefined;
}
// function 190999
Value w23127(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122173 = c[0]; 
return ({ const Value t299382 = p2_122173; ({ const Value t299383[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1864), G.INK22_6575, Value(0.002)}; invoke(t299382, NM(549), SITE(201791), t299383, uint32_t(7)); }); });
}
// function 191027
Value w23133(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122188 = c[0]; 
(void)({ const Value t299418[] = {p3_122188, TX(18572), Value(0.03), Value(0.055), Value(0.019), TX(17828)}; call(G.hand5_6619, undefined, t299418, uint32_t(6)); });
(void)({ const Value t299419[] = {p3_122188, TX(18573), Value(0.03), Value(0.026), Value(0.021), TX(17828)}; call(G.hand5_6619, undefined, t299419, uint32_t(6)); });
return undefined;
}
// next 191515
Value w23216(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(220), SITE(202391)))) {
return undefined;
}
Value q2_122431 = ({ const Value t300137 = get(self, NM(210), SITE(202392)); invoke(t300137, NM(224), SITE(202393), nullptr, uint32_t(0)); });
while (truthy(({ const Value t300138 = q2_122431; !truthy(t300138) ? t300138 : Value(equal(element(q2_122431, 0.0), TX(248))); }))) {
{
(void)({ const Value t300139 = self; ({ const Value t300140[] = {q2_122431}; invoke(t300139, NM(2202), SITE(202394), t300140, uint32_t(1)); }); });
(void)(q2_122431 = ({ const Value t300141 = get(self, NM(210), SITE(202395)); invoke(t300141, NM(224), SITE(202396), nullptr, uint32_t(0)); }));
}
}
if (!truthy(q2_122431)) {
return (truthy(get(self, NM(2236), SITE(202398))) ? ({ const Value t300142 = self; invoke(t300142, NM(1049), SITE(202397), nullptr, uint32_t(0)); }) : Value(0.0));
}
(void)({ const Value t300143 = self; ({ const Value t300144[] = {q2_122431}; invoke(t300143, NM(49), SITE(202399), t300144, uint32_t(1)); }); });
if (((!truthy(lengthOf(get(self, NM(210), SITE(202400)), SITE(202401))) && !truthy(get(self, NM(2236), SITE(202402)))) && !truthy(get(self, NM(774), SITE(202403))))) {
(void)({ const Value t300145 = self; ({ const Value t300146[] = {TX(14011)}; invoke(t300145, NM(1972), SITE(202404), t300146, uint32_t(1)); }); });
}
(void)({ const Value t300147 = self; invoke(t300147, NM(112), SITE(202405), nullptr, uint32_t(0)); });
return undefined;
}
// map 191689
Value w23247(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_122497 = c[0]; Value time_122498 = c[1]; 
Value q2_122499 = ({ const Value t300347 = self; ({ const Value t300348[] = {get(get(v_122497, NM(1830), SITE(202631)), NM(80), SITE(202632))}; invoke(t300347, NM(1830), SITE(202633), t300348, uint32_t(1)); }); }); Value c2_122500 = get(q2_122499, NM(1830), SITE(202634)); Value P15_122501 = ({ const Value t300349[] = {get(q2_122499, NM(616), SITE(202635)), Value(210.0), Value(76.0), Value(9.0)}; call(G.LINE5_6653, undefined, t300349, uint32_t(4)); }); Value a2_122502 = element(P15_122501, 0.0); Value z_122503 = ({ const Value t300350 = P15_122501; ({ const Value t300351[] = {Value((-1.0))}; invoke(t300350, NM(81), SITE(202636), t300351, uint32_t(1)); }); }); double lo_122504 = num(({ const Value t300352 = global(NM(14), SITE(202637)); ({ Arr* t300353 = array(1); spread(t300353, get(q2_122499, NM(1461), SITE(202638))); const Value t300353r = invoke(t300352, NM(134), SITE(202639), t300353->a, uint32_t(t300353->n)); keep(t300353); t300353r; }); })); double hi_122505 = num(({ const Value t300354 = global(NM(14), SITE(202640)); ({ Arr* t300355 = array(1); spread(t300355, get(q2_122499, NM(1461), SITE(202641))); const Value t300355r = invoke(t300354, NM(130), SITE(202642), t300355->a, uint32_t(t300355->n)); keep(t300355); t300355r; }); })); double n3_122506 = (num(lengthOf(get(q2_122499, NM(1461), SITE(202643)), SITE(202644))) - 1.0); Value H7_122507 = ({ const Value t300356 = get(q2_122499, NM(1461), SITE(202645)); ({ const Value t300357[] = {Value(function(w23248, "", 2, {Value(n3_122506), Value(lo_122504), Value(hi_122505)}, 2))}; invoke(t300356, NM(16), SITE(202646), t300357, uint32_t(1)); }); }); double up6_122509 = f23249(1.0, q2_122499); double down5_122510 = f23249((-1.0), q2_122499); Value h4_122511 = get(self, NM(140), SITE(202647));
Value when2_122512 = ({ const Value t300364 = ({ const Value t300362 = listed({({ const Value t300359 = ({ Value t300358 = G.WEATHERS_2337; element(t300358, get(c2_122500, NM(2462), SITE(202648))); }); invoke(t300359, NM(2193), SITE(202649), nullptr, uint32_t(0)); }), ({ Value t300360 = G.SEASON2_6648; element(t300360, get(c2_122500, NM(1460), SITE(202650))); }), ({ Value t300361 = G.HOUR_6647; element(t300361, get(c2_122500, NM(488), SITE(202651))); })}); ({ const Value t300363[] = {global(NM(332), SITE(202652))}; invoke(t300362, NM(70), SITE(202653), t300363, uint32_t(1)); }); }); ({ const Value t300365[] = {TX(67)}; invoke(t300364, NM(17), SITE(202654), t300365, uint32_t(1)); }); }); Value flag3_122513 = ({ const Value t300368 = ({ const Value t300366 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t300367[] = {Value(function(w23251, "", 1, {z_122503}, 2))}; invoke(t300366, NM(16), SITE(202655), t300367, uint32_t(1)); }); }); ({ const Value t300369[] = {TX(2)}; invoke(t300368, NM(17), SITE(202656), t300369, uint32_t(1)); }); });
return glue({TX(18646), ({ const Value t300370[] = {P15_122501}; call(G.PTS_6654, undefined, t300370, uint32_t(1)); }), TX(18647), ({ const Value t300371 = element(a2_122502, 0.0); ({ const Value t300372[] = {Value(1.0)}; invoke(t300371, NM(437), SITE(202657), t300372, uint32_t(1)); }); }), TX(2985), ({ const Value t300373 = element(a2_122502, 1.0); ({ const Value t300374[] = {Value(1.0)}; invoke(t300373, NM(437), SITE(202658), t300374, uint32_t(1)); }); }), TX(18648), ({ const Value t300375 = Value((num(element(z_122503, 0.0)) - 1.2)); ({ const Value t300376[] = {Value(1.0)}; invoke(t300375, NM(437), SITE(202659), t300376, uint32_t(1)); }); }), TX(2987), ({ const Value t300377 = Value((num(element(z_122503, 1.0)) - 14.0)); ({ const Value t300378[] = {Value(1.0)}; invoke(t300377, NM(437), SITE(202660), t300378, uint32_t(1)); }); }), TX(18649), flag3_122513, TX(18650), ({ const Value t300379[] = {H7_122507}; call(G.PTS_6654, undefined, t300379, uint32_t(1)); }), TX(18651), ({ const Value t300380[] = {get(c2_122500, NM(85), SITE(202661))}; call(G.lengthOf_5439, undefined, t300380, uint32_t(1)); }), TX(14815), ({ const Value t300381[] = {get(q2_122499, NM(2075), SITE(202662))}; call(h4_122511, undefined, t300381, uint32_t(1)); }), TX(18652), ((down5_122510 > up6_122509) ? glue({({ const Value t300382 = G.U_21; ({ const Value t300383[] = {TX(2638), Value(down5_122510), Value(0.0)}; invoke(t300382, NM(103), SITE(202663), t300383, uint32_t(3)); }); }), TX(18653)}) : glue({({ const Value t300384 = G.U_21; ({ const Value t300385[] = {TX(2638), Value(up6_122509), Value(0.0)}; invoke(t300384, NM(103), SITE(202664), t300385, uint32_t(3)); }); }), TX(18654)})), TX(66), (truthy(time_122498) ? glue({TX(18655), ({ const Value t300386[] = {time_122498, Value(0.0)}; call(G.clock6_6651, undefined, t300386, uint32_t(2)); }), TX(18656)}) : TX(2)), TX(18657), ({ const Value t300387[] = {get(c2_122500, NM(2259), SITE(202665))}; call(h4_122511, undefined, t300387, uint32_t(1)); }), TX(18658), ({ const Value t300388[] = {when2_122512}; call(h4_122511, undefined, t300388, uint32_t(1)); }), TX(2883), (truthy(get(c2_122500, NM(656), SITE(202666))) ? TX(18659) : TX(2)), TX(18660)});
}
// function 192178
Value w23349(const Call& c) { Globals& G = *now_; (void)c;     Value p3_122889 = c[0]; 
return ({ const Value t301197[] = {p3_122889, made(SHAPE(1033), {TX(18765)})}; call(G.mug_2441, undefined, t301197, uint32_t(2)); });
}
// count 192410
Value w23388(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t301469 = get(self, NM(476), SITE(203254)); ({ const bool t301468 = !truthy(get(self, NM(1132), SITE(203253))); set(t301469, NM(2601), Value(t301468), SITE(203255)); t301468; }); });
return undefined;
}
// back_ 193149
Value w23571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_123369 = c[0]; 
Value p_123370 = get(get(self, NM(103), SITE(204809)), NM(2207), SITE(204810)); const Value t302937 = listOf(({ const Value t302935 = self; ({ const Value t302936[] = {v_123369}; invoke(t302935, NM(4478), SITE(204811), t302936, uint32_t(1)); }); })); Value tin_123371 = element(t302937, 0.0); Value facts_123372 = element(t302937, 1.0);
return made(SHAPE(3223), {get(v_123369, NM(107), SITE(204812)), ({ const Value t302938[] = {get(p_123370, NM(495), SITE(204813))}; call(G.ours2_5729, undefined, t302938, uint32_t(1)); }), glue({(truthy(get(p_123370, NM(2314), SITE(204816))) ? glue({TX(18982), ({ const Value t302939[] = {get(get(p_123370, NM(2314), SITE(204814)), NM(174), SITE(204815))}; call(G.h3_6722, undefined, t302939, uint32_t(1)); }), TX(19084)}) : TX(2)), (truthy(get(v_123369, NM(2186), SITE(204819))) ? ({ const Value t302940 = self; ({ const Value t302941[] = {get(v_123369, NM(2186), SITE(204817))}; invoke(t302940, NM(2186), SITE(204818), t302941, uint32_t(1)); }); }) : TX(2)), ({ const Value t302944 = ({ const Value t302942 = get(p_123370, NM(1331), SITE(204820)); ({ const Value t302943[] = {Value(function(w23572, "", 1, {}, 2))}; invoke(t302942, NM(16), SITE(204821), t302943, uint32_t(1)); }); }); ({ const Value t302945[] = {TX(2)}; invoke(t302944, NM(17), SITE(204822), t302945, uint32_t(1)); }); }), tin_123371, ({ const Value t302948 = ({ const Value t302946 = get(p_123370, NM(210), SITE(204823)); ({ const Value t302947[] = {Value(function(w23573, "", 1, {}, 2))}; invoke(t302946, NM(16), SITE(204824), t302947, uint32_t(1)); }); }); ({ const Value t302949[] = {TX(2)}; invoke(t302948, NM(17), SITE(204825), t302949, uint32_t(1)); }); }), ({ const Value t302950 = self; ({ const Value t302951[] = {facts_123372}; invoke(t302950, NM(1997), SITE(204826), t302951, uint32_t(1)); }); }), (looseEqual(get(p_123370, NM(2186), SITE(204831)), null) ? TX(2) : glue({TX(19085), ({ const Value t302952 = self; ({ const Value t302953[] = {get(v_123369, NM(2123), SITE(204827))}; invoke(t302952, NM(2804), SITE(204828), t302953, uint32_t(1)); }); }), (less(lengthOf(get(p_123370, NM(2123), SITE(204829)), SITE(204830)), Value(6.0), 0) ? TX(19086) : TX(2))}))}), ({ const Value t302954 = self; ({ const Value t302955[] = {element(get(element(get(v_123369, NM(2171), SITE(204832)), 0.0), NM(2168), SITE(204833)), 0.0)}; invoke(t302954, NM(2176), SITE(204834), t302955, uint32_t(1)); }); })});
}
// bestKey 193435
Value w23648(const Call& c) { Globals& G = *now_; (void)c;     Value i_123512 = c[0]; Value t303435 = c[1]; if (t303435.undef()) t303435 = element(({ const Value t303436[] = {i_123512}; call(G.listsOf_5655, undefined, t303436, uint32_t(1)); }), 0.0); Value list5_123513 = t303435; 
Value m3_123514 = lengthOf(({ const Value t303437[] = {get(G.S43_6763, NM(702), SITE(205301)), call(G.ruled2_6847, undefined, nullptr, uint32_t(0))}; call(G.changed_4796, undefined, t303437, uint32_t(2)); }), SITE(205302));
return ({ Value t303441 = ({ Value t303440 = ({ Value t303438 = add(list5_123513, i_123512); add(t303438, (equal(get(G.S43_6763, NM(1450), SITE(205304)), Value(2.0)) ? TX(2) : add(TX(2883), get(G.S43_6763, NM(1450), SITE(205303))))); }); add(t303440, ((equal(get(G.S43_6763, NM(702), SITE(205306)), Value(2.0)) && !truthy(m3_123514)) ? TX(2) : ({ Value t303439 = add(TX(19158), get(G.S43_6763, NM(702), SITE(205305))); add(t303439, (truthy(m3_123514) ? TX(249) : TX(2))); }))); }); add(t303441, call(G.under12_6767, undefined, nullptr, uint32_t(0))); });
}
// mutedHere 193643
Value w23675(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S43_6763, NM(603), SITE(205443)), TX(637)) && !truthy(get(G.S43_6763, NM(2546), SITE(205444)))));
}
// function 194581
Value w23754(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t304235[] = {Value(false)}; call(G.horn2_6889, undefined, t304235, uint32_t(1)); });
}
// function 194855
Value w23811(const Call& c) { Globals& G = *now_; (void)c;   const Value i_123699 = c.fn->held_()[0];   
return ({ const Value t304513 = G.tour_7081; ({ const Value t304514[] = {(truthy(i_123699) ? TX(9) : TX(13)), Value(0.0)}; invoke(t304513, NM(761), SITE(206334), t304514, uint32_t(2)); }); });
}
// function 194907
Value w23828(const Call& c) { (void)c;   const Value e_123712 = c.fn->held_()[0];   
return ({ const Value t304576 = get(e_123712, NM(18), SITE(206385)); ({ const Value t304577[] = {TX(767)}; invoke(t304576, NM(2582), SITE(206386), t304577, uint32_t(1)); }); });
}
// rules 195560
Value w23995(const Call& c) { Globals& G = *now_; (void)c;      
Value l_123965 = get(({ Value t305530 = G.LEVELS3_4795; element(t305530, get(G.S43_6763, NM(702), SITE(207200))); }), NM(76), SITE(207201));
return ({ const Value t305533 = ({ const Value t305531 = global(NM(50), SITE(207202)); ({ const Value t305532[] = {l_123965}; invoke(t305531, NM(112), SITE(207203), t305532, uint32_t(1)); }); }); ({ const Value t305534[] = {Value(function(w23996, "", 1, {l_123965}, 2))}; invoke(t305533, NM(597), SITE(207204), t305534, uint32_t(1)); }); });
}
// function 196634
Value w24159(const Call& c) { (void)c;     Value e_124143 = c[0]; 
return ({ const Value t306476 = e_124143; ({ const Value t306477[] = {TX(19330)}; invoke(t306476, NM(2568), SITE(208004), t306477, uint32_t(1)); }); });
}
// function 196851
Value w24224(const Call& c) { (void)c;     Value q2_124185 = c[0]; 
return element(q2_124185, 0.0);
}
// take2 197934
static Sleeper g24289(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_124274 = c[0]; 
{ bool t307022 = false; Value t307021; try {
if (truthy(get(q2_124274, NM(723), SITE(208499)))) {
{
(void)(G.m2_7195 = null);
(void)(G.open10_7196 = Value(0.0));
(void)(G.buf_7198 = Value(array()));
(void)(G.move2_7199 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_124274, NM(137), SITE(208500)))) {
{
(void)(G.m2_7195 = null);
(void)(G.open10_7196 = Value(0.0));
(void)(G.buf_7198 = listed({listed({TX(265), get(get(q2_124274, NM(137), SITE(208501)), NM(126), SITE(208502))})}));
(void)(G.move2_7199 = Value(array()));
if (truthy(get(get(q2_124274, NM(137), SITE(208503)), NM(602), SITE(208504)))) {
(void)({ const Value t307023[] = {Value(1000000000.0)}; call(G.from3_4775, undefined, t307023, uint32_t(1)); });
}
{ bool t307026 = false; Value t307025; try {
if (truthy(({ const Value t307027 = get(global(NM(4521), SITE(208505)), NM(4522), SITE(208506)); !truthy(t307027) ? t307027 : get(global(NM(4521), SITE(208507)), NM(4423), SITE(208508)); }))) {
(void)(co_await Wait{({ const Value t307028 = global(NM(3239), SITE(208509)); ({ const Value t307029[] = {({ const Value t307030 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t307031[] = {Value(function(w24290, "", 1, {}, 2))}; invoke(t307030, NM(16), SITE(208510), t307031, uint32_t(1)); }); })}; invoke(t307028, NM(292), SITE(208511), t307029, uint32_t(1)); }); })});
}
}
 catch (Thrown& t307024) { t307026 = true; t307025 = t307024.v; } if (t307026) { 
} }
(void)(G.m2_7195 = ({ const Value t307032[] = {get(q2_124274, NM(137), SITE(208512)), G.say5_7201}; construct(G.Maker_4777, t307032, uint32_t(2)); }));
(void)call(G.send_7202, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t307033 = get(q2_124274, NM(81), SITE(208513)); !truthy(t307033) ? t307033 : G.m2_7195; }))) {
(void)({ const Value t307034 = G.m2_7195; ({ const Value t307035[] = {get(q2_124274, NM(81), SITE(208514))}; invoke(t307034, NM(81), SITE(208515), t307035, uint32_t(1)); }); });
}
if (truthy(({ const Value t307036 = get(q2_124274, NM(1137), SITE(208516)); !truthy(t307036) ? t307036 : G.m2_7195; }))) {
(void)({ const Value t307037 = G.m2_7195; ({ const Value t307038[] = {get(q2_124274, NM(1137), SITE(208517))}; invoke(t307037, NM(1137), SITE(208518), t307038, uint32_t(1)); }); });
}
if (truthy(({ const Value t307039 = get(q2_124274, NM(602), SITE(208519)); !truthy(t307039) ? t307039 : G.m2_7195; }))) {
{
(void)({ const Value t307040 = G.m2_7195; ({ const Value t307041[] = {get(get(q2_124274, NM(602), SITE(208520)), NM(268), SITE(208521))}; invoke(t307040, NM(756), SITE(208522), t307041, uint32_t(1)); }); });
(void)({ const Value t307042 = G.m2_7195; ({ const Value t307043[] = {get(q2_124274, NM(602), SITE(208523))}; invoke(t307042, NM(4523), SITE(208524), t307043, uint32_t(1)); }); });
}
}
(void)call(G.wake6_7204, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t307020) { t307022 = true; t307021 = t307020.v; } if (t307022) { Value e_124277 = t307021;
(void)({ const Value t307044[] = {listed({listed({TX(13940), ({ Value t307048 = add(get(e_124277, NM(2817), SITE(208526)), TX(67)); add(t307048, ({ const Value t307046 = ({ const Value t307045 = get(e_124277, NM(1612), SITE(208527)); truthy(t307045) ? t307045 : TX(2); }); ({ const Value t307047[] = {Value(0.0), Value(500.0)}; invoke(t307046, NM(74), SITE(208528), t307047, uint32_t(2)); }); })); })})})}; call(global(NM(2805), SITE(208525)), undefined, t307044, uint32_t(1)); });
} }
co_return undefined;
}
Value w24289(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g24289(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf51() {}
extern const Place PLACES51[] = {{(const void*)f188, "bones.js:24 parts3"},
{(const void*)w468, "mould.js:37 ellipse"},
{(const void*)w475, "mould.js:44 function"},
{(const void*)w553, "germanyview.js:120 function"},
{(const void*)w558, "germanchurches.js:49 function"},
{(const void*)w588, "alpsview.js:14 function"},
{(const void*)f607, "alpsview.js:186 rise"},
{(const void*)f619, "window.js:20 box11"},
{(const void*)f628, "germanyland.js:84 Yb"}, {(const void*)w628, "germanyland.js:84 Yb"},
{(const void*)w637, "germanyland.js:119 function"},
{(const void*)w650, "germanyland.js:154 function"},
{(const void*)w695, "road.js:129 function"},
{(const void*)f782, "road.js:173 chapter2"},
{(const void*)f833, "groves.js:32 woodEdge"},
{(const void*)f838, "roadlean.js:36 trip"},
{(const void*)w967, "figure.js:204 lid"},
{(const void*)w1146, "roadbeasts.js:46 function"},
{(const void*)w1192, "stationroom.js:83 function"},
{(const void*)f1265, "roadstop.js:197 tint4"}, {(const void*)w1265, "roadstop.js:197 tint4"},
{(const void*)w1383, "stationlocal.js:81 function"},
{(const void*)g1461, "stationlocal.js:129 function"}, {(const void*)w1461, "stationlocal.js:129 function"},
{(const void*)w1538, "stationwild.js:18 function"},
{(const void*)w1547, "stationwild.js:20 when"},
{(const void*)g1624, "stationwild.js:55 function"}, {(const void*)w1624, "stationwild.js:55 function"},
{(const void*)w1647, "stationwild.js:61 function"},
{(const void*)w1653, "stationwild.js:62 function"},
{(const void*)w1681, "stationrest.js:48 when"},
{(const void*)w1718, "stationrest.js:63 function"},
{(const void*)w1736, "stationrest.js:71 function"},
{(const void*)g1742, "stationrest.js:73 function"}, {(const void*)w1742, "stationrest.js:73 function"},
{(const void*)g1966, "cloudpaint.js:207 shape5"}, {(const void*)w1966, "cloudpaint.js:207 shape5"},
{(const void*)f2015, "weather.js:242 n3"},
{(const void*)w2158, "roadpaint.js:66 function"},
{(const void*)w2181, "roadpaint.js:77 function"},
{(const void*)f2350, "roadview.js:485 at_"}, {(const void*)w2350, "roadview.js:485 at_"},
{(const void*)f2397, "roadview.js:569 see3"},
{(const void*)f2421, "roadview.js:590 done2"}, {(const void*)w2421, "roadview.js:590 done2"},
{(const void*)f2455, "roadview.js:661 h5"},
{(const void*)f2525, "roadview.js:812 slew"},
{(const void*)f2542, "roadview.js:834 lobe2"},
{(const void*)w2675, "roadview.js:721 tracks"},
{(const void*)w2726, "alpsvillage.js:34 function"},
{(const void*)w2817, "nevadaview.js:327 Y"},
{(const void*)f2900, "nevadaland.js:172 suburbFronts"},
{(const void*)f2909, "nevadacanyon.js:37 top3"},
{(const void*)f3007, "africaview.js:95 fronts6"}, {(const void*)w3007, "africaview.js:95 fronts6"},
{(const void*)w3046, "stalls.js:40 function"},
{(const void*)w3184, "asiaplaces.js:92 function"},
{(const void*)w3210, "africaplaces.js:35 function"},
{(const void*)w3294, "floridaview.js:306 function"},
{(const void*)f3327, "floridaplaces.js:69 cane"},
{(const void*)w3402, "moontown.js:139 function"},
{(const void*)f3455, "mooncity.js:93 street4"},
{(const void*)w3476, "mooncity.js:108 function"},
{(const void*)f3548, "mooncity.js:184 pools2"},
{(const void*)w3683, "moonrest.js:16 function"},
{(const void*)w3687, "moonrest.js:31 function"},
{(const void*)w3768, "japankit.js:160 function"},
{(const void*)w3830, "japantokyo.js:126 function"},
{(const void*)f4124, "earth.js:64 patch3"},
{(const void*)f4442, "sites.js:292 glider"},
{(const void*)f4462, "sites.js:318 rag"},
{(const void*)f4519, "canyon.js:12 nose"},
{(const void*)w4526, "canyon.js:28 function"},
{(const void*)f4565, "stop.js:87 r4"},
{(const void*)w4691, "form3.js:173 function"},
{(const void*)f4778, "lineup.js:15 plate6"},
{(const void*)f4858, "meet.js:77 board7"}, {(const void*)w4858, "meet.js:77 board7"},
{(const void*)f4919, "lines.js:7 X"},
{(const void*)f4968, "cliffs.js:15 W9"},
{(const void*)w5140, "solid.js:73 f3"},
{(const void*)f5147, "solid.js:76 X_"}, {(const void*)w5147, "solid.js:76 X_"},
{(const void*)w5159, "solid.js:81 function"},
{(const void*)f5233, "solid.js:145 N36"}, {(const void*)w5233, "solid.js:145 N36"},
{(const void*)w5287, "rows.js:12 function"},
{(const void*)f5377, "crash.js:136 P15"},
{(const void*)f5469, "board.js:17 bend3"},
{(const void*)f5477, "board.js:27 gap3"},
{(const void*)w5577, "builder.js:111 function"},
{(const void*)f5611, "builder.js:18 hands2"},
{(const void*)f5671, "story.js:545 begin4"}, {(const void*)w5671, "story.js:545 begin4"},
{(const void*)f5767, "career.js:190 pay2"}, {(const void*)w5767, "career.js:190 pay2"},
{(const void*)f5904, "career.js:755 callBefore"},
{(const void*)f5946, "career.js:891 winter2"},
{(const void*)w5984, "career.js:933 function"},
{(const void*)f6027, "shoprudy.js:9 plan4"}, {(const void*)w6027, "shoprudy.js:9 plan4"},
{(const void*)f6035, "shoprudy.js:30 hang3"},
{(const void*)w6038, "shoprudy.js:31 function"},
{(const void*)w6102, "shopmarta.js:22 function"},
{(const void*)w6180, "shopollie.js:72 function"},
{(const void*)w6212, "shopollie.js:144 function"},
{(const void*)w6333, "shophome.js:111 function"},
{(const void*)f6340, "shopshed.js:10 v10"}, {(const void*)w6340, "shopshed.js:10 v10"},
{(const void*)f6386, "shopshed.js:162 pushed"},
{(const void*)w6388, "shopshed.js:164 view"},
{(const void*)w6397, "shopshed.js:173 function"},
{(const void*)w6407, "shopshed.js:193 fx"},
{(const void*)w6429, "shopshed.js:219 function"},
{(const void*)w6555, "shopacts.js:23 function"},
{(const void*)w6623, "shopacts.js:131 at"},
{(const void*)f6665, "shopdeal.js:8 rust"},
{(const void*)w6676, "shopdeal.js:27 function"},
{(const void*)w6726, "shopbig.js:31 view"},
{(const void*)w6764, "shopfilm.js:58 function"},
{(const void*)w6848, "main.js:225 function"},
{(const void*)f6922, "main.js:826 door4"},
{(const void*)w6950, "units.js:20 name"},
{(const void*)w7017, "draw.js:179 keys"},
{(const void*)w7041, "draw.js:210 function"},
{(const void*)w7115, "draw.js:316 clear"},
{(const void*)w7192, "dials2.js:82 back"},
{(const void*)w7245, "dials2.js:234 max"},
{(const void*)w7303, "dials2.js:376 function"},
{(const void*)w7359, "dials.js:36 constructor"},
{(const void*)w7446, "dials.js:168 back"},
{(const void*)w7473, "dials.js:237 live"},
{(const void*)w7488, "dials.js:282 back"},
{(const void*)w7567, "dials.js:416 function"},
{(const void*)w7629, "dials.js:528 draw"},
{(const void*)w7733, "clocks.js:217 small"},
{(const void*)w7742, "clocks.js:227 function"},
{(const void*)w7755, "clocks.js:247 paint"},
{(const void*)w7769, "clocks.js:275 function"},
{(const void*)w7813, "report.js:18 function"},
{(const void*)w7844, "beat.js:11 function"},
{(const void*)w7953, "paint.js:75 hills"},
{(const void*)w7975, "paint.js:97 function"},
{(const void*)w8031, "threewheel.js:17 roll"},
{(const void*)w8121, "traffic.js:126 nose"},
{(const void*)w8212, "traffic.js:288 face"},
{(const void*)w8436, "traffic.js:666 lid"},
{(const void*)w8451, "eight.js:4 function"},
{(const void*)w8462, "eight.js:19 round3"},
{(const void*)w8487, "eight.js:325 front"},
{(const void*)w8665, "carart.js:1486 function"},
{(const void*)w8691, "carart.js:1505 function"},
{(const void*)w8750, "young.js:338 rear"},
{(const void*)w8760, "young.js:445 rear"},
{(const void*)w8833, "bikes.js:478 dash"},
{(const void*)f8881, "street.js:292 g"},
{(const void*)f8906, "street.js:505 dim15"},
{(const void*)w8976, "icons.js:563 bonnet"},
{(const void*)w9121, "groupc.js:168 front"},
{(const void*)w9189, "hoods.js:93 draw"},
{(const void*)w9249, "room.js:52 function"},
{(const void*)w9270, "young.js:39 door"},
{(const void*)w9380, "peoples.js:21 za"},
{(const void*)f9486, "townside.js:68 parts5"},
{(const void*)w9507, "flow.js:5 frac"},
{(const void*)w9872, "alpsview.js:64 function"},
{(const void*)f10002, "germanysights.js:102 pil"},
{(const void*)w10011, "germanysights.js:116 brickchurch"},
{(const void*)w10144, "germanyregions.js:43 species"},
{(const void*)w10168, "germanylittles.js:32 beachboat"},
{(const void*)w10213, "germanylittles.js:107 lanterns"},
{(const void*)w10251, "road.js:7 function"},
{(const void*)w10270, "meadow.js:15 straw2"},
{(const void*)w10280, "roadlean.js:34 walk"},
{(const void*)w10300, "roadfine.js:47 trike"},
{(const void*)w10359, "roadhorn.js:26 yard"},
{(const void*)w10472, "roadclose.js:91 constructor"},
{(const void*)w10562, "roadhand.js:68 word"},
{(const void*)w10599, "roadhand.js:197 S_"},
{(const void*)w10903, "figure.js:51 under"},
{(const void*)w10989, "figure.js:138 listen"},
{(const void*)w11158, "stationroom.js:24 function"},
{(const void*)w11531, "stationlife.js:108 snd"},
{(const void*)w11563, "stationlife.js:153 clear"},
{(const void*)w11680, "stationlife.js:263 glass"},
{(const void*)w11734, "africabeasts.js:78 function"},
{(const void*)w11822, "shopthings.js:1 pan"},
{(const void*)w11862, "cloudpaint.js:106 med"},
{(const void*)w11906, "leaf.js:5 size"},
{(const void*)w11985, "weather.js:152 step"},
{(const void*)w11986, "weather.js:164 twisters"},
{(const void*)w11988, "weather.js:189 pools"},
{(const void*)f11993, "weather.js:199 u"},
{(const void*)w11995, "weather.js:206 floods"},
{(const void*)w12044, "wild.js:77 h"},
{(const void*)w12075, "wild.js:134 shelter"},
{(const void*)w12106, "weatherview.js:60 between"},
{(const void*)w12141, "weatherview.js:126 wake"},
{(const void*)w12214, "shopthings.js:100 bench"},
{(const void*)w12217, "shopthings.js:103 function"},
{(const void*)w12266, "shopwrecks.js:4 lift"},
{(const void*)w12314, "shopwrecks.js:110 function"},
{(const void*)w12343, "cropforms.js:15 function"},
{(const void*)w12398, "light.js:10 function"},
{(const void*)w12481, "roadview.js:128 function"},
{(const void*)w12687, "alpsland.js:70 engadin"},
{(const void*)w12753, "alpslittles.js:45 wrestling"},
{(const void*)w12893, "nevadaview.js:218 function"},
{(const void*)w13036, "nevadaland.js:124 function"},
{(const void*)w13100, "nevadathird.js:20 species"},
{(const void*)w13248, "nevadasights.js:157 function"},
{(const void*)w13339, "nevadalittles.js:106 boattrailer"},
{(const void*)w13386, "nevadalittles.js:161 balewagon"},
{(const void*)w13416, "nevadacity.js:8 function"},
{(const void*)w13486, "nevada.js:37 species"},
{(const void*)w13496, "africaplants.js:3 function"},
{(const void*)w13589, "africalittles.js:33 function"},
{(const void*)w13601, "africalittles.js:38 function"},
{(const void*)w13801, "stalls.js:23 function"},
{(const void*)w13815, "africamarket.js:12 bananas"},
{(const void*)w13841, "africamarket.js:30 function"},
{(const void*)w13844, "africamarket.js:33 pots"},
{(const void*)w13873, "africamarket.js:78 function"},
{(const void*)w13991, "asiaview.js:293 function"},
{(const void*)w14096, "asiaplaces.js:81 bougain"},
{(const void*)f14118, "asiaplaces.js:170 win3"},
{(const void*)w14122, "asiaplaces.js:174 splitgate"},
{(const void*)w14210, "africaplaces.js:25 rift"},
{(const void*)w14312, "africaplaces.js:231 function"},
{(const void*)w14503, "asia.js:114 species"},
{(const void*)w14564, "floridaview.js:148 function"},
{(const void*)w14598, "floridaview.js:190 blimp"},
{(const void*)w14721, "floridaplaces.js:29 function"},
{(const void*)w14771, "floridaplaces.js:179 function"},
{(const void*)f14837, "floridaplaces.js:240 t"},
{(const void*)w14887, "floridacity.js:5 city"},
{(const void*)w15140, "moontown.js:82 orchard"},
{(const void*)w15205, "mooncity.js:76 balconies"},
{(const void*)w15237, "mooncity.js:239 function"},
{(const void*)w15242, "mooncity.js:241 may"},
{(const void*)w15249, "mooncity.js:244 get"},
{(const void*)f15359, "moonstation.js:71 mat5"}, {(const void*)w15359, "moonstation.js:71 mat5"},
{(const void*)w15398, "dreamview.js:109 solar"},
{(const void*)w15446, "dreamview.js:196 B7"},
{(const void*)w15502, "japankit.js:56 shade9"},
{(const void*)w15546, "japankit.js:121 placeOf"},
{(const void*)w15556, "japantokyo.js:7 signOn"},
{(const void*)w15569, "japantokyo.js:32 nightTex"},
{(const void*)w15610, "japantowns.js:8 lantern"},
{(const void*)w15674, "japanplaces.js:52 swanboats"},
{(const void*)f15705, "japanplaces.js:81 y"},
{(const void*)w15755, "japanlittles.js:54 busstop"},
{(const void*)w15795, "japanlittles.js:90 function"},
{(const void*)w15802, "japanlittles.js:97 koi"},
{(const void*)w15926, "japan.js:86 species"},
{(const void*)w16115, "roofs.js:65 function"},
{(const void*)w16154, "gallery.js:4 function"},
{(const void*)f16199, "rails.js:76 side8"},
{(const void*)w16238, "sites.js:36 crowd"},
{(const void*)w16239, "sites.js:37 lamp"},
{(const void*)w16250, "sites.js:54 stall"},
{(const void*)w16324, "sites.js:145 rope"},
{(const void*)w16349, "sites.js:194 build"},
{(const void*)f16568, "moon.js:115 ro"}, {(const void*)w16568, "moon.js:115 ro"},
{(const void*)w16749, "form3.js:12 cross4"},
{(const void*)w16777, "houses.js:3 sheet4"},
{(const void*)w16825, "loose.js:5 rnd2"},
{(const void*)w16903, "scene.js:43 toFro3"},
{(const void*)w16916, "scene.js:57 left0"},
{(const void*)w16933, "scene.js:86 rises"},
{(const void*)w17011, "scene.js:204 function"},
{(const void*)w17040, "scene.js:224 function"},
{(const void*)w17057, "scene.js:236 function"},
{(const void*)w17202, "scene.js:399 at19"},
{(const void*)f17228, "scene.js:446 u"},
{(const void*)f17388, "out.js:62 T6"},
{(const void*)w17442, "mirror.js:22 paintSky"},
{(const void*)w17568, "sunmap.js:22 use"},
{(const void*)w17705, "view.js:68 function"},
{(const void*)w17846, "glass.js:50 land"},
{(const void*)w17907, "scene.js:127 scratch"},
{(const void*)w17942, "scene.js:192 key3"},
{(const void*)w17999, "scene.js:405 fetchCap"},
{(const void*)f18039, "scene.js:603 body3"},
{(const void*)w18069, "crash.js:9 ease11"},
{(const void*)w18297, "garage.js:75 again"},
{(const void*)w18303, "garage.js:83 o"},
{(const void*)w18308, "ground.js:6 paved2"},
{(const void*)w18337, "link.js:12 r"},
{(const void*)f18487, "evening.js:74 btn"},
{(const void*)w18609, "surroundlife.js:7 hours"},
{(const void*)w18779, "surroundlife.js:185 function"},
{(const void*)w18801, "surroundlife.js:202 function"},
{(const void*)w18824, "surroundlife.js:210 function"},
{(const void*)w18960, "surround.js:162 function"},
{(const void*)w18964, "surround.js:163 function"},
{(const void*)w19018, "surround.js:231 old3"},
{(const void*)w19040, "surround.js:259 signs"},
{(const void*)w19080, "station.js:67 function"},
{(const void*)w19093, "station.js:93 C7"},
{(const void*)w19149, "station.js:200 function"},
{(const void*)w19183, "radio.js:34 function"},
{(const void*)w19193, "radio.js:49 function"},
{(const void*)w19320, "stage.js:27 function"},
{(const void*)w19390, "venue.js:27 wander"},
{(const void*)w19411, "venue.js:54 wires"},
{(const void*)w19452, "venue.js:120 place"},
{(const void*)w19478, "venue.js:155 skin"},
{(const void*)w19544, "board.js:119 clock3"},
{(const void*)w19547, "board.js:136 function"},
{(const void*)w19572, "roaddock.js:64 edge"},
{(const void*)w19599, "plume.js:6 rand2"},
{(const void*)w19642, "reins.js:36 knock"},
{(const void*)w19695, "tour.js:51 news"},
{(const void*)w19713, "tour.js:76 function"},
{(const void*)w19745, "tour.js:163 word"},
{(const void*)w19765, "tour.js:225 strip6"},
{(const void*)w19886, "hello.js:54 function"},
{(const void*)w19950, "rumble.js:8 app"},
{(const void*)w19996, "heat.js:33 function"},
{(const void*)w20078, "story.js:87 lines"},
{(const void*)w20090, "story.js:109 log"},
{(const void*)w20212, "story.js:322 none"},
{(const void*)w20233, "story.js:359 ask"},
{(const void*)w20249, "story.js:383 ask"},
{(const void*)w20268, "story.js:418 tease"},
{(const void*)w20303, "story.js:486 function"},
{(const void*)w20342, "career.js:14 r3"},
{(const void*)w20377, "career.js:121 faultOf"},
{(const void*)w20393, "career.js:192 function"},
{(const void*)f20423, "career.js:242 mid6"},
{(const void*)w20439, "career.js:276 isRival"},
{(const void*)w20502, "career.js:417 tier"},
{(const void*)w20583, "career.js:503 function"},
{(const void*)w20584, "career.js:503 function"},
{(const void*)w20603, "career.js:547 evening"},
{(const void*)w20648, "career.js:581 part"},
{(const void*)w20657, "career.js:592 repay"},
{(const void*)w20735, "career.js:709 tripFuel"},
{(const void*)w20744, "career.js:785 clampDial"},
{(const void*)w20762, "career.js:914 function"},
{(const void*)w20851, "career.js:1017 function"},
{(const void*)w20863, "career.js:1025 function"},
{(const void*)w20958, "careerrun.js:30 way"},
{(const void*)w21122, "shopmarta.js:45 function"},
{(const void*)w21129, "shopway.js:11 backs2"},
{(const void*)w21199, "shopollie.js:30 stove"},
{(const void*)w21232, "shopollie.js:87 function"},
{(const void*)f21239, "shopollie.js:102 hand7"},
{(const void*)w21265, "shopollie.js:112 function"},
{(const void*)w21501, "shophome.js:99 function"},
{(const void*)w21570, "shopshed.js:5 rest"},
{(const void*)w21609, "shopshed.js:67 still"},
{(const void*)f21906, "shopsound.js:30 read7"},
{(const void*)w21941, "shop.js:14 function"},
{(const void*)w22028, "shop.js:107 bonnet"},
{(const void*)w22084, "shopview.js:45 function"},
{(const void*)w22110, "shopdeal.js:47 function"},
{(const void*)w22196, "shopfilm.js:43 function"},
{(const void*)w22203, "shopfilm.js:55 walkRound"},
{(const void*)w22207, "firstplaces.js:7 st3"},
{(const void*)w22249, "firstplaces.js:80 function"},
{(const void*)w22263, "firstplaces.js:104 box"},
{(const void*)f22291, "firstplaces.js:144 shop2"},
{(const void*)w22385, "firstevening.js:166 key"},
{(const void*)w22402, "firstevening.js:178 function"},
{(const void*)w22404, "firstevening.js:179 function"},
{(const void*)w22572, "weekcard.js:76 starter"},
{(const void*)w22582, "weekcard.js:87 throw"},
{(const void*)w22595, "weekcard.js:95 function"},
{(const void*)w22660, "weekcard.js:140 lock"},
{(const void*)w22692, "weekcard.js:160 function"},
{(const void*)w22703, "weekcard.js:170 tint"},
{(const void*)w22734, "weekcard.js:189 back"},
{(const void*)w22767, "storynear.js:26 FACE4"},
{(const void*)w22805, "storyart.js:52 back"},
{(const void*)w22832, "storyart.js:75 back"},
{(const void*)w22837, "storyart.js:79 function"},
{(const void*)w22902, "storyart.js:116 function"},
{(const void*)w22994, "storyart.js:166 bolt"},
{(const void*)w23004, "storyart.js:172 function"},
{(const void*)w23127, "storyart.js:215 function"},
{(const void*)w23133, "storyart.js:217 function"},
{(const void*)w23216, "storyview.js:50 next"},
{(const void*)w23247, "roadpages.js:30 map"},
{(const void*)w23349, "roadcards.js:81 function"},
{(const void*)w23388, "roadcards.js:112 count"},
{(const void*)w23571, "careerview.js:251 back_"},
{(const void*)w23648, "main.js:42 bestKey"},
{(const void*)w23675, "main.js:99 mutedHere"},
{(const void*)w23754, "main.js:280 function"},
{(const void*)w23811, "main.js:315 function"},
{(const void*)w23828, "main.js:320 function"},
{(const void*)w23995, "main.js:477 rules"},
{(const void*)w24159, "main.js:625 function"},
{(const void*)w24224, "main.js:649 function"},
{(const void*)g24289, "makerwork.js:6 take2"}, {(const void*)w24289, "makerwork.js:6 take2"},
{(const void*)endOf51, nullptr}};
extern const size_t PLACED51 = sizeof PLACES51 / sizeof(Place);
