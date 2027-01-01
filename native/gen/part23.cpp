#include "game.hpp"
// quick 639
Value f6(Value x_8534, Value t_8535, double v_8536, Value unit5_8537, Value l_8538, double y_8539, Value hot3_8540, double g_8541) { Globals& G = *now_; if (missing(g_8541)) g_8541 = 0.0; 
(void)({ const double t65 = 8.0; set(G.EYE_113, NM(34), Value(t65), SITE(55)); t65; });
Value soft9_8542 = call(G.pastel_114, undefined, nullptr, uint32_t(0));
(void)({ const Value t66 = x_8534; invoke(t66, NM(35), SITE(56), nullptr, uint32_t(0)); });
(void)({ const Value t67 = (less(get(G.EYE_113, NM(36), SITE(57)), Value(0.5), 1) ? TX(15) : TX(16)); set(x_8534, NM(37), t67, SITE(58)); t67; });
(void)({ const double t68 = 6.0; set(x_8534, NM(25), Value(t68), SITE(59)); t68; });
(void)({ Value t70 = (equal(get(t_8535, NM(38), SITE(62)), Value((-1.0))) ? TX(17) : (!truthy(get(t_8535, NM(38), SITE(61))) ? TX(18) : get(t_8535, NM(38), SITE(60)))); Value t71 = add(add(l_8538, Value(9.0)), Value(g_8541)); Value t72 = ({ const Value t69[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t69, uint32_t(2)); }); f4(x_8534, t70, t71, Value(y_8539), t72, (truthy(hot3_8540) ? get(G.C_30, NM(32), SITE(63)) : soft9_8542), TX(11)); });
(void)({ Value t74 = add(l_8538, Value(86.0)); Value t75 = ({ const Value t73[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t73, uint32_t(2)); }); f4(x_8534, Value(v_8536), t74, Value(y_8539), t75, get(G.C_30, NM(39), SITE(64)), undefined); });
(void)({ const Value t77 = ({ const Value t76[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t76, uint32_t(2)); }); set(x_8534, NM(26), t77, SITE(65)); t77; });
(void)({ const Value t78 = soft9_8542; set(x_8534, NM(27), t78, SITE(66)); t78; });
(void)({ const Value t79 = TX(13); set(x_8534, NM(31), t79, SITE(67)); t79; });
(void)({ const Value t80[] = {x_8534, unit5_8537, add(l_8538, Value(90.0)), Value(y_8539)}; call(G.ink_55, undefined, t80, uint32_t(4)); });
(void)({ const Value t81 = x_8534; invoke(t81, NM(40), SITE(68), nullptr, uint32_t(0)); });
return undefined;
}
// function 9652
Value w56(const Call& c) { (void)c;   const double a2_9023 = num(c.fn->held_()[0]); const double b_9024 = num(c.fn->held_()[1]);  Value o_9033 = c[0]; 
return Value((less(get(o_9033, NM(7), SITE(336)), Value(a2_9023), 2) || less(get(o_9033, NM(7), SITE(337)), Value(b_9024), 1)));
}
// function 11467
Value w101(const Call& c) { (void)c;     Value p_9322 = c[0]; 
return element(p_9322, 0.0);
}
// S44 15398
double f143(double v_9538, double s2_9533) { 
return (v_9538 * s2_9533);
}
// function 19306
Value w169(const Call& c) { (void)c;     Value q2_9723 = c[0]; 
return element(q2_9723, 0.0);
}
// h4 37922
Value f388(double e_11354, Value w_11321, Value side8_11325, double f3_11323, double j_11324) { Globals& G = *now_; 
return ({ const Value t6017[] = {get(w_11321, NM(492), SITE(3683)), Value(((5210.0 + e_11354) + (less(side8_11325, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_11323), Value(j_11324)}; call(G.hash_268, undefined, t6017, uint32_t(4)); });
}
// light 39217
Value f433(Value cast2_11618, Value most2_11619) { 
double k_11620 = Jmin(1.0, (num(most2_11619) / num(get(cast2_11618, NM(85), SITE(3992))))); double x_11621 = (num(get(cast2_11618, NM(7), SITE(3993))) * k_11620); double z_11622 = (num(get(cast2_11618, NM(493), SITE(3994))) * k_11620); double l_11623 = ({ const double t6395 = Jhypot(x_11621, z_11622); truthy(t6395) ? t6395 : 1.0; });
return made(SHAPE(68), {Value(x_11621), Value(z_11622), Value(l_11623), Value(((-z_11622) / l_11623)), Value((x_11621 / l_11623)), Value(((Jround((std::atan2(x_11621, z_11622) * 20.0)) * 1000.0) + Jround((l_11623 * 4.0))))});
}
// function 39407
Value w449(const Call& c) { (void)c; Value self = c.self;  const Value O2_11709 = c.fn->held_()[0]; const Value soft9_11711 = c.fn->held_()[1];  Value a2_11724 = restArgs(c, 0); 
Value g_11725 = ({ const Value t6523 = get(O2_11709, NM(44), SITE(4095)); ({ const Value t6524[] = {self, a2_11724}; invoke(t6523, NM(547), SITE(4096), t6524, uint32_t(2)); }); }); Value add11_11726 = get(g_11725, NM(45), SITE(4097));
(void)({ const Value t6525 = Value(function(w450, "", 2, {soft9_11711, add11_11726}, 0)); set(g_11725, NM(45), t6525, SITE(4098)); t6525; });
return g_11725;
}
// function 41029
Value w556(const Call& c) { (void)c;   const Value d_12584 = c.fn->held_()[0];  Value v_12608 = c[0]; 
return Value((num(v_12608) * (truthy(d_12584) ? 0.8 : 0.98)));
}
// function 44597
Value w617(const Call& c) { Globals& G = *now_; (void)c;     Value v_13126 = c[0]; Value i_13127 = c[1]; 
return ({ const Value t9331[] = {v_13126, element(G.GLASS4_1360, i_13127), Value(0.56)}; call(G.mix3_265, undefined, t9331, uint32_t(3)); });
}
// function 46544
Value w641(const Call& c) { (void)c;     Value v_13291 = c[0]; 
return Value((num(v_13291) * 0.85));
}
// grade 48662
Value f681(double m3_13512, Value H7_13516, Value X_13510, Value G22_13517) { 
{ double i_13588 = 0.0;
for (; (i_13588 < m3_13512); (i_13588 = (i_13588 + 1.0))) {
(void)({ double t10457 = i_13588; ({ const double t10456 = ({ double t10455 = ({ Value t10453 = element(H7_13516, (i_13588 + 1.0)); (num(t10453) - num(element(H7_13516, i_13588))); }); (t10455 / ({ Value t10454 = element(X_13510, (i_13588 + 1.0)); (num(t10454) - num(element(X_13510, i_13588))); })); }); put(G22_13517, Value(t10457), Value(t10456)); t10456; }); });
} }
return undefined;
}
// function 48806
Value w697(const Call& c) { (void)c;   const Value high4_13523 = c.fn->held_()[0]; Box* a2_13694 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value humps_13521 = c.fn->held_()[2]; const double m3_13512 = num(c.fn->held_()[3]); const Value X_13510 = c.fn->held_()[4]; const Value E2_13518 = c.fn->held_()[5]; const Value H7_13516 = c.fn->held_()[6]; const Value G22_13517 = c.fn->held_()[7];  Value u_13696 = c[0]; 
return Value(std::fabs(num(element(f684(add(a2_13694->v, u_13696), humps_13521, m3_13512, X_13510, E2_13518, H7_13516, G22_13517), 1.0))));
}
// lone3 48965
Value f729(Value out10_13789, Value put7_13790, Box* seed2_13423) { 
const Value t10640 = listOf(get(get(out10_13789, NM(329), SITE(6602)), NM(738), SITE(6603))); Value what_13791 = element(t10640, 0.0); Value z0_13792 = element(t10640, 1.0); Value z1_13793 = element(t10640, 2.0); Value gap3_13794 = element(t10640, 3.0); Value by3_13795 = element(t10640, 4.0); Value was_13797 = Value(array());
(void)({ const Value t10643 = ({ const Value t10641 = get(out10_13789, NM(663), SITE(6604)); ({ const Value t10642[] = {Value(function(w735, "", 1, {}, 2))}; invoke(t10641, NM(70), SITE(6605), t10642, uint32_t(1)); }); }); ({ const Value t10644[] = {Value(function(w736, "", 2, {by3_13795, z0_13792, z1_13793, Value(reinterpret_cast<uint64_t>(seed2_13423), 0), out10_13789, was_13797, what_13791, put7_13790}, 2))}; invoke(t10643, NM(21), SITE(6606), t10644, uint32_t(1)); }); });
{ double i_13814 = 0.0;
for (; ({ double t10646 = ((i_13814 + 1.0) * num(gap3_13794)); less(Value(t10646), get(out10_13789, NM(207), SITE(6607)), 0); }); (i_13814 = (i_13814 + 1.0))) {
{
double x_13815 = (({ double t10647 = (i_13814 + 0.15); (t10647 + (0.7 * num(f730(5.0, Value(i_13814), seed2_13423, out10_13789)))); }) * num(gap3_13794));
if (truthy(f731(Value(x_13815), 130.0, out10_13789, was_13797, what_13791))) {
(void)({ Value t10649 = add(z0_13792, Value(({ double t10648 = (num(z1_13793) - num(z0_13792)); (t10648 * num(f730(6.0, Value(i_13814), seed2_13423, out10_13789))); }))); f734(Value(x_13815), t10649, 7.0, Value(i_13814), was_13797, put7_13790, what_13791, seed2_13423, out10_13789); });
}
}
} }
return undefined;
}
// order3 48548
Value f742(double b_13850, Box* JOURNEYS_13427, Box* seed2_13423) { Globals& G = *now_; 
Value l_13851 = ({ const Value t10719 = JOURNEYS_13427->v; ({ const Value t10720[] = {Value(function(w743, "", 2, {}, 2))}; invoke(t10719, NM(16), SITE(6690), t10720, uint32_t(1)); }); });
{ double i_13854 = (num(lengthOf(l_13851, SITE(6691))) - 1.0);
for (; (i_13854 > 0.0); (i_13854 = (i_13854 - 1.0))) {
{
double k_13855 = std::floor(({ Value t10723 = ({ const Value t10722[] = {seed2_13423->v, Value(11.0), Value(b_13850), Value(i_13854)}; call(G.hash_268, undefined, t10722, uint32_t(4)); }); (num(t10723) * (i_13854 + 1.0)); }));
(void)({ const Value t10724 = listed({element(l_13851, k_13855), element(l_13851, i_13854)}); const Value t10725 = listOf(t10724); ({ const Value t10726 = element(t10725, 0.0); put(l_13851, Value(i_13854), t10726); t10726; }); ({ const Value t10727 = element(t10725, 1.0); put(l_13851, Value(k_13855), t10727); t10727; }); t10724; });
}
} }
return l_13851;
}
// function 48565
Value w750(const Call& c) { Globals& G = *now_; (void)c;   const Value raw_13865 = c.fn->held_()[0]; const Value sum5_13866 = c.fn->held_()[1]; const Value out10_13867 = c.fn->held_()[2]; Box* s2_13868 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value j_13863 = c.fn->held_()[4];  const Value t10761 = listOf(c[0]); Value type_13873 = element(t10761, 0.0); Value i_13874 = c[1]; 
double L5_13875 = ({ double t10762 = (num(element(raw_13865, i_13874)) / num(sum5_13866)); (t10762 * G.J2_1470); });
(void)({ const Value t10763 = out10_13867; ({ const Value t10764[] = {made(SHAPE(122), {type_13873, s2_13868->v, Value(L5_13875), i_13874, j_13863})}; invoke(t10763, NM(2), SITE(6711), t10764, uint32_t(1)); }); });
(void)(s2_13868->v = add(s2_13868->v, Value(L5_13875)));
return undefined;
}
// made5 49081
Value f795(Value s2_14000, Box* find2_13464, Box* here3_13463, Box* journeys9_13433, Box* JOURNEYS_13427, Box* seed2_13423, Box* N8_13441, Box* chapters_13435, Box* build9_13459) { 
Value c2_14001 = f783(s2_14000, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459); Value l_14002 = get(c2_14001, NM(728), SITE(6888)); double x_14003 = (num(s2_14000) - num(get(c2_14001, NM(486), SITE(6889))));
double i_14004 = (num(lengthOf(l_14002, SITE(6890))) - 1.0);
while (((i_14004 > 0.0) && less(get(element(l_14002, i_14004), NM(7), SITE(6891)), Value(x_14003), 1))) {
(i_14004 = (i_14004 - 1.0));
}
return ({ const Value t10946 = get(element(l_14002, i_14004), NM(93), SITE(6892)); truthy(t10946) ? t10946 : (equal(get(element(l_14002, i_14004), NM(91), SITE(6893)), TX(641)) ? TX(641) : TX(43)); });
}
Value w795(const Call& c) { (void)c; Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f795(c[0], find2_13464, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459)); }
// wires 49195
Value w822(const Call& c) { (void)c;   Box* find2_13464 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_13463 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_13433 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_13427 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_13423 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_13441 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_13435 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_13459 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_14085 = c[0]; 
Value c2_14086 = f783(s2_14085, here3_13463, journeys9_13433, JOURNEYS_13427, seed2_13423, N8_13441, chapters_13435, build9_13459); double x_14087 = (num(s2_14085) - num(get(c2_14086, NM(486), SITE(6945))));
return ({ const Value t11038 = ({ const Value t11036 = get(c2_14086, NM(156), SITE(6946)); ({ const Value t11037[] = {Value(function(w823, "", 1, {Value(x_14087)}, 2))}; invoke(t11036, NM(208), SITE(6947), t11037, uint32_t(1)); }); }); truthy(t11038) ? t11038 : null; });
}
// manners 50985
Value f879(Value land2_14664) { Globals& G = *now_; 
Value T6_14665 = get(land2_14664, NM(827), SITE(7964)); Value D11_14666 = ({ const Value t12305 = ({ Value t12304 = G.PLACES2_1633; element(t12304, get(T6_14665, NM(828), SITE(7965))); }); truthy(t12305) ? t12305 : get(G.PLACES2_1633, NM(799), SITE(7966)); }); Value out10_14667 = ({ Obj* t12306 = object(2); copyInto(t12306, D11_14666); copyInto(t12306, T6_14665); Value{t12306}; });
for (Walk t12307(listed({TX(751), TX(752), TX(753), TX(754), TX(755), TX(756)})); t12307.next();) { Value k_14668 = t12307.now();
if (truthy(({ const Value t12308 = element(D11_14666, k_14668); !truthy(t12308) ? t12308 : Value(!equal(element(T6_14665, k_14668), null)); }))) {
(void)({ const Value t12310 = ({ Obj* t12309 = object(2); copyInto(t12309, element(D11_14666, k_14668)); copyInto(t12309, element(T6_14665, k_14668)); Value{t12309}; }); put(out10_14667, k_14668, t12310); t12310; });
}
}
if (truthy(({ const Value t12311 = get(out10_14667, NM(829), SITE(7967)); !truthy(t12311) ? t12311 : get(out10_14667, NM(830), SITE(7968)); }))) {
{
Value C7_14669 = get(out10_14667, NM(830), SITE(7969)); Value mix40_14670 = Value(object());
for (Keys t12312(get(out10_14667, NM(829), SITE(7970))); t12312.next();) { Value k_14671 = t12312.now();
{
Value l_14672 = ({ const Value t12313 = element(get(out10_14667, NM(829), SITE(7971)), k_14671); ({ const Value t12314[] = {Value(function(w880, "", 1, {}, 2))}; invoke(t12313, NM(70), SITE(7972), t12314, uint32_t(1)); }); }); Value all6_14673 = ({ const Value t12315 = l_14672; ({ const Value t12316[] = {Value(function(w881, "", 2, {}, 2)), Value(0.0)}; invoke(t12315, NM(132), SITE(7973), t12316, uint32_t(2)); }); }); Value q2_14674 = (equal(k_14671, TX(622)) ? get(C7_14669, NM(699), SITE(7974)) : (equal(k_14671, TX(492)) ? Value((num(get(C7_14669, NM(87), SITE(7975))) * 0.5)) : get(C7_14669, NM(87), SITE(7976))));
(void)({ const Value t12319 = ({ Arr* t12317 = array(2); spread(t12317, l_14672); t12317->push(listed({TX(757), Value(({ double t12318 = (num(all6_14673) * num(q2_14674)); (t12318 / (1.0 - num(q2_14674))); })), Value((equal(k_14671, TX(622)) ? 0.82 : 0.93))})); Value{t12317}; }); put(mix40_14670, k_14671, t12319); t12319; });
}
}
(void)({ const Value t12320 = mix40_14670; set(out10_14667, NM(829), t12320, SITE(7977)); t12320; });
}
}
if (!truthy(get(land2_14664, NM(735), SITE(7978)))) {
{
(void)({ const Value t12322 = ({ const Value t12321 = get(T6_14665, NM(831), SITE(7979)); truthy(t12321) ? t12321 : null; }); set(out10_14667, NM(831), t12322, SITE(7980)); t12322; });
(void)({ const Value t12323 = null; set(out10_14667, NM(832), t12323, SITE(7981)); t12323; });
}
}
return out10_14667;
}
// bone0 56881
Value f944(Value p_15238, double T6_15239, Value col_15240, Value c2_15152, double w_15159) { Globals& G = *now_; 
(void)({ const Value t13461 = c2_15152; invoke(t13461, NM(119), SITE(8781), nullptr, uint32_t(0)); });
(void)({ const Value t13462 = p_15238; ({ const Value t13463[] = {Value(function(w945, "", 2, {c2_15152}, 2))}; invoke(t13462, NM(21), SITE(8782), t13463, uint32_t(1)); }); });
(void)({ const Value t13464 = col_15240; set(c2_15152, NM(289), t13464, SITE(8783)); t13464; });
(void)({ const Value t13466 = ({ const Value t13465[] = {Value(T6_15239), Value((0.8 * w_15159))}; call(G.max3_1845, undefined, t13465, uint32_t(2)); }); set(c2_15152, NM(290), t13466, SITE(8784)); t13466; });
(void)({ const Value t13467 = c2_15152; invoke(t13467, NM(291), SITE(8785), nullptr, uint32_t(0)); });
return undefined;
}
// disc2 56900
Value f948(Value X_15248, Value Y_15249, Value R7_15250, Value col_15251, Value ink2_15252, Box* few2_15178, Value got_15179, Value c2_15152, bool big4_15165, Value line10_15162, double w_15159) { Globals& G = *now_; if (missing(ink2_15252)) ink2_15252 = Value(true); 
if (truthy(({ const Value t13484 = few2_15178->v; !truthy(t13484) ? t13484 : Value(!truthy(ink2_15252)); }))) {
return ({ ({ const Value t13485 = got_15179; ({ const Value t13486[] = {listed({listed({listed({X_15248, Y_15249})}), Value((2.0 * num(R7_15250))), col_15251, Value(false)})}; invoke(t13485, NM(2), SITE(8794), t13486, uint32_t(1)); }); }); undefined; });
}
(void)f935(got_15179, c2_15152, big4_15165, w_15159, line10_15162);
(void)({ const Value t13487 = c2_15152; invoke(t13487, NM(119), SITE(8795), nullptr, uint32_t(0)); });
(void)({ const Value t13488 = c2_15152; ({ const Value t13489[] = {X_15248, Y_15249, R7_15250, Value(0.0), Value(G.TAU16_1841)}; invoke(t13488, NM(275), SITE(8796), t13489, uint32_t(5)); }); });
(void)({ const Value t13490 = col_15251; set(c2_15152, NM(27), t13490, SITE(8797)); t13490; });
(void)({ const Value t13491 = c2_15152; invoke(t13491, NM(204), SITE(8798), nullptr, uint32_t(0)); });
if (truthy(({ const Value t13492 = ink2_15252; !truthy(t13492) ? t13492 : Value(big4_15165); }))) {
{
(void)({ const Value t13493 = line10_15162; set(c2_15152, NM(289), t13493, SITE(8799)); t13493; });
(void)({ const double t13494 = (0.7 * w_15159); set(c2_15152, NM(290), Value(t13494), SITE(8800)); t13494; });
(void)({ const Value t13495 = c2_15152; invoke(t13495, NM(291), SITE(8801), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w948(const Call& c) { (void)c; Box* few2_15178 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_15179 = c.fn->held_()[1]; const Value c2_15152 = c.fn->held_()[2]; const bool big4_15165 = truthy(c.fn->held_()[3]); const Value line10_15162 = c.fn->held_()[4]; const double w_15159 = num(c.fn->held_()[5]); return Value(f948(c[0], c[1], c[2], c[3], c[4], few2_15178, got_15179, c2_15152, big4_15165, line10_15162, w_15159)); }
// pouch 57330
Value w970(const Call& c) { (void)c;   const Value area6_15323 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value it_15330 = c.fn->held_()[3]; const Value S44_15325 = c.fn->held_()[4]; const Value tint4_15320 = c.fn->held_()[5]; const Value c2_15317 = c.fn->held_()[6]; const Value w_15318 = c.fn->held_()[7]; const Value line10_15321 = c.fn->held_()[8];   
(void)({ const Value t13887[] = {listed({listed({Value((num(x_15328) - 0.05)), Value((num(y_15329) - 0.07))}), listed({add(x_15328, Value(0.07)), Value((num(y_15329) - 0.07))}), listed({add(x_15328, Value(0.055)), add(y_15329, Value(0.07))}), listed({add(x_15328, Value(0.025)), add(y_15329, Value(0.1))}), listed({Value((num(x_15328) - 0.005)), add(y_15329, Value(0.1))}), listed({Value((num(x_15328) - 0.035)), add(y_15329, Value(0.07))})}), it_15330}; call(area6_15323, undefined, t13887, uint32_t(2)); });
(void)({ Value t13888 = add(x_15328, Value(0.01)); f966(t13888, add(y_15329, Value(0.1)), S44_15325, tint4_15320, c2_15317, w_15318, line10_15321); });
return undefined;
}
// bowl 57382
Value w981(const Call& c) { (void)c;   const Value area6_15323 = c.fn->held_()[0]; const Value x_15328 = c.fn->held_()[1]; const Value y_15329 = c.fn->held_()[2]; const Value tint4_15320 = c.fn->held_()[3];   
return ({ const Value t13952[] = {listed({listed({Value((num(x_15328) - 0.08)), add(y_15329, Value(0.03))}), listed({add(x_15328, Value(0.1)), add(y_15329, Value(0.03))}), listed({add(x_15328, Value(0.06)), Value((num(y_15329) - 0.05))}), listed({Value((num(x_15328) - 0.04)), Value((num(y_15329) - 0.05))})}), ({ const Value t13953[] = {TX(814)}; call(tint4_15320, undefined, t13953, uint32_t(1)); })}; call(area6_15323, undefined, t13952, uint32_t(2)); });
}
// tameLeaves 60753
Value f1153(Value t_16341) { 
for (Keys t17903(t_16341); t17903.next();) { Value k_16342 = t17903.now();
(void)({ const Value t17904 = f1151(element(t_16341, k_16342), false); put(t_16341, k_16342, t17904); t17904; });
}
return t_16341;
}
// tame 60757
Value f1154(Value land2_16343) { 
if (truthy(({ const Value t17905 = get(land2_16343, NM(1064), SITE(11339)); truthy(t17905) ? t17905 : get(land2_16343, NM(1065), SITE(11340)); }))) {
return land2_16343;
}
(void)({ const bool t17906 = true; set(land2_16343, NM(1065), Value(t17906), SITE(11341)); t17906; });
for (Keys t17907(get(land2_16343, NM(675), SITE(11342))); t17907.next();) { Value k_16344 = t17907.now();
{
Value R6_16345 = element(get(land2_16343, NM(675), SITE(11343)), k_16344);
if (truthy(get(R6_16345, NM(1065), SITE(11344)))) {
continue;
}
(void)({ const bool t17908 = true; set(R6_16345, NM(1065), Value(t17908), SITE(11345)); t17908; });
for (Walk t17909(listed({TX(1079), TX(1080), TX(1081)})); t17909.next();) { Value n3_16346 = t17909.now();
if (truthy(element(R6_16345, n3_16346))) {
(void)({ const Value t17910 = f1151(element(R6_16345, n3_16346), true); put(R6_16345, n3_16346, t17910); t17910; });
}
}
if (truthy(get(R6_16345, NM(1066), SITE(11346)))) {
(void)({ const Value t17913 = ({ const Value t17911 = get(R6_16345, NM(1066), SITE(11347)); ({ const Value t17912[] = {Value(function(w1155, "", 1, {}, 2))}; invoke(t17911, NM(16), SITE(11348), t17912, uint32_t(1)); }); }); set(R6_16345, NM(1066), t17913, SITE(11349)); t17913; });
}
if (truthy(get(R6_16345, NM(450), SITE(11350)))) {
(void)({ const Value t17916 = ({ const Value t17914 = get(R6_16345, NM(450), SITE(11351)); ({ const Value t17915[] = {Value(function(w1156, "", 1, {}, 2))}; invoke(t17914, NM(16), SITE(11352), t17915, uint32_t(1)); }); }); set(R6_16345, NM(450), t17916, SITE(11353)); t17916; });
}
if (truthy(get(R6_16345, NM(138), SITE(11354)))) {
(void)({ const Value t17919 = ({ const Value t17917 = get(R6_16345, NM(138), SITE(11355)); ({ const Value t17918[] = {Value(function(w1157, "", 2, {}, 2))}; invoke(t17917, NM(16), SITE(11356), t17918, uint32_t(1)); }); }); set(R6_16345, NM(138), t17919, SITE(11357)); t17919; });
}
}
}
if (truthy(get(land2_16343, NM(1067), SITE(11358)))) {
(void)f1153(get(land2_16343, NM(1067), SITE(11359)));
}
return land2_16343;
}
Value w1154(const Call& c) { (void)c;  return Value(f1154(c[0])); }
// function 61829
Value w1202(const Call& c) { (void)c;     Value e_16646 = c[0]; Value g_16647 = c[1]; 
return Value(({ Value t18761 = element(g_16647, 0.0); (num(t18761) - num(element(e_16646, 0.0))); }));
}
// Y 62519
Value w1237(const Call& c) { (void)c;   const Value PY_16869 = c.fn->held_()[0]; const Value i_16861 = c.fn->held_()[1]; const Value z_16875 = c.fn->held_()[2]; const double m3_16876 = num(c.fn->held_()[3]); const Value level2_16863 = c.fn->held_()[4]; const Value world_16865 = c.fn->held_()[5];  Value y_16878 = c[0]; Value t19135 = c[1]; if (t19135.undef()) t19135 = Value(0.0); Value x_16879 = t19135; 
return Value(({ Value t19137 = ({ const Value t19136[] = {f1234(add(get(i_16861, NM(103), SITE(12145)), x_16879), level2_16863, world_16865), z_16875}; call(PY_16869, undefined, t19136, uint32_t(2)); }); (num(t19137) - (num(y_16878) * m3_16876)); }));
}
// function 63293
Value w1275(const Call& c) { (void)c;   const Value near15_17048 = c.fn->held_()[0]; const Value i_17033 = c.fn->held_()[1];  Value X_17079 = c[0]; 
return add(f1267(X_17079, i_17033), Value(0.25));
}
// function 63375
Value w1297(const Call& c) { (void)c;   const Value P15_17101 = c.fn->held_()[0];  Value B14_17154 = c[0]; 
{ double q2_17155 = 0.0;
for (; (q2_17155 < 14.0); (q2_17155 = (q2_17155 + 1.0))) {
(void)({ const Value t19773 = B14_17154; ({ const Value t19774[] = {Value(((-16.0) + (q2_17155 * 1.62))), Value(0.0), Value(0.12), Value(0.95), ({ const Value t19775[] = {listed({Value(126.0), Value(98.0), Value(70.0)})}; call(P15_17101, undefined, t19775, uint32_t(1)); })}; invoke(t19773, NM(120), SITE(12577), t19774, uint32_t(5)); }); });
} }
(void)({ const Value t19776 = B14_17154; ({ const Value t19777[] = {Value((-16.0)), Value(0.8), Value(21.2), Value(0.12), ({ const Value t19778[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_17101, undefined, t19778, uint32_t(1)); })}; invoke(t19776, NM(120), SITE(12578), t19777, uint32_t(5)); }); });
(void)({ const Value t19779 = B14_17154; ({ const Value t19780[] = {Value((-16.0)), Value(0.42), Value(21.2), Value(0.1), ({ const Value t19781[] = {listed({Value(138.0), Value(106.0), Value(76.0)})}; call(P15_17101, undefined, t19781, uint32_t(1)); })}; invoke(t19779, NM(120), SITE(12579), t19780, uint32_t(5)); }); });
return undefined;
}
// function 64473
Value w1433(const Call& c) { (void)c;   const Value cloth4_17550 = c.fn->held_()[0];  Value S45_17553 = c[0]; 
return ({ Obj* t21738 = object(12); copyInto(t21738, ({ const Value t21739 = S45_17553; ({ const Value t21740[] = {TX(1119)}; invoke(t21739, NM(425), SITE(13786), t21740, uint32_t(1)); }); })); t21738->put(NM(460), cloth4_17550); t21738->put(NM(258), cloth4_17550); t21738->put(NM(151), Value(1.0)); t21738->put(NM(900), Value(1.0)); t21738->put(NM(297), Value(0.0)); t21738->put(NM(506), Value(0.0)); t21738->put(NM(507), Value(0.0)); t21738->put(NM(466), Value(0.0)); t21738->put(NM(462), Value(0.0)); t21738->put(NM(286), Value(0.0)); t21738->put(NM(273), TX(1481)); Value{t21738}; });
}
// function 64561
static Sleeper g1454(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_17590 = c.fn->held_()[0]; const Value S44_17588 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t21926 = m3_17590; ({ const Value t21927[] = {add(element(get(S44_17588, NM(603), SITE(13916)), 1.0), Value(1.0)), get(m3_17590, NM(493), SITE(13917)), made(SHAPE(270), {Value(3.0)})}; invoke(t21926, NM(1127), SITE(13918), t21927, uint32_t(3)); }); })});
(void)({ const bool t21928 = true; set(m3_17590, NM(1135), Value(t21928), SITE(13919)); t21928; });
co_return undefined;
}
Value w1454(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1454(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 64626
static Sleeper g1464(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_17614 = c[0]; 
Value o_17615 = ({ const Value t22049 = S44_17614; ({ const Value t22050[] = {({ Obj* t22051 = object(3); copyInto(t22051, ({ const Value t22052 = S44_17614; ({ const Value t22053[] = {TX(53)}; invoke(t22052, NM(425), SITE(14011), t22053, uint32_t(1)); }); })); t22051->put(NM(297), Value(6.0)); t22051->put(NM(469), TX(510)); Value{t22051}; }), TX(13)}; invoke(t22049, NM(1129), SITE(14012), t22050, uint32_t(2)); }); });
(void)({ const Value t22054 = TX(1389); set(o_17615, NM(84), t22054, SITE(14013)); t22054; });
Value l_17616 = Value(array());
{ double i_17617 = 0.0;
for (; (i_17617 < 9.0); (i_17617 = (i_17617 + 1.0))) {
(void)({ const Value t22056 = l_17616; ({ const Value t22057[] = {({ const Value t22058 = S44_17614; ({ const Value t22059[] = {TX(1484), null, made(SHAPE(297), {({ Value t22060 = add(get(o_17615, NM(7), SITE(14014)), Value(1.0)); add(t22060, Value((i_17617 * 0.42))); }), ({ double t22063 = (num(get(S44_17614, NM(493), SITE(14015))) - 0.1); add(Value(t22063), ({ const Value t22061 = S44_17614; ({ const Value t22062[] = {Value((-0.2)), Value(0.2)}; invoke(t22061, NM(126), SITE(14016), t22062, uint32_t(2)); }); })); }), TX(519), ({ const Value t22064 = S44_17614; ({ const Value t22065[] = {Value(0.9), Value(1.1)}; invoke(t22064, NM(126), SITE(14017), t22065, uint32_t(2)); }); })})}; invoke(t22058, NM(1130), SITE(14018), t22059, uint32_t(3)); }); })}; invoke(t22056, NM(2), SITE(14019), t22057, uint32_t(1)); }); });
} }
(void)({ const Value t22066 = S44_17614; ({ const Value t22067[] = {TX(1485), Value((-18.0)), element(l_17616, 5.0)}; invoke(t22066, NM(1113), SITE(14020), t22067, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22068 = S44_17614; ({ Arr* t22069 = array(2); t22069->push(({ const Value t22070 = o_17615; ({ const Value t22071[] = {Value((num(get(S44_17614, NM(7), SITE(14021))) - 3.0)), get(S44_17614, NM(493), SITE(14022)), made(SHAPE(270), {Value(0.8)})}; invoke(t22070, NM(1127), SITE(14023), t22071, uint32_t(3)); }); })); spread(t22069, ({ const Value t22072 = l_17616; ({ const Value t22073[] = {Value(function(w1465, "", 2, {S44_17614}, 2))}; invoke(t22072, NM(16), SITE(14024), t22073, uint32_t(1)); }); })); const Value t22069r = invoke(t22068, NM(292), SITE(14025), t22069->a, uint32_t(t22069->n)); keep(t22069); t22069r; }); })});
(void)(co_await Each{({ const Value t22074 = S44_17614; ({ Arr* t22075 = array(2); t22075->push(({ const Value t22076 = o_17615; ({ const Value t22077[] = {TX(1183), Value(5.0), made(SHAPE(181), {({ 0.0; undefined; })})}; invoke(t22076, NM(1131), SITE(14026), t22077, uint32_t(3)); }); })); spread(t22075, ({ const Value t22078 = l_17616; ({ const Value t22079[] = {Value(function(w1466, "", 1, {S44_17614}, 2))}; invoke(t22078, NM(16), SITE(14027), t22079, uint32_t(1)); }); })); const Value t22075r = invoke(t22074, NM(292), SITE(14028), t22075->a, uint32_t(t22075->n)); keep(t22075); t22075r; }); })});
(void)(co_await Each{({ const Value t22080 = S44_17614; ({ Arr* t22081 = array(2); spread(t22081, ({ const Value t22082 = l_17616; ({ const Value t22083[] = {Value(function(w1468, "", 1, {S44_17614}, 2))}; invoke(t22082, NM(16), SITE(14029), t22083, uint32_t(1)); }); })); t22081->push(({ const Value t22084 = o_17615; ({ const Value t22085[] = {Value(1.0), made(SHAPE(270), {Value(0.9)})}; invoke(t22084, NM(143), SITE(14030), t22085, uint32_t(2)); }); })); const Value t22081r = invoke(t22080, NM(292), SITE(14031), t22081->a, uint32_t(t22081->n)); keep(t22081); t22081r; }); })});
co_return undefined;
}
Value w1464(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1464(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65467
static Sleeper g1592(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S44_17874 = c.fn->held_()[0]; const Value i_17899 = c.fn->held_()[1]; const Value a2_17898 = c.fn->held_()[2]; const Value D11_17876 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t24085 = S44_17874; ({ const Value t24086[] = {Value((num(i_17899) * 0.5))}; invoke(t24085, NM(1069), SITE(15357), t24086, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t24087 = a2_17898; ({ const Value t24088[] = {Value((num(D11_17876) - (num(i_17899) * 0.6))), get(G.Z_2151, NM(496), SITE(15358)), made(SHAPE(281), {Value(true)})}; invoke(t24087, NM(1127), SITE(15359), t24088, uint32_t(3)); }); })});
co_return undefined;
}
Value w1592(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1592(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65817
Value w1613(const Call& c) { (void)c;   const Value S44_17956 = c.fn->held_()[0]; const Value s2_17957 = c.fn->held_()[1];  Value a2_17963 = c[0]; Value i_17964 = c[1]; 
return ({ const Value t24742 = a2_17963; ({ const Value t24743[] = {({ Value t24744 = get(S44_17956, NM(7), SITE(15805)); add(t24744, Value((num(s2_17957) * (num(i_17964) * 0.9)))); }), get(S44_17956, NM(493), SITE(15806))}; invoke(t24742, NM(1127), SITE(15807), t24743, uint32_t(2)); }); });
}
// function 66104
static Sleeper g1650(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18026 = c[0]; 
Value v_18027 = (co_await Each{({ const Value t25260 = S44_18026; ({ const Value t25261[] = {made(SHAPE(333), {TX(1561), TX(1614)})}; invoke(t25260, NM(1137), SITE(16204), t25261, uint32_t(1)); }); })});
if (!truthy(v_18027)) {
co_return undefined;
}
Value l_18028 = Value(array());
{ Box* i_18029 = box(Value(0.0));
for (bool t25262 = false;; t25262 = true) { if (t25262) { i_18029 = box(i_18029->v); (i_18029->v = Value((num(i_18029->v) + 1.0)));
 } if (!less(i_18029->v, Value(7.0), 0)) break;
{
Value a2_18030 = ({ const Value t25263 = S44_18026; ({ const Value t25264[] = {({ const Value t25265 = S44_18026; ({ const Value t25266[] = {({ const Value t25267 = S44_18026; ({ const Value t25268[] = {TX(1399), TX(1168), TX(1165), TX(1119), TX(1342), TX(1118)}; invoke(t25267, NM(1128), SITE(16205), t25268, uint32_t(6)); }); })}; invoke(t25265, NM(425), SITE(16206), t25266, uint32_t(1)); }); }), Value(({ Value t25269 = add(get(v_18027, NM(7), SITE(16207)), Value(0.1)); (num(t25269) - (num(i_18029->v) * 0.08)); })), get(v_18027, NM(271), SITE(16208))}; invoke(t25263, NM(716), SITE(16209), t25264, uint32_t(3)); }); });
(void)({ const Value t25270 = l_18028; ({ const Value t25271[] = {a2_18030}; invoke(t25270, NM(2), SITE(16210), t25271, uint32_t(1)); }); });
(void)({ const Value t25272 = S44_18026; ({ const Value t25273[] = {({ const Value t25274 = Value(function(w1651, "", 0, {a2_18030, v_18027, Value(reinterpret_cast<uint64_t>(i_18029), 0), S44_18026}, 0)); call(t25274, undefined, nullptr, uint32_t(0)); })}; invoke(t25272, NM(453), SITE(16211), t25273, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t25275 = S44_18026; ({ const Value t25276[] = {Value(0.8)}; invoke(t25275, NM(1069), SITE(16212), t25276, uint32_t(1)); }); })});
}
} }
(void)({ const Value t25277 = S44_18026; ({ const Value t25278[] = {TX(1412), Value((-14.0)), element(l_18028, 1.0)}; invoke(t25277, NM(1113), SITE(16213), t25278, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t25279 = S44_18026; ({ const Value t25280[] = {Value(17.0)}; invoke(t25279, NM(1069), SITE(16214), t25280, uint32_t(1)); }); })});
for (Walk t25281(l_18028); t25281.next();) { Value a2_18031 = t25281.now();
(void)({ const Value t25282 = S44_18026; ({ const Value t25283[] = {({ const Value t25284 = Value(function(w1652, "", 0, {a2_18031, v_18027}, 0)); call(t25284, undefined, nullptr, uint32_t(0)); })}; invoke(t25282, NM(453), SITE(16215), t25283, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t25285 = S44_18026; ({ const Value t25286[] = {Value(function(w1653, "", 0, {l_18028}, 2)), Value(20.0)}; invoke(t25285, NM(1142), SITE(16216), t25286, uint32_t(2)); }); })});
(void)({ const Value t25287 = v_18027; invoke(t25287, NM(1139), SITE(16217), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t25288 = S44_18026; ({ const Value t25289[] = {Value(1.2)}; invoke(t25288, NM(1069), SITE(16218), t25289, uint32_t(1)); }); })});
(void)({ const Value t25290 = v_18027; invoke(t25290, NM(1140), SITE(16219), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1650(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1650(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66167
Value w1660(const Call& c) { (void)c;     Value q2_18047 = c[0]; Value i_18048 = c[1]; 
return Value(({ const double t25443 = (truthy(i_18048) ? (-1.0) : 1.0); set(q2_18047, NM(370), Value(t25443), SITE(16322)); t25443; }));
}
// function 66635
Value w1717(const Call& c) { (void)c;   const Value S44_18201 = c.fn->held_()[0];  Value i_18205 = c[0]; 
Value a2_18206 = ({ const Value t26356 = S44_18201; ({ const Value t26357[] = {({ const Value t26358 = S44_18201; ({ const Value t26359[] = {TX(1119), TX(1342), TX(1165)}; invoke(t26358, NM(1128), SITE(16867), t26359, uint32_t(3)); }); }), TX(13)}; invoke(t26356, NM(1129), SITE(16868), t26357, uint32_t(2)); }); });
(void)({ const Value t26360 = a2_18206; const Value t26362 = get(t26360, NM(7), SITE(16869)); const double t26363 = (num(t26362) - (num(i_18205) * 1.8)); set(t26360, NM(7), Value(t26363), SITE(16870)); t26363; });
(void)({ const double t26364 = 4.0; set(a2_18206, NM(297), Value(t26364), SITE(16871)); t26364; });
(void)({ const Value t26365 = (truthy(i_18205) ? TX(1676) : TX(1299)); set(a2_18206, NM(469), t26365, SITE(16872)); t26365; });
return a2_18206;
}
// function 66775
static Sleeper g1732(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S44_18244 = c[0]; 
Value a2_18245 = ({ const Value t26618 = S44_18244; ({ const Value t26619[] = {TX(1342), TX(13)}; invoke(t26618, NM(1129), SITE(17052), t26619, uint32_t(2)); }); }); Value b_18246 = ({ const Value t26620 = S44_18244; ({ const Value t26621[] = {TX(1119), TX(13)}; invoke(t26620, NM(1129), SITE(17053), t26621, uint32_t(2)); }); });
(void)({ const double t26622 = 0.0; set(b_18246, NM(884), Value(t26622), SITE(17054)); t26622; });
(void)({ const double t26623 = 0.0; set(b_18246, NM(900), Value(t26623), SITE(17055)); t26623; });
(void)(co_await Each{({ const Value t26624 = S44_18244; ({ const Value t26625[] = {({ const Value t26626 = a2_18245; ({ const Value t26627[] = {Value((num(get(S44_18244, NM(7), SITE(17056))) - 0.7)), get(S44_18244, NM(493), SITE(17057))}; invoke(t26626, NM(1127), SITE(17058), t26627, uint32_t(2)); }); }), ({ const Value t26628 = b_18246; ({ const Value t26629[] = {get(S44_18244, NM(7), SITE(17059)), get(S44_18244, NM(493), SITE(17060))}; invoke(t26628, NM(1127), SITE(17061), t26629, uint32_t(2)); }); })}; invoke(t26624, NM(292), SITE(17062), t26625, uint32_t(2)); }); })});
Value c2_18247 = ({ const Value t26630 = S44_18244; ({ const Value t26631[] = {TX(1497), get(S44_18244, NM(7), SITE(17063)), add(get(S44_18244, NM(493), SITE(17064)), Value(0.03))}; invoke(t26630, NM(411), SITE(17065), t26631, uint32_t(3)); }); });
(void)({ const double t26632 = 1.0; set(b_18246, NM(370), Value(t26632), SITE(17066)); t26632; });
(void)({ const Value t26634 = ({ const Value t26633 = TX(1320); set(b_18246, NM(361), t26633, SITE(17067)); t26633; }); set(b_18246, NM(723), t26634, SITE(17068)); t26634; });
(void)({ const Value t26635 = TX(1682); set(b_18246, NM(891), t26635, SITE(17069)); t26635; });
{ double i_18248 = 0.0;
for (; (i_18248 < 5.0); (i_18248 = (i_18248 + 1.0))) {
{
(void)({ const Value t26637 = S44_18244; ({ const Value t26638[] = {TX(1683), Value((-26.0)), a2_18245}; invoke(t26637, NM(1113), SITE(17070), t26638, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t26639 = a2_18245; ({ const Value t26640[] = {TX(1138), ({ const Value t26641 = S44_18244; ({ const Value t26642[] = {Value(4.0), Value(7.0)}; invoke(t26641, NM(126), SITE(17071), t26642, uint32_t(2)); }); }), made(SHAPE(272), {Value(1.0)})}; invoke(t26639, NM(1131), SITE(17072), t26640, uint32_t(3)); }); })});
if ((i_18248 == 3.0)) {
{
(void)(co_await Each{({ const Value t26643 = a2_18245; ({ const Value t26644[] = {TX(1382), Value(1.6)}; invoke(t26643, NM(1131), SITE(17073), t26644, uint32_t(2)); }); })});
(void)({ const double t26645 = 1.0; set(b_18246, NM(900), Value(t26645), SITE(17074)); t26645; });
}
}
}
} }
(void)({ const double t26646 = 0.0; set(b_18246, NM(723), Value(t26646), SITE(17075)); t26646; });
(void)({ const Value t26647 = TX(500); set(b_18246, NM(361), t26647, SITE(17076)); t26647; });
(void)({ const bool t26648 = true; set(c2_18247, NM(1135), Value(t26648), SITE(17077)); t26648; });
(void)(co_await Each{({ const Value t26649 = b_18246; ({ const Value t26650[] = {TX(1442), Value(3.0)}; invoke(t26649, NM(1131), SITE(17078), t26650, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26651 = S44_18244; ({ const Value t26652[] = {({ const Value t26653 = a2_18245; ({ const Value t26654[] = {TX(1237), Value(2.0)}; invoke(t26653, NM(1131), SITE(17079), t26654, uint32_t(2)); }); }), ({ const Value t26655 = b_18246; ({ const Value t26656[] = {TX(1382), Value(2.0)}; invoke(t26655, NM(1131), SITE(17080), t26656, uint32_t(2)); }); })}; invoke(t26651, NM(292), SITE(17081), t26652, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t26657 = S44_18244; ({ const Value t26658[] = {({ const Value t26659 = a2_18245; ({ const Value t26660[] = {Value((-1.0))}; invoke(t26659, NM(143), SITE(17082), t26660, uint32_t(1)); }); }), ({ const Value t26661 = b_18246; ({ const Value t26662[] = {Value((-1.0))}; invoke(t26661, NM(143), SITE(17083), t26662, uint32_t(1)); }); })}; invoke(t26657, NM(292), SITE(17084), t26658, uint32_t(2)); }); })});
co_return undefined;
}
Value w1732(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1732(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 67207
Value w1777(const Call& c) { (void)c;     Value a2_18397 = c[0]; 
return ({ const Value t27601 = ({ 0.0; undefined; }); set(a2_18397, NM(84), t27601, SITE(17671)); t27601; });
}
// leafOf 78810
Value f2061(Value kind3_20506, Value doy_20507) { Globals& G = *now_; 
if (equal(kind3_20506, TX(1946))) {
{
double full_20508 = ({ Value t33177 = ({ const Value t33175[] = {doy_20507, Value(112.0), Value(136.0)}; call(G.ease_267, undefined, t33175, uint32_t(3)); }); (num(t33177) * (1.0 - num(({ const Value t33176[] = {doy_20507, Value(300.0), Value(322.0)}; call(G.ease_267, undefined, t33176, uint32_t(3)); })))); }); double bloom4_20509 = ({ Value t33180 = ({ const Value t33178[] = {doy_20507, Value(112.0), Value(120.0)}; call(G.ease_267, undefined, t33178, uint32_t(3)); }); (num(t33180) * (1.0 - num(({ const Value t33179[] = {doy_20507, Value(132.0), Value(142.0)}; call(G.ease_267, undefined, t33179, uint32_t(3)); })))); }); Value fall3_20510 = ({ const Value t33181[] = {doy_20507, Value(282.0), Value(304.0)}; call(G.ease_267, undefined, t33181, uint32_t(3)); });
return made(SHAPE(407), {({ const Value t33182[] = {({ const Value t33183[] = {({ const Value t33184[] = {listed({Value(116.0), Value(102.0), Value(84.0)}), listed({Value(92.0), Value(120.0), Value(58.0)}), Value(full_20508)}; call(G.mixc2_2505, undefined, t33184, uint32_t(3)); }), listed({Value(176.0), Value(146.0), Value(68.0)}), Value((num(fall3_20510) * full_20508))}; call(G.mixc2_2505, undefined, t33183, uint32_t(3)); }), listed({Value(250.0), Value(228.0), Value(232.0)}), Value((bloom4_20509 * 0.94))}; call(G.mixc2_2505, undefined, t33182, uint32_t(3)); }), Value(Jmax(full_20508, bloom4_20509)), Value(1.0)});
}
}
if (equal(kind3_20506, TX(1947))) {
{
Value up6_20511 = ({ const Value t33185[] = {doy_20507, Value(118.0), Value(190.0)}; call(G.ease_267, undefined, t33185, uint32_t(3)); }); double on14_20512 = (num(up6_20511) * (1.0 - num(({ const Value t33186[] = {doy_20507, Value(244.0), Value(252.0)}; call(G.ease_267, undefined, t33186, uint32_t(3)); }))));
return made(SHAPE(407), {listed({Value(106.0), Value(136.0), Value(60.0)}), Value(on14_20512), up6_20511});
}
}
if (equal(kind3_20506, TX(1945))) {
{
Value gold2_20513 = ({ const Value t33187[] = {doy_20507, Value(95.0), Value(125.0)}; call(G.ease_267, undefined, t33187, uint32_t(3)); }); double bare6_20514 = ({ Value t33190 = ({ const Value t33188[] = {doy_20507, Value(148.0), Value(176.0)}; call(G.ease_267, undefined, t33188, uint32_t(3)); }); (num(t33190) * (1.0 - num(({ const Value t33189[] = {doy_20507, Value(244.0), Value(272.0)}; call(G.ease_267, undefined, t33189, uint32_t(3)); })))); });
return made(SHAPE(407), {({ const Value t33191[] = {listed({Value(98.0), Value(126.0), Value(62.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value((num(gold2_20513) * (1.0 - num(({ const Value t33192[] = {doy_20507, Value(176.0), Value(200.0)}; call(G.ease_267, undefined, t33192, uint32_t(3)); })))))}; call(G.mixc2_2505, undefined, t33191, uint32_t(3)); }), Value((1.0 - bare6_20514)), Value(1.0)});
}
}
if (equal(kind3_20506, TX(1948))) {
return made(SHAPE(408), {listed({Value(70.0), Value(98.0), Value(54.0)}), Value(1.0), Value(1.0), Value(((less(doy_20507, Value(300.0), 1) || less(doy_20507, Value(40.0), 0)) ? 1.0 : (less(doy_20507, Value(150.0), 0) ? 0.6 : 0.0)))});
}
return made(SHAPE(407), {({ const Value t33193[] = {listed({Value(124.0), Value(148.0), Value(80.0)}), listed({Value(150.0), Value(148.0), Value(88.0)}), Value((0.5 * ({ double t33196 = (1.0 - num(({ const Value t33194[] = {doy_20507, Value(95.0), Value(112.0)}; call(G.ease_267, undefined, t33194, uint32_t(3)); }))); Jmax(t33196, num(({ const Value t33195[] = {doy_20507, Value(285.0), Value(300.0)}; call(G.ease_267, undefined, t33195, uint32_t(3)); }))); })))}; call(G.mixc2_2505, undefined, t33193, uint32_t(3)); }), Value(1.0), ({ const Value t33197[] = {Value(0.45), Value(1.0), Value(({ double t33200 = (1.0 - num(({ const Value t33198[] = {doy_20507, Value(30.0), Value(60.0)}; call(G.ease_267, undefined, t33198, uint32_t(3)); }))); Jmax(t33200, num(({ const Value t33199[] = {doy_20507, Value(80.0), Value(190.0)}; call(G.ease_267, undefined, t33199, uint32_t(3)); }))); }))}; call(G.mix3_265, undefined, t33197, uint32_t(3)); })});
}
// Yb 78961
double f2077(Value e_20596, Value X_20597, Value q2_20530, double mid6_20556, Value dip2_20555, Value sd_20553) { Globals& G = *now_; 
return ({ double t33527 = ({ double t33524 = ({ double t33523 = (num(e_20596) * 1.35); (t33523 + (0.7 * num(({ const Value t33522[] = {get(q2_20530, NM(495), SITE(21551)), e_20596}; call(G.hash_268, undefined, t33522, uint32_t(2)); })))); }); (t33524 + ((num(X_20597) - mid6_20556) * num(dip2_20555))); }); (t33527 + (0.5 * num(({ const Value t33525[] = {sd_20553, Value(995.0), Value(({ double t33526 = (num(X_20597) / 14.0); (t33526 + (num(e_20596) * 0.3)); }))}; call(G.noise_269, undefined, t33525, uint32_t(3)); })))); });
}
// function 83847
Value w2380(const Call& c) { (void)c;   const double u_23235 = num(c.fn->held_()[0]);  Value v2_23239 = c[0]; 
return Value((num(v2_23239) * u_23235));
}
// inner 84045
Value f2395(Value l_23351, Value name_23352, Value paint4_23353, Value leaf4_23354, Value z_23355, double crisp_23356, Box* c2_22012, Box* L5_22070, Box* airy2_22111, Box* WX_22071, Value st6_22015, Box* here3_22040) { Globals& G = *now_; 
double s0_23358 = f2396(0.0, l_23351);
{ double i_23370 = 5.0;
for (; ({ double t39575 = i_23370; less(Value(t39575), lengthOf(l_23351, SITE(25158)), 0); }); (void)(i_23370 = (i_23370 + 5.0))) {
if (!(f2396(i_23370, l_23351) == s0_23358)) {
{
Value parts5_23371 = construct(global(NM(679), SITE(25159)), nullptr, uint32_t(0));
{ double e_23372 = 0.0;
for (; ({ double t39577 = e_23372; less(Value(t39577), lengthOf(l_23351, SITE(25160)), 0); }); (void)(e_23372 = (e_23372 + 5.0))) {
{
double k2_23373 = f2396(e_23372, l_23351);
if ((k2_23373 > 0.0)) {
(void)({ const Value t39585 = ({ const Value t39584 = ({ const Value t39578 = parts5_23371; ({ const Value t39579[] = {Value(k2_23373)}; invoke(t39578, NM(75), SITE(25161), t39579, uint32_t(1)); }); }); truthy(t39584) ? t39584 : ({ const Value t39582 = ({ const Value t39580 = parts5_23371; ({ const Value t39581[] = {Value(k2_23373), Value(array())}; invoke(t39580, NM(76), SITE(25162), t39581, uint32_t(2)); }); }); ({ const Value t39583[] = {Value(k2_23373)}; invoke(t39582, NM(75), SITE(25163), t39583, uint32_t(1)); }); }); }); ({ const Value t39586[] = {element(l_23351, e_23372), element(l_23351, (e_23372 + 1.0)), element(l_23351, (e_23372 + 2.0)), element(l_23351, (e_23372 + 3.0)), element(l_23351, (e_23372 + 4.0))}; invoke(t39585, NM(2), SITE(25164), t39586, uint32_t(5)); }); });
}
}
} }
for (Walk t39587(({ const Value t39588 = parts5_23371; invoke(t39588, NM(1411), SITE(25165), nullptr, uint32_t(0)); })); t39587.next();) { Value p_23374 = t39587.now();
(void)f2395(p_23374, name_23352, paint4_23353, leaf4_23354, z_23355, crisp_23356, c2_22012, L5_22070, airy2_22111, WX_22071, st6_22015, here3_22040);
}
return undefined;
}
}
} }
Value P16_23359 = ({ const Value t39589 = global(NM(50), SITE(25166)); ({ const Value t39590[] = {c2_22012->v}; invoke(t39589, NM(543), SITE(25167), t39590, uint32_t(1)); }); }); Value move__23360 = ({ const Value t39591 = get(P16_23359, NM(326), SITE(25168)); truthy(t39591) ? t39591 : get(c2_22012->v, NM(326), SITE(25169)); }); Value line_2_23361 = ({ const Value t39592 = get(P16_23359, NM(276), SITE(25170)); truthy(t39592) ? t39592 : get(c2_22012->v, NM(276), SITE(25171)); });
double day17_23362 = (0.28 + (0.72 * num(get(L5_22070->v, NM(576), SITE(25172))))); Value sun_23363 = ({ const Value t39593[] = {Value((0.45 + (0.55 * ({ Value t39595 = get(L5_22070->v, NM(575), SITE(25173)); Jmax(num(t39595), ({ const double t39594 = (0.7 * num(get(L5_22070->v, NM(585), SITE(25174)))); truthy(t39594) ? t39594 : 0.0; })); }))))}; call(G.clamp4_264, undefined, t39593, uint32_t(1)); }); Value big5_23365 = ({ const Value t39596 = l_23351; ({ const Value t39597[] = {Value(function(w2398, "", 3, {l_23351}, 2)), Value(0.0)}; invoke(t39596, NM(132), SITE(25175), t39597, uint32_t(2)); }); }); double A4_23366 = ({ double t39598 = ((crisp_23356 * num(f2397(big5_23365))) * day17_23362); (t39598 * (1.0 - f2590(z_23355, st6_22015, here3_22040))); });
if ((A4_23366 < 0.03)) {
return undefined;
}

if (((crisp_23356 * num(f2397(big5_23365))) <= 0.85)) {
(void)({ Value t39599 = Value(function(w2401, "", 1, {}, 2)); f2399(t39599, paint4_23353, (crisp_23356 * num(f2397(big5_23365))), 22.0, c2_22012, l_23351, name_23352, WX_22071, line_2_23361, move__23360); });
} else {
{
(void)({ Value t39602 = c2_22012->v; ({ const Value t39601 = ({ const Value t39600[] = {paint4_23353, Value((crisp_23356 * num(f2397(big5_23365))))}; call(G.css2_2554, undefined, t39600, uint32_t(2)); }); set(t39602, NM(27), t39601, SITE(25176)); t39601; }); });
{ Box* i_23395 = box(Value(0.0));
for (bool t39603 = false;; t39603 = true) { if (t39603) { i_23395 = box(i_23395->v); (void)(i_23395->v = add(i_23395->v, Value(5.0)));
 } if (!({ Value t39604 = i_23395->v; less(t39604, lengthOf(l_23351, SITE(25177)), 0); })) break;
{
Value T7_23396 = element(l_23351, add(i_23395->v, Value(3.0))); Value X_23397 = element(l_23351, add(i_23395->v, Value(1.0))); Value Y2_23398 = element(l_23351, add(i_23395->v, Value(2.0))); Value w2_23399 = ({ const Value t39605[] = {name_23352, element(l_23351, i_23395->v)}; call(G.workOf_284, undefined, t39605, uint32_t(2)); });
if ((!truthy(w2_23399) || !truthy(lengthOf(get(w2_23399, NM(68), SITE(25178)), SITE(25179))))) {
continue;
}
if (truthy(WX_22071->v)) {
(void)(G.BEND_2670 = ({ const Value t39606 = WX_22071->v; ({ const Value t39607[] = {X_23397, element(l_23351, add(i_23395->v, Value(4.0))), name_23352}; invoke(t39606, NM(708), SITE(25180), t39607, uint32_t(3)); }); }));
}
const Value t39611 = listOf(({ const Value t39609 = w2_23399; Value t39608 = get(t39609, NM(476), SITE(25181)); if (!truthy(t39608)) { t39608 = ({ const Value t39610 = Value(function(w2402, "", 0, {l_23351, Value(reinterpret_cast<uint64_t>(i_23395), 0)}, 2)); call(t39610, undefined, nullptr, uint32_t(0)); }); set(t39609, NM(476), t39608, SITE(25182)); } t39608; })); Value a2_23400 = element(t39611, 0.0); Value b_23401 = element(t39611, 1.0); Value d_23402 = element(t39611, 2.0); Value e_23403 = element(t39611, 3.0);
(void)({ const Value t39612 = c2_22012->v; invoke(t39612, NM(119), SITE(25183), nullptr, uint32_t(0)); });
if (equal(get(c2_22012->v, NM(522), SITE(25184)), Value(true))) {
(void)({ const Value t39613 = c2_22012->v; ({ const Value t39614[] = {({ const Value t39615[] = {get(w2_23399, NM(68), SITE(25185))}; call(G.massOf_283, undefined, t39615, uint32_t(1)); }), X_23397, Y2_23398, T7_23396, Value(1.0), G.BEND_2670}; invoke(t39613, NM(1455), SITE(25186), t39614, uint32_t(6)); }); });
} else {
for (Walk t39616(get(w2_23399, NM(68), SITE(25187))); t39616.next();) { Value q2_23411 = t39616.now();
{ double o_23412 = 0.0;
for (; ({ double t39618 = o_23412; less(Value(t39618), lengthOf(q2_23411, SITE(25188)), 0); }); (o_23412 = (o_23412 + 1.0))) {
{
Value y_23413 = element(element(q2_23411, o_23412), 1.0); Value x_23414 = add(X_23397, Value((num(({ Value t39619 = element(element(q2_23411, o_23412), 0.0); add(t39619, Value(((num(G.BEND_2670) * num(y_23413)) * num(y_23413)))); })) * num(T7_23396))));
if (truthy(o_23412)) { (void)({ const Value t39620 = c2_22012->v; ({ const Value t39621[] = {x_23414, Value((num(Y2_23398) - (num(y_23413) * num(T7_23396))))}; invoke(t39620, NM(276), SITE(25189), t39621, uint32_t(2)); }); });
 } else { (void)({ const Value t39622 = c2_22012->v; ({ const Value t39623[] = {x_23414, Value((num(Y2_23398) - (num(y_23413) * num(T7_23396))))}; invoke(t39622, NM(326), SITE(25190), t39623, uint32_t(2)); }); });
 }
}
} }
}
}
(void)({ const Value t39624[] = {add(X_23397, Value((num(a2_23400) * num(T7_23396)))), Value((num(Y2_23398) - (num(e_23403) * num(T7_23396)))), add(X_23397, Value((num(b_23401) * num(T7_23396)))), Value((num(Y2_23398) - (num(d_23402) * num(T7_23396)))), Value(function(w2403, "", 0, {Value(reinterpret_cast<uint64_t>(c2_22012), 0)}, 2))}; call(G.partOf_1086, undefined, t39624, uint32_t(5)); });
}
} }
}
}
(void)({ Value t39626 = Value(function(w2404, "", 1, {}, 2)); f2399(t39626, ({ const Value t39625[] = {paint4_23353, G.BLACK8_2634, Value(0.36)}; call(G.mixc3_2555, undefined, t39625, uint32_t(3)); }), (0.6 * A4_23366), MISSING, c2_22012, l_23351, name_23352, WX_22071, line_2_23361, move__23360); });
Value light5_23368 = ({ const Value t39627[] = {paint4_23353, ({ const Value t39628[] = {({ const Value t39629 = L5_22070->v; ({ const Value t39630[] = {leaf4_23354}; invoke(t39629, NM(66), SITE(25191), t39630, uint32_t(1)); }); }), get(L5_22070->v, NM(349), SITE(25192)), Value(0.22)}; call(G.mixc3_2555, undefined, t39628, uint32_t(3)); }), Value(0.62)}; call(G.mixc3_2555, undefined, t39627, uint32_t(3)); });
(void)({ const Value t39631[] = {({ const Value t39632[] = {({ const Value t39633 = get(L5_22070->v, NM(271), SITE(25193)); truthy(t39633) ? t39633 : Value(0.0); })}; call(G.sunLean_1152, undefined, t39632, uint32_t(1)); }), Value(function(w2405, "", 2, {light5_23368, Value(A4_23366), sun_23363, Value(reinterpret_cast<uint64_t>(c2_22012), 0), l_23351, name_23352, Value(reinterpret_cast<uint64_t>(WX_22071), 0), line_2_23361, move__23360}, 2))}; call(G.halves_1154, undefined, t39631, uint32_t(2)); });
(void)({ Value t39635 = Value(function(w2407, "", 1, {}, 2)); f2399(t39635, ({ const Value t39634[] = {paint4_23353, G.BLACK8_2634, Value(0.72)}; call(G.mixc3_2555, undefined, t39634, uint32_t(3)); }), (0.6 * A4_23366), 34.0, c2_22012, l_23351, name_23352, WX_22071, line_2_23361, move__23360); });
return undefined;
}
// done2 84219
Value f2421(Box* c2_22012) { 
(void)({ const Value t40437 = c2_22012->v; invoke(t40437, NM(204), SITE(25657), nullptr, uint32_t(0)); });
(void)({ const Value t40438 = c2_22012->v; invoke(t40438, NM(291), SITE(25658), nullptr, uint32_t(0)); });
return undefined;
}
Value w2421(const Call& c) { (void)c; Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2421(c2_22012)); }
// function 85916
Value w2523(const Call& c) { (void)c;     Value a2_24287 = c[0]; Value q2_24288 = c[1]; 
return Value(Jmax(num(a2_24287), num(element(q2_24288, 1.0))));
}
// function 86341
Value w2557(const Call& c) { (void)c;   Box* c2_22012 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t43010 = c2_22012->v; invoke(t43010, NM(204), SITE(27184), nullptr, uint32_t(0)); });
}
// function 87783
Value w2730(const Call& c) { (void)c;   const Value R6_25322 = c.fn->held_()[0]; Box* u_25342 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value c2_25319 = c.fn->held_()[2]; const Value K2_25316 = c.fn->held_()[3];  Value z_25343 = c[0]; Value n3_25344 = c[1]; 
Value X_25345 = ({ Value t44182 = ({ const Value t44177 = R6_25322; ({ const Value t44178[] = {z_25343}; invoke(t44177, NM(477), SITE(28008), t44178, uint32_t(1)); }); }); add(t44182, Value((({ Value t44181 = u_25342->v; (num(t44181) * num(({ const Value t44179 = R6_25322; ({ const Value t44180[] = {z_25343}; invoke(t44179, NM(4), SITE(28009), t44180, uint32_t(1)); }); }))); }) / 8.0))); });
(void)({ const Value t44183 = c2_25319; const Value t44184 = element(t44183, (truthy(n3_25344) ? TX(257) : TX(258))); ({ const Value t44185[] = {({ const Value t44186 = K2_25316; ({ const Value t44187[] = {X_25345, z_25343}; invoke(t44186, NM(592), SITE(28010), t44187, uint32_t(2)); }); }), ({ const Value t44188 = K2_25316; ({ const Value t44189[] = {({ const Value t44190 = get(K2_25316, NM(104), SITE(28011)); ({ const Value t44191[] = {X_25345, z_25343}; invoke(t44190, NM(81), SITE(28012), t44191, uint32_t(2)); }); }), z_25343}; invoke(t44188, NM(593), SITE(28013), t44189, uint32_t(2)); }); })}; call(t44184, t44183, t44185, uint32_t(2)); }); });
return undefined;
}
// r4 91773
Value f2850(double q3_26200, Value sd_26187, Box* g_26191, Value n3_26177) { Globals& G = *now_; 
return ({ const Value t45835[] = {sd_26187, Value((1830.0 + q3_26200)), g_26191->v, n3_26177}; call(G.hash_268, undefined, t45835, uint32_t(4)); });
}
// function 92041
Value w2875(const Call& c) { (void)c;   const double X_26335 = num(c.fn->held_()[0]); const Value W9_26336 = c.fn->held_()[1];  Value t_26342 = c[0]; 
return Value(((X_26335 > (num(get(t_26342, NM(103), SITE(29194))) - 160.0)) && ({ Value t46072 = add(Value(X_26335), W9_26336); less(t46072, add(get(t_26342, NM(101), SITE(29195)), Value(200.0)), 0); })));
}
// function 92207
Value w2890(const Call& c) { (void)c;   const double a2_26419 = num(c.fn->held_()[0]);  const Value t46380 = listOf(c[0]); Value x_26425 = element(t46380, 0.0); Value y_26426 = element(t46380, 1.0); 
return listed({Value((((2.0 * a2_26419) - num(x_26425)) + 0.0)), y_26426});
}
// function 92233
Value w2892(const Call& c) { Globals& G = *now_; (void)c;   const Value i_26387 = c.fn->held_()[0];  Value K4_26432 = c[0]; Value P16_26433 = c[1]; 
return ({ const Value t46381 = P16_26433; ({ const Value t46382[] = {Value(8.6), Value(0.8), Value(1.2), Value(2.2), ({ const Value t46383 = K4_26432; ({ const Value t46384[] = {({ const Value t46385 = K4_26432; ({ const Value t46386[] = {({ const Value t46387 = get(K4_26432, NM(207), SITE(29348)); ({ const Value t46388[] = {listed({Value(120.0), Value(130.0), Value(160.0)})}; invoke(t46387, NM(193), SITE(29349), t46388, uint32_t(1)); }); }), ({ const Value t46389[] = {K4_26432, Value(double(i32(num(i_26387)) & i32(7.0))), Value(11.0)}; call(G.hue2_2912, undefined, t46389, uint32_t(3)); }), Value((0.4 + (0.6 * num(get(get(K4_26432, NM(207), SITE(29350)), NM(65), SITE(29351))))))}; invoke(t46385, NM(556), SITE(29352), t46386, uint32_t(3)); }); })}; invoke(t46383, NM(555), SITE(29353), t46384, uint32_t(1)); }); })}; invoke(t46381, NM(476), SITE(29354), t46382, uint32_t(5)); }); });
}
// suburbFronts 92257
Value f2900(Value K2_26458) { Globals& G = *now_; 
Value L5_26459 = get(K2_26458, NM(207), SITE(29374));
(void)({ const Value t46423[] = {K2_26458, TX(2103), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2901, "", 7, {L5_26459}, 2))}; call(G.cells2_2924, undefined, t46423, uint32_t(6)); });
return undefined;
}
// function 97695
Value w2968(const Call& c) { (void)c;   const Value x_26927 = c.fn->held_()[0]; const Value H7_26934 = c.fn->held_()[1]; const double e_26935 = num(c.fn->held_()[2]); const double y_26936 = num(c.fn->held_()[3]); const Value h4_26929 = c.fn->held_()[4];  Value a2_26944 = c[0]; 
return listed({listed({add(x_26927, Value((num(a2_26944) * 0.12))), Value((num(H7_26934) - 0.1))}), listed({add(x_26927, Value(((num(a2_26944) * e_26935) * 0.6))), Value((y_26936 + ((num(H7_26934) - num(h4_26929)) * 0.34)))}), listed({add(x_26927, Value((num(a2_26944) * e_26935))), Value(y_26936)})});
}
// bicycle 97946
Value f2985(Value K2_27090, double X_27091, Value z_27092, double dir_27093, double roll5_27094, Value load_27095, Value i_27096) { Globals& G = *now_; 
(void)({ const Value t47818 = K2_27090; ({ const Value t47819[] = {made(SHAPE(520), {TX(2164), Value(X_27091), Value(dir_27093), Value(4.0), Value(1.8), ({ Value t47820 = listed({TX(2005), TX(2165), TX(2166)}); element(t47820, Jmod(num(i_27096), 3.0)); }), Value(roll5_27094), Value(1.0), Value(true)}), z_27092, get(get(K2_27090, NM(500), SITE(30209)), NM(42), SITE(30210))}; invoke(t47818, NM(1596), SITE(30211), t47819, uint32_t(3)); }); });
Value P15_27097 = ({ const Value t47821[] = {K2_27090, Value(X_27091), z_27092, get(K2_27090, NM(190), SITE(30212)), Value(dir_27093)}; call(G.spot_3091, undefined, t47821, uint32_t(5)); }); Value o_27098 = ({ const Value t47822 = K2_27090; ({ const Value t47823[] = {Value(((num(i_27096) * 7.0) + 3.0))}; invoke(t47822, NM(631), SITE(30213), t47823, uint32_t(1)); }); }); Value tint4_27099 = Value(function(w2986, "tint4", 1, {K2_27090}, 2));
(void)({ Value t47826 = ({ Obj* t47824 = object(2); copyInto(t47824, o_27098); t47824->put(NM(283), TX(2162)); Value{t47824}; }); f2964(P15_27097, roll5_27094, t47826, tint4_27099, ({ const Value t47825 = load_27095; !truthy(t47825) ? t47825 : Value(function(w2987, "", 1, {K2_27090, load_27095}, 2)); })); });
return undefined;
}
// function 101273
Value w3105(const Call& c) { (void)c;   const Value c2_27964 = c.fn->held_()[0];  const Value t49719 = listOf(c[0]); Value x_27995 = element(t49719, 0.0); Value y_27996 = element(t49719, 1.0); Value e_27997 = c[1]; 
return ({ const Value t49720 = c2_27964; const Value t49721 = element(t49720, (truthy(e_27997) ? TX(257) : TX(258))); ({ const Value t49722[] = {x_27995, y_27996}; call(t49721, t49720, t49722, uint32_t(2)); }); });
}
// domes 109540
Value f3275(Value K2_29560, Value n3_29561, Value z_29562, Value i0_29563, Value N8_29564, Value x02_29565, Value dx_29566, Value SP_29567, Value Y_29568) { Globals& G = *now_; 
const Value t53074 = K2_29560; needObject(t53074); Value c2_29569 = get(t53074, NM(186), SITE(33218)); Value css12_29570 = get(t53074, NM(555), SITE(33219)); Value L5_29571 = get(t53074, NM(207), SITE(33220)); Value f3_29572 = get(t53074, NM(116), SITE(33221)); Value dz_29573 = get(t53074, NM(587), SITE(33222)); Value world_29574 = get(t53074, NM(500), SITE(33223)); Value land2_29575 = get(t53074, NM(104), SITE(33224)); double m3_29576 = (num(f3_29572) / num(add(z_29562, dz_29573))); Value G22_29577 = element(G.DOME_3447, z_29562); Value col_29578 = ({ const Value t53075 = K2_29560; ({ const Value t53076[] = {z_29562, ({ const Value t53077 = L5_29571; ({ const Value t53078[] = {listed({Value(98.0), Value(111.0), Value(77.0)})}; invoke(t53077, NM(193), SITE(33225), t53078, uint32_t(1)); }); })}; invoke(t53075, NM(372), SITE(33226), t53076, uint32_t(2)); }); }); double a2_29579 = (std::floor(((num(i0_29563) * num(dx_29566)) / num(G22_29577))) - 1.0); double b_29580 = (std::ceil(((num(add(i0_29563, N8_29564)) * num(dx_29566)) / num(G22_29577))) + 1.0);
(void)({ const double t53079 = 0.8; set(c2_29569, NM(290), Value(t53079), SITE(33227)); t53079; });
{ Box* i_29581 = box(Value(a2_29579));
for (bool t53080 = false;; t53080 = true) { if (t53080) { i_29581 = box(i_29581->v); (i_29581->v = Value((num(i_29581->v) + 1.0)));
 } if (!less(i_29581->v, Value(b_29580), 2)) break;
{

if (less(f3276(0.0, world_29574, n3_29561, i_29581), Value(0.52), 1)) {
continue;
}
double X_29583 = (num(({ Value t53081 = i_29581->v; add(t53081, f3276(1.0, world_29574, n3_29561, i_29581)); })) * num(G22_29577));
if (less(({ const Value t53082[] = {K2_29560, Value(X_29583), TX(2237)}; call(G.share5_3445, undefined, t53082, uint32_t(3)); }), Value(0.5), 0)) {
continue;
}
double W9_29584 = (num(G22_29577) * (0.16 + (0.26 * num(f3276(2.0, world_29574, n3_29561, i_29581))))); double H7_29585 = (less(z_29562, Value(1000.0), 1) ? 17.0 : (9.0 + (6.0 * num(f3276(3.0, world_29574, n3_29561, i_29581))))); double k_29586 = Jmax(10.0, Jround(((W9_29584 * 2.0) / 5.0))); Value y_29587 = add(({ const Value t53083 = K2_29560; ({ const Value t53084[] = {({ Value t53087 = get(element(get(land2_29575, NM(855), SITE(33228)), n3_29561), NM(140), SITE(33229)); element(t53087, ({ const Value t53085 = land2_29575; ({ const Value t53086[] = {n3_29561, f3_29572, Value(Jround((X_29583 / num(dx_29566))))}; invoke(t53085, NM(1494), SITE(33230), t53086, uint32_t(3)); }); })); }), z_29562}; invoke(t53083, NM(593), SITE(33231), t53084, uint32_t(2)); }); }), Value(1.0));
if ((({ Value t53090 = ({ const Value t53088 = K2_29560; ({ const Value t53089[] = {Value((X_29583 + W9_29584)), z_29562}; invoke(t53088, NM(592), SITE(33232), t53089, uint32_t(2)); }); }); less(t53090, get(get(K2_29560, NM(476), SITE(33233)), NM(7), SITE(33234)), 0); }) || ({ Value t53093 = ({ const Value t53091 = K2_29560; ({ const Value t53092[] = {Value((X_29583 - W9_29584)), z_29562}; invoke(t53091, NM(592), SITE(33235), t53092, uint32_t(2)); }); }); less(t53093, get(K2_29560, NM(595), SITE(33236)), 1); }))) {
continue;
}
(void)({ const Value t53094 = c2_29569; invoke(t53094, NM(119), SITE(33237), nullptr, uint32_t(0)); });
(void)({ const Value t53095 = c2_29569; ({ const Value t53096[] = {({ const Value t53097 = K2_29560; ({ const Value t53098[] = {Value((X_29583 - W9_29584)), z_29562}; invoke(t53097, NM(592), SITE(33238), t53098, uint32_t(2)); }); }), y_29587}; invoke(t53095, NM(326), SITE(33239), t53096, uint32_t(2)); }); });
{ double e_29589 = 0.0;
for (; (e_29589 <= k_29586); (e_29589 = (e_29589 + 1.0))) {
{
double u_29590 = (((e_29589 / k_29586) * 2.0) - 1.0); double h4_29591 = ({ double t53101 = ((H7_29585 * (1.0 - ((u_29590 * u_29590) * 0.82))) * (0.72 + (0.28 * num(({ const Value t53100[] = {i_29581->v, Value(e_29589), n3_29561}; call(G.hash_268, undefined, t53100, uint32_t(3)); }))))); (t53101 * (truthy(double(i32(e_29589) & i32(1.0))) ? 1.0 : 0.86)); });
(void)({ const Value t53102 = c2_29569; ({ const Value t53103[] = {({ const Value t53104 = K2_29560; ({ const Value t53105[] = {Value((X_29583 + (u_29590 * W9_29584))), z_29562}; invoke(t53104, NM(592), SITE(33240), t53105, uint32_t(2)); }); }), Value((num(y_29587) - (h4_29591 * m3_29576)))}; invoke(t53102, NM(276), SITE(33241), t53103, uint32_t(2)); }); });
}
} }
(void)({ const Value t53106 = c2_29569; ({ const Value t53107[] = {({ const Value t53108 = K2_29560; ({ const Value t53109[] = {Value((X_29583 + W9_29584)), z_29562}; invoke(t53108, NM(592), SITE(33242), t53109, uint32_t(2)); }); }), y_29587}; invoke(t53106, NM(276), SITE(33243), t53107, uint32_t(2)); }); });
(void)({ const Value t53110 = c2_29569; invoke(t53110, NM(277), SITE(33244), nullptr, uint32_t(0)); });
(void)({ const Value t53114 = ({ const Value t53111[] = {(less(f3276(4.0, world_29574, n3_29561, i_29581), Value(0.4), 0) ? ({ const Value t53112 = K2_29560; ({ const Value t53113[] = {col_29578, get(L5_29571, NM(104), SITE(33245)), Value(0.2)}; invoke(t53112, NM(556), SITE(33246), t53113, uint32_t(3)); }); }) : col_29578)}; call(css12_29570, undefined, t53111, uint32_t(1)); }); set(c2_29569, NM(27), t53114, SITE(33247)); t53114; });
(void)({ const Value t53115 = c2_29569; invoke(t53115, NM(204), SITE(33248), nullptr, uint32_t(0)); });
(void)({ const Value t53121 = ({ const Value t53116[] = {({ const Value t53117 = K2_29560; ({ const Value t53118[] = {get(K2_29560, NM(49), SITE(33249)), get(L5_29571, NM(579), SITE(33250)), Value((num(({ const Value t53119 = K2_29560; ({ const Value t53120[] = {z_29562}; invoke(t53119, NM(589), SITE(33251), t53120, uint32_t(1)); }); })) * 0.8))}; invoke(t53117, NM(556), SITE(33252), t53118, uint32_t(3)); }); }), Value(0.5)}; call(css12_29570, undefined, t53116, uint32_t(2)); }); set(c2_29569, NM(289), t53121, SITE(33253)); t53121; });
(void)({ const Value t53122 = c2_29569; invoke(t53122, NM(291), SITE(33254), nullptr, uint32_t(0)); });
if ((less(z_29562, Value(1000.0), 0) && less(get(L5_29571, NM(576), SITE(33255)), Value(0.05), 1))) {
{
(void)({ const Value t53123 = c2_29569; invoke(t53123, NM(119), SITE(33256), nullptr, uint32_t(0)); });
{ double e_29592 = 1.0;
for (; (e_29592 < k_29586); (void)(e_29592 = (e_29592 + 2.0))) {
{
double u_29593 = (((e_29592 / k_29586) * 2.0) - 1.0); Value x_29594 = ({ const Value t53125 = K2_29560; ({ const Value t53126[] = {Value((X_29583 + (u_29593 * W9_29584))), z_29562}; invoke(t53125, NM(592), SITE(33257), t53126, uint32_t(2)); }); }); double h4_29595 = ((H7_29585 * (1.0 - ((u_29593 * u_29593) * 0.82))) * m3_29576);
(void)({ const Value t53127 = c2_29569; ({ const Value t53128[] = {x_29594, y_29587}; invoke(t53127, NM(326), SITE(33258), t53128, uint32_t(2)); }); });
(void)({ const Value t53129 = c2_29569; ({ const Value t53130[] = {x_29594, Value((num(y_29587) - (h4_29595 * 0.55)))}; invoke(t53129, NM(276), SITE(33259), t53130, uint32_t(2)); }); });
}
} }
(void)({ const Value t53136 = ({ const Value t53131[] = {({ const Value t53132 = K2_29560; ({ const Value t53133[] = {({ const Value t53134 = L5_29571; ({ const Value t53135[] = {listed({Value(168.0), Value(162.0), Value(150.0)})}; invoke(t53134, NM(193), SITE(33260), t53135, uint32_t(1)); }); }), get(L5_29571, NM(104), SITE(33261)), Value(0.3)}; invoke(t53132, NM(556), SITE(33262), t53133, uint32_t(3)); }); }), Value(0.55)}; call(css12_29570, undefined, t53131, uint32_t(2)); }); set(c2_29569, NM(289), t53136, SITE(33263)); t53136; });
(void)({ const Value t53137 = c2_29569; invoke(t53137, NM(291), SITE(33264), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// r4 111228
Value f3298(Value n3_29801, Value world_29773, Box* i_29797) { Globals& G = *now_; 
return ({ const Value t53498[] = {get(world_29773, NM(492), SITE(33522)), add(Value(2300.0), n3_29801), i_29797->v}; call(G.hash_268, undefined, t53498, uint32_t(3)); });
}
Value w3298(const Call& c) { (void)c; const Value world_29773 = c.fn->held_()[0]; Box* i_29797 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f3298(c[0], world_29773, i_29797)); }
// dog2 117035
Value f3443(Value K2_31033, double X_31034, double z_31035, double dir_31036, double walk6_31037, Value r4_31038) { Globals& G = *now_; 
Value k_31039 = ({ Value t56406 = G.dogs_3701; element(t56406, double(i32((num(r4_31038) * num(lengthOf(G.dogs_3701, SITE(35232))))) | i32(0.0))); });
if (!truthy(k_31039)) {
return undefined;
}
Value x_31040 = ({ const Value t56407 = K2_31033; ({ const Value t56408[] = {Value(X_31034), Value(z_31035)}; invoke(t56407, NM(592), SITE(35233), t56408, uint32_t(2)); }); }); double m3_31041 = ({ Value t56409 = get(K2_31033, NM(116), SITE(35234)); (num(t56409) / num(add(Value(z_31035), get(K2_31033, NM(587), SITE(35235))))); }); Value B14_31043 = element(G.BEASTS_1948, k_31039); Value o_31044 = made(SHAPE(557), {Value(dir_31036), Value((walk6_31037 * 1.8)), Value((num(get(K2_31033, NM(502), SITE(35236))) * 6.0)), Value(0.75), ({ const Value t56410 = K2_31033; ({ const Value t56411[] = {get(K2_31033, NM(49), SITE(35237)), Value(0.6)}; invoke(t56410, NM(555), SITE(35238), t56411, uint32_t(2)); }); }), get(K2_31033, NM(502), SITE(35239))});
if (truthy(get(B14_31043, NM(451), SITE(35240)))) {
(void)({ const Value t56412 = B14_31043; ({ const Value t56413[] = {get(K2_31033, NM(186), SITE(35241)), x_31040, ({ const Value t56414 = K2_31033; ({ const Value t56415[] = {({ const Value t56416 = get(K2_31033, NM(500), SITE(35242)); ({ const Value t56417[] = {Value(X_31034)}; invoke(t56416, NM(42), SITE(35243), t56417, uint32_t(1)); }); }), Value(z_31035)}; invoke(t56414, NM(593), SITE(35244), t56415, uint32_t(2)); }); }), Value(m3_31041), ({ Obj* t56418 = object(2); copyInto(t56418, o_31044); t56418->put(NM(372), Value(function(w3445, "tone", 1, {K2_31033}, 2))); Value{t56418}; })}; invoke(t56412, NM(451), SITE(35245), t56413, uint32_t(5)); }); });
} else {
(void)({ Value t56424 = get(K2_31033, NM(186), SITE(35246)); Value t56425 = ({ const Value t56419 = K2_31033; ({ const Value t56420[] = {({ const Value t56421 = get(K2_31033, NM(500), SITE(35247)); ({ const Value t56422[] = {Value(X_31034)}; invoke(t56421, NM(42), SITE(35248), t56422, uint32_t(1)); }); }), Value(z_31035)}; invoke(t56419, NM(593), SITE(35249), t56420, uint32_t(2)); }); }); f1145(t56424, k_31039, x_31040, t56425, Value(m3_31041), ({ Obj* t56423 = object(4); copyInto(t56423, o_31044); t56423->put(NM(204), f3444(listed({Value(138.0), Value(106.0), Value(72.0)}), K2_31033)); t56423->put(NM(239), f3444(listed({Value(90.0), Value(70.0), Value(50.0)}), K2_31033)); t56423->put(NM(1012), f3444(listed({Value(200.0), Value(188.0), Value(164.0)}), K2_31033)); Value{t56423}; })); });
}
return undefined;
}
// function 117456
Value w3505(const Call& c) { (void)c;   const Value U2_31293 = c.fn->held_()[0]; const Value out10_31295 = c.fn->held_()[1]; const Value K2_31291 = c.fn->held_()[2]; const Value Q6_31292 = c.fn->held_()[3];  Value i_31299 = c[0]; Value r4_31300 = c[1]; 
double X_31301 = (num(add(i_31299, Value(0.5))) * 34.0);
if (truthy(({ const Value t57061 = U2_31293; ({ const Value t57062[] = {Value(X_31301), Value(58.0), Value(14.0)}; invoke(t57061, NM(446), SITE(35608), t57062, uint32_t(3)); }); }))) {
(void)({ const Value t57063 = out10_31295; ({ const Value t57064[] = {listed({Value(57.6), Value(function(w3506, "", 0, {K2_31291, Q6_31292, U2_31293, Value(X_31301), r4_31300}, 2))})}; invoke(t57063, NM(2), SITE(35609), t57064, uint32_t(1)); }); });
}
return undefined;
}
// boats 117889
Value f3542(Value K2_31589, Value Q6_31590) { Globals& G = *now_; 
if (truthy(get(K2_31589, NM(1720), SITE(36025)))) {
return undefined;
}
for (Walk t57840(listed({listed({Value(150.0), Value(2.2), Value(150.0)}), listed({Value(98.0), Value((-1.6)), Value(120.0)})})); t57840.next();) { const Value t57841 = listOf(t57840.now()); Value z_31591 = element(t57841, 0.0); Value v_31592 = element(t57841, 1.0); Value G22_31593 = element(t57841, 2.0);
{
const Value t57843 = listOf(({ const Value t57842[] = {K2_31589, z_31591, Value(20.0)}; call(G.span3_3681, undefined, t57842, uint32_t(3)); })); Value x02_31594 = element(t57843, 0.0); Value x12_31595 = element(t57843, 1.0); double off3_31596 = (num(v_31592) * num(get(K2_31589, NM(502), SITE(36026))));
{ Box* i_31597 = box(Value(std::floor(((num(x02_31594) - off3_31596) / num(G22_31593)))));
for (bool t57844 = false;; t57844 = true) { if (t57844) { i_31597 = box(i_31597->v); (i_31597->v = Value((num(i_31597->v) + 1.0)));
 } if (!({ Value t57845 = i_31597->v; less(t57845, Value(std::ceil(((num(x12_31595) - off3_31596) / num(G22_31593)))), 2); })) break;
{

if (less(f3543(0.0, Q6_31590, z_31591, i_31597), Value(0.7), 1)) {
continue;
}
double X_31599 = ((num(({ Value t57846 = i_31597->v; add(t57846, f3543(1.0, Q6_31590, z_31591, i_31597)); })) * num(G22_31593)) + off3_31596);
if ((less(Value(X_31599), add(({ const Value t57847 = Q6_31590; ({ const Value t57848[] = {z_31591}; invoke(t57847, NM(60), SITE(36027), t57848, uint32_t(1)); }); }), Value(14.0)), 0) || (X_31599 > (num(({ const Value t57849 = Q6_31590; ({ const Value t57850[] = {z_31591}; invoke(t57849, NM(129), SITE(36028), t57850, uint32_t(1)); }); })) - 14.0)))) {
continue;
}
double m3_31600 = ({ Value t57851 = get(K2_31589, NM(116), SITE(36029)); (num(t57851) / num(add(z_31591, get(K2_31589, NM(587), SITE(36030))))); }); Value P15_31601 = ({ const Value t57852[] = {K2_31589, ({ const Value t57853 = K2_31589; ({ const Value t57854[] = {Value(X_31599), z_31591}; invoke(t57853, NM(592), SITE(36031), t57854, uint32_t(2)); }); }), ({ const Value t57855 = K2_31589; ({ const Value t57856[] = {Value(({ double t57861 = ({ Value t57859 = ({ const Value t57857 = Q6_31590; ({ const Value t57858[] = {Value(X_31599)}; invoke(t57857, NM(640), SITE(36032), t57858, uint32_t(1)); }); }); (num(t57859) - G.DEEP2_3717); }); (t57861 + (0.06 * std::sin(num(({ double t57860 = (num(get(K2_31589, NM(502), SITE(36033))) * 0.9); add(Value(t57860), i_31597->v); }))))); })), z_31591}; invoke(t57855, NM(593), SITE(36034), t57856, uint32_t(2)); }); }), Value(m3_31600), ({ const Value t57862 = K2_31589; ({ const Value t57863[] = {get(K2_31589, NM(49), SITE(36035)), Value(0.7)}; invoke(t57862, NM(555), SITE(36036), t57863, uint32_t(2)); }); }), Value(Jsign(num(v_31592)))}; call(G.pen5_3174, undefined, t57852, uint32_t(6)); }); bool big4_31603 = less(f3543(2.0, Q6_31590, z_31591, i_31597), Value(0.4), 0);
(void)({ const double t57864 = 0.8; set(get(K2_31589, NM(186), SITE(36037)), NM(290), Value(t57864), SITE(36038)); t57864; });
if (big4_31603) {
{
(void)({ const Value t57865 = P15_31601; ({ const Value t57866[] = {listed({listed({Value((-9.0)), Value(1.4)}), listed({Value((-8.4)), Value(0.0)}), listed({Value(7.6), Value(0.0)}), listed({Value(9.4), Value(0.6), Value(10.0), Value(1.7)})}), f3544(listed({Value(206.0), Value(208.0), Value(204.0)}), K2_31589)}; invoke(t57865, NM(747), SITE(36039), t57866, uint32_t(2)); }); });
(void)({ const Value t57867 = P15_31601; ({ const Value t57868[] = {listed({listed({Value((-7.0)), Value(1.5)}), listed({Value((-6.6)), Value(3.8), Value((-3.0)), Value(3.9)}), listed({Value(4.0), Value(3.9)}), listed({Value(6.4), Value(3.4), Value(7.0), Value(1.7)})}), ({ const Value t57869 = K2_31589; ({ const Value t57870[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value((0.3 + (0.6 * num(get(get(K2_31589, NM(207), SITE(36040)), NM(65), SITE(36041))))))}; invoke(t57869, NM(555), SITE(36042), t57870, uint32_t(2)); }); })}; invoke(t57867, NM(747), SITE(36043), t57868, uint32_t(2)); }); });
(void)({ const Value t57871 = P15_31601; ({ const Value t57872[] = {({ const Value t57873 = listed({Value((-4.0)), Value((-1.0)), Value(2.0)}); ({ const Value t57874[] = {Value(function(w3545, "", 1, {}, 2))}; invoke(t57873, NM(16), SITE(36044), t57874, uint32_t(1)); }); })}; invoke(t57871, NM(210), SITE(36045), t57872, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t57875 = P15_31601; ({ const Value t57876[] = {listed({listed({Value((-3.0)), Value(0.9)}), listed({Value((-2.6)), Value(0.0)}), listed({Value(2.4), Value(0.0)}), listed({Value(3.2), Value(0.3), Value(3.6), Value(1.1)})}), f3544(({ const Value t57878 = ({ Value t57877 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(214.0), Value(200.0), Value(168.0)})}); element(t57877, double(i32(Jmod(num(i_31597->v), 3.0)) & i32(3.0))); }); truthy(t57878) ? t57878 : listed({Value(214.0), Value(200.0), Value(168.0)}); }), K2_31589)}; invoke(t57875, NM(747), SITE(36046), t57876, uint32_t(2)); }); });
(void)({ const Value t57879 = P15_31601; ({ const Value t57880[] = {Value((-0.6)), Value(1.5), Value(0.24), f3544(listed({Value(180.0), Value(140.0), Value(110.0)}), K2_31589)}; invoke(t57879, NM(349), SITE(36047), t57880, uint32_t(4)); }); });
(void)({ const Value t57881 = P15_31601; ({ const Value t57882[] = {listed({listed({listed({Value((-0.7)), Value(0.8)}), listed({Value((-0.6)), Value(1.3)})})}), f3544(listed({Value(70.0), Value(90.0), Value(120.0)}), K2_31589), Value(Jmax(1.4, (0.4 * m3_31600)))}; invoke(t57881, NM(210), SITE(36048), t57882, uint32_t(3)); }); });
}
}
(void)({ Value t57886 = get(K2_31589, NM(186), SITE(36050)); ({ const Value t57885 = ({ const Value t57883 = K2_31589; ({ const Value t57884[] = {G.WARM21_3624, Value(0.28)}; invoke(t57883, NM(555), SITE(36049), t57884, uint32_t(2)); }); }); set(t57886, NM(27), t57885, SITE(36051)); t57885; }); });
{ double e_31607 = 0.0;
for (; (e_31607 < 4.0); (e_31607 = (e_31607 + 1.0))) {
(void)({ const Value t57888 = get(K2_31589, NM(186), SITE(36052)); ({ const Value t57889[] = {Value(({ Value t57892 = ({ const Value t57890 = P15_31601; ({ const Value t57891[] = {Value(0.0)}; invoke(t57890, NM(477), SITE(36053), t57891, uint32_t(1)); }); }); (num(t57892) - (((4.0 - e_31607) * m3_31600) * 0.6)); })), ({ const Value t57893 = P15_31601; ({ const Value t57894[] = {Value(((-0.5) - (e_31607 * 0.7)))}; invoke(t57893, NM(560), SITE(36054), t57894, uint32_t(1)); }); }), Value((((4.0 - e_31607) * m3_31600) * 1.2)), Value(1.0)}; invoke(t57888, NM(46), SITE(36055), t57889, uint32_t(4)); }); });
} }
}
} }
}
}
return undefined;
}
// lining 118078
Value f3562(Value K2_31727, Value t_31728) { Globals& G = *now_; 
const Value t58193 = K2_31727; needObject(t58193); Value c2_31729 = get(t58193, NM(186), SITE(36246)); Value PX_31730 = get(t58193, NM(592), SITE(36247)); Value PY_31731 = get(t58193, NM(593), SITE(36248)); Value world_31732 = get(t58193, NM(500), SITE(36249)); Value X0_31733 = get(t58193, NM(498), SITE(36250)); Value X1_31734 = get(t58193, NM(499), SITE(36251)); Value L5_31735 = get(t58193, NM(207), SITE(36252)); double a2_31736 = Jmax(num(add(get(t_31728, NM(103), SITE(36253)), Value(1.0))), num(X0_31733)); double b_31737 = Jmin((num(get(t_31728, NM(101), SITE(36254))) - 1.0), num(X1_31734));
if ((b_31737 <= a2_31736)) {
return undefined;
}
double z_31738 = 37.0; Value tone3_31739 = ({ Value t58195 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t58195, ({ const Value t58194 = get(t_31728, NM(373), SITE(36255)); truthy(t58194) ? t58194 : Value(0.0); })); });
(void)({ const Value t58196 = c2_31729; invoke(t58196, NM(119), SITE(36256), nullptr, uint32_t(0)); });
{ double X_31748 = (std::floor((a2_31736 / 6.0)) * 6.0);
for (; (X_31748 <= b_31737); (void)(X_31748 = (X_31748 + 6.0))) {
{
if ((((X_31748 < a2_31736) || !f3564(X_31748, t_31728)) || !f3564((X_31748 + 6.0), t_31728))) {
continue;
}
Value xa_31749 = ({ const Value t58198[] = {Value(X_31748), Value(z_31738)}; call(PX_31730, undefined, t58198, uint32_t(2)); }); Value xb_31750 = ({ const Value t58199[] = {Value((X_31748 + 6.0)), Value(z_31738)}; call(PX_31730, undefined, t58199, uint32_t(2)); }); Value y02_31751 = ({ const Value t58200[] = {add(f3563(X_31748, world_31732), Value(6.1)), Value(z_31738)}; call(PY_31731, undefined, t58200, uint32_t(2)); }); Value y12_31752 = ({ const Value t58201[] = {f3563(X_31748, world_31732), Value(z_31738)}; call(PY_31731, undefined, t58201, uint32_t(2)); });
(void)({ const Value t58202 = c2_31729; ({ const Value t58203[] = {xa_31749, y02_31751, Value(((num(xb_31750) - num(xa_31749)) + 0.6)), Value((num(y12_31752) - num(y02_31751)))}; invoke(t58202, NM(120), SITE(36257), t58203, uint32_t(4)); }); });
}
} }
(void)({ const Value t58204 = f3566(listed({Value(70.0), Value(72.0), Value(78.0)}), K2_31727); set(c2_31729, NM(27), t58204, SITE(36258)); t58204; });
(void)({ const Value t58205 = c2_31729; invoke(t58205, NM(204), SITE(36259), nullptr, uint32_t(0)); });
(void)({ const Value t58206 = c2_31729; invoke(t58206, NM(119), SITE(36260), nullptr, uint32_t(0)); });
for (Walk t58207(listed({Value(1.1), Value(4.6), Value(5.1)})); t58207.next();) { Value h4_31753 = t58207.now();
{ double X_31754 = (std::floor((a2_31736 / 6.0)) * 6.0);
for (; (X_31754 <= b_31737); (void)(X_31754 = (X_31754 + 6.0))) {
if ((((X_31754 >= a2_31736) && f3564(X_31754, t_31728)) && f3564((X_31754 + 6.0), t_31728))) {
{
(void)({ const Value t58209 = c2_31729; ({ const Value t58210[] = {({ const Value t58211[] = {Value(X_31754), Value(z_31738)}; call(PX_31730, undefined, t58211, uint32_t(2)); }), ({ const Value t58212[] = {add(f3563(X_31754, world_31732), h4_31753), Value(z_31738)}; call(PY_31731, undefined, t58212, uint32_t(2)); })}; invoke(t58209, NM(326), SITE(36261), t58210, uint32_t(2)); }); });
(void)({ const Value t58213 = c2_31729; ({ const Value t58214[] = {add(({ const Value t58215[] = {Value((X_31754 + 6.0)), Value(z_31738)}; call(PX_31730, undefined, t58215, uint32_t(2)); }), Value(0.5)), ({ const Value t58216[] = {add(f3563((X_31754 + 6.0), world_31732), h4_31753), Value(z_31738)}; call(PY_31731, undefined, t58216, uint32_t(2)); })}; invoke(t58213, NM(276), SITE(36262), t58214, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t58217 = f3566(listed({Value(140.0), Value(142.0), Value(144.0)}), K2_31727); set(c2_31729, NM(289), t58217, SITE(36263)); t58217; });
(void)({ const double t58218 = 1.2; set(c2_31729, NM(290), Value(t58218), SITE(36264)); t58218; });
(void)({ const Value t58219 = c2_31729; invoke(t58219, NM(291), SITE(36265), nullptr, uint32_t(0)); });
double calm2_31743 = (1.0 - (0.85 * num(({ const Value t58220[] = {Value((num(get(K2_31727, NM(645), SITE(36266))) / 1.2))}; call(G.clamp4_264, undefined, t58220, uint32_t(1)); }))));
if ((calm2_31743 > 0.1)) {
{
(void)({ const Value t58221 = c2_31729; invoke(t58221, NM(119), SITE(36267), nullptr, uint32_t(0)); });
{ double X_31755 = (std::ceil((a2_31736 / 12.0)) * 12.0);
for (; (X_31755 < b_31737); (void)(X_31755 = (X_31755 + 12.0))) {
{
if (!f3564(X_31755, t_31728)) {
continue;
}
(void)({ const Value t58223 = c2_31729; ({ const Value t58224[] = {({ const Value t58225[] = {Value(X_31755), Value(28.6)}; call(PX_31730, undefined, t58225, uint32_t(2)); }), ({ const Value t58226[] = {add(f3563(X_31755, world_31732), Value(6.2)), Value(28.6)}; call(PY_31731, undefined, t58226, uint32_t(2)); })}; invoke(t58223, NM(326), SITE(36268), t58224, uint32_t(2)); }); });
(void)({ const Value t58227 = c2_31729; ({ const Value t58228[] = {({ const Value t58229[] = {Value(X_31755), Value(z_31738)}; call(PX_31730, undefined, t58229, uint32_t(2)); }), ({ const Value t58230[] = {add(f3563(X_31755, world_31732), Value(6.1)), Value(z_31738)}; call(PY_31731, undefined, t58230, uint32_t(2)); })}; invoke(t58227, NM(276), SITE(36269), t58228, uint32_t(2)); }); });
(void)({ const Value t58231 = c2_31729; ({ const Value t58232[] = {({ const Value t58233[] = {Value(X_31755), Value(z_31738)}; call(PX_31730, undefined, t58233, uint32_t(2)); }), ({ const Value t58234[] = {f3563(X_31755, world_31732), Value(z_31738)}; call(PY_31731, undefined, t58234, uint32_t(2)); })}; invoke(t58231, NM(276), SITE(36270), t58232, uint32_t(2)); }); });
}
} }
(void)({ const Value t58237 = ({ const Value t58235 = K2_31727; ({ const Value t58236[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_31743))}; invoke(t58235, NM(555), SITE(36271), t58236, uint32_t(2)); }); }); set(c2_31729, NM(289), t58237, SITE(36272)); t58237; });
(void)({ const double t58238 = 2.6; set(c2_31729, NM(290), Value(t58238), SITE(36273)); t58238; });
(void)({ const Value t58239 = c2_31729; invoke(t58239, NM(291), SITE(36274), nullptr, uint32_t(0)); });
(void)({ const Value t58242 = ({ const Value t58240 = K2_31727; ({ const Value t58241[] = {tone3_31739, Value((0.22 * calm2_31743))}; invoke(t58240, NM(555), SITE(36275), t58241, uint32_t(2)); }); }); set(c2_31729, NM(289), t58242, SITE(36276)); t58242; });
(void)({ const double t58243 = 0.8; set(c2_31729, NM(290), Value(t58243), SITE(36277)); t58243; });
(void)({ const Value t58244 = c2_31729; invoke(t58244, NM(291), SITE(36278), nullptr, uint32_t(0)); });
}
}
{ double X_31756 = (std::ceil((a2_31736 / 96.0)) * 96.0);
for (; (X_31756 < b_31737); (void)(X_31756 = (X_31756 + 96.0))) {
{
if ((!f3564((X_31756 - 4.0), t_31728) || !f3564((X_31756 + 4.0), t_31728))) {
continue;
}
double m3_31757 = ({ Value t58246 = get(K2_31727, NM(116), SITE(36279)); (num(t58246) / num(add(Value(z_31738), get(K2_31727, NM(587), SITE(36280))))); }); Value Q6_31758 = ({ const Value t58247[] = {K2_31727, ({ const Value t58248[] = {Value(X_31756), Value(z_31738)}; call(PX_31730, undefined, t58248, uint32_t(2)); }), ({ const Value t58249[] = {f3563(X_31756, world_31732), Value(z_31738)}; call(PY_31731, undefined, t58249, uint32_t(2)); }), Value(m3_31757), ({ const Value t58250 = K2_31727; ({ const Value t58251[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t58250, NM(555), SITE(36281), t58251, uint32_t(2)); }); })}; call(G.pen5_3174, undefined, t58247, uint32_t(5)); });
(void)({ const Value t58252 = Q6_31758; ({ const Value t58253[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t58254 = K2_31727; ({ const Value t58255[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t58254, NM(555), SITE(36282), t58255, uint32_t(1)); }); })}; invoke(t58252, NM(476), SITE(36283), t58253, uint32_t(5)); }); });
(void)({ const Value t58256 = Q6_31758; ({ const Value t58257[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t58258 = K2_31727; ({ const Value t58259[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t58258, NM(555), SITE(36284), t58259, uint32_t(2)); }); })}; invoke(t58256, NM(476), SITE(36285), t58257, uint32_t(5)); }); });
(void)({ const Value t58260[] = {K2_31727, ({ const Value t58261 = Q6_31758; ({ const Value t58262[] = {Value(0.0)}; invoke(t58261, NM(477), SITE(36286), t58262, uint32_t(1)); }); }), ({ const Value t58263 = Q6_31758; ({ const Value t58264[] = {Value(2.4)}; invoke(t58263, NM(560), SITE(36287), t58264, uint32_t(1)); }); }), Value((3.4 * m3_31757)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow3_3175, undefined, t58260, uint32_t(6)); });
(void)({ const Value t58265 = Q6_31758; ({ const Value t58266[] = {({ const Value t58268 = Value((({ double t58267 = X_31756; (t58267 - num(get(t_31728, NM(103), SITE(36288)))); }) / 1000.0)); ({ const Value t58269[] = {Value(1.0)}; invoke(t58268, NM(437), SITE(36289), t58269, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t58270 = K2_31727; ({ const Value t58271[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t58270, NM(555), SITE(36290), t58271, uint32_t(2)); }); })}; invoke(t58265, NM(39), SITE(36291), t58266, uint32_t(5)); }); });
}
} }
(void)({ L5_31735; undefined; });
return undefined;
}
// r4 120534
Value f3698(double q2_32784, Value sd_32753, Value n3_32726, Box* i_32775) { Globals& G = *now_; 
return ({ const Value t60533[] = {sd_32753, add(add(Value(3060.0), n3_32726), Value((q2_32784 * 50.0))), i_32775->v}; call(G.hash_268, undefined, t60533, uint32_t(3)); });
}
// function 122631
Value w3788(const Call& c) { (void)c;   const double a2_33469 = num(c.fn->held_()[0]);  Value __33475 = c[0]; Value e_33476 = c[1]; 
return add(Value(a2_33469), e_33476);
}
// function 123162
Value w3834(const Call& c) { (void)c;     Value v_33853 = c[0]; 
return Value((num(v_33853) * 0.74));
}
// function 130099
Value w4211(const Call& c) { (void)c;   const Value r4_36504 = c.fn->held_()[0]; Box* m3_36563 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value sd_36485 = c.fn->held_()[2]; Box* i_36503 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* j_36499 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value side8_36501 = c.fn->held_()[5];  Value e_36565 = c[0]; 
return f4210(add(e_36565, Value((40.0 * num(m3_36563->v)))), sd_36485, i_36503, j_36499, side8_36501);
}
// mantle 130133
Value w4214(const Call& c) { Globals& G = *now_; (void)c;     Value sc_36575 = c[0]; Value out10_36576 = c[1]; Value S03_36577 = c[2]; Value S110_36578 = c[3]; Value all6_36579 = c[4]; const Value t68657 = c[5]; needObject(t68657); Value tun_36580 = get(t68657, NM(1793), SITE(42360)); Value bri_36581 = get(t68657, NM(1810), SITE(42361)); Value town2_36582 = get(t68657, NM(487), SITE(42362)); Value stops2_36583 = get(t68657, NM(1811), SITE(42363)); Value rl2_36584 = c[6]; 
Value w_36585 = get(sc_36575, NM(4), SITE(42364)); Value st6_36586 = get(sc_36575, NM(268), SITE(42365)); Value sd_36587 = get(w_36585, NM(492), SITE(42366)); Value land2_36588 = get(sc_36575, NM(104), SITE(42367)); Value keep4_36589 = ({ const Value t68666 = ({ const Value t68660 = ({ const Value t68659 = out10_36576; Value t68658 = get(t68659, NM(400), SITE(42368)); if (!truthy(t68658)) { t68658 = construct(global(NM(679), SITE(42370)), nullptr, uint32_t(0)); set(t68659, NM(400), t68658, SITE(42369)); } t68658; }); ({ const Value t68661[] = {S03_36577}; invoke(t68660, NM(75), SITE(42371), t68661, uint32_t(1)); }); }); truthy(t68666) ? t68666 : ({ const Value t68664 = ({ const Value t68662 = get(out10_36576, NM(400), SITE(42372)); ({ const Value t68663[] = {S03_36577, f4221(sc_36575, S03_36577, S110_36578)}; invoke(t68662, NM(76), SITE(42373), t68663, uint32_t(2)); }); }); ({ const Value t68665[] = {S03_36577}; invoke(t68664, NM(75), SITE(42374), t68665, uint32_t(1)); }); }); }); Value look7_36590 = ({ Value t68668 = (less(get(sc_36575, NM(613), SITE(42375)), Value(0.25), 1) ? TX(2288) : TX(2)); add(t68668, ({ const Value t68667 = get(st6_36586, NM(1460), SITE(42376)); truthy(t68667) ? t68667 : TX(2); })); }); const Value t68671 = listOf(({ const Value t68669 = w_36585; ({ const Value t68670[] = {Value((num(add(S03_36577, S110_36578)) / 2.0))}; invoke(t68669, NM(684), SITE(42377), t68670, uint32_t(1)); }); })); Value ra_36591 = element(t68671, 0.0); Value rb_36592 = element(t68671, 1.0); Value rt_36593 = element(t68671, 2.0); bool hill2_36594 = (equal(get(get(w_36585, NM(104), SITE(42378)), NM(80), SITE(42379)), TX(509)) && !!truthy(get(({ Value t68672 = get(land2_36588, NM(646), SITE(42380)); element(t68672, (less(rt_36593, Value(0.5), 0) ? ra_36591 : rb_36592)); }), NM(1671), SITE(42381)))); Value kinds4_36595 = ({ Value t68673 = G.CROWNS_4232; element(t68673, (hill2_36594 ? TX(1289) : get(get(w_36585, NM(104), SITE(42382)), NM(80), SITE(42383)))); });
{ Box* j_36596 = box(Value(0.0)); double d_36597 = 5.0;
for (bool t68675 = false;; t68675 = true) { if (t68675) { j_36596 = box(j_36596->v); (j_36596->v = Value((num(j_36596->v) + 1.0)));
(void)(d_36597 = ({ double t68674 = d_36597; (t68674 + (5.4 + (d_36597 * 0.042))); }));
 } if (!(d_36597 < 185.0)) break;
for (Walk t68676(listed({Value((-1.0)), Value(1.0)})); t68676.next();) { Value side8_36598 = t68676.now();
{
double G22_36599 = (5.6 + (d_36597 * 0.038));
{ Box* i_36600 = box(Value(std::ceil((num(S03_36577) / G22_36599))));
for (bool t68677 = false;; t68677 = true) { if (t68677) { i_36600 = box(i_36600->v); (i_36600->v = Value((num(i_36600->v) + 1.0)));
 } if (!less(Value((num(i_36600->v) * G22_36599)), S110_36578, 0)) break;
{
if (less(({ const Value t68678 = get(out10_36576, NM(1806), SITE(42384)); truthy(t68678) ? t68678 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r4_36601 = Value(function(w4215, "r4", 1, {sd_36587, Value(reinterpret_cast<uint64_t>(i_36600), 0), Value(reinterpret_cast<uint64_t>(j_36596), 0), side8_36598}, 2)); double X_36602 = ({ double t68680 = (num(S110_36578) - 0.01); Jmin(t68680, (num(({ Value t68679 = i_36600->v; add(t68679, Value((0.9 * num(f4215(Value(0.0), sd_36587, i_36600, j_36596, side8_36598))))); })) * G22_36599)); });
if (truthy(({ const Value t68690 = ({ const Value t68686 = ({ const Value t68681 = tun_36580; ({ const Value t68682[] = {Value(function(w4216, "", 1, {Value(X_36602)}, 2))}; invoke(t68681, NM(73), SITE(42385), t68682, uint32_t(1)); }); }); truthy(t68686) ? t68686 : ({ const bool t68685 = less(side8_36598, Value(0.0), 1); !t68685 ? Value(t68685) : ({ const Value t68683 = stops2_36583; ({ const Value t68684[] = {Value(function(w4217, "", 1, {Value(X_36602)}, 2))}; invoke(t68683, NM(73), SITE(42386), t68684, uint32_t(1)); }); }); }); }); truthy(t68690) ? t68690 : ({ const bool t68689 = (d_36597 < 60.0); !t68689 ? Value(t68689) : ({ const Value t68687 = town2_36582; ({ const Value t68688[] = {Value(function(w4218, "", 1, {Value(X_36602)}, 2))}; invoke(t68687, NM(73), SITE(42387), t68688, uint32_t(1)); }); }); }); }))) {
continue;
}
Value p_36603 = ({ const Value t68691 = sc_36575; ({ const Value t68692[] = {Value(X_36602), out10_36576}; invoke(t68691, NM(178), SITE(42388), t68692, uint32_t(2)); }); }); double D11_36604 = ({ double t68693 = d_36597; (t68693 * (1.0 + (0.1 * (num(f4215(Value(1.0), sd_36587, i_36600, j_36596, side8_36598)) - 0.5)))); }); Value o_36605 = add((less(side8_36598, Value(0.0), 0) ? get(p_36603, NM(1784), SITE(42389)) : get(p_36603, NM(1785), SITE(42390))), Value(D11_36604)); Value z_36606 = ({ const Value t68694 = sc_36575; ({ const Value t68695[] = {p_36603, Value((num(side8_36598) * num(o_36605)))}; invoke(t68694, NM(1807), SITE(42391), t68695, uint32_t(2)); }); }); Value h4_36607 = ({ const Value t68696 = sc_36575; ({ const Value t68697[] = {p_36603, side8_36598, o_36605, Value(X_36602)}; invoke(t68696, NM(1264), SITE(42392), t68697, uint32_t(4)); }); }); double hx7_36608 = (num(({ const Value t68698 = sc_36575; ({ const Value t68699[] = {({ const Value t68700 = sc_36575; ({ const Value t68701[] = {Value((X_36602 + 3.0)), out10_36576}; invoke(t68700, NM(178), SITE(42393), t68701, uint32_t(2)); }); }), side8_36598, o_36605, Value((X_36602 + 3.0))}; invoke(t68698, NM(1264), SITE(42394), t68699, uint32_t(4)); }); })) - num(h4_36607)); double hd_36609 = (num(({ const Value t68702 = sc_36575; ({ const Value t68703[] = {p_36603, side8_36598, add(o_36605, Value(3.0)), Value(X_36602)}; invoke(t68702, NM(1264), SITE(42395), t68703, uint32_t(4)); }); })) - num(h4_36607)); double steep3_36610 = (Jhypot(hx7_36608, hd_36609) / 3.0);
if (truthy(({ const bool t68705 = ((steep3_36610 < 0.32) || (steep3_36610 > 2.4)); t68705 ? Value(t68705) : ({ const Value t68704[] = {keep4_36589, Value(X_36602), Value(D11_36604), side8_36598}; call(G.held3_4242, undefined, t68704, uint32_t(4)); }); }))) {
continue;
}
double k_36611 = f4035(sc_36575, Value(X_36602), z_36606, Value(D11_36604), Value(steep3_36610));
if (((k_36611 < 0.3) || ({ Value t68713 = f4215(Value(2.0), sd_36587, i_36600, j_36596, side8_36598); less(t68713, Value(({ double t68712 = ({ double t68709 = (0.94 * num(({ const Value t68706[] = {Value(k_36611), Value(0.1), Value(0.6)}; call(G.ease_267, undefined, t68706, uint32_t(3)); }))); (t68709 * num((hill2_36594 ? ({ const Value t68707[] = {Value(0.62), Value(0.16), ({ const Value t68708[] = {Value(steep3_36610), Value(0.65), Value(1.25)}; call(G.ease_267, undefined, t68708, uint32_t(3)); })}; call(G.mix3_265, undefined, t68707, uint32_t(3)); }) : Value(1.0)))); }); (t68712 * num(({ const Value t68710 = land2_36588; ({ const Value t68711[] = {Value(X_36602), z_36606}; invoke(t68710, NM(137), SITE(42396), t68711, uint32_t(2)); }); }))); })), 1); }))) {
continue;
}
if (truthy(({ const bool t68718 = less(({ const Value t68714 = land2_36588; ({ const Value t68715[] = {Value(X_36602), Value(((less(side8_36598, Value(0.0), 0) ? 36.0 : 49.0) + D11_36604)), side8_36598}; invoke(t68714, NM(599), SITE(42397), t68715, uint32_t(3)); }); }), Value(1.4), 1); !t68718 ? Value(t68718) : ({ const Value t68716 = bri_36581; ({ const Value t68717[] = {Value(function(w4219, "", 1, {Value(X_36602)}, 2))}; invoke(t68716, NM(73), SITE(42398), t68717, uint32_t(1)); }); }); }))) {
continue;
}
if (truthy(({ const Value t68728 = ({ const bool t68725 = !equal(({ const Value t68719 = sc_36575; ({ const Value t68720[] = {Value(X_36602), z_36606, h4_36607}; invoke(t68719, NM(1592), SITE(42399), t68720, uint32_t(3)); }); }), null); t68725 ? Value(t68725) : ({ const Value t68724 = ({ const bool t68721 = less(side8_36598, Value(0.0), 0); !t68721 ? Value(t68721) : lengthOf(rl2_36584, SITE(42400)); }); !truthy(t68724) ? t68724 : Value(less(({ const Value t68722 = get(sc_36575, NM(342), SITE(42401)); ({ const Value t68723[] = {rl2_36584, Value(X_36602), add(Value(30.0), o_36605)}; invoke(t68722, NM(530), SITE(42402), t68723, uint32_t(3)); }); }), Value(3.0), 0)); }); }); truthy(t68728) ? t68728 : get(({ const Value t68726 = sc_36575; ({ const Value t68727[] = {Value(X_36602), z_36606, h4_36607, side8_36598}; invoke(t68726, NM(1787), SITE(42403), t68727, uint32_t(4)); }); }), NM(586), SITE(42404)); }))) {
continue;
}
double up6_36612 = (4.0 / steep3_36610); double uX_36613 = (X_36602 + (up6_36612 * hx7_36608)); bool deep4_36614 = (less(j_36596->v, Value(1.0), 1) && ({ Value t68734 = ({ const Value t68729 = sc_36575; ({ const Value t68730[] = {({ const Value t68731 = sc_36575; ({ const Value t68732[] = {Value(uX_36613), out10_36576}; invoke(t68731, NM(178), SITE(42405), t68732, uint32_t(2)); }); }), side8_36598, Value(({ double t68733 = (num(o_36605) - D11_36604); Jmax(t68733, num(add(o_36605, Value((up6_36612 * hd_36609))))); })), Value(uX_36613)}; invoke(t68729, NM(1264), SITE(42406), t68730, uint32_t(4)); }); }); less(t68734, add(h4_36607, Value(2.5)), 1); })); Value kind3_36615 = ({ const Value t68735[] = {sc_36575, Value(X_36602), z_36606, f4215(Value(12.0), sd_36587, i_36600, j_36596, side8_36598), kinds4_36595}; call(G.kindAt2_4241, undefined, t68735, uint32_t(5)); }); Value at19_36616 = ({ const Value t68736[] = {Value(D11_36604), Value((num(get(p_36603, NM(542), SITE(42407))) - num(h4_36607)))}; call(G.stood_4239, undefined, t68736, uint32_t(2)); }); Value name_36617 = ({ const Value t68737[] = {kind3_36615, at19_36616, ({ Value t68738 = G.LOW8_4235; element(t68738, (hill2_36594 ? TX(1289) : get(get(w_36585, NM(104), SITE(42408)), NM(80), SITE(42409)))); }), Value(D11_36604), Value((num(get(p_36603, NM(542), SITE(42410))) - num(h4_36607)))}; call(G.young_4240, undefined, t68737, uint32_t(5)); });
{ Box* m3_36623 = box(Value(0.0));
for (bool t68739 = false;; t68739 = true) { if (t68739) { m3_36623 = box(m3_36623->v); (m3_36623->v = Value((num(m3_36623->v) + 1.0)));
 } if (!({ Value t68740 = m3_36623->v; less(t68740, Value(((less(at19_36616, Value(28.0), 0) && less(j_36596->v, Value(3.0), 0)) ? 2.0 : 1.0)), 0); })) break;
{
Value X2_36624 = (truthy(m3_36623->v) ? ({ const Value t68741[] = {Value((X_36602 + (((num(f4215(add(Value(20.0), m3_36623->v), sd_36587, i_36600, j_36596, side8_36598)) - 0.5) * 1.7) * G22_36599))), S03_36577, Value((num(S110_36578) - 0.01))}; call(G.clamp4_264, undefined, t68741, uint32_t(3)); }) : Value(X_36602)); Value o2_36625 = (truthy(m3_36623->v) ? Value(({ double t68742 = ((num(o_36605) - D11_36604) + 3.6); Jmax(t68742, num(add(o_36605, Value((((num(f4215(add(Value(24.0), m3_36623->v), sd_36587, i_36600, j_36596, side8_36598)) - 0.5) * 1.5) * G22_36599))))); })) : o_36605); Value p2_36626 = (truthy(m3_36623->v) ? ({ const Value t68743 = sc_36575; ({ const Value t68744[] = {X2_36624, out10_36576}; invoke(t68743, NM(178), SITE(42411), t68744, uint32_t(2)); }); }) : p_36603); Value h22_36627 = ({ const Value t68745 = sc_36575; ({ const Value t68746[] = {p2_36626, side8_36598, o2_36625, X2_36624}; invoke(t68745, NM(1809), SITE(42412), t68746, uint32_t(4)); }); });
if (equal(h22_36627, null)) {
continue;
}
if (truthy(({ const Value t68754 = m3_36623->v; !truthy(t68754) ? t68754 : ({ const Value t68753 = ({ const Value t68748 = ({ const Value t68747[] = {keep4_36589, X2_36624, Value(((num(o2_36625) - num(o_36605)) + D11_36604)), side8_36598}; call(G.held3_4242, undefined, t68747, uint32_t(4)); }); truthy(t68748) ? t68748 : Value((std::fabs((num(h22_36627) - num(h4_36607))) > 9.0)); }); truthy(t68753) ? t68753 : Value(!equal(({ const Value t68749 = sc_36575; ({ const Value t68750[] = {X2_36624, ({ const Value t68751 = sc_36575; ({ const Value t68752[] = {p2_36626, Value((num(side8_36598) * num(o2_36625)))}; invoke(t68751, NM(1807), SITE(42413), t68752, uint32_t(2)); }); }), h22_36627}; invoke(t68749, NM(1592), SITE(42414), t68750, uint32_t(3)); }); }), null)); }); }))) {
continue;
}
(void)({ double t68759 = (less(at19_36616, Value(12.0), 0) ? (1.3 + (1.3 * num(f4215(add(Value(5.0), m3_36623->v), sd_36587, i_36600, j_36596, side8_36598)))) : ({ Value t68756 = ({ const Value t68755[] = {name_36617, f4215(add(Value(5.0), m3_36623->v), sd_36587, i_36600, j_36596, side8_36598), Value(steep3_36610), at19_36616}; call(G.grown4_4237, undefined, t68755, uint32_t(4)); }); (num(t68756) * (truthy(m3_36623->v) ? 0.8 : 1.0)); })); Value t68760 = ({ const Value t68757[] = {name_36617, at19_36616}; call(G.below3_4238, undefined, t68757, uint32_t(2)); }); Value t68761 = (truthy(m3_36623->v) ? Value(function(w4220, "", 1, {r4_36601, Value(reinterpret_cast<uint64_t>(m3_36623), 0), sd_36587, Value(reinterpret_cast<uint64_t>(i_36600), 0), Value(reinterpret_cast<uint64_t>(j_36596), 0), side8_36598}, 2)) : r4_36601); Value t68762 = ({ Value t68758 = i_36600->v; add(t68758, m3_36623->v); }); f4225(out10_36576, all6_36579, st6_36586, p2_36626, side8_36598, o2_36625, X2_36624, h22_36627, hx7_36608, hd_36609, name_36617, Value(t68759), t68760, t68761, num(t68762), look7_36590, Value(0.0), Value((deep4_36614 || less(m3_36623->v, Value(0.0), 1))), undefined); });
}
} }
}
} }
}
}
} }
return undefined;
}
// r4 130265
Value f4250(Value e_36859, Value sd_36838, Box* i_36846, Box* j_36842, Value side8_36845) { Globals& G = *now_; 
return ({ const Value t69143[] = {sd_36838, add(Value(1770.0), e_36859), ({ double t69144 = (num(i_36846->v) * 64.0); add(Value(t69144), j_36842->v); }), side8_36845}; call(G.hash_268, undefined, t69143, uint32_t(4)); });
}
// function 130290
Value w4259(const Call& c) { (void)c;   const Value b_36875 = c.fn->held_()[0]; Box* j_36877 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value bank7_36879 = c.fn->held_()[2]; Box* m3_36880 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value side8_36876 = c.fn->held_()[4];  Value e_36893 = c[0]; 
return f4258(add(Value(20.0), e_36893), b_36875, j_36877, bank7_36879, m3_36880, side8_36876);
}
// deep4 134644
double f4471(Value n3_38589, Value j_38585) { Globals& G = *now_; 
Value q3_38590 = ({ const Value t71896[] = {n3_38589, add(Value(653.0), j_38585)}; call(G.hash_268, undefined, t71896, uint32_t(2)); }); Value big4_38591 = ({ const Value t71897[] = {Value(std::floor((num(n3_38589) / 5.0))), add(Value(655.0), j_38585)}; call(G.hash_268, undefined, t71897, uint32_t(2)); });
return ({ double t71899 = (0.08 + (0.34 * num(q3_38590))); (t71899 + (less(big4_38591, Value(0.34), 0) ? (0.75 * num(({ const Value t71898[] = {n3_38589, add(Value(657.0), j_38585)}; call(G.hash_268, undefined, t71898, uint32_t(2)); }))) : 0.0)); });
}
// round11 135024
Value f4521(Value sc_38895, Value x_38896, Value z_38897, Value s2_38898, double own9_38899) { Globals& G = *now_; 
Value M7_38900 = ({ const Value t72269 = sc_38895; Value t72268 = get(t72269, NM(227), SITE(44305)); if (t72268.none()) { t72268 = construct(global(NM(679), SITE(44307)), nullptr, uint32_t(0)); set(t72269, NM(227), t72268, SITE(44306)); } t72268; });
if (less(get(M7_38900, NM(111), SITE(44308)), Value(900.0), 1)) {
(void)({ const Value t72270 = M7_38900; invoke(t72270, NM(530), SITE(44309), nullptr, uint32_t(0)); });
}
double m3_38901 = own9_38899; double n3_38902 = 0.0; double h4_38903 = 0.0; double r4_38904 = 0.0;
double a2_38905 = std::ceil(({ double t72271 = (num(s2_38898) - G.SEEN2_4424); (t72271 / G.KNOT_4134); })); double b_38906 = std::floor(({ Value t72272 = add(s2_38898, Value(G.SEEN2_4424)); (num(t72272) / G.KNOT_4134); }));
{ double i_38907 = a2_38905;
for (; (i_38907 <= b_38906); (i_38907 = (i_38907 + 1.0))) {
{
Value q2_38908 = ({ const Value t72274 = get(sc_38895, NM(174), SITE(44310)); ({ const Value t72275[] = {Value(i_38907)}; invoke(t72274, NM(1854), SITE(44311), t72275, uint32_t(1)); }); }); double d_38909 = ({ double t72276 = (num(element(q2_38908, 0.0)) - num(x_38896)); Jhypot(t72276, (num(element(q2_38908, 1.0)) - num(z_38897))); });
Value y_38910 = ({ const Value t72277 = M7_38900; ({ const Value t72278[] = {Value(i_38907)}; invoke(t72277, NM(75), SITE(44312), t72278, uint32_t(1)); }); });
if (({ Value t72279 = y_38910; equal(t72279, ({ 0.0; undefined; })); })) {
(void)({ const Value t72280 = M7_38900; ({ const Value t72281[] = {Value(i_38907), (y_38910 = listed({({ const Value t72282 = get(sc_38895, NM(4), SITE(44313)); ({ const Value t72283[] = {Value(({ double t72284 = i_38907; (t72284 * G.KNOT_4134); }))}; invoke(t72282, NM(42), SITE(44314), t72283, uint32_t(1)); }); }), ({ const Value t72285[] = {get(sc_38895, NM(4), SITE(44315)), Value(({ double t72286 = i_38907; (t72286 * G.KNOT_4134); }))}; call(G.rimAt_4433, undefined, t72285, uint32_t(2)); })}))}; invoke(t72280, NM(76), SITE(44316), t72281, uint32_t(2)); }); });
}
(void)(m3_38901 = Jmin(m3_38901, d_38909));
double g_38911 = (10000000000.0 / ((((d_38909 * d_38909) * d_38909) * d_38909) + 6000000000000.0));
(void)(n3_38902 = (n3_38902 + g_38911));
(void)(h4_38903 = ({ double t72287 = h4_38903; (t72287 + (g_38911 * num(element(y_38910, 0.0)))); }));
(void)(r4_38904 = ({ double t72288 = r4_38904; (t72288 + (g_38911 * num(element(y_38910, 1.0)))); }));
}
} }
(void)({ Value t72291 = G.Q_4434; ({ const Value t72290 = ({ const Value t72289[] = {Value((m3_38901 / own9_38899)), Value(0.4), Value(0.7)}; call(G.ease_267, undefined, t72289, uint32_t(3)); }); set(t72291, NM(61), t72290, SITE(44317)); t72290; }); });
(void)({ Value t72294 = G.Q_4434; ({ const double t72293 = ({ double t72292 = h4_38903; (t72292 / n3_38902); }); set(t72294, NM(140), Value(t72293), SITE(44318)); t72293; }); });
(void)({ Value t72296 = G.Q_4434; ({ const double t72295 = m3_38901; set(t72296, NM(302), Value(t72295), SITE(44319)); t72295; }); });
(void)({ Value t72299 = G.Q_4434; ({ const double t72298 = ({ double t72297 = r4_38904; (t72297 / n3_38902); }); set(t72299, NM(60), Value(t72298), SITE(44320)); t72298; }); });
return G.Q_4434;
}
// function 137166
Value w4575(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39459 = c.fn->held_()[0];  Value s3_39470 = c[0]; 
return Value(((((((!truthy(get(s3_39470, NM(565), SITE(45115))) && ({ Value t73401 = get(s3_39470, NM(13), SITE(45116)); less(t73401, Value((0.3 * num(get(s3_39470, NM(433), SITE(45117))))), 0); })) && ({ Value t73403 = ({ const Value t73402[] = {get(s3_39470, NM(321), SITE(45118)), get(s3_39470, NM(322), SITE(45119)), get(q2_39459, NM(321), SITE(45120)), get(q2_39459, NM(322), SITE(45121))}; call(G.cross4_4505, undefined, t73402, uint32_t(4)); }); less(t73403, Value((0.92 * num(get(s3_39470, NM(4), SITE(45122))))), 1); })) && ({ Value t73404 = get(q2_39459, NM(369), SITE(45123)); less(t73404, Value((num(get(s3_39470, NM(369), SITE(45124))) - 0.2)), 1); })) && ({ Value t73405 = get(q2_39459, NM(369), SITE(45125)); less(t73405, add(get(s3_39470, NM(369), SITE(45126)), Value(1.6)), 0); })) && ({ Value t73406 = get(q2_39459, NM(321), SITE(45127)); less(t73406, Value((num(get(s3_39470, NM(321), SITE(45128))) - 2.5)), 1); })) && ({ Value t73407 = get(q2_39459, NM(322), SITE(45129)); less(t73407, add(get(s3_39470, NM(322), SITE(45130)), Value(2.5)), 0); })));
}
// clear2 137354
bool f4586(Value i_39539, Value j_39540, Value box11_39533) { Globals& G = *now_; 
return less(({ const Value t73569[] = {element(element(box11_39533, i_39539), 0.0), element(element(box11_39533, i_39539), 1.0), element(element(box11_39533, j_39540), 0.0), element(element(box11_39533, j_39540), 1.0)}; call(G.cross4_4505, undefined, t73569, uint32_t(4)); }), Value(0.15), 1);
}
// back6 137816
Value f4672(Value x_39940, Value sx_39941, Value n3_39942, Value col2_39943, double high4_39944, Value s2_39649, Value f3_39627, Box* B14_39661, Box* D11_39662, Value tone3_39630, Value V5_39631, Box* at19_39655) { Globals& G = *now_; 
Value d_39948 = add(B14_39661->v, Value((num(D11_39662->v) * (0.5 + (0.25 * num(f4673(1.0, s2_39649, sx_39941))))))); Value y_39949 = get(s2_39649, NM(368), SITE(45907)); double top3_39950 = ({ Value t74220 = get(s2_39649, NM(369), SITE(45908)); Jmin(Jmin(num(t74220), num(add(y_39949, get(s2_39649, NM(140), SITE(45909))))), high4_39944); });
(void)({ Value t74222 = add(B14_39661->v, D11_39662->v); Value t74223 = add(y_39949, Value(0.45)); f4676(B14_39661->v, t74222, y_39949, t74223, ({ const Value t74221[] = {col2_39943, Value(0.7)}; call(G.dark4_4529, undefined, t74221, uint32_t(2)); }), MISSING, x_39940, sx_39941, n3_39942, f3_39627, V5_39631, at19_39655); });
(void)({ Value t74225 = add(B14_39661->v, D11_39662->v); f4676(B14_39661->v, t74225, Value((top3_39950 - 0.28)), Value(top3_39950), ({ const Value t74224[] = {col2_39943, Value(0.82)}; call(G.dark4_4529, undefined, t74224, uint32_t(2)); }), MISSING, x_39940, sx_39941, n3_39942, f3_39627, V5_39631, at19_39655); });
(void)({ double t74227 = (num(d_39948) - 0.62); Value t74228 = add(d_39948, Value(0.62)); Value t74229 = add(y_39949, Value(2.2)); f4676(Value(t74227), t74228, y_39949, t74229, ({ const Value t74226[] = {col2_39943, Value(0.55)}; call(G.dark4_4529, undefined, t74226, uint32_t(2)); }), 2.0, x_39940, sx_39941, n3_39942, f3_39627, V5_39631, at19_39655); });
(void)({ double t74235 = (num(d_39948) - 0.5); Value t74236 = add(d_39948, Value(0.5)); Value t74237 = add(y_39949, Value(2.1)); f4676(Value(t74235), t74236, y_39949, t74237, ({ const Value t74234 = ({ Value t74231; t74231 = ({ const Value t74232 = get(tone3_39630, NM(1073), SITE(45910)); if (t74232.none()) goto L74230; element(t74232, (less(f4673(2.0, s2_39649, sx_39941), Value(0.5), 0) ? 0.0 : 1.0)); }); L74230: t74231; }); truthy(t74234) ? t74234 : ({ const Value t74233[] = {col2_39943, Value(0.7)}; call(G.dark4_4529, undefined, t74233, uint32_t(2)); }); }), 3.0, x_39940, sx_39941, n3_39942, f3_39627, V5_39631, at19_39655); });
Value e2_39951 = add(B14_39661->v, Value((num(D11_39662->v) * (0.16 + (0.14 * num(f4673(3.0, s2_39649, sx_39941)))))));
if (!truthy(({ Value t74239; t74239 = ({ const Value t74240 = get(f3_39627, NM(225), SITE(45911)); if (t74240.none()) goto L74238; ({ const Value t74241[] = {Value(function(w4677, "", 1, {x_39940, y_39949, e2_39951}, 2))}; invoke(t74240, NM(73), SITE(45912), t74241, uint32_t(1)); }); }); L74238: t74239; }))) {
(void)({ Value t74244 = add(e2_39951, Value(1.2)); Value t74245 = add(y_39949, Value(1.75)); Value t74246 = add(y_39949, Value(2.35)); f4676(e2_39951, t74244, t74245, t74246, ({ const Value t74242[] = {({ const Value t74243 = get(tone3_39630, NM(1104), SITE(45913)); truthy(t74243) ? t74243 : col2_39943; }), Value(0.38)}; call(G.dark4_4529, undefined, t74242, uint32_t(2)); }), 1.0, x_39940, sx_39941, n3_39942, f3_39627, V5_39631, at19_39655); });
}
return undefined;
}
// top3 137904
Value f4687(Value s2_40034) { 
return (truthy(get(s2_40034, NM(565), SITE(46030))) ? get(get(s2_40034, NM(565), SITE(46023)), NM(369), SITE(46024)) : (truthy(get(s2_40034, NM(1266), SITE(46029))) ? Value(({ Value t74396 = get(s2_40034, NM(369), SITE(46025)); Jmax(num(t74396), num(get(get(s2_40034, NM(1266), SITE(46026)), NM(369), SITE(46027)))); })) : get(s2_40034, NM(369), SITE(46028))));
}
// flanks3 138387
Value f4762(Value l_40476, Value f3_40477, Value c2_40478, Value P15_40479, Value V5_40480) { Globals& G = *now_; 
for (Walk t74949(l_40476); t74949.next();) { Value q2_40481 = t74949.now();
{
Value x_40482 = get(q2_40481, NM(7), SITE(46529)); Value m3_40483 = ({ Value t74950 = get(q2_40481, NM(129), SITE(46530)); add(t74950, Value((num(get(q2_40481, NM(4), SITE(46531))) / 2.0))); }); Value y_40484 = ({ Value t74951 = get(q2_40481, NM(8), SITE(46532)); add(t74951, Value((num(get(q2_40481, NM(140), SITE(46533))) / 2.0))); });
Value s2_40485 = null; double d_40486 = 1.5;
for (Walk t74952(get(f3_40477, NM(117), SITE(46534))); t74952.next();) { Value e_40494 = t74952.now();
{
double g_40495 = std::fabs((num(get(e_40494, NM(322), SITE(46535))) - num(x_40482)));
if (((((((g_40495 < d_40486) && equal(get(e_40494, NM(83), SITE(46536)), TX(2613))) && less(m3_40483, Value((num(get(e_40494, NM(129), SITE(46537))) - 0.3)), 1)) && less(m3_40483, add(({ Value t74953 = get(e_40494, NM(129), SITE(46538)); add(t74953, get(e_40494, NM(1074), SITE(46539))); }), Value(0.3)), 0)) && less(y_40484, Value((num(get(e_40494, NM(368), SITE(46540))) - 0.3)), 1)) && less(y_40484, add((truthy(get(e_40494, NM(565), SITE(46544))) ? get(get(e_40494, NM(565), SITE(46541)), NM(369), SITE(46542)) : get(e_40494, NM(369), SITE(46543))), Value(0.3)), 0))) {
{
(void)(d_40486 = g_40495);
(void)(s2_40485 = e_40494);
}
}
}
}
if (!truthy(s2_40485)) {
continue;
}
const Value t74956 = ({ const Value t74954 = P15_40479; ({ const Value t74955[] = {s2_40485}; invoke(t74954, NM(6), SITE(46545), t74955, uint32_t(1)); }); }); needObject(t74956); Value at19_40487 = get(t74956, NM(81), SITE(46546)); Value ex_40488 = get(t74956, NM(1879), SITE(46547)); Value a2_40489 = ({ const Value t74957[] = {s2_40485, c2_40478, get(c2_40478, NM(372), SITE(46548))}; call(G.lamplit_4521, undefined, t74957, uint32_t(3)); }); Value o_40490 = ({ const Value t74961 = ({ const Value t74958 = get(get(c2_40478, NM(372), SITE(46549)), NM(607), SITE(46550)); !truthy(t74958) ? t74958 : get(s2_40485, NM(1885), SITE(46551)); }); !truthy(t74961) ? t74961 : ({ const Value t74959 = c2_40478; ({ const Value t74960[] = {get(s2_40485, NM(1885), SITE(46552))}; invoke(t74959, NM(1197), SITE(46553), t74960, uint32_t(1)); }); }); }); Value n3_40491 = listed({element(ex_40488, 0.0), Value(0.0), element(ex_40488, 1.0)}); Value col_40492 = ({ const Value t74964 = ({ const Value t74962 = c2_40478; ({ const Value t74963[] = {get(q2_40481, NM(186), SITE(46554))}; invoke(t74962, NM(1197), SITE(46555), t74963, uint32_t(1)); }); }); ({ const Value t74965[] = {Value(function(w4763, "", 2, {a2_40489, o_40490}, 2))}; invoke(t74964, NM(16), SITE(46556), t74965, uint32_t(1)); }); }); Value p_40493 = ({ const Value t74972 = (truthy(get(q2_40481, NM(568), SITE(46576))) ? listed({listed({get(q2_40481, NM(129), SITE(46557)), get(q2_40481, NM(8), SITE(46558))}), listed({({ Value t74966 = get(q2_40481, NM(129), SITE(46559)); add(t74966, get(q2_40481, NM(4), SITE(46560))); }), get(q2_40481, NM(8), SITE(46561))}), listed({m3_40483, ({ Value t74967 = get(q2_40481, NM(8), SITE(46562)); add(t74967, get(q2_40481, NM(140), SITE(46563))); })})}) : listed({listed({get(q2_40481, NM(129), SITE(46564)), get(q2_40481, NM(8), SITE(46565))}), listed({({ Value t74968 = get(q2_40481, NM(129), SITE(46566)); add(t74968, get(q2_40481, NM(4), SITE(46567))); }), get(q2_40481, NM(8), SITE(46568))}), listed({({ Value t74969 = get(q2_40481, NM(129), SITE(46569)); add(t74969, get(q2_40481, NM(4), SITE(46570))); }), ({ Value t74970 = get(q2_40481, NM(8), SITE(46571)); add(t74970, get(q2_40481, NM(140), SITE(46572))); })}), listed({get(q2_40481, NM(129), SITE(46573)), ({ Value t74971 = get(q2_40481, NM(8), SITE(46574)); add(t74971, get(q2_40481, NM(140), SITE(46575))); })})})); ({ const Value t74973[] = {Value(function(w4764, "", 1, {at19_40487, x_40482, q2_40481}, 2))}; invoke(t74972, NM(16), SITE(46577), t74973, uint32_t(1)); }); });
for (Walk t74974((truthy(get(q2_40481, NM(568), SITE(46578))) ? listed({Value(0.0), Value(1.0), Value(2.0)}) : listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}))); t74974.next();) { Value k_40500 = t74974.now();
(void)({ const Value t74975 = V5_40480; ({ const Value t74976[] = {element(p_40493, k_40500), listed({Value(0.0), Value(0.0)}), col_40492, Value(G.PLAIN6_4526), n3_40491}; invoke(t74975, NM(716), SITE(46579), t74976, uint32_t(5)); }); });
}
}
}
return undefined;
}
// dim15 139535
Value f4848(Value c2_40974, double f3_40975) { 
return listed({Value((num(element(c2_40974, 0.0)) * f3_40975)), Value((num(element(c2_40974, 1.0)) * f3_40975)), Value((num(element(c2_40974, 2.0)) * f3_40975))});
}
// function 140285
Value w4922(const Call& c) { (void)c;   const Value g_41527 = c.fn->held_()[0]; const double x02_41523 = num(c.fn->held_()[1]); const double u_41524 = num(c.fn->held_()[2]);  const Value t77050 = listOf(c[0]); Value a2_41538 = element(t77050, 0.0); Value b_41539 = element(t77050, 1.0); Value i_41540 = c[1]; 
return ({ const Value t77051 = g_41527; const Value t77052 = element(t77051, (truthy(i_41540) ? TX(257) : TX(258))); ({ const Value t77053[] = {Value(f4918(a2_41538, x02_41523, u_41524)), Value(f4917(b_41539, u_41524))}; call(t77052, t77051, t77053, uint32_t(2)); }); });
}
// function 140565
Value w4962(const Call& c) { Globals& G = *now_; (void)c;   const Value on14_41791 = c.fn->held_()[0]; const Value C7_41790 = c.fn->held_()[1]; const Value sd_41787 = c.fn->held_()[2]; const Value side8_41794 = c.fn->held_()[3]; const double z_41796 = num(c.fn->held_()[4]); const Value far8_41798 = c.fn->held_()[5]; const Value sc_41781 = c.fn->held_()[6]; const Value near15_41799 = c.fn->held_()[7]; const Value at19_41784 = c.fn->held_()[8];  Value p_41802 = c[0]; Value i_41803 = c[1]; 
Value X_41804 = get(p_41802, NM(103), SITE(48147)); double q2_41805 = ({ Value t77408 = element(on14_41791, i_41803); (num(t77408) * num(({ const Value t77406 = C7_41790; ({ const Value t77407[] = {sd_41787, (less(side8_41794, Value(0.0), 0) ? X_41804 : add(X_41804, Value(40000.0))), Value(z_41796)}; invoke(t77406, NM(87), SITE(48148), t77407, uint32_t(3)); }); }))); });
if (truthy(({ const bool t77409 = (q2_41805 < 0.02); t77409 ? Value(t77409) : get(p_41802, NM(1793), SITE(48149)); }))) {
return null;
}
Value e_41806 = (less(side8_41794, Value(0.0), 0) ? get(p_41802, NM(1784), SITE(48150)) : get(p_41802, NM(1785), SITE(48151))); Value o_41807 = add(e_41806, far8_41798);
if (({ double t77411 = std::fabs(num(({ const Value t77410[] = {p_41802, Value((num(side8_41794) * num(o_41807)))}; call(G.bow2_4151, undefined, t77410, uint32_t(2)); }))); (t77411 < (num(o_41807) * 0.7)); })) {
return null;
}
double deep4_41808 = ({ double t77414 = (q2_41805 * num(element(get(C7_41790, NM(64), SITE(48152)), z_41796))); (t77414 * (0.72 + (0.5 * num(({ const Value t77412[] = {add(sd_41787, get(C7_41790, NM(221), SITE(48153))), add(Value(1610.0), ({ const Value t77413[] = {Value(z_41796)}; call(G.rowOf2_4165, undefined, t77413, uint32_t(1)); })), Value((num(X_41804) / ((z_41796 * 0.09) + 20.0)))}; call(G.noise_269, undefined, t77412, uint32_t(3)); }))))); }); Value h1_41809 = ({ const Value t77415 = sc_41781; ({ const Value t77416[] = {p_41802, side8_41794, add(e_41806, far8_41798), X_41804}; invoke(t77415, NM(1264), SITE(48154), t77416, uint32_t(4)); }); }); Value h0_41810 = ({ const Value t77417 = sc_41781; ({ const Value t77418[] = {p_41802, side8_41794, add(e_41806, near15_41799), X_41804}; invoke(t77417, NM(1264), SITE(48155), t77418, uint32_t(4)); }); }); double rise_41811 = (num(h1_41809) - num(h0_41810));
if ((rise_41811 < 12.0)) {
return null;
}
Value u_41812 = ({ const Value t77419[] = {Value(((deep4_41808 / rise_41811) + ((0.05 * q2_41805) * num(add(Value(1.0), ({ const Value t77420[] = {add(sd_41787, get(C7_41790, NM(221), SITE(48156))), Value(1618.0), Value((num(X_41804) / ((z_41796 * 0.05) + 14.0)))}; call(G.noise_269, undefined, t77420, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp4_264, undefined, t77419, uint32_t(3)); }); Value d_41813 = ({ const Value t77421[] = {far8_41798, near15_41799, u_41812}; call(G.mix3_265, undefined, t77421, uint32_t(3)); }); double foot8_41814 = (num(h1_41809) - (rise_41811 * num(u_41812)));
double h22_41815 = (num(h1_41809) - (1.5 * num(u_41812))); double H7_41816 = ((h22_41815 - foot8_41814) + 2.0); Value n3_41817 = get(C7_41790, NM(588), SITE(48157)); Value e__41818 = Value(array()); Value o2_41819 = Value(array());
{ double j_41820 = 0.0;
for (; less(Value(j_41820), n3_41817, 0); (j_41820 = (j_41820 + 1.0))) {
{
double y02_41822 = ((foot8_41814 - 2.0) + (H7_41816 * f4963(j_41820, n3_41817, sd_41787, C7_41790, X_41804, z_41796))); double y12_41823 = ((foot8_41814 - 2.0) + (H7_41816 * f4963((j_41820 + 1.0), n3_41817, sd_41787, C7_41790, X_41804, z_41796))); double o__41825 = (num(d_41813) - f4964(j_41820, H7_41816, n3_41817, sd_41787, C7_41790, X_41804, z_41796));
(void)({ const Value t77423 = o2_41819; ({ const Value t77424[] = {Value(o__41825), Value((o__41825 + Jmin(3.0, (H7_41816 * 0.03))))}; invoke(t77423, NM(2), SITE(48158), t77424, uint32_t(2)); }); });
(void)({ const Value t77425 = e__41818; ({ const Value t77426[] = {({ const Value t77427[] = {p_41802, Value((num(side8_41794) * num(add(e_41806, Value(o__41825))))), Value(y02_41822)}; call(at19_41784, undefined, t77427, uint32_t(3)); }), ({ const Value t77428[] = {p_41802, Value((num(side8_41794) * num(add(add(e_41806, Value(o__41825)), Value(Jmin(3.0, (H7_41816 * 0.03))))))), Value((({ double t77429 = j_41820; (t77429 == (num(n3_41817) - 1.0)); }) ? h22_41815 : y12_41823))}; call(at19_41784, undefined, t77428, uint32_t(3)); })}; invoke(t77425, NM(2), SITE(48159), t77426, uint32_t(2)); }); });
}
} }
return made(SHAPE(738), {X_41804, Value(h22_41815), Value((foot8_41814 - 2.0)), e__41818, o2_41819, ({ const Value t77430[] = {p_41802, Value((num(side8_41794) * num(o_41807))), add(h1_41809, Value(0.4))}; call(at19_41784, undefined, t77430, uint32_t(3)); }), Value(q2_41805)});
}
// function 143956
Value w5038(const Call& c) { (void)c;     Value v_42263 = c[0]; 
return Value((equal(v_42263, null) ? 0.0 : 1.0));
}
// Y 144175
double f5083(Value v_42498, double y_42490, double th2_42435, double kE_42436) { 
return (((y_42490 + th2_42435) - 2.0) - (num(v_42498) * kE_42436));
}
// function 144293
Value w5096(const Call& c) { Globals& G = *now_; (void)c;   const Value Lh_42452 = c.fn->held_()[0]; const Value wideOf4_42464 = c.fn->held_()[1]; const Value form2_42461 = c.fn->held_()[2]; const Value E2_42415 = c.fn->held_()[3];  Value x_42543 = c[0]; Value y_42544 = c[1]; 
Value v_42545 = ({ const Value t79173[] = {y_42544, Value(0.0), Value((num(Lh_42452) - 1.0))}; call(G.clamp4_264, undefined, t79173, uint32_t(3)); }); Value W9_42546 = ({ const Value t79174[] = {element(wideOf4_42464, std::floor(num(v_42545))), element(wideOf4_42464, (std::floor(num(v_42545)) + 1.0)), Value(Jmod(num(v_42545), 1.0))}; call(G.mix3_265, undefined, t79174, uint32_t(3)); }); double a2_42547 = std::fabs(num(x_42543)); double q2_42548 = Jmin(1.0, (a2_42547 / num(W9_42546)));
double h5_42549 = 0.0;
for (Walk t79175(form2_42461); t79175.next();) { Value e_42550 = t79175.now();
{
Value t_42551 = ({ const Value t79176[] = {Value(({ double t79178 = (num(y_42544) - num(get(e_42550, NM(368), SITE(49177)))); (t79178 / ({ Value t79177 = get(e_42550, NM(369), SITE(49178)); (num(t79177) - num(get(e_42550, NM(368), SITE(49179)))); })); }))}; call(G.clamp4_264, undefined, t79176, uint32_t(1)); }); Value m3_42552 = ({ Value t79183 = ({ const Value t79179[] = {get(e_42550, NM(321), SITE(49180)), get(e_42550, NM(322), SITE(49181)), t_42551}; call(G.mix3_265, undefined, t79179, uint32_t(3)); }); add(t79183, Value(({ double t79182 = ({ double t79180 = (2.0 * num(t_42551)); (t79180 * (1.0 - num(t_42551))); }); (t79182 * num(({ const Value t79181 = get(e_42550, NM(1965), SITE(49182)); truthy(t79181) ? t79181 : Value(0.0); }))); }))); }); double b_42553 = (truthy(get(e_42550, NM(81), SITE(49184))) ? ({ double t79184 = std::fabs((a2_42547 - num(m3_42552))); (t79184 / num(get(e_42550, NM(103), SITE(49183)))); }) : 0.0);
(void)(h5_42549 = ({ double t79193 = h5_42549; (t79193 + ({ double t79192 = ({ double t79189 = ({ Value t79186 = get(e_42550, NM(140), SITE(49185)); (num(t79186) * (truthy(get(e_42550, NM(81), SITE(49187))) ? ((b_42553 < 1.0) ? ((1.0 + std::cos((b_42553 * M_PI))) / 2.0) : 0.0) : (1.0 - f5093(Value((({ double t79185 = (a2_42547 - num(m3_42552)); (t79185 / num(get(e_42550, NM(103), SITE(49186)))); }) + 0.5)))))); }); (t79189 * (less(get(e_42550, NM(368), SITE(49190)), Value(0.0), 1) ? f5093(Value(({ double t79188 = (num(y_42544) - num(get(e_42550, NM(368), SITE(49188)))); (t79188 / num(({ const Value t79187 = get(e_42550, NM(1966), SITE(49189)); truthy(t79187) ? t79187 : Value(8.0); }))); }))) : 1.0)); }); (t79192 * f5093(Value(({ double t79191 = (num(get(e_42550, NM(369), SITE(49191))) - num(y_42544)); (t79191 / num(({ const Value t79190 = get(e_42550, NM(549), SITE(49192)); truthy(t79190) ? t79190 : Value(12.0); }))); })))); })); }));
}
}
return Value(({ double t79197 = ({ double t79195 = h5_42549; (t79195 * num(({ const Value t79194[] = {Value(((num(W9_42546) - a2_42547) / 5.0))}; call(G.clamp4_264, undefined, t79194, uint32_t(1)); }))); }); (t79197 + (num(({ const Value t79196 = get(get(E2_42415, NM(164), SITE(49193)), NM(1967), SITE(49194)); !t79196.none() ? t79196 : Value(2.4); })) * (1.0 - (q2_42548 * q2_42548)))); }));
}
// lid7 144347
Value f5102(double z_42608, Value E2_42415, Value Ol_42438, Value len3_42430) { Globals& G = *now_; 
return (truthy(({ const Value t79215 = get(E2_42415, NM(1244), SITE(49200)); !truthy(t79215) ? t79215 : Value(less(Value(z_42608), element(({ const Value t79213 = get(E2_42415, NM(1244), SITE(49201)); ({ const Value t79214[] = {Value((-1.0))}; invoke(t79213, NM(81), SITE(49202), t79214, uint32_t(1)); }); }), 0.0), 0)); })) ? ({ const Value t79212[] = {get(E2_42415, NM(1244), SITE(49199)), Value(z_42608)}; call(G.line6_4752, undefined, t79212, uint32_t(2)); }) : f5091(Value(z_42608), Ol_42438, len3_42430));
}
// rim4 144870
Value w5217(const Call& c) { (void)c;   const double N8_43284 = num(c.fn->held_()[0]); const Value M_2_43283 = c.fn->held_()[1];  Value f3_43291 = c[0]; Value dz_43292 = c[1]; Value t_43293 = c[2]; 
double a2_43294 = (((num(t_43293) / N8_43284) * 2.0) * M_PI); double c__43295 = std::cos(a2_43294); double i_43296 = std::sin(a2_43294);
return listed({({ Value t79698 = get(M_2_43283, NM(7), SITE(49417)); add(t79698, Value(((({ double t79697 = f5218(c__43295); (t79697 * num(get(M_2_43283, NM(4), SITE(49418)))); }) / 2.0) * num(f3_43291)))); }), ({ Value t79700 = get(M_2_43283, NM(8), SITE(49419)); add(t79700, Value(((({ double t79699 = f5218(i_43296); (t79699 * num(get(M_2_43283, NM(140), SITE(49420)))); }) / 2.0) * num(f3_43291)))); }), add(get(M_2_43283, NM(493), SITE(49421)), dz_43292)});
}
// build7 145268
Value f5269(Value gl_43529, Value q2_43530) { Globals& G = *now_; 
Value out10_43531 = Value(array());

if (({ Value t79915 = get(q2_43530, NM(1510), SITE(49504)); !equal(t79915, ({ 0.0; undefined; })); })) {
{
Value p_43546 = ({ const Value t79918 = get(q2_43530, NM(193), SITE(49505)); truthy(t79918) ? t79918 : ({ const Value t79916[] = {get(q2_43530, NM(1510), SITE(49506)), ({ const Value t79917 = get(q2_43530, NM(80), SITE(49507)); truthy(t79917) ? t79917 : Value(0.0); })}; call(G.other_387, undefined, t79916, uint32_t(2)); }); }); Value side8_43547 = f5043(made(SHAPE(777), {get(q2_43530, NM(1510), SITE(49508)), p_43546, get(q2_43530, NM(172), SITE(49509)), get(q2_43530, NM(680), SITE(49510))})); Value A3_43548 = ({ Value t79919 = G.ART2_708; element(t79919, get(q2_43530, NM(1510), SITE(49511))); });
(void)({ A3_43548; undefined; });
Value E2_43549 = ({ const Value t79922 = ({ Value t79921 = G.ENDS_940; element(t79921, ({ const Value t79920[] = {get(q2_43530, NM(1510), SITE(49512))}; call(G.bodyOf_127, undefined, t79920, uint32_t(1)); })); }); truthy(t79922) ? t79922 : f5070(185.0, 132.0, 88.0, undefined); });
(void)({ Value t79929 = ({ const Value t79923[] = {get(p_43546, NM(186), SITE(49513))}; call(G.hex9_4768, undefined, t79923, uint32_t(1)); }); Value t79930 = (truthy(({ const Value t79926[] = {p_43546, Value(!!truthy(get(E2_43549, NM(212), SITE(49515))))}; call(G.second2_942, undefined, t79926, uint32_t(2)); })) ? ({ const Value t79924[] = {({ const Value t79925[] = {p_43546, Value(!!truthy(get(E2_43549, NM(212), SITE(49514))))}; call(G.second2_942, undefined, t79925, uint32_t(2)); })}; call(G.hex9_4768, undefined, t79924, uint32_t(1)); }) : null); f5270(side8_43547, E2_43549, t79929, t79930, made(SHAPE(778), {get(q2_43530, NM(172), SITE(49516)), ({ const Value t79927[] = {({ const Value t79928 = get(q2_43530, NM(143), SITE(49517)); !t79928.none() ? t79928 : get(q2_43530, NM(1510), SITE(49518)); }), get(A3_43548, NM(394), SITE(49519))}; call(G.outOf_4767, undefined, t79927, uint32_t(2)); })}), 0.0, Value(0.0), gl_43529, q2_43530, out10_43531); });
return out10_43531;
}
}
Value K2_43533 = ({ Value t79931 = get(q2_43530, NM(83), SITE(49520)); f852(t79931, get(q2_43530, NM(148), SITE(49521))); }); Value names6_43534 = ({ Value t79932 = get(q2_43530, NM(83), SITE(49522)); Value t79933 = get(q2_43530, NM(148), SITE(49523)); f148(t79932, t79933, get(q2_43530, NM(104), SITE(49524))); }); Value more8_43535 = ({ Obj* t79934 = object(6); t79934->put(NM(813), get(q2_43530, NM(813), SITE(49525))); t79934->put(NM(417), get(q2_43530, NM(417), SITE(49526))); t79934->put(NM(1950), get(q2_43530, NM(1950), SITE(49527))); t79934->put(NM(172), get(q2_43530, NM(172), SITE(49528))); t79934->put(NM(1512), ({ const Value t79935[] = {get(q2_43530, NM(104), SITE(49529))}; call(G.HAND3_4772, undefined, t79935, uint32_t(1)); })); copyInto(t79934, (truthy(get(q2_43530, NM(504), SITE(49531))) ? made(SHAPE(779), {get(q2_43530, NM(504), SITE(49530))}) : Value(object()))); Value{t79934}; }); Value body3_43536 = ({ const Value t79936[] = {get(q2_43530, NM(373), SITE(49532))}; call(G.hex9_4768, undefined, t79936, uint32_t(1)); }); Value two11_43537 = (truthy(get(q2_43530, NM(1949), SITE(49534))) ? ({ const Value t79937[] = {get(q2_43530, NM(1949), SITE(49533))}; call(G.hex9_4768, undefined, t79937, uint32_t(1)); }) : null);
(void)({ const Value t79938 = get(K2_43533, NM(798), SITE(49535)); ({ const Value t79939[] = {Value(function(w5271, "", 2, {q2_43530, K2_43533, more8_43535, names6_43534, two11_43537, body3_43536, gl_43529, out10_43531}, 2))}; invoke(t79938, NM(21), SITE(49536), t79939, uint32_t(1)); }); });
return out10_43531;
}
// course 164686
Value f5492(Value x_45159, Value box11_45160, Value h4_45161, Value world_45162, Value air_45163) { Globals& G = *now_; 
Value c2_45164 = get(h4_45161, NM(1830), SITE(51786)); Value L5_45165 = f5491(h4_45161, world_45162); double n3_45166 = (num(lengthOf(L5_45165, SITE(51787))) - 1.0); Value l_45167 = ({ Value t83084 = get(box11_45160, NM(7), SITE(51788)); add(t83084, Value((truthy(({ const Value t83083 = air_45163; !truthy(t83083) ? t83083 : Value(less(get(box11_45160, NM(4), SITE(51789)), Value(400.0), 0)); })) ? 6.0 : 16.0))); }); double r4_45168 = (num(({ Value t83085 = get(box11_45160, NM(7), SITE(51790)); add(t83085, get(box11_45160, NM(4), SITE(51791))); })) - 16.0); bool slim4_45169 = less(get(box11_45160, NM(140), SITE(51792)), Value(34.0), 0); double base11_45170 = (num(({ Value t83086 = get(box11_45160, NM(8), SITE(51793)); add(t83086, get(box11_45160, NM(140), SITE(51794))); })) - (slim4_45169 ? 7.0 : 16.0)); double lo_45171 = num(({ const Value t83087 = global(NM(14), SITE(51795)); ({ Arr* t83088 = array(1); spread(t83088, L5_45165); const Value t83088r = invoke(t83087, NM(134), SITE(51796), t83088->a, uint32_t(t83088->n)); keep(t83088); t83088r; }); })); double hi_45172 = num(({ const Value t83089 = global(NM(14), SITE(51797)); ({ Arr* t83090 = array(1); spread(t83090, L5_45165); const Value t83090r = invoke(t83089, NM(130), SITE(51798), t83090->a, uint32_t(t83090->n)); keep(t83090); t83090r; }); })); double T6_45173 = Jmax(4.0, (num(get(box11_45160, NM(140), SITE(51799))) - (slim4_45169 ? 18.0 : 39.0))); double span7_45174 = Jmax(40.0, (hi_45172 - lo_45171));
Value me_45179 = ({ const Value t83091[] = {get(h4_45161, NM(81), SITE(51800)), get(c2_45164, NM(103), SITE(51801)), ({ Value t83092 = get(c2_45164, NM(103), SITE(51802)); add(t83092, get(c2_45164, NM(85), SITE(51803))); })}; call(G.clamp27_5424, undefined, t83091, uint32_t(3)); });
(void)({ const Value t83093 = listed({l_45167, Value(((base11_45170 - T6_45173) - 9.0)), Value(r4_45168), Value(base11_45170)}); set(h4_45161, NM(2068), t83093, SITE(51804)); t83093; });
(void)({ const Value t83094 = x_45159; invoke(t83094, NM(35), SITE(51805), nullptr, uint32_t(0)); });
(void)({ const Value t83095 = x_45159; invoke(t83095, NM(119), SITE(51806), nullptr, uint32_t(0)); });
(void)({ Value t83097 = get(c2_45164, NM(103), SITE(51807)); f5496(t83097, ({ Value t83096 = get(c2_45164, NM(103), SITE(51808)); add(t83096, get(c2_45164, NM(85), SITE(51809))); }), c2_45164, n3_45166, x_45159, l_45167, r4_45168, base11_45170, lo_45171, span7_45174, T6_45173, L5_45165); });
(void)({ const Value t83098 = x_45159; ({ const Value t83099[] = {Value(r4_45168), Value(base11_45170)}; invoke(t83098, NM(276), SITE(51810), t83099, uint32_t(2)); }); });
(void)({ const Value t83100 = x_45159; ({ const Value t83101[] = {l_45167, Value(base11_45170)}; invoke(t83100, NM(276), SITE(51811), t83101, uint32_t(2)); }); });
(void)({ const Value t83102 = x_45159; invoke(t83102, NM(277), SITE(51812), nullptr, uint32_t(0)); });
(void)({ const Value t83103 = (truthy(air_45163) ? TX(2922) : TX(2069)); set(x_45159, NM(27), t83103, SITE(51813)); t83103; });
(void)({ const Value t83104 = x_45159; invoke(t83104, NM(204), SITE(51814), nullptr, uint32_t(0)); });
if (truthy(air_45163)) {
{
(void)({ const double t83105 = 4.0; set(x_45159, NM(25), Value(t83105), SITE(51815)); t83105; });
(void)({ const Value t83106[] = {x_45159}; call(G.thin_5442, undefined, t83106, uint32_t(1)); });
}
}
(void)({ const double t83107 = 2.0; set(x_45159, NM(290), Value(t83107), SITE(51816)); t83107; });
(void)({ const Value t83108 = TX(225); set(x_45159, NM(303), t83108, SITE(51817)); t83108; });
(void)({ const Value t83109 = x_45159; invoke(t83109, NM(119), SITE(51818), nullptr, uint32_t(0)); });
(void)({ Value t83111 = get(c2_45164, NM(103), SITE(51819)); f5496(t83111, ({ Value t83110 = get(c2_45164, NM(103), SITE(51820)); add(t83110, get(c2_45164, NM(85), SITE(51821))); }), c2_45164, n3_45166, x_45159, l_45167, r4_45168, base11_45170, lo_45171, span7_45174, T6_45173, L5_45165); });
(void)({ const Value t83112 = (truthy(air_45163) ? TX(2923) : TX(2924)); set(x_45159, NM(289), t83112, SITE(51822)); t83112; });
(void)({ const Value t83113 = x_45159; invoke(t83113, NM(291), SITE(51823), nullptr, uint32_t(0)); });
if (less(me_45179, add(get(c2_45164, NM(103), SITE(51824)), Value(1.0)), 1)) {
{
(void)({ const Value t83114 = x_45159; invoke(t83114, NM(119), SITE(51825), nullptr, uint32_t(0)); });
(void)f5496(get(c2_45164, NM(103), SITE(51826)), me_45179, c2_45164, n3_45166, x_45159, l_45167, r4_45168, base11_45170, lo_45171, span7_45174, T6_45173, L5_45165);
(void)({ const Value t83115 = get(G.C_30, NM(1627), SITE(51827)); set(x_45159, NM(289), t83115, SITE(51828)); t83115; });
(void)({ const Value t83116 = x_45159; invoke(t83116, NM(291), SITE(51829), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t83117[] = {x_45159, Value(r4_45168), Value(f5495(({ Value t83118 = get(c2_45164, NM(103), SITE(51830)); add(t83118, get(c2_45164, NM(85), SITE(51831))); }), base11_45170, lo_45171, span7_45174, T6_45173, c2_45164, n3_45166, L5_45165)), Value((slim4_45169 ? 0.8 : 1.0))}; call(G.FLAG_5449, undefined, t83117, uint32_t(4)); });
if (!slim4_45169) {
{
Value grey2_45191 = (truthy(air_45163) ? TX(235) : get(G.C_30, NM(215), SITE(51832)));
(void)({ const Value t83119[] = {x_45159, TX(2925), l_45167, Value((base11_45170 + 13.0)), Value(11.0), grey2_45191, TX(13), Value(600.0)}; call(G.label_60, undefined, t83119, uint32_t(8)); });
(void)({ const Value t83120[] = {x_45159, TX(2909), Value(r4_45168), Value((base11_45170 + 13.0)), Value(11.0), grey2_45191, TX(9), Value(600.0)}; call(G.label_60, undefined, t83120, uint32_t(8)); });
(void)({ const Value t83122 = ({ const Value t83121[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t83121, uint32_t(2)); }); set(x_45159, NM(26), t83122, SITE(51833)); t83122; });
const Value t83125 = listOf(({ const Value t83123 = listed({TX(2925), TX(2909), get(c2_45164, NM(91), SITE(51834))}); ({ const Value t83124[] = {Value(function(w5497, "", 1, {x_45159}, 2))}; invoke(t83123, NM(16), SITE(51835), t83124, uint32_t(1)); }); })); Value a2_45192 = element(t83125, 0.0); Value b_45193 = element(t83125, 1.0); Value m3_45194 = element(t83125, 2.0);
if (({ Value t83126 = add(add(m3_45194, Value((2.0 * Jmax(num(a2_45192), num(b_45193))))), Value(16.0)); less(t83126, Value((r4_45168 - num(l_45167))), 0); })) {
(void)({ const Value t83127[] = {x_45159, get(c2_45164, NM(91), SITE(51836)), Value((num(add(l_45167, Value(r4_45168))) / 2.0)), Value((base11_45170 + 13.0)), Value(11.0), grey2_45191, TX(11), Value(600.0)}; call(G.label_60, undefined, t83127, uint32_t(8)); });
}
}
}
Value F_2_45180 = ({ const Value t83130 = ({ Arr* t83128 = array(1); spread(t83128, ({ const Value t83129 = get(get(h4_45161, NM(219), SITE(51837)), NM(1558), SITE(51838)); truthy(t83129) ? t83129 : Value(array()); })); Value{t83128}; }); ({ const Value t83131[] = {Value(function(w5498, "", 2, {}, 2))}; invoke(t83130, NM(78), SITE(51839), t83131, uint32_t(1)); }); });
for (Walk t83132(F_2_45180); t83132.next();) { Value q2_45198 = t83132.now();
{
Value px3_45199 = f5493((truthy(get(q2_45198, NM(1062), SITE(51842))) ? get(h4_45161, NM(81), SITE(51840)) : get(q2_45198, NM(103), SITE(51841))), l_45167, c2_45164, r4_45168); double py2_45200 = f5495((truthy(get(q2_45198, NM(1062), SITE(51845))) ? get(h4_45161, NM(81), SITE(51843)) : get(q2_45198, NM(103), SITE(51844))), base11_45170, lo_45171, span7_45174, T6_45173, c2_45164, n3_45166, L5_45165);
if (truthy(get(q2_45198, NM(1062), SITE(51846)))) {
{
(void)({ const Value t83133 = get(G.C_30, NM(1627), SITE(51847)); set(x_45159, NM(27), t83133, SITE(51848)); t83133; });
(void)({ const Value t83134 = TX(2926); set(x_45159, NM(289), t83134, SITE(51849)); t83134; });
(void)({ const double t83135 = 1.0; set(x_45159, NM(290), Value(t83135), SITE(51850)); t83135; });
(void)({ const Value t83136 = x_45159; invoke(t83136, NM(119), SITE(51851), nullptr, uint32_t(0)); });
(void)({ const Value t83137 = x_45159; ({ const Value t83138[] = {px3_45199, Value((py2_45200 - 2.0))}; invoke(t83137, NM(326), SITE(51852), t83138, uint32_t(2)); }); });
(void)({ const Value t83139 = x_45159; ({ const Value t83140[] = {Value((num(px3_45199) - 5.5)), Value((py2_45200 - 11.0))}; invoke(t83139, NM(276), SITE(51853), t83140, uint32_t(2)); }); });
(void)({ const Value t83141 = x_45159; ({ const Value t83142[] = {add(px3_45199, Value(5.5)), Value((py2_45200 - 11.0))}; invoke(t83141, NM(276), SITE(51854), t83142, uint32_t(2)); }); });
(void)({ const Value t83143 = x_45159; invoke(t83143, NM(277), SITE(51855), nullptr, uint32_t(0)); });
(void)({ const Value t83144 = x_45159; invoke(t83144, NM(204), SITE(51856), nullptr, uint32_t(0)); });
(void)({ const Value t83145 = x_45159; invoke(t83145, NM(291), SITE(51857), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t83146 = x_45159; invoke(t83146, NM(119), SITE(51858), nullptr, uint32_t(0)); });
(void)({ const Value t83147 = x_45159; ({ const Value t83148[] = {px3_45199, Value(py2_45200), Value(3.6), Value(0.0), Value(G.TAU68_5425)}; invoke(t83147, NM(275), SITE(51859), t83148, uint32_t(5)); }); });
(void)({ const Value t83149 = (truthy(get(q2_45198, NM(143), SITE(51860))) ? TX(2927) : TX(309)); set(x_45159, NM(27), t83149, SITE(51861)); t83149; });
(void)({ const Value t83150 = x_45159; invoke(t83150, NM(204), SITE(51862), nullptr, uint32_t(0)); });
(void)({ const Value t83151 = TX(2926); set(x_45159, NM(289), t83151, SITE(51863)); t83151; });
(void)({ const double t83152 = 1.2; set(x_45159, NM(290), Value(t83152), SITE(51864)); t83152; });
(void)({ const Value t83153 = x_45159; invoke(t83153, NM(291), SITE(51865), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t83154 = x_45159; invoke(t83154, NM(40), SITE(51866), nullptr, uint32_t(0)); });
return undefined;
}
// function 172194
Value w5721(const Call& c) { (void)c;   const Value may_46015 = c.fn->held_()[0]; const Value s2_46065 = c.fn->held_()[1]; const Value D11_45989 = c.fn->held_()[2]; const Value stamp3_45992 = c.fn->held_()[3]; const Value ready7_46002 = c.fn->held_()[4];  Value c2_46077 = c[0]; 
return Value(!truthy(f5708(s2_46065, c2_46077, D11_45989, stamp3_45992, ready7_46002)));
}
// settle 172256
Value w5730(const Call& c) { Globals& G = *now_; (void)c;   const Value need3_45993 = c.fn->held_()[0]; const Value own9_46005 = c.fn->held_()[1]; const Value CARS7_45990 = c.fn->held_()[2]; const Value simOf2_46001 = c.fn->held_()[3]; const Value D11_45989 = c.fn->held_()[4]; const Value round53_45999 = c.fn->held_()[5]; const Value prize2_45996 = c.fn->held_()[6]; const Value known5_45997 = c.fn->held_()[7]; const Value pay3_45995 = c.fn->held_()[8]; const Value stamp3_45992 = c.fn->held_()[9]; const Value the2_46007 = c.fn->held_()[10]; const Value money2_45998 = c.fn->held_()[11]; const Value The2_46008 = c.fn->held_()[12]; const Value cap5_46009 = c.fn->held_()[13]; const Value note2_45994 = c.fn->held_()[14];  Value s2_46097 = c[0]; Value res_46098 = c[1]; 
Value e_46099 = get(s2_46097, NM(2239), SITE(53793)); Value W9_46100 = get(s2_46097, NM(2074), SITE(53794));
(void)({ const Value t85068[] = {Value((equal(({ Value t85070; t85070 = ({ const Value t85071 = e_46099; if (t85071.none()) goto L85069; get(t85071, NM(83), SITE(53795)); }); L85069: t85070; }), TX(3296)) && equal(get(e_46099, NM(1912), SITE(53796)), TX(2396)))), TX(3299)}; call(need3_45993, undefined, t85068, uint32_t(2)); });
(void)eraseName(e_46099, NM(176));
(void)eraseName(e_46099, NM(1567));
(void)({ const Value t85072 = Value(array()); set(s2_46097, NM(2238), t85072, SITE(53797)); t85072; });
Value c2_46101 = ({ const Value t85073[] = {s2_46097, get(e_46099, NM(2236), SITE(53798))}; call(own9_46005, undefined, t85073, uint32_t(2)); }); Value C7_46102 = element(CARS7_45990, get(c2_46101, NM(495), SITE(53799))); Value k_46103 = ({ const Value t85074[] = {get(e_46099, NM(80), SITE(53800))}; call(G.courseIn_5697, undefined, t85074, uint32_t(1)); }); Value was_46104 = made(SHAPE(892), {get(c2_46101, NM(2000), SITE(53801)), get(c2_46101, NM(2007), SITE(53802)), get(c2_46101, NM(2136), SITE(53803))}); Value start3_46105 = ({ const Value t85075[] = {s2_46097, c2_46101}; call(simOf2_46001, undefined, t85075, uint32_t(2)); }); Value km_46106 = ({ const Value t85076[] = {Value(({ const double t85077 = num(get(res_46098, NM(1620), SITE(53804))); truthy(t85077) ? t85077 : 0.0; })), Value(0.0), Value(((num(get(k_46103, NM(85), SITE(53805))) / 1000.0) + 3.0))}; call(G.clamp39_5694, undefined, t85076, uint32_t(3)); }); bool quit_46107 = equal(get(res_46098, NM(143), SITE(53806)), TX(3300)); bool out10_46108 = !!truthy(get(res_46098, NM(143), SITE(53807)));
double r4_46110 = ({ double t85083 = ({ double t85080 = (num(km_46106) / G.UNIT_5691); (t85080 * num(({ const Value t85078 = D11_45989; ({ const Value t85079[] = {s2_46097}; invoke(t85078, NM(2240), SITE(53808), t85079, uint32_t(1)); }); }))); }); (t85083 * num(({ const Value t85081 = D11_45989; ({ const Value t85082[] = {c2_46101}; invoke(t85081, NM(2241), SITE(53809), t85082, uint32_t(1)); }); }))); });
(void)({ const Value t85084 = c2_46101; const Value t85086 = get(t85084, NM(2000), SITE(53810)); const double t85087 = (num(t85086) - ({ double t85096 = f5731(TX(1563), get(res_46098, NM(2000), SITE(53811)), start3_46105); (t85096 + ({ double t85095 = ({ double t85093 = ({ double t85090 = (num(get(C7_46102, NM(504), SITE(53812))) * r4_46110); (t85090 * num(({ const Value t85088 = D11_45989; ({ const Value t85089[] = {c2_46101, TX(3026)}; invoke(t85088, NM(2242), SITE(53813), t85089, uint32_t(2)); }); }))); }); (t85093 * num(({ const Value t85091 = D11_45989; ({ const Value t85092[] = {c2_46101}; invoke(t85091, NM(2243), SITE(53814), t85092, uint32_t(1)); }); }))); }); (t85095 * num(({ const Value t85094 = get(c2_46101, NM(2137), SITE(53815)); truthy(t85094) ? t85094 : Value(1.0); }))); })); })); set(t85084, NM(2000), Value(t85087), SITE(53816)); t85087; });
(void)({ const Value t85097 = c2_46101; const Value t85099 = get(t85097, NM(2007), SITE(53817)); const double t85100 = (num(t85099) - ({ double t85103 = f5731(TX(3004), get(res_46098, NM(2007), SITE(53818)), start3_46105); (t85103 + ((0.38 * r4_46110) * num(({ const Value t85101 = D11_45989; ({ const Value t85102[] = {c2_46101, TX(178)}; invoke(t85101, NM(2242), SITE(53819), t85102, uint32_t(2)); }); })))); })); set(t85097, NM(2007), Value(t85100), SITE(53820)); t85100; });
(void)({ const Value t85104 = c2_46101; const Value t85106 = get(t85104, NM(2136), SITE(53821)); const double t85107 = (num(t85106) - (0.5 * r4_46110)); set(t85104, NM(2136), Value(t85107), SITE(53822)); t85107; });
if (truthy(get(C7_46102, NM(2135), SITE(53823)))) {
(void)({ const double t85108 = (truthy(get(res_46098, NM(2138), SITE(53825))) ? 0.0 : Jmax(0.0, (num(get(c2_46101, NM(2138), SITE(53824))) - (0.35 * r4_46110)))); set(c2_46101, NM(2138), Value(t85108), SITE(53826)); t85108; });
}
(void)({ Value t85114 = get(c2_46101, NM(1844), SITE(53833)); ({ const double t85113 = (truthy(get(res_46098, NM(2244), SITE(53832))) ? 0.0 : Jmax(0.0, ({ Value t85112 = get(get(c2_46101, NM(1844), SITE(53827)), NM(12), SITE(53828)); (num(t85112) - ({ double t85111 = (f5731(TX(3301), get(res_46098, NM(1844), SITE(53829)), start3_46105) * 0.5); Jmax(t85111, (({ double t85110 = (num(km_46106) * G.RACEKM_5690); (t85110 / num(({ Value t85109 = G.TYREKM_5693; element(t85109, get(get(c2_46101, NM(1844), SITE(53830)), NM(83), SITE(53831))); }))); }) * 100.0)); })); }))); set(t85114, NM(12), Value(t85113), SITE(53834)); t85113; }); });
if (!looseEqual(get(c2_46101, NM(2148), SITE(53835)), null)) {
(void)({ const double t85115 = Jround(num(add(add(get(c2_46101, NM(2148), SITE(53836)), km_46106), Value(2.0)))); set(c2_46101, NM(2148), Value(t85115), SITE(53837)); t85115; });
}
(void)({ const Value t85116 = D11_45989; ({ const Value t85117[] = {c2_46101, Value(0.05)}; invoke(t85116, NM(2096), SITE(53838), t85117, uint32_t(2)); }); });
(void)({ const Value t85118 = D11_45989; ({ const Value t85119[] = {s2_46097, c2_46101, Value(1.0)}; invoke(t85118, NM(1236), SITE(53839), t85119, uint32_t(3)); }); });
Value broke_46111 = ({ const Value t85120 = listed({TX(1563), TX(3004)}); ({ const Value t85121[] = {Value(function(w5732, "", 1, {c2_46101}, 2))}; invoke(t85120, NM(70), SITE(53840), t85121, uint32_t(1)); }); }); Value lose_46112 = ({ const Value t85122[] = {Value((100.0 - num(({ const Value t85123 = get(res_46098, NM(2033), SITE(53841)); !t85123.none() ? t85123 : Value(100.0); })))), Value(0.0), Value(100.0)}; call(G.clamp39_5694, undefined, t85122, uint32_t(3)); });
double bill_46113 = ((({ double t85125 = (less(lose_46112, Value(4.0), 0) ? 0.0 : (num(lose_46112) * G.BENT_5692)); (t85125 * ({ Value t85124 = get(C7_46102, NM(2245), SITE(53842)); (num(t85124) - num(get(C7_46102, NM(2246), SITE(53843)))); })); }) / 55.0) * 1.9);
if (truthy(({ const Value t85126 = broke_46111; ({ const Value t85127[] = {TX(1563)}; invoke(t85126, NM(443), SITE(53844), t85127, uint32_t(1)); }); }))) {
(void)(bill_46113 = ({ double t85128 = bill_46113; (t85128 + (num(get(C7_46102, NM(2133), SITE(53845))) * 0.3)); }));
}
if (truthy(({ const Value t85129 = broke_46111; ({ const Value t85130[] = {TX(3004)}; invoke(t85129, NM(443), SITE(53846), t85130, uint32_t(1)); }); }))) {
(void)(bill_46113 = ({ double t85131 = bill_46113; (t85131 + (num(get(C7_46102, NM(476), SITE(53847))) * 0.3)); }));
}
for (Walk t85132(listed({TX(1563), TX(3004), TX(3005)})); t85132.next();) { Value f3_46132 = t85132.now();
(void)({ const double t85134 = ({ double t85133 = Jmin(num(element(was_46104, f3_46132)), 12.0); Jmax(t85133, num(element(c2_46101, f3_46132))); }); put(c2_46101, f3_46132, Value(t85134)); t85134; });
}
(void)(bill_46113 = (truthy(bill_46113) ? Jmax(15.0, num(({ const Value t85135[] = {Value(bill_46113)}; call(round53_45999, undefined, t85135, uint32_t(1)); }))) : 0.0));
bool wreck3_46114 = ((out10_46108 && !quit_46107) || less(lengthOf(broke_46111, SITE(53848)), Value(0.0), 1)); Value paid2_46115 = ((wreck3_46114 || out10_46108) ? Value(0.0) : ({ const Value t85137 = ({ Value t85136 = get(e_46099, NM(2232), SITE(53849)); element(t85136, (num(get(res_46098, NM(1136), SITE(53850))) - 1.0)); }); truthy(t85137) ? t85137 : Value(0.0); }));
if (equal(get(res_46098, NM(476), SITE(53851)), Value(2.0))) {
(void)({ const bool t85138 = true; set(e_46099, NM(2136), Value(t85138), SITE(53852)); t85138; });
}
({ const Value t85139 = W9_46100; const Value t85141 = get(t85139, NM(126), SITE(53853)); const double t85142 = (num(t85141) + 1.0); set(t85139, NM(126), Value(t85142), SITE(53854)); t85142; });
(void)({ const Value t85143 = get(W9_46100, NM(2088), SITE(53855)); ({ const Value t85144[] = {Value((wreck3_46114 ? 1.0 : 0.0))}; invoke(t85143, NM(2), SITE(53856), t85144, uint32_t(1)); }); });
if (less(lengthOf(get(W9_46100, NM(2088), SITE(53857)), SITE(53858)), Value(5.0), 1)) {
(void)({ const Value t85145 = get(W9_46100, NM(2088), SITE(53859)); invoke(t85145, NM(224), SITE(53860), nullptr, uint32_t(0)); });
}
Value got_46116 = (truthy(paid2_46115) ? ({ const Value t85146[] = {s2_46097, paid2_46115}; call(prize2_45996, undefined, t85146, uint32_t(2)); }) : Value(0.0)); bool won_46117 = (!out10_46108 && equal(get(res_46098, NM(1136), SITE(53861)), Value(1.0)));
if (won_46117) {
({ const Value t85147 = W9_46100; const Value t85149 = get(t85147, NM(2219), SITE(53862)); const double t85150 = (num(t85149) + 1.0); set(t85147, NM(2219), Value(t85150), SITE(53863)); t85150; });
}
(void)({ const Value t85151[] = {s2_46097, (out10_46108 ? Value(0.0) : ({ const Value t85153 = ({ Value t85152 = listed({Value(2.0), Value(0.8), Value(0.4)}); element(t85152, (num(get(res_46098, NM(1136), SITE(53864))) - 1.0)); }); !t85153.none() ? t85153 : Value(0.2); }))}; call(known5_45997, undefined, t85151, uint32_t(2)); });
double fuel2_46118 = ({ double t85158 = Jmax(0.0, num(get(s2_46097, NM(2105), SITE(53865)))); Jmin(t85158, Jround(({ double t85157 = ({ const double t85154 = num(get(res_46098, NM(2247), SITE(53866))); truthy(t85154) ? t85154 : 0.0; }); (t85157 * num(({ const Value t85155 = D11_45989; ({ const Value t85156[] = {s2_46097, get(e_46099, NM(104), SITE(53867))}; invoke(t85155, NM(2248), SITE(53868), t85156, uint32_t(2)); }); }))); }))); });
if (truthy(fuel2_46118)) {
(void)({ const Value t85159[] = {s2_46097, Value((-fuel2_46118)), TX(54)}; call(pay3_45995, undefined, t85159, uint32_t(3)); });
}
double mine7_46119 = ({ double t85161 = Jround((bill_46113 / 2.0)); Value t85162 = get(e_46099, NM(484), SITE(53869)); Jmin(Jmin(t85161, num(t85162)), Jmax(0.0, ({ Value t85160 = get(s2_46097, NM(2105), SITE(53870)); (num(t85160) - G.KEEP9_5696); }))); });
if (truthy(mine7_46119)) {
(void)({ const Value t85163[] = {s2_46097, Value((-mine7_46119)), TX(3302)}; call(pay3_45995, undefined, t85163, uint32_t(3)); });
}
double tow_46120 = (wreck3_46114 ? ({ double t85165 = G.TOW2_5695; Jmin(t85165, Jmax(0.0, ({ Value t85164 = get(s2_46097, NM(2105), SITE(53871)); (num(t85164) - G.KEEP9_5696); }))); }) : 0.0);
if (truthy(tow_46120)) {
(void)({ const Value t85166[] = {s2_46097, Value((-tow_46120)), TX(3303)}; call(pay3_45995, undefined, t85166, uint32_t(3)); });
}
Value old3_46121 = ({ Value t85167 = get(W9_46100, NM(2070), SITE(53872)); element(t85167, get(e_46099, NM(80), SITE(53873))); }); bool best2_46122 = ((!out10_46108 && less(get(res_46098, NM(502), SITE(53874)), Value(0.0), 1)) && (!truthy(old3_46121) || ({ Value t85168 = get(res_46098, NM(502), SITE(53875)); less(t85168, element(old3_46121, 0.0), 0); })));
if (best2_46122) {
(void)({ Value t85170 = get(W9_46100, NM(2070), SITE(53878)); Value t85171 = get(e_46099, NM(80), SITE(53879)); ({ const Value t85169 = listed({Value((Jround((num(get(res_46098, NM(502), SITE(53876))) * 10.0)) / 10.0)), get(c2_46101, NM(495), SITE(53877))}); put(t85170, t85171, t85169); t85169; }); });
}
Value his2_46123 = ({ const Value t85175 = get(e_46099, NM(1913), SITE(53880)); !truthy(t85175) ? t85175 : ({ const Value t85173 = ({ const Value t85172 = get(res_46098, NM(855), SITE(53881)); truthy(t85172) ? t85172 : Value(array()); }); ({ const Value t85174[] = {Value(function(w5733, "", 1, {e_46099}, 2))}; invoke(t85173, NM(208), SITE(53882), t85174, uint32_t(1)); }); }); }); bool beat3_46124 = ((!!truthy(his2_46123) && !out10_46108) && (!!truthy(get(his2_46123, NM(143), SITE(53883))) || ({ Value t85176 = get(his2_46123, NM(1136), SITE(53884)); less(t85176, get(res_46098, NM(1136), SITE(53885)), 1); })));
if (truthy(get(e_46099, NM(1913), SITE(53886)))) {
{
Value m3_46134 = ({ const Value t85178 = get(W9_46100, NM(2210), SITE(53887)); const Value t85179 = get(e_46099, NM(1913), SITE(53888)); Value t85177 = element(t85178, t85179); if (!truthy(t85177)) { t85177 = listed({Value(0.0), Value(0.0)}); put(t85178, t85179, t85177); } t85177; });
({ const Value t85180 = m3_46134; const Value t85181 = Value((beat3_46124 ? 0.0 : 1.0)); const Value t85182 = element(t85180, t85181); const double t85183 = (num(t85182) + 1.0); put(t85180, t85181, Value(t85183)); t85183; });
(void)({ const Value t85185 = element(({ Value t85184 = G.MEET_5683; element(t85184, get(e_46099, NM(1913), SITE(53889))); }), (beat3_46124 ? TX(3304) : TX(3305))); set(e_46099, NM(2249), t85185, SITE(53890)); t85185; });
}
}
(void)({ const Value t85186 = TX(2895); set(e_46099, NM(1912), t85186, SITE(53891)); t85186; });
(void)({ const bool t85187 = won_46117; set(e_46099, NM(2250), Value(t85187), SITE(53892)); t85187; });
(void)({ const Value t85200 = made(SHAPE(893), {get(res_46098, NM(1136), SITE(53893)), get(res_46098, NM(267), SITE(53894)), ({ const Value t85188 = get(res_46098, NM(143), SITE(53895)); truthy(t85188) ? t85188 : TX(2); }), (out10_46108 ? null : get(res_46098, NM(502), SITE(53896))), Value(Jround(num(({ const Value t85189 = get(res_46098, NM(13), SITE(53897)); truthy(t85189) ? t85189 : Value(0.0); })))), Value(Jround(num(lose_46112))), ({ const Value t85190 = get(res_46098, NM(1984), SITE(53898)); truthy(t85190) ? t85190 : Value(0.0); }), Value(!!truthy(get(res_46098, NM(2252), SITE(53899)))), Value((Jround((num(km_46106) * 10.0)) / 10.0)), ({ const Value t85194 = ({ Value t85192; t85192 = ({ const Value t85193 = old3_46121; if (t85193.none()) goto L85191; element(t85193, 0.0); }); L85191: t85192; }); truthy(t85194) ? t85194 : Value(0.0); }), Value(best2_46122), ({ const Value t85198 = ({ const Value t85196 = ({ const Value t85195 = get(res_46098, NM(855), SITE(53900)); truthy(t85195) ? t85195 : Value(array()); }); ({ const Value t85197[] = {Value(0.0), Value(4.0)}; invoke(t85196, NM(74), SITE(53901), t85197, uint32_t(2)); }); }); ({ const Value t85199[] = {Value(function(w5734, "", 1, {}, 2))}; invoke(t85198, NM(16), SITE(53902), t85199, uint32_t(1)); }); }), got_46116, Value(fuel2_46118), Value(bill_46113), Value(mine7_46119), Value((bill_46113 - mine7_46119)), Value(tow_46120), broke_46111, Value(wreck3_46114)}); set(e_46099, NM(1312), t85200, SITE(53903)); t85200; });
Value b_46125 = f5717(s2_46097, TX(2895), made(SHAPE(894), {e_46099, Value(out10_46108), Value(wreck3_46114), get(res_46098, NM(1136), SITE(53904)), Value(won_46117)}));
if (truthy(b_46125)) {
{
(void)({ const Value t85201 = b_46125; set(e_46099, NM(1441), t85201, SITE(53905)); t85201; });
(void)({ Value t85204 = get(W9_46100, NM(2235), SITE(53906)); Value t85205 = get(b_46125, NM(152), SITE(53907)); ({ const Value t85203 = ({ const Value t85202[] = {s2_46097}; call(stamp3_45992, undefined, t85202, uint32_t(1)); }); put(t85204, t85205, t85203); t85203; }); });
}
}
Value C22_46126 = ({ Value t85206 = G.CIRCLES_5682; element(t85206, get(e_46099, NM(104), SITE(53908))); }); Value at19_46127 = ({ const Value t85208 = ({ Value t85207 = G.NTH2_5681; element(t85207, get(res_46098, NM(1136), SITE(53909))); }); truthy(t85208) ? t85208 : TX(3306); }); Value line10_46128 = (won_46117 ? listed({glue({get(k_46103, NM(91), SITE(53910)), TX(2834), get(C22_46126, NM(91), SITE(53911)), TX(3307), ({ const Value t85209[] = {get(c2_46101, NM(495), SITE(53912))}; call(the2_46007, undefined, t85209, uint32_t(1)); }), TX(3037), ({ const Value t85210[] = {got_46116}; call(money2_45998, undefined, t85210, uint32_t(1)); }), TX(2883)}), glue({TX(3308), get(k_46103, NM(91), SITE(53913)), TX(3037), ({ const Value t85211[] = {got_46116}; call(money2_45998, undefined, t85211, uint32_t(1)); }), TX(3101), get(C22_46126, NM(906), SITE(53914)), TX(2883)}), glue({TX(3309), get(k_46103, NM(91), SITE(53915)), TX(3310), ({ const Value t85212[] = {got_46116}; call(money2_45998, undefined, t85212, uint32_t(1)); }), TX(2883)})}) : (quit_46107 ? listed({glue({get(k_46103, NM(91), SITE(53916)), TX(2834), get(C22_46126, NM(91), SITE(53917)), TX(3311)})}) : (wreck3_46114 ? listed({glue({get(k_46103, NM(91), SITE(53918)), TX(3037), ({ const Value t85213[] = {get(c2_46101, NM(495), SITE(53919))}; call(The2_46008, undefined, t85213, uint32_t(1)); }), TX(3312)}), glue({TX(3313), get(k_46103, NM(91), SITE(53920)), TX(3314)})}) : (truthy(got_46116) ? listed({glue({get(k_46103, NM(91), SITE(53921)), TX(2834), get(C22_46126, NM(91), SITE(53922)), TX(3037), ({ const Value t85214[] = {at19_46127}; call(cap5_46009, undefined, t85214, uint32_t(1)); }), TX(2834), ({ const Value t85215[] = {got_46116}; call(money2_45998, undefined, t85215, uint32_t(1)); }), TX(2883)}), glue({({ const Value t85216[] = {at19_46127}; call(cap5_46009, undefined, t85216, uint32_t(1)); }), TX(2860), get(k_46103, NM(91), SITE(53923)), TX(3037), ({ const Value t85217[] = {got_46116}; call(money2_45998, undefined, t85217, uint32_t(1)); }), TX(3315)})}) : listed({glue({get(k_46103, NM(91), SITE(53924)), TX(2834), get(C22_46126, NM(91), SITE(53925)), TX(3037), ({ const Value t85218[] = {at19_46127}; call(cap5_46009, undefined, t85218, uint32_t(1)); }), TX(2936), get(res_46098, NM(267), SITE(53926)), TX(3316)}), glue({TX(3317), at19_46127, TX(2860), get(k_46103, NM(91), SITE(53927)), TX(3318)})})))));
(void)({ const Value t85219[] = {s2_46097, ({ Value t85221 = f5703(s2_46097, 8.0, line10_46128, stamp3_45992); add(t85221, (truthy(mine7_46119) ? glue({TX(67), ({ const Value t85220[] = {Value(mine7_46119)}; call(money2_45998, undefined, t85220, uint32_t(1)); }), TX(3319)}) : TX(2))); }), (won_46117 ? TX(3060) : (wreck3_46114 ? TX(3029) : TX(2)))}; call(note2_45994, undefined, t85219, uint32_t(3)); });
(void)({ const Value t85222 = null; set(W9_46100, NM(219), t85222, SITE(53928)); t85222; });
return undefined;
}
// function 172836
Value w5779(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_46297 = c.fn->held_()[0];  const Value t85713 = listOf(c[0]); Value id_46300 = element(t85713, 0.0); Value p_46301 = element(t85713, 1.0); 
return made(SHAPE(917), {id_46300, (equal(id_46300, TX(3153)) ? TX(2624) : ({ const Value t85714[] = {s2_46297, id_46300}; call(G.nameOf2_5825, undefined, t85714, uint32_t(2)); })), Value(equal(id_46300, TX(3153))), ({ const Value t85715[] = {p_46301}; call(G.total_5828, undefined, t85715, uint32_t(1)); })});
}
// function 173043
Value w5809(const Call& c) { (void)c;   const Value did_46357 = c.fn->held_()[0];  Value w_46396 = c[0]; 
return ({ const Value t86138 = did_46357; ({ const Value t86139[] = {w_46396}; invoke(t86138, NM(443), SITE(54721), t86139, uint32_t(1)); }); });
}
// function 173185
Value w5828(const Call& c) { Globals& G = *now_; (void)c;     Value x_46447 = c[0]; Value y_46448 = c[1]; 
return Value(({ Value t86296 = get(element(G.CARS6_5716, x_46447), NM(2245), SITE(54855)); (num(t86296) - num(get(element(G.CARS6_5716, y_46448), NM(2245), SITE(54856)))); }));
}
// function 174333
Value w5860(const Call& c) { Globals& G = *now_; (void)c;     Value i_46580 = c[0]; 
return ({ const Value t86668 = ({ Value t86666; t86666 = element(({ const Value t86667 = element(G.T5_5721, i_46580); if (t86667.none()) goto L86665; get(t86667, NM(2021), SITE(55183)); }), 2.0); L86665: t86666; }); !t86668.none() ? t86668 : Value(99.0); });
}
// simOf 174582
Value f5895(Value s2_46686, Value car3_46687) { Globals& G = *now_; 
Value c2_46688 = ({ Value t87104 = G.CARS6_5716; element(t87104, get(car3_46687, NM(495), SITE(55626))); }); Value t_46689 = ({ Value t87105 = G.TYRES2_5735; element(t87105, get(get(car3_46687, NM(1844), SITE(55627)), NM(83), SITE(55628))); }); Value o_46690 = ({ Value t87110 = G.TYRES2_5735; element(t87110, ({ const Value t87109 = ({ Value t87107; t87107 = ({ const Value t87108 = c2_46688; if (t87108.none()) goto L87106; get(t87108, NM(484), SITE(55629)); }); L87106: t87107; }); truthy(t87109) ? t87109 : TX(3356); })); }); Value f3_46691 = get(car3_46687, NM(2131), SITE(55630));
return made(SHAPE(953), {get(car3_46687, NM(495), SITE(55631)), ({ const Value t87111[] = {get(car3_46687, NM(495), SITE(55632)), ({ const Value t87118 = ({ const Value t87115 = get(car3_46687, NM(2166), SITE(55633)); truthy(t87115) ? t87115 : ({ Value t87113; t87113 = ({ const Value t87114 = get(s2_46686, NM(2239), SITE(55634)); if (t87114.none()) goto L87112; get(t87114, NM(87), SITE(55635)); }); L87112: t87113; }); }); truthy(t87118) ? t87118 : Value(!truthy(({ const Value t87116 = get(s2_46686, NM(1508), SITE(55636)); ({ const Value t87117[] = {Value(function(w5896, "", 1, {car3_46687}, 2))}; invoke(t87116, NM(73), SITE(55637), t87117, uint32_t(1)); }); }))); })}; call(G.ours2_5725, undefined, t87111, uint32_t(2)); }), ({ const Value t87119[] = {car3_46687}; call(G.coatOf2_5795, undefined, t87119, uint32_t(1)); }), ({ const Value t87120[] = {car3_46687}; call(G.hornOf_5833, undefined, t87120, uint32_t(1)); }), ({ const Value t87121 = get(car3_46687, NM(710), SITE(55638)); !t87121.none() ? t87121 : null; }), Value(Jround(num(get(car3_46687, NM(2000), SITE(55639))))), Value(Jround(num(get(car3_46687, NM(2007), SITE(55640))))), Value((less(get(car3_46687, NM(2138), SITE(55641)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_46687, NM(1844), SITE(55642)), NM(12), SITE(55643))))), Value(Jround(num(get(car3_46687, NM(2136), SITE(55644))))), ({ const Value t87122[] = {Value(({ double t87130 = ({ double t87125 = (1.0 - (0.06 * (1.0 - (num(get(car3_46687, NM(2000), SITE(55645))) / 100.0)))); (t87125 * num(({ const Value t87123 = f3_46691; ({ const Value t87124[] = {Value(function(w5897, "", 2, {}, 2)), Value(1.0)}; invoke(t87123, NM(132), SITE(55646), t87124, uint32_t(2)); }); }))); }); (t87130 / Jpow(({ Value t87129 = ({ const Value t87126[] = {car3_46687}; call(G.mixPace_5800, undefined, t87126, uint32_t(1)); }); (num(t87129) * (1.0 - ({ double t87128 = G.TRIM2_5840; (t87128 * num(({ const Value t87127 = get(car3_46687, NM(328), SITE(55647)); truthy(t87127) ? t87127 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_5703, undefined, t87122, uint32_t(1)); }), Value((truthy(({ const Value t87131[] = {car3_46687, TX(3031)}; call(G.has8_5787, undefined, t87131, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_46687, NM(2136), SITE(55648)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_46687, NM(829), SITE(55653))) ? (truthy(get(get(car3_46687, NM(829), SITE(55651)), NM(1328), SITE(55652))) ? get(get(car3_46687, NM(829), SITE(55649)), NM(152), SITE(55650)) : TX(3642)) : TX(3643)), ({ const Value t87132[] = {Value(({ double t87135 = ({ double t87134 = ({ Value t87133 = get(t_46689, NM(183), SITE(55654)); (num(t87133) / num(get(o_46690, NM(183), SITE(55655)))); }); (t87134 * (less(get(get(car3_46687, NM(1844), SITE(55656)), NM(12), SITE(55657)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t87135 * (truthy(get(get(car3_46687, NM(798), SITE(55658)), NM(62), SITE(55659))) ? 1.06 : 1.0)); }))}; call(G.r3_5703, undefined, t87132, uint32_t(1)); }), Value((less(get(get(car3_46687, NM(1844), SITE(55660)), NM(12), SITE(55661)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t87144 = get(get(car3_46687, NM(1844), SITE(55665)), NM(83), SITE(55666)); equal(t87144, ({ const Value t87143 = ({ Value t87141; t87141 = ({ const Value t87142 = c2_46688; if (t87142.none()) goto L87140; get(t87142, NM(484), SITE(55667)); }); L87140: t87141; }); truthy(t87143) ? t87143 : TX(3356); })); }) ? Value(0.0) : ({ Value t87139 = made(SHAPE(954), {Value((equal(({ Value t87137; t87137 = ({ const Value t87138 = c2_46688; if (t87138.none()) goto L87136; get(t87138, NM(484), SITE(55662)); }); L87136: t87137; }), TX(619)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t87139, get(get(car3_46687, NM(1844), SITE(55663)), NM(83), SITE(55664))); })), Value((truthy(get(get(car3_46687, NM(798), SITE(55668)), NM(62), SITE(55669))) ? 1.2 : 1.0)), ({ const Value t87145[] = {Value(({ double t87147 = ({ Value t87146 = get(t_46689, NM(13), SITE(55670)); (num(t87146) / num(get(o_46690, NM(13), SITE(55671)))); }); (t87147 * (truthy(get(get(car3_46687, NM(798), SITE(55672)), NM(62), SITE(55673))) ? 0.98 : 1.0)); }))}; call(G.r3_5703, undefined, t87145, uint32_t(1)); }), get(t_46689, NM(766), SITE(55674)), ({ const Value t87148 = f3_46691; ({ const Value t87149[] = {Value(function(w5898, "", 1, {}, 2))}; invoke(t87148, NM(16), SITE(55675), t87149, uint32_t(1)); }); }), ({ const Value t87150[] = {car3_46687}; call(G.setting_5802, undefined, t87150, uint32_t(1)); }), ({ Obj* t87151 = object(4); t87151->put(NM(2288), Value(0.0)); t87151->put(NM(2054), Value(1.0)); copyInto(t87151, get(car3_46687, NM(76), SITE(55676))); copyInto(t87151, (less(get(car3_46687, NM(908), SITE(55677)), Value(0.0), 1) ? Value(object()) : made(SHAPE(955), {Value(0.0)}))); Value{t87151}; }), ({ Value t87152 = made(SHAPE(956), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t87152, get(get(car3_46687, NM(1844), SITE(55678)), NM(83), SITE(55679))); }), made(SHAPE(957), {Value((truthy(({ const Value t87153[] = {car3_46687, TX(3355)}; call(G.has8_5787, undefined, t87153, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_46687, NM(2000), SITE(55680)))) : Jround(num(get(car3_46687, NM(2000), SITE(55681))))))}), ({ const Value t87154[] = {car3_46687}; call(G.tuneLimits_5931, undefined, t87154, uint32_t(1)); })});
}
Value w5895(const Call& c) { (void)c;  return Value(f5895(c[0], c[1])); }
// function 175343
Value w5974(const Call& c) { (void)c;     Value r4_46974 = c[0]; 
return Value(!truthy(get(r4_46974, NM(442), SITE(57109))));
}
// function 175344
Value w5975(const Call& c) { (void)c;   const Value can5_46971 = c.fn->held_()[0];  Value r4_46975 = c[0]; 
return Value(!equal(r4_46975, element(can5_46971, 0.0)));
}
// function 176461
Value w6040(const Call& c) { (void)c;   const Value u_47231 = c.fn->held_()[0]; const Value v_47232 = c.fn->held_()[1]; const Value n3_47234 = c.fn->held_()[2]; const Value s2_47181 = c.fn->held_()[3];  Value p3_47235 = c[0]; 
(void)({ const Value t89133 = p3_47235; ({ const Value t89134[] = {Value(0.0), Value(0.0), u_47231, v_47232, TX(4138)}; invoke(t89133, NM(61), SITE(57527), t89134, uint32_t(5)); }); });
(void)({ const Value t89135 = p3_47235; ({ const Value t89136[] = {Value(0.01), Value(0.014), Value((num(u_47231) - 0.02)), Value((num(v_47232) - 0.024)), element(listed({TX(4139), TX(4140), TX(4014)}), n3_47234), Value(0.0)}; invoke(t89135, NM(61), SITE(57528), t89136, uint32_t(6)); }); });
(void)({ const Value t89137 = p3_47235; ({ const Value t89138[] = {((equal(n3_47234, Value(0.0)) && !looseEqual(get(s2_47181, NM(2399), SITE(57530)), null)) ? get(s2_47181, NM(2399), SITE(57529)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_47234)), Value(0.05), Value(0.03), Value((truthy(n3_47234) ? 0.024 : 0.032)), made(SHAPE(984), {Value(1.0), Value(0.0)})}; invoke(t89137, NM(1137), SITE(57531), t89138, uint32_t(5)); }); });
if ((!truthy(n3_47234) && !looseEqual(get(s2_47181, NM(2399), SITE(57532)), null))) {
{
(void)({ const Value t89139 = p3_47235; ({ const Value t89140[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(4141), Value(0.016)}; invoke(t89139, NM(117), SITE(57533), t89140, uint32_t(3)); }); });
(void)({ const Value t89141 = p3_47235; ({ const Value t89142[] = {Value(0.035), Value(0.088), Value(0.011), TX(4142), Value(0.0)}; invoke(t89141, NM(171), SITE(57534), t89142, uint32_t(5)); }); });
}
}
return undefined;
}
// function 176543
Value w6070(const Call& c) { (void)c;     Value p2_47287 = c[0]; 
(void)({ const Value t89273 = p2_47287; ({ const Value t89274[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(4178), Value(0.035)}; invoke(t89273, NM(117), SITE(57600), t89274, uint32_t(3)); }); });
for (Walk t89275(listed({Value((-0.12)), Value(0.12)})); t89275.next();) { Value q2_47288 = t89275.now();
for (Walk t89276(listed({Value((-0.022)), Value(0.022)})); t89276.next();) { Value e_47289 = t89276.now();
(void)({ const Value t89277 = p2_47287; ({ const Value t89278[] = {q2_47288, e_47289, Value(0.024), TX(4178), Value(0.0)}; invoke(t89277, NM(171), SITE(57601), t89278, uint32_t(5)); }); });
}
}
return undefined;
}
// put7 177497
Value f6141(Value id_47570, double x_47571, double y_47572, Value on14_47573, Value more8_47574, Value W9_47567) { Globals& G = *now_; 
const Value t89805 = listOf(({ const Value t89804 = ({ const Value t89803 = ({ Value t89796; t89796 = ({ const Value t89797 = more8_47574; if (t89797.none()) goto L89795; get(t89797, NM(111), SITE(57958)); }); L89795: t89796; }); truthy(t89803) ? t89803 : ({ Value t89802 = G.SIZE5_6053; element(t89802, ({ const Value t89801 = ({ Value t89799; t89799 = ({ const Value t89800 = more8_47574; if (t89800.none()) goto L89798; get(t89800, NM(2393), SITE(57959)); }); L89798: t89799; }); truthy(t89801) ? t89801 : id_47570; })); }); }); truthy(t89804) ? t89804 : listed({Value(0.3), Value(0.3)}); })); Value w_47575 = element(t89805, 0.0); Value h5_47576 = element(t89805, 1.0);
(void)({ const Value t89806 = W9_47567; ({ const Value t89807[] = {({ Obj* t89808 = object(7); t89808->put(NM(80), id_47570); t89808->put(NM(7), Value(x_47571)); t89808->put(NM(8), Value(y_47572)); t89808->put(NM(4), w_47575); t89808->put(NM(140), h5_47576); t89808->put(NM(220), on14_47573); copyInto(t89808, more8_47574); Value{t89808}; })}; invoke(t89806, NM(2), SITE(57960), t89807, uint32_t(1)); }); });
return undefined;
}
// function 177784
Value w6156(const Call& c) { (void)c;     Value p2_47640 = c[0]; 
(void)({ const Value t89977 = p2_47640; ({ const Value t89978[] = {Value((-0.07)), Value((-0.08)), Value(1.19), Value(0.07), TX(4296)}; invoke(t89977, NM(61), SITE(58053), t89978, uint32_t(5)); }); });
(void)({ const Value t89979 = p2_47640; ({ const Value t89980[] = {Value((-0.05)), Value((-0.02)), Value(1.15), Value(1.58), TX(4297)}; invoke(t89979, NM(61), SITE(58054), t89980, uint32_t(5)); }); });
return undefined;
}
// function 177851
Value w6165(const Call& c) { Globals& G = *now_; (void)c;     Value p2_47666 = c[0]; 
(void)({ const Value t90088 = p2_47666; ({ const Value t90089[] = {Value(0.0), Value(0.0), Value(1.16), Value(0.5), TX(4338)}; invoke(t90088, NM(61), SITE(58106), t90089, uint32_t(5)); }); });
(void)({ const Value t90090 = p2_47666; ({ const Value t90091[] = {listed({listed({Value(0.03), Value(0.46)}), listed({Value(1.13), Value(0.46)})}), TX(4339), Value(0.008)}; invoke(t90090, NM(117), SITE(58107), t90091, uint32_t(3)); }); });
Box* a2_47667 = box(Value(0.07));
(void)({ const Value t90094 = ({ const Value t90092 = G.SIZES2_6084; ({ const Value t90093[] = {listed({Value(0.112)})}; invoke(t90092, NM(358), SITE(58108), t90093, uint32_t(1)); }); }); ({ const Value t90095[] = {Value(function(w6166, "", 2, {Value(reinterpret_cast<uint64_t>(a2_47667), 0), p2_47666}, 2))}; invoke(t90094, NM(21), SITE(58109), t90095, uint32_t(1)); }); });
return undefined;
}
// function 178643
Value w6225(const Call& c) { (void)c;   const Value R6_47865 = c.fn->held_()[0];  Value q2_47896 = c[0]; 
return Value((num(q2_47896) * (0.68 + (0.4 * num(call(R6_47865, undefined, nullptr, uint32_t(0)))))));
}
// function 179470
Value w6282(const Call& c) { (void)c;   const Value H7_48027 = c.fn->held_()[0]; Box* n3_48077 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_48078 = c[0]; 
return ({ const Value t91372 = p2_48078; ({ const Value t91373[] = {Value(0.065), Value(0.0), Value(function(w6283, "", 1, {H7_48027, Value(reinterpret_cast<uint64_t>(n3_48077), 0)}, 2))}; invoke(t91372, NM(664), SITE(58775), t91373, uint32_t(3)); }); });
}
// function 179593
Value w6311(const Call& c) { (void)c;     Value p3_48123 = c[0]; 
(void)({ const Value t91558 = p3_48123; ({ const Value t91559[] = {listed({listed({Value(0.0), Value(0.06)}), listed({Value((-0.08)), Value(0.16)})}), TX(4383), Value(0.005)}; invoke(t91558, NM(117), SITE(58867), t91559, uint32_t(3)); }); });
(void)({ const Value t91560 = p3_48123; ({ const Value t91561[] = {Value((-0.09)), Value((-0.05)), Value(0.19), Value(0.11), TX(4306)}; invoke(t91560, NM(61), SITE(58868), t91561, uint32_t(5)); }); });
(void)({ const Value t91562 = p3_48123; ({ const Value t91563[] = {TX(4602), Value(0.005), Value(0.01), Value(0.035), TX(4603)}; invoke(t91562, NM(174), SITE(58869), t91563, uint32_t(5)); }); });
(void)({ const Value t91564 = p3_48123; ({ const Value t91565[] = {TX(4604), Value(0.005), Value((-0.032)), Value(0.035), TX(4376)}; invoke(t91564, NM(174), SITE(58870), t91565, uint32_t(5)); }); });
return undefined;
}
// function 179875
Value w6331(const Call& c) { (void)c;   const Value t_48153 = c.fn->held_()[0];  Value p2_48172 = c[0]; 
double a2_48173 = (0.16 * std::sin((num(t_48153) * 0.5)));
(void)({ const Value t91695 = p2_48172; ({ const Value t91696[] = {Value(a2_48173), Value(0.0), Value(function(w6332, "", 1, {t_48153}, 2)), Value(0.0), Value(((std::cos((num(t_48153) * 0.5)) > 0.0) ? 1.0 : (-1.0))), Value(1.0)}; invoke(t91695, NM(664), SITE(58956), t91696, uint32_t(6)); }); });
return undefined;
}
// fx 180810
Value w6397(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48362 = c.fn->held_()[0]; const double dead2_48357 = num(c.fn->held_()[1]); const Value G22_48355 = c.fn->held_()[2]; const Value d_48353 = c.fn->held_()[3]; const Value bad_48365 = c.fn->held_()[4];  Value x_48369 = c[0]; Value V5_48370 = c[1]; 
if ((less(t_48362, Value(0.7), 1) && less(t_48362, Value((dead2_48357 + 2.0)), 0))) {
(void)({ const Value t92228[] = {x_48369, V5_48370, G22_48355, get(d_48353, NM(495), SITE(59226)), t_48362, Value(6.0), (truthy(bad_48365) ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(190.0), Value(192.0), Value(190.0)})), Value(({ double t92230 = (truthy(bad_48365) ? 0.7 : 0.34); (t92230 * (1.0 - num(({ const Value t92229[] = {t_48362, Value(dead2_48357), Value((dead2_48357 + 2.0))}; call(G.S37_6191, undefined, t92229, uint32_t(3)); })))); }))}; call(G.hazy_6207, undefined, t92228, uint32_t(8)); });
}
return undefined;
}
// function 180905
Value w6427(const Call& c) { Globals& G = *now_; (void)c;   const Value t_48453 = c.fn->held_()[0]; const Value X_48445 = c.fn->held_()[1];  Value p_48467 = c[0]; 
if (less(t_48453, Value(12.0), 1)) {
(void)({ const Value t92357[] = {p_48467, Value(((num(X_48445) - 0.3) - 0.27)), Value((less(t_48453, Value(14.4), 1) ? 1.12 : 1.32)), t_48453}; call(G.baked_6225, undefined, t92357, uint32_t(4)); });
}
return undefined;
}
// function 181075
Value w6493(const Call& c) { (void)c;   const bool second4_48648 = truthy(c.fn->held_()[0]); const Value lx2_48652 = c.fn->held_()[1]; const Value t_48647 = c.fn->held_()[2]; const Value up6_48653 = c.fn->held_()[3]; const double s2_48649 = num(c.fn->held_()[4]); const Value P15_48637 = c.fn->held_()[5]; const Value wheels2_48651 = c.fn->held_()[6];  Value p_48663 = c[0]; 
if (second4_48648) {
(void)({ const Value t92664 = p_48663; ({ const Value t92665[] = {lx2_48652, Value(0.0), Value(function(w6494, "", 1, {t_48647, up6_48653, Value(s2_48649)}, 2))}; invoke(t92664, NM(664), SITE(59562), t92665, uint32_t(3)); }); });
}
(void)({ const Value t92666 = p_48663; ({ const Value t92667[] = {Value((num(get(P15_48637, NM(186), SITE(59563))) - 2.0)), Value(0.1), Value(function(w6495, "", 1, {}, 2))}; invoke(t92666, NM(664), SITE(59564), t92667, uint32_t(3)); }); });
for (Walk t92668(wheels2_48651); t92668.next();) { const Value t92669 = listOf(t92668.now()); Value x_48666 = element(t92669, 0.0); Value n3_48667 = element(t92669, 1.0);
(void)({ const Value t92670 = p_48663; ({ const Value t92671[] = {x_48666, Value(0.28), Value(function(w6496, "", 1, {}, 2)), Value(((-num(x_48666)) / 0.28))}; invoke(t92670, NM(664), SITE(59565), t92671, uint32_t(4)); }); });
}
{ Value a2_48669 = get(P15_48637, NM(12), SITE(59566));
for (; ({ Value t92673 = a2_48669; less(t92673, get(P15_48637, NM(595), SITE(59567)), 0); }); (void)(a2_48669 = add(a2_48669, Value(0.11)))) {
(void)({ const Value t92674 = p_48663; ({ const Value t92675[] = {listed({listed({a2_48669, Value((-0.06))}), listed({({ Value t92676 = a2_48669; add(t92676, Value((0.03 * std::sin((num(a2_48669) * 40.0))))); }), Value((0.1 + (0.08 * std::fabs(std::sin((num(a2_48669) * 17.0))))))})}), TX(4742), Value(0.014)}; invoke(t92674, NM(117), SITE(59568), t92675, uint32_t(3)); }); });
} }
return undefined;
}
// at 184193
Value w6675(const Call& c) { Globals& G = *now_; (void)c;   const Value D11_49436 = c.fn->held_()[0]; const Value y_49429 = c.fn->held_()[1]; const Value back6_49432 = c.fn->held_()[2]; const Value a2_49426 = c.fn->held_()[3]; const Value q2_49425 = c.fn->held_()[4]; const Value kick_49431 = c.fn->held_()[5]; const Value c2_49421 = c.fn->held_()[6]; const Value G22_49424 = c.fn->held_()[7]; const Value d_49422 = c.fn->held_()[8]; const Value A3_49433 = c.fn->held_()[9]; const Value B14_49434 = c.fn->held_()[10]; const Value f3_49427 = c.fn->held_()[11];  Value t_49440 = c[0]; 
Value m3_49441 = (less(t_49440, D11_49436, 0) ? ({ const Value t94089 = y_49429; ({ const Value t94090[] = {Value(Jmin(num(t_49440), num(back6_49432)))}; invoke(t94089, NM(81), SITE(60455), t94090, uint32_t(1)); }); }) : made(SHAPE(1077), {TX(3153), a2_49426, Value(1.0), (less(t_49440, add(D11_49436, Value(1.7)), 0) ? TX(1396) : TX(1442)), Value((num(t_49440) - num(D11_49436)))})); Value s2_49442 = ({ Obj* t94091 = object(7); t94091->put(NM(425), get(q2_49425, NM(425), SITE(60456))); t94091->put(NM(7), add(a2_49426, Value(1.0))); t94091->put(NM(370), Value((-1.0))); t94091->put(NM(361), (truthy(({ const Value t94092[] = {t_49440, add(kick_49431, Value(0.2)), add(kick_49431, Value(2.6))}; call(G.on11_6336, undefined, t94092, uint32_t(3)); })) ? get(q2_49425, NM(2490), SITE(60457)) : get(q2_49425, NM(723), SITE(60458)))); t94091->put(NM(174), t_49440); copyInto(t94091, (truthy(get(q2_49425, NM(761), SITE(60461))) ? made(SHAPE(184), {get(q2_49425, NM(761), SITE(60459)), get(q2_49425, NM(512), SITE(60460))}) : Value(0.0))); copyInto(t94091, (truthy(get(q2_49425, NM(286), SITE(60462))) ? made(SHAPE(346), {Value(1.0)}) : Value(0.0))); Value{t94091}; }); Value o_49443 = ({ const Value t94093[] = {q2_49425, c2_49421, t_49440, kick_49431}; call(G.props_6344, undefined, t94093, uint32_t(4)); }); Value z_49444 = ({ const Value t94094[] = {G22_49424, get(d_49422, NM(302), SITE(60463)), t_49440}; call(G.see2_6349, undefined, t94094, uint32_t(3)); });
if (truthy(({ const Value t94096 = ({ const Value t94095[] = {t_49440, A3_49433, D11_49436}; call(G.on11_6336, undefined, t94095, uint32_t(3)); }); !truthy(t94096) ? t94096 : m3_49441; }))) {
(void)({ const double t94097 = 1.0; set(m3_49441, NM(1135), Value(t94097), SITE(60464)); t94097; });
}
return made(SHAPE(1159), {made(SHAPE(1160), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_49440) - num(kick_49431))) * 0.06))))}), ({ Arr* t94098 = array(3); spread(t94098, get(o_49443, NM(2412), SITE(60465))); t94098->push(s2_49442); spread(t94098, (truthy(({ const Value t94099 = m3_49441; !truthy(t94099) ? t94099 : Value(!truthy(get(m3_49441, NM(1135), SITE(60466)))); })) ? listed({m3_49441}) : Value(array()))); Value{t94098}; }), get(o_49443, NM(158), SITE(60467)), get(z_49444, NM(433), SITE(60468)), ({ Arr* t94100 = array(3); spread(t94100, get(z_49444, NM(159), SITE(60469))); spread(t94100, (truthy(({ const Value t94101[] = {t_49440, A3_49433, B14_49434}; call(G.on11_6336, undefined, t94101, uint32_t(3)); })) ? listed({Value(function(w6676, "", 1, {f3_49427, d_49422}, 2))}) : Value(array()))); spread(t94100, get(o_49443, NM(149), SITE(60470))); Value{t94100}; })});
}
// filmOf2 184303
Value f6697(Value a2_49538, Value s2_49539, Value n3_49540, Value coat3_49541) { Globals& G = *now_; 
Value l_49542 = ({ const Value t94277 = get(s2_49539, NM(1310), SITE(60616)); ({ const Value t94278[] = {Value(function(w6698, "", 1, {n3_49540}, 2))}; invoke(t94277, NM(208), SITE(60617), t94278, uint32_t(1)); }); }); Value said2_49543 = ({ const Value t94284 = ({ Value t94280; t94280 = ({ const Value t94283 = ({ const Value t94281 = get(n3_49540, NM(2277), SITE(60618)); ({ const Value t94282[] = {Value((-1.0))}; invoke(t94281, NM(81), SITE(60619), t94282, uint32_t(1)); }); }); if (t94283.none()) goto L94279; get(t94283, NM(174), SITE(60620)); }); L94279: t94280; }); truthy(t94284) ? t94284 : TX(2); });
if (equal(a2_49538, TX(4887))) {
{
Value q2_49547 = ({ const Value t94285 = get(n3_49540, NM(1310), SITE(60621)); ({ const Value t94286[] = {Value(function(w6700, "", 1, {s2_49539}, 2))}; invoke(t94285, NM(208), SITE(60622), t94286, uint32_t(1)); }); }); Value o_49548 = ({ const Value t94289 = q2_49547; !truthy(t94289) ? t94289 : ({ const Value t94287 = get(s2_49539, NM(1310), SITE(60623)); ({ const Value t94288[] = {Value(function(w6702, "", 1, {q2_49547}, 2))}; invoke(t94287, NM(208), SITE(60624), t94288, uint32_t(1)); }); }); });
if (truthy(q2_49547)) {
return made(SHAPE(1094), {TX(4887), ({ Obj* t94290 = object(2); copyInto(t94290, ({ const Value t94291[] = {n3_49540, q2_49547, coat3_49541}; call(G.dataOf_6355, undefined, t94291, uint32_t(3)); })); t94290->put(NM(101), (({ Value t94292 = get(q2_49547, NM(774), SITE(60625)); less(t94292, get(o_49548, NM(774), SITE(60626)), 0); }) ? TX(4866) : TX(3487))); Value{t94290}; })});
}
if (truthy(l_49542)) {
return made(SHAPE(1094), {TX(4887), ({ Obj* t94293 = object(2); copyInto(t94293, ({ const Value t94294[] = {n3_49540, l_49542, coat3_49541}; call(G.dataOf_6355, undefined, t94294, uint32_t(3)); })); t94293->put(NM(101), (truthy(({ const Value t94295 = regex(TX(4888), ""); ({ const Value t94296[] = {said2_49543}; invoke(t94295, NM(72), SITE(60627), t94296, uint32_t(1)); }); })) ? TX(4860) : TX(4861))); Value{t94293}; })});
}
}
}
if (truthy(({ const Value t94302 = ({ const Value t94299 = ({ const Value t94297 = listed({TX(4889), TX(4890)}); ({ const Value t94298[] = {a2_49538}; invoke(t94297, NM(443), SITE(60628), t94298, uint32_t(1)); }); }); !truthy(t94299) ? t94299 : l_49542; }); !truthy(t94302) ? t94302 : ({ const Value t94300 = get(n3_49540, NM(1508), SITE(60629)); ({ const Value t94301[] = {Value(function(w6703, "", 1, {l_49542}, 2))}; invoke(t94300, NM(73), SITE(60630), t94301, uint32_t(1)); }); }); }))) {
return made(SHAPE(1094), {TX(4889), ({ Obj* t94303 = object(2); copyInto(t94303, ({ const Value t94304[] = {n3_49540, l_49542, coat3_49541}; call(G.dataOf_6355, undefined, t94304, uint32_t(3)); })); t94303->put(NM(620), Value((equal(a2_49538, TX(4890)) ? 1.0 : 0.0))); Value{t94303}; })});
}
Value gone2_49544 = ({ const Value t94305 = get(s2_49539, NM(1508), SITE(60631)); ({ const Value t94306[] = {Value(function(w6704, "", 1, {n3_49540}, 2))}; invoke(t94305, NM(208), SITE(60632), t94306, uint32_t(1)); }); });
if (truthy(({ const Value t94310 = ({ const Value t94307 = gone2_49544; !truthy(t94307) ? t94307 : Value(!truthy(get(gone2_49544, NM(2145), SITE(60633)))); }); !truthy(t94310) ? t94310 : ({ const bool t94309 = equal(a2_49538, TX(4891)); t94309 ? Value(t94309) : ({ const bool t94308 = equal(a2_49538, TX(3165)); !t94308 ? Value(t94308) : get(gone2_49544, NM(2173), SITE(60634)); }); }); }))) {
{
Value t_49555 = ({ const Value t94315 = ({ const Value t94313 = ({ const Value t94311 = get(n3_49540, NM(2277), SITE(60635)); ({ const Value t94312[] = {Value(function(w6706, "", 1, {}, 2))}; invoke(t94311, NM(16), SITE(60636), t94312, uint32_t(1)); }); }); ({ const Value t94314[] = {TX(2063)}; invoke(t94313, NM(17), SITE(60637), t94314, uint32_t(1)); }); }); ({ const Value t94316[] = {Value((-1600.0))}; invoke(t94315, NM(74), SITE(60638), t94316, uint32_t(1)); }); });
return made(SHAPE(1094), {TX(3887), made(SHAPE(1169), {get(gone2_49544, NM(495), SITE(60639)), ({ const Value t94317[] = {gone2_49544}; call(coat3_49541, undefined, t94317, uint32_t(1)); }), ({ const Value t94318[] = {gone2_49544}; call(G.marks4_6337, undefined, t94318, uint32_t(1)); }), get(n3_49540, NM(2120), SITE(60640)), ({ double t94319 = ((num(get(n3_49540, NM(678), SITE(60641))) - 1.0) * 20.0); add(Value(t94319), get(n3_49540, NM(2120), SITE(60642))); }), (equal(a2_49538, TX(4891)) ? TX(4878) : (truthy(({ const Value t94322 = regex(TX(4894), ""); ({ const Value t94323[] = {t_49555}; invoke(t94322, NM(72), SITE(60644), t94323, uint32_t(1)); }); })) ? TX(1168) : (truthy(({ const Value t94320 = regex(TX(4893), ""); ({ const Value t94321[] = {t_49555}; invoke(t94320, NM(72), SITE(60643), t94321, uint32_t(1)); }); })) ? TX(4211) : TX(4892))))})});
}
}
return null;
}
// start2 184345
Value f6707(Value c2_49557, Value d_49558) { Globals& G = *now_; 
Value a2_49559 = f6635(TX(3018), ({ Obj* t94339 = object(8); copyInto(t94339, c2_49557); t94339->put(NM(425), ({ const Value t94340[] = {get(d_49558, NM(673), SITE(60665))}; call(G.HOST_6322, undefined, t94340, uint32_t(1)); })); t94339->put(NM(673), get(d_49558, NM(673), SITE(60666))); t94339->put(NM(1223), get(d_49558, NM(1223), SITE(60667))); t94339->put(NM(2418), get(d_49558, NM(2418), SITE(60668))); t94339->put(NM(2419), get(d_49558, NM(2419), SITE(60669))); t94339->put(NM(295), Value(1.0)); t94339->put(NM(1512), get(d_49558, NM(1512), SITE(60670))); Value{t94339}; })); Value said2_49560 = Value(object());
return ({ Obj* t94341 = object(4); copyInto(t94341, a2_49559); t94341->put(NM(1512), get(d_49558, NM(1512), SITE(60671))); t94341->put(NM(210), ({ const Value t94344 = ({ const Value t94342 = get(a2_49559, NM(210), SITE(60672)); ({ const Value t94343[] = {Value(function(w6708, "", 1, {said2_49560, d_49558}, 2))}; invoke(t94342, NM(16), SITE(60673), t94343, uint32_t(1)); }); }); ({ const Value t94345[] = {Value(function(w6710, "", 1, {d_49558}, 2))}; invoke(t94344, NM(70), SITE(60674), t94345, uint32_t(1)); }); })); t94341->put(NM(1150), Value((num(get(a2_49559, NM(85), SITE(60675))) - 0.05))); Value{t94341}; });
}
// function 195981
Value w6867(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t96153 = get(G.body2_6733, NM(18), SITE(62384)); ({ const Value t96154[] = {TX(3230)}; invoke(t96153, NM(2581), SITE(62385), t96154, uint32_t(1)); }); });
}
// function 1376
Value w7128(const Call& c) { (void)c;     Value d_51090 = c[0]; 
return get(d_51090, NM(1), SITE(65616));
}
// function 1388
Value w7131(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const Value X_51097 = c.fn->held_()[0]; const Value h4_51094 = c.fn->held_()[1]; const double foot8_51095 = num(c.fn->held_()[2]); const Value w_51093 = c.fn->held_()[3]; const double H7_51096 = num(c.fn->held_()[4]); const Value hi_51098 = c.fn->held_()[5]; const Value best2_51099 = c.fn->held_()[6];  Value b_51103 = c[0]; 
double step5_51104 = (less(get(get(self, NM(1137), SITE(65657)), NM(2005), SITE(65658)), Value(12500.0), 1) ? 4000.0 : (less(get(get(self, NM(1137), SITE(65655)), NM(2005), SITE(65656)), Value(6000.0), 1) ? 2000.0 : (less(get(get(self, NM(1137), SITE(65653)), NM(2005), SITE(65654)), Value(3600.0), 1) ? 1000.0 : 500.0)));
{ double r4_51105 = step5_51104;
for (; ({ double t99346 = r4_51105; less(Value(t99346), get(self, NM(2704), SITE(65659)), 0); }); (void)(r4_51105 = (r4_51105 + step5_51104))) {
{
(void)({ const Value t99347 = TX(357); set(b_51103, NM(27), t99347, SITE(65660)); t99347; });
(void)({ const Value t99348 = b_51103; ({ const Value t99349[] = {({ const Value t99350[] = {Value(r4_51105)}; call(X_51097, undefined, t99350, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_51094) - foot8_51095))}; invoke(t99348, NM(46), SITE(65661), t99349, uint32_t(4)); }); });
bool edge7_51106 = ({ Value t99352 = ({ const Value t99351[] = {Value(r4_51105)}; call(X_51097, undefined, t99351, uint32_t(1)); }); less(t99352, Value((num(w_51093) - 14.0)), 1); });
(void)({ const Value t99353[] = {b_51103, add(({ const Value t99354 = Value((r4_51105 / 1000.0)); invoke(t99354, NM(1193), SITE(65662), nullptr, uint32_t(0)); }), TX(2580)), (edge7_51106 ? Value((num(w_51093) - 1.0)) : ({ const Value t99355[] = {Value(r4_51105)}; call(X_51097, undefined, t99355, uint32_t(1)); })), Value((num(h4_51094) - 3.0)), Value(11.0), get(G.C_30, NM(215), SITE(65663)), (edge7_51106 ? TX(9) : TX(11))}; call(G.label_60, undefined, t99353, uint32_t(7)); });
}
} }
(void)({ const Value t99356 = TX(5474); set(b_51103, NM(27), t99356, SITE(65664)); t99356; });
(void)({ const Value t99357 = b_51103; ({ const Value t99358[] = {({ const Value t99359[] = {get(get(self, NM(1137), SITE(65665)), NM(2005), SITE(65666))}; call(X_51097, undefined, t99359, uint32_t(1)); }), Value(0.0), Value(1.0), Value((num(h4_51094) - foot8_51095))}; invoke(t99357, NM(46), SITE(65667), t99358, uint32_t(4)); }); });
(void)({ const Value t99360 = listed({TX(2822), TX(2825)}); ({ const Value t99361[] = {Value(function(w7132, "", 2, {Value(H7_51096), b_51103, w_51093, X_51097, hi_51098, best2_51099, self}, 2))}; invoke(t99360, NM(21), SITE(65668), t99361, uint32_t(1)); }); });
return undefined;
}
// back 2238
Value w7207(const Call& c) { (void)c; Value self = c.self;  const Value figured_51198 = c.fn->held_()[0]; const Value U2_51179 = c.fn->held_()[1]; const Value clk2_51168 = c.fn->held_()[2]; const Value TOP17_51190 = c.fn->held_()[3]; const Value bodyOf3_51180 = c.fn->held_()[4];  Value p_51583 = c[0]; Value S44_51584 = c[1]; Value D11_51585 = c[2]; 
Value W9_51586 = TX(5783); Value st6_51587 = made(SHAPE(1269), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t100523 = p_51583; ({ const Value t100524[] = {row({-178.0, 88.0, -174.0, -78.0, -162.0, -92.0, 162.0, -92.0, 174.0, -78.0, 178.0, 88.0, 170.0, 94.0, -170.0, 94.0}), listed({Value(8.0), Value(12.0), Value(12.0), Value(12.0), Value(12.0), Value(8.0), Value(5.0), Value(5.0)}), ({ const Value t100525 = p_51583; ({ const Value t100526[] = {Value(0.0), Value((-92.0)), Value(0.0), Value(94.0), TX(5784), TX(5785), TX(5786)}; invoke(t100525, NM(335), SITE(66372), t100526, uint32_t(7)); }); }), TX(5787), Value(1.4)}; invoke(t100523, NM(581), SITE(66373), t100524, uint32_t(5)); }); });
for (Walk t100527(listed({Value((-96.0)), Value(40.0)})); t100527.next();) { Value X_51594 = t100527.now();
{
(void)({ const Value t100528 = p_51583; ({ const Value t100529[] = {f7208(X_51594, (-6.0), 131.0, 140.0, 26.0), Value(0.0), TX(5788)}; invoke(t100528, NM(581), SITE(66374), t100529, uint32_t(3)); }); });
(void)({ const Value t100530 = p_51583; ({ const Value t100531[] = {f7208(X_51594, (-6.0), 126.0, 135.0, 24.0), Value(0.0), ({ const Value t100532 = p_51583; ({ const Value t100533[] = {Value(0.0), Value((-74.0)), Value(0.0), Value(62.0), TX(1913), TX(5695)}; invoke(t100532, NM(335), SITE(66375), t100533, uint32_t(6)); }); }), TX(5513), Value(1.0)}; invoke(t100530, NM(581), SITE(66376), t100531, uint32_t(5)); }); });
}
}
(void)({ const Value t100534 = p_51583; ({ const Value t100535[] = {f7208(Value(139.0), (-6.0), 55.0, 154.0, 14.0), Value(0.0), TX(5788)}; invoke(t100534, NM(581), SITE(66377), t100535, uint32_t(3)); }); });
(void)({ const Value t100536 = p_51583; ({ const Value t100537[] = {f7208(Value(139.0), (-6.0), 51.0, 150.0, 13.0), Value(0.0), ({ const Value t100538 = p_51583; ({ const Value t100539[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(70.0), TX(1913), TX(5695)}; invoke(t100538, NM(335), SITE(66378), t100539, uint32_t(6)); }); }), TX(5513), Value(1.0)}; invoke(t100536, NM(581), SITE(66379), t100537, uint32_t(5)); }); });
(void)({ const Value t100540[] = {p_51583, Value((-96.0)), Value((-6.0)), Value(57.0), f7148(D11_51585, TOP17_51190, bodyOf3_51180), made(SHAPE(1320), {Value((-132.0)), Value(132.0), Value(8.4), st6_51587, listed({Value(0.13), Value(0.08)}), listed({Value(2.2), Value(1.2)}), Value(0.7), Value(100.0), Value(0.33)})}; call(figured_51198, undefined, t100540, uint32_t(6)); });
(void)({ const Value t100541 = p_51583; ({ const Value t100542[] = {get(U2_51179, NM(126), SITE(66380)), Value((-96.0)), Value((-26.0)), Value(7.4), W9_51586}; invoke(t100541, NM(440), SITE(66381), t100542, uint32_t(5)); }); });
(void)({ const Value t100543 = p_51583; ({ const Value t100544[] = {S44_51584, Value(57.0), made(SHAPE(1295), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.2), Value(1.2), Value(0.0)}), listed({W9_51586, W9_51586, W9_51586}), TX(5789)})}; invoke(t100543, NM(2732), SITE(66382), t100544, uint32_t(3)); }); });
(void)({ const Value t100545 = p_51583; ({ const Value t100546[] = {S44_51584, get(S44_51584, NM(24), SITE(66383)), get(S44_51584, NM(130), SITE(66384)), Value(58.4), Value(3.0), TX(5790)}; invoke(t100545, NM(1112), SITE(66385), t100546, uint32_t(6)); }); });
(void)({ const Value t100547 = p_51583; ({ const Value t100548[] = {S44_51584, Value(41.0), Value(10.4), W9_51586, made(SHAPE(1296), {st6_51587, TX(5791)})}; invoke(t100547, NM(2733), SITE(66386), t100548, uint32_t(5)); }); });
(void)({ const Value t100549 = p_51583; ({ const Value t100550[] = {add(TX(5792), get(S44_51584, NM(2734), SITE(66387))), Value(40.0), Value((-26.0)), Value(7.0), W9_51586, made(SHAPE(1299), {Value(48.0)})}; invoke(t100549, NM(440), SITE(66388), t100550, uint32_t(6)); }); });
(void)({ const Value t100551 = get(self, NM(1253), SITE(66389)); ({ const Value t100552[] = {Value(function(w7209, "", 2, {clk2_51168, p_51583, W9_51586}, 2))}; invoke(t100551, NM(21), SITE(66390), t100552, uint32_t(1)); }); });
{ double i_51603 = 0.0;
for (; (i_51603 < 4.0); (i_51603 = (i_51603 + 1.0))) {
{
(void)({ const Value t100554 = p_51583; ({ const Value t100555[] = {Value(((-158.0) + (i_51603 * 21.0))), Value(73.0), Value(17.0), Value(13.0), Value(1.5), ((i_51603 < 2.0) ? TX(5793) : TX(5794)), TX(5795), Value(0.8)}; invoke(t100554, NM(476), SITE(66391), t100555, uint32_t(8)); }); });
if ((i_51603 < 2.0)) {
(void)({ const Value t100556 = p_51583; ({ const Value t100557[] = {Value(((-155.4) + (i_51603 * 21.0))), Value(75.0), Value(11.8), Value(9.0), Value(1.0), (truthy(i_51603) ? TX(652) : TX(5796))}; invoke(t100556, NM(476), SITE(66392), t100557, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// live 5413
Value w7468(const Call& c) { Globals& G = *now_; (void)c;     Value p_53226 = c[0]; Value S44_53227 = c[1]; Value D11_53228 = c[2]; Value v_53229 = c[3]; 
Value t_53230 = get(v_53229, NM(174), SITE(68699));
for (Walk t104314(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t104316[] = {t_53230}; call(G.oilP_154, undefined, t104316, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t104317[] = {t_53230}; call(G.oilT_155, undefined, t104317, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t104318[] = {t_53230, D11_53228}; call(G.press_158, undefined, t104318, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t104319[] = {t_53230}; call(G.water_156, undefined, t104319, uint32_t(1)); })})})); t104314.next();) { const Value t104315 = listOf(t104314.now()); Value px3_53231 = element(t104315, 0.0); Value py2_53232 = element(t104315, 1.0); Value f3_53233 = element(t104315, 2.0);
{
(void)({ const Value t104320 = p_53226; ({ const Value t104321[] = {px3_53231, py2_53232, ({ const Value t104322[] = {Value(((-116.0) + (232.0 * num(({ const Value t104323[] = {f3_53233}; call(G.clamp2_136, undefined, t104323, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104322, uint32_t(1)); }), TX(5562), Value(18.5), Value(3.2), TX(6265), Value(0.0), made(SHAPE(1310), {Value(1.0)})}; invoke(t104320, NM(1512), SITE(68700), t104321, uint32_t(9)); }); });
(void)({ const Value t104324 = p_53226; ({ const Value t104325[] = {px3_53231, py2_53232, Value(5.0), TX(5828)}; invoke(t104324, NM(349), SITE(68701), t104325, uint32_t(4)); }); });
}
}
(void)({ const Value t104326 = p_53226; ({ const Value t104327[] = {get(v_53229, NM(38), SITE(68702)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t104328 = v_53229; ({ const Value t104329[] = {TX(6296), TX(6297)}; invoke(t104328, NM(190), SITE(68703), t104329, uint32_t(2)); }); }), ({ Obj* t104330 = object(2); copyInto(t104330, G.BOLD_170); t104330->put(NM(1960), Value(20.0)); Value{t104330}; })}; invoke(t104326, NM(2731), SITE(68704), t104327, uint32_t(6)); }); });
(void)({ const Value t104331 = p_53226; ({ const Value t104332[] = {get(v_53229, NM(1110), SITE(68705)), Value(3.0), Value(84.5), Value(13.0), TX(6296), ({ Obj* t104333 = object(2); copyInto(t104333, G.SANS_166); t104333->put(NM(1960), Value(26.0)); Value{t104333}; })}; invoke(t104331, NM(2731), SITE(68706), t104332, uint32_t(6)); }); });
(void)({ const Value t104334 = p_53226; ({ const Value t104335[] = {get(v_53229, NM(2739), SITE(68707)), Value(30.0), Value(85.0), Value(7.0), TX(6296), made(SHAPE(1351), {Value(22.0), Value(700.0)})}; invoke(t104334, NM(39), SITE(68708), t104335, uint32_t(6)); }); });
(void)({ const Value t104336 = p_53226; ({ const Value t104337[] = {Value(0.0), Value((-8.0)), ({ const Value t104338 = p_53226; ({ const Value t104339[] = {S44_53227, get(v_53229, NM(0), SITE(68709))}; invoke(t104338, NM(1502), SITE(68710), t104339, uint32_t(2)); }); }), TX(5533), Value(74.0), Value(5.6), TX(6298), Value(0.0)}; invoke(t104336, NM(1512), SITE(68711), t104337, uint32_t(8)); }); });
(void)({ const Value t104340 = p_53226; ({ const Value t104341[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1913)}; invoke(t104340, NM(349), SITE(68712), t104341, uint32_t(4)); }); });
(void)({ const Value t104342 = p_53226; ({ const Value t104343[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(6299)}; invoke(t104342, NM(48), SITE(68713), t104343, uint32_t(5)); }); });
return undefined;
}
// back 5520
Value w7473(const Call& c) { Globals& G = *now_; (void)c;     Value p_53259 = c[0]; Value S44_53260 = c[1]; Value D11_53261 = c[2]; 
(void)({ const Value t104484 = p_53259; ({ const Value t104485[] = {row({-141.0, 99.0, -141.0, -38.0, -96.0, -99.0, 96.0, -99.0, 141.0, -38.0, 141.0, 99.0}), listed({Value(16.0), Value(34.0), Value(40.0), Value(40.0), Value(34.0), Value(16.0)}), TX(5776), TX(5879), Value(1.4)}; invoke(t104484, NM(581), SITE(68799), t104485, uint32_t(5)); }); });
(void)({ const Value t104486 = p_53259; ({ const Value t104487[] = {row({-135.0, 93.0, -135.0, -36.0, -93.0, -93.0, 93.0, -93.0, 135.0, -36.0, 135.0, 93.0}), listed({Value(12.0), Value(30.0), Value(36.0), Value(36.0), Value(30.0), Value(12.0)}), TX(6332)}; invoke(t104486, NM(581), SITE(68800), t104487, uint32_t(3)); }); });
(void)({ const Value t104488 = p_53259; ({ const Value t104489[] = {Value(50.0), Value(3.0), Value(87.0), TX(6333)}; invoke(t104488, NM(349), SITE(68801), t104489, uint32_t(4)); }); });
(void)({ const Value t104490 = p_53259; ({ const Value t104491[] = {Value(50.0), Value(3.0), Value(85.6), TX(6334), TX(5576)}; invoke(t104490, NM(914), SITE(68802), t104491, uint32_t(5)); }); });
(void)({ const Value t104492 = p_53259; ({ const Value t104493[] = {S44_53260, Value(83.0), made(SHAPE(1295), {listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({TX(6335), TX(6335), TX(6336)}), TX(5585)})}; invoke(t104492, NM(2732), SITE(68803), t104493, uint32_t(3)); }); });
(void)({ const Value t104494 = p_53259; ({ const Value t104495[] = {S44_53260, get(S44_53260, NM(24), SITE(68804)), get(S44_53260, NM(130), SITE(68805)), Value(84.2), Value(2.6), TX(5585)}; invoke(t104494, NM(1112), SITE(68806), t104495, uint32_t(6)); }); });
(void)({ const Value t104496 = p_53259; ({ const Value t104497[] = {S44_53260, Value(60.0), Value(13.5), TX(6335), made(SHAPE(1296), {made(SHAPE(1269), {Value(0.72), Value(0.13), Value(0.5)}), TX(6337)})}; invoke(t104496, NM(2733), SITE(68807), t104497, uint32_t(5)); }); });
(void)({ const Value t104498 = p_53259; ({ const Value t104499[] = {add(TX(5792), get(S44_53260, NM(2734), SITE(68808))), Value(50.0), Value(32.0), Value(8.0), TX(6338)}; invoke(t104498, NM(440), SITE(68809), t104499, uint32_t(5)); }); });
(void)({ const Value t104500 = p_53259; ({ const Value t104501[] = {Value(20.0), Value(47.0), Value(60.0), Value(28.0), Value(3.0), TX(6339), TX(6340)}; invoke(t104500, NM(154), SITE(68810), t104501, uint32_t(7)); }); });
for (Walk t104502(listed({listed({Value((-109.0)), Value((-25.0)), ({ const Value t104504[] = {D11_53261}; call(G.two_160, undefined, t104504, uint32_t(1)); })}), listed({Value((-61.0)), Value((-25.0)), TX(4145)}), listed({Value((-109.0)), Value(27.0), TX(5488)}), listed({Value((-61.0)), Value(27.0), TX(5487)})})); t104502.next();) { const Value t104503 = listOf(t104502.now()); Value px3_53262 = element(t104503, 0.0); Value py2_53263 = element(t104503, 1.0); Value n3_53264 = element(t104503, 2.0);
(void)({ const Value t104505 = p_53259; ({ const Value t104506[] = {px3_53262, py2_53263, Value(23.4), Value((-120.0)), Value(120.0), made(SHAPE(1353), {Value(4.0), n3_53264, TX(6335), TX(6333), Value(1.2), (equal(n3_53264, TX(5488)) ? TX(5585) : null), Value(8.4), Value(0.56)})}; invoke(t104505, NM(461), SITE(68811), t104506, uint32_t(6)); }); });
}
return undefined;
}
// live 5532
Value w7474(const Call& c) { Globals& G = *now_; (void)c;     Value p_53265 = c[0]; Value S44_53266 = c[1]; Value D11_53267 = c[2]; Value v_53268 = c[3]; 
Value t_53269 = get(v_53268, NM(174), SITE(68812));
(void)({ const Value t104507 = p_53265; ({ const Value t104508[] = {Value((-109.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104509[] = {t_53269, D11_53267}; call(G.press_158, undefined, t104509, uint32_t(2)); }), TX(5980)}; invoke(t104507, NM(2737), SITE(68813), t104508, uint32_t(7)); }); });
(void)({ const Value t104510 = p_53265; ({ const Value t104511[] = {Value((-61.0)), Value((-25.0)), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104512[] = {t_53269}; call(G.oilP_154, undefined, t104512, uint32_t(1)); }), TX(5980)}; invoke(t104510, NM(2737), SITE(68814), t104511, uint32_t(7)); }); });
(void)({ const Value t104513 = p_53265; ({ const Value t104514[] = {Value((-109.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104515[] = {t_53269}; call(G.water_156, undefined, t104515, uint32_t(1)); }), TX(5980)}; invoke(t104513, NM(2737), SITE(68815), t104514, uint32_t(7)); }); });
(void)({ const Value t104516 = p_53265; ({ const Value t104517[] = {Value((-61.0)), Value(27.0), Value(23.4), Value((-120.0)), Value(120.0), ({ const Value t104518[] = {t_53269, D11_53267}; call(G.fuel_157, undefined, t104518, uint32_t(2)); }), TX(5980)}; invoke(t104516, NM(2737), SITE(68816), t104517, uint32_t(7)); }); });
(void)({ const Value t104519 = p_53265; ({ const Value t104520[] = {get(v_53268, NM(38), SITE(68817)), Value(33.0), Value(61.5), Value(18.0), ({ const Value t104521 = v_53268; ({ const Value t104522[] = {TX(6335), TX(6341)}; invoke(t104521, NM(190), SITE(68818), t104522, uint32_t(2)); }); }), ({ Obj* t104523 = object(2); copyInto(t104523, G.SANS_166); t104523->put(NM(1960), Value(19.0)); Value{t104523}; })}; invoke(t104519, NM(2731), SITE(68819), t104520, uint32_t(6)); }); });
(void)({ const Value t104524 = p_53265; ({ const Value t104525[] = {get(v_53268, NM(1110), SITE(68820)), Value(61.0), Value(57.0), Value(13.0), TX(6335), ({ Obj* t104526 = object(2); copyInto(t104526, G.SANS_166); t104526->put(NM(1960), Value(32.0)); Value{t104526}; })}; invoke(t104524, NM(2731), SITE(68821), t104525, uint32_t(6)); }); });
(void)({ const Value t104527 = p_53265; ({ const Value t104528[] = {get(v_53268, NM(2739), SITE(68822)), Value(61.0), Value(69.6), Value(6.4), TX(6338), made(SHAPE(1301), {Value(1.0), Value(32.0)})}; invoke(t104527, NM(39), SITE(68823), t104528, uint32_t(6)); }); });
(void)({ const Value t104529 = p_53265; ({ const Value t104530[] = {Value(50.0), Value(3.0), ({ const Value t104531 = p_53265; ({ const Value t104532[] = {S44_53266, get(v_53268, NM(0), SITE(68824))}; invoke(t104531, NM(1502), SITE(68825), t104532, uint32_t(2)); }); }), TX(5533), Value(79.0), Value(5.0), TX(5980), Value(0.0), made(SHAPE(1354), {TX(6335)})}; invoke(t104529, NM(1512), SITE(68826), t104530, uint32_t(9)); }); });
Value x_53270 = get(p_53265, NM(7), SITE(68827));
(void)({ const Value t104533 = p_53265; ({ const Value t104534[] = {Value(50.0), Value(3.0), Value(17.0), TX(6342)}; invoke(t104533, NM(349), SITE(68828), t104534, uint32_t(4)); }); });
(void)({ const Value t104535 = p_53265; ({ const Value t104536[] = {Value(50.0), Value(3.0), Value(17.0), Value(1.2), TX(6333)}; invoke(t104535, NM(48), SITE(68829), t104536, uint32_t(5)); }); });
(void)({ const Value t104537 = x_53270; invoke(t104537, NM(35), SITE(68830), nullptr, uint32_t(0)); });
(void)({ const Value t104538 = x_53270; ({ const Value t104539[] = {Value(50.0), Value(3.0)}; invoke(t104538, NM(187), SITE(68831), t104539, uint32_t(2)); }); });
(void)({ const Value t104540 = x_53270; ({ const Value t104541[] = {get(D11_53267, NM(639), SITE(68832))}; invoke(t104540, NM(279), SITE(68833), t104541, uint32_t(1)); }); });
(void)({ const Value t104542 = TX(6343); set(x_53270, NM(27), t104542, SITE(68834)); t104542; });
(void)({ const Value t104543 = x_53270; invoke(t104543, NM(119), SITE(68835), nullptr, uint32_t(0)); });
{ double i_53271 = 0.0;
for (; (i_53271 < 3.0); (i_53271 = (i_53271 + 1.0))) {
{
double a2_53272 = (({ double t104545 = i_53271; (t104545 * G.TAU2_135); }) / 3.0); double b_53273 = (a2_53272 + (G.TAU2_135 / 3.0)); double m3_53274 = (a2_53272 + (G.TAU2_135 / 6.0));
if (!truthy(i_53271)) {
(void)({ const Value t104546 = x_53270; ({ const Value t104547[] = {Value((std::cos(a2_53272) * 15.0)), Value((std::sin(a2_53272) * 15.0))}; invoke(t104546, NM(326), SITE(68836), t104547, uint32_t(2)); }); });
}
(void)({ const Value t104548 = x_53270; ({ const Value t104549[] = {Value((std::cos(m3_53274) * 13.0)), Value((std::sin(m3_53274) * 13.0)), Value((std::cos(b_53273) * 15.0)), Value((std::sin(b_53273) * 15.0))}; invoke(t104548, NM(327), SITE(68837), t104549, uint32_t(4)); }); });
}
} }
(void)({ const Value t104550 = x_53270; invoke(t104550, NM(204), SITE(68838), nullptr, uint32_t(0)); });
(void)({ const Value t104551 = x_53270; invoke(t104551, NM(40), SITE(68839), nullptr, uint32_t(0)); });
(void)({ const Value t104552 = p_53265; ({ const Value t104553[] = {Value(50.0), Value(3.0), Value(5.4), TX(6342)}; invoke(t104552, NM(349), SITE(68840), t104553, uint32_t(4)); }); });
(void)({ const Value t104554 = p_53265; ({ const Value t104555[] = {Value(50.0), Value(3.0), Value(5.4), Value(1.2), TX(6187)}; invoke(t104554, NM(48), SITE(68841), t104555, uint32_t(5)); }); });
return undefined;
}
// function 8007
Value w7719(const Call& c) { (void)c;     Value c2_54447 = c[0]; 
return Value(({ Value t107693 = get(c2_54447, NM(7), SITE(71319)); (num(t107693) - num(f7718(c2_54447))); }));
}
// function 8813
Value w7831(const Call& c) { (void)c;     Value q2_54929 = c[0]; 
return ({ const Value t109011 = global(NM(2603), SITE(72628)); ({ const Value t109012[] = {q2_54929}; invoke(t109011, NM(2604), SITE(72629), t109012, uint32_t(1)); }); });
}
// parts2 8916
Value w7843(const Call& c) { Globals& G = *now_; (void)c;     Value A3_54956 = c[0]; Value s2_54957 = c[1]; Value key7_54958 = c[2]; 
if (!truthy(A3_54956)) {
return G.START_252;
}
Value M7_54959 = get(A3_54956, NM(173), SITE(72697)); Value sky3_54960 = get(M7_54959, NM(602), SITE(72698)); double land2_54961 = ({ double t109083 = (0.67 * num(({ const Value t109081[] = {get(M7_54959, NM(450), SITE(72699)), Value((num(s2_54957) - 30.0)), add(s2_54957, Value(700.0)), Value(100.0)}; call(G.span_256, undefined, t109081, uint32_t(4)); }))); (t109083 + (0.33 * num(({ const Value t109082[] = {get(M7_54959, NM(53), SITE(72700)), Value((num(s2_54957) - 30.0)), add(s2_54957, Value(700.0)), Value(200.0)}; call(G.span_256, undefined, t109082, uint32_t(4)); })))); }); bool up6_54962 = less(get(M7_54959, NM(1973), SITE(72701)), Value(0.0), 1);
Value v_54963 = listed({Value((equal(get(M7_54959, NM(2851), SITE(72702)), null) ? 0.0 : 1.0)), Value((up6_54962 ? land2_54961 : 0.0)), (up6_54962 ? ({ const Value t109084[] = {get(M7_54959, NM(450), SITE(72703)), Value((num(s2_54957) - 30.0)), add(s2_54957, Value(260.0)), Value(100.0), G.built_257}; call(G.span_256, undefined, t109084, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky3_54960) ? 0.0 : (truthy(element(get(sky3_54960, NM(152), SITE(72705)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t109085 = get(sky3_54960, NM(2852), SITE(72704)); truthy(t109085) ? t109085 : Value(0.0); })))))), Value((truthy(({ Value t109087; t109087 = ({ const Value t109090 = ({ const Value t109088 = get(M7_54959, NM(1508), SITE(72706)); ({ const Value t109089[] = {key7_54958}; invoke(t109088, NM(75), SITE(72707), t109089, uint32_t(1)); }); }); if (t109090.none()) goto L109086; get(t109090, NM(798), SITE(72708)); }); L109086: t109087; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_54956, NM(4), SITE(72709)), NM(482), SITE(72710)))) {
return ({ const Value t109091 = G.WORDS_251; ({ const Value t109092[] = {Value(function(w7844, "", 2, {v_54963}, 2))}; invoke(t109091, NM(16), SITE(72711), t109092, uint32_t(1)); }); });
}
return ({ const Value t109093 = G.WORDS_251; ({ const Value t109094[] = {Value(function(w7845, "", 2, {v_54963}, 2))}; invoke(t109093, NM(16), SITE(72712), t109094, uint32_t(1)); }); });
}
// off 8929
Value w7847(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t109100 = 0.0; set(self, NM(174), Value(t109100), SITE(72716)); t109100; });
(void)({ const double t109101 = 0.0; set(self, NM(152), Value(t109101), SITE(72717)); t109101; });
(void)({ const double t109102 = 0.0; set(self, NM(1634), Value(t109102), SITE(72718)); t109102; });
(void)({ const bool t109103 = false; set(self, NM(233), Value(t109103), SITE(72719)); t109103; });
(void)({ const double t109104 = 0.0; set(self, NM(780), Value(t109104), SITE(72720)); t109104; });
(void)({ const Value t109105 = TX(2); set(self, NM(39), t109105, SITE(72721)); t109105; });
return undefined;
}
// workOf 9395
Value w7878(const Call& c) { Globals& G = *now_; (void)c;     Value name_55101 = c[0]; Value sh4_55102 = c[1]; 
Value w_55103 = ({ const Value t109368 = G.store_280; ({ const Value t109369[] = {sh4_55102}; invoke(t109368, NM(75), SITE(72854), t109369, uint32_t(1)); }); });
if (({ Value t109370 = w_55103; equal(t109370, ({ 0.0; undefined; })); })) {
{
double s2_55104 = 0.0;
Value l_55105 = (truthy(get(sh4_55102, NM(51), SITE(72857))) ? ({ const Value t109371 = get(sh4_55102, NM(51), SITE(72855)); ({ const Value t109372[] = {Value((-1.0))}; invoke(t109371, NM(81), SITE(72856), t109372, uint32_t(1)); }); }) : sh4_55102);
for (Walk t109373(l_55105); t109373.next();) { Value p_55106 = t109373.now();
(void)(s2_55104 = Jmod(({ double t109375 = ({ double t109374 = (s2_55104 * 31.0); (t109374 + std::fabs(double(i32((num(element(p_55106, 0.0)) * 997.0)) | i32(0.0)))); }); (t109375 + double(i32((num(element(p_55106, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t109376 = G.store_280; ({ const Value t109377[] = {sh4_55102, (w_55103 = ({ Value t109380 = ({ const Value t109378 = name_55101; ({ const Value t109379[] = {regex(TX(6823), ""), TX(2)}; invoke(t109378, NM(1654), SITE(72858), t109379, uint32_t(2)); }); }); f14(t109380, sh4_55102, s2_55104); }))}; invoke(t109376, NM(76), SITE(72859), t109377, uint32_t(2)); }); });
}
}
return w_55103;
}
// loadOf 10643
Value w7978(const Call& c) { Globals& G = *now_; (void)c;     Value id_55739 = c[0]; 
Value k_55740 = ({ const Value t110577[] = {id_55739, Value(6.0), Value(91.0)}; call(G.hash_268, undefined, t110577, uint32_t(3)); });
return (less(k_55740, Value(0.16), 0) ? TX(93) : (less(k_55740, Value(0.28), 0) ? TX(71) : (less(k_55740, Value(0.35), 0) ? TX(77) : (less(k_55740, Value(0.43), 0) ? TX(81) : (less(k_55740, Value(0.436), 0) ? TX(87) : (less(k_55740, Value(0.49), 0) ? null : (less(k_55740, Value(0.58), 0) ? TX(84) : null)))))));
}
// A3 11218
Value f8054(double y12_56033, double w_56034) { 
return f8047(w_56034, 95.0, y12_56033, 26.0);
}
// line 11535
Value w8087(const Call& c) { (void)c;     Value P15_56152 = c[0]; Value l_56153 = restArgs(c, 1); 
for (Walk t111303(l_56153); t111303.next();) { Value d_56154 = t111303.now();
(void)({ const Value t111304 = P15_56152; ({ const Value t111305[] = {d_56154, Value(0.5), TX(123), Value(0.75)}; invoke(t111304, NM(128), SITE(73957), t111305, uint32_t(4)); }); });
}
return undefined;
}
// one 12080
Value w8133(const Call& c) { (void)c;     Value P15_56250 = c[0]; Value d_56251 = c[1]; Value y02_56252 = c[2]; Value y12_56253 = c[3]; Value t111799 = c[4]; if (t111799.undef()) t111799 = Value(1.4); Value f3_56254 = t111799; 
return f86(P15_56250, d_56251, y02_56252, y12_56253, f3_56254);
}
// function 12921
Value w8189(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56395 = c.fn->held_()[0]; const Value back6_56396 = c.fn->held_()[1]; const Value hats_56399 = c.fn->held_()[2];  const Value t112749 = listOf(c[0]); Value x_56400 = element(t112749, 0.0); Value y_56401 = element(t112749, 1.0); Value col_56402 = element(t112749, 2.0); Value i_56403 = c[1]; 
if (truthy(get(get(P15_56395, NM(171), SITE(74374)), NM(172), SITE(74375)))) {
return undefined;
}
(void)({ Value t112750 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_56403); Value t112751 = ({ 0.0; undefined; }); f108(P15_56395, x_56400, y_56401, 1.0, col_56402, t112750, t112751, Value(!truthy(back6_56396))); });
Value h4_56404 = element(hats_56399, i_56403);
(void)({ const Value t112752 = P15_56395; ({ const Value t112753[] = {({ const Value t112754[] = {x_56400, add(y_56401, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov3_446, undefined, t112754, uint32_t(4)); }), h4_56404}; invoke(t112752, NM(116), SITE(74376), t112753, uint32_t(2)); }); });
(void)({ const Value t112755 = P15_56395; ({ const Value t112756[] = {glue({TX(89), Value((num(x_56400) - 8.6)), TX(1), add(y_56401, Value(5.0)), TX(124), Value((num(x_56400) - 8.0)), TX(1), add(y_56401, Value(15.0)), TX(67), add(x_56400, Value(8.0)), TX(1), add(y_56401, Value(15.0)), TX(67), add(x_56400, Value(8.6)), TX(1), add(y_56401, Value(5.0)), TX(91)}), h4_56404}; invoke(t112755, NM(116), SITE(74377), t112756, uint32_t(2)); }); });
(void)({ const Value t112757 = P15_56395; ({ const Value t112758[] = {glue({TX(89), Value((num(x_56400) - 8.6)), TX(1), add(y_56401, Value(5.0)), TX(124), Value((num(x_56400) - 8.0)), TX(1), add(y_56401, Value(15.0)), TX(67), add(x_56400, Value(8.0)), TX(1), add(y_56401, Value(15.0)), TX(67), add(x_56400, Value(8.6)), TX(1), add(y_56401, Value(5.0)), TX(91)}), add(y_56401, Value(5.0)), add(y_56401, Value(13.0)), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t112757, NM(127), SITE(74378), t112758, uint32_t(4)); }); });
return undefined;
}
// nose 13927
Value w8264(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56560 = c[0]; 
(void)({ const Value t113719 = P15_56560; ({ const Value t113720[] = {({ const Value t113721[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx3_445, undefined, t113721, uint32_t(4)); }), TX(70), Value(0.3)}; invoke(t113719, NM(116), SITE(74648), t113720, uint32_t(3)); }); });
(void)({ const Value t113722[] = {P15_56560, Value(100.0), Value(312.0), TX(149)}; call(G.tops_524, undefined, t113722, uint32_t(4)); });
(void)f130(P15_56560, made(SHAPE(1422), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w8265, "lamps", 1, {}, 0))}));
(void)({ const Value t113723 = P15_56560; ({ const Value t113724[] = {({ const Value t113725[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan_447, undefined, t113725, uint32_t(5)); }), Value(0.5), TX(123), Value(0.5)}; invoke(t113723, NM(117), SITE(74649), t113724, uint32_t(4)); }); });
(void)({ const Value t113726 = P15_56560; ({ const Value t113727[] = {({ const Value t113728[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx3_445, undefined, t113728, uint32_t(5)); }), TX(149), Value(0.9)}; invoke(t113726, NM(116), SITE(74650), t113727, uint32_t(3)); }); });
return undefined;
}
// back 15632
Value w8389(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56910 = c[0]; 
(void)({ const Value t115748[] = {P15_56910, ({ const Value t115749[] = {Value(106.0), Value(54.0), Value(138.0), Value(38.0), Value(12.0), Value((-1.0)), Value(2.0)}; call(G.pan_447, undefined, t115749, uint32_t(7)); }), Value(106.0), Value(140.0), Value(2.2)}; call(G.one_488, undefined, t115748, uint32_t(5)); });
(void)({ const Value t115750 = P15_56910; ({ const Value t115751[] = {({ const Value t115752[] = {Value(70.0), Value(70.0), Value(86.0), Value(68.0), Value(6.0)}; call(G.pan_447, undefined, t115752, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t115750, NM(116), SITE(75368), t115751, uint32_t(2)); }); });
for (Walk t115753(listed({Value(26.0)})); t115753.next();) { Value x_56911 = t115753.now();
{
(void)({ const Value t115754 = P15_56910; ({ const Value t115755[] = {({ const Value t115756[] = {x_56911, Value(78.0), Value(16.0), Value(6.0)}; call(G.ov3_446, undefined, t115756, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(54.0)})}; invoke(t115754, NM(129), SITE(75369), t115755, uint32_t(2)); }); });
(void)({ const Value t115757 = P15_56910; ({ const Value t115758[] = {({ const Value t115759[] = {x_56911, Value(78.0), Value(12.0), Value(4.0)}; call(G.ov3_446, undefined, t115759, uint32_t(4)); }), listed({Value(120.0), Value(178.0), Value(204.0)}), Value(0.7)}; invoke(t115757, NM(129), SITE(75370), t115758, uint32_t(3)); }); });
}
}
(void)({ const Value t115760[] = {P15_56910, TX(60), ({ const Value t115761[] = {Value(52.0), Value(75.0), Value(86.0), Value(81.0), Value(3.0)}; call(G.bx3_445, undefined, t115761, uint32_t(5)); })}; call(G.strip_564, undefined, t115760, uint32_t(3)); });
(void)({ const Value t115762[] = {P15_56910, TX(143), ({ const Value t115763[] = {Value(80.0), Value(66.0), Value(90.0), Value(70.0), Value(1.6)}; call(G.bx3_445, undefined, t115763, uint32_t(5)); })}; call(G.strip_564, undefined, t115762, uint32_t(3)); });
(void)({ const Value t115764 = P15_56910; ({ const Value t115765[] = {TX(287), ({ const Value t115766[] = {Value((-12.0)), Value(92.0), Value(12.0), Value(94.6), Value(1.0)}; call(G.bx3_445, undefined, t115766, uint32_t(5)); })}; invoke(t115764, NM(133), SITE(75371), t115765, uint32_t(2)); }); });
return undefined;
}
// nose 15840
Value w8406(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56962 = c[0]; 
(void)({ const Value t115964 = P15_56962; ({ const Value t115965[] = {({ const Value t115966[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx3_445, undefined, t115966, uint32_t(5)); }), TX(152)}; invoke(t115964, NM(116), SITE(75432), t115965, uint32_t(2)); }); });
(void)({ const Value t115967 = P15_56962; ({ const Value t115968[] = {({ const Value t115969[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx3_445, undefined, t115969, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t115967, NM(127), SITE(75433), t115968, uint32_t(4)); }); });
(void)({ Value t115971 = ({ const Value t115970[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx3_445, undefined, t115970, uint32_t(5)); }); f97(P15_56962, t115971, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t115972 = P15_56962; ({ const Value t115973[] = {TX(143), ({ const Value t115974[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx3_445, undefined, t115974, uint32_t(5)); })}; invoke(t115972, NM(133), SITE(75434), t115973, uint32_t(2)); }); });
(void)({ const Value t115975 = P15_56962; ({ const Value t115976[] = {({ const Value t115977[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx3_445, undefined, t115977, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t115975, NM(116), SITE(75435), t115976, uint32_t(3)); }); });
return undefined;
}
// nose 16154
Value w8437(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57017 = c[0]; 
(void)({ const Value t116297[] = {P15_57017, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_569, undefined, t116297, uint32_t(5)); });
(void)({ const Value t116298[] = {P15_57017, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_566, undefined, t116298, uint32_t(5)); });
(void)({ const Value t116299[] = {P15_57017, ({ const Value t116300[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx3_445, undefined, t116300, uint32_t(4)); }), Value(function(w8438, "", 0, {P15_57017}, 2))}; call(G.inside3_452, undefined, t116299, uint32_t(3)); });
for (Walk t116301(listed({Value(40.0), Value(84.0)})); t116301.next();) { Value x_57018 = t116301.now();
{
(void)({ const Value t116302 = P15_57017; ({ const Value t116303[] = {({ const Value t116304[] = {Value((num(x_57018) - 9.0)), Value(312.0), add(x_57018, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx3_445, undefined, t116304, uint32_t(5)); }), TX(70)}; invoke(t116302, NM(129), SITE(75525), t116303, uint32_t(2)); }); });
(void)({ const Value t116305 = P15_57017; ({ const Value t116306[] = {({ const Value t116307[] = {Value((num(x_57018) - 7.0)), Value(313.4), add(x_57018, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx3_445, undefined, t116307, uint32_t(5)); }), TX(118)}; invoke(t116305, NM(129), SITE(75526), t116306, uint32_t(2)); }); });
}
}
return undefined;
}
// draw 16777
Value w8473(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57153 = c[0]; 
(void)({ const Value t117463 = P15_57153; ({ const Value t117464[] = {({ const Value t117465[] = {Value(0.0), Value(0.0), Value(20.9)}; call(G.ring_579, undefined, t117465, uint32_t(3)); }), Value(3.2), listed({Value(33.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t117463, NM(117), SITE(75925), t117464, uint32_t(4)); }); });
(void)({ const Value t117466 = P15_57153; ({ const Value t117467[] = {({ const Value t117468[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring_579, undefined, t117468, uint32_t(3)); }), Value(0.55), listed({Value(98.0), Value(102.0), Value(106.0)}), Value(0.5)}; invoke(t117466, NM(117), SITE(75926), t117467, uint32_t(4)); }); });
(void)({ const Value t117469 = P15_57153; ({ const Value t117470[] = {({ const Value t117471[] = {Value(0.0), Value(0.0), Value(19.6)}; call(G.ring_579, undefined, t117471, uint32_t(3)); }), Value(0.3), listed({Value(12.0), Value(13.0), Value(14.0)}), Value(0.7)}; invoke(t117469, NM(117), SITE(75927), t117470, uint32_t(4)); }); });
(void)({ const Value t117472 = P15_57153; ({ const Value t117473[] = {({ const Value t117474[] = {TX(7514)}; call(G.s_576, undefined, t117474, uint32_t(1)); }), listed({Value(38.0), Value(40.0), Value(42.0)})}; invoke(t117472, NM(129), SITE(75928), t117473, uint32_t(2)); }); });
(void)({ const Value t117475 = P15_57153; ({ const Value t117476[] = {({ const Value t117477[] = {TX(7515)}; call(G.s_576, undefined, t117477, uint32_t(1)); }), listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t117475, NM(129), SITE(75929), t117476, uint32_t(2)); }); });
Value H7_57154 = ({ const Value t117478[] = {TX(7516)}; call(G.m_577, undefined, t117478, uint32_t(1)); });
(void)({ const Value t117479 = P15_57153; ({ const Value t117480[] = {H7_57154, listed({Value(42.0), Value(44.0), Value(46.0)})}; invoke(t117479, NM(116), SITE(75930), t117480, uint32_t(2)); }); });
(void)({ const Value t117481 = P15_57153; ({ const Value t117482[] = {H7_57154, Value((-9.6)), Value(8.8), listed({listed({Value(0.0), TX(70), Value(0.35)}), listed({Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(0.08)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.45)})})}; invoke(t117481, NM(127), SITE(75931), t117482, uint32_t(4)); }); });
(void)({ const Value t117483 = P15_57153; ({ const Value t117484[] = {H7_57154, Value(0.35), TX(70), Value(0.8)}; invoke(t117483, NM(117), SITE(75932), t117484, uint32_t(4)); }); });
(void)({ const Value t117485 = P15_57153; ({ const Value t117486[] = {({ const Value t117487[] = {TX(7517)}; call(G.s_576, undefined, t117487, uint32_t(1)); }), Value(0.35), TX(70), Value(0.7)}; invoke(t117485, NM(117), SITE(75933), t117486, uint32_t(4)); }); });
return undefined;
}
// bonnet 16935
Value w8476(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57189 = c[0]; 
Value d_57190 = ({ const Value t117786[] = {TX(7586)}; call(G.s_576, undefined, t117786, uint32_t(1)); });
(void)({ const Value t117787 = P15_57189; ({ const Value t117788[] = {d_57190}; invoke(t117787, NM(116), SITE(76034), t117788, uint32_t(1)); }); });
(void)({ const Value t117789 = P15_57189; ({ const Value t117790[] = {d_57190, Value((-30.0)), Value((-13.6)), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(0.55), TX(113), Value(0.06)}), listed({Value(1.0), TX(113), Value(0.5)})})}; invoke(t117789, NM(127), SITE(76035), t117790, uint32_t(4)); }); });
return undefined;
}
// bonnet 18054
Value w8510(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57487 = c[0]; 
Value d_57488 = ({ const Value t120069[] = {TX(8015)}; call(G.s_576, undefined, t120069, uint32_t(1)); });
(void)({ const Value t120070 = P15_57487; ({ const Value t120071[] = {d_57488}; invoke(t120070, NM(116), SITE(76839), t120071, uint32_t(1)); }); });
(void)({ const Value t120072 = P15_57487; ({ const Value t120073[] = {d_57488, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.05)}), listed({Value(1.0), TX(113), Value(0.4)})})}; invoke(t120072, NM(127), SITE(76840), t120073, uint32_t(4)); }); });
(void)({ const Value t120074 = P15_57487; ({ const Value t120075[] = {({ const Value t120076[] = {TX(8016)}; call(G.s_576, undefined, t120076, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120074, NM(117), SITE(76841), t120075, uint32_t(4)); }); });
(void)({ const Value t120077 = P15_57487; ({ const Value t120078[] = {({ const Value t120079[] = {TX(8017)}; call(G.s_576, undefined, t120079, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t120077, NM(117), SITE(76842), t120078, uint32_t(4)); }); });
(void)({ const Value t120080 = P15_57487; ({ const Value t120081[] = {({ const Value t120082[] = {TX(8018)}; call(G.s_576, undefined, t120082, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120080, NM(116), SITE(76843), t120081, uint32_t(3)); }); });
(void)({ const Value t120083 = P15_57487; ({ const Value t120084[] = {({ const Value t120085[] = {TX(8019)}; call(G.s_576, undefined, t120085, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t120083, NM(116), SITE(76844), t120084, uint32_t(3)); }); });
return undefined;
}
// draw 18375
Value w8519(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57575 = c[0]; 
Value R6_57576 = ({ const Value t120712[] = {TX(8130)}; call(G.m_577, undefined, t120712, uint32_t(1)); });
(void)({ const Value t120713 = P15_57575; ({ const Value t120714[] = {R6_57576, Value(3.4), listed({Value(32.0), Value(33.0), Value(35.0)}), Value(1.0)}; invoke(t120713, NM(117), SITE(77057), t120714, uint32_t(4)); }); });
(void)({ const Value t120715 = P15_57575; ({ const Value t120716[] = {R6_57576, Value(0.5), listed({Value(88.0), Value(92.0), Value(96.0)}), Value(0.45)}; invoke(t120715, NM(117), SITE(77058), t120716, uint32_t(4)); }); });
(void)({ const Value t120717 = P15_57575; ({ const Value t120718[] = {({ const Value t120719[] = {TX(8131)}; call(G.s_576, undefined, t120719, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t120717, NM(117), SITE(77059), t120718, uint32_t(4)); }); });
(void)({ const Value t120720 = P15_57575; ({ const Value t120721[] = {({ const Value t120722[] = {TX(8132)}; call(G.s_576, undefined, t120722, uint32_t(1)); }), Value(3.4), listed({Value(22.0), Value(24.0), Value(26.0)}), Value(1.0)}; invoke(t120720, NM(117), SITE(77060), t120721, uint32_t(4)); }); });
(void)({ const Value t120723 = P15_57575; ({ const Value t120724[] = {({ const Value t120725[] = {TX(8133)}; call(G.s_576, undefined, t120725, uint32_t(1)); }), Value(0.5), listed({Value(126.0), Value(132.0), Value(136.0)}), Value(0.6)}; invoke(t120723, NM(117), SITE(77061), t120724, uint32_t(4)); }); });
(void)({ const Value t120726 = P15_57575; ({ const Value t120727[] = {({ const Value t120728[] = {TX(8134)}; call(G.s_576, undefined, t120728, uint32_t(1)); }), TX(70)}; invoke(t120726, NM(116), SITE(77062), t120727, uint32_t(2)); }); });
(void)({ const Value t120729 = P15_57575; ({ const Value t120730[] = {({ const Value t120731[] = {TX(8135)}; call(G.s_576, undefined, t120731, uint32_t(1)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t120729, NM(128), SITE(77063), t120730, uint32_t(4)); }); });
(void)({ const Value t120732 = P15_57575; ({ const Value t120733[] = {({ const Value t120734[] = {TX(8136)}; call(G.s_576, undefined, t120734, uint32_t(1)); }), Value(0.35), TX(70), Value(0.8)}; invoke(t120732, NM(128), SITE(77064), t120733, uint32_t(4)); }); });
Value F6_57577 = ({ const Value t120735[] = {TX(8137)}; call(G.s_576, undefined, t120735, uint32_t(1)); });
(void)({ const Value t120736 = P15_57575; ({ const Value t120737[] = {F6_57577, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t120736, NM(116), SITE(77065), t120737, uint32_t(2)); }); });
(void)({ const Value t120738 = P15_57575; ({ const Value t120739[] = {F6_57577, Value((-15.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.35)}), listed({Value(0.4), TX(70), Value(0.25)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t120738, NM(127), SITE(77066), t120739, uint32_t(4)); }); });
(void)({ const Value t120740 = P15_57575; ({ const Value t120741[] = {F6_57577, Value(0.3), TX(70), Value(0.8)}; invoke(t120740, NM(117), SITE(77067), t120741, uint32_t(4)); }); });
(void)({ const Value t120742 = P15_57575; ({ const Value t120743[] = {({ const Value t120744[] = {TX(8138)}; call(G.s_576, undefined, t120744, uint32_t(1)); }), TX(70)}; invoke(t120742, NM(129), SITE(77068), t120743, uint32_t(2)); }); });
(void)({ const Value t120745 = P15_57575; ({ const Value t120746[] = {({ const Value t120747[] = {TX(8139)}; call(G.s_576, undefined, t120747, uint32_t(1)); }), Value(0.4), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.7)}; invoke(t120745, NM(128), SITE(77069), t120746, uint32_t(4)); }); });
(void)({ const Value t120748 = P15_57575; ({ const Value t120749[] = {({ const Value t120750[] = {TX(8140)}; call(G.s_576, undefined, t120750, uint32_t(1)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t120748, NM(129), SITE(77070), t120749, uint32_t(2)); }); });
(void)({ const Value t120751 = P15_57575; ({ const Value t120752[] = {({ const Value t120753[] = {TX(8140)}; call(G.s_576, undefined, t120753, uint32_t(1)); }), Value(0.25), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.7)}; invoke(t120751, NM(128), SITE(77071), t120752, uint32_t(4)); }); });
Value A3_57578 = ({ const Value t120754[] = {TX(8141)}; call(G.m_577, undefined, t120754, uint32_t(1)); });
(void)({ const Value t120755 = P15_57575; ({ const Value t120756[] = {A3_57578, listed({Value(42.0), Value(44.0), Value(47.0)})}; invoke(t120755, NM(116), SITE(77072), t120756, uint32_t(2)); }); });
(void)({ const Value t120757 = P15_57575; ({ const Value t120758[] = {A3_57578, Value((-8.0)), Value(7.6), listed({listed({Value(0.0), TX(70), Value(0.45)}), listed({Value(1.0), listed({Value(104.0), Value(108.0), Value(112.0)}), Value(0.4)})})}; invoke(t120757, NM(127), SITE(77073), t120758, uint32_t(4)); }); });
(void)({ const Value t120759 = P15_57575; ({ const Value t120760[] = {A3_57578, Value(0.35), TX(70), Value(0.8)}; invoke(t120759, NM(117), SITE(77074), t120760, uint32_t(4)); }); });
(void)({ const Value t120761 = P15_57575; ({ const Value t120762[] = {({ const Value t120763[] = {Value(0.0), Value(0.4), Value(4.0)}; call(G.ring_579, undefined, t120763, uint32_t(3)); }), TX(70)}; invoke(t120761, NM(116), SITE(77075), t120762, uint32_t(2)); }); });
(void)({ const Value t120764 = P15_57575; ({ const Value t120765[] = {({ const Value t120766[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ring_579, undefined, t120766, uint32_t(3)); }), listed({Value(214.0), Value(168.0), Value(44.0)})}; invoke(t120764, NM(116), SITE(77076), t120765, uint32_t(2)); }); });
(void)({ const Value t120767 = P15_57575; ({ const Value t120768[] = {({ const Value t120769[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring_579, undefined, t120769, uint32_t(3)); }), listed({Value(184.0), Value(30.0), Value(32.0)})}; invoke(t120767, NM(116), SITE(77077), t120768, uint32_t(2)); }); });
(void)({ const Value t120770 = P15_57575; ({ const Value t120771[] = {({ const Value t120772[] = {Value((-6.6)), Value((-9.0)), Value(1.7)}; call(G.ring_579, undefined, t120772, uint32_t(3)); }), Value(0.3), TX(70), Value(0.7)}; invoke(t120770, NM(117), SITE(77078), t120771, uint32_t(4)); }); });
(void)({ const Value t120773 = P15_57575; ({ const Value t120774[] = {({ const Value t120775[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring_579, undefined, t120775, uint32_t(3)); }), TX(70)}; invoke(t120773, NM(116), SITE(77079), t120774, uint32_t(2)); }); });
(void)({ const Value t120776 = P15_57575; ({ const Value t120777[] = {({ const Value t120778[] = {Value((-9.2)), Value((-6.0)), Value(1.1)}; call(G.ring_579, undefined, t120778, uint32_t(3)); }), Value(0.25), TX(152), Value(0.7)}; invoke(t120776, NM(117), SITE(77080), t120777, uint32_t(4)); }); });
(void)({ const Value t120779 = P15_57575; ({ const Value t120780[] = {({ const Value t120781[] = {Value(7.6), Value((-8.4)), Value(2.4)}; call(G.ring_579, undefined, t120781, uint32_t(3)); }), TX(70)}; invoke(t120779, NM(116), SITE(77081), t120780, uint32_t(2)); }); });
(void)({ const Value t120782 = P15_57575; ({ const Value t120783[] = {({ const Value t120784[] = {Value(7.6), Value((-8.4)), Value(2.3)}; call(G.ring_579, undefined, t120784, uint32_t(3)); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.8)}; invoke(t120782, NM(117), SITE(77082), t120783, uint32_t(4)); }); });
(void)({ const Value t120785 = P15_57575; ({ const Value t120786[] = {TX(8142), Value(1.1), listed({Value(196.0), Value(36.0), Value(38.0)}), Value(1.0)}; invoke(t120785, NM(117), SITE(77083), t120786, uint32_t(4)); }); });
(void)({ const Value t120787 = P15_57575; ({ const Value t120788[] = {({ const Value t120789[] = {Value(0.0), Value((-9.4)), Value(7.2), Value(1.3), Value(0.3)}; call(G.box3_580, undefined, t120789, uint32_t(5)); }), TX(70)}; invoke(t120787, NM(116), SITE(77084), t120788, uint32_t(2)); }); });
(void)({ const Value t120790 = P15_57575; ({ const Value t120791[] = {TX(8143), Value(0.25), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.9)}; invoke(t120790, NM(117), SITE(77085), t120791, uint32_t(4)); }); });
return undefined;
}
// cross 19688
Value w8548(const Call& c) { (void)c;     Value a2_57676 = c[0]; Value b_57677 = c[1]; 
return listed({Value(({ double t120957 = ({ Value t120955 = element(a2_57676, 1.0); (num(t120955) * num(element(b_57677, 2.0))); }); (t120957 - ({ Value t120956 = element(a2_57676, 2.0); (num(t120956) * num(element(b_57677, 1.0))); })); })), Value(({ double t120960 = ({ Value t120958 = element(a2_57676, 2.0); (num(t120958) * num(element(b_57677, 0.0))); }); (t120960 - ({ Value t120959 = element(a2_57676, 0.0); (num(t120959) * num(element(b_57677, 2.0))); })); })), Value(({ double t120963 = ({ Value t120961 = element(a2_57676, 0.0); (num(t120961) * num(element(b_57677, 1.0))); }); (t120963 - ({ Value t120962 = element(a2_57676, 1.0); (num(t120962) * num(element(b_57677, 0.0))); })); }))});
}
// archOf 23994
Value w8649(const Call& c) { Globals& G = *now_; (void)c;     Value i_57989 = c[0]; 
Value m3_57990 = ({ const Value t121587 = Value(toStr(({ const Value t121586 = ({ Value t121584; t121584 = ({ const Value t121585 = element(G.D_685, i_57989); if (t121585.none()) goto L121583; get(t121585, NM(143), SITE(77548)); }); L121583: t121584; }); truthy(t121586) ? t121586 : TX(2); }))); ({ const Value t121588[] = {regex(TX(8168), "")}; invoke(t121587, NM(309), SITE(77549), t121588, uint32_t(1)); }); });
return (truthy(m3_57990) ? made(SHAPE(1456), {Value((num(element(m3_57990, 1.0)) / 100.0)), Value((num(({ const Value t121589 = element(m3_57990, 2.0); truthy(t121589) ? t121589 : Value(0.0); })) / 100.0)), Value((num(({ const Value t121590 = element(m3_57990, 3.0); truthy(t121590) ? t121590 : Value(0.0); })) / 100.0))}) : null);
}
// function 25422
Value w8698(const Call& c) { (void)c;     const Value t121848 = listOf(c[0]); Value x_58104 = element(t121848, 0.0); Value y_58105 = element(t121848, 1.0); Value c2_58106 = element(t121848, 2.0); 
return listed({Value((-num(x_58104))), y_58105, c2_58106});
}
// under2 28256
Value w8846(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58770 = c[0]; Value w_58771 = c[1]; Value y02_58772 = c[2]; Value y12_58773 = c[3]; 
return ({ const Value t126537 = P15_58770; ({ const Value t126538[] = {({ const Value t126539[] = {Value(0.0), Value((num(add(y02_58772, y12_58773)) / 2.0)), w_58771, Value((num(y12_58773) - num(y02_58772))), Value(2.0)}; call(G.box5_806, undefined, t126539, uint32_t(5)); }), y02_58772, y12_58773, listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(0.5), TX(70), Value(0.85)}), listed({Value(1.0), TX(70), Value(1.0)})})}; invoke(t126537, NM(127), SITE(79266), t126538, uint32_t(4)); }); });
}
// pane3 28257
Value w8847(const Call& c) { (void)c;     Value P15_58774 = c[0]; Value frame5_58775 = c[1]; Value glass3_58776 = c[2]; Value y02_58777 = c[3]; Value y12_58778 = c[4]; 
(void)({ const Value t126540 = P15_58774; ({ const Value t126541[] = {frame5_58775, TX(70)}; invoke(t126540, NM(116), SITE(79267), t126541, uint32_t(2)); }); });
(void)({ const Value t126542 = P15_58774; ({ const Value t126543[] = {glass3_58776, y02_58777, y12_58778, listed({listed({Value(0.0), listed({Value(24.0), Value(31.0), Value(36.0)})}), listed({Value(0.55), listed({Value(36.0), Value(46.0), Value(53.0)})}), listed({Value(1.0), listed({Value(62.0), Value(77.0), Value(86.0)})})})}; invoke(t126542, NM(127), SITE(79268), t126543, uint32_t(4)); }); });
return undefined;
}
// bars3 28267
Value w8849(const Call& c) { (void)c;     Value P15_58784 = c[0]; Value y02_58785 = c[1]; Value y12_58786 = c[2]; Value n3_58787 = c[3]; Value x_58788 = c[4]; Value t126558 = c[5]; if (t126558.undef()) t126558 = TX(119); Value col_58789 = t126558; Value t126559 = c[6]; if (t126559.undef()) t126559 = Value(0.8); Value w_58790 = t126559; Value t126560 = c[7]; if (t126560.undef()) t126560 = Value(0.9); Value a2_58791 = t126560; 
{ double i_58792 = 0.0;
for (; less(Value(i_58792), n3_58787, 0); (i_58792 = (i_58792 + 1.0))) {
{
Value y_58793 = add(y02_58785, Value(({ double t126563 = ({ double t126562 = (num(y12_58786) - num(y02_58785)); (t126562 * i_58792); }); (t126563 / (num(n3_58787) - 1.0)); })));
(void)({ const Value t126564 = P15_58784; ({ const Value t126565[] = {glue({TX(89), Value((-num(x_58788))), TX(1), y_58793, TX(69), x_58788, TX(1), y_58793}), w_58790, col_58789, a2_58791}; invoke(t126564, NM(117), SITE(79272), t126565, uint32_t(4)); }); });
}
} }
return undefined;
}
// p 30444
Value f8950(double r4_59330, double o_59331, double c2_59326, double s2_59327) { 
return glue({Value(((r4_59330 * c2_59326) - (o_59331 * s2_59327))), TX(1), Value(((r4_59330 * s2_59327) + (o_59331 * c2_59326)))});
}
// front 30837
Value w8964(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59415 = c[0]; 
Value roof6_59416 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t130917 = P15_59415; ({ const Value t130918[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t130917, NM(150), SITE(80991), t130918, uint32_t(3)); }); });
(void)({ const Value t130919 = P15_59415; ({ const Value t130920[] = {TX(9888), TX(70)}; invoke(t130919, NM(116), SITE(80992), t130920, uint32_t(2)); }); });
Value G22_59417 = ({ const Value t130921[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull2_835, undefined, t130921, uint32_t(1)); });
(void)({ const Value t130922[] = {P15_59415, G22_59417, Value(54.0), Value(160.0), made(SHAPE(1416), {Value(0.4)})}; call(G.shell2_839, undefined, t130922, uint32_t(5)); });
Value c2_59418 = ({ const Value t130923[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull2_835, undefined, t130923, uint32_t(1)); });
(void)({ const Value t130924 = P15_59415; ({ const Value t130925[] = {c2_59418, roof6_59416}; invoke(t130924, NM(116), SITE(80993), t130925, uint32_t(2)); }); });
(void)({ const Value t130926 = P15_59415; ({ const Value t130927[] = {c2_59418, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(70), Value(0.8)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t130926, NM(127), SITE(80994), t130927, uint32_t(4)); }); });
(void)({ const Value t130928 = P15_59415; ({ const Value t130929[] = {c2_59418, Value(0.5), TX(70), Value(0.8)}; invoke(t130928, NM(117), SITE(80995), t130929, uint32_t(4)); }); });
(void)({ const Value t130930[] = {P15_59415, ({ const Value t130931[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull2_835, undefined, t130931, uint32_t(1)); }), ({ const Value t130932[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull2_835, undefined, t130932, uint32_t(1)); }), Value(107.0), Value(142.0)}; call(G.pane4_840, undefined, t130930, uint32_t(5)); });
(void)({ const Value t130933 = P15_59415; ({ const Value t130934[] = {TX(9889), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t130933, NM(117), SITE(80996), t130934, uint32_t(4)); }); });
(void)({ const Value t130935 = P15_59415; ({ const Value t130936[] = {TX(9890), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t130935, NM(117), SITE(80997), t130936, uint32_t(4)); }); });
(void)({ const Value t130937 = P15_59415; ({ const Value t130938[] = {({ const Value t130939[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_837, undefined, t130939, uint32_t(5)); }), TX(120)}; invoke(t130937, NM(116), SITE(80998), t130938, uint32_t(2)); }); });
(void)({ const Value t130940 = P15_59415; ({ const Value t130941[] = {({ const Value t130942[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_837, undefined, t130942, uint32_t(5)); }), Value(0.5), TX(123), Value(0.7)}; invoke(t130940, NM(117), SITE(80999), t130941, uint32_t(4)); }); });
(void)({ const Value t130943 = P15_59415; ({ const Value t130944[] = {TX(9891), Value(0.5), TX(116), Value(0.8)}; invoke(t130943, NM(117), SITE(81000), t130944, uint32_t(4)); }); });
Value w_59419 = TX(9892);
(void)({ const Value t130945 = P15_59415; ({ const Value t130946[] = {w_59419, TX(120)}; invoke(t130945, NM(129), SITE(81001), t130946, uint32_t(2)); }); });
(void)({ const Value t130947[] = {P15_59415, w_59419, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.22), TX(1971), Value(0.25)}), listed({Value(0.5), TX(113), Value(0.15)}), listed({Value(0.72), TX(113), Value(0.1)}), listed({Value(1.0), TX(1971), Value(0.6)})})}; call(G.side3_843, undefined, t130947, uint32_t(5)); });
(void)({ const Value t130948 = P15_59415; ({ const Value t130949[] = {w_59419, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.35), TX(1971), Value(0.1)}), listed({Value(0.6), TX(113), Value(0.0)}), listed({Value(1.0), TX(113), Value(0.6)})})}; invoke(t130948, NM(135), SITE(81002), t130949, uint32_t(4)); }); });
(void)({ const Value t130950 = P15_59415; ({ const Value t130951[] = {w_59419, Value(0.5), TX(123), Value(0.7)}; invoke(t130950, NM(128), SITE(81003), t130951, uint32_t(4)); }); });
Value b_59420 = ({ const Value t130952[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull2_835, undefined, t130952, uint32_t(1)); });
(void)({ const Value t130953 = P15_59415; ({ const Value t130954[] = {b_59420, TX(120)}; invoke(t130953, NM(116), SITE(81004), t130954, uint32_t(2)); }); });
(void)({ const Value t130955 = P15_59415; ({ const Value t130956[] = {b_59420, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.2), TX(281), Value(0.5)}), listed({Value(0.32), TX(113), Value(0.15)}), listed({Value(0.5), TX(113), Value(0.05)}), listed({Value(0.68), TX(113), Value(0.15)}), listed({Value(0.8), TX(281), Value(0.5)}), listed({Value(1.0), TX(1971), Value(0.75)})})}; invoke(t130955, NM(131), SITE(81005), t130956, uint32_t(4)); }); });
(void)({ const Value t130957 = P15_59415; ({ const Value t130958[] = {b_59420, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1971), Value(0.4)}), listed({Value(0.2), TX(281), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.45)})})}; invoke(t130957, NM(127), SITE(81006), t130958, uint32_t(4)); }); });
(void)({ const Value t130959 = P15_59415; ({ const Value t130960[] = {b_59420, Value(0.55), TX(123), Value(0.8)}; invoke(t130959, NM(117), SITE(81007), t130960, uint32_t(4)); }); });
for (Walk t130961(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t130961.next();) { const Value t130962 = listOf(t130961.now()); Value a2_59424 = element(t130962, 0.0); Value c1_59425 = element(t130962, 1.0); Value y_59426 = element(t130962, 2.0);
(void)({ const Value t130963 = P15_59415; ({ const Value t130964[] = {glue({TX(89), a2_59424, TX(9893), Value((num(a2_59424) - 1.0)), TX(9894), add(c1_59425, Value(1.0)), TX(8227), c1_59425, TX(1), y_59426}), Value(0.7), ((equal(a2_59424, Value(13.0)) || equal(a2_59424, Value(30.0))) ? TX(113) : TX(1971)), Value(0.6)}; invoke(t130963, NM(128), SITE(81008), t130964, uint32_t(4)); }); });
}
(void)({ const Value t130965 = P15_59415; ({ const Value t130966[] = {TX(9895), Value(0.5), TX(113), Value(0.5)}; invoke(t130965, NM(117), SITE(81009), t130966, uint32_t(4)); }); });
(void)({ const Value t130967 = P15_59415; ({ const Value t130968[] = {TX(9896), Value(0.4), TX(113), Value(0.5)}; invoke(t130967, NM(128), SITE(81010), t130968, uint32_t(4)); }); });
Value f3_59421 = TX(9897); Value i_59422 = TX(9898);
(void)({ const Value t130969 = P15_59415; ({ const Value t130970[] = {f3_59421, TX(116)}; invoke(t130969, NM(116), SITE(81011), t130970, uint32_t(2)); }); });
(void)({ const Value t130971 = P15_59415; ({ const Value t130972[] = {f3_59421, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(128), Value(0.8)}), listed({Value(0.5), TX(116), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t130971, NM(127), SITE(81012), t130972, uint32_t(4)); }); });
(void)({ const Value t130973 = P15_59415; ({ const Value t130974[] = {f3_59421, Value(0.4), TX(70), Value(0.7)}; invoke(t130973, NM(117), SITE(81013), t130974, uint32_t(4)); }); });
(void)({ const Value t130975 = P15_59415; ({ const Value t130976[] = {i_59422, TX(70)}; invoke(t130975, NM(116), SITE(81014), t130976, uint32_t(2)); }); });
for (Walk t130977(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t130977.next();) { const Value t130978 = listOf(t130977.now()); Value y_59427 = element(t130978, 0.0); Value x_59428 = element(t130978, 1.0);
{
(void)({ const Value t130979 = P15_59415; ({ const Value t130980[] = {glue({TX(89), Value((-num(x_59428))), TX(1), y_59427, TX(69), x_59428, TX(1), y_59427}), Value(1.0), TX(152), Value(1.0)}; invoke(t130979, NM(117), SITE(81015), t130980, uint32_t(4)); }); });
(void)({ const Value t130981 = P15_59415; ({ const Value t130982[] = {glue({TX(89), Value((-num(x_59428))), TX(1), Value((num(y_59427) - 0.5)), TX(69), x_59428, TX(1), Value((num(y_59427) - 0.5))}), Value(0.3), TX(70), Value(0.6)}; invoke(t130981, NM(117), SITE(81016), t130982, uint32_t(4)); }); });
}
}
(void)({ const Value t130983 = P15_59415; ({ const Value t130984[] = {TX(9899), Value(0.8), TX(152), Value(0.9)}; invoke(t130983, NM(128), SITE(81017), t130984, uint32_t(4)); }); });
(void)({ const Value t130985 = P15_59415; ({ const Value t130986[] = {TX(9900), TX(128)}; invoke(t130985, NM(129), SITE(81018), t130986, uint32_t(2)); }); });
(void)({ const Value t130987 = P15_59415; ({ const Value t130988[] = {TX(9901), Value(0.4), TX(70), Value(0.7)}; invoke(t130987, NM(128), SITE(81019), t130988, uint32_t(4)); }); });
(void)({ const Value t130989[] = {P15_59415, Value(49.6), Value(81.4), Value(7.4), TX(117)}; call(G.glassRound_845, undefined, t130989, uint32_t(5)); });
(void)({ const Value t130990 = P15_59415; ({ const Value t130991[] = {({ const Value t130992[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_838, undefined, t130992, uint32_t(3)); }), TX(70), Value(0.5)}; invoke(t130990, NM(129), SITE(81020), t130991, uint32_t(3)); }); });
(void)({ const Value t130993 = P15_59415; ({ const Value t130994[] = {({ const Value t130995[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_838, undefined, t130995, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t130993, NM(129), SITE(81021), t130994, uint32_t(2)); }); });
(void)({ const Value t130996 = P15_59415; ({ const Value t130997[] = {TX(143), ({ const Value t130998[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_838, undefined, t130998, uint32_t(3)); })}; invoke(t130996, NM(133), SITE(81022), t130997, uint32_t(2)); }); });
(void)({ const Value t130999 = P15_59415; ({ const Value t131000[] = {({ const Value t131001[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_838, undefined, t131001, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t130999, NM(128), SITE(81023), t131000, uint32_t(4)); }); });
(void)({ const Value t131002 = P15_59415; ({ const Value t131003[] = {TX(9902), TX(92), Value(0.5)}; invoke(t131002, NM(129), SITE(81024), t131003, uint32_t(3)); }); });
Value m3_59423 = TX(9903);
(void)({ const Value t131004 = P15_59415; ({ const Value t131005[] = {m3_59423, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t131004, NM(116), SITE(81025), t131005, uint32_t(2)); }); });
(void)({ const Value t131006 = P15_59415; ({ const Value t131007[] = {m3_59423, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t131006, NM(127), SITE(81026), t131007, uint32_t(4)); }); });
(void)({ const Value t131008 = P15_59415; ({ const Value t131009[] = {m3_59423, Value(0.45), TX(70), Value(0.7)}; invoke(t131008, NM(117), SITE(81027), t131009, uint32_t(4)); }); });
(void)({ const Value t131010 = P15_59415; ({ const Value t131011[] = {({ const Value t131012[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_838, undefined, t131012, uint32_t(3)); }), TX(128)}; invoke(t131010, NM(129), SITE(81028), t131011, uint32_t(2)); }); });
(void)({ const Value t131013 = P15_59415; ({ const Value t131014[] = {({ const Value t131015[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_838, undefined, t131015, uint32_t(3)); }), Value(0.25), TX(70), Value(0.7)}; invoke(t131013, NM(128), SITE(81029), t131014, uint32_t(4)); }); });
(void)({ const Value t131016 = P15_59415; ({ const Value t131017[] = {TX(9904), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t131016, NM(129), SITE(81030), t131017, uint32_t(2)); }); });
(void)({ const Value t131018 = P15_59415; ({ const Value t131019[] = {TX(9904), Value(0.4), TX(70), Value(0.7)}; invoke(t131018, NM(128), SITE(81031), t131019, uint32_t(4)); }); });
(void)({ const Value t131020 = P15_59415; ({ const Value t131021[] = {({ const Value t131022[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_837, undefined, t131022, uint32_t(5)); }), TX(70)}; invoke(t131020, NM(129), SITE(81032), t131021, uint32_t(2)); }); });
(void)({ const Value t131023 = P15_59415; ({ const Value t131024[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t131023, NM(136), SITE(81033), t131024, uint32_t(4)); }); });
return undefined;
}
// front 33423
Value w9057(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60123 = c[0]; 
(void)({ const Value t135337 = P15_60123; ({ const Value t135338[] = {({ const Value t135339[] = {Value((-58.0)), Value(15.0), Value(116.0), Value(16.0)}; call(G.box4_742, undefined, t135339, uint32_t(4)); }), TX(70)}; invoke(t135337, NM(116), SITE(82710), t135338, uint32_t(2)); }); });
(void)({ const Value t135340 = P15_60123; ({ const Value t135341[] = {Value(68.4), Value(31.0), Value(16.0)}; invoke(t135340, NM(150), SITE(82711), t135341, uint32_t(3)); }); });
(void)({ const Value t135342[] = {P15_60123, ({ const Value t135343[] = {G.E47f_893}; call(G.half_737, undefined, t135343, uint32_t(1)); }), Value(165.0), Value(17.0), Value(123.0), Value(78.0)}; call(G.paint_744, undefined, t135342, uint32_t(6)); });
(void)({ const Value t135344 = P15_60123; ({ const Value t135345[] = {({ const Value t135346[] = {TX(10761)}; call(G.half_737, undefined, t135346, uint32_t(1)); }), Value(117.0), Value(123.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)})})})}; invoke(t135344, NM(127), SITE(82712), t135345, uint32_t(4)); }); });
(void)({ const Value t135347[] = {P15_60123, ({ const Value t135348[] = {TX(10762)}; call(G.half_737, undefined, t135348, uint32_t(1)); }), ({ const Value t135349[] = {TX(10763)}; call(G.half_737, undefined, t135349, uint32_t(1)); }), Value(84.0), Value(117.0)}; call(G.pane2_746, undefined, t135347, uint32_t(5)); });
(void)({ const Value t135350 = P15_60123; ({ const Value t135351[] = {({ const Value t135352[] = {TX(10764)}; call(G.run2_740, undefined, t135352, uint32_t(1)); }), Value(0.8), TX(116), Value(0.85)}; invoke(t135350, NM(128), SITE(82713), t135351, uint32_t(4)); }); });
(void)({ const Value t135353 = P15_60123; ({ const Value t135354[] = {({ const Value t135355[] = {TX(10765)}; call(G.run2_740, undefined, t135355, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t135353, NM(117), SITE(82714), t135354, uint32_t(4)); }); });
(void)({ const Value t135356 = P15_60123; ({ const Value t135357[] = {({ const Value t135358[] = {TX(10766)}; call(G.run2_740, undefined, t135358, uint32_t(1)); }), Value(0.9), TX(70), Value(0.9)}; invoke(t135356, NM(117), SITE(82715), t135357, uint32_t(4)); }); });
(void)({ const Value t135359 = P15_60123; ({ const Value t135360[] = {({ const Value t135361[] = {TX(10767)}; call(G.half_737, undefined, t135361, uint32_t(1)); }), Value(56.0), Value(83.0), listed({listed({Value(0.0), TX(113), Value(0.42)}), listed({Value(0.5), TX(113), Value(0.24)}), listed({Value(1.0), TX(281), Value(0.08)})})}; invoke(t135359, NM(127), SITE(82716), t135360, uint32_t(4)); }); });
(void)({ const Value t135362 = P15_60123; ({ const Value t135363[] = {({ const Value t135364[] = {TX(10768)}; call(G.run2_740, undefined, t135364, uint32_t(1)); }), Value(0.45), TX(123), Value(0.7)}; invoke(t135362, NM(128), SITE(82717), t135363, uint32_t(4)); }); });
(void)({ const Value t135365 = P15_60123; ({ const Value t135366[] = {({ const Value t135367[] = {TX(10769)}; call(G.shut_739, undefined, t135367, uint32_t(1)); }), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(113), Value(0.02)}), listed({Value(1.0), TX(113), Value(0.34)})})}; invoke(t135365, NM(135), SITE(82718), t135366, uint32_t(4)); }); });
if (truthy(({ const Value t135368[] = {P15_60123}; call(G.LIT2_752, undefined, t135368, uint32_t(1)); }))) {
{
(void)({ const Value t135369 = P15_60123; ({ const Value t135370[] = {({ const Value t135371[] = {Value(39.6), Value(60.0), Value(23.4), Value(21.0), Value(2.0)}; call(G.box4_742, undefined, t135371, uint32_t(5)); }), TX(70)}; invoke(t135369, NM(129), SITE(82719), t135370, uint32_t(2)); }); });
(void)({ const Value t135372 = P15_60123; ({ const Value t135373[] = {({ const Value t135374[] = {Value(39.6), Value(79.0), Value(23.4), Value(3.0), Value(1.0)}; call(G.box4_742, undefined, t135374, uint32_t(5)); }), TX(120)}; invoke(t135372, NM(129), SITE(82720), t135373, uint32_t(2)); }); });
(void)({ const Value t135375 = P15_60123; ({ const Value t135376[] = {TX(117), ({ const Value t135377[] = {Value(51.3), Value(69.8), Value(8.9)}; call(G.ov4_741, undefined, t135377, uint32_t(3)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t135375, NM(133), SITE(82721), t135376, uint32_t(3)); }); });
(void)({ const Value t135378 = P15_60123; ({ const Value t135379[] = {({ const Value t135380[] = {Value(51.3), Value(69.8), Value(9.4)}; call(G.ov4_741, undefined, t135380, uint32_t(3)); }), Value(0.9), TX(116), Value(0.9)}; invoke(t135378, NM(128), SITE(82722), t135379, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t135381 = P15_60123; ({ const Value t135382[] = {({ const Value t135383[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box4_742, undefined, t135383, uint32_t(5)); }), Value(57.0), Value(67.0), listed({listed({Value(0.0), TX(113), Value(0.16)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t135381, NM(135), SITE(82723), t135382, uint32_t(4)); }); });
(void)({ const Value t135384 = P15_60123; ({ const Value t135385[] = {({ const Value t135386[] = {Value(40.0), Value(57.0), Value(23.0), Value(10.0), Value(1.0)}; call(G.box4_742, undefined, t135386, uint32_t(5)); }), Value(0.5), TX(123), Value(0.75)}; invoke(t135384, NM(128), SITE(82724), t135385, uint32_t(4)); }); });
}
}
(void)({ const Value t135387 = P15_60123; ({ const Value t135388[] = {({ const Value t135389[] = {Value(73.0), Value(65.0), Value(4.2), Value(9.0)}; call(G.ov4_741, undefined, t135389, uint32_t(4)); }), TX(70), Value(0.9)}; invoke(t135387, NM(129), SITE(82725), t135388, uint32_t(3)); }); });
(void)({ const Value t135390 = P15_60123; ({ const Value t135391[] = {TX(143), TX(10770), listed({Value(196.0), Value(104.0), Value(36.0)})}; invoke(t135390, NM(133), SITE(82726), t135391, uint32_t(3)); }); });
(void)({ const Value t135392 = P15_60123; ({ const Value t135393[] = {TX(7016), TX(10771), listed({Value(186.0), Value(192.0), Value(194.0)})}; invoke(t135392, NM(133), SITE(82727), t135393, uint32_t(3)); }); });
(void)({ const Value t135394 = P15_60123; ({ const Value t135395[] = {TX(10772), Value(0.4), TX(92), Value(0.25)}; invoke(t135394, NM(128), SITE(82728), t135395, uint32_t(4)); }); });
(void)({ const Value t135396 = P15_60123; ({ const Value t135397[] = {({ const Value t135398[] = {TX(10773)}; call(G.half_737, undefined, t135398, uint32_t(1)); }), Value(33.0), Value(50.0), listed({listed({Value(0.0), listed({Value(74.0), Value(80.0), Value(84.0)})}), listed({Value(0.32), listed({Value(122.0), Value(129.0), Value(133.0)})}), listed({Value(0.5), listed({Value(84.0), Value(90.0), Value(94.0)})}), listed({Value(0.62), TX(116)}), listed({Value(1.0), listed({Value(226.0), Value(231.0), Value(234.0)})})})}; invoke(t135396, NM(127), SITE(82729), t135397, uint32_t(4)); }); });
(void)({ const Value t135399 = P15_60123; ({ const Value t135400[] = {({ const Value t135401[] = {TX(10774)}; call(G.half_737, undefined, t135401, uint32_t(1)); }), Value(49.0), Value(57.0), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(0.6), listed({Value(40.0), Value(43.0), Value(46.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t135399, NM(127), SITE(82730), t135400, uint32_t(4)); }); });
(void)({ const Value t135402 = P15_60123; ({ const Value t135403[] = {({ const Value t135404[] = {Value(33.0), Value(35.6), Value(31.0), Value(11.4), Value(1.4)}; call(G.box4_742, undefined, t135404, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(19.0)})}; invoke(t135402, NM(129), SITE(82731), t135403, uint32_t(2)); }); });
for (Walk t135405(listed({Value(37.6), Value(39.6), Value(41.6), Value(43.6), Value(45.4)})); t135405.next();) { Value y_60124 = t135405.now();
(void)({ const Value t135406 = P15_60123; ({ const Value t135407[] = {glue({TX(10775), y_60124, TX(8340)}), Value(0.4), listed({Value(62.0), Value(67.0), Value(70.0)}), Value(0.9)}; invoke(t135406, NM(128), SITE(82732), t135407, uint32_t(4)); }); });
}
(void)({ const Value t135408 = P15_60123; ({ const Value t135409[] = {({ const Value t135410[] = {Value(56.0), Value(41.2), Value(5.5)}; call(G.ov4_741, undefined, t135410, uint32_t(3)); }), TX(70)}; invoke(t135408, NM(129), SITE(82733), t135409, uint32_t(2)); }); });
(void)({ const Value t135411 = P15_60123; ({ const Value t135412[] = {({ const Value t135413[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135413, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t135411, NM(129), SITE(82734), t135412, uint32_t(2)); }); });
(void)({ const Value t135414 = P15_60123; ({ const Value t135415[] = {({ const Value t135416[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135416, uint32_t(3)); }), Value(36.0), Value(46.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t135414, NM(135), SITE(82735), t135415, uint32_t(4)); }); });
(void)({ const Value t135417 = P15_60123; ({ const Value t135418[] = {({ const Value t135419[] = {Value(56.0), Value(41.2), Value(4.8)}; call(G.ov4_741, undefined, t135419, uint32_t(3)); }), Value(0.4), TX(116), Value(0.8)}; invoke(t135417, NM(128), SITE(82736), t135418, uint32_t(4)); }); });
(void)({ const Value t135420 = P15_60123; ({ const Value t135421[] = {Value(0.0), Value(41.6), Value(52.0), Value(11.4)}; invoke(t135420, NM(136), SITE(82737), t135421, uint32_t(4)); }); });
(void)({ const Value t135422 = P15_60123; ({ const Value t135423[] = {({ const Value t135424[] = {TX(10776)}; call(G.half_737, undefined, t135424, uint32_t(1)); }), Value(18.0), Value(33.0), listed({listed({Value(0.0), TX(70)}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(46.0)})})})}; invoke(t135422, NM(127), SITE(82738), t135423, uint32_t(4)); }); });
(void)({ const Value t135425 = P15_60123; ({ const Value t135426[] = {({ const Value t135427[] = {TX(10777)}; call(G.arch_738, undefined, t135427, uint32_t(1)); }), Value(0.45), TX(70), Value(0.7)}; invoke(t135425, NM(117), SITE(82739), t135426, uint32_t(4)); }); });
(void)({ const Value t135428 = P15_60123; ({ const Value t135429[] = {({ const Value t135430[] = {TX(10778)}; call(G.run2_740, undefined, t135430, uint32_t(1)); }), Value(0.55), TX(123), Value(0.7)}; invoke(t135428, NM(128), SITE(82740), t135429, uint32_t(4)); }); });
return undefined;
}
// rod2 34445
Value w9100(const Call& c) { (void)c;     Value P15_60340 = c[0]; Value x_60341 = c[1]; Value y_60342 = c[2]; Value u_60343 = c[3]; Value v_60344 = c[4]; Value w_60345 = c[5]; 
(void)({ const Value t137398 = P15_60340; ({ const Value t137399[] = {glue({TX(89), x_60341, TX(1), y_60342, TX(69), u_60343, TX(1), v_60344}), add(w_60345, Value(0.5)), TX(70), Value(0.5)}; invoke(t137398, NM(128), SITE(83409), t137399, uint32_t(4)); }); });
(void)({ const Value t137400 = P15_60340; ({ const Value t137401[] = {glue({TX(89), x_60341, TX(1), y_60342, TX(69), u_60343, TX(1), v_60344}), w_60345, listed({Value(138.0), Value(146.0), Value(151.0)}), Value(1.0)}; invoke(t137400, NM(128), SITE(83410), t137401, uint32_t(4)); }); });
(void)({ const Value t137402 = P15_60340; ({ const Value t137403[] = {glue({TX(89), x_60341, TX(1), add(y_60342, Value((num(w_60345) * 0.22))), TX(69), u_60343, TX(1), add(v_60344, Value((num(w_60345) * 0.22)))}), Value((num(w_60345) * 0.35)), listed({Value(232.0), Value(236.0), Value(238.0)}), Value(0.9)}; invoke(t137402, NM(128), SITE(83411), t137403, uint32_t(4)); }); });
return undefined;
}
// rear 34462
Value w9105(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60350 = c[0]; 
Value T6_60351 = ({ const Value t137419[] = {P15_60350}; call(G.top_909, undefined, t137419, uint32_t(1)); });
(void)({ const Value t137420 = P15_60350; ({ const Value t137421[] = {({ const Value t137422[] = {TX(11118)}; call(G.half_737, undefined, t137422, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t137420, NM(116), SITE(83424), t137421, uint32_t(2)); }); });
(void)({ const Value t137423 = P15_60350; ({ const Value t137424[] = {Value(80.2), Value(36.0), Value(33.7)}; invoke(t137423, NM(150), SITE(83425), t137424, uint32_t(3)); }); });
for (Walk t137425(listed({Value(1.0), Value((-1.0))})); t137425.next();) { Value s2_60357 = t137425.now();
{
Value d_60358 = ({ const Value t137426[] = {glue({Value((num(s2_60357) * 13.0)), TX(11119), Value((num(s2_60357) * 26.0)), TX(11120), Value((num(s2_60357) * 58.0)), TX(11121), Value((num(s2_60357) * 60.0)), TX(11122), Value((num(s2_60357) * 56.0)), TX(11123)})}; call(G.shut_739, undefined, t137426, uint32_t(1)); });
(void)({ const Value t137427 = P15_60350; ({ const Value t137428[] = {d_60358, Value(16.0), Value(60.0), listed({listed({Value(0.0), listed({Value(10.0), Value(11.0), Value(12.0)})}), listed({Value(0.55), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(16.0), Value(18.0), Value(20.0)})})})}; invoke(t137427, NM(127), SITE(83426), t137428, uint32_t(4)); }); });
}
}
(void)({ const Value t137429 = P15_60350; ({ const Value t137430[] = {TX(11124), Value(5.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(1.0)}; invoke(t137429, NM(128), SITE(83427), t137430, uint32_t(4)); }); });
(void)({ const Value t137431 = P15_60350; ({ const Value t137432[] = {TX(11125), Value(1.2), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.6)}; invoke(t137431, NM(128), SITE(83428), t137432, uint32_t(4)); }); });
(void)({ const Value t137433 = P15_60350; ({ const Value t137434[] = {TX(11126), Value(2.4), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t137433, NM(128), SITE(83429), t137434, uint32_t(4)); }); });
(void)({ const Value t137435 = P15_60350; ({ const Value t137436[] = {TX(11127), Value(1.6), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(1.0)}; invoke(t137435, NM(128), SITE(83430), t137436, uint32_t(4)); }); });
(void)({ const Value t137437 = P15_60350; ({ const Value t137438[] = {TX(11128), Value(1.2), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.9)}; invoke(t137437, NM(128), SITE(83431), t137438, uint32_t(4)); }); });
Value G22_60352 = ({ const Value t137439[] = {TX(11129)}; call(G.half_737, undefined, t137439, uint32_t(1)); });
(void)({ const Value t137440 = P15_60350; ({ const Value t137441[] = {G22_60352, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t137440, NM(116), SITE(83432), t137441, uint32_t(2)); }); });
(void)({ const Value t137442 = P15_60350; ({ const Value t137443[] = {G22_60352, Value(13.0), Value(51.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.7), TX(70), Value(0.12)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137442, NM(127), SITE(83433), t137443, uint32_t(4)); }); });
(void)({ const Value t137444 = P15_60350; ({ const Value t137445[] = {G22_60352, Value(0.5), TX(70), Value(0.8)}; invoke(t137444, NM(117), SITE(83434), t137445, uint32_t(4)); }); });
(void)({ const Value t137446 = P15_60350; ({ const Value t137447[] = {({ const Value t137448[] = {Value((-3.0)), Value(48.0), Value(6.0), Value(12.0)}; call(G.box4_742, undefined, t137448, uint32_t(4)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t137446, NM(116), SITE(83435), t137447, uint32_t(2)); }); });
(void)({ const Value t137449 = P15_60350; ({ const Value t137450[] = {({ const Value t137451[] = {Value((-3.0)), Value(48.0), Value(6.0), Value(12.0)}; call(G.box4_742, undefined, t137451, uint32_t(4)); }), Value((-3.0)), Value(3.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.4), TX(92), Value(0.3)}), listed({Value(1.0), TX(70), Value(0.5)})})}; invoke(t137449, NM(131), SITE(83436), t137450, uint32_t(4)); }); });
Value Q6_60353 = ({ const Value t137452[] = {Value((-10.4)), Value(58.4), Value(20.8), Value(4.8), Value(2.3)}; call(G.box4_742, undefined, t137452, uint32_t(5)); });
(void)({ const Value t137453 = P15_60350; ({ const Value t137454[] = {Q6_60353, listed({Value(44.0), Value(48.0), Value(51.0)})}; invoke(t137453, NM(116), SITE(83437), t137454, uint32_t(2)); }); });
(void)({ const Value t137455 = P15_60350; ({ const Value t137456[] = {Q6_60353, Value(58.0), Value(63.2), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.5)})})}; invoke(t137455, NM(127), SITE(83438), t137456, uint32_t(4)); }); });
(void)({ const Value t137457 = P15_60350; ({ const Value t137458[] = {({ const Value t137459[] = {Value(0.0), Value(45.0), Value(4.4)}; call(G.ov4_741, undefined, t137459, uint32_t(3)); }), TX(70)}; invoke(t137457, NM(116), SITE(83439), t137458, uint32_t(2)); }); });
(void)({ const Value t137460 = P15_60350; ({ const Value t137461[] = {TX(1798), ({ const Value t137462[] = {Value(0.0), Value(45.0), Value(3.6)}; call(G.ov4_741, undefined, t137462, uint32_t(3)); }), listed({Value(224.0), Value(58.0), Value(48.0)})}; invoke(t137460, NM(133), SITE(83440), t137461, uint32_t(3)); }); });
(void)({ const Value t137463 = P15_60350; ({ const Value t137464[] = {({ const Value t137465[] = {Value(0.0), Value(45.0), Value(3.6)}; call(G.ov4_741, undefined, t137465, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(20.0), Value(20.0)}), Value(0.8)}; invoke(t137463, NM(117), SITE(83441), t137464, uint32_t(4)); }); });
Value C7_60354 = ({ const Value t137466[] = {TX(11130)}; call(G.shut_739, undefined, t137466, uint32_t(1)); });
(void)({ const Value t137467 = P15_60350; ({ const Value t137468[] = {C7_60354, TX(120)}; invoke(t137467, NM(129), SITE(83442), t137468, uint32_t(2)); }); });
(void)({ const Value t137469 = P15_60350; ({ const Value t137470[] = {C7_60354, Value(28.0), Value(66.0), listed({listed({Value(0.0), TX(1971), Value(0.75)}), listed({Value(0.5), TX(281), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.02)})})}; invoke(t137469, NM(135), SITE(83443), t137470, uint32_t(4)); }); });
(void)({ const Value t137471 = P15_60350; ({ const Value t137472[] = {({ const Value t137473[] = {TX(11131)}; call(G.run2_740, undefined, t137473, uint32_t(1)); }), Value(0.5), TX(70), Value(0.8)}; invoke(t137471, NM(128), SITE(83444), t137472, uint32_t(4)); }); });
(void)({ const Value t137474 = P15_60350; ({ const Value t137475[] = {({ const Value t137476[] = {Value(70.0), Value(56.6), Value(19.8), Value(7.8), Value(1.8)}; call(G.box4_742, undefined, t137476, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t137474, NM(129), SITE(83445), t137475, uint32_t(2)); }); });
(void)({ const Value t137477 = P15_60350; ({ const Value t137478[] = {TX(143), ({ const Value t137479[] = {Value(80.6), Value(57.2), Value(8.6), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137479, uint32_t(5)); }), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t137477, NM(133), SITE(83446), t137478, uint32_t(3)); }); });
(void)({ const Value t137480 = P15_60350; ({ const Value t137481[] = {TX(60), ({ const Value t137482[] = {Value(70.6), Value(57.2), Value(10.0), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137482, uint32_t(5)); }), listed({Value(186.0), Value(28.0), Value(30.0)})}; invoke(t137480, NM(133), SITE(83447), t137481, uint32_t(3)); }); });
(void)({ const Value t137483 = P15_60350; ({ const Value t137484[] = {TX(11132), Value(0.3), TX(70), Value(0.6)}; invoke(t137483, NM(128), SITE(83448), t137484, uint32_t(4)); }); });
(void)({ const Value t137485 = P15_60350; ({ const Value t137486[] = {({ const Value t137487[] = {Value(70.6), Value(57.2), Value(18.6), Value(6.6), Value(1.4)}; call(G.box4_742, undefined, t137487, uint32_t(5)); }), Value(57.0), Value(64.0), listed({listed({Value(0.0), TX(70), Value(0.2)}), listed({Value(0.6), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t137485, NM(135), SITE(83449), t137486, uint32_t(4)); }); });
Value D11_60355 = ({ const Value t137488[] = {TX(11133)}; call(G.half_737, undefined, t137488, uint32_t(1)); });
(void)({ const Value t137489 = P15_60350; ({ const Value t137490[] = {D11_60355, T6_60351}; invoke(t137489, NM(116), SITE(83450), t137490, uint32_t(2)); }); });
(void)({ const Value t137491 = P15_60350; ({ const Value t137492[] = {D11_60355, Value(65.0), Value(102.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.12), TX(70), Value(0.16)}), listed({Value(0.34), TX(70), Value(0.02)}), listed({Value(0.4), TX(92), Value(0.12)}), listed({Value(0.46), TX(70), Value(0.1)}), listed({Value(0.7), TX(70), Value(0.03)}), listed({Value(1.0), TX(92), Value(0.32)})})}; invoke(t137491, NM(127), SITE(83451), t137492, uint32_t(4)); }); });
(void)({ const Value t137493 = P15_60350; ({ const Value t137494[] = {({ const Value t137495[] = {TX(11134)}; call(G.half_737, undefined, t137495, uint32_t(1)); }), Value((-52.0)), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.3)}), listed({Value(0.2), TX(70), Value(0.1)}), listed({Value(0.4), TX(92), Value(0.06)}), listed({Value(0.6), TX(92), Value(0.06)}), listed({Value(0.8), TX(70), Value(0.1)}), listed({Value(1.0), TX(70), Value(0.3)})})}; invoke(t137493, NM(131), SITE(83452), t137494, uint32_t(4)); }); });
Value N8_60356 = ({ const Value t137496[] = {TX(11135)}; call(G.half_737, undefined, t137496, uint32_t(1)); });
(void)({ const Value t137497 = P15_60350; ({ const Value t137498[] = {N8_60356, TX(120)}; invoke(t137497, NM(116), SITE(83453), t137498, uint32_t(2)); }); });
(void)({ const Value t137499 = P15_60350; ({ const Value t137500[] = {N8_60356, Value(65.0), Value(67.4), listed({listed({Value(0.0), TX(1971), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.3)})})}; invoke(t137499, NM(127), SITE(83454), t137500, uint32_t(4)); }); });
(void)({ const Value t137501 = P15_60350; ({ const Value t137502[] = {TX(11136), Value(0.3), TX(70), Value(0.4)}; invoke(t137501, NM(117), SITE(83455), t137502, uint32_t(4)); }); });
if (!truthy(get(get(P15_60350, NM(171), SITE(83456)), NM(1185), SITE(83457)))) {
{
(void)({ const Value t137503 = P15_60350; ({ const Value t137504[] = {TX(11137), T6_60351}; invoke(t137503, NM(129), SITE(83458), t137504, uint32_t(2)); }); });
(void)({ const Value t137505 = P15_60350; ({ const Value t137506[] = {TX(11137), Value(60.0), Value(106.0), listed({listed({Value(0.0), TX(70), Value(0.4)}), listed({Value(1.0), TX(92), Value(0.1)})})}; invoke(t137505, NM(135), SITE(83459), t137506, uint32_t(4)); }); });
(void)({ const Value t137507 = P15_60350; ({ const Value t137508[] = {TX(11138), Value(1.1), listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t137507, NM(128), SITE(83460), t137508, uint32_t(3)); }); });
Value W9_60359 = TX(11139);
(void)({ const Value t137509 = P15_60350; ({ const Value t137510[] = {W9_60359, TX(120)}; invoke(t137509, NM(116), SITE(83461), t137510, uint32_t(2)); }); });
(void)({ const Value t137511 = P15_60350; ({ const Value t137512[] = {W9_60359, Value(88.0), Value(99.6), listed({listed({Value(0.0), TX(1971), Value(0.8)}), listed({Value(0.6), TX(281), Value(0.5)}), listed({Value(0.86), TX(281), Value(0.1)}), listed({Value(0.94), TX(113), Value(0.4)}), listed({Value(1.0), TX(113), Value(0.7)})})}; invoke(t137511, NM(127), SITE(83462), t137512, uint32_t(4)); }); });
(void)({ const Value t137513 = P15_60350; ({ const Value t137514[] = {W9_60359, Value(0.4), TX(123), Value(0.7)}; invoke(t137513, NM(117), SITE(83463), t137514, uint32_t(4)); }); });
}
}
return undefined;
}
// gap 35065
Value w9124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_60523 = c[0]; Value L5_60524 = c[1]; Value X_60525 = c[2]; Value t138481 = c[3]; if (t138481.undef()) t138481 = Value(object()); const Value t138482 = t138481; needObject(t138482); Value t138483 = get(t138482, NM(2880), SITE(83809)); if (t138483.undef()) t138483 = Value(0.8); Value f0_60526 = t138483; Value t138484 = get(t138482, NM(2881), SITE(83810)); if (t138484.undef()) t138484 = Value(0.74); Value f1_60527 = t138484; Value t138485 = get(t138482, NM(549), SITE(83811)); if (t138485.undef()) t138485 = Value(10.0); Value e_60528 = t138485; Value t138486 = get(t138482, NM(61), SITE(83812)); if (t138486.undef()) t138486 = Value(14.0); Value r4_60529 = t138486; Value t138487 = get(t138482, NM(1965), SITE(83813)); if (t138487.undef()) t138487 = Value(4.0); Value bow4_60530 = t138487; Value t138488 = get(t138482, NM(8), SITE(83814)); if (t138488.undef()) t138488 = Value(0.0); Value y_60531 = t138488; Value t138489 = get(t138482, NM(4), SITE(83815)); if (t138489.undef()) t138489 = Value(0.7); Value w_60532 = t138489; Value t138490 = get(t138482, NM(60), SITE(83816)); if (t138490.undef()) t138490 = Value(0.85); Value a2_60533 = t138490; 
double y12_60534 = (num(L5_60524) - num(e_60528)); double x02_60535 = (num(({ const Value t138491[] = {add(y_60531, Value(2.0))}; call(X_60525, undefined, t138491, uint32_t(1)); })) * num(f0_60526)); double x12_60536 = (num(({ const Value t138492[] = {Value((y12_60534 - num(r4_60529)))}; call(X_60525, undefined, t138492, uint32_t(1)); })) * num(f1_60527));
(void)({ const Value t138493 = P15_60523; ({ const Value t138494[] = {glue({TX(89), ({ const Value t138495[] = {Value(x02_60535)}; call(G.N3_922, undefined, t138495, uint32_t(1)); }), TX(1), y_60531, TX(124), ({ const Value t138496[] = {Value(x02_60535)}; call(G.N3_922, undefined, t138496, uint32_t(1)); }), TX(1), ({ const Value t138497[] = {add(y_60531, Value(((y12_60534 - num(y_60531)) * 0.4)))}; call(G.N3_922, undefined, t138497, uint32_t(1)); }), TX(67), ({ const Value t138498[] = {Value((x12_60536 * 1.01))}; call(G.N3_922, undefined, t138498, uint32_t(1)); }), TX(1), ({ const Value t138499[] = {Value((y12_60534 - (num(r4_60529) * 2.4)))}; call(G.N3_922, undefined, t138499, uint32_t(1)); }), TX(67), ({ const Value t138500[] = {Value(x12_60536)}; call(G.N3_922, undefined, t138500, uint32_t(1)); }), TX(1), ({ const Value t138501[] = {Value((y12_60534 - num(r4_60529)))}; call(G.N3_922, undefined, t138501, uint32_t(1)); }), TX(90), ({ const Value t138502[] = {Value((x12_60536 * 0.985))}; call(G.N3_922, undefined, t138502, uint32_t(1)); }), TX(1), ({ const Value t138503[] = {Value((y12_60534 - 1.0))}; call(G.N3_922, undefined, t138503, uint32_t(1)); }), TX(67), ({ const Value t138504[] = {Value((x12_60536 - num(r4_60529)))}; call(G.N3_922, undefined, t138504, uint32_t(1)); }), TX(1), ({ const Value t138505[] = {Value(y12_60534)}; call(G.N3_922, undefined, t138505, uint32_t(1)); }), TX(90), ({ const Value t138506[] = {Value((x12_60536 * 0.4))}; call(G.N3_922, undefined, t138506, uint32_t(1)); }), TX(1), ({ const Value t138507[] = {add(Value(y12_60534), bow4_60530)}; call(G.N3_922, undefined, t138507, uint32_t(1)); }), TX(160), ({ const Value t138508[] = {add(Value(y12_60534), bow4_60530)}; call(G.N3_922, undefined, t138508, uint32_t(1)); })}), w_60532, TX(70), a2_60533}; invoke(t138493, NM(128), SITE(83817), t138494, uint32_t(4)); }); });
if (truthy(get(get(P15_60523, NM(171), SITE(83818)), NM(655), SITE(83819)))) {
{
double b_60537 = (num(w_60532) * 0.75);
(void)({ const Value t138509 = P15_60523; ({ const Value t138510[] = {glue({TX(89), ({ const Value t138511[] = {Value((x02_60535 - b_60537))}; call(G.N3_922, undefined, t138511, uint32_t(1)); }), TX(1), y_60531, TX(124), ({ const Value t138512[] = {Value((x02_60535 - b_60537))}; call(G.N3_922, undefined, t138512, uint32_t(1)); }), TX(1), ({ const Value t138513[] = {add(y_60531, Value(((y12_60534 - num(y_60531)) * 0.4)))}; call(G.N3_922, undefined, t138513, uint32_t(1)); }), TX(67), ({ const Value t138514[] = {Value(((x12_60536 * 1.01) - b_60537))}; call(G.N3_922, undefined, t138514, uint32_t(1)); }), TX(1), ({ const Value t138515[] = {Value((y12_60534 - (num(r4_60529) * 2.4)))}; call(G.N3_922, undefined, t138515, uint32_t(1)); }), TX(67), ({ const Value t138516[] = {Value((x12_60536 - b_60537))}; call(G.N3_922, undefined, t138516, uint32_t(1)); }), TX(1), ({ const Value t138517[] = {Value((y12_60534 - num(r4_60529)))}; call(G.N3_922, undefined, t138517, uint32_t(1)); }), TX(90), ({ const Value t138518[] = {Value(((x12_60536 * 0.985) - b_60537))}; call(G.N3_922, undefined, t138518, uint32_t(1)); }), TX(1), ({ const Value t138519[] = {Value(((y12_60534 - 1.0) - b_60537))}; call(G.N3_922, undefined, t138519, uint32_t(1)); }), TX(67), ({ const Value t138520[] = {Value((x12_60536 - num(r4_60529)))}; call(G.N3_922, undefined, t138520, uint32_t(1)); }), TX(1), ({ const Value t138521[] = {Value((y12_60534 - b_60537))}; call(G.N3_922, undefined, t138521, uint32_t(1)); }), TX(90), ({ const Value t138522[] = {Value((x12_60536 * 0.4))}; call(G.N3_922, undefined, t138522, uint32_t(1)); }), TX(1), ({ const Value t138523[] = {Value((num(add(Value(y12_60534), bow4_60530)) - b_60537))}; call(G.N3_922, undefined, t138523, uint32_t(1)); }), TX(160), ({ const Value t138524[] = {Value((num(add(Value(y12_60534), bow4_60530)) - b_60537))}; call(G.N3_922, undefined, t138524, uint32_t(1)); })}), Value(0.3), TX(92), Value((truthy(({ const Value t138525[] = {P15_60523}; call(G.pale_927, undefined, t138525, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t138509, NM(128), SITE(83820), t138510, uint32_t(4)); }); });
}
}
return listed({Value(x12_60536), Value(y12_60534)});
}
// second2 35603
Value w9202(const Call& c) { (void)c;     Value p_60949 = c[0]; Value flat12_60950 = c[1]; 
return ({ const Value t139437 = ({ const Value t139436 = ({ const Value t139434 = get(p_60949, NM(13), SITE(83974)); truthy(t139434) ? t139434 : get(p_60949, NM(760), SITE(83975)); }); truthy(t139436) ? t139436 : (truthy(flat12_60950) ? ({ const Value t139435 = get(p_60949, NM(433), SITE(83976)); truthy(t139435) ? t139435 : get(p_60949, NM(328), SITE(83977)); }) : Value(0.0)); }); truthy(t139437) ? t139437 : null; });
}
// door 36781
Value w9316(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61405 = c[0]; 
(void)({ const Value t141092 = D11_61405; ({ const Value t141093[] = {TX(11434), Value(0.45), TX(70), Value(0.75)}; invoke(t141092, NM(117), SITE(84796), t141093, uint32_t(4)); }); });
Value I2_61406 = TX(11495);
(void)({ const Value t141094 = D11_61405; ({ const Value t141095[] = {I2_61406, listed({Value(44.0), Value(47.0), Value(51.0)})}; invoke(t141094, NM(116), SITE(84797), t141095, uint32_t(2)); }); });
for (Walk t141096(listed({Value(9.2), Value(11.4), Value(13.6), Value(15.8)})); t141096.next();) { Value h4_61407 = t141096.now();
{
(void)({ const Value t141097 = D11_61405; ({ const Value t141098[] = {listed({listed({Value(4.0), h4_61407}), listed({Value(60.0), h4_61407})}), Value(0.4), TX(70), Value(0.65)}; invoke(t141097, NM(117), SITE(84798), t141098, uint32_t(4)); }); });
(void)({ const Value t141099 = D11_61405; ({ const Value t141100[] = {listed({listed({Value(4.0), add(h4_61407, Value(0.5))}), listed({Value(60.0), add(h4_61407, Value(0.5))})}), Value(0.25), listed({Value(104.0), Value(109.0), Value(114.0)}), Value(0.4)}; invoke(t141099, NM(117), SITE(84799), t141100, uint32_t(4)); }); });
}
}
(void)({ const Value t141101 = D11_61405; ({ const Value t141102[] = {I2_61406, Value(0.4), TX(70), Value(0.7)}; invoke(t141101, NM(48), SITE(84800), t141102, uint32_t(4)); }); });
(void)({ const Value t141103 = D11_61405; ({ const Value t141104[] = {({ const Value t141105 = D11_61405; ({ const Value t141106[] = {Value(22.0), Value(8.6), Value(32.0), Value(13.8), Value(1.4)}; invoke(t141105, NM(476), SITE(84801), t141106, uint32_t(5)); }); }), TX(70)}; invoke(t141103, NM(116), SITE(84802), t141104, uint32_t(2)); }); });
(void)({ const Value t141107 = D11_61405; ({ const Value t141108[] = {({ const Value t141109 = D11_61405; ({ const Value t141110[] = {Value(23.4), Value(9.8), Value(30.4), Value(12.0), Value(0.8)}; invoke(t141109, NM(476), SITE(84803), t141110, uint32_t(5)); }); }), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(1.0), Value(1.3)}; invoke(t141107, NM(116), SITE(84804), t141108, uint32_t(4)); }); });
(void)({ const Value t141111[] = {D11_61405, Value(9.0), Value(11.4), Value(4.0), Value(7.6), G.BLACK2_961}; call(G.crank3_963, undefined, t141111, uint32_t(6)); });
(void)({ const Value t141112 = D11_61405; ({ const Value t141113[] = {TX(11496), listed({Value(26.0), Value(28.0), Value(31.0)}), Value(1.0), Value(5.0)}; invoke(t141112, NM(116), SITE(84805), t141113, uint32_t(4)); }); });
(void)({ const Value t141114 = D11_61405; ({ const Value t141115[] = {TX(11497), Value(0.6), listed({Value(106.0), Value(111.0), Value(116.0)}), Value(0.6), Value(5.0)}; invoke(t141114, NM(117), SITE(84806), t141115, uint32_t(5)); }); });
(void)({ const Value t141116[] = {D11_61405, Value(5.0), Value(30.0), Value(5.6)}; call(G.speaker3_962, undefined, t141116, uint32_t(4)); });
return undefined;
}
// gr 37615
Value w9380(const Call& c) { (void)c;     Value p_61625 = c[0]; 
return ({ const Value t141964 = Value((num(p_61625) * 1.1)); ({ const Value t141965[] = {Value(2.0)}; invoke(t141964, NM(437), SITE(85236), t141965, uint32_t(1)); }); });
}
// solid 38198
Value w9409(const Call& c) { Globals& G = *now_; (void)c;     Value s2_61712 = c[0]; 
Value r4_61713 = undefined; Value g_61714 = undefined;
if (equal(lengthOf(s2_61712, SITE(85345)), Value(7.0))) {
{
(void)(r4_61713 = ({ const Value t142078[] = {({ const Value t142079 = s2_61712; ({ const Value t142080[] = {Value(1.0), Value(3.0)}; invoke(t142079, NM(74), SITE(85347), t142080, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85346)), undefined, t142078, uint32_t(2)); }));
(void)(g_61714 = ({ const Value t142081[] = {({ const Value t142082 = s2_61712; ({ const Value t142083[] = {Value(3.0), Value(5.0)}; invoke(t142082, NM(74), SITE(85349), t142083, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(414), SITE(85348)), undefined, t142081, uint32_t(2)); }));
}
} else {
{
if ((!equal(element(s2_61712, 0.0), TX(246)) || (num(({ const Value t142084 = s2_61712; ({ const Value t142085[] = {add(({ const Value t142086 = s2_61712; ({ const Value t142087[] = {TX(1)}; invoke(t142086, NM(230), SITE(85350), t142087, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t142084, NM(74), SITE(85351), t142085, uint32_t(2)); }); })) < 0.85))) {
return Value(false);
}
Value q2_61715 = ({ const Value t142090 = ({ const Value t142088 = s2_61712; ({ const Value t142089[] = {Value(5.0)}; invoke(t142088, NM(74), SITE(85352), t142089, uint32_t(1)); }); }); ({ const Value t142091[] = {TX(1)}; invoke(t142090, NM(20), SITE(85353), t142091, uint32_t(1)); }); });
(void)(r4_61713 = Value(num(element(q2_61715, 0.0))));
(void)(g_61714 = Value(num(element(q2_61715, 1.0))));
}
}
return Value(({ double t142093 = ({ Value t142092 = r4_61713; Jmax(num(t142092), num(g_61714)); }); less(Value(t142093), get(G.S9_1060, NM(524), SITE(85354)), 2); }));
}
// stand 38782
Value w9484(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t142606 = c[0]; needObject(t142606); Value zb_62033 = get(t142606, NM(1586), SITE(85703)); Value lamp8_62034 = get(t142606, NM(133), SITE(85704)); Value lit8_62035 = get(t142606, NM(66), SITE(85705)); Value q2_62036 = get(t142606, NM(806), SITE(85706)); 
Value K2_62037 = get(self, NM(1195), SITE(85707)); const Value t142607 = K2_62037; needObject(t142607); Value c2_62038 = get(t142607, NM(186), SITE(85708)); Value L5_62039 = get(t142607, NM(207), SITE(85709)); Value css12_62040 = get(t142607, NM(555), SITE(85710)); Value mixc18_62041 = get(t142607, NM(556), SITE(85711)); Value frost_62042 = get(t142607, NM(584), SITE(85712)); Value PX_62043 = get(t142607, NM(592), SITE(85713)); Value PY_62044 = get(t142607, NM(593), SITE(85714)); Value f3_62045 = get(t142607, NM(116), SITE(85715)); Value dz_62046 = get(t142607, NM(587), SITE(85716)); Value smear_62047 = get(t142607, NM(645), SITE(85717)); Value s2_62048 = get(t142607, NM(103), SITE(85718)); Value box11_62049 = get(t142607, NM(476), SITE(85719)); Value right2_62050 = get(t142607, NM(595), SITE(85720)); Value edge7_62051 = Value(function(w9485, "edge7", 1, {self}, 2)); Value high4_62052 = Value(function(w9486, "high4", 1, {self}, 2)); Value look7_62053 = get(self, NM(256), SITE(85721)); Value seed2_62054 = get(self, NM(492), SITE(85722)); Value all6_62055 = Value(array());
for (Walk t142608(get(self, NM(876), SITE(85723))); t142608.next();) { Value p_62061 = t142608.now();
for (Walk t142609(get(p_62061, NM(117), SITE(85724))); t142609.next();) { Value o_62062 = t142609.now();
(void)({ const Value t142610 = all6_62055; ({ const Value t142611[] = {listed({o_62062, get(p_62061, NM(495), SITE(85725))})}; invoke(t142610, NM(2), SITE(85726), t142611, uint32_t(1)); }); });
}
}
(void)({ const Value t142612 = all6_62055; ({ const Value t142613[] = {Value(function(w9487, "", 2, {}, 2))}; invoke(t142612, NM(78), SITE(85727), t142613, uint32_t(1)); }); });
Value sunny_62056 = ({ const Value t142614[] = {Value((({ double t142617 = ({ Value t142616 = ({ const Value t142615 = get(K2_62037, NM(864), SITE(85728)); !t142615.none() ? t142615 : Value(0.0); }); (num(t142616) - (num(add(get(box11_62049, NM(7), SITE(85729)), right2_62050)) / 2.0)); }); (t142617 / (num(right2_62050) - num(get(box11_62049, NM(7), SITE(85730))))); }) * 3.0)), Value((-1.0)), Value(1.0)}; call(G.clamp4_264, undefined, t142614, uint32_t(3)); }); Value tints_62057 = construct(global(NM(679), SITE(85731)), nullptr, uint32_t(0)); Value shade10_62058 = ({ const Value t142618[] = {({ const Value t142619[] = {get(L5_62039, NM(104), SITE(85732)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.5)}; call(mixc18_62041, undefined, t142619, uint32_t(3)); }), Value((0.3 * (1.0 - (0.4 * num(q2_62036)))))}; call(css12_62040, undefined, t142618, uint32_t(2)); });
for (Walk t142620(all6_62055); t142620.next();) { const Value t142621 = listOf(t142620.now()); Value o_62065 = element(t142621, 0.0); Value i_62066 = element(t142621, 1.0);
{
double z_62067 = ({ Value t142623 = ({ const Value t142622[] = {get(o_62065, NM(477), SITE(85733))}; call(edge7_62051, undefined, t142622, uint32_t(1)); }); (num(t142623) - num(get(o_62065, NM(550), SITE(85734)))); }); Value D11_62068 = add(Value(z_62067), dz_62046);
if (less(D11_62068, Value(4.0), 0)) {
continue;
}
double m3_62069 = (num(f3_62045) / num(D11_62068)); Value x_62070 = ({ const Value t142624[] = {get(o_62065, NM(477), SITE(85735)), Value(z_62067)}; call(PX_62043, undefined, t142624, uint32_t(2)); }); double soft9_62071 = ((num(smear_62047) * m3_62069) * 0.32); double wide4_62072 = (num((((((equal(get(o_62065, NM(152), SITE(85738)), TX(1188)) || equal(get(o_62065, NM(152), SITE(85739)), TX(1531))) || equal(get(o_62065, NM(152), SITE(85740)), TX(178))) || equal(get(o_62065, NM(152), SITE(85741)), TX(2018))) || equal(get(o_62065, NM(152), SITE(85742)), TX(2764))) ? get(o_62065, NM(4), SITE(85736)) : Value((num(get(o_62065, NM(4), SITE(85737))) * 1.3)))) * m3_62069);
if ((({ Value t142625 = add(add(x_62070, Value(wide4_62072)), Value(soft9_62071)); less(t142625, Value((num(get(box11_62049, NM(7), SITE(85743))) - 4.0)), 0); }) || (({ double t142626 = ((num(x_62070) - wide4_62072) - soft9_62071); less(Value(t142626), add(right2_62050, Value(4.0)), 1); }) && !less(get(o_62065, NM(4), SITE(85744)), Value(3.0), 1)))) {
continue;
}
if (((((equal(get(o_62065, NM(152), SITE(85745)), TX(1188)) || equal(get(o_62065, NM(152), SITE(85746)), TX(1531))) || equal(get(o_62065, NM(152), SITE(85747)), TX(178))) || equal(get(o_62065, NM(152), SITE(85748)), TX(2018))) || equal(get(o_62065, NM(152), SITE(85749)), TX(2764)))) {
(void)({ const Value t142627 = self; ({ const Value t142628[] = {o_62065, i_62066, made(SHAPE(1512), {zb_62033, lamp8_62034, lit8_62035, q2_62036})}; invoke(t142627, NM(1147), SITE(85750), t142628, uint32_t(3)); }); });
} else {
if (less(D11_62068, Value(5.0), 1)) {
{
Value y_62073 = ({ const Value t142629[] = {({ const Value t142630[] = {get(o_62065, NM(477), SITE(85751))}; call(high4_62052, undefined, t142630, uint32_t(1)); }), Value(z_62067)}; call(PY_62044, undefined, t142629, uint32_t(2)); }); bool stone3_62074 = equal(get(o_62065, NM(152), SITE(85752)), TX(25)); bool crown3_62075 = equal(get(o_62065, NM(152), SITE(85753)), TX(11591)); Value F6_62076 = ({ Value t142632 = ({ const Value t142631[] = {get(o_62065, NM(152), SITE(85754)), get(look7_62053, NM(15), SITE(85755))}; call(G.formsOf2_1099, undefined, t142631, uint32_t(2)); }); element(t142632, double(i32((num(get(o_62065, NM(186), SITE(85756))) * 12.0)) | i32(0.0))); }); double r4_62077 = (num(get(o_62065, NM(4), SITE(85757))) * m3_62069); double top3_62078 = (num((stone3_62074 ? Value((num(get(o_62065, NM(4), SITE(85758))) * 0.8)) : get(o_62065, NM(140), SITE(85759)))) * m3_62069); Value step5_62079 = ({ const Value t142633[] = {get(o_62065, NM(477), SITE(85760)), Value(z_62067)}; call(lamp8_62034, undefined, t142633, uint32_t(2)); }); double key7_62080 = ({ double t142635 = (stone3_62074 ? 9.0 : ({ Value t142634 = get(F6_62076, NM(481), SITE(85761)); Jmod(num(t142634), num(lengthOf(get(look7_62053, NM(1101), SITE(85762)), SITE(85763)))); })); (t142635 + (16.0 * num(step5_62079))); });
Value C7_62081 = ({ const Value t142636 = tints_62057; ({ const Value t142637[] = {Value(key7_62080)}; invoke(t142636, NM(75), SITE(85764), t142637, uint32_t(1)); }); });
if (!truthy(C7_62081)) {
{
Value col_62082 = ({ const Value t142638[] = {(stone3_62074 ? get(look7_62053, NM(621), SITE(85765)) : ({ Value t142640 = get(look7_62053, NM(1101), SITE(85766)); element(t142640, ({ Value t142639 = get(F6_62076, NM(481), SITE(85767)); Jmod(num(t142639), num(lengthOf(get(look7_62053, NM(1101), SITE(85768)), SITE(85769)))); })); })), step5_62079}; call(lit8_62035, undefined, t142638, uint32_t(2)); }); Value c0_62083 = ({ const Value t142641[] = {col_62082, Value(0.3)}; call(frost_62042, undefined, t142641, uint32_t(2)); }); double al_62084 = (1.0 - (0.3 * num(q2_62036)));
(void)({ const Value t142642 = tints_62057; ({ const Value t142643[] = {Value(key7_62080), (C7_62081 = made(SHAPE(1513), {({ const Value t142644[] = {({ const Value t142645[] = {c0_62083, get(L5_62039, NM(104), SITE(85770)), Value(0.3)}; call(mixc18_62041, undefined, t142645, uint32_t(3)); }), Value(al_62084)}; call(css12_62040, undefined, t142644, uint32_t(2)); }), ({ const Value t142646[] = {({ const Value t142647[] = {({ const Value t142648[] = {col_62082, listed({Value(255.0), Value(250.0), Value(225.0)}), Value((0.05 * num(get(L5_62039, NM(576), SITE(85771)))))}; call(mixc18_62041, undefined, t142648, uint32_t(3)); }), Value(0.8)}; call(frost_62042, undefined, t142647, uint32_t(2)); }), Value(al_62084)}; call(css12_62040, undefined, t142646, uint32_t(2)); }), ({ const Value t142649[] = {({ const Value t142650[] = {c0_62083, get(L5_62039, NM(104), SITE(85772)), Value(0.42)}; call(mixc18_62041, undefined, t142650, uint32_t(3)); }), Value((0.6 * (1.0 - (num(q2_62036) / 0.6))))}; call(css12_62040, undefined, t142649, uint32_t(2)); }), ({ const Value t142651[] = {({ const Value t142652[] = {listed({Value(92.0), Value(76.0), Value(60.0)}), step5_62079}; call(lit8_62035, undefined, t142652, uint32_t(2)); })}; call(css12_62040, undefined, t142651, uint32_t(1)); }), ({ const Value t142653 = get(look7_62053, NM(2911), SITE(85773)); ({ const Value t142654[] = {Value(function(w9488, "", 1, {css12_62040, lit8_62035, step5_62079, K2_62037, q2_62036}, 2))}; invoke(t142653, NM(16), SITE(85774), t142654, uint32_t(1)); }); })}))}; invoke(t142642, NM(76), SITE(85775), t142643, uint32_t(2)); }); });
}
}
(void)({ const Value t142655 = c2_62038; invoke(t142655, NM(35), SITE(85776), nullptr, uint32_t(0)); });
(void)({ const Value t142656 = c2_62038; ({ const Value t142657[] = {x_62070, y_62073}; invoke(t142656, NM(187), SITE(85777), t142657, uint32_t(2)); }); });
(void)({ const Value t142658 = c2_62038; ({ const Value t142659[] = {Value((r4_62077 + soft9_62071)), Value(1.0)}; invoke(t142658, NM(188), SITE(85778), t142659, uint32_t(2)); }); });
(void)({ const Value t142660 = shade10_62058; set(c2_62038, NM(27), t142660, SITE(85779)); t142660; });
(void)({ const Value t142661 = c2_62038; invoke(t142661, NM(119), SITE(85780), nullptr, uint32_t(0)); });
(void)({ const Value t142662 = c2_62038; ({ const Value t142663[] = {Value(((-num(sunny_62056)) * 0.25)), Value(0.0), Value(1.1), Value((r4_62077 * 0.34)), Value(0.0), Value(0.0), Value((M_PI * 2.0))}; invoke(t142662, NM(324), SITE(85781), t142663, uint32_t(7)); }); });
(void)({ const Value t142664 = c2_62038; invoke(t142664, NM(204), SITE(85782), nullptr, uint32_t(0)); });
(void)({ const Value t142665 = c2_62038; ({ const Value t142666[] = {Value(1.0), Value(top3_62078)}; invoke(t142665, NM(188), SITE(85783), t142666, uint32_t(2)); }); });
if (crown3_62075) {
{
(void)({ const Value t142667 = get(C7_62081, NM(1108), SITE(85784)); set(c2_62038, NM(27), t142667, SITE(85785)); t142667; });
(void)({ const Value t142668 = c2_62038; ({ const Value t142669[] = {get(F6_62076, NM(1108), SITE(85786))}; invoke(t142668, NM(204), SITE(85787), t142669, uint32_t(1)); }); });
}
}
(void)({ const Value t142670 = get(C7_62081, NM(6), SITE(85788)); set(c2_62038, NM(27), t142670, SITE(85789)); t142670; });
(void)({ const Value t142671 = c2_62038; ({ const Value t142672[] = {get(F6_62076, NM(6), SITE(85790))}; invoke(t142671, NM(204), SITE(85791), t142672, uint32_t(1)); }); });
(void)({ const Value t142673 = c2_62038; ({ const Value t142674[] = {Value((0.1 * num(sunny_62056))), Value(0.0)}; invoke(t142673, NM(187), SITE(85792), t142674, uint32_t(2)); }); });
(void)({ const Value t142675 = get(C7_62081, NM(440), SITE(85793)); set(c2_62038, NM(27), t142675, SITE(85794)); t142675; });
(void)({ const Value t142676 = c2_62038; ({ const Value t142677[] = {get(F6_62076, NM(440), SITE(85795))}; invoke(t142676, NM(204), SITE(85796), t142677, uint32_t(1)); }); });
if (((!stone3_62074 && less(q2_62036, Value(0.6), 0)) && (r4_62077 > 24.0))) {
{
(void)({ const Value t142678 = get(C7_62081, NM(2905), SITE(85797)); set(c2_62038, NM(289), t142678, SITE(85798)); t142678; });
(void)({ const double t142679 = 0.028; set(c2_62038, NM(290), Value(t142679), SITE(85799)); t142679; });
(void)({ const Value t142680 = c2_62038; ({ const Value t142681[] = {get(F6_62076, NM(2905), SITE(85800))}; invoke(t142680, NM(291), SITE(85801), t142681, uint32_t(1)); }); });
}
}
if (((equal(get(o_62065, NM(152), SITE(85802)), TX(11595)) && less(get(K2_62037, NM(1406), SITE(85803)), Value(0.05), 1)) && (r4_62077 > 8.0))) {
{
(void)({ const Value t142682 = c2_62038; const Value t142684 = get(t142682, NM(30), SITE(85804)); const double t142685 = (num(t142684) * num(({ const Value t142686[] = {Value(r4_62077), Value(8.0), Value(13.0)}; call(G.ease_267, undefined, t142686, uint32_t(3)); }))); set(t142682, NM(30), Value(t142685), SITE(85805)); t142685; });
(void)({ const Value t142689 = ({ Value t142688 = get(C7_62081, NM(943), SITE(85806)); element(t142688, ({ Value t142687 = get(F6_62076, NM(481), SITE(85807)); Jmod(num(t142687), num(lengthOf(get(C7_62081, NM(943), SITE(85808)), SITE(85809)))); })); }); set(c2_62038, NM(27), t142689, SITE(85810)); t142689; });
(void)({ const Value t142690 = c2_62038; ({ const Value t142691[] = {get(F6_62076, NM(943), SITE(85811))}; invoke(t142690, NM(204), SITE(85812), t142691, uint32_t(1)); }); });
}
}
(void)({ const Value t142692 = c2_62038; invoke(t142692, NM(40), SITE(85813), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// snowOn 39610
Value w9542(const Call& c) { (void)c;     Value K2_62280 = c[0]; 
return (less(get(K2_62280, NM(613), SITE(86023)), Value(0.4), 1) ? ({ const Value t142978 = K2_62280; ({ const Value t142979[] = {({ const Value t142980 = K2_62280; ({ const Value t142981[] = {get(get(K2_62280, NM(207), SITE(86017)), NM(104), SITE(86018)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.2 + (0.66 * num(get(get(K2_62280, NM(207), SITE(86019)), NM(576), SITE(86020))))))}; invoke(t142980, NM(556), SITE(86021), t142981, uint32_t(3)); }); })}; invoke(t142978, NM(555), SITE(86022), t142979, uint32_t(1)); }); }) : null);
}
// lines 40474
Value w9584(const Call& c) { (void)c;   const Value c2_62462 = c.fn->held_()[0]; const Value X_62463 = c.fn->held_()[1]; const Value Y_62464 = c.fn->held_()[2]; const Value x_62457 = c.fn->held_()[3]; const Value m3_62459 = c.fn->held_()[4]; const Value dir_62461 = c.fn->held_()[5]; const Value y_62458 = c.fn->held_()[6];  Value l_62474 = c[0]; Value col_62475 = c[1]; Value w_62476 = c[2]; 
(void)({ const Value t143314 = c2_62462; invoke(t143314, NM(119), SITE(86321), nullptr, uint32_t(0)); });
for (Walk t143315(l_62474); t143315.next();) { Value q2_62477 = t143315.now();
(void)({ const Value t143316 = q2_62477; ({ const Value t143317[] = {Value(function(w9585, "", 2, {c2_62462, X_62463, Y_62464, x_62457, m3_62459, dir_62461, y_62458}, 2))}; invoke(t143316, NM(21), SITE(86322), t143317, uint32_t(1)); }); });
}
(void)({ const Value t143318 = col_62475; set(c2_62462, NM(289), t143318, SITE(86323)); t143318; });
(void)({ const Value t143319 = w_62476; set(c2_62462, NM(290), t143319, SITE(86324)); t143319; });
(void)({ const Value t143320 = c2_62462; invoke(t143320, NM(291), SITE(86325), nullptr, uint32_t(0)); });
return undefined;
}
// river 40770
Value w9601(const Call& c) { (void)c;     Value K2_62667 = c[0]; 
return ({ const Value t143940 = get(({ Value t143938 = get(K2_62667, NM(646), SITE(86722)); element(t143938, get(K2_62667, NM(647), SITE(86723))); }), NM(701), SITE(86724)); truthy(t143940) ? t143940 : get(({ Value t143939 = get(K2_62667, NM(646), SITE(86725)); element(t143939, get(K2_62667, NM(649), SITE(86726))); }), NM(701), SITE(86727)); });
}
// roof 42399
Value w9796(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63588 = c[0]; Value i_63589 = c[1]; Value B14_63590 = c[2]; Value T6_63591 = c[3]; Value box11_63592 = c[4]; 
Value F6_63593 = ({ const Value t146220[] = {Value(22.0)}; call(box11_63592, undefined, t146220, uint32_t(1)); }); Value P15_63594 = get(T6_63591, NM(876), SITE(88164)); double y_63595 = 4.55; double w_63596 = 6.4;
(void)({ const Value t146221[] = {K2_63588, B14_63590, F6_63593, T6_63591, Value(w_63596), Value(y_63595), Value(y_63595), listed({Value(168.0), Value(172.0), Value(170.0)})}; call(G.under3_1333, undefined, t146221, uint32_t(8)); });
(void)({ const Value t146222 = B14_63590; ({ const Value t146223[] = {Value((-w_63596)), Value(y_63595), Value((2.0 * w_63596)), Value(0.42), ({ const Value t146224[] = {G.SHEET_1325}; call(P15_63594, undefined, t146224, uint32_t(1)); })}; invoke(t146222, NM(120), SITE(88165), t146223, uint32_t(5)); }); });
(void)({ const Value t146225 = B14_63590; ({ const Value t146226[] = {Value((-w_63596)), Value((y_63595 + 0.13)), Value((2.0 * w_63596)), Value(0.16), ({ const Value t146227[] = {G.BARN_1284}; call(P15_63594, undefined, t146227, uint32_t(1)); }), Value(false)}; invoke(t146225, NM(120), SITE(88166), t146226, uint32_t(6)); }); });
(void)({ const Value t146228[] = {K2_63588, B14_63590, T6_63591, Value((-6.0)), Value((y_63595 + 0.3)), Value(5.4), Value(0.84)}; call(G.shine_1331, undefined, t146228, uint32_t(7)); });
(void)({ const Value t146229 = B14_63590; ({ const Value t146230[] = {TX(552), Value((-3.3)), Value((y_63595 + 0.5)), Value(0.58), ({ const Value t146231 = K2_63588; ({ const Value t146232[] = {(less(get(get(K2_63588, NM(207), SITE(88167)), NM(65), SITE(88168)), Value(0.3), 1) ? G.BARN_1284 : ({ const Value t146233[] = {G.BARN_1284}; call(P15_63594, undefined, t146233, uint32_t(1)); }))}; invoke(t146231, NM(555), SITE(88169), t146232, uint32_t(1)); }); }), Value(700.0), TX(11)}; invoke(t146229, NM(39), SITE(88170), t146230, uint32_t(7)); }); });
return undefined;
}
// wood5 43130
Value f9865(Value lo_63958, Value hi_63959, Value k_63960, Value green5_63929, Value i_63917, Value K2_63916, Value P15_63919, double h4_63920, double peak3_63922, double W9_63921) { 
return Value(function(w9866, "", 1, {green5_63929, lo_63958, hi_63959, i_63917, k_63960, K2_63916, P15_63919, Value(h4_63920), Value(peak3_63922), Value(W9_63921)}, 2));
}
// h4 45620
double f10013(Value x_65151, double D11_65147, double W9_65148) { 
return ((D11_65147 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_65151)) - W9_65148)) / 130.0) * (D11_65147 + 0.6)));
}
// kirk 45723
Value w10020(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65199 = c[0]; Value k_65200 = c[1]; Value wall6_65201 = c[2]; Value roof6_65202 = c[3]; 
double h4_65203 = (13.0 + (Jmod(num(k_65200), 5.0) * 1.4)); double w_65204 = 5.6; double t_65205 = Jmod(num(k_65200), 4.0);
(void)({ const Value t151114 = P15_65199; ({ const Value t151115[] = {Value((w_65204 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall6_65201, roof6_65202, Value(1.6)}; invoke(t151114, NM(282), SITE(91457), t151115, uint32_t(8)); }); });
(void)({ const Value t151116 = P15_65199; ({ const Value t151117[] = {Value((w_65204 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_65200, made(SHAPE(510), {Value(1.0), Value(0.5)})}; invoke(t151116, NM(569), SITE(91458), t151117, uint32_t(10)); }); });
(void)({ const Value t151118 = P15_65199; ({ const Value t151119[] = {Value(0.0), Value((-1.0)), Value(w_65204), Value((h4_65203 + 1.0)), wall6_65201}; invoke(t151118, NM(476), SITE(91459), t151119, uint32_t(5)); }); });
(void)({ const Value t151120 = P15_65199; ({ const Value t151121[] = {Value(1.9), Value((h4_65203 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_65200, Value(1.0)), made(SHAPE(510), {Value(1.0), Value(0.2)})}; invoke(t151120, NM(569), SITE(91460), t151121, uint32_t(10)); }); });
(void)({ const Value t151122 = P15_65199; ({ const Value t151123[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t151122, NM(476), SITE(91461), t151123, uint32_t(6)); }); });
if ((t_65205 == 0.0)) {
(void)({ const Value t151124 = P15_65199; ({ const Value t151125[] = {listed({listed({Value((-0.4)), Value((h4_65203 - 0.2))}), listed({Value((w_65204 / 2.0)), Value((h4_65203 + 14.0))}), listed({Value((w_65204 + 0.4)), Value((h4_65203 - 0.2))})}), ({ const Value t151126 = P15_65199; ({ const Value t151127[] = {G.SLATE_1160}; invoke(t151126, NM(565), SITE(91462), t151127, uint32_t(1)); }); })}; invoke(t151124, NM(562), SITE(91463), t151125, uint32_t(2)); }); });
} else {
if ((t_65205 == 1.0)) {
(void)({ const Value t151128 = P15_65199; ({ const Value t151129[] = {listed({listed({Value((-0.4)), Value((h4_65203 - 0.2))}), listed({Value(0.5), Value((h4_65203 + 2.0))}), listed({Value((-0.1)), Value((h4_65203 + 4.0))}), listed({Value(1.6), Value((h4_65203 + 6.4))}), listed({Value((w_65204 / 2.0)), Value((h4_65203 + 10.0))}), listed({Value((w_65204 - 1.6)), Value((h4_65203 + 6.4))}), listed({Value((w_65204 + 0.1)), Value((h4_65203 + 4.0))}), listed({Value((w_65204 - 0.5)), Value((h4_65203 + 2.0))}), listed({Value((w_65204 + 0.4)), Value((h4_65203 - 0.2))})}), ({ const Value t151130 = P15_65199; ({ const Value t151131[] = {G.COPPER2_1376}; invoke(t151130, NM(565), SITE(91464), t151131, uint32_t(1)); }); })}; invoke(t151128, NM(562), SITE(91465), t151129, uint32_t(2)); }); });
} else {
if ((t_65205 == 2.0)) {
{
(void)({ const Value t151132 = P15_65199; ({ const Value t151133[] = {listed({listed({Value(0.0), Value((h4_65203 - 0.1))}), listed({Value((w_65204 / 2.0)), Value((h4_65203 + 5.0))}), listed({Value(w_65204), Value((h4_65203 - 0.1))})}), wall6_65201}; invoke(t151132, NM(562), SITE(91466), t151133, uint32_t(2)); }); });
(void)({ const Value t151134 = P15_65199; ({ const Value t151135[] = {listed({listed({Value((-0.5)), Value((h4_65203 - 0.6))}), listed({Value((w_65204 / 2.0)), Value((h4_65203 + 5.6))}), listed({Value((w_65204 + 0.5)), Value((h4_65203 - 0.6))}), listed({Value((w_65204 + 0.5)), Value(h4_65203)}), listed({Value((w_65204 / 2.0)), Value((h4_65203 + 6.4))}), listed({Value((-0.5)), Value(h4_65203)})}), ({ const Value t151136 = P15_65199; ({ const Value t151137[] = {roof6_65202}; invoke(t151136, NM(565), SITE(91467), t151137, uint32_t(1)); }); })}; invoke(t151134, NM(562), SITE(91468), t151135, uint32_t(2)); }); });
}
} else {
(void)({ const Value t151138 = P15_65199; ({ const Value t151139[] = {listed({listed({Value((-0.5)), Value((h4_65203 - 0.2))}), listed({Value(1.2), Value((h4_65203 + 4.0))}), listed({Value((w_65204 / 2.0)), Value((h4_65203 + 12.0))}), listed({Value((w_65204 - 1.2)), Value((h4_65203 + 4.0))}), listed({Value((w_65204 + 0.5)), Value((h4_65203 - 0.2))})}), ({ const Value t151140 = P15_65199; ({ const Value t151141[] = {roof6_65202}; invoke(t151140, NM(565), SITE(91469), t151141, uint32_t(1)); }); })}; invoke(t151138, NM(562), SITE(91470), t151139, uint32_t(2)); }); });
}
}
}
Value top3_65206 = add(Value(h4_65203), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_65205));
(void)({ const Value t151142 = P15_65199; ({ const Value t151143[] = {listed({listed({listed({Value((w_65204 / 2.0)), top3_65206}), listed({Value((w_65204 / 2.0)), add(top3_65206, Value(1.8))})}), listed({listed({Value(((w_65204 / 2.0) - 0.5)), add(top3_65206, Value(1.2))}), listed({Value(((w_65204 / 2.0) + 0.5)), add(top3_65206, Value(1.2))})})}), get(P15_65199, NM(190), SITE(91471)), Value(0.9)}; invoke(t151142, NM(210), SITE(91472), t151143, uint32_t(3)); }); });
if (less(get(P15_65199, NM(302), SITE(91473)), Value(0.9), 1)) {
{
(void)({ const Value t151144 = P15_65199; ({ const Value t151145[] = {Value((w_65204 / 2.0)), Value((h4_65203 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t151144, NM(349), SITE(91474), t151145, uint32_t(4)); }); });
}
}
(void)({ const Value t151146 = P15_65199; ({ const Value t151147[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_65203)}), listed({Value(w_65204), Value(h4_65203)}), listed({Value(w_65204), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t151146, NM(567), SITE(91475), t151147, uint32_t(3)); }); });
return undefined;
}
// function 45756
Value w10024(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_65216 = c.fn->held_()[0]; const Value i_65208 = c.fn->held_()[1]; const Value type_65213 = c.fn->held_()[2];   
return ({ const Value t151199[] = {P1_65216, Value(({ double t151202 = Jmod(num(get(i_65208, NM(492), SITE(91507))), 5.0); (t151202 + (truthy(({ const Value t151200 = G.SOUTH_1381; ({ const Value t151201[] = {type_65213}; invoke(t151200, NM(443), SITE(91508), t151201, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t151204 = G.BRICKED_1380; ({ const Value t151205[] = {type_65213}; invoke(t151204, NM(443), SITE(91510), t151205, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t151203 = G.PALE_1379; element(t151203, Jmod(num(get(i_65208, NM(492), SITE(91509))), 3.0)); })), (truthy(({ const Value t151206 = listed({TX(11727), TX(11661)}); ({ const Value t151207[] = {type_65213}; invoke(t151206, NM(443), SITE(91511), t151207, uint32_t(1)); }); })) ? G.SLATE_1160 : G.TILE_1161)}; call(G.kirk_1383, undefined, t151199, uint32_t(4)); });
}
// share 45903
Value w10041(const Call& c) { Globals& G = *now_; (void)c;     Value sd_65318 = c[0]; Value X_65319 = c[1]; Value z_65320 = c[2]; 
return ({ const Value t151527[] = {sd_65318, X_65319, z_65320}; call(G.mesa_1388, undefined, t151527, uint32_t(3)); });
}
// flowerfield 47873
Value w10204(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66192 = c[0]; Value q2_66193 = c[1]; Value T6_66194 = c[2]; 
Value doy_66195 = ({ const Value t153482[] = {K2_66192}; call(G.doyOf_1165, undefined, t153482, uint32_t(1)); }); Value P15_66196 = f477(K2_66192, T6_66194, undefined);
if ((less(doy_66195, Value(334.0), 1) && less(doy_66195, Value(359.0), 0))) {
{
(void)({ const Value t153483 = P15_66196; ({ const Value t153484[] = {({ Arr* t153485 = array(2); t153485->push(listed({listed({Value((-7.0)), Value(1.0)}), listed({Value(7.0), Value(1.0)})})); spread(t153485, ({ const Value t153486 = listed({Value((-7.0)), Value((-3.5)), Value(0.0), Value(3.5), Value(7.0)}); ({ const Value t153487[] = {Value(function(w10205, "", 1, {}, 2))}; invoke(t153486, NM(16), SITE(92945), t153487, uint32_t(1)); }); })); Value{t153485}; }), listed({Value(150.0), Value(122.0), Value(88.0)}), Value(1.1)}; invoke(t153483, NM(210), SITE(92946), t153484, uint32_t(3)); }); });
{ double e_66199 = 0.0;
for (; (e_66199 < 11.0); (e_66199 = (e_66199 + 1.0))) {
(void)({ const Value t153489 = P15_66196; ({ const Value t153490[] = {Value(((-6.4) + (e_66199 * 1.25))), Value(0.0), Value((1.6 + (1.2 * num(({ const Value t153491 = T6_66194; ({ const Value t153492[] = {Value(e_66199)}; invoke(t153491, NM(61), SITE(92947), t153492, uint32_t(1)); }); }))))), TX(537), Value(e_66199)}; invoke(t153489, NM(574), SITE(92948), t153490, uint32_t(5)); }); });
} }
(void)({ const Value t153493 = P15_66196; ({ const Value t153494[] = {Value((-10.0)), Value(0.0), Value(2.0), Value(2.0), listed({Value(140.0), Value(100.0), Value(70.0)})}; invoke(t153493, NM(476), SITE(92949), t153494, uint32_t(5)); }); });
(void)({ const Value t153495 = P15_66196; ({ const Value t153496[] = {listed({listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.1)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.75)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(3.1)})}), ({ const Value t153497 = global(NM(122), SITE(92950)); ({ const Value t153498[] = {made(SHAPE(6), {Value(25.0)}), Value(function(w10206, "", 2, {}, 2))}; invoke(t153497, NM(123), SITE(92951), t153498, uint32_t(2)); }); })}), get(P15_66196, NM(190), SITE(92952)), Value(0.9)}; invoke(t153495, NM(210), SITE(92953), t153496, uint32_t(3)); }); });
(void)({ const Value t153499 = P15_66196; ({ const Value t153500[] = {Value((-3.2)), Value(3.3), Value(6.4), Value(0.95), listed({Value(58.0), Value(84.0), Value(62.0)})}; invoke(t153499, NM(476), SITE(92954), t153500, uint32_t(5)); }); });
(void)({ const Value t153501 = P15_66196; ({ const Value t153502[] = {listed({listed({listed({Value((-2.6)), Value(0.0)}), listed({Value((-2.6)), Value(3.3)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(3.3)})})}), get(P15_66196, NM(190), SITE(92955)), Value(1.0)}; invoke(t153501, NM(210), SITE(92956), t153502, uint32_t(3)); }); });
(void)({ const Value t153503 = P15_66196; ({ const Value t153504[] = {TX(11775), Value(0.0), Value(3.54), Value(0.62), listed({Value(240.0), Value(232.0), Value(210.0)})}; invoke(t153503, NM(39), SITE(92957), t153504, uint32_t(5)); }); });
{ double e_66202 = 0.0;
for (; (e_66202 <= 12.0); (e_66202 = (e_66202 + 1.0))) {
(void)({ const Value t153506 = P15_66196; ({ const Value t153507[] = {Value(((-7.0) + ((e_66202 * 14.0) / 12.0))), Value((3.0 - (0.3 * std::sin((e_66202 * 1.05))))), Value(1.7), listed({Value(255.0), Value(216.0), Value(130.0)}), Value(0.95), Value(0.5)}; invoke(t153506, NM(133), SITE(92958), t153507, uint32_t(6)); }); });
} }
(void)({ const Value t153508[] = {K2_66192, q2_66193, Value(1.0), made(SHAPE(1592), {Value(3.0), TX(680), Value((-1.0))})}; call(G.one5_1445, undefined, t153508, uint32_t(4)); });
(void)({ const Value t153509[] = {K2_66192, q2_66193, Value(3.4), made(SHAPE(1593), {Value(3.0), TX(11748), TX(1076), Value(1.0)}), Value(1.0)}; call(G.one5_1445, undefined, t153509, uint32_t(5)); });
(void)({ const Value t153510 = K2_66192; ({ const Value t153511[] = {Value((num(get(q2_66193, NM(103), SITE(92959))) - 1.0)), get(q2_66193, NM(493), SITE(92960)), ({ const Value t153512[] = {K2_66192, add(get(q2_66193, NM(495), SITE(92961)), Value(2.0)), made(SHAPE(1594), {TX(1413), Value(3.0), TX(11749)})}; call(G.kids_1166, undefined, t153512, uint32_t(3)); })}; invoke(t153510, NM(505), SITE(92962), t153511, uint32_t(3)); }); });
return undefined;
}
}
double on14_66197 = ({ Value t153515 = ({ const Value t153513[] = {doy_66195, Value(176.0), Value(200.0)}; call(G.ease_267, undefined, t153513, uint32_t(3)); }); (num(t153515) * (1.0 - num(({ const Value t153514[] = {doy_66195, Value(276.0), Value(296.0)}; call(G.ease_267, undefined, t153514, uint32_t(3)); })))); });
(void)({ const Value t153516 = P15_66196; ({ const Value t153517[] = {Value((-6.4)), Value(1.0), Value(3.0), Value(1.3), listed({Value(58.0), Value(96.0), Value(72.0)})}; invoke(t153516, NM(476), SITE(92963), t153517, uint32_t(5)); }); });
(void)({ const Value t153518 = P15_66196; ({ const Value t153519[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.0)})}), listed({listed({Value((-3.8)), Value(0.0)}), listed({Value((-3.8)), Value(1.0)})})}), get(P15_66196, NM(190), SITE(92964)), Value(1.1)}; invoke(t153518, NM(210), SITE(92965), t153519, uint32_t(3)); }); });
(void)({ const Value t153520 = P15_66196; ({ const Value t153521[] = {TX(593), Value((-4.9)), Value(1.45), Value(0.66), listed({Value(246.0), Value(236.0), Value(200.0)})}; invoke(t153520, NM(39), SITE(92966), t153521, uint32_t(5)); }); });
if ((on14_66197 > 0.1)) {
{ double e_66203 = 0.0;
for (; (e_66203 < 26.0); (e_66203 = (e_66203 + 1.0))) {
{
double a2_66204 = ((-2.4) + (e_66203 * 0.42)); double h4_66205 = ((1.1 + (0.7 * num(({ const Value t153523 = T6_66194; ({ const Value t153524[] = {Value(e_66203)}; invoke(t153523, NM(61), SITE(92967), t153524, uint32_t(1)); }); })))) * on14_66197);
(void)({ const Value t153525 = P15_66196; ({ const Value t153526[] = {listed({listed({listed({Value(a2_66204), Value(0.0)}), listed({Value(a2_66204), Value(h4_66205)})})}), listed({Value(84.0), Value(116.0), Value(60.0)}), Value(0.9)}; invoke(t153525, NM(210), SITE(92968), t153526, uint32_t(3)); }); });
(void)({ const Value t153527 = P15_66196; ({ const Value t153528[] = {Value(a2_66204), Value(h4_66205), Value(0.24), ({ Value t153529 = listed({listed({Value(226.0), Value(184.0), Value(50.0)}), listed({Value(226.0), Value(190.0), Value(60.0)}), listed({Value(196.0), Value(60.0), Value(90.0)}), listed({Value(222.0), Value(120.0), Value(60.0)})}); element(t153529, double(i32(e_66203) & i32(3.0))); }), Value(false)}; invoke(t153527, NM(349), SITE(92969), t153528, uint32_t(5)); }); });
if (!truthy(double(i32(e_66203) & i32(2.0)))) {
(void)({ const Value t153530 = P15_66196; ({ const Value t153531[] = {Value(a2_66204), Value(h4_66205), Value(0.1), listed({Value(92.0), Value(62.0), Value(40.0)}), Value(false)}; invoke(t153530, NM(349), SITE(92970), t153531, uint32_t(5)); }); });
}
}
} }
}
if (truthy(({ const bool t153533 = (on14_66197 > 0.5); !t153533 ? Value(t153533) : ({ const Value t153532[] = {K2_66192}; call(G.out_1443, undefined, t153532, uint32_t(1)); }); }))) {
(void)({ const Value t153534[] = {K2_66192, q2_66193, Value(3.0), made(SHAPE(1594), {TX(1076), Value(2.0), TX(11776)})}; call(G.one5_1445, undefined, t153534, uint32_t(4)); });
}
return undefined;
}
// lanterns 47933
Value w10208(const Call& c) { Globals& G = *now_; (void)c;     Value K2_66226 = c[0]; Value q2_66227 = c[1]; Value T6_66228 = c[2]; 
Value doy_66229 = ({ const Value t153615[] = {K2_66226}; call(G.doyOf_1165, undefined, t153615, uint32_t(1)); }); bool nov_66230 = (less(doy_66229, Value(304.0), 1) && less(doy_66229, Value(322.0), 0)); Value g_66231 = ({ const Value t153616[] = {K2_66226, Value(60.0), Value(0.8), Value((num(({ const Value t153617 = T6_66228; ({ const Value t153618[] = {Value(1.0)}; invoke(t153617, NM(61), SITE(93011), t153618, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t153616, uint32_t(4)); });
if ((!nov_66230 && !truthy(({ const Value t153619[] = {K2_66226}; call(G.out_1443, undefined, t153619, uint32_t(1)); })))) {
return undefined;
}
if ((nov_66230 && less(get(get(K2_66226, NM(207), SITE(93012)), NM(630), SITE(93013)), Value((-11.0)), 0))) {
return undefined;
}
Value P15_66232 = f477(K2_66226, ({ Obj* t153620 = object(3); copyInto(t153620, T6_66228); t153620->put(NM(7), element(({ const Value t153621 = T6_66228; ({ const Value t153622[] = {({ Value t153623 = get(q2_66227, NM(103), SITE(93014)); add(t153623, get(g_66231, NM(7), SITE(93015))); })}; invoke(t153621, NM(81), SITE(93016), t153622, uint32_t(1)); }); }), 0.0)); t153620->put(NM(8), element(({ const Value t153624 = T6_66228; ({ const Value t153625[] = {({ Value t153626 = get(q2_66227, NM(103), SITE(93017)); add(t153626, get(g_66231, NM(7), SITE(93018))); })}; invoke(t153624, NM(81), SITE(93019), t153625, uint32_t(1)); }); }), 1.0)); Value{t153620}; }), undefined);
{ double e_66233 = 0.0;
for (; (e_66233 < 8.0); (e_66233 = (e_66233 + 1.0))) {
{
double a2_66234 = (({ double t153628 = (-num(get(g_66231, NM(370), SITE(93020)))); (t153628 * e_66233); }) * 1.05);
(void)({ const Value t153629 = K2_66226; ({ const Value t153630[] = {add(({ Value t153631 = get(q2_66227, NM(103), SITE(93021)); add(t153631, get(g_66231, NM(7), SITE(93022))); }), Value(a2_66234)), get(q2_66227, NM(493), SITE(93023)), ((Jmod(e_66233, 4.0) == 0.0) ? ({ Obj* t153632 = object(3); copyInto(t153632, ({ const Value t153633 = K2_66226; ({ const Value t153634[] = {({ Value t153635 = get(q2_66227, NM(495), SITE(93024)); add(t153635, Value(e_66233)); })}; invoke(t153633, NM(631), SITE(93025), t153634, uint32_t(1)); }); })); t153632->put(NM(496), Value(({ double t153636 = (num(get(g_66231, NM(474), SITE(93026))) * 4.4); (t153636 + e_66233); }))); t153632->put(NM(370), get(g_66231, NM(370), SITE(93027))); Value{t153632}; }) : ({ const Value t153637[] = {K2_66226, ({ Value t153638 = get(q2_66227, NM(495), SITE(93028)); add(t153638, Value(e_66233)); }), made(SHAPE(1596), {Value(({ double t153639 = (num(get(g_66231, NM(474), SITE(93029))) * 6.0); (t153639 + e_66233); })), get(g_66231, NM(370), SITE(93030)), (nov_66230 ? ({ 0.0; undefined; }) : TX(511)), ({ Value t153640 = listed({TX(11695), TX(1415), TX(11749)}); element(t153640, Jmod(e_66233, 3.0)); }), Value((nov_66230 ? 3.0 : 1.0)), ({ Value t153641 = listed({TX(11778), TX(680), TX(11779)}); element(t153641, Jmod(e_66233, 3.0)); })})}; call(G.kids_1166, undefined, t153637, uint32_t(3)); }))}; invoke(t153629, NM(505), SITE(93031), t153630, uint32_t(3)); }); });
if (truthy(({ const bool t153642 = nov_66230; !t153642 ? Value(t153642) : Value(Jmod(e_66233, 4.0)); }))) {
{
double lx2_66235 = (a2_66234 + (num(get(g_66231, NM(370), SITE(93032))) * 0.5));
(void)({ const Value t153643 = P15_66232; ({ const Value t153644[] = {listed({listed({listed({Value((lx2_66235 - (num(get(g_66231, NM(370), SITE(93033))) * 0.2))), Value(0.9)}), listed({Value(lx2_66235), Value(1.25)}), listed({Value(lx2_66235), Value(1.0)})})}), get(P15_66232, NM(190), SITE(93034)), Value(0.7)}; invoke(t153643, NM(210), SITE(93035), t153644, uint32_t(3)); }); });
{
Value q1_66236 = ({ Value t153645 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t153645, Jmod(e_66233, 3.0)); }); Value on14_66237 = ({ const Value t153646 = get(K2_66226, NM(207), SITE(93036)); ({ const Value t153647[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t153646, NM(220), SITE(93037), t153647, uint32_t(4)); }); });
(void)({ const Value t153648 = P15_66232; ({ const Value t153649[] = {Value(lx2_66235), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t153648, NM(572), SITE(93038), t153649, uint32_t(6)); }); });
(void)({ const Value t153650 = P15_66232; ({ const Value t153651[] = {Value(lx2_66235), Value(0.85), Value(0.17), (less(on14_66237, Value(0.02), 1) ? ({ const Value t153652 = K2_66226; ({ const Value t153653[] = {({ const Value t153654 = K2_66226; ({ const Value t153655[] = {({ const Value t153656 = get(K2_66226, NM(207), SITE(93039)); ({ const Value t153657[] = {q1_66236}; invoke(t153656, NM(193), SITE(93040), t153657, uint32_t(1)); }); }), ({ const Value t153658 = K2_66226; ({ const Value t153659[] = {q1_66236, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t153658, NM(556), SITE(93041), t153659, uint32_t(3)); }); }), on14_66237}; invoke(t153654, NM(556), SITE(93042), t153655, uint32_t(3)); }); })}; invoke(t153652, NM(555), SITE(93043), t153653, uint32_t(1)); }); }) : q1_66236), Value(false)}; invoke(t153650, NM(349), SITE(93044), t153651, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// function 48046
Value w10219(const Call& c) { Globals& G = *now_; (void)c;   const Value g_66283 = c.fn->held_()[0]; const Value late3_66280 = c.fn->held_()[1]; const Value b_66282 = c.fn->held_()[2]; const double on14_66279 = num(c.fn->held_()[3]);  Value v_66284 = c[0]; Value q2_66285 = c[1]; 
return ({ const Value t153799[] = {({ const Value t153800[] = {v_66284, element(g_66283, q2_66285), Value((0.6 * num(late3_66280)))}; call(G.mix3_265, undefined, t153800, uint32_t(3)); }), element(b_66282, q2_66285), Value(on14_66279)}; call(G.mix3_265, undefined, t153799, uint32_t(3)); });
}
// mown 49415
Value w10268(const Call& c) { Globals& G = *now_; (void)c;     Value id_66437 = c[0]; Value c2_66438 = c[1]; Value doy_66439 = c[2]; Value die2_66440 = c[3]; Value die22_66441 = c[4]; 
Value l_66442 = element(G.CUTS_1517, id_66437);
if ((!truthy(l_66442) || less(die22_66441, Value(0.75), 1))) {
return c2_66438;
}
Value grass4_66443 = ({ const Value t153987[] = {Value(({ Value t153989 = element(c2_66438, 1.0); (num(t153989) - ({ Value t153988 = element(c2_66438, 0.0); Jmax(num(t153988), num(element(c2_66438, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_267, undefined, t153987, uint32_t(3)); });
if (!truthy(grass4_66443)) {
return c2_66438;
}
double age2_66444 = 99.0;
for (Walk t153990(l_66442); t153990.next();) { Value d_66446 = t153990.now();
{
double a2_66447 = ({ double t153991 = (num(doy_66439) - num(d_66446)); (t153991 - (28.0 * (num(die2_66440) - 0.5))); });
if ((a2_66447 >= 0.0)) {
(void)(age2_66444 = Jmin(age2_66444, a2_66447));
}
}
}
double k_66445 = ({ double t153993 = (0.82 * num(grass4_66443)); (t153993 * (1.0 - num(({ const Value t153992[] = {Value(age2_66444), Value(5.0), Value(24.0)}; call(G.ease_267, undefined, t153992, uint32_t(3)); })))); });
return ((k_66445 > 0.01) ? listed({Value((num(element(c2_66438, 0.0)) * (1.0 + (0.52 * k_66445)))), Value((num(element(c2_66438, 1.0)) * (1.0 + (0.27 * k_66445)))), Value(({ double t153995 = (num(element(c2_66438, 2.0)) * (1.0 + (0.72 * k_66445))); Jmin(t153995, ({ Value t153994 = element(c2_66438, 2.0); Jmax(num(t153994), ((0.6 * num(element(c2_66438, 1.0))) * (1.0 + (0.27 * k_66445)))); })); }))}) : c2_66438);
}
// tuk 49778
Value w10294(const Call& c) { Globals& G = *now_; (void)c;      
return listed({listed({get(({ const Value t154079[] = {TX(175)}; call(G.posed_1573, undefined, t154079, uint32_t(1)); }), NM(800), SITE(93233)), Value(0.0), Value(1.0)}), listed({({ const Value t154080[] = {get(({ const Value t154081[] = {Value(0.0), Value(0.0)}; call(G.sits_1557, undefined, t154081, uint32_t(2)); }), NM(800), SITE(93234)), Value((-1.42)), Value(1.5)}; call(G.placed2_1558, undefined, t154080, uint32_t(3)); }), Value((-24.0)), Value(2.0)}), listed({({ const Value t154082[] = {get(({ const Value t154083[] = {Value(0.0), Value(1.0)}; call(G.sits_1557, undefined, t154083, uint32_t(2)); }), NM(800), SITE(93235)), Value((-0.72)), Value(1.48)}; call(G.placed2_1558, undefined, t154082, uint32_t(3)); }), Value(22.0), Value(3.0)})});
}
// row2 49819
Value w10300(const Call& c) { (void)c;     Value a2_66519 = c[0]; Value b_66520 = c[1]; Value n3_66521 = c[2]; Value y_66522 = c[3]; 
return ({ const Value t154099 = global(NM(122), SITE(93243)); ({ const Value t154100[] = {made(SHAPE(6), {n3_66521}), Value(function(w10301, "", 2, {a2_66519, b_66520, n3_66521, y_66522}, 2))}; invoke(t154099, NM(123), SITE(93244), t154100, uint32_t(2)); }); });
}
// function 50102
Value w10336(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_66623 = c.fn->held_()[0];  Value k2_66625 = c[0]; 
return Value(equal(element(G.CARS_1592, k2_66625), q2_66623));
}
// figureAt 51236
Value w10382(const Call& c) { Globals& G = *now_; (void)c;     Value w_66778 = c[0]; Value s2_66779 = c[1]; 
return (equal(({ const Value t154716[] = {w_66778, s2_66779}; call(G.kitAt_1643, undefined, t154716, uint32_t(2)); }), TX(126)) ? listed({Value(30.0), Value(66.0), Value(160.0)}) : listed({Value(16.0), Value(19.0), Value(22.0)}));
}
// oncoming 51844
Value w10453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_67111 = c[0]; Value v_67112 = c[1]; Value st6_67113 = c[2]; 
if (truthy(({ const Value t155632 = self; ({ const Value t155633[] = {s2_67111}; invoke(t155632, NM(1719), SITE(94751), t155633, uint32_t(1)); }); }))) {
return undefined;
}
Value T6_67114 = get(self, NM(790), SITE(94752)); Value l_67115 = get(T6_67114, NM(117), SITE(94753)); double dv3_67116 = (5.0 + (3.0 * num(({ const Value t155634 = self; invoke(t155634, NM(1383), SITE(94754), nullptr, uint32_t(0)); })))); Value P15_67117 = ({ const Value t155635 = get(T6_67114, NM(474), SITE(94755)); ({ const Value t155636[] = {add(s2_67111, Value(200.0))}; invoke(t155635, NM(81), SITE(94756), t155636, uint32_t(1)); }); }); double top3_67118 = (truthy(get(P15_67117, NM(733), SITE(94760))) ? ({ double t155637 = (num(get(P15_67117, NM(733), SITE(94757))) / 3.6); (t155637 * num(element(get(get(T6_67114, NM(790), SITE(94758)), NM(159), SITE(94759)), 0.0))); }) : 99.0); double u_67119 = Jmin((top3_67118 - dv3_67116), (num(({ const Value t155638 = T6_67114; ({ const Value t155639[] = {P15_67117}; invoke(t155638, NM(2158), SITE(94761), t155639, uint32_t(1)); }); })) * 0.8)); double tm_67120 = Jmax(3.4, ({ double t155640 = (G.FAR_1677 + 25.0); (t155640 / num(add(v_67112, Value(u_67119)))); })); Value x_67121 = add(add(s2_67111, Value((tm_67120 * num(add(v_67112, Value(u_67119)))))), Value(6.0));
if ((((u_67119 < 11.0) || !truthy(({ const Value t155641 = self; ({ const Value t155642[] = {s2_67111, add(add(x_67121, Value((dv3_67116 * tm_67120))), Value(60.0)), get(P15_67117, NM(733), SITE(94762))}; invoke(t155641, NM(1662), SITE(94763), t155642, uint32_t(3)); }); }))) || !truthy(({ const Value t155643 = self; ({ const Value t155644[] = {s2_67111, add(add(x_67121, Value((dv3_67116 * tm_67120))), Value(60.0))}; invoke(t155643, NM(2996), SITE(94764), t155644, uint32_t(2)); }); })))) {
return undefined;
}
for (Walk t155645(listed({Value(60.0), Value(200.0), Value(400.0)})); t155645.next();) { Value a3_67125 = t155645.now();
{
Value p_67126 = ({ const Value t155646 = get(T6_67114, NM(474), SITE(94765)); ({ const Value t155647[] = {add(s2_67111, a3_67125)}; invoke(t155646, NM(81), SITE(94766), t155647, uint32_t(1)); }); });
if (truthy(({ const Value t155651 = ({ const Value t155650 = ({ const Value t155649 = ({ const bool t155648 = less(get(p_67126, NM(747), SITE(94767)), Value((1.0 / 380.0)), 1); t155648 ? Value(t155648) : get(p_67126, NM(720), SITE(94768)); }); truthy(t155649) ? t155649 : get(p_67126, NM(487), SITE(94769)); }); truthy(t155650) ? t155650 : Value(less(get(p_67126, NM(126), SITE(94770)), Value(1.0), 1)); }); truthy(t155651) ? t155651 : Value(less(get(p_67126, NM(2017), SITE(94771)), Value(1.0), 1)); }))) {
return undefined;
}
}
}
if (truthy(({ const Value t155658 = ({ const Value t155652 = l_67115; ({ const Value t155653[] = {Value(function(w10454, "", 1, {s2_67111, x_67121}, 2))}; invoke(t155652, NM(73), SITE(94772), t155653, uint32_t(1)); }); }); truthy(t155658) ? t155658 : ({ const Value t155656 = ({ const Value t155654 = get(T6_67114, NM(4), SITE(94773)); ({ const Value t155655[] = {s2_67111, add(x_67121, Value(60.0))}; invoke(t155654, NM(100), SITE(94774), t155655, uint32_t(2)); }); }); ({ const Value t155657[] = {Value(function(w10455, "", 1, {}, 2))}; invoke(t155656, NM(73), SITE(94775), t155657, uint32_t(1)); }); }); }))) {
return undefined;
}
Value calm2_67122 = Value(function(w10456, "calm2", 1, {Value(u_67119), Value(dv3_67116)}, 2)); Value a2_67123 = ({ const Value t155659 = T6_67114; ({ const Value t155660[] = {x_67121, Value((-1.0)), ({ const Value t155661 = get(T6_67114, NM(4), SITE(94776)); ({ const Value t155662[] = {x_67121, Value(0.0)}; invoke(t155661, NM(81), SITE(94777), t155662, uint32_t(2)); }); }), Value(0.0), get(st6_67113, NM(1510), SITE(94778)), null, calm2_67122}; invoke(t155659, NM(307), SITE(94779), t155660, uint32_t(7)); }); });
if (!truthy(a2_67123)) {
return undefined;
}
if (truthy(({ const Value t155663 = regex(TX(11824), ""); ({ const Value t155664[] = {get(a2_67123, NM(152), SITE(94780))}; invoke(t155663, NM(72), SITE(94781), t155664, uint32_t(1)); }); }))) {
{
(void)({ const Value t155665 = l_67115; ({ const Value t155666[] = {({ const Value t155667 = l_67115; ({ const Value t155668[] = {a2_67123}; invoke(t155667, NM(229), SITE(94782), t155668, uint32_t(1)); }); }), Value(1.0)}; invoke(t155665, NM(526), SITE(94783), t155666, uint32_t(2)); }); });
return undefined;
}
}
Value b_67124 = ({ const Value t155669 = T6_67114; ({ const Value t155670[] = {add(x_67121, Value((dv3_67116 * tm_67120))), Value((-1.0)), ({ const Value t155671 = get(T6_67114, NM(4), SITE(94784)); ({ const Value t155672[] = {x_67121, Value(0.0)}; invoke(t155671, NM(81), SITE(94785), t155672, uint32_t(2)); }); }), Value(0.0), get(st6_67113, NM(1510), SITE(94786)), null, calm2_67122}; invoke(t155669, NM(307), SITE(94787), t155670, uint32_t(7)); }); });
if (truthy(({ const bool t155673 = !truthy(b_67124); t155673 ? Value(t155673) : get(b_67124, NM(834), SITE(94788)); }))) {
{
for (Walk t155674(listed({a2_67123, b_67124})); t155674.next();) { Value o_67130 = t155674.now();
if (truthy(o_67130)) {
(void)({ const Value t155675 = l_67115; ({ const Value t155676[] = {({ const Value t155677 = l_67115; ({ const Value t155678[] = {o_67130}; invoke(t155677, NM(229), SITE(94789), t155678, uint32_t(1)); }); }), Value(1.0)}; invoke(t155675, NM(526), SITE(94790), t155676, uint32_t(2)); }); });
}
}
return undefined;
}
}
(void)({ const double t155679 = u_67119; set(a2_67123, NM(296), Value(t155679), SITE(94791)); t155679; });
(void)({ const double t155680 = (u_67119 + dv3_67116); set(b_67124, NM(296), Value(t155680), SITE(94792)); t155680; });
(void)({ const double t155681 = 1.0; set(b_67124, NM(776), Value(t155681), SITE(94793)); t155681; });
(void)({ const double t155682 = (1.0 - num(get(get(b_67124, NM(806), SITE(94794)), NM(302), SITE(94795)))); set(b_67124, NM(81), Value(t155682), SITE(94796)); t155682; });
(void)({ const double t155683 = 1.0; set(b_67124, NM(2993), Value(t155683), SITE(94797)); t155683; });
(void)({ const Value t155684 = made(SHAPE(1631), {a2_67123, b_67124, Value(dv3_67116), null, add(get(T6_67114, NM(502), SITE(94798)), Value(tm_67120)), Value(u_67119), Value((top3_67118 - dv3_67116))}); set(self, NM(1245), t155684, SITE(94799)); t155684; });
({ const Value t155685 = get(self, NM(1972), SITE(94800)); const Value t155687 = get(t155685, NM(482), SITE(94801)); const double t155688 = (num(t155687) + 1.0); set(t155685, NM(482), Value(t155688), SITE(94802)); t155688; });
(void)({ const Value t155691 = ({ const Value t155689 = self; ({ const Value t155690[] = {st6_67113, Value(2.2)}; invoke(t155689, NM(597), SITE(94803), t155690, uint32_t(2)); }); }); set(self, NM(1554), t155691, SITE(94804)); t155691; });
return undefined;
}
// gas 54040
Value w10628(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68192 = c[0]; Value a2_68193 = c[1]; Value gap3_68194 = c[2]; Value A3_68195 = c[3]; Value was_68196 = c[4]; 
(void)(a2_68193 = ({ const Value t158628 = self; ({ const Value t158629[] = {o_68192, a2_68193, gap3_68194, A3_68195, was_68196}; invoke(t158628, NM(3066), SITE(97837), t158629, uint32_t(5)); }); }));
if (!truthy(({ const bool t158630 = less(get(o_68192, NM(2985), SITE(97838)), Value(1.0), 1); t158630 ? Value(t158630) : get(o_68192, NM(3065), SITE(97839)); }))) {
return a2_68193;
}
Value g_68197 = ({ const Value t158631 = self; ({ const Value t158632[] = {o_68192}; invoke(t158631, NM(166), SITE(97840), t158632, uint32_t(1)); }); });
if ((!less(get(o_68192, NM(2985), SITE(97841)), Value(1.0), 1) && less(get(o_68192, NM(296), SITE(97842)), Value(3.0), 0))) {
{
if (less(g_68197, Value(15.0), 1)) {
return ({ const Value t158633 = self; ({ const Value t158634[] = {o_68192, a2_68193, A3_68195, was_68196}; invoke(t158633, NM(894), SITE(97843), t158634, uint32_t(4)); }); });
}
if ((((less(get(o_68192, NM(296), SITE(97844)), Value(0.1), 0) && less(g_68197, Value((equal(was_68196, Value(2.0)) ? Jmin(3.0, num(add(Value(0.5), ({ const Value t158635 = self; ({ const Value t158636[] = {o_68192, get(o_68192, NM(81), SITE(97845))}; invoke(t158635, NM(617), SITE(97846), t158636, uint32_t(2)); }); })))) : 0.3)), 0)) && less(get(A3_68195, NM(158), SITE(97847)), Value(1.2), 1)) && ({ Value t158638 = ({ const Value t158637 = get(o_68192, NM(3063), SITE(97848)); truthy(t158637) ? t158637 : Value(0.0); }); less(t158638, Value((G.BACK_1728 - 0.1)), 0); }))) {
{
(void)({ const double t158639 = 2.0; set(o_68192, NM(3067), Value(t158639), SITE(97849)); t158639; });
return Value(0.0);
}
}
double b_68198 = ({ Value t158640 = a2_68193; Jmin(num(t158640), (less(g_68197, Value((-0.6)), 1) ? ((Jmin(2.0, (0.7 + Jmax(0.0, num(g_68197)))) - num(get(o_68192, NM(296), SITE(97850)))) * 1.5) : (less(get(o_68192, NM(296), SITE(97851)), Value(0.1), 1) ? (-5.0) : 0.0))); });
return (less(g_68197, Value(1.5), 1) ? ({ const Value t158641 = self; ({ const Value t158642[] = {o_68192, Value(b_68198), A3_68195, was_68196}; invoke(t158641, NM(894), SITE(97852), t158642, uint32_t(4)); }); }) : Value(b_68198));
}
}
return ((less(g_68197, Value(60.0), 0) && ({ double t158648 = ({ double t158647 = (({ Value t158646 = get(o_68192, NM(296), SITE(97855)); (num(t158646) * num(get(o_68192, NM(296), SITE(97856)))); }) / 5.0); (t158647 + (num(get(o_68192, NM(296), SITE(97857))) * 0.3)); }); (t158648 > (num(g_68197) - 0.5)); })) ? Value(({ Value t158645 = a2_68193; Jmin(num(t158645), (-num(({ const Value t158643[] = {Value(((({ Value t158644 = get(o_68192, NM(296), SITE(97853)); (num(t158644) * num(get(o_68192, NM(296), SITE(97854)))); }) / 2.0) / Jmax(0.3, num(g_68197)))), Value(1.0), Value(9.0)}; call(G.clamp4_264, undefined, t158643, uint32_t(3)); })))); })) : a2_68193);
}
// aside 54481
Value w10673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_68380 = c[0]; 
return Value(Jmax(0.0, ({ double t159183 = (Jmin(0.47, num(({ const Value t159180 = self; ({ const Value t159181[] = {o_68380}; invoke(t159180, NM(1439), SITE(98380), t159181, uint32_t(1)); }); }))) + 0.03); (t159183 - std::fabs(({ double t159182 = Jmax(0.0, num(get(self, NM(143), SITE(98381)))); (t159182 - num(get(o_68380, NM(81), SITE(98382)))); }))); })));
}
// toned 55906
Value w10727(const Call& c) { Globals& G = *now_; (void)c;     Value tint4_68822 = c[0]; 
return (G.l__1796 = ({ const Value t160812 = G.WARM8_1789; ({ const Value t160813[] = {Value(function(w10728, "", 2, {tint4_68822}, 2))}; invoke(t160812, NM(16), SITE(100516), t160813, uint32_t(1)); }); }));
}
// function 56283
Value w10807(const Call& c) { (void)c;   const Value h4_69128 = c.fn->held_()[0]; Box* e_69133 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_69134 = c[0]; 
return ({ const Value t161411[] = {add(q2_69134, Value((20.0 * num(e_69133->v))))}; call(h4_69128, undefined, t161411, uint32_t(1)); });
}
// g 56291
Value w10810(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value j_68971 = c.fn->held_()[0]; Box* e_69142 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value h4_69136 = c.fn->held_()[2];  Value q2_69146 = c[0]; 
return ({ const Value t161436 = self; ({ const Value t161437[] = {add(Value(213.0), q2_69146), ({ double t161438 = (num(j_68971) * 8.0); add(Value(t161438), e_69142->v); }), ({ const Value t161439[] = {Value((num(({ const Value t161440[] = {Value(6.0)}; call(h4_69136, undefined, t161440, uint32_t(1)); })) * 999.0))}; call(G.floor_1820, undefined, t161439, uint32_t(1)); })}; invoke(t161436, NM(140), SITE(100833), t161437, uint32_t(3)); }); });
}
// step 61414
Value w11151(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_70222 = c[0]; 
Value D11_70223 = get(get(self, NM(124), SITE(101798)), NM(1074), SITE(101799)); Value near15_70224 = (truthy(get(get(self, NM(1083), SITE(101806)), NM(1126), SITE(101807))) ? ({ const Value t163401 = ({ const Value t163400 = get(self, NM(1083), SITE(101800)); invoke(t163400, NM(292), SITE(101801), nullptr, uint32_t(0)); }); ({ const Value t163402[] = {Value(function(w11152, "", 1, {}, 2))}; invoke(t163401, NM(73), SITE(101802), t163402, uint32_t(1)); }); }) : ({ const Value t163404 = ({ const Value t163403 = get(self, NM(1083), SITE(101803)); invoke(t163403, NM(292), SITE(101804), nullptr, uint32_t(0)); }); ({ const Value t163405[] = {Value(function(w11153, "", 1, {D11_70223}, 2))}; invoke(t163404, NM(73), SITE(101805), t163405, uint32_t(1)); }); }));
(void)({ const Value t163408 = ({ const Value t163406[] = {({ Value t163407 = get(self, NM(137), SITE(101808)); add(t163407, Value((truthy(near15_70224) ? (num(dt_70222) / 0.45) : ((-num(dt_70222)) / 0.7)))); })}; call(G.clamp6_2054, undefined, t163406, uint32_t(1)); }); set(self, NM(137), t163408, SITE(101809)); t163408; });
(void)({ const Value t163411 = ({ const Value t163409 = get(self, NM(806), SITE(101810)); ({ const Value t163410[] = {Value(function(w11154, "", 1, {}, 2))}; invoke(t163409, NM(70), SITE(101811), t163410, uint32_t(1)); }); }); set(self, NM(806), t163411, SITE(101812)); t163411; });
if (truthy(({ Value t163413; t163413 = ({ const Value t163414 = get(self, NM(3116), SITE(101813)); if (t163414.none()) goto L163412; get(t163414, NM(1135), SITE(101814)); }); L163412: t163413; }))) {
(void)({ const Value t163415 = null; set(self, NM(3116), t163415, SITE(101815)); t163415; });
}
(void)({ const Value t163418 = ({ const Value t163416 = get(self, NM(1165), SITE(101816)); ({ const Value t163417[] = {Value(function(w11155, "", 1, {}, 2))}; invoke(t163416, NM(16), SITE(101817), t163417, uint32_t(1)); }); }); set(self, NM(1165), t163418, SITE(101818)); t163418; });
(void)({ const Value t163421 = ({ const Value t163419[] = {Value(0.0), Value((num(({ const Value t163420 = get(self, NM(3117), SITE(101819)); truthy(t163420) ? t163420 : Value(0.0); })) - num(dt_70222)))}; call(G.max7_2048, undefined, t163419, uint32_t(2)); }); set(self, NM(3117), t163421, SITE(101820)); t163421; });
return undefined;
}
// function 62161
Value w11201(const Call& c) { (void)c;   const Value B14_70459 = c.fn->held_()[0]; const Value P15_70461 = c.fn->held_()[1];  Value q2_70471 = c[0]; Value e_70472 = c[1]; 
{ double g_70473 = 0.0;
for (; (g_70473 < 3.0); (g_70473 = (g_70473 + 1.0))) {
(void)({ const Value t164336 = B14_70459; ({ const Value t164337[] = {Value(({ double t164338 = ((-6.0) + (num(e_70472) * 1.05)); (t164338 + (g_70473 * 0.24)); })), Value((0.9 + (0.1 * double(i32(g_70473) & i32(1.0))))), Value(0.15), ({ const Value t164339[] = {q2_70471}; call(P15_70461, undefined, t164339, uint32_t(1)); })}; invoke(t164336, NM(349), SITE(102400), t164337, uint32_t(4)); }); });
} }
return undefined;
}
// tint 62590
Value w11222(const Call& c) { Globals& G = *now_; (void)c;     Value K2_70584 = c[0]; Value i_70585 = c[1]; Value look7_70586 = c[2]; Value ink2_70587 = c[3]; 
const Value t164649 = K2_70584; needObject(t164649); Value css12_70588 = get(t164649, NM(555), SITE(102536)); Value mixc18_70589 = get(t164649, NM(556), SITE(102537)); Value L5_70590 = get(t164649, NM(207), SITE(102538)); Value P15_70591 = Value(function(w11223, "P15", 1, {mixc18_70589, L5_70590}, 2));
return made(SHAPE(175), {P15_70591, ink2_70587, Value(function(w11224, "glow", 0, {css12_70588, L5_70590}, 2)), get(L5_70590, NM(65), SITE(102539)), Value(function(w11225, "r", 1, {i_70585}, 2)), ({ const Value t164650[] = {get(K2_70584, NM(500), SITE(102540)), i_70585, ({ const Value t164651 = get(look7_70586, NM(1091), SITE(102541)); truthy(t164651) ? t164651 : G.ACCENT_2082; })}; call(G.accentOf_1313, undefined, t164650, uint32_t(3)); })});
}
// gap 62948
Value w11269(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70755 = c[0]; Value U2_70756 = c[1]; 
Value y_70757 = ({ const Value t165236[] = {Value(({ Value t165237 = get(g_70755, NM(103), SITE(103006)); (num(t165237) - num(get(get(self, NM(495), SITE(103007)), NM(103), SITE(103008)))); })), U2_70756}; call(G.lat_2008, undefined, t165236, uint32_t(2)); });
for (Walk t165238(({ Arr* t165239 = array(2); spread(t165239, get(self, NM(117), SITE(103009))); t165239->push(get(self, NM(1062), SITE(103010))); Value{t165239}; })); t165238.next();) { Value o_70758 = t165238.now();
if (truthy(({ const Value t165243 = ({ const Value t165241 = ({ const Value t165240 = o_70758; !truthy(t165240) ? t165240 : Value(!equal(o_70758, g_70755)); }); !truthy(t165241) ? t165241 : Value((std::fabs(num(get(o_70758, NM(296), SITE(103011)))) > 0.4)); }); !truthy(t165243) ? t165243 : Value(({ Value t165242 = get(o_70758, NM(103), SITE(103012)); less(t165242, add(get(g_70755, NM(103), SITE(103013)), Value(1.0)), 0); })); }))) {
{
double w_70759 = ((num(({ Value t165246 = ({ const Value t165244[] = {o_70758}; call(G.width_2015, undefined, t165244, uint32_t(1)); }); add(t165246, ({ const Value t165245[] = {g_70755}; call(G.width_2015, undefined, t165245, uint32_t(1)); })); })) / 2.0) + 0.3); Value oy_70760 = ({ const Value t165247[] = {Value(({ Value t165248 = get(o_70758, NM(103), SITE(103014)); (num(t165248) - num(get(get(self, NM(495), SITE(103015)), NM(103), SITE(103016)))); })), get(o_70758, NM(442), SITE(103017))}; call(G.lat_2008, undefined, t165247, uint32_t(2)); });
if (truthy(({ const Value t165258 = ({ const bool t165253 = (std::fabs((num(oy_70760) - num(y_70757))) < w_70759); t165253 ? Value(t165253) : ({ const Value t165252 = get(o_70758, NM(428), SITE(103018)); !truthy(t165252) ? t165252 : Value((std::fabs((num(({ const Value t165249[] = {Value(({ Value t165250 = get(g_70755, NM(103), SITE(103019)); (num(t165250) - num(get(get(self, NM(495), SITE(103020)), NM(103), SITE(103021)))); })), ({ Value t165251 = G.YARD_2000; element(t165251, get(o_70758, NM(428), SITE(103022))); })}; call(G.lat_2008, undefined, t165249, uint32_t(2)); })) - num(y_70757))) < w_70759)); }); }); !truthy(t165258) ? t165258 : Value(({ double t165257 = ({ double t165256 = ({ Value t165254 = get(g_70755, NM(103), SITE(103023)); (num(t165254) - num(get(o_70758, NM(103), SITE(103024)))); }); (t165256 - (num(({ Value t165255 = get(g_70755, NM(85), SITE(103025)); add(t165255, get(o_70758, NM(85), SITE(103026))); })) / 2.0)); }); (t165257 < ((num(get(o_70758, NM(296), SITE(103027))) * 3.2) + 2.0)); })); }))) {
return Value(false);
}
}
}
}
return Value(true);
}
// move 62958
Value w11270(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_70761 = c[0]; Value i_70762 = c[1]; Value st6_70763 = c[2]; Value f3_70764 = c[3]; Value dt_70765 = c[4]; Value n3_70766 = c[5]; Value walkers4_70767 = c[6]; 
if (truthy(({ const Value t165259 = get(g_70761, NM(1585), SITE(103028)); truthy(t165259) ? t165259 : Value(!truthy(dt_70765)); }))) {
return undefined;
}
double hot3_70768 = (truthy(get(g_70761, NM(1155), SITE(103029))) ? 2.6 : 1.0); bool still13_70769 = (less(get(g_70761, NM(174), SITE(103030)), Value(0.0), 3) && !truthy(get(g_70761, NM(1135), SITE(103031)))); double d_70770 = ({ Value t165260 = get(g_70761, NM(103), SITE(103032)); (num(t165260) - num(get(i_70762, NM(103), SITE(103033)))); }); bool rest5_70771 = equal(get(i_70762, NM(83), SITE(103034)), TX(55)); Value home2_70772 = (rest5_70771 ? TX(17) : get(g_70761, NM(715), SITE(103035)));
if (still13_70769) {
{
(void)({ const Value t165261 = g_70761; const Value t165263 = get(t165261, NM(174), SITE(103036)); const Value t165264 = add(t165263, dt_70765); set(t165261, NM(174), t165264, SITE(103037)); t165264; });
(void)({ const bool t165265 = (!truthy(get(g_70761, NM(1166), SITE(103038))) && less(get(g_70761, NM(174), SITE(103039)), Value(0.8), 1)); set(g_70761, NM(172), Value(t165265), SITE(103040)); t165265; });
if ((!truthy(get(g_70761, NM(761), SITE(103041))) && ({ Value t165266 = get(g_70761, NM(174), SITE(103042)); less(t165266, get(g_70761, NM(101), SITE(103043)), 1); }))) {
{
(void)({ const bool t165267 = true; set(g_70761, NM(1135), Value(t165267), SITE(103044)); t165267; });
(void)({ const bool t165268 = false; set(g_70761, NM(172), Value(t165268), SITE(103045)); t165268; });
(void)({ const double t165272 = ({ const double t165271 = ({ const double t165270 = ({ const double t165269 = 0.0; set(g_70761, NM(1068), Value(t165269), SITE(103046)); t165269; }); set(g_70761, NM(1876), Value(t165270), SITE(103047)); t165270; }); set(g_70761, NM(3124), Value(t165271), SITE(103048)); t165271; }); set(g_70761, NM(1069), Value(t165272), SITE(103049)); t165272; });
}
}
(void)({ const double t165273 = 0.0; set(g_70761, NM(296), Value(t165273), SITE(103050)); t165273; });
(void)({ const double t165274 = (less(get(g_70761, NM(174), SITE(103051)), Value(0.8), 0) ? 1.0 : 0.0); set(g_70761, NM(392), Value(t165274), SITE(103052)); t165274; });
(void)({ const bool t165275 = false; set(g_70761, NM(653), Value(t165275), SITE(103053)); t165275; });
return undefined;
}
}
Value bodies8_70773 = ({ Arr* t165276 = array(1); spread(t165276, get(self, NM(985), SITE(103054))); Value{t165276}; }); Value own9_70774 = Value(array());
double ahead3_70775 = 1000000000.0;
for (Walk t165277(get(self, NM(117), SITE(103055))); t165277.next();) { Value q2_70791 = t165277.now();
{
if (equal(q2_70791, g_70761)) {
continue;
}
Value same_70792 = ({ const bool t165278 = ((std::fabs(d_70770) > 60.0) && !truthy(get(q2_70791, NM(1585), SITE(103056)))); !t165278 ? Value(t165278) : ((d_70770 > 0.0) ? get(q2_70791, NM(1135), SITE(103057)) : Value((!truthy(get(q2_70791, NM(1135), SITE(103058))) && less(get(q2_70791, NM(174), SITE(103059)), Value(0.0), 0)))); }); bool first4_70793 = (({ Value t165279 = get(q2_70791, NM(103), SITE(103060)); less(t165279, get(g_70761, NM(103), SITE(103061)), 1); }) || (({ Value t165280 = get(q2_70791, NM(103), SITE(103062)); equal(t165280, get(g_70761, NM(103), SITE(103063))); }) && ({ Value t165281 = get(q2_70791, NM(492), SITE(103064)); less(t165281, get(g_70761, NM(492), SITE(103065)), 1); })));
if (truthy(({ const Value t165282 = same_70792; !truthy(t165282) ? t165282 : Value(first4_70793); }))) {
(void)(ahead3_70775 = ({ double t165286 = ahead3_70775; Jmin(t165286, (({ double t165285 = ({ Value t165283 = get(q2_70791, NM(103), SITE(103066)); (num(t165283) - num(get(g_70761, NM(103), SITE(103067)))); }); (t165285 - (num(({ Value t165284 = get(q2_70791, NM(85), SITE(103068)); add(t165284, get(g_70761, NM(85), SITE(103069))); })) / 2.0)); }) - 2.5)); }));
}
if (truthy(({ const Value t165288 = ({ const Value t165287 = same_70792; !truthy(t165287) ? t165287 : Value(!first4_70793); }); !truthy(t165288) ? t165288 : Value(!less(get(g_70761, NM(158), SITE(103070)), Value(0.0), 1)); }))) {
continue;
}
(void)({ const Value t165289 = bodies8_70773; ({ const Value t165290[] = {q2_70791}; invoke(t165289, NM(2), SITE(103071), t165290, uint32_t(1)); }); });
if (truthy(get(q2_70791, NM(639), SITE(103072)))) {
for (Walk t165291(get(get(q2_70791, NM(639), SITE(103073)), NM(117), SITE(103074))); t165291.next();) { Value e_70794 = t165291.now();
(void)({ const Value t165292 = own9_70774; ({ const Value t165293[] = {e_70794}; invoke(t165292, NM(2), SITE(103075), t165293, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(self, NM(1062), SITE(103076)))) {
(void)({ const Value t165294 = bodies8_70773; ({ const Value t165295[] = {get(self, NM(1062), SITE(103077))}; invoke(t165294, NM(2), SITE(103078), t165295, uint32_t(1)); }); });
}
Value all6_70776 = ({ Arr* t165296 = array(2); spread(t165296, bodies8_70773); spread(t165296, walkers4_70767); Value{t165296}; }); Value U2_70777 = ({ Value t165297 = G.YARD_2000; element(t165297, get(g_70761, NM(428), SITE(103079))); }); bool straight4_70778 = ((!truthy(get(g_70761, NM(639), SITE(103080))) && (std::fabs((num(get(g_70761, NM(442), SITE(103081))) - num(U2_70777))) < 0.21)) && (std::fabs(num(get(g_70761, NM(847), SITE(103082)))) < 0.065)); Value goal_70779 = (truthy(get(g_70761, NM(1135), SITE(103086))) ? add(({ Value t165298 = get(i_70762, NM(103), SITE(103083)); add(t165298, get(G.STOP_1480, NM(123), SITE(103084))); }), Value(300.0)) : get(g_70761, NM(1123), SITE(103085))); double near15_70780 = Jmax(0.0, (num(goal_70779) - num(get(g_70761, NM(103), SITE(103087)))));
if (less(get(g_70761, NM(158), SITE(103088)), Value(0.0), 1)) {
{
if (!truthy(({ const Value t165299 = self; ({ const Value t165300[] = {g_70761, i_70762, all6_70776, Value(0.7)}; invoke(t165299, NM(1499), SITE(103089), t165300, uint32_t(4)); }); }))) {
{
(void)({ const double t165301 = 0.0; set(g_70761, NM(158), Value(t165301), SITE(103090)); t165301; });
(void)({ const double t165302 = 0.0; set(g_70761, NM(296), Value(t165302), SITE(103091)); t165302; });
(void)({ const double t165303 = 0.3; set(g_70761, NM(3125), Value(t165303), SITE(103092)); t165303; });
}
} else {
{
(void)({ const double t165306 = ({ double t165305 = ({ Value t165304 = get(g_70761, NM(296), SITE(103093)); (num(t165304) - (1.2 * num(dt_70765))); }); Jmax(Jmax((-1.1), t165305), (-std::sqrt(((2.0 * 0.9) * num(get(g_70761, NM(158), SITE(103094))))))); }); set(g_70761, NM(296), Value(t165306), SITE(103095)); t165306; });
double q2_70795 = (num(get(g_70761, NM(296), SITE(103096))) * num(dt_70765));
(void)({ const Value t165307 = g_70761; const Value t165309 = get(t165307, NM(158), SITE(103097)); const Value t165310 = add(t165309, Value(q2_70795)); set(t165307, NM(158), t165310, SITE(103098)); t165310; });
(void)({ const double t165311 = 0.0; set(g_70761, NM(392), Value(t165311), SITE(103099)); t165311; });
if (!truthy(({ const Value t165312 = self; ({ const Value t165313[] = {g_70761, get(g_70761, NM(442), SITE(103100)), Value(q2_70795), Value(1.0), i_70762, all6_70776, dt_70765}; invoke(t165312, NM(716), SITE(103101), t165313, uint32_t(7)); }); }))) {
{
(void)({ const double t165314 = 0.0; set(g_70761, NM(158), Value(t165314), SITE(103102)); t165314; });
(void)({ const double t165315 = 0.0; set(g_70761, NM(296), Value(t165315), SITE(103103)); t165315; });
(void)({ const double t165316 = 0.4; set(g_70761, NM(3125), Value(t165316), SITE(103104)); t165316; });
return undefined;
}
}
if (less(get(g_70761, NM(158), SITE(103105)), Value(0.03), 0)) {
{
(void)({ const double t165317 = 0.0; set(g_70761, NM(158), Value(t165317), SITE(103106)); t165317; });
(void)({ const double t165318 = 0.0; set(g_70761, NM(296), Value(t165318), SITE(103107)); t165318; });
(void)({ const double t165319 = 0.0; set(g_70761, NM(3125), Value(t165319), SITE(103108)); t165319; });
}
}
return undefined;
}
}
}
}
Value p_70781 = (truthy(get(g_70761, NM(639), SITE(103117))) ? ({ Value t165320 = get(i_70762, NM(103), SITE(103109)); f1165(g_70761, U2_70777, t165320, all6_70776, Value(9.0), 0.0, get(get(g_70761, NM(639), SITE(103110)), NM(2696), SITE(103111)), null, Value(true)); }) : (straight4_70778 ? ({ Value t165324 = get(i_70762, NM(103), SITE(103112)); Value t165325 = ({ Arr* t165321 = array(3); spread(t165321, bodies8_70773); spread(t165321, own9_70774); spread(t165321, walkers4_70767); Value{t165321}; }); Value t165326 = ({ const Value t165322[] = {Value(((({ Value t165323 = get(g_70761, NM(296), SITE(103113)); (num(t165323) * num(get(g_70761, NM(296), SITE(103114)))); }) / (3.0 * hot3_70768)) + 9.0)), Value(12.0), Value(95.0)}; call(G.clamp4_264, undefined, t165322, uint32_t(3)); }); Value t165327 = ({ 0.0; undefined; }); f1165(g_70761, U2_70777, t165324, t165325, t165326, 0.0, t165327, null, Value(less(get(g_70761, NM(1068), SITE(103115)), Value(3.0), 1))); }) : made(SHAPE(1761), {Value(0.0), ({ const Value t165328 = get(g_70761, NM(1070), SITE(103116)); truthy(t165328) ? t165328 : null; })})));
Value hit3_70782 = get(p_70781, NM(1070), SITE(103118)); Value stands5_70783 = ({ const Value t165330 = hit3_70782; !truthy(t165330) ? t165330 : Value((std::fabs(num(({ const Value t165329 = get(hit3_70782, NM(296), SITE(103119)); truthy(t165329) ? t165329 : Value(0.0); }))) < 0.3)); });
(void)({ const Value t165331 = get(p_70781, NM(735), SITE(103120)); set(g_70761, NM(735), t165331, SITE(103121)); t165331; });
(void)({ const Value t165332 = hit3_70782; set(g_70761, NM(1070), t165332, SITE(103122)); t165332; });
(void)({ const Value t165337 = (truthy(({ const bool t165336 = !straight4_70778; t165336 ? Value(t165336) : ({ const Value t165335 = ({ const Value t165334 = hit3_70782; !truthy(t165334) ? t165334 : Value(less(get(p_70781, NM(735), SITE(103124)), Value(Jmin(near15_70780, 26.0)), 0)); }); !truthy(t165335) ? t165335 : stands5_70783; }); })) ? add(({ const Value t165333 = get(g_70761, NM(1876), SITE(103123)); truthy(t165333) ? t165333 : Value(0.0); }), dt_70765) : Value(0.0)); set(g_70761, NM(1876), t165337, SITE(103125)); t165337; });
(void)({ const double t165339 = (num(({ const Value t165338 = get(g_70761, NM(3125), SITE(103126)); truthy(t165338) ? t165338 : Value(0.0); })) - num(dt_70765)); set(g_70761, NM(3125), Value(t165339), SITE(103127)); t165339; });
if ((less(get(g_70761, NM(1876), SITE(103128)), Value(0.1), 1) && less(get(g_70761, NM(296), SITE(103129)), Value(0.5), 0))) {
{
(void)({ const Value t165341 = add(({ const Value t165340 = get(g_70761, NM(1068), SITE(103130)); truthy(t165340) ? t165340 : Value(0.0); }), dt_70765); set(g_70761, NM(1068), t165341, SITE(103131)); t165341; });
(void)({ const Value t165343 = g_70761; Value t165342 = get(t165343, NM(3126), SITE(103132)); if (t165342.none()) { t165342 = get(g_70761, NM(374), SITE(103134)); set(t165343, NM(3126), t165342, SITE(103133)); } t165342; });
}
} else {
if ((({ Value t165344 = get(g_70761, NM(3126), SITE(103135)); equal(t165344, ({ 0.0; undefined; })); }) || (std::fabs(({ Value t165345 = get(g_70761, NM(374), SITE(103136)); (num(t165345) - num(get(g_70761, NM(3126), SITE(103137)))); })) > 3.0))) {
{
(void)({ const double t165346 = 0.0; set(g_70761, NM(1068), Value(t165346), SITE(103138)); t165346; });
(void)({ const Value t165347 = ({ 0.0; undefined; }); set(g_70761, NM(3126), t165347, SITE(103139)); t165347; });
}
}
}
if (truthy(get(g_70761, NM(639), SITE(103140)))) {
{
if (truthy(({ const Value t165353 = ({ const Value t165349 = ({ const bool t165348 = less(get(g_70761, NM(296), SITE(103141)), Value(0.05), 0); !t165348 ? Value(t165348) : stands5_70783; }); !truthy(t165349) ? t165349 : Value(!truthy(get(hit3_70782, NM(211), SITE(103142)))); }); !truthy(t165353) ? t165353 : Value(less(({ Value t165352 = get(g_70761, NM(639), SITE(103145)); ({ const Value t165351 = add(({ const Value t165350 = get(get(g_70761, NM(639), SITE(103143)), NM(1567), SITE(103144)); truthy(t165350) ? t165350 : Value(0.0); }), dt_70765); set(t165352, NM(1567), t165351, SITE(103146)); t165351; }); }), Value(1.5), 1)); }))) {
{
(void)({ const Value t165354 = null; set(g_70761, NM(639), t165354, SITE(103147)); t165354; });
(void)({ const double t165355 = 0.0; set(g_70761, NM(3125), Value(t165355), SITE(103148)); t165355; });
}
}
}
} else {
if (((less(get(g_70761, NM(3125), SITE(103149)), Value(0.0), 2) && less(get(g_70761, NM(296), SITE(103150)), Value(3.4), 0)) && (std::fabs(d_70770) < 170.0))) {
{
(void)({ const double t165356 = 0.2; set(g_70761, NM(3125), Value(t165356), SITE(103151)); t165356; });
(void)({ const Value t165357 = null; set(g_70761, NM(1513), t165357, SITE(103152)); t165357; });
Value solid3_70796 = ({ Arr* t165358 = array(2); spread(t165358, bodies8_70773); spread(t165358, own9_70774); Value{t165358}; }); Value l_70797 = (rest5_70771 ? listed({TX(17), TX(89)}) : (equal(get(g_70761, NM(715), SITE(103155)), TX(11858)) ? listed({TX(11858), TX(392)}) : ((equal(get(g_70761, NM(715), SITE(103153)), TX(1387)) && !truthy(get(g_70761, NM(1135), SITE(103154)))) ? listed({TX(1387)}) : listed({TX(1561), TX(1387)}))));
if (truthy(({ const Value t165361 = ({ const Value t165360 = ({ const bool t165359 = (std::fabs(d_70770) > (num(get(G.STOP_1480, NM(428), SITE(103156))) - 20.0)); !t165359 ? Value(t165359) : get(g_70761, NM(1135), SITE(103157)); }); !truthy(t165360) ? t165360 : Value(!rest5_70771); }); truthy(t165361) ? t165361 : Value((rest5_70771 && (d_70770 > 30.0))); }))) {
(void)({ const Value t165362 = l_70797; ({ const Value t165363[] = {TX(11858), TX(392)}; invoke(t165362, NM(2), SITE(103158), t165363, uint32_t(2)); }); });
}
if ((less(get(g_70761, NM(3124), SITE(103159)), Value(11.0), 1) && (equal(get(g_70761, NM(715), SITE(103160)), TX(11858)) || (std::fabs(d_70770) > (num(get(G.STOP_1480, NM(428), SITE(103161))) - 20.0))))) {
(void)({ const bool t165364 = true; set(g_70761, NM(452), Value(t165364), SITE(103162)); t165364; });
}
if (truthy(get(g_70761, NM(452), SITE(103163)))) {
(void)({ const Value t165365 = l_70797; ({ const Value t165366[] = {TX(1845), TX(11907)}; invoke(t165365, NM(2), SITE(103164), t165366, uint32_t(2)); }); });
}

Box* plan9_70799 = box(null);
double far_2_70800 = Jmax(24.0, (3.5 * num(get(g_70761, NM(85), SITE(103165)))));
if ((!truthy(get(g_70761, NM(1135), SITE(103166))) && !equal(get(g_70761, NM(428), SITE(103167)), home2_70772))) {
{
Value q2_70807 = f11271(home2_70772, 40.0, 0.0, undefined, g_70761, i_70762, solid3_70796);
if (truthy(({ const Value t165373 = ({ const Value t165368 = q2_70807; !truthy(t165368) ? t165368 : Value(({ Value t165367 = get(get(q2_70807, NM(117), SITE(103168)), NM(101), SITE(103169)); less(t165367, add(get(g_70761, NM(1123), SITE(103170)), Value(1.2)), 2); })); }); !truthy(t165373) ? t165373 : Value(!truthy(({ const Value t165372 = get(q2_70807, NM(1070), SITE(103171)); !truthy(t165372) ? t165372 : Value(({ Value t165371 = get(q2_70807, NM(735), SITE(103172)); less(t165371, Value(({ double t165370 = ({ Value t165369 = get(g_70761, NM(1123), SITE(103173)); Jmax(num(t165369), num(get(get(q2_70807, NM(117), SITE(103174)), NM(101), SITE(103175)))); }); (t165370 - num(get(g_70761, NM(103), SITE(103176)))); })), 0); })); }))); }))) {
{
(void)(plan9_70799->v = q2_70807);
(void)({ Value t165376 = plan9_70799->v; ({ const double t165375 = ({ Value t165374 = get(g_70761, NM(1123), SITE(103177)); Jmax(num(t165374), num(add(get(get(q2_70807, NM(117), SITE(103178)), NM(101), SITE(103179)), Value(0.1)))); }); set(t165376, NM(1123), Value(t165375), SITE(103180)); t165375; }); });
}
}
}
}
if ((!truthy(plan9_70799->v) && ((!straight4_70778 || less(get(g_70761, NM(1876), SITE(103181)), Value(0.5), 1)) || less(get(g_70761, NM(3124), SITE(103182)), Value(3.0), 1)))) {
{
Value tights_70809 = (less(get(g_70761, NM(1068), SITE(103184)), Value(6.0), 1) ? listed({({ 0.0; undefined; }), Value((0.55 * num(({ const Value t165377[] = {get(g_70761, NM(85), SITE(103183))}; call(G.tight_2018, undefined, t165377, uint32_t(1)); }))))}) : listed({({ 0.0; undefined; })})); double reach9_70810 = (truthy(({ const bool t165381 = less(get(g_70761, NM(296), SITE(103185)), Value(0.1), 0); !t165381 ? Value(t165381) : ({ const Value t165380 = ({ const Value t165379 = ({ const Value t165378 = get(g_70761, NM(1135), SITE(103186)); truthy(t165378) ? t165378 : Value(!straight4_70778); }); truthy(t165379) ? t165379 : Value(!equal(get(g_70761, NM(428), SITE(103187)), home2_70772)); }); truthy(t165380) ? t165380 : Value(less(get(g_70761, NM(1876), SITE(103188)), Value(4.0), 1)); }); })) ? 4.0 : 0.1);
{ Box* r4_70812 = box(Value(0.0));
for (bool t165382 = false;; t165382 = true) { if (t165382) { r4_70812 = box(r4_70812->v); (void)(r4_70812->v = add(r4_70812->v, Value(0.4)));
 } if (!(less(r4_70812->v, Value(reach9_70810), 0) && !truthy(plan9_70799->v))) break;
{
if (truthy(({ const Value t165385 = r4_70812->v; !truthy(t165385) ? t165385 : Value(!truthy(({ const Value t165383 = self; ({ const Value t165384[] = {g_70761, i_70762, all6_70776, add(r4_70812->v, Value(0.5))}; invoke(t165383, NM(1499), SITE(103189), t165384, uint32_t(4)); }); }))); }))) {
{
Value q2_70813 = ({ const bool t165388 = (less(r4_70812->v, Value(2.0), 0) && less(get(g_70761, NM(1068), SITE(103190)), Value(8.0), 1)); !t165388 ? Value(t165388) : ({ const Value t165386 = get(self, NM(117), SITE(103191)); ({ const Value t165387[] = {Value(function(w11273, "", 1, {g_70761, i_70762, Value(reinterpret_cast<uint64_t>(r4_70812), 0), self}, 2))}; invoke(t165386, NM(208), SITE(103192), t165387, uint32_t(1)); }); }); });
if (truthy(({ const Value t165394 = q2_70813; !truthy(t165394) ? t165394 : ({ const Value t165389 = self; ({ const Value t165390[] = {q2_70813, i_70762, ({ Arr* t165391 = array(4); spread(t165391, get(self, NM(985), SITE(103193))); spread(t165391, ({ const Value t165392 = get(self, NM(117), SITE(103194)); ({ const Value t165393[] = {Value(function(w11274, "", 1, {q2_70813}, 2))}; invoke(t165392, NM(70), SITE(103195), t165393, uint32_t(1)); }); })); spread(t165391, walkers4_70767); spread(t165391, (truthy(get(self, NM(1062), SITE(103197))) ? listed({get(self, NM(1062), SITE(103196))}) : Value(array()))); Value{t165391}; }), Value(2.2)}; invoke(t165389, NM(1499), SITE(103198), t165390, uint32_t(4)); }); }); }))) {
{
(void)({ const double t165395 = 1.7; set(q2_70813, NM(158), Value(t165395), SITE(103199)); t165395; });
(void)({ const double t165396 = 0.0; set(q2_70813, NM(296), Value(t165396), SITE(103200)); t165396; });
}
}
break;
}
}
for (Walk t165397(({ const Value t165398[] = {l_70797}; construct(global(NM(306), SITE(103201)), t165398, uint32_t(1)); })); t165397.next();) { Value V5_70816 = t165397.now();
{
if ((equal(V5_70816, get(g_70761, NM(428), SITE(103202))) && straight4_70778)) {
continue;
}
for (Walk t165399(tights_70809); t165399.next();) { Value T6_70817 = t165399.now();
if (!truthy(plan9_70799->v)) {
{
Value q2_70818 = f11271(V5_70816, far_2_70800, num(r4_70812->v), T6_70817, g_70761, i_70762, solid3_70796);
if (truthy(({ const Value t165403 = ({ const Value t165400 = q2_70818; !truthy(t165400) ? t165400 : Value(f11272(q2_70818, hit3_70782, g_70761)); }); !truthy(t165403) ? t165403 : ({ const Value t165401 = self; ({ const Value t165402[] = {g_70761, element(G.YARD_2000, V5_70816)}; invoke(t165401, NM(359), SITE(103203), t165402, uint32_t(2)); }); }); }))) {
(void)(plan9_70799->v = q2_70818);
}
}
}
}
}
}
}
} }
if ((!truthy(plan9_70799->v) && !straight4_70778)) {
{
for (Walk t165404(({ const Value t165405[] = {l_70797}; construct(global(NM(306), SITE(103204)), t165405, uint32_t(1)); })); t165404.next();) { Value V5_70819 = t165404.now();
if (!truthy(plan9_70799->v)) {
{
Value q2_70820 = f11271(V5_70819, far_2_70800, 0.0, undefined, g_70761, i_70762, solid3_70796);
if (truthy(({ const Value t165411 = ({ const Value t165408 = q2_70820; !truthy(t165408) ? t165408 : Value((!truthy(get(q2_70820, NM(1070), SITE(103205))) || ({ Value t165407 = get(q2_70820, NM(735), SITE(103206)); less(t165407, add(({ Value t165406 = get(q2_70820, NM(1072), SITE(103207)); add(t165406, Value(G.KEEP6_2002)); }), Value(0.6)), 1); }))); }); !truthy(t165411) ? t165411 : ({ const Value t165409 = self; ({ const Value t165410[] = {g_70761, element(G.YARD_2000, V5_70819)}; invoke(t165409, NM(359), SITE(103208), t165410, uint32_t(2)); }); }); }))) {
(void)(plan9_70799->v = q2_70820);
}
}
}
}
}
}
}
}
if (truthy(plan9_70799->v)) {
{
Value on14_70821 = ({ const Value t165412 = walkers4_70767; ({ const Value t165413[] = {Value(function(w11275, "", 1, {Value(reinterpret_cast<uint64_t>(plan9_70799), 0), g_70761}, 2))}; invoke(t165412, NM(70), SITE(103209), t165413, uint32_t(1)); }); });
for (Walk t165414(on14_70821); t165414.next();) { Value t_70824 = t165414.now();
(void)({ Value t165416; t165416 = ({ const Value t165417 = self; const Value t165418 = get(t165417, NM(2453), SITE(103210)); if (t165418.none()) goto L165415; ({ const Value t165419[] = {get(t_70824, NM(60), SITE(103211)), Value((30.0 - num(({ const Value t165420[] = {Value(d_70770), ({ Value t165421 = G.YARD_2000; element(t165421, get(plan9_70799->v, NM(428), SITE(103212))); })}; call(G.lat_2008, undefined, t165420, uint32_t(2)); })))), Value(0.2), Value(less(get(g_70761, NM(1068), SITE(103213)), Value(6.0), 1)), Value((30.0 - num(({ const Value t165422[] = {Value(d_70770), get(g_70761, NM(442), SITE(103214))}; call(G.lat_2008, undefined, t165422, uint32_t(2)); }))))}; call(t165418, t165417, t165419, uint32_t(5)); }); }); L165415: t165416; });
}
if (truthy(({ const Value t165423 = lengthOf(on14_70821, SITE(103215)); !truthy(t165423) ? t165423 : Value(less(get(g_70761, NM(1068), SITE(103216)), Value(15.0), 0)); }))) {
{
(void)({ const Value t165424 = plan9_70799->v; set(g_70761, NM(1513), t165424, SITE(103217)); t165424; });
(void)({ const Value t165425 = element(on14_70821, 0.0); set(g_70761, NM(2385), t165425, SITE(103218)); t165425; });
}
} else {
if (truthy(get(plan9_70799->v, NM(158), SITE(103219)))) {
(void)({ const Value t165426 = get(plan9_70799->v, NM(158), SITE(103220)); set(g_70761, NM(158), t165426, SITE(103221)); t165426; });
} else {
{
(void)({ const Value t165427 = made(SHAPE(1762), {get(plan9_70799->v, NM(117), SITE(103222)), get(plan9_70799->v, NM(2696), SITE(103223)), get(g_70761, NM(374), SITE(103224))}); set(g_70761, NM(639), t165427, SITE(103225)); t165427; });
(void)({ const Value t165428 = get(plan9_70799->v, NM(428), SITE(103226)); set(g_70761, NM(428), t165428, SITE(103227)); t165428; });
if (truthy(get(plan9_70799->v, NM(1123), SITE(103228)))) {
(void)({ const Value t165429 = get(plan9_70799->v, NM(1123), SITE(103229)); set(g_70761, NM(1123), t165429, SITE(103230)); t165429; });
}
(void)({ const double t165430 = 0.0; set(g_70761, NM(1876), Value(t165430), SITE(103231)); t165430; });
(void)({ const double t165431 = 0.0; set(g_70761, NM(1068), Value(t165431), SITE(103232)); t165431; });
(void)({ const Value t165432 = ({ 0.0; undefined; }); set(g_70761, NM(3126), t165432, SITE(103233)); t165432; });
(void)(p_70781 = ({ Value t165434 = ({ Value t165433 = G.YARD_2000; element(t165433, get(g_70761, NM(428), SITE(103234))); }); Value t165435 = get(i_70762, NM(103), SITE(103235)); f1165(g_70761, t165434, t165435, all6_70776, Value(9.0), 0.0, get(plan9_70799->v, NM(2696), SITE(103236)), null, Value(true)); }));
}
}
}
}
}
}
}
}
double keep4_70784 = (!truthy(get(p_70781, NM(1070), SITE(103253))) ? 0.0 : (truthy(get(get(p_70781, NM(1070), SITE(103251)), NM(211), SITE(103252))) ? 0.6 : (truthy(({ const Value t165443 = get(g_70761, NM(639), SITE(103248)); truthy(t165443) ? t165443 : get(get(p_70781, NM(1070), SITE(103249)), NM(621), SITE(103250)); })) ? 0.1 : (truthy(({ const Value t165442 = ({ const bool t165440 = less(get(get(p_70781, NM(1070), SITE(103240)), NM(174), SITE(103241)), Value(0.0), 3); t165440 ? Value(t165440) : get(get(p_70781, NM(1070), SITE(103242)), NM(1062), SITE(103243)); }); truthy(t165442) ? t165442 : Value((!truthy(get(get(p_70781, NM(1070), SITE(103244)), NM(639), SITE(103245))) && (std::fabs(num(({ const Value t165441 = get(get(p_70781, NM(1070), SITE(103246)), NM(296), SITE(103247)); truthy(t165441) ? t165441 : Value(0.0); }))) < 0.3))); })) ? ({ double t165439 = ({ double t165438 = ({ double t165437 = G.KEEP6_2002; Jmax(t165437, num(add(({ const Value t165436[] = {get(g_70761, NM(85), SITE(103237))}; call(G.need_2027, undefined, t165436, uint32_t(1)); }), Value(0.1)))); }); (t165438 + (truthy(get(g_70761, NM(1135), SITE(103238))) ? 0.5 : 0.0)); }); (t165439 + ((std::fabs(d_70770) > 60.0) ? (0.7 * num(get(g_70761, NM(85), SITE(103239)))) : 0.0)); }) : 1.6))));
double left_70785 = ({ double t165445 = (truthy(({ const Value t165444 = get(g_70761, NM(639), SITE(103254)); truthy(t165444) ? t165444 : Value(!equal(get(g_70761, NM(428), SITE(103255)), home2_70772)); })) ? 1000000000.0 : near15_70780); double t165446 = (num(get(p_70781, NM(735), SITE(103256))) - keep4_70784); Jmin(Jmin(t165445, t165446), ahead3_70775); });
if (truthy(({ const Value t165451 = ({ const Value t165450 = ({ const Value t165449 = ({ const Value t165448 = ({ const Value t165447 = get(g_70761, NM(1135), SITE(103257)); !truthy(t165447) ? t165447 : Value(!truthy(get(g_70761, NM(639), SITE(103258)))); }); !truthy(t165448) ? t165448 : Value(less(get(g_70761, NM(296), SITE(103259)), Value(0.1), 0)); }); !truthy(t165449) ? t165449 : stands5_70783; }); !truthy(t165450) ? t165450 : Value(!truthy(get(hit3_70782, NM(211), SITE(103260)))); }); !truthy(t165451) ? t165451 : Value((left_70785 < 2.0)); }))) {
(void)(left_70785 = 0.0);
}
if (truthy(({ const bool t165454 = !truthy(get(g_70761, NM(639), SITE(103261))); !t165454 ? Value(t165454) : ({ const bool t165453 = !straight4_70778; t165453 ? Value(t165453) : ({ const Value t165452 = get(g_70761, NM(1513), SITE(103262)); !truthy(t165452) ? t165452 : stands5_70783; }); }); }))) {
(void)(left_70785 = 0.0);
}
if (truthy(({ const Value t165458 = ({ const Value t165455 = get(g_70761, NM(1135), SITE(103263)); !truthy(t165455) ? t165455 : Value((d_70770 > 120.0)); }); !truthy(t165458) ? t165458 : Value(equal(({ const Value t165456 = self; ({ const Value t165457[] = {g_70761, i_70762, dt_70765}; invoke(t165456, NM(3098), SITE(103264), t165457, uint32_t(3)); }); }), Value(false))); }))) {
(void)(left_70785 = ({ double t165468 = left_70785; Jmin(t165468, ({ double t165467 = ({ Value t165466 = add(get(i_70762, NM(103), SITE(103265)), Value(152.0)); Jmin(num(t165466), (truthy(({ const Value t165465 = ({ const Value t165463 = get(self, NM(1062), SITE(103272)); !truthy(t165463) ? t165463 : Value(({ Value t165462 = get(get(self, NM(1062), SITE(103273)), NM(103), SITE(103274)); less(t165462, add(get(i_70762, NM(103), SITE(103275)), Value(100.0)), 1); })); }); !truthy(t165465) ? t165465 : Value(({ Value t165464 = get(get(self, NM(1062), SITE(103276)), NM(103), SITE(103277)); less(t165464, get(g_70761, NM(103), SITE(103278)), 1); })); })) ? (({ double t165461 = ({ Value t165460 = get(get(self, NM(1062), SITE(103266)), NM(103), SITE(103267)); (num(t165460) - (num(({ Value t165459 = get(get(self, NM(1062), SITE(103268)), NM(85), SITE(103269)); add(t165459, get(g_70761, NM(85), SITE(103270))); })) / 2.0)); }); (t165461 - (1.3 * num(get(g_70761, NM(85), SITE(103271))))); }) - 3.0) : 1000000000000.0)); }); (t165467 - num(get(g_70761, NM(103), SITE(103279)))); })); }));
}
Value slow5_70786 = ({ const Value t165473 = ({ const Value t165469 = get(g_70761, NM(639), SITE(103280)); truthy(t165469) ? t165469 : Value((!truthy(get(g_70761, NM(1135), SITE(103281))) && !equal(get(g_70761, NM(428), SITE(103282)), home2_70772))); }); truthy(t165473) ? t165473 : ({ const Value t165472 = ({ const Value t165471 = ({ const Value t165470 = hit3_70782; !truthy(t165470) ? t165470 : stands5_70783; }); !truthy(t165471) ? t165471 : Value(!truthy(get(hit3_70782, NM(211), SITE(103283)))); }); !truthy(t165472) ? t165472 : Value((d_70770 > (-num(get(G.STOP_1480, NM(428), SITE(103284)))))); }); }); double top3_70787 = ({ double t165479 = (truthy(({ const bool t165477 = (d_70770 < (-num(get(G.STOP_1480, NM(428), SITE(103287))))); t165477 ? Value(t165477) : ({ const Value t165476 = get(g_70761, NM(1135), SITE(103288)); !truthy(t165476) ? t165476 : Value((d_70770 > 20.0)); }); })) ? ({ double t165475 = (truthy(({ const Value t165474 = get(g_70761, NM(1135), SITE(103285)); !truthy(t165474) ? t165474 : Value((d_70770 > 150.0)); })) ? 24.0 : 15.0); (t165475 * (truthy(get(g_70761, NM(1155), SITE(103286))) ? 1.7 : 1.0)); }) : (5.5 * hot3_70768)); double t165480 = (truthy(({ const Value t165478 = slow5_70786; !truthy(t165478) ? t165478 : Value((std::fabs(d_70770) < 170.0)); })) ? Jmin(3.2, (0.68 * num(get(g_70761, NM(85), SITE(103289))))) : 99.0); Jmin(Jmin(t165479, t165480), std::sqrt((((2.0 * 1.6) * hot3_70768) * Jmax(0.0, left_70785)))); }); Value was_70788 = get(g_70761, NM(296), SITE(103290));
(void)({ const double t165486 = Jmax(0.0, num(({ Value t165485 = get(g_70761, NM(296), SITE(103291)); add(t165485, ({ const Value t165481[] = {Value((top3_70787 - num(get(g_70761, NM(296), SITE(103292))))), Value((((-(({ Value t165483 = get(p_70781, NM(735), SITE(103293)); less(t165483, Value((1.0 + (({ Value t165482 = get(g_70761, NM(296), SITE(103294)); (num(t165482) * num(get(g_70761, NM(296), SITE(103295)))); }) / 7.0))), 0); }) ? 7.0 : 3.4)) * hot3_70768) * num(dt_70765))), Value((((truthy(({ const Value t165484 = get(g_70761, NM(1135), SITE(103296)); !truthy(t165484) ? t165484 : Value((d_70770 > 150.0)); })) ? 2.6 : 1.7) * hot3_70768) * num(dt_70765)))}; call(G.clamp4_264, undefined, t165481, uint32_t(3)); })); }))); set(g_70761, NM(296), Value(t165486), SITE(103297)); t165486; });
if ((left_70785 < 0.05)) {
(void)({ const double t165487 = 0.0; set(g_70761, NM(296), Value(t165487), SITE(103298)); t165487; });
}
double go4_70789 = ({ double t165488 = (num(get(g_70761, NM(296), SITE(103299))) * num(dt_70765)); Jmin(t165488, Jmax(0.0, num(get(p_70781, NM(735), SITE(103300))))); });
if (((go4_70789 > 0.0) && !truthy(({ const Value t165489 = self; ({ const Value t165490[] = {g_70761, ({ Value t165491 = G.YARD_2000; element(t165491, get(g_70761, NM(428), SITE(103301))); }), Value(go4_70789), get(g_70761, NM(296), SITE(103302)), i_70762, all6_70776, dt_70765}; invoke(t165489, NM(716), SITE(103303), t165490, uint32_t(7)); }); })))) {
(void)({ const double t165492 = 0.0; set(g_70761, NM(296), Value(t165492), SITE(103304)); t165492; });
}
(void)({ const double t165494 = ((({ Value t165493 = get(g_70761, NM(296), SITE(103305)); less(t165493, Value((num(was_70788) - (0.4 * num(dt_70765)))), 0); }) || (!truthy(get(g_70761, NM(1135), SITE(103306))) && less(get(g_70761, NM(296), SITE(103307)), Value(0.1), 0))) ? 1.0 : 0.0); set(g_70761, NM(392), Value(t165494), SITE(103308)); t165494; });
(void)({ const Value t165498 = ({ const Value t165497 = ({ const bool t165496 = (d_70770 < ((-num(get(G.STOP_1480, NM(428), SITE(103309)))) - 20.0)); t165496 ? Value(t165496) : ({ const Value t165495 = get(g_70761, NM(1135), SITE(103310)); !truthy(t165495) ? t165495 : Value(less(Value(d_70770), get(G.STOP_1480, NM(428), SITE(103311)), 1)); }); }); truthy(t165497) ? t165497 : Value(!!truthy(get(g_70761, NM(639), SITE(103312)))); }); set(g_70761, NM(653), t165498, SITE(103313)); t165498; });
if (truthy(get(g_70761, NM(639), SITE(103314)))) {
{
double gone2_70825 = ({ Value t165499 = get(g_70761, NM(374), SITE(103315)); (num(t165499) - num(get(get(g_70761, NM(639), SITE(103316)), NM(123), SITE(103317)))); });
(void)({ Value t165503 = get(g_70761, NM(639), SITE(103321)); ({ const Value t165502 = ({ const Value t165500 = get(get(g_70761, NM(639), SITE(103318)), NM(117), SITE(103319)); ({ const Value t165501[] = {Value(function(w11277, "", 1, {Value(gone2_70825)}, 2))}; invoke(t165500, NM(70), SITE(103320), t165501, uint32_t(1)); }); }); set(t165503, NM(117), t165502, SITE(103322)); t165502; }); });
if (truthy(({ const Value t165504[] = {Value(({ Value t165506 = get(g_70761, NM(442), SITE(103323)); (num(t165506) - num(({ Value t165505 = G.YARD_2000; element(t165505, get(g_70761, NM(428), SITE(103324))); }))); })), get(g_70761, NM(847), SITE(103325))}; call(G.inLane_2023, undefined, t165504, uint32_t(2)); }))) {
(void)({ const Value t165507 = null; set(g_70761, NM(639), t165507, SITE(103326)); t165507; });
}
}
}
bool waits_70790 = less(get(g_70761, NM(296), SITE(103327)), Value(0.1), 0);
(void)({ const Value t165509 = (waits_70790 ? add(({ const Value t165508 = get(g_70761, NM(1069), SITE(103328)); truthy(t165508) ? t165508 : Value(0.0); }), dt_70765) : Value(0.0)); set(g_70761, NM(1069), t165509, SITE(103329)); t165509; });
(void)({ const Value t165518 = (truthy(({ const bool t165517 = waits_70790; !t165517 ? Value(t165517) : ({ Value t165515; t165515 = ({ const Value t165516 = get(p_70781, NM(1070), SITE(103333)); if (t165516.none()) goto L165514; get(t165516, NM(1062), SITE(103334)); }); L165514: t165515; }); })) ? add(({ const Value t165510 = get(g_70761, NM(3124), SITE(103330)); truthy(t165510) ? t165510 : Value(0.0); }), dt_70765) : (waits_70790 ? ({ const Value t165511 = get(g_70761, NM(3124), SITE(103331)); truthy(t165511) ? t165511 : Value(0.0); }) : Value(Jmax(0.0, ({ Value t165513 = ({ const Value t165512 = get(g_70761, NM(3124), SITE(103332)); truthy(t165512) ? t165512 : Value(0.0); }); (num(t165513) - (num(dt_70765) * 0.5)); }))))); set(g_70761, NM(3124), t165518, SITE(103335)); t165518; });
if (truthy(({ const Value t165530 = ({ const Value t165529 = ({ const Value t165527 = ({ const Value t165523 = ({ const Value t165522 = ({ Value t165520; t165520 = ({ const Value t165521 = get(p_70781, NM(1070), SITE(103336)); if (t165521.none()) goto L165519; get(t165521, NM(1062), SITE(103337)); }); L165519: t165520; }); !truthy(t165522) ? t165522 : Value(waits_70790); }); !truthy(t165523) ? t165523 : Value(!truthy(get(g_70761, NM(3127), SITE(103338)))); }); !truthy(t165527) ? t165527 : Value(({ Value t165526 = get(g_70761, NM(3124), SITE(103339)); less(t165526, ({ const Value t165525 = ({ Value t165524 = G.PATIENCE2_2100; element(t165524, get(get(get(self, NM(4), SITE(103340)), NM(104), SITE(103341)), NM(80), SITE(103342))); }); truthy(t165525) ? t165525 : Value(4.0); }), 1); })); }); !truthy(t165529) ? t165529 : Value(({ Value t165528 = get(self, NM(502), SITE(103343)); less(t165528, get(self, NM(2334), SITE(103344)), 1); })); }); !truthy(t165530) ? t165530 : Value((std::fabs(num(get(get(self, NM(1062), SITE(103345)), NM(296), SITE(103346)))) < 0.5)); }))) {
{
if (!equal(({ Value t165532; t165532 = ({ const Value t165533 = self; const Value t165534 = get(t165533, NM(1012), SITE(103347)); if (t165534.none()) goto L165531; ({ const Value t165535[] = {g_70761, Value((30.0 - num(({ const Value t165536[] = {Value(d_70770), get(g_70761, NM(442), SITE(103348))}; call(G.lat_2008, undefined, t165536, uint32_t(2)); }))))}; call(t165534, t165533, t165535, uint32_t(2)); }); }); L165531: t165532; }), Value(false))) {
{
(void)({ const bool t165537 = true; set(g_70761, NM(3127), Value(t165537), SITE(103349)); t165537; });
(void)({ const Value t165538 = add(get(self, NM(502), SITE(103350)), Value(9.0)); set(self, NM(2334), t165538, SITE(103351)); t165538; });
}
}
}
}
if (waits_70790) {
{
for (Walk t165539(walkers4_70767); t165539.next();) { Value t_70827 = t165539.now();
if (({ Value t165540 = get(g_70761, NM(476), SITE(103352)); f1163(t165540, get(t_70827, NM(476), SITE(103353)), Value((-0.1)), undefined); })) {
(void)({ Value t165542; t165542 = ({ const Value t165543 = self; const Value t165544 = get(t165543, NM(2453), SITE(103354)); if (t165544.none()) goto L165541; ({ const Value t165545[] = {get(t_70827, NM(60), SITE(103355)), Value((30.0 - num(({ const Value t165546[] = {Value(d_70770), get(g_70761, NM(442), SITE(103356))}; call(G.lat_2008, undefined, t165546, uint32_t(2)); })))), dt_70765, Value(true)}; call(t165544, t165543, t165545, uint32_t(4)); }); }); L165541: t165542; });
}
}
if (truthy(({ const Value t165552 = ({ const Value t165551 = ({ Value t165548; t165548 = ({ const Value t165549 = get(p_70781, NM(1070), SITE(103357)); if (t165549.none()) goto L165547; get(t165549, NM(211), SITE(103358)); }); L165547: t165548; }); !truthy(t165551) ? t165551 : Value(({ Value t165550 = get(g_70761, NM(1069), SITE(103359)); less(t165550, Value((truthy(get(g_70761, NM(639), SITE(103360))) ? 0.3 : 2.5)), 1); })); }); !truthy(t165552) ? t165552 : get(get(p_70781, NM(1070), SITE(103361)), NM(60), SITE(103362)); }))) {
(void)({ Value t165554; t165554 = ({ const Value t165555 = self; const Value t165556 = get(t165555, NM(2453), SITE(103363)); if (t165556.none()) goto L165553; ({ const Value t165557[] = {get(get(p_70781, NM(1070), SITE(103364)), NM(60), SITE(103365)), Value((30.0 - num(({ const Value t165558[] = {Value(d_70770), ({ Value t165559 = G.YARD_2000; element(t165559, get(g_70761, NM(428), SITE(103366))); })}; call(G.lat_2008, undefined, t165558, uint32_t(2)); })))), dt_70765, Value(less(get(g_70761, NM(1068), SITE(103367)), Value(8.0), 1)), Value((30.0 - num(({ const Value t165560[] = {Value(d_70770), get(g_70761, NM(442), SITE(103368))}; call(G.lat_2008, undefined, t165560, uint32_t(2)); }))))}; call(t165556, t165555, t165557, uint32_t(5)); }); }); L165553: t165554; });
}
}
}
if ((!truthy(get(g_70761, NM(1135), SITE(103369))) && !truthy(get(g_70761, NM(639), SITE(103370))))) {
{
bool row9_70828 = (equal(get(g_70761, NM(428), SITE(103371)), home2_70772) && straight4_70778);
if (((row9_70828 && less(get(g_70761, NM(296), SITE(103372)), Value(0.05), 0)) && (({ Value t165561 = get(g_70761, NM(1123), SITE(103373)); (num(t165561) - num(get(g_70761, NM(103), SITE(103374)))); }) < 0.4))) {
{
(void)({ const double t165562 = 0.0; set(g_70761, NM(174), Value(t165562), SITE(103375)); t165562; });
(void)({ const bool t165563 = false; set(g_70761, NM(1155), Value(t165563), SITE(103376)); t165563; });
(void)({ const double t165564 = 0.0; set(g_70761, NM(1069), Value(t165564), SITE(103377)); t165564; });
}
} else {
if ((!equal(get(g_70761, NM(776), SITE(103378)), TX(1387)) && ((!equal(get(g_70761, NM(428), SITE(103379)), home2_70772) && (near15_70780 < 2.5)) || less(get(g_70761, NM(1069), SITE(103380)), Value(3.0), 1)))) {
{
Value q2_70830 = ({ const Value t165565 = self; ({ const Value t165566[] = {get(g_70761, NM(776), SITE(103381)), get(g_70761, NM(85), SITE(103382)), Value(true), g_70761}; invoke(t165565, NM(3123), SITE(103383), t165566, uint32_t(4)); }); });
if ((row9_70828 && (std::fabs(({ Value t165567 = get(g_70761, NM(1123), SITE(103384)); (num(t165567) - num(get(g_70761, NM(103), SITE(103385)))); })) < 2.4))) {
(void)({ const Value t165568 = get(g_70761, NM(103), SITE(103386)); set(g_70761, NM(1123), t165568, SITE(103387)); t165568; });
} else {
if (truthy(({ const Value t165575 = ({ const Value t165573 = q2_70830; !truthy(t165573) ? t165573 : Value(({ Value t165572 = get(q2_70830, NM(1123), SITE(103388)); less(t165572, ({ Value t165571 = get(g_70761, NM(103), SITE(103389)); add(t165571, (row9_70828 ? Value((-0.3)) : ({ Value t165570 = get(g_70761, NM(85), SITE(103390)); add(t165570, ({ const Value t165569[] = {get(g_70761, NM(85), SITE(103391))}; call(G.into_2025, undefined, t165569, uint32_t(1)); })); }))); }), 1); })); }); !truthy(t165575) ? t165575 : Value((std::fabs(({ Value t165574 = get(q2_70830, NM(1123), SITE(103392)); (num(t165574) - num(get(g_70761, NM(1123), SITE(103393)))); })) > 0.3)); }))) {
{
(void)({ const Value t165576 = get(q2_70830, NM(1123), SITE(103394)); set(g_70761, NM(1123), t165576, SITE(103395)); t165576; });
(void)({ const Value t165577 = get(q2_70830, NM(1098), SITE(103396)); set(g_70761, NM(1098), t165577, SITE(103397)); t165577; });
}
} else {
if ((!equal(get(g_70761, NM(428), SITE(103398)), home2_70772) || less(get(g_70761, NM(1069), SITE(103399)), Value(25.0), 1))) {
(void)f11278(g_70761);
}
}
}
}
} else {
if ((equal(get(g_70761, NM(776), SITE(103400)), TX(1387)) && less(get(g_70761, NM(1069), SITE(103401)), Value(25.0), 1))) {
(void)({ const Value t165578 = get(g_70761, NM(103), SITE(103402)); set(g_70761, NM(1123), t165578, SITE(103403)); t165578; });
}
}
}
(void)({ const bool t165579 = false; set(g_70761, NM(172), Value(t165579), SITE(103404)); t165579; });
}
}
if (({ Value t165581 = get(g_70761, NM(103), SITE(103405)); less(t165581, add(({ Value t165580 = get(i_70762, NM(103), SITE(103406)); add(t165580, get(G.STOP_1480, NM(123), SITE(103407))); }), Value(90.0)), 1); })) {
(void)({ const Value t165582 = get(self, NM(117), SITE(103408)); ({ const Value t165583[] = {n3_70766, Value(1.0)}; invoke(t165582, NM(526), SITE(103409), t165583, uint32_t(2)); }); });
}
return undefined;
}
// snack 67477
Value w11362(const Call& c) { Globals& G = *now_; (void)c;     Value S44_71079 = c[0]; 
Value L5_71080 = get(get(S44_71079, NM(219), SITE(104152)), NM(104), SITE(104153)); Value l_71081 = ({ Arr* t166526 = array(1); spread(t166526, G.FOOD_2158); Value{t166526}; });
if (less(get(get(S44_71079, NM(219), SITE(104154)), NM(490), SITE(104155)), Value(10.0), 0)) {
(void)({ const Value t166527 = l_71081; ({ const Value t166528[] = {Value(4.0), Value(1.0)}; invoke(t166527, NM(526), SITE(104156), t166528, uint32_t(2)); }); });
}
if ((equal(L5_71080, TX(49)) || equal(L5_71080, TX(56)))) {
(void)({ const Value t166529 = l_71081; ({ const Value t166530[] = {listed({TX(1130), TX(1122)}), listed({TX(1148), TX(1121)})}; invoke(t166529, NM(2), SITE(104157), t166530, uint32_t(2)); }); });
}
if (equal(L5_71080, TX(509))) {
(void)({ const Value t166531 = l_71081; ({ const Value t166532[] = {listed({TX(1279), TX(1122)}), listed({TX(1136), TX(1122)}), listed({TX(1286), TX(1122)})}; invoke(t166531, NM(2), SITE(104158), t166532, uint32_t(3)); }); });
}
if (equal(L5_71080, TX(560))) {
(void)({ const Value t166533 = l_71081; ({ const Value t166534[] = {listed({TX(1279), TX(1122)}), listed({TX(998), TX(1409)}), listed({TX(1286), TX(1122)})}; invoke(t166533, NM(2), SITE(104159), t166534, uint32_t(3)); }); });
}
if (equal(L5_71080, TX(493))) {
(void)({ const Value t166535 = l_71081; ({ const Value t166536[] = {listed({TX(1136), TX(1122)}), listed({TX(1286), TX(1122)})}; invoke(t166535, NM(2), SITE(104160), t166536, uint32_t(2)); }); });
}
if (equal(L5_71080, TX(47))) {
(void)({ const Value t166537 = l_71081; ({ const Value t166538[] = {listed({TX(998), TX(1409)}), listed({TX(1286), TX(1122)})}; invoke(t166537, NM(2), SITE(104161), t166538, uint32_t(2)); }); });
}
return ({ const Value t166539 = S44_71079; ({ const Value t166540[] = {l_71081}; invoke(t166539, NM(1128), SITE(104162), t166540, uint32_t(1)); }); });
}
// wide 70262
Value w11569(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t169813 = get(self, NM(3145), SITE(106740)); ({ const Value t169814[] = {Value(function(w11570, "", 1, {}, 2))}; invoke(t169813, NM(73), SITE(106741), t169814, uint32_t(1)); }); });
}
// function 70304
Value w11587(const Call& c) { (void)c;   const Value E2_71768 = c.fn->held_()[0]; const double near15_71769 = num(c.fn->held_()[1]);  Value q2_71781 = c[0]; 
return (truthy(E2_71768) ? ({ Value t169978 = get(E2_71768, NM(103), SITE(106911)); add(t169978, Value(((num(q2_71781) - num(get(E2_71768, NM(103), SITE(106912)))) * near15_71769))); }) : q2_71781);
}
// block 70353
Value w11596(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71819 = c[0]; Value z_71820 = c[1]; Value x02_71821 = c[2]; Value z0_71822 = c[3]; 
if (truthy(({ const Value t170037 = ({ const Value t170034 = get(self, NM(374), SITE(106978)); !truthy(t170034) ? t170034 : ({ const Value t170032 = self; ({ const Value t170033[] = {x_71819, z_71820}; invoke(t170032, NM(3144), SITE(106979), t170033, uint32_t(2)); }); }); }); !truthy(t170037) ? t170037 : Value(!truthy(({ const Value t170035 = self; ({ const Value t170036[] = {x02_71821, z0_71822}; invoke(t170035, NM(3144), SITE(106980), t170036, uint32_t(2)); }); }))); }))) {
return made(SHAPE(119), {({ const Value t170038[] = {get(self, NM(374), SITE(106981))}; call(G.abs8_2190, undefined, t170038, uint32_t(1)); })});
}
Value P15_71823 = get(get(self, NM(1136), SITE(106982)), NM(103), SITE(106983));
for (Walk t170039(get(get(self, NM(1516), SITE(106984)), NM(117), SITE(106985))); t170039.next();) { Value g_71828 = t170039.now();
{
Value l_71829 = ({ const Value t170046 = ({ Value t170041; t170041 = ({ const Value t170042 = get(g_71828, NM(639), SITE(106986)); if (t170042.none()) goto L170040; get(t170042, NM(117), SITE(106987)); }); L170040: t170041; }); truthy(t170046) ? t170046 : ({ Value t170044; t170044 = ({ const Value t170045 = get(g_71828, NM(1513), SITE(106988)); if (t170045.none()) goto L170043; get(t170045, NM(117), SITE(106989)); }); L170043: t170044; }); });
if (truthy(l_71829)) {
{

if (truthy(({ const Value t170047 = f11598(x_71819, z_71820, l_71829, P15_71823); !truthy(t170047) ? t170047 : Value(!truthy(f11598(x02_71821, z0_71822, l_71829, P15_71823))); }))) {
return g_71828;
}
}
}
}
}
for (Walk t170048(get(get(self, NM(1516), SITE(106990)), NM(117), SITE(106991))); t170048.next();) { Value g_71836 = t170048.now();
{
Value b_71837 = get(g_71836, NM(476), SITE(106992));
if ((!truthy(b_71837) || (less(({ const Value t170049[] = {get(g_71836, NM(296), SITE(106993))}; call(G.abs8_2190, undefined, t170049, uint32_t(1)); }), Value(0.05), 0) && !truthy(get(g_71836, NM(847), SITE(106994)))))) {
continue;
}
Value n3_71839 = f11600(x_71819, z_71820, P15_71823, b_71837);
if ((less(n3_71839, Value(0.3), 0) && less(n3_71839, Value((num(f11600(x02_71821, z0_71822, P15_71823, b_71837)) - 0.0001)), 0))) {
return g_71836;
}
}
}
for (Walk t170050(get(get(self, NM(1516), SITE(106995)), NM(117), SITE(106996))); t170050.next();) { Value g_71844 = t170050.now();
if (truthy(({ const Value t170061 = f11597(g_71844, x_71819, z_71820, P15_71823); !truthy(t170061) ? t170061 : ({ const bool t170060 = !truthy(f11597(g_71844, x02_71821, z0_71822, P15_71823)); t170060 ? Value(t170060) : ({ const Value t170059 = ({ const Value t170051 = get(g_71844, NM(1135), SITE(106997)); truthy(t170051) ? t170051 : Value(less(get(g_71844, NM(174), SITE(106998)), Value(0.0), 0)); }); !truthy(t170059) ? t170059 : Value(({ Value t170058 = ({ const Value t170052[] = {Value(({ Value t170053 = add(x_71819, P15_71823); (num(t170053) - num(get(g_71844, NM(103), SITE(106999)))); })), Value((({ double t170054 = (30.0 - num(z_71820)); (t170054 - num(get(g_71844, NM(442), SITE(107000)))); }) * 2.0))}; call(G.hypot5_2191, undefined, t170052, uint32_t(2)); }); less(t170058, ({ const Value t170055[] = {Value(({ Value t170056 = add(x02_71821, P15_71823); (num(t170056) - num(get(g_71844, NM(103), SITE(107001)))); })), Value((({ double t170057 = (30.0 - num(z0_71822)); (t170057 - num(get(g_71844, NM(442), SITE(107002)))); }) * 2.0))}; call(G.hypot5_2191, undefined, t170055, uint32_t(2)); }), 0); })); }); }); }))) {
return g_71844;
}
}
return null;
}
// P9 71420
Value w11723(const Call& c) { Globals& G = *now_; (void)c;     Value t_72590 = c[0]; 
return (truthy(({ const Value t171675 = t_72590; !truthy(t171675) ? t171675 : Value(G.DOM6_2223); })) ? ({ const Value t171674[] = {t_72590}; construct(global(NM(274), SITE(108061)), t171674, uint32_t(1)); }) : t_72590);
}
// near15 72303
bool f11751(double c2_72760, Value q2_72740) { Globals& G = *now_; 
return (({ double t172012 = std::fabs((num(get(q2_72740, NM(493), SITE(108368))) - c2_72760)); (t172012 < G.CLEAR3_2241); }) || (equal(get(q2_72740, NM(1221), SITE(108369)), TX(1794)) && ({ double t172015 = ({ double t172013 = (num(get(q2_72740, NM(1097), SITE(108370))) - c2_72760); (t172013 * (num(get(q2_72740, NM(493), SITE(108371))) - c2_72760)); }); (t172015 <= ({ double t172014 = G.CLEAR3_2241; (t172014 * std::fabs((num(get(q2_72740, NM(493), SITE(108372))) - c2_72760))); })); })));
}
// lying 72605
Value w11813(const Call& c) { Globals& G = *now_; (void)c;      
return G.lying_2414;
}
// tins 72620
Value w11828(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_2452;
}
// read3 72693
Value w11841(const Call& c) { Globals& G = *now_; (void)c;     Value T6_72825 = c[0]; Value x_72826 = c[1]; Value y_72827 = c[2]; 
(void)(x_72826 = Value((({ Value t172089 = x_72826; (num(t172089) * G.N4_2252); }) + 65536.0)));
(void)(y_72827 = Value((({ Value t172090 = y_72827; (num(t172090) * G.N4_2252); }) + 65536.0)));
double i_72828 = double(i32(num(x_72826)) | i32(0.0)); double j_72829 = double(i32(num(y_72827)) | i32(0.0)); double u_72830 = (num(x_72826) - i_72828); double v_72831 = (num(y_72827) - j_72829); double a2_72832 = double(i32(i_72828) & i32(G.NM2_2253)); double b_72833 = double(i32((i_72828 + 1.0)) & i32(G.NM2_2253)); double c2_72834 = ({ double t172091 = double(i32(j_72829) & i32(G.NM2_2253)); (t172091 * G.N4_2252); }); double d_72835 = ({ double t172092 = double(i32((j_72829 + 1.0)) & i32(G.NM2_2253)); (t172092 * G.N4_2252); }); Value p_72836 = element(T6_72825, (c2_72834 + a2_72832)); Value q2_72837 = element(T6_72825, (d_72835 + a2_72832));
Value l_72838 = add(p_72836, Value(((num(element(T6_72825, (c2_72834 + b_72833))) - num(p_72836)) * u_72830)));
return add(l_72838, Value(((num(add(q2_72837, Value(((num(element(T6_72825, (d_72835 + b_72833))) - num(q2_72837)) * u_72830)))) - num(l_72838)) * v_72831)));
}
// kh 73104
Value w11868(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73102 = c[0]; Value seed2_73103 = c[1]; Value ph_73104 = c[2]; 
Value r4_73105 = ({ const Value t172554[] = {seed2_73103, Value(17.0)}; call(G.dice3_2270, undefined, t172554, uint32_t(2)); }); Value P15_73106 = ({ const Value t172555[] = {Value(0.72), Value(0.92)}; call(r4_73105, undefined, t172555, uint32_t(2)); }); Value s2_73107 = ({ const Value t172556[] = {seed2_73103, Value(4.0)}; call(G.hash_268, undefined, t172556, uint32_t(2)); }); Value C7_73108 = Value(array()); double turn8_73109 = (2.7 + (0.2 * std::sin((num(ph_73104) * 0.7))));
{ double i_73110 = (-1.0);
for (; ({ double t172558 = i_73110; (t172558 < ((num(W9_73102) / num(P15_73106)) + 1.0)); }); (i_73110 = (i_73110 + 1.0))) {
(void)({ const Value t172559 = C7_73108; ({ const Value t172560[] = {listed({Value((num(({ double t172562 = (i_73110 + 0.5); add(Value(t172562), ({ const Value t172561[] = {Value((-0.13)), Value(0.13)}; call(r4_73105, undefined, t172561, uint32_t(2)); })); })) * num(P15_73106))), add(Value(0.56), ({ const Value t172563[] = {Value((-0.03)), Value(0.05)}; call(r4_73105, undefined, t172563, uint32_t(2)); })), ({ const Value t172564[] = {Value(0.75), Value(1.12)}; call(r4_73105, undefined, t172564, uint32_t(2)); })})}; invoke(t172559, NM(2), SITE(108477), t172560, uint32_t(1)); }); });
} }
return Value(function(w11869, "", 2, {s2_73107, ph_73104, C7_73108, P15_73106, Value(turn8_73109), W9_73102}, 2));
}
// size 73412
Value w11901(const Call& c) { (void)c;     Value q2_73442 = c[0]; 
return Value(({ Value t172931 = get(get(q2_73442, NM(907), SITE(108486)), NM(29), SITE(108487)); (num(t172931) * num(get(get(q2_73442, NM(907), SITE(108488)), NM(42), SITE(108489)))); }));
}
// held 75089
Value w11973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(219), SITE(109662)), TX(12026)) || (({ Value t174084 = get(self, NM(3173), SITE(109663)); less(t174084, Value(G.RANDOM_2339), 1); }) && ({ Value t174086 = ({ Value t174085 = G.WEATHERS_2337; element(t174085, get(self, NM(3173), SITE(109664))); }); equal(t174086, get(self, NM(219), SITE(109665))); }))));
}
// when 75573
Value w12001(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73951 = c[0]; 
return Value(({ Value t174716 = ({ const Value t174714[] = {get(q2_73951, NM(268), SITE(110229)), Value(0.22), Value(0.5)}; call(G.ease_267, undefined, t174714, uint32_t(3)); }); (num(t174716) * (1.0 - num(({ const Value t174715[] = {get(q2_73951, NM(268), SITE(110230)), Value(0.7), Value(0.9)}; call(G.ease_267, undefined, t174715, uint32_t(3)); })))); }));
}
// when 75580
Value w12008(const Call& c) { Globals& G = *now_; (void)c;     Value q2_73958 = c[0]; 
return ({ const Value t174725[] = {get(q2_73958, NM(268), SITE(110239)), Value(0.6), Value(0.95)}; call(G.ease_267, undefined, t174725, uint32_t(3)); });
}
// umbrella 75694
Value w12022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74023 = c[0]; Value e_74024 = c[1]; Value c2_74025 = c[2]; Value P15_74026 = c[3]; Value t_74027 = c[4]; 
Value g_74028 = ({ const Value t174911[] = {({ Value t174912 = listed({listed({Value(178.0), Value(52.0), Value(46.0)}), listed({Value(44.0), Value(70.0), Value(112.0)}), listed({Value(40.0), Value(46.0), Value(50.0)}), listed({Value(206.0), Value(162.0), Value(60.0)})}); element(t174912, double(i32((num(get(e_74024, NM(1197), SITE(110433))) * 4.0)) | i32(0.0))); })}; call(P15_74026, undefined, t174911, uint32_t(1)); });
(void)({ const Value t174913 = c2_74025; ({ const Value t174914[] = {Value(({ double t174915 = ((num(t_74027) * num(get(e_74024, NM(412), SITE(110434)))) * 0.7); (t174915 + (0.6 * std::sin((num(t_74027) * 3.0)))); }))}; invoke(t174913, NM(279), SITE(110435), t174914, uint32_t(1)); }); });
(void)({ const Value t174916 = self; ({ const Value t174917[] = {c2_74025, g_74028, Value(0.0)}; invoke(t174916, NM(730), SITE(110436), t174917, uint32_t(3)); }); });
return undefined;
}
// function 76844
Value w12116(const Call& c) { (void)c;     Value a2_74613 = c[0]; Value b_74614 = c[1]; 
return add(a2_74613, b_74614);
}
// mirror 77090
Value w12134(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74830 = c[0]; Value front7_74831 = c[1]; Value rear2_74832 = c[2]; Value y_74833 = c[3]; Value m3_74834 = c[4]; 
const Value t177032 = K2_74830; needObject(t177032); Value c2_74835 = get(t177032, NM(186), SITE(112142)); Value css12_74836 = get(t177032, NM(555), SITE(112143)); Value LAMP11_74837 = get(t177032, NM(1443), SITE(112144)); Value RED22_74838 = get(t177032, NM(1445), SITE(112145)); Value L5_74839 = get(t177032, NM(207), SITE(112146)); Value here3_74840 = get(t177032, NM(501), SITE(112147)); double a2_74841 = ({ double t177034 = (0.8 * num(({ const Value t177033[] = {Value((num(get(L5_74839, NM(65), SITE(112148))) * 1.2))}; call(G.clamp4_264, undefined, t177033, uint32_t(1)); }))); (t177034 * num(get(here3_74840, NM(754), SITE(112149)))); }); double h4_74842 = Jmin(9.0, (0.5 * num(m3_74834))); double wob_74843 = (std::sin(num(add(Value((num(get(K2_74830, NM(502), SITE(112150))) * 9.0)), front7_74831))) * 0.5);
for (Walk t177035(listed({listed({front7_74831, LAMP11_74837, Value(0.8)}), listed({rear2_74832, RED22_74838, Value(0.75)})})); t177035.next();) { const Value t177036 = listOf(t177035.now()); Value x_74844 = element(t177036, 0.0); Value col_74845 = element(t177036, 1.0); Value k_74846 = element(t177036, 2.0);
{
Value g_74847 = ({ const Value t177037 = c2_74835; ({ const Value t177038[] = {Value(0.0), y_74833, Value(0.0), add(y_74833, Value(h4_74842))}; invoke(t177037, NM(301), SITE(112151), t177038, uint32_t(4)); }); });
(void)({ const Value t177039 = g_74847; ({ const Value t177040[] = {Value(0.0), ({ const Value t177041[] = {col_74845, Value((num(k_74846) * a2_74841))}; call(css12_74836, undefined, t177041, uint32_t(2)); })}; invoke(t177039, NM(45), SITE(112152), t177040, uint32_t(2)); }); });
(void)({ const Value t177042 = g_74847; ({ const Value t177043[] = {Value(1.0), ({ const Value t177044[] = {col_74845, Value(0.0)}; call(css12_74836, undefined, t177044, uint32_t(2)); })}; invoke(t177042, NM(45), SITE(112153), t177043, uint32_t(2)); }); });
(void)({ const Value t177045 = g_74847; set(c2_74835, NM(27), t177045, SITE(112154)); t177045; });
(void)({ const Value t177046 = c2_74835; ({ const Value t177047[] = {Value(((num(x_74844) - 0.9) + wob_74843)), y_74833, Value(1.8), Value(h4_74842)}; invoke(t177046, NM(46), SITE(112155), t177047, uint32_t(4)); }); });
(void)({ const double t177048 = 0.4; set(c2_74835, NM(30), Value(t177048), SITE(112156)); t177048; });
(void)({ const Value t177049 = c2_74835; ({ const Value t177050[] = {Value(((num(x_74844) - 2.6) + wob_74843)), y_74833, Value(5.2), Value((h4_74842 * 0.7))}; invoke(t177049, NM(46), SITE(112157), t177050, uint32_t(4)); }); });
(void)({ const double t177051 = 1.0; set(c2_74835, NM(30), Value(t177051), SITE(112158)); t177051; });
}
}
return undefined;
}
// shade 77671
Value w12176(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75386 = c[0]; Value l_75387 = c[1]; Value t177879 = c[2]; if (t177879.undef()) t177879 = Value(0.45); Value al_75388 = t177879; Value t177880 = c[3]; if (t177880.undef()) t177880 = Value(0.035); Value b_75389 = t177880; 
(void)({ Value t177881 = get(self, NM(7), SITE(112826)); double t177882 = Jmax(num(b_75389), (2.0 / num(get(self, NM(152), SITE(112827))))); f2028(t177881, a2_75386, Value(0.0), l_75387, Value(t177882), listed({Value(5.0), Value(7.0), Value(9.0)}), al_75388); });
return undefined;
}
// pen3 78559
Value w12289(const Call& c) { Globals& G = *now_; (void)c;     Value x_75740 = c[0]; Value k_75741 = c[1]; 
return ({ const Value t178915[] = {x_75740, k_75741}; construct(G.Pen2_2405, t178915, uint32_t(2)); });
}
// function 78577
Value w12295(const Call& c) { (void)c;   const double L5_75758 = num(c.fn->held_()[0]); const Value R6_75756 = c.fn->held_()[1]; const bool late3_75759 = truthy(c.fn->held_()[2]);  Value p2_75764 = c[0]; 
{ double a2_75765 = (-0.3);
for (; (a2_75765 < (L5_75758 + 0.4)); (void)(a2_75765 = (a2_75765 + 0.55))) {
(void)({ const Value t178956 = p2_75764; ({ const Value t178957[] = {Value(a2_75765), Value((0.12 + (num(call(R6_75756, undefined, nullptr, uint32_t(0))) * 0.18))), Value(0.42), f12294(TX(12281), TX(12282), late3_75759), Value(0.0)}; invoke(t178956, NM(171), SITE(113433), t178957, uint32_t(5)); }); });
} }
(void)({ const Value t178958 = p2_75764; ({ const Value t178959[] = {Value(0.0), Value(0.0), Value(L5_75758), Value(0.2), f12294(TX(12283), TX(12284), late3_75759), Value(0.0)}; invoke(t178958, NM(61), SITE(113434), t178959, uint32_t(6)); }); });
for (Walk t178960(listed({listed({Value(0.5), TX(12285), TX(12286)}), listed({Value(1.35), TX(1941), TX(2)}), listed({Value(2.2), TX(4904), TX(12287)})})); t178960.next();) { const Value t178961 = listOf(t178960.now()); Value a2_75766 = element(t178961, 0.0); Value c2_75767 = element(t178961, 1.0); Value t_75768 = element(t178961, 2.0);
(void)({ const Value t178962 = p2_75764; ({ const Value t178963[] = {a2_75766, Value(0.18), Value(function(w12296, "", 1, {c2_75767, t_75768, Value(late3_75759)}, 2))}; invoke(t178962, NM(664), SITE(113435), t178963, uint32_t(3)); }); });
}
(void)({ const Value t178964 = p2_75764; ({ const Value t178965[] = {Value((L5_75758 * 0.56)), Value(0.2), Value(function(w12297, "", 1, {Value(late3_75759)}, 2))}; invoke(t178964, NM(664), SITE(113436), t178965, uint32_t(3)); }); });
(void)({ const Value t178966 = p2_75764; ({ const Value t178967[] = {Value((L5_75758 - 0.75)), Value(0.2), Value(function(w12298, "", 1, {}, 2))}; invoke(t178966, NM(664), SITE(113437), t178967, uint32_t(3)); }); });
{ double a2_75772 = 0.0;
for (; (a2_75772 < L5_75758); (void)(a2_75772 = (a2_75772 + 0.28))) {
{
Value c2_75773 = ({ Value t178969 = listed({TX(12285), TX(4977), TX(4904)}); element(t178969, Jmod(Jround((a2_75772 / 0.28)), 3.0)); });
(void)({ const Value t178970 = p2_75764; ({ const Value t178971[] = {listed({listed({Value(a2_75772), Value((1.52 + (0.05 * std::sin((a2_75772 * 2.0)))))}), listed({Value((a2_75772 + 0.16)), Value((1.52 + (0.05 * std::sin((a2_75772 * 2.0)))))}), listed({Value((a2_75772 + 0.08)), Value((1.38 + (0.05 * std::sin((a2_75772 * 2.0)))))})}), f12294(c2_75773, TX(12288), late3_75759), Value(0.0)}; invoke(t178970, NM(124), SITE(113438), t178971, uint32_t(3)); }); });
}
} }
return undefined;
}
// set3 81766
Value w12500(const Call& c) { (void)c;     Value n3_76893 = c[0]; Value f3_76894 = c[1]; 
return ({ const Value t181132 = global(NM(122), SITE(114777)); ({ const Value t181133[] = {made(SHAPE(6), {n3_76893}), Value(function(w12501, "", 2, {f3_76894}, 2))}; invoke(t181132, NM(123), SITE(114778), t181133, uint32_t(2)); }); });
}
// function 81767
Value w12503(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76898 = c[0]; 
Value l_76899 = listed({listed({Value(0.0), Value(0.0), Value(0.0), Value(0.55), Value(4.0)}), listed({Value(0.0), Value(0.55), Value(0.01), Value(0.85), Value(3.0)}), listed({Value(0.01), Value(0.85), Value(0.0), Value(1.0), Value(2.0)})});
{ double i_76900 = 0.0;
for (; (i_76900 < 26.0); (i_76900 = (i_76900 + 1.0))) {
{
double y_76901 = (0.12 + ((0.8 * i_76900) / 26.0)); double d_76902 = (truthy(double(i32(i_76900) & i32(1.0))) ? 1.0 : (-1.0)); double w_76903 = (({ double t181138 = (0.05 + (0.035 * num(({ const Value t181137[] = {s2_76898, Value(i_76900)}; call(G.hash_268, undefined, t181137, uint32_t(2)); })))); (t181138 * std::sin((M_PI * (0.15 + ((0.8 * i_76900) / 26.0))))); }) * 1.3); double u_76904 = (0.13 + (0.05 * num(({ const Value t181139[] = {s2_76898, Value(i_76900), Value(2.0)}; call(G.hash_268, undefined, t181139, uint32_t(3)); }))));
(void)({ const Value t181140 = l_76899; ({ const Value t181141[] = {listed({Value(0.0), Value(y_76901), Value(((d_76902 * w_76903) * 0.7)), Value((y_76901 + (u_76904 * 0.6))), Value(2.0)}), listed({Value(((d_76902 * w_76903) * 0.7)), Value((y_76901 + (u_76904 * 0.6))), Value((d_76902 * w_76903)), Value(Jmin(1.0, (y_76901 + (u_76904 * 1.2)))), Value(1.0)})}; invoke(t181140, NM(2), SITE(114779), t181141, uint32_t(2)); }); });
}
} }
return l_76899;
}
// function 86877
Value w12533(const Call& c) { (void)c;     const Value t181544 = listOf(c[0]); Value x_77087 = element(t181544, 0.0); Value y_77088 = element(t181544, 1.0); 
return listed({x_77087, y_77088});
}
// grandhotel 87024
Value w12542(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77156 = c[0]; Value i_77157 = c[1]; Value T6_77158 = c[2]; 
Value wetHere_77159 = ({ const Value t181773[] = {K2_77156}; call(G.river3_2693, undefined, t181773, uint32_t(1)); }); Value A3_77160 = (truthy(wetHere_77159) ? ({ const Value t181774[] = {K2_77156, i_77157, T6_77158, Value(16.0)}; call(G.across_2699, undefined, t181774, uint32_t(4)); }) : null);
if (truthy(({ const Value t181775 = wetHere_77159; !truthy(t181775) ? t181775 : Value(!truthy(A3_77160)); }))) {
return undefined;
}
Value P15_77161 = ({ const Value t181776[] = {K2_77156, (truthy(A3_77160) ? get(A3_77160, NM(790), SITE(115128)) : T6_77158), made(SHAPE(1529), {Value((truthy(A3_77160) ? 0.0 : 1.0))})}; call(G.kit2_2704, undefined, t181776, uint32_t(3)); }); Value q2_77162 = ({ Value t181779 = listed({listed({Value(232.0), Value(214.0), Value(172.0)}), listed({Value(234.0), Value(230.0), Value(218.0)}), listed({Value(226.0), Value(190.0), Value(160.0)})}); element(t181779, double(i32((num(({ const Value t181777 = T6_77158; ({ const Value t181778[] = {Value(1.0)}; invoke(t181777, NM(61), SITE(115129), t181778, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value w_77163 = listed({Value(240.0), Value(238.0), Value(228.0)});
(void)({ const Value t181780 = P15_77161; ({ const Value t181781[] = {Value((-44.0)), Value((-1.0)), Value(88.0), Value(22.0), q2_77162}; invoke(t181780, NM(476), SITE(115130), t181781, uint32_t(5)); }); });
for (Walk t181782(listed({Value((-44.0)), Value((-7.0)), Value(30.0)})); t181782.next();) { Value a2_77164 = t181782.now();
{
(void)({ const Value t181783 = P15_77161; ({ const Value t181784[] = {a2_77164, Value((-1.0)), Value(14.0), Value(26.0), q2_77162}; invoke(t181783, NM(476), SITE(115131), t181784, uint32_t(5)); }); });
(void)({ const Value t181785 = P15_77161; ({ const Value t181786[] = {listed({listed({Value((num(a2_77164) - 0.6)), Value(25.0)}), listed({add(a2_77164, Value(2.0)), Value(30.0)}), listed({add(a2_77164, Value(12.0)), Value(30.0)}), listed({add(a2_77164, Value(14.6)), Value(25.0)})}), ({ const Value t181787 = P15_77161; ({ const Value t181788[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t181787, NM(565), SITE(115132), t181788, uint32_t(1)); }); })}; invoke(t181785, NM(562), SITE(115133), t181786, uint32_t(2)); }); });
}
}
(void)({ const Value t181789 = P15_77161; ({ const Value t181790[] = {listed({listed({Value((-30.0)), Value(21.0)}), listed({Value((-28.0)), Value(24.6)}), listed({Value((-9.0)), Value(24.6)}), listed({Value((-7.0)), Value(21.0)})}), ({ const Value t181791 = P15_77161; ({ const Value t181792[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t181791, NM(565), SITE(115134), t181792, uint32_t(1)); }); })}; invoke(t181789, NM(562), SITE(115135), t181790, uint32_t(2)); }); });
(void)({ const Value t181793 = P15_77161; ({ const Value t181794[] = {listed({listed({Value(7.0), Value(21.0)}), listed({Value(9.0), Value(24.6)}), listed({Value(28.0), Value(24.6)}), listed({Value(30.0), Value(21.0)})}), ({ const Value t181795 = P15_77161; ({ const Value t181796[] = {listed({Value(110.0), Value(112.0), Value(116.0)})}; invoke(t181795, NM(565), SITE(115136), t181796, uint32_t(1)); }); })}; invoke(t181793, NM(562), SITE(115137), t181794, uint32_t(2)); }); });
(void)({ const Value t181797 = P15_77161; ({ const Value t181798[] = {Value((-42.0)), Value(5.0), Value(20.0), Value(4.0), Value(4.3), Value(4.2), Value(1.6), Value(2.4), get(i_77157, NM(492), SITE(115138))}; invoke(t181797, NM(569), SITE(115139), t181798, uint32_t(9)); }); });
{ double e_77165 = 0.0;
for (; (e_77165 < 20.0); (void)(e_77165 = (e_77165 + 1.0))) {
if (((less(get(get(K2_77156, NM(207), SITE(115140)), NM(576), SITE(115141)), Value(0.1), 1) && less(get(K2_77156, NM(613), SITE(115142)), Value(0.3), 0)) && less(get(P15_77161, NM(302), SITE(115143)), Value(1.0), 1))) {
(void)({ const Value t181800 = P15_77161; ({ const Value t181801[] = {listed({listed({Value(((-42.4) + (e_77165 * 4.3))), Value(7.6)}), listed({Value(((-42.0) + (e_77165 * 4.3))), Value(8.3)}), listed({Value(((-40.4) + (e_77165 * 4.3))), Value(8.3)}), listed({Value(((-40.0) + (e_77165 * 4.3))), Value(7.6)})}), listed({Value(212.0), Value(150.0), Value(62.0)}), Value(false)}; invoke(t181800, NM(562), SITE(115144), t181801, uint32_t(3)); }); });
}
} }
(void)({ const Value t181802 = P15_77161; ({ const Value t181803[] = {Value((-46.0)), Value((-1.0)), Value(92.0), Value(4.6), w_77163}; invoke(t181802, NM(476), SITE(115145), t181803, uint32_t(5)); }); });
(void)({ const Value t181804 = P15_77161; ({ const Value t181805[] = {Value((-44.0)), Value(0.0), Value(15.0), Value(1.0), Value(6.0), Value(0.0), Value(4.0), Value(3.0), add(get(i_77157, NM(492), SITE(115146)), Value(1.0)), made(SHAPE(513), {Value(1.0)})}; invoke(t181804, NM(569), SITE(115147), t181805, uint32_t(10)); }); });
for (Walk t181806(listed({Value((-37.0)), Value(0.0), Value(37.0)})); t181806.next();) { Value a2_77166 = t181806.now();
{
(void)({ const Value t181807 = P15_77161; ({ const Value t181808[] = {listed({listed({listed({a2_77166, Value(30.0)}), listed({a2_77166, Value(36.0)})})}), get(P15_77161, NM(190), SITE(115148)), Value(0.9)}; invoke(t181807, NM(210), SITE(115149), t181808, uint32_t(3)); }); });
(void)({ const Value t181809 = P15_77161; ({ const Value t181810[] = {listed({listed({a2_77166, Value(36.0)}), listed({add(a2_77166, Value(3.0)), Value(35.6)}), listed({add(a2_77166, Value(3.0)), Value(33.8)}), listed({a2_77166, Value(34.0)})}), listed({Value(190.0), Value(58.0), Value(50.0)}), Value(false)}; invoke(t181809, NM(562), SITE(115150), t181810, uint32_t(3)); }); });
}
}
(void)({ const Value t181811 = P15_77161; ({ const Value t181812[] = {listed({listed({Value((-44.0)), Value(0.0)}), listed({Value((-44.0)), Value(22.0)}), listed({Value(44.0), Value(22.0)}), listed({Value(44.0), Value(0.0)})}), Value(0.3), Value(0.1)}; invoke(t181811, NM(567), SITE(115151), t181812, uint32_t(3)); }); });
if (truthy(A3_77160)) {
(void)({ const Value t181813[] = {K2_77156, P15_77161, Value((-44.0)), Value(44.0), Value(8.0), Value((-1.0))}; call(G.mirror3_1168, undefined, t181813, uint32_t(6)); });
}
return undefined;
}
// castlehotel 87351
Value w12566(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77373 = c[0]; Value i_77374 = c[1]; Value T6_77375 = c[2]; 
Value P15_77376 = ({ const Value t182404[] = {K2_77373, T6_77375, made(SHAPE(1565), {({ const Value t182405 = K2_77373; ({ const Value t182406[] = {Value(0.6), get(T6_77375, NM(302), SITE(115499))}; invoke(t182405, NM(34), SITE(115500), t182406, uint32_t(2)); }); }), Value((less(({ const Value t182407 = T6_77375; ({ const Value t182408[] = {Value(1.0)}; invoke(t182407, NM(61), SITE(115501), t182408, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2704, undefined, t182404, uint32_t(3)); }); Value q2_77377 = listed({Value(214.0), Value(196.0), Value(164.0)}); Value s2_77378 = listed({Value(98.0), Value(100.0), Value(108.0)});
(void)({ const Value t182409 = P15_77376; ({ const Value t182410[] = {listed({listed({Value((-84.0)), Value((-10.0))}), listed({Value((-60.0)), Value(5.0)}), listed({Value((-30.0)), Value(9.0)}), listed({Value(40.0), Value(9.0)}), listed({Value(66.0), Value(3.0)}), listed({Value(88.0), Value((-10.0))})}), get(T6_77375, NM(1405), SITE(115502))}; invoke(t182409, NM(562), SITE(115503), t182410, uint32_t(2)); }); });
(void)({ const Value t182411 = P15_77376; ({ const Value t182412[] = {Value((-46.0)), Value(7.0), Value(92.0), Value(23.0), q2_77377}; invoke(t182411, NM(476), SITE(115504), t182412, uint32_t(5)); }); });
(void)({ const Value t182413 = P15_77376; ({ const Value t182414[] = {Value((-44.0)), Value(9.0), Value(22.0), Value(5.0), Value(4.1), Value(4.3), Value(1.5), Value(2.3), get(i_77374, NM(492), SITE(115505))}; invoke(t182413, NM(569), SITE(115506), t182414, uint32_t(9)); }); });
(void)({ const Value t182415 = P15_77376; ({ const Value t182416[] = {listed({listed({Value((-47.0)), Value(30.0)}), listed({Value((-44.0)), Value(35.0)}), listed({Value(44.0), Value(35.0)}), listed({Value(47.0), Value(30.0)})}), ({ const Value t182417 = P15_77376; ({ const Value t182418[] = {s2_77378}; invoke(t182417, NM(565), SITE(115507), t182418, uint32_t(1)); }); })}; invoke(t182415, NM(562), SITE(115508), t182416, uint32_t(2)); }); });
for (Walk t182419(listed({listed({Value((-52.0)), Value(12.0), Value(32.0)}), listed({Value((-6.0)), Value(13.0), Value(37.0)}), listed({Value(40.0), Value(12.0), Value(32.0)})})); t182419.next();) { const Value t182420 = listOf(t182419.now()); Value a2_77379 = element(t182420, 0.0); Value w_77380 = element(t182420, 1.0); Value h4_77381 = element(t182420, 2.0);
{
(void)({ const Value t182421 = P15_77376; ({ const Value t182422[] = {a2_77379, Value(6.0), w_77380, h4_77381, q2_77377}; invoke(t182421, NM(476), SITE(115509), t182422, uint32_t(5)); }); });
(void)({ const Value t182423 = P15_77376; ({ const Value t182424[] = {add(a2_77379, Value(2.0)), Value(10.0), Value(2.0), Value(6.0), Value((num(w_77380) - 5.4)), Value(4.6), Value(1.4), Value(2.4), add(get(i_77374, NM(492), SITE(115510)), a2_77379)}; invoke(t182423, NM(569), SITE(115511), t182424, uint32_t(9)); }); });
(void)({ const Value t182425 = P15_77376; ({ const Value t182426[] = {listed({listed({Value((num(a2_77379) - 0.6)), add(h4_77381, Value(6.0))}), listed({add(a2_77379, Value((num(w_77380) / 2.0))), add(h4_77381, Value(19.0))}), listed({add(add(a2_77379, w_77380), Value(0.6)), add(h4_77381, Value(6.0))})}), ({ const Value t182427 = P15_77376; ({ const Value t182428[] = {s2_77378}; invoke(t182427, NM(565), SITE(115512), t182428, uint32_t(1)); }); })}; invoke(t182425, NM(562), SITE(115513), t182426, uint32_t(2)); }); });
(void)({ const Value t182429 = P15_77376; ({ const Value t182430[] = {listed({listed({listed({add(a2_77379, Value((num(w_77380) / 2.0))), add(h4_77381, Value(19.0))}), listed({add(a2_77379, Value((num(w_77380) / 2.0))), add(h4_77381, Value(23.0))})})}), get(P15_77376, NM(190), SITE(115514)), Value(0.8)}; invoke(t182429, NM(210), SITE(115515), t182430, uint32_t(3)); }); });
}
}
{ double e_77382 = 0.0;
for (; (e_77382 < 8.0); (e_77382 = (e_77382 + 1.0))) {
{
Value a2_77383 = ({ Value t182432 = listed({Value((-78.0)), Value((-70.0)), Value((-62.0)), Value(54.0), Value(60.0), Value(68.0), Value(74.0), Value(80.0)}); element(t182432, e_77382); });
(void)({ const Value t182433 = P15_77376; ({ const Value t182434[] = {a2_77383, Value((-4.0)), Value((14.0 + (6.0 * num(({ const Value t182435 = T6_77375; ({ const Value t182436[] = {Value(7.0), Value(e_77382)}; invoke(t182435, NM(61), SITE(115516), t182436, uint32_t(2)); }); }))))), TX(537), Value(e_77382)}; invoke(t182433, NM(574), SITE(115517), t182434, uint32_t(5)); }); });
}
} }
(void)({ const Value t182437 = P15_77376; ({ const Value t182438[] = {listed({listed({Value((-52.0)), Value(6.0)}), listed({Value((-52.0)), Value(38.0)}), listed({Value((-40.0)), Value(38.0)}), listed({Value((-40.0)), Value(30.0)}), listed({Value((-6.0)), Value(30.0)}), listed({Value((-6.0)), Value(43.0)}), listed({Value(7.0), Value(43.0)}), listed({Value(7.0), Value(30.0)}), listed({Value(40.0), Value(30.0)}), listed({Value(40.0), Value(38.0)}), listed({Value(52.0), Value(38.0)}), listed({Value(52.0), Value(6.0)})}), Value(0.4), Value(0.2)}; invoke(t182437, NM(567), SITE(115518), t182438, uint32_t(3)); }); });
return undefined;
}
// function 89058
Value w12764(const Call& c) { (void)c;   const Value K2_78299 = c.fn->held_()[0]; const Value q2_78300 = c.fn->held_()[1];  Value X_78302 = c[0]; 
return ({ const Value t184489 = get(K2_78299, NM(104), SITE(116831)); ({ const Value t184490[] = {X_78302, get(q2_78300, NM(493), SITE(116832))}; invoke(t184489, NM(81), SITE(116833), t184490, uint32_t(2)); }); });
}
// snowcat 89136
Value w12772(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78349 = c[0]; Value q2_78350 = c[1]; Value T6_78351 = c[2]; 
if (!truthy(({ const Value t184617[] = {K2_78349}; call(G.snowy3_2791, undefined, t184617, uint32_t(1)); }))) {
return undefined;
}
Value g_78352 = (less(get(get(K2_78349, NM(207), SITE(116922)), NM(630), SITE(116923)), Value((-1.0)), 0) ? ({ const Value t184618[] = {K2_78349, Value(50.0), Value(2.4), Value((num(({ const Value t184619 = T6_78351; ({ const Value t184620[] = {Value(1.0)}; invoke(t184619, NM(61), SITE(116921), t184620, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_1164, undefined, t184618, uint32_t(4)); }) : made(SHAPE(1917), {Value(0.0), Value(1.0)})); const Value t184624 = listOf(({ const Value t184621 = T6_78351; ({ const Value t184622[] = {({ Value t184623 = get(q2_78350, NM(103), SITE(116924)); add(t184623, get(g_78352, NM(7), SITE(116925))); })}; invoke(t184621, NM(81), SITE(116926), t184622, uint32_t(1)); }); })); Value x_78353 = element(t184624, 0.0); Value y_78354 = element(t184624, 1.0); Value P15_78355 = ({ Value t184626 = ({ Obj* t184625 = object(3); copyInto(t184625, T6_78351); t184625->put(NM(7), x_78353); t184625->put(NM(8), y_78354); Value{t184625}; }); f477(K2_78349, t184626, made(SHAPE(272), {get(g_78352, NM(370), SITE(116927))})); });
(void)({ const Value t184627 = P15_78355; ({ const Value t184628[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t184627, NM(562), SITE(116928), t184628, uint32_t(2)); }); });
(void)({ const Value t184629 = P15_78355; ({ const Value t184630[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t184629, NM(476), SITE(116929), t184630, uint32_t(5)); }); });
(void)({ const Value t184631 = P15_78355; ({ const Value t184632[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t184633 = K2_78349; ({ const Value t184634[] = {({ const Value t184635 = K2_78349; ({ const Value t184636[] = {({ const Value t184637 = get(K2_78349, NM(207), SITE(116930)); ({ const Value t184638[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t184637, NM(193), SITE(116931), t184638, uint32_t(1)); }); }), G.WARM4_1157, Value((0.4 * num(get(get(K2_78349, NM(207), SITE(116932)), NM(65), SITE(116933)))))}; invoke(t184635, NM(556), SITE(116934), t184636, uint32_t(3)); }); })}; invoke(t184633, NM(555), SITE(116935), t184634, uint32_t(1)); }); })}; invoke(t184631, NM(562), SITE(116936), t184632, uint32_t(2)); }); });
(void)({ const Value t184639 = P15_78355; ({ const Value t184640[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P15_78355, NM(302), SITE(116937))))))}; invoke(t184639, NM(210), SITE(116938), t184640, uint32_t(3)); }); });
(void)({ const Value t184641 = P15_78355; ({ const Value t184642[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t184641, NM(562), SITE(116939), t184642, uint32_t(2)); }); });
(void)({ const Value t184643 = P15_78355; ({ const Value t184644[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t184643, NM(476), SITE(116940), t184644, uint32_t(5)); }); });
(void)({ const Value t184645 = P15_78355; ({ const Value t184646[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t184645, NM(133), SITE(116941), t184646, uint32_t(6)); }); });
(void)({ const Value t184647 = P15_78355; ({ const Value t184648[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t184647, NM(572), SITE(116942), t184648, uint32_t(6)); }); });
return undefined;
}
// tortoise 90931
Value w12932(const Call& c) { (void)c;     Value K2_79154 = c[0]; Value q2_79155 = c[1]; Value T6_79156 = c[2]; 
Value X_79157 = ({ Value t186837 = get(q2_79155, NM(103), SITE(118253)); add(t186837, Value((2.4 * std::sin(({ double t186836 = (num(get(K2_79154, NM(502), SITE(118254))) * 0.02); (t186836 + (num(({ const Value t186834 = T6_79156; ({ const Value t186835[] = {Value(1.0)}; invoke(t186834, NM(61), SITE(118255), t186835, uint32_t(1)); }); })) * 6.0)); }))))); });
(void)({ const Value t186838 = K2_79154; ({ const Value t186839[] = {TX(1474), X_79157, get(q2_79155, NM(493), SITE(118256)), made(SHAPE(1914), {Value(((std::cos(({ double t186842 = (num(get(K2_79154, NM(502), SITE(118257))) * 0.02); (t186842 + (num(({ const Value t186840 = T6_79156; ({ const Value t186841[] = {Value(1.0)}; invoke(t186840, NM(61), SITE(118258), t186841, uint32_t(1)); }); })) * 6.0)); })) > 0.0) ? 1.0 : (-1.0))), Value((num(get(K2_79154, NM(502), SITE(118259))) * 1.4)), TX(12568)})}; invoke(t186838, NM(1152), SITE(118260), t186839, uint32_t(4)); }); });
return undefined;
}
// function 90984
Value w12940(const Call& c) { (void)c;   const Value K2_79187 = c.fn->held_()[0]; const Value q2_79188 = c.fn->held_()[1]; const double go4_79193 = num(c.fn->held_()[2]); const double dir_79194 = num(c.fn->held_()[3]);   
return ({ const Value t186953 = K2_79187; ({ const Value t186954[] = {TX(966), Value((num(add(get(q2_79188, NM(103), SITE(118344)), Value(go4_79193))) - 17.0)), get(q2_79188, NM(493), SITE(118345)), made(SHAPE(481), {Value(dir_79194), Value((go4_79193 / 0.3)), ({ Value t186955 = listed({TX(12570), TX(12571), TX(12572)}); element(t186955, Jmod(num(get(q2_79188, NM(495), SITE(118346))), 3.0)); }), Value((num(get(K2_79187, NM(502), SITE(118347))) * 5.0))})}; invoke(t186953, NM(1152), SITE(118348), t186954, uint32_t(4)); }); });
}
// day5 93137
Value w13088(const Call& c) { (void)c;     Value e_79788 = c[0]; 
return Value(less(get(e_79788, NM(65), SITE(119033)), Value(0.6), 0));
}
// function 93758
Value w13156(const Call& c) { (void)c;     Value a2_80159 = c[0]; 
return listed({listed({a2_80159, Value(0.0)}), listed({a2_80159, Value(3.0)})});
}
// function 94401
Value w13210(const Call& c) { (void)c;   const double a2_80517 = num(c.fn->held_()[0]);  Value __80521 = c[0]; Value k_80522 = c[1]; 
return listed({listed({Value(((a2_80517 + 10.0) + (num(k_80522) * 6.0))), Value(0.0)}), listed({Value(((a2_80517 + 10.0) + (num(k_80522) * 6.0))), Value(10.0)})});
}
// W9 94510
double f13219(double u_80588) { 
return (110.0 + (420.0 * Jpow(u_80588, 0.7)));
}
// digsite 94643
Value w13234(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80671 = c[0]; Value i_80672 = c[1]; Value T6_80673 = c[2]; 
Value P15_80674 = ({ const Value t190478[] = {K2_80671, T6_80673, made(SHAPE(272), {Value((less(({ const Value t190479 = T6_80673; ({ const Value t190480[] = {Value(1.0)}; invoke(t190479, NM(61), SITE(120420), t190480, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2978, undefined, t190478, uint32_t(3)); });
(void)({ const Value t190481 = P15_80674; ({ const Value t190482[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t190483 = K2_80671; ({ const Value t190484[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t190483, NM(584), SITE(120421), t190484, uint32_t(2)); }); })}; invoke(t190481, NM(562), SITE(120422), t190482, uint32_t(2)); }); });
(void)({ const Value t190485 = P15_80674; ({ const Value t190486[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t190485, NM(562), SITE(120423), t190486, uint32_t(3)); }); });
(void)({ const Value t190487 = P15_80674; ({ const Value t190488[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t190487, NM(210), SITE(120424), t190488, uint32_t(3)); }); });
(void)({ const Value t190489 = P15_80674; ({ const Value t190490[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P15_80674, NM(302), SITE(120425))))))}; invoke(t190489, NM(210), SITE(120426), t190490, uint32_t(3)); }); });
for (Walk t190491(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t190491.next();) { const Value t190492 = listOf(t190491.now()); Value a2_80675 = element(t190492, 0.0); Value b_80676 = element(t190492, 1.0);
(void)({ const Value t190493 = P15_80674; ({ const Value t190494[] = {a2_80675, b_80676, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t190493, NM(349), SITE(120427), t190494, uint32_t(5)); }); });
}
(void)({ const Value t190495 = P15_80674; ({ const Value t190496[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P15_80674, NM(190), SITE(120428)), Value(1.2)}; invoke(t190495, NM(210), SITE(120429), t190496, uint32_t(3)); }); });
(void)({ const Value t190497 = P15_80674; ({ const Value t190498[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t190497, NM(562), SITE(120430), t190498, uint32_t(2)); }); });
(void)({ const Value t190499 = P15_80674; ({ const Value t190500[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t190499, NM(562), SITE(120431), t190500, uint32_t(2)); }); });
(void)({ const Value t190501[] = {K2_80671, i_80672, Value((num(get(i_80672, NM(493), SITE(120432))) - 1.0)), listed({listed({Value((-22.0)), TX(1735), TX(12598)}), listed({Value(21.0), TX(186), element(G.PAINT_2988, 5.0), Value((-1.0))})})}; call(G.cars2_2985, undefined, t190501, uint32_t(4)); });
(void)({ const Value t190502[] = {K2_80671, i_80672, Value((num(get(i_80672, NM(493), SITE(120433))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1582), {TX(1076), Value(1.0), Value(2.0), TX(11776)})}), listed({Value(5.0), made(SHAPE(1582), {TX(1076), Value((-1.0)), Value(2.0), TX(11776)})}), listed({Value(13.0), made(SHAPE(56), {TX(498), Value((-1.0))})})})}; call(G.people3_2984, undefined, t190502, uint32_t(4)); });
return undefined;
}
// stargazers 95025
Value w13286(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80951 = c[0]; Value q2_80952 = c[1]; Value T6_80953 = c[2]; 
Value P15_80954 = f477(K2_80951, T6_80953, undefined);
if ((less(get(get(K2_80951, NM(501), SITE(120896)), NM(489), SITE(120897)), Value(0.1), 1) || less(get(get(K2_80951, NM(207), SITE(120898)), NM(630), SITE(120899)), Value((-6.0)), 1))) {
return undefined;
}
for (Walk t191160(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))})})); t191160.next();) { const Value t191161 = listOf(t191160.now()); Value a2_80955 = element(t191161, 0.0); Value d_80956 = element(t191161, 1.0);
{
(void)({ const Value t191162 = P15_80954; ({ const Value t191163[] = {listed({listed({listed({Value((num(a2_80955) - 0.5)), Value(0.0)}), listed({a2_80955, Value(1.1)}), listed({add(a2_80955, Value(0.5)), Value(0.0)})}), listed({listed({a2_80955, Value(1.1)}), listed({a2_80955, Value(0.1)})})}), get(P15_80954, NM(190), SITE(120900)), Value(1.0)}; invoke(t191162, NM(210), SITE(120901), t191163, uint32_t(3)); }); });
(void)({ const Value t191164 = P15_80954; ({ const Value t191165[] = {Value((num(a2_80955) - (0.5 * num(d_80956)))), Value(0.95), add(a2_80955, Value((0.7 * num(d_80956)))), Value(1.75), Value(0.24), listed({Value(200.0), Value(204.0), Value(206.0)})}; invoke(t191164, NM(563), SITE(120902), t191165, uint32_t(6)); }); });
(void)({ const Value t191166[] = {K2_80951, q2_80952, Value((num(a2_80955) - (1.1 * num(d_80956)))), made(SHAPE(1962), {d_80956, TX(1076), Value(3.0)}), Value((less(a2_80955, Value(0.0), 1) ? 2.0 : 0.0))}; call(G.one7_3004, undefined, t191166, uint32_t(5)); });
}
}
(void)({ const Value t191167 = P15_80954; ({ const Value t191168[] = {Value(0.0), Value(0.5), Value(2.4), listed({Value(255.0), Value(60.0), Value(46.0)}), Value(0.8)}; invoke(t191167, NM(133), SITE(120903), t191168, uint32_t(5)); }); });
(void)({ const Value t191169[] = {K2_80951, q2_80952, Value(0.4), made(SHAPE(1947), {TX(1320), Value(1.0), Value(3.0)}), Value(4.0)}; call(G.one7_3004, undefined, t191169, uint32_t(5)); });
(void)({ const Value t191170[] = {K2_80951, q2_80952, Value(7.6), TX(187), Value(4.8), ({ Value t191171 = G.PAINT2_3008; element(t191171, Jmod(std::fabs(num(get(q2_80952, NM(495), SITE(120904)))), 7.0)); }), Value((-1.0))}; call(G.lying2_3009, undefined, t191170, uint32_t(7)); });
return undefined;
}
// function 95363
Value w13322(const Call& c) { (void)c;   const Value d_81156 = c.fn->held_()[0];  const Value t191642 = listOf(c[0]); Value a2_81157 = element(t191642, 0.0); Value b_81158 = element(t191642, 1.0); 
return listed({Value((num(a2_81157) * num(d_81156))), b_81158});
}
// blowntire 96074
Value w13404(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81602 = c[0]; Value q2_81603 = c[1]; Value T6_81604 = c[2]; 
Value P15_81605 = f477(K2_81602, T6_81604, undefined);
(void)({ const Value t192794[] = {K2_81602, q2_81603, Value(0.0), TX(139), Value(4.6), ({ Value t192795 = G.PAINT2_3008; element(t192795, Jmod(std::fabs(num(get(q2_81603, NM(495), SITE(121902)))), 7.0)); })}; call(G.lying2_3009, undefined, t192794, uint32_t(6)); });
(void)({ const Value t192796 = P15_81605; ({ const Value t192797[] = {Value((-3.4)), Value(0.34), Value(0.34), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t192796, NM(349), SITE(121903), t192797, uint32_t(4)); }); });
(void)({ const Value t192798 = P15_81605; ({ const Value t192799[] = {listed({listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.7), Value(0.6)}), listed({Value(4.0), Value(0.0)}), listed({Value(3.4), Value(0.0)})})}), listed({Value(214.0), Value(60.0), Value(46.0)}), Value(1.6)}; invoke(t192798, NM(210), SITE(121904), t192799, uint32_t(3)); }); });
(void)({ const Value t192800[] = {K2_81602, q2_81603, Value((-2.6)), made(SHAPE(56), {TX(1076), Value(1.0)})}; call(G.one7_3004, undefined, t192800, uint32_t(4)); });
(void)({ const Value t192801[] = {K2_81602, q2_81603, Value(5.2), made(SHAPE(56), {TX(498), Value((-1.0))}), Value(1.0)}; call(G.one7_3004, undefined, t192801, uint32_t(5)); });
return undefined;
}
// at19 96426
Value f13438(double a2_81837, double b_81838, Value u_81839, double vx_81829, double vy_81830) { Globals& G = *now_; 
return listed({({ const Value t193548[] = {Value(a2_81837), Value(vx_81829), u_81839}; call(G.mix3_265, undefined, t193548, uint32_t(3)); }), ({ const Value t193549[] = {Value(b_81838), Value(vy_81830), u_81839}; call(G.mix3_265, undefined, t193549, uint32_t(3)); })});
}
// protea 97633
Value w13552(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t194374[] = {Value(5.0), G.protea_3076}; call(G.set6_3053, undefined, t194374, uint32_t(2)); });
}
// function 98857
Value w13716(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_83167 = c.fn->held_()[0]; const double x_83171 = num(c.fn->held_()[1]); const double R6_83172 = num(c.fn->held_()[2]); const Value K2_83164 = c.fn->held_()[3];   
return ({ const Value t196443 = P15_83167; ({ const Value t196444[] = {listed({listed({Value((x_83171 - (R6_83172 * 0.1))), Value((R6_83172 * 0.8))}), listed({Value((x_83171 - (R6_83172 * 0.05))), Value((R6_83172 * 1.69))}), listed({Value((x_83171 + (R6_83172 * 0.15))), Value((R6_83172 * 1.68))}), listed({Value((x_83171 + (R6_83172 * 0.1))), Value((R6_83172 * 0.8))})}), ({ const Value t196445 = K2_83164; ({ const Value t196446[] = {G.BLACK10_3087, Value(0.9)}; invoke(t196445, NM(555), SITE(124055), t196446, uint32_t(2)); }); }), Value(false)}; invoke(t196443, NM(562), SITE(124056), t196444, uint32_t(3)); }); });
}
// mat5 99668
Value f13762(Value q2_83487, Value K2_83477, Value T6_83480) { 
return ({ const Value t197561 = K2_83477; ({ const Value t197562[] = {({ const Value t197563 = T6_83480; ({ const Value t197564[] = {q2_83487}; invoke(t197563, NM(876), SITE(124820), t197564, uint32_t(1)); }); })}; invoke(t197561, NM(555), SITE(124821), t197562, uint32_t(1)); }); });
}
Value w13762(const Call& c) { (void)c; const Value K2_83477 = c.fn->held_()[0]; const Value T6_83480 = c.fn->held_()[1]; return Value(f13762(c[0], K2_83477, T6_83480)); }
// function 100300
Value w13853(const Call& c) { (void)c;   const Value P15_83787 = c.fn->held_()[0]; const Value mat5_83788 = c.fn->held_()[1]; const Value S44_83786 = c.fn->held_()[2];   
{ double e_83794 = 0.0;
for (; (e_83794 < 8.0); (e_83794 = (e_83794 + 1.0))) {
(void)({ const Value t198396 = P15_83787; ({ const Value t198397[] = {listed({listed({Value(((-1.7) + (e_83794 * 0.45))), Value(0.5)}), listed({Value(((-1.7) + (e_83794 * 0.45))), Value(0.66)}), listed({Value(((-1.36) + (e_83794 * 0.45))), Value(0.56)}), listed({Value(((-1.36) + (e_83794 * 0.45))), Value(0.5)})}), ({ const Value t198398[] = {({ Value t198400 = listed({listed({Value(226.0), Value(176.0), Value(62.0)}), listed({Value(186.0), Value(60.0), Value(54.0)}), listed({Value(90.0), Value(140.0), Value(136.0)}), listed({Value(236.0), Value(226.0), Value(206.0)})}); element(t198400, Jmod(num(({ double t198399 = e_83794; add(Value(t198399), get(S44_83786, NM(495), SITE(125323))); })), 4.0)); })}; call(mat5_83788, undefined, t198398, uint32_t(1)); })}; invoke(t198396, NM(562), SITE(125324), t198397, uint32_t(2)); }); });
} }
return undefined;
}
// goatmarket 100426
Value w13865(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83822 = c[0]; Value i_83823 = c[1]; Value T6_83824 = c[2]; 
Value r4_83825 = get(T6_83824, NM(61), SITE(125369)); Value z_83826 = get(i_83823, NM(493), SITE(125370)); Value mat5_83827 = get(T6_83824, NM(559), SITE(125371)); Value P15_83828 = ({ const Value t198486[] = {K2_83822, ({ const Value t198487 = K2_83822; ({ const Value t198488[] = {get(i_83823, NM(103), SITE(125372)), z_83826}; invoke(t198487, NM(592), SITE(125373), t198488, uint32_t(2)); }); }), add(({ const Value t198489 = K2_83822; ({ const Value t198490[] = {({ const Value t198491 = get(K2_83822, NM(104), SITE(125374)); ({ const Value t198492[] = {get(i_83823, NM(103), SITE(125375)), z_83826}; invoke(t198491, NM(81), SITE(125376), t198492, uint32_t(2)); }); }), z_83826}; invoke(t198489, NM(593), SITE(125377), t198490, uint32_t(2)); }); }), Value(1.0)), get(T6_83824, NM(302), SITE(125378)), get(T6_83824, NM(49), SITE(125379))}; call(G.pen4_2825, undefined, t198486, uint32_t(5)); }); Value wood5_83829 = ({ const Value t198493[] = {listed({Value(132.0), Value(106.0), Value(84.0)})}; call(mat5_83827, undefined, t198493, uint32_t(1)); });
if ((({ Value t198496 = ({ const Value t198494 = P15_83828; ({ const Value t198495[] = {Value((-34.0))}; invoke(t198494, NM(477), SITE(125380), t198495, uint32_t(1)); }); }); less(t198496, get(K2_83822, NM(595), SITE(125381)), 1); }) || ({ Value t198499 = ({ const Value t198497 = P15_83828; ({ const Value t198498[] = {Value(34.0)}; invoke(t198497, NM(477), SITE(125382), t198498, uint32_t(1)); }); }); less(t198499, get(get(K2_83822, NM(476), SITE(125383)), NM(7), SITE(125384)), 0); }))) {
return undefined;
}
for (Walk t198500(listed({Value((-21.0)), Value(2.0), Value(23.0)})); t198500.next();) { Value a2_83832 = t198500.now();
(void)({ Value t198502 = add(get(i_83823, NM(103), SITE(125385)), a2_83832); Value t198503 = add(z_83826, Value(2.5)); Value t198504 = add(Value(6.0), ({ const Value t198501[] = {Value(1.0)}; call(r4_83825, undefined, t198501, uint32_t(1)); })); f2979(K2_83822, TX(2228), t198502, t198503, t198504, Value(double(i32(num(add(get(i_83823, NM(492), SITE(125386)), a2_83832))) & i32(15.0))), mat5_83827, undefined, undefined); });
}
Value back6_83830 = Value(array()); Value front7_83831 = Value(array());
{ double e_83833 = 0.0;
for (; (e_83833 <= 12.0); (e_83833 = (e_83833 + 1.0))) {
(void)({ const Value t198506 = back6_83830; ({ const Value t198507[] = {listed({listed({Value(((-24.0) + (e_83833 * 4.0))), Value(0.0)}), listed({Value(((-24.0) + (e_83833 * 4.0))), Value(1.5)})})}; invoke(t198506, NM(2), SITE(125387), t198507, uint32_t(1)); }); });
} }
(void)({ const Value t198508 = back6_83830; ({ const Value t198509[] = {listed({listed({Value((-24.0)), Value(0.7)}), listed({Value(24.0), Value(0.7)})}), listed({listed({Value((-24.0)), Value(1.35)}), listed({Value(24.0), Value(1.35)})})}; invoke(t198508, NM(2), SITE(125388), t198509, uint32_t(2)); }); });
(void)({ const Value t198510 = P15_83828; ({ const Value t198511[] = {back6_83830, wood5_83829, Value(1.2)}; invoke(t198510, NM(210), SITE(125389), t198511, uint32_t(3)); }); });
(void)({ const Value t198512[] = {K2_83822, ({ const Value t198513[] = {K2_83822, get(i_83823, NM(492), SITE(125390)), Value((-1.0))}; call(G.day10_3080, undefined, t198513, uint32_t(3)); }), Value(function(w13866, "", 0, {K2_83822, i_83823, z_83826, P15_83828, mat5_83827}, 2))}; call(G.show_3082, undefined, t198512, uint32_t(3)); });
(void)({ const Value t198514 = K2_83822; ({ const Value t198515[] = {made(SHAPE(2055), {TX(1737), add(get(i_83823, NM(103), SITE(125391)), Value(28.0)), Value((-1.0)), Value(0.0), Value(5.0), TX(13057), Value(0.0), Value(1.0), Value(true), TX(12441)}), Value((num(z_83826) - 1.4)), Value(function(w13868, "", 1, {K2_83822, z_83826}, 2))}; invoke(t198514, NM(1596), SITE(125392), t198515, uint32_t(3)); }); });
(void)({ front7_83831; undefined; });
return undefined;
}
// bamboo 100698
Value w13905(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84032 = c[0]; 
Value m3_84033 = Value(array());
{ double i_84035 = 0.0;
for (; (i_84035 < 9.0); (i_84035 = (i_84035 + 1.0))) {
{
double u_84036 = (((i_84035 / 8.0) * 2.0) - 1.0); double a2_84037 = ((u_84036 * 0.34) + (0.1 * (num(({ const Value t198878[] = {s2_84032, Value(i_84035)}; call(G.hash_268, undefined, t198878, uint32_t(2)); })) - 0.5))); double L5_84038 = (0.78 + (0.22 * num(({ const Value t198879[] = {s2_84032, Value(i_84035), Value(2.0)}; call(G.hash_268, undefined, t198879, uint32_t(3)); })))); double x12_84039 = ((std::sin(a2_84037) * L5_84038) * 0.7); double y12_84040 = ((std::cos(a2_84037) * L5_84038) * 0.78); double x2_84041 = ((x12_84039 + (u_84036 * 0.17)) + (0.06 * (num(({ const Value t198880[] = {s2_84032, Value(i_84035), Value(5.0)}; call(G.hash_268, undefined, t198880, uint32_t(3)); })) - 0.5))); double y2_84042 = (y12_84040 + 0.1);
(void)({ const Value t198881 = m3_84033; ({ const Value t198882[] = {({ const Value t198883[] = {Value((u_84036 * 0.06)), Value(0.0), Value(x12_84039), Value(y12_84040), Value(0.008), Value(0.006)}; call(G.stick3_3184, undefined, t198883, uint32_t(6)); }), ({ const Value t198884[] = {Value(x12_84039), Value(y12_84040), Value(x2_84041), Value(y2_84042), Value(0.006), Value(0.003)}; call(G.stick3_3184, undefined, t198884, uint32_t(6)); })}; invoke(t198881, NM(2), SITE(125586), t198882, uint32_t(2)); }); });
{ double e_84043 = 0.0;
for (; (e_84043 < 4.0); (e_84043 = (e_84043 + 1.0))) {
{
double v_84044 = (0.45 + (0.18 * e_84043)); Value px3_84045 = ({ const Value t198886[] = {Value((u_84036 * 0.06)), Value(x12_84039), Value(v_84044)}; call(G.mix3_265, undefined, t198886, uint32_t(3)); }); double py2_84046 = (y12_84040 * v_84044);
(void)({ const Value t198887 = m3_84033; ({ const Value t198888[] = {({ const Value t198889[] = {Value(({ double t198891 = ({ double t198890 = (num(s2_84032) * 9.0); (t198890 + (i_84035 * 5.0)); }); (t198891 + e_84043); })), add(px3_84045, Value((0.06 * (num(({ const Value t198892[] = {s2_84032, Value(i_84035), Value((e_84043 + 9.0))}; call(G.hash_268, undefined, t198892, uint32_t(3)); })) - 0.5)))), Value((py2_84046 + 0.03)), Value(0.075), Value(0.038), Value(7.0), Value(0.4)}; call(G.blob2_3187, undefined, t198889, uint32_t(7)); })}; invoke(t198887, NM(2), SITE(125587), t198888, uint32_t(1)); }); });
}
} }
(void)({ const Value t198893 = m3_84033; ({ const Value t198894[] = {({ const Value t198895[] = {Value(({ double t198896 = (num(s2_84032) * 7.0); (t198896 + i_84035); })), Value((x2_84041 * 0.95)), Value((y2_84042 - 0.03)), Value(0.1), Value(0.05), Value(8.0), Value(0.4)}; call(G.blob2_3187, undefined, t198895, uint32_t(7)); })}; invoke(t198893, NM(2), SITE(125588), t198894, uint32_t(1)); }); });
}
} }
Value g_84034 = ({ const Value t198897[] = {m3_84033}; call(G.many3_3183, undefined, t198897, uint32_t(1)); });
(void)({ const double t198898 = 14.0; set(g_84034, NM(56), Value(t198898), SITE(125589)); t198898; });
(void)({ const Value t198899 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.3)), Value(0.55)}), listed({Value((-0.42)), Value(0.8)}), listed({Value((-0.2)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.24), Value(0.94)}), listed({Value(0.42), Value(0.76)}), listed({Value(0.28), Value(0.5)}), listed({Value(0.05), Value(0.0)})}); set(g_84034, NM(57), t198899, SITE(125590)); t198899; });
return g_84034;
}
// thicket 100824
Value w13920(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84149 = c[0]; 
Value m3_84150 = Value(array());
(void)f13921(6.0, 0.46, 0.13, 0.15, 0.15, 0.0, m3_84150, s2_84149);
(void)f13921(5.0, 0.34, 0.32, 0.15, 0.14, 10.0, m3_84150, s2_84149);
(void)f13921(3.0, 0.2, (0.45 + (0.06 * num(({ const Value t199056[] = {s2_84149, Value(5.0)}; call(G.hash_268, undefined, t199056, uint32_t(2)); })))), 0.14, 0.14, 20.0, m3_84150, s2_84149);
return ({ const Value t199057[] = {m3_84150}; call(G.many3_3183, undefined, t199057, uint32_t(1)); });
}
// junk 102066
Value w13993(const Call& c) { Globals& G = *now_; (void)c;     Value K2_84620 = c[0]; Value i_84621 = c[1]; Value T6_84622 = c[2]; 
const Value t200373 = T6_84622; needObject(t200373); Value r4_84623 = get(t200373, NM(61), SITE(126458)); const Value t200374 = K2_84620; needObject(t200374); Value c2_84624 = get(t200374, NM(186), SITE(126459)); Value css12_84625 = get(t200374, NM(555), SITE(126460)); Value L5_84626 = get(t200374, NM(207), SITE(126461)); const Value t200378 = listOf(({ const Value t200375[] = {({ Value t200377 = get(K2_84620, NM(502), SITE(126462)); add(t200377, Value((400.0 * num(({ const Value t200376[] = {Value(1.0)}; call(r4_84623, undefined, t200376, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2972, undefined, t200375, uint32_t(4)); })); Value u_84627 = element(t200378, 0.0); Value off3_84628 = element(t200378, 1.0); Value turned3_84629 = element(t200378, 2.0); Value y_84630 = ({ const Value t200379 = K2_84620; ({ const Value t200380[] = {Value(0.0), add(get(i_84621, NM(493), SITE(126463)), off3_84628)}; invoke(t200379, NM(593), SITE(126464), t200380, uint32_t(2)); }); }); Value x_84631 = ({ const Value t200381 = K2_84620; ({ const Value t200382[] = {add(get(i_84621, NM(103), SITE(126465)), u_84627), add(get(i_84621, NM(493), SITE(126466)), off3_84628)}; invoke(t200381, NM(592), SITE(126467), t200382, uint32_t(2)); }); }); double m3_84632 = Jmax((({ Value t200384 = get(K2_84620, NM(116), SITE(126468)); (num(t200384) / num(({ Value t200383 = add(get(i_84621, NM(493), SITE(126469)), off3_84628); add(t200383, get(K2_84620, NM(587), SITE(126470))); }))); }) * 1.25), 0.5); Value P15_84633 = ({ const Value t200385[] = {K2_84620, x_84631, y_84630, Value(m3_84632), get(T6_84622, NM(49), SITE(126471)), ({ const Value t200386[] = {turned3_84629, Value(0.3)}; call(G.broad_2974, undefined, t200386, uint32_t(2)); })}; call(G.pen5_3174, undefined, t200385, uint32_t(6)); });
(void)({ const double t200387 = 0.9; set(c2_84624, NM(290), Value(t200387), SITE(126472)); t200387; });
(void)({ const Value t200388[] = {K2_84620, x_84631, y_84630, Value((27.0 * m3_84632)), Value((3.0 * m3_84632)), Value(0.3)}; call(G.mirrorOf_3231, undefined, t200388, uint32_t(6)); });
(void)({ const Value t200389 = P15_84633; ({ const Value t200390[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t200391 = T6_84622; ({ const Value t200392[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t200391, NM(559), SITE(126473), t200392, uint32_t(1)); }); })}; invoke(t200389, NM(747), SITE(126474), t200390, uint32_t(2)); }); });
(void)({ const Value t200393 = P15_84633; ({ const Value t200394[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t200395 = T6_84622; ({ const Value t200396[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t200395, NM(559), SITE(126475), t200396, uint32_t(1)); }); })}; invoke(t200393, NM(476), SITE(126476), t200394, uint32_t(5)); }); });
if ((m3_84632 > 0.8)) {
{ double e_84639 = 0.0;
for (; (e_84639 < 7.0); (e_84639 = (e_84639 + 1.0))) {
(void)({ const Value t200398 = P15_84633; ({ const Value t200399[] = {Value(((-8.4) + (e_84639 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t200400[] = {K2_84620, ({ const Value t200401[] = {Value((10.0 + e_84639))}; call(r4_84623, undefined, t200401, uint32_t(1)); })}; call(G.pane7_3173, undefined, t200400, uint32_t(2)); }), Value(false)}; invoke(t200398, NM(476), SITE(126477), t200399, uint32_t(6)); }); });
} }
}
(void)f13994((-7.0), 14.0, 6.5, P15_84633, T6_84622, m3_84632, css12_84625);
(void)f13994(0.6, 19.0, 8.6, P15_84633, T6_84622, m3_84632, css12_84625);
(void)f13994(8.8, 13.0, 6.0, P15_84633, T6_84622, m3_84632, css12_84625);
if (less(get(L5_84626, NM(65), SITE(126478)), Value(0.01), 1)) {
{
(void)({ const Value t200402[] = {K2_84620, P15_84633, ({ const Value t200403 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t200404[] = {Value(function(w13996, "", 1, {}, 2))}; invoke(t200403, NM(16), SITE(126479), t200404, uint32_t(1)); }); }), G.WARM15_3165, Value(1.0), Value(1.4)}; call(G.lampRow_3234, undefined, t200402, uint32_t(6)); });
(void)({ const Value t200406 = ({ const Value t200405[] = {G.WARM15_3165, Value((0.2 * num(get(L5_84626, NM(65), SITE(126480)))))}; call(css12_84625, undefined, t200405, uint32_t(2)); }); set(c2_84624, NM(27), t200406, SITE(126481)); t200406; });
for (Walk t200407(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t200407.next();) { Value a2_84641 = t200407.now();
(void)({ const Value t200408 = c2_84624; ({ const Value t200409[] = {({ const Value t200410 = P15_84633; ({ const Value t200411[] = {a2_84641}; invoke(t200410, NM(477), SITE(126482), t200411, uint32_t(1)); }); }), add(y_84630, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t200408, NM(46), SITE(126483), t200409, uint32_t(4)); }); });
}
}
}
return undefined;
}
// lantern 102845
Value w14056(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85210 = c[0]; Value q2_85211 = c[1]; Value T6_85212 = c[2]; 
Value P15_85213 = ({ const Value t202079[] = {K2_85210, get(T6_85212, NM(7), SITE(127655)), get(T6_85212, NM(8), SITE(127656)), get(T6_85212, NM(302), SITE(127657)), get(T6_85212, NM(190), SITE(127658))}; call(G.pen5_3174, undefined, t202079, uint32_t(5)); }); Value l_85214 = Value(array()); double k_85215 = double(i32((num(({ const Value t202080 = T6_85212; ({ const Value t202081[] = {Value(1.0)}; invoke(t202080, NM(61), SITE(127659), t202081, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_85216 = 0.0;
for (; (e_85216 <= 12.0); (e_85216 = (e_85216 + 1.0))) {
(void)({ const Value t202083 = l_85214; ({ const Value t202084[] = {listed({Value(((-5.0) + ((e_85216 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_85216 / 12.0) * M_PI)))))})}; invoke(t202083, NM(2), SITE(127660), t202084, uint32_t(1)); }); });
} }
(void)({ const Value t202085 = P15_85213; ({ const Value t202086[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_85214}), get(T6_85212, NM(190), SITE(127661)), Value(0.9)}; invoke(t202085, NM(210), SITE(127662), t202086, uint32_t(3)); }); });
{ double e_85217 = 1.0;
for (; (e_85217 < 12.0); (e_85217 = (e_85217 + 1.0))) {
{
const Value t202088 = listOf(element(l_85214, e_85217)); Value a2_85218 = element(t202088, 0.0); Value b_85219 = element(t202088, 1.0); Value q22_85220 = ({ Value t202090 = G.NEON3_3169; element(t202090, ({ Value t202089 = G.COLS3_3170; element(t202089, Jmod((e_85217 + k_85215), 7.0)); })); }); double y_85221 = ({ double t202092 = (num(b_85219) - 0.38); (t202092 + (0.02 * std::sin(({ double t202091 = (num(get(K2_85210, NM(502), SITE(127663))) * 2.0); (t202091 + e_85217); })))); });
(void)({ const Value t202093[] = {K2_85210, ({ const Value t202094 = P15_85213; ({ const Value t202095[] = {a2_85218}; invoke(t202094, NM(477), SITE(127664), t202095, uint32_t(1)); }); }), ({ const Value t202096 = P15_85213; ({ const Value t202097[] = {Value(y_85221)}; invoke(t202096, NM(560), SITE(127665), t202097, uint32_t(1)); }); }), Value((1.1 * num(get(T6_85212, NM(302), SITE(127666))))), q22_85220, Value((0.4 * num(get(get(K2_85210, NM(207), SITE(127667)), NM(65), SITE(127668)))))}; call(G.glow3_3175, undefined, t202093, uint32_t(6)); });
(void)({ const Value t202098 = get(K2_85210, NM(186), SITE(127669)); invoke(t202098, NM(119), SITE(127670), nullptr, uint32_t(0)); });
(void)({ const Value t202099 = get(K2_85210, NM(186), SITE(127671)); ({ const Value t202100[] = {({ const Value t202101 = P15_85213; ({ const Value t202102[] = {a2_85218}; invoke(t202101, NM(477), SITE(127672), t202102, uint32_t(1)); }); }), ({ const Value t202103 = P15_85213; ({ const Value t202104[] = {Value(y_85221)}; invoke(t202103, NM(560), SITE(127673), t202104, uint32_t(1)); }); }), Value((0.24 * num(get(T6_85212, NM(302), SITE(127674))))), Value((0.3 * num(get(T6_85212, NM(302), SITE(127675))))), Value(0.0), Value(0.0), Value(G.TAU41_3163)}; invoke(t202099, NM(324), SITE(127676), t202100, uint32_t(7)); }); });
(void)({ Value t202114 = get(K2_85210, NM(186), SITE(127684)); ({ const Value t202113 = ({ const Value t202105 = K2_85210; ({ const Value t202106[] = {({ const Value t202107 = K2_85210; ({ const Value t202108[] = {({ const Value t202109 = get(K2_85210, NM(207), SITE(127677)); ({ const Value t202110[] = {q22_85220}; invoke(t202109, NM(193), SITE(127678), t202110, uint32_t(1)); }); }), ({ const Value t202111 = K2_85210; ({ const Value t202112[] = {q22_85220, G.WHITE14_3164, Value(0.2)}; invoke(t202111, NM(556), SITE(127679), t202112, uint32_t(3)); }); }), get(get(K2_85210, NM(207), SITE(127680)), NM(65), SITE(127681))}; invoke(t202107, NM(556), SITE(127682), t202108, uint32_t(3)); }); }), Value(0.95)}; invoke(t202105, NM(555), SITE(127683), t202106, uint32_t(2)); }); }); set(t202114, NM(27), t202113, SITE(127685)); t202113; }); });
(void)({ const Value t202115 = get(K2_85210, NM(186), SITE(127686)); invoke(t202115, NM(204), SITE(127687), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// shop 103132
Value w14065(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85252 = c[0]; Value i_85253 = c[1]; Value B14_85254 = c[2]; Value T6_85255 = c[3]; 
Value P15_85256 = ({ const Value t202229[] = {K2_85252, ({ const Value t202230 = B14_85254; ({ const Value t202231[] = {Value(0.0)}; invoke(t202230, NM(477), SITE(127760), t202231, uint32_t(1)); }); }), ({ const Value t202232 = B14_85254; ({ const Value t202233[] = {Value(0.0)}; invoke(t202232, NM(560), SITE(127761), t202233, uint32_t(1)); }); }), get(B14_85254, NM(302), SITE(127762)), get(T6_85255, NM(190), SITE(127763))}; call(G.pen5_3174, undefined, t202229, uint32_t(5)); }); Value r4_85257 = Value(function(w14066, "r4", 1, {i_85253}, 2)); Value mat5_85258 = Value(function(w14067, "mat5", 1, {K2_85252, T6_85255}, 2)); Value acc_85259 = ({ const Value t202234 = K2_85252; ({ const Value t202235[] = {({ const Value t202236 = T6_85255; ({ const Value t202237[] = {get(T6_85255, NM(1079), SITE(127764))}; invoke(t202236, NM(876), SITE(127765), t202237, uint32_t(1)); }); })}; invoke(t202234, NM(555), SITE(127766), t202235, uint32_t(1)); }); }); const Value t202238 = K2_85252; needObject(t202238); Value c2_85260 = get(t202238, NM(186), SITE(127767)); Value L5_85261 = get(t202238, NM(207), SITE(127768));
(void)({ const double t202239 = 1.0; set(c2_85260, NM(290), Value(t202239), SITE(127769)); t202239; });
(void)({ const Value t202240 = P15_85256; ({ const Value t202241[] = {Value((-7.0)), Value(0.0), Value(15.0), Value(3.5), f14067(listed({Value(222.0), Value(214.0), Value(190.0)}), K2_85252, T6_85255)}; invoke(t202240, NM(476), SITE(127770), t202241, uint32_t(5)); }); });
(void)({ const Value t202242 = P15_85256; ({ const Value t202243[] = {listed({listed({Value((-7.6)), Value(3.4)}), listed({Value((-7.2)), Value(4.0)}), listed({Value(8.2), Value(4.0)}), listed({Value(8.6), Value(3.4)})}), f14067(listed({Value(170.0), Value(172.0), Value(168.0)}), K2_85252, T6_85255)}; invoke(t202242, NM(562), SITE(127771), t202243, uint32_t(2)); }); });
(void)({ const Value t202244 = P15_85256; ({ const Value t202245[] = {Value((-6.4)), Value(3.05), Value(13.8), Value(0.8), acc_85259}; invoke(t202244, NM(476), SITE(127772), t202245, uint32_t(5)); }); });
(void)({ const Value t202246 = P15_85256; ({ const Value t202247[] = {({ const Value t202248 = get(i_85253, NM(91), SITE(127773)); truthy(t202248) ? t202248 : TX(13164); }), Value(0.4), Value(3.24), Value(Jmin(0.56, (9.0 / num(lengthOf(({ const Value t202249 = get(i_85253, NM(91), SITE(127774)); truthy(t202249) ? t202249 : TX(13164); }), SITE(127775)))))), ({ const Value t202250 = K2_85252; ({ const Value t202251[] = {G.WHITE14_3164, Value(0.95)}; invoke(t202250, NM(555), SITE(127776), t202251, uint32_t(2)); }); })}; invoke(t202246, NM(39), SITE(127777), t202247, uint32_t(5)); }); });
(void)({ const Value t202252 = T6_85255; ({ const Value t202253[] = {B14_85254}; invoke(t202252, NM(673), SITE(127778), t202253, uint32_t(1)); }); });
{ double e_85265 = 0.0;
for (; (e_85265 < 3.0); (e_85265 = (e_85265 + 1.0))) {
{ double q2_85266 = 0.0;
for (; ({ double t202256 = q2_85266; (t202256 < (4.0 - e_85265)); }); (q2_85266 = (q2_85266 + 1.0))) {
(void)({ const Value t202257 = P15_85256; ({ const Value t202258[] = {Value(({ double t202259 = ((-6.3) + (q2_85266 * 0.42)); (t202259 + (e_85265 * 0.21)); })), Value((e_85265 * 0.32)), Value(0.38), Value(0.3), f14067(({ Value t202261 = G.FRUIT3_3236; element(t202261, Jmod(({ double t202260 = q2_85266; (t202260 + e_85265); }), 5.0)); }), K2_85252, T6_85255), Value(true)}; invoke(t202257, NM(476), SITE(127779), t202258, uint32_t(6)); }); });
} }
} }
Value pot2_85262 = get(({ const Value t202262[] = {Value(3.0)}; call(G.areca_3190, undefined, t202262, uint32_t(1)); }), NM(51), SITE(127780));
for (Walk t202263(listed({Value((-8.6)), Value(9.2)})); t202263.next();) { Value a2_85267 = t202263.now();
{
(void)({ const Value t202264 = P15_85256; ({ const Value t202265[] = {Value((num(a2_85267) - 0.3)), Value(0.0), Value(0.8), Value(0.5), f14067(listed({Value(176.0), Value(108.0), Value(76.0)}), K2_85252, T6_85255)}; invoke(t202264, NM(476), SITE(127781), t202265, uint32_t(5)); }); });
for (Walk t202266(pot2_85262); t202266.next();) { Value g_85268 = t202266.now();
(void)({ const Value t202267 = P15_85256; ({ const Value t202268[] = {({ const Value t202269 = g_85268; ({ const Value t202270[] = {Value(function(w14068, "", 1, {a2_85267}, 2))}; invoke(t202269, NM(16), SITE(127782), t202270, uint32_t(1)); }); }), f14067(listed({Value(99.0), Value(119.0), Value(74.0)}), K2_85252, T6_85255), Value(false)}; invoke(t202267, NM(562), SITE(127783), t202268, uint32_t(3)); }); });
}
}
}
if (!equal(({ const Value t202271[] = {get(K2_85252, NM(500), SITE(127784)), get(i_85253, NM(103), SITE(127785))}; call(G.peopleAt_991, undefined, t202271, uint32_t(2)); }), TX(1293))) {
(void)({ const Value t202272 = G.littles6_3242; ({ const Value t202273[] = {K2_85252, made(SHAPE(2089), {get(i_85253, NM(492), SITE(127786)), add(get(i_85253, NM(103), SITE(127787)), Value(11.4)), Value(45.0)}), made(SHAPE(2090), {({ const Value t202274 = P15_85256; ({ const Value t202275[] = {Value(11.4)}; invoke(t202274, NM(477), SITE(127788), t202275, uint32_t(1)); }); }), ({ const Value t202276 = P15_85256; ({ const Value t202277[] = {Value(0.0)}; invoke(t202276, NM(560), SITE(127789), t202277, uint32_t(1)); }); }), get(B14_85254, NM(302), SITE(127790)), get(T6_85255, NM(190), SITE(127791)), mat5_85258, Value(function(w14069, "shade", 0, {}, 0)), r4_85257})}; invoke(t202272, NM(3316), SITE(127792), t202273, uint32_t(3)); }); });
}
if (less(f14066(Value(4.0), i_85253), Value(0.8), 0)) {
{ double e_85271 = 0.0;
for (; (e_85271 < 3.0); (e_85271 = (e_85271 + 1.0))) {
(void)({ const Value t202279[] = {P15_85256, Value(((-3.0) + (e_85271 * 0.6))), f14067(listed({Value(190.0), Value(58.0), Value(48.0)}), K2_85252, T6_85255)}; call(G.stool_3239, undefined, t202279, uint32_t(3)); });
} }
}
if (less(get(L5_85261, NM(65), SITE(127793)), Value(0.01), 1)) {
(void)({ const Value t202280[] = {K2_85252, P15_85256, listed({listed({listed({Value((-7.2)), Value(4.05)}), listed({Value(8.2), Value(4.05)})})}), ({ Value t202282 = G.NEON3_3169; element(t202282, ({ Value t202281 = listed({TX(57), TX(59), TX(2254)}); element(t202281, Jmod(num(get(i_85253, NM(492), SITE(127794))), 3.0)); })); }), Value(1.2)}; call(G.tube6_3176, undefined, t202280, uint32_t(5)); });
}
return undefined;
}
// knolls 103304
Value w14088(const Call& c) { Globals& G = *now_; (void)c;     Value X_85340 = c[0]; Value z_85341 = c[1]; Value base11_85342 = c[2]; Value k_85343 = c[3]; Value sd_85344 = c[4]; 
double G22_85345 = ((num(z_85341) * 0.34) + 150.0); Value a2_85346 = ({ const Value t202436[] = {sd_85344, k_85343, Value((num(X_85340) / G22_85345))}; call(G.noise_269, undefined, t202436, uint32_t(3)); }); Value b_85347 = ({ const Value t202437[] = {sd_85344, add(k_85343, Value(40.0)), Value((num(X_85340) / (G22_85345 * 0.37)))}; call(G.noise_269, undefined, t202437, uint32_t(3)); }); double off3_85348 = Jmax(0.0, (num(z_85341) - 40.0)); double s2_85349 = std::tanh(((num(({ const Value t202438[] = {sd_85344, Value(610.0), Value((num(X_85340) / 2300.0))}; call(G.noise_269, undefined, t202438, uint32_t(3)); })) * 2.0) + 0.5)); double d_85350 = (1.1 - Jhypot((num(a2_85346) * 1.5), 0.3));
if (less(z_85341, Value(60.0), 0)) {
return add(base11_85342, Value(((off3_85348 * 0.09) * s2_85349)));
}
Value hill2_85351 = ({ Value t202440 = add(add(base11_85342, Value((((s2_85349 > 0.0) ? ((Jmin(off3_85348, 900.0) * 0.2) * s2_85349) : ((((-Jmin(off3_85348, 260.0)) * 0.24) * (-s2_85349)) + ((Jmax(0.0, (off3_85348 - 420.0)) * 0.16) * num(({ const Value t202439[] = {Value((-s2_85349)), Value(0.0), Value(0.4)}; call(G.ease_267, undefined, t202439, uint32_t(3)); }))))) * (0.55 + (0.7 * d_85350))))), Value(((Jmin(off3_85348, 1400.0) * 0.05) * d_85350))); add(t202440, Value(((off3_85348 * 0.006) * num(b_85347)))); });
return ({ const Value t202441[] = {hill2_85351, ({ Value t202443 = ({ Value t202442 = add(add(base11_85342, Value(190.0)), Value(((560.0 * d_85350) * d_85350))); add(t202442, Value((130.0 * num(b_85347)))); }); add(t202443, Value((less(z_85341, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t202444[] = {Value(std::log(num(z_85341))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_267, undefined, t202444, uint32_t(3)); })}; call(G.mix3_265, undefined, t202441, uint32_t(3)); });
}
// function 104443
Value w14144(const Call& c) { (void)c;   const Value K2_85777 = c.fn->held_()[0]; const Value i_85778 = c.fn->held_()[1];  Value X_85796 = c[0]; 
return ({ const Value t203845 = get(K2_85777, NM(104), SITE(128687)); ({ const Value t203846[] = {X_85796, get(i_85778, NM(493), SITE(128688))}; invoke(t203845, NM(81), SITE(128689), t203846, uint32_t(2)); }); });
}
// function 104574
Value w14152(const Call& c) { (void)c;     Value __85893 = c[0]; Value e_85894 = c[1]; 
return listed({Value(((-22.0) + (num(e_85894) * 4.4))), Value(2.0)});
}
// function 108010
Value w14416(const Call& c) { Globals& G = *now_; (void)c;   const Value S44_87293 = c.fn->held_()[0];   
return ({ const Value t207869[] = {S44_87293, Value(2.6), Value(1.0), made(SHAPE(56), {TX(498), Value((-1.0))})}; call(G.sit_3357, undefined, t207869, uint32_t(4)); });
}
// th 108334
Value w14472(const Call& c) { (void)c;     Value k_87531 = c[0]; 
return listed({(equal(k_87531, TX(600)) ? listed({TX(13262), TX(13263), TX(13264), TX(13265)}) : (equal(k_87531, TX(2178)) ? listed({TX(13266), TX(13267), TX(13268)}) : listed({TX(13269), TX(13268), TX(13265), TX(13270)}))), listed({TX(13271), TX(13272), TX(13273), TX(13274), TX(13275), TX(13276)})});
}
// walk2 109174
Value w14514(const Call& c) { (void)c;     Value K2_87605 = c[0]; Value x_87606 = c[1]; Value z_87607 = c[2]; Value seed2_87608 = c[3]; Value dir_87609 = c[4]; Value u_87610 = c[5]; Value t208435 = c[6]; if (t208435.undef()) t208435 = Value(object()); Value o_87611 = t208435; 
return ({ const Value t208436 = K2_87605; ({ const Value t208437[] = {add(x_87606, Value((num(dir_87609) * num(u_87610)))), z_87607, ({ Obj* t208438 = object(4); copyInto(t208438, ({ const Value t208439 = K2_87605; ({ const Value t208440[] = {seed2_87608}; invoke(t208439, NM(631), SITE(131390), t208440, uint32_t(1)); }); })); t208438->put(NM(370), dir_87609); t208438->put(NM(496), Value((num(add(Value((num(get(K2_87605, NM(502), SITE(131391))) * 1.15)), seed2_87608)) * 4.6))); copyInto(t208438, o_87611); Value{t208438}; })}; invoke(t208436, NM(505), SITE(131392), t208437, uint32_t(3)); }); });
}
// icecream 110741
Value w14632(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88486 = c[0]; Value q2_88487 = c[1]; Value T6_88488 = c[2]; 
(void)({ const Value t211102[] = {K2_88486, made(SHAPE(1553), {TX(1162), get(q2_88487, NM(103), SITE(132925)), Value(1.0), Value(0.0), Value(5.4), TX(13403), Value(0.0), Value(1.0)}), Value((num(get(q2_88487, NM(493), SITE(132926))) - 1.2)), (less(get(q2_88487, NM(493), SITE(132929)), Value(52.0), 0) ? get(get(K2_88486, NM(500), SITE(132927)), NM(42), SITE(132928)) : Value(function(w14633, "", 1, {K2_88486, q2_88487}, 2)))}; call(G.park_3425, undefined, t211102, uint32_t(4)); });
double n3_88489 = (2.0 + double(i32((num(({ const Value t211103 = T6_88488; ({ const Value t211104[] = {Value(1.0)}; invoke(t211103, NM(61), SITE(132930), t211104, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_88491 = 0.0;
for (; (j_88491 < n3_88489); (j_88491 = (j_88491 + 1.0))) {
(void)({ const Value t211106 = K2_88486; ({ const Value t211107[] = {Value(({ double t211108 = (num(get(q2_88487, NM(103), SITE(132931))) - 1.6); (t211108 - (j_88491 * 0.9)); })), add(get(q2_88487, NM(493), SITE(132932)), Value(0.8)), ({ Obj* t211109 = object(3); copyInto(t211109, ({ const Value t211110 = K2_88486; ({ const Value t211111[] = {({ Value t211112 = get(q2_88487, NM(495), SITE(132933)); add(t211112, Value((j_88491 * 3.0))); })}; invoke(t211110, NM(631), SITE(132934), t211111, uint32_t(1)); }); })); t211109->put(NM(152), Value((truthy(double(i32(j_88491) & i32(1.0))) ? 0.68 : 1.0))); t211109->put(NM(370), Value(1.0)); Value{t211109}; })}; invoke(t211106, NM(505), SITE(132935), t211107, uint32_t(3)); }); });
} }
if (less(get(get(K2_88486, NM(207), SITE(132936)), NM(65), SITE(132937)), Value(0.02), 1)) {
{
Value P15_88492 = ({ const Value t211113[] = {K2_88486, T6_88488}; call(G.small6_3422, undefined, t211113, uint32_t(2)); });
(void)({ const Value t211114[] = {K2_88486, P15_88492, listed({listed({listed({Value((-2.6)), Value(2.7)}), listed({Value(1.2), Value(2.7)})})}), get(G.NEON3_3169, NM(1027), SITE(132938)), Value(1.2)}; call(G.tube6_3176, undefined, t211114, uint32_t(5)); });
}
}
return undefined;
}
// cigarworks 112392
Value w14752(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89188 = c[0]; Value i_89189 = c[1]; Value T6_89190 = c[2]; 
Value P15_89191 = ({ const Value t213017[] = {K2_89188, i_89189, T6_89190}; call(G.PT3_3485, undefined, t213017, uint32_t(3)); }); const Value t213018 = T6_89190; needObject(t213018); Value mat5_89192 = get(t213018, NM(559), SITE(134156)); Value br_89193 = ({ const Value t213019[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_89192, undefined, t213019, uint32_t(1)); }); Value pale2_89194 = ({ const Value t213020[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_89192, undefined, t213020, uint32_t(1)); }); double h4_89195 = 14.0;
(void)({ const Value t213021 = P15_89191; ({ const Value t213022[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_89195), br_89193}; invoke(t213021, NM(476), SITE(134157), t213022, uint32_t(5)); }); });
(void)({ const Value t213023 = P15_89191; ({ const Value t213024[] = {Value((-34.6)), Value((h4_89195 - 0.3)), Value(61.2), Value(0.8), pale2_89194}; invoke(t213023, NM(476), SITE(134158), t213024, uint32_t(5)); }); });
(void)({ const Value t213025 = P15_89191; ({ const Value t213026[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_89194, Value(false)}; invoke(t213025, NM(476), SITE(134159), t213026, uint32_t(6)); }); });
{ double f3_89197 = 0.0;
for (; (f3_89197 < 3.0); (f3_89197 = (f3_89197 + 1.0))) {
{ double e_89198 = 0.0;
for (; (e_89198 < 17.0); (e_89198 = (e_89198 + 1.0))) {
{
double x_89199 = ((-32.4) + (e_89198 * 3.45));
(void)({ const Value t213029 = P15_89191; ({ const Value t213030[] = {listed({listed({Value((x_89199 - 0.9)), Value((1.0 + (f3_89197 * 4.5)))}), listed({Value((x_89199 - 0.9)), Value((3.2 + (f3_89197 * 4.5)))}), listed({Value(x_89199), Value((4.1 + (f3_89197 * 4.5))), Value((x_89199 + 0.9)), Value((3.2 + (f3_89197 * 4.5)))}), listed({Value((x_89199 + 0.9)), Value((1.0 + (f3_89197 * 4.5)))})}), ({ const Value t213031[] = {K2_89188, ({ const Value t213032[] = {get(i_89189, NM(492), SITE(134160)), Value(e_89198), Value(f3_89197)}; call(G.hash_268, undefined, t213032, uint32_t(3)); })}; call(G.pane7_3173, undefined, t213031, uint32_t(2)); }), Value(less(get(P15_89191, NM(302), SITE(134161)), Value(2.0), 1))}; invoke(t213029, NM(747), SITE(134162), t213030, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t213033 = P15_89191; ({ const Value t213034[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_89193}; invoke(t213033, NM(476), SITE(134163), t213034, uint32_t(5)); }); });
(void)({ const Value t213035 = P15_89191; ({ const Value t213036[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_89194}; invoke(t213035, NM(476), SITE(134164), t213036, uint32_t(5)); }); });
(void)({ const Value t213037 = P15_89191; ({ const Value t213038[] = {Value(30.5), Value(21.8), Value(2.0), pale2_89194}; invoke(t213037, NM(349), SITE(134165), t213038, uint32_t(4)); }); });
Value t_89196 = get(get(K2_89188, NM(268), SITE(134166)), NM(174), SITE(134167));
(void)({ const Value t213039 = P15_89191; ({ const Value t213040[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_89196) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_89196) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t213041 = Jmod(num(t_89196), 1.0); (t213041 * G.TAU45_3475); })) * 1.5))), Value((21.8 + (std::cos(({ double t213042 = Jmod(num(t_89196), 1.0); (t213042 * G.TAU45_3475); })) * 1.5)))})})}), ({ const Value t213043[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_89192, undefined, t213043, uint32_t(1)); }), Value(1.2)}; invoke(t213039, NM(210), SITE(134168), t213040, uint32_t(3)); }); });
(void)({ const Value t213044 = P15_89191; ({ const Value t213045[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t213046[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_89192, undefined, t213046, uint32_t(1)); })}; invoke(t213044, NM(562), SITE(134169), t213045, uint32_t(2)); }); });
(void)({ const Value t213047 = P15_89191; ({ const Value t213048[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t213049[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_89192, undefined, t213049, uint32_t(1)); })}; invoke(t213047, NM(476), SITE(134170), t213048, uint32_t(5)); }); });
(void)({ const Value t213050 = P15_89191; ({ const Value t213051[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_89194}; invoke(t213050, NM(476), SITE(134171), t213051, uint32_t(5)); }); });
(void)({ const Value t213052 = P15_89191; ({ const Value t213053[] = {TX(13456), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t213054[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_89192, undefined, t213054, uint32_t(1)); })}; invoke(t213052, NM(39), SITE(134172), t213053, uint32_t(5)); }); });
(void)({ const Value t213055 = P15_89191; ({ const Value t213056[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_89195)}), listed({Value(26.0), Value(h4_89195)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t213057[] = {K2_89188, Value(0.05)}; call(G.dark3_3486, undefined, t213057, uint32_t(2)); }), Value(false)}; invoke(t213055, NM(562), SITE(134173), t213056, uint32_t(3)); }); });
if (less(get(get(K2_89188, NM(207), SITE(134174)), NM(65), SITE(134175)), Value(0.01), 1)) {
(void)({ const Value t213058[] = {K2_89188, ({ const Value t213059 = P15_89191; ({ const Value t213060[] = {Value(30.5)}; invoke(t213059, NM(477), SITE(134176), t213060, uint32_t(1)); }); }), ({ const Value t213061 = P15_89191; ({ const Value t213062[] = {Value(21.8)}; invoke(t213061, NM(560), SITE(134177), t213062, uint32_t(1)); }); }), Value((6.0 * num(get(P15_89191, NM(302), SITE(134178))))), G.WARM19_3477, Value((0.5 * num(get(get(K2_89188, NM(207), SITE(134179)), NM(65), SITE(134180)))))}; call(G.glow3_3175, undefined, t213058, uint32_t(6)); });
}
for (Walk t213063(listed({Value((-40.0)), Value(40.0)})); t213063.next();) { Value x_89200 = t213063.now();
(void)({ double t213065 = double(i32(num(add(get(i_89189, NM(492), SITE(134181)), x_89200))) & i32(1023.0)); f3283(K2_89188, P15_89191, x_89200, Value(13.0), Value(t213065), ({ const Value t213064[] = {G.LEAF2_3480}; call(mat5_89192, undefined, t213064, uint32_t(1)); }), TX(2240)); });
}
return undefined;
}
// function 112854
Value w14792(const Call& c) { (void)c;     Value __89510 = c[0]; Value e_89511 = c[1]; 
return listed({Value((truthy(double(i32(num(e_89511)) & i32(1.0))) ? 1.2 : (-1.2))), Value((num(e_89511) * 2.5))});
}
// harvesters 113052
Value w14812(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89660 = c[0]; Value i_89661 = c[1]; Value T6_89662 = c[2]; 
Value P15_89663 = ({ const Value t214582[] = {K2_89660, T6_89662}; call(G.P04_3484, undefined, t214582, uint32_t(2)); }); const Value t214583 = T6_89662; needObject(t214583); Value mat5_89664 = get(t214583, NM(559), SITE(134957)); Value r4_89665 = get(t214583, NM(61), SITE(134958));
(void)({ const Value t214584 = P15_89663; ({ const Value t214585[] = {Value(20.0), Value(0.0), Value(26.0), Value(3.3), ({ const Value t214586[] = {listed({Value(117.0), Value(137.0), Value(84.0)})}; call(mat5_89664, undefined, t214586, uint32_t(1)); })}; invoke(t214584, NM(476), SITE(134959), t214585, uint32_t(5)); }); });
(void)({ const Value t214587 = P15_89663; ({ const Value t214588[] = {listed({({ const Value t214589 = global(NM(122), SITE(134960)); ({ const Value t214590[] = {made(SHAPE(6), {Value(27.0)}), Value(function(w14813, "", 2, {}, 2))}; invoke(t214589, NM(123), SITE(134961), t214590, uint32_t(2)); }); })}), ({ const Value t214591[] = {listed({Value(130.0), Value(151.0), Value(95.0)})}; call(mat5_89664, undefined, t214591, uint32_t(1)); }), Value(1.4)}; invoke(t214587, NM(210), SITE(134962), t214588, uint32_t(3)); }); });
(void)({ const Value t214592 = P15_89663; ({ const Value t214593[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-44.0)), Value(0.3)}), listed({Value(20.0), Value(0.3)}), listed({Value(20.0), Value(0.0)})}), ({ const Value t214594[] = {listed({Value(196.0), Value(178.0), Value(118.0)})}; call(mat5_89664, undefined, t214594, uint32_t(1)); }), Value(false)}; invoke(t214592, NM(562), SITE(134963), t214593, uint32_t(3)); }); });
double u_89666 = (8.0 + (5.0 * std::sin((num(get(K2_89660, NM(502), SITE(134964))) * 0.05))));
(void)({ const Value t214595 = P15_89663; ({ const Value t214596[] = {Value((u_89666 - 4.0)), Value(0.9), Value(8.0), Value(2.4), ({ const Value t214597[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_89664, undefined, t214597, uint32_t(1)); })}; invoke(t214595, NM(476), SITE(134965), t214596, uint32_t(5)); }); });
(void)({ const Value t214598 = P15_89663; ({ const Value t214599[] = {Value((u_89666 + 1.6)), Value(3.2), Value(2.2), Value(1.6), ({ const Value t214600[] = {listed({Value(111.0), Value(135.0), Value(87.0)})}; call(mat5_89664, undefined, t214600, uint32_t(1)); })}; invoke(t214598, NM(476), SITE(134966), t214599, uint32_t(5)); }); });
(void)({ const Value t214601 = P15_89663; ({ const Value t214602[] = {Value((u_89666 + 1.9)), Value(3.4), Value(1.7), Value(1.2), ({ const Value t214603[] = {K2_89660, Value(0.3)}; call(G.glass2_3492, undefined, t214603, uint32_t(2)); })}; invoke(t214601, NM(476), SITE(134967), t214602, uint32_t(5)); }); });
(void)({ const Value t214604 = P15_89663; ({ const Value t214605[] = {listed({listed({Value((u_89666 + 4.0)), Value(0.6)}), listed({Value((u_89666 + 6.6)), Value(0.1)}), listed({Value((u_89666 + 6.2)), Value(2.6)}), listed({Value((u_89666 + 4.0)), Value(3.2)})}), ({ const Value t214606[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_89664, undefined, t214606, uint32_t(1)); })}; invoke(t214604, NM(562), SITE(134968), t214605, uint32_t(2)); }); });
(void)({ const Value t214607 = P15_89663; ({ const Value t214608[] = {listed({listed({listed({Value((u_89666 - 3.6)), Value(3.0)}), listed({Value((u_89666 - 9.0)), Value(5.4)})})}), ({ const Value t214609[] = {listed({Value(206.0), Value(172.0), Value(80.0)})}; call(mat5_89664, undefined, t214609, uint32_t(1)); }), Value(Jmax(2.0, (0.7 * num(get(P15_89663, NM(302), SITE(134969))))))}; invoke(t214607, NM(210), SITE(134970), t214608, uint32_t(3)); }); });
(void)({ const Value t214610 = P15_89663; ({ const Value t214611[] = {Value((u_89666 - 3.8)), Value(0.1), Value(7.0), Value(1.0), ({ const Value t214612[] = {listed({Value(52.0), Value(52.0), Value(52.0)})}; call(mat5_89664, undefined, t214612, uint32_t(1)); })}; invoke(t214610, NM(476), SITE(134971), t214611, uint32_t(5)); }); });
Value s2_89667 = ({ const bool t214615 = less(({ const Value t214613[] = {K2_89660}; call(G.season2_3488, undefined, t214613, uint32_t(1)); }), Value(0.2), 1); !t214615 ? Value(t214615) : ({ const Value t214614[] = {K2_89660}; call(G.day13_3489, undefined, t214614, uint32_t(1)); }); });
for (Walk t214616(listed({listed({Value((u_89666 - 12.0)), listed({Value(176.0), Value(84.0), Value(66.0)})}), listed({Value((u_89666 - 22.0)), listed({Value(206.0), Value(206.0), Value(200.0)})})})); t214616.next();) { const Value t214617 = listOf(t214616.now()); Value a2_89670 = element(t214617, 0.0); Value q2_89671 = element(t214617, 1.0);
{
(void)({ const Value t214618 = P15_89663; ({ const Value t214619[] = {Value((num(a2_89670) - 4.0)), Value(1.0), Value(8.0), Value(2.6), ({ const Value t214620[] = {q2_89671}; call(mat5_89664, undefined, t214620, uint32_t(1)); })}; invoke(t214618, NM(476), SITE(134972), t214619, uint32_t(5)); }); });
(void)({ const Value t214621 = P15_89663; ({ const Value t214622[] = {listed({listed({Value((num(a2_89670) - 3.8)), Value(3.5)}), listed({a2_89670, Value(4.4)}), listed({add(a2_89670, Value(3.8)), Value(3.5)})}), ({ const Value t214623[] = {listed({Value(149.0), Value(146.0), Value(100.0)})}; call(mat5_89664, undefined, t214623, uint32_t(1)); })}; invoke(t214621, NM(562), SITE(134973), t214622, uint32_t(2)); }); });
for (Walk t214624(listed({Value((-2.0)), Value(2.0)})); t214624.next();) { Value x_89672 = t214624.now();
(void)({ const Value t214625 = P15_89663; ({ const Value t214626[] = {add(a2_89670, x_89672), Value(0.8), Value(0.8), ({ const Value t214627[] = {listed({Value(50.0), Value(50.0), Value(50.0)})}; call(mat5_89664, undefined, t214627, uint32_t(1)); })}; invoke(t214625, NM(349), SITE(134974), t214626, uint32_t(4)); }); });
}
}
}
if (truthy(s2_89667)) {
{
{ double e_89673 = 0.0;
for (; (e_89673 < 8.0); (e_89673 = (e_89673 + 1.0))) {
{
Value v_89674 = ({ Value t214629 = get(K2_89660, NM(502), SITE(134975)); f417(t214629, 1.6, e_89673, Value(8.0), undefined); });
(void)({ const Value t214630 = P15_89663; ({ const Value t214631[] = {Value(((u_89666 - 9.0) - (num(v_89674) * 2.0))), Value((5.4 - ((num(v_89674) * num(v_89674)) * 1.6))), Value(0.12), ({ const Value t214632[] = {listed({Value(176.0), Value(168.0), Value(100.0)})}; call(mat5_89664, undefined, t214632, uint32_t(1)); }), Value(false)}; invoke(t214630, NM(349), SITE(134976), t214631, uint32_t(5)); }); });
}
} }
{ double e_89675 = 0.0;
for (; (e_89675 < 4.0); (e_89675 = (e_89675 + 1.0))) {
(void)({ Value t214643 = get(K2_89660, NM(186), SITE(134977)); Value t214644 = ({ const Value t214634 = P15_89663; ({ const Value t214635[] = {Value(((u_89666 + 2.0) - (e_89675 * 3.0)))}; invoke(t214634, NM(477), SITE(134978), t214635, uint32_t(1)); }); }); Value t214645 = ({ const Value t214636 = P15_89663; ({ const Value t214637[] = {Value((1.6 + (e_89675 * 0.4)))}; invoke(t214636, NM(560), SITE(134979), t214637, uint32_t(1)); }); }); double t214646 = ({ double t214638 = (1.4 + (0.5 * e_89675)); (t214638 * num(get(P15_89663, NM(302), SITE(134980)))); }); Value t214647 = ({ const Value t214639 = K2_89660; ({ const Value t214640[] = {({ const Value t214641 = get(K2_89660, NM(207), SITE(134981)); ({ const Value t214642[] = {listed({Value(190.0), Value(170.0), Value(130.0)})}; invoke(t214641, NM(193), SITE(134982), t214642, uint32_t(1)); }); }), get(get(K2_89660, NM(207), SITE(134983)), NM(579), SITE(134984)), Value(0.3)}; invoke(t214639, NM(556), SITE(134985), t214640, uint32_t(3)); }); }); f425(t214643, t214644, t214645, t214646, t214647, Value(0.16), Value(e_89675)); });
} }
}
}
{ double e_89676 = 0.0;
for (; (e_89676 < 7.0); (e_89676 = (e_89676 + 1.0))) {
(void)({ const Value t214649 = K2_89660; ({ const Value t214650[] = {TX(13138), Value(({ double t214653 = ({ double t214651 = (num(get(i_89661, NM(103), SITE(134986))) - 30.0); (t214651 + (e_89676 * 4.4)); }); (t214653 + (2.0 * num(({ const Value t214652[] = {Value(e_89676)}; call(r4_89665, undefined, t214652, uint32_t(1)); })))); })), Value(({ Value t214655 = get(i_89661, NM(493), SITE(134987)); (num(t214655) - (2.0 * num(({ const Value t214654[] = {Value((e_89676 + 9.0))}; call(r4_89665, undefined, t214654, uint32_t(1)); })))); })), made(SHAPE(1931), {Value((less(({ const Value t214656[] = {Value((e_89676 + 20.0))}; call(r4_89665, undefined, t214656, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13435)})}; invoke(t214649, NM(1152), SITE(134988), t214650, uint32_t(4)); }); });
} }
(void)({ const Value t214657 = K2_89660; ({ const Value t214658[] = {made(SHAPE(520), {TX(180), Value((num(add(get(i_89661, NM(103), SITE(134989)), Value(u_89666))) - 6.4)), Value(1.0), Value(0.0), Value(4.0), TX(1443), Value(0.0), Value(1.0), Value(!truthy(s2_89667))}), Value((num(get(i_89661, NM(493), SITE(134990))) - 1.0)), Value(function(w14814, "", 1, {K2_89660, i_89661}, 2))}; invoke(t214657, NM(1596), SITE(134991), t214658, uint32_t(3)); }); });
return undefined;
}
// species 114157
Value w14931(const Call& c) { (void)c;     Value r4_90278 = c[0]; 
return (less(r4_90278, Value(0.6), 0) ? listed({TX(2239), Value(8.0), Value(13.0)}) : (less(r4_90278, Value(0.85), 0) ? listed({TX(2240), Value(11.0), Value(16.0)}) : listed({TX(2247), Value(6.0), Value(9.0)})));
}
// function 114648
Value w14964(const Call& c) { (void)c;     Value e_90311 = c[0]; 
return Value(less(get(e_90311, NM(65), SITE(135974)), Value(0.1), 1));
}
// campus 116097
Value w15102(const Call& c) { (void)c;     Value r4_90983 = c[0]; 
return Value((9.0 + (4.0 * num(r4_90983))));
}
// yoga 116495
Value w15156(const Call& c) { (void)c;     Value E2_91201 = c[0]; 
if (less(get(E2_91201, NM(1132), SITE(136971)), Value(0.3), 0)) {
return undefined;
}
Value p_91202 = ({ Value t218159 = listed({TX(1489), TX(691), TX(12882), TX(13600)}); element(t218159, std::floor(double(i32(num(({ double t218158 = (num(get(E2_91201, NM(174), SITE(136972))) / 9.0); add(Value(t218158), get(E2_91201, NM(495), SITE(136973))); }))) & i32(3.0)))); });
{ double k_91203 = 0.0;
for (; (k_91203 < 5.0); (k_91203 = (k_91203 + 1.0))) {
{
(void)({ const Value t218161 = get(E2_91201, NM(876), SITE(136974)); ({ const Value t218162[] = {Value(((-3.6) + (k_91203 * 1.8))), Value(0.0), Value(1.4), Value(0.04), ({ const Value t218163 = E2_91201; ({ const Value t218164[] = {({ Value t218165 = listed({listed({Value(120.0), Value(90.0), Value(150.0)}), listed({Value(70.0), Value(140.0), Value(150.0)}), listed({Value(200.0), Value(100.0), Value(90.0)})}); element(t218165, Jmod(k_91203, 3.0)); })}; invoke(t218163, NM(178), SITE(136975), t218164, uint32_t(1)); }); }), Value(false)}; invoke(t218161, NM(476), SITE(136976), t218162, uint32_t(6)); }); });
(void)({ const Value t218166 = E2_91201; ({ const Value t218167[] = {Value((1.0 + k_91203)), Value(((-3.0) + (k_91203 * 1.8))), made(SHAPE(2166), {p_91202, Value(1.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t218166, NM(425), SITE(136977), t218167, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 116588
Value w15169(const Call& c) { Globals& G = *now_; (void)c;     Value e_91236 = c[0]; 
return Value(!truthy(({ const Value t218270 = G.ONCE_3673; ({ const Value t218271[] = {element(e_91236, 0.0)}; invoke(t218270, NM(443), SITE(137049), t218271, uint32_t(1)); }); })));
}
// mixc5 116690
Value w15171(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91240 = c[0]; Value b_91241 = c[1]; Value t_91242 = c[2]; 
return listed({({ const Value t218272[] = {element(a2_91240, 0.0), element(b_91241, 0.0), t_91242}; call(G.mix3_265, undefined, t218272, uint32_t(3)); }), ({ const Value t218273[] = {element(a2_91240, 1.0), element(b_91241, 1.0), t_91242}; call(G.mix3_265, undefined, t218273, uint32_t(3)); }), ({ const Value t218274[] = {element(a2_91240, 2.0), element(b_91241, 2.0), t_91242}; call(G.mix3_265, undefined, t218274, uint32_t(3)); })});
}
// spanIn 118853
Value w15258(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91465 = c[0]; Value a2_91466 = c[1]; Value b_91467 = c[2]; 
return Value(((({ Value t218622 = ({ const Value t218620 = K2_91465; ({ const Value t218621[] = {b_91467, G.Z1_3748}; invoke(t218620, NM(592), SITE(137316), t218621, uint32_t(2)); }); }); less(t218622, Value((num(get(get(K2_91465, NM(476), SITE(137317)), NM(7), SITE(137318))) - 60.0)), 1); }) && ({ Value t218625 = ({ const Value t218623 = K2_91465; ({ const Value t218624[] = {a2_91466, G.Z1_3748}; invoke(t218623, NM(592), SITE(137319), t218624, uint32_t(2)); }); }); less(t218625, add(get(K2_91465, NM(595), SITE(137320)), Value(60.0)), 0); })) || (({ Value t218628 = ({ const Value t218626 = K2_91465; ({ const Value t218627[] = {b_91467, G.Z0_3747}; invoke(t218626, NM(592), SITE(137321), t218627, uint32_t(2)); }); }); less(t218628, Value((num(get(get(K2_91465, NM(476), SITE(137322)), NM(7), SITE(137323))) - 60.0)), 1); }) && ({ Value t218631 = ({ const Value t218629 = K2_91465; ({ const Value t218630[] = {a2_91466, G.Z0_3747}; invoke(t218629, NM(592), SITE(137324), t218630, uint32_t(2)); }); }); less(t218631, add(get(K2_91465, NM(595), SITE(137325)), Value(60.0)), 0); }))));
}
// standing2 119552
Value w15305(const Call& c) { Globals& G = *now_; (void)c;     Value K2_91653 = c[0]; Value X_91654 = c[1]; Value z_91655 = c[2]; Value o_91656 = c[3]; 
return ({ const Value t219050[] = {K2_91653, X_91654, z_91655, o_91656}; call(G.who_3848, undefined, t219050, uint32_t(4)); });
}
// relay 121028
Value w15406(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92295 = c[0]; Value i_92296 = c[1]; Value T6_92297 = c[2]; 
Value P15_92298 = ({ const Value t220974[] = {K2_92295, i_92296, T6_92297}; call(G.begin2_3838, undefined, t220974, uint32_t(3)); }); Value mat5_92299 = ({ const Value t220975[] = {K2_92295, T6_92297}; call(G.matOf_3855, undefined, t220975, uint32_t(2)); });
(void)({ const Value t220976 = P15_92298; ({ const Value t220977[] = {f3723(P15_92298, Value(0.0), 4.0, 1.0, Value(52.0), 9.0), null, Value(0.9)}; invoke(t220976, NM(210), SITE(138652), t220977, uint32_t(3)); }); });
for (Walk t220978(listed({listed({Value(46.0), Value(0.1), Value(4.0)}), listed({Value(38.0), Value(3.0), Value(3.4)}), listed({Value(30.0), Value(0.4), Value(4.4)})})); t220978.next();) { const Value t220979 = listOf(t220978.now()); Value y_92300 = element(t220979, 0.0); Value a2_92301 = element(t220979, 1.0); Value R6_92302 = element(t220979, 2.0);
(void)({ double t220981 = (less(a2_92301, Value(1.0), 0) ? 2.0 : (-2.0)); f3721(K2_92295, P15_92298, t220981, y_92300, R6_92302, a2_92301, ({ const Value t220980[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_92299, undefined, t220980, uint32_t(1)); }), undefined); });
}
(void)({ const Value t220982[] = {K2_92295, P15_92298, Value(0.0), Value(53.0)}; call(G.blinker_3856, undefined, t220982, uint32_t(4)); });
(void)({ const Value t220983 = P15_92298; ({ const Value t220984[] = {Value((-14.0)), Value(0.0), Value(9.0), Value(4.0), ({ const Value t220985[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_92299, undefined, t220985, uint32_t(1)); })}; invoke(t220983, NM(476), SITE(138653), t220984, uint32_t(5)); }); });
(void)({ const Value t220986 = P15_92298; ({ const Value t220987[] = {Value(6.0), Value(0.0), Value(7.0), Value(3.4), ({ const Value t220988[] = {listed({Value(190.0), Value(190.0), Value(184.0)})}; call(mat5_92299, undefined, t220988, uint32_t(1)); })}; invoke(t220986, NM(476), SITE(138654), t220987, uint32_t(5)); }); });
return undefined;
}
// sasa 122057
Value w15524(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92931 = c[0]; 
Value m3_92932 = Value(array());
{ double i_92933 = 0.0;
for (; (i_92933 < 11.0); (i_92933 = (i_92933 + 1.0))) {
{
double u_92934 = (((i_92933 / 10.0) * 2.0) - 1.0); Value H7_92935 = ({ Value t222205 = ({ Value t222203 = listed({Value(0.7), Value(0.22), Value(0.48)}); element(t222203, Jmod(i_92933, 3.0)); }); add(t222205, Value((0.18 * num(({ const Value t222204[] = {s2_92931, Value(i_92933)}; call(G.hash_268, undefined, t222204, uint32_t(2)); }))))); }); double x_92936 = ((u_92934 * 0.62) + (0.05 * (num(({ const Value t222206[] = {s2_92931, Value(i_92933), Value(1.0)}; call(G.hash_268, undefined, t222206, uint32_t(3)); })) - 0.5)));
(void)({ const Value t222207 = m3_92932; ({ const Value t222208[] = {({ const Value t222209[] = {Value((u_92934 * 0.5)), Value(0.0), Value(x_92936), H7_92935, Value(0.009), Value(0.007)}; call(G.stick3_3184, undefined, t222209, uint32_t(6)); })}; invoke(t222207, NM(2), SITE(139307), t222208, uint32_t(1)); }); });
{ double e_92937 = 0.0;
for (; (e_92937 < 4.0); (e_92937 = (e_92937 + 1.0))) {
{
double a2_92938 = ((-0.5) + (((M_PI + 1.0) * ({ double t222212 = e_92937; (t222212 + (0.7 * (num(({ const Value t222211[] = {s2_92931, Value(i_92933), Value((5.0 + e_92937))}; call(G.hash_268, undefined, t222211, uint32_t(3)); })) - 0.5))); })) / 3.0)); double L5_92939 = (0.24 + (0.16 * num(({ const Value t222213[] = {s2_92931, Value(i_92933), Value((12.0 + e_92937))}; call(G.hash_268, undefined, t222213, uint32_t(3)); })))); double C7_92940 = std::cos(a2_92938); double S44_92941 = (std::sin(a2_92938) * 0.8); double w_92942 = 0.052; double X_92943 = (x_92936 + (C7_92940 * L5_92939)); double Y_92944 = (num(add(H7_92935, Value((S44_92941 * L5_92939)))) - (0.05 * std::fabs(C7_92940)));
(void)({ const Value t222214 = m3_92932; ({ const Value t222215[] = {listed({listed({Value(x_92936), H7_92935}), listed({Value(((x_92936 + ((C7_92940 * L5_92939) * 0.45)) - (S44_92941 * w_92942))), add(add(H7_92935, Value(((S44_92941 * L5_92939) * 0.5))), Value((C7_92940 * w_92942)))}), listed({Value(X_92943), Value(Jmax(0.01, Y_92944))}), listed({Value(((x_92936 + ((C7_92940 * L5_92939) * 0.45)) + (S44_92941 * w_92942))), Value((num(add(H7_92935, Value(((S44_92941 * L5_92939) * 0.5)))) - (C7_92940 * w_92942)))})})}; invoke(t222214, NM(2), SITE(139308), t222215, uint32_t(1)); }); });
}
} }
}
} }
return ({ const Value t222216[] = {m3_92932}; call(G.many3_3183, undefined, t222216, uint32_t(1)); });
}
// seasonHue 122573
Value w15544(const Call& c) { Globals& G = *now_; (void)c;     Value K2_93032 = c[0]; 
Value d_93033 = ({ const Value t222402[] = {K2_93032}; call(G.dayOf2_3892, undefined, t222402, uint32_t(1)); }); Value r4_93034 = ({ const Value t222403 = G.WHEN_3897; ({ const Value t222404[] = {d_93033}; invoke(t222403, NM(53), SITE(139389), t222404, uint32_t(1)); }); }); double b_93035 = ({ Value t222407 = ({ const Value t222405 = G.WHEN_3897; ({ const Value t222406[] = {d_93033}; invoke(t222405, NM(294), SITE(139390), t222406, uint32_t(1)); }); }); (num(t222407) * (1.0 - num(r4_93034))); }); Value s2_93036 = ({ const Value t222408 = G.WHEN_3897; ({ const Value t222409[] = {Value((num(d_93033) - 5.0))}; invoke(t222408, NM(3349), SITE(139391), t222409, uint32_t(1)); }); });
return listed({({ const Value t222410[] = {({ const Value t222411[] = {({ const Value t222412[] = {listed({Value(74.0), Value(110.0), Value(54.0)}), listed({Value(176.0), Value(108.0), Value(48.0)}), r4_93034}; call(G.rgb9_3899, undefined, t222412, uint32_t(3)); }), listed({Value(112.0), Value(98.0), Value(82.0)}), Value((b_93035 * 0.85))}; call(G.rgb9_3899, undefined, t222411, uint32_t(3)); }), listed({Value(226.0), Value(200.0), Value(202.0)}), Value((num(s2_93036) * 0.5))}; call(G.rgb9_3899, undefined, t222410, uint32_t(3)); }), ({ const Value t222413[] = {({ const Value t222414[] = {listed({Value(92.0), Value(126.0), Value(60.0)}), listed({Value(158.0), Value(72.0), Value(44.0)}), r4_93034}; call(G.rgb9_3899, undefined, t222414, uint32_t(3)); }), listed({Value(122.0), Value(110.0), Value(90.0)}), Value((b_93035 * 0.8))}; call(G.rgb9_3899, undefined, t222413, uint32_t(3)); })});
}
// townhouse2 123339
Value w15592(const Call& c) { Globals& G = *now_; (void)c;     Value l_93268 = restArgs(c, 0); 
return ({ Arr* t222720 = array(3); t222720->push(TX(13672)); t222720->push(G.townhouse__7900); spread(t222720, l_93268); const Value t222720r = call(G.whole_3962, undefined, t222720->a, uint32_t(t222720->n)); keep(t222720); t222720r; });
}
// pick7 124216
Value f15627(double q2_93466, Value seed2_93454) { Globals& G = *now_; 
return ({ Value t223096 = G.BAND_3891; element(t223096, ({ const Value t223095[] = {add(Value((q2_93466 * 5.0)), seed2_93454), Value(8.0)}; call(G.mod2_3958, undefined, t223095, uint32_t(2)); })); });
}
// blue 126059
Value w15738(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94279 = c[0]; Value P15_94280 = c[1]; Value a2_94281 = c[2]; Value b_94282 = c[3]; Value w_94283 = c[4]; Value h4_94284 = c[5]; Value t225369 = c[6]; if (t225369.undef()) t225369 = listed({Value(28.0), Value(82.0), Value(160.0)}); Value q2_94285 = t225369; 
(void)({ const Value t225370 = P15_94280; ({ const Value t225371[] = {a2_94281, b_94282, w_94283, h4_94284, ({ const Value t225373 = ({ const Value t225372[] = {K2_94279}; call(G.near6_3171, undefined, t225372, uint32_t(1)); }); ({ const Value t225374[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(t225373, undefined, t225374, uint32_t(1)); }); })}; invoke(t225370, NM(476), SITE(140898), t225371, uint32_t(5)); }); });
(void)({ const Value t225375 = P15_94280; ({ const Value t225376[] = {add(a2_94281, Value(0.05)), add(b_94282, Value(0.05)), Value((num(w_94283) - 0.1)), Value((num(h4_94284) - 0.1)), ({ const Value t225377 = K2_94279; ({ const Value t225378[] = {({ const Value t225379 = K2_94279; ({ const Value t225380[] = {({ const Value t225381 = get(K2_94279, NM(207), SITE(140899)); ({ const Value t225382[] = {q2_94285}; invoke(t225381, NM(193), SITE(140900), t225382, uint32_t(1)); }); }), q2_94285, Value(({ double t225385 = (0.5 * Jmax(0.0, num(({ const Value t225383 = get(K2_94279, NM(197), SITE(140901)); truthy(t225383) ? t225383 : Value(0.0); })))); (t225385 * num(({ const Value t225384[] = {K2_94279}; call(G.eve3_3904, undefined, t225384, uint32_t(1)); }))); }))}; invoke(t225379, NM(556), SITE(140902), t225380, uint32_t(3)); }); })}; invoke(t225377, NM(555), SITE(140903), t225378, uint32_t(1)); }); }), Value(false)}; invoke(t225375, NM(476), SITE(140904), t225376, uint32_t(6)); }); });
return undefined;
}
// bloom2 127065
Value w15853(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95016 = c[0]; Value q2_95017 = c[1]; Value T6_95018 = c[2]; Value col_95019 = c[3]; Value a2_95020 = c[4]; Value h4_95021 = c[5]; 
Value P15_95022 = ({ const Value t227583[] = {K2_95016, T6_95018}; call(G.at11_4051, undefined, t227583, uint32_t(2)); }); Value f3_95023 = ({ const Value t227584[] = {K2_95016}; call(G.near6_3171, undefined, t227584, uint32_t(1)); }); double n3_95024 = 60.0; Value l_95025 = Value(array());
{ double e_95026 = 0.0;
for (; (e_95026 < n3_95024); (e_95026 = (e_95026 + 1.0))) {
{
double x_95027 = ((-10.0) + ((20.0 * num(({ double t227587 = e_95026; add(Value(t227587), ({ const Value t227586[] = {get(q2_95017, NM(495), SITE(142165)), Value(e_95026)}; call(G.hash_268, undefined, t227586, uint32_t(2)); })); }))) / n3_95024));
(void)({ const Value t227588 = l_95025; ({ const Value t227589[] = {listed({listed({Value(x_95027), Value(0.0)}), listed({Value((x_95027 + (0.05 * std::sin(({ double t227590 = (num(get(K2_95016, NM(502), SITE(142166))) * 1.4); (t227590 + e_95026); }))))), Value((num(h4_95021) * (0.6 + (0.4 * num(({ const Value t227591[] = {get(q2_95017, NM(495), SITE(142167)), Value(e_95026), Value(2.0)}; call(G.hash_268, undefined, t227591, uint32_t(3)); }))))))})})}; invoke(t227588, NM(2), SITE(142168), t227589, uint32_t(1)); }); });
}
} }
(void)({ const Value t227592 = P15_95022; ({ const Value t227593[] = {l_95025, ({ const Value t227594[] = {listed({Value(108.0), Value(128.0), Value(79.0)})}; call(f3_95023, undefined, t227594, uint32_t(1)); }), Value(1.0)}; invoke(t227592, NM(210), SITE(142169), t227593, uint32_t(3)); }); });
if (less(a2_95020, Value(0.05), 1)) {
{
const Value t227595 = K2_95016; needObject(t227595); Value c2_95028 = get(t227595, NM(186), SITE(142170));
(void)({ const Value t227602 = ({ const Value t227596 = K2_95016; ({ const Value t227597[] = {({ const Value t227598 = K2_95016; ({ const Value t227599[] = {({ const Value t227600 = get(K2_95016, NM(207), SITE(142171)); ({ const Value t227601[] = {col_95019}; invoke(t227600, NM(193), SITE(142172), t227601, uint32_t(1)); }); }), get(get(K2_95016, NM(207), SITE(142173)), NM(104), SITE(142174)), Value(0.12)}; invoke(t227598, NM(556), SITE(142175), t227599, uint32_t(3)); }); }), a2_95020}; invoke(t227596, NM(555), SITE(142176), t227597, uint32_t(2)); }); }); set(c2_95028, NM(27), t227602, SITE(142177)); t227602; });
(void)({ const Value t227603 = c2_95028; invoke(t227603, NM(119), SITE(142178), nullptr, uint32_t(0)); });
for (Walk t227604(l_95025); t227604.next();) { const Value t227605 = listOf(t227604.now()); const Value t227606 = listOf(element(t227605, 1.0)); Value x_95029 = element(t227606, 0.0); Value y_95030 = element(t227606, 1.0);
{
double d_95031 = Jmax(0.8, (0.055 * num(get(P15_95022, NM(302), SITE(142179))))); Value v_95032 = ({ const Value t227607[] = {Value(double(i32((num(x_95029) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_3958, undefined, t227607, uint32_t(2)); });
{ double e_95033 = 0.0;
for (; (e_95033 < 4.0); (e_95033 = (e_95033 + 1.0))) {
{
Value X_95034 = ({ const Value t227609 = P15_95022; ({ const Value t227610[] = {add(x_95029, Value((0.1 * ((num(({ const Value t227611[] = {add(Value((e_95033 * 3.0)), v_95032), Value(5.0)}; call(G.mod2_3958, undefined, t227611, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t227609, NM(477), SITE(142180), t227610, uint32_t(1)); }); }); Value Y_95035 = ({ const Value t227612 = P15_95022; ({ const Value t227613[] = {Value((num(y_95030) - (e_95033 * 0.07)))}; invoke(t227612, NM(560), SITE(142181), t227613, uint32_t(1)); }); });
(void)({ const Value t227614 = c2_95028; ({ const Value t227615[] = {add(X_95034, Value(d_95031)), Y_95035}; invoke(t227614, NM(326), SITE(142182), t227615, uint32_t(2)); }); });
(void)({ const Value t227616 = c2_95028; ({ const Value t227617[] = {X_95034, Y_95035, Value(d_95031), Value(0.0), Value(7.0)}; invoke(t227616, NM(275), SITE(142183), t227617, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t227618 = c2_95028; invoke(t227618, NM(204), SITE(142184), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// aside 128446
Value w15950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_95401 = c[0]; Value s2_95402 = c[1]; Value o_95403 = c[2]; 
return ({ const Value t228383[] = {({ Obj* t228384 = object(3); t228384->put(NM(186), Value(std::cos(num(get(p_95401, NM(60), SITE(142595)))))); t228384->put(NM(126), Value(std::sin(num(get(p_95401, NM(60), SITE(142596)))))); copyInto(t228384, ({ const Value t228385 = self; ({ const Value t228386[] = {s2_95402, Value(object())}; invoke(t228385, NM(1188), SITE(142597), t228386, uint32_t(2)); }); })); Value{t228384}; }), o_95403}; call(G.lay3_4147, undefined, t228383, uint32_t(2)); });
}
// coop 130816
Value w16102(const Call& c) { Globals& G = *now_; (void)c;     Value T6_96113 = c[0]; Value sc_96114 = c[1]; Value L5_96115 = c[2]; Value i_96116 = c[3]; 
const Value t229363 = T6_96113; needObject(t229363); Value a2_96117 = get(t229363, NM(60), SITE(143305)); Value box11_96118 = get(t229363, NM(476), SITE(143306)); Value m3_96119 = get(i_96116, NM(103), SITE(143307)); Value steel_96120 = listed({Value(154.0), Value(161.0), Value(158.0)}); double y_96121 = 4.55; double w_96122 = 6.4;
(void)({ const Value t229364[] = {Value((num(m3_96119) - w_96122)), add(m3_96119, Value(w_96122)), Value(7.0), Value(17.6), Value(y_96121), Value((y_96121 + 0.42)), ({ const Value t229365 = sc_96114; ({ const Value t229366[] = {steel_96120}; invoke(t229365, NM(584), SITE(143308), t229366, uint32_t(1)); }); }), Value(3.0), Value(3.6)}; call(box11_96118, undefined, t229364, uint32_t(9)); });
(void)({ const Value t229367[] = {T6_96113, L5_96115, Value(((num(m3_96119) - w_96122) - 0.02)), add(add(m3_96119, Value(w_96122)), Value(0.02)), Value(6.98), Value(17.62), Value((y_96121 + 0.13)), Value((y_96121 + 0.29)), G.BARN_1284}; call(G.ring4_4284, undefined, t229367, uint32_t(9)); });
for (Walk t229368(listed({Value((-4.8)), Value(4.8)})); t229368.next();) { Value s2_96133 = t229368.now();
(void)({ const Value t229369[] = {Value((num(add(m3_96119, s2_96133)) - 0.09)), add(add(m3_96119, s2_96133), Value(0.09)), Value((G.P13_4270 - 0.09)), Value((G.P13_4270 + 0.09)), Value(0.15), Value(y_96121), steel_96120}; call(box11_96118, undefined, t229369, uint32_t(7)); });
}
Value wall6_96123 = (truthy(Jmod(num(get(i_96116, NM(492), SITE(143309))), 3.0)) ? steel_96120 : ({ const Value t229370[] = {i_96116}; call(G.brickOf_1285, undefined, t229370, uint32_t(1)); })); Value s0_96124 = add(m3_96119, Value(9.4)); Value s1_96125 = add(m3_96119, Value(14.2)); double o0_96126 = 28.0; double o1_96127 = 33.6; double O2_96128 = ((o0_96126 + o1_96127) / 2.0); double h4_96129 = 16.4; double r4_96130 = 18.2; Value cap5_96131 = ({ const Value t229371 = sc_96114; ({ const Value t229372[] = {listed({Value(112.0), Value(116.0), Value(116.0)})}; invoke(t229371, NM(584), SITE(143310), t229372, uint32_t(1)); }); }); Value dark5_96132 = listed({Value(70.0), Value(80.0), Value(86.0)});
(void)({ const Value t229373[] = {s0_96124, s1_96125, Value(o0_96126), Value(o1_96127), Value((num(({ const Value t229374 = global(NM(14), SITE(143311)); ({ Arr* t229375 = array(2); t229375->push(Value(0.0)); spread(t229375, ({ const Value t229376 = listed({s0_96124, s1_96125}); ({ const Value t229377[] = {Value(function(w16103, "", 1, {Value(o0_96126), Value(o1_96127), T6_96113}, 2))}; invoke(t229376, NM(206), SITE(143312), t229377, uint32_t(1)); }); })); const Value t229375r = invoke(t229374, NM(134), SITE(143313), t229375->a, uint32_t(t229375->n)); keep(t229375); t229375r; }); })) - 0.25)), Value(h4_96129), wall6_96123}; call(box11_96118, undefined, t229373, uint32_t(7)); });
(void)({ const Value t229378 = L5_96115; ({ const Value t229379[] = {({ const Value t229380[] = {Value((num(s0_96124) - 0.3)), Value((o0_96126 - 0.3)), Value((h4_96129 - 0.1))}; call(a2_96117, undefined, t229380, uint32_t(3)); }), ({ const Value t229381[] = {Value((num(s0_96124) - 0.3)), Value((o1_96127 + 0.3)), Value((h4_96129 - 0.1))}; call(a2_96117, undefined, t229381, uint32_t(3)); }), ({ const Value t229382[] = {Value((num(add(s0_96124, s1_96125)) / 2.0)), Value((o1_96127 + 0.3)), Value(r4_96130)}; call(a2_96117, undefined, t229382, uint32_t(3)); }), ({ const Value t229383[] = {Value((num(add(s0_96124, s1_96125)) / 2.0)), Value((o0_96126 - 0.3)), Value(r4_96130)}; call(a2_96117, undefined, t229383, uint32_t(3)); }), cap5_96131, Value(3.0)}; invoke(t229378, NM(1749), SITE(143314), t229379, uint32_t(6)); }); });
(void)({ const Value t229384 = L5_96115; ({ const Value t229385[] = {({ const Value t229386[] = {Value((num(add(s0_96124, s1_96125)) / 2.0)), Value((o0_96126 - 0.3)), Value(r4_96130)}; call(a2_96117, undefined, t229386, uint32_t(3)); }), ({ const Value t229387[] = {Value((num(add(s0_96124, s1_96125)) / 2.0)), Value((o1_96127 + 0.3)), Value(r4_96130)}; call(a2_96117, undefined, t229387, uint32_t(3)); }), ({ const Value t229388[] = {add(s1_96125, Value(0.3)), Value((o1_96127 + 0.3)), Value((h4_96129 - 0.1))}; call(a2_96117, undefined, t229388, uint32_t(3)); }), ({ const Value t229389[] = {add(s1_96125, Value(0.3)), Value((o0_96126 - 0.3)), Value((h4_96129 - 0.1))}; call(a2_96117, undefined, t229389, uint32_t(3)); }), ({ const Value t229390[] = {cap5_96131, Value(0.8)}; call(G.dim6_4271, undefined, t229390, uint32_t(2)); }), Value(3.0)}; invoke(t229384, NM(1749), SITE(143315), t229385, uint32_t(6)); }); });
(void)({ const Value t229391 = L5_96115; ({ const Value t229392[] = {({ const Value t229393[] = {s1_96125, Value(o0_96126), Value(h4_96129)}; call(a2_96117, undefined, t229393, uint32_t(3)); }), ({ const Value t229394[] = {s0_96124, Value(o0_96126), Value(h4_96129)}; call(a2_96117, undefined, t229394, uint32_t(3)); }), ({ const Value t229395[] = {Value((num(add(s0_96124, s1_96125)) / 2.0)), Value(o0_96126), Value((r4_96130 - 0.1))}; call(a2_96117, undefined, t229395, uint32_t(3)); }), ({ const Value t229396[] = {Value((num(add(s0_96124, s1_96125)) / 2.0)), Value(o0_96126), Value((r4_96130 - 0.1))}; call(a2_96117, undefined, t229396, uint32_t(3)); }), ({ const Value t229397[] = {wall6_96123, Value(0.76)}; call(G.dim6_4271, undefined, t229397, uint32_t(2)); }), Value(3.0)}; invoke(t229391, NM(1749), SITE(143316), t229392, uint32_t(6)); }); });
{
double q2_96136 = 14.2;
(void)({ const Value t229398 = L5_96115; ({ const Value t229399[] = {({ const Value t229400[] = {Value((num(s0_96124) - 0.03)), Value((O2_96128 - 0.4)), Value(q2_96136)}; call(a2_96117, undefined, t229400, uint32_t(3)); }), ({ const Value t229401[] = {Value((num(s0_96124) - 0.03)), Value((O2_96128 + 0.4)), Value(q2_96136)}; call(a2_96117, undefined, t229401, uint32_t(3)); }), ({ const Value t229402[] = {Value((num(s0_96124) - 0.03)), Value((O2_96128 + 0.4)), Value((q2_96136 + 0.7))}; call(a2_96117, undefined, t229402, uint32_t(3)); }), ({ const Value t229403[] = {Value((num(s0_96124) - 0.03)), Value((O2_96128 - 0.4)), Value((q2_96136 + 0.7))}; call(a2_96117, undefined, t229403, uint32_t(3)); }), dark5_96132, Value(3.0)}; invoke(t229398, NM(1749), SITE(143317), t229399, uint32_t(6)); }); });
(void)({ const Value t229404 = L5_96115; ({ const Value t229405[] = {({ const Value t229406[] = {add(s0_96124, Value(2.8)), Value((o0_96126 - 0.03)), Value(q2_96136)}; call(a2_96117, undefined, t229406, uint32_t(3)); }), ({ const Value t229407[] = {add(s0_96124, Value(2.0)), Value((o0_96126 - 0.03)), Value(q2_96136)}; call(a2_96117, undefined, t229407, uint32_t(3)); }), ({ const Value t229408[] = {add(s0_96124, Value(2.0)), Value((o0_96126 - 0.03)), Value((q2_96136 + 0.7))}; call(a2_96117, undefined, t229408, uint32_t(3)); }), ({ const Value t229409[] = {add(s0_96124, Value(2.8)), Value((o0_96126 - 0.03)), Value((q2_96136 + 0.7))}; call(a2_96117, undefined, t229409, uint32_t(3)); }), dark5_96132, Value(3.0)}; invoke(t229404, NM(1749), SITE(143318), t229405, uint32_t(6)); }); });
(void)({ const Value t229410 = L5_96115; ({ const Value t229411[] = {({ const Value t229412[] = {Value((num(s0_96124) - 0.06)), Value((o0_96126 + 0.8)), Value(0.0)}; call(a2_96117, undefined, t229412, uint32_t(3)); }), ({ const Value t229413[] = {Value((num(s0_96124) - 0.06)), Value((o0_96126 + 1.0)), Value(0.0)}; call(a2_96117, undefined, t229413, uint32_t(3)); }), ({ const Value t229414[] = {Value((num(s0_96124) - 0.06)), Value((o0_96126 + 1.0)), Value(15.8)}; call(a2_96117, undefined, t229414, uint32_t(3)); }), ({ const Value t229415[] = {Value((num(s0_96124) - 0.06)), Value((o0_96126 + 0.8)), Value(15.8)}; call(a2_96117, undefined, t229415, uint32_t(3)); }), listed({Value(116.0), Value(120.0), Value(118.0)}), Value(3.0)}; invoke(t229410, NM(1749), SITE(143319), t229411, uint32_t(6)); }); });
}
return Value(y_96121);
}
// parasol 132850
Value w16246(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_96972 = c[0]; Value d_96973 = c[1]; Value c2_96974 = c[2]; Value t230668 = c[3]; if (t230668.undef()) t230668 = Value(2.3); Value y_96975 = t230668; Value t230669 = c[4]; if (t230669.undef()) t230669 = Value(1.35); Value r4_96976 = t230669; 
(void)({ const Value t230670 = self; ({ const Value t230671[] = {X_96972, d_96973}; invoke(t230670, NM(81), SITE(144091), t230671, uint32_t(2)); }); });
(void)({ const Value t230672 = self; ({ const Value t230673[] = {X_96972, d_96973, Value(0.0), add(y_96975, Value(0.35)), Value(0.05), get(G.C2_4379, NM(613), SITE(144092))}; invoke(t230672, NM(725), SITE(144093), t230673, uint32_t(6)); }); });
for (Walk t230674(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t230674.next();) { const Value t230675 = listOf(t230674.now()); Value a2_96977 = element(t230675, 0.0); Value b_96978 = element(t230675, 1.0); Value q2_96979 = element(t230675, 2.0);
(void)({ const Value t230676 = self; ({ const Value t230677[] = {listed({listed({add(X_96972, Value((num(a2_96977) * num(r4_96976)))), y_96975, Value((num(d_96973) - 0.5))}), listed({add(X_96972, Value((num(b_96978) * num(r4_96976)))), y_96975, Value((num(d_96973) - 0.5))}), listed({add(X_96972, Value((num(b_96978) * 0.06))), add(y_96975, Value(0.5)), d_96973}), listed({add(X_96972, Value((num(a2_96977) * 0.06))), add(y_96975, Value(0.5)), d_96973})}), ({ const Value t230678[] = {c2_96974, q2_96979}; call(G.dim10_4378, undefined, t230678, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t230676, NM(169), SITE(144094), t230677, uint32_t(4)); }); });
}
return undefined;
}
// function 133476
Value w16317(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_97410 = c.fn->held_()[0]; const Value bam_97415 = c.fn->held_()[1];  Value X_97495 = c[0]; Value i_97496 = c[1]; Value h4_97497 = c[2]; 
(void)({ double t231661 = (1.15 + (0.35 * num(call(h4_97497, undefined, nullptr, uint32_t(0))))); f16306(X_97495, 0.2, t231661, (0.1 * (num(({ const Value t231660[] = {Value(1.0)}; call(h4_97497, undefined, t231660, uint32_t(1)); })) - 0.5)), K2_97410, bam_97415); });
Value E2_97498 = add(X_97495, Value(2.3));
for (Walk t231662(listed({Value(0.42), Value(0.86)})); t231662.next();) { Value y_97499 = t231662.now();
{
(void)({ const Value t231663 = K2_97410; ({ const Value t231664[] = {Value((num(X_97495) - 0.15)), add(y_97499, Value((0.08 * (num(({ const Value t231665[] = {Value(2.0), y_97499}; call(h4_97497, undefined, t231665, uint32_t(2)); })) - 0.5)))), Value(0.15), add(E2_97498, Value(0.12)), add(y_97499, Value((0.1 * (num(({ const Value t231666[] = {Value(3.0), y_97499}; call(h4_97497, undefined, t231666, uint32_t(2)); })) - 0.5)))), Value(0.15), Value(0.07), ({ const Value t231667[] = {bam_97415, Value((0.84 + (0.2 * num(({ const Value t231668[] = {Value(4.0), y_97499}; call(h4_97497, undefined, t231668, uint32_t(2)); })))))}; call(G.dim10_4378, undefined, t231667, uint32_t(2)); })}; invoke(t231663, NM(146), SITE(144519), t231664, uint32_t(8)); }); });
}
}
if (less(({ const Value t231669[] = {Value(5.0)}; call(h4_97497, undefined, t231669, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t231670 = K2_97410; ({ const Value t231671[] = {X_97495, Value(0.1), Value(0.13), E2_97498, Value(0.82), Value(0.13), Value(0.05), ({ const Value t231672[] = {bam_97415, Value(0.8)}; call(G.dim10_4378, undefined, t231672, uint32_t(2)); })}; invoke(t231670, NM(146), SITE(144520), t231671, uint32_t(8)); }); });
}
for (Walk t231673(listed({Value(0.42), Value(0.86)})); t231673.next();) { Value y_97500 = t231673.now();
(void)({ const Value t231674 = K2_97410; ({ const Value t231675[] = {Value((num(X_97495) - 0.06)), add(X_97495, Value(0.07)), Value((num(y_97500) - 0.04)), add(y_97500, Value(0.13)), Value(0.12), listed({Value(120.0), Value(98.0), Value(66.0)})}; invoke(t231674, NM(621), SITE(144521), t231675, uint32_t(6)); }); });
}
if (less(({ const Value t231676[] = {Value(6.0)}; call(h4_97497, undefined, t231676, uint32_t(1)); }), Value(0.2), 0)) {
(void)({ const Value t231677 = K2_97410; ({ const Value t231678[] = {listed({listed({add(X_97495, Value(0.7)), Value(0.28), Value(0.1)}), listed({add(X_97495, Value(1.7)), Value(0.24), Value(0.1)}), listed({add(X_97495, Value(1.66)), Value(0.93), Value(0.1)}), listed({add(X_97495, Value(0.7)), Value(0.95), Value(0.1)})}), ({ Value t231679 = listed({listed({Value(156.0), Value(72.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(190.0), Value(150.0), Value(66.0)})}); element(t231679, Jmod(num(i_97496), 3.0)); })}; invoke(t231677, NM(169), SITE(144522), t231678, uint32_t(2)); }); });
}
return undefined;
}
// up 133611
Value w16334(const Call& c) { (void)c;     Value X_97597 = c[0]; 
return (less(X_97597, Value(170.0), 0) ? TX(13856) : TX(2598));
}
// up 133796
Value w16342(const Call& c) { (void)c;      
return TX(13849);
}
// function 135577
Value w16428(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value kind3_98009 = c.fn->held_()[0];  Value c2_98011 = c[0]; Value p_98012 = c[1]; 
Value n3_98013 = element(listed({Value(26.0), Value(17.0), Value(12.0)}), kind3_98009); Value g_98014 = ({ const Value t233282 = self; ({ const Value t233283[] = {c2_98011}; invoke(t233282, NM(239), SITE(145413), t233283, uint32_t(1)); }); });
{ double i_98015 = 0.0;
for (; less(Value(i_98015), n3_98013, 0); (i_98015 = (i_98015 + 1.0))) {
{
double u_98016 = (num(({ const Value t233285[] = {p_98012, Value(i_98015), add(Value(3.0), kind3_98009)}; call(G.hash_268, undefined, t233285, uint32_t(3)); })) - 0.5); double x_98017 = (u_98016 * num(element(listed({Value(1.15), Value(0.9), Value(0.7)}), kind3_98009))); double h4_98018 = ((0.45 + (0.55 * num(({ const Value t233286[] = {p_98012, Value(i_98015), Value(5.0)}; call(G.hash_268, undefined, t233286, uint32_t(3)); })))) * (1.0 - (0.5 * std::fabs(u_98016)))); double lean6_98019 = ({ double t233289 = (u_98016 * (0.5 + (0.5 * num(({ const Value t233287[] = {p_98012, Value(i_98015), Value(7.0)}; call(G.hash_268, undefined, t233287, uint32_t(3)); }))))); (t233289 + ((num(({ const Value t233288[] = {p_98012, Value(i_98015), Value(8.0)}; call(G.hash_268, undefined, t233288, uint32_t(3)); })) - 0.5) * 0.24)); }); Value w_98020 = element(listed({Value(0.022), Value(0.015), Value(0.034)}), kind3_98009); double y02_98021 = ((0.15 * num(({ const Value t233290[] = {p_98012, Value(i_98015), Value(9.0)}; call(G.hash_268, undefined, t233290, uint32_t(3)); }))) * (1.0 - (1.3 * std::fabs(u_98016))));
(void)({ const Value t233291 = c2_98011; invoke(t233291, NM(119), SITE(145414), nullptr, uint32_t(0)); });
(void)({ const Value t233292 = c2_98011; ({ const Value t233293[] = {Value((x_98017 - (num(w_98020) * 0.6))), Value(y02_98021)}; invoke(t233292, NM(326), SITE(145415), t233293, uint32_t(2)); }); });
(void)({ const Value t233294 = c2_98011; ({ const Value t233295[] = {Value(((x_98017 - (num(w_98020) * 0.8)) + (lean6_98019 * 0.2))), Value((h4_98018 * 0.6)), Value((x_98017 + lean6_98019)), Value(h4_98018)}; invoke(t233294, NM(327), SITE(145416), t233295, uint32_t(4)); }); });
(void)({ const Value t233296 = c2_98011; ({ const Value t233297[] = {Value(((x_98017 + (num(w_98020) * 0.8)) + (lean6_98019 * 0.3))), Value((h4_98018 * 0.55)), Value((x_98017 + (num(w_98020) * 0.6))), Value(y02_98021)}; invoke(t233296, NM(327), SITE(145417), t233297, uint32_t(4)); }); });
(void)({ const Value t233298 = c2_98011; invoke(t233298, NM(277), SITE(145418), nullptr, uint32_t(0)); });
(void)({ const Value t233299 = (truthy(Jmod(i_98015, 3.0)) ? g_98014 : TX(13868)); set(c2_98011, NM(27), t233299, SITE(145419)); t233299; });
(void)({ const Value t233300 = c2_98011; invoke(t233300, NM(204), SITE(145420), nullptr, uint32_t(0)); });
if ((equal(kind3_98009, Value(1.0)) && (Jmod(i_98015, 3.0) == 0.0))) {
{
(void)({ const Value t233301 = c2_98011; invoke(t233301, NM(119), SITE(145421), nullptr, uint32_t(0)); });
(void)({ const Value t233302 = c2_98011; ({ const Value t233303[] = {Value((x_98017 + lean6_98019)), Value((h4_98018 * 0.97)), Value(0.016), Value(0.06), Value((-lean6_98019)), Value(0.0), Value(7.0)}; invoke(t233302, NM(324), SITE(145422), t233303, uint32_t(7)); }); });
(void)({ const Value t233304 = TX(200); set(c2_98011, NM(27), t233304, SITE(145423)); t233304; });
(void)({ const Value t233305 = c2_98011; invoke(t233305, NM(204), SITE(145424), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// function 136078
Value w16524(const Call& c) { (void)c;     Value f3_98466 = c[0]; 
return add(get(f3_98466, NM(1788), SITE(146006)), Value(1.36));
}
// at19 136360
Value f16583(double i_98859, double j_98860, double nu_98807, Value pts3_98818, double nv_98808, Value d_98791, Value F6_98794, Value pt_98795, Value G22_98806, Value out10_98799) { 
double n3_98861 = ((Jmod(i_98859, nu_98807) * 10.0) + j_98860);
Value p_98862 = ({ const Value t234709 = pts3_98818; ({ const Value t234710[] = {Value(n3_98861)}; invoke(t234709, NM(75), SITE(146258), t234710, uint32_t(1)); }); });
if (!truthy(p_98862)) {
(void)({ const Value t234711 = pts3_98818; ({ const Value t234712[] = {Value(n3_98861), (p_98862 = f16576(Jmod(i_98859, nu_98807), j_98860, nu_98807, nv_98808, d_98791, F6_98794, pt_98795, G22_98806, out10_98799))}; invoke(t234711, NM(76), SITE(146259), t234712, uint32_t(2)); }); });
}
return p_98862;
}
// off3 136414
Value f16596(Value q2_98945, Value side8_98933, Value stopNear_98928) { 
return Value(function(w16597, "", 2, {side8_98933, stopNear_98928, q2_98945}, 2));
}
// pack 136873
Value w16702(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_99423 = get(self, NM(100), SITE(146893)); const Value t235449 = self; needObject(t235449); Value SW_99424 = get(t235449, NM(3436), SITE(146894)); Value SH3_99425 = get(t235449, NM(3437), SITE(146895));
double k_99426 = 1.0;
for (Walk t235450(l_99423); t235450.next();) { Value d_99427 = t235450.now();
(void)({ const Value t235452 = d_99427; Value t235451 = get(t235452, NM(2525), SITE(146896)); if (t235451.none()) { t235451 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_99427, NM(493), SITE(146898))) - 26.0))))); set(t235452, NM(2525), t235451, SITE(146897)); } t235451; });
}
{ double n3_99428 = 0.0;
for (; (n3_99428 < 40.0); (n3_99428 = (n3_99428 + 1.0))) {
{
for (Walk t235454(l_99423); t235454.next();) { Value d_99433 = t235454.now();
{
(void)({ const double t235460 = Jmax(0.35, ({ double t235459 = ({ Value t235455 = get(d_99433, NM(2525), SITE(146899)); (num(t235455) * k_99426); }); Jmin(t235459, (1000.0 / ({ double t235458 = ({ Value t235456 = element(get(d_99433, NM(476), SITE(146900)), 2.0); (num(t235456) - num(element(get(d_99433, NM(476), SITE(146901)), 0.0))); }); Jmax(t235458, ({ Value t235457 = element(get(d_99433, NM(476), SITE(146902)), 3.0); (num(t235457) - num(element(get(d_99433, NM(476), SITE(146903)), 1.0))); })); }))); })); set(d_99433, NM(806), Value(t235460), SITE(146904)); t235460; });
(void)({ const double t235463 = Jmax(4.0, std::ceil(({ double t235462 = ({ Value t235461 = element(get(d_99433, NM(476), SITE(146905)), 2.0); (num(t235461) - num(element(get(d_99433, NM(476), SITE(146906)), 0.0))); }); (t235462 * num(get(d_99433, NM(806), SITE(146907)))); }))); set(d_99433, NM(997), Value(t235463), SITE(146908)); t235463; });
(void)({ const double t235466 = Jmax(4.0, std::ceil(({ double t235465 = ({ Value t235464 = element(get(d_99433, NM(476), SITE(146909)), 3.0); (num(t235464) - num(element(get(d_99433, NM(476), SITE(146910)), 1.0))); }); (t235465 * num(get(d_99433, NM(806), SITE(146911)))); }))); set(d_99433, NM(542), Value(t235466), SITE(146912)); t235466; });
}
}
(void)({ const Value t235467 = l_99423; ({ const Value t235468[] = {Value(function(w16703, "", 2, {}, 2))}; invoke(t235467, NM(78), SITE(146913), t235468, uint32_t(1)); }); });
Value x_99429 = Value(G.PAD3_4477); double y_99430 = G.PAD3_4477; double row9_99431 = 0.0; bool ok2_99432 = true;
for (Walk t235469(l_99423); t235469.next();) { Value d_99436 = t235469.now();
{
if (less(({ Value t235471 = ({ Value t235470 = x_99429; add(t235470, get(d_99436, NM(997), SITE(146914))); }); add(t235471, Value(G.PAD3_4477)); }), SW_99424, 1)) {
{
(void)(x_99429 = Value(G.PAD3_4477));
(void)(y_99430 = ({ double t235473 = y_99430; (t235473 + ({ double t235472 = row9_99431; (t235472 + G.PAD3_4477); })); }));
(void)(row9_99431 = 0.0);
}
}
if (less(({ Value t235475 = ({ double t235474 = y_99430; add(Value(t235474), get(d_99436, NM(542), SITE(146915))); }); add(t235475, Value(G.PAD3_4477)); }), SH3_99425, 1)) {
{
(void)(ok2_99432 = false);
break;
}
}
(void)({ const Value t235476 = x_99429; set(d_99436, NM(7), t235476, SITE(146916)); t235476; });
(void)({ const double t235477 = y_99430; set(d_99436, NM(8), Value(t235477), SITE(146917)); t235477; });
(void)(x_99429 = ({ Value t235479 = x_99429; add(t235479, ({ Value t235478 = get(d_99436, NM(997), SITE(146918)); add(t235478, Value(G.PAD3_4477)); })); }));
(void)(row9_99431 = ({ double t235480 = row9_99431; Jmax(t235480, num(get(d_99436, NM(542), SITE(146919)))); }));
}
}
if (ok2_99432) {
{
(void)({ const double t235483 = Jmin(num(SH3_99425), (std::ceil((({ double t235482 = ({ double t235481 = y_99430; (t235481 + row9_99431); }); (t235482 + G.PAD3_4477); }) / 64.0)) * 64.0)); set(self, NM(3437), Value(t235483), SITE(146920)); t235483; });
return undefined;
}
}
(void)(k_99426 = (k_99426 * 0.93));
}
} }
return undefined;
}
// leafy_ 137077
Value w16742(const Call& c) { (void)c;     Value c2_99641 = c[0]; 
return ({ const Value t235736 = ({ const Value t235734 = c2_99641; !truthy(t235734) ? t235734 : Value(({ Value t235733 = element(c2_99641, 1.0); less(t235733, Value((num(element(c2_99641, 0.0)) * 1.005)), 1); })); }); !truthy(t235736) ? t235736 : Value(({ Value t235735 = element(c2_99641, 1.0); less(t235735, Value((num(element(c2_99641, 2.0)) * 1.12)), 1); })); });
}
// flies 138145
bool f16779(Value s2_99776) { 
while (truthy(s2_99776)) {
{
if (truthy(get(s2_99776, NM(1882), SITE(147364)))) {
return true;
}
(void)(s2_99776 = get(s2_99776, NM(176), SITE(147365)));
}
}
return false;
}
// mark 138944
Value w16834(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_99892 = c[0]; Value x_99893 = c[1]; Value dark5_99894 = c[2]; Value kind3_99895 = c[3]; 
Value M7_99896 = get(self, NM(1416), SITE(147485)); Value A3_99897 = get(self, NM(1502), SITE(147486)); Value z_99898 = get(self, NM(493), SITE(147487)); bool on14_99899 = (less(n3_99892, Value(0.0), 3) && ({ Value t236174 = element(M7_99896, ((num(n3_99892) * 4.0) + 3.0)); equal(t236174, add(kind3_99895, Value(1.0))); })); bool k_99900 = (std::fabs((num(z_99898) - num(element(A3_99897, ((num(n3_99892) * 2.0) + 1.0))))) < 0.8);
if (((((on14_99899 && (std::fabs((num(element(M7_99896, ((num(n3_99892) * 4.0) + 2.0))) - num(dark5_99894))) < 0.12)) && less(x_99893, Value((num(element(M7_99896, ((num(n3_99892) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_99893) - num(element(M7_99896, ((num(n3_99892) * 4.0) + 1.0)))) < 6.0)) && (std::fabs((num(z_99898) - num(element(A3_99897, (num(n3_99892) * 2.0))))) < 0.12))) {
{
if (less(x_99893, element(M7_99896, ((num(n3_99892) * 4.0) + 1.0)), 1)) {
(void)({ const Value t236175 = z_99898; put(A3_99897, Value(((num(n3_99892) * 2.0) + 1.0)), t236175); t236175; });
}
(void)({ double t236177 = ((num(n3_99892) * 4.0) + 1.0); ({ const double t236176 = Jmax(num(element(M7_99896, ((num(n3_99892) * 4.0) + 1.0))), num(x_99893)); put(M7_99896, Value(t236177), Value(t236176)); t236176; }); });
return n3_99892;
}
}
bool go4_99901 = ((on14_99899 && k_99900) && ((num(x_99893) - num(element(M7_99896, ((num(n3_99892) * 4.0) + 1.0)))) < 6.0)); Value from4_99902 = (go4_99901 ? element(M7_99896, ((num(n3_99892) * 4.0) + 1.0)) : Value((num(x_99893) - 0.12))); Value was_99903 = (go4_99901 ? element(A3_99897, ((num(n3_99892) * 2.0) + 1.0)) : z_99898);
(void)(n3_99892 = get(self, NM(1), SITE(147488)));
(void)({ const double t236179 = ({ Value t236178 = add(get(self, NM(1), SITE(147489)), Value(1.0)); Jmod(num(t236178), G.NM3_4570); }); set(self, NM(1), Value(t236179), SITE(147490)); t236179; });
(void)({ const Value t236180 = from4_99902; put(M7_99896, Value((num(n3_99892) * 4.0)), t236180); t236180; });
(void)({ const Value t236181 = x_99893; put(M7_99896, Value(((num(n3_99892) * 4.0) + 1.0)), t236181); t236181; });
(void)({ const Value t236182 = dark5_99894; put(M7_99896, Value(((num(n3_99892) * 4.0) + 2.0)), t236182); t236182; });
(void)({ double t236184 = ((num(n3_99892) * 4.0) + 3.0); ({ const Value t236183 = add(kind3_99895, Value(1.0)); put(M7_99896, Value(t236184), t236183); t236183; }); });
(void)({ const Value t236185 = was_99903; put(A3_99897, Value((num(n3_99892) * 2.0)), t236185); t236185; });
(void)({ const Value t236186 = z_99898; put(A3_99897, Value(((num(n3_99892) * 2.0) + 1.0)), t236186); t236186; });
return n3_99892;
}
// function 141350
Value w16964(const Call& c) { (void)c;   const double q2_100547 = num(c.fn->held_()[0]);  Value v_100549 = c[0]; 
return Value((num(v_100549) * q2_100547));
}
// function 141494
Value w16997(const Call& c) { (void)c;     Value g_100723 = c[0]; 
return Value(less(get(g_100723, NM(493), SITE(149223)), Value(420.0), 2));
}
// size2 142479
double f17172(Value q2_101672, Value f3_101659) { 
return Jmax(64.0, Jmin(2048.0, (num(q2_101672) * num(f3_101659))));
}
// u 142953
double f17226(Value m3_102106, Value c2_102095) { 
return ({ double t240919 = (num(m3_102106) - num(get(c2_102095, NM(321), SITE(151774)))); (t240919 / ({ Value t240918 = get(c2_102095, NM(322), SITE(151775)); (num(t240918) - num(get(c2_102095, NM(321), SITE(151776)))); })); });
}
Value w17226(const Call& c) { (void)c; const Value c2_102095 = c.fn->held_()[0]; return Value(f17226(c[0], c2_102095)); }
// air 145380
Value w17406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102873 = c[0]; 
Value w_102874 = get(self, NM(4), SITE(153253));
if (!truthy(get(q2_102873, NM(602), SITE(153254)))) {
return undefined;
}
(void)({ const Value t242604 = ({ Obj* t242603 = object(3); copyInto(t242603, get(q2_102873, NM(602), SITE(153255))); t242603->put(NM(3188), Value(false)); t242603->put(NM(1286), null); Value{t242603}; }); set(w_102874, NM(693), t242604, SITE(153256)); t242604; });
if (truthy(get(self, NM(3553), SITE(153257)))) {
(void)({ Value t242606 = get(get(self, NM(3553), SITE(153259)), NM(4), SITE(153260)); ({ const Value t242605 = get(w_102874, NM(693), SITE(153258)); set(t242606, NM(693), t242605, SITE(153261)); t242605; }); });
}
Value F6_102875 = get(q2_102873, NM(501), SITE(153262));
if (truthy(F6_102875)) {
{
Value air_102876 = Value(function(w17407, "air", 1, {F6_102875}, 2));
(void)({ const Value t242607 = air_102876; set(w_102874, NM(756), t242607, SITE(153263)); t242607; });
if (truthy(get(self, NM(3553), SITE(153264)))) {
(void)({ const Value t242608 = air_102876; set(get(get(self, NM(3553), SITE(153265)), NM(4), SITE(153266)), NM(756), t242608, SITE(153267)); t242608; });
}
}
}
return undefined;
}
// sheet 146267
Value w17512(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1434), SITE(154355)))) {
return get(self, NM(1434), SITE(154356));
}
Value c2_103309 = ({ const Value t243730 = ({ const Value t243728 = ({ const Value t243726 = global(NM(5), SITE(154357)); ({ const Value t243727[] = {TX(19)}; invoke(t243726, NM(41), SITE(154358), t243727, uint32_t(1)); }); }); ({ const Value t243729[] = {TX(20)}; invoke(t243728, NM(43), SITE(154359), t243729, uint32_t(1)); }); }); set(self, NM(186), t243730, SITE(154360)); t243730; });
(void)({ const Value t243733 = ({ const Value t243731 = get(self, NM(522), SITE(154361)); ({ const Value t243732[] = {Value(1024.0), Value(1024.0)}; invoke(t243731, NM(1434), SITE(154362), t243732, uint32_t(2)); }); }); set(self, NM(1434), t243733, SITE(154363)); t243733; });
for (Walk t243734(listed({Value(0.0), Value(1.0)})); t243734.next();) { Value inner_103310 = t243734.now();
{
(void)({ const double t243735 = 512.0; set(get(c2_103309, NM(1618), SITE(154364)), NM(29), Value(t243735), SITE(154365)); t243735; });
(void)({ const double t243736 = 280.0; set(get(c2_103309, NM(1618), SITE(154366)), NM(42), Value(t243736), SITE(154367)); t243736; });
(void)({ const Value t243737 = c2_103309; ({ const Value t243738[] = {Value((512.0 / 10.3)), Value(0.0), Value(0.0), Value((-50.0)), Value(256.0), Value(280.0)}; invoke(t243737, NM(118), SITE(154368), t243738, uint32_t(6)); }); });
(void)f3673(({ const Value t243739[] = {c2_103309, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_3634, t243739, uint32_t(3)); }), 10.3, 5.6, inner_103310);
(void)({ const Value t243740 = get(self, NM(522), SITE(154369)); ({ const Value t243741[] = {get(self, NM(1434), SITE(154370)), get(c2_103309, NM(1618), SITE(154371)), Value((num(inner_103310) * 512.0)), Value(744.0), Value(false)}; invoke(t243740, NM(204), SITE(154372), t243741, uint32_t(5)); }); });
}
}
(void)({ const Value t243742 = get(self, NM(522), SITE(154373)); ({ const Value t243743[] = {get(self, NM(1434), SITE(154374))}; invoke(t243742, NM(3385), SITE(154375), t243743, uint32_t(1)); }); });
return get(self, NM(1434), SITE(154376));
}
// share8 147348
Value w17575(const Call& c) { Globals& G = *now_; (void)c;     Value b_103810 = c[0]; Value wet7_103811 = c[1]; 
return ({ const Value t245038[] = {Value((1.0 - ({ double t245039 = (G.DARK14_4863 * Jmin(1.0, num(b_103810))); (t245039 * (1.0 - (0.5 * num(wet7_103811)))); })))}; call(G.one10_4858, undefined, t245038, uint32_t(1)); });
}
// function 148861
Value w17688(const Call& c) { (void)c;     Value a2_104507 = c[0]; Value b_104508 = c[1]; 
return Value(({ Value t247323 = get(b_104508, NM(103), SITE(157475)); (num(t247323) - num(get(a2_104507, NM(103), SITE(157476)))); }));
}
// put7 149319
Value w17738(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value e_104712 = c.fn->held_()[0]; const double sx_104714 = num(c.fn->held_()[1]); const double cx_104713 = num(c.fn->held_()[2]); const Value c2_104717 = c.fn->held_()[3];  Value z_104719 = c[0]; Value o_104720 = c[1]; Value y_104721 = c[2]; Value r4_104722 = c[3]; Value a2_104723 = c[4]; 
return ({ const Value t247848 = self; ({ const Value t247849[] = {listed({({ Value t247851 = ({ Value t247850 = element(e_104712, 0.0); add(t247850, Value((sx_104714 * num(z_104719)))); }); add(t247851, Value((cx_104713 * num(o_104720)))); }), y_104721, Value(({ double t247853 = ({ Value t247852 = element(e_104712, 2.0); (num(t247852) - (cx_104713 * num(z_104719))); }); (t247853 + (sx_104714 * num(o_104720))); }))}), r4_104722, c2_104717, a2_104723, listed({Value(0.0), Value(0.0)})}; invoke(t247848, NM(1044), SITE(157998), t247849, uint32_t(5)); }); });
}
// quiet 149737
Value w17784(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t248491 = G.ADDED_235; element(t248491, ({ Value t248489; t248489 = ({ const Value t248490 = get(self, NM(1137), SITE(158461)); if (t248490.none()) goto L248488; get(t248490, NM(495), SITE(158462)); }); L248488: t248489; })); })));
}
// function 149810
Value w17799(const Call& c) { (void)c;   const double a2_105099 = num(c.fn->held_()[0]); const Value v_105100 = c.fn->held_()[1]; const Value L5_105098 = c.fn->held_()[2];  Value n3_105102 = c[0]; Value i_105103 = c[1]; 
return Value(({ double t248539 = (num(n3_105102) * a2_105099); (t248539 + ({ Value t248538 = element(v_105100, i_105103); (num(t248538) * (0.035 + (0.05 * num(({ const Value t248537 = get(L5_105098, NM(65), SITE(158498)); truthy(t248537) ? t248537 : Value(0.0); }))))); })); }));
}
// function 150030
Value w17812(const Call& c) { (void)c;     Value g_105231 = c[0]; 
return Value(!truthy(get(g_105231, NM(150), SITE(159108))));
}
// drop 150179
Value w17829(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_105280 = c[0]; 
Value D11_105281 = get(self, NM(1074), SITE(159202)); double a2_105282 = (num(i_105280) * G.S21_4986); double b_105283 = ({ double t249181 = ({ const Value t249177 = self; const Value t249179 = get(t249177, NM(126), SITE(159203)); const double t249180 = (num(t249179) - 1.0); set(t249177, NM(126), Value(t249180), SITE(159204)); t249180; }); (t249181 * G.S21_4986); });
if (!(a2_105282 == b_105283)) {
{
(void)({ const Value t249182 = D11_105281; ({ const Value t249183[] = {Value(a2_105282), Value(b_105283), Value((b_105283 + G.S21_4986))}; invoke(t249182, NM(3717), SITE(159205), t249183, uint32_t(3)); }); });
(void)({ const Value t249184 = get(self, NM(143), SITE(159206)); ({ const Value t249185[] = {Value((num(i_105280) * 48.0)), Value((num(get(self, NM(126), SITE(159207))) * 48.0)), Value(((num(get(self, NM(126), SITE(159208))) * 48.0) + 48.0))}; invoke(t249184, NM(3717), SITE(159209), t249185, uint32_t(3)); }); });
(void)({ const Value t249186 = get(self, NM(456), SITE(159210)); ({ const Value t249187[] = {Value((num(i_105280) * 4.0)), Value((num(get(self, NM(126), SITE(159211))) * 4.0)), Value(((num(get(self, NM(126), SITE(159212))) * 4.0) + 4.0))}; invoke(t249186, NM(3717), SITE(159213), t249187, uint32_t(3)); }); });
(void)({ Value t249190 = get(self, NM(169), SITE(159216)); ({ const Value t249189 = ({ Value t249188 = get(self, NM(169), SITE(159214)); element(t249188, get(self, NM(126), SITE(159215))); }); put(t249190, i_105280, t249189); t249189; }); });
}
}
return undefined;
}
// at20 150603
Value f17852(Value a2_105606, double r4_105607, Value p_105584, Value A3_105603) { 
(void)({ const Value t249861 = p_105584; ({ const Value t249862[] = {add(get(A3_105603, NM(125), SITE(159726)), Value((std::cos(num(a2_105606)) * r4_105607))), add(get(A3_105603, NM(4), SITE(159727)), Value((std::sin(num(a2_105606)) * r4_105607)))}; invoke(t249861, NM(428), SITE(159728), t249862, uint32_t(2)); }); });
return listed({get(p_105584, NM(477), SITE(159729)), get(p_105584, NM(560), SITE(159730))});
}
// busy 154792
Value w18153(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(2201), SITE(164213)), NM(1132), SITE(164214));
}
// close3 154804
Value w18156(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t255109 = false; set(self, NM(2385), Value(t255109), SITE(164226)); t255109; });
(void)({ Value t255111; t255111 = ({ const Value t255112 = get(self, NM(1595), SITE(164227)); if (t255112.none()) goto L255110; invoke(t255112, NM(101), SITE(164228), nullptr, uint32_t(0)); }); L255110: t255111; });
(void)({ const Value t255113 = null; set(self, NM(1595), t255113, SITE(164229)); t255113; });
(void)({ const Value t255114 = null; set(self, NM(329), t255114, SITE(164230)); t255114; });
return undefined;
}
// function 155257
Value w18179(const Call& c) { Globals& G = *now_; (void)c;   const Value x_107692 = c.fn->held_()[0]; const Value X_107701 = c.fn->held_()[1]; const Value h4_107695 = c.fn->held_()[2];  Value q3_107712 = c[0]; Value i_107713 = c[1]; 
return ({ const Value t256079[] = {x_107692, q3_107712, add(X_107701, Value((num(i_107713) * 62.0))), Value((num(h4_107695) - 9.0)), Value(17.5)}; call(G.figure_105, undefined, t256079, uint32_t(5)); });
}
// function 155611
Value w18227(const Call& c) { Globals& G = *now_; (void)c;     Value p_107854 = c[0]; 
return Value(({ Value t256434 = get(p_107854, NM(80), SITE(165557)); equal(t256434, get(G.D8_5143, NM(219), SITE(165558))); }));
}
// function 159089
Value w18540(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_109015 = c[0]; 
return Value(((num(get(self, NM(174), SITE(169443))) - num(t_109015)) < 60.0));
}
// young2 159121
Value w18552(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_109053 = truthy(c.fn->held_()[0]);  Value v2_109058 = c[0]; 
return Value((!shock_109053 && (({ Value t260457 = get(self, NM(174), SITE(169631)); (num(t260457) - num(get(v2_109058, NM(123), SITE(169632)))); }) < 1.6)));
}
// function 159538
Value w18660(const Call& c) { (void)c;     Value e_109263 = c[0]; 
return Value((({ Value t261431 = ({ const Value t261427 = e_109263; ({ const Value t261428[] = {TX(2238), TX(14442)}; invoke(t261427, NM(81), SITE(170359), t261428, uint32_t(2)); }); }); (num(t261431) * num(({ const Value t261429 = e_109263; ({ const Value t261430[] = {Value(0.0), Value(5.0)}; invoke(t261429, NM(651), SITE(170360), t261430, uint32_t(2)); }); }))); }) * 0.5));
}
// function 159624
Value w18739(const Call& c) { Globals& G = *now_; (void)c;     Value e_109342 = c[0]; 
return Value(({ double t261997 = (({ double t261996 = ({ double t261993 = ({ double t261990 = ({ double t261988 = ({ double t261984 = ({ Value t261983 = ({ Value t261981 = ({ const Value t261977 = e_109342; ({ const Value t261978[] = {Value(1500.0)}; invoke(t261977, NM(450), SITE(170606), t261978, uint32_t(1)); }); }); add(t261981, Value((0.5 * num(({ const Value t261979 = e_109342; ({ const Value t261980[] = {TX(492)}; invoke(t261979, NM(81), SITE(170607), t261980, uint32_t(1)); }); }))))); }); (num(t261983) * (truthy(({ const Value t261982[] = {e_109342, TX(14440), TX(14437), TX(2246)}; call(G.at16_5322, undefined, t261982, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t261984 * (((less(get(e_109342, NM(2120), SITE(170608)), Value(0.0), 1) || equal(get(e_109342, NM(104), SITE(170609)), TX(48))) || equal(get(e_109342, NM(104), SITE(170610)), TX(47))) ? 1.0 : 0.0)); }); (t261988 * num(({ Value t261987 = ({ const Value t261985[] = {e_109342, Value(9.0), Value(12.0)}; call(G.hours_5323, undefined, t261985, uint32_t(3)); }); add(t261987, ({ const Value t261986[] = {e_109342, Value(14.0), Value(19.0)}; call(G.hours_5323, undefined, t261986, uint32_t(3)); })); }))); }); (t261990 * num(({ const Value t261989[] = {get(e_109342, NM(490), SITE(170611)), Value(10.0), Value(15.0)}; call(G.up3_5320, undefined, t261989, uint32_t(3)); }))); }); (t261993 * num((equal(get(e_109342, NM(104), SITE(170613)), TX(47)) ? Value(1.0) : ({ const Value t261991 = e_109342; ({ const Value t261992[] = {Value(98.0), Value(290.0)}; invoke(t261991, NM(678), SITE(170612), t261992, uint32_t(2)); }); })))); }); (t261996 * num(({ const Value t261994 = e_109342; ({ const Value t261995[] = {Value(3.0), Value(10.0)}; invoke(t261994, NM(651), SITE(170614), t261995, uint32_t(2)); }); }))); }) * 0.4); (t261997 * double(less(get(e_109342, NM(140), SITE(170615)), Value(1500.0), 0))); }));
}
// function 159819
Value w18873(const Call& c) { (void)c;     Value e_109484 = c[0]; 
return Value(({ double t262793 = ({ double t262790 = ({ double t262787 = (truthy(({ const Value t262785 = get(e_109484, NM(1441), SITE(171006)); truthy(t262785) ? t262785 : Value(less(get(e_109484, NM(489), SITE(171007)), Value(0.1), 1)); })) ? 1.5 : 0.0); (t262787 * num(({ Value t262786 = get(e_109484, NM(607), SITE(171008)); add(t262786, Value((0.8 * num(get(e_109484, NM(426), SITE(171009)))))); }))); }); (t262790 * num(({ const Value t262788 = e_109484; ({ const Value t262789[] = {Value(180.0), Value(265.0)}; invoke(t262788, NM(678), SITE(171010), t262789, uint32_t(2)); }); }))); }); (t262793 * num(({ const Value t262791 = e_109484; ({ const Value t262792[] = {TX(14436), TX(636), TX(26)}; invoke(t262791, NM(81), SITE(171011), t262792, uint32_t(3)); }); }))); }));
}
// function 159884
Value w18932(const Call& c) { (void)c;     Value e_109543 = c[0]; 
return Value((({ Value t263170 = ({ const Value t263166 = e_109543; ({ const Value t263167[] = {TX(646), TX(14442), TX(492)}; invoke(t263166, NM(81), SITE(171223), t263167, uint32_t(3)); }); }); (num(t263170) * num(({ const Value t263168 = e_109543; ({ const Value t263169[] = {Value(0.0), Value(5.0)}; invoke(t263168, NM(651), SITE(171224), t263169, uint32_t(2)); }); }))); }) * 0.7));
}
// function 159899
Value w18956(const Call& c) { (void)c;     Value e_109567 = c[0]; 
return Value(({ double t263357 = ({ Value t263354 = ({ Value t263352 = ({ Value t263351 = get(e_109567, NM(607), SITE(171321)); add(t263351, get(e_109567, NM(426), SITE(171322))); }); add(t263352, Value((0.2 * num(get(e_109567, NM(576), SITE(171323)))))); }); (num(t263354) * (truthy(({ const Value t263353 = get(e_109567, NM(1441), SITE(171324)); truthy(t263353) ? t263353 : Value(less(get(e_109567, NM(489), SITE(171325)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t263357 * num(({ const Value t263355 = e_109567; ({ const Value t263356[] = {TX(3652), TX(496), TX(628)}; invoke(t263355, NM(81), SITE(171326), t263356, uint32_t(3)); }); }))); }));
}
// toEar 161273
Value w19128(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dx_110168 = c[0]; Value z_110169 = c[1]; Value who3_110170 = c[2]; 
double d_110171 = Jmax(1.0, Jhypot(num(dx_110168), num(z_110169)));
return Value((!truthy(get(self, NM(149), SITE(173568))) ? (num(dx_110168) / d_110171) : ({ double t265701 = (((-num(get(self, NM(149), SITE(173564)))) * num(z_110169)) / d_110171); (t265701 * num((truthy(who3_110170) ? ({ const Value t265699 = who3_110170; Value t265698 = get(t265699, NM(144), SITE(173565)); if (!truthy(t265698)) { t265698 = Value((less(({ const Value t265700 = self; invoke(t265700, NM(1383), SITE(173567), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0)); set(t265699, NM(144), t265698, SITE(173566)); } t265698; }) : Value(1.0)))); })));
}
// function 162064
Value w19218(const Call& c) { (void)c;   const Value n3_110558 = c.fn->held_()[0];  const Value t266933 = listOf(c[0]); Value c2_110559 = element(t266933, 1.0); 
return Value(equal(({ const Value t266934 = element(c2_110559, 5.0); truthy(t266934) ? t266934 : Value(0.0); }), n3_110558));
}
// fits 162131
Value w19237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_110609 = c[0]; 
Value m3_110610 = ({ Value t267022; t267022 = ({ const Value t267023 = self; const Value t267024 = get(t267023, NM(2221), SITE(174723)); if (t267024.none()) goto L267021; call(t267024, t267023, nullptr, uint32_t(0)); }); L267021: t267022; });
return Value((!truthy(m3_110610) || !truthy(({ const Value t267031 = ({ const Value t267027 = get(m3_110610, NM(576), SITE(174724)); !truthy(t267027) ? t267027 : ({ const Value t267025 = G.NIGHT3_5382; ({ const Value t267026[] = {name_110609}; invoke(t267025, NM(72), SITE(174725), t267026, uint32_t(1)); }); }); }); truthy(t267031) ? t267031 : ({ const Value t267030 = get(m3_110610, NM(1530), SITE(174726)); !truthy(t267030) ? t267030 : ({ const Value t267028 = G.RUBBER2_5383; ({ const Value t267029[] = {name_110609}; invoke(t267028, NM(72), SITE(174727), t267029, uint32_t(1)); }); }); }); }))));
}
// function 162151
Value w19242(const Call& c) { (void)c;     Value c2_110634 = c[0]; 
return get(c2_110634, NM(110), SITE(174772));
}
// function 162638
Value w19327(const Call& c) { (void)c;   const Value n3_110871 = c.fn->held_()[0];  Value m3_110872 = c[0]; Value kw_110873 = c[1]; Value i_110874 = c[2]; 
Value v_110875 = (truthy(n3_110871) ? Value(({ double t267809 = ((num(kw_110873) * 30000.0) / M_PI); (t267809 / (num(i_110874) * 100.0)); })) : kw_110873);
return ((less(i_110874, Value(3.0), 1) && less(v_110875, element(m3_110872, 1.0), 1)) ? listed({Value((num(i_110874) * 100.0)), v_110875}) : m3_110872);
}
// function 164121
Value w19457(const Call& c) { (void)c;     Value v_111694 = c[0]; 
return Value((num(v_111694) * 255.0));
}
// function 164161
Value w19461(const Call& c) { (void)c;   const double k_111717 = num(c.fn->held_()[0]);  Value v_111729 = c[0]; 
return Value((num(v_111729) * (0.6 + (0.4 * k_111717))));
}
// constructor 164795
Value w19525(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t270683 = null; set(self, NM(1305), t270683, SITE(177761)); t270683; });
(void)({ const Value t270684 = Value(array()); set(self, NM(806), t270684, SITE(177762)); t270684; });
(void)({ const double t270685 = 0.0; set(self, NM(1142), Value(t270685), SITE(177763)); t270685; });
(void)({ const bool t270686 = false; set(self, NM(1286), Value(t270686), SITE(177764)); t270686; });
return self;
}
// pass 165014
Value w19547(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t270876 = false; set(self, NM(639), Value(t270876), SITE(178025)); t270876; });
(void)({ const bool t270877 = true; set(self, NM(3157), Value(t270877), SITE(178026)); t270877; });
return undefined;
}
// step 165018
Value w19548(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t270878 = c[0]; needObject(t270878); Value s2_112092 = get(t270878, NM(103), SITE(178027)); Value v_112093 = get(t270878, NM(296), SITE(178028)); Value dt_112094 = get(t270878, NM(2636), SITE(178029)); Value t270879 = get(t270878, NM(761), SITE(178030)); if (t270879.undef()) t270879 = Value(0.92); Value hold4_112095 = t270879; Value t270880 = get(t270878, NM(774), SITE(178031)); if (t270880.undef()) t270880 = Value(false); Value ask2_112096 = t270880; Value t270881 = get(t270878, NM(1512), SITE(178032)); if (t270881.undef()) t270881 = Value(1.0); Value hand7_112097 = t270881; Value t270882 = get(t270878, NM(673), SITE(178033)); if (t270882.undef()) t270882 = Value(0.0); Value room9_112098 = t270882; Value t270883 = get(t270878, NM(775), SITE(178034)); if (t270883.undef()) t270883 = Value(60.0); Value tank3_112099 = t270883; Value t270884 = get(t270878, NM(1221), SITE(178035)); if (t270884.undef()) t270884 = Value(1.0); Value mode_112100 = t270884; Value t270885 = get(t270878, NM(433), SITE(178036)); if (t270885.undef()) t270885 = Value(false); Value low9_112101 = t270885; Value t270886 = get(t270878, NM(85), SITE(178037)); if (t270886.undef()) t270886 = Value(4.5); Value len3_112102 = t270886; Value t270887 = get(t270878, NM(1477), SITE(178038)); if (t270887.undef()) t270887 = Value(array()); Value things21_112103 = t270887; Value t270888 = get(t270878, NM(505), SITE(178039)); if (t270888.undef()) t270888 = Value(array()); Value folk4_112104 = t270888; 
Value w_112105 = get(self, NM(4), SITE(178040)); Value tap_112106 = ({ const Value t270889 = ask2_112096; !truthy(t270889) ? t270889 : Value(!truthy(get(self, NM(1305), SITE(178041)))); }); Value span7_112107 = ({ const Value t270893 = ({ const Value t270890 = w_112105; ({ const Value t270891[] = {Value((num(s2_112092) - 1600.0)), ({ Value t270892 = add(s2_112092, get(G.FUEL_1487, NM(653), SITE(178042))); add(t270892, get(G.STOP_1480, NM(123), SITE(178043))); })}; invoke(t270890, NM(100), SITE(178044), t270891, uint32_t(2)); }); }); ({ const Value t270894[] = {Value(function(w19549, "", 1, {}, 2))}; invoke(t270893, NM(70), SITE(178045), t270894, uint32_t(1)); }); });
(void)({ const Value t270895 = ask2_112096; set(self, NM(1305), t270895, SITE(178046)); t270895; });
Value ahead3_112108 = ({ const Value t270900 = element(({ const Value t270898 = ({ const Value t270896 = span7_112107; ({ const Value t270897[] = {Value(function(w19550, "", 1, {s2_112092}, 2))}; invoke(t270896, NM(70), SITE(178047), t270897, uint32_t(1)); }); }); ({ const Value t270899[] = {Value(function(w19551, "", 2, {}, 2))}; invoke(t270898, NM(78), SITE(178048), t270899, uint32_t(1)); }); }), 0.0); truthy(t270900) ? t270900 : null; }); Value behind6_112109 = ({ const Value t270906 = ({ const Value t270905 = ({ const Value t270903 = ({ const Value t270901 = span7_112107; ({ const Value t270902[] = {Value(function(w19552, "", 1, {s2_112092}, 2))}; invoke(t270901, NM(70), SITE(178049), t270902, uint32_t(1)); }); }); ({ const Value t270904[] = {Value(function(w19553, "", 2, {}, 2))}; invoke(t270903, NM(78), SITE(178050), t270904, uint32_t(1)); }); }); invoke(t270905, NM(79), SITE(178051), nullptr, uint32_t(0)); }); truthy(t270906) ? t270906 : null; }); Value here3_112110 = ({ const Value t270909 = ({ const Value t270907 = span7_112107; ({ const Value t270908[] = {Value(function(w19554, "", 1, {s2_112092}, 2))}; invoke(t270907, NM(208), SITE(178052), t270908, uint32_t(1)); }); }); truthy(t270909) ? t270909 : null; });
Value back6_112111 = (truthy(({ const Value t270915 = ({ const Value t270912 = ({ const Value t270911 = ({ const Value t270910 = tap_112106; !truthy(t270910) ? t270910 : Value(less(v_112093, Value(0.3), 0)); }); !truthy(t270911) ? t270911 : behind6_112109; }); !truthy(t270912) ? t270912 : Value(((num(s2_112092) - num(get(behind6_112109, NM(103), SITE(178053)))) < 1500.0)); }); !truthy(t270915) ? t270915 : Value(!truthy(({ const Value t270914 = ahead3_112108; !truthy(t270914) ? t270914 : Value(({ double t270913 = (num(get(ahead3_112108, NM(103), SITE(178054))) - num(s2_112092)); (t270913 < (num(s2_112092) - num(get(behind6_112109, NM(103), SITE(178055))))); })); }))); })) ? behind6_112109 : null);
Value i_112112 = ({ const Value t270925 = ({ const Value t270918 = ({ const Value t270917 = here3_112110; truthy(t270917) ? t270917 : ({ const bool t270916 = less(v_112093, Value((-0.3)), 0); !t270916 ? Value(t270916) : behind6_112109; }); }); truthy(t270918) ? t270918 : back6_112111; }); truthy(t270925) ? t270925 : (truthy(({ const Value t270924 = ({ const Value t270922 = ({ const Value t270919 = behind6_112109; !truthy(t270919) ? t270919 : Value(equal(behind6_112109, get(self, NM(1286), SITE(178056)))); }); !truthy(t270922) ? t270922 : ({ const Value t270921 = get(self, NM(639), SITE(178057)); truthy(t270921) ? t270921 : ({ const Value t270920 = low9_112101; !truthy(t270920) ? t270920 : Value(equal(get(behind6_112109, NM(83), SITE(178058)), TX(54))); }); }); }); !truthy(t270924) ? t270924 : Value(({ double t270923 = (num(s2_112092) - num(get(behind6_112109, NM(103), SITE(178059)))); (t270923 < (truthy(ahead3_112108) ? 500.0 : 1500.0)); })); })) ? behind6_112109 : ahead3_112108); });
if (truthy(({ const Value t270926 = i_112112; !truthy(t270926) ? t270926 : Value(!equal(i_112112, get(self, NM(1286), SITE(178060)))); }))) {
{
(void)({ const Value t270927 = i_112112; set(self, NM(1286), t270927, SITE(178061)); t270927; });
(void)({ const Value t270930 = ({ const bool t270929 = less(v_112093, Value((-0.3)), 0); !t270929 ? Value(t270929) : ({ const Value t270928 = get(self, NM(639), SITE(178062)); truthy(t270928) ? t270928 : get(self, NM(3157), SITE(178063)); }); }); set(self, NM(639), t270930, SITE(178064)); t270930; });
(void)({ const bool t270931 = false; set(self, NM(3157), Value(t270931), SITE(178065)); t270931; });
}
}
if (equal(({ Value t270933; t270933 = ({ const Value t270934 = i_112112; if (t270934.none()) goto L270932; get(t270934, NM(83), SITE(178066)); }); L270932: t270933; }), TX(55))) {
(void)(mode_112100 = Value(1.0));
}
if (!equal(i_112112, get(self, NM(81), SITE(178067)))) {
{
(void)({ const Value t270935 = i_112112; set(self, NM(81), t270935, SITE(178068)); t270935; });
(void)({ const Value t270938 = (truthy(({ const Value t270937 = i_112112; !truthy(t270937) ? t270937 : get(w_112105, NM(104), SITE(178071)); })) ? ({ const Value t270936[] = {get(get(w_112105, NM(104), SITE(178069)), NM(80), SITE(178070)), i_112112}; call(G.bayOf_5458, undefined, t270936, uint32_t(2)); }) : Value(0.0)); set(self, NM(1500), t270938, SITE(178072)); t270938; });
}
}
if (!truthy(i_112112)) {
{
(void)({ const bool t270939 = false; set(self, NM(664), Value(t270939), SITE(178073)); t270939; });
(void)({ const Value t270940 = self; ({ const Value t270941[] = {Value(0.0), v_112093, dt_112094, hold4_112095, s2_112092, Value(false)}; invoke(t270940, NM(1300), SITE(178074), t270941, uint32_t(6)); }); });
(void)({ const Value t270942 = self; ({ const Value t270943[] = {s2_112092, v_112093, dt_112094, Value(0.0), len3_112102, Value(array()), TX(54)}; invoke(t270942, NM(3014), SITE(178075), t270943, uint32_t(7)); }); });
(void)({ const bool t270944 = false; set(self, NM(639), Value(t270944), SITE(178076)); t270944; });
return ({ const Value t270945 = made(SHAPE(2695), {TX(305), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(710), t270945, SITE(178077)); t270945; });
}
}
double d_112113 = (num(s2_112092) - num(get(i_112112, NM(103), SITE(178078)))); double a2_112114 = std::fabs(d_112113); double gate3_112115 = (-Jmax(95.0, ({ double t270946 = (num(get(G.STOP_1480, NM(123), SITE(178079))) - 12.0); Jmin(t270946, (26.0 + (num(v_112093) * 2.6))); })));
if (truthy(({ const Value t270947 = tap_112106; !truthy(t270947) ? t270947 : Value(!truthy(get(self, NM(664), SITE(178080)))); }))) {
{
(void)({ const bool t270948 = !truthy(get(self, NM(639), SITE(178081))); set(self, NM(639), Value(t270948), SITE(178082)); t270948; });
if (truthy(({ const Value t270950 = ({ const Value t270949 = get(self, NM(639), SITE(178083)); !truthy(t270949) ? t270949 : Value(less(v_112093, Value(1.0), 1)); }); !truthy(t270950) ? t270950 : Value((d_112113 > gate3_112115)); }))) {
(void)({ const Value t270951 = self; invoke(t270951, NM(699), SITE(178084), nullptr, uint32_t(0)); });
} else {
(void)({ const bool t270952 = false; set(self, NM(3157), Value(t270952), SITE(178085)); t270952; });
}
}
}
if (truthy(({ const Value t270955 = ({ const Value t270954 = ({ const Value t270953 = get(self, NM(639), SITE(178086)); !truthy(t270953) ? t270953 : Value(!truthy(get(self, NM(664), SITE(178087)))); }); !truthy(t270954) ? t270954 : Value(less(v_112093, Value(1.0), 1)); }); !truthy(t270955) ? t270955 : Value((d_112113 > gate3_112115)); }))) {
(void)({ const Value t270956 = self; invoke(t270956, NM(699), SITE(178088), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t270957 = get(self, NM(3157), SITE(178089)); !truthy(t270957) ? t270957 : Value(less(v_112093, Value((-0.3)), 0)); }))) {
{
(void)({ const bool t270958 = true; set(self, NM(639), Value(t270958), SITE(178090)); t270958; });
(void)({ const bool t270959 = false; set(self, NM(3157), Value(t270959), SITE(178091)); t270959; });
}
}
Value wants_112116 = ({ const Value t270960 = get(self, NM(639), SITE(178092)); truthy(t270960) ? t270960 : get(self, NM(3157), SITE(178093)); });
if (less(Value(a2_112114), get(G.STOP_1480, NM(123), SITE(178094)), 1)) {
{
if (truthy(({ const Value t270961 = get(self, NM(664), SITE(178095)); !truthy(t270961) ? t270961 : Value(less(v_112093, Value(0.0), 1)); }))) {
(void)({ const bool t270962 = false; set(self, NM(639), Value(t270962), SITE(178096)); t270962; });
}
(void)({ const bool t270963 = false; set(self, NM(664), Value(t270963), SITE(178097)); t270963; });
}
} else {
if (!truthy(get(self, NM(664), SITE(178098)))) {
{
if (((less(v_112093, Value(0.0), 1) && (d_112113 < gate3_112115)) && !truthy(get(self, NM(1283), SITE(178099))))) {
{
if (truthy(get(self, NM(639), SITE(178100)))) {
(void)({ const bool t270964 = true; set(self, NM(664), Value(t270964), SITE(178101)); t270964; });
}
}
} else {
if (truthy(({ const bool t270965 = (less(v_112093, Value(0.0), 0) && (d_112113 > 95.0)); !t270965 ? Value(t270965) : wants_112116; }))) {
(void)({ const bool t270966 = true; set(self, NM(664), Value(t270966), SITE(178102)); t270966; });
}
}
}
}
}
(void)({ const double t270967 = d_112113; set(self, NM(550), Value(t270967), SITE(178103)); t270967; });
(void)({ const double t270969 = (truthy(({ const Value t270968 = tap_112106; !truthy(t270968) ? t270968 : get(self, NM(664), SITE(178105)); })) ? 4.0 : Jmax(0.0, (num(get(self, NM(2235), SITE(178104))) - num(dt_112094)))); set(self, NM(2235), Value(t270969), SITE(178106)); t270969; });
if (truthy(({ const Value t270971 = ({ const Value t270970 = get(self, NM(664), SITE(178107)); !truthy(t270970) ? t270970 : Value((d_112113 > (num(get(G.STOP_1480, NM(123), SITE(178108))) - 8.0))); }); !truthy(t270971) ? t270971 : Value(less(v_112093, Value(0.0), 1)); }))) {
{
(void)({ const bool t270972 = false; set(self, NM(639), Value(t270972), SITE(178109)); t270972; });
}
}
(void)({ const Value t270973 = self; ({ const Value t270974[] = {Value(d_112113), v_112093, dt_112094, hold4_112095, s2_112092, ({ const Value t270978 = get(self, NM(664), SITE(178110)); truthy(t270978) ? t270978 : ({ const Value t270977 = ({ const Value t270976 = ({ const Value t270975 = get(self, NM(639), SITE(178111)); !truthy(t270975) ? t270975 : Value(!truthy(get(self, NM(1283), SITE(178112)))); }); !truthy(t270976) ? t270976 : Value(less(v_112093, Value(0.0), 1)); }); !truthy(t270977) ? t270977 : Value((d_112113 < gate3_112115)); }); })}; invoke(t270973, NM(1300), SITE(178113), t270974, uint32_t(6)); }); });
(void)({ const Value t270979 = self; ({ const Value t270980[] = {s2_112092, v_112093, dt_112094, Value(d_112113), len3_112102, things21_112103, get(i_112112, NM(83), SITE(178114)), folk4_112104}; invoke(t270979, NM(3014), SITE(178115), t270980, uint32_t(8)); }); });
double near15_112117 = (truthy(({ const Value t270981 = get(self, NM(664), SITE(178117)); truthy(t270981) ? t270981 : Value((a2_112114 < 250.0)); })) ? (Jmax(0.0, (1.0 - (Jmax(0.0, (a2_112114 - 20.0)) / 230.0))) * (truthy(get(self, NM(664), SITE(178116))) ? 1.0 : 0.6)) : 0.0); Value out10_112118 = made(SHAPE(2696), {TX(305), Value(0.0), Value(near15_112117), Value(false), Value((-1.0)), Value(0.0), Value((num(get(i_112112, NM(103), SITE(178118))) - num(s2_112092))), i_112112, get(self, NM(442), SITE(178119)), get(self, NM(1092), SITE(178120))});
(void)({ const Value t270982 = out10_112118; set(self, NM(710), t270982, SITE(178121)); t270982; });
if (equal(mode_112100, Value(0.0))) {
{
Value at19_112128 = ({ const bool t270983 = less(Value(std::fabs(num(v_112093))), get(G.FUEL_1487, NM(780), SITE(178122)), 0); !t270983 ? Value(t270983) : get(self, NM(664), SITE(178123)); });
(void)({ const Value t270984 = (truthy(at19_112128) ? add(get(self, NM(174), SITE(178124)), dt_112094) : Value(0.0)); set(self, NM(174), t270984, SITE(178125)); t270984; });
Value f3_112129 = ({ const Value t270985[] = {w_112105, Value((num(s2_112092) - (num(v_112093) * num(dt_112094)))), s2_112092, dt_112094, made(SHAPE(2697), {({ const Value t270987 = ({ const Value t270986 = at19_112128; !truthy(t270986) ? t270986 : Value(less(get(self, NM(174), SITE(178126)), Value(0.7), 1)); }); !truthy(t270987) ? t270987 : Value(!truthy(get(out10_112118, NM(57), SITE(178127)))); }), room9_112098, tank3_112099})}; call(G.fuelStop_7371, undefined, t270985, uint32_t(5)); });
(void)({ const Value t270992 = (truthy(({ const Value t270991 = get(self, NM(664), SITE(178132)); !truthy(t270991) ? t270991 : Value((d_112113 < (-num(get(G.FUEL_1487, NM(776), SITE(178133)))))); })) ? TX(3023) : (truthy(({ const Value t270990 = ({ const Value t270989 = wants_112116; !truthy(t270989) ? t270989 : Value(!truthy(get(self, NM(664), SITE(178131)))); }); !truthy(t270990) ? t270990 : Value((d_112113 > gate3_112115)); })) ? TX(14396) : (truthy(({ const Value t270988 = get(out10_112118, NM(57), SITE(178129)); !truthy(t270988) ? t270988 : Value(equal(get(f3_112129, NM(777), SITE(178130)), TX(650))); })) ? TX(40) : get(f3_112129, NM(777), SITE(178128))))); set(out10_112118, NM(777), t270992, SITE(178134)); t270992; });
(void)({ const Value t270993 = get(f3_112129, NM(778), SITE(178135)); set(out10_112118, NM(778), t270993, SITE(178136)); t270993; });
(void)({ const bool t270994 = less(get(f3_112129, NM(778), SITE(178137)), Value(0.0), 1); set(out10_112118, NM(4105), Value(t270994), SITE(178138)); t270994; });
if (!equal(get(f3_112129, NM(777), SITE(178139)), TX(305))) {
(void)({ const Value t270995 = get(f3_112129, NM(12), SITE(178140)); set(out10_112118, NM(12), t270995, SITE(178141)); t270995; });
}
(void)({ const Value t270999 = (truthy(({ const bool t270998 = (equal(get(out10_112118, NM(777), SITE(178144)), TX(265)) || equal(get(out10_112118, NM(777), SITE(178145)), TX(63))); t270998 ? Value(t270998) : ({ const Value t270997 = ({ const Value t270996 = get(self, NM(639), SITE(178146)); !truthy(t270996) ? t270996 : Value(!truthy(get(self, NM(664), SITE(178147)))); }); !truthy(t270997) ? t270997 : Value((d_112113 < (-num(get(G.STOP_1480, NM(123), SITE(178148)))))); }); })) ? Value(Jmax(0.0, ((-num(get(G.STOP_1480, NM(123), SITE(178142)))) - d_112113))) : get(f3_112129, NM(12), SITE(178143))); set(out10_112118, NM(3953), t270999, SITE(178149)); t270999; });
(void)({ const Value t271000 = get(f3_112129, NM(781), SITE(178150)); set(out10_112118, NM(781), t271000, SITE(178151)); t271000; });
if (truthy(get(f3_112129, NM(779), SITE(178152)))) {
(void)({ const Value t271001 = get(f3_112129, NM(779), SITE(178153)); set(out10_112118, NM(779), t271001, SITE(178154)); t271001; });
}
return out10_112118;
}
}
if (truthy(({ const Value t271002 = get(self, NM(664), SITE(178155)); !truthy(t271002) ? t271002 : Value(equal(get(i_112112, NM(83), SITE(178156)), TX(55))); }))) {
{
(void)({ const double t271003 = 0.0; set(out10_112118, NM(1098), Value(t271003), SITE(178157)); t271003; });
{ double q2_112130 = 1.0;
for (; ({ double t271005 = q2_112130; less(Value(t271005), get(G.STOP_1480, NM(1089), SITE(178158)), 0); }); (q2_112130 = (q2_112130 + 1.0))) {
if (({ double t271008 = std::fabs((num(({ const Value t271006[] = {i_112112, Value(q2_112130)}; call(G.dockAt_1486, undefined, t271006, uint32_t(2)); })) - num(s2_112092))); (t271008 < std::fabs((num(({ const Value t271007[] = {i_112112, get(out10_112118, NM(1098), SITE(178159))}; call(G.dockAt_1486, undefined, t271007, uint32_t(2)); })) - num(s2_112092)))); })) {
(void)({ const double t271009 = q2_112130; set(out10_112118, NM(1098), Value(t271009), SITE(178160)); t271009; });
}
} }
(void)({ const Value t271010 = ((d_112113 < (-num(get(G.STOP_1480, NM(428), SITE(178164))))) ? TX(3023) : (less(Value(d_112113), get(G.STOP_1480, NM(428), SITE(178163)), 1) ? TX(5029) : ((((std::fabs(num(v_112093)) < 0.3) && less(Value(std::fabs(d_112113)), get(G.REST6_5459, NM(450), SITE(178161)), 2)) && less(get(self, NM(442), SITE(178162)), Value(7.0), 1)) ? TX(55) : TX(40)))); set(out10_112118, NM(777), t271010, SITE(178165)); t271010; });
(void)({ const double t271011 = ((d_112113 < (-num(get(G.REST6_5459, NM(450), SITE(178169))))) ? ((-num(get(G.REST6_5459, NM(450), SITE(178166)))) - d_112113) : (less(Value(d_112113), get(G.REST6_5459, NM(450), SITE(178168)), 1) ? (num(get(G.REST6_5459, NM(450), SITE(178167))) - d_112113) : 0.0)); set(out10_112118, NM(3953), Value(t271011), SITE(178170)); t271011; });
return out10_112118;
}
}
if (truthy(get(self, NM(664), SITE(178171)))) {
{
Value on__112131 = get(self, NM(642), SITE(178172));
double n3_112132 = (-1.0); double best2_112133 = 1000000000.0;
{ double q2_112136 = 0.0;
for (; ({ double t271013 = q2_112136; less(Value(t271013), get(G.STOP_1480, NM(1089), SITE(178173)), 0); }); (q2_112136 = (q2_112136 + 1.0))) {
{
double e_112137 = (num(add(({ const Value t271014[] = {i_112112, Value(q2_112136)}; call(G.dockAt_1486, undefined, t271014, uint32_t(2)); }), on__112131)) - num(s2_112092));
if (((e_112137 > (-num(get(G.STOP_1480, NM(450), SITE(178174))))) && (e_112137 < best2_112133))) {
{
(void)(best2_112133 = e_112137);
(void)(n3_112132 = q2_112136);
}
}
}
} }
if ((n3_112132 < 0.0)) {
{
(void)(n3_112132 = (num(get(G.STOP_1480, NM(1089), SITE(178175))) - 1.0));
(void)(best2_112133 = (num(add(({ const Value t271015[] = {i_112112, Value(n3_112132)}; call(G.dockAt_1486, undefined, t271015, uint32_t(2)); }), on__112131)) - num(s2_112092)));
}
}
(void)({ const double t271016 = n3_112132; set(out10_112118, NM(1098), Value(t271016), SITE(178176)); t271016; });
(void)({ const double t271017 = best2_112133; set(out10_112118, NM(3953), Value(t271017), SITE(178177)); t271017; });
bool still13_112134 = (std::fabs(num(v_112093)) < 0.15); bool on14_112135 = ((still13_112134 && ({ double t271018 = std::fabs(best2_112133); less(Value(t271018), get(G.STOP_1480, NM(450), SITE(178178)), 2); })) && ((std::fabs(({ Value t271019 = get(self, NM(442), SITE(178179)); (num(t271019) - num(get(G.YARD_2000, NM(1502), SITE(178180)))); })) < 0.7) || (std::fabs(({ Value t271020 = get(self, NM(442), SITE(178181)); (num(t271020) - num(get(G.YARD_2000, NM(365), SITE(178182)))); })) < 0.7)));
(void)({ const Value t271021 = ((d_112113 < (-num(get(G.STOP_1480, NM(428), SITE(178184))))) ? TX(3023) : (less(Value(d_112113), get(G.STOP_1480, NM(428), SITE(178183)), 1) ? TX(5029) : TX(40))); set(out10_112118, NM(777), t271021, SITE(178185)); t271021; });
if (on14_112135) {
{
(void)({ const Value t271022 = (less(hand7_112097, Value(0.5), 1) ? (less(room9_112098, Value(0.05), 0) ? TX(1104) : TX(530)) : TX(1103)); set(out10_112118, NM(777), t271022, SITE(178186)); t271022; });
(void)({ const Value t271023 = (less(hand7_112097, Value(0.5), 1) ? add(get(self, NM(174), SITE(178187)), dt_112094) : Value(0.0)); set(self, NM(174), t271023, SITE(178188)); t271023; });
if ((equal(get(out10_112118, NM(777), SITE(178189)), TX(530)) && ({ Value t271024 = get(self, NM(174), SITE(178190)); less(t271024, get(G.STOP_1480, NM(1139), SITE(178191)), 1); }))) {
{
(void)({ const double t271025 = Jmin(num(room9_112098), (num(get(G.FUEL_1487, NM(1154), SITE(178192))) * num(dt_112094))); set(out10_112118, NM(778), Value(t271025), SITE(178193)); t271025; });
(void)({ const bool t271026 = true; set(out10_112118, NM(4105), Value(t271026), SITE(178194)); t271026; });
(void)({ const double t271028 = ({ Value t271027 = get(out10_112118, NM(778), SITE(178195)); (num(t271027) * num(get(i_112112, NM(743), SITE(178196)))); }); set(out10_112118, NM(781), Value(t271028), SITE(178197)); t271028; });
}
}
}
} else {
(void)({ const double t271029 = 0.0; set(self, NM(174), Value(t271029), SITE(178198)); t271029; });
}
return out10_112118;
}
}
(void)({ const double t271030 = 0.0; set(self, NM(174), Value(t271030), SITE(178199)); t271030; });
double to2_112119 = ((-num(get(G.STOP_1480, NM(123), SITE(178200)))) - d_112113);
if (((d_112113 > gate3_112115) && (d_112113 < 1500.0))) {
{
(void)({ const Value t271032 = (truthy(({ const bool t271031 = (d_112113 > 0.0); t271031 ? Value(t271031) : wants_112116; })) ? TX(14396) : TX(305)); set(out10_112118, NM(777), t271032, SITE(178201)); t271032; });
(void)({ const double t271033 = (d_112113 - gate3_112115); set(out10_112118, NM(3953), Value(t271033), SITE(178202)); t271033; });
if ((((d_112113 > 0.0) && (!truthy(low9_112101) || equal(get(i_112112, NM(83), SITE(178203)), TX(55)))) && !truthy(wants_112116))) {
(void)({ const Value t271034 = TX(305); set(out10_112118, NM(777), t271034, SITE(178204)); t271034; });
}
}
} else {
if (less(Value(to2_112119), (equal(get(i_112112, NM(83), SITE(178207)), TX(55)) ? get(G.REST6_5459, NM(653), SITE(178205)) : get(G.FUEL_1487, NM(653), SITE(178206))), 0)) {
{
(void)({ const Value t271035 = (less(Value(to2_112119), get(G.FUEL_1487, NM(137), SITE(178208)), 0) ? TX(265) : TX(63)); set(out10_112118, NM(777), t271035, SITE(178209)); t271035; });
(void)({ const double t271036 = Jmax(0.0, to2_112119); set(out10_112118, NM(3953), Value(t271036), SITE(178210)); t271036; });
}
}
}
return out10_112118;
}
// walls 165164
Value w19558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_112158 = c[0]; Value mid6_112159 = c[1]; Value t271085 = c[2]; if (t271085.undef()) t271085 = Value(0.0); Value e_112160 = t271085; 
return ({ const Value t271090 = ({ const Value t271086[] = {kind3_112158, mid6_112159, ({ Value t271088; t271088 = ({ const Value t271089 = get(get(self, NM(4), SITE(178264)), NM(104), SITE(178265)); if (t271089.none()) goto L271087; get(t271089, NM(80), SITE(178266)); }); L271087: t271088; })}; call(G.solidAt_2030, undefined, t271086, uint32_t(3)); }); ({ const Value t271091[] = {Value(function(w19559, "", 1, {e_112160}, 2))}; invoke(t271090, NM(16), SITE(178267), t271091, uint32_t(1)); }); });
}
// one11 165702
Value f19594(Value k_112365, Value kind3_112366, Value coat3_112367, Value q2_112368, Value P15_112362, Value dt_112360, Value out10_112363) { Globals& G = *now_; 
Value p_112369 = ({ const Value t271786 = P15_112362; ({ const Value t271787[] = {k_112365}; invoke(t271786, NM(75), SITE(178926), t271787, uint32_t(1)); }); });
if (!truthy(p_112369)) {
{
if (((!less(get(q2_112368, NM(1175), SITE(178927)), Value(0.35), 1) && !less(get(q2_112368, NM(4184), SITE(178928)), Value(0.02), 1)) && !truthy(get(q2_112368, NM(1318), SITE(178929))))) {
return undefined;
}
Value A3_112370 = ({ const Value t271788 = element(G.ART2_708, kind3_112366); truthy(t271788) ? t271788 : element(G.ART2_708, 21.0); }); double m3_112371 = (num(({ Value t271789 = get(A3_112370, NM(166), SITE(178930)); add(t271789, get(A3_112370, NM(394), SITE(178931))); })) / 2.0);
(void)({ const Value t271790 = P15_112362; ({ const Value t271791[] = {k_112365, (p_112369 = ({ const Value t271792[] = {made(SHAPE(2703), {lengthOf(A3_112370, SITE(178932)), ({ const Value t271793 = get(A3_112370, NM(42), SITE(178933)); truthy(t271793) ? t271793 : Value(1.4); }), Value(Jmin(2.4, (1.3 + (num(lengthOf(A3_112370, SITE(178934))) * 0.1)))), Value((num(get(({ const Value t271794 = get(A3_112370, NM(236), SITE(178935)); ({ const Value t271795[] = {Value((-1.0))}; invoke(t271794, NM(81), SITE(178936), t271795, uint32_t(1)); }); }), NM(7), SITE(178937))) - m3_112371)), Value((num(get(element(get(A3_112370, NM(236), SITE(178938)), 0.0), NM(7), SITE(178939))) - m3_112371)), (truthy(({ const Value t271796 = listed({Value(12.0), Value(13.0), Value(14.0), Value(20.0)}); ({ const Value t271797[] = {kind3_112366}; invoke(t271796, NM(443), SITE(178940), t271797, uint32_t(1)); }); })) ? TX(772) : TX(2743)), coat3_112367})}; construct(G.Plume_5492, t271792, uint32_t(1)); }))}; invoke(t271790, NM(76), SITE(178941), t271791, uint32_t(2)); }); });
}
}
(void)({ const Value t271798 = p_112369; ({ const Value t271799[] = {dt_112360, q2_112368}; invoke(t271798, NM(681), SITE(178942), t271799, uint32_t(2)); }); });
if (truthy(get(p_112369, NM(1132), SITE(178943)))) {
(void)({ const Value t271800 = out10_112363; ({ const Value t271801[] = {p_112369}; invoke(t271800, NM(2), SITE(178944), t271801, uint32_t(1)); }); });
}
return undefined;
}
// function 166762
Value w19682(const Call& c) { (void)c;   const Value w_112746 = c.fn->held_()[0];  Value d_112747 = c[0]; 
return ({ const Value t273312 = w_112746; ({ const Value t273313[] = {d_112747}; invoke(t273312, NM(1331), SITE(180465), t273313, uint32_t(1)); }); });
}
// see 166849
Value w19691(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on14_112764 = c[0]; 
(void)({ const bool t273373 = false; set(self, NM(1764), Value(t273373), SITE(180552)); t273373; });
if (truthy(on14_112764)) {
(void)({ const Value t273374 = TX(2); set(self, NM(2591), t273374, SITE(180553)); t273374; });
}
(void)({ const Value t273375 = self; ({ const Value t273376[] = {TX(3925), Value((truthy(on14_112764) ? 1.0 : 0.0))}; invoke(t273375, NM(716), SITE(180554), t273376, uint32_t(2)); }); });
if (!truthy(on14_112764)) {
(void)({ Value t273378; t273378 = ({ const Value t273379 = get(self, NM(1595), SITE(180555)); if (t273379.none()) goto L273377; ({ const Value t273380[] = {Value(0.0)}; invoke(t273379, NM(723), SITE(180556), t273380, uint32_t(1)); }); }); L273377: t273378; });
}
return undefined;
}
// constructor 169981
Value w19979(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_114091 = c[0]; 
Value seed2_114092 = ({ const Value t277626 = ({ const Value t277625 = get(o_114091, NM(492), SITE(185027)); !t277625.none() ? t277625 : Value(1.0); }); set(self, NM(492), t277626, SITE(185028)); t277626; });
Box* n3_114093 = box(Value(0.0));
(void)({ const Value t277627 = Value(function(w19980, "", 0, {seed2_114092, Value(reinterpret_cast<uint64_t>(n3_114093), 0)}, 2)); set(self, NM(61), t277627, SITE(185029)); t277627; });
(void)({ const double t277630 = double(i32(num(({ const Value t277628[] = {({ const Value t277629 = get(o_114091, NM(702), SITE(185030)); !t277629.none() ? t277629 : Value(1.0); }), Value(0.0), Value(4.0)}; call(G.clamp4_264, undefined, t277628, uint32_t(3)); }))) | i32(0.0)); set(self, NM(702), Value(t277630), SITE(185031)); t277630; });
(void)({ const Value t277633 = ({ const Value t277632 = get(o_114091, NM(3877), SITE(185032)); !t277632.none() ? t277632 : ({ Value t277631 = G.DAMAGE2_5633; element(t277631, get(self, NM(702), SITE(185033))); }); }); set(self, NM(3877), t277633, SITE(185034)); t277633; });
Value X_114094 = ({ const Value t277635 = ({ const Value t277634[] = {get(o_114091, NM(1830), SITE(185035)), get(o_114091, NM(500), SITE(185036)), made(SHAPE(2780), {get(o_114091, NM(2019), SITE(185037))})}; construct(G.Track2_5605, t277634, uint32_t(3)); }); set(self, NM(1556), t277635, SITE(185038)); t277635; });
(void)({ const Value t277636 = get(o_114091, NM(1830), SITE(185039)); set(self, NM(1830), t277636, SITE(185040)); t277636; });
Value L5_114095 = ({ const Value t277638 = ({ const Value t277637 = get(o_114091, NM(2596), SITE(185041)); truthy(t277637) ? t277637 : null; }); set(self, NM(2596), t277638, SITE(185042)); t277638; }); bool fed_114096 = (!!truthy(L5_114095) && !truthy(get(L5_114095, NM(2414), SITE(185043))));
Value q2_114097 = f5439(get(get(o_114091, NM(1137), SITE(185044)), NM(495), SITE(185045))); Value kg_114098 = ({ const Value t277643 = ({ const Value t277642 = get(get(o_114091, NM(1137), SITE(185046)), NM(2010), SITE(185047)); truthy(t277642) ? t277642 : ({ Value t277640; t277640 = ({ const Value t277641 = q2_114097; if (t277641.none()) goto L277639; get(t277641, NM(2010), SITE(185048)); }); L277639: t277640; }); }); truthy(t277643) ? t277643 : Value(1400.0); }); double count_114099 = double(i32(num(({ const Value t277644[] = {({ const Value t277645 = get(o_114091, NM(2165), SITE(185049)); !t277645.none() ? t277645 : Value(3.0); }), Value((truthy(L5_114095) ? 0.0 : 1.0)), Value(5.0)}; call(G.clamp4_264, undefined, t277644, uint32_t(3)); }))) | i32(0.0));
(void)({ const Value t277650 = ({ const Value t277649 = get(o_114091, NM(2588), SITE(185050)); truthy(t277649) ? t277649 : ({ Value t277646 = made(SHAPE(2781), {get(get(o_114091, NM(1137), SITE(185051)), NM(495), SITE(185052)), kg_114098, get(get(o_114091, NM(1137), SITE(185053)), NM(449), SITE(185054)), get(get(o_114091, NM(1137), SITE(185055)), NM(502), SITE(185056))}); Value t277647 = get(o_114091, NM(1508), SITE(185057)); Value t277648 = get(self, NM(702), SITE(185058)); f5442(t277646, X_114094, t277647, count_114099, t277648, get(self, NM(61), SITE(185059))); }); }); set(self, NM(2588), t277650, SITE(185060)); t277650; });
(void)({ const Value t277653 = (truthy(L5_114095) ? ({ const Value t277651 = get(o_114091, NM(200), SITE(185061)); ({ const Value t277652[] = {Value(function(w19981, "", 1, {X_114094}, 2))}; invoke(t277651, NM(16), SITE(185062), t277652, uint32_t(1)); }); }) : Value(array())); set(self, NM(200), t277653, SITE(185063)); t277653; });
(void)({ const Value t277656 = (fed_114096 ? ({ const Value t277654 = get(self, NM(2588), SITE(185064)); ({ const Value t277655[] = {Value(function(w19982, "", 1, {X_114094}, 2))}; invoke(t277654, NM(16), SITE(185065), t277655, uint32_t(1)); }); }) : Value(array())); set(self, NM(3911), t277656, SITE(185066)); t277656; });
(void)({ const Value t277660 = (fed_114096 ? ({ const Value t277657 = get(self, NM(3911), SITE(185067)); invoke(t277657, NM(74), SITE(185068), nullptr, uint32_t(0)); }) : ({ const Value t277658 = get(self, NM(2588), SITE(185069)); ({ const Value t277659[] = {Value(function(w19983, "", 1, {X_114094, self}, 2))}; invoke(t277658, NM(16), SITE(185070), t277659, uint32_t(1)); }); })); set(self, NM(2165), t277660, SITE(185071)); t277660; });
if (truthy(({ const Value t277661 = L5_114095; !truthy(t277661) ? t277661 : Value(!fed_114096); }))) {
(void)({ const Value t277662 = get(self, NM(2165), SITE(185072)); ({ const Value t277663[] = {Value(function(w19984, "", 2, {}, 2))}; invoke(t277662, NM(21), SITE(185073), t277663, uint32_t(1)); }); });
}
Value of4_114100 = add(({ Value t277664 = lengthOf(get(self, NM(2165), SITE(185074)), SITE(185075)); add(t277664, lengthOf(get(self, NM(200), SITE(185076)), SITE(185077))); }), Value(1.0));
Value me_114101 = ({ const Value t277679 = made(SHAPE(2782), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), ({ const Value t277668 = ({ Value t277666; t277666 = ({ const Value t277667 = q2_114097; if (t277667.none()) goto L277665; get(t277667, NM(85), SITE(185078)); }); L277665: t277666; }); truthy(t277668) ? t277668 : Value(4.5); }), ({ const Value t277672 = ({ Value t277670; t277670 = ({ const Value t277671 = q2_114097; if (t277671.none()) goto L277669; get(t277671, NM(62), SITE(185079)); }); L277669: t277670; }); truthy(t277672) ? t277672 : Value(1.84); }), kg_114098, Value(100.0), Value(true), Value(true), G.NONE10_5642, null, TX(2624), ({ const Value t277677 = ({ const Value t277676 = get(get(o_114091, NM(1137), SITE(185080)), NM(91), SITE(185081)); truthy(t277676) ? t277676 : ({ Value t277674; t277674 = ({ const Value t277675 = q2_114097; if (t277675.none()) goto L277673; get(t277675, NM(91), SITE(185082)); }); L277673: t277674; }); }); truthy(t277677) ? t277677 : TX(2); }), get(get(o_114091, NM(1137), SITE(185083)), NM(495), SITE(185084)), ({ const Value t277678[] = {get(get(o_114091, NM(1137), SITE(185085)), NM(495), SITE(185086))}; call(G.softOf_5263, undefined, t277678, uint32_t(1)); }), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1062), t277679, SITE(185087)); t277679; });
(void)({ const Value t277682 = (truthy(L5_114095) ? ({ Arr* t277680 = array(3); t277680->push(me_114101); spread(t277680, get(self, NM(200), SITE(185088))); spread(t277680, get(self, NM(2165), SITE(185089))); Value{t277680}; }) : ({ Arr* t277681 = array(2); t277681->push(me_114101); spread(t277681, get(self, NM(2165), SITE(185090))); Value{t277681}; })); set(self, NM(3900), t277682, SITE(185091)); t277682; });
if (truthy(L5_114095)) {
(void)({ const Value t277683 = get(L5_114095, NM(1283), SITE(185092)); set(me_114101, NM(1283), t277683, SITE(185093)); t277683; });
}
for (Walk t277684(get(self, NM(3900), SITE(185094))); t277684.next();) { Value b_114113 = t277684.now();
(void)({ const Value t277686 = ({ Value t277685 = G.DEAREST_5632; element(t277685, get(self, NM(702), SITE(185095))); }); set(b_114113, NM(3), t277686, SITE(185096)); t277686; });
}
if (truthy(q2_114097)) {
(void)({ const Value t277687 = f5440(q2_114097, X_114094, Value(0.87), Value(0.7), kg_114098, get(X_114094, NM(2019), SITE(185097)), undefined); set(me_114101, NM(142), t277687, SITE(185098)); t277687; });
} else {
(void)({ const Value t277691 = ({ const Value t277689 = ({ const Value t277688[] = {add(get(X_114094, NM(126), SITE(185099)), Value(2.0))}; construct(global(NM(205), SITE(185100)), t277688, uint32_t(1)); }); ({ const Value t277690[] = {Value(999.0)}; invoke(t277689, NM(204), SITE(185101), t277690, uint32_t(1)); }); }); set(me_114101, NM(142), t277691, SITE(185102)); t277691; });
}
double slot_114102 = double(i32(num(({ const Value t277692[] = {({ const Value t277693 = get(o_114091, NM(1747), SITE(185103)); !t277693.none() ? t277693 : Value(2.0); }), Value(0.0), Value((num(of4_114100) - 1.0))}; call(G.clamp4_264, undefined, t277692, uint32_t(3)); }))) | i32(0.0)); double longest2_114103 = num(({ const Value t277694 = global(NM(14), SITE(185104)); ({ Arr* t277695 = array(1); spread(t277695, ({ const Value t277696 = get(self, NM(3900), SITE(185105)); ({ const Value t277697[] = {Value(function(w19985, "", 1, {}, 2))}; invoke(t277696, NM(16), SITE(185106), t277697, uint32_t(1)); }); })); const Value t277695r = invoke(t277694, NM(130), SITE(185107), t277695->a, uint32_t(t277695->n)); keep(t277695); t277695r; }); }));
double p_114104 = 0.0;
Value taken_114105 = (truthy(L5_114095) ? ({ const Value t277698 = get(o_114091, NM(200), SITE(185108)); ({ const Value t277699[] = {Value(function(w19986, "", 1, {}, 2))}; invoke(t277698, NM(16), SITE(185109), t277699, uint32_t(1)); }); }) : null);
for (Walk t277700(get(self, NM(2165), SITE(185110))); t277700.next();) { Value b_114116 = t277700.now();
{
while (truthy(({ const bool t277705 = (p_114104 == slot_114102); t277705 ? Value(t277705) : ({ Value t277702; t277702 = ({ const Value t277703 = taken_114105; if (t277703.none()) goto L277701; ({ const Value t277704[] = {Value(p_114104)}; invoke(t277703, NM(443), SITE(185111), t277704, uint32_t(1)); }); }); L277701: t277702; }); }))) {
(p_114104 = (p_114104 + 1.0));
}
(void)({ const Value t277706 = self; ({ const Value t277707[] = {b_114116, Value(({ const double t277708 = p_114104; p_114104 = (t277708 + 1.0); t277708; })), Value(longest2_114103)}; invoke(t277706, NM(875), SITE(185112), t277707, uint32_t(3)); }); });
}
}
(void)({ const Value t277709 = get(self, NM(200), SITE(185113)); ({ const Value t277710[] = {Value(function(w19987, "", 2, {taken_114105, Value(longest2_114103), self}, 2))}; invoke(t277709, NM(21), SITE(185114), t277710, uint32_t(1)); }); });
(void)({ const Value t277711 = self; ({ const Value t277712[] = {me_114101, Value(slot_114102), Value(longest2_114103)}; invoke(t277711, NM(875), SITE(185115), t277712, uint32_t(3)); }); });
(void)({ const Value t277713 = made(SHAPE(2541), {get(me_114101, NM(103), SITE(185116)), get(me_114101, NM(8), SITE(185117))}); set(self, NM(1136), t277713, SITE(185118)); t277713; });
(void)({ const Value t277714 = get(me_114101, NM(8), SITE(185119)); set(self, NM(1164), t277714, SITE(185120)); t277714; });
(void)({ const Value t277716 = ({ const Value t277715[] = {X_114094, get(self, NM(702), SITE(185121)), seed2_114092, made(SHAPE(2783), {get(o_114091, NM(87), SITE(185122)), get(o_114091, NM(65), SITE(185123)), get(o_114091, NM(1117), SITE(185124))})}; construct((fed_114096 ? G.FedOthers_5630 : G.Others2_5617), t277715, uint32_t(4)); }); set(self, NM(1186), t277716, SITE(185125)); t277716; });
(void)({ const Value t277719 = ({ const Value t277717[] = {Value((std::ceil(({ Value t277718 = get(X_114094, NM(85), SITE(185126)); (num(t277718) / G.MARK3_5635); })) + 1.0))}; construct(global(NM(213), SITE(185127)), t277717, uint32_t(1)); }); set(self, NM(1579), t277719, SITE(185128)); t277719; });
(void)({ const double t277720 = 0.0; set(self, NM(986), Value(t277720), SITE(185129)); t277720; });
(void)({ const double t277727 = ({ Value t277726 = ({ const Value t277724 = ({ Value t277722; t277722 = ({ const Value t277723 = q2_114097; if (t277723.none()) goto L277721; get(t277723, NM(13), SITE(185130)); }); L277721: t277722; }); truthy(t277724) ? t277724 : Value(60.0); }); (num(t277726) * Jcbrt(num(({ const Value t277725 = get(get(o_114091, NM(1137), SITE(185131)), NM(449), SITE(185132)); truthy(t277725) ? t277725 : Value(1.0); })))); }); set(self, NM(2070), Value(t277727), SITE(185133)); t277727; });
(void)({ const double t277728 = 1.0; set(self, NM(2347), Value(t277728), SITE(185134)); t277728; });
(void)({ const double t277729 = 0.0; set(self, NM(1592), Value(t277729), SITE(185135)); t277729; });
(void)({ const double t277730 = G.START4_5639; set(self, NM(735), Value(t277730), SITE(185136)); t277730; });
(void)({ const Value t277731 = Value(array()); set(self, NM(292), t277731, SITE(185137)); t277731; });
(void)({ const double t277732 = 0.0; set(self, NM(126), Value(t277732), SITE(185138)); t277732; });
(void)({ const bool t277733 = false; set(self, NM(1127), Value(t277733), SITE(185139)); t277733; });
(void)({ const double t277734 = 0.0; set(self, NM(780), Value(t277734), SITE(185140)); t277734; });
(void)({ const double t277735 = 0.0; set(self, NM(2211), Value(t277735), SITE(185141)); t277735; });
(void)({ const double t277737 = (0.5 + (2.1 * num(({ const Value t277736 = self; invoke(t277736, NM(61), SITE(185142), nullptr, uint32_t(0)); })))); set(self, NM(761), Value(t277737), SITE(185143)); t277737; });
(void)({ const Value t277738 = made(SHAPE(2784), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), G.NONE10_5642}); set(self, NM(1070), t277738, SITE(185144)); t277738; });
(void)({ const Value t277739 = null; set(self, NM(440), t277739, SITE(185145)); t277739; });
(void)({ const double t277740 = 0.0; set(self, NM(4290), Value(t277740), SITE(185146)); t277740; });
(void)({ const Value t277742 = ({ const Value t277741 = get(self, NM(3900), SITE(185147)); invoke(t277741, NM(74), SITE(185148), nullptr, uint32_t(0)); }); set(self, NM(3729), t277742, SITE(185149)); t277742; });
(void)({ const bool t277743 = false; set(self, NM(446), Value(t277743), SITE(185150)); t277743; });
(void)({ const double t277744 = 0.0; set(self, NM(3184), Value(t277744), SITE(185151)); t277744; });
(void)({ const Value t277758 = (fed_114096 ? ({ const Value t277745 = get(self, NM(2588), SITE(185152)); ({ const Value t277746[] = {Value(function(w19988, "", 1, {}, 2))}; invoke(t277745, NM(16), SITE(185153), t277746, uint32_t(1)); }); }) : ({ Value t277755 = ({ const Value t277747 = get(self, NM(2588), SITE(185154)); ({ const Value t277748[] = {Value(function(w19989, "", 1, {}, 2))}; invoke(t277747, NM(16), SITE(185155), t277748, uint32_t(1)); }); }); Value t277756 = ({ const Value t277752 = ({ const Value t277751 = get(get(o_114091, NM(1137), SITE(185156)), NM(1223), SITE(185157)); truthy(t277751) ? t277751 : ({ const Value t277749[] = {({ const Value t277750[] = {get(get(o_114091, NM(1137), SITE(185158)), NM(495), SITE(185159))}; call(G.bodyOf_127, undefined, t277750, uint32_t(1)); })}; call(G.worn_383, undefined, t277749, uint32_t(1)); }); }); truthy(t277752) ? t277752 : element(G.PLAIN2_376, 13.0); }); Value t277757 = get(self, NM(61), SITE(185160)); f5529(t277755, t277756, t277757, (truthy(L5_114095) ? ({ const Value t277753 = get(o_114091, NM(200), SITE(185161)); ({ const Value t277754[] = {Value(function(w19990, "", 1, {}, 2))}; invoke(t277753, NM(16), SITE(185162), t277754, uint32_t(1)); }); }) : null)); })); set(self, NM(984), t277758, SITE(185163)); t277758; });
(void)({ const Value t277759 = made(SHAPE(2785), {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(148), t277759, SITE(185164)); t277759; });
Value wears2_114106 = Value(function(w19991, "wears2", 1, {self}, 2)); Value row9_114107 = Value(function(w19992, "row9", 1, {wears2_114106, self}, 2));
(void)({ const Value t277762 = made(SHAPE(2786), {TX(2396), Value(false), Value(0.0), Value(0.0), Value((slot_114102 + 1.0)), of4_114100, get(X_114094, NM(85), SITE(185165)), null, null, Value(100.0), Value(false), Value(0.0), made(SHAPE(2787), {Value(0.0), Value(1.0), Value(999.0), Value(1.0), Value(0.0), Value(false)}), G.NONE10_5642, ({ const Value t277760 = get(self, NM(3900), SITE(185166)); ({ const Value t277761[] = {row9_114107}; invoke(t277760, NM(16), SITE(185167), t277761, uint32_t(1)); }); }), get(get(self, NM(1186), SITE(185168)), NM(117), SITE(185169)), null}); set(self, NM(219), t277762, SITE(185170)); t277762; });
(void)({ const Value t277763 = made(SHAPE(2788), {G.NONE10_5642, Value(0.0), Value(0.0)}); set(self, NM(60), t277763, SITE(185171)); t277763; });
(void)({ const Value t277764 = made(SHAPE(2788), {G.NONE10_5642, Value(0.0), Value(0.0)}); set(self, NM(129), t277764, SITE(185172)); t277764; });
(void)({ const Value t277765 = Value(function(w19993, "", 5, {self}, 2)); set(self, NM(4292), t277765, SITE(185173)); t277765; });
(void)({ const Value t277766 = self; invoke(t277766, NM(1694), SITE(185174), nullptr, uint32_t(0)); });
return self;
}
// function 170012
Value w19987(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value taken_114105 = c.fn->held_()[0]; const double longest2_114103 = num(c.fn->held_()[1]);  Value b_114117 = c[0]; Value k_114118 = c[1]; 
return ({ const Value t277772 = self; ({ const Value t277773[] = {b_114117, element(taken_114105, k_114118), Value(longest2_114103)}; invoke(t277772, NM(875), SITE(185180), t277773, uint32_t(3)); }); });
}
// again 170053
Value w19995(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_114135 = get(self, NM(219), SITE(185236));
if ((!equal(get(W9_114135, NM(1912), SITE(185237)), TX(2396)) && !equal(get(W9_114135, NM(1912), SITE(185238)), TX(644)))) {
return undefined;
}
if (truthy(get(self, NM(2596), SITE(185239)))) {
return ({ const Value t277798 = get(self, NM(2596), SITE(185240)); invoke(t277798, NM(4293), SITE(185241), nullptr, uint32_t(0)); });
}
(void)({ const Value t277799 = TX(2396); set(W9_114135, NM(1912), t277799, SITE(185242)); t277799; });
(void)({ const double t277800 = 0.0; set(W9_114135, NM(197), Value(t277800), SITE(185243)); t277800; });
(void)({ const bool t277801 = false; set(W9_114135, NM(2252), Value(t277801), SITE(185244)); t277801; });
(void)({ const double t277803 = ({ const double t277802 = 0.0; set(self, NM(2211), Value(t277802), SITE(185245)); t277802; }); set(self, NM(780), Value(t277803), SITE(185246)); t277803; });
return undefined;
}
// tunedNow 170466
Value w20021(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t278271 = global(NM(50), SITE(185834)); ({ const Value t278272[] = {({ const Value t278275 = ({ const Value t278273 = global(NM(50), SITE(185835)); ({ const Value t278274[] = {G.RETUNED_5650}; invoke(t278273, NM(71), SITE(185836), t278274, uint32_t(1)); }); }); ({ const Value t278276[] = {Value(function(w20022, "", 1, {}, 2))}; invoke(t278275, NM(16), SITE(185837), t278276, uint32_t(1)); }); })}; invoke(t278271, NM(1380), SITE(185838), t278272, uint32_t(1)); }); });
}
// tease 171715
Value w20239(const Call& c) { (void)c;      
return TX(15735);
}
// ask 171731
Value w20241(const Call& c) { (void)c;     Value x_114486 = c[0]; 
return listed({TX(2), (truthy(get(get(x_114486, NM(116), SITE(186104)), NM(845), SITE(186105))) ? listed({listed({TX(14931), TX(15763), TX(15764)}), listed({TX(9), TX(15765), TX(15766)})}) : listed({listed({TX(9), TX(15767), TX(15768)}), listed({TX(14931), TX(15769), TX(15770)})}))});
}
// none 171737
Value w20245(const Call& c) { (void)c;      
return TX(15780);
}
// function 171892
Value w20309(const Call& c) { (void)c;     Value x_114545 = c[0]; 
return ({ const Value t278478 = ({ Value t278476; t278476 = ({ const Value t278477 = get(x_114545, NM(116), SITE(186225)); if (t278477.none()) goto L278475; get(t278477, NM(2214), SITE(186226)); }); L278475: t278476; }); !truthy(t278478) ? t278478 : Value(less(get(x_114545, NM(126), SITE(186227)), Value(13.0), 1)); });
}
// plain11 172890
Value w20450(const Call& c) { (void)c;     Value car3_114809 = c[0]; Value x_114810 = c[1]; 
return Value(({ Value t278897 = ({ const Value t278895 = get(x_114810, NM(127), SITE(186495)); !t278895.none() ? t278895 : Value(1.0); }); less(t278897, Value((0.35 - ((0.3 * num(({ const Value t278896 = get(car3_114809, NM(2185), SITE(186496)); truthy(t278896) ? t278896 : Value(0.0); }))) / 100.0))), 3); }));
}
// fuelBill 172930
Value w20462(const Call& c) { Globals& G = *now_; (void)c;     Value s2_114830 = c[0]; Value car3_114831 = c[1]; Value km_114832 = c[2]; Value land2_114833 = c[3]; 
return Value(Jround(({ double t278967 = ((num(km_114832) * num(({ const Value t278965[] = {get(car3_114831, NM(495), SITE(186538))}; call(G.thirst2_5854, undefined, t278965, uint32_t(1)); }))) / 100.0); (t278967 * num(({ const Value t278966[] = {s2_114830, land2_114833}; call(G.fuelPrice_5853, undefined, t278966, uint32_t(2)); }))); })));
}
// function 173570
Value w20615(const Call& c) { (void)c;   const Value id_115019 = c.fn->held_()[0];  Value x_115023 = c[0]; 
return Value(({ Value t279402 = get(x_115023, NM(80), SITE(186902)); equal(t279402, Value(num(id_115019))); }));
}
// function 173897
Value w20649(const Call& c) { (void)c;   const Value k_115144 = c.fn->held_()[0];  Value c3_115147 = c[0]; 
return Value(equal(get(c3_115147, NM(152), SITE(187238)), k_115144));
}
// function 175428
Value w20778(const Call& c) { (void)c;   const Value s2_115410 = c.fn->held_()[0]; const Value x_115428 = c.fn->held_()[1];  Value r4_115429 = c[0]; 
return f5867(s2_115410, get(x_115428, NM(152), SITE(188108)), r4_115429);
}
// function 175517
Value w20827(const Call& c) { Globals& G = *now_; (void)c;     Value c3_115536 = c[0]; 
return ({ const Value t281377[] = {c3_115536}; call(G.winterCar_5944, undefined, t281377, uint32_t(1)); });
}
// function 175523
Value w20834(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_115541 = c.fn->held_()[0];  Value k2_115556 = c[0]; 
return Value((equal(get(element(G.GEAR_5821, k2_115556), NM(425), SITE(188902)), TX(3153)) && !truthy(element(get(s2_115541, NM(38), SITE(188903)), k2_115556))));
}
// waiting 175665
Value w20921(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115699 = c[0]; 
return ({ const Value t282070 = G.TALE_5974; ({ const Value t282071[] = {s2_115699}; invoke(t282070, NM(2200), SITE(189362), t282071, uint32_t(1)); }); });
}
// count 175936
Value w20970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r4_115825 = c[0]; Value t_115826 = c[1]; 
if (truthy(({ const bool t282510 = (({ Value t282503 = ({ const Value t282502 = global(NM(218), SITE(189898)); invoke(t282502, NM(219), SITE(189899), nullptr, uint32_t(0)); }); (num(t282503) - num(get(get(get(self, NM(3849), SITE(189900)), NM(846), SITE(189901)), NM(2534), SITE(189902)))); }) < 1200.0); t282510 ? Value(t282510) : ({ const Value t282509 = ({ const Value t282505 = get(r4_115825, NM(695), SITE(189903)); !truthy(t282505) ? t282505 : Value(({ Value t282504 = get(r4_115825, NM(4338), SITE(189904)); equal(t282504, ({ 0.0; undefined; })); })); }); !truthy(t282509) ? t282509 : Value((std::fabs(({ Value t282508 = get(t_115826, NM(2584), SITE(189905)); (num(t282508) - num(({ const Value t282506 = self; ({ const Value t282507[] = {r4_115825}; invoke(t282506, NM(710), SITE(189906), t282507, uint32_t(1)); }); }))); })) > 0.3)); }); }))) {
return undefined;
}
double d_115827 = (({ Value t282512 = get(r4_115825, NM(4338), SITE(189909)); equal(t282512, ({ 0.0; undefined; })); }) ? 0.0 : ({ Value t282511 = get(t_115826, NM(2584), SITE(189907)); (num(t282511) - num(get(r4_115825, NM(4338), SITE(189908)))); }));
if ((d_115827 < 0.0)) {
(void)({ const Value t282513 = r4_115825; const Value t282515 = get(t282513, NM(2247), SITE(189910)); const double t282516 = (num(t282515) - d_115827); set(t282513, NM(2247), Value(t282516), SITE(189911)); t282516; });
} else {
(void)({ const Value t282517 = r4_115825; const Value t282519 = get(t282517, NM(2305), SITE(189912)); const Value t282520 = add(t282519, Value(d_115827)); set(t282517, NM(2305), t282520, SITE(189913)); t282520; });
}
(void)({ const Value t282521 = get(t_115826, NM(2584), SITE(189914)); set(r4_115825, NM(4338), t282521, SITE(189915)); t282521; });
return undefined;
}
// function 177175
Value w21105(const Call& c) { (void)c;     Value c2_116177 = c[0]; 
return ({ const Value t283409 = get(c2_116177, NM(124), SITE(190935)); ({ const Value t283410[] = {({ const Value t283411 = c2_116177; ({ const Value t283412[] = {add(get(get(get(get(c2_116177, NM(876), SITE(190936)), NM(81), SITE(190937)), NM(3419), SITE(190938)), NM(7), SITE(190939)), Value(0.52))}; invoke(t283411, NM(477), SITE(190940), t283412, uint32_t(1)); }); }), get(get(c2_116177, NM(789), SITE(190941)), NM(481), SITE(190942)), Value(function(w21106, "", 1, {c2_116177}, 2))}; invoke(t283409, NM(81), SITE(190943), t283410, uint32_t(3)); }); });
}
// reach7 177335
Value w21164(const Call& c) { Globals& G = *now_; (void)c;     Value m3_116236 = c[0]; Value X_116237 = c[1]; Value Y_116238 = c[2]; Value both2_116239 = c[3]; 
Value d_116240 = ({ const Value t283504 = get(m3_116236, NM(370), SITE(191016)); truthy(t283504) ? t283504 : Value(1.0); }); Value q2_116241 = listed({Value((num(Y_116238) - G.LIE_6040)), ({ const Value t283505[] = {Value(((num(d_116240) * (num(get(m3_116236, NM(7), SITE(191017))) - num(X_116237))) - 0.52)), Value((-0.42)), Value(0.42)}; call(G.clamp45_6036, undefined, t283505, uint32_t(3)); })});
double n3_116242 = num(({ const Value t283506 = global(NM(14), SITE(191018)); ({ Arr* t283507 = array(1); spread(t283507, q2_116241); const Value t283507r = invoke(t283506, NM(1881), SITE(191019), t283507->a, uint32_t(t283507->n)); keep(t283507); t283507r; }); })); double f3_116243 = ((n3_116242 > 0.53) ? (0.53 / n3_116242) : 1.0);
(void)({ const Value t283509 = ({ Obj* t283508 = object(3); copyInto(t283508, get(m3_116236, NM(876), SITE(191020))); t283508->put(NM(329), listed({Value((num(element(q2_116241, 0.0)) * f3_116243)), Value((num(element(q2_116241, 1.0)) * f3_116243))})); copyInto(t283508, (truthy(both2_116239) ? made(SHAPE(1002), {listed({Value((num(element(q2_116241, 0.0)) * f3_116243)), Value(((num(element(q2_116241, 1.0)) * f3_116243) - 0.16))})}) : Value(0.0))); Value{t283508}; }); set(m3_116236, NM(876), t283509, SITE(191021)); t283509; });
return m3_116236;
}
// highFor 177436
Value w21174(const Call& c) { (void)c;     Value G22_116264 = c[0]; Value t283533 = c[1]; if (t283533.undef()) t283533 = get(G22_116264, NM(542), SITE(191030)); Value H7_116265 = t283533; 
return Value(Jmax(0.42, ({ Value t283534 = add(H7_116265, Value(0.27)); (num(t283534) - num(get(G22_116264, NM(796), SITE(191031)))); })));
}
// function 178094
Value w21230(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116436 = c.fn->held_()[0];  Value p_116437 = c[0]; 
return ({ const Value t284068[] = {p_116437, get(c2_116436, NM(174), SITE(191342)), get(c2_116436, NM(103), SITE(191343))}; call(G.stove_6074, undefined, t284068, uint32_t(3)); });
}
// function 178304
Value w21268(const Call& c) { Globals& G = *now_; (void)c;   const Value y_116553 = c.fn->held_()[0]; const Value H7_116555 = c.fn->held_()[1]; const Value i_116552 = c.fn->held_()[2]; const Value G22_116551 = c.fn->held_()[3]; const Value x_116554 = c.fn->held_()[4]; const Value t_116556 = c.fn->held_()[5]; const Value pull2_116557 = c.fn->held_()[6]; const Value d_116559 = c.fn->held_()[7]; const Value s2_116558 = c.fn->held_()[8];  Value p_116560 = c[0]; 
Value h4_116561 = add(add(y_116553, H7_116555), Value(0.3)); const Value t284297 = listOf(({ const Value t284295[] = {({ const Value t284296 = i_116552; !t284296.none() ? t284296 : get(G22_116551, NM(495), SITE(191565)); })}; call(G.engineSize_2425, undefined, t284295, uint32_t(1)); })); Value W9_116562 = element(t284297, 0.0);
(void)({ const Value t284298 = p_116560; ({ const Value t284299[] = {x_116554, Value(G.BEAM2_6062), Value(function(w21269, "", 1, {i_116552, h4_116561, t_116556, pull2_116557, d_116559}, 2))}; invoke(t284298, NM(664), SITE(191566), t284299, uint32_t(3)); }); });
if (equal(i_116552, ({ 0.0; undefined; }))) {
return undefined;
}
for (Walk t284300(listed({Value((-1.0)), Value(1.0)})); t284300.next();) { Value q2_116564 = t284300.now();
(void)({ const Value t284301[] = {p_116560, listed({x_116554, Value((num(h4_116561) - 0.02))}), listed({add(x_116554, Value(((num(q2_116564) * num(W9_116562)) * 0.28))), Value((num(add(y_116553, H7_116555)) - 0.02))})}; call(G.chain2_2432, undefined, t284301, uint32_t(3)); });
}
(void)({ const Value t284302 = p_116560; ({ const Value t284303[] = {x_116554, y_116553, Value(function(w21270, "", 1, {i_116552, s2_116558}, 2)), ({ const Value t284304 = get(s2_116558, NM(2435), SITE(191567)); truthy(t284304) ? t284304 : Value(0.0); })}; invoke(t284302, NM(664), SITE(191568), t284303, uint32_t(4)); }); });
return undefined;
}
// function 178448
Value w21302(const Call& c) { (void)c;     Value q2_116634 = c[0]; Value n3_116635 = c[1]; 
return listed({q2_116634, TX(16922), Value((truthy(double(i32(num(n3_116635)) & i32(1.0))) ? 1.0 : (-2.0))), Value(0.7)});
}
// PLACES 178551
Value w21359(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES7_6129;
}
// function 179977
Value w21520(const Call& c) { Globals& G = *now_; (void)c;     Value c2_117067 = c[0]; 
const Value t285779 = c2_117067; needObject(t285779); Value P15_117068 = get(t285779, NM(876), SITE(192661)); Value w_117069 = ({ const Value t285780[] = {TX(3153), get(P15_117068, NM(715), SITE(192662))}; construct(G.Way2_6032, t285780, uint32_t(2)); }); double x_117070 = (num(get(P15_117068, NM(186), SITE(192663))) - 0.7);
(void)({ const Value t285783 = ({ const Value t285781 = w_117069; ({ const Value t285782[] = {add(get(P15_117068, NM(117), SITE(192664)), Value(0.1)), Value(1.1)}; invoke(t285781, NM(1127), SITE(192665), t285782, uint32_t(2)); }); }); ({ const Value t285784[] = {Value(1.0)}; invoke(t285783, NM(169), SITE(192666), t285784, uint32_t(1)); }); });
Value t0_117071 = get(w_117069, NM(174), SITE(192667));
(void)({ const Value t285801 = ({ const Value t285799 = ({ const Value t285797 = ({ const Value t285795 = ({ const Value t285793 = ({ const Value t285791 = ({ const Value t285789 = ({ const Value t285787 = ({ const Value t285785 = w_117069; ({ const Value t285786[] = {TX(1382), Value(1.1)}; invoke(t285785, NM(1131), SITE(192668), t285786, uint32_t(2)); }); }); ({ const Value t285788[] = {Value(x_117070), Value(1.2)}; invoke(t285787, NM(1127), SITE(192669), t285788, uint32_t(2)); }); }); ({ const Value t285790[] = {Value(1.0)}; invoke(t285789, NM(169), SITE(192670), t285790, uint32_t(1)); }); }); ({ const Value t285792[] = {TX(1568), Value(1.2)}; invoke(t285791, NM(1131), SITE(192671), t285792, uint32_t(2)); }); }); ({ const Value t285794[] = {TX(1512), Value(3.8), made(SHAPE(1039), {made(SHAPE(1088), {listed({Value(0.42), Value((-0.24))})})})}; invoke(t285793, NM(1131), SITE(192672), t285794, uint32_t(3)); }); }); ({ const Value t285796[] = {TX(1209), Value(1.4)}; invoke(t285795, NM(1131), SITE(192673), t285796, uint32_t(2)); }); }); ({ const Value t285798[] = {TX(1237), Value(2.0)}; invoke(t285797, NM(1131), SITE(192674), t285798, uint32_t(2)); }); }); ({ const Value t285800[] = {get(P15_117068, NM(715), SITE(192675)), Value(1.1)}; invoke(t285799, NM(1127), SITE(192676), t285800, uint32_t(2)); }); }); invoke(t285801, NM(101), SITE(192677), nullptr, uint32_t(0)); });
return made(SHAPE(2930), {get(w_117069, NM(174), SITE(192678)), Value(array()), listed({listed({add(t0_117071, Value((M_PI / 9.0))), TX(17092), Value((-5.0)), Value(0.45)})}), Value(function(w21521, "at", 1, {t0_117071, w_117069, P15_117068}, 2))});
}
// at 180025
Value w21536(const Call& c) { (void)c;   const Value w_117110 = c.fn->held_()[0];  Value t_117111 = c[0]; 
return made(SHAPE(2935), {({ const Value t285949 = w_117110; ({ const Value t285950[] = {t_117111}; invoke(t285949, NM(81), SITE(192772), t285950, uint32_t(1)); }); })});
}
// function 180587
Value w21631(const Call& c) { (void)c;   const Value who3_117371 = c.fn->held_()[0];  Value l_117379 = c[0]; Value n3_117380 = c[1]; 
return listed({Value((1.6 + (num(n3_117380) * 3.4))), who3_117371, l_117379});
}
// function 182396
Value w21814(const Call& c) { (void)c;   const Value x_117864 = c.fn->held_()[0]; const Value t_117867 = c.fn->held_()[1];  Value p_117869 = c[0]; 
(void)({ const Value t287703 = p_117869; ({ const Value t287704[] = {Value((num(x_117864) - 0.38)), Value(1.02), Value(function(w21815, "", 1, {}, 2)), Value(0.35)}; invoke(t287703, NM(664), SITE(193959), t287704, uint32_t(4)); }); });
{ double n3_117871 = 0.0;
for (; (n3_117871 < 4.0); (n3_117871 = (n3_117871 + 1.0))) {
{
Value u_117872 = f417(t_117867, 2.4, n3_117871, Value(4.0), undefined);
(void)({ const Value t287706 = p_117869; ({ const Value t287707[] = {Value(({ double t287708 = (num(x_117864) - 0.56); (t287708 - (num(u_117872) * 0.04)); })), Value((1.06 - (num(u_117872) * 0.5))), Value(0.005), Value(0.014), TX(4036), Value(0.0)}; invoke(t287706, NM(549), SITE(193960), t287707, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 182441
Value w21832(const Call& c) { (void)c;      
return Value(1.0);
}
// function 182444
Value w21835(const Call& c) { (void)c;     Value c2_117908 = c[0]; 
return Value(!looseEqual(get(c2_117908, NM(177), SITE(194020)), null));
}
// function 183392
Value w21951(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_118209 = c.fn->held_()[0];   
return ({ Value t288951 = get(s2_118209, NM(174), SITE(195135)); add(t288951, get(self, NM(4403), SITE(195136))); });
}
// function 184416
Value w22140(const Call& c) { Globals& G = *now_; (void)c;   const Value d_118735 = c.fn->held_()[0]; const Value u_118736 = c.fn->held_()[1];  Value p2_118737 = c[0]; 
(void)({ const Value t290393 = p2_118737; ({ const Value t290394[] = {Value((-0.6)), Value((-0.4)), Value(1.2), Value(0.82), TX(17371), G.INK16_6360, Value(0.01)}; invoke(t290393, NM(61), SITE(196536), t290394, uint32_t(7)); }); });
(void)({ const Value t290395 = p2_118737; ({ const Value t290396[] = {listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value(0.42)})}), TX(17372), Value(0.012)}; invoke(t290395, NM(117), SITE(196537), t290396, uint32_t(3)); }); });
{ double n4_118740 = 0.0;
for (; (n4_118740 < 10.0); (n4_118740 = (n4_118740 + 1.0))) {
(void)({ const Value t290398 = p2_118737; ({ const Value t290399[] = {listed({listed({Value((-0.56)), Value((0.28 - (n4_118740 * 0.068)))}), listed({Value(0.56), Value((0.28 - (n4_118740 * 0.068)))})}), TX(17373), Value(0.003)}; invoke(t290398, NM(117), SITE(196538), t290399, uint32_t(3)); }); });
} }
(void)({ const Value t290400 = p2_118737; ({ const Value t290401[] = {Value((-0.34)), Value((-0.2)), Value(0.11), Value(0.0), TX(17374), Value(0.014)}; invoke(t290400, NM(171), SITE(196539), t290401, uint32_t(6)); }); });
(void)({ const Value t290402 = p2_118737; ({ const Value t290403[] = {Value((-0.33)), Value((-0.2)), Value(0.095), Value(0.0), TX(17375), Value(0.006)}; invoke(t290402, NM(171), SITE(196540), t290403, uint32_t(6)); }); });
(void)({ const Value t290404 = p2_118737; ({ const Value t290405[] = {(truthy(get(d_118735, NM(2496), SITE(196541))) ? TX(17376) : TX(17377)), Value(0.28), Value(0.31), Value(0.05), TX(4131), TX(11), Value(600.0)}; invoke(t290404, NM(174), SITE(196542), t290405, uint32_t(7)); }); });
(void)({ const Value t290406 = p2_118737; ({ const Value t290407[] = {TX(17378), Value((-0.28)), Value(0.31), Value(0.04), TX(4143)}; invoke(t290406, NM(174), SITE(196543), t290407, uint32_t(5)); }); });
(void)({ const Value t290408 = p2_118737; ({ const Value t290409[] = {TX(17379), Value((-0.28)), Value(0.26), Value(0.04), TX(4143)}; invoke(t290408, NM(174), SITE(196544), t290409, uint32_t(5)); }); });
(void)({ const Value t290410 = p2_118737; ({ const Value t290411[] = {({ const Value t290412[] = {get(d_118735, NM(1305), SITE(196545))}; call(G.sec6_6369, undefined, t290412, uint32_t(1)); }), Value(0.28), Value(0.17), Value(0.062), TX(17380)}; invoke(t290410, NM(174), SITE(196546), t290411, uint32_t(5)); }); });
if (less(u_118736, Value(0.12), 1)) {
(void)({ const Value t290413 = p2_118737; ({ const Value t290414[] = {listed({listed({Value(0.14), Value(0.19)}), listed({({ const Value t290415[] = {Value(0.14), Value(0.42), ({ const Value t290416[] = {Value(((num(u_118736) - 0.12) / 0.2))}; call(G.clamp55_6357, undefined, t290416, uint32_t(1)); })}; call(G.mix30_6358, undefined, t290415, uint32_t(3)); }), Value(0.2)})}), TX(17341), Value(0.009)}; invoke(t290413, NM(117), SITE(196547), t290414, uint32_t(3)); }); });
}
Value s2_118738 = ({ const Value t290417[] = {get(d_118735, NM(2089), SITE(196548))}; call(G.sec6_6369, undefined, t290417, uint32_t(1)); }); double n3_118739 = std::floor((({ Value t290419 = ({ const Value t290418[] = {Value(((num(u_118736) - 0.36) / 0.5))}; call(G.clamp55_6357, undefined, t290418, uint32_t(1)); }); (num(t290419) * num(lengthOf(s2_118738, SITE(196549)))); }) + 0.001));
(void)({ const Value t290420 = p2_118737; ({ const Value t290421[] = {({ const Value t290422 = s2_118738; ({ const Value t290423[] = {Value(0.0), Value(n3_118739)}; invoke(t290422, NM(74), SITE(196550), t290423, uint32_t(2)); }); }), Value((0.28 - (0.0 * n3_118739))), Value(0.03), Value(0.085), TX(17381), TX(11), Value(600.0)}; invoke(t290420, NM(174), SITE(196551), t290421, uint32_t(7)); }); });
if (less(u_118736, Value(0.9), 1)) {
(void)({ const Value t290424 = p2_118737; ({ const Value t290425[] = {add(TX(17382), get(d_118735, NM(678), SITE(196552))), Value(0.28), Value((-0.05)), Value(0.045), TX(17381)}; invoke(t290424, NM(174), SITE(196553), t290425, uint32_t(5)); }); });
}
if ((less(u_118736, Value(0.3), 1) && less(u_118736, Value(0.98), 0))) {
(void)({ const Value t290426 = p2_118737; ({ const Value t290427[] = {Value((0.16 + (0.24 * num(({ const Value t290428[] = {Value(((num(u_118736) - 0.36) / 0.5))}; call(G.clamp55_6357, undefined, t290428, uint32_t(1)); }))))), Value(0.05), Value(function(w22141, "", 1, {}, 2))}; invoke(t290426, NM(664), SITE(196554), t290427, uint32_t(3)); }); });
}
return undefined;
}
// ring5 184482
Value w22142(const Call& c) { (void)c;     Value p_118742 = c[0]; Value x_118743 = c[1]; Value y_118744 = c[2]; Value d_118745 = c[3]; Value u_118746 = c[4]; 
(void)({ const Value t290433 = p_118742; ({ const Value t290434[] = {Value((num(x_118743) - 3.0)), Value((num(y_118744) - 1.3)), Value(6.0), Value(4.0), TX(1833), Value(0.0)}; invoke(t290433, NM(61), SITE(196557), t290434, uint32_t(6)); }); });
(void)({ const Value t290435 = p_118742; ({ const Value t290436[] = {x_118743, y_118744, Value(function(w22143, "", 1, {u_118746, d_118745}, 2))}; invoke(t290435, NM(664), SITE(196558), t290436, uint32_t(3)); }); });
return undefined;
}
// sky 184774
Value w22202(const Call& c) { Globals& G = *now_; (void)c;     Value p_118886 = c[0]; Value b_118887 = c[1]; 
return ({ const Value t290829 = p_118886; ({ const Value t290830[] = {element(b_118887, 0.0), Value(G.DEEP6_6395), Value(({ Value t290831 = element(b_118887, 1.0); (num(t290831) - num(element(b_118887, 0.0))); })), Value(({ double t290832 = G.HIGH11_6394; (t290832 - G.DEEP6_6395); })), ({ const Value t290833 = p_118886; ({ const Value t290834[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH11_6394), listed({Value(0.0), TX(17401)}), listed({Value(0.5), TX(17402)}), listed({Value(1.0), TX(17403)})}; invoke(t290833, NM(127), SITE(196882), t290834, uint32_t(7)); }); }), Value(0.0)}; invoke(t290829, NM(61), SITE(196883), t290830, uint32_t(6)); }); });
}
// bale 185018
Value f22227(double a2_119034, double y_119035, Value p_119012, Value R6_119014) { 
(void)({ const Value t291195 = p_119012; ({ const Value t291196[] = {Value(a2_119034), Value(y_119035), Value(0.92), Value(0.46), ({ const Value t291197 = p_119012; ({ const Value t291198[] = {Value(0.0), Value((y_119035 + 0.46)), Value(0.0), Value(y_119035), listed({Value(0.0), TX(17482)}), listed({Value(1.0), TX(17483)})}; invoke(t291197, NM(127), SITE(197029), t291198, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t291195, NM(61), SITE(197030), t291196, uint32_t(7)); }); });
{ double i_119036 = 0.0;
for (; (i_119036 < 26.0); (i_119036 = (i_119036 + 1.0))) {
{
double u_119037 = ((a2_119034 + 0.05) + (num(call(R6_119014, undefined, nullptr, uint32_t(0))) * 0.74)); double v_119038 = ((y_119035 + 0.05) + (num(call(R6_119014, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t291200 = p_119012; ({ const Value t291201[] = {listed({listed({Value(u_119037), Value(v_119038)}), listed({Value((u_119037 + 0.1)), Value((v_119038 + (0.03 * (num(call(R6_119014, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(17484), Value(0.008)}; invoke(t291200, NM(117), SITE(197031), t291201, uint32_t(3)); }); });
}
} }
for (Walk t291202(listed({Value(0.26), Value(0.66)})); t291202.next();) { Value q2_119039 = t291202.now();
(void)({ const Value t291203 = p_119012; ({ const Value t291204[] = {listed({listed({add(Value(a2_119034), q2_119039), Value(y_119035)}), listed({add(Value(a2_119034), q2_119039), Value((y_119035 + 0.46))})}), TX(4376), Value(0.012)}; invoke(t291203, NM(117), SITE(197032), t291204, uint32_t(3)); }); });
}
return undefined;
}
// over 185094
Value w22236(const Call& c) { Globals& G = *now_; (void)c;     Value p_119080 = c[0]; Value c2_119081 = c[1]; 
Value L5_119082 = ({ const Value t291262 = G.barn_6424; ({ const Value t291263[] = {c2_119081}; invoke(t291262, NM(189), SITE(197069), t291263, uint32_t(1)); }); }); const Value t291264 = c2_119081; needObject(t291264); Value t_119083 = get(t291264, NM(174), SITE(197070)); Value T6_119084 = get(t291264, NM(790), SITE(197071));
(void)({ const Value t291265 = p_119080; ({ const Value t291266[] = {listed({listed({Value(0.7), Value(G.DH2_6418)}), listed({Value(0.7), Value(2.62)})}), TX(6761), Value(0.02)}; invoke(t291265, NM(570), SITE(197072), t291266, uint32_t(3)); }); });
(void)({ const Value t291267 = p_119080; ({ const Value t291268[] = {TX(17486), TX(17487)}; invoke(t291267, NM(550), SITE(197073), t291268, uint32_t(2)); }); });
(void)({ const Value t291269 = p_119080; ({ const Value t291270[] = {Value(0.7), Value(2.49), Value(0.055), (less(L5_119082, Value(0.5), 1) ? TX(17488) : TX(17489)), Value(0.0)}; invoke(t291269, NM(171), SITE(197074), t291270, uint32_t(5)); }); });
if (less(L5_119082, Value(0.02), 1)) {
{
(void)({ const Value t291271 = p_119080; ({ const Value t291272[] = {Value(0.7), Value(2.47), Value(0.8), G.WARM27_6396, Value((0.6 * num(L5_119082)))}; invoke(t291271, NM(524), SITE(197075), t291272, uint32_t(5)); }); });
(void)({ const Value t291273 = p_119080; ({ const Value t291274[] = {Value(0.7), Value(1.9), Value(2.5), G.WARM27_6396, Value((0.12 * num(L5_119082)))}; invoke(t291273, NM(524), SITE(197076), t291274, uint32_t(5)); }); });
}
}
if (truthy(get(c2_119081, NM(220), SITE(197077)))) {
{
(void)({ const Value t291275 = p_119080; ({ const Value t291276[] = {Value(3.26), Value(0.67), Value(0.55), G.COOL6_6397, Value(0.75)}; invoke(t291275, NM(524), SITE(197078), t291276, uint32_t(5)); }); });
(void)({ const Value t291277 = p_119080; ({ const Value t291278[] = {Value(3.9), Value(0.6), Value(1.2), G.COOL6_6397, Value(0.22), Value(0.5)}; invoke(t291277, NM(524), SITE(197079), t291278, uint32_t(6)); }); });
(void)({ const Value t291279 = p_119080; ({ const Value t291280[] = {Value((-0.66)), Value(0.82), Value(0.3), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.5)}; invoke(t291279, NM(524), SITE(197080), t291280, uint32_t(5)); }); });
}
}
double dust2_119086 = ((num(t_119083) - G.PULL_6412) - 0.2);
if (((dust2_119086 > 0.0) && (dust2_119086 < 4.0))) {
{ double n3_119093 = 0.0;
for (; (n3_119093 < 16.0); (n3_119093 = (n3_119093 + 1.0))) {
{
double b_119094 = (n3_119093 * 0.07); double a2_119095 = (dust2_119086 - b_119094); double l_119096 = (1.6 + (num(({ const Value t291282[] = {Value(5.0), Value(n3_119093)}; call(G.hash_268, undefined, t291282, uint32_t(2)); })) * 1.2));
if (((a2_119095 <= 0.0) || (a2_119095 > l_119096))) {
continue;
}
double q2_119097 = (a2_119095 / l_119096); double X_119098 = ((2.9 - (n3_119093 * 0.24)) - (a2_119095 * 0.22)); double Y_119099 = ((1.25 - (0.4 * num(({ const Value t291283[] = {Value(6.0), Value(n3_119093)}; call(G.hash_268, undefined, t291283, uint32_t(2)); })))) + (0.22 * a2_119095));
(void)({ const Value t291284[] = {p_119080, Value(X_119098), Value(Y_119099), Value((0.12 + (0.3 * std::sqrt(q2_119097)))), listed({Value(206.0), Value(190.0), Value(156.0)}), Value(((0.26 * (1.0 - q2_119097)) * Jmin(1.0, (a2_119095 * 6.0)))), Value(n3_119093)}; call(G.smoke4_6401, undefined, t291284, uint32_t(7)); });
}
} }
}
Value ex_119087 = ({ const Value t291286 = element(get(({ Value t291285 = G.ART2_708; element(t291285, get(get(get(c2_119081, NM(550), SITE(197081)), NM(2266), SITE(197082)), NM(495), SITE(197083))); }), NM(313), SITE(197084)), 0.0); truthy(t291286) ? t291286 : made(SHAPE(33), {Value((-0.62)), Value(0.25)}); });
(void)({ const Value t291287 = G.TRY2_6414; ({ const Value t291288[] = {Value(function(w22240, "", 2, {t_119083, ex_119087, p_119080}, 2))}; invoke(t291287, NM(21), SITE(197085), t291288, uint32_t(1)); }); });
Value r4_119089 = get(c2_119081, NM(4425), SITE(197086));
if (!looseEqual(r4_119089, null)) {
{
{ double n3_119117 = 0.0;
for (; (n3_119117 < 26.0); (n3_119117 = (n3_119117 + 1.0))) {
(void)({ Value t291291 = add(r4_119089, Value((n3_119117 * 0.028))); double t291292 = (n3_119117 + 40.0); Value t291293 = (truthy(Jmod(n3_119117, 3.0)) ? listed({Value(70.0), Value(64.0), Value(58.0)}) : listed({Value(44.0), Value(41.0), Value(39.0)})); f22238(t291291, t291292, 1.25, t291293, 0.8, add(Value(3.6), ({ const Value t291290[] = {Value(3.0), Value(n3_119117)}; call(G.hash_268, undefined, t291290, uint32_t(2)); })), t_119083, ex_119087, p_119080); });
} }
{ double n3_119118 = 0.0;
for (; (n3_119118 < 30.0); (n3_119118 = (n3_119118 + 1.0))) {
(void)({ Value t291297 = ({ Value t291295 = add(r4_119089, Value(0.35)); add(t291295, Value((n3_119118 * 0.085))); }); double t291298 = (n3_119118 + 80.0); Value t291299 = listed({Value(168.0), Value(162.0), Value(150.0)}); f22238(t291297, t291298, 1.5, t291299, 0.5, Value((4.2 + (1.4 * num(({ const Value t291296[] = {Value(4.0), Value(n3_119118)}; call(G.hash_268, undefined, t291296, uint32_t(2)); }))))), t_119083, ex_119087, p_119080); });
} }
}
}
if (truthy(({ const Value t291301 = get(c2_119081, NM(617), SITE(197087)); !truthy(t291301) ? t291301 : Value(less(({ const Value t291300 = get(c2_119081, NM(2363), SITE(197088)); truthy(t291300) ? t291300 : Value(0.0); }), Value(2.0), 1)); }))) {
{ double n3_119119 = 0.0;
for (; (n3_119119 < 9.0); (n3_119119 = (n3_119119 + 1.0))) {
{
const Value t291303 = listOf(f418(T6_119084, Value(0.42), Value(n3_119119), Value(3.0))); Value q2_119120 = element(t291303, 0.0); Value f3_119121 = element(t291303, 1.0); double X_119122 = ({ double t291304 = (num(get(ex_119087, NM(7), SITE(197089))) - 0.05); (t291304 - (1.1 * Jpow(num(q2_119120), 0.7))); }); Value Y_119123 = ({ Value t291307 = ({ Value t291305 = get(ex_119087, NM(8), SITE(197090)); add(t291305, Value((0.35 * num(q2_119120)))); }); add(t291307, Value((0.06 * (num(({ const Value t291306[] = {Value(1.0)}; call(f3_119121, undefined, t291306, uint32_t(1)); })) - 0.5)))); }); double g_119124 = f22237(X_119122, Y_119123);
(void)({ const Value t291308[] = {p_119080, Value(X_119122), Y_119123, Value((0.04 + (0.2 * num(q2_119120)))), ({ const Value t291309 = listed({Value(150.0), Value(146.0), Value(138.0)}); ({ const Value t291310[] = {Value(function(w22241, "", 1, {Value(g_119124)}, 2))}; invoke(t291309, NM(16), SITE(197091), t291310, uint32_t(1)); }); }), Value(({ double t291313 = ({ double t291312 = (0.2 * (1.0 - num(q2_119120))); (t291312 * Jmin(1.0, ((num(({ const Value t291311 = get(c2_119081, NM(2363), SITE(197092)); truthy(t291311) ? t291311 : Value(0.0); })) - 2.0) / 2.0))); }); (t291313 * Jmin(1.0, (num(q2_119120) * 8.0))); })), Value(n3_119119)}; call(G.smoke4_6401, undefined, t291308, uint32_t(7)); });
}
} }
}
double say6_119090 = ((num(t_119083) - G.START5_6415) - 3.2);
if (((say6_119090 > 0.0) && (say6_119090 < 4.4))) {
(void)({ const Value t291314[] = {p_119080, Value(1.36), Value(1.62), Value(function(w22242, "", 1, {Value(say6_119090), c2_119081}, 2))}; call(G.px2_6398, undefined, t291314, uint32_t(4)); });
}
return undefined;
}
// base 185327
Value w22274(const Call& c) { Globals& G = *now_; (void)c;     Value p_119236 = c[0]; Value b_119237 = c[1]; 
Value R6_119238 = ({ const Value t291660[] = {Value(59.0)}; call(G.rng7_6392, undefined, t291660, uint32_t(1)); });
(void)({ const Value t291661[] = {p_119236, b_119237}; call(G.sky_6403, undefined, t291661, uint32_t(2)); });

(void)f22275((-9.9), 5.3, 6.4, TX(17547), TX(17548), TX(17066), p_119236);
(void)f22275(4.6, 5.6, 5.9, TX(17549), TX(17550), TX(17551), p_119236);
(void)({ const Value t291662 = p_119236; ({ const Value t291663[] = {Value((-4.6)), Value(0.1), Value(9.2), Value(7.6), TX(17552), Value(0.0)}; invoke(t291662, NM(61), SITE(197315), t291663, uint32_t(6)); }); });
{ double y_119249 = 0.1; double i_119250 = 0.0;
for (; (y_119249 < 7.6); (void)(y_119249 = (y_119249 + 0.42)), (i_119250 = (i_119250 + 1.0))) {
{
(void)({ const Value t291665 = p_119236; ({ const Value t291666[] = {listed({listed({Value((-4.6)), Value(y_119249)}), listed({Value(4.6), Value(y_119249)})}), TX(17553), Value(0.018)}; invoke(t291665, NM(117), SITE(197316), t291666, uint32_t(3)); }); });
{ double a2_119251 = ((-4.6) + (double(i32(i_119250) & i32(1.0)) * 0.5));
for (; (a2_119251 < 4.6); (void)(a2_119251 = (a2_119251 + 1.0))) {
{
(void)({ const Value t291668 = p_119236; ({ const Value t291669[] = {listed({listed({Value(a2_119251), Value(y_119249)}), listed({Value(a2_119251), Value((y_119249 + 0.42))})}), TX(17554), Value(0.014)}; invoke(t291668, NM(117), SITE(197317), t291669, uint32_t(3)); }); });
if (less(call(R6_119238, undefined, nullptr, uint32_t(0)), Value(0.3), 0)) {
(void)({ const Value t291670 = p_119236; ({ const Value t291671[] = {Value(a2_119251), Value(y_119249), Value(1.0), Value(0.42), (less(call(R6_119238, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(17555) : TX(952)), Value(0.0)}; invoke(t291670, NM(61), SITE(197318), t291671, uint32_t(6)); }); });
}
}
} }
}
} }
(void)({ const Value t291672 = p_119236; ({ const Value t291673[] = {Value((-4.75)), Value(0.1), Value(9.5), Value(0.5), TX(17556)}; invoke(t291672, NM(61), SITE(197319), t291673, uint32_t(5)); }); });
(void)({ const Value t291674 = p_119236; ({ const Value t291675[] = {Value((-4.8)), Value(3.72), Value(9.6), Value(0.2), TX(17557)}; invoke(t291674, NM(61), SITE(197320), t291675, uint32_t(5)); }); });
(void)({ const Value t291676 = p_119236; ({ const Value t291677[] = {Value((-4.8)), Value(7.2), Value(9.6), Value(0.5), TX(17557)}; invoke(t291676, NM(61), SITE(197321), t291677, uint32_t(5)); }); });
for (Walk t291678(listed({Value((-3.75)), Value(2.35)})); t291678.next();) { Value a2_119252 = t291678.now();
{
(void)({ const Value t291679 = p_119236; ({ const Value t291680[] = {Value((num(a2_119252) - 0.12)), Value(0.98), Value(1.64), Value(0.1), TX(17557)}; invoke(t291679, NM(61), SITE(197322), t291680, uint32_t(5)); }); });
(void)({ const Value t291681 = p_119236; ({ const Value t291682[] = {a2_119252, Value(1.08), Value(1.4), Value(1.6), TX(17558), Value(1.0), Value(0.0), Value(0.03)}; invoke(t291681, NM(61), SITE(197323), t291682, uint32_t(8)); }); });
{ double q2_119253 = 0.2;
for (; (q2_119253 < 1.4); (void)(q2_119253 = (q2_119253 + 0.2))) {
(void)({ const Value t291684 = p_119236; ({ const Value t291685[] = {listed({listed({add(a2_119252, Value(q2_119253)), Value(1.08)}), listed({add(a2_119252, Value(q2_119253)), Value(2.68)})}), TX(17559), Value(0.035)}; invoke(t291684, NM(117), SITE(197324), t291685, uint32_t(3)); }); });
} }
(void)({ const Value t291686 = p_119236; ({ const Value t291687[] = {listed({listed({a2_119252, Value(1.9)}), listed({add(a2_119252, Value(1.4)), Value(1.9)})}), TX(17559), Value(0.035)}; invoke(t291686, NM(117), SITE(197325), t291687, uint32_t(3)); }); });
}
}
for (Walk t291688(listed({Value((-3.4)), Value((-0.95)), Value(1.5), Value(3.0)})); t291688.next();) { Value a2_119254 = t291688.now();
{
(void)({ const Value t291689 = p_119236; ({ const Value t291690[] = {Value((num(a2_119254) - 0.06)), Value(4.45), Value(1.0), Value(0.1), TX(17557)}; invoke(t291689, NM(61), SITE(197326), t291690, uint32_t(5)); }); });
(void)({ const Value t291691 = p_119236; ({ const Value t291692[] = {a2_119254, Value(4.55), Value(0.88), Value(1.7), TX(17558), Value(1.0), Value(0.0), Value(0.03)}; invoke(t291691, NM(61), SITE(197327), t291692, uint32_t(8)); }); });
(void)({ const Value t291693 = p_119236; ({ const Value t291694[] = {listed({listed({add(a2_119254, Value(0.44)), Value(4.55)}), listed({add(a2_119254, Value(0.44)), Value(6.25)})}), TX(17560), Value(0.04)}; invoke(t291693, NM(117), SITE(197328), t291694, uint32_t(3)); }); });
(void)({ const Value t291695 = p_119236; ({ const Value t291696[] = {listed({listed({a2_119254, Value(5.5)}), listed({add(a2_119254, Value(0.88)), Value(5.5)})}), TX(17560), Value(0.04)}; invoke(t291695, NM(117), SITE(197329), t291696, uint32_t(3)); }); });
}
}
for (Walk t291697(listed({Value((-1.62)), Value(1.18)})); t291697.next();) { Value a2_119255 = t291697.now();
{
(void)({ const Value t291698 = p_119236; ({ const Value t291699[] = {a2_119255, Value(0.3), Value(0.44), Value(2.42), ({ const Value t291700 = p_119236; ({ const Value t291701[] = {a2_119255, Value(0.0), add(a2_119255, Value(0.44)), Value(0.0), listed({Value(0.0), TX(17556)}), listed({Value(0.4), TX(17561)}), listed({Value(1.0), TX(17556)})}; invoke(t291700, NM(127), SITE(197330), t291701, uint32_t(7)); }); })}; invoke(t291698, NM(61), SITE(197331), t291699, uint32_t(5)); }); });
(void)({ const Value t291702 = p_119236; ({ const Value t291703[] = {Value((num(a2_119255) - 0.08)), Value(0.12), Value(0.6), Value(0.2), TX(17562)}; invoke(t291702, NM(61), SITE(197332), t291703, uint32_t(5)); }); });
(void)({ const Value t291704 = p_119236; ({ const Value t291705[] = {Value((num(a2_119255) - 0.08)), Value(2.6), Value(0.6), Value(0.15), TX(17562)}; invoke(t291704, NM(61), SITE(197333), t291705, uint32_t(5)); }); });
}
}
(void)({ const Value t291706 = p_119236; ({ const Value t291707[] = {Value((-1.05)), Value(0.2), Value(2.1), Value(2.42), TX(17563)}; invoke(t291706, NM(61), SITE(197334), t291707, uint32_t(5)); }); });
for (Walk t291708(listed({Value((-0.98)), Value(0.06)})); t291708.next();) { Value a2_119256 = t291708.now();
{
(void)({ const Value t291709 = p_119236; ({ const Value t291710[] = {a2_119256, Value(0.24), Value(0.92), Value(2.3), TX(17564)}; invoke(t291709, NM(61), SITE(197335), t291710, uint32_t(5)); }); });
for (Walk t291711(listed({Value(0.4), Value(1.2)})); t291711.next();) { Value y_119257 = t291711.now();
(void)({ const Value t291712 = p_119236; ({ const Value t291713[] = {add(a2_119256, Value(0.14)), y_119257, Value(0.64), Value(0.66), TX(17565), TX(17566), Value(0.0), Value(0.014)}; invoke(t291712, NM(61), SITE(197336), t291713, uint32_t(8)); }); });
}
(void)({ const Value t291714 = p_119236; ({ const Value t291715[] = {add(a2_119256, Value((less(a2_119256, Value(0.0), 0) ? 0.82 : 0.1))), Value(1.18), Value(0.035), TX(17567)}; invoke(t291714, NM(171), SITE(197337), t291715, uint32_t(4)); }); });
}
}
(void)({ const Value t291716 = p_119236; ({ const Value t291717[] = {Value((-1.75)), Value(0.02), Value(3.5), Value(0.14), TX(17568)}; invoke(t291716, NM(61), SITE(197338), t291717, uint32_t(5)); }); });
(void)({ const Value t291718 = p_119236; ({ const Value t291719[] = {Value((-1.5)), Value(0.14), Value(3.0), Value(0.1), TX(17562)}; invoke(t291718, NM(61), SITE(197339), t291719, uint32_t(5)); }); });
(void)({ const Value t291720 = p_119236; ({ const Value t291721[] = {Value((-2.05)), Value(2.82), Value(4.1), Value(0.82), TX(17569), TX(4160), Value(0.03), Value(0.035)}; invoke(t291720, NM(61), SITE(197340), t291721, uint32_t(8)); }); });
(void)({ const Value t291722 = p_119236; ({ const Value t291723[] = {element(b_119237, 0.0), Value((-0.12)), Value(({ Value t291724 = element(b_119237, 1.0); (num(t291724) - num(element(b_119237, 0.0))); })), Value(0.24), TX(17570), Value(0.0)}; invoke(t291722, NM(61), SITE(197341), t291723, uint32_t(6)); }); });
{ double a2_119258 = std::floor(num(element(b_119237, 0.0)));
for (; ({ double t291726 = a2_119258; less(Value(t291726), element(b_119237, 1.0), 0); }); (void)(a2_119258 = (a2_119258 + 0.8))) {
(void)({ const Value t291727 = p_119236; ({ const Value t291728[] = {listed({listed({Value(a2_119258), Value((-0.12))}), listed({Value((a2_119258 + 0.06)), Value(0.12)})}), TX(17571), Value(0.014)}; invoke(t291727, NM(117), SITE(197342), t291728, uint32_t(3)); }); });
} }
(void)({ const Value t291729 = p_119236; ({ const Value t291730[] = {element(b_119237, 0.0), Value((-0.26)), Value(({ Value t291731 = element(b_119237, 1.0); (num(t291731) - num(element(b_119237, 0.0))); })), Value(0.15), TX(17572), Value(1.0)}; invoke(t291729, NM(61), SITE(197343), t291730, uint32_t(6)); }); });
(void)({ const Value t291732[] = {p_119236, b_119237, Value((-0.26)), TX(17502), TX(17573), R6_119238, Value(16.0)}; call(G.wet6_6404, undefined, t291732, uint32_t(7)); });
(void)({ const Value t291733[] = {p_119236, listed({listed({Value((-2.2)), Value((-0.62)), Value(0.8)}), listed({Value(1.9), Value((-0.9)), Value(1.2)}), listed({Value(6.2), Value((-0.6)), Value(0.9)}), listed({Value((-6.5)), Value((-0.85)), Value(1.1)})})}; call(G.pools4_6405, undefined, t291733, uint32_t(2)); });
{ double a2_119259 = (std::floor((num(element(b_119237, 0.0)) / 3.0)) * 3.0);
for (; ({ double t291735 = a2_119259; less(Value(t291735), element(b_119237, 1.0), 0); }); (void)(a2_119259 = (a2_119259 + 3.0))) {
(void)({ const Value t291736 = p_119236; ({ const Value t291737[] = {listed({listed({Value(a2_119259), Value((-1.92))}), listed({Value((a2_119259 + 1.5)), Value((-1.92))}), listed({Value((a2_119259 + 1.46)), Value((-2.06))}), listed({Value((a2_119259 - 0.06)), Value((-2.06))})}), TX(17574), Value(0.0)}; invoke(t291736, NM(124), SITE(197344), t291737, uint32_t(3)); }); });
} }
if (less(element(b_119237, 0.0), Value((-5.4)), 0)) {
{
(void)({ const Value t291738 = p_119236; ({ const Value t291739[] = {listed({listed({Value((-5.25)), Value((-0.1))}), listed({Value((-5.25)), Value(3.9)})}), TX(1882), Value(0.1)}; invoke(t291738, NM(570), SITE(197345), t291739, uint32_t(3)); }); });
(void)({ const Value t291740 = p_119236; ({ const Value t291741[] = {TX(17575), TX(1840)}; invoke(t291740, NM(550), SITE(197346), t291741, uint32_t(2)); }); });
(void)({ const Value t291742 = p_119236; ({ const Value t291743[] = {listed({listed({Value((-5.5)), Value(4.4)}), listed({Value((-5.0)), Value(4.4)}), listed({Value((-5.25)), Value(4.62)})}), TX(17433)}; invoke(t291742, NM(124), SITE(197347), t291743, uint32_t(2)); }); });
}
}
(void)({ const Value t291744 = p_119236; ({ const Value t291745[] = {listed({listed({Value(4.98), Value((-0.1))}), listed({Value(4.98), Value(3.9)})}), TX(1882), Value(0.1)}; invoke(t291744, NM(570), SITE(197348), t291745, uint32_t(3)); }); });
(void)({ const Value t291746 = p_119236; ({ const Value t291747[] = {TX(17576), TX(1840)}; invoke(t291746, NM(550), SITE(197349), t291747, uint32_t(2)); }); });
(void)({ const Value t291748 = p_119236; ({ const Value t291749[] = {listed({listed({Value(4.73), Value(4.4)}), listed({Value(5.23), Value(4.4)}), listed({Value(4.98), Value(4.62)})}), TX(17433)}; invoke(t291748, NM(124), SITE(197350), t291749, uint32_t(2)); }); });
return undefined;
}
// curve6 185511
Value w22296(const Call& c) { (void)c;     Value f3_119327 = c[0]; 
return ({ const Value t291902 = global(NM(122), SITE(197461)); ({ const Value t291903[] = {made(SHAPE(6), {Value(70.0)}), Value(function(w22297, "", 2, {f3_119327}, 2))}; invoke(t291902, NM(123), SITE(197462), t291903, uint32_t(2)); }); });
}
// put 185559
Value w22307(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_119349 = c[0]; 
(void)({ const Value t291985 = made(SHAPE(3059), {get(d_119349, NM(2266), SITE(197518)), get(d_119349, NM(1310), SITE(197519)), get(d_119349, NM(2174), SITE(197520)), get(d_119349, NM(3738), SITE(197521))}); set(self, NM(550), t291985, SITE(197522)); t291985; });
(void)({ const Value t291986 = get(d_119349, NM(2380), SITE(197523)); set(self, NM(2380), t291986, SITE(197524)); t291986; });
for (Walk t291987(get(d_119349, NM(2380), SITE(197525))); t291987.next();) { Value s2_119350 = t291987.now();
(void)({ Value t291990 = ({ Value t291988 = get(self, NM(4418), SITE(197528)); element(t291988, get(s2_119350, NM(80), SITE(197529))); }); ({ const Value t291989 = glue({TX(14157), get(s2_119350, NM(91), SITE(197526)), TX(17590), get(s2_119350, NM(167), SITE(197527)), TX(17591)}); set(t291990, NM(108), t291989, SITE(197530)); t291989; }); });
}
(void)({ const Value t291992 = ({ const Value t291991 = null; set(self, NM(1286), t291991, SITE(197531)); t291991; }); set(self, NM(220), t291992, SITE(197532)); t291992; });
(void)({ const Value t291993 = null; set(self, NM(1427), t291993, SITE(197533)); t291993; });
(void)({ const double t291994 = 0.0; set(self, NM(174), Value(t291994), SITE(197534)); t291994; });
(void)({ const Value t291995 = Value(object()); set(self, NM(3991), t291995, SITE(197535)); t291995; });
(void)({ const bool t291996 = false; set(self, NM(617), Value(t291996), SITE(197536)); t291996; });
(void)({ const Value t291997 = null; set(self, NM(4425), t291997, SITE(197537)); t291997; });
(void)({ const Value t291998 = made(SHAPE(3058), {TX(17583), null, Value(1.0)}); set(self, NM(446), t291998, SITE(197538)); t291998; });
(void)({ const Value t291999 = made(SHAPE(3057), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1456), t291999, SITE(197539)); t291999; });
(void)({ const Value t292000 = Value(object()); set(self, NM(4426), t292000, SITE(197540)); t292000; });
(void)({ const Value t292001 = null; set(self, NM(1137), t292001, SITE(197541)); t292001; });
(void)({ const bool t292002 = true; set(self, NM(1390), Value(t292002), SITE(197542)); t292002; });
(void)({ const Value t292003 = self; invoke(t292003, NM(2168), SITE(197543), nullptr, uint32_t(0)); });
return undefined;
}
// function 186352
Value w22395(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_119794 = c.fn->held_()[0]; const double u_119789 = num(c.fn->held_()[1]); const Value vv_119795 = c.fn->held_()[2]; const Value r4_119793 = c.fn->held_()[3]; Box* i_119788 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_119800 = c[0]; 
return ({ const Value t293229 = p_119800; ({ const Value t293230[] = {Value((num(uu_119794) * u_119789)), Value((num(vv_119795) * u_119789)), Value(function(w22396, "", 1, {self}, 2)), Value(({ double t293232 = (num(r4_119793) * u_119789); (t293232 + (((num(({ const Value t293231[] = {Value(5.0), i_119788->v}; call(G.hash_268, undefined, t293231, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_119789 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_119789 * M_PI))) * num(({ const Value t293233[] = {Value(6.0), i_119788->v}; call(G.hash_268, undefined, t293233, uint32_t(2)); })))))}; invoke(t293229, NM(664), SITE(198646), t293230, uint32_t(6)); }); });
}
// steam3 187310
Value w22527(const Call& c) { Globals& G = *now_; (void)c;     Value p_120333 = c[0]; Value t_120334 = c[1]; Value a2_120335 = c[2]; Value y_120336 = c[3]; Value t294485 = c[4]; if (t294485.undef()) t294485 = Value(3.0); Value n3_120337 = t294485; 
return ({ const Value t294486[] = {p_120333, t_120334, a2_120335, y_120336, n3_120337, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_6533, undefined, t294486, uint32_t(12)); });
}
// pumpAt 187330
Value w22533(const Call& c) { Globals& G = *now_; (void)c;     Value p_120364 = c[0]; Value a2_120365 = c[1]; Value n3_120366 = c[2]; Value t294523 = c[3]; if (t294523.undef()) t294523 = Value((G.BACK8_6520 - 0.06)); Value y_120367 = t294523; 
return ({ const Value t294524 = p_120364; ({ const Value t294525[] = {a2_120365, y_120367, Value(function(w22534, "", 1, {n3_120366}, 2))}; invoke(t294524, NM(664), SITE(199523), t294525, uint32_t(3)); }); });
}
// fore 187358
Value w22536(const Call& c) { Globals& G = *now_; (void)c;     Value p_120378 = c[0]; Value w_120379 = c[1]; Value h4_120380 = c[2]; Value t294566 = c[3]; if (t294566.undef()) t294566 = Value(object()); Value o_120381 = t294566; 
(void)({ const Value t294567[] = {p_120378, w_120379, h4_120380, TX(17824), TX(17825)}; call(G.night10_6535, undefined, t294567, uint32_t(5)); });
{ double i_120383 = 0.0;
for (; (i_120383 < 14.0); (i_120383 = (i_120383 + 1.0))) {
(void)({ const Value t294569 = p_120378; ({ const Value t294570[] = {Value(({ double t294572 = ((i_120383 * 0.9) - 0.2); (t294572 + (0.4 * num(({ const Value t294571[] = {Value(6.0), Value(i_120383)}; call(G.hash_268, undefined, t294571, uint32_t(2)); })))); })), Value((0.7 + (0.35 * num(({ const Value t294573[] = {Value(7.0), Value(i_120383)}; call(G.hash_268, undefined, t294573, uint32_t(2)); }))))), Value((0.5 + (0.2 * num(({ const Value t294574[] = {Value(8.0), Value(i_120383)}; call(G.hash_268, undefined, t294574, uint32_t(2)); }))))), TX(17826), Value(0.0)}; invoke(t294569, NM(171), SITE(199541), t294570, uint32_t(5)); }); });
} }
Value a2_120382 = ({ const Value t294575 = get(o_120381, NM(636), SITE(199542)); !t294575.none() ? t294575 : Value(6.2); });
(void)({ const Value t294576 = p_120378; ({ const Value t294577[] = {a2_120382, Value(0.0), Value(((num(w_120379) - num(a2_120382)) + 0.2)), h4_120380, TX(16754), G.INK21_6516}; invoke(t294576, NM(61), SITE(199543), t294577, uint32_t(6)); }); });
(void)({ const Value t294578 = p_120378; ({ const Value t294579[] = {a2_120382, Value(0.0), Value(((num(w_120379) - num(a2_120382)) + 0.2)), Value(0.5), TX(17827), Value(0.0)}; invoke(t294578, NM(61), SITE(199544), t294579, uint32_t(6)); }); });
(void)({ const Value t294580 = p_120378; ({ const Value t294581[] = {add(a2_120382, Value(0.3)), Value(0.55), Value(2.9), Value(1.5), TX(17828), G.INK21_6516}; invoke(t294580, NM(61), SITE(199545), t294581, uint32_t(6)); }); });
for (Walk t294582(listed({Value(0.6), Value(1.0), Value(1.4)})); t294582.next();) { Value y_120384 = t294582.now();
{
(void)({ const Value t294583 = p_120378; ({ const Value t294584[] = {add(a2_120382, Value(0.34)), y_120384, Value(2.82), Value(0.03), TX(4383), Value(0.0)}; invoke(t294583, NM(61), SITE(199546), t294584, uint32_t(6)); }); });
{ double i_120385 = 0.0;
for (; (i_120385 < 17.0); (i_120385 = (i_120385 + 1.0))) {
(void)({ const Value t294586 = p_120378; ({ const Value t294587[] = {({ Value t294588 = add(a2_120382, Value(0.38)); add(t294588, Value((i_120385 * 0.163))); }), add(y_120384, Value(0.03)), Value(0.11), Value((0.14 + (0.13 * num(({ const Value t294589[] = {Value(double(i32((num(y_120384) * 9.0)) | i32(0.0))), Value(i_120385)}; call(G.hash_268, undefined, t294589, uint32_t(2)); }))))), ({ Value t294591 = listed({TX(17829), TX(17830), TX(17096), TX(17831), TX(4164), TX(17832)}); element(t294591, double(i32((num(({ const Value t294590[] = {Value(i_120385), Value(double(i32((num(y_120384) * 7.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t294590, uint32_t(3)); })) * 6.0)) | i32(0.0))); }), Value(0.0)}; invoke(t294586, NM(61), SITE(199547), t294587, uint32_t(6)); }); });
} }
}
}
for (Walk t294592(listed({Value(1.0), Value(2.0)})); t294592.next();) { Value b_120386 = t294592.now();
(void)({ const Value t294593 = p_120378; ({ const Value t294594[] = {add(add(a2_120382, Value(0.3)), b_120386), Value(0.55), Value(0.05), Value(1.5), TX(17833), Value(0.0)}; invoke(t294593, NM(61), SITE(199548), t294594, uint32_t(6)); }); });
}
(void)({ const Value t294595 = p_120378; ({ const Value t294596[] = {add(a2_120382, Value(3.45)), Value(0.1), Value(0.95), Value(2.05), TX(17834), G.INK21_6516}; invoke(t294595, NM(61), SITE(199549), t294596, uint32_t(6)); }); });
(void)({ const Value t294597 = p_120378; ({ const Value t294598[] = {add(a2_120382, Value(3.52)), Value(0.16), Value(0.81), Value(1.93), TX(17835), Value(0.0)}; invoke(t294597, NM(61), SITE(199550), t294598, uint32_t(6)); }); });
(void)({ const Value t294599 = p_120378; ({ const Value t294600[] = {add(a2_120382, Value(4.2)), Value(1.0), Value(0.05), Value(0.3), TX(17836), Value(0.0)}; invoke(t294599, NM(61), SITE(199551), t294600, uint32_t(6)); }); });
(void)({ const Value t294601 = p_120378; ({ const Value t294602[] = {TX(12839), add(a2_120382, Value(3.92)), Value(1.6), Value(0.16), TX(17408)}; invoke(t294601, NM(174), SITE(199552), t294602, uint32_t(5)); }); });
(void)({ const Value t294603[] = {p_120378, w_120379, TX(17837)}; call(G.tarmac2_6537, undefined, t294603, uint32_t(3)); });
for (Walk t294604(({ const Value t294605 = get(o_120381, NM(1088), SITE(199553)); truthy(t294605) ? t294605 : listed({Value(2.05), Value(5.9)}); })); t294604.next();) { Value b_120387 = t294604.now();
{
(void)({ const Value t294606 = p_120378; ({ const Value t294607[] = {Value((num(b_120387) - 0.1)), Value((G.BACK8_6520 - 0.04)), Value(0.2), h4_120380, ({ const Value t294608 = p_120378; ({ const Value t294609[] = {Value((num(b_120387) - 0.1)), Value(0.0), add(b_120387, Value(0.1)), Value(0.0), listed({Value(0.0), TX(17838)}), listed({Value(0.4), TX(17839)}), listed({Value(1.0), TX(17840)})}; invoke(t294608, NM(127), SITE(199554), t294609, uint32_t(7)); }); }), G.INK21_6516}; invoke(t294606, NM(61), SITE(199555), t294607, uint32_t(6)); }); });
(void)({ const Value t294610 = p_120378; ({ const Value t294611[] = {Value((num(b_120387) - 0.1)), Value(0.9), Value(0.2), Value(0.3), TX(17408), Value(0.0)}; invoke(t294610, NM(61), SITE(199556), t294611, uint32_t(6)); }); });
}
}
for (Walk t294612(({ const Value t294614 = get(o_120381, NM(1092), SITE(199557)); truthy(t294614) ? t294614 : listed({listed({Value(3.0), Value(3.3)})}); })); t294612.next();) { const Value t294613 = listOf(t294612.now()); Value n3_120388 = element(t294613, 0.0); Value b_120389 = element(t294613, 1.0);
(void)({ const Value t294615[] = {p_120378, b_120389, n3_120388}; call(G.pumpAt_6539, undefined, t294615, uint32_t(3)); });
}
return undefined;
}
// live 187865
Value w22613(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_120609 = c.fn->held_()[0];  Value p_120616 = c[0]; Value t_120617 = c[1]; 
return ({ const Value t295193 = p_120616; ({ const Value t295194[] = {({ const Value t295195[] = {Value(0.72), Value(0.56), ({ const Value t295196[] = {t_120617, Value(1.15), Value(2.1)}; call(G.st5_6473, undefined, t295196, uint32_t(3)); })}; call(G.mix37_6518, undefined, t295195, uint32_t(3)); }), Value(0.045), Value(function(w22614, "", 1, {q2_120609}, 2)), Value(0.05)}; invoke(t295193, NM(664), SITE(199793), t295194, uint32_t(4)); }); });
}
// function 188187
Value w22666(const Call& c) { Globals& G = *now_; (void)c;     Value p2_120749 = c[0]; 
(void)({ const Value t295613 = p2_120749; ({ const Value t295614[] = {Value(0.1), Value(0.3), Value(0.4)}; invoke(t295613, NM(239), SITE(199962), t295614, uint32_t(3)); }); });
(void)({ const Value t295615 = p2_120749; ({ const Value t295616[] = {listed({listed({Value(0.0), Value(0.02)}), listed({Value(0.0), Value(0.95)})}), TX(1882), Value(0.035)}; invoke(t295615, NM(117), SITE(199963), t295616, uint32_t(3)); }); });
(void)({ const Value t295617 = p2_120749; ({ const Value t295618[] = {Value((-0.16)), Value(0.0), Value(0.32), Value(0.04), TX(1882)}; invoke(t295617, NM(61), SITE(199964), t295618, uint32_t(5)); }); });
(void)({ const Value t295619 = p2_120749; ({ const Value t295620[] = {Value((-0.1)), Value(0.95), Value(0.24), Value(0.17), TX(17096), G.INK21_6516, Value(0.02)}; invoke(t295619, NM(61), SITE(199965), t295620, uint32_t(7)); }); });
return undefined;
}
// function 189251
Value w22813(const Call& c) { (void)c;   const Value s2_121246 = c.fn->held_()[0];  Value p2_121248 = c[0]; 
(void)({ const Value t296812 = p2_121248; ({ const Value t296813[] = {s2_121246, Value(0.25), Value(0.02), Value(0.2), TX(18169), TX(11), Value(500.0)}; invoke(t296812, NM(174), SITE(200561), t296813, uint32_t(7)); }); });
return undefined;
}
// live 189471
Value w22852(const Call& c) { (void)c;     Value p_121339 = c[0]; Value t_121340 = c[1]; Value q2_121341 = c[2]; 
(void)({ const Value t297129 = p_121339; ({ const Value t297130[] = {listed({listed({Value(1.2), Value((-0.18))}), listed({Value(6.0), Value((-0.18))})}), TX(18220), Value(0.022)}; invoke(t297129, NM(117), SITE(200706), t297130, uint32_t(3)); }); });
(void)({ const Value t297131 = p_121339; ({ const Value t297132[] = {listed({listed({Value(1.2), Value((-0.195))}), listed({Value(6.0), Value((-0.195))})}), TX(18227), Value(0.008)}; invoke(t297131, NM(117), SITE(200707), t297132, uint32_t(3)); }); });
for (Walk t297133(listed({Value(1.2), Value(3.0)})); t297133.next();) { Value a2_121342 = t297133.now();
(void)({ const Value t297134 = p_121339; ({ const Value t297135[] = {listed({listed({a2_121342, Value((-0.3))}), listed({add(a2_121342, Value(0.02)), Value((-0.06))})}), TX(4331), Value(0.02)}; invoke(t297134, NM(117), SITE(200708), t297135, uint32_t(3)); }); });
}
(void)({ const Value t297136 = q2_121341; ({ const Value t297137[] = {p_121339, t_121340, TX(2651), Value(1.05), made(SHAPE(3132), {TX(1235), TX(1235), Value(1.0), Value(1.0)})}; invoke(t297136, NM(2189), SITE(200709), t297137, uint32_t(5)); }); });
(void)({ const Value t297138 = q2_121341; ({ const Value t297139[] = {p_121339, t_121340, TX(15202), Value(3.6), made(SHAPE(1579), {Value((-1.0)), TX(1375)})}; invoke(t297138, NM(2189), SITE(200710), t297139, uint32_t(5)); }); });
return undefined;
}
// function 189718
Value w22894(const Call& c) { Globals& G = *now_; (void)c;     Value p3_121429 = c[0]; 
(void)({ const Value t297479 = p3_121429; ({ const Value t297480[] = {listed({listed({Value((-0.09)), Value(0.0)}), listed({Value(0.09), Value(0.0)}), listed({Value(0.09), Value(0.035)}), listed({Value(0.045), Value(0.035)}), listed({Value(0.045), Value(0.11)}), listed({Value((-0.045)), Value(0.11)}), listed({Value((-0.045)), Value(0.035)}), listed({Value((-0.09)), Value(0.035)})}), TX(4352)}; invoke(t297479, NM(124), SITE(200851), t297480, uint32_t(2)); }); });
for (Walk t297481(listed({Value((-0.07)), Value(0.07)})); t297481.next();) { Value a3_121430 = t297481.now();
(void)({ const Value t297482 = p3_121429; ({ const Value t297483[] = {a3_121430, Value(0.018), Value(0.008), TX(1840), Value(0.0)}; invoke(t297482, NM(171), SITE(200852), t297483, uint32_t(5)); }); });
}
(void)({ const Value t297484 = p3_121429; ({ const Value t297485[] = {Value((-0.035)), Value(0.04), Value(0.07), Value(0.26), TX(17821), G.INK22_6571, Value(0.015)}; invoke(t297484, NM(61), SITE(200853), t297485, uint32_t(7)); }); });
(void)({ const Value t297486 = p3_121429; ({ const Value t297487[] = {Value((-0.03)), Value(0.3), Value(0.06), Value(0.05), TX(1864)}; invoke(t297486, NM(61), SITE(200854), t297487, uint32_t(5)); }); });
return undefined;
}
// holdline 189958
Value w22935(const Call& c) { (void)c;      
return made(SHAPE(1192), {Value(5.2), Value(0.55), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(4.6), Value(1.4), Value(3.0), Value(2.0), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.4)})}), listed({listed({Value(0.5), TX(5030), Value((-14.0)), Value(0.3), Value(0.7)})}), Value(function(w22936, "back", 3, {}, 2)), Value(function(w22937, "live", 3, {}, 2)), Value(function(w22938, "over", 1, {}, 2))});
}
// dusk 190003
Value w22945(const Call& c) { (void)c;     Value q2_121548 = c[0]; 
Value e_121549 = ({ Value t297841; t297841 = ({ const Value t297844 = ({ const Value t297843 = ({ const Value t297842 = get(q2_121548, NM(267), SITE(201000)); if (t297842.none()) goto L297840; get(t297842, NM(103), SITE(201001)); }); if (t297843.none()) goto L297840; get(t297843, NM(2196), SITE(201002)); }); if (t297844.none()) goto L297840; get(t297844, NM(101), SITE(201003)); }); L297840: t297841; });
return made(SHAPE(3167), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4896), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(5029), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(18356), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w22946, "back", 3, {e_121549}, 2)), Value(function(w22947, "live", 3, {e_121549}, 2)), Value(function(w22949, "over", 1, {}, 2))});
}
// function 190139
Value w22965(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121606 = c[0]; 
(void)({ const Value t298047 = p2_121606; ({ const Value t298048[] = {Value((-0.26)), Value(0.0), Value(0.52), Value(0.22), TX(4376), G.INK22_6571, Value(0.04)}; invoke(t298047, NM(61), SITE(201089), t298048, uint32_t(7)); }); });
(void)({ const Value t298049 = p2_121606; ({ const Value t298050[] = {Value(0.0), Value(0.22), Value(0.26), Value(0.035), TX(18387)}; invoke(t298049, NM(549), SITE(201090), t298050, uint32_t(5)); }); });
return undefined;
}
// function 190451
Value w23023(const Call& c) { Globals& G = *now_; (void)c;     Value p_121796 = c[0]; Value w_121797 = c[1]; Value h4_121798 = c[2]; Value q3_121799 = c[3]; 
bool out10_121800 = less(({ Value t298450; t298450 = ({ const Value t298451 = get(q3_121799, NM(550), SITE(201285)); if (t298451.none()) goto L298449; get(t298451, NM(126), SITE(201286)); }); L298449: t298450; }), Value(20.0), 1);
(void)({ const Value t298452 = p_121796; ({ const Value t298453[] = {Value((-0.1)), Value((-0.1)), add(w_121797, Value(0.2)), add(h4_121798, Value(0.2)), TX(18460), Value(0.0)}; invoke(t298452, NM(61), SITE(201287), t298453, uint32_t(6)); }); });
(void)({ const Value t298454 = p_121796; ({ const Value t298455[] = {Value((-0.1)), Value((-0.1)), add(w_121797, Value(0.2)), Value((num(h4_121798) * 0.2)), ({ const Value t298456 = p_121796; ({ const Value t298457[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_121798) * 0.14)), listed({Value(0.0), TX(18461)}), listed({Value(1.0), TX(18462)})}; invoke(t298456, NM(127), SITE(201288), t298457, uint32_t(6)); }); }), Value(0.0)}; invoke(t298454, NM(61), SITE(201289), t298455, uint32_t(6)); }); });
(void)({ const Value t298458 = p_121796; ({ const Value t298459[] = {listed({listed({Value(0.06), Value((num(h4_121798) * 0.14))}), listed({Value(0.98), Value((num(h4_121798) * 0.14))}), listed({Value(0.98), Value((num(h4_121798) * 0.92))}), listed({Value(0.3), Value((num(h4_121798) * 0.92))})}), ({ const Value t298460 = p_121796; ({ const Value t298461[] = {Value(0.0), Value((num(h4_121798) * 0.14)), Value(0.6), h4_121798, listed({Value(0.0), TX(18463)}), listed({Value(0.6), TX(18464)}), listed({Value(1.0), TX(18465)})}; invoke(t298460, NM(127), SITE(201290), t298461, uint32_t(7)); }); }), G.INK22_6571, Value(0.008)}; invoke(t298458, NM(124), SITE(201291), t298459, uint32_t(4)); }); });
(void)({ const Value t298462 = p_121796; ({ const Value t298463[] = {listed({listed({Value(0.4), Value((num(h4_121798) * 0.16))}), listed({Value(0.55), Value((num(h4_121798) * 0.16))}), listed({Value(0.72), Value((num(h4_121798) * 0.9))}), listed({Value(0.57), Value((num(h4_121798) * 0.9))})}), TX(18466), Value(0.0)}; invoke(t298462, NM(124), SITE(201292), t298463, uint32_t(3)); }); });
(void)({ const Value t298464 = p_121796; ({ const Value t298465[] = {listed({listed({Value(0.0), Value((num(h4_121798) * 0.13))}), listed({Value(1.1), Value((num(h4_121798) * 0.13))}), listed({Value(1.1), Value((num(h4_121798) * 0.16))}), listed({Value(0.0), Value((num(h4_121798) * 0.16))})}), TX(5875), Value(0.0)}; invoke(t298464, NM(124), SITE(201293), t298465, uint32_t(3)); }); });
for (Walk t298466(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t298466.next();) { const Value t298467 = listOf(t298466.now()); Value d_121801 = element(t298467, 0.0); Value al_121802 = element(t298467, 1.0);
(void)({ const Value t298468 = p_121796; ({ const Value t298469[] = {TX(18168), add(Value(0.56), d_121801), add(Value(((num(h4_121798) * 0.5) - 0.06)), d_121801), Value(0.25), glue({TX(18467), al_121802, TX(22)}), TX(11), Value(500.0)}; invoke(t298468, NM(174), SITE(201294), t298469, uint32_t(7)); }); });
}
{ double i_121803 = 0.0;
for (; (i_121803 < 70.0); (i_121803 = (i_121803 + 1.0))) {
(void)({ const Value t298471 = p_121796; ({ const Value t298472[] = {Value((0.36 + (0.42 * num(({ const Value t298473[] = {Value(i_121803), Value(1.0)}; call(G.hash_268, undefined, t298473, uint32_t(2)); }))))), Value(({ double t298475 = ((num(h4_121798) * 0.5) - 0.08); (t298475 + (0.22 * num(({ const Value t298474[] = {Value(i_121803), Value(2.0)}; call(G.hash_268, undefined, t298474, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(18468), Value(0.0)}; invoke(t298471, NM(61), SITE(201295), t298472, uint32_t(6)); }); });
} }
{ double i_121804 = 0.0;
for (; (i_121804 < 14.0); (i_121804 = (i_121804 + 1.0))) {
(void)({ const Value t298477 = p_121796; ({ const Value t298478[] = {Value((0.38 + (0.36 * num(({ const Value t298479[] = {Value(i_121804), Value(7.0)}; call(G.hash_268, undefined, t298479, uint32_t(2)); }))))), Value(({ double t298481 = ((num(h4_121798) * 0.5) - 0.08); (t298481 - (0.08 * num(({ const Value t298480[] = {Value(i_121804), Value(8.0)}; call(G.hash_268, undefined, t298480, uint32_t(2)); })))); })), Value(0.0022), TX(18469), Value(0.0)}; invoke(t298477, NM(171), SITE(201296), t298478, uint32_t(5)); }); });
} }
if (out10_121800) {
{
(void)({ const Value t298482 = p_121796; ({ const Value t298483[] = {Value(0.72), Value((num(h4_121798) * 0.02)), Value(0.16), Value(0.05), TX(1864), G.INK22_6571, Value(0.02)}; invoke(t298482, NM(61), SITE(201297), t298483, uint32_t(7)); }); });
(void)({ const Value t298484 = p_121796; ({ const Value t298485[] = {Value(0.8), Value(((num(h4_121798) * 0.02) + 0.025)), Value(0.014), TX(5875)}; invoke(t298484, NM(171), SITE(201298), t298485, uint32_t(4)); }); });
}
}
return undefined;
}
// live 190577
Value w23047(const Call& c) { Globals& G = *now_; (void)c;     Value p_121876 = c[0]; Value t_121877 = c[1]; Value q3_121878 = c[2]; 
bool off3_121879 = equal(get(q3_121878, NM(1128), SITE(201392)), TX(3230)); double b_121880 = (num(({ const Value t298688[] = {q3_121878, Value(1.3)}; call(G.pit2_6619, undefined, t298688, uint32_t(2)); })) - (off3_121879 ? 0.0 : 0.09));
(void)f6766(p_121876, TX(3233), 0.66, Value(b_121880), 1.3, made(SHAPE(3189), {t_121877, (off3_121879 ? TX(1375) : TX(2299)), listed({Value(0.16), Value((-0.36))}), (off3_121879 ? Value(function(w23048, "", 2, {t_121877}, 2)) : Value(0.0)), Value(1.0), ({ const Value t298689 = q3_121878; ({ const Value t298690[] = {TX(3233), t_121877}; invoke(t298689, NM(2502), SITE(201393), t298690, uint32_t(2)); }); }), (off3_121879 ? TX(2) : TX(3001)), Value((off3_121879 ? 1.0 : (-0.5))), TX(4955)}));
if (!off3_121879) {
(void)({ const Value t298691[] = {p_121876, Value(0.69), Value((b_121880 + 0.245)), Value(1.32), t_121877, Value(1.0)}; call(G.helmet2_6630, undefined, t298691, uint32_t(6)); });
}
(void)({ const Value t298692[] = {p_121876, t_121877, Value(1.7), get(q3_121878, NM(542), SITE(201394)), Value(40.0)}; call(G.drops2_6593, undefined, t298692, uint32_t(5)); });
return undefined;
}
// what 191024
Value w23146(const Call& c) { Globals& G = *now_; (void)c;     Value p2_122182 = c[0]; Value h4_122183 = c[1]; 
return ({ const Value t299378 = p2_122182; ({ const Value t299379[] = {add(element(h4_122183, 0.0), Value(0.06)), Value((num(element(h4_122183, 1.0)) - 0.05)), Value(0.085), Value(0.1), TX(1864), G.INK22_6571, Value(0.008), Value(0.003)}; invoke(t299378, NM(61), SITE(201724), t299379, uint32_t(8)); }); });
}
// function 191048
Value w23153(const Call& c) { Globals& G = *now_; (void)c;     Value p_122199 = c[0]; Value w_122200 = c[1]; Value h4_122201 = c[2]; 
(void)({ const Value t299401[] = {p_122199, w_122200, h4_122201, made(SHAPE(3208), {Value(0.4), Value(0.16), listed({TX(18246), TX(18247)})})}; call(G.FAR15_6623, undefined, t299401, uint32_t(4)); });
return undefined;
}
// open 191349
Value w23194(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_122329 = c[0]; 
Value S44_122330 = ({ const Value t299833 = ({ const Value t299831 = get(self, NM(3849), SITE(202134)); ({ const Value t299832[] = {id_122329}; invoke(t299831, NM(2201), SITE(202135), t299832, uint32_t(1)); }); }); set(self, NM(846), t299833, SITE(202136)); t299833; });
(void)({ const Value t299834 = id_122329; set(self, NM(80), t299834, SITE(202137)); t299834; });
(void)({ const bool t299835 = true; set(self, NM(220), Value(t299835), SITE(202138)); t299835; });
(void)({ const bool t299836 = false; set(self, NM(2235), Value(t299836), SITE(202139)); t299836; });
(void)({ const Value t299837 = Value(array()); set(self, NM(147), t299837, SITE(202140)); t299837; });
(void)({ const Value t299839 = ({ const Value t299838 = get(S44_122330, NM(210), SITE(202141)); invoke(t299838, NM(74), SITE(202142), nullptr, uint32_t(0)); }); set(self, NM(210), t299839, SITE(202143)); t299839; });
(void)({ const Value t299840 = get(S44_122330, NM(774), SITE(202144)); set(self, NM(774), t299840, SITE(202145)); t299840; });
(void)({ const Value t299841 = get(S44_122330, NM(76), SITE(202146)); set(self, NM(76), t299841, SITE(202147)); t299841; });
(void)({ Value t299843 = get(self, NM(107), SITE(202149)); ({ const Value t299842 = get(S44_122330, NM(107), SITE(202148)); set(t299843, NM(109), t299842, SITE(202150)); t299842; }); });
(void)({ Value t299845; t299845 = ({ const Value t299846 = get(get(self, NM(3849), SITE(202151)), NM(2384), SITE(202152)); if (t299846.none()) goto L299844; ({ const Value t299847[] = {({ const Value t299848[] = {({ const Value t299851 = ({ const Value t299849 = get(S44_122330, NM(210), SITE(202153)); ({ const Value t299850[] = {Value(function(w23195, "", 1, {}, 2))}; invoke(t299849, NM(70), SITE(202154), t299850, uint32_t(1)); }); }); ({ const Value t299852[] = {Value(function(w23196, "", 1, {}, 2))}; invoke(t299851, NM(16), SITE(202155), t299852, uint32_t(1)); }); })}; construct(global(NM(306), SITE(202156)), t299848, uint32_t(1)); })}; invoke(t299846, NM(818), SITE(202157), t299847, uint32_t(1)); }); }); L299844: t299845; });
(void)({ const Value t299853 = TX(2); set(get(self, NM(2322), SITE(202158)), NM(108), t299853, SITE(202159)); t299853; });
(void)({ const Value t299854 = TX(2); set(self, NM(1305), t299854, SITE(202160)); t299854; });
(void)({ const bool t299855 = false; set(get(self, NM(7), SITE(202161)), NM(1158), Value(t299855), SITE(202162)); t299855; });
(void)({ const Value t299856 = get(self, NM(476), SITE(202163)); ({ const Value t299857[] = {TX(64), get(S44_122330, NM(107), SITE(202164))}; invoke(t299856, NM(106), SITE(202165), t299857, uint32_t(2)); }); });
(void)({ const Value t299858 = get(get(self, NM(605), SITE(202166)), NM(18), SITE(202167)); ({ const Value t299859[] = {TX(18627)}; invoke(t299858, NM(307), SITE(202168), t299859, uint32_t(1)); }); });
(void)({ const Value t299860 = get(self, NM(605), SITE(202169)); ({ const Value t299861[] = {get(self, NM(476), SITE(202170))}; invoke(t299860, NM(2553), SITE(202171), t299861, uint32_t(1)); }); });
(void)({ Value t299863; t299863 = ({ const Value t299864 = get(get(self, NM(3849), SITE(202172)), NM(1113), SITE(202173)); if (t299864.none()) goto L299862; invoke(t299864, NM(4396), SITE(202174), nullptr, uint32_t(0)); }); L299862: t299863; });
(void)({ const Value t299865 = self; ({ const Value t299866[] = {get(self, NM(1510), SITE(202175)), S44_122330}; invoke(t299865, NM(716), SITE(202176), t299866, uint32_t(2)); }); });
(void)({ const Value t299867 = self; invoke(t299867, NM(113), SITE(202177), nullptr, uint32_t(0)); });
(void)({ const Value t299868 = self; invoke(t299868, NM(2737), SITE(202178), nullptr, uint32_t(0)); });
return undefined;
}
// function 191946
Value w23311(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_122728 = c.fn->held_()[0];  Value p2_122733 = c[0]; 
(void)({ const Value t300856[] = {p2_122733, Value(0.0), Value(1.25), Value(0.74)}; call(G.table10_6668, undefined, t300856, uint32_t(4)); });
{ double i_122734 = 0.0;
for (; (i_122734 < 4.0); (i_122734 = (i_122734 + 1.0))) {
(void)({ const Value t300858 = p2_122733; ({ const Value t300859[] = {Value((0.12 + (i_122734 * 0.012))), Value((0.74 + (i_122734 * 0.012))), Value(0.32), Value(0.012), TX(18112), G.INK23_6654, Value(0.004)}; invoke(t300858, NM(61), SITE(202914), t300859, uint32_t(7)); }); });
} }
(void)({ const Value t300860[] = {p2_122733, get(q2_122728, NM(104), SITE(202915)), Value(0.88), Value(0.74), Value(0.82)}; call(G.shownCup_6694, undefined, t300860, uint32_t(5)); });
return undefined;
}
// over 192163
Value w23348(const Call& c) { Globals& G = *now_; (void)c;   const Value pull2_122814 = c.fn->held_()[0]; const double X_122816 = num(c.fn->held_()[1]);  Value p_122838 = c[0]; Value t_122839 = c[1]; 
bool on14_122840 = (equal(pull2_122814, TX(766)) && less(({ const Value t301111[] = {Value((num(t_122839) * 8.0))}; call(G.sin13_6657, undefined, t301111, uint32_t(1)); }), Value(0.0), 1));
if (on14_122840) {
(void)({ const Value t301112 = p_122838; ({ const Value t301113[] = {Value(((X_122816 + 0.45) + 2.15)), Value(2.06), Value(0.55), listed({Value(255.0), Value(170.0), Value(50.0)}), Value(0.8)}; invoke(t301112, NM(524), SITE(203028), t301113, uint32_t(5)); }); });
}
(void)({ const Value t301114 = p_122838; ({ const Value t301115[] = {Value(((X_122816 + 0.45) + 3.6)), Value((equal(pull2_122814, TX(180)) ? 1.0 : 0.8)), Value(0.7), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.5)}; invoke(t301114, NM(524), SITE(203029), t301115, uint32_t(5)); }); });
return undefined;
}
// back 192196
Value w23354(const Call& c) { Globals& G = *now_; (void)c;   const Value W9_122851 = c.fn->held_()[0];  Value p_122853 = c[0]; 
(void)({ const Value t301130[] = {p_122853, Value((-0.1)), Value(2.7), add(W9_122851, Value(0.1)), Value(2.85), Value(0.3)}; call(G.bunting2_6670, undefined, t301130, uint32_t(6)); });
return undefined;
}
// lands 192483
Value w23414(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r4_122964 = get(G.Runs_5984, NM(219), SITE(203327));
if (truthy(r4_122964)) {
(void)({ const Value t301499[] = {get(r4_122964, NM(1111), SITE(203328)), get(r4_122964, NM(104), SITE(203329))}; call(G.useLands_5878, undefined, t301499, uint32_t(2)); });
}
return undefined;
}
// function 192832
Value w23461(const Call& c) { Globals& G = *now_; (void)c;   const Value e_123041 = c.fn->held_()[0];  Value w_123056 = c[0]; 
return ({ const Value t302033 = ({ const Value t302031 = element(element(get(({ Value t302030 = G.KITS_130; element(t302030, get(e_123041, NM(391), SITE(203984))); }), NM(2115), SITE(203985)), w_123056), 0.0); ({ const Value t302032[] = {TX(3081)}; invoke(t302031, NM(20), SITE(203986), t302032, uint32_t(1)); }); }); ({ const Value t302034[] = {Value(function(w23462, "", 1, {e_123041}, 2))}; invoke(t302033, NM(597), SITE(203987), t302034, uint32_t(1)); }); });
}
// function 192844
Value w23476(const Call& c) { (void)c;     Value q2_123091 = c[0]; 
return element(q2_123091, 1.0);
}
// function 192905
Value w23501(const Call& c) { (void)c;     Value g_123151 = c[0]; 
return Value(equal(get(g_123151, NM(83), SITE(204334)), TX(1320)));
}
// paced 193584
Value w23664(const Call& c) { (void)c;     Value g_123449 = c[0]; Value k_123450 = c[1]; 
return (equal(k_123450, Value(1.0)) ? g_123449 : ({ const Value t303338 = global(NM(122), SITE(205284)); ({ const Value t303339[] = {made(SHAPE(6), {Value((std::floor(((num(lengthOf(g_123449, SITE(205285))) - 1.0) / num(k_123450))) + 1.0))}), Value(function(w23665, "", 2, {g_123449, k_123450}, 2))}; invoke(t303338, NM(123), SITE(205286), t303339, uint32_t(2)); }); }));
}
// unseen 194041
Value w23689(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t303731 = ({ const Value t303727 = get(G.body2_6733, NM(18), SITE(205616)); ({ const Value t303728[] = {TX(1949)}; invoke(t303727, NM(2081), SITE(205617), t303728, uint32_t(1)); }); }); truthy(t303731) ? t303731 : ({ const Value t303729 = get(G.body2_6733, NM(18), SITE(205618)); ({ const Value t303730[] = {TX(2594)}; invoke(t303729, NM(2081), SITE(205619), t303730, uint32_t(1)); }); }); });
}
// upDown 194292
Value w23716(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t303917 = true; set(G.S43_6759, NM(1877), Value(t303917), SITE(205825)); t303917; });
(void)(G.footOnly_6845 = ({ const Value t303918 = call(G.pro_6844, undefined, nullptr, uint32_t(0)); !truthy(t303918) ? t303918 : call(G.starts_6847, undefined, nullptr, uint32_t(0)); }));
if (truthy(({ const Value t303919 = call(G.pro_6844, undefined, nullptr, uint32_t(0)); !truthy(t303919) ? t303919 : Value(less(get(get(G.host4_6740, NM(219), SITE(205826)), NM(38), SITE(205827)), Value(0.0), 3)); }))) {
{
(void)(G.byUp_6848 = 1.0);
(void)call(G.foot7_6852, undefined, nullptr, uint32_t(0));
Value t_123548 = get(G.host4_6740, NM(219), SITE(205828));
(void)({ const Value t303920[] = {G.inT_6846}; call(global(NM(1327), SITE(205829)), undefined, t303920, uint32_t(1)); });
if (((((equal(get(t_123548, NM(38), SITE(205830)), Value(0.0)) && !truthy(get(t_123548, NM(2595), SITE(205831)))) && less(get(t_123548, NM(2531), SITE(205832)), Value(0.0), 1)) && (std::fabs(num(get(t_123548, NM(1991), SITE(205833)))) < 3.0)) && !less(get(t_123548, NM(1912), SITE(205834)), Value(1.0), 1))) {
(void)(G.inT_6846 = ({ const Value t303921[] = {Value(function(w23717, "", 0, {}, 2)), Value(130.0)}; call(global(NM(223), SITE(205835)), undefined, t303921, uint32_t(2)); }));
}
}
} else {
(void)({ const Value t303922 = G.host4_6740; ({ const Value t303923[] = {TX(5198), made(SHAPE(119), {Value(1.0)})}; invoke(t303922, NM(2527), SITE(205836), t303923, uint32_t(2)); }); });
}
return undefined;
}
// togLights 194507
Value w23752(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(call(G.noLamps_6898, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
(void)({ Value t304101 = G.lamps3_6897; ({ const bool t304100 = !truthy(get(G.lamps3_6897, NM(433), SITE(205982))); set(t304101, NM(2525), Value(t304100), SITE(205983)); t304100; }); });
(void)({ Value t304103 = G.lamps3_6897; ({ const double t304102 = num(get(G.lamps3_6897, NM(2525), SITE(205984))); set(t304103, NM(433), Value(t304102), SITE(205985)); t304102; }); });
(void)({ Value t304106 = G.lamps3_6897; ({ const bool t304105 = (!truthy(call(G.byHand_6890, undefined, nullptr, uint32_t(0))) && ({ Value t304104 = get(G.lamps3_6897, NM(2525), SITE(205986)); equal(t304104, get(G.lamps3_6897, NM(65), SITE(205987))); })); set(t304106, NM(1487), Value(t304105), SITE(205988)); t304105; }); });
(void)({ const Value t304107[] = {Value(15.0)}; call(G.buzz_6798, undefined, t304107, uint32_t(1)); });
(void)({ const Value t304108[] = {(truthy(get(G.lamps3_6897, NM(2525), SITE(205989))) ? TX(19245) : TX(19246)), TX(2), Value(1200.0)}; call(G.say4_8449, undefined, t304108, uint32_t(3)); });
return undefined;
}
// off2 194596
Value w23760(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!less(get(get(G.host4_6740, NM(219), SITE(206043)), NM(2531), SITE(206044)), Value(0.0), 1) && !less(get(get(G.host4_6740, NM(219), SITE(206045)), NM(2000), SITE(206046)), Value(0.0), 2)));
}
// weak 194621
Value w23765(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((({ Value t304183 = get(({ Value t304181 = G.cars5_6737; element(t304181, get(G.S43_6759, NM(495), SITE(206067))); }), NM(2002), SITE(206068)); (num(t304183) / num(get(get(({ Value t304182 = G.cars5_6737; element(t304182, get(G.S43_6759, NM(495), SITE(206069))); }), NM(1266), SITE(206070)), NM(2517), SITE(206071)))); }) < 0.04) || (equal(get(G.S43_6759, NM(1221), SITE(206072)), TX(52)) && less(({ Value t304185; t304185 = get(({ const Value t304186 = G.place8_6762; if (t304186.none()) goto L304184; get(t304186, NM(640), SITE(206073)); }), NM(176), SITE(206074)); L304184: t304185; }), Value(2.0), 3))));
}
// distance 195219
Value w23880(const Call& c) { Globals& G = *now_; (void)c;     Value name_123739 = c[0]; 
return ((!looseEqual(({ Value t304710; t304710 = ({ const Value t304711 = G.place8_6762; if (t304711.none()) goto L304709; get(t304711, NM(382), SITE(206535)); }); L304709: t304710; }), null) && equal(get(G.S43_6759, NM(1221), SITE(206536)), TX(52))) ? ({ const Value t304702[] = {TX(1271), name_123739, glue({TX(14337), get(({ Value t304703 = G.DIST2_24; element(t304703, get(G.place8_6762, NM(382), SITE(206529))); }), NM(91), SITE(206530)), TX(6831)}), (truthy(get(G.place8_6762, NM(4165), SITE(206531))) ? TX(19325) : TX(19326))}; call(G.line9_7003, undefined, t304702, uint32_t(4)); }) : ({ const Value t304704[] = {TX(2638), name_123739, ({ const Value t304707 = ({ const Value t304705 = G.DIST2_24; ({ const Value t304706[] = {Value(0.0), Value(G.SHORT_25)}; invoke(t304705, NM(74), SITE(206532), t304706, uint32_t(2)); }); }); ({ const Value t304708[] = {Value(function(w23881, "", 1, {}, 2))}; invoke(t304707, NM(16), SITE(206533), t304708, uint32_t(1)); }); }), get(G.S43_6759, NM(1450), SITE(206534))}; call(G.ask_7005, undefined, t304704, uint32_t(4)); }));
}
// tag 195328
Value w23954(const Call& c) { Globals& G = *now_; (void)c;     Value b_123844 = c[0]; 
Value n3_123845 = ({ const Value t305174 = ({ const Value t305172 = b_123844; ({ const Value t305173[] = {TX(64)}; invoke(t305172, NM(4495), SITE(206943), t305173, uint32_t(1)); }); }); truthy(t305174) ? t305174 : get(b_123844, NM(109), SITE(206944)); });
if (truthy(({ const Value t305181 = ({ const bool t305180 = !truthy(n3_123845); t305180 ? Value(t305180) : ({ const Value t305179 = ({ const Value t305175 = get(G.body2_6733, NM(18), SITE(206945)); ({ const Value t305176[] = {TX(19687)}; invoke(t305175, NM(2081), SITE(206946), t305176, uint32_t(1)); }); }); !truthy(t305179) ? t305179 : ({ const Value t305177 = get(b_123844, NM(18), SITE(206947)); ({ const Value t305178[] = {TX(63)}; invoke(t305177, NM(2081), SITE(206948), t305178, uint32_t(1)); }); }); }); }); truthy(t305181) ? t305181 : Value((equal(get(b_123844, NM(80), SITE(206949)), TX(14419)) && ((G.often2_7043 = (G.often2_7043 + 1.0)) > 2.0))); }))) {
return undefined;
}
(void)(G.tagged_7042 = b_123844);
(void)({ const Value t305182 = n3_123845; set(G.TAG2_7040, NM(109), t305182, SITE(206950)); t305182; });
(void)({ const bool t305183 = false; set(G.TAG2_7040, NM(1158), Value(t305183), SITE(206951)); t305183; });
Value r4_123846 = ({ const Value t305184 = b_123844; invoke(t305184, NM(11), SITE(206952), nullptr, uint32_t(0)); }); Value q2_123847 = ({ const Value t305185 = G.TAG2_7040; invoke(t305185, NM(11), SITE(206953), nullptr, uint32_t(0)); });
(void)({ Value t305191 = get(G.TAG2_7040, NM(22), SITE(206959)); ({ const Value t305190 = add(Value(Jmax(6.0, ({ double t305189 = (({ Value t305186 = global(NM(9), SITE(206954)); (num(t305186) - num(get(q2_123847, NM(29), SITE(206955)))); }) - 6.0); Jmin(t305189, (({ Value t305188 = ({ Value t305187 = get(r4_123846, NM(12), SITE(206956)); add(t305187, get(r4_123846, NM(595), SITE(206957))); }); (num(t305188) - num(get(q2_123847, NM(29), SITE(206958)))); }) / 2.0)); }))), TX(8)); set(t305191, NM(12), t305190, SITE(206960)); t305190; }); });
(void)({ Value t305194 = get(G.TAG2_7040, NM(22), SITE(206963)); ({ const Value t305193 = add(Value(Jmax(6.0, (({ Value t305192 = get(r4_123846, NM(13), SITE(206961)); (num(t305192) - num(get(q2_123847, NM(42), SITE(206962)))); }) - 8.0))), TX(8)); set(t305194, NM(13), t305193, SITE(206964)); t305193; }); });
(void)(G.tagT_7041 = ({ const Value t305195[] = {G.untag_7044, Value(1600.0)}; call(global(NM(223), SITE(206965)), undefined, t305195, uint32_t(2)); }));
return undefined;
}
// turn 196075
Value w24075(const Call& c) { Globals& G = *now_; (void)c;     Value v_123960 = c[0]; 
return ({ const Value t305853 = G.host4_6740; ({ const Value t305854[] = {TX(1597), made(SHAPE(119), {v_123960})}; invoke(t305853, NM(2527), SITE(207517), t305854, uint32_t(2)); }); });
}
// close 196075
Value w24078(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t305861 = G.host4_6740; ({ const Value t305862[] = {null}; invoke(t305861, NM(1499), SITE(207524), t305862, uint32_t(1)); }); });
(void)({ const Value t305863 = G.runs4_7085; ({ const Value t305864[] = {null}; invoke(t305863, NM(2182), SITE(207525), t305864, uint32_t(1)); }); });
return undefined;
}
// early2 196226
Value w24102(const Call& c) { Globals& G = *now_; (void)c;      
Value p_123994 = ({ Value t305978; t305978 = get(({ const Value t305979 = get(G.tour_7077, NM(2528), SITE(207643)); if (t305979.none()) goto L305977; get(t305979, NM(219), SITE(207644)); }), NM(1912), SITE(207645)); L305977: t305978; });
return Value((equal(p_123994, TX(2396)) || equal(p_123994, TX(644))));
}
// here2 196499
Value w24135(const Call& c) { Globals& G = *now_; (void)c;      
Value l_124041 = call(G.things20_7119, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t306201 = G.focusOn_7120; !truthy(t306201) ? t306201 : ({ const Value t306199 = l_124041; ({ const Value t306200[] = {G.focusOn_7120}; invoke(t306199, NM(443), SITE(207818), t306200, uint32_t(1)); }); }); })) ? G.focusOn_7120 : null);
}
// function 196505
Value w24142(const Call& c) { (void)c;     Value e_124049 = c[0]; 
return ({ const Value t306245 = e_124049; ({ const Value t306246[] = {TX(19779)}; invoke(t306245, NM(2567), SITE(207833), t306246, uint32_t(1)); }); });
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)f6, "draw.js:156 quick"},
{(const void*)w56, "roadshape.js:68 function"},
{(const void*)w101, "traffic.js:47 function"},
{(const void*)f143, "traffic.js:587 S44"},
{(const void*)w169, "carforms.js:393 function"},
{(const void*)f388, "townfolk.js:32 h4"},
{(const void*)f433, "shadows.js:21 light"},
{(const void*)w449, "mould.js:24 function"},
{(const void*)w556, "germanyview.js:122 function"},
{(const void*)w617, "window.js:20 function"},
{(const void*)w641, "germanyland.js:130 function"},
{(const void*)f681, "road.js:75 grade"},
{(const void*)w697, "road.js:130 function"},
{(const void*)f729, "road.js:168 lone3"},
{(const void*)f742, "road.js:23 order3"},
{(const void*)w750, "road.js:28 function"},
{(const void*)f795, "road.js:194 made5"}, {(const void*)w795, "road.js:194 made5"},
{(const void*)w822, "road.js:222 wires"},
{(const void*)f879, "roaddrivers.js:69 manners"},
{(const void*)f944, "figure.js:158 bone0"},
{(const void*)f948, "figure.js:159 disc2"}, {(const void*)w948, "figure.js:159 disc2"},
{(const void*)w970, "figure.js:205 pouch"},
{(const void*)w981, "figure.js:207 bowl"},
{(const void*)f1153, "nature.js:19 tameLeaves"},
{(const void*)f1154, "nature.js:20 tame"}, {(const void*)w1154, "nature.js:20 tame"},
{(const void*)w1202, "stationroom.js:100 function"},
{(const void*)w1237, "roadstop.js:34 Y"},
{(const void*)w1275, "restplace.js:26 function"},
{(const void*)w1297, "restplace.js:50 function"},
{(const void*)w1433, "stationlocal.js:123 function"},
{(const void*)g1454, "stationlocal.js:127 function"}, {(const void*)w1454, "stationlocal.js:127 function"},
{(const void*)g1464, "stationlocal.js:134 function"}, {(const void*)w1464, "stationlocal.js:134 function"},
{(const void*)g1592, "stationwild.js:39 function"}, {(const void*)w1592, "stationwild.js:39 function"},
{(const void*)w1613, "stationwild.js:54 function"},
{(const void*)g1650, "stationwild.js:62 function"}, {(const void*)w1650, "stationwild.js:62 function"},
{(const void*)w1660, "stationwild.js:64 function"},
{(const void*)w1717, "stationrest.js:63 function"},
{(const void*)g1732, "stationrest.js:69 function"}, {(const void*)w1732, "stationrest.js:69 function"},
{(const void*)w1777, "stationmoonrest.js:35 function"},
{(const void*)f2061, "crops.js:25 leafOf"},
{(const void*)f2077, "roadcut.js:22 Yb"},
{(const void*)w2380, "roadview.js:531 function"},
{(const void*)f2395, "roadview.js:566 inner"},
{(const void*)f2421, "roadview.js:590 done2"}, {(const void*)w2421, "roadview.js:590 done2"},
{(const void*)w2523, "roadview.js:808 function"},
{(const void*)w2557, "roadview.js:888 function"},
{(const void*)w2730, "alpsvillage.js:37 function"},
{(const void*)f2850, "nevadaland.js:70 r4"},
{(const void*)w2875, "nevadaland.js:130 function"},
{(const void*)w2890, "nevadaland.js:161 function"},
{(const void*)w2892, "nevadaland.js:163 function"},
{(const void*)f2900, "nevadaland.js:172 suburbFronts"},
{(const void*)w2968, "africahouses.js:20 function"},
{(const void*)f2985, "africalittles.js:20 bicycle"},
{(const void*)w3105, "asiaview.js:163 function"},
{(const void*)f3275, "floridaview.js:97 domes"},
{(const void*)f3298, "floridaview.js:316 r4"}, {(const void*)w3298, "floridaview.js:316 r4"},
{(const void*)f3443, "mooncity.js:66 dog2"},
{(const void*)w3505, "mooncity.js:129 function"},
{(const void*)f3542, "mooncity.js:180 boats"},
{(const void*)f3562, "mooncity.js:199 lining"},
{(const void*)f3698, "dreamview.js:33 r4"},
{(const void*)w3788, "japantokyo.js:15 function"},
{(const void*)w3834, "japantokyo.js:135 function"},
{(const void*)w4211, "gorge.js:46 function"},
{(const void*)w4214, "gorge.js:53 mantle"},
{(const void*)f4250, "stand.js:28 r4"},
{(const void*)w4259, "stand.js:41 function"},
{(const void*)f4471, "sites.js:329 deep4"},
{(const void*)f4521, "canyon.js:17 round11"},
{(const void*)w4575, "form3.js:28 function"},
{(const void*)f4586, "form3.js:68 clear2"},
{(const void*)f4672, "form3.js:136 back6"},
{(const void*)f4687, "form3.js:172 top3"},
{(const void*)f4762, "houses.js:51 flanks3"},
{(const void*)f4848, "meet.js:17 dim15"},
{(const void*)w4922, "lines.js:9 function"},
{(const void*)w4962, "cliffs.js:9 function"},
{(const void*)w5038, "skin.js:35 function"},
{(const void*)f5083, "solid.js:39 Y"},
{(const void*)w5096, "solid.js:49 function"},
{(const void*)f5102, "solid.js:55 lid7"},
{(const void*)w5217, "solid.js:140 rim4"},
{(const void*)f5269, "fleet.js:7 build7"},
{(const void*)f5492, "board.js:76 course"},
{(const void*)w5721, "careerroad.js:31 function"},
{(const void*)w5730, "careerroad.js:47 settle"},
{(const void*)w5779, "career.js:290 function"},
{(const void*)w5809, "career.js:384 function"},
{(const void*)w5828, "career.js:426 function"},
{(const void*)w5860, "career.js:681 function"},
{(const void*)f5895, "career.js:750 simOf"}, {(const void*)w5895, "career.js:750 simOf"},
{(const void*)w5974, "career.js:930 function"},
{(const void*)w5975, "career.js:930 function"},
{(const void*)w6040, "shoprudy.js:33 function"},
{(const void*)w6070, "shoprudy.js:48 function"},
{(const void*)f6141, "shopollie.js:16 put7"},
{(const void*)w6156, "shopollie.js:65 function"},
{(const void*)w6165, "shopollie.js:69 function"},
{(const void*)w6225, "shopdrive.js:33 function"},
{(const void*)w6282, "shophome.js:56 function"},
{(const void*)w6311, "shophome.js:67 function"},
{(const void*)w6331, "shophome.js:116 function"},
{(const void*)w6397, "shopshed.js:186 fx"},
{(const void*)w6427, "shopshed.js:219 function"},
{(const void*)w6493, "shopshed.js:280 function"},
{(const void*)w6675, "shopdeal.js:66 at"},
{(const void*)f6697, "shopdeal.js:111 filmOf2"},
{(const void*)f6707, "shopbig.js:12 start2"},
{(const void*)w6867, "main.js:544 function"},
{(const void*)w7128, "draw.js:353 function"},
{(const void*)w7131, "draw.js:356 function"},
{(const void*)w7207, "dials2.js:151 back"},
{(const void*)w7468, "dials.js:237 live"},
{(const void*)w7473, "dials.js:256 back"},
{(const void*)w7474, "dials.js:260 live"},
{(const void*)w7719, "clocks.js:213 function"},
{(const void*)w7831, "report.js:46 function"},
{(const void*)w7843, "ready.js:10 parts2"},
{(const void*)w7847, "ready.js:16 off"},
{(const void*)w7878, "leafwork.js:74 workOf"},
{(const void*)w7978, "loads.js:6 loadOf"},
{(const void*)f8054, "threewheel.js:55 A3"},
{(const void*)w8087, "traffic.js:59 line"},
{(const void*)w8133, "traffic.js:149 one"},
{(const void*)w8189, "traffic.js:267 function"},
{(const void*)w8264, "traffic.js:406 nose"},
{(const void*)w8389, "traffic.js:616 back"},
{(const void*)w8406, "traffic.js:642 nose"},
{(const void*)w8437, "traffic.js:670 nose"},
{(const void*)w8473, "eight.js:215 draw"},
{(const void*)w8476, "eight.js:271 bonnet"},
{(const void*)w8510, "eight.js:630 bonnet"},
{(const void*)w8519, "v12.js:88 draw"},
{(const void*)w8548, "bones.js:5 cross"},
{(const void*)w8649, "carart.js:1481 archOf"},
{(const void*)w8698, "young.js:11 function"},
{(const void*)w8846, "street.js:13 under2"},
{(const void*)w8847, "street.js:15 pane3"},
{(const void*)w8849, "street.js:18 bars3"},
{(const void*)f8950, "icons.js:308 p"},
{(const void*)w8964, "icons.js:469 front"},
{(const void*)w9057, "cars2.js:103 front"},
{(const void*)w9100, "groupc.js:11 rod2"},
{(const void*)w9105, "groupc.js:18 rear"},
{(const void*)w9124, "hoods.js:9 gap"},
{(const void*)w9202, "ends.js:6 second2"},
{(const void*)w9316, "icons.js:48 door"},
{(const void*)w9380, "peoples.js:21 gr"},
{(const void*)w9409, "form.js:18 solid"},
{(const void*)w9484, "townside.js:75 stand"},
{(const void*)w9542, "germanykit.js:5 snowOn"},
{(const void*)w9584, "germanyview.js:6 lines"},
{(const void*)w9601, "germanyview.js:81 river"},
{(const void*)w9796, "germanystation.js:53 roof"},
{(const void*)f9865, "alpsview.js:63 wood5"},
{(const void*)f10013, "germanysights.js:131 h4"},
{(const void*)w10020, "germanysights.js:143 kirk"},
{(const void*)w10024, "germanysights.js:152 function"},
{(const void*)w10041, "germanyland.js:11 share"},
{(const void*)w10204, "germanylittles.js:103 flowerfield"},
{(const void*)w10208, "germanylittles.js:107 lanterns"},
{(const void*)w10219, "europe.js:14 function"},
{(const void*)w10268, "meadow.js:29 mown"},
{(const void*)w10294, "roadfine.js:47 tuk"},
{(const void*)w10300, "roadfine.js:56 row2"},
{(const void*)w10336, "roadcars.js:91 function"},
{(const void*)w10382, "roadkit.js:84 figureAt"},
{(const void*)w10453, "roadclose.js:54 oncoming"},
{(const void*)w10628, "roadpast.js:71 gas"},
{(const void*)w10673, "traffic.js:80 aside"},
{(const void*)w10727, "townlight.js:17 toned"},
{(const void*)w10807, "roadage.js:118 function"},
{(const void*)w10810, "roadage.js:121 g"},
{(const void*)w11151, "stationroom.js:24 step"},
{(const void*)w11201, "stationkinds.js:90 function"},
{(const void*)w11222, "roadstop.js:48 tint"},
{(const void*)w11269, "roadstop.js:145 gap"},
{(const void*)w11270, "roadstop.js:148 move"},
{(const void*)w11362, "stationplays.js:29 snack"},
{(const void*)w11569, "stationlife.js:174 wide"},
{(const void*)w11587, "stationlife.js:186 function"},
{(const void*)w11596, "stationlife.js:201 block"},
{(const void*)w11723, "africabeasts.js:5 P9"},
{(const void*)f11751, "roadherd.js:50 near15"},
{(const void*)w11813, "shopthings.js:1 lying"},
{(const void*)w11828, "shopthings.js:1 tins"},
{(const void*)w11841, "cloudpaint.js:18 read3"},
{(const void*)w11868, "cloudpaint.js:150 kh"},
{(const void*)w11901, "leaf.js:5 size"},
{(const void*)w11973, "weather.js:129 held"},
{(const void*)w12001, "wild.js:10 when"},
{(const void*)w12008, "wild.js:17 when"},
{(const void*)w12022, "wild.js:52 umbrella"},
{(const void*)w12116, "weatherview.js:84 function"},
{(const void*)w12134, "weatherview.js:122 mirror"},
{(const void*)w12176, "shopthings.js:35 shade"},
{(const void*)w12289, "shopwrecks.js:79 pen3"},
{(const void*)w12295, "shopwrecks.js:86 function"},
{(const void*)w12500, "roadview.js:158 set3"},
{(const void*)w12503, "roadview.js:159 function"},
{(const void*)w12533, "alpssights.js:24 function"},
{(const void*)w12542, "alpssights.js:39 grandhotel"},
{(const void*)w12566, "alpssights.js:77 castlehotel"},
{(const void*)w12764, "alpslittles.js:68 function"},
{(const void*)w12772, "alpslittles.js:83 snowcat"},
{(const void*)w12932, "nevadaview.js:277 tortoise"},
{(const void*)w12940, "nevadaview.js:282 function"},
{(const void*)w13088, "nevadathird.js:4 day5"},
{(const void*)w13156, "nevadasights.js:57 function"},
{(const void*)w13210, "nevadasights.js:123 function"},
{(const void*)f13219, "nevadasights.js:133 W9"},
{(const void*)w13234, "nevadasights.js:148 digsite"},
{(const void*)w13286, "nevadalittles.js:42 stargazers"},
{(const void*)w13322, "nevadalittles.js:93 function"},
{(const void*)w13404, "nevadalittles.js:190 blowntire"},
{(const void*)f13438, "nevadacity.js:65 at19"},
{(const void*)w13552, "africaplants.js:35 protea"},
{(const void*)w13716, "africaview.js:45 function"},
{(const void*)f13762, "africaview.js:152 mat5"}, {(const void*)w13762, "africaview.js:152 mat5"},
{(const void*)w13853, "africamarket.js:43 function"},
{(const void*)w13865, "africamarket.js:75 goatmarket"},
{(const void*)w13905, "asiaview.js:45 bamboo"},
{(const void*)w13920, "asiaview.js:59 thicket"},
{(const void*)w13993, "asiaview.js:313 junk"},
{(const void*)w14056, "asiaview.js:410 lantern"},
{(const void*)w14065, "asiaview.js:461 shop"},
{(const void*)w14088, "asiaplaces.js:25 knolls"},
{(const void*)w14144, "asiaplaces.js:199 function"},
{(const void*)w14152, "asiaplaces.js:210 function"},
{(const void*)w14416, "asiabazaar.js:35 function"},
{(const void*)w14472, "asia.js:32 th"},
{(const void*)w14514, "floridaview.js:15 walk2"},
{(const void*)w14632, "floridaview.js:240 icecream"},
{(const void*)w14752, "floridaplaces.js:163 cigarworks"},
{(const void*)w14792, "floridaplaces.js:206 function"},
{(const void*)w14812, "floridaplaces.js:224 harvesters"},
{(const void*)w14931, "florida.js:35 species"},
{(const void*)w14964, "florida.js:89 function"},
{(const void*)w15102, "moontown.js:46 campus"},
{(const void*)w15156, "moontown.js:108 yoga"},
{(const void*)w15169, "moontown.js:135 function"},
{(const void*)w15171, "mooncity.js:5 mixc5"},
{(const void*)w15258, "moonlockview.js:12 spanIn"},
{(const void*)w15305, "moonsights.js:5 standing2"},
{(const void*)w15406, "dreamview.js:120 relay"},
{(const void*)w15524, "japankit.js:100 sasa"},
{(const void*)w15544, "japankit.js:181 seasonHue"},
{(const void*)w15592, "japantokyo.js:160 townhouse2"},
{(const void*)f15627, "japansights.js:26 pick7"},
{(const void*)w15738, "japanlittles.js:32 blue"},
{(const void*)w15853, "japanlittles.js:154 bloom2"},
{(const void*)w15950, "track.js:48 aside"},
{(const void*)w16102, "roofs.js:51 coop"},
{(const void*)w16246, "sites.js:57 parasol"},
{(const void*)w16317, "sites.js:144 function"},
{(const void*)w16334, "sites.js:171 up"},
{(const void*)w16342, "sites.js:194 up"},
{(const void*)w16428, "close.js:14 function"},
{(const void*)w16524, "moon.js:76 function"},
{(const void*)f16583, "moon.js:130 at19"},
{(const void*)f16596, "moon.js:139 off3"},
{(const void*)w16702, "moon.js:213 pack"},
{(const void*)w16742, "form3.js:11 leafy_"},
{(const void*)f16779, "houses.js:8 flies"},
{(const void*)w16834, "loose.js:46 mark"},
{(const void*)w16964, "scene.js:152 function"},
{(const void*)w16997, "scene.js:191 function"},
{(const void*)f17172, "scene.js:366 size2"},
{(const void*)f17226, "scene.js:448 u"}, {(const void*)w17226, "scene.js:448 u"},
{(const void*)w17406, "maker.js:18 air"},
{(const void*)w17512, "moonview.js:66 sheet"},
{(const void*)w17575, "marks.js:6 share8"},
{(const void*)w17688, "view.js:59 function"},
{(const void*)w17738, "view.js:126 put7"},
{(const void*)w17784, "cab.js:26 quiet"},
{(const void*)w17799, "cab.js:47 function"},
{(const void*)w17812, "cab.js:75 function"},
{(const void*)w17829, "glass.js:16 drop"},
{(const void*)f17852, "glass.js:93 at20"},
{(const void*)w18153, "strip.js:17 busy"},
{(const void*)w18156, "strip.js:21 close3"},
{(const void*)w18179, "strip.js:89 function"},
{(const void*)w18227, "profile.js:12 function"},
{(const void*)w18540, "crowd.js:227 function"},
{(const void*)w18552, "crowd.js:241 young2"},
{(const void*)w18660, "surroundlife.js:72 function"},
{(const void*)w18739, "surroundlife.js:156 function"},
{(const void*)w18873, "surround.js:85 function"},
{(const void*)w18932, "surround.js:148 function"},
{(const void*)w18956, "surround.js:164 function"},
{(const void*)w19128, "station.js:172 toEar"},
{(const void*)w19218, "announcer.js:62 function"},
{(const void*)w19237, "announcer.js:74 fits"},
{(const void*)w19242, "announcer.js:79 function"},
{(const void*)w19327, "stage.js:75 function"},
{(const void*)w19457, "venue.js:139 function"},
{(const void*)w19461, "venue.js:147 function"},
{(const void*)w19525, "board.js:95 constructor"},
{(const void*)w19547, "roaddock.js:30 pass"},
{(const void*)w19548, "roaddock.js:31 step"},
{(const void*)w19558, "roaddock.js:62 walls"},
{(const void*)f19594, "cast.js:10 one11"},
{(const void*)w19682, "tour.js:51 function"},
{(const void*)w19691, "tour.js:68 see"},
{(const void*)w19979, "heat.js:32 constructor"},
{(const void*)w19987, "heat.js:37 function"},
{(const void*)w19995, "heat.js:45 again"},
{(const void*)w20021, "retuned.js:37 tunedNow"},
{(const void*)w20239, "story.js:391 tease"},
{(const void*)w20241, "story.js:401 ask"},
{(const void*)w20245, "story.js:405 none"},
{(const void*)w20309, "story.js:516 function"},
{(const void*)w20450, "career.js:320 plain11"},
{(const void*)w20462, "career.js:347 fuelBill"},
{(const void*)w20615, "career.js:563 function"},
{(const void*)w20649, "career.js:597 function"},
{(const void*)w20778, "career.js:973 function"},
{(const void*)w20827, "career.js:1015 function"},
{(const void*)w20834, "career.js:1017 function"},
{(const void*)w20921, "career.js:1075 waiting"},
{(const void*)w20970, "careerrun.js:90 count"},
{(const void*)w21105, "shopmarta.js:45 function"},
{(const void*)w21164, "shopunder.js:7 reach7"},
{(const void*)w21174, "shopunder.js:43 highFor"},
{(const void*)w21230, "shopollie.js:104 function"},
{(const void*)w21268, "shopollie.js:148 function"},
{(const void*)w21302, "shopollie.js:183 function"},
{(const void*)w21359, "shopdrive.js:1 PLACES"},
{(const void*)w21520, "shophome.js:136 function"},
{(const void*)w21536, "shophome.js:141 at"},
{(const void*)w21631, "shopshed.js:109 function"},
{(const void*)w21814, "shoplife.js:46 function"},
{(const void*)w21832, "shoplife.js:55 function"},
{(const void*)w21835, "shoplife.js:56 function"},
{(const void*)w21951, "shop.js:48 function"},
{(const void*)w22140, "shopbig.js:47 function"},
{(const void*)w22142, "shopbig.js:57 ring5"},
{(const void*)w22202, "firstplaces.js:15 sky"},
{(const void*)f22227, "firstplaces.js:69 bale"},
{(const void*)w22236, "firstplaces.js:87 over"},
{(const void*)w22274, "firstplaces.js:143 base"},
{(const void*)w22296, "firstevening.js:29 curve6"},
{(const void*)w22307, "firstevening.js:43 put"},
{(const void*)w22395, "firstevening.js:182 function"},
{(const void*)w22527, "weekcard.js:31 steam3"},
{(const void*)w22533, "weekcard.js:37 pumpAt"},
{(const void*)w22536, "weekcard.js:41 fore"},
{(const void*)w22613, "weekcard.js:120 live"},
{(const void*)w22666, "weekcard.js:151 function"},
{(const void*)w22813, "storyart.js:70 function"},
{(const void*)w22852, "storyart.js:96 live"},
{(const void*)w22894, "storyart.js:120 function"},
{(const void*)w22935, "storyart.js:137 holdline"},
{(const void*)w22945, "storyart.js:141 dusk"},
{(const void*)w22965, "storyart.js:149 function"},
{(const void*)w23023, "storyart.js:188 function"},
{(const void*)w23047, "storyart.js:195 live"},
{(const void*)w23146, "storyart.js:229 what"},
{(const void*)w23153, "storyart.js:231 function"},
{(const void*)w23194, "storyview.js:42 open"},
{(const void*)w23311, "roadcards.js:66 function"},
{(const void*)w23348, "roadcards.js:96 over"},
{(const void*)w23354, "roadcards.js:100 back"},
{(const void*)w23414, "careerview.js:80 lands"},
{(const void*)w23461, "careerview.js:147 function"},
{(const void*)w23476, "careerview.js:157 function"},
{(const void*)w23501, "careerview.js:189 function"},
{(const void*)w23664, "main.js:114 paced"},
{(const void*)w23689, "main.js:216 unseen"},
{(const void*)w23716, "main.js:266 upDown"},
{(const void*)w23752, "main.js:288 togLights"},
{(const void*)w23760, "main.js:300 off2"},
{(const void*)w23765, "main.js:302 weak"},
{(const void*)w23880, "main.js:408 distance"},
{(const void*)w23954, "main.js:459 tag"},
{(const void*)w24075, "main.js:557 turn"},
{(const void*)w24078, "main.js:557 close"},
{(const void*)w24102, "main.js:576 early2"},
{(const void*)w24135, "main.js:625 here2"},
{(const void*)w24142, "main.js:625 function"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
